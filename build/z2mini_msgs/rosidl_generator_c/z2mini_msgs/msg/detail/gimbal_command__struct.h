// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from z2mini_msgs:msg/GimbalCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/msg/gimbal_command.h"


#ifndef Z2MINI_MSGS__MSG__DETAIL__GIMBAL_COMMAND__STRUCT_H_
#define Z2MINI_MSGS__MSG__DETAIL__GIMBAL_COMMAND__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

// Constants defined in the message

/// Constant 'MODE_KEEP'.
/**
  * mode: MODE_KEEP leaves the pod's current mode untouched (only the control values are sent).
 */
enum
{
  z2mini_msgs__msg__GimbalCommand__MODE_KEEP = 0
};

/// Constant 'MODE_ANGLE'.
/**
  * 0x10 roll/pitch = Euler angle [rad], yaw = relative angle [rad]
 */
enum
{
  z2mini_msgs__msg__GimbalCommand__MODE_ANGLE = 16
};

/// Constant 'MODE_HEAD_LOCK'.
/**
  * 0x11 pitch/yaw = angular rate
 */
enum
{
  z2mini_msgs__msg__GimbalCommand__MODE_HEAD_LOCK = 17
};

/// Constant 'MODE_HEAD_FOLLOW'.
/**
  * 0x12 pitch/yaw = angular rate, yaw 0 follows carrier
 */
enum
{
  z2mini_msgs__msg__GimbalCommand__MODE_HEAD_FOLLOW = 18
};

/// Constant 'MODE_ORTHOVIEW'.
/**
  * 0x13 yaw = angular rate
 */
enum
{
  z2mini_msgs__msg__GimbalCommand__MODE_ORTHOVIEW = 19
};

/// Constant 'MODE_EULER'.
/**
  * 0x14 roll/pitch/yaw = Euler angle
 */
enum
{
  z2mini_msgs__msg__GimbalCommand__MODE_EULER = 20
};

/// Constant 'MODE_FPV'.
/**
  * 0x1C roll/pitch/yaw = relative angle
 */
enum
{
  z2mini_msgs__msg__GimbalCommand__MODE_FPV = 28
};

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"

/// Struct defined in msg/GimbalCommand in the package z2mini_msgs.
/**
  * Gimbal command in SI units (rad, rad/s). The sign of each axis on the real pod is
  * confirmed during the bench test (see z2mini_gimbal README, "Results to fill in").
 */
typedef struct z2mini_msgs__msg__GimbalCommand
{
  std_msgs__msg__Header header;
  uint8_t mode;
  /// rad or rad/s depending on mode
  float roll;
  float pitch;
  float yaw;
  /// false -> control values are marked invalid (pod holds / follows carrier)
  bool valid;
} z2mini_msgs__msg__GimbalCommand;

// Struct for a sequence of z2mini_msgs__msg__GimbalCommand.
typedef struct z2mini_msgs__msg__GimbalCommand__Sequence
{
  z2mini_msgs__msg__GimbalCommand * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} z2mini_msgs__msg__GimbalCommand__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // Z2MINI_MSGS__MSG__DETAIL__GIMBAL_COMMAND__STRUCT_H_
