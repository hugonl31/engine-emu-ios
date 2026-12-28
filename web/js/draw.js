// All gauges are drawn on canvas, at the screen's full resolution.
import { AIR, DRY } from './fluids.js';
import { U } from './tune.js'; import { Flat, watch } from './flat.js';
export const C = { bg: '#0C0E10', panel: '#101316', line: '#20262B', faint: '#2E363C', dim: '#87929A', text: '#E9EDEF', soft: '#B9C2C8',
  speed: '#3D8BEB', gas: '#17A67A', boost: '#D08A00', brake: '#E0567A', red: '#FF4A3D', needle: '#FF6A3D', ok: '#17A67A', warn: '#F0A92B' };
export const F = (px, w = 500) => `${w} ${px}px "Barlow Condensed", "Arial Narrow", sans-serif`;
const fix = (v, d) => { const s = v.toFixed(d); return /^-0\.?0*$/.test(s) ? s.slice(1) : s; };
const TAU = Math.PI * 2, clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x;

// How fine a large picture is painted (rules 376, 400): as fine as the screen while it stands still; on the move `roll` points to a point at most, where the eye cannot tell and the phone paints less than half as much.
// Then it watches: pictures that come late again and again make it a little less fine, already when it is one in twenty, for in the view from the side the eye catches every single one. Does that not help, the fineness was not the reason, and it goes back to where it was for a minute.
// After a quiet while it tries the finer one again, and waits longer each time that was too much. Never fewer pictures.
const LATE = 21.5, FEW = .05;
export class Pace {
  constructor(most = 3, least = 1.7, roll = most) { this.top = most; this.least = least; this.roll = roll; this.most = most; this.k = 1; this.slow = 0; this.few = 0; this.calm = 0; this.wait = 8; this.mean = 16; this.low = 0; this.up = 1e9; this.last = 0; this.capped = false; this.goes = false; this.rest = 0; this.age = 0; this.was = null; this.vain = 0; this.late = 0; this.n = 0; }
  finer() { const cap = this.goes ? this.roll : this.top; return this.capped ? cap : Math.max(Math.min(cap, this.least), cap * this.k); }
  // now: milliseconds; v: how fast the world goes by, m/s. true: the fineness has changed
  step(now, v = 30) {
    const dt = now - this.last, was = this.most; this.last = now; if (!(dt > 0 && dt < 250)) return false; const s = dt / 1000, late = dt > LATE ? 1 : 0; this.n++; this.late += late;
    if (Math.abs(v) > .6) { this.rest = 0; this.goes = true; } else if ((this.rest += s) > 1.5) this.goes = false;
    if (dt < 100) { const k = Math.min(.05, dt / 900); this.mean += (dt - this.mean) * k; this.slow += (late - this.slow) * k; } this.few += (late - this.few) * Math.min(.05, dt / 4000); this.up += s; this.age += s; this.vain -= s;
    if (this.capped) { if (this.slow < .5) this.capped = false; }
    else if (this.slow > .5) { this.calm = 0; if (this.up < 6) { this.wait = Math.min(240, this.wait * 2.5); this.up = 1e9; } if (this.finer() > this.least) { this.k *= .84; this.slow = .1; this.low = 0; this.age = 0; this.was = null; } else if ((this.low += s) > 5) { this.low = 0; if (this.mean > 31.5 && this.mean < 35.2) { this.capped = true; this.k = 1; } } }      // even at the coarsest exactly every second picture: the phone saves its battery and shows no more than that. Then at least fine ones
    else if (this.goes && this.few > FEW && this.vain <= 0) { this.calm = 0; if (this.age > 5) { if (this.was && this.few > this.was.few * .75 && this.was.n >= 1) { this.k = this.was.k; this.was = null; this.vain = 60; } else if (this.finer() > this.least) { this.was = { few: this.was ? this.was.few : this.few, k: this.was ? this.was.k : this.k, n: (this.was?.n ?? -1) + 1 }; this.k *= .88; } this.age = 0; if (this.up < 12) { this.wait = Math.min(240, this.wait * 2); this.up = 1e9; } } }
    else if (this.few < FEW * .4) { this.was = null; if (this.k < 1 && (this.calm += s) > this.wait) { this.calm = 0; this.up = 0; this.k = Math.min(1, this.k / .88); } } else this.calm = Math.max(0, this.calm - s);
    this.most = this.finer(); return this.most !== was;
  }
}
// Where a message stands on a screen held sideways: the end of its last line at spot.y of the canvas el, between spot.x and spot.x + spot.w. null: where the layout has it (upright, under the picture)
let spoke = '', asked = null, again = 0; export function speak(spot, el) {      // where the canvas lies is asked anew when something changed, and three times a second: asking costs a layout of the page
  if (typeof document === 'undefined' || !document.body) return; const ask = spot ? `${spot.x},${spot.w},${spot.y},${innerWidth},${innerHeight}` : ''; if (ask === asked && ++again % 20) return; asked = ask; const B = document.body, r = spot && el.getBoundingClientRect(), k = spot ? [r.left + spot.x, spot.w, innerHeight - r.top - spot.y].map(Math.round).join() : ''; if (k === spoke) return; spoke = k; B.classList.toggle('spot', !!spot); if (spot) k.split(',').forEach((v, i) => B.style.setProperty(['--sx', '--sw', '--sy'][i], v + 'px'));
}
// The large pictures from the side are painted by the graphics chip (flat.js): one canvas for all of them, it stands in the page in the place of the ordinary one, which waits. Where the device cannot do it, or it fails, everything is painted as before.
// ?flat=0 in the address, or CHIP.on = false: the old way, to compare. The dyno room is small and gains nothing from it, so it keeps the ordinary canvas; ?flat=2: that one on the chip too
export const CHIP = { on: !/[?&]flat=0/.test(globalThis.location?.search || ''), dyno: /[?&]flat=2/.test(globalThis.location?.search || ''), F: undefined, fell: 0, at: 0, born: 0, no: 0 };
const chip = () => { const now = performance.now(); if (CHIP.F?.lost()) { CHIP.F.host?.chip(false); CHIP.F = undefined; CHIP.fell = now - CHIP.born > 60000 ? 1 : CHIP.fell + 1; CHIP.at = now + 700 * CHIP.fell ** 2; } if (!CHIP.on || CHIP.fell > 6 || now < CHIP.at) return null; if (CHIP.F === undefined) { watch(); CHIP.born = now; CHIP.F = Flat.make(document.createElement('canvas')); if (CHIP.F) { passOn(CHIP.F); CHIP.no = 0; } else if (++CHIP.no < 5) { CHIP.F = undefined; CHIP.at = now + 1000 * CHIP.no ** 2; console.warn('the chip refused, time ' + CHIP.no); return null; } } return CHIP.F; };      // a refusal may be a moment's trouble (iOS has just cleared up its memory): asked again after 1, 4, 9 and 16 s, before the plain canvas is for good
// a finger on the chip's canvas is a finger on the one it stands for
const passOn = F => { for (const k of ['pointerdown', 'pointermove', 'pointerup', 'pointercancel', 'click', 'dblclick']) F.cv.addEventListener(k, e => { const o = F.host?.own; if (!o) return; o.setPointerCapture = id => F.cv.setPointerCapture(id); o.dispatchEvent(new (k.startsWith('pointer') ? PointerEvent : MouseEvent)(k, { bubbles: false, cancelable: true, pointerId: e.pointerId, pointerType: e.pointerType, isPrimary: e.isPrimary, clientX: e.clientX, clientY: e.clientY, button: e.button, buttons: e.buttons })); }); };
export class Surface {                                               // a canvas that follows its box and the screen's pixel density
  constructor(el, onSize) {
    this.el = el; this.x = el.getContext('2d'); this.w = this.h = 0; this.onSize = onSize;
    this.eye = new ResizeObserver(() => this.fit()); this.eye.observe(el); this.fit();
  }
  fit() {
    const r = this.el.getBoundingClientRect(), d = Math.min(this.pace ? this.pace.most : 3, devicePixelRatio || 1), w = Math.round(r.width), h = Math.round(r.height);
    if (!w || !h) { this.w = this.h = 0; return; }
    if (w === this.w && h === this.h && d === this.d) return;
    this.w = w; this.h = h; this.d = d; this.stale = true; this.onSize?.();      // the bitmap itself changes in begin(): a new size wipes it, and wiped here it would stay black until the next picture
  }
  // on: this picture is painted by the chip from now on
  chip(on) {
    const F = on && this.w ? chip() : null, has = CHIP.F?.host === this ? CHIP.F : null; if (F === has) return; if (has) { has.cv.replaceWith(this.own); this.eye.unobserve(has.cv); this.el = this.own; this.x = this.el.getContext('2d'); has.host = null; has.cv.width = has.cv.height = 1; this.own = null; this.stale = true; return; }
    if (F.host) F.host.chip(false); const o = this.own = this.el, c = F.cv; for (const a of [...c.attributes]) if (!['width', 'height'].includes(a.name)) c.removeAttribute(a.name); for (const a of o.attributes) if (!['width', 'height'].includes(a.name)) c.setAttribute(a.name, a.value); F.host = this; this.el = c; this.x = F.pen; o.replaceWith(c); o.width = o.height = 1; this.eye.observe(c); this.stale = true;
  }
  end() { const F = CHIP.F; if (F?.host === this) F.end(); }
  begin() { if (!this.w) return null; if (CHIP.F && CHIP.F.host === this) { const x = CHIP.F.begin(Math.round(this.w * this.d), Math.round(this.h * this.d)); x.setTransform(this.d, 0, 0, this.d, 0, 0); return x; } const x = this.x, W = Math.round(this.w * this.d), H = Math.round(this.h * this.d); if (this.el.width !== W || this.el.height !== H) { this.el.width = W; this.el.height = H; } x.setTransform(this.d, 0, 0, this.d, 0, 0); x.clearRect(0, 0, this.w, this.h); return x; }
  layer(paint) {                                                     // the parts that never move, drawn once
    if (!this.back || this.stale) {
      this.back = document.createElement('canvas'); this.back.width = this.el.width; this.back.height = this.el.height;
      const x = this.back.getContext('2d'); x.setTransform(this.d, 0, 0, this.d, 0, 0); paint(x); this.stale = false;
    }
    this.x.save(); this.x.setTransform(1, 0, 0, 1, 0, 0); this.x.drawImage(this.back, 0, 0); this.x.restore();
  }
}
// Digits in fixed cells, so numbers do not shiver while they change.
export function num(x, text, right, y, font, color, align = 'right') {
  x.font = font; x.fillStyle = color; const w = x.measureText('0').width; text = String(text);
  const cell = c => c >= '0' && c <= '9' ? w : x.measureText(c).width;
  let total = 0; for (const c of text) total += cell(c);
  let p = align === 'right' ? right - total : align === 'center' ? right - total / 2 : right; x.textAlign = 'center';
  for (const c of text) { const k = cell(c); x.fillText(c, p + k / 2, y); p += k; }
  x.textAlign = 'left'; return total;
}
// Figures you can read while they race. A value that only trembles stands still, one that really moves is followed at once
// (a "one euro" filter: the faster the change, the less it smooths). Bars, needles and traces never go through this.
// a curve measured in steps, evened out as on every dyno sheet: each point the middle of itself and its neighbours, twice. Gaps stay gaps
export const evened = l => { for (let n = 0; n < 2; n++) { const a = l; l = []; a.forEach((q, i) => { if (q === undefined) return; const p = a[i - 1] ?? q, r = a[i + 1] ?? q; l[i] = (p + 2 * q + r) / 4; }); } return l; };
export class Calm {
  constructor(hz = .7, follow = 6, every = 60) { this.hz = hz; this.follow = follow; this.every = every; this.m = {}; }
  clear() { this.m = {}; }
  at(k, v, span, dec, now = performance.now()) {
    const unit = 10 ** -dec; let o = this.m[k]; if (!o || now - o.t > 400 || now < o.t) o = this.m[k] = { x: v, d: 0, n: 0, raw: v, t: now, shown: +v.toFixed(dec), next: 0 };
    const dt = (now - o.t) / 1000; if (dt > 0) {
      const a = hz => 1 - Math.exp(-6.2832 * hz * dt), step = v - o.raw; o.d += (step / dt - o.d) * a(2.2);      // d: how fast it really moves, n: how much it only trembles
      o.n += (Math.min(Math.abs(step - o.d * dt), span * .1) - o.n) * a(.6); const real = Math.max(0, Math.abs(o.d) - o.n * .25 / dt);
      const go = Math.sign(o.d) * real * dt, left = v - o.x; if (go * left > 0) o.x += Math.abs(go) < Math.abs(left) ? go : left; o.x += (v - o.x) * a(this.hz + this.follow * real / span); o.raw = v; o.t = now; }        // go along with a steady rise, so nothing lags; never shoot past
    if (now >= o.next && Math.abs(o.x - o.shown) > Math.max(unit * .7, o.n * .8)) { o.shown = +o.x.toFixed(dec); o.next = now + this.every; } return o.shown;
  }
}
const label = (x, t, px, py, size = 11, color = C.dim, align = 'left', w = 500) => { x.font = F(size, w); x.fillStyle = color; x.textAlign = align; x.fillText(t, px, py); x.textAlign = 'left'; };

