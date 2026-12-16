// Simplified from tmms_ui's CameraWidget. No zoom or pan.
import { useCameraFeed } from '../hooks/useCameraFeed'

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
