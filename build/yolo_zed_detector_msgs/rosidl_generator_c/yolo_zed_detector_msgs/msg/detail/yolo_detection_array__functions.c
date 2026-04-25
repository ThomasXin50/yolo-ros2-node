// generated from rosidl_generator_c/resource/idl__functions.c.em
// with input from yolo_zed_detector_msgs:msg/YoloDetectionArray.idl
// generated code does not contain a copyright notice
#include "yolo_zed_detector_msgs/msg/detail/yolo_detection_array__functions.h"

#include <assert.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

#include "rcutils/allocator.h"


// Include directives for member types
// Member `header`
#include "std_msgs/msg/detail/header__functions.h"
// Member `detections`
#include "yolo_zed_detector_msgs/msg/detail/yolo_detection__functions.h"

bool
yolo_zed_detector_msgs__msg__YoloDetectionArray__init(yolo_zed_detector_msgs__msg__YoloDetectionArray * msg)
{
  if (!msg) {
    return false;
  }
  // header
  if (!std_msgs__msg__Header__init(&msg->header)) {
    yolo_zed_detector_msgs__msg__YoloDetectionArray__fini(msg);
    return false;
  }
  // detections
  if (!yolo_zed_detector_msgs__msg__YoloDetection__Sequence__init(&msg->detections, 0)) {
    yolo_zed_detector_msgs__msg__YoloDetectionArray__fini(msg);
    return false;
  }
  // camera_fps
  // frame_width
  // frame_height
  return true;
}

void
yolo_zed_detector_msgs__msg__YoloDetectionArray__fini(yolo_zed_detector_msgs__msg__YoloDetectionArray * msg)
{
  if (!msg) {
    return;
  }
  // header
  std_msgs__msg__Header__fini(&msg->header);
  // detections
  yolo_zed_detector_msgs__msg__YoloDetection__Sequence__fini(&msg->detections);
  // camera_fps
  // frame_width
  // frame_height
}

bool
yolo_zed_detector_msgs__msg__YoloDetectionArray__are_equal(const yolo_zed_detector_msgs__msg__YoloDetectionArray * lhs, const yolo_zed_detector_msgs__msg__YoloDetectionArray * rhs)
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
  // detections
  if (!yolo_zed_detector_msgs__msg__YoloDetection__Sequence__are_equal(
      &(lhs->detections), &(rhs->detections)))
  {
    return false;
  }
  // camera_fps
  if (lhs->camera_fps != rhs->camera_fps) {
    return false;
  }
  // frame_width
  if (lhs->frame_width != rhs->frame_width) {
    return false;
  }
  // frame_height
  if (lhs->frame_height != rhs->frame_height) {
    return false;
  }
  return true;
}

bool
yolo_zed_detector_msgs__msg__YoloDetectionArray__copy(
  const yolo_zed_detector_msgs__msg__YoloDetectionArray * input,
  yolo_zed_detector_msgs__msg__YoloDetectionArray * output)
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
  // detections
  if (!yolo_zed_detector_msgs__msg__YoloDetection__Sequence__copy(
      &(input->detections), &(output->detections)))
  {
    return false;
  }
  // camera_fps
  output->camera_fps = input->camera_fps;
  // frame_width
  output->frame_width = input->frame_width;
  // frame_height
  output->frame_height = input->frame_height;
  return true;
}

yolo_zed_detector_msgs__msg__YoloDetectionArray *
yolo_zed_detector_msgs__msg__YoloDetectionArray__create()
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  yolo_zed_detector_msgs__msg__YoloDetectionArray * msg = (yolo_zed_detector_msgs__msg__YoloDetectionArray *)allocator.allocate(sizeof(yolo_zed_detector_msgs__msg__YoloDetectionArray), allocator.state);
  if (!msg) {
    return NULL;
  }
  memset(msg, 0, sizeof(yolo_zed_detector_msgs__msg__YoloDetectionArray));
  bool success = yolo_zed_detector_msgs__msg__YoloDetectionArray__init(msg);
  if (!success) {
    allocator.deallocate(msg, allocator.state);
    return NULL;
  }
  return msg;
}

