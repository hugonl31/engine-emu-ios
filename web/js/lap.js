// Boats and aircraft that go up and down a stretch (rules 414, 415): they never fade out on open water and never leap back. They sail their stretch, go round in a real curve, the far side of it further off, and come back on the other side.
// lap(t, v, half, R): metres along the stretch from its middle, metres further off than the near side, and how they lie to us: 1 broadside to the right, 0 end on, -1 broadside to the left.
const TAU = Math.PI * 2, mod = (a, n) => ((a % n) + n) % n;
export const lap = (t, v, half, R) => {
  let d = mod(t * v, 4 * half + TAU * R); if (d < 2 * half) return [d - half, 0, 1]; d -= 2 * half; if (d < Math.PI * R) { const a = d / R; return [half + R * Math.sin(a), R * (1 - Math.cos(a)), Math.cos(a)]; }
  d -= Math.PI * R; if (d < 2 * half) return [half - d, 2 * R, -1]; const a = (d - 2 * half) / R; return [-half - R * Math.sin(a), R * (1 + Math.cos(a)), -Math.cos(a)];
};
// what a pen (its last word, dir) makes of that: a hull seen from its end is still as wide as its beam
export const broad = (h, beam = .2) => (h < 0 ? -1 : 1) * Math.max(beam, Math.abs(h));
// a crop duster at work: low and level over the field, pulls up at its end, comes round high and dives gently into the next run. up: metres above the ground, tilt: nose up or down (radians), work: spraying
export const duster = t => {
  const V = 46, L = 190, R = 85, [x, off, h] = lap(t, V, L, R), rise = d => { const a = Math.min(1, Math.max(0, (Math.abs(d) - 105) / (L + R - 105))); return 5 + 30 * a * a * (3 - 2 * a); }, up = rise(x), dir = h < 0 ? -1 : 1;
  return { x, off, h, up, tilt: Math.atan((rise(x + dir) - up)) * Math.abs(h), work: Math.min(1, Math.max(0, (112 - Math.abs(x)) / 14)) };
};
// the ground under a whole run, one height for all of it: an aircraft does not follow every hump
export const floorOf = (K, X, z) => { let h = -1e9; for (let e = -3; e <= 3; e++) h = Math.max(h, K.land.at(X + e * 60, z)); return h; };
