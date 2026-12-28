// The page's side of the simulation: starts sound, and gives the gauges a smooth picture of "now",
// lined up with what comes out of the speaker.
const STEP = new Set(['gear', 'running', 'limiter', 'shifting', 'tc', 'launch', 'phase', 'tree', 'foul', 'chute', 'knocks', 'optRpm', 'redline', 'power', 'crank', 'burst', 'finish', 'abs', 'lowFuel']);
export class Host {
  constructor() {
    this.w = new Worker(new URL('./worker.js', import.meta.url), { type: 'module' });
    this.snaps = []; this.evs = []; this.epoch = -1; this.off = null; this.now = {}; this.trace = new Float32Array(240); this.cpu = 0; this.under = 0; this.target = 0;
    this.latency = 0; this.sound = 'off'; this.onEvent = () => {}; this.onSnap = () => {}; this.seen = -1;
    this.ready = new Promise(ok => { this.w.onmessage = e => e.data.t === 'ready' ? (this.names = e.data.names, this.idx = Object.fromEntries(e.data.names.map((k, i) => [k, i])), this.step = e.data.names.map(k => STEP.has(k)), ok(e.data)) : this.take(e.data); });
    this.w.onerror = e => console.error('worker', e.message, e.filename, e.lineno);
    this.send('init');
  }
  send(t, d = {}, tr) { this.w.postMessage({ t, ...d }, tr || []); }
  take(d) {
    if (d.t === 'stalled') { if (this.wanted) this.revive(); return; }
    if (d.epoch !== this.epoch) { this.epoch = d.epoch; this.snaps = []; this.evs = []; this.off = null; this.seen = -1; }
    const N = this.names.length;
    for (let k = 0; k < d.n; k++) this.snaps.push([d.first + k, d.tel.subarray(k * N, (k + 1) * N)]);
    if (this.snaps.length > 600) this.snaps.splice(0, this.snaps.length - 600);
    this.evs.push(...d.ev);
    const est = d.played / 48 - d.playedAt;
    this.off = this.off === null || Math.abs(est - this.off) > 100 ? est : this.off + (est - this.off) * 0.04;
    if (d.trace) this.trace = d.trace; if (d.cpu !== null) this.cpu = d.cpu; this.under = d.under; this.target = d.target;
  }
  // call once per screen refresh; now: the even time of the display (beat.js). How far the clock of the simulation is from ours is measured with every message and wobbles; the picture follows it slowly
  frame(now = performance.now()) {
    const s = this.snaps; if (!s.length || this.off === null) return this.now;
    const lag = this.off - this.latency; this.lag = this.lag === undefined || Math.abs(lag - this.lag) > 40 ? lag : this.lag + (lag - this.lag) * .04; const at = (performance.timeOrigin + now + this.lag) / (256 / 48);
    while (s.length > 2 && s[1][0] <= at) { s.shift(); this.onEach?.(s[0][1], this.idx, s[0][0]); }     // onEach sees every step, also those between two pictures
    const a = s[0], b = s[1] || a, f = Math.max(0, Math.min(1, (at - a[0]) / Math.max(1, b[0] - a[0]))), o = this.now;
    for (let i = 0; i < this.names.length; i++) o[this.names[i]] = this.step[i] ? a[1][i] : a[1][i] + (b[1][i] - a[1][i]) * f;
    if (a[0] !== this.seen) { this.seen = a[0]; this.onSnap(o, a[0]); }
    while (this.evs.length && this.evs[0][0] <= at) { const e = this.evs.shift(); this.onEvent(e[1], e[2], e[3]); }
    return o;
  }
  // The engine stands outside in the rain and one listens in a room (rule 390): the pane and forty steps take the top, the yard gives something back. echo: two sides of an impulse (shopvoice.js), or null: as always
  behind(echo) { this.outside = echo; this.wire(); }
  // the engine to the loudspeaker, straight or through the pane. While a new sound chain is being built the old node waits for nothing: the new one is wired as soon as it is there
  wire() {
    const c = this.ctx, n = this.node, echo = this.outside; if (!c || n?.context !== c) return; try { n.disconnect(0); for (const q of this.far || []) q.disconnect(); } catch {} this.far = null; if (!echo) { n.connect(c.destination); return; }
    const a = c.createBiquadFilter(), b = c.createBiquadFilter(), g = c.createGain(), v = c.createConvolver(), r = c.createBuffer(2, echo[0].length, c.sampleRate); echo.forEach((e, i) => r.getChannelData(i).set(e)); v.normalize = false; v.buffer = r; a.type = b.type = 'lowpass'; a.frequency.value = 1500; b.frequency.value = 3200; a.Q.value = b.Q.value = .5; g.gain.value = .5; n.connect(a); a.connect(b); b.connect(g); b.connect(v); v.connect(g); g.connect(c.destination); this.far = [a, b, v, g];
  }
  // iOS can take the sound away while another app is open. Then the old sound chain is thrown away and a new one built.
  revive() { const old = this.ctx; this.far = null; this.ctx = null; this.room = null; this.pending = null; try { old?.close(); } catch {} this.startSound(); }
  async startSound() {
    this.wanted = true; const turn = this.turn = (this.turn || 0) + 1;
    try {
      const AC = window.AudioContext || window.webkitAudioContext;
      if (navigator.audioSession) try { navigator.audioSession.type = 'playback'; } catch {}
      let ctx; try { ctx = new AC({ latencyHint: 'interactive', sampleRate: 48000 }); } catch { ctx = new AC(); }
      this.ctx = ctx; const resumed = ctx.resume(); const ch = new MessageChannel(); let target = 1536;
      if (ctx.audioWorklet) {
        await ctx.audioWorklet.addModule(new URL('./worklet.js', import.meta.url));
        const node = new AudioWorkletNode(ctx, 'engine-player', { numberOfInputs: 1, numberOfOutputs: 2, outputChannelCount: [2, 2] }); node.port.postMessage(ch.port1, [ch.port1]); node.connect(ctx.destination); node.connect(ctx.destination, 1); this.room = node;      // the second way out: the stand, as far as the engine leaves room for it (player.js)
        this.sound = 'worklet'; if (turn === this.turn) { this.node = node; if (this.outside) this.wire(); }
      } else {                                                    // plain http: browsers keep the better way for https
        const { Player } = await import('./player.js'); const p = new Player(ch.port1, ctx.sampleRate), node = ctx.createScriptProcessor(1024, 0, 2);
        node.onaudioprocess = e => p.pull(e.outputBuffer.getChannelData(0), e.outputBuffer.getChannelData(1)); node.connect(ctx.destination);
        this.sound = 'basic'; if (turn === this.turn) { this.node = node; if (this.outside) this.wire(); } target = 4096;
      }
      if (turn !== this.turn) return;
      const ok = await Promise.race([resumed.then(() => true), new Promise(r => setTimeout(() => r(false), 1000))]);
      if (turn !== this.turn) return;
      if (!ok || ctx.state !== 'running') { this.sound = 'blocked'; this.pending = [ch.port2, target]; this.send('silent'); return; }
      this.latency = ((ctx.outputLatency || ctx.baseLatency || 0) * 1000); this.send('audio', { port: ch.port2, target }, [ch.port2]);
    } catch (e) { console.warn('no sound:', e); this.sound = 'none'; this.send('silent'); }
  }
  async wake() {                                                  // after a call, or when the first tap did not count
    const ctx = this.ctx; if (!ctx) return; if (ctx.state !== 'running') await Promise.race([ctx.resume().catch(() => {}), new Promise(r => setTimeout(r, 600))]); if (ctx !== this.ctx) return;
    if (ctx.state !== 'running' && this.pending) { this.revive(); return; }                       // it will not come back: build a new one inside this touch
    if (this.pending && this.ctx.state === 'running') { const [port, target] = this.pending; this.pending = null; this.sound = this.ctx.audioWorklet ? 'worklet' : 'basic'; this.send('audio', { port, target }, [port]); }
  }
  hide(v) { this.send('pause', { v }); if (this.ctx) v ? this.ctx.suspend() : this.wake(); }
}
