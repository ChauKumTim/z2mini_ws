# Gimbal command in SI units (rad, rad/s). The sign of each axis on the real pod is
# confirmed during the bench test (see z2mini_gimbal README, "Results to fill in").
std_msgs/Header header

# mode: MODE_KEEP leaves the pod's current mode untouched (only the control values are sent).
uint8 MODE_KEEP        = 0
uint8 MODE_ANGLE       = 16   # 0x10 roll/pitch = Euler angle [rad], yaw = relative angle [rad]
uint8 MODE_HEAD_LOCK   = 17   # 0x11 pitch/yaw = angular rate [rad/s]
uint8 MODE_HEAD_FOLLOW = 18   # 0x12 pitch/yaw = angular rate [rad/s], yaw 0 follows carrier
uint8 MODE_ORTHOVIEW   = 19   # 0x13 yaw = angular rate [rad/s]
uint8 MODE_EULER       = 20   # 0x14 roll/pitch/yaw = Euler angle [rad]
uint8 MODE_FPV         = 28   # 0x1C roll/pitch/yaw = relative angle [rad]
uint8 mode

float32 roll    # rad or rad/s depending on mode
float32 pitch
float32 yaw

# false -> control values are marked invalid (pod holds / follows carrier)
bool valid
