// The ends of the cabins of 45, 47, 48, 51, 52, 54 and 55 (rule 342). How to read this: ../sides.js and room.js.
const speaker = (D, b, h, r, col = [16, 18, 19]) => { D.f(D.round(b, h, r), col); D.ring(D.round(b, h, r), .45, [90, 95, 99], .5); D.ring(D.round(b, h, r * .72), .3, 'black', .8); };
const crank = (D, b, h, x, y, col = 'silver') => { D.f(D.round(b, h, 2.4), 'coal', 1, 1); D.ring(D.round(b, h, 2.4), .3, 'grey', .8, 1); D.l([[b, h], [b + x, h + y]], 1.7, col, 1, 3); D.f(D.round(b + x, h + y, 2), 'black', 1, 6); D.ring(D.round(b + x, h + y, 2), .3, 'grey', .7, 6); };
export default {
  // the glued two-seater: skin of paint along the top of the door, a stitched black panel under it with its three rubber buttons, crank at the front, behind it the high bare sill
  45: {
    near: { foot: [52.6, -23], top: [79, 46], wide: [8, 10], pillar: [24, 26, 28], end: [60, -24.6], belt: -31 }, far: { foot: [70, -21], top: [92, 24], wide: [6, 8], pillar: [24, 26, 28], end: [82, -22.4], belt: -23.4, away: 118 },
    col: [34, 36, 38], roll: ['body', 6], post: 0, farPost: 0, mirror: { at: [80, -14.8], size: [14, 9], form: 'egg', col: 'body', foot: '70,-23.4 73,-18! 76,-17! 76,-22! 72,-26!' }, farMirror: { at: [88, -13], size: [9, 6], form: 'egg', col: 'body' },
    door(D) { D.f('-4,0! 60,0! 60,9! 40,9.6 20,11.6 6,16! -4,18!', 'body'); D.l('6,16! 20,11.8 40,9.8 60,9.2!', .5, 'black', .7); const I = '8,18.4 20,14 40,12 60,11.6! 60,38! 24,38 10,33'; D.f(I, [26, 28, 30]); D.ring(I, .5, [96, 101, 105], .5); for (const [b, h] of [[14, 22], [30, 17], [48, 33], [22, 33]]) { D.f(D.round(b, h, 1), 'black', 1, 1); D.ring(D.round(b, h, 1), .3, 'grey', .6, 1); } crank(D, 15, 26, 6, -4, [120, 126, 130]); D.f(D.box(38, 5, 49, 7.4, 1), 'black'); D.f(D.box(39, 5.6, 48, 6.8, .6), 'silver', .8, 1); D.f('-2,42! 60,42! 60,58! -2,58!', [120, 127, 131]); D.l('-2,42! 60,42!', .8, [196, 201, 204], .9); D.l('-2,49! 60,49!', .4, 'black', .6); },
  },
  // the turbo of 1988: a full armrest that swings up to the opener, pocket with a lid below, round speaker low in front
  48: {
    near: { foot: [53, -26.6], top: [80, 46], wide: [8, 11], pillar: [28, 30, 32], end: [61, -28], belt: -34.6 }, far: { foot: [73, -23.6], top: [99, 24], wide: [6, 8], pillar: [28, 30, 32], end: [84, -24.6], belt: -25.8, away: 124 },
    col: [36, 38, 40], roll: [[38, 41, 43], 6], post: 0, farPost: 0, mirror: { at: [81, -15.4], size: [18, 11], form: 'box', col: 'body', foot: '71,-25.6 73.6,-20! 79,-19.6! 79,-25! 73,-28!' }, farMirror: { at: [92, -13.6], size: [10, 7], form: 'box', col: 'body' },
    door(D) { const I = '6,8! 60,8! 60,26! 8,27'; D.f(I, [48, 51, 54]); D.ring(I, .4, 'black', .7); D.f(D.box(14, 12, 25, 18, 1.4), 'black'); D.f(D.box(15.4, 13.2, 23.6, 16.4, .7), 'silver', .85, 1); D.f('4,28 20,26.4 34,27.4 60,27! 60,33! 34,33.6 6,35', [28, 30, 32], 1, 5); D.l('6,28 20,26.6 34,27.6 60,27.2!', .5, [104, 110, 114], .6, 5); D.f('10,38! 60,37.4! 60,50! 12,50.6!', [26, 28, 30], 1, 2); D.ring('10,38! 60,37.4! 60,50! 12,50.6!', .4, 'black', .8); speaker(D, 3, 45, 5.4); },
  },
  // the red wedge: bare woven carbon, a big hollow with a cord to pull, the crank at the front, no cloth, no rest
  51: {
    near: { foot: [50, -26], top: [78, 46], wide: [8, 10], pillar: [40, 42, 47], end: [59, -27.4], belt: -34 }, far: { foot: [73, -24], top: [99, 24], wide: [6, 8], pillar: [40, 42, 47], end: [83, -25], belt: -26, away: 122 },
    col: [48, 49, 46], roll: ['body', 4], post: [68, 72, 4, 1.4, [22, 24, 26]], farPost: 0, mirror: { at: [81, -17], size: [16, 10], form: 'egg', col: 'body', foot: '71,-26 74,-20.4! 78,-20! 78,-25! 73,-28!' }, farMirror: { at: [92, -14.6], size: [10, 6.4], form: 'egg', col: 'body' },
    door(D) { D.l('-2,5! 60,5!', .5, 'black', .7); for (let k = -20; k < 80; k += 3) { D.l([[k, 6], [k + 24, 50]], .3, [84, 86, 80], .3); D.l([[k + 24, 6], [k, 50]], .3, [84, 86, 80], .3); } const I = '14,16! 60,14! 60,40! 20,42 13,34'; D.f(I, [24, 25, 25]); D.ring(I, .6, [110, 112, 106], .6); D.l('18,24! 34,30 60,33!', .7, 'black', 1, 3); D.l('18,23.7! 34,29.6 60,32.6!', .3, [130, 134, 136], .7, 3); crank(D, 8, 19, 3, 9, [26, 28, 30]); D.l('-2,47! 60,46!', .4, 'black', .8); for (const [b, h] of [[3, 9], [3, 44], [30, 9], [56, 9]]) D.f(D.round(b, h, .8), [150, 154, 156], .8); },
  },
  // the wedge whose doors swing up: tan leather, a rest with the opener let into it, the glass in two parts of which only the small lower one opens
  52: {
    near: { foot: [46, -27], top: [84, 46], wide: [8, 11], pillar: [34, 32, 28], end: [56, -28.4], belt: -34 }, far: { foot: [70, -24.6], top: [102, 24], wide: [6, 8], pillar: [34, 32, 28], end: [81, -25.6], belt: -26.4, away: 124 },
    col: [168, 142, 100], roll: [[30, 32, 34], 5], post: [66, 72, 4, 1.4, [22, 24, 26]], farPost: 0, mirror: { at: [82, -17.4], size: [15, 9], form: 'egg', col: [24, 26, 28], foot: '70,-26.6 73,-21! 77,-20.6! 77,-25.6! 72,-28.6!' }, farMirror: { at: [93, -15], size: [10, 6], form: 'egg', col: [24, 26, 28] },
    door(D) { const I = '4,8! 60,8! 60,25! 8,26'; D.f(I, [186, 158, 112]); D.ring(I, .4, [80, 66, 44], .7); for (const b of [20, 36, 52]) D.l([[b, 8.6], [b - 1, 25]], .35, [96, 78, 50], .6); D.f('3,28 20,26.6 60,26.4! 60,33.6! 5,35', [198, 170, 122], 1, 5); D.l('4,28 20,26.8 60,26.6!', .5, [228, 204, 160], .7, 5); D.f(D.box(13, 12, 24, 18, 1.2), 'black'); D.f(D.box(14.4, 13.2, 22.6, 16.6, .7), 'silver', .85, 1); D.l('3,40! 60,39!', .4, [80, 66, 44], .8); D.f('6,42! 60,41! 60,52! 9,53!', [150, 126, 88]); speaker(D, 8, 47, 5); },
  },
  // the aluminium two-seater: black leather all over, a long oval hollow with the opener in it, a row of switches in the rest, crease of the stitching
  54: {
    near: { foot: [54, -29.6], top: [82, 46], wide: [9, 12], pillar: [28, 30, 32], end: [62, -31], belt: -36 }, far: { foot: [75, -26], top: [101, 24], wide: [7, 9], pillar: [28, 30, 32], end: [86, -27], belt: -27.6, away: 122 },
    col: [32, 34, 36], roll: [[36, 38, 41], 6], post: 0, farPost: 0, mirror: { at: [83, -19.4], size: [17, 10], form: 'egg', col: 'body', foot: '73,-28.4 75.6,-22.6! 80,-22! 80,-27! 75,-30.4!' }, farMirror: { at: [94, -16.4], size: [10, 6.4], form: 'egg', col: 'body' },
    door(D) { const I = '6,12! 40,9 60,8.6! 60,30! 30,31 8,29 4,20'; D.f(I, [22, 24, 25]); D.ring(I, .5, [92, 97, 101], .6); D.f(D.box(12, 14, 26, 21, 3), 'black'); D.f(D.box(14, 15.6, 24, 18.6, 1.2), 'silver', .85, 1); D.f('4,31! 60,30! 60,36! 5,36.4!', [28, 30, 32], 1, 4); for (const b of [34, 40, 46]) D.f(D.box(b, 31.4, b + 4, 33.4, .5), [62, 66, 69], 1, 4); D.l('-2,40! 60,39!', .4, 'black', .7); speaker(D, 6, 48, 6); },
  },
  // the coupe of the mountain passes: grey plastic top, a panel of pale cloth with the opener in its black frame, crank with a long arm, low pocket
  44: {
    open: true, bare: true, near: { foot: [46, -25], top: [80, 46], end: [58, -31], belt: -32 }, far: 'same',
    door(D, P) {
      D.mirror({ at: [57, -14], size: [11, 10], form: 'round', col: [186, 193, 197], rim: .84, flank: [186, 193, 197] });
      P.l(D.p('44,-26 58,-29.4 76,-32 104,-34', false), .5, 'black', .5); for (let u = 46; u < 104; u += 4) P.f(D.p(D.round(0, 0, .5).map(([a, b]) => [u + a, -28 - (u - 46) * .12 + b])), [150, 158, 160], .8);
      const C = D.p('48,-34! 58,-37 70,-42 84,-48 104,-55! 104,-68! 84,-68! 72,-55 60,-44 50,-37!'); P.f(C, [30, 33, 35]); P.g(C, -68, -34, [[0, 'black', .8], [.6, 'black', .2], [1, [110, 117, 121], .4]]); P.l(C, .4, 'black', .8);
    },
  },
  49: {
    near: { foot: [50, -21.4], top: [23, 46], wide: [7, 7], bow: -5, pillar: [24, 26, 28], frame: [2.6, 'trim'], cover: 0, end: [65, -24.4], belt: -30, down: '65,-24.4! 65.6,-30 64,-42 61,-64!' }, far: { foot: [82, -20.6], top: [62, 46], wide: [7, 7], bow: -5, pillar: [24, 26, 28], frame: [2, 'trim'], cover: 0, end: [93, -22], belt: -22.4, away: 136 },
    col: [28, 30, 32], roll: [[62, 64, 66], 2.4], mirror: 0,
    door(D) { D.l('0,3.4! 60,3.4!', .4, 'black', .8); for (let b = 4; b < 60; b += 7) D.f(D.round(b, 1.7, .5), [140, 146, 150]); D.f(D.box(9, 9, 19, 12.4, 1), 'black'); D.l('10.6,10.7! 17.6,10.7!', 1.2, 'red', .9, 2); D.ring('5,7! 60,7! 60,60! 8,60!', .5, [62, 67, 71], .7); D.f(D.box(26, 16, 48, 30, 2), [20, 22, 23]); D.ring(D.box(26, 16, 48, 30, 2), .4, [70, 75, 79], .6); },
  },
  50: {
    near: { foot: [51, -22], top: [21, 46], wide: [6, 6], bow: -7, pillar: [24, 26, 28], frame: [2.6, 'body'], cover: 0, end: [66, -25], belt: -30, down: '66,-25! 66.6,-30 65,-42 62,-64!' }, far: { foot: [84, -21.4], top: [62, 46], wide: [6, 6], bow: -7, pillar: [24, 26, 28], frame: [2, 'body'], cover: 0, end: [95, -23], belt: -23, away: 136 },
    col: [22, 24, 26], roll: [[46, 56, 62], 2.8], mirror: 0,
    door(D) { D.l('0,3.4! 60,3.4!', .4, 'black', .8); for (let b = 4; b < 60; b += 6) D.f(D.round(b, 1.7, .5), [128, 134, 138]); D.f(D.box(8, 12, 40, 30, 3), [16, 17, 19]); D.ring(D.box(8, 12, 40, 30, 3), .4, [66, 71, 75], .6); D.f(D.box(44, 9, 54, 12, 1), [24, 26, 28]); D.l('45.4,10.6! 52.6,10.6!', 1.1, [180, 28, 30], .9, 2); D.ring('5,7! 60,7! 60,60! 8,60!', .5, [62, 67, 71], .7); },
  },
  55: {
    near: { foot: [51, -25], top: [77, 46], wide: [7, 10], pillar: [30, 32, 34], end: [61, -26.4], belt: -34 }, far: { foot: [71, -23.4], top: [98, 24], wide: [6, 8], pillar: [30, 32, 34], end: [82, -24.4], belt: -25.4, away: 128 },
    col: [44, 47, 50], roll: [[40, 43, 46], 5], post: 0, farPost: 0, mirror: { at: [79, -16.6], size: [17, 11], form: 'box', col: [28, 30, 32], foot: '70,-24.6 72.6,-19! 77,-19! 77,-25! 72,-27!' }, farMirror: { at: [89, -14.6], size: [10, 7], form: 'box', col: [28, 30, 32] },
    door(D) { D.l('-2,6.4! 60,6.4!', .5, 'black', .7); const I = '6,10! 60,10! 60,27! 7,27!'; D.f(I, [128, 131, 128]); for (let h = 12; h < 27; h += 2) D.l([[7, h], [60, h]], .3, [96, 99, 97], .4); D.ring(I, .4, 'black', .7); D.f(D.box(10, 13, 20, 20.4, 1), 'black'); D.f(D.box(11.4, 14.4, 18.6, 19, .7), 'silver', .8, 1); crank(D, 24, 21, 8, -3); D.f('4,30! 60,29! 60,33.6! 5,34.4!', [30, 32, 34], 1, 3); D.f('8,38! 60,38! 60,50! 9,50!', [24, 26, 28]); D.ring('8,38! 60,38! 60,50! 9,50!', .4, 'black', .8); speaker(D, 5, 44, 5); },
  },
  // the flat two-seater of 1970: black weave on the door, a bright bowl with the opener, crank, the pull that hangs from the top and runs into the pocket; quarter pane with a chrome post, square chrome mirror on it
  47: {
    near: { foot: [51.6, -25], top: [73, 46], wide: [8, 11], pillar: [28, 30, 32], end: [61, -26.4], belt: -34 }, far: { foot: [71, -23.6], top: [96, 24], wide: [6, 8], pillar: [28, 30, 32], end: [82, -24.4], belt: -25.6, away: 126 },
    col: [30, 32, 34], roll: [[88, 92, 95], 5], post: [66.8, 70, 4.6, 1.4, 'chrome'], farPost: 0, mirror: { at: [80, -17.4], size: [14, 9], form: 'box', col: 'chrome', arm: 'chrome', foot: '71,-25 73.4,-20.4! 74.4,-20.4! 74.4,-27! 71,-27!' }, farMirror: 0,
    door(D) { D.l('-2,5.6! 60,5.6!', .4, 'black', .7); const I = '4,8! 60,8! 60,40! 9,40 5,36'; D.f(I, [24, 26, 27]); for (let h = 10; h < 40; h += 2.4) D.l([[5, h], [60, h]], .3, [58, 62, 65], .45); D.ring(I, .4, 'black', .8); D.f(D.box(9, 9.6, 17, 11.4, .8), 'silver', .9, 1.2); D.f(D.box(11, 15, 19.6, 20.6, 1.2), 'chrome', .95, 1); D.f(D.box(12.4, 16.4, 18.2, 19.4, .8), 'black', .8, 1); D.l('12.6,17.8! 18.4,17.8!', 1, 'chrome', 1, 2.4); D.l('27,8.6! 27.6,20 30,26 38,28.4 60,29!', 3, [16, 18, 19], 1, 5); D.l('26.4,8.8! 27,19.6 29.6,25 38,27.2 60,27.8!', .5, [104, 108, 111], .7, 5); speaker(D, 7, 27, 5.4); crank(D, 21, 25, -4, 7); },
  },
};
