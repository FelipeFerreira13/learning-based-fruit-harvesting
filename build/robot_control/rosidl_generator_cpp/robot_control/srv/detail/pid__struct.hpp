// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from robot_control:srv/Pid.idl
// generated code does not contain a copyright notice

#ifndef ROBOT_CONTROL__SRV__DETAIL__PID__STRUCT_HPP_
#define ROBOT_CONTROL__SRV__DETAIL__PID__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__robot_control__srv__Pid_Request __attribute__((deprecated))
#else
# define DEPRECATED__robot_control__srv__Pid_Request __declspec(deprecated)
#endif

namespace robot_control
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Pid_Request_
{
  using Type = Pid_Request_<ContainerAllocator>;

  explicit Pid_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->p = 0.0f;
      this->i = 0.0f;
      this->d = 0.0f;
      this->i_max = 0.0f;
      this->i_min = 0.0f;
    }
  }

  explicit Pid_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->p = 0.0f;
      this->i = 0.0f;
      this->d = 0.0f;
      this->i_max = 0.0f;
      this->i_min = 0.0f;
    }
  }

  // field types and members
  using _p_type =
    float;
  _p_type p;
  using _i_type =
    float;
  _i_type i;
  using _d_type =
    float;
  _d_type d;
  using _i_max_type =
    float;
  _i_max_type i_max;
  using _i_min_type =
    float;
  _i_min_type i_min;

  // setters for named parameter idiom
  Type & set__p(
    const float & _arg)
  {
    this->p = _arg;
    return *this;
  }
  Type & set__i(
    const float & _arg)
  {
    this->i = _arg;
    return *this;
  }
  Type & set__d(
    const float & _arg)
  {
    this->d = _arg;
    return *this;
  }
  Type & set__i_max(
    const float & _arg)
  {
    this->i_max = _arg;
    return *this;
  }
  Type & set__i_min(
    const float & _arg)
  {
    this->i_min = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    robot_control::srv::Pid_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_control::srv::Pid_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_control::srv::Pid_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_control::srv::Pid_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::Pid_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::Pid_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::Pid_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::Pid_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_control::srv::Pid_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_control::srv::Pid_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_control__srv__Pid_Request
    std::shared_ptr<robot_control::srv::Pid_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_control__srv__Pid_Request
    std::shared_ptr<robot_control::srv::Pid_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Pid_Request_ & other) const
  {
    if (this->p != other.p) {
      return false;
    }
    if (this->i != other.i) {
      return false;
    }
    if (this->d != other.d) {
      return false;
    }
    if (this->i_max != other.i_max) {
      return false;
    }
    if (this->i_min != other.i_min) {
      return false;
    }
    return true;
  }
  bool operator!=(const Pid_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Pid_Request_

// alias to use template instance with default allocator
using Pid_Request =
  robot_control::srv::Pid_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robot_control


#ifndef _WIN32
# define DEPRECATED__robot_control__srv__Pid_Response __attribute__((deprecated))
#else
# define DEPRECATED__robot_control__srv__Pid_Response __declspec(deprecated)
#endif

namespace robot_control
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Pid_Response_
{
  using Type = Pid_Response_<ContainerAllocator>;

  explicit Pid_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = false;
    }
  }

  explicit Pid_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    robot_control::srv::Pid_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const robot_control::srv::Pid_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<robot_control::srv::Pid_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<robot_control::srv::Pid_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::Pid_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::Pid_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      robot_control::srv::Pid_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<robot_control::srv::Pid_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<robot_control::srv::Pid_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<robot_control::srv::Pid_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__robot_control__srv__Pid_Response
    std::shared_ptr<robot_control::srv::Pid_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__robot_control__srv__Pid_Response
    std::shared_ptr<robot_control::srv::Pid_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Pid_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const Pid_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Pid_Response_

// alias to use template instance with default allocator
using Pid_Response =
  robot_control::srv::Pid_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace robot_control

namespace robot_control
{

namespace srv
{

struct Pid
{
  using Request = robot_control::srv::Pid_Request;
  using Response = robot_control::srv::Pid_Response;
};

}  // namespace srv

}  // namespace robot_control

#endif  // ROBOT_CONTROL__SRV__DETAIL__PID__STRUCT_HPP_
