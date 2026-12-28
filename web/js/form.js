// Light on everything (rule 251): every solid thing painted into the picture, a wall, a crown of leaves, a rock, a sign, gets the light of the moment from its side and shade away from it,
// without the drawing of that thing knowing about it. While it is on, the canvas keeps the box round every path; a shape filled with one full colour is gone over once more, light to shade.
// Not touched: ground and hills (wider than half the picture), what is small, see-through, already shaded by its own drawing, or shines by itself in the dark.
const P = typeof CanvasRenderingContext2D !== 'undefined' ? CanvasRenderingContext2D.prototype : null, NAMES = ['beginPath', 'moveTo', 'lineTo', 'quadraticCurveTo', 'bezierCurveTo', 'arc', 'ellipse', 'rect', 'fill', 'fillRect', 'save', 'restore', 'scale', 'stroke', 'closePath', 'clip', 'arcTo', 'roundRect', 'translate', 'rotate', 'transform', 'setTransform', 'resetTransform'];
let c = null, x0, y0, x1, y1, S = null, off = 0, n = 0, kx = 1, ky = 1; const stack = [];      // kx, ky: how the thing's own measure (often metres, upwards) stands to the picture's
const see = (x, y) => { if (x < x0) x0 = x; if (x > x1) x1 = x; if (y < y0) y0 = y; if (y > y1) y1 = y; };
// A long outline has a point every few steps, and most of them lie on the straight line between their neighbours. Such a point is left out while it is not further than THIN from that line: a fourteenth of a point of the screen, no eye finds it, but the canvas gets half the orders.
// ax, ay: the last point given to the canvas; px, py: the last one seen, not yet given; l, h: the two edges of the wedge from a in which the line must run to pass all points in between
const THIN = .025; let has = false, held = false, ax = 0, ay = 0, px = 0, py = 0, lx = 0, ly = 0, hx = 0, hy = 0, far = 0, open = false;      // open: up to now all points lie on a itself, any direction will do
const flush = () => { if (held) { held = false; P.lineTo.call(c, px, py); ax = px; ay = py; } };
function line(x, y) {
  if (!has) { has = true; ax = x; ay = y; P.lineTo.call(c, x, y); return; } let u = x - ax, v = y - ay, d = u * u + v * v;
  if (held && !open && (d < far || lx * v - ly * u < 0 || u * hy - v * hx < 0)) { P.lineTo.call(c, px, py); ax = px; ay = py; held = false; u = x - ax; v = y - ay; d = u * u + v * v; }
  const e = THIN / Math.max(kx < 0 ? -kx : kx, ky < 0 ? -ky : ky), q = e / (Math.sqrt(d) || 1e-9), a = u + q * v, b = v - q * u, g = u - q * v, h = v + q * u;
  if (!held || open) { held = true; open = d <= e * e; lx = a; ly = b; hx = g; hy = h; } else { if (lx * b - ly * a > 0) { lx = a; ly = b; } if (g * hy - h * hx > 0) { hx = g; hy = h; } }
  far = d; px = x; py = y;
}
const solid = s => { let r, g; if (s.length === 7) { r = parseInt(s.slice(1, 3), 16); g = parseInt(s.slice(3, 5), 16); } else { if (s[0] !== 'r' || +s.slice(s.lastIndexOf(',') + 1, -1) < .85) return false; const q = s.slice(5).split(','); r = +q[0]; g = +q[1]; } return Math.max(r, g) <= S.glow; };
// The box of a path is what is drawn of it now. A field, a wood, a long wall is drawn only as far as the picture reaches, so its box grows and shrinks while one drives by, and with it the shade ran over the crop and went off and on (rule 413).
// Therefore: less with the width and nothing from S.wide on, never from one picture to the next; `row` for what stands in long rows (light from the top to the foot, whatever the width); `plain` for ground that lies flat.
let up = false; const less = W => up ? 1 : Math.min(1, Math.max(0, 2 - 2 * W / S.wide));
export const row = f => { const was = up; up = true; try { return f(); } finally { up = was; } };
function paint(rect) {
  const f = c.fillStyle; if (typeof f !== 'string') return; const w = x1 - x0, h = y1 - y0, W = w * Math.abs(kx), H = h * Math.abs(ky); if (W > S.wide && !up || W < 4 || H < 6 || !solid(f) || c.globalCompositeOperation !== 'source-over') return;
  const a = Math.min(1, (H - 6) / 10) * Math.min(1, (W - 4) / 6) * less(W); if (a < .05) return; n++;
  const mx = (x0 + x1) / 2, my = (y0 + y1) / 2, sx = up ? 0 : kx < 0 ? -S.x : S.x, sy = (ky < 0 ? 1 : -1) * (up ? 1 : S.y), r = (Math.abs(sx) * w + Math.abs(sy) * h) / 2, g = P.createLinearGradient.call(c, mx + sx * r, my + sy * r, mx - sx * r, my - sy * r); g.addColorStop(0, S.c0); g.addColorStop(.38, S.c1); g.addColorStop(.5, S.d1); g.addColorStop(1, S.d0);
  const A = c.globalAlpha; c.globalAlpha = A * a; c.fillStyle = g; if (rect) P.fillRect.call(c, x0, y0, w, h); else P.fill.call(c); c.fillStyle = f; c.globalAlpha = A;
}
// the same light where the chip paints (flat.js): there the canvas itself knows the box of its path and calls this after every shape
const chipLight = (x, rect, X, Y, W_, H_) => {
  if (off || x.lay !== 'source-over') return; const f = x.fs; if (f.u === undefined) return; let a0 = x.ux0, b0 = x.uy0, w = x.ux1 - a0, h = x.uy1 - b0; if (rect) { if (H_ * x.ky < 6 && H_ * x.ky > -6) return; a0 = Math.min(X, X + W_); b0 = Math.min(Y, Y + H_); w = Math.abs(W_); h = Math.abs(H_); }
  const W = w * Math.abs(x.kx), H = h * Math.abs(x.ky); if (W > S.wide && !up || W < 4 || H < 6 || f.a < .85 || Math.max(f.r, f.g) > S.glow) return; const a = Math.min(1, (H - 6) / 10) * Math.min(1, (W - 4) / 6) * less(W); if (a < .05) return; n++;
  const mx = a0 + w / 2, my = b0 + h / 2, sx = up ? 0 : x.kx < 0 ? -S.x : S.x, sy = (x.ky < 0 ? 1 : -1) * (up ? 1 : S.y), r = (Math.abs(sx) * w + Math.abs(sy) * h) / 2, g = S.chip ||= [[0, S.c0], [.38, S.c1], [.5, S.d1], [1, S.d0]].reduce((g, q) => (g.addColorStop(...q), g), x.createLinearGradient(0, 0, 1, 0)), q = g.a; q[0] = mx + sx * r; q[1] = my + sy * r; q[2] = mx - sx * r; q[3] = my - sy * r;
  const A = x.globalAlpha; x.globalAlpha = A * a; x.fs = g; if (rect) x.rectPlain(a0, b0, w, h); else x.fillPlain(); x.fs = f; x.globalAlpha = A;
};
const OWN = {
  beginPath() { has = held = false; x0 = y0 = 1e9; x1 = y1 = -1e9; P.beginPath.call(this); },
  moveTo(x, y) { see(x, y); if (held) flush(); has = true; ax = x; ay = y; P.moveTo.call(this, x, y); }, lineTo(x, y) { see(x, y); line(x, y); },
  quadraticCurveTo(a, b, x, y) { if (held) flush(); has = true; ax = x; ay = y; see((a + x) / 2, (b + y) / 2); see(x, y); P.quadraticCurveTo.call(this, a, b, x, y); }, bezierCurveTo(a, b, d, e, x, y) { if (held) flush(); has = true; ax = x; ay = y; see((a + d) / 2, (b + e) / 2); see(x, y); P.bezierCurveTo.call(this, a, b, d, e, x, y); },
  arc(x, y, r, a, b, q) { if (held) flush(); has = false; see(x - r, y - r); see(x + r, y + r); P.arc.call(this, x, y, r, a, b, q); }, ellipse(x, y, r, s, t, a, b, q) { if (held) flush(); has = false; see(x - r, y - s); see(x + r, y + s); P.ellipse.call(this, x, y, r, s, t, a, b, q); }, rect(x, y, w, h) { if (held) flush(); has = false; see(x, y); see(x + w, y + h); P.rect.call(this, x, y, w, h); },
  fill(q, r) { if (held) flush(); if (q !== undefined) return r === undefined ? P.fill.call(this, q) : P.fill.call(this, q, r); P.fill.call(this); if (!off && x1 > x0) paint(false); },
  stroke(q) { if (held) flush(); q === undefined ? P.stroke.call(this) : P.stroke.call(this, q); }, closePath() { if (held) flush(); has = false; P.closePath.call(this); }, clip(...l) { if (held) flush(); P.clip.apply(this, l); },
  arcTo(...l) { if (held) flush(); has = false; P.arcTo.apply(this, l); }, roundRect(...l) { if (held) flush(); has = false; P.roundRect.apply(this, l); }, translate(x, y) { if (held) flush(); has = false; P.translate.call(this, x, y); }, rotate(a) { if (held) flush(); has = false; P.rotate.call(this, a); },
  transform(a, b, d, e, x, y) { if (held) flush(); has = false; kx *= Math.hypot(a, b); ky *= Math.hypot(d, e); P.transform.call(this, a, b, d, e, x, y); }, setTransform(...l) { if (held) flush(); has = false; P.setTransform.apply(this, l); }, resetTransform() { if (held) flush(); has = false; P.resetTransform.call(this); },
  save() { if (held) flush(); stack.push(kx, ky); P.save.call(this); }, restore() { if (held) flush(); has = false; if (stack.length) { ky = stack.pop(); kx = stack.pop(); } P.restore.call(this); }, scale(a, b) { if (held) flush(); has = false; kx *= a; ky *= b; P.scale.call(this, a, b); },
  fillRect(x, y, w, h) { P.fillRect.call(this, x, y, w, h); if (off || h * ky < 6 && h * ky > -6) return; const a = x0, b = y0, d = x1, e = y1; x0 = Math.min(x, x + w); y0 = Math.min(y, y + h); x1 = x0 + Math.abs(w); y1 = y0 + Math.abs(h); paint(true); x0 = a; y0 = b; x1 = d; y1 = e; },
};
// L: { x, y: where the light comes from (y up), light: [r,g,b], a: how much of it, shade: how deep, wide: widest thing in px, dark 0..1 }
export function lit(ctx, L) {
  if (!P || ctx.gl !== true && !(ctx instanceof CanvasRenderingContext2D)) return; if (c) done(); c = ctx; kx = ky = 1; stack.length = 0; x0 = y0 = 1e9; x1 = y1 = -1e9; off = n = 0; const q = L.light.map(v => v | 0).join(','), l = Math.hypot(L.x, L.y) || 1;
  S = { x: L.x / l, y: L.y / l, wide: L.wide, glow: L.dark > .25 ? 150 : 256, c0: `rgba(${q},${L.a.toFixed(3)})`, c1: `rgba(${q},${(L.a * .25).toFixed(3)})`, d1: 'rgba(4,8,14,0)', d0: `rgba(4,8,14,${L.shade.toFixed(3)})` }; if (ctx.gl === true) { ctx.kx = ctx.ky = 1; ctx.light = chipLight; return; } for (const k of NAMES) ctx[k] = OWN[k];
}
// a small part that belongs to a larger thing (bumps on the edge of a crown) gets the light of that thing: the box of the whole, in the measure of the drawing
export const partOf = (a, b, d, e, f) => { if (!c) return f(); if (c.gl === true) { const o = c, was = [o.ux0, o.uy0, o.ux1, o.uy1]; o.ux0 = a; o.uy0 = b; o.ux1 = d; o.uy1 = e; f(); [o.ux0, o.uy0, o.ux1, o.uy1] = was; return; } const was = [x0, y0, x1, y1]; x0 = a; y0 = b; x1 = d; y1 = e; f(); [x0, y0, x1, y1] = was; };
export const plain = f => { off++; try { return f(); } finally { off--; } };      // what has its own light: cars
export function done() { if (!c) return 0; if (c.gl === true) { c.light = null; c = null; return n; } flush(); for (const k of NAMES) delete c[k]; c = null; return n; }
// the same light on another canvas for a moment: a thing that is painted once and then kept (stills.js)
export function onto(x, f) { if (!c) return f(); if (c.gl === true && x.gl) { const was = c; c = x; x.kx = x.ky = 1; x.light = chipLight; try { return f(); } finally { x.light = null; c = was; } } flush(); has = false; const was = c, q = [x0, y0, x1, y1, kx, ky], l = stack.splice(0); for (const k of NAMES) x[k] = OWN[k]; c = x; x0 = y0 = 1e9; x1 = y1 = -1e9; kx = ky = 1; try { return f(); } finally { flush(); has = false; for (const k of NAMES) delete x[k]; c = was; [x0, y0, x1, y1, kx, ky] = q; stack.length = 0; stack.push(...l); } }
