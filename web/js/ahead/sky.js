// The sky before us is the very sky of the side view, painted in the direction of the road on a sheet a good deal wider than the picture. Every few seconds a new sheet, slowly laid over the old one:
// so the clouds change their shapes as one drives towards them, and nothing ever slides past.      SkyPaint makes a sheet (in the worker), Sky shows two of them.
import { drawRoad } from '../roadview.js'; import { heavenOf } from '../clouds.js';
const DOWN = .24;
const wrap = d => d - 2 * Math.PI * Math.round(d / 2 / Math.PI), GO = 22, WIDE = 1.6;
export class SkyPaint {
  constructor(gl, world) { this.gl = gl; this.w = world; this.c = document.createElement('canvas').getContext('2d', { willReadFrequently: true }); this.k = []; this.clock = 0; }
  // q: { a direction, W, H sheet, F focal length on it, st what the side view would be told, fresh (forget the mountains) }. Returns { id of the texture, a, yh, W, H, F }
  paint(q) { const m = this.making(q); let r; do r = m.next(); while (!r.done); return r.value; }
  /* the same in slices: the worker makes land and cars in between */
  *making(q) {
    const c = this.c, { a, W, H, F } = q, low = (H - DOWN * F + F / 30 * 4.6) / H; if (this.W !== W || this.H !== H) { this.W = W; this.H = H; c.canvas.width = W; c.canvas.height = H; } let r;
    // clouds are made bit by bit in the side view; here all of them must be there at once
    const one = () => { const was = kind.rush; kind.rush = true; try { c.setTransform(1, 0, 0, 1, 0, 0); r = drawRoad(c, { x: 0, y: 0, w: W, h: H }, this.w, { ...q.st, time: this.clock += .2, motion: null, at: .5, scale: F / 30, zoom: 1, near: 0, look: 0, off: 0, view: a, only: 'sky', low }); } finally { kind.rush = was; } }, kind = heavenOf(this.w).constructor; for (let i = 0; i < 40; i++) { one(); if (i > 1 && !heavenOf(this.w).busy) break; yield; }
    // and the far mountains, as the side view paints them. They stay the same ones for some kilometres; then others take their place in one slow change
    if (!this.hill || q.fresh || Math.abs(q.st.s - this.hill.s) > 5200) this.hill = { s: q.st.s, a }; const off = -wrap(a - this.hill.a) * F; c.setTransform(1, 0, 0, 1, 0, 0); drawRoad(c, { x: off - W * .3, y: 0, w: W * 1.6, h: H }, this.w, { ...q.st, time: this.clock, s: this.hill.s, motion: null, at: .5, scale: F / 30, zoom: 1, near: 0, look: 0, off: 0, view: a, only: 'rows', low }); yield; let t = this.k.length > 1 ? this.k.shift() : null; if (!t || t.w2 !== W || t.h2 !== H) { if (t) this.gl.gone(t); t = this.gl.tex(W, H, false); t.w2 = W; t.h2 = H; } this.k.push(t); /* only ever the sheet nobody sees: the other one is still in the picture */ this.gl.fill(t, c.canvas, 0, 0, false); return { id: t.id, a, yh: r.yh, W, H, F };
  }
}
export class Sky {      // DOWN: from a pass one looks down into the valley, so the far mountains go on well below the horizon
  constructor(ask) { this.ask = ask; this.k = [null, null]; this.t = 1; this.age = 0; this.n = 0; this.over = 14; this.fresh = true; }
  reset() { this.k = [null, null]; this.t = 1; this.age = 0; this.fresh = true; this.due = 0; }
  size(w, h, f, dpr) { const q = Math.min(dpr, 1.6), k = Math.min(1, 2048 / (w * WIDE * q)), W = Math.round(w * WIDE * q * k), H = Math.round(Math.min(1500, (h * 1.12 + 26 + DOWN * f) * q * k)), F = f * q * k; if (this.W === W && Math.abs(this.H - H) < H * .1 && Math.abs(this.F - F) < F * .2) return; this.W = W; this.H = H; this.F = F; this.redo = true; }
  // has come from the worker
  got(n, q) { if (n !== this.due) return; this.due = 0; if (this.half1) { this.half1 = false; this.redo = true; } if (!this.k[0]) { this.k[0] = q; this.t = 1; } else { this.k[1] = q; this.t = 0; } this.age = 0; }
  step(st, a, dt) {      // st: what the side view would be told; a: where the road goes
    const p = this.k[0], far = p ? Math.abs(wrap(a - p.a)) : 9, room = p ? Math.max(.12, (Math.atan(p.W / 2 / p.F) - this.half) * .7) : 0; this.age += dt; if (this.t < 1) { this.t = Math.min(1, this.t + dt / this.over); if (this.t >= 1) { this.k = [this.k[1], null]; } return; }
    const soon = p && (this.redo || far > room); if (!this.due && (!p || soon || this.age > GO)) { this.over = soon ? 1.2 : 14; this.due = ++this.n; this.redo = false; const k = this.half1 = !p && this.quick; this.ask({ n: this.due, a, W: k ? this.W >> 1 : this.W, H: k ? this.H >> 1 : this.H, F: k ? this.F * (this.W >> 1) / this.W : this.F, fresh: this.fresh, st }); this.fresh = false; }
  }
  // draws: yaw of the eye, f its focal length in css px, box, yh the horizon in css px from the top
  draw(gl, tex, { yaw, f, w, h, yh, roll, hor, mist = 0 }) {
    this.half = Math.atan(w / 2 / f); const [p, q] = this.k, map = e => { const k = e.F / f, X = e.W / 2 + wrap(yaw - e.a) * e.F, sx = w / 2 * k / e.W, sy = h / 2 * k / e.H; /* picture: x -1..1 -> sheet 0..1; y up */ return [sx, -sy, X / e.W, (e.yh + (h / 2 - yh) * k) / e.H]; };
    const A = p && tex.get(p.id), B = q && tex.get(q.id); if (!A) return false; const g = gl.g; g.disable(g.DEPTH_TEST); g.disable(g.BLEND); gl.pick(A, 0); gl.pick(B || A, 1); gl.use('sky', { a: 0, b: 1, t: B ? this.t * this.t * (3 - 2 * this.t) : 0, pa: map(p), pb: map(B ? q : p), hor, mist: [1 - 2 * yh / h, mist], roll: roll || 0 }); g.bindVertexArray(gl.quad.v); g.drawArrays(g.TRIANGLE_STRIP, 0, 4); return true;
  }
}
