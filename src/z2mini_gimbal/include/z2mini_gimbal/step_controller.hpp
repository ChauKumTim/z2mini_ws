// Accumulating angle target for gimbal/step_angle (UI arrows). Pure C++17, no ROS.
#pragma once

#include <algorithm>
#include <chrono>
#include <optional>

#include "z2mini_gimbal/control_mapper.hpp"

namespace z2mini_gimbal
{

using SteadyTime = std::chrono::steady_clock::time_point;

inline double seconds_between(SteadyTime from, SteadyTime to)
{
  return std::chrono::duration<double>(to - from).count();
}

struct AngleTarget
{
  double pitch_deg = 0.0, yaw_deg = 0.0;
};

class StepController
{
public:
  StepController(double max_step_deg, double hold_s, const ControlLimits & limits)
  : max_step_deg_(max_step_deg), hold_s_(hold_s), limits_(limits) {}

  // `current` is only used when there is no target yet.
  AngleTarget step(double d_pitch_deg, double d_yaw_deg, const AngleTarget & current, SteadyTime t)
  {
    AngleTarget next = target_.value_or(current);
    next.pitch_deg = std::clamp(
      next.pitch_deg + std::clamp(d_pitch_deg, -max_step_deg_, max_step_deg_),
      limits_.pitch_min_deg, limits_.pitch_max_deg);
    next.yaw_deg = std::clamp(
      next.yaw_deg + std::clamp(d_yaw_deg, -max_step_deg_, max_step_deg_),
      limits_.yaw_min_deg, limits_.yaw_max_deg);
    target_ = next;
    last_step_ = t;
    return next;
  }

  // The next step starts from the centre.
  void set_centre()
  {
    target_ = AngleTarget{};
    last_step_.reset();
  }

  // The next step starts from the measured pose.
  void reset()
  {
    target_.reset();
    last_step_.reset();
  }

  // True while the target must be re-sent so that the pod can finish the move.
  bool holding(SteadyTime t) const
  {
    return last_step_ && seconds_between(*last_step_, t) < hold_s_;
  }

private:
  double max_step_deg_, hold_s_;
  ControlLimits limits_;
  std::optional<AngleTarget> target_;
  std::optional<SteadyTime> last_step_;
};

}  // namespace z2mini_gimbal
