// The view straight ahead inside the page of the open road: when it may be shown, the soft change to the side view and back, our car, how sharp the picture is.
//   const r = new Ride(tour); r.draw(x, box, st, q, flat) draws one of the two, or both while they change over, and answers what drawRoad answers; flat() draws the side view      q: { cam: 0 behind, 1 bonnet, 2 cabin, paint, wide, hands }
import { Ahead, canAhead } from './view.js'; import { ART } from '../carart.js'; import { worn } from '../paint.js'; import { Cab, seat } from './cab.js'; import { ENDS } from './ends.js'; import { Glass } from './glass.js'; import { fork, lensOf } from './fork.js';
export const able = () => canAhead();
const clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, EYE = ['chase', 'hood', 'cockpit'];
export class Ride {
  constructor(tour) { this.t = tour; this.A = null; this.k = 0; this.sharp = 2; this.slow = 0; this.last = 0; this.bad = 0; this.cab = new Cab(); this.glass = new Glass(); }
  // when our own little person has got out one follows it from the side, as always; the pumps and the tables themselves stand in the view ahead (stop.js, yard.js); k: how much of the picture is the view ahead
  wants() { return !this.t.out; }
  end() { this.A?.end(); this.A = null; this.k = 0; }
  get showing() { return !!this.A && this.k > .5; }
  draw(x, box, st, q, flat) {
    const r = this.k >= 1 && this.wants() ? this.ahead(x, box, st, q) : null; if (r) return r; const f = flat(); this.ahead(x, box, st, q); return f;
  }
  ahead(x, box, st, q) {
    const t = this.t, now = performance.now(), dt = clamp((now - this.last) / 1000, 0, .1); this.last = now; if (this.A && (this.A.w !== t.world || this.A.gl.lost())) { this.end(); this.bad = now; } if (this.bad && now - this.bad < 400) return null;
    const want = this.wants(); if (!want && this.k <= 0) return null; if (this.at === t.time) return null; this.at = t.time; if (!this.A) { try { this.A = new Ahead(t.world); } catch (e) { console.warn('3D:', e.message); this.bad = now + 1e6; return null; } }
    // too slow for this phone? then a little less sharp, never fewer pictures
    if (dt > 0 && dt < .1) { this.slow += ((dt > .0215 ? 1 : 0) - this.slow) * .02; if (this.slow > .6 && this.sharp > 1.2) { this.sharp = Math.max(1.2, this.sharp - .25); this.slow = 0; } }
    const i = st.kind, A = ART[i], p = worn(i), id = 'me' + i + ':' + (p.n || '') + p.c + (p.top || p.two || ''), len = A.length, dpr = Math.min(this.sharp, x.canvas.width / Math.max(1, x.canvas.clientWidth || box.w));
    const r = this.A.draw(x, box, { ...st, dpr, live: 1, eye: q.cam === 2 && !ENDS[i]?.cab ? 'hood' : EYE[q.cam] || 'chase', seat: seat(i), high: clamp(A.height * .86, .9, 2.4), low_: lensOf(i), len, horizon: q.wide ? q.hands ? .33 : .29 : undefined, back: Math.max(0, len / 2 - 2.2) + (q.wide ? 15 : 10.5) * (st.meet?.chute?.full || 0), lift: (q.wide ? 3.4 : 3) * (st.meet?.chute?.full || 0), alpha: this.k >= 1 ? 1 : this.k <= 0 ? .001 : this.k, car: { key: id, art: i, spec: { art: i, paint: { ...p }, big: true }, lit: q.lit || 0, brake: st.lamps?.brake || 0, blink: st.blink, shake: q.shake } }); if (!r || this.k <= 0 && !this.A.others.me) return null;      // never a picture without our own car
    if (q.cam === 1 && lensOf(i)) { const O = this.A.others, v = st.v || 0, h = p.c.replace('#', ''), body = [0, 2, 4].map(n => parseInt(h.slice(n, n + 2), 16)); fork(x, box, { car: i, f: r.f, hy: r.hy, s: st.s, v, body, tone: c => r.light.paint(c), turn: (this.A.left ? -1 : 1) * 2.7 * 24 * O.roll / .0048 / Math.max(90, v * v), alpha: this.k >= 1 ? 1 : this.k }); }
    if (q.cam === 2 && ENDS[i]?.cab) { const O = this.A.others, v = Math.abs(st.v || 0), k = box.w > box.h ? box.h * .86 / 70 : box.w * .76 / 70, H = r.here, open = ENDS[i].flat || ENDS[i].cab.open || A.open; if (!open && this.k >= 1) this.glass.draw(x, box, { k, hy: r.hy, dt, v, rain: H.tunnel || H.roof ? 0 : (H.rain || 0) * (1 - (H.snowy || 0)), snow: H.tunnel || H.roof ? 0 : (H.rain || 0) * (H.snowy || 0), side: ENDS[i].cab.side, light: r.light, dark: r.light.dark }); this.cab.draw(x, box, { car: i, spec: q.spec, limiter: q.spec?.tune?.limiter, t: q.t, dt: Math.max(.001, dt), paint: p, light: r.light, dpr, turn: (this.A.left ? -1 : 1) * clamp(2.7 * 24 * O.roll / .0048 / Math.max(90, v * v), -1.3, 1.3), hy: r.hy, k, clear: box.w > box.h ? box.y + box.h * (q.clear || .755) : 0, alpha: this.k >= 1 ? 1 : this.k }); }
    this.k = clamp(this.k + (want ? 1 : -1) * Math.max(dt, .004) / .55); return r;
  }
}
