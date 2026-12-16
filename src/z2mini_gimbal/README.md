# z2mini_gimbal

ROS 2 (C++) driver for the Xianfei **Z-2Mini** gimbal pod over Ethernet, using the GCU Private
Protocol V2.0.6. Tested on ROS 2 Jazzy / Ubuntu 24.04 (x86_64).

## Architecture

| Layer | File | Notes |
|---|---|---|
| Protocol | `include/z2mini_gimbal/gcu_protocol.hpp` | Header-only, no ROS. Byte-by-byte packing, CRC-16 (poly 0x1021, high byte first). |
| Transport | `udp_link.hpp`, `tcp_link.hpp` (interface: `gcu_link.hpp`) | `UdpLink` (local 2338 → pod 2337) and `TcpLink` (pod 2332, reconnects, re-frames the stream). Non-blocking. |
| Control logic | `gimbal_controller.hpp/.cpp` | No ROS. Link tracking, modes, watchdog. Uses `control_mapper` (limits, units), `command_queue` (resending), `step_controller` (UI steps) and `carrier_attitude` (IMU conversion). |
| Gimbal node | `src/gimbal_node.cpp` | ROS wiring. 50 Hz loop: drain replies → publish state → send one packet. |
| Thermal | `thermal_palette.hpp`, `frame_splitter.hpp/.cpp` | No ROS. Palettes, crop colouring and scaling. |
| Video node | `src/video_node.cpp` | ROS wiring. GStreamer pipeline (via OpenCV `CAP_GSTREAMER`) → `sensor_msgs/Image` (bgr8) and JPEG topics. |
| Interfaces | `../z2mini_msgs` | `GimbalCommand`, `GimbalState`, `SetPipMode`. |

## Build (symlink install)

```bash
cd ~/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws
source /opt/ros/jazzy/setup.bash
rosdep install --from-paths src -y --ignore-src     # first time only

# Clean rebuild (only needed when switching to symlink install or if the build is broken).
# Stop all running nodes first. Run from the workspace root: build/install/log are generated.
rm -rf ./build ./install ./log

colcon build --symlink-install
source install/setup.bash          # in every new terminal
```

With `--symlink-install`:
- Edits to `config/params.yaml` and `launch/*.py` take effect without a rebuild; restart the node.
- C++ files and `.msg`/`.srv` still need `colcon build --symlink-install`.
- Terminals sourced before a clean rebuild must be re-sourced.

Optional: add `source ~/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/install/setup.bash` to `~/.bashrc`
(after the `/opt/ros/jazzy/setup.bash` line).

## Unit tests (no pod needed)

```bash
colcon test --packages-select z2mini_gimbal
colcon test-result --verbose       # expect 0 failures (RealPod uses the replies in test/data)
```

The full procedure, including the checks on the real gimbal, is in [TESTING.md](../../TESTING.md).

## Run

Open every terminal the same way:

```bash
cd ~/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws
source install/setup.bash
```

| Terminal | Purpose | Keep running? |
|---|---|---|
| 1 | Gimbal node (control, state, services) | yes |
| 2 | Video node (RTSP → `/z2_camera/image_raw`) | yes, while you want video |
| 3 | Viewer (`rqt_image_view`) | yes, while you want video |
| 4 | Commands: RPY, OSD, pic-in-pic, recentre, photo, record | no, one command at a time |
| 5 | Debug checks | no |

Shortcut: `ros2 launch z2mini_gimbal z2mini.launch.py` starts terminals 1 and 2 together, using
`config/params.yaml`. The separate terminals below let you start and stop video without touching the gimbal.

### Terminal 1: gimbal node

```bash
ros2 launch z2mini_gimbal z2mini.launch.py video:=false          # UDP control (default)
# or, TCP control:
ros2 run z2mini_gimbal gimbal_node --ros-args \
  --params-file install/z2mini_gimbal/share/z2mini_gimbal/config/params.yaml -p transport:=tcp
```

Wait for `pod linked: mode 0x.., power-on UPWARD, hw .. fw .. pod_code 52`.
Stop it with Ctrl-C. The gimbal stays where it is.

### Terminal 2: video on/off

