// Z-2Mini gimbal bridge: ROS 2 <-> GCU private protocol over Ethernet.
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <deque>
#include <memory>
#include <optional>
#include <string>
#include <utility>
#include <vector>

#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/msg/imu.hpp"
#include "std_srvs/srv/set_bool.hpp"
#include "std_srvs/srv/trigger.hpp"
#include "z2mini_gimbal/gcu_protocol.hpp"
#include "z2mini_gimbal/udp_link.hpp"
#include "z2mini_msgs/msg/gimbal_command.hpp"
#include "z2mini_msgs/msg/gimbal_state.hpp"
#include "z2mini_msgs/srv/set_palette.hpp"
#include "z2mini_msgs/srv/set_pip_mode.hpp"
#include "z2mini_msgs/srv/step_angle.hpp"

using namespace std::chrono_literals;
namespace gcu = z2mini_gimbal::gcu;
using z2mini_msgs::msg::GimbalCommand;
using z2mini_msgs::msg::GimbalState;

namespace
{
constexpr double kRad2Deg = 180.0 / M_PI;
constexpr double kDeg2Rad = M_PI / 180.0;

template<typename T>
T clampv(T v, T lo, T hi) {return std::min(std::max(v, lo), hi);}

int16_t to_s16(double v)
{
  return static_cast<int16_t>(std::lround(clampv(v, -32768.0, 32767.0)));
}

enum class Kind { kNone, kRate, kAngle };
}  // namespace

