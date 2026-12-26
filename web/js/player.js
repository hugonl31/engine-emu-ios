// Plays the sound blocks the simulation sends. Used by the AudioWorklet and, on plain http, by a ScriptProcessor.
export class Player {
  constructor(port, rate) {
    this.port = port; this.q = []; this.i = 0; this.played = 0; this.step = 48000 / rate; this.frac = 0; this.under = 0; this.on = false;
    this.l = 0; this.r = 0; this.told = 0;
    port.onmessage = e => { if (e.data === 'flush') { this.q.length = 0; this.i = 0; this.on = false; this.played = this.told = 0; } else this.q.push(e.data); };
  }
  pull(L, R) {
    for (let n = 0; n < L.length; n++) {
      const b = this.q[0];
      if (b) {
        this.on = true;
        const k = this.i * 2, nx = k + 2 < b.length ? b : this.q[1], nk = k + 2 < b.length ? k + 2 : 0, f = this.frac;
        this.l = b[k] + (nx ? (nx[nk] - b[k]) * f : 0); this.r = b[k + 1] + (nx ? (nx[nk + 1] - b[k + 1]) * f : 0);
        this.frac += this.step;
        while (this.frac >= 1) { this.frac -= 1; this.i++; this.played++; }
        if (this.i * 2 >= b.length) { this.i -= b.length / 2; this.q.shift(); }
      } else { if (this.on) { this.under++; this.on = false; } this.l *= 0.995; this.r *= 0.995; }
      L[n] = this.l; R[n] = this.r;
    }
    if (this.played - this.told >= 384 || !this.on) { this.told = this.played; this.port.postMessage([this.played, this.under]); }
  }
}
