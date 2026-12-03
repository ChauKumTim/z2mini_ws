// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from z2mini_msgs:srv/SetPalette.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/srv/set_palette.h"


#ifndef Z2MINI_MSGS__SRV__DETAIL__SET_PALETTE__STRUCT_H_
#define Z2MINI_MSGS__SRV__DETAIL__SET_PALETTE__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

/// Struct defined in srv/SetPalette in the package z2mini_msgs.
typedef struct z2mini_msgs__srv__SetPalette_Request
{
  /// 0 = next palette, 1..10 = palette number
  uint8_t mode;
} z2mini_msgs__srv__SetPalette_Request;

// Struct for a sequence of z2mini_msgs__srv__SetPalette_Request.
typedef struct z2mini_msgs__srv__SetPalette_Request__Sequence
{
  z2mini_msgs__srv__SetPalette_Request * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} z2mini_msgs__srv__SetPalette_Request__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'message'
#include "rosidl_runtime_c/string.h"

/// Struct defined in srv/SetPalette in the package z2mini_msgs.
typedef struct z2mini_msgs__srv__SetPalette_Response
{
  bool success;
  rosidl_runtime_c__String message;
} z2mini_msgs__srv__SetPalette_Response;

// Struct for a sequence of z2mini_msgs__srv__SetPalette_Response.
typedef struct z2mini_msgs__srv__SetPalette_Response__Sequence
{
  z2mini_msgs__srv__SetPalette_Response * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} z2mini_msgs__srv__SetPalette_Response__Sequence;

// Constants defined in the message

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.h"

// constants for array fields with an upper bound
// request
enum
{
  z2mini_msgs__srv__SetPalette_Event__request__MAX_SIZE = 1
};
// response
enum
{
  z2mini_msgs__srv__SetPalette_Event__response__MAX_SIZE = 1
};

/// Struct defined in srv/SetPalette in the package z2mini_msgs.
typedef struct z2mini_msgs__srv__SetPalette_Event
{
  service_msgs__msg__ServiceEventInfo info;
  z2mini_msgs__srv__SetPalette_Request__Sequence request;
  z2mini_msgs__srv__SetPalette_Response__Sequence response;
} z2mini_msgs__srv__SetPalette_Event;

// Struct for a sequence of z2mini_msgs__srv__SetPalette_Event.
typedef struct z2mini_msgs__srv__SetPalette_Event__Sequence
{
  z2mini_msgs__srv__SetPalette_Event * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} z2mini_msgs__srv__SetPalette_Event__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // Z2MINI_MSGS__SRV__DETAIL__SET_PALETTE__STRUCT_H_
