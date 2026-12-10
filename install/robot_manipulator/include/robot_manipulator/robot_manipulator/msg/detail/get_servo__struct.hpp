// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from robot_manipulator:msg/GetServo.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__STRUCT_HPP_
#define ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__robot_manipulator__msg__GetServo __attribute__((deprecated))
#else
# define DEPRECATED__robot_manipulator__msg__GetServo __declspec(deprecated)
#endif

namespace robot_manipulator
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct GetServo_
{
  using Type = GetServo_<ContainerAllocator>;

  explicit GetServo_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
  }

  explicit GetServo_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_init;
    (void)_alloc;
  }

  // field types and members
  using _servo_type =
    std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>>;
  _servo_type servo;
  using _angle_type =
    std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>>;
  _angle_type angle;

  // setters for named parameter idiom
  Type & set__servo(
    const std::vector<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>>> & _arg)
  {
    this->servo = _arg;
    return *this;
  }
  Type & set__angle(
    const std::vector<double, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<double>> & _arg)
  {
    this->angle = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robot_manipulator::msg::GetServo_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_manipulator::msg::GetServo_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_manipulator::msg::GetServo_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_manipulator::msg::GetServo_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_manipulator::msg::GetServo_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_manipulator::msg::GetServo_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_manipulator::msg::GetServo_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_manipulator::msg::GetServo_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_manipulator::msg::GetServo_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_manipulator::msg::GetServo_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_manipulator__msg__GetServo
    std::shared_ptr<robot_manipulator::msg::GetServo_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_manipulator__msg__GetServo
    std::shared_ptr<robot_manipulator::msg::GetServo_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetServo_ & other) const
  {
    if (this->servo != other.servo) {
      return false;
    }
    if (this->angle != other.angle) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetServo_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetServo_

// alias to use template instance with default allocator
using GetServo =
  robot_manipulator::msg::GetServo_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace robot_manipulator

#endif  // ROBOT_MANIPULATOR__MSG__DETAIL__GET_SERVO__STRUCT_HPP_
