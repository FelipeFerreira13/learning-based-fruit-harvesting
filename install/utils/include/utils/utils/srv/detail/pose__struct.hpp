// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utils:srv/Pose.idl
// generated code does not contain a copyright notice

#ifndef UTILS__SRV__DETAIL__POSE__STRUCT_HPP_
#define UTILS__SRV__DETAIL__POSE__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utils__srv__Pose_Request __attribute__((deprecated))
#else
# define DEPRECATED__utils__srv__Pose_Request __declspec(deprecated)
#endif

namespace utils
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Pose_Request_
{
  using Type = Pose_Request_<ContainerAllocator>;

  explicit Pose_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0f;
      this->y = 0.0f;
      this->theta = 0.0f;
    }
  }

  explicit Pose_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->x = 0.0f;
      this->y = 0.0f;
      this->theta = 0.0f;
    }
  }

  // field types and members
  using _x_type =
    float;
  _x_type x;
  using _y_type =
    float;
  _y_type y;
  using _theta_type =
    float;
  _theta_type theta;

  // setters for named parameter idiom
  Type & set__x(
    const float & _arg)
  {
    this->x = _arg;
    return *this;
  }
  Type & set__y(
    const float & _arg)
  {
    this->y = _arg;
    return *this;
  }
  Type & set__theta(
    const float & _arg)
  {
    this->theta = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utils::srv::Pose_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const utils::srv::Pose_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utils::srv::Pose_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utils::srv::Pose_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utils::srv::Pose_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utils::srv::Pose_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utils::srv::Pose_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utils::srv::Pose_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utils::srv::Pose_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utils::srv::Pose_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utils__srv__Pose_Request
    std::shared_ptr<utils::srv::Pose_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utils__srv__Pose_Request
    std::shared_ptr<utils::srv::Pose_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Pose_Request_ & other) const
  {
    if (this->x != other.x) {
      return false;
    }
    if (this->y != other.y) {
      return false;
    }
    if (this->theta != other.theta) {
      return false;
    }
    return true;
  }
  bool operator!=(const Pose_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Pose_Request_

// alias to use template instance with default allocator
using Pose_Request =
  utils::srv::Pose_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace utils


#ifndef _WIN32
# define DEPRECATED__utils__srv__Pose_Response __attribute__((deprecated))
#else
# define DEPRECATED__utils__srv__Pose_Response __declspec(deprecated)
#endif

namespace utils
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Pose_Response_
{
  using Type = Pose_Response_<ContainerAllocator>;

  explicit Pose_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = false;
    }
  }

  explicit Pose_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    utils::srv::Pose_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const utils::srv::Pose_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utils::srv::Pose_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utils::srv::Pose_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utils::srv::Pose_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utils::srv::Pose_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utils::srv::Pose_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utils::srv::Pose_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utils::srv::Pose_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utils::srv::Pose_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utils__srv__Pose_Response
    std::shared_ptr<utils::srv::Pose_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utils__srv__Pose_Response
    std::shared_ptr<utils::srv::Pose_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Pose_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const Pose_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Pose_Response_

// alias to use template instance with default allocator
using Pose_Response =
  utils::srv::Pose_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace utils

namespace utils
{

namespace srv
{

struct Pose
{
  using Request = utils::srv::Pose_Request;
  using Response = utils::srv::Pose_Response;
};

}  // namespace srv

}  // namespace utils

#endif  // UTILS__SRV__DETAIL__POSE__STRUCT_HPP_
