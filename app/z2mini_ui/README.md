# z2mini_ui

Web UI for the Z-2Mini gimbal through rosbridge. It is built like `tmms_ws/app/tmms_ui`: React + Vite + roslib, with compressed camera topics received cbor-raw.

| Area | What it does | ROS interface |
|---|---|---|
| Left pane | RGB camera | `/z2_rgb_cam/compressed` |
| Right pane | Thermal camera + HOT/COLD bar | `/z2_thermal_cam/compressed`, `/z2_thermal_cam/palette` |
| ◄ ► ▲ ▼ | 0.5° per click, hold to repeat (5°/s), angle mode | `/gimbal/step_angle` (`z2mini_msgs/srv/StepAngle`) |
| PALETTE | next thermal palette | `/z2_thermal_cam/cycle_palette` (`std_srvs/srv/Trigger`) |
| RECENTER | back to centre | `/gimbal/recentre` (`std_srvs/srv/Trigger`) |
| Status | ping (green/red), link, mode, pitch, yaw | `/rosapi/get_time`, `/gimbal/state` |

## Setup and run
```bash
sudo apt install ros-jazzy-rosbridge-suite npm     # once
npm install                                         # once, in this folder

# terminal 1 (workspace root, sourced)
ros2 launch z2mini_gimbal z2mini_ui.launch.py
# terminal 2 (this folder)
npm run dev        # open http://localhost:5173
```

Production build: run `npm run build`, then serve `dist/` with any static file server.

The page connects to `ws://<page host>:9090`. Override it with `?ros=ws://IP:9090`.

## Files
- `src/services/rosbridge.js`: connection, reconnect, camera subscription and service calls (trimmed from tmms_ui)
- `src/lib/rosCdr.js`: CompressedImage CDR decoder (from tmms_ui)
- `src/lib/thermalPalette.js`: palette colour stops. These must match `kPalettes` in `thermal_palette.hpp`; `tools/check_palettes.py` compares them.
- `src/hooks/`: `useRosConnected`, `useCameraFeed`, `usePing`
- `src/components/`: `CameraPane`, `ThermalBar`, `ControlPanel`, `HoldButton`

Run `npm run lint` to check the code.

Version pins (React 18, Vite 5) work with the Node 18 on this machine. tmms_ui's Vite 8 needs Node 20.19 or newer.
