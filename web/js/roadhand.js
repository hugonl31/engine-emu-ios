// Our own hands on the wheel (rule 305): in the view straight ahead the player chooses the lane, and nobody else does it for him. Whoever gets in the way of that gets out of the way:
// most go over in good time; who does not is asked by horn and lamps; and who still has us in his back jumps: into a free lane, on to the other half with his horn on, off the road into the dirt when somebody comes there, or he steps on it.
// Who meets us on his own half goes off the road. So there is never a crash, but everybody lets us know what he thinks of it.
//   T.hand.on: the player steers; ask(-1 left, 1 right); want() is asked by traffic.js instead of its own; count: what has happened. Places in lanes as everywhere in traffic.js
import { clamp } from './noise.js'; import { LONG, DOUBLE, SHORT } from './roadhorn.js';
const NEAR = .58, SIDE = 2.15;      // closer than this (lanes, metres) two cars touch
export class Hand {
  constructor(T) { this.T = T; this.on = false; this.lane = 0; this.n = 1; this.count = { jump: 0, other: 0, verge: 0, surge: 0, meet: 0, squeeze: 0, cut: 0 }; this.shake = 0; this.last = null; }
  most(n) { return n > 1 ? n - 1 : 1; }
  // true when there is such a lane
  ask(side) { const l = clamp(this.lane + (side < 0 ? 1 : -1), 0, this.most(this.n)), ok = l !== this.lane; this.lane = l; return ok; }
  want(dt, s, v, N) {
    const T = this.T; if (N !== this.n) { if (this.lane > N - 1) this.lane = N - 1; this.n = N; } this.react(dt, s, v, N); let to = this.lane; if (this.pinch > 0) { this.pinch -= dt; to = Math.min(to, .3); }
    // somebody is right beside us: we push, he gives way, and only then we are over
    for (const o of T.l) if (o.dir > 0 && !o.still && Math.abs(o.s - s) < (o.len + T.len) / 2 + .5) { const d = o.at - T.out; if (Math.abs(d) < .02) continue; if (d > 0 && to > o.at - NEAR) to = Math.min(to, Math.max(T.out - .1, o.at - NEAR)); else if (d < 0 && to < o.at + NEAR) to = Math.max(to, Math.min(T.out + .1, o.at + NEAR)); } return Math.max(to, Math.min(this.lane, -.15));      // but never off the road ourselves
  }
  tell(o, how, why, wait = .1) { const H = this.T.honks; o.lit = Math.max(o.lit || 0, .9); H.later.push({ o, t: wait + .25 * this.T.rnd(), do: q => { H.honk(q, H.quick(how), why); q.lit = Math.max(q.lit, .7); } }); }
  soft(s, dir = 1) { const p = this.T.way.at(s); if (p.tunnel || this.T.room({ s, dir, v: 0 }) > -.8) return false; return !this.T.w.list(s - 40, s + 60).some(i => (i.kind === 'bridge' || i.kind === 'gallery') && s > i.s - 10 && s < (i.end ?? i.s + (i.len || 0)) + 10); }      // is there a verge to go to?
  // is there anybody on the other half where he would go?
  meets(o, secs) { for (const q of this.T.l) if (q.dir < 0 && !q.still) { const d = q.s - o.s; if (d > -(q.len + o.len) / 2 - 4 && d < 14 + (q.v + o.v) * secs) return true; } return false; }
  beside(o, l) { return this.T.l.some(q => q !== o && q.dir === o.dir && !q.still && Math.abs(q.s - o.s) < (q.len + o.len) / 2 + 2 && Math.min(Math.abs(q.at - l), Math.abs((q.to ?? q.at) - l)) < .8); }
  jump(o, v, N) {
    const T = this.T, t = T.time; if (o.jumps > t) return; o.jumps = t + 2.4; const rel = v - o.v, R = this.r ||= {}; let to = null, why = 'jump';
    if (N > 1) { const c = [o.lane - 1, o.lane + 1].filter(l => l >= 0 && l < N && Math.abs(l - this.lane) > .5 && Math.abs(l - T.out) > .62); for (const l of c) { const r = T.look(o, l, R); if (r.front > 1.5 && r.back > 1.5 + Math.max(0, r.bv - o.v) * .5 && !this.beside(o, l)) { to = l; o.lane = l; o.since = 0; break; } } }
    else if (rel < 5 && T.rnd() < .45 && T.look(o, o.at, R).front > 26) { o.surge = 2.4; this.count.surge++; this.tell(o, DOUBLE, 'pushed'); return; }
    else if (!o.heavy && !this.meets(o, 2.8) && Math.abs(T.out) < .5 && Math.abs(this.lane) < .5) { to = 1; why = 'other'; }
    if (to === null) { if (this.soft(o.s)) { to = N > 1 && o.lane > 0 && o.lane === N - 1 && this.lane < o.lane ? o.lane + .3 : N > 1 && o.lane > 0 ? null : -.82; why = 'verge'; } if (to === null) { o.surge = 2.6; this.count.surge++; this.tell(o, LONG, 'pushed'); return; } }
    o.fled = to; T.close.slip(o, to, 1.1, true); this.count[why]++; this.shake = 1; this.last = why; this.tell(o, why === 'jump' ? T.rnd() < .5 ? SHORT : DOUBLE : LONG, 'pushed');
  }
  react(dt, s, v, N) {
    const T = this.T, w = T.w, me = 30 + 3.7 * T.out, goal = 30 + 3.7 * this.lane; this.shake = Math.max(0, this.shake - dt);
    // who steps on it runs up behind the next one, and he has to hurry as well: a whole row wakes up
    for (const o of T.l) if (o.surge > 0 && o.dir > 0 && !o.still) for (const q of T.l) if (q !== o && q.dir > 0 && !q.still && q.s > o.s && Math.abs(q.at - o.at) < NEAR && q.s - o.s - (q.len + o.len) / 2 < 5 + Math.max(0, o.v - q.v) * 2.4 && !(q.surge > .3)) q.surge = o.surge + .4;
    const shut = N === 1 && !this.soft(s + v * 1.5);      // a tunnel, a bridge: nowhere to go but on, so they hear us sooner
    let shoved = false; for (const o of T.l) { if (o.still || o.siren && o.dir > 0) continue; const d = o.s - s, half = (o.len + T.len) / 2, g = Math.abs(d) - half;
      if (o.dir > 0) { const lat = Math.abs(o.at - T.out), path = Math.min(lat, Math.abs(o.at - this.lane)) < NEAR, rel = v - o.v;
        if (o.surge > 0) { o.surge -= dt; if (o.v < v + 3) o.v += (shut ? 11 : 6.5) * dt; }
        if (o.fled !== undefined) { if (Math.abs(d) < half + 5 || d > 0 && rel > 0 && g / rel < 2.6) { T.close.slip(o, o.fled, .7, true); } else if (!(o.slipFor > 0)) o.fled = undefined; }
        if (d > 0 && path && v > 2) { const t = g < 0 ? 0 : rel > .3 ? g / rel : 99;
          if (N > 1 && o.lane > 0 && t < 6 && o.kind_ === undefined) { o.kind_ = T.rnd() < .72; if (o.kind_) { o.give = 8; o.linger = 0; } }
          if ((t < (shut ? 3.2 : 1.35) || g < 2.4 && rel > -.4) && o.fled === undefined && !(o.surge > 0)) this.jump(o, v, N);
          if (lat < NEAR - .06 && g < .9) { o.v = Math.max(o.v, v + 1.2); o.s = Math.max(o.s, Math.min(s + half + .9, o.s + 9 * dt)); shoved = true; }      // never through him
        } else if (d < 0 && lat < NEAR && o.v > v + .5 && g / (o.v - v) < 1.5 && !(o.cross > T.time)) { o.cross = T.time + 5; this.count.cut++; this.tell(o, rel < -8 ? LONG : DOUBLE, 'cut'); }
        // beside us, and we lean on him: he makes room, to the side when he can, else by braking or by stepping on it
        if (g < .6 && lat > .02 && lat < 1.3 && Math.abs(this.lane - o.at) < NEAR && Math.sign(this.lane - T.out) === Math.sign(o.at - T.out)) { const up = o.at > T.out ? 1 : -1, l = o.lane + up; if (!(o.jumps > T.time)) { o.jumps = T.time + 2; this.count.squeeze++; this.shake = 1; this.last = 'squeeze'; this.tell(o, LONG, 'pushed', .05); if (N > 1 && l >= 0 && l < N && T.look(o, l, this.r ||= {}).front > 2 && this.r.back > 2 && !this.beside(o, l)) { o.lane = l; o.since = 0; o.fled = l; T.close.slip(o, l, 1.1, true); } else o.squeezed = d > 0 ? 1 : -1; } }
        if (o.squeezed) { if (g > 1.6 || lat > 1.3 && Math.abs(this.lane - o.at) > 1) o.squeezed = 0; else if (o.squeezed > 0) o.v += 8 * dt; else o.v = Math.max(0, o.v - 8 * dt); }
      } else if (N === 1) { const z = w.z(o.s, o.at, -1); if (d < -half || Math.max(T.out, this.lane) < .3 && Math.abs(z - me) > SIDE) continue; const t = Math.max(0, d - half) / Math.max(2, v + o.v), path = Math.abs(z - me) < SIDE + .7 || Math.abs(z - goal) < SIDE;
        if (!path && o.fled === undefined) continue; if (t < 4.2) { o.lit = Math.max(o.lit || 0, .3); if (!o.warns) { o.warns = 1; this.tell(o, LONG, 'pushed', .2); } }
        if (t < 1.9 || o.fled !== undefined) { if (o.fled === undefined) { this.count.meet++; this.shake = 1; this.last = 'meet'; } const soft = this.soft(o.s, -1); o.fled = soft ? -.85 : -.12; T.close.slip(o, o.fled, .5, true); o.care = Math.max(o.care || 0, .2);
          if (!soft && t < 1.6) { this.pinch = .5; for (const q of T.l) if (q.dir > 0 && !q.still && Math.abs(q.s - s) < (q.len + T.len) / 2 + 12 && q.at < .5) T.close.slip(q, -.22, .5, true); }
          if (Math.abs(z - me) < SIDE && t < .35) o.at -= 2.2 * dt; } }
    }
    // whoever is driven on like this drives on the one before him, and he the next
    if (shoved) { const l = T.l.filter(o => o.dir > 0 && !o.still && o.s > s && o.s < s + 260 && Math.abs(o.at - T.out) < NEAR).sort((a, b) => a.s - b.s); for (let i = 1; i < l.length; i++) { const p = l[i - 1], q = l[i], need = p.s + (p.len + q.len) / 2 + .6; if (q.s < need) { q.s = Math.min(need, q.s + 9 * dt); q.v = Math.max(q.v, p.v); q.surge = Math.max(q.surge || 0, 1); } } }
  }
}
