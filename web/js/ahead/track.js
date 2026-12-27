// Where metre s of the endless road lies on the ground, seen from above. The heading is the world's own, but no bend is sharper than BEND: only long curves (rule 305); what is lost in a hairpin is made good slowly afterwards.
//   const t = new Track(world);  t.at(s) -> { x, z, a, y, g }     x right, z towards us (ahead is -z at heading 0), a heading, y height of the road, g its slope
import { clamp } from '../noise.js';
const STEP = 5, BLOCK = 200; export const BEND = 1 / 620;
export class Track {
  constructor(w) { this.w = w; this.reset(0); }
  reset(s) { this.I = new Map(); this.s0 = Math.floor(s / STEP) * STEP; const a = this.true(this.s0); this.n = 1; this.X = new Float64Array(BLOCK); this.Z = new Float64Array(BLOCK); this.A = new Float64Array(BLOCK); this.K = new Float64Array(BLOCK); this.A[0] = a; this.K[0] = 0; }
  true(s) { if (this.w.straight !== undefined) return this.w.straight; const c = this.w.chapter(s); return c.bend(s - c.s0)[1]; }
  grow(n) {      // forwards only, 5 m at a time
    while (this.n <= n) { if (this.n >= this.X.length) for (const k of ['X', 'Z', 'A', 'K']) { const b = new Float64Array(this.X.length + BLOCK * 4 > this[k].length ? this[k].length + BLOCK * 4 : this[k].length); b.set(this[k]); this[k] = b; }
      const i = this.n, s = this.s0 + i * STEP, a0 = this.A[i - 1], want = this.true(s), was = this.true(s - STEP), k = clamp((want - was) / STEP + clamp((want - a0) * .0012, -.0008, .0008), -BEND, BEND), k1 = this.K[i - 1] + clamp(k - this.K[i - 1], -2.2e-5 * STEP, 2.2e-5 * STEP), a = a0 + k1 * STEP;      // the steering wheel turns slowly
      this.K[i] = k1; this.A[i] = a; this.X[i] = this.X[i - 1] + Math.sin((a + a0) / 2) * STEP; this.Z[i] = this.Z[i - 1] - Math.cos((a + a0) / 2) * STEP; this.n++; }
  }
  at(s, o = {}) {
    let u = (s - this.s0) / STEP; if (u < 0) { const a = this.A[0]; o.x = this.X[0] + Math.sin(a) * u * STEP; o.z = this.Z[0] - Math.cos(a) * u * STEP; o.a = a; o.k = 0; } else { const i = Math.floor(u); if (i + 2 > this.n) this.grow(i + 60); u -= i; o.x = this.X[i] + (this.X[i + 1] - this.X[i]) * u; o.z = this.Z[i] + (this.Z[i + 1] - this.Z[i]) * u; o.a = this.A[i] + (this.A[i + 1] - this.A[i]) * u; o.k = this.K[i]; }
    o.y = this.w.height(s); return o;
  }
  // On the inside of a bend the land beside the road comes together: beyond the middle of the circle it would lie folded over itself. So its width shrinks towards that middle, and slowly so along the road: every 10 m of 1200 m each way counts, or the hills would get feathers.
  // inside(s) -> o.bl, o.br: how sharp the bend is towards the left and towards the right, near s; bow(o, metres): where that place really lies
  inside(s, o) { const u = (s - this.s0) / 50, i = Math.floor(u), t = u - i, get = j => { let q = this.I.get(j); if (!q) { q = [0, 0]; const m = j * 10; if (m + 260 > this.n) this.grow(m + 300); for (let e = -240; e <= 240; e += 2) { if (m + e < 0) continue; const k = this.K[m + e] * (1 - Math.abs(e) / 270); q[0] = Math.max(q[0], -k); q[1] = Math.max(q[1], k); } if (this.I.size > 4000) this.I.clear(); this.I.set(j, q); } return q; }, a = get(i), b = get(i + 1); o.bl = a[0] + (b[0] - a[0]) * t; o.br = a[1] + (b[1] - a[1]) * t; return o; }
  // a place beside the road: o metres to the right of our lane (left: negative), u metres above the road
  spot(s, o, u = 0, H) { const p = this.at(s, P); return [p.x + Math.cos(p.a) * o, (H ?? p.y) + u, p.z + Math.sin(p.a) * o]; }
  // Starts anew when somebody has jumped, or when the list grows long
  near(s) { if (s < this.s0 + 400 && this.s0 > 0 && s < this.s0 || s > this.s0 + this.n * STEP + 3000 || s < this.s0 - 200) { this.reset(s - 1200); return true; } return false; }
}
const P = {};
export const bow = (p, o) => { const k = o < 0 ? p.bl : p.br, d = Math.abs(o); if (!(k > 2e-5) || d < 60) return o; const R = .9 / k - 60; return Math.sign(o) * (60 + R * Math.tanh((d - 60) / R)); };
