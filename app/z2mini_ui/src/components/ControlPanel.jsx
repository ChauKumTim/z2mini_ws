// Bottom control panel: 0.5° angle-mode steps (hold to repeat), thermal palette, recentre,
// ping and gimbal status.
import { useState } from 'react'
import { cycleThermalPalette, recentreGimbal, stepGimbal } from '../services/rosbridge'
import { usePing } from '../hooks/usePing'
import { HoldButton } from './HoldButton'

const STEP_DEG = 0.5
const STEP_TIMEOUT_MS = 1500
const MODE_NAMES = { 16: 'angle', 17: 'head lock', 18: 'head follow', 19: 'orthoview', 20: 'Euler', 28: 'FPV' }
const RAD2DEG = 180 / Math.PI

function pingText(ms, connected) {
  if (!connected || ms === null) return 'ping — disconnected'
  if (typeof ms === 'number') return `ping ${ms} ms`
  return 'ping …'
}

export function ControlPanel({ connected, state, palette }) {
  const [message, setMessage] = useState('')
  const linkOk = !!state?.link_ok
  const canMove = connected && linkOk

  // Every reply is shown; a rejection (e.g. no link) arrives through onResult with success=false.
  const report = (prefix) => [
    (r) => setMessage(`${prefix}: ${r.message || (r.success ? 'ok' : 'failed')}`),
    (e) => setMessage(`${prefix}: ${e}`),
  ]
  const ping = usePing()
  const pingOk = connected && typeof ping === 'number'

  // done() runs on the answer, an error, or after STEP_TIMEOUT_MS (roslib has no timeout).
  const step = (dp, dy) => (done) => {
    const timer = setTimeout(done, STEP_TIMEOUT_MS)
    const finish = (fn) => (x) => { clearTimeout(timer); fn(x); done() }
    const [ok, err] = report('step')
    stepGimbal(dp, dy, finish(ok), finish(err))
  }

  const pitch = state ? (state.abs_pitch * RAD2DEG).toFixed(1) : '–'
  const yaw = state?.relative_xyz ? (state.relative_xyz[2] * RAD2DEG).toFixed(1) : '–'
  const mode = state ? (MODE_NAMES[state.mode] || `0x${state.mode.toString(16)}`) : '–'

  return (
    <div className="control-panel">
      <div className="status">
        <div title="rosbridge round-trip (rosapi/get_time), every 2 s">
          <span className={`dot ${pingOk ? 'ok' : 'bad'}`} />{pingText(ping, connected)}
        </div>
        <div><span className={`dot ${linkOk ? 'ok' : ''}`} />gimbal {linkOk ? 'linked' : 'no link'}</div>
        <div className="status-values">mode {mode} · pitch {pitch}° · yaw {yaw}°</div>
        <div className="status-message" title={message}>{message}</div>
      </div>

      <div className="arrows">
        <HoldButton label="◄" title={`Yaw left ${STEP_DEG}°`} disabled={!canMove} onStep={step(0, -STEP_DEG)} />
        <HoldButton label="►" title={`Yaw right ${STEP_DEG}°`} disabled={!canMove} onStep={step(0, STEP_DEG)} />
        <HoldButton label="▲" title={`Pitch up ${STEP_DEG}°`} disabled={!canMove} onStep={step(STEP_DEG, 0)} />
        <HoldButton label="▼" title={`Pitch down ${STEP_DEG}°`} disabled={!canMove} onStep={step(-STEP_DEG, 0)} />
        <span className="step-hint">{STEP_DEG}° per click · hold to repeat</span>
      </div>

      <div className="actions">
        <button
          className="btn palette"
          disabled={!connected}
          title="Cycle thermal palette"
          onClick={(e) => { e.currentTarget.blur(); cycleThermalPalette(...report('palette')) }}
        >
          PALETTE: {palette}
        </button>
        <button
          className="btn recenter"
          disabled={!canMove}
          onClick={(e) => { e.currentTarget.blur(); recentreGimbal(...report('recenter')) }}
        >
          RECENTER
        </button>
      </div>
    </div>
  )
}
