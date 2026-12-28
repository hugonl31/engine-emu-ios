// Every car's real instruments, seen from the driver's seat (rule 340): which clocks, where they stand, their scales, figures, needles and light at night. What each was measured against: work/dials.md.
// The faces are painted once, by Cab, into the layer of the dashboard; a picture later costs only the needles and the digits of a screen.
//   const c = new Clocks(); c.set(car, spec, limiter); c.paint(ctx, { tone, glow, on, kc }); c.live(ctx, t, dt, { hour })     both contexts: centimetres of the cabin, y DOWN, from the horizon
// A clock: { k: what it shows, x, y (up, as in ends/*.js), r, … } over the look of its car. Angles in degrees on the clock: 0 up, 90 right.
import { Pen } from '../dials.js'; import { U } from '../units.js';
const TAU = Math.PI * 2, clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, mix = (a, b, f) => a + (b - a) * f, rad = d => (d - 90) * Math.PI / 180;
const HEX = new Map(), rgb = c => { if (Array.isArray(c)) return c; let q = HEX.get(c); if (!q) HEX.set(c, q = [1, 3, 5].map(i => parseInt(c.slice(i, i + 2), 16))); return q; }, css = (v, a = 1) => `rgba(${v.map(n => Math.round(clamp(n, 0, 255)))},${a})`;
export const LEAST = 5;      // no figure lower than this many points of the page: left out instead

// ---- how figures are written: strokes, as on the dials of the page -------------------------------------------------------------------------------------------------------------
const SANS = { w: .6, t: .155, r: 1 }, DIN = { w: .56, t: .145, r: .9 }, WIDE = { w: .8, t: .16, r: .5 }, BOLD = { w: .62, t: .2, r: 1, gap: .2 }, TALL = { w: .46, t: .16, r: .8 }, LEAN = { w: .6, t: .16, r: .7, sl: .18 }, FINE = { w: .6, t: .12, r: 1 };
// what a clock shows, from the values the game has. lo, hi: ends of the scale; q: how fast its needle follows (a second), move: a large needle with weight
const VDO = { E: [[0, 'E'], [1, 'F']], R: [[0, 'R'], [1, '1']], O: [[0, '0'], [1, '1']] };
const KIND = {
  fuel: { s: [0, 1], q: 1.7, v: (t, s) => (t.fuelL || 0) / (s.tank?.max || s.tank || 60), parts: 4, lab: VDO.E, icon: 'pump', hot: [0, .1] },
  water: { s: [50, 130], q: 1.5, v: t => t.coolT ?? 20, parts: 4, lab: [[50, 'C'], [130, 'H']], icon: 'heat', hot: [116, 130] },
  oilT: { s: [50, 150], q: 1.5, v: t => t.oilT ?? 20, parts: 4, icon: 'oil', hot: [135, 150] },
  oilP: { s: [0, 5], q: 6, v: t => t.oilP || 0, parts: 5, icon: 'oil' },
  boost: { s: [-1, 1.5], q: 13, v: t => t.boost || 0, rest: 0, parts: 5 },
  fuelP: { s: [0, 1], q: 4, v: t => t.running ? .55 : 0, parts: 4, icon: 'pump' },
  volt: { s: [8, 16], q: 3, v: t => t.running ? 13.9 : lit(t) ? 12.3 : 0, parts: 4, icon: 'cell' },
  rpm: { main: 1, v: t => t.rpm || 0 }, kmh: { main: 1, v: t => Math.abs(t.kmh || 0) * U.k },
  time: {}, lcd: {}, drum: {}, scr: {},
};
const MOVE = { cable: [26, .6], coil: [34, .72], motor: [46, .95] };
const M = (x, y, r, o) => ({ k: 'rpm', x, y, r, ...o }), V = (x, y, r, o) => ({ k: 'kmh', x, y, r, ...o }), S = (k, x, y, r, o) => ({ k, x, y, r, ...o });
// speed: [top km/h, every, top mph, every]
const W = '#EEF0F0', RED = '#E2341E', ORANGE = '#F0641E';
const DARK = { c: ['#17191B', '#0B0C0D'], ink: W, hot: '#E03222', nd: ORANGE, nk: 'taper', st: SANS, rim: 'black', n: '#D8E4DC', a: [-128, 128], move: 'motor' };

// ---- screens, drawn flat. p: Glass (centimetres), v: the readings, t: the telemetry, c: the clock, D: Clocks -----------------------------------------------------------------------
const bar = (p, x, y, w, h, f, on, off = '#20282D') => { p.rect(x, y, w, h, off); p.rect(x, y, w * clamp(f), h, on); };
const icons = {
  pump(p, x, y, h, c, w) { const q = h / 2; p.line(c, w, x - q * .62, y + q, x + q * .3, y + q); p.x.strokeRect(x - q * .5, y - q, q * .68, q * 2); p.line(c, w, x - q * .5, y - q * .2, x + q * .18, y - q * .2); p.line(c, w, x + q * .18, y - q * .1, x + q * .5, y, x + q * .5, y + q * .6, x + q * .82, y + q * .6, x + q * .82, y - q * .45, x + q * .45, y - q * .85); },
  heat(p, x, y, h, c, w) { const q = h / 2; p.line(c, w, x, y - q, x, y + q * .3); p.line(c, w, x, y - q * .8, x + q * .5, y - q * .8); p.line(c, w, x, y - q * .3, x + q * .5, y - q * .3); p.disc(x, y + q * .35, q * .26, c); for (const m of [-1, 1]) p.line(c, w, x + m * q * .45, y + q * .55, x + m * q * .75, y + q * .4, x + m * q, y + q * .55); p.line(c, w, x - q, y + q, x - q * .5, y + q * .82, x, y + q, x + q * .5, y + q * .82, x + q, y + q); },
  oil(p, x, y, h, c, w) { const q = h / 2; p.line(c, w, x - q, y - q * .3, x - q * .6, y - q * .1, x - q * .6, y + q * .55, x + q * .35, y + q * .55, x + q, y - q * .35, x + q * .45, y - q * .1, x - q * .6, y - q * .1); p.line(c, w, x - q * .1, y - q * .1, x - q * .1, y - q * .45); p.line(c, w, x - q * .35, y - q * .45, x + q * .15, y - q * .45); p.disc(x + q, y + q * .15, q * .14, c); },
  cell(p, x, y, h, c, w) { const q = h / 2; p.x.strokeStyle = c; p.x.lineWidth = w; p.x.strokeRect(x - q * .9, y - q * .4, q * 1.8, q * 1.1); for (const m of [-1, 1]) { p.line(c, w, x + m * q * .5, y - q * .4, x + m * q * .5, y - q * .7); p.line(c, w, x + m * q * .5 - q * .2, y + q * .15, x + m * q * .5 + q * .2, y + q * .15); } p.line(c, w, x + q * .5, y - q * .05, x + q * .5, y + q * .35); },
};
class Glass extends Pen {
  // letters of the page's own face; h: height of a capital
  tx(s, x, y, h, c, al = 'center', w = 600, sx = 1) { if (h * this.kc < LEAST * .98) return 0; const q = this.x, f = 1 / 32; q.save(); q.translate(x, y); q.scale(h / .7 * f * sx, h / .7 * f); q.font = `${w} 32px "Barlow Condensed","Arial Narrow",sans-serif`; q.textAlign = al; q.textBaseline = 'alphabetic'; q.fillStyle = c; q.fillText(s, 0, .35 * 32); q.restore(); return 1; }
  num(s, x, y, h, c, st = DIN) { return h * this.kc < LEAST * .98 ? 0 : (this.figs(s, x, y, h, c, st), 1); }
  icon(k, x, y, h, c) { if (h * this.kc < 6.5) return; this.x.lineCap = this.x.lineJoin = 'round'; this.x.strokeStyle = c; this.x.lineWidth = Math.max(h * .1, .7 / this.kc); icons[k](this, x, y, h, c, Math.max(h * .1, .7 / this.kc)); this.x.lineCap = 'butt'; this.x.lineJoin = 'miter'; }
}
const TEMPS = (p, v, x, y, w, col, dim, gap = 2.5) => { [['heat', (v.water - 40) / 90, v.water > 116], ['oil', (v.oilT - 40) / 110, v.oilT > 135], ['pump', v.fuel, v.fuel < .1]].forEach(([k, f, hot], i) => { p.icon(k, x + .9, y + i * gap, 1.6, hot ? '#FF4A30' : dim); bar(p, x + 2.4, y + i * gap - .3, w - 2.4, .6, f, hot ? '#FF4A30' : col); }); };
const wedge = (p, x, y, r0, r1, a, b, c) => { const q = p.x; q.fillStyle = c; q.beginPath(); q.arc(x, y, r1, a, b); q.arc(x, y, r0, b, a, true); q.closePath(); q.fill(); };

