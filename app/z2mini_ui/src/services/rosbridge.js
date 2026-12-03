// Trimmed from tmms_ws/app/tmms_ui/src/services/rosbridge.js: same connection, reconnect and
// cbor-raw camera handling, plus the Z-2Mini gimbal calls.
import { Ros, Topic, Service } from 'roslib'
import { decodeCompressedImageCdr } from '../lib/rosCdr'

// https pages can't open a plain ws:// socket (mixed content), so match the page's scheme.
// Override with ?ros=ws://IP:9090 when rosbridge runs on another machine.
const WS_PROTOCOL = window.location.protocol === 'https:' ? 'wss' : 'ws'
const WS_URL = new URLSearchParams(window.location.search).get('ros')
  || `${WS_PROTOCOL}://${window.location.hostname}:9090`

export const ros = new Ros({ url: WS_URL })
export const rosUrl = WS_URL

// roslib connects once and never retries; rebuild the socket every 2 s after a drop. Each
// Topic re-subscribes by itself once the connection is back.
let reconnectTimer = null
ros.on('close', () => {
  clearTimeout(reconnectTimer)
  reconnectTimer = setTimeout(() => ros.connect(WS_URL), 2000)
})

// Returns a cleanup fn for useEffect.
// throttleMs limits the rate server-side (gimbal/state arrives at 50 Hz).
export function subscribe(topicName, messageType, callback, throttleMs = 0) {
  const topic = new Topic({
    ros, name: topicName, messageType, throttle_rate: throttleMs, queue_length: 1,
  })
  topic.subscribe(callback)
  return () => topic.unsubscribe()
}

// Compressed cameras are requested cbor-raw (raw CDR bytes, decoded here), so `data` arrives
// as JPEG bytes instead of base64. Same as tmms: rosbridge shares one subscription per topic
// and the first client fixes raw vs decoded, and Lichtblick always asks for raw.
export function subscribeCamera(topicName, callback) {
  const topic = new Topic({
    ros,
    name: topicName,
    messageType: 'sensor_msgs/CompressedImage',
    compression: 'cbor-raw',
    throttle_rate: 50,   // at most ~20 fps from the server
    queue_length: 1,
  })
  let warned = false
  topic.subscribe((msg) => {
    try {
      callback(decodeCompressedImageCdr(msg.bytes))
    } catch (err) {
      if (!warned) console.error(`[rosbridge] ${topicName} decode failed:`, err)
      warned = true
    }
  })
  return () => topic.unsubscribe()
}

// onResult fires on transport success; branch on result.success for the node's own answer.
export function callRosService(serviceName, serviceType, request, onResult, onError, timeoutSec) {
  if (!ros.isConnected) {
    onError?.('ROS not connected')
    return
  }
  const svc = new Service({ ros, name: serviceName, serviceType })
  svc.callService(request, (r) => onResult?.(r), (e) => onError?.(e), timeoutSec)
}

// ---- Z-2Mini gimbal

export const TOPICS = {
  rgb: '/z2_rgb_cam/compressed',
  thermal: '/z2_thermal_cam/compressed',
  palette: '/z2_thermal_cam/palette',
  state: '/gimbal/state',
}

// Angle-mode step. + pitch = up, + yaw = right (bench-verified).
export function stepGimbal(dPitchDeg, dYawDeg, onResult, onError) {
  callRosService('/gimbal/step_angle', 'z2mini_msgs/srv/StepAngle',
    { d_pitch_deg: dPitchDeg, d_yaw_deg: dYawDeg }, onResult, onError)
}

export function recentreGimbal(onResult, onError) {
  callRosService('/gimbal/recentre', 'std_srvs/srv/Trigger', {}, onResult, onError)
}

export function cycleThermalPalette(onResult, onError) {
  callRosService('/z2_thermal_cam/cycle_palette', 'std_srvs/srv/Trigger', {}, onResult, onError)
}
