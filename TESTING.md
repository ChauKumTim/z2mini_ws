# Testing steps

Use this after the restructuring of the driver and web UI. **The C++ code and the web UI have not
been compiled or run yet.** Only the Python checks in step 1 have been run.

Work from top to bottom and stop if a step fails. Steps 1–3 need no gimbal. All commands start in
the workspace root unless stated otherwise.

## 1. Python checks (no build, no gimbal)

```bash
python3 src/z2mini_gimbal/test/test_gcu_packet.py     # expect: OK
python3 tools/check_palettes.py                       # expect: OK: 11 palettes match
```

## 2. Build and unit tests (no gimbal)

Stop all running nodes first.

```bash
source /opt/ros/jazzy/setup.bash
rosdep install --from-paths src -y --ignore-src
colcon build --symlink-install
source install/setup.bash
colcon test --packages-select z2mini_gimbal
colcon test-result --verbose                          # expect: 0 errors, 0 failures
```

If the build fails, keep the first error message: later errors are often caused by it.

| Test | Covers |
|---|---|
| `test_protocol` | Packet format against the PDF examples and captured replies |
| `test_control` | Units, limits, IMU conversion, order resending, step target |
| `test_gimbal_controller` | Whole control loop against a simulated pod: modes, watchdog, pod restart |
| `test_thermal` | Palettes and the RGB/thermal split |

## 3. Start-up checks (no gimbal)

| Do | Expect |
|---|---|
| `ros2 launch z2mini_gimbal z2mini.launch.py video:=false` | `no valid reply from pod 192.168.123.108`; the node keeps running |
| With that running, start a second one: `ros2 run z2mini_gimbal gimbal_node` | The second exits with `udp bind(2338) failed` |
| Stop both, then `ros2 run z2mini_gimbal gimbal_node --ros-args -p rate_hz:=0.0` | Exits with `rate_hz must be 1..1000` |
| `ros2 run z2mini_gimbal video_node --ros-args -p compressed_max_fps:=0.0` | Exits with `compressed_max_fps must be > 0` |

Web UI:

```bash
cd app/z2mini_ui
npm ci
npm run lint          # expect: no errors
npm run build         # expect: "built in ..."
```

## 4. Connection (gimbal does not move)

Give the wired port an address on 192.168.123.x, then, with no node running:

```bash
ping -c 3 192.168.123.108
python3 gcu_ping.py                                   # expect "CRC ok"
```

If there is no reply, also try the factory address: `python3 gcu_ping.py 192.168.144.108` (this PC
then needs a 192.168.144.x address). According to the manual, a GCU firmware upgrade restores all
settings to their defaults, so it probably resets the IP address too.

## 5. Gimbal checks (the gimbal moves)

**Before you start**
- Fix the gimbal on its stand, off the robot, with space around it.
- Keep `max_rate_deg_s` at 10.
- Keep the power within reach. Cut it if the gimbal moves unexpectedly. Wait at least 30 seconds
  before switching it on again (manual, Caution 4).
- Do not point the thermal camera at the sun or other strong heat sources.

Terminal 1: `ros2 launch z2mini_gimbal z2mini.launch.py video:=false`. Expect
`pod linked: ... pod_code 52`. Run the checks in a second sourced terminal.

### 5.1 Speed scale (do this first)

The protocol PDF contradicts itself: by the table on p4 the value 1000 means 100 deg/s, but the
head lock example on p23 calls it 10 deg/s. The driver follows the table, as before.

```bash
ros2 service call /gimbal/recentre std_srvs/srv/Trigger
ros2 topic echo /gimbal/state --field relative_xyz --once      # note the third value (yaw, rad)
ros2 topic pub -r 20 -t 40 /gimbal/command z2mini_msgs/msg/GimbalCommand "{mode: 17, yaw: 0.087, valid: true}"
ros2 topic echo /gimbal/state --field relative_xyz --once      # note it again
```

This asks for 5 deg/s to the right for about 2.5 s, including the 0.5 s watchdog.

