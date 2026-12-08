// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from drill_control:srv/SendRawCommand.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__STRUCT_HPP_
#define DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__drill_control__srv__SendRawCommand_Request __attribute__((deprecated))
#else
# define DEPRECATED__drill_control__srv__SendRawCommand_Request __declspec(deprecated)
#endif

namespace drill_control
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SendRawCommand_Request_
{
  using Type = SendRawCommand_Request_<ContainerAllocator>;

  explicit SendRawCommand_Request_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = "";
    }
  }

  explicit SendRawCommand_Request_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : command(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->command = "";
    }
  }

  // field types and members
  using _command_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _command_type command;

  // setters for named parameter idiom
  Type & set__command(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->command = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drill_control::srv::SendRawCommand_Request_<ContainerAllocator> *;
  using ConstRawPtr =
    const drill_control::srv::SendRawCommand_Request_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drill_control::srv::SendRawCommand_Request_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drill_control::srv::SendRawCommand_Request_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drill_control::srv::SendRawCommand_Request_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drill_control::srv::SendRawCommand_Request_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drill_control::srv::SendRawCommand_Request_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drill_control::srv::SendRawCommand_Request_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drill_control::srv::SendRawCommand_Request_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drill_control::srv::SendRawCommand_Request_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drill_control__srv__SendRawCommand_Request
    std::shared_ptr<drill_control::srv::SendRawCommand_Request_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drill_control__srv__SendRawCommand_Request
    std::shared_ptr<drill_control::srv::SendRawCommand_Request_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SendRawCommand_Request_ & other) const
  {
    if (this->command != other.command) {
      return false;
    }
    return true;
  }
  bool operator!=(const SendRawCommand_Request_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SendRawCommand_Request_

// alias to use template instance with default allocator
using SendRawCommand_Request =
  drill_control::srv::SendRawCommand_Request_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace drill_control


#ifndef _WIN32
# define DEPRECATED__drill_control__srv__SendRawCommand_Response __attribute__((deprecated))
#else
# define DEPRECATED__drill_control__srv__SendRawCommand_Response __declspec(deprecated)
#endif

namespace drill_control
{

namespace srv
{

// message struct
template<class ContainerAllocator>
struct SendRawCommand_Response_
{
  using Type = SendRawCommand_Response_<ContainerAllocator>;

  explicit SendRawCommand_Response_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->response = "";
    }
  }

  explicit SendRawCommand_Response_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : response(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->success = false;
      this->response = "";
    }
  }

  // field types and members
  using _success_type =
    bool;
  _success_type success;
  using _response_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _response_type response;

  // setters for named parameter idiom
  Type & set__success(
    const bool & _arg)
  {
    this->success = _arg;
    return *this;
  }
  Type & set__response(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drill_control::srv::SendRawCommand_Response_<ContainerAllocator> *;
  using ConstRawPtr =
    const drill_control::srv::SendRawCommand_Response_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drill_control::srv::SendRawCommand_Response_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drill_control::srv::SendRawCommand_Response_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drill_control::srv::SendRawCommand_Response_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drill_control::srv::SendRawCommand_Response_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drill_control::srv::SendRawCommand_Response_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drill_control::srv::SendRawCommand_Response_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drill_control::srv::SendRawCommand_Response_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drill_control::srv::SendRawCommand_Response_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drill_control__srv__SendRawCommand_Response
    std::shared_ptr<drill_control::srv::SendRawCommand_Response_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drill_control__srv__SendRawCommand_Response
    std::shared_ptr<drill_control::srv::SendRawCommand_Response_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const SendRawCommand_Response_ & other) const
  {
    if (this->success != other.success) {
      return false;
    }
    if (this->response != other.response) {
      return false;
    }
    return true;
  }
  bool operator!=(const SendRawCommand_Response_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct SendRawCommand_Response_

// alias to use template instance with default allocator
using SendRawCommand_Response =
  drill_control::srv::SendRawCommand_Response_<std::allocator<void>>;

// constant definitions

}  // namespace srv

}  // namespace drill_control

namespace drill_control
{

namespace srv
{

struct SendRawCommand
{
  using Request = drill_control::srv::SendRawCommand_Request;
  using Response = drill_control::srv::SendRawCommand_Response;
};

}  // namespace srv

}  // namespace drill_control

#endif  // DRILL_CONTROL__SRV__DETAIL__SEND_RAW_COMMAND__STRUCT_HPP_
