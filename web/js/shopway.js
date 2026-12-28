// How people move through the workshops: along keys in time, with their hands exactly where the work is. Used by the acts, the stories and every room.
import * as T from './shopthings.js'; import { POSES } from './figure.js';
const { mix, clamp, ease } = T, S = (t, a, b) => ease((t - a) / (b - a));
// a person along his keys: [from when, where, pose, more]; between two places he walks (more.slide: he is pushed or rolls)
export function man(t, who, keys, base = {}) {
  let n = 0; while (n + 1 < keys.length && keys[n + 1][0] <= t) n++; const [t0, x0, pose, o = {}] = keys[n], nx = keys[n + 1], m = { who, x: x0, pose, t: t - t0, dir: 1, ...base, ...o }; if (nx && Math.abs(nx[1] - x0) > .02) { const u = o.slide ? S(t, t0, nx[0]) : clamp((t - t0) / (nx[0] - t0)); m.x = mix(x0, nx[1], u); if (!o.slide) { m.walk = (m.x - x0) / .42 * Math.sign(nx[1] - x0); m.dir = Math.sign(nx[1] - x0); if (o.back) { m.dir = -m.dir; m.walk = -m.walk; } } } return m;
}
// his hands go exactly there: X, Y in metres
export function aim(m, X, Y, o = {}) { const P = (POSES[m.pose] || POSES.stand)(m.t || 0, m), h = P.h ?? .9, a = P.lean || 0, k = m.who === 'marta' ? .98 : 1, sx = (P.x || 0) + Math.sin(a) * .52, sy = h + Math.cos(a) * .52, R = [(X - m.x) * (m.dir || 1) / k - sx, (Y - (m.y || 0)) / k - sy]; m.P = { ...m.P, R, ...(o.both ? { L: [R[0] - .05, R[1] + (o.lower ?? -.05)] } : 0) }; return m; }
// a hand on a ratchet: back first (the pawl clicks), then the pull. swing: -1 .. 1; backs: when each click begins, between two moments; both from the same clock, so that one hears what one sees
export const TICK = T.TAU / 9; export const swing = (t, from) => -Math.cos((t - from) * 9); export const backs = (a, b) => { const l = []; for (let q = a; q + .3 <= b; q += TICK) l.push(q); return l; };
// the handle of the hoist: every stroke down is one stroke of the pump
export const strokes = (a, b) => { const l = []; for (let q = Math.PI / 18; q < b - .25; q += TICK) if (q >= a) l.push(q); return l; };
// the hand chain of a chain block: when each pull downwards begins, between two moments (haul in shopollie.js)
export const tugs = (a, b) => { const l = []; for (let q = Math.PI / 14; q < b - .3; q += T.TAU / 7) if (q >= a) l.push(q); return l; };
// how far a hammer is from what it strikes, so that it is there exactly at these moments
export const blow = (t, hits, a) => a * Math.min(1, ...hits.map(q => t < q ? (q - t) / .09 : (t - q) / .2));
export const cue = (l, k, dB = 0, at = .5) => l.map(t => [t, k, dB, at]);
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
