// Sense of speed: where the car sits in the picture, how far away the camera stands, streaks, blur and shake.
// It only looks at what the simulation says and only draws; it never changes how the car drives. Why these effects and these numbers: work/motion.md
//   const mo = new Motion();   mo.step(t, dt, { rough, joint, len })   once a picture    mo.event(e, a, b)   what the simulation reports
//   mo.p      place of the car: share of the width it has moved, + = towards the front (to the right)
//   mo.back   metres the camera has drawn back (road), mo.far: the same as a share, 1 = as usual, below 1 = smaller (strip, airfield)
//   mo.dx, mo.dy   shake and knocks, in pixels at the car          mo.whirl   0..1 how much the spokes melt into a disc
//   mo.on     false: nothing at all is changed, the picture is the one without this file
// Camera and picture: the camera is a thing with weight that follows the car on a damped spring. It is moved through the world, not across the screen:
// what is near shifts, hills and sky stay where they are. That is what one sees in reality, and it is also what does not make anybody seasick.
import { hash, noise, clamp, mix, ease } from './noise.js';
const TAU = Math.PI * 2, G = 9.81, BLACK = [6, 8, 10], WHITE = [236, 240, 242];
import { OURS, LANE, base, lanesOf } from './roadshape.js';
// the streaks of the tar at speed: in which lane, counted from us outwards, and how far from its middle
const STREAKS = [[0, -.3], [0, .35], [1, -.5], [1, .4], [0, 1.1], [1, 1], [2, -.4], [2, .5], [3, -.5], [3, .4], [4, 0], [4, .8], [5, .2], [5, -.7]], streak = (q, l, e, n) => l < n ? OURS + LANE * Math.min(l, q.n - 1) + e : base(q) + LANE * Math.min(l - n, Math.max(0, q.m - 1)) + e;
export const SENSE = ['Off', 'Light', 'Normal', 'Arcade'];
export const SPEED = { sense: 2, shake: 1, blur: 1 };                   // the standard settings. shake, blur: 0 off, 1 on unless the phone asks for less motion, 2 on in any case
const quiet = globalThis.matchMedia?.('(prefers-reduced-motion: reduce)'), set = { ...SPEED };
export const calmer = () => !!quiet?.matches;                           // iPhone: Settings, Accessibility, Motion, Reduce Motion
export const lively = k => set[k] === 2 || set[k] === 1 && !calmer();   // is the shake (the blur) really on now?
export const speedSet = o => { for (const k in SPEED) if (o[k] != null) set[k] = +o[k]; };
const HOW = [0, .5, 1, 1.6];                                            // how strong Off, Light, Normal, Arcade are
export const LOW = .12, HIGH = .60, MOST = .45;                         // the car never leaves this part of the width, and never moves faster over it than MOST widths a second
// Critically damped spring, solved exactly: the same path however many pictures a second there are, and it can not swing
const spring = (q, to, w, dt) => { const e = Math.exp(-w * dt), d = q.x - to, j = (q.v + w * d) * dt; q.v = (q.v - w * j) * e; q.x = to + (d + j) * e; };
// what the camera leaves the car for g: .3 g 1.3 %, .5 g 3 %, 1 g 9 %, 4 g 19 % of the width. Little for a weak car (it may not look strong), much for a strong one, and each further g adds less
export const place = g => { const a = g * g; return .21 * Math.sign(g) * a / (a + 1.35); };
const FEW = [[1.1, 0.279], [0.55, 0.334], [0.0, 0.477], [-0.55, 0.881]], MANY = [[1.1, 0.134], [0.89, 0.134], [0.69, 0.147], [0.48, 0.167], [0.28, 0.195], [0.07, 0.238], [-0.14, 0.307], [-0.34, 0.436], [-0.55, 0.765]], POINTED = /fir|larch|pine|poplar|cone|tall|cypress/i;
// trees that run out sideways. l: shape, x, y, height, number, five for each tree. Round ones are drawn some times one inside the other, soft towards the edge;
// pointed ones are pushed sideways in small steps from the outside in, the middle strongest and last (the outline follows it), or their tops would stay sharp beside the round ones
export const soften = (c, css, poly, l, soft, paint, name) => {
  if (!POINTED.test(name)) { for (const [e, a] of soft > 9 ? MANY : FEW) { c.beginPath(); for (let i = 0; i < l.length; i += 5) poly(c, l[i], l[i + 1], l[i + 2], l[i + 3], Math.max(.35, 1 + e * soft / (l[i + 3] * .5 + 4))); c.fillStyle = css(paint, a); c.fill(); } return; }
  const n = clamp(Math.ceil(soft / 1.3) + 2, 4, 11); for (let k = 0; k < n; k++) { const e = (k & 1 ? 1 : -1) * (.5 - (k + .5) / 2 / n); c.beginPath(); for (let i = 0; i < l.length; i += 5) poly(c, l[i], l[i + 1] + e * soft * 1.25, l[i + 2], l[i + 3]); c.fillStyle = css(paint, clamp((1.15 - 2 * Math.abs(e)) * 3.6 / n, .08, .8)); c.fill(); }
};
let dice = 0x2F6E2B1; const rnd = () => { dice ^= dice << 13; dice ^= dice >>> 17; dice ^= dice << 5; return (dice >>> 0) / 4294967296; };