// ---- the cars ------------------------------------------------------------------------------------------------------------------------------------------------------------------
const golf = { ...DARK, nd: RED, st: DIN, n: '#5F92FF', nn: '#FF3020' }, dash75 = { ...DARK, c: ['#1B1C1D', '#101112'], move: 'cable' };
export const PANELS = {
  // Detroit 2010: two square pods, speed left, revs right, a red ring glowing inside, fuel and water in a window at the foot of each
  0: { ...DARK, nd: RED, n: '#BFEFFF', nn: '#FF3A24', st: WIDE, a: [-122, 122], list: [
    V(-11.6, -25.4, 8.6, { fh: .138, sp: [280, 20, 180, 20], ring: ['#C8301F', .6], foot: 1 }), M(11.6, -25.4, 8.6, { max: 8000, ring: ['#C8301F', .6], foot: 1 }),
    S('water', -11.6, -32.8, 3.2, { bare: 1, a: [-38, 38], hub: 0, nl: .8 }), S('fuel', 11.6, -32.8, 3.2, { bare: 1, a: [-38, 38], hub: 0, nl: .8 }), { k: 'lcd', x: 0, y: -25.4, w: 4.8, h: 3, what: 'trip', bg: '#1C262B', lit: '#BFEFFF', glass: 1 }] },
  // the dragstrip 1970: the cup on the column, five clocks on a plate of brushed metal
  1: { ...DARK, move: 'cable', st: BOLD, nd: '#FF7A1A', n: '#C9D8C4', list: [
    M(0, -24.8, 9.8, { max: 8000, band: '#2F86D8', a: [-135, 135], rim: 'none' }), S('oilP', 21, -28.6, 4.2, { rim: 'chrome', s: [0, 6] }), S('water', 31.4, -28.8, 4.2, { rim: 'chrome' }), V(43.4, -30.6, 6.4, { sp: [240, 40, 160, 20], rim: 'chrome', side: 1 }), S('boost', 55.6, -28.8, 4.2, { rim: 'chrome', s: [-1, 2] }), S('fuelP', 66, -28.6, 4.2, { rim: 'chrome' })] },
  // Modena 2010: the yellow clock, zero straight down; a screen on either side, speed on the right one
  2: { ...DARK, st: WIDE, nd: '#D4180E', list: [
    M(0, -24.8, 9.6, { c: ['#FFD82B', '#F0B400'], ink: '#17150E', hot: '#C31208', n: null, nf: ['#E0AE10', '#C08A00'], max: 10000, a: [180, 450], rim: 'black', mark: 'arc', gearbox: 1, sweep: 1 }),
    { k: 'scr', x: -18.6, y: -29.4, w: 10.6, h: 10, on(p, v) { TEMPS(p, v, -5, -2.8, 9.6, '#E8EDEE', '#A9B6BC', 2.9); } },
    { k: 'scr', x: 18.6, y: -29.4, w: 10.6, h: 10, on(p, v) { ringed(p, 0, 0, 4.7, v.speed / v.sp, '#FFFFFF', '#D4180E'); p.num(v.speed, 0, .1, 2.1, '#FFFFFF'); p.tx(U.n, 0, 2.6, 1.05, '#A9B6BC'); } }] },
  // Sant'Agata 2014: nothing but one wide screen; the revs in the middle, gear and speed beside them
  3: { ...DARK, st: LEAN, list: [{ k: 'scr', x: 0, y: -25.6, w: 55, h: 19.6, bg: 0, main: 'rpm', sides: 1, r: 9.6, a: [-140, 140], on(p, v, t, c, D) {
    if (D.own) { p.num(v.speed, 20, -2.6, 4, '#F4F7F8', LEAN); p.tx(U.n, 20, 1.6, 1.15, '#93A1A8'); TEMPS(p, v, -26, -4, 10, '#6FB4FF', '#A9B6BC', 3.1); D.show(p, 'time', 20, 5.4, 1.25, '#93A1A8'); return; } const r = 9.2, y = -.4, a = f => rad(mix(-140, 140, clamp(f))), q = v.rpm / v.max; wedge(p, 0, y, 7.9, 9.1, a(0), a(v.red / v.max), '#2B3338'); wedge(p, 0, y, 7.9, 9.1, a(v.red / v.max), a(1), '#7A1A10'); if (q > .004) wedge(p, 0, y, 7.9, 9.1, a(0), a(q), v.rpm > v.red ? '#FF3A1E' : '#F1F4F5');
    for (let i = 0; i <= v.max / 1000; i++) { const g = a(i * 1000 / v.max), C = Math.cos(g), s = Math.sin(g); p.line('#0B1014', .28, C * 7.8, y + s * 7.8, C * 9.2, y + s * 9.2); p.num(i, C * 6.7, y + s * 6.7, 1.05, i * 1000 >= v.red ? '#FF5A3A' : '#DDE4E7', LEAN); }
    p.num(v.gear, 0, y - .2, 5.4, '#FF5A26', { w: .62, t: .15, r: .35, sl: .2 }); p.num(v.speed, 19, -2.6, 4, '#F4F7F8', LEAN); p.tx(U.n, 19, 1.6, 1.15, '#93A1A8'); TEMPS(p, v, -25.4, -4, 11, '#6FB4FF', '#A9B6BC', 3.1); D.show(p, 'time', 19, 5.4, 1.25, '#93A1A8'); } }] },
  // Maranello 2017: one red clock standing proud between two dark screens
  4: { ...DARK, st: WIDE, nd: '#F6F7F7', list: [
    M(0, -24.6, 9.6, { c: ['#C81C1C', '#8E0C10'], ink: '#FFFFFF', hot: '#FFD84A', nf: ['#A81616', '#6E070A'], n: '#FFFFFF', max: 10000, a: [180, 450], gearbox: 1, sweep: 1 }),
    { k: 'scr', x: -18.2, y: -30.5, w: 12.4, h: 11, on(p, v) { TEMPS(p, v, -5.4, -2.9, 10.8, '#7FD0F0', '#9DB0BA', 2.9); } },
    { k: 'scr', x: 18.2, y: -30.5, w: 12.4, h: 11, on(p, v) { ringed(p, 0, 0, 5, v.speed / v.sp, '#FFFFFF', '#E2281E'); p.num(v.speed, 0, .1, 2.2, '#FFFFFF'); p.tx(U.n, 0, 2.7, 1.05, '#9DB0BA'); } }] },
  // 2002: no dashboard at all. Everything stands on the wheel: a grey crystal window and a row of lamps above it
  5: { ...DARK, list: [{ k: 'scr', wheel: 1, x: 0, y: 5.4, w: 12.4, h: 7.4, bg: '#8D9B8C', off: '#5C665C', main: 'rpm', r: 6, on(p, v, t) {
    const f = clamp((v.rpm / v.best - .8) / .2), I = '#14190F'; for (let i = 0; i < 10; i++) { const on = f * 10 > i, c = i < 4 ? '#30D060' : i < 8 ? '#FF3020' : '#4C7CFF'; if (on) { p.x.globalAlpha = .25; p.disc(-5.4 + i * 1.2, -5, .8, c); p.x.globalAlpha = 1; } p.disc(-5.4 + i * 1.2, -5, .42, on ? c : '#23282B'); }
    p.num(v.gear, 0, .2, 4.6, I, { w: .6, t: .17, r: .5 }); p.num(Math.round(v.rpm / 100) * 100, 3.8, -2, 1.15, I, TALL); p.num(v.speed, -4, -2, 1.3, I, TALL); p.num(Math.round(v.water), -4, 2, 1.1, I, TALL); p.num(Math.round(v.oilT), 4, 2, 1.1, I, TALL); bar(p, -5.8, -3.45, 11.6, .5, v.rpm / v.max, I, '#7F8C7E'); } }] },
  // Stuttgart 1995: five in a row, overlapping, the revs largest and in the middle
  6: { ...DARK, st: BOLD, nd: '#FF5A1E', n: '#E6E9DC', rim: 'thin', a: [-125, 125], list: [
    S('fuel', -29.6, -26.4, 5.6, { a: [150, 30], lab: [[0, '0'], [1, '1']], parts: 4, off: [1, 0], nl: .62 }), { k: 'oilT', x: -17, y: -25.6, r: 6.2, a: [220, 320], off: [-1.4, 0], nl: .6, parts: 3, lab: [], pic: 0 }, { k: 'oilP', x: -17, y: -25.6, r: 6.2, bare: 1, a: [140, 40], off: [1.4, 0], nl: .6, parts: 5, lab: [[1, '1'], [3, '3'], [5, '5']], pic: 0 },
    V(17, -25.8, 6.9, { sp: [300, 40, 180, 20], from: 20 }), S('time', 30.2, -27, 5.6), M(0, -25, 9.6, { max: 7600, mark: 'ticks', a: [-132, 118], cap: [['1/min x1000', 0, -.3]], lcd: 'trip', lc: '#FF6A1E' })] },
  // Japan 1994: the arch round the driver. Speed left, revs in the middle, fuel over water at the right; the scale of the cars sold in Europe
  7: { ...DARK, st: LEAN, nd: '#FF6A34', n: '#F2F4EE', move: 'coil', list: [V(-21.6, -29.6, 8.6, { sp: [280, 20, 180, 20], a: [-118, 128] }), S('fuel', 21.6, -29.6, 8.6, { a: [-100, 4], lab: VDO.E, nl: .8, fh: .15, pic: 0 }), S('water', 24.2, -33.2, 4.6, { bare: 1, a: [-58, 72], parts: 3, pic: 0, nl: .85 }), M(0, -24.8, 9.6, { max: 9000, a: [-128, 118], mark: 'arc' }), S('time', 47.4, -35.4, 4.8)] },
  // 1985, the works car: a flat black panel full of separate clocks, the large one black on white
  8: { ...DARK, move: 'coil', st: SANS, n: '#E9D9A8', rim: 'thin', list: [
    M(0, -27.8, 9.1, { c: ['#EEF0EC', '#D8DAD4'], ink: '#15171A', hot: '#C8231A', nd: '#D22A1C', nf: ['#A89C6C', '#8A7E52'], n: null, max: 10000, a: [-140, 118], hub: .2 }), V(-24.2, -30.4, 5.2, { sp: [220, 40, 140, 20], side: 1 }), S('oilT', -15.6, -31.4, 3.5, { rim: 'steel' }), S('water', -13.8, -23.2, 3.2), S('volt', -21.4, -22.2, 2.6), S('boost', 13.6, -22.8, 3.4, { s: [-1, 2] }), S('oilP', 13.8, -30.8, 3.4, { half: '#46929E', s: [0, 8] }), S('fuelP', 21.4, -28.4, 3.4), S('fuel', 63.4, -22.4, 3), S('time', 71, -22.4, 3)] },
  // Swindon 2001: white discs that overlap under a loaf of a hood; revs left, the large speedometer in the middle, water and fuel right
  9: { ...DARK, c: ['#E9EAE6', '#D5D7D2'], ink: '#17191B', hot: '#CF2618', nd: '#D8301E', st: LEAN, n: null, nf: ['#C98A3A', '#B07026'], rim: 'thin', list: [M(-13.3, -26, 5.8, { max: 9000, major: 1000, a: [-140, 96], sub: 5, side: 1 }), S('fuel', 13.3, -26, 5.8, { a: [-28, 60], off: [0, .01], nl: .8, pic: 0 }), S('water', 13.3, -26, 5.8, { bare: 1, a: [170, 116], off: [0, .01], nl: .8, pic: 0, hub: .2 }), V(0, -23.8, 8.3, { sp: [260, 20, 160, 20], a: [-128, 128] })] },
  // Gunma 2005: the large rev counter in front, the two others half behind it like shoulders; red figures, bright rings
  10: { ...DARK, ink: '#FF4A34', hot: '#FF2A18', nd: '#F6E9E4', st: LEAN, n: '#FF3A28', nn: '#FFD8D0', rim: 'steel', list: [S('water', -14, -26.6, 5.7, { a: [-140, -40], nl: .8, sweep: 1, off: [0, .01], pic: 0 }), S('fuel', -14, -26.6, 5.7, { bare: 1, a: [140, 40], nl: .8, sweep: 1, off: [0, .01], pic: 0, hub: .2 }), V(14, -26.6, 5.9, { sp: [260, 40, 160, 20], a: [-126, 126], side: 1, sweep: 1 }), M(0, -24.2, 8.5, { max: 9000, a: [-122, 122], sweep: 1 })] },
  // Hiroshima 1989: a flat arch; four small ones two by two on the left, then the revs, then the speed
  11: { ...DARK, ink: '#F0A050', n: '#FF9A30', nd: '#F2EFE6', nn: '#FFE6C0', hot: '#E2301C', st: SANS, rim: 'none', move: 'coil', list: [S('oilP', -16.2, -22.6, 2.9, { s: [0, 8] }), S('water', -9.8, -22.6, 2.9), S('volt', -16.2, -29.2, 2.9), S('fuel', -9.8, -29.2, 2.9), M(1.4, -25.6, 7.7, { max: 10000, a: [-130, 116] }), V(14.2, -26.6, 5.4, { sp: [240, 40, 160, 20], a: [-128, 128], side: 1 })] },
  // the chrome console on the tank, 2010: one large clock, and it shows the speed. This one never had a rev counter there
  12: { ...DARK, ink: '#EFE6CC', n: '#F2A040', nd: '#F0701E', st: TALL, rim: 'none', move: 'motor', list: [V(0, -35.2, 8.7, { sp: [200, 20, 120, 10], a: [-126, 126], moon: '#2A2C2D', lcd: 'trip', lc: '#F0A040' })] },
  // 2015: one colour screen. A band of revs that climbs and then runs level, a large speed, the gear in a green field
  13: { ...DARK, st: LEAN, list: [{ k: 'scr', x: 0, y: -26, w: 34, h: 20, bg: 0, main: 'rpm', r: 9, on(p, v, t, c, D) {
    const n = 40, X = i => -13.2 + i / n * 26.4, H = i => i < 12 ? mix(1.1, 3.2, i / 12) : 3.2, L = v.rpm / v.max * n, R = v.red / v.max * n; for (let i = 0; i < n; i++) { const h = H(i + .5); p.rect(X(i), -3.6 - h, 26.4 / n * .8, h, i < L ? i >= R ? '#FF3A24' : '#F2F6F7' : i >= R ? '#5A1A14' : '#27303A'); }
    const s = Math.ceil(v.max / 8000); for (let i = 0; i <= v.max / 1000; i += s) p.num(i, X(i / (v.max / 1000) * n), -2.4, 1.1, i * 1000 >= v.red ? '#FF6A54' : '#C6D0D6', LEAN);
    p.num(v.speed, -2.6, 2.4, 5, '#FFFFFF', LEAN); p.tx(U.n, -2.6, 6.2, 1.2, '#93A3AD'); p.box(7.4, -.6, 5.6, 6.6, .7, v.gear === 'N' ? '#17904C' : '#0F6E8E'); p.num(v.gear, 10.2, 2.7, 4.4, '#FFFFFF', { w: .6, t: .16, r: .6 }); p.icon('heat', -13.6, 1.4, 1.6, v.water > 112 ? '#FF4A30' : '#93A3AD'); p.num(Math.round(U.of('temp', v.water)), -11, 1.4, 1.2, '#DDE5E9'); p.icon('pump', -13.6, 4.6, 1.6, v.fuel < .12 ? '#FFB020' : '#93A3AD'); bar(p, -12.1, 4.3, 3.4, .7, v.fuel, '#DDE5E9'); } }] },
  // about 1990, off the road: one grey crystal window for speed, way and time. No rev counter on such a machine
  14: { ...DARK, list: [{ k: 'scr', x: 0, y: -24.2, w: 17.6, h: 13.4, bg: '#98A392', off: '#7C8678', nbg: '#B9AE7A', main: 'kmh', r: 7.5, on(p, v, t, c, D) { const I = '#1A1F16', G = 'rgba(26,31,22,.07)'; p.seg(v.speed, -.6, -2, 6, I, G, { cells: 3, sl: .06 }); p.tx(U.n, 6.6, 2.1, 1.1, I); D.show(p, 'trip', -4, 4.6, 1.9, I); D.show(p, 'time', 4.8, 4.6, 1.5, I); } }] },
  // an American lorry of 2008: rings of chrome in walnut, revs left, speed right, small ones at the ends and on the panel in the middle
  15: { ...DARK, st: SANS, nd: '#F07820', n: '#F2C070', rim: 'none', move: 'coil', list: [M(-8.4, -27.2, 9.2, { max: 3000, major: 500, mult: 100, sub: 5, a: [-128, 128], green: [1150, 1750], cap: [['RPM x100', 0, .3]] }), V(12.6, -27.2, 8.4, { sp: [140, 20, 90, 10], a: [-128, 128] }), S('oilP', -25.8, -22.8, 3.7, { s: [0, 7] }), S('water', -25.8, -32.6, 3.7), S('fuel', 27, -22.8, 3.2), S('volt', 27, -31.6, 3.2),
    S('oilT', 42.4, -31, 3.65), S('boost', 52, -31, 3.65, { s: [0, 3] }), S('fuelP', 61.6, -31, 3.65)] },
  // Wolfsburg 2003: two rings, the revs left; water and fuel as two half clocks at the top of the field between them. Blue figures and red needles at night
  19: { ...golf, rim: 'thin', list: [M(-11.8, -26.2, 8, { max: 6000, a: [-126, 126], sub: 10, cap: [['1/min x1000', 0, .5]] }), V(11.8, -26.2, 8, { sp: [260, 20, 160, 20], a: [-126, 126] }), S('water', -2.3, -21, 2.9, { bare: 1, a: [-64, 30], parts: 2, lab: [], pic: 0, hubby: 1 }), S('fuel', 2.3, -21, 2.9, { bare: 1, a: [-30, 64], parts: 2, lab: [], pic: 0, hubby: 1 }), { k: 'lcd', x: 0, y: -27.6, w: 5.4, h: 5.6, what: 'time', under: 'trip', bg: '#1B1112', lit: '#FF3A2A' }] },
  // Hinckley 2018: a colour screen. Two wings of revs unfold from the foot, the gear in green between them, the speed under it
  20: { ...DARK, list: [{ k: 'scr', x: 0, y: -24.9, w: 28, h: 20, bg: 0, main: 'rpm', r: 9, on(p, v, t) {
    const f = v.rpm / v.max, R = v.red / v.max; for (const m of [-1, 1]) for (let i = 0; i < 16; i++) { const g = (i + .5) / 16, y = 7.6 - i * .92, x0 = m * (6.6 + Math.sin(g * 2.6) * 3.4), w = 2.1; p.rect(m > 0 ? x0 : x0 - w, y, w, .68, g < f ? g >= R ? '#FF3A24' : '#F0F4F6' : g >= R ? '#54180F' : '#262E33'); }
    p.num(v.gear, 0, -4, 5, '#3BE07A', { w: .62, t: .15, r: .5 }); p.num(v.speed, 0, 2.9, 4, '#FFFFFF', DIN); p.tx(U.n, 0, 6.4, 1.15, '#93A3AD'); } }] },
  // Wolfsburg 2017: two deep rings of chrome, water and fuel at their feet, a small colour screen between them
  21: { ...golf, n: '#F2F5F7', rim: 'ring', list: [M(-11.9, -25.8, 8, { max: 8000, a: [-128, 128], sub: 5, foot: 2 }), V(11.9, -25.8, 8, { sp: [280, 40, 180, 20], from: 0, a: [-128, 128], foot: 2 }), S('water', -11.9, -29.6, 3.3, { bare: 1, a: [-62, 62], parts: 2, lab: [], hub: 0, pic: 0 }), S('fuel', 11.9, -29.6, 3.3, { bare: 1, a: [-62, 62], parts: 2, lab: [], hub: 0, pic: 0 })] },      // the small screen between the two is gone: the player's own dial covers half of it and says the same
  // Hanover 1968: three round holes. The large one is the speedometer; fuel left, the clock right. It never had a rev counter
  22: { ...dash75, nd: '#EDEBE2', nk: 'stick', st: TALL, n: '#CDD6B4', rim: 'black', list: [S('fuel', -16.4, -26.6, 5.6, { a: [-52, 52], off: [0, 1.6], lab: [[0, 'R'], [1, '1/1']], half: '#4A4C4B', nl: 1 }), S('time', 16.4, -26.6, 5.6, {}), V(0, -24.6, 9.1, { sp: [140, 20, 90, 10], a: [-136, 118], moon: '#B9B7AC', dark: 1, uy: .33, drum: -.3 })] },
  // Le Mans 1991: no needles. A half round crystal window in black, bars for the revs, figures under them
  23: { ...DARK, list: [{ k: 'scr', x: 0, y: -25, w: 21, h: 12.2, bg: '#8F9C8C', off: '#6B766A', nbg: '#A8B49A', main: 'rpm', r: 9, a: [-148, 148], on(p, v, t) {
    const I = '#161B12', a = f => rad(mix(-92, 92, f)), n = 38; for (let i = 0; i < n; i++) wedge(p, 0, 4.2, i / n >= v.red / v.max ? 7 : 7.8, 9.8, a(i / n) + .012, a((i + 1) / n) - .012, i / n < v.rpm / v.max ? I : 'rgba(22,27,18,.10)'); for (let i = 0; i <= v.max / 1000; i += 2) { const g = a(i * 1000 / v.max); p.num(i, Math.cos(g) * 5.9, 3.8 + Math.sin(g) * 5.7, 1.1, I); }
    p.seg(v.speed, 0, 1.4, 2.4, I, 0, { sl: .06 }); p.tx(U.n, 0, 3.6, 1.05, I); p.icon('heat', -8.8, -4.6, 1.5, I); p.seg(Math.round(v.water), -6.4, -4.6, 1.3, I, 0); p.icon('oil', 6, -4.6, 1.5, I); p.seg(Math.round(v.oilT), 8.6, -4.6, 1.3, I, 0); } }] },
  // Dearborn 1968: two deep ones, speed left, revs right, and three small ones above, in a plate of brushed metal
  24: { ...dash75, nd: '#F0401E', nk: 'stick', st: TALL, n: '#BFE0CF', rim: 'chrome', move: 'cable', list: [S('fuel', -22.6, -21.6, 2.9), S('oilP', 0, -20.9, 2.7, { s: [0, 6] }), S('water', 22.6, -21.6, 2.9), V(-11.2, -27.4, 7.8, { sp: [220, 20, 140, 10], a: [-140, 116], moon: '#A9ACAB', small: 1, dark: 1, uy: .26, drum: .52 }), M(11.2, -27.4, 7.8, { max: 8000, mult: 100, major: 500, sub: 5, a: [-140, 116], moon: '#A9ACAB', small: 1, mark: 'arc', cap: [['RPM x100', 0, .52]] })] },
  // Tochigi 1999: revs and speed side by side, water and fuel small at the ends; on the console the screen with its bars. The scale of the maker's own sports department
  25: { ...DARK, st: LEAN, nd: '#FF5A1E', ink: W, n: '#FF9A3A', rim: 'thin', list: [S('water', -20.8, -30.2, 4.3, { a: [-140, -20] }), S('fuel', 20.8, -30.2, 4.3, { a: [140, 20] }), M(-8.6, -27.2, 7.9, { max: 10000, a: [-140, 104], pts: [[0, -140], [3000, -92], [10000, 104]] }), V(8.6, -27.2, 7.9, { sp: [320, 40, 200, 20], a: [-126, 126] }),
    { k: 'scr', x: -49.2, y: -20.7, w: 16, h: 8, on(p, v, t) { [['BOOST', (v.boost + 1) / 2.6], ['OIL', (v.oilT - 40) / 110], ['WATER', (v.water - 40) / 90]].forEach(([n, f], i) => { p.tx(n, -7.4, -2.6 + i * 2.6, 1.1, '#C9D6DC', 'left'); bar(p, -.8, -3 + i * 2.6, 8.2, .9, f, ['#FFC23A', '#FF7A3A', '#58B8FF'][i]); }); } }] },
  // Garching 1985: speed left, revs right, water over fuel between them. Orange light
  26: { ...dash75, st: DIN, nd: '#F0501E', n: '#FF8A2E', rim: 'line', move: 'coil', list: [V(-13.2, -28.4, 8.6, { sp: [280, 20, 170, 20], from: 20, a: [-132, 118] }), M(13.8, -28.4, 8.6, { max: 8000, a: [-132, 118], cap: [['1/min x1000', 0, .42]] }), S('water', .3, -26.4, 3.2, { box: [5.6, 4.6], a: [-46, 46], off: [0, .8], parts: 3, nl: 1.05, lab: [] }), S('fuel', .3, -32.4, 3.2, { box: [5.6, 4.6], a: [-46, 46], off: [0, .8], parts: 4, nl: 1.05, lab: [] })] },
  // Modena 1962, built to race: one large rev counter, five small clocks, and no speedometer at all
  27: { ...dash75, ink: '#EEE6CC', st: { ...TALL, sl: .12 }, nk: 'lance', nd: '#EEE6CC', n: '#B9CFA6', rim: 'chrome', move: 'cable', list: [M(0, -27.6, 9.4, { max: 10000, mult: 100, major: 1000, sub: 10, a: [-140, 128] }), S('oilP', -16, -24.6, 3.9, { s: [0, 8] }), S('oilT', -16.4, -33.4, 3.9), S('water', 15, -23.8, 3.9), S('fuel', 24.2, -28, 3.9), S('fuelP', 15.8, -33.4, 3.9)] },
  // Dieppe 1980: the steep black box, two large clocks and a stair of small ones, all orange
  28: { ...DARK, ink: '#F08A2E', nd: '#F0501E', hot: '#E2301C', n: '#FF8A2E', st: SANS, rim: 'thin', move: 'coil', list: [V(-12, -27, 8, { sp: [220, 20, 140, 20], a: [-126, 126] }), M(6.6, -27, 8.7, { max: 8000, mult: 100, major: 1000, a: [-126, 126] }), S('water', -34.6, -24, 3.8), S('oilT', -26.4, -24, 3.8), S('fuel', -34.6, -35, 3.8), S('oilP', -26.4, -35, 3.8), S('boost', 21.4, -24, 3.8, { s: [-1, 1.5] }), S('volt', 29.8, -24, 3.8), S('fuelP', 21.8, -35, 3.8), S('time', 30.2, -35, 3.8)] },
  // Turin 1974: holes in a sheet of brushed aluminium. Four small ones two by two, then the revs, then the speed
  29: { ...dash75, st: SANS, nd: '#EBC76A', n: '#D6E2C0', rim: 'black', move: 'cable', list: [S('oilP', -26, -24, 3.7, { s: [0, 8] }), S('water', -16.4, -23.4, 3.7), S('fuel', -20, -32.4, 3.7), S('oilT', -10, -32.8, 3.7), M(5.4, -27, 8.7, { max: 9000, mult: 1000, major: 1000, sub: 10, a: [-126, 122] }), V(25, -27, 8.2, { sp: [260, 20, 160, 20], a: [-126, 126] })] },
  // Levallois 1970: one small round clock, and it shows the speed. A strip for the fuel, a needle for the charge
  30: { ...dash75, c: ['#D8D2BE', '#C8C1AA'], ink: '#201F1B', nd: '#C8321E', nk: 'stick', st: TALL, n: null, nf: ['#8F8A62', '#7A7550'], rim: 'black', move: 'cable', list: [V(0, -32.8, 8.2, { sp: [120, 20, 75, 10], a: [-126, 126], drum: .42 }), S('fuel', -9.8, -39.6, 3, { see: 1, box: [5, 2.4], a: [-50, 50], off: [0, 1.4], parts: 2, lab: [], pic: 0 }), S('volt', 9.8, -39.6, 3, { see: 1, box: [5, 2.4], a: [-50, 50], off: [0, 1.4], parts: 2, lab: [], pic: 0 })] },
  // Garching 1986: fuel, speed, revs, water behind one glass; at the foot of the revs the oil temperature
  31: { ...dash75, c: ['#1D1F21', '#141618'], st: DIN, nd: '#E63A22', n: '#FF9438', rim: 'line', move: 'coil', list: [S('fuel', -20.2, -31.4, 4, { a: [-100, 0], off: [1, 1], nl: .95 }), S('water', 20.2, -31.4, 4, { a: [100, 0], off: [-1, 1], nl: .95 }), V(-8.6, -26.6, 7.8, { sp: [260, 20, 160, 20], from: 20, a: [-128, 128] }), M(8.6, -26.6, 7.8, { max: 8000, a: [-122, 122], foot: 0 }), S('oilT', 8.6, -30.2, 3.8, { bare: 1, a: [-58, 58], parts: 4, lab: [], hub: 0, pic: 0 })] },
  // Stuttgart 1990: the small ones gathered in the left clock, the speed in the middle and largest, the revs at the right
  32: { ...dash75, c: ['#17191B', '#101214'], ink: '#F1EEE2', st: SANS, nd: '#F0701E', n: '#F4EDD2', rim: 'line', move: 'coil', list: [S('fuel', -20.4, -28.6, 7, { a: [-152, -84], lab: [[0, 'R'], [1, '1']], off: [0, .01], nl: .8, fh: .18, pic: 0, hub: 0 }), S('water', -20.4, -28.6, 7, { bare: 1, a: [-44, 44], off: [0, .01], nl: .8, lab: [], hub: 0, pic: 0 }), S('oilP', -20.4, -28.6, 7, { bare: 1, a: [152, 84], s: [0, 3], parts: 3, off: [0, .01], nl: .8, fh: .18, lab: [[0, '0'], [3, '3']], pic: 0, hub: .26 }), M(19, -28.8, 7, { max: 9000, a: [-124, 124], side: 1 }), V(0, -27.6, 9.2, { sp: [260, 20, 160, 20], from: 20, a: [-128, 128], drum: -.32 })] },
  // Surrey 2022: one large clock in a turned ring, its scale starting low on the right; a dark screen on either side
  33: { ...DARK, st: { w: .7, t: .14, r: .42 }, nd: '#F4F5F5', n: '#F4F6F6', list: [M(0, -26.8, 9.4, { max: 14000, a: [-220, 88], mark: 'arc', sub: 4 }),
    { k: 'scr', x: -21.6, y: -30, w: 21, h: 10.4, on(p, v) { p.num(v.speed, -1.2, -1, 4.4, '#FFFFFF'); p.tx(U.n, -1.2, 3.2, 1.2, '#93A3AD'); p.num(v.gear, 7.4, -.6, 3.2, '#FFFFFF'); } }, { k: 'scr', x: 21.8, y: -30, w: 21, h: 10.4, on(p, v) { TEMPS(p, v, -8.4, -2.9, 16.4, '#F2F5F6', '#93A3AD', 2.9); } }] },
  // Tochigi 2003: three pods that move with the column, revs largest and in the middle; three small ones on the console: oil pressure, the trip computer, volts
  34: { ...DARK, ink: '#FF8A3C', nd: '#F03A1E', hot: '#E22A18', st: SANS, n: '#FF8434', rim: 'ring', move: 'motor', list: [S('fuel', -17, -30.8, 7, { a: [-40, 90], off: [-1.8, 0], nl: .9, fh: .18 }), S('water', -17, -30.8, 7, { bare: 1, a: [176, 118], off: [-1.8, 0], nl: .9, fh: .18, pic: 0 }), V(17, -31, 7, { sp: [280, 40, 180, 20], a: [-126, 126], side: 1 }), M(0, -27.8, 9.4, { max: 8000, a: [-128, 128] }),
    S('oilP', 39, -21.4, 3.3, { s: [0, 9], rim: 'none' }), { k: 'lcd', x: 48.6, y: -21.8, w: 5.2, h: 2.6, what: 'trip', bg: '#2A1410', lit: '#FF6A34' }, S('volt', 58.2, -22.4, 3.3, { rim: 'none' })] },
  // Suzuka 1996: revs, a larger speedometer in the middle, water and fuel, under one plain hood
  35: { ...DARK, st: SANS, nd: '#F0A030', n: '#F6E8C8', rim: 'line', move: 'coil', list: [M(-13, -27.6, 6.1, { max: 9000, a: [-126, 118], side: 1 }), S('water', 13.2, -27.4, 6, { a: [-140, -40], off: [0, .01], nl: .8, parts: 3, pic: 0 }), S('fuel', 13.2, -27.4, 6, { bare: 1, a: [140, 40], off: [0, .01], nl: .8, parts: 4, pic: 0, hub: .2 }), V(0, -26, 7.7, { sp: [220, 20, 140, 20], a: [-126, 126] })] },
  // Osnabrueck 1970: three round clocks under one hood, the revs in the middle; every scale begins at the foot. Fuel low in the left one, under a window for the lamps
  47: { ...dash75, st: SANS, nd: '#F0501E', n: '#E6EBD6', rim: 'black', move: 'cable', list: [S('fuel', -18.2, -30.4, 6.4, { a: [230, 130], off: [0, .01], nl: .8, lab: [[0, 'R'], [1, '1/1']] }), M(0, -27, 8.6, { max: 7000, mult: 1000, major: 1000, a: [-162, 118] }), V(18.4, -28.6, 7.8, { sp: [200, 20, 120, 20], a: [-162, 128] })] },
  // Hiroshima 1990: like an old roadster. Two round clocks with a thin bright ring, a small real oil pressure clock up between them, water and fuel at the ends
  // Turin 2014: no needles before the driver but one round window of colour, its revs along the rim; the pressure of the turbo in a pod of its own at the left
  41: { ...DARK, st: { ...DIN, w: .6 }, nd: '#F0F2F2', n: '#E9EEF0', list: [M(0, -26, 9.4, { max: 8000, a: [-130, 130], mark: 'arc', rim: 'steel' }), S('boost', -17.4, -28.6, 4.5, { rim: 'steel', s: [-1, 2], nd: '#E2301E', off: [0, .01] }),
    { k: 'scr', x: 37.7, y: -31.4, w: 18.6, h: 12, bg: 0, on(p, v) { const I = '#10160F', f = clamp((v.rpm / v.red - .72) / .26); for (let i = 0; i < 9; i++) { const a = Math.PI * (.12 + .095 * i); if (f * 9 > i) p.disc(-Math.cos(a) * 9, 1.6 - Math.sin(a) * 7.6, .46, i < 4 ? '#38D466' : i < 7 ? '#FFC02E' : '#FF3420'); }
      bar(p, -4.6, -2.2, 9.2, .8, v.rpm / v.max, I, '#79877A'); p.num(v.gear, 0, 1, 2.9, I); p.num(U.num('temp', v.water), -4.9, .4, 1.3, I); p.tx('WATER', -4.9, 2.4, .8, I); p.num(U.num('temp', v.oilT), 4.9, .4, 1.3, I); p.tx('OIL', 4.9, 2.4, .8, I); } }] },
  56: { ...DARK, nd: '#EFE9D2', st: SANS, n: '#F0E8C8', rim: 'ring', move: 'coil', list: [S('water', -21, -30.8, 3.3), S('fuel', 21, -30.8, 3.3), M(-9.2, -26.6, 8, { max: 8000, a: [-136, 122] }), V(9.2, -26.6, 8, { sp: [220, 20, 140, 20], a: [-128, 128] }), S('oilP', 0, -19.4, 2.7, { s: [0, 6], pic: 0 })] },
  // Wolfsburg 1992: one grey sheet, openings that grow into each other: speed, revs, water and fuel small below at the ends, a grey window at the foot of each large clock
  57: { ...DARK, c: ['#232628', '#1B1D1F'], nd: '#F0F1F0', st: WIDE, n: '#E8EEE4', rim: 'line', move: 'coil', list: [S('water', -19.4, -31.2, 3.7, { a: [-70, 50], lab: [] }), S('fuel', 20.6, -31.2, 3.7, { a: [-50, 70], lab: [[0, '0'], [1, '1']] }), V(-7.8, -25.8, 8, { sp: [260, 20, 160, 20], from: 20, a: [-132, 128], lcd: 'trip' }), M(9.4, -25.8, 8, { max: 7000, major: 1000, mult: 100, a: [-124, 124], mark: 'hatch', lcd: 'time' })] },
  // Mulhouse 1987: one black sheet. Oil pressure over fuel, speed, revs, oil temperature over water; orange needles
  58: { ...dash75, st: WIDE, nd: '#F06A24', n: '#E9EDDF', rim: 'line', move: 'coil', list: [S('oilP', -19.4, -24.8, 3.2, { s: [0, 6] }), S('fuel', -19.4, -32.4, 3.2), S('oilT', 20.6, -24.8, 3.2), S('water', 20.8, -32.4, 3.2), V(-7.6, -27.4, 7.6, { sp: [220, 20, 140, 20], a: [-128, 128] }), M(9, -27.4, 7.6, { max: 8000, mult: 100, major: 1000, a: [-110, 116] })] },
  // Dearborn 1988: slate sheets in a square hood. Volts over water, revs, speed, oil pressure over fuel; a yellow and a red arc in pieces
  59: { ...DARK, c: ['#2B2E31', '#24272A'], nd: '#F2F3F2', st: SANS, n: '#9FE0C8', rim: 'none', move: 'coil', list: [S('volt', -23.4, -24.6, 3.6, { sheet: 1, a: [45, 135], off: [-1.4, 0] }), S('water', -23.4, -32.6, 3.6, { sheet: 1, a: [45, 135], off: [-1.4, 0] }), S('oilP', 23.4, -24.6, 3.6, { sheet: 1, a: [-45, -135], off: [1.4, 0] }), S('fuel', 23.4, -32.6, 3.6, { sheet: 1, a: [-45, -135], off: [1.4, 0] }), M(-9.2, -27.6, 8.4, { max: 7000, a: [-134, 118], mark: 'hatch', amber: 5000 }), V(9.4, -27.6, 8, { sp: [240, 20, 140, 20], a: [-126, 126], drum: .44 })] },
  // Oppama 1991: one flat black sheet, two half round clocks without a rim in a dense comb of lines, water and fuel as quarter clocks at the ends
  60: { ...DARK, st: { ...WIDE, w: .72, r: .36 }, nd: '#F0E9DC', n: '#FFC890', rim: 'none', move: 'coil', list: [S('fuel', -23.6, -33.4, 4.6, { sheet: 1, a: [-86, 0], nl: .8, off: [1.8, 1.4] }), S('water', 23, -33.4, 4.6, { sheet: 1, a: [86, 0], nl: .8, off: [-1.8, 1.4] }), V(-10, -28.2, 8.6, { uy: .34, sp: [240, 20, 150, 20], a: [-112, 112], sub: 10 }), M(9.2, -28.2, 8.6, { max: 9000, a: [-112, 112], sub: 10, mark: 'arc' })] },
  // Zwickau 1980: one round clock, the speedometer, white blocks round it. No rev counter, no fuel gauge; a small one for the current
  61: { ...dash75, c: ['#1C1D1E', '#121314'], nd: '#D8341E', nk: 'stick', st: SANS, n: '#D6E0BE', rim: 'thin', move: 'cable', list: [V(0, -26.6, 10.6, { sp: [120, 20, 75, 10], a: [-135, 135], blocks: 1, drum: .34 }), S('volt', 29.6, -32.4, 3.7, { rim: 'steel' })] },
};
// a round scale on a screen: the arc filled as far as f, a small needle at its end
function ringed(p, x, y, r, f, c, hot) { const a = rad(-130), b = rad(130), q = rad(mix(-130, 130, clamp(f))); p.ring(x, y, r - .35, .55, '#39444B', a, b); if (f > .003) p.ring(x, y, r - .35, .55, c, a, q); const C = Math.cos(q), s = Math.sin(q); p.line(hot, .5, x + C * (r - 1.7), y + s * (r - 1.7), x + C * r, y + s * r); }

