// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from robot_manipulator:srv/SetServo.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__STRUCT_HPP_
#define ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__robot_manipulator__srv__SetServo_Request __attribute__((deprecated))
#else
# define DEPRECATED__robot_manipulator__srv__SetServo_Request __declspec(deprecated)
#endif

namespace robot_manipulator
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetServo_Request_
{
  using Type = SetServo_Request_<ContainerAllocator>;

  explicit SetServo_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->angle = 0l;
      this->servo = "";
    }
  }

  explicit SetServo_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : servo(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->angle = 0l;
      this->servo = "";
    }
  }

  // field types and members
  using _angle_type =
    int32_t;
  _angle_type angle;
  using _servo_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _servo_type servo;

  // setters for named parameter idiom
  Type & set__angle(
    const int32_t & _arg)
  {
    this->angle = _arg;
    return *this;
  }
  Type & set__servo(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->servo = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robot_manipulator::srv::SetServo_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_manipulator::srv::SetServo_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_manipulator::srv::SetServo_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_manipulator::srv::SetServo_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_manipulator::srv::SetServo_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_manipulator::srv::SetServo_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_manipulator::srv::SetServo_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_manipulator::srv::SetServo_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_manipulator::srv::SetServo_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_manipulator::srv::SetServo_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_manipulator__srv__SetServo_Request
    std::shared_ptr<robot_manipulator::srv::SetServo_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_manipulator__srv__SetServo_Request
    std::shared_ptr<robot_manipulator::srv::SetServo_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetServo_Request_ & other) const
  {
    if (this->angle != other.angle) {
      return false;
    }
    if (this->servo != other.servo) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetServo_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetServo_Request_

// alias to use template instance with default allocator
using SetServo_Request =
  robot_manipulator::srv::SetServo_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robot_manipulator


#ifndef _WIN32
# define DEPRECATED__robot_manipulator__srv__SetServo_Response __attribute__((deprecated))
#else
# define DEPRECATED__robot_manipulator__srv__SetServo_Response __declspec(deprecated)
#endif

namespace robot_manipulator
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SetServo_Response_
{
  using Type = SetServo_Response_<ContainerAllocator>;

  explicit SetServo_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = false;
    }
  }

  explicit SetServo_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    robot_manipulator::srv::SetServo_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_manipulator::srv::SetServo_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_manipulator::srv::SetServo_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_manipulator::srv::SetServo_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_manipulator::srv::SetServo_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_manipulator::srv::SetServo_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_manipulator::srv::SetServo_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_manipulator::srv::SetServo_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_manipulator::srv::SetServo_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_manipulator::srv::SetServo_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_manipulator__srv__SetServo_Response
    std::shared_ptr<robot_manipulator::srv::SetServo_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_manipulator__srv__SetServo_Response
    std::shared_ptr<robot_manipulator::srv::SetServo_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SetServo_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const SetServo_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SetServo_Response_

// alias to use template instance with default allocator
using SetServo_Response =
  robot_manipulator::srv::SetServo_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robot_manipulator

namespace robot_manipulator
{

namespace srv
{

struct SetServo
{
  using Request = robot_manipulator::srv::SetServo_Request;
  using Response = robot_manipulator::srv::SetServo_Response;
};

}  // namespace srv

}  // namespace robot_manipulator

#endif  // ROBOT_MANIPULATOR__SRV__DETAIL__SET_SERVO__STRUCT_HPP_
