// The ends of the cabins of 9, 10, 11, 19, 21, 22, 23, 24 and 35 (rule 342). How to read this: ../sides.js and room.js.
// In these cars the pillar stands close before the driver, so the dashboard ends right beside it and one sees more of the door.
const crank = (D, b, h, x = 4, y = 8.6) => { const l = Math.hypot(x, y), e = [b + x * (1 + .6 / l), h + y * (1 + .6 / l)]; D.f(D.round(b, h, 2.4), 'coal', 1, 1); D.ring(D.round(b, h, 2.4), .35, 'silver', .8, 1); D.l([[b, h], [b + x, h + y]], 1.7, 'silver', .95, 3); D.l([[b - .3, h], [b + x - .3, h + y]], .35, 'white', .4, 3); D.f(D.round(...e, 2), 'black', 1, 6); D.ring(D.round(...e, 2), .3, 'grey', .8, 6); };
const speaker = (D, b, h, r, col = [16, 18, 19]) => { D.f(D.round(b, h, r), col); D.ring(D.round(b, h, r), .45, [90, 95, 99], .55); D.ring(D.round(b, h, r * .72), .3, 'black', .8); };
const opener = (D, b, h, col = 'silver', w = 9) => { D.f(D.box(b, h, b + w, h + 5, 1.6), 'black'); D.f(D.box(b + 1.2, h + 1, b + w - 1, h + 3.2, .9), col, 1, 1.2); D.l([[b + 1.6, h + 1.3], [b + w - 1.4, h + 1.3]], .3, 'white', .4, 1.2); };
export default {
  // the hot hatchback of 2001, wheel on the right: high door, dark plastic, cloth in the middle
  9: {
    near: { foot: [47, -18.6], top: [64.4, 46], wide: [9.6, 16], pillar: [70, 74, 76], frame: [2.2, [24, 27, 29]], end: [58.6, -21.7], belt: -31 }, far: { foot: [66, -13.8], top: [112, 30], wide: [8, 12], pillar: [70, 74, 76], end: [80, -15.4], belt: -16.6, away: 128 },
    col: [35, 38, 41], roll: [[100, 106, 110], 5], sail: [8, 9, [30, 33, 36]], mirror: { at: [76, -15.2], size: [18, 11.4], form: 'box', foot: '63,-20.6 68,-16.6! 69,-23.6! 64,-23.6!' }, farMirror: { at: [88, -7], size: [10, 7], form: 'box' }, farSail: [5, 5, [30, 33, 36]],
    door(D) { D.l('-2,7! 70,7!', .5, 'black', .7); const I = '6,8.6! 70,8.6! 70,19! 26,19 14,17.4 7,13'; D.f(I, [62, 66, 70]); D.g(I, [[0, 'black', .5], [1, 'black', .1]]); D.ring(I, .4, 'black', .7); opener(D, 5, 10); D.f('16,20! 70,18.6! 70,25! 24,27 15,24', [30, 33, 36], 1, 5); D.l('16,20! 70,18.6!', .6, [112, 118, 122], .55, 5); D.f(D.box(24, 20.6, 34, 22.6, .8), 'black', .8, 5.4); speaker(D, 9, 31, 7); },
    after(D, P, far) { if (far) return; const c = r => D.p(D.round(0, 0, r).map(([a, b]) => [33.4 + a, -13.6 + b])); P.f(c(1.7), 'black'); P.l(c(1.7), .3, [92, 97, 101], .7); },
  },
  // the blue rally saloon: no frame round the pane, blue suede let into the door
  10: {
    near: { foot: [47, -21.3], top: [64, 46], wide: [10, 15], pillar: [128, 132, 134], end: [58.6, -24.7], belt: -34 }, far: { foot: [69, -16.8], top: [104, 30], wide: [8, 11], pillar: [128, 132, 134], end: [81, -17.6], belt: -19, away: 128 },
    col: [42, 45, 48], roll: [[108, 113, 117], 5], sail: [8, 8, [34, 37, 40]], mirror: { at: [76, -17.8], size: [18, 11.6], form: 'flag', foot: '63,-23.8 69,-19.8! 70,-26.8! 64,-26.8!' }, farMirror: { at: [89, -9.4], size: [10, 7], form: 'flag' }, farSail: [5, 5, [34, 37, 40]],
    door(D) { const I = '3.4,13 7,8.4 14,7! 70,7! 70,22.4! 18,23 8,20.6'; D.f(I, [44, 68, 126]); D.g(I, [[0, 'black', .5], [1, 'black', .04]]); D.ring(I, .4, 'black', .8); D.f(D.box(9, 9, 20, 14.4, 2.4), 'black'); D.ring(D.box(9, 9, 20, 14.4, 2.4), .3, [92, 97, 101], .5); D.f(D.box(11, 10.4, 18.6, 12.8, 1), [84, 89, 93], 1, 1.4); D.f('10,16.6! 70,16! 70,19.6! 14,20.2 11,18.6', [24, 26, 28], 1, 2); D.l('10,16.6! 70,16!', .45, [104, 109, 113], .5, 2); for (const b of [14, 18, 22]) D.f(D.box(b, 17.3, b + 2.8, 19, .4), [70, 75, 79], 1, 2.4); D.l('4,26 18,27.4 70,27!', .45, 'black', .7); speaker(D, 10, 35, 7.4); },
  },
  // the rotary coupe of 1986: long door, a big moulded pull in one piece with the rest, cloth above it
  11: {
    near: { foot: [47, -22.6], top: [64, 46], wide: [9, 13], pillar: [44, 46, 48], end: [58.6, -27.3], belt: -37 }, far: { foot: [75, -17.8], top: [106, 24], wide: [7, 9], pillar: [44, 46, 48], end: [83, -18.6], belt: -19.6, away: 128 },
    col: [33, 35, 38], roll: [[96, 100, 105], 5], sail: [7, 7], mirror: { at: [76, -19.6], size: [18, 11], form: 'egg', foot: '63,-26.2 69,-22.2! 70,-29.2! 64,-29.2!' }, farMirror: 0,
    door(D) { D.l('-2,6! 70,6!', .45, 'black', .7); const I = '24,8! 70,8! 70,17! 26,17!'; D.f(I, [92, 95, 98]); D.g(I, [[0, 'black', .5], [1, 'black', .12]]); for (const h of [9.8, 11.6, 13.4, 15.2]) D.l([[25, h], [70, h]], .35, 'black', .45); D.ring(I, .4, 'black', .7); D.f(D.box(4, 8.6, 18, 26, 3), [24, 26, 28]); D.ring(D.box(4, 8.6, 18, 26, 3), .4, [88, 93, 97], .6); D.f(D.box(7, 10.6, 15.6, 13.4, 1.2), [104, 109, 113], 1, 1); D.f('15,9! 19,8.4! 22,19 30,21.4! 70,21! 70,27! 26,27.6 17,23', [46, 49, 52], 1, 5); D.l('19,8.4! 22,19 30,21.4! 70,21!', .6, [116, 121, 125], .55, 5); speaker(D, 9, 34, 6.4); },
  },
  // the sensible hatchback of 1999: dark above, light grey below like its dashboard, upright pull
  19: {
    near: { foot: [47, -20.2], top: [64.2, 46], wide: [9.6, 16], pillar: [146, 148, 146], frame: [2.4, [22, 24, 27]], end: [58.6, -24.4], belt: -34 }, far: { foot: [68, -16.4], top: [113, 26], wide: [8, 12], pillar: [146, 148, 146], end: [79.6, -17.4], belt: -18.8, away: 126 },
    col: [38, 42, 50], roll: [[96, 104, 118], 5], sail: [8, 9, [28, 31, 36]], mirror: { at: [76, -16.5], size: [18, 11.4], form: 'box', foot: '62,-21.9 68,-17.9! 69,-24.9! 63,-24.9!' }, farMirror: { at: [88, -9.4], size: [10, 7], form: 'box' }, farSail: [5, 5, [28, 31, 36]],
    door(D) { const L = '-16,20! 14,20.4 30,24 70,24.6! 70,60! -16,60!'; D.f(L, [122, 121, 116]); D.g(L, [[0, 'black', .72], [.6, 'black', .4], [1, 'black', .05]]); D.l('-4,20! 14,20.4 30,24 70,24.6!', .5, 'black', .8); D.l('-2,6.4! 70,6.4!', .45, 'black', .7); const I = '22,8.4! 70,8! 70,16.4! 24,17!'; D.f(I, [74, 78, 84]); D.g(I, [[0, 'black', .45], [1, 'black', .06]]); D.ring(I, .4, 'black', .7); opener(D, 5, 8.6, [120, 126, 130]); D.f(D.round(17, 11, 1.3), 'black'); D.ring(D.round(17, 11, 1.3), .3, 'grey', .8); D.f('16,17! 20,16! 23,22 32,23.4! 70,22.6! 70,28.4! 28,29 18,26', [30, 33, 38], 1, 5); D.l('20,16! 23,22 32,23.4! 70,22.6!', .6, [104, 112, 124], .6, 5); speaker(D, 8, 34, 6.6, [48, 48, 46]); },
  },
  // the hot hatchback of 2013: glossy strip with a bright line, opener in a bright bowl, switches on the rest
  21: {
    near: { foot: [47, -20.6], top: [64.6, 46], wide: [10, 17], pillar: [58, 60, 62], frame: [2.4, [22, 23, 25]], end: [58.6, -25.3], belt: -34.8 }, far: { foot: [66, -16.8], top: [111, 28], wide: [8, 13], pillar: [58, 60, 62], end: [80.4, -17.8], belt: -19, away: 128 },
    col: [38, 39, 41], roll: [[104, 106, 108], 5], sail: [8, 9, [28, 29, 31]], mirror: { at: [76, -18.3], size: [18, 11.6], form: 'flag', foot: '62,-23.9 68,-19.9! 69,-26.9! 63,-26.9!' }, farMirror: { at: [89, -9.8], size: [10, 7], form: 'flag' }, farSail: [5, 5, [28, 29, 31]],
    door(D) { D.f('17,8.6! 70,8! 70,11.4! 19,12!', 'black'); D.l('19,12.2! 70,11.6!', .7, 'silver', .85); D.f(D.box(4, 7.4, 16, 13.4, 2.4), 'black'); D.ring(D.box(4, 7.4, 16, 13.4, 2.4), .5, 'silver', .85); D.f(D.box(6, 8.8, 15, 11.2, 1), 'chrome', .85, 1.2); const I = '22,13.6! 70,13! 70,19! 26,19.4!'; D.f(I, [70, 72, 75]); D.g(I, [[0, 'black', .5], [1, 'black', .1]]); D.f('12,20! 24,19.4 70,19! 70,26! 26,27.4 14,25', [30, 31, 33], 1, 5); D.l('12,20! 24,19.4 70,19!', .6, [118, 120, 122], .55, 5); for (const b of [18, 22, 26]) D.f(D.box(b, 20.6, b + 3, 22.6, .5), [66, 68, 70], 1, 5.4); speaker(D, 8, 33, 7); },
  },
  // the bus of 1972: painted sheet metal above, black vinyl on the door, crank and pull, a quarter pane that opens, bright mirror on its rod
  22: {
    near: { foot: [47, -24.6], top: [67.0, 46], wide: [7.6, 11], pillar: 'body', frame: [1.6, 'black'], end: [58.6, -29.3], belt: -38.6 }, far: { foot: [84, -19.4], top: [110, 30], wide: [6, 8], pillar: 'body', frame: [1, 'black'], end: [93, -20], belt: -20, edge: 110, away: 130 },
    col: 'body', roll: [[255, 255, 255], 2.6, .22], post: [58, 60, 40, 1.6, 'black'], farPost: 0, mirror: { at: [76, -16.4], size: [13, 16], form: 'box', col: 'silver', rim: .9, arm: 'silver', foot: '66.4,-35.8! 67.6,-24.8 70,-19.4 73,-17.4! 73,-19.2 70.6,-21.8 69,-26.8 68.2,-36.8!' }, farMirror: 0,
    door(D) { D.g(D.strip(0, 60), [[0, 'black', .75], [.7, 'black', .5], [1, 'black', .3]]); const I = '3,7! 70,7! 70,60! 4,60!'; D.f(I, [30, 31, 33]); D.ring(I, .6, 'black', .8); D.l('5,8.4! 70,8.4!', .35, [104, 106, 108], .5); D.l('5,22! 70,22!', .4, 'black', .8); D.l('5,22.6! 70,22.6!', .25, [96, 98, 100], .45); D.f(D.box(20, 11, 32, 14, 1.2), 'silver', 1, 2); D.l([[21, 11.6], [31, 11.6]], .3, 'white', .5, 2); D.f(D.round(20, 12.5, 2.2), 'silver', 1, 2); crank(D, 15, 27, 5, 8); D.l('30,20! 32,17.4 46,17.4 48,20!', 1.8, 'black', 1, 5); D.l('31,19! 33,17 46,17', .35, [110, 112, 114], .6, 5); },
  },
  // the fastback of 1968: brushed metal in the black door, chrome quarter pane, crank and lever of chrome
  24: {
    near: { foot: [47, -20], top: [65.4, 46], wide: [6.4, 11], pillar: [40, 42, 44], end: [58.6, -25.2], belt: -35 }, far: { foot: [71, -15.2], top: [116, 26], wide: [6, 9], pillar: [40, 42, 44], end: [82, -15.8], belt: -17, away: 130 },
    col: [33, 34, 36], roll: [[104, 106, 108], 4.6], felt: undefined, post: [52, 50, 40, 1.3, 'chrome'], farPost: 0, mirror: { at: [76, -20], size: [13, 9.6], form: 'box', col: 'chrome', rim: .88, arm: 'chrome', foot: '73,-31.4 74,-26.4! 78,-25.4! 79,-32.4!' }, farMirror: 0,
    door(D) { const I = '4,8! 70,8! 70,17! 5,17!', M = [[0, [84, 88, 91]], [.5, [136, 140, 143]], [1, [106, 110, 113]]]; D.g(I, M); D.ring(I, .6, 'silver', .85); D.f(D.round(12, 12.5, 2.4), 'chrome', 1, 1); D.l('12,12.4! 21,10.4!', 1.7, 'chrome', 1, 3); D.l('12.4,12! 21,10!', .35, 'white', .5, 3); crank(D, 30, 12.5, 7, 7); D.f('18,20! 70,19.4! 70,25! 26,26 19,24', [44, 45, 48], 1, 5); D.l('18,20! 70,19.4!', .6, [116, 118, 120], .6, 5); for (let i = 0; i < 6; i++) D.l([[4, 30 + i * 1.5], [22, 30 + i * 1.5]], .4, [80, 82, 84], .7); D.ring('3,28.6! 23,28.6! 23,39.4! 3,39.4!', .4, 'silver', .5); },
  },
  // the light hatchback of 1996, wheel on the right: all grey, opener high in the corner, cloth on the rest
  35: {
    near: { foot: [47, -23.6], top: [64.4, 46], wide: [9.6, 15.6], pillar: [112, 114, 114], frame: [2.2, [26, 28, 29]], end: [58.6, -27.4], belt: -37 }, far: { foot: [66, -19.8], top: [106, 20], wide: [8, 11], pillar: [112, 114, 114], end: [79, -20.2], belt: -21.4, away: 126 },
    col: [60, 62, 63], roll: [[122, 124, 125], 5], sail: [8, 8, [40, 42, 43]], mirror: { at: [76, -20.1], size: [17, 11], form: 'box', foot: '62,-26.1 68,-22.1! 69,-28.1! 63,-28.1!' }, farMirror: { at: [88, -11], size: [10, 6.8], form: 'box' }, farSail: [5, 5, [40, 42, 43]],
    door(D) { D.l('-2,6.4! 70,6.4!', .45, 'black', .6); D.f(D.round(4.2, 10.6, 1.9), 'black'); D.ring(D.round(4.2, 10.6, 1.9), .3, [122, 124, 125], .6); opener(D, 8, 8.4, [90, 94, 96]); const I = '14,15! 70,12.6! 70,21! 28,23 16,20'; D.f(I, [86, 90, 96]); D.g(I, [[0, 'black', .5], [1, 'black', .12]]); D.ring(I, .4, 'black', .7); D.f('18,20.4! 70,18.6! 70,25! 26,27 19,25', [48, 50, 51], 1, 5); D.l('18,20.4! 70,18.6!', .6, [128, 130, 131], .5, 5); D.f(D.box(28, 21, 40, 23.4, 1), 'black', .85, 5.4); speaker(D, 8, 34, 6.4, [34, 35, 36]); },
  },
  // ---- bare race car ----
  // the winner of the long race, 1991, wheel on the right: the frame of the canopy leans in over the head, thin door with a plastic pane, carbon wall; the extinguisher lies on the empty side
  23: {
    near: { foot: [51, -22.4], top: [23, 46], wide: [9, 8], bow: -4, pillar: [24, 26, 28], frame: [3.4, 'trim'], cover: 0, end: [66, -24.8], belt: -30, down: '66,-24.8! 66.6,-30 65,-42 62,-64!' }, far: { foot: [76, -21.4], top: [58, 46], wide: [8, 8], bow: -4, pillar: [24, 26, 28], frame: [2, 'body'], cover: 0, end: [87, -22.4], belt: -22.6, away: 130 },
    col: [30, 32, 35], roll: [[104, 110, 115], 2.6], mirror: 0,
    also(P, near, far) { const b = far.p('63,-39.6 64,-38.4! 80,-38.8! 82,-40.4 82,-47 80,-48.6! 64,-48.2! 63,-46.8'); P.f(b, [150, 32, 26]); P.g(b, -48.6, -38.4, [[0, 'black', .7], [.7, 'black', .15], [1, 'white', .2]]); P.l(b, .4, 'black', .8); for (const u of [67, 77]) P.l(far.p([[u, -37.6], [u, -49.4]], false), 1.2, [60, 64, 68], 1); },
    door(D) { D.l('0,3.4! 60,3.4!', .4, 'black', .8); for (let b = 3; b < 60; b += 6) D.f(D.round(b, 1.7, .5), [150, 156, 160]); D.f(D.box(8, 7, 17, 11, 1), 'black'); D.l('9.4,9! 16,9!', 1.2, 'red', .9, 2); D.ring('4,6! 60,6! 60,60! 6,60!', .5, [66, 71, 75], .7); for (let i = 0; i < 9; i++) D.l([[8 + i * 6, 14], [2 + i * 6, 58]], .5, [46, 50, 54], .4); },
  },
};
