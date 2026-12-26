// Weather, light and surroundings of the two places without a road: race strip and airfield. They lie in the land the player drives in, under the same clock and the same weather.
// main.js: const venue = new Venue(tour); strip.venue = stage.venue = venue; every picture venue.step(dt, { strip, race, send }). Without a venue both look as they always did.
import { Gone } from './flow.js'; import { hash, noise, clamp, mix, ease } from './noise.js';
import { css, mixc, paintSky, Lamp, lampAt } from './light.js'; import { View, heavyOf, soft } from './weatherview.js';
import { forget, pace } from './weather.js'; import { clock } from './road.js';
const RAD = Math.PI / 180, TAU = Math.PI * 2, WHITE = [232, 238, 242], LAMP = [255, 226, 170], FAIR = 0, D = 30;
const COATS = ['#7d5a52', '#5c6f82', '#8b8468', '#6b6f73', '#96785a', '#50605a'].map(h => [1, 3, 5].map(i => parseInt(h.slice(i, i + 2), 16))), BROLLY = ['#8a4038', '#3f5f80', '#a08a44', '#4a4f56', '#547058'].map(h => [1, 3, 5].map(i => parseInt(h.slice(i, i + 2), 16)));
export class Venue {
  constructor(tour) { this.tour = tour; this.time = 0; this.here = null; this.lamp = new Lamp(); this.n = 0; this.view = null; this.fair = true; this.come = 1; }
  // ---- once per picture ----  race: a race of the career, always held in the dry; send(k, v) as fo_set
  step(dt, { strip = true, race = false, send = null } = {}) {
    const T = this.tour; T.open(); const w = T.world; this.time += dt; const rate = pace(w, T.set.pace, T.hour); T.hour = clock(T.hour, rate, dt);
    if (this.world !== w || Math.abs(this.from - T.pos) > 500) { this.world = w; this.from = T.pos; let s = T.pos; for (let i = 0; i < 60 && w.at(s, T.hour).tunnel; i++) s += 250; this.s = s; this.flat = Object.assign(Object.create(w), { height: () => 0 }); this.view = new View(this.flat); }      // a place in the open, level all round
    const o = T.wx.step(dt, { s: this.s, v: 0, t: T.hour, rate }); this.fair = !!race || (T.wx.choice === FAIR);
    const h = this.here = { ...o, height: 0, grade: 0, tunnel: null }; if (this.fair) { h.rain = h.hail = h.sand = h.thunder = h.twister = h.storm = h.mm = h.wet = h.film = h.pool = h.flood = h.onroad = h.ice = h.dust = h.low = 0; h.fog = Math.min(h.fog, .25); h.fogLow = Math.min(h.fogLow || 0, .25); h.wind = clamp(h.wind, -4, 4); h.side = 0; h.wind10 = Math.min(h.wind10, 4); h.gust = 0; h.visible = Math.max(h.visible, 2500); }
    const aim = clamp(1 - .75 * ease(h.rain, .05, .8) - .5 * ease(h.storm, .1, .8) - .4 * h.hail - .5 * h.sand - .35 * ease(-h.temp, 0, 10)) * mix(1, .8, ease(h.fog, .3, .9)); this.come += (Math.max(.05, aim) - this.come) * (1 - Math.exp(-dt / 20));      // who stays, and who goes to the car
    if (send && this.n++ % 10 === 0) this.tell(send, strip); return h;
  }
  // The simulation forgets the weather with every new start on the strip; so everything is told again once a second or so
  tell(send, strip = true) {
    if (this.n % 60 === 1) forget(); const h = this.here, own = strip && !this.fair; this.tour.wx.tell(send, { as: { ...h, side: 0, mm: strip ? h.mm : 0, head: own ? h.wind : 0, air: own ? h.temp : 20 } });
  }
  get dry() { const h = this.here; return this.fair || !h || !(h.rain > .02 || h.wet > .05 || h.onroad > .02 || h.ice > .02 || h.hail > .02 || h.storm > .1 || h.wind < -4); }      // a time in anything else, or with a strong wind from behind, is no record
  get dark() { return this.K ? this.K.lit > .3 : true; }      // time for our own lamps
  get grade() { return this.dry ? 0 : 1 + Math.round(this.share(12) * 12) + 100 * Math.round((this.here.wind || 0) / 3); }      // changes when the other lane has to be worked out anew
  // ---- the other lane ----
  // What is left of the push at v m/s for a car that spins its wheels: the figures of core/weather.hpp for the standard tyre; snow and ice as the simulated cars really get away on them (core/check/venue.mjs)
  share(v) { const h = this.here; if (!h || this.dry) return 1; const mm = Math.min(60, h.mm || 0), vf = 22.2 * (Math.max(mm, .3) / 7) ** -.259, swim = ease(mm, .6, 1.8) * ease(v, .66 * vf, 1.21 * vf); let g = (1 - .35 * Math.min(1, mm) * Math.min(v, 36) / 36) * (1 - .09 * ease(mm, 1, 2.5) * Math.min(1, v / 14)) * (1 - .9 * swim); g += (Math.min(g, .10) - g) * ease(h.onroad, 0, .6); return g + (Math.min(g, .04) - g) * h.ice; }
  // A run in the dry (metres every tenth of a second from green) as it goes in this weather: no more push than the tyres hold, and the wind on the nose
  slow(g) {
    if (!g || this.dry || g.length < 20) return g; const n = g.length, V = [], A = []; for (let k = 0; k < n; k++) V.push((g[Math.min(n - 1, k + 2)] - g[Math.max(0, k - 2)]) / (Math.min(n - 1, k + 2) - Math.max(0, k - 2)) * 10); for (let k = 0; k < n; k++) { const a = Math.max(0, k - 2), b = Math.min(n - 1, k + 2); A.push((V[b] - V[a]) / (b - a) * 10); }
    const top = Math.max(5.2, ...A.slice(0, 40)), go = Math.max(0, g.findIndex(p => p > .3)), out = g.slice(0, go + 1), end = g[n - 1], wind = this.here.wind || 0; let p = out[go] ?? 0, v = V[go] || 0, k = go;
    while (p < end && out.length < 1800) { for (let e = 0; e < 5; e++) { while (k < n - 2 && V[k] < v) k++; const a = Math.min(Math.max(A[k], .05), this.share(v) * top) - .00035 * ((v + wind) * Math.abs(v + wind) - v * v) - .000105 * Math.max(0, Math.min(200, this.here.mm || 0) - 1) * v * v; v = Math.max(1, v + a * .02); p += v * .02; } out.push(p); } return out;
  }
  // ---- behind the cars ----  b: x y w h of the picture; ground: y of the near lane; yh: horizon; k: pixels a metre; eye: metres at the left edge; base: k with the camera at rest. The lens stays the same, only the camera draws back (dz): so what falls keeps its place in the air (rule 150)
  back(c, b, { ground, yh, k, eye, at = .36, base = k }) {
    const h = this.here, w = this.world; if (!h) return false; const t = this.tour.hour, sky = w.sky(t), f = base * D, dz = Math.max(-8, f / k - D), right = b.x + b.w, own = eye + b.w * at / k, up = (ground - yh) / k, wide = b.w / 2 / f, lift = (yh - b.y) / f, az = sky.sun.az - (w.heading(this.s) - Math.PI / 2);
    const L = this.lamp.get({ el: sky.sun.el / RAD, az: az - TAU * Math.round(az / TAU), half: -Math.sin(sky.sun.az), moon: sky.moon.el > 0 ? sky.moon.lit * ease(sky.moon.el, 0, .3) : 0, t, seed: w.seed, cloud: h.cloud, haze: h.haze, rain: h.rain, sand: h.sand, wet: h.wet, visible: h.visible, high: h.cirrus, gap: h.gap, dim: heavyOf(h), snowy: h.snowy, white: h.cover || 0, wide, lift, bend: w.land.light });
    (this.gone ||= new Gone()).to(this.time); const V = this.view; V.begin(h, L, this.time, own); const PX = (X, z) => b.x + b.w * at + (X - own) * f / (z + dz), PY = (H, z) => yh - (H - up) * f / (z + dz), cover = clamp(h.cover || 0), snow = mixc(L.land, [218, 226, 234], .22 + .16 * L.moon + .62 * L.day), white = q => cover > .01 ? mixc(q, snow, .9 * cover) : q, day = L.day, lit = lampAt(L.eel, .3, 3.6, -2.6, .3), need = Math.max(lit, ease(h.rain, .3, .6) * .5, ease(h.fog, .3, .7) * .6);
    const R = w.land.regions?.[h.region] || {}, g0 = typeof R.ground === 'function' ? R.ground((w.day0 + t / 24) % 365) : R.ground, soil = white(L.paint(Array.isArray(g0) ? g0 : [78, 88, 58])), pale = mixc(L.line, WHITE, .12 * day), line = mixc(mixc(soil, L.paint([92, 98, 104]), .5), [12, 14, 16], .5), K = this.K = { c, box: b, right, bot: b.y + b.h, world: this.flat, land: w.land, st: { v: this.v || 0, t, s: own }, s: own, v: Math.abs(this.v || 0), vel: this.v || 0, f, k, dz, PX, PY, H0: up, yh, X0: own - b.w * at / k, X1: own + b.w * (1 - at) / k, L, line, pale, white: cover, here: h, time: this.time, css, mixc, WHITE, LAMP, RED: [214, 60, 44], BLACK: [12, 14, 16], smear: Math.abs(this.v || 0) * .03, me: own, RG: w.land.regions, bare: 0, thick: 1 - Math.exp(-3.912 / Math.max(40, h.visible) * 55), lampK: need, lit: need };
    c.fillStyle = css(L.hor); c.fillRect(b.x, yh - 1, b.w, b.y + b.h - yh + 1); paintSky(c, L, b.x, b.y, b.w, yh - b.y + 1); this.clouds(K); V.sky(K);
    // the land behind: two soft lines of hills
    const tall = { alps: 3.4, nevada: 1.6 }[w.land.id] || 1, H = yh - b.y; for (const [e, a, sp, far] of [[0, .16, .010, .82], [1, .09, .03, .6]]) { const veil = 1 - Math.exp(-3.912 * (e ? 1500 : 9000) / h.visible), col = mixc(soil, L.hor, Math.max(far, veil)), seen = 1 - ease(veil, .75, 1); if (seen < .02) continue; c.fillStyle = css(col, seen); c.beginPath(); c.moveTo(b.x, yh + 1); const sc = 60 * (e ? .8 : 1), off = own * sp * sc; for (let x = b.x - 8 - ((b.x + off) % 8 + 8) % 8; x <= right + 8; x += 8) { const u = (x + off) / sc; c.lineTo(x, yh - Math.min(H * .7, H * a * (e ? 1 : tall) * (.75 + .5 * noise(w.seed, 1501 + e, u * .5) + .25 * noise(w.seed, 1503 + e, u * 1.7)))); } c.lineTo(right, yh + 1); c.fill(); }
    // the ground: grass, then concrete and asphalt up to our feet
    { const q = c.createLinearGradient(0, yh, 0, ground); q.addColorStop(0, css(mixc(soil, L.hor, .5 + .4 * (1 - Math.exp(-600 / h.visible))))); q.addColorStop(1, css(soil)); c.fillStyle = q; c.fillRect(b.x, yh, b.w, b.y + b.h - yh); }
    const as = L.paint([58, 61, 65]), gy = as[0] * .3 + as[1] * .59 + as[2] * .11; this.asphalt = mixc(mixc(mixc(as, [gy, gy, gy * 1.03], .6), [50, 54, 58], .55 * need), snow, .8 * ease(h.onroad, 0, .8)); this.dash = css(mixc(this.asphalt, WHITE, .10 + .06 * day), .8); this.dash2 = css(mixc(soil, WHITE, .08), .8); return K;
  }
  clouds(K) {
    const { c, box, right, L, yh, here } = K, H = yh - box.y, n = 9, body = mixc(mixc(L.hor, L.top, .35), WHITE, .30 * L.day), a = .55 * ease(here.cloud, .02, .5) * (1 - .6 * ease(here.cloud, .75, 1)); if (a < .02) return;
    for (let i = 0; i < n; i++) { if (hash(5, 31, i) > .25 + here.cloud) continue; const G = box.w * 1.9, sp = .4 + .6 * hash(5, 32, i), x = ((hash(5, 33, i) * G + (this.gone ||= new Gone()).turn('sky', here.wind10 * .5) * sp - K.s * .02 * sp) % G + G) % G - box.w * .45 + box.x, y = box.y + H * (.12 + .6 * hash(5, 34, i)), r = box.w * (.09 + .13 * hash(5, 35, i)); for (let e = 0; e < 5; e++) { const q = hash(i, 36, e); soft(c, x + (e - 2) * r * .5, y - r * .10 * q, r * (.45 + .4 * q), r * (.10 + .10 * q), body, a * (.5 + .4 * q)); } }
    void right;
  }
  // a floor from y0 to y1 with what lies on it: water that shines, snow, sand
  floor(y0, y1) {
    const { c, box, L, here } = this.K; this.K.floor = [y0 + 3, y1]; c.fillStyle = css(this.asphalt); c.fillRect(box.x, y0, box.w, y1 - y0); if (here.wet > .04) { const g = c.createLinearGradient(0, y0, 0, y1), s = mixc(L.hor, WHITE, .15 * L.day), a = here.wet * (1 - here.onroad); g.addColorStop(0, css(s, .34 * a)); g.addColorStop(1, css(mixc(L.top, L.land, .4), .22 * a)); c.fillStyle = g; c.fillRect(box.x, y0, box.w, y1 - y0); } if (here.dust > .03) { c.fillStyle = css(L.paint([204, 162, 110]), .4 * here.dust); c.fillRect(box.x, y0, box.w, y1 - y0); }
  }
  // ---- the race strip: stands with people, lamps, a wall in front ----  y: foot of the stands
  stands(y, finish, k) {
    const { c, box, right, L, here, s, line, lit } = this.K, m = k * .62, X = q => box.x + box.w * .36 + (q - s) * m, G = 34, W = 25, hazy = 1 - Math.exp(-3.912 * 60 / here.visible), tone = (q, a = 0) => css(mixc(mixc(L.paint(q), q, .30 * lit), L.hor, clamp(hazy + a))), rows = 5, step = .62 * m, n0 = Math.floor((s - box.w / m) / G) - 1, n1 = Math.ceil((s + box.w / m) / G) + 1, day = this.time, wetish = ease(here.rain, .05, .25), heads = new Map(), put = (col, f_) => { let l = heads.get(col); if (!l) heads.set(col, l = []); l.push(f_); };
    for (let n = n0; n <= n1; n++) { const a = n * G + 4; if (a < -34 || a > finish + 60) continue; const x = X(a), w = W * m; if (x > right + 20 || x + w < box.x - 20) continue;
      c.fillStyle = tone([64, 68, 72], .04); c.beginPath(); c.moveTo(x, y); c.lineTo(x, y - step); c.lineTo(x + step, y - rows * step); c.lineTo(x + w - step, y - rows * step); c.lineTo(x + w, y - step); c.lineTo(x + w, y); c.fill(); c.strokeStyle = tone([120, 126, 130]); c.lineWidth = .7; c.beginPath(); for (let r = 1; r <= rows; r++) { c.moveTo(x + r * .2 * step, y - r * step); c.lineTo(x + w - r * .2 * step, y - r * step); } c.stroke();
      for (let r = 0; r < rows; r++) for (let i = 0; i < 30; i++) { const h = hash(n, r, i), full = 1 - .45 * clamp(Math.abs(a - finish * .15) / finish), a_ = ease(this.come * full - h, 0, .06); if (a_ <= .02) continue; const px = x + step * (.5 + .2 * r) + (i + .25 + .5 * hash(n, r, i, 1)) * (w - 2 * step) / 30, py = y - (r + 1) * step, up = Math.abs(Math.sin(day * (1.1 + h) + i)) * .06 * m; put(tone(COATS[hash(n, i, r, 2) * 6 | 0], .06), [px, py - up, a_]); const o = ease(.6 * wetish - hash(n, i, r, 3), 0, .08) * a_; if (o > .05) put('u' + tone(BROLLY[hash(n, i, r, 4) * 5 | 0], .04), [px, py - up, o]); } }
    const hw = Math.max(1.4, .42 * m), hh = .72 * m; for (const [col, l] of heads) if (col[0] !== 'u') { c.fillStyle = col; c.beginPath(); for (const [px, py, a_] of l) { c.rect(px - hw / 2, py - hh * .7 * a_, hw, hh * .7 * a_); c.moveTo(px + hw * .36, py - hh * a_); c.arc(px, py - hh * a_, hw * .36 * a_, 0, TAU); } c.fill(); } for (const [col, l] of heads) if (col[0] === 'u') { c.fillStyle = col.slice(1); c.beginPath(); for (const [px, py, o] of l) { const q = hw * .95 * o; c.moveTo(px - q, py - hh * 1.05); c.quadraticCurveTo(px, py - hh * 1.9, px + q, py - hh * 1.05); } c.fill(); }
    // lamps on masts, between the stands
    c.strokeStyle = css(line, .75 * (1 - hazy)); c.lineWidth = 1; const T = Math.min(7.5 * m, (y - box.y) * .82); this.masts = []; c.beginPath(); for (let n = n0; n <= n1; n++) { const x = X(n * G + 1.5); if (n * G < -34 || n * G > finish + 170 || x < box.x - 40 || x > right + 40) continue; c.moveTo(x, y); c.lineTo(x, y - T); c.moveTo(x - 4, y - T); c.lineTo(x + 4, y - T); this.masts.push([x, y - T]); } c.stroke();
    // the wall in front
    c.fillStyle = tone([104, 108, 112]); c.fillRect(box.x, y - .5 * m, box.w, .5 * m); c.fillStyle = css(this.K.pale, .30); c.fillRect(box.x, y - .5 * m, box.w, 1);
  }
  // pools of light under the masts; ys: the lanes
  pools(ys, k) { const { c, lit } = this.K; if (lit < .04) return; for (const [x] of this.masts || []) for (const [y, r] of ys) soft(c, x, y, r * k, .85 * k, LAMP, .27 * lit); }
  glow() { const { c, lit, thick } = this.K; if (lit < .04) return; const h = Math.min(1, .35 + thick * 2.5); for (const [x, y] of this.masts || []) { soft(c, x, y + 1, 13 + 24 * thick, 11 + 20 * thick, LAMP, .5 * lit * h); c.fillStyle = css([255, 244, 214], lit); c.fillRect(x - 4, y - 1, 8, 2); } }
  // ---- in front of the cars: rain, snow, hail, fog, leaves ----
  front(X, Y, k, len, lamps = 0) { const K = this.K; if (!K) return; this.glow(); this.view.front(K, { carX: X, carY: Y, me: k, len, lamps, others: [], laneZ: () => D }); }
  // words over the picture: light with a dark edge, readable on snow and in the dark
  text(x, s, px, py, col) { if (this.K && this.K.L.day > .12) { x.lineWidth = 3; x.lineJoin = 'round'; x.strokeStyle = 'rgba(12,14,16,.62)'; x.strokeText(s, px, py); } x.fillStyle = col; x.fillText(s, px, py); }
  // dry or not, in a word for the line under the picture; null when there is nothing to say
  get word() { const h = this.here; if (!h || this.dry) return null; return h.onroad > .15 ? 'Snow on the track' : h.ice > .1 ? 'Ice on the track' : h.wet > .3 ? 'Wet track' : h.storm > .1 ? 'Storm' : h.hail > .02 ? 'Hail' : h.wind < -4 ? 'Strong tail wind' : 'Damp track'; }
}
