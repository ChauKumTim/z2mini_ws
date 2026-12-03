#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__SetPipMode_Request() -> *const std::ffi::c_void;
}

#[link(name = "z2mini_msgs__rosidl_generator_c")]
extern "C" {
    fn z2mini_msgs__srv__SetPipMode_Request__init(msg: *mut SetPipMode_Request) -> bool;
    fn z2mini_msgs__srv__SetPipMode_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetPipMode_Request>, size: usize) -> bool;
    fn z2mini_msgs__srv__SetPipMode_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetPipMode_Request>);
    fn z2mini_msgs__srv__SetPipMode_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetPipMode_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetPipMode_Request>) -> bool;
}

// Corresponds to z2mini_msgs__srv__SetPipMode_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetPipMode_Request {

    // This member is not documented.
    #[allow(missing_docs)]
    pub mode: u8,

}



impl Default for SetPipMode_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !z2mini_msgs__srv__SetPipMode_Request__init(&mut msg as *mut _) {
        panic!("Call to z2mini_msgs__srv__SetPipMode_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetPipMode_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPipMode_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPipMode_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPipMode_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetPipMode_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetPipMode_Request where Self: Sized {
  const TYPE_NAME: &'static str = "z2mini_msgs/srv/SetPipMode_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__SetPipMode_Request() }
  }
}


#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__SetPipMode_Response() -> *const std::ffi::c_void;
}

#[link(name = "z2mini_msgs__rosidl_generator_c")]
extern "C" {
    fn z2mini_msgs__srv__SetPipMode_Response__init(msg: *mut SetPipMode_Response) -> bool;
    fn z2mini_msgs__srv__SetPipMode_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetPipMode_Response>, size: usize) -> bool;
    fn z2mini_msgs__srv__SetPipMode_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetPipMode_Response>);
    fn z2mini_msgs__srv__SetPipMode_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetPipMode_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetPipMode_Response>) -> bool;
}

// Corresponds to z2mini_msgs__srv__SetPipMode_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetPipMode_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for SetPipMode_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !z2mini_msgs__srv__SetPipMode_Response__init(&mut msg as *mut _) {
        panic!("Call to z2mini_msgs__srv__SetPipMode_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetPipMode_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPipMode_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPipMode_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPipMode_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetPipMode_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetPipMode_Response where Self: Sized {
  const TYPE_NAME: &'static str = "z2mini_msgs/srv/SetPipMode_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__SetPipMode_Response() }
  }
}


#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__StepAngle_Request() -> *const std::ffi::c_void;
}

#[link(name = "z2mini_msgs__rosidl_generator_c")]
extern "C" {
    fn z2mini_msgs__srv__StepAngle_Request__init(msg: *mut StepAngle_Request) -> bool;
    fn z2mini_msgs__srv__StepAngle_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<StepAngle_Request>, size: usize) -> bool;
    fn z2mini_msgs__srv__StepAngle_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<StepAngle_Request>);
    fn z2mini_msgs__srv__StepAngle_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<StepAngle_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<StepAngle_Request>) -> bool;
}

// Corresponds to z2mini_msgs__srv__StepAngle_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StepAngle_Request {
    /// + = up
    pub d_pitch_deg: f32,

    /// + = right
    pub d_yaw_deg: f32,

}



impl Default for StepAngle_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !z2mini_msgs__srv__StepAngle_Request__init(&mut msg as *mut _) {
        panic!("Call to z2mini_msgs__srv__StepAngle_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for StepAngle_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__StepAngle_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__StepAngle_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__StepAngle_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for StepAngle_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for StepAngle_Request where Self: Sized {
  const TYPE_NAME: &'static str = "z2mini_msgs/srv/StepAngle_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__StepAngle_Request() }
  }
}


#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__StepAngle_Response() -> *const std::ffi::c_void;
}

