# z2mini_ws

Workspace is Claude-assisted. Not reviewed.

ROS 2 workspace for the Xianfei **Z-2Mini** gimbal camera: a C++ driver for gimbal control and
video over Ethernet, plus a web UI with RGB and thermal views.

Tested on ROS 2 Jazzy / Ubuntu 24.04 (x86_64).

## Layout

| Path | Contents |
|---|---|
| [`src/z2mini_gimbal`](src/z2mini_gimbal/README.md) | Driver: `gimbal_node` (control and state) and `video_node` (RTSP to ROS images) |
| `src/z2mini_msgs` | Message and service definitions |
| [`app/z2mini_ui`](app/z2mini_ui/README.md) | Web UI (React + Vite), connects through rosbridge |
| `gcu_ping.py` | Connection check, no ROS needed |
| `tools/check_palettes.py` | Checks that the driver and web UI palettes match |
| [`TESTING.md`](TESTING.md) | Test steps, with and without the gimbal |

## Network

The pod's address is `192.168.123.108`. Give your wired port a static address on the same subnet,
for example `192.168.123.100/24`, then check the connection:

```bash
ping -c 3 192.168.123.108
python3 gcu_ping.py      # expect a reply with "CRC ok"
```

Stop `gimbal_node` before running `gcu_ping.py`: both use UDP port 2338.

If your pod has a different address, change `pod_ip` and `rtsp_url` in
[`params.yaml`](src/z2mini_gimbal/config/params.yaml), and pass it to the check:
`python3 gcu_ping.py <ip>`. The factory default is `192.168.144.108`.

## Build

```bash
git clone https://github.com/ChauKumTim/z2mini_ws.git
cd z2mini_ws
source /opt/ros/jazzy/setup.bash
rosdep install --from-paths src -y --ignore-src
colcon build --symlink-install
```

## Run

In every new terminal, from the workspace root:

```bash
source install/setup.bash
```

> **The gimbal moves.** Keep the area around it clear. Rates are limited to 10 deg/s by default
> (`max_rate_deg_s`).

### Driver only

```bash
ros2 launch z2mini_gimbal z2mini.launch.py                  # gimbal + video
ros2 launch z2mini_gimbal z2mini.launch.py video:=false     # gimbal only
```

When the connection is up, the log shows `pod linked: ...`. To try it:

```bash
ros2 topic echo /gimbal/state --once
ros2 service call /gimbal/recentre std_srvs/srv/Trigger
```

### With the web UI

The UI needs Node.js 18 or newer and npm. Install its dependencies once:

```bash
cd app/z2mini_ui
npm install
```

Then start both parts:

```bash
# Terminal 1, workspace root: driver + rosbridge (port 9090)
ros2 launch z2mini_gimbal z2mini_ui.launch.py

# Terminal 2
cd app/z2mini_ui
npm run dev
```

Open <http://localhost:5173>, or `http://<this-pc-ip>:5173` from another computer on the network.
Neither the UI nor rosbridge is set up with a login here, so anyone who can reach these ports can
move the gimbal. Use a trusted network.

### Change the thermal palette

With `z2mini_ui.launch.py` running, press PALETTE in the web UI, or choose one by name:

```bash
ros2 param set /video_node thermal_colormap rainbow
```

Available palettes: `iron` (default), `inferno`, `jet`, `white_hot`, `black_hot`, `rainbow`,
`arctic`, `lava`, `red_hot`, `green_hot`.

This colours the separate thermal view (`/z2_thermal_cam/compressed`) only. The raw video and the
small thermal inset in the RGB view stay white-to-black. See
[Thermal palettes](src/z2mini_gimbal/README.md#thermal-palettes) for viewing it in rqt, keeping a
palette after a restart, and adding your own.

## Test

The protocol tests run without a pod:

```bash
colcon test --packages-select z2mini_gimbal
colcon test-result --verbose
```

See [TESTING.md](TESTING.md) for the full procedure, including the checks on the real gimbal.

## More documentation

- [Driver README](src/z2mini_gimbal/README.md): all topics, services and parameters, command
  examples, troubleshooting, bench results and known open points
- [Web UI README](app/z2mini_ui/README.md): UI controls, production build and source layout

## License

Apache-2.0, see [LICENSE](LICENSE).
