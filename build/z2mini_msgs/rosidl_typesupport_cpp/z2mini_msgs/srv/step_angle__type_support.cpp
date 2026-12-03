// generated from rosidl_typesupport_cpp/resource/idl__type_support.cpp.em
// with input from z2mini_msgs:srv/StepAngle.idl
// generated code does not contain a copyright notice

#include "cstddef"
#include "rosidl_runtime_c/message_type_support_struct.h"
#include "z2mini_msgs/srv/detail/step_angle__functions.h"
#include "z2mini_msgs/srv/detail/step_angle__struct.hpp"
#include "rosidl_typesupport_cpp/identifier.hpp"
#include "rosidl_typesupport_cpp/message_type_support.hpp"
#include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
#include "rosidl_typesupport_cpp/visibility_control.h"
#include "rosidl_typesupport_interface/macros.h"

namespace z2mini_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _StepAngle_Request_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StepAngle_Request_type_support_ids_t;

static const _StepAngle_Request_type_support_ids_t _StepAngle_Request_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StepAngle_Request_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StepAngle_Request_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StepAngle_Request_type_support_symbol_names_t _StepAngle_Request_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, z2mini_msgs, srv, StepAngle_Request)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, z2mini_msgs, srv, StepAngle_Request)),
  }
};

typedef struct _StepAngle_Request_type_support_data_t
{
  void * data[2];
} _StepAngle_Request_type_support_data_t;

static _StepAngle_Request_type_support_data_t _StepAngle_Request_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StepAngle_Request_message_typesupport_map = {
  2,
  "z2mini_msgs",
  &_StepAngle_Request_message_typesupport_ids.typesupport_identifier[0],
  &_StepAngle_Request_message_typesupport_symbol_names.symbol_name[0],
  &_StepAngle_Request_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StepAngle_Request_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StepAngle_Request_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &z2mini_msgs__srv__StepAngle_Request__get_type_hash,
  &z2mini_msgs__srv__StepAngle_Request__get_type_description,
  &z2mini_msgs__srv__StepAngle_Request__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace z2mini_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<z2mini_msgs::srv::StepAngle_Request>()
{
  return &::z2mini_msgs::srv::rosidl_typesupport_cpp::StepAngle_Request_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, z2mini_msgs, srv, StepAngle_Request)() {
  return get_message_type_support_handle<z2mini_msgs::srv::StepAngle_Request>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "z2mini_msgs/srv/detail/step_angle__functions.h"
// already included above
// #include "z2mini_msgs/srv/detail/step_angle__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace z2mini_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _StepAngle_Response_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StepAngle_Response_type_support_ids_t;

static const _StepAngle_Response_type_support_ids_t _StepAngle_Response_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StepAngle_Response_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StepAngle_Response_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StepAngle_Response_type_support_symbol_names_t _StepAngle_Response_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, z2mini_msgs, srv, StepAngle_Response)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, z2mini_msgs, srv, StepAngle_Response)),
  }
};

typedef struct _StepAngle_Response_type_support_data_t
{
  void * data[2];
} _StepAngle_Response_type_support_data_t;

static _StepAngle_Response_type_support_data_t _StepAngle_Response_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StepAngle_Response_message_typesupport_map = {
  2,
  "z2mini_msgs",
  &_StepAngle_Response_message_typesupport_ids.typesupport_identifier[0],
  &_StepAngle_Response_message_typesupport_symbol_names.symbol_name[0],
  &_StepAngle_Response_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StepAngle_Response_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StepAngle_Response_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &z2mini_msgs__srv__StepAngle_Response__get_type_hash,
  &z2mini_msgs__srv__StepAngle_Response__get_type_description,
  &z2mini_msgs__srv__StepAngle_Response__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace z2mini_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<z2mini_msgs::srv::StepAngle_Response>()
{
  return &::z2mini_msgs::srv::rosidl_typesupport_cpp::StepAngle_Response_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, z2mini_msgs, srv, StepAngle_Response)() {
  return get_message_type_support_handle<z2mini_msgs::srv::StepAngle_Response>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
// already included above
// #include "rosidl_runtime_c/message_type_support_struct.h"
// already included above
// #include "z2mini_msgs/srv/detail/step_angle__functions.h"
// already included above
// #include "z2mini_msgs/srv/detail/step_angle__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
// already included above
// #include "rosidl_typesupport_cpp/message_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace z2mini_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _StepAngle_Event_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StepAngle_Event_type_support_ids_t;

static const _StepAngle_Event_type_support_ids_t _StepAngle_Event_message_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StepAngle_Event_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StepAngle_Event_type_support_symbol_names_t;

#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StepAngle_Event_type_support_symbol_names_t _StepAngle_Event_message_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, z2mini_msgs, srv, StepAngle_Event)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, z2mini_msgs, srv, StepAngle_Event)),
  }
};

typedef struct _StepAngle_Event_type_support_data_t
{
  void * data[2];
} _StepAngle_Event_type_support_data_t;

static _StepAngle_Event_type_support_data_t _StepAngle_Event_message_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StepAngle_Event_message_typesupport_map = {
  2,
  "z2mini_msgs",
  &_StepAngle_Event_message_typesupport_ids.typesupport_identifier[0],
  &_StepAngle_Event_message_typesupport_symbol_names.symbol_name[0],
  &_StepAngle_Event_message_typesupport_data.data[0],
};

