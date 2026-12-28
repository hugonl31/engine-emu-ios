// The shape of the metal as the photograph of the real car shows it, for the garage only (rule 289). On the road, the dyno and in races the drawn lines stay; here stands what a drawing cannot say: where a panel has a sharp edge
// with a hollow under it, where it only swells softly, a gap the drawing forgot, an opening. Taken from photographs from the side with work/lines/look.mjs; how to do it: work/lines/HOW.md. Everything in the drawing's own centimetres (0 = rear axle, ground).
//   shade k reach soft in out: path    darkness k (0..1) that falls to the RIGHT of the path as one travels it (tail to nose: below it), gone after reach cm; soft: how wide the edge itself is, in cm (.3 a pressed edge, 4 and more a swell);
//                                      in, out: over which part of its length it comes and goes (0..1)
//   light k reach soft in out: path    the same with light
//   dim, lit, gleam k blur: path       a patch with that outline, darker, brighter or shining white, its edge blur cm wide            own dark light: how much of the light every car gets by itself is left when the photograph says it all
//   gap: path                          a real seam                hole: path z     an opening one looks into
export const FORMS = {
  4: [      // 812 Superfast, every part read off the owner's photograph (work/ref/812.webp, brought to our centimetres by work/lines/warp.py): long roof light, the hip, the hollow door with its sharp upper edge, the bright fold that crosses it, the sill
    'own .34 .5: 0,0 1,1',
    'dim .13 .6: o -2,35.1,46.9', 'dim .16 .6: o 272.8,33.2,44.8',
    'dim .22 .5: 58,83.5! 70,82 90,79.2 110,75.4 130,71.4 150,67 170,62.6 188.5,57.2 198,53.2 206,48 213,40 219,31.5 223,24.6! 212,26.5! 207.5,34.3! 185,35 150,41 130,46.6 100,57.4 85,63.5 70.4,73! z',
    'shade .36 15 .5 .5 .03: 110,75.4 130,71.4 150,67 170,62.6 188.5,57.2 198,53.2 206,48 213,40 219,31.5 222.6,25.2',
    'dim .24 1.6: 28,58! 42,57 55,54.6 75,50 95,44.6 115,39.2 125,36 140,32.3 160,28.4 185,25.2 210,23.2 232,21.6! 240,21! 240,13! 28,13! z', 'dim .14 6: 60,34! 180,27! 232,22! 232,18! 150,20! 60,22! z',
    'lit .50 .7: 58,72.4! 70.4,72.6! 85,63.2 100,57 115,51.3 130,46.2 150,40.6 170,36.6 185,34.8 207.5,34.2! 200,32.4 191,30.1! 200,27.5 215,25 232,23.6! 232,21.8! 210,23.3 185,25.2 160,28.5 140,32.4 122,36.6 114,40.6! 105,46 90,53 70,60.8 53,65.4! 51.4,70! z',
    'lit .26 2.4: 14,82! 50,86! 62,72.4! 54,65.4! 44,67.8 34,69! z',
    'lit .16 1.2: 53,65! 70,60.6 90,52.8 105,45.8 113,41! 100,43.4 75,50.2 56,54.8! z',
    'dim .80 .35: 39,21.2! 50,21.9 60,23.8 72,25.5 85,26.4 95,26.5 110,25.3 130,23.3 150,21.6 184,20 233,18! 233,17.2! 184,18.9 150,20.2 130,21.7 110,23.6 95,24.7 85,24.7 72,23.8 60,22.2 50,20.8 39,20.3! z',
    'lit .34 .7: 60,21.6! 72,23.4 85,24.2 97,24.2 115,22.6 150,20.4 233,17.5! 233,17! 150,18.9 100,20.3 80,19.7 55,20! z', 'lit .9 .3: 39,19.7! 60,19.2 80,19.2 100,19.9 150,18.4 233,16.6! 233,16! 150,17.7 100,19.2 80,18.5 60,18.5 39,19! z',
    'dim .62 .7: 39,18.2! 80,18 100,18.6 150,17.2 233,15.6! 233,13! 39,13! z',
    'gleam .50 .9: -52,102.2! -20,108.4 10,115.2 30,119.5 50,122.7 70,124.8 90,125.4 110,124.2 123,122! 122.6,120.9! 110,122.6 90,123.9 70,123.3 50,120.9 30,117.6 10,113.6 -20,107.2 z',
    'gleam .38 1.6: -52,95.6! -35,98.2 -10,99.9 8,98.6 22,96 36,90.4! 28,92.4 10,94.7 -10,95.5 -35,93.8 z', 'lit .30 6: -70,86.6! -40,88 0,84 30,84 60,90 100,87.6 150,84.8 180,84 200,84 230,83 240,82 260,84! 262,79 240,72 200,68.6 160,69 130,75 90,81.4 60,84.6 50,72 30,72 0,82 -30,76 z',
    'gleam .26 1: 78,80.7! 110,77.4 140,74.6 170,71.8 200,70.4 246,70.6! 200,68.8 170,69.8 140,72.6 110,75.9 z',
    'gleam .34 .5: -88,96.3! -76,92 -60,90.6 -38.6,89.3! -50,88.5 -70,88.7 -78,90.4 z', 'dim .32 1: -76,89.2! -60,87.9 -40,88.6! -46,86.8 -62,86.3 -75,87 z',
    'dim .42 .35: -79,95.4! -70,93.6 -60,92.9 -54,93! -53.4,91.7! -64,91.5 -74,92.8 z', 'dim .50 .3: -80.4,96.4! -76,97.9 -60,101 -47,103.2! -47,102.6! -62,99.8 -74,97 z', 'lit .30 1: -77,96.4! -60,99.4 -50,98 -55,94.2 -68,94.6 z',
    'dim .55 .5: -90.4,94.8! -88,95.1 -82,91.8 -77.4,88.4 -74.4,83.4 -73,79.8! -76,84 -80,88.6 -84,90.3 -86.6,88.8! z', 'gleam .32 .4: -90,96.2! -85,94.6 -79,91.4 -75,86.6 -72.6,81! -71.6,81.6! -74,88 -78,92.4 -84,95.4 z',
    'dim .70 .25: 19.6,109.5! 15,107.8 12.4,105.6 12.5,103.2 16,99.9 22,95.9 30,91.7 36,88.9 40.4,87.3! 40,88.7 35,91.1 28,94.4 20,98.7 15.2,102.8 14.1,105 15.4,106.9 19.6,108.3! z', 'gleam .24 .8: 41,87.8! 34,91.6 26,95.6! 33,94 40,91 46,86! z', 'dim .2 1.6: 13,102.6! 20,96.4 30,91 38,87.4! 30,88.8 20,93.6 12,99.6 z',
    'dim .36 .35: 137.8,77.9! 140,81.4 144,83.8 152,84.6 166,85! 158,80.8 148,78 z',
    'gleam .56 .35: 197,88.2! 212,89 230,88.4 250,86.2 255,85.6! 242,84.4 232,84.3 215,85.8 z', 'dim .30 .5: 226,91.8! 240,90.4 250,88! 256,89 264.4,86.2! 270,86.6 258,90 246,91.4 z',
    'gleam .28 .4: 220,79.8! 235,82 245,84 253,85! 253,84.4! 245,82.9 235,80.8 z', 'gleam .42 .45: 264,86.7! 276,86.3 288,83.6 300,79.9 315,75.6 330,70.8 341,66! 341,65! 330,69.6 315,74.4 300,78.8 288,82.4 276,85.2 z', 'dim .5 .25: 341,65.4! 350,60.2 359.6,52.4! 359,51.9! 350,59.2 341,64.6! z', 'dim .4 .3: 348.6,57.6! 351,59.4 355,56.2 359,52.3 356,51.9 z',
    'lit .32 .4: 295,64.6! 300,72 306,69.6 318,63.6 330,58.6 345,53.8 358,51.2 362.6,47.4! 352,48 335,51.2 320,54.8 311,56.9 303,60 z', 'gleam .34 .4: 349,52.6! 358.5,51.2! 362.6,47.5! 352,47.9 z',
    'dim .34 .5: 311,56.7! 330,52 352,47.7 357,45.6! 346,40 343.4,37.8! 335,40.3 328,42.4 319,45! 313,50 z', 'lit .12 .8: 319,44.8! 328,42.2 343,37.6! 350,28 340,24 332,24 330,30 z', 'dim .5 .4: 346,40! 351,42.8 357,45.2 366.6,47.6! 366,46.4! 356,45! z',
    'dim .84 .3: 321,42! 325.4,36 329.6,29.4 331.7,22.7! 328.8,23.4 326,29 323.4,36 z', 'dim .24 1.4: 320.8,41.4! 326,33 328.6,24! 315,23.4! 314.8,34 z', 'gleam .44 .35: 314.2,22.8! 326,23.2! 322,21.5! 327,20.5 331,20.8 333,21.8! 331.4,20 326,19.8 314.2,20.2! z',
    'dim .55 .7: 312.6,19.6! 330,19.2 345,18.6 366.6,18! 361.8,15! 312.6,15! z', 'gleam .3 .4: 356,21.6! 362,18.9 367.4,19.6! 365,22.2 361.4,25.2! 361,23.4 359,21.8 z',
    'gleam .50 .5: -96.4,74! -88,75.6 -82,75.4 -73,71.6! -84,72.2 z', 'gleam .44 .5: -95,53.8! -90,54.5 -84,53 -80.6,51.4! -90,51.6 z', 'dim .30 2.4: -76,71! -71.8,71! -67.2,49.4! -76,49.4! z', 'dim .12 1: -97.4,72.6! -84,71.4 -71.8,71 -67.2,49.4! -98,50! z', 'dim .3 .4: -97.6,51! -80,50.6 -67.4,50.2! -67.4,49! -97.6,49! z',
    'dim .72 .3: 58.4,80.8! 57.6,77 58.6,73.6 61.6,72.6 67,72.7 70,74 70.4,75.1! 66,77.9 60,80.7 z', 'lit .85 .15: 60.4,80! 60.4,76.9! 70,75! 66,77.8! z', 'gleam .3 .25: 62,72.6! 67,72.4 70.2,73.6 70.8,75.2! 70.2,72.8 67,71.7 z' ],
  0: [      // Camaro SS (work/ref/0_1, 0_5, 0_6.jpg): a flat side with one faint crease from the gills to the front wing, a flat ring round each arch, the door turns out below; three narrow gills, the round fuel flap
    'shade .19 11 1.6 .2 .2: 40,75.4 100,73.4 170,70.8 247,67.6', 'shade .11 11 3 .42 .42: -26,83 -13,89.4 0,90.8 14,88.6 26,81.6 36,70',
    'shade .11 11 3 .4 .42: 250,72 260,81 272,86 285,87.4 298,85.6 309,80.4 318,72', 'light .22 8 2 .35 .32: 47,38.6 60,43 75,44.3 90,43.9 140,40.2 183,37.1 232,33.6',
    'shade .22 7 1.8 .25 .6: 66.5,92.4 58,95.6 47,98.8 34,101.6 18,103.6 0,104.6 -20,104.9 -40,104.6', 'shade .5 2.6 .3 .1 .02: 55.4,43.6 53,51 48.6,61.5 42.6,72.2',
    'shade .5 2.6 .3 .1 .02: 59.6,43.9 57.2,51.2 52.8,61.6 46.8,72.2', 'shade .5 2.6 .3 .1 .02: 63.8,44.2 61.4,51.4 57,61.7 51,72.2',
    'shade .2 5 1.2 .5 .3: 332,50.4 342,51.8 354,52.4', 'light .24 4.4 1.8 .1 .35: 45,20 88,23 160,20.6 236,17.6',
    'gap: o -30.6,94.4,8.8', 'gap: 317.4,62.1! 320.8,61.8!' ],
  2: [      // 458 Italia (work/ref/2_1 to 2_4): a flat ring round each arch, one crease from the hip through the door, the front one runs on to the nose; the shoulder is hollow behind the door, a dark hollow rises over a bright sill, a lip each side of the mouth
    'shade .22 20 1.4 .3 .25: 80,63.4 100,64.9 135,67.4 170,68.5 200,67.7 226,64.8', 'light .16 5 1.6 .3 .3: 224,65.4 200,68.4 170,69.2 135,68.1 100,65.6 82,64.1',
    'shade .11 13 4 .45 .42: 14,75.8 34,76.4 50,75.6 66,72.8 77,68.6 82.4,64.6', 'shade .12 10 3.5 .5 .36: 14,91.4 40,88.8 62,85 92,78.2',
    'light .16 6 2.2 .35 .4: 92,78.8 70,83.6 50,87.4 28,90.6 6,91.6 -16,91', 'shade .15 7.5 2.2 .36 .42: -33,69.5 -24,76 -12,80.2 0,81.6 12,80.4 24,76.8 33,71.4',
    'shade .17 8 2 .36 .36: 233,65.6 242,71 253,75 265,76.2 278,74.6 288,70.4 298,63.8 308,58.4 325,52.6 345,48.8 364,46.8', 'light .3 6 1.6 .2 .42: 366,22 354,24.8 342,28.4 330,32.4 318,36.2',
    'shade .15 9 2.4 .42 .2: 318,36 330,32.2 342,28.2 354,24.6 366,21.8', 'shade .3 14 1.6 .25 .26: 56,16.4 66,21.4 78,27.6 90,30.8 104,31.4 140,29.8 185,27.4 219,25',
    'light .36 5 1.3 .2 .18: 50,15.6 70,18.4 90,20 120,20 170,18.4 223,16', 'gap: o 40,82.4,6.2',
    'dim .3 .4: 291,76.8! 306.6,71.4 323.6,64.9! 313,66.2 303.6,69 296,73 z', 'dim .3 .3: 97.4,76.6! 98.8,76.4! 97.6,72.6! 96.6,68.3! 95.2,68! 94.7,72 z' ],
  3: [      // Huracan LP610-4 (work/ref/3_1 to 3_4): one sharp shoulder from the tip of the side window down through the door to the mirror, a blade that rises from the rear arch to the air intake and a sill that turns out under it, a narrow edge round each arch
    'shade .28 20 1.6 .4 .26: 40,90.2 60,83.8 85,75.2 110,70 140,65.9 170,63.6 192,62.7 206,64.4 218,68.4', 'light .2 5 1.2 .3 .2: 196,63.2 170,64 140,66.4 110,70.6 85,75.8 60,84.4',
    'light .18 7 1.2 .2 .35: 36,90.8 16,91.4 -10,90.6 -40,88.2 -58,85.8', 'shade .17 6 1.8 .34 .36: -31.5,66 -24,72.4 -12,77 0,78.4 12,77.2 24,73 33,66.4',
    'shade .17 6 1.8 .34 .36: 231,63 240,69 251,73.2 262,74.4 273,73.2 285,68.6 294,61', 'shade .15 11 3 .35 .4: 100,34.8 86.6,37.6 72,35.6 56,32.4 39,29',
    'light .17 13 3 .35 .3: 38.6,28.8 56,32 72,35.2 86.4,37.2 96,35.4', 'light .34 5 1.4 .14 .2: 40,19.4 62,21 82,20.2 118,17.6 160,16.6 222,15.4',
    'light .2 5 1.6 .35 .15: 300,17.4 316,19.8 331,22.6' ],
  33: [      // T.50 (work/ref/33_1.jpg, 33_a.png, 33_b.jpg): the front wing ends in a sharp edge over the hollow door, faint at the door handle, deep before the wheel; the rest is one smooth skin; below the nose a lip in the colour of the car
    'shade .52 22 .4 .6 .02: 112,55.6 140,53.4 168.3,50 181,46.8 193.2,39.7 201.5,33 210.2,25.7',
    'light .14 30 12 .01 .04: 34,23 370,23' ],
  34: [      // 350Z (work/ref/34_1.jpg, 34_2.jpg): flat door with one crease, the sill panel stands out under it and catches light, the wings only swell over the wheels
    'light .18 24 1 .01 .01: 38,28.6! 101,27.2! 187,27! 228,28.6!',
    'shade .22 5 2.6 .25 .25: 92,34 140,33 190,33',
    'light .2 9 4 .3 .3: 36,54 27,64 14,71.5 0,74 -14,71.5 -27,64 -36,54',
    'light .2 9 4 .3 .3: 300,54 291,63.5 279,70 265,72.6 251,70 239,63.5 230,54' ],
  35: [      // Civic (work/ref/35_1.jpg): one fine edge from the tail lamp to the headlamp, arches softly pressed out, rubber strips on doors and bumpers, a grey sill
    'own .6 .7: 0,0 1,1',
    'light .22 9 4 .25 .25: 38,40 35.4,52 26,64.4 12,71.4 0,73 -13,70.8 -26,63.6 -34.6,51.4',
    'light .22 9 4 .25 .25: 298,42 296,53 287.4,64.6 274.6,71.4 262,73 249.4,71.4 236,64 227,52 224.6,40',
    'light .14 22 6 .01 .01: -68,34! 35,34! 226,34! 343,30!' ],
  36: [      // Charger 1969 (work/ref/36_1.jpg, 36_2.jpg): two scoops pressed into the front of the door, deep at their front edge and running out to the rear; one soft edge along the whole side at half height, below it the side goes in; the hip swells up over the rear wheel; soft lips round the arches
    'shade .36 10 .7 .45 .12: 166,88.6 190,88.6 208,88.2 214.6,87 218.4,84 218.6,76 215.4,72.4 209,71', 'shade .36 8 .7 .45 .12: 178,65.2 194,65.2 208,65 214.6,64 218.4,61.2 218.6,52.4 215.4,49 209,47.8',
    'light .34 1.6 .5 .1 .1: 209,71.2 215,71.8 219.2,75.4 219.2,84.6 215,88 209,89', 'light .34 1.6 .5 .1 .1: 209,48 215,48.4 219.2,51.8 219.2,61.6 215,64.8 209,65.8',
    'light .24 4 .8 .05 .5: 212,71 190,70.8 164,70.4', 'light .24 4 .8 .05 .5: 212,47.6 196,47.4 176,47.2',
    'light .17 8 4 .4 .4: 60,96 20,97.6 -20,95.4 -60,91.4 -100,87', 'shade .09 16 7 .4 .4: -90,86 -40,90 10,92.6 60,91.4',
    'shade .18 9 1.2 .06 .06: 40.6,39.6! 253,39.6!', 'light .14 3 .8 .04 .04: 253,40.6! 40.6,40.6!',
    'light .14 6 2.4 .36 .36: -40.4,38 -31.8,52 -4,65.4 17.4,64.8 38.2,47', 'light .14 6 2.4 .36 .36: 255.6,30 261,52.4 285,69.8 309,69.8 329.4,61.6' ],
  37: [      // GTV6 (photographs of three cars from the side and at an angle): the flank is round and falls inwards above and below a soft edge at half its height, which is lost over the rear wheel; lips that turn out round both arches; a small step low on the door
    'light .15 13 6 .2 .25: 205,75.4 150,76.4 60,77.2 -10,77.6 -70,77', 'shade .11 16 8 .3 .2: -74,70.6 0,71 100,70.4 205,69',
    'light .15 7 2.4 .36 .36: -33.4,52.6 -27,62.4 -14,69 0,71 14,69 27,62.4 32.4,54', 'light .15 7 2.4 .36 .36: 206,53 212.6,62.4 226,69 240,71 254,69 267,62.4 274,52.6',
    'light .2 2.2 .6 .06 .06: 37,41.4! 201,41.4!' ],
  38: [      // E-Type coupe (four cars from the side and at an angle): no edge anywhere, one round body like a wing: a soft hip over the rear wheel that the waist runs out of, the flank falling inwards to a low sill, a long swell over the front wheel
    'light .22 9 6 .10 .12: -78,70.4 -50,77 -15,81.4 28,79.8 70,77.2 110,79.6 170,83.4 222,85.2 270,79 305,66', 'shade .20 20 9 .08 .10: -90,58 -50,62 -10,63.4 60,62 130,62 200,63 260,62 310,54',
    'light .20 5 2 .2 .2: 44,33! 199,33!' ],
  39: [      // Lancer Evo VI (five photographs of three cars): arches pulled out in one soft swell, doors with a crease high at the handles and one low, a sill that stands out
    'own .13 .4: 0,0 1,1', 'shade .20 40 7 .16 .12: -86,84! 0,82! 110,78.4! 240,73! 300,64!', 'shade .20 36 20 0 0: -104,54! 0,52! 250,50! 352,46!', 'shade .28 12 4 0 0: -104,31! 0,29! 125,27.4! 250,26! 352,25!', 'light .22 9 5 .2 .2: 225,77! 110,83! 0,87! -78,89!',
    'light .11 11 5 .4 .4: -40,64 -22,73 0,76 20,72 36,60 42,50', 'light .11 11 5 .4 .4: 212,56 224,69 242,76.4 262,75 280,66 291,56',
    'light .2 3 1 .12 .12: 50,30.4! 204,28.6!' ],
  40: [      // 850 estate (six photographs): a box with round edges: one long swell under the windows, flat doors, a lip pressed round both arches, a fold from the pillar to the lamp
    'own .6 .7: 0,0 1,1',
    'light .16 7 4 .05 .05: -86,86 0,85.4 100,83.6 205,80.4', 'shade .08 14 8 .2 .2: -86,74 -34,74 40,72 130,70 226,68' ],
  42: [      // F1 (Commons, an orange car of 1995 from the side): one smooth skin, a sharp edge from the handle to the front wheel with a deep hollow under it, and in the hollow a fin that runs out to a point; before it the wing rises again
    'shade .34 17 1 .3 .12: 92,69.4 120,65.4 150,61 180,56.4 205,52.8 220.4,50.4', 'light .24 3.4 .9 .4 .12: 88,57.4! 205,36.8!', 'shade .26 7 1.2 .4 .14: 90,55.2! 204,34.6!',
    'light .17 9 2 .34 .3: 166,24.4 178,27.8 196,36 208.6,42.8 220.8,50.2', 'light .18 7 4 .1 .1: -52,82.6 -20,84.6 20,83.4 60,79.8 120,73.6 180,69 226,68.4',
    'light .13 7 3 .36 .36: -44,60 -31,71 -14,77.4 4,78.6 20,75 34,66', 'light .12 7 3 .36 .36: 238,58 250,66 266,72.6 284,72 300,65' ],
  43: [      // LFA (Commons, a white one at a race track from the side, another at a show from behind): the door falls in towards the opening before the rear wheel, a hollow with a sharp floor, the sill standing out under it; round shoulders over both wheels
    'shade .11 18 7 .6 .36: 176,48 150,50.4 120,52.4 90,53.6 60,54.8', 'shade .36 6 1 .45 .1: 80,29.4 66,41.6 58.4,51.6', 'light .2 8 2 .24 .36: 74,37! 90,25.6 113,18.8 160,17.8 210,17.6',
    'shade .30 9 1.4 .15 .3: 66,46 78,37.6 92,29.6 112,25.6 150,24.2',
    'light .12 12 5 .4 .4: 46,46 40,62 24,75 2,80 -20,77 -36,66 -44,52', 'light .12 12 5 .4 .4: 306,46 298,62 284,75 262,80.6 240,78 224,66 216,50',
    'light .20 5 1.6 .1 .2: 33,93.6 41,91 52,89.4! 58,89.2!', 'shade .22 6 .8 .1 .2: 31.6,94.6 40,98.6 49,101.6' ],
  45: [      // Elise (Wikimedia Commons, green one of 2006 from the front, yellow one from behind): wings that swell round the wheels without any lip, the door hollow under a soft fold that runs into the inlet, the sill tucked in
    'light .14 12 5 .38 .38: 40,50 33,66 16,76 -4,78 -24,73 -39,58', 'light .13 12 5 .38 .38: 271,48 264,63 250,72 232,75 213,71 200,61 194,48',
    'shade .16 15 5 .2 .5: 44,69! 55,70.2 90,66 128,60', 'light .14 9 5 .2 .25: 66,46! 110,40 165,37', 'shade .22 12 4 .05 .05: 40,30! 190,23!' ],
  47: [      // 914 (Wikimedia Commons, silver 1.7 of 1973 from both ends; form 3004 of the FIA): flat sides that turn in softly at the waist, a narrow lip round each arch, the sill a black board of plastic, no crease anywhere
    'light .2 7 2.4 .1 .1: 276,71.4 262,76.4 230,78.6 180,79 90,78 28,80.4 -25,78 -58,70',
    'shade .11 16 6 .24 .24: 40,46! 206,46!',
    'light .19 2.8 .9 .2 .2: 37.4,35 36.2,45.2 20.6,61.2 4.8,63.5 -15.6,62.6 -36.2,41.2 -36.9,35', 'light .19 2.8 .9 .2 .2: 280.8,35 272,57 248.7,68.1 232.8,67.3 211.6,50.4 207.4,35' ],
  48: [      // 944 Turbo (Wikimedia Commons, black one from behind and the side, white and red ones): the wings stand out like boxes with a soft upper edge, the doors hollow between them, the skirts turned in
    'light .15 11 4 .38 .38: 44,34 40,50 28,66 10,74 -8,74 -26,67 -40,52', 'light .14 11 4 .38 .38: 286,40 276,58 260,70 244,74 226,72 208,60 198,44',
    'light .17 2.8 .9 .2 .2: 36,34 31.6,48 18,62.2 0,67.2 -18,62.2 -31.6,48 -36,34', 'light .17 2.8 .9 .2 .2: 276,34 271.6,48 258,62.2 240,67.2 222,62.2 208.4,48 204,34',
    'shade .11 16 7 .4 .42: 44,62! 60,66 110,66 180,64', 'shade .12 11 3.4 .22 .22: 42,33! 196,33!' ],
  51: [      // F40 (Wikimedia Commons, red ones from both ends and the side): a hollow behind the door that deepens to the duct, soft wings, the skin over the black seam turned to the sky, under it to the ground
    'light .2 7 2.4 .1 .1: 300,54 270,68 236,74.6 200,70.6 120,72 40,77.6 -40,83', 'shade .22 16 3.6 .36 .12: 156,66 120,61.6 72,57.4',
    'light .14 10 4 .38 .38: 287,38 279,54 264,66 246,70 226,66 212,54 204,40', 'light .14 10 4 .38 .38: 44,40 37,58 21,72 0,77 -22,72 -38,58',
    'shade .17 10 1.6 .12 .12: 34,44.6! 212,42.6!', 'light .16 4 1.2 .05 .05: 36,27! 206,25!' ],
  52: [      // Countach (Wikimedia Commons, red, black, green and white ones): hard folds, the blade in the door looks down into its hollow, boxes over the arches with a flat upper face
    'light .16 7 1.8 .2 .25: 230,75.6 184,75.7 132,78.3 17,85.9 -62,79', 'shade .19 18 3.4 .3 .28: 196,68 150,64.6 104,58 80,56',
    'light .18 9 2.8 .36 .36: 292,30 274,55.6 261,65 237,67.6 221,57.4 209,38', 'light .18 9 2.8 .36 .36: 49,39 6.6,71.6 -18,73.4 -36.6,62.8 -45,34',
    'shade .13 14 2.8 .24 .24: 50,37! 204,37!' ],
  54: [      // NSX (Wikimedia Commons, red and black ones, a red one of 1991 from behind): one long fold from the inlet to the front wheel, below it the door falls inwards, soft wings without a lip
    'shade .16 16 4 .28 .36: 56,65! 140,62.4 214,59.6', 'light .16 7 2.4 .1 .2: 214,60.4 140,63.4 60,66.2',
    'light .14 10 4 .38 .38: 43,40 36,57 20,71 0,76 -22,71 -38,56', 'light .14 10 4 .38 .38: 296,38 286,54 270,67 252,72 232,67 218,54 211,40',
    'shade .19 8 2.4 .28 .3: 70,65! 73,54 80,42 92,33', 'light .16 6 2 .05 .05: 218,35! 140,36.6 64,38.6' ],
  55: [      // AE86 (Wikimedia Commons, three-door in white over black from both ends): flat pressed sides, a crease over the rubber strip, black lips round the arches, the skin under the glass turned a little up to the sky
    'own .5 .7: 0,0 1,1',
    'light .14 8 2.6 .08 .08: 262,78.6 160,81 60,83 -30,85 -80,82', 'shade .06 10 3.4 .34 .34: 34,67.4! 190,67!',
    'shade .13 10 3 .2 .2: 36,46! 206,46!', 'light .14 3 .8 .05 .05: 206,30! 36,30!' ],
  56: [      // MX-5 (work/ref/56_1.jpg, 56_2.jpg): one narrow groove at half height from wheel to wheel, along the rear bumper and round the nose, a bright edge above the black sill, else smooth
    'shade .13 18 1.6 .1 .1: 28,45.4! 199,45.4!', 'shade .5 .6 .2 .01 .01: 199,45.6! 28,45.6!', 'light .5 .7 .2 .01 .01: 28,45.6! 199,45.6!',
    'shade .13 15 1.6 .1 .1: -90,46.6! -24,46.6!', 'shade .5 .6 .2 .02 .01: -24,46.8! -90,46.8!', 'light .5 .7 .2 .02 .01: -90,46.8! -24,46.8!',
    'gap: 272.7,50.2! 290,49.3 305.4,47!', 'light .5 .7 .2 .02 .1: 252.4,50! 272.7,50!', 'light .22 3 1.2 .1 .1: 272.7,50! 290,49.1 305.4,46.8!',
    'light .5 1.6 .3 .06 .12: 186,25.2! 36,25.4!',
    'light .16 9 4 .3 .3: 32,44 25.5,54.5 14,61.5 0,64.5 -14,61.5 -25.5,54.5 -33,44',
    'light .16 9 4 .3 .3: 259,44 252,54.5 240.5,61.5 226.5,64.5 212.5,61.5 201,54.5 194.5,44' ],
  46: [      // R8 5.2 FSI (Wikimedia Commons, from the side and at an angle): one tight shoulder over the rear wheel that dies in the door, the dark blade laid on the body behind the door, a hollow door with a sharp sill under it, soft arches
    'own .45 .55: 0,0 1,1',
    'light .16 11 3 .36 .42: -52,83 -30,86.4 0,85.6 22,83.4 44,80!', 'shade .13 9 3 .36 .42: -52,80 -34,79 -8,77.4 16,77.4 42,73!',
    'light .15 8 2.2 .25 .2: 92,79! 150,77.6 200,76.4 222,76 249,78 280,77 312,62.6!', 'shade .11 12 2.8 .32 .3: 90,77! 150,75.8 200,74.4 222,74!',
    'shade .15 15 3.4 .38 .34: 110,39.4! 150,36.4 180,33.6 200,31 220,27.6!', 'light .25 5 1.3 .22 .22: 78,22! 120,23.6 170,22.4 222,20!',
    'shade .13 7 2.2 .36 .4: -32,62 -24,69.4 -12,74 0,75.4 12,74.2 24,70 33,63', 'shade .12 7 2.2 .36 .4: 232,60 241,66.4 252,70.4 263,71.6 274,70.4 286,66 295,59' ],
  41: [      // 695 Biposto (Wikimedia Commons, Geneva 2014, from behind and from the side; two others at an angle): glued-on arches with a sharp edge all round, one soft fold from lamp to lamp under the windows, a door that curves in at its foot over a dark step, the sill in the colour of the car
    'own .45 .55: 0,0 1,1',
    'light .11 11 2.6 .36 .3: -28,61! -6,72.4 9.9,72.6 31.2,62 44.6,36.4!', 'shade .10 8 2 .32 .32: 44.6,36.4! 31.2,62 9.9,72.6 -6,72.4 -28,61!',
    'light .11 11 2.6 .3 .36: 186.6,30.6! 192,49.7 210.1,68.7 222.6,72.8 238,71 256,63.6!', 'shade .10 8 2 .32 .32: 256,63.6! 238,71 222.6,72.8 210.1,68.7 192,49.7 186.6,30.6!',
    'light .10 22 9 .2 .2: 72,56! 187,56!',
    'dim .6 .3: 83,33! 88.4,31 101,29.8 141,29.4 184.6,28.8! 185.4,26.4! 141,26.8 96,27.4 81,31.4! z', 'light .16 5 1.4 .16 .1: 46,29! 82,30.6! 96,27 186,25.8!' ],
  44: [      // 49 (Wikimedia Commons: the cars at Beaulieu and in Paris): a round tub of riveted sheet, light along its shoulder, dark where it turns under; the nose narrows evenly to the mouth, behind the front wheel the skin swells over the rocker
    'light .32 6 3 .1 .1: 74,55 110,54 150,53 196,51.4 236,49 262,45 300,37 322,30',
    'shade .34 12 6 .1 .1: 74,18 120,17 180,16 240,14.6 290,15 326,18',
    'light .14 8 4 .2 .2: 74,30 130,29 200,27.6',
    'light .24 5 2 .2 .3: 214,47 230,49 246,46.6 256,41', 'shade .3 4 2 .2 .3: 206,42 216,36 220,28',
    'gap: 176,56! 174,38! 173,14!' ],
  49: [      // 956 (Wikimedia Commons: works cars at Essen, Goodwood and Silverstone, from the side, from the front and from behind): a side nearly as flat as a board under the stripe, the wings round over it and fall inwards; a dark hole in the board for the exhaust with bare metal round it, louvres beside it; the tail fin a thin upright plate with a hollow at its foot
    'light .30 10 5 .1 .1: -60,61.5 -28,69 0,73 40,71 68,68.6 133,64.6 174,62 200,61.4 226,62.8 245,65',
    'shade .20 12 6 .15 .15: 262,64 240,64 226,62.4 200,61 174,61.6 133,64.2 68,68.2 40,70.8 0,72.6',
    'light .20 16 9 .3 .4: 224,18! 150,19 90,20 40,21!',
    'shade .17 9 4 .3 .3: -72,96! -50,91 -28,83.4 -4,75.4!',
    'light .2 6 2 .2 .36: -112,95! -72,95.6 -55,92.6 -30,83.6 -8,76.6!',
    'light .16 5 2 .36 .36: 243,46 250,58 262,64.2 280,64 293,57 299,46', 'light .15 5 2 .36 .36: -34,46 -26,58 -4,65.4 10,64.6 26,59 37,44',
    'shade .32 2.4 .6 .1 .3: 86,35.6! 80,37.2 72,38.4 65,35 63,31!',
    'light .4 1.6 .4 .2 .2: 64.4,30.4! 69,25.6 75.4,22 82,21.8! 86.4,26!' ],
  50: [      // C9 (Wikimedia Commons: a car at Steckborn from the side and from behind, the silver ones from the front): long wings as round as pebbles, a waist between them that falls inwards, a plain side below the fold with one long hollow running forward from the outlet, a tail that lifts and closes; the shut roof as smooth as a drop
    'light .22 10 6 .25 .3: -62,66 -30,72 11,74.4 50,70.4 88,64.6',
    'light .22 8 5 .1 .1: 230,62.6 262,64.6 284,60.6 318,40.6 346,24',
    'shade .14 12 8 .34 .34: 24,73 60,66 100,60.6 170,59.6 226,60',
    'light .15 11 7 .34 .34: 60,56! 120,53 180,52.6 224,53!',
    'shade .17 10 5 .22 .22: 40,41.6! 120,41 218,39.6!',
    'light .26 5 1.6 .1 .3: 30,81! 74,91.4 128,101.6 170,102.6 196,100!',
    'light .16 5 2 .36 .36: -36,46 -26,60 -8,68.6 10,68.6 28,60 40,44', 'light .16 5 2 .36 .36: 243,44 251,56 264,62 281,61 294,53 301,38',
    'shade .34 2.6 .8 .1 .2: 126,15.6! 146,17.8 170,21 189,22.8!', 'light .3 1.4 .5 .1 .2: 130,38.2! 150,34.4 172,30.8 188,29.6!' ],
  53: [      // Delta HF integrale Evoluzione (Wikimedia Commons and The Drive, from the side and at an angle): boxes pressed out over the wheels with a hard upper edge that runs out in the doors, flat faces between, a plain fold low on the doors
    'light .17 9 3 .3 .42: -50,69! -17,73 12,71.4 46,66!', 'shade .12 15 5 .3 .42: -50,64! -17,68 14,66 46,62!',
    'light .17 9 3 .42 .3: 208,67! 240,72.6 280,70 311,65!', 'shade .12 15 5 .42 .3: 208,62! 240,67.4 280,65 311,60!',
    'light .10 10 3 .3 .12: 20,80! 96,78! 200,75!', 'light .12 4 1.4 .14 .14: 40,53.4! 200,53.2!',
    'shade .16 14 2.4 .05 .05: 36,36! 212,36!' ],
  57: [      // Golf III (work/ref/57_1.jpg, 57_3.jpg, 57_4.jpg): one soft edge at the height of the handle from lamp to lamp, strip, arches and sill of grey plastic, else smooth
    'light .12 16 5 .01 .01: -68,40! 40,34! 208,32! 330,34!',
    'light .14 8 4 .3 .3: 33,57 24,64.4 12,70 0,71.6 -12,70 -24,64.4',
    'light .14 8 4 .3 .3: 279,57 270,64 259,69.6 247.5,71.4 236,69.8 224,64 214,55' ],
  58: [      // 205 GTI (work/ref/58_1.jpg, 58_2.jpg): plain flat sides, grey strip and arches of plastic, the window of the rear seat lies in a pressed frame, the sill a little lighter
    'light .22 4 1.2 .2 .3: 19.4,121 17.8,106 18.6,93 27,84.4 46,83.6 68,83.4',
    'light .16 18 2 .01 .01: 32,31! 207,31!',
    'shade .2 3 .8 .02 .02: 28,44! 210,44!' ],
  59: [      // Mustang GT (work/ref/59_1.jpg, 59_2.jpg): a raised band in the colour of the car with one fine groove, clear flat lips round the arches, a sill that comes out under the door; no edge at the door handle
    'light .16 7 2.4 .36 .36: -38.6,56.6! 38.4,56.6(-0.5585)',
    'light .16 7 2.4 .36 .36: 216.8,56.6! 293.8,56.6(-0.5584)',
    'light .2 2.8 .8 .06 .06: -103,57! -39,57! ; 38.4,55.6! 217,55.6! ; 292.8,55.6! 349,55.6!',
    'shade .16 9 1.2 .07 .07: -101,45.6! -36.5,45.6! ; 37,45.6! 218,45.6! ; 291,45.6! 349,45.6!',
    'light .24 8 1 .07 .1: 60,29! 212,29!',
    'light .12 20 8 .01 .01: -100,42! 38,42! 218,42! 348,42!',
    'gap: 64.8,28.4! 191.7,28.4!', 'gap: 64.6,28.2! 63.4,24!' ],
  60: [      // Silvia S13 (work/ref/60_1.jpg to 60_4.jpg): a fine groove from lamp to lamp through the handle, a thin moulding low on the side with the doors standing out a little above it, else round and smooth
    'shade .5 .5 .25 .01 .01: -72,75! -47.6,74.5! ; -30.4,74.1! 64.8,72.2! ; 66.4,72.2! 72.6,72.1! ; 91.4,71.8! 227,69.4! ; 269,68.5! 294,67.3!', 'light .34 .6 .25 .01 .01: -72,74.4! -47.6,73.9! ; -30.4,73.5! 64.8,71.6! ; 66.4,71.6! 72.6,71.5! ; 91.4,71.2! 227,68.8! ; 269,67.9! 294,66.7!',
    'light .3 2.4 .5 .02 .02: 215,48.6! 32,48.6! ; -30,48.6! -106,48.6! ; 332,48.6! 280,48.6!',
    'shade .16 9 .4 .02 .02: -106,45.2! -30,45.2! ; 32,45.2! 216,45.2! ; 280,45.2! 342,45.2!',
    'light .16 20 8 .01 .01: -104,41! 34,41! 214,41! 342,41!',
    'light .16 5 2 .2 .2: 40,42 34.6,55 24.6,65.4 12,71 0,72.4 -12.5,71 -24.5,66 -33.6,56 -38,44',
    'light .16 5 2 .2 .2: 286,42 282,56 271,68 258.6,74 247.5,75 236,73.8 223,67.4 213,55 209.6,42' ],
  61: [      // Trabant 601 (work/ref/61_1.jpg): plain sides of plastic, only the lips of the arches are pressed out softly; a dark welt runs along the waist, a bright strip under the roof
    'own .5 .6: 0,0 1,1',
    'light .2 8 3.5 .12 .12: 31,30 28.7,41.9 21,51 10.8,56.6 -2,58.4 -14.5,55.6 -24.5,50.4 -30.5,44.1 -33.8,35',
    'light .2 8 3.5 .12 .12: 234.6,39 231.6,51.4 222.4,63.6 210,70.2 197,70.6 183.6,65.4 174,56.4 169.4,44 169,29',
    'shade .05 7 4 .2 .2: 37.5,30 34.5,45 26,56 13,62.6 -2,64.4 -17,61.6 -29.4,54.6 -37,46 -40.4,35',
    'shade .05 7 4 .2 .2: 241,39 237.6,54 227,68.6 212,76.4 196,76.8 180.6,71 168.6,60 163,45 162.6,29',
    'light .15 24 9 .01 .01: -78,46! 29,46! 32,40! 170,40! 236,46! 251,46!' ],
  5: [      // F2002 (work/ref/5_1 to 5_4): the engine cover ends in a seam over the side pod, the pod tucks in dark under the flip-up before the rear wheel, a split line runs along the floor, the tub lies deeper behind the leading edge of the pod
    'shade .36 15 2 .06 .6: 40,36.4 52,35.8 66,36.8 82,37.2 100,36.2 124,35.2', 'shade .17 6 2 .3 .45: 40,48.4 60,49.8 80,50.4 96,51.4',
    'light .12 6 2.2 .36 .36: 124,35.8 100,36.8 82,37.8 66,37.4 52,36.4 40,37', 'shade .4 9 .6 .15 .2: 187.8,11 187.4,24 188.4,41 189,48',
    'gap: 62.6,61! 72,57.4! 78.6,57.8!', 'gap: 93.8,58.2! 108,60.2 119,64.4 130,68.4 144.4,68.8!',
    'gap: 106.8,74! 106.4,61.2!', 'gap: 58,17.2! 120,15.6! 187.6,15!',
    'hole: 86.4,41! 89,47.4! 93.6,41.8! z' ],
  6: [      // 993 (work/ref/6_1 to 6_3): no crease on the whole body: the hip and the front wing swell out of the door, a narrow turned edge round each arch, the sill turns out under the door, the bumpers stand out a little under their gaps, the door handle is a bar over a hollow; the fuel flap is on the other side
    'shade .10 26 6 .4 .4: 40,30 45,46 50,62 48,82', 'shade .08 20 6 .4 .4: 192,72 186,56 184,40 186,24',
    'shade .12 6 2 .36 .36: -36,53 -28,63.6 -15,70.6 0,73 15,70.6 28,63.6 36,53 40,40', 'shade .12 6 2 .36 .36: 187.4,40 191,53 199,63.6 212,70.6 227.2,73 242,70.6 255,63.6 262,54',
    'light .24 8 1.4 .16 .12: 38.4,29.2 80,29 130,29 189.6,29', 'light .18 6 1.8 .35 .35: -99,53.4 -80,54 -60,54 -32,54',
    'light .18 6 1.8 .35 .35: 262,51 280,51 296,51 309,51.6', 'shade .75 2 .5 .25 .25: 68,76.8 71,78 74,78.4 77,77.9 79.4,76.8',
    'light .4 1.6 .4 .15 .2: 62,76.8 70,76.4 82,76' ],
  7: [      // Supra A80 (work/ref/7_1 to 7_5): round everywhere; the only pressed edge is the hollow in the door that runs into the air intake before the rear wheel, the door foot turns out over the sill, the gap of the side piece meets the arch, a deep scoop in the nose
    'gap: 27.8,55! 55.4,55! ; 280,57.3! 317.2,55.2! 339.4,54.7! 344,53.9! ; -79.4,87.2! -76,89! -62.68,89.45! -8.51,99.77(0.0857) 37,116.6(-0.0025) 43.6,123.8(0.2815)', 'gap: 311.6,69.9! 308.8,67.4(0.5116) 317.2,55.3!',
    'dim .62 .5: 71,75.4 73.4,76.2 81,76 83.2,75.2 80,74.5 73,74.6 z', 'shade .4 1.4 .4 .1 .1: 62,74.6 66,73.6 74,73.4 82,73.6 86,74.6',
    'shade .5 11 .8 .12 .7: 56,49.5 70,49.8 84,48.6 100,46.6 118,44.6', 'light .4 7 1.6 .1 .5: 71,38.4 90,37 114,36.4 140,36.4',
    'shade .34 12 2 .55 .2: 104,44.4 130,43.4 160,43 184,41.4 206,35.4', 'light .4 6 1 .3 .2: 104,35.4 130,35.2 160,34.8 181,34.4 204,32',
    'shade .62 9 .7 .5 .2: 67,31.8 57,34.2 51,38 48.6,42.6 50,46.4 53,48.7 57,49.6 63,49.8', 'shade .12 6 2 .36 .36: -36.6,53 -28.6,63.8 -15,71 0,73.4 15,71 25,65.6 31,58.6',
    'shade .12 6 2 .36 .36: 219,55 226.4,64 240,71.4 255,74 270,71.4 283.6,63.6 291,54', 'shade .38 7 .8 .15 .15: 344.6,30.6 334,33 327.4,39 326,45.6 329.6,49.4 344,49',
    'light .2 8 3 .36 .36: 28,91.6 6,89.6 -20,88 -44,87.2 -70,86.6', 'light .28 4 .9 .2 .1: 292,53.6 310,52.8 326,52.2 344,51.6' ],
  8: [      // Sport quattro S1 E2 (work/ref/8_1 to 8_3): flat sides with set-on parts: the box over the rear wheel has a sharp upper edge, one pressed ledge runs through the door, the riveted strip over the front wheel is a part of its own that falls to the spoiler, the sill box stands out under the door
    'light .4 4 1 .06 .1: -77,69.4! 43.6,68.2!', 'shade .15 6 2 .1 .16: -77.4,75 43.6,73.8',
    'light .36 3 .8 .05 .05: 58.8,56.8! 172.8,56.4!', 'shade .16 8 2 .08 .08: 58.4,54! 173,53.6!',
    'light .32 7 1.4 .06 .06: 61,32! 171,31.8!', 'shade .24 7 1.8 .2 .2: 198,66.8 233,66 252,62.6 268,55.4 316,24.8',
    'light .2 6 1.6 .2 .2: 201,73.6 227,73.6 250,68.6 269,61 304,37.6', 'shade .11 6 2 .4 .4: -36,49 -28,59.6 -15,67.6 0,70 15,67.6 28,59.6 35,48',
    'light .26 4 1.2 .1 .16: 258.6,24.2! 327.6,24.2!' ],
  9: [      // Civic Type R (work/ref/9_1.jpg to 9_3.jpg): a slab side with one soft shoulder under the windows; skirt, front lip and rear lip are separate parts that stand out: a lit upper edge, the body goes in above it
    'light .15 9 2.6 .3 .06: 33.6,47.6 53,45.2 70,42.7 77,38.6 83,31.2 91,25.4 150,24.8 203,24.2 209,26.4 213.6,32.2 220.6,32.8',
    'light .24 11 4 .04 .06: 226,19.5 150,20 31,20.5',
    'light .3 15 3 .1 .02: 334,17.6 288,17.6',
    'light .14 22 8 .6 .1: 92,20.4 31,20.6',
    'shade .10 17 12 .4 .4: -32,85 5,84 40,79',
    'gap: 206.4,26.4! 210.4,28.4 213.4,32.2 220.8,32.8!',
    'light .16 9 2.6 .3 .1: -73,42.6 -66,41 -58,40.4 -51,41.6 -44,44 -37.6,43.8',
    'shade .08 8 4 .3 .3: -37.6,44 -44,44.2 -51,41.8 -58,40.6 -66,41.2 -73,42.8',
    'gap: -56,40.5! -51,41.6 -44,44 -37.6,43.8!',
    'light .18 9 2.6 .1 .35: 292.8,33.6 304,33 318,30.4 330,26.6',
    'shade .08 8 4 .3 .1: 330,26.8 318,30.6 304,33.2 292.8,33.8',
    'gap: 292.8,33.6! 304,33 311,31.8!',
    'shade .55 3.4 .4 .05 .05: 96.2,81.8 109,81.4',
    'gap: 96.2,81.8! 97.4,84.2 101,84.8 106,84.2 109.2,81.4! 108,78.6 98.4,78.8 96.2,81.8 z' ],
  10: [      // Impreza STI (work/ref/10_1.jpg to 10_4.jpg): crease from the tail lamp along the doors, a soft swell under it at the back, one narrow pressed rib, flared rear arch, a wedge from the door over the front wing, sill as a part of its own
    'light .18 8 4 .4 .6: -56,80 0,79.6 40,78.6 84,76',
    'shade .12 12 5 .4 .6: -52,75 0,75.4 40,74.6 84,72.6',
    'light .34 1.8 .6 .2 .14: 38,56.2 80,56.8 130,56.2 206.6,53.6',
    'shade .2 6 1.4 .26 .16: 38,54.8 80,54.6 130,54 206.6,52.4',
    'light .14 8 2.6 .38 .36: -30.5,60.4 -22,67.8 -11,72.1 0,73.4 12,71.8 23.6,65.6 32.4,56 38.2,44',
    'shade .11 9 3.4 .36 .4: 38.2,44.2 32.4,56.2 23.6,65.8 12,72 0,73.6 -11,72.3 -22,68 -30.5,60.6',
    'shade .1 13 4 .3 .7: -93,60 -66,58.6 -38,57',
    'light .22 3.4 1 .3 .16: -89,41 -64,38.4 -37.6,35.2',
    'light .17 8 2.6 .25 .5: 207,77.8 230,77.6 262,74.4 300,67.4',
    'shade .15 15 3 .3 .5: 207,73.2 234,73 268,70.4 300,65.6',
    'light .34 4.6 1.2 .05 .05: 33,29 120,28.8 221,28.6',
    'light .22 9 2 .02 .02: 221,19 120,19 33,19',
    'shade .4 1.6 .5 .3 .05: 60,23.8 130,23.8 216,24.4',
    'gap: 41.6,30! 37.2,29.4!',
    'gap: 206,29.6! 216.4,29!',
    'gap: 291.4,46.8! 318,46.4 345.4,46.6!',
    'light .26 3 1 .16 .16: 291.4,46.2 318,45.8 345.4,46',
    'light .28 8 3 .1 .1: 349,20 287,20',
    'light .4 2.4 .7 .2 .2: 294,33.4 306,34 316,33.4 320.8,31',
    'shade .5 8 1 .3 .3: 295,31.6 306,32.4 315,32 320,29.4',
    'gap: r 28.8,86,16.4,2.4,1.2,-1.7',
    'gap: r 121.8,82.3,16.6,2.4,1.2,-1.7' ],
  11: [      // RX-7 FC (work/ref/11_1.jpg to 11_5.jpg): smooth sides, no crease but the soft one at the height of the lamps; the sill turns out under the door and catches the light; the wing goes down past the door to the sill
    'light .34 5 1.6 .05 .05: 35,24.6 60,24.9 120,24.7 210,24.6',
    'light .22 8 3 .04 .04: 209,19.8 120,19.8 35,19.8',
    'gap: 172.2,25.4! 171.4,19.5!',
    'light .3 3 1 .2 .1: 279.6,24.6 300,24.4 322,24.6',
    'light .24 4 2 .1 .2: -40,30 -62,32.4 -84,35' ],
  19: [      // Golf IV (work/ref/19_1.jpg to 19_5.jpg): flared arches with a soft lip, a turned-out ledge along the foot of the doors, the rest smooth; the bumpers end in black plastic below
    'light .16 7 2.6 .36 .36: -36.4,52.7 -21,68.1 0,73.7 21,68.1 36.4,52.7 41.4,39',
    'shade .12 10 4 .36 .36: 41.6,39 36.6,52.9 21.2,68.3 0,73.9 -21.2,68.3 -36.6,52.9',
    'light .16 7 2.6 .36 .36: 209.7,39 214.7,52.7 230.1,68.1 251.1,73.7 272.1,68.1 287.5,52.7',
    'shade .12 10 4 .36 .36: 287.7,52.9 272.3,68.3 251.1,73.9 229.9,68.3 214.5,52.9 209.5,39',
    'light .28 4.6 1.6 .08 .08: 44.4,35.6 70,35.4 130,35 207,34.6',
    'light .3 9 3 .01 .01: 218,21 120,21 33,21',
    'gap: 273.6,61.6! 300,60.6 320.8,60.2!',
    'light .3 4 1 .1 .1: 33,81 27.6,79.2 22.2,81',
    'light .3 4 1 .1 .1: 122.8,77 117.4,75.2 112,77' ],
  21: [      // Golf VII GTI (work/ref/21_1.jpg to 21_5.jpg): one crease along the doors through the handles line, a turned-out ledge at the foot of the doors that swings up before the front wheel, lit sill over the black edge, a shelf in the rear bumper
    'own .75 .85: 0,0 1,1',
    'light .34 5 1.6 .06 .1: 44,38 100,36.6 180,35 204,35.6 213.6,42',
    'shade .16 5 2 .1 .1: 212,43 203,37 180,36.4 100,38 46,39.6',
    'light .5 7 1.6 .01 .01: 231,21.6 130,22.4 33,23.6',
    'light .5 14 5 .02 .1: 346,22.4 330,21.8 295,20.4',
    'shade .13 7 2.4 .28 .28: 40.2,46 34.4,53.4 21.6,67 0,72.8 -21.6,67 -34.4,53.4',
    'shade .13 7 2.4 .28 .28: 297.5,53.4 284.7,67 263.1,72.8 241.5,67 228.7,53.4 222.9,46',
    'light .13 6 2.6 .3 .5: -76.6,59.4 -62,60 -50,64 -44,68',
    'shade .08 8 4 .3 .5: -76.6,57.6 -62,58 -50,61.6 -43,65',
    'light .16 4 1.6 .25 .4: -75,43.6 -58,43 -44,39.6',
    'shade .34 3.4 1 .2 .2: 21.6,87 28.4,86.8 35.4,86.6',
    'shade .34 3.4 1 .2 .2: 113.6,84.6 120.4,84.4 127.6,84.2' ],
  22: [      // Type 2 T2a (work/ref/22_1.jpg to 22_5.jpg): flat sides; a raised belt under the windows, pressed flanges round the arches, a round dish behind the handle of the sliding door and a flat one behind the front handle
    'light .38 3.4 1 .03 .04: -84,132 303,131.8 338,131.6',
    'shade .3 3.4 1 .01 .02: -84,128.8 303,128.8 342,128.6',
    'shade .32 7 1.4 .05 .05: -84,125 200,125 343,125',
    'shade .4 3.4 .8 .01 .01: -73.6,176 295,176',
    'light .4 2.4 .5 .06 .06: -49.4,43.6 -42.6,59.1! -37,62.8! 31,62.8! 37,59.1! 46.5,41.8',
    'shade .34 3.4 .8 .06 .06: 46.6,42 37.2,59.3! 31,63! -37,63! -42.8,59.3! -49.6,43.8',
    'light .4 2.4 .5 .06 .06: 204.2,41.6 211.2,62.4 218,71.6 229,75.3! 257,75.3! 266,71.6 272,64.4 279.8,41.2',
    'shade .34 2.6 .8 .06 .06: 280,41.4 272.2,64.6 266.2,71.8 257,75.5! 229,75.5! 217.8,71.8 211,62.6 204,41.8',
    'light .3 24 14 .01 .01: 350,40 200,40 -90,40',
    'shade .32 4 1.6 .2 .2: 203,111 212,113.4 222.6,109',
    'light .28 3.4 1.4 .2 .2: 222.6,106.6 212,102.8 203,104.6' ],
  23: [      // 787B (work/ref/23_1.jpg to 23_4.jpg): panels over a side that is set back below; the skin turns in to the two openings; the diagonal is the edge of the engine cover; bare metal round the exhaust
    'shade .42 7 1.4 .03 .16: 105,34.4 150,34.4 196,33.8 212,29.6 219,23',
    'light .32 17 5 .01 .01: 236,8 150,8 105,8',
    'light .3 9 3 .02 .1: 358,9 330,9 296,9',
    'shade .26 15 7 .36 .34: 120.6,34 120.6,67',
    'shade .28 13 6 .16 .3: 154.4,7 154.4,33',
    'shade .22 8 4 .3 .16: 147,33 147,7' ],
  24: [      // Mustang 1967 (work/ref/24_1.jpg to 24_9.jpg): the crease along the side comes up out of the rear wing and runs over the scoops to the nose; the side goes in below it and comes out again at a lower edge that dies away in the door; soft lips round the arches
    'own .78 .74: 0,0 1,1',
    'shade .28 10 1.6 .5 .12: 20,69.2 48,69.5 74,69.9',
    'light .15 6 2.6 .36 .5: 92,74.2 72,73.6 48,73.2 20,72.6',
    'shade .34 7 1.6 .16 .16: 57,42.4 52.4,46 47.8,63.8 49.6,69',
    'light .18 6 2.4 .25 .6: 53,44 78,44.2 124,43',
    'shade .14 9 4 .6 .25: 124,44 78,45 53,45',
    'light .16 7 2.4 .38 .38: -39.6,46 -30,60.4 -14,68.4 0,70.2 14,68.4 30,60.4 39.6,46',
    'light .16 7 2.4 .38 .38: 234.7,46 244.3,60.4 260.3,68.4 274.3,70.2 288.3,68.4 304.3,60.4 313.9,46',
    'gap: -91.8,87.8! -93.8,78 -94.8,63.8!' ],
  25: [     // Skyline GT-R R34 (work/ref/25_1, 25_2): one pressed line along hip, door and wing; over the rear wheel a crease from the door to the tail with a hollow under it, then the swell of the arch; the sill is a part of its own with a lip
    'light .6 1.6 .3 .05 .04: 40,54.4! 90,53.3! 150,52! 217,50.8!', 'shade .26 8 .8 .08 .05: 40,52.6! 90,51.5! 150,50.2! 217,49!',
    'shade .17 15 4 .42 .45: -72,83.2 -40,82.4 0,80.4 34,77 56,73.6 68,71',
    'light .13 12 7 .42 .42: 50,54 42,63 30,71 12,76 -8,76.6 -24,73 -36,66',
    'light .22 4 1.4 .2 .2: 38,36.8! 82,36.8!', 'light .22 4 1.4 .2 .2: 206,35! 229,35!', 'light .34 3 .8 .06 .06: 88,30.4! 200,30.4!', 'shade .62 3 .8 .02 .02: 38,27! 229,26.4!', 'light .6 2.6 .5 .02 .02: 38,23.8! 229,23.4!',
    'light .3 6 1.4 .1 .3: 296,58.4 322,57.4 350,56', 'shade .18 8 2.4 .3 .45: -91,40.4 -76,38.6 -60,35.4 -42,29.8',
    'gap: -94.6,70.8! -76.2,70.4!' ],
  26: [     // M5 E28 (work/ref/26_1, 26_2): a flat-sided car: one sharp pressed line under the handles from lamp to lamp, a raised lip round every wheel with a hard outer edge, the rear apron folded once
    'own .7 .8: 0,0 1,1',
    'shade .15 10 .8 .05 .1: -105,77.4! -84.86,77.42! 334.5,71.6!', 'light .2 2.4 .5 .08 .05: 334.5,72! -84.86,77.8! -105,77.8!',
    'light .17 8 2.4 .34 .34: -31.71,54.64! -5.46,70.42(-0.2035) 24.13,62.49(-0.2035) 38.99,35.7(-0.2035)', 'shade .12 8 2.6 .36 .36: 38.99,35.7! 24.13,62.49(0.2035) -5.46,70.42(0.2035) -31.71,54.64(0.2035)',
    'light .17 8 2.4 .34 .34: 221.7,34.45! 237.09,63.6(-0.2110) 269.02,71.86(-0.2110) 296.62,53.82(-0.2110)', 'shade .12 8 2.6 .36 .36: 296.62,53.82! 269.02,71.86(0.2110) 237.09,63.6(0.2110) 221.7,34.45(0.2110)',
    'shade .12 8 2 .2 .36: -107.4,39.7! -40,39.7!' ],
  27: [     // 250 GTO 1962 (work/ref/27_1, 27_2): the hip swells out of the roof with a valley above it, the opening behind the rear wheel is a hollow in the metal with a black slot in front, the lamp in the nose sits in a blister with a dimple before it
    'shade .4 11 4 .12 .3: 39,82 31,87.5 14,91.6 -8,92.6 -30,90.6 -62,84.6', 'light .4 9 5 .3 .16: -70,79 -44,85 -16,89 8,88.6 25,83 34,75',
    'shade .62 20 .4 0 0: -50.7,40.2! -53.6,38(-0.4249) -67.7,42.4(-0.1434) -69,47.6(-0.3712) -63.63,54.31(-0.1337) -40.2,61.9(-0.1597)',
    'shade .5 4.5 .8 .3 .1: 283,45.2 291,42.2 299,41.6', 'light .5 3.4 .8 .4 .05: 284,47 291,48.6 298.4,49', 'shade .42 7 1 .3 .3: 301,41.6! 301,49.8!' ],
  28: [     // 5 Turbo 1980 (work/ref/28_1, 28_2, 28_5): the wide hips and front wings are boxes set onto the small car, each ending round the wheel in a hard edge; the sill is a square box of its own
    'light .24 9 2.6 .36 .36: 203,28.6! 203,33.58! 204.89,46.41(-0.0735) 235.57,69.19(-0.3307) 279,69.2!', 'shade .24 11 3 .4 .36: 279,69.4! 235.57,69.4! 204.7,46.41(0.3307) 202.8,33.58(0.0735) 202.8,28.8!',
    'light .24 8 2.4 .36 .2: -34,66.6! 9.67,66.57! 36.42,46.32(-0.3355) 38.2,33.42(-0.0690) 38.2,19!', 'shade .22 10 2.8 .2 .4: 38.4,19! 38.4,33.42! 36.6,46.32(0.0690) 9.67,66.8(0.3355) -34,66.8!',
    'light .2 9 4 .34 .34: -18,81 10,81.4 40,80.6 66,77.6',
    'light .36 3.4 .8 .05 .05: 40,28! 202.6,28!', 'shade .28 2.4 .8 .05 .05: 202.6,28.6! 40,28.6!', 'gap: 40,28.2! 40,18.6!',
    'light .2 4.6 1.6 .2 .36: -60,48.4! -30,48.4!', 'light .2 4.6 1.6 .36 .3: 258,54! 300,54!' ],
  29: [     // Stratos HF Stradale (work/ref/29_1, 29_3): one hard line round the whole car at the height of the hubs, light above and tucked in below; over every wheel a flare laid on with a sharp outer edge
    'gap: 180,53.8! 182.7,53.8!',
    'shade .24 18 1 .06 .06: 37,57.6! 186,53.2!', 'light .36 1.6 .5 .08 .08: 36,58.6! 186,54.2!',
    'shade .2 14 1 .1 .24: 251,50.6! 302,44.8!', 'light .32 1.6 .5 .1 .2: 252,51.6! 302,46!', 'shade .18 10 1 .1 .1: -65,60.5! -29,59.4!', 'light .28 1.4 .5 .16 .16: -37,61! -28,59.9!',
    'light .2 8 2.4 .34 .34: -41.8,30.1! -30.04,55.7(-0.0768) 1.82,72.46(-0.2568) 30.77,55.57(-0.2605) 38.68,33.07(-0.0978) 40.4,21.1!', 'shade .19 8 2.6 .36 .36: 40.7,21.1! 39,33.07(0.0978) 31,55.57(0.0978) 1.82,72.8(0.2605) -30.3,55.7(0.2568) -42,30.1(0.0768)',
    'light .19 8 2.4 .3 .5: 186,53.6! 203.31,72.28(-0.1450) 215,76.4(-0.0984)', 'shade .18 8 2.6 .5 .3: 214,76.6! 203.1,72.5(0.0984) 185.8,53.9(0.1450)',
    'light .18 8 2.4 .5 .3: 230.4,74.5! 245.14,63.08(-0.1269) 252,50.8(-0.0748)', 'shade .16 8 2.6 .3 .5: 252.3,51! 245.4,63.2(0.0748) 230.6,74.7(0.1269)' ],
  30: [     // 2CV6 about 1970 (work/ref/30_1, 30_2, 30_4, 30_5): wings of their own bolted to a flat body, the rear one a round bulge under a trim strip that runs on over the doors, the front one a half round roll; the hollow for the air under the edge of the bonnet
    'light .3 11 4.5 .36 .36: -26.96,83.4! 16.75,82.91(-0.2214) 26.09,74.56(-0.1421) 40,42(-0.0700)', 'shade .26 8 2 .36 .2: 41.34,38.82! 26.09,74.56(0.0781) 16.75,82.91(0.1421) -26.96,83.4(0.2214)',
    'light .28 1.8 .5 .08 .08: -62.24,48.2! 40.4,41.9(0.0146)',
    'light .3 9 4 .25 .3: 192,36.4! 197.66,49.12(0.0258) 206.58,66.23(-0.0566) 229.21,82.2(-0.1834) 256.8,82.6(-0.1193)', 'gap: 192,36.4! 197.66,49.12(0.0258) 206.58,66.23(-0.0566) 229.21,82.2(-0.1834) 256.8,82.6(-0.1193)',
    'shade .32 7 1.2 .16 .4: 188,97.3! 223.85,93.38(-0.0312) 257,83.4(-0.0600)', 'light .3 3.6 1.4 .36 .2: 248,85! 206,86.4! 199,89(-0.2) 194,95.6!' ],
  31: [     // M3 E30 (work/ref/31_1 to 31_4): over both wheels the side stands out in a narrow ledge that starts at nothing at the door; sill, bumper lips and front apron flare outward and catch the light; fuel flap on this side
    'light .3 5 1 .08 .75: -84,73.6! 72,73!', 'shade .18 5 1.6 .1 .75: -84,69! 60,71.6!', 'light .3 4.6 1 .75 .08: 201,71.6! 312,68.8!', 'shade .17 5 1.6 .75 .1: 214,70! 311,65.2!',
    'light .42 1.2 .3 .05 .05: 31,45.6! 127.02,47.18(-0.0089) 196.65,47.09! 211.25,46(-0.0364) 225.6,45.5!',
    'gap: 33.8,27.6! 194.7,28.79! 222.6,27.5!', 'light .36 6 1.4 .24 .24: 42,27.4! 130,28.4! 214,27.2!',
    'light .26 3 1 .1 .1: -90,51.6! -27,51.6!', 'light .26 3 1 .1 .1: 284,49.8! 320,49.8!',
    'light .36 2.6 .8 .1 .1: -86.6,27.4! -33.8,22.9!', 'shade .22 6 1.4 .12 .12: 289.8,37.1! 322.6,37.1!', 'light .3 5 2 .1 .1: 289.8,26! 319.6,26.6!',
    'gap: r -46,62.6,12.6,12.6,2,0' ],
  32: [     // 190 E 2.5-16 Evolution II (work/ref/32_1 to 32_5): flares set on with a clear edge that runs out to a point on the bumper line and on the door; cladding below one long line; louvres at the foot of the rear pillar
    'light .22 11 3 .36 .36: -74,51! -28.99,67.91(-0.0334) -8.84,71.94(-0.0475) 22.53,67.69(-0.1192) 50,50.4(-0.0952)', 'shade .24 7 2 .38 .38: 50,50.8! 22.53,68(0.0952) -8.84,72.2(0.1192) -28.99,68.2(0.0475) -74,51.4(0.0334)',
    'light .22 11 3 .36 .36: 207.6,49! 238.38,69.12(-0.1151) 248.32,72.69(-0.0027) 290.1,67.68(-0.2331) 311,50(-0.0625)', 'shade .24 7 2 .38 .38: 311,50.4! 290.1,68(0.0625) 248.32,73(0.2331) 238.38,69.4(0.0027) 207.6,49.4(0.1151)',
    'light .42 1.2 .3 .1 .1: 49.8,49.6! 206,48.2!', 'gap: -95.4,51.3! -33,50.9!', 'light .26 3 1 .1 .1: -100,50.2! -34,50.2!', 'light .26 3 1 .1 .1: 304,48! 336,48!',
    'light .55 2.4 .4 .02 .02: 45,19.6! 228.6,19.6!', 'light .28 6 2 .3 .3: -100,28.6! -44,22.6!', 'light .28 6 2 .4 .3: 305,25! 331,25!', 'light .42 .7 .25 .01 .03: -96,75.6! 236,70.3(-0.0122)',
    'hole: -23.6,95.8! 6,94! 5.2,93.2! -23.2,94.7! z ; -23.2,94.2! 4.6,92.6! 3.8,91.8! -23.6,93.3! z ; -23.8,92.8! 3,91.4! 2.2,90.7! -24.4,92! z' ],
};
const kept = {};
export const formsOf = i => kept[i] ??= (FORMS[i] || []).map(t => { const m = t.match(/^(shade|light|gap|hole|dim|lit|gleam|own)((?: -?[\d.]+)*):\s*(.+)$/); if (!m) throw Error('carforms ' + i + ': ' + t); const [k = 0, reach = 10, soft = 1, a = .15, b = .15] = m[2].trim().split(/\s+/).filter(Boolean).map(Number); return { kind: m[1], k, reach, soft: /^(dim|lit|gleam)$/.test(m[1]) ? reach : soft, a, b, path: m[3] }; });

