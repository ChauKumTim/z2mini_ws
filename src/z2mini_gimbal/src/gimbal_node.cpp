// Z-2Mini gimbal bridge: ROS 2 <-> GCU private protocol over Ethernet.
// ROS wiring only: parameters, topics, services and the send timer. The behaviour is in
// GimbalController, the wire format in gcu_protocol.hpp and the sockets in udp_link/tcp_link.
#include <chrono>
#include <cmath>
#include <functional>
#include <memory>
#include <stdexcept>
#include <string>
#include <vector>

#include "rclcpp/rclcpp.hpp"
#include "sensor_msgs/msg/imu.hpp"
#include "std_srvs/srv/set_bool.hpp"
#include "std_srvs/srv/trigger.hpp"
#include "z2mini_gimbal/carrier_attitude.hpp"
#include "z2mini_gimbal/gcu_protocol.hpp"
#include "z2mini_gimbal/gimbal_controller.hpp"
#include "z2mini_gimbal/tcp_link.hpp"
#include "z2mini_gimbal/udp_link.hpp"
#include "z2mini_msgs/msg/gimbal_command.hpp"
#include "z2mini_msgs/msg/gimbal_state.hpp"
#include "z2mini_msgs/srv/set_palette.hpp"
#include "z2mini_msgs/srv/set_pip_mode.hpp"
#include "z2mini_msgs/srv/step_angle.hpp"

namespace gcu = z2mini_gimbal::gcu;
using z2mini_gimbal::CarrierAttitude;
using z2mini_gimbal::ControllerConfig;
using z2mini_gimbal::GimbalController;
using z2mini_gimbal::SteadyTime;
using z2mini_gimbal::kDeg2Rad;
using z2mini_gimbal::seconds_between;
using z2mini_msgs::msg::GimbalCommand;
using z2mini_msgs::msg::GimbalState;

namespace
{
// Timeouts use the steady clock, so a system clock change cannot keep an old command alive.
SteadyTime steady_now() {return std::chrono::steady_clock::now();}

template<typename ResponsePtr>
void fill(const ResponsePtr & res, const GimbalController::Result & r)
{
  res->success = r.success;
  res->message = r.message;
}
}  // namespace

class GimbalNode : public rclcpp::Node
{
public:
  GimbalNode()
  : Node("gimbal_node")
  {
    controller_ = std::make_unique<GimbalController>(
      declare_controller_config(),
      [this](GimbalController::LogLevel level, const std::string & text) {
        if (level == GimbalController::LogLevel::kWarn) {
          RCLCPP_WARN(get_logger(), "%s", text.c_str());
        } else {
          RCLCPP_INFO(get_logger(), "%s", text.c_str());
        }
      });
    create_link();
    create_interfaces();

    const double rate_hz = declare_parameter<double>("rate_hz", 50.0);
    if (!std::isfinite(rate_hz) || rate_hz < 1.0 || rate_hz > 1000.0) {
      throw std::runtime_error("rate_hz must be 1..1000");
    }
    if (rate_hz < 30.0 || rate_hz > 50.0) {
      RCLCPP_WARN(get_logger(), "rate_hz %.0f is outside the 30-50 Hz the protocol recommends", rate_hz);
    }
    timer_ = create_wall_timer(
      std::chrono::duration_cast<std::chrono::nanoseconds>(
        std::chrono::duration<double>(1.0 / rate_hz)),
      [this]() {tick();});
  }

private:
  // ---------------------------------------------------------------- setup

  int declare_int(const std::string & name, int default_value, int min, int max)
  {
    const int v = static_cast<int>(declare_parameter<int>(name, default_value));
    if (v < min || v > max) {
      throw std::runtime_error(
              name + " must be " + std::to_string(min) + ".." + std::to_string(max));
    }
    return v;
  }

