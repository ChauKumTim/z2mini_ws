// All gimbal behaviour between the ROS interface and the wire: link tracking, operating mode,
// watchdog, UI steps and one-shot orders. No ROS and no sockets, so it can be unit-tested.
#pragma once

#include <cstdint>
#include <functional>
#include <optional>
#include <string>

#include "z2mini_gimbal/carrier_attitude.hpp"
#include "z2mini_gimbal/command_queue.hpp"
#include "z2mini_gimbal/control_mapper.hpp"
#include "z2mini_gimbal/gcu_protocol.hpp"
#include "z2mini_gimbal/step_controller.hpp"

namespace z2mini_gimbal
{

struct ControllerConfig
{
  uint8_t protocol_version = gcu::kDefaultVersion;
  double command_timeout_s = 0.5;
  double link_timeout_s = 0.5;
  int command_repeat = 3;
  int command_max_repeat = 25;
  ControlLimits limits;
  bool rate_zoom_scaling = false;
  double step_max_deg = 5.0;
  double step_hold_s = 1.5;
  int startup_pip_mode = 0;  // 0 = leave the pod's mode alone
};

// Throws std::invalid_argument naming the offending parameter.
void validate(const ControllerConfig & c);

class GimbalController
{
public:
  enum class LogLevel { kInfo, kWarn };
  using Logger = std::function<void(LogLevel, const std::string &)>;

  struct Result
  {
    bool success = false;
    std::string message;
  };
  struct StepResult
  {
    Result result;
    AngleTarget target;
  };

  explicit GimbalController(const ControllerConfig & config, Logger logger = {});

  // ---- from the pod
  void on_reply(const gcu::PodReply & r, SteadyTime t);

  // ---- from the user
  Result command(const Setpoint & s, SteadyTime t);
  StepResult step(double d_pitch_deg, double d_yaw_deg, SteadyTime t);
  Result recentre();
  Result shutter();
  Result toggle_recording();
  Result set_osd(bool on);
  Result set_pip_mode(uint8_t mode);
  Result set_pod_palette(uint8_t mode);

  // ---- to the pod: call at the send rate, after on_reply() for everything received
  gcu::HostFrame tick(SteadyTime t, const CarrierAttitude & carrier);

  bool linked() const {return linked_;}
  const std::optional<gcu::PodReply> & reply() const {return reply_;}

private:
  void log(LogLevel level, const std::string & text) const;
  void on_linked(const gcu::PodReply & r);
  void on_link_lost();
  void accept(const Setpoint & s, SteadyTime t);
  void request_mode(SteadyTime t);
  bool command_fresh(SteadyTime t) const;
  std::optional<ControlValues> control_values(SteadyTime t) const;

  ControllerConfig cfg_;
  Logger logger_;
  CommandQueue queue_;
  StepController steps_;

  bool linked_ = false;
  std::optional<gcu::PodReply> reply_;
  SteadyTime last_reply_time_{};

  std::optional<Setpoint> setpoint_;
  SteadyTime setpoint_time_{};
  uint8_t wanted_mode_ = kModeKeep;         // kModeKeep = use whatever mode the pod is in
  uint8_t last_mode_order_ = kModeKeep;
  SteadyTime last_mode_order_time_{};
  std::optional<uint8_t> wanted_pip_;       // restored after a reconnect
};

}  // namespace z2mini_gimbal