#[link(name = "z2mini_msgs__rosidl_generator_c")]
extern "C" {
    fn z2mini_msgs__srv__StepAngle_Response__init(msg: *mut StepAngle_Response) -> bool;
    fn z2mini_msgs__srv__StepAngle_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<StepAngle_Response>, size: usize) -> bool;
    fn z2mini_msgs__srv__StepAngle_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<StepAngle_Response>);
    fn z2mini_msgs__srv__StepAngle_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<StepAngle_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<StepAngle_Response>) -> bool;
}

// Corresponds to z2mini_msgs__srv__StepAngle_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct StepAngle_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_pitch_deg: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub target_yaw_deg: f32,

}



impl Default for StepAngle_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !z2mini_msgs__srv__StepAngle_Response__init(&mut msg as *mut _) {
        panic!("Call to z2mini_msgs__srv__StepAngle_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for StepAngle_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__StepAngle_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__StepAngle_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__StepAngle_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for StepAngle_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for StepAngle_Response where Self: Sized {
  const TYPE_NAME: &'static str = "z2mini_msgs/srv/StepAngle_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__StepAngle_Response() }
  }
}


#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__SetPalette_Request() -> *const std::ffi::c_void;
}

#[link(name = "z2mini_msgs__rosidl_generator_c")]
extern "C" {
    fn z2mini_msgs__srv__SetPalette_Request__init(msg: *mut SetPalette_Request) -> bool;
    fn z2mini_msgs__srv__SetPalette_Request__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetPalette_Request>, size: usize) -> bool;
    fn z2mini_msgs__srv__SetPalette_Request__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetPalette_Request>);
    fn z2mini_msgs__srv__SetPalette_Request__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetPalette_Request>, out_seq: *mut rosidl_runtime_rs::Sequence<SetPalette_Request>) -> bool;
}

// Corresponds to z2mini_msgs__srv__SetPalette_Request
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetPalette_Request {
    /// 0 = next palette, 1..10 = palette number
    pub mode: u8,

}



impl Default for SetPalette_Request {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !z2mini_msgs__srv__SetPalette_Request__init(&mut msg as *mut _) {
        panic!("Call to z2mini_msgs__srv__SetPalette_Request__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetPalette_Request {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPalette_Request__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPalette_Request__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPalette_Request__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetPalette_Request {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetPalette_Request where Self: Sized {
  const TYPE_NAME: &'static str = "z2mini_msgs/srv/SetPalette_Request";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__SetPalette_Request() }
  }
}


#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__SetPalette_Response() -> *const std::ffi::c_void;
}

#[link(name = "z2mini_msgs__rosidl_generator_c")]
extern "C" {
    fn z2mini_msgs__srv__SetPalette_Response__init(msg: *mut SetPalette_Response) -> bool;
    fn z2mini_msgs__srv__SetPalette_Response__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<SetPalette_Response>, size: usize) -> bool;
    fn z2mini_msgs__srv__SetPalette_Response__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<SetPalette_Response>);
    fn z2mini_msgs__srv__SetPalette_Response__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<SetPalette_Response>, out_seq: *mut rosidl_runtime_rs::Sequence<SetPalette_Response>) -> bool;
}

// Corresponds to z2mini_msgs__srv__SetPalette_Response
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[allow(non_camel_case_types)]
#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct SetPalette_Response {

    // This member is not documented.
    #[allow(missing_docs)]
    pub success: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub message: rosidl_runtime_rs::String,

}



impl Default for SetPalette_Response {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !z2mini_msgs__srv__SetPalette_Response__init(&mut msg as *mut _) {
        panic!("Call to z2mini_msgs__srv__SetPalette_Response__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for SetPalette_Response {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPalette_Response__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPalette_Response__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__srv__SetPalette_Response__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for SetPalette_Response {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for SetPalette_Response where Self: Sized {
  const TYPE_NAME: &'static str = "z2mini_msgs/srv/SetPalette_Response";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__srv__SetPalette_Response() }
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