const norm = i => { const P = PANELS[i]; if (!P) return []; const { list, ...look } = P; return list.map(c => ({ ...KIND[c.k], ...look, ...c, Y: -c.y, off: c.off || [0, 0] })); };
// the large clocks of a car: [x, y (up), r] of everything the driver must be able to read past his wheel
const mains = new Map(); export const large = i => { let q = mains.get(i); if (!q) mains.set(i, q = norm(i).filter(c => (c.main || c.see) && !c.wheel).map(c => [c.x, c.y, c.see ? 1.4 : c.r, ...(c.see ? [0, 360] : c.a)])); return q; };
// how high a wheel (x, r with its rim, tilt) may stand so that no figure of these clocks is behind it
// how far the clocks reach, the small ones too: [left, right] in centimetres
export const reach = i => { const l = norm(i).filter(c => !c.wheel), half = c => c.w ? c.w / 2 : c.r || 0; return l.length ? [Math.min(...l.map(c => c.x - half(c))), Math.max(...l.map(c => c.x + half(c)))] : null; };
export const under = (i, x, r, tilt) => { let y = Infinity; for (const [a, b, q, a0, a1] of large(i)) for (let j = 0; j <= 16; j++) { const g = rad(mix(a0, a1, j / 16)), X = a + Math.cos(g) * q * .8 - x, Y = b - Math.sin(g) * q * .8 - .75; if (Math.abs(X) < r) y = Math.min(y, Y - tilt * Math.sqrt(r * r - X * X)); } return y; };

