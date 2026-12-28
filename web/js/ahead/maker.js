// Makes the world of the view straight ahead: land, road, trees, everything painted, the sky. It runs in a worker (makerwork.js), so that making things never costs the picture a moment; where there is none, in the page itself.
// It draws nothing on the screen: it only says what there is to be, in short messages, and mirror.js does it.      ['mesh', id, kind, data] ['tex', id, w, h, mips] ['fill', id, bytes, w, h, x, y] ['mips', id] ['free', id] ['gone', id] ['piece', map, k, …] ['drop', map, k] ['item', …] ['great', …] ['sky', …]
import { drawRoad } from '../roadview.js'; import { road } from '../road.js'; import { LANDS } from '../lands/index.js'; import { Track } from './track.js'; import { Stamps } from './stamps.js'; import { Scene } from './scene.js'; import { SkyPaint } from './sky.js'; import { build } from './fleet.js'; import { meet } from './meet.js';
let ids = 0; export const from = n => { ids = n; };      // two makers never give the same number
class Pen { constructor(say) { this.say = say; this.g = null; this.bin = []; }      // bin: what is thrown away only after its successor has been put up
  mesh(kind, data) { const m = { id: ++ids }; this.say('mesh', m.id, kind, data instanceof Float32Array || data.byteLength !== data.buffer.byteLength ? data.slice() : data); return m; }
  tex(w, h, mips = true) { const t = { id: ++ids, w, h, mips }; this.say('tex', t.id, w, h, mips); return t; }
  fill(t, canvas, x = 0, y = 0, mips = true) { const w = canvas.width, h = canvas.height, c = canvas.getContext('2d'), row = Math.max(1, Math.floor(262144 / w)); for (let a = 0; a < h; a += row) { const n = Math.min(row, h - a), d = c.getImageData(0, a, w, n).data, u = new Uint32Array(d.buffer); for (let i = 0, j = 3; i < u.length; i++, j += 4) { const k = d[j]; if (k === 255) continue; if (k === 0) { u[i] = 0; continue; } d[j - 3] = d[j - 3] * k / 255; d[j - 2] = d[j - 2] * k / 255; d[j - 1] = d[j - 1] * k / 255; } this.say('fill', t.id, new Uint8Array(d.buffer), w, n, x, y + a); } if (t.mips && mips) this.say('mips', t.id); }
  mips(t) { this.say('mips', t.id); }
  free(m) { if (m) this.bin.push(['free', m.id]); } gone(t) { if (t) this.bin.push(['gone', t.id]); } empty() { for (const q of this.bin) this.say(...q); this.bin.length = 0; }
}
export class Maker {
  // set: { seed, land (its id), day, year, map … }, say(...message)
  constructor(set, say) {
    this.gl = new Pen(say); this.say = say; const land = set.world?.land || LANDS.find(l => l.id === set.land); this.w = set.world || road(set.seed, { land, day: set.day, year: set.year }); if (set.meet && !set.world) this.w = meet(this.w, set.meet); if (!set.world) this.air(set); this.track = new Track(this.w); this.epoch = 0; this.sky = new SkyPaint(this.gl, this.w); if (!set.sky) { this.stamps = new Stamps(this.gl, this.w); say('forest', this.stamps.forest.id); }      /* set.sky: this one makes nothing but the sky */ this.scene = null; this.was = null; this.told = new Map(); this.n = 0;
  }
  // the weather as the page has it just now: a worker cannot see it
  air(q) { const w = this.w; if (!q.sky) return; w.weather = { ...q.sky, sounds: false, last: null }; if (this.stamps) this.stamps.w.weather = w.weather; const F = q.here; if (F) { const air = o => { for (const k in F) o[k] = F[k]; return o; }; w.air = air; if (this.stamps) this.stamps.w.air = air; } }
  // where we are: { s, v, t, time, white, doy, cap, lit, dark, reset (epoch and place of the track), sky, here }
  at(q) { if (q.reset && q.reset[0] !== this.epoch) { this.epoch = q.reset[0]; this.track.reset(q.reset[1]); this.scene?.drop(); this.scene = null; this.sent = new Map(); } this.q = q; if (q.here && !this.own) this.air(q); }
  // makes a little; returns whether there is more to do
  step(budget = 10, most = 3) {
    if (this.job) { const j = this.job, r = j.it.next(); if (r.done) { this.job = null; this.say('sky', j.n, r.value); this.gl.empty(); } else if (r.value) this.say('skyat', j.n, r.value); }
    /* our own car before everything else; the others and the land by turns */
    const l = this.cars || [], own = l.findIndex(c => c.big), car = i => { const c = l.splice(i, 1)[0]; let q = null; try { q = build(this.gl, c); } catch (e) { this.say('oops', 'car ' + c.key + ': ' + e.message); } this.say('car', c.key, q); return true; }; if (own >= 0) return car(own); if (l.length && (this.turn = !this.turn)) return car(0);
    const q = this.q; if (!q || !this.epoch) return l.length ? car(0) : !!this.job; const st = this.stamps; st.hour = q.t; st.time = q.time; st.at = q.s; st.lit = q.lit; if (this.puffed !== q) { this.puffed = q; st.breathe(q.s); } const sc = this.scene ||= new Scene(this.gl, this.w, this.track, st, q.s); sc.white = q.white; sc.doy = q.doy; sc.cap = q.cap; const lead = Math.min(400, Math.max(0, q.v) * 1.6);
    if (this.lit0 && (Math.abs(this.lit0[0] - q.lit[0]) + Math.abs(this.lit0[1] - q.lit[1]) + Math.abs(this.lit0[2] - q.lit[2]) > .22 || Math.abs(this.dark0 - q.dark) > .14)) { sc.relight(); this.lit0 = null; } if (!this.lit0) { this.lit0 = q.lit; this.dark0 = q.dark; }
    const t0 = performance.now(); let n = 0, m; do { m = sc.want(q.s, 1, lead); if (!m || n > 9) m += sc.work(q.s, 2, budget, lead); if (!m) m += sc.greats(q.s); n += m; } while (m && performance.now() - t0 < budget && n < most); this.tell(sc); return n > 0 || l.length > 0 || !!this.job;
  }
  tell(sc) {
    const T = this.sent ||= new Map(), seen = new Set(), id = m => m?.id || 0; for (const map of ['near', 'wide', 'wood']) for (const [k, q] of sc[map]) { const key = map + k; seen.add(key); let e = T.get(key); if (!e || e.q !== q) { T.set(key, e = { q, map, k, items: new Map() }); this.say('piece', this.epoch, map, k, { s: q.s, len: q.len, x: q.x, y: q.y, z: q.z, land: id(q.land), road: id(q.road), mend: id(q.mend), trees: id(q.trees), casts: id(q.casts), n: q.items.filter(i => !(i.none && !i.done) && i.X > this.q.s - 55).length, lamps: q.lamps || [], posts: q.posts || [], signals: (q.signals || []).map(o => ({ s: o.i.s, p: o.p })) }); }
      if (q.close && !e.close) { e.close = true; this.say('close', this.epoch, k, id(q.close), id(sc.close.tex)); } if (q.fans && !e.fans) { e.fans = true; this.say('fans', this.epoch, k, id(q.fans), id(sc.fanTex)); }
      q.items.forEach((i, n) => { const mine = i.house || i.m || 0; if (i.done && e.items.get(n) !== mine) { e.items.set(n, mine); this.say('item', this.epoch, map, k, n, i.m || i.house ? { m: id(i.m), cast: id(i.cast), t: id(i.card?.t), house: id(i.house), gable: id(i.gable), papered: i.papered, X: i.X, lit: i.card?.lit } : i.live ? { live: i.live, X: i.X } : null); } }); }
    for (const [k, q] of sc.sights) { const key = 'far' + k, c = q.card; if (!c) continue; seen.add(key); if (T.get(key)?.c !== c) { T.set(key, { c, map: 'far', k }); this.say('great', this.epoch, k, { X: q.X, z: q.z, H: q.H, flat: q.flat, x0: c.x0, x1: c.x1, y0: c.y0, y1: c.y1, t: c.t.id, lit: c.lit, solid: q.solid, house: id(q.house), m: id(q.m) }); } }
    for (const [key, e] of T) if (!seen.has(key)) { T.delete(key); this.say('drop', this.epoch, e.map, e.k); } this.gl.empty();
  }
  // a car is wanted (fleet.js): that goes first
  car(q) { (this.cars ||= []).push(q); }
  skyJob(q) { this.job = { n: q.n, it: this.sky.making(q) }; }
  paintSky(q) { this.say('sky', q.n, this.sky.paint(q)); this.gl.empty(); }
}
