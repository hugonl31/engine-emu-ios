// Leaving the road by itself (rules 230, 329): once the exit is booked the car slows down in time, turns in and stops at a pump or at the tables, on every level and also when the foot stays on the gas.
// Only sums, no drawing; runs in node too.   a.step({ v, dt, dock, gas, box, gear, rpm, idle, redline, shifting }) -> { brake, gas, cut, act } or null while it has nothing to do
//   dock: Dock of roaddock.js, after its own step. gas: what the player's thumb does. on: it holds the pedals. cut: the player's gas does not count.
//   act: things to do once: 'keep' (Cruise at the speed we have, when the thumb leaves the gas early), 'cruise' (off), 'down' (one gear), 'neutral', 'park' (handbrake on)
// Out on the road only the second press (or steering left) takes the exit back, never the gas. In the yard a new press of the gas gives the car back, not one that was held all along; own: there the player's brake does so too (the hard levels).
import { STOP } from './road.js';
const EASY = 1.5, clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x;      // m/s²: a gentle stop, two thirds of what one brakes in town
export class Aid {
  constructor() { this.clear(); }
  clear() { this.on = this.mine = this.held = this.parked = false; this.b = 0; this.g = 0; this.was = null; this.dec = 0; this.k = .05; this.drag = .5; this.wait = 0; this.t = 0; this.for = null; this.kept = this.within = false; this.cr = 0; }
  // what air and engine take off by themselves. Measured at one speed; with half the speed the air does a quarter
  air(v) { const q = v / Math.max(6, this.dragV || 20); return Math.min(this.drag, .35) * clamp(v / 6) + Math.max(0, this.drag - .35) * Math.min(1.2, q * q); }
  step({ v, dt, dock, gas = 0, box = 0, gear = 1, rpm = 2000, idle = 800, redline = 6000, shifting = 0, cruise = 0, foot = 0, own = false, lead = null }) {
    const i = dock.fuel?.station, going = dock.turn || dock.in; if (!going || !i || dock.fast) { const v0 = this.on && !this.within ? this.cr : 0; if (this.on || this.mine || this.for) this.clear(); return v0 > 0 && gas < .05 && foot < .05 ? { brake: 0, gas: 0, cut: false, act: ['again'], kmh: v0 } : null; }      // taken back while Cruise had the car: on it goes as before
    if (this.for !== i) { this.clear(); this.for = i; } const act = []; if (dt > 0) { this.t += dt; this.wait += dt;      // the speed comes from the simulation in steps and a tenth of a second late: measured over a quarter of a second, never from picture to picture
      if (this.was == null) { this.was = v; this.wait = 0; } else if (this.wait > .25) { this.dec += (clamp((this.was - v) / this.wait, -12, 12) - this.dec) * .6; this.was = v; this.wait = 0; if (shifting) { /* tells nothing */ } else if (v < 5) { if (v > .4 && this.b > .003 && this.dec < (this.want || 0) - 1) this.k = Math.min(.6, this.k * (this.b > .25 ? 1.12 : 1.25)); } else if (this.b < .008 && this.g < .02) { this.drag += (clamp(this.dec, 0, 9) - this.drag) * .5; this.dragV = v; } else if (this.b > .015 && this.dec > this.air(v) + .3) this.k += (clamp(this.b / (this.dec - this.air(v)), .012, .16) - this.k) * .25; else if (this.b > .03) this.k = Math.min(.16, this.k * 1.15); } }
    if (this.mine) return null; const left = dock.fuel.left, gate = left - STOP.from + 6, inside = dock.in || gate < 0;      // metres to the middle of the place; to the way in
    if (v < -.3) return null;
    // how hard must it brake? For 80 km/h at the way in, and behind it for standing in the middle; both at once, so that it goes over from one to the other
    const aim = STOP.good - .4, a1 = inside ? 0 : Math.max(0, v * v - aim * aim) / (2 * Math.max(3, gate)), a2 = v * v / (2 * Math.max(.25, left - .2)), a3 = lead && lead.v < v ? Math.min(3.5, (v - lead.v) ** 2 / (2 * Math.max(.5, lead.d - 3)) + (lead.d < 3 ? 1 : 0)) : 0, need = Math.max(a1, a2, a3);
    if (inside && !this.within) { this.within = true; this.held = gas > .05; this.stood = foot > .05; } if (foot < .05) this.stood = false;
    if (!this.on) { if (dock.fuel.pace === 'fast' && !inside) return null; if (need < EASY || v < .5) { if (!this.kept && gas < .05 && foot < .05 && !(cruise > 0) && v > 6 && gear > 0) { this.kept = true; return { brake: 0, gas: 0, cut: false, act: ['keep'] }; } return null; } this.on = true; this.cr = cruise; this.held = gas > .05; this.b = 0; this.g = gas; act.push('cruise'); }
    if (gas < .05) this.held = false; else if (inside && !this.held && gas > .25) this.mine = true; if (own && inside && !this.stood && foot > .15) this.mine = true; if (this.mine) { this.on = false; this.b = 0; return null; }
    const wait = lead && lead.d < 4 + v * .9 && lead.v < v + 1; if (v < .12 && lead) { this.b = lead.d < 3.5 ? .3 : 0; this.g = lead.d < 3.5 ? 0 : Math.min(.35, this.g + dt * .35); }      // we wait behind somebody on the road: that is not parking
    else if (v < .12) { this.b = .4; if (!this.parked) { this.parked = true; act.push(box === 2 ? 'neutral' : '', 'park'); } }
    else { const want = this.want = left < .4 ? 2.3 : v < 3.4 ? Math.min(2.3, need) : need; // how hard: what is needed, times what this car's brake turned out to give for it. As need is reckoned anew all the time, nothing swings
      const b = want < .6 ? 0 : clamp((want - .8 * this.air(v)) * this.k), slow = dt * (want > 5 ? 4 : 1.3); this.b += clamp(b - this.b, -slow, slow);       // a racing car with wings stops by itself as hard as others brake, and lifting early is no help to anyone: then it stays a little on the gas
      const more = !inside && v < aim ? this.dec + Math.min(1.2, (aim - v) * .4) : this.dec - want - .2; if (wait) this.g = Math.max(0, this.g - dt * 2.5); else if (inside && left > 30 && v < Math.min(8.5, Math.sqrt(1.6 * (left - 14)))) this.g = clamp(this.g + dt * (this.dec < -1 ? -.4 : .35), 0, .5);      /* came in slowly, behind somebody: roll on, nobody crawls a hundred metres */ else if (v < 2.2 && left > 2.5) this.g = clamp(this.g + dt * .35, 0, .35); else if (left < 4 || this.b > .03) this.g = Math.max(0, this.g - dt * 2.5); else if (!shifting) this.g = clamp(this.g + dt * clamp(more * .3, -.9, .5), 0, .9);
      if (box && gear > 1 && !shifting && this.t > .45 && rpm < Math.max(idle * 1.7, redline * .24)) { this.t = 0; act.push('down'); } if (box === 2 && v < 3 && gear > 0) act.push('neutral'); }
    return { brake: this.b, gas: v < .12 && !lead ? 0 : this.g, cut: true, act: act.filter(Boolean) };
  }
}

