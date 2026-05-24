// NOLINT: This file starts with a BOM since it contain non-ASCII characters
// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from service_robot_system:msg/ObjectPosition.idl
// generated code does not contain a copyright notice

#ifndef SERVICE_ROBOT_SYSTEM__MSG__DETAIL__OBJECT_POSITION__STRUCT_H_
#define SERVICE_ROBOT_SYSTEM__MSG__DETAIL__OBJECT_POSITION__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'color'
#include "rosidl_runtime_c/string.h"

/// Struct defined in msg/ObjectPosition in the package service_robot_system.
typedef struct service_robot_system__msg__ObjectPosition
{
  /// 颜色名称，如"red","blue","green"
  rosidl_runtime_c__String color;
  /// 相对机器人的x坐标（米）
  float x;
  /// 相对机器人的y坐标（米）
  float y;
  /// 相对机器人的z坐标（米）
  float z;
  /// 置信度 0-1
  float confidence;
} service_robot_system__msg__ObjectPosition;

// Struct for a sequence of service_robot_system__msg__ObjectPosition.
typedef struct service_robot_system__msg__ObjectPosition__Sequence
{
  service_robot_system__msg__ObjectPosition * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} service_robot_system__msg__ObjectPosition__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // SERVICE_ROBOT_SYSTEM__MSG__DETAIL__OBJECT_POSITION__STRUCT_H_
