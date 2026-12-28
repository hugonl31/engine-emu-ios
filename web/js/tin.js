// The money tin on the shelf over the kitchen table (SCREEN.md chapter 4): what a week or a race day brought or cost, as something that happens. The same kitchen as the first evening, and the tin has the same word on it.
//   new Tin(app)          app: { anim(), covered(), snd, count(v) }     box: the element for the page, a button
//   put(d)                d: { key, from, now, moves: [[what, v]], owe, car: { i, coat }, words(k), money(v) }     the same key again: nothing starts afresh
//   frame(dt), skip() -> did something still run, busy
// The money is real: $5,000 is a bundle with a rubber band, ten of them are a wrapped block, the rest stands in the tin. Everything is a function of the seconds since it began. When it is over it is a kept picture and nothing is painted any more (rule 389).
import * as S from './shopthings.js'; import { hand as script } from './firstevening.js'; import { soft } from './weatherview.js'; import { hash } from './noise.js'; import { AHEAD } from './shopsound.js';
const { Pen, TAU, INK, clamp, mix, ease } = S; export const st = (t, a, b) => ease((t - a) / (b - a)); const PACK = 5000, WIDE = 1, HIGH = .445, LOW = .05, TIN = .765, TOP = .137, OFF = [1.3, .36], LINE = .392, SLIP = [.15, .098], MOST = 6;
export const CSS = `
.k-tin{position:relative;display:block;width:100%;flex:none;aspect-ratio:${WIDE}/${HIGH};padding:0;border:1px solid var(--line);border-radius:6px;overflow:hidden;background:#2A2420}.k-tin canvas{position:absolute;inset:0;width:100%;height:100%;display:block}
`;
// whose sleeve reaches in: the bank in its suit, overalls with oil on them, the brown coat of the man with the storage, grey shirts at a counter, and you
const SLEEVE = { bank: ['#26313F', '#E6E2D6'], storage: ['#7A5C3C', '#6A4E32'], ...Object.fromEntries(['mechanics', 'parts', 'tyres', 'damage', 'paint', 'safety'].map(k => [k, ['#35587A', '#2A4763']])), ...Object.fromEntries(['entries', 'insurance', 'rent', 'transport', 'prizes', 'points fund', 'sponsors'].map(k => [k, ['#6F777B', '#C9CDCB']])) }, YOU = ['#C6BFAF', '#B4AC9A'];
// how much stands where: blocks, bundles, and what is in the tin
export const heapOf = v => { const n = Math.max(0, Math.floor(v / PACK)); return { packs: n, loose: Math.max(0, v - n * PACK), v }; };
// at most six slips fit on the line: the smallest go on one together
export const slipsOf = moves => { const l = moves.filter(q => q[1]); if (l.length <= MOST) return l; const o = [...l].sort((a, b) => Math.abs(b[1]) - Math.abs(a[1])), keep = new Set(o.filter(q => q[0] !== 'other').slice(0, MOST - 1)), rest = l.filter(q => !keep.has(q)).reduce((a, q) => a + q[1], 0); return [...l.filter(q => keep.has(q)), ...(rest ? [['other', rest]] : [])]; };
// what happens when. hand: [t, x, y, what it holds from then on]; state: [t, money]; sound: [t, name, dB, side]
export function planOf(from, moves) {
  const P = { hand: [], state: [[-1, from]], slip: [], sound: [], who: [], tip: [[-1, from <= 0 ? 1 : 0]], end: 0 }; let T = .35, v = from;
  for (const [what, d] of moves) {
    const a = heapOf(v), b = heapOf(v + d), H = P.hand, big = Math.abs(d) >= PACK, cross = b.packs - a.packs, notes = Math.min(5, Math.ceil(Math.abs(d) / 400)), some = Math.abs(d) < 100 ? 'coin' : notes, half = Math.abs(cross) > 4 ? 'block' : 'pack', stack = half === 'block' ? [.33, .13] : [.55, .06 + .021 * Math.min(4, (cross > 0 ? b : a).packs % 10)], t0 = T; let t = T;
    if (v <= 0 && v + d > 0) { P.tip.push([t, 0]); P.sound.push([t + .3, 'mugs', -6, .8]); t += .25; }
    const go = (x, y, hold, s = .4) => { t += s; H.push([t, x, y, hold]); }, add = (m, k) => { P.state.push([t, m]); P.sound.push([t, k, k === 'coins' ? 0 : k === 'pop' ? -5 : 4, k === 'pop' ? .5 : .75]); };
    H.push([t, ...OFF, d > 0 ? cross > 0 && big ? half : some : 0]);
    if (d > 0 && big) { if (cross > 0) { go(...stack, 0, .5); add(b.packs * PACK, 'pop'); } go(TIN, .25, 0, .3); add(v + d, 'paper'); }
    else if (d > 0) { go(TIN, .27, some); go(TIN, .215, 0, .14); add(cross > 0 ? b.packs * PACK - 1 : v + d, some === 'coin' ? 'coins' : 'paper'); if (cross > 0) { go(TIN, .2, 'pack', .16); add(a.packs * PACK + b.loose, 'paper'); go(...stack, 0, .34); add(v + d, 'pop'); } }
    else if (cross < 0 && a.packs) { go(...stack, big ? half : 'pack', .5); add(a.loose + b.packs * PACK, 'pop'); go(TIN, .24, big ? half : notes, .34); add(v + d, 'paper'); }
    else { go(TIN, .27, 0); go(TIN, .205, a.v > 0 ? some : 0, .14); add(v + d, some === 'coin' ? 'coins' : 'paper'); go(TIN, .27, a.v > 0 ? some : 0, .12); }
    go(...OFF, 0, .4); P.who.push([t0, what]); P.slip.push([t0 + .1, what, d]); P.sound.push([t0 + .2, 'click', -9, .4]); v += d; if (v <= 0 && v - d > 0) { P.tip.push([t, 1]); P.sound.push([t + .36, 'mugs', -2, .85]); P.moth = t + .45; } T = t + .04;
  }
  // a long bill does not take longer than anybody wants to look
  const f = Math.min(1, 6.4 / T); for (const k of ['hand', 'state', 'slip', 'sound', 'who', 'tip']) for (const q of P[k]) if (q[0] > 0) q[0] *= f; if (P.moth) P.moth *= f; P.end = T * f + (P.moth ? 3 : .9); return P;
}
export const last = (l, t) => { let q = l[0]; for (const e of l) if (e[0] <= t) q = e; return q; };