class GimbalNode : public rclcpp::Node
{
public:
  GimbalNode()
  : Node("gimbal_node")
  {
    pod_ip_ = declare_parameter<std::string>("pod_ip", "192.168.144.108");
    transport_ = declare_parameter<std::string>("transport", "udp");
    udp_remote_port_ = static_cast<uint16_t>(declare_parameter<int>("udp_remote_port", 2337));
    udp_local_port_ = static_cast<uint16_t>(declare_parameter<int>("udp_local_port", 2338));
    tcp_port_ = static_cast<uint16_t>(declare_parameter<int>("tcp_port", 2332));
    rate_hz_ = declare_parameter<double>("rate_hz", 50.0);
    version_ = static_cast<uint8_t>(declare_parameter<int>("protocol_version", 2));
    cmd_timeout_ = declare_parameter<double>("command_timeout_s", 0.5);
    link_timeout_ = declare_parameter<double>("link_timeout_s", 0.5);
    cmd_repeat_ = declare_parameter<int>("command_repeat", 3);
    // Bench-safe defaults. Pod hardware limit is 150 deg/s.
    max_rate_ = declare_parameter<double>("max_rate_deg_s", 10.0);
    pitch_min_ = declare_parameter<double>("pitch_min_deg", -110.0);
    pitch_max_ = declare_parameter<double>("pitch_max_deg", 120.0);
    yaw_min_ = declare_parameter<double>("yaw_min_deg", -140.0);
    yaw_max_ = declare_parameter<double>("yaw_max_deg", 140.0);
    roll_min_ = declare_parameter<double>("roll_min_deg", -50.0);
    roll_max_ = declare_parameter<double>("roll_max_deg", 50.0);
    rate_zoom_scaling_ = declare_parameter<bool>("rate_zoom_scaling", false);
    carrier_source_ = declare_parameter<std::string>("carrier_source", "static");
    static_ins_valid_ = declare_parameter<bool>("static_ins_valid", false);
    imu_topic_ = declare_parameter<std::string>("imu_topic", "imu/data");
    imu_timeout_ = declare_parameter<double>("imu_timeout_s", 0.5);
    frame_id_ = declare_parameter<std::string>("frame_id", "gimbal_link");
    // gimbal/step_angle (UI arrows): largest step per call, and how long the target is
    // re-sent after the last step so the pod finishes the move before the watchdog fires.
    step_max_deg_ = declare_parameter<double>("step_max_deg", 5.0);
    step_hold_s_ = declare_parameter<double>("step_hold_s", 1.5);
    // Pic-in-pic mode sent once when the pod links (0 = leave the pod's mode alone).
    startup_pip_mode_ = declare_parameter<int>("startup_pip_mode", 0);
    if (startup_pip_mode_ < 0 || startup_pip_mode_ > 4) {
      throw std::runtime_error("startup_pip_mode must be 0..4");
    }

    if (transport_ == "udp") {
      link_ = std::make_unique<z2mini_gimbal::UdpLink>(pod_ip_, udp_remote_port_, udp_local_port_);
    } else if (transport_ == "tcp") {
      link_ = std::make_unique<z2mini_gimbal::TcpLink>(pod_ip_, tcp_port_);
    } else {
      throw std::runtime_error("transport must be 'udp' or 'tcp'");
    }
    if (carrier_source_ != "static" && carrier_source_ != "imu") {
      throw std::runtime_error("carrier_source must be 'static' or 'imu'");
    }
    RCLCPP_INFO(get_logger(), "pod %s via %s, %.0f Hz, max rate %.1f deg/s, carrier=%s",
                pod_ip_.c_str(), transport_.c_str(), rate_hz_, max_rate_, carrier_source_.c_str());
    if (carrier_source_ == "static" && !static_ins_valid_) {
      RCLCPP_WARN(get_logger(), "carrier INS reported INVALID (static_ins_valid=false): "
                  "yaw will drift ~15 deg/h, absolute angles are not trustworthy");
    }

    state_pub_ = create_publisher<GimbalState>("gimbal/state", 10);
    cmd_sub_ = create_subscription<GimbalCommand>(
      "gimbal/command", 10, [this](GimbalCommand::ConstSharedPtr m) {
        step_target_.reset();  // an external command takes over from the UI steps
        step_until_ = rclcpp::Time(0, 0, RCL_ROS_TIME);
        on_command(*m);
      });
    if (carrier_source_ == "imu") {
      imu_sub_ = create_subscription<sensor_msgs::msg::Imu>(
        imu_topic_, rclcpp::SensorDataQoS(), [this](sensor_msgs::msg::Imu::ConstSharedPtr m) {
          imu_q_ = m->orientation;
          imu_stamp_ = now();
          imu_seen_ = true;
        });
    }

    using Trig = std_srvs::srv::Trigger;
    recentre_srv_ = create_service<Trig>("gimbal/recentre",
      [this](const Trig::Request::SharedPtr, Trig::Response::SharedPtr res) {
        // PDF p17: neutral (0x03) only works in head lock / head follow / orthoview; the pod
        // ignores it in angle, Euler, gaze, track and FPV. Switch to head lock first if needed.
        const uint8_t m = reply_ ? reply_->mode : 0;
        res->success = true;
        step_target_ = std::make_pair(0.0, 0.0);  // next UI step starts from centre
        step_until_ = rclcpp::Time(0, 0, RCL_ROS_TIME);
        if (m != gcu::kHeadLock && m != gcu::kHeadFollow && m != gcu::kOrthoview) {
          commanded_mode_ = gcu::kHeadLock;
          last_cmd_.reset();  // drop old angle setpoint: it would be read as a rate in head lock
          enqueue(gcu::kHeadLock, {});
          res->message = "pod mode 0x" + hex2(m) + " ignores neutral: switching to head lock (0x11), then recentre";
        } else {
          res->message = "recentre queued (pod mode 0x" + hex2(m) + ")";
        }
        enqueue(gcu::kNeutral, {});
        RCLCPP_INFO(get_logger(), "%s", res->message.c_str());
      });
    photo_srv_ = create_service<Trig>("gimbal/photo",
      [this](const Trig::Request::SharedPtr, Trig::Response::SharedPtr res) {
        enqueue(gcu::kShutter, {0x01});
        res->success = true; res->message = "shutter queued";
      });
    record_srv_ = create_service<Trig>("gimbal/record_toggle",
      [this](const Trig::Request::SharedPtr, Trig::Response::SharedPtr res) {
        enqueue(gcu::kRecord, {0x01});
        res->success = true; res->message = "record start/stop queued";
      });
    osd_srv_ = create_service<std_srvs::srv::SetBool>("gimbal/osd",
      [this](const std_srvs::srv::SetBool::Request::SharedPtr req,
             std_srvs::srv::SetBool::Response::SharedPtr res) {
        // PDF command table says 0x00 = display, but the PDF appendix example ("OSD on" = 73 01)
        // and the real pod (fw 67: 0x01 sets camera status B13 "OSD on") say 0x01 = display.
        enqueue(gcu::kOsd, {static_cast<uint8_t>(req->data ? 0x01 : 0x00)});
        res->success = true; res->message = req->data ? "OSD on queued" : "OSD off queued";
      });
    pip_srv_ = create_service<z2mini_msgs::srv::SetPipMode>("gimbal/set_pip_mode",
      [this](const z2mini_msgs::srv::SetPipMode::Request::SharedPtr req,
             z2mini_msgs::srv::SetPipMode::Response::SharedPtr res) {
        if (req->mode > 4) {
          res->success = false; res->message = "mode must be 0 (next) or 1..4";
          return;
        }
        enqueue(gcu::kPip, {req->mode});
        res->success = true; res->message = "pic-in-pic queued";
      });

    // Pod's own thermal palette (0x2A, params 0x02 TT). Number -> palette is undocumented.
    palette_srv_ = create_service<z2mini_msgs::srv::SetPalette>("gimbal/set_palette",
      [this](const z2mini_msgs::srv::SetPalette::Request::SharedPtr req,
             z2mini_msgs::srv::SetPalette::Response::SharedPtr res) {
        if (req->mode > 10) {
          res->success = false; res->message = "mode must be 0 (next) or 1..10";
          return;
        }
        enqueue(gcu::kPalette, {0x02, req->mode});
        res->success = true; res->message = "pod palette queued";
      });
    step_srv_ = create_service<z2mini_msgs::srv::StepAngle>("gimbal/step_angle",
      [this](const z2mini_msgs::srv::StepAngle::Request::SharedPtr req,
             z2mini_msgs::srv::StepAngle::Response::SharedPtr res) {on_step(*req, *res);});

    timer_ = create_wall_timer(
      std::chrono::duration_cast<std::chrono::nanoseconds>(std::chrono::duration<double>(1.0 / rate_hz_)),
      [this]() {tick();});
  }

private:
  struct OneShot {uint8_t cmd; std::vector<uint8_t> params;};

