// Turning in at a filling station and taking fuel, without a steering wheel. Only sums, no drawing; runs in node too.
//   const d = new Dock(world);  d.step({ s, v, dt, ask, hand, room, mode, low })  -> d.fuel = { state, dock, distance, filling, litres, near, left, station }, d.off = metres beside our lane
// One press books the way out (rule 229), in both modes and at rest places; a second press before it takes that back. d.turn: booked. d.fuel.pace while booked: ok | brake | fast, d.fuel.need: m/s² to be at 80 km/h there.
// mode 1: stop at a pump. Tap Fuel anywhere behind the first sign (or simply slow down to a crawl at the slip road) and the car turns in; a row of pumps, stop at any of
//   them, handbrake on: it fills as fast as a real pump. Past it? Reverse: in the station, or back along the road and in by the way out.
// mode 0: the same press, then drive through: 12 litres a second while passing the pumps (fuelStop in road.js), no handbrake.
// state: none | signed (sign passed) | open (300 m and less) | slip (on the slip road) | lane (at the pumps) | dock (right spot, standing: handbrake!) | fill | full | missed; mode 0 also: pump
// A rest place (kind 'rest', rule 164) is entered and left the same way in both modes; state 'rest': standing at the tables, one can get out.
// distance: signed, open: metres to the slip road; lane, dock: metres to the pump ahead, negative = behind us; missed: metres past the way in
import { FUEL, STOP, slip, dockAt, fuelStop } from './road.js'; import { Aside, beside } from './roadyard.js';
export const REST = { sign: 1000, near: 24 };      // metres: the first sign; how far from the middle one may stop to get out
// The way out is on the right: once it is booked the car is over there in time, whoever steers (rule 329). T: the traffic of roadview.js. Gives back who drives before us on the last bit, { d, v }: nobody overtakes there, one stays behind him
export const keepRight = (D, T, v) => { const f = D.fuel; D.no = !D.in && T.out > .7; if (D.no && D.turn && f.distance < Math.max(6, v * .3)) D.turn = false; /* not over there in time (a barrier between, somebody in the way): nobody drives straight across, the exit is missed */ T.leave = v > 0 && (D.in ? D.off < 2.6 && f.left > STOP.to : D.turn && (f.state === 'open' || f.distance < v * 12)); if (T.leave) { T.left = false; T.go = 0; T.hand.lane = 0; }
  if (!(T.leave && (D.in || f.distance < 130))) return null; let r = null; for (const o of T.l) if (o.dir > 0 && !o.still && o.at < .6 && o.at > -.6 && o.s > T.s) { const d = o.s - T.s - (o.len + T.len) / 2; if (d < 90 && (!r || d < r.d)) r = { d, v: o.v }; } return r; };
