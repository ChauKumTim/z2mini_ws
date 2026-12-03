// generated from rosidl_typesupport_fastrtps_c/resource/idl__type_support_c.cpp.em
// with input from z2mini_msgs:msg/GimbalState.idl
// generated code does not contain a copyright notice
#include "z2mini_msgs/msg/detail/gimbal_state__rosidl_typesupport_fastrtps_c.h"


#include <cassert>
#include <cstddef>
#include <limits>
#include <string>
#include "rosidl_typesupport_fastrtps_c/identifier.h"
#include "rosidl_typesupport_fastrtps_c/serialization_helpers.hpp"
#include "rosidl_typesupport_fastrtps_c/wstring_conversion.hpp"
#include "rosidl_typesupport_fastrtps_cpp/message_type_support.h"
#include "z2mini_msgs/msg/rosidl_typesupport_fastrtps_c__visibility_control.h"
#include "z2mini_msgs/msg/detail/gimbal_state__struct.h"
#include "z2mini_msgs/msg/detail/gimbal_state__functions.h"
#include "fastcdr/Cdr.h"

#ifndef _WIN32
# pragma GCC diagnostic push
# pragma GCC diagnostic ignored "-Wunused-parameter"
# ifdef __clang__
#  pragma clang diagnostic ignored "-Wdeprecated-register"
#  pragma clang diagnostic ignored "-Wreturn-type-c-linkage"
# endif
#endif
#ifndef _WIN32
# pragma GCC diagnostic pop
#endif

// includes and forward declarations of message dependencies and their conversion functions

