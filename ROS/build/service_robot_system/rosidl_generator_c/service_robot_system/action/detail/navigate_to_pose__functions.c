// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from service_robot_system:action/NavigateToPose.idl
// generated code does not contain a copyright notice
#include "service_robot_system/action/detail/navigate_to_pose__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `target_pose`
#include "geometry_msgs/msg/detail/pose_stamped__functions.h"

bool
service_robot_system__action__NavigateToPose_Goal__init(service_robot_system__action__NavigateToPose_Goal * msg)
{
  if (!msg) {
    return false;
  }
  // target_pose
  if (!geometry_msgs__msg__PoseStamped__init(&msg->target_pose)) {
    service_robot_system__action__NavigateToPose_Goal__fini(msg);
    return false;
  }
  return true;
}

void
service_robot_system__action__NavigateToPose_Goal__fini(service_robot_system__action__NavigateToPose_Goal * msg)
{
  if (!msg) {
    return;
  }
  // target_pose
  geometry_msgs__msg__PoseStamped__fini(&msg->target_pose);
}

bool
service_robot_system__action__NavigateToPose_Goal__are_equal(const service_robot_system__action__NavigateToPose_Goal * lhs, const service_robot_system__action__NavigateToPose_Goal * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // target_pose
  if (!geometry_msgs__msg__PoseStamped__are_equal(
      &(lhs->target_pose), &(rhs->target_pose)))
  {
    return false;
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_Goal__copy(
  const service_robot_system__action__NavigateToPose_Goal * input,
  service_robot_system__action__NavigateToPose_Goal * output)
{
  if (!input || !output) {
    return false;
  }
  // target_pose
  if (!geometry_msgs__msg__PoseStamped__copy(
      &(input->target_pose), &(output->target_pose)))
  {
    return false;
  }
  return true;
}

service_robot_system__action__NavigateToPose_Goal *
service_robot_system__action__NavigateToPose_Goal__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_Goal * msg = (service_robot_system__action__NavigateToPose_Goal *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_Goal), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(service_robot_system__action__NavigateToPose_Goal));
  bool success = service_robot_system__action__NavigateToPose_Goal__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
service_robot_system__action__NavigateToPose_Goal__destroy(service_robot_system__action__NavigateToPose_Goal * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    service_robot_system__action__NavigateToPose_Goal__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
service_robot_system__action__NavigateToPose_Goal__Sequence__init(service_robot_system__action__NavigateToPose_Goal__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_Goal * data = NULL;

  if (size) {
    data = (service_robot_system__action__NavigateToPose_Goal *)allocator.zero_allocate(size, sizeof(service_robot_system__action__NavigateToPose_Goal), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = service_robot_system__action__NavigateToPose_Goal__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        service_robot_system__action__NavigateToPose_Goal__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
service_robot_system__action__NavigateToPose_Goal__Sequence__fini(service_robot_system__action__NavigateToPose_Goal__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      service_robot_system__action__NavigateToPose_Goal__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

service_robot_system__action__NavigateToPose_Goal__Sequence *
service_robot_system__action__NavigateToPose_Goal__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_Goal__Sequence * array = (service_robot_system__action__NavigateToPose_Goal__Sequence *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_Goal__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = service_robot_system__action__NavigateToPose_Goal__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
service_robot_system__action__NavigateToPose_Goal__Sequence__destroy(service_robot_system__action__NavigateToPose_Goal__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    service_robot_system__action__NavigateToPose_Goal__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
service_robot_system__action__NavigateToPose_Goal__Sequence__are_equal(const service_robot_system__action__NavigateToPose_Goal__Sequence * lhs, const service_robot_system__action__NavigateToPose_Goal__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_Goal__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_Goal__Sequence__copy(
  const service_robot_system__action__NavigateToPose_Goal__Sequence * input,
  service_robot_system__action__NavigateToPose_Goal__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(service_robot_system__action__NavigateToPose_Goal);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    service_robot_system__action__NavigateToPose_Goal * data =
      (service_robot_system__action__NavigateToPose_Goal *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!service_robot_system__action__NavigateToPose_Goal__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          service_robot_system__action__NavigateToPose_Goal__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_Goal__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `message`
#include "rosidl_runtime_c/string_functions.h"

bool
service_robot_system__action__NavigateToPose_Result__init(service_robot_system__action__NavigateToPose_Result * msg)
{
  if (!msg) {
    return false;
  }
  // success
  // message
  if (!rosidl_runtime_c__String__init(&msg->message)) {
    service_robot_system__action__NavigateToPose_Result__fini(msg);
    return false;
  }
  return true;
}

void
service_robot_system__action__NavigateToPose_Result__fini(service_robot_system__action__NavigateToPose_Result * msg)
{
  if (!msg) {
    return;
  }
  // success
  // message
  rosidl_runtime_c__String__fini(&msg->message);
}

bool
service_robot_system__action__NavigateToPose_Result__are_equal(const service_robot_system__action__NavigateToPose_Result * lhs, const service_robot_system__action__NavigateToPose_Result * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // success
  if (lhs->success != rhs->success) {
    return false;
  }
  // message
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->message), &(rhs->message)))
  {
    return false;
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_Result__copy(
  const service_robot_system__action__NavigateToPose_Result * input,
  service_robot_system__action__NavigateToPose_Result * output)
{
  if (!input || !output) {
    return false;
  }
  // success
  output->success = input->success;
  // message
  if (!rosidl_runtime_c__String__copy(
      &(input->message), &(output->message)))
  {
    return false;
  }
  return true;
}

service_robot_system__action__NavigateToPose_Result *
service_robot_system__action__NavigateToPose_Result__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_Result * msg = (service_robot_system__action__NavigateToPose_Result *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_Result), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(service_robot_system__action__NavigateToPose_Result));
  bool success = service_robot_system__action__NavigateToPose_Result__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
service_robot_system__action__NavigateToPose_Result__destroy(service_robot_system__action__NavigateToPose_Result * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    service_robot_system__action__NavigateToPose_Result__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
service_robot_system__action__NavigateToPose_Result__Sequence__init(service_robot_system__action__NavigateToPose_Result__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_Result * data = NULL;

  if (size) {
    data = (service_robot_system__action__NavigateToPose_Result *)allocator.zero_allocate(size, sizeof(service_robot_system__action__NavigateToPose_Result), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = service_robot_system__action__NavigateToPose_Result__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        service_robot_system__action__NavigateToPose_Result__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
service_robot_system__action__NavigateToPose_Result__Sequence__fini(service_robot_system__action__NavigateToPose_Result__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      service_robot_system__action__NavigateToPose_Result__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

service_robot_system__action__NavigateToPose_Result__Sequence *
service_robot_system__action__NavigateToPose_Result__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_Result__Sequence * array = (service_robot_system__action__NavigateToPose_Result__Sequence *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_Result__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = service_robot_system__action__NavigateToPose_Result__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
service_robot_system__action__NavigateToPose_Result__Sequence__destroy(service_robot_system__action__NavigateToPose_Result__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    service_robot_system__action__NavigateToPose_Result__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
service_robot_system__action__NavigateToPose_Result__Sequence__are_equal(const service_robot_system__action__NavigateToPose_Result__Sequence * lhs, const service_robot_system__action__NavigateToPose_Result__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_Result__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_Result__Sequence__copy(
  const service_robot_system__action__NavigateToPose_Result__Sequence * input,
  service_robot_system__action__NavigateToPose_Result__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(service_robot_system__action__NavigateToPose_Result);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    service_robot_system__action__NavigateToPose_Result * data =
      (service_robot_system__action__NavigateToPose_Result *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!service_robot_system__action__NavigateToPose_Result__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          service_robot_system__action__NavigateToPose_Result__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_Result__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `status`
// already included above
// #include "rosidl_runtime_c/string_functions.h"

bool
service_robot_system__action__NavigateToPose_Feedback__init(service_robot_system__action__NavigateToPose_Feedback * msg)
{
  if (!msg) {
    return false;
  }
  // distance_remaining
  // status
  if (!rosidl_runtime_c__String__init(&msg->status)) {
    service_robot_system__action__NavigateToPose_Feedback__fini(msg);
    return false;
  }
  return true;
}

void
service_robot_system__action__NavigateToPose_Feedback__fini(service_robot_system__action__NavigateToPose_Feedback * msg)
{
  if (!msg) {
    return;
  }
  // distance_remaining
  // status
  rosidl_runtime_c__String__fini(&msg->status);
}

bool
service_robot_system__action__NavigateToPose_Feedback__are_equal(const service_robot_system__action__NavigateToPose_Feedback * lhs, const service_robot_system__action__NavigateToPose_Feedback * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // distance_remaining
  if (lhs->distance_remaining != rhs->distance_remaining) {
    return false;
  }
  // status
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->status), &(rhs->status)))
  {
    return false;
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_Feedback__copy(
  const service_robot_system__action__NavigateToPose_Feedback * input,
  service_robot_system__action__NavigateToPose_Feedback * output)
{
  if (!input || !output) {
    return false;
  }
  // distance_remaining
  output->distance_remaining = input->distance_remaining;
  // status
  if (!rosidl_runtime_c__String__copy(
      &(input->status), &(output->status)))
  {
    return false;
  }
  return true;
}

service_robot_system__action__NavigateToPose_Feedback *
service_robot_system__action__NavigateToPose_Feedback__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_Feedback * msg = (service_robot_system__action__NavigateToPose_Feedback *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_Feedback), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(service_robot_system__action__NavigateToPose_Feedback));
  bool success = service_robot_system__action__NavigateToPose_Feedback__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
service_robot_system__action__NavigateToPose_Feedback__destroy(service_robot_system__action__NavigateToPose_Feedback * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    service_robot_system__action__NavigateToPose_Feedback__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
service_robot_system__action__NavigateToPose_Feedback__Sequence__init(service_robot_system__action__NavigateToPose_Feedback__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_Feedback * data = NULL;

  if (size) {
    data = (service_robot_system__action__NavigateToPose_Feedback *)allocator.zero_allocate(size, sizeof(service_robot_system__action__NavigateToPose_Feedback), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = service_robot_system__action__NavigateToPose_Feedback__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        service_robot_system__action__NavigateToPose_Feedback__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
service_robot_system__action__NavigateToPose_Feedback__Sequence__fini(service_robot_system__action__NavigateToPose_Feedback__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      service_robot_system__action__NavigateToPose_Feedback__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

service_robot_system__action__NavigateToPose_Feedback__Sequence *
service_robot_system__action__NavigateToPose_Feedback__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_Feedback__Sequence * array = (service_robot_system__action__NavigateToPose_Feedback__Sequence *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_Feedback__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = service_robot_system__action__NavigateToPose_Feedback__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
service_robot_system__action__NavigateToPose_Feedback__Sequence__destroy(service_robot_system__action__NavigateToPose_Feedback__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    service_robot_system__action__NavigateToPose_Feedback__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
service_robot_system__action__NavigateToPose_Feedback__Sequence__are_equal(const service_robot_system__action__NavigateToPose_Feedback__Sequence * lhs, const service_robot_system__action__NavigateToPose_Feedback__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_Feedback__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_Feedback__Sequence__copy(
  const service_robot_system__action__NavigateToPose_Feedback__Sequence * input,
  service_robot_system__action__NavigateToPose_Feedback__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(service_robot_system__action__NavigateToPose_Feedback);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    service_robot_system__action__NavigateToPose_Feedback * data =
      (service_robot_system__action__NavigateToPose_Feedback *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!service_robot_system__action__NavigateToPose_Feedback__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          service_robot_system__action__NavigateToPose_Feedback__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_Feedback__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
#include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `goal`
// already included above
// #include "service_robot_system/action/detail/navigate_to_pose__functions.h"

bool
service_robot_system__action__NavigateToPose_SendGoal_Request__init(service_robot_system__action__NavigateToPose_SendGoal_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    service_robot_system__action__NavigateToPose_SendGoal_Request__fini(msg);
    return false;
  }
  // goal
  if (!service_robot_system__action__NavigateToPose_Goal__init(&msg->goal)) {
    service_robot_system__action__NavigateToPose_SendGoal_Request__fini(msg);
    return false;
  }
  return true;
}

void
service_robot_system__action__NavigateToPose_SendGoal_Request__fini(service_robot_system__action__NavigateToPose_SendGoal_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // goal
  service_robot_system__action__NavigateToPose_Goal__fini(&msg->goal);
}

bool
service_robot_system__action__NavigateToPose_SendGoal_Request__are_equal(const service_robot_system__action__NavigateToPose_SendGoal_Request * lhs, const service_robot_system__action__NavigateToPose_SendGoal_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // goal
  if (!service_robot_system__action__NavigateToPose_Goal__are_equal(
      &(lhs->goal), &(rhs->goal)))
  {
    return false;
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_SendGoal_Request__copy(
  const service_robot_system__action__NavigateToPose_SendGoal_Request * input,
  service_robot_system__action__NavigateToPose_SendGoal_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // goal
  if (!service_robot_system__action__NavigateToPose_Goal__copy(
      &(input->goal), &(output->goal)))
  {
    return false;
  }
  return true;
}

service_robot_system__action__NavigateToPose_SendGoal_Request *
service_robot_system__action__NavigateToPose_SendGoal_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_SendGoal_Request * msg = (service_robot_system__action__NavigateToPose_SendGoal_Request *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_SendGoal_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(service_robot_system__action__NavigateToPose_SendGoal_Request));
  bool success = service_robot_system__action__NavigateToPose_SendGoal_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
service_robot_system__action__NavigateToPose_SendGoal_Request__destroy(service_robot_system__action__NavigateToPose_SendGoal_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    service_robot_system__action__NavigateToPose_SendGoal_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence__init(service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_SendGoal_Request * data = NULL;

  if (size) {
    data = (service_robot_system__action__NavigateToPose_SendGoal_Request *)allocator.zero_allocate(size, sizeof(service_robot_system__action__NavigateToPose_SendGoal_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = service_robot_system__action__NavigateToPose_SendGoal_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        service_robot_system__action__NavigateToPose_SendGoal_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence__fini(service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      service_robot_system__action__NavigateToPose_SendGoal_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence *
service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence * array = (service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence__destroy(service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence__are_equal(const service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence * lhs, const service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_SendGoal_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence__copy(
  const service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence * input,
  service_robot_system__action__NavigateToPose_SendGoal_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(service_robot_system__action__NavigateToPose_SendGoal_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    service_robot_system__action__NavigateToPose_SendGoal_Request * data =
      (service_robot_system__action__NavigateToPose_SendGoal_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!service_robot_system__action__NavigateToPose_SendGoal_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          service_robot_system__action__NavigateToPose_SendGoal_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_SendGoal_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `stamp`
#include "builtin_interfaces/msg/detail/time__functions.h"

bool
service_robot_system__action__NavigateToPose_SendGoal_Response__init(service_robot_system__action__NavigateToPose_SendGoal_Response * msg)
{
  if (!msg) {
    return false;
  }
  // accepted
  // stamp
  if (!builtin_interfaces__msg__Time__init(&msg->stamp)) {
    service_robot_system__action__NavigateToPose_SendGoal_Response__fini(msg);
    return false;
  }
  return true;
}

void
service_robot_system__action__NavigateToPose_SendGoal_Response__fini(service_robot_system__action__NavigateToPose_SendGoal_Response * msg)
{
  if (!msg) {
    return;
  }
  // accepted
  // stamp
  builtin_interfaces__msg__Time__fini(&msg->stamp);
}

bool
service_robot_system__action__NavigateToPose_SendGoal_Response__are_equal(const service_robot_system__action__NavigateToPose_SendGoal_Response * lhs, const service_robot_system__action__NavigateToPose_SendGoal_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // accepted
  if (lhs->accepted != rhs->accepted) {
    return false;
  }
  // stamp
  if (!builtin_interfaces__msg__Time__are_equal(
      &(lhs->stamp), &(rhs->stamp)))
  {
    return false;
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_SendGoal_Response__copy(
  const service_robot_system__action__NavigateToPose_SendGoal_Response * input,
  service_robot_system__action__NavigateToPose_SendGoal_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // accepted
  output->accepted = input->accepted;
  // stamp
  if (!builtin_interfaces__msg__Time__copy(
      &(input->stamp), &(output->stamp)))
  {
    return false;
  }
  return true;
}

service_robot_system__action__NavigateToPose_SendGoal_Response *
service_robot_system__action__NavigateToPose_SendGoal_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_SendGoal_Response * msg = (service_robot_system__action__NavigateToPose_SendGoal_Response *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_SendGoal_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(service_robot_system__action__NavigateToPose_SendGoal_Response));
  bool success = service_robot_system__action__NavigateToPose_SendGoal_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
service_robot_system__action__NavigateToPose_SendGoal_Response__destroy(service_robot_system__action__NavigateToPose_SendGoal_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    service_robot_system__action__NavigateToPose_SendGoal_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence__init(service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_SendGoal_Response * data = NULL;

  if (size) {
    data = (service_robot_system__action__NavigateToPose_SendGoal_Response *)allocator.zero_allocate(size, sizeof(service_robot_system__action__NavigateToPose_SendGoal_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = service_robot_system__action__NavigateToPose_SendGoal_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        service_robot_system__action__NavigateToPose_SendGoal_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence__fini(service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      service_robot_system__action__NavigateToPose_SendGoal_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence *
service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence * array = (service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence__destroy(service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence__are_equal(const service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence * lhs, const service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_SendGoal_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence__copy(
  const service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence * input,
  service_robot_system__action__NavigateToPose_SendGoal_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(service_robot_system__action__NavigateToPose_SendGoal_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    service_robot_system__action__NavigateToPose_SendGoal_Response * data =
      (service_robot_system__action__NavigateToPose_SendGoal_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!service_robot_system__action__NavigateToPose_SendGoal_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          service_robot_system__action__NavigateToPose_SendGoal_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_SendGoal_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"

bool
service_robot_system__action__NavigateToPose_GetResult_Request__init(service_robot_system__action__NavigateToPose_GetResult_Request * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    service_robot_system__action__NavigateToPose_GetResult_Request__fini(msg);
    return false;
  }
  return true;
}

void
service_robot_system__action__NavigateToPose_GetResult_Request__fini(service_robot_system__action__NavigateToPose_GetResult_Request * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
}

bool
service_robot_system__action__NavigateToPose_GetResult_Request__are_equal(const service_robot_system__action__NavigateToPose_GetResult_Request * lhs, const service_robot_system__action__NavigateToPose_GetResult_Request * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_GetResult_Request__copy(
  const service_robot_system__action__NavigateToPose_GetResult_Request * input,
  service_robot_system__action__NavigateToPose_GetResult_Request * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  return true;
}

service_robot_system__action__NavigateToPose_GetResult_Request *
service_robot_system__action__NavigateToPose_GetResult_Request__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_GetResult_Request * msg = (service_robot_system__action__NavigateToPose_GetResult_Request *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_GetResult_Request), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(service_robot_system__action__NavigateToPose_GetResult_Request));
  bool success = service_robot_system__action__NavigateToPose_GetResult_Request__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
service_robot_system__action__NavigateToPose_GetResult_Request__destroy(service_robot_system__action__NavigateToPose_GetResult_Request * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    service_robot_system__action__NavigateToPose_GetResult_Request__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
service_robot_system__action__NavigateToPose_GetResult_Request__Sequence__init(service_robot_system__action__NavigateToPose_GetResult_Request__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_GetResult_Request * data = NULL;

  if (size) {
    data = (service_robot_system__action__NavigateToPose_GetResult_Request *)allocator.zero_allocate(size, sizeof(service_robot_system__action__NavigateToPose_GetResult_Request), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = service_robot_system__action__NavigateToPose_GetResult_Request__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        service_robot_system__action__NavigateToPose_GetResult_Request__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
service_robot_system__action__NavigateToPose_GetResult_Request__Sequence__fini(service_robot_system__action__NavigateToPose_GetResult_Request__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      service_robot_system__action__NavigateToPose_GetResult_Request__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

service_robot_system__action__NavigateToPose_GetResult_Request__Sequence *
service_robot_system__action__NavigateToPose_GetResult_Request__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_GetResult_Request__Sequence * array = (service_robot_system__action__NavigateToPose_GetResult_Request__Sequence *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_GetResult_Request__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = service_robot_system__action__NavigateToPose_GetResult_Request__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
service_robot_system__action__NavigateToPose_GetResult_Request__Sequence__destroy(service_robot_system__action__NavigateToPose_GetResult_Request__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    service_robot_system__action__NavigateToPose_GetResult_Request__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
service_robot_system__action__NavigateToPose_GetResult_Request__Sequence__are_equal(const service_robot_system__action__NavigateToPose_GetResult_Request__Sequence * lhs, const service_robot_system__action__NavigateToPose_GetResult_Request__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_GetResult_Request__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_GetResult_Request__Sequence__copy(
  const service_robot_system__action__NavigateToPose_GetResult_Request__Sequence * input,
  service_robot_system__action__NavigateToPose_GetResult_Request__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(service_robot_system__action__NavigateToPose_GetResult_Request);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    service_robot_system__action__NavigateToPose_GetResult_Request * data =
      (service_robot_system__action__NavigateToPose_GetResult_Request *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!service_robot_system__action__NavigateToPose_GetResult_Request__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          service_robot_system__action__NavigateToPose_GetResult_Request__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_GetResult_Request__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `result`
// already included above
// #include "service_robot_system/action/detail/navigate_to_pose__functions.h"

bool
service_robot_system__action__NavigateToPose_GetResult_Response__init(service_robot_system__action__NavigateToPose_GetResult_Response * msg)
{
  if (!msg) {
    return false;
  }
  // status
  // result
  if (!service_robot_system__action__NavigateToPose_Result__init(&msg->result)) {
    service_robot_system__action__NavigateToPose_GetResult_Response__fini(msg);
    return false;
  }
  return true;
}

void
service_robot_system__action__NavigateToPose_GetResult_Response__fini(service_robot_system__action__NavigateToPose_GetResult_Response * msg)
{
  if (!msg) {
    return;
  }
  // status
  // result
  service_robot_system__action__NavigateToPose_Result__fini(&msg->result);
}

bool
service_robot_system__action__NavigateToPose_GetResult_Response__are_equal(const service_robot_system__action__NavigateToPose_GetResult_Response * lhs, const service_robot_system__action__NavigateToPose_GetResult_Response * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // status
  if (lhs->status != rhs->status) {
    return false;
  }
  // result
  if (!service_robot_system__action__NavigateToPose_Result__are_equal(
      &(lhs->result), &(rhs->result)))
  {
    return false;
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_GetResult_Response__copy(
  const service_robot_system__action__NavigateToPose_GetResult_Response * input,
  service_robot_system__action__NavigateToPose_GetResult_Response * output)
{
  if (!input || !output) {
    return false;
  }
  // status
  output->status = input->status;
  // result
  if (!service_robot_system__action__NavigateToPose_Result__copy(
      &(input->result), &(output->result)))
  {
    return false;
  }
  return true;
}

service_robot_system__action__NavigateToPose_GetResult_Response *
service_robot_system__action__NavigateToPose_GetResult_Response__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_GetResult_Response * msg = (service_robot_system__action__NavigateToPose_GetResult_Response *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_GetResult_Response), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(service_robot_system__action__NavigateToPose_GetResult_Response));
  bool success = service_robot_system__action__NavigateToPose_GetResult_Response__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
service_robot_system__action__NavigateToPose_GetResult_Response__destroy(service_robot_system__action__NavigateToPose_GetResult_Response * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    service_robot_system__action__NavigateToPose_GetResult_Response__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
service_robot_system__action__NavigateToPose_GetResult_Response__Sequence__init(service_robot_system__action__NavigateToPose_GetResult_Response__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_GetResult_Response * data = NULL;

  if (size) {
    data = (service_robot_system__action__NavigateToPose_GetResult_Response *)allocator.zero_allocate(size, sizeof(service_robot_system__action__NavigateToPose_GetResult_Response), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = service_robot_system__action__NavigateToPose_GetResult_Response__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        service_robot_system__action__NavigateToPose_GetResult_Response__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
service_robot_system__action__NavigateToPose_GetResult_Response__Sequence__fini(service_robot_system__action__NavigateToPose_GetResult_Response__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      service_robot_system__action__NavigateToPose_GetResult_Response__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

service_robot_system__action__NavigateToPose_GetResult_Response__Sequence *
service_robot_system__action__NavigateToPose_GetResult_Response__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_GetResult_Response__Sequence * array = (service_robot_system__action__NavigateToPose_GetResult_Response__Sequence *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_GetResult_Response__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = service_robot_system__action__NavigateToPose_GetResult_Response__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
service_robot_system__action__NavigateToPose_GetResult_Response__Sequence__destroy(service_robot_system__action__NavigateToPose_GetResult_Response__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    service_robot_system__action__NavigateToPose_GetResult_Response__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
service_robot_system__action__NavigateToPose_GetResult_Response__Sequence__are_equal(const service_robot_system__action__NavigateToPose_GetResult_Response__Sequence * lhs, const service_robot_system__action__NavigateToPose_GetResult_Response__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_GetResult_Response__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_GetResult_Response__Sequence__copy(
  const service_robot_system__action__NavigateToPose_GetResult_Response__Sequence * input,
  service_robot_system__action__NavigateToPose_GetResult_Response__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(service_robot_system__action__NavigateToPose_GetResult_Response);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    service_robot_system__action__NavigateToPose_GetResult_Response * data =
      (service_robot_system__action__NavigateToPose_GetResult_Response *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!service_robot_system__action__NavigateToPose_GetResult_Response__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          service_robot_system__action__NavigateToPose_GetResult_Response__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_GetResult_Response__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}


// Include directives for member types
// Member `goal_id`
// already included above
// #include "unique_identifier_msgs/msg/detail/uuid__functions.h"
// Member `feedback`
// already included above
// #include "service_robot_system/action/detail/navigate_to_pose__functions.h"

bool
service_robot_system__action__NavigateToPose_FeedbackMessage__init(service_robot_system__action__NavigateToPose_FeedbackMessage * msg)
{
  if (!msg) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__init(&msg->goal_id)) {
    service_robot_system__action__NavigateToPose_FeedbackMessage__fini(msg);
    return false;
  }
  // feedback
  if (!service_robot_system__action__NavigateToPose_Feedback__init(&msg->feedback)) {
    service_robot_system__action__NavigateToPose_FeedbackMessage__fini(msg);
    return false;
  }
  return true;
}

void
service_robot_system__action__NavigateToPose_FeedbackMessage__fini(service_robot_system__action__NavigateToPose_FeedbackMessage * msg)
{
  if (!msg) {
    return;
  }
  // goal_id
  unique_identifier_msgs__msg__UUID__fini(&msg->goal_id);
  // feedback
  service_robot_system__action__NavigateToPose_Feedback__fini(&msg->feedback);
}

bool
service_robot_system__action__NavigateToPose_FeedbackMessage__are_equal(const service_robot_system__action__NavigateToPose_FeedbackMessage * lhs, const service_robot_system__action__NavigateToPose_FeedbackMessage * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__are_equal(
      &(lhs->goal_id), &(rhs->goal_id)))
  {
    return false;
  }
  // feedback
  if (!service_robot_system__action__NavigateToPose_Feedback__are_equal(
      &(lhs->feedback), &(rhs->feedback)))
  {
    return false;
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_FeedbackMessage__copy(
  const service_robot_system__action__NavigateToPose_FeedbackMessage * input,
  service_robot_system__action__NavigateToPose_FeedbackMessage * output)
{
  if (!input || !output) {
    return false;
  }
  // goal_id
  if (!unique_identifier_msgs__msg__UUID__copy(
      &(input->goal_id), &(output->goal_id)))
  {
    return false;
  }
  // feedback
  if (!service_robot_system__action__NavigateToPose_Feedback__copy(
      &(input->feedback), &(output->feedback)))
  {
    return false;
  }
  return true;
}

service_robot_system__action__NavigateToPose_FeedbackMessage *
service_robot_system__action__NavigateToPose_FeedbackMessage__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_FeedbackMessage * msg = (service_robot_system__action__NavigateToPose_FeedbackMessage *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_FeedbackMessage), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(service_robot_system__action__NavigateToPose_FeedbackMessage));
  bool success = service_robot_system__action__NavigateToPose_FeedbackMessage__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
service_robot_system__action__NavigateToPose_FeedbackMessage__destroy(service_robot_system__action__NavigateToPose_FeedbackMessage * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    service_robot_system__action__NavigateToPose_FeedbackMessage__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence__init(service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_FeedbackMessage * data = NULL;

  if (size) {
    data = (service_robot_system__action__NavigateToPose_FeedbackMessage *)allocator.zero_allocate(size, sizeof(service_robot_system__action__NavigateToPose_FeedbackMessage), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = service_robot_system__action__NavigateToPose_FeedbackMessage__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        service_robot_system__action__NavigateToPose_FeedbackMessage__fini(&data[i - 1]);
      }
      allocator.deallocate(data, allocator.state);
      return false;
    }
  }
  array->data = data;
  array->size = size;
  array->capacity = size;
  return true;
}

void
service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence__fini(service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence * array)
{
  if (!array) {
    return;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();

  if (array->data) {
    // ensure that data and capacity values are consistent
    assert(array->capacity > 0);
    // finalize all array elements
    for (size_t i = 0; i < array->capacity; ++i) {
      service_robot_system__action__NavigateToPose_FeedbackMessage__fini(&array->data[i]);
    }
    allocator.deallocate(array->data, allocator.state);
    array->data = NULL;
    array->size = 0;
    array->capacity = 0;
  } else {
    // ensure that data, size, and capacity values are consistent
    assert(0 == array->size);
    assert(0 == array->capacity);
  }
}

service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence *
service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence * array = (service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence *)allocator.allocate(sizeof(service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence__destroy(service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence__are_equal(const service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence * lhs, const service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_FeedbackMessage__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence__copy(
  const service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence * input,
  service_robot_system__action__NavigateToPose_FeedbackMessage__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(service_robot_system__action__NavigateToPose_FeedbackMessage);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    service_robot_system__action__NavigateToPose_FeedbackMessage * data =
      (service_robot_system__action__NavigateToPose_FeedbackMessage *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!service_robot_system__action__NavigateToPose_FeedbackMessage__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          service_robot_system__action__NavigateToPose_FeedbackMessage__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!service_robot_system__action__NavigateToPose_FeedbackMessage__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