// where the player's own rev counter goes: in the place of the car's rev counter if that is large enough to read, else of the clock that stands at the middle of the dashboard (C: the cabin of ends/*.js, its dial: [x, y, r]).
// drop: which clock makes room for it. Speed is then read on the car's own speedometer or in the window of the rev counter, so nothing is missing
export const chief = (i, C) => { const dial = C?.dial || [0, -26, 9], L = norm(i), on = L.findIndex(c => c.k === 'scr' && c.main); if (on >= 0 && L[on].main !== 'kmh') { const c = L[on]; return { x: c.wheel ? C.wheel.x + c.x : c.x, y: c.wheel ? C.wheel.y + c.y : c.y, r: Math.min(c.wheel ? 99 : c.w / 2, c.h * (c.wheel ? 1.5 : i === 23 ? 1.2 : .78)) / 1.35, drop: c.sides ? -1 : on, wheel: c.wheel, screen: 1 }; } let n = L.findIndex(c => c.k === 'rpm' && c.r >= 7.4); if (n < 0) { let best = Infinity; L.forEach((c, j) => { const d = Math.hypot(c.x - dial[0], c.y - dial[1]); if ((c.main || c.k === 'scr' && c.w > 9) && d < best && d < (c.r || c.w / 2)) { best = d; n = j; } }); } const c = L[n]; return !c ? { x: dial[0], y: dial[1], r: dial[2], drop: -1 } : { x: c.main ? c.x : dial[0], y: c.main ? c.y : dial[1], r: c.main ? Math.max(c.r, Math.min(dial[2], c.r * 1.1)) : dial[2], drop: n, wheel: c.wheel }; };

