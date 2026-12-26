// How a place on the road answers (rule 232): [how deep in it 0..1, seconds to fade by 60 dB, width, height]. Only sums; the sound itself is made in core/tunnel.hpp, the reckoning stands in work/tunnel.md.
import { clamp } from './noise.js';
const C = 343, WALL = .06, SPREAD = 4100;      // m/s; share of the energy a wall keeps; m²/s: how fast sound finds its way out along the tube (est.)
// seconds until a knock has faded by 60 dB: walls and roof swallow a little each time, the rest leaves by the two ends. 100 m: 1.7 s, 700 m: 3.6 s
export const fades = (len, wide, high, wall = WALL) => 13.8 / (C * -Math.log(1 - wall) * 2 / Math.PI * (1 / wide + 1 / high) + SPREAD * (Math.PI / Math.max(20, len)) ** 2);
const SIZE = { motorway: [12.5, 6], country: [9.5, 6.2], pass: [8.6, 5.6], town: [9.5, 6.2] }, HALL = { city: [60, 45, 3.6, .30], lock: [12, 9, 1.1, .8], glass: [60, 38, 2.4, .22] }, none = [0, 0, 0, 0];
// a, b: metres to the two ends, below 0 outside. In the mouth about a third of the tube is heard already, 40 m further in nearly all of it
const deep = q => q > 0 ? 1 - .65 * Math.exp(-q / 16) : .35 * Math.exp(q / 9);
export function echo(world, s) {
  const room = world.land.soundAt ? world.land.soundAt(world, s) : null; if (room === '') return none;                       // the Moon outside: no air, no answer
  if (room) { const h = room === 'lock' ? null : world.land.underAt?.(world, s)?.halls.find(h => s >= h.a && s <= h.b), q = HALL[room] || HALL.city; return h ? [q[3], q[2], clamp(h.deep || q[0], 20, 60), clamp(h.high || q[1], 12, 60)] : [q[3] * (room === 'lock' ? clamp(world.land.airNow?.(world, s) ?? 1) : 1), q[2], q[0], q[1]]; }
  let best = none; for (const i of world.list(s - 60, s + 60)) { if (i.kind !== 'tunnel' && i.kind !== 'gallery') continue; const open = i.kind === 'gallery', k = deep(s - i.s) * deep(i.end - s) * (open ? .4 : 1); if (k < .004 || k <= best[0]) continue; const [w, h] = SIZE[world.at(i.s).road] || SIZE.country; best = [k, open ? .7 : fades(i.end - i.s, w, h), w, h]; }      // a gallery is open towards the valley: half of everything is gone at once
  return best;
}
