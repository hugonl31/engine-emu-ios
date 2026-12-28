// What the hands feel of the car (rule 387): the two motors of a controller. The strong one is the slow heavy one (left grip), the weak one the quick light one (right grip).
// Lasting things (wheelspin, locked wheels, the verge) and single knocks (a shift, a burst tyre) are mixed into one pair of numbers, 0..1, twenty times a second.
// Two ways out: the page's own (vibrationActuator: computers and Android) and the app's (ios/App/Rumble.swift), for Safari on the iPhone hands nothing on to a controller.
const clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x;
export const POWER = [0, 1, .55, 1.5];                                  // off, normal, light, strong: as they are stored
export class Rumble {
  constructor(pad) { this.pad = pad; this.power = 1; this.hits = []; this.T = 0; this.s = this.w = 0; this.sent = [0, 0]; this.gear = null; this.long = 0; this.k = 0; }
  get app() { return globalThis.webkit?.messageHandlers?.rumble; }
  // true: can, false: cannot, null: nobody knows yet
  can() { if (this.app) return globalThis.engineApp?.rumble ?? null; const p = this.pad.find(); return p ? !!p.vibrationActuator?.playEffect : null; }
  hit(ms, s, w, after = 0) { this.hits.push({ a: this.T + after / 1000, b: this.T + (after + ms) / 1000, s, w }); if (this.hits.length > 12) this.hits.shift(); }
  still() { this.hits = []; if (this.sent[0] || this.sent[1]) { this.k = 0; this.send(0, 0); } }
  // so that one knows whether it works: heavy, light, then both as when a gear goes in, then wheels that spin
  test() { this.hits = []; this.hit(350, .8, 0); this.hit(350, 0, .8, 550); this.hit(80, .9, .5, 1100); this.hit(80, .9, .5, 1400); for (let i = 0; i < 9; i++) this.hit(45, .15, .7, 1750 + i * 75); }
  // What lasts. t: the readings of the simulation; road: { shake 0..1 (verge, dirt), joint: true at the moment a wheel rolls over one, kmh }
  lasting(t, dt, road) {
    let s = 0, w = 0; const on = (a, b) => { s = Math.max(s, a); w = Math.max(w, b); }, v = Math.abs(t.kmh || 0), beat = f => (this.T * f) % 1 < .5;
    if (t.crank > 0 && !(t.running > 0)) on(beat(5) ? .22 : .08, .12);                               // the starter turns it over
    const slip = Math.abs(t.slip || 0); if (slip > .12 && Math.abs(t.wheelKmh || 0) > v + 4 && t.throttle > .1) on(.1 + .22 * clamp(slip), .22 + .5 * clamp(slip));      // the driven wheels spin
    if (t.abs > 0) on(beat(12) ? .42 : .08, beat(12) ? .5 : .1); else if (t.lock > 0 && v > 5) on(.38, .3);
    if (t.limiter > 0 && t.running > 0) on(.1, beat(14) ? .42 : .1);
    if (t.burst > 0 && v > 4) { const f = clamp(v / 7, 2, 14); on(beat(f) ? .6 : .15, .25); }
    if (road) { const q = clamp(road.shake || 0) * clamp(v / 35); if (q > .04) { const r = .7 + .3 * Math.sin(this.T * 41) * Math.sin(this.T * 27.3); on(.42 * q * r, .3 * q * r); } if (road.joint && v > 15 && v < 150) this.hit(35, .14, .2); }
    return [s, w];
  }
  step(t, dt, { on = true, road = null } = {}) {
    this.T += dt; if (!this.pad.on || !this.power) { this.gear = null; return this.send(0, 0); } let s = 0, w = 0;
    if (on && t) {
      const g = Math.round(t.gear || 0); if (this.gear !== null && g !== this.gear && g !== 0 && t.running > 0) { const hard = clamp((t.rpm || 0) / (t.redline || 7000)) * (.4 + .6 * clamp(t.pedal || 0)); this.hit(55 + 40 * hard, .22 + .5 * hard, .15 + .3 * hard); } this.gear = g;      // a gear goes in: harder with the foot down
      const go = t.phase === 2 && !(this.phase === 2); this.phase = t.phase; if (go) this.hit(260, .5, .25);      // off the line
      [s, w] = this.lasting(t, dt, road); this.long = s + w > .1 ? this.long + dt : Math.max(0, this.long - dt * 2); const k = 1 - .45 * clamp((this.long - 1.5) / 3); s *= k; w *= k;      // what lasts gets weaker, or the hands go numb
    } else this.gear = null;
    this.hits = this.hits.filter(h => h.b > this.T); for (const h of this.hits) if (h.a <= this.T) { s = Math.max(s, h.s); w = Math.max(w, h.w); }
    this.send(clamp(s * this.power), clamp(w * this.power));
  }
  send(s, w) {
    this.s = s; this.w = w; const [a, b] = this.sent, quiet = s < .03 && w < .03, n = performance.now(); if (quiet && !a && !b) return; const moved = Math.abs(s - a) > .04 || Math.abs(w - b) > .04; if (quiet ? false : n - this.k < (moved ? 45 : 130)) return; this.k = n; this.sent = quiet ? [0, 0] : [s, w];
    if (this.app) { try { this.app.postMessage([quiet ? 0 : s, quiet ? 0 : w]); } catch {} return; }
    const m = this.pad.find()?.vibrationActuator; try { if (quiet) m?.reset?.()?.catch?.(() => {}); else m?.playEffect?.('dual-rumble', { duration: 190, strongMagnitude: s, weakMagnitude: w })?.catch?.(() => {}); } catch {}
  }
}