// ---- telemetry channels ------------------------------------------------------------------------------
// [key, name, unit, decimals, top of scale, warn from, alarm from, bottom of scale]
const metric = car => [
  ['Engine', [['kw', 'Power', 'power', 0, car.kwMax], ['nm', 'Torque', 'torque', 0, car.nmMax, 0, 0, -car.nmMax * 0.3], ['bmep', 'BMEP', 'press', 1, car.blown === 'na' ? 16 : 32, 0, 0, -4], ['pmax', 'Peak cylinder', 'press', 0, car.pTop],
    ['ve', 'Filling', '%', 0, car.blown === 'na' ? 130 : 300], ['advance', 'Spark', '°', 1, 40], ['eff', 'Efficiency', '%', 1, 50], ['piston', 'Piston', 'piston', 1, 32, 25, 29]]],
  ['Air and fuel', [car.blown === 'na' ? ['map', 'Manifold', 'map', 2, 1.1] : ['boost', 'Boost', 'boost', 2, car.boost * 1.8, car.boost * 1.12, car.boost * 1.35], ...(car.blown === 'turbo' ? [['turboK', 'Turbo speed', 'k/min', 0, 170]] : []),
    ['air', 'Air flow', 'flow', 0, car.kwMax * 1.25], ['fuel', 'Fuel flow', 'flow', 1, car.kwMax * 0.09], ['fuelL', 'Fuel left', 'vol', 1, car.tank?.max || 60], ...(car.tune?.nos > 0 ? [['bottle', 'Nitrous left', '%', 0, 100]] : [])]],
  ['Heat', [['egt', 'Exhaust gas', 'temp', 0, 1100, 960, 1040], ['oilT', 'Oil', 'temp', 0, 160, 120, 135, 40], ['oilP', 'Oil press.', 'press', 1, 7], ['coolT', 'Coolant', 'temp', 0, 130, 106, 115, 40]].filter(c => !(c[0] === 'oilP' && DRY.has(car.i) || c[0] === 'coolT' && AIR.has(car.i)))],
  ['Driveline', [['wheelKmh', 'Wheel speed', 'speed', 0, car.vTop], ['slip', 'Tyre slip', '%', 0, 100, 25, 60, -100, 100], ['clutchT', 'Clutch', 'temp', 0, 500, 300, 420], ['clutchSlip', 'Slipping', 'r/min', 0, car.redline], ['shiftMs', 'Last shift', 'ms', 0, 900]]],
  ['Chassis', [['g', 'Acceleration', 'g', 2, 1.6, 0, 0, -1.6], ['tyreT', 'Tyre', 'temp', 0, 220, 130, 165, 20], ['brakeT', 'Brake disc', 'temp', 0, 900, 430, 650, 20], ['tyres', 'Tyre life', '%', 0, 100]]],
];
const read = ([k, name, unit, dec, top, warn = 0, alarm = 0, low = 0, mul = 1]) => { if (!U.q[unit]) return [k, name, unit, dec, top, warn, alarm, low, mul, 0]; const c = v => U.of(unit, v); return [k, name, U.name(unit), U.dec(unit, dec), c(top), warn && c(warn), alarm && c(alarm), low || U.q[unit][2] ? c(low) : 0, mul * U.q[unit][0], U.q[unit][2] || 0]; };
export const channels = car => metric(car).map(([n, l]) => [n, l.map(read)]);
export class Channels {
  constructor(el) { this.s = new Surface(el); this.pk = {}; this.calm = new Calm(); }
  setCar(car) { this.g = channels(car); this.pk = {}; this.calm.clear(); this.s.stale = true; }
  plan() {                                                           // spread the groups over columns that fit
    const { w, h } = this.s, cols = Math.max(1, Math.min(4, Math.floor(w / 158))), items = this.g.flatMap(([n, l]) => [{ n }, ...l.map(c => ({ c }))]);
    const total = items.reduce((a, i) => a + (i.n ? 0.72 : 1), 0); let row = Math.min(40, h / (total / cols)), out;
    for (; row > 22; row -= 0.5) {                                    // as tall as possible with everything still on it
      const fit = h / row; let col = 0, y = 0; out = [];
      for (const it of items) { const k = it.n ? 0.72 : 1; if (y + k + (it.n ? 1 : 0) > fit + 0.02) { col++; y = 0; } if (col >= cols) break; out.push({ ...it, col, y: y * row }); y += k; }
      if (out.length === items.length) break;
    }
    if (out?.length !== items.length) {                               // little room: leave the headings out
      let l = items.filter(i => i.c); const n = Math.max(1, Math.floor(w / 112)), room = n * Math.max(1, Math.floor(h / 19)); if (l.length > room) { const twice = l.filter(i => this.beside?.has(i.c[0])).slice(0, l.length - room); l = l.filter(i => !twice.includes(i)).slice(0, room); }     // a very small screen: first drop what already stands beside the dial
      const rows = Math.ceil(l.length / n); row = h / rows;
      return { cols: n, cw: w / n, row, out: l.map((it, i) => ({ ...it, col: i / rows | 0, y: (i % rows) * row })) };
    }
    return { cols, cw: w / cols, row, out };
  }
  draw(t, dt) {
    const x = this.s.begin(); if (!x || !this.g) return; if (this.s.stale || !this.p) this.p = this.plan();
    const { cw, row, out } = this.p, pad = 8, tight = row < 27, big = tight ? clamp(row * .72, 11, 17) : 17, small = tight ? clamp(row * .62, 10, 12.5) : 12.5, foot = tight ? 4 : 6, base = foot + (tight ? 3.5 : 5);     // little room: smaller type, never touching the bar
    this.s.layer(b => { for (const i of out) { const px = i.col * cw + pad, W = cw - pad * 2, y = i.y;
      if (i.n) { label(b, i.n, px, y + row * 0.72 - 6, 12, C.text, 'left', 600); continue; }
      label(b, i.c[1], px, y + row - base, small, C.dim); b.font = F(Math.min(11, small), 500); b.fillStyle = C.dim; b.textAlign = 'right'; b.fillText(i.c[2], px + W, y + row - base); b.textAlign = 'left';
      b.fillStyle = C.line; b.fillRect(px, y + row - foot, W, 2); for (let k = 0; k <= 10; k++) { b.fillStyle = k % 5 ? '#333C43' : '#56616A'; b.fillRect(px + (W - 1) * k / 10, y + row - foot + 2, 1, k % 5 ? 1 : 2); } } });
    for (const i of out) if (i.c) {
      const [k, , unit, dec, top, warn, alarm, low = 0, mul = 1, plus = 0] = i.c, v = (t[k] ?? 0) * mul + plus, px = i.col * cw + pad, W = cw - pad * 2, y = i.y + row - foot, pos = q => clamp((q - low) / (top - low)) * W, p = pos(v), z = pos(0 > low ? 0 : low);
      const c = worry(k, v, warn, alarm); let pk = this.pk[k] ?? p; pk = p > pk ? p : pk + (p - pk) * Math.min(1, dt * 0.7); this.pk[k] = pk;
      x.fillStyle = c; x.fillRect(px + Math.min(p, z), y, Math.abs(p - z), 2); x.fillStyle = C.dim; x.fillRect(px + pk - 0.5, y - (tight ? 1 : 2), 1, tight ? 4 : 5); x.fillStyle = C.text; x.fillRect(px + p - 1, y - (tight ? 2 : 3), 2, tight ? 5 : 7);
      x.font = F(Math.min(11, small)); const uw = x.measureText(unit).width; num(x, fix(this.calm.at(k, v, top - low, dec), dec), px + W - uw - 4, y - (tight ? 3.5 : 5), F(big, 600), c === C.soft ? C.text : c);
    }
  }
}

