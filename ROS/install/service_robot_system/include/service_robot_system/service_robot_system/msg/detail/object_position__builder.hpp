// generated from rosidl_generator_cpp/resource/idl__builder.hpp.em
// with input from service_robot_system:msg/ObjectPosition.idl
// generated code does not contain a copyright notice

#ifndef SERVICE_ROBOT_SYSTEM__MSG__DETAIL__OBJECT_POSITION__BUILDER_HPP_
#define SERVICE_ROBOT_SYSTEM__MSG__DETAIL__OBJECT_POSITION__BUILDER_HPP_

#include <algorithm>
#include <utility>

#include "service_robot_system/msg/detail/object_position__struct.hpp"
#include "rosidl_runtime_cpp/message_initialization.hpp"


namespace service_robot_system
{

namespace msg
{

namespace builder
{

class Init_ObjectPosition_confidence
{
public:
  explicit Init_ObjectPosition_confidence(::service_robot_system::msg::ObjectPosition & msg)
  : msg_(msg)
  {}
  ::service_robot_system::msg::ObjectPosition confidence(::service_robot_system::msg::ObjectPosition::_confidence_type arg)
  {
    msg_.confidence = std::move(arg);
    return std::move(msg_);
  }

private:
  ::service_robot_system::msg::ObjectPosition msg_;
};

class Init_ObjectPosition_z
{
public:
  explicit Init_ObjectPosition_z(::service_robot_system::msg::ObjectPosition & msg)
  : msg_(msg)
  {}
  Init_ObjectPosition_confidence z(::service_robot_system::msg::ObjectPosition::_z_type arg)
  {
    msg_.z = std::move(arg);
    return Init_ObjectPosition_confidence(msg_);
  }

private:
  ::service_robot_system::msg::ObjectPosition msg_;
};

class Init_ObjectPosition_y
{
public:
  explicit Init_ObjectPosition_y(::service_robot_system::msg::ObjectPosition & msg)
  : msg_(msg)
  {}
  Init_ObjectPosition_z y(::service_robot_system::msg::ObjectPosition::_y_type arg)
  {
    msg_.y = std::move(arg);
    return Init_ObjectPosition_z(msg_);
  }

private:
  ::service_robot_system::msg::ObjectPosition msg_;
};

class Init_ObjectPosition_x
{
public:
  explicit Init_ObjectPosition_x(::service_robot_system::msg::ObjectPosition & msg)
  : msg_(msg)
  {}
  Init_ObjectPosition_y x(::service_robot_system::msg::ObjectPosition::_x_type arg)
  {
    msg_.x = std::move(arg);
    return Init_ObjectPosition_y(msg_);
  }

private:
  ::service_robot_system::msg::ObjectPosition msg_;
};

class Init_ObjectPosition_color
{
public:
  Init_ObjectPosition_color()
  : msg_(::rosidl_runtime_cpp::MessageInitialization::SKIP)
  {}
  Init_ObjectPosition_x color(::service_robot_system::msg::ObjectPosition::_color_type arg)
  {
    msg_.color = std::move(arg);
    return Init_ObjectPosition_x(msg_);
  }

private:
  ::service_robot_system::msg::ObjectPosition msg_;
};

}  // namespace builder

}  // namespace msg

template<typename MessageType>
auto build();

template<>
inline
auto build<::service_robot_system::msg::ObjectPosition>()
{
  return service_robot_system::msg::builder::Init_ObjectPosition_color();
}

}  // namespace service_robot_system

#endif  // SERVICE_ROBOT_SYSTEM__MSG__DETAIL__OBJECT_POSITION__BUILDER_HPP_
