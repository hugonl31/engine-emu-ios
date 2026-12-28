// The ends of the cabins of 0 to 8 (rule 342). How to read this: ../sides.js and room.js.
const STITCH = [176, 160, 92];
export default {
  // the wide-hipped coupe of 2010: a high door, a light insert that begins as a point at the front, switches and a bright loop to open it
  0: {
    near: { foot: [47, -18.4], top: [76, 46], wide: [9, 17], bow: 2, pillar: [30, 33, 35], end: [61, -20.6], belt: -25.4 }, far: { foot: [69, -17.4], top: [94, 26], wide: [6, 9], pillar: [30, 33, 35], end: [85.4, -20.4], belt: -21.2, away: 134 },
    col: [37, 40, 43], roll: [[108, 113, 117], 5], sail: [8, 7], mirror: { at: [79, -10.6], size: [17, 11], form: 'flag', col: 'body', foot: '68,-15 74,-14! 75,-20! 66,-21!' }, farMirror: { at: [89, -9.6], size: [11, 7.6], form: 'flag', col: 'body', foot: '81,-13 85,-12! 85,-17! 80,-17!' },
    also(P, near, far) { const r = [80.4, -29]; P.f(far.p(far.round(0, 0, 1).map((q, i) => [r[0] + 4 * Math.cos(i * .628), r[1] + 4 * Math.sin(i * .628)])), 'silver'); P.f(far.p(far.round(0, 0, 1).map((q, i) => [r[0] + 3.2 * Math.cos(i * .628), r[1] + 3.2 * Math.sin(i * .628)])), 'black'); for (const y of [-1.5, 0, 1.5]) P.l(far.p([[r[0] - Math.sqrt(9.6 - y * y), r[1] + y], [r[0] + Math.sqrt(9.6 - y * y), r[1] + y]], false), .4, [62, 67, 71], .9); },
    door(D) {
      const I = '5,6! 14,5.6 60,6.4! 60,17! 30,16 16,12.4 8,8.6'; D.f(I, [104, 109, 113]); D.g(I, [[0, 'black', .4], [.6, 'black', .1], [1, 'white', .1]]); D.ring(I, .45, 'black', .8);
      D.f('3,10! 7,10.4 15,14.6 18,18! 16,22 3,19!', [24, 26, 28]); for (const [b, h] of [[6, 13], [9.4, 15.2]]) { D.f(D.box(b, h, b + 2.6, h + 3, .5), 'black'); D.ring(D.box(b, h, b + 2.6, h + 3, .5), .25, 'grey', .6); }
      D.f(D.box(6, 22, 17, 28, 2.8), 'silver'); D.f(D.box(7, 23, 16, 27, 2), 'black'); D.f(D.box(9.6, 23.4, 14.8, 25.6, .8), 'chrome', .85, 1); D.l('18,19.6! 60,22!', .7, [92, 97, 101], .7, 3); D.f('18,20! 60,22.4! 60,28! 22,27', [24, 26, 28], 1, 3);
    },
  },
  // the red eight of 2009: leather in one sweep with its yellow seam, the handle low
  2: {
    near: { foot: [46, -20.4], top: [79, 46], wide: [9, 17], bow: 3, pillar: [24, 26, 29], end: [61.5, -22.6], belt: -27.6 }, far: { foot: [66, -19.6], top: [94, 26], wide: [6, 9], pillar: [24, 26, 29], end: [80, -22], belt: -24, away: 126 },
    col: [30, 32, 35], roll: [[88, 93, 98], 5.4], sail: [7, 7], mirror: { at: [79, -13.4], size: [17, 9.6], form: 'egg', col: 'body', foot: '68,-20 73,-15 76,-18! 72,-24! 67,-24!', arm: 'black' }, farMirror: { at: [89, -11.6], size: [10, 6.6], form: 'egg', col: 'body', foot: '81,-17 84,-13 86,-14! 83,-19! 80,-19!', arm: 'black' },
    also(P, near, far) { P.f(far.p('67.6,-22.4! 75.4,-22.6 77.6,-24.6 77.8,-33.8! 76.4,-35.4 69,-34.4! 67.4,-31'), [96, 102, 107]); P.f(far.p('68.8,-23.7! 74.8,-23.9 76.3,-25.4 76.4,-33! 75.4,-34.1 70,-33.3! 68.6,-30.4'), 'black'); for (let y = -26.4; y > -33; y -= 1.8) P.l(far.p([[69, y], [76.2, y - .4]], false), .35, [60, 66, 70], .9); },
    door(D) {
      D.l('-4,6.4! 14,6 60,7!', .3, STITCH, .75); D.f('3,9! 20,8.4 60,9.4! 60,18! 26,18.6 8,20 4,16', [38, 41, 45]); D.ring('3,9! 20,8.4 60,9.4! 60,18! 26,18.6 8,20 4,16', .4, 'black', .7); D.l('4,16 8,20.8 26,19.6 60,19!', .3, STITCH, .6);
      D.f(D.box(11, 10.6, 21, 15, 2), 'black'); D.g('12,12! 20,11.6 20.4,13 12.6,14!', [[0, [104, 110, 115]], [1, [178, 184, 188]]], 1.4); D.f('10,22! 60,21! 60,27! 24,28 12,26', [22, 24, 26], 1, 4); D.l('10,22! 60,21!', .6, [100, 106, 111], .6, 4);
    },
  },
  // the wedge of 2014: flat pillars, a small fixed pane, a silver wing as handle and the speaker below it
  // the V10 of 2009: a card of leather with one long arch in it, a bright handle, the black bow one pulls it shut with
  46: {
    near: { foot: [46.6, -20], top: [86, 40], wide: [10, 15], bow: 1, pillar: [30, 32, 35], end: [66, -23.4], belt: -28 }, far: { foot: [66, -19.8], top: [97, 26], wide: [7, 10], pillar: [30, 32, 35], end: [83, -21.8], belt: -23, away: 130 },
    col: [36, 39, 42], roll: [[92, 97, 102], 4.2], sail: [6, 7], mirror: { at: [79, -14], size: [16, 10.4], form: 'egg', col: 'body', foot: '70,-22 74,-17! 77,-17! 78,-25! 71,-25!' }, farMirror: { at: [90, -12], size: [9.4, 6.6], form: 'egg', col: 'body' }, farSail: [4, 5],
    door(D) {
      D.l('-2,5.4! 60,5.4!', .4, 'black', .7); D.f('4,8! 24,7.4 60,8! 60,30! 26,31 9,24', [44, 47, 50]); D.g('4,8! 24,7.4 60,8! 60,30! 26,31 9,24', [[0, 'white', .08], [.5, 'white', 0], [1, 'black', .3]]); D.ring('4,8! 24,7.4 60,8! 60,30! 26,31 9,24', .4, 'black', .75);
      D.f('7,10! 17,9.4! 19.6,12.4! 15.4,14.6 9.4,14!', [30, 32, 34], 1, 1.5); D.f('8.6,10.8! 17,10.4! 18.4,12.2! 14.6,13.2 10.4,12.8!', [184, 191, 195], 1, 1.5); D.l('24,12! 27,19 36,22.6 48,22.4 60,21!', 3, [17, 19, 20], 1, 4); D.l('24.8,11.6! 27.8,18 36,21.2 48,21 60,19.6!', .5, [140, 147, 152], .7, 4);
      D.f(D.round(15, 24.6, 5.4), [28, 30, 32]); for (const r of [2, 3.6]) D.ring(D.round(15, 24.6, r), .3, [84, 90, 94], .6); D.f('8,36! 60,35! 60,46! 14,46', [26, 28, 30]); D.ring('8,36! 60,35! 60,46! 14,46', .35, 'black', .8);
    },
  },
  3: {
    near: { foot: [45.4, -19.6], top: [88, 40], wide: [10, 15], bow: 1, pillar: [24, 26, 29], end: [68.6, -23.4], belt: -27.2 }, far: { foot: [64, -19.4], top: [98, 26], wide: [6, 9], pillar: [24, 26, 29], end: [82.4, -21.6], belt: -23, away: 130 },
    col: [32, 35, 38], roll: [[94, 99, 104], 4], post: [66.6, 68.4, 7.4, 1.3, 'black'], farPost: 0, mirror: { at: [81, -13.6], size: [15, 9], form: 'flag', col: 'body', foot: '74,-20 78,-16 81,-18! 78,-24! 74,-24!', arm: 'black' }, farMirror: { at: [90, -11], size: [9, 6], form: 'flag', col: 'body' },
    door(D) {
      D.f('3,7! 60,7! 60,16! 24,15 8,18!', [50, 53, 57]); D.ring('3,7! 60,7! 60,16! 24,15 8,18!', .4, 'black', .7); D.l('2,5.6! 60,5.6!', .3, [150, 156, 160], .5);
      D.f('7,11! 19,10.4! 22,13.6! 17,16 12,15.4!', [150, 156, 160], 1, 1.5); D.f('10,12! 18,11.6! 20,13.4! 16.4,14.8 13,14.4!', 'black', .85, 1.5); D.f('10,16! 18,16! 25,24! 60,25! 60,29! 22,28.6 15,24', [128, 134, 139], 1, 3); D.g('10,16! 18,16! 25,24! 60,25! 60,29! 22,28.6 15,24', [[0, 'black', .5], [1, 'white', .1]], 3); D.f('2,21! 11,21! 16,33! 4,34!', [19, 21, 23]); D.ring('2,21! 11,21! 16,33! 4,34!', .35, [90, 96, 100], .6);
    },
  },
  // the long twelve of 2017: black above, tan below, as its dashboard
  4: {
    near: { foot: [46.4, -20.6], top: [79, 46], wide: [9, 17], bow: 3, pillar: [26, 28, 31], end: [61.4, -22.8], belt: -27.6 }, far: { foot: [66, -19.8], top: [94, 26], wide: [6, 9], pillar: [26, 28, 31], end: [83, -21], belt: -23, away: 128 },
    col: [29, 31, 34], roll: [[92, 97, 102], 5.4], sail: [7, 7], mirror: { at: [79, -13.4], size: [17, 9.6], form: 'egg', col: 'body', foot: '68,-20 73,-15 76,-18! 72,-24! 67,-24!', arm: 'black' }, farMirror: { at: [90, -11.4], size: [9, 6.2], form: 'egg', col: 'body', arm: 'black' },
    door(D) {
      const T = '-6,16.6! 8,16.4 24,18 60,18.4! 60,50! -8,50!'; D.f(T, [168, 108, 66]); D.g(T, [[0, 'black', .8], [.55, 'black', .42], [1, 'black', .06]]); D.l('-6,16.6! 8,16.4 24,18 60,18.4!', .45, 'black', .8); D.l('-4,6.4! 14,6 60,7!', .3, [160, 104, 66], .8);
      D.f(D.box(9, 8.8, 20, 13.4, 2), 'black'); D.g('10,10.2! 19,9.8 19.4,11.2 10.6,12.4!', [[0, [104, 110, 115]], [1, [178, 184, 188]]], 1.4); D.f('8,19! 60,20! 60,25! 22,25.4 10,23', [26, 28, 31], 1, 4); D.l('8,19! 60,20!', .6, [110, 116, 120], .6, 4);
    },
  },
  // the last air-cooled six: a slim upright pillar, a thick roll of leather, the long rest with the box under it
  6: {
    near: { foot: [44.8, -19.4], top: [67, 46], wide: [8.6, 14], pillar: [26, 28, 30], frame: [2, [18, 20, 22]], end: [59.6, -21.8], belt: -28.4 }, far: { foot: [64, -18.8], top: [92, 40], wide: [5, 8], pillar: [26, 28, 30], frame: [1.2, [18, 20, 22]], end: [80, -20.6], belt: -23.6, away: 122 },
    col: [34, 36, 39], roll: [[102, 107, 111], 5], sail: [9, 9], mirror: { at: [76, -13.6], size: [16, 11.4], form: 'drop', col: 'body', foot: '65,-19 70,-16! 71,-23! 65,-24!' }, farMirror: { at: [89, -11.4], size: [10, 7.4], form: 'drop', col: 'body', foot: '82,-16 85,-14! 85,-18! 82,-18!' },
    door(D) {
      D.l('-6,6.2! 60,6.2!', .5, 'black', .75); D.f(D.box(10, 9, 20, 13.6, 2), 'black'); D.g('11,10.2! 19,10.2! 19,12.6 12,12.8!', [[0, [62, 66, 70]], [1, [120, 126, 130]]], 1.4); D.f(D.round(4.4, 10.6, 1.8), 'black'); D.ring(D.round(4.4, 10.6, 1.8), .3, 'grey', .7);
      D.f('8,16.6! 60,16.6! 60,23! 14,23.4 9,21', [52, 55, 59], 1, 5); D.g('8,16.6! 60,16.6! 60,23! 14,23.4 9,21', [[0, 'black', .55], [.7, 'black', .05], [1, 'white', .1]], 5); D.f('3,26! 60,26! 60,42! 5,42!', [24, 26, 28], 1, 3); D.l('3,26! 60,26!', .5, [96, 101, 105], .5, 3); D.f(D.round(1.6, 34, 5.4), [20, 22, 23]);
    },
  },
  // the big coupe of 1993, wheel on the right: the arch of the panel ends before the door; round speaker, the opener deep below
  7: {
    near: { foot: [49, -17.6], top: [77, 40], wide: [9, 16], bow: 3, pillar: [27, 29, 31], end: [66.6, -24], belt: -29, down: '66.6,-24! 70.6,-29.4 73.2,-38 75.2,-50 75.8,-64!' }, far: { foot: [66, -20], top: [94, 26], wide: [6, 9], pillar: [27, 29, 31], end: [86.4, -22.6], belt: -23, edge: 100, away: 140 },
    col: [32, 34, 37], roll: [[96, 101, 105], 5], sail: [8, 8], mirror: { at: [81.6, -13.6], size: [14.6, 11], form: 'egg', col: 'body', foot: '71,-19 76,-16! 77,-23! 71,-24!' }, farMirror: { at: [87.6, -13], size: [11, 8], form: 'egg', col: 'body', foot: '80,-18 84,-15! 84,-21! 80,-21!' }, farSail: [6, 6, 'coal'],
    door(D, P, far) { if (far) return; D.l('-6,6! 60,6!', .5, 'black', .75); D.f(D.round(9, 15, 6.4), [22, 24, 26]); D.ring(D.round(9, 15, 6.4), .5, [84, 89, 93], .6); D.ring(D.round(9, 15, 4.6), .3, 'black', .8); D.f(D.box(4, 24, 14, 29, 2), 'black'); D.f(D.box(6, 25, 13, 27, 1), [110, 116, 120], .9, 1); D.f('15,22! 60,20! 60,26! 18,28', [46, 49, 52], 1, 4); D.l('15,22! 60,20!', .5, [112, 117, 121], .5, 4); },
  },
  // ---- bare race cars: no lining, no arm rests ----
  // the strip car with the blower: alloy sheet on rivets, bars of the cage across the door, plastic pane, the lever of the parachute
  1: {
    near: { foot: [44, -16.4], top: [52, 46], wide: [13, 14], pillar: [24, 26, 28], cover: 0, end: [59, -18], belt: -25, down: '59,-18! 59.6,-22 59.6,-40 58,-64!' }, far: { foot: [73, -14.6], top: [80, 40], wide: [9, 10], pillar: [24, 26, 28], cover: 0, end: [85, -17.6], belt: -18.4, away: 126 },
    col: [118, 124, 128], mirror: 0,
    door(D) { D.g(D.strip(0, 60), [[0, 'black', .74], [.6, 'black', .4], [1, 'black', .06]]); D.l('0,3! 60,3!', .4, 'black', .7); D.l('24,3! 24,60!', .4, 'black', .7); D.l('24.6,3! 24.6,60!', .25, [176, 182, 186], .4); for (let b = 2; b < 60; b += 5) D.f(D.round(b, 1.5, .5), [184, 190, 194]); for (let h = 6; h < 44; h += 5) { D.f(D.round(22.4, h, .5), [184, 190, 194]); D.f(D.round(2, h, .5), [184, 190, 194]); } D.f(D.box(9, 6.4, 18, 10, 1), 'black'); D.l('10,8.2! 17,8.2!', 1.1, 'red', .9, 2); },
    after(D, P, far) {
      if (D.bare) return; const m = far ? 28 : 0, F = D.p([[50, 48, true], [45, 24], [42, 6], [42, -8], [46, -16, true], [52, -20, true], [60, -20.4, true], [60, -17, true], [57, -9], [57, 6], [60, 20], [69, 48, true]].map(([u, v, c]) => [u + m, v, c])); P.f(F, [24, 26, 28]); P.gx(F, D.s * (42 + m), D.s * (62 + m), [[0, 'black', .3], [.5, 'black', 0], [1, [150, 156, 160], .2]]); P.l(D.p([[50 + m, 46], [45 + m, 24], [42 + m, 6], [42 + m, -8], [46 + m, -16]], false), .5, [70, 75, 79], .8); for (const [x, y] of [[46.8, 24], [44.6, 14], [43.8, 4], [44, -6]]) P.f(D.p(D.round(0, 0, .7).map(([a, b]) => [x + 1.2 + m + a, y + b])), 'silver');
      if (far) return; const tube = (t, w) => { P.l(D.p(t, false), w + .7, 'black', .6); P.l(D.p(t, false), w, [92, 98, 103], 1); P.l(D.p(t.map(([u, v]) => [u - w * .16, v + w * .16]), false), w * .3, [158, 165, 170], .7); };
      tube([[72, 48], [63, 14], [60.6, -14], [61, -64]], 3.4); tube([D.at(12, 13, 8), D.at(56, 24, 8)], 3.4); tube([D.at(12, 30, 8), D.at(50, 18, 8)], 3.2);
    },
  },
  // the single-seater: open to the sky. The padded collar comes forward along the edge of the tub, small mirrors stand on it on one short blade each
  5: {
    open: true, bare: true, near: { foot: [50, -20], top: [80, 46], end: [62, -26], belt: -30 }, far: 'same',
    door(D, P) {
      const { O } = D; const B = D.p('54.6,-25! 57.6,-19.6 61,-14.4! 65,-14.4! 62.4,-19 60.6,-26!'); O.f(B, 'body'); O.g(B, -26, -14, [[0, 'black', .2], [1, 'black', .55]]); O.l(B, .3, 'black', .7); D.mirror({ at: [64.6, -11.8], size: [16, 8], form: 'flag', col: 'body', rim: .84, flank: 'body' });
      P.l(D.p('46,-22.6 58,-25.6 74,-28 104,-30', false), .4, 'black', .5); P.l(D.p('70,-27.6! 76,-38! 104,-43!', false), .35, 'black', .45); for (const [u, v] of [[72.4, -30], [75, -35.4], [84, -37.6]]) P.f(D.p(D.round(0, 0, .55).map(([a, b]) => [u + a, v + b])), 'silver', .8);
      const C = D.p('49,-29.4! 58,-32.4 70,-37.6 84,-44 104,-51! 104,-64! 84,-64! 74,-51 62,-40 52,-32.8!'); P.f(C, [46, 50, 54]); P.g(C, -64, -29, [[0, 'black', .8], [.5, 'black', .3], [1, [132, 138, 143], .45]]); P.l(C, .4, 'black', .8); P.l(D.p('52,-31 64,-36.4 80,-44.4 104,-54.6', false), .3, 'black', .7); P.l(D.p('76,-41! 73.6,-48.6!', false), .4, 'black', .7);
    },
  },
  // the short rally car of 1985: painted metal, white tubes of the cage, a flat card on the door with a strap, pane of plastic with a slide
  8: {
    near: { foot: [45.6, -17.6], top: [82.6, 46], wide: [13, 18], bow: 1, pillar: [92, 97, 100], cover: 0, end: [61, -20], belt: -27, down: '61,-20! 61.6,-24 61.6,-40 60,-64!' }, far: { foot: [73, -15.4], top: [102, 24], wide: [8, 11], pillar: [92, 97, 100], cover: 0, end: [86.4, -17], belt: -18, away: 130 },
    col: [226, 229, 230], mirror: { at: [77, -13], size: [11.6, 11.6], form: 'round', col: 'black', foot: '72,-25! 73,-18! 76,-17! 76,-26!' }, farMirror: 0,
    before(D, P, far) { if (!far) { P.l(D.p([[70, -3], [100, -4.6]], false), .7, [150, 158, 163], .8); P.l(D.p([[84, -3.6], [84.4, -24]], false), .7, [150, 158, 163], .8); } },
    door(D) { D.g(D.strip(0, 60), [[0, 'black', .82], [.6, 'black', .5], [1, 'black', .06]]); const I = '4,6! 60,6! 60,60! 5,60!'; D.f(I, [44, 47, 50]); D.g(I, [[0, 'black', .6], [1, 'black', 0]]); D.ring(I, .5, 'black', .8); for (const [b, h] of [[6, 8], [20, 8], [34, 8], [48, 8], [6, 22], [6, 36]]) D.f(D.round(b, h, .6), 'silver'); D.l('16,13! 20,17.4 34,17.4 38,13!', 2, [178, 38, 30], 1, 3); D.f(D.box(8, 11, 13, 14, .8), 'black'); D.l('9,12.6! 13,12.6!', .9, 'silver', 1, 2); },
    after(D, P, far) { const tube = (t, w) => { P.l(D.p(t, false), w + .6, 'black', .35); P.l(D.p(t, false), w, [168, 173, 176], 1); P.l(D.p(t, false), w * .72, [204, 208, 210], 1); P.l(D.p(t, false), w * .3, [236, 239, 240], .8); }; if (far) return tube([[108, 34], [92, 8], [79, -17.2], [81, -64]], 2.8); tube([D.at(-1, 16, 9), D.at(54, 25, 9)], 3.4); tube([[96, 42], [75, 12], [62, -6], [51, -17.6], [56, -64]], 3.6); },
  },
};