// Gear and speed in large figures: sideways they are read at a glance, the dial beside them is small there (rule 299)
export const BIG = 116;
export function quick(x, t, v, unit, l, y, hot) {      // hot: time to shift, the gear says so too
  x.save(); x.shadowColor = '#000B'; x.shadowBlur = 6; num(x, t.gear === -1 ? 'R' : !t.gear ? 'N' : t.gear, l + 9, y, F(25, 600), hot ? C.warn : C.soft, 'center'); num(x, v, l + 86, y, F(37, 600), C.text); x.font = F(12.5, 500); x.fillStyle = C.soft; x.textAlign = 'left'; x.fillText(unit, l + 90, y); x.restore();
}
// On an upright phone the eight channels that matter stand left and right of the rev counter.
const upright = matchMedia('(max-width:760px) and (min-height:521px)');
const low = matchMedia('(max-height:520px)'), held = () => document.body.classList.contains('hands'), there = () => document.body.dataset.view !== 'drive';      // sideways they stand beside the dial too, as narrow as upright: four on each side with a controller, one column of four with buttons on the screen
// How much stands on the screen while driving and racing (rule 360): 0 full, 1 less, 2 minimal, 3 off
export const HUD = { much: 0 };
export const flank = w => HUD.much ? 0 : upright.matches ? clamp(w * 0.185, 60, 84) : low.matches && there() ? clamp(w * .2, 52, 62) : 0, flanks = w => HUD.much ? [0, 0] : low.matches && held() && EYE.race ? [flank(w) * 2 + 14, 0] : [flank(w), low.matches && !held() ? 0 : flank(w)];
// In a race the eye goes from the rev counter to the road and back (rule 349). race: this is the strip; on: 0..1, a run is on, and the readings nobody can use in ten seconds make room: only one that warns stays
export const EYE = { race: false, on: 0 }, still = c => c === C.soft ? 1 - EYE.on * (low.matches ? 1 : .72) : 1;
// The gauges beside the dial. 'air' is boost, or manifold pressure on an engine without a turbo.
export const SIDE = { kw: 'Power', nm: 'Torque', air: 'Boost', pmax: 'Cylinder', bottle: 'Nitrous', egt: 'Exhaust', g: 'G-force', slip: 'Tyre slip', tyreT: 'Tyre', brakeT: 'Brakes', oilT: 'Oil', oilP: 'Oil press.', coolT: 'Coolant', clutchT: 'Clutch', fuelL: 'Fuel', tyres: 'Tyre life', eff: 'Efficiency', advance: 'Spark' };
export const SIDE_STD = ['kw', 'air', 'egt', 'g', 'tyres', 'tyreT', 'slip', 'brakeT'], GROUPED = ['kw', 'nm', 'air', 'pmax', 'egt', 'bottle', 'advance', 'eff', 'coolT', 'oilT', 'oilP', 'fuelL', 'clutchT', 'g', 'tyres', 'tyreT', 'slip', 'brakeT'];      // the engine first (left), then the car, then tyres and brakes (right), whatever was chosen in whatever order
const worry = (k, v, warn, alarm) => k === 'tyres' ? v <= 15 ? C.red : v <= 35 ? C.warn : C.soft : alarm && v >= alarm ? C.red : warn && v >= warn ? C.warn : C.soft;      // what is left of a tyre: little is bad
export class Mini {
  constructor(el) { this.s = new Surface(el); this.want = null; this.calm = new Calm(); }
  setCar(car) { this.calm.clear(); const all = Object.fromEntries(channels(car).flatMap(g => g[1]).map(c => [c[0], c])); let want = this.want || SIDE_STD.map(k => k === 'egt' && car.tune?.nos > 0 ? 'bottle' : k === 'g' && car.bench ? 'nm' : k);      /* on the dyno it stands: torque instead of G-force */ want = [...want].sort((a, b) => GROUPED.indexOf(a) - GROUPED.indexOf(b));
    this.c = want.map(k => { const na = k === 'air' && car.blown === 'na', c = all[k === 'air' ? na ? 'map' : 'boost' : k]; if (!c) return null; const o = [...c]; o[1] = na ? 'Manifold' : SIDE[k]; return o; }).filter(Boolean).slice(0, 8); this.keys = new Set(this.c.map(c => c[0])); this.s.stale = true; }
  draw(t) {
    const x = this.s.begin(); if (!x || !this.c || HUD.much && !this.band) return; if (this.band || low.matches) return this.lines(x, t); const { w, h } = this.s, L = Math.ceil(this.c.length / 2), row = this.row && this.c.length, cw = row ? (w - 14 * (row - 1)) / row : flank(w), ch = row ? 62 : Math.min(66, h / 4), y0 = (h - ch * 4) / 2, at = i => row ? [i * (cw + 14), h - ch] : [i < L ? 0 : w - cw, y0 + (i < L ? i : i - L) * ch], fs = Math.min(25, ch * .42, Math.max(13, (ch - 31) / .82));
    if (this.s.stale || !this.fs) { x.font = F(100, 600); const n = x.measureText('0').width / 100, dot = x.measureText('.').width / 100, minus = x.measureText('−').width / 100; x.font = F(12); this.fs = this.c.map(([, , unit, dec, top, , , low = 0]) => { const wide = v => { const s = fix(v, dec); return [...s].reduce((a, c) => a + (c === '.' ? dot : c === '-' ? minus : n), 0); }; return Math.min(fs, (cw - x.measureText(unit).width - 11) / Math.max(wide(top), wide(low))); }); }     // the widest reading decides the size, so it never jumps
    this.s.layer(b => this.c.forEach((c, i) => { const [px, py] = at(i), y = py + ch - 9; label(b, c[1], px, y - fs * .82 - 9, 13); b.font = F(12); b.fillStyle = C.dim; b.textAlign = 'right'; b.fillText(c[2], px + cw - 2, y - 6); b.textAlign = 'left'; b.fillStyle = C.line; b.fillRect(px, y, cw, 2); for (let k = 0; k <= 10; k++) { b.fillStyle = k % 5 ? '#333C43' : '#56616A'; b.fillRect(px + (cw - 1) * k / 10, y + 2, 1, k % 5 ? 2 : 4); } }));
    if (EYE.on) { x.globalCompositeOperation = 'destination-in'; x.fillStyle = `rgba(0,0,0,${1 - .72 * EYE.on})`; x.fillRect(0, 0, w, h); x.globalCompositeOperation = 'source-over'; }
    this.c.forEach(([k, , unit, dec, top, warn, alarm, low = 0, mul = 1, plus = 0], i) => {
      const [px, py] = at(i), y = py + ch - 9, v = (t[k] ?? 0) * mul + plus, pos = q => clamp((q - low) / (top - low)) * cw, p = pos(v), z = pos(low < 0 ? 0 : low), c = worry(k, v, warn, alarm); x.globalAlpha = still(c);
      x.fillStyle = c; x.fillRect(px + Math.min(p, z), y, Math.abs(p - z), 2); x.fillStyle = C.text; x.fillRect(px + p - 1, y - 2, 2, 6); num(x, fix(this.calm.at(k, v, top - low, dec), dec), px + 1.2, y - 5, F(this.fs[i], 600), c === C.soft ? C.text : c, 'left');
    }); x.globalAlpha = 1;
  }
  // sideways: low cells, the name above the figure
  lines(x, t) {
    const { w, h } = this.s, B = this.band, cols = B && w < 290 ? 3 : 4, desk = B || !there(), [fw, second] = desk ? [(w - 14 * (cols - 1)) / cols, 1] : flanks(w), cw = fw; if (!cw) return; const rows = desk ? 2 : Math.max(1, Math.min(4, Math.floor(h / 36))), n = Math.min(desk ? cols * 2 : second ? rows * 2 : rows, this.c.length), L = second ? Math.ceil(n / 2) : n, side = second && EYE.race && !desk ? cw + 14 : w - cw, ch = Math.min(B ? 54 : desk ? 47 : 39, (h - (B ? low.matches ? 42 : 26 : 2)) / rows), fz = desk ? clamp(cw * .27, 13.5, 20) : 15.5, y0 = B ? HUD.much ? h - 2 : h - ch * 2 : (h - ch * (desk ? 2 : L)) / 2, at = desk ? i => [i % cols * (cw + 14), y0 + (i / cols | 0) * ch] : i => [i < L ? 0 : side, y0 + (i < L ? i : i - L) * ch];      // on the dyno two rows of four under the dial
    x.shadowColor = '#000C'; x.shadowBlur = 4 * this.s.d;
    if (B?.car) { const top = y0 - 21; B.tiny = false; const full = EYE.on < .5 && !low.matches && !HUD.much; /* sideways they stand near the car's own clocks: only when something is worn */ if (full || t.engine < 99.5) B.health(x, 0, top, 'ENG', t.engine ?? 100, 0); if (full || t.gearbox < 99.5) B.health(x, w, top, 'BOX', t.gearbox ?? 100, 1); const worn = full || t.engine < 99.5 || t.gearbox < 99.5, L = { cx: w / 2, half: worn ? w / 2 - 54 : w / 2, bottom: top + (worn ? 17 : 22), band: 1 }; B.lamps(x, t, L, B.sweep > 0); if (low.matches) { B.inner = 0; B.outer = w; B.state(x, t, { ...L, bottom: top + (worn ? -2 : 8) }); /* what is happening has a line of its own over the lamps */ } else { const v = Math.abs(Math.round(this.calm.at('v', (t.kmh || 0) * U.k, 300, 0))), y = top + 15; if (t.power > 0) { x.font = F(12, 500); const u = x.measureText(U.n).width; x.font = F(21, 600); const n = x.measureText('000').width, l = w / 2 - (n + u + 26) / 2; num(x, t.gear === -1 ? 'R' : !t.gear ? 'N' : t.gear, l + 6, y, F(17, 600), C.dim, 'center'); num(x, v, l + 22 + n, y, F(21, 600), C.text); label(x, U.n, l + 26 + n, y, 12, C.dim); } B.inner = w / 2 - 90; B.outer = w / 2 + 90; B.state(x, t, { ...L, bottom: top - 3 }); } }      // what else stands round the dial: condition, warning lamps, what is happening
    if (!HUD.much) this.c.slice(0, n).forEach(([k, name, unit, dec, top, warn, alarm, lowest = 0, mul = 1, plus = 0], i) => {
      const [px, py] = at(i), y = py + ch - 6, v = (t[k] ?? 0) * mul + plus, pos = q => clamp((q - lowest) / (top - lowest)) * cw, p = pos(v), z = pos(lowest < 0 ? 0 : lowest), c = worry(k, v, warn, alarm); if ((x.globalAlpha = still(c)) < .02) return;
label(x, name, px, y - 5 - fz * (B ? 1.02 : .85), desk ? 12.5 : 11.5, '#A9B3BA'); x.font = F(10.5); label(x, unit, px + cw, y - 4.5, desk ? 11.5 : 10.5, '#A9B3BA', 'right'); num(x, fix(this.calm.at(k, v, top - lowest, dec), dec), px, y - 4.5, F(fz, 600), c === C.soft ? C.text : c, 'left');
      x.fillStyle = '#FFFFFF38'; x.fillRect(px, y, cw, 2); x.fillStyle = c; x.fillRect(px + Math.min(p, z), y, Math.abs(p - z), 2); x.fillStyle = C.text; x.fillRect(px + p - 1, y - 1.5, 2, 5);
    }); x.globalAlpha = 1; x.shadowColor = 'transparent'; x.shadowBlur = 0;
  }
}

