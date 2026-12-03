// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from z2mini_msgs:msg/GimbalState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/msg/gimbal_state.h"


#ifndef Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__STRUCT_H_
#define Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/GimbalState in the package z2mini_msgs.
typedef struct z2mini_msgs__msg__GimbalState
{
  std_msgs__msg__Header header;
  /// a CRC-valid reply was received within link_timeout_s
  bool link_ok;
  /// pod operating mode byte (0x10, 0x11, 0x12, ...)
  uint8_t mode;
  /// raw pod status word (bytes 6-7)
  uint16_t pod_status;
  /// B12 of pod status: true = upward power-on
  bool power_on_upward;
  /// B0 of pod status
  bool tracking_ok;
  /// Camera angle relative to carrier, from the motor encoders. Raw X/Y/Z axes of the
  /// camera frame (protocol appendix 4), radians. The mapping to roll/pitch/yaw is
  /// confirmed on the bench, see README.
  float relative_xyz[3];
  /// Absolute camera attitude (depends on carrier INS data), radians
  float abs_roll;
  float abs_pitch;
  float abs_yaw;
  /// Absolute angular velocity of the camera, rad/s (camera X/Y/Z axes)
  float angular_velocity_xyz[3];
  bool has_sub_frame;
  /// 52 = Z-2Mini
  uint8_t pod_code;
  uint16_t error_code;
  /// x
  float zoom_visible;
  /// x
  float zoom_thermal;
  /// 0..4 (B2..B0 of camera status)
  uint8_t pip_mode;
  bool recording;
  bool osd_on;
  /// raw
  uint16_t camera_status;
} z2mini_msgs__msg__GimbalState;

// Struct for a sequence of z2mini_msgs__msg__GimbalState.
typedef struct z2mini_msgs__msg__GimbalState__Sequence
{
  z2mini_msgs__msg__GimbalState * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} z2mini_msgs__msg__GimbalState__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__STRUCT_H_
