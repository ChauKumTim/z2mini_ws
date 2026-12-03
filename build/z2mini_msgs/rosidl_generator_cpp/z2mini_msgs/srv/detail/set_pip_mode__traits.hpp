// generated from rosidl_generator_cpp/resource/idl__traits.hpp.em
// with input from z2mini_msgs:srv/SetPipMode.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/srv/set_pip_mode.hpp"


#ifndef Z2MINI_MSGS__SRV__DETAIL__SET_PIP_MODE__TRAITS_HPP_
#define Z2MINI_MSGS__SRV__DETAIL__SET_PIP_MODE__TRAITS_HPP_

#include <stdint.h>

#include <sstream>
#include <string>
#include <type_traits>

#include "z2mini_msgs/srv/detail/set_pip_mode__struct.hpp"
#include "rosidl_runtime_cpp/traits.hpp"

namespace z2mini_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetPipMode_Request & msg,
  std::ostream & out)
{
  out << "{";
  // member: mode
  {
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetPipMode_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: mode
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "mode: ";
    rosidl_generator_traits::value_to_yaml(msg.mode, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetPipMode_Request & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace z2mini_msgs

namespace rosidl_generator_traits
{

[[deprecated("use z2mini_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const z2mini_msgs::srv::SetPipMode_Request & msg,
  std::ostream & out, size_t indentation = 0)
{
  z2mini_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use z2mini_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const z2mini_msgs::srv::SetPipMode_Request & msg)
{
  return z2mini_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<z2mini_msgs::srv::SetPipMode_Request>()
{
  return "z2mini_msgs::srv::SetPipMode_Request";
}

template<>
inline const char * name<z2mini_msgs::srv::SetPipMode_Request>()
{
  return "z2mini_msgs/srv/SetPipMode_Request";
}

template<>
struct has_fixed_size<z2mini_msgs::srv::SetPipMode_Request>
  : std::integral_constant<bool, true> {};

template<>
struct has_bounded_size<z2mini_msgs::srv::SetPipMode_Request>
  : std::integral_constant<bool, true> {};

template<>
struct is_message<z2mini_msgs::srv::SetPipMode_Request>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace z2mini_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetPipMode_Response & msg,
  std::ostream & out)
{
  out << "{";
  // member: success
  {
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << ", ";
  }

  // member: message
  {
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetPipMode_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: success
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "success: ";
    rosidl_generator_traits::value_to_yaml(msg.success, out);
    out << "\n";
  }

  // member: message
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "message: ";
    rosidl_generator_traits::value_to_yaml(msg.message, out);
    out << "\n";
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetPipMode_Response & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace z2mini_msgs

namespace rosidl_generator_traits
{

[[deprecated("use z2mini_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const z2mini_msgs::srv::SetPipMode_Response & msg,
  std::ostream & out, size_t indentation = 0)
{
  z2mini_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use z2mini_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const z2mini_msgs::srv::SetPipMode_Response & msg)
{
  return z2mini_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<z2mini_msgs::srv::SetPipMode_Response>()
{
  return "z2mini_msgs::srv::SetPipMode_Response";
}

template<>
inline const char * name<z2mini_msgs::srv::SetPipMode_Response>()
{
  return "z2mini_msgs/srv/SetPipMode_Response";
}

template<>
struct has_fixed_size<z2mini_msgs::srv::SetPipMode_Response>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<z2mini_msgs::srv::SetPipMode_Response>
  : std::integral_constant<bool, false> {};

template<>
struct is_message<z2mini_msgs::srv::SetPipMode_Response>
  : std::true_type {};

}  // namespace rosidl_generator_traits

// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__traits.hpp"

namespace z2mini_msgs
{

namespace srv
{

inline void to_flow_style_yaml(
  const SetPipMode_Event & msg,
  std::ostream & out)
{
  out << "{";
  // member: info
  {
    out << "info: ";
    to_flow_style_yaml(msg.info, out);
    out << ", ";
  }

  // member: request
  {
    if (msg.request.size() == 0) {
      out << "request: []";
    } else {
      out << "request: [";
      size_t pending_items = msg.request.size();
      for (auto item : msg.request) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
    out << ", ";
  }

  // member: response
  {
    if (msg.response.size() == 0) {
      out << "response: []";
    } else {
      out << "response: [";
      size_t pending_items = msg.response.size();
      for (auto item : msg.response) {
        to_flow_style_yaml(item, out);
        if (--pending_items > 0) {
          out << ", ";
        }
      }
      out << "]";
    }
  }
  out << "}";
}  // NOLINT(readability/fn_size)

inline void to_block_style_yaml(
  const SetPipMode_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  // member: info
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    out << "info:\n";
    to_block_style_yaml(msg.info, out, indentation + 2);
  }

  // member: request
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.request.size() == 0) {
      out << "request: []\n";
    } else {
      out << "request:\n";
      for (auto item : msg.request) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }

  // member: response
  {
    if (indentation > 0) {
      out << std::string(indentation, ' ');
    }
    if (msg.response.size() == 0) {
      out << "response: []\n";
    } else {
      out << "response:\n";
      for (auto item : msg.response) {
        if (indentation > 0) {
          out << std::string(indentation, ' ');
        }
        out << "-\n";
        to_block_style_yaml(item, out, indentation + 2);
      }
    }
  }
}  // NOLINT(readability/fn_size)

inline std::string to_yaml(const SetPipMode_Event & msg, bool use_flow_style = false)
{
  std::ostringstream out;
  if (use_flow_style) {
    to_flow_style_yaml(msg, out);
  } else {
    to_block_style_yaml(msg, out);
  }
  return out.str();
}

}  // namespace srv

}  // namespace z2mini_msgs

namespace rosidl_generator_traits
{

[[deprecated("use z2mini_msgs::srv::to_block_style_yaml() instead")]]
inline void to_yaml(
  const z2mini_msgs::srv::SetPipMode_Event & msg,
  std::ostream & out, size_t indentation = 0)
{
  z2mini_msgs::srv::to_block_style_yaml(msg, out, indentation);
}

[[deprecated("use z2mini_msgs::srv::to_yaml() instead")]]
inline std::string to_yaml(const z2mini_msgs::srv::SetPipMode_Event & msg)
{
  return z2mini_msgs::srv::to_yaml(msg);
}

template<>
inline const char * data_type<z2mini_msgs::srv::SetPipMode_Event>()
{
  return "z2mini_msgs::srv::SetPipMode_Event";
}

template<>
inline const char * name<z2mini_msgs::srv::SetPipMode_Event>()
{
  return "z2mini_msgs/srv/SetPipMode_Event";
}

template<>
struct has_fixed_size<z2mini_msgs::srv::SetPipMode_Event>
  : std::integral_constant<bool, false> {};

template<>
struct has_bounded_size<z2mini_msgs::srv::SetPipMode_Event>
  : std::integral_constant<bool, has_bounded_size<service_msgs::msg::ServiceEventInfo>::value && has_bounded_size<z2mini_msgs::srv::SetPipMode_Request>::value && has_bounded_size<z2mini_msgs::srv::SetPipMode_Response>::value> {};

template<>
struct is_message<z2mini_msgs::srv::SetPipMode_Event>
  : std::true_type {};

}  // namespace rosidl_generator_traits

namespace rosidl_generator_traits
{

template<>
inline const char * data_type<z2mini_msgs::srv::SetPipMode>()
{
  return "z2mini_msgs::srv::SetPipMode";
}

template<>
inline const char * name<z2mini_msgs::srv::SetPipMode>()
{
  return "z2mini_msgs/srv/SetPipMode";
}

template<>
struct has_fixed_size<z2mini_msgs::srv::SetPipMode>
  : std::integral_constant<
    bool,
    has_fixed_size<z2mini_msgs::srv::SetPipMode_Request>::value &&
    has_fixed_size<z2mini_msgs::srv::SetPipMode_Response>::value
  >
{
};

template<>
struct has_bounded_size<z2mini_msgs::srv::SetPipMode>
  : std::integral_constant<
    bool,
    has_bounded_size<z2mini_msgs::srv::SetPipMode_Request>::value &&
    has_bounded_size<z2mini_msgs::srv::SetPipMode_Response>::value
  >
{
};

template<>
struct is_service<z2mini_msgs::srv::SetPipMode>
  : std::true_type
{
};

template<>
struct is_service_request<z2mini_msgs::srv::SetPipMode_Request>
  : std::true_type
{
};

template<>
struct is_service_response<z2mini_msgs::srv::SetPipMode_Response>
  : std::true_type
{
};

}  // namespace rosidl_generator_traits

#endif  // Z2MINI_MSGS__SRV__DETAIL__SET_PIP_MODE__TRAITS_HPP_
