// Runs the simulation. The pace is set by the sound card, or by the clock when there is no sound.
import createSim from '../sim.js'; import { at, along } from './rival.js';
const BLOCK = 256;
let m, N = 0, telP = 0, port = null, clock = true, paused = true, t0 = 0, pace = () => {};
let produced = 0, played = 0, playedAt = 0, target = 2048, under = 0, epoch = 0, busy = 0, lastCpu = 0, lastTrace = 0;
let rv = null, rvCar = -1, pcm = [], map = {}, rateOf = 24000, X = {};                                                // the rival's recording; telemetry index by name
const wall = () => performance.timeOrigin + performance.now();

function pump() {
  if (!m || paused) return;
  const start = performance.now();
  if (clock) { played = (start - t0) * 48; playedAt = wall(); if (played - produced > 12000) { t0 += (played - produced - 1024) / 48; played = produced + 1024; } }
  const n = Math.min(40, Math.ceil((played + (clock ? 768 : target) - produced) / BLOCK));
  if (n > 0) {
    const tel = new Float32Array(n * N), snd = clock ? null : new Float32Array(n * BLOCK * 2), ev = [], first = produced / BLOCK;
    for (let k = 0; k < n; k++) {
      if (rv) rivalNow();
      const p = m._fo_render(BLOCK) >> 2;
      if (snd) snd.set(m.HEAPF32.subarray(p, p + BLOCK * 2), k * BLOCK * 2);
      tel.set(m.HEAPF32.subarray(telP, telP + N), k * N);
      const e = m._fo_events() >> 2, c = m.HEAPF32[e];
      if (c) { for (let i = 0; i < c; i++) ev.push([first + k, m.HEAPF32[e + 1 + i * 3], m.HEAPF32[e + 2 + i * 3], m.HEAPF32[e + 3 + i * 3]]); m._fo_events_clear(); }
    }
    produced += n * BLOCK;
    if (snd) port.postMessage(snd, [snd.buffer]);
    const now = performance.now(); busy += now - start; let trace = null, cpu = null;
    if (now - lastTrace > 30) { lastTrace = now; const q = m._fo_trace() >> 2; trace = m.HEAPF32.slice(q, q + 240); }
    if (now - lastCpu > 500) { cpu = busy / (now - lastCpu); busy = 0; lastCpu = now; }
    postMessage({ t: 'tel', epoch, first, n, tel, ev, played, playedAt, trace, cpu, under, target }, [tel.buffer]);
  }
}
function rivalNow() {
  const h = m.HEAPF32, ph = h[telP + X.phase], late = rv.wait || 0, g = h[telP + X.green] - late, len = (rv.pos.length - 1) / 10;
  if (ph < 1) m._fo_rival_now(1, 0, 0, 0); else if (g < 0) m._fo_rival_now(2, 0, 1, 0);
  else m._fo_rival_now(g < len ? 3 : 1, at(rv.rpm, g * 20), at(rv.gas, g * 20), along(rv.pos, g * 10) - h[telP + X.pos]);
}
function restart() { epoch++; produced = played = 0; under = 0; t0 = performance.now(); playedAt = wall(); }