  static std::string hex2(uint8_t v)
  {
    char b[3];
    std::snprintf(b, sizeof(b), "%02X", v);
    return b;
  }

  void enqueue(uint8_t cmd, std::vector<uint8_t> params)
  {
    queue_.push_back({cmd, std::move(params)});
  }

  void on_command(const GimbalCommand & m)
  {
    static const uint8_t ok_modes[] = {GimbalCommand::MODE_KEEP, GimbalCommand::MODE_ANGLE,
      GimbalCommand::MODE_HEAD_LOCK, GimbalCommand::MODE_HEAD_FOLLOW, GimbalCommand::MODE_ORTHOVIEW,
      GimbalCommand::MODE_EULER, GimbalCommand::MODE_FPV};
    if (std::find(std::begin(ok_modes), std::end(ok_modes), m.mode) == std::end(ok_modes)) {
      RCLCPP_WARN(get_logger(), "ignoring command with unsupported mode %u", m.mode);
      return;
    }
    if (!std::isfinite(m.roll) || !std::isfinite(m.pitch) || !std::isfinite(m.yaw)) {
      RCLCPP_WARN(get_logger(), "ignoring command with non-finite values");
      return;
    }
    if (m.mode != GimbalCommand::MODE_KEEP && m.mode != commanded_mode_) {
      commanded_mode_ = m.mode;
      enqueue(m.mode, {});
      RCLCPP_INFO(get_logger(), "mode change -> 0x%02X", m.mode);
    }
    last_cmd_ = m;
    last_cmd_time_ = now();
  }

  // Angle-mode step (UI arrows). Pitch is the Euler pitch (from gravity), yaw is relative to
  // the carrier (robot front). The target accumulates over clicks and is re-sent for
  // step_hold_s; afterwards the watchdog invalidates the control values and the pod holds.
  void on_step(const z2mini_msgs::srv::StepAngle::Request & req,
               z2mini_msgs::srv::StepAngle::Response & res)
  {
    const auto t = now();
    if (!reply_ || (t - last_reply_time_).seconds() >= link_timeout_) {
      res.success = false;
      res.message = "no link to pod";
      return;
    }
    if (!std::isfinite(req.d_pitch_deg) || !std::isfinite(req.d_yaw_deg)) {
      res.success = false;
      res.message = "non-finite step";
      return;
    }
    if (!step_target_) {
      // bench-verified: Euler pitch = abs_pitch, relative yaw = encoder Z
      step_target_ = std::make_pair(reply_->abs_pitch * 0.01, reply_->rel[2] * 0.01);
    }
    const double dp = clampv<double>(req.d_pitch_deg, -step_max_deg_, step_max_deg_);
    const double dy = clampv<double>(req.d_yaw_deg, -step_max_deg_, step_max_deg_);
    step_target_->first = clampv(step_target_->first + dp, pitch_min_, pitch_max_);
    step_target_->second = clampv(step_target_->second + dy, yaw_min_, yaw_max_);

    GimbalCommand c;
    c.mode = GimbalCommand::MODE_ANGLE;
    c.pitch = static_cast<float>(step_target_->first * kDeg2Rad);
    c.yaw = static_cast<float>(step_target_->second * kDeg2Rad);
    c.valid = true;
    on_command(c);
    step_until_ = t + rclcpp::Duration::from_seconds(step_hold_s_);

    res.success = true;
    res.target_pitch_deg = static_cast<float>(step_target_->first);
    res.target_yaw_deg = static_cast<float>(step_target_->second);
    char b[64];
    std::snprintf(b, sizeof(b), "target pitch %.1f yaw %.1f deg", step_target_->first,
                  step_target_->second);
    res.message = b;
  }

