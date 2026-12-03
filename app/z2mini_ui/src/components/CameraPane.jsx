// Simplified from tmms_ui's CameraWidget / useCameraFeed: JPEG frames from a cbor-raw
// /compressed topic, drawn on a canvas at most once per animation frame. No zoom or pan.
import { useCallback, useEffect, useRef, useState } from 'react'
import { subscribeCamera } from '../services/rosbridge'

function drawJpeg(msg, canvas) {
  const { data, format } = msg
  if (!data || !data.length) return
  const type = format && format.includes('png') ? 'image/png' : 'image/jpeg'
  const src = URL.createObjectURL(new Blob([data], { type }))
  const img = new window.Image()
  img.onload = () => {
    if (canvas.width !== img.width || canvas.height !== img.height) {
      canvas.width = img.width
      canvas.height = img.height
    }
    canvas.getContext('2d').drawImage(img, 0, 0)
    URL.revokeObjectURL(src)  // a blob URL pins its bytes until revoked
  }
  img.onerror = () => URL.revokeObjectURL(src)
  img.src = src
}

function useCameraFeed(topicName) {
  const canvasRef = useRef(null)
  const pendingRef = useRef(null)
  const rafRef = useRef(null)
  const timesRef = useRef([])
  const lastRef = useRef(0)
  const [fps, setFps] = useState(0)
  const [active, setActive] = useState(false)

  const draw = useCallback(() => {
    rafRef.current = null
    if (pendingRef.current && canvasRef.current) {
      drawJpeg(pendingRef.current, canvasRef.current)
      const now = Date.now()
      lastRef.current = now
      timesRef.current = [...timesRef.current.filter((t) => now - t < 1000), now]
      setFps(timesRef.current.length)
    }
  }, [])

  useEffect(() => {
    const unsub = subscribeCamera(topicName, (msg) => {
      pendingRef.current = msg
      setActive(true)
      if (!rafRef.current) rafRef.current = requestAnimationFrame(draw)
    })
    // Show NO SIGNAL again if frames stop for 2 s.
    const watchdog = setInterval(() => {
      if (Date.now() - lastRef.current > 2000) { setActive(false); setFps(0) }
    }, 500)
    return () => {
      unsub()
      clearInterval(watchdog)
      if (rafRef.current) cancelAnimationFrame(rafRef.current)
    }
  }, [topicName, draw])

  return { canvasRef, fps, active }
}

export function CameraPane({ topicName, title, className = '' }) {
  const { canvasRef, fps, active } = useCameraFeed(topicName)
  return (
    <div className={`pane ${className}`}>
      {/* The canvas stays mounted so the ref survives signal loss; NO SIGNAL sits on top. */}
      <canvas ref={canvasRef} className="pane-canvas" />
      {!active && (
        <div className="no-signal">
          <span>NO SIGNAL</span>
          <span className="no-signal-topic">{topicName}</span>
        </div>
      )}
      <div className="pane-label">
        <span>{title}</span>
        {active && <span className="pane-fps">{fps} fps</span>}
      </div>
    </div>
  )
}
