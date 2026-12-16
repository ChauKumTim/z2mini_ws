// Setpoint (SI units) -> GCU control values (bytes 5-10). Pure C++17, no ROS.
// The pod reads the same bytes as a rate or as an angle depending on its operating mode
// (protocol PDF, printed p4), so the mode passed in must be the one the pod reports.
#pragma once

#include <algorithm>
#include <cmath>
#include <cstdint>
#include <optional>

#include "z2mini_gimbal/gcu_protocol.hpp"

namespace z2mini_gimbal
{

constexpr double kPi = 3.14159265358979323846;
constexpr double kRad2Deg = 180.0 / kPi;
constexpr double kDeg2Rad = kPi / 180.0;

constexpr uint8_t kModeKeep = 0;  // GimbalCommand::MODE_KEEP

enum class ControlKind { kNone, kRate, kAngle };

struct Setpoint
{
  uint8_t mode = kModeKeep;
  double roll = 0.0, pitch = 0.0, yaw = 0.0;  // rad or rad/s, depending on the mode
  bool valid = false;
};

struct ControlLimits
{
  double max_rate_deg_s = 10.0;
  double pitch_min_deg = -110.0, pitch_max_deg = 120.0;
  double yaw_min_deg = -140.0, yaw_max_deg = 140.0;
  double roll_min_deg = -50.0, roll_max_deg = 50.0;
};

struct ControlValues
{
  int16_t roll = 0, pitch = 0, yaw = 0;
};

inline int16_t to_s16(double v)
{
  return static_cast<int16_t>(std::lround(std::clamp(v, -32768.0, 32767.0)));
}

inline ControlKind control_kind(uint8_t mode)
{
  switch (mode) {
    case gcu::kHeadLock:
    case gcu::kHeadFollow:
    case gcu::kOrthoview:
      return ControlKind::kRate;
    case gcu::kAngle:
    case gcu::kEuler:
    case gcu::kFpv:
      return ControlKind::kAngle;
    default:
      return ControlKind::kNone;
  }
}

// Modes accepted on gimbal/command.
inline bool is_supported_mode(uint8_t mode)
{
  return mode == kModeKeep || control_kind(mode) != ControlKind::kNone;
}

// Returns nullopt when the mode takes no control values.
// zoom_scale: the PDF gives the rate resolution as 0.1/zoom deg/s; 1.0 ignores the zoom.
inline std::optional<ControlValues> map_control(
  const Setpoint & s, uint8_t mode, const ControlLimits & lim, double zoom_scale = 1.0)
{
  ControlValues out;
  switch (control_kind(mode)) {
    case ControlKind::kRate: {
        auto rate = [&](double rad_s) {
            const double dps =
              std::clamp(rad_s * kRad2Deg, -lim.max_rate_deg_s, lim.max_rate_deg_s);
            return to_s16(std::clamp(dps * 10.0 * zoom_scale, -1500.0, 1500.0));
          };
        out.pitch = rate(s.pitch);  // roll is invalid in rate modes and stays 0
        out.yaw = rate(s.yaw);
        return out;
      }
    case ControlKind::kAngle: {
        auto angle = [](double rad, double lo, double hi) {
            return to_s16(std::clamp(rad * kRad2Deg, lo, hi) * 100.0);  // 0.01 deg
          };
        out.roll = angle(s.roll, lim.roll_min_deg, lim.roll_max_deg);
        out.pitch = angle(s.pitch, lim.pitch_min_deg, lim.pitch_max_deg);
        out.yaw = mode == gcu::kEuler ?  // absolute yaw: the relative yaw range does not apply
          angle(s.yaw, -180.0, 180.0) : angle(s.yaw, lim.yaw_min_deg, lim.yaw_max_deg);
        return out;
      }
    case ControlKind::kNone:
      break;
  }
  return std::nullopt;
}

}  // namespace z2mini_gimbal
