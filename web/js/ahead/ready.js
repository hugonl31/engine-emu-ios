// While the view straight ahead is being built one sees how far it is (rule 348): a line of plain words and a thin bar. Nothing here is a clock: every share is counted from things that are there or still missing.
//   parts(ride)   [[words, share 0..1, weight] …] of a Ride (ride.js), or null when its picture is in full view or not wanted
//   Wait          .step(q, dt) once a picture; q: null (3D is not wanted) | { on: 1 (the picture is there) } | { parts } | { fail: words }      gives { show, k, text, fail }: k never falls while one picture is being built
const WORDS = [['Getting 3D ready', .06], ['Building the road', .26], ['Setting up houses and trees', .16], ['Painting the sky', .42], ['Bringing the cars', .1]];
export const START = [[WORDS[0][0], 0, 1]], LATE = .3, GIVE_UP = 30, CANNOT = 'This device has no 3D for web pages, so you stay in 2D';
const span = (map, from, to, size, f) => { let n = 0, a = 0; for (let k = Math.floor(from / size); k < Math.floor(to / size); k++) { n++; const q = map.get(k); if (q) a += f ? f(q) : 1; } return n ? a / n : 1; };
const built = q => { if (!q.n) return 1; let n = 0; for (const i of q.items) if (i !== undefined) n++; return Math.min(1, n / q.n); };
export const parts = (A, s, key) => {      // A: the picture (view.js) and what has reached the graphics chip of it (mirror.js)
  if (!A) return START; const M = A.mir, sky = M.sky, land = .67 * span(M.near, s - 30, s + 700, 100) + .33 * span(M.wood, s - 30, s + 700, 200), up = M.epoch > 0;
  const v = [M.forest === null ? 0 : 1, up ? land : 0, up ? span(M.near, s - 30, s + 260, 100, built) : 0, !sky ? 0 : sky.k[0] ? 1 : .96 * (sky.sofar || 0), M.cars.get(key)?.parts ? 1 : 0]; if (A.w.meet) return WORDS.map(([w, g], i) => [i === 1 ? 'Building the strip' : i === 2 ? 'Setting up the stands' : w, v[i], g]); return WORDS.map(([w, g], i) => [w, v[i], g]);
};
export class Wait {
  constructor() { this.off(); this.fail = ''; this.left = 0; }
  off() { this.t = 0; this.k = 0; this.word = 0; this.show = false; this.still = 0; this.text = ''; }
  say(words) { this.off(); this.fail = words; this.left = 6; }
  step(q, dt) {
    if (q?.fail) this.say(q.fail); if (this.left > 0) { this.left -= dt; if (q?.parts) this.left = 0; else return { show: true, k: 0, text: this.fail, fail: true, busy: false }; }
    if (!q || q.on || !q.parts) { if (this.t || this.k) this.off(); return { show: false, k: q?.on ? 1 : 0, text: '', fail: false, busy: false }; }
    this.t += dt; const l = q.parts, k = l.reduce((a, [, v, g]) => a + v * g, 0) / l.reduce((a, [, , g]) => a + g, 0); if (k > this.k + 1e-4) { this.k = Math.min(1, k); this.still = 0; } else this.still += dt;
    let i = l.findIndex(p => p[1] < .999); if (i < 0) i = l.length - 1; this.word = Math.max(this.word, Math.min(i, l.length - 1)); this.text = l[this.word]?.[0] || ''; if (this.t > LATE && this.k < .999) this.show = true;
    return { show: this.show, k: this.k, text: this.text, fail: false, busy: true, stuck: this.still > GIVE_UP };
  }
}
