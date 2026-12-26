// How people move through the workshops: along keys in time, with their hands exactly where the work is. Used by the acts, the stories and every room.
import * as T from './shopthings.js'; import { POSES } from './figure.js';
const { mix, clamp, ease } = T, S = (t, a, b) => ease((t - a) / (b - a));
// a person along his keys: [from when, where, pose, more]; between two places he walks (more.slide: he is pushed or rolls)
export function man(t, who, keys, base = {}) {
  let n = 0; while (n + 1 < keys.length && keys[n + 1][0] <= t) n++; const [t0, x0, pose, o = {}] = keys[n], nx = keys[n + 1], m = { who, x: x0, pose, t: t - t0, dir: 1, ...base, ...o }; if (nx && Math.abs(nx[1] - x0) > .02) { const u = o.slide ? S(t, t0, nx[0]) : clamp((t - t0) / (nx[0] - t0)); m.x = mix(x0, nx[1], u); if (!o.slide) { m.walk = (m.x - x0) / .42 * Math.sign(nx[1] - x0); m.dir = Math.sign(nx[1] - x0); if (o.back) { m.dir = -m.dir; m.walk = -m.walk; } } } return m;
}
// his hands go exactly there: X, Y in metres
export function aim(m, X, Y, o = {}) { const P = (POSES[m.pose] || POSES.stand)(m.t || 0, m), h = P.h ?? .9, a = P.lean || 0, k = m.who === 'marta' ? .98 : 1, sx = (P.x || 0) + Math.sin(a) * .52, sy = h + Math.cos(a) * .52, R = [(X - m.x) * (m.dir || 1) / k - sx, (Y - (m.y || 0)) / k - sy]; m.P = { ...m.P, R, ...(o.both ? { L: [R[0] - .05, R[1] + (o.lower ?? -.05)] } : 0) }; return m; }
// one person's way through a story, written down step by step
export class Way {
  constructor(who, x, o = {}) { this.who = who; this.x = x; this.t = o.at || 0; this.o = o; this.k = this.t > 0 && o.hidden ? [[0, x, 'stand', { gone: 1 }]] : []; if (this.t > 0 && !o.hidden) this.k.push([0, x, 'stand']); }
  do(pose, s, o = {}) { this.k.push([this.t, this.x, pose, { dir: this.dir, ...o }]); this.t += s; return this; }
  go(x, v = 1.15, o = {}) { if (Math.abs(x - this.x) > .03) { this.k.push([this.t, this.x, 'stand', o]); this.t += Math.abs(x - this.x) / v; this.dir = o.back ? this.dir : Math.sign(x - this.x); this.x = x; } return this; }
  face(d) { this.dir = d; return this; } until(t) { if (t > this.t) this.do('stand', t - this.t); return this; }
  end(gone) { this.k.push([this.t, this.x, 'stand', { dir: this.dir, gone }]); return this; }
  at(t) { const m = man(t, this.who, this.k, this.o.base); if (m.gone) return null; if (m.has && m.walk !== undefined) m.keep = 1; return m; }
}
export const longest = (...w) => Math.max(...w.map(q => q.t));
