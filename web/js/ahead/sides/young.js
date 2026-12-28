// The ends of the cabins of 41 and 56 to 61 (rule 342). How to read this: ../sides.js and room.js.
const speaker = (D, b, h, r, col = [16, 18, 19]) => { D.f(D.round(b, h, r), col); D.ring(D.round(b, h, r), .45, [90, 95, 99], .5); D.ring(D.round(b, h, r * .72), .3, 'black', .8); };
const crank = (D, b, h, x, y, col = 'silver') => { D.f(D.round(b, h, 2.4), 'coal', 1, 1); D.ring(D.round(b, h, 2.4), .3, 'grey', .8, 1); D.l([[b, h], [b + x, h + y]], 1.7, col, 1, 3); D.l([[b - .3, h], [b + x - .3, h + y]], .3, 'white', .3, 3); D.f(D.round(b + x, h + y, 2), 'black', 1, 6); D.ring(D.round(b + x, h + y, 2), .3, 'grey', .7, 6); };
export default {
  // the two-seater of 2014, stripped: a thin black card with a sheet of carbon on it, a red loop to pull it shut, nothing to wind and nowhere to lean on
  41: {
    near: { foot: [47.4, -23.6], top: [67.4, 46], wide: [10, 14], pillar: [30, 32, 34], end: [59, -25], belt: -31.6 }, far: { foot: [70, -22.6], top: [95, 24], wide: [7, 10], pillar: [30, 32, 34], end: [82, -23.6], belt: -24, away: 126 },
    col: [30, 32, 34], roll: [[78, 83, 87], 4.6], sail: [7, 8], mirror: { at: [77, -14.4], size: [15.4, 11.4], form: 'egg', col: [32, 35, 38], foot: '69,-23 73,-18! 75,-18! 75,-26! 69,-26!' }, farMirror: { at: [88, -12.6], size: [9, 7], form: 'egg', col: [32, 35, 38] }, farSail: [4, 5],
    door(D) { D.l('-2,5! 60,5!', .4, 'black', .7); const I = '6,9 12,7.4! 60,7! 60,27! 20,28 8,22'; D.f(I, [40, 43, 46]); D.g(I, [[0, 'black', .35], [.5, 'white', .06], [1, 'black', .2]]); for (let b = 8; b < 60; b += 2.6) D.l([[b, 8], [b + 9, 27]], .3, [92, 98, 103], .16); D.ring(I, .4, 'black', .8); D.f(D.box(12, 10, 23, 14.6, 2.2), 'black'); D.f(D.box(13.6, 11.2, 21, 13.2, .9), 'silver', 1, 1.2); D.l('27,13! 30,17.6 36,18.6 42,17.4 45,13!', 2.4, [178, 32, 28], 1, 4); D.l('27.4,12.8! 30.4,17 36,18 41.6,16.8 44.6,12.8!', .4, [226, 96, 84], .7, 4); for (const b of [27, 45]) D.f(D.round(b, 12.8, .9), 'silver', 1, 3); D.ring('4,33! 60,32! 60,46! 10,46 5,42', .4, 'black', .7); },
  },
  // the small open two-seater of 1989, wheel on the right: plain black door, a bright lever in an oval bowl, the pull that turns the corner, black post of the front pane
  56: {
    near: { foot: [50.4, -23.4], top: [70.4, 46], wide: [9, 13], pillar: [26, 28, 30], end: [60, -24.8], belt: -33.4 }, far: { foot: [71, -21], top: [96, 24], wide: [6, 9], pillar: [26, 28, 30], end: [82.6, -21.8], belt: -23, away: 126 },
    col: [32, 34, 36], roll: [[92, 96, 99], 5], post: [66.6, 68.4, 3.6, 1.5, 'black'], farPost: 0, mirror: { at: [79, -15.4], size: [15, 10.4], form: 'egg', foot: '71,-24 73,-19! 76,-19! 76,-27! 71,-27!' }, farMirror: { at: [89, -13], size: [9, 6.4], form: 'egg' }, farSail: [4, 5],
    door(D) { D.l('-2,5.6! 60,5.6!', .4, 'black', .7); D.f(D.box(14, 8.4, 27, 14.4, 2.9), 'black'); D.ring(D.box(14, 8.4, 27, 14.4, 2.9), .35, [96, 100, 103], .6); D.f(D.box(15.6, 9.8, 23, 12.8, 1.4), 'chrome', .85, 1.2); D.f(D.box(23.8, 10.4, 25.8, 12.6, .6), 'red', .8, 1.2); D.l('9.6,9! 9.6,18 13,23 24,25 48,25!', 2.8, [18, 20, 21], 1, 5); D.l('9.2,9! 9.2,17.6 12.6,22.4 24,24.2 48,24.2!', .5, [104, 108, 111], .7, 5); D.ring('6,30! 60,30! 60,44! 10,44 6.6,40', .4, 'black', .7); speaker(D, 2.4, 31, 6); },
  },
  // the small red one of 1986: a red line all along the door, opener in a square bowl, ribs before it, red carpet at the bottom
  58: {
    near: { foot: [51, -23.6], top: [71.8, 46], wide: [9, 13], pillar: [30, 32, 34], frame: [2, [20, 22, 24]], end: [61.6, -25], belt: -34.4 }, far: { foot: [71, -24.4], top: [97, 24], wide: [6, 9], pillar: [30, 32, 34], frame: [1.2, [20, 22, 24]], end: [82, -25.2], belt: -26.6, away: 126 },
    col: [40, 43, 46], roll: [[106, 111, 115], 4.4], sail: [7, 8], mirror: { at: [78, -16.6], size: [15, 10.6], form: 'box', col: 'black', foot: '69,-22 72,-19! 73,-25! 69,-26!' }, farMirror: { at: [89, -16], size: [9, 6.6], form: 'box', col: 'black' }, farSail: [4, 5],
    door(D) { D.l('-2,5.6! 60,5.6!', .75, [168, 28, 26], .95); D.f(D.box(14, 9, 25, 15.6, 1.4), 'black'); D.ring(D.box(14, 9, 25, 15.6, 1.4), .35, [92, 97, 101], .6); D.f(D.box(16, 10.6, 23.6, 13, .8), [96, 101, 105], 1, 1.4); for (let h = 8.6; h < 17; h += 1.5) D.l([[2, h], [11.4, h]], .45, 'black', .8); const I = '29,8.4! 60,8.4! 60,16! 30,16!'; D.f(I, [66, 70, 74]); D.g(I, [[0, 'black', .45], [1, 'black', .1]]); D.ring(I, .35, 'black', .7); D.f('16,19.4 22,18.6 60,18.4! 60,24.6! 24,25.4 17,23', [28, 30, 32], 1, 5); D.l('16,19.4 22,18.6 60,18.4!', .55, [108, 113, 117], .55, 5); const C = '-10,31! 60,30! 60,60! -10,60!'; D.f(C, [120, 24, 20]); D.g(C, [[0, 'black', .8], [1, 'black', .3]]); D.l('-10,31! 60,30!', .4, 'black', .8); speaker(D, 4.6, 26, 5); },
  },
  // the square coupe of 1987: grey vinyl in one big pad, black opener at the front, round speaker, pocket with a gathered top
  59: {
    near: { foot: [57, -20.6], top: [77, 46], wide: [7, 12], pillar: [28, 30, 32], end: [65, -22.6], belt: -29.8 }, far: { foot: [71, -20.4], top: [96, 24], wide: [6, 9], pillar: [28, 30, 32], end: [82, -21.4], belt: -22.6, away: 126 },
    col: [92, 96, 98], roll: [[132, 137, 139], 4], sail: [7, 7], mirror: { at: [80.4, -14], size: [14.6, 9.6], form: 'flag', foot: '73,-18 76,-16! 77,-22! 73,-23!' }, farMirror: { at: [89, -13], size: [9, 6], form: 'flag' }, farSail: [4, 4],
    door(D) { D.g(D.strip(0, 60), [[0, 'black', .74], [.6, 'black', .4], [1, 'black', .04]]); D.f('-10,0! 60,0! 60,4.4! -10,4.4!', [30, 32, 34]); D.l('-10,4.6! 60,4.6!', .4, 'black', .7); D.f(D.box(4, 7, 13, 12, 1), 'black'); D.f(D.box(5.4, 8.2, 12, 10.2, .7), 'silver', 1, 1.3); const I = '16,7! 60,6.6! 60,16! 18,16.6!'; D.ring(I, .4, 'black', .6); D.g(I, [[0, 'black', .3], [1, 'white', .08]]); D.f('14,18.6! 60,18! 60,24! 22,25 15,23', [70, 73, 75], 1, 5); D.l('14,18.6! 60,18!', .6, [156, 161, 163], .55, 5); D.l('14,27! 60,26.4!', .5, 'black', .6); speaker(D, 5, 27, 6.6, [34, 36, 38]); },
  },
  // the slim coupe of 1989, wheel on the right: door in one line with the dash, cloth in the middle, lever in an oval bowl, long slot to pull
  60: {
    near: { foot: [53, -26.4], top: [75.2, 46], wide: [9, 13], pillar: [26, 28, 30], end: [62.6, -27.8], belt: -35 }, far: { foot: [71, -21.6], top: [97, 24], wide: [6, 9], pillar: [26, 28, 30], end: [83, -22.6], belt: -24, away: 126 },
    col: [35, 38, 41], roll: [[92, 97, 101], 5], sail: [7, 8], mirror: { at: [79, -18.6], size: [15.4, 10], form: 'egg', foot: '71,-24 74,-21! 75,-27! 71,-28!' }, farMirror: { at: [89, -14], size: [9, 6.4], form: 'egg' }, farSail: [4, 5],
    door(D) { D.l('-2,5.6! 60,5.6!', .4, 'black', .7); const I = '8,8 14,7! 60,7! 60,16.4! 22,17 12,14'; D.f(I, [64, 68, 74]); D.g(I, [[0, 'black', .5], [1, 'black', .08]]); D.ring(I, .4, 'black', .7); D.f(D.box(14, 8.6, 25, 13.8, 2.5), 'black'); D.f(D.box(15.6, 9.8, 23, 12.2, 1.1), 'silver', 1, 1.2); D.f('10,18 18,18.6 60,18.4! 60,25! 24,26.6 13,23', [27, 29, 31], 1, 5); D.l('10,18 18,18.6 60,18.4!', .6, [106, 111, 115], .55, 5); D.f(D.box(22, 20, 44, 22.6, 1.2), 'black', .9, 5.4); speaker(D, 4, 32, 6); },
  },
  // the plastic saloon from the east, 1964: painted metal at the window, a brown card with one seam, crank, lever and strap, nothing else
  61: {
    near: { foot: [46.6, -22.4], top: [66, 46], wide: [9, 13], pillar: 'coal', frame: [1.8, 'body'], end: [60, -24.6], belt: -34.4 }, far: { foot: [71, -22], top: [96, 24], wide: [6, 9], pillar: 'coal', frame: [1.1, 'body'], end: [82, -22.8], belt: -24, away: 126 },
    col: 'body', roll: [[255, 255, 255], 2.4, .22], mirror: { at: [77, -17.6], size: [11.6, 10], form: 'round', col: 'chrome', arm: 'chrome', foot: '70,-32! 71,-25! 74,-21! 74,-23.4! 72.4,-26 72,-33!' }, farMirror: 0,
    door(D) { D.g(D.strip(0, 60), [[0, 'black', .74], [.7, 'black', .46], [1, 'black', .1]]); const I = '3,6! 60,6! 60,60! 5,60!'; D.f(I, [84, 68, 53]); D.g(I, [[0, 'black', .74], [.6, 'black', .4], [1, 'black', .04]]); D.ring(I, .5, 'black', .8); D.l('4,20! 60,20!', .5, 'black', .7); D.l('4,20.7! 60,20.7!', .3, [140, 116, 92], .5); D.f(D.round(11, 12, 2), 'steel', 1, 1); D.l('11,12! 19,13!', 1.3, 'steel', 1, 2.5); crank(D, 11, 25, 4.4, 8); D.l('24,12! 26,16.4 40,16.4 42,12!', 1.6, 'black', 1, 4); D.f(D.box(24, 33, 60, 56, 2), [58, 47, 37]); D.l('24,33! 60,33!', .5, [140, 116, 92], .5); },
  },
  // the long-nosed lorry: a high door with buttoned vinyl, chrome lever and crank, front pane that opens, the tall chrome mirror on its two arms
  15: {
    near: { foot: [48.6, -18.6], top: [57.4, 46], wide: [8.6, 11], pillar: 'coal', end: [63, -20.6], belt: -28.6 }, far: { foot: [73, -19.8], top: [84, 24], wide: [6, 7], pillar: 'coal', end: [83.4, -20.6], belt: -21.6, away: 130 },
    col: [58, 61, 63], roll: [[116, 120, 122], 5], post: [66.4, 68, 40, 1.4, 'steel'], farPost: 0,
    before(D, P, far) { if (far) return; for (const v of [8.4, -11.4]) { P.l(D.p([[58, v - 1], [78, v]], false), 1.6, 'black', .8); P.l(D.p([[58, v - 1], [78, v]], false), 1, 'chrome', 1); } },
    mirror: { at: [79, -1.6], size: [12.6, 26], form: 'box', col: 'chrome', rim: .9 }, farMirror: 0,
    door(D) { D.f('-6,.6! 60,.6! 60,6.4! -6,6.4!', 'body'); D.g(D.strip(0, 7), [[0, 'black', .35], [.6, 'black', .1], [1, 'white', .1]]); D.l('-6,6.4! 60,6.4!', .55, 'black', .9); D.ring('3,8.6! 60,8.6! 60,46! 7,46 3.6,42', .4, 'black', .7); D.f(D.round(10, 10, 2.2), 'chrome', 1, 1); D.l('10,10! 18,11.4!', 1.6, 'chrome', 1, 3); crank(D, 9, 20, 4.6, 8, 'chrome'); D.f('18,28! 60,28! 60,34! 22,34.6', [34, 36, 38], 1, 6); D.l('18,28! 60,28!', .6, [116, 120, 122], .55, 6); },
  },
  // the rally hatch: a flat card with a hollow for the pull, light suede in it, a square mirror
  53: {
    near: { foot: [50, -24.4], top: [76, 46], wide: [7, 12], pillar: [58, 61, 64], frame: [2.4, [22, 24, 26]], end: [57, -26], belt: -32.6 }, far: { foot: [67, -21.6], top: [97, 30], wide: [4, 8], pillar: [52, 55, 58], frame: [1.6, [22, 24, 26]], end: [76, -25], belt: -27.6, away: 118 },
    col: [34, 37, 39], roll: [[104, 109, 113], 4.2], sail: [8, 10], mirror: { at: [76, -16], size: [17.6, 10.6], form: 'box', col: 'body', foot: '66,-20 71,-19! 71,-24! 65,-25!' }, farMirror: { at: [87, -13], size: [10.6, 7.4], form: 'box', col: 'body', foot: '80,-17 84,-16! 84,-20! 80,-21!' },
    door(D) {
      D.l('-6,6! 60,6!', .5, 'black', .7); D.f('2,8! 60,8! 60,24! 8,24.6 3,21', [122, 112, 92]); D.g('2,8! 60,8! 60,24! 8,24.6 3,21', [[0, 'white', .08], [.5, 'white', 0], [1, 'black', .35]]); D.ring('2,8! 60,8! 60,24! 8,24.6 3,21', .4, 'black', .7);
      D.f(D.box(13, 9.6, 26, 14.4, 1), [18, 20, 21]); D.f(D.box(14.6, 10.8, 24, 13, .7), [58, 62, 65], 1, 1.5); D.f('18,17! 44,17! 45,22! 19,22.4', [26, 28, 30], 1, 4); D.l('18,17! 44,17!', .5, [104, 109, 113], .5, 4);
      D.f(D.round(6, 32, 6.6), [22, 24, 26]); D.ring(D.round(6, 32, 6.6), .4, 'grey', .35); D.f('16,29! 60,29! 60,40! 20,40!', [24, 26, 28]); D.ring('16,29! 60,29! 60,40! 20,40!', .35, 'black', .7);
    },
  },
  // the narrow six of 1992: black and grey plastic, mirror on a black corner piece, opener in its own bowl
  57: {
    near: { foot: [52, -24.6], top: [76, 46], wide: [7, 13], pillar: [70, 74, 77], frame: [2.6, [26, 29, 31]], end: [59, -26.4], belt: -33.5 }, far: { foot: [68, -22], top: [98, 30], wide: [4, 8], pillar: [62, 66, 69], frame: [1.6, [26, 29, 31]], end: [77, -25.4], belt: -28, away: 120 },
    col: [36, 39, 42], roll: [[112, 117, 121], 4.5], sail: [9, 11], mirror: { at: [77, -16], size: [18, 11.5], form: 'box', foot: '66,-20 71,-19! 71,-25! 65,-26!' }, farMirror: { at: [88, -13], size: [11, 8], form: 'box', foot: '80,-17 84,-16! 84,-20! 80,-21!' },
    door(D) {
      D.l('-6,6.5! 60,6.5!', .5, 'black', .7); D.f('4,8.6! 60,8.6! 60,27! 10,27 5,24', [48, 52, 55]); D.ring('4,8.6! 60,8.6! 60,27! 10,27 5,24', .4, 'black', .7);
      D.f(D.box(17, 10, 31, 16, 2.4), [18, 20, 21]); D.g('19,12! 29,12.4 29.6,13.6 28,14.4 19,14.4!', [[0, [60, 64, 67]], [1, [122, 127, 131]]], 1.5);
      D.f('20,20! 60,20! 60,25! 24,25.4 20.6,23', [30, 33, 35], 1, 4); D.l('20,20! 60,20!', .5, [118, 123, 127], .5, 4); D.f(D.round(8, 34, 7), [24, 26, 28]); D.ring(D.round(8, 34, 7), .4, 'grey', .35);
    },
  },
};