export class Clocks {
  // own: gives the seat of the player's rev counter (chief), if that one is drawn in the car too
  constructor(own) { this.own = own; this.p = new Glass(null, 1); this.way = 0; this.v = { rpm: 0, speed: 0 }; }
  set(car, spec, limiter = 1, C) {
    const key = [car, spec?.redline, limiter, spec?.vmax].join(); if (key === this.key) return; this.key = key; this.car = car; this.spec = spec || {}; const red = this.red = spec?.redline || 6500; this.fresh = 1; this.sweep = 0; this.L = norm(car); if (this.own) { const D = this.own(car, C), n = D.drop, gone = this.L[n], small = this.L.findIndex(c => c.k === 'rpm' && c !== gone); if (gone?.k === 'kmh' && small >= 0) { const { x, y, Y, r } = this.L[small]; this.L[small] = { ...gone, x, y, Y, r, sp: [gone.sp[0], 40, gone.sp[2], 40], lcd: 0, drum: 0 }; } /* never two rev counters: the small one becomes the speedometer whose place was taken */ this.L = this.L.filter((c, j) => j !== n && (c.main || c.k === 'scr' || c.wheel || Math.hypot(c.x - D.x, c.y - D.y) > D.r * .95)); /* nor a small scale half hidden under it */ } this.lit = this.L.some(c => c.k === 'scr' || c.k === 'lcd' || c.lcd); this.top = Math.ceil(red * 1.09 / 1000) * 1000;
    for (const c of this.L) { c.n_ = c.v_ = 0; if (c.k === 'rpm') { let top = c.max, major = c.major || 1000; const need = red * Math.max(1, Math.min(limiter, 1.2)) * 1.015; if (need > top) { top = Math.ceil(need * 1.02 / major) * major; c.pts = null; } if (red < top * .5) top = Math.max(major * 2, Math.ceil(red * 1.3 / major) * major); while (top / major > 17) major *= 2; Object.assign(c, { hi: top, lo: 0, step: major, div: c.mult || 1000, red }); } }
    this.units();
  }
  // the speedometer follows the setting for miles or kilometres
  units() { if (this.u === U.n + this.key) return; this.u = U.n + this.key; const mi = U.k < 1; for (const c of this.L) if (c.k === 'kmh') { const [a, b, d, e] = c.sp; Object.assign(c, { hi: mi ? d : a, step: mi ? e : b, lo: 0, div: 1, red: Infinity, cut: mi ? (e === 10 ? 2 : 4) : b === 40 ? 4 : c.blocks ? 2 : 4 }); } const s = this.L.find(c => c.k === 'kmh'); this.fast = mi ? 220 : 350; if (s) this.fast = s.hi; }
  // the key of everything that is painted once: units, power for the windows that light up
  mark(t, glow) { return U.n + (this.lit ? +lit(t) : '') + Math.round(glow * 8); }
  clock() { const h = ((this.hour % 24) + 24) % 24, m = Math.floor(h * 60 % 60); return `${Math.floor(h)}${String(m).padStart(2, '0')}`; }
  trip() { const w = this.way * U.k; return w < 1000 ? w.toFixed(1) : String(Math.floor(w)); }
  angle(c, v) { const e = (c.hi - c.lo) * .014; v = clamp(v, c.lo - e, c.hi + e); if (c.pts) { const b = c.pts; for (let i = 1; i < b.length; i++) if (v <= b[i][0] || i === b.length - 1) return rad(mix(b[i - 1][1], b[i][1], (v - b[i - 1][0]) / (b[i][0] - b[i - 1][0]))); } return rad(mix(c.a[0], c.a[1], (v - c.lo) / (c.hi - c.lo))); }