static const rosidl_message_type_support_t StepAngle_Event_message_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StepAngle_Event_message_typesupport_map),
  ::rosidl_typesupport_cpp::get_message_typesupport_handle_function,
  &z2mini_msgs__srv__StepAngle_Event__get_type_hash,
  &z2mini_msgs__srv__StepAngle_Event__get_type_description,
  &z2mini_msgs__srv__StepAngle_Event__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace z2mini_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
get_message_type_support_handle<z2mini_msgs::srv::StepAngle_Event>()
{
  return &::z2mini_msgs::srv::rosidl_typesupport_cpp::StepAngle_Event_message_type_support_handle;
}

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_message_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__MESSAGE_SYMBOL_NAME(rosidl_typesupport_cpp, z2mini_msgs, srv, StepAngle_Event)() {
  return get_message_type_support_handle<z2mini_msgs::srv::StepAngle_Event>();
}

#ifdef __cplusplus
}
#endif
}  // namespace rosidl_typesupport_cpp

// already included above
// #include "cstddef"
#include "rosidl_runtime_c/service_type_support_struct.h"
#include "rosidl_typesupport_cpp/service_type_support.hpp"
// already included above
// #include "z2mini_msgs/srv/detail/step_angle__struct.hpp"
// already included above
// #include "rosidl_typesupport_cpp/identifier.hpp"
// already included above
// #include "rosidl_typesupport_c/type_support_map.h"
#include "rosidl_typesupport_cpp/service_type_support_dispatch.hpp"
// already included above
// #include "rosidl_typesupport_cpp/visibility_control.h"
// already included above
// #include "rosidl_typesupport_interface/macros.h"

namespace z2mini_msgs
{

namespace srv
{

namespace rosidl_typesupport_cpp
{

typedef struct _StepAngle_type_support_ids_t
{
  const char * typesupport_identifier[2];
} _StepAngle_type_support_ids_t;

static const _StepAngle_type_support_ids_t _StepAngle_service_typesupport_ids = {
  {
    "rosidl_typesupport_fastrtps_cpp",  // ::rosidl_typesupport_fastrtps_cpp::typesupport_identifier,
    "rosidl_typesupport_introspection_cpp",  // ::rosidl_typesupport_introspection_cpp::typesupport_identifier,
  }
};

typedef struct _StepAngle_type_support_symbol_names_t
{
  const char * symbol_name[2];
} _StepAngle_type_support_symbol_names_t;
#define STRINGIFY_(s) #s
#define STRINGIFY(s) STRINGIFY_(s)

static const _StepAngle_type_support_symbol_names_t _StepAngle_service_typesupport_symbol_names = {
  {
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_fastrtps_cpp, z2mini_msgs, srv, StepAngle)),
    STRINGIFY(ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_introspection_cpp, z2mini_msgs, srv, StepAngle)),
  }
};

typedef struct _StepAngle_type_support_data_t
{
  void * data[2];
} _StepAngle_type_support_data_t;

static _StepAngle_type_support_data_t _StepAngle_service_typesupport_data = {
  {
    0,  // will store the shared library later
    0,  // will store the shared library later
  }
};

static const type_support_map_t _StepAngle_service_typesupport_map = {
  2,
  "z2mini_msgs",
  &_StepAngle_service_typesupport_ids.typesupport_identifier[0],
  &_StepAngle_service_typesupport_symbol_names.symbol_name[0],
  &_StepAngle_service_typesupport_data.data[0],
};

static const rosidl_service_type_support_t StepAngle_service_type_support_handle = {
  ::rosidl_typesupport_cpp::typesupport_identifier,
  reinterpret_cast<const type_support_map_t *>(&_StepAngle_service_typesupport_map),
  ::rosidl_typesupport_cpp::get_service_typesupport_handle_function,
  ::rosidl_typesupport_cpp::get_message_type_support_handle<z2mini_msgs::srv::StepAngle_Request>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<z2mini_msgs::srv::StepAngle_Response>(),
  ::rosidl_typesupport_cpp::get_message_type_support_handle<z2mini_msgs::srv::StepAngle_Event>(),
  &::rosidl_typesupport_cpp::service_create_event_message<z2mini_msgs::srv::StepAngle>,
  &::rosidl_typesupport_cpp::service_destroy_event_message<z2mini_msgs::srv::StepAngle>,
  &z2mini_msgs__srv__StepAngle__get_type_hash,
  &z2mini_msgs__srv__StepAngle__get_type_description,
  &z2mini_msgs__srv__StepAngle__get_type_description_sources,
};

}  // namespace rosidl_typesupport_cpp

}  // namespace srv

}  // namespace z2mini_msgs

namespace rosidl_typesupport_cpp
{

template<>
ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
get_service_type_support_handle<z2mini_msgs::srv::StepAngle>()
{
  return &::z2mini_msgs::srv::rosidl_typesupport_cpp::StepAngle_service_type_support_handle;
}

}  // namespace rosidl_typesupport_cpp

#ifdef __cplusplus
extern "C"
{
#endif

ROSIDL_TYPESUPPORT_CPP_PUBLIC
const rosidl_service_type_support_t *
ROSIDL_TYPESUPPORT_INTERFACE__SERVICE_SYMBOL_NAME(rosidl_typesupport_cpp, z2mini_msgs, srv, StepAngle)() {
  return ::rosidl_typesupport_cpp::get_service_type_support_handle<z2mini_msgs::srv::StepAngle>();
}

#ifdef __cplusplus
}
#endif
