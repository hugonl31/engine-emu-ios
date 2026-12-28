// The people at the filling stations and rest places in the view straight ahead: the same plays as in the side view (stationlife.js), the same painter. Only the shop, the tables and the little house stand on the far
// side of the yard here (stop.js), so who goes there takes the way across: each has a place of his own in this view and follows, at his own pace, where he is in the play.
import { roomOf, doorOf, roofTop, filler } from '../roadstop.js'; import { WC } from '../restplace.js'; import { BEASTS } from '../roadbeasts.js'; import { FOWL } from '../fauna.js'; import { lat } from '../roadyard.js'; import { SHOP } from './stop.js';
const { abs, hypot, min, max, sign, PI } = Math;
export class Yard {
  constructor() { this.l = new Map(); this.at = null; this.time = 0; }
  // the plays go on; called once a picture
  step(A, K, st) {
    const w = A.w, land = K.land, L = K.L, here = K.here, s = st.s, off = st.off || 0, v = abs(st.v || 0), i = st.fuel?.station, at = i && abs(i.s - s) < 300 ? i : null, stand = !!at && v < .3 && off > 9, len = st.len || 4.5, rest = at?.kind === 'rest'; if (!land.life) return;
    const air = !!at && !!w.land.airAt?.(w, at.s); if (at && this.spot?.s !== at.s) this.spot = { s: at.s, kind: rest ? 'rest' : 'fuel', seed: at.seed, door: rest ? WC.door : doorOf(w, at), room: rest ? null : roomOf(w, at), roof: roofTop(w.land.id, at, true) };
    land.life.step({ eye: undefined, dz: 0, time: st.time || 0, v, here: stand, view: [-30, 30], place: at && this.spot, me: at && off > 9 ? { x: s - at.s, z: 30 - off, len } : null, now: { land: w.land.id, air, temp: air ? 21 : here.temp, rain: here.snow > .1 ? 0 : here.rain, snow: here.snow > .15 ? 1 : 0, white: K.white, dark: L.dark, hour: (st.t ?? 13) % 24, wind: here.wind?.speed ?? here.wind ?? 3, storm: here.thunder || 0, day: K.doy, rev: st.rev || 0, horn: !!st.horn, sun: L.sun } });
    this.at = at; this.here = stand;
  }
  // where somebody of the play is in this view: metres along from the middle of the place, metres to the right of our lane
  spotOf(a) { const far = a.z > 22.7; if (this.at.kind === 'rest') return far ? [a.x, a.z] : [a.x, 30 - a.z]; return far ? [-a.x, min(SHOP - .35, a.z + 2.9)] : [a.x, 30 - a.z]; }
  // everybody who can be seen, for the sheets of herd.js
  list(A, K, st, s) {
    const at = this.at, out = [], time = st.time || 0, dt = min(.1, max(0, time - this.time)); this.time = time; if (!at) { this.l.clear(); return out; } if (this.s !== at.s) { this.l.clear(); this.s = at.s; }
    const life = K.land.life, { track: T, eye, w } = A, all = [...life.left, ...life.all()], seen = new Set();
    for (const a of all) { let q = this.l.get(a.id), inside = a.in || a.hidden || a.gone || a.lock; seen.add(a.id); if (!q) { if (inside) continue; const [x, o] = this.spotOf(a); this.l.set(a.id, q = { a, x, o, tx: x, to: o, way: 0, dir: a.dir || 1 }); } q.a = a; q.inside = inside; if (!inside) [q.tx, q.to] = this.spotOf(a); }
    for (const [id, q] of this.l) {
      const a = q.a; if (!seen.has(id)) q.inside = true; const dx = q.tx - q.x, dz = q.to - q.o, d = hypot(dx, dz), pace = a.thing || a.up && a.animal ? 1e3 : (a.run ? 3.8 : 1.5) * (d > 7 ? 1.7 : d > 2.5 ? 1.25 : 1), go = min(d, pace * dt); if (d > 1e-4) { q.x += dx / d * go; q.o += dz / d * go; } q.way += a.thing ? 0 : go; const moves = dt > 0 ? go / dt > .25 : q.moves; q.moves = moves; if (q.inside && d - go < .05) { this.l.delete(id); continue; }
      const X = at.s + q.x, lay = lat(q.x, 1) ? q.o : q.o, p = T.at(X, {}), c = Math.cos(p.a), n = Math.sin(p.a), ex = p.x + c * lay - eye[0], ez = p.z + n * lay - eye[2], r = hypot(ex, ez) || 1;      // to the right, as we see it: (-ez, ex) / r
      const mx = moves ? dx : a.dir || 1, mo = moves ? dz : 0, wx = n * mx + c * mo, wz = -c * mx + n * mo, see = (wx * -ez + wz * ex) / r; if (abs(see) > .12 * hypot(mx, mo)) q.dir = sign(see); const walk = !moves ? undefined : a.animal ? q.way : q.way / (a.run ? 1.05 : .72) * PI / (a.k || 1), pose = d > .6 && !a.animal ? 'stand' : a.pose;
      const B = a.animal && BEASTS[a.animal], k = a.k || 1, air = B && a.up ? a.up : 0, span = a.wing > .02 ? (FOWL[a.animal]?.span || 0) * k : 0, up = span ? B.high * k + span * .55 + .1 : a.thing ? max(2.4, (a.wide || 0) * .8) : B ? max(B.tall || 0, B.high * 1.35) * k + .3 : 2.55 * k + (a.up || 0), wide = span ? max(B.high * 2.4 * k, span * 1.2) : a.thing ? max(3, (a.wide || 0) * 1.2) : B ? max(B.wide || 0, B.high, .5) * 2.4 * k : a.has === 'umbrella' || a.on ? 3 : 2.3; const dir = q.dir;
      out.push({ id: 'yard' + id, X, o: lay, pX: at.s + a.x, pz: a.z, wide, up, down: span ? .25 + span * .3 : .25, ...(air ? { foot: w.height(X) + air } : 0), paint: () => life.alone(K, Object.assign(Object.create(Object.getPrototypeOf(a)), a, { dir, walk: air ? undefined : walk, pose }, air ? { up: 0, sky: true } : 0)) });
    }
    if (st.fuel && at.kind !== 'rest') { const len = st.len || 4.5, f = filler(K, at, st.fuel, s, len, true); if (f) { const off = st.off || 9; out.push({ id: 'yardme', X: s - len * .3 + .55, o: off + sign(11.8 - off) * 1.45, pX: s - len * .3 + .55, pz: 17.35, wide: 2.6, up: 2.3, down: .2, paint: f[1] }); } }
    return out;
  }
}
