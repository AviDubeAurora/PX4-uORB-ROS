// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from px4_msgs:msg/FalconController.idl
// generated code does not contain a copyright notice

#ifndef PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__BUILDER_HPP_
#define PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "px4_msgs/msg/detail/falcon_controller__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace px4_msgs
{

namespace msg
{

namespace builder
{

class Init_FalconController_yaw_rate
{
public:
  explicit Init_FalconController_yaw_rate(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  ::px4_msgs::msg::FalconController yaw_rate(::px4_msgs::msg::FalconController::_yaw_rate_type arg)
  {
    msg_.yaw_rate = std::move(arg);
    return std::move(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_pitch_rate
{
public:
  explicit Init_FalconController_pitch_rate(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_yaw_rate pitch_rate(::px4_msgs::msg::FalconController::_pitch_rate_type arg)
  {
    msg_.pitch_rate = std::move(arg);
    return Init_FalconController_yaw_rate(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_roll_rate
{
public:
  explicit Init_FalconController_roll_rate(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_pitch_rate roll_rate(::px4_msgs::msg::FalconController::_roll_rate_type arg)
  {
    msg_.roll_rate = std::move(arg);
    return Init_FalconController_pitch_rate(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_yaw_rate_sp
{
public:
  explicit Init_FalconController_yaw_rate_sp(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_roll_rate yaw_rate_sp(::px4_msgs::msg::FalconController::_yaw_rate_sp_type arg)
  {
    msg_.yaw_rate_sp = std::move(arg);
    return Init_FalconController_roll_rate(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_pitch_rate_sp
{
public:
  explicit Init_FalconController_pitch_rate_sp(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_yaw_rate_sp pitch_rate_sp(::px4_msgs::msg::FalconController::_pitch_rate_sp_type arg)
  {
    msg_.pitch_rate_sp = std::move(arg);
    return Init_FalconController_yaw_rate_sp(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_roll_rate_sp
{
public:
  explicit Init_FalconController_roll_rate_sp(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_pitch_rate_sp roll_rate_sp(::px4_msgs::msg::FalconController::_roll_rate_sp_type arg)
  {
    msg_.roll_rate_sp = std::move(arg);
    return Init_FalconController_pitch_rate_sp(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_yaw_torque
{
public:
  explicit Init_FalconController_yaw_torque(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_roll_rate_sp yaw_torque(::px4_msgs::msg::FalconController::_yaw_torque_type arg)
  {
    msg_.yaw_torque = std::move(arg);
    return Init_FalconController_roll_rate_sp(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_pitch_torque
{
public:
  explicit Init_FalconController_pitch_torque(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_yaw_torque pitch_torque(::px4_msgs::msg::FalconController::_pitch_torque_type arg)
  {
    msg_.pitch_torque = std::move(arg);
    return Init_FalconController_yaw_torque(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_roll_torque
{
public:
  explicit Init_FalconController_roll_torque(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_pitch_torque roll_torque(::px4_msgs::msg::FalconController::_roll_torque_type arg)
  {
    msg_.roll_torque = std::move(arg);
    return Init_FalconController_pitch_torque(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_yaw_rate_integral
{
public:
  explicit Init_FalconController_yaw_rate_integral(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_roll_torque yaw_rate_integral(::px4_msgs::msg::FalconController::_yaw_rate_integral_type arg)
  {
    msg_.yaw_rate_integral = std::move(arg);
    return Init_FalconController_roll_torque(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_pitch_rate_integral
{
public:
  explicit Init_FalconController_pitch_rate_integral(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_yaw_rate_integral pitch_rate_integral(::px4_msgs::msg::FalconController::_pitch_rate_integral_type arg)
  {
    msg_.pitch_rate_integral = std::move(arg);
    return Init_FalconController_yaw_rate_integral(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_roll_rate_integral
{
public:
  explicit Init_FalconController_roll_rate_integral(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_pitch_rate_integral roll_rate_integral(::px4_msgs::msg::FalconController::_roll_rate_integral_type arg)
  {
    msg_.roll_rate_integral = std::move(arg);
    return Init_FalconController_pitch_rate_integral(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_yaw_rate_error
{
public:
  explicit Init_FalconController_yaw_rate_error(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_roll_rate_integral yaw_rate_error(::px4_msgs::msg::FalconController::_yaw_rate_error_type arg)
  {
    msg_.yaw_rate_error = std::move(arg);
    return Init_FalconController_roll_rate_integral(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_pitch_rate_error
{
public:
  explicit Init_FalconController_pitch_rate_error(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_yaw_rate_error pitch_rate_error(::px4_msgs::msg::FalconController::_pitch_rate_error_type arg)
  {
    msg_.pitch_rate_error = std::move(arg);
    return Init_FalconController_yaw_rate_error(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_roll_rate_error
{
public:
  explicit Init_FalconController_roll_rate_error(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_pitch_rate_error roll_rate_error(::px4_msgs::msg::FalconController::_roll_rate_error_type arg)
  {
    msg_.roll_rate_error = std::move(arg);
    return Init_FalconController_pitch_rate_error(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_timestamp
{
public:
  explicit Init_FalconController_timestamp(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_roll_rate_error timestamp(::px4_msgs::msg::FalconController::_timestamp_type arg)
  {
    msg_.timestamp = std::move(arg);
    return Init_FalconController_roll_rate_error(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_derivative_gain
{
public:
  explicit Init_FalconController_derivative_gain(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_timestamp derivative_gain(::px4_msgs::msg::FalconController::_derivative_gain_type arg)
  {
    msg_.derivative_gain = std::move(arg);
    return Init_FalconController_timestamp(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_integral_gain
{
public:
  explicit Init_FalconController_integral_gain(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_derivative_gain integral_gain(::px4_msgs::msg::FalconController::_integral_gain_type arg)
  {
    msg_.integral_gain = std::move(arg);
    return Init_FalconController_derivative_gain(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_proportional_gain
{
public:
  explicit Init_FalconController_proportional_gain(::px4_msgs::msg::FalconController & msg)
  : msg_(msg)
  {}
  Init_FalconController_integral_gain proportional_gain(::px4_msgs::msg::FalconController::_proportional_gain_type arg)
  {
    msg_.proportional_gain = std::move(arg);
    return Init_FalconController_integral_gain(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

class Init_FalconController_controller_type
{
public:
  Init_FalconController_controller_type()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_FalconController_proportional_gain controller_type(::px4_msgs::msg::FalconController::_controller_type_type arg)
  {
    msg_.controller_type = std::move(arg);
    return Init_FalconController_proportional_gain(msg_);
  }

private:
  ::px4_msgs::msg::FalconController msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::px4_msgs::msg::FalconController>()
{
  return px4_msgs::msg::builder::Init_FalconController_controller_type();
}

}  // namespace px4_msgs

#endif  // PX4_MSGS__MSG__DETAIL__FALCON_CONTROLLER__BUILDER_HPP_