export class Motion {
  constructor() { this.k = null; this.P = { x: 0, v: 0 }; this.B = { x: 0, v: 0 }; this.L = { x: 0, v: 0 }; this.N = { x: 0, v: 0 }; this.S = { x: 0, v: 0 }; this.l = []; this.zero(); }
  zero() { this.on = false; this.p = this.back = this.dx = this.dy = this.edge = this.whirl = this.rest = this.push = this.spin = this.v = this.kick = 0; this.far = 1; this.ph = this.ph || 0; this.age = 9; this.lt = null; this.l.length = 0; }
  // another car, another place, another view: no jump on the screen, everything is at once where it belongs at this speed
  reset() { this.lt = null; }
  event(e, a = 0) {
    const t = this.t || {}; if (e === 1 && (t.throttle > .5 || t.g > .12)) this.hit(clamp(.5 + 1.5 * Math.abs(t.g || 0), .5, 2.2));      // a gear goes in under load
    else if (e === 24) this.hit(3.4); else if (e === 5 || e === 6) this.hit(2.8); else if (e === 20) this.hit(2.2); else if (e === 3) this.hit(1); void a;
  }
  hit(px) { if (this.age < .12 && px <= this.kick) return; this.kick = px; this.age = 0; }
  // t: telemetry; dt: seconds of the picture; o: rough 0..1 (surface), ground 0..1 (dirt, or the outer wheels on the verge: roadfeel.js), joint: changes when the wheels cross a joint in the road, at: where the car stands without us, rear and front: how much of it is behind and before that point (all as shares of the width), lead: false = this view leads by itself, r: radius of the driven wheel
  step(t, dt, o = {}) { if (dt > .004 && dt < .2) this.lag = (this.lag || 1 / 60) + (dt - (this.lag || 1 / 60)) * .05;
    this.t = t; dt = clamp(dt, 0, .1); const vel = t.vel ?? (t.kmh || 0) / 3.6, want = HOW[set.sense] ?? 1, q = this.lt === null ? 0 : t.t - this.lt, fresh = this.lt === null || q < 0 || q > 2.5 || Math.abs(vel - this.lv) > 60 * Math.max(q, .02) + 4;
    this.lt = t.t; if (this.k === null || fresh) this.k = want; else { this.k += (want - this.k) * (1 - Math.exp(-dt * 3)); if (Math.abs(this.k - want) < .004) this.k = want; }
    const k = this.k; if (!k) { this.lv = vel; const l = this.lt; this.zero(); this.lt = l; this.v = vel; return this; } this.on = true;
    const a = fresh ? 0 : q > 1e-4 ? clamp((vel - this.lv) / q / G, -6, 6) : this.a || 0, v = Math.abs(vel), dir = vel < -.3 ? -1 : 1; this.lv = vel; this.a = a; this.v = vel; const { P, B, L, N, S } = this;
    // ---- place. While the wheels spin the car hardly gets away from the camera; when they bite it does
    const wheel = (t.wheelKmh || 0) / 3.6, turn = clamp((wheel - v - .8) / (3 + v * .25)); this.spin += (turn - this.spin) * (1 - Math.exp(-dt * 7)); const wrecked = t.phase === 5 && t.pos > 0;
    const nos = (t.nos || 0) > .02 ? 1 : 0, w = 3.4 + 1.6 * Math.min(1.4, Math.abs(a)), way = wrecked ? 0 : place(a) * (1 - .6 * this.spin);
    if (fresh) { P.x = P.v = B.v = L.v = N.v = S.v = 0; N.x = S.x = nos; this.spin = turn; this.age = 9; this.joint = o.joint; this.l.length = 0; }
    spring(P, way, w, dt); spring(N, nos, 7, dt); spring(S, nos, 1.3, dt); this.push = clamp(N.x - S.x);
    // ---- distance: close when parked, as always at town speed, further off when fast. And the faster, the more road one sees ahead
    const fast = ease(v, 14, 76), ahead = o.lead === false ? 0 : 1, to = 3.6 * fast - 1.6 * (1 - ease(v, .5, 14)), lead = -.06 * fast * dir * ahead; if (fresh) { B.x = to; L.x = lead; } spring(B, to, 1.6, dt); spring(L, lead, 1.1, dt);
    this.back = (B.x + 2.2 * N.x) * k; this.far = 30 / (30 + this.back);
    // ---- the two together, kept inside the picture and never quicker than the eye likes
    const at = o.at ?? .34, low = Math.max(LOW, Math.min(at, (o.rear || 0) + .02)), high = Math.max(at, Math.min(HIGH, 1 - (o.front || 0))); let x = at + (P.x + L.x + .035 * this.push) * k; const soft = .05; if (x < low + soft) x = low + soft * Math.exp((x - low - soft) / soft); if (x > high - soft) x = high - soft * Math.exp((high - soft - x) / soft);
    const near = at < low + soft || at > high - soft ? 0 : x - at; this.p = fresh ? near : this.p + clamp(near - this.p, -MOST * dt, MOST * dt);
    // ---- shake: comes from the real surface and the speed, 8 to 13 times a second, and is still at rest. One knock for a joint, a gear, a burst tyre
    this.ph += dt * (8 + 5 * fast); const rough = o.rough ?? .2, sh = lively('shake') ? k : 0, amp = 1.5 * sh * ease(v, 46 - 14 * rough, 86) * (.55 + .75 * rough) + .5 * sh * N.x * ease(v, 5, 30) + 1.7 * sh * (o.ground || 0) * ease(v, 3, 22); if (o.joint !== this.joint) { this.joint = o.joint; if (v > 12) this.hit(1.1); }
    this.age += dt; const kn = sh && this.age < .3 ? this.kick * sh * Math.sin(TAU * 7 * this.age) * Math.exp(-this.age / .055) : 0; this.dy = clamp(amp * noise(3, 1, this.ph) * 1.25 + kn, -4, 4); this.dx = amp * .5 * noise(3, 2, this.ph * .9) - kn * .4;
    // ---- blur
    const bl = lively('blur') ? Math.min(1.3, k) : 0; this.edge = bl * Math.max(ease(v, 48, 80), .85 * N.x * ease(v, 8, 25)); this.trail = bl ? .07 * k * (1 + .7 * N.x) : 0; this.whirl = this.whirlOf(Math.max(v, wheel), o.r); this.rest = this.whirlOf(v, o.r);      // rest: the wheels that are not driven
    for (let i = this.l.length; i--;) { const l = this.l[i]; l.t += dt; l.vx *= Math.exp(-dt * 1.5); l.vy += (-1.6 - l.vy) * (1 - Math.exp(-dt * 1.8)); l.X += l.vx * dt; l.H += l.vy * dt + Math.sin(l.t * 9 + l.a) * .6 * dt; l.a += l.w * dt; if (l.t > l.end || l.H < .02 && l.t > .3) this.l.splice(i, 1); }
    return this;
  }
  // how far the strip draws back so that the other car stays in the picture; when he is too far away to be held, the camera comes back to us. gap: metres he is ahead, room: pixels before and behind us
  both(gap, k, w, at, len, dt) { const need = gap === null || !this.on ? 1 : gap > 0 ? (w * (1 - at) - 14) / Math.max(1, gap * k) : (w * at - 14) / Math.max(1, (len - gap) * k), R = this.R ||= { x: 1, v: 0, to: 1, held: true }; if (need < .5) R.held = false; else if (need > .66) R.held = true; const goal = need >= 1 || !R.held ? 1 : Math.max(.62, need); if (goal < R.to || goal > R.to + .1 || goal === 1 && (need > 1.12 || !R.held)) R.to = goal; const to = R.to;      /* draws back at once, comes closer only when it is worth it, and lets go once: it must not breathe with every metre */
    if (!this.on) { this.R.x = 1; this.R.v = 0; } else spring(this.R, to, 1.8, clamp(dt, 0, .1)); return this.R.x; }
  pace(pos, dt) { const v = dt > 0 && this.rp != null ? clamp((pos - this.rp) / dt, -20, 160) : 0; this.rp = pos; this.rs = (this.rs || 0) + (v - (this.rs || 0)) * (1 - Math.exp(-dt * 12)); return this.rs; }      // the other car only tells us where it is
  metres(w, k) { return this.p * Math.min(w, 640) / k; }                  // how far the camera has fallen behind the car, in metres of the road; k: pixels a metre
  smear(k) { return this.on && lively('blur') ? Math.abs(this.v) * .02 * k : 0; }      // how far something still moves in 1/50 s, in pixels