  // ---- the faces, painted once -----------------------------------------------------------------------------------------------------------------------------------------------
  // tone: what the light inside makes of a colour ([r, g, b] to [r, g, b]); glow 0..1: the lamps behind the scales; kc: points of the page for a centimetre
  paint(x, { tone, glow = 0, on = 1, kc, k, hid }) {
    const p = this.p; p.x = x; p.k = k; p.kc = kc; this.units(); const mixed = (day, night) => { const q = tone(rgb(day)); if (!night || glow < .02) return q; const n = rgb(night); return q.map((a, i) => Math.max(a, n[i] * glow * .92)); }, ink = (day, night, a) => css(mixed(day, night), a); this.drawn = [];
    for (const c of this.L) { if (hid?.(c)) continue;
      if (c.wheel) { c.cs = [ink(c.off || '#0A0D0F'), ink(c.bg || '#0A0D0F', c.bg)]; continue; } const { x: X, Y, r } = c, I = c.I = ink(c.ink, c.n), N = c.n || (c.nf ? null : c.ink), F = c.nf; c.cs = [ink(c.nd, glow ? c.nn || c.nd : null), ink(c.nf || c.nd === '#0E0F10' ? '#17191B' : '#2B3034'), I];
      const face = (a, b) => { const g = x.createRadialGradient(X, Y - r * .3, r * .1, X, Y, r); g.addColorStop(0, ink(a, F?.[0])); g.addColorStop(1, ink(b, F?.[1])); return g; };
      if (c.k === 'scr') { if (c.bg !== 0) { p.box(X - c.w / 2, Y - c.h / 2, c.w, c.h, .5, c.bg ? on ? ink(c.bg, c.nbg || c.bg) : ink(c.off) : ink('#0C1013')); p.x.strokeStyle = ink('#2C3236'); p.x.lineWidth = .15; p.x.stroke(); } continue; }
      if (c.k === 'lcd') { this.lcd(p, c, ink, on); continue; }
      if (c.box) { p.box(X - c.box[0] / 2, Y - c.box[1] / 2, c.box[0], c.box[1], .5, ink(c.c[1], F?.[1])); x.strokeStyle = ink('#3A4044'); x.lineWidth = .15; x.stroke(); x.save(); p.path([X - c.box[0] / 2, Y - c.box[1] / 2, X + c.box[0] / 2, Y - c.box[1] / 2, X + c.box[0] / 2, Y + c.box[1] / 2, X - c.box[0] / 2, Y + c.box[1] / 2]); x.clip(); this.scale(p, c, ink); x.restore(); if (kc * c.box[1] > 15) this.lone(p, c, ink); continue; }
      if (!c.bare && !c.sheet) {
        if (c.rim === 'chrome') { const g = x.createLinearGradient(X - r * .6, Y - r, X + r * .6, Y + r); [[0, '#F0F3F4'], [.24, '#9BA3A7'], [.45, '#4A5155'], [.6, '#D3D8DA'], [.8, '#7C8488'], [1, '#30363A']].forEach(([a, q]) => g.addColorStop(a, ink(q))); p.disc(X, Y, r * 1.12, g); p.disc(X, Y, r * 1.02, ink('#0A0B0C')); }
        else if (c.rim === 'steel' || c.rim === 'ring') { const g = x.createLinearGradient(X, Y - r, X, Y + r); [[0, '#DADEE0'], [.5, '#8B9296'], [1, '#4E565A']].forEach(([a, q]) => g.addColorStop(a, ink(q))); p.disc(X, Y, r * (c.rim === 'ring' ? 1.045 : 1.07), g); p.disc(X, Y, r * .995, ink('#0B0C0D')); }
        else if (c.rim === 'black') { p.disc(X, Y, r * 1.06, ink('#0B0C0D')); p.ring(X, Y, r * 1.045, r * .025, ink('#4B5256')); } else if (c.rim === 'thin') { p.disc(X, Y, r * 1.05, ink('#0B0C0D')); p.ring(X, Y, r * 1.03, Math.max(r * .03, .8 / kc), ink('#767E83')); }
        p.disc(X, Y, r, face(...c.c)); if (c.rim === 'line') p.ring(X, Y, r, Math.max(.14, .7 / kc), ink('#5A6166')); if (c.half) { x.save(); x.beginPath(); x.arc(X, Y, r * .97, 0, TAU); x.clip(); p.rect(X - r, Y + r * .25, 2 * r, r, ink(c.half)); x.restore(); }
      }
      if (c.k === 'time') { for (let i = 0; i < 12; i++) { const a = i * TAU / 12, C = Math.cos(a), s = Math.sin(a), w = Math.max(r * (i % 3 ? .035 : .06), .7 / kc); p.line(I, w, X + C * r * .92, Y + s * r * .92, X + C * r * (i % 3 ? .8 : .72), Y + s * r * (i % 3 ? .8 : .72)); } const h = 5.2 / kc; if (h < r * .34) for (const [s, a] of [['12', -90], ['3', 0], ['6', 90], ['9', 180]]) this.write(p, s, X + Math.cos(a * Math.PI / 180) * (r * .7 - h * .55), Y + Math.sin(a * Math.PI / 180) * (r * .7 - h * .55), h, I, c.st); this.depth(x, c); continue; }
      if (c.k === 'drum') continue;
      if (c.main) this.dial(p, c, ink, on); else { this.scale(p, c, ink); this.lone(p, c, ink); } if (!c.bare && !c.sheet && c.rim !== 'line') this.depth(x, c);
    }
  }
  // the shade its own housing throws on a face that lies deep
  depth(x, c) { const g = x.createLinearGradient(0, c.Y - c.r, 0, c.Y - c.r * .35); g.addColorStop(0, 'rgba(0,0,0,.38)'); g.addColorStop(1, 'rgba(0,0,0,0)'); x.fillStyle = g; x.beginPath(); x.arc(c.x, c.Y, c.r, 0, TAU); x.fill(); }
  write(p, s, x, y, h, col, st) { if (h * p.kc < LEAST * .98) return false; if (/^\d+$/.test(s)) p.figs(s, x, y, h, col, st); else p.tx(s, x, y, h, col); this.drawn.push([this.at, s, x, y, h * p.kc]); return true; }
  // a large scale: lines, figures as many as have room, red end, what is printed on it
  dial(p, c, ink, on) {
    const { x: X, Y, r, hi, step } = c, kc = p.kc, x = p.x, I = c.I, H = ink(c.hot, glowOf(c.hot, c)), ro = r * .95, sub = c.k === 'kmh' ? c.sub || c.cut : c.sub || (step >= 1000 ? r * kc > 38 ? 10 : 5 : 5), half = sub / 2, redden = c.red < hi ? c.red : Infinity, w = q => Math.max(r * q, .75 / kc);
    if (c.moon) p.disc(X, Y, r * (c.small ? .42 : .52), ink(c.moon, c.nf?.[0])); if (c.ring) p.ring(X, Y, r * c.ring[1], w(.03), ink(c.ring[0], '#FF3A20')); if (c.band) p.ring(X, Y, r * .9, r * .06, ink(c.band, c.n), this.angle(c, 0), this.angle(c, hi));
    if (c.green && c.green[1] < c.red) p.ring(X, Y, r * .9, r * .07, ink('#2E9A52', '#2E9A52'), this.angle(c, c.green[0]), this.angle(c, c.green[1]));
    const kind = c.k === 'rpm' ? c.mark || 'ticks' : 0; if (redden < hi && kind === 'arc') p.ring(X, Y, r * .91, r * .07, H, this.angle(c, redden), this.angle(c, hi));
    if (redden < hi && kind === 'hatch') { const n = Math.max(3, Math.round((hi - redden) / 125)); for (let i = 0; i < n; i++) { const a = this.angle(c, mix(redden, hi, i / n)), b = this.angle(c, mix(redden, hi, (i + .6) / n)); p.ring(X, Y, r * .9, r * .1, H, a, b); } } if (c.amber && c.amber < redden) { const n = Math.max(2, Math.round((redden - c.amber) / 250)); for (let i = 0; i < n; i++) p.ring(X, Y, r * .9, r * .07, ink('#D8A020', '#D8A020'), this.angle(c, mix(c.amber, redden, i / n)), this.angle(c, mix(c.amber, redden, (i + .6) / n))); }
    // lines. So close together that they would run into one: every second is left out
    let st = step / sub; const gap = Math.abs(this.angle(c, st) - this.angle(c, 0)) * ro * kc; const skip = gap < 2.6 ? sub % 2 ? sub : 2 : 1; st *= skip; const n = Math.round(hi / st); for (let i = 0; i <= n; i++) { const v = i * st, b = Math.abs(v / step - Math.round(v / step)) < 1e-6 ? 0 : half % 1 === 0 && Math.abs(v / step * 2 - Math.round(v / step * 2)) < 1e-6 ? 1 : 2, a = this.angle(c, v), C = Math.cos(a), s = Math.sin(a), l = [c.blocks ? .1 : .14, .1, .065][b] * r; p.line(v >= redden - 1 ? H : I, w([c.blocks ? .07 : .034, .024, .016][b]), X + C * ro, Y + s * ro, X + C * (ro - l), Y + s * (ro - l)); }
    // figures: each in its own room
    let h = 0; const full = Math.max(r * (c.fh || (c.small ? .145 : .165)), LEAST / kc), least = LEAST / kc, far = (c.st.w || .6) + (c.st.gap ?? .24), size = s => (s.length * far - (c.st.gap ?? .24) + .1) * h, at = v => { const s = String(Math.round(v / c.div)), a = this.angle(c, v), C = Math.cos(a), q = Math.sin(a), wd = size(s), ext = Math.min(wd / 2 / Math.max(.001, Math.abs(C)), h / 2 / Math.max(.001, Math.abs(q))), R = ro - r * .165 - mix(ext, Math.hypot(wd, h) / 2, .35); return [s, X + C * R, Y + q * R, wd, v]; };
    // rather a little smaller and all of them than large and only a few
    const from = c.from || 0; let list = []; out: for (const every of [1, 2, 3, 4, 5, 10]) for (const f of [1, .88, .77]) { h = Math.max(full * f, least); list = []; for (let v = from; v <= hi + 1; v += step * every) list.push(at(v)); if (list.every((a, i) => !i || Math.abs(a[1] - list[i - 1][1]) > (a[3] + list[i - 1][3]) / 2 + h * .34 || Math.abs(a[2] - list[i - 1][2]) > h * 1.2)) break out; if (h <= least) break; }
    this.at = c.k; for (const [s, a, b, , v] of list) this.write(p, s, a, b, h, v >= redden - 1 && kind !== 'plain' ? H : I, c.st);
    const small = Math.max(r * .115, least), dim = ink(c.ink, c.n, .8); if (small < r * .2) { if (c.k === 'kmh') { const y = c.uy ?? (c.drum > 0 || c.lcd ? -.34 : c.foot === 1 ? .37 : .5); p.tx(U.n, X, Y + r * y, small, c.moon && c.dark ? ink('#1A1B1B') : dim, 'center', 500); } else for (const [s, a, b] of c.cap || []) if (r * kc > 34) p.tx(s, X + a * r, Y + b * r, Math.min(small, r * .125), dim, 'center', 500, .9); }
    if (c.foot === 1) { p.poly([X - r * .4, Y + r * .5, X + r * .4, Y + r * .5, X + r * .52, Y + r * .97, X - r * .52, Y + r * .97], .3, ink('#0B0D0E'), ink('#5B6367'), .14); }
    if (c.lcd) { const h1 = Math.max(r * .15, least); c.win = { x: X, Y: Y + r * .52, w: Math.max(h1 * 4.6, r * .62), h: h1 * 1.55, what: c.lcd, bg: c.lc ? '#1A1411' : '#7E8880', nbg: '#A9B79A', dig: '#15190F', lit: c.lc, st: c.st }; this.lcd(p, c.win, ink, on); }
    if (c.drum) { const h1 = Math.max(r * .125, least); c.reel = { y: Y + r * c.drum, h: h1 }; c.reel.col = [ink('#0C0D0E'), ink('#E9E8E0', c.n || '#B0AA80'), ink('#C43020')]; }
  }
  lcd(p, c, ink, on) { const { x: X, Y, w, h } = c; p.box(X - w / 2, Y - h / 2, w, h, .3, c.lit ? ink(c.bg) : on ? ink(c.bg, c.nbg) : ink('#6E776F')); p.x.strokeStyle = ink('#050606'); p.x.lineWidth = .2; p.x.stroke(); c.col = c.lit ? css(rgb(c.lit)) : ink(c.dig); }
  // a small scale: a few lines, the red or cold end, the letters at its ends
  scale(p, c, ink) {
    const { r, parts: n } = c, [lo, hi] = c.s, kc = p.kc, X = c.x + c.off[0], Y = c.Y + c.off[1], ro = r * (c.nl > .9 && !c.box ? .92 : c.off[0] || c.off[1] ? c.box ? 1 : .8 : .9), I = c.I, w = q => Math.max(r * q, .7 / kc); c.lo = lo; c.hi = hi; if (c.sheet) { /* on the bare sheet, no face of its own */ }
    if (c.hot) { const a = this.angle(c, c.hot[0]), b = this.angle(c, c.hot[1]); p.ring(X, Y, ro - r * .06, Math.max(r * .1, 1 / kc), ink('#D5301E', '#E8341F'), Math.min(a, b), Math.max(a, b)); }
    const many = Math.abs(c.a[1] - c.a[0]) * Math.PI / 180 * ro * kc / (n * 2) > 3.4 ? 2 : 1; for (let i = 0; i <= n * many; i++) { const a = this.angle(c, mix(lo, hi, i / n / many)), C = Math.cos(a), s = Math.sin(a), l = r * (i % many ? .09 : .16); p.line(I, w(i % many ? .025 : .045), X + C * ro, Y + s * ro, X + C * (ro - l), Y + s * (ro - l)); } c.ro = ro;
  }
  lone(p, c, ink) {
    const { r, k } = c, [lo, hi] = c.s, kc = p.kc, X = c.x + c.off[0], Y = c.Y + c.off[1], least = LEAST / kc, h = Math.max(r * (c.fh || .24), least), I = c.I; this.at = k; if (h > r * .42) return;
    let lab = c.lab; if (!lab) lab = k === 'oilT' ? [[lo, '50'], [(lo + hi) / 2, '100'], [hi, '150']] : k === 'volt' ? [[8, '8'], [12, '12'], [16, '16']] : k === 'boost' ? [[Math.ceil(lo), String(Math.abs(Math.ceil(lo)))], [0, '0'], [1, '1'], ...(hi >= 2 ? [[2, '2']] : []), ...(hi >= 3 ? [[3, '3']] : [])].filter(([v], i, a) => a.findIndex(q => q[0] === v) === i) : [[lo, String(lo)], [hi, String(hi)]];
    if (k === 'oilT' && !c.lab && U.of('temp', 100) > 150) lab = [[lo, '120'], [(lo + hi) / 2, '210'], [hi, '300']]; if (k === 'oilP' && U.name('press') === 'psi') lab = lab.map(([v]) => [v, String(Math.round(U.of('press', v) / 10) * 10)]);
    const put = []; for (const [v, s] of lab) { const a = this.angle(c, v), C = Math.cos(a), q = Math.sin(a), wd = (s.length * .72) * h, R = c.ro - r * .2 - (Math.abs(C) * wd + Math.abs(q) * h) / 2, e = [s, X + C * R, Y + q * R, wd]; if (put.every(o => Math.abs(o[1] - e[1]) > (o[3] + wd) / 2 + h * .42 || Math.abs(o[2] - e[2]) > h * 1.14)) put.push(e); }
    for (const [s, a, b] of put) this.write(p, s, a, b, h, I, { ...c.st, sl: 0 }); const top = Math.abs(c.a[1] - c.a[0]) > 200; if (c.icon && c.pic !== 0 && !c.box) { const hi_ = Math.min(r * .42, Math.max(r * .3, 7 / kc)), m = rad((c.a[0] + c.a[1]) / 2 + 180), d = top || c.off[0] || c.off[1] ? .5 : .52; p.icon(c.icon, X + Math.cos(m) * r * d * (c.off[0] || c.off[1] ? .4 : 1), Y + Math.sin(m) * r * d * (c.off[0] || c.off[1] ? .4 : 1), hi_, ink(c.ink, c.n, .85)); } else if (k === 'boost' && r * .3 * kc > LEAST) p.tx('BOOST', X, Y + r * .56, Math.max(r * .2, least), ink(c.ink, c.n, .85), 'center', 500, .85);
  }