// what shade and light add, for every point of a picture W by H at s points per cm (left edge x0, upper edge high): [dark, bright]
const ease = v => { v = v < 0 ? 0 : v > 1 ? 1 : v; return v * v * (3 - 2 * v); };
// one patch: filled line by line, its edge softened by running over it three times
function patch(f, W, H, s, x0, high, to) {
  const P = f.lines.filter(l => l.length > 2).map(l => l.map(([x, y]) => [(x - x0) * s, (high - y) * s])); if (!P.length) return; const r = Math.max(0, Math.round(f.soft * s / 2)), m = 3 * r + 2, xs = P.flat().map(p => p[0]), ys = P.flat().map(p => p[1]), X0 = Math.floor(Math.min(...xs)) - m, Y0 = Math.floor(Math.min(...ys)) - m, w = Math.ceil(Math.max(...xs)) + m - X0, h = Math.ceil(Math.max(...ys)) + m - Y0; let A = new Float32Array(w * h), B = new Float32Array(w * h);
  for (let y = 0; y < h; y++) for (let e = 0; e < 4; e++) { const Y = Y0 + y + (e + .5) / 4, c = []; for (const l of P) for (let n = 0; n < l.length; n++) { const [a, b] = l[n], [u, v] = l[(n + 1) % l.length]; if (b > Y !== v > Y) c.push(a + (u - a) * (Y - b) / (v - b)); } c.sort((a, b) => a - b); for (let n = 0; n + 1 < c.length; n += 2) { const a = c[n] - X0, b = c[n + 1] - X0; for (let x = Math.floor(a); x <= b && x < w; x++) if (x >= 0) A[y * w + x] += .25 * Math.max(0, Math.min(b, x + 1) - Math.max(a, x)); } }
  if (r) for (let p = 0; p < 3; p++) { const q = 1 / (2 * r + 1); for (let y = 0; y < h; y++) { let t = 0; for (let x = -r; x < w; x++) { if (x + r < w) t += A[y * w + x + r]; if (x - r - 1 >= 0) t -= A[y * w + x - r - 1]; if (x >= 0) B[y * w + x] = t * q; } } const t = new Float64Array(w); for (let y = -r; y < h; y++) { const a = (y + r) * w, b = (y - r - 1) * w, o = y * w; if (y + r < h) for (let x = 0; x < w; x++) t[x] += B[a + x]; if (y - r - 1 >= 0) for (let x = 0; x < w; x++) t[x] -= B[b + x]; if (y >= 0) for (let x = 0; x < w; x++) A[o + x] = t[x] * q; } }
  for (let y = Math.max(0, -Y0); y < h && y + Y0 < H; y++) for (let x = Math.max(0, -X0); x < w && x + X0 < W; x++) { const v = A[y * w + x]; if (v > .002) { const o = (y + Y0) * W + x + X0; to[o] = 1 - (1 - to[o]) * (1 - f.k * v); } }
}
export function cast(list, W, H, s, x0, high) {
  const out = [new Float32Array(W * H), new Float32Array(W * H), null, null];
  for (const f of list) { if (f.kind === 'own') { out[3] = [f.k, f.reach]; continue; } if (!/^(dim|lit|gleam)$/.test(f.kind)) continue; if (f.kind === 'gleam') out[2] ||= new Float32Array(W * H); patch(f, W, H, s, x0, high, out[{ dim: 0, lit: 1, gleam: 2 }[f.kind]]); }
  for (const f of list) if (f.kind === 'shade' || f.kind === 'light') for (const L of f.lines) {
    if (L.length < 2) continue; const at = [0]; for (let n = 1; n < L.length; n++) at.push(at[n - 1] + Math.hypot(L[n][0] - L[n - 1][0], L[n][1] - L[n - 1][1])); const all = at[at.length - 1] || 1, R = f.reach + f.soft, lx = L.map(q => q[0]), ly = L.map(q => q[1]), bx = Math.max(0, Math.floor((Math.min(...lx) - R - x0) * s) - 1), by = Math.max(0, Math.floor((high - Math.max(...ly) - R) * s) - 1), bw = Math.min(W, Math.ceil((Math.max(...lx) + R - x0) * s) + 2) - bx, bh = Math.min(H, Math.ceil((high - Math.min(...ly) + R) * s) + 2) - by; if (!(bw > 0 && bh > 0)) continue; const DM = new Float64Array(bw * bh).fill(-1), DS = new Int8Array(bw * bh), DU = new Float64Array(bw * bh);
    // the nearest point of the line for every point near it, and on which side of the line that lies
    for (let n = 1; n < L.length; n++) { const [a, b] = L[n - 1], [c, d] = L[n], ux = c - a, uy = d - b, l2 = ux * ux + uy * uy; if (l2 < 1e-6) continue; const X0 = Math.max(0, Math.floor((Math.min(a, c) - R - x0) * s)), X1 = Math.min(W - 1, Math.ceil((Math.max(a, c) + R - x0) * s)), Y0 = Math.max(0, Math.floor((high - Math.max(b, d) - R) * s)), Y1 = Math.min(H - 1, Math.ceil((high - Math.min(b, d) + R) * s));
      for (let Y = Y0; Y <= Y1; Y++) for (let X = X0; X <= X1; X++) { const x = x0 + X / s, y = high - Y / s, t0 = ((x - a) * ux + (y - b) * uy) / l2, t = t0 < 0 ? 0 : t0 > 1 ? 1 : t0, dx = x - a - ux * t, dy = y - b - uy * t, m = dx * dx + dy * dy; if (m > R * R) continue; const o = (Y - by) * bw + X - bx, q = DM[o]; if (q >= 0 && q <= m) continue; const past = t0 < 0 && n === 1 || t0 > 1 && n === L.length - 1; DM[o] = m; DS[o] = past ? 0 : (dy * ux - dx * uy) / Math.sqrt(l2) < 0 ? 1 : -1; DU[o] = (at[n - 1] + t * Math.sqrt(l2)) / all; } }
    const to = out[f.kind === 'shade' ? 0 : 1]; for (let k = 0; k < DM.length; k++) { const m = DM[k], side = DS[k], u = DU[k]; if (m < 0 || !side) continue; const o = ((k / bw | 0) + by) * W + k % bw + bx, e = Math.sqrt(m) * side, on = ease((e + f.soft / 2) / f.soft) * (1 - ease(e / f.reach)) * (f.a > 0 ? ease(u / f.a) : 1) * (f.b > 0 ? ease((1 - u) / f.b) : 1); to[o] = 1 - (1 - to[o]) * (1 - f.k * on); }
  }
  return out;
}