  ControllerConfig declare_controller_config()
  {
    ControllerConfig c;
    c.protocol_version = static_cast<uint8_t>(declare_int("protocol_version", 2, 0, 255));
    c.command_timeout_s = declare_parameter<double>("command_timeout_s", 0.5);
    c.link_timeout_s = declare_parameter<double>("link_timeout_s", 0.5);
    c.command_repeat = static_cast<int>(declare_parameter<int>("command_repeat", 3));
    c.command_max_repeat = static_cast<int>(declare_parameter<int>("command_max_repeat", 25));
    // Bench-safe defaults. Pod hardware limit is 150 deg/s.
    c.limits.max_rate_deg_s = declare_parameter<double>("max_rate_deg_s", 10.0);
    c.limits.pitch_min_deg = declare_parameter<double>("pitch_min_deg", -110.0);
    c.limits.pitch_max_deg = declare_parameter<double>("pitch_max_deg", 120.0);
    c.limits.yaw_min_deg = declare_parameter<double>("yaw_min_deg", -140.0);
    c.limits.yaw_max_deg = declare_parameter<double>("yaw_max_deg", 140.0);
    c.limits.roll_min_deg = declare_parameter<double>("roll_min_deg", -50.0);
    c.limits.roll_max_deg = declare_parameter<double>("roll_max_deg", 50.0);
    c.rate_zoom_scaling = declare_parameter<bool>("rate_zoom_scaling", false);
    // gimbal/step_angle (UI arrows): largest step per call, and how long the target is
    // re-sent after the last step so the pod finishes the move before the watchdog fires.
    c.step_max_deg = declare_parameter<double>("step_max_deg", 5.0);
    c.step_hold_s = declare_parameter<double>("step_hold_s", 1.5);
    c.startup_pip_mode = static_cast<int>(declare_parameter<int>("startup_pip_mode", 0));
    max_rate_deg_s_ = c.limits.max_rate_deg_s;
    return c;
  }

  void create_link()
  {
    pod_ip_ = declare_parameter<std::string>("pod_ip", "192.168.123.108");
    const auto transport = declare_parameter<std::string>("transport", "udp");
    const auto remote_port = static_cast<uint16_t>(declare_int("udp_remote_port", 2337, 1, 65535));
    const auto local_port = static_cast<uint16_t>(declare_int("udp_local_port", 2338, 1, 65535));
    const auto tcp_port = static_cast<uint16_t>(declare_int("tcp_port", 2332, 1, 65535));
    if (transport == "udp") {
      link_ = std::make_unique<z2mini_gimbal::UdpLink>(pod_ip_, remote_port, local_port);
    } else if (transport == "tcp") {
      link_ = std::make_unique<z2mini_gimbal::TcpLink>(pod_ip_, tcp_port);
    } else {
      throw std::runtime_error("transport must be 'udp' or 'tcp'");
    }
    RCLCPP_INFO(get_logger(), "pod %s via %s, max rate %.1f deg/s", pod_ip_.c_str(),
                transport.c_str(), max_rate_deg_s_);
  }

  void create_interfaces()
  {
    frame_id_ = declare_parameter<std::string>("frame_id", "gimbal_link");
    create_carrier_source();

    state_pub_ = create_publisher<GimbalState>("gimbal/state", 10);
    cmd_sub_ = create_subscription<GimbalCommand>(
      "gimbal/command", 10, [this](GimbalCommand::ConstSharedPtr m) {
        z2mini_gimbal::Setpoint s;
        s.mode = m->mode;
        s.roll = m->roll;
        s.pitch = m->pitch;
        s.yaw = m->yaw;
        s.valid = m->valid;
        const auto r = controller_->command(s, steady_now());
        if (!r.success) {RCLCPP_WARN(get_logger(), "%s", r.message.c_str());}
      });

    recentre_srv_ = create_trigger("gimbal/recentre", [this]() {return controller_->recentre();});
    photo_srv_ = create_trigger("gimbal/photo", [this]() {return controller_->shutter();});
    record_srv_ = create_trigger(
      "gimbal/record_toggle", [this]() {return controller_->toggle_recording();});

    using SetBool = std_srvs::srv::SetBool;
    osd_srv_ = create_service<SetBool>(
      "gimbal/osd",
      [this](const SetBool::Request::SharedPtr req, SetBool::Response::SharedPtr res) {
        fill(res, controller_->set_osd(req->data));
      });
    using SetPipMode = z2mini_msgs::srv::SetPipMode;
    pip_srv_ = create_service<SetPipMode>(
      "gimbal/set_pip_mode",
      [this](const SetPipMode::Request::SharedPtr req, SetPipMode::Response::SharedPtr res) {
        fill(res, controller_->set_pip_mode(req->mode));
      });
    using SetPalette = z2mini_msgs::srv::SetPalette;
    palette_srv_ = create_service<SetPalette>(
      "gimbal/set_palette",
      [this](const SetPalette::Request::SharedPtr req, SetPalette::Response::SharedPtr res) {
        fill(res, controller_->set_pod_palette(req->mode));
      });
    using StepAngle = z2mini_msgs::srv::StepAngle;
    step_srv_ = create_service<StepAngle>(
      "gimbal/step_angle",
      [this](const StepAngle::Request::SharedPtr req, StepAngle::Response::SharedPtr res) {
        const auto r = controller_->step(req->d_pitch_deg, req->d_yaw_deg, steady_now());
        fill(res, r.result);
        res->target_pitch_deg = static_cast<float>(r.target.pitch_deg);
        res->target_yaw_deg = static_cast<float>(r.target.yaw_deg);
      });
  }

