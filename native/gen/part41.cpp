#include "game.hpp"
// function 10004
Value w44(const Call& c) { Globals& G = *now_; (void)c;   const Value K_7914 = c.fn->held_()[0]; const Value p_7920 = c.fn->held_()[1]; const Value w_7917 = c.fn->held_()[2]; const Value q2_7919 = c.fn->held_()[3];   
return ({ const Value t489 = K_7914; ({ const Value t490[] = {get(p_7920, NM(114), SITE(385)), get(p_7920, NM(139), SITE(386)), ({ Obj* t491 = object(5); copyInto(t491, ({ Value t494 = get(w_7917, NM(79), SITE(387)); Value t495 = get(p_7920, NM(146), SITE(388)); f50(t494, t495, ({ Obj* t492 = object(3); copyInto(t492, q2_7919); t492->put(NM(134), Value(0.0)); t492->put(NM(156), ({ const Value t493[] = {w_7917, get(p_7920, NM(114), SITE(389))}; call(G.wearAt_358, undefined, t493, uint32_t(2)); })); Value{t492}; })); })); t491->put(NM(145), get(p_7920, NM(145), SITE(390))); t491->put(NM(142), get(p_7920, NM(142), SITE(391))); t491->put(NM(144), get(p_7920, NM(144), SITE(392))); t491->put(NM(50), add(Value(600000.0), get(p_7920, NM(141), SITE(393)))); Value{t491}; })}; invoke(t489, NM(157), SITE(394), t490, uint32_t(3)); }); });
}
// function 10655
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_8216 = c.fn->held_()[0]; const Value sh3_8214 = c.fn->held_()[1]; const Value all6_8218 = c.fn->held_()[2]; const Value name_8213 = c.fn->held_()[3];  Value l_8233 = c[0]; 
return Value(((less(lengthOf(l_8233, SITE(744)), Value(4.0), 1) && !f89(l_8233, sh3_8214, all6_8218, name_8213, kind3_8216)) && ({ Value t1009 = ({ const Value t1008[] = {l_8233}; call(G.round_437, undefined, t1008, uint32_t(1)); }); less(t1009, Value((equal(kind3_8216, TX(102)) ? 0.014 : 0.034)), 1); })));
}
// moveTo 11000
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* cur_8435 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8432 = c.fn->held_()[1]; Box* subs_8434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8433 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8487 = c[0]; Value y_8488 = c[1]; 
(void)(cur_8435->v = null);
(void)f116(self, x_8487, y_8488, undefined, cur_8435, subs_8434, M7_8433);
(void)({ const Value t1222 = get(own9_8432, NM(187), SITE(845)); ({ const Value t1223[] = {self, x_8487, y_8488}; invoke(t1222, NM(237), SITE(846), t1223, uint32_t(3)); }); });
return undefined;
}
// Y 11115
double f141(Value b_8590, double y_8578, double m3_8575) { 
return (y_8578 - (num(b_8590) * m3_8575));
}
Value w141(const Call& c) { (void)c; const double y_8578 = num(c.fn->held_()[0]); const double m3_8575 = num(c.fn->held_()[1]); return Value(f141(c[0], y_8578, m3_8575)); }
// cathedral 13373
Value f233(Value K_9414, Value T5_9415, Value seed2_9416) { Globals& G = *now_; 
Value P15_9417 = f139(K_9414, ({ const Value t2879[] = {K_9414, ({ Obj* t2880 = object(2); copyInto(t2880, T5_9415); t2880->put(NM(139), ({ const Value t2881 = get(T5_9415, NM(139), SITE(1889)); truthy(t2881) ? t2881 : Value(150.0); })); Value{t2880}; })}; call(G.lit3_585, undefined, t2879, uint32_t(2)); }), undefined); Value s2_9418 = ({ const Value t2882[] = {Value(0.94)}; call(G.stone_586, undefined, t2882, uint32_t(1)); }); Value glass3_9419 = ({ const Value t2883[] = {K_9414}; call(G.windowsLit_584, undefined, t2883, uint32_t(1)); }); Value S210_9420 = ({ const Value t2884[] = {Value(0.8)}; call(G.stone_586, undefined, t2884, uint32_t(1)); });
(void)({ const Value t2889 = ({ const Value t2885 = K_9414; ({ const Value t2886[] = {({ const Value t2887 = K_9414; ({ const Value t2888[] = {get(get(K_9414, NM(192), SITE(1890)), NM(79), SITE(1891)), G.BLACK2_461, Value(0.4)}; invoke(t2887, NM(264), SITE(1892), t2888, uint32_t(3)); }); }), Value(0.5)}; invoke(t2885, NM(263), SITE(1893), t2886, uint32_t(2)); }); }); set(P15_9417, NM(384), t2889, SITE(1894)); t2889; });
(void)f231(K_9414, P15_9417, 6.0, 27.0, 157.0, ({ const Value t2890[] = {Value(0.86)}; call(G.stone_586, undefined, t2890, uint32_t(1)); }));
(void)({ const Value t2891 = P15_9417; ({ const Value t2892[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_9418}; invoke(t2891, NM(113), SITE(1895), t2892, uint32_t(5)); }); });
(void)({ const Value t2893 = P15_9417; ({ const Value t2894[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2895 = P15_9417; ({ const Value t2896[] = {G.LEAD2_578}; invoke(t2895, NM(279), SITE(1896), t2896, uint32_t(1)); }); })}; invoke(t2893, NM(275), SITE(1897), t2894, uint32_t(2)); }); });
if (less(get(P15_9417, NM(265), SITE(1898)), Value(0.8), 1)) {
(void)({ const Value t2897 = P15_9417; ({ const Value t2898[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_9417, NM(265), SITE(1899))))))}; invoke(t2897, NM(276), SITE(1900), t2898, uint32_t(3)); }); });
}
Value l_9421 = Value(array()); Value pin_9422 = Value(array()); Value fly3_9423 = Value(array());
{ double e_9424 = 0.0;
for (; (e_9424 < 13.0); (e_9424 = (e_9424 + 1.0))) {
{
double a2_9425 = (36.0 + (e_9424 * 7.4));
if (((a2_9425 > 71.0) && (a2_9425 < 92.0))) {
continue;
}
(void)({ const Value t2900 = l_9421; ({ const Value t2901[] = {listed({Value((a2_9425 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2900, NM(2), SITE(1901), t2901, uint32_t(1)); }); });
if (less(get(P15_9417, NM(265), SITE(1902)), Value(1.4), 1)) {
(void)({ const Value t2902 = l_9421; ({ const Value t2903[] = {listed({Value((a2_9425 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2902, NM(2), SITE(1903), t2903, uint32_t(1)); }); });
}
(void)({ const Value t2904 = pin_9422; ({ const Value t2905[] = {listed({Value(a2_9425), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2904, NM(2), SITE(1904), t2905, uint32_t(1)); }); });
(void)({ const Value t2906 = fly3_9423; ({ const Value t2907[] = {listed({listed({Value(a2_9425), Value(34.0)}), listed({Value((a2_9425 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_9425 - 0.1)), Value(28.0)}), listed({Value((a2_9425 + 0.2)), Value(38.0)})})}; invoke(t2906, NM(2), SITE(1905), t2907, uint32_t(2)); }); });
}
} }
(void)({ const Value t2908[] = {P15_9417, l_9421, glass3_9419}; call(G.arches_582, undefined, t2908, uint32_t(3)); });
(void)({ const Value t2909 = P15_9417; ({ const Value t2910[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_9418}; invoke(t2909, NM(113), SITE(1906), t2910, uint32_t(5)); }); });
(void)({ const Value t2911 = P15_9417; ({ const Value t2912[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2913 = P15_9417; ({ const Value t2914[] = {G.LEAD2_578}; invoke(t2913, NM(279), SITE(1907), t2914, uint32_t(1)); }); })}; invoke(t2911, NM(275), SITE(1908), t2912, uint32_t(2)); }); });
(void)({ const Value t2915[] = {P15_9417, (truthy(lengthOf(({ const Value t2920 = l_9421; ({ const Value t2921[] = {Value(function(w234, "", 1, {}, 2))}; invoke(t2920, NM(53), SITE(1912), t2921, uint32_t(1)); }); }), SITE(1913))) ? ({ const Value t2916 = l_9421; ({ const Value t2917[] = {Value(function(w235, "", 1, {}, 2))}; invoke(t2916, NM(53), SITE(1909), t2917, uint32_t(1)); }); }) : ({ const Value t2918 = global(NM(175), SITE(1910)); ({ const Value t2919[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w236, "", 2, {}, 2))}; invoke(t2918, NM(131), SITE(1911), t2919, uint32_t(2)); }); })), glass3_9419}; call(G.arches_582, undefined, t2915, uint32_t(3)); });
{ double e_9430 = 0.0;
for (; (e_9430 < 13.0); (e_9430 = (e_9430 + 1.0))) {
{
double a2_9431 = (36.0 + (e_9430 * 7.4));
if (((a2_9431 > 71.0) && (a2_9431 < 92.0))) {
continue;
}
(void)({ const Value t2923 = P15_9417; ({ const Value t2924[] = {Value((a2_9431 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_9418, Value(less(get(P15_9417, NM(265), SITE(1914)), Value(1.2), 1))}; invoke(t2923, NM(113), SITE(1915), t2924, uint32_t(6)); }); });
}
} }
(void)({ const Value t2925 = P15_9417; ({ const Value t2926[] = {fly3_9423, S210_9420, Value(Jmax(1.2, (0.8 * num(get(P15_9417, NM(265), SITE(1916))))))}; invoke(t2925, NM(276), SITE(1917), t2926, uint32_t(3)); }); });
(void)({ const Value t2927[] = {P15_9417, pin_9422, S210_9420}; call(G.spikes_583, undefined, t2927, uint32_t(3)); });
(void)({ const Value t2928 = P15_9417; ({ const Value t2929[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_9418}; invoke(t2928, NM(113), SITE(1918), t2929, uint32_t(5)); }); });
(void)({ const Value t2930 = P15_9417; ({ const Value t2931[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_9418}; invoke(t2930, NM(275), SITE(1919), t2931, uint32_t(2)); }); });
(void)({ const Value t2932[] = {P15_9417, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_9419}; call(G.arches_582, undefined, t2932, uint32_t(3)); });
(void)({ const Value t2933[] = {P15_9417, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_9420}; call(G.spikes_583, undefined, t2933, uint32_t(3)); });
if (less(get(P15_9417, NM(265), SITE(1920)), Value(1.2), 1)) {
{
(void)({ const Value t2934 = P15_9417; ({ const Value t2935[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_9420, Value(1.2)}; invoke(t2934, NM(276), SITE(1921), t2935, uint32_t(3)); }); });
(void)({ const Value t2936 = P15_9417; ({ const Value t2937[] = {Value(82.5), Value(52.0), Value(3.0), glass3_9419}; invoke(t2936, NM(262), SITE(1922), t2937, uint32_t(4)); }); });
}
}
(void)({ const Value t2938 = P15_9417; ({ const Value t2939[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_9418}; invoke(t2938, NM(275), SITE(1923), t2939, uint32_t(2)); }); });
(void)({ const Value t2940 = P15_9417; ({ const Value t2941[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2942 = P15_9417; ({ const Value t2943[] = {G.LEAD2_578}; invoke(t2942, NM(279), SITE(1924), t2943, uint32_t(1)); }); })}; invoke(t2940, NM(275), SITE(1925), t2941, uint32_t(2)); }); });
(void)({ const Value t2944[] = {P15_9417, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_9419}; call(G.arches_582, undefined, t2944, uint32_t(3)); });
(void)({ const Value t2945 = P15_9417; ({ const Value t2946[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_9418}; invoke(t2945, NM(275), SITE(1926), t2946, uint32_t(2)); }); });
(void)({ const Value t2947[] = {P15_9417, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_9419}; call(G.arches_582, undefined, t2947, uint32_t(3)); });
(void)({ const Value t2948[] = {P15_9417, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_9420}; call(G.spikes_583, undefined, t2948, uint32_t(3)); });
(void)({ const Value t2949 = P15_9417; ({ const Value t2950[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_578}; invoke(t2949, NM(275), SITE(1927), t2950, uint32_t(2)); }); });
(void)({ const Value t2951[] = {P15_9417, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_578}; call(G.spikes_583, undefined, t2951, uint32_t(3)); });
(void)f231(K_9414, P15_9417, 0.0, 29.0, 157.0, s2_9418);
(void)({ const Value t2952 = P15_9417; ({ const Value t2953[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_9418}; invoke(t2952, NM(113), SITE(1928), t2953, uint32_t(5)); }); });
(void)({ const Value t2954[] = {P15_9417, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_9420}; call(G.spikes_583, undefined, t2954, uint32_t(3)); });
(void)({ seed2_9416; undefined; });
return undefined;
}
// r 14554
Value f251(double n3_9559, Value o_9528) { Globals& G = *now_; 
return ({ const Value t3333[] = {get(o_9528, NM(137), SITE(2159)), Value(n3_9559)}; call(G.hash_260, undefined, t3333, uint32_t(2)); });
}
// church 14671
Value f256(Value K_9585, Value x_9586, Value y_9587, Value m3_9588, Value o_9589) { Globals& G = *now_; 
const Value t3345 = K_9585; needObject(t3345); Value c2_9590 = get(t3345, NM(160), SITE(2166)); Value css12_9591 = get(t3345, NM(263), SITE(2167)); Value mixc17_9592 = get(t3345, NM(264), SITE(2168)); Value L3_9593 = get(t3345, NM(192), SITE(2169)); Value mat5_9595 = ({ const Value t3347 = get(o_9589, NM(270), SITE(2170)); truthy(t3347) ? t3347 : ({ const Value t3346[] = {K_9585}; call(G.near2_683, undefined, t3346, uint32_t(1)); }); }); Value fl_9596 = ({ const Value t3348 = L3_9593; ({ const Value t3349[] = {f257(12.0, o_9589)}; invoke(t3348, NM(294), SITE(2171), t3349, uint32_t(1)); }); }); Value wall5_9597 = ({ const Value t3350[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_9595, undefined, t3350, uint32_t(1)); }); double top3_9598 = (15.0 + (5.0 * num(f257(1.0, o_9589)))); double w_9599 = 4.4; Value onion2_9600 = ({ const Value t3351 = get(o_9589, NM(390), SITE(2172)); !t3351.none() ? t3351 : Value(less(f257(2.0, o_9589), Value(0.5), 0)); }); Value cap4_9601 = ({ const Value t3352[] = {(truthy(onion2_9600) ? (less(f257(3.0, o_9589), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_9595, undefined, t3352, uint32_t(1)); }); Value ink2_9604 = ({ const Value t3353 = get(o_9589, NM(269), SITE(2173)); truthy(t3353) ? t3353 : get(K_9585, NM(269), SITE(2174)); }); bool snow2_9605 = less(get(K_9585, NM(358), SITE(2175)), Value(0.3), 1);
(void)({ const Value t3354 = ink2_9604; set(c2_9590, NM(179), t3354, SITE(2176)); t3354; });
(void)({ const double t3355 = (less(m3_9588, Value(2.5), 1) ? 1.0 : 0.7); set(c2_9590, NM(183), Value(t3355), SITE(2177)); t3355; });

(void)({ const Value t3356 = c2_9590; invoke(t3356, NM(180), SITE(2178), nullptr, uint32_t(0)); });
(void)({ const Value t3357 = c2_9590; ({ const Value t3358[] = {f258((w_9599 - 0.3), x_9586, m3_9588), Value(f259(6.4, y_9587, m3_9588)), Value((15.0 * num(m3_9588))), Value((6.8 * num(m3_9588)))}; invoke(t3357, NM(245), SITE(2179), t3358, uint32_t(4)); }); });
(void)f260(wall5_9597, c2_9590, wall5_9597, fl_9596, css12_9591);
(void)({ const Value t3359 = c2_9590; invoke(t3359, NM(180), SITE(2180), nullptr, uint32_t(0)); });
(void)({ const Value t3360 = c2_9590; ({ const Value t3361[] = {f258((w_9599 - 0.4), x_9586, m3_9588), Value(f259(6.2, y_9587, m3_9588))}; invoke(t3360, NM(187), SITE(2181), t3361, uint32_t(2)); }); });
(void)({ const Value t3362 = c2_9590; ({ const Value t3363[] = {f258(w_9599, x_9586, m3_9588), Value(f259(11.4, y_9587, m3_9588))}; invoke(t3362, NM(186), SITE(2182), t3363, uint32_t(2)); }); });
(void)({ const Value t3364 = c2_9590; ({ const Value t3365[] = {f258((w_9599 + 13.0), x_9586, m3_9588), Value(f259(11.4, y_9587, m3_9588))}; invoke(t3364, NM(186), SITE(2183), t3365, uint32_t(2)); }); });
(void)({ const Value t3366 = c2_9590; ({ const Value t3367[] = {f258((w_9599 + 15.4), x_9586, m3_9588), Value(f259(6.2, y_9587, m3_9588))}; invoke(t3366, NM(186), SITE(2184), t3367, uint32_t(2)); }); });
(void)f260((snow2_9605 ? ({ const Value t3368[] = {({ const Value t3369[] = {get(L3_9593, NM(79), SITE(2185)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L3_9593, NM(293), SITE(2186))))))}; call(mixc17_9592, undefined, t3369, uint32_t(3)); })}; call(css12_9591, undefined, t3368, uint32_t(1)); }) : ({ const Value t3370[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_9595, undefined, t3370, uint32_t(1)); })), c2_9590, wall5_9597, fl_9596, css12_9591);
if (less(m3_9588, Value(0.8), 1)) {
{
(void)({ const Value t3378 = ({ const Value t3371[] = {({ const Value t3372[] = {({ const Value t3373[] = {({ const Value t3374 = L3_9593; ({ const Value t3375[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t3374, NM(297), SITE(2187), t3375, uint32_t(1)); }); }), get(L3_9593, NM(79), SITE(2188)), Value(0.3)}; call(mixc17_9592, undefined, t3373, uint32_t(3)); }), G.WARM7_678, Value((0.7 * num(({ const Value t3376 = L3_9593; ({ const Value t3377[] = {f257(13.0, o_9589), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t3376, NM(132), SITE(2189), t3377, uint32_t(4)); }); }))))}; call(mixc17_9592, undefined, t3372, uint32_t(3)); })}; call(css12_9591, undefined, t3371, uint32_t(1)); }); set(c2_9590, NM(27), t3378, SITE(2190)); t3378; });
{ double e_9612 = 0.0;
for (; (e_9612 < 4.0); (e_9612 = (e_9612 + 1.0))) {
{
(void)({ const Value t3380 = c2_9590; invoke(t3380, NM(180), SITE(2191), nullptr, uint32_t(0)); });
(void)({ const Value t3381 = c2_9590; ({ const Value t3382[] = {f258(((w_9599 + 2.0) + (e_9612 * 3.2)), x_9586, m3_9588), Value(f259(4.0, y_9587, m3_9588)), Value((0.9 * num(m3_9588))), Value((2.4 * num(m3_9588)))}; invoke(t3381, NM(245), SITE(2192), t3382, uint32_t(4)); }); });
(void)({ const Value t3383 = c2_9590; ({ const Value t3384[] = {f258(((w_9599 + 2.45) + (e_9612 * 3.2)), x_9586, m3_9588), Value(f259(4.0, y_9587, m3_9588)), Value((0.45 * num(m3_9588))), Value(M_PI), Value(0.0)}; invoke(t3383, NM(196), SITE(2193), t3384, uint32_t(5)); }); });
(void)({ const Value t3385 = c2_9590; invoke(t3385, NM(182), SITE(2194), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t3386 = c2_9590; invoke(t3386, NM(180), SITE(2195), nullptr, uint32_t(0)); });
(void)({ const Value t3387 = c2_9590; ({ const Value t3388[] = {f258(0.0, x_9586, m3_9588), Value(f259(top3_9598, y_9587, m3_9588)), Value((w_9599 * num(m3_9588))), Value(((top3_9598 + 0.4) * num(m3_9588)))}; invoke(t3387, NM(245), SITE(2196), t3388, uint32_t(4)); }); });
(void)f260(wall5_9597, c2_9590, wall5_9597, fl_9596, css12_9591);
(void)({ const Value t3389 = c2_9590; invoke(t3389, NM(180), SITE(2197), nullptr, uint32_t(0)); });
if (truthy(onion2_9600)) {
{
(void)({ const Value t3390 = c2_9590; ({ const Value t3391[] = {f258((-0.4), x_9586, m3_9588), Value(f259(top3_9598, y_9587, m3_9588))}; invoke(t3390, NM(187), SITE(2198), t3391, uint32_t(2)); }); });
(void)({ const Value t3392 = c2_9590; ({ const Value t3393[] = {f258((w_9599 + 0.4), x_9586, m3_9588), Value(f259(top3_9598, y_9587, m3_9588))}; invoke(t3392, NM(186), SITE(2199), t3393, uint32_t(2)); }); });
(void)({ const Value t3394 = c2_9590; ({ const Value t3395[] = {f258((w_9599 - 0.3), x_9586, m3_9588), Value(f259((top3_9598 + 0.8), y_9587, m3_9588))}; invoke(t3394, NM(186), SITE(2200), t3395, uint32_t(2)); }); });
(void)({ const Value t3396 = c2_9590; ({ const Value t3397[] = {f258((w_9599 + 1.2), x_9586, m3_9588), Value(f259((top3_9598 + 2.6), y_9587, m3_9588)), f258((w_9599 - 0.2), x_9586, m3_9588), Value(f259((top3_9598 + 4.0), y_9587, m3_9588)), f258(((w_9599 / 2.0) + 0.45), x_9586, m3_9588), Value(f259((top3_9598 + 4.9), y_9587, m3_9588))}; invoke(t3396, NM(244), SITE(2201), t3397, uint32_t(6)); }); });
(void)({ const Value t3398 = c2_9590; ({ const Value t3399[] = {f258(((w_9599 / 2.0) + 0.5), x_9586, m3_9588), Value(f259((top3_9598 + 6.0), y_9587, m3_9588))}; invoke(t3398, NM(186), SITE(2202), t3399, uint32_t(2)); }); });
(void)({ const Value t3400 = c2_9590; ({ const Value t3401[] = {f258(((w_9599 / 2.0) + 1.0), x_9586, m3_9588), Value(f259((top3_9598 + 6.8), y_9587, m3_9588)), f258(((w_9599 / 2.0) + 0.3), x_9586, m3_9588), Value(f259((top3_9598 + 7.4), y_9587, m3_9588)), f258((w_9599 / 2.0), x_9586, m3_9588), Value(f259((top3_9598 + 9.2), y_9587, m3_9588))}; invoke(t3400, NM(244), SITE(2203), t3401, uint32_t(6)); }); });
(void)({ const Value t3402 = c2_9590; ({ const Value t3403[] = {f258(((w_9599 / 2.0) - 0.3), x_9586, m3_9588), Value(f259((top3_9598 + 7.4), y_9587, m3_9588)), f258(((w_9599 / 2.0) - 1.0), x_9586, m3_9588), Value(f259((top3_9598 + 6.8), y_9587, m3_9588)), f258(((w_9599 / 2.0) - 0.5), x_9586, m3_9588), Value(f259((top3_9598 + 6.0), y_9587, m3_9588))}; invoke(t3402, NM(244), SITE(2204), t3403, uint32_t(6)); }); });
(void)({ const Value t3404 = c2_9590; ({ const Value t3405[] = {f258(((w_9599 / 2.0) - 0.45), x_9586, m3_9588), Value(f259((top3_9598 + 4.9), y_9587, m3_9588))}; invoke(t3404, NM(186), SITE(2205), t3405, uint32_t(2)); }); });
(void)({ const Value t3406 = c2_9590; ({ const Value t3407[] = {f258(0.2, x_9586, m3_9588), Value(f259((top3_9598 + 4.0), y_9587, m3_9588)), f258((-1.2), x_9586, m3_9588), Value(f259((top3_9598 + 2.6), y_9587, m3_9588)), f258(0.3, x_9586, m3_9588), Value(f259((top3_9598 + 0.8), y_9587, m3_9588))}; invoke(t3406, NM(244), SITE(2206), t3407, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t3408 = c2_9590; ({ const Value t3409[] = {f258((-0.5), x_9586, m3_9588), Value(f259(top3_9598, y_9587, m3_9588))}; invoke(t3408, NM(187), SITE(2207), t3409, uint32_t(2)); }); });
(void)({ const Value t3410 = c2_9590; ({ const Value t3411[] = {f258((w_9599 / 2.0), x_9586, m3_9588), Value(f259(((top3_9598 + 12.0) + (5.0 * num(f257(4.0, o_9589)))), y_9587, m3_9588))}; invoke(t3410, NM(186), SITE(2208), t3411, uint32_t(2)); }); });
(void)({ const Value t3412 = c2_9590; ({ const Value t3413[] = {f258((w_9599 + 0.5), x_9586, m3_9588), Value(f259(top3_9598, y_9587, m3_9588))}; invoke(t3412, NM(186), SITE(2209), t3413, uint32_t(2)); }); });
}
}
(void)f260(cap4_9601, c2_9590, wall5_9597, fl_9596, css12_9591);
double tip2_9607 = (truthy(onion2_9600) ? (top3_9598 + 9.2) : ((top3_9598 + 12.0) + (5.0 * num(f257(4.0, o_9589)))));
(void)({ const Value t3414 = c2_9590; invoke(t3414, NM(180), SITE(2210), nullptr, uint32_t(0)); });
(void)({ const Value t3415 = c2_9590; ({ const Value t3416[] = {f258((w_9599 / 2.0), x_9586, m3_9588), Value(f259(tip2_9607, y_9587, m3_9588))}; invoke(t3415, NM(187), SITE(2211), t3416, uint32_t(2)); }); });
(void)({ const Value t3417 = c2_9590; ({ const Value t3418[] = {f258((w_9599 / 2.0), x_9586, m3_9588), Value(f259((tip2_9607 + 1.7), y_9587, m3_9588))}; invoke(t3417, NM(186), SITE(2212), t3418, uint32_t(2)); }); });
if (less(m3_9588, Value(1.2), 1)) {
{
(void)({ const Value t3419 = c2_9590; ({ const Value t3420[] = {f258(((w_9599 / 2.0) - 0.5), x_9586, m3_9588), Value(f259((tip2_9607 + 1.1), y_9587, m3_9588))}; invoke(t3419, NM(187), SITE(2213), t3420, uint32_t(2)); }); });
(void)({ const Value t3421 = c2_9590; ({ const Value t3422[] = {f258(((w_9599 / 2.0) + 0.5), x_9586, m3_9588), Value(f259((tip2_9607 + 1.1), y_9587, m3_9588))}; invoke(t3421, NM(186), SITE(2214), t3422, uint32_t(2)); }); });
}
}
(void)({ const Value t3423 = c2_9590; invoke(t3423, NM(184), SITE(2215), nullptr, uint32_t(0)); });
if (less(m3_9588, Value(1.0), 1)) {
{
(void)({ const Value t3424 = c2_9590; invoke(t3424, NM(180), SITE(2216), nullptr, uint32_t(0)); });
(void)({ const Value t3425 = c2_9590; ({ const Value t3426[] = {f258((w_9599 / 2.0), x_9586, m3_9588), Value(f259((top3_9598 - 2.0), y_9587, m3_9588)), Value((1.1 * num(m3_9588))), Value(0.0), Value(G.TAU11_676)}; invoke(t3425, NM(196), SITE(2217), t3426, uint32_t(5)); }); });
(void)({ const Value t3428 = ({ const Value t3427[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_9595, undefined, t3427, uint32_t(1)); }); set(c2_9590, NM(27), t3428, SITE(2218)); t3428; });
(void)({ const Value t3429 = c2_9590; invoke(t3429, NM(182), SITE(2219), nullptr, uint32_t(0)); });
(void)({ const double t3430 = 0.7; set(c2_9590, NM(183), Value(t3430), SITE(2220)); t3430; });
(void)({ const Value t3431 = c2_9590; invoke(t3431, NM(184), SITE(2221), nullptr, uint32_t(0)); });
double t_9613 = ({ double t3432 = (num(get(get(K_9585, NM(152), SITE(2222)), NM(153), SITE(2223))) / 12.0); (t3432 * G.TAU11_676); }); double u_9614 = ({ Value t3433 = get(get(K_9585, NM(152), SITE(2224)), NM(153), SITE(2225)); (num(t3433) * G.TAU11_676); });
(void)({ const Value t3434 = c2_9590; invoke(t3434, NM(180), SITE(2226), nullptr, uint32_t(0)); });
(void)({ const Value t3435 = c2_9590; ({ const Value t3436[] = {f258((w_9599 / 2.0), x_9586, m3_9588), Value(f259((top3_9598 - 2.0), y_9587, m3_9588))}; invoke(t3435, NM(187), SITE(2227), t3436, uint32_t(2)); }); });
(void)({ const Value t3437 = c2_9590; ({ const Value t3438[] = {({ Value t3439 = f258((w_9599 / 2.0), x_9586, m3_9588); add(t3439, Value(((std::sin(t_9613) * 0.6) * num(m3_9588)))); }), Value(({ double t3440 = f259((top3_9598 - 2.0), y_9587, m3_9588); (t3440 - ((std::cos(t_9613) * 0.6) * num(m3_9588))); }))}; invoke(t3437, NM(186), SITE(2228), t3438, uint32_t(2)); }); });
(void)({ const Value t3441 = c2_9590; ({ const Value t3442[] = {f258((w_9599 / 2.0), x_9586, m3_9588), Value(f259((top3_9598 - 2.0), y_9587, m3_9588))}; invoke(t3441, NM(187), SITE(2229), t3442, uint32_t(2)); }); });
(void)({ const Value t3443 = c2_9590; ({ const Value t3444[] = {({ Value t3445 = f258((w_9599 / 2.0), x_9586, m3_9588); add(t3445, Value(((std::sin(u_9614) * 0.9) * num(m3_9588)))); }), Value(({ double t3446 = f259((top3_9598 - 2.0), y_9587, m3_9588); (t3446 - ((std::cos(u_9614) * 0.9) * num(m3_9588))); }))}; invoke(t3443, NM(186), SITE(2230), t3444, uint32_t(2)); }); });
(void)({ const Value t3447 = TX(151); set(c2_9590, NM(179), t3447, SITE(2231)); t3447; });
(void)({ const Value t3448 = c2_9590; invoke(t3448, NM(184), SITE(2232), nullptr, uint32_t(0)); });
(void)({ const Value t3449 = ink2_9604; set(c2_9590, NM(179), t3449, SITE(2233)); t3449; });
(void)({ const Value t3454 = ({ const Value t3450[] = {({ const Value t3451[] = {({ const Value t3452 = L3_9593; ({ const Value t3453[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t3452, NM(297), SITE(2234), t3453, uint32_t(1)); }); }), get(L3_9593, NM(79), SITE(2235)), Value(0.3)}; call(mixc17_9592, undefined, t3451, uint32_t(3)); })}; call(css12_9591, undefined, t3450, uint32_t(1)); }); set(c2_9590, NM(27), t3454, SITE(2236)); t3454; });
(void)({ const Value t3455 = c2_9590; ({ const Value t3456[] = {f258(((w_9599 / 2.0) - 0.5), x_9586, m3_9588), Value(f259((top3_9598 - 4.0), y_9587, m3_9588)), m3_9588, Value((1.7 * num(m3_9588)))}; invoke(t3455, NM(46), SITE(2237), t3456, uint32_t(4)); }); });
(void)({ const Value t3457 = c2_9590; invoke(t3457, NM(180), SITE(2238), nullptr, uint32_t(0)); });
(void)({ const Value t3458 = c2_9590; ({ const Value t3459[] = {f258(((w_9599 / 2.0) - 0.7), x_9586, m3_9588), Value(f259(2.0, y_9587, m3_9588)), Value((1.4 * num(m3_9588))), Value((2.4 * num(m3_9588)))}; invoke(t3458, NM(245), SITE(2239), t3459, uint32_t(4)); }); });
(void)({ const Value t3460 = c2_9590; ({ const Value t3461[] = {f258((w_9599 / 2.0), x_9586, m3_9588), Value(f259(2.0, y_9587, m3_9588)), Value((0.7 * num(m3_9588))), Value(M_PI), Value(0.0)}; invoke(t3460, NM(196), SITE(2240), t3461, uint32_t(5)); }); });
(void)({ const Value t3463 = ({ const Value t3462[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_9595, undefined, t3462, uint32_t(1)); }); set(c2_9590, NM(27), t3463, SITE(2241)); t3463; });
(void)({ const Value t3464 = c2_9590; invoke(t3464, NM(182), SITE(2242), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// code 20397
Value f421(Value t_10597) { 
return ({ const Value t5422 = ({ Arr* t5421 = array(1); spread(t5421, t_10597); Value{t5421}; }); ({ const Value t5423[] = {Value(function(w422, "", 2, {}, 2)), Value(7.0)}; invoke(t5422, NM(470), SITE(3478), t5423, uint32_t(2)); }); });
}
// function 21038
Value w484(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_10830 = c.fn->held_()[0];  Value i_10844 = c[0]; 
return Value(less(({ Value t5679 = get(i_10844, NM(78), SITE(3690)); add(t5679, get(G.FUEL_820, NM(549), SITE(3691))); }), a2_10830, 1));
}
// function 22436
Value w527(const Call& c) { (void)c;     Value q2_11229 = c[0]; 
return element(q2_11229, 0.0);
}
// pic4 22719
Value f540(Value q2_11404, double W9_11283, double H6_11284) { 
Value c2_11405 = ({ const Value t6539 = global(NM(5), SITE(4112)); ({ const Value t6540[] = {TX(19)}; invoke(t6539, NM(41), SITE(4113), t6540, uint32_t(1)); }); });
(void)({ const double t6541 = W9_11283; set(c2_11405, NM(29), Value(t6541), SITE(4114)); t6541; });
(void)({ const double t6542 = H6_11284; set(c2_11405, NM(42), Value(t6542), SITE(4115)); t6542; });
(void)({ const Value t6545 = ({ const Value t6543 = c2_11405; ({ const Value t6544[] = {TX(20)}; invoke(t6543, NM(43), SITE(4116), t6544, uint32_t(1)); }); }); ({ const Value t6546[] = {q2_11404, Value(0.0), Value(0.0)}; invoke(t6545, NM(593), SITE(4117), t6546, uint32_t(3)); }); });
return c2_11405;
}
// spline 25704
Value f561(Value p_11589, Value q2_11590, Value ring7_11591) { Globals& G = *now_; 
double n3_11592 = (num(lengthOf(q2_11590, SITE(4389))) - 1.0); Value h4_11593 = Value(array());
{ double i_11594 = 0.0;
for (; (i_11594 < n3_11592); (i_11594 = (i_11594 + 1.0))) {
(void)({ const Value t6975 = h4_11593; ({ const Value t6976[] = {Value(({ const double t6980 = Jpow(({ double t6979 = ({ Value t6977 = get(element(q2_11590, (i_11594 + 1.0)), NM(7), SITE(4390)); (num(t6977) - num(get(element(q2_11590, i_11594), NM(7), SITE(4391)))); }); Jhypot(t6979, ({ Value t6978 = get(element(q2_11590, (i_11594 + 1.0)), NM(8), SITE(4392)); (num(t6978) - num(get(element(q2_11590, i_11594), NM(8), SITE(4393)))); })); }), 0.7); truthy(t6980) ? t6980 : 0.000001; }))}; invoke(t6975, NM(2), SITE(4394), t6976, uint32_t(1)); }); });
} }
if (truthy(ring7_11591)) {
{
double k_11595 = Jmin(3.0, n3_11592); Value a2_11596 = Value(array());
{ double i_11597 = (-k_11595);
for (; (i_11597 <= (n3_11592 + k_11595)); (i_11597 = (i_11597 + 1.0))) {
(void)({ const Value t6982 = a2_11596; ({ const Value t6983[] = {element(q2_11590, Jmod((i_11597 + (n3_11592 * 4.0)), n3_11592))}; invoke(t6982, NM(2), SITE(4395), t6983, uint32_t(1)); }); });
} }
(void)({ const Value t6984 = G.spline_6516; ({ const Value t6985[] = {p_11589, a2_11596, Value(k_11595), Value((n3_11592 + k_11595))}; invoke(t6984, NM(399), SITE(4396), t6985, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6986 = G.spline_6516; ({ const Value t6987[] = {p_11589, q2_11590, Value(0.0), Value(n3_11592), h4_11593}; invoke(t6986, NM(399), SITE(4397), t6987, uint32_t(5)); }); });
return undefined;
}
Value w561(const Call& c) { (void)c;  return Value(f561(c[0], c[1], c[2])); }
// mirror3 27840
Value f694(Value c2_12494, Value k_12495, Value T5_12496, Value body3_12497, double w_12498, bool cab3_12499) { Globals& G = *now_; 
Value q2_12500 = (cab3_12499 ? listed({Value(4.78), Value(2.3), Value(2.0)}) : element(G.MIRROR_1012, k_12495));
if (!truthy(q2_12500)) {
return undefined;
}
const Value t9511 = listOf(q2_12500); Value x_12501 = element(t9511, 0.0); Value y_12502 = element(t9511, 1.0); Value t9512 = element(t9511, 2.0); if (t9512.undef()) t9512 = Value(0.0); Value big3_12503 = t9512;
(void)({ const Value t9514 = (truthy(big3_12503) ? ({ const Value t9513[] = {TX(555)}; call(T5_12496, undefined, t9513, uint32_t(1)); }) : body3_12497); set(c2_12494, NM(27), t9514, SITE(6258)); t9514; });
(void)({ const Value t9516 = ({ const Value t9515[] = {TX(512)}; call(T5_12496, undefined, t9515, uint32_t(1)); }); set(c2_12494, NM(179), t9516, SITE(6259)); t9516; });
(void)({ const double t9517 = (w_12498 * 0.8); set(c2_12494, NM(183), Value(t9517), SITE(6260)); t9517; });
(void)({ const Value t9518 = c2_12494; invoke(t9518, NM(180), SITE(6261), nullptr, uint32_t(0)); });
if (less(big3_12503, Value(1.0), 1)) {
{
(void)({ const Value t9519 = c2_12494; ({ const Value t9520[] = {Value((num(x_12501) - 0.04)), y_12502, Value(0.16), Value(0.5)}; invoke(t9519, NM(245), SITE(6262), t9520, uint32_t(4)); }); });
(void)({ const Value t9521 = c2_12494; ({ const Value t9522[] = {x_12501, add(y_12502, Value(0.56))}; invoke(t9521, NM(187), SITE(6263), t9522, uint32_t(2)); }); });
(void)({ const Value t9523 = c2_12494; ({ const Value t9524[] = {Value((num(x_12501) - 0.22)), add(y_12502, Value(0.6))}; invoke(t9523, NM(186), SITE(6264), t9524, uint32_t(2)); }); });
}
} else {
if (truthy(big3_12503)) {
(void)({ const Value t9525 = c2_12494; ({ const Value t9526[] = {Value((num(x_12501) - 0.1)), y_12502, Value(0.17), Value(0.3)}; invoke(t9525, NM(245), SITE(6265), t9526, uint32_t(4)); }); });
} else {
(void)({ const Value t9527 = c2_12494; ({ const Value t9528[] = {Value((num(x_12501) - 0.02)), add(y_12502, Value(0.02)), Value(0.1), Value(0.062), Value(0.0), Value(0.0), Value(G.TAU13_993)}; invoke(t9527, NM(181), SITE(6266), t9528, uint32_t(7)); }); });
}
}
(void)({ const Value t9529 = c2_12494; invoke(t9529, NM(182), SITE(6267), nullptr, uint32_t(0)); });
(void)({ const Value t9530 = c2_12494; invoke(t9530, NM(184), SITE(6268), nullptr, uint32_t(0)); });
return undefined;
}
// over4 28562
Value f726(Value c2_12755, Value o_12756, Value x_12757, double y_12758, double m3_12759, double a2_12760, Value dark5_12761, Value time_12762, Value art2_12763, Value line9_12764, Value tone3_12765) { Globals& G = *now_; 
if (!truthy(({ const Value t10121 = ({ const Value t10120 = ({ const Value t10119 = ({ const Value t10118 = ({ const Value t10117 = ({ const Value t10116 = get(o_12756, NM(744), SITE(6787)); truthy(t10116) ? t10116 : get(o_12756, NM(632), SITE(6788)); }); truthy(t10117) ? t10117 : get(o_12756, NM(662), SITE(6789)); }); truthy(t10118) ? t10118 : get(o_12756, NM(743), SITE(6790)); }); truthy(t10119) ? t10119 : get(o_12756, NM(745), SITE(6791)); }); truthy(t10120) ? t10120 : Value(less(get(o_12756, NM(725), SITE(6792)), Value(0.0), 1)); }); truthy(t10121) ? t10121 : get(o_12756, NM(32), SITE(6793)); }))) {
return undefined;
}
Value q2_12766 = (truthy(art2_12763) ? null : get(({ Value t10122 = get(o_12756, NM(164), SITE(6794)); f704(t10122, get(o_12756, NM(727), SITE(6795))); }), NM(387), SITE(6796))); double mid5_12767 = (truthy(art2_12763) ? (num(({ Value t10123 = get(art2_12763, NM(716), SITE(6797)); add(t10123, get(art2_12763, NM(665), SITE(6798))); })) / 2.0) : 0.0); double w_12768 = (1.0 / m3_12759);
(void)({ const Value t10124 = c2_12755; invoke(t10124, NM(35), SITE(6799), nullptr, uint32_t(0)); });
(void)({ const Value t10125 = c2_12755; ({ const Value t10126[] = {x_12757, Value(y_12758)}; invoke(t10125, NM(201), SITE(6800), t10126, uint32_t(2)); }); });
(void)({ const Value t10127 = c2_12755; ({ const Value t10128[] = {Value((-a2_12760))}; invoke(t10127, NM(650), SITE(6801), t10128, uint32_t(1)); }); });
(void)({ const Value t10129 = c2_12755; ({ const Value t10130[] = {Value((num(get(o_12756, NM(145), SITE(6802))) * m3_12759)), Value((-m3_12759))}; invoke(t10129, NM(176), SITE(6803), t10130, uint32_t(2)); }); });
(void)({ const Value t10131 = c2_12755; ({ const Value t10132[] = {Value((-mid5_12767)), Value(0.0)}; invoke(t10131, NM(201), SITE(6804), t10132, uint32_t(2)); }); });
(void)({ const Value t10134 = ({ const Value t10133 = TX(91); set(c2_12755, NM(178), t10133, SITE(6805)); t10133; }); set(c2_12755, NM(177), t10134, SITE(6806)); t10134; });
if (truthy(({ const Value t10136 = art2_12763; !truthy(t10136) ? t10136 : ({ const Value t10135 = get(o_12756, NM(744), SITE(6807)); truthy(t10135) ? t10135 : get(o_12756, NM(632), SITE(6808)); }); }))) {
{
Value x02_12770 = add(({ Value t10137 = get(element(get(art2_12763, NM(588), SITE(6809)), 0.0), NM(7), SITE(6810)); add(t10137, get(element(get(art2_12763, NM(588), SITE(6811)), 0.0), NM(158), SITE(6812))); }), Value(0.16)); double x12_12771 = (({ Value t10139 = get(({ Value t10138 = get(art2_12763, NM(588), SITE(6813)); element(t10138, (num(lengthOf(get(art2_12763, NM(588), SITE(6814)), SITE(6815))) - 1.0)); }), NM(7), SITE(6816)); (num(t10139) - num(get(element(get(art2_12763, NM(588), SITE(6817)), 0.0), NM(158), SITE(6818)))); }) - 0.16); double L3_12772 = (x12_12771 - num(x02_12770)); double h4_12773 = Jmin(0.62, (num(get(art2_12763, NM(42), SITE(6819))) * 0.47)); bool light5_12774 = less(({ const Value t10141 = ({ const Value t10140[] = {get(o_12756, NM(297), SITE(6820))}; call(G.hexOf_1048, undefined, t10140, uint32_t(1)); }); ({ const Value t10142[] = {Value(function(w727, "", 2, {}, 2))}; invoke(t10141, NM(470), SITE(6821), t10142, uint32_t(1)); }); }), Value(400.0), 1); Value col_12775 = ({ const Value t10143 = get(o_12756, NM(742), SITE(6822)); truthy(t10143) ? t10143 : (light5_12774 ? TX(624) : TX(611)); });
(void)({ const Value t10145 = ({ const Value t10144[] = {col_12775}; call(tone3_12765, undefined, t10144, uint32_t(1)); }); set(c2_12755, NM(27), t10145, SITE(6823)); t10145; });
(void)({ const double t10146 = 0.92; set(c2_12755, NM(30), Value(t10146), SITE(6824)); t10146; });
(void)({ const Value t10147 = c2_12755; invoke(t10147, NM(180), SITE(6825), nullptr, uint32_t(0)); });
if (truthy(get(o_12756, NM(632), SITE(6826)))) {
{
(void)({ const Value t10148 = c2_12755; ({ const Value t10149[] = {Value((num(x02_12770) - 0.1)), Value((h4_12773 + 0.02))}; invoke(t10148, NM(187), SITE(6827), t10149, uint32_t(2)); }); });
(void)({ const Value t10150 = c2_12755; ({ const Value t10151[] = {Value((x12_12771 + 0.1)), Value((h4_12773 + 0.05))}; invoke(t10150, NM(186), SITE(6828), t10151, uint32_t(2)); }); });
(void)({ const Value t10152 = c2_12755; ({ const Value t10153[] = {Value((x12_12771 + 0.1)), Value((h4_12773 + 0.13))}; invoke(t10152, NM(186), SITE(6829), t10153, uint32_t(2)); }); });
(void)({ const Value t10154 = c2_12755; ({ const Value t10155[] = {add(x02_12770, Value(0.1)), Value((h4_12773 + 0.14))}; invoke(t10154, NM(186), SITE(6830), t10155, uint32_t(2)); }); });
(void)({ const Value t10156 = c2_12755; ({ const Value t10157[] = {Value((num(x02_12770) - 0.1)), Value((h4_12773 + 0.24))}; invoke(t10156, NM(186), SITE(6831), t10157, uint32_t(2)); }); });
(void)({ const Value t10158 = c2_12755; invoke(t10158, NM(185), SITE(6832), nullptr, uint32_t(0)); });
(void)({ const Value t10159 = c2_12755; ({ const Value t10160[] = {add(x02_12770, Value(0.06)), Value(0.27), Value((L3_12772 - 0.12)), Value(0.1)}; invoke(t10159, NM(245), SITE(6833), t10160, uint32_t(4)); }); });
}
} else {
if (equal(get(o_12756, NM(744), SITE(6834)), Value(1.0))) {
{
(void)({ const Value t10161 = c2_12755; ({ const Value t10162[] = {x02_12770, Value((h4_12773 - 0.2))}; invoke(t10161, NM(187), SITE(6835), t10162, uint32_t(2)); }); });
(void)({ const Value t10163 = c2_12755; ({ const Value t10164[] = {add(x02_12770, Value((L3_12772 * 0.46))), Value((h4_12773 - 0.06))}; invoke(t10163, NM(186), SITE(6836), t10164, uint32_t(2)); }); });
(void)({ const Value t10165 = c2_12755; ({ const Value t10166[] = {add(x02_12770, Value((L3_12772 * 0.4))), Value((h4_12773 + 0.05))}; invoke(t10165, NM(186), SITE(6837), t10166, uint32_t(2)); }); });
(void)({ const Value t10167 = c2_12755; ({ const Value t10168[] = {Value(x12_12771), Value((h4_12773 + 0.02))}; invoke(t10167, NM(186), SITE(6838), t10168, uint32_t(2)); }); });
(void)({ const Value t10169 = c2_12755; ({ const Value t10170[] = {add(x02_12770, Value((L3_12772 * 0.56))), Value((h4_12773 - 0.1))}; invoke(t10169, NM(186), SITE(6839), t10170, uint32_t(2)); }); });
(void)({ const Value t10171 = c2_12755; ({ const Value t10172[] = {add(x02_12770, Value((L3_12772 * 0.62))), Value((h4_12773 - 0.17))}; invoke(t10171, NM(186), SITE(6840), t10172, uint32_t(2)); }); });
(void)({ const Value t10173 = c2_12755; invoke(t10173, NM(185), SITE(6841), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_12756, NM(744), SITE(6842)), Value(2.0))) {
{ double i_12778 = 0.0;
for (; (i_12778 < 4.0); (i_12778 = (i_12778 + 1.0))) {
{
Value X_12779 = ({ Value t10175 = add(x02_12770, Value(0.05)); add(t10175, Value((i_12778 * 0.2))); });
(void)({ const Value t10176 = c2_12755; ({ const Value t10177[] = {X_12779, Value((h4_12773 - 0.24))}; invoke(t10176, NM(187), SITE(6843), t10177, uint32_t(2)); }); });
(void)({ const Value t10178 = c2_12755; ({ const Value t10179[] = {add(X_12779, Value(0.1)), Value((h4_12773 - 0.24))}; invoke(t10178, NM(186), SITE(6844), t10179, uint32_t(2)); }); });
(void)({ const Value t10180 = c2_12755; ({ const Value t10181[] = {add(X_12779, Value(0.3)), Value((h4_12773 + 0.06))}; invoke(t10180, NM(186), SITE(6845), t10181, uint32_t(2)); }); });
(void)({ const Value t10182 = c2_12755; ({ const Value t10183[] = {add(X_12779, Value(0.2)), Value((h4_12773 + 0.06))}; invoke(t10182, NM(186), SITE(6846), t10183, uint32_t(2)); }); });
(void)({ const Value t10184 = c2_12755; invoke(t10184, NM(185), SITE(6847), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t10185 = c2_12755; ({ const Value t10186[] = {Value((x12_12771 + 0.1)), Value((h4_12773 - 0.08))}; invoke(t10185, NM(187), SITE(6848), t10186, uint32_t(2)); }); });
(void)({ const Value t10187 = c2_12755; ({ const Value t10188[] = {add(x02_12770, Value((L3_12772 * 0.6))), Value((h4_12773 + 0.16)), add(x02_12770, Value((L3_12772 * 0.34))), Value((h4_12773 - 0.02))}; invoke(t10187, NM(243), SITE(6849), t10188, uint32_t(4)); }); });
(void)({ const Value t10189 = c2_12755; ({ const Value t10190[] = {add(x02_12770, Value((L3_12772 * 0.18))), Value((h4_12773 - 0.12)), x02_12770, Value((h4_12773 + 0.08))}; invoke(t10189, NM(243), SITE(6850), t10190, uint32_t(4)); }); });
(void)({ const Value t10191 = c2_12755; ({ const Value t10192[] = {add(x02_12770, Value((L3_12772 * 0.2))), Value((h4_12773 - 0.24)), add(x02_12770, Value((L3_12772 * 0.42))), Value((h4_12773 - 0.14))}; invoke(t10191, NM(243), SITE(6851), t10192, uint32_t(4)); }); });
(void)({ const Value t10193 = c2_12755; ({ const Value t10194[] = {add(x02_12770, Value((L3_12772 * 0.66))), Value((h4_12773 - 0.02)), Value((x12_12771 + 0.1)), Value((h4_12773 - 0.08))}; invoke(t10193, NM(243), SITE(6852), t10194, uint32_t(4)); }); });
(void)({ const Value t10195 = c2_12755; invoke(t10195, NM(185), SITE(6853), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t10196 = c2_12755; invoke(t10196, NM(182), SITE(6854), nullptr, uint32_t(0)); });
(void)({ const double t10197 = 1.0; set(c2_12755, NM(30), Value(t10197), SITE(6855)); t10197; });
}
}
if (truthy(({ const Value t10198 = get(o_12756, NM(662), SITE(6856)); !truthy(t10198) ? t10198 : art2_12763; }))) {
{
Value X_12780 = get(art2_12763, NM(665), SITE(6857)); Value h4_12781 = add(get(get(art2_12763, NM(746), SITE(6858)), NM(8), SITE(6859)), Value(0.17));
(void)({ const Value t10199 = line9_12764; set(c2_12755, NM(179), t10199, SITE(6860)); t10199; });
(void)({ const Value t10201 = ({ const Value t10200[] = {get(o_12756, NM(297), SITE(6861))}; call(tone3_12765, undefined, t10200, uint32_t(1)); }); set(c2_12755, NM(27), t10201, SITE(6862)); t10201; });
(void)({ const double t10202 = (1.1 * w_12768); set(c2_12755, NM(183), Value(t10202), SITE(6863)); t10202; });
(void)({ const Value t10203 = c2_12755; invoke(t10203, NM(180), SITE(6864), nullptr, uint32_t(0)); });
(void)({ const Value t10204 = c2_12755; ({ const Value t10205[] = {add(X_12780, Value(0.3)), h4_12781}; invoke(t10204, NM(187), SITE(6865), t10205, uint32_t(2)); }); });
(void)({ const Value t10206 = c2_12755; ({ const Value t10207[] = {add(X_12780, Value(0.22)), add(h4_12781, Value(0.3))}; invoke(t10206, NM(186), SITE(6866), t10207, uint32_t(2)); }); });
(void)({ const Value t10208 = c2_12755; ({ const Value t10209[] = {add(X_12780, Value(0.4)), h4_12781}; invoke(t10208, NM(187), SITE(6867), t10209, uint32_t(2)); }); });
(void)({ const Value t10210 = c2_12755; ({ const Value t10211[] = {add(X_12780, Value(0.34)), add(h4_12781, Value(0.3))}; invoke(t10210, NM(186), SITE(6868), t10211, uint32_t(2)); }); });
(void)({ const Value t10212 = c2_12755; invoke(t10212, NM(184), SITE(6869), nullptr, uint32_t(0)); });
(void)({ const Value t10213 = c2_12755; invoke(t10213, NM(180), SITE(6870), nullptr, uint32_t(0)); });
(void)({ const Value t10214 = c2_12755; ({ const Value t10215[] = {Value((num(X_12780) - 0.02)), add(h4_12781, Value(0.36))}; invoke(t10214, NM(187), SITE(6871), t10215, uint32_t(2)); }); });
(void)({ const Value t10216 = c2_12755; ({ const Value t10217[] = {add(X_12780, Value(0.46)), add(h4_12781, Value(0.28))}; invoke(t10216, NM(186), SITE(6872), t10217, uint32_t(2)); }); });
(void)({ const Value t10218 = c2_12755; ({ const Value t10219[] = {add(X_12780, Value(0.44)), add(h4_12781, Value(0.35))}; invoke(t10218, NM(186), SITE(6873), t10219, uint32_t(2)); }); });
(void)({ const Value t10220 = c2_12755; ({ const Value t10221[] = {X_12780, add(h4_12781, Value(0.43))}; invoke(t10220, NM(186), SITE(6874), t10221, uint32_t(2)); }); });
(void)({ const Value t10222 = c2_12755; invoke(t10222, NM(185), SITE(6875), nullptr, uint32_t(0)); });
(void)({ const Value t10223 = c2_12755; invoke(t10223, NM(182), SITE(6876), nullptr, uint32_t(0)); });
(void)({ const Value t10224 = c2_12755; invoke(t10224, NM(184), SITE(6877), nullptr, uint32_t(0)); });
}
}
Value seat3_12769 = (truthy(art2_12763) ? get(art2_12763, NM(718), SITE(6878)) : made(SHAPE(93), {({ const Value t10228 = ({ Value t10226; t10226 = ({ const Value t10227 = get(q2_12766, NM(718), SITE(6879)); if (t10227.none()) goto L10225; element(t10227, 0.0); }); L10225: t10226; }); !t10228.none() ? t10228 : Value(0.0); }), ({ const Value t10232 = ({ Value t10230; t10230 = ({ const Value t10231 = get(q2_12766, NM(718), SITE(6880)); if (t10231.none()) goto L10229; element(t10231, 1.0); }); L10229: t10230; }); !t10232.none() ? t10232 : Value(1.0); })}));
if ((less(get(o_12756, NM(725), SITE(6881)), Value(0.0), 1) && !({ Value t10233 = get(o_12756, NM(164), SITE(6882)); isIn(t10233, G.RIDER_1018); }))) {
{
(void)({ const Value t10234 = line9_12764; set(c2_12755, NM(179), t10234, SITE(6883)); t10234; });
(void)({ const double t10235 = 0.075; set(c2_12755, NM(183), Value(t10235), SITE(6884)); t10235; });
(void)({ const Value t10236 = c2_12755; invoke(t10236, NM(180), SITE(6885), nullptr, uint32_t(0)); });
(void)({ const Value t10237 = c2_12755; ({ const Value t10238[] = {add(get(seat3_12769, NM(7), SITE(6886)), Value(0.16)), Value((num(get(seat3_12769, NM(8), SITE(6887))) - 0.02))}; invoke(t10237, NM(187), SITE(6888), t10238, uint32_t(2)); }); });
(void)({ const Value t10239 = c2_12755; ({ const Value t10240[] = {add(get(seat3_12769, NM(7), SITE(6889)), Value(0.34)), add(get(seat3_12769, NM(8), SITE(6890)), Value(0.2))}; invoke(t10239, NM(186), SITE(6891), t10240, uint32_t(2)); }); });
(void)({ const Value t10241 = c2_12755; ({ const Value t10242[] = {({ Value t10243 = add(get(seat3_12769, NM(7), SITE(6892)), Value(0.36)); add(t10243, Value((0.09 * std::sin((num(time_12762) * 9.0))))); }), add(get(seat3_12769, NM(8), SITE(6893)), Value(0.5))}; invoke(t10241, NM(186), SITE(6894), t10242, uint32_t(2)); }); });
(void)({ const Value t10244 = c2_12755; invoke(t10244, NM(184), SITE(6895), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10249 = ({ const Value t10245 = get(o_12756, NM(743), SITE(6896)); !truthy(t10245) ? t10245 : get(o_12756, NM(73), SITE(6897)); }); !truthy(t10249) ? t10249 : ({ Value t10247; t10247 = ({ const Value t10248 = q2_12766; if (t10248.none()) goto L10246; get(t10248, NM(741), SITE(6898)); }); L10246: t10247; }); }))) {
{
const Value t10250 = listOf(get(q2_12766, NM(741), SITE(6899))); Value x02_12782 = element(t10250, 0.0); Value x12_12783 = element(t10250, 1.0); Value h4_12784 = element(t10250, 2.0); Value b_12785 = ({ Value t10251 = get(o_12756, NM(73), SITE(6900)); f722(t10251, time_12762, get(o_12756, NM(50), SITE(6901))); }); Value C22_12786 = ({ Value t10252 = G.COLS_1046; element(t10252, get(o_12756, NM(73), SITE(6902))); }); double l_12787 = ((num(x12_12783) - num(x02_12782)) / 2.0); double k_12788 = Jmax(1.0, (1.4 / (l_12787 * m3_12759)));
{ double i_12789 = 0.0;
for (; (i_12789 < 2.0); (i_12789 = (i_12789 + 1.0))) {
{
Value X_12790 = add(add(x02_12782, Value((i_12789 * l_12787))), Value((l_12787 / 2.0)));
(void)({ const Value t10255 = ({ const Value t10254[] = {element(C22_12786, i_12789), Value((0.3 + (0.7 * num(element(b_12785, i_12789)))))}; call(G.rgba_1047, undefined, t10254, uint32_t(2)); }); set(c2_12755, NM(27), t10255, SITE(6903)); t10255; });
(void)({ const Value t10256 = c2_12755; ({ const Value t10257[] = {Value((num(X_12790) - ((l_12787 * 0.46) * k_12788))), Value((num(h4_12784) - 0.02)), Value(((l_12787 * 0.92) * k_12788)), Value(0.11)}; invoke(t10256, NM(46), SITE(6904), t10257, uint32_t(4)); }); });
if (less(element(b_12785, i_12789), Value(0.05), 1)) {
{
(void)({ const Value t10259 = ({ const Value t10258[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_12785, i_12789))))}; call(G.rgba_1047, undefined, t10258, uint32_t(2)); }); set(c2_12755, NM(27), t10259, SITE(6905)); t10259; });
(void)({ const Value t10260 = c2_12755; ({ const Value t10261[] = {Value((num(X_12790) - (l_12787 * 0.25))), add(h4_12784, Value(0.01)), Value((l_12787 * 0.5)), Value(0.05)}; invoke(t10260, NM(46), SITE(6906), t10261, uint32_t(4)); }); });
double R5_12791 = ({ double t10262 = (0.5 + (1.1 * num(dark5_12761))); (t10262 * (0.6 + (0.4 * num(element(b_12785, i_12789))))); }); Value g_12792 = ({ const Value t10263 = c2_12755; ({ const Value t10264[] = {X_12790, add(h4_12784, Value(0.04)), Value(0.0), X_12790, add(h4_12784, Value(0.04)), Value(R5_12791)}; invoke(t10263, NM(44), SITE(6907), t10264, uint32_t(6)); }); });
(void)({ const Value t10265 = g_12792; ({ const Value t10266[] = {Value(0.0), ({ const Value t10267[] = {element(C22_12786, i_12789), Value(({ double t10268 = (0.35 + (0.35 * num(dark5_12761))); (t10268 * num(element(b_12785, i_12789))); }))}; call(G.rgba_1047, undefined, t10267, uint32_t(2)); })}; invoke(t10265, NM(45), SITE(6908), t10266, uint32_t(2)); }); });
(void)({ const Value t10269 = g_12792; ({ const Value t10270[] = {Value(1.0), ({ const Value t10271[] = {element(C22_12786, i_12789), Value(0.0)}; call(G.rgba_1047, undefined, t10271, uint32_t(2)); })}; invoke(t10269, NM(45), SITE(6909), t10270, uint32_t(2)); }); });
(void)({ const Value t10272 = g_12792; set(c2_12755, NM(27), t10272, SITE(6910)); t10272; });
(void)({ const Value t10273 = c2_12755; ({ const Value t10274[] = {Value((num(X_12790) - R5_12791)), Value((num(h4_12784) - R5_12791)), Value((R5_12791 * 2.0)), Value((R5_12791 * 2.0))}; invoke(t10273, NM(46), SITE(6911), t10274, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t10276 = ({ const bool t10275 = (equal(get(o_12756, NM(73), SITE(6912)), TX(622)) && !truthy(get(o_12756, NM(553), SITE(6913)))); !t10275 ? Value(t10275) : get(q2_12766, NM(287), SITE(6914)); }); !truthy(t10276) ? t10276 : Value(less(element(b_12785, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t10277 = TX(383); set(c2_12755, NM(27), t10277, SITE(6915)); t10277; });
(void)({ const Value t10278 = c2_12755; ({ const Value t10279[] = {Value((num(element(get(q2_12766, NM(287), SITE(6916)), 0.0)) - (2.0 * w_12768))), Value((num(element(get(q2_12766, NM(287), SITE(6917)), 1.0)) - (2.0 * w_12768))), Value((4.0 * w_12768)), Value((4.0 * w_12768))}; invoke(t10278, NM(46), SITE(6918), t10279, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t10280 = get(o_12756, NM(32), SITE(6919)); !truthy(t10280) ? t10280 : Value((Jmod(num(time_12762), 0.8) < 0.4)); }))) {
{
const Value t10281 = listOf((truthy(art2_12763) ? listed({listed({get(art2_12763, NM(665), SITE(6920)), get(get(art2_12763, NM(746), SITE(6921)), NM(8), SITE(6922))}), listed({Value((num(get(art2_12763, NM(716), SITE(6923))) - 0.06)), get(get(art2_12763, NM(747), SITE(6924)), NM(8), SITE(6925))})}) : listed({get(q2_12766, NM(665), SITE(6926)), get(q2_12766, NM(287), SITE(6927))}))); Value e0_12793 = element(t10281, 0.0); Value e1_12794 = element(t10281, 1.0);
(void)({ const Value t10282 = TX(625); set(c2_12755, NM(27), t10282, SITE(6928)); t10282; });
for (Walk t10283(listed({e0_12793, e1_12794})); t10283.next();) { const Value t10284 = listOf(t10283.now()); Value X_12795 = element(t10284, 0.0); Value Y_12796 = element(t10284, 1.0);
(void)({ const Value t10285 = c2_12755; ({ const Value t10286[] = {Value((num(X_12795) - (1.4 * w_12768))), Value(((num(Y_12796) - (1.4 * w_12768)) - 0.06)), Value((2.8 * w_12768)), Value((2.8 * w_12768))}; invoke(t10285, NM(46), SITE(6929), t10286, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_12756, NM(745), SITE(6930)))) {
(void)({ Value t10287 = add(get(seat3_12769, NM(7), SITE(6931)), Value(0.62)); Value t10288 = get(seat3_12769, NM(8), SITE(6932)); f728(c2_12755, t10287, t10288, w_12768, line9_12764, tone3_12765, get(o_12756, NM(745), SITE(6933)), time_12762); });
}
(void)({ const Value t10289 = c2_12755; invoke(t10289, NM(40), SITE(6934), nullptr, uint32_t(0)); });
return undefined;
}
// rake 33940
Value w826(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11876 = listed({listed({Value((num(x_13335) - 0.06)), add(y_13336, Value(0.5))}), listed({add(x_13335, Value(0.2)), Value(0.05)})}); f796(t11876, 0.028, ({ const Value t11875[] = {TX(700)}; call(tint4_13327, undefined, t11875, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11878 = listed({listed({add(x_13335, Value(0.08)), Value(0.04)}), listed({add(x_13335, Value(0.34)), Value(0.04)})}); f796(t11878, 0.04, ({ const Value t11877[] = {TX(90)}; call(tint4_13327, undefined, t11877, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// sticks 33978
Value w838(const Call& c) { (void)c;   const Value L3_13323 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
const Value t11920 = listOf(L3_13323); Value a2_13374 = element(t11920, 0.0); Value b_13375 = element(t11920, 1.0);
(void)({ Value t11922 = listed({listed({Value((num(x_13335) - 0.02)), add(y_13336, Value(0.06))}), listed({add(x_13335, Value(0.1)), Value(0.02)})}); f796(t11922, 0.024, ({ const Value t11921[] = {TX(711)}; call(tint4_13327, undefined, t11921, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t11924 = listed({listed({Value((num(a2_13374) - 0.02)), add(b_13375, Value(0.06))}), listed({add(a2_13374, Value(0.08)), Value(0.02)})}); f796(t11924, 0.024, ({ const Value t11923[] = {TX(711)}; call(tint4_13327, undefined, t11923, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// hat 34061
Value w860(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value o_13333 = c.fn->held_()[4];   
return ({ const Value t12006[] = {listed({listed({Value((num(x_13335) - 0.1)), add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.16)), add(y_13336, Value(0.02))}), listed({add(x_13335, Value(0.1)), Value((num(y_13336) - 0.1))}), listed({Value((num(x_13335) - 0.04)), Value((num(y_13336) - 0.1))})}), ({ const Value t12007[] = {({ const Value t12008 = get(o_13333, NM(171), SITE(8087)); truthy(t12008) ? t12008 : TX(695); })}; call(tint4_13327, undefined, t12007, uint32_t(1)); })}; call(area5_13330, undefined, t12006, uint32_t(2)); });
}
// on13 34963
Value f922(Value f3_13684, Box* c2_13416) { 
return Value(function(w923, "", 1, {Value(reinterpret_cast<uint64_t>(c2_13416), 0), f3_13684}, 2));
}
// iguana 36549
Value f963(Value c2_14089_p, Value x_14090, Value y_14091, Value m0_14092, Value o_14093) { Globals& G = *now_; Box* c2_14089 = box(c2_14089_p); 
(void)call(G.iguanaReady_1291, undefined, nullptr, uint32_t(0));
Value K_14094 = f945(c2_14089->v, x_14090, y_14091, m0_14092, o_14093); const Value t14963 = K_14094; needObject(t14963); Value id_14095 = get(t14963, NM(50), SITE(9773)); Value T5_14096 = get(t14963, NM(562), SITE(9774)); Value base10_14097 = get(t14963, NM(119), SITE(9775)); Value near13_14098 = get(t14963, NM(218), SITE(9776)); Value fine_14099 = get(t14963, NM(980), SITE(9777)); Value close3_14100 = get(t14963, NM(981), SITE(9778)); Value al_14101 = get(t14963, NM(301), SITE(9779)); Value eat_14102 = get(t14963, NM(916), SITE(9780)); bool go4_14103 = ({ Value t14964 = get(o_14093, NM(142), SITE(9781)); !equal(t14964, ({ 0.0; undefined; })); }); double ph_14104 = (go4_14103 ? ({ Value t14965 = get(o_14093, NM(142), SITE(9782)); (num(t14965) / G.TAU18_1265); }) : 0.0); Value bob_14105 = (truthy(({ const Value t14968 = ({ const Value t14967 = near13_14098; !truthy(t14967) ? t14967 : Value(!go4_14103); }); !truthy(t14968) ? t14968 : Value(!truthy(eat_14102)); })) ? ({ const Value t14966[] = {T5_14096, id_14095, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_1253, undefined, t14966, uint32_t(8)); }) : Value(0.0)); double flap_14106 = ({ double t14969 = (0.35 + (0.65 * num(bob_14105))); (t14969 * (1.0 - (0.8 * num(eat_14102)))); }); Value dark5_14107 = ({ const Value t14970[] = {base10_14097, TX(914), Value(0.55)}; call(G.blend3_1228, undefined, t14970, uint32_t(3)); }); Value pale2_14108 = ({ const Value t14971[] = {base10_14097, TX(915), Value(0.45)}; call(G.blend3_1228, undefined, t14971, uint32_t(3)); }); double up6_14109 = (go4_14103 ? (0.012 * num(({ const Value t14972[] = {({ const Value t14973[] = {Value((ph_14104 * G.TAU18_1265))}; call(G.sin4_1266, undefined, t14973, uint32_t(1)); })}; call(G.abs3_1270, undefined, t14972, uint32_t(1)); }))) : 0.0);

(void)f964(1.0, go4_14103, ph_14104, c2_14089, fine_14099, K_14094, base10_14097);
if (truthy(up6_14109)) {
(void)({ const Value t14974 = c2_14089->v; ({ const Value t14975[] = {Value(0.0), Value(up6_14109)}; invoke(t14974, NM(201), SITE(9783), t14975, uint32_t(2)); }); });
}
Value N8_14111 = listed({({ const Value t14976[] = {Value(0.245), Value(0.275), eat_14102}; call(G.mix3_257, undefined, t14976, uint32_t(3)); }), ({ const Value t14977[] = {Value(0.262), Value(0.175), eat_14102}; call(G.mix3_257, undefined, t14977, uint32_t(3)); })}); double turn6_14112 = ({ double t14983 = ({ double t14980 = (0.1 - (0.5 * num(eat_14102))); (t14980 + ({ double t14979 = (0.16 * num(bob_14105)); (t14979 * num(({ const Value t14978[] = {Value((num(T5_14096) * 7.5))}; call(G.sin4_1266, undefined, t14978, uint32_t(1)); }))); })); }); (t14983 - (truthy(eat_14102) ? (0.08 * num(({ const Value t14981[] = {({ const Value t14982[] = {Value((num(T5_14096) * 5.0))}; call(G.sin4_1266, undefined, t14982, uint32_t(1)); })}; call(G.abs3_1270, undefined, t14981, uint32_t(1)); }))) : 0.0)); });
Box* A3_14113 = box(al_14101);

(void)({ Value t14984 = add(TX(246), get(K_14094, NM(49), SITE(9784))); Value t14985 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f966(t14984, t14985, Value(function(w968, "", 0, {fine_14099, Value(reinterpret_cast<uint64_t>(A3_14113), 0), K_14094, Value(reinterpret_cast<uint64_t>(c2_14089), 0), base10_14097, close3_14100}, 2)), c2_14089, base10_14097, fine_14099, near13_14098, close3_14100, al_14101, A3_14113, K_14094); });
Value chin_14116 = f969(0.135, (-0.036), N8_14111, turn6_14112); Value thr_14117 = f969((-0.02), (-0.05), N8_14111, turn6_14112);
(void)({ const Value t14986 = c2_14089->v; invoke(t14986, NM(180), SITE(9785), nullptr, uint32_t(0)); });
(void)({ Value t14988 = c2_14089->v; Value t14989 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t14987[] = {Value(0.225), Value(0.17), eat_14102}; call(G.mix3_257, undefined, t14987, uint32_t(3)); })}), f969((-0.005), 0.0, N8_14111, turn6_14112)}); f892(t14988, t14989, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t14990 = K_14094; ({ const Value t14991[] = {base10_14097}; invoke(t14990, NM(182), SITE(9786), t14991, uint32_t(1)); }); });
(void)({ const Value t14992 = c2_14089->v; invoke(t14992, NM(180), SITE(9787), nullptr, uint32_t(0)); });
(void)({ const Value t14993 = c2_14089->v; ({ const Value t14994[] = {element(chin_14116, 0.0), element(chin_14116, 1.0)}; invoke(t14993, NM(187), SITE(9788), t14994, uint32_t(2)); }); });
(void)({ const Value t14995 = c2_14089->v; ({ const Value t14996[] = {add(element(chin_14116, 0.0), Value(0.01)), ({ const Value t14997[] = {Value(0.03), Value(((num(element(chin_14116, 1.0)) - 0.06) - (0.05 * flap_14106)))}; call(G.max4_1268, undefined, t14997, uint32_t(2)); }), Value((num(element(chin_14116, 0.0)) - 0.045)), ({ const Value t14998[] = {Value(0.012), Value(((num(element(chin_14116, 1.0)) - 0.075) - (0.085 * flap_14106)))}; call(G.max4_1268, undefined, t14998, uint32_t(2)); })}; invoke(t14995, NM(243), SITE(9789), t14996, uint32_t(4)); }); });
(void)({ const Value t14999 = c2_14089->v; ({ const Value t15000[] = {Value((num(element(thr_14117, 0.0)) - 0.01)), ({ const Value t15001[] = {Value(0.02), Value(((num(element(thr_14117, 1.0)) - 0.05) - (0.05 * flap_14106)))}; call(G.max4_1268, undefined, t15001, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t14999, NM(243), SITE(9790), t15000, uint32_t(4)); }); });
(void)({ const Value t15002 = c2_14089->v; ({ const Value t15003[] = {element(thr_14117, 0.0), add(element(thr_14117, 1.0), Value(0.02))}; invoke(t15002, NM(186), SITE(9791), t15003, uint32_t(2)); }); });
(void)({ const Value t15004 = c2_14089->v; invoke(t15004, NM(185), SITE(9792), nullptr, uint32_t(0)); });
(void)({ const Value t15005 = K_14094; invoke(t15005, NM(48), SITE(9793), nullptr, uint32_t(0)); });
(void)({ const Value t15006 = K_14094; ({ const Value t15007[] = {({ const Value t15008[] = {base10_14097, TX(916), Value(0.3)}; call(G.blend3_1228, undefined, t15008, uint32_t(3)); })}; invoke(t15006, NM(182), SITE(9794), t15007, uint32_t(1)); }); });
if (truthy(near13_14098)) {
{
(void)({ const Value t15009 = c2_14089->v; invoke(t15009, NM(180), SITE(9795), nullptr, uint32_t(0)); });
for (Walk t15010(listed({Value(0.2), Value(0.42), Value(0.64)})); t15010.next();) { Value k_14147 = t15010.now();
{
double X_14148 = ({ Value t15011 = add(element(chin_14116, 0.0), Value(0.004)); (num(t15011) - (0.02 * num(k_14147))); }); double Y_14149 = ({ Value t15012 = element(chin_14116, 1.0); (num(t15012) - ((0.09 + (0.1 * flap_14106)) * num(k_14147))); });
(void)({ const Value t15013 = c2_14089->v; ({ const Value t15014[] = {Value(X_14148), Value(Y_14149)}; invoke(t15013, NM(187), SITE(9796), t15014, uint32_t(2)); }); });
(void)({ const Value t15015 = c2_14089->v; ({ const Value t15016[] = {Value((X_14148 + 0.02)), Value((Y_14149 - 0.012))}; invoke(t15015, NM(186), SITE(9797), t15016, uint32_t(2)); }); });
(void)({ const Value t15017 = c2_14089->v; ({ const Value t15018[] = {Value((X_14148 - 0.003)), Value((Y_14149 - 0.02))}; invoke(t15017, NM(186), SITE(9798), t15018, uint32_t(2)); }); });
}
}
(void)({ const Value t15019 = K_14094; ({ const Value t15020[] = {({ const Value t15021[] = {base10_14097, TX(917), Value(0.4)}; call(G.blend3_1228, undefined, t15021, uint32_t(3)); })}; invoke(t15019, NM(182), SITE(9799), t15020, uint32_t(1)); }); });
}
}
if (truthy(fine_14099)) {
{
Value a2_14150 = f969(0.035, 0.08, N8_14111, turn6_14112); Value b_14151 = listed({Value(0.14), Value(0.296)}); double n3_14152 = 8.0;
(void)({ const Value t15022 = c2_14089->v; invoke(t15022, NM(180), SITE(9800), nullptr, uint32_t(0)); });
{ double i_14153 = 0.0;
for (; (i_14153 <= n3_14152); (i_14153 = (i_14153 + 1.0))) {
{
double u_14154 = (i_14153 / n3_14152); Value X_14155 = ({ const Value t15024[] = {element(a2_14150, 0.0), element(b_14151, 0.0), Value(u_14154)}; call(G.mix3_257, undefined, t15024, uint32_t(3)); }); Value Y_14156 = ({ Value t15027 = ({ const Value t15025[] = {element(a2_14150, 1.0), element(b_14151, 1.0), Value(u_14154)}; call(G.mix3_257, undefined, t15025, uint32_t(3)); }); add(t15027, Value((0.012 * num(({ const Value t15026[] = {Value((u_14154 * num(G.PI5_1271)))}; call(G.sin4_1266, undefined, t15026, uint32_t(1)); }))))); }); double h4_14157 = (0.034 + (0.03 * u_14154));
(void)({ const Value t15028 = c2_14089->v; ({ const Value t15029[] = {add(X_14155, Value(0.012)), Value((num(Y_14156) - 0.012))}; invoke(t15028, NM(187), SITE(9801), t15029, uint32_t(2)); }); });
(void)({ const Value t15030 = c2_14089->v; ({ const Value t15031[] = {add(X_14155, Value(0.002)), add(Y_14156, Value((h4_14157 * 0.6))), Value((num(X_14155) - (h4_14157 * 0.6))), add(Y_14156, Value(h4_14157))}; invoke(t15030, NM(243), SITE(9802), t15031, uint32_t(4)); }); });
(void)({ const Value t15032 = c2_14089->v; ({ const Value t15033[] = {Value((num(X_14155) - 0.012)), add(Y_14156, Value((h4_14157 * 0.3))), Value((num(X_14155) - 0.012)), Value((num(Y_14156) - 0.012))}; invoke(t15032, NM(243), SITE(9803), t15033, uint32_t(4)); }); });
}
} }
(void)({ const Value t15034 = K_14094; ({ const Value t15035[] = {({ const Value t15036[] = {base10_14097, TX(918), Value(0.5)}; call(G.blend3_1228, undefined, t15036, uint32_t(3)); })}; invoke(t15034, NM(182), SITE(9804), t15035, uint32_t(1)); }); });
}
}
(void)({ const Value t15037 = c2_14089->v; invoke(t15037, NM(35), SITE(9805), nullptr, uint32_t(0)); });
(void)({ const Value t15038 = c2_14089->v; ({ const Value t15039[] = {element(N8_14111, 0.0), element(N8_14111, 1.0)}; invoke(t15038, NM(201), SITE(9806), t15039, uint32_t(2)); }); });
(void)({ const Value t15040 = c2_14089->v; ({ const Value t15041[] = {Value(turn6_14112)}; invoke(t15040, NM(650), SITE(9807), t15041, uint32_t(1)); }); });
if (truthy(fine_14099)) {
{
(void)({ Value t15043 = c2_14089->v; ({ const double t15042 = (num(al_14101) * num(get(K_14094, NM(208), SITE(9808)))); set(t15043, NM(30), Value(t15042), SITE(9809)); t15042; }); });
(void)({ Value t15045 = c2_14089->v; ({ const Value t15044 = get(K_14094, NM(49), SITE(9810)); set(t15045, NM(179), t15044, SITE(9811)); t15044; }); });
(void)({ Value t15047 = c2_14089->v; ({ const double t15046 = (num(get(K_14094, NM(979), SITE(9812))) * 2.0); set(t15047, NM(183), Value(t15046), SITE(9813)); t15046; }); });
(void)({ const Value t15048 = c2_14089->v; ({ const Value t15049[] = {get(G.IG_1290, NM(203), SITE(9814))}; invoke(t15048, NM(184), SITE(9815), t15049, uint32_t(1)); }); });
(void)({ const Value t15050 = al_14101; set(c2_14089->v, NM(30), t15050, SITE(9816)); t15050; });
}
}
Value hc_14118 = ({ const Value t15051[] = {base10_14097, TX(919), Value(0.12)}; call(G.blend3_1228, undefined, t15051, uint32_t(3)); });
(void)({ const Value t15052 = hc_14118; set(c2_14089->v, NM(27), t15052, SITE(9817)); t15052; });
(void)({ const Value t15053 = c2_14089->v; ({ const Value t15054[] = {get(G.IG_1290, NM(203), SITE(9818))}; invoke(t15053, NM(182), SITE(9819), t15054, uint32_t(1)); }); });
(void)({ const Value t15055 = c2_14089->v; invoke(t15055, NM(180), SITE(9820), nullptr, uint32_t(0)); });
(void)({ const Value t15056 = c2_14089->v; ({ const Value t15057[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU18_1265)}; invoke(t15056, NM(181), SITE(9821), t15057, uint32_t(7)); }); });
(void)({ const Value t15058 = K_14094; ({ const Value t15059[] = {base10_14097}; invoke(t15058, NM(182), SITE(9822), t15059, uint32_t(1)); }); });
if (truthy(near13_14098)) {
{
(void)({ const Value t15060 = c2_14089->v; invoke(t15060, NM(180), SITE(9823), nullptr, uint32_t(0)); });
(void)({ const Value t15061[] = {c2_14089->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace2_1275, undefined, t15061, uint32_t(2)); });
(void)({ const Value t15062 = K_14094; ({ const Value t15063[] = {({ const Value t15064[] = {hc_14118, TX(920), Value(0.16)}; call(G.blend3_1228, undefined, t15064, uint32_t(3)); })}; invoke(t15062, NM(182), SITE(9824), t15063, uint32_t(1)); }); });
(void)({ const Value t15065 = c2_14089->v; invoke(t15065, NM(180), SITE(9825), nullptr, uint32_t(0)); });
(void)({ const Value t15066 = c2_14089->v; ({ const Value t15067[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU18_1265)}; invoke(t15066, NM(196), SITE(9826), t15067, uint32_t(5)); }); });
(void)({ const Value t15068 = K_14094; ({ const Value t15069[] = {pale2_14108}; invoke(t15068, NM(182), SITE(9827), t15069, uint32_t(1)); }); });
(void)({ const Value t15070 = K_14094; ({ const Value t15071[] = {TX(921), get(K_14094, NM(979), SITE(9828))}; invoke(t15070, NM(334), SITE(9829), t15071, uint32_t(2)); }); });
(void)({ const Value t15072 = c2_14089->v; invoke(t15072, NM(180), SITE(9830), nullptr, uint32_t(0)); });
(void)({ const Value t15073 = c2_14089->v; ({ const Value t15074[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU18_1265)}; invoke(t15073, NM(181), SITE(9831), t15074, uint32_t(7)); }); });
(void)({ const Value t15075 = K_14094; ({ const Value t15076[] = {dark5_14107}; invoke(t15075, NM(182), SITE(9832), t15076, uint32_t(1)); }); });
(void)({ const Value t15077 = c2_14089->v; invoke(t15077, NM(180), SITE(9833), nullptr, uint32_t(0)); });
(void)({ const Value t15078 = c2_14089->v; ({ const Value t15079[] = {Value(0.205), Value(((-0.006) - (truthy(eat_14102) ? (0.004 * num(({ const Value t15080[] = {Value((num(T5_14096) * 9.0))}; call(G.sin4_1266, undefined, t15080, uint32_t(1)); }))) : 0.0)))}; invoke(t15078, NM(187), SITE(9834), t15079, uint32_t(2)); }); });
(void)({ const Value t15081 = c2_14089->v; ({ const Value t15082[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t15081, NM(243), SITE(9835), t15082, uint32_t(4)); }); });
(void)({ const Value t15083 = K_14094; ({ const Value t15084[] = {TX(922), Value(0.006)}; invoke(t15083, NM(334), SITE(9836), t15084, uint32_t(2)); }); });
(void)({ const Value t15085 = c2_14089->v; invoke(t15085, NM(180), SITE(9837), nullptr, uint32_t(0)); });
(void)({ const Value t15086 = c2_14089->v; ({ const Value t15087[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU18_1265)}; invoke(t15086, NM(196), SITE(9838), t15087, uint32_t(5)); }); });
(void)({ const Value t15088 = K_14094; ({ const Value t15089[] = {TX(923)}; invoke(t15088, NM(182), SITE(9839), t15089, uint32_t(1)); }); });
(void)({ const Value t15090 = c2_14089->v; invoke(t15090, NM(180), SITE(9840), nullptr, uint32_t(0)); });
(void)({ const Value t15091 = c2_14089->v; ({ const Value t15092[] = {Value(0.09), Value(0.058)}; invoke(t15091, NM(187), SITE(9841), t15092, uint32_t(2)); }); });
(void)({ const Value t15093 = c2_14089->v; ({ const Value t15094[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t15093, NM(243), SITE(9842), t15094, uint32_t(4)); }); });
(void)({ const Value t15095 = K_14094; ({ const Value t15096[] = {dark5_14107, Value(0.008)}; invoke(t15095, NM(334), SITE(9843), t15096, uint32_t(2)); }); });
}
}
(void)({ const Value t15097 = K_14094; ({ const Value t15098[] = {Value(0.114), Value(0.04), Value(0.0125), TX(924)}; invoke(t15097, NM(954), SITE(9844), t15098, uint32_t(4)); }); });
(void)({ const Value t15099 = c2_14089->v; invoke(t15099, NM(40), SITE(9845), nullptr, uint32_t(0)); });
if (truthy(up6_14109)) {
(void)({ const Value t15100 = c2_14089->v; ({ const Value t15101[] = {Value(0.0), Value((-up6_14109))}; invoke(t15100, NM(201), SITE(9846), t15101, uint32_t(2)); }); });
}
(void)f964(0.0, go4_14103, ph_14104, c2_14089, fine_14099, K_14094, base10_14097);
if (truthy(fine_14099)) {
{
(void)({ const Value t15102 = c2_14089->v; invoke(t15102, NM(180), SITE(9847), nullptr, uint32_t(0)); });
(void)({ Value t15103 = c2_14089->v; Value t15104 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f892(t15103, t15104, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t15105 = c2_14089->v; invoke(t15105, NM(40), SITE(9848), nullptr, uint32_t(0)); });
return undefined;
}
Value w963(const Call& c) { (void)c;  return Value(f963(c[0], c[1], c[2], c[3], c[4])); }
// function 40343
Value w1170(const Call& c) { (void)c;     Value a2_15362 = c[0]; 
return ({ const Value t18433 = a2_15362; ({ const Value t18434[] = {TX(67), Value(4.0)}; invoke(t18433, NM(1066), SITE(11922), t18434, uint32_t(2)); }); });
}
// function 40825
static Sleeper g1255(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15537 = c[0]; 
Value a2_15538 = ({ const Value t19465 = S37_15537; ({ const Value t19466[] = {({ Obj* t19467 = object(5); copyInto(t19467, ({ const Value t19468 = S37_15537; ({ const Value t19469[] = {TX(40)}; invoke(t19468, NM(696), SITE(12621), t19469, uint32_t(1)); }); })); t19467->put(NM(104), Value(2.0)); t19467->put(NM(105), TX(54)); t19467->put(NM(165), Value(2.0)); t19467->put(NM(58), ({ 0.0; undefined; })); Value{t19467}; }), TX(13)}; invoke(t19465, NM(1064), SITE(12622), t19466, uint32_t(2)); }); });
(void)({ const Value t19470 = listed({TX(1349), Value((-0.06)), Value(1.42), TX(1154)}); set(a2_15538, NM(132), t19470, SITE(12623)); t19470; });
(void)(co_await Each{({ const Value t19471 = a2_15538; ({ const Value t19472[] = {get(S37_15537, NM(7), SITE(12624)), get(S37_15537, NM(139), SITE(12625))}; invoke(t19471, NM(1062), SITE(12626), t19472, uint32_t(2)); }); })});
(void)({ const Value t19473 = S37_15537; ({ const Value t19474[] = {TX(1350), Value((-12.0)), a2_15538}; invoke(t19473, NM(1048), SITE(12627), t19474, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19475 = a2_15538; ({ const Value t19476[] = {TX(1056), Value(2.5)}; invoke(t19475, NM(1066), SITE(12628), t19476, uint32_t(2)); }); })});
Value k_15539 = ({ const Value t19477 = S37_15537; ({ const Value t19478[] = {TX(1276), TX(9)}; invoke(t19477, NM(1064), SITE(12629), t19478, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19479 = k_15539; ({ const Value t19480[] = {add(get(S37_15537, NM(7), SITE(12630)), Value(1.0)), get(S37_15537, NM(139), SITE(12631))}; invoke(t19479, NM(1062), SITE(12632), t19480, uint32_t(2)); }); })});
(void)({ const double t19481 = 1.0; set(a2_15538, NM(145), Value(t19481), SITE(12633)); t19481; });
(void)(co_await Each{({ const Value t19482 = k_15539; ({ const Value t19483[] = {TX(800), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t19482, NM(1066), SITE(12634), t19483, uint32_t(3)); }); })});
(void)({ const Value t19484 = S37_15537; ({ const Value t19485[] = {TX(1350), Value((-12.0)), a2_15538}; invoke(t19484, NM(1048), SITE(12635), t19485, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19486 = S37_15537; ({ const Value t19487[] = {({ const Value t19488 = k_15539; ({ const Value t19489[] = {TX(1282), Value(2.5)}; invoke(t19488, NM(1066), SITE(12636), t19489, uint32_t(2)); }); }), ({ const Value t19490 = a2_15538; ({ const Value t19491[] = {TX(1252), Value(2.5), made(SHAPE(140), {TX(1000)})}; invoke(t19490, NM(1066), SITE(12637), t19491, uint32_t(3)); }); })}; invoke(t19486, NM(300), SITE(12638), t19487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19492 = S37_15537; ({ const Value t19493[] = {({ const Value t19494 = a2_15538; ({ const Value t19495[] = {Value((-1.0))}; invoke(t19494, NM(581), SITE(12639), t19495, uint32_t(1)); }); }), ({ const Value t19496 = k_15539; ({ const Value t19497[] = {Value(1.0)}; invoke(t19496, NM(581), SITE(12640), t19497, uint32_t(1)); }); })}; invoke(t19492, NM(300), SITE(12641), t19493, uint32_t(2)); }); })});
co_return undefined;
}
Value w1255(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1255(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 41135
Value w1312(const Call& c) { (void)c;     Value S37_15653 = c[0]; 
return ({ const Value t20143 = S37_15653; ({ const Value t20144[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t20143, NM(1063), SITE(13117), t20144, uint32_t(3)); }); });
}
// function 41351
static Sleeper g1350(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15731 = c[0]; 
const Value t20654 = listOf(({ const Value t20653[] = {S37_15731, TX(996), Value(2.0)}; call(G.group2_1475, undefined, t20653, uint32_t(3)); })); Value a2_15732 = element(t20654, 0.0); Value b_15733 = element(t20654, 1.0);
(void)(co_await Each{({ const Value t20655 = S37_15731; ({ const Value t20656[] = {({ const Value t20657 = a2_15732; ({ const Value t20658[] = {add(get(S37_15731, NM(7), SITE(13438)), Value(0.5)), get(S37_15731, NM(139), SITE(13439)), made(SHAPE(229), {Value(0.8)})}; invoke(t20657, NM(1062), SITE(13440), t20658, uint32_t(3)); }); }), ({ const Value t20659 = b_15733; ({ const Value t20660[] = {Value((num(get(S37_15731, NM(7), SITE(13441))) - 0.5)), get(S37_15731, NM(139), SITE(13442)), made(SHAPE(229), {Value(0.8)})}; invoke(t20659, NM(1062), SITE(13443), t20660, uint32_t(3)); }); })}; invoke(t20655, NM(300), SITE(13444), t20656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20661[] = {S37_15731, a2_15732, b_15733, Value(14.0)}; call(G.chat_6633, undefined, t20661, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20662 = S37_15731; ({ const Value t20663[] = {({ const Value t20664 = a2_15732; ({ const Value t20665[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t20664, NM(581), SITE(13445), t20665, uint32_t(2)); }); }), ({ const Value t20666 = b_15733; ({ const Value t20667[] = {Value((-1.0)), made(SHAPE(229), {Value(0.8)})}; invoke(t20666, NM(581), SITE(13446), t20667, uint32_t(2)); }); })}; invoke(t20662, NM(300), SITE(13447), t20663, uint32_t(2)); }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42960
Value w1538(const Call& c) { (void)c;     Value a2_16175 = c[0]; 
return ({ const Value t23997 = a2_16175; ({ const Value t23998[] = {TX(1056), Value(2.0)}; invoke(t23997, NM(1066), SITE(15670), t23998, uint32_t(2)); }); });
}
// function 43618
static Sleeper g1607(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16398 = c[0]; 
Value l_16399 = listed({({ const Value t25429 = S37_16398; ({ const Value t25430[] = {({ const Value t25431 = S37_16398; ({ const Value t25432[] = {TX(996), TX(40), TX(1219)}; invoke(t25431, NM(1063), SITE(16594), t25432, uint32_t(3)); }); }), ({ const Value t25433 = S37_16398; ({ const Value t25434[] = {TX(13), TX(9)}; invoke(t25433, NM(1063), SITE(16595), t25434, uint32_t(2)); }); })}; invoke(t25429, NM(1064), SITE(16596), t25430, uint32_t(2)); }); }), ({ const Value t25435 = S37_16398; ({ const Value t25436[] = {({ const Value t25437 = S37_16398; ({ const Value t25438[] = {TX(1219), TX(995), TX(1042)}; invoke(t25437, NM(1063), SITE(16597), t25438, uint32_t(3)); }); }), TX(13)}; invoke(t25435, NM(1064), SITE(16598), t25436, uint32_t(2)); }); })});
(void)({ const Value t25439 = l_16399; ({ const Value t25440[] = {Value(function(w1608, "", 1, {}, 2))}; invoke(t25439, NM(21), SITE(16599), t25440, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25441 = S37_16398; ({ const Value t25442[] = {({ const Value t25443 = element(l_16399, 0.0); ({ const Value t25444[] = {Value((num(get(S37_16398, NM(7), SITE(16600))) - 0.4)), get(S37_16398, NM(139), SITE(16601)), G.slow2_1487}; invoke(t25443, NM(1062), SITE(16602), t25444, uint32_t(3)); }); }), ({ const Value t25445 = element(l_16399, 1.0); ({ const Value t25446[] = {add(get(S37_16398, NM(7), SITE(16603)), Value(0.5)), get(S37_16398, NM(139), SITE(16604)), G.slow2_1487}; invoke(t25445, NM(1062), SITE(16605), t25446, uint32_t(3)); }); })}; invoke(t25441, NM(300), SITE(16606), t25442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25447 = S37_16398; ({ const Value t25448[] = {({ const Value t25449 = element(l_16399, 0.0); ({ const Value t25450[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25449, NM(1066), SITE(16607), t25450, uint32_t(3)); }); }), ({ const Value t25451 = element(l_16399, 1.0); ({ const Value t25452[] = {TX(1086), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25451, NM(1066), SITE(16608), t25452, uint32_t(3)); }); })}; invoke(t25447, NM(300), SITE(16609), t25448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25453 = S37_16398; ({ const Value t25454[] = {({ const Value t25455 = element(l_16399, 0.0); ({ const Value t25456[] = {TX(1006), Value(4.0)}; invoke(t25455, NM(1066), SITE(16610), t25456, uint32_t(2)); }); }), ({ const Value t25457 = element(l_16399, 1.0); ({ const Value t25458[] = {TX(946), Value(4.0), made(SHAPE(140), {TX(950)})}; invoke(t25457, NM(1066), SITE(16611), t25458, uint32_t(3)); }); })}; invoke(t25453, NM(300), SITE(16612), t25454, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25459[] = {S37_16398, element(l_16399, 0.0), element(l_16399, 1.0), ({ const Value t25460 = S37_16398; ({ const Value t25461[] = {Value(8.0), Value(18.0)}; invoke(t25460, NM(146), SITE(16613), t25461, uint32_t(2)); }); })}; call(G.chat_6633, undefined, t25459, uint32_t(4)); })});
(void)(co_await Each{({ const Value t25462 = S37_16398; ({ Arr* t25463 = array(1); spread(t25463, ({ const Value t25464 = l_16399; ({ const Value t25465[] = {Value(function(w1609, "", 1, {}, 2))}; invoke(t25464, NM(16), SITE(16614), t25465, uint32_t(1)); }); })); const Value t25463r = invoke(t25462, NM(300), SITE(16615), t25463->a, uint32_t(t25463->n)); keep(t25463); t25463r; }); })});
co_return undefined;
}
Value w1607(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1607(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43696
static Sleeper g1627(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16439 = c[0]; 
Value a2_16440 = ({ const Value t25657 = S37_16439; ({ const Value t25658[] = {({ const Value t25659 = S37_16439; ({ const Value t25660[] = {TX(40), TX(1045), TX(1219)}; invoke(t25659, NM(1063), SITE(16735), t25660, uint32_t(3)); }); }), TX(13)}; invoke(t25657, NM(1064), SITE(16736), t25658, uint32_t(2)); }); });
(void)({ const Value t25661 = TX(1314); set(a2_16440, NM(58), t25661, SITE(16737)); t25661; });
(void)(co_await Each{({ const Value t25662 = a2_16440; ({ const Value t25663[] = {Value((num(get(S37_16439, NM(7), SITE(16738))) - 1.4)), get(S37_16439, NM(139), SITE(16739)), G.slow2_1487}; invoke(t25662, NM(1062), SITE(16740), t25663, uint32_t(3)); }); })});
{ double i_16442 = 0.0;
for (; (i_16442 < 3.0); (i_16442 = (i_16442 + 1.0))) {
{
(void)(co_await Each{({ const Value t25665 = a2_16440; ({ const Value t25666[] = {TX(1112), ({ const Value t25667 = S37_16439; ({ const Value t25668[] = {Value(3.0), Value(5.0)}; invoke(t25667, NM(146), SITE(16741), t25668, uint32_t(2)); }); })}; invoke(t25665, NM(1066), SITE(16742), t25666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25669 = a2_16440; ({ const Value t25670[] = {TX(1006), Value(2.4)}; invoke(t25669, NM(1066), SITE(16743), t25670, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25671 = a2_16440; ({ const Value t25672[] = {({ Value t25675 = get(a2_16440, NM(7), SITE(16744)); add(t25675, ({ const Value t25673 = S37_16439; ({ const Value t25674[] = {Value(0.7), Value(1.2)}; invoke(t25673, NM(146), SITE(16745), t25674, uint32_t(2)); }); })); }), get(S37_16439, NM(139), SITE(16746)), G.slow2_1487}; invoke(t25671, NM(1062), SITE(16747), t25672, uint32_t(3)); }); })});
}
} }
Value b_16441 = ({ const Value t25676 = S37_16439; ({ const Value t25677[] = {TX(1276), TX(9)}; invoke(t25676, NM(1064), SITE(16748), t25677, uint32_t(2)); }); });
(void)({ const Value t25678 = ({ 0.0; undefined; }); set(b_16441, NM(58), t25678, SITE(16749)); t25678; });
(void)(co_await Each{({ const Value t25679 = b_16441; ({ const Value t25680[] = {add(get(a2_16440, NM(7), SITE(16750)), Value(1.1)), get(S37_16439, NM(139), SITE(16751)), G.slow2_1487}; invoke(t25679, NM(1062), SITE(16752), t25680, uint32_t(3)); }); })});
(void)({ const double t25681 = (-1.0); set(b_16441, NM(145), Value(t25681), SITE(16753)); t25681; });
(void)({ const double t25682 = 1.0; set(a2_16440, NM(145), Value(t25682), SITE(16754)); t25682; });
(void)(co_await Each{({ const Value t25683 = S37_16439; ({ const Value t25684[] = {({ const Value t25685 = a2_16440; ({ const Value t25686[] = {TX(1252), Value(4.0)}; invoke(t25685, NM(1066), SITE(16755), t25686, uint32_t(2)); }); }), ({ const Value t25687 = b_16441; ({ const Value t25688[] = {TX(212), Value(4.0)}; invoke(t25687, NM(1066), SITE(16756), t25688, uint32_t(2)); }); })}; invoke(t25683, NM(300), SITE(16757), t25684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25689 = b_16441; ({ const Value t25690[] = {TX(1113), Value(1.6)}; invoke(t25689, NM(1066), SITE(16758), t25690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25691 = S37_16439; ({ const Value t25692[] = {({ const Value t25693 = a2_16440; ({ const Value t25694[] = {Value(1.0), G.slow2_1487}; invoke(t25693, NM(581), SITE(16759), t25694, uint32_t(2)); }); }), ({ const Value t25695 = b_16441; ({ const Value t25696[] = {Value(1.0), G.slow2_1487}; invoke(t25695, NM(581), SITE(16760), t25696, uint32_t(2)); }); })}; invoke(t25691, NM(300), SITE(16761), t25692, uint32_t(2)); }); })});
co_return undefined;
}
Value w1627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 55055
Value w1867(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_18342 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t30606 = listOf(c[0]); Value a2_18343 = element(t30606, 0.0); Value b_18344 = element(t30606, 1.0); 
return listed({add(a2_18343, Value((std::cos((({ Value t30607 = n3_18342->v; (num(t30607) * num(G.TAU30_1828)); }) / 18.0)) * 0.205))), add(b_18344, Value((std::sin((({ Value t30608 = n3_18342->v; (num(t30608) * num(G.TAU30_1828)); }) / 18.0)) * 0.205)))});
}
// function 55466
Value w1893(const Call& c) { Globals& G = *now_; (void)c;   const double base10_18472 = num(c.fn->held_()[0]); const double mid5_18444 = num(c.fn->held_()[1]); const Value dip2_18443 = c.fn->held_()[2]; const Value sd_18441 = c.fn->held_()[3]; Box* e_18471 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_18431 = c.fn->held_()[5];  Value p_18474 = c[0]; 
return Value(({ Value t31121 = element(p_18474, 1.0); (num(t31121) - (({ double t31120 = (base10_18472 + ((num(element(p_18474, 3.0)) - mid5_18444) * num(dip2_18443))); (t31120 + (0.5 * num(({ const Value t31118[] = {sd_18441, Value(995.0), Value(({ double t31119 = (num(element(p_18474, 3.0)) / 14.0); (t31119 + (num(e_18471->v) * 0.3)); }))}; call(G.noise_261, undefined, t31118, uint32_t(3)); })))); }) * num(m3_18431))); }));
}
// mouth2 59474
Value f2134(Value X_20613, Value za_20614, Value zb_20615, Value Ha_20616, Value Hb_20617, Box* PX_19936, Box* PY_19937, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 

return listed({f2135((-3.4), za_20614, ({ const Value t35646[] = {Value((num(X_20613) - 3.4))}; call(Ha_20616, undefined, t35646, uint32_t(1)); }), PX_19936, X_20613, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930), f2135(3.4, za_20614, ({ const Value t35647[] = {add(X_20613, Value(3.4))}; call(Ha_20616, undefined, t35647, uint32_t(1)); }), PX_19936, X_20613, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930), f2135(3.4, zb_20615, ({ const Value t35648[] = {add(X_20613, Value(3.4))}; call(Hb_20617, undefined, t35648, uint32_t(1)); }), PX_19936, X_20613, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930), f2135((-3.4), zb_20615, ({ const Value t35649[] = {Value((num(X_20613) - 3.4))}; call(Hb_20617, undefined, t35649, uint32_t(1)); }), PX_19936, X_20613, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)});
}
// function 60096
Value w2188(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21009 = c.fn->held_()[0]; Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_21010 = c.fn->held_()[2]; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_20957 = num(c.fn->held_()[4]);  Value i_21033 = c[0]; 
if (truthy(get(element(l_21009, i_21033), NM(785), SITE(23599)))) {
{
if (truthy(WX_19958->v)) {
(void)(G.BEND_2011 = ({ const Value t36748 = WX_19958->v; ({ const Value t36749[] = {element(l_21009, add(i_21033, Value(1.0))), element(l_21009, add(i_21033, Value(4.0))), name_21010}; invoke(t36748, NM(465), SITE(23600), t36749, uint32_t(3)); }); }));
}
for (Walk t36750(get(element(l_21009, i_21033), NM(785), SITE(23601))); t36750.next();) { Value q2_21034 = t36750.now();
(void)({ const Value t36751[] = {c2_19900->v, q2_21034, element(l_21009, add(i_21033, Value(1.0))), element(l_21009, add(i_21033, Value(2.0))), element(l_21009, add(i_21033, Value(3.0))), Value((1.0 + (blur3_20957 / ((num(element(l_21009, add(i_21033, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2012, undefined, t36751, uint32_t(6)); });
}
}
}
return undefined;
}
// w2 60693
double f2224(double k2_21326, double m3_21185) { 
return ((3.4 - (2.5 * k2_21326)) * m3_21185);
}
// function 60808
Value w2231(const Call& c) { (void)c;     Value q2_21373 = c[0]; Value r_21374 = c[1]; 
return add(q2_21373, element(r_21374, 1.0));
}
// lives 60847
Value f2234(Value q2_21386, Box* note2_20005, Box* rests_19904, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value world_19902, Box* land2_19918, Box* line9_19996, Box* airy2_19998, Box* tone3_20000, Box* L3_19957, Box* c2_19900, Box* SOFT9_19960, Box* herd_20115, Box* time_19915, Box* here3_19928, Box* dust2_20116, Box* veh_20157, Box* turn6_19917, Box* white2_19951, Box* blinkOn_20117, Box* folk3_20111, Box* looks_20110, Box* RG_19914, Box* v_19910, Box* s2_19923, Box* frost_19990, Box* LEAFS2_19985, Box* stroll2_20112, Value st4_19903, Box* carX_19931, Box* yh_19933, Box* H0_19930, Box* keep4_20011, Box* big3_20004, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* lives_20107, Box* animal_20113, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007, Box* WX_19958, Box* gone__19916, Box* snowy7_19989, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { 
Value l_21387 = (note2_20005->v = Value(array()));
{ Finally fin_37811([&] {
(void)(note2_20005->v = null);
});
{
(void)f2235(q2_21386, rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
}
return l_21387;
}
Value w2234(const Call& c) { (void)c; Box* note2_20005 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_19904 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19902 = c.fn->held_()[6]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT9_19960 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_19985 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_19903 = c.fn->held_()[30]; Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box10_19901 = c.fn->held_()[40]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_19958 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__19916 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2234(c[0], note2_20005, rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905)); }
// time 58348
Value w2392(const Call& c) { (void)c;   Box* moves_22371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_22371->v = Value(true));
return time_19915->v;
}
// function 58908
Value w2436(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x02_22551 = c.fn->held_()[1]; Box* Y_20060 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double N8_22552 = num(c.fn->held_()[3]); Box* SP_20002 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
(void)({ const Value t40630 = c2_19900->v; ({ const Value t40631[] = {x02_22551, element(Y_20060->v, 0.0)}; invoke(t40630, NM(187), SITE(25886), t40631, uint32_t(2)); }); });
{ double i_22554 = 1.0;
for (; (i_22554 < N8_22552); (i_22554 = (i_22554 + 1.0))) {
(void)({ const Value t40633 = c2_19900->v; ({ const Value t40634[] = {add(x02_22551, Value(({ double t40635 = i_22554; (t40635 * num(SP_20002->v)); }))), element(Y_20060->v, i_22554)}; invoke(t40633, NM(186), SITE(25887), t40634, uint32_t(2)); }); });
} }
(void)({ const Value t40636 = c2_19900->v; ({ const Value t40637[] = {add(x02_22551, Value((N8_22552 * num(SP_20002->v)))), add(bot_19934->v, Value(2.0))}; invoke(t40636, NM(186), SITE(25888), t40637, uint32_t(2)); }); });
(void)({ const Value t40638 = c2_19900->v; ({ const Value t40639[] = {x02_22551, add(bot_19934->v, Value(2.0))}; invoke(t40638, NM(186), SITE(25889), t40639, uint32_t(2)); }); });
(void)({ const Value t40640 = c2_19900->v; invoke(t40640, NM(185), SITE(25890), nullptr, uint32_t(0)); });
return undefined;
}
// house2 67316
Value f2594(Value K_23518, Value P15_23519, Value r_23520, Value mat5_23521, double i_23522) { Globals& G = *now_; 
const Value t42283 = K_23518; needObject(t42283); Value L3_23523 = get(t42283, NM(192), SITE(27064)); Value c2_23524 = get(t42283, NM(160), SITE(27065)); double W9_23525 = (9.5 + (4.6 * num(({ const Value t42284[] = {Value(1.0)}; call(r_23520, undefined, t42284, uint32_t(1)); })))); Value k_23526 = ({ const Value t42285[] = {Value(2.0)}; call(r_23520, undefined, t42285, uint32_t(1)); }); Value wood4_23527 = ({ const Value t42286[] = {({ Value t42288 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t42288, double(i32((num(({ const Value t42287[] = {Value(3.0)}; call(r_23520, undefined, t42287, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_23521, undefined, t42286, uint32_t(1)); }); Value trim_23528 = ({ const Value t42289[] = {({ Value t42291 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t42291, double(i32((num(({ const Value t42290[] = {Value(4.0)}; call(r_23520, undefined, t42290, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23521, undefined, t42289, uint32_t(1)); }); Value dark5_23529 = ({ const Value t42292[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_23521, undefined, t42292, uint32_t(1)); }); bool all6_23530 = less(get(P15_23519, NM(265), SITE(27066)), Value(3.4), 1);


if (less(k_23526, Value(0.3), 0)) {
{
double H6_23553 = 3.3; double top3_23554 = (5.6 + (1.2 * num(({ const Value t42293[] = {Value(5.0)}; call(r_23520, undefined, t42293, uint32_t(1)); })))); Value n3_23555 = ({ Value t42296 = get(G.NAMES6_2194, NM(1555), SITE(27067)); element(t42296, double(i32(({ Value t42295 = ({ const Value t42294[] = {Value(6.0)}; call(r_23520, undefined, t42294, uint32_t(1)); }); (num(t42295) * num(lengthOf(get(G.NAMES6_2194, NM(1555), SITE(27068)), SITE(27069)))); })) | i32(0.0))); }); Value cut3_23556 = ({ const Value t42297[] = {Value(7.0)}; call(r_23520, undefined, t42297, uint32_t(1)); });
(void)({ const Value t42298 = P15_23519; ({ const Value t42299[] = {Value(0.0), Value(0.0), Value(W9_23525), Value(H6_23553), wood4_23527}; invoke(t42298, NM(113), SITE(27070), t42299, uint32_t(5)); }); });
(void)({ const Value t42300 = P15_23519; ({ const Value t42301[] = {(less(cut3_23556, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_23553)}), listed({Value(0.0), Value(top3_23554)}), listed({Value(W9_23525), Value(top3_23554)}), listed({Value(W9_23525), Value(H6_23553)})}) : (less(cut3_23556, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_23553)}), listed({Value(0.0), Value((top3_23554 - 0.8))}), listed({Value((W9_23525 * 0.22)), Value((top3_23554 - 0.8))}), listed({Value((W9_23525 * 0.22)), Value(top3_23554)}), listed({Value((W9_23525 * 0.78)), Value(top3_23554)}), listed({Value((W9_23525 * 0.78)), Value((top3_23554 - 0.8))}), listed({Value(W9_23525), Value((top3_23554 - 0.8))}), listed({Value(W9_23525), Value(H6_23553)})}) : listed({listed({Value(0.0), Value(H6_23553)}), listed({Value(0.0), Value((top3_23554 - 0.5))}), listed({Value((W9_23525 * 0.3)), Value((top3_23554 - 0.5))}), listed({Value((W9_23525 * 0.5)), Value((top3_23554 + 0.4))}), listed({Value((W9_23525 * 0.7)), Value((top3_23554 - 0.5))}), listed({Value(W9_23525), Value((top3_23554 - 0.5))}), listed({Value(W9_23525), Value(H6_23553)})}))), wood4_23527}; invoke(t42300, NM(275), SITE(27071), t42301, uint32_t(2)); }); });
(void)f2595(0.0, W9_23525, 0.0, (top3_23554 - 0.8), all6_23530, P15_23519, K_23518);
(void)f2598(0.8, (W9_23525 * 0.34), 8.0, P15_23519, K_23518, L3_23523, r_23520, all6_23530);
(void)f2598(((W9_23525 - 0.8) - (W9_23525 * 0.34)), (W9_23525 * 0.34), 9.0, P15_23519, K_23518, L3_23523, r_23520, all6_23530);
(void)({ const Value t42302 = P15_23519; ({ const Value t42303[] = {Value(((W9_23525 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_23529}; invoke(t42302, NM(113), SITE(27072), t42303, uint32_t(5)); }); });
(void)({ const Value t42304 = P15_23519; ({ const Value t42305[] = {Value((W9_23525 * 0.12)), Value((H6_23553 + 0.75)), Value((W9_23525 * 0.76)), Value(1.15), trim_23528}; invoke(t42304, NM(113), SITE(27073), t42305, uint32_t(5)); }); });
(void)({ const Value t42306 = P15_23519; ({ const Value t42307[] = {n3_23555, Value((W9_23525 / 2.0)), Value((H6_23553 + 1.03)), Value(Jmin(0.86, (((W9_23525 * 0.76) / num(lengthOf(n3_23555, SITE(27074)))) * 1.6))), ({ const Value t42308 = K_23518; ({ const Value t42309[] = {(truthy(({ const Value t42310[] = {trim_23528}; call(G.cutColor_2216, undefined, t42310, uint32_t(1)); })) ? G.BLACK8_2160 : G.WHITE10_2158), Value(0.9)}; invoke(t42308, NM(263), SITE(27075), t42309, uint32_t(2)); }); })}; invoke(t42306, NM(39), SITE(27076), t42307, uint32_t(5)); }); });
(void)f2597(2.75, ({ const Value t42311[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_23521, undefined, t42311, uint32_t(1)); }), P15_23519, W9_23525, trim_23528, mat5_23521, L3_23523, K_23518, c2_23524);
if (less(({ const Value t42312[] = {Value(10.0)}; call(r_23520, undefined, t42312, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t42313[] = {K_23518, ({ Obj* t42314 = object(3); copyInto(t42314, P15_23519); t42314->put(NM(114), Value(function(w2599, "X", 1, {P15_23519}, 2))); t42314->put(NM(271), Value(function(w2600, "Y", 1, {P15_23519}, 2))); Value{t42314}; }), Value((W9_23525 * 0.28)), Value(double(i32(i_23522) & i32(63.0)))}; call(G.sleeper_2206, undefined, t42313, uint32_t(4)); });
}
}
} else {
if (less(k_23526, Value(0.46), 0)) {
{
double H6_23559 = 6.6; Value n3_23560 = ({ Value t42316 = get(G.NAMES6_2194, NM(754), SITE(27077)); element(t42316, double(i32((num(({ const Value t42315[] = {Value(6.0)}; call(r_23520, undefined, t42315, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_23561 = ({ const Value t42317[] = {K_23518, Value(i_23522)}; call(G.flick_2169, undefined, t42317, uint32_t(2)); });
(void)({ const Value t42318 = P15_23519; ({ const Value t42319[] = {Value(0.0), Value(0.0), Value(W9_23525), Value(H6_23559), wood4_23527}; invoke(t42318, NM(113), SITE(27078), t42319, uint32_t(5)); }); });
(void)f2595(0.0, W9_23525, 3.6, H6_23559, all6_23530, P15_23519, K_23518);
(void)({ const Value t42320 = P15_23519; ({ const Value t42321[] = {listed({listed({Value((-0.3)), Value(H6_23559)}), listed({Value((-0.3)), Value((H6_23559 + 0.5))}), listed({Value((W9_23525 * 0.3)), Value((H6_23559 + 0.5))}), listed({Value((W9_23525 * 0.5)), Value((H6_23559 + 1.6))}), listed({Value((W9_23525 * 0.7)), Value((H6_23559 + 0.5))}), listed({Value((W9_23525 + 0.3)), Value((H6_23559 + 0.5))}), listed({Value((W9_23525 + 0.3)), Value(H6_23559)})}), trim_23528}; invoke(t42320, NM(275), SITE(27079), t42321, uint32_t(2)); }); });
{ double e_23563 = 0.0;
for (; (e_23563 < 3.0); (e_23563 = (e_23563 + 1.0))) {
(void)({ double t42323 = (W9_23525 * (0.14 + (0.29 * e_23563))); f2596(t42323, 3.95, 1.25, 1.9, (11.0 + e_23563), P15_23519, K_23518, r_23520, all6_23530); });
} }
(void)f2598(0.7, (W9_23525 * 0.28), 8.0, P15_23519, K_23518, L3_23523, r_23520, all6_23530);
(void)f2598(((W9_23525 - 0.7) - (W9_23525 * 0.28)), (W9_23525 * 0.28), 9.0, P15_23519, K_23518, L3_23523, r_23520, all6_23530);
(void)({ const Value t42324 = P15_23519; ({ const Value t42325[] = {Value(((W9_23525 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t42326 = K_23518; ({ const Value t42327[] = {({ const Value t42328 = K_23518; ({ const Value t42329[] = {({ const Value t42330 = L3_23523; ({ const Value t42331[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t42330, NM(297), SITE(27080), t42331, uint32_t(1)); }); }), G.WARM11_2159, Value((0.75 * num(get(L3_23523, NM(224), SITE(27081)))))}; invoke(t42328, NM(264), SITE(27082), t42329, uint32_t(3)); }); })}; invoke(t42326, NM(263), SITE(27083), t42327, uint32_t(1)); }); })}; invoke(t42324, NM(113), SITE(27084), t42325, uint32_t(5)); }); });
(void)({ const Value t42332 = P15_23519; ({ const Value t42333[] = {listed({listed({Value(((W9_23525 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_23525 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_23525 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_23525 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t42334[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_23521, undefined, t42334, uint32_t(1)); })}; invoke(t42332, NM(275), SITE(27085), t42333, uint32_t(2)); }); });
(void)({ const Value t42335 = P15_23519; ({ const Value t42336[] = {listed({listed({Value(((W9_23525 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_23525 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_23525 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_23525 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t42337[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_23521, undefined, t42337, uint32_t(1)); })}; invoke(t42335, NM(275), SITE(27086), t42336, uint32_t(2)); }); });
(void)f2597(3.0, ({ const Value t42338[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_23521, undefined, t42338, uint32_t(1)); }), P15_23519, W9_23525, trim_23528, mat5_23521, L3_23523, K_23518, c2_23524);
Value l_23562 = Value(array());
{ double e_23564 = 0.0;
for (; (e_23564 <= 14.0); (e_23564 = (e_23564 + 1.0))) {
(void)({ const Value t42340 = l_23562; ({ const Value t42341[] = {listed({listed({Value(((W9_23525 * e_23564) / 14.0)), Value(3.75)}), listed({Value(((W9_23525 * e_23564) / 14.0)), Value(4.6)})})}; invoke(t42340, NM(2), SITE(27087), t42341, uint32_t(1)); }); });
} }
(void)({ const Value t42342 = P15_23519; ({ const Value t42343[] = {({ Arr* t42344 = array(2); spread(t42344, l_23562); t42344->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_23525), Value(4.62)})})); Value{t42344}; }), trim_23528, Value(0.9)}; invoke(t42342, NM(276), SITE(27088), t42343, uint32_t(3)); }); });
(void)({ const Value t42345 = P15_23519; ({ const Value t42346[] = {Value((W9_23525 * 0.2)), Value(5.98), Value((W9_23525 * 0.6)), Value(0.82), ({ const Value t42347[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_23521, undefined, t42347, uint32_t(1)); })}; invoke(t42345, NM(113), SITE(27089), t42346, uint32_t(5)); }); });
(void)({ const Value t42348[] = {K_23518, P15_23519, n3_23560, Value((W9_23525 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_23525 * 0.6) / num(lengthOf(n3_23560, SITE(27090)))) * 1.6))), get(G.NEON2_2162, NM(24), SITE(27091)), on13_23561}; call(G.neonText_2168, undefined, t42348, uint32_t(8)); });
if (less(get(L3_23523, NM(224), SITE(27092)), Value(0.01), 1)) {
(void)({ const Value t42349[] = {K_23518, ({ const Value t42350 = P15_23519; ({ const Value t42351[] = {Value((W9_23525 / 2.0))}; invoke(t42350, NM(114), SITE(27093), t42351, uint32_t(1)); }); }), ({ const Value t42352 = P15_23519; ({ const Value t42353[] = {Value(6.0)}; invoke(t42352, NM(271), SITE(27094), t42353, uint32_t(1)); }); }), Value((5.0 * num(get(P15_23519, NM(265), SITE(27095))))), get(G.NEON2_2162, NM(24), SITE(27096)), Value(((0.22 * num(get(L3_23523, NM(224), SITE(27097)))) * num(on13_23561)))}; call(G.glow2_2166, undefined, t42349, uint32_t(6)); });
}
}
} else {
if (less(k_23526, Value(0.62), 0)) {
{
double fl_23565 = (2.0 + (less(({ const Value t42354[] = {Value(5.0)}; call(r_23520, undefined, t42354, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_23566 = (3.3 + ((fl_23565 - 1.0) * 2.9)); Value brick2_23567 = ({ const Value t42355[] = {({ Value t42357 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t42357, double(i32((num(({ const Value t42356[] = {Value(6.0)}; call(r_23520, undefined, t42356, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23521, undefined, t42355, uint32_t(1)); });
(void)({ const Value t42358 = P15_23519; ({ const Value t42359[] = {Value(0.0), Value(0.0), Value(W9_23525), Value(H6_23566), brick2_23567}; invoke(t42358, NM(113), SITE(27098), t42359, uint32_t(5)); }); });
(void)({ const Value t42360 = P15_23519; ({ const Value t42361[] = {Value((-0.2)), Value((H6_23566 - 0.1)), Value((W9_23525 + 0.4)), Value(0.7), trim_23528}; invoke(t42360, NM(113), SITE(27099), t42361, uint32_t(5)); }); });
{ double u_23568 = 1.0;
for (; (u_23568 < fl_23565); (u_23568 = (u_23568 + 1.0))) {
{ double e_23569 = 0.0;
for (; (e_23569 < 4.0); (e_23569 = (e_23569 + 1.0))) {
(void)({ double t42365 = (W9_23525 * (0.08 + (0.235 * e_23569))); double t42366 = (3.7 + ((u_23568 - 1.0) * 2.9)); f2596(t42365, t42366, 1.15, 1.7, ({ double t42364 = (12.0 + (u_23568 * 5.0)); (t42364 + e_23569); }), P15_23519, K_23518, r_23520, all6_23530); });
} }
} }
(void)f2598(0.6, (W9_23525 * 0.36), 8.0, P15_23519, K_23518, L3_23523, r_23520, all6_23530);
(void)f2598((W9_23525 * 0.56), (W9_23525 * 0.36), 9.0, P15_23519, K_23518, L3_23523, r_23520, all6_23530);
(void)({ const Value t42367 = P15_23519; ({ const Value t42368[] = {Value((W9_23525 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_23529}; invoke(t42367, NM(113), SITE(27100), t42368, uint32_t(5)); }); });
(void)({ const Value t42369 = P15_23519; ({ const Value t42370[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_23525 - 0.3)), Value(3.0)}), listed({Value((W9_23525 - 0.3)), Value(2.6)})}), ({ const Value t42371[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_23521, undefined, t42371, uint32_t(1)); })}; invoke(t42369, NM(275), SITE(27101), t42370, uint32_t(2)); }); });
if (less(({ const Value t42372[] = {Value(7.0)}; call(r_23520, undefined, t42372, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_23570 = (W9_23525 + 0.25); Value on13_23571 = ({ const Value t42373[] = {K_23518, Value(i_23522)}; call(G.flick_2169, undefined, t42373, uint32_t(2)); }); Value w_23572 = listed({TX(1970), TX(1971), TX(463), TX(1972), TX(1973)});
(void)({ const Value t42374 = P15_23519; ({ const Value t42375[] = {Value(a2_23570), Value((H6_23566 - 4.6)), Value(1.15), Value(4.9), ({ const Value t42376[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_23521, undefined, t42376, uint32_t(1)); })}; invoke(t42374, NM(113), SITE(27102), t42375, uint32_t(5)); }); });
(void)({ const Value t42377 = w_23572; ({ const Value t42378[] = {Value(function(w2601, "", 2, {K_23518, P15_23519, Value(a2_23570), Value(H6_23566), Value(i_23522), on13_23571}, 2))}; invoke(t42377, NM(21), SITE(27103), t42378, uint32_t(1)); }); });
if (less(get(L3_23523, NM(224), SITE(27104)), Value(0.01), 1)) {
(void)({ const Value t42379[] = {K_23518, ({ const Value t42380 = P15_23519; ({ const Value t42381[] = {Value((a2_23570 + 0.5))}; invoke(t42380, NM(114), SITE(27105), t42381, uint32_t(1)); }); }), ({ const Value t42382 = P15_23519; ({ const Value t42383[] = {Value((H6_23566 - 2.0))}; invoke(t42382, NM(271), SITE(27106), t42383, uint32_t(1)); }); }), Value((4.0 * num(get(P15_23519, NM(265), SITE(27107))))), ({ Value t42384 = G.NEON2_2162; element(t42384, element(G.COLS2_2195, 0.0)); }), Value(((0.2 * num(get(L3_23523, NM(224), SITE(27108)))) * num(on13_23571)))}; call(G.glow2_2166, undefined, t42379, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_23526, Value(0.74), 0)) {
{
double H6_23575 = (3.6 + (0.6 * num(({ const Value t42385[] = {Value(5.0)}; call(r_23520, undefined, t42385, uint32_t(1)); })))); Value wall5_23576 = ({ const Value t42386[] = {({ Value t42388 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t42388, double(i32((num(({ const Value t42387[] = {Value(6.0)}; call(r_23520, undefined, t42387, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23521, undefined, t42386, uint32_t(1)); });
(void)({ const Value t42389 = P15_23519; ({ const Value t42390[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_23575)}), listed({Value((W9_23525 * 0.3)), Value((H6_23575 + 0.5))}), listed({Value((W9_23525 * 0.7)), Value((H6_23575 + 0.5))}), listed({Value(W9_23525), Value(H6_23575)}), listed({Value((W9_23525 + 0.2)), Value(0.0)})}), wall5_23576}; invoke(t42389, NM(275), SITE(27109), t42390, uint32_t(2)); }); });
{ double e_23577 = 0.0;
for (; (e_23577 < 7.0); (e_23577 = (e_23577 + 1.0))) {
(void)({ const Value t42392 = P15_23519; ({ const Value t42393[] = {Value((W9_23525 * (0.08 + (0.14 * e_23577)))), Value((H6_23575 - 0.55)), Value(0.13), ({ const Value t42394[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_23521, undefined, t42394, uint32_t(1)); }), Value(true)}; invoke(t42392, NM(262), SITE(27110), t42393, uint32_t(5)); }); });
} }
(void)f2596(1.1, 0.95, 1.3, 1.3, 11.0, P15_23519, K_23518, r_23520, all6_23530);
(void)f2596((W9_23525 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_23519, K_23518, r_23520, all6_23530);
(void)({ const Value t42395 = P15_23519; ({ const Value t42396[] = {Value(((W9_23525 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t42397[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_23521, undefined, t42397, uint32_t(1)); })}; invoke(t42395, NM(113), SITE(27111), t42396, uint32_t(5)); }); });
{ double e_23578 = 0.0;
for (; (e_23578 < 5.0); (e_23578 = (e_23578 + 1.0))) {
(void)({ const Value t42399 = P15_23519; ({ const Value t42400[] = {Value(((W9_23525 / 2.0) + 0.9)), Value((1.1 + (e_23578 * 0.16))), Value(0.22), Value(0.18), ({ const Value t42401[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_23521, undefined, t42401, uint32_t(1)); }), Value(false)}; invoke(t42399, NM(113), SITE(27112), t42400, uint32_t(6)); }); });
} }
(void)({ const Value t42402 = P15_23519; ({ const Value t42403[] = {({ Value t42405 = listed({TX(1974), TX(1975), TX(1976), TX(1977)}); element(t42405, double(i32((num(({ const Value t42404[] = {Value(7.0)}; call(r_23520, undefined, t42404, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_23525 / 2.0)), Value((H6_23575 - 0.15)), Value(0.62), ({ const Value t42406 = K_23518; ({ const Value t42407[] = {G.BLACK8_2160, Value(0.6)}; invoke(t42406, NM(263), SITE(27113), t42407, uint32_t(2)); }); })}; invoke(t42402, NM(39), SITE(27114), t42403, uint32_t(5)); }); });
(void)({ const Value t42408 = P15_23519; ({ const Value t42409[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t42410[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_23521, undefined, t42410, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_23519, NM(265), SITE(27115))))))}; invoke(t42408, NM(276), SITE(27116), t42409, uint32_t(3)); }); });
}
} else {
if (less(k_23526, Value(0.88), 0)) {
{
bool cafe_23579 = less(({ const Value t42411[] = {Value(5.0)}; call(r_23520, undefined, t42411, uint32_t(1)); }), Value(0.6), 0); double H6_23580 = 3.5; Value wall5_23581 = ({ const Value t42412[] = {(cafe_23579 ? ({ Value t42414 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t42414, double(i32((num(({ const Value t42413[] = {Value(6.0)}; call(r_23520, undefined, t42413, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_23521, undefined, t42412, uint32_t(1)); }); Value n3_23582 = (cafe_23579 ? ({ Value t42416 = get(G.NAMES6_2194, NM(1556), SITE(27117)); element(t42416, double(i32((num(({ const Value t42415[] = {Value(7.0)}; call(r_23520, undefined, t42415, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1978)); Value on13_23583 = ({ const Value t42417[] = {K_23518, Value(i_23522)}; call(G.flick_2169, undefined, t42417, uint32_t(2)); }); Value col_23584 = ({ Value t42420 = G.NEON2_2162; element(t42420, ({ Value t42419 = G.COLS2_2195; element(t42419, double(i32((num(({ const Value t42418[] = {Value(8.0)}; call(r_23520, undefined, t42418, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t42421 = P15_23519; ({ const Value t42422[] = {Value(0.0), Value(0.0), Value(W9_23525), Value(H6_23580), wall5_23581}; invoke(t42421, NM(113), SITE(27118), t42422, uint32_t(5)); }); });
(void)({ const Value t42423 = P15_23519; ({ const Value t42424[] = {Value((-0.2)), Value(H6_23580), Value((W9_23525 + 0.4)), Value(0.35), ({ const Value t42425[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_23521, undefined, t42425, uint32_t(1)); })}; invoke(t42423, NM(113), SITE(27119), t42424, uint32_t(5)); }); });
if (cafe_23579) {
{
(void)f2598(0.6, (W9_23525 * 0.55), 8.0, P15_23519, K_23518, L3_23523, r_23520, all6_23530);
(void)({ const Value t42426 = P15_23519; ({ const Value t42427[] = {Value((W9_23525 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t42428[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_23521, undefined, t42428, uint32_t(1)); })}; invoke(t42426, NM(113), SITE(27120), t42427, uint32_t(5)); }); });
(void)({ const Value t42429 = P15_23519; ({ const Value t42430[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_23525 * 0.62)), Value(2.1)}), listed({Value((W9_23525 * 0.6)), Value(2.5)})}), ({ const Value t42431[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_23521, undefined, t42431, uint32_t(1)); })}; invoke(t42429, NM(275), SITE(27121), t42430, uint32_t(2)); }); });
}
} else {
{
{ double e_23585 = 0.0;
for (; (e_23585 < 2.0); (e_23585 = (e_23585 + 1.0))) {
{
(void)({ const Value t42433 = P15_23519; ({ const Value t42434[] = {Value((0.6 + (e_23585 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t42435 = K_23518; ({ const Value t42436[] = {({ const Value t42437 = K_23518; ({ const Value t42438[] = {({ const Value t42439 = L3_23523; ({ const Value t42440[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t42439, NM(297), SITE(27122), t42440, uint32_t(1)); }); }), G.WARM11_2159, Value((0.3 * num(get(L3_23523, NM(224), SITE(27123)))))}; invoke(t42437, NM(264), SITE(27124), t42438, uint32_t(3)); }); })}; invoke(t42435, NM(263), SITE(27125), t42436, uint32_t(1)); }); })}; invoke(t42433, NM(113), SITE(27126), t42434, uint32_t(5)); }); });
}
} }
(void)({ const Value t42441 = P15_23519; ({ const Value t42442[] = {Value((W9_23525 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t42443[] = {K_23518, ({ const Value t42444[] = {Value(9.0)}; call(r_23520, undefined, t42444, uint32_t(1)); })}; call(G.pane2_2164, undefined, t42443, uint32_t(2)); })}; invoke(t42441, NM(113), SITE(27127), t42442, uint32_t(5)); }); });
{ double e_23586 = 0.0;
for (; (e_23586 < 4.0); (e_23586 = (e_23586 + 1.0))) {
(void)({ const Value t42446 = P15_23519; ({ const Value t42447[] = {Value((W9_23525 + 0.2)), Value((e_23586 * 0.22)), Value(0.74), Value(0.22), ({ const Value t42448[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_23521, undefined, t42448, uint32_t(1)); })}; invoke(t42446, NM(113), SITE(27128), t42447, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t42449 = P15_23519; ({ const Value t42450[] = {listed({listed({listed({Value((W9_23525 * 0.22)), Value((H6_23580 + 0.3))}), listed({Value((W9_23525 * 0.22)), Value((H6_23580 + 1.0))})}), listed({listed({Value((W9_23525 * 0.78)), Value((H6_23580 + 0.3))}), listed({Value((W9_23525 * 0.78)), Value((H6_23580 + 1.0))})})})}; invoke(t42449, NM(276), SITE(27129), t42450, uint32_t(1)); }); });
(void)({ const Value t42451 = P15_23519; ({ const Value t42452[] = {Value((W9_23525 * 0.1)), Value((H6_23580 + 0.9)), Value((W9_23525 * 0.8)), Value(1.3), ({ const Value t42453[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_23521, undefined, t42453, uint32_t(1)); })}; invoke(t42451, NM(113), SITE(27130), t42452, uint32_t(5)); }); });
(void)({ const Value t42454[] = {K_23518, P15_23519, n3_23582, Value((W9_23525 / 2.0)), Value((H6_23580 + 1.2)), Value(Jmin(1.0, (((W9_23525 * 0.8) / num(lengthOf(n3_23582, SITE(27131)))) * 1.5))), col_23584, on13_23583}; call(G.neonText_2168, undefined, t42454, uint32_t(8)); });
if (less(get(L3_23523, NM(224), SITE(27132)), Value(0.01), 1)) {
(void)({ const Value t42455[] = {K_23518, ({ const Value t42456 = P15_23519; ({ const Value t42457[] = {Value((W9_23525 / 2.0))}; invoke(t42456, NM(114), SITE(27133), t42457, uint32_t(1)); }); }), ({ const Value t42458 = P15_23519; ({ const Value t42459[] = {Value((H6_23580 + 1.4))}; invoke(t42458, NM(271), SITE(27134), t42459, uint32_t(1)); }); }), Value((6.0 * num(get(P15_23519, NM(265), SITE(27135))))), col_23584, Value(((0.26 * num(get(L3_23523, NM(224), SITE(27136)))) * num(on13_23583)))}; call(G.glow2_2166, undefined, t42455, uint32_t(6)); });
}
}
} else {
if (less(k_23526, Value(0.94), 0)) {
{
Value white2_23587 = ({ const Value t42460[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_23521, undefined, t42460, uint32_t(1)); });
(void)({ const Value t42461 = P15_23519; ({ const Value t42462[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_23587}; invoke(t42461, NM(113), SITE(27137), t42462, uint32_t(5)); }); });
(void)({ const Value t42463 = P15_23519; ({ const Value t42464[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t42465[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_23521, undefined, t42465, uint32_t(1)); })}; invoke(t42463, NM(275), SITE(27138), t42464, uint32_t(2)); }); });
(void)({ const Value t42466 = P15_23519; ({ const Value t42467[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_23587}; invoke(t42466, NM(275), SITE(27139), t42467, uint32_t(2)); }); });
(void)f2595(1.0, 9.0, 0.0, 4.0, all6_23530, P15_23519, K_23518);
(void)({ const Value t42468 = P15_23519; ({ const Value t42469[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_23587}; invoke(t42468, NM(113), SITE(27140), t42469, uint32_t(5)); }); });
(void)({ const Value t42470 = P15_23519; ({ const Value t42471[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t42472[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_23521, undefined, t42472, uint32_t(1)); })}; invoke(t42470, NM(275), SITE(27141), t42471, uint32_t(2)); }); });
(void)({ const Value t42473 = P15_23519; ({ const Value t42474[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t42473, NM(276), SITE(27142), t42474, uint32_t(1)); }); });
(void)({ const Value t42475 = P15_23519; ({ const Value t42476[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t42477[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_23521, undefined, t42477, uint32_t(1)); })}; invoke(t42475, NM(113), SITE(27143), t42476, uint32_t(5)); }); });
(void)f2596(1.8, 1.1, 0.9, 1.9, 11.0, P15_23519, K_23518, r_23520, all6_23530);
(void)f2596(7.3, 1.1, 0.9, 1.9, 12.0, P15_23519, K_23518, r_23520, all6_23530);
(void)({ const Value t42478 = P15_23519; ({ const Value t42479[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t42480[] = {K_23518, Value(0.2)}; call(G.pane2_2164, undefined, t42480, uint32_t(2)); }), Value(true)}; invoke(t42478, NM(262), SITE(27144), t42479, uint32_t(5)); }); });
}
} else {
{
Value Q6_23588 = ({ const Value t42481[] = {K_23518, ({ const Value t42482 = P15_23519; ({ const Value t42483[] = {Value(6.0)}; invoke(t42482, NM(114), SITE(27145), t42483, uint32_t(1)); }); }), ({ const Value t42484 = P15_23519; ({ const Value t42485[] = {Value(0.0)}; invoke(t42484, NM(271), SITE(27146), t42485, uint32_t(1)); }); }), get(P15_23519, NM(265), SITE(27147)), get(P15_23519, NM(269), SITE(27148))}; call(G.pen4_2165, undefined, t42481, uint32_t(5)); }); Value rust2_23589 = ({ const Value t42486[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_23521, undefined, t42486, uint32_t(1)); });
(void)({ const Value t42487 = Q6_23588; ({ const Value t42488[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_23589}; invoke(t42487, NM(275), SITE(27149), t42488, uint32_t(2)); }); });
(void)({ const Value t42489 = Q6_23588; ({ const Value t42490[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_23529}; invoke(t42489, NM(275), SITE(27150), t42490, uint32_t(2)); }); });
for (Walk t42491(listed({Value((-1.9)), Value(1.6)})); t42491.next();) { Value a2_23590 = t42491.now();
{
(void)({ const Value t42492 = Q6_23588; ({ const Value t42493[] = {a2_23590, Value(0.42), Value(0.42), ({ const Value t42494[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_23521, undefined, t42494, uint32_t(1)); }), Value(true)}; invoke(t42492, NM(262), SITE(27151), t42493, uint32_t(5)); }); });
(void)({ const Value t42495 = Q6_23588; ({ const Value t42496[] = {a2_23590, Value(0.42), Value(0.18), rust2_23589}; invoke(t42495, NM(262), SITE(27152), t42496, uint32_t(4)); }); });
}
}
(void)({ const Value t42497 = Q6_23588; ({ const Value t42498[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t42497, NM(262), SITE(27153), t42498, uint32_t(5)); }); });
(void)({ const Value t42499 = Q6_23588; ({ const Value t42500[] = {({ const Value t42501 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t42502[] = {Value(function(w2602, "", 1, {}, 2))}; invoke(t42501, NM(16), SITE(27154), t42502, uint32_t(1)); }); })}; invoke(t42499, NM(276), SITE(27155), t42500, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 67437
Value w2602(const Call& c) { (void)c;     Value e_23591 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_23591) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_23591) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_23591) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_23591) * 0.785)) * 0.7)))})});
}
// function 74535
Value w2768(const Call& c) { (void)c;   const double x_24726 = num(c.fn->held_()[0]); const double w_24728 = num(c.fn->held_()[1]); const double y_24727 = num(c.fn->held_()[2]); const double h4_24729 = num(c.fn->held_()[3]);  Value a2_24735 = c[0]; 
return listed({listed({Value((x_24726 + (num(a2_24735) * w_24728))), Value((y_24727 + (h4_24729 * 0.1)))}), listed({Value((x_24726 + ((num(a2_24735) * w_24728) * 1.15))), Value((y_24727 + (h4_24729 * (0.7 - ((num(a2_24735) * num(a2_24735)) * 0.5)))))})});
}
// lo 76907
Value f2853(double X_25338, Value PY_25322, Value land2_25320, Value n3_25307, Value K_25306, double dx2_25328, Value z2_25325) { 
return ({ const Value t46259[] = {({ Value t46263 = get(({ Value t46260 = get(land2_25320, NM(775), SITE(29456)); element(t46260, add(n3_25307, Value(1.0))); }), NM(203), SITE(29457)); element(t46263, ({ const Value t46261 = land2_25320; ({ const Value t46262[] = {add(n3_25307, Value(1.0)), get(K_25306, NM(202), SITE(29458)), Value(Jround((X_25338 / dx2_25328)))}; invoke(t46261, NM(1417), SITE(29459), t46262, uint32_t(3)); }); })); }), z2_25325}; call(PY_25322, undefined, t46259, uint32_t(2)); });
}
// path4 76915
Value f2857(double a0_25361, double a1_25362, double v0_25363, double v1_25364, Value c2_25315, Value l1_25344, Value r12_25345, Value l2_25346, Value r22_25347, Value ya_25348, Value yb_25349, Value yc_25350, Value yd_25351) { 
(void)({ const Value t46271 = c2_25315; invoke(t46271, NM(180), SITE(29461), nullptr, uint32_t(0)); });
(void)({ const Value t46272 = c2_25315; ({ Arr* t46273 = array(1); spread(t46273, f2856(a0_25361, v0_25363, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)); const Value t46273r = invoke(t46272, NM(187), SITE(29462), t46273->a, uint32_t(t46273->n)); keep(t46273); t46273r; }); });
(void)({ const Value t46274 = c2_25315; ({ Arr* t46275 = array(1); spread(t46275, f2856(a1_25362, v0_25363, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)); const Value t46275r = invoke(t46274, NM(186), SITE(29463), t46275->a, uint32_t(t46275->n)); keep(t46275); t46275r; }); });
(void)({ const Value t46276 = c2_25315; ({ Arr* t46277 = array(1); spread(t46277, f2856(a1_25362, v1_25364, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)); const Value t46277r = invoke(t46276, NM(186), SITE(29464), t46277->a, uint32_t(t46277->n)); keep(t46277); t46277r; }); });
(void)({ const Value t46278 = c2_25315; ({ Arr* t46279 = array(1); spread(t46279, f2856(a0_25361, v1_25364, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)); const Value t46279r = invoke(t46278, NM(186), SITE(29465), t46279->a, uint32_t(t46279->n)); keep(t46279); t46279r; }); });
(void)({ const Value t46280 = c2_25315; invoke(t46280, NM(185), SITE(29466), nullptr, uint32_t(0)); });
return undefined;
}
// path4 77181
Value f2882(Value c2_25532, Value top3_25545, Value y12_25548) { 
(void)({ const Value t46681 = c2_25532; invoke(t46681, NM(180), SITE(29710), nullptr, uint32_t(0)); });
(void)({ const Value t46682 = c2_25532; ({ const Value t46683[] = {element(element(top3_25545, 0.0), 0.0), y12_25548}; invoke(t46682, NM(187), SITE(29711), t46683, uint32_t(2)); }); });
for (Walk t46684(top3_25545); t46684.next();) { const Value t46685 = listOf(t46684.now()); Value x_25561 = element(t46685, 0.0); Value y_25562 = element(t46685, 1.0);
(void)({ const Value t46686 = c2_25532; ({ const Value t46687[] = {x_25561, y_25562}; invoke(t46686, NM(186), SITE(29712), t46687, uint32_t(2)); }); });
}
(void)({ const Value t46688 = c2_25532; ({ const Value t46689[] = {element(({ const Value t46690 = top3_25545; ({ const Value t46691[] = {Value((-1.0))}; invoke(t46690, NM(54), SITE(29713), t46691, uint32_t(1)); }); }), 0.0), y12_25548}; invoke(t46688, NM(186), SITE(29714), t46689, uint32_t(2)); }); });
(void)({ const Value t46692 = c2_25532; invoke(t46692, NM(185), SITE(29715), nullptr, uint32_t(0)); });
return undefined;
}
// under14 78793
Value f2918(double w_25842, Value col_25843, double a2_25844, Value c2_25827, Value K_25820, double m3_25825) { Globals& G = *now_; 
(void)({ const Value t47386 = c2_25827; invoke(t47386, NM(35), SITE(30126), nullptr, uint32_t(0)); });
(void)({ const Value t47387 = c2_25827; ({ const Value t47388[] = {Value(1.0), Value(0.22)}; invoke(t47387, NM(176), SITE(30127), t47388, uint32_t(2)); }); });
(void)({ const Value t47389[] = {K_25820, Value(0.0), Value(0.0), Value((w_25842 * m3_25825)), col_25843, Value(a2_25844)}; call(G.glow3_2514, undefined, t47389, uint32_t(6)); });
(void)({ const Value t47390 = c2_25827; invoke(t47390, NM(40), SITE(30128), nullptr, uint32_t(0)); });
return undefined;
}
// rr2 79722
Value f2971(Value n3_26387, Value K_26305, double i_26309, Box* e_26384) { Globals& G = *now_; 
return ({ const Value t48564[] = {get(get(K_26305, NM(150), SITE(30730)), NM(137), SITE(30731)), add(Value(2100.0), n3_26387), add(Value((i_26309 * 5.0)), e_26384->v)}; call(G.hash_260, undefined, t48564, uint32_t(3)); });
}
Value w2971(const Call& c) { (void)c; const Value K_26305 = c.fn->held_()[0]; const double i_26309 = num(c.fn->held_()[1]); Box* e_26384 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2971(c[0], K_26305, i_26309, e_26384)); }
// herder 82119
Value f3031(Value K_26876, Value X_26877, Value z_26878, Value i_26879, double dir_26880, Value walk6_26881) { Globals& G = *now_; if (missing(dir_26880)) dir_26880 = 1.0; 
double s2_26882 = (equal(walk6_26881, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_26881)) * 0.06)); Value q2_26883 = ({ Value t49540 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t49540, Jmod(double(i32(num(i_26879)) & i32(255.0)), 3.0)); });
(void)({ const Value t49541 = K_26876; ({ const Value t49542[] = {X_26877, z_26878, ({ Obj* t49543 = object(5); copyInto(t49543, ({ const Value t49544 = K_26876; ({ const Value t49545[] = {i_26879}; invoke(t49544, NM(379), SITE(31247), t49545, uint32_t(1)); }); })); t49543->put(NM(98), TX(2116)); t49543->put(NM(145), Value(dir_26880)); t49543->put(NM(142), walk6_26881); t49543->put(NM(164), Value(1.04)); Value{t49543}; })}; invoke(t49541, NM(157), SITE(31248), t49542, uint32_t(3)); }); });
Value P15_26884 = ({ const Value t49546[] = {K_26876, X_26877, z_26878, Value(dir_26880), listed({listed({Value(((-0.24) - s2_26882)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_26882)), Value(0.56)})}), q2_26883}; call(G.cloth_2652, undefined, t49546, uint32_t(6)); });
if (less(get(P15_26884, NM(265), SITE(31249)), Value(5.0), 1)) {
(void)({ const Value t49547 = P15_26884; ({ const Value t49548[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t49549 = K_26876; ({ const Value t49550[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t49549, NM(263), SITE(31250), t49550, uint32_t(2)); }); }), Value(0.7)}; invoke(t49547, NM(276), SITE(31251), t49548, uint32_t(3)); }); });
}
(void)({ const Value t49551 = P15_26884; ({ const Value t49552[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t49553 = K_26876; ({ const Value t49554[] = {({ const Value t49555 = K_26876; ({ const Value t49556[] = {({ const Value t49557 = get(K_26876, NM(192), SITE(31252)); ({ const Value t49558[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t49557, NM(297), SITE(31253), t49558, uint32_t(1)); }); }), get(get(K_26876, NM(192), SITE(31254)), NM(79), SITE(31255)), Value(0.2)}; invoke(t49555, NM(264), SITE(31256), t49556, uint32_t(3)); }); })}; invoke(t49553, NM(263), SITE(31257), t49554, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_26884, NM(265), SITE(31258))))))}; invoke(t49551, NM(276), SITE(31259), t49552, uint32_t(3)); }); });
return undefined;
}
// r 85303
Value f3039(double n3_26962, Value sd_26947, Box* e_26950, Box* i_26955) { Globals& G = *now_; 
return ({ const Value t49751[] = {sd_26947, add(Value((1630.0 + (n3_26962 * 9.0))), e_26950->v), i_26955->v}; call(G.hash_260, undefined, t49751, uint32_t(3)); });
}
// at15 85580
Value f3059(double e_27260, Value x_27255, Value g_27258, double R5_27257, Value y_27256) { 
return listed({add(x_27255, Value((num(element(element(g_27258, e_27260), 0.0)) * R5_27257))), Value((num(y_27256) - (num(element(element(g_27258, e_27260), 1.0)) * R5_27257)))});
}
// hotel2 87193
Value f3082(Value K_27392, Value P15_27393, Value r_27394, Value mat5_27395, Value i_27396, Value G17_27397, Value X_27398) { Globals& G = *now_; 
const Value t50490 = K_27392; needObject(t50490); Value L3_27399 = get(t50490, NM(192), SITE(31893)); double fl_27400 = (2.0 + double(i32((num(({ const Value t50491[] = {Value(1.0)}; call(r_27394, undefined, t50491, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_27401 = 3.1; double y02_27402 = 4.0; double top3_27403 = (y02_27402 + (fl_27400 * h4_27401)); double a2_27404 = 0.7; double w_27405 = ({ double t50493 = (num(G17_27397) - 1.6); (t50493 - (2.4 * num(({ const Value t50492[] = {Value(2.0)}; call(r_27394, undefined, t50492, uint32_t(1)); })))); }); double mid__27406 = (a2_27404 + (w_27405 / 2.0)); double kind3_27407 = double(i32((num(({ const Value t50494[] = {Value(3.0)}; call(r_27394, undefined, t50494, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall5_27408 = ({ const Value t50495[] = {({ Value t50497 = G.PASTEL_2751; element(t50497, double(i32((num(({ const Value t50496[] = {Value(4.0)}; call(r_27394, undefined, t50496, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_27395, undefined, t50495, uint32_t(1)); }); Value trim_27409 = ({ const Value t50498[] = {({ Value t50500 = G.TRIM_2752; element(t50500, double(i32((num(({ const Value t50499[] = {Value(5.0)}; call(r_27394, undefined, t50499, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_27395, undefined, t50498, uint32_t(1)); }); Value pale2_27410 = ({ const Value t50501[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_27395, undefined, t50501, uint32_t(1)); }); Value col_27411 = ({ Value t50504 = G.NEON3_2508; element(t50504, ({ Value t50503 = G.TUBES_2753; element(t50503, double(i32((num(({ const Value t50502[] = {Value(6.0)}; call(r_27394, undefined, t50502, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two8_27412 = ({ Value t50507 = G.NEON3_2508; element(t50507, ({ Value t50506 = G.TUBES_2753; element(t50506, double(i32((num(({ const Value t50505[] = {Value(7.0)}; call(r_27394, undefined, t50505, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_27413 = ({ Value t50509 = G.HOTELS_2807; element(t50509, Jmod((Jmod(({ double t50508 = (num(i_27396) * 5.0); (t50508 + double(i32(num(get(get(K_27392, NM(150), SITE(31894)), NM(137), SITE(31895)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_27414 = less(get(P15_27393, NM(265), SITE(31896)), Value(4.0), 1); bool vert_27415 = ((kind3_27407 == 2.0) || ((!(kind3_27407 == 1.0) && less(lengthOf(name_27413, SITE(31897)), Value(8.0), 0)) && less(({ const Value t50510[] = {Value(15.0)}; call(r_27394, undefined, t50510, uint32_t(1)); }), Value(0.6), 0))); Value sign4_27416 = ({ const Value t50511 = K_27392; ({ const Value t50512[] = {({ const Value t50513 = col_27411; ({ const Value t50514[] = {Value(function(w3083, "", 1, {}, 2))}; invoke(t50513, NM(16), SITE(31898), t50514, uint32_t(1)); }); }), col_27411, ({ const Value t50515[] = {get(L3_27399, NM(224), SITE(31899)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t50515, uint32_t(3)); })}; invoke(t50511, NM(264), SITE(31900), t50512, uint32_t(3)); }); }); double W9_27417 = ((kind3_27407 == 2.0) ? (w_27405 * 0.3) : (w_27405 * 0.26)); bool night11_27418 = less(get(L3_27399, NM(224), SITE(31901)), Value(0.01), 1);
if ((kind3_27407 == 1.0)) {
(void)({ const Value t50516 = P15_27393; ({ const Value t50517[] = {listed({listed({Value(a2_27404), Value(0.0)}), listed({Value(a2_27404), Value(top3_27403)}), listed({Value(((a2_27404 + w_27405) - 2.4)), Value(top3_27403)}), listed({Value((a2_27404 + w_27405)), Value(top3_27403), Value((a2_27404 + w_27405)), Value((top3_27403 - 2.4))}), listed({Value((a2_27404 + w_27405)), Value(0.0)})}), wall5_27408}; invoke(t50516, NM(513), SITE(31902), t50517, uint32_t(2)); }); });
} else {
(void)({ const Value t50518 = P15_27393; ({ const Value t50519[] = {Value(a2_27404), Value(0.0), Value(w_27405), Value(top3_27403), wall5_27408}; invoke(t50518, NM(113), SITE(31903), t50519, uint32_t(5)); }); });
}
double cx_27419 = ((kind3_27407 == 2.0) ? ((a2_27404 + (W9_27417 / 2.0)) + 0.6) : mid__27406); double H6_27420 = ((kind3_27407 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t50520[] = {Value(9.0)}; call(r_27394, undefined, t50520, uint32_t(1)); })))));
(void)({ const Value t50521 = P15_27393; ({ const Value t50522[] = {Value((a2_27404 - 0.1)), Value((top3_27403 - 0.15)), Value((w_27405 + ((kind3_27407 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_27409}; invoke(t50521, NM(113), SITE(31904), t50522, uint32_t(5)); }); });
if (!(kind3_27407 == 1.0)) {
{
(void)({ const Value t50523 = P15_27393; ({ const Value t50524[] = {listed({listed({Value((cx_27419 - W9_27417)), Value(top3_27403)}), listed({Value((cx_27419 - W9_27417)), Value((top3_27403 + (H6_27420 * 0.4)))}), listed({Value((cx_27419 - (W9_27417 * 0.62))), Value((top3_27403 + (H6_27420 * 0.4)))}), listed({Value((cx_27419 - (W9_27417 * 0.62))), Value((top3_27403 + (H6_27420 * 0.75)))}), listed({Value((cx_27419 - (W9_27417 * 0.3))), Value((top3_27403 + (H6_27420 * 0.75)))}), listed({Value((cx_27419 - (W9_27417 * 0.3))), Value((top3_27403 + H6_27420))}), listed({Value((cx_27419 + (W9_27417 * 0.3))), Value((top3_27403 + H6_27420))}), listed({Value((cx_27419 + (W9_27417 * 0.3))), Value((top3_27403 + (H6_27420 * 0.75)))}), listed({Value((cx_27419 + (W9_27417 * 0.62))), Value((top3_27403 + (H6_27420 * 0.75)))}), listed({Value((cx_27419 + (W9_27417 * 0.62))), Value((top3_27403 + (H6_27420 * 0.4)))}), listed({Value((cx_27419 + W9_27417)), Value((top3_27403 + (H6_27420 * 0.4)))}), listed({Value((cx_27419 + W9_27417)), Value(top3_27403)})}), wall5_27408}; invoke(t50523, NM(275), SITE(31905), t50524, uint32_t(2)); }); });
(void)({ const Value t50525 = P15_27393; ({ const Value t50526[] = {Value((cx_27419 - (W9_27417 * 0.62))), Value((y02_27402 - 0.4)), Value((W9_27417 * 1.24)), Value(((top3_27403 - y02_27402) + (H6_27420 * 0.75))), wall5_27408, Value(true)}; invoke(t50525, NM(113), SITE(31906), t50526, uint32_t(6)); }); });
}
}
{ double e_27426 = 0.0;
for (; (e_27426 < fl_27400); (e_27426 = (e_27426 + 1.0))) {
{
double y_27427 = ((y02_27402 + (e_27426 * h4_27401)) + 0.75);
if ((kind3_27407 == 1.0)) {
{
{ double q2_27428 = 0.0;
for (; (q2_27428 < 6.0); (q2_27428 = (q2_27428 + 1.0))) {
(void)({ const Value t50529 = P15_27393; ({ const Value t50530[] = {Value(((a2_27404 + 0.8) + ((q2_27428 * (w_27405 - 1.6)) / 6.0))), Value(y_27427), Value((((w_27405 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t50531[] = {K_27392, ({ const Value t50532[] = {i_27396, Value(e_27426), Value(q2_27428)}; call(G.hash_260, undefined, t50532, uint32_t(3)); })}; call(G.pane3_2512, undefined, t50531, uint32_t(2)); }), Value(big3_27414)}; invoke(t50529, NM(113), SITE(31907), t50530, uint32_t(6)); }); });
} }
(void)({ const Value t50533 = P15_27393; ({ const Value t50534[] = {Value((a2_27404 - 0.1)), Value((y_27427 + 1.62)), Value((w_27405 + 0.3)), Value(0.22), trim_27409}; invoke(t50533, NM(113), SITE(31908), t50534, uint32_t(5)); }); });
(void)({ const Value t50535 = P15_27393; ({ const Value t50536[] = {Value((a2_27404 - 0.1)), Value((y_27427 - 0.3)), Value((w_27405 + 0.3)), Value(0.16), pale2_27410, Value(false)}; invoke(t50535, NM(113), SITE(31909), t50536, uint32_t(6)); }); });
}
} else {
{
Value l_27429 = listed({listed({Value((a2_27404 + 0.8)), Value(((cx_27419 - (W9_27417 * 0.62)) - 0.4))}), listed({Value(((cx_27419 + (W9_27417 * 0.62)) + 0.4)), Value(((a2_27404 + w_27405) - 0.8))})});
for (Walk t50537(l_27429); t50537.next();) { const Value t50538 = listOf(t50537.now()); Value p_27430 = element(t50538, 0.0); Value q2_27431 = element(t50538, 1.0);
{
double n3_27432 = Jmax(0.0, std::floor(((num(q2_27431) - num(p_27430)) / 2.3)));
{ double v_27433 = 0.0;
for (; (v_27433 < n3_27432); (v_27433 = (v_27433 + 1.0))) {
{
double x_27434 = (num(add(p_27430, Value((({ double t50540 = (v_27433 + 0.5); (t50540 * (num(q2_27431) - num(p_27430))); }) / n3_27432)))) - 0.85);
(void)({ const Value t50541 = P15_27393; ({ const Value t50542[] = {Value(x_27434), Value(y_27427), Value(1.7), Value(1.5), ({ const Value t50543[] = {K_27392, ({ const Value t50544[] = {i_27396, Value(e_27426), Value(double(i32(num(add(Value(v_27433), p_27430))) | i32(0.0)))}; call(G.hash_260, undefined, t50544, uint32_t(3)); })}; call(G.pane3_2512, undefined, t50543, uint32_t(2)); }), Value(big3_27414)}; invoke(t50541, NM(113), SITE(31910), t50542, uint32_t(6)); }); });
if (big3_27414) {
(void)({ const Value t50545 = P15_27393; ({ const Value t50546[] = {listed({listed({listed({Value((x_27434 + 0.85)), Value(y_27427)}), listed({Value((x_27434 + 0.85)), Value((y_27427 + 1.5))})})}), ({ const Value t50547 = K_27392; ({ const Value t50548[] = {G.BLACK14_2749, Value(0.3)}; invoke(t50547, NM(263), SITE(31911), t50548, uint32_t(2)); }); }), Value(0.7)}; invoke(t50545, NM(276), SITE(31912), t50546, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_27432)) {
(void)({ const Value t50549 = P15_27393; ({ const Value t50550[] = {Value((num(p_27430) - 0.2)), Value((y_27427 + 1.62)), Value(((num(q2_27431) - num(p_27430)) + 0.4)), Value(0.24), pale2_27410}; invoke(t50549, NM(113), SITE(31913), t50550, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t50551[] = {Value(10.0)}; call(r_27394, undefined, t50551, uint32_t(1)); }), Value(0.5), 0) && !(kind3_27407 == 2.0)) && !(less(lengthOf(name_27413, SITE(31914)), Value(8.0), 0) && less(({ const Value t50552[] = {Value(15.0)}; call(r_27394, undefined, t50552, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t50553 = P15_27393; ({ const Value t50554[] = {Value((cx_27419 - 0.9)), Value(y_27427), Value(1.8), Value(1.5), ({ const Value t50555[] = {K_27392, ({ const Value t50556[] = {i_27396, Value(e_27426), Value(77.0)}; call(G.hash_260, undefined, t50556, uint32_t(3)); })}; call(G.pane3_2512, undefined, t50555, uint32_t(2)); }), Value(big3_27414)}; invoke(t50553, NM(113), SITE(31915), t50554, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_27407 == 1.0)) {
{
Value fins_27435 = (less(({ const Value t50557[] = {Value(10.0)}; call(r_27394, undefined, t50557, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_27417) * 0.5)), Value((W9_27417 * 0.5))}) : (vert_27415 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t50558 = P15_27393; ({ const Value t50559[] = {({ const Value t50560 = fins_27435; ({ const Value t50561[] = {Value(function(w3084, "", 1, {Value(cx_27419), Value(y02_27402), Value(top3_27403), Value(H6_27420)}, 2))}; invoke(t50560, NM(16), SITE(31916), t50561, uint32_t(1)); }); }), trim_27409, Value(Jmax(1.4, (0.26 * num(get(P15_27393, NM(265), SITE(31917))))))}; invoke(t50558, NM(276), SITE(31918), t50559, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t50562 = P15_27393; ({ const Value t50563[] = {({ Arr* t50564 = array(3); t50564->push(listed({listed({Value((a2_27404 + 1.0)), Value((top3_27403 + 1.1))}), listed({Value(((a2_27404 + w_27405) - 3.0)), Value((top3_27403 + 1.1))})})); t50564->push(listed({listed({Value((a2_27404 + 1.0)), Value((top3_27403 + 0.6))}), listed({Value(((a2_27404 + w_27405) - 3.0)), Value((top3_27403 + 0.6))})})); spread(t50564, ({ const Value t50565 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t50566[] = {Value(function(w3085, "", 1, {Value(a2_27404), Value(w_27405), Value(top3_27403)}, 2))}; invoke(t50565, NM(16), SITE(31919), t50566, uint32_t(1)); }); })); Value{t50564}; }), pale2_27410, Value(1.1)}; invoke(t50562, NM(276), SITE(31920), t50563, uint32_t(3)); }); });
(void)({ const Value t50567 = P15_27393; ({ const Value t50568[] = {listed({listed({listed({Value((a2_27404 + 3.0)), Value((top3_27403 + 0.4))}), listed({Value((a2_27404 + 3.0)), Value((top3_27403 + 6.0))})})}), trim_27409, Value(1.5)}; invoke(t50567, NM(276), SITE(31921), t50568, uint32_t(3)); }); });
for (Walk t50569(listed({Value(1.4), Value(2.8)})); t50569.next();) { Value x_27438 = t50569.now();
(void)({ const Value t50570 = P15_27393; ({ const Value t50571[] = {Value(((a2_27404 + w_27405) - num(x_27438))), Value(2.2), Value(0.45), ({ const Value t50572[] = {K_27392, ({ const Value t50573[] = {Value(11.0)}; call(r_27394, undefined, t50573, uint32_t(1)); })}; call(G.pane3_2512, undefined, t50572, uint32_t(2)); })}; invoke(t50570, NM(262), SITE(31922), t50571, uint32_t(4)); }); });
}
}
}
(void)({ const Value t50574 = P15_27393; ({ const Value t50575[] = {Value((a2_27404 + 0.5)), Value(0.5), Value((w_27405 - 1.0)), Value(2.6), ({ const Value t50576 = K_27392; ({ const Value t50577[] = {({ const Value t50578 = K_27392; ({ const Value t50579[] = {({ const Value t50580 = L3_27399; ({ const Value t50581[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t50580, NM(297), SITE(31923), t50581, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_27399, NM(224), SITE(31924)))))}; invoke(t50578, NM(264), SITE(31925), t50579, uint32_t(3)); }); })}; invoke(t50576, NM(263), SITE(31926), t50577, uint32_t(1)); }); })}; invoke(t50574, NM(113), SITE(31927), t50575, uint32_t(5)); }); });
{ double e_27439 = 0.0;
for (; (e_27439 < 4.0); (e_27439 = (e_27439 + 1.0))) {
(void)({ const Value t50583 = P15_27393; ({ const Value t50584[] = {Value(((a2_27404 + 1.2) + ((e_27439 * (w_27405 - 2.6)) / 4.0))), Value(0.7), Value((((w_27405 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t50585 = K_27392; ({ const Value t50586[] = {({ const Value t50587 = K_27392; ({ const Value t50588[] = {({ const Value t50589 = L3_27399; ({ const Value t50590[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t50589, NM(297), SITE(31928), t50590, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_27399, NM(224), SITE(31929)))))}; invoke(t50587, NM(264), SITE(31930), t50588, uint32_t(3)); }); })}; invoke(t50585, NM(263), SITE(31931), t50586, uint32_t(1)); }); }), Value(false)}; invoke(t50583, NM(113), SITE(31932), t50584, uint32_t(6)); }); });
} }
(void)f282(K_27392, P15_27393, Value((a2_27404 + 1.0)), 0.7, (w_27405 - 2.4), 2.1, i_27396, get(L3_27399, NM(224), SITE(31933)));
(void)({ const Value t50591 = P15_27393; ({ const Value t50592[] = {Value((a2_27404 - 0.5)), Value(3.1), Value((w_27405 + 1.0)), Value(0.5), pale2_27410}; invoke(t50591, NM(113), SITE(31934), t50592, uint32_t(5)); }); });
(void)({ const Value t50593 = P15_27393; ({ const Value t50594[] = {Value((a2_27404 - 0.5)), Value(3.1), Value((w_27405 + 1.0)), Value(0.16), trim_27409, Value(false)}; invoke(t50593, NM(113), SITE(31935), t50594, uint32_t(6)); }); });
(void)({ const Value t50595 = P15_27393; ({ const Value t50596[] = {({ const Value t50597 = global(NM(175), SITE(31936)); ({ const Value t50598[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3086, "", 2, {Value(a2_27404), Value(w_27405)}, 2))}; invoke(t50597, NM(131), SITE(31937), t50598, uint32_t(2)); }); }), pale2_27410, Value(Jmax(1.3, (0.2 * num(get(P15_27393, NM(265), SITE(31938))))))}; invoke(t50595, NM(276), SITE(31939), t50596, uint32_t(3)); }); });
(void)({ const Value t50599 = P15_27393; ({ const Value t50600[] = {Value((a2_27404 - 0.3)), Value(0.0), Value((w_27405 + 0.6)), Value(0.75), ({ const Value t50601[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_27395, undefined, t50601, uint32_t(1)); })}; invoke(t50599, NM(113), SITE(31940), t50600, uint32_t(5)); }); });
if (less(({ const Value t50602[] = {Value(12.0)}; call(r_27394, undefined, t50602, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_27442 = ({ const Value t50603[] = {({ Value t50605 = G.SHADE_2754; element(t50605, double(i32((num(({ const Value t50604[] = {Value(13.0)}; call(r_27394, undefined, t50604, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27395, undefined, t50603, uint32_t(1)); });
{ double e_27443 = 0.0;
for (; (e_27443 < 3.0); (e_27443 = (e_27443 + 1.0))) {
(void)({ const Value t50607[] = {K_27392, P15_27393, Value(((a2_27404 + 2.0) + ((e_27443 * (w_27405 - 4.0)) / 2.0))), Value(2.9), q2_27442, Value(0.0)}; call(G.parasol2_2795, undefined, t50607, uint32_t(6)); });
} }
}
}
if (less(get(L3_27399, NM(224), SITE(31941)), Value(0.97), 0)) {
{
{ double e_27444 = 0.0;
for (; (e_27444 < 3.0); (e_27444 = (e_27444 + 1.0))) {
if (less(({ const Value t50609[] = {Value((20.0 + e_27444))}; call(r_27394, undefined, t50609, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t50610 = K_27392; ({ const Value t50611[] = {({ Value t50612 = add(add(X_27398, Value(a2_27404)), Value(2.6)); add(t50612, Value(((e_27444 * w_27405) * 0.3))); }), Value(58.6), ({ Obj* t50613 = object(3); copyInto(t50613, ({ const Value t50614 = K_27392; ({ const Value t50615[] = {Value(({ double t50616 = (num(i_27396) * 3.0); (t50616 + e_27444); }))}; invoke(t50614, NM(379), SITE(31942), t50615, uint32_t(1)); }); })); t50613->put(NM(144), (truthy(double(i32(e_27444) & i32(1.0))) ? TX(1197) : TX(70))); t50613->put(NM(145), Value((less(({ const Value t50617[] = {Value((24.0 + e_27444))}; call(r_27394, undefined, t50617, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t50613}; })}; invoke(t50610, NM(157), SITE(31943), t50611, uint32_t(3)); }); });
}
} }
}
}
double t_27421 = Jmod((Jmod(num(get(get(K_27392, NM(152), SITE(31944)), NM(153), SITE(31945))), 24.0) + 24.0), 24.0); double on13_27422 = ({ Value t50622 = ({ const Value t50618[] = {Value(t_27421), Value(16.5), Value(17.5)}; call(G.ease_259, undefined, t50618, uint32_t(3)); }); Jmax(num(t50622), (1.0 - num(({ const Value t50619[] = {Value(t_27421), Value((3.0 + (2.0 * num(({ const Value t50620[] = {Value(14.0)}; call(r_27394, undefined, t50620, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t50621[] = {Value(14.0)}; call(r_27394, undefined, t50621, uint32_t(1)); })))))}; call(G.ease_259, undefined, t50619, uint32_t(3)); })))); }); double wink_27423 = ((less(({ const Value t50623[] = {i_27396, Value(5.0)}; call(G.hash_260, undefined, t50623, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t50624[] = {i_27396, Value(std::floor((num(get(K_27392, NM(154), SITE(31946))) * 7.0)))}; call(G.hash_260, undefined, t50624, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit7_27424 = (on13_27422 * wink_27423);
if ((kind3_27407 == 1.0)) {
(void)({ const Value t50625[] = {K_27392, P15_27393, name_27413, Value((mid__27406 - 0.6)), Value((top3_27403 + 1.5)), Value(1.35), sign4_27416, Value(lit7_27424)}; call(G.neonText2_2516, undefined, t50625, uint32_t(8)); });
} else {
if (vert_27415) {
{
Value n3_27445 = lengthOf(name_27413, SITE(31947)); double sh3_27446 = Jmin(1.1, ((((top3_27403 + (H6_27420 * 0.6)) - y02_27402) - 0.4) / num(n3_27445)));
{ double q2_27447 = 0.0;
for (; less(Value(q2_27447), n3_27445, 0); (q2_27447 = (q2_27447 + 1.0))) {
(void)({ const Value t50627[] = {K_27392, P15_27393, element(name_27413, q2_27447), Value(cx_27419), Value(((top3_27403 + (H6_27420 * 0.62)) - ((q2_27447 + 1.0) * sh3_27446))), Value((sh3_27446 * 0.92)), sign4_27416, Value(lit7_27424)}; call(G.neonText2_2516, undefined, t50627, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t50628[] = {K_27392, P15_27393, name_27413, Value(cx_27419), Value(3.75), Value(1.15), sign4_27416, Value(lit7_27424)}; call(G.neonText2_2516, undefined, t50628, uint32_t(8)); });
}
}
if ((night11_27418 || (kind3_27407 == 1.0))) {
{ double e_27448 = 0.0;
for (; (e_27448 < fl_27400); (e_27448 = (e_27448 + 1.0))) {
{
double y_27449 = ((y02_27402 + (e_27448 * h4_27401)) + 2.4);
(void)({ const Value t50630[] = {K_27392, P15_27393, ((kind3_27407 == 1.0) ? listed({listed({listed({Value(a2_27404), Value((y_27449 + 0.3))}), listed({Value((a2_27404 + w_27405)), Value((y_27449 + 0.3))})})}) : listed({listed({listed({Value((a2_27404 + 0.6)), Value((y_27449 + 0.24))}), listed({Value(((cx_27419 - (W9_27417 * 0.62)) - 0.2)), Value((y_27449 + 0.24))})}), listed({listed({Value(((cx_27419 + (W9_27417 * 0.62)) + 0.2)), Value((y_27449 + 0.24))}), listed({Value(((a2_27404 + w_27405) - 0.6)), Value((y_27449 + 0.24))})})})), (truthy(double(i32(e_27448) & i32(1.0))) ? two8_27412 : col_27411), Value(1.2), Value(lit7_27424)}; call(G.tube4_2515, undefined, t50630, uint32_t(6)); });
}
} }
}
if (night11_27418) {
{
(void)({ const Value t50631[] = {K_27392, P15_27393, listed({listed({listed({Value((a2_27404 - 0.5)), Value(3.06)}), listed({Value(((a2_27404 + w_27405) + 0.5)), Value(3.06)})})}), two8_27412, Value(1.3), Value(lit7_27424)}; call(G.tube4_2515, undefined, t50631, uint32_t(6)); });
if (!(kind3_27407 == 1.0)) {
(void)({ const Value t50632[] = {K_27392, P15_27393, listed({listed({listed({Value((cx_27419 - W9_27417)), Value((top3_27403 + 0.1))}), listed({Value((cx_27419 - W9_27417)), Value((top3_27403 + (H6_27420 * 0.4)))}), listed({Value((cx_27419 - (W9_27417 * 0.62))), Value((top3_27403 + (H6_27420 * 0.4)))}), listed({Value((cx_27419 - (W9_27417 * 0.62))), Value((top3_27403 + (H6_27420 * 0.75)))}), listed({Value((cx_27419 - (W9_27417 * 0.3))), Value((top3_27403 + (H6_27420 * 0.75)))}), listed({Value((cx_27419 - (W9_27417 * 0.3))), Value((top3_27403 + H6_27420))}), listed({Value((cx_27419 + (W9_27417 * 0.3))), Value((top3_27403 + H6_27420))}), listed({Value((cx_27419 + (W9_27417 * 0.3))), Value((top3_27403 + (H6_27420 * 0.75)))}), listed({Value((cx_27419 + (W9_27417 * 0.62))), Value((top3_27403 + (H6_27420 * 0.75)))}), listed({Value((cx_27419 + (W9_27417 * 0.62))), Value((top3_27403 + (H6_27420 * 0.4)))}), listed({Value((cx_27419 + W9_27417)), Value((top3_27403 + (H6_27420 * 0.4)))}), listed({Value((cx_27419 + W9_27417)), Value((top3_27403 + 0.1))})})}), col_27411, Value(1.3), Value(lit7_27424)}; call(G.tube4_2515, undefined, t50632, uint32_t(6)); });
}
(void)({ const Value t50633[] = {K_27392, ({ const Value t50634 = P15_27393; ({ const Value t50635[] = {Value(cx_27419)}; invoke(t50634, NM(114), SITE(31948), t50635, uint32_t(1)); }); }), ({ const Value t50636 = P15_27393; ({ const Value t50637[] = {Value((top3_27403 - 2.0))}; invoke(t50636, NM(271), SITE(31949), t50637, uint32_t(1)); }); }), Value((9.0 * num(get(P15_27393, NM(265), SITE(31950))))), col_27411, Value(((0.24 * num(get(L3_27399, NM(224), SITE(31951)))) * lit7_27424))}; call(G.glow3_2514, undefined, t50633, uint32_t(6)); });
}
}
(void)({ double t50641 = (9.0 + (4.0 * num(({ const Value t50638[] = {Value(16.0)}; call(r_27394, undefined, t50638, uint32_t(1)); })))); double t50642 = ((num(i_27396) * 7.0) + 1.0); Value t50643 = ({ const Value t50639[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_27395, undefined, t50639, uint32_t(1)); }); f3061(K_27392, P15_27393, Value((-0.4)), Value(t50641), Value(t50642), t50643, (less(({ const Value t50640[] = {Value(17.0)}; call(r_27394, undefined, t50640, uint32_t(1)); }), Value(0.6), 0) ? TX(2123) : TX(2124))); });
return undefined;
}
Value w3082(const Call& c) { (void)c;  return Value(f3082(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 87289
Value w3093(const Call& c) { (void)c;   const double y_27478 = num(c.fn->held_()[0]); const double w_27459 = num(c.fn->held_()[1]);  Value x_27482 = c[0]; 
return listed({listed({listed({x_27482, Value((y_27478 + 2.3))}), listed({add(x_27482, Value(0.5)), Value((y_27478 + 2.8))})}), listed({listed({add(x_27482, Value(((w_27459 + 1.0) / 4.0))), Value((y_27478 + 2.3))}), listed({Value((num(add(x_27482, Value(((w_27459 + 1.0) / 4.0)))) - 0.5)), Value((y_27478 + 2.8))})})});
}
// function 91091
Value w3164(const Call& c) { (void)c;   Box* S37_28070 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_28154 = c[0]; Value __28155 = c[1]; Value k_28156 = c[2]; 
return add(a2_28154, Value((f3162(k_28156, S37_28070) ? 1.0 : 0.0)));
}
// function 92560
Value w3183(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28283 = c.fn->held_()[0]; const Value w_28286 = c.fn->held_()[1]; const Value h4_28287 = c.fn->held_()[2]; const Value sd_28288 = c.fn->held_()[3];  Value B13_28289 = c[0]; 
return ({ const Value t52682 = G.S11_3003; const Value t52683 = element(t52682, k_28283); ({ const Value t52684[] = {B13_28289, w_28286, h4_28287, sd_28288}; call(t52683, t52682, t52684, uint32_t(4)); }); });
}
// nearGlass 94273
Value f3370(Value K_29491) { Globals& G = *now_; 
Value t_29492 = ({ const Value t55616[] = {get(K_29491, NM(150), SITE(34925)), get(K_29491, NM(78), SITE(34926))}; call(G.underAt_2944, undefined, t55616, uint32_t(2)); });
if (truthy(t_29492)) {
{
for (Walk t55617(get(t_29492, NM(77), SITE(34927))); t55617.next();) { Value h4_29493 = t55617.now();
if ((({ Value t55618 = get(h4_29493, NM(127), SITE(34928)); less(t55618, get(K_29491, NM(148), SITE(34929)), 1); }) && ({ Value t55619 = get(h4_29493, NM(126), SITE(34930)); less(t55619, get(K_29491, NM(149), SITE(34931)), 0); }))) {
(void)f3362(K_29491, ({ const Value t55620[] = {get(K_29491, NM(150), SITE(34932)), h4_29493}; call(G.hallPlace_3026, undefined, t55620, uint32_t(2)); }));
}
}
}
}
for (Walk t55621(({ const Value t55622[] = {get(K_29491, NM(150), SITE(34933)), get(K_29491, NM(148), SITE(34934)), get(K_29491, NM(149), SITE(34935))}; call(G.domesNear_2955, undefined, t55622, uint32_t(3)); })); t55621.next();) { Value d_29494 = t55621.now();
(void)f3362(K_29491, ({ const Value t55623[] = {get(K_29491, NM(150), SITE(34936)), d_29494}; call(G.domePlace_3027, undefined, t55623, uint32_t(2)); }));
}
for (Walk t55624(({ const Value t55625[] = {get(K_29491, NM(150), SITE(34937)), Value((num(get(K_29491, NM(78), SITE(34938))) - 60.0)), add(get(K_29491, NM(78), SITE(34939)), Value(60.0))}; call(G.domesNear_2955, undefined, t55625, uint32_t(3)); })); t55624.next();) { Value d_29495 = t55624.now();
(void)f3348(K_29491, ({ const Value t55626[] = {get(K_29491, NM(150), SITE(34940)), d_29495}; call(G.domePlace_3027, undefined, t55626, uint32_t(2)); }), TX(1002));
}
return undefined;
}
// bend2 94324
Value f3383(Value a2_29530, Value b_29531, Value t_29532, Value s2_29533, Value world_29534, Value hour_29535) { Globals& G = *now_; if (missing(hour_29535)) hour_29535 = Value(12.0); 
double v_29536 = (truthy(world_29534) ? Jround((num(({ const Value t55659[] = {world_29534, s2_29533}; call(G.depthAt_2953, undefined, t55659, uint32_t(2)); })) * 40.0)) : 0.0); double d_29537 = (truthy(v_29536) ? Jround((num(({ const Value t55660[] = {Value(Jmod((Jmod(num(hour_29535), 24.0) + 24.0), 24.0))}; call(G.lampDay_3020, undefined, t55660, uint32_t(1)); })) * 30.0)) : 0.0); double g_29538 = (truthy(d_29537) ? Jround((num(({ const Value t55661[] = {world_29534, s2_29533}; call(G.lampOf_2952, undefined, t55661, uint32_t(2)); })) * 24.0)) : 0.0); double k_29539 = ((((v_29536 * 100.0) + d_29537) * 100.0) + g_29538);
Value q2_29540 = ({ const Value t55662 = G.bends_3068; ({ const Value t55663[] = {Value(k_29539)}; invoke(t55662, NM(197), SITE(34961), t55663, uint32_t(1)); }); });
if (!truthy(q2_29540)) {
{
if (less(get(G.bends_3068, NM(198), SITE(34962)), Value(400.0), 1)) {
(void)({ const Value t55664 = G.bends_3068; invoke(t55664, NM(199), SITE(34963), nullptr, uint32_t(0)); });
}
(void)({ const Value t55665 = G.bends_3068; ({ const Value t55666[] = {Value(k_29539), (q2_29540 = f3384((v_29536 / 40.0), (d_29537 / 30.0), (g_29538 / 24.0)))}; invoke(t55665, NM(200), SITE(34964), t55666, uint32_t(2)); }); });
}
}
return q2_29540;
}
Value w3383(const Call& c) { (void)c;  return Value(f3383(c[0], c[1], c[2], c[3], c[4], c[5])); }
// el2 96550
Value f3483(Value l2_30405, double k_30406, Value c2_30300) { Globals& G = *now_; 
(void)({ const Value t57521 = c2_30300; invoke(t57521, NM(180), SITE(36059), nullptr, uint32_t(0)); });
{ double i_30407 = 0.0;
for (; ({ double t57523 = i_30407; less(Value(t57523), lengthOf(l2_30405, SITE(36060)), 0); }); (void)(i_30407 = (i_30407 + 3.0))) {
{
(void)({ const Value t57524 = c2_30300; ({ const Value t57525[] = {({ Value t57526 = element(l2_30405, i_30407); add(t57526, element(l2_30405, (i_30407 + 2.0))); }), element(l2_30405, (i_30407 + 1.0))}; invoke(t57524, NM(187), SITE(36061), t57525, uint32_t(2)); }); });
(void)({ const Value t57527 = c2_30300; ({ const Value t57528[] = {element(l2_30405, i_30407), element(l2_30405, (i_30407 + 1.0)), element(l2_30405, (i_30407 + 2.0)), Value(Jmax(0.5, (num(element(l2_30405, (i_30407 + 2.0))) * k_30406))), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t57527, NM(181), SITE(36062), t57528, uint32_t(7)); }); });
}
} }
(void)({ const Value t57529 = c2_30300; invoke(t57529, NM(182), SITE(36063), nullptr, uint32_t(0)); });
return undefined;
}
// function 97058
Value w3506(const Call& c) { (void)c;   const Value c2_30561 = c.fn->held_()[0];  Value p_30571 = c[0]; Value e_30572 = c[1]; 
return ({ const Value t57864 = c2_30561; const Value t57865 = element(t57864, (truthy(e_30572) ? TX(116) : TX(117))); ({ const Value t57866[] = {element(p_30571, 0.0), element(p_30571, 1.0)}; call(t57865, t57864, t57866, uint32_t(2)); }); });
}
// mist3 98501
Value f3559(Value K_30975, Value n3_30976, Value z_30977, Value i0_30978, Value N8_30979, Value x02_30980, Value dx_30981, Value SP_30982, Value Y_30983) { Globals& G = *now_; 
const Value t58684 = K_30975; needObject(t58684); Value c2_30984 = get(t58684, NM(160), SITE(36780)); Value L3_30985 = get(t58684, NM(192), SITE(36781)); Value css12_30986 = get(t58684, NM(263), SITE(36782)); Value mixc17_30987 = get(t58684, NM(264), SITE(36783)); Value here3_30988 = get(t58684, NM(151), SITE(36784)); Value t_30989 = ({ const Value t58685[] = {K_30975}; call(G.hourOf_3231, undefined, t58685, uint32_t(1)); }); double dawn_30990 = ({ Value t58688 = ({ const Value t58686[] = {t_30989, Value(3.5), Value(5.8)}; call(G.ease_259, undefined, t58686, uint32_t(3)); }); (num(t58688) * (1.0 - num(({ const Value t58687[] = {t_30989, Value(7.6), Value(10.0)}; call(G.ease_259, undefined, t58687, uint32_t(3)); })))); }); Value sd_30991 = get(get(K_30975, NM(150), SITE(36785)), NM(137), SITE(36786)); double G17_30992 = (num(z_30977) * 0.6); Value T5_30993 = ({ const Value t58689 = K_30975; ({ const Value t58690[] = {add(TX(2277), n3_30976), Value(1.2)}; invoke(t58689, NM(391), SITE(36787), t58690, uint32_t(2)); }); });
(void)({ const Value t58691 = c2_30984; invoke(t58691, NM(35), SITE(36788), nullptr, uint32_t(0)); });
(void)({ const Value t58695 = ({ const Value t58692[] = {({ const Value t58693[] = {get(L3_30985, NM(303), SITE(36789)), ({ const Value t58694[] = {get(L3_30985, NM(49), SITE(36790)), G.WHITE24_3222, Value((0.8 * num(get(L3_30985, NM(293), SITE(36791)))))}; call(mixc17_30987, undefined, t58694, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_30985, NM(293), SITE(36792))))))}; call(mixc17_30987, undefined, t58693, uint32_t(3)); })}; call(css12_30986, undefined, t58692, uint32_t(1)); }); set(c2_30984, NM(27), t58695, SITE(36793)); t58695; });
{ Box* i_30994 = box(Value((std::floor((((num(i0_30978) * num(dx_30981)) - num(T5_30993)) / G17_30992)) - 1.0)));
for (bool t58696 = false;; t58696 = true) { if (t58696) { i_30994 = box(i_30994->v); (i_30994->v = Value((num(i_30994->v) + 1.0)));
 } if (!({ Value t58697 = i_30994->v; less(t58697, Value((std::ceil((((num(add(i0_30978, N8_30979)) * num(dx_30981)) - num(T5_30993)) / G17_30992)) + 1.0)), 2); })) break;
{
Value X_30996 = add(Value((num(({ Value t58698 = i_30994->v; add(t58698, f3560(1.0, sd_30991, n3_30976, i_30994)); })) * G17_30992)), T5_30993); double a2_30997 = ({ double t58705 = ({ double t58704 = ({ Value t58702 = ({ const Value t58699 = get(K_30975, NM(150), SITE(36794)); ({ const Value t58700[] = {X_30996, Value(function(w3561, "", 1, {}, 2))}; invoke(t58699, NM(329), SITE(36795), t58700, uint32_t(2)); }); }); (num(t58702) * ({ double t58701 = ((0.06 + (0.6 * dawn_30990)) + (0.42 * num(get(here3_30988, NM(520), SITE(36796))))); (t58701 + (0.2 * num(get(here3_30988, NM(207), SITE(36797))))); })); }); (t58704 * ({ double t58703 = (0.4 + (0.6 * num(get(L3_30985, NM(293), SITE(36798))))); (t58703 + (0.2 * num(get(L3_30985, NM(351), SITE(36799))))); })); }); (t58705 - (num(f3560(0.0, sd_30991, n3_30976, i_30994)) * 0.5)); });
if ((a2_30997 < 0.04)) {
continue;
}
Value x_30998 = ({ const Value t58706 = K_30975; ({ const Value t58707[] = {X_30996, z_30977}; invoke(t58706, NM(323), SITE(36800), t58707, uint32_t(2)); }); }); Value j_30999 = ({ const Value t58708[] = {Value(Jround(((num(x_30998) - num(x02_30980)) / num(SP_30982)))), Value(0.0), Value((num(N8_30979) - 1.0))}; call(G.clamp4_256, undefined, t58708, uint32_t(3)); }); double foot8_31000 = ({ Value t58713 = get(K_30975, NM(321), SITE(36801)); Jmin(num(t58713), num(({ const Value t58709 = K_30975; ({ const Value t58710[] = {Value((num(({ const Value t58711 = get(K_30975, NM(150), SITE(36802)); ({ const Value t58712[] = {X_30996}; invoke(t58711, NM(42), SITE(36803), t58712, uint32_t(1)); }); })) - 1.0)), z_30977}; invoke(t58709, NM(324), SITE(36804), t58710, uint32_t(2)); }); }))); }); Value y_31001 = ({ const Value t58714[] = {Value(foot8_31000), element(Y_30983, j_30999), Value((0.15 + (0.4 * num(f3560(2.0, sd_30991, n3_30976, i_30994)))))}; call(G.mix3_257, undefined, t58714, uint32_t(3)); }); double w_31002 = (50.0 + (100.0 * num(f3560(3.0, sd_30991, n3_30976, i_30994)))); double h4_31003 = (4.0 + (6.0 * num(f3560(4.0, sd_30991, n3_30976, i_30994))));
if ((less(x_30998, Value((num(get(get(K_30975, NM(113), SITE(36805)), NM(7), SITE(36806))) - w_31002)), 0) || less(x_30998, add(get(K_30975, NM(327), SITE(36807)), Value(w_31002)), 1))) {
continue;
}
for (Walk t58715(listed({Value(1.0), Value(0.7), Value(0.44)})); t58715.next();) { Value q2_31006 = t58715.now();
{
(void)({ const double t58716 = (Jmin(0.5, a2_30997) * 0.4); set(c2_30984, NM(30), Value(t58716), SITE(36808)); t58716; });
(void)({ const Value t58717 = c2_30984; invoke(t58717, NM(180), SITE(36809), nullptr, uint32_t(0)); });
(void)({ const Value t58718 = c2_30984; ({ const Value t58719[] = {Value((num(x_30998) - (w_31002 * num(q2_31006)))), y_31001}; invoke(t58718, NM(187), SITE(36810), t58719, uint32_t(2)); }); });
(void)({ const Value t58720 = c2_30984; ({ const Value t58721[] = {Value((num(x_30998) - ((w_31002 * 0.5) * num(q2_31006)))), Value((num(y_31001) - ((h4_31003 * num(q2_31006)) * 1.3))), add(x_30998, Value(((w_31002 * 0.1) * num(q2_31006)))), Value((num(y_31001) - (h4_31003 * num(q2_31006)))), add(x_30998, Value((w_31002 * num(q2_31006)))), add(y_31001, Value((h4_31003 * 0.15)))}; invoke(t58720, NM(244), SITE(36811), t58721, uint32_t(6)); }); });
(void)({ const Value t58722 = c2_30984; ({ const Value t58723[] = {add(x_30998, Value(((w_31002 * 0.4) * num(q2_31006)))), add(y_31001, Value(((h4_31003 * 0.7) * num(q2_31006)))), Value((num(x_30998) - ((w_31002 * 0.5) * num(q2_31006)))), add(y_31001, Value(((h4_31003 * 0.6) * num(q2_31006)))), Value((num(x_30998) - (w_31002 * num(q2_31006)))), y_31001}; invoke(t58722, NM(244), SITE(36812), t58723, uint32_t(6)); }); });
(void)({ const Value t58724 = c2_30984; invoke(t58724, NM(182), SITE(36813), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t58725 = c2_30984; invoke(t58725, NM(40), SITE(36814), nullptr, uint32_t(0)); });
return undefined;
}
// function 99055
Value w3605(const Call& c) { (void)c;     Value v_31374 = c[0]; 
return Value((num(v_31374) * 0.86));
}
// function 99871
Value w3697(const Call& c) { (void)c;   const double x_31934 = num(c.fn->held_()[0]); const Value d_31944 = c.fn->held_()[1]; const double w_31935 = num(c.fn->held_()[2]); const double h4_31939 = num(c.fn->held_()[3]);  Value __31945 = c[0]; Value e_31946 = c[1]; 
return listed({listed({Value(({ double t61069 = ((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - (w_31935 * 0.13)); (t61069 + (((num(e_31946) * w_31935) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t61070 = ((x_31934 + ((num(d_31944) * w_31935) * 0.34)) - (w_31935 * 0.13)); (t61070 + (((num(e_31946) * w_31935) * 0.26) / 6.0)); })), Value(h4_31939)})});
}
// r 99961
Value f3708(double n3_32018, double s2_32009) { Globals& G = *now_; 
return ({ const Value t61281[] = {Value(s2_32009), Value(n3_32018), Value(65.0)}; call(G.hash_260, undefined, t61281, uint32_t(3)); });
}
// function 104660
Value w3795(const Call& c) { (void)c;   const double n3_32774 = num(c.fn->held_()[0]); const Value top3_32771 = c.fn->held_()[1];  Value __32783 = c[0]; Value i_32784 = c[1]; 
double v_32785 = 1000000000.0;
{ Value e_32786 = i_32784;
for (; ({ Value t63483 = e_32786; less(t63483, add(i_32784, Value(n3_32774)), 0); }); (e_32786 = Value((num(e_32786) + 1.0)))) {
(void)(v_32785 = ({ double t63485 = v_32785; Jmin(t63485, num(element(top3_32771, ({ Value t63484 = e_32786; Jmin(num(t63484), (num(lengthOf(top3_32771, SITE(39153))) - 1.0)); })))); }));
} }
return Value(v_32785);
}
// mantle 105181
Value w3856(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33353 = c[0]; Value out10_33354 = c[1]; Value S03_33355 = c[2]; Value S110_33356 = c[3]; Value all6_33357 = c[4]; const Value t64289 = c[5]; needObject(t64289); Value tun_33358 = get(t64289, NM(1710), SITE(39577)); Value bri_33359 = get(t64289, NM(1711), SITE(39578)); Value town2_33360 = get(t64289, NM(130), SITE(39579)); Value stops2_33361 = get(t64289, NM(1712), SITE(39580)); Value rl2_33362 = c[6]; 
Value w_33363 = get(sc_33353, NM(4), SITE(39581)); Value st4_33364 = get(sc_33353, NM(152), SITE(39582)); Value sd_33365 = get(w_33363, NM(137), SITE(39583)); Value land2_33366 = get(sc_33353, NM(79), SITE(39584)); Value keep4_33367 = ({ const Value t64298 = ({ const Value t64292 = ({ const Value t64291 = out10_33354; Value t64290 = get(t64291, NM(673), SITE(39585)); if (!truthy(t64290)) { t64290 = construct(global(NM(423), SITE(39587)), nullptr, uint32_t(0)); set(t64291, NM(673), t64290, SITE(39586)); } t64290; }); ({ const Value t64293[] = {S03_33355}; invoke(t64292, NM(197), SITE(39588), t64293, uint32_t(1)); }); }); truthy(t64298) ? t64298 : ({ const Value t64296 = ({ const Value t64294 = get(out10_33354, NM(673), SITE(39589)); ({ const Value t64295[] = {S03_33355, f3863(sc_33353, S03_33355, S110_33356)}; invoke(t64294, NM(200), SITE(39590), t64295, uint32_t(2)); }); }); ({ const Value t64297[] = {S03_33355}; invoke(t64296, NM(197), SITE(39591), t64297, uint32_t(1)); }); }); }); Value look7_33368 = ({ Value t64300 = (less(get(sc_33353, NM(358), SITE(39592)), Value(0.25), 1) ? TX(2175) : TX(2)); add(t64300, ({ const Value t64299 = get(st4_33364, NM(1384), SITE(39593)); truthy(t64299) ? t64299 : TX(2); })); }); const Value t64303 = listOf(({ const Value t64301 = w_33363; ({ const Value t64302[] = {Value((num(add(S03_33355, S110_33356)) / 2.0))}; invoke(t64301, NM(427), SITE(39594), t64302, uint32_t(1)); }); })); Value ra_33369 = element(t64303, 0.0); Value rb_33370 = element(t64303, 1.0); Value rt_33371 = element(t64303, 2.0); bool hill2_33372 = (equal(get(get(w_33363, NM(79), SITE(39595)), NM(50), SITE(39596)), TX(79)) && !!truthy(get(({ Value t64304 = get(land2_33366, NM(400), SITE(39597)); element(t64304, (less(rt_33371, Value(0.5), 0) ? ra_33369 : rb_33370)); }), NM(1591), SITE(39598)))); Value kinds4_33373 = ({ Value t64305 = G.CROWNS_3509; element(t64305, (hill2_33372 ? TX(1166) : get(get(w_33363, NM(79), SITE(39599)), NM(50), SITE(39600)))); });
{ Box* j_33374 = box(Value(0.0)); double d_33375 = 5.0;
for (bool t64307 = false;; t64307 = true) { if (t64307) { j_33374 = box(j_33374->v); (j_33374->v = Value((num(j_33374->v) + 1.0)));
(void)(d_33375 = ({ double t64306 = d_33375; (t64306 + (5.4 + (d_33375 * 0.042))); }));
 } if (!(d_33375 < 185.0)) break;
for (Walk t64308(listed({Value((-1.0)), Value(1.0)})); t64308.next();) { Value side7_33376 = t64308.now();
{
double G17_33377 = (5.6 + (d_33375 * 0.038));
{ Box* i_33378 = box(Value(std::ceil((num(S03_33355) / G17_33377))));
for (bool t64309 = false;; t64309 = true) { if (t64309) { i_33378 = box(i_33378->v); (i_33378->v = Value((num(i_33378->v) + 1.0)));
 } if (!less(Value((num(i_33378->v) * G17_33377)), S110_33356, 0)) break;
{
if (less(({ const Value t64310 = get(out10_33354, NM(1706), SITE(39601)); truthy(t64310) ? t64310 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_33379 = Value(function(w3857, "r", 1, {sd_33365, Value(reinterpret_cast<uint64_t>(i_33378), 0), Value(reinterpret_cast<uint64_t>(j_33374), 0), side7_33376}, 2)); double X_33380 = ({ double t64312 = (num(S110_33356) - 0.01); Jmin(t64312, (num(({ Value t64311 = i_33378->v; add(t64311, Value((0.9 * num(f3857(Value(0.0), sd_33365, i_33378, j_33374, side7_33376))))); })) * G17_33377)); });
if (truthy(({ const Value t64322 = ({ const Value t64318 = ({ const Value t64313 = tun_33358; ({ const Value t64314[] = {Value(function(w3858, "", 1, {Value(X_33380)}, 2))}; invoke(t64313, NM(56), SITE(39602), t64314, uint32_t(1)); }); }); truthy(t64318) ? t64318 : ({ const bool t64317 = less(side7_33376, Value(0.0), 1); !t64317 ? Value(t64317) : ({ const Value t64315 = stops2_33361; ({ const Value t64316[] = {Value(function(w3859, "", 1, {Value(X_33380)}, 2))}; invoke(t64315, NM(56), SITE(39603), t64316, uint32_t(1)); }); }); }); }); truthy(t64322) ? t64322 : ({ const bool t64321 = (d_33375 < 60.0); !t64321 ? Value(t64321) : ({ const Value t64319 = town2_33360; ({ const Value t64320[] = {Value(function(w3860, "", 1, {Value(X_33380)}, 2))}; invoke(t64319, NM(56), SITE(39604), t64320, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_33381 = ({ const Value t64323 = sc_33353; ({ const Value t64324[] = {Value(X_33380), out10_33354}; invoke(t64323, NM(194), SITE(39605), t64324, uint32_t(2)); }); }); double D10_33382 = ({ double t64325 = d_33375; (t64325 * (1.0 + (0.1 * (num(f3857(Value(1.0), sd_33365, i_33378, j_33374, side7_33376)) - 0.5)))); }); Value o_33383 = add((less(side7_33376, Value(0.0), 0) ? get(p_33381, NM(1698), SITE(39606)) : get(p_33381, NM(1699), SITE(39607))), Value(D10_33382)); Value z_33384 = ({ const Value t64326 = sc_33353; ({ const Value t64327[] = {p_33381, Value((num(side7_33376) * num(o_33383)))}; invoke(t64326, NM(1707), SITE(39608), t64327, uint32_t(2)); }); }); Value h4_33385 = ({ const Value t64328 = sc_33353; ({ const Value t64329[] = {p_33381, side7_33376, o_33383, Value(X_33380)}; invoke(t64328, NM(1203), SITE(39609), t64329, uint32_t(4)); }); }); double hx7_33386 = (num(({ const Value t64330 = sc_33353; ({ const Value t64331[] = {({ const Value t64332 = sc_33353; ({ const Value t64333[] = {Value((X_33380 + 3.0)), out10_33354}; invoke(t64332, NM(194), SITE(39610), t64333, uint32_t(2)); }); }), side7_33376, o_33383, Value((X_33380 + 3.0))}; invoke(t64330, NM(1203), SITE(39611), t64331, uint32_t(4)); }); })) - num(h4_33385)); double hd_33387 = (num(({ const Value t64334 = sc_33353; ({ const Value t64335[] = {p_33381, side7_33376, add(o_33383, Value(3.0)), Value(X_33380)}; invoke(t64334, NM(1203), SITE(39612), t64335, uint32_t(4)); }); })) - num(h4_33385)); double steep3_33388 = (Jhypot(hx7_33386, hd_33387) / 3.0);
if (truthy(({ const bool t64337 = ((steep3_33388 < 0.32) || (steep3_33388 > 2.4)); t64337 ? Value(t64337) : ({ const Value t64336[] = {keep4_33367, Value(X_33380), Value(D10_33382), side7_33376}; call(G.held3_3519, undefined, t64336, uint32_t(4)); }); }))) {
continue;
}
double k_33389 = f3808(sc_33353, Value(X_33380), z_33384, Value(D10_33382), Value(steep3_33388));
if (((k_33389 < 0.3) || ({ Value t64345 = f3857(Value(2.0), sd_33365, i_33378, j_33374, side7_33376); less(t64345, Value(({ double t64344 = ({ double t64341 = (0.94 * num(({ const Value t64338[] = {Value(k_33389), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t64338, uint32_t(3)); }))); (t64341 * num((hill2_33372 ? ({ const Value t64339[] = {Value(0.62), Value(0.16), ({ const Value t64340[] = {Value(steep3_33388), Value(0.65), Value(1.25)}; call(G.ease_259, undefined, t64340, uint32_t(3)); })}; call(G.mix3_257, undefined, t64339, uint32_t(3)); }) : Value(1.0)))); }); (t64344 * num(({ const Value t64342 = land2_33366; ({ const Value t64343[] = {Value(X_33380), z_33384}; invoke(t64342, NM(399), SITE(39613), t64343, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t64350 = less(({ const Value t64346 = land2_33366; ({ const Value t64347[] = {Value(X_33380), Value(((less(side7_33376, Value(0.0), 0) ? 36.0 : 49.0) + D10_33382)), side7_33376}; invoke(t64346, NM(333), SITE(39614), t64347, uint32_t(3)); }); }), Value(1.4), 1); !t64350 ? Value(t64350) : ({ const Value t64348 = bri_33359; ({ const Value t64349[] = {Value(function(w3861, "", 1, {Value(X_33380)}, 2))}; invoke(t64348, NM(56), SITE(39615), t64349, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t64360 = ({ const bool t64357 = !equal(({ const Value t64351 = sc_33353; ({ const Value t64352[] = {Value(X_33380), z_33384, h4_33385}; invoke(t64351, NM(1509), SITE(39616), t64352, uint32_t(3)); }); }), null); t64357 ? Value(t64357) : ({ const Value t64356 = ({ const bool t64353 = less(side7_33376, Value(0.0), 0); !t64353 ? Value(t64353) : lengthOf(rl2_33362, SITE(39617)); }); !truthy(t64356) ? t64356 : Value(less(({ const Value t64354 = get(sc_33353, NM(625), SITE(39618)); ({ const Value t64355[] = {rl2_33362, Value(X_33380), add(Value(30.0), o_33383)}; invoke(t64354, NM(199), SITE(39619), t64355, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64360) ? t64360 : get(({ const Value t64358 = sc_33353; ({ const Value t64359[] = {Value(X_33380), z_33384, h4_33385, side7_33376}; invoke(t64358, NM(1703), SITE(39620), t64359, uint32_t(4)); }); }), NM(312), SITE(39621)); }))) {
continue;
}
double up6_33390 = (4.0 / steep3_33388); double uX_33391 = (X_33380 + (up6_33390 * hx7_33386)); bool deep4_33392 = (less(j_33374->v, Value(1.0), 1) && ({ Value t64366 = ({ const Value t64361 = sc_33353; ({ const Value t64362[] = {({ const Value t64363 = sc_33353; ({ const Value t64364[] = {Value(uX_33391), out10_33354}; invoke(t64363, NM(194), SITE(39622), t64364, uint32_t(2)); }); }), side7_33376, Value(({ double t64365 = (num(o_33383) - D10_33382); Jmax(t64365, num(add(o_33383, Value((up6_33390 * hd_33387))))); })), Value(uX_33391)}; invoke(t64361, NM(1203), SITE(39623), t64362, uint32_t(4)); }); }); less(t64366, add(h4_33385, Value(2.5)), 1); })); Value kind3_33393 = ({ const Value t64367[] = {sc_33353, Value(X_33380), z_33384, f3857(Value(12.0), sd_33365, i_33378, j_33374, side7_33376), kinds4_33373}; call(G.kindAt2_3518, undefined, t64367, uint32_t(5)); }); Value at15_33394 = ({ const Value t64368[] = {Value(D10_33382), Value((num(get(p_33381, NM(221), SITE(39624))) - num(h4_33385)))}; call(G.stood_3516, undefined, t64368, uint32_t(2)); }); Value name_33395 = ({ const Value t64369[] = {kind3_33393, at15_33394, ({ Value t64370 = G.LOW8_3512; element(t64370, (hill2_33372 ? TX(1166) : get(get(w_33363, NM(79), SITE(39625)), NM(50), SITE(39626)))); }), Value(D10_33382), Value((num(get(p_33381, NM(221), SITE(39627))) - num(h4_33385)))}; call(G.young_3517, undefined, t64369, uint32_t(5)); });
{ Box* m3_33401 = box(Value(0.0));
for (bool t64371 = false;; t64371 = true) { if (t64371) { m3_33401 = box(m3_33401->v); (m3_33401->v = Value((num(m3_33401->v) + 1.0)));
 } if (!({ Value t64372 = m3_33401->v; less(t64372, Value(((less(at15_33394, Value(28.0), 0) && less(j_33374->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_33402 = (truthy(m3_33401->v) ? ({ const Value t64373[] = {Value((X_33380 + (((num(f3857(add(Value(20.0), m3_33401->v), sd_33365, i_33378, j_33374, side7_33376)) - 0.5) * 1.7) * G17_33377))), S03_33355, Value((num(S110_33356) - 0.01))}; call(G.clamp4_256, undefined, t64373, uint32_t(3)); }) : Value(X_33380)); Value o2_33403 = (truthy(m3_33401->v) ? Value(({ double t64374 = ((num(o_33383) - D10_33382) + 3.6); Jmax(t64374, num(add(o_33383, Value((((num(f3857(add(Value(24.0), m3_33401->v), sd_33365, i_33378, j_33374, side7_33376)) - 0.5) * 1.5) * G17_33377))))); })) : o_33383); Value p2_33404 = (truthy(m3_33401->v) ? ({ const Value t64375 = sc_33353; ({ const Value t64376[] = {X2_33402, out10_33354}; invoke(t64375, NM(194), SITE(39628), t64376, uint32_t(2)); }); }) : p_33381); Value h22_33405 = ({ const Value t64377 = sc_33353; ({ const Value t64378[] = {p2_33404, side7_33376, o2_33403, X2_33402}; invoke(t64377, NM(1709), SITE(39629), t64378, uint32_t(4)); }); });
if (equal(h22_33405, null)) {
continue;
}
if (truthy(({ const Value t64386 = m3_33401->v; !truthy(t64386) ? t64386 : ({ const Value t64385 = ({ const Value t64380 = ({ const Value t64379[] = {keep4_33367, X2_33402, Value(((num(o2_33403) - num(o_33383)) + D10_33382)), side7_33376}; call(G.held3_3519, undefined, t64379, uint32_t(4)); }); truthy(t64380) ? t64380 : Value((std::fabs((num(h22_33405) - num(h4_33385))) > 9.0)); }); truthy(t64385) ? t64385 : Value(!equal(({ const Value t64381 = sc_33353; ({ const Value t64382[] = {X2_33402, ({ const Value t64383 = sc_33353; ({ const Value t64384[] = {p2_33404, Value((num(side7_33376) * num(o2_33403)))}; invoke(t64383, NM(1707), SITE(39630), t64384, uint32_t(2)); }); }), h22_33405}; invoke(t64381, NM(1509), SITE(39631), t64382, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t64391 = (less(at15_33394, Value(12.0), 0) ? (1.3 + (1.3 * num(f3857(add(Value(5.0), m3_33401->v), sd_33365, i_33378, j_33374, side7_33376)))) : ({ Value t64388 = ({ const Value t64387[] = {name_33395, f3857(add(Value(5.0), m3_33401->v), sd_33365, i_33378, j_33374, side7_33376), Value(steep3_33388), at15_33394}; call(G.grown2_3514, undefined, t64387, uint32_t(4)); }); (num(t64388) * (truthy(m3_33401->v) ? 0.8 : 1.0)); })); Value t64392 = ({ const Value t64389[] = {name_33395, at15_33394}; call(G.below2_3515, undefined, t64389, uint32_t(2)); }); Value t64393 = (truthy(m3_33401->v) ? Value(function(w3862, "", 1, {r_33379, Value(reinterpret_cast<uint64_t>(m3_33401), 0), sd_33365, Value(reinterpret_cast<uint64_t>(i_33378), 0), Value(reinterpret_cast<uint64_t>(j_33374), 0), side7_33376}, 2)) : r_33379); Value t64394 = ({ Value t64390 = i_33378->v; add(t64390, m3_33401->v); }); f3867(out10_33354, all6_33357, st4_33364, p2_33404, side7_33376, o2_33403, X2_33402, h22_33405, hx7_33386, hd_33387, name_33395, t64391, t64392, t64393, num(t64394), look7_33368, Value(0.0), Value((deep4_33392 || less(m3_33401->v, Value(0.0), 1)))); });
}
} }
}
} }
}
}
} }
return undefined;
}
// r 105220
Value f3869(Value e_33489, Value sd_33472, Box* s2_33475, Value side7_33474) { Globals& G = *now_; 
return ({ const Value t64501[] = {sd_33472, add(Value(1790.0), e_33489), s2_33475->v, side7_33474}; call(G.hash_260, undefined, t64501, uint32_t(4)); });
}
// put7 105382
Value f3902(Value X_33708, Value z_33709, Value side7_33710, Value sc_33689, Value out10_33691) { Globals& G = *now_; 
Value p_33711 = ({ const Value t64838 = sc_33689; ({ const Value t64839[] = {X_33708, out10_33691}; invoke(t64838, NM(194), SITE(39919), t64839, uint32_t(2)); }); }); Value e_33712 = (less(side7_33710, Value(0.0), 0) ? get(p_33711, NM(1698), SITE(39920)) : get(p_33711, NM(1714), SITE(39921))); double o_33713 = Jmax(num(e_33712), (less(side7_33710, Value(0.0), 0) ? (num(z_33709) - 30.0) : (num(add(e_33712, z_33709)) - 35.6))); Value l_33714 = ({ const Value t64840[] = {p_33711, Value((num(side7_33710) * o_33713))}; call(G.bow2_3475, undefined, t64840, uint32_t(2)); });
return made(SHAPE(603), {({ Value t64841 = get(p_33711, NM(7), SITE(39922)); add(t64841, Value((num(get(p_33711, NM(160), SITE(39923))) * num(l_33714)))); }), ({ Value t64842 = get(p_33711, NM(139), SITE(39924)); add(t64842, Value((num(get(p_33711, NM(146), SITE(39925))) * num(l_33714)))); }), ({ const Value t64843 = sc_33689; ({ const Value t64844[] = {p_33711, side7_33710, Value(o_33713), X_33708}; invoke(t64843, NM(1203), SITE(39926), t64844, uint32_t(4)); }); })});
}
// function 105740
Value w3970(const Call& c) { Globals& G = *now_; (void)c;   const Value o_33975 = c.fn->held_()[0]; const Value F7_33984 = c.fn->held_()[1]; const Value sc_33970 = c.fn->held_()[2];  Value e_34043 = c[0]; 
return listed({({ const Value t65508 = o_33975; ({ const Value t65509[] = {e_34043}; invoke(t65508, NM(7), SITE(40516), t65509, uint32_t(1)); }); }), Value((truthy(get(F7_33984, NM(789), SITE(40525))) ? ({ Value t65510 = get(e_34043, NM(203), SITE(40517)); (num(t65510) / num(get(F7_33984, NM(775), SITE(40518)))); }) : ({ Value t65513 = ({ Value t65512 = get(e_34043, NM(362), SITE(40519)); add(t65512, Value((5.0 * num(({ const Value t65511[] = {get(get(sc_33970, NM(4), SITE(40520)), NM(137), SITE(40521)), Value(71.0), Value((num(get(e_34043, NM(78), SITE(40522))) / 60.0)), Value((num(get(e_34043, NM(139), SITE(40523))) / 90.0))}; call(G.noise2_262, undefined, t65511, uint32_t(4)); }))))); }); (num(t65513) / num(get(F7_33984, NM(775), SITE(40524)))); })))});
}
// tone3 107067
Value f4061(Value c2_34662, Value i_34663, double j_34664, double y_34665, Value B13_34627, double sd_34631) { Globals& G = *now_; 
return ({ const Value t66524[] = {c2_34662, Value(({ double t66528 = ({ double t66527 = (1.0 - (num(get(B13_34627, NM(1742), SITE(41177))) / 2.0)); (t66527 + ({ Value t66526 = get(B13_34627, NM(1742), SITE(41178)); (num(t66526) * num(({ const Value t66525[] = {Value(sd_34631), add(Value(1211.0), i_34663), Value(j_34664)}; call(G.hash_260, undefined, t66525, uint32_t(3)); }))); })); }); (t66528 * f4060(y_34665, B13_34627)); }))}; call(G.dim6_3631, undefined, t66524, uint32_t(2)); });
}
// mid0 107237
double f4087(Value p_34873) { 
return (num(({ double t67141 = (-num(get(p_34873, NM(1698), SITE(41465)))); add(Value(t67141), get(p_34873, NM(1699), SITE(41466))); })) / 2.0);
}
// function 112335
Value w4263(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36334 = c.fn->held_()[0]; const double mid5_36336 = num(c.fn->held_()[1]);  Value s2_36343 = c[0]; 
return ({ const bool t69228 = (((({ Value t69220 = get(q2_36334, NM(255), SITE(42635)); less(t69220, Value((num(get(s2_36343, NM(255), SITE(42636))) - 0.35)), 1); }) && ({ Value t69221 = get(q2_36334, NM(256), SITE(42637)); less(t69221, add(get(s2_36343, NM(256), SITE(42638)), Value(0.35)), 0); })) && ({ Value t69222 = get(q2_36334, NM(257), SITE(42639)); less(t69222, Value((num(get(s2_36343, NM(257), SITE(42640))) - 0.5)), 1); })) && ({ Value t69223 = get(q2_36334, NM(258), SITE(42641)); less(t69223, add(get(s2_36343, NM(258), SITE(42642)), Value(0.25)), 0); })); !t69228 ? Value(t69228) : ({ const Value t69224[] = {get(s2_36343, NM(254), SITE(42643)), ({ const Value t69225[] = {Value(mid5_36336), add(get(s2_36343, NM(255), SITE(42644)), Value(0.02)), Value((num(get(s2_36343, NM(256), SITE(42645))) - 0.02))}; call(G.clamp4_256, undefined, t69225, uint32_t(3)); }), Value(({ double t69227 = (num(({ Value t69226 = get(q2_36334, NM(257), SITE(42646)); add(t69226, get(q2_36334, NM(258), SITE(42647))); })) / 2.0); Jmin(t69227, (num(get(s2_36343, NM(258), SITE(42648))) - 0.05)); }))}; call(G.inside8_3791, undefined, t69224, uint32_t(3)); }); });
}
// round14 113094
double f4386(Value p_36928, Value q2_36929) { 
return (((!truthy(get(p_36928, NM(78), SITE(43634))) || !truthy(get(q2_36929, NM(78), SITE(43635)))) || (!equal(get(get(p_36928, NM(78), SITE(43636)), NM(57), SITE(43637)), TX(1937)) && !equal(get(get(q2_36929, NM(78), SITE(43638)), NM(57), SITE(43639)), TX(1937)))) ? 0.0 : (0.25 * ({ Value t70264 = get(get(p_36928, NM(78), SITE(43630)), NM(1006), SITE(43631)); Jmin(num(t70264), num(get(get(q2_36929, NM(78), SITE(43632)), NM(1006), SITE(43633)))); })));
}
// up6 113486
Value f4435(Value s2_37259, Value lots_37230, Value drawn2_37222, Value ground5_37221, Value off3_37220, Value sg_37224, Value M7_37225, Value cols3_37226, Value sc_37216, Value out10_37218) { 
Value u_37260 = s2_37259;
while (truthy(get(u_37260, NM(1019), SITE(43979)))) {
(void)(u_37260 = get(u_37260, NM(1019), SITE(43980)));
}
return f4433(Value((num(({ Value t70689 = get(u_37260, NM(255), SITE(43981)); add(t70689, get(u_37260, NM(256), SITE(43982))); })) / 2.0)), lots_37230, drawn2_37222, ground5_37221, off3_37220, sg_37224, M7_37225, cols3_37226, sc_37216, out10_37218);
}
// gap 113741
Value f4466(Value x_37454, double X_37455, Value Y_37456, double W9_37457, Value pos_37458) { Globals& G = *now_; 
double a2_37460 = f4467(Value(0.0), X_37455, W9_37457); double b_37461 = f4467(Value(G.WIDE10_3836), X_37455, W9_37457); double p_37462 = f4467(pos_37458, X_37455, W9_37457); bool in__37463 = (less(pos_37458, Value((-G.EARLY_3837)), 3) && less(pos_37458, Value(G.WIDE10_3836), 0)); Value c2_37464 = (in__37463 ? TX(2500) : (less(pos_37458, Value(G.WIDE10_3836), 3) ? get(G.C_30, NM(24), SITE(44257)) : get(G.C_30, NM(39), SITE(44258))));
(void)({ const Value t70978 = TX(2511); set(x_37454, NM(27), t70978, SITE(44259)); t70978; });
(void)({ const Value t70979 = x_37454; invoke(t70979, NM(180), SITE(44260), nullptr, uint32_t(0)); });
(void)({ const Value t70980 = x_37454; ({ const Value t70981[] = {Value(((X_37455 - W9_37457) - 8.0)), Value((num(Y_37456) - 25.0)), Value((W9_37457 + 16.0)), Value(41.0), Value(6.0)}; invoke(t70980, NM(1544), SITE(44261), t70981, uint32_t(5)); }); });
(void)({ const Value t70982 = x_37454; invoke(t70982, NM(182), SITE(44262), nullptr, uint32_t(0)); });
(void)({ const Value t70983 = TX(2498); set(x_37454, NM(27), t70983, SITE(44263)); t70983; });
(void)({ const Value t70984 = x_37454; ({ const Value t70985[] = {Value((X_37455 - W9_37457)), Y_37456, Value(W9_37457), Value(3.0)}; invoke(t70984, NM(46), SITE(44264), t70985, uint32_t(4)); }); });
(void)({ const Value t70986 = c2_37464; set(x_37454, NM(27), t70986, SITE(44265)); t70986; });
(void)({ const Value t70987 = x_37454; ({ const Value t70988[] = {Value((X_37455 - W9_37457)), Y_37456, Value(Jmax(0.0, ((p_37462 - X_37455) + W9_37457))), Value(3.0)}; invoke(t70987, NM(46), SITE(44266), t70988, uint32_t(4)); }); });
(void)({ const Value t70989 = (in__37463 ? TX(2500) : TX(2512)); set(x_37454, NM(27), t70989, SITE(44267)); t70989; });
(void)({ const Value t70990 = x_37454; ({ const Value t70991[] = {Value(a2_37460), Value((num(Y_37456) - 4.0)), Value((b_37461 - a2_37460)), Value(11.0)}; invoke(t70990, NM(46), SITE(44268), t70991, uint32_t(4)); }); });
(void)({ const Value t70992 = x_37454; invoke(t70992, NM(180), SITE(44269), nullptr, uint32_t(0)); });
(void)({ const Value t70993 = x_37454; ({ const Value t70994[] = {Value((p_37462 + 5.0)), add(Y_37456, Value(1.5))}; invoke(t70993, NM(187), SITE(44270), t70994, uint32_t(2)); }); });
(void)({ const Value t70995 = x_37454; ({ const Value t70996[] = {Value((p_37462 - 6.0)), Value((num(Y_37456) - 5.0))}; invoke(t70995, NM(186), SITE(44271), t70996, uint32_t(2)); }); });
(void)({ const Value t70997 = x_37454; ({ const Value t70998[] = {Value((p_37462 - 6.0)), add(Y_37456, Value(8.0))}; invoke(t70997, NM(186), SITE(44272), t70998, uint32_t(2)); }); });
(void)({ const Value t70999 = x_37454; invoke(t70999, NM(185), SITE(44273), nullptr, uint32_t(0)); });
(void)({ const Value t71000 = TX(291); set(x_37454, NM(27), t71000, SITE(44274)); t71000; });
(void)({ const Value t71001 = x_37454; invoke(t71001, NM(182), SITE(44275), nullptr, uint32_t(0)); });
(void)({ const Value t71002 = TX(2513); set(x_37454, NM(179), t71002, SITE(44276)); t71002; });
(void)({ const double t71003 = 1.0; set(x_37454, NM(183), Value(t71003), SITE(44277)); t71003; });
(void)({ const Value t71004 = x_37454; invoke(t71004, NM(184), SITE(44278), nullptr, uint32_t(0)); });
(void)({ const Value t71006 = ({ const Value t71005[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t71005, uint32_t(2)); }); set(x_37454, NM(26), t71006, SITE(44279)); t71006; });
(void)({ const Value t71007 = c2_37464; set(x_37454, NM(27), t71007, SITE(44280)); t71007; });
(void)({ const Value t71008 = x_37454; ({ const Value t71009[] = {(in__37463 ? TX(2514) : (less(pos_37458, Value(0.0), 1) ? glue({({ const Value t71010 = G.U_21; ({ const Value t71011[] = {TX(2515), pos_37458, Value(1.0)}; invoke(t71010, NM(78), SITE(44281), t71011, uint32_t(3)); }); }), TX(2516)}) : glue({({ const Value t71012 = G.U_21; ({ const Value t71013[] = {TX(2515), Value((-num(pos_37458))), Value(1.0)}; invoke(t71012, NM(78), SITE(44282), t71013, uint32_t(3)); }); }), TX(2517)}))), Value((X_37455 - W9_37457)), Value((num(Y_37456) - 9.0))}; invoke(t71008, NM(33), SITE(44283), t71009, uint32_t(3)); }); });
return undefined;
}
// steam2 115042
Value f4560(Value A3_38059, Value st4_38060) { Globals& G = *now_; 
Value m3_38061 = get(get(A3_38059, NM(4), SITE(44997)), NM(123), SITE(44998)); Value S37_38062 = ({ const Value t72243[] = {get(A3_38059, NM(4), SITE(44999))}; call(G.siteOf_3693, undefined, t72243, uint32_t(1)); });
if ((!equal(get(S37_38062, NM(515), SITE(45000)), TX(788)) || !truthy(get(st4_38060, NM(942), SITE(45001))))) {
return undefined;
}
if (!equal(get(A3_38059, NM(1825), SITE(45002)), m3_38061)) {
{
(void)({ const Value t72244 = m3_38061; set(A3_38059, NM(1825), t72244, SITE(45003)); t72244; });
(void)({ const Value t72245 = construct(global(NM(423), SITE(45004)), nullptr, uint32_t(0)); set(A3_38059, NM(1826), t72245, SITE(45005)); t72245; });
}
}
double n0_38063 = std::floor(({ double t72247 = (({ Value t72246 = get(st4_38060, NM(78), SITE(45006)); (num(t72246) - num(get(m3_38061, NM(78), SITE(45007)))); }) - 8.0); (t72247 / G.G13_3899); })); Value l_38064 = Value(array()); Value e_38065 = get(A3_38059, NM(954), SITE(45008)); Value L3_38066 = ({ Value t72249; t72249 = ({ const Value t72250 = get(A3_38059, NM(1130), SITE(45009)); if (t72250.none()) goto L72248; get(t72250, NM(192), SITE(45010)); }); L72248: t72249; });
double made4_38068 = 0.0;
{ double n3_38075 = n0_38063;
for (; (n3_38075 < (n0_38063 + 4.0)); (n3_38075 = (n3_38075 + 1.0))) {
for (Walk t72252(listed({Value((-1.0)), Value(1.0)})); t72252.next();) { Value s2_38076 = t72252.now();
{
double k_38077 = ({ double t72253 = (n3_38075 * 2.0); (t72253 + double(less(s2_38076, Value(0.0), 1))); });
Value q2_38078 = ({ const Value t72254 = get(A3_38059, NM(1826), SITE(45011)); ({ const Value t72255[] = {Value(k_38077)}; invoke(t72254, NM(197), SITE(45012), t72255, uint32_t(1)); }); });
if (!truthy(q2_38078)) {
{
if (truthy(({ const double t72256 = made4_38068; made4_38068 = (t72256 + 1.0); t72256; }))) {
continue;
}
(void)({ const Value t72257 = get(A3_38059, NM(1826), SITE(45013)); ({ const Value t72258[] = {Value(k_38077), (q2_38078 = get(({ double t72259 = n3_38075; f4135(S37_38062, Value(t72259), s2_38076, get(m3_38061, NM(1763), SITE(45014)), MISSING); }), NM(1827), SITE(45015)))}; invoke(t72257, NM(200), SITE(45016), t72258, uint32_t(2)); }); });
}
}
for (Walk t72260(q2_38078); t72260.next();) { Value p_38079 = t72260.now();
for (Walk t72261(({ const Value t72263[] = {p_38079, get(st4_38060, NM(154), SITE(45017)), Value(0.0)}; call(G.puffs3_3691, undefined, t72263, uint32_t(3)); })); t72261.next();) { const Value t72262 = listOf(t72261.now()); Value dx_38080 = element(t72262, 0.0); Value y_38081 = element(t72262, 1.0); Value r_38082 = element(t72262, 2.0); Value a2_38083 = element(t72262, 3.0);
{
Value w_38084 = ({ const Value t72264 = get(A3_38059, NM(1471), SITE(45018)); ({ const Value t72265[] = {add(({ Value t72266 = get(m3_38061, NM(78), SITE(45019)); add(t72266, get(p_38079, NM(114), SITE(45020))); }), dx_38080), (less(s2_38076, Value(0.0), 0) ? Value(({ double t72267 = (G.EL2_3891 - 0.15); (t72267 - num(get(p_38079, NM(248), SITE(45021)))); })) : ({ double t72268 = (G.ER2_3892 + 0.15); add(Value(t72268), get(p_38079, NM(248), SITE(45022))); })), y_38081}; invoke(t72264, NM(975), SITE(45023), t72265, uint32_t(3)); }); });
(void)({ const Value t72269 = l_38064; ({ const Value t72270[] = {listed({Value(({ Value t72271 = element(w_38084, 0.0); (num(t72271) - num(element(e_38065, 0.0))); })), Value(({ Value t72272 = element(w_38084, 1.0); (num(t72272) - num(element(e_38065, 1.0))); })), Value(({ Value t72273 = element(w_38084, 2.0); (num(t72273) - num(element(e_38065, 2.0))); })), r_38082, f4561(get(p_38079, NM(160), SITE(45024)), L3_38066), a2_38083})}; invoke(t72269, NM(2), SITE(45025), t72270, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_38064, SITE(45026)))) {
return undefined;
}
Value g_38069 = get(get(A3_38059, NM(339), SITE(45027)), NM(266), SITE(45028)); Value X_38070 = get(A3_38059, NM(1508), SITE(45029)); Value b_38071 = ({ const Value t72275 = A3_38059; Value t72274 = get(t72275, NM(1828), SITE(45030)); if (!truthy(t72274)) { t72274 = ({ const Value t72276[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(540), SITE(45032)), t72276, uint32_t(1)); }); set(t72275, NM(1828), t72274, SITE(45031)); } t72274; });
double j_38072 = 0.0;
for (Walk t72277(({ const Value t72279 = l_38064; ({ const Value t72280[] = {Value(0.0), Value(160.0)}; invoke(t72279, NM(232), SITE(45033), t72280, uint32_t(2)); }); })); t72277.next();) { const Value t72278 = listOf(t72277.now()); Value x_38085 = element(t72278, 0.0); Value y_38086 = element(t72278, 1.0); Value z_38087 = element(t72278, 2.0); Value r_38088 = element(t72278, 3.0); Value c2_38089 = element(t72278, 4.0); Value a2_38090 = element(t72278, 5.0);
for (Walk t72281(G.CORNER2_3889); t72281.next();) { const Value t72282 = listOf(t72281.now()); Value u_38091 = element(t72282, 0.0); Value v_38092 = element(t72282, 1.0);
{
(void)({ double t72285 = ({ const double t72283 = j_38072; j_38072 = (t72283 + 1.0); t72283; }); ({ const Value t72284 = add(x_38085, Value(((num(element(X_38070, 0.0)) * num(u_38091)) * num(r_38088)))); put(b_38071, Value(t72285), t72284); t72284; }); });
(void)({ double t72288 = ({ const double t72286 = j_38072; j_38072 = (t72286 + 1.0); t72286; }); ({ const Value t72287 = add(y_38086, Value((num(v_38092) * num(r_38088)))); put(b_38071, Value(t72288), t72287); t72287; }); });
(void)({ double t72291 = ({ const double t72289 = j_38072; j_38072 = (t72289 + 1.0); t72289; }); ({ const Value t72290 = add(z_38087, Value(((num(element(X_38070, 2.0)) * num(u_38091)) * num(r_38088)))); put(b_38071, Value(t72291), t72290); t72290; }); });
(void)({ const Value t72293 = u_38091; put(b_38071, Value(({ const double t72292 = j_38072; j_38072 = (t72292 + 1.0); t72292; })), t72293); t72293; });
(void)({ const Value t72295 = v_38092; put(b_38071, Value(({ const double t72294 = j_38072; j_38072 = (t72294 + 1.0); t72294; })), t72295); t72295; });
(void)({ double t72298 = ({ const double t72296 = j_38072; j_38072 = (t72296 + 1.0); t72296; }); ({ const Value t72297 = element(c2_38089, 0.0); put(b_38071, Value(t72298), t72297); t72297; }); });
(void)({ double t72301 = ({ const double t72299 = j_38072; j_38072 = (t72299 + 1.0); t72299; }); ({ const Value t72300 = element(c2_38089, 1.0); put(b_38071, Value(t72301), t72300); t72300; }); });
(void)({ double t72304 = ({ const double t72302 = j_38072; j_38072 = (t72302 + 1.0); t72302; }); ({ const Value t72303 = element(c2_38089, 2.0); put(b_38071, Value(t72304), t72303); t72303; }); });
(void)({ const Value t72306 = a2_38090; put(b_38071, Value(({ const double t72305 = j_38072; j_38072 = (t72305 + 1.0); t72305; })), t72306); t72306; });
}
}
}
(void)({ const Value t72307 = g_38069; ({ const Value t72308[] = {get(g_38069, NM(1736), SITE(45034))}; invoke(t72307, NM(1737), SITE(45035), t72308, uint32_t(1)); }); });
(void)({ const Value t72309 = g_38069; ({ const Value t72310[] = {Value(false)}; invoke(t72309, NM(1738), SITE(45036), t72310, uint32_t(1)); }); });
(void)({ const Value t72311 = get(A3_38059, NM(339), SITE(45037)); ({ const Value t72312[] = {TX(2452)}; invoke(t72311, NM(760), SITE(45038), t72312, uint32_t(1)); }); });
(void)({ const Value t72313 = g_38069; ({ const Value t72314[] = {element(get(get(get(get(get(A3_38059, NM(339), SITE(45039)), NM(254), SITE(45040)), NM(572), SITE(45041)), NM(569), SITE(45042)), NM(54), SITE(45043)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72313, NM(1739), SITE(45044), t72314, uint32_t(4)); }); });
(void)({ const Value t72315 = get(A3_38059, NM(339), SITE(45045)); ({ const Value t72316[] = {TX(2452), b_38071, Value(j_38072)}; invoke(t72315, NM(942), SITE(45046), t72316, uint32_t(3)); }); });
(void)({ const Value t72317 = g_38069; ({ const Value t72318[] = {Value(true)}; invoke(t72317, NM(1738), SITE(45047), t72318, uint32_t(1)); }); });
return undefined;
}
Value w4560(const Call& c) { (void)c;  return Value(f4560(c[0], c[1])); }
// W9 115531
Value f4631(double i2_38514, double j_38515, double s0_38456, Value l_38468, Value P15_38451, Value N8_38502) { 
return listed({Value((f4629(i2_38514, s0_38456, l_38468, P15_38451) * 0.9)), Value((num(f4630(i2_38514, j_38515, l_38468, N8_38502)) * 1.5))});
}
// G17 115536
Value f4635(double i2_38528, double y_38529, Value side7_38462, double s0_38456, Value l_38468, Value P15_38451) { 
return listed({Value(f4629(i2_38528, s0_38456, l_38468, P15_38451)), Value((num(side7_38462) * y_38529))});
}
// front 118594
Value w4668(const Call& c) { (void)c;   const Value front6_38700 = c.fn->held_()[0]; const Value base10_38689 = c.fn->held_()[1]; const double N8_38693 = num(c.fn->held_()[2]);  Value y_38722 = c[0]; 
return f4661(front6_38700, y_38722, base10_38689, N8_38693);
}
// sheetOf2 119321
Value f4810(Value q2_39488, Value sx_39489, double i_39490, double j_39491, Box* trim_39071, Value E2_39069, Value kind3_39340, double M7_39323, Value skin3_39339, Value own9_39076, double zH_39102, Value bay4_39319, Value Hd_39100, Value uH_39107, Value put7_39121, Value V5_39120, Value len2_39081, double kS_39083, double S37_39075, double sideY_39084, double TT_39077, double tw_39085, double kE_39087, double th2_39086) { 
if (truthy(({ const Value t74883 = ({ const Value t74870 = ({ const Value t74869 = trim_39071->v; !truthy(t74869) ? t74869 : get(E2_39069, NM(970), SITE(46552)); }); !truthy(t74870) ? t74870 : Value(!truthy(element(kind3_39340, i_39490))); }); !truthy(t74883) ? t74883 : Value(((j_39491 >= M7_39323) ? ({ Value t74873 = element(get(element(q2_39488, 0.0), NM(254), SITE(46553)), 2.0); less(t74873, element(({ const Value t74871 = get(E2_39069, NM(970), SITE(46554)); ({ const Value t74872[] = {Value((-1.0))}; invoke(t74871, NM(54), SITE(46555), t74872, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t74876 = element(get(element(q2_39488, 2.0), NM(254), SITE(46556)), 2.0); less(t74876, Value((num(element(({ const Value t74874 = get(E2_39069, NM(970), SITE(46557)); ({ const Value t74875[] = {Value((-1.0))}; invoke(t74874, NM(54), SITE(46558), t74875, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t74879 = element(get(element(q2_39488, 0.0), NM(254), SITE(46559)), 1.0); less(t74879, Value((num(({ const Value t74878 = ({ const Value t74877 = get(E2_39069, NM(529), SITE(46560)); truthy(t74877) ? t74877 : get(E2_39069, NM(812), SITE(46561)); }); truthy(t74878) ? t74878 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t74882 = element(get(element(q2_39488, 3.0), NM(254), SITE(46562)), 1.0); less(t74882, Value((num(({ const Value t74881 = ({ const Value t74880 = get(E2_39069, NM(529), SITE(46563)); truthy(t74880) ? t74880 : get(E2_39069, NM(812), SITE(46564)); }); truthy(t74881) ? t74881 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t74884 = listOf(f4669(q2_39488, Value(function(w4811, "", 1, {E2_39069}, 2)))); Value a3_39494 = element(t74884, 0.0); Value r4_39495 = element(t74884, 1.0);
(void)f4803(a3_39494, Value(0.0), sx_39489, Value(2.0), E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
return f4803(r4_39495, Value(0.0), sx_39489, Value(1.0), E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
}
}
if ((j_39491 >= M7_39323)) {
return f4803(q2_39488, element(kind3_39340, i_39490), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
}
const Value t74885 = listOf(f4669(q2_39488, Value(function(w4812, "", 1, {skin3_39339}, 2)))); Value a2_39492 = element(t74885, 0.0); Value r_39493 = element(t74885, 1.0);
(void)f4803(a2_39492, Value(1.0), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
if (!truthy(r_39493)) {
return undefined;
}
(void)({ const Value t74886 = ({ Value t74888 = r_39493; f4669(t74888, Value(function(w4813, "", 1, {skin3_39339}, 2))); }); const Value t74887 = listOf(t74886); a2_39492 = element(t74887, 0.0); r_39493 = element(t74887, 1.0); t74886; });
(void)f4803(a2_39492, Value(2.0), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
if (!truthy(r_39493)) {
return undefined;
}
if (truthy(({ const Value t74891 = ({ const Value t74890 = ({ const Value t74889 = own9_39076; !truthy(t74889) ? t74889 : get(get(E2_39069, NM(1318), SITE(46565)), NM(1867), SITE(46566)); }); !truthy(t74890) ? t74890 : Value((j_39491 >= (M7_39323 - num(get(get(E2_39069, NM(1318), SITE(46567)), NM(1867), SITE(46568)))))); }); !truthy(t74891) ? t74891 : Value(less(element(get(element(r_39493, 0.0), NM(254), SITE(46569)), 2.0), Value(zH_39102), 1)); }))) {
return f4803(r_39493, Value(0.0), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
}
(void)({ const Value t74892 = ({ Value t74894 = r_39493; f4669(t74894, Value(function(w4814, "", 1, {skin3_39339}, 2))); }); const Value t74893 = listOf(t74892); a2_39492 = element(t74893, 0.0); r_39493 = element(t74893, 1.0); t74892; });
(void)({ Value t74895 = a2_39492; f4803(t74895, element(kind3_39340, i_39490), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086); });
(void)f4803(r_39493, Value(3.0), sx_39489, undefined, E2_39069, trim_39071, bay4_39319, Hd_39100, zH_39102, uH_39107, put7_39121, V5_39120, len2_39081, kS_39083, S37_39075, sideY_39084, TT_39077, tw_39085, kE_39087, th2_39086);
return undefined;
}
// P15 119495
Value f4853(double e_39732, double g_39733, Value R5_39729, Value x02_39727, Value H6_39726, Value z0_39728) { 
double v_39734 = ((e_39732 / 8.0) * M_PI); double h5_39735 = (((g_39733 / 14.0) * 2.0) * M_PI); Value n4_39736 = listed({Value((std::sin(v_39734) * std::sin(h5_39735))), Value((-std::cos(v_39734))), Value((std::sin(v_39734) * std::cos(h5_39735)))});
return listed({listed({add(Value(({ Value t75040 = element(n4_39736, 0.0); (num(t75040) * num(element(R5_39729, 0.0))); })), x02_39727), ({ Value t75042 = get(H6_39726, NM(8), SITE(46628)); add(t75042, Value(({ Value t75041 = element(n4_39736, 1.0); (num(t75041) * num(element(R5_39729, 1.0))); }))); }), add(z0_39728, Value(({ Value t75043 = element(n4_39736, 2.0); (num(t75043) * num(element(R5_39729, 2.0))); })))}), n4_39736});
}
// function 119955
Value w4921(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_40132 = c.fn->held_()[0]; const Value v_40133 = c.fn->held_()[1]; const Value q2_40116 = c.fn->held_()[2]; const double at15_40137 = num(c.fn->held_()[3]);   
(void)({ const Value t75420[] = {P15_40132, Value((num(element(v_40133, 1.0)) * 0.5)), add(element(v_40133, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_4036, undefined, t75420, uint32_t(5)); });
if (truthy(get(q2_40116, NM(1876), SITE(46811)))) { (void)({ const Value t75421 = q2_40116; ({ const Value t75422[] = {P15_40132}; invoke(t75421, NM(1876), SITE(46812), t75422, uint32_t(1)); }); });
 } else { (void)({ Value t75424 = ({ const Value t75423[] = {element(v_40133, 0.0), element(v_40133, 2.0), Value(0.62)}; call(G.I_4023, undefined, t75423, uint32_t(3)); }); Value t75425 = ({ 0.0; undefined; }); f4923(P15_40132, Value((at15_40137 * 1.06)), t75424, 1.0, TX(2581), t75425, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// function 121983
Value w4938(const Call& c) { (void)c;     Value v_40205 = c[0]; 
return add(v_40205, Value(((255.0 - num(v_40205)) * 0.28)));
}
// monowheel 124165
Value f4960(Value P15_40344, double front6_40345) { Globals& G = *now_; 
double r_40346 = 98.0; Value d_40347 = ({ const Value t76154[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_40346)), Value(7.5)}; call(G.bx2_4025, undefined, t76154, uint32_t(5)); });
Value b_40348 = ({ const Value t76155[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_4024, undefined, t76155, uint32_t(6)); });
if (!truthy(get(get(P15_40344, NM(143), SITE(47109)), NM(720), SITE(47110)))) {
{
Value c2_40349 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t76156 = P15_40344; ({ const Value t76157[] = {TX(2634), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t76156, NM(570), SITE(47111), t76157, uint32_t(4)); }); });
(void)({ const Value t76158 = P15_40344; ({ const Value t76159[] = {({ const Value t76160[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx2_4025, undefined, t76160, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t76158, NM(127), SITE(47112), t76159, uint32_t(2)); }); });
(void)({ const Value t76161 = P15_40344; ({ const Value t76162[] = {({ const Value t76163[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_4024, undefined, t76163, uint32_t(4)); }), c2_40349}; invoke(t76161, NM(127), SITE(47113), t76162, uint32_t(2)); }); });
(void)({ const Value t76164 = P15_40344; ({ const Value t76165[] = {TX(2635), Value(8.0), c2_40349, Value(1.0)}; invoke(t76164, NM(570), SITE(47114), t76165, uint32_t(4)); }); });
(void)({ const Value t76166 = P15_40344; ({ const Value t76167[] = {({ const Value t76168[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov2_4026, undefined, t76168, uint32_t(3)); }), TX(2581)}; invoke(t76166, NM(127), SITE(47115), t76167, uint32_t(2)); }); });
}
}
(void)({ const Value t76169 = P15_40344; ({ const Value t76170[] = {b_40348, TX(387)}; invoke(t76169, NM(202), SITE(47116), t76170, uint32_t(2)); }); });
(void)({ const Value t76171 = P15_40344; ({ const Value t76172[] = {b_40348, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_4033, Value(0.45)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.28)})})}; invoke(t76171, NM(266), SITE(47117), t76172, uint32_t(4)); }); });
(void)({ const Value t76173 = P15_40344; ({ const Value t76174[] = {b_40348, Value(0.6), TX(2576), Value(0.7)}; invoke(t76173, NM(204), SITE(47118), t76174, uint32_t(4)); }); });
if (!truthy(get(get(P15_40344, NM(143), SITE(47119)), NM(720), SITE(47120)))) {
{
(void)({ const Value t76175 = P15_40344; ({ const Value t76176[] = {({ const Value t76177[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4026, undefined, t76177, uint32_t(4)); }), TX(2632)}; invoke(t76175, NM(202), SITE(47121), t76176, uint32_t(2)); }); });
if (truthy(front6_40345)) {
(void)({ const Value t76178 = P15_40344; ({ const Value t76179[] = {({ const Value t76180[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov2_4026, undefined, t76180, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t76178, NM(202), SITE(47122), t76179, uint32_t(2)); }); });
}
(void)({ const Value t76181 = P15_40344; ({ const Value t76182[] = {({ const Value t76183[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4026, undefined, t76183, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t76181, NM(266), SITE(47123), t76182, uint32_t(4)); }); });
(void)({ const Value t76184 = P15_40344; ({ const Value t76185[] = {({ const Value t76186[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov2_4026, undefined, t76186, uint32_t(4)); }), Value(0.5), TX(242), Value(0.6)}; invoke(t76184, NM(204), SITE(47124), t76185, uint32_t(4)); }); });
}
}
(void)({ const Value t76187 = P15_40344; ({ const Value t76188[] = {d_40347, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t76187, NM(202), SITE(47125), t76188, uint32_t(2)); }); });
(void)({ const Value t76189 = P15_40344; ({ const Value t76190[] = {d_40347, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(263), Value(0.1)}), listed({Value(0.7), TX(263), Value(0.02)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t76189, NM(1868), SITE(47126), t76190, uint32_t(4)); }); });
{ double y_40350 = 8.0;
for (; (y_40350 < 192.0); (void)(y_40350 = (y_40350 + 9.0))) {
(void)({ const Value t76192 = P15_40344; ({ const Value t76193[] = {glue({TX(2636), Value(y_40350), TX(2601), Value((y_40350 + 4.0)), TX(2637), Value(y_40350)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t76192, NM(204), SITE(47127), t76193, uint32_t(4)); }); });
} }
(void)({ const Value t76194 = P15_40344; ({ const Value t76195[] = {d_40347, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.3), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t76194, NM(266), SITE(47128), t76195, uint32_t(4)); }); });
(void)({ const Value t76196 = P15_40344; ({ const Value t76197[] = {d_40347, Value(0.7), TX(242), Value(0.8)}; invoke(t76196, NM(204), SITE(47129), t76197, uint32_t(4)); }); });
(void)({ const Value t76198 = P15_40344; ({ const Value t76199[] = {({ const Value t76200[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx2_4025, undefined, t76200, uint32_t(5)); }), TX(242)}; invoke(t76198, NM(127), SITE(47130), t76199, uint32_t(2)); }); });
if (truthy(front6_40345)) {
(void)({ const Value t76201 = P15_40344; ({ const Value t76202[] = {TX(212), ({ const Value t76203[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx2_4025, undefined, t76203, uint32_t(5)); })}; invoke(t76201, NM(287), SITE(47131), t76202, uint32_t(2)); }); });
} else {
(void)({ const Value t76204 = P15_40344; ({ const Value t76205[] = {TX(47), ({ const Value t76206[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx2_4025, undefined, t76206, uint32_t(5)); })}; invoke(t76204, NM(287), SITE(47132), t76205, uint32_t(2)); }); });
}
(void)({ const Value t76207 = P15_40344; ({ const Value t76208[] = {TX(1937), ({ const Value t76209[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx2_4025, undefined, t76209, uint32_t(5)); })}; invoke(t76207, NM(287), SITE(47133), t76208, uint32_t(2)); }); });
return undefined;
}
// door4 158746
Value f5189(Value s2_41946, Value c2_41947, Box* cap4_41808, Box* stamp3_41790, Box* die2_41796) { Globals& G = *now_; 
if (truthy(({ const Value t79289 = get(c2_41947, NM(2030), SITE(49330)); truthy(t79289) ? t79289 : Value((less(get(c2_41947, NM(141), SITE(49331)), Value((-10.0)), 1) && !truthy(({ const Value t79287 = ({ Arr* t79282 = array(2); spread(t79282, ({ const Value t79283 = global(NM(51), SITE(49332)); ({ const Value t79284[] = {G.KITS_122}; invoke(t79283, NM(1333), SITE(49333), t79284, uint32_t(1)); }); })); spread(t79282, ({ const Value t79285 = global(NM(51), SITE(49334)); ({ const Value t79286[] = {G.DOOMED_123}; invoke(t79285, NM(1333), SITE(49335), t79286, uint32_t(1)); }); })); Value{t79282}; }); ({ const Value t79288[] = {Value(function(w5190, "", 1, {c2_41947}, 2))}; invoke(t79287, NM(56), SITE(49336), t79288, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_41948 = ({ const Value t79290[] = {get(c2_41947, NM(141), SITE(49337))}; call(G.kitOf_124, undefined, t79290, uint32_t(1)); }); Value off3_41949 = (!truthy(f5215(s2_41946, c2_41947, stamp3_41790)) ? TX(2883) : TX(2));
if (truthy(k_41948)) {
return listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2884), listed({TX(1441), Value(toStr(get(c2_41947, NM(50), SITE(49338))))}), glue({({ const Value t79291[] = {get(element(G.KITS_122, k_41948), NM(1235), SITE(49339))}; call(cap4_41808->v, undefined, t79291, uint32_t(1)); }), TX(2885)}), off3_41949})})})});
}
Value l_41950 = ({ const Value t79294 = ({ const Value t79292 = global(NM(51), SITE(49340)); ({ const Value t79293[] = {G.KITS_122}; invoke(t79292, NM(469), SITE(49341), t79293, uint32_t(1)); }); }); ({ const Value t79295[] = {Value(function(w5191, "", 1, {c2_41947, s2_41946}, 2))}; invoke(t79294, NM(53), SITE(49342), t79295, uint32_t(1)); }); }); Value d_41951 = f5226(s2_41946, c2_41947, die2_41796); Value more8_41952 = ({ const Value t79298 = ({ const Value t79296 = global(NM(51), SITE(49343)); ({ const Value t79297[] = {G.KITS_122}; invoke(t79296, NM(469), SITE(49344), t79297, uint32_t(1)); }); }); ({ const Value t79299[] = {Value(function(w5192, "", 1, {c2_41947, s2_41946}, 2))}; invoke(t79298, NM(56), SITE(49345), t79299, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_41950, SITE(49346))) && !truthy(d_41951)) && !truthy(more8_41952))) {
return Value(array());
}
return listed({made(SHAPE(748), {TX(2), listed({made(SHAPE(749), {TX(2884), listed({TX(1441), Value(toStr(get(c2_41947, NM(50), SITE(49347))))}), ({ const Value t79305 = ({ const Value t79303 = ({ Arr* t79300 = array(2); spread(t79300, ({ const Value t79301 = l_41950; ({ const Value t79302[] = {Value(function(w5193, "", 1, {}, 2))}; invoke(t79301, NM(16), SITE(49348), t79302, uint32_t(1)); }); })); spread(t79300, (truthy(d_41951) ? listed({get(element(G.DOOMED_123, d_41951), NM(65), SITE(49349))}) : Value(array()))); Value{t79300}; }); ({ const Value t79304[] = {TX(2834)}; invoke(t79303, NM(17), SITE(49350), t79304, uint32_t(1)); }); }); truthy(t79305) ? t79305 : TX(2886); }), off3_41949})})})});
}
Value w5189(const Call& c) { (void)c; Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_41796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5189(c[0], c[1], cap4_41808, stamp3_41790, die2_41796)); }
// function 158369
Value w5225(const Call& c) { (void)c;   const Value gone2_42042 = c.fn->held_()[0];  Value k_42047 = c[0]; 
return Value(!truthy(({ const Value t79552 = gone2_42042; ({ const Value t79553[] = {k_42047}; invoke(t79552, NM(306), SITE(49628), t79553, uint32_t(1)); }); })));
}
// function 158807
Value w5282(const Call& c) { (void)c;     Value t2_42182 = c[0]; 
return made(SHAPE(751), {get(t2_42182, NM(65), SITE(49979)), get(t2_42182, NM(39), SITE(49980)), Value(array())});
}
// hear2 159888
Value f5296(Value s2_42254, Box* ctx_42198, Box* n3_42197, Value D10_42196) { Globals& G = *now_; 
Value st4_42255 = get(s2_42254, NM(2062), SITE(50108));
if (!truthy(st4_42255)) {
return undefined;
}
Value x_42256 = f5308(s2_42254, n3_42197, D10_42196);
(void)({ const Value t80082 = TX(2); set(st4_42255, NM(1108), t80082, SITE(50109)); t80082; });
if (less(({ const Value t80083[] = {({ const Value t80084 = get(s2_42254, NM(137), SITE(50110)); truthy(t80084) ? t80084 : Value(1.0); }), get(x_42256, NM(1379), SITE(50111)), get(s2_42254, NM(2036), SITE(50112)), Value(77.0)}; call(G.hash_260, undefined, t80083, uint32_t(4)); }), Value(0.62), 1)) {
return undefined;
}
Value l_42257 = ({ const Value t80085 = G.TALK2_5046; ({ const Value t80086[] = {Value(function(w5297, "", 1, {st4_42255, x_42256}, 2))}; invoke(t80085, NM(53), SITE(50113), t80086, uint32_t(1)); }); });
if (!truthy(lengthOf(l_42257, SITE(50114)))) {
{
if (less(get(x_42256, NM(146), SITE(50115)), Value(40.0), 1)) {
(void)({ const Value t80087 = Value(array()); set(st4_42255, NM(1976), t80087, SITE(50116)); t80087; });
}
return undefined;
}
}
Value near13_42258 = ({ const Value t80088 = l_42257; ({ const Value t80089[] = {Value(function(w5298, "", 1, {}, 2))}; invoke(t80088, NM(53), SITE(50117), t80089, uint32_t(1)); }); }); Value from3_42259 = (truthy(({ const Value t80092 = lengthOf(near13_42258, SITE(50118)); !truthy(t80092) ? t80092 : Value(less(({ const Value t80090[] = {({ const Value t80091 = get(s2_42254, NM(137), SITE(50119)); truthy(t80091) ? t80091 : Value(1.0); }), get(x_42256, NM(1379), SITE(50120)), get(s2_42254, NM(2036), SITE(50121)), Value(78.0)}; call(G.hash_260, undefined, t80090, uint32_t(4)); }), Value(0.7), 0)); })) ? near13_42258 : l_42257); Value t_42260 = element(from3_42259, std::floor(({ Value t80095 = ({ const Value t80093[] = {({ const Value t80094 = get(s2_42254, NM(137), SITE(50122)); truthy(t80094) ? t80094 : Value(1.0); }), get(x_42256, NM(1379), SITE(50123)), get(s2_42254, NM(2036), SITE(50124)), Value(79.0)}; call(G.hash_260, undefined, t80093, uint32_t(4)); }); (num(t80095) * num(lengthOf(from3_42259, SITE(50125)))); })));
(void)({ const Value t80096 = element(t_42260, 0.0); set(st4_42255, NM(1108), t80096, SITE(50126)); t80096; });
(void)({ const Value t80097 = get(st4_42255, NM(1976), SITE(50127)); ({ const Value t80098[] = {element(t_42260, 0.0)}; invoke(t80097, NM(2), SITE(50128), t80098, uint32_t(1)); }); });
return undefined;
}
Value w5296(const Call& c) { (void)c; Box* ctx_42198 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42196 = c.fn->held_()[2]; return Value(f5296(c[0], ctx_42198, n3_42197, D10_42196)); }
// function 160534
Value w5362(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42485 = c.fn->held_()[0];  Value c2_42492 = c[0]; 
return ({ const Value t80723 = ({ const Value t80721[] = {get(c2_42492, NM(141), SITE(50635))}; call(G.roadable_5146, undefined, t80721, uint32_t(1)); }); !truthy(t80723) ? t80723 : ({ const Value t80722[] = {s2_42485, c2_42492}; call(G.ready6_5171, undefined, t80722, uint32_t(2)); }); });
}
// function 160548
Value w5368(const Call& c) { (void)c;   const Value s2_42498 = c.fn->held_()[0]; const Value now4_42500 = c.fn->held_()[1];  Value id_42505 = c[0]; 
return Value(less(get(element(get(s2_42498, NM(2029), SITE(50690)), id_42505), NM(581), SITE(50691)), now4_42500, 2));
}
// slow5 160601
Value f5384(Value part2_42555, double v_42556, Value c2_42520) { 
(void)({ const double t81052 = ({ double t81051 = Jmin(num(element(c2_42520, part2_42555)), 2.0); Jmax(t81051, (num(element(c2_42520, part2_42555)) - v_42556)); }); put(c2_42520, part2_42555, Value(t81052)); t81052; });
return undefined;
}
// function 160779
Value w5403(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42600 = c.fn->held_()[0]; const Value s2_42598 = c.fn->held_()[1];  Value i_42611 = c[0]; 
return Value(((!equal(i_42611, Value(15.0)) && ({ Value t81208 = get(element(G.CARS4_5070, i_42611), NM(2026), SITE(51080)); less(t81208, add(t_42600, Value(1.0)), 2); })) && (less(get(element(G.CARS4_5070, i_42611), NM(2094), SITE(51081)), Value(60000.0), 0) || less(get(s2_42598, NM(65), SITE(51082)), Value(35.0), 3))));
}
// offer 160806
Value f5408(Value s2_42619, Value id_42620, Value car3_42621) { Globals& G = *now_; 
Value r_42622 = element(G.RIVALS_5123, id_42620); Value m3_42623 = element(get(s2_42619, NM(2029), SITE(51089)), id_42620); double theirs_42624 = ({ Value t81216 = element(get(({ Value t81215 = G.T4_5075; element(t81215, get(r_42622, NM(141), SITE(51090))); }), NM(1938), SITE(51091)), 0.0); (num(t81216) * num(get(r_42622, NM(706), SITE(51092)))); }); Value thinks_42625 = ({ const Value t81220 = ({ const Value t81217[] = {s2_42619, get(car3_42621, NM(141), SITE(51093)), Value(0.0)}; call(G.shownPace_5233, undefined, t81217, uint32_t(3)); }); !t81220.none() ? t81220 : Value(({ double t81219 = f5343(car3_42621, Value(0.0), undefined); (t81219 * num(({ const Value t81218[] = {s2_42619, Value(0.975), Value(1.03)}; call(G.between5_5065, undefined, t81218, uint32_t(3)); }))); })); }); Value start3_42626 = ({ const Value t81221[] = {({ const Value t81222[] = {Value(({ double t81226 = ({ double t81224 = (num(thinks_42625) - theirs_42624); (t81224 - num(({ const Value t81223[] = {id_42620, m3_42623, s2_42619}; call(G.edgeOf4_5125, undefined, t81223, uint32_t(3)); }))); }); (t81226 + (0.05 * num(({ const Value t81225[] = {s2_42619}; call(G.bell4_5063, undefined, t81225, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp31_5055, undefined, t81222, uint32_t(3)); })}; call(G.r2_5056, undefined, t81221, uint32_t(1)); }); Value says_42627 = ({ const Value t81227[] = {({ double t81228 = (theirs_42624 - num(get(r_42622, NM(217), SITE(51094)))); add(Value(t81228), get(r_42622, NM(2164), SITE(51095))); })}; call(G.r2_5056, undefined, t81227, uint32_t(1)); });
double stake2_42628 = Jmax(50.0, num(({ const Value t81229[] = {Value(({ Value t81233 = get(m3_42623, NM(2097), SITE(51096)); Jmin(num(t81233), ({ double t81232 = ({ Value t81231 = ({ const Value t81230[] = {s2_42619, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_5064, undefined, t81230, uint32_t(2)); }); (num(t81231) * (1.0 + (num(get(s2_42619, NM(65), SITE(51097))) / 60.0))); }); (t81232 * (less(get(m3_42623, NM(2120), SITE(51098)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_5060, undefined, t81229, uint32_t(1)); }))); Value pink_42629 = ({ const Value t81241 = ({ const Value t81237 = ({ const bool t81236 = (((less(get(m3_42623, NM(2120), SITE(51099)), Value(4.0), 3) && less(get(m3_42623, NM(4), SITE(51100)), Value(2.0), 3)) && less(get(m3_42623, NM(204), SITE(51101)), Value(2.0), 3)) && !truthy(({ Value t81234 = get(s2_42619, NM(2006), SITE(51102)); element(t81234, add(TX(2142), get(s2_42619, NM(422), SITE(51103)))); }))); !t81236 ? Value(t81236) : ({ Value t81235 = G.CARS4_5070; element(t81235, get(r_42622, NM(141), SITE(51104))); }); }); !truthy(t81237) ? t81237 : Value(!truthy(get(car3_42621, NM(2165), SITE(51105)))); }); !truthy(t81241) ? t81241 : Value(({ double t81240 = std::fabs(({ double t81239 = f5342(car3_42621); (t81239 - num(get(({ Value t81238 = G.CARS4_5070; element(t81238, get(r_42622, NM(141), SITE(51106))); }), NM(2090), SITE(51107)))); })); (t81240 < (0.35 * f5342(car3_42621))); })); });
return made(SHAPE(822), {id_42620, get(car3_42621, NM(50), SITE(51108)), Value(stake2_42628), Value((Jround((num(start3_42626) * 20.0)) / 20.0)), says_42627, Value(0.0), pink_42629, Value(0.0), ({ const Value t81242[] = {Value((0.1 * num(({ const Value t81243[] = {s2_42619}; call(G.bell4_5063, undefined, t81243, uint32_t(1)); }))))}; call(G.r3_5057, undefined, t81242, uint32_t(1)); })});
}
// function 160856
Value w5415(const Call& c) { (void)c;   const Value n3_42653 = c.fn->held_()[0];  Value x_42654 = c[0]; 
return Value(equal(get(x_42654, NM(1543), SITE(51152)), n3_42653));
}
// function 162913
Value w5536(const Call& c) { (void)c;     Value x_43114 = c[0]; Value y_43115 = c[1]; 
return Value(({ double t83372 = f5343(x_43114, undefined, undefined); (t83372 - f5343(y_43115, undefined, undefined)); }));
}
// function 164020
Value w5641(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43425 = c[0]; 
(void)({ const Value t84109[] = {p2_43425, made(SHAPE(886), {Value(1.0), ({ const Value t84110 = get(s2_43345, NM(2255), SITE(53779)); !t84110.none() ? t84110 : Value(3.0); })})}; call(G.pizza_1802, undefined, t84109, uint32_t(2)); });
return undefined;
}
// at15 165285
Value f5730(Value id_43800, Value P15_43744) { 
return element(get(P15_43744, NM(54), SITE(54262)), id_43800);
}
// function 166953
Value w5850(const Call& c) { (void)c;     Value p2_44229 = c[0]; 
(void)({ const Value t86245 = p2_44229; ({ const Value t86246[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(924), {Value(1.0)})}; invoke(t86245, NM(1072), SITE(54972), t86246, uint32_t(5)); }); });
return undefined;
}
// v10 167565
Value f5911(Value p_44347, Value s2_44348) { Globals& G = *now_; if (missing(s2_44348)) s2_44348 = Value(object()); 
(void)f1863(p_44347, Value(5.0), made(SHAPE(359), {Value(0.0), TX(464)}));
double a2_44349 = (-0.4175);
(void)({ const Value t86615 = p_44347; ({ const Value t86616[] = {Value((a2_44349 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4407), Value(0.0)}; invoke(t86615, NM(158), SITE(55179), t86616, uint32_t(6)); }); });
for (Walk t86617(listed({Value(1.0), Value(0.0)})); t86617.next();) { Value far7_44353 = t86617.now();
{ double q2_44354 = 0.0;
for (; (q2_44354 < 5.0); (q2_44354 = (q2_44354 + 1.0))) {
{
double x_44355 = ({ double t86619 = f5912(q2_44354, a2_44349); (t86619 + (truthy(far7_44353) ? 0.05 : 0.0)); }); double y_44356 = (truthy(far7_44353) ? 0.515 : 0.49); Value c2_44357 = (truthy(far7_44353) ? TX(4408) : TX(1747)); double h4_44358 = 0.115;
(void)({ const Value t86620 = p_44347; ({ const Value t86621[] = {glue({TX(260), Value((x_44355 - 0.02)), TX(231), Value(y_44356), TX(462), Value((x_44355 - 0.02)), TX(231), Value((y_44356 + (h4_44358 * 0.6))), TX(231), Value((x_44355 - 0.036)), TX(231), Value((y_44356 + h4_44358)), TX(1970), Value((x_44355 + 0.036)), TX(462), Value((x_44355 + 0.02)), TX(231), Value((y_44356 + (h4_44358 * 0.6))), TX(231), Value((x_44355 + 0.02)), TX(231), Value(y_44356), TX(3766)}), ({ const Value t86622 = p_44347; ({ const Value t86623[] = {Value((x_44355 - 0.036)), Value(0.0), Value((x_44355 + 0.036)), Value(0.0), listed({Value(0.0), TX(1744)}), listed({Value(0.45), c2_44357}), listed({Value(1.0), TX(1765)})}; invoke(t86622, NM(266), SITE(55180), t86623, uint32_t(7)); }); }), G.INK14_5542, Value(0.005)}; invoke(t86620, NM(248), SITE(55181), t86621, uint32_t(4)); }); });
(void)({ const Value t86624 = p_44347; ({ const Value t86625[] = {Value(x_44355), Value((y_44356 + h4_44358)), Value(0.036), Value(0.009), TX(1777), G.INK14_5542, Value(0.004)}; invoke(t86624, NM(247), SITE(55182), t86625, uint32_t(7)); }); });
if ((!truthy(far7_44353) && ((q2_44354 == 1.0) || (q2_44354 == 3.0)))) {
{
(void)({ const Value t86626 = p_44347; ({ const Value t86627[] = {glue({TX(260), Value((x_44355 - 0.031)), TX(231), Value((y_44356 + h4_44358)), TX(462), Value((x_44355 - 0.02)), TX(231), Value(((y_44356 + h4_44358) + 0.02)), TX(231), Value((x_44355 - 0.006)), TX(231), Value(((y_44356 + h4_44358) + 0.012)), TX(462), Value((x_44355 + 0.008)), TX(231), Value(((y_44356 + h4_44358) + 0.026)), TX(231), Value((x_44355 + 0.031)), TX(231), Value((y_44356 + h4_44358)), TX(462), Value(x_44355), TX(231), Value(((y_44356 + h4_44358) - 0.012)), TX(231), Value((x_44355 - 0.031)), TX(231), Value((y_44356 + h4_44358)), TX(3766)}), TX(4409), Value(0.0)}; invoke(t86626, NM(248), SITE(55183), t86627, uint32_t(3)); }); });
(void)({ const Value t86628 = p_44347; ({ const Value t86629[] = {Value((x_44355 + 0.01)), Value(((y_44356 + h4_44358) + 0.008)), Value(0.005), TX(4410), Value(0.0)}; invoke(t86628, NM(143), SITE(55184), t86629, uint32_t(5)); }); });
if ((q2_44354 == 3.0)) {
{
(void)({ const Value t86630 = p_44347; ({ const Value t86631[] = {glue({TX(260), Value(x_44355), TX(231), Value(((y_44356 + h4_44358) + 0.012)), TX(462), Value((x_44355 - 0.006)), TX(231), Value(((y_44356 + h4_44358) + 0.05)), TX(231), Value((x_44355 - 0.024)), TX(231), Value(((y_44356 + h4_44358) + 0.062)), TX(260), Value(x_44355), TX(231), Value(((y_44356 + h4_44358) + 0.012)), TX(462), Value((x_44355 + 0.004)), TX(231), Value(((y_44356 + h4_44358) + 0.04)), TX(231), Value((x_44355 + 0.02)), TX(231), Value(((y_44356 + h4_44358) + 0.046))}), Value(0.0), TX(4411), Value(0.005)}; invoke(t86630, NM(248), SITE(55185), t86631, uint32_t(4)); }); });
}
}
(void)({ const Value t86632 = p_44347; ({ const Value t86633[] = {glue({TX(260), Value((x_44355 - 0.024)), TX(231), Value(((y_44356 + h4_44358) - 0.02)), TX(4412)}), Value(0.0), TX(4409), Value(0.006)}; invoke(t86632, NM(248), SITE(55186), t86633, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t86634 = p_44347; ({ const Value t86635[] = {Value((a2_44349 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1762), Value(0.0)}; invoke(t86634, NM(158), SITE(55187), t86635, uint32_t(6)); }); });
Value R5_44351 = ({ const Value t86636[] = {Value(5.0)}; call(G.rng6_5545, undefined, t86636, uint32_t(1)); });
{ double n3_44359 = 0.0;
for (; (n3_44359 < 16.0); (n3_44359 = (n3_44359 + 1.0))) {
{
double x_44360 = ((a2_44349 + 0.06) + (num(call(R5_44351, undefined, nullptr, uint32_t(0))) * 0.66)); double y_44361 = (0.274 + (num(call(R5_44351, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t86638 = p_44347; ({ const Value t86639[] = {listed({listed({Value(x_44360), Value(y_44361)}), listed({Value(((x_44360 + 0.02) + (num(call(R5_44351, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_44361 + ((num(call(R5_44351, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1798), Value(0.0025)}; invoke(t86638, NM(204), SITE(55188), t86639, uint32_t(3)); }); });
}
} }
for (Walk t86640(listed({listed({Value(0.0), Value((a2_44349 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_44349 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_44349 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_44349 + 0.15)), Value(0.135)})})); t86640.next();) { const Value t86641 = listOf(t86640.now()); Value n3_44362 = element(t86641, 0.0); Value x_44363 = element(t86641, 1.0); Value y_44364 = element(t86641, 2.0);
(void)({ const Value t86642 = p_44347; ({ const Value t86643[] = {x_44363, y_44364, Value(function(w5913, "", 1, {n3_44362}, 2))}; invoke(t86642, NM(458), SITE(55189), t86643, uint32_t(3)); }); });
}
(void)({ const Value t86644 = p_44347; ({ const Value t86645[] = {Value((a2_44349 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1751), Value(0.0), Value(0.008)}; invoke(t86644, NM(158), SITE(55190), t86645, uint32_t(7)); }); });
(void)({ const Value t86646 = p_44347; ({ const Value t86647[] = {Value((a2_44349 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4127), Value(0.0)}; invoke(t86646, NM(158), SITE(55191), t86647, uint32_t(6)); }); });
(void)({ const Value t86648 = p_44347; ({ const Value t86649[] = {glue({TX(260), Value((a2_44349 + 0.31)), TX(4413), Value((a2_44349 + 0.42)), TX(4414)}), Value(0.0), TX(1751), Value(0.007)}; invoke(t86648, NM(248), SITE(55192), t86649, uint32_t(4)); }); });
if ((({ Value t86650 = get(p_44347, NM(164), SITE(55193)); (num(t86650) * num(get(G.Pen2_1764, NM(139), SITE(55194)))); }) > 190.0)) {
(void)({ const Value t86651 = p_44347; ({ const Value t86652[] = {TX(4415), Value((a2_44349 + 0.37)), Value(0.172), Value(0.034), TX(1754), TX(11), Value(600.0)}; invoke(t86651, NM(153), SITE(55195), t86652, uint32_t(7)); }); });
}
return undefined;
}
Value w5911(const Call& c) { (void)c;  return Value(f5911(c[0], c[1])); }
// function 168140
Value w5937(const Call& c) { (void)c;   const Value t_44431 = c.fn->held_()[0]; const Value X_44427 = c.fn->held_()[1]; const Value u_44432 = c.fn->held_()[2];  Value p_44436 = c[0]; 
if (less(t_44431, Value(10.6), 1)) {
(void)({ const Value t86872 = p_44436; ({ const Value t86873[] = {add(X_44427, Value(1.62)), Value(0.0), Value(function(w5938, "", 1, {}, 2))}; invoke(t86872, NM(458), SITE(55289), t86873, uint32_t(3)); }); });
} else {
(void)({ const Value t86874 = p_44436; ({ const Value t86875[] = {X_44427, Value(0.12), Value(function(w5939, "", 1, {u_44432, t_44431}, 2))}; invoke(t86874, NM(458), SITE(55290), t86875, uint32_t(3)); }); });
}
return undefined;
}
// function 168342
Value w5980(const Call& c) { (void)c;     Value p2_44564 = c[0]; 
return ({ const Value t87169 = p2_44564; ({ const Value t87170[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(1712), Value(0.035)}; invoke(t87169, NM(285), SITE(55471), t87170, uint32_t(3)); }); });
}
// fx 168455
Value w6024(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44690 = c.fn->held_()[0]; const double t0_44682 = num(c.fn->held_()[1]); const double x02_44683 = num(c.fn->held_()[2]); const Value G17_44680 = c.fn->held_()[3];  Value x__44697 = c[0]; Value V5_44698 = c[1]; 
if (truthy(({ const Value t87333[] = {t_44690, Value((t0_44682 + 0.28)), Value((t0_44682 + 1.6))}; call(G.on6_5544, undefined, t87333, uint32_t(3)); }))) {
(void)({ const Value t87334[] = {x__44697, ({ const Value t87335 = V5_44698; ({ const Value t87336[] = {add(f6019(t_44690, x02_44683, G17_44680, t0_44682), Value(0.4))}; invoke(t87335, NM(114), SITE(55598), t87336, uint32_t(1)); }); }), Value(({ Value t87337 = get(V5_44698, NM(8), SITE(55599)); (num(t87337) - (0.04 * num(get(V5_44698, NM(164), SITE(55600))))); })), get(V5_44698, NM(164), SITE(55601)), t_44690, Value(16.0), Value(0.9)}; call(G.sparks2_5363, undefined, t87334, uint32_t(7)); });
}
return undefined;
}
// look4 169199
Value f6197(Value c2_45332) { Globals& G = *now_; 
const Value t88505 = c2_45332; needObject(t88505); Value G17_45333 = get(t88505, NM(452), SITE(56329)); Value d_45334 = ({ const Value t88506[] = {G17_45333}; call(G.side6_5608, undefined, t88506, uint32_t(1)); }); double mx_45335 = ({ Value t88508 = ({ const Value t88507[] = {G17_45333}; call(G.lean4_5609, undefined, t88507, uint32_t(1)); }); (num(t88508) - (num(d_45334) * 0.05)); }); bool mix_2_45336 = equal(get(c2_45332, NM(1313), SITE(56330)), TX(2446));
return made(SHAPE(891), {TX(210), listed({Value((mx_45335 - (num(d_45334) * 0.2))), Value(1.1), Value(1.6)}), Value(3.8), listed({Value(0.6), Value(2.6)}), listed({listed({Value(1.0), get(c2_45332, NM(696), SITE(56331)), (mix_2_45336 ? TX(2446) : TX(2458))})}), listed({listed({Value(0.06), TX(4579)}), listed({Value(3.63), TX(4573)})}), Value(function(w6198, "at", 1, {c2_45332, Value(mix_2_45336), Value(mx_45335), d_45334, G17_45333}, 0))});
}
Value w6197(const Call& c) { (void)c;  return Value(f6197(c[0])); }
// function 169240
Value w6208(const Call& c) { (void)c;   const Value X_45375 = c.fn->held_()[0]; const double u_45389 = num(c.fn->held_()[1]); const double jack2_45390 = num(c.fn->held_()[2]); const double F7_45374 = num(c.fn->held_()[3]); const double y02_45376 = num(c.fn->held_()[4]); const double y12_45377 = num(c.fn->held_()[5]); const Value t_45383 = c.fn->held_()[6]; const Value y_45388 = c.fn->held_()[7]; const bool old3_45384 = truthy(c.fn->held_()[8]); const Value i1_45369 = c.fn->held_()[9]; const Value i2_45370 = c.fn->held_()[10]; const Value c2_45368 = c.fn->held_()[11]; const Value G17_45371 = c.fn->held_()[12];  Value p_45393 = c[0]; 
(void)({ const Value t88593 = p_45393; ({ const Value t88594[] = {add(add(X_45375, Value(u_45389)), Value(jack2_45390)), Value(F7_45374), Value(function(w6209, "", 1, {Value(jack2_45390), Value(y02_45376), Value(y12_45377), t_45383, y_45388, Value(F7_45374)}, 2))}; invoke(t88593, NM(458), SITE(56382), t88594, uint32_t(3)); }); });
(void)({ const Value t88595 = p_45393; ({ const Value t88596[] = {add(X_45375, Value(u_45389)), y_45388, Value(function(w6210, "", 1, {Value(old3_45384), i1_45369, i2_45370, c2_45368, G17_45371}, 2))}; invoke(t88595, NM(458), SITE(56383), t88596, uint32_t(3)); }); });
return undefined;
}
// screenful 181341
Value f6410() { Globals& G = *now_; 
Value k_46231 = (truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0))) ? TX(2) : call(G.muchKey_6217, undefined, nullptr, uint32_t(0))); Value n3_46232 = (truthy(k_46231) ? element(get(G.S36_6039, NM(585), SITE(58060)), k_46231) : Value(0.0)); Value hands2_46233 = ({ const Value t90514 = get(G.body2_6013, NM(18), SITE(58061)); ({ const Value t90515[] = {TX(4821)}; invoke(t90514, NM(2414), SITE(58062), t90515, uint32_t(1)); }); }); Value see3_46234 = (truthy(({ const bool t90516 = !truthy(k_46231); t90516 ? Value(t90516) : hands2_46233; })) ? Value(0.0) : (equal(n3_46232, Value(3.0)) ? Value(2.0) : get(get(G.S36_6039, NM(2427), SITE(58063)), NM(1023), SITE(58064)))); Value veil4_46235 = ({ const Value t90523 = ({ const Value t90520 = ({ const bool t90517 = ((equal(see3_46234, Value(2.0)) && (equal(n3_46232, Value(1.0)) || equal(n3_46232, Value(2.0)))) && equal(get(get(G.S36_6039, NM(2427), SITE(58065)), NM(2428), SITE(58066)), Value(1.0))); !t90517 ? Value(t90517) : get(G.tallScreen_6234, NM(2429), SITE(58067)); }); !truthy(t90520) ? t90520 : Value(!truthy(({ const Value t90518 = get(G.body2_6013, NM(18), SITE(58068)); ({ const Value t90519[] = {TX(4884)}; invoke(t90518, NM(2414), SITE(58069), t90519, uint32_t(1)); }); }))); }); !truthy(t90523) ? t90523 : Value(!truthy(({ const Value t90521 = get(G.body2_6013, NM(18), SITE(58070)); ({ const Value t90522[] = {TX(4885)}; invoke(t90521, NM(2414), SITE(58071), t90522, uint32_t(1)); }); }))); }); bool bare6_46236 = (equal(see3_46234, Value(2.0)) && !truthy(veil4_46235)); Value more8_46237 = ({ const Value t90527 = ({ const bool t90524 = (!truthy(n3_46232) && bare6_46236); !t90524 ? Value(t90524) : get(G.tallScreen_6234, NM(2429), SITE(58072)); }); !truthy(t90527) ? t90527 : ({ const Value t90525 = get(G.body2_6013, NM(18), SITE(58073)); ({ const Value t90526[] = {TX(4885)}; invoke(t90525, NM(2414), SITE(58074), t90526, uint32_t(1)); }); }); }); Value at15_46238 = add(add(add(add(add(add(add(n3_46232, TX(333)), see3_46234), TX(333)), k_46231), Value(bare6_46236)), veil4_46235), more8_46237);
{
(void)({ const Value t90528 = get(G.body2_6013, NM(18), SITE(58075)); ({ const Value t90529[] = {TX(4886), Value(equal(get(G.S36_6039, NM(141), SITE(58076)), Value(12.0)))}; invoke(t90528, NM(19), SITE(58077), t90529, uint32_t(2)); }); });
if (({ bool t90532 = equal(get(G.S36_6039, NM(141), SITE(58078)), Value(15.0)); !equal(Value(t90532), ({ const Value t90530 = get(G.body2_6013, NM(18), SITE(58079)); ({ const Value t90531[] = {TX(4887)}; invoke(t90530, NM(2414), SITE(58080), t90531, uint32_t(1)); }); })); })) {
{
(void)({ const Value t90533 = get(G.body2_6013, NM(18), SITE(58081)); ({ const Value t90534[] = {TX(4887), Value(equal(get(G.S36_6039, NM(141), SITE(58082)), Value(15.0)))}; invoke(t90533, NM(19), SITE(58083), t90534, uint32_t(2)); }); });
(void)({ Value t90537 = G.tour_6330; ({ const double t90536 = ({ const double t90535 = 0.0; set(G.strip4_6031, NM(1733), Value(t90535), SITE(58084)); t90535; }); set(t90537, NM(1733), Value(t90536), SITE(58085)); t90536; }); });
(void)({ Value t90540 = get(G.mini_6027, NM(78), SITE(58088)); ({ const bool t90539 = ({ const bool t90538 = true; set(get(G.tach_6025, NM(78), SITE(58086)), NM(2430), Value(t90538), SITE(58087)); t90538; }); set(t90540, NM(2430), Value(t90539), SITE(58089)); t90539; }); });
}
}
Value r_46239 = ({ const bool t90542 = ((less(global(NM(10), SITE(58090)), Value(520.0), 2) && !equal(get(G.S36_6039, NM(348), SITE(58091)), TX(2273))) && !truthy(call(G.away2_6329, undefined, nullptr, uint32_t(0)))); !t90542 ? Value(t90542) : ({ const Value t90541 = hands2_46233; truthy(t90541) ? t90541 : Value((bare6_46236 && less(n3_46232, Value(3.0), 0))); }); });
if (!equal(r_46239, ({ const Value t90543 = get(G.body2_6013, NM(18), SITE(58092)); ({ const Value t90544[] = {TX(4888)}; invoke(t90543, NM(2414), SITE(58093), t90544, uint32_t(1)); }); }))) {
{
(void)({ const Value t90545 = get(G.body2_6013, NM(18), SITE(58094)); ({ const Value t90546[] = {TX(4888), r_46239}; invoke(t90545, NM(19), SITE(58095), t90546, uint32_t(2)); }); });
(void)({ Value t90549 = G.tour_6330; ({ const double t90548 = ({ const double t90547 = 0.0; set(G.strip4_6031, NM(1733), Value(t90547), SITE(58096)); t90547; }); set(t90549, NM(1733), Value(t90548), SITE(58097)); t90548; }); });
(void)({ Value t90552 = get(G.mini_6027, NM(78), SITE(58100)); ({ const bool t90551 = ({ const bool t90550 = true; set(get(G.tach_6025, NM(78), SITE(58098)), NM(2430), Value(t90550), SITE(58099)); t90550; }); set(t90552, NM(2430), Value(t90551), SITE(58101)); t90551; }); });
}
}
}
if (equal(get(G.screenful_7570, NM(54), SITE(58102)), at15_46238)) {
return undefined;
}
(void)({ const Value t90553 = at15_46238; set(G.screenful_7570, NM(54), t90553, SITE(58103)); t90553; });
(void)({ const Value t90554 = more8_46237; set(G.HUD_66, NM(1652), t90554, SITE(58104)); t90554; });
(void)({ Value t90556 = G.HUD_66; ({ const Value t90555 = (truthy(more8_46237) ? Value(1.0) : n3_46232); set(t90556, NM(249), t90555, SITE(58105)); t90555; }); });
(void)({ Value t90558 = get(G.body2_6013, NM(80), SITE(58107)); ({ const Value t90557 = get(G.HUD_66, NM(249), SITE(58106)); set(t90558, NM(2431), t90557, SITE(58108)); t90557; }); });
(void)({ const Value t90559 = see3_46234; set(get(G.body2_6013, NM(80), SITE(58109)), NM(1363), t90559, SITE(58110)); t90559; });
(void)({ const Value t90560 = get(G.body2_6013, NM(18), SITE(58111)); ({ const Value t90561[] = {TX(1828), Value(bare6_46236)}; invoke(t90560, NM(19), SITE(58112), t90561, uint32_t(2)); }); });
(void)({ const Value t90562 = get(G.body2_6013, NM(18), SITE(58113)); ({ const Value t90563[] = {TX(2471), veil4_46235}; invoke(t90562, NM(19), SITE(58114), t90563, uint32_t(2)); }); });
(void)({ const Value t90564 = get(G.body2_6013, NM(18), SITE(58115)); ({ const Value t90565[] = {TX(4889), get(G.HUD_66, NM(216), SITE(58116))}; invoke(t90564, NM(19), SITE(58117), t90565, uint32_t(2)); }); });
(void)({ const Value t90566 = get(G.body2_6013, NM(18), SITE(58118)); ({ const Value t90567[] = {TX(2810), Value((bare6_46236 && equal(see3_46234, Value(2.0))))}; invoke(t90566, NM(19), SITE(58119), t90567, uint32_t(2)); }); });
(void)({ Value t90570 = get(({ const Value t90568[] = {TX(4890)}; call(G.__6012, undefined, t90568, uint32_t(1)); }), NM(2432), SITE(58120)); ({ const Value t90569 = element(G.MUCH_6216, n3_46232); set(t90570, NM(84), t90569, SITE(58121)); t90569; }); });
(void)({ const Value t90572 = ({ const Value t90571[] = {TX(4890)}; call(G.__6012, undefined, t90571, uint32_t(1)); }); ({ const Value t90573[] = {TX(51), add(TX(4891), element(G.MUCH_6216, n3_46232))}; invoke(t90572, NM(81), SITE(58122), t90573, uint32_t(2)); }); });
(void)({ Value t90576 = G.tour_6330; ({ const double t90575 = ({ const double t90574 = 0.0; set(G.strip4_6031, NM(1733), Value(t90574), SITE(58123)); t90574; }); set(t90576, NM(1733), Value(t90575), SITE(58124)); t90575; }); });
(void)({ Value t90579 = get(G.mini_6027, NM(78), SITE(58127)); ({ const bool t90578 = ({ const bool t90577 = true; set(get(G.tach_6025, NM(78), SITE(58125)), NM(2430), Value(t90577), SITE(58126)); t90577; }); set(t90579, NM(2430), Value(t90578), SITE(58128)); t90578; }); });
return undefined;
}
Value w6410(const Call& c) { (void)c;  return Value(f6410()); }
// begin3 183485
static Sleeper g6463(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t91923 = c[0]; if (t91923.undef()) t91923 = Value(true); Value sound_46410 = t91923; 
if (truthy(get(G.S36_6039, NM(2406), SITE(59643)))) {
co_return undefined;
}
(void)({ const bool t91924 = true; set(G.S36_6039, NM(2406), Value(t91924), SITE(59644)); t91924; });
(void)({ const bool t91926 = true; set(({ const Value t91925[] = {TX(5100)}; call(G.__6012, undefined, t91925, uint32_t(1)); }), NM(1093), Value(t91926), SITE(59645)); t91926; });
(void)({ const Value t91927 = get(G.body2_6013, NM(18), SITE(59646)); ({ const Value t91928[] = {TX(3306)}; invoke(t91927, NM(2444), SITE(59647), t91928, uint32_t(1)); }); });
(void)({ const Value t91929 = G.host3_6020; ({ const Value t91930[] = {TX(5101), made(SHAPE(67), {Value(false)})}; invoke(t91929, NM(2387), SITE(59648), t91930, uint32_t(2)); }); });
if (truthy(sound_46410)) {
{
(void)(co_await Wait{({ const Value t91931 = G.host3_6020; invoke(t91931, NM(2493), SITE(59649), nullptr, uint32_t(0)); })});
(void)({ const bool t91932 = true; set(G.pa_6021, NM(1635), Value(t91932), SITE(59650)); t91932; });
(void)({ const Value t91934 = ({ const Value t91933 = G.stand7_6022; invoke(t91933, NM(738), SITE(59651), nullptr, uint32_t(0)); }); ({ const Value t91935[] = {G.sets_7554}; invoke(t91934, NM(1255), SITE(59652), t91935, uint32_t(1)); }); });
}
}
{ bool t91938 = false; Value t91937; try {
(void)({ Value t91944 = G.S36_6039; ({ const Value t91943 = (co_await Wait{({ Value t91940; t91940 = ({ const Value t91941 = get(global(NM(2494), SITE(59653)), NM(2495), SITE(59654)); if (t91941.none()) goto L91939; ({ const Value t91942[] = {TX(465)}; invoke(t91941, NM(2496), SITE(59655), t91942, uint32_t(1)); }); }); L91939: t91940; })}); set(t91944, NM(1119), t91943, SITE(59656)); t91943; }); });
}
 catch (Thrown& t91936) { t91938 = true; t91937 = t91936.v; } if (t91938) { 
} }
co_return undefined;
}
Value w6463(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6463(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear 464
Value w6527(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t92345 = Value(object()); set(self, NM(265), t92345, SITE(60089)); t92345; });
return undefined;
}
// wide4 1061
Value f6628(Value v_46933, Value dec_46929, double dot3_46926, double minus_46927, double n3_46925) { Globals& G = *now_; 
Value s2_46934 = ({ const Value t93187[] = {v_46933, dec_46929}; call(G.fix_32, undefined, t93187, uint32_t(2)); });
return ({ const Value t93189 = ({ Arr* t93188 = array(1); spread(t93188, s2_46934); Value{t93188}; }); ({ const Value t93190[] = {Value(function(w6629, "", 2, {Value(dot3_46926), Value(minus_46927), Value(n3_46925)}, 2)), Value(0.0)}; invoke(t93189, NM(470), SITE(60873), t93190, uint32_t(2)); }); });
}
// pos 1095
double f6634(Value q2_46966, Value low9_46954, Value top3_46951, Value cw_46916) { Globals& G = *now_; 
return (num(({ const Value t93239[] = {Value(({ double t93240 = (num(q2_46966) - num(low9_46954)); (t93240 / (num(top3_46951) - num(low9_46954))); }))}; call(G.clamp_34, undefined, t93239, uint32_t(1)); })) * num(cw_46916));
}
// wide4 1477
double f6687(Value s2_47270, Value st4_47253, Value r_47246, Value fit4_47258, double H6_47264) { 
Value e_47271 = ({ const Value t93796 = get(st4_47253, NM(4), SITE(61387)); !t93796.none() ? t93796 : Value(0.6); }); Value g_47272 = ({ const Value t93797 = get(st4_47253, NM(330), SITE(61388)); !t93797.none() ? t93797 : Value(0.24); });
Value w_47273 = Value((-num(g_47272)));
for (Walk t93798(s2_47270); t93798.next();) { Value c2_47274 = t93798.now();
(void)(w_47273 = ({ Value t93800 = w_47273; add(t93800, add(((equal(c2_47274, TX(4667)) && less(({ const Value t93799 = get(st4_47253, NM(158), SITE(61389)); !t93799.none() ? t93799 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_47271) * 0.62)) : e_47271), g_47272)); }));
}
return ({ double t93803 = (num(r_47246) * num(fit4_47258)); Jmin(t93803, (num(({ Value t93802 = w_47273; add(t93802, ({ const Value t93801 = get(st4_47253, NM(153), SITE(61390)); !t93801.none() ? t93801 : Value(0.14); })); })) * H6_47264)); });
}
// arc2 3426
Value f6852(Value f3_48401, Value t_48402, Value c2_48403, Value p_48391, Value S37_48392) { 
{ Value r_48404 = f3_48401;
for (; ({ Value t96745 = r_48404; less(t96745, Value((num(t_48402) - 1.0)), 0); }); (void)(r_48404 = add(r_48404, Value(500.0)))) {
(void)({ const Value t96746 = p_48391; ({ const Value t96747[] = {S37_48392, add(r_48404, Value(25.0)), Value(Jmin(num(add(r_48404, Value(475.0))), num(t_48402))), Value(60.5), Value(3.6), c2_48403}; invoke(t96746, NM(1047), SITE(63092), t96747, uint32_t(6)); }); });
} }
return undefined;
}
// back 5577
Value w7015(const Call& c) { (void)c;     Value p_49329 = c[0]; Value S37_49330 = c[1]; 
(void)({ const Value t98967 = p_49329; ({ const Value t98968[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(6108), TX(6109)}; invoke(t98967, NM(785), SITE(64529), t98968, uint32_t(7)); }); });
(void)({ const Value t98969 = p_49329; ({ const Value t98970[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(6110), Value(1.2)}; invoke(t98969, NM(113), SITE(64530), t98970, uint32_t(8)); }); });
for (Walk t98971(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t98971.next();) { const Value t98972 = listOf(t98971.now()); Value a2_49332 = element(t98972, 0.0); Value b_49333 = element(t98972, 1.0);
(void)({ const Value t98973 = p_49329; ({ const Value t98974[] = {a2_49332, b_49333, Value(4.4), add(a2_49332, b_49333)}; invoke(t98973, NM(2594), SITE(64531), t98974, uint32_t(4)); }); });
}
(void)({ const Value t98975 = p_49329; ({ const Value t98976[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t98977 = p_49329; ({ const Value t98978[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t98977, NM(601), SITE(64532), t98978, uint32_t(3)); }); })}; invoke(t98975, NM(262), SITE(64533), t98976, uint32_t(4)); }); });
(void)({ const Value t98979 = p_49329; ({ const Value t98980[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(5280)}; invoke(t98979, NM(262), SITE(64534), t98980, uint32_t(4)); }); });
(void)({ const Value t98981 = p_49329; ({ const Value t98982[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(6111), TX(6112)}; invoke(t98981, NM(838), SITE(64535), t98982, uint32_t(5)); }); });
Value S210_49331 = get(S37_49330, NM(24), SITE(64536));
(void)({ const Value t98983 = p_49329; ({ const Value t98984[] = {S37_49330, Value((num(S210_49331) * 0.47)), Value((num(S210_49331) * 0.72)), Value(77.5), Value(7.0), TX(6113)}; invoke(t98983, NM(1047), SITE(64537), t98984, uint32_t(6)); }); });
(void)({ const Value t98985 = p_49329; ({ const Value t98986[] = {S37_49330, Value((num(S210_49331) * 0.72)), Value((num(S210_49331) * 0.93)), Value(77.5), Value(7.0), TX(6114)}; invoke(t98985, NM(1047), SITE(64538), t98986, uint32_t(6)); }); });
(void)({ const Value t98987 = p_49329; ({ const Value t98988[] = {S37_49330, Value((num(S210_49331) * 0.93)), get(S37_49330, NM(251), SITE(64539)), Value(77.5), Value(7.0), TX(6115)}; invoke(t98987, NM(1047), SITE(64540), t98988, uint32_t(6)); }); });
(void)({ const Value t98989 = p_49329; ({ const Value t98990[] = {S37_49330, Value(73.0), made(SHAPE(1220), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5754), Value(0.0), TX(6116)})})}; invoke(t98989, NM(2583), SITE(64541), t98990, uint32_t(3)); }); });
(void)({ const Value t98991 = p_49329; ({ const Value t98992[] = {S37_49330, Value(49.0), Value(14.0), TX(5754), made(SHAPE(1178), {made(SHAPE(1136), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t98991, NM(2584), SITE(64542), t98992, uint32_t(5)); }); });
(void)({ const Value t98993 = p_49329; ({ const Value t98994[] = {add(TX(5517), get(S37_49330, NM(2585), SITE(64543))), Value((-36.0)), Value(20.5), Value(7.8), TX(6117), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98993, NM(109), SITE(64544), t98994, uint32_t(6)); }); });
(void)({ const Value t98995 = p_49329; ({ const Value t98996[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(5287), TX(6070)}; invoke(t98995, NM(299), SITE(64545), t98996, uint32_t(7)); }); });
(void)({ const Value t98997 = p_49329; ({ const Value t98998[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(5287), TX(6070)}; invoke(t98997, NM(299), SITE(64546), t98998, uint32_t(7)); }); });
for (Walk t98999(listed({listed({Value((-60.0)), TX(3907)}), listed({Value(0.0), TX(5230)}), listed({Value(60.0), TX(5226)})})); t98999.next();) { const Value t99000 = listOf(t98999.now()); Value y_49334 = element(t99000, 0.0); Value n3_49335 = element(t99000, 1.0);
{
(void)({ const Value t99001 = p_49329; ({ const Value t99002[] = {Value(94.0), y_49334, Value(28.5), ({ const Value t99003 = p_49329; ({ const Value t99004[] = {Value(94.0), y_49334, Value(28.5)}; invoke(t99003, NM(601), SITE(64547), t99004, uint32_t(3)); }); })}; invoke(t99001, NM(262), SITE(64548), t99002, uint32_t(4)); }); });
(void)({ const Value t99005 = p_49329; ({ const Value t99006[] = {Value(94.0), y_49334, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1226), {Value(4.0), n3_49335, TX(5280), (equal(y_49334, Value(0.0)) ? TX(6115) : null), Value(8.0)})}; invoke(t99005, NM(93), SITE(64549), t99006, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5598
Value w7016(const Call& c) { Globals& G = *now_; (void)c;     Value p_49336 = c[0]; Value S37_49337 = c[1]; Value D10_49338 = c[2]; Value v_49339 = c[3]; 
(void)({ const Value t99007 = p_49336; ({ const Value t99008[] = {get(v_49339, NM(38), SITE(64550)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t99009 = v_49339; ({ const Value t99010[] = {TX(5754), TX(6118)}; invoke(t99009, NM(269), SITE(64551), t99010, uint32_t(2)); }); }), ({ Obj* t99011 = object(2); copyInto(t99011, G.SANS_158); t99011->put(NM(2433), Value(17.0)); Value{t99011}; })}; invoke(t99007, NM(2582), SITE(64552), t99008, uint32_t(6)); }); });
(void)({ const Value t99012 = p_49336; ({ const Value t99013[] = {get(v_49339, NM(1045), SITE(64553)), Value((-21.0)), Value(49.8), Value(11.5), TX(5754), ({ Obj* t99014 = object(2); copyInto(t99014, G.SANS_158); t99014->put(NM(2433), Value(34.0)); Value{t99014}; })}; invoke(t99012, NM(2582), SITE(64554), t99013, uint32_t(6)); }); });
(void)({ const Value t99015 = p_49336; ({ const Value t99016[] = {get(v_49339, NM(2590), SITE(64555)), Value((-21.0)), Value(60.0), Value(6.0), TX(6116), made(SHAPE(1168), {Value(1.0), Value(34.0)})}; invoke(t99015, NM(39), SITE(64556), t99016, uint32_t(6)); }); });
(void)({ const Value t99017 = p_49336; ({ const Value t99018[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t99019[] = {get(v_49339, NM(153), SITE(64557))}; call(G.oilP_146, undefined, t99019, uint32_t(1)); }), TX(5444)}; invoke(t99017, NM(2588), SITE(64558), t99018, uint32_t(7)); }); });
(void)({ const Value t99020 = p_49336; ({ const Value t99021[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t99022[] = {get(v_49339, NM(153), SITE(64559))}; call(G.water_148, undefined, t99022, uint32_t(1)); }), TX(5444)}; invoke(t99020, NM(2588), SITE(64560), t99021, uint32_t(7)); }); });
(void)({ const Value t99023 = p_49336; ({ const Value t99024[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t99025[] = {get(v_49339, NM(153), SITE(64561)), D10_49338}; call(G.fuel_149, undefined, t99025, uint32_t(2)); }), TX(5444)}; invoke(t99023, NM(2588), SITE(64562), t99024, uint32_t(7)); }); });
(void)({ const Value t99026 = p_49336; ({ const Value t99027[] = {Value((-36.0)), Value(0.0), ({ const Value t99028 = p_49336; ({ const Value t99029[] = {S37_49337, get(v_49339, NM(0), SITE(64563))}; invoke(t99028, NM(1425), SITE(64564), t99029, uint32_t(2)); }); }), TX(5302), Value(66.0), Value(5.4), TX(6119), Value(16.0)}; invoke(t99026, NM(681), SITE(64565), t99027, uint32_t(8)); }); });
(void)({ const Value t99030 = p_49336; ({ const Value t99031[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5782)}; invoke(t99030, NM(262), SITE(64566), t99031, uint32_t(4)); }); });
(void)({ const Value t99032 = p_49336; ({ const Value t99033[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5624)}; invoke(t99032, NM(48), SITE(64567), t99033, uint32_t(5)); }); });
return undefined;
}
// front 5687
Value w7024(const Call& c) { (void)c;     Value p_49371 = c[0]; Value S37_49372 = c[1]; 
Value a2_49373 = ({ const Value t99128 = p_49371; ({ const Value t99129[] = {S37_49372, get(S37_49372, NM(24), SITE(64625))}; invoke(t99128, NM(1425), SITE(64626), t99129, uint32_t(2)); }); }); double c2_49374 = std::cos(num(a2_49373)); double s2_49375 = std::sin(num(a2_49373));
(void)({ const Value t99130 = p_49371; ({ const Value t99131[] = {TX(6131), Value(3.4), Value((c2_49374 * 75.0)), Value(((-11.0) + (s2_49375 * 75.0))), Value((c2_49374 * 86.0)), Value(((-11.0) + (s2_49375 * 86.0)))}; invoke(t99130, NM(49), SITE(64627), t99131, uint32_t(6)); }); });
return undefined;
}
// function 6255
Value w7074(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49632 = c.fn->held_()[0]; const Value S37_49633 = c.fn->held_()[1];  Value i_49638 = c[0]; Value f3_49639 = c[1]; 
return ({ const Value t99970 = self; ({ const Value t99971[] = {p_49632, f3_49639, (({ double t99972 = (num(f3_49639) * num(get(S37_49633, NM(251), SITE(65163)))); less(Value(t99972), get(S37_49633, NM(24), SITE(65164)), 3); }) ? TX(6288) : TX(6289))}; invoke(t99970, NM(1639), SITE(65165), t99971, uint32_t(3)); }); });
}
// function 7856
Value w7253(const Call& c) { (void)c;     Value c2_50445 = c[0]; 
return element(c2_50445, 2.0);
}
// w 8222
double f7303(double q2_50709, Value r_50698, Value kc_50702) { 
return ({ double t102435 = (num(r_50698) * q2_50709); Jmax(t102435, (0.7 / num(kc_50702))); });
}
// built 8756
Value w7369(const Call& c) { (void)c;     Value q2_50938 = c[0]; 
if (!truthy(get(q2_50938, NM(146), SITE(68187)))) {
return Value(1.0);
}
double n3_50939 = 0.0;
for (Walk t103203(get(q2_50938, NM(467), SITE(68188))); t103203.next();) { Value i_50940 = t103203.now();
if (!equal(i_50940, ({ 0.0; undefined; }))) {
(n3_50939 = (n3_50939 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t103204 = n3_50939; (t103204 / num(get(q2_50938, NM(146), SITE(68189)))); })));
}
// wordAt 9690
Value w7475(const Call& c) { Globals& G = *now_; (void)c;     Value w_51526 = c[0]; Value X_51527 = c[1]; Value what_51528 = c[2]; 
Value s2_51529 = ({ Value t104307 = G.SAY2_342; element(t104307, ({ const Value t104306[] = {w_51526, X_51527}; call(G.peopleAt_338, undefined, t104306, uint32_t(2)); })); });
return (truthy(s2_51529) ? element(s2_51529, what_51528) : ({ 0.0; undefined; }));
}
// constructor 10184
Value w7501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t104413 = construct(global(NM(423), SITE(69115)), nullptr, uint32_t(0)); set(self, NM(265), t104413, SITE(69116)); t104413; });
(void)({ const double t104414 = 0.0; set(self, NM(2481), Value(t104414), SITE(69117)); t104414; });
(void)({ const double t104415 = 0.0; set(self, NM(146), Value(t104415), SITE(69118)); t104415; });
return self;
}
// pen 12331
Value w7610(const Call& c) { (void)c;     Value K_52024 = c[0]; Value x_52025 = c[1]; Value y_52026 = c[2]; Value m3_52027 = c[3]; Value ink2_52028 = c[4]; Value t105069 = c[5]; if (t105069.undef()) t105069 = Value(1.0); Value dir_52029 = t105069; 
const Value t105070 = K_52024; needObject(t105070); Value c2_52030 = get(t105070, NM(160), SITE(69626)); Value X_52031 = Value(function(w7611, "X", 1, {x_52025, m3_52027, dir_52029}, 2)); Value Y_52032 = Value(function(w7612, "Y", 1, {y_52026, m3_52027}, 2));
return made(SHAPE(1286), {X_52031, Y_52032, Value(function(w7613, "area", 2, {c2_52030, X_52031, Y_52032, ink2_52028, x_52025, m3_52027, dir_52029, y_52026}, 0)), Value(function(w7615, "lines", 3, {c2_52030, X_52031, Y_52032, x_52025, m3_52027, dir_52029, y_52026}, 0)), Value(function(w7617, "box", 6, {}, 0))});
}
// function 14388
Value w7847(const Call& c) { (void)c;     Value __53249 = c[0]; Value e_53250 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_53250) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_53250) * 0.5))), Value(3.95)})});
}
// tw 17014
Value f8015(double a2_54437, double b_54438, double d_54439, double h4_54440, double c2_54441, Value P15_54433, Value w_54434, Value s2_54435) { 
(void)({ const Value t111841 = P15_54433; ({ const Value t111842[] = {Value(a2_54437), Value(b_54438), Value(d_54439), Value(h4_54440), w_54434}; invoke(t111841, NM(285), SITE(74144), t111842, uint32_t(5)); }); });
(void)({ const Value t111843 = P15_54433; ({ const Value t111844[] = {listed({listed({Value((a2_54437 - 0.7)), Value((b_54438 + h4_54440))}), listed({Value((a2_54437 + (d_54439 / 2.0))), Value(((b_54438 + h4_54440) + c2_54441))}), listed({Value(((a2_54437 + d_54439) + 0.7)), Value((b_54438 + h4_54440))})}), ({ const Value t111845 = P15_54433; ({ const Value t111846[] = {s2_54435}; invoke(t111845, NM(279), SITE(74145), t111846, uint32_t(1)); }); })}; invoke(t111843, NM(275), SITE(74146), t111844, uint32_t(2)); }); });
return undefined;
}
// function 17737
Value w8064(const Call& c) { Globals& G = *now_; (void)c;     Value K_54857 = c[0]; Value i_54858 = c[1]; Value T5_54859 = c[2]; 
Value y_54860 = ({ const Value t113222 = K_54857; ({ const Value t113223[] = {Value(0.0), get(i_54858, NM(139), SITE(74960))}; invoke(t113222, NM(324), SITE(74961), t113223, uint32_t(2)); }); });
if (less(y_54860, get(K_54857, NM(321), SITE(74962)), 1)) {
return undefined;
}
double k_54861 = double(i32((num(({ const Value t113224 = T5_54859; ({ const Value t113225[] = {Value(1.0)}; invoke(t113224, NM(158), SITE(74963), t113225, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_54862 = (less(({ const Value t113226 = T5_54859; ({ const Value t113227[] = {Value(2.0)}; invoke(t113226, NM(158), SITE(74964), t113227, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_54863 = ({ Value t113233 = get(i_54858, NM(78), SITE(74965)); add(t113233, ({ const Value t113228[] = {K_54857, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t113229 = T5_54859; ({ const Value t113230[] = {Value(3.0)}; invoke(t113229, NM(158), SITE(74966), t113230, uint32_t(1)); }); }))))), ({ const Value t113231 = T5_54859; ({ const Value t113232[] = {Value(4.0)}; invoke(t113231, NM(158), SITE(74967), t113232, uint32_t(1)); }); }), Value(dir_54862)}; call(G.run_466, undefined, t113228, uint32_t(5)); })); }); Value g_54864 = ({ const Value t113234 = K_54857; ({ const Value t113235[] = {Value(0.11), get(T5_54859, NM(265), SITE(74968))}; invoke(t113234, NM(34), SITE(74969), t113235, uint32_t(2)); }); }); Value P15_54865 = ({ Value t113239 = ({ Obj* t113236 = object(3); copyInto(t113236, T5_54859); t113236->put(NM(114), ({ const Value t113237 = K_54857; ({ const Value t113238[] = {x_54863, get(i_54858, NM(139), SITE(74970))}; invoke(t113237, NM(323), SITE(74971), t113238, uint32_t(2)); }); })); t113236->put(NM(8), y_54860); Value{t113236}; }); f139(K_54857, t113239, made(SHAPE(1332), {g_54864, Value(dir_54862)})); }); Value len2_54866 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_54861);
if ((std::fabs((({ Value t113242 = ({ const Value t113240 = P15_54865; ({ const Value t113241[] = {Value(0.0)}; invoke(t113240, NM(114), SITE(74972), t113241, uint32_t(1)); }); }); (num(t113242) - num(get(get(K_54857, NM(113), SITE(74973)), NM(7), SITE(74974)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_54861 < 2.0)) {
{
(void)({ const Value t113243[] = {P15_54865, len2_54866, Value(13.0), ({ Value t113246 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t113246, double(i32((num(({ const Value t113244 = T5_54859; ({ const Value t113245[] = {Value(5.0)}; invoke(t113244, NM(158), SITE(74975), t113245, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_711, undefined, t113243, uint32_t(5)); });
(void)({ const Value t113247 = P15_54865; ({ const Value t113248[] = {Value(((-num(len2_54866)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t113247, NM(113), SITE(74976), t113248, uint32_t(5)); }); });
(void)({ const Value t113249 = P15_54865; ({ const Value t113250[] = {Value(((-num(len2_54866)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t113249, NM(113), SITE(74977), t113250, uint32_t(5)); }); });
(void)({ const Value t113251 = P15_54865; ({ const Value t113252[] = {Value(((-num(len2_54866)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_54858, NM(137), SITE(74978))}; invoke(t113251, NM(284), SITE(74979), t113252, uint32_t(9)); }); });
(void)({ const Value t113253 = P15_54865; ({ const Value t113254[] = {Value(((-num(len2_54866)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t113253, NM(113), SITE(74980), t113254, uint32_t(6)); }); });
if (!truthy(k_54861)) {
{ double e_54867 = 0.0;
for (; (e_54867 < 9.0); (e_54867 = (e_54867 + 1.0))) {
{
double h4_54868 = (1.0 + double(i32((num(({ const Value t113256 = T5_54859; ({ const Value t113257[] = {Value(6.0), Value(e_54867)}; invoke(t113256, NM(158), SITE(74981), t113257, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_54869 = 0.0;
for (; (q2_54869 < h4_54868); (q2_54869 = (q2_54869 + 1.0))) {
(void)({ const Value t113259 = P15_54865; ({ const Value t113260[] = {Value(({ double t113261 = ((-num(len2_54866)) * 0.34); (t113261 + (e_54867 * 14.4)); })), Value((13.4 + (q2_54869 * 5.0))), Value(13.4), Value(5.0), ({ Value t113265 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t113265, double(i32((num(({ const Value t113262 = T5_54859; ({ const Value t113263[] = {Value(7.0), Value(({ double t113264 = (e_54867 * 5.0); (t113264 + q2_54869); }))}; invoke(t113262, NM(158), SITE(74982), t113263, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T5_54859, NM(265), SITE(74983)), Value(0.5), 1))}; invoke(t113259, NM(113), SITE(74984), t113260, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t113266 = P15_54865; ({ const Value t113267[] = {listed({listed({listed({Value(((-num(len2_54866)) * 0.34)), Value(15.6)}), listed({Value((num(len2_54866) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len2_54866) * 0.3)), Value(13.0)}), listed({Value((num(len2_54866) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T5_54859, NM(265), SITE(74985))))))}; invoke(t113266, NM(276), SITE(74986), t113267, uint32_t(3)); }); });
}
(void)({ const Value t113268 = P15_54865; ({ const Value t113269[] = {listed({listed({listed({Value((num(len2_54866) * 0.44)), Value(14.0)}), listed({Value((num(len2_54866) * 0.44)), Value(28.0)})})}), get(P15_54865, NM(269), SITE(74987)), Value(0.7)}; invoke(t113268, NM(276), SITE(74988), t113269, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t113270[] = {P15_54865, len2_54866, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_711, undefined, t113270, uint32_t(5)); });
(void)({ const Value t113271 = P15_54865; ({ const Value t113272[] = {Value(((-num(len2_54866)) * 0.42)), Value(11.0), Value((num(len2_54866) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113271, NM(113), SITE(74989), t113272, uint32_t(5)); }); });
(void)({ const Value t113273 = P15_54865; ({ const Value t113274[] = {Value(((-num(len2_54866)) * 0.36)), Value(21.0), Value((num(len2_54866) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t113273, NM(113), SITE(74990), t113274, uint32_t(5)); }); });
(void)({ const Value t113275 = P15_54865; ({ const Value t113276[] = {Value(((-num(len2_54866)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len2_54866) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_54858, NM(137), SITE(74991)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t113275, NM(284), SITE(74992), t113276, uint32_t(10)); }); });
(void)({ const Value t113277 = P15_54865; ({ const Value t113278[] = {Value(((-num(len2_54866)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t113277, NM(113), SITE(74993), t113278, uint32_t(5)); }); });
(void)({ const Value t113279 = P15_54865; ({ const Value t113280[] = {Value(((-num(len2_54866)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t113279, NM(290), SITE(74994), t113280, uint32_t(8)); }); });
}
}
(void)({ const Value t113281 = P15_54865; ({ const Value t113282[] = {Value((num(len2_54866) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_459, Value(0.9)}; invoke(t113281, NM(287), SITE(74995), t113282, uint32_t(5)); }); });
(void)({ const Value t113283 = P15_54865; ({ const Value t113284[] = {Value(((-num(len2_54866)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_459, Value(0.9)}; invoke(t113283, NM(287), SITE(74996), t113284, uint32_t(5)); }); });
return undefined;
}
// W9 17979
double f8089(double b_55055, double w_55042) { 
return (w_55042 * (1.12 - (0.1 * b_55055)));
}
// species 18944
Value w8170(const Call& c) { (void)c;     Value r_55363 = c[0]; 
return (less(r_55363, Value(0.5), 0) ? listed({TX(91), Value(9.0), Value(18.0)}) : (less(r_55363, Value(0.72), 0) ? listed({TX(121), Value(11.0), Value(19.0)}) : (less(r_55363, Value(0.86), 0) ? listed({TX(6695), Value(9.0), Value(15.0)}) : listed({TX(97), Value(1.5), Value(3.5)}))));
}
// coaltub 19222
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     Value K_55456 = c[0]; Value q2_55457 = c[1]; Value T5_55458 = c[2]; 
Value P15_55459 = f139(K_55456, T5_55458, undefined);
(void)({ const Value t114398 = T5_55458; ({ const Value t114399[] = {get(T5_55458, NM(7), SITE(75694)), get(T5_55458, NM(8), SITE(75695)), Value(1.4)}; invoke(t114398, NM(341), SITE(75696), t114399, uint32_t(3)); }); });
(void)({ const Value t114400 = P15_55459; ({ const Value t114401[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t114400, NM(113), SITE(75697), t114401, uint32_t(5)); }); });
(void)({ const Value t114402 = P15_55459; ({ const Value t114403[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t114402, NM(275), SITE(75698), t114403, uint32_t(2)); }); });
for (Walk t114404(listed({Value((-0.7)), Value(0.7)})); t114404.next();) { Value a2_55460 = t114404.now();
(void)({ const Value t114405 = P15_55459; ({ const Value t114406[] = {a2_55460, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t114405, NM(262), SITE(75699), t114406, uint32_t(4)); }); });
}
if (less(get(K_55456, NM(305), SITE(75700)), Value(0.4), 0)) {
(void)({ const Value t114407[] = {P15_55459, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_788, undefined, t114407, uint32_t(7)); });
}
(void)({ const Value t114408 = P15_55459; ({ const Value t114409[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t114408, NM(276), SITE(75701), t114409, uint32_t(3)); }); });
return undefined;
}
// tram 19523
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value K_55626 = c[0]; Value q2_55627 = c[1]; Value T5_55628 = c[2]; 
Value g_55629 = ({ const Value t114854[] = {K_55626, Value(190.0), Value(8.5), Value((num(({ const Value t114855 = T5_55628; ({ const Value t114856[] = {Value(1.0)}; invoke(t114855, NM(158), SITE(75969), t114856, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t114854, uint32_t(4)); }); Value X_55630 = ({ Value t114857 = get(q2_55627, NM(78), SITE(75970)); add(t114857, get(g_55629, NM(7), SITE(75971))); }); Value q1_55631 = ({ Value t114858 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t114858, Jmod(std::fabs(num(get(q2_55627, NM(141), SITE(75972)))), 3.0)); }); const Value t114859 = K_55626; needObject(t114859); Value c2_55632 = get(t114859, NM(160), SITE(75973)); double n3_55633 = 3.0; Value hold4_55634 = get(g_55629, NM(145), SITE(75974));
{ double e_55639 = 0.0;
for (; (e_55639 < n3_55633); (e_55639 = (e_55639 + 1.0))) {
{
double Xm_55640 = (num(X_55630) - ((e_55639 - 1.0) * 9.6)); const Value t114863 = listOf(({ const Value t114861 = T5_55628; ({ const Value t114862[] = {Value(Xm_55640)}; invoke(t114861, NM(54), SITE(75975), t114862, uint32_t(1)); }); })); Value x_55641 = element(t114863, 0.0); Value y_55642 = element(t114863, 1.0);
if ((less(x_55641, Value((num(get(get(K_55626, NM(113), SITE(75976)), NM(7), SITE(75977))) - 60.0)), 0) || less(x_55641, add(get(K_55626, NM(327), SITE(75978)), Value(60.0)), 1))) {
continue;
}
Value P15_55643 = ({ Value t114865 = ({ Obj* t114864 = object(3); copyInto(t114864, T5_55628); t114864->put(NM(7), x_55641); t114864->put(NM(8), y_55642); Value{t114864}; }); f139(K_55626, t114865, made(SHAPE(231), {hold4_55634})); }); bool front6_55644 = (e_55639 == 0.0);
(void)({ const Value t114866 = P15_55643; ({ const Value t114867[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_55644 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_55644 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_55644 ? 4.7 : 4.6)), Value(0.35)})}), q1_55631}; invoke(t114866, NM(275), SITE(75979), t114867, uint32_t(2)); }); });
(void)({ const Value t114868 = P15_55643; ({ const Value t114869[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t114868, NM(113), SITE(75980), t114869, uint32_t(6)); }); });
(void)({ const Value t114870 = P15_55643; ({ const Value t114871[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(455), {Value(1.0)})}; invoke(t114870, NM(284), SITE(75981), t114871, uint32_t(10)); }); });
if (front6_55644) {
{
(void)({ const Value t114872 = P15_55643; ({ const Value t114873[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t114872, NM(275), SITE(75982), t114873, uint32_t(2)); }); });
(void)({ const Value t114874 = P15_55643; ({ const Value t114875[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t114874, NM(287), SITE(75983), t114875, uint32_t(6)); }); });
}
}
if ((e_55639 == 1.0)) {
(void)({ const Value t114876 = P15_55643; ({ const Value t114877[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_55643, NM(269), SITE(75984)), Value(1.0)}; invoke(t114876, NM(276), SITE(75985), t114877, uint32_t(3)); }); });
}
}
} }
(void)({ c2_55632; undefined; });
const Value t114880 = listOf(({ const Value t114878 = T5_55628; ({ const Value t114879[] = {Value((num(get(q2_55627, NM(78), SITE(75986))) - 40.0))}; invoke(t114878, NM(54), SITE(75987), t114879, uint32_t(1)); }); })); Value a2_55635 = element(t114880, 0.0); Value y02_55636 = element(t114880, 1.0); const Value t114883 = listOf(({ const Value t114881 = T5_55628; ({ const Value t114882[] = {add(get(q2_55627, NM(78), SITE(75988)), Value(40.0))}; invoke(t114881, NM(54), SITE(75989), t114882, uint32_t(1)); }); })); Value b_55637 = element(t114883, 0.0); Value y12_55638 = element(t114883, 1.0);
(void)({ const Value t114884 = c2_55632; invoke(t114884, NM(180), SITE(75990), nullptr, uint32_t(0)); });
(void)({ const Value t114885 = c2_55632; ({ const Value t114886[] = {a2_55635, add(y02_55636, Value(0.5))}; invoke(t114885, NM(187), SITE(75991), t114886, uint32_t(2)); }); });
(void)({ const Value t114887 = c2_55632; ({ const Value t114888[] = {b_55637, add(y12_55638, Value(0.5))}; invoke(t114887, NM(186), SITE(75992), t114888, uint32_t(2)); }); });
(void)({ const Value t114891 = ({ const Value t114889 = T5_55628; ({ const Value t114890[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t114889, NM(182), SITE(75993), t114890, uint32_t(1)); }); }); set(c2_55632, NM(179), t114891, SITE(75994)); t114891; });
(void)({ const double t114892 = 1.0; set(c2_55632, NM(183), Value(t114892), SITE(75995)); t114892; });
(void)({ const Value t114893 = c2_55632; invoke(t114893, NM(184), SITE(75996), nullptr, uint32_t(0)); });
return undefined;
}
// roadworks 19824
Value w8240(const Call& c) { (void)c;     Value K_55806 = c[0]; Value q2_55807 = c[1]; Value T5_55808 = c[2]; 
Value P15_55809 = f139(K_55806, T5_55808, undefined);
{ double e_55810 = 0.0;
for (; (e_55810 < 7.0); (e_55810 = (e_55810 + 1.0))) {
{
double a2_55811 = ((-8.0) + (e_55810 * 2.6));
(void)({ const Value t115434 = P15_55809; ({ const Value t115435[] = {listed({listed({Value((a2_55811 - 0.24)), Value(0.0)}), listed({Value((a2_55811 - 0.06)), Value(0.7)}), listed({Value((a2_55811 + 0.06)), Value(0.7)}), listed({Value((a2_55811 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t115434, NM(275), SITE(76360), t115435, uint32_t(2)); }); });
(void)({ const Value t115436 = P15_55809; ({ const Value t115437[] = {Value((a2_55811 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t115436, NM(113), SITE(76361), t115437, uint32_t(6)); }); });
}
} }
(void)({ const Value t115438 = P15_55809; ({ const Value t115439[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t115438, NM(275), SITE(76362), t115439, uint32_t(2)); }); });
(void)({ const Value t115440 = P15_55809; ({ const Value t115441[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t115440, NM(113), SITE(76363), t115441, uint32_t(5)); }); });
(void)({ const Value t115442 = P15_55809; ({ const Value t115443[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t115442, NM(262), SITE(76364), t115443, uint32_t(4)); }); });
(void)({ const Value t115444 = P15_55809; ({ const Value t115445[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t115444, NM(262), SITE(76365), t115445, uint32_t(4)); }); });
(void)({ const Value t115446 = P15_55809; ({ const Value t115447[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_55809, NM(269), SITE(76366)), Value(1.4)}; invoke(t115446, NM(276), SITE(76367), t115447, uint32_t(3)); }); });
if (less(get(get(K_55806, NM(192), SITE(76368)), NM(378), SITE(76369)), Value((-3.0)), 1)) {
{ double e_55812 = 0.0;
for (; (e_55812 < 3.0); (e_55812 = (e_55812 + 1.0))) {
(void)({ const Value t115449 = K_55806; ({ const Value t115450[] = {Value(({ double t115451 = (num(get(q2_55807, NM(78), SITE(76370))) - 6.0); (t115451 + (e_55812 * 3.1)); })), get(q2_55807, NM(139), SITE(76371)), ({ Obj* t115452 = object(8); copyInto(t115452, ({ const Value t115453 = K_55806; ({ const Value t115454[] = {({ Value t115455 = get(q2_55807, NM(141), SITE(76372)); add(t115455, Value(e_55812)); })}; invoke(t115453, NM(379), SITE(76373), t115454, uint32_t(1)); }); })); t115452->put(NM(92), TX(6748)); t115452->put(NM(98), TX(6748)); t115452->put(NM(104), Value(4.0)); t115452->put(NM(105), TX(6749)); t115452->put(NM(144), ({ Value t115456 = listed({TX(951), TX(70), TX(951)}); element(t115456, e_55812); })); t115452->put(NM(58), ({ Value t115457 = listed({TX(952), TX(949), TX(1266)}); element(t115457, e_55812); })); t115452->put(NM(145), Value((truthy(double(i32(e_55812) & i32(1.0))) ? (-1.0) : 1.0))); Value{t115452}; })}; invoke(t115449, NM(157), SITE(76374), t115450, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_55806, NM(154), SITE(76375))) * 6.0)) > 0.0)) {
(void)({ const Value t115458 = P15_55809; ({ const Value t115459[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t115458, NM(287), SITE(76376), t115459, uint32_t(6)); }); });
}
return undefined;
}
// r 20319
Value f8271(Value a2_55913, Value b_55914, Value c2_55915, Box* n3_55916) { Globals& G = *now_; 
return ({ const Value t115653[] = {a2_55913, b_55914, c2_55915, (n3_55916->v = Value((num(n3_55916->v) + 1.0)))}; call(G.hash_260, undefined, t115653, uint32_t(4)); });
}
Value w8271(const Call& c) { (void)c; const Value a2_55913 = c.fn->held_()[0]; const Value b_55914 = c.fn->held_()[1]; const Value c2_55915 = c.fn->held_()[2]; Box* n3_55916 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f8271(a2_55913, b_55914, c2_55915, n3_55916)); }
// snowAt 21005
Value w8276(const Call& c) { (void)c;     Value land2_55922 = c[0]; Value day17_55923 = c[1]; 
return (truthy(get(land2_55922, NM(273), SITE(76464))) ? ({ const Value t115656 = land2_55922; ({ const Value t115657[] = {day17_55923}; invoke(t115656, NM(273), SITE(76463), t115657, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_55923) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// function 21309
Value w8312(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56059 = c.fn->held_()[0]; const Value top3_56060 = c.fn->held_()[1];  Value P15_56061 = c[0]; Value w_56062 = c[1]; Value h4_56063 = c[2]; 
{ double e_56064 = 0.0;
for (; (e_56064 < 9.0); (e_56064 = (e_56064 + 1.0))) {
{
double a2_56065 = (((e_56064 / 8.0) - 0.5) * 1.9); double l_56066 = (num(h4_56063) * (0.72 + (0.24 * num(({ const Value t115827[] = {Value(e_56064), Value(5.0)}; call(G.hash_260, undefined, t115827, uint32_t(2)); }))))); double X_56067 = ((num(w_56062) / 2.0) + ((l_56066 * 0.62) * std::sin(a2_56065))); double Y_56068 = (l_56066 * std::cos((a2_56065 * 0.75))); double k_56069 = (0.7 + (0.4 * num(({ const Value t115828[] = {Value(e_56064), Value(8.0)}; call(G.hash_260, undefined, t115828, uint32_t(2)); }))));
(void)({ const Value t115829 = P15_56061; ({ const Value t115830[] = {glue({TX(260), Value(((num(w_56062) / 2.0) - 2.0)), TX(6764), Value(((((num(w_56062) / 2.0) + X_56067) / 2.0) - 5.0)), TX(1), Value((Y_56068 * 0.6)), TX(231), Value(X_56067), TX(1), Value(Y_56068), TX(261), Value(((((num(w_56062) / 2.0) + X_56067) / 2.0) + 5.0)), TX(1), Value((Y_56068 * 0.5)), TX(231), Value(((num(w_56062) / 2.0) + 2.0)), TX(6765)}), ({ const Value t115831 = q2_56059; ({ const Value t115832[] = {Value(function(w8313, "", 1, {Value(k_56069)}, 2))}; invoke(t115831, NM(16), SITE(76517), t115832, uint32_t(1)); }); })}; invoke(t115829, NM(202), SITE(76518), t115830, uint32_t(2)); }); });
if (truthy(top3_56060)) {
(void)({ const Value t115833 = P15_56061; ({ const Value t115834[] = {({ const Value t115835[] = {Value(X_56067), Value((Y_56068 - 1.0)), Value(4.2)}; call(G.ov_862, undefined, t115835, uint32_t(3)); }), ({ const Value t115836 = top3_56060; ({ const Value t115837[] = {Value(function(w8314, "", 1, {Value(k_56069)}, 2))}; invoke(t115836, NM(16), SITE(76519), t115837, uint32_t(1)); }); })}; invoke(t115833, NM(202), SITE(76520), t115834, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// P3 28039
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value t_56649 = c[0]; 
return (G.DOM_1023 ? ({ const Value t116962[] = {t_56649}; construct(global(NM(397), SITE(77071)), t116962, uint32_t(1)); }) : t_56649);
}
// horn 28938
Value w8527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t117414 = self; needObject(t117414); Value Q6_56811 = get(t117414, NM(1191), SITE(77462)); Value T5_56812 = get(t117414, NM(562), SITE(77463)); Value A3_56813 = get(Q6_56811, NM(1982), SITE(77464)); Value s2_56814 = get(T5_56812, NM(78), SITE(77465));
(void)({ const double t117415 = Jmin(6.0, num(add(get(self, NM(2090), SITE(77466)), Value(1.0)))); set(self, NM(2090), Value(t117415), SITE(77467)); t117415; });
bool still12_56815 = less(get(self, NM(2090), SITE(77468)), Value(3.4), 1); Value l_56816 = ({ const Value t117418 = ({ const Value t117416 = get(T5_56812, NM(204), SITE(77469)); ({ const Value t117417[] = {Value(function(w8528, "", 1, {s2_56814}, 2))}; invoke(t117416, NM(53), SITE(77470), t117417, uint32_t(1)); }); }); ({ const Value t117419[] = {Value(function(w8529, "", 2, {s2_56814}, 2))}; invoke(t117418, NM(68), SITE(77471), t117419, uint32_t(1)); }); });
Box* n3_56817 = box(Value(0.0));
Value soon2_56818 = Value(function(w8530, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_56817), 0), self}, 2));
if (!still12_56815) {
(void)({ const Value t117420 = self; ({ const Value t117421[] = {Value(false)}; invoke(t117420, NM(547), SITE(77472), t117421, uint32_t(1)); }); });
}
if (still12_56815) {
return Value(0.0);
}
for (Walk t117422(l_56816); t117422.next();) { Value o_56824 = t117422.now();
{
Value c2_56825 = ({ const Value t117423[] = {o_56824}; call(G.classOf_1056, undefined, t117423, uint32_t(1)); }); Value r_56826 = ({ const Value t117424 = self; invoke(t117424, NM(1305), SITE(77473), nullptr, uint32_t(0)); }); bool truck3_56827 = (equal(c2_56825, TX(1615)) || equal(c2_56825, TX(2075)));
if (less(n3_56817->v, Value(2.0), 3)) {
break;
}
if (equal(c2_56825, TX(1555))) {
{
(void)({ const double t117425 = 2.4; set(o_56824, NM(725), Value(t117425), SITE(77474)); t117425; });
(n3_56817->v = Value((num(n3_56817->v) + 1.0)));
if (less(r_56826, get(A3_56813, NM(653), SITE(77475)), 0)) {
(void)({ const Value t117426[] = {o_56824, Value(function(w8531, "", 1, {self}, 2))}; call(soon2_56818, undefined, t117426, uint32_t(2)); });
}
continue;
}
}
if (({ Value t117428 = ({ const Value t117427 = self; invoke(t117427, NM(1305), SITE(77476), nullptr, uint32_t(0)); }); less(t117428, get(A3_56813, NM(672), SITE(77477)), 0); })) {
{
(n3_56817->v = Value((num(n3_56817->v) + 1.0)));
(void)({ const Value t117429[] = {o_56824, Value(function(w8532, "", 1, {}, 2))}; call(soon2_56818, undefined, t117429, uint32_t(2)); });
}
}
if (less(r_56826, (truck3_56827 ? ({ const Value t117430 = get(A3_56813, NM(1749), SITE(77478)); !t117430.none() ? t117430 : get(A3_56813, NM(653), SITE(77479)); }) : get(A3_56813, NM(653), SITE(77480))), 0)) {
{
(n3_56817->v = Value((num(n3_56817->v) + 1.0)));
(void)({ const Value t117431[] = {o_56824, Value(function(w8533, "", 1, {Value(truck3_56827), A3_56813, self}, 2))}; call(soon2_56818, undefined, t117431, uint32_t(2)); });
}
}
}
}
return n3_56817->v;
}
// way 31084
Value w8726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57807 = c[0]; Value t_57808 = c[1]; Value me_57809 = c[2]; Value W9_57810 = c[3]; Value t119901 = c[4]; if (t119901.undef()) t119901 = Value(false); Value ask2_57811 = t119901; 
Value S37_57812 = get(self, NM(766), SITE(80047));
(void)({ const Value t119902 = (less(get(o_57807, NM(145), SITE(80048)), Value(0.0), 1) ? o_57807 : null); set(S37_57812, NM(322), t119902, SITE(80049)); t119902; });
Value r_57813 = ({ const Value t119903 = self; ({ const Value t119904[] = {o_57807, t_57808, me_57809, W9_57810, ask2_57811}; invoke(t119903, NM(2849), SITE(80050), t119904, uint32_t(5)); }); });
(void)({ const Value t119905 = null; set(S37_57812, NM(322), t119905, SITE(80051)); t119905; });
return r_57813;
}
// usual 31574
Value w8759(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58021 = c[0]; 
Value R5_58022 = ({ Value t120631 = get(get(get(self, NM(4), SITE(80801)), NM(79), SITE(80802)), NM(419), SITE(80803)); element(t120631, get(p_58021, NM(404), SITE(80804))); }); Value v_58023 = (truthy(get(p_58021, NM(130), SITE(80814))) ? get(get(get(self, NM(562), SITE(80805)), NM(1045), SITE(80806)), NM(130), SITE(80807)) : (truthy(({ const Value t120634 = get(R5_58022, NM(512), SITE(80812)); !truthy(t120634) ? t120634 : Value(!equal(get(p_58021, NM(439), SITE(80813)), TX(206))); })) ? get(R5_58022, NM(512), SITE(80808)) : ({ const Value t120633 = ({ Value t120632 = get(get(self, NM(562), SITE(80809)), NM(1045), SITE(80810)); element(t120632, get(p_58021, NM(439), SITE(80811))); }); truthy(t120633) ? t120633 : Value(25.0); })));
return Value(({ double t120639 = (num(v_58023) * (truthy(get(p_58021, NM(497), SITE(80816))) ? Jmin(1.0, (((num(get(p_58021, NM(497), SITE(80815))) / 3.6) * 1.04) / num(v_58023))) : 1.0)); (t120639 * (1.0 - num(({ const Value t120638 = ({ Value t120636; t120636 = ({ const Value t120637 = get(get(self, NM(4), SITE(80817)), NM(437), SITE(80818)); if (t120637.none()) goto L120635; get(t120637, NM(512), SITE(80819)); }); L120635: t120636; }); truthy(t120638) ? t120638 : Value(0.0); })))); }));
}
// pace 31578
Value w8760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_58024 = c[0]; 
return (truthy(get(p_58024, NM(130), SITE(80832))) ? get(get(get(self, NM(562), SITE(80820)), NM(1045), SITE(80821)), NM(130), SITE(80822)) : ({ const Value t120644 = ({ const Value t120643 = ({ const bool t120641 = !equal(get(p_58024, NM(439), SITE(80823)), TX(206)); !t120641 ? Value(t120641) : get(({ Value t120640 = get(get(get(self, NM(4), SITE(80824)), NM(79), SITE(80825)), NM(419), SITE(80826)); element(t120640, get(p_58024, NM(404), SITE(80827))); }), NM(512), SITE(80828)); }); truthy(t120643) ? t120643 : ({ Value t120642 = get(get(self, NM(562), SITE(80829)), NM(1045), SITE(80830)); element(t120642, get(p_58024, NM(439), SITE(80831))); }); }); truthy(t120644) ? t120644 : Value(25.0); }));
}
// pour 33142
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value t_58622 = c[0]; 
Value a2_58623 = ({ const Value t122647[] = {t_58622, Value(0.0), Value(0.7)}; call(G.ease3_1202, undefined, t122647, uint32_t(3)); });
return made(SHAPE(1441), {Value(0.06), ({ const Value t122648[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_58623}; call(G.mid2_1204, undefined, t122648, uint32_t(3)); }), ({ const Value t122649[] = {G.E_1206, listed({Value(0.16), Value(0.16)}), a2_58623}; call(G.mid2_1204, undefined, t122649, uint32_t(3)); }), Value(0.16)});
}
// sitguitar 33164
Value w8882(const Call& c) { Globals& G = *now_; (void)c;     Value t_58634 = c[0]; 
return made(SHAPE(1452), {Value(0.47), listed({Value(0.1), Value(((-0.34) + (0.06 * num(({ const Value t122675[] = {Value((num(t_58634) * 9.0))}; call(G.sin2_1192, undefined, t122675, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.16) + (0.02 * num(({ const Value t122676[] = {Value((num(t_58634) * 2.0))}; call(G.sin2_1192, undefined, t122676, uint32_t(1)); })))))}), listed({listed({Value(0.46), Value((0.03 * num(({ const Value t122677[] = {Value(0.0), ({ const Value t122678[] = {Value((num(t_58634) * 9.0))}; call(G.sin2_1192, undefined, t122678, uint32_t(1)); })}; call(G.max2_1195, undefined, t122677, uint32_t(2)); }))))}), listed({Value(0.36), Value(0.0)})}), Value((0.16 + (0.05 * num(({ const Value t122679[] = {Value((num(t_58634) * 4.5))}; call(G.sin2_1192, undefined, t122679, uint32_t(1)); })))))});
}
// pushup 33230
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value t_58683 = c[0]; 
double u_58684 = (0.5 + (0.5 * num(({ const Value t122754[] = {Value((num(t_58683) * 3.4))}; call(G.sin2_1192, undefined, t122754, uint32_t(1)); }))));
return made(SHAPE(1451), {({ const Value t122755[] = {Value(0.22), Value(0.36), Value(u_58684)}; call(G.mix5_1201, undefined, t122755, uint32_t(3)); }), ({ const Value t122756[] = {Value(1.5), Value(1.32), Value(u_58684)}; call(G.mix5_1201, undefined, t122756, uint32_t(3)); }), listed({Value(0.04), ({ const Value t122757[] = {Value((-0.2)), Value((-0.45)), Value(u_58684)}; call(G.mix5_1201, undefined, t122757, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t122758[] = {Value((-0.2)), Value((-0.45)), Value(u_58684)}; call(G.mix5_1201, undefined, t122758, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// iguanaReady 36533
Value w8997(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_1290, NM(1251), SITE(83251)))) {
return undefined;
}
(void)({ const double t123155 = 1.0; set(G.IG_1290, NM(1251), Value(t123155), SITE(83252)); t123155; });
(void)({ Value t123159 = G.IG_1290; ({ const Value t123158 = ({ const Value t123156[] = {({ const Value t123157[] = {get(G.IG_1290, NM(644), SITE(83253)), Value(0.5)}; call(G.smooth_1229, undefined, t123157, uint32_t(2)); })}; call(G.P6_1274, undefined, t123156, uint32_t(1)); }); set(t123159, NM(127), t123158, SITE(83254)); t123158; }); });
(void)({ Value t123163 = G.IG_1290; ({ const Value t123162 = ({ const Value t123160[] = {({ const Value t123161[] = {get(G.IG_1290, NM(667), SITE(83255)), Value(0.55)}; call(G.smooth_1229, undefined, t123161, uint32_t(2)); })}; call(G.P6_1274, undefined, t123160, uint32_t(1)); }); set(t123163, NM(203), t123162, SITE(83256)); t123162; }); });
(void)({ Value t123167 = G.IG_1290; ({ const Value t123166 = ({ const Value t123164[] = {({ const Value t123165[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8998, "", 1, {}, 2)), Value(function(w8999, "", 1, {}, 2))}; call(G.spines_1289, undefined, t123165, uint32_t(5)); })}; call(G.P6_1274, undefined, t123164, uint32_t(1)); }); set(t123167, NM(961), t123166, SITE(83257)); t123166; }); });
Value s2_58921 = TX(2);
{ double i_58924 = 0.0;
for (; (i_58924 < 11.0); (i_58924 = (i_58924 + 1.0))) {
{
double X_58925 = ((-0.4) - (i_58924 * 0.076)); double w_58926 = (0.02 + (0.003 * Jmod(i_58924, 3.0)));
(void)(s2_58921 = ({ Value t123173 = s2_58921; add(t123173, glue({TX(260), Value((X_58925 + w_58926)), TX(231), add(({ const Value t123169[] = {G.TOP2_1286, Value((X_58925 + w_58926))}; call(G.at3_1288, undefined, t123169, uint32_t(2)); }), Value(0.004)), TX(1973), Value((X_58925 - (w_58926 * 0.7))), TX(231), add(({ const Value t123170[] = {G.TOP2_1286, Value((X_58925 - (w_58926 * 0.7)))}; call(G.at3_1288, undefined, t123170, uint32_t(2)); }), Value(0.004)), TX(1973), Value((X_58925 - (w_58926 * 1.3))), TX(231), Value((num(({ const Value t123171[] = {G.LOW3_1287, Value((X_58925 - (w_58926 * 1.3)))}; call(G.at3_1288, undefined, t123171, uint32_t(2)); })) - 0.004)), TX(1973), Value((X_58925 + (w_58926 * 0.4))), TX(231), Value((num(({ const Value t123172[] = {G.LOW3_1287, Value((X_58925 + (w_58926 * 0.4)))}; call(G.at3_1288, undefined, t123172, uint32_t(2)); })) - 0.004)), TX(3766)})); }));
}
} }
(void)({ Value t123176 = G.IG_1290; ({ const Value t123175 = ({ const Value t123174[] = {s2_58921}; call(G.P6_1274, undefined, t123174, uint32_t(1)); }); set(t123176, NM(986), t123175, SITE(83258)); t123175; }); });
(void)(s2_58921 = TX(2));
for (Walk t123177(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t123177.next();) { Value X_58927 = t123177.now();
(void)(s2_58921 = ({ Value t123180 = s2_58921; add(t123180, glue({TX(260), add(X_58927, Value(0.022)), TX(231), ({ const Value t123178[] = {G.TOP2_1286, X_58927}; call(G.at3_1288, undefined, t123178, uint32_t(2)); }), TX(462), add(X_58927, Value(0.008)), TX(1772), add(X_58927, Value(0.012)), TX(6922), Value((num(X_58927) - 0.012)), TX(1772), Value((num(X_58927) - 0.02)), TX(231), ({ const Value t123179[] = {G.TOP2_1286, X_58927}; call(G.at3_1288, undefined, t123179, uint32_t(2)); }), TX(3766)})); }));
}
(void)({ Value t123183 = G.IG_1290; ({ const Value t123182 = ({ const Value t123181[] = {s2_58921}; call(G.P6_1274, undefined, t123181, uint32_t(1)); }); set(t123183, NM(987), t123182, SITE(83259)); t123182; }); });
return undefined;
}
// keep 37968
static Sleeper g9130(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59379 = c[0]; Value k_59380 = c[1]; 
Value p_59381 = get(self, NM(254), SITE(84042));
{ for (; ; ) {
{
if (truthy(get(self, NM(2900), SITE(84043)))) {
{
(void)({ const double t124160 = (-num(get(p_59381, NM(78), SITE(84044)))); set(k_59380, NM(145), Value(t124160), SITE(84045)); t124160; });
(void)({ const Value t124162 = ({ const Value t124161 = TX(361); set(k_59380, NM(487), t124161, SITE(84046)); t124161; }); set(k_59380, NM(144), t124162, SITE(84047)); t124162; });
(void)(co_await Each{({ const Value t124163 = S37_59379; ({ const Value t124164[] = {Value(function(w9131, "", 0, {self}, 2)), Value(60.0)}; invoke(t124163, NM(1077), SITE(84048), t124164, uint32_t(2)); }); })});
(void)({ const double t124165 = 0.0; set(k_59380, NM(487), Value(t124165), SITE(84049)); t124165; });
(void)(co_await Each{({ const Value t124166 = k_59380; ({ const Value t124167[] = {TX(1259), Value(2.4)}; invoke(t124166, NM(1066), SITE(84050), t124167, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124168 = k_59380; ({ const Value t124169[] = {TX(1060), Value(8.0), made(SHAPE(140), {TX(68)})}; invoke(t124168, NM(1066), SITE(84051), t124169, uint32_t(3)); }); })});
continue;
}
}
Value a2_59382 = element(get(self, NM(726), SITE(84052)), 0.0);
if (truthy(({ const Value t124175 = ({ const Value t124173 = ({ const Value t124170 = a2_59382; !truthy(t124170) ? t124170 : get(a2_59382, NM(458), SITE(84053)); }); !truthy(t124173) ? t124173 : Value(less(({ const Value t124171[] = {Value(({ Value t124172 = get(a2_59382, NM(7), SITE(84054)); (num(t124172) - num(get(p_59381, NM(1007), SITE(84055)))); }))}; call(G.abs5_1390, undefined, t124171, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t124175) ? t124175 : Value(({ Value t124174 = get(a2_59382, NM(142), SITE(84056)); equal(t124174, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t124176 = (-num(get(p_59381, NM(78), SITE(84057)))); set(k_59380, NM(145), Value(t124176), SITE(84058)); t124176; });
(void)(co_await Each{({ const Value t124177 = k_59380; ({ const Value t124178[] = {(truthy(get(self, NM(2899), SITE(84060))) ? ({ const Value t124179 = S37_59379; ({ const Value t124180[] = {TX(212), TX(67)}; invoke(t124179, NM(1063), SITE(84059), t124180, uint32_t(2)); }); }) : TX(69)), ({ const Value t124181 = S37_59379; ({ const Value t124182[] = {Value(0.8), Value(1.8)}; invoke(t124181, NM(146), SITE(84061), t124182, uint32_t(2)); }); })}; invoke(t124177, NM(1066), SITE(84062), t124178, uint32_t(2)); }); })});
if (truthy(({ const bool t124185 = !truthy(get(self, NM(2899), SITE(84063))); !t124185 ? Value(t124185) : ({ const Value t124183 = S37_59379; ({ const Value t124184[] = {Value(0.5)}; invoke(t124183, NM(254), SITE(84064), t124184, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t124186 = k_59380; ({ const Value t124187[] = {TX(1291), Value(1.0)}; invoke(t124186, NM(1066), SITE(84065), t124187, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_59383 = Value(function(w9132, "busy3", 0, {self}, 2)); Value r_59384 = ({ const Value t124188 = S37_59379; invoke(t124188, NM(158), SITE(84066), nullptr, uint32_t(0)); });
if (less(r_59384, Value(0.22), 0)) {
{
(void)({ const Value t124189 = get(p_59381, NM(78), SITE(84067)); set(k_59380, NM(145), t124189, SITE(84068)); t124189; });
(void)(co_await Each{({ const Value t124190 = k_59380; ({ const Value t124191[] = {TX(800), ({ const Value t124192 = S37_59379; ({ const Value t124193[] = {Value(1.0), Value(3.0)}; invoke(t124192, NM(146), SITE(84069), t124193, uint32_t(2)); }); })}; invoke(t124190, NM(1066), SITE(84070), t124191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124194 = k_59380; ({ const Value t124195[] = {TX(212), ({ const Value t124196 = S37_59379; ({ const Value t124197[] = {Value(1.0), Value(4.0)}; invoke(t124196, NM(146), SITE(84071), t124197, uint32_t(2)); }); }), made(SHAPE(231), {get(p_59381, NM(78), SITE(84072))})}; invoke(t124194, NM(1066), SITE(84073), t124195, uint32_t(3)); }); })});
(void)({ const double t124198 = (-num(get(p_59381, NM(78), SITE(84074)))); set(k_59380, NM(145), Value(t124198), SITE(84075)); t124198; });
}
} else {
if (less(r_59384, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t124199 = k_59380; ({ const Value t124200[] = {TX(1547), Value(3.4)}; invoke(t124199, NM(1066), SITE(84076), t124200, uint32_t(2)); }); })});
}
} else {
{
Value T5_59385 = ({ Value t124203 = get(S37_59379, NM(153), SITE(84077)); add(t124203, ({ const Value t124201 = S37_59379; ({ const Value t124202[] = {Value(3.0), Value(9.0)}; invoke(t124201, NM(146), SITE(84078), t124202, uint32_t(2)); }); })); }); Value o_59386 = ({ const Value t124204 = S37_59379; ({ const Value t124205[] = {TX(69), TX(1273), TX(68), TX(1015), TX(212), TX(69), TX(1086), TX(1258)}; invoke(t124204, NM(1063), SITE(84079), t124205, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t124206 = k_59380; ({ const Value t124207[] = {o_59386, Value(function(w9133, "", 0, {busy3_59383, S37_59379, T5_59385}, 2)), made(SHAPE(140), {(equal(o_59386, TX(68)) ? TX(68) : (equal(o_59386, TX(1258)) ? TX(1016) : (equal(o_59386, TX(1015)) ? TX(1104) : ({ 0.0; undefined; }))))})}; invoke(t124206, NM(1066), SITE(84080), t124207, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w9130(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9130(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 39268
Value w9202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t125476[] = {get(get(self, NM(4), SITE(84707)), NM(137), SITE(84708)), Value(1450.0), ({ const Value t125480 = ({ Value t125478; t125478 = ({ const Value t125479 = get(self, NM(141), SITE(84709)); if (t125479.none()) goto L125477; get(t125479, NM(137), SITE(84710)); }); L125477: t125478; }); truthy(t125480) ? t125480 : Value(0.0); }), Value(({ const Value t125481 = self; const Value t125483 = get(t125481, NM(146), SITE(84711)); const double t125484 = (num(t125483) + 1.0); set(t125481, NM(146), Value(t125484), SITE(84712)); t125484; }))}; call(G.hash_260, undefined, t125476, uint32_t(4)); });
}
// function 39311
Value w9207(const Call& c) { (void)c;     Value g_59790 = c[0]; 
return get(g_59790, NM(113), SITE(84804));
}
// pieces 39594
Value w9242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59959 = c[0]; Value i_59960 = c[1]; 
return ({ const Value t126167 = get(self, NM(204), SITE(85481)); ({ const Value t126168[] = {Value(function(w9243, "", 1, {i_59960, K_59959}, 2))}; invoke(t126167, NM(16), SITE(85482), t126168, uint32_t(1)); }); });
}
// group2 40201
Value w9291(const Call& c) { (void)c;     Value S37_60103 = c[0]; Value who3_60104 = c[1]; Value n3_60105 = c[2]; Value t126808 = c[3]; if (t126808.undef()) t126808 = TX(13); Value from3_60106 = t126808; Value t126809 = c[4]; if (t126809.undef()) t126809 = Value(0.9); Value gap3_60107 = t126809; 
return ({ const Value t126810 = global(NM(175), SITE(85951)); ({ const Value t126811[] = {made(SHAPE(12), {n3_60105}), Value(function(w9292, "", 2, {S37_60103, who3_60104, from3_60106, gap3_60107}, 2))}; invoke(t126810, NM(131), SITE(85952), t126811, uint32_t(2)); }); });
}
// breed 43793
Value w9317(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60170 = c[0]; 
return ({ const Value t127011 = S37_60170; ({ const Value t127012[] = {({ const Value t127014 = ({ Value t127013 = G.DOGS2_1494; element(t127013, get(get(S37_60170, NM(577), SITE(86106)), NM(79), SITE(86107))); }); truthy(t127014) ? t127014 : get(G.DOGS2_1494, NM(717), SITE(86108)); })}; invoke(t127011, NM(1063), SITE(86109), t127012, uint32_t(1)); }); });
}
// function 44763
static Sleeper g9370(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60329 = c[0]; 
Value n3_60330 = ({ const Value t128276 = S37_60329; ({ const Value t128277[] = {Value(2.0), Value(3.0)}; invoke(t128276, NM(1063), SITE(87011), t128277, uint32_t(2)); }); }); Value l_60331 = Value(array());
{ double i_60332 = 0.0;
for (; less(Value(i_60332), n3_60330, 0); (i_60332 = (i_60332 + 1.0))) {
{
Value a2_60333 = ({ const Value t128279 = S37_60329; ({ const Value t128280[] = {({ const Value t128281 = S37_60329; ({ const Value t128282[] = {TX(1042), TX(1219), TX(996)}; invoke(t128281, NM(1063), SITE(87012), t128282, uint32_t(3)); }); }), TX(13)}; invoke(t128279, NM(1064), SITE(87013), t128280, uint32_t(2)); }); });
(void)({ const Value t128283 = a2_60333; const Value t128285 = get(t128283, NM(7), SITE(87014)); const double t128286 = (num(t128285) - (i_60332 * 0.8)); set(t128283, NM(7), Value(t128286), SITE(87015)); t128286; });
(void)({ const Value t128287 = l_60331; ({ const Value t128288[] = {a2_60333}; invoke(t128287, NM(2), SITE(87016), t128288, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t128289 = S37_60329; ({ Arr* t128290 = array(1); spread(t128290, ({ const Value t128291 = l_60331; ({ const Value t128292[] = {Value(function(w9371, "", 2, {S37_60329}, 2))}; invoke(t128291, NM(16), SITE(87017), t128292, uint32_t(1)); }); })); const Value t128290r = invoke(t128289, NM(300), SITE(87018), t128290->a, uint32_t(t128290->n)); keep(t128290); t128290r; }); })});
(void)({ const Value t128293 = l_60331; ({ const Value t128294[] = {Value(function(w9372, "", 1, {}, 2))}; invoke(t128293, NM(21), SITE(87019), t128294, uint32_t(1)); }); });
{ double i_60337 = 0.0;
for (; (i_60337 < 3.0); (i_60337 = (i_60337 + 1.0))) {
{
(void)(co_await Each{({ const Value t128296 = S37_60329; ({ Arr* t128297 = array(2); t128297->push(({ const Value t128298 = element(l_60331, 0.0); ({ const Value t128299[] = {TX(1323), Value(2.6), made(SHAPE(140), {TX(68)})}; invoke(t128298, NM(1066), SITE(87020), t128299, uint32_t(3)); }); })); spread(t128297, ({ const Value t128302 = ({ const Value t128300 = l_60331; ({ const Value t128301[] = {Value(1.0)}; invoke(t128300, NM(232), SITE(87021), t128301, uint32_t(1)); }); }); ({ const Value t128303[] = {Value(function(w9373, "", 1, {S37_60329}, 2))}; invoke(t128302, NM(16), SITE(87022), t128303, uint32_t(1)); }); })); const Value t128297r = invoke(t128296, NM(300), SITE(87023), t128297->a, uint32_t(t128297->n)); keep(t128297); t128297r; }); })});
if (truthy(({ const Value t128304 = S37_60329; ({ const Value t128305[] = {Value(0.5)}; invoke(t128304, NM(254), SITE(87024), t128305, uint32_t(1)); }); }))) {
(void)({ const Value t128306 = S37_60329; ({ const Value t128307[] = {TX(1265), Value((-20.0)), element(l_60331, 0.0)}; invoke(t128306, NM(1048), SITE(87025), t128307, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t128308 = element(l_60331, 0.0); ({ const Value t128309[] = {TX(68), Value(3.0), made(SHAPE(140), {TX(68)})}; invoke(t128308, NM(1066), SITE(87026), t128309, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128310 = S37_60329; ({ Arr* t128311 = array(1); spread(t128311, ({ const Value t128312 = l_60331; ({ const Value t128313[] = {Value(function(w9374, "", 1, {}, 2))}; invoke(t128312, NM(16), SITE(87027), t128313, uint32_t(1)); }); })); const Value t128311r = invoke(t128310, NM(300), SITE(87028), t128311->a, uint32_t(t128311->n)); keep(t128311); t128311r; }); })});
co_return undefined;
}
Value w9370(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9370(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44771
Value w9372(const Call& c) { (void)c;     Value a2_60336 = c[0]; 
return Value(({ const double t128317 = 1.0; set(a2_60336, NM(145), Value(t128317), SITE(87032)); t128317; }));
}
// function 44779
static Sleeper g9375(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_60340 = c[0]; 
if ((({ double t128324 = G.BINS_1498; less(Value(t128324), add(element(get(S37_60340, NM(348), SITE(87036)), 0.0), Value(0.5)), 0); }) || ({ double t128325 = G.BINS_1498; (t128325 > (num(element(get(S37_60340, NM(348), SITE(87037)), 1.0)) - 2.0)); }))) {
co_return undefined;
}
Value a2_60341 = ({ const Value t128326 = S37_60340; ({ const Value t128327[] = {TX(1008)}; invoke(t128326, NM(1064), SITE(87038), t128327, uint32_t(1)); }); });
(void)({ const Value t128328 = TX(1017); set(a2_60341, NM(58), t128328, SITE(87039)); t128328; });
(void)(co_await Each{({ const Value t128329 = a2_60341; ({ const Value t128330[] = {Value((G.BINS_1498 + 1.8)), get(S37_60340, NM(139), SITE(87040))}; invoke(t128329, NM(1062), SITE(87041), t128330, uint32_t(2)); }); })});
(void)({ const double t128331 = (-1.0); set(a2_60341, NM(145), Value(t128331), SITE(87042)); t128331; });
Value hit3_60342 = ({ const Value t128332 = S37_60340; ({ const Value t128333[] = {Value(0.35)}; invoke(t128332, NM(254), SITE(87043), t128333, uint32_t(1)); }); }); Value c2_60343 = ({ const Value t128334 = S37_60340; ({ const Value t128335[] = {TX(1017), get(a2_60341, NM(7), SITE(87044)), get(S37_60340, NM(139), SITE(87045)), made(SHAPE(318), {Value(true)})}; invoke(t128334, NM(684), SITE(87046), t128335, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t128336 = a2_60341; ({ const Value t128337[] = {TX(1267), Value(1.1)}; invoke(t128336, NM(1066), SITE(87047), t128337, uint32_t(2)); }); })});
(void)({ const Value t128338 = ({ 0.0; undefined; }); set(a2_60341, NM(58), t128338, SITE(87048)); t128338; });
(void)({ const bool t128339 = false; set(c2_60343, NM(1093), Value(t128339), SITE(87049)); t128339; });
double t_60344 = 0.0;
while ((t_60344 < 1.0)) {
{
(void)(t_60344 = ({ double t128340 = t_60344; (t128340 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const double t128343 = ({ double t128342 = (num(get(a2_60341, NM(7), SITE(87050))) - 0.3); (t128342 - ({ double t128341 = t_60344; (t128341 * (truthy(hit3_60342) ? 1.5 : 0.95)); })); }); set(c2_60343, NM(7), Value(t128343), SITE(87051)); t128343; });
(void)({ const double t128346 = Jmax(0.0, ({ double t128345 = (1.4 + (1.6 * t_60344)); (t128345 - ({ double t128344 = (3.0 * t_60344); (t128344 * t_60344); })); })); set(c2_60343, NM(664), Value(t128346), SITE(87052)); t128346; });
}
}
(void)({ const Value t128347 = S37_60340; ({ const Value t128348[] = {(truthy(hit3_60342) ? TX(1263) : TX(1299)), Value((-22.0)), c2_60343}; invoke(t128347, NM(1048), SITE(87053), t128348, uint32_t(3)); }); });
if (truthy(hit3_60342)) {
{
(void)({ const bool t128349 = true; set(c2_60343, NM(1070), Value(t128349), SITE(87054)); t128349; });
(void)(co_await Each{({ const Value t128350 = a2_60341; ({ const Value t128351[] = {TX(1113), Value(1.8)}; invoke(t128350, NM(1066), SITE(87055), t128351, uint32_t(2)); }); })});
}
} else {
{
(void)({ const double t128352 = 0.0; set(c2_60343, NM(664), Value(t128352), SITE(87056)); t128352; });
(void)(co_await Each{({ const Value t128353 = a2_60341; ({ const Value t128354[] = {TX(1259), Value(1.4)}; invoke(t128353, NM(1066), SITE(87057), t128354, uint32_t(2)); }); })});
if (truthy(({ const Value t128355 = S37_60340; ({ const Value t128356[] = {Value(0.7)}; invoke(t128355, NM(254), SITE(87058), t128356, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128357 = a2_60341; ({ const Value t128358[] = {add(get(c2_60343, NM(7), SITE(87059)), Value(0.3)), get(S37_60340, NM(139), SITE(87060))}; invoke(t128357, NM(1062), SITE(87061), t128358, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128359 = a2_60341; ({ const Value t128360[] = {TX(1111), Value(1.2)}; invoke(t128359, NM(1066), SITE(87062), t128360, uint32_t(2)); }); })});
(void)({ const bool t128361 = true; set(c2_60343, NM(1070), Value(t128361), SITE(87063)); t128361; });
(void)(co_await Each{({ const Value t128362 = a2_60341; ({ const Value t128363[] = {Value((G.BINS_1498 + 0.6)), get(S37_60340, NM(139), SITE(87064))}; invoke(t128362, NM(1062), SITE(87065), t128363, uint32_t(2)); }); })});
(void)({ const double t128364 = (-1.0); set(a2_60341, NM(145), Value(t128364), SITE(87066)); t128364; });
(void)(co_await Each{({ const Value t128365 = a2_60341; ({ const Value t128366[] = {TX(212), Value(1.0)}; invoke(t128365, NM(1066), SITE(87067), t128366, uint32_t(2)); }); })});
}
} else {
{
(void)({ const bool t128367 = true; set(c2_60343, NM(1070), Value(t128367), SITE(87068)); t128367; });
(void)({ const Value t128368 = S37_60340; ({ const Value t128369[] = {TX(1017), get(c2_60343, NM(7), SITE(87069)), get(S37_60340, NM(139), SITE(87070)), Value(90.0)}; invoke(t128368, NM(1075), SITE(87071), t128369, uint32_t(4)); }); });
}
}
}
}
(void)(co_await Each{({ const Value t128370 = a2_60341; invoke(t128370, NM(581), SITE(87072), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9375(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9375(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 45958
Value w9434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60533 = c[0]; Value v_60534 = c[1]; 
(void)({ const Value t129278 = add(({ const Value t129277 = get(self, NM(111), SITE(87746)); truthy(t129277) ? t129277 : Value(0.0); }), q2_60533); set(self, NM(111), t129278, SITE(87747)); t129278; });
(void)({ const bool t129279 = less(v_60534, Value(2.4), 1); set(self, NM(362), Value(t129279), SITE(87748)); t129279; });
(void)({ const Value t129286 = (truthy(get(self, NM(1087), SITE(87756))) ? get(self, NM(111), SITE(87749)) : Value(({ double t129285 = ({ double t129283 = ({ Value t129282 = get(self, NM(111), SITE(87750)); (num(t129282) / ({ double t129281 = (truthy(get(self, NM(362), SITE(87751))) ? 1.05 : 0.72); (t129281 * (truthy(({ const Value t129280 = get(get(self, NM(1015), SITE(87752)), NM(1061), SITE(87753)); !truthy(t129280) ? t129280 : Value(!truthy(get(self, NM(458), SITE(87754)))); })) ? 1.5 : 1.0)); })); }); (t129283 * num(G.PI8_1534)); }); (t129285 / num(({ const Value t129284 = get(self, NM(164), SITE(87755)); truthy(t129284) ? t129284 : Value(1.0); }))); }))); set(self, NM(142), t129286, SITE(87757)); t129286; });
return undefined;
}
// outside 46583
Value w9511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t130201 = ({ const Value t130200 = self; invoke(t130200, NM(300), SITE(88598), nullptr, uint32_t(0)); }); ({ const Value t130202[] = {Value(function(w9512, "", 1, {}, 2))}; invoke(t130201, NM(53), SITE(88599), t130202, uint32_t(1)); }); }), SITE(88600));
}
// start 46608
Value w9520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R5_60799 = get(self, NM(1305), SITE(88636));
(void)({ const Value t130239 = self; Value t130238 = get(t130239, NM(526), SITE(88637)); if (!truthy(t130238)) { t130238 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R5_60799, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R5_60799, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R5_60799, undefined, nullptr, uint32_t(0))))))}); set(t130239, NM(526), t130238, SITE(88638)); } t130238; });
(void)({ const double t130240 = (5.0 + (12.0 * num(call(R5_60799, undefined, nullptr, uint32_t(0))))); set(self, NM(330), Value(t130240), SITE(88639)); t130240; });
(void)({ const Value t130241 = null; set(self, NM(2120), t130241, SITE(88640)); t130241; });
Value P15_60800 = get(self, NM(1071), SITE(88641));
(void)({ const Value t130244 = (equal(get(P15_60800, NM(57), SITE(88643)), TX(42)) ? ({ const Value t130242 = G.TABLES_1445; ({ const Value t130243[] = {Value(function(w9521, "", 1, {}, 2))}; invoke(t130242, NM(16), SITE(88642), t130243, uint32_t(1)); }); }) : Value(array())); set(self, NM(1583), t130244, SITE(88644)); t130244; });
if (truthy(get(P15_60800, NM(446), SITE(88645)))) {
{
(void)({ const Value t130247 = ({ const Value t130245[] = {self, get(P15_60800, NM(446), SITE(88646)), ({ const Value t130246 = get(P15_60800, NM(137), SITE(88647)); truthy(t130246) ? t130246 : Value(1.0); })}; construct(G.Room_1399, t130245, uint32_t(3)); }); set(self, NM(446), t130247, SITE(88648)); t130247; });
Value S37_60803 = ({ const Value t130249 = ({ const Value t130248[] = {self, made(SHAPE(1543), {TX(1467), Value((-1.0)), Value(true)}), made(SHAPE(246), {get(P15_60800, NM(1005), SITE(88649)), Value(24.0)})}; construct(G.Scene_1546, t130248, uint32_t(3)); }); set(self, NM(2933), t130249, SITE(88650)); t130249; });
(void)({ const Value t130250 = S37_60803; ({ const Value t130251[] = {({ const Value t130252 = get(self, NM(446), SITE(88651)); ({ const Value t130253[] = {S37_60803}; invoke(t130252, NM(1224), SITE(88652), t130253, uint32_t(1)); }); })}; invoke(t130250, NM(343), SITE(88653), t130251, uint32_t(1)); }); });
}
}
Value E2_60801 = get(self, NM(512), SITE(88654));
if (({ Value t130254 = call(R5_60799, undefined, nullptr, uint32_t(0)); less(t130254, Value((0.5 + (0.45 * num(E2_60801)))), 0); })) {
(void)({ const Value t130255 = self; invoke(t130255, NM(1353), SITE(88655), nullptr, uint32_t(0)); });
}
if (({ Value t130256 = call(R5_60799, undefined, nullptr, uint32_t(0)); less(t130256, Value(((0.4 * num(E2_60801)) - 0.1)), 0); })) {
(void)({ const Value t130257 = self; invoke(t130257, NM(1353), SITE(88656), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 46684
Value w9537(const Call& c) { (void)c;     Value a2_60848 = c[0]; Value b_60849 = c[1]; 
return Value(({ const double t130416 = ({ Value t130414 = element(get(a2_60848, NM(203), SITE(88801)), 0.0); (num(t130414) - num(element(get(b_60849, NM(203), SITE(88802)), 0.0))); }); truthy(t130416) ? t130416 : ({ Value t130415 = element(get(a2_60848, NM(203), SITE(88803)), 1.0); (num(t130415) - num(element(get(b_60849, NM(203), SITE(88804)), 1.0))); }); }));
}
// function 46851
Value w9570(const Call& c) { (void)c;     Value a2_60995 = c[0]; 
return ({ const Value t130710 = ({ const Value t130709 = get(a2_60995, NM(458), SITE(89062)); !truthy(t130709) ? t130709 : Value(!truthy(get(a2_60995, NM(1093), SITE(89063)))); }); !truthy(t130710) ? t130710 : Value(!truthy(get(a2_60995, NM(1070), SITE(89064)))); });
}
// one 46857
Value w9575(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60999 = c[0]; 
Value P15_61000 = get(self, NM(1071), SITE(89073));
return Value(function(w9576, "", 1, {P15_61000, a2_60999}, 2));
}
// foldtable 47091
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value K_61192 = c[0]; Value a2_61193 = c[1]; Value x_61194 = c[2]; Value y_61195 = c[3]; Value m3_61196 = c[4]; Value t_61197 = c[5]; Value line9_61198 = c[6]; 
Value P15_61199 = ({ const Value t131042[] = {K_61192, a2_61193, x_61194, y_61195, m3_61196, line9_61198}; call(G.pen2_1554, undefined, t131042, uint32_t(6)); });
(void)({ const Value t131043 = P15_61199; ({ const Value t131044[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t131045[] = {TX(7045)}; call(t_61197, undefined, t131045, uint32_t(1)); })}; invoke(t131043, NM(113), SITE(89273), t131044, uint32_t(5)); }); });
(void)({ const Value t131046 = P15_61199; ({ const Value t131047[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t131048[] = {TX(725)}; call(t_61197, undefined, t131048, uint32_t(1)); })}; invoke(t131046, NM(49), SITE(89274), t131047, uint32_t(2)); }); });
(void)({ const Value t131049 = P15_61199; ({ const Value t131050[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t131051[] = {TX(725)}; call(t_61197, undefined, t131051, uint32_t(1)); })}; invoke(t131049, NM(49), SITE(89275), t131050, uint32_t(2)); }); });
for (Walk t131052(listed({listed({Value((-0.3)), TX(7043), Value(0.07)}), listed({Value((-0.08)), TX(761), Value(0.12)}), listed({Value(0.16), TX(89), Value(0.16)})})); t131052.next();) { const Value t131053 = listOf(t131052.now()); Value u_61200 = element(t131053, 0.0); Value q2_61201 = element(t131053, 1.0); Value h4_61202 = element(t131053, 2.0);
(void)({ const Value t131054 = P15_61199; ({ const Value t131055[] = {u_61200, Value(0.7), Value(0.11), h4_61202, ({ const Value t131056[] = {q2_61201}; call(t_61197, undefined, t131056, uint32_t(1)); })}; invoke(t131054, NM(113), SITE(89276), t131055, uint32_t(5)); }); });
}
return undefined;
}
// draw 48532
Value w9692(const Call& c) { Globals& G = *now_; (void)c;   const Value k_61746 = c.fn->held_()[0];  Value c2_61747 = c[0]; Value x_61748 = c[1]; Value y_61749 = c[2]; Value m3_61750 = c[3]; Value o_61751 = c[4]; 
return f1756(c2_61747, k_61746, x_61748, y_61749, m3_61750, ({ Obj* t132251 = object(2); copyInto(t132251, o_61751); t132251->put(NM(1136), ({ const Value t132252[] = {element(G.WILD3_1572, k_61746), get(o_61751, NM(313), SITE(90066)), made(SHAPE(1558), {get(o_61751, NM(49), SITE(90067)), ({ const Value t132254 = get(o_61751, NM(1160), SITE(90068)); !truthy(t132254) ? t132254 : ({ Obj* t132253 = object(2); copyInto(t132253, get(element(G.WILD3_1572, k_61746), NM(194), SITE(90069))); copyInto(t132253, get(o_61751, NM(1160), SITE(90070))); Value{t132253}; }); })})}; call(G.tint2_1576, undefined, t132252, uint32_t(3)); })); Value{t132251}; }));
}
// dice3 49668
Value w9918(const Call& c) { (void)c;     Value seed2_62487 = c[0]; Value k_62488 = c[1]; 
Box* n3_62489 = box(Value(0.0));
return Value(function(w9919, "", 0, {seed2_62487, k_62488, Value(reinterpret_cast<uint64_t>(n3_62489), 0)}, 2));
}
// function 50137
Value w9953(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62868 = c.fn->held_()[0]; const Value s1_62869 = c.fn->held_()[1]; const Value ph_62862 = c.fn->held_()[2]; const double ca_62865 = num(c.fn->held_()[3]); const double sa_62866 = num(c.fn->held_()[4]); const Value k_62867 = c.fn->held_()[5];  Value U2_62870 = c[0]; Value Z6_62871 = c[1]; Value lod_62872 = c[2]; 
Value m3_62873 = ({ const Value t134122[] = {add(Value((num(U2_62870) * 0.1)), s0_62868), ({ Value t134123 = add(Value((num(Z6_62871) * 0.1)), s1_62869); add(t134123, Value((num(ph_62862) * 0.004))); })}; call(G.fb_1632, undefined, t134122, uint32_t(2)); }); double w_62874 = (0.06 * num(m3_62873)); double x_62875 = (({ double t134124 = (num(U2_62870) * ca_62865); (t134124 + (num(Z6_62871) * sa_62866)); }) + w_62874); double y_62876 = (({ double t134125 = ((-num(U2_62870)) * sa_62866); (t134125 + (num(Z6_62871) * ca_62865)); }) + w_62874); Value g_62877 = ({ const Value t134126[] = {add(Value(((x_62875 * num(k_62867)) * 0.16)), s0_62868), add(Value(((y_62876 * num(k_62867)) * 0.085)), s1_62869)}; call(G.wo_1633, undefined, t134126, uint32_t(2)); }); double wave_62878 = (0.5 + (0.5 * std::sin(({ double t134127 = ((y_62876 * num(k_62867)) * 1.55); (t134127 + (5.0 * num(m3_62873))); })))); double q2_62879 = ({ double t134128 = (((num(g_62877) * 0.8) + (0.2 * wave_62878)) - 0.5); (t134128 + (0.14 * num(m3_62873))); }); Value big3_62880 = ({ const Value t134129[] = {({ Value t134132 = ({ const Value t134130[] = {add(Value((num(U2_62870) * 0.16)), s1_62869), add(Value((num(Z6_62871) * 0.16)), s0_62868)}; call(G.fb_1632, undefined, t134130, uint32_t(2)); }); add(t134132, Value((0.25 * num(({ const Value t134131[] = {Value((num(U2_62870) * 0.6)), add(Value((num(Z6_62871) * 0.6)), s1_62869)}; call(G.fb_1632, undefined, t134131, uint32_t(2)); }))))); }), Value((-0.2)), Value(0.3)}; call(G.ease_259, undefined, t134129, uint32_t(3)); });
(void)(G.A_1634 = Value((num(({ const Value t134133[] = {Value(0.36), ({ const Value t134134[] = {Value(q2_62879), Value((-0.04)), Value(0.34)}; call(G.ease_259, undefined, t134134, uint32_t(3)); }), lod_62872}; call(G.mix3_257, undefined, t134133, uint32_t(3)); })) * num(big3_62880))));
(void)(G.H2_1635 = Value((0.012 * q2_62879)));
(void)(G.O_1636 = Value((0.16 * (1.0 - num(g_62877)))));
return undefined;
}
// function 50157
Value w9957(const Call& c) { Globals& G = *now_; (void)c;   const double ca_62904 = num(c.fn->held_()[0]); const double sa_62905 = num(c.fn->held_()[1]); const Value s0_62906 = c.fn->held_()[2]; const Value s1_62907 = c.fn->held_()[3]; const Value ph_62901 = c.fn->held_()[4];  Value U2_62908 = c[0]; Value Z6_62909 = c[1]; Value lod_62910 = c[2]; 
double x_62911 = ({ double t134159 = (num(U2_62908) * ca_62904); (t134159 + (num(Z6_62909) * sa_62905)); }); double y_62912 = ({ double t134160 = ((-num(U2_62908)) * sa_62905); (t134160 + (num(Z6_62909) * ca_62904)); }); Value m3_62913 = ({ const Value t134161[] = {add(Value((x_62911 * 0.07)), s0_62906), ({ Value t134162 = add(Value((y_62912 * 0.16)), s1_62907); add(t134162, Value((num(ph_62901) * 0.004))); })}; call(G.fb_1632, undefined, t134161, uint32_t(2)); }); Value n3_62914 = ({ const Value t134163[] = {add(Value((x_62911 * 0.22)), s1_62907), Value(((y_62912 * 0.55) + (0.2 * num(m3_62913))))}; call(G.fb_1632, undefined, t134163, uint32_t(2)); }); Value f3_62915 = ({ const Value t134164[] = {Value((x_62911 * 0.8)), add(Value((y_62912 * 2.2)), s0_62906)}; call(G.fb_1632, undefined, t134164, uint32_t(2)); });
(void)(G.A_1634 = ({ const Value t134165[] = {Value(({ double t134166 = (0.8 + (0.38 * num(m3_62913))); (t134166 + ((0.22 * num(n3_62914)) * num(lod_62910))); }))}; call(G.clamp4_256, undefined, t134165, uint32_t(1)); }));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = ({ const Value t134167[] = {Value(({ double t134169 = ({ double t134168 = (0.4 + (0.6 * num(m3_62913))); (t134168 + ((0.42 * num(n3_62914)) * num(lod_62910))); }); (t134169 + ((0.12 * num(f3_62915)) * num(lod_62910))); }))}; call(G.clamp4_256, undefined, t134167, uint32_t(1)); }));
return undefined;
}
// deck 50194
Value w9962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62954 = c[0]; Value ph_62955 = c[1]; Value r_62956 = c[2]; Value p_62957 = c[3]; 
Value a2_62958 = ({ const Value t134209[] = {Value((-0.5)), Value(0.5)}; call(r_62956, undefined, t134209, uint32_t(2)); }); double ca_62959 = std::cos(num(a2_62958)); double sa_62960 = std::sin(num(a2_62958)); Value s0_62961 = ({ const Value t134210[] = {s2_62954, Value(7.0)}; call(G.hash_260, undefined, t134210, uint32_t(2)); }); Value s1_62962 = ({ const Value t134211[] = {s2_62954, Value(8.0)}; call(G.hash_260, undefined, t134211, uint32_t(2)); }); Value torn_62963 = ({ const Value t134212[] = {Value(0.6), Value(1.25)}; call(r_62956, undefined, t134212, uint32_t(2)); }); Value gap3_62964 = ({ const Value t134213 = get(p_62957, NM(330), SITE(90861)); !t134213.none() ? t134213 : Value(0.12); });
return Value(function(w9963, "", 3, {Value(ca_62959), Value(sa_62960), s0_62961, s1_62962, ph_62955, torn_62963, p_62957, gap3_62964}, 2));
}
// get 50855
Value w9992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_63112 = c[0]; Value kind3_63113 = c[1]; Value cw_63114 = c[2]; Value ch2_63115 = c[3]; Value seed2_63116 = c[4]; Value p_63117 = c[5]; Value seen2_63118 = c[6]; Value light5_63119 = c[7]; Value order3_63120 = c[8]; 
Value make6_63121 = Value(function(w9993, "make6", 2, {kind3_63113, cw_63114, ch2_63115, seed2_63116, p_63117, self}, 2));
Value q2_63122 = ({ const Value t134502 = ({ const Value t134499 = get(self, NM(467), SITE(91041)); ({ const Value t134500[] = {key7_63112}; invoke(t134499, NM(197), SITE(91042), t134500, uint32_t(1)); }); }); truthy(t134502) ? t134502 : ({ const Value t134501[] = {key7_63112, Value(0.0)}; call(make6_63121, undefined, t134501, uint32_t(2)); }); });
bool other2_63123 = ((((num(get(q2_63122, NM(783), SITE(91043))) / num(cw_63114)) < 0.6) || ((num(get(q2_63122, NM(783), SITE(91044))) / num(cw_63114)) > 2.2)) || !!truthy(({ const Value t134504 = get(q2_63122, NM(254), SITE(91045)); !truthy(t134504) ? t134504 : Value(({ Value t134503 = get(get(q2_63122, NM(254), SITE(91046)), NM(1176), SITE(91047)); !equal(t134503, get(p_63117, NM(1176), SITE(91048))); })); })));
if ((other2_63123 && !truthy(get(q2_63122, NM(831), SITE(91049))))) {
{
(void)({ const Value t134505 = self; ({ const Value t134506[] = {key7_63112, q2_63122}; invoke(t134505, NM(1057), SITE(91050), t134506, uint32_t(2)); }); });
(void)(q2_63122 = ({ const Value t134507[] = {key7_63112, Value(0.0)}; call(make6_63121, undefined, t134507, uint32_t(2)); }));
}
} else {
if (other2_63123) {
{
Value e_63127 = get(q2_63122, NM(526), SITE(91051));
if (truthy(({ const Value t134511 = e_63127; !truthy(t134511) ? t134511 : ({ const bool t134510 = (!equal(get(e_63127, NM(783), SITE(91052)), cw_63114) && (((num(get(e_63127, NM(783), SITE(91053))) / num(cw_63114)) < 0.6) || ((num(get(e_63127, NM(783), SITE(91054))) / num(cw_63114)) > 2.2))); t134510 ? Value(t134510) : ({ const Value t134509 = get(e_63127, NM(254), SITE(91055)); !truthy(t134509) ? t134509 : Value(({ Value t134508 = get(get(e_63127, NM(254), SITE(91056)), NM(1176), SITE(91057)); !equal(t134508, get(p_63117, NM(1176), SITE(91058))); })); }); }); }))) {
{
(void)({ const Value t134512 = self; ({ const Value t134513[] = {get(e_63127, NM(214), SITE(91059)), e_63127}; invoke(t134512, NM(1057), SITE(91060), t134513, uint32_t(2)); }); });
(void)({ const Value t134514 = null; set(q2_63122, NM(526), t134514, SITE(91061)); t134514; });
}
}
Value m3_63128 = ({ const Value t134516 = q2_63122; Value t134515 = get(t134516, NM(526), SITE(91062)); if (!truthy(t134515)) { t134515 = ({ const Value t134517[] = {add(TX(1837), key7_63112), get(q2_63122, NM(2713), SITE(91064))}; call(make6_63121, undefined, t134517, uint32_t(2)); }); set(t134516, NM(526), t134515, SITE(91063)); } t134515; });
if (truthy(({ const Value t134518 = self; ({ const Value t134519[] = {m3_63128, seen2_63118, light5_63119, Value(0.4)}; invoke(t134518, NM(547), SITE(91065), t134519, uint32_t(4)); }); }))) {
{
(void)({ const Value t134520 = get(self, NM(467), SITE(91066)); ({ const Value t134521[] = {get(m3_63128, NM(214), SITE(91067))}; invoke(t134520, NM(528), SITE(91068), t134521, uint32_t(1)); }); });
(void)({ const Value t134522 = key7_63112; set(m3_63128, NM(214), t134522, SITE(91069)); t134522; });
(void)({ const Value t134523 = get(self, NM(467), SITE(91070)); ({ const Value t134524[] = {key7_63112, m3_63128}; invoke(t134523, NM(200), SITE(91071), t134524, uint32_t(2)); }); });
(void)({ const Value t134525 = null; set(q2_63122, NM(526), t134525, SITE(91072)); t134525; });
if (truthy(get(q2_63122, NM(1240), SITE(91073)))) {
{
(void)({ const Value t134526 = self; ({ const Value t134527[] = {get(q2_63122, NM(1240), SITE(91074))}; invoke(t134526, NM(499), SITE(91075), t134527, uint32_t(1)); }); });
(void)({ const Value t134528 = null; set(q2_63122, NM(1240), t134528, SITE(91076)); t134528; });
}
}
(void)({ const Value t134529 = q2_63122; set(m3_63128, NM(1240), t134529, SITE(91077)); t134529; });
(void)(q2_63122 = m3_63128);
}
}
}
} else {
if (truthy(get(q2_63122, NM(526), SITE(91078)))) {
{
(void)({ const Value t134530 = self; ({ const Value t134531[] = {get(get(q2_63122, NM(526), SITE(91079)), NM(214), SITE(91080)), get(q2_63122, NM(526), SITE(91081))}; invoke(t134530, NM(1057), SITE(91082), t134531, uint32_t(2)); }); });
(void)({ const Value t134532 = null; set(q2_63122, NM(526), t134532, SITE(91083)); t134532; });
}
}
}
}
return ({ const Value t134533 = self; ({ const Value t134534[] = {q2_63122, seen2_63118, light5_63119, order3_63120}; invoke(t134533, NM(547), SITE(91084), t134534, uint32_t(4)); }); });
}
// when 52225
Value w10059(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63486 = c[0]; 
return Value(({ Value t135873 = ({ const Value t135871[] = {get(q2_63486, NM(152), SITE(92368)), Value(0.22), Value(0.5)}; call(G.ease_259, undefined, t135871, uint32_t(3)); }); (num(t135873) * (1.0 - num(({ const Value t135872[] = {get(q2_63486, NM(152), SITE(92369)), Value(0.7), Value(0.9)}; call(G.ease_259, undefined, t135872, uint32_t(3)); })))); }));
}
// begin 53271
Value w10153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_63955 = c[0]; Value L3_63956 = c[1]; Value time_63957 = c[2]; Value s2_63958 = c[3]; 
Value dt_63959 = (equal(get(self, NM(154), SITE(93561)), null) ? Value(0.0) : ({ const Value t137405[] = {Value((num(time_63957) - num(get(self, NM(154), SITE(93560))))), Value(0.0), Value(0.2)}; call(G.clamp4_256, undefined, t137405, uint32_t(3)); }));
if ((less(dt_63959, Value(0.0), 1) && less(dt_63959, Value(0.2), 0))) {
{
(void)({ const Value t137409 = ({ Value t137408 = ({ const Value t137406 = get(self, NM(1099), SITE(93562)); !t137406.none() ? t137406 : Value((1.0 / 60.0)); }); add(t137408, Value(((num(dt_63959) - num(({ const Value t137407 = get(self, NM(1099), SITE(93563)); !t137407.none() ? t137407 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1099), t137409, SITE(93564)); t137409; });
(void)({ const Value t137412 = ({ const Value t137410[] = {({ Value t137411 = get(self, NM(1041), SITE(93565)); add(t137411, Value(((less(get(self, NM(1099), SITE(93566)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_63959)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_256, undefined, t137410, uint32_t(3)); }); set(self, NM(1041), t137412, SITE(93567)); t137412; });
}
}
(void)({ const Value t137413 = dt_63959; set(self, NM(2481), t137413, SITE(93568)); t137413; });
(void)({ const Value t137414 = time_63957; set(self, NM(154), t137414, SITE(93569)); t137414; });
(void)({ const Value t137415 = s2_63958; set(self, NM(78), t137415, SITE(93570)); t137415; });
(void)({ const Value t137416 = here3_63955; set(self, NM(151), t137416, SITE(93571)); t137416; });
(void)({ const Value t137417 = L3_63956; set(self, NM(192), t137417, SITE(93572)); t137417; });
(void)({ const Value t137418 = self; const Value t137420 = get(t137418, NM(1228), SITE(93573)); const Value t137421 = add(t137420, Value((num(get(here3_63955, NM(302), SITE(93574))) * num(dt_63959)))); set(t137418, NM(1228), t137421, SITE(93575)); t137421; });
(void)({ const Value t137422 = self; const Value t137424 = get(t137422, NM(1721), SITE(93576)); const Value t137425 = add(t137424, Value((num(dt_63959) * (less(get(here3_63955, NM(1036), SITE(93579)), Value(0.5), 1) ? (1.3 + ({ double t137426 = (1.1 * num(get(here3_63955, NM(1036), SITE(93577)))); (t137426 * num(get(here3_63955, NM(1217), SITE(93578)))); })) : 8.5)))); set(t137422, NM(1721), t137425, SITE(93580)); t137425; });
Value day17_63960 = get(L3_63956, NM(293), SITE(93581)); double r_63961 = ({ Value t137427 = get(here3_63955, NM(134), SITE(93582)); (num(t137427) * (1.0 - num(get(here3_63955, NM(1036), SITE(93583))))); }); double sn_63962 = ({ Value t137428 = get(here3_63955, NM(134), SITE(93584)); (num(t137428) * num(get(here3_63955, NM(1036), SITE(93585)))); });
Value heavy_63963 = ({ const Value t137429[] = {here3_63955}; call(G.heavyOf_1754, undefined, t137429, uint32_t(1)); }); Value sand3_63964 = get(here3_63955, NM(210), SITE(93586)); Value fog_63965 = ({ const Value t137430[] = {get(here3_63955, NM(1184), SITE(93587)), Value(0.15), Value(0.8)}; call(G.ease_259, undefined, t137430, uint32_t(3)); });
(void)({ const Value t137431 = heavy_63963; set(self, NM(755), t137431, SITE(93588)); t137431; });
(void)({ const Value t137432 = fog_63965; set(self, NM(984), t137432, SITE(93589)); t137432; });
(void)({ day17_63960; undefined; });
(void)({ r_63961; undefined; });
(void)({ sand3_63964; undefined; });
(void)({ const Value t137433 = get(here3_63955, NM(821), SITE(93590)); set(self, NM(3013), t137433, SITE(93591)); t137433; });
(void)({ const double t137437 = ({ double t137436 = Jpow(num(({ const Value t137434[] = {Value((({ double t137435 = std::fabs(num(get(here3_63955, NM(302), SITE(93592)))); Jmax(t137435, (0.5 * num(get(here3_63955, NM(345), SITE(93593))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_256, undefined, t137434, uint32_t(3)); })), 1.3); (t137436 * (less(get(here3_63955, NM(302), SITE(93594)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2341), Value(t137437), SITE(93595)); t137437; });
(void)({ const double t137438 = sn_63962; set(self, NM(3014), Value(t137438), SITE(93596)); t137438; });
(void)({ const Value t137440 = ({ const Value t137439 = get(here3_63955, NM(1205), SITE(93597)); truthy(t137439) ? t137439 : Value(0.0); }); set(self, NM(1205), t137440, SITE(93598)); t137440; });
{
Value q2_63966 = get(get(get(get(self, NM(4), SITE(93599)), NM(437), SITE(93600)), NM(392), SITE(93601)), NM(282), SITE(93602));
(void)({ const double t137442 = (1.0 + (num(({ const Value t137441[] = {q2_63966, Value(2.0), Value(22.0)}; call(G.ease_259, undefined, t137441, uint32_t(3)); })) * 0.9)); set(self, NM(1451), Value(t137442), SITE(93603)); t137442; });
(void)({ const double t137444 = (1.1 * num(({ const Value t137443[] = {q2_63966, Value(2.0), Value(24.0)}; call(G.ease_259, undefined, t137443, uint32_t(3)); }))); set(self, NM(408), Value(t137444), SITE(93604)); t137444; });
}
{
double a2_63967 = ({ const double t137446 = (-std::cos(num(({ const Value t137445 = get(get(self, NM(924), SITE(93605)), NM(131), SITE(93606)); !t137445.none() ? t137445 : Value(0.0); })))); set(self, NM(919), Value(t137446), SITE(93607)); t137446; }); Value b_63968 = ({ const Value t137447 = get(self, NM(2974), SITE(93608)); !t137447.none() ? t137447 : Value(0.0); });
(void)({ const Value t137450 = add(b_63968, Value(({ double t137449 = ((Jsign(({ const double t137448 = a2_63967; truthy(t137448) ? t137448 : 1.0; })) * Jmax(std::fabs(a2_63967), 0.45)) - num(b_63968)); (t137449 * (truthy(dt_63959) ? (1.0 - std::exp(((-num(dt_63959)) / 2.0))) : 1.0)); }))); set(self, NM(2974), t137450, SITE(93609)); t137450; });
}
(void)({ const Value t137451 = get(self, NM(595), SITE(93610)); ({ const Value t137452[] = {dt_63959, here3_63955}; invoke(t137451, NM(2478), SITE(93611), t137452, uint32_t(2)); }); });
(void)({ const bool t137453 = true; set(self, NM(1313), Value(t137453), SITE(93612)); t137453; });
return undefined;
}
// w 54218
Value w10219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_64827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t138936 = c[0]; if (t138936.undef()) t138936 = Value(0.0); Value m3_64844 = t138936; 
return Value(Jmax(num(m3_64844), ({ double t138937 = (0.9 / num(get(self, NM(164), SITE(94889)))); (t138937 / std::sqrt(num(get(_Pen_64827->v, NM(139), SITE(94890))))); })));
}
// function 55204
Value w10345(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_65268 = c.fn->held_()[0]; const Value j_65270 = c.fn->held_()[1]; const Value o_65271 = c.fn->held_()[2];  Value p2_65272 = c[0]; 
(void)({ const Value t140063 = p2_65272; ({ const Value t140064[] = {Value((num(get(G17_65268, NM(665), SITE(95522))) - 0.2)), add(Value((0.38 - num(get(G17_65268, NM(158), SITE(95523))))), j_65270), Value(function(w10346, "", 1, {o_65271}, 2))}; invoke(t140063, NM(458), SITE(95524), t140064, uint32_t(3)); }); });
(void)({ const Value t140065 = p2_65272; ({ const Value t140066[] = {listed({listed({add(get(G17_65268, NM(665), SITE(95525)), Value(0.02)), Value((1.18 - num(get(G17_65268, NM(158), SITE(95526)))))}), listed({Value((num(get(G17_65268, NM(665), SITE(95527))) - 0.5)), Value((1.52 - num(get(G17_65268, NM(158), SITE(95528)))))})}), G.INK5_1829, Value(0.05)}; invoke(t140065, NM(204), SITE(95529), t140066, uint32_t(3)); }); });
(void)({ const Value t140067 = p2_65272; ({ const Value t140068[] = {listed({listed({add(get(G17_65268, NM(665), SITE(95530)), Value(0.02)), Value((1.18 - num(get(G17_65268, NM(158), SITE(95531)))))}), listed({Value((num(get(G17_65268, NM(665), SITE(95532))) - 0.5)), Value((1.52 - num(get(G17_65268, NM(158), SITE(95533)))))})}), ({ const Value t140069 = get(o_65271, NM(1160), SITE(95534)); truthy(t140069) ? t140069 : TX(4306); }), Value(0.034)}; invoke(t140067, NM(204), SITE(95535), t140068, uint32_t(3)); }); });
return undefined;
}
// plan 55217
Value w10348(const Call& c) { (void)c;     Value i_65276 = c[0]; Value wide4_65277 = c[1]; Value G17_65278 = c[2]; 
return made(SHAPE(1631), {Value(array()), Value(object()), get(G17_65278, NM(160), SITE(95536)), Value((num(get(G17_65278, NM(160), SITE(95537))) - 2.3)), add(get(G17_65278, NM(160), SITE(95538)), Value(2.3)), add(get(G17_65278, NM(160), SITE(95539)), Value(2.6)), add(get(G17_65278, NM(160), SITE(95540)), Value(0.5))});
}
// constructor 57251
Value w10451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t140953 = Value(array()); set(self, NM(214), t140953, SITE(96059)); t140953; });
(void)({ const Value t140954 = null; set(self, NM(192), t140954, SITE(96060)); t140954; });
(void)({ const double t140955 = 0.0; set(self, NM(146), Value(t140955), SITE(96061)); t140955; });
(void)({ const Value t140958 = ({ const Value t140956[] = {Value((({ double t140957 = G.TX_1927; (t140957 * G.TY_1928); }) * 4.0))}; construct(global(NM(540), SITE(96062)), t140956, uint32_t(1)); }); set(self, NM(1358), t140958, SITE(96063)); t140958; });
return self;
}
// seaShare 57814
Value w10488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65984 = c[0]; Value z_65985 = c[1]; Value t141459 = c[2]; if (t141459.undef()) t141459 = ({ const Value t141460 = get(self, NM(4), SITE(96416)); ({ const Value t141461[] = {X_65984}; invoke(t141460, NM(427), SITE(96417), t141461, uint32_t(1)); }); }); Value b_65986 = t141459; 
Value G17_65987 = get(self, NM(400), SITE(96418));
if (({ Value t141462 = get(self, NM(3044), SITE(96419)); equal(t141462, ({ 0.0; undefined; })); })) {
(void)({ const Value t141468 = ({ const bool t141467 = !truthy(get(get(get(self, NM(4), SITE(96420)), NM(79), SITE(96421)), NM(159), SITE(96422))); !t141467 ? Value(t141467) : ({ const Value t141465 = ({ const Value t141463 = global(NM(51), SITE(96423)); ({ const Value t141464[] = {G17_65987}; invoke(t141463, NM(1333), SITE(96424), t141464, uint32_t(1)); }); }); ({ const Value t141466[] = {Value(function(w10489, "", 1, {}, 2))}; invoke(t141465, NM(56), SITE(96425), t141466, uint32_t(1)); }); }); }); set(self, NM(3044), t141468, SITE(96426)); t141468; });
}
if (!truthy(get(self, NM(3044), SITE(96427)))) {
return ({ double t141469 = (truthy(get(element(G17_65987, element(b_65986, 0.0)), NM(488), SITE(96428))) ? (1.0 - num(element(b_65986, 2.0))) : 0.0); add(Value(t141469), (truthy(get(element(G17_65987, element(b_65986, 1.0)), NM(488), SITE(96429))) ? element(b_65986, 2.0) : Value(0.0))); });
}
if (less(z_65985, Value(150.0), 1)) {
{
Value u_65989 = ({ const Value t141470[] = {z_65985, Value(150.0), Value(1100.0)}; call(G.ease_259, undefined, t141470, uint32_t(3)); });
(void)(b_65986 = ({ const Value t141471 = get(self, NM(4), SITE(96430)); ({ const Value t141472[] = {add(X_65984, Value((num(u_65989) * ({ double t141477 = ({ double t141475 = (560.0 * num(({ const Value t141473[] = {get(get(self, NM(4), SITE(96431)), NM(137), SITE(96432)), Value(623.0), Value((num(z_65985) / 760.0))}; call(G.noise_261, undefined, t141473, uint32_t(3)); }))); (t141475 + (260.0 * num(({ const Value t141474[] = {get(get(self, NM(4), SITE(96433)), NM(137), SITE(96434)), Value(624.0), Value((num(z_65985) / 210.0))}; call(G.noise_261, undefined, t141474, uint32_t(3)); })))); }); (t141477 + (70.0 * num(({ const Value t141476[] = {get(get(self, NM(4), SITE(96435)), NM(137), SITE(96436)), Value(628.0), Value((num(z_65985) / 60.0))}; call(G.noise_261, undefined, t141476, uint32_t(3)); })))); }))))}; invoke(t141471, NM(427), SITE(96437), t141472, uint32_t(1)); }); }));
}
}
return ({ double t141478 = (truthy(get(element(G17_65987, element(b_65986, 0.0)), NM(488), SITE(96438))) ? (1.0 - num(element(b_65986, 2.0))) : 0.0); add(Value(t141478), (truthy(get(element(G17_65987, element(b_65986, 1.0)), NM(488), SITE(96439))) ? element(b_65986, 2.0) : Value(0.0))); });
}
// seen2 57909
bool f10496(Value q2_66053, Value tall3_66054, Value tan_66049) { 
double top3_66055 = (-9.0);
{ double p_66056 = 50.0;
for (; ({ double t141670 = p_66056; (t141670 < (num(q2_66053) - 1.0)); }); (void)(p_66056 = (p_66056 * 1.05))) {
(void)(top3_66055 = ({ double t141672 = top3_66055; Jmax(t141672, num(({ const Value t141671[] = {Value(p_66056)}; call(tan_66049, undefined, t141671, uint32_t(1)); }))); }));
} }
return ({ Value t141675 = ({ const Value t141673[] = {q2_66053}; call(tan_66049, undefined, t141673, uint32_t(1)); }); less(t141675, Value(({ double t141674 = top3_66055; (t141674 - ((0.06 * num(tall3_66054)) / num(q2_66053))); })), 3); });
}
// cactus 58072
Value w10512(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66166 = c[0]; 
double a2_66167 = (0.3 + (0.2 * num(({ const Value t141843[] = {s2_66166, Value(1.0)}; call(G.hash_260, undefined, t141843, uint32_t(2)); })))); double b_66168 = (0.4 + (0.2 * num(({ const Value t141844[] = {s2_66166, Value(2.0)}; call(G.hash_260, undefined, t141844, uint32_t(2)); })))); double w_66169 = 0.045;
return listed({listed({Value((-w_66169)), Value(0.0)}), listed({Value((-w_66169)), Value(a2_66167)}), listed({Value((-0.2)), Value(a2_66167)}), listed({Value((-0.2)), Value((a2_66167 + 0.3))}), listed({Value((-0.13)), Value((a2_66167 + 0.3))}), listed({Value((-0.13)), Value((a2_66167 + 0.08))}), listed({Value((-w_66169)), Value((a2_66167 + 0.08))}), listed({Value((-w_66169)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_66169), Value(0.97)}), listed({Value(w_66169), Value((b_66168 + 0.08))}), listed({Value(0.14), Value((b_66168 + 0.08))}), listed({Value(0.14), Value((b_66168 + 0.24))}), listed({Value(0.21), Value((b_66168 + 0.24))}), listed({Value(0.21), Value(b_66168)}), listed({Value(w_66169), Value(b_66168)}), listed({Value(w_66169), Value(0.0)})});
}
// outside3 64116
Value w10660(const Call& c) { Globals& G = *now_; (void)c;     Value K_67091 = c[0]; Value P15_67092 = c[1]; Value w_67093 = c[2]; Value r_67094 = c[3]; 
double lit7_67095 = ({ Value t144288 = ({ const Value t144283 = get(K_67091, NM(192), SITE(98140)); ({ const Value t144284[] = {({ const Value t144285[] = {Value(14.0)}; call(r_67094, undefined, t144285, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t144283, NM(132), SITE(98141), t144284, uint32_t(4)); }); }); (num(t144288) * ((({ Value t144287 = get(K_67091, NM(133), SITE(98142)); less(t144287, add(Value(21.5), ({ const Value t144286[] = {Value(15.0)}; call(r_67094, undefined, t144286, uint32_t(1)); })), 1); }) || less(get(K_67091, NM(133), SITE(98143)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t144289 = P15_67092; ({ const Value t144290[] = {Value((num(w_67093) * 0.08)), Value(0.35), Value((num(w_67093) * 0.52)), Value(1.95), ({ const Value t144291 = K_67091; ({ const Value t144292[] = {({ const Value t144293 = K_67091; ({ const Value t144294[] = {({ const Value t144295 = get(K_67091, NM(192), SITE(98144)); ({ const Value t144296[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t144295, NM(297), SITE(98145), t144296, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit7_67095))}; invoke(t144293, NM(264), SITE(98146), t144294, uint32_t(3)); }); })}; invoke(t144291, NM(263), SITE(98147), t144292, uint32_t(1)); }); })}; invoke(t144289, NM(113), SITE(98148), t144290, uint32_t(5)); }); });
(void)({ const Value t144297 = P15_67092; ({ const Value t144298[] = {listed({listed({listed({Value((num(w_67093) * 0.34)), Value(0.35)}), listed({Value((num(w_67093) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t144297, NM(276), SITE(98149), t144298, uint32_t(3)); }); });
{ double e_67096 = 0.0;
for (; (e_67096 < 3.0); (e_67096 = (e_67096 + 1.0))) {
(void)({ const Value t144300 = P15_67092; ({ const Value t144301[] = {Value((num(w_67093) * (0.14 + (0.15 * e_67096)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t144304 = G.SUITS__2070; element(t144304, Jmod(double(i32(({ double t144303 = e_67096; (t144303 + (num(({ const Value t144302[] = {Value(34.0)}; call(r_67094, undefined, t144302, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t144300, NM(278), SITE(98150), t144301, uint32_t(6)); }); });
} }
(void)({ const Value t144305 = P15_67092; ({ const Value t144306[] = {Value((num(w_67093) * 0.34)), Value(1.3), Value((num(w_67093) * 0.5)), G.WARM4_460, Value((0.26 * lit7_67095))}; invoke(t144305, NM(289), SITE(98151), t144306, uint32_t(5)); }); });
if (less(get(get(K_67091, NM(192), SITE(98152)), NM(378), SITE(98153)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t144307[] = {K_67091}; call(G.snowy_2058, undefined, t144307, uint32_t(1)); }))) {
{
double a2_67097 = (num(w_67093) * 0.12);
(void)({ const Value t144308 = P15_67092; ({ const Value t144309[] = {listed({listed({listed({Value(a2_67097), Value(0.95)}), listed({Value((a2_67097 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_67097), Value(0.0)}), listed({Value(a2_67097), Value(0.95)})}), listed({listed({Value((a2_67097 + 2.8)), Value(0.0)}), listed({Value((a2_67097 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t144308, NM(276), SITE(98154), t144309, uint32_t(3)); }); });
(void)({ const Value t144310 = P15_67092; ({ const Value t144311[] = {({ const Value t144312 = global(NM(175), SITE(98155)); ({ const Value t144313[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w10661, "", 2, {Value(a2_67097)}, 2))}; invoke(t144312, NM(131), SITE(98156), t144313, uint32_t(2)); }); }), ({ Value t144315 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t144315, double(i32((num(({ const Value t144314[] = {Value(30.0)}; call(r_67094, undefined, t144314, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t144310, NM(276), SITE(98157), t144311, uint32_t(3)); }); });
for (Walk t144316(listed({listed({Value(3.4), ({ Value t144319 = G.SUITS__2070; element(t144319, double(i32((num(({ const Value t144318[] = {Value(31.0)}; call(r_67094, undefined, t144318, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t144321 = G.SUITS__2070; element(t144321, double(i32((num(({ const Value t144320[] = {Value(32.0)}; call(r_67094, undefined, t144320, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t144316.next();) { const Value t144317 = listOf(t144316.now()); Value e_67100 = element(t144317, 0.0); Value q2_67101 = element(t144317, 1.0);
{
(void)({ const Value t144322 = P15_67092; ({ const Value t144323[] = {add(Value(a2_67097), e_67100), Value(0.82), Value(0.17), Value(0.82), q2_67101}; invoke(t144322, NM(278), SITE(98158), t144323, uint32_t(5)); }); });
}
}
}
} else {
{ double e_67102 = 0.0;
for (; (e_67102 < 3.0); (e_67102 = (e_67102 + 1.0))) {
{
double a2_67103 = ({ double t144325 = (num(w_67093) * 0.12); (t144325 + (e_67102 * 1.5)); });
for (Walk t144326(listed({Value(0.0), Value(1.02)})); t144326.next();) { Value b_67104 = t144326.now();
(void)({ const Value t144327 = P15_67092; ({ const Value t144328[] = {add(Value(a2_67103), b_67104), Value(0.35), Value(0.34), null}; invoke(t144327, NM(262), SITE(98159), t144328, uint32_t(4)); }); });
}
(void)({ const Value t144329 = P15_67092; ({ const Value t144330[] = {listed({listed({listed({Value(a2_67103), Value(0.35)}), listed({Value((a2_67103 + 0.36)), Value(0.84)}), listed({Value((a2_67103 + 0.84)), Value(0.88)}), listed({Value((a2_67103 + 0.46)), Value(0.36)}), listed({Value(a2_67103), Value(0.35)})}), listed({listed({Value((a2_67103 + 1.02)), Value(0.35)}), listed({Value((a2_67103 + 0.84)), Value(0.88)}), listed({Value((a2_67103 + 0.8)), Value(1.04)}), listed({Value((a2_67103 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_67103 + 0.46)), Value(0.36)}), listed({Value((a2_67103 + 0.3)), Value(1.0)})})}), ({ Value t144333 = G.SUITS__2070; element(t144333, Jmod(double(i32(({ double t144332 = e_67102; (t144332 + (num(({ const Value t144331[] = {Value(33.0)}; call(r_67094, undefined, t144331, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t144329, NM(276), SITE(98160), t144330, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// over6 64256
Value w10686(const Call& c) { (void)c;     Value first3_67211 = c[0]; 
return Value(function(w10687, "", 9, {first3_67211}, 2));
}
// has 64307
Value w10695(const Call& c) { (void)c;     Value R5_67266 = c[0]; 
return get(R5_67266, NM(1901), SITE(98315));
}
// function 64417
Value w10708(const Call& c) { (void)c;     Value v_67322 = c[0]; 
return Value((num(v_67322) * 0.62));
}
// summer 64545
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value e_67362 = c[0]; 
return ({ const bool t144770 = (less(get(e_67362, NM(359), SITE(98428)), Value(135.0), 1) && less(get(e_67362, NM(359), SITE(98429)), Value(265.0), 0)); !t144770 ? Value(t144770) : ({ const Value t144769[] = {e_67362}; call(G.day2_2114, undefined, t144769, uint32_t(1)); }); });
}
// bath 64548
Value w10724(const Call& c) { Globals& G = *now_; (void)c;     Value e_67365 = c[0]; 
return ({ const bool t144774 = (less(get(e_67365, NM(359), SITE(98434)), Value(160.0), 1) && less(get(e_67365, NM(359), SITE(98435)), Value(250.0), 0)); !t144774 ? Value(t144774) : ({ const Value t144773[] = {e_67365}; call(G.day2_2114, undefined, t144773, uint32_t(1)); }); });
}
// stall2 64824
Value w10751(const Call& c) { (void)c;     Value P15_67420 = c[0]; Value a2_67421 = c[1]; Value w_67422 = c[2]; Value q1_67423 = c[3]; Value q2_67424 = c[4]; Value t144815 = c[5]; if (t144815.undef()) t144815 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_67425 = t144815; 
(void)({ const Value t144816 = P15_67420; ({ const Value t144817[] = {listed({listed({listed({a2_67421, Value(0.0)}), listed({a2_67421, Value(2.4)})}), listed({listed({add(a2_67421, w_67422), Value(0.0)}), listed({add(a2_67421, w_67422), Value(2.4)})})}), get(P15_67420, NM(269), SITE(98497)), Value(1.1)}; invoke(t144816, NM(276), SITE(98498), t144817, uint32_t(3)); }); });
(void)({ const Value t144818 = P15_67420; ({ const Value t144819[] = {Value((num(a2_67421) - 0.1)), Value(0.35), add(w_67422, Value(0.2)), Value(0.6), wood4_67425}; invoke(t144818, NM(113), SITE(98499), t144819, uint32_t(5)); }); });
{ double e_67426 = 0.0;
for (; (e_67426 < 6.0); (e_67426 = (e_67426 + 1.0))) {
(void)({ const Value t144821 = P15_67420; ({ const Value t144822[] = {listed({listed({Value(({ double t144824 = (num(a2_67421) - 0.2); (t144824 + (({ Value t144823 = add(w_67422, Value(0.4)); (num(t144823) * e_67426); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t144826 = (num(a2_67421) - 0.2); (t144826 + (({ Value t144825 = add(w_67422, Value(0.4)); (num(t144825) * (e_67426 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t144828 = (num(a2_67421) - 0.5); (t144828 + (({ Value t144827 = add(w_67422, Value(1.0)); (num(t144827) * (e_67426 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t144830 = (num(a2_67421) - 0.5); (t144830 + (({ Value t144829 = add(w_67422, Value(1.0)); (num(t144829) * e_67426); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_67426) & i32(1.0))) ? q1_67423 : q2_67424), Value(false)}; invoke(t144821, NM(275), SITE(98500), t144822, uint32_t(3)); }); });
} }
(void)({ const Value t144831 = P15_67420; ({ const Value t144832[] = {listed({listed({listed({Value((num(a2_67421) - 0.5)), Value(2.25)}), listed({add(add(a2_67421, w_67422), Value(0.5)), Value(2.25)})})}), get(P15_67420, NM(269), SITE(98501)), Value(0.8)}; invoke(t144831, NM(276), SITE(98502), t144832, uint32_t(3)); }); });
return undefined;
}
// washing 64913
Value w10760(const Call& c) { Globals& G = *now_; (void)c;     Value K_67479 = c[0]; Value q2_67480 = c[1]; Value T5_67481 = c[2]; 
Value P15_67482 = f139(K_67479, T5_67481, undefined); Value w_67483 = ({ const Value t144928[] = {Value((num(({ const Value t144929 = get(get(K_67479, NM(151), SITE(98547)), NM(345), SITE(98548)); truthy(t144929) ? t144929 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t144928, uint32_t(3)); });
(void)({ const Value t144930 = P15_67482; ({ const Value t144931[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t144930, NM(276), SITE(98549), t144931, uint32_t(3)); }); });
(void)({ const Value t144932 = P15_67482; ({ const Value t144933[] = {listed({({ const Value t144934 = global(NM(175), SITE(98550)); ({ const Value t144935[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w10761, "", 2, {}, 2))}; invoke(t144934, NM(131), SITE(98551), t144935, uint32_t(2)); }); })}), get(P15_67482, NM(269), SITE(98552)), Value(0.8)}; invoke(t144932, NM(276), SITE(98553), t144933, uint32_t(3)); }); });
if (truthy(({ const bool t144937 = (less(get(get(K_67479, NM(151), SITE(98554)), NM(134), SITE(98555)), Value(0.1), 1) || less(get(get(K_67479, NM(192), SITE(98556)), NM(378), SITE(98557)), Value(0.0), 0)); t144937 ? Value(t144937) : ({ const Value t144936[] = {K_67479}; call(G.snowy3_2131, undefined, t144936, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_67486 = 0.0;
for (; (e_67486 < 7.0); (e_67486 = (e_67486 + 1.0))) {
{
double a2_67487 = ((-3.5) + (e_67486 * 1.02)); double b_67488 = (2.06 - (0.3 * std::sin((((e_67486 + 0.6) / 8.0) * M_PI)))); double s2_67489 = ({ double t144940 = ((0.12 * std::sin(({ double t144939 = (num(get(K_67479, NM(154), SITE(98558))) * 2.0); (t144939 + e_67486); }))) * num(w_67483)); (t144940 + (0.3 * num(w_67483))); });
(void)({ const Value t144941 = P15_67482; ({ const Value t144942[] = {listed({listed({Value(a2_67487), Value(b_67488)}), listed({Value((a2_67487 + 0.75)), Value(b_67488)}), listed({Value(((a2_67487 + 0.75) + s2_67489)), Value((b_67488 - 0.85))}), listed({Value((a2_67487 + s2_67489)), Value((b_67488 - 0.85))})}), ({ Value t144943 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t144943, double(i32((e_67486 * 3.0)) & i32(3.0))); })}; invoke(t144941, NM(275), SITE(98559), t144942, uint32_t(2)); }); });
}
} }
return undefined;
}
// only2 68432
Value w11078(const Call& c) { (void)c;     Value l_69035 = c[0]; Value k_69036 = restArgs(c, 1); 
return ({ const Value t148829 = l_69035; ({ const Value t148830[] = {Value(function(w11079, "", 1, {k_69036}, 2))}; invoke(t148829, NM(53), SITE(100952), t148830, uint32_t(1)); }); });
}
// ironflower 69544
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value K_69297 = c[0]; Value i_69298 = c[1]; Value T5_69299 = c[2]; 
Value P15_69300 = ({ const Value t149257[] = {K_69297, T5_69299}; call(G.kit3_2317, undefined, t149257, uint32_t(2)); }); bool k_69301 = less(({ const Value t149258 = T5_69299; ({ const Value t149259[] = {Value(1.0)}; invoke(t149258, NM(158), SITE(101167), t149259, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t149260 = P15_69300; ({ const Value t149261[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t149260, NM(113), SITE(101168), t149261, uint32_t(5)); }); });
(void)({ const Value t149262 = P15_69300; ({ const Value t149263[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t149262, NM(275), SITE(101169), t149263, uint32_t(2)); }); });
if (k_69301) {
{ double e_69302 = 0.0;
for (; (e_69302 < 7.0); (e_69302 = (e_69302 + 1.0))) {
{
double a2_69303 = ((M_PI * (e_69302 + 0.5)) / 7.0); double u_69304 = std::cos(a2_69303); double v_69305 = std::sin(a2_69303); Value q2_69306 = ({ Value t149265 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t149265, Jmod(e_69302, 3.0)); });
(void)({ const Value t149266 = P15_69300; ({ const Value t149267[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_69304 * 3.4) - (v_69305 * 1.3))), Value(((13.0 + (v_69305 * 3.4)) + (u_69304 * 1.3)))}), listed({Value((u_69304 * 8.0)), Value((13.0 + (v_69305 * 7.4)))}), listed({Value(((u_69304 * 3.4) + (v_69305 * 1.3))), Value(((13.0 + (v_69305 * 3.4)) - (u_69304 * 1.3)))})}), q2_69306}; invoke(t149266, NM(275), SITE(101170), t149267, uint32_t(2)); }); });
}
} }
} else {
for (Walk t149268(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t149268.next();) { const Value t149269 = listOf(t149268.now()); Value a2_69307 = element(t149269, 0.0); Value b_69308 = element(t149269, 1.0); Value h4_69309 = element(t149269, 2.0); Value q2_69310 = element(t149269, 3.0);
{
(void)({ const Value t149270 = P15_69300; ({ const Value t149271[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_69307, b_69308})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_69300, NM(265), SITE(101171))))))}; invoke(t149270, NM(276), SITE(101172), t149271, uint32_t(3)); }); });
(void)({ const Value t149272 = P15_69300; ({ const Value t149273[] = {a2_69307, b_69308, h4_69309, q2_69310}; invoke(t149272, NM(262), SITE(101173), t149273, uint32_t(4)); }); });
(void)({ const Value t149274 = P15_69300; ({ const Value t149275[] = {listed({listed({a2_69307, Value((num(b_69308) - (num(h4_69309) * 0.96)))}), listed({add(a2_69307, Value((num(h4_69309) * 0.9))), Value((num(b_69308) - (num(h4_69309) * 0.3)))}), listed({add(a2_69307, Value((num(h4_69309) * 0.7))), add(b_69308, Value((num(h4_69309) * 0.6)))}), listed({add(a2_69307, Value((num(h4_69309) * 0.2))), add(b_69308, Value((num(h4_69309) * 0.2)))})}), Value(0.16)}; invoke(t149274, NM(280), SITE(101174), t149275, uint32_t(2)); }); });
}
}
}
(void)({ const Value t149276[] = {K_69297, i_69298, Value((num(get(i_69298, NM(139), SITE(101175))) - 1.0)), listed({listed({Value((-15.0)), TX(2131), ({ Value t149277 = G.PAINT_2327; element(t149277, Jmod(num(get(i_69298, NM(137), SITE(101176))), 7.0)); })})})}; call(G.cars2_2324, undefined, t149276, uint32_t(4)); });
(void)({ const Value t149278[] = {K_69297, i_69298, Value((num(get(i_69298, NM(139), SITE(101177))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(257), {TX(950), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(1291), Value((-1.0))})})})}; call(G.people3_2323, undefined, t149278, uint32_t(4)); });
return undefined;
}
// function 69642
Value w11156(const Call& c) { (void)c;     Value b_69369 = c[0]; 
return listed({listed({Value((-6.2)), b_69369}), listed({Value((-5.4)), b_69369})});
}
// granitecape 70415
Value w11224(const Call& c) { Globals& G = *now_; (void)c;     Value K_69807 = c[0]; Value i_69808 = c[1]; Value T5_69809 = c[2]; 
Value o_69810 = ({ const Value t150762[] = {K_69807, i_69808, T5_69809, Value(10.0)}; call(G.across_2039, undefined, t150762, uint32_t(4)); });
if (!truthy(o_69810)) {
return undefined;
}
Value P15_69811 = ({ const Value t150763[] = {K_69807, get(o_69810, NM(562), SITE(102100)), made(SHAPE(1332), {Value(Jmax(1.0, (0.85 / num(get(get(o_69810, NM(562), SITE(102101)), NM(265), SITE(102102)))))), Value((less(({ const Value t150764 = T5_69809; ({ const Value t150765[] = {Value(1.0)}; invoke(t150764, NM(158), SITE(102103), t150765, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150763, uint32_t(3)); }); Value s2_69812 = get(i_69808, NM(137), SITE(102104));
(void)({ const Value t150766 = P15_69811; ({ const Value t150767[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t150766, NM(275), SITE(102105), t150767, uint32_t(2)); }); });
{ double e_69813 = 0.0;
for (; (e_69813 < 16.0); (e_69813 = (e_69813 + 1.0))) {
(void)({ const Value t150769[] = {K_69807, P15_69811, Value(({ double t150771 = ((-70.0) + (e_69813 * 9.0)); (t150771 + (4.0 * num(({ const Value t150770[] = {s2_69812, Value(e_69813)}; call(G.hash_260, undefined, t150770, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t150773 = (9.0 * num(({ const Value t150772[] = {s2_69812, Value(e_69813), Value(1.0)}; call(G.hash_260, undefined, t150772, uint32_t(3)); }))); (t150773 * std::sin(((M_PI * e_69813) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t150774[] = {s2_69812, Value(e_69813), Value(2.0)}; call(G.hash_260, undefined, t150774, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t150775[] = {s2_69812, Value(e_69813), Value(3.0)}; call(G.hash_260, undefined, t150775, uint32_t(3)); }))))), add(s2_69812, Value(e_69813)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2328, undefined, t150769, uint32_t(8)); });
} }
{ double e_69814 = 0.0;
for (; (e_69814 < 8.0); (e_69814 = (e_69814 + 1.0))) {
(void)({ const Value t150777 = P15_69811; ({ const Value t150778[] = {Value(((-40.0) + (e_69814 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_69814 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t150779[] = {s2_69812, Value(e_69814), Value(4.0)}; call(G.hash_260, undefined, t150779, uint32_t(3)); }))))), TX(119), Value(e_69814)}; invoke(t150777, NM(291), SITE(102106), t150778, uint32_t(5)); }); });
} }
(void)({ const Value t150780[] = {K_69807, P15_69811, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_471, undefined, t150780, uint32_t(6)); });
return undefined;
}
// function 70672
Value w11248(const Call& c) { (void)c;     Value e_69980 = c[0]; 
return listed({listed({Value((1.0 + (num(e_69980) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_69980) * 0.8))), Value(2.4)})});
}
// function 70750
Value w11257(const Call& c) { (void)c;     Value a2_70035 = c[0]; 
return listed({listed({a2_70035, Value(0.0)}), listed({a2_70035, Value(8.4)})});
}
// day7 70911
Value w11277(const Call& c) { (void)c;     Value K_70121 = c[0]; 
return Value(less(get(get(K_70121, NM(192), SITE(102610)), NM(378), SITE(102611)), Value((-2.0)), 1));
}
// showgirls 71280
Value w11327(const Call& c) { Globals& G = *now_; (void)c;     Value K_70401 = c[0]; Value q2_70402 = c[1]; Value T5_70403 = c[2]; 
if (less(get(get(K_70401, NM(151), SITE(103009)), NM(134), SITE(103010)), Value(0.3), 1)) {
return undefined;
}
Value P15_70404 = f139(K_70401, T5_70403, undefined); Value c2_70405 = ({ Value t152237 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t152237, Jmod(std::fabs(num(get(q2_70402, NM(141), SITE(103011)))), 3.0)); }); double sw_70406 = (0.1 * std::sin((num(get(K_70401, NM(154), SITE(103012))) * 2.0)));
for (Walk t152238(listed({Value((-1.0)), Value(1.0)})); t152238.next();) { Value a2_70407 = t152238.now();
{
{ double e_70408 = 0.0;
for (; (e_70408 < 7.0); (e_70408 = (e_70408 + 1.0))) {
{
double u_70409 = ((-1.3) + ((e_70408 * 2.6) / 6.0));
(void)({ const Value t152240 = P15_70404; ({ const Value t152241[] = {listed({listed({listed({a2_70407, Value(1.4)}), listed({add(a2_70407, Value((std::sin(u_70409) * 0.62))), Value((1.45 + (std::cos(u_70409) * 0.72)))}), listed({add(a2_70407, Value((std::sin(u_70409) * (0.95 + (sw_70406 * 0.3))))), Value((1.35 + (std::cos(u_70409) * 1.1)))})})}), c2_70405, Value(Jmax(2.0, (0.22 * num(get(T5_70403, NM(265), SITE(103013))))))}; invoke(t152240, NM(276), SITE(103014), t152241, uint32_t(3)); }); });
}
} }
(void)({ const Value t152242 = K_70401; ({ const Value t152243[] = {add(get(q2_70402, NM(78), SITE(103015)), a2_70407), get(q2_70402, NM(139), SITE(103016)), ({ Obj* t152244 = object(5); copyInto(t152244, ({ const Value t152245 = K_70401; ({ const Value t152246[] = {add(get(q2_70402, NM(141), SITE(103017)), a2_70407)}; invoke(t152245, NM(379), SITE(103018), t152246, uint32_t(1)); }); })); t152244->put(NM(92), ({ const Value t152247 = K_70401; ({ const Value t152248[] = {c2_70405}; invoke(t152247, NM(263), SITE(103019), t152248, uint32_t(1)); }); })); t152244->put(NM(98), TX(7954)); t152244->put(NM(144), ((std::sin(num(add(Value((num(get(K_70401, NM(154), SITE(103020))) * 0.6)), a2_70407))) > 0.3) ? TX(1291) : TX(70))); t152244->put(NM(145), Value((-num(a2_70407)))); Value{t152244}; })}; invoke(t152242, NM(157), SITE(103021), t152243, uint32_t(3)); }); });
(void)({ const Value t152249 = P15_70404; ({ const Value t152250[] = {listed({listed({listed({a2_70407, Value(1.86)}), listed({Value((num(a2_70407) - 0.1)), Value(2.4)})}), listed({listed({a2_70407, Value(1.86)}), listed({add(a2_70407, Value(0.12)), Value(2.42)})}), listed({listed({a2_70407, Value(1.86)}), listed({add(a2_70407, Value(0.02)), Value(2.5)})})}), c2_70405, Value(Jmax(1.6, (0.1 * num(get(T5_70403, NM(265), SITE(103022))))))}; invoke(t152249, NM(276), SITE(103023), t152250, uint32_t(3)); }); });
}
}
(void)({ const Value t152251[] = {K_70401, q2_70402, Value(4.0), made(SHAPE(257), {TX(950), Value((-1.0))}), Value(3.0)}; call(G.one4_2343, undefined, t152251, uint32_t(5)); });
(void)({ const Value t152252[] = {K_70401, q2_70402, Value(0.0), made(SHAPE(1346), {Value(1.0), TX(1291)}), Value(4.0)}; call(G.one4_2343, undefined, t152252, uint32_t(5)); });
return undefined;
}
// newlyweds 71307
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_70415 = c[0]; Value q2_70416 = c[1]; Value T5_70417 = c[2]; 
if (less(get(get(K_70415, NM(151), SITE(103040)), NM(134), SITE(103041)), Value(0.4), 1)) {
return undefined;
}
Value P15_70418 = f139(K_70415, T5_70417, undefined);
(void)({ const Value t152269[] = {K_70415, q2_70416, Value((-0.5)), made(SHAPE(1731), {Value(1.0), TX(7654), TX(7654)})}; call(G.one4_2343, undefined, t152269, uint32_t(4)); });
(void)({ const Value t152270[] = {K_70415, q2_70416, Value(0.5), made(SHAPE(1732), {Value((-1.0)), TX(7956), TX(7956), TX(714)}), Value(1.0)}; call(G.one4_2343, undefined, t152270, uint32_t(5)); });
(void)({ const Value t152271 = P15_70418; ({ const Value t152272[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t152271, NM(275), SITE(103042), t152272, uint32_t(2)); }); });
(void)({ const Value t152273 = P15_70418; ({ const Value t152274[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t152275 = K_70415; ({ const Value t152276[] = {({ const Value t152277 = get(K_70415, NM(192), SITE(103043)); ({ const Value t152278[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t152277, NM(297), SITE(103044), t152278, uint32_t(1)); }); }), Value(0.6)}; invoke(t152275, NM(263), SITE(103045), t152276, uint32_t(2)); }); }), Value(false)}; invoke(t152273, NM(275), SITE(103046), t152274, uint32_t(3)); }); });
(void)({ const Value t152279[] = {K_70415, q2_70416, Value(2.0), made(SHAPE(1733), {Value((-1.0)), TX(690), TX(690), TX(7957), TX(951)}), Value(2.0)}; call(G.one4_2343, undefined, t152279, uint32_t(5)); });
{ double e_70419 = 0.0;
for (; (e_70419 < 3.0); (e_70419 = (e_70419 + 1.0))) {
(void)({ const Value t152281[] = {K_70415, q2_70416, Value(((-2.4) - (e_70419 * 0.9))), made(SHAPE(1669), {Value(1.0), (truthy(e_70419) ? TX(1291) : TX(70)), (truthy(e_70419) ? ({ 0.0; undefined; }) : TX(950))}), Value((3.0 + e_70419))}; call(G.one4_2343, undefined, t152281, uint32_t(5)); });
} }
if (truthy(({ const Value t152282[] = {K_70415}; call(G.day7_2342, undefined, t152282, uint32_t(1)); }))) {
{ double e_70420 = 0.0;
for (; (e_70420 < 12.0); (e_70420 = (e_70420 + 1.0))) {
{
Value u_70421 = ({ Value t152284 = get(K_70415, NM(154), SITE(103047)); f61(t152284, 0.4, e_70420, Value(12.0), undefined); });
(void)({ const Value t152285 = P15_70418; ({ const Value t152286[] = {Value(((-1.4) + (2.8 * num(({ const Value t152287[] = {Value(e_70420), Value(5.0)}; call(G.hash_260, undefined, t152287, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_70421)))), Value(0.04), ({ Value t152288 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t152288, double(i32(e_70420) & i32(1.0))); }), Value(false)}; invoke(t152285, NM(262), SITE(103048), t152286, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// conjurer 71321
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_70422 = c[0]; Value q2_70423 = c[1]; Value T5_70424 = c[2]; 
if (less(get(get(K_70422, NM(151), SITE(103049)), NM(134), SITE(103050)), Value(0.3), 1)) {
return undefined;
}
Value P15_70425 = f139(K_70422, T5_70424, undefined); double t_70426 = (num(get(K_70422, NM(154), SITE(103051))) * 2.2);
(void)({ const Value t152289 = P15_70425; ({ const Value t152290[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t152289, NM(113), SITE(103052), t152290, uint32_t(5)); }); });
(void)({ const Value t152291[] = {K_70422, q2_70423, Value((-1.1)), made(SHAPE(1734), {Value(1.0), TX(7958), TX(7958), Value(2.0), TX(7959), TX(951)})}; call(G.one4_2343, undefined, t152291, uint32_t(4)); });
{ double e_70427 = 0.0;
for (; (e_70427 < 4.0); (e_70427 = (e_70427 + 1.0))) {
{
double u_70428 = Jmod(((t_70426 / 4.0) + (e_70427 / 4.0)), 1.0);
(void)({ const Value t152293 = P15_70425; ({ const Value t152294[] = {Value(((-0.5) + (1.1 * u_70428))), Value((1.3 + ((3.4 * u_70428) * (1.0 - u_70428)))), Value(0.1), ({ Value t152295 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t152295, e_70427); }), Value(false)}; invoke(t152293, NM(262), SITE(103053), t152294, uint32_t(5)); }); });
}
} }
{ double e_70429 = 0.0;
for (; (e_70429 < 5.0); (e_70429 = (e_70429 + 1.0))) {
(void)({ const Value t152297[] = {K_70422, q2_70423, Value((2.0 + (e_70429 * 0.8))), made(SHAPE(1735), {Value((-1.0)), Value(((e_70429 == 1.0) ? 0.7 : 1.0)), ((e_70429 == 3.0) ? TX(950) : ({ 0.0; undefined; }))}), Value((2.0 + e_70429))}; call(G.one4_2343, undefined, t152297, uint32_t(5)); });
} }
return undefined;
}
// down 72173
Value w11434(const Call& c) { Globals& G = *now_; (void)c;     Value K_70975 = c[0]; Value P15_70976 = c[1]; Value t_70977 = c[2]; Value a2_70978 = c[3]; Value top3_70979 = c[4]; Value h4_70980 = c[5]; Value col_70981 = c[6]; Value t153647 = c[7]; if (t153647.undef()) t153647 = Value(1.0); Value on13_70982 = t153647; 
{ double e_70983 = 0.0;
for (; ({ double t153649 = e_70983; less(Value(t153649), lengthOf(t_70977, SITE(103892)), 0); }); (e_70983 = (e_70983 + 1.0))) {
(void)({ const Value t153650[] = {K_70975, P15_70976, element(t_70977, e_70983), a2_70978, Value((num(top3_70979) - (((e_70983 + 1.0) * num(h4_70980)) * 1.02))), h4_70980, col_70981, on13_70982}; call(G.neonText_2168, undefined, t153650, uint32_t(8)); });
} }
return undefined;
}
// outlets 72596
Value w11464(const Call& c) { Globals& G = *now_; (void)c;     Value K_71222 = c[0]; Value i_71223 = c[1]; Value T5_71224 = c[2]; 
Value P15_71225 = ({ const Value t154427[] = {K_71222, T5_71224}; call(G.kit4_2359, undefined, t154427, uint32_t(2)); }); Value q2_71226 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_71227 = 0.0;
for (; (e_71227 < 6.0); (e_71227 = (e_71227 + 1.0))) {
{
double a2_71228 = ((-48.0) + (e_71227 * 16.0)); double h4_71229 = (6.0 + (2.0 * num(({ const Value t154429[] = {get(i_71223, NM(137), SITE(104342)), Value(e_71227)}; call(G.hash_260, undefined, t154429, uint32_t(2)); }))));
(void)({ const Value t154430 = P15_71225; ({ const Value t154431[] = {Value(a2_71228), Value((-3.0)), Value(16.0), Value((h4_71229 + 3.0)), element(q2_71226, Jmod(e_71227, 3.0))}; invoke(t154430, NM(113), SITE(104343), t154431, uint32_t(5)); }); });
(void)({ const Value t154432 = P15_71225; ({ const Value t154433[] = {Value((a2_71228 - 0.3)), Value(h4_71229), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t154432, NM(113), SITE(104344), t154433, uint32_t(5)); }); });
(void)({ const Value t154434 = P15_71225; ({ const Value t154435[] = {Value((a2_71228 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t154436 = get(i_71223, NM(137), SITE(104345)); add(t154436, Value(e_71227)); }), made(SHAPE(452), {Value(1.0), Value(0.8)})}; invoke(t154434, NM(284), SITE(104346), t154435, uint32_t(10)); }); });
(void)({ const Value t154437 = P15_71225; ({ const Value t154438[] = {({ Value t154440 = listed({TX(8043), TX(8044), TX(8045), TX(2155), TX(8046), TX(8047)}); element(t154440, Jmod(num(({ double t154439 = e_71227; add(Value(t154439), get(i_71223, NM(137), SITE(104347))); })), 6.0)); }), Value((a2_71228 + 8.0)), Value((h4_71229 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t154437, NM(39), SITE(104348), t154438, uint32_t(5)); }); });
}
} }
(void)({ const Value t154441 = P15_71225; ({ const Value t154442[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t154441, NM(113), SITE(104349), t154442, uint32_t(5)); }); });
(void)({ const Value t154443 = P15_71225; ({ const Value t154444[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t154445 = P15_71225; ({ const Value t154446[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t154445, NM(279), SITE(104350), t154446, uint32_t(1)); }); })}; invoke(t154443, NM(275), SITE(104351), t154444, uint32_t(2)); }); });
for (Walk t154447(listed({listed({Value((-34.0)), TX(2131), TX(2042)}), listed({Value((-27.0)), TX(2038), TX(691), Value((-1.0))}), listed({Value((-14.0)), TX(1614), TX(7561)}), listed({Value(8.0), TX(1278), TX(694)}), listed({Value(16.0), TX(2131), TX(2039), Value((-1.0))}), listed({Value(30.0), TX(2038), TX(6685)})})); t154447.next();) { const Value t154448 = listOf(t154447.now()); Value d_71230 = element(t154448, 0.0); Value k_71231 = element(t154448, 1.0); Value paint4_71232 = element(t154448, 2.0); Value dir_71233 = element(t154448, 3.0);
(void)({ const Value t154449 = K_71222; ({ const Value t154450[] = {made(SHAPE(462), {k_71231, add(get(i_71223, NM(78), SITE(104352)), d_71230), ({ const Value t154451 = dir_71233; truthy(t154451) ? t154451 : Value(1.0); }), Value(0.0), Value(4.7), paint4_71232, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_71223, NM(139), SITE(104353))) - 1.0)), Value(function(w11465, "", 1, {K_71222, i_71223}, 2))}; invoke(t154449, NM(1513), SITE(104354), t154450, uint32_t(3)); }); });
}
for (Walk t154452(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t154452.next();) { Value a2_71235 = t154452.now();
(void)({ const Value t154453[] = {P15_71225, a2_71235, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_71235)) & i32(15.0)))}; call(G.palm2_2043, undefined, t154453, uint32_t(5)); });
}
return undefined;
}
// rimlodge 72654
Value w11470(const Call& c) { Globals& G = *now_; (void)c;     Value K_71266 = c[0]; Value i_71267 = c[1]; Value T5_71268 = c[2]; 
Value P15_71269 = ({ const Value t154540[] = {K_71266, ({ const Value t154541[] = {K_71266, i_71267, T5_71268}; call(G.atRoad_2361, undefined, t154541, uint32_t(3)); })}; call(G.kit4_2359, undefined, t154540, uint32_t(2)); }); Value log_71270 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_71271 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_71272 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f11471((-24.0), 19.0, 2.0, P15_71269, st4_71271, log_71270, i_71267, rf_71272);
(void)f11471(6.0, 19.0, 2.0, P15_71269, st4_71271, log_71270, i_71267, rf_71272);
(void)f11471((-6.0), 13.0, 3.0, P15_71269, st4_71271, log_71270, i_71267, rf_71272);
(void)({ const Value t154542 = P15_71269; ({ const Value t154543[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_71270}; invoke(t154542, NM(275), SITE(104407), t154543, uint32_t(2)); }); });
(void)({ const Value t154544 = P15_71269; ({ const Value t154545[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t154546 = P15_71269; ({ const Value t154547[] = {rf_71272}; invoke(t154546, NM(279), SITE(104408), t154547, uint32_t(1)); }); })}; invoke(t154544, NM(275), SITE(104409), t154545, uint32_t(2)); }); });
(void)({ const Value t154548 = P15_71269; ({ const Value t154549[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_71271}; invoke(t154548, NM(113), SITE(104410), t154549, uint32_t(5)); }); });
(void)({ const Value t154550 = P15_71269; ({ const Value t154551[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_71271}; invoke(t154550, NM(113), SITE(104411), t154551, uint32_t(5)); }); });
(void)({ const Value t154552 = P15_71269; ({ const Value t154553[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t154554 = P15_71269; ({ const Value t154555[] = {rf_71272}; invoke(t154554, NM(279), SITE(104412), t154555, uint32_t(1)); }); })}; invoke(t154552, NM(275), SITE(104413), t154553, uint32_t(2)); }); });
for (Walk t154556(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t154556.next();) { Value a2_71281 = t154556.now();
(void)({ const Value t154557 = P15_71269; ({ const Value t154558[] = {Value((num(a2_71281) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_71270, Value(false)}; invoke(t154557, NM(113), SITE(104414), t154558, uint32_t(6)); }); });
}
(void)({ const Value t154559 = P15_71269; ({ const Value t154560[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t154559, NM(113), SITE(104415), t154560, uint32_t(5)); }); });
(void)({ const Value t154561 = P15_71269; ({ const Value t154562[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_460, Value(0.3)}; invoke(t154561, NM(289), SITE(104416), t154562, uint32_t(5)); }); });
(void)({ const Value t154563 = P15_71269; ({ const Value t154564[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t154563, NM(290), SITE(104417), t154564, uint32_t(7)); }); });
if (less(({ const Value t154565[] = {K_71266}; call(G.doyOf_468, undefined, t154565, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_71282 = 0.0;
for (; (e_71282 < 30.0); (e_71282 = (e_71282 + 1.0))) {
(void)({ const Value t154567 = P15_71269; ({ const Value t154568[] = {Value(((-24.0) + (e_71282 * 1.7))), Value(8.2), Value(1.8), ({ Value t154569 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t154569, Jmod(e_71282, 3.0)); }), Value(0.9)}; invoke(t154567, NM(287), SITE(104418), t154568, uint32_t(5)); }); });
} }
}
(void)({ const Value t154570 = P15_71269; ({ const Value t154571[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(123), Value(1.0)}; invoke(t154570, NM(291), SITE(104419), t154571, uint32_t(5)); }); });
(void)({ const Value t154572[] = {K_71266, i_71267, Value((num(get(i_71267, NM(139), SITE(104420))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(1197), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(1197), Value(1.0)})}), listed({Value(3.4), made(SHAPE(235), {Value((-1.0)), TX(949)})}), listed({Value(10.0), made(SHAPE(231), {Value(1.0)})})})}; call(G.people4_2362, undefined, t154572, uint32_t(4)); });
(void)({ const Value t154573[] = {K_71266, i_71267, Value((num(get(i_71267, NM(139), SITE(104421))) - 0.6)), listed({listed({Value((-17.0)), TX(2075), TX(691), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2131), TX(7561)})})}; call(G.cars3_2363, undefined, t154573, uint32_t(4)); });
return undefined;
}
// camp 74446
Value w11676(const Call& c) { (void)c;     Value K_72165 = c[0]; Value q2_72166 = c[1]; Value T5_72167 = c[2]; 
(void)({ Value t156376 = get(q2_72166, NM(78), SITE(105420)); Value t156377 = get(q2_72166, NM(139), SITE(105421)); f2769(K_72165, t156376, t156377, get(q2_72166, NM(141), SITE(105422)), T5_72167); });
return undefined;
}
// function 74502
Value w11684(const Call& c) { (void)c;   const Value T5_72220 = c.fn->held_()[0];  Value o_72223 = c[0]; 
return ({ const Value t156500 = T5_72220; ({ const Value t156501[] = {o_72223}; invoke(t156500, NM(182), SITE(105495), t156501, uint32_t(1)); }); });
}
// camping 74992
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K_72525 = c[0]; Value i_72526 = c[1]; Value T5_72527 = c[2]; 
if (truthy(({ const Value t157457[] = {K_72525, i_72526, Value((-14.0)), Value(16.0)}; call(G.wide2_2457, undefined, t157457, uint32_t(4)); }))) {
(void)({ Value t157458 = get(i_72526, NM(78), SITE(106190)); Value t157459 = get(i_72526, NM(139), SITE(106191)); Value t157460 = get(i_72526, NM(137), SITE(106192)); f2769(K_72525, t157458, t157459, t157460, made(SHAPE(1820), {get(T5_72527, NM(270), SITE(106193)), get(T5_72527, NM(49), SITE(106194))})); });
}
return undefined;
}
// function 76348
Value w11871(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_73081 = c.fn->held_()[0]; const Value r_73084 = c.fn->held_()[1]; const Value P15_73082 = c.fn->held_()[2]; const Value mat5_73083 = c.fn->held_()[3];   
(void)f2822(S37_73081, (-1.0), 0.67, 1.0, 0.44, G.MANGO_2486, 5.0, MISSING);
if (less(({ const Value t159195[] = {Value(3.0)}; call(r_73084, undefined, t159195, uint32_t(1)); }), Value(0.5), 0)) {
{ double e_73085 = 0.0;
for (; (e_73085 < 4.0); (e_73085 = (e_73085 + 1.0))) {
{
(void)({ const Value t159197 = P15_73082; ({ const Value t159198[] = {listed({listed({Value((0.02 + (e_73085 * 0.4))), Value(0.67)}), listed({Value(((-0.05) + (e_73085 * 0.4))), Value(0.84)}), listed({Value((0.02 + (e_73085 * 0.4))), Value(1.04)}), listed({Value((0.22 + (e_73085 * 0.4))), Value(1.04)}), listed({Value((0.29 + (e_73085 * 0.4))), Value(0.84)}), listed({Value((0.22 + (e_73085 * 0.4))), Value(0.67)})}), ({ const Value t159199[] = {listed({Value(206.0), Value(146.0), Value(62.0)})}; call(mat5_73083, undefined, t159199, uint32_t(1)); })}; invoke(t159197, NM(275), SITE(107268), t159198, uint32_t(2)); }); });
(void)({ const Value t159200[] = {S37_73081, Value((0.12 + (e_73085 * 0.4))), Value(1.02)}; call(G.tuft2_2493, undefined, t159200, uint32_t(3)); });
}
} }
} else {
(void)f2822(S37_73081, 0.7, 0.67, 1.5, 0.4, listed({Value(104.0), Value(140.0), Value(76.0)}), 3.0, 8.0);
}
{ double e_73086 = 0.0;
for (; (e_73086 < 4.0); (e_73086 = (e_73086 + 1.0))) {
(void)({ const Value t159202 = P15_73082; ({ const Value t159203[] = {listed({listed({Value(((-1.5) + (e_73086 * 0.84))), Value(0.02)}), listed({Value(((-1.6) + (e_73086 * 0.84))), Value(0.22)}), listed({Value(((-1.42) + (e_73086 * 0.84))), Value(0.42)}), listed({Value(((-1.06) + (e_73086 * 0.84))), Value(0.42)}), listed({Value(((-0.88) + (e_73086 * 0.84))), Value(0.22)}), listed({Value(((-1.0) + (e_73086 * 0.84))), Value(0.02)})}), ({ const Value t159204[] = {({ Value t159205 = listed({listed({Value(109.0), Value(130.0), Value(82.0)}), listed({Value(134.0), Value(155.0), Value(101.0)})}); element(t159205, double(i32(e_73086) & i32(1.0))); })}; call(mat5_73083, undefined, t159204, uint32_t(1)); })}; invoke(t159202, NM(275), SITE(107269), t159203, uint32_t(2)); }); });
} }
return undefined;
}
// glow3 76592
Value w11900(const Call& c) { (void)c;     Value K_73185 = c[0]; Value x_73186 = c[1]; Value y_73187 = c[2]; Value r_73188 = c[3]; Value col_73189 = c[4]; Value a2_73190 = c[5]; 
if ((less(a2_73190, Value(0.02), 0) || less(r_73188, Value(1.0), 0))) {
return undefined;
}
const Value t159437 = K_73185; needObject(t159437); Value c2_73191 = get(t159437, NM(160), SITE(107429)); Value g_73192 = ({ const Value t159438 = c2_73191; ({ const Value t159439[] = {x_73186, y_73187, Value(0.0), x_73186, y_73187, r_73188}; invoke(t159438, NM(44), SITE(107430), t159439, uint32_t(6)); }); });
(void)({ const Value t159440 = g_73192; ({ const Value t159441[] = {Value(0.0), ({ const Value t159442 = K_73185; ({ const Value t159443[] = {col_73189, a2_73190}; invoke(t159442, NM(263), SITE(107431), t159443, uint32_t(2)); }); })}; invoke(t159440, NM(45), SITE(107432), t159441, uint32_t(2)); }); });
(void)({ const Value t159444 = g_73192; ({ const Value t159445[] = {Value(0.4), ({ const Value t159446 = K_73185; ({ const Value t159447[] = {col_73189, Value((num(a2_73190) * 0.34))}; invoke(t159446, NM(263), SITE(107433), t159447, uint32_t(2)); }); })}; invoke(t159444, NM(45), SITE(107434), t159445, uint32_t(2)); }); });
(void)({ const Value t159448 = g_73192; ({ const Value t159449[] = {Value(1.0), ({ const Value t159450 = K_73185; ({ const Value t159451[] = {col_73189, Value(0.0)}; invoke(t159450, NM(263), SITE(107435), t159451, uint32_t(2)); }); })}; invoke(t159448, NM(45), SITE(107436), t159449, uint32_t(2)); }); });
(void)({ const Value t159452 = g_73192; set(c2_73191, NM(27), t159452, SITE(107437)); t159452; });
(void)({ const Value t159453 = c2_73191; ({ const Value t159454[] = {Value((num(x_73186) - num(r_73188))), Value((num(y_73187) - num(r_73188))), Value((num(r_73188) * 2.0)), Value((num(r_73188) * 2.0))}; invoke(t159453, NM(46), SITE(107438), t159454, uint32_t(4)); }); });
return undefined;
}
// taro 76789
Value w11925(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73358 = c[0]; 
Value m3_73359 = Value(array()); double n3_73360 = 5.0;
{ double i_73361 = 0.0;
for (; (i_73361 < n3_73360); (i_73361 = (i_73361 + 1.0))) {
{
double u_73362 = (((i_73361 / (n3_73360 - 1.0)) * 2.0) - 1.0); double y_73363 = (0.5 + ((0.42 * num(({ const Value t159729[] = {s2_73358, Value(i_73361)}; call(G.hash_260, undefined, t159729, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_73362))))); double x_73364 = (u_73362 * 0.52); double d_73365 = ((u_73362 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t159730 = m3_73359; ({ const Value t159731[] = {({ const Value t159732[] = {Value(0.0), Value(0.0), Value((x_73364 * 0.9)), Value(y_73363), Value(0.014), Value(0.01)}; call(G.stick3_2524, undefined, t159732, uint32_t(6)); })}; invoke(t159730, NM(2), SITE(107544), t159731, uint32_t(1)); }); });
(void)({ const Value t159733 = m3_73359; ({ const Value t159734[] = {listed({listed({Value((x_73364 - (0.02 * d_73365))), Value((y_73363 + 0.1))}), listed({Value((x_73364 + (0.13 * d_73365))), Value((y_73363 + 0.11))}), listed({Value((x_73364 + (0.27 * d_73365))), Value((y_73363 - 0.04))}), listed({Value((x_73364 + (0.33 * d_73365))), Value((y_73363 - 0.24))}), listed({Value((x_73364 + (0.16 * d_73365))), Value((y_73363 - 0.14))}), listed({Value((x_73364 - (0.02 * d_73365))), Value((y_73363 - 0.1))}), listed({Value((x_73364 + (0.01 * d_73365))), Value(y_73363)})})}; invoke(t159733, NM(2), SITE(107545), t159734, uint32_t(1)); }); });
}
} }
return ({ const Value t159735[] = {m3_73359}; call(G.many3_2523, undefined, t159735, uint32_t(1)); });
}
// tusam 76866
Value w11945(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159838[] = {Value(6.0), ({ const Value t159839[] = {Value(function(w11946, "", 1, {}, 2))}; call(G.mid3_2542, undefined, t159839, uint32_t(1)); })}; call(G.set7_2521, undefined, t159838, uint32_t(2)); });
}
// washing 77518
Value w11966(const Call& c) { Globals& G = *now_; (void)c;     Value K_73493 = c[0]; Value P15_73494 = c[1]; Value a2_73495 = c[2]; Value b_73496 = c[3]; Value h4_73497 = c[4]; Value seed2_73498 = c[5]; Value fill_73499 = c[6]; 
double n3_73500 = Jmax(3.0, double(i32(((num(b_73496) - num(a2_73495)) / 0.8)) | i32(0.0)));
(void)({ const Value t159985 = P15_73494; ({ const Value t159986[] = {listed({listed({listed({a2_73495, Value(0.0)}), listed({a2_73495, h4_73497})}), listed({listed({b_73496, Value(0.0)}), listed({b_73496, h4_73497})}), listed({listed({a2_73495, h4_73497}), listed({Value((num(add(a2_73495, b_73496)) / 2.0)), Value((num(h4_73497) - 0.2))}), listed({b_73496, h4_73497})})})}; invoke(t159985, NM(276), SITE(107682), t159986, uint32_t(1)); }); });
if (less(get(get(K_73493, NM(151), SITE(107683)), NM(134), SITE(107684)), Value(0.3), 1)) {
return undefined;
}
{ double e_73501 = 0.0;
for (; (e_73501 < n3_73500); (e_73501 = (e_73501 + 1.0))) {
{
Value x_73502 = ({ Value t159989 = add(a2_73495, Value(0.4)); add(t159989, Value((({ double t159988 = ((num(b_73496) - num(a2_73495)) - 0.8); (t159988 * e_73501); }) / n3_73500))); }); double s2_73503 = (0.06 * std::sin(({ double t159990 = (num(get(K_73493, NM(154), SITE(107685))) * 1.7); (t159990 + e_73501); })));
(void)({ const Value t159991 = P15_73494; ({ const Value t159992[] = {listed({listed({x_73502, Value((num(h4_73497) - 0.12))}), listed({add(x_73502, Value(0.5)), Value((num(h4_73497) - 0.12))}), listed({add(add(x_73502, Value(0.5)), Value(s2_73503)), Value(({ double t159994 = (num(h4_73497) - 0.8); (t159994 - (0.3 * num(({ const Value t159993[] = {seed2_73498, Value(e_73501)}; call(G.hash_260, undefined, t159993, uint32_t(2)); })))); }))}), listed({add(x_73502, Value(s2_73503)), Value(({ double t159996 = (num(h4_73497) - 0.8); (t159996 - (0.3 * num(({ const Value t159995[] = {seed2_73498, Value(e_73501)}; call(G.hash_260, undefined, t159995, uint32_t(2)); })))); }))})}), ({ const Value t159997[] = {({ Value t159999 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t159999, double(i32((num(({ const Value t159998[] = {seed2_73498, Value(e_73501), Value(3.0)}; call(G.hash_260, undefined, t159998, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_73499, undefined, t159997, uint32_t(1)); })}; invoke(t159991, NM(275), SITE(107686), t159992, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 77618
Value w11975(const Call& c) { (void)c;   Box* w_73591 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_73590 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_73594 = num(c.fn->held_()[2]);  Value a2_73595 = c[0]; 
return listed({listed({Value((num(a2_73595) * num(w_73591->v))), y_73590->v}), listed({Value((num(a2_73595) * num(w_73591->v))), add(y_73590->v, Value(h4_73594))})});
}
// express 77908
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_73780 = c[0]; Value i_73781 = c[1]; Value T5_73782 = c[2]; 
const Value t160901 = T5_73782; needObject(t160901); Value r_73783 = get(t160901, NM(158), SITE(108272)); const Value t160902 = f66(i_73781, get(K_73780, NM(154), SITE(108273))); needObject(t160902); Value X02_73784 = get(t160902, NM(7), SITE(108274)); Value dir_73785 = get(t160902, NM(145), SITE(108275)); Value n3_73786 = get(t160902, NM(146), SITE(108276)); Value span7_73787 = get(t160902, NM(189), SITE(108277)); Value z_73788 = get(i_73781, NM(139), SITE(108278)); double m3_73789 = ({ Value t160903 = get(K_73780, NM(202), SITE(108279)); (num(t160903) / num(add(z_73788, get(K_73780, NM(314), SITE(108280))))); }); double L1_73790 = 20.0; const Value t160904 = K_73780; needObject(t160904); Value c2_73791 = get(t160904, NM(160), SITE(108281)); Value css12_73792 = get(t160904, NM(263), SITE(108282)); Value L3_73793 = get(t160904, NM(192), SITE(108283)); Value blue2_73794 = ({ const Value t160905 = T5_73782; ({ const Value t160906[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t160905, NM(270), SITE(108284), t160906, uint32_t(1)); }); }); Value red_73795 = ({ const Value t160907 = T5_73782; ({ const Value t160908[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t160907, NM(270), SITE(108285), t160908, uint32_t(1)); }); }); Value pale2_73796 = ({ const Value t160909 = T5_73782; ({ const Value t160910[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t160909, NM(270), SITE(108286), t160910, uint32_t(1)); }); }); Value dark5_73797 = ({ const Value t160911 = T5_73782; ({ const Value t160912[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t160911, NM(270), SITE(108287), t160912, uint32_t(1)); }); });
(void)({ const double t160913 = 0.8; set(c2_73791, NM(183), Value(t160913), SITE(108288)); t160913; });
{ double j_73798 = 0.0;
for (; less(Value(j_73798), n3_73786, 0); (j_73798 = (j_73798 + 1.0))) {
{
double wx_73799 = (num(X02_73784) - ((num(dir_73785) * j_73798) * (L1_73790 + 0.8))); Value x_73800 = ({ const Value t160915 = K_73780; ({ const Value t160916[] = {Value(wx_73799), z_73788}; invoke(t160915, NM(323), SITE(108289), t160916, uint32_t(2)); }); }); double W9_73801 = (L1_73790 * m3_73789);
if (((less(x_73800, Value((num(get(get(K_73780, NM(113), SITE(108290)), NM(7), SITE(108291))) - W9_73801)), 0) || less(x_73800, add(get(K_73780, NM(327), SITE(108292)), Value(W9_73801)), 1)) || ({ double t160917 = std::fabs((wx_73799 - num(get(i_73781, NM(78), SITE(108293))))); (t160917 > ((num(span7_73787) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t160918 = get(K_73780, NM(150), SITE(108294)); ({ const Value t160919[] = {Value(wx_73799), Value(function(w11993, "", 1, {}, 2))}; invoke(t160918, NM(329), SITE(108295), t160919, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t160921 = (1.0 - num(({ const Value t160920[] = {Value(std::fabs((wx_73799 - num(get(i_73781, NM(78), SITE(108296)))))), Value(((num(span7_73787) / 2.0) - 440.0)), Value(((num(span7_73787) / 2.0) - 40.0))}; call(G.ease_259, undefined, t160920, uint32_t(3)); }))); set(c2_73791, NM(30), Value(t160921), SITE(108297)); t160921; });
Value P15_73802 = ({ const Value t160922[] = {K_73780, x_73800, Value((num(({ const Value t160923 = K_73780; ({ const Value t160924[] = {({ const Value t160925 = get(K_73780, NM(79), SITE(108298)); ({ const Value t160926[] = {Value(wx_73799), z_73788}; invoke(t160925, NM(54), SITE(108299), t160926, uint32_t(2)); }); }), z_73788}; invoke(t160923, NM(324), SITE(108300), t160924, uint32_t(2)); }); })) - (0.8 * m3_73789))), Value(m3_73789), get(T5_73782, NM(49), SITE(108301)), dir_73785}; call(G.pen5_2513, undefined, t160922, uint32_t(6)); }); double h4_73803 = (L1_73790 / 2.0);
(void)({ const Value t160927 = P15_73802; ({ const Value t160928[] = {Value(((-h4_73803) + 0.4)), Value(0.3), Value((L1_73790 - 0.8)), Value(0.7), dark5_73797, Value(false)}; invoke(t160927, NM(113), SITE(108302), t160928, uint32_t(6)); }); });
if (!truthy(j_73798)) {
{
(void)({ const Value t160929 = P15_73802; ({ const Value t160930[] = {listed({listed({Value((-h4_73803)), Value(1.0)}), listed({Value((-h4_73803)), Value(3.9)}), listed({Value((h4_73803 - 2.6)), Value(3.9)}), listed({Value((h4_73803 - 0.9)), Value(3.0)}), listed({Value(h4_73803), Value(2.4)}), listed({Value(h4_73803), Value(1.0)})}), red_73795}; invoke(t160929, NM(275), SITE(108303), t160930, uint32_t(2)); }); });
(void)({ const Value t160931 = P15_73802; ({ const Value t160932[] = {Value((-h4_73803)), Value(1.5), Value(L1_73790), Value(0.5), ({ const Value t160933 = T5_73782; ({ const Value t160934[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t160933, NM(270), SITE(108304), t160934, uint32_t(1)); }); }), Value(false)}; invoke(t160931, NM(113), SITE(108305), t160932, uint32_t(6)); }); });
(void)({ const Value t160935 = P15_73802; ({ const Value t160936[] = {Value((h4_73803 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t160937[] = {G.BLACK11_2505, Value(0.7)}; call(css12_73792, undefined, t160937, uint32_t(2)); }), Value(false)}; invoke(t160935, NM(113), SITE(108306), t160936, uint32_t(6)); }); });
(void)({ const Value t160939 = ({ const Value t160938[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_73793, NM(224), SITE(108307))))))}; call(css12_73792, undefined, t160938, uint32_t(2)); }); set(c2_73791, NM(27), t160939, SITE(108308)); t160939; });
(void)({ const Value t160940 = c2_73791; ({ const Value t160941[] = {Value((num(({ const Value t160942 = P15_73802; ({ const Value t160943[] = {Value((h4_73803 - 0.2))}; invoke(t160942, NM(114), SITE(108309), t160943, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t160944 = P15_73802; ({ const Value t160945[] = {Value(2.0)}; invoke(t160944, NM(271), SITE(108310), t160945, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t160940, NM(46), SITE(108311), t160941, uint32_t(4)); }); });
if (less(get(L3_73793, NM(224), SITE(108312)), Value(0.01), 1)) {
(void)({ const Value t160946[] = {K_73780, ({ const Value t160947 = P15_73802; ({ const Value t160948[] = {Value(h4_73803)}; invoke(t160947, NM(114), SITE(108313), t160948, uint32_t(1)); }); }), ({ const Value t160949 = P15_73802; ({ const Value t160950[] = {Value(2.0)}; invoke(t160949, NM(271), SITE(108314), t160950, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_73793, NM(224), SITE(108315)))))}; call(G.glow3_2514, undefined, t160946, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t160951 = P15_73802; ({ const Value t160952[] = {Value((-h4_73803)), Value(1.0), Value(L1_73790), Value(2.7), blue2_73794}; invoke(t160951, NM(113), SITE(108316), t160952, uint32_t(5)); }); });
(void)({ const Value t160953 = P15_73802; ({ const Value t160954[] = {Value((-h4_73803)), Value(2.05), Value(L1_73790), Value(1.0), pale2_73796, Value(false)}; invoke(t160953, NM(113), SITE(108317), t160954, uint32_t(6)); }); });
(void)({ const Value t160955 = P15_73802; ({ const Value t160956[] = {Value((-h4_73803)), Value(1.2), Value(L1_73790), Value(0.22), red_73795, Value(false)}; invoke(t160955, NM(113), SITE(108318), t160956, uint32_t(6)); }); });
(void)({ const Value t160957 = P15_73802; ({ const Value t160958[] = {listed({listed({Value((-h4_73803)), Value(3.7)}), listed({Value(((-h4_73803) + 0.6)), Value(4.1)}), listed({Value((h4_73803 - 0.6)), Value(4.1)}), listed({Value(h4_73803), Value(3.7)})}), dark5_73797}; invoke(t160957, NM(275), SITE(108319), t160958, uint32_t(2)); }); });
Value win3_73804 = ({ const Value t160959[] = {({ const Value t160960 = K_73780; ({ const Value t160961[] = {({ const Value t160962 = K_73780; ({ const Value t160963[] = {({ const Value t160964 = L3_73793; ({ const Value t160965[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t160964, NM(297), SITE(108320), t160965, uint32_t(1)); }); }), get(L3_73793, NM(79), SITE(108321)), Value(0.3)}; invoke(t160962, NM(264), SITE(108322), t160963, uint32_t(3)); }); }), G.WARM14_2504, Value((0.9 * num(get(L3_73793, NM(224), SITE(108323)))))}; invoke(t160960, NM(264), SITE(108324), t160961, uint32_t(3)); }); })}; call(css12_73792, undefined, t160959, uint32_t(1)); });
{ double e_73806 = 0.0;
for (; (e_73806 < 8.0); (e_73806 = (e_73806 + 1.0))) {
(void)({ const Value t160967 = P15_73802; ({ const Value t160968[] = {Value((((-h4_73803) + 1.4) + (e_73806 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_73804, Value(false)}; invoke(t160967, NM(113), SITE(108325), t160968, uint32_t(6)); }); });
} }
if ((m3_73789 > 2.6)) {
{
{ double e_73807 = 0.0;
for (; (e_73807 < 8.0); (e_73807 = (e_73807 + 1.0))) {
if (less(({ const Value t160970[] = {Value(({ double t160971 = (40.0 + e_73807); (t160971 + (j_73798 * 8.0)); }))}; call(r_73783, undefined, t160970, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t160972 = P15_73802; ({ const Value t160973[] = {Value((((-h4_73803) + 2.1) + (e_73807 * 2.24))), Value(2.4), Value(0.2), ({ const Value t160974 = T5_73782; ({ const Value t160975[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t160974, NM(270), SITE(108326), t160975, uint32_t(1)); }); }), Value(false)}; invoke(t160972, NM(262), SITE(108327), t160973, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t160976 = 1.0; set(c2_73791, NM(30), Value(t160976), SITE(108328)); t160976; });
return undefined;
}
// seaglow 80855
Value w12186(const Call& c) { Globals& G = *now_; (void)c;     Value K_75378 = c[0]; Value q2_75379 = c[1]; Value T5_75380 = c[2]; 
const Value t165591 = K_75378; needObject(t165591); Value c2_75381 = get(t165591, NM(160), SITE(111272)); Value css12_75382 = get(t165591, NM(263), SITE(111273)); Value L3_75383 = get(t165591, NM(192), SITE(111274)); Value time_75384 = get(t165591, NM(154), SITE(111275));
{ double j_75385 = 0.0;
for (; (j_75385 < 60.0); (j_75385 = (j_75385 + 1.0))) {
{
double z_75386 = (104.0 + (60.0 * Jpow(num(({ const Value t165593[] = {get(q2_75379, NM(141), SITE(111276)), Value(j_75385)}; call(G.hash_260, undefined, t165593, uint32_t(2)); })), 2.0))); Value X_75387 = ({ Value t165595 = get(q2_75379, NM(78), SITE(111277)); add(t165595, Value(((num(({ const Value t165594[] = {get(q2_75379, NM(141), SITE(111278)), Value(j_75385), Value(1.0)}; call(G.hash_260, undefined, t165594, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_75388 = Jpow(Jmax(0.0, std::sin(({ double t165597 = ((num(time_75384) * 1.1) + (z_75386 * 0.3)); (t165597 + (2.0 * num(({ const Value t165596[] = {get(q2_75379, NM(141), SITE(111279)), Value(j_75385), Value(2.0)}; call(G.hash_260, undefined, t165596, uint32_t(3)); })))); }))), 3.0); Value x_75389 = ({ const Value t165598 = K_75378; ({ const Value t165599[] = {X_75387, Value(z_75386)}; invoke(t165598, NM(323), SITE(111280), t165599, uint32_t(2)); }); }); Value y_75390 = ({ const Value t165600 = K_75378; ({ const Value t165601[] = {Value(0.0), Value(z_75386)}; invoke(t165600, NM(324), SITE(111281), t165601, uint32_t(2)); }); });
if (((((p_75388 < 0.05) || less(x_75389, get(get(K_75378, NM(113), SITE(111282)), NM(7), SITE(111283)), 0)) || less(x_75389, get(K_75378, NM(327), SITE(111284)), 1)) || less(({ const Value t165602 = get(K_75378, NM(79), SITE(111285)); ({ const Value t165603[] = {X_75387, Value(104.0)}; invoke(t165602, NM(54), SITE(111286), t165603, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t165605 = ({ const Value t165604[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_75388) * num(get(L3_75383, NM(224), SITE(111287)))))}; call(css12_75382, undefined, t165604, uint32_t(2)); }); set(c2_75381, NM(27), t165605, SITE(111288)); t165605; });
(void)({ const Value t165606 = c2_75381; ({ const Value t165607[] = {Value(((num(x_75389) - 2.0) - (3.0 * p_75388))), y_75390, Value((4.0 + (7.0 * p_75388))), Value(1.1)}; invoke(t165606, NM(46), SITE(111289), t165607, uint32_t(4)); }); });
}
} }
(void)({ T5_75380; undefined; });
return undefined;
}
// function 80984
Value w12205(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75470 = c.fn->held_()[0];  Value j_75474 = c[0]; 
return Value(less(({ const Value t165731[] = {sd_75470, Value(2510.0), j_75474}; call(G.hash_260, undefined, t165731, uint32_t(3)); }), Value(0.9), 0));
}
// fishercots 81485
Value w12220(const Call& c) { Globals& G = *now_; (void)c;     Value K_75570 = c[0]; Value i_75571 = c[1]; Value T5_75572 = c[2]; 
const Value t165917 = T5_75572; needObject(t165917); Value r_75573 = get(t165917, NM(158), SITE(111436)); Value P15_75574 = ({ const Value t165918[] = {K_75570, T5_75572, ({ const Value t165919[] = {T5_75572}; call(G.flip_2630, undefined, t165919, uint32_t(1)); })}; call(G.P02_2627, undefined, t165918, uint32_t(3)); }); Value w_75575 = ({ const Value t165920 = T5_75572; ({ const Value t165921[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t165920, NM(270), SITE(111437), t165921, uint32_t(1)); }); }); Value th2_75576 = ({ const Value t165922 = T5_75572; ({ const Value t165923[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t165922, NM(270), SITE(111438), t165923, uint32_t(1)); }); });
{ double e_75577 = 0.0;
for (; (e_75577 < 5.0); (e_75577 = (e_75577 + 1.0))) {
{
double a2_75578 = ({ double t165926 = ((-26.0) + (e_75577 * 10.4)); (t165926 + (2.0 * num(({ const Value t165925[] = {Value(e_75577)}; call(r_75573, undefined, t165925, uint32_t(1)); })))); }); double ww_75579 = (7.0 + (2.0 * num(({ const Value t165927[] = {Value((e_75577 + 10.0))}; call(r_75573, undefined, t165927, uint32_t(1)); }))));
(void)({ const Value t165928 = P15_75574; ({ const Value t165929[] = {Value(a2_75578), Value(0.0), Value(ww_75579), Value(2.5), w_75575}; invoke(t165928, NM(113), SITE(111439), t165929, uint32_t(5)); }); });
(void)({ const Value t165930 = P15_75574; ({ const Value t165931[] = {listed({listed({Value((a2_75578 - 0.5)), Value(2.4)}), listed({Value((a2_75578 + 0.2)), Value(4.9)}), listed({Value(((a2_75578 + ww_75579) - 0.2)), Value(4.9)}), listed({Value(((a2_75578 + ww_75579) + 0.5)), Value(2.4)})}), th2_75576}; invoke(t165930, NM(275), SITE(111440), t165931, uint32_t(2)); }); });
(void)({ const Value t165932 = P15_75574; ({ const Value t165933[] = {Value((a2_75578 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_75575}; invoke(t165932, NM(113), SITE(111441), t165933, uint32_t(5)); }); });
(void)({ const Value t165934 = P15_75574; ({ const Value t165935[] = {Value((a2_75578 + (ww_75579 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t165936 = T5_75572; ({ const Value t165937[] = {({ Value t165939 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t165939, double(i32((num(({ const Value t165938[] = {Value((e_75577 + 20.0))}; call(r_75573, undefined, t165938, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t165936, NM(270), SITE(111442), t165937, uint32_t(1)); }); })}; invoke(t165934, NM(113), SITE(111443), t165935, uint32_t(5)); }); });
(void)({ const Value t165940 = P15_75574; ({ const Value t165941[] = {Value((a2_75578 + (ww_75579 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t165942[] = {K_75570, ({ const Value t165943[] = {Value((e_75577 + 30.0))}; call(r_75573, undefined, t165943, uint32_t(1)); }), G.OIL_2626}; call(G.pane3_2512, undefined, t165942, uint32_t(3)); })}; invoke(t165940, NM(113), SITE(111444), t165941, uint32_t(5)); }); });
(void)({ const Value t165944 = P15_75574; ({ const Value t165945[] = {Value((a2_75578 + (ww_75579 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t165946[] = {K_75570, ({ const Value t165947[] = {Value((e_75577 + 40.0))}; call(r_75573, undefined, t165947, uint32_t(1)); }), G.OIL_2626}; call(G.pane3_2512, undefined, t165946, uint32_t(3)); })}; invoke(t165944, NM(113), SITE(111445), t165945, uint32_t(5)); }); });
}
} }
{ double e_75580 = 0.0;
for (; (e_75580 < 3.0); (e_75580 = (e_75580 + 1.0))) {
{
Value Q6_75581 = ({ const Value t165949[] = {K_75570, ({ const Value t165950 = K_75570; ({ const Value t165951[] = {Value(({ double t165952 = (num(get(i_75571, NM(78), SITE(111446))) - 14.0); (t165952 + (e_75580 * 13.0)); })), Value((num(get(i_75571, NM(139), SITE(111447))) - 4.0))}; invoke(t165950, NM(323), SITE(111448), t165951, uint32_t(2)); }); }), add(({ const Value t165953 = K_75570; ({ const Value t165954[] = {({ const Value t165955 = get(K_75570, NM(79), SITE(111449)); ({ const Value t165956[] = {Value(({ double t165957 = (num(get(i_75571, NM(78), SITE(111450))) - 14.0); (t165957 + (e_75580 * 13.0)); })), Value((num(get(i_75571, NM(139), SITE(111451))) - 4.0))}; invoke(t165955, NM(54), SITE(111452), t165956, uint32_t(2)); }); }), Value((num(get(i_75571, NM(139), SITE(111453))) - 4.0))}; invoke(t165953, NM(324), SITE(111454), t165954, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t165959 = get(K_75570, NM(202), SITE(111455)); (num(t165959) / num(({ double t165958 = (num(get(i_75571, NM(139), SITE(111456))) - 4.0); add(Value(t165958), get(K_75570, NM(314), SITE(111457))); }))); })), get(T5_75572, NM(49), SITE(111458)), Value((truthy(double(i32(e_75580) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t165949, uint32_t(6)); });
(void)({ const Value t165960[] = {K_75570, Q6_75581, Value(0.0), Value(5.4), ({ const Value t165961 = T5_75572; ({ const Value t165962[] = {({ Value t165963 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t165963, e_75580); })}; invoke(t165961, NM(270), SITE(111459), t165962, uint32_t(1)); }); })}; call(G.boat_2565, undefined, t165960, uint32_t(5)); });
(void)({ const Value t165964 = Q6_75581; ({ const Value t165965[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_75575, Value(1.3)}; invoke(t165964, NM(276), SITE(111460), t165965, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 82398
Value w12316(const Call& c) { Globals& G = *now_; (void)c;   const Value b_76249 = c.fn->held_()[0]; const Value t_76250 = c.fn->held_()[1];  Value q2_76251 = c[0]; Value i_76252 = c[1]; 
return ({ const Value t168018[] = {q2_76251, element(b_76249, i_76252), t_76250}; call(G.mix3_257, undefined, t168018, uint32_t(3)); });
}
// dry 83084
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value d_76387 = c[0]; 
return Value(((0.22 * num(({ const Value t168148[] = {d_76387}; call(G.capeGreen_2681, undefined, t168148, uint32_t(1)); }))) - 0.06));
}
// species 83605
Value w12379(const Call& c) { (void)c;     Value r_76407 = c[0]; 
return (less(r_76407, Value(0.2), 0) ? listed({TX(8275), Value(1.2), Value(3.0)}) : (less(r_76407, Value(0.5), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : (less(r_76407, Value(0.72), 0) ? listed({TX(8142), Value(9.0), Value(16.0)}) : (less(r_76407, Value(0.84), 0) ? listed({TX(8132), Value(1.4), Value(3.0)}) : listed({TX(124), Value(0.6), Value(2.4)})))));
}
// function 83722
Value w12386(const Call& c) { (void)c;   const Value l_76425 = c.fn->held_()[0]; const Value S37_76424 = c.fn->held_()[1];   
return ({ const Value t168195 = l_76425; ({ const Value t168196[] = {Value(function(w12387, "", 2, {S37_76424}, 2))}; invoke(t168195, NM(21), SITE(112771), t168196, uint32_t(1)); }); });
}
// back 84007
Value w12424(const Call& c) { Globals& G = *now_; (void)c;     Value K_76541 = c[0]; Value z_76542 = c[1]; 
if (!equal(z_76542, Value(95.0))) {
return undefined;
}
(void)({ const Value t168585[] = {K_76541, Value(84.0), Value(6.4), Value(function(w12425, "", 3, {K_76541}, 2))}; call(G.each2_2706, undefined, t168585, uint32_t(4)); });
return undefined;
}
// function 84046
Value w12436(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76568 = c.fn->held_()[0]; const Value sd_76570 = c.fn->held_()[1];  Value i_76576 = c[0]; Value X_76577 = c[1]; Value m3_76578 = c[2]; 
if ((!truthy(({ const Value t168650[] = {K_76568, X_76577, Value(40.0)}; call(G.isTown_2702, undefined, t168650, uint32_t(3)); })) || !truthy(({ const Value t168651[] = {K_76568, add(X_76577, Value(2.6)), Value(2.4)}; call(G.room3_2705, undefined, t168651, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t168662 = ({ const Value t168652[] = {K_76568, ({ const Value t168653 = K_76568; ({ const Value t168654[] = {X_76577, Value(60.0)}; invoke(t168653, NM(323), SITE(113046), t168654, uint32_t(2)); }); }), add(({ const Value t168655 = K_76568; ({ const Value t168656[] = {({ const Value t168657 = get(K_76568, NM(150), SITE(113047)); ({ const Value t168658[] = {add(X_76577, Value(2.6))}; invoke(t168657, NM(42), SITE(113048), t168658, uint32_t(1)); }); }), Value(60.0)}; invoke(t168655, NM(324), SITE(113049), t168656, uint32_t(2)); }); }), Value(2.0)), m3_76578, ({ const Value t168659 = K_76568; ({ const Value t168660[] = {get(K_76568, NM(49), SITE(113050)), Value(0.7)}; invoke(t168659, NM(263), SITE(113051), t168660, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t168652, uint32_t(5)); }); Value t168663 = Value(function(w12437, "", 1, {sd_76570, i_76576}, 2)); f2927(K_76568, t168662, t168663, ({ const Value t168661[] = {K_76568}; call(G.near6_2510, undefined, t168661, uint32_t(1)); }), i_76576, 5.2, X_76577); });
return undefined;
}
// bank 84352
Value w12484(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76762 = c[0]; Value X_76763 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t169040[] = {sd_76762, Value(1420.0), Value((num(X_76763) / 2600.0))}; call(G.noise_261, undefined, t169040, uint32_t(3)); })))));
}
// function 88290
Value w12748(const Call& c) { (void)c;   const double X_78393 = num(c.fn->held_()[0]);  Value __78403 = c[0]; Value e_78404 = c[1]; 
return listed({listed({Value((X_78393 - 0.9)), Value((num(e_78404) * 3.0))}), listed({Value((X_78393 + 0.9)), Value(((num(e_78404) * 3.0) + 3.0))})});
}
// function 88371
Value w12757(const Call& c) { (void)c;     Value __78452 = c[0]; Value e_78453 = c[1]; 
return listed({Value(((-11.0) + (num(e_78453) * 1.8))), Value(3.3)});
}
// function 89169
Value w12836(const Call& c) { (void)c;     const Value t175772 = listOf(c[0]); Value x_79027 = element(t175772, 0.0); Value y_79028 = element(t175772, 1.0); 
return f12834(x_79027, y_79028);
}
// plain5 89999
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value X_79506 = c[0]; Value z_79507 = c[1]; Value base10_79508 = c[2]; Value k_79509 = c[3]; Value sd_79510 = c[4]; 
Value n3_79511 = ({ const Value t177048[] = {sd_79510, k_79509, X_79506, Value(((num(z_79507) * 0.42) + 230.0)), Value(((num(z_79507) * 0.15) + 70.0)), Value(((num(z_79507) * 0.05) + 22.0))}; call(G.N32_2902, undefined, t177048, uint32_t(6)); });
return Value(({ double t177051 = ({ double t177049 = (num(base10_79508) - 0.8); (t177049 + ((Jmin(num(z_79507), 1400.0) * 0.0011) * num(n3_79511))); }); (t177051 + (less(z_79507, Value(1500.0), 1) ? (4.0 + ({ double t177050 = (0.0009 * num(z_79507)); (t177050 * num(add(Value(1.0), n3_79511))); })) : 0.0)); }));
}
// fresh 90865
Value w12982(const Call& c) { (void)c;     Value X_79582 = c[0]; Value t_79583 = c[1]; 
return made(SHAPE(1893), {X_79582, t_79583, Value(0.0), Value(array())});
}
// W9 91626
double f13062(double u_79932, Value w_79925) { 
return (num(w_79925) * ((0.34 + (0.16 * Jpow(((2.0 * u_79932) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_79932) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// chess 92295
Value w13143(const Call& c) { (void)c;     Value E2_80370 = c[0]; 
(void)({ const Value t178686 = E2_80370; ({ const Value t178687[] = {TX(8668), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t178686, NM(477), SITE(118755), t178687, uint32_t(5)); }); });
if (less(get(E2_80370, NM(1067), SITE(118756)), Value(0.2), 1)) {
{
(void)({ const Value t178688 = E2_80370; ({ const Value t178689[] = {Value(1.0), Value((-0.95)), made(SHAPE(1908), {TX(1197), Value(1.0), TX(8669), Value(0.0), Value(0.0)})}; invoke(t178688, NM(696), SITE(118757), t178689, uint32_t(3)); }); });
(void)({ const Value t178690 = E2_80370; ({ const Value t178691[] = {Value(2.0), Value(0.95), made(SHAPE(1909), {(truthy(double(i32(num(get(E2_80370, NM(141), SITE(118758)))) & i32(1.0))) ? TX(1342) : TX(1197)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t178690, NM(696), SITE(118759), t178691, uint32_t(3)); }); });
if (less(({ const Value t178692 = E2_80370; ({ const Value t178693[] = {Value(3.0)}; invoke(t178692, NM(158), SITE(118760), t178693, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t178694 = E2_80370; ({ const Value t178695[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(1273), Value((-1.0))})}; invoke(t178694, NM(696), SITE(118761), t178695, uint32_t(3)); }); });
}
}
}
return undefined;
}
// set 94304
Value w13248(const Call& c) { (void)c;      
return Value(true);
}
// spanIn 94793
Value w13260(const Call& c) { Globals& G = *now_; (void)c;     Value K_80703 = c[0]; Value a2_80704 = c[1]; Value b_80705 = c[2]; 
return Value(((({ Value t179332 = ({ const Value t179330 = K_80703; ({ const Value t179331[] = {b_80705, G.Z1_3086}; invoke(t179330, NM(323), SITE(119237), t179331, uint32_t(2)); }); }); less(t179332, Value((num(get(get(K_80703, NM(113), SITE(119238)), NM(7), SITE(119239))) - 60.0)), 1); }) && ({ Value t179335 = ({ const Value t179333 = K_80703; ({ const Value t179334[] = {a2_80704, G.Z1_3086}; invoke(t179333, NM(323), SITE(119240), t179334, uint32_t(2)); }); }); less(t179335, add(get(K_80703, NM(327), SITE(119241)), Value(60.0)), 0); })) || (({ Value t179338 = ({ const Value t179336 = K_80703; ({ const Value t179337[] = {b_80705, G.Z0_3085}; invoke(t179336, NM(323), SITE(119242), t179337, uint32_t(2)); }); }); less(t179338, Value((num(get(get(K_80703, NM(113), SITE(119243)), NM(7), SITE(119244))) - 60.0)), 1); }) && ({ Value t179341 = ({ const Value t179339 = K_80703; ({ const Value t179340[] = {a2_80704, G.Z0_3085}; invoke(t179339, NM(323), SITE(119245), t179340, uint32_t(2)); }); }); less(t179341, add(get(K_80703, NM(327), SITE(119246)), Value(60.0)), 0); }))));
}
// iceblock 97341
Value w13438(const Call& c) { (void)c;     Value q2_81750 = c[0]; 
return ({ const Value t182243[] = {Value(5.0), Value(function(w13439, "", 1, {}, 2))}; call(q2_81750, undefined, t182243, uint32_t(2)); });
}
// function 97633
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value v_81816 = c[0]; 
return Value(Jmin(236.0, Jround((num(v_81816) * G.WHITER_3219))));
}
// pen6 97658
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value K_81825 = c[0]; Value x_81826 = c[1]; Value y_81827 = c[2]; Value m3_81828 = c[3]; Value ink2_81829 = c[4]; Value dir_81830 = c[5]; 
Value P15_81831 = ({ const Value t182336[] = {K_81825, x_81826, y_81827, m3_81828, ({ const Value t182339 = ink2_81829; !t182339.none() ? t182339 : ({ const Value t182337 = K_81825; ({ const Value t182338[] = {get(K_81825, NM(49), SITE(120973)), Value(0.6)}; invoke(t182337, NM(263), SITE(120974), t182338, uint32_t(2)); }); }); }), dir_81830}; call(G.pen5_2513, undefined, t182336, uint32_t(6)); });
(void)({ const Value t182340 = Value(function(w13461, "", 5, {m3_81828, K_81825, P15_81831}, 2)); set(P15_81831, NM(39), t182340, SITE(120975)); t182340; });
return P15_81831;
}
// matsu 97911
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82084 = c[0]; 
double b_82085 = ((num(({ const Value t182794[] = {s2_82084, Value(1.0)}; call(G.hash_260, undefined, t182794, uint32_t(2)); })) - 0.5) * 0.5); Value m3_82087 = Value(array()); Value bark2_82088 = Value(array());
{ double i_82092 = 0.0;
for (; (i_82092 <= 8.0); (i_82092 = (i_82092 + 1.0))) {
(void)({ const Value t182796 = bark2_82088; ({ const Value t182797[] = {listed({Value(({ double t182798 = f13514(((i_82092 / 8.0) * 0.86), b_82085, s2_82084); (t182798 - (0.03 * (1.0 - (i_82092 / 11.0)))); })), Value(((i_82092 / 8.0) * 0.86))})}; invoke(t182796, NM(2), SITE(121199), t182797, uint32_t(1)); }); });
} }
{ double i_82093 = 8.0;
for (; (i_82093 >= 0.0); (i_82093 = (i_82093 - 1.0))) {
(void)({ const Value t182800 = bark2_82088; ({ const Value t182801[] = {listed({Value(({ double t182802 = f13514(((i_82093 / 8.0) * 0.86), b_82085, s2_82084); (t182802 + (0.03 * (1.0 - (i_82093 / 11.0)))); })), Value(((i_82093 / 8.0) * 0.86))})}; invoke(t182800, NM(2), SITE(121200), t182801, uint32_t(1)); }); });
} }
(void)({ const Value t182803 = m3_82087; ({ const Value t182804[] = {bark2_82088}; invoke(t182803, NM(2), SITE(121201), t182804, uint32_t(1)); }); });
double n3_82089 = 6.0;
{ double i_82094 = 0.0;
for (; (i_82094 < n3_82089); (i_82094 = (i_82094 + 1.0))) {
{
double u_82095 = (0.4 + ((0.56 * i_82094) / (n3_82089 - 1.0))); double d_82096 = (truthy(double(i32(i_82094) & i32(1.0))) ? 1.0 : (-1.0)); double w_82097 = ((0.27 * (1.15 - u_82095)) + 0.1); double x_82098 = ({ double t182806 = f13514((u_82095 * 0.86), b_82085, s2_82084); (t182806 + (((d_82096 * w_82097) * 0.72) * ((i_82094 == (n3_82089 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t182807 = m3_82087; ({ const Value t182808[] = {({ const Value t182809[] = {Value(f13514((u_82095 * 0.8), b_82085, s2_82084)), Value((u_82095 * 0.8)), Value(x_82098), Value((u_82095 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2524, undefined, t182809, uint32_t(6)); }), ({ const Value t182810[] = {Value(({ double t182811 = (num(s2_82084) * 11.0); (t182811 + i_82094); })), Value(x_82098), Value((u_82095 * 0.97)), Value(w_82097), Value((0.05 + (0.016 * num(({ const Value t182812[] = {s2_82084, Value(i_82094)}; call(G.hash_260, undefined, t182812, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2527, undefined, t182810, uint32_t(7)); }), ({ const Value t182813[] = {Value(({ double t182814 = (num(s2_82084) * 5.0); (t182814 + i_82094); })), Value((x_82098 + ((d_82096 * w_82097) * 0.2))), Value(((u_82095 * 0.97) + 0.035)), Value((w_82097 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2527, undefined, t182813, uint32_t(7)); })}; invoke(t182807, NM(2), SITE(121202), t182808, uint32_t(3)); }); });
}
} }
Value g_82090 = ({ const Value t182815[] = {m3_82087}; call(G.many3_2523, undefined, t182815, uint32_t(1)); });
(void)({ const Value t182816 = bark2_82088; set(g_82090, NM(230), t182816, SITE(121203)); t182816; });
(void)({ const double t182817 = 20.0; set(g_82090, NM(1459), Value(t182817), SITE(121204)); t182817; });
(void)({ const Value t182818 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f13514(0.3, b_82085, s2_82084) - 0.02)), Value(0.3)}), listed({Value((f13514(0.4, b_82085, s2_82084) - 0.34)), Value(0.42)}), listed({Value((f13514(0.6, b_82085, s2_82084) - 0.1)), Value(0.56)}), listed({Value((f13514(0.6, b_82085, s2_82084) - 0.26)), Value(0.68)}), listed({Value((f13514(0.8, b_82085, s2_82084) - 0.2)), Value(0.88)}), listed({Value(f13514(0.86, b_82085, s2_82084)), Value(1.0)}), listed({Value((f13514(0.8, b_82085, s2_82084) + 0.22)), Value(0.86)}), listed({Value((f13514(0.7, b_82085, s2_82084) + 0.06)), Value(0.72)}), listed({Value((f13514(0.6, b_82085, s2_82084) + 0.32)), Value(0.6)}), listed({Value((f13514(0.4, b_82085, s2_82084) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_82090, NM(363), t182818, SITE(121205)); t182818; });
return g_82090;
}
// function 99985
Value w13611(const Call& c) { Globals& G = *now_; (void)c;   const Value l_82592 = c.fn->held_()[0]; const Value K_82591 = c.fn->held_()[1];  Value X_82593 = c[0]; 
return ({ const Value t183559 = l_82592; ({ const Value t183560[] = {({ Value t183562; t183562 = ({ const Value t183564 = ({ const Value t183563[] = {K_82591, X_82593}; call(G.lookAt2_3299, undefined, t183563, uint32_t(2)); }); if (t183564.none()) goto L183561; get(t183564, NM(122), SITE(121527)); }); L183561: t183562; })}; invoke(t183559, NM(306), SITE(121528), t183560, uint32_t(1)); }); });
}
// drivingrange 100918
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value K_82827 = c[0]; Value i_82828 = c[1]; Value T5_82829 = c[2]; 
Value P15_82830 = ({ const Value t184144[] = {K_82827, T5_82829}; call(G.at7_3349, undefined, t184144, uint32_t(2)); }); Value q2_82831 = get(T5_82829, NM(270), SITE(121835)); Value l_82832 = Value(array()); Value net4_82833 = Value(array());
{ double e_82834 = (-5.0);
for (; (e_82834 <= 5.0); (e_82834 = (e_82834 + 1.0))) {
(void)({ const Value t184146 = l_82832; ({ const Value t184147[] = {listed({listed({Value((e_82834 * 13.0)), Value(0.0)}), listed({Value((e_82834 * 13.0)), Value((28.0 - (({ double t184148 = (0.3 * e_82834); (t184148 * e_82834); }) * 0.4)))})})}; invoke(t184146, NM(2), SITE(121836), t184147, uint32_t(1)); }); });
} }
{ double y_82835 = 4.0;
for (; (y_82835 < 28.0); (void)(y_82835 = (y_82835 + 4.0))) {
(void)({ const Value t184150 = net4_82833; ({ const Value t184151[] = {listed({listed({Value((-65.0)), Value(y_82835)}), listed({Value(65.0), Value(y_82835)})})}; invoke(t184150, NM(2), SITE(121837), t184151, uint32_t(1)); }); });
} }
{ double e_82836 = (-20.0);
for (; (e_82836 <= 20.0); (e_82836 = (e_82836 + 1.0))) {
(void)({ const Value t184153 = net4_82833; ({ const Value t184154[] = {listed({listed({Value((e_82836 * 3.25)), Value(0.0)}), listed({Value((e_82836 * 3.25)), Value(27.4)})})}; invoke(t184153, NM(2), SITE(121838), t184154, uint32_t(1)); }); });
} }
(void)({ const Value t184155 = P15_82830; ({ const Value t184156[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t184157 = K_82827; ({ const Value t184158[] = {({ const Value t184159 = K_82827; ({ const Value t184160[] = {get(i_82828, NM(139), SITE(121839)), ({ const Value t184161 = get(K_82827, NM(192), SITE(121840)); ({ const Value t184162[] = {listed({Value(93.0), Value(117.0), Value(78.0)})}; invoke(t184161, NM(297), SITE(121841), t184162, uint32_t(1)); }); })}; invoke(t184159, NM(313), SITE(121842), t184160, uint32_t(2)); }); }), Value(0.28)}; invoke(t184157, NM(263), SITE(121843), t184158, uint32_t(2)); }); }), Value(false)}; invoke(t184155, NM(113), SITE(121844), t184156, uint32_t(6)); }); });
(void)({ const Value t184163 = P15_82830; ({ const Value t184164[] = {net4_82833, ({ const Value t184165 = K_82827; ({ const Value t184166[] = {({ const Value t184167 = K_82827; ({ const Value t184168[] = {get(i_82828, NM(139), SITE(121845)), ({ const Value t184169 = get(K_82827, NM(192), SITE(121846)); ({ const Value t184170[] = {listed({Value(82.0), Value(103.0), Value(70.0)})}; invoke(t184169, NM(297), SITE(121847), t184170, uint32_t(1)); }); })}; invoke(t184167, NM(313), SITE(121848), t184168, uint32_t(2)); }); }), Value(0.35)}; invoke(t184165, NM(263), SITE(121849), t184166, uint32_t(2)); }); }), Value(0.6)}; invoke(t184163, NM(276), SITE(121850), t184164, uint32_t(3)); }); });
(void)({ const Value t184171 = P15_82830; ({ const Value t184172[] = {l_82832, ({ const Value t184173[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_82831, undefined, t184173, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P15_82830, NM(265), SITE(121851))))))}; invoke(t184171, NM(276), SITE(121852), t184172, uint32_t(3)); }); });
(void)({ const Value t184174 = P15_82830; ({ const Value t184175[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t184176[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_82831, undefined, t184176, uint32_t(1)); })}; invoke(t184174, NM(113), SITE(121853), t184175, uint32_t(5)); }); });
(void)({ const Value t184177 = P15_82830; ({ const Value t184178[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t184179[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_82831, undefined, t184179, uint32_t(1)); }), Value(false)}; invoke(t184177, NM(113), SITE(121854), t184178, uint32_t(6)); }); });
(void)({ const Value t184180 = P15_82830; ({ const Value t184181[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t184182[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_82831, undefined, t184182, uint32_t(1)); }), Value(false)}; invoke(t184180, NM(113), SITE(121855), t184181, uint32_t(6)); }); });
(void)({ const Value t184183 = P15_82830; ({ const Value t184184[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t184185[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_82831, undefined, t184185, uint32_t(1)); }), Value(false)}; invoke(t184183, NM(113), SITE(121856), t184184, uint32_t(6)); }); });
(void)({ const Value t184186 = P15_82830; ({ const Value t184187[] = {TX(8763), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t184188[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_82831, undefined, t184188, uint32_t(1)); })}; invoke(t184186, NM(39), SITE(121857), t184187, uint32_t(5)); }); });
if (((less(({ const Value t184189[] = {K_82827}; call(G.eve3_3242, undefined, t184189, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t184190[] = {K_82827}; call(G.hourOf_3231, undefined, t184190, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t184191[] = {K_82827}; call(G.hourOf_3231, undefined, t184191, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t184192(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t184192.next();) { Value a2_82837 = t184192.now();
(void)({ const Value t184193 = T5_82829; ({ const Value t184194[] = {({ const Value t184195 = P15_82830; ({ const Value t184196[] = {a2_82837}; invoke(t184195, NM(114), SITE(121858), t184196, uint32_t(1)); }); }), ({ const Value t184197 = P15_82830; ({ const Value t184198[] = {Value(9.0)}; invoke(t184197, NM(271), SITE(121859), t184198, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t184193, NM(225), SITE(121860), t184194, uint32_t(4)); }); });
}
}
return undefined;
}
// kannon 100958
Value w13646(const Call& c) { Globals& G = *now_; (void)c;     Value K_82862 = c[0]; Value i_82863 = c[1]; Value T5_82864 = c[2]; 
(void)({ const double t184249 = 0.9; set(get(K_82862, NM(160), SITE(121884)), NM(183), Value(t184249), SITE(121885)); t184249; });
Value P15_82865 = ({ const Value t184250[] = {K_82862, get(T5_82864, NM(114), SITE(121886)), add(get(T5_82864, NM(8), SITE(121887)), Value(1.0)), Value((num(get(T5_82864, NM(265), SITE(121888))) * 0.46)), get(T5_82864, NM(49), SITE(121889))}; call(G.pen6_3233, undefined, t184250, uint32_t(5)); }); Value q2_82866 = ({ const Value t184251 = T5_82864; ({ const Value t184252[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; invoke(t184251, NM(270), SITE(121890), t184252, uint32_t(1)); }); }); Value dk_82867 = ({ const Value t184253 = T5_82864; ({ const Value t184254[] = {listed({Value(196.0), Value(198.0), Value(194.0)})}; invoke(t184253, NM(270), SITE(121891), t184254, uint32_t(1)); }); }); double k_82868 = 0.62;

(void)({ const Value t184255 = P15_82865; ({ const Value t184256[] = {Value(f13647((-14.0), k_82868)), Value(0.0), Value(f13647(28.0, k_82868)), Value(6.0), ({ const Value t184257 = T5_82864; ({ const Value t184258[] = {G.CONC2_3365}; invoke(t184257, NM(270), SITE(121892), t184258, uint32_t(1)); }); })}; invoke(t184255, NM(113), SITE(121893), t184256, uint32_t(5)); }); });
(void)({ const Value t184259 = P15_82865; ({ const Value t184260[] = {listed({listed({Value(f13647((-11.0), k_82868)), Value(6.0)}), listed({Value(f13647((-13.0), k_82868)), Value(34.0), Value(f13647((-10.0), k_82868)), Value(52.0)}), listed({Value(f13647((-12.0), k_82868)), Value(66.0), Value(f13647((-7.0), k_82868)), Value(72.0)}), listed({Value(f13647((-5.0), k_82868)), Value(74.0), Value(f13647((-4.0), k_82868)), Value(76.0)}), listed({Value(f13647((-6.4), k_82868)), Value(82.0), Value(f13647((-4.0), k_82868)), Value(90.0)}), listed({Value(f13647(0.0, k_82868)), Value(97.0), Value(f13647(4.0, k_82868)), Value(90.0)}), listed({Value(f13647(6.4, k_82868)), Value(82.0), Value(f13647(4.0, k_82868)), Value(76.0)}), listed({Value(f13647(5.0, k_82868)), Value(74.0), Value(f13647(7.0, k_82868)), Value(72.0)}), listed({Value(f13647(12.0, k_82868)), Value(66.0), Value(f13647(10.0, k_82868)), Value(52.0)}), listed({Value(f13647(13.0, k_82868)), Value(34.0), Value(f13647(11.0, k_82868)), Value(6.0)})}), q2_82866}; invoke(t184259, NM(513), SITE(121894), t184260, uint32_t(2)); }); });
(void)({ const Value t184261 = P15_82865; ({ const Value t184262[] = {listed({listed({listed({Value(f13647((-7.0), k_82868)), Value(60.0)}), listed({Value(f13647((-3.0), k_82868)), Value(40.0)}), listed({Value(f13647((-4.0), k_82868)), Value(8.0)})}), listed({listed({Value(f13647(7.0, k_82868)), Value(60.0)}), listed({Value(f13647(3.0, k_82868)), Value(40.0)}), listed({Value(f13647(5.0, k_82868)), Value(8.0)})}), listed({listed({Value(f13647((-6.0), k_82868)), Value(66.0)}), listed({Value(0.0), Value(58.0)}), listed({Value(f13647(6.0, k_82868)), Value(66.0)})}), listed({listed({Value(f13647((-3.0), k_82868)), Value(82.0)}), listed({Value(f13647(3.0, k_82868)), Value(82.0)})})}), dk_82867, Value(1.0)}; invoke(t184261, NM(276), SITE(121895), t184262, uint32_t(3)); }); });
(void)({ const Value t184263 = P15_82865; ({ const Value t184264[] = {listed({listed({Value(f13647((-3.6), k_82868)), Value(85.0)}), listed({Value(f13647((-3.4), k_82868)), Value(79.4), Value(0.0), Value(78.6)}), listed({Value(f13647(3.4, k_82868)), Value(79.4), Value(f13647(3.6, k_82868)), Value(85.0)}), listed({Value(f13647(2.6, k_82868)), Value(89.6), Value(0.0), Value(90.0)}), listed({Value(f13647((-2.6), k_82868)), Value(89.6), Value(f13647((-3.6), k_82868)), Value(85.0)})}), ({ const Value t184265 = T5_82864; ({ const Value t184266[] = {listed({Value(244.0), Value(243.0), Value(236.0)})}; invoke(t184265, NM(270), SITE(121896), t184266, uint32_t(1)); }); }), Value(false)}; invoke(t184263, NM(513), SITE(121897), t184264, uint32_t(3)); }); });
if (less(get(P15_82865, NM(265), SITE(121898)), Value(0.5), 1)) {
{
for (Walk t184267(listed({Value((-1.0)), Value(1.0)})); t184267.next();) { Value d_82871 = t184267.now();
(void)({ const Value t184268 = P15_82865; ({ const Value t184269[] = {listed({listed({Value((num(d_82871) * f13647(0.8, k_82868))), Value(85.2)}), listed({Value((num(d_82871) * f13647(1.7, k_82868))), Value(84.7), Value((num(d_82871) * f13647(2.6, k_82868))), Value(85.2)})}), null, dk_82867}; invoke(t184268, NM(513), SITE(121899), t184269, uint32_t(3)); }); });
}
(void)({ const Value t184270 = P15_82865; ({ const Value t184271[] = {listed({listed({Value(f13647((-0.9), k_82868)), Value(81.4)}), listed({Value(0.0), Value(81.0), Value(f13647(0.9, k_82868)), Value(81.4)})}), null, dk_82867}; invoke(t184270, NM(513), SITE(121900), t184271, uint32_t(3)); }); });
(void)({ const Value t184272 = P15_82865; ({ const Value t184273[] = {listed({listed({listed({Value(0.0), Value(85.0)}), listed({Value(f13647(0.3, k_82868)), Value(83.0)}), listed({Value(f13647((-0.3), k_82868)), Value(82.8)})})}), dk_82867, Value(0.8)}; invoke(t184272, NM(276), SITE(121901), t184273, uint32_t(3)); }); });
}
}
(void)({ const Value t184274 = P15_82865; ({ const Value t184275[] = {listed({listed({Value(f13647((-3.2), k_82868)), Value(89.6)}), listed({Value(0.0), Value(94.6), Value(f13647(3.2, k_82868)), Value(89.6)}), listed({Value(0.0), Value(91.0), Value(f13647((-3.2), k_82868)), Value(89.6)})}), dk_82867, Value(false)}; invoke(t184274, NM(513), SITE(121902), t184275, uint32_t(3)); }); });
(void)({ const Value t184276 = P15_82865; ({ const Value t184277[] = {listed({listed({Value(f13647((-3.0), k_82868)), Value(60.0)}), listed({Value(f13647((-1.4), k_82868)), Value(63.6), Value(0.0), Value(64.0)}), listed({Value(f13647(1.4, k_82868)), Value(63.6), Value(f13647(3.0, k_82868)), Value(60.0)}), listed({Value(0.0), Value(58.4), Value(f13647((-3.0), k_82868)), Value(60.0)})}), q2_82866}; invoke(t184276, NM(513), SITE(121903), t184277, uint32_t(2)); }); });
if (less(({ const Value t184278[] = {K_82862}; call(G.eve3_3242, undefined, t184278, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t184279[] = {K_82862, P15_82865, Value((-9.0)), Value(0.0), Value(18.0), Value(90.0), listed({Value(240.0), Value(236.0), Value(214.0)}), Value(0.5)}; call(G.halo4_3247, undefined, t184279, uint32_t(8)); });
}
return undefined;
}
// day16 103355
Value w13877(const Call& c) { (void)c;     Value e_84363 = c[0]; 
return Value(less(get(e_84363, NM(224), SITE(124239)), Value(0.6), 0));
}
// softly2 103424
Value w13901(const Call& c) { (void)c;     Value z_84466 = c[0]; Value f3_84467 = c[1]; 
if (less(z_84466, Value(100.0), 0)) {
return ({ const Value t188642[] = {Value(0.0)}; call(f3_84467, undefined, t188642, uint32_t(1)); });
}
double r_84468 = Jmin((num(z_84466) * 0.42), 520.0);
return Value((num(({ Value t188653 = ({ Value t188651 = ({ Value t188649 = ({ Value t188647 = ({ Value t188645 = ({ const Value t188643[] = {Value((-r_84468))}; call(f3_84467, undefined, t188643, uint32_t(1)); }); add(t188645, ({ const Value t188644[] = {Value(((-r_84468) * 0.6))}; call(f3_84467, undefined, t188644, uint32_t(1)); })); }); add(t188647, ({ const Value t188646[] = {Value(((-r_84468) * 0.2))}; call(f3_84467, undefined, t188646, uint32_t(1)); })); }); add(t188649, ({ const Value t188648[] = {Value((r_84468 * 0.2))}; call(f3_84467, undefined, t188648, uint32_t(1)); })); }); add(t188651, ({ const Value t188650[] = {Value((r_84468 * 0.6))}; call(f3_84467, undefined, t188650, uint32_t(1)); })); }); add(t188653, ({ const Value t188652[] = {Value(r_84468)}; call(f3_84467, undefined, t188652, uint32_t(1)); })); })) / 6.0));
}
// species 103790
Value w13914(const Call& c) { (void)c;     Value r_84493 = c[0]; 
return (less(r_84493, Value(0.74), 0) ? listed({TX(2326), Value(5.0), Value(12.0)}) : (less(r_84493, Value(0.88), 0) ? listed({TX(2333), Value(5.0), Value(9.0)}) : listed({TX(8728), Value(5.0), Value(9.0)})));
}
// species 103875
Value w13916(const Call& c) { (void)c;     Value r_84495 = c[0]; 
return (less(r_84495, Value(0.4), 0) ? listed({TX(2365), Value(5.0), Value(9.0)}) : (less(r_84495, Value(0.66), 0) ? listed({TX(1701), Value(5.0), Value(9.0)}) : (less(r_84495, Value(0.84), 0) ? listed({TX(2326), Value(6.0), Value(11.0)}) : listed({TX(8729), Value(8.0), Value(13.0)}))));
}
// function 104489
Value w13976(const Call& c) { (void)c;      
return undefined;
}
// held3 105209
Value w14014(const Call& c) { (void)c;     Value l_84885 = c[0]; Value X_84886 = c[1]; Value D10_84887 = c[2]; Value side7_84888 = c[3]; 
return ({ const Value t189374 = l_84885; ({ const Value t189375[] = {Value(function(w14015, "", 1, {side7_84888, X_84886, D10_84887}, 2))}; invoke(t189374, NM(56), SITE(124837), t189375, uint32_t(1)); }); });
}
// tone3 105919
double f14051(double n3_85035) { 
return (0.9 + (0.2 * Jmod((n3_85035 * 0.618), 1.0)));
}
// flanks2 106270
Value w14101(const Call& c) { Globals& G = *now_; (void)c;     Value land2_85392 = c[0]; Value i_85393 = c[1]; Value mid5_85394 = c[2]; Value front6_85395 = c[3]; 
Value l_85396 = Value(array());
(void)({ Value t190121; t190121 = ({ const Value t190122 = G.ENDS_3580; const Value t190123 = element(t190122, ({ const Value t190124[] = {land2_85392, i_85393}; call(G.kindOf_641, undefined, t190124, uint32_t(2)); })); if (t190123.none()) goto L190120; ({ const Value t190125[] = {l_85396, i_85393}; call(t190123, t190122, t190125, uint32_t(2)); }); }); L190120: t190121; });
return (truthy(lengthOf(l_85396, SITE(125229))) ? ({ const Value t190126 = l_85396; ({ const Value t190127[] = {Value(function(w14102, "", 1, {mid5_85394, i_85393, front6_85395}, 2))}; invoke(t190126, NM(16), SITE(125228), t190127, uint32_t(1)); }); }) : null);
}
// D10 106707
Value f14136(Value q2_85549, Value dx_85545, double n3_85547, Value dz_85546) { 
return listed({({ Value t190439 = element(q2_85549, 0.0); add(t190439, Value(((num(dx_85545) / n3_85547) * 2.6))); }), element(q2_85549, 1.0), ({ Value t190440 = element(q2_85549, 2.0); add(t190440, Value(((num(dz_85546) / n3_85547) * 2.6))); })});
}
// pt 106833
Value f14153(Value u_85692, Value y_85693, Value v_85694, Value m3_85670, Value U2_85668, Value V5_85669) { 
return listed({({ Value t190598 = ({ Value t190597 = element(m3_85670, 0.0); add(t190597, Value((num(element(U2_85668, 0.0)) * num(u_85692)))); }); add(t190598, Value((num(element(V5_85669, 0.0)) * num(v_85694)))); }), add(({ Value t190599 = element(m3_85670, 1.0); add(t190599, Value((num(element(U2_85668, 1.0)) * num(u_85692)))); }), y_85693), ({ Value t190601 = ({ Value t190600 = element(m3_85670, 2.0); add(t190600, Value((num(element(U2_85668, 2.0)) * num(u_85692)))); }); add(t190601, Value((num(element(V5_85669, 2.0)) * num(v_85694)))); })});
}
// reeds 108742
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value K_86594 = c[0]; Value a2_86595 = c[1]; Value b_86596 = c[2]; Value d_86597 = c[3]; 
{ double X_86598 = (std::ceil((num(a2_86595) / 2.0)) * 2.0);
for (; less(Value(X_86598), b_86596, 0); (void)(X_86598 = (X_86598 + 2.0))) {
{
Value c2_86599 = ({ const Value t192121[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t192122[] = {Value(81.0), Value(X_86598), add(get(K_86594, NM(78), SITE(126270)), Value(2.0))}; call(G.hash_260, undefined, t192122, uint32_t(3)); })))))}; call(G.dim8_3669, undefined, t192121, uint32_t(2)); });
(void)({ const Value t192123 = K_86594; ({ const Value t192124[] = {Value(X_86598), Value((X_86598 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t192125[] = {Value(82.0), Value(X_86598), add(get(K_86594, NM(78), SITE(126271)), Value(2.0))}; call(G.hash_260, undefined, t192125, uint32_t(3)); }))))), d_86597, c2_86599}; invoke(t192123, NM(367), SITE(126272), t192124, uint32_t(6)); }); });
for (Walk t192126(listed({Value(0.25), Value(0.62)})); t192126.next();) { Value y_86600 = t192126.now();
(void)({ const Value t192127 = K_86594; ({ const Value t192128[] = {Value(X_86598), Value((X_86598 + 1.98)), y_86600, add(y_86600, Value(0.05)), Value((num(d_86597) - 0.02)), ({ const Value t192129[] = {c2_86599, Value(0.72)}; call(G.dim8_3669, undefined, t192129, uint32_t(2)); })}; invoke(t192127, NM(367), SITE(126273), t192128, uint32_t(6)); }); });
}
(void)({ const Value t192130 = K_86594; ({ const Value t192131[] = {Value(X_86598), Value((num(d_86597) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3670, NM(230), SITE(126274))}; invoke(t192130, NM(489), SITE(126275), t192131, uint32_t(6)); }); });
}
} }
return undefined;
}
// tar4 110369
Value w14364(const Call& c) { Globals& G = *now_; (void)c;     Value i_86976 = c[0]; Value s2_86977 = c[1]; 
double d_86978 = (num(s2_86977) - num(get(i_86976, NM(78), SITE(127049))));
return Value(({ double t193540 = (30.0 - num(({ const Value t193538[] = {Value(d_86978)}; call(G.verge_1356, undefined, t193538, uint32_t(1)); }))); (t193540 + (equal(get(i_86976, NM(57), SITE(127050)), TX(41)) ? (5.4 * num(({ const Value t193539[] = {Value(d_86978)}; call(G.bay3_3740, undefined, t193539, uint32_t(1)); }))) : 0.0)); }));
}
// own6 110697
Value w14375(const Call& c) { (void)c;     Value l_87020 = restArgs(c, 0); 
return ({ const Value t193580 = l_87020; ({ const Value t193581[] = {Value(function(w14376, "", 1, {}, 2))}; invoke(t193580, NM(16), SITE(127070), t193581, uint32_t(1)); }); });
}
// function 111249
Value w14484(const Call& c) { (void)c;   const Value fine_87454 = c.fn->held_()[0];  Value f3_87497 = c[0]; 
return f14468(f3_87497, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_87454);
}
// street 111612
Value w14560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87985 = c[0]; Value q2_87986 = c[1]; Value a2_87987 = c[2]; Value b_87988 = c[3]; Value U2_87989 = c[4]; Value stopNear_87990 = c[5]; 
const Value t195098 = k_87985; needObject(t195098); Value sc_87991 = get(t195098, NM(1183), SITE(127998)); Value L3_87992 = get(t195098, NM(192), SITE(127999)); Value F7_87993 = get(t195098, NM(312), SITE(128000)); Value pt_87994 = get(t195098, NM(3215), SITE(128001)); Value out10_87995 = get(t195098, NM(581), SITE(128002)); Value fine_87996 = get(t195098, NM(980), SITE(128003));
if (!truthy(fine_87996)) {
return undefined;
}
bool hall5_87997 = ({ Value t195099 = get(q2_87986, NM(126), SITE(128004)); !equal(t195099, ({ 0.0; undefined; })); }); Value kind3_87998 = (hall5_87997 ? get(q2_87986, NM(57), SITE(128005)) : TX(349)); Value col_87999 = ({ const Value t195100 = element(made(SHAPE(522), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_87998); truthy(t195100) ? t195100 : G.WARM20_2962; }); Value steel_88000 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at15_88001 = Value(function(w14561, "at15", 3, {pt_87994}, 2)); Value w_88002 = get(self, NM(4), SITE(128006)); Value st4_88003 = ({ const Value t195101[] = {made(SHAPE(1697), {w_88002}), ({ const Value t195102[] = {w_88002, q2_87986, Value((-1.0))}; call(G.place32_3061, undefined, t195102, uint32_t(3)); })}; call(G.lookAt_3063, undefined, t195101, uint32_t(2)); });
{ Box* s2_88009 = box(Value((std::ceil((num(a2_87987) / 32.0)) * 32.0)));
for (bool t195103 = false;; t195103 = true) { if (t195103) { s2_88009 = box(s2_88009->v); (void)(s2_88009->v = add(s2_88009->v, Value(32.0)));
 } if (!less(s2_88009->v, b_87988, 0)) break;
{
if (truthy(({ const bool t195111 = (({ Value t195105 = s2_88009->v; less(t195105, add(({ const Value t195104 = get(q2_87986, NM(126), SITE(128007)); !t195104.none() ? t195104 : get(q2_87986, NM(78), SITE(128008)); }), Value(14.0)), 0); }) || ({ Value t195107 = s2_88009->v; less(t195107, Value((num(({ const Value t195106 = get(q2_87986, NM(127), SITE(128009)); !t195106.none() ? t195106 : get(q2_87986, NM(76), SITE(128010)); })) - 14.0)), 1); })); t195111 ? Value(t195111) : ({ const Value t195109 = ({ const Value t195108[] = {w_88002, Value((num(s2_88009->v) - 4.0)), add(s2_88009->v, Value(4.0))}; call(G.locksNear_2928, undefined, t195108, uint32_t(3)); }); ({ const Value t195110[] = {Value(function(w14562, "", 1, {Value(reinterpret_cast<uint64_t>(s2_88009), 0)}, 2))}; invoke(t195109, NM(56), SITE(128011), t195110, uint32_t(1)); }); }); }))) {
continue;
}
Value p_88010 = ({ const Value t195112[] = {s2_88009->v}; call(F7_87993, undefined, t195112, uint32_t(1)); });
for (Walk t195113(listed({Value((-1.0)), Value(1.0)})); t195113.next();) { Value side7_88012 = t195113.now();
{
if (truthy(({ const bool t195115 = less(side7_88012, Value(0.0), 1); !t195115 ? Value(t195115) : ({ const Value t195114[] = {s2_88009->v}; call(stopNear_87990, undefined, t195114, uint32_t(1)); }); }))) {
continue;
}
Value o_88013 = ({ const Value t195116 = self; ({ const Value t195117[] = {side7_88012, p_88010, Value(37.3)}; invoke(t195116, NM(421), SITE(128012), t195117, uint32_t(3)); }); }); double e_88014 = (-num(side7_88012));
(void)({ const Value t195118 = sc_87991; ({ const Value t195119[] = {L3_87992, p_88010, at15_88001, o_88013, Value(0.15), Value(6.4), Value(0.15), steel_88000, Value(0.0), add(U2_87989, Value(3.0))}; invoke(t195118, NM(1031), SITE(128013), t195119, uint32_t(10)); }); });
(void)({ const Value t195120 = sc_87991; ({ const Value t195121[] = {L3_87992, p_88010, at15_88001, add(o_88013, Value((e_88014 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_88000, Value(6.4), add(U2_87989, Value(3.0))}; invoke(t195120, NM(1031), SITE(128014), t195121, uint32_t(10)); }); });
(void)({ const Value t195122 = sc_87991; ({ const Value t195123[] = {L3_87992, p_88010, at15_88001, add(o_88013, Value((e_88014 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_87989, Value(3.0))}; invoke(t195122, NM(1031), SITE(128015), t195123, uint32_t(10)); }); });
(void)({ const Value t195124 = L3_87992; ({ const Value t195125[] = {({ const Value t195126[] = {p_88010, add(o_88013, Value((e_88014 * 0.9))), Value(6.29)}; call(pt_87994, undefined, t195126, uint32_t(3)); }), ({ const Value t195127[] = {p_88010, add(o_88013, Value((e_88014 * 2.2))), Value(6.29)}; call(pt_87994, undefined, t195127, uint32_t(3)); }), ({ const Value t195128[] = {({ const Value t195129[] = {add(s2_88009->v, Value(0.34))}; call(F7_87993, undefined, t195129, uint32_t(1)); }), add(o_88013, Value((e_88014 * 2.2))), Value(6.29)}; call(pt_87994, undefined, t195128, uint32_t(3)); }), ({ const Value t195130[] = {({ const Value t195131[] = {add(s2_88009->v, Value(0.34))}; call(F7_87993, undefined, t195131, uint32_t(1)); }), add(o_88013, Value((e_88014 * 0.9))), Value(6.29)}; call(pt_87994, undefined, t195130, uint32_t(3)); }), col_87999, Value(17.0)}; invoke(t195124, NM(1663), SITE(128016), t195125, uint32_t(6)); }); });
(void)({ const Value t195132 = get(out10_87995, NM(288), SITE(128017)); ({ const Value t195133[] = {made(SHAPE(607), {({ const Value t195134[] = {p_88010, add(o_88013, Value((e_88014 * 1.5))), Value(6.2)}; call(pt_87994, undefined, t195134, uint32_t(3)); }), Value(3.2), ({ const Value t195135 = col_87999; ({ const Value t195136[] = {Value(function(w14563, "", 1, {}, 2))}; invoke(t195135, NM(16), SITE(128018), t195136, uint32_t(1)); }); }), Value(0.75), Value(({ double t195137 = (Jround((num(s2_88009->v) / 32.0)) * 2.0); (t195137 + (less(side7_88012, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t195138[] = {p_88010, add(o_88013, Value((e_88014 * 1.5))), Value(0.12)}; call(pt_87994, undefined, t195138, uint32_t(3)); })})}; invoke(t195132, NM(2), SITE(128019), t195133, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_88003, NM(1405), SITE(128020)))) {
return undefined;
}
Value A3_88004 = ({ const Value t195139 = get(q2_87986, NM(126), SITE(128021)); !t195139.none() ? t195139 : get(q2_87986, NM(78), SITE(128022)); }); Value B13_88005 = ({ const Value t195140 = get(q2_87986, NM(127), SITE(128023)); !t195140.none() ? t195140 : get(q2_87986, NM(76), SITE(128024)); });
{ double s2_88016 = (std::ceil((num(get(out10_87995, NM(78), SITE(128025))) / 50.0)) * 50.0);
for (; ({ double t195143 = s2_88016; less(Value(t195143), ({ Value t195142 = get(out10_87995, NM(78), SITE(128026)); add(t195142, get(out10_87995, NM(59), SITE(128027))); }), 0); }); (void)(s2_88016 = (s2_88016 + 50.0))) {
{
if ((({ double t195144 = (s2_88016 + 50.0); less(Value(t195144), add(A3_88004, Value(4.0)), 0); }) || ({ double t195145 = s2_88016; (t195145 > (num(B13_88005) - 4.0)); }))) {
continue;
}
for (Walk t195146(listed({Value((-1.0)), Value(1.0)})); t195146.next();) { Value side7_88017 = t195146.now();
if ((less(side7_88017, Value(0.0), 0) || !truthy(({ const Value t195147[] = {Value((s2_88016 + 25.0))}; call(stopNear_87990, undefined, t195147, uint32_t(1)); })))) {
(void)({ const Value t195148 = get(out10_87995, NM(467), SITE(128028)); ({ const Value t195149[] = {made(SHAPE(2044), {TX(986), q2_87986, Value(s2_88016), side7_88017, Value(1.0), Value(24.4), Value((hall5_87997 ? 11.0 : 3.0))})}; invoke(t195148, NM(2), SITE(128029), t195149, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// asia 115463
Value w14827(const Call& c) { (void)c;     Value R5_89074 = c[0]; 
return (truthy(get(R5_89074, NM(1607), SITE(129501))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// function 115554
Value w14838(const Call& c) { (void)c;     Value q2_89095 = c[0]; 
return Value((truthy(get(q2_89095, NM(3246), SITE(129527))) ? 1.0 : 0.0));
}
// stalls2 115679
Value w14848(const Call& c) { (void)c;     Value w_89114 = c[0]; Value X_89115 = c[1]; 
Value R5_89116 = ({ const Value t197055 = get(({ const Value t197053 = w_89114; ({ const Value t197054[] = {X_89115}; invoke(t197053, NM(118), SITE(129545), t197054, uint32_t(1)); }); }), NM(121), SITE(129546)); truthy(t197055) ? t197055 : Value(object()); });
return Value((equal(get(get(w_89114, NM(79), SITE(129551)), NM(50), SITE(129552)), TX(62)) ? (truthy(get(R5_89116, NM(1587), SITE(129547))) ? 5.6 : 0.0) : ((equal(get(get(w_89114, NM(79), SITE(129548)), NM(50), SITE(129549)), TX(79)) && !equal(get(R5_89116, NM(122), SITE(129550)), TX(40))) ? 7.3 : 0.0)));
}
// foot 116297
Value w14922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89565 = c[0]; Value z_89566 = c[1]; Value side7_89567 = c[2]; Value v_89568 = c[3]; 
Value M7_89569 = ({ const Value t198053 = self; Value t198052 = get(t198053, NM(1764), SITE(130338)); if (t198052.none()) { t198052 = construct(global(NM(423), SITE(130340)), nullptr, uint32_t(0)); set(t198053, NM(1764), t198052, SITE(130339)); } t198052; }); double c2_89570 = std::floor((num(X_89565) / 50.0));
Value l_89571 = ({ const Value t198054 = M7_89569; ({ const Value t198055[] = {Value(c2_89570)}; invoke(t198054, NM(197), SITE(130341), t198055, uint32_t(1)); }); }); Value b_89572 = null;
if (!truthy(l_89571)) {
{
if (less(get(M7_89569, NM(198), SITE(130342)), Value(400.0), 1)) {
(void)({ const Value t198056 = M7_89569; invoke(t198056, NM(199), SITE(130343), nullptr, uint32_t(0)); });
}
(void)({ const Value t198057 = M7_89569; ({ const Value t198058[] = {Value(c2_89570), (l_89571 = ({ const Value t198061 = ({ const Value t198059 = get(self, NM(4), SITE(130344)); ({ const Value t198060[] = {Value((num(X_89565) - 800.0)), add(X_89565, Value(800.0)), TX(65)}; invoke(t198059, NM(75), SITE(130345), t198060, uint32_t(3)); }); }); ({ const Value t198062[] = {Value(function(w14923, "", 1, {}, 2))}; invoke(t198061, NM(53), SITE(130346), t198062, uint32_t(1)); }); }))}; invoke(t198057, NM(200), SITE(130347), t198058, uint32_t(2)); }); });
}
}
for (Walk t198063(l_89571); t198063.next();) { Value q2_89574 = t198063.now();
if (((((!truthy(get(q2_89574, NM(399), SITE(130348))) && less(get(q2_89574, NM(480), SITE(130349)), Value(14.0), 1)) && less(X_89565, Value((num(get(q2_89574, NM(78), SITE(130350))) - 170.0)), 1)) && less(X_89565, add(get(q2_89574, NM(76), SITE(130351)), Value(170.0)), 0)) && (!truthy(b_89572) || ({ Value t198064 = get(q2_89574, NM(480), SITE(130352)); less(t198064, get(b_89572, NM(480), SITE(130353)), 1); })))) {
(void)(b_89572 = q2_89574);
}
}
if ((!truthy(b_89572) || less(v_89568, Value((0.4 * num(get(b_89572, NM(480), SITE(130354))))), 0))) {
return Value(0.0);
}
(void)({ const Value t198065 = get(self, NM(79), SITE(130355)); ({ const Value t198066[] = {b_89572, X_89565, z_89566, side7_89567}; invoke(t198065, NM(3043), SITE(130356), t198066, uint32_t(4)); }); });
return get(get(self, NM(79), SITE(130357)), NM(3041), SITE(130358));
}
// up 116994
Value w15063(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90231 = c.fn->held_()[0];  Value X_90237 = c[0]; 
return ({ const Value t199488[] = {Value((16.0 - std::fabs((num(X_90237) - num(s2_90231))))), Value(0.0), Value(7.0)}; call(G.ease_259, undefined, t199488, uint32_t(3)); });
}
// u 117728
double f15163(Value m3_90955, Value c2_90935) { 
return ({ double t200891 = (num(m3_90955) - num(get(c2_90935, NM(255), SITE(133186)))); (t200891 / ({ Value t200890 = get(c2_90935, NM(256), SITE(133187)); (num(t200890) - num(get(c2_90935, NM(255), SITE(133188)))); })); });
}
Value w15163(const Call& c) { (void)c; const Value c2_90935 = c.fn->held_()[0]; return Value(f15163(c[0], c2_90935)); }
// function 118424
Value w15232(const Call& c) { (void)c;     Value n3_91378 = c[0]; 
return Value(double(i32(num(n3_91378)) | i32(0.0)));
}
// nose 120083
Value w15309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91672 = c[0]; 
(void)({ const Value t202494 = P15_91672; ({ const Value t202495[] = {TX(9016), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t202494, NM(1869), SITE(134553), t202495, uint32_t(4)); }); });
(void)({ const Value t202496 = P15_91672; ({ const Value t202497[] = {TX(9017), Value(0.7), TX(2576), Value(0.8)}; invoke(t202496, NM(570), SITE(134554), t202497, uint32_t(4)); }); });
(void)({ const Value t202498 = P15_91672; ({ const Value t202499[] = {({ const Value t202500[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_4027, undefined, t202500, uint32_t(7)); }), Value(0.6), TX(2576), Value(0.7)}; invoke(t202498, NM(204), SITE(134555), t202499, uint32_t(4)); }); });
(void)({ const Value t202501 = P15_91672; ({ const Value t202502[] = {({ const Value t202503[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx2_4025, undefined, t202503, uint32_t(5)); }), TX(363), Value(0.8)}; invoke(t202501, NM(202), SITE(134556), t202502, uint32_t(3)); }); });
(void)({ const Value t202504 = P15_91672; ({ const Value t202505[] = {({ const Value t202506[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx2_4025, undefined, t202506, uint32_t(5)); }), TX(363)}; invoke(t202504, NM(202), SITE(134557), t202505, uint32_t(2)); }); });
(void)f4911(P15_91672, TX(212), Value(59.0), 67.0, 9.0, TX(363), undefined);
(void)({ const Value t202507 = P15_91672; ({ const Value t202508[] = {TX(1937), ({ const Value t202509[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov2_4026, undefined, t202509, uint32_t(4)); })}; invoke(t202507, NM(287), SITE(134558), t202508, uint32_t(2)); }); });
(void)({ const Value t202510 = P15_91672; ({ const Value t202511[] = {({ const Value t202512[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx2_4025, undefined, t202512, uint32_t(5)); }), TX(363)}; invoke(t202510, NM(127), SITE(134559), t202511, uint32_t(2)); }); });
return undefined;
}
// first 122587
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92094 = c[0]; Value back5_92095 = c[1]; 
if (truthy(back5_92095)) {
{
(void)({ const Value t205069 = P15_92094; ({ const Value t205070[] = {({ const Value t205071[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx2_4025, undefined, t205071, uint32_t(5)); }), TX(2632)}; invoke(t205069, NM(202), SITE(135299), t205070, uint32_t(2)); }); });
(void)({ const Value t205072 = P15_92094; ({ const Value t205073[] = {({ const Value t205074[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx2_4025, undefined, t205074, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t205072, NM(266), SITE(135300), t205073, uint32_t(4)); }); });
}
}
(void)({ const Value t205075[] = {P15_92094, Value(92.0), Value(118.0)}; call(G.deck3_4109, undefined, t205075, uint32_t(3)); });
(void)({ const Value t205076 = P15_92094; ({ const Value t205077[] = {({ const Value t205078[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx2_4025, undefined, t205078, uint32_t(5)); }), TX(2632)}; invoke(t205076, NM(127), SITE(135301), t205077, uint32_t(2)); }); });
return undefined;
}
// back 122850
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92152 = c[0]; 
(void)f4932(P15_92152, 123.0, 118.0, 402.0, made(SHAPE(2140), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t205316 = P15_92152; ({ const Value t205317[] = {({ const Value t205318[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx2_4025, undefined, t205318, uint32_t(4)); }), TX(2602)}; invoke(t205316, NM(127), SITE(135381), t205317, uint32_t(2)); }); });
(void)f4949(P15_92152, Value(112.0), MISSING);
(void)({ const Value t205319[] = {P15_92152, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_4114, undefined, t205319, uint32_t(4)); });
for (Walk t205320(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t205320.next();) { Value x_92153 = t205320.now();
(void)({ const Value t205321 = P15_92152; ({ const Value t205322[] = {({ const Value t205323[] = {Value((num(x_92153) - 4.0)), Value(406.0), add(x_92153, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx2_4025, undefined, t205323, uint32_t(5)); }), TX(46)}; invoke(t205321, NM(202), SITE(135382), t205322, uint32_t(2)); }); });
}
(void)({ const Value t205324[] = {P15_92152, Value(122.0), Value(406.0)}; call(G.tops_4104, undefined, t205324, uint32_t(3)); });
return undefined;
}
// nose 122874
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92157 = c[0]; 
(void)({ const Value t205357 = P15_92157; ({ const Value t205358[] = {({ const Value t205359[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov2_4026, undefined, t205359, uint32_t(4)); }), Value(0.8), TX(2576), Value(0.5)}; invoke(t205357, NM(204), SITE(135394), t205358, uint32_t(4)); }); });
(void)({ const Value t205360 = P15_92157; ({ const Value t205361[] = {({ const Value t205362[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx2_4025, undefined, t205362, uint32_t(4)); }), TX(2581)}; invoke(t205360, NM(127), SITE(135395), t205361, uint32_t(2)); }); });
return undefined;
}
// front 124119
Value w15601(const Call& c) { (void)c;     Value P15_92408 = c[0]; 
(void)f4960(P15_92408, 1.0);
return undefined;
}
// n2 124737
Value w15658(const Call& c) { (void)c;     Value v_92528 = c[0]; 
return Value((Jround((num(v_92528) * 100.0)) / 100.0));
}
// dash 128381
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93477 = c[0]; 
(void)({ const Value t215101 = P15_93477; ({ const Value t215102[] = {({ const Value t215103[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_4186, undefined, t215103, uint32_t(5)); }), TX(242)}; invoke(t215101, NM(202), SITE(138716), t215102, uint32_t(2)); }); });
(void)({ const Value t215104 = P15_93477; ({ const Value t215105[] = {({ const Value t215106[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_4186, undefined, t215106, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215104, NM(266), SITE(138717), t215105, uint32_t(4)); }); });
(void)({ const Value t215107 = P15_93477; ({ const Value t215108[] = {({ const Value t215109[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_4186, undefined, t215109, uint32_t(4)); }), TX(242)}; invoke(t215107, NM(202), SITE(138718), t215108, uint32_t(2)); }); });
(void)({ const Value t215110 = P15_93477; ({ const Value t215111[] = {({ const Value t215112[] = {TX(10817)}; call(G.shut_4183, undefined, t215112, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t215110, NM(266), SITE(138719), t215111, uint32_t(4)); }); });
(void)({ const Value t215113 = P15_93477; ({ const Value t215114[] = {({ const Value t215115[] = {TX(10818)}; call(G.shut_4183, undefined, t215115, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t215113, NM(266), SITE(138720), t215114, uint32_t(4)); }); });
(void)({ const Value t215116 = P15_93477; ({ const Value t215117[] = {({ const Value t215118[] = {TX(10819)}; call(G.shut_4183, undefined, t215118, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t215116, NM(266), SITE(138721), t215117, uint32_t(4)); }); });
(void)({ const Value t215119 = P15_93477; ({ const Value t215120[] = {({ const Value t215121[] = {TX(10820)}; call(G.shut_4183, undefined, t215121, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t215119, NM(266), SITE(138722), t215120, uint32_t(4)); }); });
(void)({ const Value t215122 = P15_93477; ({ const Value t215123[] = {({ const Value t215124[] = {TX(10821)}; call(G.shut_4183, undefined, t215124, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t215122, NM(266), SITE(138723), t215123, uint32_t(4)); }); });
(void)({ const Value t215125 = P15_93477; ({ const Value t215126[] = {({ const Value t215127[] = {TX(10822)}; call(G.run4_4184, undefined, t215127, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t215125, NM(204), SITE(138724), t215126, uint32_t(4)); }); });
(void)({ const Value t215128 = P15_93477; ({ const Value t215129[] = {({ const Value t215130[] = {TX(10823)}; call(G.shut_4183, undefined, t215130, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215128, NM(266), SITE(138725), t215129, uint32_t(4)); }); });
(void)({ const Value t215131 = P15_93477; ({ const Value t215132[] = {({ const Value t215133[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov3_4185, undefined, t215133, uint32_t(3)); }), TX(242)}; invoke(t215131, NM(202), SITE(138726), t215132, uint32_t(2)); }); });
(void)({ const Value t215134 = P15_93477; ({ const Value t215135[] = {({ const Value t215136[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov3_4185, undefined, t215136, uint32_t(3)); }), TX(365)}; invoke(t215134, NM(202), SITE(138727), t215135, uint32_t(2)); }); });
for (Walk t215137(listed({Value((-28.4)), Value((-34.4))})); t215137.next();) { Value x_93478 = t215137.now();
{
(void)({ const Value t215138 = P15_93477; ({ const Value t215139[] = {({ const Value t215140[] = {x_93478, Value((-32.0)), Value(2.0)}; call(G.ov3_4185, undefined, t215140, uint32_t(3)); }), TX(242)}; invoke(t215138, NM(202), SITE(138728), t215139, uint32_t(2)); }); });
(void)({ const Value t215141 = P15_93477; ({ const Value t215142[] = {({ const Value t215143[] = {x_93478, Value((-32.0)), Value(1.5)}; call(G.ov3_4185, undefined, t215143, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t215141, NM(202), SITE(138729), t215142, uint32_t(2)); }); });
}
}
(void)({ const Value t215144 = P15_93477; ({ const Value t215145[] = {({ const Value t215146[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov3_4185, undefined, t215146, uint32_t(3)); }), TX(242)}; invoke(t215144, NM(202), SITE(138730), t215145, uint32_t(2)); }); });
(void)({ const Value t215147 = P15_93477; ({ const Value t215148[] = {({ const Value t215149[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov3_4185, undefined, t215149, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t215147, NM(202), SITE(138731), t215148, uint32_t(2)); }); });
for (Walk t215150(listed({Value((-54.0)), Value((-44.0))})); t215150.next();) { Value x_93479 = t215150.now();
{
(void)({ const Value t215151 = P15_93477; ({ const Value t215152[] = {({ const Value t215153[] = {x_93479, Value((-32.6)), Value(3.9)}; call(G.ov3_4185, undefined, t215153, uint32_t(3)); }), TX(2602)}; invoke(t215151, NM(202), SITE(138732), t215152, uint32_t(2)); }); });
(void)({ const Value t215154 = P15_93477; ({ const Value t215155[] = {({ const Value t215156[] = {x_93479, Value((-32.6)), Value(3.9)}; call(G.ov3_4185, undefined, t215156, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t215154, NM(266), SITE(138733), t215155, uint32_t(4)); }); });
(void)({ const Value t215157 = P15_93477; ({ const Value t215158[] = {({ const Value t215159[] = {x_93479, Value((-32.6)), Value(3.9)}; call(G.ov3_4185, undefined, t215159, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t215157, NM(204), SITE(138734), t215158, uint32_t(4)); }); });
(void)({ const Value t215160 = P15_93477; ({ const Value t215161[] = {({ const Value t215162[] = {x_93479, Value((-32.6)), Value(2.2)}; call(G.ov3_4185, undefined, t215162, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t215160, NM(204), SITE(138735), t215161, uint32_t(4)); }); });
}
}
(void)({ const Value t215163 = P15_93477; ({ const Value t215164[] = {({ const Value t215165[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4186, undefined, t215165, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t215163, NM(202), SITE(138736), t215164, uint32_t(2)); }); });
(void)({ const Value t215166 = P15_93477; ({ const Value t215167[] = {({ const Value t215168[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4186, undefined, t215168, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t215166, NM(204), SITE(138737), t215167, uint32_t(4)); }); });
for (Walk t215169(listed({Value(47.0), Value(61.0)})); t215169.next();) { Value x_93480 = t215169.now();
(void)({ const Value t215170 = P15_93477; ({ const Value t215171[] = {({ const Value t215172[] = {x_93480, Value((-40.0)), Value(1.5)}; call(G.ov3_4185, undefined, t215172, uint32_t(3)); }), TX(2619), Value(0.7)}; invoke(t215170, NM(202), SITE(138738), t215171, uint32_t(3)); }); });
}
(void)({ const Value t215173 = P15_93477; ({ const Value t215174[] = {({ const Value t215175[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_4186, undefined, t215175, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t215173, NM(202), SITE(138739), t215174, uint32_t(3)); }); });
return undefined;
}
// front 130700
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93982 = c[0]; 
Value D10_93983 = ({ const Value t219131[] = {G.F23_4259}; call(G.sym_4232, undefined, t219131, uint32_t(1)); }); Value T5_93984 = (truthy(get(get(P15_93982, NM(143), SITE(140230)), NM(611), SITE(140231))) ? TX(2632) : TX(387));
(void)({ const Value t219132 = P15_93982; ({ const Value t219133[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t219132, NM(719), SITE(140232), t219133, uint32_t(3)); }); });
Value W9_93986 = TX(11626);
(void)({ const Value t219134 = P15_93982; ({ const Value t219135[] = {W9_93986, TX(387)}; invoke(t219134, NM(202), SITE(140233), t219135, uint32_t(2)); }); });
(void)({ const Value t219136 = P15_93982; ({ const Value t219137[] = {W9_93986, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(356), Value(0.6)}), listed({Value(0.6), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t219136, NM(266), SITE(140234), t219137, uint32_t(4)); }); });
(void)({ const Value t219138 = P15_93982; ({ const Value t219139[] = {W9_93986, Value(0.4), TX(2576), Value(0.7)}; invoke(t219138, NM(204), SITE(140235), t219139, uint32_t(4)); }); });
(void)({ const Value t219140 = P15_93982; ({ const Value t219141[] = {D10_93983, T5_93984}; invoke(t219140, NM(202), SITE(140236), t219141, uint32_t(2)); }); });
(void)f15912(D10_93983, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_93982);
(void)({ const Value t219142 = P15_93982; ({ const Value t219143[] = {TX(11627), TX(387)}; invoke(t219142, NM(127), SITE(140237), t219143, uint32_t(2)); }); });
(void)({ const Value t219144 = P15_93982; ({ const Value t219145[] = {TX(11627), TX(356), Value(0.35)}; invoke(t219144, NM(127), SITE(140238), t219145, uint32_t(3)); }); });
Value S37_93987 = TX(11628);
(void)({ const Value t219146 = P15_93982; ({ const Value t219147[] = {TX(11629), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t219146, NM(127), SITE(140239), t219147, uint32_t(2)); }); });
(void)({ const Value t219148[] = {P15_93982, S37_93987, TX(11630), Value(60.0), Value(92.0)}; call(G.pane7_4239, undefined, t219148, uint32_t(5)); });
Value V5_93988 = TX(11631);
(void)({ const Value t219149 = P15_93982; ({ const Value t219150[] = {V5_93988, TX(387)}; invoke(t219149, NM(202), SITE(140240), t219150, uint32_t(2)); }); });
(void)({ const Value t219151 = P15_93982; ({ const Value t219152[] = {V5_93988, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t219151, NM(266), SITE(140241), t219152, uint32_t(4)); }); });
(void)({ const Value t219153 = P15_93982; ({ const Value t219154[] = {TX(11632), Value(0.8), TX(242), Value(1.0)}; invoke(t219153, NM(204), SITE(140242), t219154, uint32_t(4)); }); });
(void)({ const Value t219155 = P15_93982; ({ const Value t219156[] = {TX(11633), Value(0.8), TX(242), Value(0.9)}; invoke(t219155, NM(570), SITE(140243), t219156, uint32_t(4)); }); });
for (Walk t219157(listed({Value(16.0), Value(34.0)})); t219157.next();) { Value x_94000 = t219157.now();
(void)({ const Value t219158 = P15_93982; ({ const Value t219159[] = {({ const Value t219160[] = {x_94000, Value((less(x_94000, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_4235, undefined, t219160, uint32_t(5)); }), TX(2619), Value(0.8)}; invoke(t219158, NM(127), SITE(140244), t219159, uint32_t(3)); }); });
}
Value N8_93989 = TX(11634);
(void)({ const Value t219161 = P15_93982; ({ const Value t219162[] = {N8_93989, TX(387)}; invoke(t219161, NM(202), SITE(140245), t219162, uint32_t(2)); }); });
(void)({ const Value t219163 = P15_93982; ({ const Value t219164[] = {N8_93989, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.4), TX(356), Value(0.0)}), listed({Value(0.8), TX(289), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t219163, NM(266), SITE(140246), t219164, uint32_t(4)); }); });
(void)({ const Value t219165 = P15_93982; ({ const Value t219166[] = {TX(11635), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219165, NM(202), SITE(140247), t219166, uint32_t(2)); }); });
for (Walk t219167(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t219167.next();) { const Value t219168 = listOf(t219167.now()); Value x_94001 = element(t219168, 0.0); Value y_94002 = element(t219168, 1.0); Value u_94003 = element(t219168, 2.0); Value v_94004 = element(t219168, 3.0); Value n3_94005 = element(t219168, 4.0);
{ double i_94006 = 0.0;
for (; less(Value(i_94006), n3_94005, 0); (i_94006 = (i_94006 + 1.0))) {
{
double q2_94007 = (i_94006 / num(n3_94005)); double z_94008 = ((i_94006 + 0.62) / num(n3_94005));
(void)({ const Value t219170 = P15_93982; ({ const Value t219171[] = {glue({TX(260), add(x_94001, Value(((num(u_94003) - num(x_94001)) * q2_94007))), TX(1), add(y_94002, Value(((num(v_94004) - num(y_94002)) * q2_94007))), TX(241), add(x_94001, Value(((num(u_94003) - num(x_94001)) * z_94008))), TX(1), add(y_94002, Value(((num(v_94004) - num(y_94002)) * z_94008)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t219170, NM(570), SITE(140248), t219171, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t219172 = P15_93982; ({ const Value t219173[] = {TX(11636), Value(0.5), TX(242), Value(0.35)}; invoke(t219172, NM(570), SITE(140249), t219173, uint32_t(4)); }); });
(void)f15912(TX(11637), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_93982);
(void)({ const Value t219174 = P15_93982; ({ const Value t219175[] = {TX(11638), TX(242), Value(0.85)}; invoke(t219174, NM(127), SITE(140250), t219175, uint32_t(3)); }); });
Value L3_93990 = TX(11639);
(void)({ const Value t219176 = P15_93982; ({ const Value t219177[] = {L3_93990, TX(242)}; invoke(t219176, NM(127), SITE(140251), t219177, uint32_t(2)); }); });
(void)({ const Value t219178 = P15_93982; ({ const Value t219179[] = {TX(11640), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t219178, NM(127), SITE(140252), t219179, uint32_t(2)); }); });
(void)({ const Value t219180 = P15_93982; ({ const Value t219181[] = {TX(11640), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(263), Value(0.14)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t219180, NM(1869), SITE(140253), t219181, uint32_t(4)); }); });
for (Walk t219182(listed({Value(73.0), Value(88.4)})); t219182.next();) { Value x_94009 = t219182.now();
{
(void)({ const Value t219183 = P15_93982; ({ const Value t219184[] = {({ const Value t219185[] = {x_94009, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_4234, undefined, t219185, uint32_t(4)); }), TX(2603)}; invoke(t219183, NM(127), SITE(140254), t219184, uint32_t(2)); }); });
(void)({ const Value t219186 = P15_93982; ({ const Value t219187[] = {TX(212), ({ const Value t219188[] = {x_94009, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_4234, undefined, t219188, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t219186, NM(287), SITE(140255), t219187, uint32_t(3)); }); });
(void)({ const Value t219189 = P15_93982; ({ const Value t219190[] = {glue({TX(260), Value((num(x_94009) - 3.0)), TX(1), Value(31.2), TX(11641), x_94009, TX(11642), add(x_94009, Value(3.0)), TX(11643)}), Value(0.25), TX(2603), Value(0.6)}; invoke(t219189, NM(570), SITE(140256), t219190, uint32_t(4)); }); });
}
}
(void)({ const Value t219191 = P15_93982; ({ const Value t219192[] = {TX(1937), ({ const Value t219193[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_4234, undefined, t219193, uint32_t(4)); })}; invoke(t219191, NM(287), SITE(140257), t219192, uint32_t(2)); }); });
(void)({ const Value t219194 = P15_93982; ({ const Value t219195[] = {L3_93990, Value(0.4), TX(242), Value(0.8)}; invoke(t219194, NM(570), SITE(140258), t219195, uint32_t(4)); }); });
for (Walk t219196(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t219196.next();) { const Value t219197 = listOf(t219196.now()); Value x_94010 = element(t219197, 0.0); Value y_94011 = element(t219197, 1.0);
(void)({ const Value t219198 = P15_93982; ({ const Value t219199[] = {({ const Value t219200[] = {x_94010, y_94011, Value(0.7)}; call(G.ell_4234, undefined, t219200, uint32_t(3)); }), TX(2619)}; invoke(t219198, NM(127), SITE(140259), t219199, uint32_t(2)); }); });
}
Value M7_93991 = TX(11644);
(void)({ const Value t219201 = P15_93982; ({ const Value t219202[] = {M7_93991, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t219201, NM(202), SITE(140260), t219202, uint32_t(2)); }); });
(void)({ const Value t219203 = P15_93982; ({ const Value t219204[] = {M7_93991, Value(0.4), TX(242), Value(0.8)}; invoke(t219203, NM(204), SITE(140261), t219204, uint32_t(4)); }); });
(void)({ const Value t219205 = P15_93982; ({ const Value t219206[] = {TX(11645), TX(242)}; invoke(t219205, NM(127), SITE(140262), t219206, uint32_t(2)); }); });
for (Walk t219207(listed({Value(11.6), Value(14.0)})); t219207.next();) { Value y_94012 = t219207.now();
(void)({ const Value t219208 = P15_93982; ({ const Value t219209[] = {glue({TX(11646), y_94012, TX(11647), add(y_94012, Value(0.3))}), Value(0.3), TX(2603), Value(0.5)}; invoke(t219208, NM(570), SITE(140263), t219209, uint32_t(4)); }); });
}
(void)({ const Value t219210 = P15_93982; ({ const Value t219211[] = {TX(11648), TX(242)}; invoke(t219210, NM(202), SITE(140264), t219211, uint32_t(2)); }); });
(void)({ const Value t219212 = P15_93982; ({ const Value t219213[] = {TX(11649), Value(0.4), TX(2603), Value(0.6)}; invoke(t219212, NM(204), SITE(140265), t219213, uint32_t(4)); }); });
(void)({ const Value t219214 = P15_93982; ({ const Value t219215[] = {TX(11650), TX(387)}; invoke(t219214, NM(127), SITE(140266), t219215, uint32_t(2)); }); });
(void)({ const Value t219216 = P15_93982; ({ const Value t219217[] = {TX(11651), TX(356), Value(0.5)}; invoke(t219216, NM(127), SITE(140267), t219217, uint32_t(3)); }); });
Value G17_93992 = TX(11652);
(void)({ const Value t219218 = P15_93982; ({ const Value t219219[] = {G17_93992, TX(387)}; invoke(t219218, NM(127), SITE(140268), t219219, uint32_t(2)); }); });
(void)({ const Value t219220 = P15_93982; ({ const Value t219221[] = {G17_93992, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(356), Value(0.6)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t219220, NM(1869), SITE(140269), t219221, uint32_t(4)); }); });
(void)({ const Value t219222 = P15_93982; ({ const Value t219223[] = {G17_93992, Value(0.35), TX(2576), Value(0.6)}; invoke(t219222, NM(570), SITE(140270), t219223, uint32_t(4)); }); });
return undefined;
}
// side4 130870
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94091 = c[0]; Value d_94092 = c[1]; Value x02_94093 = c[2]; Value x12_94094 = c[3]; Value stops2_94095 = c[4]; 
(void)({ const Value t219421 = P15_94091; ({ const Value t219422[] = {d_94092, x02_94093, x12_94094, stops2_94095}; invoke(t219421, NM(1868), SITE(140345), t219422, uint32_t(4)); }); });
(void)({ const Value t219423 = P15_94091; ({ const Value t219424[] = {({ const Value t219425[] = {d_94092}; call(G.mir_4271, undefined, t219425, uint32_t(1)); }), Value((-num(x02_94093))), Value((-num(x12_94094))), stops2_94095}; invoke(t219423, NM(1868), SITE(140346), t219424, uint32_t(4)); }); });
return undefined;
}
// dash 133065
Value w16025(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94651 = c[0]; 
(void)({ const Value t223150 = P15_94651; ({ const Value t223151[] = {TX(12430), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t223150, NM(202), SITE(141794), t223151, uint32_t(2)); }); });
(void)({ const Value t223152 = P15_94651; ({ const Value t223153[] = {TX(12431), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.7), TX(242), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t223152, NM(266), SITE(141795), t223153, uint32_t(4)); }); });
(void)({ const Value t223154 = P15_94651; ({ const Value t223155[] = {TX(12432), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t223154, NM(266), SITE(141796), t223155, uint32_t(4)); }); });
Value H6_94652 = TX(12433);
(void)({ const Value t223156 = P15_94651; ({ const Value t223157[] = {H6_94652, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t223156, NM(202), SITE(141797), t223157, uint32_t(2)); }); });
(void)({ const Value t223158 = P15_94651; ({ const Value t223159[] = {TX(12434), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t223158, NM(266), SITE(141798), t223159, uint32_t(4)); }); });
(void)({ const Value t223160 = P15_94651; ({ const Value t223161[] = {TX(12435), Value(0.35), TX(242), Value(0.9)}; invoke(t223160, NM(204), SITE(141799), t223161, uint32_t(4)); }); });
(void)({ const Value t223162 = P15_94651; ({ const Value t223163[] = {TX(12436), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t223162, NM(202), SITE(141800), t223163, uint32_t(2)); }); });
for (Walk t223164(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t223164.next();) { const Value t223165 = listOf(t223164.now()); Value x_94655 = element(t223165, 0.0); Value w_94656 = element(t223165, 1.0);
{
(void)({ const Value t223166 = P15_94651; ({ const Value t223167[] = {({ const Value t223168[] = {x_94655, Value((-28.0)), add(w_94656, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_4305, undefined, t223168, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t223166, NM(202), SITE(141801), t223167, uint32_t(2)); }); });
(void)({ const Value t223169 = P15_94651; ({ const Value t223170[] = {({ const Value t223171[] = {x_94655, Value((-28.0)), w_94656, Value(13.4), Value(2.6)}; call(G.oct_4305, undefined, t223171, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t223169, NM(202), SITE(141802), t223170, uint32_t(2)); }); });
(void)({ const Value t223172 = P15_94651; ({ const Value t223173[] = {({ const Value t223174[] = {x_94655, Value((-28.0)), w_94656, Value(13.4), Value(2.6)}; call(G.oct_4305, undefined, t223174, uint32_t(5)); }), Value(0.25), TX(242), Value(1.0)}; invoke(t223172, NM(204), SITE(141803), t223173, uint32_t(4)); }); });
}
}
(void)({ const Value t223175 = P15_94651; ({ const Value t223176[] = {({ const Value t223177[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t223177, uint32_t(5)); }), TX(242)}; invoke(t223175, NM(202), SITE(141804), t223176, uint32_t(2)); }); });
(void)({ const Value t223178 = P15_94651; ({ const Value t223179[] = {({ const Value t223180[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t223180, uint32_t(5)); }), TX(242)}; invoke(t223178, NM(202), SITE(141805), t223179, uint32_t(2)); }); });
for (Walk t223181(listed({Value((-26.0)), Value((-30.6))})); t223181.next();) { Value y_94657 = t223181.now();
{
(void)({ const Value t223182 = P15_94651; ({ const Value t223183[] = {({ const Value t223184[] = {Value((-27.0)), y_94657, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t223184, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t223182, NM(204), SITE(141806), t223183, uint32_t(4)); }); });
(void)({ const Value t223185 = P15_94651; ({ const Value t223186[] = {({ const Value t223187[] = {Value((-27.0)), y_94657, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_4235, undefined, t223187, uint32_t(5)); }), Value((num(y_94657) - 1.2)), add(y_94657, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t223185, NM(266), SITE(141807), t223186, uint32_t(4)); }); });
}
}
(void)({ const Value t223188 = P15_94651; ({ const Value t223189[] = {TX(12437), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t223188, NM(202), SITE(141808), t223189, uint32_t(2)); }); });
(void)({ const Value t223190 = P15_94651; ({ const Value t223191[] = {TX(12438), Value(0.25), TX(2603), Value(0.6)}; invoke(t223190, NM(204), SITE(141809), t223191, uint32_t(4)); }); });
Value O2_94653 = TX(12439);
(void)({ const Value t223192 = P15_94651; ({ const Value t223193[] = {O2_94653, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t223192, NM(202), SITE(141810), t223193, uint32_t(2)); }); });
(void)({ const Value t223194 = P15_94651; ({ const Value t223195[] = {O2_94653, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t223194, NM(204), SITE(141811), t223195, uint32_t(4)); }); });
(void)({ const Value t223196[] = {P15_94651, G.ALFA_4304}; call(G.dark4_4297, undefined, t223196, uint32_t(2)); });
(void)({ const Value t223197 = P15_94651; ({ const Value t223198[] = {({ const Value t223199[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_4234, undefined, t223199, uint32_t(3)); }), TX(242)}; invoke(t223197, NM(202), SITE(141812), t223198, uint32_t(2)); }); });
{ double i_94658 = 0.0;
for (; (i_94658 < 7.0); (i_94658 = (i_94658 + 1.0))) {
{
double x_94659 = (27.2 + (i_94658 * 2.7)); bool g_94660 = (i_94658 < 3.0);
(void)({ const Value t223201 = P15_94651; ({ const Value t223202[] = {({ const Value t223203[] = {Value(x_94659), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4235, undefined, t223203, uint32_t(5)); }), (g_94660 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t223201, NM(202), SITE(141813), t223202, uint32_t(2)); }); });
if (g_94660) {
{
(void)({ const Value t223204 = P15_94651; ({ const Value t223205[] = {({ const Value t223206[] = {Value(x_94659), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_4235, undefined, t223206, uint32_t(5)); }), (truthy(i_94658) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t223204, NM(202), SITE(141814), t223205, uint32_t(2)); }); });
(void)({ const Value t223207 = P15_94651; ({ const Value t223208[] = {({ const Value t223209[] = {Value(x_94659), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_4235, undefined, t223209, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t223207, NM(266), SITE(141815), t223208, uint32_t(4)); }); });
}
} else {
(void)({ const Value t223210 = P15_94651; ({ const Value t223211[] = {({ const Value t223212[] = {Value(x_94659), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4235, undefined, t223212, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t223210, NM(204), SITE(141816), t223211, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t223213 = P15_94651; ({ const Value t223214[] = {TX(12440), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t223213, NM(202), SITE(141817), t223214, uint32_t(2)); }); });
for (Walk t223215(listed({Value(29.0), Value(41.4)})); t223215.next();) { Value x_94661 = t223215.now();
(void)({ const Value t223216[] = {P15_94651, x_94661, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_4261, undefined, t223216, uint32_t(6)); });
}
(void)({ const Value t223217 = P15_94651; ({ const Value t223218[] = {({ const Value t223219[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4235, undefined, t223219, uint32_t(5)); }), TX(242)}; invoke(t223217, NM(202), SITE(141818), t223218, uint32_t(2)); }); });
(void)({ const Value t223220 = P15_94651; ({ const Value t223221[] = {({ const Value t223222[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4235, undefined, t223222, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.8)}; invoke(t223220, NM(204), SITE(141819), t223221, uint32_t(4)); }); });
(void)({ const Value t223223 = P15_94651; ({ const Value t223224[] = {TX(12441), TX(242), Value(0.18)}; invoke(t223223, NM(202), SITE(141820), t223224, uint32_t(3)); }); });
for (Walk t223225(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t223225.next();) { const Value t223226 = listOf(t223225.now()); Value x_94662 = element(t223226, 0.0); Value y_94663 = element(t223226, 1.0); Value r_94664 = element(t223226, 2.0);
{
(void)({ const Value t223227 = P15_94651; ({ const Value t223228[] = {({ const Value t223229[] = {x_94662, y_94663, add(r_94664, Value(0.7))}; call(G.ell_4234, undefined, t223229, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t223227, NM(202), SITE(141821), t223228, uint32_t(2)); }); });
(void)({ const Value t223230 = P15_94651; ({ const Value t223231[] = {({ const Value t223232[] = {x_94662, y_94663, r_94664}; call(G.ell_4234, undefined, t223232, uint32_t(3)); }), TX(242)}; invoke(t223230, NM(202), SITE(141822), t223231, uint32_t(2)); }); });
{ double k_94665 = (-2.0);
for (; (k_94665 < 3.0); (k_94665 = (k_94665 + 1.0))) {
(void)({ const Value t223234 = P15_94651; ({ const Value t223235[] = {glue({TX(260), Value((num(x_94662) - std::sqrt(({ double t223237 = (num(r_94664) * num(r_94664)); (t223237 - (({ double t223236 = k_94665; (t223236 * k_94665); }) * 1.8)); })))), TX(1), add(y_94663, Value((k_94665 * 1.34))), TX(241), add(x_94662, Value(std::sqrt(({ double t223239 = (num(r_94664) * num(r_94664)); (t223239 - (({ double t223238 = k_94665; (t223238 * k_94665); }) * 1.8)); })))), TX(1), add(y_94663, Value((k_94665 * 1.34)))}), Value(0.4), TX(2603), Value(0.7)}; invoke(t223234, NM(204), SITE(141823), t223235, uint32_t(4)); }); });
} }
(void)({ const Value t223240 = P15_94651; ({ const Value t223241[] = {({ const Value t223242[] = {x_94662, y_94663, Value(1.0)}; call(G.ell_4234, undefined, t223242, uint32_t(3)); }), TX(2603)}; invoke(t223240, NM(202), SITE(141824), t223241, uint32_t(2)); }); });
}
}
Value G17_94654 = TX(12442);
(void)({ const Value t223243 = P15_94651; ({ const Value t223244[] = {G17_94654, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t223243, NM(266), SITE(141825), t223244, uint32_t(4)); }); });
(void)({ const Value t223245 = P15_94651; ({ const Value t223246[] = {G17_94654, Value(0.4), TX(242), Value(0.8)}; invoke(t223245, NM(204), SITE(141826), t223246, uint32_t(4)); }); });
(void)({ const Value t223247 = P15_94651; ({ const Value t223248[] = {({ const Value t223249[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_4235, undefined, t223249, uint32_t(5)); }), TX(242)}; invoke(t223247, NM(202), SITE(141827), t223248, uint32_t(2)); }); });
(void)({ const Value t223250[] = {P15_94651, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_4240, undefined, t223250, uint32_t(5)); });
return undefined;
}
// wears 137041
Value w16275(const Call& c) { Globals& G = *now_; (void)c;     Value o_96103 = c[0]; 
return ((equal(get(o_96103, NM(164), SITE(144228)), TX(1492)) && ({ Value t230194 = get(o_96103, NM(50), SITE(144229)); !equal(t230194, ({ 0.0; undefined; })); })) ? ({ const Value t230193[] = {o_96103}; call(G.clad_1019, undefined, t230193, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// beside4 139759
Value w16510(const Call& c) { Globals& G = *now_; (void)c;     Value w_97406 = c[0]; Value s2_97407 = c[1]; Value A3_97408 = c[2]; 
double k_97409 = std::floor((num(s2_97407) / G.LOT_4538)); Value S37_97410 = get(A3_97408, NM(2931), SITE(147322));
if ((equal(({ Value t233602; t233602 = ({ const Value t233603 = S37_97410; if (t233603.none()) goto L233601; get(t233603, NM(164), SITE(147323)); }); L233601: t233602; }), Value(k_97409)) && equal(get(S37_97410, NM(4), SITE(147324)), w_97406))) {
return S37_97410;
}
Value n3_97411 = ({ const Value t233604 = made(SHAPE(2223), {Value(k_97409), w_97406, Value(array()), Value(array()), Value(array()), null, null, Value(1.0)}); set(A3_97408, NM(2931), t233604, SITE(147325)); t233604; }); Value id_97412 = get(get(w_97406, NM(79), SITE(147326)), NM(50), SITE(147327)); double a2_97413 = ((num(s2_97407) - G.BACK3_4537) - 6.0); Value b_97414 = add(s2_97407, Value(G.LOT_4538)); Value G17_97415 = element(G.GROWS_4536, id_97412);
if ((!truthy(G17_97415) || !truthy(element(G.TOWN3_4534, id_97412)))) {
return n3_97411;
}
Value shut3_97416 = ({ Arr* t233605 = array(2); spread(t233605, ({ const Value t233606 = w_97406; ({ const Value t233607[] = {Value(a2_97413), b_97414, TX(48)}; invoke(t233606, NM(75), SITE(147328), t233607, uint32_t(3)); }); })); spread(t233605, ({ const Value t233608 = w_97406; ({ const Value t233609[] = {Value(a2_97413), b_97414, TX(65)}; invoke(t233608, NM(75), SITE(147329), t233609, uint32_t(3)); }); })); Value{t233605}; });
(void)({ const Value t233610 = element(G17_97415, 2.0); set(n3_97411, NM(72), t233610, SITE(147330)); t233610; });
(void)({ const Value t233611 = element(G17_97415, 3.0); set(n3_97411, NM(3416), t233611, SITE(147331)); t233611; });
Value rows4_97418 = f33(w_97406, Value(a2_97413), b_97414);
for (Walk t233612(rows4_97418); t233612.next();) { Value t_97426 = t233612.now();
{
Value type_97427 = ({ const Value t233617 = ({ const Value t233616 = get(t_97426, NM(122), SITE(147332)); truthy(t233616) ? t233616 : get(({ const Value t233613 = w_97406; ({ const Value t233614[] = {Value((({ double t233615 = Jmax(num(get(t_97426, NM(126), SITE(147333))), a2_97413); (t233615 + Jmin(num(get(t_97426, NM(127), SITE(147334))), num(b_97414))); }) / 2.0))}; invoke(t233613, NM(118), SITE(147335), t233614, uint32_t(1)); }); }), NM(120), SITE(147336)); }); truthy(t233617) ? t233617 : TX(2); }); Value H6_97428 = (truthy(({ const Value t233618 = G.HIGH3_4535; ({ const Value t233619[] = {type_97427}; invoke(t233618, NM(231), SITE(147337), t233619, uint32_t(1)); }); })) ? listed({Value(16.0), Value(34.0), G.TOWER4_4532}) : element(G.TOWN3_4534, id_97412)); Value g_97429 = ({ const Value t233620[] = {get(t_97426, NM(122), SITE(147338))}; call(G.lotOf_372, undefined, t233620, uint32_t(1)); });
(void)({ const Value t233621 = element(H6_97428, 2.0); set(n3_97411, NM(1132), t233621, SITE(147339)); t233621; });
{ double i_97430 = std::floor((Jmax(num(get(t_97426, NM(126), SITE(147340))), a2_97413) / num(g_97429)));
for (; ({ double t233623 = (i_97430 * num(g_97429)); (t233623 < Jmin(num(get(t_97426, NM(127), SITE(147341))), num(b_97414))); }); (i_97430 = (i_97430 + 1.0))) {
for (Walk t233624(listed({Value((-1.0)), Value(1.0)})); t233624.next();) { Value side7_97431 = t233624.now();
{
double p_97432 = ({ Value t233625 = get(t_97426, NM(126), SITE(147342)); Jmax(num(t233625), (i_97430 * num(g_97429))); }); double q2_97433 = ({ Value t233626 = get(t_97426, NM(127), SITE(147343)); Jmin(num(t233626), num(add(Value((i_97430 * num(g_97429))), g_97429))); });
if (truthy(({ const Value t233629 = ({ const bool t233627 = ((q2_97433 - p_97432) < 3.0); t233627 ? Value(t233627) : f16511(((p_97432 + q2_97433) / 2.0), shut3_97416); }); truthy(t233629) ? t233629 : Value(less(({ const Value t233628[] = {get(w_97406, NM(137), SITE(147344)), Value(881.0), Value(i_97430), side7_97431}; call(G.hash_260, undefined, t233628, uint32_t(4)); }), Value(0.06), 0)); }))) {
continue;
}
(void)({ const Value t233630 = get(n3_97411, NM(117), SITE(147345)); ({ const Value t233631[] = {listed({Value(p_97432), Value(q2_97433), side7_97431, ({ const Value t233632[] = {element(H6_97428, 0.0), element(H6_97428, 1.0), ({ const Value t233633[] = {get(w_97406, NM(137), SITE(147346)), Value(882.0), Value(i_97430), side7_97431}; call(G.hash_260, undefined, t233633, uint32_t(4)); })}; call(G.mix3_257, undefined, t233632, uint32_t(3)); }), Value(double(i32((num(({ const Value t233634[] = {get(w_97406, NM(137), SITE(147347)), Value(883.0), Value(i_97430), side7_97431}; call(G.hash_260, undefined, t233634, uint32_t(4)); })) * 4.0)) | i32(0.0)))})}; invoke(t233630, NM(2), SITE(147348), t233631, uint32_t(1)); }); });
}
}
} }
{ double X_97434 = (std::ceil((Jmax(num(get(t_97426, NM(126), SITE(147349))), a2_97413) / 35.0)) * 35.0);
for (; ({ double t233636 = X_97434; (t233636 < Jmin(num(get(t_97426, NM(127), SITE(147350))), num(b_97414))); }); (void)(X_97434 = (X_97434 + 35.0))) {
(void)({ const Value t233637 = get(n3_97411, NM(288), SITE(147351)); ({ const Value t233638[] = {Value(X_97434)}; invoke(t233637, NM(2), SITE(147352), t233638, uint32_t(1)); }); });
} }
}
}
const Value t233641 = listOf(({ const Value t233639 = w_97406; ({ const Value t233640[] = {Value((num(s2_97407) - 40.0))}; invoke(t233639, NM(427), SITE(147353), t233640, uint32_t(1)); }); })); Value ra_97419 = element(t233641, 0.0); Value rb_97420 = element(t233641, 1.0); Value u_97421 = element(t233641, 2.0); Value R5_97422 = get(get(w_97406, NM(79), SITE(147354)), NM(419), SITE(147355)); double thick_97423 = Jmin(1.0, num(({ const Value t233642[] = {({ const Value t233646 = ({ Value t233644; t233644 = ({ const Value t233645 = element(R5_97422, ra_97419); if (t233645.none()) goto L233643; get(t233645, NM(250), SITE(147356)); }); L233643: t233644; }); truthy(t233646) ? t233646 : Value(0.0); }), ({ const Value t233650 = ({ Value t233648; t233648 = ({ const Value t233649 = element(R5_97422, rb_97420); if (t233649.none()) goto L233647; get(t233649, NM(250), SITE(147357)); }); L233647: t233648; }); truthy(t233650) ? t233650 : Value(0.0); }), u_97421}; call(G.mix3_257, undefined, t233642, uint32_t(3)); })));
{ double i_97435 = std::floor((a2_97413 / 8.0));
for (; less(Value((i_97435 * 8.0)), b_97414, 0); (i_97435 = (i_97435 + 1.0))) {
for (Walk t233652(listed({Value((-1.0)), Value(1.0)})); t233652.next();) { Value side7_97436 = t233652.now();
{ double r_97437 = 0.0;
for (; (r_97437 < 2.0); (r_97437 = (r_97437 + 1.0))) {
{
double X_97438 = (num(({ double t233655 = i_97435; add(Value(t233655), ({ const Value t233654[] = {get(w_97406, NM(137), SITE(147358)), Value((884.0 + r_97437)), Value(i_97435), side7_97436}; call(G.hash_260, undefined, t233654, uint32_t(4)); })); })) * 8.0);
if (truthy(({ const Value t233660 = ({ const bool t233657 = less(({ const Value t233656[] = {get(w_97406, NM(137), SITE(147359)), Value((886.0 + r_97437)), Value(i_97435), side7_97436}; call(G.hash_260, undefined, t233656, uint32_t(4)); }), Value((thick_97423 * 0.92)), 1); t233657 ? Value(t233657) : f16511(X_97438, shut3_97416); }); truthy(t233660) ? t233660 : ({ const Value t233658 = rows4_97418; ({ const Value t233659[] = {Value(function(w16513, "", 1, {Value(X_97438)}, 2))}; invoke(t233658, NM(56), SITE(147360), t233659, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t233661 = get(n3_97411, NM(250), SITE(147361)); ({ const Value t233662[] = {listed({Value(X_97438), side7_97436, Value(({ double t233664 = (7.0 + (13.0 * r_97437)); (t233664 + (8.0 * num(({ const Value t233663[] = {get(w_97406, NM(137), SITE(147362)), Value((888.0 + r_97437)), Value(i_97435), side7_97436}; call(G.hash_260, undefined, t233663, uint32_t(4)); })))); })), ({ const Value t233665[] = {element(G17_97415, 0.0), element(G17_97415, 1.0), ({ const Value t233666[] = {get(w_97406, NM(137), SITE(147363)), Value((890.0 + r_97437)), Value(i_97435), side7_97436}; call(G.hash_260, undefined, t233666, uint32_t(4)); })}; call(G.mix3_257, undefined, t233665, uint32_t(3)); })})}; invoke(t233661, NM(2), SITE(147364), t233662, uint32_t(1)); }); });
}
} }
}
} }
return n3_97411;
}
// function 140495
Value w16567(const Call& c) { (void)c;   const Value s2_97652 = c.fn->held_()[0]; const Value back5_97664 = c.fn->held_()[1];  Value q2_97747 = c[0]; 
return ({ const Value t234893 = get(q2_97747, NM(250), SITE(148442)); !truthy(t234893) ? t234893 : Value(({ Value t234892 = add(get(q2_97747, NM(78), SITE(148443)), Value(200.0)); less(t234892, Value(((num(s2_97652) - num(back5_97664)) - 4.0)), 1); })); });
}
// front6 141073
Value f16626(Value q2_98081) { 
Value l_98082 = ({ const Value t235674 = ({ Value t235671; t235671 = ({ const Value t235672 = get(get(q2_98081, NM(254), SITE(149145)), NM(387), SITE(149146)); if (t235672.none()) goto L235670; ({ const Value t235673[] = {Value(function(w16627, "", 1, {}, 2))}; invoke(t235672, NM(53), SITE(149147), t235673, uint32_t(1)); }); }); L235670: t235671; }); truthy(t235674) ? t235674 : Value(array()); }); Value low9_98083 = ({ const Value t235677 = ({ const Value t235675 = l_98082; ({ const Value t235676[] = {Value(function(w16628, "", 1, {}, 2))}; invoke(t235675, NM(381), SITE(149148), t235676, uint32_t(1)); }); }); truthy(t235677) ? t235677 : element(l_98082, 0.0); });
return (truthy(low9_98083) ? made(SHAPE(2222), {Value(((std::fabs(num(get(low9_98083, NM(7), SITE(149150)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_98083, NM(7), SITE(149149)))))), get(low9_98083, NM(8), SITE(149151)), Value((num(get(get(q2_98081, NM(254), SITE(149152)), NM(59), SITE(149153))) / 2.0))}) : made(SHAPE(2222), {Value((num(get(get(q2_98081, NM(254), SITE(149154)), NM(4), SITE(149155))) * 0.36)), Value(0.66), Value((num(get(get(q2_98081, NM(254), SITE(149156)), NM(59), SITE(149157))) / 2.0))}));
}
// curve4 141232
Value w16645(const Call& c) { Globals& G = *now_; (void)c;     Value a2_98209 = c[0]; Value shut3_98210 = c[1]; 
Value n3_98211 = lengthOf(a2_98209, SITE(149282));

Value d_98215 = glue({TX(260), ({ const Value t235893[] = {element(element(a2_98209, 0.0), 0.0)}; call(G.R4_4564, undefined, t235893, uint32_t(1)); }), TX(1), ({ const Value t235894[] = {element(element(a2_98209, 0.0), 1.0)}; call(G.R4_4564, undefined, t235894, uint32_t(1)); })});
{ double i_98224 = 0.0;
for (; ({ double t235896 = i_98224; less(Value(t235896), (truthy(shut3_98210) ? n3_98211 : Value((num(n3_98211) - 1.0))), 0); }); (i_98224 = (i_98224 + 1.0))) {
{
Value p_98225 = f16646(i_98224, shut3_98210, a2_98209, n3_98211); Value q2_98226 = f16646((i_98224 + 1.0), shut3_98210, a2_98209, n3_98211); double l_98227 = (f16647(p_98225, q2_98226) / 3.0); Value s2_98228 = f16648(i_98224, shut3_98210, n3_98211, a2_98209); Value t_98229 = f16648((truthy(shut3_98210) ? Jmod((i_98224 + 1.0), num(n3_98211)) : (i_98224 + 1.0)), shut3_98210, n3_98211, a2_98209);
if ((!truthy(s2_98228) && !truthy(t_98229))) {
{
(void)(d_98215 = ({ Value t235899 = d_98215; add(t235899, glue({TX(241), ({ const Value t235897[] = {element(q2_98226, 0.0)}; call(G.R4_4564, undefined, t235897, uint32_t(1)); }), TX(1), ({ const Value t235898[] = {element(q2_98226, 1.0)}; call(G.R4_4564, undefined, t235898, uint32_t(1)); })})); }));
continue;
}
}
Value c2_98230 = (truthy(s2_98228) ? listed({({ Value t235900 = element(p_98225, 0.0); add(t235900, Value((num(element(s2_98228, 0.0)) * l_98227))); }), ({ Value t235901 = element(p_98225, 1.0); add(t235901, Value((num(element(s2_98228, 1.0)) * l_98227))); })}) : listed({({ const Value t235902[] = {element(p_98225, 0.0), element(q2_98226, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4566, undefined, t235902, uint32_t(3)); }), ({ const Value t235903[] = {element(p_98225, 1.0), element(q2_98226, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4566, undefined, t235903, uint32_t(3)); })})); Value e_98231 = (truthy(t_98229) ? listed({Value(({ Value t235904 = element(q2_98226, 0.0); (num(t235904) - (num(element(t_98229, 0.0)) * l_98227)); })), Value(({ Value t235905 = element(q2_98226, 1.0); (num(t235905) - (num(element(t_98229, 1.0)) * l_98227)); }))}) : listed({({ const Value t235906[] = {element(q2_98226, 0.0), element(p_98225, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4566, undefined, t235906, uint32_t(3)); }), ({ const Value t235907[] = {element(q2_98226, 1.0), element(p_98225, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4566, undefined, t235907, uint32_t(3)); })}));
(void)(d_98215 = ({ Value t235914 = d_98215; add(t235914, glue({TX(2599), ({ const Value t235908[] = {element(c2_98230, 0.0)}; call(G.R4_4564, undefined, t235908, uint32_t(1)); }), TX(1), ({ const Value t235909[] = {element(c2_98230, 1.0)}; call(G.R4_4564, undefined, t235909, uint32_t(1)); }), TX(231), ({ const Value t235910[] = {element(e_98231, 0.0)}; call(G.R4_4564, undefined, t235910, uint32_t(1)); }), TX(1), ({ const Value t235911[] = {element(e_98231, 1.0)}; call(G.R4_4564, undefined, t235911, uint32_t(1)); }), TX(231), ({ const Value t235912[] = {element(q2_98226, 0.0)}; call(G.R4_4564, undefined, t235912, uint32_t(1)); }), TX(1), ({ const Value t235913[] = {element(q2_98226, 1.0)}; call(G.R4_4564, undefined, t235913, uint32_t(1)); })})); }));
}
} }
return ({ Value t235915 = d_98215; add(t235915, (truthy(shut3_98210) ? TX(262) : TX(2))); });
}
// function 141362
Value w16679(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_98366 = num(c.fn->held_()[0]); const Value k_98376 = c.fn->held_()[1]; const Value base10_98368 = c.fn->held_()[2]; const Value g_98378 = c.fn->held_()[3]; const Value vf_98363 = c.fn->held_()[4]; const Value o_98377 = c.fn->held_()[5];  const Value t236196 = listOf(c[0]); Value h4_98379 = element(t236196, 0.0); Value m3_98380 = element(t236196, 1.0); 
Value e_98381 = ({ const Value t236197 = self; ({ const Value t236198[] = {Value((num(h4_98379) / H6_98366)), k_98376}; invoke(t236197, NM(1003), SITE(149423), t236198, uint32_t(2)); }); }); Value y_98382 = (truthy(h4_98379) ? element(e_98381, 1.0) : ({ const Value t236199[] = {Value((num(element(e_98381, 0.0)) - num(g_98378)))}; call(base10_98368, undefined, t236199, uint32_t(1)); })); double u_98383 = ({ Value t236202 = add((truthy(h4_98379) ? element(e_98381, 0.0) : element(({ const Value t236200 = self; ({ const Value t236201[] = {Value(((num(y_98382) - num(vf_98363)) / H6_98366)), k_98376}; invoke(t236200, NM(1003), SITE(149424), t236201, uint32_t(2)); }); }), 0.0)), o_98377); (num(t236202) - (num(g_98378) * num(m3_98380))); });
return listed({Value(u_98383), y_98382});
}
// door 141764
Value w16711(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98520 = c[0]; 
Value I2_98521 = TX(13635);
(void)({ const Value t236718 = D10_98520; ({ const Value t236719[] = {I2_98521, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t236718, NM(202), SITE(149708), t236719, uint32_t(2)); }); });
(void)({ const Value t236720 = D10_98520; ({ const Value t236721[] = {I2_98521, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t236720, NM(266), SITE(149709), t236721, uint32_t(2)); }); });
(void)({ const Value t236722 = D10_98520; ({ const Value t236723[] = {I2_98521, Value(0.4), TX(242), Value(0.8)}; invoke(t236722, NM(48), SITE(149710), t236723, uint32_t(4)); }); });
(void)({ const Value t236724 = D10_98520; ({ const Value t236725[] = {({ const Value t236726 = D10_98520; ({ const Value t236727[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t236726, NM(113), SITE(149711), t236727, uint32_t(5)); }); }), TX(242)}; invoke(t236724, NM(202), SITE(149712), t236725, uint32_t(2)); }); });
(void)({ const Value t236728 = D10_98520; ({ const Value t236729[] = {({ const Value t236730 = D10_98520; ({ const Value t236731[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t236730, NM(113), SITE(149713), t236731, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t236728, NM(48), SITE(149714), t236729, uint32_t(4)); }); });
(void)({ const Value t236732 = D10_98520; ({ const Value t236733[] = {({ const Value t236734 = D10_98520; ({ const Value t236735[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t236734, NM(113), SITE(149715), t236735, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t236732, NM(202), SITE(149716), t236733, uint32_t(4)); }); });
(void)({ const Value t236736 = D10_98520; ({ const Value t236737[] = {TX(13636), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t236736, NM(202), SITE(149717), t236737, uint32_t(4)); }); });
(void)({ const Value t236738 = D10_98520; ({ const Value t236739[] = {TX(13637), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t236738, NM(204), SITE(149718), t236739, uint32_t(5)); }); });
for (Walk t236740(listed({Value(14.0), Value(18.0), Value(22.0)})); t236740.next();) { Value b_98522 = t236740.now();
(void)({ const Value t236741 = D10_98520; ({ const Value t236742[] = {({ const Value t236743 = D10_98520; ({ const Value t236744[] = {b_98522, Value(17.3), add(b_98522, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t236743, NM(113), SITE(149719), t236744, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t236741, NM(202), SITE(149720), t236742, uint32_t(4)); }); });
}
(void)({ const Value t236745 = D10_98520; ({ const Value t236746[] = {TX(13638), Value(0.45), TX(242), Value(0.7)}; invoke(t236745, NM(204), SITE(149721), t236746, uint32_t(4)); }); });
(void)({ const Value t236747[] = {D10_98520, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_4575, undefined, t236747, uint32_t(4)); });
return undefined;
}
// rand 146571
Value w17054(const Call& c) { (void)c;     Value n3_100306 = c[0]; 
double s2_100307 = (std::sin(((num(n3_100306) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_100307 - std::floor(s2_100307)));
}
// function 147143
Value w17092(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_100734 = num(c.fn->held_()[0]); const double H6_100735 = num(c.fn->held_()[1]); const double m3_100733 = num(c.fn->held_()[2]); const Value f3_100732 = c.fn->held_()[3]; const Value time_100730 = c.fn->held_()[4];  Value c2_100736 = c[0]; 
return ({ double t243670 = (num(({ const Value t243667 = get(get(self, NM(539), SITE(155048)), NM(302), SITE(155049)); truthy(t243667) ? t243667 : Value(0.0); })) * 0.2); f4473(c2_100736, Value((W9_100734 / 2.0)), (H6_100735 - 4.0), Value(m3_100733), f3_100732, time_100730, t243670, 0.0, ({ const Value t243669 = ({ const Value t243668 = get(get(self, NM(539), SITE(155050)), NM(188), SITE(155051)); !t243668.none() ? t243668 : get(self, NM(1045), SITE(155052)); }); !t243669.none() ? t243669 : Value(0.0); })); });
}
// work 150157
Value w17411(const Call& c) { Globals& G = *now_; (void)c;     Value e_101807 = c[0]; 
return Value(({ double t247611 = (equal(get(e_101807, NM(1981), SITE(159012)), Value(6.0)) ? (0.35 * num(({ const Value t247604[] = {e_101807, Value(8.0), Value(13.0)}; call(G.hours_4831, undefined, t247604, uint32_t(3)); }))) : ({ Value t247609 = ({ const Value t247605[] = {e_101807}; call(G.week_4832, undefined, t247605, uint32_t(1)); }); (num(t247609) * num(({ Value t247608 = ({ const Value t247606[] = {e_101807, Value(7.2), Value(11.9)}; call(G.hours_4831, undefined, t247606, uint32_t(3)); }); add(t247608, ({ const Value t247607[] = {e_101807, Value(13.0), Value(16.9)}; call(G.hours_4831, undefined, t247607, uint32_t(3)); })); }))); })); (t247611 * num(({ const Value t247610[] = {get(e_101807, NM(292), SITE(159013)), Value(0.0), Value(4.0)}; call(G.up3_4828, undefined, t247610, uint32_t(3)); }))); }));
}
// function 150310
Value w17551(const Call& c) { Globals& G = *now_; (void)c;     Value e_101949 = c[0]; 
return Value(({ double t248663 = (({ double t248662 = ({ double t248659 = ({ double t248656 = ({ double t248654 = ({ double t248650 = ({ Value t248649 = ({ Value t248647 = ({ const Value t248643 = e_101949; ({ const Value t248644[] = {Value(1500.0)}; invoke(t248643, NM(218), SITE(159502), t248644, uint32_t(1)); }); }); add(t248647, Value((0.5 * num(({ const Value t248645 = e_101949; ({ const Value t248646[] = {TX(61)}; invoke(t248645, NM(54), SITE(159503), t248646, uint32_t(1)); }); }))))); }); (num(t248649) * (truthy(({ const Value t248648[] = {e_101949, TX(14149), TX(14146), TX(2130)}; call(G.at13_4830, undefined, t248648, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248650 * (((less(get(e_101949, NM(1981), SITE(159504)), Value(0.0), 1) || equal(get(e_101949, NM(79), SITE(159505)), TX(35))) || equal(get(e_101949, NM(79), SITE(159506)), TX(34))) ? 1.0 : 0.0)); }); (t248654 * num(({ Value t248653 = ({ const Value t248651[] = {e_101949, Value(9.0), Value(12.0)}; call(G.hours_4831, undefined, t248651, uint32_t(3)); }); add(t248653, ({ const Value t248652[] = {e_101949, Value(14.0), Value(19.0)}; call(G.hours_4831, undefined, t248652, uint32_t(3)); })); }))); }); (t248656 * num(({ const Value t248655[] = {get(e_101949, NM(135), SITE(159507)), Value(10.0), Value(15.0)}; call(G.up3_4828, undefined, t248655, uint32_t(3)); }))); }); (t248659 * num((equal(get(e_101949, NM(79), SITE(159509)), TX(34)) ? Value(1.0) : ({ const Value t248657 = e_101949; ({ const Value t248658[] = {Value(98.0), Value(290.0)}; invoke(t248657, NM(422), SITE(159508), t248658, uint32_t(2)); }); })))); }); (t248662 * num(({ const Value t248660 = e_101949; ({ const Value t248661[] = {Value(3.0), Value(10.0)}; invoke(t248660, NM(405), SITE(159510), t248661, uint32_t(2)); }); }))); }) * 0.4); (t248663 * double(less(get(e_101949, NM(203), SITE(159511)), Value(1500.0), 0))); }));
}
// function 150385
Value w17615(const Call& c) { Globals& G = *now_; (void)c;     Value e_102016 = c[0]; 
return Value(({ Value t249041 = ({ const Value t249040[] = {get(e_102016, NM(302), SITE(159699)), Value(2.0), Value(5.0)}; call(G.up3_4828, undefined, t249040, uint32_t(3)); }); (num(t249041) * num(get(e_102016, NM(293), SITE(159700)))); }));
}
// function 150455
Value w17636(const Call& c) { (void)c;     Value e_102042 = c[0]; 
return Value((({ double t249079 = ({ double t249078 = ({ Value t249075 = ({ const Value t249071 = e_102042; ({ const Value t249072[] = {TX(239), TX(187), TX(14143)}; invoke(t249071, NM(54), SITE(159705), t249072, uint32_t(3)); }); }); (num(t249075) * num(({ const Value t249073 = e_102042; ({ const Value t249074[] = {Value((-5.0)), Value(1.0)}; invoke(t249073, NM(405), SITE(159706), t249074, uint32_t(2)); }); }))); }); (t249078 * num(({ const Value t249076 = e_102042; ({ const Value t249077[] = {Value(50.0), Value(200.0)}; invoke(t249076, NM(422), SITE(159707), t249077, uint32_t(2)); }); }))); }); (t249079 * double(less(get(e_102042, NM(203), SITE(159708)), Value(2200.0), 0))); }) * 1.5));
}
// function 150461
Value w17642(const Call& c) { (void)c;     Value e_102048 = c[0]; 
return Value((({ double t249131 = ({ double t249128 = ({ Value t249125 = ({ const Value t249123 = e_102048; ({ const Value t249124[] = {TX(1934)}; invoke(t249123, NM(54), SITE(159729), t249124, uint32_t(1)); }); }); (num(t249125) * (equal(get(e_102048, NM(79), SITE(159730)), TX(43)) ? 1.0 : 0.3)); }); (t249128 * num(({ const Value t249126 = e_102048; ({ const Value t249127[] = {Value((-2.0)), Value(3.0)}; invoke(t249126, NM(405), SITE(159731), t249127, uint32_t(2)); }); }))); }); (t249131 * num(add(({ const Value t249129 = e_102048; ({ const Value t249130[] = {Value(30.0), Value(190.0)}; invoke(t249129, NM(422), SITE(159732), t249130, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 151181
Value w17853(const Call& c) { (void)c;     Value q2_102478 = c[0]; 
return Value(less(element(q2_102478, 2.0), Value(0.03), 1));
}
// function 152750
Value w18030(const Call& c) { (void)c;   const Value n3_103165 = c.fn->held_()[0];  const Value t253599 = listOf(c[0]); Value c2_103166 = element(t253599, 1.0); 
return Value(equal(({ const Value t253600 = element(c2_103166, 5.0); truthy(t253600) ? t253600 : Value(0.0); }), n3_103165));
}
// function 152762
Value w18034(const Call& c) { (void)c;      
return null;
}
// function 153679
Value w18159(const Call& c) { (void)c;   const Value now4_103620 = c.fn->held_()[0];  Value n3_103648 = c[0]; 
return ({ const Value t254990 = now4_103620; ({ const Value t254991[] = {Value(function(w18160, "", 2, {n3_103648}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t254990, NM(470), SITE(164699), t254991, uint32_t(2)); }); });
}
// step 154248
Value w18189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103871 = c[0]; Value t255706 = c[1]; if (t255706.undef()) t255706 = Value(object()); const Value t255707 = t255706; needObject(t255707); Value t255708 = get(t255707, NM(1205), SITE(165276)); if (t255708.undef()) t255708 = Value(true); Value strip5_103872 = t255708; Value t255709 = get(t255707, NM(1847), SITE(165277)); if (t255709.undef()) t255709 = Value(false); Value race_103873 = t255709; Value t255710 = get(t255707, NM(2387), SITE(165278)); if (t255710.undef()) t255710 = null; Value send2_103874 = t255710; Value t255711 = get(t255707, NM(1819), SITE(165279)); if (t255711.undef()) t255711 = Value(0.0); Value pos_103875 = t255711; Value t255712 = get(t255707, NM(188), SITE(165280)); if (t255712.undef()) t255712 = Value(0.0); Value v_103876 = t255712; 
(void)({ const Value t255713 = strip5_103872; set(self, NM(1205), t255713, SITE(165281)); t255713; });
(void)({ const Value t255714 = pos_103875; set(self, NM(54), t255714, SITE(165282)); t255714; });
(void)({ const Value t255715 = v_103876; set(self, NM(1045), t255715, SITE(165283)); t255715; });
Value T5_103877 = get(self, NM(3629), SITE(165284));
(void)({ const Value t255716 = T5_103877; invoke(t255716, NM(399), SITE(165285), nullptr, uint32_t(0)); });
Value w_103878 = get(T5_103877, NM(150), SITE(165286));
(void)({ const Value t255717 = self; const Value t255719 = get(t255717, NM(154), SITE(165287)); const Value t255720 = add(t255719, dt_103871); set(t255717, NM(154), t255720, SITE(165288)); t255720; });
(void)({ const Value t255721 = dt_103871; set(self, NM(2478), t255721, SITE(165289)); t255721; });
Value rate_103879 = ({ Value t255722 = get(get(T5_103877, NM(200), SITE(165290)), NM(512), SITE(165291)); f1851(w_103878, t255722, get(T5_103877, NM(133), SITE(165292))); });
(void)({ const Value t255724 = ({ const Value t255723[] = {get(T5_103877, NM(133), SITE(165293)), rate_103879, dt_103871}; call(G.clock2_812, undefined, t255723, uint32_t(3)); }); set(T5_103877, NM(133), t255724, SITE(165294)); t255724; });
if ((!equal(get(self, NM(150), SITE(165295)), w_103878) || (std::fabs(({ Value t255725 = get(self, NM(131), SITE(165296)); (num(t255725) - num(get(T5_103877, NM(1819), SITE(165297)))); })) > 500.0))) {
{
(void)({ const Value t255726 = w_103878; set(self, NM(150), t255726, SITE(165298)); t255726; });
(void)({ const Value t255727 = get(T5_103877, NM(1819), SITE(165299)); set(self, NM(131), t255727, SITE(165300)); t255727; });
(void)({ const Value t255730 = ({ const Value t255728 = self; ({ const Value t255729[] = {w_103878, get(T5_103877, NM(1819), SITE(165301))}; invoke(t255728, NM(2974), SITE(165302), t255729, uint32_t(2)); }); }); set(self, NM(78), t255730, SITE(165303)); t255730; });
(void)({ const Value t255733 = ({ const Value t255731 = self; ({ const Value t255732[] = {w_103878}; invoke(t255731, NM(399), SITE(165304), t255732, uint32_t(1)); }); }); set(self, NM(573), t255733, SITE(165305)); t255733; });
(void)({ const Value t255735 = ({ const Value t255734[] = {get(self, NM(573), SITE(165306))}; construct(G.View_1755, t255734, uint32_t(1)); }); set(self, NM(348), t255735, SITE(165307)); t255735; });
(void)({ const Value t255738 = ({ const Value t255736[] = {({ const Value t255737[] = {w_103878}; call(G.siteOf_3693, undefined, t255737, uint32_t(1)); }), Value(Jround(num(get(self, NM(78), SITE(165308)))))}; construct(G.Cast_3885, t255736, uint32_t(2)); }); set(self, NM(586), t255738, SITE(165309)); t255738; });
}
}
Value o_103880 = ({ const Value t255739 = get(T5_103877, NM(2315), SITE(165310)); ({ const Value t255740[] = {dt_103871, made(SHAPE(2453), {get(self, NM(78), SITE(165311)), Value(0.0), get(T5_103877, NM(133), SITE(165312)), rate_103879})}; invoke(t255739, NM(424), SITE(165313), t255740, uint32_t(2)); }); });
(void)({ const Value t255745 = ({ const bool t255744 = !truthy(get(self, NM(2206), SITE(165314))); !t255744 ? Value(t255744) : ({ const bool t255743 = !!truthy(race_103873); t255743 ? Value(t255743) : ({ const Value t255741 = G.FAIR_4922; ({ const Value t255742[] = {get(get(T5_103877, NM(2315), SITE(165315)), NM(2962), SITE(165316))}; invoke(t255741, NM(306), SITE(165317), t255742, uint32_t(1)); }); }); }); }); set(self, NM(1198), t255745, SITE(165318)); t255745; });
Value h4_103881 = ({ const Value t255747 = ({ Obj* t255746 = object(4); copyInto(t255746, o_103880); t255746->put(NM(42), Value(0.0)); t255746->put(NM(418), Value(0.0)); t255746->put(NM(482), null); Value{t255746}; }); set(self, NM(151), t255747, SITE(165319)); t255747; });
if (truthy(get(self, NM(1198), SITE(165320)))) {
{
(void)({ const double t255762 = ({ const double t255761 = ({ const double t255760 = ({ const double t255759 = ({ const double t255758 = ({ const double t255757 = ({ const double t255756 = ({ const double t255755 = ({ const double t255754 = ({ const double t255753 = ({ const double t255752 = ({ const double t255751 = ({ const double t255750 = ({ const double t255749 = ({ const double t255748 = 0.0; set(h4_103881, NM(479), Value(t255748), SITE(165321)); t255748; }); set(h4_103881, NM(821), Value(t255749), SITE(165322)); t255749; }); set(h4_103881, NM(2959), Value(t255750), SITE(165323)); t255750; }); set(h4_103881, NM(1307), Value(t255751), SITE(165324)); t255751; }); set(h4_103881, NM(282), Value(t255752), SITE(165325)); t255752; }); set(h4_103881, NM(1727), Value(t255753), SITE(165326)); t255753; }); set(h4_103881, NM(539), Value(t255754), SITE(165327)); t255754; }); set(h4_103881, NM(520), Value(t255755), SITE(165328)); t255755; }); set(h4_103881, NM(1934), Value(t255756), SITE(165329)); t255756; }); set(h4_103881, NM(1217), Value(t255757), SITE(165330)); t255757; }); set(h4_103881, NM(1382), Value(t255758), SITE(165331)); t255758; }); set(h4_103881, NM(1201), Value(t255759), SITE(165332)); t255759; }); set(h4_103881, NM(210), Value(t255760), SITE(165333)); t255760; }); set(h4_103881, NM(1291), Value(t255761), SITE(165334)); t255761; }); set(h4_103881, NM(134), Value(t255762), SITE(165335)); t255762; });
(void)({ const double t255763 = Jmin(num(get(h4_103881, NM(1184), SITE(165336))), 0.25); set(h4_103881, NM(1184), Value(t255763), SITE(165337)); t255763; });
(void)({ const double t255765 = Jmin(num(({ const Value t255764 = get(h4_103881, NM(1216), SITE(165338)); truthy(t255764) ? t255764 : Value(0.0); })), 0.25); set(h4_103881, NM(1216), Value(t255765), SITE(165339)); t255765; });
(void)({ const Value t255767 = ({ const Value t255766[] = {get(h4_103881, NM(302), SITE(165340)), Value((-4.0)), Value(4.0)}; call(G.clamp4_256, undefined, t255766, uint32_t(3)); }); set(h4_103881, NM(302), t255767, SITE(165341)); t255767; });
(void)({ const double t255768 = 0.0; set(h4_103881, NM(115), Value(t255768), SITE(165342)); t255768; });
(void)({ const double t255769 = Jmin(num(get(h4_103881, NM(345), SITE(165343))), 4.0); set(h4_103881, NM(345), Value(t255769), SITE(165344)); t255769; });
(void)({ const double t255770 = 0.0; set(h4_103881, NM(1292), Value(t255770), SITE(165345)); t255770; });
(void)({ const double t255771 = Jmax(num(get(h4_103881, NM(205), SITE(165346))), 2500.0); set(h4_103881, NM(205), Value(t255771), SITE(165347)); t255771; });
}
}
if (truthy(get(self, NM(2206), SITE(165348)))) {
{
(void)({ const double t255772 = Jmin(Jmax(num(get(h4_103881, NM(134), SITE(165349))), 0.16), 0.3); set(h4_103881, NM(134), Value(t255772), SITE(165350)); t255772; });
(void)({ const double t255785 = ({ const double t255784 = ({ const double t255783 = ({ const double t255782 = ({ const double t255781 = ({ const double t255780 = ({ const double t255779 = ({ const double t255778 = ({ const double t255777 = ({ const double t255776 = ({ const double t255775 = ({ const double t255774 = ({ const double t255773 = 0.0; set(h4_103881, NM(1727), Value(t255773), SITE(165351)); t255773; }); set(h4_103881, NM(1292), Value(t255774), SITE(165352)); t255774; }); set(h4_103881, NM(115), Value(t255775), SITE(165353)); t255775; }); set(h4_103881, NM(479), Value(t255776), SITE(165354)); t255776; }); set(h4_103881, NM(2959), Value(t255777), SITE(165355)); t255777; }); set(h4_103881, NM(1307), Value(t255778), SITE(165356)); t255778; }); set(h4_103881, NM(282), Value(t255779), SITE(165357)); t255779; }); set(h4_103881, NM(1217), Value(t255780), SITE(165358)); t255780; }); set(h4_103881, NM(1382), Value(t255781), SITE(165359)); t255781; }); set(h4_103881, NM(1201), Value(t255782), SITE(165360)); t255782; }); set(h4_103881, NM(210), Value(t255783), SITE(165361)); t255783; }); set(h4_103881, NM(1291), Value(t255784), SITE(165362)); t255784; }); set(h4_103881, NM(1036), Value(t255785), SITE(165363)); t255785; });
(void)({ const double t255787 = ({ const double t255786 = G.FILM_4792; set(h4_103881, NM(539), Value(t255786), SITE(165364)); t255786; }); set(h4_103881, NM(1934), Value(t255787), SITE(165365)); t255787; });
(void)({ const double t255788 = 0.85; set(h4_103881, NM(520), Value(t255788), SITE(165366)); t255788; });
(void)({ const Value t255790 = ({ const Value t255789[] = {get(h4_103881, NM(302), SITE(165367)), Value((-4.0)), Value(4.0)}; call(G.clamp4_256, undefined, t255789, uint32_t(3)); }); set(h4_103881, NM(302), t255790, SITE(165368)); t255790; });
(void)({ const double t255791 = Jmin(num(get(h4_103881, NM(345), SITE(165369))), 4.0); set(h4_103881, NM(345), Value(t255791), SITE(165370)); t255791; });
(void)({ const double t255792 = Jmax(num(get(h4_103881, NM(205), SITE(165371))), 2500.0); set(h4_103881, NM(205), Value(t255792), SITE(165372)); t255792; });
}
}
if (truthy(({ const Value t255793 = strip5_103872; !truthy(t255793) ? t255793 : get(self, NM(3883), SITE(165373)); }))) {
{
(void)({ const bool t255794 = true; set(self, NM(1198), Value(t255794), SITE(165374)); t255794; });
for (Walk t255795(listed({TX(7108), TX(14322), TX(7109), TX(1831), TX(1844), TX(14323), TX(14324), TX(1153), TX(14325), TX(4687), TX(2673), TX(2217), TX(14326), TX(1691), TX(1702), TX(212), TX(1678), TX(14327), TX(3043), TX(251), TX(14328), TX(14329), TX(14330), TX(14331), TX(1546), TX(1829), TX(39)})); t255795.next();) { Value k_103883 = t255795.now();
if (truthy(element(h4_103881, k_103883))) {
(void)({ const double t255796 = 0.0; put(h4_103881, k_103883, Value(t255796)); t255796; });
}
}
(void)({ const double t255797 = 17.0; set(h4_103881, NM(135), Value(t255797), SITE(165375)); t255797; });
(void)({ const double t255798 = 900.0; set(h4_103881, NM(205), Value(t255798), SITE(165376)); t255798; });
(void)({ const double t255799 = 0.1; set(h4_103881, NM(393), Value(t255799), SITE(165377)); t255799; });
(void)({ const double t255800 = 1.0; set(h4_103881, NM(207), Value(t255800), SITE(165378)); t255800; });
(void)({ const double t255801 = 1.0; set(h4_103881, NM(279), Value(t255801), SITE(165379)); t255801; });
}
}
double aim2_103882 = ({ Value t255812 = ({ const Value t255802[] = {Value(({ double t255809 = ({ double t255807 = ({ double t255806 = ({ double t255805 = (1.0 - (0.75 * num(({ const Value t255803[] = {get(h4_103881, NM(134), SITE(165380)), Value(0.05), Value(0.8)}; call(G.ease_259, undefined, t255803, uint32_t(3)); })))); (t255805 - (0.5 * num(({ const Value t255804[] = {get(h4_103881, NM(1217), SITE(165381)), Value(0.1), Value(0.8)}; call(G.ease_259, undefined, t255804, uint32_t(3)); })))); }); (t255806 - (0.4 * num(get(h4_103881, NM(1291), SITE(165382))))); }); (t255807 - (0.5 * num(get(h4_103881, NM(210), SITE(165383))))); }); (t255809 - (0.35 * num(({ const Value t255808[] = {Value((-num(get(h4_103881, NM(135), SITE(165384))))), Value(0.0), Value(10.0)}; call(G.ease_259, undefined, t255808, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t255802, uint32_t(1)); }); (num(t255812) * num(({ const Value t255810[] = {Value(1.0), Value(0.8), ({ const Value t255811[] = {get(h4_103881, NM(1184), SITE(165385)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t255811, uint32_t(3)); })}; call(G.mix3_257, undefined, t255810, uint32_t(3)); }))); });
(void)({ const Value t255813 = self; const Value t255815 = get(t255813, NM(2904), SITE(165386)); const Value t255816 = add(t255815, Value(({ double t255817 = (Jmax(0.05, aim2_103882) - num(get(self, NM(2904), SITE(165387)))); (t255817 * (1.0 - std::exp(((-num(dt_103871)) / 20.0)))); }))); set(t255813, NM(2904), t255816, SITE(165388)); t255816; });
if (truthy(({ const Value t255822 = send2_103874; !truthy(t255822) ? t255822 : Value((Jmod(({ const Value t255818 = self; const double t255820 = num(get(t255818, NM(146), SITE(165389))); const double t255821 = (t255820 + 1.0); set(t255818, NM(146), Value(t255821), SITE(165390)); t255820; }), 10.0) == 0.0)); }))) {
(void)({ const Value t255823 = self; ({ const Value t255824[] = {send2_103874, strip5_103872}; invoke(t255823, NM(2190), SITE(165391), t255824, uint32_t(2)); }); });
}
return h4_103881;
}
// open 154374
Value w18206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103906 = c[0]; 
Value s2_103907 = get(self, NM(78), SITE(165478)); Value H6_103908 = ({ const Value t255927 = w_103906; ({ const Value t255928[] = {s2_103907}; invoke(t255927, NM(42), SITE(165479), t255928, uint32_t(1)); }); }); Value a2_103909 = ({ const Value t255929 = w_103906; ({ const Value t255930[] = {s2_103907}; invoke(t255929, NM(438), SITE(165480), t255930, uint32_t(1)); }); }); Value height_103910 = Value(function(w18207, "height", 1, {s2_103907, H6_103908, w_103906}, 2));
return ({ const Value t255931 = global(NM(51), SITE(165481)); ({ const Value t255932[] = {({ const Value t255933 = global(NM(51), SITE(165482)); ({ const Value t255934[] = {({ const Value t255935 = get(w_103906, NM(1123), SITE(165483)); truthy(t255935) ? t255935 : w_103906; })}; invoke(t255933, NM(1525), SITE(165484), t255934, uint32_t(1)); }); }), made(SHAPE(2458), {a2_103909, H6_103908, height_103910, Value(function(w18208, "heading", 0, {a2_103909}, 2)), Value(function(w18209, "lanes", 0, {}, 2)), Value(function(w18210, "blind", 0, {}, 2)), Value(function(w18211, "wires", 0, {}, 2)), null, null, Value(function(w18212, "list", 3, {w_103906}, 2)), Value(function(w18213, "at", 2, {w_103906, height_103910, a2_103909, s2_103907, H6_103908, self}, 2))})}; invoke(t255931, NM(454), SITE(165485), t255932, uint32_t(2)); }); });
}
// tell 154388
Value w18214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_103921 = c[0]; Value t255950 = c[1]; if (t255950.undef()) t255950 = Value(true); Value strip5_103922 = t255950; 
if ((Jmod(num(get(self, NM(146), SITE(165491))), 60.0) == 1.0)) {
{
(void)f1838();
(void)({ const Value t255951 = Value(object()); set(self, NM(2117), t255951, SITE(165492)); t255951; });
}
}
Value h4_103923 = get(self, NM(151), SITE(165493)); Value own9_103924 = ({ const Value t255953 = ({ const Value t255952 = strip5_103922; !truthy(t255952) ? t255952 : Value(!truthy(get(self, NM(1198), SITE(165494)))); }); !truthy(t255953) ? t255953 : Value(!truthy(get(self, NM(2206), SITE(165495)))); });
if (truthy(strip5_103922)) {
(void)({ const Value t255954 = self; ({ const Value t255955[] = {send2_103921}; invoke(t255954, NM(1229), SITE(165496), t255955, uint32_t(1)); }); });
}
(void)({ const Value t255956 = get(get(self, NM(3629), SITE(165497)), NM(2315), SITE(165498)); ({ const Value t255957[] = {send2_103921, made(SHAPE(880), {({ Obj* t255958 = object(5); copyInto(t255958, h4_103923); t255958->put(NM(115), Value(0.0)); t255958->put(NM(1934), (truthy(strip5_103922) ? get(h4_103923, NM(1934), SITE(165499)) : Value(0.0))); t255958->put(NM(667), (truthy(own9_103924) ? get(h4_103923, NM(302), SITE(165500)) : Value(0.0))); t255958->put(NM(522), (truthy(own9_103924) ? get(h4_103923, NM(135), SITE(165501)) : Value(20.0))); Value{t255958}; })})}; invoke(t255956, NM(2190), SITE(165502), t255957, uint32_t(2)); }); });
return undefined;
}
// function 154847
Value w18273(const Call& c) { (void)c;   const double k_104324 = num(c.fn->held_()[0]);  Value v_104336 = c[0]; 
return Value((num(v_104336) * (0.6 + (0.4 * k_104324))));
}
// function 154914
Value w18285(const Call& c) { (void)c;   const Value c2_104364 = c.fn->held_()[0]; const Value box10_104365 = c.fn->held_()[1]; const Value K_104363 = c.fn->held_()[2]; const Value s2_104367 = c.fn->held_()[3]; const Value k_104368 = c.fn->held_()[4]; const Value at15_104371 = c.fn->held_()[5]; const Value y02_104361 = c.fn->held_()[6]; const Value y12_104362 = c.fn->held_()[7];  Value p_104401 = c[0]; Value i_104402 = c[1]; 
return (truthy(i_104402) ? ({ const Value t256986 = c2_104364; ({ const Value t256987[] = {f18279(element(p_104401, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(p_104401, 1.0), at15_104371, y02_104361, y12_104362)}; invoke(t256986, NM(186), SITE(166390), t256987, uint32_t(2)); }); }) : ({ const Value t256988 = c2_104364; ({ const Value t256989[] = {f18279(element(p_104401, 0.0), box10_104365, K_104363, s2_104367, k_104368), f18280(element(p_104401, 1.0), at15_104371, y02_104361, y12_104362)}; invoke(t256988, NM(187), SITE(166391), t256989, uint32_t(2)); }); }));
}
// function 155739
Value w18351(const Call& c) { (void)c;     Value l_104775 = c[0]; 
return get(l_104775, NM(49), SITE(167343));
}
// function 156059
Value w18388(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_104844 = c[0]; 
(void)({ const Value t258363 = null; set(self, NM(2766), t258363, SITE(167837)); t258363; });
if (!truthy(({ const Value t258364 = m3_104844; invoke(t258364, NM(3631), SITE(167838), nullptr, uint32_t(0)); }))) {
(void)({ const Value t258365 = G.CANNOT_247; set(self, NM(3630), t258365, SITE(167839)); t258365; });
} else {
if (truthy(get(self, NM(1760), SITE(167840)))) {
(void)({ const Value t258367 = ({ const Value t258366[] = {self}; construct(get(m3_104844, NM(3633), SITE(167841)), t258366, uint32_t(1)); }); set(self, NM(1512), t258367, SITE(167842)); t258367; });
}
}
return undefined;
}
// thirsty 156454
Value w18421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104993 = c[0]; 
Value n3_104994 = ({ const Value t259029 = get(self, NM(150), SITE(168673)); ({ const Value t259030[] = {get(self, NM(1819), SITE(168674)), TX(41)}; invoke(t259029, NM(425), SITE(168675), t259030, uint32_t(2)); }); }); Value dry6_104995 = ({ Value t259032; t259032 = ({ const Value t259034 = get(({ const Value t259033 = get(self, NM(3636), SITE(168676)); invoke(t259033, NM(3921), SITE(168677), nullptr, uint32_t(0)); }), NM(2396), SITE(168678)); if (t259034.none()) goto L259031; get(t259034, NM(468), SITE(168679)); }); L259031: t259032; });
if (truthy(n3_104994)) {
{
double far7_104996 = ({ Value t259035 = get(n3_104994, NM(78), SITE(168680)); (num(t259035) - num(get(self, NM(1819), SITE(168681)))); });
if ((!(({ Value t259036 = get(self, NM(154), SITE(168682)); (num(t259036) - num(get(self, NM(3914), SITE(168683)))); }) < 60.0) || ((far7_104996 < 1500.0) && less(get(self, NM(3940), SITE(168684)), Value(1500.0), 1)))) {
(void)({ const Value t259037 = get(self, NM(154), SITE(168685)); set(self, NM(3914), t259037, SITE(168686)); t259037; });
}
(void)({ const double t259038 = far7_104996; set(self, NM(3940), Value(t259038), SITE(168687)); t259038; });
if ((({ Value t259039 = get(self, NM(154), SITE(168688)); (num(t259039) - num(get(self, NM(3914), SITE(168689)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_104994) ? listed({(truthy(dry6_104995) ? glue({TX(14406), ({ const Value t259040[] = {Value(({ Value t259041 = get(n3_104994, NM(78), SITE(168690)); (num(t259041) - num(get(self, NM(1819), SITE(168691)))); }))}; call(d_104993, undefined, t259040, uint32_t(1)); })}) : glue({TX(14407), ({ const Value t259042[] = {Value(({ Value t259043 = get(n3_104994, NM(78), SITE(168692)); (num(t259043) - num(get(self, NM(1819), SITE(168693)))); }))}; call(d_104993, undefined, t259042, uint32_t(1)); })})), (truthy(dry6_104995) ? TX(5039) : TX(2))}) : null);
}
// function 156768
Value w18463(const Call& c) { (void)c;   const double tight2_105220 = num(c.fn->held_()[0]);  Value a2_105225 = c[0]; Value q2_105226 = c[1]; 
return add(a2_105225, Value(f18461(q2_105226, tight2_105220)));
}
// no 157895
Value w18577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t260972 = self; invoke(t260972, NM(2024), SITE(170665), nullptr, uint32_t(0)); }))));
}
// axis 157915
Value w18582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105730 = c[0]; Value name_105731 = c[1]; Value dt_105732 = c[2]; 
Value v_105733 = ({ const Value t261012 = self; ({ const Value t261013[] = {p_105730, element(get(self, NM(16), SITE(170686)), name_105731)}; invoke(t261012, NM(1664), SITE(170687), t261013, uint32_t(2)); }); });
if ((less(v_105733, Value(0.02), 1) && less(v_105733, Value(0.98), 0))) {
(void)({ const bool t261014 = false; put(get(self, NM(3968), SITE(170688)), name_105731, Value(t261014)); t261014; });
}
(void)(v_105733 = ({ const Value t261015[] = {Value(({ double t261017 = ({ Value t261016 = v_105733; (num(t261016) - num(get(self, NM(2210), SITE(170689)))); }); (t261017 / (1.0 - (num(get(self, NM(2210), SITE(170690))) * 1.6))); }))}; call(G.clamp29_5015, undefined, t261015, uint32_t(1)); }));
if (truthy(element(get(self, NM(3968), SITE(170691)), name_105731))) {
{
Value old3_105734 = ({ const Value t261018 = element(get(self, NM(188), SITE(170692)), name_105731); truthy(t261018) ? t261018 : Value(0.0); }); double on13_105735 = (less(v_105733, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_105733 = Value((less(Value(on13_105735), old3_105734, 1) ? Jmin(1.0, num(add(old3_105734, Value((num(dt_105732) / 0.16))))) : Jmax(on13_105735, (num(old3_105734) - (num(dt_105732) / 0.09))))));
return v_105733;
}
}
return ({ const Value t261021 = ({ Value t261020 = listed({Value(std::sqrt(num(v_105733))), v_105733, Value(({ Value t261019 = v_105733; (num(t261019) * num(v_105733)); }))}); element(t261020, get(self, NM(513), SITE(170693))); }); !t261021.none() ? t261021 : v_105733; });
}
// tease 159026
Value w18683(const Call& c) { (void)c;      
return TX(14767);
}
// lines 159287
Value w18766(const Call& c) { (void)c;      
return listed({listed({TX(2528), TX(15084), TX(194)}), listed({TX(2), TX(15085)}), listed({TX(2528), TX(15086), TX(194)})});
}
// lines 159612
Value w18851(const Call& c) { (void)c;     Value x_106071 = c[0]; 
Value e_106072 = get(get(get(x_106071, NM(78), SITE(171329)), NM(2062), SITE(171330)), NM(76), SITE(171331));
return (equal(e_106072, TX(3036)) ? ({ Arr* t261563 = array(5); t261563->push(listed({TX(2528), TX(15465), TX(194)})); t261563->push(listed({TX(327), TX(2849)})); t261563->push(listed({TX(2), TX(15466)})); t261563->push(listed({TX(2528), TX(15467), TX(194)})); spread(t261563, (truthy(get(get(x_106071, NM(202), SITE(171332)), NM(2080), SITE(171333))) ? listed({listed({TX(2528), TX(15468), TX(194)})}) : Value(array()))); Value{t261563}; }) : (equal(e_106072, TX(3037)) ? listed({listed({TX(2528), TX(15469), TX(194)}), listed({TX(327), TX(15470)}), listed({TX(2), TX(15471)}), listed({TX(2528), TX(15472), TX(194)})}) : listed({listed({TX(2528), TX(15473), TX(13865)}), listed({TX(2528), TX(15474), TX(13865)}), listed({TX(327), TX(4641)}), listed({TX(2), TX(15475)})})));
}
// score 160424
Value w19015(const Call& c) { (void)c;     Value s2_106337 = c[0]; Value cls_106338 = c[1]; Value id_106339 = c[2]; Value p_106340 = c[3]; 
Value o_106341 = ({ const Value t261948 = element(get(s2_106337, NM(2109), SITE(171640)), cls_106338); const Value t261949 = id_106339; Value t261947 = element(t261948, t261949); if (!truthy(t261947)) { t261947 = Value(array()); put(t261948, t261949, t261947); } t261947; });
(void)({ const Value t261950 = p_106340; put(o_106341, Value((std::ceil((num(get(s2_106337, NM(1981), SITE(171641))) / 2.0)) - 1.0)), t261950); t261950; });
return undefined;
}
// text 160923
Value w19153(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106494 = c[0]; 
return glue({TX(15639), ({ const Value t262249[] = {get(({ const Value t262250 = get(s2_106494, NM(1431), SITE(171874)); ({ const Value t262251[] = {Value(function(w19154, "", 1, {s2_106494}, 2))}; invoke(t262250, NM(381), SITE(171875), t262251, uint32_t(1)); }); }), NM(141), SITE(171876))}; call(G.ours2_5079, undefined, t262249, uint32_t(1)); }), TX(15640)});
}
// function 161130
Value w19197(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106568 = c[0]; 
return Value(less(get(element(G.FAULTS_5092, f3_106568), NM(555), SITE(172034)), Value(0.1), 1));
}
// function 162849
Value w19327(const Call& c) { Globals& G = *now_; (void)c;     const Value t263705 = listOf(c[0]); Value k_106916 = element(t263705, 0.0); Value x_106917 = element(t263705, 1.0); 
return listed({k_106916, ({ const Value t263706[] = {x_106917}; call(G.renamed_5301, undefined, t263706, uint32_t(1)); })});
}
// line 163059
Value w19382(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107041 = c[0]; 
Value r_107042 = f5480(s2_107041);
return made(SHAPE(2596), {TX(840), (truthy(get(r_107042, NM(2061), SITE(173636))) ? glue({get(get(r_107042, NM(2061), SITE(173634)), NM(65), SITE(173635))}) : TX(16099)), (truthy(get(r_107042, NM(2132), SITE(173650))) ? glue({TX(16100), ({ const Value t264273[] = {get(r_107042, NM(2132), SITE(173637))}; call(G.sec5_5061, undefined, t264273, uint32_t(1)); }), TX(16101), ({ const Value t264274[] = {get(get(r_107042, NM(2061), SITE(173638)), NM(2132), SITE(173639))}; call(G.sec5_5061, undefined, t264274, uint32_t(1)); }), TX(2834), (({ Value t264277 = get(get(r_107042, NM(1001), SITE(173646)), NM(2137), SITE(173647)); less(t264277, get(get(r_107042, NM(1001), SITE(173648)), NM(2061), SITE(173649)), 1); }) ? glue({TX(16102), ({ const Value t264275[] = {get(get(r_107042, NM(1001), SITE(173640)), NM(2137), SITE(173641))}; call(G.sec5_5061, undefined, t264275, uint32_t(1)); }), TX(16103)}) : (truthy(get(get(r_107042, NM(1001), SITE(173644)), NM(2061), SITE(173645))) ? glue({TX(16104), ({ const Value t264276[] = {get(get(r_107042, NM(1001), SITE(173642)), NM(2061), SITE(173643))}; call(G.sec5_5061, undefined, t264276, uint32_t(1)); }), TX(16069)}) : TX(16105)))}) : TX(2)), Value(array()), Value(array()), r_107042});
}
// function 163091
Value w19416(const Call& c) { (void)c;   const Value s2_107098 = c.fn->held_()[0];  Value k2_107111 = c[0]; 
return element(get(s2_107098, NM(38), SITE(174058)), k2_107111);
}
// function 163133
Value w19451(const Call& c) { Globals& G = *now_; (void)c;     Value x_107159 = c[0]; Value y_107160 = c[1]; 
return Value(({ Value t264866 = ({ const Value t264864[] = {get(y_107160, NM(726), SITE(174195))}; call(G.RANK_5305, undefined, t264864, uint32_t(1)); }); (num(t264866) - num(({ const Value t264865[] = {get(x_107159, NM(726), SITE(174196))}; call(G.RANK_5305, undefined, t264865, uint32_t(1)); }))); }));
}
// drawing 164699
Value w19675(const Call& c) { (void)c;     Value p_107704 = c[0]; Value t266417 = c[1]; if (t266417.undef()) t266417 = Value(0.0); Value askew_107705 = t266417; 
return ({ const Value t266418 = p_107704; ({ const Value t266419[] = {Value(0.21), Value(0.3), Value(function(w19676, "", 1, {}, 2)), askew_107705}; invoke(t266418, NM(458), SITE(175963), t266419, uint32_t(4)); }); });
}
// function 164699
Value w19677(const Call& c) { (void)c;     Value p3_107707 = c[0]; 
(void)({ const Value t266422 = p3_107707; ({ const Value t266423[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16458)}; invoke(t266422, NM(158), SITE(175965), t266423, uint32_t(5)); }); });
(void)({ const Value t266424 = p3_107707; ({ const Value t266425[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2654), {TX(4045), TX(382), Value(0.0)})}; invoke(t266424, NM(1072), SITE(175966), t266425, uint32_t(5)); }); });
(void)({ const Value t266426 = p3_107707; ({ const Value t266427[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(3979), Value(0.006)}; invoke(t266426, NM(204), SITE(175967), t266427, uint32_t(3)); }); });
(void)({ const Value t266428 = p3_107707; ({ const Value t266429[] = {TX(16459), Value(0.33), Value(0.23), Value(0.05), TX(3979)}; invoke(t266428, NM(153), SITE(175968), t266429, uint32_t(5)); }); });
(void)({ const Value t266430 = p3_107707; ({ const Value t266431[] = {Value(0.02), Value(0.28), Value(0.008), TX(3979), Value(0.0)}; invoke(t266430, NM(143), SITE(175969), t266431, uint32_t(5)); }); });
(void)({ const Value t266432 = p3_107707; ({ const Value t266433[] = {Value(0.4), Value(0.28), Value(0.008), TX(3979), Value(0.0)}; invoke(t266432, NM(143), SITE(175970), t266433, uint32_t(5)); }); });
return undefined;
}
// blow2 164751
Value w19683(const Call& c) { (void)c;     Value t_107725 = c[0]; Value hits2_107726 = c[1]; Value a2_107727 = c[2]; 
return Value((num(a2_107727) * num(({ const Value t266450 = global(NM(14), SITE(175974)); ({ Arr* t266451 = array(2); t266451->push(Value(1.0)); spread(t266451, ({ const Value t266452 = hits2_107726; ({ const Value t266453[] = {Value(function(w19684, "", 1, {t_107725}, 2))}; invoke(t266452, NM(16), SITE(175975), t266453, uint32_t(1)); }); })); const Value t266451r = invoke(t266450, NM(252), SITE(175976), t266451->a, uint32_t(t266451->n)); keep(t266451); t266451r; }); }))));
}
// cue 164752
Value w19685(const Call& c) { (void)c;     Value l_107729 = c[0]; Value k_107730 = c[1]; Value t266454 = c[2]; if (t266454.undef()) t266454 = Value(0.0); Value dB_107731 = t266454; Value t266455 = c[3]; if (t266455.undef()) t266455 = Value(0.5); Value at15_107732 = t266455; 
return ({ const Value t266456 = l_107729; ({ const Value t266457[] = {Value(function(w19686, "", 1, {k_107730, dB_107731, at15_107732}, 2))}; invoke(t266456, NM(16), SITE(175977), t266457, uint32_t(1)); }); });
}
// until 164780
Value w19691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107744 = c[0]; 
if (less(t_107744, get(self, NM(153), SITE(176011)), 1)) {
(void)({ const Value t266487 = self; ({ const Value t266488[] = {TX(70), Value((num(t_107744) - num(get(self, NM(153), SITE(176012)))))}; invoke(t266487, NM(1066), SITE(176013), t266488, uint32_t(2)); }); });
}
return self;
}
// face4 165168
Value w19764(const Call& c) { Globals& G = *now_; (void)c;     Value p_107854 = c[0]; Value t_107855 = c[1]; Value f3_107856 = c[2]; Value d_107857 = c[3]; Value up6_107858 = c[4]; Value ear_107859 = c[5]; 
(void)({ const Value t266786 = p_107854; ({ const Value t266787[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_107859)}), listed({Value((-0.015)), Value(0.06)})}), f3_107856}; invoke(t266786, NM(254), SITE(176176), t266787, uint32_t(2)); }); });
(void)({ const Value t266788 = p_107854; ({ const Value t266789[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_107856}; invoke(t266788, NM(254), SITE(176177), t266789, uint32_t(2)); }); });
(void)({ const Value t266790 = p_107854; ({ const Value t266791[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_107856}; invoke(t266790, NM(247), SITE(176178), t266791, uint32_t(5)); }); });
(void)({ const Value t266792 = p_107854; ({ const Value t266793[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16513), Value(0.0)}; invoke(t266792, NM(247), SITE(176179), t266793, uint32_t(6)); }); });
(void)({ const Value t266794 = p_107854; ({ const Value t266795[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16519), Value(0.0)}; invoke(t266794, NM(254), SITE(176180), t266795, uint32_t(3)); }); });
for (Walk t266796(listed({Value((-0.03)), Value(0.03)})); t266796.next();) { Value a2_107860 = t266796.now();
if (truthy(({ const Value t266797 = up6_107858; !truthy(t266797) ? t266797 : Value((Jmod(num(t_107855), 4.7) > 0.14)); }))) { (void)({ const Value t266798 = p_107854; ({ const Value t266799[] = {a2_107860, Value(0.018), Value(0.011), Value(0.012), TX(16520), G.INK11_5404, Value(0.004)}; invoke(t266798, NM(247), SITE(176181), t266799, uint32_t(7)); }); });
 } else { (void)({ const Value t266800 = p_107854; ({ const Value t266801[] = {listed({listed({Value((num(a2_107860) - 0.012)), Value(0.017)}), listed({a2_107860, Value(0.013)}), listed({add(a2_107860, Value(0.012)), Value(0.017)})}), d_107857, Value(0.006)}; invoke(t266800, NM(204), SITE(176182), t266801, uint32_t(3)); }); });
 }
}
(void)({ const Value t266802 = p_107854; ({ const Value t266803[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_107857, Value(0.008)}; invoke(t266802, NM(204), SITE(176183), t266803, uint32_t(3)); }); });
return undefined;
}
// function 165634
Value w19811(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107983 = c.fn->held_()[0];  Value p2_107985 = c[0]; 
return ({ const Value t267112[] = {p2_107985, get(c2_107983, NM(153), SITE(176409)), made(SHAPE(907), {get(get(c2_107983, NM(78), SITE(176410)), NM(2262), SITE(176411)), get(get(c2_107983, NM(78), SITE(176412)), NM(2262), SITE(176413))})}; call(G.cat2_5432, undefined, t267112, uint32_t(3)); });
}
// function 165672
Value w19819(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_108005 = c.fn->held_()[0]; const Value a2_108006 = c.fn->held_()[1]; const Value t_108007 = c.fn->held_()[2]; const Value pull2_108008 = c.fn->held_()[3]; const Value side7_108009 = c.fn->held_()[4];  Value p2_108010 = c[0]; 
return ({ const Value t267176[] = {p2_108010, hook_108005, a2_108006, t_108007, pull2_108008, side7_108009}; call(G.blockAt_5448, undefined, t267176, uint32_t(6)); });
}
// function 165964
Value w19876(const Call& c) { (void)c;   const Value P15_108161 = c.fn->held_()[0]; const Value t_108164 = c.fn->held_()[1];  Value p_108165 = c[0]; 
return ({ const Value t267536 = p_108165; ({ const Value t267537[] = {add(get(P15_108161, NM(476), SITE(176742)), Value(0.36)), Value(1.5), Value(function(w19877, "", 1, {t_108164}, 2))}; invoke(t267536, NM(458), SITE(176743), t267537, uint32_t(3)); }); });
}
// at 165994
Value w19884(const Call& c) { (void)c;   const Value w_108187 = c.fn->held_()[0];  Value t_108188 = c[0]; 
return made(SHAPE(2665), {({ const Value t267635 = w_108187; ({ const Value t267636[] = {t_108188}; invoke(t267635, NM(54), SITE(176803), t267636, uint32_t(1)); }); })});
}
// answer 166032
Value w19907(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer2_5530;
}
// host 166037
Value w19912(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5498;
}
// function 166544
Value w19970(const Call& c) { (void)c;   const Value r_108293 = c.fn->held_()[0]; const Value c2_108287 = c.fn->held_()[1]; Box* n3_108291 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_108296 = c[0]; 
return ({ const Value t267890 = p_108296; ({ const Value t267891[] = {Value(0.0), Value(0.0), Value(function(w19971, "", 1, {r_108293}, 2)), ({ double t267894 = ({ Value t267893 = get(c2_108287, NM(153), SITE(177060)); (num(t267893) * (1.4 + (1.2 * num(({ const Value t267892[] = {Value(3.0)}; call(r_108293, undefined, t267892, uint32_t(1)); }))))); }); add(Value(t267894), n3_108291->v); })}; invoke(t267890, NM(458), SITE(177061), t267891, uint32_t(4)); }); });
}
// fits2 166595
Value w19981(const Call& c) { (void)c;     Value G17_108321 = c[0]; 
return Value(!equal(get(G17_108321, NM(57), SITE(177095)), TX(1615)));
}
// function 167224
Value w20036(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108465 = c.fn->held_()[0];  Value p_108466 = c[0]; 
return ({ const Value t268431[] = {p_108466, get(c2_108465, NM(153), SITE(177386)), get(c2_108465, NM(78), SITE(177387))}; call(G.boiler_5509, undefined, t268431, uint32_t(3)); });
}
// function 167257
Value w20049(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108485 = c[0]; 
double u_108486 = Jmod((num(get(c2_108485, NM(153), SITE(177443))) * 0.13), 1.0); Value a2_108487 = ({ const Value t268487[] = {Value((num(get(get(c2_108485, NM(794), SITE(177444)), NM(12), SITE(177445))) - 0.1)), add(get(get(c2_108485, NM(794), SITE(177446)), NM(12), SITE(177447)), Value(0.9)), Value(((u_108486 < 0.7) ? (u_108486 / 0.7) : 1.0))}; call(G.mix24_5491, undefined, t268487, uint32_t(3)); });
if ((!equal(get(get(c2_108485, NM(78), SITE(177448)), NM(1384), SITE(177449)), TX(4130)) && !equal(get(get(c2_108485, NM(78), SITE(177450)), NM(1384), SITE(177451)), TX(4133)))) {
return undefined;
}
(void)({ const Value t268488 = get(c2_108485, NM(254), SITE(177452)); ({ const Value t268489[] = {({ const Value t268490 = c2_108485; ({ const Value t268491[] = {a2_108487}; invoke(t268490, NM(114), SITE(177453), t268491, uint32_t(1)); }); }), Value(({ Value t268493 = get(get(c2_108485, NM(561), SITE(177454)), NM(8), SITE(177455)); (num(t268493) - ({ double t268492 = (0.03 + ((0.06 * std::fabs(std::sin((num(get(c2_108485, NM(153), SITE(177456))) * 2.0)))) * ((u_108486 < 0.7) ? 1.0 : 0.0))); (t268492 * num(get(get(c2_108485, NM(561), SITE(177457)), NM(164), SITE(177458)))); })); })), Value(function(w20050, "", 1, {c2_108485, Value(u_108486)}, 2))}; invoke(t268488, NM(54), SITE(177459), t268489, uint32_t(3)); }); });
return undefined;
}
// loader 168035
Value w20177(const Call& c) { Globals& G = *now_; (void)c;     Value p_108836 = c[0]; Value t_108837 = c[1]; Value u_108838 = c[2]; Value load_108839 = c[3]; Value t269543 = c[4]; if (t269543.undef()) t269543 = Value(function(w20178, "what", 1, {}, 2)); Value what_108840 = t269543; 
double hy2_108842 = (0.5 + (num(u_108838) * 1.5)); Value lamp8_108843 = TX(7290);
(void)({ const Value t269544 = p_108836; ({ const Value t269545[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t269544, NM(341), SITE(178139), t269545, uint32_t(3)); }); });
(void)({ const Value t269546 = p_108836; ({ const Value t269547[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_108842 + 0.22))})}), TX(16854), Value(0.13)}; invoke(t269546, NM(285), SITE(178140), t269547, uint32_t(3)); }); });
(void)({ const Value t269548 = p_108836; ({ const Value t269549[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t269550[] = {Value(1.15), Value((hy2_108842 + 0.22)), Value(0.5)}; call(G.mix25_5538, undefined, t269550, uint32_t(3)); })) - 0.06))})}), TX(4232), Value(0.07)}; invoke(t269548, NM(285), SITE(178141), t269549, uint32_t(3)); }); });
(void)({ const Value t269551 = p_108836; ({ const Value t269552[] = {Value((-1.5)), Value((hy2_108842 + 0.1)), Value(0.32), Value(0.3), TX(16855)}; invoke(t269551, NM(158), SITE(178142), t269552, uint32_t(5)); }); });
for (Walk t269553(listed({Value(0.0)})); t269553.next();) { Value a2_108844 = t269553.now();
(void)({ const Value t269554 = p_108836; ({ const Value t269555[] = {listed({listed({Value((-1.45)), Value((hy2_108842 + 0.1))}), listed({Value((-2.35)), Value((hy2_108842 + 0.02))}), listed({Value((-2.35)), Value((hy2_108842 - 0.03))}), listed({Value((-1.45)), Value((hy2_108842 - 0.03))})}), TX(1723)}; invoke(t269554, NM(254), SITE(178143), t269555, uint32_t(2)); }); });
}
if (truthy(load_108839)) {
(void)({ const Value t269556 = p_108836; ({ const Value t269557[] = {Value((-1.95)), Value((hy2_108842 - 0.02)), Value(function(w20179, "", 1, {what_108840, t_108837}, 2))}; invoke(t269556, NM(458), SITE(178144), t269557, uint32_t(3)); }); });
}
(void)({ const Value t269558 = p_108836; ({ const Value t269559[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16856), G.INK14_5542, Value(0.06)}; invoke(t269558, NM(158), SITE(178145), t269559, uint32_t(7)); }); });
(void)({ const Value t269560 = p_108836; ({ const Value t269561[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(535), Value(0.07)}; invoke(t269560, NM(158), SITE(178146), t269561, uint32_t(7)); }); });
(void)({ const Value t269562 = p_108836; ({ const Value t269563[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16857), G.INK14_5542, Value(0.02)}; invoke(t269562, NM(254), SITE(178147), t269563, uint32_t(4)); }); });
(void)({ const Value t269564 = p_108836; ({ const Value t269565[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16856), G.INK14_5542, Value(0.03)}; invoke(t269564, NM(158), SITE(178148), t269565, uint32_t(7)); }); });
(void)({ const Value t269566 = p_108836; ({ const Value t269567[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(535), Value(0.06)}; invoke(t269566, NM(285), SITE(178149), t269567, uint32_t(3)); }); });
(void)({ const Value t269568 = p_108836; ({ const Value t269569[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_108843}; invoke(t269568, NM(143), SITE(178150), t269569, uint32_t(4)); }); });
(void)({ const Value t269570 = p_108836; ({ const Value t269571[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t269570, NM(240), SITE(178151), t269571, uint32_t(5)); }); });
for (Walk t269572(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t269572.next();) { const Value t269573 = listOf(t269572.now()); Value x_108847 = element(t269573, 0.0); Value r_108848 = element(t269573, 1.0);
(void)({ const Value t269574 = p_108836; ({ const Value t269575[] = {x_108847, r_108848, Value(function(w20181, "", 1, {r_108848, t_108837}, 2))}; invoke(t269574, NM(458), SITE(178152), t269575, uint32_t(3)); }); });
}
return undefined;
}
// play 168102
Value w20212(const Call& c) { (void)c;   const Value d_108916 = c.fn->held_()[0];  Value c2_108917 = c[0]; 
return f6025(c2_108917, d_108916);
}
// function 169601
Value w20291(const Call& c) { (void)c;   const Value t_109125 = c.fn->held_()[0]; const Value a2_109119 = c.fn->held_()[1]; const Value x_109127 = c.fn->held_()[2]; const bool run9_109128 = truthy(c.fn->held_()[3]);  Value p_109129 = c[0]; 
if (less(t_109125, Value(6.9), 0)) {
(void)({ const Value t270019 = p_109129; ({ const Value t270020[] = {add(a2_109119, Value(0.09)), Value(0.0), Value(function(w20292, "", 1, {}, 2))}; invoke(t270019, NM(458), SITE(178420), t270020, uint32_t(3)); }); });
}
if (less(t_109125, Value(12.0), 0)) {
(void)({ const Value t270021 = p_109129; ({ const Value t270022[] = {x_109127, Value(0.0), Value(function(w20293, "", 1, {t_109125, Value(run9_109128)}, 2)), Value(0.0), Value((less(t_109125, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t270021, NM(458), SITE(178421), t270022, uint32_t(6)); }); });
}
return undefined;
}
// function 169632
Value w20298(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109142 = c[0]; 
const Value t270076 = c2_109142; needObject(t270076); Value P15_109143 = get(t270076, NM(794), SITE(178463)); Value w_109144 = ({ const Value t270077[] = {TX(2956), get(P15_109143, NM(476), SITE(178464))}; construct(G.Way2_5384, t270077, uint32_t(2)); });
(void)({ const Value t270082 = ({ const Value t270080 = ({ const Value t270078 = w_109144; ({ const Value t270079[] = {Value(1.0)}; invoke(t270078, NM(801), SITE(178465), t270079, uint32_t(1)); }); }); ({ const Value t270081[] = {TX(1259), Value(1.4)}; invoke(t270080, NM(1066), SITE(178466), t270081, uint32_t(2)); }); }); ({ const Value t270083[] = {Value((num(get(P15_109143, NM(158), SITE(178467))) - 0.28))}; invoke(t270082, NM(1062), SITE(178468), t270083, uint32_t(1)); }); });
Value t1_109145 = get(w_109144, NM(153), SITE(178469));
(void)({ const Value t270088 = ({ const Value t270086 = ({ const Value t270084 = w_109144; ({ const Value t270085[] = {Value(1.0)}; invoke(t270084, NM(801), SITE(178470), t270085, uint32_t(1)); }); }); ({ const Value t270087[] = {TX(1086), Value(1.2)}; invoke(t270086, NM(1066), SITE(178471), t270087, uint32_t(2)); }); }); ({ const Value t270089[] = {TX(16891), Value(0.9)}; invoke(t270088, NM(1066), SITE(178472), t270089, uint32_t(2)); }); });
double hit3_109146 = (num(get(w_109144, NM(153), SITE(178473))) - 0.3);
(void)({ const Value t270096 = ({ const Value t270094 = ({ const Value t270092 = ({ const Value t270090 = w_109144; ({ const Value t270091[] = {TX(1086), Value(2.0)}; invoke(t270090, NM(1066), SITE(178474), t270091, uint32_t(2)); }); }); ({ const Value t270093[] = {TX(361), Value(1.2), made(SHAPE(927), {made(SHAPE(2663), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t270092, NM(1066), SITE(178475), t270093, uint32_t(3)); }); }); ({ const Value t270095[] = {get(P15_109143, NM(476), SITE(178476))}; invoke(t270094, NM(1062), SITE(178477), t270095, uint32_t(1)); }); }); invoke(t270096, NM(76), SITE(178478), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109144, NM(153), SITE(178479)), listed({listed({Value((num(t1_109145) - 0.6)), TX(2956), TX(16892)}), listed({Value((hit3_109146 + 0.8)), TX(2956), TX(16893)})}), listed({listed({Value(hit3_109146), TX(4007), Value((-3.0)), Value(0.8)}), listed({Value((hit3_109146 + 0.02)), TX(16894), Value(0.0), Value(0.8)})}), Value(function(w20299, "at", 1, {w_109144, Value(hit3_109146)}, 0))});
}
// function 169775
Value w20345(const Call& c) { (void)c;   const Value front6_109274 = c.fn->held_()[0]; const Value gone2_109275 = c.fn->held_()[1];  Value q3_109278 = c[0]; 
return Value((({ Value t270394 = element(q3_109278, 0.0); less(t270394, Value((num(front6_109274) - 0.1)), 0); }) && ({ Value t270395 = element(q3_109278, 0.0); less(t270395, add(gone2_109275, Value(0.3)), 1); })));
}
// set 170069
Value w20422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t270805 = c[0]; if (t270805.undef()) t270805 = Value(object()); const Value t270806 = t270805; needObject(t270806); Value level2_109451 = get(t270806, NM(449), SITE(179058)); Value volume_109452 = get(t270806, NM(2398), SITE(179059)); 
if (!looseEqual(level2_109451, null)) {
(void)({ const Value t270808 = ({ const Value t270807[] = {Value(num(level2_109451)), Value(0.0), Value(1.6)}; call(G.lim7_5641, undefined, t270807, uint32_t(3)); }); set(self, NM(449), t270808, SITE(179060)); t270808; });
}
if (!looseEqual(volume_109452, null)) {
(void)({ const Value t270810 = ({ const Value t270809[] = {Value(num(volume_109452)), Value(0.0), Value(1.6)}; call(G.lim7_5641, undefined, t270809, uint32_t(3)); }); set(self, NM(2398), t270810, SITE(179061)); t270810; });
}
if (truthy(get(self, NM(581), SITE(179062)))) {
{ try {
(void)({ const Value t270812 = get(get(self, NM(581), SITE(179063)), NM(790), SITE(179064)); ({ const Value t270813[] = {({ const Value t270814 = self; invoke(t270814, NM(790), SITE(179065), nullptr, uint32_t(0)); }), get(get(self, NM(2070), SITE(179066)), NM(3735), SITE(179067)), Value(0.05)}; invoke(t270812, NM(3737), SITE(179068), t270813, uint32_t(3)); }); });
}
 catch (Thrown& t270811) { (void)t270811; 
} }
}
if (!truthy(({ const Value t270815 = self; invoke(t270815, NM(790), SITE(179069), nullptr, uint32_t(0)); }))) {
(void)({ const Value t270816 = self; invoke(t270816, NM(1085), SITE(179070), nullptr, uint32_t(0)); });
}
return undefined;
}
// h 170932
Value w20526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t271993 = ({ const Value t271992 = ({ Value t271987; t271987 = ({ const Value t271988 = get(self, NM(78), SITE(180200)); if (t271988.none()) goto L271986; get(t271988, NM(203), SITE(180201)); }); L271986: t271987; }); truthy(t271992) ? t271992 : ({ Value t271990; t271990 = ({ const Value t271991 = get(self, NM(198), SITE(180202)); if (t271991.none()) goto L271989; element(t271991, 1.0); }); L271989: t271990; }); }); truthy(t271993) ? t271993 : Value(0.0); });
}
// function 170945
Value w20531(const Call& c) { (void)c;   const Value V5_109747 = c.fn->held_()[0];  Value q2_109755 = c[0]; 
return Value(((less(({ Value t272044 = get(q2_109755, NM(7), SITE(180262)); add(t272044, get(q2_109755, NM(4), SITE(180263))); }), Value(0.0), 1) && ({ Value t272045 = get(q2_109755, NM(7), SITE(180264)); less(t272045, get(V5_109747, NM(4), SITE(180265)), 0); })) && less(({ Value t272046 = get(q2_109755, NM(8), SITE(180266)); add(t272046, get(q2_109755, NM(203), SITE(180267))); }), Value(0.0), 1)));
}
// function 171272
Value w20585(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109970 = c.fn->held_()[0];  Value p2_109977 = c[0]; 
(void)({ const Value t272752[] = {p2_109977, TX(14288)}; call(G.brick_1825, undefined, t272752, uint32_t(2)); });
(void)({ const Value t272753 = p2_109977; ({ const Value t272754[] = {Value(0.04), Value(0.065), Value(function(w20586, "", 1, {}, 2))}; invoke(t272753, NM(458), SITE(180992), t272754, uint32_t(3)); }); });
double f3_109978 = Jmod(num(t_109970), 6.0);
if ((f3_109978 < 0.5)) {
{
(void)({ const Value t272755 = p2_109977; ({ const Value t272756[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16967), Value(0.008)}; invoke(t272755, NM(204), SITE(180993), t272756, uint32_t(3)); }); });
(void)({ const Value t272757 = p2_109977; ({ const Value t272758[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16967), Value(0.008)}; invoke(t272757, NM(204), SITE(180994), t272758, uint32_t(3)); }); });
}
}
return undefined;
}
// floor8 171530
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value p_110101 = c[0]; Value G17_110102 = c[1]; Value m3_110103 = c[2]; Value t273157 = c[3]; if (t273157.undef()) t273157 = Value(1.0); Value u_110104 = t273157; 
if (less(get(m3_110103, NM(2271), SITE(181365)), Value(0.05), 1)) {
{
double r_110105 = (0.06 + (0.15 * num(get(m3_110103, NM(2271), SITE(181366)))));
(void)({ const Value t273158 = p_110101; ({ const Value t273159[] = {get(G17_110102, NM(1996), SITE(181367)), Value(0.012), Value((r_110105 * num(u_110104))), Value(((0.02 * num(u_110104)) + 0.004)), TX(16993), Value(0.0)}; invoke(t273158, NM(247), SITE(181368), t273159, uint32_t(6)); }); });
(void)({ const Value t273160 = p_110101; ({ const Value t273161[] = {Value((num(get(G17_110102, NM(1996), SITE(181369))) - (r_110105 * 0.3))), Value(0.018), Value((r_110105 * 0.3)), Value(0.005), TX(16994), Value(0.0)}; invoke(t273160, NM(247), SITE(181370), t273161, uint32_t(6)); }); });
if (less(get(m3_110103, NM(2271), SITE(181371)), Value(0.4), 1)) {
(void)({ const Value t273162 = p_110101; ({ const Value t273163[] = {add(get(G17_110102, NM(1996), SITE(181372)), Value((r_110105 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16995), Value(0.0)}; invoke(t273162, NM(247), SITE(181373), t273163, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_110103, NM(1509), SITE(181374)))) {
{
Value x_110106 = (equal(get(G17_110102, NM(57), SITE(181377)), TX(1555)) ? add(get(G17_110102, NM(1996), SITE(181375)), Value(0.1)) : Value((num(get(G17_110102, NM(716), SITE(181376))) - 0.42)));
(void)({ const Value t273164 = p_110101; ({ const Value t273165[] = {x_110106, Value(0.01), Value(0.19), Value(0.02), TX(16996), Value(0.0)}; invoke(t273164, NM(247), SITE(181378), t273165, uint32_t(6)); }); });
(void)({ const Value t273166 = p_110101; ({ const Value t273167[] = {add(x_110106, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16997), Value(0.0)}; invoke(t273166, NM(247), SITE(181379), t273167, uint32_t(6)); }); });
(void)({ const Value t273168 = p_110101; ({ const Value t273169[] = {Value((num(x_110106) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16998), Value(0.0)}; invoke(t273168, NM(247), SITE(181380), t273169, uint32_t(6)); }); });
}
}
if (truthy(get(m3_110103, NM(38), SITE(181381)))) {
{
(void)({ const Value t273170 = p_110101; ({ const Value t273171[] = {get(G17_110102, NM(113), SITE(181382)), Value(0.01), Value(0.06), Value(0.011), TX(16999), Value(0.0)}; invoke(t273170, NM(247), SITE(181383), t273171, uint32_t(6)); }); });
}
}
if (truthy(get(m3_110103, NM(1427), SITE(181384)))) {
for (Walk t273172(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t273172.next();) { const Value t273173 = listOf(t273172.now()); Value a2_110107 = element(t273173, 0.0); Value r_110108 = element(t273173, 1.0);
(void)({ const Value t273174 = p_110101; ({ const Value t273175[] = {({ const Value t273176[] = {({ Value t273177 = get(get(G17_110102, NM(653), SITE(181385)), NM(7), SITE(181386)); add(t273177, get(get(G17_110102, NM(653), SITE(181387)), NM(158), SITE(181388))); }), Value(({ Value t273178 = get(get(G17_110102, NM(387), SITE(181389)), NM(7), SITE(181390)); (num(t273178) - num(get(get(G17_110102, NM(387), SITE(181391)), NM(158), SITE(181392)))); })), a2_110107}; call(G.mix30_5684, undefined, t273176, uint32_t(3)); }), Value(0.008), r_110108, Value(0.008), TX(5263), Value(0.0)}; invoke(t273174, NM(247), SITE(181393), t273175, uint32_t(6)); }); });
}
}
if (truthy(get(m3_110103, NM(2341), SITE(181394)))) {
(void)({ const Value t273179 = p_110101; ({ const Value t273180[] = {Value((num(get(({ const Value t273181[] = {G17_110102}; call(G.pipe5_5690, undefined, t273181, uint32_t(1)); }), NM(7), SITE(181395))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(17000), Value(0.0)}; invoke(t273179, NM(247), SITE(181396), t273180, uint32_t(6)); }); });
}
return undefined;
}
// function 172011
Value w20717(const Call& c) { (void)c;   const Value own9_110288 = c.fn->held_()[0];  Value m3_110292 = c[0]; 
return (equal(get(m3_110292, NM(696), SITE(181601)), TX(2952)) ? ({ Obj* t273479 = object(2); copyInto(t273479, m3_110292); copyInto(t273479, own9_110288); Value{t273479}; }) : m3_110292);
}
// constructor 172131
Value w20736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_110333 = c[0]; Value el2_110334 = c[1]; Value snd_110335 = c[2]; 
(void)({ const Value t273592 = app_110333; set(self, NM(3636), t273592, SITE(181715)); t273592; });
(void)({ const Value t273593 = el2_110334; set(self, NM(350), t273593, SITE(181716)); t273593; });
(void)({ const Value t273594 = snd_110335; set(self, NM(1048), t273594, SITE(181717)); t273594; });
Value b_110336 = ({ const Value t273597 = ({ const Value t273595 = global(NM(5), SITE(181718)); ({ const Value t273596[] = {TX(17057)}; invoke(t273595, NM(41), SITE(181719), t273596, uint32_t(1)); }); }); set(self, NM(113), t273597, SITE(181720)); t273597; });
(void)({ const Value t273598 = TX(17058); set(b_110336, NM(2416), t273598, SITE(181721)); t273598; });
(void)({ const Value t273599 = TX(17059); set(b_110336, NM(83), t273599, SITE(181722)); t273599; });
(void)({ const Value t273602 = ({ const Value t273600 = b_110336; ({ const Value t273601[] = {TX(2469)}; invoke(t273600, NM(2437), SITE(181723), t273601, uint32_t(1)); }); }); set(self, NM(2166), t273602, SITE(181724)); t273602; });
(void)({ const Value t273606 = ({ const Value t273603[] = {({ const Value t273604 = b_110336; ({ const Value t273605[] = {TX(19)}; invoke(t273604, NM(2437), SITE(181725), t273605, uint32_t(1)); }); }), made(SHAPE(2776), {Value(function(w20737, "now", 0, {self}, 2)), Value(function(w20738, "sound", 0, {snd_110335}, 2)), Value(function(w20739, "hold", 0, {snd_110335}, 2)), Value(function(w20740, "tick", 1, {snd_110335}, 2))})}; construct(G.Film_5732, t273603, uint32_t(2)); }); set(self, NM(539), t273606, SITE(181726)); t273606; });
(void)({ Value t273608 = get(self, NM(539), SITE(181727)); ({ const Value t273607 = Value(function(w20741, "", 1, {app_110333, self}, 2)); set(t273608, NM(2620), t273607, SITE(181728)); t273607; }); });
(void)({ const Value t273609 = b_110336; ({ const Value t273610[] = {TX(4475), Value(function(w20742, "", 1, {self}, 2))}; invoke(t273609, NM(2422), SITE(181729), t273610, uint32_t(2)); }); });
return self;
}
// done 172185
Value w20749(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t273731 = self; invoke(t273731, NM(526), SITE(181823), nullptr, uint32_t(0)); });
}
// function 172547
Value w20795(const Call& c) { Globals& G = *now_; (void)c;   const Value b_110533 = c.fn->held_()[0]; const Value y_110569 = c.fn->held_()[1];  Value __110570 = c[0]; Value i_110571 = c[1]; 
return listed({({ const Value t274203[] = {element(b_110533, 0.0), element(b_110533, 1.0), Value((num(i_110571) / 23.0))}; call(G.mix34_5741, undefined, t274203, uint32_t(3)); }), add(y_110569, Value((0.05 * std::sin(num(add(Value((num(i_110571) * 1.3)), y_110569))))))});
}
// function 173019
Value w20868(const Call& c) { Globals& G = *now_; (void)c;   const Value p_110852 = c.fn->held_()[0]; const Value a2_110854 = c.fn->held_()[1]; const Value z_110856 = c.fn->held_()[2]; const Value b_110855 = c.fn->held_()[3]; const Value col_110857 = c.fn->held_()[4]; const Value w_110858 = c.fn->held_()[5];  Value c2_110859 = c[0]; Value n3_110860 = c[1]; 
return ({ const Value t274910[] = {p_110852, ({ const Value t274911 = element(G.HAND3_5815, c2_110859); ({ const Value t274912[] = {Value(function(w20869, "", 1, {a2_110854, n3_110860, z_110856, b_110855}, 2))}; invoke(t274911, NM(16), SITE(182479), t274912, uint32_t(1)); }); }), Value(1.0), col_110857, w_110858}; call(G.inked_5812, undefined, t274910, uint32_t(5)); });
}
// engine 173256
Value w20891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_110904 = get(self, NM(1996), SITE(182793));
if ((!truthy(e_110904) || !equal(get(self, NM(132), SITE(182794)), TX(3086)))) {
return undefined;
}
Value t_110905 = get(self, NM(153), SITE(182795)); Value go4_110906 = ({ const Value t275241 = get(get(self, NM(3636), SITE(182796)), NM(1074), SITE(182797)); invoke(t275241, NM(1488), SITE(182798), nullptr, uint32_t(0)); }); Value want_110907 = ({ const bool t275250 = !truthy(go4_110906); !t275250 ? Value(t275250) : ({ const Value t275249 = ({ const Value t275242 = G.TRY2_5766; ({ const Value t275243[] = {Value(function(w20892, "", 1, {t_110905}, 2))}; invoke(t275242, NM(56), SITE(182799), t275243, uint32_t(1)); }); }); truthy(t275249) ? t275249 : Value((less(t_110905, Value(G.START4_5767), 3) && ({ ({ const Value t275245 = e_110904; Value t275244 = get(t275245, NM(2373), SITE(182800)); if (t275244.none()) { t275244 = ({ const Value t275246 = global(NM(576), SITE(182802)); invoke(t275246, NM(577), SITE(182803), nullptr, uint32_t(0)); }); set(t275245, NM(2373), t275244, SITE(182801)); } t275244; }); ((({ Value t275248 = ({ const Value t275247 = global(NM(576), SITE(182804)); invoke(t275247, NM(577), SITE(182805), nullptr, uint32_t(0)); }); (num(t275248) - num(get(e_110904, NM(2373), SITE(182806)))); }) < 6000.0)); }))); }); });
if (!equal(want_110907, get(e_110904, NM(132), SITE(182807)))) {
{
(void)({ const Value t275251 = want_110907; set(e_110904, NM(132), t275251, SITE(182808)); t275251; });
(void)({ const Value t275252 = get(get(self, NM(3636), SITE(182809)), NM(1074), SITE(182810)); ({ const Value t275253[] = {want_110907}; invoke(t275252, NM(391), SITE(182811), t275253, uint32_t(1)); }); });
}
}
return undefined;
}
// function 173768
Value w20938(const Call& c) { Globals& G = *now_; (void)c;   const Value e_111241 = c.fn->held_()[0];  Value p2_111243 = c[0]; 
return ({ const Value t276075[] = {p2_111243, made(SHAPE(2797), {Value(less(e_111241, Value(0.008), 0)), (less(e_111241, Value(0.008), 0) ? TX(17332) : TX(17070))})}; call(G.tractor_5759, undefined, t276075, uint32_t(2)); });
}
// function 173836
Value w20957(const Call& c) { (void)c;   const double w_111268 = num(c.fn->held_()[0]); const double h4_111269 = num(c.fn->held_()[1]); const double mouth2_111272 = num(c.fn->held_()[2]); const double rot_111270 = num(c.fn->held_()[3]);  Value p_111301 = c[0]; 
return ({ const Value t276205 = p_111301; ({ const Value t276206[] = {Value(0.0), Value(0.0), Value(function(w20958, "", 1, {Value(w_111268), Value(h4_111269), Value(mouth2_111272)}, 2)), Value(rot_111270)}; invoke(t276205, NM(458), SITE(183651), t276206, uint32_t(4)); }); });
}
// arm 174130
Value w21002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_111434 = get(get(self, NM(794), SITE(183854)), NM(681), SITE(183855)); Value t_111435 = get(self, NM(153), SITE(183856));
if (((!truthy(lengthOf(H6_111434, SITE(183857))) || less(t_111435, element(({ const Value t276475 = H6_111434; ({ const Value t276476[] = {Value((-1.0))}; invoke(t276475, NM(54), SITE(183858), t276476, uint32_t(1)); }); }), 0.0), 3)) || less(t_111435, element(element(H6_111434, 0.0), 0.0), 0))) {
return null;
}
double i_111436 = 0.0;
while ((({ double t276477 = i_111436; (t276477 < (num(lengthOf(H6_111434, SITE(183859))) - 2.0)); }) && less(element(element(H6_111434, (i_111436 + 1.0)), 0.0), t_111435, 2))) {
(i_111436 = (i_111436 + 1.0));
}
Value a2_111437 = element(H6_111434, i_111436); Value b_111438 = element(H6_111434, (i_111436 + 1.0)); Value u_111439 = ({ const Value t276478[] = {Value(({ double t276480 = (num(t_111435) - num(element(a2_111437, 0.0))); (t276480 / Jmax(0.001, ({ Value t276479 = element(b_111438, 0.0); (num(t276479) - num(element(a2_111437, 0.0))); }))); }))}; call(G.ease25_5824, undefined, t276478, uint32_t(1)); }); Value x_111440 = ({ const Value t276481[] = {element(a2_111437, 1.0), element(b_111438, 1.0), u_111439}; call(G.mix36_5823, undefined, t276481, uint32_t(3)); }); double arc2_111441 = ((((std::fabs(({ Value t276482 = element(a2_111437, 1.0); (num(t276482) - num(element(b_111438, 1.0))); })) > 0.1) && less(element(a2_111437, 1.0), Value(1.0), 0)) && less(element(b_111438, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_111439) * M_PI))) : 0.0);
return made(SHAPE(2799), {x_111440, add(({ const Value t276483[] = {element(a2_111437, 2.0), element(b_111438, 2.0), u_111439}; call(G.mix36_5823, undefined, t276483, uint32_t(3)); }), Value(arc2_111441)), element(a2_111437, 3.0), element(({ const Value t276484[] = {get(get(self, NM(794), SITE(183860)), NM(696), SITE(183861)), t_111435}; call(G.last2_5841, undefined, t276484, uint32_t(2)); }), 1.0)});
}
// function 174944
Value w21115(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111954 = c.fn->held_()[0];  Value p2_111966 = c[0]; 
return ({ const Value t277753 = p2_111966; ({ const Value t277754[] = {get(q2_111954, NM(141), SITE(184635)), Value(((-num(({ const Value t277755[] = {q2_111954}; call(G.mid4_5881, undefined, t277755, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t277753, NM(1072), SITE(184636), t277754, uint32_t(5)); }); });
}
// back 175283
Value w21163(const Call& c) { Globals& G = *now_; (void)c;     Value p_112087 = c[0]; Value w_112088 = c[1]; Value h4_112089 = c[2]; 
return ({ const Value t278112[] = {p_112087, w_112088, h4_112089, made(SHAPE(2825), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_5894, undefined, t278112, uint32_t(4)); });
}
// function 175359
Value w21178(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112131 = c[0]; 
(void)({ const Value t278179 = p2_112131; ({ const Value t278180[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17569), G.INK21_5868, Value(0.003)}; invoke(t278179, NM(247), SITE(184803), t278180, uint32_t(7)); }); });
(void)({ const Value t278181 = p2_112131; ({ const Value t278182[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17587), Value(0.0)}; invoke(t278181, NM(247), SITE(184804), t278182, uint32_t(6)); }); });
for (Walk t278183(listed({listed({Value((-0.03)), Value(0.01), TX(4349)}), listed({Value(0.02), Value((-0.012)), TX(17588)}), listed({Value(0.035), Value(0.02), TX(17589)})})); t278183.next();) { const Value t278184 = listOf(t278183.now()); Value a2_112132 = element(t278184, 0.0); Value b_112133 = element(t278184, 1.0); Value c2_112134 = element(t278184, 2.0);
(void)({ const Value t278185 = p2_112131; ({ const Value t278186[] = {a2_112132, b_112133, Value(0.017), c2_112134, G.INK21_5868, Value(0.002)}; invoke(t278185, NM(143), SITE(184805), t278186, uint32_t(6)); }); });
}
return undefined;
}
// live 175724
Value w21239(const Call& c) { Globals& G = *now_; (void)c;     Value p_112280 = c[0]; Value t_112281 = c[1]; 
(void)({ const Value t278643 = p_112280; ({ const Value t278644[] = {Value(4.35), Value(0.0), Value(function(w21240, "", 1, {}, 2))}; invoke(t278643, NM(458), SITE(184990), t278644, uint32_t(3)); }); });
(void)({ const Value t278645[] = {p_112280, Value(1.3), TX(3386), made(SHAPE(2839), {TX(17649), Value(1.0), TX(4138), t_112281, made(SHAPE(1455), {listed({Value(0.36), Value(0.0)}), listed({Value(0.3), Value((-0.1))}), Value(0.1), Value(0.1)})})}; call(G.man2_5878, undefined, t278645, uint32_t(4)); });
(void)({ const Value t278646 = p_112280; ({ const Value t278647[] = {Value(2.0), Value(0.0), Value(function(w21242, "", 1, {}, 2))}; invoke(t278646, NM(458), SITE(184991), t278647, uint32_t(3)); }); });
Value w_112282 = ({ const Value t278648[] = {t_112281, Value(4.2), Value(4.6)}; call(G.st3_5825, undefined, t278648, uint32_t(3)); });
(void)({ const Value t278649[] = {p_112280, Value(3.35), TX(17650), ({ Obj* t278650 = object(2); t278650->put(NM(153), t_112281); copyInto(t278650, (less(t_112281, Value(4.2), 0) ? made(SHAPE(927), {made(SHAPE(1444), {listed({Value(0.36), Value((0.12 + (0.02 * num(({ const Value t278651[] = {Value((num(t_112281) * 2.0))}; call(G.sin9_5873, undefined, t278651, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value((-0.03))})}) : (less(t_112281, Value(7.0), 0) ? made(SHAPE(927), {made(SHAPE(1444), {listed({({ const Value t278652[] = {Value(0.36), Value(0.05), w_112282}; call(G.mix38_5870, undefined, t278652, uint32_t(3)); }), ({ const Value t278653[] = {Value(0.12), Value(0.22), w_112282}; call(G.mix38_5870, undefined, t278653, uint32_t(3)); })}), listed({({ const Value t278654[] = {Value(0.34), Value((-0.04)), w_112282}; call(G.mix38_5870, undefined, t278654, uint32_t(3)); }), ({ const Value t278655[] = {Value((-0.06)), Value(0.22), w_112282}; call(G.mix38_5870, undefined, t278655, uint32_t(3)); })}), Value((0.06 + ({ double t278657 = (0.12 * num(({ const Value t278656[] = {Value((num(t_112281) * 5.0))}; call(G.sin9_5873, undefined, t278656, uint32_t(1)); }))); (t278657 * (less(t_112281, Value(6.8), 0) ? 1.0 : 0.0)); })))})}) : made(SHAPE(927), {made(SHAPE(119), {listed({({ const Value t278658[] = {Value(0.05), Value(0.42), ({ const Value t278659[] = {t_112281, Value(7.0), Value(7.5)}; call(G.st3_5825, undefined, t278659, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278658, uint32_t(3)); }), ({ const Value t278660[] = {Value(0.22), Value((-0.05)), ({ const Value t278661[] = {t_112281, Value(7.0), Value(7.5)}; call(G.st3_5825, undefined, t278661, uint32_t(3)); })}; call(G.mix38_5870, undefined, t278660, uint32_t(3)); })}), listed({Value(0.1), Value((-0.42))})})})))); Value{t278650}; })}; call(G.man2_5878, undefined, t278649, uint32_t(4)); });
(void)({ const Value t278662 = p_112280; ({ const Value t278663[] = {Value(8.3), Value(0.0), Value(function(w21243, "", 1, {t_112281}, 2))}; invoke(t278662, NM(458), SITE(184992), t278663, uint32_t(3)); }); });
(void)({ const Value t278664[] = {p_112280, Value(9.35), TX(1045), made(SHAPE(2819), {t_112281, Value((-1.0)), (less(t_112281, Value(3.6), 0) ? TX(1086) : TX(1114))})}; call(G.man2_5878, undefined, t278664, uint32_t(4)); });
for (Walk t278665(listed({listed({Value(2.4), Value(1.0)}), listed({Value(5.2), Value(0.55)})})); t278665.next();) { const Value t278666 = listOf(t278665.now()); Value a2_112290 = element(t278666, 0.0); Value k_112291 = element(t278666, 1.0);
{
double u_112292 = ((num(t_112281) - num(a2_112290)) / 2.8);
if (((u_112292 > 0.0) && (u_112292 < 1.0))) {
(void)({ const Value t278667[] = {p_112280, Value(7.8), Value(0.24), Value(function(w21244, "", 2, {Value(u_112292), k_112291}, 2))}; call(G.px2_5750, undefined, t278667, uint32_t(4)); });
}
}
}
return undefined;
}
// back 175828
Value w21256(const Call& c) { Globals& G = *now_; (void)c;     Value p_112330 = c[0]; Value w_112331 = c[1]; Value h4_112332 = c[2]; 
(void)({ const Value t278796 = p_112330; ({ const Value t278797[] = {Value((-0.1)), Value(0.0), add(w_112331, Value(0.2)), add(h4_112332, Value(0.1)), TX(17262), Value(0.0)}; invoke(t278796, NM(158), SITE(185032), t278797, uint32_t(6)); }); });
{ double a2_112333 = 0.0;
for (; less(Value(a2_112333), w_112331, 0); (void)(a2_112333 = (a2_112333 + 0.3))) {
(void)({ const Value t278799 = p_112330; ({ const Value t278800[] = {Value(a2_112333), Value(0.0), Value(0.14), h4_112332, TX(17374), Value(0.0)}; invoke(t278799, NM(158), SITE(185033), t278800, uint32_t(6)); }); });
} }
(void)({ const Value t278801 = p_112330; ({ const Value t278802[] = {Value((-0.1)), Value(0.0), add(w_112331, Value(0.2)), Value(0.7), TX(17674), Value(0.0)}; invoke(t278801, NM(158), SITE(185034), t278802, uint32_t(6)); }); });
(void)({ const Value t278803 = p_112330; ({ const Value t278804[] = {Value((-0.1)), Value(0.7), add(w_112331, Value(0.2)), Value(0.03), TX(17675), Value(0.0)}; invoke(t278803, NM(158), SITE(185035), t278804, uint32_t(6)); }); });
(void)({ const Value t278805 = p_112330; ({ const Value t278806[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17270)}; invoke(t278805, NM(158), SITE(185036), t278806, uint32_t(5)); }); });
(void)({ const Value t278807 = p_112330; ({ const Value t278808[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t278809 = p_112330; ({ const Value t278810[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17676)}), listed({Value(1.0), TX(17677)})}; invoke(t278809, NM(266), SITE(185037), t278810, uint32_t(6)); }); }), G.INK21_5868}; invoke(t278807, NM(158), SITE(185038), t278808, uint32_t(6)); }); });
for (Walk t278811(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t278811.next();) { const Value t278812 = listOf(t278811.now()); Value a2_112334 = element(t278812, 0.0); Value z_112335 = element(t278812, 1.0);
{
(void)({ const Value t278813 = p_112330; ({ const Value t278814[] = {a2_112334, Value(1.07), Value(0.4), Value((num(z_112335) * 0.6)), TX(17678), Value(0.0)}; invoke(t278813, NM(158), SITE(185039), t278814, uint32_t(6)); }); });
(void)({ const Value t278815 = p_112330; ({ const Value t278816[] = {listed({listed({Value((num(a2_112334) - 0.04)), Value((1.07 + (num(z_112335) * 0.6)))}), listed({add(a2_112334, Value(0.2)), add(Value(1.07), z_112335)}), listed({add(a2_112334, Value(0.44)), Value((1.07 + (num(z_112335) * 0.6)))})}), TX(17679), Value(0.0)}; invoke(t278815, NM(254), SITE(185040), t278816, uint32_t(3)); }); });
(void)({ const Value t278817 = p_112330; ({ const Value t278818[] = {add(a2_112334, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4179), Value(0.0)}; invoke(t278817, NM(158), SITE(185041), t278818, uint32_t(6)); }); });
}
}
(void)({ const Value t278819 = p_112330; ({ const Value t278820[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17270), G.INK21_5868}; invoke(t278819, NM(158), SITE(185042), t278820, uint32_t(6)); }); });
(void)({ const Value t278821 = p_112330; ({ const Value t278822[] = {TX(17680), TX(4143), G.INK21_5868, Value(0.008)}; invoke(t278821, NM(248), SITE(185043), t278822, uint32_t(4)); }); });
(void)({ const Value t278823 = p_112330; ({ const Value t278824[] = {TX(17681), TX(4143), G.INK21_5868, Value(0.008)}; invoke(t278823, NM(248), SITE(185044), t278824, uint32_t(4)); }); });
(void)({ const Value t278825 = p_112330; ({ const Value t278826[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17505)}; invoke(t278825, NM(158), SITE(185045), t278826, uint32_t(5)); }); });
for (Walk t278827(listed({listed({Value(4.4), TX(4143)}), listed({Value(4.62), TX(3926)}), listed({Value(4.84), TX(3901)}), listed({Value(5.06), TX(4349)})})); t278827.next();) { const Value t278828 = listOf(t278827.now()); Value a2_112336 = element(t278828, 0.0); Value c2_112337 = element(t278828, 1.0);
(void)({ const Value t278829 = p_112330; ({ const Value t278830[] = {a2_112336, Value(1.45), Value(function(w21257, "", 1, {c2_112337}, 2))}; invoke(t278829, NM(458), SITE(185046), t278830, uint32_t(3)); }); });
}
(void)({ const Value t278831 = p_112330; ({ const Value t278832[] = {Value(0.35), Value(1.05), Value(function(w21258, "", 1, {}, 2))}; invoke(t278831, NM(458), SITE(185047), t278832, uint32_t(3)); }); });
return undefined;
}
// doomshed 175912
Value w21270(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112365 = c[0]; 
bool T5_112366 = equal(get(q2_112365, NM(2009), SITE(185081)), TX(1615)); const Value t278931 = listOf(({ const Value t278930 = ({ Value t278929 = made(SHAPE(2841), {listed({G.star_6697, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6699, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t278929, get(q2_112365, NM(2009), SITE(185082))); }); truthy(t278930) ? t278930 : listed({G.v10_7459, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_112367 = element(t278931, 0.0); Value y02_112368 = element(t278931, 1.0); Value big3_112369 = element(t278931, 2.0); Value bw_112370 = element(t278931, 3.0); Value bh_112371 = element(t278931, 4.0); double foot8_112372 = (equal(get(q2_112365, NM(2009), SITE(185083)), TX(2655)) ? 0.02 : 0.13);
return made(SHAPE(2842), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T5_112366 ? listed({listed({Value(0.6), TX(7065), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4007), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4471), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4471), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(798), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(798), Value((-5.0)), Value(0.6)})})), Value(function(w21271, "back", 3, {Value(T5_112366)}, 2)), Value(function(w21272, "live", 2, {q2_112365, Value(T5_112366), y02_112368, draw4_112367, big3_112369, Value(foot8_112372), bw_112370, bh_112371}, 2)), Value(function(w21278, "over", 1, {}, 2))});
}
// function 176564
Value w21345(const Call& c) { (void)c;   const Value x02_112635 = c.fn->held_()[0]; const Value x12_112637 = c.fn->held_()[1]; const Value y02_112636 = c.fn->held_()[2]; const Value y12_112638 = c.fn->held_()[3]; const Value sag_112639 = c.fn->held_()[4];  Value __112644 = c[0]; Value i_112645 = c[1]; 
return f21344((num(i_112645) / 20.0), x02_112635, x12_112637, y02_112636, y12_112638, sag_112639);
}
// room6 176616
Value w21354(const Call& c) { (void)c;     Value p_112697 = c[0]; Value w_112698 = c[1]; Value h4_112699 = c[2]; Value wall5_112700 = c[3]; Value t279595 = c[4]; if (t279595.undef()) t279595 = Value(object()); Value o_112701 = t279595; 
(void)({ const Value t279596 = p_112697; ({ const Value t279597[] = {Value((-0.1)), Value(0.0), add(w_112698, Value(0.2)), add(h4_112699, Value(0.2)), ({ const Value t279598 = p_112697; ({ const Value t279599[] = {Value(0.0), Value(0.0), Value(0.0), h4_112699, listed({Value(0.0), element(wall5_112700, 1.0)}), listed({Value(1.0), element(wall5_112700, 0.0)})}; invoke(t279598, NM(266), SITE(185457), t279599, uint32_t(6)); }); }), Value(0.0)}; invoke(t279596, NM(158), SITE(185458), t279597, uint32_t(6)); }); });
if (truthy(get(o_112701, NM(1195), SITE(185459)))) {
{ double a2_112702 = 0.1;
for (; less(Value(a2_112702), w_112698, 0); (void)(a2_112702 = (a2_112702 + 0.3))) {
(void)({ const Value t279601 = p_112697; ({ const Value t279602[] = {Value(a2_112702), Value(0.0), Value(0.13), add(h4_112699, Value(0.2)), get(o_112701, NM(1195), SITE(185460)), Value(0.0)}; invoke(t279601, NM(158), SITE(185461), t279602, uint32_t(6)); }); });
} }
}
(void)({ const Value t279603 = p_112697; ({ const Value t279604[] = {Value((-0.1)), Value(0.0), add(w_112698, Value(0.2)), Value(0.12), ({ const Value t279605 = get(o_112701, NM(95), SITE(185462)); truthy(t279605) ? t279605 : TX(17789); })}; invoke(t279603, NM(158), SITE(185463), t279604, uint32_t(5)); }); });
(void)({ const Value t279606 = p_112697; ({ const Value t279607[] = {Value((-0.1)), Value((-2.0)), add(w_112698, Value(0.2)), Value(2.0), ({ const Value t279608 = p_112697; ({ const Value t279609[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.7)), listed({Value(0.0), element(({ const Value t279610 = get(o_112701, NM(450), SITE(185464)); truthy(t279610) ? t279610 : listed({TX(17137), TX(17793)}); }), 0.0)}), listed({Value(1.0), element(({ const Value t279611 = get(o_112701, NM(450), SITE(185465)); truthy(t279611) ? t279611 : listed({TX(17137), TX(17793)}); }), 1.0)})}; invoke(t279608, NM(266), SITE(185466), t279609, uint32_t(6)); }); }), Value(0.0)}; invoke(t279606, NM(158), SITE(185467), t279607, uint32_t(6)); }); });
{ double i_112703 = 0.0;
for (; (i_112703 < 5.0); (i_112703 = (i_112703 + 1.0))) {
(void)({ const Value t279613 = p_112697; ({ const Value t279614[] = {listed({listed({Value((-0.1)), Value(((-0.08) - (i_112703 * 0.11)))}), listed({add(w_112698, Value(0.1)), Value(((-0.08) - (i_112703 * 0.11)))})}), TX(17794), Value(0.008)}; invoke(t279613, NM(204), SITE(185468), t279614, uint32_t(3)); }); });
} }
return undefined;
}
// function 177026
Value w21426(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112877 = c[0]; 
(void)({ const Value t280213 = p3_112877; ({ const Value t280214[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1747), G.INK22_5923, Value(0.01)}; invoke(t280213, NM(158), SITE(185760), t280214, uint32_t(7)); }); });
(void)({ const Value t280215 = p3_112877; ({ const Value t280216[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17898), Value(0.0)}; invoke(t280215, NM(158), SITE(185761), t280216, uint32_t(6)); }); });
return undefined;
}
// back 177517
Value w21513(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113069 = c.fn->held_()[0];  Value p_113070 = c[0]; Value w_113071 = c[1]; Value h4_113072 = c[2]; 
(void)({ const Value t280843[] = {p_113070, w_113071, h4_113072, made(SHAPE(2898), {listed({TX(18021), TX(18022)}), listed({TX(18023), TX(18024)}), TX(18025), TX(18026), TX(18027)})}; call(G.strip3_5960, undefined, t280843, uint32_t(4)); });
(void)({ const Value t280844[] = {p_113070, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2852), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5943, undefined, t280844, uint32_t(5)); });
for (Walk t280845(listed({Value(4.4), Value(6.6)})); t280845.next();) { Value a2_113073 = t280845.now();
(void)({ const Value t280846[] = {p_113070, a2_113073, Value(0.4), Value(2.5)}; call(G.lamppost_5941, undefined, t280846, uint32_t(4)); });
}
if (equal(e_113069, TX(3037))) {
{
(void)({ const Value t280847 = p_113070; ({ const Value t280848[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1723)}; invoke(t280847, NM(158), SITE(186019), t280848, uint32_t(5)); }); });
(void)({ const Value t280849 = p_113070; ({ const Value t280850[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7230)}; invoke(t280849, NM(158), SITE(186020), t280850, uint32_t(5)); }); });
(void)({ const Value t280851 = p_113070; ({ const Value t280852[] = {TX(18028), Value(7.1), Value(0.89), Value(0.07), TX(17514)}; invoke(t280851, NM(153), SITE(186021), t280852, uint32_t(5)); }); });
}
}
return undefined;
}
// back 177580
Value w21522(const Call& c) { Globals& G = *now_; (void)c;     Value p_113095 = c[0]; Value w_113096 = c[1]; Value h4_113097 = c[2]; 
(void)({ const Value t280930[] = {p_113095, w_113096, h4_113097, TX(18037), TX(18038)}; call(G.night10_5887, undefined, t280930, uint32_t(5)); });
(void)({ const Value t280931[] = {p_113095, w_113096, h4_113097, Value(2.0), Value(30.0)}; call(G.stars_5935, undefined, t280931, uint32_t(5)); });
(void)({ const Value t280932 = p_113095; ({ const Value t280933[] = {Value((-0.1)), Value(0.3), add(w_113096, Value(0.2)), Value(0.5), TX(18039), Value(0.0)}; invoke(t280932, NM(158), SITE(186056), t280933, uint32_t(6)); }); });
{ double i_113098 = 0.0;
for (; (i_113098 < 26.0); (i_113098 = (i_113098 + 1.0))) {
(void)({ const Value t280935 = p_113095; ({ const Value t280936[] = {Value((num(({ const Value t280937[] = {Value(i_113098), Value(1.0)}; call(G.hash_260, undefined, t280937, uint32_t(2)); })) * num(w_113096))), Value((0.34 + (0.4 * num(({ const Value t280938[] = {Value(i_113098), Value(2.0)}; call(G.hash_260, undefined, t280938, uint32_t(2)); }))))), Value(0.3), Value(0.012), TX(18040), Value(0.0)}; invoke(t280935, NM(158), SITE(186057), t280936, uint32_t(6)); }); });
} }
(void)({ const Value t280939 = p_113095; ({ const Value t280940[] = {listed({listed({Value(4.9), Value(0.7)}), listed({Value(8.2), Value(0.7)}), listed({Value(8.2), Value(1.5)}), listed({Value(5.4), Value(1.5)}), listed({Value(5.1), Value(1.1)})}), TX(17844)}; invoke(t280939, NM(254), SITE(186058), t280940, uint32_t(2)); }); });
{ double i_113099 = 0.0;
for (; (i_113099 < 9.0); (i_113099 = (i_113099 + 1.0))) {
(void)({ const Value t280942 = p_113095; ({ const Value t280943[] = {Value((5.7 + (Jmod(i_113099, 5.0) * 0.5))), Value((1.5 + (double(i32((i_113099 / 5.0)) | i32(0.0)) * 0.32))), Value(0.48), Value(0.3), ({ Value t280944 = listed({TX(17490), TX(4231), TX(17811), TX(18041)}); element(t280944, Jmod(i_113099, 4.0)); })}; invoke(t280942, NM(158), SITE(186059), t280943, uint32_t(5)); }); });
} }
(void)({ const Value t280945 = p_113095; ({ const Value t280946[] = {listed({listed({Value(2.6), Value(0.3)}), listed({Value(3.0), Value(3.4)})}), TX(4142), Value(0.12)}; invoke(t280945, NM(285), SITE(186060), t280946, uint32_t(3)); }); });
(void)({ const Value t280947 = p_113095; ({ const Value t280948[] = {listed({listed({Value(3.6), Value(0.3)}), listed({Value(3.2), Value(3.4)})}), TX(4142), Value(0.12)}; invoke(t280947, NM(285), SITE(186061), t280948, uint32_t(3)); }); });
(void)({ const Value t280949 = p_113095; ({ const Value t280950[] = {listed({listed({Value(1.2), Value(3.4)}), listed({Value(6.4), Value(3.4)})}), TX(4142), Value(0.14)}; invoke(t280949, NM(285), SITE(186062), t280950, uint32_t(3)); }); });
(void)({ const Value t280951 = p_113095; ({ const Value t280952[] = {listed({listed({Value(3.1), Value(3.4)}), listed({Value(3.1), Value(4.2)}), listed({Value(6.2), Value(3.45)})}), TX(18042), Value(0.05)}; invoke(t280951, NM(285), SITE(186063), t280952, uint32_t(3)); }); });
(void)({ const Value t280953 = p_113095; ({ const Value t280954[] = {Value(3.5), Value(3.0), Value(0.5), Value(0.4), TX(17701), G.INK22_5923, Value(0.02)}; invoke(t280953, NM(158), SITE(186064), t280954, uint32_t(7)); }); });
(void)({ const Value t280955[] = {p_113095, w_113096, TX(18043), Value(0.36)}; call(G.tarmac2_5889, undefined, t280955, uint32_t(4)); });
(void)({ const Value t280956 = p_113095; ({ const Value t280957[] = {Value((-0.1)), Value(0.36), add(w_113096, Value(0.2)), Value(0.1), TX(4303)}; invoke(t280956, NM(158), SITE(186065), t280957, uint32_t(5)); }); });
{ double a2_113100 = 0.0;
for (; less(Value(a2_113100), w_113096, 0); (void)(a2_113100 = (a2_113100 + 0.5))) {
(void)({ const Value t280959 = p_113095; ({ const Value t280960[] = {Value(a2_113100), Value(0.36), Value(0.25), Value(0.1), TX(4547), Value(0.0)}; invoke(t280959, NM(158), SITE(186066), t280960, uint32_t(6)); }); });
} }
(void)({ const Value t280961[] = {p_113095, Value(4.86), Value((-0.6)), Value(0.36)}; call(G.flagline_5938, undefined, t280961, uint32_t(4)); });
for (Walk t280962(listed({Value(0.6), Value(7.2)})); t280962.next();) { Value a2_113101 = t280962.now();
{
(void)({ const Value t280963 = p_113095; ({ const Value t280964[] = {Value((num(a2_113101) - 0.1)), Value(0.3), Value(0.2), Value(0.3), TX(5669)}; invoke(t280963, NM(158), SITE(186067), t280964, uint32_t(5)); }); });
(void)({ const Value t280965 = p_113095; ({ const Value t280966[] = {Value((num(a2_113101) - 0.16)), Value(0.56), Value(0.32), Value(0.08), TX(5669)}; invoke(t280965, NM(158), SITE(186068), t280966, uint32_t(5)); }); });
}
}
return undefined;
}
// at15 177626
Value f21529(Value i_113119, Value back5_113115) { Globals& G = *now_; 
return ({ const Value t281033[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back5_113115, SITE(186099)), Value(1.0), 1) ? (num(i_113119) / (num(lengthOf(back5_113115, SITE(186098))) - 1.0)) : 0.5))}; call(G.mix39_5925, undefined, t281033, uint32_t(3)); });
}
// clockhand 177809
Value w21554(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113204 = c[0]; 
return ({ const Value t281190[] = {Value(0.86), Value(0.0), Value(function(w21555, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_113204, NM(1063), SITE(186180)), TX(9)) ? listed({listed({Value(1.0), TX(4471), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4475), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4475), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4475), Value((-8.0)), Value(0.5)})})), Value(function(w21556, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281190, uint32_t(4)); });
}
// back 177875
Value w21574(const Call& c) { Globals& G = *now_; (void)c;     Value p_113266 = c[0]; Value w_113267 = c[1]; Value h4_113268 = c[2]; 
(void)({ const Value t281307[] = {p_113266, w_113267, h4_113268, made(SHAPE(2913), {Value(0.34), listed({TX(18096), TX(18097)}), listed({TX(18098), TX(18099)}), TX(18100), TX(18101), Value(0.0), Value(16.0)})}; call(G.FAR13_5974, undefined, t281307, uint32_t(4)); });
(void)({ const Value t281308[] = {p_113266, w_113267, TX(18027), Value((num(h4_113268) * 0.3))}; call(G.tarmac2_5889, undefined, t281308, uint32_t(4)); });
(void)({ const Value t281309 = p_113266; ({ const Value t281310[] = {Value((-0.1)), Value((-0.12)), add(w_113267, Value(0.2)), Value(0.05), TX(18102), Value(0.0)}; invoke(t281309, NM(158), SITE(186236), t281310, uint32_t(6)); }); });
return undefined;
}
// live 178059
Value w21611(const Call& c) { Globals& G = *now_; (void)c;     Value p_113382 = c[0]; Value t_113383 = c[1]; Value q3_113384 = c[2]; 
double y_113385 = ((num(get(q3_113384, NM(221), SITE(186391))) / 2.0) - 0.12); Value took_113386 = (equal(get(q3_113384, NM(1063), SITE(186392)), TX(965)) ? ({ const Value t281647[] = {({ const Value t281648[] = {q3_113384, t_113383}; call(G.now3_5972, undefined, t281648, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5825, undefined, t281647, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t281649 = p_113382; ({ const Value t281650[] = {listed({listed({Value(0.26), Value((y_113385 - 0.02))}), listed({Value(0.5), Value((y_113385 - 0.02))}), listed({Value(0.5), Value((y_113385 + 0.02))}), listed({Value(0.3), Value((y_113385 + 0.02))}), listed({Value(0.3), Value((y_113385 + 0.2))}), listed({Value(0.26), Value((y_113385 + 0.2))})}), ({ const Value t281651 = p_113382; ({ const Value t281652[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4232)}), listed({Value(0.5), TX(4787)}), listed({Value(1.0), TX(4114)})}; invoke(t281651, NM(266), SITE(186393), t281652, uint32_t(7)); }); }), G.INK22_5923, Value(0.003)}; invoke(t281649, NM(254), SITE(186394), t281650, uint32_t(4)); }); });
(void)({ const Value t281653 = p_113382; ({ const Value t281654[] = {listed({listed({Value(0.3), Value((y_113385 + 0.02))}), listed({Value(0.36), Value((y_113385 + 0.02))}), listed({Value(0.3), Value((y_113385 + 0.08))})}), TX(18160), G.INK22_5923, Value(0.002)}; invoke(t281653, NM(254), SITE(186395), t281654, uint32_t(4)); }); });
(void)({ const Value t281655 = p_113382; ({ const Value t281656[] = {Value(0.33), Value((y_113385 + 0.1)), Value(0.22), Value(0.03), ({ const Value t281657 = p_113382; ({ const Value t281658[] = {Value(0.0), Value((y_113385 + 0.1)), Value(0.0), Value((y_113385 + 0.13)), listed({Value(0.0), TX(4232)}), listed({Value(0.5), TX(18161)}), listed({Value(1.0), TX(4232)})}; invoke(t281657, NM(266), SITE(186396), t281658, uint32_t(7)); }); }), G.INK22_5923, Value(0.004), Value(0.003)}; invoke(t281655, NM(158), SITE(186397), t281656, uint32_t(8)); }); });
for (Walk t281659(listed({listed({Value(0.28), Value((y_113385 + 0.16))}), listed({Value(0.28), Value((y_113385 + 0.06))}), listed({Value(0.36), Value(y_113385)}), listed({Value(0.46), Value(y_113385)})})); t281659.next();) { const Value t281660 = listOf(t281659.now()); Value a2_113387 = element(t281660, 0.0); Value b_113388 = element(t281660, 1.0);
{
(void)({ const Value t281661 = p_113382; ({ const Value t281662[] = {a2_113387, b_113388, Value(0.0085), TX(18161), G.INK22_5923, Value(0.0016)}; invoke(t281661, NM(143), SITE(186398), t281662, uint32_t(6)); }); });
(void)({ const Value t281663 = p_113382; ({ const Value t281664[] = {Value((num(a2_113387) - 0.002)), add(b_113388, Value(0.002)), Value(0.003), TX(383), Value(0.0)}; invoke(t281663, NM(143), SITE(186399), t281664, uint32_t(5)); }); });
}
}
(void)({ const Value t281665 = p_113382; ({ const Value t281666[] = {Value(0.36), Value((y_113385 + 0.02)), Value(0.15), Value(0.26), TX(17484), G.INK22_5923, Value(0.02), Value(0.003)}; invoke(t281665, NM(158), SITE(186400), t281666, uint32_t(8)); }); });
(void)({ const Value t281667 = p_113382; ({ const Value t281668[] = {Value(0.375), Value((y_113385 + 0.03)), Value(0.02), Value(0.23), TX(4536), Value(0.0)}; invoke(t281667, NM(158), SITE(186401), t281668, uint32_t(6)); }); });
(void)({ const Value t281669 = p_113382; ({ const Value t281670[] = {Value(0.365), Value((y_113385 + 0.25)), Value(0.14), Value(0.02), TX(1747), G.INK22_5923, Value(0.004), Value(0.002)}; invoke(t281669, NM(158), SITE(186402), t281670, uint32_t(8)); }); });
(void)({ const Value t281671 = p_113382; ({ const Value t281672[] = {Value(0.385), Value((y_113385 + 0.27)), Value(0.1), Value(0.06), TX(1747), G.INK22_5923, Value(0.012), Value(0.003)}; invoke(t281671, NM(158), SITE(186403), t281672, uint32_t(8)); }); });
(void)({ const Value t281673 = p_113382; ({ const Value t281674[] = {Value(0.33), Value((y_113385 + 0.1)), Value(0.06), Value(0.03), TX(1747), Value(0.0)}; invoke(t281673, NM(158), SITE(186404), t281674, uint32_t(6)); }); });
(void)({ const Value t281675[] = {p_113382, Value((0.63 + (0.02 * num(took_113386)))), Value(((y_113385 - 0.02) + (0.09 * num(took_113386)))), TX(1747), Value(0.9)}; call(G.MUG_5983, undefined, t281675, uint32_t(5)); });
if (truthy(took_113386)) {
(void)({ double t281677 = ((y_113385 + 0.03) + (0.09 * num(took_113386))); f6350(p_113382, TX(4747), Value(0.82), Value(t281677), Value(0.05), 0.9, ({ Obj* t281676 = object(2); copyInto(t281676, get(G.CUFF_5975, NM(2137), SITE(186405))); t281676->put(NM(145), Value((-1.0))); Value{t281676}; })); });
}
(void)({ const Value t281678[] = {p_113382, t_113383, Value(0.63), Value(((y_113385 + 0.09) + (0.09 * num(took_113386)))), Value(4.0)}; call(G.steam3_5886, undefined, t281678, uint32_t(5)); });
return undefined;
}
// cross 178214
Value w21648(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113496 = c[0]; 
return ({ const Value t281892[] = {Value(0.9), Value(0.0), Value(function(w21649, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(4007), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17981), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w21650, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281892, uint32_t(4)); });
}
// function 178571
Value w21725(const Call& c) { Globals& G = *now_; (void)c;     Value p_113732 = c[0]; Value w_113733 = c[1]; Value h4_113734 = c[2]; Value q3_113735 = c[3]; 
if (truthy(({ const Value t282429 = q3_113735; ({ const Value t282430[] = {TX(15515), TX(18268)}; invoke(t282429, NM(4140), SITE(186765), t282430, uint32_t(2)); }); }))) {
{
(void)({ const Value t282431 = p_113732; ({ const Value t282432[] = {Value((-0.1)), Value((-0.1)), add(w_113733, Value(0.2)), add(h4_113734, Value(0.2)), TX(18269), Value(0.0)}; invoke(t282431, NM(158), SITE(186766), t282432, uint32_t(6)); }); });
{ double y_113736 = ((num(h4_113734) * 0.45) - 0.1);
for (; (y_113736 > (-0.1)); (void)(y_113736 = (y_113736 - 0.1))) {
(void)({ const Value t282434 = p_113732; ({ const Value t282435[] = {listed({listed({Value((-0.1)), Value(y_113736)}), listed({add(w_113733, Value(0.1)), Value(y_113736)})}), TX(18270), Value(0.005)}; invoke(t282434, NM(204), SITE(186767), t282435, uint32_t(3)); }); });
} }
{ double x_113737 = 0.0;
for (; less(Value(x_113737), w_113733, 0); (void)(x_113737 = (x_113737 + 0.2))) {
(void)({ const Value t282437 = p_113732; ({ const Value t282438[] = {listed({listed({Value(x_113737), Value((-0.1))}), listed({Value(x_113737), Value((num(h4_113734) * 0.45))})}), TX(18271), Value(0.005)}; invoke(t282437, NM(204), SITE(186768), t282438, uint32_t(3)); }); });
} }
(void)({ const Value t282439 = p_113732; ({ const Value t282440[] = {Value((-0.1)), Value((num(h4_113734) * 0.45)), add(w_113733, Value(0.2)), Value(0.035), TX(17923), Value(0.0)}; invoke(t282439, NM(158), SITE(186769), t282440, uint32_t(6)); }); });
}
} else {
(void)({ const Value t282441[] = {p_113732, Value((-0.1)), add(w_113733, Value(0.2)), add(h4_113734, Value(0.2)), TX(18272), Value(0.16)}; call(G.planks3_5899, undefined, t282441, uint32_t(6)); });
}
(void)({ const Value t282442 = p_113732; ({ const Value t282443[] = {listed({listed({Value(0.9), add(h4_113734, Value(0.1))}), listed({Value(1.6), add(h4_113734, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18273), Value(0.0)}; invoke(t282442, NM(254), SITE(186770), t282443, uint32_t(3)); }); });
return undefined;
}
// function 179633
Value w21940(const Call& c) { Globals& G = *now_; (void)c;     const Value t284319 = listOf(c[0]); Value n3_114204 = element(t284319, 0.0); Value y_114205 = element(t284319, 1.0); 
return glue({TX(18536), (truthy(y_114205) ? TX(2490) : TX(2)), TX(4865), ({ const Value t284320[] = {n3_114204}; call(G.h3_5999, undefined, t284320, uint32_t(1)); }), TX(53)});
}
// best 180170
Value w22039(const Call& c) { Globals& G = *now_; (void)c;     Value i_114365 = c[0]; 
return (truthy(get(G.S36_6039, NM(1847), SITE(189343))) ? null : ({ const Value t284897 = G.store4_4778; ({ const Value t284898[] = {({ const Value t284899[] = {i_114365}; call(G.bestKey_6045, undefined, t284899, uint32_t(1)); }), null}; invoke(t284897, NM(197), SITE(189342), t284898, uint32_t(2)); }); }));
}
// function 180810
Value w22085(const Call& c) { Globals& G = *now_; (void)c;     Value e_114453 = c[0]; 
if (truthy(({ const Value t285425 = ({ const Value t285421 = get(e_114453, NM(3658), SITE(189804)); ({ const Value t285422[] = {TX(18682)}; invoke(t285421, NM(3659), SITE(189805), t285422, uint32_t(1)); }); }); truthy(t285425) ? t285425 : Value((({ Value t285424 = ({ const Value t285423 = global(NM(576), SITE(189806)); invoke(t285423, NM(577), SITE(189807), nullptr, uint32_t(0)); }); (num(t285424) - num(G.tapped_6082)); }) < 50.0)); }))) {
return undefined;
}
Value to2_114454 = null; double d_114455 = 26.0;
for (Walk t285426(({ const Value t285427 = global(NM(5), SITE(189808)); ({ const Value t285428[] = {TX(18683)}; invoke(t285427, NM(2441), SITE(189809), t285428, uint32_t(1)); }); })); t285426.next();) { Value c2_114456 = t285426.now();
{
if (truthy(({ const Value t285429 = get(c2_114456, NM(1093), SITE(189810)); truthy(t285429) ? t285429 : get(c2_114456, NM(2458), SITE(189811)); }))) {
continue;
}
Value r_114457 = ({ const Value t285430 = c2_114456; invoke(t285430, NM(11), SITE(189812), nullptr, uint32_t(0)); }); double q2_114458 = ({ double t285437 = ({ double t285433 = ({ Value t285431 = get(r_114457, NM(12), SITE(189813)); (num(t285431) - num(get(e_114453, NM(2420), SITE(189814)))); }); Jmax(Jmax(t285433, 0.0), ({ Value t285432 = get(e_114453, NM(2420), SITE(189815)); (num(t285432) - num(get(r_114457, NM(327), SITE(189816)))); })); }); Jhypot(t285437, ({ double t285436 = ({ Value t285434 = get(r_114457, NM(13), SITE(189817)); (num(t285434) - num(get(e_114453, NM(2421), SITE(189818)))); }); Jmax(Jmax(t285436, 0.0), ({ Value t285435 = get(e_114453, NM(2421), SITE(189819)); (num(t285435) - num(get(r_114457, NM(1949), SITE(189820)))); })); })); });
if ((q2_114458 < d_114455)) {
{
(void)(d_114455 = q2_114458);
(void)(to2_114454 = c2_114456);
}
}
}
}
if (truthy(to2_114454)) {
{
(void)({ const Value t285438 = e_114453; invoke(t285438, NM(2424), SITE(189821), nullptr, uint32_t(0)); });
(void)({ const Value t285439 = to2_114454; ({ const Value t285440[] = {({ const Value t285441[] = {TX(4876), made(SHAPE(2977), {get(e_114453, NM(2425), SITE(189822)), get(e_114453, NM(2420), SITE(189823)), get(e_114453, NM(2421), SITE(189824)), get(e_114453, NM(2520), SITE(189825)), Value(true)})}; construct(global(NM(2524), SITE(189826)), t285441, uint32_t(2)); })}; invoke(t285439, NM(2526), SITE(189827), t285440, uint32_t(1)); }); });
}
}
return undefined;
}
// parkIt 180931
Value w22105(const Call& c) { Globals& G = *now_; (void)c;     Value stop2_114468 = c[0]; 
if (truthy(({ const Value t285489 = ({ const bool t285487 = (!equal(get(G.S36_6039, NM(1158), SITE(189901)), TX(2859)) || G.shut2_6054); t285487 ? Value(t285487) : get(get(G.S36_6039, NM(1072), SITE(189902)), NM(684), SITE(189903)); }); truthy(t285489) ? t285489 : Value(!truthy(({ const bool t285488 = equal(get(G.S36_6039, NM(348), SITE(189904)), TX(2859)); t285488 ? Value(t285488) : stop2_114468; }))); }))) {
return undefined;
}
if (truthy(({ const Value t285491 = stop2_114468; !truthy(t285491) ? t285491 : Value((less(get(get(G.host3_6020, NM(577), SITE(189905)), NM(2391), SITE(189906)), Value(0.0), 1) || (std::fabs(num(({ const Value t285490 = get(get(G.host3_6020, NM(577), SITE(189907)), NM(1907), SITE(189908)); truthy(t285490) ? t285490 : Value(0.0); }))) > 0.3))); }))) {
(void)({ const Value t285492 = G.host3_6020; ({ const Value t285493[] = {TX(4869)}; invoke(t285492, NM(2387), SITE(189909), t285493, uint32_t(1)); }); });
}
(void)(G.handSelf_6134 = true);
(void)(G.handOn_6131 = Value(true));
(void)(G.pulled_6136 = false);
(void)(G.heldIn_6151 = (truthy(stop2_114468) ? Value(0.0) : get(get(G.host3_6020, NM(577), SITE(189910)), NM(38), SITE(189911))));
(void)({ const Value t285494 = G.host3_6020; ({ const Value t285495[] = {TX(2804), made(SHAPE(1096), {Value(70.0), Value(1.0)})}; invoke(t285494, NM(2387), SITE(189912), t285495, uint32_t(2)); }); });
return undefined;
}
// off2 181103
Value w22129(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host3_6020, NM(577), SITE(190002)), NM(2391), SITE(190003)), Value(0.0), 1) && !less(get(get(G.host3_6020, NM(577), SITE(190004)), NM(1917), SITE(190005)), Value(0.0), 2)));
}
// function 181203
Value w22154(const Call& c) { Globals& G = *now_; (void)c;     Value v_114498 = c[0]; 
(void)(G.byDown_6122 = (truthy(v_114498) ? 0.0 : 1.0));
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
return undefined;
}
// press 182622
Value w22498(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_114874 = call(G.here2_6347, undefined, nullptr, uint32_t(0));
if (!truthy(c2_114874)) {
return ({ const Value t287373[] = {call(G.first2_6348, undefined, nullptr, uint32_t(0))}; call(G.point_6346, undefined, t287373, uint32_t(1)); });
}
(void)({ const Value t287374[] = {Value(function(w22499, "", 0, {c2_114874}, 2))}; call(G.keep3_6350, undefined, t287374, uint32_t(1)); });
return undefined;
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)w44, "townfolk.js:46 function"},
{(const void*)w90, "leafwork.js:17 function"},
{(const void*)w122, "mould.js:34 moveTo"},
{(const void*)f141, "germanykit.js:7 Y"}, {(const void*)w141, "germanykit.js:7 Y"},
{(const void*)f233, "germanydom.js:22 cathedral"},
{(const void*)f251, "alpsview.js:14 r"},
{(const void*)f256, "alpsview.js:26 church"},
{(const void*)f421, "road.js:48 code"},
{(const void*)w484, "road.js:262 function"},
{(const void*)w527, "carforms.js:393 function"},
{(const void*)f540, "bodylight.js:54 pic4"},
{(const void*)f561, "carart.js:1160 spline"}, {(const void*)w561, "carart.js:1160 spline"},
{(const void*)f694, "roadfine.js:35 mirror3"},
{(const void*)f726, "roadcars.js:148 over4"},
{(const void*)w826, "figure.js:210 rake"},
{(const void*)w838, "figure.js:211 sticks"},
{(const void*)w860, "figure.js:212 hat"},
{(const void*)f922, "fauna.js:196 on13"},
{(const void*)f963, "wildkin.js:94 iguana"}, {(const void*)w963, "wildkin.js:94 iguana"},
{(const void*)w1170, "stationlocal.js:58 function"},
{(const void*)g1255, "stationlocal.js:113 function"}, {(const void*)w1255, "stationlocal.js:113 function"},
{(const void*)w1312, "stationlocal.js:143 n"},
{(const void*)g1350, "stationlocal.js:173 function"}, {(const void*)w1350, "stationlocal.js:173 function"},
{(const void*)w1538, "stationrest.js:58 function"},
{(const void*)g1607, "stationmoonrest.js:35 function"}, {(const void*)w1607, "stationmoonrest.js:35 function"},
{(const void*)g1627, "stationmoonrest.js:42 function"}, {(const void*)w1627, "stationmoonrest.js:42 function"},
{(const void*)w1867, "shopwrecks.js:25 function"},
{(const void*)w1893, "roadcut.js:19 function"},
{(const void*)f2134, "roadview.js:400 mouth2"},
{(const void*)w2188, "roadview.js:493 function"},
{(const void*)f2224, "roadview.js:545 w2"},
{(const void*)w2231, "roadview.js:563 function"},
{(const void*)f2234, "roadview.js:567 lives"}, {(const void*)w2234, "roadview.js:567 lives"},
{(const void*)w2392, "roadview.js:215 time"},
{(const void*)w2436, "roadview.js:314 function"},
{(const void*)f2594, "nevadaview.js:317 house2"},
{(const void*)w2602, "nevadaview.js:334 function"},
{(const void*)w2768, "africalittles.js:104 function"},
{(const void*)f2853, "asiaview.js:89 lo"},
{(const void*)f2857, "asiaview.js:93 path4"},
{(const void*)f2882, "asiaview.js:135 path4"},
{(const void*)f2918, "asiaview.js:383 under14"},
{(const void*)f2971, "asiaplaces.js:122 rr2"}, {(const void*)w2971, "asiaplaces.js:122 rr2"},
{(const void*)f3031, "africaplaces.js:196 herder"},
{(const void*)f3039, "floridaview.js:67 r"},
{(const void*)f3059, "floridaview.js:117 at15"},
{(const void*)f3082, "floridaview.js:325 hotel2"}, {(const void*)w3082, "floridaview.js:325 hotel2"},
{(const void*)w3093, "floridaview.js:346 function"},
{(const void*)w3164, "moonlock.js:61 function"},
{(const void*)w3183, "moontown.js:143 function"},
{(const void*)f3370, "mooncity.js:232 nearGlass"},
{(const void*)f3383, "moonsky.js:9 bend2"}, {(const void*)w3383, "moonsky.js:9 bend2"},
{(const void*)f3483, "dreamview.js:43 el2"},
{(const void*)w3506, "dreamview.js:131 function"},
{(const void*)f3559, "japankit.js:183 mist3"},
{(const void*)w3605, "japantokyo.js:126 function"},
{(const void*)w3697, "japantowns.js:23 function"},
{(const void*)f3708, "japantowns.js:35 r"},
{(const void*)w3795, "stamps.js:66 function"},
{(const void*)w3856, "gorge.js:53 mantle"},
{(const void*)f3869, "gorge.js:72 r"},
{(const void*)f3902, "bridges.js:44 put7"},
{(const void*)w3970, "earth.js:84 function"},
{(const void*)f4061, "portal.js:33 tone3"},
{(const void*)f4087, "borewall.js:27 mid0"},
{(const void*)w4263, "form3.js:26 function"},
{(const void*)f4386, "form3.js:177 round14"},
{(const void*)f4435, "houses.js:35 up6"},
{(const void*)f4466, "lineup.js:19 gap"},
{(const void*)f4560, "meet.js:102 steam2"}, {(const void*)w4560, "meet.js:102 steam2"},
{(const void*)f4631, "cliffs.js:15 W9"},
{(const void*)f4635, "cliffs.js:18 G17"},
{(const void*)w4668, "skin.js:13 front"},
{(const void*)f4810, "solid.js:77 sheetOf2"},
{(const void*)f4853, "solid.js:108 P15"},
{(const void*)w4921, "traffic.js:56 function"},
{(const void*)w4938, "traffic.js:349 function"},
{(const void*)f4960, "traffic.js:624 monowheel"},
{(const void*)f5189, "builder.js:101 door4"}, {(const void*)w5189, "builder.js:101 door4"},
{(const void*)w5225, "builder.js:15 function"},
{(const void*)w5282, "builder.js:135 function"},
{(const void*)f5296, "story.js:566 hear2"}, {(const void*)w5296, "story.js:566 hear2"},
{(const void*)w5362, "career.js:350 function"},
{(const void*)w5368, "career.js:358 function"},
{(const void*)f5384, "career.js:375 slow5"},
{(const void*)w5403, "career.js:424 function"},
{(const void*)f5408, "career.js:433 offer"},
{(const void*)w5415, "career.js:466 function"},
{(const void*)w5536, "career.js:922 function"},
{(const void*)w5641, "shoprudy.js:41 function"},
{(const void*)f5730, "shopollie.js:64 at15"},
{(const void*)w5850, "shophome.js:52 function"},
{(const void*)f5911, "shopshed.js:10 v10"}, {(const void*)w5911, "shopshed.js:10 v10"},
{(const void*)w5937, "shopshed.js:130 function"},
{(const void*)w5980, "shopshed.js:193 function"},
{(const void*)w6024, "shopshed.js:240 fx"},
{(const void*)f6197, "shopacts.js:137 look4"}, {(const void*)w6197, "shopacts.js:137 look4"},
{(const void*)w6208, "shopacts.js:162 function"},
{(const void*)f6410, "main.js:315 screenful"}, {(const void*)w6410, "main.js:315 screenful"},
{(const void*)g6463, "main.js:723 begin3"}, {(const void*)w6463, "main.js:723 begin3"},
{(const void*)w6527, "draw.js:91 clear"},
{(const void*)f6628, "draw.js:283 wide4"},
{(const void*)f6634, "draw.js:287 pos"},
{(const void*)f6687, "dials2.js:15 wide4"},
{(const void*)f6852, "dials2.js:421 arc2"},
{(const void*)w7015, "dials.js:292 back"},
{(const void*)w7016, "dials.js:297 live"},
{(const void*)w7024, "dials.js:312 front"},
{(const void*)w7074, "dials.js:405 function"},
{(const void*)w7253, "clocks.js:211 function"},
{(const void*)f7303, "clocks.js:298 w"},
{(const void*)w7369, "ready.js:9 built"},
{(const void*)w7475, "peoples.js:39 wordAt"},
{(const void*)w7501, "flow.js:20 constructor"},
{(const void*)w7610, "germanyview.js:6 pen"},
{(const void*)w7847, "germanystation.js:83 function"},
{(const void*)f8015, "germanysights.js:83 tw"},
{(const void*)w8064, "germanysights.js:180 function"},
{(const void*)f8089, "germanyland.js:37 W9"},
{(const void*)w8170, "germanyregions.js:43 species"},
{(const void*)w8191, "germanylittles.js:24 coaltub"},
{(const void*)w8217, "germanylittles.js:74 tram"},
{(const void*)w8240, "germanylittles.js:109 roadworks"},
{(const void*)f8271, "road.js:7 r"}, {(const void*)w8271, "road.js:7 r"},
{(const void*)w8276, "road.js:228 snowAt"},
{(const void*)w8312, "loads.js:24 function"},
{(const void*)w8475, "roadcars.js:5 P3"},
{(const void*)w8527, "roadhorn.js:65 horn"},
{(const void*)w8726, "roadhand.js:94 way"},
{(const void*)w8759, "traffic.js:22 usual"},
{(const void*)w8760, "traffic.js:23 pace"},
{(const void*)w8875, "figure.js:53 pour"},
{(const void*)w8882, "figure.js:60 sitguitar"},
{(const void*)w8930, "figure.js:108 pushup"},
{(const void*)w8997, "wildkin.js:92 iguanaReady"},
{(const void*)g9130, "stationroom.js:50 keep"}, {(const void*)w9130, "stationroom.js:50 keep"},
{(const void*)w9202, "roadstop.js:111 r"},
{(const void*)w9207, "roadstop.js:121 function"},
{(const void*)w9242, "roadstop.js:185 pieces"},
{(const void*)w9291, "stationlocal.js:40 group2"},
{(const void*)w9317, "stationplays.js:15 breed"},
{(const void*)g9370, "stationplays.js:107 function"}, {(const void*)w9370, "stationplays.js:107 function"},
{(const void*)w9372, "stationplays.js:107 function"},
{(const void*)g9375, "stationplays.js:108 function"}, {(const void*)w9375, "stationplays.js:108 function"},
{(const void*)w9434, "stationlife.js:46 moved"},
{(const void*)w9511, "stationlife.js:149 outside"},
{(const void*)w9520, "stationlife.js:159 start"},
{(const void*)w9537, "stationlife.js:177 function"},
{(const void*)w9570, "stationlife.js:217 function"},
{(const void*)w9575, "stationlife.js:220 one"},
{(const void*)w9614, "stationlife.js:261 foldtable"},
{(const void*)w9692, "africabeasts.js:123 draw"},
{(const void*)w9918, "cloudpaint.js:24 dice3"},
{(const void*)w9953, "cloudpaint.js:163 function"},
{(const void*)w9957, "cloudpaint.js:167 function"},
{(const void*)w9962, "cloudpaint.js:175 deck"},
{(const void*)w9992, "clouds.js:129 get"},
{(const void*)w10059, "wild.js:10 when"},
{(const void*)w10153, "weatherview.js:32 begin"},
{(const void*)w10219, "shopthings.js:23 w"},
{(const void*)w10345, "shopwrecks.js:78 function"},
{(const void*)w10348, "shopwrecks.js:83 plan"},
{(const void*)w10451, "light.js:186 constructor"},
{(const void*)w10488, "roadview.js:93 seaShare"},
{(const void*)f10496, "roadview.js:116 seen2"},
{(const void*)w10512, "roadview.js:143 cactus"},
{(const void*)w10660, "alpsvillage.js:82 outside3"},
{(const void*)w10686, "alpsland.js:27 over6"},
{(const void*)w10695, "alpsland.js:36 has"},
{(const void*)w10708, "alpsland.js:70 function"},
{(const void*)w10721, "alpsregions.js:5 summer"},
{(const void*)w10724, "alpsregions.js:5 bath"},
{(const void*)w10751, "alpslittles.js:7 stall2"},
{(const void*)w10760, "alpslittles.js:25 washing"},
{(const void*)w11078, "nevadaregions.js:8 only2"},
{(const void*)w11148, "nevadasights.js:31 ironflower"},
{(const void*)w11156, "nevadasights.js:40 function"},
{(const void*)w11224, "nevadasights.js:119 granitecape"},
{(const void*)w11248, "nevadasights.js:146 function"},
{(const void*)w11257, "nevadasights.js:155 function"},
{(const void*)w11277, "nevadalittles.js:12 day7"},
{(const void*)w11327, "nevadalittles.js:78 showgirls"},
{(const void*)w11330, "nevadalittles.js:82 newlyweds"},
{(const void*)w11331, "nevadalittles.js:83 conjurer"},
{(const void*)w11434, "nevadacity.js:13 down"},
{(const void*)w11464, "nevadacity.js:84 outlets"},
{(const void*)w11470, "nevadacity.js:100 rimlodge"},
{(const void*)w11676, "africalittles.js:91 camp"},
{(const void*)w11684, "africalittles.js:98 function"},
{(const void*)w11742, "africaview.js:56 camping"},
{(const void*)w11871, "africamarket.js:46 function"},
{(const void*)w11900, "asiaview.js:18 glow3"},
{(const void*)w11925, "asiaview.js:50 taro"},
{(const void*)w11945, "asiaview.js:61 tusam"},
{(const void*)w11966, "asiaview.js:202 washing"},
{(const void*)w11975, "asiaview.js:219 function"},
{(const void*)w11992, "asiaview.js:266 express"},
{(const void*)w12186, "asiaplaces.js:252 seaglow"},
{(const void*)w12205, "africaplaces.js:24 function"},
{(const void*)w12220, "africaplaces.js:126 fishercots"},
{(const void*)w12316, "africa.js:8 function"},
{(const void*)w12361, "africa.js:111 dry"},
{(const void*)w12379, "africa.js:172 species"},
{(const void*)w12386, "asiabazaar.js:9 function"},
{(const void*)w12424, "asiabazaar.js:52 back"},
{(const void*)w12436, "asiabazaar.js:58 function"},
{(const void*)w12484, "asia.js:46 bank"},
{(const void*)w12748, "floridaplaces.js:158 function"},
{(const void*)w12757, "floridaplaces.js:165 function"},
{(const void*)w12836, "floridaplaces.js:240 function"},
{(const void*)w12927, "florida.js:18 plain5"},
{(const void*)w12982, "grains.js:4 fresh"},
{(const void*)f13062, "moonstamp.js:66 W9"},
{(const void*)w13143, "moontown.js:90 chess"},
{(const void*)w13248, "mooncity.js:244 set"},
{(const void*)w13260, "moonlockview.js:12 spanIn"},
{(const void*)w13438, "dreamview.js:188 iceblock"},
{(const void*)w13455, "dream.js:66 function"},
{(const void*)w13460, "japankit.js:10 pen6"},
{(const void*)w13513, "japankit.js:91 matsu"},
{(const void*)w13611, "japantowns.js:37 function"},
{(const void*)w13641, "japanplaces.js:31 drivingrange"},
{(const void*)w13646, "japanplaces.js:35 kannon"},
{(const void*)w13877, "japan.js:4 day16"},
{(const void*)w13901, "japan.js:30 softly2"},
{(const void*)w13914, "japan.js:77 species"},
{(const void*)w13916, "japan.js:83 species"},
{(const void*)w13976, "stamps.js:39 function"},
{(const void*)w14014, "gorge.js:63 held3"},
{(const void*)f14051, "roofs.js:17 tone3"},
{(const void*)w14101, "roofs.js:121 flanks2"},
{(const void*)f14136, "rails.js:34 D10"},
{(const void*)f14153, "rails.js:74 pt"},
{(const void*)w14292, "sites.js:157 reeds"},
{(const void*)w14364, "stop.js:10 tar4"},
{(const void*)w14375, "backs.js:4 own6"},
{(const void*)w14484, "moon.js:74 function"},
{(const void*)w14560, "moon.js:144 street"},
{(const void*)w14827, "skyline.js:5 asia"},
{(const void*)w14838, "wetland.js:6 function"},
{(const void*)w14848, "scene.js:25 stalls2"},
{(const void*)w14922, "scene.js:156 foot"},
{(const void*)w15063, "scene.js:282 up"},
{(const void*)f15163, "scene.js:415 u"}, {(const void*)w15163, "scene.js:415 u"},
{(const void*)w15232, "pen.js:23 function"},
{(const void*)w15309, "traffic.js:83 nose"},
{(const void*)w15492, "traffic.js:428 first"},
{(const void*)w15510, "traffic.js:465 back"},
{(const void*)w15513, "traffic.js:466 nose"},
{(const void*)w15601, "traffic.js:616 front"},
{(const void*)w15658, "eight.js:3 n2"},
{(const void*)w15818, "young.js:524 dash"},
{(const void*)w15911, "street.js:504 front"},
{(const void*)w15931, "icons.js:15 side4"},
{(const void*)w16025, "cars3.js:145 dash"},
{(const void*)w16275, "fleet.js:15 wears"},
{(const void*)w16510, "rear.js:12 beside4"},
{(const void*)w16567, "view.js:57 function"},
{(const void*)f16626, "view.js:163 front6"},
{(const void*)w16645, "room.js:11 curve4"},
{(const void*)w16679, "room.js:51 function"},
{(const void*)w16711, "street.js:17 door"},
{(const void*)w17054, "crash.js:9 rand"},
{(const void*)w17092, "crash.js:120 function"},
{(const void*)w17411, "surroundlife.js:8 work"},
{(const void*)w17551, "surroundlife.js:156 function"},
{(const void*)w17615, "surroundlife.js:210 function"},
{(const void*)w17636, "surround.js:35 function"},
{(const void*)w17642, "surround.js:41 function"},
{(const void*)w17853, "surround.js:288 function"},
{(const void*)w18030, "announcer.js:62 function"},
{(const void*)w18034, "announcer.js:64 function"},
{(const void*)w18159, "stage.js:122 function"},
{(const void*)w18189, "venue.js:16 step"},
{(const void*)w18206, "venue.js:52 open"},
{(const void*)w18214, "venue.js:57 tell"},
{(const void*)w18273, "venue.js:147 function"},
{(const void*)w18285, "venue.js:158 function"},
{(const void*)w18351, "tour.js:5 function"},
{(const void*)w18388, "tour.js:70 function"},
{(const void*)w18421, "tour.js:164 thirsty"},
{(const void*)w18463, "tour.js:235 function"},
{(const void*)w18577, "pad.js:30 no"},
{(const void*)w18582, "pad.js:33 axis"},
{(const void*)w18683, "story.js:127 tease"},
{(const void*)w18766, "story.js:276 lines"},
{(const void*)w18851, "story.js:419 lines"},
{(const void*)w19015, "career.js:286 score"},
{(const void*)w19153, "career.js:501 text"},
{(const void*)w19197, "career.js:557 function"},
{(const void*)w19327, "career.js:895 function"},
{(const void*)w19382, "career.js:996 line"},
{(const void*)w19416, "career.js:1009 function"},
{(const void*)w19451, "career.js:1029 function"},
{(const void*)w19675, "shopmarta.js:50 drawing"},
{(const void*)w19677, "shopmarta.js:50 function"},
{(const void*)w19683, "shopway.js:17 blow2"},
{(const void*)w19685, "shopway.js:18 cue"},
{(const void*)w19691, "shopway.js:24 until"},
{(const void*)w19764, "shopollie.js:45 face4"},
{(const void*)w19811, "shopollie.js:109 function"},
{(const void*)w19819, "shopollie.js:115 function"},
{(const void*)w19876, "shopollie.js:184 function"},
{(const void*)w19884, "shopollie.js:187 at"},
{(const void*)w19907, "shophome.js:1 answer"},
{(const void*)w19912, "shophome.js:1 host"},
{(const void*)w19970, "shopdrive.js:67 function"},
{(const void*)w19981, "shophome.js:6 fits2"},
{(const void*)w20036, "shophome.js:92 function"},
{(const void*)w20049, "shophome.js:98 function"},
{(const void*)w20177, "shopshed.js:94 loader"},
{(const void*)w20212, "shopshed.js:115 play"},
{(const void*)w20291, "shoplife.js:20 function"},
{(const void*)w20298, "shoplife.js:22 function"},
{(const void*)w20345, "shoplife.js:35 function"},
{(const void*)w20422, "shopvoice.js:33 set"},
{(const void*)w20526, "shop.js:56 h"},
{(const void*)w20531, "shop.js:57 function"},
{(const void*)w20585, "shop.js:112 function"},
{(const void*)w20648, "shopdeal.js:19 floor8"},
{(const void*)w20717, "shopbig.js:60 function"},
{(const void*)w20736, "shopfilm.js:35 constructor"},
{(const void*)w20749, "shopfilm.js:44 done"},
{(const void*)w20795, "firstplaces.js:73 function"},
{(const void*)w20868, "firstevening.js:32 function"},
{(const void*)w20891, "firstevening.js:76 engine"},
{(const void*)w20938, "firstevening.js:168 function"},
{(const void*)w20957, "firstevening.js:179 function"},
{(const void*)w21002, "tin.js:58 arm"},
{(const void*)w21115, "weekcard.js:58 function"},
{(const void*)w21163, "weekcard.js:110 back"},
{(const void*)w21178, "weekcard.js:119 function"},
{(const void*)w21239, "weekcard.js:157 live"},
{(const void*)w21256, "weekcard.js:173 back"},
{(const void*)w21270, "weekcard.js:180 doomshed"},
{(const void*)w21345, "storyart.js:37 function"},
{(const void*)w21354, "storyart.js:47 room6"},
{(const void*)w21426, "storyart.js:99 function"},
{(const void*)w21513, "storyart.js:140 back"},
{(const void*)w21522, "storyart.js:143 back"},
{(const void*)f21529, "storyart.js:145 at15"},
{(const void*)w21554, "storyart.js:171 clockhand"},
{(const void*)w21574, "storyart.js:180 back"},
{(const void*)w21611, "storyart.js:192 live"},
{(const void*)w21648, "storyart.js:206 cross"},
{(const void*)w21725, "storyart.js:231 function"},
{(const void*)w21940, "careerview.js:241 function"},
{(const void*)w22039, "main.js:109 best"},
{(const void*)w22085, "main.js:244 function"},
{(const void*)w22105, "main.js:267 parkIt"},
{(const void*)w22129, "main.js:286 off2"},
{(const void*)w22154, "main.js:297 function"},
{(const void*)w22498, "main.js:556 press"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
