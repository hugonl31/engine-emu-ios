// Vehicles of the lands that bend where the trailer hangs on. Written as one drawing, middle at 0; cut in two here: joint(name, front, trailer). The trailer's figures stay those of the whole
// drawing, `at` says where its pin is. on(): draws in the metres of one part after it stands on the road (stand in roadcars.js), for what a land paints over it.
import { CARS, JOINT, stand } from '../roadcars.js'; import { CAN } from '../roaddrivers.js';
export const P2 = t => typeof Path2D === 'undefined' ? t : new Path2D(t);
// the same path, dx metres further along
export const slide = (d, dx) => d.replace(/([MLQHVAZ])([^MLQHVAZ]*)/g, (_, k, a) => { const n = (a.match(/-?\d*\.?\d+/g) || []).map(Number); n.forEach((v, i) => { if (k === 'H' || k === 'A' && i % 7 === 5 || (k === 'M' || k === 'L' || k === 'Q') && !(i & 1)) n[i] = +(v + dx).toFixed(3); }); return k + n.join(' '); });
const KEYS = ['b', 'b2', 'g', 'l', 'band', 'rider', 'extra'], ready = q => { for (const k of KEYS) if (typeof q[k] === 'string') q[k] = P2(q[k]); return q; };
export function joint(name, front, tow, can) {
  const [x] = front.pin, t = { ...tow, nose: tow.nose - x, back: tow.back - x, w: tow.w.map(([a, r]) => [a - x, r]), tail: [tow.tail[0] - x, tow.tail[1]] }; for (const k of KEYS) if (typeof t[k] === 'string') t[k] = slide(t[k], -x);
  ready(front); ready(t); JOINT[name] ||= () => [front, t]; if (can) CAN[name] ||= can;
}
// n: 0 the front, 1 the trailer. draw(c, dim, x0) in metres of that part; x0 = where the pin was in the one drawing, so that old paths still fit after c.translate(-x0, 0)
export function on(K, o, z, H, n, draw) {
  const { c, L } = K, l = stand(o.k, o.rear || '', o.s, o.dir, H), p = l[n]; if (!p) return; const m = K.f / (z + K.dz), dim = v => K.css(K.mixc(K.mixc(L.paint(v), L.land, .1), [8, 10, 12], .2 * L.dark));
  c.save(); c.translate(K.PX(p.X, z), K.PY(p.h, z)); c.rotate(-p.a); c.scale(o.dir * m, -m); c.lineJoin = 'round'; c.strokeStyle = K.css(K.line, .8); c.lineWidth = .9 / m; draw(c, dim, n ? l[0].q.pin[0] : 0, p.q); c.restore();
}
export const hexed = h => [1, 3, 5].map(i => parseInt(h.slice(i, i + 2), 16));