  void create_carrier_source()
  {
    const auto source = declare_parameter<std::string>("carrier_source", "static");
    const bool static_ins_valid = declare_parameter<bool>("static_ins_valid", false);
    const auto imu_topic = declare_parameter<std::string>("imu_topic", "imu/data");
    imu_timeout_s_ = declare_parameter<double>("imu_timeout_s", 0.5);
    if (source == "static") {
      carrier_.valid = static_ins_valid;  // level and still: all angles stay zero
      if (!static_ins_valid) {
        RCLCPP_WARN(get_logger(), "carrier INS reported INVALID (static_ins_valid=false): "
                    "yaw will drift ~15 deg/h, absolute angles are not trustworthy");
      }
    } else if (source == "imu") {
      imu_sub_ = create_subscription<sensor_msgs::msg::Imu>(
        imu_topic, rclcpp::SensorDataQoS(), [this](sensor_msgs::msg::Imu::ConstSharedPtr m) {
          const auto & q = m->orientation;
          carrier_ = z2mini_gimbal::carrier_from_enu_quaternion(q.x, q.y, q.z, q.w);
          imu_time_ = steady_now();
        });
    } else {
      throw std::runtime_error("carrier_source must be 'static' or 'imu'");
    }
  }

  rclcpp::Service<std_srvs::srv::Trigger>::SharedPtr create_trigger(
    const std::string & name, std::function<GimbalController::Result()> action)
  {
    using Trigger = std_srvs::srv::Trigger;
    return create_service<Trigger>(
      name,
      [action](const Trigger::Request::SharedPtr, Trigger::Response::SharedPtr res) {
        fill(res, action());
      });
  }

  // ---------------------------------------------------------------- send loop

  void tick()
  {
    const SteadyTime t = steady_now();
    receive(t);
    if (imu_sub_ && seconds_between(imu_time_, t) > imu_timeout_s_) {carrier_ = CarrierAttitude{};}
    const auto frame = controller_->tick(t, carrier_);
    if (!controller_->linked() && seconds_between(last_state_pub_, t) > 0.5) {
      publish_state(controller_->reply().value_or(gcu::PodReply{}), false, t);
      RCLCPP_WARN_THROTTLE(get_logger(), *get_clock(), 5000, "no valid reply from pod %s",
                           pod_ip_.c_str());
    }
    link_->send(gcu::encode_host(frame));
  }

  void receive(SteadyTime t)
  {
    std::vector<std::vector<uint8_t>> frames;
    link_->poll(frames);
    for (const auto & frame : frames) {
      gcu::PodReply r;
      std::string err;
      if (!gcu::decode_pod(frame.data(), frame.size(), r, &err)) {
        RCLCPP_WARN_THROTTLE(get_logger(), *get_clock(), 2000, "bad pod frame (%zu B): %s",
                             frame.size(), err.c_str());
        continue;
      }
      controller_->on_reply(r, t);
      publish_state(r, true, t);
    }
  }

  void publish_state(const gcu::PodReply & r, bool link_ok, SteadyTime t)
  {
    GimbalState s;
    s.header.stamp = now();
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
    last_state_pub_ = t;
  }

  std::unique_ptr<GimbalController> controller_;
  std::unique_ptr<z2mini_gimbal::GcuLink> link_;
  std::string pod_ip_, frame_id_;
  double max_rate_deg_s_ = 0.0, imu_timeout_s_ = 0.5;
  CarrierAttitude carrier_;
  SteadyTime imu_time_{}, last_state_pub_{};

  rclcpp::Publisher<GimbalState>::SharedPtr state_pub_;
  rclcpp::Subscription<GimbalCommand>::SharedPtr cmd_sub_;
  rclcpp::Subscription<sensor_msgs::msg::Imu>::SharedPtr imu_sub_;
  rclcpp::Service<std_srvs::srv::Trigger>::SharedPtr recentre_srv_, photo_srv_, record_srv_;
  rclcpp::Service<std_srvs::srv::SetBool>::SharedPtr osd_srv_;
  rclcpp::Service<z2mini_msgs::srv::SetPipMode>::SharedPtr pip_srv_;
  rclcpp::Service<z2mini_msgs::srv::SetPalette>::SharedPtr palette_srv_;
  rclcpp::Service<z2mini_msgs::srv::StepAngle>::SharedPtr step_srv_;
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
