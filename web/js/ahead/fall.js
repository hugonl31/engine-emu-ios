// Everything in the air (rule 315): rain, snow, hail, sand, leaves. Each speck has its own way through the world: the wind and its fall. We drive through it, so what one sees is the plain sum of the two: slanting from the side while we stand, straight from the front when we are quick.
// The specks fill a box that goes along with us; who leaves it on one side comes in again on the other as somebody else. The graphics chip does the sum for each of them.
//   const f = new Fall(gl);  f.step(st, dt);  f.draw(...)
import { clamp, ease, mix } from '../noise.js'; import { mmh } from '../weather.js';
const rnd = (s => () => { s ^= s << 13; s ^= s >>> 17; s ^= s << 5; return (s >>> 0) / 4294967296; })(0x2F6E2B1), mod = (a, b) => ((a % b) + b) % b; void mmh;
const MOST = 5200, LEAF = [[96, 118, 60], [122, 130, 70], [110, 96, 60]], GOLD = [[158, 104, 44], [178, 140, 56], [130, 78, 40]];
export class Fall {
  constructor(gl) { this.gl = gl; const f = new Float32Array(MOST * 6 * 5); for (let i = 0; i < MOST; i++) { const p = [rnd(), rnd(), rnd()]; [[0, -1], [1, -1], [1, 1], [0, -1], [1, 1], [0, 1]].forEach(([u, v], k) => f.set([...p, u, v], (i * 6 + k) * 5)); } this.mesh = gl.mesh('drop', f); this.way = {}; this.few = 1; }
  // all that is in the air just now. E: the eye in the world, V: our own speed as a vector, wind: metres a second as a vector over the land
  draw(A, K, L, { E, V, wind, dt, px, fw, y0, grade }) {
    const h = K.here, gl = this.gl, l = [], r = h.rain * (1 - h.snowy), q = h.rain * h.snowy, WHITE = [255, 255, 255], sky = K.mixc(L.hor, WHITE, .08 + .27 * L.day), day = .35 + .65 * L.day; if (K.inTunnel || h.roof) return 0; this.few = clamp(this.few + (dt > .0215 ? -.3 : .1) * dt, .4, 1);
    // name, share of all, box (metres), fall m/s, how much of the wind it takes, half width m, exposure s, colour, cover, how it wanders
    if (r > .015) { const c = K.mixc(sky, WHITE, .05 + .25 * L.day); l.push(['r1', .12 + .7 * r, [18, 11, 18], 8.6, 1, .0045, 1 / 38, c, .62], ['r2', .15 + .85 * r, [64, 26, 64], 8, 1, .012, 1 / 30, c, .50], ['r3', .1 + .7 * r, [190, 60, 190], 7.5, 1, .034, 1 / 24, c, .34]); }
    if (q > .02) { const c = K.mixc(K.mixc(L.hor, WHITE, .12 + .43 * L.day), WHITE, .08 + .67 * L.day).map(v => v * (.62 + .38 * day)), st = h.storm || 0, f = 1.15 + 1.1 * st; l.push(['s1', .08 + .5 * q, [14, 8, 14], f, 1, .0075, 1 / 60, c, .92, .5], ['s2', .2 + .8 * q, [46, 22, 46], f * .95, 1, .014, 1 / 60, c, .9, .4], ['s3', .2 + .8 * q, [150, 50, 150], f * .9, 1, .034, 1 / 60, c, .75, .3]); }
    if (h.hail > .03) { const c = K.mixc(L.line, WHITE, .75).map(v => v * day); l.push(['h1', .05 + .16 * h.hail, [16, 10, 16], 14, .5, .008, 1 / 70, c, .95], ['h2', .1 + .4 * h.hail, [50, 24, 50], 14, .5, .014, 1 / 60, c, .85]); }
    if (h.sand > .06) { const c = L.paint([206, 164, 112]); l.push(['d1', .1 + .5 * h.sand, [26, 9, 26], .25, 1.05, .004, 1 / 45, c, .55, .5], ['d2', .2 + .7 * h.sand, [90, 22, 90], .2, 1, .016, 1 / 40, c, .40, .6]); }
    const blow = ease(Math.hypot(wind[0], wind[2]), 6, 24), R = K.RG?.[h.region], green = R?.arid || R?.barren ? 0 : K.autumn > .2 ? 1 : 1 - (K.bare || 0); if (blow > .03 && green > .05 && !(h.onroad > .4)) { const C = K.autumn > .2 ? GOLD : LEAF; C.forEach((c, i) => l.push(['l' + i, (.0015 + .012 * blow) * green, [56, 9, 56], .3, .8, .035, 1 / 90, L.paint(c), .95, 1.6, 1])); }
    if (!l.length) return 0; const g = gl.g; let n = 0; gl.use('drop', { px }); g.depthMask(false);
    for (const [id, share, box, fall, take, size, expo, col, a, wander = 0, leaf = 0] of l) {
      const w = this.way[id] ||= { x: 0, y: 0, z: 0 }, v = [wind[0] * take, -fall, wind[2] * take]; w.x = mod(w.x + v[0] * dt, box[0]); w.y = mod(w.y + v[1] * dt, box[1]); w.z = mod(w.z + v[2] * dt, box[2]);
      const m = Math.round(clamp(share) * MOST * this.few); if (m < 4) continue; n += m; const ahead = .36, C = [fw[0] * box[0] * ahead, box[1] * .22, fw[2] * box[2] * ahead];
      gl.set('box', box); gl.set('shift', [mod(w.x - E[0], box[0]), mod(w.y - E[1], box[1]), mod(w.z - E[2], box[2])]); gl.set('mid', C); gl.set('trail', [(v[0] - V[0]) * expo, (v[1] - V[1]) * expo, (v[2] - V[2]) * expo]); gl.set('tint', [col[0] / 255, col[1] / 255, col[2] / 255, a]); gl.set('how', [size, wander, leaf, 0]); gl.draw(this.mesh, 0, m * 6);
    }
    // drops and stones that hit the road and jump: each stays where it fell
    const hit = r > .05 ? clamp(r * 1.1) : h.hail > .05 ? h.hail : 0; if (hit) { const hail = r <= .05, box = [26, 1, 26], m = Math.round(hit * 1500 * this.few), c = K.mixc(sky, WHITE, .03 + .45 * L.day); gl.set('box', box); gl.set('shift', [mod(-E[0], 26), 0, mod(-E[2], 26)]); gl.set('mid', [fw[0] * 11, 0, fw[2] * 11]); gl.set('trail', [fw[0] * grade, y0, fw[2] * grade]); gl.set('tint', [c[0] / 255, c[1] / 255, c[2] / 255, hail ? .9 : .5]); gl.set('how', [hail ? .012 : .03, 0, hail ? 3 : 2, 0]); gl.draw(this.mesh, 0, m * 6); }
    g.depthMask(true); void mix; return n;
  }
}
// Clouds of small stuff behind wheels, and what dust.js (roaddust.js) has thrown: soft balls that grow and go with the wind. Kept as places in the world.
export class Clouds {
  constructor() { this.a = new Float32Array(60000); this.n = 0; this.soft = new Map(); }
  begin(A) { this.n = 0; this.A = A; }
  ball(x, y, z, r, c, a) { const A = this.A, e = A.eye, l = this.a; if (a < .012 || this.n + 54 > l.length) return; x -= e[0]; y -= e[1]; z -= e[2]; const deep = x * A.fw[0] + z * A.fw[2]; if (deep < .4) return; a *= clamp((deep - .6) / 2.4); const X = A.rt; let j = this.n; for (const [u, v] of CORN) { l[j++] = x + X[0] * u * r; l[j++] = y + v * r; l[j++] = z + X[2] * u * r; l[j++] = u; l[j++] = v; l[j++] = c[0] / 255; l[j++] = c[1] / 255; l[j++] = c[2] / 255; l[j++] = a; } this.n = j; }
  // water, snow or sand that a moving car tears off the road: many balls, each let go at its own moment, so nothing has to be remembered
  trail(id, p, v, { len, w, much, col, time, wind, high = 1, seed = 0 }) {
    const speed = Math.hypot(v[0], v[2]); if (much < .02 || speed < 5) return; const N = 11, life = .95 + .35 * high, dx = v[0] / speed, dz = v[2] / speed; for (let i = 0; i < N; i++) { const h = q => { const s = Math.sin((i + 1) * 12.99 + q * 78.23 + seed * 3.7) * 43758.5; return s - Math.floor(s); }, u = time / life * (.85 + .3 * h(1)) + h(2), k = Math.floor(u), q = u - k, h2 = (s => s - Math.floor(s))(Math.sin(k * 7.13 + i * 3.1 + seed) * 9137.3), age = q * life, back = len * .5 * (i % 3 ? .9 : .1) + speed * age * (1 - .32 * Math.exp(-age * 3)), side = (i & 1 ? 1 : -1) * w * (.32 + .25 * h2) + (h2 - .5) * age * 2.2, up = .12 + high * (.35 + .75 * h2) * (1 - Math.exp(-age * 3.2));
      this.ball(p[0] - dx * back - dz * side + wind[0] * age * .55, p[1] + up, p[2] - dz * back + dx * side + wind[2] * age * .55, (.30 + 1.5 * age ** .75) * (.65 + .35 * high), col, much * .30 * (1 - q) ** 1.4 * Math.min(1, q * 9)); } void id; }
  draw(gl) { const g = gl.g; if (!this.n) return; g.depthMask(false); gl.use('soft'); g.uniform3f(gl.p.soft.u.at[0], 0, 0, 0); gl.live('soft', this.a, this.n); g.depthMask(true); }
}
const CORN = [[-1, -1], [1, -1], [1, 1], [-1, -1], [1, 1], [-1, 1]];
