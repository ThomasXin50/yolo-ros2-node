// generated from rosidl_generator_c/resource/idl__struct.h.em
// with input from yolo_zed_detector_msgs:msg/YoloDetectionArray.idl
// generated code does not contain a copyright notice

#ifndef YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__STRUCT_H_
#define YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__STRUCT_H_

#ifdef __cplusplus
extern "C"
{
#endif

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>


// Constants defined in the message

// Include directives for member types
// Member 'header'
#include "std_msgs/msg/detail/header__struct.h"
// Member 'detections'
#include "yolo_zed_detector_msgs/msg/detail/yolo_detection__struct.h"

/// Struct defined in msg/YoloDetectionArray in the package yolo_zed_detector_msgs.
typedef struct yolo_zed_detector_msgs__msg__YoloDetectionArray
{
  std_msgs__msg__Header header;
  yolo_zed_detector_msgs__msg__YoloDetection__Sequence detections;
  float camera_fps;
  uint32_t frame_width;
  uint32_t frame_height;
} yolo_zed_detector_msgs__msg__YoloDetectionArray;

// Struct for a sequence of yolo_zed_detector_msgs__msg__YoloDetectionArray.
typedef struct yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence
{
  yolo_zed_detector_msgs__msg__YoloDetectionArray * data;
  /// The number of valid items in data
  size_t size;
  /// The number of allocated items in data
  size_t capacity;
} yolo_zed_detector_msgs__msg__YoloDetectionArray__Sequence;

#ifdef __cplusplus
}
#endif

#endif  // YOLO_ZED_DETECTOR_MSGS__MSG__DETAIL__YOLO_DETECTION_ARRAY__STRUCT_H_
