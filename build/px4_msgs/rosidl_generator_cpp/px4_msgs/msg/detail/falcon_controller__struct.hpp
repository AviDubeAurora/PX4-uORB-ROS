// generated from rosidl_generator_cpp/resource/idl__struct.hpp.em
// with input from px4_msgs:msg/FalconController.idl
// generated code does not contain a copyright notice

#ifndef PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__STRUCT_HPP_
#define PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__STRUCT_HPP_

#include <algorithm>
#include <array>
#include <cstdint>
#include <memory>
#include <string>
#include <vector>

#include "rosidl_runtime_cpp/bounded_vector.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


#ifndef _WIN32
# define DEPRECATED__px4_msgs__msg__FalconController __attribute__((deprecated))
#else
# define DEPRECATED__px4_msgs__msg__FalconController __declspec(deprecated)
#endif

namespace px4_msgs
{

namespace msg
{

// message struct
template<class ContainerAllocator>
struct FalconController_
{
  using Type = FalconController_<ContainerAllocator>;

  explicit FalconController_(rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->controller_type = 0l;
      std::fill<typename std::array<float, 3>::iterator, float>(this->proportional_gain.begin(), this->proportional_gain.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->integral_gain.begin(), this->integral_gain.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->derivative_gain.begin(), this->derivative_gain.end(), 0.0f);
      this->timestamp = 0ull;
      this->roll_rate_error = 0.0f;
      this->pitch_rate_error = 0.0f;
      this->yaw_rate_error = 0.0f;
      this->roll_rate_integral = 0.0f;
      this->pitch_rate_integral = 0.0f;
      this->yaw_rate_integral = 0.0f;
      this->roll_torque = 0.0f;
      this->pitch_torque = 0.0f;
      this->yaw_torque = 0.0f;
      this->roll_rate_sp = 0.0f;
      this->pitch_rate_sp = 0.0f;
      this->yaw_rate_sp = 0.0f;
      this->roll_rate = 0.0f;
      this->pitch_rate = 0.0f;
      this->yaw_rate = 0.0f;
    }
  }

  explicit FalconController_(const ContainerAllocator & _alloc, rosidl_runtime_cpp::MessageInitialization _init = rosidl_runtime_cpp::MessageInitialization::ALL)
  : proportional_gain(_alloc),
    integral_gain(_alloc),
    derivative_gain(_alloc)
  {
    if (rosidl_runtime_cpp::MessageInitialization::ALL == _init ||
      rosidl_runtime_cpp::MessageInitialization::ZERO == _init)
    {
      this->controller_type = 0l;
      std::fill<typename std::array<float, 3>::iterator, float>(this->proportional_gain.begin(), this->proportional_gain.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->integral_gain.begin(), this->integral_gain.end(), 0.0f);
      std::fill<typename std::array<float, 3>::iterator, float>(this->derivative_gain.begin(), this->derivative_gain.end(), 0.0f);
      this->timestamp = 0ull;
      this->roll_rate_error = 0.0f;
      this->pitch_rate_error = 0.0f;
      this->yaw_rate_error = 0.0f;
      this->roll_rate_integral = 0.0f;
      this->pitch_rate_integral = 0.0f;
      this->yaw_rate_integral = 0.0f;
      this->roll_torque = 0.0f;
      this->pitch_torque = 0.0f;
      this->yaw_torque = 0.0f;
      this->roll_rate_sp = 0.0f;
      this->pitch_rate_sp = 0.0f;
      this->yaw_rate_sp = 0.0f;
      this->roll_rate = 0.0f;
      this->pitch_rate = 0.0f;
      this->yaw_rate = 0.0f;
    }
  }

