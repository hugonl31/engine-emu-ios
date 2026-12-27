// Drivers: everybody who plays on this phone has a career, times, setups and settings of their own. Nothing is ever overwritten by starting anew.
const G = 'ee.drivers', read = (k, d) => { try { return JSON.parse(localStorage.getItem(k)) ?? d; } catch { return d; } }, write = (k, v) => { try { localStorage.setItem(k, JSON.stringify(v)); return true; } catch { return false; } };
const all = () => { const d = read(G, null); return d && d.list?.length ? d : { now: 0, next: 1, list: [{ id: 0, name: 'Driver 1', at: 0 }] }; };
const pre = id => id ? `ee.d${id}.` : 'ee.', mine = (id, k) => k.startsWith(pre(id)) && k !== G && (id || !/^ee\.d\d+\./.test(k));
const keys = id => Object.keys(localStorage).filter(k => mine(id, k));
const TAKE = ['ui', 'level', 'rules', 'show', 'ctl', 'mix', 'mic', 'vol', 'talk', 'pad', 'tourset', 'preview', 'second', 'third', 'fourth', 'fifth'];     // a new driver finds the settings as they were
let D = all();
export const store = { get: (k, d) => read(pre(D.now) + k, d), set: (k, v) => write(pre(D.now) + k, v) };
export const drivers = {
  list: () => D.list.map(p => ({ ...p, now: p.id === D.now, stats: read(pre(p.id) + 'stats', {}), career: read(pre(p.id) + 'career', null) })),
  get now() { return D.list.find(p => p.id === D.now) || D.list[0]; },
  save() { return write(G, D); },
  use(id) { if (!D.list.some(p => p.id === id)) return false; D.now = id; this.now.at = Date.now(); return this.save(); },
  add(name) { const id = D.next++, from = pre(D.now), n = (name || '').trim().slice(0, 18) || `Driver ${id + 1}`; for (const k of TAKE) { const v = localStorage.getItem(from + k); if (v != null) localStorage.setItem(pre(id) + k, v); } D.list.push({ id, name: n, at: Date.now() }); D.now = id; this.save(); return id; },
  rename(name) { const n = (name || '').trim().slice(0, 18); if (n) { this.now.name = n; this.save(); } return this.now.name; },
  remove(id) { if (D.list.length < 2) return false; for (const k of keys(id)) localStorage.removeItem(k); D.list = D.list.filter(p => p.id !== id); if (D.now === id) D.now = D.list[0].id; return this.save(); },
  copy() { return JSON.stringify({ app: 'Engine EMU', v: 1, name: this.now.name, data: Object.fromEntries(keys(D.now).map(k => [k.slice(pre(D.now).length), localStorage.getItem(k)])) }); },
  // A saved copy always comes back as an extra driver, so it can never replace anything.
  paste(text) { let o; try { o = JSON.parse(text); } catch { return false; } if (o?.app !== 'Engine EMU' || !o.data || typeof o.data !== 'object') return false; const id = D.next++; for (const [k, v] of Object.entries(o.data)) if (typeof v === 'string' && /^[\w.\-]{1,40}$/.test(k)) { try { JSON.parse(v); } catch { continue; } localStorage.setItem(pre(id) + k, v); } D.list.push({ id, name: String(o.name || 'Driver').slice(0, 18), at: Date.now() }); D.now = id; this.save(); return true; },
};
