#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to yolo_zed_detector_msgs__msg__YoloDetection

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct YoloDetection {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub class_id: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub class_name: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub confidence: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub detected: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_x: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_y: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_w: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub bbox_h: i32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distance_m: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distance_min_m: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub distance_max_m: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub x_m: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub y_m: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub z_m: f32,

}



impl Default for YoloDetection {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::YoloDetection::default())
  }
}

impl rosidl_runtime_rs::Message for YoloDetection {
  type RmwMsg = super::msg::rmw::YoloDetection;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        class_id: msg.class_id,
        class_name: msg.class_name.as_str().into(),
        confidence: msg.confidence,
        detected: msg.detected,
        bbox_x: msg.bbox_x,
        bbox_y: msg.bbox_y,
        bbox_w: msg.bbox_w,
        bbox_h: msg.bbox_h,
        distance_m: msg.distance_m,
        distance_min_m: msg.distance_min_m,
        distance_max_m: msg.distance_max_m,
        x_m: msg.x_m,
        y_m: msg.y_m,
        z_m: msg.z_m,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      class_id: msg.class_id,
        class_name: msg.class_name.as_str().into(),
      confidence: msg.confidence,
      detected: msg.detected,
      bbox_x: msg.bbox_x,
      bbox_y: msg.bbox_y,
      bbox_w: msg.bbox_w,
      bbox_h: msg.bbox_h,
      distance_m: msg.distance_m,
      distance_min_m: msg.distance_min_m,
      distance_max_m: msg.distance_max_m,
      x_m: msg.x_m,
      y_m: msg.y_m,
      z_m: msg.z_m,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      class_id: msg.class_id,
      class_name: msg.class_name.to_string(),
      confidence: msg.confidence,
      detected: msg.detected,
      bbox_x: msg.bbox_x,
      bbox_y: msg.bbox_y,
      bbox_w: msg.bbox_w,
      bbox_h: msg.bbox_h,
      distance_m: msg.distance_m,
      distance_min_m: msg.distance_min_m,
      distance_max_m: msg.distance_max_m,
      x_m: msg.x_m,
      y_m: msg.y_m,
      z_m: msg.z_m,
    }
  }
}


// Corresponds to yolo_zed_detector_msgs__msg__YoloDetectionArray

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct YoloDetectionArray {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub detections: Vec<super::msg::YoloDetection>,


    // This member is not documented.
    #[allow(missing_docs)]
    pub camera_fps: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub frame_width: u32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub frame_height: u32,

}



impl Default for YoloDetectionArray {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::YoloDetectionArray::default())
  }
}

impl rosidl_runtime_rs::Message for YoloDetectionArray {
  type RmwMsg = super::msg::rmw::YoloDetectionArray;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        detections: msg.detections
          .into_iter()
          .map(|elem| super::msg::YoloDetection::into_rmw_message(std::borrow::Cow::Owned(elem)).into_owned())
          .collect(),
        camera_fps: msg.camera_fps,
        frame_width: msg.frame_width,
        frame_height: msg.frame_height,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
        detections: msg.detections
          .iter()
          .map(|elem| super::msg::YoloDetection::into_rmw_message(std::borrow::Cow::Borrowed(elem)).into_owned())
          .collect(),
      camera_fps: msg.camera_fps,
      frame_width: msg.frame_width,
      frame_height: msg.frame_height,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      detections: msg.detections
          .into_iter()
          .map(super::msg::YoloDetection::from_rmw_message)
          .collect(),
      camera_fps: msg.camera_fps,
      frame_width: msg.frame_width,
      frame_height: msg.frame_height,
    }
  }
}


