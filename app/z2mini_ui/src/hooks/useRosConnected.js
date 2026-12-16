import { useEffect, useState } from 'react'
import { ros } from '../services/rosbridge'

export function useRosConnected() {
  const [connected, setConnected] = useState(ros.isConnected)
  useEffect(() => {
    const on = () => setConnected(true)
    const off = () => setConnected(false)
    ros.on('connection', on)
    ros.on('close', off)
    ros.on('error', off)
    return () => { ros.off('connection', on); ros.off('close', off); ros.off('error', off) }
  }, [])
  return connected
}
