// The pen for everything drawn straight from behind, from the front or from the driver's seat (rules 303 to 308): ends/<group>.js.
// Measures in centimetres, x to the right, y UP. Shapes are SVG path strings in these measures ("M0,20 L30,20 C…"). No drawing here knows pixels, light of the day or lens: that is added later.
//   P.f(d, col, a)   fill            P.b(d, col, a)   the same shape and its mirror image, left and right
//   P.l(d, w, col, a) line, w in cm  P.lb(…)          both sides
//   P.g(d, y0, y1, stops)   a fill that goes over from y0 to y1: stops [[0..1, col, a], …]     P.gb(…) both sides     P.gx(d, x0, x1, stops) the same across
//   P.lamp(kind, d, col)    a lamp on both sides: kind tail | brake | both (tail that also brakes) | turn | rev | low | day | mid (one in the middle: brake). Glass as it looks unlit; lit it glows by itself
//   P.wheel(x, r, w)        a tyre seen from the end, both sides: x middle of the tread, r radius, w width     P.plate(x, y, w, h)  an empty number plate, middle
//   P.pipe(x, y, r, ry, both = true)   a tail pipe, seen into
//   colours: names below or [r, g, b]. body is the paint of the car, never a colour of its own.
const M = typeof DOMMatrix === 'undefined' ? null : new DOMMatrix([-1, 0, 0, 1, 0, 0]), kept = new Map();
let probe = null; const boxes = new Map();
const path = d => { let p = kept.get(d); if (!p) { if (kept.size > 4000) kept.clear(); const a = new Path2D(d), b = new Path2D(); b.addPath(a, M); const both = new Path2D(a); both.addPath(b); kept.set(d, p = [a, both, b]); } return p; };
const nums = d => (d.match(/-?\d*\.?\d+/g) || []).map(Number), mix = (a, b, t) => a + (b - a) * t, mixc = (a, b, t) => a.map((q, i) => mix(q, b[i], t));
export const INKS = { black: [13, 15, 17], rubber: [20, 22, 24], coal: [30, 33, 36], grey: [92, 98, 103], silver: [176, 182, 186], chrome: [206, 212, 216], steel: [140, 146, 150], white: [232, 235, 236], glass: [30, 38, 44], red: [142, 22, 20], ruby: [96, 14, 16], amber: [206, 120, 34], clear: [196, 204, 208], plate: [198, 202, 202], leather: [44, 38, 34], tan: [150, 112, 76], wood: [112, 66, 38] };
const GLOW = { tail: [255, 44, 34], brake: [255, 62, 48], both: [255, 52, 40], mid: [255, 56, 44], turn: [255, 170, 50], rev: [255, 250, 236], low: [255, 246, 226], fog: [255, 240, 206], day: [240, 246, 255] };
export class Pen {
  // o: body [r, g, b], second colour trim [r, g, b]; lit: { tail, brake, turn, rev, low } 0..1 (all: paint every lamp lit); note: a list that gets every lamp { kind, box: [x0, y0, x1, y1] } of the right side (mid: the middle one)
  constructor(c, o = {}) { this.c = c; this.o = o; const b = o.body || [150, 154, 158]; this.k = { ...INKS, body: b, trim: o.trim || INKS.coal, deep: mixc(b, [0, 0, 0], .55), dark: mixc(b, [0, 0, 0], .3), light: mixc(b, [255, 255, 255], .28), ink: mixc(b, [6, 8, 9], .78) }; c.lineJoin = c.lineCap = 'round'; }
  css(q, a = 1) { const v = typeof q === 'string' ? this.k[q] : q; if (!v) throw Error('no colour ' + q); return `rgba(${v.map(n => n | 0)},${a})`; }
  _(p, col, a) { this.c.fillStyle = this.css(col, a); this.c.fill(p); }
  f(d, col = 'body', a = 1) { this._(path(d)[0], col, a); } b(d, col = 'body', a = 1) { this._(path(d)[1], col, a); }
  line(p, w, col, a) { const c = this.c; c.lineWidth = w; c.strokeStyle = this.css(col, a); c.stroke(p); }
  l(d, w = .5, col = 'ink', a = .8) { this.line(path(d)[0], w, col, a); } lb(d, w = .5, col = 'ink', a = .8) { this.line(path(d)[1], w, col, a); }
  grad(p, g, stops) { for (const [t, col, a = 1] of stops) g.addColorStop(t, this.css(col, a)); this.c.fillStyle = g; this.c.fill(p); }
  g(d, y0, y1, stops) { this.grad(path(d)[0], this.c.createLinearGradient(0, y0, 0, y1), stops); } gb(d, y0, y1, stops) { this.grad(path(d)[1], this.c.createLinearGradient(0, y0, 0, y1), stops); } gx(d, x0, x1, stops) { this.grad(path(d)[0], this.c.createLinearGradient(x0, 0, x1, 0), stops); }
  lamp(kind, d, col = kind === 'turn' ? 'amber' : /tail|brake|both|mid/.test(kind) ? 'red' : 'clear') {
    const p = path(d)[kind === 'mid' ? 0 : 1], on = this.o.lit === 'all' ? 1 : this.o.lit?.[kind === 'both' ? 'tail' : kind === 'mid' ? 'brake' : kind === 'day' ? 'low' : kind] || 0; this._(p, col, 1); this.line(p, .35, [8, 9, 10], .55);
    if (this.o.note) { const n = nums(d), x = n.filter((_, i) => !(i & 1)), y = n.filter((_, i) => i & 1); this.o.note.push({ kind, box: this.box(d) || [Math.min(...x), Math.min(...y), Math.max(...x), Math.max(...y)] }); }
    if (on > .01) { this._(p, GLOW[kind], on); this._(p, [255, 255, 255], (kind === 'tail' || kind === 'both' && !this.o.lit?.brake ? .04 : .12) * on); } }
  // the true extent of a shape, arcs and curves too: painted small and looked at once
  box(d) { let q = boxes.get(d); if (q !== undefined) return q; const W = 170, H = 220, k = this.probe = probe ||= (e => { e.width = W; e.height = H; return e.getContext('2d', { willReadFrequently: true }); })(document.createElement('canvas')); k.setTransform(1, 0, 0, 1, 0, 0); k.clearRect(0, 0, W, H); k.setTransform(.5, 0, 0, .5, W / 2, 0); k.fillStyle = '#fff'; k.fill(path(d)[0]); const e = k.getImageData(0, 0, W, H).data; let x0 = W, x1 = -1, y0 = H, y1 = -1; for (let y = 0; y < H; y++) for (let x = 0; x < W; x++) if (e[(y * W + x) * 4 + 3] > 60) { if (x < x0) x0 = x; if (x > x1) x1 = x; if (y < y0) y0 = y; if (y > y1) y1 = y; } q = x1 < 0 ? null : [(x0 - W / 2) * 2, y0 * 2, (x1 + 1 - W / 2) * 2, (y1 + 1) * 2]; boxes.set(d, q); return q; }
  wheel(x, r, w) { const a = x - w / 2, b = x + w / 2, q = Math.min(4, w * .16), d = `M${a},${q} Q${a},0 ${a + q},0 L${b - q},0 Q${b},0 ${b},${q} L${b},${2 * r - q} Q${b},${2 * r} ${b - q},${2 * r} L${a + q},${2 * r} Q${a},${2 * r} ${a},${2 * r - q} Z`; this.b(d, 'rubber'); for (let i = 1; i < 5; i++) this.lb(`M${mix(a, b, i / 5)},1 L${mix(a, b, i / 5)},${2 * r - 2}`, .7, 'black', .9); }
  plate(x, y, w, h) { const d = `M${x - w / 2},${y - h / 2} h${w} v${h} h${-w} Z`; this.f(d, 'plate'); this.l(d, .5, 'black', .7); }
  pipe(x, y, r, ry = r, both = true) { const e = (a, q) => `M${x - a},${y} a${a},${q} 0 1 0 ${2 * a},0 a${a},${q} 0 1 0 ${-2 * a},0 Z`, F = both ? 'b' : 'f'; this[F](e(r, ry), 'steel'); this[F](e(r * .82, ry * .82), 'black'); this[both ? 'lb' : 'l'](e(r, ry), .4, 'black', .8); }
}
