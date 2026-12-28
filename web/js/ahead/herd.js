// The animals that cross the road (roadherd.js), in the view straight ahead: the very same ones the traffic brakes for, painted by the painter of the side view, each on a sheet of its own that turns towards us.
// Their legs really walk: the sheets are painted anew all the time, the largest in the picture most often, never more than BUDGET of them in one picture.
import { pose, board, herdsman, SIGN } from '../roadherd.js';
const BUDGET = 6, FAR = 1300;
export class Herd {
  constructor(gl) { this.gl = gl; this.q = new Map(); this.free = []; this.c = document.createElement('canvas').getContext('2d'); this.d = new Float32Array(30); this.n = 0; }
  sheet(size) { const i = this.free.findIndex(t => t.w === size); return i < 0 ? this.gl.tex(size, size) : this.free.splice(i, 1)[0]; }
  drop(k) { const q = this.q.get(k); if (q.t) this.free.push(q.t); this.q.delete(k); }
  // more: others who live beside the road, { id, X, o metres to the right, pX, pz where the painter has them, wide, up, down, paint }
  draw(A, K, s, more = []) {
    const live = A.w.crossing?.live; this.out = null; if (!live?.size && !this.q.size && !more.length) return 0; this.n++; const { track: T, eye, w } = A, l = []; const add = (id, X, z, wide, up, down, paint, still) => { const d = X - s; if (d < -5 || d > FAR) return; let q = this.q.get(id); if (!q) this.q.set(id, q = { age: 1e9, t: null, z }); q.now = this.n; q.X = X; if (Math.abs(z - q.z) > .004) { q.to = z > q.z ? -1 : 1; q.z = z; } const p = T.at(X, {}), o = 30 - z; q.x = p.x + Math.cos(p.a) * o; q.y = w.height(X); q.w = p.z + Math.sin(p.a) * o; q.far = Math.max(3, Math.hypot(q.x - eye[0], q.w - eye[2])); Object.assign(q, { wide, up, down, paint, still }); q.age++; q.px = Math.max(up, wide) / q.far * A.cv.height; l.push(q); return q; };
    for (const m of more) { const q = add(m.id, m.X, 30 - m.o, m.wide, m.up, m.down, m.paint); if (q) { if (m.foot !== undefined) q.y = m.foot; q.pX = m.pX; q.pz = m.pz; } }
    for (const g of live?.values() || []) {
      for (const b of g.l) { const p = pose(g, b, K); if (!p) continue; const k = b.size, B = p.B, half = Math.max(B.wide || 0, B.high * .85, .6) * 1.3 * k, up = Math.max(B.tall || 0, B.high * 1.25) * 1.12 * k + (p.o.pronk ?? 0) + .15; const id = g.n + ':' + b.j; add(id, b.X, b.z, half * 2, up, .3, () => K.animal(p.k, b.X, b.z, { ...p.o, dir: this.q.get(id)?.to || (g.from > 0 ? 1 : -1) * (b.j % 4 === 3 ? -1 : 1) })); }
      if (g.man) { const m = g.man, id = g.n + ':man'; add(id, m.X, m.z, 2.2, 2.3, .2, () => K.folk(m.X, m.z, { ...herdsman(m, K), dir: this.q.get(id)?.to || 1 })); }
      // the sign warns on our side of the road
      const e = w.across(g.s - SIGN); add(g.n + ':sign', g.s - SIGN, 30 - (e.half ?? 3.7) - 1.6, 3.4, 4.2, .2, () => board(K, g.s - SIGN, g), true);
    }
    for (const [k, q] of this.q) if (q.now !== this.n) this.drop(k); if (!l.length) return 0;
    // the largest first, but nobody waits for ever; who has no picture yet comes before all others
    const due = l.filter(q => !q.t || !q.still).sort((a, b) => (b.t ? b.age * Math.min(400, b.px + 6) : 1e12 + b.px) - (a.t ? a.age * Math.min(400, a.px + 6) : 1e12 + a.px)); let n = 0; for (const q of due) { if (n++ >= BUDGET) break; this.paint(K, q); }
    const { gl, d } = this; this.out = l;
    gl.set('at', [0, 0, 0]); l.sort((a, b) => b.far - a.far); for (const q of l) { if (!q.t) continue; const S = q.t.w / q.M, x0 = -S / 2, x1 = S / 2, y0 = -q.dn, y1 = S - q.dn, x = q.x - eye[0], y = q.y - eye[1], z = q.w - eye[2], a = Math.hypot(x, z) || 1, cx = -z / a, cz = x / a; let j = 0; for (const [u, v] of [[0, 1], [1, 1], [1, 0], [0, 1], [1, 0], [0, 0]]) { const X = u ? x1 : x0; d[j++] = x + cx * X; d[j++] = y + (v ? y0 : y1); d[j++] = z + cz * X; d[j++] = u; d[j++] = v; } gl.pick(q.t); gl.live('card', d, 30); }
    return l.length;
  }
  // their outline between the sun and the ground (sunmap.js), as they stood in the last picture
  throws(eye, far) {
    const { gl } = this, S = this.s ||= new Float32Array(54); if (this.out) for (const q of this.out) { if (!q.t || q.far > far) continue; const W = q.t.w / q.M; let j = 0; for (const [u, v] of [[0, 1], [1, 1], [1, 0], [0, 1], [1, 0], [0, 0]]) { S[j++] = q.x - eye[0]; S[j++] = q.y - eye[1]; S[j++] = q.w - eye[2]; S[j++] = u; S[j++] = v ? 1 - q.dn / W : 0; S[j++] = (u - .5) * W; S[j++] = v ? 0 : W - q.dn; S[j++] = 0; S[j++] = 0; } gl.set('at', [0, 0, 0]); gl.pick(q.t); gl.live('shade', S, 54); }
  }
  paint(K, q) {
    const c = this.c, px = q.px * 1.1, size = px > 220 ? 512 : px > 90 ? 256 : 128, old = K.c.canvas; if (!q.t || q.t.w < size || q.t.w > size * 2) { if (q.t) this.free.push(q.t); q.t = this.sheet(size); } const S = q.t.w, M = S / Math.max(q.wide, q.up + q.down), z = q.pz ?? q.z, X = q.pX ?? q.X, m = K.f / (z + (K.dz || 0)), k = M / m, C = K.c; if (old.width !== 512) old.width = old.height = 512;
    C.save(); C.setTransform(1, 0, 0, 1, 0, 0); C.clearRect(0, 0, 512, 512); const x = K.PX(X, z), y = K.PY(A_(K, X), z); C.setTransform(k, 0, 0, k, S / 2 - x * k, S - q.down * M - y * k); try { q.paint(); } finally { C.restore(); }
    void c; q.M = M; q.dn = q.down; q.age = 0; if (S === 512) this.gl.fill(q.t, old); else { const o = this.c.canvas; if (o.width !== S) o.width = o.height = S; else this.c.clearRect(0, 0, S, S); this.c.drawImage(old, 0, 0); this.gl.fill(q.t, o); }
  }
}
const A_ = (K, X) => K.world.height(X);
