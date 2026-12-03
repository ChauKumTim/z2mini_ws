// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from z2mini_msgs:msg/GimbalCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/msg/gimbal_command.hpp"


#ifndef Z2MINI_MSGS__MSG__DETAIL__GIMBAL_COMMAND__BUILDER_HPP_
#define Z2MINI_MSGS__MSG__DETAIL__GIMBAL_COMMAND__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "z2mini_msgs/msg/detail/gimbal_command__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace z2mini_msgs
{

namespace msg
{

namespace builder
{

class Init_GimbalCommand_valid
{
public:
  explicit Init_GimbalCommand_valid(::z2mini_msgs::msg::GimbalCommand & msg)
  : msg_(msg)
  {}
  ::z2mini_msgs::msg::GimbalCommand valid(::z2mini_msgs::msg::GimbalCommand::_valid_type arg)
  {
    msg_.valid = std::move(arg);
    return std::move(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalCommand msg_;
};

class Init_GimbalCommand_yaw
{
public:
  explicit Init_GimbalCommand_yaw(::z2mini_msgs::msg::GimbalCommand & msg)
  : msg_(msg)
  {}
  Init_GimbalCommand_valid yaw(::z2mini_msgs::msg::GimbalCommand::_yaw_type arg)
  {
    msg_.yaw = std::move(arg);
    return Init_GimbalCommand_valid(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalCommand msg_;
};

class Init_GimbalCommand_pitch
{
public:
  explicit Init_GimbalCommand_pitch(::z2mini_msgs::msg::GimbalCommand & msg)
  : msg_(msg)
  {}
  Init_GimbalCommand_yaw pitch(::z2mini_msgs::msg::GimbalCommand::_pitch_type arg)
  {
    msg_.pitch = std::move(arg);
    return Init_GimbalCommand_yaw(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalCommand msg_;
};

class Init_GimbalCommand_roll
{
public:
  explicit Init_GimbalCommand_roll(::z2mini_msgs::msg::GimbalCommand & msg)
  : msg_(msg)
  {}
  Init_GimbalCommand_pitch roll(::z2mini_msgs::msg::GimbalCommand::_roll_type arg)
  {
    msg_.roll = std::move(arg);
    return Init_GimbalCommand_pitch(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalCommand msg_;
};

class Init_GimbalCommand_mode
{
public:
  explicit Init_GimbalCommand_mode(::z2mini_msgs::msg::GimbalCommand & msg)
  : msg_(msg)
  {}
  Init_GimbalCommand_roll mode(::z2mini_msgs::msg::GimbalCommand::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_GimbalCommand_roll(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalCommand msg_;
};

class Init_GimbalCommand_header
{
public:
  Init_GimbalCommand_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GimbalCommand_mode header(::z2mini_msgs::msg::GimbalCommand::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_GimbalCommand_mode(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalCommand msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::z2mini_msgs::msg::GimbalCommand>()
{
  return z2mini_msgs::msg::builder::Init_GimbalCommand_header();
}

}  // namespace z2mini_msgs

#endif  // Z2MINI_MSGS__MSG__DETAIL__GIMBAL_COMMAND__BUILDER_HPP_
