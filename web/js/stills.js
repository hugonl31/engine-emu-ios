// What stands still is painted once (rule 326): a house, a tower with its lit windows, a palm keeps the same picture while it goes past, only its place changes. It is painted on a canvas of its own,
// at exactly the points of this screen, and from then on laid into the picture with one order instead of a hundred.
//   keep.begin(d, light)                              once a picture. d: points of the screen to a unit; light: numbers that tell the light of the moment
//   keep.draw(c, key, x, y, m, box, turn, paint)      paint() draws the thing as always, at x, y with m units to a metre. box: [left, up, right, down] in metres from x, y: nothing of it may reach further
// Nothing is lost: what is new is painted straight into the picture until there is a moment for its still, a few in each picture, so no picture gets long. When the light has moved on a little the stills are painted again, by turns.
// What moves or changes by itself at such a thing (a running light, a tube that turns from red to blue) is drawn live over the still: alive(K, P, (K, P) => ...) in its painter.
// What lies behind the thing and moves against it (the side of a house in true perspective): under(K, P, f), drawn live before the still.
// A painter that asks for the time in any other way moves as a whole and is never kept: turn() says so.
import { onto } from './form.js';
export const alive = (K, P, f) => { if (K.hold) K.hold.push(f); else f(K, P); }, under = (K, P, f) => { if (K.hold) K.hold.under.push(f); else f(K, P); };
// for painters that are also called outside the side view, where nothing is kept
export const kept = (K, key, x, y, m, box, paint, mk) => K.keep ? K.keep(key, x, y, m, box, paint, mk) : paint(K, mk(K));
const MOST = 72e6, BIG = 2.2e6;      // bytes of all stills together; points of the largest one
export class Stills {
  constructor() { this.m = new Map(); this.moves = new Set(); this.bytes = 0; this.n = 0; this.sig = []; this.d = 0; this.made = this.shown = 0; }
  begin(d, sig) {
    if (d !== this.d) this.clear(); this.d = d; this.sig = sig; this.n++; this.left = 3.2e5; this.made = this.shown = 0;
    if (this.n % 40 === 0) { for (const [k, e] of this.m) if (this.n - e.used > (this.bytes > MOST * .7 ? 30 : 150)) this.drop(k, e); if (this.moves.size > 4000) this.moves.clear(); }
  }
  clear() { for (const [k, e] of this.m) this.drop(k, e); }
  drop(k, e) { this.m.delete(k); this.bytes -= e.W * e.H * 4; e.el.width = e.el.height = 0; }
  // has the light moved on so far that one could see it?
  old(e) { const a = e.sig, b = this.sig; for (let i = 0; i < b.length; i++) if (a[i] - b[i] > 1.2 || b[i] - a[i] > 1.2) return true; return Math.abs(e.m / e.m1 - 1) > .012; }
  draw(c, key, x, y, m, box, turn, paint, again, high = 1e9) {      // high: metres from y to the top of the picture: of a tower that stands out of it only so much is kept
    if (this.moves.has(key) || typeof document === 'undefined') return paint(); let e = this.m.get(key); if (e && e.el.F !== (c.gl === true ? c.F : undefined)) { this.drop(key, e); e = null; } if (e) { e.used = this.n; e.m1 = m; if (e.up < box[1] && e.up < high) { this.drop(key, e); e = null; } }
    if (!e) {
      const d = this.d, up = Math.min(box[1], high + 60 / m), ox = Math.ceil(-box[0] * m * d) + 3, oy = Math.ceil(up * m * d) + 3, W = ox + Math.ceil(box[2] * m * d) + 3, H = oy + Math.ceil(box[3] * m * d) + 3; if (!(W > 0 && H > 0) || W * H > BIG || this.left <= 0 || this.bytes + W * H * 4 > MOST) return paint();
      const el = c.gl === true ? c.F.sheet(W, H) : document.createElement('canvas'); el.width = W; el.height = H; const X = el.getContext('2d'); if (!X) return paint(); e = { el, X, up, W, H, ox, oy, m, m1: m, sig: null, hold: null, used: this.n }; if (this.fill(e, x, y, turn, paint)) { this.moves.add(key); el.width = el.height = 0; return paint(); } this.m.set(key, e); this.bytes += W * H * 4;
    } else if (this.left > 0 && e.at !== this.n && this.old(e)) { const q = m / e.m; if (q > 1.03 || q < .97) { this.drop(key, e); return this.draw(c, key, x, y, m, box, turn, paint, again, high); } e.m = m; e.X.setTransform(1, 0, 0, 1, 0, 0); e.X.clearRect(0, 0, e.W, e.H); this.fill(e, x, y, turn, paint); }
    if (e.hold.under.length) again(e.hold.under); const q = m / e.m / this.d; c.drawImage(e.el, x - e.ox * q, y - e.oy * q, e.W * q, e.H * q); this.shown++; if (e.hold.length) again(e.hold);
  }
  fill(e, x, y, turn, paint) { const { X } = e, d = this.d; this.left -= e.W * e.H + 4e4; this.made++; e.sig = this.sig; e.at = this.n; X.save(); X.setTransform(d, 0, 0, d, e.ox - x * d, e.oy - y * d); X.lineJoin = 'round'; X.lineCap = 'butt'; try { e.hold = onto(X, () => turn(X, paint)); return !e.hold; } finally { X.restore(); } }
}
