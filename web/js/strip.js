// The drag strip: two lanes, thin lines and small symbols. The rest happens in the head.
import { C, F, Surface, num, quick } from './draw.js';
import { SPLITS } from './tune.js'; import { U } from './units.js';
const clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, TAU = Math.PI * 2;
import { css } from './light.js'; import { ART, drawCar } from './carart.js'; import { other, idOf } from './paint.js'; import { Scene } from './scene.js'; import { Motion } from './motion.js';
export const shape = i => i;                                           // every car has its own outline
// px, py: the nose on the road. Gives the car's length in pixels.
export function glyph(x, i, px, py, k, dist, o = {}) { const a = ART[i], q = a.noseRest ?? a.nose, nose = q + (a.nose - q) * (o.tailUp || 0); drawCar(x, i, px - nose * k, py, k, { roll: dist / a.axles[0].r, ...o }); return a.length * k; }
export const BACK = 60;                                                 // the wall behind the start, m
const PLACE = new Set(['height', 'grade', 'tunnel', 'bridge', 'town', 'made', 'road', 'surface', 'rough', 'bend', 'curve', 'heading', 's', 'region']);
export class Strip {
  constructor(el) { this.s = new Surface(el); this.scene = new Scene(); this.motion = new Motion(); this.shake = 0; this.wheel = 0; this.view = { X: m => (m - this.eye) * this.view.k, y: 0, k: 14, w: 0, h: 0 }; this.eye = 0; }
  setCar(i, car, track) { if (this.venue) this.venue.n = 0; this.i = i; this.car = car; this.track = track; this.kind = shape(i); this.shake = 0; this.scene.setCar(i, { ...car, track }); }
  event(e, a, b) { this.scene.event(e, a, b); this.motion.event(e, a, b); }                        // everything the simulation reports; 101 new best, 102 race won
  skip() { this.scene.skip(); }
  busy() { return this.scene.busy; }
  // ---- the race seen straight ahead (rule 311, ahead/meet.js) ----  the strip lies in the land outside, under the weather of the venue
  get three() { return !!this.tour?.three; }
  close3() { this.ride?.end(); this.ride = null; this.R = null; }
  ahead(ve, FIN, end) {
    if (!this.three || !ve) { if (this.ride) this.close3(); return null; } if (!this.ride) { if (!this.coming) this.coming = Promise.all([import('./ahead/ride.js'), import('./ahead/meet.js')]).then(([r, m]) => { this.coming = null; if (!r.able()) { this.tour.noThree = true; return; } this.meet = m.meet; this.R = { world: null, dock: null, out: false, time: 0 }; this.ride = new r.Ride(this.R); }, e => { console.warn('3D:', e.message); this.coming = null; this.tour.noThree = true; }); return null; }
    const R = this.R, s = Math.round(ve.s / 100) * 100; if (R.base !== ve.world || R.s !== s || R.fin !== FIN || R.end !== end) { Object.assign(R, { base: ve.world, s, fin: FIN, end }); const w = R.world = this.meet(ve.world, { s, finish: FIN, end }); w.air = o => { const h = ve.here; if (h) for (const k in h) if (!PLACE.has(k)) o[k] = h[k]; return o; }; } return this.ride;
  }
  // how loud the stands are: a murmur before the start, on their feet at the finish
  mood(t, dt) { const u = Math.min(1, (t.pos || 0) / (this.track?.finish || 402)), to = t.phase >= 4 || t.phase === 3 ? .95 : t.phase === 2 ? .45 + .4 * u : t.phase === 1 ? .3 : .16; this.cheer = (this.cheer ?? .16) + (to - (this.cheer ?? .16)) * (1 - Math.exp(-dt * (to > (this.cheer ?? 0) ? 2.2 : .35))); return this.cheer; }
  // me: telemetry; rival: { name, pos, kmh, kind, done }
  draw(t, rival, dt) {
    const x = this.s.begin(); if (!x || !this.track) return; const { w, h } = this.s, FIN = this.track.finish, end = FIN + this.track.shutdown, pos = t.pos || 0, f = this.frame(), wide = f.wide, mapH = wide ? 48 : Math.min(58, h * 0.34), map = () => { x.save(); x.translate(f.l - 6, wide ? h - f.raise - mapH + f.sink : 0); this.map(x, w - f.l - f.r + 12, mapH, end, FIN, t, rival); x.restore(); if (wide && t.phase >= 2) quick(x, t, Math.round(Math.abs(t.kmh || 0) * U.k), U.n, f.l, h - f.raise - mapH + f.sink - 12); };
    if (!wide) map();
    // close-up
    const top = wide ? 4 : mapH + 10, H = h - top, tall = wide || H > 230, sky = wide ? f.top : top, k0 = Math.min(wide ? clamp(w / 42, 17, 24) : tall ? 17 : w < 520 ? 14 : 17, (H * .46 + 4) / Math.min(3.3, ART[this.kind].height)), sc = this.scene, on = sc.level > 0; sc.step(t, dt, pos); const cam = sc.wants(), mo = this.motion, a = ART[this.kind], at = on ? cam.at : .36, quiet = Math.abs(cam.zoom - 1) < .02 && t.phase < 4; mo.step(t, dt, { at, rear: Math.min(.3, a.length * k0 / w), front: .08, r: a.axles[0].r, rough: .1 }); const hold = mo.both(rival && t.phase >= 2 && quiet ? rival.pos - pos : null, k0, w, at, a.length, dt), k = Math.min(k0 * cam.zoom, Math.max(k0, (H * .86) / Math.max(1, cam.tall))) * (mo.on ? Math.min(1, mo.far) * hold : 1), eye = (on ? cam.focus - cam.at * w / k : pos - w * .36 / k) - (mo.on ? mo.metres(w, k) : 0), X = m => (m - eye) * k, near = wide ? h * f.low : top + H * .9, lane = [near - (tall ? Math.min(H * .46, 4.7 * k0) : H * .46), near];      // sideways the race is the whole screen, as the road is, and the dials lie over it
    const ve = this.venue?.here ? this.venue : null, cheer = this.mood(t, dt); if (ve) ve.cheer = cheer; const flat = () => {
    if (this.shake > 0.01) { x.save(); x.translate(Math.sin(performance.now() * .09) * this.shake * 7, Math.cos(performance.now() * .13) * this.shake * 5); this.shake *= 1 - dt * 3; } else { x.save(); if (mo.on) x.translate(mo.dx, mo.dy); } const smear = mo.smear(k), thin = 1 / (1 + smear / 9);
    x.beginPath(); x.rect(0, top - 4, w, H + 4); x.clip();
    const foot = lane[0] - .85 * k;      // the land, the weather and the stands behind the lanes
    if (ve) { ve.v = t.vel ?? t.kmh / 3.6; const b = { x: 0, y: top - 4, w, h: H + 4 }, ms = Math.min(1, .5 * (foot - top) / (1.92 * k)); ve.back(x, b, { ground: lane[1], yh: foot - .25 * k, k, eye, at: on ? cam.at : .36, base: k0 }); ve.stands(foot, FIN, k * ms); ve.floor(foot, h); ve.pools([[lane[0], 5], [lane[1], 6]], k); }
    const m0 = Math.floor(eye / 5) * 5; if (mo.on) { mo.ground(x, X, eye, k, w, lane[0] + 9, lane[1] - 9, ve ? ve.dash : '#39444C', 7); mo.ground(x, X, eye, k, w, lane[1] + 9, h + 4, ve ? ve.dash : '#39444C', 3); }
    lane.forEach((y, l) => {
      x.fillStyle = ve ? css(ve.K.pale, l ? .45 : .7) : l ? '#3A444B' : '#56616A'; x.fillRect(Math.max(0, X(-BACK)), y, Math.min(w, X(end)) - Math.max(0, X(-BACK)), 1);
      if (X(-7) > 0) { x.fillStyle = '#1C3040'; x.fillRect(X(-13), y + 1, 6 * k, 3); for (let q = 0; q < 4; q++) { x.fillStyle = '#35566C'; x.fillRect(X(-12.6 + q * 1.5), y + 2, (.4 + .25 * (q & 1)) * k, 1); } }      // the water box
      for (let m = m0; m < eye + w / k + 5; m += 5) if (m >= -BACK && m <= end) { const big = m % 20 === 0; x.fillStyle = ve ? css(ve.K.pale, big ? .9 : .4) : big ? '#7B868E' : '#3A444B'; x.globalAlpha = thin; x.fillRect(X(m) - smear / 2, y + 1, 1 + smear, big ? 7 : 4); x.globalAlpha = 1; if (big && m % 100 === 0 && m > 0 && m < FIN && l) { x.font = F(11); if (ve) ve.text(x, m + ' m', X(m) + 4, y - 4, C.soft); else { x.fillStyle = C.dim; x.fillText(m + ' m', X(m) + 4, y - 4); } } }
    });
    const gate = (m, c, name, dash) => { const p = X(m); if (p < -60 || p > w + 60) return; x.strokeStyle = c; x.lineWidth = 1.5; x.setLineDash(dash || []); x.beginPath(); x.moveTo(p, sky); x.lineTo(p, wide ? Math.min(h, lane[1] + 24) : h); x.stroke(); x.setLineDash([]); if (wide && (p + 5 < f.l0 - 8 || p + 40 > w - f.r0 + 8)) return; /* a name under the buttons cannot be read */ x.font = F(12, 600); if (ve) ve.text(x, name, p + 5, sky + 10, C.text); else { x.fillStyle = C.soft; x.fillText(name, p + 5, sky + 10); } };
    gate(0, C.dim, 'Start', [2, 3]); gate(FIN, C.text, 'Finish', [5, 4]); gate(FIN + this.track.shutdown * .6, C.warn, 'Brake zone ends soon', [2, 5]);
    if (X(end) < w + 40) { const p = X(end), low = on ? lane[0] + 1 : h; if (!ve) { x.fillStyle = C.bg; x.fillRect(p, top - 4, w, H + 8); } if (on) { x.fillStyle = '#3A444B'; x.fillRect(p, lane[1], w, 1); } x.strokeStyle = C.red; x.lineWidth = 2; x.beginPath(); x.moveTo(p, sky); x.lineTo(p, low); for (let y = sky; y < low - 8; y += 9) { x.moveTo(p, y + 9); x.lineTo(p + 9, y); } x.stroke(); x.font = F(12, 600); x.fillStyle = C.red; const late = p + 62 > w - f.r; if (late) x.textAlign = 'right'; ve ? ve.text(x, 'Barrier', late ? p - 6 : p + 14, sky + 12, C.red) : x.fillText('Barrier', late ? p - 6 : p + 14, sky + 12); x.textAlign = 'left'; }
    if (X(-BACK) > -40) { const p = X(-BACK), low = on ? lane[1] : h; if (!ve) { x.fillStyle = C.bg; x.fillRect(0, top - 4, Math.max(0, p), H + 8); } x.strokeStyle = C.red; x.lineWidth = 2; x.beginPath(); x.moveTo(p, sky); x.lineTo(p, low); for (let y = sky; y < low - 8; y += 9) { x.moveTo(p, y); x.lineTo(p - 9, y + 9); } x.stroke(); x.font = F(12, 600); x.fillStyle = C.red; ve ? ve.text(x, 'Wall', p + 6, sky + 12, C.red) : x.fillText('Wall', p + 6, sky + 12); }
    // rival, then me
    if (rival) { glyph(x, rival.kind, X(rival.pos), lane[0], k, rival.pos, { line: ve ? undefined : '#B4BEC5', paint: rival.coat ||= other(rival.kind, idOf(rival.name)), whirl: mo.on ? mo.whirlOf(mo.pace(rival.pos, dt), ART[rival.kind].axles[0].r) : 0 }); x.font = F(12); x.fillStyle = C.dim; const rx = X(rival.pos);
      if ((rx < 0 || rx > w + 60) && t.phase < 4) { x.textAlign = rx < 0 ? 'left' : 'right'; if (ve) ve.text(x, `${rival.name} ${Math.abs(rival.pos - pos).toFixed(0)} m ${rx < 0 ? 'behind' : 'ahead'}`, (rx < 0 ? f.l0 : w - (t.phase <= 2 && pos < 40 ? 70 : 0) - f.r0) - (mo.on ? mo.dx : 0), lane[0] - 8 - (mo.on ? mo.dy : 0), C.text); else x.fillText(`${rival.name} ${Math.abs(rival.pos - pos).toFixed(0)} m ${rx < 0 ? 'behind' : 'ahead'}`, (rx < 0 ? f.l0 : w - (t.phase <= 2 && pos < 40 ? 70 : 0) - f.r0) - (mo.on ? mo.dx : 0), lane[0] - 8 - (mo.on ? mo.dy : 0)); x.textAlign = 'left'; } }
    const v = this.view; this.eye = eye; v.k = k; v.y = lane[1]; v.w = w; v.h = h; sc.behind(x, v); sc.car(x, v, { whirl: mo.whirl, rest: mo.rest }); sc.front(x, v); if (ve) ve.front(X(pos) - a.length / 2 * k, lane[1], k, a.length, ve.K.lit > .5 ? 1 : 0);
    x.restore(); return true; };
    const ride = this.ahead(ve, FIN, end); if (!ride) flat(); else {
      const R = this.R, g = this.app?.() || {}, c = sc.chute, v = t.vel ?? (t.kmh || 0) / 3.6, coat = rival && (rival.coat ||= other(rival.kind, idOf(rival.name))); R.time = ve.time; R.out = t.phase >= 4 || !!sc.busy || !!sc.crash; if (rival && dt > 0) { const o = this.seen3 ||= { p: rival.pos, v: 0 }; if (Math.abs(rival.pos - o.p) > 30) o.v = 0; else o.v += ((rival.pos - o.p) / dt - o.v) * Math.min(1, dt * 8); this.slow3 = o.v < (o.w ?? 0) - .02 && rival.pos > FIN ? 1 : 0; o.w = o.v; o.p = rival.pos; }
      const st = { s: R.s + pos - a.length / 2, v, time: ve.time, t: this.tour.hour, kind: this.kind, len: a.length, power: t.power === undefined || t.power > 0, motion: mo, lamps: sc.lamps && { low: sc.lamps.low, high: sc.lamps.high, brake: sc.lamps.brake }, meet: { phase: t.phase || 0, tree: t.tree || 0, foul: t.foul || 0, pro: this.pro, cheer, pos, smoke: on ? sc.S : null, track: .78, chute: c && !c.torn ? c : null, rival: rival && { kind: rival.kind, coat, pos: rival.pos, v: this.seen3?.v || 0, brake: this.slow3 } } };
      x.save(); x.beginPath(); x.rect(0, top - 4, w, H + 4); x.clip(); ride.draw(x, { x: 0, y: top - 4, w, h: H + 4 }, st, { cam: g.cam || 0, t, spec: this.car, wide, hands: f.hands, lit: sc.lamps && (sc.lamps.low > .3 || sc.lamps.high > .05) ? 1 : 0, shake: this.shake }, flat); if (this.shake > .01) this.shake *= 1 - dt * 3; if (ride.showing && rival && Math.abs(rival.pos - pos) > 25 && t.phase < 4) { x.font = F(13, 600); const s = `${rival.name} ${Math.abs(rival.pos - pos).toFixed(0)} m ${rival.pos < pos ? 'behind' : 'ahead'}`; ve.text(x, s, f.l0 + 8, sky + (wide ? 18 : 20), C.text); } x.restore();
    }
    const cab = !!ride?.showing && this.app?.().cam === 2; if (wide) { const q = x.createLinearGradient(0, h * .56, 0, h); q.addColorStop(0, 'rgba(12,14,16,0)'); q.addColorStop(.24, `rgba(12,14,16,${cab ? 0 : .6})`); q.addColorStop(1, `rgba(12,14,16,${cab ? .3 : .92})`); x.fillStyle = q; x.fillRect(0, h * .56, w, h * .44);      /* on a pale track the small print needs the dark at once */ const u = x.createLinearGradient(0, 0, 0, sky); u.addColorStop(0, 'rgba(12,14,16,.5)'); u.addColorStop(1, 'rgba(12,14,16,0)'); x.fillStyle = u; x.fillRect(0, 0, w, sky); map(); }
    if (t.phase <= 2 && pos < 40) this.tree(x, w - (wide || f.full ? f.r + 26 : 40), sky + (tall ? 8 : 2), Math.min(H - 6, 118), t);
  }
  frame() {                                                           // how the picture lies on the screen: measured anew when its size or the layout changes
    const q = this.s; if (this.fw === q.w && this.fh === q.h) return this.fr; this.fw = q.w; this.fh = q.h; const r = q.el.getBoundingClientRect(), full = r.width >= innerWidth - 2, wide = full && innerHeight <= 520, side = n => document.querySelector(n)?.getBoundingClientRect(), hands = document.body.classList.contains('hands');
    const L = wide ? side('#left') : null, R = wide ? side('#right') : null, both = L && !hands ? [Math.min(L.right, R.right), Math.max(L.left, R.left)] : [6, innerWidth - 6]; return this.fr = { wide, hands, full, l0: both[0] + (wide && !hands ? 8 : 0), r0: innerWidth - both[1] + (wide && !hands ? 8 : 0), l: wide ? side('#mid').left + 2 : full ? 14 : 6, r: wide ? innerWidth - side('#mid').right + 2 : full ? 14 : 6, top: wide ? side('#car').bottom : 0, low: hands ? .63 : .6, sink: hands ? 39 : 46, raise: wide ? innerHeight - side('#mid').bottom + (hands ? 38 : 94) : 0 };
  }
  map(x, w, H, end, FIN, t, rival) {
    const P = 6, X = m => P + clamp(m / end) * (w - P * 2 - 4), ys = [H * .42, Math.min(H * .72, H - 17)]; x.font = F(11);
    let free = 1e9; x.textAlign = 'center';
    for (const [n, m] of [['', 0], ...SPLITS].filter(s => s[1] <= FIN + .1).reverse()) { const last = Math.abs(m - FIN) < .1; x.fillStyle = last ? C.text : C.faint; x.fillRect(X(m), ys[0] - 7, last ? 1.5 : 1, ys[1] - ys[0] + 14); if (X(m) < free && X(m) > 22 && n) { x.fillStyle = C.dim; x.fillText(n, X(m), 11); free = X(m) - 58; } } x.textAlign = 'left';
    ys.forEach((y, l) => { x.fillStyle = '#3A444B'; x.fillRect(X(0), y, X(FIN) - X(0), 1); for (let p = X(FIN); p < X(end); p += 7) x.fillRect(p, y, 3, 1); });
    x.fillStyle = C.red; x.fillRect(X(end), ys[0] - 7, 3, ys[1] - ys[0] + 14);
    const dot = (m, y, c, big) => { const p = X(m); x.fillStyle = c; x.fillRect(X(0), y, p - X(0), big ? 2 : 1); x.beginPath(); x.moveTo(p + 6, y + .5); x.lineTo(p - 5, y - 4); x.lineTo(p - 5, y + 5); x.fill(); };
    if (rival) dot(rival.pos, ys[0], '#8E99A1'); dot(t.pos || 0, ys[1], C.text, true);
    const left = t.phase === 3 ? end - t.pos : FIN - t.pos; if (t.phase === 2 || t.phase === 3) { x.font = F(12, 500); x.fillStyle = t.phase === 3 && left < 80 ? C.red : C.dim; x.textAlign = 'right'; x.fillText(`${Math.max(0, left).toFixed(0)} m to ${t.phase === 3 ? 'the barrier' : 'the finish'}`, w - P - 14, H - 1); x.textAlign = 'left'; }
  }
  tree(x, cx, y, H, t) {
    const st = H / 6.2, r = Math.min(9, st * .40), a = t.tree || 0, foul = t.foul > 0, lamp = (dx, k, on, c) => { x.beginPath(); x.arc(cx + dx, y + st * (k + .6), r, 0, TAU); x.fillStyle = on ? c : '#14181B'; x.fill(); x.strokeStyle = on ? c : '#48535B'; x.lineWidth = 1.2; x.stroke(); };
    x.fillStyle = C.bg; x.fillRect(cx - 24, y - 3, 48, H + 6); x.strokeStyle = C.faint; x.strokeRect(cx - 23.5, y - 2.5, 47, H + 5);
    lamp(-9, 0, t.phase >= 1, '#F3E9C8'); lamp(9, 0, t.phase >= 1, '#F3E9C8'); for (let k = 0; k < 3; k++) lamp(0, k + 1, this.pro ? a === 3 : a === k + 1, C.warn); lamp(0, 4, a >= 4 && !foul, '#2BD48F'); lamp(0, 5, foul, C.red);
  }
}
