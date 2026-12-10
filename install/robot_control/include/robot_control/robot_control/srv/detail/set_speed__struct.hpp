// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from robot_control:srv/SetSpeed.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__SET_SPEED__STRUCT_HPP_
#define ROBOT_CONTROL__SRV__DETAIL__SET_SPEED__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__robot_control__srv__SetSpeed_Request __attribute__((deprecated))
#else
# define DEPRECATED__robot_control__srv__SetSpeed_Request __declspec(deprecated)
#endif

namespace robot_control
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetSpeed_Request_
{
  using Type = SetSpeed_Request_<ContainerAllocator>;

  explicit SetSpeed_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motor = 0l;
      this->speed = 0.0f;
    }
  }

  explicit SetSpeed_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motor = 0l;
      this->speed = 0.0f;
    }
  }

  // field types and members
  using _motor_type =
    int32_t;
  _motor_type motor;
  using _speed_type =
    float;
  _speed_type speed;

  // setters for named parameter idiom
  Type & set__motor(
    const int32_t & _arg)
  {
    this->motor = _arg;
    return *this;
  }
  Type & set__speed(
    const float & _arg)
  {
    this->speed = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robot_control::srv::SetSpeed_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_control::srv::SetSpeed_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_control::srv::SetSpeed_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_control::srv::SetSpeed_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::SetSpeed_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::SetSpeed_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::SetSpeed_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::SetSpeed_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_control::srv::SetSpeed_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_control::srv::SetSpeed_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_control__srv__SetSpeed_Request
    std::shared_ptr<robot_control::srv::SetSpeed_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_control__srv__SetSpeed_Request
    std::shared_ptr<robot_control::srv::SetSpeed_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetSpeed_Request_ & other) const
  {
    if (this->motor != other.motor) {
      return false;
    }
    if (this->speed != other.speed) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetSpeed_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetSpeed_Request_

// alias to use template instance with default allocator
using SetSpeed_Request =
  robot_control::srv::SetSpeed_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robot_control


#ifndef _WIN32
# define DEPRECATED__robot_control__srv__SetSpeed_Response __attribute__((deprecated))
#else
# define DEPRECATED__robot_control__srv__SetSpeed_Response __declspec(deprecated)
#endif

namespace robot_control
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetSpeed_Response_
{
  using Type = SetSpeed_Response_<ContainerAllocator>;

  explicit SetSpeed_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = false;
    }
  }

  explicit SetSpeed_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = false;
    }
  }

  // field types and members
  using _status_type =
    bool;
  _status_type status;

  // setters for named parameter idiom
  Type & set__status(
    const bool & _arg)
  {
    this->status = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robot_control::srv::SetSpeed_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_control::srv::SetSpeed_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_control::srv::SetSpeed_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_control::srv::SetSpeed_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::SetSpeed_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::SetSpeed_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::SetSpeed_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::SetSpeed_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_control::srv::SetSpeed_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_control::srv::SetSpeed_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_control__srv__SetSpeed_Response
    std::shared_ptr<robot_control::srv::SetSpeed_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_control__srv__SetSpeed_Response
    std::shared_ptr<robot_control::srv::SetSpeed_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetSpeed_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetSpeed_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetSpeed_Response_

// alias to use template instance with default allocator
using SetSpeed_Response =
  robot_control::srv::SetSpeed_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robot_control

namespace robot_control
{

namespace srv
{

struct SetSpeed
{
  using Request = robot_control::srv::SetSpeed_Request;
  using Response = robot_control::srv::SetSpeed_Response;
};

}  // namespace srv

}  // namespace robot_control

#endif  // ROBOT_CONTROL__SRV__DETAIL__SET_SPEED__STRUCT_HPP_
