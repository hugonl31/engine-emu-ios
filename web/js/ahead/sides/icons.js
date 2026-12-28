// The ends of the cabins of 25 to 34 (rule 342). How to read this: ../sides.js and room.js.
const BLACK = [22, 24, 26], speaker = (D, b, h, r, col = [16, 18, 19]) => { D.f(D.round(b, h, r), col); D.ring(D.round(b, h, r), .45, [90, 95, 99], .5); D.ring(D.round(b, h, r * .72), .3, 'black', .8); };
const crank = (D, b, h, x, y, col = 'silver', tip = 'black') => { D.f(D.round(b, h, 2.4), 'coal', 1, 1); D.ring(D.round(b, h, 2.4), .3, 'grey', .8, 1); D.l([[b, h], [b + x, h + y]], 1.8, col, 1, 3); D.l([[b - .3, h], [b + x - .3, h + y]], .3, 'white', .3, 3); D.f(D.round(b + x, h + y, 2), tip, 1, 6); D.ring(D.round(b + x, h + y, 2), .3, 'grey', .7, 6); };
const far = (v, x = 0) => ({ foot: [71 + x, v], top: [98 + x, 24], wide: [7, 9], end: [82 + x, v - .8], belt: v - 1.6, away: 128 });
export default {
  // the square coupe of 1999, wheel on the right: smooth black door, cloth in the middle, opener in a bright bowl
  25: {
    near: { foot: [48.4, -24], top: [70, 46], wide: [9.6, 14], pillar: BLACK, end: [59, -25.8], belt: -34.6 }, far: { ...far(-21.4), pillar: BLACK },
    col: [33, 36, 39], roll: [[88, 93, 98], 5], sail: [8, 8], mirror: { at: [76.6, -15.6], size: [18, 11.4], form: 'box', foot: '65,-21 70,-18! 71,-25! 65,-26!' }, farMirror: { at: [88.6, -12], size: [10, 7], form: 'box' }, farSail: [5, 5],
    door(D) { D.l('-2,6.4! 60,6.4!', .45, 'black', .75); const I = '20,8.6! 60,8! 60,17! 27,18 21,14'; D.f(I, [62, 66, 71]); D.g(I, [[0, 'black', .5], [1, 'black', .12]]); D.ring(I, .4, 'black', .7); D.f(D.box(7, 9, 18, 14, 2.2), 'black'); D.f(D.box(9, 10, 17, 12.4, 1.1), 'silver', 1, 1.3); D.f('8,19! 60,18.4! 60,24.6! 24,26.6 10,23.6', [27, 30, 33], 1, 5); D.l('8,19! 60,18.4!', .6, [104, 110, 115], .55, 5); for (const b of [13, 17]) D.f(D.box(b, 19.8, b + 3, 21.6, .5), [62, 67, 71], 1, 5.4); speaker(D, 4, 31, 6.4); },
  },
  // the fast saloon of 1985: black leather in pleats, opener at the back of the rest, small sail with the mirror
  26: {
    near: { foot: [47.6, -23.2], top: [65.6, 46], wide: [9.4, 13], pillar: BLACK, frame: [2, [30, 32, 34]], end: [59, -24.8], belt: -33.6 }, far: { ...far(-23.2, 2), pillar: BLACK },
    col: [32, 34, 37], roll: [[86, 91, 96], 5], sail: [8, 8], mirror: { at: [77, -15.4], size: [17, 11], form: 'box', foot: '66,-21 70,-18! 71,-24! 66,-25!' }, farMirror: { at: [89, -13.4], size: [9, 6.6], form: 'box' }, farSail: [4.4, 5],
    door(D) { D.l('-2,6! 60,6!', .45, 'black', .75); for (const h of [9, 11.4, 13.8, 16.2]) { D.l([[8, h], [60, h]], .4, 'black', .6); D.l([[8, h + .5], [60, h + .5]], .25, [92, 97, 102], .35); } D.f(D.box(20, 9.4, 31, 14.6, 1.6), 'black'); D.f(D.box(21.4, 10.4, 29.6, 12.8, .8), [104, 109, 113], 1, 1.4); D.f('6,16! 11,15.6 15,19.6 22,20.4! 60,20! 60,26! 18,27 8,22', [27, 29, 32], 1, 5); D.l('6,16! 11,15.6 15,19.6 22,20.4! 60,20!', .6, [106, 111, 116], .55, 5); D.f('2,29! 60,29! 60,46! 4,46!', [20, 22, 24], 1, 2); D.l('2,29! 60,29!', .5, [88, 93, 97], .5, 2); },
  },
  // the racing coupe of 1962: bare grey sheet metal with one long pressing as a pocket, pane of plastic, no more than needed
  27: {
    near: { foot: [46, -22], top: [62.2, 46], wide: [8.4, 11], pillar: [150, 156, 160], frame: [2.2, 'body'], end: [57.6, -23.4], belt: -32.4 }, far: { ...far(-21.8), pillar: [150, 156, 160], frame: [1.2, 'body'] },
    col: [108, 113, 117], roll: [[170, 176, 180], 2.6], mirror: { at: [79, -15], size: [10, 10], form: 'round', col: 'chrome', arm: 'chrome', foot: '76,-29! 77.4,-20! 80,-20! 80.6,-30!' }, farMirror: 0,
    door(D) { D.g(D.strip(0, 60), [[0, 'black', .72], [.6, 'black', .34], [1, 'black', .06]]); const I = '9,9 15,6.6 60,7! 60,21! 17,20.6 10,17'; D.f(I, [62, 66, 70]); D.g(I, [[0, 'white', .1], [.4, 'black', .1], [1, 'black', .55]]); D.ring(I, .5, [160, 166, 170], .6); D.l('12,14.6 24,17 60,17.6!', .5, 'black', .7); D.l('4,26! 60,27!', .5, 'black', .5); D.l('4,26.6! 60,27.6!', .3, [170, 176, 180], .4); D.f(D.round(6, 11, 1.5), 'steel', 1, 1); D.l('6,11! 12.6,9.4!', 1.1, 'steel', 1, 2); for (const [b, h] of [[3, 5], [4, 22], [24, 24], [44, 24.4]]) D.f(D.round(b, h, .55), [168, 174, 178]); },
  },
  // the little wide one of 1980, red within: red cloth, black rest with its hollow, square mirrors
  28: {
    near: { foot: [46, -23.4], top: [62.8, 46], wide: [7.4, 11], pillar: [140, 26, 22], frame: [2, 'black'], end: [61, -24.4], belt: -34 }, far: { ...far(-23.4, 1), pillar: [140, 26, 22], frame: [1.2, 'black'] },
    col: [146, 28, 23], roll: [[206, 84, 70], 4.4, .6], mirror: { at: [78, -16.4], size: [16, 10.6], form: 'box', foot: '69,-20 72,-18! 72,-24! 69,-25!' }, farMirror: { at: [89, -14.4], size: [9, 6.4], form: 'box' },
    door(D) { D.g(D.strip(0, 60), [[0, 'black', .8], [.55, 'black', .5], [1, 'black', .08]]); D.l('-2,5! 60,5!', .5, [60, 8, 8], .9); const I = '2,7! 60,7! 60,40! 5,40!'; D.f(I, [120, 22, 19]); D.g(I, [[0, 'black', .62], [.7, 'black', .2], [1, 'black', 0]]); D.ring(I, .5, [60, 8, 8], .9); D.f(D.box(7, 8.4, 19, 14, 1), 'black'); D.ring(D.box(7, 8.4, 19, 14, 1), .3, [92, 97, 101], .6); D.f(D.box(10, 9.8, 17.6, 12.2, .8), [70, 75, 79], 1, 1); for (const h of [22, 24.4]) D.l([[22, h], [60, h]], .45, [60, 8, 8], .8); crank(D, 13, 26, .8, -7.4, [34, 37, 40]); },
  },
  // the wedge of the forest stages, 1974: the door is one shell with a bin deep enough for a helmet, the pane turns down on a knob
  29: {
    near: { foot: [54.6, -21.4], top: [85, 46], wide: [7, 12], pillar: BLACK, end: [65.6, -22.8], belt: -29.6 }, far: { ...far(-24.2, 1), top: [104, 24], pillar: BLACK },
    col: [40, 42, 45], roll: [[104, 109, 113], 4], mirror: { at: [79.6, -13.6], size: [14, 9.4], form: 'box', col: 'black', foot: '74,-25! 76,-18! 80,-18! 80,-26!' }, farMirror: 0,
    door(D) { const I = '4,11 9,9.4 60,9! 60,60! 16,60! 9,44 5,26'; D.f(I, [15, 16, 18]); D.ring(I, 1, [70, 74, 78], .75); D.g('5,12! 60,10! 60,20! 6,20!', [[0, 'black', 0], [1, 'black', .5]]); D.l('12,36 30,38 60,38!', .4, [54, 58, 62], .6); D.f(D.round(7, 5.4, 2.2), 'black', 1, 3); D.ring(D.round(7, 5.4, 2.2), .4, 'silver', .7, 3); D.f(D.box(15, 4.6, 23, 7.4, 1), 'steel', .9, 1.2); },
  },
  // the tin snail: a thin door of sheet metal with a grey card on it, a little lever, the flap of the window in the middle
  30: {
    near: { foot: [47.2, -23.8], top: [58.8, 46], wide: [8, 9], pillar: 'dark', frame: [1.6, 'black'], end: [57.6, -24.2], belt: -34 }, far: { ...far(-22.6, 1), pillar: 'dark', frame: [1, 'black'], top: [88, 24] },
    col: 'body', roll: [[255, 255, 255], 2.4, .2],
    before(D, P, isFar) { const p = isFar ? [[78, -6], [104, -7]] : [[56, -5], [100, -10]]; P.l(D.p(p, false), 1.7, 'dark', 1); P.l(D.p(p.map(([u, v]) => [u, v - .9]), false), .5, 'black', .9); if (!isFar) { P.f(D.p('78,-6.2! 82.4,-6.8! 82.2,-9.6! 78.2,-9!'), 'black'); } },
    mirror: { at: [74, -17.4], size: [12, 10], form: 'round', col: 'grey', arm: 'grey', foot: '66,-29! 67.4,-22! 69.4,-21! 69,-30!' }, farMirror: 0,
    door(D) { D.g(D.strip(0, 60), [[0, 'black', .7], [.7, 'black', .42], [1, 'black', .1]]); const I = '4,6! 60,6! 60,60! 6,60!'; D.f(I, [72, 75, 78]); D.g(I, [[0, 'black', .75], [.7, 'black', .4], [1, 'black', .1]]); D.ring(I, .5, 'black', .8); D.l('6,24! 60,24!', .5, 'black', .7); D.l('6,24.6! 60,24.6!', .3, [120, 124, 128], .4); D.f(D.box(8, 9, 14, 13, 1.4), 'black'); D.l('11,11! 18,11.6!', 1.4, 'steel', 1, 2); D.l('24,12! 25,16 38,16 39,12!', 1.2, 'black', 1, 3); },
  },
  // the box-winged saloon of 1986: pleated panel, black crank before the opener, the rest that rises to a pull
  31: {
    near: { foot: [45.2, -22.6], top: [64.4, 46], wide: [9.4, 13], pillar: BLACK, frame: [2, [30, 32, 34]], end: [59.4, -24.4], belt: -33.6 }, far: { ...far(-22), pillar: BLACK },
    col: [32, 34, 37], roll: [[86, 91, 96], 5], sail: [8, 8], mirror: { at: [77, -15.4], size: [17, 11], form: 'box', foot: '66,-21 70,-18! 71,-24! 66,-25!' }, farMirror: { at: [88.6, -13], size: [10, 7], form: 'box' }, farSail: [5, 5],
    door(D) { D.l('-2,5.4! 60,5.4!', .45, 'black', .75); const I = '3,7! 60,7! 60,18! 5,18!'; D.f(I, [44, 47, 51]); for (const h of [9.2, 11.4, 13.6, 15.8]) { D.l([[4, h], [60, h]], .4, 'black', .65); D.l([[4, h + .5], [60, h + .5]], .25, [104, 109, 114], .4); } D.ring(I, .4, 'black', .7); D.f(D.box(22, 8.6, 32, 13.8, 1.4), 'black'); D.f(D.box(23.4, 9.8, 30.4, 12, .8), [92, 97, 101], 1, 1.3); crank(D, 9, 11.4, 4, 7.6, BLACK); D.f('16,20! 22,16.8 28,17.6 33,20.4! 60,20! 60,26! 24,27.4 17,25', [26, 28, 31], 1, 5); D.l('16,20! 22,16.8 28,17.6 33,20.4! 60,20!', .6, [106, 111, 116], .6, 5); speaker(D, 5, 30, 5.6); },
  },
  // the winged saloon of 1990: smooth and square, a bright lever, a strip of dark wood, the pocket low down
  32: {
    near: { foot: [47.6, -22], top: [65.6, 46], wide: [9.4, 13], pillar: BLACK, frame: [2, [30, 32, 34]], end: [59, -23.6], belt: -32.6 }, far: { ...far(-22), pillar: BLACK },
    col: [35, 38, 41], roll: [[90, 95, 100], 5], sail: [9, 9], mirror: { at: [77, -15], size: [17, 12], form: 'box', foot: '66,-21 70,-18! 71,-24! 66,-25!' }, farMirror: { at: [88.6, -13], size: [10, 8], form: 'box' }, farSail: [5, 5],
    door(D) { D.f('2,6! 60,6! 60,9.4! 3,9.4!', [62, 38, 22]); D.l('2,6.4! 60,6.4!', .3, [140, 96, 62], .5); D.ring('2,6! 60,6! 60,9.4! 3,9.4!', .35, 'black', .8); D.f(D.box(8, 11, 18.4, 15.6, 1.4), 'black'); D.f('9.4,12! 17.4,11.8! 17.4,13.6 10,14!', 'chrome', .85, 1.6); D.f('6,19 12,17.6 18,19.4 24,20! 60,19.6! 60,26! 20,27 8,24', [27, 29, 32], 1, 5); D.l('6,19 12,17.6 18,19.4 24,20! 60,19.6!', .6, [108, 113, 118], .55, 5); D.f('3,30! 60,30! 60,46! 5,46!', [21, 23, 25], 1, 3); D.l('3,30! 60,30!', .5, [90, 95, 99], .5, 3); },
  },
  // three seats, the driver in the middle: both ends alike, the dash is a shelf of suede, the thin carbon door swings up; two screens do the work of mirrors
  33: {
    near: { foot: [52.4, -22.9], top: [84.6, 46], wide: [8, 14], pillar: BLACK, bow: 1, end: [80, -22.8], belt: -24.3, away: 108, down: '80,-22.8! 81.4,-24.6 79,-34 74,-45 71,-64!' }, far: 'same',
    col: [30, 32, 35], roll: [[96, 101, 106], 3.4], mirror: 0,
    door(D) { const I = '-14,12! 60,10! 60,60! -14,60!'; D.f(I, [22, 24, 26]); for (let i = 0; i < 8; i++) D.l([[-8 + i * 7, 14], [-14 + i * 7, 58]], .5, [46, 50, 54], .5); D.l('-10,11.6! 60,9.6!', .6, [58, 62, 66], .8); D.f('8,14! 22,13! 24,17! 11,18.4!', 'black', 1, 1); D.l('10,14.8! 21.6,14!', .8, 'silver', .9, 2); },
  },
  // the rounded coupe of 2002: the vent stands in the door in its bright ring, opener bright above it, rest low and long
  34: {
    near: { foot: [46, -22.4], top: [68, 46], wide: [9.6, 14], bow: 1.4, pillar: BLACK, end: [47, -22.8], belt: -35, away: 70, down: '47,-22.8! 45.2,-26 44.8,-32 45.6,-42 46.6,-64!' }, far: { ...far(-21.4, 1), pillar: BLACK },
    col: [42, 45, 48], roll: [[104, 109, 114], 5], sail: [7, 7], mirror: { at: [74, -15.4], size: [18, 10.6], form: 'egg', foot: '61,-25 66,-19! 68,-26! 62,-28!' }, farMirror: { at: [89, -11.6], size: [9.6, 6.6], form: 'egg' }, farSail: [5, 5],
    door(D) { D.f(D.round(10, 10.6, 6.6, .72), [152, 157, 160], 1, 2); D.g(D.round(10, 10.6, 6.6, .72), [[0, 'black', .5], [1, 'white', .25]], 2); D.f(D.round(10, 10.6, 4.4, .78), BLACK, 1, 2); for (const h of [8.8, 10.6, 12.4]) D.l([[6.4, h], [13.6, h]], .4, [82, 87, 91], .8, 2); D.f(D.round(27, 9.6, 5, .5), 'silver'); D.f(D.round(27.4, 9.7, 3.8, .42), 'black'); D.f(D.box(24.6, 8.9, 30, 10.6, .6), 'chrome', .9, 1.2); D.f('6,23! 20,22 44,21! 44,27! 22,28.4 8,28', BLACK, 1, 5); D.l('6,23! 20,22 44,21!', .6, [112, 117, 121], .55, 5); D.f(D.box(16, 23, 25, 25, .8), 'black', .85, 5.4); D.l('4,19.6! 44,17.6!', .4, 'black', .6); speaker(D, 8, 37, 7); },
  },
};