#if defined(__cplusplus)
extern "C"
{
#endif

#include "std_msgs/msg/detail/header__functions.h"  // header

// forward declare type support functions

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_z2mini_msgs
bool cdr_serialize_std_msgs__msg__Header(
  const std_msgs__msg__Header * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_z2mini_msgs
bool cdr_deserialize_std_msgs__msg__Header(
  eprosima::fastcdr::Cdr & cdr,
  std_msgs__msg__Header * ros_message);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_z2mini_msgs
size_t get_serialized_size_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_z2mini_msgs
size_t max_serialized_size_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_z2mini_msgs
bool cdr_serialize_key_std_msgs__msg__Header(
  const std_msgs__msg__Header * ros_message,
  eprosima::fastcdr::Cdr & cdr);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_z2mini_msgs
size_t get_serialized_size_key_std_msgs__msg__Header(
  const void * untyped_ros_message,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_z2mini_msgs
size_t max_serialized_size_key_std_msgs__msg__Header(
  bool & full_bounded,
  bool & is_plain,
  size_t current_alignment);

ROSIDL_TYPESUPPORT_FASTRTPS_C_IMPORT_z2mini_msgs
const rosidl_message_type_support_t *
  ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, std_msgs, msg, Header)();


using _GimbalState__ros_msg_type = z2mini_msgs__msg__GimbalState;


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_z2mini_msgs
bool cdr_serialize_z2mini_msgs__msg__GimbalState(
  const z2mini_msgs__msg__GimbalState * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: header
  {
    cdr_serialize_std_msgs__msg__Header(
      &ros_message->header, cdr);
  }

  // Field name: link_ok
  {
    cdr << (ros_message->link_ok ? true : false);
  }

  // Field name: mode
  {
    cdr << ros_message->mode;
  }

  // Field name: pod_status
  {
    cdr << ros_message->pod_status;
  }

  // Field name: power_on_upward
  {
    cdr << (ros_message->power_on_upward ? true : false);
  }

  // Field name: tracking_ok
  {
    cdr << (ros_message->tracking_ok ? true : false);
  }

  // Field name: relative_xyz
  {
    size_t size = 3;
    auto array_ptr = ros_message->relative_xyz;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: abs_roll
  {
    cdr << ros_message->abs_roll;
  }

  // Field name: abs_pitch
  {
    cdr << ros_message->abs_pitch;
  }

  // Field name: abs_yaw
  {
    cdr << ros_message->abs_yaw;
  }

  // Field name: angular_velocity_xyz
  {
    size_t size = 3;
    auto array_ptr = ros_message->angular_velocity_xyz;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: has_sub_frame
  {
    cdr << (ros_message->has_sub_frame ? true : false);
  }

  // Field name: pod_code
  {
    cdr << ros_message->pod_code;
  }

  // Field name: error_code
  {
    cdr << ros_message->error_code;
  }

  // Field name: zoom_visible
  {
    cdr << ros_message->zoom_visible;
  }

  // Field name: zoom_thermal
  {
    cdr << ros_message->zoom_thermal;
  }

  // Field name: pip_mode
  {
    cdr << ros_message->pip_mode;
  }

  // Field name: recording
  {
    cdr << (ros_message->recording ? true : false);
  }

  // Field name: osd_on
  {
    cdr << (ros_message->osd_on ? true : false);
  }

  // Field name: camera_status
  {
    cdr << ros_message->camera_status;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_z2mini_msgs
bool cdr_deserialize_z2mini_msgs__msg__GimbalState(
  eprosima::fastcdr::Cdr & cdr,
  z2mini_msgs__msg__GimbalState * ros_message)
{
  // Field name: header
  {
    cdr_deserialize_std_msgs__msg__Header(cdr, &ros_message->header);
  }

  // Field name: link_ok
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->link_ok = tmp ? true : false;
  }

  // Field name: mode
  {
    cdr >> ros_message->mode;
  }

  // Field name: pod_status
  {
    cdr >> ros_message->pod_status;
  }

  // Field name: power_on_upward
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->power_on_upward = tmp ? true : false;
  }

  // Field name: tracking_ok
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->tracking_ok = tmp ? true : false;
  }

  // Field name: relative_xyz
  {
    size_t size = 3;
    auto array_ptr = ros_message->relative_xyz;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: abs_roll
  {
    cdr >> ros_message->abs_roll;
  }

  // Field name: abs_pitch
  {
    cdr >> ros_message->abs_pitch;
  }

  // Field name: abs_yaw
  {
    cdr >> ros_message->abs_yaw;
  }

  // Field name: angular_velocity_xyz
  {
    size_t size = 3;
    auto array_ptr = ros_message->angular_velocity_xyz;
    cdr.deserialize_array(array_ptr, size);
  }

  // Field name: has_sub_frame
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->has_sub_frame = tmp ? true : false;
  }

  // Field name: pod_code
  {
    cdr >> ros_message->pod_code;
  }

  // Field name: error_code
  {
    cdr >> ros_message->error_code;
  }

  // Field name: zoom_visible
  {
    cdr >> ros_message->zoom_visible;
  }

  // Field name: zoom_thermal
  {
    cdr >> ros_message->zoom_thermal;
  }

  // Field name: pip_mode
  {
    cdr >> ros_message->pip_mode;
  }

  // Field name: recording
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->recording = tmp ? true : false;
  }

  // Field name: osd_on
  {
    uint8_t tmp;
    cdr >> tmp;
    ros_message->osd_on = tmp ? true : false;
  }

  // Field name: camera_status
  {
    cdr >> ros_message->camera_status;
  }

  return true;
}  // NOLINT(readability/fn_size)


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_z2mini_msgs
size_t get_serialized_size_z2mini_msgs__msg__GimbalState(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _GimbalState__ros_msg_type * ros_message = static_cast<const _GimbalState__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;
  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: header
  current_alignment += get_serialized_size_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);

  // Field name: link_ok
  {
    size_t item_size = sizeof(ros_message->link_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mode
  {
    size_t item_size = sizeof(ros_message->mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pod_status
  {
    size_t item_size = sizeof(ros_message->pod_status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: power_on_upward
  {
    size_t item_size = sizeof(ros_message->power_on_upward);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: tracking_ok
  {
    size_t item_size = sizeof(ros_message->tracking_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: relative_xyz
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->relative_xyz;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: abs_roll
  {
    size_t item_size = sizeof(ros_message->abs_roll);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: abs_pitch
  {
    size_t item_size = sizeof(ros_message->abs_pitch);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: abs_yaw
  {
    size_t item_size = sizeof(ros_message->abs_yaw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: angular_velocity_xyz
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->angular_velocity_xyz;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: has_sub_frame
  {
    size_t item_size = sizeof(ros_message->has_sub_frame);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pod_code
  {
    size_t item_size = sizeof(ros_message->pod_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: error_code
  {
    size_t item_size = sizeof(ros_message->error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: zoom_visible
  {
    size_t item_size = sizeof(ros_message->zoom_visible);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: zoom_thermal
  {
    size_t item_size = sizeof(ros_message->zoom_thermal);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pip_mode
  {
    size_t item_size = sizeof(ros_message->pip_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: recording
  {
    size_t item_size = sizeof(ros_message->recording);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: osd_on
  {
    size_t item_size = sizeof(ros_message->osd_on);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: camera_status
  {
    size_t item_size = sizeof(ros_message->camera_status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}


ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_z2mini_msgs
size_t max_serialized_size_z2mini_msgs__msg__GimbalState(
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

  // Field name: header
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_std_msgs__msg__Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: link_ok
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: pod_status
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: power_on_upward
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: tracking_ok
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: relative_xyz
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: abs_roll
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: abs_pitch
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: abs_yaw
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: angular_velocity_xyz
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: has_sub_frame
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: pod_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: error_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: zoom_visible
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: zoom_thermal
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: pip_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: recording
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: osd_on
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: camera_status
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
    using DataType = z2mini_msgs__msg__GimbalState;
    is_plain =
      (
      offsetof(DataType, camera_status) +
      last_member_size
      ) == ret_val;
  }
  return ret_val;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_z2mini_msgs
bool cdr_serialize_key_z2mini_msgs__msg__GimbalState(
  const z2mini_msgs__msg__GimbalState * ros_message,
  eprosima::fastcdr::Cdr & cdr)
{
  // Field name: header
  {
    cdr_serialize_key_std_msgs__msg__Header(
      &ros_message->header, cdr);
  }

  // Field name: link_ok
  {
    cdr << (ros_message->link_ok ? true : false);
  }

  // Field name: mode
  {
    cdr << ros_message->mode;
  }

  // Field name: pod_status
  {
    cdr << ros_message->pod_status;
  }

  // Field name: power_on_upward
  {
    cdr << (ros_message->power_on_upward ? true : false);
  }

  // Field name: tracking_ok
  {
    cdr << (ros_message->tracking_ok ? true : false);
  }

  // Field name: relative_xyz
  {
    size_t size = 3;
    auto array_ptr = ros_message->relative_xyz;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: abs_roll
  {
    cdr << ros_message->abs_roll;
  }

  // Field name: abs_pitch
  {
    cdr << ros_message->abs_pitch;
  }

  // Field name: abs_yaw
  {
    cdr << ros_message->abs_yaw;
  }

  // Field name: angular_velocity_xyz
  {
    size_t size = 3;
    auto array_ptr = ros_message->angular_velocity_xyz;
    cdr.serialize_array(array_ptr, size);
  }

  // Field name: has_sub_frame
  {
    cdr << (ros_message->has_sub_frame ? true : false);
  }

  // Field name: pod_code
  {
    cdr << ros_message->pod_code;
  }

  // Field name: error_code
  {
    cdr << ros_message->error_code;
  }

  // Field name: zoom_visible
  {
    cdr << ros_message->zoom_visible;
  }

  // Field name: zoom_thermal
  {
    cdr << ros_message->zoom_thermal;
  }

  // Field name: pip_mode
  {
    cdr << ros_message->pip_mode;
  }

  // Field name: recording
  {
    cdr << (ros_message->recording ? true : false);
  }

  // Field name: osd_on
  {
    cdr << (ros_message->osd_on ? true : false);
  }

  // Field name: camera_status
  {
    cdr << ros_message->camera_status;
  }

  return true;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_z2mini_msgs
size_t get_serialized_size_key_z2mini_msgs__msg__GimbalState(
  const void * untyped_ros_message,
  size_t current_alignment)
{
  const _GimbalState__ros_msg_type * ros_message = static_cast<const _GimbalState__ros_msg_type *>(untyped_ros_message);
  (void)ros_message;

  size_t initial_alignment = current_alignment;

  const size_t padding = 4;
  const size_t wchar_size = 4;
  (void)padding;
  (void)wchar_size;

  // Field name: header
  current_alignment += get_serialized_size_key_std_msgs__msg__Header(
    &(ros_message->header), current_alignment);

  // Field name: link_ok
  {
    size_t item_size = sizeof(ros_message->link_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: mode
  {
    size_t item_size = sizeof(ros_message->mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pod_status
  {
    size_t item_size = sizeof(ros_message->pod_status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: power_on_upward
  {
    size_t item_size = sizeof(ros_message->power_on_upward);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: tracking_ok
  {
    size_t item_size = sizeof(ros_message->tracking_ok);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: relative_xyz
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->relative_xyz;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: abs_roll
  {
    size_t item_size = sizeof(ros_message->abs_roll);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: abs_pitch
  {
    size_t item_size = sizeof(ros_message->abs_pitch);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: abs_yaw
  {
    size_t item_size = sizeof(ros_message->abs_yaw);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: angular_velocity_xyz
  {
    size_t array_size = 3;
    auto array_ptr = ros_message->angular_velocity_xyz;
    (void)array_ptr;
    size_t item_size = sizeof(array_ptr[0]);
    current_alignment += array_size * item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: has_sub_frame
  {
    size_t item_size = sizeof(ros_message->has_sub_frame);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pod_code
  {
    size_t item_size = sizeof(ros_message->pod_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: error_code
  {
    size_t item_size = sizeof(ros_message->error_code);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: zoom_visible
  {
    size_t item_size = sizeof(ros_message->zoom_visible);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: zoom_thermal
  {
    size_t item_size = sizeof(ros_message->zoom_thermal);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: pip_mode
  {
    size_t item_size = sizeof(ros_message->pip_mode);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: recording
  {
    size_t item_size = sizeof(ros_message->recording);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: osd_on
  {
    size_t item_size = sizeof(ros_message->osd_on);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  // Field name: camera_status
  {
    size_t item_size = sizeof(ros_message->camera_status);
    current_alignment += item_size +
      eprosima::fastcdr::Cdr::alignment(current_alignment, item_size);
  }

  return current_alignment - initial_alignment;
}

ROSIDL_TYPESUPPORT_FASTRTPS_C_PUBLIC_z2mini_msgs
size_t max_serialized_size_key_z2mini_msgs__msg__GimbalState(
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
  // Field name: header
  {
    size_t array_size = 1;
    last_member_size = 0;
    for (size_t index = 0; index < array_size; ++index) {
      bool inner_full_bounded;
      bool inner_is_plain;
      size_t inner_size;
      inner_size =
        max_serialized_size_key_std_msgs__msg__Header(
        inner_full_bounded, inner_is_plain, current_alignment);
      last_member_size += inner_size;
      current_alignment += inner_size;
      full_bounded &= inner_full_bounded;
      is_plain &= inner_is_plain;
    }
  }

  // Field name: link_ok
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: pod_status
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: power_on_upward
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: tracking_ok
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: relative_xyz
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: abs_roll
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: abs_pitch
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: abs_yaw
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: angular_velocity_xyz
  {
    size_t array_size = 3;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: has_sub_frame
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: pod_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: error_code
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint16_t);
    current_alignment += array_size * sizeof(uint16_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint16_t));
  }

  // Field name: zoom_visible
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: zoom_thermal
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint32_t);
    current_alignment += array_size * sizeof(uint32_t) +
      eprosima::fastcdr::Cdr::alignment(current_alignment, sizeof(uint32_t));
  }

  // Field name: pip_mode
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: recording
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: osd_on
  {
    size_t array_size = 1;
    last_member_size = array_size * sizeof(uint8_t);
    current_alignment += array_size * sizeof(uint8_t);
  }

  // Field name: camera_status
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
    using DataType = z2mini_msgs__msg__GimbalState;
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
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  const z2mini_msgs__msg__GimbalState * ros_message = static_cast<const z2mini_msgs__msg__GimbalState *>(untyped_ros_message);
  (void)ros_message;
  return cdr_serialize_z2mini_msgs__msg__GimbalState(ros_message, cdr);
}

static bool _GimbalState__cdr_deserialize(
  eprosima::fastcdr::Cdr & cdr,
  void * untyped_ros_message)
{
  if (!untyped_ros_message) {
    fprintf(stderr, "ros message handle is null\n");
    return false;
  }
  z2mini_msgs__msg__GimbalState * ros_message = static_cast<z2mini_msgs__msg__GimbalState *>(untyped_ros_message);
  (void)ros_message;
  return cdr_deserialize_z2mini_msgs__msg__GimbalState(cdr, ros_message);
}

static uint32_t _GimbalState__get_serialized_size(const void * untyped_ros_message)
{
  return static_cast<uint32_t>(
    get_serialized_size_z2mini_msgs__msg__GimbalState(
      untyped_ros_message, 0));
}

static size_t _GimbalState__max_serialized_size(char & bounds_info)
{
  bool full_bounded;
  bool is_plain;
  size_t ret_val;

  ret_val = max_serialized_size_z2mini_msgs__msg__GimbalState(
    full_bounded, is_plain, 0);

  bounds_info =
    is_plain ? ROSIDL_TYPESUPPORT_FASTRTPS_PLAIN_TYPE :
    full_bounded ? ROSIDL_TYPESUPPORT_FASTRTPS_BOUNDED_TYPE : ROSIDL_TYPESUPPORT_FASTRTPS_UNBOUNDED_TYPE;
  return ret_val;
}


static message_type_support_callbacks_t __callbacks_GimbalState = {
  "z2mini_msgs::msg",
  "GimbalState",
  _GimbalState__cdr_serialize,
  _GimbalState__cdr_deserialize,
  _GimbalState__get_serialized_size,
  _GimbalState__max_serialized_size,
  nullptr
};

static rosidl_message_type_support_t _GimbalState__type_support = {
  rosidl_typesupport_fastrtps_c__identifier,
  &__callbacks_GimbalState,
  get_message_typesupport_handle_function,
  &z2mini_msgs__msg__GimbalState__get_type_hash,
  &z2mini_msgs__msg__GimbalState__get_type_description,
  &z2mini_msgs__msg__GimbalState__get_type_description_sources,
};

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_c, z2mini_msgs, msg, GimbalState)() {
  return &_GimbalState__type_support;
}

#if defined(__cplusplus)
}
#endif
