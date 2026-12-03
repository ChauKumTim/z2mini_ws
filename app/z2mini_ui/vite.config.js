import { defineConfig } from 'vite'
import react from '@vitejs/plugin-react'

export default defineConfig({
  plugins: [react()],
  // 0.0.0.0 so the UI can be opened from another machine on the robot network.
  server: { host: '0.0.0.0', port: 5173 },
  optimizeDeps: { include: ['roslib'] },
})
