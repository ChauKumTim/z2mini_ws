// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from z2mini_msgs:srv/StepAngle.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/srv/step_angle.h"


#ifndef Z2MINI_MSGS__SRV__DETAIL__STEP_ANGLE__STRUCT_H_
#define Z2MINI_MSGS__SRV__DETAIL__STEP_ANGLE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/StepAngle in the package z2mini_msgs.
typedef struct z2mini_msgs__srv__StepAngle_Request
{
  /// + = up
  float d_pitch_deg;
  /// + = right
  float d_yaw_deg;
} z2mini_msgs__srv__StepAngle_Request;

// Struct for a sequence of z2mini_msgs__srv__StepAngle_Request.
typedef struct z2mini_msgs__srv__StepAngle_Request__Sequence
{
  z2mini_msgs__srv__StepAngle_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} z2mini_msgs__srv__StepAngle_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/StepAngle in the package z2mini_msgs.
typedef struct z2mini_msgs__srv__StepAngle_Response
{
  bool success;
  rosidl_runtime_c__String message;
  float target_pitch_deg;
  float target_yaw_deg;
} z2mini_msgs__srv__StepAngle_Response;

// Struct for a sequence of z2mini_msgs__srv__StepAngle_Response.
typedef struct z2mini_msgs__srv__StepAngle_Response__Sequence
{
  z2mini_msgs__srv__StepAngle_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} z2mini_msgs__srv__StepAngle_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  z2mini_msgs__srv__StepAngle_Event__request__MAX_SIZE = 1
};
// response
enum
{
  z2mini_msgs__srv__StepAngle_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/StepAngle in the package z2mini_msgs.
typedef struct z2mini_msgs__srv__StepAngle_Event
{
  service_msgs__msg__ServiceEventInfo info;
  z2mini_msgs__srv__StepAngle_Request__Sequence request;
  z2mini_msgs__srv__StepAngle_Response__Sequence response;
} z2mini_msgs__srv__StepAngle_Event;

// Struct for a sequence of z2mini_msgs__srv__StepAngle_Event.
typedef struct z2mini_msgs__srv__StepAngle_Event__Sequence
{
  z2mini_msgs__srv__StepAngle_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} z2mini_msgs__srv__StepAngle_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // Z2MINI_MSGS__SRV__DETAIL__STEP_ANGLE__STRUCT_H_