// ---- rolling traces, one lane each ---------------------------------------------------------------------------
export class Traces {
  constructor(el) { this.s = new Surface(el); this.calm = new Calm(); this.n = 1100; this.keys = ['rpm', 'kmh', 'pedal', 'brake', 'boost']; this.buf = {}; this.clear(); }
  clear() { for (const k of [...this.keys, 'map', 'g', 'nm']) this.buf[k] = new Float32Array(this.n); this.i = 0; }
  setCar(car) { this.car = car; this.lanes = [['rpm', 'Revs', car.redline * 1.1, C.soft, 0, 1, 'r/min'], ['kmh', 'Speed', car.vTop, C.speed, 0, U.k, U.n], ['pedal', 'Gas', 1, C.gas, 0, 100, '%'], ['brake', 'Brake', 1, C.brake, 0, 100, '%'],
    car.blown === 'na' ? car.bench ? ['nm', 'Torque', car.nmMax, C.boost, 0, U.q.torque[0], U.name('torque')] : ['g', 'g-force', 1.6, C.boost, -1.6, 1, 'g'] : ['boost', 'Boost', car.boost * 1.8, C.boost, 0, U.q.boost[0], U.name('boost'), U.q.boost[2] || 0, U.dec('boost', 2)]]; this.clear(); this.s.stale = true; }
  push(row, idx, still) { const i = this.i++ % this.n; for (const k in this.buf) this.buf[k][i] = still && k === 'g' ? 0 : row[idx[k]]; }      // every second step of the simulation, 94 a second: the width is 11.7 s, however many pictures the screen draws
  draw(t) {
    const x = this.s.begin(); if (!x || !this.lanes) return; const { w, h } = this.s, lh = h / this.lanes.length, L = 0, R = lh < 40 ? 84 : 62, W = w - R;       // low lanes: name and figure side by side
    this.s.layer(b => { this.lanes.forEach(([, name], k) => { b.fillStyle = C.line; b.fillRect(L, Math.round((k + 1) * lh) - 1, w, 1); label(b, name, w - R + 6, k * lh + 14, 12); }); b.fillStyle = '#171C20'; for (let s = 1; s < 11; s++) b.fillRect(W - W * s / 11.7, 0, 1, h); });
    const cnt = Math.min(this.i, this.n), dx = W / (this.n - 1);
    this.lanes.forEach(([k, , top, col, low, mul, unit, plus = 0, dec], q) => {
      const y0 = (q + 1) * lh - 4, H = lh - 9, B = this.buf[k]; x.strokeStyle = col; x.lineWidth = 1.5; x.lineJoin = 'round'; x.beginPath();
      for (let j = 0; j < cnt; j++) { const v = B[(this.i - cnt + j) % this.n], px = W - (cnt - 1 - j) * dx, py = y0 - clamp((v - low) / (top - low)) * H; j ? x.lineTo(px, py) : x.moveTo(px, py); } x.stroke();
      const v = t[k] ?? 0; x.fillStyle = col; x.beginPath(); x.arc(W, y0 - clamp((v - low) / (top - low)) * H, 2.6, 0, TAU); x.fill();
      const D = dec ?? (k === 'g' ? 2 : 0); num(x, fix(this.calm.at(k, v * mul + plus, (top - low) * mul, D), D), w - 2, q * lh + Math.min(lh - 4, 32), F(16, 600), C.text); if (lh > 52) label(x, unit, w - 2, q * lh + 45, 11, C.dim, 'right');
    });
  }
}

