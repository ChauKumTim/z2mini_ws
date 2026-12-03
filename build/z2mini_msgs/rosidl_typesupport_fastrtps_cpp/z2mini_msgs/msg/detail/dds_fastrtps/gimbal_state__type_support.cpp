// generated from rosidl_typesupport_fastrtps_cpp/resource/idl__type_support.cpp.em
// with input from z2mini_msgs:msg/GimbalState.idl
// generated code does not contain a copyright notice
#include "z2mini_msgs/msg/detail/gimbal_state__rosidl_typesupport_fastrtps_cpp.hpp"
#include "z2mini_msgs/msg/detail/gimbal_state__functions.h"
#include "z2mini_msgs/msg/detail/gimbal_state__struct.hpp"

#include <cstddef>
#include <limits>
#include <stdexcept>
#include <string>
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_fastrtps_cpp/identifier.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support_decl.hpp"
#include "rosidl_typesupport_fastrtps_cpp/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_cpp/wstring_conversion.hpp"
#include "fastcdr/Cdr.h"


// forward declaration of message dependencies and their conversion functions
namespace std_msgs
{
namespace msg
{
namespace typesupport_fastrtps_cpp
{
bool cdr_serialize(
  const std_msgs::msg::Header &,
  eprosima::fastcdr::Cdr &);
bool cdr_deserialize(
  eprosima::fastcdr::Cdr &,
  std_msgs::msg::Header &);
size_t get_serialized_size(
  const std_msgs::msg::Header &,
  size_t current_alignment);
size_t
max_serialized_size_Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
bool cdr_serialize_key(
  const std_msgs::msg::Header &,
  eprosima::fastcdr::Cdr &);
size_t get_serialized_size_key(
  const std_msgs::msg::Header &,
  size_t current_alignment);
size_t
max_serialized_size_key_Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);
}  // namespace typesupport_fastrtps_cpp
}  // namespace msg
}  // namespace std_msgs


namespace z2mini_msgs
{

namespace msg
{

namespace typesupport_fastrtps_cpp
{


bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_z2mini_msgs
cdr_serialize(
  const z2mini_msgs::msg::GimbalState & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize(
    ros_message.header,
    cdr);

  // Member: link_ok
  cdr << (ros_message.link_ok ? true : false);

  // Member: mode
  cdr << ros_message.mode;

  // Member: pod_status
  cdr << ros_message.pod_status;

  // Member: power_on_upward
  cdr << (ros_message.power_on_upward ? true : false);

  // Member: tracking_ok
  cdr << (ros_message.tracking_ok ? true : false);

  // Member: relative_xyz
  {
    cdr << ros_message.relative_xyz;
  }

  // Member: abs_roll
  cdr << ros_message.abs_roll;

  // Member: abs_pitch
  cdr << ros_message.abs_pitch;

  // Member: abs_yaw
  cdr << ros_message.abs_yaw;

  // Member: angular_velocity_xyz
  {
    cdr << ros_message.angular_velocity_xyz;
  }

  // Member: has_sub_frame
  cdr << (ros_message.has_sub_frame ? true : false);

  // Member: pod_code
  cdr << ros_message.pod_code;

  // Member: error_code
  cdr << ros_message.error_code;

  // Member: zoom_visible
  cdr << ros_message.zoom_visible;

  // Member: zoom_thermal
  cdr << ros_message.zoom_thermal;

  // Member: pip_mode
  cdr << ros_message.pip_mode;

  // Member: recording
  cdr << (ros_message.recording ? true : false);

  // Member: osd_on
  cdr << (ros_message.osd_on ? true : false);

  // Member: camera_status
  cdr << ros_message.camera_status;

  return true;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_z2mini_msgs
cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  z2mini_msgs::msg::GimbalState & ros_message)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_deserialize(
    cdr, ros_message.header);

  // Member: link_ok
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.link_ok = tmp ? true : false;
  }

  // Member: mode
  cdr >> ros_message.mode;

  // Member: pod_status
  cdr >> ros_message.pod_status;

  // Member: power_on_upward
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.power_on_upward = tmp ? true : false;
  }

