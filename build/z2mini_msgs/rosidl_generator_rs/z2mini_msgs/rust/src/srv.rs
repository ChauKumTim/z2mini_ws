#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};




// Corresponds to z2mini_msgs__srv__SetPipMode_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetPipMode_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub mode: u8,

}



impl Default for SetPipMode_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetPipMode_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SetPipMode_Request {
  type RmwMsg = super::srv::rmw::SetPipMode_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        mode: msg.mode,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      mode: msg.mode,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      mode: msg.mode,
    }
  }
}


// Corresponds to z2mini_msgs__srv__SetPipMode_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetPipMode_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for SetPipMode_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetPipMode_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SetPipMode_Response {
  type RmwMsg = super::srv::rmw::SetPipMode_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
    }
  }
}


// Corresponds to z2mini_msgs__srv__StepAngle_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StepAngle_Request {
    /// + = up
    pub d_pitch_deg: f32,

    /// + = right
    pub d_yaw_deg: f32,

}



impl Default for StepAngle_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::StepAngle_Request::default())
  }
}

impl rosidl_runtime_rs::Message for StepAngle_Request {
  type RmwMsg = super::srv::rmw::StepAngle_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        d_pitch_deg: msg.d_pitch_deg,
        d_yaw_deg: msg.d_yaw_deg,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      d_pitch_deg: msg.d_pitch_deg,
      d_yaw_deg: msg.d_yaw_deg,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      d_pitch_deg: msg.d_pitch_deg,
      d_yaw_deg: msg.d_yaw_deg,
    }
  }
}


// Corresponds to z2mini_msgs__srv__StepAngle_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StepAngle_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_pitch_deg: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_yaw_deg: f32,

}



impl Default for StepAngle_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::StepAngle_Response::default())
  }
}

impl rosidl_runtime_rs::Message for StepAngle_Response {
  type RmwMsg = super::srv::rmw::StepAngle_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
        target_pitch_deg: msg.target_pitch_deg,
        target_yaw_deg: msg.target_yaw_deg,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
      target_pitch_deg: msg.target_pitch_deg,
      target_yaw_deg: msg.target_yaw_deg,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
      target_pitch_deg: msg.target_pitch_deg,
      target_yaw_deg: msg.target_yaw_deg,
    }
  }
}


// Corresponds to z2mini_msgs__srv__SetPalette_Request

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetPalette_Request {
    /// 0 = next palette, 1..10 = palette number
    pub mode: u8,

}



impl Default for SetPalette_Request {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetPalette_Request::default())
  }
}

impl rosidl_runtime_rs::Message for SetPalette_Request {
  type RmwMsg = super::srv::rmw::SetPalette_Request;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        mode: msg.mode,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      mode: msg.mode,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      mode: msg.mode,
    }
  }
}


// Corresponds to z2mini_msgs__srv__SetPalette_Response

// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetPalette_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: std::string::String,

}



impl Default for SetPalette_Response {
  fn default() -> Self {
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::srv::rmw::SetPalette_Response::default())
  }
}

impl rosidl_runtime_rs::Message for SetPalette_Response {
  type RmwMsg = super::srv::rmw::SetPalette_Response;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        success: msg.success,
        message: msg.message.as_str().into(),
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
      success: msg.success,
        message: msg.message.as_str().into(),
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      success: msg.success,
      message: msg.message.to_string(),
    }
  }
}






#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__z2mini_msgs__srv__SetPipMode() -> *const std::ffi::c_void;
}

// Corresponds to z2mini_msgs__srv__SetPipMode
#[allow(missing_docs, non_camel_case_types)]
pub struct SetPipMode;

impl rosidl_runtime_rs::Service for SetPipMode {
    type Request = SetPipMode_Request;
    type Response = SetPipMode_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__z2mini_msgs__srv__SetPipMode() }
    }
}




#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__z2mini_msgs__srv__StepAngle() -> *const std::ffi::c_void;
}

// Corresponds to z2mini_msgs__srv__StepAngle
#[allow(missing_docs, non_camel_case_types)]
pub struct StepAngle;

impl rosidl_runtime_rs::Service for StepAngle {
    type Request = StepAngle_Request;
    type Response = StepAngle_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__z2mini_msgs__srv__StepAngle() }
    }
}




#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_service_type_support_handle__z2mini_msgs__srv__SetPalette() -> *const std::ffi::c_void;
}

// Corresponds to z2mini_msgs__srv__SetPalette
#[allow(missing_docs, non_camel_case_types)]
pub struct SetPalette;

impl rosidl_runtime_rs::Service for SetPalette {
    type Request = SetPalette_Request;
    type Response = SetPalette_Response;

    fn get_type_support() -> *const std::ffi::c_void {
        // SAFETY: No preconditions for this function.
        unsafe { rosidl_typesupport_c__get_service_type_support_handle__z2mini_msgs__srv__SetPalette() }
    }
}


