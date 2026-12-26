// Where a train is right now. One rule for the picture and for the sound: i = the sight from world.list (s, seed, what), time = the clock of the drawing
// (liveOf(world).time). Gives the head of the train in metres along the road, its speed in m/s with the sign of its direction, its length and its wagons.
// z is the distance of the track behind the road as the world gives it; the drawing may move the track nearer (land.stage), never along the road.
import { hash } from '../noise.js';
const KINDS = {      // span: the way on which it is seen, half of it on each side of the sight (add the length of the train: after that it comes again); pitch: one wagon and its gap; pause: seconds of empty track after the last wagon has gone
  train: { span: 6400, v: [24, 26], pitch: 27, n: r => 7 + (r(4) * 5 | 0) }, redtrain: { span: 4600, v: [11, 5], pitch: 17.4, n: r => 5 + (r(4) * 3 | 0) },
  freight: { span: 5000, v: [17, 8], pitch: 21.2, n: r => 70 + (r(4) * 50 | 0), pause: 320 }, express: { span: 5200, v: [12, 5], pitch: 20.8, n: () => 11 },
  shinkansen: { span: 5600, v: [68, 11], pitch: 25, n: () => 16, pause: 40 }, localtrain: { span: 2600, v: [13, 5], pitch: 20.4, n: r => 1 + (r(4) * 2 | 0), pause: 45 } };
export const isTrain = i => !!KINDS[i.what];
export function trainAt(i, time) {
  const k = KINDS[i.what]; if (!k) return null; const r = n => hash(i.seed, n, 0), v = (k.v[0] + k.v[1] * r(1)) * (r(2) < .5 ? 1 : -1), n = k.n(r), dir = Math.sign(v), S = k.span + n * k.pitch + (k.pause || 0) * Math.abs(v);      // the head starts anew only when the last wagon has left as well (rule 144)
  return { kind: i.what, x: i.s + dir * ((((dir * time * v + r(3) * S) % S + S) % S) - k.span / 2), v, dir, n, pitch: k.pitch, len: n * k.pitch, span: k.span, z: i.z };
}
// A level crossing with bars (Japan): every 74 s a train of 78 m comes at 17 m/s. t: seconds since the last round began, on: bell and lamps
export const gateAt = (i, time) => { const t = (time + 74 * hash(i.seed, 4)) % 74; return { t, on: t > 4 && t < 20 + (78 + 60) / 17 }; };