// ---- pressure in cylinder 1 over the working cycle ------------------------------------------------------------
export class Cylinder {
  constructor(el) { this.s = new Surface(el); this.top = 60; this.calm = new Calm(); }
  setCar(car) { this.car = car; this.top = 40; this.s.stale = true; }
  draw(t, trace) {
    const x = this.s.begin(); if (!x) return; const { w, h } = this.s, two = this.car?.kind === 'two', a = two ? 60 : 0, b = two ? 180 : 240, base = h - 20, H = base - 18;
    let pk = 0, at = 0; for (let i = a; i < b; i++) if (trace[i] > pk) { pk = trace[i]; at = i; } this.top += (Math.max(20, pk * 1.12) - this.top) * 0.08;
    this.s.layer(q => { q.fillStyle = C.line; q.fillRect(0, base, w, 1); const marks = two ? [[0, 'down'], [.5, 'top'], [1, 'down']] : [[0, 'gas exchange'], [.25, 'compress'], [.5, 'fire'], [.75, 'exhaust']];
      for (const [f, n] of marks) { q.fillStyle = '#1B2024'; if (f && f < 1) q.fillRect(w * f, 0, 1, base); label(q, n, clamp(f * w + (f ? 0 : 0), 0, w), h - 5, 11, C.dim, f === 0 ? 'left' : f === 1 ? 'right' : 'center'); } });
    const X = i => (i - a) / (b - 1 - a) * w, Y = v => base - clamp(v / this.top) * H; x.beginPath(); x.moveTo(0, base); for (let i = a; i < b; i++) x.lineTo(X(i), Y(trace[i])); x.lineTo(w, base); x.fillStyle = 'rgba(255,106,61,.10)'; x.fill();
    x.beginPath(); for (let i = a; i < b; i++) i === a ? x.moveTo(X(i), Y(trace[i])) : x.lineTo(X(i), Y(trace[i])); x.strokeStyle = C.needle; x.lineWidth = 1.6; x.stroke();
    label(x, 'Cylinder 1 pressure', 0, 13, 12.5); const n = num(x, fix(this.calm.at('pk', U.of('press', pk), U.of('press', this.top), U.dec('press')), U.dec('press')), w - 7 - (x.font = F(11), x.measureText(U.name('press')).width), 15, F(17, 600), C.text); label(x, U.name('press'), w - 2, 14, 11, C.dim, 'right');
    x.fillStyle = C.text; x.beginPath(); x.arc(X(at), Y(pk), 2.5, 0, TAU); x.fill();
  }
}