  static Kind kind_of(uint8_t mode)
  {
    switch (mode) {
      case GimbalCommand::MODE_HEAD_LOCK:
      case GimbalCommand::MODE_HEAD_FOLLOW:
      case GimbalCommand::MODE_ORTHOVIEW:
        return Kind::kRate;
      case GimbalCommand::MODE_ANGLE:
      case GimbalCommand::MODE_EULER:
      case GimbalCommand::MODE_FPV:
        return Kind::kAngle;
      default:
        return Kind::kNone;
    }
  }

  // Fill control values from the latest command. Leaves ctrl_valid=false when unusable.
  void fill_control(gcu::HostFrame & f, const rclcpp::Time & t)
  {
    if (!last_cmd_ || !last_cmd_->valid || (t - last_cmd_time_).seconds() > cmd_timeout_) {return;}
    const uint8_t mode = commanded_mode_ ? commanded_mode_ : (reply_ ? reply_->mode : 0);
    const Kind k = kind_of(mode);
    if (k == Kind::kNone) {return;}
    const auto & c = *last_cmd_;
    if (k == Kind::kRate) {
      const double zs = (rate_zoom_scaling_ && reply_ && reply_->has_sub && reply_->zoom1_dx > 0) ?
        reply_->zoom1_dx / 10.0 : 1.0;
      auto rate = [&](double rad_s) {
          const double dps = clampv(rad_s * kRad2Deg, -max_rate_, max_rate_);
          return to_s16(clampv(dps * 10.0 * zs, -1500.0, 1500.0));  // 0.1 deg/s (at 1x zoom)
        };
      f.ctrl_roll = 0;  // roll invalid in rate modes
      f.ctrl_pitch = rate(c.pitch);
      f.ctrl_yaw = rate(c.yaw);
    } else {
      const bool euler_yaw = (mode == GimbalCommand::MODE_EULER);
      auto ang = [](double rad, double lo, double hi) {
          return to_s16(clampv(rad * kRad2Deg, lo, hi) * 100.0);  // 0.01 deg
        };
      f.ctrl_roll = ang(c.roll, roll_min_, roll_max_);
      f.ctrl_pitch = ang(c.pitch, pitch_min_, pitch_max_);
      f.ctrl_yaw = euler_yaw ? ang(c.yaw, -180.0, 180.0) : ang(c.yaw, yaw_min_, yaw_max_);
    }
    f.ctrl_valid = true;
  }

  void fill_carrier(gcu::HostFrame & f, const rclcpp::Time & t)
  {
    f.ins_valid = false;
    if (carrier_source_ == "static") {
      f.ins_valid = static_ins_valid_;  // level and still: all zeros
      return;
    }
    if (!imu_seen_ || (t - imu_stamp_).seconds() > imu_timeout_) {return;}
    const double x = imu_q_.x, y = imu_q_.y, z = imu_q_.z, w = imu_q_.w;
    const double n = std::sqrt(x * x + y * y + z * z + w * w);
    if (n < 0.5 || !std::isfinite(n)) {return;}
    const double qx = x / n, qy = y / n, qz = z / n, qw = w / n;
    const double roll = std::atan2(2 * (qw * qx + qy * qz), 1 - 2 * (qx * qx + qy * qy));
    const double pitch = std::asin(clampv(2 * (qw * qy - qz * qx), -1.0, 1.0));
    const double yaw = std::atan2(2 * (qw * qz + qx * qy), 1 - 2 * (qy * qy + qz * qz));
    // REP-103 (FLU body, ENU world) -> protocol (FRD body, heading from north, nose-up +pitch).
    const double pitch_frd = -pitch;
    double heading = M_PI / 2.0 - yaw;
    heading = std::fmod(heading, 2 * M_PI);
    if (heading < 0) {heading += 2 * M_PI;}
    f.carrier_roll = to_s16(roll * kRad2Deg * 100.0);
    f.carrier_pitch = to_s16(pitch_frd * kRad2Deg * 100.0);
    f.carrier_yaw = static_cast<uint16_t>(std::lround(heading * kRad2Deg * 100.0) % 36000);
    f.ins_valid = true;
  }

