// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from z2mini_msgs:msg/GimbalState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/msg/gimbal_state.hpp"


#ifndef Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__BUILDER_HPP_
#define Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "z2mini_msgs/msg/detail/gimbal_state__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace z2mini_msgs
{

namespace msg
{

namespace builder
{

class Init_GimbalState_camera_status
{
public:
  explicit Init_GimbalState_camera_status(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  ::z2mini_msgs::msg::GimbalState camera_status(::z2mini_msgs::msg::GimbalState::_camera_status_type arg)
  {
    msg_.camera_status = std::move(arg);
    return std::move(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_osd_on
{
public:
  explicit Init_GimbalState_osd_on(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_camera_status osd_on(::z2mini_msgs::msg::GimbalState::_osd_on_type arg)
  {
    msg_.osd_on = std::move(arg);
    return Init_GimbalState_camera_status(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_recording
{
public:
  explicit Init_GimbalState_recording(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_osd_on recording(::z2mini_msgs::msg::GimbalState::_recording_type arg)
  {
    msg_.recording = std::move(arg);
    return Init_GimbalState_osd_on(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_pip_mode
{
public:
  explicit Init_GimbalState_pip_mode(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_recording pip_mode(::z2mini_msgs::msg::GimbalState::_pip_mode_type arg)
  {
    msg_.pip_mode = std::move(arg);
    return Init_GimbalState_recording(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_zoom_thermal
{
public:
  explicit Init_GimbalState_zoom_thermal(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_pip_mode zoom_thermal(::z2mini_msgs::msg::GimbalState::_zoom_thermal_type arg)
  {
    msg_.zoom_thermal = std::move(arg);
    return Init_GimbalState_pip_mode(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_zoom_visible
{
public:
  explicit Init_GimbalState_zoom_visible(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_zoom_thermal zoom_visible(::z2mini_msgs::msg::GimbalState::_zoom_visible_type arg)
  {
    msg_.zoom_visible = std::move(arg);
    return Init_GimbalState_zoom_thermal(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_error_code
{
public:
  explicit Init_GimbalState_error_code(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_zoom_visible error_code(::z2mini_msgs::msg::GimbalState::_error_code_type arg)
  {
    msg_.error_code = std::move(arg);
    return Init_GimbalState_zoom_visible(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_pod_code
{
public:
  explicit Init_GimbalState_pod_code(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_error_code pod_code(::z2mini_msgs::msg::GimbalState::_pod_code_type arg)
  {
    msg_.pod_code = std::move(arg);
    return Init_GimbalState_error_code(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_has_sub_frame
{
public:
  explicit Init_GimbalState_has_sub_frame(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_pod_code has_sub_frame(::z2mini_msgs::msg::GimbalState::_has_sub_frame_type arg)
  {
    msg_.has_sub_frame = std::move(arg);
    return Init_GimbalState_pod_code(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_angular_velocity_xyz
{
public:
  explicit Init_GimbalState_angular_velocity_xyz(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_has_sub_frame angular_velocity_xyz(::z2mini_msgs::msg::GimbalState::_angular_velocity_xyz_type arg)
  {
    msg_.angular_velocity_xyz = std::move(arg);
    return Init_GimbalState_has_sub_frame(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_abs_yaw
{
public:
  explicit Init_GimbalState_abs_yaw(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_angular_velocity_xyz abs_yaw(::z2mini_msgs::msg::GimbalState::_abs_yaw_type arg)
  {
    msg_.abs_yaw = std::move(arg);
    return Init_GimbalState_angular_velocity_xyz(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_abs_pitch
{
public:
  explicit Init_GimbalState_abs_pitch(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_abs_yaw abs_pitch(::z2mini_msgs::msg::GimbalState::_abs_pitch_type arg)
  {
    msg_.abs_pitch = std::move(arg);
    return Init_GimbalState_abs_yaw(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_abs_roll
{
public:
  explicit Init_GimbalState_abs_roll(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_abs_pitch abs_roll(::z2mini_msgs::msg::GimbalState::_abs_roll_type arg)
  {
    msg_.abs_roll = std::move(arg);
    return Init_GimbalState_abs_pitch(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_relative_xyz
{
public:
  explicit Init_GimbalState_relative_xyz(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_abs_roll relative_xyz(::z2mini_msgs::msg::GimbalState::_relative_xyz_type arg)
  {
    msg_.relative_xyz = std::move(arg);
    return Init_GimbalState_abs_roll(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_tracking_ok
{
public:
  explicit Init_GimbalState_tracking_ok(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_relative_xyz tracking_ok(::z2mini_msgs::msg::GimbalState::_tracking_ok_type arg)
  {
    msg_.tracking_ok = std::move(arg);
    return Init_GimbalState_relative_xyz(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_power_on_upward
{
public:
  explicit Init_GimbalState_power_on_upward(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_tracking_ok power_on_upward(::z2mini_msgs::msg::GimbalState::_power_on_upward_type arg)
  {
    msg_.power_on_upward = std::move(arg);
    return Init_GimbalState_tracking_ok(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_pod_status
{
public:
  explicit Init_GimbalState_pod_status(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_power_on_upward pod_status(::z2mini_msgs::msg::GimbalState::_pod_status_type arg)
  {
    msg_.pod_status = std::move(arg);
    return Init_GimbalState_power_on_upward(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_mode
{
public:
  explicit Init_GimbalState_mode(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_pod_status mode(::z2mini_msgs::msg::GimbalState::_mode_type arg)
  {
    msg_.mode = std::move(arg);
    return Init_GimbalState_pod_status(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_link_ok
{
public:
  explicit Init_GimbalState_link_ok(::z2mini_msgs::msg::GimbalState & msg)
  : msg_(msg)
  {}
  Init_GimbalState_mode link_ok(::z2mini_msgs::msg::GimbalState::_link_ok_type arg)
  {
    msg_.link_ok = std::move(arg);
    return Init_GimbalState_mode(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

class Init_GimbalState_header
{
public:
  Init_GimbalState_header()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_GimbalState_link_ok header(::z2mini_msgs::msg::GimbalState::_header_type arg)
  {
    msg_.header = std::move(arg);
    return Init_GimbalState_link_ok(msg_);
  }

private:
  ::z2mini_msgs::msg::GimbalState msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::z2mini_msgs::msg::GimbalState>()
{
  return z2mini_msgs::msg::builder::Init_GimbalState_header();
}

}  // namespace z2mini_msgs

#endif  // Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__BUILDER_HPP_
