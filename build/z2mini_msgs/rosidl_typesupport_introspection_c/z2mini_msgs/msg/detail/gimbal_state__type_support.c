// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from z2mini_msgs:msg/GimbalState.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "z2mini_msgs/msg/detail/gimbal_state__rosidl_typesupport_introspection_c.h"
#include "z2mini_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "z2mini_msgs/msg/detail/gimbal_state__functions.h"
#include "z2mini_msgs/msg/detail/gimbal_state__struct.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/header.h"
// Member `header`
#include "std_msgs/msg/detail/header__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  z2mini_msgs__msg__GimbalState__init(message_memory);
}

void z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_fini_function(void * message_memory)
{
  z2mini_msgs__msg__GimbalState__fini(message_memory);
}

size_t z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__relative_xyz(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__relative_xyz(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__relative_xyz(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__relative_xyz(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__relative_xyz(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__relative_xyz(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__relative_xyz(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

size_t z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__angular_velocity_xyz(
  const void * untyped_member)
{
  (void)untyped_member;
  return 3;
}

const void * z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__angular_velocity_xyz(
  const void * untyped_member, size_t index)
{
  const float * member =
    (const float *)(untyped_member);
  return &member[index];
}

void * z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__angular_velocity_xyz(
  void * untyped_member, size_t index)
{
  float * member =
    (float *)(untyped_member);
  return &member[index];
}

void z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__angular_velocity_xyz(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const float * item =
    ((const float *)
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__angular_velocity_xyz(untyped_member, index));
  float * value =
    (float *)(untyped_value);
  *value = *item;
}

void z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__angular_velocity_xyz(
  void * untyped_member, size_t index, const void * untyped_value)
{
  float * item =
    ((float *)
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__angular_velocity_xyz(untyped_member, index));
  const float * value =
    (const float *)(untyped_value);
  *item = *value;
}

static rosidl_typesupport_introspection_c__MessageMember z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_member_array[20] = {
  {
    "header",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, header),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "link_ok",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, link_ok),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "mode",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, mode),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pod_status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, pod_status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "power_on_upward",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, power_on_upward),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "tracking_ok",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, tracking_ok),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "relative_xyz",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, relative_xyz),  // bytes offset in struct
    NULL,  // default value
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__relative_xyz,  // size() function pointer
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__relative_xyz,  // get_const(index) function pointer
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__relative_xyz,  // get(index) function pointer
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__relative_xyz,  // fetch(index, &value) function pointer
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__relative_xyz,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "abs_roll",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, abs_roll),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "abs_pitch",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, abs_pitch),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "abs_yaw",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, abs_yaw),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "angular_velocity_xyz",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    true,  // is array
    3,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, angular_velocity_xyz),  // bytes offset in struct
    NULL,  // default value
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__size_function__GimbalState__angular_velocity_xyz,  // size() function pointer
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_const_function__GimbalState__angular_velocity_xyz,  // get_const(index) function pointer
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__get_function__GimbalState__angular_velocity_xyz,  // get(index) function pointer
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__fetch_function__GimbalState__angular_velocity_xyz,  // fetch(index, &value) function pointer
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__assign_function__GimbalState__angular_velocity_xyz,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "has_sub_frame",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, has_sub_frame),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pod_code",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, pod_code),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "error_code",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, error_code),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "zoom_visible",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, zoom_visible),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "zoom_thermal",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_FLOAT,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, zoom_thermal),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "pip_mode",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, pip_mode),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "recording",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, recording),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "osd_on",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, osd_on),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "camera_status",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT16,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__msg__GimbalState, camera_status),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_members = {
  "z2mini_msgs__msg",  // message namespace
  "GimbalState",  // message name
  20,  // number of fields
  sizeof(z2mini_msgs__msg__GimbalState),
  false,  // has_any_key_member_
  z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_member_array,  // message members
  z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_init_function,  // function to initialize message memory (memory has to be allocated)
  z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_type_support_handle = {
  0,
  &z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_members,
  get_message_typesupport_handle_function,
  &z2mini_msgs__msg__GimbalState__get_type_hash,
  &z2mini_msgs__msg__GimbalState__get_type_description,
  &z2mini_msgs__msg__GimbalState__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_z2mini_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, msg, GimbalState)() {
  z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, std_msgs, msg, Header)();
  if (!z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_type_support_handle.typesupport_identifier) {
    z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &z2mini_msgs__msg__GimbalState__rosidl_typesupport_introspection_c__GimbalState_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif
