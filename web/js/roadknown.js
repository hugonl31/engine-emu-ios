// The people we have met on the road (rule 296): who drives out of the picture is not gone. For four kilometres each way he goes on driving by himself, by the same signs and at his own pace,
// and when our roads meet again it is the same car, with the same colour, load and number: we catch him up, or he comes past while we dawdle. traffic.js hands them over and takes them back.
import { clamp } from './noise.js'; import { lanesOf } from './roadshape.js';
export const REACH = 4000, MOST = 36, MET = 130;
export class Known {
  constructor(T) { this.T = T; this.l = []; this.owed = [0, 0]; this.back = 0; }      // owed: how many came back ahead and behind; so many fewer strangers, that the road does not fill up. back: counted for the check
  fresh() { this.l.length = 0; this.owed[0] = this.owed[1] = 0; }
  // out of the window of traffic.js: is he somebody we saw?
  keep(o) { if (!o.met || o.dir < 0 || o.still || o.siren || o.hunted || o.gone || o.pack || o.follow !== undefined || this.l.includes(o)) return; this.l.push(o); if (this.l.length > MOST) { const s = this.T.s; let far = 0; this.l.forEach((q, i) => { if (Math.abs(q.s - s) > Math.abs(this.l[far].s - s)) far = i; }); this.l.splice(far, 1); } }
  // one stranger fewer on this side (ahead or behind), because somebody we know has come instead
  pay(ahead) { const i = ahead ? 0 : 1; if (this.owed[i] < 1) return false; this.owed[i]--; return true; }
  step(dt, s, v, R, back) {
    const T = this.T, l = this.l; if (!l.length) return;
    for (let i = l.length - 1; i >= 0; i--) {
      const o = l[i]; if ((o.tick -= dt) <= 0) { o.tick = .4; o.want = T.sane(o, o.s); } o.v += clamp(o.want - o.v, -2.4 * dt, .9 * dt); o.s += o.v * dt; o.roll += o.v * dt; o.age += dt; const d = o.s - s; if (Math.abs(d) > REACH) { l.splice(i, 1); continue; }
      const dv = o.v - v, ahead = d > 0, edge = ahead ? Math.max(R + 20, (o.far || 0) - 30) : -Math.max(back - 6, dv > 14 ? 40 + dv * 9 : 0); if (ahead ? d > edge : d < edge) continue;
      const q = T.w.across(o.s); o.q = q; o.had = lanesOf(q, 1); o.lane = 0; o.at = o.to = T.home(o, 0, q); o.want = T.sane(o, o.s); o.v = Math.min(o.v, o.want);
      if (!T.fits(o)) { o.lane = 1; if (o.had < 2 || (o.at = o.to = T.home(o, 1, q), !T.fits(o))) { o.s = s + edge + (ahead ? 1 : -1); continue; } }      // somebody is just there: a moment later
      if (!ahead && dv > 14) o.far = Math.max(o.far || 0, 90 + dv * 9);
      Object.assign(o, { age: 0, sign: 0, wink: 0, brake: 0, hold: 0, lit: 0, flash: 0, slip: undefined, split: false, aside: 0, give: 0, greet: 0, hop: 0, held: 0, asked: 0, linger: 0, mind: undefined, wait: undefined, aim: undefined, push: 0, stay: false, goalV: 1e9, tick: 0, since: 9, verge: 0, drift: 0, ends: false, last: o.had - 1, herd: false });
      l.splice(i, 1); T.l.push(o); this.owed[ahead ? 0 : 1] = Math.min(6, this.owed[ahead ? 0 : 1] + 1); this.back++;
    }
  }
}
