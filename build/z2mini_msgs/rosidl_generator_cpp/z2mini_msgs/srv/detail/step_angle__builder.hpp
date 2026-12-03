// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from z2mini_msgs:srv/StepAngle.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/srv/step_angle.hpp"


#ifndef Z2MINI_MSGS__SRV__DETAIL__STEP_ANGLE__BUILDER_HPP_
#define Z2MINI_MSGS__SRV__DETAIL__STEP_ANGLE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "z2mini_msgs/srv/detail/step_angle__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace z2mini_msgs
{

namespace srv
{

namespace builder
{

class Init_StepAngle_Request_d_yaw_deg
{
public:
  explicit Init_StepAngle_Request_d_yaw_deg(::z2mini_msgs::srv::StepAngle_Request & msg)
  : msg_(msg)
  {}
  ::z2mini_msgs::srv::StepAngle_Request d_yaw_deg(::z2mini_msgs::srv::StepAngle_Request::_d_yaw_deg_type arg)
  {
    msg_.d_yaw_deg = std::move(arg);
    return std::move(msg_);
  }

private:
  ::z2mini_msgs::srv::StepAngle_Request msg_;
};

class Init_StepAngle_Request_d_pitch_deg
{
public:
  Init_StepAngle_Request_d_pitch_deg()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StepAngle_Request_d_yaw_deg d_pitch_deg(::z2mini_msgs::srv::StepAngle_Request::_d_pitch_deg_type arg)
  {
    msg_.d_pitch_deg = std::move(arg);
    return Init_StepAngle_Request_d_yaw_deg(msg_);
  }

private:
  ::z2mini_msgs::srv::StepAngle_Request msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::z2mini_msgs::srv::StepAngle_Request>()
{
  return z2mini_msgs::srv::builder::Init_StepAngle_Request_d_pitch_deg();
}

}  // namespace z2mini_msgs


namespace z2mini_msgs
{

namespace srv
{

namespace builder
{

class Init_StepAngle_Response_target_yaw_deg
{
public:
  explicit Init_StepAngle_Response_target_yaw_deg(::z2mini_msgs::srv::StepAngle_Response & msg)
  : msg_(msg)
  {}
  ::z2mini_msgs::srv::StepAngle_Response target_yaw_deg(::z2mini_msgs::srv::StepAngle_Response::_target_yaw_deg_type arg)
  {
    msg_.target_yaw_deg = std::move(arg);
    return std::move(msg_);
  }

private:
  ::z2mini_msgs::srv::StepAngle_Response msg_;
};

class Init_StepAngle_Response_target_pitch_deg
{
public:
  explicit Init_StepAngle_Response_target_pitch_deg(::z2mini_msgs::srv::StepAngle_Response & msg)
  : msg_(msg)
  {}
  Init_StepAngle_Response_target_yaw_deg target_pitch_deg(::z2mini_msgs::srv::StepAngle_Response::_target_pitch_deg_type arg)
  {
    msg_.target_pitch_deg = std::move(arg);
    return Init_StepAngle_Response_target_yaw_deg(msg_);
  }

private:
  ::z2mini_msgs::srv::StepAngle_Response msg_;
};

class Init_StepAngle_Response_message
{
public:
  explicit Init_StepAngle_Response_message(::z2mini_msgs::srv::StepAngle_Response & msg)
  : msg_(msg)
  {}
  Init_StepAngle_Response_target_pitch_deg message(::z2mini_msgs::srv::StepAngle_Response::_message_type arg)
  {
    msg_.message = std::move(arg);
    return Init_StepAngle_Response_target_pitch_deg(msg_);
  }

private:
  ::z2mini_msgs::srv::StepAngle_Response msg_;
};

class Init_StepAngle_Response_success
{
public:
  Init_StepAngle_Response_success()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StepAngle_Response_message success(::z2mini_msgs::srv::StepAngle_Response::_success_type arg)
  {
    msg_.success = std::move(arg);
    return Init_StepAngle_Response_message(msg_);
  }

private:
  ::z2mini_msgs::srv::StepAngle_Response msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::z2mini_msgs::srv::StepAngle_Response>()
{
  return z2mini_msgs::srv::builder::Init_StepAngle_Response_success();
}

}  // namespace z2mini_msgs


namespace z2mini_msgs
{

namespace srv
{

namespace builder
{

class Init_StepAngle_Event_response
{
public:
  explicit Init_StepAngle_Event_response(::z2mini_msgs::srv::StepAngle_Event & msg)
  : msg_(msg)
  {}
  ::z2mini_msgs::srv::StepAngle_Event response(::z2mini_msgs::srv::StepAngle_Event::_response_type arg)
  {
    msg_.response = std::move(arg);
    return std::move(msg_);
  }

private:
  ::z2mini_msgs::srv::StepAngle_Event msg_;
};

class Init_StepAngle_Event_request
{
public:
  explicit Init_StepAngle_Event_request(::z2mini_msgs::srv::StepAngle_Event & msg)
  : msg_(msg)
  {}
  Init_StepAngle_Event_response request(::z2mini_msgs::srv::StepAngle_Event::_request_type arg)
  {
    msg_.request = std::move(arg);
    return Init_StepAngle_Event_response(msg_);
  }

private:
  ::z2mini_msgs::srv::StepAngle_Event msg_;
};

class Init_StepAngle_Event_info
{
public:
  Init_StepAngle_Event_info()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_StepAngle_Event_request info(::z2mini_msgs::srv::StepAngle_Event::_info_type arg)
  {
    msg_.info = std::move(arg);
    return Init_StepAngle_Event_request(msg_);
  }

private:
  ::z2mini_msgs::srv::StepAngle_Event msg_;
};

}  // namespace builder

}  // namespace srv

template<typename MessageType>
auto build();

template<>
inline
auto build<::z2mini_msgs::srv::StepAngle_Event>()
{
  return z2mini_msgs::srv::builder::Init_StepAngle_Event_info();
}

}  // namespace z2mini_msgs

#endif  // Z2MINI_MSGS__SRV__DETAIL__STEP_ANGLE__BUILDER_HPP_
