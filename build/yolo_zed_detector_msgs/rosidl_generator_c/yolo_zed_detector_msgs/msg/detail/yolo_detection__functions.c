// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from yolo_zed_detector_msgs:msg/YoloDetection.idl
// generated code does not contain a copyright notice
#include "yolo_zed_detector_msgs/msg/detail/yolo_detection__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `class_name`
#include "rosidl_runtime_c/string_functions.h"

bool
yolo_zed_detector_msgs__msg__YoloDetection__init(yolo_zed_detector_msgs__msg__YoloDetection * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    yolo_zed_detector_msgs__msg__YoloDetection__fini(msg);
    return false;
  }
  // class_id
  // class_name
  if (!rosidl_runtime_c__String__init(&msg->class_name)) {
    yolo_zed_detector_msgs__msg__YoloDetection__fini(msg);
    return false;
  }
  // confidence
  // detected
  // bbox_x
  // bbox_y
  // bbox_w
  // bbox_h
  // distance_m
  // distance_min_m
  // distance_max_m
  // x_m
  // y_m
  // z_m
  return true;
}

void
yolo_zed_detector_msgs__msg__YoloDetection__fini(yolo_zed_detector_msgs__msg__YoloDetection * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // class_id
  // class_name
  rosidl_runtime_c__String__fini(&msg->class_name);
  // confidence
  // detected
  // bbox_x
  // bbox_y
  // bbox_w
  // bbox_h
  // distance_m
  // distance_min_m
  // distance_max_m
  // x_m
  // y_m
  // z_m
}

bool
yolo_zed_detector_msgs__msg__YoloDetection__are_equal(const yolo_zed_detector_msgs__msg__YoloDetection * lhs, const yolo_zed_detector_msgs__msg__YoloDetection * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__are_equal(
      &(lhs->header), &(rhs->header)))
  {
    return false;
  }
  // class_id
  if (lhs->class_id != rhs->class_id) {
    return false;
  }
  // class_name
  if (!rosidl_runtime_c__String__are_equal(
      &(lhs->class_name), &(rhs->class_name)))
  {
    return false;
  }
  // confidence
  if (lhs->confidence != rhs->confidence) {
    return false;
  }
  // detected
  if (lhs->detected != rhs->detected) {
    return false;
  }
  // bbox_x
  if (lhs->bbox_x != rhs->bbox_x) {
    return false;
  }
  // bbox_y
  if (lhs->bbox_y != rhs->bbox_y) {
    return false;
  }
  // bbox_w
  if (lhs->bbox_w != rhs->bbox_w) {
    return false;
  }
  // bbox_h
  if (lhs->bbox_h != rhs->bbox_h) {
    return false;
  }
  // distance_m
  if (lhs->distance_m != rhs->distance_m) {
    return false;
  }
  // distance_min_m
  if (lhs->distance_min_m != rhs->distance_min_m) {
    return false;
  }
  // distance_max_m
  if (lhs->distance_max_m != rhs->distance_max_m) {
    return false;
  }
  // x_m
  if (lhs->x_m != rhs->x_m) {
    return false;
  }
  // y_m
  if (lhs->y_m != rhs->y_m) {
    return false;
  }
  // z_m
  if (lhs->z_m != rhs->z_m) {
    return false;
  }
  return true;
}

bool
yolo_zed_detector_msgs__msg__YoloDetection__copy(
  const yolo_zed_detector_msgs__msg__YoloDetection * input,
  yolo_zed_detector_msgs__msg__YoloDetection * output)
{
  if (!input || !output) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__copy(
      &(input->header), &(output->header)))
  {
    return false;
  }
  // class_id
  output->class_id = input->class_id;
  // class_name
  if (!rosidl_runtime_c__String__copy(
      &(input->class_name), &(output->class_name)))
  {
    return false;
  }
  // confidence
  output->confidence = input->confidence;
  // detected
  output->detected = input->detected;
  // bbox_x
  output->bbox_x = input->bbox_x;
  // bbox_y
  output->bbox_y = input->bbox_y;
  // bbox_w
  output->bbox_w = input->bbox_w;
  // bbox_h
  output->bbox_h = input->bbox_h;
  // distance_m
  output->distance_m = input->distance_m;
  // distance_min_m
  output->distance_min_m = input->distance_min_m;
  // distance_max_m
  output->distance_max_m = input->distance_max_m;
  // x_m
  output->x_m = input->x_m;
  // y_m
  output->y_m = input->y_m;
  // z_m
  output->z_m = input->z_m;
  return true;
}

yolo_zed_detector_msgs__msg__YoloDetection *
yolo_zed_detector_msgs__msg__YoloDetection__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  yolo_zed_detector_msgs__msg__YoloDetection * msg = (yolo_zed_detector_msgs__msg__YoloDetection *)allocator.allocate(sizeof(yolo_zed_detector_msgs__msg__YoloDetection), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(yolo_zed_detector_msgs__msg__YoloDetection));
  bool success = yolo_zed_detector_msgs__msg__YoloDetection__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
yolo_zed_detector_msgs__msg__YoloDetection__destroy(yolo_zed_detector_msgs__msg__YoloDetection * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    yolo_zed_detector_msgs__msg__YoloDetection__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
yolo_zed_detector_msgs__msg__YoloDetection__Sequence__init(yolo_zed_detector_msgs__msg__YoloDetection__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  yolo_zed_detector_msgs__msg__YoloDetection * data = NULL;

  if (size) {
    data = (yolo_zed_detector_msgs__msg__YoloDetection *)allocator.zero_allocate(size, sizeof(yolo_zed_detector_msgs__msg__YoloDetection), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = yolo_zed_detector_msgs__msg__YoloDetection__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        yolo_zed_detector_msgs__msg__YoloDetection__fini(&data[i - 1]);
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
yolo_zed_detector_msgs__msg__YoloDetection__Sequence__fini(yolo_zed_detector_msgs__msg__YoloDetection__Sequence * array)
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
      yolo_zed_detector_msgs__msg__YoloDetection__fini(&array->data[i]);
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

yolo_zed_detector_msgs__msg__YoloDetection__Sequence *
yolo_zed_detector_msgs__msg__YoloDetection__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  yolo_zed_detector_msgs__msg__YoloDetection__Sequence * array = (yolo_zed_detector_msgs__msg__YoloDetection__Sequence *)allocator.allocate(sizeof(yolo_zed_detector_msgs__msg__YoloDetection__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = yolo_zed_detector_msgs__msg__YoloDetection__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
yolo_zed_detector_msgs__msg__YoloDetection__Sequence__destroy(yolo_zed_detector_msgs__msg__YoloDetection__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    yolo_zed_detector_msgs__msg__YoloDetection__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
yolo_zed_detector_msgs__msg__YoloDetection__Sequence__are_equal(const yolo_zed_detector_msgs__msg__YoloDetection__Sequence * lhs, const yolo_zed_detector_msgs__msg__YoloDetection__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!yolo_zed_detector_msgs__msg__YoloDetection__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
yolo_zed_detector_msgs__msg__YoloDetection__Sequence__copy(
  const yolo_zed_detector_msgs__msg__YoloDetection__Sequence * input,
  yolo_zed_detector_msgs__msg__YoloDetection__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(yolo_zed_detector_msgs__msg__YoloDetection);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    yolo_zed_detector_msgs__msg__YoloDetection * data =
      (yolo_zed_detector_msgs__msg__YoloDetection *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!yolo_zed_detector_msgs__msg__YoloDetection__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          yolo_zed_detector_msgs__msg__YoloDetection__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!yolo_zed_detector_msgs__msg__YoloDetection__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
