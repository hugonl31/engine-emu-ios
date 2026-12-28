// The shadows of the sun in the view straight ahead (rules 319, 344). The land is looked at along the rays of the sun: for every ray the highest thing on it is kept, in two maps, a fine one of what is close and a wide one for further off.
// Whatever lies lower on the same ray is in the shade: so a shadow falls where the ground really is, on a bank, in a river, over the road, on the roof of a car, and two shadows on one place are no darker than one.
//   const m = new SunMap(gl);  m.look(A, K, L, s, list)  before the picture is begun; m.uniforms  for all materials (gl.js SHADED)
// Who throws a shadow: of the pieces of land what is built on it (land k 3), the road where it is a bridge, the painted things (item.cast: a sheet that turns towards the sun, 'shade' in gl.js), bodies (item.house: any mesh whose first attribute is the place), trees, cars, trains, animals, people.
import { ease, mix } from '../noise.js'; import { turnOf } from './solid.js'; import { scatter } from '../shadows.js'; import { wall } from './meet.js';
const NONE = [0, 0, 0, 0], LONG = 5, SOFT = [{ n: 768, size: 66, ahead: 20, thin: .07 }, { n: 768, size: 300, ahead: 116, thin: .2 }], HARD = [{ n: 2048, size: 44, ahead: 16, thin: 0 }, { n: 2048, size: 260, ahead: 100, thin: .06 }];      // LONG: a shadow is at most so many times as long as the thing is high (the sun 11 degrees up). Lower than that it is mostly red light from the side and shadows pale quickly; endless ones would only be stripes over the whole land
export class SunMap {
  constructor(gl) { this.gl = gl; this.on = false; this.uniforms = { mapA: 6, mapB: 7, sunA: [0, 0, 1, 0], sunB: [0, 0, 1, 0], sunTo: [0, 0, 0, 1], sunY: [0, 0, 0] }; }
  look(A, K, L, s, off) {
    const u = this.uniforms, sun = K.sky.sun, up = Math.sin(sun.el), space = L.space || 0, air = scatter(K.here, space), k = off ? 0 : mix(.46 + .14 * ease(up, .2, .6), .90, space) * L.sunny * ease(up, .03, .14); this.on = k > .02; u.sunTo = [0, 0, 0, 1]; if (!this.on) return;
    const { gl } = this, g = gl.g, n = Math.min(LONG, 1 / Math.tan(Math.max(.02, sun.el))), S = [-Math.sin(sun.az) * n, Math.cos(sun.az) * n], e = A.eye, T = A.track, W = A.w; this.S = S; const soft = gl.half, [near, wide] = soft ? SOFT : HARD; u.sunTo = [S[0], S[1], k * (soft ? air.pale : 1), soft ? air.edge * Math.hypot(1, n) : space ? 1 : 3]; u.sunY[2] = air.foot;
    if (!this.a) { this.a = soft ? gl.cover(near.n) : gl.depth(near.n); this.b = soft ? gl.cover(wide.n) : gl.depth(wide.n); }
    g.disable(g.BLEND); g.disable(g.CULL_FACE); g.disable(g.STENCIL_TEST); g.disable(g.SCISSOR_TEST); g.enable(g.DEPTH_TEST); g.depthFunc(g.LEQUAL); g.depthMask(true); g.clearDepth(1); g.clearColor(0, 0, 0, 0); const y0 = Math.round(W.height(s) / 64) * 64;
    for (const [t, q, name] of [[this.b, wide, 'sunB'], [this.a, near, 'sunA']]) {
      // the map lies on the land, not on us: it moves on by whole points, and by whole points of its coarse copies too, so no edge crawls while we drive
      const p = T.at(s + q.ahead, {}), y = p.y - y0, cell = q.size / q.n * (soft ? 16 : 1), cx = Math.round((p.x + S[0] * y) / cell) * cell, cz = Math.round((p.z + S[1] * y) / cell) * cell, box = u[name] = [(e[0] + S[0] * (e[1] - y0) - cx) / q.size + .5, (e[2] + S[1] * (e[1] - y0) - cz) / q.size + .5, 1 / q.size, e[1] - y0];
      gl.pick(t, name === 'sunA' ? 6 : 7); g.bindTexture(g.TEXTURE_2D, null); g.activeTexture(g.TEXTURE0); g.bindFramebuffer(g.FRAMEBUFFER, t.f); g.viewport(0, 0, q.n, q.n); g.clear(g.DEPTH_BUFFER_BIT | (soft ? g.COLOR_BUFFER_BIT : 0)); this.low = box[3] - y; u.sunY[q === wide ? 1 : 0] = y; this.all(A, s, box, s - 85, s + q.ahead + q.size * .5 + 30, q === wide, q.thin); if (soft) gl.mips(t);
    }
    g.bindFramebuffer(g.FRAMEBUFFER, null); g.bindVertexArray(null); gl.pick(this.a, 6); gl.pick(this.b, 7); g.activeTexture(g.TEXTURE0);
  }
  all(A, s, box, from, to, wide, thin) {
    const { gl, S } = this, sc = A.mir, e = A.eye, at = q => [q.x - e[0], q.y - e[1], q.z - e[2]], use = (kind, more) => gl.use(kind, { box, slant: S, s: 0, low: this.low, ...more }), near = [...sc.near.values()].filter(q => q.s + 100 > from && q.s < to);
    use('throwL', { all: 0 }); for (const q of near) { gl.set('at', at(q)); gl.draw(q.land); for (const i of q.items) if (i?.gable) gl.draw(i.gable); } if (A.trains.eye) { gl.set('at', A.trains.eye.map((v, i) => v - e[i])); gl.live('land', A.trains.L.f, A.trains.L.n * 6); }
    if (A.w.meet) wall(A);      // the barrier of the strip, as far as it has given way
    use('throwP', { road: 0 }); for (const q of near) { gl.set('at', at(q)); for (const i of q.items) if (i?.house) gl.draw(i.house); } gl.set('road', 1); for (const q of near) if (q.road && (q.deck ??= A.w.list(q.s, q.s + (q.len || 100), 'bridge').some(i => i.kind === 'bridge'))) { const o = at(q); gl.set('at', [o[0], o[1] - (gl.half ? 1.2 : .35), o[2]]); gl.draw(q.road); }      // the road of a bridge, from its underside: it shades the valley, never itself nor its kerb
    use('throwT'); for (const q of near) { let on = false; for (const i of q.items) if (i?.sides && i.t) { if (!on) { gl.set('at', at(q)); on = true; } gl.pick(i.t); gl.draw(i.sides); } } if (!wide) for (const q of near) if (q.close && q.closeT && q.s < s + 45) { gl.pick(q.closeT); gl.set('at', at(q)); gl.draw(q.close); }      // stones, bushes and grass close by
    use('throwS', { thin }); for (const q of near) { gl.set('at', at(q)); if (q.casts) gl.draw(q.casts); for (const i of q.items) if (i?.cast) { if (i.t) gl.pick(i.t); gl.draw(i.cast); } }
    if (sc.forest) { gl.pick(sc.tex.get(sc.forest)); for (const q of sc.wood.values()) if (q.casts && q.s + 200 > from && q.s < to) { gl.set('at', at(q)); gl.draw(q.casts); } }
    A.herd.throws(e, wide ? 200 : 70); A.folk.throws(e);
    const o = A.others, l = o.me ? [...o.l, o.me] : o.l; if (l.length) { use('throwC'); for (const q of l) { if (q.d < from - s || q.d > to - s) continue; const turn = turnOf(q.a, q.pitch, q.roll); if (A.left) for (let i = 0; i < 3; i++) turn[i] *= -1; gl.pick(q.p.tex); gl.set('turn', turn); gl.set('crush', q.bent?.a || NONE); gl.set('crumb', q.bent?.b || NONE); gl.set('at', at(q)); gl.draw(q.p.mesh); } }
  }
}
