#[cfg(feature = "serde")]
use serde::{Deserialize, Serialize};



// Corresponds to z2mini_msgs__msg__GimbalCommand
/// Gimbal command in SI units (rad, rad/s). The sign of each axis on the real pod is
/// confirmed during the bench test (see z2mini_gimbal README, "Results to fill in").

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GimbalCommand {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,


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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::GimbalCommand::default())
  }
}

impl rosidl_runtime_rs::Message for GimbalCommand {
  type RmwMsg = super::msg::rmw::GimbalCommand;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        mode: msg.mode,
        roll: msg.roll,
        pitch: msg.pitch,
        yaw: msg.yaw,
        valid: msg.valid,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      mode: msg.mode,
      roll: msg.roll,
      pitch: msg.pitch,
      yaw: msg.yaw,
      valid: msg.valid,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      mode: msg.mode,
      roll: msg.roll,
      pitch: msg.pitch,
      yaw: msg.yaw,
      valid: msg.valid,
    }
  }
}


// Corresponds to z2mini_msgs__msg__GimbalState

// This struct is not documented.
#[allow(missing_docs)]

#[cfg_attr(feature = "serde", derive(Deserialize, Serialize))]
#[derive(Clone, Debug, PartialEq, PartialOrd)]
pub struct GimbalState {

    // This member is not documented.
    #[allow(missing_docs)]
    pub header: std_msgs::msg::Header,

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
    <Self as rosidl_runtime_rs::Message>::from_rmw_message(super::msg::rmw::GimbalState::default())
  }
}

impl rosidl_runtime_rs::Message for GimbalState {
  type RmwMsg = super::msg::rmw::GimbalState;

  fn into_rmw_message(msg_cow: std::borrow::Cow<'_, Self>) -> std::borrow::Cow<'_, Self::RmwMsg> {
    match msg_cow {
      std::borrow::Cow::Owned(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Owned(msg.header)).into_owned(),
        link_ok: msg.link_ok,
        mode: msg.mode,
        pod_status: msg.pod_status,
        power_on_upward: msg.power_on_upward,
        tracking_ok: msg.tracking_ok,
        relative_xyz: msg.relative_xyz,
        abs_roll: msg.abs_roll,
        abs_pitch: msg.abs_pitch,
        abs_yaw: msg.abs_yaw,
        angular_velocity_xyz: msg.angular_velocity_xyz,
        has_sub_frame: msg.has_sub_frame,
        pod_code: msg.pod_code,
        error_code: msg.error_code,
        zoom_visible: msg.zoom_visible,
        zoom_thermal: msg.zoom_thermal,
        pip_mode: msg.pip_mode,
        recording: msg.recording,
        osd_on: msg.osd_on,
        camera_status: msg.camera_status,
      }),
      std::borrow::Cow::Borrowed(msg) => std::borrow::Cow::Owned(Self::RmwMsg {
        header: std_msgs::msg::Header::into_rmw_message(std::borrow::Cow::Borrowed(&msg.header)).into_owned(),
      link_ok: msg.link_ok,
      mode: msg.mode,
      pod_status: msg.pod_status,
      power_on_upward: msg.power_on_upward,
      tracking_ok: msg.tracking_ok,
        relative_xyz: msg.relative_xyz,
      abs_roll: msg.abs_roll,
      abs_pitch: msg.abs_pitch,
      abs_yaw: msg.abs_yaw,
        angular_velocity_xyz: msg.angular_velocity_xyz,
      has_sub_frame: msg.has_sub_frame,
      pod_code: msg.pod_code,
      error_code: msg.error_code,
      zoom_visible: msg.zoom_visible,
      zoom_thermal: msg.zoom_thermal,
      pip_mode: msg.pip_mode,
      recording: msg.recording,
      osd_on: msg.osd_on,
      camera_status: msg.camera_status,
      })
    }
  }

  fn from_rmw_message(msg: Self::RmwMsg) -> Self {
    Self {
      header: std_msgs::msg::Header::from_rmw_message(msg.header),
      link_ok: msg.link_ok,
      mode: msg.mode,
      pod_status: msg.pod_status,
      power_on_upward: msg.power_on_upward,
      tracking_ok: msg.tracking_ok,
      relative_xyz: msg.relative_xyz,
      abs_roll: msg.abs_roll,
      abs_pitch: msg.abs_pitch,
      abs_yaw: msg.abs_yaw,
      angular_velocity_xyz: msg.angular_velocity_xyz,
      has_sub_frame: msg.has_sub_frame,
      pod_code: msg.pod_code,
      error_code: msg.error_code,
      zoom_visible: msg.zoom_visible,
      zoom_thermal: msg.zoom_thermal,
      pip_mode: msg.pip_mode,
      recording: msg.recording,
      osd_on: msg.osd_on,
      camera_status: msg.camera_status,
    }
  }
}


