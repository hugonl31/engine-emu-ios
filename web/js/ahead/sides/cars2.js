// The ends of the cabins of 45, 47, 48, 54 and 55 (rule 342). How to read this: ../sides.js and room.js.
const speaker = (D, b, h, r, col = [16, 18, 19]) => { D.f(D.round(b, h, r), col); D.ring(D.round(b, h, r), .45, [90, 95, 99], .5); D.ring(D.round(b, h, r * .72), .3, 'black', .8); };
const crank = (D, b, h, x, y, col = 'silver') => { D.f(D.round(b, h, 2.4), 'coal', 1, 1); D.ring(D.round(b, h, 2.4), .3, 'grey', .8, 1); D.l([[b, h], [b + x, h + y]], 1.7, col, 1, 3); D.f(D.round(b + x, h + y, 2), 'black', 1, 6); D.ring(D.round(b + x, h + y, 2), .3, 'grey', .7, 6); };
export default {
  // the flat two-seater of 1970: black weave on the door, a bright bowl with the opener, crank, the pull that hangs from the top and runs into the pocket; quarter pane with a chrome post, square chrome mirror on it
  47: {
    near: { foot: [51.6, -25], top: [73, 46], wide: [8, 11], pillar: [28, 30, 32], end: [61, -26.4], belt: -34 }, far: { foot: [71, -23.6], top: [96, 24], wide: [6, 8], pillar: [28, 30, 32], end: [82, -24.4], belt: -25.6, away: 126 },
    col: [30, 32, 34], roll: [[88, 92, 95], 5], post: [66.8, 70, 4.6, 1.4, 'chrome'], farPost: 0, mirror: { at: [80, -17.4], size: [14, 9], form: 'box', col: 'chrome', arm: 'chrome', foot: '71,-25 73.4,-20.4! 74.4,-20.4! 74.4,-27! 71,-27!' }, farMirror: 0,
    door(D) { D.l('-2,5.6! 60,5.6!', .4, 'black', .7); const I = '4,8! 60,8! 60,40! 9,40 5,36'; D.f(I, [24, 26, 27]); for (let h = 10; h < 40; h += 2.4) D.l([[5, h], [60, h]], .3, [58, 62, 65], .45); D.ring(I, .4, 'black', .8); D.f(D.box(9, 9.6, 17, 11.4, .8), 'silver', .9, 1.2); D.f(D.box(11, 15, 19.6, 20.6, 1.2), 'chrome', .95, 1); D.f(D.box(12.4, 16.4, 18.2, 19.4, .8), 'black', .8, 1); D.l('12.6,17.8! 18.4,17.8!', 1, 'chrome', 1, 2.4); D.l('27,8.6! 27.6,20 30,26 38,28.4 60,29!', 3, [16, 18, 19], 1, 5); D.l('26.4,8.8! 27,19.6 29.6,25 38,27.2 60,27.8!', .5, [104, 108, 111], .7, 5); speaker(D, 7, 27, 5.4); crank(D, 21, 25, -4, 7); },
  },
};
