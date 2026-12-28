// The left and right end of a cabin as one sees them from the driver's seat (rule 342): where the dashboard stops, the gap, the door running back towards us and out of the picture, foot of the pillar, side window, outside mirror; and the passenger's side, farther off.
// The picture is a pane 70 cm before the eye, in centimetres, 0,0 where the eye meets the horizon, y UP. Everything here is told for ONE side: u = centimetres away from the middle of the driver, always positive, whichever side it is; the wall turns it round for a car with its wheel on the other side.
// Shapes are lists of points "a,b a,b! …", smooth through every point, "!" is a corner (as in ends/young.js).
//   new Wall(P, O, s, q)   P the pen for the inside, O the pen for what stands outside in daylight, s -1 left +1 right
//   q: foot [u, v]   inner corner of the pillar's foot       top [u, v]  its inner edge far up       wide [foot, top]  how wide it is there       pillar colour     frame [width, colour]  the frame of the door beside it
//      end [u, v]    the corner where the dashboard meets the door      belt v  the height of the door's top at u = 88      away  distance of the door from the eye's middle line in cm (smaller: the things on the door look larger)
//      down "u,v …"  the edge of the dashboard from that corner to below the picture
//   on the door itself one measures as on a photograph of it: b centimetres back from the dashboard's corner, h centimetres down from the door's top, o how far a thing stands out from it
const F = 70, R = n => Math.round(n * 100) / 100, kept = new Map(), mix = (a, b, t) => a + (b - a) * t;
const list = s => { let v = kept.get(s); if (!v) kept.set(s, v = s.trim().split(/\s+/).map(t => { const [x, y] = t.replace('!', '').split(',').map(Number); return [x, y, t.endsWith('!')]; })); return v; };
export const curve = (a, shut) => {
  const n = a.length, at = i => shut ? a[(i + n) % n] : a[Math.max(0, Math.min(n - 1, i))], D = (p, q) => Math.hypot(p[0] - q[0], p[1] - q[1]) || 1e-6;
  const tan = i => { const p = at(i), u = at(i - 1), v = at(i + 1), l = D(p, u) + D(v, p); return p[2] || !shut && (i === 0 || i === n - 1) ? null : [(v[0] - u[0]) / l, (v[1] - u[1]) / l]; }; let d = `M${R(a[0][0])},${R(a[0][1])}`;
  for (let i = 0; i < (shut ? n : n - 1); i++) { const p = at(i), q = at(i + 1), l = D(p, q) / 3, s = tan(i), t = tan(shut ? (i + 1) % n : i + 1); if (!s && !t) { d += ` L${R(q[0])},${R(q[1])}`; continue; } const c = s ? [p[0] + s[0] * l, p[1] + s[1] * l] : [mix(p[0], q[0], 1 / 3), mix(p[1], q[1], 1 / 3)], e = t ? [q[0] - t[0] * l, q[1] - t[1] * l] : [mix(q[0], p[0], 1 / 3), mix(q[1], p[1], 1 / 3)]; d += ` C${R(c[0])},${R(c[1])} ${R(e[0])},${R(e[1])} ${R(q[0])},${R(q[1])}`; }
  return d + (shut ? ' Z' : ''); };
