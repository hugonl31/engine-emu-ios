// Which solid belongs to which car: ours, the ones from the garage that others drive, and all that is on the road. A lorry and its trailer are two solids that meet at the pin.
//   build(gl, spec) runs where things are made (maker.js): spec { art, id | paint, big } or { kind, rear, colour, colour2, livery, band, land } -> parts [{ mesh, tex, len, w, h, mid, n, … }]; mid: metres from the middle of the whole thing to the middle of the part
//   specOf(o, land) -> [key, spec] for somebody in the traffic list
import { shape, sideOf, plain } from './solid.js'; import { ENDS, KINDS, PARTS } from './ends.js'; import { kindOf } from '../roadcars.js'; import { other } from '../paint.js'; import { ART } from '../carart.js'; import { bodyOf } from '../swaps.js';
const hex = s => { const q = /^#?([0-9a-f]{6})$/i.exec(s || ''); return q ? [0, 2, 4].map(i => parseInt(q[1].slice(i, i + 2), 16)) : [138, 144, 148]; };
export function build(gl, q) {
  const out = []; const add = (side, ends, body, trim, o, mid, n) => { const sh = shape(gl, { side, ends, body, trim, big: q.big, o }); delete sh.free; sh.mesh = sh.mesh.id ?? sh.mesh; sh.tex = sh.tex.id ?? sh.tex; sh.mid = mid; sh.n = n; sh.bar = ends.bar; out.push(sh); };
  if (q.art !== undefined) { const p = q.paint || other(q.art, q.id || 0), side = sideOf({ art: q.art, paint: p, empty: q.empty }), A = ART[q.art]; void A; const E = ENDS[bodyOf(q.art)] || plain(185, 132, 88); add(side, E, hex(p.c), p.top ? hex(p.top) : p.two ? hex(p.two) : null, { empty: q.empty }, 0, 0); return out; }
  const K = kindOf(q.kind, q.rear), names = PARTS(q.kind, q.rear, q.land), more = { livery: q.livery, band: q.band }, body = hex(q.colour), two = q.colour2 ? hex(q.colour2) : null;
  K.parts.forEach((p, n) => { const side = sideOf({ kind: q.kind, rear: q.rear, colour: q.colour, colour2: q.colour2, part: K.parts.length > 1 ? n : undefined, o: more }), h = p.high * 100, E = KINDS[names[n]] || plain(h > 220 ? 245 : 180, h, h > 220 ? 200 : 95, h > 220); side.bare = !!side.bare && /cab|rig|orangetruck|tanker|hauler/.test(names[n] || ''); add(side, E, n && two ? two : body, n ? null : two, more, (p.nose + p.back) / 2, n); });
  return out;
}
export const specOf = (o, land) => o.art ? [`a${o.k}:${(o.id || 0) % 60}`, { art: o.k, id: (o.id || 0) % 60 }] : [[o.k, o.rear || '', o.paint, o.paint2 || '', o.livery || '', o.band || ''].join('|'), { kind: o.k, rear: o.rear, colour: o.paint, colour2: o.paint2, livery: o.livery, band: o.band, land }];
