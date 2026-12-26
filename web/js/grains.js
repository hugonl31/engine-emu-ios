// Grit thrown up by wheels where there is no air (Moon): every grain has one launch and then flies its own arc over the ground, whatever the car does afterwards.
// The tread stands still on the ground and lets go a little later on its way up: so a grain leaves with v(1 - cos a) along the road and v sin a upwards, some slower because they slip.
// Never derive a grain's place from the clock divided by something that depends on speed: every change of speed then makes the whole cloud jump (RULES 171).
const flights = new WeakMap(), fresh = (X, t) => ({ X, t, n: 0, l: [] });
export const G = 1.62, STEP = .32;
// who: whose wheels; X, v: place in metres and speed with sign (metres per second along the road); t in seconds; much(X) 0..1: how loose the ground is; r(i, j): the same number every time
export function fly(world, who, X, v, t, { most = 90, much = () => 1, back = 40, r }) {
  let all = flights.get(world); if (!all) flights.set(world, all = new Map()); if (all.size > 60) for (const [k, q] of all) if (Math.abs(t - q.t) > 4) all.delete(k);
  let f = all.get(who); const dt = f ? t - f.t : 0, run = f ? X - f.X : 0; if (!f || dt < 0 || dt > .5 || Math.abs(run) > 40 + Math.abs(v)) { all.set(who, f = fresh(X, t)); return f.l; }
  if (dt > 0) {
    if (Math.abs(v) > 3) { const s = Math.sign(run) || 1, n0 = Math.floor(f.X * s / STEP), n1 = Math.floor(X * s / STEP), first = Math.max(n0 + 1, n1 - most); for (let i = first; i <= n1; i++) {
      const at = i * STEP * s, u = Math.min(1, Math.max(0, (at - f.X) / (run || 1))), id = f.n++; if (r(id, 1) > much(at)) continue; const a = .04 + .32 * r(id, 2) ** 2, k = Math.abs(v) * (.45 + .55 * r(id, 3)); f.l.push({ X: at, t: f.t + u * dt, x: s * k * (1 - Math.cos(a)), y: k * Math.sin(a), e: r(id, 4), id }); } }
    f.X = X; f.t = t; f.l = f.l.filter(g => { const q = t - g.t; return g.y * q - G / 2 * q * q >= 0 && Math.abs(g.X + g.x * q - X) < back; }); if (f.l.length > most) f.l.splice(0, f.l.length - most);
  }
  return f.l;
}
export const place = (g, t) => { const q = t - g.t; return [g.X + g.x * q, Math.max(0, g.y * q - G / 2 * q * q)]; };
