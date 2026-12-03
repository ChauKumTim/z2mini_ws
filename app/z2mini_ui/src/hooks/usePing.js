// Adapted from tmms_ws/app/tmms_ui/src/hooks/usePing.js, keeping only its "ros" probe (this
// app has no HTTP backend). The probe is a rosbridge service round-trip to rosapi, which the
// rosbridge launch starts, so it also notices a rosbridge that has stopped answering.
import { useEffect, useRef, useState } from 'react'
import { ros, callRosService } from '../services/rosbridge'

const PING_SERVICE = '/rosapi/get_time'
const PING_TYPE = 'rosapi_msgs/srv/GetTime'

// Returns undefined = not probed yet, null = no reply / disconnected, number = round-trip ms.
export function usePing(intervalMs = 2000, timeoutMs = 1500) {
  const [ms, setMs] = useState(undefined)
  const seqRef = useRef(0)

  useEffect(() => {
    let cancelled = false

    function probe() {
      const seq = ++seqRef.current
      if (!ros.isConnected) {
        setMs(null)
        return
      }
      const started = performance.now()
      // roslib passes the timeout to rosbridge but arms no timer itself, so a wedged rosbridge
      // would never answer and never error. This local timer turns that into "no reply".
      const timer = setTimeout(() => settle(null), timeoutMs)
      function settle(value) {
        clearTimeout(timer)
        if (cancelled || seq !== seqRef.current) return
        setMs(value)
      }
      callRosService(PING_SERVICE, PING_TYPE, {},
        () => settle(Math.round(performance.now() - started)),
        () => settle(null),
        Math.ceil(timeoutMs / 1000))
    }

    probe()
    const id = setInterval(probe, intervalMs)
    return () => {
      cancelled = true
      clearInterval(id)
    }
  }, [intervalMs, timeoutMs])

  return ms
}
