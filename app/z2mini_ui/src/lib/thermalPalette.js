// Colour stops of the thermal palettes, 0 = coldest, 1 = hottest.
// Keep in sync with kPalettes in src/z2mini_gimbal/src/video_node.cpp (same stops -> the bar
// matches the image exactly).
export const PALETTES = {
  iron: [[0.00, 10, 0, 48], [0.12, 26, 10, 92], [0.30, 90, 12, 158], [0.50, 192, 24, 122],
    [0.66, 232, 69, 42], [0.80, 248, 143, 10], [0.92, 253, 224, 71], [1.00, 255, 255, 255]],
  inferno: [[0.00, 0, 0, 4], [0.25, 87, 16, 110], [0.50, 188, 55, 84], [0.75, 249, 142, 9],
    [1.00, 252, 255, 164]],
  jet: [[0.000, 0, 0, 127], [0.125, 0, 0, 255], [0.375, 0, 255, 255], [0.625, 255, 255, 0],
    [0.875, 255, 0, 0], [1.000, 127, 0, 0]],
  white_hot: [[0, 0, 0, 0], [1, 255, 255, 255]],
  black_hot: [[0, 255, 255, 255], [1, 0, 0, 0]],
  pod: null,  // the pod's own palette (order 0x2A): colours not known, shown as a neutral bar
}

export const isPodPalette = (name) => name === 'pod'

// CSS gradient, hot at the top.
export function paletteGradient(name) {
  if (isPodPalette(name)) return 'linear-gradient(to top, #2a2f36, #8a939c)'
  const stops = PALETTES[name] || PALETTES.iron
  const parts = stops.map(([p, r, g, b]) => `rgb(${r},${g},${b}) ${(p * 100).toFixed(1)}%`)
  return `linear-gradient(to top, ${parts.join(', ')})`
}