  // field types and members
  using _controller_type_type =
    int32_t;
  _controller_type_type controller_type;
  using _proportional_gain_type =
    std::array<float, 3>;
  _proportional_gain_type proportional_gain;
  using _integral_gain_type =
    std::array<float, 3>;
  _integral_gain_type integral_gain;
  using _derivative_gain_type =
    std::array<float, 3>;
  _derivative_gain_type derivative_gain;
  using _timestamp_type =
    uint64_t;
  _timestamp_type timestamp;
  using _roll_rate_error_type =
    float;
  _roll_rate_error_type roll_rate_error;
  using _pitch_rate_error_type =
    float;
  _pitch_rate_error_type pitch_rate_error;
  using _yaw_rate_error_type =
    float;
  _yaw_rate_error_type yaw_rate_error;
  using _roll_rate_integral_type =
    float;
  _roll_rate_integral_type roll_rate_integral;
  using _pitch_rate_integral_type =
    float;
  _pitch_rate_integral_type pitch_rate_integral;
  using _yaw_rate_integral_type =
    float;
  _yaw_rate_integral_type yaw_rate_integral;
  using _roll_torque_type =
    float;
  _roll_torque_type roll_torque;
  using _pitch_torque_type =
    float;
  _pitch_torque_type pitch_torque;
  using _yaw_torque_type =
    float;
  _yaw_torque_type yaw_torque;
  using _roll_rate_sp_type =
    float;
  _roll_rate_sp_type roll_rate_sp;
  using _pitch_rate_sp_type =
    float;
  _pitch_rate_sp_type pitch_rate_sp;
  using _yaw_rate_sp_type =
    float;
  _yaw_rate_sp_type yaw_rate_sp;
  using _roll_rate_type =
    float;
  _roll_rate_type roll_rate;
  using _pitch_rate_type =
    float;
  _pitch_rate_type pitch_rate;
  using _yaw_rate_type =
    float;
  _yaw_rate_type yaw_rate;

  // setters for named parameter idiom
  Type & set__controller_type(
    const int32_t & _arg)
  {
    this->controller_type = _arg;
    return *this;
  }
  Type & set__proportional_gain(
    const std::array<float, 3> & _arg)
  {
    this->proportional_gain = _arg;
    return *this;
  }
  Type & set__integral_gain(
    const std::array<float, 3> & _arg)
  {
    this->integral_gain = _arg;
    return *this;
  }
  Type & set__derivative_gain(
    const std::array<float, 3> & _arg)
  {
    this->derivative_gain = _arg;
    return *this;
  }
  Type & set__timestamp(
    const uint64_t & _arg)
  {
    this->timestamp = _arg;
    return *this;
  }
  Type & set__roll_rate_error(
    const float & _arg)
  {
    this->roll_rate_error = _arg;
    return *this;
  }
  Type & set__pitch_rate_error(
    const float & _arg)
  {
    this->pitch_rate_error = _arg;
    return *this;
  }
  Type & set__yaw_rate_error(
    const float & _arg)
  {
    this->yaw_rate_error = _arg;
    return *this;
  }
  Type & set__roll_rate_integral(
    const float & _arg)
  {
    this->roll_rate_integral = _arg;
    return *this;
  }
  Type & set__pitch_rate_integral(
    const float & _arg)
  {
    this->pitch_rate_integral = _arg;
    return *this;
  }
  Type & set__yaw_rate_integral(
    const float & _arg)
  {
    this->yaw_rate_integral = _arg;
    return *this;
  }
  Type & set__roll_torque(
    const float & _arg)
  {
    this->roll_torque = _arg;
    return *this;
  }
  Type & set__pitch_torque(
    const float & _arg)
  {
    this->pitch_torque = _arg;
    return *this;
  }
  Type & set__yaw_torque(
    const float & _arg)
  {
    this->yaw_torque = _arg;
    return *this;
  }
  Type & set__roll_rate_sp(
    const float & _arg)
  {
    this->roll_rate_sp = _arg;
    return *this;
  }
  Type & set__pitch_rate_sp(
    const float & _arg)
  {
    this->pitch_rate_sp = _arg;
    return *this;
  }
  Type & set__yaw_rate_sp(
    const float & _arg)
  {
    this->yaw_rate_sp = _arg;
    return *this;
  }
  Type & set__roll_rate(
    const float & _arg)
  {
    this->roll_rate = _arg;
    return *this;
  }
  Type & set__pitch_rate(
    const float & _arg)
  {
    this->pitch_rate = _arg;
    return *this;
  }
  Type & set__yaw_rate(
    const float & _arg)
  {
    this->yaw_rate = _arg;
    return *this;
  }