```bash
# video ON (RTSP over TCP: never smears)
ros2 run z2mini_gimbal video_node --ros-args \
  --params-file install/z2mini_gimbal/share/z2mini_gimbal/config/params.yaml

# or video ON with RTSP over UDP (can be slightly lower lag, but may smear on packet loss)
ros2 run z2mini_gimbal video_node --ros-args \
  --params-file install/z2mini_gimbal/share/z2mini_gimbal/config/params.yaml -p transport:=udp
```

Expect `stream open`, then `captured ~22 fps (1920x1080)` every 5 s.
To turn video OFF, press Ctrl-C. To turn it on again, run the same command.

### Terminal 3: viewer

```bash
ros2 run rqt_image_view rqt_image_view      # pick /z2_camera/image_raw in the dropdown
```

### Terminal 4: RPY commands

Units are rad and rad/s. Positive yaw turns **right** and positive pitch turns **up** (bench-verified).
Publish at about 20 Hz. When you press Ctrl-C, the watchdog marks the control values invalid after 0.5 s:
rate modes stop, and angle modes hold the last angle. Bench limit: 10 deg/s (`max_rate_deg_s`).

```bash
# Rate, head lock (0x11): yaw 5 deg/s right. Use pitch for up/down.
ros2 topic pub -r 20 /gimbal/command z2mini_msgs/msg/GimbalCommand "{mode: 17, pitch: 0.0, yaw: 0.087, valid: true}"

# Angle (0x10): pitch -10 deg (down), yaw +10 deg (right, relative to the carrier)
ros2 topic pub -r 20 /gimbal/command z2mini_msgs/msg/GimbalCommand "{mode: 16, roll: 0.0, pitch: -0.17, yaw: 0.17, valid: true}"

# Euler (0x14): roll/pitch/yaw as absolute Euler angles (not yet bench-tested)
ros2 topic pub -r 20 /gimbal/command z2mini_msgs/msg/GimbalCommand "{mode: 20, roll: 0.0, pitch: -0.17, yaw: 0.0, valid: true}"

# Back to centre (switches to head lock first if needed)
ros2 service call /gimbal/recentre std_srvs/srv/Trigger
```

Only one `topic pub` should run at a time. Stop the previous one before you start the next one.

Useful conversions: 0.087 rad = 5°, 0.17 rad ≈ 10°, 0.35 rad ≈ 20°, 0.79 rad ≈ 45°.

### Terminal 4: OSD and other features

```bash
# OSD (text overlay in the video; costs ~100 ms delay and ~4 fps)
ros2 service call /gimbal/osd std_srvs/srv/SetBool "{data: true}"     # on
ros2 service call /gimbal/osd std_srvs/srv/SetBool "{data: false}"    # off

# Pic-in-pic: 1 visible + thermal inset, 2 thermal, 3 thermal + visible inset, 4 visible, 0 next
ros2 service call /gimbal/set_pip_mode z2mini_msgs/srv/SetPipMode "{mode: 4}"

# Photo and record (need a microSD card in the pod)
ros2 service call /gimbal/photo std_srvs/srv/Trigger
ros2 service call /gimbal/record_toggle std_srvs/srv/Trigger          # start; call again to stop
```

Every service reply only means the command was **queued**. Terminal 1 shows whether the pod accepted it:
`pod feedback: order 0x.. -> success`.

### Terminal 5: debug checks

| Check | Command | Expect |
|---|---|---|
| Pod reachable | `ping -c 3 192.168.123.108` | replies, < 1 ms |
| Nodes running | `ros2 node list` | `/gimbal_node`, `/video_node` |
| Link up | `ros2 topic echo /gimbal/state --field link_ok --once` | `True` |
| Current mode | `ros2 topic echo /gimbal/state --field mode --once` | 16 angle, 17 head lock, 18 head follow, 20 Euler |
| Full state | `ros2 topic echo /gimbal/state --once` | `pod_code: 52`. `error_code: 16384` is normal (no GNSS) |
| State rate | `ros2 topic hz /gimbal/state` | about 50 Hz |
| OSD / PiP / record flags | `ros2 topic echo /gimbal/state --field osd_on --once` (or `pip_mode`, `recording`) | matches your last command |
| Commands arriving | `ros2 topic echo /gimbal/command` | your messages, about 20 Hz |
| Stray publishers | `ros2 topic info /gimbal/command` | `Publisher count` is 0 or 1 |
| Active transport | `ros2 param get /gimbal_node transport` | `udp` or `tcp` |
| Video frames | `ros2 topic echo /z2_camera/image_raw --field width --once` | `1920` |
| UDP port free | `ss -uanp \| grep 2338` | only `gimbal_node` (or nothing, before you start it) |

