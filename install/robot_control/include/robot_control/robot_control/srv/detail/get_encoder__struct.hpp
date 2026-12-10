// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from robot_control:srv/GetEncoder.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__GET_ENCODER__STRUCT_HPP_
#define ROBOT_CONTROL__SRV__DETAIL__GET_ENCODER__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__robot_control__srv__GetEncoder_Request __attribute__((deprecated))
#else
# define DEPRECATED__robot_control__srv__GetEncoder_Request __declspec(deprecated)
#endif

namespace robot_control
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetEncoder_Request_
{
  using Type = GetEncoder_Request_<ContainerAllocator>;

  explicit GetEncoder_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motor = 0l;
    }
  }

  explicit GetEncoder_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->motor = 0l;
    }
  }

  // field types and members
  using _motor_type =
    int32_t;
  _motor_type motor;

  // setters for named parameter idiom
  Type & set__motor(
    const int32_t & _arg)
  {
    this->motor = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robot_control::srv::GetEncoder_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_control::srv::GetEncoder_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_control::srv::GetEncoder_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_control::srv::GetEncoder_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::GetEncoder_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::GetEncoder_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::GetEncoder_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::GetEncoder_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_control::srv::GetEncoder_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_control::srv::GetEncoder_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_control__srv__GetEncoder_Request
    std::shared_ptr<robot_control::srv::GetEncoder_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_control__srv__GetEncoder_Request
    std::shared_ptr<robot_control::srv::GetEncoder_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetEncoder_Request_ & other) const
  {
    if (this->motor != other.motor) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetEncoder_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetEncoder_Request_

// alias to use template instance with default allocator
using GetEncoder_Request =
  robot_control::srv::GetEncoder_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robot_control


#ifndef _WIN32
# define DEPRECATED__robot_control__srv__GetEncoder_Response __attribute__((deprecated))
#else
# define DEPRECATED__robot_control__srv__GetEncoder_Response __declspec(deprecated)
#endif

namespace robot_control
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct GetEncoder_Response_
{
  using Type = GetEncoder_Response_<ContainerAllocator>;

  explicit GetEncoder_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->encoder = 0l;
    }
  }

  explicit GetEncoder_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->encoder = 0l;
    }
  }

  // field types and members
  using _encoder_type =
    int32_t;
  _encoder_type encoder;

  // setters for named parameter idiom
  Type & set__encoder(
    const int32_t & _arg)
  {
    this->encoder = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robot_control::srv::GetEncoder_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_control::srv::GetEncoder_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_control::srv::GetEncoder_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_control::srv::GetEncoder_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::GetEncoder_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::GetEncoder_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::GetEncoder_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::GetEncoder_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_control::srv::GetEncoder_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_control::srv::GetEncoder_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_control__srv__GetEncoder_Response
    std::shared_ptr<robot_control::srv::GetEncoder_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_control__srv__GetEncoder_Response
    std::shared_ptr<robot_control::srv::GetEncoder_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const GetEncoder_Response_ & other) const
  {
    if (this->encoder != other.encoder) {
      return false;
    }
    return true;
  }
  bool operator!=(const GetEncoder_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct GetEncoder_Response_

// alias to use template instance with default allocator
using GetEncoder_Response =
  robot_control::srv::GetEncoder_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robot_control

namespace robot_control
{

namespace srv
{

struct GetEncoder
{
  using Request = robot_control::srv::GetEncoder_Request;
  using Response = robot_control::srv::GetEncoder_Response;
};

}  // namespace srv

}  // namespace robot_control

#endif  // ROBOT_CONTROL__SRV__DETAIL__GET_ENCODER__STRUCT_HPP_