  // strip and airfield: seams, dirt and rubber on the ground between y0 and y1 become lines. X: metres to pixels, eye: metres at the left edge
  ground(c, X, eye, k, w, y0, y1, col, n = 6) {
    const v = Math.abs(this.v), q = ease(v, 8, 30); if (!this.trail || q < .02) return; const sm = v * .03; c.strokeStyle = col; c.lineWidth = 1; c.globalAlpha *= q; c.beginPath(); for (let e = 0; e < n; e++) { const y = mix(y0, y1, (e + .5) / n), gap = 6 + 1.7 * e; for (let i = Math.floor((eye - sm) / gap) - 1; i * gap < eye + w / k + sm; i++) { const r = hash(77, 1600 + e, i); if (r > .55) continue; const m = (i + r / .55) * gap, l = .2 + sm * (.4 + .77 * hash(78, 1600 + e, i)); c.moveTo(X(m - l), y); c.lineTo(X(m + l), y); } } c.stroke(); c.globalAlpha /= q;
  }

  // ================ the open road: called by roadview.js in the middle of drawing. K: what the picture knows (kit) ================
  // grain of the asphalt: marks in the surface pass and become lines. Edges passing by are what the eye counts
  road(K) {
    this.K = K;                                                           // colours of lamps come from the picture, of everything else from its light L
    const q = ease(Math.abs(K.v), 6, 26); if (!this.trail || q < .02) return; const { c, PX, PY, world, X0, X1, css, mixc, L, s: s0 } = K, sm = Math.abs(K.v) * .034, q0 = world.across(s0), Z = STREAKS.slice(0, 2 + 2 * Math.round(lanesOf(q0, 1) + lanesOf(q0, -1)));
    for (const two of [0, 1]) { c.beginPath(); for (let e = two; e < Z.length; e += 2) { const [lane, side] = Z[e], gap = 9 + 3 * e, n_ = lanesOf(q0, 1); for (let i = Math.floor((X0 - 4) / gap); i * gap < X1 + 4; i++) { const r = hash(world.seed, 1500 + e, i); if (r > .72) continue; const X = (i + r / .72) * gap, z = streak(world.across(X), lane, side, n_), l = .25 + sm * (.6 + .72 * hash(world.seed, 1510 + e, i)), a = PX(X - l, z), b = PX(X + l, z); if (b < K.box.x || a > K.right) continue; c.moveTo(a, PY(world.height(X - l), z)); c.lineTo(b, PY(world.height(X + l), z)); } } c.strokeStyle = css(two ? mixc(L.line, WHITE, .3 * L.day) : BLACK, (two ? .13 : .30) * q * (.45 + .55 * Math.max(L.day, .3))); c.lineWidth = 1.1; c.stroke(); }
    this.pools(K, q);
  }
  // in a tunnel the light of the lamps lies on the road in pools; they pass and draw out, weaker the faster: never a flash, only the road is lit
  pools(K, q) {
    for (const u of K.near) { if (u.kind !== 'tunnel' || u.end < K.X0 || u.s > K.X1) continue; const { c, f, dz, PX, PY, world } = K, m = f / (31 + dz), v = Math.abs(K.v), W = (3 + v * .034) * m, H = 1.5 * f * 3.4 / (31 + dz) ** 2 * 1.6, a = .15 * q * (1 - .5 * ease(v, 20, 75)); for (let X = Math.max(Math.ceil(u.s / 12) * 12, Math.floor(K.X0 / 12) * 12); X < Math.min(u.end, K.X1); X += 12) { const x = PX(X, 31), y = PY(world.height(X), 31); if (x + W < K.box.x || x - W > K.right) continue; c.save(); c.translate(x, y); c.scale(W, H); const g = c.createRadialGradient(0, 0, 0, 0, 0, 1); g.addColorStop(0, K.css(K.WARM, a)); g.addColorStop(1, K.css(K.WARM, 0)); c.fillStyle = g; c.fillRect(-1, -1, 2, 2); c.restore(); } }
  }
  open(K, X) { for (const i of K.near) if (i.kind === 'fuel' ? Math.abs(X - i.s) < 170 : i.end !== undefined && i.kind !== 'view' && i.kind !== 'sight' && X > i.s - 14 && X < i.end + 14) return false; return true; }      // nothing of ours in stations, towns, tunnels and on bridges
  // lamps of the others draw a line at night, as on a photograph; and lorries whirl leaves up
  trailOf(K, o, x, y, m, lit) {
    if (o.len > 8 && o.v > 14 && K.here.wet < .3) this.whirlUp(K, o.s - o.dir * o.len * .5, o.v * o.dir, 5, K.f / m - K.dz, .5); const { c, css, L } = K; if (!lit || !this.trail || L.dark < .25) return;
    const rel = K.vel - o.dir * o.v, l = clamp(rel * this.trail * m, -170, 170); if (Math.abs(l) < 5) return; const a = Math.min(.75, L.dark) * clamp(Math.abs(l) / 24, .3, 1); for (const [e, col, w] of o.dir > 0 ? [[-.49, K.RED, 1.6]] : [[.49, K.LAMP, 2], [-.49, K.RED, 1.4]]) this.line(c, css, x + o.dir * e * o.len * m, y - .72 * m, l, col, a * (e > 0 ? .8 : 1), w);
  }
  line(c, css, x, y, l, col, a, w) { const g = c.createLinearGradient(x, 0, x + l, 0); g.addColorStop(0, css(col, a)); g.addColorStop(.35, css(col, a * .42)); g.addColorStop(1, css(col, 0)); c.fillStyle = g; c.beginPath(); c.moveTo(x, y - w / 2); c.lineTo(x + l, y - w * .2); c.lineTo(x + l, y + w * .2); c.lineTo(x, y + w / 2); c.fill(); }
  whirlOf(v, r) { return this.trail ? ease(Math.abs(v) / (r || .33) * clamp(this.lag || 1 / 60, 1 / 60, 1 / 30), .24, .72) : 0; }                    // turn of the wheel from one picture to the next, rad: from .3 on (ten spokes) they seem to stand still or run backwards, so by then they are a blur
  lamp(K, x, y, m, col, a = 1) { if (!this.trail) return; const l = Math.min(60, Math.abs(K.vel) * this.trail * m * .45); if (l > 4) for (const d of [-1, 1]) this.line(K.c, K.css, x, y, d * l, col, .30 * a * K.L.dark, 1.8); }      // a street lamp or a reflector in our light goes by: a short glow to both sides, as in an eye
  soft(m) { const v = Math.abs(this.v); return this.trail ? v * .017 * m * ease(v, 24, 60) : 0; }      // how far a tree beside the road runs out sideways, in pixels
  // the meadow between the road and the first trees: tufts and furrows become lines
  fields(K) {
    const q = ease(Math.abs(K.v), 9, 40); if (!this.trail || q < .02) return; const { c, f, dz, PX, PY, world, s, L, css, mixc, right, box, here } = K, R = K.RG[here.region]; if (R.town || K.water && L.day < 0) return; const leaf = K.frost(L.paint(K.dry(K.now(R.blade) || [116, 132, 74]))), sm = Math.abs(K.v) * .034, z0 = K.FARS + 2.2, cx = PX(s, 1e9);
    for (const two of [0, 1]) { c.beginPath(); for (let e = two; e < 8; e += 2) { const z = z0 + e * 1.9 + e * e * .12, gap = 5.3 + e * .9, k = (z + dz) / f, a = s - (cx - box.x) * k, b = s + (right - cx) * k; for (let i = Math.floor((a - sm) / gap) - 1; i * gap < b + sm; i++) { const r = hash(world.seed, 1580 + e, i); if (r > .66) continue; const X = (i + r / .66) * gap, l = .3 + sm * (.5 + .8 * hash(world.seed, 1590 + e, i)); if (!(i % 5) && !this.open(K, X)) continue; c.moveTo(PX(X - l, z), PY(world.height(X - l), z)); c.lineTo(PX(X + l, z), PY(world.height(X + l), z)); } } c.strokeStyle = css(two ? mixc(leaf, WHITE, .16 * L.day) : mixc(leaf, BLACK, .45), (two ? .34 : .5) * q * (.35 + .65 * L.day)); c.lineWidth = 1.2; c.stroke(); }
  }
  // leaves: a car at speed drags them along and up
  whirlUp(K, X, v, rate, z, wide) {
    if (this.l.length > 44 || !this.trail) return; const R = K.RG[K.ra], many = (R.trees || 0) * clamp(K.autumn * 1.6 + .16 * (1 - K.bare)) * (1 - K.white) * (1 - clamp(K.here.wet * 2)); if (many < .04 || K.here.tunnel || rnd() > rate * many * .016 * clamp(Math.abs(v) / 30)) return;
    this.l.push({ X, H: .1 + .35 * rnd(), z: z + (rnd() - .4) * 2 * wide, vx: v * (.25 + .4 * rnd()), vy: 1.2 + 2.6 * rnd() * clamp(Math.abs(v) / 30), a: rnd() * 6, w: 5 + 9 * rnd(), t: 0, end: 1.4 + 1.6 * rnd(), c: rnd() * 3 | 0 });
  }
  // what stands between us and the car: grass, bushes and trunks close to the lens, very quick and soft
  near(K) {
    const { c, f, dz, PX, PY, world, s, L, css, mixc, bot, box, right, here } = K, v = Math.abs(K.v), q = ease(v, 9, 26); if (v > 14) this.whirlUp(K, K.me - Math.sign(K.vel) * K.len * .5, K.vel, 16, 30, 1);
    if (this.l.length) for (let n = 0; n < 3; n++) { c.beginPath(); let any = false; for (const l of this.l) { if (l.c !== n) continue; const m = f / (l.z + dz), x = PX(l.X, l.z), y = PY(world.height(l.X) + l.H, l.z), r = .11 * m * Math.min(1, l.t * 6) * Math.min(1, (l.end - l.t) * 3), a = Math.cos(l.a) * r, b = Math.sin(l.a * .7) * r * .8; if (x < box.x - 5 || x > right + 5) continue; c.moveTo(x - a, y - b); c.lineTo(x + a, y + b); any = true; } if (any) { c.strokeStyle = css(L.paint([[196, 122, 52], [170, 134, 60], [128, 96, 58]][n]), .9); c.lineWidth = 1.5; c.stroke(); } }
    if (!this.trail || q < .02 || here.tunnel) return; const RR = K.RG[here.region]; if (RR.town || Math.abs(dz - this.back) > .5) return;
    const sm = v * .03, open = X => this.open(K, X), side = 1 - .35 * K.white;
    const leaf = K.frost(L.paint(K.dry(K.now(RR.blade) || [116, 132, 74]))), dark = mixc(leaf, BLACK, .34), span = z => [s - (PX(s, z) - box.x) * (z + dz) / f - 2, s + (right - PX(s, z)) * (z + dz) / f + 2];
    // rows of grass up to nine metres from the lens, where the ground is still in the picture
    for (let e = 0; e < 5; e++) { const z = 18.2 - e * 2.1, m = f / (z + dz), y0 = PY(world.height(s), z); if (y0 - .5 * m > bot + 3) break; const [a, b] = span(z), gap = .9 + .34 * e; c.beginPath(); for (let i = Math.floor((a - sm) / gap); i <= b / gap + 1; i++) { const r = hash(world.seed, 1520 + e, i); if (r > .7) continue; const X = (i + r / .7) * gap; if (!(i % 9) && !open(X)) continue; const y = PY(world.height(X), z) - (.04 + .42 * hash(world.seed, 1526 + e, i)) * m, W = sm * (.5 + .56 * hash(world.seed, 1523 + e, i)); if (y > bot + 1) continue; c.moveTo(PX(X - W, z), y - (world.height(X - W) - world.height(X)) * m); c.lineTo(PX(X + W, z), y - (world.height(X + W) - world.height(X)) * m); } c.strokeStyle = css(e & 1 ? dark : mixc(leaf, WHITE, .10 * L.day), .55 * q * side); c.lineWidth = 1.3 + .35 * e; c.stroke(); }
    // bushes, and in the woods now and then a trunk right past the lens, only at speed: slowly it would be a dark band through the whole picture. Uneven distances: nothing may flicker in a rhythm
    const trees = RR.trees || 0, thing = (X, z, W, H, col, round, k = 1) => { const m = f / (z + dz), sx = sm * m, w = W * m, x = PX(X, z), y = PY(world.height(X), z), a = w / (w + sx) * q * k; if (x + w + sx < box.x || x - w - sx > right || !open(X)) return; const h = H * m, x0 = x - (w + sx) / 2, x1 = x + (w + sx) / 2, g = c.createLinearGradient(x0, 0, x1, 0), e = clamp(sx / (w + sx), .08, .5); g.addColorStop(0, css(col, 0)); g.addColorStop(e, css(col, a)); g.addColorStop(1 - e, css(col, a)); g.addColorStop(1, css(col, 0)); c.fillStyle = g; if (round) { c.beginPath(); c.ellipse(x, y, (w + sx) / 2, h, 0, Math.PI, TAU); c.fill(); } else c.fillRect(x0, y - h, x1 - x0, h + 4); };
    const low = ease(v, 18, 32); if (!world.land.alien && !RR.arid && !RR.isles && trees > .05 && low > .02) { const [a, b] = span(14), gap = 19; for (let i = Math.floor(a / gap); i <= b / gap; i++) { const r = hash(world.seed, 1532, i); if (r > .1 + .6 * trees) continue; thing((i + hash(world.seed, 1533, i)) * gap, 13.5 + 3.5 * hash(world.seed, 1534, i), 1.8 + 2.6 * hash(world.seed, 1535, i), .7 + .9 * hash(world.seed, 1536, i), mixc(leaf, BLACK, .16 + .22 * r), true, .8 * low); } }
    const tall = ease(v, 25, 38); if (trees > .35 && !RR.arid && !RR.isles && tall > .02) { const [a, b] = span(10.5), gap = 170; for (let i = Math.floor(a / gap) - 1; i <= b / gap; i++) { const r = hash(world.seed, 1540, i); if (r < .5) thing((i + hash(world.seed, 1541, i)) * gap, 10.5, .36, 14, mixc(L.paint([70, 60, 50]), BLACK, .35), false, tall); } }
    // seeds, dust and insects in the warm half of the year
    if (here.temp > 12 && here.rain < .05 && K.bare < .4) { c.beginPath(); const [a, b] = span(9), gap = 7; for (let i = Math.floor(a / gap); i <= b / gap; i++) { const r = hash(world.seed, 1550, i); if (r > .3) continue; const z = 8 + 5 * r / .3, X = (i + hash(world.seed, 1551, i)) * gap, m = f / (z + dz), x = PX(X, z), y = mix(K.yh - 30, bot, hash(world.seed, 1552, i)), l = sm * m * .5; c.moveTo(x - l, y); c.lineTo(x + l, y + (hash(world.seed, 1553, i) - .5) * 3); } c.strokeStyle = css(mixc(L.line, WHITE, .5), .17 * q * (.4 + .6 * L.day)); c.lineWidth = 1; c.stroke(); }
  }
  // the edges of the picture run together above 200 km/h. Lines of the ground itself, not a filter: it moves as the ground moves. The sky stays sharp
  edges(K) {
    const e = this.edge; if (e < .02) return; const { c, f, dz, PX, world, s, L, css, mixc, bot, box, right, yh } = K, w = right - box.x, B = Math.min(110, w * .2), leaf = K.here.tunnel ? [60, 60, 58] : mixc(L.paint(K.dry(K.now(K.RG[K.here.region].blade) || [116, 132, 74])), L.land, .2), sm = Math.abs(K.v) * .06;
    for (const sd of [0, 1]) { const x0 = sd ? right : box.x, x1 = sd ? right - B : box.x + B; for (const pass of [0, 1]) { const g = c.createLinearGradient(x0, 0, x1, 0), col = pass ? mixc(leaf, WHITE, .22 * L.day + .06) : mixc(leaf, BLACK, .6); g.addColorStop(0, css(col, .34 * e)); g.addColorStop(1, css(col, 0)); c.strokeStyle = g; c.lineWidth = pass ? 1.2 : 2; c.beginPath();
      for (let n = pass; n < 22; n += 2) { const y = mix(yh + 10, bot, (n + .5) / 22 + .02 * hash(5, n)), z = Math.max(9, 4.6 * f / (y - yh) - dz), m = f / (z + dz), gap = 7 + sm * 1.6, i0 = Math.floor((s + (sd ? (x1 - PX(s, z)) / m : (x0 - PX(s, z)) / m)) / gap) - 1; for (let i = i0; i <= i0 + Math.ceil(B / m / gap) + 2; i++) { const r = hash(world.seed, 1560 + n, i); if (r > .7) continue; const X = (i + r / .7) * gap, a = PX(X, z), b = a + (1.5 + sm * (.5 + .7 * hash(world.seed, 1561 + 30 * n, i))) * m, d = world.height(X) - world.height(s), yy = y - d * m; if (yy < yh + 6) continue; c.moveTo(clamp(a, Math.min(x0, x1), Math.max(x0, x1)), yy); c.lineTo(clamp(b, Math.min(x0, x1), Math.max(x0, x1)), yy); } } c.stroke(); } }
  }
  // ---- our own car: its rear lamps leave a line at night when fast or on nitrous, tunnel lamps glide over it. x, y: the road under its middle
  tail(c, x, y, k, len, dark) {
    if (!this.K) return; const { css, RED } = this.K;
    const n = this.push * .6 + this.N.x * .7, l = this.trail * Math.abs(this.v) * k * (.10 * ease(Math.abs(this.v), 40, 80) + .55 * n) * (dark ? 1 : .55); if (l < 4 || this.v < 1) return; const g = c.createLinearGradient(x - len * .49 * k, 0, x - len * .49 * k - l, 0); g.addColorStop(0, css(RED, dark ? .7 : .38)); g.addColorStop(1, css(RED, 0)); c.fillStyle = g; c.fillRect(x - len * .49 * k - l, y - .80 * k, l, 1.8);
  }
  glint(c, x, y, k, len, high, s) {                                       // s: where we are; lamps hang every 12 m, 5.5 m up
    const v = Math.abs(this.v); if (!this.trail || v < 2 || !this.K) return; const { css, WARM } = this.K, X = Math.round(s / 12) * 12 - s, a = .5 * (1 - .55 * ease(v, 10, 60)) * (1 - ease(Math.abs(X), len * .4, len * .5 + 1.4)); if (a < .02) return; c.save(); c.globalCompositeOperation = 'lighter'; const w = (.8 + v * .012) * k, px = x + clamp(X, -len * .46, len * .46) * k, g = c.createLinearGradient(px - w, 0, px + w, 0); g.addColorStop(0, css(WARM, 0)); g.addColorStop(.5, css(WARM, a)); g.addColorStop(1, css(WARM, 0)); c.fillStyle = g; c.fillRect(px - w, y - high * k * (Math.abs(X) < len * .22 ? 1 : .68), w * 2, 1.4); c.restore();
  }
}