Note: `ros2 topic hz /z2_camera/image_raw` shows only about 2 Hz because the Python tool can't keep up
with 6 MB images. Use the `captured .. fps` line in terminal 2 instead.

When a command seems to do nothing, look in terminal 1 for:
- `sending order 0x..`: the node sent it.
- `pod feedback: order 0x.. -> success/FAIL`: what the pod answered.
- `pod mode 0x.. -> 0x..`: the mode changed.
- `no valid reply from pod`: the link is down. Check the cable and `ping`, and that no other program is using port 2338 (for example `capture_replies.py` or a second `gimbal_node`).

Also watch `CPU xx°C` in the OSD. At 80 °C the pod's overheat protection drops video to 5 fps.
Logs from every run are saved in `~/.ros/log/`.

## Web UI (rosbridge)

A browser page in `app/z2mini_ui` (React + Vite + roslib, built like tmms_ui):
- RGB camera on the left, thermal camera on the right, with a HOT → COLD colour bar.
- ◄ ► ▲ ▼ buttons that move the gimbal 0.5° per click, in angle mode (yaw from the robot's front).
- PALETTE (cycles the thermal colours) and RECENTER buttons.

**How it gets two views from one stream:** the pod sends a single RTSP stream. The UI launch sets
pic-in-pic mode 1 (visible full screen + thermal inset in the top-right corner), and `video_node`
cuts the inset out (`thermal_roi`, default `[1280, 0, 640, 480]`), colours it, and publishes both
parts as JPEG. The inset still shows inside the RGB view.

**Thermal colour bar:** the Z-2Mini has no temperature measurement, and its thermal image adjusts
its brightness automatically. The bar therefore shows relative hot and cold within the current
view, not °C.

One-time setup:
```bash
sudo apt install ros-jazzy-rosbridge-suite npm
cd ~/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws/app/z2mini_ui
npm install
```

Run it (each terminal starts with `cd ~/Desktop/kumtim/all_ws/z2mini_ws/z2mini_ws && source install/setup.bash`):

| Terminal | Command |
|---|---|
| 1 | `ros2 launch z2mini_gimbal z2mini_ui.launch.py` (gimbal + split video + rosbridge on port 9090) |
| 2 | `cd app/z2mini_ui && npm run dev`, then open http://localhost:5173 |

To open the page from another computer, use `http://<this-pc-ip>:5173`. The page connects to
rosbridge on the same host, port 9090. Add `?ros=ws://IP:9090` to the URL to use a different host.

Checks:
- The terminal 1 log shows `startup pic-in-pic mode 1`, then `pod feedback: order 0x74 -> success`.
- If the thermal pane shows part of the RGB image or cuts off the thermal picture, adjust
  `thermal_roi` in `config/params.yaml` and restart terminal 1 (no rebuild needed with symlink install).
- If a warm hand shows up as cold, set `thermal_invert: true`.
- `ros2 topic hz /z2_rgb_cam/compressed` should show about 15 Hz (`compressed_max_fps`).

## Thermal palettes

`video_node` colours the thermal image in software, using the greyscale image from the pod.

| `thermal_colormap` | Colours, cold → hot |
|---|---|
| `iron` (default) | dark blue → purple → orange → yellow → white |
| `inferno` | black → purple → orange → pale yellow |
| `jet` | dark blue → cyan → yellow → dark red |
| `white_hot` | black → white |
| `black_hot` | white → black |
| `rainbow` | blue → cyan → green → yellow → red |
| `arctic` | dark blue → light blue → grey → orange → pale yellow |
| `lava` | black → dark red → orange → white |
| `red_hot` | black → light grey, with only the hottest areas in red |
| `green_hot` | black → green → pale green |
| `pod` | no software colour: the image as the pod sends it |

**Where the palette applies:** only on `/z2_thermal_cam/compressed`, which the web UI shows in its
thermal pane. The raw stream (`/z2_camera/image_raw`) and the thermal inset inside the RGB view
come straight from the pod, so they stay white-to-black whichever palette you choose.

### Change the palette

1. Start the split thermal stream (add `rosbridge:=false` if you don't need the web UI):
   ```bash
   ros2 launch z2mini_gimbal z2mini_ui.launch.py
   ```
2. In a second sourced terminal, choose a palette. It changes immediately, with no restart:
   ```bash
   ros2 param set /video_node thermal_colormap rainbow     # a specific palette
   ros2 service call /z2_thermal_cam/cycle_palette std_srvs/srv/Trigger     # the next one
   ```
   The PALETTE button in the web UI also selects the next one.
3. View the result in the web UI's thermal pane, or in rqt:
   ```bash
   sudo apt install ros-jazzy-compressed-image-transport     # once
   ros2 run rqt_image_view rqt_image_view      # pick /z2_thermal_cam/compressed
   ```

To keep a palette after a restart, set `thermal_colormap` in `config/params.yaml`. If warm objects
show up as cold, set `thermal_invert: true`.

### Add a palette

1. Add its name and colour stops (position 0–1, then R, G, B) to `kPalettes` in
   `include/z2mini_gimbal/thermal_palette.hpp`, and increase the array size.
2. Add the same stops to `app/z2mini_ui/src/lib/thermalPalette.js`, so the colour bar matches.
   `python3 tools/check_palettes.py` (from the workspace root) compares the two.
3. Rebuild with `colcon build --symlink-install` and restart the launch.

## Pod palette discovery (bench)

**Not working at the moment.** Use the software palettes above. These steps are kept for further
bench testing.

The pod has its own thermal palette command (0x2A, values 1–10). The protocol PDF doesn't say
which number is which palette. Unlike the software palettes, it colours the thermal image inside
the pod, so the small inset in the RGB view changes too.

With `ros2 launch z2mini_gimbal z2mini_ui.launch.py` running:
```bash
ros2 param set /video_node thermal_colormap pod     # stop software colouring (bar shows POD PAL)
ros2 service call /gimbal/set_palette z2mini_msgs/srv/SetPalette "{mode: 1}"   # try 1..10
ros2 service call /gimbal/set_palette z2mini_msgs/srv/SetPalette "{mode: 0}"   # next palette
```
After each call, check that the gimbal terminal shows `pod feedback: order 0x2A -> success`
(`FAIL (0x02)` means the pod rejected it), and that the thermal pane and the RGB inset change.
To go back to software colours: `ros2 param set /video_node thermal_colormap iron`.

| Pod palette | Looks like |
|---|---|
| 1 | ? |
| 2 | ? |
| 3 | ? |
| 4 | ? |
| 5 | ? |
| 6 | ? |
| 7 | ? |
| 8 | ? |
| 9 | ? |
| 10 | ? |
| Kept after power cycle? | ? |

## Topics and services (relative names unless they start with `/`)

| Name | Type | Direction |
|---|---|---|
| `gimbal/command` | `z2mini_msgs/GimbalCommand` | in |
| `gimbal/state` | `z2mini_msgs/GimbalState` | out (each valid reply; at 2 Hz with `link_ok=false` when the link is down) |
| `imu/data` | `sensor_msgs/Imu` | in, only with `carrier_source: imu` |
| `/z2_camera/image_raw` | `sensor_msgs/Image` | out, SensorDataQoS. The single unsplit stream; only sent when subscribed |
| `/z2_rgb_cam/compressed` | `sensor_msgs/CompressedImage` | out, JPEG, with `split_pip` + `publish_compressed` |
| `/z2_thermal_cam/compressed` | `sensor_msgs/CompressedImage` | out, JPEG, the thermal inset crop with a false-colour palette |
| `/z2_thermal_cam/palette` | `std_msgs/String` | out, latched: current palette name |
| `/z2_thermal_cam/cycle_palette` | `std_srvs/Trigger` | next palette, in the order listed under [Thermal palettes](#thermal-palettes) |
| `gimbal/set_palette` | `z2mini_msgs/SetPalette` | pod's own thermal palette, 0x2A (0 = next, 1..10); not working at the moment |
| `gimbal/step_angle` | `z2mini_msgs/StepAngle` | angle-mode step in degrees (+pitch up, +yaw right); steps add up, recentre resets to 0, 0 |
| `gimbal/recentre` | `std_srvs/Trigger` | 0x03 neutral |
| `gimbal/photo` | `std_srvs/Trigger` | 0x20 |
| `gimbal/record_toggle` | `std_srvs/Trigger` | 0x21 (start/stop toggle) |
| `gimbal/osd` | `std_srvs/SetBool` | 0x73 (true = display) |
| `gimbal/set_pip_mode` | `z2mini_msgs/SetPipMode` | 0x74 (0 = next, 1..4) |

### GimbalCommand units

`mode` selects how the values are interpreted. `MODE_KEEP` (0) keeps the pod's mode and only sends values.

| Mode | roll | pitch | yaw | Wire unit |
|---|---|---|---|---|
| 0x10 angle | Euler rad | Euler rad | relative rad | 0.01 deg |
| 0x11 head lock / 0x12 head follow | – | rad/s | rad/s | 0.1 deg/s at 1x zoom |
| 0x13 orthoview | – | – | rad/s | 0.1 deg/s |
| 0x14 Euler | Euler rad | Euler rad | Euler rad | 0.01 deg |
| 0x1C FPV | relative rad | relative rad | relative rad | 0.01 deg |

Safety behaviour:
- Rates are clamped to `max_rate_deg_s` (bench default **10 deg/s**). Angles are clamped to the pitch, yaw and roll limits.
- The watchdog marks control values invalid (status B2 = 0) if no command arrives for `command_timeout_s` (0.5 s).
- Control values are only sent while the pod reports the requested mode, because the pod reads the same bytes as a speed or as an angle depending on its mode. If the pod is in another mode, the mode is ordered again every 0.5 s while commands arrive.
- A mode change or one-shot order is sent `command_repeat` times, then until the pod confirms it, at most `command_max_repeat` times. A null packet follows.
- When the link is lost, pending orders and motion targets are dropped. On reconnect the last chosen pic-in-pic mode is restored.
- All timeouts use the steady clock, so system clock changes don't affect them.
- Control values are invalid while the neutral command (0x03) is being sent, as the PDF requires.
- The node logs the power-on orientation (upward/downward) and the pod code when the first reply arrives.

## Parameters

See `config/params.yaml`. The important ones:
- `transport` (`udp`|`tcp`)
- `carrier_source` (`static`|`imu`)
- `static_ins_valid`: default **false**, so the pod is not told a fake attitude is valid. Expect about 15 deg/h of yaw drift. Set it to true only on a level, still stand.
- `rate_zoom_scaling`: PDF p12 says the rate resolution is 0.1/zoom deg/s. With the default `false`, the gimbal turns slower when zoomed in (the safe direction).
- `pipeline` (video): `{url}` and `{transport}` are substituted. It must end in `video/x-raw,format=BGR ! appsink`.
- `split_pip`, `publish_compressed`, `thermal_roi`, `thermal_colormap`, `thermal_invert`, `jpeg_quality`, `compressed_max_fps`, `rgb_compressed_width` (video): the RGB/thermal split used by the web UI.
- `startup_pip_mode` (gimbal): pic-in-pic mode sent once when the pod links. Default 0 leaves it unchanged; the UI launch uses 1.
- `step_max_deg`, `step_hold_s` (gimbal): the largest step accepted per `gimbal/step_angle` call, and how long the target is re-sent after the last step.

## Bench test procedure (pod upright on the stand, off the robot)

Run each step and check the result before going to the next one.

1. **Network**: `ping 192.168.123.108` (wired port `enp63s0` = 192.168.123.100/24).
2. **Capture real replies (gimbal does not move)**: with no node running, run `python3 src/z2mini_gimbal/scripts/capture_replies.py`. Then rebuild and run the tests. `RealPod.CapturedRepliesDecode` now runs on the replies instead of being skipped.
3. **Start**: `ros2 launch z2mini_gimbal z2mini.launch.py video:=false`. The log should show `pod linked: ... power-on UPWARD ... pod_code 52`.
4. **State**: `ros2 topic echo gimbal/state`. Expect `link_ok: true`, `mode: 18` (head follow), and `pod_code: 52`.
5. **Small rate, head lock**, which stops 0.5 s after you press Ctrl-C (watchdog):
   ```bash
   ros2 topic pub -r 20 gimbal/command z2mini_msgs/msg/GimbalCommand "{mode: 17, pitch: 0.0, yaw: 0.087, valid: true}"
   ```
   0.087 rad/s ≈ 5 deg/s. Check the **direction** of yaw and then of pitch, and write it below.
6. **Recentre**: `ros2 service call gimbal/recentre std_srvs/srv/Trigger`.
7. **Small angle**, ±10 deg in angle mode:
   ```bash
   ros2 topic pub -r 20 gimbal/command z2mini_msgs/msg/GimbalCommand "{mode: 16, pitch: -0.17, yaw: 0.17, valid: true}"
   ```
   Compare `relative_xyz` in the state with what you commanded, and fill in the axis table below.
8. **Video**: `ros2 run z2mini_gimbal video_node`, then `ros2 run rqt_image_view rqt_image_view`.
9. **Pic-in-pic discovery**: watch the video and call `set_pip_mode` with `{mode: 1}` … `{mode: 4}`. Record what each mode shows below. `pip_mode` in the state should follow.
10. **TCP**: repeat step 4 with `-p transport:=tcp` (or edit the YAML).

### Bench results (2026-11-11, fw 67, hw 1, pod_code 52)

| Item | Result |
|---|---|
| Positive yaw rate turns | right (seen from behind) |
| Positive pitch rate turns | up |
| `relative_xyz` X/Y/Z ↔ roll/pitch/yaw | pitch = −X, roll = Y, yaw = Z (angle mode: pitch −0.17 → X +0.16; yaw +0.17 → Z +0.170) |
| Recentre after angle mode | works (switches to 0x11, then 0x03) |
| Watchdog | stops within 0.5 s over UDP and TCP |
| TCP transport | works, state at 50 Hz |
| OSD param | 0x01 = on (PDF command table is wrong, appendix example is right) |
| Record toggle | pod answers success; not verified (no microSD card fitted, `recording` stays false) |
| Video | decoder gets ~22 fps at 1920x1080 (OSD on); `ros2 topic hz` shows only ~1.9 Hz (ROS-side limit on 6 MB raw images) |
| Real replies | 5 captured to `test/data/` (72 bytes, mode 0x12, CRC ok) |
| `error_code` 0x4000 | B14 = GNSS unpositioned, expected without GNSS |
| PiP mode 1 | visible full screen + thermal inset (top right) |
| PiP mode 2 | thermal full screen |
| PiP mode 3 | thermal full screen + visible inset (top right) |
| PiP mode 4 | visible full screen |

## Recentre and modes

The pod only obeys neutral (0x03) in head lock, head follow and orthoview. In angle (0x10), Euler
(0x14), gaze, track and FPV it ignores it (PDF p17). `gimbal/recentre` therefore switches to head
lock (0x11) first when needed. In orthoview only yaw is centred; pitch stays straight down. The node log shows `sending order 0x..`, `pod feedback: ... success/FAIL`
and `pod mode 0x.. -> 0x..` lines, which is what to look at when a command seems to do nothing.

## Known open points

- The PDF gives two scales for the speed values: 0.1 deg/s per unit in the table (p4), but 0.01 deg/s in the head lock example (p23). The driver uses the table. See TESTING.md, step 5.1.
- `thermal_roi` assumes a 1920x1080 stream and the default `pipeline` assumes H.264.
- The PDF gives two velocity resolutions for the carrier frame (0.1 m/s in the table, 0.01 m/s in the appendix 1 example). The driver sends 0 for velocity and acceleration, so this does not matter yet.
- The IMU → carrier conversion (REP-103 FLU/ENU → FRD with heading from north) has not been tested on a robot.
- The thermal stream: the pod gives one RTSP stream, and the thermal view is selected with pic-in-pic. A second pipeline can be added later as another `video_node` instance.

## Portability

- **ROS version**: needs Iron or newer, because `video_node` uses `add_post_set_parameters_callback`. Only Jazzy has been tested. There is no cv_bridge dependency (the image is filled by hand). The code is C++17.
- **ARM**: the protocol code is endian-independent and the build has no `-march=native`. Swap `avdec_h264` in `pipeline` for `nvv4l2decoder` (Jetson), `v4l2h264dec` (Raspberry Pi) or `mppvideodec` (Rockchip). The OpenCV build must have GStreamer enabled.
- **Network**: give the robot's wired port a static 192.168.123.x/24 address that no other device uses (the pod is 108), for example `nmcli con mod <con> ipv4.method manual ipv4.addresses 192.168.123.100/24`.
