// The sky before us is the very sky of the side view, painted on a sheet that is a piece of a cylinder round us (rule 353): across it stands the angle, so the shader can look at it in any direction and nothing bends, tilts or slides, whatever the road does.
// The heaps, towers and storms are bodies of their own: painted once, as in the side view, and then moved in every picture. As we drive they come nearer round the point we drive to, grow, rise and part to both sides; the wind carries them; at the end of their way they melt.
// So three layers: the sheet with the light, the stars and the high veils; the clouds; the far mountains.      SkyPaint makes them (in the worker), Sky shows them.
import { drawRoad } from '../roadview.js'; import { heavenOf } from '../clouds.js';
const DOWN = .24, TOP = .66;
const wrap = d => d - 2 * Math.PI * Math.round(d / 2 / Math.PI), GO = 22, WAY = 700, SOON = 8, EDGE = .5;      // seconds and metres until the maker is asked again, never sooner than SOON; how far the sheet reaches beyond the picture, radians
const lifeOf = p => soft(p / .16) * soft((1 - p) / .2), soft = u => { u = Math.max(0, Math.min(1, u)); return u * u * (3 - 2 * u); };
export class SkyPaint {
  constructor(gl, world) { this.gl = gl; this.w = world; this.c = document.createElement('canvas').getContext('2d', { willReadFrequently: true }); this.k = []; this.clock = 0; }
  // q: { a direction, W, H sheet, F focal length on it, st what the side view would be told, fresh (forget the mountains) }. Returns { id of the texture, a, yh, W, H, F }
  paint(q) { const m = this.making(q); let r; do r = m.next(); while (!r.done); return r.value; }
  /* the same in slices: the worker makes land and cars in between */
  *making(q) {
    const c = this.c, { a, W, H, F } = q, B = this.base && Math.abs(q.st.s - this.base.at) < 6000 ? this.base : this.base = { a, da: 0, s: q.st.s, rows: new Map() }; B.da += wrap(a - B.a); B.a = a; B.at = q.st.s; const stay = { s: B.s, da: B.da, way: q.st.s, rows: B.rows, now: q.st.time || 0, list: [] }, low = (H - DOWN * F + F / 30 * 4.6) / H; if (this.W !== W || this.H !== H) { this.W = W; this.H = H; c.canvas.width = W; c.canvas.height = H; } let r;
    // clouds are made bit by bit in the side view; here all of them must be there at once
    /* until all clouds are made nobody looks at the sheet: it is painted behind an empty window, which costs nothing (dry) */ const one = dry => { const was = kind.rush; kind.rush = true; stay.list.length = 0; c.save(); try { c.setTransform(1, 0, 0, 1, 0, 0); if (dry) { c.beginPath(); c.rect(0, 0, 0, 0); c.clip(); } r = drawRoad(c, { x: 0, y: 0, w: W, h: H }, this.w, { ...q.st, time: this.clock += .2, motion: null, at: .5, scale: F / 30, zoom: 1, near: 0, look: 0, off: 0, view: a, only: 'sky', low, round: true, stay }); } finally { c.restore(); kind.rush = was; } }, kind = heavenOf(this.w).constructor; let d0 = 0; for (let i = 0; i < 40; i++) { one(true); if (i > 1 && !heavenOf(this.w).busy) break; d0 ||= heavenOf(this.w).debt || 1; /* yields: how much of the sheet is done (ready.js) */ yield .05 + .15 * (1 - heavenOf(this.w).debt / d0) + .3 * i / (i + 12); } if (!this.w.land.alien) { yield* heavenOf(this.w).relight(); yield .5; } one(); yield .55;
    // and the far mountains, as the side view paints them. They stay the same ones for some kilometres; then others take their place in one slow change
    if (!this.hill || q.fresh || Math.abs(q.st.s - this.hill.s) > 5200) this.hill = { s: q.st.s, a }; const off = -wrap(a - this.hill.a) * F; const top = Math.max(0, Math.floor(r.yh - .62 * F)), HH = H - top, far = this.far ||= document.createElement('canvas').getContext('2d', { willReadFrequently: true }); if (far.canvas.width !== W || far.canvas.height !== HH) { far.canvas.width = W; far.canvas.height = HH; } else { far.setTransform(1, 0, 0, 1, 0, 0); far.clearRect(0, 0, W, HH); }
    drawRoad(far, { x: 0, y: -top, w: W, h: H }, this.w, { ...q.st, time: this.clock, s: this.hill.s, motion: null, at: .5, scale: F / 30, zoom: 1, near: 0, look: 0, off: 0, view: a, only: 'rows', round: true, pan: off, low }); /* pan: the row is drawn over the whole sheet and only its middle moves. (The box itself moved, and in a long bend its side came into the picture: a mountain cut off from top to bottom) */ yield .9;
    const sheet = (l, canvas) => { let t = l.length > 1 ? l.shift() : null; const w = canvas.width, h = canvas.height; if (!t || t.w2 !== w || t.h2 !== h) { if (t) this.gl.gone(t); t = this.gl.tex(w, h, false); t.w2 = w; t.h2 = h; } l.push(t); this.gl.fill(t, canvas, 0, 0, false); return t.id; };      // only ever the sheet nobody sees: the other one is still in the picture
    // the clouds: a texture for each, sent again only when its light or its form has changed
    const all = this.puffs ||= new Set(), clouds = []; for (const e of stay.list) { const p = e.q; if (!p.can) continue; if (p.sent !== p.at || !p.tex) { const t = this.gl.tex(p.cw, p.ch, false); this.gl.fill(t, p.can, 0, 0, false); if (p.tex) this.gl.gone(p.tex); p.tex = t; p.sent = p.at; all.add(p); if (clouds.length % 6 === 5) yield; } clouds.push({ id: e.id, t: p.tex.id, th: e.th, z: e.z, alt: e.alt, w: e.w, h: e.h, al: e.al, p: e.p, span: e.span, cb: e.cb }); } for (const p of all) if (!p.can) { this.gl.gone(p.tex); p.tex = null; all.delete(p); }
    return { id: sheet(this.k, c.canvas), a, yh: r.yh, W, H, F, hills: sheet(this.k2 ||= [], far.canvas), top, HH, clouds, s: q.st.s, gust: heavenOf(this.w).gust || [0, 0] };
  }
}
export class Sky {      // DOWN: from a pass one looks down into the valley, so the far mountains go on well below the horizon
  constructor(ask) { this.ask = ask; this.k = [null, null]; this.t = 1; this.age = 0; this.n = 0; this.over = 14; this.fresh = true; }
  reset() { this.sofar = 0; this.raw = null; this.flock = null; this.k = [null, null]; this.t = 1; this.age = 0; this.fresh = true; this.due = 0; }
  // The sheet is made for the widest the lens ever gets (at speed) and reaches over the top edge of the picture with the horizon as low as it can lie (TOP of the height) and the road falling by a quarter. So it stays the same one whatever the view does, and never ends inside the picture (rule 395). How fine: by its area, so an upright phone costs what one on its side does
  size(w, h, f, dpr) {
    const f1 = this.base || (w > h ? h * .86 : w * .76), wide = Math.min(f, f1 * .85), up = TOP * h / wide + .27, half = Math.atan(w / 2 / wide) + EDGE, B = 2 * half * f1, A = (up + DOWN) * f1, q = Math.min(dpr, 2, 2048 / B, Math.sqrt(2.7e6 / (A * B))), W = Math.round(B * q), H = Math.round(A * q), F = f1 * q;
    if (this.W && Math.abs(this.W - W) < W * .1 && Math.abs(this.F - F) < F * .2 && this.H / this.F - DOWN > up - .1 && this.H < H * 1.2) return; this.W = W; this.H = H; this.F = F; this.redo = true;
  }
  // has come from the worker
  got(n, q) { if (n === this.due) { this.raw = q; this.row = 0; } }
  // the sheet is made finer than 256 steps (gl.js calm), a strip in every picture; only then it is shown. Before anything of the picture itself is drawn. all: at once
  tend(gl, tex, all) {
    const q = this.raw; if (!q) return; this.tex = tex; const A = tex.get(q.id), g = gl.g; if (!A) return; if (!this.row) { this.pool ||= []; const i = this.pool.findIndex(t => t !== this.k[0]?.t && t !== this.k[1]?.t); let t = i < 0 ? null : this.pool[i]; if (!t || t.w !== A.w || t.h !== A.h) { if (t) { gl.gone(t); this.pool.splice(i, 1); } this.pool.push(t = gl.canvas(A.w, A.h)); } q.t = t; }
    const n = all || !this.k[0] ? A.h : 128; g.bindFramebuffer(g.FRAMEBUFFER, q.t.f); g.viewport(0, 0, A.w, A.h); g.enable(g.SCISSOR_TEST); g.scissor(0, this.row, A.w, n); g.disable(g.BLEND); g.disable(g.DEPTH_TEST); gl.pick(A, 0); gl.use('calm', { a: 0 }); g.bindVertexArray(gl.quad.v); g.drawArrays(g.TRIANGLE_STRIP, 0, 4); g.disable(g.SCISSOR_TEST); g.bindFramebuffer(g.FRAMEBUFFER, null); g.bindVertexArray(null);
    this.row += n; if (this.row >= A.h) { this.raw = null; this.show(q); }
  }
  show(q) { this.herd(q); q.h = this.tex.get(q.hills); this.due = 0; if (this.half1) { this.half1 = false; this.redo = true; } if (!this.k[0]) { this.k[0] = q; this.t = 1; } else { this.k[1] = q; this.t = 0; } this.age = 0; }
  // the clouds the maker has thought of, by their number. Those we have already keep their place in the world and are only led, very slowly, to where he has them; new ones grow, those that are gone melt
  herd(q) {
    const first = !this.flock, F = this.flock ||= new Map(); for (const e of F.values()) e.on = 0; this.gust = q.gust; q.clouds.forEach((n, i) => {
      const t = this.tex.get(n.t); if (!t) return; let e = F.get(n.id); if (!e) F.set(n.id, e = { A: q.a + n.th, z: n.z, s: q.s, t, t2: null, m: 0, o: first ? n.al : 0, p: n.p, life: lifeOf(n.p), w: n.w, h: n.h, alt: n.alt, lead: 0, back: 0 }); else { this.move(e, this.at - e.s, 0, this.way); const Z = Math.max(600, n.z - (e.s - q.s)), A = this.way + wrap(q.a + n.th - this.way) * n.z / Z; e.lead = wrap(A - e.A); e.back = Z - e.z; if (t !== (e.t2 || e.t)) { if (e.t2) e.t = e.t2; e.t2 = t; e.m = 0; } }
      e.n = i; e.on = n.al; e.p = n.p + (e.s - q.s) / n.span; e.span = n.span; e.w1 = n.w; e.h1 = n.h; e.alt1 = n.alt; e.cb = n.cb; }); q.clouds = null;
  }
  // ds metres nearer to the point a we drive to, dt seconds of side wind
  move(e, ds, dt, a) { const z = Math.max(600, e.z - ds), d = wrap(e.A - a); if (Math.abs(d) < 1.45) e.A += d * (e.z / z - 1); e.A -= (this.gust?.[0] || 0) * dt / z; e.z = z; e.s += ds; }
  // every picture
  drive(s, a, dt) {
    this.at = s; this.way = a; const F = this.flock; if (!F) return; const k = Math.min(1, dt / 25), k4 = Math.min(1, dt / 4), vz = (this.gust?.[1] || 0) * dt; for (const [id, e] of F) { e.p += (s - e.s) / e.span; e.life = lifeOf(e.p); this.move(e, s - e.s, dt, a); if (vz) { this.move(e, vz, 0, a); e.s = s; } e.A += e.lead * k; e.lead -= e.lead * k; e.z += e.back * k; e.back -= e.back * k; e.w += (e.w1 - e.w) * k4; e.h += (e.h1 - e.h) * k4; e.alt += (e.alt1 - e.alt) * k4; e.o += Math.max(-dt * .16, Math.min(dt * .16, e.on - e.o)); if (e.t2 && (e.m += dt / 1.8) >= 1) { e.t = e.t2; e.t2 = null; e.m = 0; } if (!e.on && e.o < .004 || e.p > 1.02) F.delete(id); }
  }
  step(st, a, dt) {      // st: what the side view would be told; a: where the road goes
    this.drive(st.s, a, dt);
    const p = this.k[0], far = p ? Math.abs(wrap(a - p.a)) : 9, room = p ? Math.max(.12, (p.W / 2 / p.F - this.half) * .7) : 0; this.age += dt; if (this.t < 1) { this.t = Math.min(1, this.t + dt / this.over); if (this.t >= 1) { this.k = [this.k[1], null]; } return; }
    const soon = p && (this.redo || far > room), way = Math.abs(st.s - (this.s ?? st.s)), on = this.age > GO || way > WAY && this.since > SOON; this.since = (this.since ?? 0) + dt; if (!this.due && (!p || soon || on)) { const pace = way / Math.max(.1, this.since); this.over = soon ? 1.2 : Math.max(SOON - .5, Math.min(14, WAY / Math.max(1, pace))); this.since = 0; this.s = st.s; this.due = ++this.n; this.redo = false; const k = this.half1 = !p && this.quick; this.ask({ n: this.due, a, W: k ? this.W >> 1 : this.W, H: k ? this.H >> 1 : this.H, F: k ? this.F * (this.W >> 1) / this.W : this.F, fresh: this.fresh, st }); this.fresh = false; }
  }
  // draws: yaw of the eye, f its focal length in css px, box, yh the horizon in css px from the top
  draw(gl, { yaw, f, w, h, yh, roll = 0, mid = 0, hor, mist = 0, time = 0, dark = 0 }) {
    this.half = Math.atan(w / 2 / f); const [p, q] = this.k, map = e => [wrap(yaw - e.a), 0, e.F / e.W, e.F / e.H], hi = e => e.yh / e.H;
    const A = p?.t, B = q?.t; if (!A) return false; const g = gl.g, lean = [Math.sin(roll), Math.cos(roll), w / h, mid];      // the sheet, the clouds and the far mountains lean over with the land, all by one rule (372)
    g.disable(g.DEPTH_TEST); g.disable(g.BLEND); gl.pick(A, 0); gl.pick(B || A, 1); gl.use('sky', { a: 0, b: 1, t: B ? this.t : 0, pa: map(p), pb: map(B ? q : p), yhs: [hi(p), hi(B ? q : p)], view: [w / 2 / f, h / 2 / f, 1 - 2 * yh / h], hor, mist: [1 - 2 * yh / h, mist], roll: lean }); g.bindVertexArray(gl.quad.v); g.drawArrays(g.TRIANGLE_STRIP, 0, 4); g.enable(g.BLEND); g.blendFuncSeparate(g.ONE, g.ONE_MINUS_SRC_ALPHA, g.ZERO, g.ONE);      // the cover of the picture stays what it was: it tells how far away a point is (blur)
    const see = { view: [w / 2 / f, h / 2 / f, 1 - 2 * yh / h], hor, mist: [1 - 2 * yh / h, mist], roll: lean }; if (this.flock?.size) {
      const net = this.net ||= (() => { const l = [], n = 14; for (let i = 0; i < n; i++) l.push(i / n, 0, (i + 1) / n, 0, (i + 1) / n, 1, i / n, 0, (i + 1) / n, 1, i / n, 1); return gl.mesh('cloud', new Float32Array(l)); })(); gl.use('cloud', { ...see, a: 0, b: 1 }); for (const e of [...this.flock.values()].sort((p, q) => p.n - q.n)) { const d = wrap(e.A - yaw), g1 = .8 + .2 * e.life, wide = e.w / e.z * g1, o = e.o * e.life; if (o < .004 || Math.abs(d) - wide / 2 > this.half + .06) continue; gl.pick(e.t, 0); gl.pick(e.t2 || e.t, 1); gl.use('cloud', { at: [d, e.alt / e.z, wide, e.h / e.z * g1], t: e.m, o, glow: e.cb ? this.bolt(e, time, dark) : 0 }); gl.draw(net); } }
    if (p.h) { const cut = e => [wrap(yaw - e.a), 0, e.F / e.W, e.F / e.HH], up = e => (e.yh - e.top) / e.HH, q2 = q?.h ? q : p; gl.pick(p.h, 0); gl.pick(q2.h, 1); gl.use('hills', { ...see, a: 0, b: 1, t: q ? this.t : 0, pa: cut(p), pb: cut(q2), yhs: [up(p), up(q2)] }); g.bindVertexArray(gl.quad.v); g.drawArrays(g.TRIANGLE_STRIP, 0, 4); } return true;
  }
  // lightning inside a far storm: it glows from within for a moment, now and then, when it is dark enough to see it
  bolt(e, time, dark) { const on = Math.max(0, Math.min(1, (dark - .25) / .55)); if (on < .05) return 0; const P = 5.5, r = k => { const x = Math.sin(e.n * 12.9898 + k * 78.233) * 43758.5453; return x - Math.floor(x); }, n = Math.floor(time / P + r(1)), u = (time / P + r(1) - n) * P - 4 * r(n + 2); if (r(n + 9) > .62 || u < 0 || u > .7) return 0; return on * (Math.min(1, u / .05) * Math.exp(-u * 6) + (u > .32 ? .5 * Math.exp(-(u - .32) * 9) : 0));
  }
}
