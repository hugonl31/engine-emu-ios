// Hot air over a hot engine (rule 209). Hot air itself cannot be seen: it bends the light, so what stands right behind it swims a little and is a touch less sharp. Nothing is painted.
// Every plume is another one: its own place, width, height, pace and life, moved by noise that never comes round again.
const DOM = typeof document !== 'undefined', clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, ease = (x, a, b) => { x = clamp((x - a) / (b - a)); return x * x * (3 - 2 * x); };
const grain = n => { n = Math.imul(n ^ n >>> 15, 0x2c1b3c6d); n = Math.imul(n ^ n >>> 12, 0x297a2d39); return ((n ^ n >>> 15) >>> 0) / 2147483648 - 1; }, noise = (u, s) => { const i = Math.floor(u), f = u - i, a = grain(i * 7919 + s), b = grain((i + 1) * 7919 + s); return a + (b - a) * f * f * (3 - 2 * f); };
const SOFT = v => v < .35 ? v / .35 * .9 : v < .9 ? .9 + (v - .35) / .55 * .1 : (1 - v) * 10;
let shot = null, cell = null; const paper = (c, w, h) => { c = c || document.createElement('canvas'); if (c.width < w || c.height < h) { c.width = Math.max(c.width, w); c.height = Math.max(c.height, h); } return c; };
export class Heat {
  constructor() { this.l = []; this.hot = 0; this.wind = 0; this.wait = 0; this.time = 0; this.n = 1 + (Math.random() * 9e5 | 0); }
  // the metal warms up in seconds under load and stays hot for a while when the engine is off
  step(t, dt, wind) {
    const on = t.running > 0, want = on ? .75 * clamp((t.egt - 430) / 420) + .25 * clamp((t.coolT - 70) / 40) : 0; this.hot += (want - this.hot) * Math.min(1, dt / (want > this.hot ? 5 : 22)); this.wind += (wind - this.wind) * Math.min(1, dt * 2); this.time += dt;
    for (const q of this.l) q.age += dt * (1 + this.wind * .12); if (this.l.some(q => q.age >= q.life)) this.l = this.l.filter(q => q.age < q.life);
    if ((this.wait -= dt) <= 0 && this.hot > .12) { const R = Math.random, h = this.hot; if (this.l.length < 5) this.l.push({ at: R() * 2 - 1, wide: .13 + .22 * R() * R() + .06 * h, tall: (.28 + .42 * R()) * (.6 + .5 * h), rise: .45 + .6 * R(), life: 1.3 + 2.6 * R(), power: .45 + .55 * R(), age: 0, s: this.n = this.n + 7717 | 0 }); this.wait = (.15 + .8 * R() * R()) / (.4 + h); }
  }
  // from: a picture of what stands behind, as large as the canvas; without it the canvas itself is copied, which costs more
  // px, py: middle of the warm place in pixels; span: half its width in metres
  draw(x, px, py, k, span, from = null) {
    if (!DOM || !this.l.length || this.hot < .05 || k < 9) return; const calm = 1 - ease(this.wind, 3, 9); if (calm <= .02) return; const M = x.getTransform(), D = M.a, cv = x.canvas; if (!(D > 0) || Math.abs(M.b) > .01) return;
    // one picture of what stands behind, for all plumes together
    const L = (span + .75) * k, T = 1.5 * k, X0 = Math.max(0, Math.floor((px - L) * D + M.e)), Y0 = Math.max(0, Math.floor((py - T) * D + M.f)), W = Math.min(cv.width, Math.ceil((px + L) * D + M.e)) - X0, H = Math.min(cv.height, Math.ceil(py * D + M.f)) - Y0; if (W < 8 || H < 8) return;
    if (x.gl === true) return this.chip(x, from, { px, py, k, span, D, X0, Y0, W, H, calm, ex: M.e, ey: M.f });
    let ox = X0, oy = Y0, src = from; if (!src) { ox = oy = 0; src = shot = paper(shot, W, H); const g = shot.getContext('2d'); g.globalCompositeOperation = 'copy'; g.drawImage(cv, X0, Y0, W, H, 0, 0, W, H); }
    for (const q of this.l) {
      const u = q.age / q.life, a = Math.sin(Math.PI * Math.min(1, u * 1.6 > 1 ? .5 + (u - .625) / .75 : u * .8)) * q.power * this.hot * calm, up = q.age * q.rise, tall = Math.min(q.tall, .12 + up * 1.25) * k; if (a < .03 || tall < 5) continue; const lean = -(.05 + .09 * this.wind) * k, base = px + q.at * span * k;
      const w = Math.ceil(q.wide * 3.4 * k * D), h = Math.ceil(tall * D), x0 = Math.round(base * D + M.e - X0 - w / 2), y0 = Math.round(py * D + M.f - Y0 - h), sl = Math.max(1, Math.round(D)); cell = paper(cell, w, h); const c = cell.getContext('2d'); c.globalCompositeOperation = 'source-over'; c.clearRect(0, 0, w, h);
      for (let j = 0; j < h; j += sl) { const m = (h - j) / D / k, f = 1 - j / h, amp = D * k * .034 * a * (1 - .45 * f), dx = amp * (noise(m * 6 - up * 6, q.s) + .3 * noise(m * 13 - up * 12, q.s + 3)), dy = amp * .4 * noise(m * 7 - up * 8, q.s + 5), sx = clamp(x0 + dx, 0, W - 1), sy = clamp(y0 + j + dy, 0, H - sl), sw = Math.min(w, W - sx); if (sw > 1) c.drawImage(src, ox + sx, oy + sy, sw, sl, 0, j, sw, sl); }
      // a touch less sharp; done in here, where nothing is see-through yet, for every soft layer on the page would darken it by a rounding
      { const b = .02 * k * D * a; c.globalAlpha = .5; c.drawImage(cell, 0, 0, w, h, b, -b * .6, w, h); c.globalAlpha = .33; c.drawImage(cell, 0, 0, w, h, -b, b * .6, w, h); c.globalAlpha = 1; }
      // soft to all sides, so that no edge of the plume can be seen
      c.globalCompositeOperation = 'destination-in'; let G = c.createLinearGradient(0, 0, w, 0); G.addColorStop(0, 'rgba(0,0,0,0)'); G.addColorStop(.3, 'rgba(0,0,0,.95)'); G.addColorStop(.7, 'rgba(0,0,0,.95)'); G.addColorStop(1, 'rgba(0,0,0,0)'); c.fillStyle = G; c.fillRect(0, 0, w, h); G = c.createLinearGradient(0, 0, 0, h); G.addColorStop(0, 'rgba(0,0,0,0)'); G.addColorStop(.35, 'rgba(0,0,0,.9)'); G.addColorStop(.9, '#000'); G.addColorStop(1, 'rgba(0,0,0,0)'); c.fillStyle = G; c.fillRect(0, 0, w, h);
      x.drawImage(cell, 0, 0, w, h, (X0 + x0 - M.e) / D, (Y0 + y0 - M.f) / D, w / D, h / D);
    }
  }
  // the same on the graphics chip (flat.js): a net of points bends the picture under it, nothing is copied by hand
  chip(x, from, { px, py, k, span, D, X0, Y0, W, H, calm, ex, ey }) {
    const F = x.F; let t = null; for (const q of this.l) {
      const u = q.age / q.life, a = Math.sin(Math.PI * Math.min(1, u * 1.6 > 1 ? .5 + (u - .625) / .75 : u * .8)) * q.power * this.hot * calm, up = q.age * q.rise, tall = Math.min(q.tall, .12 + up * 1.25) * k; if (a < .03 || tall < 5) continue; const lean = -(.05 + .09 * this.wind) * k, base = px + q.at * span * k; void lean;
      const w = Math.ceil(q.wide * 3.4 * k * D), h = Math.ceil(tall * D), x0 = Math.round(base * D + ex - w / 2), y0 = Math.round(py * D + ey - h), sl = Math.max(2, 2 * D), n = Math.ceil(h / sl) + 1, R = this.rows ||= []; t ||= from ? F.texOf(from) : F.grab(x, X0, Y0, W, H); R.length = n * 3;
      for (let i = 0; i < n; i++) { const j = Math.min(h, i * sl), m = (h - j) / D / k, f = 1 - j / h, amp = D * k * .034 * a * (1 - .45 * f); R[i * 3] = j; R[i * 3 + 1] = amp * (noise(m * 6 - up * 6, q.s) + .3 * noise(m * 13 - up * 12, q.s + 3)); R[i * 3 + 2] = amp * .4 * noise(m * 7 - up * 8, q.s + 5); }
      F.bend(x, t, from ? 0 : X0, from ? 0 : Y0, x0, y0, w, R, .02 * k * D * a, SOFT);
    }
  }
}
