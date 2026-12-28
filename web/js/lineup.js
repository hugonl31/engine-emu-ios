// Lining up at the start (rule 337): the two light beams across the lane and their lamps, somebody of our crew who waves us to the spot, a bar that shows how far it still is.
//   beams(pos, phase, foul) { pre, stage, over }    call(pos, phase) what the helper shows    lamps(x, …) the lamps as a small copy at the edge of the picture    gap(x, …) the bar    crew(c, m, q) the helper from the front    aside(x, …) and from the side
// pos: metres past the line of the front of the front wheel, where the second beam lies. A tyre covers a beam over 30 cm of the way, so a car can stand in both, or, deep, in the second alone. Then the first lamp is out.
import { C, F } from './draw.js'; import { figure } from './figure.js'; import { U } from './units.js';
const clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, mix = (a, b, t) => a + (b - a) * t, ease = x => { x = clamp(x); return x * x * (3 - 2 * x); }, TAU = Math.PI * 2;
export const FIRST = -.178, WIDE = .30, EARLY = .03;                     // first beam 178 mm before the second; how much of the way a tyre covers one; EARLY: the lamp lights this much before the exact spot. The simulation uses the same figures (SPOT_LO, SPOT_HI in core/sim.cpp)
export const beams = (pos, phase = 0, foul = 0) => ({ pre: phase < 3 && pos >= FIRST - EARLY && pos < FIRST + WIDE, stage: phase < 3 && pos >= -EARLY && pos < WIDE, over: foul > 0 || phase === 0 && pos >= WIDE });
export const word = (pos, help) => { const b = beams(pos); if (b.over) return [help === 2 ? `${U.s('dist', pos, 1)} too far. Neutral, then reverse` : 'Too far, both lamps are out. Neutral, then reverse', 'warn']; if (b.stage) return null; if (b.pre) return ['First lamp. A hand further', '']; return [help === 2 ? `Roll forward ${U.s('dist', -pos, 1)}` : help === 1 ? 'Roll forward, watch the helper' : 'Roll forward until both lamps are lit', '']; };
// ---- the lamps ----  top left corner x, y, height H. mine: { pre, stage, over }, theirs the same or null; amber: 0 to 4 as the simulation counts, pro: all three at once
export function lamps(x, X, Y, H, q) {
  const W = Math.round(H * .37), s = H / 7.3, r = s * .36, a = q.amber || 0, y = i => Y + s * (i + .65), cx = X + W / 2, d = W * .235, on = '#FFF1C4', M = q.mine, T = q.theirs;
  x.fillStyle = 'rgba(11,14,16,.92)'; x.strokeStyle = '#48535B'; x.lineWidth = 1; x.beginPath(); x.roundRect(X + .5, Y + .5, W, H, 5); x.fill(); x.stroke(); x.fillStyle = 'rgba(255,255,255,.10)'; x.fillRect(cx - .5, Y + 6, 1, H - 12);
  const lamp = (px, py, lit, c, k = 1) => { if (lit) { const g = x.createRadialGradient(px, py, 0, px, py, r * 2.1 * k); g.addColorStop(0, c + 'aa'); g.addColorStop(1, c + '00'); x.fillStyle = g; x.beginPath(); x.arc(px, py, r * 2.1 * k, 0, TAU); x.fill(); } x.beginPath(); x.arc(px, py, r * k, 0, TAU); x.fillStyle = lit ? c : '#1B2125'; x.fill(); x.strokeStyle = lit ? '#fff' : '#525D65'; x.lineWidth = lit ? .8 : 1.1; x.stroke(); };
  for (const [e, l] of [[-d, T], [d, M]]) { lamp(cx + e, y(0), !!l?.pre, on, .86); lamp(cx + e, y(1), !!l?.stage, on, .86); for (let i = 0; i < 3; i++) lamp(cx + e, y(i + 2), (e > 0 || T) && (q.pro ? a === 3 : a === i + 1), C.warn); lamp(cx + e, y(5), a >= 4 && (e < 0 ? !!T : !M.over), '#2BD48F'); lamp(cx + e, y(6), !!l?.over, C.red); }
  if (q.names) { x.textAlign = 'right'; x.textBaseline = 'middle'; for (const [i, s2, lit] of [[0, 'Pre-stage', M.pre], [1, 'Stage', M.stage], ...(M.over ? [[6, 'Too far', 1]] : [])]) { x.font = F(13, 600); x.lineWidth = 3; x.lineJoin = 'round'; x.strokeStyle = 'rgba(12,14,16,.62)'; x.strokeText(s2, X - 7, y(i)); x.fillStyle = i === 6 ? C.red : lit ? '#FFF1C4' : C.soft; x.fillText(s2, X - 7, y(i)); } x.textAlign = 'left'; x.textBaseline = 'alphabetic'; }
  return W;
}
// the bar: right end at X, from 12 m before the line to a little past it; the last metre takes as much room as the five before
export function gap(x, X, Y, W, pos) {
  const at = p => { const e = 1 / 1.24, v = p <= 0 ? e * (1 - Math.sqrt(clamp(-p / 12))) : e + (1 - e) * clamp(Math.sqrt(p / 1.2)); return X - W + v * W; }, a = at(0), b = at(WIDE), p = at(pos), in_ = pos >= -EARLY && pos < WIDE, c = in_ ? '#2BD48F' : pos >= WIDE ? C.red : C.text;
  x.fillStyle = 'rgba(11,14,16,.80)'; x.beginPath(); x.roundRect(X - W - 8, Y - 25, W + 16, 41, 6); x.fill(); x.fillStyle = '#48535B'; x.fillRect(X - W, Y, W, 3); x.fillStyle = c; x.fillRect(X - W, Y, Math.max(0, p - X + W), 3); x.fillStyle = in_ ? '#2BD48F' : 'rgba(43,212,143,.55)'; x.fillRect(a, Y - 4, b - a, 11); x.beginPath(); x.moveTo(p + 5, Y + 1.5); x.lineTo(p - 6, Y - 5); x.lineTo(p - 6, Y + 8); x.closePath(); x.fillStyle = '#fff'; x.fill(); x.strokeStyle = '#0b0e10'; x.lineWidth = 1; x.stroke();
  x.font = F(14, 600); x.fillStyle = c; x.fillText(in_ ? 'On the line' : pos > 0 ? `${U.s('dist', pos, 1)} too far` : `${U.s('dist', -pos, 1)} to go`, X - W, Y - 9);
}
// ---- the helper ----  come: both arms wave us on; near: the hands show how much is still missing; stop: fists; back: palms; away: he is at the wall
export const call = (pos, phase) => phase >= 1 ? 'away' : pos >= WIDE ? 'back' : pos >= -EARLY ? 'stop' : pos > -1.5 ? 'near' : 'come';
export class Helper {
  constructor() { this.go(); }
  go() { this.s = 3.4; this.o = 1.5; this.t = 0; this.P = null; this.on = 0; }
  // hands and elbows from the shoulder, metres; x outwards, y up
  static hold(what, t, pos) {
    const w = .5 + .5 * Math.sin(t * 5.2), g = clamp(-pos / 1.5);
    return what === 'come' ? { e: [.25, mix(-.13, -.02, w)], h: [mix(.24, .13, w), mix(.12, .36, w)], f: 0, d: .35 * w } : what === 'near' ? { e: [mix(.17, .31, g), -.15], h: [mix(.07, .44, g), mix(.02, .10, g)], f: 2, d: 0 } : what === 'stop' ? { e: [.27, -.03], h: [.25, .27], f: 1, d: 0 } : what === 'back' ? { e: [.24, -.18], h: [.17, mix(-.02, .13, w)], f: 3, d: 0 } : { e: [.09, -.27], h: [.07, -.52], f: 0, d: 0 };
  }
  step(dt, pos, phase) {
    if (pos < this.was - 3 || phase < this.ph) this.go(); this.was = pos; this.ph = phase; this.t += dt; const what = this.what = call(pos, phase), k = q => 1 - Math.exp(-dt * q), Q = Helper.hold(what, this.t, pos), P = this.P ||= Q; this.f = Q.f; this.P = { e: [0, 1].map(i => mix(P.e[i], Q.e[i], k(11))), h: [0, 1].map(i => mix(P.h[i], Q.h[i], k(11))), d: mix(P.d, Q.d, k(8)) };
    const flee = pos > this.s - 1.9, so = what === 'away' || flee ? 2.75 : 1.5, ss = Math.max(3.4, pos + 2.9), mo = clamp(so - this.o, -1.5 * dt, (flee ? 3.4 : 1.5) * dt), ms = clamp(ss - this.s, -1.2 * dt, 1.8 * dt); this.o += mo; this.s += ms; this.walk = Math.abs(mo) + Math.abs(ms) > .3 * dt ? (this.walk || 0) + dt * 8.5 : 0; this.side = Math.abs(mo) > .3 * dt;
  }
}
const SHIRT = '#D9702A', BAND = '#E9ECD8', LEGS = '#2B3440', SKIN = '#C09A80', DARK = '#23282c', CAP = '#22303C';
// from the front, feet at 0, y up, m pixels a metre
export function crew(c, m, H, tone = q => q) {
  const P = H.P; if (!P) return; const w = 1.5 / m, st = H.walk ? Math.sin(H.walk) : 0, up = .02 * Math.abs(st); c.save(); c.scale(m, -m); c.lineCap = c.lineJoin = 'round'; const bone = (l, T, col) => { for (const [a, b] of [[tone(DARK), T + w * 1.6], [col, T]]) { c.strokeStyle = a; c.lineWidth = b; c.beginPath(); l.forEach((q, i) => c[i ? 'lineTo' : 'moveTo'](q[0], q[1])); c.stroke(); } };
  for (const s of [-1, 1]) { const l = Math.max(0, s * st) * .10; bone([[s * .085, .90 + up], [s * .11, .48 + l], [s * .125, .07 + l]], .135, tone(LEGS)); bone([[s * .125, .045 + l], [s * .16, .035 + l]], .085, tone('#1b1e21')); }
  const y = 1.42 + up; c.beginPath(); c.moveTo(-.21, y); c.quadraticCurveTo(0, y + .07, .21, y); c.lineTo(.165, .88 + up); c.lineTo(-.165, .88 + up); c.closePath(); c.fillStyle = tone(SHIRT); c.strokeStyle = tone(DARK); c.lineWidth = w; c.stroke(); c.fill(); c.fillStyle = tone(BAND); c.fillRect(-.172, 1.02 + up, .344, .05); for (const s of [-1, 1]) c.fillRect(s * .115 - .022, 1.07 + up, .044, .36);
  c.fillStyle = tone(SKIN); c.fillRect(-.045, y, .09, .12); c.beginPath(); c.ellipse(0, 1.62 + up, .088, .115, 0, 0, TAU); c.stroke(); c.fill(); c.beginPath(); c.ellipse(0, 1.655 + up, .098, .092, 0, 0, Math.PI); c.closePath(); c.fillStyle = tone(CAP); c.fill(); c.fillRect(-.10, 1.635 + up, .20, .025); c.strokeStyle = tone('#7d5d4c'); c.lineWidth = .012; c.beginPath(); c.moveTo(-.028, 1.565 + up); c.lineTo(.028, 1.565 + up); c.stroke();
  for (const s of [-1, 1]) { const S = [s * .20, y - .045], e = [S[0] + s * P.e[0], S[1] + P.e[1]], h = [S[0] + s * P.h[0], S[1] + P.h[1]]; bone([S, e, h], .092, tone(SHIRT)); const f = H.f; c.fillStyle = tone(f === 1 ? '#E8E2D2' : '#E4DECB'); c.strokeStyle = tone(DARK); c.lineWidth = w; c.beginPath();      // working gloves, light, so that one can read them
    if (f === 1) c.ellipse(h[0], h[1] + .035, .068, .066, 0, 0, TAU); else if (f === 2) c.ellipse(h[0], h[1] + .05, .038, .105, 0, 0, TAU); else if (f === 3) c.ellipse(h[0], h[1] + .05, .075, .095, 0, 0, TAU); else c.ellipse(h[0], h[1] + .045, .058, .088 - .03 * P.d, 0, 0, TAU); c.stroke(); c.fill(); if (f === 1) { c.lineWidth = w * .7; c.beginPath(); for (const i of [-1, 0, 1]) { c.moveTo(h[0] + i * .028, h[1] + .05); c.lineTo(h[0] + i * .028, h[1] + .085); } c.stroke(); } if (f === 3 || f === 0) { c.lineWidth = w * .7; c.beginPath(); for (const i of [-1, 0, 1]) { c.moveTo(h[0] + i * .022, h[1] + .075); c.lineTo(h[0] + i * .024, h[1] + .125); } c.stroke(); } }
  c.restore();
}
// and in the side view: he faces the car, that is to the left
export function aside(x, X, y, k, H, tint) {
  const P = H.P; if (!P) return; const f = H.f, w = H.what, reach = w === 'come' ? .16 + .26 * (1 - P.d / .35) : w === 'near' ? .34 : w === 'stop' ? .20 : w === 'back' ? .44 : .06, up = P.h[1]; figure(x, X, y, k, { dir: w === 'away' ? 1 : -1, pose: 'stand', t: H.t, walk: H.walk || undefined, keep: w !== 'away', P: w === 'away' ? null : { R: [reach, w === 'near' ? .02 - .02 * P.h[0] : up], L: [reach + (w === 'near' ? .02 : .04), w === 'near' ? -.05 - P.h[0] * .55 : up + .03], lean: w === 'back' ? .08 : 0 }, shirt: SHIRT, legs: LEGS, skin: SKIN, hat: 'cap', hatcol: CAP, tint }); void f; void ease;
}
