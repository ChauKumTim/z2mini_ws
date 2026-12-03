// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from z2mini_msgs:msg/GimbalCommand.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/msg/gimbal_command.hpp"


#ifndef Z2MINI_MSGS__MSG__DETAIL__GIMBAL_COMMAND__STRUCT_HPP_
#define Z2MINI_MSGS__MSG__DETAIL__GIMBAL_COMMAND__STRUCT_HPP_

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
# define DEPRECATED__z2mini_msgs__msg__GimbalCommand __attribute__((deprecated))
#else
# define DEPRECATED__z2mini_msgs__msg__GimbalCommand __declspec(deprecated)
#endif

namespace z2mini_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GimbalCommand_
{
  using Type = GimbalCommand_<ContainerAllocator>;

  explicit GimbalCommand_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mode = 0;
      this->roll = 0.0f;
      this->pitch = 0.0f;
      this->yaw = 0.0f;
      this->valid = false;
    }
  }

  explicit GimbalCommand_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mode = 0;
      this->roll = 0.0f;
      this->pitch = 0.0f;
      this->yaw = 0.0f;
      this->valid = false;
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _mode_type =
    uint8_t;
  _mode_type mode;
  using _roll_type =
    float;
  _roll_type roll;
  using _pitch_type =
    float;
  _pitch_type pitch;
  using _yaw_type =
    float;
  _yaw_type yaw;
  using _valid_type =
    bool;
  _valid_type valid;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__mode(
    const uint8_t & _arg)
  {
    this->mode = _arg;
    return *this;
  }
  Type & set__roll(
    const float & _arg)
  {
    this->roll = _arg;
    return *this;
  }
  Type & set__pitch(
    const float & _arg)
  {
    this->pitch = _arg;
    return *this;
  }
  Type & set__yaw(
    const float & _arg)
  {
    this->yaw = _arg;
    return *this;
  }
  Type & set__valid(
    const bool & _arg)
  {
    this->valid = _arg;
    return *this;
  }

  // constant declarations
  static constexpr uint8_t MODE_KEEP =
    0u;
  static constexpr uint8_t MODE_ANGLE =
    16u;
  static constexpr uint8_t MODE_HEAD_LOCK =
    17u;
  static constexpr uint8_t MODE_HEAD_FOLLOW =
    18u;
  static constexpr uint8_t MODE_ORTHOVIEW =
    19u;
  static constexpr uint8_t MODE_EULER =
    20u;
  static constexpr uint8_t MODE_FPV =
    28u;

  // pointer types
  using RawPtr =
    z2mini_msgs::msg::GimbalCommand_<ContainerAllocator> *;
  using ConstRawPtr =
    const z2mini_msgs::msg::GimbalCommand_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<z2mini_msgs::msg::GimbalCommand_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<z2mini_msgs::msg::GimbalCommand_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      z2mini_msgs::msg::GimbalCommand_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<z2mini_msgs::msg::GimbalCommand_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      z2mini_msgs::msg::GimbalCommand_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<z2mini_msgs::msg::GimbalCommand_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<z2mini_msgs::msg::GimbalCommand_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<z2mini_msgs::msg::GimbalCommand_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__z2mini_msgs__msg__GimbalCommand
    std::shared_ptr<z2mini_msgs::msg::GimbalCommand_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__z2mini_msgs__msg__GimbalCommand
    std::shared_ptr<z2mini_msgs::msg::GimbalCommand_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GimbalCommand_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->mode != other.mode) {
      return false;
    }
    if (this->roll != other.roll) {
      return false;
    }
    if (this->pitch != other.pitch) {
      return false;
    }
    if (this->yaw != other.yaw) {
      return false;
    }
    if (this->valid != other.valid) {
      return false;
    }
    return true;
  }
  bool operator!=(const GimbalCommand_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GimbalCommand_

// alias to use template instance with default allocator
using GimbalCommand =
  z2mini_msgs::msg::GimbalCommand_<std::allocator<void>>;

// constant definitions
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GimbalCommand_<ContainerAllocator>::MODE_KEEP;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GimbalCommand_<ContainerAllocator>::MODE_ANGLE;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GimbalCommand_<ContainerAllocator>::MODE_HEAD_LOCK;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GimbalCommand_<ContainerAllocator>::MODE_HEAD_FOLLOW;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GimbalCommand_<ContainerAllocator>::MODE_ORTHOVIEW;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GimbalCommand_<ContainerAllocator>::MODE_EULER;
#endif  // __cplusplus < 201703L
#if __cplusplus < 201703L
// static constexpr member variable definitions are only needed in C++14 and below, deprecated in C++17
template<typename ContainerAllocator>
constexpr uint8_t GimbalCommand_<ContainerAllocator>::MODE_FPV;
#endif  // __cplusplus < 201703L

}  // namespace msg

}  // namespace z2mini_msgs

#endif  // Z2MINI_MSGS__MSG__DETAIL__GIMBAL_COMMAND__STRUCT_HPP_