  // Member: tracking_ok
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.tracking_ok = tmp ? true : false;
  }

  // Member: relative_xyz
  {
    cdr >> ros_message.relative_xyz;
  }

  // Member: abs_roll
  cdr >> ros_message.abs_roll;

  // Member: abs_pitch
  cdr >> ros_message.abs_pitch;

  // Member: abs_yaw
  cdr >> ros_message.abs_yaw;

  // Member: angular_velocity_xyz
  {
    cdr >> ros_message.angular_velocity_xyz;
  }

  // Member: has_sub_frame
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.has_sub_frame = tmp ? true : false;
  }

  // Member: pod_code
  cdr >> ros_message.pod_code;

  // Member: error_code
  cdr >> ros_message.error_code;

  // Member: zoom_visible
  cdr >> ros_message.zoom_visible;

  // Member: zoom_thermal
  cdr >> ros_message.zoom_thermal;

  // Member: pip_mode
  cdr >> ros_message.pip_mode;

  // Member: recording
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.recording = tmp ? true : false;
  }

  // Member: osd_on
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message.osd_on = tmp ? true : false;
  }

  // Member: camera_status
  cdr >> ros_message.camera_status;

  return true;
}  // NOLINT(readability/fn_size)


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_z2mini_msgs
get_serialized_size(
  const z2mini_msgs::msg::GimbalState & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: header
  current_alignment +=
    std_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size(
    ros_message.header, current_alignment);

  // Member: link_ok
  {
    size_t item_size = sizeof(ros_message.link_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: mode
  {
    size_t item_size = sizeof(ros_message.mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: pod_status
  {
    size_t item_size = sizeof(ros_message.pod_status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: power_on_upward
  {
    size_t item_size = sizeof(ros_message.power_on_upward);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: tracking_ok
  {
    size_t item_size = sizeof(ros_message.tracking_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: relative_xyz
  {
    size_t array_size = 3;
    size_t item_size = sizeof(ros_message.relative_xyz[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: abs_roll
  {
    size_t item_size = sizeof(ros_message.abs_roll);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: abs_pitch
  {
    size_t item_size = sizeof(ros_message.abs_pitch);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: abs_yaw
  {
    size_t item_size = sizeof(ros_message.abs_yaw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: angular_velocity_xyz
  {
    size_t array_size = 3;
    size_t item_size = sizeof(ros_message.angular_velocity_xyz[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: has_sub_frame
  {
    size_t item_size = sizeof(ros_message.has_sub_frame);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: pod_code
  {
    size_t item_size = sizeof(ros_message.pod_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: error_code
  {
    size_t item_size = sizeof(ros_message.error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: zoom_visible
  {
    size_t item_size = sizeof(ros_message.zoom_visible);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: zoom_thermal
  {
    size_t item_size = sizeof(ros_message.zoom_thermal);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: pip_mode
  {
    size_t item_size = sizeof(ros_message.pip_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: recording
  {
    size_t item_size = sizeof(ros_message.recording);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: osd_on
  {
    size_t item_size = sizeof(ros_message.osd_on);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: camera_status
  {
    size_t item_size = sizeof(ros_message.camera_status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_z2mini_msgs
max_serialized_size_GimbalState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Member: header
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        std_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }
  // Member: link_ok
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: pod_status
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // Member: power_on_upward
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: tracking_ok
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: relative_xyz
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: abs_roll
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: abs_pitch
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: abs_yaw
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: angular_velocity_xyz
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: has_sub_frame
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: pod_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: error_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }
  // Member: zoom_visible
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: zoom_thermal
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }
  // Member: pip_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: recording
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: osd_on
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }
  // Member: camera_status
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = z2mini_msgs::msg::GimbalState;
    is_plain =
      (
      offsetof(DataType, camera_status) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}

bool
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_z2mini_msgs
cdr_serialize_key(
  const z2mini_msgs::msg::GimbalState & ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Member: header
  std_msgs::msg::typesupport_fastrtps_cpp::cdr_serialize_key(
    ros_message.header,
    cdr);

  // Member: link_ok
  cdr << (ros_message.link_ok ? true : false);

  // Member: mode
  cdr << ros_message.mode;

  // Member: pod_status
  cdr << ros_message.pod_status;

  // Member: power_on_upward
  cdr << (ros_message.power_on_upward ? true : false);

  // Member: tracking_ok
  cdr << (ros_message.tracking_ok ? true : false);

  // Member: relative_xyz
  {
    cdr << ros_message.relative_xyz;
  }

  // Member: abs_roll
  cdr << ros_message.abs_roll;

  // Member: abs_pitch
  cdr << ros_message.abs_pitch;

  // Member: abs_yaw
  cdr << ros_message.abs_yaw;

  // Member: angular_velocity_xyz
  {
    cdr << ros_message.angular_velocity_xyz;
  }

  // Member: has_sub_frame
  cdr << (ros_message.has_sub_frame ? true : false);

  // Member: pod_code
  cdr << ros_message.pod_code;

  // Member: error_code
  cdr << ros_message.error_code;

  // Member: zoom_visible
  cdr << ros_message.zoom_visible;

  // Member: zoom_thermal
  cdr << ros_message.zoom_thermal;

  // Member: pip_mode
  cdr << ros_message.pip_mode;

  // Member: recording
  cdr << (ros_message.recording ? true : false);

  // Member: osd_on
  cdr << (ros_message.osd_on ? true : false);

  // Member: camera_status
  cdr << ros_message.camera_status;

  return true;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_z2mini_msgs
get_serialized_size_key(
  const z2mini_msgs::msg::GimbalState & ros_message,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Member: header
  current_alignment +=
    std_msgs::msg::typesupport_fastrtps_cpp::get_serialized_size_key(
    ros_message.header, current_alignment);

  // Member: link_ok
  {
    size_t item_size = sizeof(ros_message.link_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: mode
  {
    size_t item_size = sizeof(ros_message.mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: pod_status
  {
    size_t item_size = sizeof(ros_message.pod_status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: power_on_upward
  {
    size_t item_size = sizeof(ros_message.power_on_upward);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: tracking_ok
  {
    size_t item_size = sizeof(ros_message.tracking_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: relative_xyz
  {
    size_t array_size = 3;
    size_t item_size = sizeof(ros_message.relative_xyz[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: abs_roll
  {
    size_t item_size = sizeof(ros_message.abs_roll);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: abs_pitch
  {
    size_t item_size = sizeof(ros_message.abs_pitch);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: abs_yaw
  {
    size_t item_size = sizeof(ros_message.abs_yaw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: angular_velocity_xyz
  {
    size_t array_size = 3;
    size_t item_size = sizeof(ros_message.angular_velocity_xyz[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: has_sub_frame
  {
    size_t item_size = sizeof(ros_message.has_sub_frame);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: pod_code
  {
    size_t item_size = sizeof(ros_message.pod_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: error_code
  {
    size_t item_size = sizeof(ros_message.error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: zoom_visible
  {
    size_t item_size = sizeof(ros_message.zoom_visible);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: zoom_thermal
  {
    size_t item_size = sizeof(ros_message.zoom_thermal);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: pip_mode
  {
    size_t item_size = sizeof(ros_message.pip_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: recording
  {
    size_t item_size = sizeof(ros_message.recording);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: osd_on
  {
    size_t item_size = sizeof(ros_message.osd_on);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Member: camera_status
  {
    size_t item_size = sizeof(ros_message.camera_status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

size_t
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_PUBLIC_z2mini_msgs
max_serialized_size_key_GimbalState(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment)
{
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  size_t last_member_size = 0;
  (void)last_member_size;
  (void)padding;
  (void)wchar_size;

  full_bounded = true;
  is_plain = true;

  // Member: header
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size =
        std_msgs::msg::typesupport_fastrtps_cpp::max_serialized_size_key_Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Member: link_ok
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: pod_status
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: power_on_upward
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: tracking_ok
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: relative_xyz
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: abs_roll
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: abs_pitch
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: abs_yaw
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: angular_velocity_xyz
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: has_sub_frame
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: pod_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: error_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Member: zoom_visible
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: zoom_thermal
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Member: pip_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: recording
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: osd_on
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Member: camera_status
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  size_t ret_val = current_alignment - initial_alignment;
  if (is_plain) {
    // All members are plain, and type is not empty.
    // We still need to check that the in-memory alignment
    // is the same as the CDR mandated alignment.
    using DataType = z2mini_msgs::msg::GimbalState;
    is_plain =
      (
      offsetof(DataType, camera_status) +
      last_member_size
      ) == ret_val;
  }

  return ret_val;
}


static bool _GimbalState__cdr_serialize(
  const void * untyped_ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  auto typed_message =
    static_cast<const z2mini_msgs::msg::GimbalState *>(
    untyped_ros_message);
  return cdr_serialize(*typed_message, cdr);
}

static bool _GimbalState__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  auto typed_message =
    static_cast<z2mini_msgs::msg::GimbalState *>(
    untyped_ros_message);
  return cdr_deserialize(cdr, *typed_message);
}

static uint32_t _GimbalState__get_serialized_size(
  const void * untyped_ros_message)
{
  auto typed_message =
    static_cast<const z2mini_msgs::msg::GimbalState *>(
    untyped_ros_message);
  return static_cast<uint32_t>(get_serialized_size(*typed_message, 0));
}

static size_t _GimbalState__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_GimbalState(full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}

static message_type_support_callbacks_t _GimbalState__callbacks = {
  "z2mini_msgs::msg",
  "GimbalState",
  _GimbalState__cdr_serialize,
  _GimbalState__cdr_deserialize,
  _GimbalState__get_serialized_size,
  _GimbalState__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _GimbalState__handle = {
  rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
  &_GimbalState__callbacks,
  get_message_typesupport_handle_function,
  &z2mini_msgs__msg__GimbalState__get_type_hash,
  &z2mini_msgs__msg__GimbalState__get_type_description,
  &z2mini_msgs__msg__GimbalState__get_type_description_sources,
};

}  // namespace typesupport_fastrtps_cpp

}  // namespace msg

}  // namespace z2mini_msgs

namespace rosidl_typesupport_fastrtps_cpp
{

template<>
ROSIDL_TYPESUPPORT_FASTRTPS_CPP_EXPORT_z2mini_msgs
const rosidl_message_type_support_t *
get_message_type_support_handle<z2mini_msgs::msg::GimbalState>()
{
  return &z2mini_msgs::msg::typesupport_fastrtps_cpp::_GimbalState__handle;
}

}  // namespace rosidl_typesupport_fastrtps_cpp

#ifdef __cplusplus
extern "C"
{
#endif

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, z2mini_msgs, msg, GimbalState)() {
  return &z2mini_msgs::msg::typesupport_fastrtps_cpp::_GimbalState__handle;
}

#ifdef __cplusplus
}
#endif
