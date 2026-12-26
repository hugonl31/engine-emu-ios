// A second copy of the engine on a virtual dyno, so a pull never disturbs the sound.
import createSim from '../sim.js';
import { dynoGrid } from './tune.js';
let ready = createSim().then(m => { m._fo_init(); return m; }), job = 0;
onmessage = async e => {
  const d = e.data, id = ++job, m = await ready, rpm = dynoGrid(d.idle, d.redline, d.tune.limiter);
  m._fo_tune(d.tune.boost, d.tune.limiter, 1, 0.4); m._fo_load(d.i, 1); const out = { rpm: [], nm: [], boost: [], pmax: [] };
  for (let k = 0; k < rpm.length; k++) {
    const p = m._fo_bench(rpm[k], k ? 0.22 : 1, 0.14) >> 2;
    out.rpm.push(Math.round(rpm[k])); out.nm.push(m.HEAPF32[p]); out.boost.push(m.HEAPF32[p + 1]); out.pmax.push(m.HEAPF32[p + 2]);
    postMessage({ key: d.key, i: d.i, dyno: out, done: k === rpm.length - 1 });
    await new Promise(r => setTimeout(r, 0)); if (id !== job) return;
  }
};
