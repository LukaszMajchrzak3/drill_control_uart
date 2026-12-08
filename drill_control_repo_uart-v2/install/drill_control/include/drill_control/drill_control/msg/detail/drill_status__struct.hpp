// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from drill_control:msg/DrillStatus.idl
// generated code does not contain a copyright notice

#ifndef DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__STRUCT_HPP_
#define DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.hpp"

#ifndef _WIN32
# define DEPRECATED__drill_control__msg__DrillStatus __attribute__((deprecated))
#else
# define DEPRECATED__drill_control__msg__DrillStatus __declspec(deprecated)
#endif

namespace drill_control
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct DrillStatus_
{
  using Type = DrillStatus_<ContainerAllocator>;

  explicit DrillStatus_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_init)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->connected = false;
      this->estop_active = false;
      this->watchdog_enabled = false;
      this->drill_state = "";
      this->axis1_state = "";
      this->axis2_state = "";
      this->axis1_limit_top = false;
      this->axis1_limit_bottom = false;
      this->axis2_limit_top = false;
      this->axis2_limit_bottom = false;
      this->last_response = "";
    }
  }

  explicit DrillStatus_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : header(_alloc, _init),
    drill_state(_alloc),
    axis1_state(_alloc),
    axis2_state(_alloc),
    last_response(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->connected = false;
      this->estop_active = false;
      this->watchdog_enabled = false;
      this->drill_state = "";
      this->axis1_state = "";
      this->axis2_state = "";
      this->axis1_limit_top = false;
      this->axis1_limit_bottom = false;
      this->axis2_limit_top = false;
      this->axis2_limit_bottom = false;
      this->last_response = "";
    }
  }

  // field types and members
  using _header_type =
    std_msgs::msg::Header_<ContainerAllocator>;
  _header_type header;
  using _connected_type =
    bool;
  _connected_type connected;
  using _estop_active_type =
    bool;
  _estop_active_type estop_active;
  using _watchdog_enabled_type =
    bool;
  _watchdog_enabled_type watchdog_enabled;
  using _drill_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _drill_state_type drill_state;
  using _axis1_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _axis1_state_type axis1_state;
  using _axis2_state_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _axis2_state_type axis2_state;
  using _axis1_limit_top_type =
    bool;
  _axis1_limit_top_type axis1_limit_top;
  using _axis1_limit_bottom_type =
    bool;
  _axis1_limit_bottom_type axis1_limit_bottom;
  using _axis2_limit_top_type =
    bool;
  _axis2_limit_top_type axis2_limit_top;
  using _axis2_limit_bottom_type =
    bool;
  _axis2_limit_bottom_type axis2_limit_bottom;
  using _last_response_type =
    std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>>;
  _last_response_type last_response;

  // setters for named parameter idiom
  Type & set__header(
    const std_msgs::msg::Header_<ContainerAllocator> & _arg)
  {
    this->header = _arg;
    return *this;
  }
  Type & set__connected(
    const bool & _arg)
  {
    this->connected = _arg;
    return *this;
  }
  Type & set__estop_active(
    const bool & _arg)
  {
    this->estop_active = _arg;
    return *this;
  }
  Type & set__watchdog_enabled(
    const bool & _arg)
  {
    this->watchdog_enabled = _arg;
    return *this;
  }
  Type & set__drill_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->drill_state = _arg;
    return *this;
  }
  Type & set__axis1_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->axis1_state = _arg;
    return *this;
  }
  Type & set__axis2_state(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->axis2_state = _arg;
    return *this;
  }
  Type & set__axis1_limit_top(
    const bool & _arg)
  {
    this->axis1_limit_top = _arg;
    return *this;
  }
  Type & set__axis1_limit_bottom(
    const bool & _arg)
  {
    this->axis1_limit_bottom = _arg;
    return *this;
  }
  Type & set__axis2_limit_top(
    const bool & _arg)
  {
    this->axis2_limit_top = _arg;
    return *this;
  }
  Type & set__axis2_limit_bottom(
    const bool & _arg)
  {
    this->axis2_limit_bottom = _arg;
    return *this;
  }
  Type & set__last_response(
    const std::basic_string<char, std::char_traits<char>, typename std::allocator_traits<ContainerAllocator>::template rebind_alloc<char>> & _arg)
  {
    this->last_response = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    drill_control::msg::DrillStatus_<ContainerAllocator> *;
  using ConstRawPtr =
    const drill_control::msg::DrillStatus_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<drill_control::msg::DrillStatus_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<drill_control::msg::DrillStatus_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      drill_control::msg::DrillStatus_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<drill_control::msg::DrillStatus_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      drill_control::msg::DrillStatus_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<drill_control::msg::DrillStatus_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<drill_control::msg::DrillStatus_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<drill_control::msg::DrillStatus_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__drill_control__msg__DrillStatus
    std::shared_ptr<drill_control::msg::DrillStatus_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__drill_control__msg__DrillStatus
    std::shared_ptr<drill_control::msg::DrillStatus_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const DrillStatus_ & other) const
  {
    if (this->header != other.header) {
      return false;
    }
    if (this->connected != other.connected) {
      return false;
    }
    if (this->estop_active != other.estop_active) {
      return false;
    }
    if (this->watchdog_enabled != other.watchdog_enabled) {
      return false;
    }
    if (this->drill_state != other.drill_state) {
      return false;
    }
    if (this->axis1_state != other.axis1_state) {
      return false;
    }
    if (this->axis2_state != other.axis2_state) {
      return false;
    }
    if (this->axis1_limit_top != other.axis1_limit_top) {
      return false;
    }
    if (this->axis1_limit_bottom != other.axis1_limit_bottom) {
      return false;
    }
    if (this->axis2_limit_top != other.axis2_limit_top) {
      return false;
    }
    if (this->axis2_limit_bottom != other.axis2_limit_bottom) {
      return false;
    }
    if (this->last_response != other.last_response) {
      return false;
    }
    return true;
  }
  bool operator!=(const DrillStatus_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct DrillStatus_

// alias to use template instance with default allocator
using DrillStatus =
  drill_control::msg::DrillStatus_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace drill_control

#endif  // DRILL_CONTROL__MSG__DETAIL__DRILL_STATUS__STRUCT_HPP_
