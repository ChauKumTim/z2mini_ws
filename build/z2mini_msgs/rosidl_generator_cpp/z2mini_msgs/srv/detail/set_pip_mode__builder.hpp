// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from z2mini_msgs:srv/SetPipMode.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/srv/set_pip_mode.hpp"


#ifndef Z2MINI_MSGS__SRV__DETAIL__SET_PIP_MODE__BUILDER_HPP_
#define Z2MINI_MSGS__SRV__DETAIL__SET_PIP_MODE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "z2mini_msgs/srv/detail/set_pip_mode__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace z2mini_msgs
{

namespace srv
{

namespace builder
{

class Init_SetPipMode_Request_mode
{
public:
  Init_SetPipMode_Request_mode()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  ::z2mini_msgs::srv::SetPipMode_Request mode(::z2mini_msgs::srv::SetPipMode_Request::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return std::move(msg_);
  }

private:
  ::z2mini_msgs::srv::SetPipMode_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::z2mini_msgs::srv::SetPipMode_Request>()
{
  return z2mini_msgs::srv::builder::Init_SetPipMode_Request_mode();
}

}  // namespace z2mini_msgs


namespace z2mini_msgs
{

namespace srv
{

namespace builder
{

class Init_SetPipMode_Response_message
{
public:
  explicit Init_SetPipMode_Response_message(::z2mini_msgs::srv::SetPipMode_Response & msg)
  : msg_(msg)
  {}
  ::z2mini_msgs::srv::SetPipMode_Response message(::z2mini_msgs::srv::SetPipMode_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return std::move(msg_);
  }

private:
  ::z2mini_msgs::srv::SetPipMode_Response msg_;
};

class Init_SetPipMode_Response_success
{
public:
  Init_SetPipMode_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetPipMode_Response_message success(::z2mini_msgs::srv::SetPipMode_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_SetPipMode_Response_message(msg_);
  }

private:
  ::z2mini_msgs::srv::SetPipMode_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::z2mini_msgs::srv::SetPipMode_Response>()
{
  return z2mini_msgs::srv::builder::Init_SetPipMode_Response_success();
}

}  // namespace z2mini_msgs


namespace z2mini_msgs
{

namespace srv
{

namespace builder
{

class Init_SetPipMode_Event_response
{
public:
  explicit Init_SetPipMode_Event_response(::z2mini_msgs::srv::SetPipMode_Event & msg)
  : msg_(msg)
  {}
  ::z2mini_msgs::srv::SetPipMode_Event response(::z2mini_msgs::srv::SetPipMode_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::z2mini_msgs::srv::SetPipMode_Event msg_;
};

class Init_SetPipMode_Event_request
{
public:
  explicit Init_SetPipMode_Event_request(::z2mini_msgs::srv::SetPipMode_Event & msg)
  : msg_(msg)
  {}
  Init_SetPipMode_Event_response request(::z2mini_msgs::srv::SetPipMode_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_SetPipMode_Event_response(msg_);
  }

private:
  ::z2mini_msgs::srv::SetPipMode_Event msg_;
};

class Init_SetPipMode_Event_info
{
public:
  Init_SetPipMode_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_SetPipMode_Event_request info(::z2mini_msgs::srv::SetPipMode_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_SetPipMode_Event_request(msg_);
  }

private:
  ::z2mini_msgs::srv::SetPipMode_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::z2mini_msgs::srv::SetPipMode_Event>()
{
  return z2mini_msgs::srv::builder::Init_SetPipMode_Event_info();
}

}  // namespace z2mini_msgs

#endif  // Z2MINI_MSGS__SRV__DETAIL__SET_PIP_MODE__BUILDER_HPP_
