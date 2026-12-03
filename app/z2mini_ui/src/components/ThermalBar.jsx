// Vertical HOT -> COLD scale for the false-coloured thermal image. The Z-2Mini has no
// temperature measurement and the image is auto-gain, so the scale is relative only.
import { isPodPalette, paletteGradient } from '../lib/thermalPalette'

export function ThermalBar({ palette }) {
  if (isPodPalette(palette)) {
    // Pod-side colours are undocumented, so no scale can be drawn yet.
    return (
      <div className="thermal-bar" title="pod's own palette: colour scale unknown">
        <span className="thermal-bar-label">POD</span>
        <div className="thermal-bar-scale" style={{ background: paletteGradient(palette) }} />
        <span className="thermal-bar-label">PAL</span>
      </div>
    )
  }
  return (
    <div className="thermal-bar" title={`palette: ${palette} (relative scale, no °C on Z-2Mini)`}>
      <span className="thermal-bar-label">HOT</span>
      <div className="thermal-bar-scale" style={{ background: paletteGradient(palette) }} />
      <span className="thermal-bar-label">COLD</span>
    </div>
  )
}
