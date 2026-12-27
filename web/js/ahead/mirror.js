// What the maker (maker.js) has said, as things on the graphics chip. Its messages wait in a row, and in every picture only so much is taken from it that nobody notices: a big sheet comes in several strips.
import { Maker } from './maker.js';
export class Mirror {
  constructor(gl, world, { local = false } = {}) {
    this.gl = gl; this.w = world; this.o = new Map(); this.q = []; this.late = []; this.cars = new Map(); this.near = new Map(); this.wide = new Map(); this.wood = new Map(); this.far = new Map(); this.epoch = 0; this.forest = null; this.sky = null; this.tex = { get: id => this.o.get(id) }; this.eaten = 0; const set = { seed: world.seed, land: world.land.id, day: world.day0, year: world.year, meet: world.meet };
    if (!local && typeof Worker !== 'undefined' && typeof OffscreenCanvas !== 'undefined') try { this.k = new Worker(new URL('./makerwork.js', import.meta.url), { type: 'module' }); this.k.onmessage = e => { for (const m of e.data) this.q.push(m); }; this.k.onerror = e => { console.warn('ahead worker:', e.message); this.home(); }; this.k.postMessage({ open: set }); } catch { this.k = null; } if (!this.k) this.home();
  }
  // no worker: everything is made here, a little in every picture
  home() { this.k?.terminate(); this.k = null; this.m = new Maker({ world: this.w }, (...q) => this.q.push(q)); this.m.own = true; if (this.last) { this.m.at({ ...this.last, reset: this.trk }); } this.near.clear(); this.wide.clear(); this.wood.clear(); }
  at(q) { this.last = q; if (q.reset) this.trk = q.reset; if (this.k) this.k.postMessage({ at: q }); else this.m.at(q); }
  // a car by its key; asked for once, null until it is there
  car(key, spec) { let q = this.cars.get(key); if (!q) { this.cars.set(key, q = { parts: null }); const m = { key, ...spec }; if (this.k) this.k.postMessage({ car: m }); else this.m.car(m); } q.seen = performance.now(); return q.parts; }
  // cars nobody has seen for a while make room
  tidy(most = 26) { if (this.cars.size <= most) return; const now = performance.now(), l = [...this.cars].filter(([, q]) => q.parts && now - q.seen > 4000).sort((a, b) => a[1].seen - b[1].seen); while (this.cars.size > most && l.length) { const [k, q] = l.shift(); for (const p of q.parts) { this.gl.free(p.mesh); this.gl.gone(p.tex); } this.cars.delete(k); } }
  paintSky(q) { if (this.k) this.k.postMessage({ sky: q }); else this.m.paintSky(q); }
  clear() { this.fresh = true; for (const m of [this.near, this.wide, this.wood, this.far]) m.clear(); }
  end() { this.k?.terminate(); }
  // most: bytes for this picture; made: ms the page may give when there is no worker
  step(most = 1.2e6, made = 6, long = 5) { const gl = this.gl;
    if (this.m) this.more = this.m.step(made, 2); let n = 0, i = 0; const t0 = performance.now(); for (; i < this.q.length && (n < most && performance.now() - t0 < long); i++) n += this.one(this.q[i]) || 0; if (i) this.q.splice(0, i); while (this.late.length && (t0 - this.late[0][0] > 2500 || this.late.length > 400)) { const [, w, q] = this.late.shift(); w === 'free' ? gl.free(q) : gl.gone(q); } if (n && this.k) this.k.postMessage({ got: n }); return n;
  }
  one([what, a, b, c, d, e, f]) {
    const { gl, o } = this; switch (what) {
      case 'mesh': o.set(a, gl.mesh(b, c)); return c.byteLength; case 'tex': o.set(a, gl.tex(b, c, d)); return 0; case 'fill': gl.bytes(o.get(a), b, c, d, e, f); return b.byteLength; case 'mips': gl.mips(o.get(a)); return 0;
      case 'free': case 'gone': this.late.push([performance.now(), what, o.get(a)]); o.delete(a); return 0; case 'forest': this.forest = a; return 0; case 'sky': this.sky?.got(a, b); return 0; case 'car': { const q = this.cars.get(a); if (q) q.parts = (b || []).map(p => { const m = o.get(p.mesh), t = o.get(p.tex); o.delete(p.mesh); o.delete(p.tex); return { ...p, mesh: m, tex: t }; }); return 0; } case 'oops': console.warn('ahead:', a); return 0;
      case 'piece': if (a === this.epoch) this[b].set(c, { ...d, k: c, land: o.get(d.land), road: o.get(d.road), trees: o.get(d.trees), casts: o.get(d.casts), items: this[b].get(c)?.fresh || [] }); return 0; case 'drop': { const q = a === this.epoch && this[b].get(c); if (q && b === 'wide') q.old = true; else if (q) this[b].delete(c); return 0; }
      case 'close': { const q = a === this.epoch && this.near.get(b); if (q) { q.close = o.get(c); q.closeT = o.get(d); } return 0; }
      case 'fans': { const q = a === this.epoch && this.near.get(b); if (q) { q.fans = o.get(c); q.fansT = o.get(d); } return 0; }
      case 'item': { const q = a === this.epoch && this[b].get(c); if (q) q.items[d] = e?.live ? e : e && { m: o.get(e.m), cast: o.get(e.cast), t: o.get(e.t), [e.papered ? 'sides' : 'gable']: o.get(e.gable), X: e.X, lit: e.lit }; return 0; }
      case 'great': if (a === this.epoch) { const q = c, m = gl.mesh('card', new Float32Array([q.x0, q.y0, 0, 0, 1, q.x1, q.y0, 0, 1, 1, q.x1, q.y1, 0, 1, 0, q.x0, q.y0, 0, 0, 1, q.x1, q.y1, 0, 1, 0, q.x0, q.y1, 0, 0, 0])); gl.free(this.far.get(b)?.m); this.far.set(b, { ...q, t: o.get(q.t), m }); } return 0;
    } return 0;
  }
  // is everything painted that stands near?
  done(s, far = 260) { for (let k = Math.floor((s - 30) / 100); k < Math.floor((s + far) / 100); k++) { const q = this.near.get(k); if (!q) return false; let n = 0; for (const i of q.items) if (i !== undefined) n++; if (n < (q.n || 0)) return false; } return true; }
  // is the land there, so far that one can show the picture?
  full(s, far = 1500) { for (let k = Math.floor((s - 30) / 100); k < Math.floor((s + far) / 100); k++) if (!this.near.has(k)) return false; for (let k = Math.floor((s - 30) / 200); k < Math.floor((s + far) / 200); k++) if (!this.wood.has(k)) return false; return !!this.sky?.k[0]; }
}