// ---- power above, torque below: two charts, one rev scale ------------------------------------------------------------
export class Curve {
  constructor(el) { this.s = new Surface(el); }
  set(car, stock, tuned) { this.car = car; this.stock = stock; this.tuned = tuned; const k = d => d.nm.map((n, i) => n * d.rpm[i] * Math.PI / 30000), all = [stock, tuned].filter(Boolean);
    this.kw = all.map(k); this.top = [Math.max(...this.kw.flat()) * 1.15, Math.max(...all.flatMap(d => d.nm)) * 1.15]; this.xmax = Math.max(car.redline * 1.06, ...(tuned ? tuned.rpm : [0])); this.s.stale = true; }
  draw(t) {
    const x = this.s.begin(); if (!x || !this.stock) return; const { w, h } = this.s, foot = 16, H = (h - foot) / 2, X = r => r / this.xmax * w, hi = this.tuned || this.stock, best = [0, 0];
    this.s.layer(b => {
      const step = this.car.redline > 12500 ? 4000 : this.car.redline > 6000 ? 2000 : this.car.redline > 3600 ? 1000 : 500;
      for (let r = step; r < this.xmax; r += step) { b.fillStyle = '#1B2024'; b.fillRect(X(r), 0, 1, h - foot); const edge = X(r) > w - 14; label(b, (r / 1000).toString() + 'k', edge ? w - 1 : X(r), h - 3, 11, C.dim, edge ? 'right' : 'center'); }
      b.fillStyle = 'rgba(255,74,61,.5)'; b.fillRect(X(this.car.redline), 0, 1, h - foot);
      ['Power', 'Torque'].forEach((n, k) => {
        const y0 = H * (k + 1), Y = v => y0 - clamp(v / this.top[k]) * (H - 20); b.fillStyle = C.line; b.fillRect(0, y0, w, 1);
        const plot = (d, ys, c, lw, dash) => { b.setLineDash(dash); b.strokeStyle = c; b.lineWidth = lw; b.lineJoin = 'round'; b.beginPath(); d.rpm.forEach((r, i) => i ? b.lineTo(X(r), Y(ys[i])) : b.moveTo(X(r), Y(ys[i]))); b.stroke(); b.setLineDash([]); };
        const val = d => k ? d.nm : d.nm.map((n2, i) => n2 * d.rpm[i] * Math.PI / 30000);
        if (this.tuned) plot(this.stock, val(this.stock), '#5B666F', 1.2, [3, 3]); const ys = val(hi); plot(hi, ys, k ? C.speed : C.needle, 2, []);
        let m = 0; ys.forEach((v, i) => { if (v > ys[m]) m = i; }); label(b, n, 0, H * k + 14, 12.5); label(b, `${U.s(k ? 'torque' : 'power', ys[m])} at ${Math.round(hi.rpm[m] / 10) * 10}`, 44, H * k + 14, 13, C.text, 'left', 600);
      });
    });
    // on the dyno: what the engine gave in this pull, and in the one before (stage.js keeps them, by hundred rpm)
    const S = this.run; if (S) for (const [l, c, lw] of [[S.last, 'rgba(61,139,235,.55)', 1.4], [S.pull, C.text, 1.8]]) for (let k = 0; k < 2; k++) { const y0 = H * (k + 1); x.strokeStyle = c; x.lineWidth = lw; x.lineJoin = 'round'; x.beginPath(); let on = false; evened(l).forEach((q, n) => { if (!(n > 3)) return; const v = k ? q * 30000 / Math.PI / (n * 100) : q, p = [X(n * 100), y0 - clamp(v / this.top[k]) * (H - 20)]; on ? x.lineTo(...p) : x.moveTo(...p); on = true; }); x.stroke(); }
    if (t && t.rpm > 200) [Math.max(0, t.kw), Math.max(0, t.nm)].forEach((v, k) => { const y0 = H * (k + 1), py = y0 - clamp(v / this.top[k]) * (H - 20), px = Math.min(w, X(t.rpm)); x.strokeStyle = '#48535B'; x.lineWidth = 1; x.beginPath(); x.moveTo(px, y0); x.lineTo(px, py); x.stroke(); x.fillStyle = C.text; x.beginPath(); x.arc(px, py, 3.5, 0, TAU); x.fill(); });
  }
}

