// generated from rosidl_typesupport_introspection_c/resource/idl__type_support.c.em
// with input from z2mini_msgs:srv/SetPipMode.idl
// generated code does not contain a copyright notice

#include <stddef.h>
#include "z2mini_msgs/srv/detail/set_pip_mode__rosidl_typesupport_introspection_c.h"
#include "z2mini_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
#include "rosidl_typesupport_introspection_c/field_types.h"
#include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/message_introspection.h"
#include "z2mini_msgs/srv/detail/set_pip_mode__functions.h"
#include "z2mini_msgs/srv/detail/set_pip_mode__struct.h"


#ifdef __cplusplus
extern "C"
{
#endif

void z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  z2mini_msgs__srv__SetPipMode_Request__init(message_memory);
}

void z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_fini_function(void * message_memory)
{
  z2mini_msgs__srv__SetPipMode_Request__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_message_member_array[1] = {
  {
    "mode",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_UINT8,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__srv__SetPipMode_Request, mode),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_message_members = {
  "z2mini_msgs__srv",  // message namespace
  "SetPipMode_Request",  // message name
  1,  // number of fields
  sizeof(z2mini_msgs__srv__SetPipMode_Request),
  false,  // has_any_key_member_
  z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_message_member_array,  // message members
  z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_init_function,  // function to initialize message memory (memory has to be allocated)
  z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_message_type_support_handle = {
  0,
  &z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_message_members,
  get_message_typesupport_handle_function,
  &z2mini_msgs__srv__SetPipMode_Request__get_type_hash,
  &z2mini_msgs__srv__SetPipMode_Request__get_type_description,
  &z2mini_msgs__srv__SetPipMode_Request__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_z2mini_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Request)() {
  if (!z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_message_type_support_handle.typesupport_identifier) {
    z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "z2mini_msgs/srv/detail/set_pip_mode__rosidl_typesupport_introspection_c.h"
// already included above
// #include "z2mini_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "z2mini_msgs/srv/detail/set_pip_mode__functions.h"
// already included above
// #include "z2mini_msgs/srv/detail/set_pip_mode__struct.h"


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

#ifdef __cplusplus
extern "C"
{
#endif

void z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  z2mini_msgs__srv__SetPipMode_Response__init(message_memory);
}

void z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_fini_function(void * message_memory)
{
  z2mini_msgs__srv__SetPipMode_Response__fini(message_memory);
}

static rosidl_typesupport_introspection_c__MessageMember z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_message_member_array[2] = {
  {
    "success",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_BOOLEAN,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__srv__SetPipMode_Response, success),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "message",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_STRING,  // type
    0,  // upper bound of string
    NULL,  // members of sub message
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__srv__SetPipMode_Response, message),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_message_members = {
  "z2mini_msgs__srv",  // message namespace
  "SetPipMode_Response",  // message name
  2,  // number of fields
  sizeof(z2mini_msgs__srv__SetPipMode_Response),
  false,  // has_any_key_member_
  z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_message_member_array,  // message members
  z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_init_function,  // function to initialize message memory (memory has to be allocated)
  z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_message_type_support_handle = {
  0,
  &z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_message_members,
  get_message_typesupport_handle_function,
  &z2mini_msgs__srv__SetPipMode_Response__get_type_hash,
  &z2mini_msgs__srv__SetPipMode_Response__get_type_description,
  &z2mini_msgs__srv__SetPipMode_Response__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_z2mini_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Response)() {
  if (!z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_message_type_support_handle.typesupport_identifier) {
    z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

// already included above
// #include <stddef.h>
// already included above
// #include "z2mini_msgs/srv/detail/set_pip_mode__rosidl_typesupport_introspection_c.h"
// already included above
// #include "z2mini_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "rosidl_typesupport_introspection_c/field_types.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
// already included above
// #include "rosidl_typesupport_introspection_c/message_introspection.h"
// already included above
// #include "z2mini_msgs/srv/detail/set_pip_mode__functions.h"
// already included above
// #include "z2mini_msgs/srv/detail/set_pip_mode__struct.h"


// Include directives for member types
// Member `info`
#include "service_msgs/msg/service_event_info.h"
// Member `info`
#include "service_msgs/msg/detail/service_event_info__rosidl_typesupport_introspection_c.h"
// Member `request`
// Member `response`
#include "z2mini_msgs/srv/set_pip_mode.h"
// Member `request`
// Member `response`
// already included above
// #include "z2mini_msgs/srv/detail/set_pip_mode__rosidl_typesupport_introspection_c.h"

#ifdef __cplusplus
extern "C"
{
#endif

void z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_init_function(
  void * message_memory, enum rosidl_runtime_c__message_initialization _init)
{
  // TODO(karsten1987): initializers are not yet implemented for typesupport c
  // see https://github.com/ros2/ros2/issues/397
  (void) _init;
  z2mini_msgs__srv__SetPipMode_Event__init(message_memory);
}

void z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_fini_function(void * message_memory)
{
  z2mini_msgs__srv__SetPipMode_Event__fini(message_memory);
}

size_t z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__size_function__SetPipMode_Event__request(
  const void * untyped_member)
{
  const z2mini_msgs__srv__SetPipMode_Request__Sequence * member =
    (const z2mini_msgs__srv__SetPipMode_Request__Sequence *)(untyped_member);
  return member->size;
}

const void * z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_const_function__SetPipMode_Event__request(
  const void * untyped_member, size_t index)
{
  const z2mini_msgs__srv__SetPipMode_Request__Sequence * member =
    (const z2mini_msgs__srv__SetPipMode_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void * z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_function__SetPipMode_Event__request(
  void * untyped_member, size_t index)
{
  z2mini_msgs__srv__SetPipMode_Request__Sequence * member =
    (z2mini_msgs__srv__SetPipMode_Request__Sequence *)(untyped_member);
  return &member->data[index];
}

void z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__fetch_function__SetPipMode_Event__request(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const z2mini_msgs__srv__SetPipMode_Request * item =
    ((const z2mini_msgs__srv__SetPipMode_Request *)
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_const_function__SetPipMode_Event__request(untyped_member, index));
  z2mini_msgs__srv__SetPipMode_Request * value =
    (z2mini_msgs__srv__SetPipMode_Request *)(untyped_value);
  *value = *item;
}

void z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__assign_function__SetPipMode_Event__request(
  void * untyped_member, size_t index, const void * untyped_value)
{
  z2mini_msgs__srv__SetPipMode_Request * item =
    ((z2mini_msgs__srv__SetPipMode_Request *)
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_function__SetPipMode_Event__request(untyped_member, index));
  const z2mini_msgs__srv__SetPipMode_Request * value =
    (const z2mini_msgs__srv__SetPipMode_Request *)(untyped_value);
  *item = *value;
}

bool z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__resize_function__SetPipMode_Event__request(
  void * untyped_member, size_t size)
{
  z2mini_msgs__srv__SetPipMode_Request__Sequence * member =
    (z2mini_msgs__srv__SetPipMode_Request__Sequence *)(untyped_member);
  z2mini_msgs__srv__SetPipMode_Request__Sequence__fini(member);
  return z2mini_msgs__srv__SetPipMode_Request__Sequence__init(member, size);
}

size_t z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__size_function__SetPipMode_Event__response(
  const void * untyped_member)
{
  const z2mini_msgs__srv__SetPipMode_Response__Sequence * member =
    (const z2mini_msgs__srv__SetPipMode_Response__Sequence *)(untyped_member);
  return member->size;
}

const void * z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_const_function__SetPipMode_Event__response(
  const void * untyped_member, size_t index)
{
  const z2mini_msgs__srv__SetPipMode_Response__Sequence * member =
    (const z2mini_msgs__srv__SetPipMode_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void * z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_function__SetPipMode_Event__response(
  void * untyped_member, size_t index)
{
  z2mini_msgs__srv__SetPipMode_Response__Sequence * member =
    (z2mini_msgs__srv__SetPipMode_Response__Sequence *)(untyped_member);
  return &member->data[index];
}

void z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__fetch_function__SetPipMode_Event__response(
  const void * untyped_member, size_t index, void * untyped_value)
{
  const z2mini_msgs__srv__SetPipMode_Response * item =
    ((const z2mini_msgs__srv__SetPipMode_Response *)
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_const_function__SetPipMode_Event__response(untyped_member, index));
  z2mini_msgs__srv__SetPipMode_Response * value =
    (z2mini_msgs__srv__SetPipMode_Response *)(untyped_value);
  *value = *item;
}

void z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__assign_function__SetPipMode_Event__response(
  void * untyped_member, size_t index, const void * untyped_value)
{
  z2mini_msgs__srv__SetPipMode_Response * item =
    ((z2mini_msgs__srv__SetPipMode_Response *)
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_function__SetPipMode_Event__response(untyped_member, index));
  const z2mini_msgs__srv__SetPipMode_Response * value =
    (const z2mini_msgs__srv__SetPipMode_Response *)(untyped_value);
  *item = *value;
}

bool z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__resize_function__SetPipMode_Event__response(
  void * untyped_member, size_t size)
{
  z2mini_msgs__srv__SetPipMode_Response__Sequence * member =
    (z2mini_msgs__srv__SetPipMode_Response__Sequence *)(untyped_member);
  z2mini_msgs__srv__SetPipMode_Response__Sequence__fini(member);
  return z2mini_msgs__srv__SetPipMode_Response__Sequence__init(member, size);
}

static rosidl_typesupport_introspection_c__MessageMember z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_member_array[3] = {
  {
    "info",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    false,  // is array
    0,  // array size
    false,  // is upper bound
    offsetof(z2mini_msgs__srv__SetPipMode_Event, info),  // bytes offset in struct
    NULL,  // default value
    NULL,  // size() function pointer
    NULL,  // get_const(index) function pointer
    NULL,  // get(index) function pointer
    NULL,  // fetch(index, &value) function pointer
    NULL,  // assign(index, value) function pointer
    NULL  // resize(index) function pointer
  },
  {
    "request",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(z2mini_msgs__srv__SetPipMode_Event, request),  // bytes offset in struct
    NULL,  // default value
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__size_function__SetPipMode_Event__request,  // size() function pointer
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_const_function__SetPipMode_Event__request,  // get_const(index) function pointer
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_function__SetPipMode_Event__request,  // get(index) function pointer
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__fetch_function__SetPipMode_Event__request,  // fetch(index, &value) function pointer
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__assign_function__SetPipMode_Event__request,  // assign(index, value) function pointer
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__resize_function__SetPipMode_Event__request  // resize(index) function pointer
  },
  {
    "response",  // name
    rosidl_typesupport_introspection_c__ROS_TYPE_MESSAGE,  // type
    0,  // upper bound of string
    NULL,  // members of sub message (initialized later)
    false,  // is key
    true,  // is array
    1,  // array size
    true,  // is upper bound
    offsetof(z2mini_msgs__srv__SetPipMode_Event, response),  // bytes offset in struct
    NULL,  // default value
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__size_function__SetPipMode_Event__response,  // size() function pointer
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_const_function__SetPipMode_Event__response,  // get_const(index) function pointer
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__get_function__SetPipMode_Event__response,  // get(index) function pointer
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__fetch_function__SetPipMode_Event__response,  // fetch(index, &value) function pointer
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__assign_function__SetPipMode_Event__response,  // assign(index, value) function pointer
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__resize_function__SetPipMode_Event__response  // resize(index) function pointer
  }
};

static const rosidl_typesupport_introspection_c__MessageMembers z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_members = {
  "z2mini_msgs__srv",  // message namespace
  "SetPipMode_Event",  // message name
  3,  // number of fields
  sizeof(z2mini_msgs__srv__SetPipMode_Event),
  false,  // has_any_key_member_
  z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_member_array,  // message members
  z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_init_function,  // function to initialize message memory (memory has to be allocated)
  z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_fini_function  // function to terminate message instance (will not free memory)
};

// this is not const since it must be initialized on first access
// since C does not allow non-integral compile-time constants
static rosidl_message_type_support_t z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_type_support_handle = {
  0,
  &z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_members,
  get_message_typesupport_handle_function,
  &z2mini_msgs__srv__SetPipMode_Event__get_type_hash,
  &z2mini_msgs__srv__SetPipMode_Event__get_type_description,
  &z2mini_msgs__srv__SetPipMode_Event__get_type_description_sources,
};

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_z2mini_msgs
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Event)() {
  z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_member_array[0].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, service_msgs, msg, ServiceEventInfo)();
  z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_member_array[1].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Request)();
  z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_member_array[2].members_ =
    ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Response)();
  if (!z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_type_support_handle.typesupport_identifier) {
    z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  return &z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_type_support_handle;
}
#ifdef __cplusplus
}
#endif

#include "rosidl_runtime_c/service_type_support_struct.h"
// already included above
// #include "z2mini_msgs/msg/rosidl_typesupport_introspection_c__visibility_control.h"
// already included above
// #include "z2mini_msgs/srv/detail/set_pip_mode__rosidl_typesupport_introspection_c.h"
// already included above
// #include "rosidl_typesupport_introspection_c/identifier.h"
#include "rosidl_typesupport_introspection_c/service_introspection.h"

// this is intentionally not const to allow initialization later to prevent an initialization race
static rosidl_typesupport_introspection_c__ServiceMembers z2mini_msgs__srv__detail__set_pip_mode__rosidl_typesupport_introspection_c__SetPipMode_service_members = {
  "z2mini_msgs__srv",  // service namespace
  "SetPipMode",  // service name
  // the following fields are initialized below on first access
  NULL,  // request message
  // z2mini_msgs__srv__detail__set_pip_mode__rosidl_typesupport_introspection_c__SetPipMode_Request_message_type_support_handle,
  NULL,  // response message
  // z2mini_msgs__srv__detail__set_pip_mode__rosidl_typesupport_introspection_c__SetPipMode_Response_message_type_support_handle
  NULL  // event_message
  // z2mini_msgs__srv__detail__set_pip_mode__rosidl_typesupport_introspection_c__SetPipMode_Response_message_type_support_handle
};


static rosidl_service_type_support_t z2mini_msgs__srv__detail__set_pip_mode__rosidl_typesupport_introspection_c__SetPipMode_service_type_support_handle = {
  0,
  &z2mini_msgs__srv__detail__set_pip_mode__rosidl_typesupport_introspection_c__SetPipMode_service_members,
  get_service_typesupport_handle_function,
  &z2mini_msgs__srv__SetPipMode_Request__rosidl_typesupport_introspection_c__SetPipMode_Request_message_type_support_handle,
  &z2mini_msgs__srv__SetPipMode_Response__rosidl_typesupport_introspection_c__SetPipMode_Response_message_type_support_handle,
  &z2mini_msgs__srv__SetPipMode_Event__rosidl_typesupport_introspection_c__SetPipMode_Event_message_type_support_handle,
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_CREATE_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    z2mini_msgs,
    srv,
    SetPipMode
  ),
  ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_DESTROY_EVENT_MESSAGE_SYMBOL_NAME(
    rosidl_typesupport_c,
    z2mini_msgs,
    srv,
    SetPipMode
  ),
  &z2mini_msgs__srv__SetPipMode__get_type_hash,
  &z2mini_msgs__srv__SetPipMode__get_type_description,
  &z2mini_msgs__srv__SetPipMode__get_type_description_sources,
};

// Forward declaration of message type support functions for service members
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Request)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Response)(void);

const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Event)(void);

ROSIDL_TYPESUPPORT_INTROSPECTION_C_EXPORT_z2mini_msgs
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode)(void) {
  if (!z2mini_msgs__srv__detail__set_pip_mode__rosidl_typesupport_introspection_c__SetPipMode_service_type_support_handle.typesupport_identifier) {
    z2mini_msgs__srv__detail__set_pip_mode__rosidl_typesupport_introspection_c__SetPipMode_service_type_support_handle.typesupport_identifier =
      rosidl_typesupport_introspection_c__identifier;
  }
  rosidl_typesupport_introspection_c__ServiceMembers * service_members =
    (rosidl_typesupport_introspection_c__ServiceMembers *)z2mini_msgs__srv__detail__set_pip_mode__rosidl_typesupport_introspection_c__SetPipMode_service_type_support_handle.data;

  if (!service_members->request_members_) {
    service_members->request_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Request)()->data;
  }
  if (!service_members->response_members_) {
    service_members->response_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Response)()->data;
  }
  if (!service_members->event_members_) {
    service_members->event_members_ =
      (const rosidl_typesupport_introspection_c__MessageMembers *)
      ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_c, z2mini_msgs, srv, SetPipMode_Event)()->data;
  }

  return &z2mini_msgs__srv__detail__set_pip_mode__rosidl_typesupport_introspection_c__SetPipMode_service_type_support_handle;
}
