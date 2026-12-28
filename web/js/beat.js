// The beat of the display. A browser says when a picture is shown only to a whole millisecond (Safari) and a little late when it was busy; whoever moves the world by that makes steps of 16, 17, 16, 18 ms, and the eye sees them.
// A display is even: it shows a picture every P ms, or it leaves some out. So P is learnt from many pictures, every step is a whole number of P, and the time kept here follows the clock so softly that nobody can see it. 60, 90, 120 Hz, and a change between them, need no setting.
//   const b = new Beat(); b.tick(ts)   ts: what requestAnimationFrame hands over; after it b.t is the even time (ms) and b.dt the step (ms)
const N = 12;
export class Beat {
  constructor() { this.t = null; this.dt = 0; this.last = 0; this.P = 0; this.first = []; this.few = 0; }
  // the smallest step that comes often: three pictures out of four can have been left out, the fourth still tells
  learn(d) { const f = this.first; f.push(d); if (f.length < 5) return 0; const l = f.slice().sort((a, b) => a - b); if (f.length > N) f.shift(); return l[1]; }
  tick(ts) {
    if (this.t === null || ts - this.last > 250 || ts < this.last) { this.dt = this.t === null || ts < this.last ? 0 : ts - this.last; this.t = this.last = ts; return this.t; }
    const d = ts - this.last; this.last = ts; let P = this.P; if (!P) { P = this.P = this.learn(d); if (!P) { this.dt = ts - this.t; return this.t = ts; } }
    let n = Math.round(d / P); if (n < 1 || Math.abs(d - n * P) > .22 * P + .6) { this.few++; if (this.few > 6) { this.P = 0; this.first = []; this.few = 0; } n = Math.max(1, n); } else { this.few = Math.max(0, this.few - .5); this.P += (d / n - P) * .03 / n; }
    let to = this.t + n * P, e = ts - to; if (Math.abs(e) > Math.max(6, .8 * P)) to = ts; else to += e * .06; this.dt = Math.max(0, to - this.t); return this.t = to;
  }
}
