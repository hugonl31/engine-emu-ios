import { Player } from './player.js';
registerProcessor('engine-player', class extends AudioWorkletProcessor {
  constructor() { super(); this.port.onmessage = e => { this.p = new Player(e.data, sampleRate); }; }
  process(_, out) { const o = out[0]; if (this.p) this.p.pull(o[0], o[1] || o[0]); return true; }
});
