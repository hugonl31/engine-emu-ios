import { Player, Room } from './player.js';
registerProcessor('engine-player', class extends AudioWorkletProcessor {
  constructor() { super(); this.room = new Room(sampleRate); this.port.onmessage = e => { this.p = new Player(e.data, sampleRate); }; }
  // out 0: the engine as it is; out 1: the guest at input 0 (the stand), as far as there is room for it
  process(inp, out) { const o = out[0], c = inp[0], q = out[1]; if (this.p) this.p.pull(o[0], o[1] || o[0]); if (c?.length && q) this.room.pass(o[0], o[1] || o[0], c[0], c[1] || c[0], q[0], q[1] || q[0]); return true; }
});