// What every picture of the kitchen wall has in common: a canvas in a button, a clock, sounds that begin when their picture is there, and nothing painted once it is over. P: the plan, { end, sound: [[t, name, dB, side, what lies between: 0 in the room, more behind the pane, when it stops if not by itself]], hand, who }
export class Scene {
  constructor(app, name, heard) {
    this.app = app; this.heard = heard; const b = this.box = document.createElement('button'); b.type = 'button'; b.className = name; b.innerHTML = '<canvas aria-hidden="true"></canvas>'; this.c = b.firstChild; this.x = this.c.getContext('2d'); this.t = 0; globalThis.document?.fonts?.addEventListener?.('loadingdone', () => { this.base = null; this.fresh = true; });
  }
  get still() { return !(this.app.anim?.() ?? 2) || !!globalThis.matchMedia?.('(prefers-reduced-motion: reduce)').matches; }
  get busy() { return !!this.P && this.t < this.P.end; }
  begin(d, P, runs) { this.d = d; this.P = P; this.t = runs && !this.still ? 0 : P.end; this.cue = 0; P.sound.sort((a, b) => a[0] - b[0]); this.base = null; this.fresh = true; this.count(); }
  skip() { if (!this.busy) return false; this.app.snd?.silence(); this.t = this.P.end; this.fresh = true; this.count(); return true; }
  count() {}
  frame(dt) {
    if (!this.box.isConnected || document.hidden || this.app.covered?.() || !this.d) return; const w = this.c.clientWidth; if (!w) return; if (w !== this.w || this.dpr !== devicePixelRatio) { this.w = w; this.dpr = devicePixelRatio; this.base = null; this.fresh = true; }
    if (this.busy && this.still) this.skip(); if (!this.busy) { if (this.fresh) { this.fresh = false; this.draw(); } if (this.ring > 0) { this.ring -= dt; this.app.snd?.tick([]); } return; }
    const wait = this.wait = (this.wait || 0) + dt; if (wait < .012) return; this.wait = 0; const snd = this.app.snd; snd?.open('kitchen', this.heard);
    this.t += Math.min(wait, .1); this.fresh = true; this.ring = 2; while (this.cue < this.P.sound.length && this.P.sound[this.cue][0] <= this.t + AHEAD) { const [at, k, dB, side, behind = 0, till] = this.P.sound[this.cue++]; if (snd) { snd.room = behind ? 'yard' : 'kitchen'; snd.play(k, dB, side, () => at - this.t, till ? () => till - this.t : null, { behind }); } } snd?.tick([]); this.count(); this.draw();
  }
  // two sheets of the size of the picture: what never moves, and the light that is laid over everything at the end. high: height for a width of one
  sheets(high, low) { const d = Math.min(2, this.dpr || 1), w = this.w, h = Math.round(w * high), make = () => { const c = document.createElement('canvas'); c.width = Math.round(w * d); c.height = Math.round(h * d); return c; }; this.c.width = Math.round(w * d); this.c.height = Math.round(h * d); this.k = w * d; this.y0 = this.c.height - low * this.k; this.base = make(); this.light = make(); return [this.base, this.light, d]; }
  wall(x, b, d) { const k = this.k; x.fillStyle = '#B7AE92'; x.fillRect(0, 0, b.width, b.height); for (let a = 0; a < 1; a += .06) { x.fillStyle = 'rgba(120,108,78,.18)'; x.fillRect(a * k, 0, .028 * k, b.height); } for (let i = 0; i < 260; i++) { x.fillStyle = i % 2 ? 'rgba(70,58,40,.08)' : 'rgba(255,248,226,.08)'; x.fillRect(hash(1, i) * b.width, hash(2, i) * b.height, (2 + 4 * hash(3, i)) * d, 1.1 * d); } }
  board(p) { p.r(-.01, -.024, 1.02, .024, p.g(0, 0, 0, -.024, [0, '#B98A58'], [.3, '#96693E'], [1, '#6E4826'])); for (let i = 0; i < 9; i++) { const a = hash(5, i), l = .05 + .12 * hash(6, i); p.l([[a, -.006 - .013 * hash(7, i)], [a + l, -.006 - .013 * hash(7, i)]], 'rgba(60,34,14,.4)', .0016); } }
  // the hand: where it is, whose it is, what it holds
  arm() { const H = this.P.hand, t = this.t; if (!H.length || t >= H.at(-1)[0] || t < H[0][0]) return null; let i = 0; while (i < H.length - 2 && H[i + 1][0] <= t) i++; const a = H[i], b = H[i + 1], u = ease((t - a[0]) / Math.max(.001, b[0] - a[0])), x = mix(a[1], b[1], u), arc = Math.abs(a[1] - b[1]) > .1 && a[1] < 1 && b[1] < 1 ? .1 * Math.sin(u * Math.PI) : 0; return { x, y: mix(a[2], b[2], u) + arc, hold: a[3], who: last(this.P.who, t)[1] }; }
  text(p, s, a, b, size, w, col, bold = 600) { const x = p.x; x.font = `${bold} 20px "Barlow Condensed","Arial Narrow",sans-serif`; const wide = x.measureText(s).width / 20 * size; p.t(s, a, b, wide > w ? size * w / wide : size, col, 'center', bold); }
  reach(p, a) {
    const [cloth, cuff] = SLEEVE[a.who] || YOU, skin = a.who === 'storage' ? '#C99E80' : '#D0A88C', oil = cloth === '#35587A';
    if (a.hold === 'pack') this.pack(p, a.x - .03, a.y - .018, 0, 1); if (a.hold === 'block') this.block(p, a.x - .03, a.y - .06); if (a.hold === 'coin') { p.o(a.x - .004, a.y - .008, .0125, '#C9B27A'); p.o(a.x - .004, a.y - .008, .0085, 0, 'rgba(90,64,20,.7)', .0014); }
    p.in(a.x, a.y, p => { p.tube([[.088, .012], [.05, .026], [.012, .012]], skin, .017); p.d('M.052 -.026Q.09 -.036 .13 -.03V.034Q.09 .044 .06 .034Q.044 .01 .052 -.026Z', skin, INK, .0018); p.tube([[.084, .022], [.04, .035], [-.004, .006]], skin, .0185); p.l([[.086, .02], [.06, .028]], skin, .017); p.l([[.02, .021], [.027, .026]], 'rgba(70,36,22,.5)', .0014); p.tube([[.08, -.014], [.034, -.022], [.001, -.004]], skin, .0185); p.l([[.086, -.013], [.066, -.017]], skin, .017); p.e(.005, -.004, .005, .004, '#E8CDB8', 0);
      if (oil) { p.o(.09, .006, .006, 'rgba(30,26,22,.35)', 0); p.o(.106, -.012, .004, 'rgba(30,26,22,.35)', 0); } p.p([[.146, -.047], [.8, -.075], [.8, .09], [.146, .05]], p.g(0, -.05, 0, .06, [0, 'rgba(0,0,0,.4)'], [1, 'rgba(0,0,0,0)']), 0); p.p([[.142, -.045], [.8, -.075], [.8, .09], [.142, .049]], cloth, INK, .002); p.p([[.142, -.045], [.8, -.075], [.8, -.045], [.142, -.022]], 'rgba(10,12,14,.25)', 0); for (const [u, h] of [[.2, .03], [.25, -.01], [.33, .035]]) p.l([[u, h], [u + .022, h - .032]], 'rgba(10,12,14,.35)', .002); p.r(.12, -.041, .03, .086, cuff, INK, .005, .0018); if (a.who === 'bank') p.o(.135, -.016, .0045, '#E0B94E', INK, .001); if (a.who === 'storage' || cuff === '#C9CDCB') p.o(.135, -.018, .004, '#3A342C', 0);
    }, .3);
  }
}
export class Tin extends Scene {
  constructor(app) { super(app, 'k-tin', ['paper', 'coins', 'pop', 'click', 'mugs']); }
  put(d) {
    const say = `${d.moves.length ? d.moves.map(([k, v]) => `${d.words(k)} ${v > 0 ? 'plus' : 'minus'} ${d.money(Math.abs(v))}`).join(', ') + '. ' : ''}In the tin: ${d.money(d.now)}`; this.box.setAttribute('aria-label', say); if (this.d?.key === d.key) { this.d = d; this.count(); return; } this.begin(d, planOf(d.from, slipsOf(d.moves)), d.moves.length);
  }
  count(fresh) { const v = this.busy ? last(this.P.state, this.t)[1] : this.d.now; if (fresh || v !== this.told || !this.busy) this.app.count?.(this.told = v); }
  // ---- what never moves: the wall, the shelf, a photograph of the car. And the light, laid over everything at the end
  bake() {
    const [b, l, d] = this.sheets(HIGH, LOW), k = this.k, x = b.getContext('2d'), p = new Pen(x, k); p.fine = true; this.wall(x, b, d);
    p.at(0, this.y0, p => {
      for (const a of [.16, .84]) { p.r(a - .009, -.05, .018, .035, '#4A3A28'); } p.r(0, -.046, WIDE, .03, 'rgba(24,14,6,.32)', 0); this.board(p);
      for (const [a, w, h, c, e] of [[.285, .046, .112, '#D8D2BE', '#7E3A2C'], [.4, .041, .094, '#D3CDB8', '#7E3A2C'], [.503, .036, .078, '#CFC8B2', '#7E3A2C']]) p.in(a, 0, p => { p.shade(0, w * 1.4, .45, .007); p.r(-w, 0, 2 * w, h, p.g(-w, 0, w, 0, [0, '#8E8874'], [.35, c], [1, '#7A745F']), 1, .006, .0018); p.r(-w - .002, h - .004, 2 * w + .004, .016, p.g(-w, 0, w, 0, [0, '#4E2018'], [.35, e], [1, '#461C14']), 1, .004, .0016); p.o(0, h + .018, .008, e, INK, .0014); p.r(-w + .001, .012, 2 * w - .002, .006, e, 0); });      // what a kitchen has: flour, sugar, coffee. The bundles stand in front
      this.photo(p); x.lineCap = 'round'; x.beginPath(); for (let i = 0; i <= 30; i++) x.lineTo(i / 30 * WIDE, this.line(i / 30)); x.strokeStyle = 'rgba(30,20,10,.75)'; x.lineWidth = .0036 * k / k; x.stroke();
    });
    const y = l.getContext('2d'); y.fillStyle = '#4A4038'; y.fillRect(0, 0, l.width, l.height); y.globalCompositeOperation = 'lighter'; soft(y, l.width * .62, l.height * .3, l.width * .8, l.height * 1.25, [255, 216, 162], .58); soft(y, l.width * .72, l.height * .3, l.width * .45, l.height * .9, [255, 222, 176], .2); soft(y, l.width * .12, l.height * .75, l.width * .3, l.height * .6, [255, 222, 176], .26);
  }
  line(u) { return LINE - .018 * Math.sin(u * Math.PI); }
  photo(p) {
    const q = this.d.car; p.in(.112, 0, p => { p.shade(0, .1, .4, .008); p.p([[-.02, 0], [.06, 0], [.02, .09]], '#3A2A1C'); p.r(-.092, .002, .184, .128, p.g(-.09, 0, .09, .13, [0, '#7E5A34'], [.5, '#A67C4C'], [1, '#5E4022']), 1, .003); p.r(-.08, .014, .16, .104, '#C9D3D0', INK, 0, .0016); p.clip(-.08, .014, .16, .104, p => { p.r(-.08, .014, .16, .104, p.g(0, .014, 0, .118, [0, '#8E8A74'], [.36, '#A9A78C'], [.37, '#B9CBD0'], [1, '#8FB0C4']), 0); p.o(.045, .062, .02, '#6B7E58', 0); p.o(.062, .058, .017, '#5E7350', 0); p.o(-.066, .058, .018, '#63784F', 0); p.r(-.08, .014, .16, .024, '#7C7A70', 0);
      if (q) { const s = .031, big = 60, c = document.createElement('canvas'); c.width = 5.4 * big; c.height = 2.6 * big; const o = new Pen(c.getContext('2d'), big); try { o.at(c.width * .1, c.height * .86, o => o.car(q.i, 0, 0, 1, { coat: q.coat })); p.x.drawImage(p.x.canvas, 0, 0, 0, 0); } catch {} p.x.save(); p.x.scale(1, -1); p.x.drawImage(c, -.078, -(.03 + 2.6 * .86 * s), 5.4 * s, 2.6 * s); p.x.restore(); } }); p.l([[-.07, .11], [-.03, .11]], 'rgba(255,255,255,.4)', .003); p.l([[-.07, .102], [-.05, .102]], 'rgba(255,255,255,.3)', .003); });
  }
  // ---- one picture
  draw() {
    if (!this.base) this.bake(); const { x, k, P, t } = this, p = new Pen(x, k); p.fine = true; x.setTransform(1, 0, 0, 1, 0, 0); x.globalCompositeOperation = 'source-over'; x.drawImage(this.base, 0, 0);
    p.at(0, this.y0, p => { this.slips(p); const v = last(P.state, t)[1]; this.stacks(p, heapOf(v)); this.tin(p, heapOf(v), this.arm()); if (P.moth && !this.still) this.moth(p); });
    x.globalCompositeOperation = 'multiply'; x.drawImage(this.light, 0, 0); x.globalCompositeOperation = 'source-over';
  }
  slips(p) {
    const l = this.P.slip.length ? this.P.slip : this.d.owe ? [[-9, 'owe', -this.d.owe]] : [], n = l.length, gap = Math.min(.185, (WIDE - .03) / Math.max(1, n)), size = clamp(14 * Math.min(2, this.dpr || 1) / this.k, .03, .042);
    l.forEach(([at, what, v], i) => {
      const u = this.t - at; if (u <= 0) return; const a = WIDE / 2 + (i - (n - 1) / 2) * gap - (n < 4 ? .12 : 0), y = this.line(a) + .14 * (1 - st(u, 0, .24)), sway = this.still ? 0 : .34 * Math.exp(-3.4 * u) * Math.cos(u * 8.5) * (i % 2 ? 1 : -1), [w, h] = SLIP, lean = (hash(8, i) - .5) * .06;
      p.in(a + .004, y - .004, p => p.r(-w / 2, -h, w, h, 'rgba(24,14,6,.3)', 0), sway + lean); p.in(a, y, p => { p.p([[-w / 2, .006], [w / 2, .006], [w / 2, -h + .004], ...Array.from({ length: 12 }, (_, j) => [w / 2 - (j + 1) * w / 13, -h + (j % 2 ? .004 : 0)]), [-w / 2, -h + .004]], ['#F0E8D2', '#EBE4DA', '#E7DFC4'][i % 3], INK, .0014); this.text(p, what === 'owe' ? 'You owe' : this.d.words(what), 0, -.046, size, w * .92, '#4A4036', 600); this.text(p, (v > 0 ? '+' : what === 'owe' ? '' : '−') + this.d.money(Math.abs(v)), 0, -.0855, size * 1.12, w * .92, v > 0 ? '#1F6B42' : '#A32A1E', 700); for (const d of [-.004, .004]) p.r(d - .004, -.012, .007, .034, d < 0 ? '#D2A86C' : '#B88C50', INK, .002, .0012); p.r(-.008, .004, .016, .003, '#8F9AA0', 0); }, sway + lean);
    });
  }
  pack(p, a, b, n, held) { p.r(a - .078, b, .156, .021, p.g(0, b, 0, b + .021, [0, '#7E9070'], [1, '#B4C4A6']), 1, .003, .0016); for (let i = 1; i < 5; i++) p.l([[a - .075, b + i * .0042], [a + .075, b + i * .0042]], 'rgba(46,66,48,.5)', .0008); p.r(a - .012 + (held ? 0 : (hash(9, n) - .5) * .03), b - .001, .02, .023, '#A8382C', 'rgba(60,16,12,.8)', .002, .001); }
  block(p, a, b) { p.r(a - .08, b, .16, .07, p.g(0, b, 0, b + .07, [0, '#9C7A50'], [1, '#CBA878']), 1, .003, .0018); p.l([[a - .08, b + .055], [a - .03, b + .07]], 'rgba(70,44,18,.5)', .0014); p.l([[a + .08, b + .055], [a + .03, b + .07]], 'rgba(70,44,18,.5)', .0014); for (const d of [-.042, .042]) p.r(a + d - .003, b, .006, .07, '#8E2A20', 0); this.text(p, '50,000', a, b + .024, .024, .07, '#4A2E12', 700); }
  stacks(p, q) { const many = Math.min(3, Math.floor(q.packs / 10)), few = q.packs % 10; for (let i = 0; i < many; i++) { if (!i) p.in(.295, 0, p => p.shade(0, .1, .4, .008)); this.block(p, .295 + (hash(4, i) - .5) * .012, i * .07); } for (const [a, f, n] of [[.6, 5, Math.max(0, few - 5)], [.53 - (few > 5 ? .085 : 0), 0, Math.min(5, few)]]) { if (n) p.in(a, 0, p => p.shade(0, .1, .4, .008)); for (let i = 0; i < n; i++) this.pack(p, a + (hash(3, i + f) - .5) * .012, i * .021, i + f); } }
  bill(p, n) { const c = [['#A3B598', '#8FA284'], ['#AAB99C', '#94A587'], ['#98AC92', '#859A80']][n % 3]; p.r(-.033, -.156, .066, .156, p.g(-.033, 0, .033, 0, [0, c[1]], [.5, c[0]], [1, c[1]]), 'rgba(24,36,28,.9)', .001, .0014); p.r(-.027, -.15, .054, .144, 0, 'rgba(46,66,48,.6)', .002, .0012); p.t('100', 0, -.026, .02, '#33472F'); p.o(0, -.074, .017, '#B9C6A8', 'rgba(46,66,48,.7)', .001); }
  // the tin: the back of its mouth, what stands in it, the hand with what it holds, the front. Empty it lies on its side
  tin(p, q, arm) {
    const L = this.P.tip.filter(e => e[0] <= this.t), e = L.at(-1), u = this.t - e[0], from = L.length > 1 ? L.at(-2)[1] : e[1], f = clamp(u / .42), tip = from === e[1] ? e[1] : e[1] ? (f < 1 ? f * f : 1 - .07 * Math.exp(-7 * (u - .42)) * Math.abs(Math.sin((u - .42) * 13))) : 1 - ease(f), W = .08, H = TOP, r = .013;
    p.in(TIN, 0, p => p.shade(tip * .1, .11 + .03 * tip, .5, .009)); p.in(TIN + W * tip, W * tip * Math.sin(tip * Math.PI / 2) * .02, p => p.in(-W * tip, 0, p => {
      p.in(W, 0, p => p.in(-W, 0, p => { p.e(0, H, W, r, '#1A1612', INK, .002); const n = Math.min(20, Math.ceil(q.loose / 250)); if (tip < .5) { p.x.save(); p.x.beginPath(); p.x.rect(-.2, H - .004, .4, .4); p.x.ellipse(0, H, W - .003, r - .002, 0, 0, TAU); p.x.clip(); for (let i = 0; i < n; i++) p.in((hash(11, i) - .5) * .088, H + .016 + .03 * hash(12, i) + .0016 * i, p => this.bill(p, i), (hash(13, i) - .5) * .42); if (arm) this.held(p, arm, -TIN); p.x.restore(); }
        const g = p.g(-W, 0, W, 0, [0, '#16302A'], [.28, '#3F6E5E'], [.5, '#2F5548'], [1, '#0F211C']); p.x.beginPath(); p.x.moveTo(-W, H); p.x.ellipse(0, H, W, r, 0, Math.PI, 0, false); p.x.lineTo(W, .008); p.x.ellipse(0, .008, W, .008, 0, 0, -Math.PI, true); p.x.closePath(); p.x.fillStyle = g; p.x.fill(); p.ink(1, .002); for (const y of [.016, H - .02]) p.l([[-W + .002, y], [-W * .5, y - .008], [0, y - .011], [W * .5, y - .008], [W - .002, y]], '#C9A24A', .0032); p.p([[-.062, .03], [.06, .026], [.062, .092], [-.06, .096]], '#E6DCC0', INK, .0013); script(p, 'kitchen', -.05, .048, .0162, '#2A3A66', .0024); p.x.beginPath(); p.x.ellipse(0, H, W, r, 0, Math.PI, TAU, false); p.x.strokeStyle = '#8FA69C'; p.x.lineWidth = .003; p.x.stroke(); if (tip >= .5) { p.e(0, H, W, r, '#14110E', INK, .002); p.arc(0, H, W * .99, 0, 0, INK, .001); }
      }), -tip * Math.PI / 2); }));
    if (arm) { this.grip(p, arm); this.reach(p, arm); }
  }
  held(p, a, off = 0) { if (typeof a.hold !== 'number') return; for (let i = 0; i < a.hold; i++) p.in(a.x + off + (i - (a.hold - 1) / 2) * .007, a.y + .006, p => this.bill(p, i), (i - (a.hold - 1) / 2) * .11); }
  grip(p, a) { if (a.y - .156 > TOP || a.x < TIN - .1 || a.x > TIN + .1) this.held(p, a); else if (typeof a.hold === 'number') { p.x.save(); p.x.beginPath(); p.x.rect(-1, TOP + .004, 4, 1); p.x.clip(); this.held(p, a); p.x.restore(); }
  }
  moth(p) { const u = this.t - this.P.moth; if (u < 0 || u > 2.7) return; const a = TIN + .2 + .06 * Math.sin(u * 3.1) - .13 * u + .012 * Math.sin(u * 11), b = .07 + .15 * u + .022 * Math.sin(u * 7.3), f = Math.abs(Math.sin(u * 19)); p.in(a, b, p => { for (const d of [-1, 1]) p.p([[0, .004], [d * (.006 + .017 * f), .017], [d * (.008 + .012 * f), -.004], [0, -.006]], '#A89878', 'rgba(50,40,28,.9)', .0012); p.e(0, 0, .0026, .009, '#5E5040', 0); }, .3 * Math.sin(u * 5)); }
}
