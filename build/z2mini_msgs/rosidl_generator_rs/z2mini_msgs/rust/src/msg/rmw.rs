#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};


#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__msg__GimbalCommand() -> *const std::ffi::c_void;
}

#[link(name = "z2mini_msgs__rosidl_generator_c")]
extern "C" {
    fn z2mini_msgs__msg__GimbalCommand__init(msg: *mut GimbalCommand) -> bool;
    fn z2mini_msgs__msg__GimbalCommand__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GimbalCommand>, size: usize) -> bool;
    fn z2mini_msgs__msg__GimbalCommand__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GimbalCommand>);
    fn z2mini_msgs__msg__GimbalCommand__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GimbalCommand>, out_seq: *mut rosidl_runtime_rs::Sequence<GimbalCommand>) -> bool;
}

// Corresponds to z2mini_msgs__msg__GimbalCommand
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]

/// Gimbal command in SI units (rad, rad/s). The sign of each axis on the real pod is
/// confirmed during the bench test (see z2mini_gimbal README, "Results to fill in").

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GimbalCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,


    // This member is not documented.
    #[allow(missing_docs)]
    pub mode: u8,

    /// rad or rad/s depending on mode
    pub roll: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub pitch: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub yaw: f32,

    /// false -> control values are marked invalid (pod holds / follows carrier)
    pub valid: bool,

}

impl GimbalCommand {
    /// mode: MODE_KEEP leaves the pod's current mode untouched (only the control values are sent).
    pub const MODE_KEEP: u8 = 0;

    /// 0x10 roll/pitch = Euler angle [rad], yaw = relative angle [rad]
    pub const MODE_ANGLE: u8 = 16;

    /// 0x11 pitch/yaw = angular rate
    pub const MODE_HEAD_LOCK: u8 = 17;

    /// 0x12 pitch/yaw = angular rate, yaw 0 follows carrier
    pub const MODE_HEAD_FOLLOW: u8 = 18;

    /// 0x13 yaw = angular rate
    pub const MODE_ORTHOVIEW: u8 = 19;

    /// 0x14 roll/pitch/yaw = Euler angle
    pub const MODE_EULER: u8 = 20;

    /// 0x1C roll/pitch/yaw = relative angle
    pub const MODE_FPV: u8 = 28;

}


impl Default for GimbalCommand {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !z2mini_msgs__msg__GimbalCommand__init(&mut msg as *mut _) {
        panic!("Call to z2mini_msgs__msg__GimbalCommand__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GimbalCommand {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__msg__GimbalCommand__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__msg__GimbalCommand__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__msg__GimbalCommand__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GimbalCommand {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GimbalCommand where Self: Sized {
  const TYPE_NAME: &'static str = "z2mini_msgs/msg/GimbalCommand";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__msg__GimbalCommand() }
  }
}


#[link(name = "z2mini_msgs__rosidl_typesupport_c")]
extern "C" {
    fn rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__msg__GimbalState() -> *const std::ffi::c_void;
}

#[link(name = "z2mini_msgs__rosidl_generator_c")]
extern "C" {
    fn z2mini_msgs__msg__GimbalState__init(msg: *mut GimbalState) -> bool;
    fn z2mini_msgs__msg__GimbalState__Sequence__init(seq: *mut rosidl_runtime_rs::Sequence<GimbalState>, size: usize) -> bool;
    fn z2mini_msgs__msg__GimbalState__Sequence__fini(seq: *mut rosidl_runtime_rs::Sequence<GimbalState>);
    fn z2mini_msgs__msg__GimbalState__Sequence__copy(in_seq: &rosidl_runtime_rs::Sequence<GimbalState>, out_seq: *mut rosidl_runtime_rs::Sequence<GimbalState>) -> bool;
}

// Corresponds to z2mini_msgs__msg__GimbalState
#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]


// This struct is not documented.
#[allow(missing_docs)]

#[repr(C)]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GimbalState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::rmw::Header,

    /// a CRC-valid reply was received within link_timeout_s
    pub link_ok: bool,

    /// pod operating mode byte (0x10, 0x11, 0x12, ...)
    pub mode: u8,

    /// raw pod status word (bytes 6-7)
    pub pod_status: u16,

    /// B12 of pod status: true = upward power-on
    pub power_on_upward: bool,

    /// B0 of pod status
    pub tracking_ok: bool,

    /// Camera angle relative to carrier, from the motor encoders. Raw X/Y/Z axes of the
    /// camera frame (protocol appendix 4), radians. The mapping to roll/pitch/yaw is
    /// confirmed on the bench, see README.
    pub relative_xyz: [f32; 3],

    /// Absolute camera attitude (depends on carrier INS data), radians
    pub abs_roll: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub abs_pitch: f32,


    // This member is not documented.
    #[allow(missing_docs)]
    pub abs_yaw: f32,

    /// Absolute angular velocity of the camera, rad/s (camera X/Y/Z axes)
    pub angular_velocity_xyz: [f32; 3],


    // This member is not documented.
    #[allow(missing_docs)]
    pub has_sub_frame: bool,

    /// 52 = Z-2Mini
    pub pod_code: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub error_code: u16,

    /// x
    pub zoom_visible: f32,

    /// x
    pub zoom_thermal: f32,

    /// 0..4 (B2..B0 of camera status)
    pub pip_mode: u8,


    // This member is not documented.
    #[allow(missing_docs)]
    pub recording: bool,


    // This member is not documented.
    #[allow(missing_docs)]
    pub osd_on: bool,

    /// raw
    pub camera_status: u16,

}



impl Default for GimbalState {
  fn default() -> Self {
    unsafe {
      let mut msg = std::mem::zeroed();
      if !z2mini_msgs__msg__GimbalState__init(&mut msg as *mut _) {
        panic!("Call to z2mini_msgs__msg__GimbalState__init() failed");
      }
      msg
    }
  }
}

impl rosidl_runtime_rs::SequenceAlloc for GimbalState {
  fn sequence_init(seq: &mut rosidl_runtime_rs::Sequence<Self>, size: usize) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__msg__GimbalState__Sequence__init(seq as *mut _, size) }
  }
  fn sequence_fini(seq: &mut rosidl_runtime_rs::Sequence<Self>) {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__msg__GimbalState__Sequence__fini(seq as *mut _) }
  }
  fn sequence_copy(in_seq: &rosidl_runtime_rs::Sequence<Self>, out_seq: &mut rosidl_runtime_rs::Sequence<Self>) -> bool {
    // SAFETY: This is safe since the pointer is guaranteed to be valid/initialized.
    unsafe { z2mini_msgs__msg__GimbalState__Sequence__copy(in_seq, out_seq as *mut _) }
  }
}

impl rosidl_runtime_rs::Message for GimbalState {
  type RmwMsg = Self;
  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> { msg_cow }
  fn from_rmw_message(msg: Self::RmwMsg) -> Self { msg }
}

impl rosidl_runtime_rs::RmwMessage for GimbalState where Self: Sized {
  const TYPE_NAME: &'static str = "z2mini_msgs/msg/GimbalState";
  fn get_type_support() -> *const std::ffi::c_void {
    // SAFETY: No preconditions for this function.
    unsafe { rosidl_typesupport_c__get_message_type_support_handle__z2mini_msgs__msg__GimbalState() }
  }
}


