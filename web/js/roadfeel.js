// What the wheels of our own car stand on, told to the sound (core/road.hpp, fo_set 110 to 115) and to the camera: concrete with its joints, hard dirt, the outer wheels on the verge, a swerve that makes the tyres protest.
//   const f = new RoadFeel();   f.step({ world, here, pos, v, axles, traffic, white, wet, off }, (k, v) => ...)   once a picture; f.shake: 0..1 for motion.js, f.lean: metres for scene.js
import { verge } from './roaddust.js'; import { ageOf } from './roadage.js';
const GROUND = { asphalt: 0, concrete: 1, dirt: 2, gravel: 3 }, BESIDE = { grass: 4, earth: 5, mud: 5, gravel: 3, sand: 6, snow: 6, moon: 6 }, clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x;
export const JOINT = 5;                                                 // metres from joint to joint: work/lanes.md, chapter 5
export class RoadFeel {
  constructor() { this.said = {}; this.shake = 0; this.joint = false; this.n = 0; this.lean = this.vl = 0; }
  fresh() { this.said = {}; }                                           // the simulation has loaded another car: tell it everything again
  step({ world, here, pos, v, front = 1.3, dt = .016, traffic: T, white = 0, wet = 0, off = false }, send) {
    if (this.n % 240 === 239) this.said = {};      // now and then everything again: the simulation may have started afresh
    const say = (k, x, near = 0) => { const w = this.said[k]; if (w === undefined || Math.abs(w - x) > near || x === 0 && w !== 0) { this.said[k] = x; send(k, x); } }, made = here.made, slabs = made === 'slabs' && here.seam !== undefined, away = off || T.out < -.6 && Math.abs(v) < 3;
    say(110, slabs ? 1 : GROUND[made] ?? 0);
    // the edge of a mended place or the steel at the end of a bridge (roadage.js): one soft knock from each axle, as from a single joint; never two within some seconds, none in heavy snow
    const at = pos + front, calm = !slabs && !away && white < .4 && made !== 'dirt' && made !== 'gravel' && Math.abs(v) > 2; if (this.edge !== undefined && at >= this.edge && !this.hit) this.hit = this.joint = true; if (this.edge !== undefined && (at > this.edge + 14 || at < this.edge - 60 || !calm)) this.edge = undefined; if (calm && this.edge === undefined && v > 0 && !(this.rest > 0)) { const e = ageOf(world).bumps(at + 1, at + 4 + v * .2)[0]; if (e !== undefined) { this.edge = e; this.hit = false; this.rest = 9; say(111, 40); send(112, e - at); } } this.rest = Math.max(0, (this.rest || 0) - dt);
    say(111, slabs ? JOINT : this.edge !== undefined ? 40 : 0); if (slabs && (this.seam !== here.seam || this.n % 90 === 0)) { const x = pos + front - here.seam; send(112, JOINT - (x % JOINT + JOINT) % JOINT); } { const j = slabs ? Math.floor((pos + front - here.seam) / JOINT) : undefined; if (j !== undefined && this.slab !== undefined && j !== this.slab) this.joint = true; this.slab = j; } this.seam = slabs ? here.seam : undefined; this.n++;      // joint: a wheel has just rolled over one (the rumble takes it and puts it back)
    const out = away || here.bridge || here.tunnel ? 0 : clamp((T.close?.verge || 0) / .9), kind = out > 0 ? verge(world, pos, { white, wet }) : this.kind; if (out > 0) { this.kind = kind; say(113, BESIDE[kind] ?? 4); } say(114, Math.round(out * 20) / 20);
    const a = away || Math.abs(v) < 8 ? 0 : Math.abs(T.sway || 0); say(115, a < 2 ? 0 : Math.round(a * 4) / 4);
    { const to = away ? 0 : clamp(-(T.sway || 0) * .0075, -.07, .07); for (let q = Math.min(.1, dt); q > 0; q -= .008) { const h = Math.min(.008, q); this.vl += (110 * (to - this.lean) - 9 * this.vl) * h; this.lean += this.vl * h; } }      // metres: a body leans out of the bend, the side we see goes down when we pull out and comes up when we swerve back; about 1.7 swings a second, damped
    this.shake = clamp(out * (kind === 'sand' || kind === 'snow' ? .6 : 1) + (made === 'dirt' || made === 'gravel' ? .3 : 0)); return this;
  }
}