// ---- speed in each gear: the saw-tooth that shows what a gear change does -----------------------------------------------
export class Gears {
  constructor(el) { this.s = new Surface(el); }
  draw(car, ratios, shiftAt, trap) {
    const x = this.s.begin(); if (!x) return; const { w, h } = this.s, end = trap * U.k, foot = 18, red = car.redline, kmh = (r, k) => r * Math.PI / 30 / k * 3.6 * U.k, vmax = kmh(red, ratios[ratios.length - 1]) * 1.04, X = v => v / vmax * w, Y = r => (h - foot) - r / (red * 1.08) * (h - foot - 6);
    const step = vmax > 160 ? 50 : 20; for (let v = step; v < vmax; v += step) { x.fillStyle = '#1B2024'; x.fillRect(X(v), 0, 1, h - foot); label(x, String(v), X(v), h - 4, 11, C.dim, 'center'); }
    x.fillStyle = 'rgba(255,74,61,.5)'; x.fillRect(0, Y(red), w, 1); if (trap) { x.fillStyle = C.speed; x.fillRect(X(Math.min(end, vmax)), 0, 1, h - foot); label(x, 'finish', X(Math.min(end, vmax)) - 4, h - foot - 5, 11, C.soft, 'right'); }
    let from = 0; ratios.forEach((k, g) => { const r1 = shiftAt[g] ?? red, r0 = g ? (shiftAt[g - 1] ?? red) * k / ratios[g - 1] : 0, a = [X(kmh(r0, k)), Y(r0)], b = [X(kmh(r1, k)), Y(r1)];
      x.strokeStyle = C.soft; x.lineWidth = 1.8; x.beginPath(); if (g) { x.moveTo(X(from), Y(shiftAt[g - 1] ?? red)); x.lineTo(...a); } else x.moveTo(...a); x.lineTo(...b); x.stroke(); from = kmh(r1, k); label(x, String(g + 1), (a[0] + b[0]) / 2 + 6, (a[1] + b[1]) / 2 + 12, 13, C.text, 'left', 600); });
  }
}