export class Wall {
  constructor(P, O, s, q) {
    this.P = P; this.O = O; this.s = s; this.q = q; const [ue, ve] = q.end, [uf, vf] = q.foot; this.ue = ue; this.w = q.away || 84; this.z = F * this.w / ue; this.line = [[uf, vf], [ue, ve], [q.edge || 88, q.belt]]; this.far = this.z - F * this.w / 92;
    this.down = q.down || `${ue},${ve}! ${ue + .8},${ve - 2.4} ${ue + .4},${ve - 11} ${ue - 3},${ve - 20} ${ue - 5},-64!`;
  }
  // height of the door's top in the picture, at u
  top(u) { const [a, b, c] = this.line; if (b[0] - a[0] < 1) return mix(b[1], c[1], (u - b[0]) / (c[0] - b[0])); return u < b[0] ? mix(a[1], b[1], (u - a[0]) / (b[0] - a[0])) : mix(b[1], c[1], (u - b[0]) / (c[0] - b[0])); }
  at(b, h, o = 0) { const z = Math.max(8, this.z - b), u0 = F * this.w / z; return [F * (this.w - o) / z, this.top(u0) - F * h / z]; }
  // from points on the pane, and from points on the door
  p(t, shut = true) { return curve((typeof t === 'string' ? list(t) : t).map(([u, v, c]) => [u * this.s, v, c]), shut); }
  d(t, shut = true, o = 0) { return this.p((typeof t === 'string' ? list(t) : t).map(([b, h, c]) => [...this.at(b, h, o), c]), shut); }
  high(t, o) { const y = (typeof t === 'string' ? list(t) : t).map(([b, h]) => this.at(b, h, o)[1]); return [Math.min(...y), Math.max(...y)]; }
  f(t, col, a = 1, o = 0) { this.P.f(this.d(t, true, o), col, a); } l(t, w = .4, col = 'black', a = .8, o = 0) { this.P.l(this.d(t, false, o), w, col, a); } ring(t, w = .4, col = 'black', a = .8, o = 0) { this.P.l(this.d(t, true, o), w, col, a); }
  // from the lower to the upper edge
  g(t, stops, o = 0) { const [a, b] = this.high(t, o); this.P.g(this.d(t, true, o), a, b, stops); }
  // a strip along the whole door between two depths; each a number or [at the front, at the back]
  strip(h0, h1, from = -14, to = 60) { const a = Array.isArray(h0) ? h0 : [h0, h0], b = Array.isArray(h1) ? h1 : [h1, h1], n = 6, q = [], m = Math.min(to, this.far + 4); for (let i = 0; i <= n; i++) { const t = i / n; q.push([mix(from, m, t), mix(a[0], a[1], t), i === 0 || i === n]); } for (let i = n; i >= 0; i--) { const t = i / n; q.push([mix(from, m, t), mix(b[0], b[1], t), i === 0 || i === n]); } return q; }
  round(b, h, r, k = 1) { const q = []; for (let i = 0; i < 10; i++) q.push([b + r * Math.cos(i * Math.PI / 5), h + r * k * Math.sin(i * Math.PI / 5)]); return q; }
  box(b0, h0, b1, h1, r = 1) { const x = Math.min(r, (b1 - b0) / 2.01), y = Math.min(r, (h1 - h0) / 2.01); return [[b0 + x, h0], [b1 - x, h0], [b1, h0 + y], [b1, h1 - y], [b1 - x, h1], [b0 + x, h1], [b0, h1 - y], [b0, h0 + y]].map(([b, h], i) => [b, h, false, i]); }
  // the clips: what belongs to windscreen and bonnet, and what to the dashboard. [u, v] from the roof down to the floor, along the pillar's middle
  edge(kind) { const q = this.q, [uf, vf] = q.foot, [ut, vt] = q.top, [wf, wt] = q.wide || [9, 12], m = (vt + 4 - vf) / (vt - vf), up = [mix(uf + wf / 2, ut + wt / 2, m) + (90 - vt) * (ut - uf) / (vt - vf), 94]; return kind === 'bonnet' ? [up, [uf + wf / 2, vf], [uf + wf / 2, -120]] : [up, [uf + wf / 2, vf], [uf + wf / 2, this.top(uf + wf / 2)], ...list(this.down).filter(([u]) => u > uf), [list(this.down).at(-1)[0], -120]]; }
  // ---- what every closed car has ----
  // the wall below the window, from the gap at the dashboard backwards: one ground, on which the door is then drawn (nothing of it may lie over the dashboard)
  ground(col, a = 1) { const e = [], down = list(this.down); for (let u = this.ue; u < 100; u += 4) e.push([u, this.top(u), u === this.ue]); const d = curve([...e, [100, this.top(100), true], [100, -120, true], [down.at(-1)[0], -120, true], ...down.slice(1).reverse()].map(([u, v, c]) => [u * this.s, v, c]), true); this.shape = d; this.P.f(d, col, a); return d; }
  // light from the window along the rounded top of the door
  roll(col, h = 4, a = .75) { this.g(this.strip(0, h), [[0, col, 0], [.55, col, a * .35], [1, col, a]]); }
  // the felt in which the pane runs
  felt(w = .9, col = 'black') { const e = []; for (let u = this.q.foot[0] + 3; u <= 100; u += 6) e.push([u, this.top(u) + w * .3]); this.P.l(this.p(e, false), w, col, .95); }
  // the dashboard turns away to the door: a little shade at its end, the gap, and the edge of the door that catches light
  gap(deep = .5, w = .9) { const e = list(this.down), n = e.length, q = [...e, ...[...e].reverse().map(([u, v, c]) => [u - 4.6, v, c])]; this.P.gx(this.p(q), this.s * (e[0][0] - 5), this.s * (e[0][0] + .6), [[0, 'black', 0], [1, 'black', deep]]); this.P.l(this.p(e, false), w, 'black', .95); this.P.l(this.p(e.map(([u, v, c]) => [u + w * .85, v - .3, c]), false), .3, [150, 156, 160], .28); void n; }
  // the pillar, its trim, the seam of its foot, the rubber outside, and the frame of the door if it has one
  pillar() {
    const q = this.q, P = this.P, [uf, vf] = q.foot, [ut, vt] = q.top, [wf, wt] = q.wide || [9, 12], col = q.pillar || 'black', bow = q.bow || 0, H = vt - vf, U = (t, k) => [mix(uf, ut, t) + mix(wf, wt, t) * (.3 + .7 * k) /* seven tenths of what it is: the eye is drawn to the road, a thick post would only take the world away */ + bow * Math.sin(Math.PI * Math.min(1, t)) * -1, vf + H * t], base = u => mix(vf, this.top(u), Math.min(1, Math.max(0, (u - uf) / wf))) - .4, side = (k, o = 0) => [0, .25, .5, .75, 1, 1.35].map(t => { const e = U(t, k); return [e[0] + o, t ? e[1] : base(e[0] + o)]; }), sh = (a, b) => curve([...a.map((p, i) => [p[0] * this.s, p[1], i === 0 || i === a.length - 1]), ...[...b].reverse().map((p, i) => [p[0] * this.s, p[1], i === 0 || i === b.length - 1])], true), ln = a => curve(a.map(p => [p[0] * this.s, p[1]]), false);
    const fr = q.frame, body = sh(side(0), side(1)); this.outer = t => U(t, 1); if (fr) { P.f(sh(side(1, -.6), side(1, fr[0])), fr[1]); P.l(ln(side(1, fr[0])), .9, 'black', .95); }
    P.f(body, col); P.gx(body, this.s * uf, this.s * (uf + wf), [[0, 'black', .28], [.35, 'black', 0], [.8, [200, 206, 210], .05], [1, [200, 206, 210], .16]]); P.l(ln(side(0)), .5, 'black', .85); P.l(ln(side(1)), fr ? .6 : 1.1, 'black', .95); if (!fr) P.l(ln(side(1, .9)), .3, [120, 126, 130], .35);
    // foot: a cover that spreads a little on the dashboard, its seam
    if (q.cover !== 0) { const a = U(0, 0), b = U(0, 1), t = 3.4 / H, c = U(t * 1.25, 1), d = U(t, 0), l = this.p([[a[0] - 1.3, base(a[0]) - .3, true], [b[0] + 1, base(b[0] + 1) - .3, true], [c[0] + .1, c[1], true], [d[0], d[1], true]]); P.f(l, col); P.f(l, 'black', .2); P.l(this.p([[d[0], d[1]], [c[0], c[1]]], false), .35, 'black', .7); P.l(this.p([[a[0] - 1.3, base(a[0]) - .2], [b[0] + 1, base(b[0] + 1) - .2]], false), .6, 'black', .7); }
  }
  // the three-cornered cover in the front corner of the window, where the mirror is fixed. a along the door, b up the pillar
  sail(a, b, col = 'coal') { const [wf] = this.q.wide || [9], u = this.q.foot[0] + wf - .5, fr = this.q.frame ? this.q.frame[0] : 0, t = b / (this.q.top[1] - this.q.foot[1]), e = this.outer ? this.outer(t) : [u, 0], q = [[u + fr, this.top(u + fr) - .4, true], [u + fr + a, this.top(u + fr + a) - .2, true], [e[0] + fr + .4, e[1], true]], d = this.p(q); this.P.f(d, col); this.P.gx(d, this.s * u, this.s * (u + a), [[0, 'black', .3], [1, [180, 186, 190], .12]]); this.P.l(d, .35, 'black', .8); }
  // a post standing in the window: the front quarter pane. from u0 on the door to u1 at height v
  post(u0, u1, v, w = 1.6, col = 'black') { const a = this.top(u0); this.P.l(this.p([[u0, a - .3], [u1, v]], false), w, col, 1); this.P.l(this.p([[u0 - w * .5, a], [u1 - w * .5, v]], false), .3, [150, 156, 160], .35); }
  // the outside mirror: q { at [u, v] middle, size [w, h], col, form 'box' | 'egg' | 'round' | 'flag' | 'drop', foot "u,v …" of its arm, rim, turn }
  mirror(q) {
    const { P, O, s } = this, [u, v] = q.at, [w, h] = q.size, col = q.col || 'body', n = FORM[q.form || 'box'], S = (k, dx = 0, dy = 0, m = n) => this.p(m.map(([x, y, c]) => { const X = x * w / 2 * k, Y = y * h / 2 * k, a = q.turn || 0; return [u + dx + X * Math.cos(a) - Y * Math.sin(a), v + dy + X * Math.sin(a) + Y * Math.cos(a), c]; }));
    if (q.foot) { const t = list(q.foot), vs = t.map(a => a[1]), lo_ = Math.min(...vs), hi_ = Math.max(...vs), f = this.p(t.map(([a, b, c]) => b < lo_ + 2.3 ? [a, Math.min(b, this.top(a) - 1.4), c] : b > hi_ - 2.3 ? [mix(a, u, .3), mix(b, v, .35), c] : [a, b, c])); /* below it always reaches into the door (which is painted over it), above into the housing: a mirror never hangs in the air (rule 365) */ O.f(f, q.arm || col); O.g(f, v - h * .7, v + h * .3, [[0, 'black', .5], [1, 'black', .1]]); O.l(f, .3, 'black', .6); }
    const shell = S(1); O.f(shell, col); O.g(shell, v - h / 2, v + h / 2, [[0, 'black', .45], [.55, 'black', .06], [1, 'white', .16]]); O.l(shell, .35, 'black', .75);
    const k = q.rim || .86, glass = S(k, 0, -.1); O.f(S(k + .05, 0, -.1), 'black'); const lo = v - h * k / 2, hi = v + h * k / 2; O.g(glass, lo, hi, [[0, [66, 72, 70]], [.40, [104, 112, 108]], [.46, [150, 160, 166]], [1, [172, 192, 210]]]);
    // in it: the road behind and the flank of our own car
    const c = O.c; c.save(); c.clip(new Path2D(glass)); O.f(this.p([[u + w * .02, lo - 1, true], [u + w * .16, v - h * .02, true], [u + w * .22, v - h * .02, true], [u + w * .6, lo - 1, true]]), [84, 88, 92], .8); O.f(this.p([[u - w * .52, lo - 1, true], [u - w * .52, v + h * .26, true], [u - w * .40, v + h * .10, true], [u - w * .27, v - h * .10, true], [u - w * .24, lo - 1, true]]), q.flank || 'body'); O.f(this.p([[u - w * .52, v + h * .24, true], [u - w * .52, v + h * .5, true], [u - w * .44, v + h * .4, true], [u - w * .36, v + h * .05, true]]), [36, 42, 48]); c.restore(); void P; void s;
  }
}
const FORM = { box: [[-1, .55], [-.84, .96], [-.4, 1], [.55, .98], [.92, .84], [1, .4], [.97, -.5], [.8, -.94], [.3, -1], [-.7, -.98], [-.96, -.7]], egg: [[-1, .05], [-.8, .7], [-.2, 1], [.5, .92], [.94, .45], [1, -.1], [.8, -.72], [.2, -1], [-.5, -.94], [-.9, -.55]], round: [[-1, 0], [-.71, .71], [0, 1], [.71, .71], [1, 0], [.71, -.71], [0, -1], [-.71, -.71]], flag: [[-1, .3], [-.8, .8], [0, .98], [.8, 1], [1, .7], [.98, -.4], [.78, -.92], [.2, -1], [-.7, -.62], [-.95, -.3]], drop: [[-1, -.1], [-.6, .62], [.1, .98], [.7, .86], [1, .2], [.9, -.5], [.4, -.94], [-.3, -.92], [-.84, -.62]] };