  void tick()
  {
    const auto t = now();

    // ---- receive
    std::vector<std::vector<uint8_t>> frames;
    link_->poll(frames);
    for (const auto & fr : frames) {
      gcu::PodReply r;
      std::string err;
      if (!gcu::decode_pod(fr.data(), fr.size(), r, &err)) {
        RCLCPP_WARN_THROTTLE(get_logger(), *get_clock(), 2000, "bad pod frame (%zu B): %s",
                             fr.size(), err.c_str());
        continue;
      }
      if (!reply_) {on_first_reply(r);}
      if (r.order != gcu::kNull && !r.exec_state.empty()) {
        const uint8_t es = r.exec_state[0];
        // 0x02 means "operating" for most orders, but the palette order (0x2A) uses it for fail.
        const char * what = es == 0 ? "success" :
          (es == 2 && r.order != gcu::kPalette ? "operating" : "FAIL");
        RCLCPP_INFO(get_logger(), "pod feedback: order 0x%02X -> %s (0x%02X), mode now 0x%02X", r.order,
                    what, es, r.mode);
      } else if (reply_ && r.mode != reply_->mode) {
        RCLCPP_INFO(get_logger(), "pod mode 0x%02X -> 0x%02X", reply_->mode, r.mode);
      }
      reply_ = r;
      last_reply_time_ = t;
      publish_state(r, true, t);
      last_state_pub_ = t;
    }
    const bool link_ok = reply_ && (t - last_reply_time_).seconds() < link_timeout_;
    if (!link_ok && (t - last_state_pub_).seconds() > 0.5) {
      publish_state(reply_.value_or(gcu::PodReply{}), false, t);
      last_state_pub_ = t;
      RCLCPP_WARN_THROTTLE(get_logger(), *get_clock(), 5000, "no valid reply from pod %s", pod_ip_.c_str());
    }

    // ---- build packet
    gcu::HostFrame f;
    f.version = version_;
    fill_carrier(f, t);
    if (step_target_ && last_cmd_ && t < step_until_) {last_cmd_time_ = t;}  // UI step still moving
    fill_control(f, t);

    if (gap_ > 0) {
      --gap_;  // null separator between commands
    } else {
      if (inflight_remaining_ == 0 && !queue_.empty()) {
        inflight_ = queue_.front();
        queue_.pop_front();
        inflight_remaining_ = std::max(1, cmd_repeat_);
        RCLCPP_INFO(get_logger(), "sending order 0x%02X (%zu param bytes) x%d", inflight_->cmd,
                    inflight_->params.size(), inflight_remaining_);
      }
      if (inflight_remaining_ > 0) {
        f.cmd = inflight_->cmd;
        f.params = inflight_->params;
        if (f.cmd == gcu::kNeutral) {f.ctrl_valid = false;}  // PDF: control values invalid during neutral
        if (--inflight_remaining_ == 0) {gap_ = 1;}
      }
    }
    link_->send(gcu::encode_host(f));
  }

  void on_first_reply(const gcu::PodReply & r)
  {
    RCLCPP_INFO(get_logger(), "pod linked: mode 0x%02X, power-on %s, hw %u fw %u pod_code %u",
                r.mode, r.power_on_upward() ? "UPWARD" : "DOWNWARD", r.hw_version, r.fw_version,
                r.pod_code);
    if (r.has_sub && r.pod_code != 52) {
      RCLCPP_WARN(get_logger(), "pod_code %u is not Z-2Mini (52)", r.pod_code);
    }
    if (startup_pip_mode_ > 0) {
      enqueue(gcu::kPip, {static_cast<uint8_t>(startup_pip_mode_)});
      RCLCPP_INFO(get_logger(), "startup pic-in-pic mode %d", startup_pip_mode_);
    }
  }

