import { useEffect, useState } from 'react'
import { rosUrl, subscribe, TOPICS } from './services/rosbridge'
import { useRosConnected } from './hooks/useRosConnected'
import { CameraPane } from './components/CameraPane'
import { ThermalBar } from './components/ThermalBar'
import { ControlPanel } from './components/ControlPanel'

// Thermal pane height as a fraction of the RGB pane height (smaller thermal -> bigger RGB).
const THERMAL_SCALE = 0.6

export default function App() {
  const connected = useRosConnected()
  const [state, setState] = useState(null)
  const [palette, setPalette] = useState('iron')

  useEffect(() => subscribe(TOPICS.state, 'z2mini_msgs/msg/GimbalState', setState, 200), [])
  // Latched: arrives once on subscribe, then on every change.
  useEffect(() => subscribe(TOPICS.palette, 'std_msgs/msg/String', (m) => setPalette(m.data)), [])

  return (
    <div className="app" title={`rosbridge: ${rosUrl}`}>
      {/* RGB 16:9 at full row height, thermal 4:3 + colour bar at THERMAL_SCALE of it,
          together filling the width, at most 85% of the screen height. */}
      <div className="video-row" style={{ '--thermal-scale': THERMAL_SCALE }}>
        <CameraPane topicName={TOPICS.rgb} title="RGB" className="rgb" />
        <div className="thermal-group">
          <CameraPane topicName={TOPICS.thermal} title="THERMAL" className="thermal" />
          <ThermalBar palette={palette} />
        </div>
      </div>
      <ControlPanel connected={connected} state={state} palette={palette} />
    </div>
  )
}
