// The people on the pavements (townfolk.js) in the view straight ahead. KINDS of them are painted once, one kind in a picture, on one sheet: six steps coming, six going, eight from the side, two standing.
// Each then turns to us the side one would see from here, as in the old games that began it.
import { folkIn, poolsIn, glowOf, dressed, strider, KINDS } from '../townfolk.js'; import { moonFolk, moonPools } from './moonview.js'; import { person } from '../roadbeasts.js';
const W = 64, H = 128, HIGH = 2.6, WIDE = HIGH / 2, COLS = 22, MOST = 200, FAR = 300, TAU = Math.PI * 2;
export class Folk {
  constructor(gl) { this.gl = gl; this.t = null; this.key = ''; this.n = 0; this.idle = 0; this.d = new Float32Array(30 * MOST); this.c = null; }
  drop() { if (this.t) this.gl.gone(this.t); this.t = null; this.key = ''; this.c = null; }
  row(land, n, q) {
    const c = this.c ||= Object.assign(document.createElement('canvas'), { width: W * COLS, height: H }).getContext('2d'), o = dressed(land, n, q); c.setTransform(1, 0, 0, 1, 0, 0); c.clearRect(0, 0, W * COLS, H);
    for (let i = 0; i < COLS; i++) { c.save(); c.beginPath(); c.rect(i * W + 1, 1, W - 2, H - 2); c.clip(); c.translate((i + .5) * W, H - 5); c.fillStyle = 'rgba(0,0,0,.26)'; c.beginPath(); c.ellipse(0, 0, .30 * H / HIGH, 3.4, 0, 0, TAU); c.fill(); const m = H / HIGH; if (i < 12 || i === 21) { c.scale(m, -m); strider(c, o, i % 6 / 6 * TAU, i > 5 && i < 12, i === 21); } else person(c, 0, 0, m, { ...o, walk: i < 20 ? (i - 12) / 8 * TAU : undefined, pose: i < 20 ? 'walk' : 'wait', me: n, time: n, line: '#23282c' }); c.restore(); }
    this.gl.fill(this.t, c.canvas, 0, n * H, n === KINDS - 1);
  }
  // what windows and signs throw on the pavement at night, as in the side view: soft patches of light, flat on the ground
  pools(A, K, s) {
    const dark = K.L.dark || 0; if (dark < .06 || !A.moon && (K.inTunnel || !glowOf(A.w, s + 60) && !glowOf(A.w, s))) return; const l = A.moon ? moonPools(A.w, s - 4, s + 260) : poolsIn(A.w, s - 4, s + 260); if (!l.length) return; const { gl } = this, g = gl.g, w = A.w, { track: T, eye } = A, F = this.e ||= new Float32Array(54 * 96); let n = 0;
    const P = (X, o, u, v, c, a) => { const e = T.at(X, {}), i = n * 9; F[i] = e.x + Math.cos(e.a) * o - eye[0]; F[i + 1] = w.height(X) + .2 - eye[1]; F[i + 2] = e.z + Math.sin(e.a) * o - eye[2]; F[i + 3] = u; F[i + 4] = v; for (let k = 0; k < 3; k++) F[i + 5 + k] = c[k] / 255; F[i + 8] = a * dark; n++; };
    for (const q of l) { if (n > 6 * 95) break; for (const [u, v] of [[-1, -1], [-1, 1], [1, 1], [-1, -1], [1, 1], [1, -1]]) P(q.X + u * q.r, q.o + v * q.deep, u, v, q.c, q.a); }
    const cull = g.isEnabled(g.CULL_FACE); g.disable(g.CULL_FACE); g.depthMask(false); g.blendFunc(g.ONE, g.ONE_MINUS_SRC_COLOR); gl.use('glow'); g.uniform3f(gl.p.glow.u.at[0], 0, 0, 0); gl.live('glow', F, n * 9); g.depthMask(true); g.blendFunc(g.ONE, g.ONE_MINUS_SRC_ALPHA); if (cull) g.enable(g.CULL_FACE); gl.use('card');
  }
  // the sun lays everybody's outline on the ground
  shadows(A, l) {
    const S = this.s ||= new Float32Array(54 * MOST), gl = this.gl, w = A.w; let j = 0; for (const p of l) { if (p.far > 160 || p.far < 1.4 || p.f === undefined) continue; const e = A.track.at(p.X, {}), g = Math.max(-.2, Math.min(.2, (w.height(p.X + 3) - w.height(p.X - 3)) / 6)), u0 = (p.f + .02) / COLS, u1 = (p.f + .98) / COLS;
      for (const [u, v] of [[0, 1], [1, 1], [1, 0], [0, 1], [1, 0], [0, 0]]) { S[j++] = p.x; S[j++] = p.y; S[j++] = p.w; S[j++] = (u ? 1 : 0) === (p.flip > 0 ? 1 : 0) ? u1 : u0; S[j++] = (p.n + (v ? .96 : 0)) / KINDS; S[j++] = (u - .5) * WIDE; S[j++] = v ? 0 : HIGH * (1 - 5 / H); S[j++] = Math.sin(e.a) * g; S[j++] = -Math.cos(e.a) * g; } }
    gl.set('at', [0, 0, 0]); gl.pick(this.t); gl.live('shade', S, j);
  }
  draw(A, K, st, s) { this.pools(A, K, s);
    const { gl, w } = this.gl && { gl: this.gl, w: A.w }, here = K.here, q = { hour: st.t, rain: here.rain || 0, temp: here.temp, ours: 1 }, l = A.moon ? moonFolk(w, s + 1, s + FAR, st.time, st.t) : folkIn(w, s + 1, s + FAR, st.time, q); if (!l.length) { if (this.t && ++this.idle > 1200) this.drop(); return 0; } this.idle = 0;
    const key = w.land.id + (q.temp > 21 ? 'h' : q.temp < 8 ? 'c' : '') + (q.rain > .25 ? 'r' : ''); if (!this.t) { this.t = gl.tex(W * COLS, H * KINDS); this.n = 0; this.key = key; } if (key !== this.key && this.n >= KINDS * 2) { this.key = key; this.n = 0; this.again = 1; } if (this.n < KINDS) { this.row(w.land, this.n++, q); if (this.n === KINDS) { this.n = KINDS * 2; this.again = 0; } } if (this.n < KINDS && !this.again) return 0;
    const { track: T, eye } = A, d = this.d; for (const p of l) { const e = T.at(p.X, {}); p.x = e.x + Math.cos(e.a) * p.o - eye[0]; p.y = w.height(p.X) - eye[1]; p.w = e.z + Math.sin(e.a) * p.o - eye[2]; p.far = Math.hypot(p.x, p.w); p.fx = Math.sin(e.a) * p.dir; p.fz = -Math.cos(e.a) * p.dir; } l.sort((a, b) => b.far - a.far); let j = 0; if (l.length > MOST) l.splice(0, l.length - MOST);      // too many: those far away stay out
    for (const p of l) {
      if (p.far > FAR || p.far < 1.4) continue; const a = p.far || 1, ex = -p.x / a, ez = -p.w / a, to = p.fx * ex + p.fz * ez, step = p.walk === undefined ? 0 : ((p.walk / TAU) % 1 + 1) % 1, cx = -ez, cz = ex;      // cx, cz: to the right as we see it
      let f, flip = 1; if (p.walk === undefined) { f = 20; flip = p.fx * cx + p.fz * cz < 0 ? -1 : 1; if (Math.abs(to) > .8 && p.pose !== 'talk') f = 21; } else if (to > .74) f = Math.floor(step * 6); else if (to < -.74) f = 6 + Math.floor(step * 6); else { f = 12 + Math.floor(step * 8); flip = p.fx * cx + p.fz * cz < 0 ? -1 : 1; }
      p.f = f; p.flip = flip; const u0 = (f + .02) / COLS, u1 = (f + .98) / COLS, v0 = p.n / KINDS, v1 = (p.n + 1) / KINDS, x0 = -WIDE / 2, x1 = WIDE / 2, y0 = -5 / H * HIGH, y1 = HIGH - 5 / H * HIGH;
      for (const [u, v] of [[0, 1], [1, 1], [1, 0], [0, 1], [1, 0], [0, 0]]) { const X = u ? x1 : x0; d[j++] = p.x + cx * X; d[j++] = p.y + (v ? y0 : y1); d[j++] = p.w + cz * X; d[j++] = (u ? 1 : 0) === (flip > 0 ? 1 : 0) ? u1 : u0; d[j++] = v ? v1 : v0; }
    }
    if (!j) return 0; if (A.dim(true)) { this.shadows(A, l); A.dim(false); gl.use('card'); } gl.set('at', [0, 0, 0]); const D = gl.shared?.dayWhite || [1, 1, 1], g = glowOf(w, s) * (K.L.dark || 0); gl.set('was', A.moon ? A.moon.white(s) : [D[0] + .40 * g, D[1] + .335 * g, D[2] + .25 * g]); gl.set('how', [0, 0, FAR, 0]); gl.pick(this.t); gl.live('card', d, j); return l.length;
  }
}
