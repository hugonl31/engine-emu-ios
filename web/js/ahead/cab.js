// From the driver's seat (rules 303, 311): bonnet, dashboard, the car's own clock and its steering wheel, over the picture of the road. The drawings are in ends/<group>.js (cab), painted once for this light and kept.
//   const c = new Cab(); c.draw(x, box, { car: number, spec, limiter, t, dt, paint, light: L, turn, hy, k })     hy: height of the horizon, k: pixels for a centimetre on a pane 70 cm before the eye
import { ENDS, COLOUR } from './ends.js'; import { Pen } from './pen.js'; import { Tach } from '../dials.js'; import { ART } from '../carart.js';
const clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, sheet = () => document.createElement('canvas');
const hex = s => { const q = /^#?([0-9a-f]{6})$/i.exec(s || ''); return q ? [0, 2, 4].map(i => parseInt(q[1].slice(i, i + 2), 16)) : [138, 144, 148]; };
export const seat = i => { const C = ENDS[i]?.cab; return !C || ENDS[i].flat ? 0 : C.side === 'left' ? -.35 : C.side === 'right' ? .35 : 0; };      // how far beside the middle of the car the driver sits
// the clock alone, without the lamps and readings that stand round it on the page
class Clock extends Tach {
  constructor() { super(sheet()); this.s.fit = () => {}; }
  size(px) { const s = this.s; px = Math.round(px); if (s.w !== px) { s.w = s.h = px; s.d = 1; s.stale = true; } }
  place() { const D = this.d, w = this.s.w, S = this.S, round = this.round = !D.pos && !D.screen, k = round ? w / 2 / (S.r * 1.17) : w / (200 * Math.max(1, D.ar)); return { cx: w / 2 - (round ? S.x * k : 0), cy: w / 2 - (round ? S.y * k : 0), k, H: 200 * k, half: w / 2, top: 0, bottom: w, W: w }; }
  health() {} lamps() {} state() {} lights() {}
}
class Tinted extends Pen { constructor(c, o, f) { super(c, o); this.tone = f; } css(q, a = 1) { const v = typeof q === 'string' ? this.k[q] : q; if (!v) throw Error('no colour ' + q); return `rgba(${this.tone(v).map(n => Math.round(clamp(n, 0, 255)))},${a})`; } }
export class Cab {
  constructor() { this.back = sheet(); this.rim = sheet(); this.clock = new Clock(); this.was = ''; this.at = 0; }
  // the light inside: what falls in from outside, a little less, and never quite nothing
  tone(L) { return v => { const q = L.paint(v); return q.map((n, i) => n * .80 + v[i] * .035); }; }
  layers(W, H, k, hy, i, paint, L) {
    const E = ENDS[i], C = E.cab, f = this.tone(L), out = v => L.paint(v), [body, trim] = COLOUR.length ? [hex(paint.c), paint.top ? hex(paint.top) : paint.two ? hex(paint.two) : null] : [], o = { body, trim };
    this.back.width = W; this.back.height = H; const c = this.back.getContext('2d'); c.setTransform(k, 0, 0, -k, W / 2, hy); if (C.bonnet) C.bonnet(new Tinted(c, o, out)); const P = new Tinted(c, o, f); if (!E.flat) P.f('M-200,-54 L200,-54 L200,-110 L-200,-110 Z', 'black'); /* the dark down by the pedals */ C.dash(P);
    if (!E.flat && !ART[i]?.open && !C.open) P.g('M-140,90 L200,90 L200,31.5 C120,33.5 90,34 30,34 C-30,34 -70,33.5 -140,31 Z', 31, 60, [[0, 'coal'], [.12, [44, 46, 48]], [1, 'black']]);      // the lining over the windscreen
    const R = this.R = Math.ceil((E.flat ? 92 : C.wheel.r + 3) * k); this.rim.width = this.rim.height = R * 2; const r = this.rim.getContext('2d'); r.setTransform(k, 0, 0, -k, R, R); C.wheel.draw(new Tinted(r, o, f));
  }
  // how high the wheel stands: its rim passes under the numbers of the clock before the driver, never across the middle of it
  static wheelAt(C, flat) { const w = C.wheel, D = C.dial; if (flat || !D) return w.y; const off = Math.abs(D[0] - w.x), dip = w.r - Math.sqrt(Math.max(0, w.r * w.r - off * off)); return Math.min(w.y, D[1] - D[2] * .8 + (dip - w.r) * (w.tilt || 1)); }
  draw(x, box, q) {
    const E = ENDS[q.car], C = E?.cab; if (!C) return false; { const up = Math.max(C.up || 0, q.clear && !E.flat ? Math.min(8, (q.hy + (C.dial[2] - C.dial[1]) * q.k - q.clear) / q.k) : 0); if (up > 0) q = { ...q, hy: q.hy - Math.round(up * 4) / 4 * q.k }; } /* a dashboard that lies low comes up a little, so that its clock stays clear of the readings */ const d = q.dpr, W = Math.round(box.w * d), H = Math.round(box.h * d), k = q.k * d, hy = q.hy * d, l = q.light.paint([200, 200, 200]), now = performance.now(), key = [q.car, W, H, Math.round(hy), k.toFixed(2), q.paint.c, q.paint.top || q.paint.two || ''].join(), far = !this.l || Math.abs(l[0] - this.l[0]) + Math.abs(l[1] - this.l[1]) + Math.abs(l[2] - this.l[2]) > 5;
    if (key !== this.was || far && now - this.at > 90) { this.was = key; this.l = l; this.at = now; this.layers(W, H, k, hy, q.car, q.paint, q.light); }
    const K = this.clock; if (this.kind !== q.car + '|' + q.spec?.redline) { this.kind = q.car + '|' + q.spec?.redline; K.setCar(q.spec, q.limiter || 1); } const D = C.dial, wide = D[2] * 2 * q.k, over = K.round === false ? 1.35 : 1; K.size(Math.min(520, wide * over * Math.min(3, d * 1.25))); K.draw(q.t, { light: false, style: 'off' }, q.dt);
    x.save(); x.globalAlpha = q.alpha ?? 1; x.imageSmoothingEnabled = true; x.beginPath(); x.rect(box.x, box.y, box.w, box.h); x.clip(); x.drawImage(this.back, box.x, box.y, box.w, box.h);
    const cx = box.x + box.w / 2 + D[0] * q.k, cy = box.y + q.hy - D[1] * q.k, r = wide / 2; x.save(); if (K.round) { x.beginPath(); x.arc(cx, cy, r, 0, 7); x.fillStyle = '#07090a'; x.fill(); x.clip(); } x.drawImage(K.s.el, cx - r * over, cy - r * over, 2 * r * over, 2 * r * over); x.restore();
    const w = C.wheel, R = this.R / d; x.translate(box.x + box.w / 2 + w.x * q.k, box.y + q.hy - Cab.wheelAt(C, E.flat) * q.k); x.scale(1, w.tilt || 1); x.rotate(E.flat ? clamp(q.turn * .12, -.12, .12) : q.turn); x.drawImage(this.rim, -R, -R, 2 * R, 2 * R); x.restore(); return true;
  }
}
