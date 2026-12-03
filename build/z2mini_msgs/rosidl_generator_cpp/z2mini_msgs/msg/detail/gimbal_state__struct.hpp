// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from z2mini_msgs:msg/GimbalState.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/msg/gimbal_state.hpp"


#ifndef Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__STRUCT_HPP_
#define Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__z2mini_msgs__msg__GimbalState __attribute__((deprecated))
#else
# define DEPRECATED__z2mini_msgs__msg__GimbalState __declspec(deprecated)
#endif

namespace z2mini_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GimbalState_
{
  using Type = GimbalState_<ContainerAllocator>;

  explicit GimbalState_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->link_ok = false;
      this->mode = 0;
      this->pod_status = 0;
      this->power_on_upward = false;
      this->tracking_ok = false;
      std::fill<typename std::array<float, 3>::iterator, float>(this->relative_xyz.begin(), this->relative_xyz.end(), 0.0f);
      this->abs_roll = 0.0f;
      this->abs_pitch = 0.0f;
      this->abs_yaw = 0.0f;
      std::fill<typename std::array<float, 3>::iterator, float>(this->angular_velocity_xyz.begin(), this->angular_velocity_xyz.end(), 0.0f);
      this->has_sub_frame = false;
      this->pod_code = 0;
      this->error_code = 0;
      this->zoom_visible = 0.0f;
      this->zoom_thermal = 0.0f;
      this->pip_mode = 0;
      this->recording = false;
      this->osd_on = false;
      this->camera_status = 0;
    }
  }

  explicit GimbalState_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    relative_xyz(_alloc),
    angular_velocity_xyz(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->link_ok = false;
      this->mode = 0;
      this->pod_status = 0;
      this->power_on_upward = false;
      this->tracking_ok = false;
      std::fill<typename std::array<float, 3>::iterator, float>(this->relative_xyz.begin(), this->relative_xyz.end(), 0.0f);
      this->abs_roll = 0.0f;
      this->abs_pitch = 0.0f;
      this->abs_yaw = 0.0f;
      std::fill<typename std::array<float, 3>::iterator, float>(this->angular_velocity_xyz.begin(), this->angular_velocity_xyz.end(), 0.0f);
      this->has_sub_frame = false;
      this->pod_code = 0;
      this->error_code = 0;
      this->zoom_visible = 0.0f;
      this->zoom_thermal = 0.0f;
      this->pip_mode = 0;
      this->recording = false;
      this->osd_on = false;
      this->camera_status = 0;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _link_ok_type =
    bool;
  _link_ok_type link_ok;
  using _mode_type =
    uint8_t;
  _mode_type mode;
  using _pod_status_type =
    uint16_t;
  _pod_status_type pod_status;
  using _power_on_upward_type =
    bool;
  _power_on_upward_type power_on_upward;
  using _tracking_ok_type =
    bool;
  _tracking_ok_type tracking_ok;
  using _relative_xyz_type =
    std::array<float, 3>;
  _relative_xyz_type relative_xyz;
  using _abs_roll_type =
    float;
  _abs_roll_type abs_roll;
  using _abs_pitch_type =
    float;
  _abs_pitch_type abs_pitch;
  using _abs_yaw_type =
    float;
  _abs_yaw_type abs_yaw;
  using _angular_velocity_xyz_type =
    std::array<float, 3>;
  _angular_velocity_xyz_type angular_velocity_xyz;
  using _has_sub_frame_type =
    bool;
  _has_sub_frame_type has_sub_frame;
  using _pod_code_type =
    uint8_t;
  _pod_code_type pod_code;
  using _error_code_type =
    uint16_t;
  _error_code_type error_code;
  using _zoom_visible_type =
    float;
  _zoom_visible_type zoom_visible;
  using _zoom_thermal_type =
    float;
  _zoom_thermal_type zoom_thermal;
  using _pip_mode_type =
    uint8_t;
  _pip_mode_type pip_mode;
  using _recording_type =
    bool;
  _recording_type recording;
  using _osd_on_type =
    bool;
  _osd_on_type osd_on;
  using _camera_status_type =
    uint16_t;
  _camera_status_type camera_status;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__link_ok(
    const bool & _arg)
  {
    this->link_ok = _arg;
    return *this;
  }
  Type & set__mode(
    const uint8_t & _arg)
  {
    this->mode = _arg;
    return *this;
  }
  Type & set__pod_status(
    const uint16_t & _arg)
  {
    this->pod_status = _arg;
    return *this;
  }
  Type & set__power_on_upward(
    const bool & _arg)
  {
    this->power_on_upward = _arg;
    return *this;
  }
  Type & set__tracking_ok(
    const bool & _arg)
  {
    this->tracking_ok = _arg;
    return *this;
  }
  Type & set__relative_xyz(
    const std::array<float, 3> & _arg)
  {
    this->relative_xyz = _arg;
    return *this;
  }
  Type & set__abs_roll(
    const float & _arg)
  {
    this->abs_roll = _arg;
    return *this;
  }
  Type & set__abs_pitch(
    const float & _arg)
  {
    this->abs_pitch = _arg;
    return *this;
  }
  Type & set__abs_yaw(
    const float & _arg)
  {
    this->abs_yaw = _arg;
    return *this;
  }
  Type & set__angular_velocity_xyz(
    const std::array<float, 3> & _arg)
  {
    this->angular_velocity_xyz = _arg;
    return *this;
  }
  Type & set__has_sub_frame(
    const bool & _arg)
  {
    this->has_sub_frame = _arg;
    return *this;
  }
  Type & set__pod_code(
    const uint8_t & _arg)
  {
    this->pod_code = _arg;
    return *this;
  }
  Type & set__error_code(
    const uint16_t & _arg)
  {
    this->error_code = _arg;
    return *this;
  }
  Type & set__zoom_visible(
    const float & _arg)
  {
    this->zoom_visible = _arg;
    return *this;
  }
  Type & set__zoom_thermal(
    const float & _arg)
  {
    this->zoom_thermal = _arg;
    return *this;
  }
  Type & set__pip_mode(
    const uint8_t & _arg)
  {
    this->pip_mode = _arg;
    return *this;
  }
  Type & set__recording(
    const bool & _arg)
  {
    this->recording = _arg;
    return *this;
  }
  Type & set__osd_on(
    const bool & _arg)
  {
    this->osd_on = _arg;
    return *this;
  }
  Type & set__camera_status(
    const uint16_t & _arg)
  {
    this->camera_status = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    z2mini_msgs::msg::GimbalState_<ContainerAllocator> *;
  using ConstRawPtr =
    const z2mini_msgs::msg::GimbalState_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<z2mini_msgs::msg::GimbalState_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<z2mini_msgs::msg::GimbalState_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      z2mini_msgs::msg::GimbalState_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<z2mini_msgs::msg::GimbalState_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      z2mini_msgs::msg::GimbalState_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<z2mini_msgs::msg::GimbalState_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<z2mini_msgs::msg::GimbalState_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<z2mini_msgs::msg::GimbalState_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__z2mini_msgs__msg__GimbalState
    std::shared_ptr<z2mini_msgs::msg::GimbalState_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__z2mini_msgs__msg__GimbalState
    std::shared_ptr<z2mini_msgs::msg::GimbalState_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GimbalState_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->link_ok != other.link_ok) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->pod_status != other.pod_status) {
      return false;
    }
    if (this->power_on_upward != other.power_on_upward) {
      return false;
    }
    if (this->tracking_ok != other.tracking_ok) {
      return false;
    }
    if (this->relative_xyz != other.relative_xyz) {
      return false;
    }
    if (this->abs_roll != other.abs_roll) {
      return false;
    }
    if (this->abs_pitch != other.abs_pitch) {
      return false;
    }
    if (this->abs_yaw != other.abs_yaw) {
      return false;
    }
    if (this->angular_velocity_xyz != other.angular_velocity_xyz) {
      return false;
    }
    if (this->has_sub_frame != other.has_sub_frame) {
      return false;
    }
    if (this->pod_code != other.pod_code) {
      return false;
    }
    if (this->error_code != other.error_code) {
      return false;
    }
    if (this->zoom_visible != other.zoom_visible) {
      return false;
    }
    if (this->zoom_thermal != other.zoom_thermal) {
      return false;
    }
    if (this->pip_mode != other.pip_mode) {
      return false;
    }
    if (this->recording != other.recording) {
      return false;
    }
    if (this->osd_on != other.osd_on) {
      return false;
    }
    if (this->camera_status != other.camera_status) {
      return false;
    }
    return true;
  }
  bool operator!=(const GimbalState_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GimbalState_

// alias to use template instance with default allocator
using GimbalState =
  z2mini_msgs::msg::GimbalState_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace z2mini_msgs

#endif  // Z2MINI_MSGS__MSG__DETAIL__GIMBAL_STATE__STRUCT_HPP_
