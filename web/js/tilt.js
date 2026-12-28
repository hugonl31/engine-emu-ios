// Steering by tilting the phone (rule 363): turned like a wheel it changes one lane, and only when it has come back to the middle the next one. Upright, sideways or almost flat in the hand, all the same.
//   const t = new Tilt(side => tour.steer(side), () => may it steer now); t.set(on) from a tap (iPhones ask then); t.state '' | 'on' | 'no' (not allowed) | 'none' (no sensor)
const RAD = Math.PI / 180, OUT = 13, BACK = 6, SLANT = 9;      // degrees: from where it counts, where it is over, and how crooked somebody may hold it
// how far the phone is turned to the right, in degrees, as one sees it. beta, gamma: deviceorientation; angle: how the picture is turned on the phone
export function turned(beta, gamma, angle) {
  const b = beta * RAD, g = gamma * RAD, x = Math.cos(b) * Math.sin(g), y = -Math.sin(b), a = angle * RAD;      // which way is down, in the measure of the phone: x to its right, y to its top
  return Math.asin(Math.max(-1, Math.min(1, x * Math.cos(a) - y * Math.sin(a)))) / RAD;
}
export class Tilt {
  constructor(steer, may) { this.steer = steer; this.may = may; this.state = ''; this.on = false; this.reset(); this.anew = () => this.reset(); this.hear = e => { if (e.beta === null || e.gamma === null) return; this.state = 'on'; this.step(turned(e.beta, e.gamma, screen.orientation?.angle ?? (window.orientation + 360) % 360 ?? 0), performance.now()); }; }
  reset() { this.mid = null; this.out = 0; this.v = 0; this.t = 0; this.angle = null; }
  async set(on) {
    if (!on) { this.on = false; this.state = ''; removeEventListener('deviceorientation', this.hear); removeEventListener('orientationchange', this.anew); return this.reset(); }
    const D = globalThis.DeviceOrientationEvent; if (!D) return this.state = 'none'; if (D.requestPermission) { try { if (await D.requestPermission() !== 'granted') return this.state = 'no'; } catch { return this.state = 'wait'; } }      // wait: asked without a tap; the next tap asks again
    if (!this.on) { this.on = true; this.reset(); addEventListener('deviceorientation', this.hear); addEventListener('orientationchange', this.anew); this.state = 'on'; await new Promise(q => setTimeout(q, 900)); if (this.mid === null && !this.t) this.state = 'none'; } return this.state;
  }
  step(raw, now) {
    const dt = this.t ? Math.min(.2, (now - this.t) / 1000) : 0; this.t = now; const crooked = v => Math.max(-SLANT, Math.min(SLANT, v)); if (this.mid === null) { this.mid = crooked(raw); this.v = raw; }
    this.v += (raw - this.v) * (1 - Math.exp(-dt / .05)); const d = this.v - this.mid; this.angle = d;      // the shake of the hand goes, the turn stays
    if (Math.abs(d) < BACK) { this.out = 0; this.mid = crooked(this.mid + d * (1 - Math.exp(-dt / 6))); }      // held a little crooked for a while: that is the middle then
    if (!this.out && Math.abs(d) > OUT) { this.out = Math.sign(d); if (this.may()) this.steer(this.out); }
  }
}