void
yolo_zed_detector_msgs__msg__YoloDetectionArray__destroy(yolo_zed_detector_msgs__msg__YoloDetectionArray * msg)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (msg) {
    yolo_zed_detector_msgs__msg__YoloDetectionArray__fini(msg);
  }
  allocator.deallocate(msg, allocator.state);
}


bool
yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__init(yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence * array, size_t size)
{
  if (!array) {
    return false;
  }
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  yolo_zed_detector_msgs__msg__YoloDetectionArray * data = NULL;

  if (size) {
    data = (yolo_zed_detector_msgs__msg__YoloDetectionArray *)allocator.zero_allocate(size, sizeof(yolo_zed_detector_msgs__msg__YoloDetectionArray), allocator.state);
    if (!data) {
      return false;
    }
    // initialize all array elements
    size_t i;
    for (i = 0; i < size; ++i) {
      bool success = yolo_zed_detector_msgs__msg__YoloDetectionArray__init(&data[i]);
      if (!success) {
        break;
      }
    }
    if (i < size) {
      // if initialization failed finalize the already initialized array elements
      for (; i > 0; --i) {
        yolo_zed_detector_msgs__msg__YoloDetectionArray__fini(&data[i - 1]);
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
yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__fini(yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence * array)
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
      yolo_zed_detector_msgs__msg__YoloDetectionArray__fini(&array->data[i]);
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

yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence *
yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__create(size_t size)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence * array = (yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence *)allocator.allocate(sizeof(yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence), allocator.state);
  if (!array) {
    return NULL;
  }
  bool success = yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__init(array, size);
  if (!success) {
    allocator.deallocate(array, allocator.state);
    return NULL;
  }
  return array;
}

void
yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__destroy(yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence * array)
{
  rcutils_allocator_t allocator = rcutils_get_default_allocator();
  if (array) {
    yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__fini(array);
  }
  allocator.deallocate(array, allocator.state);
}

bool
yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__are_equal(const yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence * lhs, const yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence * rhs)
{
  if (!lhs || !rhs) {
    return false;
  }
  if (lhs->size != rhs->size) {
    return false;
  }
  for (size_t i = 0; i < lhs->size; ++i) {
    if (!yolo_zed_detector_msgs__msg__YoloDetectionArray__are_equal(&(lhs->data[i]), &(rhs->data[i]))) {
      return false;
    }
  }
  return true;
}

bool
yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence__copy(
  const yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence * input,
  yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence * output)
{
  if (!input || !output) {
    return false;
  }
  if (output->capacity < input->size) {
    const size_t allocation_size =
      input->size * sizeof(yolo_zed_detector_msgs__msg__YoloDetectionArray);
    rcutils_allocator_t allocator = rcutils_get_default_allocator();
    yolo_zed_detector_msgs__msg__YoloDetectionArray * data =
      (yolo_zed_detector_msgs__msg__YoloDetectionArray *)allocator.reallocate(
      output->data, allocation_size, allocator.state);
    if (!data) {
      return false;
    }
    // If reallocation succeeded, memory may or may not have been moved
    // to fulfill the allocation request, invalidating output->data.
    output->data = data;
    for (size_t i = output->capacity; i < input->size; ++i) {
      if (!yolo_zed_detector_msgs__msg__YoloDetectionArray__init(&output->data[i])) {
        // If initialization of any new item fails, roll back
        // all previously initialized items. Existing items
        // in output are to be left unmodified.
        for (; i-- > output->capacity; ) {
          yolo_zed_detector_msgs__msg__YoloDetectionArray__fini(&output->data[i]);
        }
        return false;
      }
    }
    output->capacity = input->size;
  }
  output->size = input->size;
  for (size_t i = 0; i < input->size; ++i) {
    if (!yolo_zed_detector_msgs__msg__YoloDetectionArray__copy(
        &(input->data[i]), &(output->data[i])))
    {
      return false;
    }
  }
  return true;
}