  // ---- every picture: readings with their weight, needles, digits -------------------------------------------------------------------------------------------------------------
  step(t, dt) {
    const on = lit(t); if (this.fresh) { this.on = on; } else if (on && !this.on) this.sweep = 1.5; this.on = on; if (this.sweep > 0) this.sweep -= dt; const sw = this.sweep > .3 ? Math.sin(clamp((1.5 - this.sweep) / 1.2) * Math.PI) : 0, quick = this.fresh || dt > .3; this.fresh = 0; this.way += Math.abs(t.kmh || 0) * dt / 3600; const v = this.v;
    for (const c of this.L) { if (!c.v) continue;
      if (c.main) { const wheel = c.k === 'kmh' && c.move === 'cable'; let aim = on || wheel ? c.v(t) : 0; if (c.sweep && sw) aim = Math.max(aim, sw * c.hi); aim = Math.min(aim, c.hi * 1.02); if (quick) { c.n_ = aim; c.v_ = 0; } else { const [q, z] = MOVE[c.move] || MOVE.motor, m = Math.ceil(Math.min(dt, .1) / .008), e = Math.min(dt, .1) / m; for (let i = 0; i < m; i++) { c.v_ += (q * q * (aim - c.n_) - 2 * z * q * c.v_) * e; c.n_ += c.v_ * e; } if (!(Math.abs(c.n_) < 1e6)) { c.n_ = aim; c.v_ = 0; } } }
      else { let aim = on ? clamp(c.v(t, this.spec), c.s[0], c.s[1]) : c.rest ?? c.s[0]; if (c.sweep && sw) aim = Math.max(aim, mix(c.s[0], c.s[1], sw)); c.n_ = quick ? aim : c.n_ + (aim - c.n_) * Math.min(1, dt * c.q); } }
    // what the screens show
    const f = quick ? 1 : Math.min(1, dt * 14); v.rpm += ((t.rpm || 0) - v.rpm) * f; const s = Math.abs(t.kmh || 0) * U.k; if (Math.abs(s - v.speed) > .62) v.speed = Math.round(s); v.gear = t.gear === -1 ? 'R' : !t.gear ? 'N' : String(t.gear); v.water = t.coolT ?? 20; v.oilT = t.oilT ?? 20; v.boost = t.boost || 0; v.fuel = clamp(KIND.fuel.v(t, this.spec)); v.red = this.red; v.max = this.top; v.sp = U.k < 1 ? 220 : 350; v.best = t.optRpm > 0 ? t.optRpm : this.red * .985;
  }
  needle(p, c, col, a) {
    const x = p.x, r = c.r, X = c.x + c.off[0], Y = c.Y + c.off[1], L = c.main ? r * (c.nk === 'stick' ? .84 : .87) : r * (c.nl || .74), T = c.hub === 0 ? 0 : r * .1, w = Math.max(c.main ? r * (c.nk === 'stick' ? .036 : .062) : r * .085, 1.2 / p.kc), h = w / 2; x.save(); x.translate(X, Y); x.rotate(a); x.beginPath();
    if (c.nk === 'stick') x.rect(-T, -h, L + T, w); else if (c.nk === 'lance' && c.main) { x.moveTo(-T, -h); x.lineTo(L * .58, -h * .45); x.lineTo(L * .68, -h * 1.5); x.lineTo(L, 0); x.lineTo(L * .68, h * 1.5); x.lineTo(L * .58, h * .45); x.lineTo(-T, h); } else { x.moveTo(-T, -h); x.lineTo(L, -h * .42); x.lineTo(L, h * .42); x.lineTo(-T, h); } x.closePath(); x.fillStyle = col; x.fill(); x.restore();
  }
  live(x, t, dt, { hour, kc, k, only, hid } = {}) {
    const p = this.p; p.x = x; p.k = k; p.kc = kc; this.hour = hour ?? (d => d.getHours() + d.getMinutes() / 60)(new Date()); if (only === undefined || !only) this.step(t, dt); const on = lit(t);
    for (const c of this.L) { if (!!c.wheel !== !!only || !c.cs && c.k !== 'lcd' || hid?.(c)) continue;
      if (c.k === 'scr') { if (c.wheel) { p.box(c.x - c.w / 2, c.Y - c.h / 2, c.w, c.h, .5, on ? c.cs[1] : c.cs[0]); } if (!on) continue; x.save(); x.translate(c.x, c.Y); c.on(p, this.v, t, c, this); x.restore(); continue; }
      if (c.k === 'lcd') { if (on) this.digits(p, c); continue; }
      if (c.k === 'time') { const h = this.hour, a = (h % 12) / 12 * TAU - Math.PI / 2, b = (h % 1) * TAU - Math.PI / 2; for (const [q, l, w] of [[a, .5, .1], [b, .78, .07]]) p.line(c.cs[0], Math.max(c.r * w, 1.2 / kc), c.x, c.Y, c.x + Math.cos(q) * c.r * l, c.Y + Math.sin(q) * c.r * l); p.disc(c.x, c.Y, c.r * .1, c.cs[1]); continue; }
      if (c.reel) this.reel(p, c); if (c.win && on) this.digits(p, c.win); if (c.gearbox && on) { p.box(c.x + c.r * .12, c.Y + c.r * .16, c.r * .44, c.r * .46, .3, '#0B0607'); p.num(this.v.gear, c.x + c.r * .34, c.Y + c.r * .39, c.r * .32, this.car === 2 ? '#FFD23A' : '#FFFFFF', WIDE); }
      if (c.box) { x.save(); x.beginPath(); x.rect(c.x - c.box[0] / 2 + .2, c.Y - c.box[1] / 2 + .2, c.box[0] - .4, c.box[1] - .4); x.clip(); this.needle(p, c, c.cs[0], this.angle(c, c.n_)); x.restore(); continue; }
      this.needle(p, c, c.cs[0], this.angle(c, c.n_)); if (c.hub !== 0) { const q = c.r * (c.hub || (c.main ? .125 : .15)); p.disc(c.x + c.off[0], c.Y + c.off[1], q, c.cs[1]); }
    }
  }
  digits(p, c) { const h = c.under ? 1.15 : c.st ? c.h * .66 : Math.min(c.h * .5, 1.25); this.show(p, c.what, c.x, c.under ? c.Y - c.h * .2 : c.Y, h, c.col); if (c.under) this.show(p, c.under, c.x, c.Y + c.h * .22, h, c.col); }
  // the time of day or the way since getting in, in digits of seven bars
  show(p, what, x, y, h, col) {
    if (h * p.kc < LEAST * .98) return; const s = what === 'time' ? this.clock() : this.trip(), w = h * .74, o = { sl: .06 }; if (what === 'time') { p.seg(s.slice(0, -2), x - w * .3, y, h, col, 0, { ...o, al: 1 }); p.seg(s.slice(-2), x + w * .3, y, h, col, 0, { ...o, al: -1 }); for (const m of [-1, 1]) p.disc(x, y + m * h * .2, h * .08, col); return; }
    const [a, b] = s.split('.'), all = (a.length + (b ? 1 : 0)) * w; p.seg(a, x + all / 2 - (b ? w * 1.15 : 0), y, h, col, 0, { ...o, al: 1 }); if (b) { p.seg(b, x + all / 2 - w * .8, y, h, col, 0, { ...o, al: -1 }); p.disc(x + all / 2 - w * .96, y + h * .45, h * .09, col); }
  }
  // the drums of a trip counter: whole ones white, the last in red
  reel(p, c) { const q = c.reel, s = String(Math.floor(this.way * U.k * 10) % 10000).padStart(4, '0'), w = q.h * .92, X = c.x - w * 2; p.rect(X - w * .12, q.y - q.h * .72, w * 4.24, q.h * 1.44, q.col[0]); p.rect(X + w * 3, q.y - q.h * .72, w * 1.1, q.h * 1.44, q.col[2]); for (let i = 0; i < 4; i++) p.num(s[i], X + w * (i + .5), q.y, q.h, q.col[1], DIN); }
}
const lit = t => t.power === undefined || t.power > 0;      // the current is on
const glowOf = (hot, c) => c.n || c.nf ? c.nf && !c.n ? null : '#FF3A22' : null;
