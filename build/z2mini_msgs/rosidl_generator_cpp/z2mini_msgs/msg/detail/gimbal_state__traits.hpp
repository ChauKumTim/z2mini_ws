// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from z2mini_msgs:msg/GimbalState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/msg/gimbal_state.hpp"


#ifndef Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__TRAITS_HPP_
#define Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "z2mini_msgs/msg/detail/gimbal_state__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__traits.hpp"

namespace z2mini_msgs
{

namespace msg
{

inline void to_flow_style_yaml(
  const GimbalState & msg,
  std::ostream & out)
{
  out << "{";
  // member: header
  {
    out << "header: ";
    to_flow_style_yaml(msg.header, out);
    out << ", ";
  }

  // member: link_ok
  {
    out << "link_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.link_ok, out);
    out << ", ";
  }

  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << ", ";
  }

  // member: pod_status
  {
    out << "pod_status: ";
    rosidl_generator_traits::value_to_yaml(msg.pod_status, out);
    out << ", ";
  }

  // member: power_on_upward
  {
    out << "power_on_upward: ";
    rosidl_generator_traits::value_to_yaml(msg.power_on_upward, out);
    out << ", ";
  }

  // member: tracking_ok
  {
    out << "tracking_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.tracking_ok, out);
    out << ", ";
  }

  // member: relative_xyz
  {
    if (msg.relative_xyz.size() == 0) {
      out << "relative_xyz: []";
    } else {
      out << "relative_xyz: [";
      size_t pending_items = msg.relative_xyz.size();
      for (auto item : msg.relative_xyz) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: abs_roll
  {
    out << "abs_roll: ";
    rosidl_generator_traits::value_to_yaml(msg.abs_roll, out);
    out << ", ";
  }

  // member: abs_pitch
  {
    out << "abs_pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.abs_pitch, out);
    out << ", ";
  }

  // member: abs_yaw
  {
    out << "abs_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.abs_yaw, out);
    out << ", ";
  }

  // member: angular_velocity_xyz
  {
    if (msg.angular_velocity_xyz.size() == 0) {
      out << "angular_velocity_xyz: []";
    } else {
      out << "angular_velocity_xyz: [";
      size_t pending_items = msg.angular_velocity_xyz.size();
      for (auto item : msg.angular_velocity_xyz) {
        rosidl_generator_traits::value_to_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: has_sub_frame
  {
    out << "has_sub_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.has_sub_frame, out);
    out << ", ";
  }

  // member: pod_code
  {
    out << "pod_code: ";
    rosidl_generator_traits::value_to_yaml(msg.pod_code, out);
    out << ", ";
  }

  // member: error_code
  {
    out << "error_code: ";
    rosidl_generator_traits::value_to_yaml(msg.error_code, out);
    out << ", ";
  }

  // member: zoom_visible
  {
    out << "zoom_visible: ";
    rosidl_generator_traits::value_to_yaml(msg.zoom_visible, out);
    out << ", ";
  }

  // member: zoom_thermal
  {
    out << "zoom_thermal: ";
    rosidl_generator_traits::value_to_yaml(msg.zoom_thermal, out);
    out << ", ";
  }

  // member: pip_mode
  {
    out << "pip_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.pip_mode, out);
    out << ", ";
  }

  // member: recording
  {
    out << "recording: ";
    rosidl_generator_traits::value_to_yaml(msg.recording, out);
    out << ", ";
  }

  // member: osd_on
  {
    out << "osd_on: ";
    rosidl_generator_traits::value_to_yaml(msg.osd_on, out);
    out << ", ";
  }

  // member: camera_status
  {
    out << "camera_status: ";
    rosidl_generator_traits::value_to_yaml(msg.camera_status, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const GimbalState & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: header
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "header:\n";
    to_block_style_yaml(msg.header, out, indentation + 2);
  }

  // member: link_ok
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "link_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.link_ok, out);
    out << "\n";
  }

  // member: mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << "\n";
  }

  // member: pod_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pod_status: ";
    rosidl_generator_traits::value_to_yaml(msg.pod_status, out);
    out << "\n";
  }

  // member: power_on_upward
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "power_on_upward: ";
    rosidl_generator_traits::value_to_yaml(msg.power_on_upward, out);
    out << "\n";
  }

  // member: tracking_ok
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "tracking_ok: ";
    rosidl_generator_traits::value_to_yaml(msg.tracking_ok, out);
    out << "\n";
  }

  // member: relative_xyz
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.relative_xyz.size() == 0) {
      out << "relative_xyz: []\n";
    } else {
      out << "relative_xyz:\n";
      for (auto item : msg.relative_xyz) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: abs_roll
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "abs_roll: ";
    rosidl_generator_traits::value_to_yaml(msg.abs_roll, out);
    out << "\n";
  }

