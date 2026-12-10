// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from utils:srv/Int32.idl
// generated code does not contain a copyright notice

#ifndef UTILS__SRV__DETAIL__INT32__STRUCT_HPP_
#define UTILS__SRV__DETAIL__INT32__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__utils__srv__Int32_Request __attribute__((deprecated))
#else
# define DEPRECATED__utils__srv__Int32_Request __declspec(deprecated)
#endif

namespace utils
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Int32_Request_
{
  using Type = Int32_Request_<ContainerAllocator>;

  explicit Int32_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->data = 0l;
    }
  }

  explicit Int32_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    (void)_alloc;
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->data = 0l;
    }
  }

  // field types and members
  using _data_type =
    int32_t;
  _data_type data;

  // setters for named parameter idiom
  Type & set__data(
    const int32_t & _arg)
  {
    this->data = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    utils::srv::Int32_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const utils::srv::Int32_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utils::srv::Int32_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utils::srv::Int32_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utils::srv::Int32_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utils::srv::Int32_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utils::srv::Int32_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utils::srv::Int32_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utils::srv::Int32_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utils::srv::Int32_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utils__srv__Int32_Request
    std::shared_ptr<utils::srv::Int32_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utils__srv__Int32_Request
    std::shared_ptr<utils::srv::Int32_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Int32_Request_ & other) const
  {
    if (this->data != other.data) {
      return false;
    }
    return true;
  }
  bool operator!=(const Int32_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Int32_Request_

// alias to use template instance with default allocator
using Int32_Request =
  utils::srv::Int32_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace utils


#ifndef _WIN32
# define DEPRECATED__utils__srv__Int32_Response __attribute__((deprecated))
#else
# define DEPRECATED__utils__srv__Int32_Response __declspec(deprecated)
#endif

namespace utils
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct Int32_Response_
{
  using Type = Int32_Response_<ContainerAllocator>;

  explicit Int32_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->status = false;
    }
  }

  explicit Int32_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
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
    utils::srv::Int32_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const utils::srv::Int32_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<utils::srv::Int32_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<utils::srv::Int32_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      utils::srv::Int32_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<utils::srv::Int32_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      utils::srv::Int32_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<utils::srv::Int32_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<utils::srv::Int32_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<utils::srv::Int32_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__utils__srv__Int32_Response
    std::shared_ptr<utils::srv::Int32_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__utils__srv__Int32_Response
    std::shared_ptr<utils::srv::Int32_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const Int32_Response_ & other) const
  {
    if (this->status != other.status) {
      return false;
    }
    return true;
  }
  bool operator!=(const Int32_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct Int32_Response_

// alias to use template instance with default allocator
using Int32_Response =
  utils::srv::Int32_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace utils

namespace utils
{

namespace srv
{

struct Int32
{
  using Request = utils::srv::Int32_Request;
  using Response = utils::srv::Int32_Response;
};

}  // namespace srv

}  // namespace utils

#endif  // UTILS__SRV__DETAIL__INT32__STRUCT_HPP_