const on = {
  // the others on the road: a horn, a vehicle rushing past, somebody who stays in earshot (id 1 to 4, kind 0 = gone)
  thunder(d) { m._fo_thunder(d.dist, d.pan); },
  honk(d) { m._fo_honk(d.kind, d.how, d.x, d.z, d.v); }, pass(d) { m._fo_pass(d.kind, d.x, d.z, d.v); }, near(d) { m._fo_near(d.id, d.kind, d.x || 0, d.z || 0, d.v || 0, d.load || 0); },
  async init() {
    m = await createSim(); const count = m._fo_init(); m._fo_seed((Math.random() * 2 ** 31) | 0);
    const names = m.UTF8ToString(m._fo_names()).split(',').filter(Boolean); N = names.length; X = Object.fromEntries(names.map((k, i) => [k, i])); telP = m._fo_tel() >> 2;
    postMessage({ t: 'ready', names, count }); let id = 0, every = 0; const look = () => {
      if (clock) pump();
      else if (!paused && wall() - playedAt > 450) { clock = true; restart(); postMessage({ t: 'stalled' }); }     // the sound card went silent: carry on without it
      pace();
    }; pace = () => { const e = clock && !paused ? 5 : 100; if (e !== every) { clearInterval(id); id = setInterval(look, every = e); } }; pace();      // while the sound card asks for itself, or everything stands still, a look now and then is enough: nobody is woken two hundred times a second
  },
  audio(d) {
    port = d.port; clock = false; target = d.target; restart();
    port.onmessage = e => { if (clock) return; [played] = e.data; playedAt = wall(); if (e.data[1] > under) { under = e.data[1]; target = Math.min(9600, target + 512); } pump(); };
    port.postMessage('flush'); pump();
  },
  silent() { clock = true; restart(); pace(); },
  pause(d) { paused = d.v; pace(); if (!paused) { playedAt = wall(); t0 = performance.now() - produced / 48; pump(); } },
  load(d) {
    m._fo_pedals(0, 0, 0); m._fo_crank(0); m._fo_set(16, d.track.finish); m._fo_set(17, d.temp ?? 18); m._fo_set(19, d.tank.max); m._fo_set(20, d.tank.std); m._fo_set(13, d.tune.fuel); m._fo_tune(d.tune.boost, d.tune.limiter, d.tune.final, d.tune.launch);
    for (let g = 1; g < 12; g++) { m._fo_gear(g, d.tune.gears[g - 1] ?? 1); m._fo_opt(g, d.opt[g - 1] ?? 0); }
    if (d.track) { m._fo_set(7, d.track.shutdown); m._fo_set(8, d.track.chuteMax); m._fo_set(9, d.track.chuteK); m._fo_set(10, d.track.brakeBase); }
    m._fo_load(d.i, d.strip ? 1 : 0);
  },
  tune(d) { m._fo_tune(d.tune.boost, d.tune.limiter, d.tune.final, d.tune.launch); for (let g = 1; g < 12; g++) { m._fo_gear(g, d.tune.gears[g - 1] ?? 1); m._fo_opt(g, d.opt[g - 1] ?? 0); } },
  pedals(d) { m._fo_pedals(d.g, d.b, d.c); }, shift(d) { m._fo_shift(d.v); }, set(d) { m._fo_set(d.k, d.v); },
  power(d) { m._fo_power(d.v ? 1 : 0); }, crank(d) { m._fo_crank(d.v ? 1 : 0); }, quick(d) { m._fo_quick(d.warm ? 1 : 0); }, refuel() { m._fo_refuel(); },
  echo(d) { m._fo_tunnel(d.k, d.sec, d.w, d.h); },                    // how the place answers: how deep in a tunnel 0..1, seconds to fade, width and height in m
  road(d) { m._fo_road(d.g ?? 0, d.h ?? 0, d.c ?? 15, d.w ?? 0, d.v ?? 0); },            // slope (0.06 = 6 %), height in m, degrees, wet 0..1, head wind in m/s
  fuel(d) { m._fo_fuel(d.l); }, cruise(d) { m._fo_cruise(d.v || 0); },                    // litres poured in, never over the brim; km/h, 0 = off
  tyres(d) { m._fo_tyres(d.kind ?? 0, d.width ?? 1); },                                   // kind 0 standard, 1 hard, 2 soft, 3 drag; width 1 = as built. Before load
  rival(d) { if (d.i !== rvCar) { rvCar = d.i; m._fo_rival(d.i, d.launch || 3000); } rv = d.i === -1 ? null : d; },
  clips(d) { if (d.first) { pcm = []; map = {}; } pcm.push(d.pcm); for (const [k, [at, n]] of Object.entries(d.map)) map[k] = [at, n, pcm.length - 1]; rateOf = d.rate; }, hush() { m._fo_hush(); },
  say(d) {                                                             // strings the recorded words together; the loudspeakers are computed in C++
    if (!pcm.length) return; if (d.cut) m._fo_hush(); const parts = d.ids.map((k, i) => typeof k === 'number' ? k : map[k] && [...map[k], d.vol?.[i] ?? 1]).filter(k => k !== undefined), len = k => typeof k === 'number' ? Math.round(k * rateOf) : k[1];
    const n = parts.reduce((a, k) => a + len(k), 0), at = m._fo_clip(n) >> 2; let p = at; for (const k of parts) { if (typeof k !== 'number') { const b = pcm[k[2]]; for (let i = 0; i < k[1]; i++) m.HEAPF32[p + i] = b[k[0] + i] / 32768 * k[3]; } p += len(k); } m._fo_say(n, rateOf);
  }, chute() { m._fo_chute(); }, rebuild() { m._fo_rebuild(); }, reset() { m._fo_reset(); },
};
onmessage = e => { const f = on[e.data.t]; if (f && (m || e.data.t === 'init')) f(e.data); };