  // member: abs_pitch
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "abs_pitch: ";
    rosidl_generator_traits::value_to_yaml(msg.abs_pitch, out);
    out << "\n";
  }

  // member: abs_yaw
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "abs_yaw: ";
    rosidl_generator_traits::value_to_yaml(msg.abs_yaw, out);
    out << "\n";
  }

  // member: angular_velocity_xyz
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.angular_velocity_xyz.size() == 0) {
      out << "angular_velocity_xyz: []\n";
    } else {
      out << "angular_velocity_xyz:\n";
      for (auto item : msg.angular_velocity_xyz) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "- ";
        rosidl_generator_traits::value_to_yaml(item, out);
        out << "\n";
      }
    }
  }

  // member: has_sub_frame
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "has_sub_frame: ";
    rosidl_generator_traits::value_to_yaml(msg.has_sub_frame, out);
    out << "\n";
  }

  // member: pod_code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pod_code: ";
    rosidl_generator_traits::value_to_yaml(msg.pod_code, out);
    out << "\n";
  }

  // member: error_code
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "error_code: ";
    rosidl_generator_traits::value_to_yaml(msg.error_code, out);
    out << "\n";
  }

  // member: zoom_visible
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "zoom_visible: ";
    rosidl_generator_traits::value_to_yaml(msg.zoom_visible, out);
    out << "\n";
  }

  // member: zoom_thermal
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "zoom_thermal: ";
    rosidl_generator_traits::value_to_yaml(msg.zoom_thermal, out);
    out << "\n";
  }

  // member: pip_mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "pip_mode: ";
    rosidl_generator_traits::value_to_yaml(msg.pip_mode, out);
    out << "\n";
  }

  // member: recording
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "recording: ";
    rosidl_generator_traits::value_to_yaml(msg.recording, out);
    out << "\n";
  }

  // member: osd_on
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "osd_on: ";
    rosidl_generator_traits::value_to_yaml(msg.osd_on, out);
    out << "\n";
  }

  // member: camera_status
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "camera_status: ";
    rosidl_generator_traits::value_to_yaml(msg.camera_status, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const GimbalState & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace msg

}  // namespace z2mini_msgs

namespace rosidl_generator_traits
{

[[deprecated("use z2mini_msgs::msg::to_block_style_yaml() instead")]]
inline void to_yaml(
  const z2mini_msgs::msg::GimbalState & msg,
  std::ostream & out, size_t indentation = 0)
{
  z2mini_msgs::msg::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use z2mini_msgs::msg::to_yaml() instead")]]
inline std::string to_yaml(const z2mini_msgs::msg::GimbalState & msg)
{
  return z2mini_msgs::msg::to_yaml(msg);
}

template<>
inline const char * data_type<z2mini_msgs::msg::GimbalState>()
{
  return "z2mini_msgs::msg::GimbalState";
}

template<>
inline const char * name<z2mini_msgs::msg::GimbalState>()
{
  return "z2mini_msgs/msg/GimbalState";
}

template<>
struct has_fixed_size<z2mini_msgs::msg::GimbalState>
  : std::integral_constant<bool, has_fixed_size<std_msgs::msg::Header>::value> {};

template<>
struct has_bounded_size<z2mini_msgs::msg::GimbalState>
  : std::integral_constant<bool, has_bounded_size<std_msgs::msg::Header>::value> {};

template<>
struct is_message<z2mini_msgs::msg::GimbalState>
  : std::true_type {};

}  // namespace rosidl_generator_traits

#endif  // Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__TRAITS_HPP_