- [ ] Change of about **0.2 rad (12 deg)**: the table is right and the driver is correct.
- [ ] Change of about **0.02 rad (1 deg)**: the example is right. The gimbal then moves 10 times
      slower than commanded, and the factor 10.0 in `control_mapper.hpp` must become 100.0.
      Do not raise `max_rate_deg_s` to compensate.

### 5.2 Motion and safety

| # | Do | Expect | OK? |
|---|---|---|---|
| 1 | Head lock: repeat the 5.1 command without `-t 40`, then press Ctrl-C | Turns right, stops within about 0.5 s | |
| 2 | Angle: `ros2 topic pub -r 20 /gimbal/command z2mini_msgs/msg/GimbalCommand "{mode: 16, pitch: -0.17, yaw: 0.17, valid: true}"` | Log shows `mode change -> 0x10`, then `pod mode`/`mode now 0x10`. Moves 10 deg down and right, **without a fast jerk at the start** | |
| 3 | Stop 2, run `recentre` | `sending order 0x11`, then `0x03`. Returns to centre | |
| 4 | Run 2 and 1 alternately a few times (stop one before starting the other) | No jerk at any change | |
| 5 | Step: `ros2 service call /gimbal/step_angle z2mini_msgs/srv/StepAngle "{d_pitch_deg: 0.5, d_yaw_deg: 0.0}"` | Moves up 0.5 deg | |
| 6 | Orthoview: publish `"{mode: 19, valid: true}"`, stop, `recentre`, then step as in 5 | Camera looks straight down; `recentre` centres only yaw; the step moves about 0.5 deg and does **not** swing up to the horizon | |

### 5.3 Orders and reconnecting

| # | Do | Expect | OK? |
|---|---|---|---|
| 1 | `ros2 service call /gimbal/osd std_srvs/srv/SetBool "{data: true}"`, then `false` | `pod feedback: order 0x73 -> success`; no `was not confirmed` warning | |
| 2 | Photo and record (with a microSD card) | One photo per call; `recording` in the state changes once per call | |
| 3 | Start `z2mini_ui.launch.py`, wait for the link, then unplug the network cable for 5 s | `pod link lost`, then `pod linked` and `startup pic-in-pic mode 1`. The gimbal does not move by itself | |
| 4 | Same, but cut the pod's power for at least 30 s | As 3, and the thermal pane is correct again afterwards | |

A warning `order 0x.. was not confirmed by the pod` means that the pod did not answer that order
within `command_max_repeat` packets (0.5 s). Note the order number and firmware version.

## 6. Video and web UI

Start `ros2 launch z2mini_gimbal z2mini_ui.launch.py`, then `npm run dev` in `app/z2mini_ui`, and
open <http://localhost:5173>.

- [ ] Both panes show video, and ping and gimbal status are green.
- [ ] Arrows: one click moves 0.5 deg; holding repeats; releasing stops.
- [ ] RECENTER works.
- [ ] PALETTE steps through all palettes, and the colour bar matches the image.
- [ ] A warm hand is at the HOT end of the bar. If not, set `thermal_invert: true`.
- [ ] Stop and restart the launch: the page reconnects by itself.

The thermal crop (`thermal_roi`) assumes a 1920x1080 stream and the decoder assumes H.264. If the
pod is set to 4K or H.265, change `thermal_roi` or `pipeline` in `params.yaml`.

## 7. Open questions for the bench

| Question | Why | Result |
|---|---|---|
| Speed scale (5.1) | PDF p4 and p23 disagree | |
| `angular_velocity_xyz` while turning at a steady speed: does it match the measured speed? | PDF table (p6) says 0.01 deg/s per unit, its example (p18) implies 0.1 | |
| Pod palette command: what does `pod feedback: order 0x2A` say? | PDF p33 lists it as supported on the Z-2Mini, but it does not work here | |

## If something is wrong

See what changed with `git diff`. Once the changes are committed, undo them with
`git revert <commit>` and rebuild.