// The same help before a red light and behind those who wait there (rule 239), on the easy levels only and only while the player's foot is off the gas. One touch of the gas, and he drives through: the others make room.
//   e.step({ v, dt, red: { d, v } or null, gas, foot, cruise, box, gear, rpm, idle, redline, shifting }) -> { brake, gas: 0, cut: true, act } or null.   red: metres to where the nose should stand (Traffic.halt), and how fast that place itself drives on
export class Ease {
  constructor() { this.on = false; this.b = 0; this.was = null; this.dec = 0; this.wait = 0; this.t = 0; }
  step({ v, dt, red, gas = 0, foot = 0, cruise = 0, box = 0, gear = 1, rpm = 2000, idle = 800, redline = 6000, shifting = 0 }) {
    if (!(dt > 0)) return this.on ? this.out : null; this.wait += dt; this.t += dt; if (this.was === null) this.was = v; if (this.wait > .2) { this.dec += (clamp((this.was - v) / this.wait, -9, 12) - this.dec) * .6; this.was = v; this.wait = 0; }
    if (!red || gas > .05 || cruise > 0 || v < -.2 || foot > .05 && !this.on) { this.on = false; this.b = 0; return null; }
    const dv = Math.max(0, v - red.v), need = dv * dv / (2 * Math.max(.4, red.d)); if (!this.on) { if (need < 1 || need > 5 || red.d < 1 || v < 1) return null; this.on = true; this.b = 0; }
    if (v < .15) this.b = .35; else { const want = Math.min(4.5, red.d < 1.5 && v < 2 ? 1.6 : need); this.b = clamp(this.b + clamp((want - this.dec) * .22, -1.2, .7) * dt, 0, .7); }
    const act = []; if (box && gear > 1 && !shifting && this.t > .45 && rpm < Math.max(idle * 1.7, redline * .24)) { this.t = 0; act.push('down'); } return this.out = { brake: this.b, gas: 0, cut: true, act };
  }
}