// The wish to the side, seen from the way out: true when it was a word for the dock (book it, take it back), false when there is nothing on that side, null: a matter for the traffic. over: we are in a left lane or on the way there
export const wish = (D, side, over, hand) => { if (!D || D.in) return null; if (side < 0 && D.turn) return true; if (side > 0 && !over) { if (!D.turn && (D.fuel.state === 'open' || D.fuel.state === 'signed')) return true; if (D.turn || hand) return false; } return null; };
export class Dock {
  constructor(world) { this.w = world; this.off = 0; this.base = 0; this.aside = new Aside(); this.in = false; this.no = false; this.turn = false; this.was = false; this.fast = false; this.t = 0; this.last = null; this.fuel = { state: 'none', litres: 0, near: 0, filling: false, dock: -1, distance: 0, left: 0, station: null }; }
  step({ s, v, dt, ask = false, hand = 1, room = 0, mode = 1, low = false, len = 4.5, things = [] }) {
    const w = this.w, tap = ask && !this.was, span = w.list(s - 1600, s + FUEL.sign + STOP.from).filter(q => q.kind === 'fuel' || q.kind === 'rest'); this.was = ask;
    const ahead = span.filter(q => q.s > s && (q.kind === 'fuel' || q.s - s < REST.sign + STOP.from)).sort((p, q) => p.s - q.s)[0] || null, behind = span.filter(q => q.s <= s).sort((p, q) => p.s - q.s).pop() || null, here = span.find(q => Math.abs(s - q.s) <= STOP.from + 5) || null;
    const i = here || (v < -.3 && behind) || (behind && behind === this.last && (this.turn || this.fast || low && behind.kind === 'fuel') && s - behind.s < (ahead ? 500 : 1500) ? behind : ahead);
    if (i && i !== this.last) { this.last = i; this.turn = this.fast = false; } if (i?.kind === 'rest') mode = 1;
    if (!i) { this.in = false; this.urge = false; this.drift(0, v, dt); this.turn = false; return this.fuel = { state: 'none', litres: 0, near: 0, filling: false, dock: -1, distance: 0, left: 0, station: null }; }
    const d = s - i.s, a = Math.abs(d); if (tap && !this.in) { this.turn = !this.turn; this.urge = false; }
    if (a > STOP.from) { if (this.in && v > 0) this.turn = false; this.in = false; } else if (!this.in) {
      if (v > 0 && d < -95 && !this.no) { if (this.turn && v <= STOP.fast || mode && v < 8 && d > -180) this.in = true; else if (this.turn && d > -150) this.fast = true; } else if (v < 0 && d > 95) this.in = true;                      // backwards in through the way out
      if (this.in) this.fast = false;      // it did get in after all
    }
    if (this.in && d > STOP.from - 8 && v > 0) { this.turn = false; } this.drift(this.in ? slip(d) * STOP.off : 0, v, dt); this.past(s, v, dt, d, len, things, i.kind);
    const near = this.in || a < 250 ? Math.max(0, 1 - Math.max(0, a - 20) / 230) * (this.in ? 1 : .6) : 0, out = { state: 'none', litres: 0, near, filling: false, dock: -1, distance: 0, left: i.s - s, station: i }; this.fuel = out;
    if (mode === 0) { const f = fuelStop(w, s - v * dt, s, dt, { ask: this.in, room }); out.state = this.in && d < -FUEL.lane ? 'slip' : this.fast || this.turn && !this.in && d > -95 ? 'missed' : f.state; out.litres = f.litres; out.filling = f.litres > 0; if (f.state !== 'none') out.left = f.left; /* before its sign the sum knows no station and says 0: whoever books there is not to brake to a stand */ out.distance = out.state === 'open' || out.state === 'signed' || this.turn && !this.in && d < -STOP.from ? Math.max(0, -STOP.from - d) : f.left; out.cost = f.cost; if (f.station) out.station = f.station; this.pace(out, d, v); return out; }
    if (this.in && i.kind === 'rest') { out.dock = 0; for (let q = 1; q < STOP.docks; q++) if (Math.abs(dockAt(i, q) - s) < Math.abs(dockAt(i, out.dock) - s)) out.dock = q; out.state = d < -STOP.to ? 'slip' : d > STOP.to ? 'leave' : Math.abs(v) < .3 && Math.abs(d) <= REST.near && this.off > 12 ? 'rest' : 'lane'; out.distance = d < -REST.near ? -REST.near - d : d > REST.near ? REST.near - d : 0; return out; }
    if (this.in) {
      let n = -1, best = 1e9; for (let q = 0; q < STOP.docks; q++) { const e = dockAt(i, q) - s; if (e > -STOP.near && e < best) { best = e; n = q; } } if (n < 0) { n = STOP.docks - 1; best = dockAt(i, n) - s; } out.dock = n; out.distance = best;
      const still = Math.abs(v) < .15, on = still && Math.abs(best) <= STOP.near && Math.abs(this.off - STOP.off) < .7; out.state = d < -STOP.to ? 'slip' : d > STOP.to ? 'leave' : 'lane';
      if (on) { out.state = hand > .5 ? room < .05 ? 'full' : 'fill' : 'dock'; this.t = hand > .5 ? this.t + dt : 0; if (out.state === 'fill' && this.t > STOP.start) { out.litres = Math.min(room, FUEL.slow * dt); out.filling = true; out.cost = out.litres * i.price; } } else this.t = 0; return out;
    }
    this.t = 0; const to = -STOP.from - d; if (d > -95 && d < 1500) { out.state = d > 0 || this.turn || this.fast ? 'missed' : 'none'; out.distance = d + 95; if (d > 0 && (!low || i.kind === 'rest') && !this.turn && !this.fast && v > -.3) out.state = 'none'; } else if (to < (i.kind === 'rest' ? REST.sign : FUEL.sign)) { out.state = to < FUEL.open ? 'open' : 'signed'; out.distance = Math.max(0, to); } this.pace(out, d, v); return out;
  }
  // Is the speed right for the way out? By the braking it still needs: up to 1.2 m/s² (lifting off, a light foot) there is time; more: brake now; at the way in faster than 100 km/h, or more than any brake can do: too fast
  pace(out, d, v) {
    if (!this.turn || this.in || v < 0 || d > -95) { this.urge = false; return; } const to = Math.max(1, -STOP.from - d), need = out.need = Math.max(0, (v * v - STOP.good * STOP.good) / (2 * to)); this.urge = need > (this.urge ? .6 : 1.2);
    out.pace = v <= STOP.good + 1.4 ? 'ok' : (v * v - STOP.fast * STOP.fast) / (2 * Math.max(1, -95 - d)) > 8.5 ? 'fast' : this.urge ? 'brake' : 'ok';
  }
  drift(to, v, dt) { const m = Math.abs(v) * .38 * dt; this.base += Math.max(-m, Math.min(m, to - this.base)); if (Math.abs(this.base) < 1e-4) this.base = 0; this.off = this.base; }
  // round somebody who stands before us (rule 271): into the lane past the pumps and back, by itself
  past(s, v, dt, d, len, things, kind) { let pump = 0; if (kind === 'fuel') { pump = 99; for (let q = 0; q < STOP.docks; q++) { const e = dockAt({ s: s - d }, q) - s; if (e > -.6 && e < pump) pump = e; } } else pump = -9; const x = this.aside.step({ s, v, dt, len, d, things: this.in ? things : [], pump, inside: this.in }); this.off = this.base + x * beside(d); }      // sideways only while the wheels turn
}
