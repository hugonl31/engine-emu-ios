// What flies: birds, and now and then something with an engine. Everything here has a place in the world and a speed of its own: it comes in from the side,
// does what it does, and leaves. Nothing hangs in the sky. A land says what flies where: region.air or land.air = [[kind, how often], ...].
import { hash, clamp, mix, ease } from './road.js';
import { bird } from './roadbeasts.js';
// z: distance from .. to in m; beat: wing beats in radians a second, as counted on the living bird (a crow 4 a second, a gull 3, a starling 9); up: height above the eye as a share of the distance; v m/s; n how many; r half the span in m; kind of wing; when it does not fly
const KIND = {
  gulls: { z: [48, 130], up: [.015, .085], v: [7, 11], n: [2, 6], r: .62, wing: 1, glide: .75, spread: 16, bob: 1.6, col: [214, 218, 216], turn: .5, beat: 19 },
  raptor: { z: [110, 300], up: [.045, .09], v: [9, 12], n: [1, 2], r: .62, wing: 2, glide: 1, spread: 30, circle: 1, col: [40, 34, 28] },
  eagle: { z: [170, 420], up: [.04, .092], v: [12, 16], n: [1, 2], r: 1.05, wing: 2, glide: 1, spread: 60, circle: 1.3, col: [34, 28, 24] },
  vultures: { z: [150, 420], up: [.045, .092], v: [9, 12], n: [2, 5], r: .9, wing: 2, glide: 1, spread: 50, circle: 1, col: [26, 24, 24] },
  crows: { z: [55, 170], up: [.01, .07], v: [9, 13], n: [2, 9], r: .46, wing: 3, glide: .1, spread: 26, bob: 1.2, col: [24, 25, 27], beat: 25 },
  choughs: { z: [60, 200], up: [.03, .09], v: [8, 14], n: [4, 12], r: .4, wing: 3, glide: .6, spread: 24, bob: 3, col: [22, 22, 24], beat: 26, turn: .6 },
  small: { z: [46, 90], up: [.0, .055], v: [9, 13], n: [5, 14], r: .15, wing: 0, glide: .35, spread: 11, bob: 1, col: [54, 46, 38], beat: 58 },
  swallows: { z: [44, 90], up: [-.02, .06], v: [10, 15], n: [2, 6], r: .17, wing: 0, glide: .55, spread: 18, bob: 2.6, col: [26, 32, 46], beat: 44, turn: .9 },
  starlings: { z: [160, 360], up: [.02, .06], v: [12, 16], n: [40, 70], r: .24, wing: 0, glide: 0, spread: 24, bob: 7, col: [30, 30, 32], beat: 56, cloud: 1 },
  pigeons: { z: [55, 140], up: [.01, .06], v: [13, 17], n: [5, 14], r: .33, wing: 3, glide: .1, spread: 14, bob: .8, col: [112, 118, 126], beat: 35, turn: .4 },
  geese: { z: [260, 620], up: [.045, .088], v: [14, 18], n: [7, 19], r: .85, wing: 3, glide: 0, vee: 1, col: [44, 42, 40], beat: 28, neck: .8 },
  storks: { z: [150, 360], up: [.04, .088], v: [9, 12], n: [2, 6], r: 1.05, wing: 2, glide: 1, spread: 50, circle: .8, col: [206, 204, 196], neck: .8 },
  egrets: { z: [60, 190], up: [.005, .06], v: [8, 11], n: [2, 7], r: .5, wing: 1, glide: .05, spread: 14, bob: .5, col: [226, 228, 224], beat: 18, neck: .5 },
  pelicans: { z: [60, 200], up: [.005, .055], v: [9, 12], n: [3, 9], r: 1.1, wing: 1, glide: .7, line: 1, col: [92, 84, 74], beat: 15 },
  glider: { z: [500, 1200], up: [.05, .088], v: [24, 30], n: [1, 1], craft: 'glider', circle: 3.5 },
  paraglider: { z: [350, 900], up: [.03, .085], v: [8, 11], n: [1, 3], craft: 'paraglider', spread: 160, circle: 1.6 },
  propeller: { z: [450, 1000], up: [.045, .085], v: [48, 60], n: [1, 1], craft: 'propeller' },
  biplane: { z: [350, 700], up: [.03, .08], v: [36, 44], n: [1, 1], craft: 'biplane' },
  helicopter: { z: [250, 700], up: [.03, .08], v: [42, 58], n: [1, 1], craft: 'helicopter', sound: 'helicopter' },
  jet: { z: [900, 1800], up: [.02, .07], v: [190, 230], n: [2, 2], craft: 'jet', spread: 60, sound: 'jet' },
  hanggliders: { z: [350, 800], up: [.03, .085], v: [10, 14], n: [1, 3], craft: 'hang', spread: 150, circle: 1.6 },
};
const DAYBIRD = k => !KIND[k].craft;
export class Air {
  constructor(w) { this.w = w; this.l = []; this.n = 0; this.last = []; this.wait = 2; this.noises = []; }
  rnd() { return hash(this.w.seed, 830, ++this.n); }
  // st: s, v (signed), time, dark, rain, wind (m/s along the road), H0 height of the eye, left/right: metres seen at 1 m distance, summer 0..1, autumn 0..1
  step(st) {
    const dt = this.time === undefined ? 0 : st.time - this.time, jump = this.time === undefined || dt < 0 || dt > 2 || Math.abs(st.s - this.s - st.v * dt) > 60 + Math.abs(st.v); this.time = st.time; this.s = st.s; if (jump) { this.l.length = 0; this.n = Math.abs(Math.round(st.s) * 13 + Math.round(st.time)) % 1e6; this.wait = 4 * this.rnd(); if (this.rnd() < .75) this.come(st, true); }
    this.wait -= clamp(dt, 0, 2); if (this.wait < 0) { this.wait = mix(6, 46, this.rnd() ** 1.4); this.come(st, false); }
    for (let i = this.l.length - 1; i >= 0; i--) { const g = this.l[i]; g.t += clamp(dt, 0, 2); const blow = g.K.craft === 'jet' ? 0 : -(st.wind || 0) / .72; if (g.t > 150) g.v *= 1 + .02 * clamp(dt, 0, 2); if (g.K.circle) { const c = g.t > g.in && g.t < g.out ? 1 : 0; g.c += clamp(c - g.c, -dt * .5, dt * .5); g.X += (g.v * g.dir * (1 - g.c) + blow) * dt; g.a += g.c * dt * g.v / g.R * g.spin; } else g.X += (g.v * g.dir + blow + (g.K.turn ? 4 * Math.sin(g.t * g.K.turn + g.ph) : 0)) * dt; const x = (g.X - st.s) / g.z; g.H += g.lift * dt; if (g.lift > .4) g.lift -= dt * .25; if (x > st.right + g.pad / g.z + 1.2 || x < -st.left - g.pad / g.z - 1.2) this.l.splice(i, 1); }
    return this;
  }
  come(st, seen) {
    const R = this.w.land.regions[this.w.blend(st.s)[0]], list = (R.air || this.w.land.air || [['crows', 1]]).filter(([k]) => { const K = KIND[k]; return !this.last.includes(k) && (K.craft ? st.dark < (k === 'helicopter' ? 1.1 : .35) && st.rain < .1 : st.dark < .5 && st.rain < .3) && (k !== 'geese' || st.autumn > .25 || st.summer < .3 && st.summer > .05) && (k !== 'swallows' && k !== 'storks' || st.summer > .55); }); if (!list.length || this.l.length > 3) return;
    let a = this.rnd() * list.reduce((q, r) => q + r[1], 0), k = list[0][0]; for (const r of list) if ((a -= r[1]) <= 0) { k = r[0]; break; } this.last.push(k); if (this.last.length > Math.min(3, (R.air || this.w.land.air || []).length - 1)) this.last.shift();
    const K = KIND[k], z = mix(...K.z, this.rnd()), v = mix(...K.v, this.rnd()), n = Math.round(mix(...K.n, this.rnd() ** 1.5)), pad = (K.spread || 6) + (K.vee || K.line ? n * 2.4 : 0) + 8, dir = this.rnd() < .5 ? 1 : -1, rel = v * dir - (st.wind || 0) / .72 - st.v,      /* the air carries them: over the ground they are quick with the wind and slow against it */ side = Math.abs(rel) < 2 ? (st.v >= 0 ? 1 : -1) : rel < 0 ? 1 : -1;
    const g = { k, K, z, v, n, pad, dir, X: seen ? st.s + mix(-st.left, st.right, .15 + .75 * this.rnd()) * z : st.s + (side > 0 ? st.right * z + pad : -st.left * z - pad), H: st.H0 + z * mix(...K.up, this.rnd()), t: 0, c: 0, a: this.rnd() * 6, R: 16 * (K.circle || 1) * mix(.8, 1.3, this.rnd()), spin: this.rnd() < .5 ? 1 : -1, ph: this.rnd() * 6, id: this.n, lift: (this.rnd() - .4) * .3 };
    const reach = (st.left + st.right) * z / Math.max(4, Math.abs(rel)); g.in = reach * mix(.12, .4, this.rnd()); g.out = g.in + mix(14, 55, this.rnd()); this.l.push(g); if (K.sound) this.noises.push({ what: K.sound, dist: z, pan: side * .8 });
  }
  startle() {                                                          // something loud: a flock that sat in the field flies up and away
    if (this.time === undefined || this.l.length > 4) return; const k = this.rnd() < .6 ? 'crows' : 'pigeons', K = KIND[k], z = mix(60, 130, this.rnd()), dir = this.rnd() < .5 ? 1 : -1, n = 4 + 6 * this.rnd() | 0; this.l.push({ k, K, z, v: mix(...K.v, this.rnd()), n, pad: K.spread + 8, dir, X: this.s + mix(6, 40, this.rnd()), H: this.w.height(this.s) + 1, t: 0, c: 0, a: 0, R: 16, spin: 1, ph: this.rnd() * 6, id: this.n, lift: 2.6 }); this.noises.push({ what: 'crow', dist: z, pan: .2 });
  }
  // pieces for the painter: [distance, draw]
  pieces(K) { return this.l.map(g => ({ z: g.z, air: g, draw: () => fly(K, g) })); }
}
function fly(K, g) {
  const { c, PX, PY, css, mixc, L, f, dz, time } = K, q = g.K, m = f / (g.z + dz), air = 1 - Math.exp(-3.912 * g.z / K.here.visible), col = o => css(mixc(mixc(L.paint(o), L.hor, air * .8), L.land, .35 * L.dark)), X = i => g.X + (q.spread ? (hash(g.id, i) - .5) * q.spread * 2 : 0);
  if (q.craft) { for (let i = 0; i < g.n; i++) { const a = g.a + i * 2.1, x = PX(X(i) + Math.cos(a) * g.R * g.c, g.z), y = PY(g.H + (hash(g.id, i, 2) - .5) * (q.spread || 0) * .3, g.z), dir = g.c > .5 ? (-Math.sin(a) * g.spin >= 0 ? 1 : -1) * (g.dir > 0 ? 1 : 1) : g.dir; CRAFT[q.craft](c, x, y, m, dir, { time: time + i, col, ink: css(mixc(mixc(K.line, [233, 237, 239], .2), L.hor, air * .8), .9), dark: L.dark, turn: g.c * Math.abs(Math.cos(a)), hue: hash(g.id, i, 3), css }); } return; }
  c.beginPath(); const R = q.r * m * (g.z > 250 ? 1.25 : 1.1);
  for (let i = 0; i < g.n; i++) {
    let x, y, bank = 0, way = g.dir; const h1 = hash(g.id, i), h2 = hash(g.id, i, 2), t = g.t + h2 * 9;
    if (q.vee || q.line) { const e = (i + 1) >> 1, s = i & 1 ? 1 : -1, far = q.line ? i : e; x = PX(g.X - g.dir * far * 2.1 * q.r * (q.line ? 1.3 : 1.25), g.z); y = PY(g.H + (q.line ? .5 * Math.sin(time * .9 - i * .5) : s * e * .42 * q.r * 1.6 + .25 * Math.sin(time * .8 + i)), g.z); }
    else if (q.circle) { const a = g.a + h1 * 6; x = PX(X(i) * (g.n > 1 ? 1 : 0) + (g.n > 1 ? 0 : g.X) + Math.cos(a) * g.R * g.c, g.z); y = PY(g.H + i * 5 + Math.sin(a) * g.R * .16 * g.c, g.z); bank = -Math.sin(a) * g.c * .9; way = mix(g.dir, -Math.sin(a) * g.spin || .01, g.c); }
    else if (q.cloud) { const a = h1 * 6.28, r = Math.sqrt(h2) * q.spread * (1 + .3 * Math.sin(g.t * .5)); x = PX(g.X + Math.cos(a + g.t * .15) * r * 1.5, g.z); y = PY(g.H + Math.sin(a + g.t * .15) * r * .35 + q.bob * Math.sin(g.t * .6 + Math.cos(a + g.t * .15) * r * .05), g.z); }
    else { x = PX(X(i) + 3 * Math.sin(t * .7), g.z); y = PY(g.H + (hash(g.id, i, 3) - .5) * q.spread * .35 + q.bob * Math.sin(t * (q.turn || .5) * 1.7), g.z); bank = q.turn ? .5 * Math.cos(t * q.turn * 1.7) : 0; }
    const beats = q.glide >= 1 ? 0 : q.glide <= 0 ? 1 : ease(Math.sin(t * .8 + h1 * 6), q.glide * 2 - 1.18, q.glide * 2 - .82), glide = beats < .5; if (R < 1.6) { c.moveTo(x - R, y - (glide ? 0 : Math.sin(t * q.beat) * R * .5)); c.lineTo(x, y); c.lineTo(x + R, y - (glide ? 0 : Math.sin(t * q.beat) * R * .5)); } else bird(c, x, y, R, t * (q.beat || 16), beats, bank, q.wing, way, q.neck);
  }
  c.strokeStyle = c.fillStyle = col(q.col); if (R > 3) c.fill(); c.lineWidth = R > 3 ? clamp(R * .09, .7, 1.2) : clamp(R * .2, .8, 1.7); c.lineCap = c.lineJoin = 'round'; c.stroke(); c.lineCap = 'butt'; c.lineJoin = 'miter';
}
const HUES = [[196, 70, 52], [226, 160, 52], [70, 120, 170], [90, 150, 96], [214, 214, 206]];
const CRAFT = {
  glider(c, x, y, m, d, o) { const k = Math.max(m, .55); c.fillStyle = o.col([222, 224, 224]); c.strokeStyle = o.ink; c.lineWidth = .7; c.save(); c.translate(x, y); c.scale(d * k, k); c.beginPath(); c.moveTo(3.2, 0); c.quadraticCurveTo(1.6, -.6, 0, -.4); c.lineTo(-3.6, -.1); c.lineTo(-4, -1.3); c.lineTo(-3.3, -1.3); c.lineTo(-2.9, .1); c.quadraticCurveTo(0, .6, 3.2, 0); c.fill(); c.beginPath(); const w = 2 + 7 * (o.turn || .15); c.moveTo(.9, -.3); c.lineTo(.6 - w * .15, -.3 - w * .35); c.lineTo(0, -.2); c.lineTo(.2 + w * .1, w * .28); c.closePath(); c.fill(); c.restore(); },
  paraglider(c, x, y, m, d, o) { const k = Math.max(m, .55), R = 5 * k; c.fillStyle = o.col(HUES[o.hue * 5 | 0]); c.strokeStyle = o.ink; c.lineWidth = .6; c.beginPath(); c.moveTo(x - R, y - 5.2 * k); c.quadraticCurveTo(x, y - 10.4 * k, x + R, y - 5.2 * k); c.quadraticCurveTo(x, y - 8.4 * k, x - R, y - 5.2 * k); c.fill(); c.beginPath(); for (const e of [-.9, -.3, .3, .9]) { c.moveTo(x + e * R, y - (6 + 1.6 * (1 - Math.abs(e))) * k); c.lineTo(x, y); } c.globalAlpha = .5; c.stroke(); c.globalAlpha = 1; c.fillStyle = o.ink; c.fillRect(x - .5, y - .5, 1.4, 2.2); },
  hang(c, x, y, m, d, o) { const k = Math.max(m, .55); c.fillStyle = o.col(HUES[o.hue * 5 | 0]); c.beginPath(); c.moveTo(x + d * 2.4 * k, y - 2.4 * k); c.lineTo(x - d * 4.4 * k, y - 3.6 * k); c.lineTo(x - d * 3 * k, y - 2.2 * k); c.closePath(); c.fill(); c.strokeStyle = o.ink; c.lineWidth = .8; c.beginPath(); c.moveTo(x - d * 1.4 * k, y); c.lineTo(x + d * .9 * k, y - .1); c.stroke(); },
  propeller(c, x, y, m, d, o) { const k = Math.max(m, .8); c.save(); c.translate(x, y); c.scale(d * k, k); c.fillStyle = o.col([216, 218, 216]); c.strokeStyle = o.ink; c.lineWidth = .7 / k; c.beginPath(); c.moveTo(3.8, .1); c.quadraticCurveTo(3.6, -.5, 2.2, -.6); c.lineTo(1.2, -1.3); c.lineTo(-.6, -1.2); c.lineTo(-3.6, -.5); c.lineTo(-4.3, -1.9); c.lineTo(-3.6, -1.9); c.lineTo(-2.7, .1); c.quadraticCurveTo(1, .9, 3.8, .1); c.fill(); c.stroke(); c.fillStyle = o.col([170, 60, 50]); c.fillRect(-1, -1.42, 2.6, .24); c.restore(); if (o.dark > .1) blink(c, x, y, o); },
  biplane(c, x, y, m, d, o) { const k = Math.max(m, .8); c.save(); c.translate(x, y); c.scale(d * k, k); c.fillStyle = o.col([190, 60, 48]); c.strokeStyle = o.ink; c.lineWidth = .7 / k; c.beginPath(); c.moveTo(3, -.4); c.lineTo(3, .4); c.lineTo(.5, .6); c.lineTo(-3.4, .1); c.lineTo(-4, -1.1); c.lineTo(-3.2, -1.1); c.lineTo(-2.4, -.4); c.closePath(); c.fill(); c.stroke(); c.fillRect(.2, -1.7, 2, .22); c.fillRect(0, .5, 2, .22); c.beginPath(); c.moveTo(.6, -1.6); c.lineTo(.5, .5); c.moveTo(1.9, -1.6); c.lineTo(1.8, .5); c.stroke(); c.restore(); },
  helicopter(c, x, y, m, d, o) { const k = Math.max(m, .8); c.save(); c.translate(x, y); c.rotate(d * .07); c.scale(d * k, k); c.fillStyle = o.col(o.hue < .5 ? [204, 60, 46] : [226, 190, 60]); c.strokeStyle = o.ink; c.lineWidth = .7 / k; c.beginPath(); c.moveTo(2.9, .5); c.quadraticCurveTo(2.7, -1, 1.1, -1.2); c.lineTo(-1.2, -1.1); c.lineTo(-6, -.6); c.lineTo(-6.6, -1.8); c.lineTo(-6.1, -1.8); c.lineTo(-5.4, -.2); c.lineTo(-1.3, .7); c.quadraticCurveTo(1.2, 1.2, 2.9, .5); c.fill(); c.stroke(); c.beginPath(); c.moveTo(-1.6, 1.6); c.lineTo(2.2, 1.6); c.moveTo(-.6, .9); c.lineTo(-.7, 1.6); c.moveTo(1.2, .9); c.lineTo(1.3, 1.6); c.moveTo(0, -1.2); c.lineTo(0, -1.8); c.stroke(); const w = 5.4 * Math.cos(o.time * 31); c.globalAlpha = .35; c.fillStyle = o.ink; c.fillRect(-5.4, -1.92, 10.8, .16); c.globalAlpha = 1; c.beginPath(); c.moveTo(-w, -1.85); c.lineTo(w, -1.85); c.stroke(); c.restore(); if (o.dark > .1) blink(c, x, y, o); },
  jet(c, x, y, m, d, o) { const k = Math.max(m, .55); c.save(); c.translate(x, y); c.scale(d * k, k); c.fillStyle = o.col([96, 104, 112]); c.beginPath(); c.moveTo(8, 0); c.lineTo(2, -1); c.lineTo(-4.5, -.9); c.lineTo(-6.5, -3.2); c.lineTo(-7.6, -3.2); c.lineTo(-7, .5); c.lineTo(-1, 1); c.lineTo(3, .8); c.closePath(); c.fill(); c.restore(); },
};
const blink = (c, x, y, o) => { if (o.time % 1.1 < .12) { c.fillStyle = o.css([255, 74, 61], o.dark); c.fillRect(x - 1, y + 1, 2.2, 2.2); } };
