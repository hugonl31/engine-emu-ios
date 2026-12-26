// Smoke, spray, dust, drops: everything that comes in a stream (rule 237).
// Two faults must not be possible. (1) place = time x speed: when the speed falls, the whole sum shrinks and the stream runs backwards. A speed that changes is added up picture by picture (Run).
// (2) equal distances: when a stream moves on by about half its distance from one picture to the next, the eye joins every speck with its neighbour, and it stands still or runs backwards like the spokes of a wheel in a film.
import { hash } from './noise.js';
const frac = x => x - Math.floor(x);
// where speck j of n is on its way, 0..1; rate: ways a second, a number that does not change; off: moves the whole stream on.
// They keep their order, but come nearer to each other and apart again, each in its own time. The wander never reaches a tenth less than half the rate: nothing turns round
export function stream(time, rate, j, n, off = 0) { const p = time * rate, A = Math.min(.42 / n, .15), q = j * 1.71 + off * 5.3; return frac(p + j / n + off + A * (.6 * Math.sin(p * 3.9 + q * 2.3) + .4 * Math.sin(p * 2.3 + q * 4.1 + 1))); }
// one of many that come and go by themselves (rule 280): every one has its own pace and its own start, and each new flight is another one. [u 0..1 on its way, r(e) = numbers that belong to this one flight]
// no even gaps, no common beat, nothing that comes back the same
export function lone(time, rate, j, seed = 0) { const p = time * rate * (.72 + .56 * hash(seed | 0, j, 31)) + 9 * hash(seed | 0, j, 32), k = Math.floor(p); return [p - k, e => hash((seed | 0) + 97 * e + 33, j, k)]; }
// a way made of a speed that changes: add(speed, dt), then .s; never less than before as long as the speed is not negative
export class Run { constructor(s = 0) { this.s = s; } add(v, dt) { return this.s += v * dt; } }
// one speck of a gust: s the way of the air so far; every speck has its own pace and way, and at each new start another height, length and strength.
// f(u 0..1, pace, r(n) = numbers that belong to this one flight)
export function gust(s, n, way, seed, f) { for (let j = 0; j < n; j++) { const pace = .72 + .56 * hash(seed, j, 1), p = s * pace / (way * (.85 + .4 * hash(seed, j, 2))) + hash(seed, j, 3), k = Math.floor(p); f(p - k, pace, e => hash(seed + e, j, k), j); } }
// The clock of a view for all that the wind turns or takes along: windmills, tumbleweed, clouds. to(t) once a picture; turn(key, rate) gives the way so far, however the rate changes.
// time x wind would throw them about, forward or back, with every change of the wind: after ten minutes one m/s more is six hundred metres
export class Gone {
  constructor() { this.m = new Map(); this.dt = 0; this.n = 0; }
  to(t) { const d = t - (this.t ?? t); this.t = t; this.dt = d > 0 && d < .3 ? d : 0; this.n++; if (this.m.size > 400) this.m.clear(); return this; }
  turn(key, rate) { let q = this.m.get(key); if (!q) { let h = 0; for (const c of String(key)) h = h * 31 + c.charCodeAt(0) | 0; this.m.set(key, q = { s: hash(h, 7) * 500, n: this.n }); } if (q.n !== this.n) { q.s += rate * this.dt; q.n = this.n; } return q.s; }
}
