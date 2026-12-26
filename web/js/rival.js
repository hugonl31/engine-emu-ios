// The other lane: where the rival is, and what its engine is doing, on one time axis that starts at green.
// pos: metres every 0.1 s. rpm and gas: every 0.05 s. Later another player's phone sends the same three.
export const at = (a, k) => { if (k <= 0) return a[0]; const n = a.length - 1; if (k >= n) return a[n]; const i = k | 0; return a[i] + (a[i + 1] - a[i]) * (k - i); };
// A place on the way, between the points: a curve through them, so the speed has no steps ten times a second either. Never backwards.
export const along = (a, k) => {
  const n = a.length - 1; if (k <= 0) return a[0]; if (k >= n) return a[n]; const i = k | 0, f = k - i, d = a[i + 1] - a[i]; if (d <= 0) return a[i] + d * f; const m = (p, q) => p > 0 && q > 0 ? Math.min((p + q) / 2, 3 * p, 3 * q) : 0, u = m(i > 0 ? a[i] - a[i - 1] : 0, d), v = m(d, i + 2 <= n ? a[i + 2] - a[i + 1] : d);
  return a[i] + f * (u + f * (3 * d - 2 * u - v + f * (u + v - 2 * d)));
};
// Recorded runs had each place written down a little late, by another amount every time (up to a picture), and rounded: the other car shook back and forth by up to 1.7 m.
// This lays the smoothest run through them that still has the launch, the shifts and the time (least squares, third differences held small).
export function calm(g, hold = 12) {
  const n = g.length; if (n < 8) return g; const D = x => { const o = new Float64Array(n); for (let i = 0; i < n - 3; i++) { const e = hold * (x[i + 3] - 3 * x[i + 2] + 3 * x[i + 1] - x[i]); o[i] -= e; o[i + 1] += 3 * e; o[i + 2] -= 3 * e; o[i + 3] += e; } for (let i = 0; i < n; i++) o[i] += x[i]; return o; };
  const x = Float64Array.from(g), r = D(x).map((v, i) => g[i] - v), p = Float64Array.from(r); let rr = r.reduce((a, v) => a + v * v, 0);
  for (let k = 0; k < 120 && rr > 1e-10; k++) { const q = D(p), al = rr / p.reduce((a, v, i) => a + v * q[i], 0); let s = 0; for (let i = 0; i < n; i++) { x[i] += al * p[i]; r[i] -= al * q[i]; s += r[i] * r[i]; } for (let i = 0; i < n; i++) p[i] = r[i] + s / rr * p[i]; rr = s; }
  const out = []; for (let i = 0; i < n; i++) { const v = (g[Math.min(n - 1, i + 1)] - g[Math.max(0, i - 1)]) * 5, w = Math.max(0, Math.min(1, (v - 2) / 6)); out.push(Math.max(out[i - 1] ?? -1e9, g[i] + (x[i] - g[i]) * w)); } return out;      // walking pace and slower: as recorded, or the launch would begin early
}
// Writes a run down: called at every step the page sees, stores the value as it was exactly at each tenth (or twentieth) of a second.
export class Tape { constructor(l, per, digits) { this.l = l; this.per = per; this.digits = digits; this.t = null; this.v = 0; } add(t, v, most) { while (this.l.length < most && t >= this.l.length / this.per) { const w = this.l.length / this.per, f = this.t === null || t <= this.t || this.t > w ? 1 : (w - this.t) / (t - this.t); this.l.push(+(this.t === null ? v : this.v + (v - this.v) * f).toFixed(this.digits)); } this.t = t; this.v = v; } }
export const crossing = (g, finish) => { for (let k = 1; k < g.length; k++) if (g[k] >= finish) return (k - 1 + (finish - g[k - 1]) / (g[k] - g[k - 1])) / 10; return null; };

// After the line the bot brakes at 0.7 g and stops short of the barrier.
export function untilStop(ghost, finish, end) {
  let n = ghost.findIndex(p => p >= finish); if (n < 0) n = ghost.length - 1; const pos = ghost.slice(0, n + 1); let p = pos[n], v = (pos[n] - pos[Math.max(0, n - 1)]) * 10;
  const dec = Math.max(6.9, v * v / (2 * Math.max(5, end - 12 - p))); while (v > 0 && pos.length < 2400) { v = Math.max(0, v - dec * .1); p += v * .1; pos.push(p); } return pos;
}
// Works out revs and gas from the position alone: which gear, when it shifts, how it spins off the line.
export function voice(car, opt, launch, pos, finish) {
  const n = (pos.length - 1) * 2, rpm = [], gas = [], K = 30 / Math.PI, start = car.idle + launch * (car.redline - car.idle); let g = 0, swap = 0, from = 0;
  const speed = k => (at(pos, k / 2 + 1.2) - at(pos, k / 2 - 1.2)) / (Math.min(k / 2 + 1.2, pos.length - 1) - Math.max(k / 2 - 1.2, 0)) * 10;
  for (let k = 0; k <= n; k++) {
    const v = Math.max(0, speed(k)), gone = at(pos, k / 2), past = gone >= finish; let r = v * car.ratio[g] * K;
    if (!past && g < car.ratio.length - 1 && r > (opt[g] || car.redline * .97) && !swap) { from = r; g++; swap = Math.max(2, Math.round((car.shift + .1) * 20)); r = v * car.ratio[g] * K; }
    if (past && g > 0 && r < car.redline * .35) { g--; r = v * car.ratio[g] * K; }
    if (swap) { const left = swap / Math.max(2, Math.round((car.shift + .1) * 20)); r += (from - r) * left * .8; swap--; gas.push(.05); } else gas.push(past ? 0 : 1);
    if (g === 0 && !past) r = Math.max(r, start * Math.max(.8, 1 - k * .01));
    rpm.push(Math.max(car.idle, r));
  }
  return { rpm, gas };
}
