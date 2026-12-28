// The grazing herds and the walkers beside the road in the view straight ahead (rules 303, 308): the painter of the side view says who is where and what he is doing just now (roadview.js, lives), and everyone of them gets a sheet of
// his own (herd.js) at his place in the field. So the cows eat, take a step and look up, and who walks his dog comes nearer on his own feet.
import { hash } from '../noise.js'; import { BEASTS } from '../roadbeasts.js'; import { bow } from './track.js';
export const LIVE = new Set(['cows', 'sheep', 'horse', 'deer', 'goats', 'pigs', 'chamois', 'ibex', 'stags', 'alpacas', 'geese', 'hens', 'hiker', 'sheepflock', 'calves', 'boars', 'schnucken', 'dykesheep', 'dykewalk', 'cattleherd', 'horses', 'burros', 'mustangs', 'longhorns', 'pronghorn', 'bighorns', 'dogwalk', 'villagers', 'locals']);
export const FEET = 12, STEP = 8;      // the ground under their feet: so many steps of so many metres to either side
const FAR = 900, MOST = 44;
export class Alive {
  list(A, K, st, s) {
    const out = [], { track: T, w } = A, l = []; for (const q of A.mir.near.values()) for (const i of q.items) if (i?.live && !i.live.rail && i.X > s - 100 && i.X < s + FAR) l.push(i); l.sort((a, b) => Math.abs(a.X - s) - Math.abs(b.X - s));
    for (const { X, live: v } of l) {
      if (out.length > MOST) break; const q = { s: v.s, z: v.z, i: v.i, name: v.name, bay: v.bay, r: n => hash(w.seed, 964 + n, v.i) }, turn = v.side < 0 || v.bay ? 1 : -1; let n = 0;
      for (const [kind, x, z, o, a] of K.lives(q)) { if (kind === 'veh') continue;      // the cars are solid: others.js

        const id = `live${v.i}|${v.s | 0}|${v.side}|${n++}`, d = (x - v.s) * turn, X1 = X + d; if (a < .35 || X1 < s - 4 || X1 > s + FAR) continue; const u = Math.max(0, Math.min(2 * FEET - .001, d / STEP + FEET)), j = Math.floor(u), foot = v.feet[j] + (v.feet[j + 1] - v.feet[j]) * (u - j);
        const B = kind !== 'folk' && (w.land.beasts?.[kind] || BEASTS[kind]), k = o.k || 1, up = B ? Math.max(B.tall || 0, B.high * 1.35) * k + .3 : 2.55 * k, wide = B ? Math.max(B.wide || 0, B.high, .5) * 2.4 * k : o.has === 'umbrella' ? 3 : 2.3, p = T.at(X1, {});
        out.push({ id, X: X1, o: bow({ ...p, ...T.inside(X1, {}) }, v.lat + (v.side < 0 ? v.z - z : z - v.z)), foot, pX: K.s, pz: v.z, wide, up, down: .25, slow: true, paint: () => { K.c.globalAlpha = 1; B ? K.animal(kind, K.s, v.z, o) : K.folk(K.s, v.z, o); } });
      }
    }
    return out;
  }
}
