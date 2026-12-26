// Clean sheets for pictures that are painted point by point (putImageData): clouds, sky, shafts of light.
// An iPhone may still be showing a canvas while we write new points into it; then for one picture a strip of it stands there half done, red and blue exchanged: a blue flash in an orange cloud (the owner's recording of 26 December).
// So nothing is ever written into a sheet that has been on show: the new points go on a clean one, the old one rests, and only then may it be written on again.
const REST = 250, LONG = 15000, MOST = 3e6, old = []; let held = 0;                    // ms a sheet rests; ms after which nobody wants it any more; points that may lie waiting (12 MB)
const now = () => performance.now(), size = q => q.can.width * q.can.height, wipe = q => { held -= size(q); q.can.width = q.can.height = 0; };
export function retire(can, g) { if (can && can.width) { const q = { can, g, at: now() }; old.push(q); held += size(q); } }
// a sheet of w x h that nobody is looking at; was: the one it takes the place of
export function clean(w, h, was, wasg) {
  const t = now(); if (was) retire(was, wasg); let at = -1; for (let i = 0; i < old.length; i++) { const q = old[i]; if (t - q.at < REST) break; if (at < 0 && q.can.width === w && q.can.height === h) at = i; }
  const hit = at >= 0 ? old.splice(at, 1)[0] : null; while (old.length && (t - old[0].at > LONG || held > MOST && t - old[0].at > REST)) wipe(old.shift());
  if (hit) { held -= size(hit); return hit; } const can = document.createElement('canvas'); can.width = w; can.height = h; return { can, g: can.getContext('2d') };
}
