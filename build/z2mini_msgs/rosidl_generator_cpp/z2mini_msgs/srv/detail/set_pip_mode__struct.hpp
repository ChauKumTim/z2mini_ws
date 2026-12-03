// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from z2mini_msgs:srv/SetPipMode.idl
// generated code does not contain a copyright notice

// IWYU pragma: private, include "z2mini_msgs/srv/set_pip_mode.hpp"


#ifndef Z2MINI_MSGS__SRV__DETAIL__SET_PIP_MODE__STRUCT_HPP_
#define Z2MINI_MSGS__SRV__DETAIL__SET_PIP_MODE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__z2mini_msgs__srv__SetPipMode_Request __attribute__((deprecated))
#else
# define DEPRECATED__z2mini_msgs__srv__SetPipMode_Request __declspec(deprecated)
#endif

namespace z2mini_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetPipMode_Request_
{
  using Type = SetPipMode_Request_<ContainerAllocator>;

  explicit SetPipMode_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mode = 0;
    }
  }

  explicit SetPipMode_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->mode = 0;
    }
  }

  // field types and members
  using _mode_type =
    uint8_t;
  _mode_type mode;

  // setters for named parameter idiom
  Type & set__mode(
    const uint8_t & _arg)
  {
    this->mode = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__z2mini_msgs__srv__SetPipMode_Request
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__z2mini_msgs__srv__SetPipMode_Request
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetPipMode_Request_ & other) const
  {
    if (this->mode != other.mode) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetPipMode_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetPipMode_Request_

// alias to use template instance with default allocator
using SetPipMode_Request =
  z2mini_msgs::srv::SetPipMode_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace z2mini_msgs


#ifndef _WIN32
# define DEPRECATED__z2mini_msgs__srv__SetPipMode_Response __attribute__((deprecated))
#else
# define DEPRECATED__z2mini_msgs__srv__SetPipMode_Response __declspec(deprecated)
#endif

namespace z2mini_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetPipMode_Response_
{
  using Type = SetPipMode_Response_<ContainerAllocator>;

  explicit SetPipMode_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  explicit SetPipMode_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : message(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->message = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _message_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _message_type message;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__message(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->message = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__z2mini_msgs__srv__SetPipMode_Response
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__z2mini_msgs__srv__SetPipMode_Response
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetPipMode_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->message != other.message) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetPipMode_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetPipMode_Response_

// alias to use template instance with default allocator
using SetPipMode_Response =
  z2mini_msgs::srv::SetPipMode_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace z2mini_msgs


// Include directives for member types
// Member 'info'
#include "service_msgs/msg/detail/service_event_info__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__z2mini_msgs__srv__SetPipMode_Event __attribute__((deprecated))
#else
# define DEPRECATED__z2mini_msgs__srv__SetPipMode_Event __declspec(deprecated)
#endif

namespace z2mini_msgs
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetPipMode_Event_
{
  using Type = SetPipMode_Event_<ContainerAllocator>;

  explicit SetPipMode_Event_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_init)
  {
    (void)_init;
  }

  explicit SetPipMode_Event_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : info(_alloc, _init)
  {
    (void)_init;
  }

  // field types and members
  using _info_type =
    service_msgs::msg::ServiceEventInfo_<ContainerAllocator>;
  _info_type info;
  using _request_type =
    rosidl_runtime_cpp::BoundedVector<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator>>>;
  _request_type request;
  using _response_type =
    rosidl_runtime_cpp::BoundedVector<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator>>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__info(
    const service_msgs::msg::ServiceEventInfo_<ContainerAllocator> & _arg)
  {
    this->info = _arg;
    return *this;
  }
  Type & set__request(
    const rosidl_runtime_cpp::BoundedVector<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<z2mini_msgs::srv::SetPipMode_Request_<ContainerAllocator>>> & _arg)
  {
    this->request = _arg;
    return *this;
  }
  Type & set__response(
    const rosidl_runtime_cpp::BoundedVector<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator>, 1, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<z2mini_msgs::srv::SetPipMode_Response_<ContainerAllocator>>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator> *;
  using ConstRawPtr =
    const z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__z2mini_msgs__srv__SetPipMode_Event
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__z2mini_msgs__srv__SetPipMode_Event
    std::shared_ptr<z2mini_msgs::srv::SetPipMode_Event_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetPipMode_Event_ & other) const
  {
    if (this->info != other.info) {
      return false;
    }
    if (this->request != other.request) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetPipMode_Event_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetPipMode_Event_

// alias to use template instance with default allocator
using SetPipMode_Event =
  z2mini_msgs::srv::SetPipMode_Event_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace z2mini_msgs

namespace z2mini_msgs
{

namespace srv
{

struct SetPipMode
{
  using Request = z2mini_msgs::srv::SetPipMode_Request;
  using Response = z2mini_msgs::srv::SetPipMode_Response;
  using Event = z2mini_msgs::srv::SetPipMode_Event;
};

}  // namespace srv

}  // namespace z2mini_msgs

#endif  // Z2MINI_MSGS__SRV__DETAIL__SET_PIP_MODE__STRUCT_HPP_
