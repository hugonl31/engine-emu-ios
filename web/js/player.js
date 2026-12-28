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
// Whoever else makes a sound beside the engine (the stand, web/js/crowd.js) gets only the room it leaves: at full noise outside the engine alone reaches .99, and
// with the crowd on top the loudspeaker was driven over full scale. The engine is never touched. The guest goes down at most 6 dB at once, comes back in a tenth of a
// second, and in the few samples where even that is too much it stops at the ceiling.
export const TOP = .995;
export class Room {
  constructor(rate) { this.g = 1; this.up = 1 - Math.exp(-1 / (.05 * rate)); }
  pass(eL, eR, cL, cR, oL, oR) {
    let g = this.g; const up = this.up;
    for (let n = 0; n < oL.length; n++) {
      const a = cL[n], b = cR[n], l = Math.max(0, a > 0 ? TOP - eL[n] : TOP + eL[n]), r = Math.max(0, b > 0 ? TOP - eR[n] : TOP + eR[n]), A = Math.abs(a), B = Math.abs(b); g += (1 - g) * up;
      if (A * g > l) g = Math.min(g, Math.max(.5, l / A)); if (B * g > r) g = Math.min(g, Math.max(.5, r / B));
      const x = Math.min(A * g, l), y = Math.min(B * g, r); oL[n] = a > 0 ? x : -x; oR[n] = b > 0 ? y : -y;
    }
    this.g = g;
  }
}
