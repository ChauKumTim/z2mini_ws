std_msgs/Header header

bool link_ok            # a CRC-valid reply was received within link_timeout_s
uint8 mode              # pod operating mode byte (0x10, 0x11, 0x12, ...)
uint16 pod_status       # raw pod status word (bytes 6-7)
bool power_on_upward    # B12 of pod status: true = upward power-on
bool tracking_ok        # B0 of pod status

# Camera angle relative to carrier, from the motor encoders. Raw X/Y/Z axes of the
# camera frame (protocol appendix 4), radians. The mapping to roll/pitch/yaw is
# confirmed on the bench, see README.
float32[3] relative_xyz

# Absolute camera attitude (depends on carrier INS data), radians
float32 abs_roll
float32 abs_pitch
float32 abs_yaw

# Absolute angular velocity of the camera, rad/s (camera X/Y/Z axes)
float32[3] angular_velocity_xyz

bool has_sub_frame
uint8 pod_code          # 52 = Z-2Mini
uint16 error_code
float32 zoom_visible    # x
float32 zoom_thermal    # x
uint8 pip_mode          # 0..4 (B2..B0 of camera status)
bool recording
bool osd_on
uint16 camera_status    # raw
