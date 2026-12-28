// How the game runs on this very phone (rule 403): pictures, late pictures and what they were busy with, memory of the graphics chip, faults. Every 5 s one line, sent to our own server; in the app the shell keeps the lines on the phone until the server can be reached (ios/App/Log.swift).
// Nothing about the player goes in: no name, no place on earth, no career. Off: Settings, Screen, Measurements. core/log/read.mjs shows what came.
//   report.open({ on, state, chips })   state(): what is on the screen, small;  chips(): { F (flat.js), A (ahead/view.js), ride }
//   report.start(now); report.mark('road') … report.stop()    round one picture: what was done since the last mark counts for that name
//   report.event('kind', data)          something worth a line of its own, at once
const EVERY = 5000, MOST = 400, now = () => performance.now(), sid = 'w' + Math.floor(Math.random() * 1679616).toString(36).padStart(4, '0') + Date.now().toString(36).slice(-4), r1 = v => Math.round(v * 10) / 10;
const mid = (l, f) => { if (!l.length) return 0; const a = l.slice().sort((p, q) => p - q); return r1(a[Math.min(a.length - 1, a.length * f | 0)]); };
class Report {
  constructor() { this.on = false; this.rows = []; this.told = new Map(); this.n = 0; this.last = 0; this.sent = 0; this.fails = 0; this.wait = 0; this.clear(); }
  clear() { this.gaps = []; this.own = []; this.parts = {}; this.slow = []; this.gpu = []; this.behind = 0; this.held = 0; this.up = 0; this.sheets = 0; this.from = now(); this.cur = null; }
  // the app hands its lines to the shell; the web version sends them to where it came from, and only there: not on a machine of the workshop
  get shell() { return globalThis.webkit?.messageHandlers?.log; }
  get way() { return this.shell ? 'app' : /^(3002|)$/.test(location.port) && location.protocol.startsWith('http') && location.hostname !== 'localhost' ? 'web' : globalThis.REPORT_TO ? 'test' : ''; }
  open({ on = true, state, chips }) {
    if (!on) try { this.shell?.postMessage({ on: false }); } catch { }
    this.state = state; this.chips = chips; if (this.ready) return; this.ready = true; this.on = on && !!this.way; const keep = (k, f) => { const o = console[k].bind(console); console[k] = (...a) => { o(...a); try { f(a.map(q => q?.stack || q?.message || (typeof q === 'object' ? JSON.stringify(q) : String(q))).join(' ')); } catch { } }; };
    keep('error', t => this.fault('error', t)); keep('warn', t => this.fault('warn', t)); addEventListener('error', e => this.fault('thrown', e.error?.stack || `${e.message} ${e.filename}:${e.lineno}`)); addEventListener('unhandledrejection', e => this.fault('promise', String(e.reason?.stack || e.reason)));
    document.addEventListener('webglcontextlost', () => this.event('chiplost'), true); document.addEventListener('visibilitychange', () => { this.event(document.hidden ? 'hidden' : 'shown'); this.last = 0; if (document.hidden) this.send(true); }); addEventListener('pagehide', () => { this.line(); this.send(true); });
    let gl = ''; try { const g = document.createElement('canvas').getContext('webgl2'), e = g.getExtension('WEBGL_debug_renderer_info'); gl = String(g.getParameter(e ? e.UNMASKED_RENDERER_WEBGL : 7937)) + ' max ' + g.getParameter(3379); g.getExtension('WEBGL_lose_context')?.loseContext(); } catch { gl = 'none'; }
    this.event('start', { ua: navigator.userAgent, w: innerWidth, h: innerHeight, dpr: devicePixelRatio, cores: navigator.hardwareConcurrency, gl, touch: navigator.maxTouchPoints }); fetch('version.json').then(r => r.json()).then(v => this.event('version', v)).catch(() => { });
  }
  turn(on) { this.on = !!on && !!this.way; try { this.shell?.postMessage({ on: !!on }); } catch { } if (!this.on) { this.rows.length = 0; this.clear(); } }
  fault(k, t) { t = String(t).slice(0, 900); const id = t.slice(0, 120), n = (this.told.get(id) || 0) + 1; this.told.set(id, n); if (n === 1 || n === 10 || n === 100 || n === 1000) this.event(k, { n, t }); }
  event(k, d) { if (!this.on) return; let at; try { at = this.state?.(); } catch { } this.push({ k, at, d }); if (this.rows.length > 30 || k === 'freeze' || k === 'start') this.soon = true; }
  push(o) { this.rows.push({ i: ++this.n, t: Date.now(), ...o }); if (this.rows.length > MOST) this.rows.splice(0, this.rows.length - MOST); }
  // ---- one picture ----
  start(ts) {
    if (!this.on) return; const t = this.t0 = this.tm = now(), gap = this.last ? ts - this.last : 0; this.last = ts; this.p = {}; if (this.sync) { const { g, s } = this.sync; try { if (g.getSyncParameter(s, g.SYNC_STATUS) !== g.SIGNALED) this.behind++; g.deleteSync(s); } catch { } this.sync = null; }
    if (gap > 0 && gap < 60000 && !document.hidden) { this.gaps.push(gap); if (gap > 250) this.event('freeze', { ms: Math.round(gap), was: this.was }); else if (gap > 28 && this.slow.length < 12) this.slow.push([Math.round(gap), ...(this.was || [])]); } void t;
  }
  mark(k) { if (!this.on) return; const t = now(), d = t - this.tm; this.tm = t; this.p[k] = (this.p[k] || 0) + d; }
  stop() {
    if (!this.on) return; const t = now(), own = t - this.t0; this.own.push(own); for (const k in this.p) { const e = this.parts[k] ||= [0, 0]; e[0] += this.p[k]; e[1] = Math.max(e[1], this.p[k]); }
    let up = 0, sh = 0; try { const { F, A, ride } = this.chips(), chip = ride?.showing && A ? A.gl : F?.host ? F : null; if (F) { up = F.stat.up - (this.up0 || 0); this.up0 = F.stat.up; sh = F.host?.sheetsMade || 0; }
      if (ride && ride.k >= 1 && !ride.good) { if (++this.held === 4) this.event('held', { land: A?.mir ? [A.mir.near.size, A.mir.wood.size, A.mir.q.length, A.mir.epoch] : 0, dead: ride.dead }); } else if (this.held) { if (this.held > 3) this.event('back', { pictures: this.held }); this.held = 0; }
      const g = chip?.g; if (g?.fenceSync && !g.isContextLost()) { const s = g.fenceSync(g.SYNC_GPU_COMMANDS_COMPLETE, 0); g.flush(); if (!this.probe && t - (this.probed || 0) > 1000) { this.probe = true; this.probed = t; const look = () => { let done = true; try { done = g.isContextLost() || g.getSyncParameter(s, g.SYNC_STATUS) === g.SIGNALED; } catch { } const d = now() - t; if (done || d > 120) { this.probe = false; this.gpu.push(d); try { g.deleteSync(s); } catch { } } else setTimeout(look, 1); }; setTimeout(look, 1); } else this.sync = { g, s }; } } catch { }
    this.up += up; this.sheets += sh; this.was = [Math.round(own), ...Object.entries(this.p).sort((a, b) => b[1] - a[1]).slice(0, 2).map(([k, v]) => k + Math.round(v)), up > 0 ? 'up' + r1(up / 1e6) : '', sh ? 'sheets' + sh : ''].filter(q => q !== '');
    if (t - this.from > EVERY) { this.line(); this.send(); } else if (this.soon) this.send();
  }
  line() {
    if (!this.on) return; const G = this.gaps, n = G.length; if (n > 3) { const s = G.reduce((a, b) => a + b, 0); let at, chip = {}; try { at = this.state(); } catch { } try { const { F, A, ride, pace } = this.chips(); let tex = 0; if (F) for (const q of F.tex.values()) tex += q.W * q.H * 4 * (q.mip ? 1.33 : 1); chip = { f: r1(pace ?? 0), F: F?.host ? [F.cv.width, F.cv.height, F.stat.goes, F.stat.v, F.tex.size, r1(tex / 1e6)] : 0, A: A ? [A.cv.width, A.cv.height, A.gl.calls, A.mir.q.length, A.mir.o.size, A.mir.cars.size, r1((A.gl.mem || 0) / 1e6), ride?.showing ? 1 : 0] : 0 }; } catch { }
      this.push({ k: 'run', at, fps: r1(n / s * 1000), late: G.filter(v => v > 21.5).length, n, h: [21.5, 28, 40, 60, 100, 1e9].map((b, i, a) => G.filter(v => v <= b && v > (a[i - 1] || 0)).length), max: Math.round(Math.max(...G)), own: [mid(this.own, .5), mid(this.own, .95), mid(this.own, 1)], parts: Object.fromEntries(Object.entries(this.parts).map(([k, v]) => [k, [r1(v[0] / Math.max(1, this.own.length)), Math.round(v[1])]])), gpu: this.gpu.length ? [mid(this.gpu, .5), mid(this.gpu, 1)] : 0, behind: this.behind, up: r1(this.up / 1e6), sheets: this.sheets, slow: this.slow, ...chip }); }
    const held = this.held; this.clear(); this.held = held;
  }
  send(last) {
    this.soon = false; const w = this.way; if (!this.on || !this.rows.length || this.busy && !last || now() < this.wait) return; const rows = this.rows.splice(0), text = rows.map(q => JSON.stringify(q)).join('\n') + '\n'; if (w === 'app') { try { this.shell.postMessage({ sid, text }); } catch { } return; }
    this.busy = true; fetch(globalThis.REPORT_TO || 'log', { method: 'POST', headers: { 'content-type': 'text/plain', 'x-engine': sid }, body: text, keepalive: last && text.length < 60000, cache: 'no-store' }).then(r => { if (!r.ok) throw r.status; this.fails = 0; }).catch(e => { if (e !== 403 && e !== 404 && e !== 405) this.rows.unshift(...rows.slice(-MOST)); this.fails++; this.wait = now() + Math.min(120000, 4000 * 2 ** this.fails); }).finally(() => { this.busy = false; });
  }
}
export const report = new Report();
