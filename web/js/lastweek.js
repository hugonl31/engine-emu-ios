// The end of a year (SCREEN.md chapter 4): the wall of the same kitchen, the calendar and the window. The last four weeks are crossed off, outside the first snow falls, and then comes what is left of the year: the wristbands of the races one started in, on a nail, and for a champion the cup on the sill and fireworks behind the roofs.
//   new LastWeek(app)     as Tin (tin.js): box, skip(), busy, frame(dt)
//   put(d)                d: { key, raced: [the weeks one started in], cups: titles so far, or 0 when this year brought none, text }
// Everything is a function of the seconds since it began; snow that falls is only there while it runs. When it is over it lies on the garden and the picture is kept.
import * as S from './shopthings.js'; import { Scene, st } from './tin.js'; import { PLACES } from './firstplaces.js'; import { trophy } from './shopbig.js'; import { soft } from './weatherview.js'; import { hash } from './noise.js'; import { lone, stream } from './flow.js';
const { Pen, TAU, INK, clamp, mix } = S, HIGH = .64, LOW = .045, PANE = [.04, .062, .47, .5], ACROSS = 7.4, DOWN = 1.35, CAL = [.565, .118, .305], NAIL = [.937, .492], OFF = [1.3, .5], CUP = [.375, .185], WEEKS = 20, LEFT = 4, STEP = .54;
export const CSS = `
.k-tin.k-end{aspect-ratio:1/${HIGH}}.k-end+.k-say+.k-box{break-before:column}
`;
const cell = n => { const [x, , w] = CAL, W = .92 / 4 * w, H = 1.06 / 5 * w; return [x + .04 * w + (n % 4 + .5) * W, CAL[1] + 1.42 * w - .32 * w - ((n / 4 | 0) + .5) * H, W, H]; };
const BAND = ['#C24F3A', '#E0B94E', '#3F7FA8', '#E6E0D2', '#4F8A5E', '#D88A3C', '#8C5A9A'];
// the bursts over the roofs: when, where in metres of the garden, how big, colour
const FIRE = [[0, -.2, 4.7, 1.7, [255, 206, 120]], [1.15, 2.3, 4.2, 1.4, [255, 140, 120]], [2.0, -2.3, 4.3, 1.4, [150, 214, 255]], [3.1, 1.3, 4.9, 1.9, [255, 232, 180]], [3.55, -1.6, 4.5, 1.2, [170, 240, 170]]];
export function planOf(raced, cups) {
  const P = { hand: [], who: [[0, 'you']], cross: [], sound: [[2.4, 'hourbell', -9, .3, .85]], end: 0 }, H = P.hand; let t = .55; H.push([.1, ...OFF, 'pencil']);
  for (let n = WEEKS - LEFT; n < WEEKS; n++) { const [x, y, W, h] = cell(n), a = W * .3, b = h * .28; H.push([t, x - a, y + b, 'pencil'], [t + .15, x + a, y - b, 'pencil'], [t + .24, x + a, y + b, 'pencil'], [t + .39, x - a, y - b, 'pencil']); P.cross.push([t, n]); P.sound.push([t, 'rub', 4, .75, 0, t + .16], [t + .24, 'rub', 3, .75, 0, t + .4]); t += STEP; }
  t += .05; H.push([t, ...OFF, 0]);
  if (raced) { H.push([t + .05, ...OFF, 'bands'], [t + .7, NAIL[0] + .004, NAIL[1] + .016, 0], [t + 1.0, NAIL[0] + .05, NAIL[1] + .05, 0], [t + 1.4, ...OFF, 0]); P.hung = t + .7; P.sound.push([P.hung, 'paper', 2, .9], [P.hung + .05, 'click', -5, .9]); t += 1.4; }
  if (cups) { H.push([t + .1, ...OFF, 'cup'], [t + 1.1, CUP[0] + .04, CUP[1] + .012, 'cup'], [t + 1.3, CUP[0] + .04, CUP[1], 0], [t + 1.55, CUP[0] + .1, CUP[1] + .08, 0], [t + 2.1, ...OFF, 0]); P.set = t + 1.3; P.sound.push([P.set, 'mugs', -2, .4]); t += 2.1; P.fire = t; FIRE.forEach(([a, x], i) => P.sound.push([t + a, 'thud', 1 - i % 2 * 2, .3 + x * .05, .9])); P.sound.push([t + .7, 'cheer', -3, .3, .85]); t += 5.6; }
  else { P.sound.push([t + .9, 'dogB', 0, .15, .85]); t += 2.2; }
  P.end = Math.max(t, 8.4); return P;
}
export class LastWeek extends Scene {
  constructor(app) { super(app, 'k-tin k-end', ['rub', 'paper', 'click', 'mugs', 'thud', 'hourbell', 'cheer', 'dogB']); this.box.setAttribute('role', 'img'); }
  put(d) { this.box.setAttribute('aria-label', d.text); if (this.d?.key === d.key) { this.d = d; return; } this.begin(d, planOf(d.raced.length, d.cups), true); }
  count() { this.box.disabled = !this.busy; }      // a tap ends it; after that it is a picture, and a controller goes past it
  // ---- what never moves
  bake() {
    const [b, l, d] = this.sheets(HIGH, LOW), k = this.k, x = b.getContext('2d'), p = new Pen(x, k), [a, y0, w, h] = PANE, f = .026, g = .018; p.fine = true; this.wall(x, b, d);
    p.at(0, this.y0, p => {
      p.r(a - f - g + .006, y0 - f - g - .008, w + 2 * (f + g), h + 2 * (f + g), 'rgba(20,14,8,.32)', 0); p.r(a - f - g, y0 - f, w + 2 * (f + g), h + 2 * f + g, '#E2DCC8', INK, 0, .002); p.r(a - g, y0 - g, w + 2 * g, h + 2 * g, '#EDE8D8', INK, 0, .002); p.r(a - g, y0 + h + g * .6, w + 2 * g, g * .4, 'rgba(40,30,18,.25)', 0); p.r(a + w + g * .25, y0 + h * .46, g * .5, .03, '#A9B2B6', INK, 0, .0014); p.r(a + w + g * .3, y0 + h * .46 - .045, g * .36, .055, '#C6CED2', INK, .003, .0014);
      p.r(-.01, -.03, 1.02, .03, 'rgba(24,14,6,.3)', 0); this.board(p); this.calendar(p); p.o(NAIL[0], NAIL[1], .005, '#8F9AA0', INK, .0014);
      p.r(a - f - g - .012, y0 - f - g - .006, w + 2 * (f + g) + .024, .02, '#EFEADA', INK, .002, .0018);
      p.in(.66, 0, p => { p.shade(0, .06, .45, .007); p.arc(.041, .046, .023, -1.45, 1.45, INK, .0135); p.arc(.041, .046, .023, -1.45, 1.45, '#93A5AC', .009); p.d('M-.04 .088L-.036 .008Q-.035 0 -.026 0H.026Q.035 0 .036 .008L.04 .088Z', p.g(-.04, 0, .04, 0, [0, '#C9D3D4'], [.4, '#DDE4E2'], [1, '#6F8087']), 1, .0018); p.e(0, .088, .04, .0095, '#E4EAE8', INK, .0014); p.e(0, .087, .034, .0068, '#3A2216', 0); });
    });
    x.setTransform(1, 0, 0, 1, 0, 0); x.clearRect(a * k, this.y0 - (y0 + h) * k, w * k, h * k);
    const y = l.getContext('2d'); y.fillStyle = '#463C36'; y.fillRect(0, 0, l.width, l.height); y.globalCompositeOperation = 'lighter'; soft(y, l.width * .66, l.height * .1, l.width * .72, l.height * 1.1, [255, 214, 158], .6); soft(y, l.width * .74, l.height * .4, l.width * .4, l.height * .7, [255, 220, 172], .22); y.globalCompositeOperation = 'source-over'; y.fillStyle = 'rgb(226,208,184)'; y.fillRect(a * k, this.y0 - (y0 + h) * k, w * k, h * k);
    this.garden();
  }
  calendar(p) {
    const [a, y, w] = CAL, raced = new Set(this.d.raced); p.r(a + .005, y - .006, w, 1.42 * w, 'rgba(12,8,4,.4)', 0); p.in(a, y, p => {
      p.r(0, 0, 1, 1.42, '#E4DBC2', INK, .006); p.r(0, 1.15, 1, .27, '#7E3228', INK, .006); this.text(p, 'TWENTY WEEKS', .5, 1.23, .15, .9, '#EBDCBC', 700); p.o(.5, 1.4, .016, '#8F9AA0', INK, .006);
      const W = .92 / 4, H = 1.06 / 5; for (let n = 0; n < WEEKS; n++) { const u = .04 + (n % 4) * W, v = 1.1 - ((n / 4 | 0) + 1) * H; if (raced.has(n + 1)) p.r(u, v, W, H, '#C9D8B4', 0); p.r(u, v, W, H, 0, 'rgba(60,48,34,.55)', 0, .007); p.t(String(n + 1), u + W / 2, v + H * .5 - .042, .118, '#33291E'); }
    }, 0, w);
    for (let n = 0; n < WEEKS - LEFT; n++) this.cross(p, n, 1);
  }
  // a week that is over: two strokes, never twice the same
  cross(p, n, u) { const [x, y, W, h] = cell(n), a = W * .3, b = h * .28, j = i => (hash(i, n, 7) - .5) * W * .12; for (const [q, s, e] of [[clamp(u / .4), [x - a + j(1), y + b + j(2)], [x + a + j(3), y - b + j(4)]], [clamp((u - .6) / .4), [x + a + j(5), y + b + j(6)], [x - a + j(7), y - b + j(8)]]]) if (q > 0) p.l([s, [mix(s[0], e[0], q), mix(s[1], e[1], q)]], '#3A3F58', .0042); }
  // ---- the garden, bare and white: two sheets, so that the snow can come over it
  garden() {
    const w = Math.ceil(PANE[2] * this.k), h = Math.ceil(PANE[3] * this.k), g = this.g = w / ACROSS, make = () => { const c = document.createElement('canvas'); c.width = w; c.height = h; return c; }, bare = this.bare = make(), snow = this.snow = make(), b = PLACES.garden.box(ACROSS), at = (c, f) => new Pen(c.getContext('2d'), g).at(w / 2, h - DOWN * g, f), W = '#EEF3F8';
    at(bare, p => PLACES.garden.base(p, b));
    // what stands in front of the sky, found by its colour: the sky of a row is the one most of it has at the top. The fireworks open behind it
    if (this.d.cups) { const sky = this.front = make(), q = bare.getContext('2d').getImageData(0, 0, w, h), z = q.data, tone = [0, 0, 0]; for (let j = 0; j < h; j++) { const row = []; for (let i = 0; i < w; i++) row.push((j * w + i) * 4); const lum = row.map(o => z[o] + z[o + 1] + z[o + 2]).sort((m, n) => m - n), top = lum[w * .97 | 0], o = row.find(o => z[o] + z[o + 1] + z[o + 2] >= top); if (j < h * .5) for (let c = 0; c < 3; c++) tone[c] = z[o + c]; for (const o of row) { const far = Math.abs(z[o] - tone[0]) + Math.abs(z[o + 1] - tone[1]) + Math.abs(z[o + 2] - tone[2]); z[o + 3] = j < h * .62 ? clamp((far - 14) / 40) * 255 : 255; } } sky.getContext('2d').putImageData(q, 0, 0); }
    at(snow, p => {
      for (const [a, W0, H0, r] of [[-5.4, 3.4, 2.3, 1.7], [2.2, 4, 2.6, 1.8]]) { const m = a + W0 / 2; p.p([[a - .3, H0 - .08], [m, H0 + r + .08], [a + W0 + .3, H0 - .08], [a + W0 + .1, H0 - .05], [m, H0 + r - .5], [a - .1, H0 - .05]], W, 0); p.r(a + W0 * .68 - .04, H0 + r * 1.1 - .02, .42, .12, W, 0, .05); }
      p.x.beginPath(); p.x.moveTo(b[0], -4); for (let a = b[0]; a <= b[1]; a += .15) p.x.lineTo(a, .2 + .05 * Math.sin(a * 1.7) + .03 * Math.sin(a * 4.1)); p.x.lineTo(b[1], -4); p.x.closePath(); p.x.fillStyle = p.g(0, .2, 0, -1.5, [0, '#DCE4EE'], [1, '#F4F7FA']); p.x.fill(); for (let i = 0; i < 26; i++) p.e(mix(b[0], b[1], hash(41, i)), -.1 - 1.2 * hash(42, i), .25 + .3 * hash(43, i), .025, 'rgba(120,140,170,.16)', 0);
      for (let a = b[0]; a < b[1]; a += .16) if (Math.abs(a + 1.55) > .16 && Math.abs(a - 1.55) > .12) p.o(a, 1.14 + .06 * Math.sin(a * 3) + .03 * hash(44, Math.round(a * 9)), .11, W, 0); for (let a = Math.ceil(b[0]); a < b[1]; a += 1.5) p.r(a - .02, 1.04, .14, .08, W, 0, .04); for (const y of [.42, .92]) p.l([[b[0], y], [b[1], y]], W, .045);
      p.r(-1.8, .1, .5, .16, W, 0, .07); p.r(1.42, .12, .27, .1, W, 0, .05); p.d('M.74 4.38H1.12L1.06 4.47H.8Z', W, 0);
    });
  }
  outside(x) {
    const { k, g, t, P } = this, [a, y0, pw, ph] = PANE, X = Math.round(a * k), Y = Math.round(this.y0 - (y0 + ph) * k), w = this.bare.width, h = this.bare.height, fall = this.still || !this.busy ? 1 : st(t, 1.6, 7.6), X0 = X + w / 2, Y0 = Y + h - DOWN * g, live = this.busy; x.save(); x.beginPath(); x.rect(X, Y, w, h); x.clip(); x.drawImage(this.bare, X, Y); x.globalAlpha = fall; x.drawImage(this.snow, X, Y); x.globalAlpha = 1;
    // the light outside: an afternoon that becomes a winter night, the lamp, and what the fireworks give
    const n = 6, W = Math.ceil(w / n) + 3, H = Math.ceil(h / n) + 3, m = this.dark ||= document.createElement('canvas'); if (m.width !== W || m.height !== H) { m.width = W; m.height = H; } const y = m.getContext('2d'), e = live ? st(t, .2, 5) : 1, on = live ? st(t, 2.2, 2.9) : 1; y.globalCompositeOperation = 'source-over'; y.fillStyle = `rgb(${[[176, 74], [166, 90], [178, 146]].map(([q, r]) => Math.round(mix(q, r, e)))})`; y.fillRect(0, 0, W, H); y.globalCompositeOperation = 'lighter'; const lit = (u, v, rx, ry, col, al) => soft(y, (X0 + u * g - X) / n + 1, (Y0 - v * g - Y) / n + 1, rx * g / n, ry * g / n, col, al);
    for (const [u, v, rx, ry, col, al] of PLACES.garden.lamps({})) lit(u, v, rx, ry, col, al * on * .9); const fire = live && P.fire != null ? FIRE.map(q => [t - P.fire - q[0], q]).filter(q => q[0] > 0 && q[0] < 2.2) : []; for (const [u, [, fx, fy, r, col]] of fire) { const q = st(u, 0, .14) * (1 - st(u, .3, 2.1)); lit(fx, fy, 3.4 * r, 3 * r, col, .4 * q); lit(fx, 0, 4 * r, .9, col, .3 * q); }
    x.globalCompositeOperation = 'multiply'; x.drawImage(m, 0, 0, W, H, X - n, Y - n, W * n, H * n); x.globalCompositeOperation = 'source-over';
    const p = new Pen(x, g); p.at(X0, Y0, p => {
      p.r(4.7, .83, .62, .76, '#E8BE72', 0); if (on > .02) p.fade(on, p => { p.e(.92, 4.23, .17, .05, '#FFEBC0', 0); p.glow(.92, 4.2, 1.1, [255, 196, 118], .42); p.glow(.92, 3.2, 1.5, [255, 196, 118], .13, 2.2); });
    });
    if (fire.length) { const c = this.sparks ||= document.createElement('canvas'); if (c.width !== w || c.height !== h) { c.width = w; c.height = h; } const y = c.getContext('2d'); y.setTransform(1, 0, 0, 1, 0, 0); y.globalCompositeOperation = 'source-over'; y.clearRect(0, 0, w, h); new Pen(y, g).at(w / 2, h - DOWN * g, p => { for (const [u, q] of fire) this.burst(p, u, q); }); y.setTransform(1, 0, 0, 1, 0, 0); y.globalCompositeOperation = 'destination-out'; y.drawImage(this.front, 0, 0); x.drawImage(c, X, Y); }
    // every flake falls by itself, near ones bigger and quicker; the last ones reach the ground before the picture stops
    if (live) { const many = 74, come = st(t, 1.1, 3.6) * (1 - st(t, P.end - 2.2, P.end - .2)); x.fillStyle = '#F2F6FB'; for (let j = 0; j < many; j++) { const near = j % 3 === 0, [u, r] = lone(t, near ? .2 : .13, j, 71), size = (near ? 1.5 : .9) * (.7 + .6 * r(3)) * w / 200, show = clamp(come * many - (j * 29 % many)); if (show <= 0) continue; x.globalAlpha = (near ? .95 : .7) * show * Math.min(1, (1 - u) * 9); x.beginPath(); x.arc(X + (r(1) * 1.1 - .05) * w + (4 + 5 * r(2)) * w / 200 * Math.sin(t * (.8 + r(4)) + j), Y + u * (h * (near ? 1.02 : .86)) - 3, size, 0, TAU); x.fill(); } x.globalAlpha = 1; }
    x.restore();
  }
  // a rocket that has opened: sparks that slow down, sink and go out, each a little sooner or later
  burst(p, u, [at, a, b, r, col]) { const n = 38, c = `rgb(${col})`; if (u < .5) p.glow(a, b, r * .7 * (.4 + u), col, .5 * (1 - u / .5)); for (let i = 0; i < n; i++) { const e = i / n * TAU + hash(at * 10 | 0, i) * .2, v = r * (.62 + .42 * hash(51, i, at * 10 | 0)), life = 1.35 + .7 * hash(52, i), q = u / life; if (q >= 1) continue; const f = s => { const z = 1 - Math.exp(-3.1 * s); return [a + Math.cos(e) * v * z, b + Math.sin(e) * v * z - .34 * s * s]; }; p.fade((1 - q) ** .8, p => { p.l([f(Math.max(0, u - .2)), f(u)], c, .045); const [x, y] = f(u); p.o(x, y, .036, '#FFF6DE', 0); }); } }
  // ---- what one started in: a bunch of paper bands on the nail, the newest in front
  bands(p, a, b, sway) { const n = Math.min(10, this.d.raced.length); p.in(a, b, p => { for (let i = 0; i < n; i++) { const e = (i - (n - 1) / 2) * (n > 5 ? .085 : .12) + (hash(61, i) - .5) * .05, c = BAND[i % BAND.length], l = .088 + .014 * hash(62, i); p.in(0, 0, p => { p.x.beginPath(); p.x.ellipse(0, -l / 2, .017, l / 2, 0, 0, TAU); p.x.strokeStyle = INK; p.x.lineWidth = .0125; p.x.stroke(); p.x.strokeStyle = c; p.x.lineWidth = .0092; p.x.stroke(); p.r(-.006, -l - .003, .012, .008, 'rgba(255,255,255,.55)', 0); }, e); } }, sway); }
  draw() {
    if (!this.base) this.bake(); const { x, k, P, t } = this, p = new Pen(x, k), live = this.busy, arm = live ? this.arm() : null; p.fine = true; x.setTransform(1, 0, 0, 1, 0, 0); x.globalCompositeOperation = 'source-over'; this.outside(x); x.drawImage(this.base, 0, 0);
    p.at(0, this.y0, p => {
      for (const [at, n] of P.cross) this.cross(p, n, live ? clamp((t - at) / .39) : 1);
      if (P.hung != null && t >= P.hung) { const u = t - P.hung; this.bands(p, NAIL[0], NAIL[1] + .004, live ? .3 * Math.exp(-2.2 * u) * Math.sin(u * 7.5) : 0); p.o(NAIL[0], NAIL[1] + .002, .0045, '#8F9AA0', INK, .0012); }
      if (this.d.cups && (!live || t >= P.set)) this.cup(p, CUP[0], 0, live && P.fire != null ? this.shine(t - P.fire) : 0);
      if (live) for (let n = 0; n < 4; n++) { const u = stream(t, .22, n, 4); p.glow(.655 + .008 * Math.sin(u * 5 + n), .1 + .07 * u, .008 + .016 * u, [226, 214, 196], .16 * Math.sin(u * Math.PI) * (1 - st(t, P.end - 1.4, P.end - .1))); }
      if (arm) { if (arm.hold === 'cup') this.cup(p, arm.x - .04, arm.y - CUP[1], 0); if (arm.hold === 'bands') this.bands(p, arm.x - .004, arm.y - .012, .12 * Math.sin(t * 6)); if (arm.hold === 'pencil') p.in(arm.x, arm.y, p => { p.r(.016, -.0045, .1, .009, '#B33A2C', INK, .001, .0014); p.p([[.018, -.0045], [0, 0], [.018, .0045]], '#D9BE92', INK, .0012); p.p([[.006, -.0015], [0, 0], [.006, .0015]], '#2A2E44', 0); }, .95); this.reach(p, arm.hold === 'pencil' ? { ...arm, x: arm.x + .022, y: arm.y + .036 } : arm); }
    });
    x.globalCompositeOperation = 'multiply'; x.drawImage(this.light, 0, 0); x.globalCompositeOperation = 'source-over';
  }
  shine(u) { return u < 0 ? 0 : Math.max(0, ...FIRE.map(([a]) => u > a ? st(u - a, 0, .14) * (1 - st(u - a, .3, 1.8)) : 0)); }
  cup(p, a, b, lit) { p.in(a, b, p => { if (!b) p.shade(0, .06, .5, .007); trophy(p, .215, { text: String(this.d.cups) }); if (lit > .02) p.glow(-.02, .14, .035, [255, 250, 226], .5 * lit); }); }
}