  // constant declarations

  // pointer types
  using RawPtr =
    px4_msgs::msg::FalconController_<ContainerAllocator> *;
  using ConstRawPtr =
    const px4_msgs::msg::FalconController_<ContainerAllocator> *;
  using SharedPtr =
    std::shared_ptr<px4_msgs::msg::FalconController_<ContainerAllocator>>;
  using ConstSharedPtr =
    std::shared_ptr<px4_msgs::msg::FalconController_<ContainerAllocator> const>;

  template<typename Deleter = std::default_delete<
      px4_msgs::msg::FalconController_<ContainerAllocator>>>
  using UniquePtrWithDeleter =
    std::unique_ptr<px4_msgs::msg::FalconController_<ContainerAllocator>, Deleter>;

  using UniquePtr = UniquePtrWithDeleter<>;

  template<typename Deleter = std::default_delete<
      px4_msgs::msg::FalconController_<ContainerAllocator>>>
  using ConstUniquePtrWithDeleter =
    std::unique_ptr<px4_msgs::msg::FalconController_<ContainerAllocator> const, Deleter>;
  using ConstUniquePtr = ConstUniquePtrWithDeleter<>;

  using WeakPtr =
    std::weak_ptr<px4_msgs::msg::FalconController_<ContainerAllocator>>;
  using ConstWeakPtr =
    std::weak_ptr<px4_msgs::msg::FalconController_<ContainerAllocator> const>;

  // pointer types similar to ROS 1, use SharedPtr / ConstSharedPtr instead
  // NOTE: Can't use 'using' here because GNU C++ can't parse attributes properly
  typedef DEPRECATED__px4_msgs__msg__FalconController
    std::shared_ptr<px4_msgs::msg::FalconController_<ContainerAllocator>>
    Ptr;
  typedef DEPRECATED__px4_msgs__msg__FalconController
    std::shared_ptr<px4_msgs::msg::FalconController_<ContainerAllocator> const>
    ConstPtr;

  // comparison operators
  bool operator==(const FalconController_ & other) const
  {
    if (this->controller_type != other.controller_type) {
      return false;
    }
    if (this->proportional_gain != other.proportional_gain) {
      return false;
    }
    if (this->integral_gain != other.integral_gain) {
      return false;
    }
    if (this->derivative_gain != other.derivative_gain) {
      return false;
    }
    if (this->timestamp != other.timestamp) {
      return false;
    }
    if (this->roll_rate_error != other.roll_rate_error) {
      return false;
    }
    if (this->pitch_rate_error != other.pitch_rate_error) {
      return false;
    }
    if (this->yaw_rate_error != other.yaw_rate_error) {
      return false;
    }
    if (this->roll_rate_integral != other.roll_rate_integral) {
      return false;
    }
    if (this->pitch_rate_integral != other.pitch_rate_integral) {
      return false;
    }
    if (this->yaw_rate_integral != other.yaw_rate_integral) {
      return false;
    }
    if (this->roll_torque != other.roll_torque) {
      return false;
    }
    if (this->pitch_torque != other.pitch_torque) {
      return false;
    }
    if (this->yaw_torque != other.yaw_torque) {
      return false;
    }
    if (this->roll_rate_sp != other.roll_rate_sp) {
      return false;
    }
    if (this->pitch_rate_sp != other.pitch_rate_sp) {
      return false;
    }
    if (this->yaw_rate_sp != other.yaw_rate_sp) {
      return false;
    }
    if (this->roll_rate != other.roll_rate) {
      return false;
    }
    if (this->pitch_rate != other.pitch_rate) {
      return false;
    }
    if (this->yaw_rate != other.yaw_rate) {
      return false;
    }
    return true;
  }
  bool operator!=(const FalconController_ & other) const
  {
    return !this->operator==(other);
  }
};  // struct FalconController_

// alias to use template instance with default allocator
using FalconController =
  px4_msgs::msg::FalconController_<std::allocator<void>>;

// constant definitions

}  // namespace msg

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__STRUCT_HPP_
