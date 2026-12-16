// Carrier (robot) attitude for host packet bytes 12-17. Pure C++17, no ROS.
#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>

#include "z2mini_gimbal/control_mapper.hpp"

namespace z2mini_gimbal
{

struct CarrierAttitude
{
  bool valid = false;               // status B0 "carrier's INS valid"
  int16_t roll = 0, pitch = 0;      // 0.01 deg
  uint16_t yaw = 0;                 // 0.01 deg, [0, 36000)
};

// REP-103 orientation (FLU body, ENU world) -> protocol (FRD body, heading from north,
// nose-up positive). Returns valid=false for an unusable quaternion.
inline CarrierAttitude carrier_from_enu_quaternion(double x, double y, double z, double w)
{
  CarrierAttitude out;
  const double n = std::sqrt(x * x + y * y + z * z + w * w);
  if (!std::isfinite(n) || n < 0.5) {return out;}
  x /= n;
  y /= n;
  z /= n;
  w /= n;
  const double roll = std::atan2(2 * (w * x + y * z), 1 - 2 * (x * x + y * y));
  const double pitch = std::asin(std::clamp(2 * (w * y - z * x), -1.0, 1.0));
  const double yaw = std::atan2(2 * (w * z + x * y), 1 - 2 * (y * y + z * z));
  double heading = std::fmod(kPi / 2.0 - yaw, 2 * kPi);
  if (heading < 0) {heading += 2 * kPi;}
  out.roll = to_s16(roll * kRad2Deg * 100.0);
  out.pitch = to_s16(-pitch * kRad2Deg * 100.0);
  out.yaw = static_cast<uint16_t>(std::lround(heading * kRad2Deg * 100.0) % 36000);
  out.valid = true;
  return out;
}

}  // namespace z2mini_gimbal
