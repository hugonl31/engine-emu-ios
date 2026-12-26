// Light on everything (rule 251): every solid thing painted into the picture, a wall, a crown of leaves, a rock, a sign, gets the light of the moment from its side and shade away from it,
// without the drawing of that thing knowing about it. While it is on, the canvas keeps the box round every path; a shape filled with one full colour is gone over once more, light to shade.
// Not touched: ground and hills (wider than half the picture), what is small, see-through, already shaded by its own drawing, or shines by itself in the dark.
const P = typeof CanvasRenderingContext2D !== 'undefined' ? CanvasRenderingContext2D.prototype : null, NAMES = ['beginPath', 'moveTo', 'lineTo', 'quadraticCurveTo', 'bezierCurveTo', 'arc', 'ellipse', 'rect', 'fill', 'fillRect', 'save', 'restore', 'scale'];
let c = null, x0, y0, x1, y1, S = null, off = 0, n = 0, kx = 1, ky = 1; const stack = [];      // kx, ky: how the thing's own measure (often metres, upwards) stands to the picture's
const see = (x, y) => { if (x < x0) x0 = x; if (x > x1) x1 = x; if (y < y0) y0 = y; if (y > y1) y1 = y; };
const solid = s => { let r, g; if (s.length === 7) { r = parseInt(s.slice(1, 3), 16); g = parseInt(s.slice(3, 5), 16); } else { if (s[0] !== 'r' || +s.slice(s.lastIndexOf(',') + 1, -1) < .85) return false; const q = s.slice(5).split(','); r = +q[0]; g = +q[1]; } return Math.max(r, g) <= S.glow; };
function paint(rect) {
  const f = c.fillStyle; if (typeof f !== 'string') return; const w = x1 - x0, h = y1 - y0, W = w * Math.abs(kx), H = h * Math.abs(ky); if (W > S.wide || W < 4 || H < 6 || !solid(f) || c.globalCompositeOperation !== 'source-over') return;
  const a = Math.min(1, (H - 6) / 10) * Math.min(1, (W - 4) / 6); if (a < .05) return; n++;
  const mx = (x0 + x1) / 2, my = (y0 + y1) / 2, sx = kx < 0 ? -S.x : S.x, sy = ky < 0 ? S.y : -S.y, r = (Math.abs(sx) * w + Math.abs(sy) * h) / 2, g = P.createLinearGradient.call(c, mx + sx * r, my + sy * r, mx - sx * r, my - sy * r); g.addColorStop(0, S.c0); g.addColorStop(.38, S.c1); g.addColorStop(.5, S.d1); g.addColorStop(1, S.d0);
  const A = c.globalAlpha; c.globalAlpha = A * a; c.fillStyle = g; if (rect) P.fillRect.call(c, x0, y0, w, h); else P.fill.call(c); c.fillStyle = f; c.globalAlpha = A;
}
const OWN = {
  beginPath() { x0 = y0 = 1e9; x1 = y1 = -1e9; P.beginPath.call(this); },
  moveTo(x, y) { see(x, y); P.moveTo.call(this, x, y); }, lineTo(x, y) { see(x, y); P.lineTo.call(this, x, y); },
  quadraticCurveTo(a, b, x, y) { see((a + x) / 2, (b + y) / 2); see(x, y); P.quadraticCurveTo.call(this, a, b, x, y); }, bezierCurveTo(a, b, d, e, x, y) { see((a + d) / 2, (b + e) / 2); see(x, y); P.bezierCurveTo.call(this, a, b, d, e, x, y); },
  arc(x, y, r, a, b, q) { see(x - r, y - r); see(x + r, y + r); P.arc.call(this, x, y, r, a, b, q); }, ellipse(x, y, r, s, t, a, b, q) { see(x - r, y - s); see(x + r, y + s); P.ellipse.call(this, x, y, r, s, t, a, b, q); }, rect(x, y, w, h) { see(x, y); see(x + w, y + h); P.rect.call(this, x, y, w, h); },
  fill(q, r) { if (q !== undefined) return r === undefined ? P.fill.call(this, q) : P.fill.call(this, q, r); P.fill.call(this); if (!off && x1 > x0) paint(false); },
  save() { stack.push(kx, ky); P.save.call(this); }, restore() { if (stack.length) { ky = stack.pop(); kx = stack.pop(); } P.restore.call(this); }, scale(a, b) { kx *= a; ky *= b; P.scale.call(this, a, b); },
  fillRect(x, y, w, h) { P.fillRect.call(this, x, y, w, h); if (off || h * ky < 6 && h * ky > -6) return; const a = x0, b = y0, d = x1, e = y1; x0 = Math.min(x, x + w); y0 = Math.min(y, y + h); x1 = x0 + Math.abs(w); y1 = y0 + Math.abs(h); paint(true); x0 = a; y0 = b; x1 = d; y1 = e; },
};
// L: { x, y: where the light comes from (y up), light: [r,g,b], a: how much of it, shade: how deep, wide: widest thing in px, dark 0..1 }
export function lit(ctx, L) {
  if (!P || !(ctx instanceof CanvasRenderingContext2D)) return; if (c) done(); c = ctx; kx = ky = 1; stack.length = 0; x0 = y0 = 1e9; x1 = y1 = -1e9; off = n = 0; const q = L.light.map(v => v | 0).join(','), l = Math.hypot(L.x, L.y) || 1;
  S = { x: L.x / l, y: L.y / l, wide: L.wide, glow: L.dark > .25 ? 150 : 256, c0: `rgba(${q},${L.a.toFixed(3)})`, c1: `rgba(${q},${(L.a * .25).toFixed(3)})`, d1: 'rgba(4,8,14,0)', d0: `rgba(4,8,14,${L.shade.toFixed(3)})` }; for (const k of NAMES) ctx[k] = OWN[k];
}
export const plain = f => { off++; try { return f(); } finally { off--; } };      // what has its own light: cars
export function done() { if (!c) return 0; for (const k of NAMES) delete c[k]; c = null; return n; }
