import { useCallback, useEffect, useRef } from 'react'

const HOLD_DELAY_MS = 350   // press longer than this to start repeating
const REPEAT_MS = 100       // with 0.5° steps: 5°/s while held

// Steps once on press, then repeats while held. `onStep(done)` must call done() when the
// service answers; a repeat is skipped while the previous step is still in flight, so a slow
// link can't queue up steps that keep the gimbal moving after release.
export function HoldButton({ label, title, disabled, onStep }) {
  const delayRef = useRef(null)
  const repeatRef = useRef(null)
  const inFlightRef = useRef(false)
  const onStepRef = useRef(onStep)
  onStepRef.current = onStep

  const fire = useCallback(() => {
    if (inFlightRef.current) return
    inFlightRef.current = true
    onStepRef.current(() => { inFlightRef.current = false })
  }, [])

  const stop = useCallback(() => {
    clearTimeout(delayRef.current)
    clearInterval(repeatRef.current)
    delayRef.current = null
    repeatRef.current = null
  }, [])

  useEffect(() => { if (disabled) stop() }, [disabled, stop])
  useEffect(() => {
    window.addEventListener('blur', stop)
    return () => { window.removeEventListener('blur', stop); stop() }
  }, [stop])

  return (
    <button
      className="btn arrow"
      title={`${title} (hold to repeat)`}
      disabled={disabled}
      onPointerDown={(e) => {
        if (e.button !== 0) return
        e.currentTarget.setPointerCapture(e.pointerId)  // release is caught even off the button
        stop()
        fire()
        delayRef.current = setTimeout(() => {
          repeatRef.current = setInterval(fire, REPEAT_MS)
        }, HOLD_DELAY_MS)
      }}
      onPointerUp={stop}
      onPointerCancel={stop}
      onLostPointerCapture={stop}
      onContextMenu={(e) => e.preventDefault()}  // long press on touch screens
    >
      {label}
    </button>
  )
}