  void publish_state(const gcu::PodReply & r, bool link_ok, const rclcpp::Time & t)
  {
    GimbalState s;
    s.header.stamp = t;
    s.header.frame_id = frame_id_;
    s.link_ok = link_ok;
    s.mode = r.mode;
    s.pod_status = r.pod_status;
    s.power_on_upward = r.power_on_upward();
    s.tracking_ok = r.tracking_ok();
    for (size_t i = 0; i < 3; ++i) {
      s.relative_xyz[i] = static_cast<float>(r.rel[i] * 0.01 * kDeg2Rad);
      s.angular_velocity_xyz[i] = static_cast<float>(r.omega[i] * 0.01 * kDeg2Rad);  // 0.01 deg/s
    }
    s.abs_roll = static_cast<float>(r.abs_roll * 0.01 * kDeg2Rad);
    s.abs_pitch = static_cast<float>(r.abs_pitch * 0.01 * kDeg2Rad);
    s.abs_yaw = static_cast<float>(r.abs_yaw * 0.01 * kDeg2Rad);
    s.has_sub_frame = r.has_sub;
    s.pod_code = r.pod_code;
    s.error_code = r.error_code;
    s.zoom_visible = r.zoom1_dx / 10.0f;
    s.zoom_thermal = r.zoom2_dx / 10.0f;
    s.pip_mode = r.pip_mode();
    s.recording = r.recording();
    s.osd_on = r.osd_on();
    s.camera_status = r.camera_status;
    state_pub_->publish(s);
  }

  // params
  std::string pod_ip_, transport_, carrier_source_, imu_topic_, frame_id_;
  uint16_t udp_remote_port_{}, udp_local_port_{}, tcp_port_{};
  double rate_hz_{}, cmd_timeout_{}, link_timeout_{}, max_rate_{}, imu_timeout_{};
  double pitch_min_{}, pitch_max_{}, yaw_min_{}, yaw_max_{}, roll_min_{}, roll_max_{};
  int cmd_repeat_{3};
  double step_max_deg_{5.0}, step_hold_s_{1.5};
  int startup_pip_mode_{0};
  uint8_t version_{2};
  bool rate_zoom_scaling_{false}, static_ins_valid_{false};

  // state
  std::unique_ptr<z2mini_gimbal::GcuLink> link_;
  std::optional<gcu::PodReply> reply_;
  rclcpp::Time last_reply_time_{0, 0, RCL_ROS_TIME}, last_state_pub_{0, 0, RCL_ROS_TIME};
  std::optional<GimbalCommand> last_cmd_;
  rclcpp::Time last_cmd_time_{0, 0, RCL_ROS_TIME};
  uint8_t commanded_mode_ = 0;
  std::deque<OneShot> queue_;
  std::optional<OneShot> inflight_;
  int inflight_remaining_ = 0;
  int gap_ = 0;
  std::optional<std::pair<double, double>> step_target_;  // pitch, yaw [deg]
  rclcpp::Time step_until_{0, 0, RCL_ROS_TIME};
  geometry_msgs::msg::Quaternion imu_q_;
  rclcpp::Time imu_stamp_{0, 0, RCL_ROS_TIME};
  bool imu_seen_ = false;

  rclcpp::Publisher<GimbalState>::SharedPtr state_pub_;
  rclcpp::Subscription<GimbalCommand>::SharedPtr cmd_sub_;
  rclcpp::Subscription<sensor_msgs::msg::Imu>::SharedPtr imu_sub_;
  rclcpp::Service<std_srvs::srv::Trigger>::SharedPtr recentre_srv_, photo_srv_, record_srv_;
  rclcpp::Service<std_srvs::srv::SetBool>::SharedPtr osd_srv_;
  rclcpp::Service<z2mini_msgs::srv::SetPipMode>::SharedPtr pip_srv_;
  rclcpp::Service<z2mini_msgs::srv::StepAngle>::SharedPtr step_srv_;
  rclcpp::Service<z2mini_msgs::srv::SetPalette>::SharedPtr palette_srv_;
  rclcpp::TimerBase::SharedPtr timer_;
};

int main(int argc, char ** argv)
{
  rclcpp::init(argc, argv);
  try {
    rclcpp::spin(std::make_shared<GimbalNode>());
  } catch (const std::exception & e) {
    RCLCPP_FATAL(rclcpp::get_logger("gimbal_node"), "%s", e.what());
    rclcpp::shutdown();
    return 1;
  }
  rclcpp::shutdown();
  return 0;
}
