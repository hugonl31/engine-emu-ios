#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_7601, Value ratios_7602, Value redline_7603, Value limiter_7604) { Globals& G = *now_; if (missing(limiter_7604)) limiter_7604 = Value(1.0); 
Value out10_7605 = Value(array()); double top3_7606 = (num(redline_7603) * Jmin((num(limiter_7604) * 0.975), 1.02));
{ double g_7607 = 0.0;
for (; ({ double t2 = (g_7607 + 1.0); less(Value(t2), lengthOf(ratios_7602, SITE(0)), 0); }); (g_7607 = (g_7607 + 1.0))) {
{
double step4_7608 = ({ Value t3 = element(ratios_7602, (g_7607 + 1.0)); (num(t3) / num(element(ratios_7602, g_7607))); });
double best2_7609 = 0.0;
{ double r_7610 = (num(redline_7603) * 0.5);
for (; (r_7610 < top3_7606); (void)(r_7610 = ({ double t4 = r_7610; (t4 + (num(redline_7603) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7601, NM(0), SITE(1)), get(dyno_7601, NM(1), SITE(2)), Value(r_7610)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7601, NM(0), SITE(3)), get(dyno_7601, NM(1), SITE(4)), Value((r_7610 * step4_7608))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7608)), 1); })) {
(void)(best2_7609 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7609); if (!truthy(t9)) { t9 = Value(r_7610); best2_7609 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7605; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7609; truthy(t12) ? t12 : top3_7606; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7605;
}
// function 8982
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7700 = truthy(c.fn->held_()[0]); const Value b_7699 = c.fn->held_()[1]; const Value a2_7698 = c.fn->held_()[2];  Value i_7701 = c[0]; 
return ({ const Value t167 = ({ const Value t159 = G.HARD_284; ({ const Value t160[] = {get(i_7701, NM(57), SITE(100))}; invoke(t159, NM(58), SITE(101), t160, uint32_t(1)); }); }); !truthy(t167) ? t167 : (all6_7700 ? Value((({ Value t161 = get(i_7701, NM(7), SITE(102)); less(t161, add(b_7699, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7701, NM(7), SITE(103)); add(t163, ({ const Value t162 = get(i_7701, NM(59), SITE(104)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(a2_7698) - 260.0)), 1); }))) : ({ const Value t165 = listed({a2_7698, b_7699}); ({ const Value t166[] = {Value(function(w13, "", 1, {i_7701}, 2))}; invoke(t165, NM(56), SITE(105), t166, uint32_t(1)); }); })); });
}
// at15 9042
Value f20(double x_7754, Value out10_7729) { 
Value q2_7755 = element(out10_7729, 0.0);
for (Walk t227(out10_7729); t227.next();) { Value o_7756 = t227.now();
if (less(get(o_7756, NM(7), SITE(146)), Value(x_7754), 2)) {
(void)(q2_7755 = o_7756);
}
}
return q2_7755;
}
// function 11394
Value w171(const Call& c) { (void)c;   const Value Y_8795 = c.fn->held_()[0];  Value d_8815 = c[0]; Value i_8816 = c[1]; 
return add(element(Y_8795, i_8816), d_8815);
}
// lane 12095
Value f185(Value K_8931) { Globals& G = *now_; 
if (truthy(get(K_8931, NM(346), SITE(1331)))) {
return get(K_8931, NM(346), SITE(1332));
}
const Value t2022 = K_8931; needObject(t2022); Value sky2_8932 = get(t2022, NM(347), SITE(1333)); Value here3_8933 = get(t2022, NM(151), SITE(1334)); Value L3_8934 = get(t2022, NM(192), SITE(1335)); Value box10_8935 = get(t2022, NM(113), SITE(1336)); Value right_8936 = get(t2022, NM(327), SITE(1337)); Value f3_8937 = get(t2022, NM(202), SITE(1338)); Value view10_8938 = get(t2022, NM(348), SITE(1339)); Value sunEl_8939 = get(t2022, NM(349), SITE(1340)); double w_8940 = (num(right_8936) - num(get(box10_8935, NM(7), SITE(1341)))); Value s2_8942 = ({ Value t2025 = get(sky2_8932, NM(292), SITE(1342)); f186(t2025, (0.8 * num(({ const Value t2023[] = {Value(({ Value t2024 = get(get(sky2_8932, NM(292), SITE(1343)), NM(350), SITE(1344)); (num(t2024) / G.RAD_519); })), Value((-0.6)), Value(1.0)}; call(G.ease_259, undefined, t2023, uint32_t(3)); }))), view10_8938, box10_8935, w_8940, f3_8937, K_8931, here3_8933); }); Value m3_8943 = ({ Value t2029 = get(sky2_8932, NM(351), SITE(1345)); f186(t2029, ({ double t2028 = ({ Value t2026 = get(get(sky2_8932, NM(351), SITE(1346)), NM(225), SITE(1347)); (num(t2026) * num(get(L3_8934, NM(352), SITE(1348)))); }); (t2028 * num(({ const Value t2027[] = {get(get(sky2_8932, NM(351), SITE(1349)), NM(350), SITE(1350)), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t2027, uint32_t(3)); }))); }), view10_8938, box10_8935, w_8940, f3_8937, K_8931, here3_8933); });
return ({ const Value t2030 = made(SHAPE(26), {s2_8942, m3_8943}); set(K_8931, NM(346), t2030, SITE(1351)); t2030; });
}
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
// X 14672
Value f258(double a2_9609, Value x_9586, Value m3_9588) { 
return add(x_9586, Value((a2_9609 * num(m3_9588))));
}
// ink2 16380
Value f277(Value q2_9796, double up6_9797, Value K_9772, Value L3_9781, double on13_9783) { if (missing(up6_9797)) up6_9797 = 0.7; 
return ({ const Value t3931 = K_9772; ({ const Value t3932[] = {({ const Value t3933 = K_9772; ({ const Value t3934[] = {({ const Value t3935 = L3_9781; ({ const Value t3936[] = {({ const Value t3937 = q2_9796; ({ const Value t3938[] = {Value(function(w278, "", 2, {}, 2))}; invoke(t3937, NM(16), SITE(2522), t3938, uint32_t(1)); }); })}; invoke(t3935, NM(297), SITE(2523), t3936, uint32_t(1)); }); }), ({ const Value t3939 = q2_9796; ({ const Value t3940[] = {Value(function(w279, "", 2, {Value(up6_9797)}, 2))}; invoke(t3939, NM(16), SITE(2524), t3940, uint32_t(1)); }); }), Value(on13_9783)}; invoke(t3933, NM(264), SITE(2525), t3934, uint32_t(3)); }); })}; invoke(t3931, NM(263), SITE(2526), t3932, uint32_t(1)); }); });
}
// r 18480
Value f313(Value n3_10053, Value K_10045, Value g_10049) { Globals& G = *now_; 
return ({ const Value t4457[] = {get(get(K_10045, NM(150), SITE(2847)), NM(137), SITE(2848)), add(Value(1750.0), n3_10053), g_10049}; call(G.hash_260, undefined, t4457, uint32_t(3)); });
}
Value w313(const Call& c) { (void)c; const Value K_10045 = c.fn->held_()[0]; const Value g_10049 = c.fn->held_()[1]; return Value(f313(c[0], K_10045, g_10049)); }
// function 20700
Value w370(const Call& c) { (void)c;   const Value high4_10205 = c.fn->held_()[0]; const double y_10434 = num(c.fn->held_()[1]); const Value humps_10203 = c.fn->held_()[2]; const double m3_10194 = num(c.fn->held_()[3]); const Value X_10192 = c.fn->held_()[4]; const Value E2_10200 = c.fn->held_()[5]; const Value H6_10198 = c.fn->held_()[6]; const Value G17_10199 = c.fn->held_()[7];  Value u_10436 = c[0]; 
return Value(std::fabs(num(element(f337(add(Value(y_10434), u_10436), humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 1.0))));
}
// cut3 20729
Value f374(Value a2_10447, Value b_10448, double v_10449, Value zones_10233) { 
return ({ const Value t5225 = zones_10233; ({ const Value t5226[] = {listed({a2_10447, Value(v_10449), b_10448})}; invoke(t5225, NM(2), SITE(3309), t5226, uint32_t(1)); }); });
}
// function 20742
Value w378(const Call& c) { (void)c;   const Value L3_10178 = c.fn->held_()[0];  Value x2_10458 = c[0]; 
return Value(less(x2_10458, L3_10178, 0));
}
// headingAt 20411
double f434(Value c2_10620, Box* seed2_10105) { Globals& G = *now_; 
return ({ double t5461 = (270.0 * G.RAD2_799); (t5461 + ({ double t5460 = ((num(({ const Value t5459[] = {seed2_10105->v, Value(41.0), get(c2_10620, NM(382), SITE(3498)), get(c2_10620, NM(141), SITE(3499))}; call(G.hash_260, undefined, t5459, uint32_t(4)); })) - 0.5) * 100.0); (t5460 * G.RAD2_799); })); });
}
// profile2 20982
Value f471(Value a2_10752, Value b_10753, Value n3_10754, Value height_10148, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { 
Value l_10755 = ({ const Value t5627[] = {add(n3_10754, Value(1.0))}; construct(global(NM(540), SITE(3660)), t5627, uint32_t(1)); });
{ double i_10756 = 0.0;
for (; less(Value(i_10756), n3_10754, 2); (i_10756 = (i_10756 + 1.0))) {
(void)({ double t5631 = i_10756; ({ const Value t5630 = f438(add(a2_10752, Value((({ double t5629 = (num(b_10753) - num(a2_10752)); (t5629 * i_10756); }) / num(n3_10754)))), find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); put(l_10755, Value(t5631), t5630); t5630; }); });
} }
return l_10755;
}
Value w471(const Call& c) { (void)c; const Value height_10148 = c.fn->held_()[0]; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f471(c[0], c[1], c[2], height_10148, find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// patch 22378
Value f519(Value f3_11148, double W9_11149, double H6_11150, double s2_11151, double x02_11152, Value high4_11153, Value to2_11154) { 
Value P15_11155 = ({ const Value t6118 = ({ const Value t6116 = get(f3_11148, NM(276), SITE(3943)); ({ const Value t6117[] = {Value(function(w520, "", 1, {}, 2))}; invoke(t6116, NM(53), SITE(3944), t6117, uint32_t(1)); }); }); ({ const Value t6119[] = {Value(function(w521, "", 1, {Value(x02_11152), Value(s2_11151), high4_11153}, 2))}; invoke(t6118, NM(16), SITE(3945), t6119, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_11155, SITE(3946)))) {
return undefined;
}
double r_11156 = Jmax(0.0, Jround(((num(get(f3_11148, NM(572), SITE(3947))) * s2_11151) / 2.0))); double m3_11157 = ((3.0 * r_11156) + 2.0); Value xs_11158 = ({ const Value t6121 = ({ const Value t6120 = P15_11155; invoke(t6120, NM(573), SITE(3948), nullptr, uint32_t(0)); }); ({ const Value t6122[] = {Value(function(w523, "", 1, {}, 2))}; invoke(t6121, NM(16), SITE(3949), t6122, uint32_t(1)); }); }); Value ys_11159 = ({ const Value t6124 = ({ const Value t6123 = P15_11155; invoke(t6123, NM(573), SITE(3950), nullptr, uint32_t(0)); }); ({ const Value t6125[] = {Value(function(w524, "", 1, {}, 2))}; invoke(t6124, NM(16), SITE(3951), t6125, uint32_t(1)); }); }); double X02_11160 = (std::floor(num(({ const Value t6126 = global(NM(14), SITE(3952)); ({ Arr* t6127 = array(1); spread(t6127, xs_11158); const Value t6127r = invoke(t6126, NM(252), SITE(3953), t6127->a, uint32_t(t6127->n)); keep(t6127); t6127r; }); }))) - m3_11157); double Y02_11161 = (std::floor(num(({ const Value t6128 = global(NM(14), SITE(3954)); ({ Arr* t6129 = array(1); spread(t6129, ys_11159); const Value t6129r = invoke(t6128, NM(252), SITE(3955), t6129->a, uint32_t(t6129->n)); keep(t6129); t6129r; }); }))) - m3_11157); double w_11162 = ((std::ceil(num(({ const Value t6130 = global(NM(14), SITE(3956)); ({ Arr* t6131 = array(1); spread(t6131, xs_11158); const Value t6131r = invoke(t6130, NM(251), SITE(3957), t6131->a, uint32_t(t6131->n)); keep(t6131); t6131r; }); }))) + m3_11157) - X02_11160); double h4_11163 = ((std::ceil(num(({ const Value t6132 = global(NM(14), SITE(3958)); ({ Arr* t6133 = array(1); spread(t6133, ys_11159); const Value t6133r = invoke(t6132, NM(251), SITE(3959), t6133->a, uint32_t(t6133->n)); keep(t6133); t6133r; }); }))) + m3_11157) - Y02_11161);
Value A3_11164 = ({ const Value t6134[] = {Value((w_11162 * h4_11163))}; construct(global(NM(540), SITE(3960)), t6134, uint32_t(1)); }); Value B13_11165 = ({ const Value t6135[] = {Value((w_11162 * h4_11163))}; construct(global(NM(540), SITE(3961)), t6135, uint32_t(1)); });
{ double y_11172 = 0.0;
for (; (y_11172 < h4_11163); (y_11172 = (y_11172 + 1.0))) {
{ double e_11173 = 0.0;
for (; (e_11173 < 4.0); (e_11173 = (e_11173 + 1.0))) {
{
double Y_11174 = ({ double t6138 = (Y02_11161 + y_11172); (t6138 + ((e_11173 + 0.5) / 4.0)); }); Value c2_11175 = Value(array());
for (Walk t6139(P15_11155); t6139.next();) { Value l_11176 = t6139.now();
{ double n3_11177 = 0.0;
for (; ({ double t6141 = n3_11177; less(Value(t6141), lengthOf(l_11176, SITE(3962)), 0); }); (n3_11177 = (n3_11177 + 1.0))) {
{
const Value t6142 = listOf(element(l_11176, n3_11177)); Value a2_11178 = element(t6142, 0.0); Value b_11179 = element(t6142, 1.0); const Value t6144 = listOf(element(l_11176, ({ double t6143 = (n3_11177 + 1.0); Jmod(t6143, num(lengthOf(l_11176, SITE(3963)))); }))); Value u_11180 = element(t6144, 0.0); Value v_11181 = element(t6144, 1.0);
if (({ bool t6145 = less(b_11179, Value(Y_11174), 1); !(t6145 == less(v_11181, Value(Y_11174), 1)); })) {
(void)({ const Value t6146 = c2_11175; ({ const Value t6147[] = {add(a2_11178, Value(({ double t6149 = ({ double t6148 = (num(u_11180) - num(a2_11178)); (t6148 * (Y_11174 - num(b_11179))); }); (t6149 / (num(v_11181) - num(b_11179))); })))}; invoke(t6146, NM(2), SITE(3964), t6147, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t6150 = c2_11175; ({ const Value t6151[] = {Value(function(w525, "", 2, {}, 2))}; invoke(t6150, NM(68), SITE(3965), t6151, uint32_t(1)); }); });
{ double n3_11184 = 0.0;
for (; ({ double t6153 = (n3_11184 + 1.0); less(Value(t6153), lengthOf(c2_11175, SITE(3966)), 0); }); (void)(n3_11184 = (n3_11184 + 2.0))) {
{
double a2_11185 = (num(element(c2_11175, n3_11184)) - X02_11160); double b_11186 = (num(element(c2_11175, (n3_11184 + 1.0))) - X02_11160);
{ double x_11187 = std::floor(a2_11185);
for (; ((x_11187 <= b_11186) && (x_11187 < w_11162)); (x_11187 = (x_11187 + 1.0))) {
if ((x_11187 >= 0.0)) {
(void)({ const Value t6155 = A3_11164; const Value t6156 = Value(({ double t6159 = (y_11172 * w_11162); (t6159 + x_11187); })); const Value t6157 = element(t6155, t6156); const Value t6158 = add(t6157, Value((0.25 * Jmax(0.0, ({ double t6160 = Jmin(b_11186, (x_11187 + 1.0)); (t6160 - Jmax(a2_11185, x_11187)); }))))); put(t6155, t6156, t6158); t6158; });
}
} }
}
} }
}
} }
} }
if (truthy(r_11156)) {
{ double p_11188 = 0.0;
for (; (p_11188 < 3.0); (p_11188 = (p_11188 + 1.0))) {
{
double q2_11189 = (1.0 / ((2.0 * r_11156) + 1.0));
{ double y_11191 = 0.0;
for (; (y_11191 < h4_11163); (y_11191 = (y_11191 + 1.0))) {
{
Value t2_11192 = Value(0.0);
{ double x_11193 = (-r_11156);
for (; (x_11193 < w_11162); (x_11193 = (x_11193 + 1.0))) {
{
if (((x_11193 + r_11156) < w_11162)) {
(void)(t2_11192 = ({ Value t6165 = t2_11192; add(t6165, element(A3_11164, (({ double t6164 = (y_11191 * w_11162); (t6164 + x_11193); }) + r_11156))); }));
}
if ((((x_11193 - r_11156) - 1.0) >= 0.0)) {
(void)(t2_11192 = Value(({ Value t6167 = t2_11192; (num(t6167) - num(element(A3_11164, ((({ double t6166 = (y_11191 * w_11162); (t6166 + x_11193); }) - r_11156) - 1.0)))); })));
}
if ((x_11193 >= 0.0)) {
(void)({ double t6170 = ({ double t6168 = (y_11191 * w_11162); (t6168 + x_11193); }); ({ const double t6169 = (num(t2_11192) * q2_11189); put(B13_11165, Value(t6170), Value(t6169)); t6169; }); });
}
}
} }
}
} }
Value t_11190 = ({ const Value t6171[] = {Value(w_11162)}; construct(global(NM(451), SITE(3967)), t6171, uint32_t(1)); });
{ double y_11194 = (-r_11156);
for (; (y_11194 < h4_11163); (y_11194 = (y_11194 + 1.0))) {
{
double a2_11195 = ((y_11194 + r_11156) * w_11162); double b_11196 = (((y_11194 - r_11156) - 1.0) * w_11162); double o_11197 = (y_11194 * w_11162);
if (((y_11194 + r_11156) < h4_11163)) {
{ double x_11198 = 0.0;
for (; (x_11198 < w_11162); (x_11198 = (x_11198 + 1.0))) {
(void)({ const Value t6174 = t_11190; const Value t6175 = Value(x_11198); const Value t6176 = element(t6174, t6175); const Value t6177 = add(t6176, element(B13_11165, (a2_11195 + x_11198))); put(t6174, t6175, t6177); t6177; });
} }
}
if ((((y_11194 - r_11156) - 1.0) >= 0.0)) {
{ double x_11199 = 0.0;
for (; (x_11199 < w_11162); (x_11199 = (x_11199 + 1.0))) {
(void)({ const Value t6179 = t_11190; const Value t6180 = Value(x_11199); const Value t6181 = element(t6179, t6180); const double t6182 = (num(t6181) - num(element(B13_11165, (b_11196 + x_11199)))); put(t6179, t6180, Value(t6182)); t6182; });
} }
}
if ((y_11194 >= 0.0)) {
{ double x_11200 = 0.0;
for (; (x_11200 < w_11162); (x_11200 = (x_11200 + 1.0))) {
(void)({ double t6185 = (o_11197 + x_11200); ({ const double t6184 = (num(element(t_11190, x_11200)) * q2_11189); put(A3_11164, Value(t6185), Value(t6184)); t6184; }); });
} }
}
}
} }
}
} }
}
{ double y_11201 = Jmax(0.0, (-Y02_11161));
for (; ((y_11201 < h4_11163) && ((y_11201 + Y02_11161) < H6_11150)); (y_11201 = (y_11201 + 1.0))) {
{ double x_11202 = Jmax(0.0, (-X02_11160));
for (; ((x_11202 < w_11162) && ((x_11202 + X02_11160) < W9_11149)); (x_11202 = (x_11202 + 1.0))) {
{
Value v_11203 = element(A3_11164, ({ double t6188 = (y_11201 * w_11162); (t6188 + x_11202); }));
if (less(v_11203, Value(0.002), 1)) {
{
double o_11204 = (({ double t6189 = ((y_11201 + Y02_11161) * W9_11149); (t6189 + x_11202); }) + X02_11160);
(void)({ const double t6191 = (1.0 - ({ double t6190 = (1.0 - num(element(to2_11154, o_11204))); (t6190 * (1.0 - (num(get(f3_11148, NM(164), SITE(3968))) * num(v_11203)))); })); put(to2_11154, Value(o_11204), Value(t6191)); t6191; });
}
}
}
} }
} }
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
// function 33455
Value w783(const Call& c) { (void)c;   const Value kit5_13193 = c.fn->held_()[0]; const Value o_13163 = c.fn->held_()[1]; const Value Lh_13202 = c.fn->held_()[2];   
return f794(kit5_13193, get(o_13163, NM(805), SITE(7780)), Lh_13202, true, undefined);
}
// mic 34057
Value w859(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t12003 = listed({listed({x_13335, Value((num(y_13336) - 0.06))}), listed({add(x_13335, Value(0.02)), add(y_13336, Value(0.05))})}); f796(t12003, 0.03, ({ const Value t12002[] = {TX(84)}; call(tint4_13327, undefined, t12002, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12004[] = {add(x_13335, Value(0.02)), add(y_13336, Value(0.08)), Value(0.035), ({ const Value t12005[] = {TX(90)}; call(tint4_13327, undefined, t12005, uint32_t(1)); })}; call(disc_13331, undefined, t12004, uint32_t(4)); });
return undefined;
}
// pan 34126
Value w876(const Call& c) { (void)c;   const Value tint4_13327 = c.fn->held_()[0]; const Value area5_13330 = c.fn->held_()[1]; const Value line9_13328 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value w_13325 = c.fn->held_()[4];   
(void)({ Value t12100 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f796(t12100, 0.025, ({ const Value t12099[] = {TX(90)}; call(tint4_13327, undefined, t12099, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ Value t12102 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f796(t12102, 0.025, ({ const Value t12101[] = {TX(90)}; call(tint4_13327, undefined, t12101, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
(void)({ const Value t12103[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t12104[] = {TX(754)}; call(tint4_13327, undefined, t12104, uint32_t(1)); })}; call(area5_13330, undefined, t12103, uint32_t(2)); });
return undefined;
}
// skis 34161
Value w886(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value it_13337 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
for (Walk t12151(listed({Value(0.0), Value(0.075)})); t12151.next();) { Value q2_13395 = t12151.now();
(void)({ Value t12153 = listed({listed({Value((num(x_13335) - 0.74)), add(add(y_13336, Value(0.02)), q2_13395)}), listed({add(x_13335, Value(0.8)), add(add(y_13336, Value(0.1)), q2_13395)}), listed({add(x_13335, Value(0.9)), add(add(y_13336, Value(0.16)), q2_13395)})}); f796(t12153, 0.035, (truthy(q2_13395) ? it_13337 : ({ const Value t12152[] = {TX(764)}; call(tint4_13327, undefined, t12152, uint32_t(1)); })), line9_13328, c2_13324, w_13325); });
}
(void)({ Value t12155 = listed({listed({Value((num(x_13335) - 0.5)), Value((num(y_13336) - 0.02))}), listed({add(x_13335, Value(0.66)), add(y_13336, Value(0.02))})}); f796(t12155, 0.016, ({ const Value t12154[] = {TX(765)}; call(tint4_13327, undefined, t12154, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// hump2 34917
Value f917(Value q2_13422, Box* c2_13416) { 
if ((!truthy(get(q2_13422, NM(63), SITE(8636))) && !truthy(get(q2_13422, NM(949), SITE(8637))))) {
return undefined;
}
(void)({ const Value t13103 = c2_13416->v; invoke(t13103, NM(180), SITE(8638), nullptr, uint32_t(0)); });
if (truthy(get(q2_13422, NM(63), SITE(8639)))) {
{
(void)({ const Value t13104 = c2_13416->v; ({ const Value t13105[] = {Value(0.16), Value(0.94)}; invoke(t13104, NM(187), SITE(8640), t13105, uint32_t(2)); }); });
(void)({ const Value t13106 = c2_13416->v; ({ const Value t13107[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t13106, NM(243), SITE(8641), t13107, uint32_t(4)); }); });
(void)({ const Value t13108 = c2_13416->v; ({ const Value t13109[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t13108, NM(243), SITE(8642), t13109, uint32_t(4)); }); });
(void)({ const Value t13110 = c2_13416->v; invoke(t13110, NM(185), SITE(8643), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13422, NM(949), SITE(8644)))) {
{
(void)({ const Value t13111 = c2_13416->v; ({ const Value t13112[] = {Value(0.4), Value(0.62)}; invoke(t13111, NM(187), SITE(8645), t13112, uint32_t(2)); }); });
(void)({ const Value t13113 = c2_13416->v; ({ const Value t13114[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t13113, NM(243), SITE(8646), t13114, uint32_t(4)); }); });
(void)({ const Value t13115 = c2_13416->v; invoke(t13115, NM(185), SITE(8647), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// person 37181
Value f980(Value c2_14284, Value x_14285, Value y_14286, Value m3_14287, Value o_14288) { Globals& G = *now_; if (missing(o_14288)) o_14288 = Value(object()); 
Value n3_14289 = ({ const Value t15686 = get(o_14288, NM(994), SITE(10238)); !t15686.none() ? t15686 : ({ const Value t15685[] = {o_14288}; call(G.own3_1311, undefined, t15685, uint32_t(1)); }); }); bool going2_14290 = ({ Value t15687 = get(o_14288, NM(142), SITE(10239)); !equal(t15687, ({ 0.0; undefined; })); }); Value has10_14291 = (({ Value t15690 = get(o_14288, NM(58), SITE(10242)); isIn(t15690, G.HAS_1310); }) ? ({ Value t15688 = G.HAS_1310; element(t15688, get(o_14288, NM(58), SITE(10240))); }) : ({ const Value t15689 = get(o_14288, NM(58), SITE(10241)); truthy(t15689) ? t15689 : ({ 0.0; undefined; }); })); Value q2_14292 = ({ Obj* t15691 = object(4); copyInto(t15691, o_14288); t15691->put(NM(58), has10_14291); t15691->put(NM(169), ((equal(get(o_14288, NM(58), SITE(10244)), TX(81)) || equal(get(o_14288, NM(58), SITE(10245)), TX(945))) ? ({ const Value t15692 = get(o_14288, NM(169), SITE(10243)); truthy(t15692) ? t15692 : TX(944); }) : ({ 0.0; undefined; }))); t15691->put(NM(154), ({ Value t15694 = ({ const Value t15693 = get(o_14288, NM(154), SITE(10246)); truthy(t15693) ? t15693 : Value(0.0); }); add(t15694, Value((num(n3_14289) * 0.37))); })); Value{t15691}; });
if ((equal(get(o_14288, NM(144), SITE(10247)), TX(71)) || going2_14290)) {
(void)({ const Value t15695 = TX(70); set(q2_14292, NM(144), t15695, SITE(10248)); t15695; });
} else {
if ((!truthy(get(o_14288, NM(144), SITE(10249))) || equal(get(o_14288, NM(144), SITE(10250)), TX(70)))) {
(void)({ const Value t15698 = (equal(get(o_14288, NM(58), SITE(10256)), TX(950)) ? TX(946) : (equal(get(o_14288, NM(58), SITE(10255)), TX(949)) ? TX(947) : (equal(get(o_14288, NM(58), SITE(10254)), TX(648)) ? TX(948) : (truthy(({ const Value t15697 = get(o_14288, NM(58), SITE(10252)); truthy(t15697) ? t15697 : get(o_14288, NM(170), SITE(10253)); })) ? TX(70) : ({ Value t15696 = G.IDLE_1309; element(t15696, Jmod(num(n3_14289), num(lengthOf(G.IDLE_1309, SITE(10251))))); }))))); set(q2_14292, NM(144), t15698, SITE(10257)); t15698; });
} else {
if ((equal(get(o_14288, NM(144), SITE(10258)), TX(951)) && equal(get(o_14288, NM(58), SITE(10259)), TX(952)))) {
(void)({ const Value t15699 = TX(953); set(q2_14292, NM(144), t15699, SITE(10260)); t15699; });
}
}
}
if (truthy(get(o_14288, NM(995), SITE(10261)))) {
(void)({ const Value t15701 = ({ const Value t15700 = listed({Value(0.08), Value(0.37)}); set(q2_14292, NM(800), t15700, SITE(10262)); t15700; }); set(q2_14292, NM(799), t15701, SITE(10263)); t15701; });
} else {
if (truthy(get(o_14288, NM(170), SITE(10264)))) {
(void)({ const Value t15702 = listed({Value(0.2), Value((-0.15))}); set(q2_14292, NM(799), t15702, SITE(10265)); t15702; });
} else {
if (truthy(get(o_14288, NM(219), SITE(10266)))) {
(void)({ const Value t15703 = listed({Value(0.48), Value((-0.12))}); set(q2_14292, NM(799), t15703, SITE(10267)); t15703; });
} else {
if (equal(get(o_14288, NM(58), SITE(10268)), TX(954))) {
(void)({ const Value t15704 = listed({Value(0.28), Value(0.2)}); set(q2_14292, NM(799), t15704, SITE(10269)); t15704; });
} else {
if ((equal(get(o_14288, NM(58), SITE(10270)), TX(648)) && going2_14290)) {
(void)({ const Value t15705 = listed({Value(0.3), Value(0.14)}); set(q2_14292, NM(799), t15705, SITE(10271)); t15705; });
}
}
}
}
}
(void)f763(c2_14284, x_14285, y_14286, m3_14287, q2_14292);
return undefined;
}
Value w980(const Call& c) { (void)c;  return Value(f980(c[0], c[1], c[2], c[3], c[4])); }
// side7 37796
Value f1002(double s3_14481, Value R5_14461, Value D10_14465) { Globals& G = *now_; 
Value e_14482 = Value(0.0);
for (Walk t16080(get(R5_14461, NM(299), SITE(10505))); t16080.next();) { const Value t16081 = listOf(t16080.now()); Value x2_14483 = element(t16081, 0.0); Value w_14484 = element(t16081, 2.0);
if (((s3_14481 < 0.0) ? less(x2_14483, D10_14465, 0) : less(add(x2_14483, w_14484), D10_14465, 1))) {
(void)(e_14482 = ({ const Value t16082[] = {e_14482, Value(((s3_14481 < 0.0) ? (num(D10_14465) - num(x2_14483)) : (num(add(x2_14483, w_14484)) - num(D10_14465))))}; call(G.max6_1389, undefined, t16082, uint32_t(2)); }));
}
}
return e_14482;
}
// function 38127
Value w1024(const Call& c) { Globals& G = *now_; (void)c;   const double light5_14588 = num(c.fn->held_()[0]);  Value v_14592 = c[0]; 
return ({ const Value t16567[] = {Value(255.0), Value((num(v_14592) * light5_14588))}; call(G.min6_1388, undefined, t16567, uint32_t(2)); });
}
// rows4 38131
Value f1025(Value V5_14593, Value x_14594, double y_14595, double w_14596, double h4_14597, double m3_14598, Value id_14599, Value tall2_14600, Value r_14521, Value heap5_14549) { Globals& G = *now_; if (missing(tall2_14600)) tall2_14600 = Value(0.0); 
{ double e_14601 = 0.0;
for (; (e_14601 < m3_14598); (e_14601 = (e_14601 + 1.0))) {
{
double y02_14602 = (y_14595 + ((e_14601 * h4_14597) / m3_14598));
Value u_14603 = add(x_14594, Value(0.04)); double k_14604 = 0.0; double col_14605 = double(i32((num(({ const Value t16569[] = {id_14599, Value(e_14601)}; call(r_14521, undefined, t16569, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t16570 = u_14603; less(t16570, Value((num(add(x_14594, Value(w_14596))) - 0.07)), 0); })) {
{
if ((Jmod(k_14604, 4.0) == 0.0)) {
(void)(col_14605 = double(i32((num(({ const Value t16571[] = {id_14599, Value(e_14601), Value(k_14604)}; call(r_14521, undefined, t16571, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_14606 = (truthy(tall2_14600) ? 0.085 : (0.1 + (0.12 * num(({ const Value t16572[] = {id_14599, Value(e_14601), Value(double(i32(k_14604) >> (u32(2.0) & 31))), Value(3.0)}; call(r_14521, undefined, t16572, uint32_t(4)); }))))); double t_14607 = ((h4_14597 / m3_14598) * (truthy(tall2_14600) ? 0.7 : (0.42 + (0.38 * num(({ const Value t16573[] = {id_14599, Value(e_14601), Value(double(i32(k_14604) >> (u32(2.0) & 31))), Value(4.0)}; call(r_14521, undefined, t16573, uint32_t(4)); }))))));
if (less(({ const Value t16574[] = {id_14599, Value(e_14601), Value(k_14604), Value(5.0)}; call(r_14521, undefined, t16574, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t16577 = col_14605; Value t16578 = u_14603; f1021(V5_14593, t16577, t16578, (y02_14602 + 0.03), (num(({ const Value t16575[] = {Value(g_14606), Value(({ double t16576 = (num(add(x_14594, Value(w_14596))) - 0.04); (t16576 - num(u_14603)); }))}; call(G.min6_1388, undefined, t16575, uint32_t(2)); })) - 0.015), t_14607, heap5_14549); });
}
(void)(u_14603 = add(u_14603, Value((g_14606 + 0.008))));
(k_14604 = (k_14604 + 1.0));
}
}
}
} }
return undefined;
}
// function 39709
Value w1107(const Call& c) { (void)c;   const Value near13_15053 = c.fn->held_()[0]; const Value i_15038 = c.fn->held_()[1];  Value X_15084 = c[0]; 
return add(f1099(X_15084, i_15038), Value(0.25));
}
// function 40260
Value w1158(const Call& c) { (void)c;   const Value S37_15334 = c.fn->held_()[0]; const Value o_15335 = c.fn->held_()[1];  Value i_15339 = c[0]; 
return ({ const Value t18278 = S37_15334; ({ const Value t18279[] = {TX(1019), null, made(SHAPE(233), {Value(({ double t18280 = (num(get(o_15335, NM(7), SITE(11824))) - 1.7); (t18280 - (num(i_15339) * 0.8)); })), Value(({ double t18281 = (num(get(S37_15334, NM(139), SITE(11825))) - 0.1); (t18281 + (num(i_15339) * 0.3)); })), ({ const Value t18282 = S37_15334; ({ const Value t18283[] = {Value(0.48), Value(0.56)}; invoke(t18282, NM(146), SITE(11826), t18283, uint32_t(2)); }); })})}; invoke(t18278, NM(1065), SITE(11827), t18279, uint32_t(3)); }); });
}
// function 40346
static Sleeper g1172(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15364 = c[0]; 
const Value t18438 = listOf(({ const Value t18437[] = {S37_15364, listed({TX(996), TX(1003), TX(40)}), Value(2.0)}; call(G.group2_1475, undefined, t18437, uint32_t(3)); })); Value a2_15365 = element(t18438, 0.0); Value b_15366 = element(t18438, 1.0);
(void)(co_await Each{({ const Value t18439 = S37_15364; ({ const Value t18440[] = {({ const Value t18441 = a2_15365; ({ const Value t18442[] = {add(get(S37_15364, NM(7), SITE(11924)), Value(0.5)), get(S37_15364, NM(139), SITE(11925))}; invoke(t18441, NM(1062), SITE(11926), t18442, uint32_t(2)); }); }), ({ const Value t18443 = b_15366; ({ const Value t18444[] = {Value((num(get(S37_15364, NM(7), SITE(11927))) - 0.5)), get(S37_15364, NM(139), SITE(11928))}; invoke(t18443, NM(1062), SITE(11929), t18444, uint32_t(2)); }); })}; invoke(t18439, NM(300), SITE(11930), t18440, uint32_t(2)); }); })});
(void)({ const double t18445 = (-1.0); set(a2_15365, NM(145), Value(t18445), SITE(11931)); t18445; });
(void)({ const double t18446 = 1.0; set(b_15366, NM(145), Value(t18446), SITE(11932)); t18446; });
(void)({ const Value t18447 = S37_15364; ({ const Value t18448[] = {TX(1263), Value((-20.0)), a2_15365}; invoke(t18447, NM(1048), SITE(11933), t18448, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18449 = S37_15364; ({ const Value t18450[] = {({ const Value t18451 = a2_15365; ({ const Value t18452[] = {TX(1267), Value(1.0), made(SHAPE(140), {TX(1025)})}; invoke(t18451, NM(1066), SITE(11934), t18452, uint32_t(3)); }); }), ({ const Value t18453 = b_15366; ({ const Value t18454[] = {TX(1267), Value(1.0), made(SHAPE(140), {TX(1025)})}; invoke(t18453, NM(1066), SITE(11935), t18454, uint32_t(3)); }); })}; invoke(t18449, NM(300), SITE(11936), t18450, uint32_t(2)); }); })});
{ double i_15367 = 0.0;
for (; (i_15367 < 4.0); (i_15367 = (i_15367 + 1.0))) {
{
(void)(co_await Each{({ const Value t18456 = S37_15364; ({ const Value t18457[] = {({ const Value t18458 = a2_15365; ({ const Value t18459[] = {(truthy(double(i32(i_15367) & i32(1.0))) ? TX(1056) : TX(998)), ({ const Value t18460 = S37_15364; ({ const Value t18461[] = {Value(3.0), Value(6.0)}; invoke(t18460, NM(146), SITE(11937), t18461, uint32_t(2)); }); }), made(SHAPE(140), {TX(1025)})}; invoke(t18458, NM(1066), SITE(11938), t18459, uint32_t(3)); }); }), ({ const Value t18462 = b_15366; ({ const Value t18463[] = {(truthy(double(i32(i_15367) & i32(1.0))) ? TX(998) : TX(67)), ({ const Value t18464 = S37_15364; ({ const Value t18465[] = {Value(3.0), Value(6.0)}; invoke(t18464, NM(146), SITE(11939), t18465, uint32_t(2)); }); }), made(SHAPE(140), {TX(1025)})}; invoke(t18462, NM(1066), SITE(11940), t18463, uint32_t(3)); }); })}; invoke(t18456, NM(300), SITE(11941), t18457, uint32_t(2)); }); })});
if (truthy(({ const Value t18466 = S37_15364; ({ const Value t18467[] = {Value(0.4)}; invoke(t18466, NM(254), SITE(11942), t18467, uint32_t(1)); }); }))) {
(void)({ const Value t18468 = S37_15364; ({ const Value t18469[] = {TX(1057), Value((-20.0)), a2_15365}; invoke(t18468, NM(1048), SITE(11943), t18469, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t18470 = a2_15365; ({ const Value t18471[] = {TX(998), Value(3.0), made(SHAPE(140), {TX(1025)})}; invoke(t18470, NM(1066), SITE(11944), t18471, uint32_t(3)); }); })});
(void)({ const Value t18472 = S37_15364; ({ const Value t18473[] = {TX(1268), Value((-20.0)), a2_15365}; invoke(t18472, NM(1048), SITE(11945), t18473, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18474 = S37_15364; ({ const Value t18475[] = {({ const Value t18476 = a2_15365; ({ const Value t18477[] = {Value(1.0)}; invoke(t18476, NM(581), SITE(11946), t18477, uint32_t(1)); }); }), ({ const Value t18478 = b_15366; ({ const Value t18479[] = {Value((-1.0))}; invoke(t18478, NM(581), SITE(11947), t18479, uint32_t(1)); }); })}; invoke(t18474, NM(300), SITE(11948), t18475, uint32_t(2)); }); })});
co_return undefined;
}
Value w1172(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1172(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40585
static Sleeper g1219(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15461 = c[0]; 
Value s2_15462 = ({ const Value t18943 = S37_15461; ({ const Value t18944[] = {TX(1317), null, made(SHAPE(246), {add(get(S37_15461, NM(7), SITE(12266)), Value(1.2)), get(S37_15461, NM(139), SITE(12267))})}; invoke(t18943, NM(1065), SITE(12268), t18944, uint32_t(3)); }); }); Value a2_15463 = ({ const Value t18945 = S37_15461; ({ const Value t18946[] = {TX(1008), TX(13)}; invoke(t18945, NM(1064), SITE(12269), t18946, uint32_t(2)); }); });
(void)({ const double t18947 = (-1.0); set(s2_15462, NM(145), Value(t18947), SITE(12270)); t18947; });
(void)(co_await Each{({ const Value t18948 = a2_15463; ({ const Value t18949[] = {get(S37_15461, NM(7), SITE(12271)), get(S37_15461, NM(139), SITE(12272))}; invoke(t18948, NM(1062), SITE(12273), t18949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18950 = S37_15461; ({ const Value t18951[] = {Value(0.5)}; invoke(t18950, NM(1001), SITE(12274), t18951, uint32_t(1)); }); })});
(void)({ const Value t18952 = S37_15461; ({ const Value t18953[] = {TX(1318), Value((-14.0)), a2_15463}; invoke(t18952, NM(1048), SITE(12275), t18953, uint32_t(3)); }); });
(void)({ const Value t18954 = TX(1282); set(a2_15463, NM(144), t18954, SITE(12276)); t18954; });
(void)(co_await Each{({ const Value t18955 = S37_15461; ({ const Value t18956[] = {Value(1.3)}; invoke(t18955, NM(1001), SITE(12277), t18956, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18957 = a2_15463; ({ const Value t18958[] = {Value((num(get(S37_15461, NM(7), SITE(12278))) - 1.6)), get(S37_15461, NM(139), SITE(12279)), made(SHAPE(240), {Value(true)})}; invoke(t18957, NM(1062), SITE(12280), t18958, uint32_t(3)); }); })});
(void)({ const double t18959 = 1.0; set(a2_15463, NM(145), Value(t18959), SITE(12281)); t18959; });
(void)(co_await Each{({ const Value t18960 = a2_15463; ({ const Value t18961[] = {TX(800), Value(2.0)}; invoke(t18960, NM(1066), SITE(12282), t18961, uint32_t(2)); }); })});
Value b_15464 = ({ const Value t18962 = S37_15461; ({ const Value t18963[] = {TX(1083), TX(9)}; invoke(t18962, NM(1064), SITE(12283), t18963, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18964 = b_15464; ({ const Value t18965[] = {add(get(S37_15461, NM(7), SITE(12284)), Value(2.3)), get(S37_15461, NM(139), SITE(12285))}; invoke(t18964, NM(1062), SITE(12286), t18965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18966 = b_15464; ({ const Value t18967[] = {TX(1112), Value(2.5), made(SHAPE(231), {Value((-1.0))})}; invoke(t18966, NM(1066), SITE(12287), t18967, uint32_t(3)); }); })});
(void)({ const bool t18968 = true; set(s2_15462, NM(1070), Value(t18968), SITE(12288)); t18968; });
(void)({ const Value t18969 = TX(1004); set(b_15464, NM(58), t18969, SITE(12289)); t18969; });
(void)(co_await Each{({ const Value t18970 = S37_15461; ({ const Value t18971[] = {({ const Value t18972 = b_15464; ({ const Value t18973[] = {TX(1086), Value(3.0)}; invoke(t18972, NM(1066), SITE(12290), t18973, uint32_t(2)); }); }), ({ const Value t18974 = a2_15463; ({ const Value t18975[] = {TX(1259), Value(3.0)}; invoke(t18974, NM(1066), SITE(12291), t18975, uint32_t(2)); }); })}; invoke(t18970, NM(300), SITE(12292), t18971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18976 = b_15464; ({ const Value t18977[] = {Value(1.0)}; invoke(t18976, NM(581), SITE(12293), t18977, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18978 = a2_15463; ({ const Value t18979[] = {TX(1010), Value(1.5)}; invoke(t18978, NM(1066), SITE(12294), t18979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18980 = a2_15463; ({ const Value t18981[] = {Value((-1.0))}; invoke(t18980, NM(581), SITE(12295), t18981, uint32_t(1)); }); })});
co_return undefined;
}
Value w1219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41619
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15816 = c[0]; 
Value l_15817 = ({ const Value t21288 = S37_15816; ({ const Value t21289[] = {TX(1456), get(S37_15816, NM(7), SITE(13830)), get(S37_15816, NM(139), SITE(13831))}; invoke(t21288, NM(684), SITE(13832), t21289, uint32_t(3)); }); }); Value a2_15818 = ({ const Value t21290 = S37_15816; ({ const Value t21291[] = {({ Obj* t21292 = object(6); copyInto(t21292, ({ const Value t21293 = S37_15816; ({ const Value t21294[] = {TX(1003)}; invoke(t21293, NM(696), SITE(13833), t21294, uint32_t(1)); }); })); t21292->put(NM(810), Value(0.0)); t21292->put(NM(104), Value(1.0)); t21292->put(NM(105), TX(89)); t21292->put(NM(92), TX(89)); t21292->put(NM(98), TX(89)); Value{t21292}; }), TX(13)}; invoke(t21290, NM(1064), SITE(13834), t21291, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21295 = a2_15818; ({ const Value t21296[] = {Value((num(get(S37_15816, NM(7), SITE(13835))) - 0.3)), get(S37_15816, NM(139), SITE(13836))}; invoke(t21295, NM(1062), SITE(13837), t21296, uint32_t(2)); }); })});
double t_15819 = 0.0;
while ((t_15819 < 1.0)) {
{
(void)(t_15819 = ({ double t21297 = t_15819; (t21297 + (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t21298 = (1.6 * t_15819); set(a2_15818, NM(664), Value(t21298), SITE(13838)); t21298; });
(void)({ const Value t21299 = TX(1252); set(a2_15818, NM(144), t21299, SITE(13839)); t21299; });
}
}
(void)({ const Value t21300 = TX(952); set(a2_15818, NM(58), t21300, SITE(13840)); t21300; });
{ double i_15820 = 0.0;
for (; (i_15820 < 4.0); (i_15820 = (i_15820 + 1.0))) {
(void)(co_await Each{({ const Value t21302 = a2_15818; ({ const Value t21303[] = {TX(1015), ({ const Value t21304 = S37_15816; ({ const Value t21305[] = {Value(4.0), Value(7.0)}; invoke(t21304, NM(146), SITE(13841), t21305, uint32_t(2)); }); }), made(SHAPE(281), {Value(1.0), Value(true)})}; invoke(t21302, NM(1066), SITE(13842), t21303, uint32_t(3)); }); })});
} }
if (truthy(({ const Value t21306 = S37_15816; ({ const Value t21307[] = {Value(0.5)}; invoke(t21306, NM(254), SITE(13843), t21307, uint32_t(1)); }); }))) {
{
Value b_15821 = ({ const Value t21308 = S37_15816; ({ const Value t21309[] = {TX(1314), add(get(S37_15816, NM(7), SITE(13844)), Value(0.6)), Value((num(get(S37_15816, NM(139), SITE(13845))) - 0.1))}; invoke(t21308, NM(684), SITE(13846), t21309, uint32_t(3)); }); });
(void)({ const Value t21310 = S37_15816; ({ const Value t21311[] = {TX(1299), Value((-12.0)), b_15821}; invoke(t21310, NM(1048), SITE(13847), t21311, uint32_t(3)); }); });
(void)({ const Value t21312 = S37_15816; ({ const Value t21313[] = {TX(1327), add(get(S37_15816, NM(7), SITE(13848)), Value(0.8)), Value((num(get(S37_15816, NM(139), SITE(13849))) - 0.1)), Value(120.0), made(SHAPE(245), {Value(0.7)})}; invoke(t21312, NM(1075), SITE(13850), t21313, uint32_t(5)); }); });
(void)({ const Value t21314 = ({ 0.0; undefined; }); set(a2_15818, NM(58), t21314, SITE(13851)); t21314; });
(void)(co_await Each{({ const Value t21315 = a2_15818; ({ const Value t21316[] = {TX(1259), Value(2.4), made(SHAPE(282), {Value(true)})}; invoke(t21315, NM(1066), SITE(13852), t21316, uint32_t(3)); }); })});
(void)({ const bool t21317 = true; set(b_15821, NM(1070), Value(t21317), SITE(13853)); t21317; });
}
}
(void)({ const Value t21318 = ({ 0.0; undefined; }); set(a2_15818, NM(58), t21318, SITE(13854)); t21318; });
while ((t_15819 > 0.0)) {
{
(void)(t_15819 = ({ double t21319 = t_15819; (t21319 - (num((co_await Rest{undefined})) / 3.0)); }));
(void)({ const double t21320 = Jmax(0.0, (1.6 * t_15819)); set(a2_15818, NM(664), Value(t21320), SITE(13855)); t21320; });
}
}
(void)({ const double t21321 = 0.0; set(a2_15818, NM(664), Value(t21321), SITE(13856)); t21321; });
(void)(co_await Each{({ const Value t21322 = a2_15818; ({ const Value t21323[] = {TX(1086), Value(3.0)}; invoke(t21322, NM(1066), SITE(13857), t21323, uint32_t(2)); }); })});
(void)({ const bool t21324 = true; set(l_15817, NM(1070), Value(t21324), SITE(13858)); t21324; });
(void)(co_await Each{({ const Value t21325 = a2_15818; ({ const Value t21326[] = {Value((-1.0))}; invoke(t21325, NM(581), SITE(13859), t21326, uint32_t(1)); }); })});
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42127
static Sleeper g1439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15942 = c[0]; 
Value a2_15943 = ({ const Value t22269 = S37_15942; ({ const Value t22270[] = {TX(1012), TX(13)}; invoke(t22269, NM(1064), SITE(14527), t22270, uint32_t(2)); }); }); Value b_15944 = ({ const Value t22271 = S37_15942; ({ const Value t22272[] = {({ const Value t22273 = S37_15942; ({ const Value t22274[] = {TX(996), TX(1275)}; invoke(t22273, NM(1063), SITE(14528), t22274, uint32_t(2)); }); }), TX(9)}; invoke(t22271, NM(1064), SITE(14529), t22272, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22275 = S37_15942; ({ const Value t22276[] = {({ const Value t22277 = a2_15943; ({ const Value t22278[] = {Value((num(get(S37_15942, NM(7), SITE(14530))) - 0.6)), get(S37_15942, NM(139), SITE(14531))}; invoke(t22277, NM(1062), SITE(14532), t22278, uint32_t(2)); }); }), ({ const Value t22279 = b_15944; ({ const Value t22280[] = {add(get(S37_15942, NM(7), SITE(14533)), Value(0.6)), get(S37_15942, NM(139), SITE(14534))}; invoke(t22279, NM(1062), SITE(14535), t22280, uint32_t(2)); }); })}; invoke(t22275, NM(300), SITE(14536), t22276, uint32_t(2)); }); })});
(void)({ const Value t22281 = S37_15942; ({ const Value t22282[] = {TX(1256), Value((-12.0)), a2_15943}; invoke(t22281, NM(1048), SITE(14537), t22282, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22283 = S37_15942; ({ const Value t22284[] = {({ const Value t22285 = a2_15943; ({ const Value t22286[] = {TX(1256), Value(4.0)}; invoke(t22285, NM(1066), SITE(14538), t22286, uint32_t(2)); }); }), ({ const Value t22287 = b_15944; ({ const Value t22288[] = {TX(1256), Value(4.0)}; invoke(t22287, NM(1066), SITE(14539), t22288, uint32_t(2)); }); })}; invoke(t22283, NM(300), SITE(14540), t22284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22289 = S37_15942; ({ const Value t22290[] = {({ const Value t22291 = a2_15943; ({ const Value t22292[] = {TX(1478), Value(1.0)}; invoke(t22291, NM(1066), SITE(14541), t22292, uint32_t(2)); }); }), ({ const Value t22293 = b_15944; ({ const Value t22294[] = {TX(1259), Value(1.0)}; invoke(t22293, NM(1066), SITE(14542), t22294, uint32_t(2)); }); })}; invoke(t22289, NM(300), SITE(14543), t22290, uint32_t(2)); }); })});
{ double i_15946 = 0.0;
for (; (i_15946 < 3.0); (i_15946 = (i_15946 + 1.0))) {
{
(void)(co_await Each{({ const Value t22296 = S37_15942; ({ const Value t22297[] = {({ const Value t22298 = a2_15943; ({ const Value t22299[] = {(truthy(double(i32(i_15946) & i32(1.0))) ? TX(212) : TX(1479)), Value(1.1)}; invoke(t22298, NM(1066), SITE(14544), t22299, uint32_t(2)); }); }), ({ const Value t22300 = b_15944; ({ const Value t22301[] = {(truthy(double(i32(i_15946) & i32(1.0))) ? TX(1479) : TX(212)), Value(1.1)}; invoke(t22300, NM(1066), SITE(14545), t22301, uint32_t(2)); }); })}; invoke(t22296, NM(300), SITE(14546), t22297, uint32_t(2)); }); })});
(void)({ const Value t22302 = S37_15942; ({ const Value t22303[] = {TX(1316), Value((-12.0)), a2_15943}; invoke(t22302, NM(1048), SITE(14547), t22303, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t22304 = S37_15942; ({ const Value t22305[] = {({ const Value t22306 = a2_15943; ({ const Value t22307[] = {TX(1337), Value(2.0)}; invoke(t22306, NM(1066), SITE(14548), t22307, uint32_t(2)); }); }), ({ const Value t22308 = b_15944; ({ const Value t22309[] = {TX(1337), Value(2.0)}; invoke(t22308, NM(1066), SITE(14549), t22309, uint32_t(2)); }); })}; invoke(t22304, NM(300), SITE(14550), t22305, uint32_t(2)); }); })});
Value w_15945 = ({ const Value t22310 = S37_15942; ({ const Value t22311[] = {TX(995), TX(9)}; invoke(t22310, NM(1064), SITE(14551), t22311, uint32_t(2)); }); });
(void)({ const Value t22312 = TX(1314); set(w_15945, NM(58), t22312, SITE(14552)); t22312; });
(void)(co_await Each{({ const Value t22313 = w_15945; ({ const Value t22314[] = {add(get(S37_15942, NM(7), SITE(14553)), Value(1.8)), get(S37_15942, NM(139), SITE(14554)), made(SHAPE(229), {Value(1.8)})}; invoke(t22313, NM(1062), SITE(14555), t22314, uint32_t(3)); }); })});
(void)({ const double t22315 = (-1.0); set(w_15945, NM(145), Value(t22315), SITE(14556)); t22315; });
(void)({ const Value t22316 = S37_15942; ({ const Value t22317[] = {TX(66), add(get(S37_15942, NM(7), SITE(14557)), Value(1.3)), Value((num(get(S37_15942, NM(139), SITE(14558))) - 0.1)), made(SHAPE(231), {Value((-1.0))})}; invoke(t22316, NM(684), SITE(14559), t22317, uint32_t(4)); }); });
(void)({ const Value t22318 = S37_15942; ({ const Value t22319[] = {TX(1315), Value((-8.0)), w_15945}; invoke(t22318, NM(1048), SITE(14560), t22319, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22320 = w_15945; ({ const Value t22321[] = {TX(1267), Value(1.0)}; invoke(t22320, NM(1066), SITE(14561), t22321, uint32_t(2)); }); })});
(void)({ const Value t22322 = S37_15942; ({ const Value t22323[] = {TX(1327), get(S37_15942, NM(7), SITE(14562)), get(S37_15942, NM(139), SITE(14563)), Value(120.0), made(SHAPE(245), {Value(0.9)})}; invoke(t22322, NM(1075), SITE(14564), t22323, uint32_t(5)); }); });
(void)({ const Value t22325 = ({ const Value t22324 = TX(955); set(b_15944, NM(144), t22324, SITE(14565)); t22324; }); set(a2_15943, NM(144), t22325, SITE(14566)); t22325; });
(void)(co_await Each{({ const Value t22326 = w_15945; ({ const Value t22327[] = {TX(1256), Value(4.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t22326, NM(1066), SITE(14567), t22327, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22328 = S37_15942; ({ const Value t22329[] = {({ const Value t22330 = a2_15943; ({ const Value t22331[] = {TX(1031), Value(2.0)}; invoke(t22330, NM(1066), SITE(14568), t22331, uint32_t(2)); }); }), ({ const Value t22332 = b_15944; ({ const Value t22333[] = {TX(1031), Value(2.0)}; invoke(t22332, NM(1066), SITE(14569), t22333, uint32_t(2)); }); })}; invoke(t22328, NM(300), SITE(14570), t22329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22334 = S37_15942; ({ const Value t22335[] = {({ const Value t22336 = a2_15943; ({ const Value t22337[] = {TX(1442), Value(2.0)}; invoke(t22336, NM(1066), SITE(14571), t22337, uint32_t(2)); }); }), ({ const Value t22338 = b_15944; ({ const Value t22339[] = {TX(1442), Value(2.0)}; invoke(t22338, NM(1066), SITE(14572), t22339, uint32_t(2)); }); })}; invoke(t22334, NM(300), SITE(14573), t22335, uint32_t(2)); }); })});
(void)({ const Value t22340 = S37_15942; ({ const Value t22341[] = {TX(1057), Value((-16.0)), b_15944}; invoke(t22340, NM(1048), SITE(14574), t22341, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22342 = S37_15942; ({ const Value t22343[] = {({ const Value t22344 = a2_15943; ({ const Value t22345[] = {Value((-1.0))}; invoke(t22344, NM(581), SITE(14575), t22345, uint32_t(1)); }); }), ({ const Value t22346 = b_15944; ({ const Value t22347[] = {Value(1.0)}; invoke(t22346, NM(581), SITE(14576), t22347, uint32_t(1)); }); }), ({ const Value t22348 = w_15945; ({ const Value t22349[] = {Value(1.0)}; invoke(t22348, NM(581), SITE(14577), t22349, uint32_t(1)); }); })}; invoke(t22342, NM(300), SITE(14578), t22343, uint32_t(3)); }); })});
co_return undefined;
}
Value w1439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43416
static Sleeper g1589(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16340 = c[0]; 
Value o_16341 = ({ const Value t24964 = S37_16340; ({ const Value t24965[] = {({ const Value t24966 = S37_16340; ({ const Value t24967[] = {TX(1042), TX(996), TX(1045)}; invoke(t24966, NM(1063), SITE(16310), t24967, uint32_t(3)); }); }), TX(13)}; invoke(t24964, NM(1064), SITE(16311), t24965, uint32_t(2)); }); }); Value d_16342 = ({ const Value t24968 = S37_16340; ({ const Value t24969[] = {({ const Value t24970 = S37_16340; ({ const Value t24971[] = {TX(1288), TX(1465), TX(1598)}; invoke(t24970, NM(1063), SITE(16312), t24971, uint32_t(3)); }); }), o_16341, made(SHAPE(232), {Value(false)})}; invoke(t24968, NM(1065), SITE(16313), t24969, uint32_t(3)); }); }); Value b_16343 = ({ const Value t24972 = S37_16340; ({ const Value t24973[] = {TX(1277), Value(0.0), Value((num(get(S37_16340, NM(139), SITE(16314))) - 0.04)), made(SHAPE(238), {TX(1294)})}; invoke(t24972, NM(684), SITE(16315), t24973, uint32_t(4)); }); });
(void)({ const bool t24974 = true; set(b_16343, NM(1093), Value(t24974), SITE(16316)); t24974; });
(void)(co_await Each{({ const Value t24975 = o_16341; ({ const Value t24976[] = {Value((num(get(S37_16340, NM(7), SITE(16317))) - 3.0)), get(S37_16340, NM(139), SITE(16318)), G.slow2_1487}; invoke(t24975, NM(1062), SITE(16319), t24976, uint32_t(3)); }); })});
(void)({ const double t24977 = 1.0; set(o_16341, NM(145), Value(t24977), SITE(16320)); t24977; });
{ double i_16344 = 0.0;
for (; ({ double t24981 = i_16344; less(Value(t24981), ({ const Value t24979 = S37_16340; ({ const Value t24980[] = {Value(2.0), Value(3.0)}; invoke(t24979, NM(1063), SITE(16321), t24980, uint32_t(2)); }); }), 0); }); (i_16344 = (i_16344 + 1.0))) {
{
(void)({ const Value t24982 = add(get(o_16341, NM(7), SITE(16322)), Value(0.3)); set(b_16343, NM(7), t24982, SITE(16323)); t24982; });
(void)({ const double t24983 = 1.1; set(b_16343, NM(664), Value(t24983), SITE(16324)); t24983; });
(void)({ const bool t24984 = false; set(b_16343, NM(1093), Value(t24984), SITE(16325)); t24984; });
Value to2_16345 = ({ Value t24987 = get(S37_16340, NM(7), SITE(16326)); add(t24987, ({ const Value t24985 = S37_16340; ({ const Value t24986[] = {Value(1.6), Value(3.2)}; invoke(t24985, NM(146), SITE(16327), t24986, uint32_t(2)); }); })); }); Value high4_16346 = ({ const Value t24988 = S37_16340; ({ const Value t24989[] = {Value(1.6), Value(2.6)}; invoke(t24988, NM(146), SITE(16328), t24989, uint32_t(2)); }); });
(void)({ const bool t24990 = true; set(d_16342, NM(1067), Value(t24990), SITE(16329)); t24990; });
(void)(co_await Each{({ const Value t24991 = o_16341; ({ const Value t24992[] = {TX(1267), Value(0.5)}; invoke(t24991, NM(1066), SITE(16330), t24992, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24993 = S37_16340; ({ const Value t24994[] = {({ const Value t24995[] = {S37_16340, b_16343, to2_16345, Value(0.0), high4_16346}; call(G.lob_6622, undefined, t24995, uint32_t(5)); }), ({ const Value t24996 = d_16342; ({ const Value t24997[] = {Value((num(to2_16345) - 1.0)), Value((num(get(S37_16340, NM(139), SITE(16331))) - 0.1)), made(SHAPE(229), {Value(Jmax(1.2, ({ double t24999 = (num(to2_16345) - num(get(d_16342, NM(7), SITE(16332)))); (t24999 / num(({ const Value t24998[] = {Value(1.1), Value(0.0), high4_16346}; call(G.flight_1490, undefined, t24998, uint32_t(3)); }))); })))})}; invoke(t24996, NM(1062), SITE(16333), t24997, uint32_t(3)); }); })}; invoke(t24993, NM(300), SITE(16334), t24994, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25000 = d_16342; ({ const Value t25001[] = {Value((num(to2_16345) - 0.3)), Value((num(get(S37_16340, NM(139), SITE(16335))) - 0.1))}; invoke(t25000, NM(1062), SITE(16336), t25001, uint32_t(2)); }); })});
(void)({ const double t25002 = 0.9; set(d_16342, NM(916), Value(t25002), SITE(16337)); t25002; });
(void)(co_await Each{({ const Value t25003 = S37_16340; ({ const Value t25004[] = {Value(0.6)}; invoke(t25003, NM(1001), SITE(16338), t25004, uint32_t(1)); }); })});
(void)({ const double t25005 = 0.0; set(d_16342, NM(916), Value(t25005), SITE(16339)); t25005; });
(void)({ const bool t25006 = true; set(b_16343, NM(1093), Value(t25006), SITE(16340)); t25006; });
(void)(co_await Each{({ const Value t25007 = d_16342; ({ const Value t25008[] = {add(get(o_16341, NM(7), SITE(16341)), Value(0.7)), Value((num(get(S37_16340, NM(139), SITE(16342))) - 0.1)), made(SHAPE(229), {Value(2.4)})}; invoke(t25007, NM(1062), SITE(16343), t25008, uint32_t(3)); }); })});
(void)({ const double t25009 = (-1.0); set(d_16342, NM(145), Value(t25009), SITE(16344)); t25009; });
(void)(co_await Each{({ const Value t25010 = o_16341; ({ const Value t25011[] = {TX(1112), Value(1.6)}; invoke(t25010, NM(1066), SITE(16345), t25011, uint32_t(2)); }); })});
}
} }
(void)({ const bool t25012 = true; set(b_16343, NM(1070), Value(t25012), SITE(16346)); t25012; });
(void)({ const bool t25013 = false; set(d_16342, NM(1067), Value(t25013), SITE(16347)); t25013; });
(void)(co_await Each{({ const Value t25014 = o_16341; ({ const Value t25015[] = {Value((-1.0)), G.slow2_1487}; invoke(t25014, NM(581), SITE(16348), t25015, uint32_t(2)); }); })});
co_return undefined;
}
Value w1589(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1589(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wash 43980
static Sleeper g1643(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16512 = c[0]; Value a2_16513 = c[1]; Value car3_16514 = c[2]; 
(void)(co_await Each{({ const Value t26078 = a2_16513; ({ const Value t26079[] = {TX(1015), ({ const Value t26080 = S37_16512; ({ const Value t26081[] = {Value(4.0), Value(9.0)}; invoke(t26080, NM(146), SITE(17036), t26081, uint32_t(2)); }); }), made(SHAPE(257), {TX(1030), Value(1.0)})}; invoke(t26078, NM(1066), SITE(17037), t26079, uint32_t(3)); }); })});
(void)({ const Value t26082 = S37_16512; ({ const Value t26083[] = {TX(1030), Value((-24.0)), a2_16513}; invoke(t26082, NM(1048), SITE(17038), t26083, uint32_t(3)); }); });
if (truthy(({ const Value t26084 = S37_16512; ({ const Value t26085[] = {Value(0.5)}; invoke(t26084, NM(254), SITE(17039), t26085, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26086 = a2_16513; ({ const Value t26087[] = {TX(212), Value(3.0), made(SHAPE(140), {TX(1104)})}; invoke(t26086, NM(1066), SITE(17040), t26087, uint32_t(3)); }); })});
}
if (truthy(({ const Value t26088 = S37_16512; ({ const Value t26089[] = {Value(0.3)}; invoke(t26088, NM(254), SITE(17041), t26089, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26090 = a2_16513; ({ const Value t26091[] = {TX(1086), Value(2.0)}; invoke(t26090, NM(1066), SITE(17042), t26091, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1643(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1643(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 51277
Value w1828(const Call& c) { (void)c;   const Value z_17972 = c.fn->held_()[0]; const Value f3_17865 = c.fn->held_()[1]; const Value dz_17866 = c.fn->held_()[2]; const Value r_17967 = c.fn->held_()[3]; const double id_17991 = num(c.fn->held_()[4]); const double seed2_17992 = num(c.fn->held_()[5]); const Value stay_17879 = c.fn->held_()[6]; const Value X_17989 = c.fn->held_()[7]; const double m3_17973 = num(c.fn->held_()[8]); const Value carX_17872 = c.fn->held_()[9]; const double at15_17986 = num(c.fn->held_()[10]); const double dr_17977 = num(c.fn->held_()[11]); const Value s2_17867 = c.fn->held_()[12]; const double come_17990 = num(c.fn->held_()[13]); const Value yh_17864 = c.fn->held_()[14]; const Value box10_17861 = c.fn->held_()[15]; const double soon2_17884 = num(c.fn->held_()[16]); const Value right_17862 = c.fn->held_()[17]; const Value here3_17870 = c.fn->held_()[18]; const double clear2_17877 = num(c.fn->held_()[19]); const Value L3_17860 = c.fn->held_()[20]; const Value H6_17873 = c.fn->held_()[21]; const Value K_17858 = c.fn->held_()[22]; const Value cx_17875 = c.fn->held_()[23]; const Value rain2_17878 = c.fn->held_()[24]; Box* SPOT2_17893 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17888 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17869 = c.fn->held_()[27]; const Value c2_17859 = c.fn->held_()[28];  Value q2_18011 = c[0]; Value n3_18012 = c[1]; 
if (less(element(q2_18011, 2.0), Value(0.0), 2)) {
(void)f1826(q2_18011, n3_18012, z_17972, f3_17865, dz_17866, r_17967, id_17991, seed2_17992, stay_17879, X_17989, m3_17973, carX_17872, at15_17986, dr_17977, s2_17867, come_17990, yh_17864, box10_17861, soon2_17884, right_17862, here3_17870, clear2_17877, L3_17860, H6_17873, K_17858, cx_17875, rain2_17878, SPOT2_17893, drawn2_17888, time_17869, c2_17859);
}
return undefined;
}
// starSide 55076
Value f1873(Value p_18354, Value s2_18355) { Globals& G = *now_; if (missing(s2_18355)) s2_18355 = Value(object()); 
Value hot3_18356 = ({ const Value t30620 = get(s2_18355, NM(88), SITE(20026)); truthy(t30620) ? t30620 : Value(0.0); });
(void)({ const Value t30621 = p_18354; ({ const Value t30622[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1765), G.INK5_1829, Value(0.06)}; invoke(t30621, NM(158), SITE(20027), t30622, uint32_t(7)); }); });
(void)({ const Value t30623 = p_18354; ({ const Value t30624[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1722), G.INK5_1829, Value(0.02)}; invoke(t30623, NM(158), SITE(20028), t30624, uint32_t(7)); }); });
(void)({ const Value t30625 = p_18354; ({ const Value t30626[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1756), Value(0.075)}; invoke(t30625, NM(285), SITE(20029), t30626, uint32_t(3)); }); });
for (Walk t30627(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t30627.next();) { Value a2_18371 = t30627.now();
if ((less(a2_18371, Value(8.0), 0) || equal(a2_18371, Value(8.0)))) {
(void)f1874(((num(a2_18371) * num(G.TAU30_1828)) / 9.0), p_18354, hot3_18356, s2_18355);
}
}
for (Walk t30628(listed({Value(4.0), Value(3.0)})); t30628.next();) { Value a2_18372 = t30628.now();
(void)f1874(((num(a2_18372) * num(G.TAU30_1828)) / 9.0), p_18354, hot3_18356, s2_18355);
}
for (Walk t30629(listed({Value(2.0)})); t30629.next();) { Value a2_18373 = t30629.now();
(void)f1874(((num(a2_18373) * num(G.TAU30_1828)) / 9.0), p_18354, hot3_18356, s2_18355);
}
(void)({ const Value t30630 = p_18354; ({ const Value t30631[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t30632 = p_18354; ({ const Value t30633[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1749)}), listed({Value(0.6), TX(1743)}), listed({Value(1.0), TX(1712)})}; invoke(t30632, NM(266), SITE(20030), t30633, uint32_t(7)); }); })}; invoke(t30630, NM(254), SITE(20031), t30631, uint32_t(2)); }); });
(void)({ const Value t30634 = p_18354; ({ const Value t30635[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK5_1829, Value(0.006)}; invoke(t30634, NM(204), SITE(20032), t30635, uint32_t(3)); }); });
(void)({ const Value t30636 = p_18354; ({ const Value t30637[] = {Value(0.46), Value(0.0), Value(function(w1876, "", 1, {}, 2)), Value((-0.12))}; invoke(t30636, NM(458), SITE(20033), t30637, uint32_t(4)); }); });
if (!equal(get(s2_18355, NM(1314), SITE(20034)), Value(0.0))) {
{
(void)({ const Value t30638 = p_18354; ({ const Value t30639[] = {Value((-0.02)), Value((-0.54)), Value(function(w1877, "", 1, {hot3_18356}, 2))}; invoke(t30638, NM(458), SITE(20035), t30639, uint32_t(3)); }); });
if (less(hot3_18356, Value(0.5), 0)) {
(void)({ const Value t30640 = p_18354; ({ const Value t30641[] = {Value(0.1), Value((-0.4)), Value(function(w1878, "", 1, {}, 2)), Value((-0.75))}; invoke(t30640, NM(458), SITE(20036), t30641, uint32_t(4)); }); });
} else {
(void)({ const Value t30642 = p_18354; ({ const Value t30643[] = {Value(0.1), Value((-0.4)), Value(function(w1879, "", 1, {}, 2)), Value(0.0)}; invoke(t30642, NM(458), SITE(20037), t30643, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1873(const Call& c) { (void)c;  return Value(f1873(c[0], c[1])); }
// max12 56388
double f1980(Value k_19131, Value M7_19040, Value Q6_19039) { 
double n3_19132 = 0.0;
{ double i_19133 = 0.0;
for (; less(Value(i_19133), M7_19040, 2); (void)(i_19133 = (i_19133 + 8.0))) {
(void)(n3_19132 = ({ double t32054 = n3_19132; Jmax(t32054, num(element(element(Q6_19039, i_19133), k_19131))); }));
} }
return std::ceil((n3_19132 - 0.02));
}
// function 56599
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   const bool flat11_19319 = truthy(c.fn->held_()[0]); const double X02_19324 = num(c.fn->held_()[1]); const double soft9_19315 = num(c.fn->held_()[2]); const double W9_19322 = num(c.fn->held_()[3]); const Value hx7_19320 = c.fn->held_()[4]; const double Y02_19325 = num(c.fn->held_()[5]); const double Hh_19323 = num(c.fn->held_()[6]); const Value css12_19288 = c.fn->held_()[7]; const Value mixc17_19289 = c.fn->held_()[8]; const Value BLACK22_19294 = c.fn->held_()[9]; const Value c2_19284 = c.fn->held_()[10]; const double r_19326 = num(c.fn->held_()[11]); const Value L3_19290 = c.fn->held_()[12]; const Value now4_19303 = c.fn->held_()[13];  Value k_19327 = c[0]; Value n3_19328 = c[1]; 
Value cx_19329 = (flat11_19319 ? Value(((X02_19324 + (soft9_19315 / 2.0)) + ((W9_19322 * num(add(n3_19328, Value(0.5)))) / 3.0))) : hx7_19320); double cy_19330 = (flat11_19319 ? (Y02_19325 + (Hh_19323 / 2.0)) : (Y02_19325 + ((Hh_19323 * num(add(n3_19328, Value(0.5)))) / 3.0))); bool on13_19331 = f2036(k_19327, now4_19303);
(void)({ const Value t32287 = (on13_19331 ? ({ const Value t32284[] = {element(G.LAMP3_1887, k_19327)}; call(css12_19288, undefined, t32284, uint32_t(1)); }) : ({ const Value t32285[] = {({ const Value t32286[] = {element(G.LAMP3_1887, k_19327), BLACK22_19294, Value(0.82)}; call(mixc17_19289, undefined, t32286, uint32_t(3)); })}; call(css12_19288, undefined, t32285, uint32_t(1)); })); set(c2_19284, NM(27), t32287, SITE(21073)); t32287; });
(void)({ const Value t32288 = c2_19284; invoke(t32288, NM(180), SITE(21074), nullptr, uint32_t(0)); });
(void)({ const Value t32289 = c2_19284; ({ const Value t32290[] = {cx_19329, Value(cy_19330), Value(r_19326), Value(0.0), Value(7.0)}; invoke(t32289, NM(196), SITE(21075), t32290, uint32_t(5)); }); });
(void)({ const Value t32291 = c2_19284; invoke(t32291, NM(182), SITE(21076), nullptr, uint32_t(0)); });
if (on13_19331) {
{
double R5_19332 = (r_19326 * (3.0 + (4.5 * num(get(L3_19290, NM(224), SITE(21077)))))); Value g_19333 = ({ const Value t32292 = c2_19284; ({ const Value t32293[] = {cx_19329, Value(cy_19330), Value(0.0), cx_19329, Value(cy_19330), Value(R5_19332)}; invoke(t32292, NM(44), SITE(21078), t32293, uint32_t(6)); }); });
(void)({ const Value t32294 = g_19333; ({ const Value t32295[] = {Value(0.0), ({ const Value t32296[] = {element(G.LAMP3_1887, k_19327), Value(0.55)}; call(css12_19288, undefined, t32296, uint32_t(2)); })}; invoke(t32294, NM(45), SITE(21079), t32295, uint32_t(2)); }); });
(void)({ const Value t32297 = g_19333; ({ const Value t32298[] = {Value(0.4), ({ const Value t32299[] = {element(G.LAMP3_1887, k_19327), Value(0.2)}; call(css12_19288, undefined, t32299, uint32_t(2)); })}; invoke(t32297, NM(45), SITE(21080), t32298, uint32_t(2)); }); });
(void)({ const Value t32300 = g_19333; ({ const Value t32301[] = {Value(1.0), ({ const Value t32302[] = {element(G.LAMP3_1887, k_19327), Value(0.0)}; call(css12_19288, undefined, t32302, uint32_t(2)); })}; invoke(t32300, NM(45), SITE(21081), t32301, uint32_t(2)); }); });
(void)({ const Value t32303 = g_19333; set(c2_19284, NM(27), t32303, SITE(21082)); t32303; });
(void)({ const Value t32304 = c2_19284; ({ const Value t32305[] = {Value((num(cx_19329) - R5_19332)), Value((cy_19330 - R5_19332)), Value((2.0 * R5_19332)), Value((2.0 * R5_19332))}; invoke(t32304, NM(46), SITE(21083), t32305, uint32_t(4)); }); });
}
}
return undefined;
}
// tan 58581
double f2085(Value X_20177, Value box10_19901, Box* w_19905, Box* f3_19921) { 
return (({ double t34856 = (num(X_20177) - num(get(box10_19901, NM(7), SITE(22595)))); (t34856 - (num(w_19905->v) / 2.0)); }) / num(f3_19921->v));
}
Value w2085(const Call& c) { (void)c; const Value box10_19901 = c.fn->held_()[0]; Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2085(c[0], box10_19901, w_19905, f3_19921)); }
// function 59238
Value w2110(const Call& c) { (void)c;   const double lit7_20357 = num(c.fn->held_()[0]);  Value v2_20417 = c[0]; 
return Value(((num(v2_20417) * lit7_20357) * 0.72));
}
// hi 59507
Value f2139(Value X_20644, double dx_20635, double i0_20632, double N8_20633, Box* Y_20060) { Globals& G = *now_; 
Value j_20645 = ({ const Value t35773[] = {Value(((num(X_20644) / dx_20635) - i0_20632)), Value(0.0), Value((N8_20633 - 1.0))}; call(G.clamp4_256, undefined, t35773, uint32_t(3)); });
return element(Y_20060->v, double(i32(num(j_20645)) | i32(0.0)));
}
// r 59896
Value f2177(double n3_20927, Value world_19902, Box* i_20911) { Globals& G = *now_; 
return ({ const Value t36430[] = {get(world_19902, NM(137), SITE(23383)), Value((940.0 + n3_20927)), i_20911->v}; call(G.hash_260, undefined, t36430, uint32_t(3)); });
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
// function 61792
Value w2308(const Call& c) { (void)c;   Box* X_21864 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_21875 = c[0]; 
return Value((((equal(get(i_21875, NM(57), SITE(24930)), TX(48)) || equal(get(i_21875, NM(57), SITE(24931)), TX(65))) && ({ Value t39101 = X_21864->v; less(t39101, Value((num(get(i_21875, NM(78), SITE(24932))) - 5.0)), 1); })) && ({ Value t39102 = X_21864->v; less(t39102, add(get(i_21875, NM(76), SITE(24933)), Value(5.0)), 0); })));
}
// rimFrom 58861
Value f2429(Value wet7_22523, double N8_22524, Value edge6_22525, Value RIM3_20064) { Globals& G = *now_; 
double P16_22526 = 70.0; double E2_22527 = (N8_22524 + P16_22526); Value G17_22528 = ({ const Value t40585 = G.drawRoad_6729; Value t40584 = get(t40585, NM(330), SITE(25870)); if (!truthy(t40584)) { t40584 = ({ const Value t40586[] = {Value(900.0)}; construct(global(NM(540), SITE(25872)), t40586, uint32_t(1)); }); set(t40585, NM(330), t40584, SITE(25871)); } t40584; });
{ double i_22530 = (-P16_22526);
for (; (i_22530 < E2_22527); (i_22530 = (i_22530 + 1.0))) {
{
if (truthy(({ const Value t40588[] = {Value(i_22530)}; call(wet7_22523, undefined, t40588, uint32_t(1)); }))) {
{
(void)({ const double t40589 = (-1.0); put(G17_22528, Value((i_22530 + P16_22526)), Value(t40589)); t40589; });
continue;
}
}
double q2_22531 = i_22530;
while ((((q2_22531 + 1.0) < E2_22527) && !truthy(({ const Value t40590[] = {Value((q2_22531 + 1.0))}; call(wet7_22523, undefined, t40590, uint32_t(1)); })))) {
(q2_22531 = (q2_22531 + 1.0));
}
double wide4_22532 = ({ double t40595 = ({ double t40593 = ({ double t40591 = q2_22531; (t40591 - i_22530); }); (t40593 + ((i_22530 > (-P16_22526)) ? (1.0 - num(({ const Value t40592[] = {Value((i_22530 - 1.0)), Value((-1.0))}; call(edge6_22525, undefined, t40592, uint32_t(2)); }))) : 9.0)); }); (t40595 + ((q2_22531 < (E2_22527 - 1.0)) ? (1.0 - num(({ const Value t40594[] = {Value((q2_22531 + 1.0)), Value(1.0)}; call(edge6_22525, undefined, t40594, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t40596 = G17_22528; ({ const Value t40597[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_22532 / 8.0))))), Value((i_22530 + P16_22526)), Value(((q2_22531 + P16_22526) + 1.0))}; invoke(t40596, NM(182), SITE(25873), t40597, uint32_t(3)); }); });
(void)(i_22530 = q2_22531);
}
} }
Value d_22529 = Value(1000000000.0);
{ double i_22533 = (-P16_22526);
for (; (i_22533 < N8_22524); (i_22533 = (i_22533 + 1.0))) {
{
Value g_22534 = element(G17_22528, (i_22533 + P16_22526));
(void)(d_22529 = (less(g_22534, Value(0.0), 3) ? Value(Jmin(num(add(d_22529, Value(1.0))), num(g_22534))) : ({ Value t40600 = d_22529; add(t40600, (((i_22533 > (-P16_22526)) && less(element(G17_22528, ((i_22533 + P16_22526) - 1.0)), Value(0.0), 3)) ? ({ const Value t40599[] = {Value(i_22533), Value(1.0)}; call(edge6_22525, undefined, t40599, uint32_t(2)); }) : Value(1.0))); })));
if ((i_22533 >= 0.0)) {
(void)({ double t40602 = i_22533; ({ const Value t40601 = d_22529; put(RIM3_20064, Value(t40602), t40601); t40601; }); });
}
}
} }
(void)(d_22529 = Value(1000000000.0));
{ double i_22535 = (E2_22527 - 1.0);
for (; (i_22535 >= 0.0); (i_22535 = (i_22535 - 1.0))) {
{
Value g_22536 = element(G17_22528, (i_22535 + P16_22526));
(void)(d_22529 = (less(g_22536, Value(0.0), 3) ? Value(Jmin(num(add(d_22529, Value(1.0))), num(g_22536))) : ({ Value t40605 = d_22529; add(t40605, (((i_22535 < (E2_22527 - 1.0)) && less(element(G17_22528, ((i_22535 + P16_22526) + 1.0)), Value(0.0), 3)) ? ({ const Value t40604[] = {Value(i_22535), Value((-1.0))}; call(edge6_22525, undefined, t40604, uint32_t(2)); }) : Value(1.0))); })));
if (((i_22535 < N8_22524) && ({ Value t40606 = d_22529; less(t40606, element(RIM3_20064, i_22535), 0); }))) {
(void)({ double t40608 = i_22535; ({ const Value t40607 = d_22529; put(RIM3_20064, Value(t40608), t40607); t40607; }); });
}
}
} }
return undefined;
}
// RZ 61210
Value f2447(double i_22647, Value z_22648) { 
return (equal(Value(kindOf(z_22648)), TX(1839)) ? z_22648 : element(z_22648, i_22647));
}
// function 62761
Value w2502(const Call& c) { (void)c;     Value q2_22940 = c[0]; 
return Value(less(get(q2_22940, NM(158), SITE(26318)), Value(4.0), 3));
}
// path4 66200
Value f2570(double up6_23367, Box* pen__23363, Value N8_23332, Value i0_23331, Value dx_23334, Value c2_23339, Value x02_23333, Value SP_23335, Value Y_23336, double m3_23361, Value K_23328) { 
(void)(pen__23363->v = Value(false));
{ double i_23368 = 0.0;
for (; less(Value(i_23368), N8_23332, 0); (i_23368 = (i_23368 + 1.0))) {
{
if (!f2568((num(add(i0_23331, Value(i_23368))) * num(dx_23334)), K_23328)) {
{
(void)(pen__23363->v = Value(false));
continue;
}
}
(void)({ const Value t42037 = c2_23339; const Value t42038 = element(t42037, (truthy(pen__23363->v) ? TX(116) : TX(117))); ({ const Value t42039[] = {add(x02_23333, Value((i_23368 * num(SP_23335)))), Value((num(element(Y_23336, i_23368)) - (up6_23367 * m3_23361)))}; call(t42038, t42037, t42039, uint32_t(2)); }); });
(void)(pen__23363->v = Value(true));
}
} }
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
// season 67656
Value f2603(Value l_23592, Value d_23593) { Globals& G = *now_; 
double k_23594 = Jround(num(d_23593));
if ((equal(get(G.season_6748, NM(164), SITE(27185)), Value(k_23594)) && equal(get(G.season_6748, NM(131), SITE(27186)), l_23592))) {
return get(G.season_6748, NM(204), SITE(27187));
}
double bare6_23595 = ({ Value t42559 = ({ const Value t42557[] = {d_23593, Value(296.0), Value(312.0)}; call(G.ease_259, undefined, t42557, uint32_t(3)); }); Jmax(num(t42559), (1.0 - num(({ const Value t42558[] = {d_23593, Value(120.0), Value(142.0)}; call(G.ease_259, undefined, t42558, uint32_t(3)); })))); });
(void)({ const double t42560 = k_23594; set(G.season_6748, NM(164), Value(t42560), SITE(27188)); t42560; });
(void)({ const Value t42561 = l_23592; set(G.season_6748, NM(131), t42561, SITE(27189)); t42561; });
return ({ const Value t42571 = ({ Obj* t42562 = object(5); copyInto(t42562, l_23592); t42562->put(NM(1557), ({ Value t42564 = ({ const Value t42563[] = {d_23593}; call(G.ASPEN_2244, undefined, t42563, uint32_t(1)); }); f2604(t42564, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_23595); })); t42562->put(NM(1558), ({ Value t42566 = ({ const Value t42565[] = {Value((less(add(d_23593, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_23593) - 14.0))))}; call(G.COTTON_2245, undefined, t42565, uint32_t(1)); }); f2604(t42566, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23595); })); t42562->put(NM(1559), ({ Value t42568 = ({ const Value t42567[] = {Value(Jmax(1.0, (num(d_23593) - 10.0)))}; call(G.POPLAR_2246, undefined, t42567, uint32_t(1)); }); f2604(t42568, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_23595); })); t42562->put(NM(15), ({ Value t42570 = ({ const Value t42569[] = {Value(Jmax(1.0, (num(d_23593) - 14.0)))}; call(G.COTTON_2245, undefined, t42569, uint32_t(1)); }); f2604(t42570, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_23595); })); Value{t42562}; }); set(G.season_6748, NM(204), t42571, SITE(27190)); t42571; });
}
Value w2603(const Call& c) { (void)c;  return Value(f2603(c[0], c[1])); }
// r 67785
Value f2622(double q3_23746, Value sd_23729, Box* j_23736, Value n3_23718) { Globals& G = *now_; 
return ({ const Value t42817[] = {sd_23729, Value((1795.0 + q3_23746)), j_23736->v, n3_23718}; call(G.hash_260, undefined, t42817, uint32_t(4)); });
}
// tiles3 68345
Value f2679(double a2_24109, double b_24110, double W9_24111, double h4_24112, double e_24113, Value P15_24096, Value t_24102) { 
(void)({ const Value t43587 = P15_24096; ({ const Value t43588[] = {listed({listed({Value((a2_24109 - 0.5)), Value(b_24110)}), listed({Value((a2_24109 + e_24113)), Value((b_24110 + h4_24112))}), listed({Value(((a2_24109 + W9_24111) - e_24113)), Value((b_24110 + h4_24112))}), listed({Value(((a2_24109 + W9_24111) + 0.5)), Value(b_24110)})}), ({ const Value t43589 = P15_24096; ({ const Value t43590[] = {t_24102}; invoke(t43589, NM(279), SITE(27796), t43590, uint32_t(1)); }); })}; invoke(t43587, NM(275), SITE(27797), t43588, uint32_t(2)); }); });
if ((less(get(P15_24096, NM(265), SITE(27798)), Value(5.0), 1) && !truthy(get(P15_24096, NM(273), SITE(27799))))) {
(void)({ const Value t43591 = P15_24096; ({ const Value t43592[] = {({ const Value t43593 = global(NM(175), SITE(27800)); ({ const Value t43594[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w2680, "", 2, {Value(a2_24109), Value(e_24113), Value(b_24110), Value(h4_24112), Value(W9_24111)}, 2))}; invoke(t43593, NM(131), SITE(27801), t43594, uint32_t(2)); }); }), ({ const Value t43595 = t_24102; ({ const Value t43596[] = {Value(function(w2681, "", 1, {}, 2))}; invoke(t43595, NM(16), SITE(27802), t43596, uint32_t(1)); }); }), Value(0.7)}; invoke(t43591, NM(276), SITE(27803), t43592, uint32_t(3)); }); });
}
return undefined;
}
// function 72829
Value w2714(const Call& c) { (void)c;     Value a2_24372 = c[0]; Value b_24373 = c[1]; 
return Value(({ Value t44234 = lengthOf(b_24373, SITE(28169)); (num(t44234) - num(lengthOf(a2_24372, SITE(28170)))); }));
}
// front 73760
Value w2755(const Call& c) { (void)c;   const double x_24585 = num(c.fn->held_()[0]); const double r_24586 = num(c.fn->held_()[1]); const Value s2_24587 = c.fn->held_()[2]; const Value P15_24583 = c.fn->held_()[3]; const Value wood4_24588 = c.fn->held_()[4];   
return f2753((-0.7), 9.0, x_24585, r_24586, s2_24587, P15_24583, wood4_24588);
}
// graze 73930
Value f2758(Value K_24646, Value q2_24647, Value T5_24648, Value kind3_24649, Value n3_24650, double wide4_24651, Value o_24652) { Globals& G = *now_; if (missing(o_24652)) o_24652 = Value(object()); 
double dir_24653 = (less(({ const Value t44811 = T5_24648; ({ const Value t44812[] = {Value(31.0)}; invoke(t44811, NM(158), SITE(28558), t44812, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ Box* j_24654 = box(Value(0.0));
for (bool t44813 = false;; t44813 = true) { if (t44813) { j_24654 = box(j_24654->v); (j_24654->v = Value((num(j_24654->v) + 1.0)));
 } if (!less(j_24654->v, n3_24650, 0)) break;
{
Value r_24655 = Value(function(w2759, "r", 1, {q2_24647, Value(reinterpret_cast<uint64_t>(j_24654), 0)}, 2)); Value k_24656 = (truthy(({ const Value t44815 = global(NM(175), SITE(28560)); ({ const Value t44816[] = {kind3_24649}; invoke(t44815, NM(1504), SITE(28561), t44816, uint32_t(1)); }); })) ? element(kind3_24649, ({ Value t44814 = j_24654->v; Jmod(num(t44814), num(lengthOf(kind3_24649, SITE(28559)))); })) : kind3_24649); Value X02_24657 = ({ Value t44818 = ({ Value t44817 = get(q2_24647, NM(78), SITE(28562)); add(t44817, Value((((num(add(j_24654->v, Value(0.5))) / num(n3_24650)) - 0.5) * wide4_24651))); }); add(t44818, Value(((((num(f2759(Value(1.0), q2_24647, j_24654)) - 0.5) * wide4_24651) / num(n3_24650)) * 0.7))); }); Value z_24658 = ({ Value t44820 = get(q2_24647, NM(139), SITE(28563)); add(t44820, Value(({ double t44819 = (num(f2759(Value(2.0), q2_24647, j_24654)) - 0.5); (t44819 * (less(get(q2_24647, NM(139), SITE(28565)), Value(52.0), 1) ? Jmin(9.0, ((num(get(q2_24647, NM(139), SITE(28564))) - 52.0) * 1.2)) : 1.0)); }))); }); double P15_24659 = (13.0 + (12.0 * num(f2759(Value(3.0), q2_24647, j_24654)))); Value u_24660 = ({ double t44821 = (num(get(K_24646, NM(154), SITE(28566))) / P15_24659); add(Value(t44821), f2759(Value(4.0), q2_24647, j_24654)); }); double i_24661 = std::floor(num(u_24660)); double t_24662 = (num(u_24660) - i_24661); double W9_24663 = 0.34; Value st4_24664 = ({ const Value t44822 = get(o_24652, NM(424), SITE(28567)); !t44822.none() ? t44822 : Value(2.4); }); double dn_24665 = ((Jmod(i_24661, 8.0) < 4.0) ? 1.0 : (-1.0)); double base10_24666 = ({ double t44823 = (((Jmod(i_24661, 8.0) < 4.0) ? Jmod(i_24661, 8.0) : (8.0 - Jmod(i_24661, 8.0))) * num(st4_24664)); (t44823 - (2.0 * num(st4_24664))); }); Value go4_24667 = ({ const Value t44824[] = {Value(t_24662), Value(0.0), Value(W9_24663)}; call(G.ease_259, undefined, t44824, uint32_t(3)); }); Value X_24668 = add(X02_24657, Value((dir_24653 * (base10_24666 + ((dn_24665 * num(go4_24667)) * num(st4_24664)))))); bool on13_24669 = (t_24662 < W9_24663);
double d_24670 = ((dir_24653 * dn_24665) * ((less(f2759(Value(5.0), q2_24647, j_24654), Value(0.22), 0) && !truthy(get(o_24652, NM(1581), SITE(28568)))) ? (-1.0) : 1.0)); bool back5_24671 = !(d_24670 == (dir_24653 * dn_24665));
if (!truthy(({ const Value t44825[] = {K_24646, X_24668, z_24658}; call(G.sees_2439, undefined, t44825, uint32_t(3)); }))) {
continue;
}
(void)({ const Value t44826 = K_24646; ({ const Value t44827[] = {k_24656, X_24668, z_24658, ({ Obj* t44828 = object(6); t44828->put(NM(145), Value(d_24670)); t44828->put(NM(142), (on13_24669 ? Value(((num(go4_24667) * num(st4_24664)) * (back5_24671 ? (-1.0) : 1.0))) : ({ 0.0; undefined; }))); t44828->put(NM(916), Value((on13_24669 ? 0.12 : (truthy(get(o_24652, NM(664), SITE(28569))) ? 0.0 : (less(f2759(Value((6.0 + Jmod(i_24661, 5.0))), q2_24647, j_24654), Value(0.72), 0) ? ({ Value t44831 = ({ const Value t44829[] = {Value(t_24662), Value(W9_24663), Value((W9_24663 + 0.14))}; call(G.ease_259, undefined, t44829, uint32_t(3)); }); (num(t44831) * num(({ const Value t44830[] = {Value(t_24662), Value(1.0), Value(0.9)}; call(G.ease_259, undefined, t44830, uint32_t(3)); }))); }) : 0.06))))); t44828->put(NM(909), Value(({ double t44832 = (num(get(K_24646, NM(154), SITE(28570))) * 1.3); (t44832 + (num(j_24654->v) * 2.0)); }))); t44828->put(NM(164), Value(({ Value t44836 = ({ const Value t44833 = get(o_24652, NM(164), SITE(28571)); truthy(t44833) ? t44833 : Value(1.0); }); (num(t44836) * (({ Value t44835 = f2759(Value(9.0), q2_24647, j_24654); less(t44835, ({ const Value t44834 = get(o_24652, NM(982), SITE(28572)); !t44834.none() ? t44834 : Value(0.16); }), 0); }) ? 0.62 : (0.94 + (0.12 * num(f2759(Value(10.0), q2_24647, j_24654)))))); }))); copyInto(t44828, ({ const Value t44842 = ({ Value t44838; t44838 = ({ const Value t44839 = o_24652; const Value t44840 = get(t44839, NM(1105), SITE(28573)); if (t44840.none()) goto L44837; ({ const Value t44841[] = {j_24654->v, r_24655}; call(t44840, t44839, t44841, uint32_t(2)); }); }); L44837: t44838; }); truthy(t44842) ? t44842 : Value(object()); })); Value{t44828}; })}; invoke(t44826, NM(1087), SITE(28574), t44827, uint32_t(4)); }); });
}
} }
return undefined;
}
// word4 76390
Value f2834(Value t_25241, double x_25242, double y_25243, double h4_25244, Value on13_25245, double ww_25246, Value P15_25222, Value K_25221, Value L3_25229) { Globals& G = *now_; 
return ({ const Value t46069 = P15_25222; ({ const Value t46070[] = {t_25241, Value(x_25242), Value(y_25243), ({ const Value t46071[] = {t_25241, Value(ww_25246), Value(h4_25244)}; call(G.fitOf_352, undefined, t46071, uint32_t(3)); }), ({ const Value t46072 = K_25221; ({ const Value t46073[] = {(f2833(on13_25245) ? ({ const Value t46074 = K_25221; ({ const Value t46075[] = {G.WHITE12_2474, G.WARM13_2473, Value((0.2 * num(get(L3_25229, NM(224), SITE(29330)))))}; invoke(t46074, NM(264), SITE(29331), t46075, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t46072, NM(263), SITE(29332), t46073, uint32_t(2)); }); })}; invoke(t46069, NM(39), SITE(29333), t46070, uint32_t(5)); }); });
}
// either3 77376
Value f2906(Value k_25742, Value A3_25739, Value B13_25740) { 
return ({ const Value t47055 = element(A3_25739, k_25742); truthy(t47055) ? t47055 : element(B13_25740, k_25742); });
}
// r 83949
Value f3036(double n3_26925, Value sd_26906, Value i_26903) { Globals& G = *now_; 
return ({ const Value t49720[] = {sd_26906, Value((3320.0 + n3_26925)), i_26903}; call(G.hash_260, undefined, t49720, uint32_t(3)); });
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
// ring7 87600
Value f3096(double k_27508, Value c2_27490, Box* i_27504, Value PX_27495, Value q2_27505, Value PY_27496, Value H6_27506) { Globals& G = *now_; 
(void)({ const Value t50806 = c2_27490; invoke(t50806, NM(180), SITE(32026), nullptr, uint32_t(0)); });
{ double e_27509 = 0.0;
for (; (e_27509 <= 40.0); (e_27509 = (e_27509 + 1.0))) {
{
double g_27510 = ({ double t50808 = (e_27509 / 40.0); (t50808 * G.TAU44_2813); }); double w_27511 = ({ double t50809 = (1.0 + (0.1 * std::sin(num(add(Value((g_27510 * 3.0)), i_27504->v))))); (t50809 + (0.06 * std::sin(((g_27510 * 5.0) + (num(i_27504->v) * 2.0))))); }); Value z_27512 = ({ const Value t50810[] = {Value((63.2 + (((6.2 * k_27508) * w_27511) * std::sin(g_27510)))), Value(57.0), Value(71.0)}; call(G.clamp4_256, undefined, t50810, uint32_t(3)); });
(void)({ const Value t50811 = c2_27490; const Value t50812 = element(t50811, (truthy(e_27509) ? TX(116) : TX(117))); ({ const Value t50813[] = {({ const Value t50814[] = {({ Value t50815 = element(q2_27505, 0.0); add(t50815, Value((((num(element(q2_27505, 1.0)) * k_27508) * w_27511) * std::cos(g_27510)))); }), z_27512}; call(PX_27495, undefined, t50814, uint32_t(2)); }), ({ const Value t50816[] = {H6_27506, z_27512}; call(PY_27496, undefined, t50816, uint32_t(2)); })}; call(t50812, t50811, t50813, uint32_t(2)); }); });
}
} }
(void)({ const Value t50817 = c2_27490; invoke(t50817, NM(185), SITE(32027), nullptr, uint32_t(0)); });
return undefined;
}
// at15 93193
Value f3243(Value z_28746, Value f__28747, Value row7_28691) { 
return ({ const Value t53760 = row7_28691; ({ const Value t53761[] = {listed({z_28746, f__28747})}; invoke(t53760, NM(2), SITE(33813), t53761, uint32_t(1)); }); });
}
Value w3243(const Call& c) { (void)c; const Value row7_28691 = c.fn->held_()[0]; return Value(f3243(c[0], c[1], row7_28691)); }
// function 93290
Value w3264(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1];   
return f3186(K_28678, Q6_28679, 46.3);
}
// r 93707
Value f3310(double n3_29062, Value Q6_29050, double z_29051, Box* i_29056) { Globals& G = *now_; 
return ({ const Value t54545[] = {get(Q6_29050, NM(137), SITE(34221)), Value((7600.0 + n3_29062)), Value(double(i32(z_29051) | i32(0.0))), i_29056->v}; call(G.hash_260, undefined, t54545, uint32_t(4)); });
}
// lightOn 94419
Value f3397(Value E2_29596, double az_29597, double el2_29598, Value body3_29599) { Globals& G = *now_; 
Value s2_29600 = ({ const Value t55781 = body3_29599; truthy(t55781) ? t55781 : get(get(E2_29596, NM(347), SITE(35058)), NM(292), SITE(35059)); }); double da_29601 = (num(get(s2_29600, NM(353), SITE(35060))) - az_29597); double x_29602 = (std::cos(num(get(s2_29600, NM(350), SITE(35061)))) * std::sin(da_29601)); double z_29603 = (std::cos(num(get(s2_29600, NM(350), SITE(35062)))) * std::cos(da_29601)); double y_29604 = std::sin(num(get(s2_29600, NM(350), SITE(35063)))); double up6_29605 = ((y_29604 * std::cos(el2_29598)) - (z_29603 * std::sin(el2_29598))); double to2_29606 = ((y_29604 * std::sin(el2_29598)) + (z_29603 * std::cos(el2_29598)));
return listed({Value(({ double t55782 = (Jround(((std::atan2((-up6_29605), x_29602) / G.TAU49_3064) * 40.0)) / 40.0); (t55782 * G.TAU49_3064); })), Value((Jround((num(({ const Value t55783[] = {Value(((1.0 - to2_29606) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp4_256, undefined, t55783, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// rubble 97343
Value f3522(Value s2_30650, double flat__30651) { Globals& G = *now_; 
Value l_30652 = Value(array());
{ double i_30653 = 0.0;
for (; (i_30653 <= 7.0); (i_30653 = (i_30653 + 1.0))) {
{
double a2_30654 = (M_PI * (1.0 - (i_30653 / 7.0))); double r_30655 = (0.74 + (0.36 * num(({ const Value t58017[] = {s2_30650, Value(i_30653), Value(3.0)}; call(G.hash_260, undefined, t58017, uint32_t(3)); }))));
(void)({ const Value t58018 = l_30652; ({ const Value t58019[] = {listed({Value(((std::cos(a2_30654) * r_30655) * (0.8 + (0.4 * num(({ const Value t58020[] = {s2_30650, Value(20.0)}; call(G.hash_260, undefined, t58020, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_30654), 0.7) * r_30655) * flat__30651)))})}; invoke(t58018, NM(2), SITE(36385), t58019, uint32_t(1)); }); });
}
} }
return l_30652;
}
// y 98142
double f3525(double h4_30690, Value base10_30672, double u_30669) { 
return (num(base10_30672) - ((h4_30690 / 1000.0) * u_30669));
}
// h4 98428
Value f3558(double e_30958, Value sd_30888, Value n3_30870, Box* i_30947, Box* q2_30945, Value H_3_30949) { Globals& G = *now_; 
return ({ const Value t58680 = H_3_30949; const Value t58681 = Value(((num(q2_30945->v) * 8.0) + e_30958)); Value t58679 = element(t58680, t58681); if (t58679.none()) { t58679 = ({ const Value t58682[] = {sd_30888, Value(((3590.0 + e_30958) + (num(n3_30870) * 7.0))), ({ double t58683 = (num(i_30947->v) * 5.0); add(Value(t58683), q2_30945->v); })}; call(G.hash_260, undefined, t58682, uint32_t(3)); }); put(t58680, t58681, t58679); } t58679; });
}
// frontsCity 99718
Value f3685(Value K_31871) { Globals& G = *now_; 
Value l_31872 = ({ const Value t60870 = listed({Value((num(get(K_31871, NM(148), SITE(37882))) - 40.0)), get(K_31871, NM(78), SITE(37883)), add(get(K_31871, NM(149), SITE(37884)), Value(40.0))}); ({ const Value t60871[] = {Value(function(w3686, "", 1, {K_31871}, 2))}; invoke(t60870, NM(16), SITE(37885), t60871, uint32_t(1)); }); });
if (truthy(({ const Value t60872 = l_31872; ({ const Value t60873[] = {TX(2279)}; invoke(t60872, NM(306), SITE(37886), t60873, uint32_t(1)); }); }))) {
(void)({ Value t60874 = listed({TX(2279)}); Value t60875 = get(G.cellOf_3325, NM(535), SITE(37887)); f3562(K_31871, 62.0, 16.0, t60874, t60875, made(SHAPE(455), {Value(true)})); });
}
return undefined;
}
Value w3685(const Call& c) { (void)c;  return Value(f3685(c[0])); }
// pagoda 99839
Value f3694(Value K_31909, Value P15_31910, double x_31911, double H6_31912, double n3_31913, Value o_31914) { Globals& G = *now_; if (missing(H6_31912)) H6_31912 = 32.0; if (missing(n3_31913)) n3_31913 = 5.0; if (missing(o_31914)) o_31914 = Value(object()); 
Value f3_31915 = ({ const Value t60968[] = {K_31909}; call(G.near6_2510, undefined, t60968, uint32_t(1)); }); Value red_31916 = get(o_31914, NM(24), SITE(37965)); Value s2_31917 = ({ const Value t60969 = get(o_31914, NM(78), SITE(37966)); truthy(t60969) ? t60969 : Value(1.0); }); Value tile_31918 = ({ const Value t60970[] = {({ const Value t60973 = get(o_31914, NM(1685), SITE(37967)); truthy(t60973) ? t60973 : ({ Value t60972 = G.TILE5_3337; element(t60972, ({ const Value t60971[] = {s2_31917, Value(3.0)}; call(G.mod2_3296, undefined, t60971, uint32_t(2)); })); }); })}; call(f3_31915, undefined, t60970, uint32_t(1)); }); double body3_31919 = (H6_31912 * 0.7); double sh3_31920 = (body3_31919 / (n3_31913 + 0.2));
Box* y_31921 = box(Value(1.0));
(void)({ const Value t60974 = P15_31910; ({ const Value t60975[] = {Value((x_31911 - (H6_31912 * 0.15))), Value(0.0), Value((H6_31912 * 0.3)), Value(1.0), ({ const Value t60976[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31915, undefined, t60976, uint32_t(1)); })}; invoke(t60974, NM(113), SITE(37968), t60975, uint32_t(5)); }); });
{ double e_31925 = 0.0;
for (; (e_31925 < n3_31913); (e_31925 = (e_31925 + 1.0))) {
{
double k_31926 = (1.0 - (e_31925 * 0.085)); double w_31927 = ((H6_31912 * 0.19) * k_31926); double h4_31928 = (sh3_31920 * (truthy(e_31925) ? 0.5 : 0.62));
(void)({ const Value t60978 = P15_31910; ({ const Value t60979[] = {Value((x_31911 - (w_31927 / 2.0))), y_31921->v, Value(w_31927), Value(h4_31928), ({ const Value t60980[] = {G.PLASTER4_3339}; call(f3_31915, undefined, t60980, uint32_t(1)); })}; invoke(t60978, NM(113), SITE(37969), t60979, uint32_t(5)); }); });
Value wood4_31929 = ({ const Value t60981[] = {(truthy(red_31916) ? G.VERM_3227 : element(G.WOOD4_3338, 1.0))}; call(f3_31915, undefined, t60981, uint32_t(1)); });
(void)({ const Value t60982 = P15_31910; ({ const Value t60983[] = {({ const Value t60984 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t60985[] = {Value(function(w3695, "", 1, {Value(x_31911), Value(w_31927), Value(reinterpret_cast<uint64_t>(y_31921), 0), Value(h4_31928)}, 2))}; invoke(t60984, NM(16), SITE(37970), t60985, uint32_t(1)); }); }), wood4_31929, Value(Jmax(1.0, (0.3 * num(get(P15_31910, NM(265), SITE(37971))))))}; invoke(t60982, NM(276), SITE(37972), t60983, uint32_t(3)); }); });
(void)({ const Value t60986 = P15_31910; ({ const Value t60987[] = {Value((x_31911 - (w_31927 * 0.16))), y_31921->v, Value((w_31927 * 0.32)), Value((h4_31928 * 0.74)), ({ const Value t60988 = K_31909; ({ const Value t60989[] = {({ const Value t60990 = K_31909; ({ const Value t60991[] = {({ const Value t60992 = get(K_31909, NM(192), SITE(37973)); ({ const Value t60993[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t60992, NM(297), SITE(37974), t60993, uint32_t(1)); }); }), G.WARM24_3223, Value(({ double t60995 = (0.6 * num(({ const Value t60994[] = {K_31909}; call(G.eve3_3242, undefined, t60994, uint32_t(1)); }))); (t60995 * (truthy(e_31925) ? 0.3 : 1.0)); }))}; invoke(t60990, NM(264), SITE(37975), t60991, uint32_t(3)); }); })}; invoke(t60988, NM(263), SITE(37976), t60989, uint32_t(1)); }); }), Value(false)}; invoke(t60986, NM(113), SITE(37977), t60987, uint32_t(6)); }); });
if (truthy(e_31925)) {
{
(void)({ const Value t60996 = P15_31910; ({ const Value t60997[] = {Value((x_31911 - (w_31927 * 0.66))), Value((num(y_31921->v) - 0.1)), Value((w_31927 * 1.32)), Value(0.24), wood4_31929, Value(false)}; invoke(t60996, NM(113), SITE(37978), t60997, uint32_t(6)); }); });
(void)({ const Value t60998 = P15_31910; ({ const Value t60999[] = {listed({listed({listed({Value((x_31911 - (w_31927 * 0.66))), add(y_31921->v, Value(0.8))}), listed({Value((x_31911 + (w_31927 * 0.66))), add(y_31921->v, Value(0.8))})})}), wood4_31929, Value(1.0)}; invoke(t60998, NM(276), SITE(37979), t60999, uint32_t(3)); }); });
}
}
(void)({ const Value t61000[] = {K_31909, P15_31910, Value(x_31911), Value((w_31927 * 1.06)), Value((num(add(y_31921->v, Value(h4_31928))) - 0.1)), Value((sh3_31920 * 0.16)), red_31916}; call(G.brackets_3346, undefined, t61000, uint32_t(7)); });
(void)(y_31921->v = add(y_31921->v, Value((h4_31928 + (sh3_31920 * 0.08)))));
(void)({ const Value t61001[] = {K_31909, P15_31910, Value(x_31911), Value(w_31927), y_31921->v, Value((sh3_31920 * ((e_31925 == (n3_31913 - 1.0)) ? 0.5 : 0.34))), tile_31918, made(SHAPE(571), {TX(195), Value(((H6_31912 * 0.1) * k_31926)), Value((H6_31912 * 0.013)), Value(0.7), (truthy(red_31916) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_3251, undefined, t61001, uint32_t(8)); });
(void)(y_31921->v = ({ Value t61002 = y_31921->v; add(t61002, Value((sh3_31920 * ((e_31925 == (n3_31913 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_31922 = ({ const Value t61003[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_31915, undefined, t61003, uint32_t(1)); }); double top3_31923 = H6_31912; Value l_31924 = Value(array());
(void)({ const Value t61004 = P15_31910; ({ const Value t61005[] = {listed({listed({listed({Value(x_31911), y_31921->v}), listed({Value(x_31911), Value(top3_31923)})})}), q2_31922, Value(Jmax(1.2, (0.22 * num(get(P15_31910, NM(265), SITE(37980))))))}; invoke(t61004, NM(276), SITE(37981), t61005, uint32_t(3)); }); });
{ double e_31931 = 0.0;
for (; (e_31931 < 9.0); (e_31931 = (e_31931 + 1.0))) {
(void)({ const Value t61007 = l_31924; ({ const Value t61008[] = {listed({listed({Value((x_31911 - ((H6_31912 * 0.017) * (1.0 - (e_31931 * 0.05))))), ({ Value t61010 = add(y_31921->v, Value(1.0)); add(t61010, Value((({ double t61009 = ((top3_31923 - num(y_31921->v)) - 3.0); (t61009 * e_31931); }) / 9.0))); })}), listed({Value((x_31911 + ((H6_31912 * 0.017) * (1.0 - (e_31931 * 0.05))))), ({ Value t61012 = add(y_31921->v, Value(1.0)); add(t61012, Value((({ double t61011 = ((top3_31923 - num(y_31921->v)) - 3.0); (t61011 * e_31931); }) / 9.0))); })})})}; invoke(t61007, NM(2), SITE(37982), t61008, uint32_t(1)); }); });
} }
(void)({ const Value t61013 = P15_31910; ({ const Value t61014[] = {l_31924, q2_31922, Value(Jmax(1.0, (0.24 * num(get(P15_31910, NM(265), SITE(37983))))))}; invoke(t61013, NM(276), SITE(37984), t61014, uint32_t(3)); }); });
(void)({ const Value t61015 = P15_31910; ({ const Value t61016[] = {Value(x_31911), Value(top3_31923), Value((H6_31912 * 0.008)), q2_31922, Value(false)}; invoke(t61015, NM(262), SITE(37985), t61016, uint32_t(5)); }); });
return undefined;
}
// robed2 101883
Value f3782(Value K_32641, Value X_32642, Value z_32643, Value seed2_32644, Value o_32645) { Globals& G = *now_; if (missing(o_32645)) o_32645 = Value(object()); 
Value l_32646 = (truthy(get(o_32645, NM(988), SITE(38974))) ? G.COTTON2_3391 : G.SILK2_3390); Value q2_32647 = ({ const Value t63156 = get(o_32645, NM(194), SITE(38975)); truthy(t63156) ? t63156 : element(l_32646, ({ const Value t63154[] = {Value(({ double t63155 = (num(seed2_32644) * 5.0); (t63155 + double(i32(num(seed2_32644)) >> (u32(2.0) & 31))); })), lengthOf(l_32646, SITE(38976))}; call(G.mod2_3296, undefined, t63154, uint32_t(2)); })); }); Value b_32648 = ({ const Value t63161 = get(o_32645, NM(812), SITE(38977)); truthy(t63161) ? t63161 : (truthy(get(o_32645, NM(988), SITE(38978))) ? ({ Value t63158 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t63158, ({ const Value t63157[] = {seed2_32644, Value(3.0)}; call(G.mod2_3296, undefined, t63157, uint32_t(2)); })); }) : ({ Value t63160 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t63160, ({ const Value t63159[] = {seed2_32644, Value(4.0)}; call(G.mod2_3296, undefined, t63159, uint32_t(2)); })); })); }); const Value t63162 = o_32645; needObject(t63162); Value t63163 = get(t63162, NM(145), SITE(38979)); if (t63163.undef()) t63163 = Value(1.0); Value dir_32649 = t63163; Value walk6_32650 = get(t63162, NM(142), SITE(38980)); Value pose3_32651 = get(t63162, NM(144), SITE(38981)); Value t63164 = get(t63162, NM(164), SITE(38982)); if (t63164.undef()) t63164 = Value(1.0); Value k_32652 = t63164; Value has10_32653 = get(t63162, NM(58), SITE(38983)); Value x_32654 = ({ const Value t63165 = K_32641; ({ const Value t63166[] = {X_32642, z_32643}; invoke(t63165, NM(323), SITE(38984), t63166, uint32_t(2)); }); });
if ((less(x_32654, Value((num(get(get(K_32641, NM(113), SITE(38985)), NM(7), SITE(38986))) - 30.0)), 0) || less(x_32654, add(get(K_32641, NM(327), SITE(38987)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t63167 = K_32641; ({ const Value t63168[] = {X_32642, z_32643, ({ Obj* t63169 = object(9); copyInto(t63169, ({ const Value t63170 = K_32641; ({ const Value t63171[] = {seed2_32644}; invoke(t63170, NM(379), SITE(38988), t63171, uint32_t(1)); }); })); t63169->put(NM(92), ({ const Value t63172[] = {q2_32647}; call(G.hex5_3389, undefined, t63172, uint32_t(1)); })); t63169->put(NM(98), ({ const Value t63173[] = {({ const Value t63174 = q2_32647; ({ const Value t63175[] = {Value(function(w3783, "", 1, {}, 2))}; invoke(t63174, NM(16), SITE(38989), t63175, uint32_t(1)); }); })}; call(G.hex5_3389, undefined, t63173, uint32_t(1)); })); t63169->put(NM(145), dir_32649); t63169->put(NM(142), walk6_32650); t63169->put(NM(144), pose3_32651); t63169->put(NM(164), k_32652); t63169->put(NM(58), has10_32653); copyInto(t63169, ({ const Value t63176 = get(o_32645, NM(1652), SITE(38990)); truthy(t63176) ? t63176 : Value(object()); })); Value{t63169}; })}; invoke(t63167, NM(157), SITE(38991), t63168, uint32_t(3)); }); });
double m3_32655 = (({ Value t63177 = get(K_32641, NM(202), SITE(38992)); (num(t63177) / num(add(z_32643, get(K_32641, NM(314), SITE(38993))))); }) * num(k_32652)); double y_32656 = ({ Value t63186 = ({ Value t63184 = ({ const Value t63178 = K_32641; ({ const Value t63179[] = {(less(z_32643, Value(52.0), 0) ? ({ const Value t63180 = get(K_32641, NM(150), SITE(38994)); ({ const Value t63181[] = {X_32642}; invoke(t63180, NM(42), SITE(38995), t63181, uint32_t(1)); }); }) : ({ const Value t63182 = get(K_32641, NM(79), SITE(38996)); ({ const Value t63183[] = {X_32642, z_32643}; invoke(t63182, NM(54), SITE(38997), t63183, uint32_t(2)); }); })), z_32643}; invoke(t63178, NM(324), SITE(38998), t63179, uint32_t(2)); }); }); add(t63184, Value((less(z_32643, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t63186) - (num(({ const Value t63185 = get(o_32645, NM(664), SITE(38999)); truthy(t63185) ? t63185 : Value(0.0); })) * m3_32655)); });
if (((m3_32655 < 6.0) || equal(pose3_32651, TX(1197)))) {
return undefined;
}
Value P15_32657 = ({ const Value t63187[] = {K_32641, x_32654, Value(y_32656), Value(m3_32655), ({ const Value t63188 = K_32641; ({ const Value t63189[] = {get(K_32641, NM(49), SITE(39000)), Value(0.5)}; invoke(t63188, NM(263), SITE(39001), t63189, uint32_t(2)); }); }), dir_32649}; call(G.pen6_3233, undefined, t63187, uint32_t(6)); }); Value f3_32658 = ({ const Value t63190[] = {K_32641}; call(G.near6_2510, undefined, t63190, uint32_t(1)); }); double st4_32659 = (equal(walk6_32650, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_32650)))));
(void)({ const Value t63191 = P15_32657; ({ const Value t63192[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_32659)), Value(0.1)}), listed({Value((0.2 + st4_32659)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t63193[] = {q2_32647}; call(f3_32658, undefined, t63193, uint32_t(1)); }), Value((m3_32655 > 14.0))}; invoke(t63191, NM(275), SITE(39002), t63192, uint32_t(3)); }); });
(void)({ const Value t63194 = P15_32657; ({ const Value t63195[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_32659)), Value(0.12)})})}), ({ const Value t63196[] = {({ const Value t63197[] = {q2_32647, G.BLACK20_3225, Value(0.3)}; call(G.rgb7_3237, undefined, t63197, uint32_t(3)); })}; call(f3_32658, undefined, t63196, uint32_t(1)); }), Value(0.7)}; invoke(t63194, NM(276), SITE(39003), t63195, uint32_t(3)); }); });
(void)({ const Value t63198 = P15_32657; ({ const Value t63199[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t63200[] = {b_32648}; call(f3_32658, undefined, t63200, uint32_t(1)); }), Value(false)}; invoke(t63198, NM(113), SITE(39004), t63199, uint32_t(6)); }); });
if ((!equal(get(o_32645, NM(1692), SITE(39005)), Value(1.0)) && (m3_32655 > 7.0))) {
(void)({ const Value t63201 = P15_32657; ({ const Value t63202[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t63203[] = {b_32648}; call(f3_32658, undefined, t63203, uint32_t(1)); }), Value(false)}; invoke(t63201, NM(113), SITE(39006), t63202, uint32_t(6)); }); });
}
if (!equal(get(o_32645, NM(1693), SITE(39007)), Value(0.0))) {
(void)({ const Value t63204 = P15_32657; ({ const Value t63205[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t63206[] = {({ const Value t63207[] = {q2_32647, G.BLACK20_3225, Value(0.1)}; call(G.rgb7_3237, undefined, t63207, uint32_t(3)); })}; call(f3_32658, undefined, t63206, uint32_t(1)); }), Value(false)}; invoke(t63204, NM(275), SITE(39008), t63205, uint32_t(3)); }); });
}
return undefined;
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
// function 105607
Value w3929(const Call& c) { (void)c;     Value l_33917 = c[0]; 
return ({ const Value t65284 = l_33917; ({ const Value t65285[] = {Value(function(w3930, "", 1, {}, 2))}; invoke(t65284, NM(16), SITE(40251), t65285, uint32_t(1)); }); });
}
// function 109795
Value w4156(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value out10_35325 = c.fn->held_()[1];  Value i_35434 = c[0]; Value X_35435 = c[1]; Value h4_35436 = c[2]; 
if (less(({ const Value t67698[] = {Value(0.0)}; call(h4_35436, undefined, t67698, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_35437 = ({ Value t67700 = add(L3_35326, Value(1.0)); add(t67700, Value((8.0 * num(({ const Value t67699[] = {Value(1.0)}; call(h4_35436, undefined, t67699, uint32_t(1)); }))))); }); Value p_35438 = Value(array());
{ double k_35439 = 0.0;
for (; (k_35439 < 5.0); (k_35439 = (k_35439 + 1.0))) {
(void)({ const Value t67702 = p_35438; ({ const Value t67703[] = {listed({add(X_35435, Value(({ double t67705 = k_35439; (t67705 * (0.7 + (1.1 * num(({ const Value t67704[] = {Value(2.0)}; call(h4_35436, undefined, t67704, uint32_t(1)); }))))); }))), add(o_35437, Value(((num(({ const Value t67706[] = {Value(3.0), Value(k_35439)}; call(h4_35436, undefined, t67706, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t67702, NM(2), SITE(41701), t67703, uint32_t(1)); }); });
} }
(void)({ const Value t67707 = out10_35325; ({ const Value t67708[] = {made(SHAPE(614), {p_35438, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t67707, NM(2), SITE(41702), t67708, uint32_t(1)); }); });
if (less(({ const Value t67709[] = {Value(4.0)}; call(h4_35436, undefined, t67709, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67710 = out10_35325; ({ const Value t67711[] = {made(SHAPE(614), {listed({element(p_35438, 2.0), listed({add(element(element(p_35438, 2.0), 0.0), Value(0.5)), ({ Value t67713 = element(element(p_35438, 2.0), 1.0); add(t67713, Value((1.2 * (less(({ const Value t67712[] = {Value(5.0)}; call(h4_35436, undefined, t67712, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_35438, 2.0), 0.0), Value(1.2)), ({ Value t67715 = element(element(p_35438, 2.0), 1.0); add(t67715, Value((1.9 * (less(({ const Value t67714[] = {Value(5.0)}; call(h4_35436, undefined, t67714, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t67710, NM(2), SITE(41703), t67711, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 109960
Value w4176(const Call& c) { (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value out10_35325 = c.fn->held_()[1];  Value i_35580 = c[0]; Value X_35581 = c[1]; Value h4_35582 = c[2]; 
if (less(({ const Value t67855[] = {Value(0.0)}; call(h4_35582, undefined, t67855, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ Value t67860 = add(L3_35326, Value((9.0 * num(({ const Value t67856[] = {Value(1.0)}; call(h4_35582, undefined, t67856, uint32_t(1)); }))))); double t67861 = (1.5 + (3.0 * num(({ const Value t67857[] = {Value(2.0)}; call(h4_35582, undefined, t67857, uint32_t(1)); })))); double t67862 = (0.3 + (0.6 * num(({ const Value t67858[] = {Value(3.0)}; call(h4_35582, undefined, t67858, uint32_t(1)); })))); f4137(X_35581, t67860, t67861, t67862, (less(({ const Value t67859[] = {Value(4.0)}; call(h4_35582, undefined, t67859, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(0.84), Value(0.82), Value(0.8)}) : listed({Value(1.14), Value(1.12), Value(1.1)})), MISSING, out10_35325); });
}
{ double k_35583 = 0.0;
for (; (k_35583 < 2.0); (k_35583 = (k_35583 + 1.0))) {
if (less(({ const Value t67864[] = {Value(5.0), Value(k_35583)}; call(h4_35582, undefined, t67864, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67867 = add(X_35581, Value((5.0 * num(({ const Value t67865[] = {Value(6.0), Value(k_35583)}; call(h4_35582, undefined, t67865, uint32_t(2)); }))))); Value t67868 = add(L3_35326, Value((9.6 * num(({ const Value t67866[] = {Value(7.0), Value(k_35583)}; call(h4_35582, undefined, t67866, uint32_t(2)); }))))); f4137(t67867, t67868, 0.16, 0.12, listed({Value(0.68), Value(0.68), Value(0.7)}), MISSING, out10_35325); });
}
} }
return undefined;
}
// dot3 110334
Value f4226(Value y2_35969, double h4_35970, Value L3_35939, double o_35942, Value w_35947, Value face5_35949, Value at15_35941, Value f3_35950, Value p_35940) { 
return ({ const Value t68338 = L3_35939; ({ const Value t68339[] = {({ double t68340 = (o_35942 - (num(w_35947) * 0.24)); f4224(t68340, Value((num(y2_35969) - h4_35970)), at15_35941, f3_35950, p_35940); }), ({ double t68341 = (o_35942 + (num(w_35947) * 0.24)); f4224(t68341, Value((num(y2_35969) - h4_35970)), at15_35941, f3_35950, p_35940); }), ({ double t68342 = (o_35942 + (num(w_35947) * 0.24)); f4224(t68342, add(y2_35969, Value(h4_35970)), at15_35941, f3_35950, p_35940); }), ({ double t68343 = (o_35942 - (num(w_35947) * 0.24)); f4224(t68343, add(y2_35969, Value(h4_35970)), at15_35941, f3_35950, p_35940); }), face5_35949, Value(3.0)}; invoke(t68338, NM(1663), SITE(41991), t68339, uint32_t(6)); }); });
}
// P15 110343
Value f4228(Value q2_35988, double x_35989, double y_35990, Value at15_35974, Value p_35973) { 
return ({ const Value t68368[] = {q2_35988, Value(x_35989), add(get(p_35973, NM(221), SITE(42004)), Value(y_35990))}; call(at15_35974, undefined, t68368, uint32_t(3)); });
}
// cuts2 112892
Value f4343(Value b_36708, Box* over23_36542, Value s2_36524, Value f3_36502) { Globals& G = *now_; 
if (truthy(({ const Value t69967 = ({ const Value t69966 = lengthOf(over23_36542->v, SITE(43374)); truthy(t69966) ? t69966 : get(over23_36542->v, NM(1004), SITE(43375)); }); truthy(t69967) ? t69967 : Value(equal(get(s2_36524, NM(57), SITE(43376)), TX(957))); }))) {
return over23_36542->v;
}
for (Walk t69968(get(f3_36502, NM(204), SITE(43377))); t69968.next();) { Value q2_36709 = t69968.now();
{
if (((equal(q2_36709, s2_36524) || ({ Value t69969 = get(q2_36709, NM(146), SITE(43378)); less(t69969, get(s2_36524, NM(146), SITE(43379)), 0); })) || equal(get(q2_36709, NM(1777), SITE(43380)), TX(2489)))) {
continue;
}
Value bs_36710 = ({ const Value t69970[] = {Value(({ Value t69971 = get(q2_36709, NM(257), SITE(43381)); Jmax(num(t69971), num(get(s2_36524, NM(257), SITE(43382)))); }))}; call(b_36708, undefined, t69970, uint32_t(1)); });
bool level2_36711 = (less(({ const Value t69972[] = {Value((num(get(q2_36709, NM(127), SITE(43383))) - num(bs_36710)))}; call(G.abs10_3787, undefined, t69972, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t69973[] = {get(q2_36709, NM(258), SITE(43384))}; call(b_36708, undefined, t69973, uint32_t(1)); }), bs_36710));
for (Walk t69974(listed({(level2_36711 ? null : q2_36709), get(q2_36709, NM(279), SITE(43385))})); t69974.next();) { Value e_36712 = t69974.now();
if (truthy(({ const Value t69976 = e_36712; !truthy(t69976) ? t69976 : Value(less(({ const Value t69975[] = {get(e_36712, NM(255), SITE(43386)), get(e_36712, NM(256), SITE(43387)), Value((num(get(s2_36524, NM(255), SITE(43388))) - 2.0)), add(get(s2_36524, NM(256), SITE(43389)), Value(2.0))}; call(G.cross3_3796, undefined, t69975, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t69977 = over23_36542->v; ({ const Value t69978[] = {({ const Value t69979[] = {e_36712}; call(G.hull3_3808, undefined, t69979, uint32_t(1)); })}; invoke(t69977, NM(2), SITE(43390), t69978, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t69980 = 1.0; set(over23_36542->v, NM(1004), Value(t69980), SITE(43391)); t69980; });
return over23_36542->v;
}
// plate6 113718
Value f4465(double i_37448, double n3_37449, Value wide4_37450, Value x_37421, double X_37422, double s2_37427, Value Y_37423) { 
(void)({ const Value t70973 = TX(2510); set(x_37421, NM(27), t70973, SITE(44253)); t70973; });
(void)({ const Value t70974 = x_37421; invoke(t70974, NM(180), SITE(44254), nullptr, uint32_t(0)); });
(void)({ const Value t70975 = x_37421; ({ const Value t70976[] = {Value(((X_37422 - num(wide4_37450)) - 13.0)), Value((num(f4463(Value(i_37448), Y_37423, s2_37427)) - 10.0)), add(wide4_37450, Value(11.0)), Value(((s2_37427 * (n3_37449 - 1.0)) + 20.0)), Value(5.0)}; invoke(t70975, NM(1544), SITE(44255), t70976, uint32_t(5)); }); });
(void)({ const Value t70977 = x_37421; invoke(t70977, NM(182), SITE(44256), nullptr, uint32_t(0)); });
return undefined;
}
// fr 114687
Value f4538(Value q2_37849, Value sc_37720) { 
return ({ const Value t72042 = sc_37720; ({ const Value t72043[] = {q2_37849, Value(0.8)}; invoke(t72042, NM(310), SITE(44845), t72043, uint32_t(2)); }); });
}
// q2 115222
Value f4584(Value v_38205, Value K_38202, Value L3_38203) { 
return ({ const Value t72567 = K_38202; ({ const Value t72568[] = {({ const Value t72569 = K_38202; ({ const Value t72570[] = {({ const Value t72571 = L3_38203; ({ const Value t72572[] = {v_38205}; invoke(t72571, NM(297), SITE(45243), t72572, uint32_t(1)); }); }), get(L3_38203, NM(79), SITE(45244)), Value((0.5 * (1.0 - num(get(L3_38203, NM(293), SITE(45245))))))}; invoke(t72569, NM(264), SITE(45246), t72570, uint32_t(3)); }); })}; invoke(t72567, NM(263), SITE(45247), t72568, uint32_t(1)); }); });
}
// quad2 115415
Value f4609(Value x_38381, Value ya_38382, Value y_38383, Value za_38384, Value col_38385, Value L3_38345, Value at15_38346, Value a2_38377, Value b_38378) { 
return ({ const Value t72804 = L3_38345; ({ const Value t72805[] = {({ const Value t72806[] = {a2_38377, ({ const Value t72807[] = {a2_38377}; call(x_38381, undefined, t72807, uint32_t(1)); }), ({ Value t72809 = get(a2_38377, NM(221), SITE(45410)); add(t72809, ({ const Value t72808[] = {get(a2_38377, NM(78), SITE(45411))}; call(ya_38382, undefined, t72808, uint32_t(1)); })); })}; call(at15_38346, undefined, t72806, uint32_t(3)); }), ({ const Value t72810[] = {b_38378, ({ const Value t72811[] = {b_38378}; call(x_38381, undefined, t72811, uint32_t(1)); }), ({ Value t72813 = get(b_38378, NM(221), SITE(45412)); add(t72813, ({ const Value t72812[] = {get(b_38378, NM(78), SITE(45413))}; call(ya_38382, undefined, t72812, uint32_t(1)); })); })}; call(at15_38346, undefined, t72810, uint32_t(3)); }), ({ const Value t72814[] = {b_38378, ({ const Value t72815[] = {b_38378}; call(za_38384, undefined, t72815, uint32_t(1)); }), ({ Value t72817 = get(b_38378, NM(221), SITE(45414)); add(t72817, ({ const Value t72816[] = {get(b_38378, NM(78), SITE(45415))}; call(y_38383, undefined, t72816, uint32_t(1)); })); })}; call(at15_38346, undefined, t72814, uint32_t(3)); }), ({ const Value t72818[] = {a2_38377, ({ const Value t72819[] = {a2_38377}; call(za_38384, undefined, t72819, uint32_t(1)); }), ({ Value t72821 = get(a2_38377, NM(221), SITE(45416)); add(t72821, ({ const Value t72820[] = {get(a2_38377, NM(78), SITE(45417))}; call(y_38383, undefined, t72820, uint32_t(1)); })); })}; call(at15_38346, undefined, t72818, uint32_t(3)); }), col_38385, Value(3.0)}; invoke(t72804, NM(1663), SITE(45418), t72805, uint32_t(6)); }); });
}
// f3 118882
Value f4728(double i2_39041, double H6_39013, Value top3_39016, double k_39011, Value d_39014, double W9_39012) { 
double y_39042 = Jround(((H6_39013 - 2.0) - (num(element(top3_39016, i2_39041)) * k_39011)));
return ({ Value t73609 = element(top3_39016, i2_39041); add(t73609, Value((({ double t73608 = (f4729(y_39042, H6_39013, d_39014, W9_39012, i2_39041) - 1.0); (t73608 + f4729((y_39042 - 1.0), H6_39013, d_39014, W9_39012, i2_39041)); }) / k_39011))); });
}
// function 119245
Value w4791(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value p_39429 = c[0]; 
return ({ Value t74812 = element(p_39429, 0.0); f4769(t74812, element(p_39429, 1.0), Value(0.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// at15 119381
Value f4828(Value l_39554, Value m3_39329, double M7_39323, double x_39550) { Globals& G = *now_; 
{ double j_39555 = (num(m3_39329) - 1.0);
for (; (j_39555 > M7_39323); (j_39555 = (j_39555 - 1.0))) {
if (less(element(element(l_39554, (j_39555 - 1.0)), 0.0), Value(x_39550), 3)) {
return ({ const Value t74950[] = {element(element(l_39554, j_39555), 1.0), element(element(l_39554, (j_39555 - 1.0)), 1.0), Value(({ double t74952 = (x_39550 - num(element(element(l_39554, j_39555), 0.0))); (t74952 / Jmax(0.01, ({ Value t74951 = element(element(l_39554, (j_39555 - 1.0)), 0.0); (num(t74951) - num(element(element(l_39554, j_39555), 0.0))); }))); }))}; call(G.mix3_257, undefined, t74950, uint32_t(3)); });
}
} }
return element(element(l_39554, M7_39323), 1.0);
}
// metal 119623
Value f4873(double t_39907, Value T5_39893, double S37_39075, double N8_39894, double TT_39077) { 
return listed({Value(((equal(get(T5_39893, NM(164), SITE(46642)), Value(6.0)) ? 71.0 : 58.0) / S37_39075)), Value((((S37_39075 - 6.0) - (std::sin((((t_39907 / N8_39894) * 2.0) * M_PI)) * 5.0)) / TT_39077))});
}
// function 119716
Value w4891(const Call& c) { (void)c;   const double dir_40021 = num(c.fn->held_()[0]); const Value V5_39120 = c.fn->held_()[1]; const Value len2_39081 = c.fn->held_()[2]; const Value E2_39069 = c.fn->held_()[3];  Value q2_40022 = c[0]; 
double x02_40023 = (num(({ Value t75139 = element(get(q2_40022, NM(113), SITE(46661)), 0.0); add(t75139, element(get(q2_40022, NM(113), SITE(46662)), 2.0)); })) / 200.0); const Value t75142 = listOf(({ double t75141 = (num(({ Value t75140 = element(get(q2_40022, NM(113), SITE(46663)), 1.0); add(t75140, element(get(q2_40022, NM(113), SITE(46664)), 3.0)); })) / 200.0); f4889(x02_40023, t75141, dir_40021, get(q2_40022, NM(57), SITE(46665)), V5_39120, len2_39081, E2_39069); })); Value x_40024 = element(t75142, 0.0); Value y_40025 = element(t75142, 1.0); Value z_40026 = element(t75142, 2.0);
return made(SHAPE(698), {get(q2_40022, NM(57), SITE(46666)), ((x02_40023 < 0.0) ? Value((-num(x_40024))) : x_40024), y_40025, Value((({ double t75145 = ({ Value t75143 = element(get(q2_40022, NM(113), SITE(46667)), 2.0); (num(t75143) - num(element(get(q2_40022, NM(113), SITE(46668)), 0.0))); }); Jmax(t75145, ({ Value t75144 = element(get(q2_40022, NM(113), SITE(46669)), 3.0); (num(t75144) - num(element(get(q2_40022, NM(113), SITE(46670)), 1.0))); })); }) / 200.0)), z_40026});
}
// bump2 119856
Value w4913(const Call& c) { Globals& G = *now_; (void)c;     Value P15_40099 = c[0]; Value y02_40100 = c[1]; Value y12_40101 = c[2]; Value kind3_40102 = c[3]; Value w_40103 = c[4]; Value t75243 = c[5]; if (t75243.undef()) t75243 = Value((num(w_40103) - 3.0)); Value w0_40104 = t75243; Value t75244 = c[6]; if (t75244.undef()) t75244 = Value(0.0); Value b_40105 = t75244; 
Value d_40106 = ({ const Value t75245[] = {y02_40100, w0_40104, y12_40101, w_40103, Value(Jmin(4.0, ((num(y12_40101) - num(y02_40100)) / 3.0))), Value(0.0), b_40105}; call(G.pan2_4027, undefined, t75245, uint32_t(7)); }); const Value t75246 = listOf(element(G.COLB_4038, kind3_40102)); Value lo_40107 = element(t75246, 0.0); Value hi_40108 = element(t75246, 1.0);
if (!equal(kind3_40102, TX(387))) {
(void)({ const Value t75247 = P15_40099; ({ const Value t75248[] = {d_40106, lo_40107}; invoke(t75247, NM(202), SITE(46715), t75248, uint32_t(2)); }); });
}
(void)({ const Value t75249 = P15_40099; ({ const Value t75250[] = {d_40106, y02_40100, add(y12_40101, b_40105), (equal(kind3_40102, TX(363)) ? listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.35), TX(242), Value(0.1)}), listed({Value(0.55), hi_40108, Value(0.9)}), listed({Value(0.8), hi_40108, Value(0.2)}), listed({Value(1.0), TX(263), Value(0.8)})}) : listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(0.6), hi_40108, Value(0.0)}), listed({Value(1.0), hi_40108, Value((equal(kind3_40102, TX(387)) ? 0.3 : 0.75))})}))}; invoke(t75249, NM(266), SITE(46716), t75250, uint32_t(4)); }); });
if (!equal(kind3_40102, TX(387))) {
(void)({ const Value t75251 = P15_40099; ({ const Value t75252[] = {d_40106, Value((-num(w_40103))), w_40103, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.1), TX(242), Value(0.0)}), listed({Value(0.9), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t75251, NM(1868), SITE(46717), t75252, uint32_t(4)); }); });
}
(void)({ const Value t75253 = P15_40099; ({ const Value t75254[] = {d_40106, Value(0.45), TX(242), Value(0.5)}; invoke(t75253, NM(204), SITE(46718), t75254, uint32_t(4)); }); });
return undefined;
}
// function 122177
Value w4941(const Call& c) { Globals& G = *now_; (void)c;   const double o_40208 = num(c.fn->held_()[0]); const Value P15_40207 = c.fn->held_()[1];  const Value t75710 = listOf(c[0]); Value y_40210 = element(t75710, 0.0); Value r_40211 = element(t75710, 1.0); Value n3_40212 = element(t75710, 2.0); Value j_40213 = c[1]; 
{ double i_40214 = 0.0;
for (; less(Value(i_40214), n3_40212, 0); (i_40214 = (i_40214 + 1.0))) {
{
double h4_40215 = (Jmod((({ double t75712 = (i_40214 * 37.0); (t75712 + (num(j_40213) * 53.0)); }) + (o_40208 * 11.0)), 17.0) / 17.0); double w_40216 = (equal(n3_40212, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t75713[] = {P15_40207, add(({ const Value t75714[] = {Value((-w_40216)), Value(w_40216), Value(({ double t75715 = i_40214; (t75715 / (num(n3_40212) - 1.0)); }))}; call(G.I_4023, undefined, t75714, uint32_t(3)); }), Value((3.0 * (h4_40215 - 0.5)))), add(y_40210, Value((4.0 * (h4_40215 - 0.5)))), Value((num(r_40211) * (0.84 + (0.2 * h4_40215)))), Value((({ double t75716 = i_40214; (t75716 + (num(j_40213) * 3.0)); }) + o_40208))}; call(G.LOG_4108, undefined, t75713, uint32_t(5)); });
}
} }
return undefined;
}
// digs 122184
Value f4942(Value P15_40217, double back5_40218) { Globals& G = *now_; 
{
Value t_40222 = ({ const Value t75717[] = {Value(60.0), Value(116.0), Value(108.0), Value(192.0), Value(9.0)}; call(G.bx2_4025, undefined, t75717, uint32_t(5)); });
(void)({ const Value t75718 = P15_40217; ({ const Value t75719[] = {t_40222, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t75718, NM(127), SITE(46941), t75719, uint32_t(2)); }); });
{ double y_40223 = 122.0;
for (; (y_40223 < 190.0); (void)(y_40223 = (y_40223 + 10.0))) {
(void)({ const Value t75721 = P15_40217; ({ const Value t75722[] = {glue({TX(2606), Value(y_40223), TX(2607), Value(y_40223)}), Value(2.4), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t75721, NM(570), SITE(46942), t75722, uint32_t(4)); }); });
} }
}
(void)({ const Value t75723 = P15_40217; ({ const Value t75724[] = {({ const Value t75725[] = {Value((-60.0)), Value(140.0), Value(60.0), Value(180.0)}; call(G.bx2_4025, undefined, t75725, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t75723, NM(202), SITE(46943), t75724, uint32_t(2)); }); });
(void)({ const Value t75726 = P15_40217; ({ const Value t75727[] = {({ const Value t75728[] = {Value((-44.0)), Value(176.0), Value(44.0), Value(200.0)}; call(G.bx2_4025, undefined, t75728, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t75726, NM(202), SITE(46944), t75727, uint32_t(2)); }); });
Value b_40219 = (truthy(back5_40218) ? ({ const Value t75729[] = {Value((-112.0)), Value(196.0), Value(112.0), Value(262.0), Value(14.0)}; call(G.bx2_4025, undefined, t75729, uint32_t(5)); }) : ({ const Value t75730[] = {Value((-104.0)), Value(196.0), Value(104.0), Value(244.0), Value(6.0)}; call(G.bx2_4025, undefined, t75730, uint32_t(5)); }));
(void)({ const Value t75731 = P15_40217; ({ const Value t75732[] = {b_40219, TX(387)}; invoke(t75731, NM(202), SITE(46945), t75732, uint32_t(2)); }); });
(void)({ const Value t75733 = P15_40217; ({ const Value t75734[] = {b_40219, Value(196.0), Value(262.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t75733, NM(266), SITE(46946), t75734, uint32_t(4)); }); });
(void)({ const Value t75735 = P15_40217; ({ const Value t75736[] = {b_40219, Value(0.7), TX(2576), Value(0.7)}; invoke(t75735, NM(204), SITE(46947), t75736, uint32_t(4)); }); });
double x_40220 = (truthy(back5_40218) ? (-1.0) : 1.0); Value c2_40221 = ({ const Value t75737[] = {Value(Jmin((x_40220 * 16.0), (x_40220 * 92.0))), Value(236.0), Value(Jmax((x_40220 * 16.0), (x_40220 * 92.0))), Value(292.0), Value(8.0)}; call(G.bx2_4025, undefined, t75737, uint32_t(5)); });
(void)({ const Value t75738 = P15_40217; ({ const Value t75739[] = {c2_40221, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t75738, NM(202), SITE(46948), t75739, uint32_t(2)); }); });
(void)({ const Value t75740[] = {P15_40217, ({ const Value t75741[] = {Value(Jmin((x_40220 * 22.0), (x_40220 * 86.0))), Value(242.0), Value(Jmax((x_40220 * 22.0), (x_40220 * 86.0))), Value(286.0), Value(6.0)}; call(G.bx2_4025, undefined, t75741, uint32_t(5)); }), Value(242.0), Value(286.0), Value(1.4)}; call(G.one6_4068, undefined, t75740, uint32_t(5)); });
if (truthy(back5_40218)) {
{
(void)({ const Value t75742[] = {P15_40217, Value(24.0), Value(92.0), Value(212.0), Value(246.0), Value(6.0)}; call(G.vents2_4088, undefined, t75742, uint32_t(6)); });
(void)({ const Value t75743 = P15_40217; ({ const Value t75744[] = {({ const Value t75745[] = {Value((-90.0)), Value(210.0), Value(4.0), Value(216.0), Value(1.0)}; call(G.bx2_4025, undefined, t75745, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(0.8)}; invoke(t75743, NM(202), SITE(46949), t75744, uint32_t(3)); }); });
}
} else {
{
Value a2_40224 = TX(2608);
(void)({ const Value t75746 = P15_40217; ({ const Value t75747[] = {a2_40224, TX(387)}; invoke(t75746, NM(202), SITE(46950), t75747, uint32_t(2)); }); });
(void)({ const Value t75748 = P15_40217; ({ const Value t75749[] = {a2_40224, Value(196.0), Value(346.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t75748, NM(266), SITE(46951), t75749, uint32_t(4)); }); });
(void)({ const Value t75750 = P15_40217; ({ const Value t75751[] = {a2_40224, Value(0.6), TX(2576), Value(0.6)}; invoke(t75750, NM(204), SITE(46952), t75751, uint32_t(4)); }); });
(void)({ const Value t75752 = P15_40217; ({ const Value t75753[] = {TX(2609), Value(5.0), TX(2602), Value(1.0)}; invoke(t75752, NM(204), SITE(46953), t75753, uint32_t(4)); }); });
Value k_40225 = ({ const Value t75754[] = {listed({Value((-60.0)), Value(118.0), Value(3.0)}), listed({Value(44.0), Value(118.0), Value(3.0)}), listed({Value(50.0), Value(176.0), Value(8.0)}), listed({Value((-66.0)), Value(176.0), Value(8.0)})}; call(G.pp_4024, undefined, t75754, uint32_t(4)); });
(void)({ const Value t75755 = P15_40217; ({ const Value t75756[] = {k_40225, listed({Value(92.0), Value(84.0), Value(70.0)})}; invoke(t75755, NM(202), SITE(46954), t75756, uint32_t(2)); }); });
(void)({ const Value t75757 = P15_40217; ({ const Value t75758[] = {k_40225, Value(118.0), Value(176.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.08)})})}; invoke(t75757, NM(266), SITE(46955), t75758, uint32_t(4)); }); });
{ double i_40226 = 0.0;
for (; (i_40226 < 5.0); (i_40226 = (i_40226 + 1.0))) {
(void)({ const Value t75760 = P15_40217; ({ const Value t75761[] = {({ const Value t75762[] = {listed({Value(((-58.0) + (i_40226 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-46.0) + (i_40226 * 22.0))), Value(118.0), Value(0.0)}), listed({Value(((-49.0) + (i_40226 * 22.0))), Value(106.0), Value(1.0)}), listed({Value(((-55.0) + (i_40226 * 22.0))), Value(106.0), Value(1.0)})}; call(G.pp_4024, undefined, t75762, uint32_t(4)); }), TX(2602)}; invoke(t75760, NM(202), SITE(46956), t75761, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// of 137553
Value w4982(const Call& c) { (void)c;   const Value span7_40492 = c.fn->held_()[0];  Value i_40493 = c[0]; 
Value n3_40494 = ({ const Value t76459[] = {i_40493}; call(span7_40492, undefined, t76459, uint32_t(1)); });
return (less(n3_40494, Value(1.0), 1) ? glue({TX(2670), n3_40494}) : TX(2));
}
// function 138799
Value w5006(const Call& c) { (void)c;   const double cr_40582 = num(c.fn->held_()[0]); Box* X_40584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_40583 = num(c.fn->held_()[2]);  Value q2_40594 = c[0]; Value i_40595 = c[1]; 
return Value(({ double t76580 = (num(q2_40594) * cr_40582); (t76580 - (num(element(X_40584->v, i_40595)) * sr_40583)); }));
}
// soft9 143595
Value f5059(Value l_41099, Value x_41017) { 
{ double n3_41100 = 1.0;
for (; ({ double t77673 = n3_41100; less(Value(t77673), lengthOf(l_41099, SITE(48151)), 0); }); (n3_41100 = (n3_41100 + 1.0))) {
(void)({ const Value t77674 = x_41017; ({ Arr* t77675 = array(3); spread(t77675, element(l_41099, (n3_41100 - 1.0))); t77675->push(Value((num(({ Value t77676 = element(element(l_41099, (n3_41100 - 1.0)), 0.0); add(t77676, element(element(l_41099, n3_41100), 0.0)); })) / 2.0))); t77675->push(Value((num(({ Value t77677 = element(element(l_41099, (n3_41100 - 1.0)), 1.0); add(t77677, element(element(l_41099, n3_41100), 1.0)); })) / 2.0))); const Value t77675r = invoke(t77674, NM(243), SITE(48152), t77675->a, uint32_t(t77675->n)); keep(t77675); t77675r; }); });
} }
(void)({ const Value t77678 = x_41017; ({ Arr* t77679 = array(1); spread(t77679, element(l_41099, (num(lengthOf(l_41099, SITE(48153))) - 1.0))); const Value t77679r = invoke(t77678, NM(186), SITE(48154), t77679->a, uint32_t(t77679->n)); keep(t77679); t77679r; }); });
return undefined;
}
// function 148353
Value w5102(const Call& c) { (void)c;     Value a2_41460 = c[0]; Value b_41461 = c[1]; 
return Value(({ Value t78432 = get(b_41461, NM(1919), SITE(48617)); (num(t78432) - num(get(a2_41460, NM(1919), SITE(48618)))); }));
}
// rename 148470
Value f5111(Value c2_41474, Value v_41475) { Globals& G = *now_; 
Value n3_41476 = call(G.all5_4782, undefined, nullptr, uint32_t(0)); Value t_41477 = ({ const Value t78442[] = {v_41475}; call(G.clean2_4783, undefined, t78442, uint32_t(1)); });
if ((!truthy(t_41477) || equal(t_41477, get(get(c2_41474, NM(1205), SITE(48629)), NM(65), SITE(48630))))) {
(void)eraseAt(n3_41476, get(c2_41474, NM(141), SITE(48631)));
} else {
(void)({ const Value t78443 = t_41477; put(n3_41476, get(c2_41474, NM(141), SITE(48632)), t78443); t78443; });
}
(void)({ const Value t78444 = G.store4_4778; ({ const Value t78445[] = {TX(2784), n3_41476}; invoke(t78444, NM(200), SITE(48633), t78445, uint32_t(2)); }); });
return ({ const Value t78446[] = {c2_41474}; call(G.called_4785, undefined, t78446, uint32_t(1)); });
}
// late3 158730
Value f5271(Value s2_42161, Value answer3_41851, Box* stamp3_41790, Box* note2_41783, Box* a2_41804, Box* own9_41791, Box* cash3_41785, Box* pay2_41784, Box* worth3_41817, Box* bodily_41838, Box* show4_41819, Box* money2_41810, Box* between6_41794, Box* known5_41788, Box* OWNED2_41837, Box* makeCar2_41805, Box* pick6_41795, Box* carName2_41800, Box* low9_41809, Box* FAULTS2_41780) { 
Value q2_42162 = get(s2_42161, NM(594), SITE(49925));
if (truthy(({ const Value t79913 = q2_42162; !truthy(t79913) ? t79913 : ({ const Value t79911 = get(q2_42162, NM(164), SITE(49926)); ({ const Value t79912[] = {TX(3018)}; invoke(t79911, NM(380), SITE(49927), t79912, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t79914 = null; set(s2_42161, NM(594), t79914, SITE(49928)); t79914; });
(void)f5181(s2_42161, q2_42162, Value((equal(get(q2_42162, NM(164), SITE(49929)), TX(2854)) ? 1.0 : 0.0)), stamp3_41790, note2_41783, a2_41804, own9_41791, cash3_41785, pay2_41784, worth3_41817, bodily_41838, show4_41819, money2_41810, between6_41794, known5_41788, OWNED2_41837, makeCar2_41805, pick6_41795, carName2_41800, low9_41809, FAULTS2_41780);
}
}
return undefined;
}
Value w5271(const Call& c) { (void)c; const Value answer3_41851 = c.fn->held_()[0]; Box* stamp3_41790 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_41783 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_41804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_41791 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_41785 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_41784 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_41817 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41838 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_41819 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_41810 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_41794 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_41788 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_41837 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_41805 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick6_41795 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_41800 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_41809 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_41780 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5271(c[0], answer3_41851, stamp3_41790, note2_41783, a2_41804, own9_41791, cash3_41785, pay2_41784, worth3_41817, bodily_41838, show4_41819, money2_41810, between6_41794, known5_41788, OWNED2_41837, makeCar2_41805, pick6_41795, carName2_41800, low9_41809, FAULTS2_41780)); }
// function 158808
Value w5281(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41799 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e2_42181 = c[0]; 
return ({ const Value t79958[] = {glue({TX(3025), get(({ Value t79959 = G.KITS_122; element(t79959, get(e2_42181, NM(164), SITE(49975))); }), NM(101), SITE(49976))}), listed({TX(3026), get(e2_42181, NM(50), SITE(49977))}), made(SHAPE(777), {f5230(e2_42181, round53_41811), glue({(truthy(get(e2_42181, NM(430), SITE(49979))) ? TX(3027) : ({ const Value t79960[] = {({ const Value t79961[] = {get(e2_42181, NM(1997), SITE(49978))}; call(cond2_41799->v, undefined, t79961, uint32_t(1)); })}; call(cap4_41808->v, undefined, t79960, uint32_t(1)); })), TX(3028)})})}; call(ch2_41797->v, undefined, t79958, uint32_t(3)); });
}
// decide 160393
Value w5347(const Call& c) { (void)c;     Value me_42426 = c[0]; Value you_42427 = c[1]; Value t80550 = c[2]; if (t80550.undef()) t80550 = Value(object()); const Value t80551 = t80550; needObject(t80551); Value t80552 = get(t80551, NM(2131), SITE(50528)); if (t80552.undef()) t80552 = Value(false); Value bracket_42428 = t80552; Value t80553 = get(t80551, NM(1069), SITE(50529)); if (t80553.undef()) t80553 = Value(0.0); Value lead_42429 = t80553; Value t80554 = get(t80551, NM(572), SITE(50530)); if (t80554.undef()) t80554 = Value(false); Value soft9_42430 = t80554; 
double w_42431 = (truthy(bracket_42428) ? ({ Value t80555 = get(me_42426, NM(2132), SITE(50531)); Jmax(num(t80555), num(get(you_42427, NM(2132), SITE(50532)))); }) : 0.0); double wa_42432 = (truthy(bracket_42428) ? (w_42431 - num(get(me_42426, NM(2132), SITE(50533)))) : Jmax(0.0, (-num(lead_42429)))); double wb_42433 = (truthy(bracket_42428) ? (w_42431 - num(get(you_42427, NM(2132), SITE(50534)))) : Jmax(0.0, num(lead_42429)));
if ((less(get(me_42426, NM(1508), SITE(50535)), Value(0.0), 0) || less(get(you_42427, NM(1508), SITE(50536)), Value(0.0), 0))) {
{
if ((less(get(me_42426, NM(1508), SITE(50537)), Value(0.0), 0) && less(get(you_42427, NM(1508), SITE(50538)), Value(0.0), 0))) {
return (({ Value t80558 = get(me_42426, NM(1508), SITE(50543)); less(t80558, get(you_42427, NM(1508), SITE(50544)), 1); }) ? f5349(true, TX(3108), ({ Value t80556 = get(me_42426, NM(1508), SITE(50539)); (num(t80556) - num(get(you_42427, NM(1508), SITE(50540)))); })) : f5349(false, TX(3108), ({ Value t80557 = get(me_42426, NM(1508), SITE(50541)); (num(t80557) - num(get(you_42427, NM(1508), SITE(50542)))); })));
}
return ({ bool t80560 = less(get(you_42427, NM(1508), SITE(50545)), Value(0.0), 0); f5349(t80560, TX(46), ({ Value t80559 = get(me_42426, NM(1508), SITE(50546)); Jmin(num(t80559), num(get(you_42427, NM(1508), SITE(50547)))); })); });
}
}
if (truthy(({ const Value t80561 = f5348(me_42426); truthy(t80561) ? t80561 : f5348(you_42427); }))) {
return f5349(!truthy(f5348(me_42426)), TX(3031), MISSING);
}
double gap3_42436 = ({ Value t80564 = ({ Value t80562 = add(Value(wb_42433), get(you_42427, NM(1508), SITE(50548))); add(t80562, get(you_42427, NM(2130), SITE(50549))); }); (num(t80564) - num(({ Value t80563 = add(Value(wa_42432), get(me_42426, NM(1508), SITE(50550))); add(t80563, get(me_42426, NM(2130), SITE(50551))); }))); });
if (truthy(({ const Value t80565 = bracket_42428; !truthy(t80565) ? t80565 : Value(!truthy(soft9_42430)); }))) {
{
double ba_42441 = ({ Value t80566 = get(me_42426, NM(2132), SITE(50552)); (num(t80566) - num(get(me_42426, NM(2130), SITE(50553)))); }); double bb_42442 = ({ Value t80567 = get(you_42427, NM(2132), SITE(50554)); (num(t80567) - num(get(you_42427, NM(2130), SITE(50555)))); });
if (((ba_42441 > 0.000001) && (bb_42442 > 0.000001))) {
return f5349((ba_42441 < bb_42442), TX(3109), (ba_42441 - bb_42442));
}
if ((ba_42441 > 0.000001)) {
return f5349(false, TX(3110), ba_42441);
}
if ((bb_42442 > 0.000001)) {
return f5349(true, TX(3110), bb_42442);
}
}
}
return f5349((gap3_42436 > 0.0), TX(840), gap3_42436);
}
// othersRun 162123
Value f5465(Value s2_42820, Value e_42821, Value mine5_42822) { Globals& G = *now_; 
Value l_42823 = get(e_42821, NM(2179), SITE(51777)); Value next3_42824 = Value(array());
{ double k_42825 = 0.0;
for (; ({ double t81951 = k_42825; less(Value(t81951), lengthOf(l_42823, SITE(51778)), 0); }); (void)(k_42825 = (k_42825 + 2.0))) {
{
Value x_42826 = element(l_42823, k_42825); Value y_42827 = element(l_42823, (k_42825 + 1.0));
if ((equal(x_42826, TX(2952)) || equal(y_42827, TX(2952)))) {
{
(void)({ const Value t81952 = next3_42824; ({ const Value t81953[] = {mine5_42822}; invoke(t81952, NM(2), SITE(51779), t81953, uint32_t(1)); }); });
continue;
}
}
Value w_42828 = (truthy(y_42827) ? f5469(s2_42820, e_42821, x_42826, y_42827) : x_42826);
if (equal(get(e_42821, NM(57), SITE(51780)), TX(856))) {
(void)({ const Value t81954[] = {s2_42820, e_42821, w_42828, Value(10.0)}; call(G.gain_5283, undefined, t81954, uint32_t(4)); });
}
(void)({ const Value t81955 = next3_42824; ({ const Value t81956[] = {w_42828}; invoke(t81955, NM(2), SITE(51781), t81956, uint32_t(1)); }); });
}
} }
return next3_42824;
}
// function 162861
Value w5527(const Call& c) { Globals& G = *now_; (void)c;     Value l_43085 = c[0]; 
return Value(!truthy(({ const Value t83197 = G.GONE_4759; ({ const Value t83198[] = {get(get(l_43085, NM(1072), SITE(53123)), NM(141), SITE(53124))}; invoke(t83197, NM(58), SITE(53125), t83198, uint32_t(1)); }); })));
}
// function 162863
Value w5529(const Call& c) { Globals& G = *now_; (void)c;     Value j_43087 = c[0]; 
return Value((!truthy(({ const Value t83201 = G.GONE_4759; ({ const Value t83202[] = {get(j_43087, NM(141), SITE(53128))}; invoke(t83201, NM(58), SITE(53129), t83202, uint32_t(1)); }); })) && !truthy(({ const Value t83203 = G.GONE_4759; ({ const Value t83204[] = {({ Value t83206; t83206 = ({ const Value t83207 = get(j_43087, NM(1072), SITE(53130)); if (t83207.none()) goto L83205; get(t83207, NM(141), SITE(53131)); }); L83205: t83206; })}; invoke(t83203, NM(58), SITE(53132), t83204, uint32_t(1)); }); }))));
}
// function 163967
Value w5615(const Call& c) { (void)c;   const Value p2_43392 = c.fn->held_()[0]; const Value s2_43345 = c.fn->held_()[1];  const Value t84032 = listOf(c[0]); Value a2_43393 = element(t84032, 0.0); Value b_43394 = element(t84032, 1.0); Value u_43395 = element(t84032, 2.0); Value v_43396 = element(t84032, 3.0); Value r_43397 = element(t84032, 4.0); Value n3_43398 = c[1]; 
return ({ const Value t84033 = p2_43392; ({ const Value t84034[] = {a2_43393, b_43394, Value(function(w5616, "", 1, {u_43395, v_43396, n3_43398, s2_43345}, 2)), r_43397}; invoke(t84033, NM(458), SITE(53740), t84034, uint32_t(4)); }); });
}
// function 164004
Value w5627(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43411 = c[0]; 
return ({ const Value t84085[] = {p2_43411}; call(G.radio_1805, undefined, t84085, uint32_t(1)); });
}
// function 164056
Value w5648(const Call& c) { (void)c;     Value p2_43455 = c[0]; 
(void)({ const Value t84183 = p2_43455; ({ const Value t84184[] = {Value(0.0), Value(0.12), Value(0.05), Value(0.0), TX(3892), Value(0.02)}; invoke(t84183, NM(143), SITE(53817), t84184, uint32_t(6)); }); });
(void)({ const Value t84185 = p2_43455; ({ const Value t84186[] = {listed({listed({Value((-0.018)), Value(0.08)}), listed({Value(0.018), Value(0.08)}), listed({Value(0.03), Value((-0.1))}), listed({Value((-0.03)), Value((-0.1))})}), TX(3892)}; invoke(t84185, NM(254), SITE(53818), t84186, uint32_t(2)); }); });
(void)({ const Value t84187 = p2_43455; ({ const Value t84188[] = {Value(0.0), Value((-0.14)), Value(0.06), Value(0.0), TX(3892), Value(0.026)}; invoke(t84187, NM(143), SITE(53819), t84188, uint32_t(6)); }); });
return undefined;
}
// function 165776
Value w5777(const Call& c) { (void)c;   const Value t_43908 = c.fn->held_()[0];  Value p2_43924 = c[0]; 
return ({ const Value t85224 = p2_43924; ({ const Value t85225[] = {Value(0.62), Value(0.975), Value(function(w5778, "", 1, {t_43908}, 2))}; invoke(t85224, NM(458), SITE(54447), t85225, uint32_t(3)); }); });
}
// box9 165792
Value f5780(Value c2_43927, Value what_43928) { Globals& G = *now_; 
const Value t85231 = c2_43927; needObject(t85231); Value G17_43929 = get(t85231, NM(452), SITE(54450)); double up6_43930 = 1.62; Value X_43931 = ({ const Value t85232[] = {get(G17_43929, NM(113), SITE(54451)), Value((num(get(G17_43929, NM(160), SITE(54452))) - 1.3)), add(get(G17_43929, NM(160), SITE(54453)), Value(1.3))}; call(G.clamp37_5401, undefined, t85232, uint32_t(3)); }); double y02_43932 = (num(add(Value(up6_43930), get(G17_43929, NM(713), SITE(54454)))) - 0.03); double y12_43933 = 1.0; Value mx_43934 = add(X_43931, Value((({ Value t85233 = get(G17_43929, NM(113), SITE(54455)); less(t85233, get(G17_43929, NM(160), SITE(54456)), 1); }) ? (-0.62) : 0.62))); double dir_43935 = Jsign((num(X_43931) - num(mx_43934))); bool clu_43936 = equal(what_43928, TX(2801));
return made(SHAPE(891), {what_43928, listed({X_43931, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2957), what_43928})}), listed({listed({Value(0.02), TX(4002)}), listed({Value(0.86), TX(4003), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(238)}), listed({Value(3.92), TX(238)}), listed({Value(4.27), TX(4002)})}), Value(function(w5781, "at", 1, {Value(y02_43932), Value(y12_43933), mx_43934, Value(dir_43935), X_43931, Value(up6_43930), G17_43929, Value(clu_43936)}, 0))});
}
// shedBlown 168167
Value w5948(const Call& c) { Globals& G = *now_; (void)c;     const Value t86948 = c[0]; needObject(t86948); Value P15_44454 = get(t86948, NM(794), SITE(55320)); 
Value X_44455 = add(get(P15_44454, NM(160), SITE(55321)), Value(0.05)); Value r_44456 = ({ const Value t86949[] = {TX(2848), add(X_44455, Value(1.15))}; construct(G.Way2_5384, t86949, uint32_t(2)); }); Value y_44457 = ({ const Value t86950[] = {TX(2952), Value((num(X_44455) - 2.3))}; construct(G.Way2_5384, t86950, uint32_t(2)); });
(void)({ const Value t86961 = ({ const Value t86959 = ({ const Value t86957 = ({ const Value t86955 = ({ const Value t86953 = ({ const Value t86951 = r_44456; ({ const Value t86952[] = {Value((-1.0))}; invoke(t86951, NM(801), SITE(55322), t86952, uint32_t(1)); }); }); ({ const Value t86954[] = {TX(1086), Value(3.0)}; invoke(t86953, NM(1066), SITE(55323), t86954, uint32_t(2)); }); }); ({ const Value t86956[] = {TX(4004), Value(1.3), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86955, NM(1066), SITE(55324), t86956, uint32_t(3)); }); }); ({ const Value t86958[] = {TX(1252), Value(9.0)}; invoke(t86957, NM(1066), SITE(55325), t86958, uint32_t(2)); }); }); ({ const Value t86960[] = {TX(1114), Value(40.0)}; invoke(t86959, NM(1066), SITE(55326), t86960, uint32_t(2)); }); }); invoke(t86961, NM(76), SITE(55327), nullptr, uint32_t(0)); });
(void)({ const Value t86972 = ({ const Value t86970 = ({ const Value t86968 = ({ const Value t86966 = ({ const Value t86964 = ({ const Value t86962 = y_44457; ({ const Value t86963[] = {Value((num(X_44455) - 1.2)), Value(0.9)}; invoke(t86962, NM(1062), SITE(55328), t86963, uint32_t(2)); }); }); ({ const Value t86965[] = {Value(1.0)}; invoke(t86964, NM(801), SITE(55329), t86965, uint32_t(1)); }); }); ({ const Value t86967[] = {TX(70), Value(4.0)}; invoke(t86966, NM(1066), SITE(55330), t86967, uint32_t(2)); }); }); ({ const Value t86969[] = {TX(1111), Value(1.4)}; invoke(t86968, NM(1066), SITE(55331), t86969, uint32_t(2)); }); }); ({ const Value t86971[] = {TX(4431), Value(40.0)}; invoke(t86970, NM(1066), SITE(55332), t86971, uint32_t(2)); }); }); invoke(t86972, NM(76), SITE(55333), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5949, "view", 1, {X_44455}, 2)), listed({listed({Value(0.3), TX(2848), TX(4437)}), listed({Value(7.7), TX(2848), TX(4434)})}), listed({listed({Value(3.02), TX(952), Value(5.0)}), listed({Value(10.9), TX(1318)})}), Value(function(w5950, "at", 1, {r_44456, y_44457, X_44455}, 0))});
}
// function 168543
Value w6057(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44772 = c.fn->held_()[0]; const Value t_44782 = c.fn->held_()[1]; const double hit3_44774 = num(c.fn->held_()[2]);  Value p_44790 = c[0]; 
return ({ const Value t87516[] = {p_44790, get(P15_44772, NM(367), SITE(55743)), f6053(t_44782, hit3_44774), Value(0.0)}; call(G.mesh_1849, undefined, t87516, uint32_t(4)); });
}
// at 171857
Value w6289(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45734 = c.fn->held_()[0]; const Value b_45735 = c.fn->held_()[1]; const double cut3_45736 = num(c.fn->held_()[2]); const Value e_45733 = c.fn->held_()[3];  Value t_45739 = c[0]; 
double j_45740 = (0.006 * std::sin((num(t_45739) * 88.0))); Value men_45741 = listed({made(SHAPE(965), {TX(2952), a2_45734, Value((-1.0)), (less(t_45739, Value(4.0), 0) ? TX(1273) : TX(1138)), t_45739}), made(SHAPE(965), {TX(4406), add(a2_45734, Value(1.2)), Value((-1.0)), (less(t_45739, Value(3.2), 0) ? TX(1086) : TX(4431)), t_45739})});
if (!equal(b_45735, TX(2952))) {
(void)({ const Value t89263 = men_45741; ({ const Value t89264[] = {made(SHAPE(1055), {b_45735, add(a2_45734, Value(0.56)), Value((-1.0)), (less(t_45739, Value(3.4), 0) ? TX(1273) : TX(1138)), Value(Jmax(0.0, (num(t_45739) - 3.4))), Value(1.0)})}; invoke(t89263, NM(2), SITE(56902), t89264, uint32_t(1)); }); });
}
return made(SHAPE(1058), {made(SHAPE(1059), {Value(1.0), Value(true), Value(j_45740)}), men_45741, made(SHAPE(941), {({ const Value t89265[] = {t_45739, Value((cut3_45736 - 0.4)), Value((cut3_45736 + 1.0))}; call(G.S35_5713, undefined, t89265, uint32_t(3)); })}), Value(function(w6290, "fx", 2, {t_45739, e_45733}, 2))});
}
// y 171951
double f6317(double u_45855) { 
return (2.5 - (0.34 * std::sin((u_45855 * M_PI))));
}
// keys 689
Value w6555(const Call& c) { (void)c;      
return Value((truthy(({ const Value t92576 = get(get(global(NM(5), SITE(60312)), NM(6), SITE(60313)), NM(18), SITE(60314)); ({ const Value t92577[] = {TX(4821)}; invoke(t92576, NM(2414), SITE(60315), t92577, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// function 713
Value w6565(const Call& c) { (void)c;     Value g_46660 = c[0]; 
return element(g_46660, 1.0);
}
// live 1687
Value w6708(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47196 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value oilP2_47195 = c.fn->held_()[3]; const Value volt2_47200 = c.fn->held_()[4]; const Value ITAL_47209 = c.fn->held_()[5];  Value p_47382 = c[0]; Value S37_47383 = c[1]; Value D10_47384 = c[2]; Value v_47385 = c[3]; 
Value t_47386 = get(v_47385, NM(153), SITE(61561));
(void)({ const Value t94103 = listed({({ const Value t94098[] = {t_47386}; call(oilT2_47196, undefined, t94098, uint32_t(1)); }), ({ const Value t94099[] = {t_47386}; call(water5_47197, undefined, t94099, uint32_t(1)); }), ({ const Value t94100[] = {t_47386, D10_47384}; call(fuel2_47198, undefined, t94100, uint32_t(2)); }), ({ const Value t94101[] = {t_47386}; call(oilP2_47195, undefined, t94101, uint32_t(1)); }), ({ const Value t94102[] = {t_47386}; call(volt2_47200, undefined, t94102, uint32_t(1)); })}); ({ const Value t94104[] = {Value(function(w6709, "", 2, {p_47382, self}, 2))}; invoke(t94103, NM(21), SITE(61562), t94104, uint32_t(1)); }); });
(void)({ const Value t94105 = p_47382; ({ const Value t94106[] = {get(v_47385, NM(38), SITE(61563)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t94107 = v_47385; ({ const Value t94108[] = {TX(5335), TX(5348)}; invoke(t94107, NM(269), SITE(61564), t94108, uint32_t(2)); }); }), ({ Obj* t94109 = object(2); copyInto(t94109, ITAL_47209); t94109->put(NM(2433), Value(17.0)); Value{t94109}; })}; invoke(t94105, NM(2582), SITE(61565), t94106, uint32_t(6)); }); });
(void)({ const Value t94110 = p_47382; ({ const Value t94111[] = {get(v_47385, NM(1045), SITE(61566)), Value((-28.0)), Value(54.0), Value(14.5), TX(5335), ({ Obj* t94112 = object(2); copyInto(t94112, ITAL_47209); t94112->put(NM(2433), Value(36.0)); Value{t94112}; })}; invoke(t94110, NM(2582), SITE(61567), t94111, uint32_t(6)); }); });
(void)({ const Value t94113 = p_47382; ({ const Value t94114[] = {get(v_47385, NM(2590), SITE(61568)), Value((-28.0)), Value(66.6), Value(6.8), TX(5336), made(SHAPE(1168), {Value(1.0), Value(36.0)})}; invoke(t94113, NM(39), SITE(61569), t94114, uint32_t(6)); }); });
(void)({ const Value t94115 = p_47382; ({ const Value t94116[] = {Value((-40.0)), Value(0.0), ({ const Value t94117 = p_47382; ({ const Value t94118[] = {S37_47383, get(v_47385, NM(0), SITE(61570))}; invoke(t94117, NM(1425), SITE(61571), t94118, uint32_t(2)); }); }), TX(5349), Value(82.0), Value(5.4), TX(5335), Value(18.0)}; invoke(t94115, NM(681), SITE(61572), t94116, uint32_t(8)); }); });
(void)({ const Value t94119 = p_47382; ({ const Value t94120[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5350)}; invoke(t94119, NM(262), SITE(61573), t94120, uint32_t(4)); }); });
(void)({ const Value t94121 = p_47382; ({ const Value t94122[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5351)}; invoke(t94121, NM(48), SITE(61574), t94122, uint32_t(5)); }); });
return undefined;
}
// a2 2419
Value f6760(double v_47748, Value clk2_47192) { 
return ({ const Value t95175[] = {Value(((-125.0) + ((250.0 * (v_47748 + 1.0)) / 3.0)))}; call(clk2_47192, undefined, t95175, uint32_t(1)); });
}
// cell 4224
Value w6877(const Call& c) { (void)c;     Value p_48541 = c[0]; Value x_48542 = c[1]; Value y_48543 = c[2]; Value h4_48544 = c[3]; Value c2_48545 = c[4]; Value w_48546 = c[5]; 
double q2_48547 = (num(h4_48544) / 2.0);
(void)({ const Value t97003 = c2_48545; set(get(p_48541, NM(7), SITE(63242)), NM(179), t97003, SITE(63243)); t97003; });
(void)({ const Value t97004 = w_48546; set(get(p_48541, NM(7), SITE(63244)), NM(183), t97004, SITE(63245)); t97004; });
(void)({ const Value t97005 = get(p_48541, NM(7), SITE(63246)); ({ const Value t97006[] = {Value((num(x_48542) - (q2_48547 * 0.9))), Value((num(y_48543) - (q2_48547 * 0.4))), Value((q2_48547 * 1.8)), Value((q2_48547 * 1.1))}; invoke(t97005, NM(389), SITE(63247), t97006, uint32_t(4)); }); });
for (Walk t97007(listed({Value((-1.0)), Value(1.0)})); t97007.next();) { Value m3_48548 = t97007.now();
{
(void)({ const Value t97008 = p_48541; ({ const Value t97009[] = {c2_48545, w_48546, add(x_48542, Value(((num(m3_48548) * q2_48547) * 0.5))), Value((num(y_48543) - (q2_48547 * 0.4))), add(x_48542, Value(((num(m3_48548) * q2_48547) * 0.5))), Value((num(y_48543) - (q2_48547 * 0.7)))}; invoke(t97008, NM(49), SITE(63248), t97009, uint32_t(6)); }); });
(void)({ const Value t97010 = p_48541; ({ const Value t97011[] = {c2_48545, w_48546, Value((num(add(x_48542, Value(((num(m3_48548) * q2_48547) * 0.5)))) - (q2_48547 * 0.2))), add(y_48543, Value((q2_48547 * 0.15))), add(add(x_48542, Value(((num(m3_48548) * q2_48547) * 0.5))), Value((q2_48547 * 0.2))), add(y_48543, Value((q2_48547 * 0.15)))}; invoke(t97010, NM(49), SITE(63249), t97011, uint32_t(6)); }); });
}
}
(void)({ const Value t97012 = p_48541; ({ const Value t97013[] = {c2_48545, w_48546, add(x_48542, Value((q2_48547 * 0.5))), Value((num(y_48543) - (q2_48547 * 0.05))), add(x_48542, Value((q2_48547 * 0.5))), add(y_48543, Value((q2_48547 * 0.35)))}; invoke(t97012, NM(49), SITE(63250), t97013, uint32_t(6)); }); });
return undefined;
}
// c 4781
Value w6938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48969 = c[0]; 
Value h4_48970 = ({ const Value t97738[] = {q2_48969}; call(G.hue_141, undefined, t97738, uint32_t(1)); });
return (((!truthy(get(self, NM(146), SITE(63748))) || less(get(h4_48970, NM(78), SITE(63749)), Value(0.26), 1)) || less(get(h4_48970, NM(204), SITE(63750)), Value(0.3), 0)) ? q2_48969 : ({ const Value t97739[] = {q2_48969, get(self, NM(146), SITE(63747)), Value(0.82)}; call(G.toward_144, undefined, t97739, uint32_t(3)); }));
}
// back 5523
Value w7010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49305 = c[0]; Value S37_49306 = c[1]; 
Value x_49307 = get(p_49305, NM(7), SITE(64474));
(void)({ const Value t98877 = p_49305; ({ const Value t98878[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t98879 = p_49305; ({ const Value t98880[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6095), TX(6096), TX(6097)}; invoke(t98879, NM(618), SITE(64475), t98880, uint32_t(7)); }); })}; invoke(t98877, NM(113), SITE(64476), t98878, uint32_t(6)); }); });
for (Walk t98881(listed({Value((-1.0)), Value(1.0)})); t98881.next();) { Value m3_49310 = t98881.now();
{
(void)({ const Value t98882 = p_49305; ({ const Value t98883[] = {Value(((num(m3_49310) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5722), TX(5620)}; invoke(t98882, NM(113), SITE(64477), t98883, uint32_t(7)); }); });
(void)({ const Value t98884 = p_49305; ({ const Value t98885[] = {Value((num(m3_49310) * 74.0)), Value((-84.0)), Value(4.6), m3_49310}; invoke(t98884, NM(2594), SITE(64478), t98885, uint32_t(4)); }); });
}
}
(void)({ const Value t98886 = p_49305; ({ const Value t98887[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6098)}; invoke(t98886, NM(307), SITE(64479), t98887, uint32_t(3)); }); });
(void)({ const Value t98888 = p_49305; ({ const Value t98889[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6099), TX(5252), Value(1.4)}; invoke(t98888, NM(307), SITE(64480), t98889, uint32_t(5)); }); });
(void)({ const Value t98890 = p_49305; ({ const Value t98891[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4086)}; invoke(t98890, NM(2592), SITE(64481), t98891, uint32_t(5)); }); });
for (Walk t98892(listed({listed({Value((-88.0)), TX(6100)}), listed({Value(88.0), TX(6101)})})); t98892.next();) { const Value t98893 = listOf(t98892.now()); Value px3_49311 = element(t98893, 0.0); Value n4_49312 = element(t98893, 1.0);
{
(void)({ const Value t98894 = p_49305; ({ const Value t98895[] = {px3_49311, Value((-36.0)), Value(11.5), TX(5252)}; invoke(t98894, NM(262), SITE(64482), t98895, uint32_t(4)); }); });
{ double i_49313 = 0.0;
for (; (i_49313 < 14.0); (i_49313 = (i_49313 + 1.0))) {
{
double a2_49314 = (({ double t98897 = i_49313; (t98897 * G.TAU2_127); }) / 14.0);
(void)({ const Value t98898 = p_49305; ({ const Value t98899[] = {TX(5312), Value(1.6), add(px3_49311, Value((std::cos(a2_49314) * 7.0))), Value(((-36.0) + (std::sin(a2_49314) * 7.0))), add(px3_49311, Value((std::cos(a2_49314) * 10.8))), Value(((-36.0) + (std::sin(a2_49314) * 10.8)))}; invoke(t98898, NM(49), SITE(64483), t98899, uint32_t(6)); }); });
}
} }
(void)({ const Value t98900 = p_49305; ({ const Value t98901[] = {px3_49311, Value((-36.0)), Value(7.0), TX(5603)}; invoke(t98900, NM(262), SITE(64484), t98901, uint32_t(4)); }); });
(void)({ const Value t98902 = p_49305; ({ const Value t98903[] = {n4_49312, px3_49311, Value((-15.0)), Value(8.0), TX(6102), made(SHAPE(144), {Value(6.8)})}; invoke(t98902, NM(109), SITE(64485), t98903, uint32_t(6)); }); });
}
}
if (!truthy(get(p_49305, NM(1798), SITE(64486)))) {
{
(void)({ const Value t98904 = p_49305; ({ const Value t98905[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5287), TX(5584), Value(1.2)}; invoke(t98904, NM(113), SITE(64487), t98905, uint32_t(8)); }); });
(void)({ const Value t98906 = p_49305; ({ const Value t98907[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t98908 = p_49305; ({ const Value t98909[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6103), TX(6104)}; invoke(t98908, NM(618), SITE(64488), t98909, uint32_t(6)); }); })}; invoke(t98906, NM(113), SITE(64489), t98907, uint32_t(6)); }); });
}
}
(void)({ const Value t98910 = p_49305; ({ const Value t98911[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5287), TX(5584), Value(1.2)}; invoke(t98910, NM(113), SITE(64490), t98911, uint32_t(8)); }); });
(void)({ const Value t98912 = p_49305; ({ const Value t98913[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t98914 = p_49305; ({ const Value t98915[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6103), TX(6104)}; invoke(t98914, NM(618), SITE(64491), t98915, uint32_t(6)); }); })}; invoke(t98912, NM(113), SITE(64492), t98913, uint32_t(6)); }); });
{ double i_49315 = 0.0;
for (; (i_49315 < 40.0); (i_49315 = (i_49315 + 1.0))) {
(void)({ const Value t98917 = p_49305; ({ const Value t98918[] = {({ const Value t98919 = self; ({ const Value t98920[] = {Value((i_49315 / 40.0))}; invoke(t98919, NM(114), SITE(64493), t98920, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t98921 = self; ({ const Value t98922[] = {Value((i_49315 / 40.0))}; invoke(t98921, NM(664), SITE(64494), t98922, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t98923 = self; ({ const Value t98924[] = {Value((i_49315 / 40.0))}; invoke(t98923, NM(664), SITE(64495), t98924, uint32_t(1)); }); })))), TX(6104)}; invoke(t98917, NM(245), SITE(64496), t98918, uint32_t(5)); }); });
} }
double n3_49308 = ({ Value t98925 = get(S37_49306, NM(251), SITE(64497)); (num(t98925) / num(get(S37_49306, NM(2605), SITE(64498)))); }); Value e_49309 = ({ const Value t98926 = p_49305; ({ const Value t98927[] = {S37_49306, Value((196.0 / n3_49308)), Value(9.6), Value(1.0)}; invoke(t98926, NM(331), SITE(64499), t98927, uint32_t(4)); }); });
{ Value i_49316 = Value(0.0);
for (; less(i_49316, Value(n3_49308), 2); (void)(i_49316 = add(i_49316, e_49309))) {
(void)({ const Value t98929 = p_49305; ({ const Value t98930[] = {Value(toStr(Value(({ double t98932 = ({ Value t98931 = i_49316; (num(t98931) * num(get(S37_49306, NM(2605), SITE(64500)))); }); (t98932 / num(get(S37_49306, NM(2585), SITE(64501)))); })))), ({ const Value t98933[] = {({ const Value t98934 = self; ({ const Value t98935[] = {Value((num(i_49316) / n3_49308))}; invoke(t98934, NM(114), SITE(64502), t98935, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_128, undefined, t98933, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6105), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98929, NM(39), SITE(64503), t98930, uint32_t(6)); }); });
} }
if (({ Value t98936 = get(p_49305, NM(164), SITE(64504)); less(t98936, Value(G.SMALL_176), 3); })) {
{ Value q2_49317 = ({ const Value t98938 = self; ({ const Value t98939[] = {Value(({ Value t98940 = get(S37_49306, NM(24), SITE(64505)); (num(t98940) / num(get(S37_49306, NM(251), SITE(64506)))); }))}; invoke(t98938, NM(114), SITE(64507), t98939, uint32_t(1)); }); });
for (; less(q2_49317, Value(97.0), 0); (void)(q2_49317 = add(q2_49317, Value(5.0)))) {
(void)({ const Value t98941 = p_49305; ({ const Value t98942[] = {q2_49317, Value(47.4), Value(3.0), Value(2.4), TX(6105)}; invoke(t98941, NM(245), SITE(64508), t98942, uint32_t(5)); }); });
} }
}
(void)({ const Value t98943 = p_49305; ({ const Value t98944[] = {add(add(TX(5270), get(S37_49306, NM(2585), SITE(64509))), TX(6016)), Value(0.0), Value(69.6), Value(7.4), TX(6105), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t98943, NM(109), SITE(64510), t98944, uint32_t(6)); }); });
if (!truthy(get(p_49305, NM(2181), SITE(64511)))) {
(void)({ const Value t98945 = p_49305; ({ const Value t98946[] = {get(G.U_21, NM(146), SITE(64512)), Value(53.0), Value((-21.4)), Value(7.0), TX(6105), made(SHAPE(1170), {TX(9), Value(700.0), Value(21.0)})}; invoke(t98945, NM(39), SITE(64513), t98946, uint32_t(6)); }); });
}
return undefined;
}
// live 6333
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49687 = c[0]; Value S37_49688 = c[1]; Value D10_49689 = c[2]; Value v_49690 = c[3]; 
Value x_49691 = get(p_49687, NM(7), SITE(65223));
if (truthy(get(v_49690, NM(132), SITE(65224)))) {
{
(void)({ const double t100068 = Jmod(num(({ Value t100067 = ({ const Value t100064 = get(D10_49689, NM(549), SITE(65225)); truthy(t100064) ? t100064 : Value(0.0); }); add(t100067, Value(({ Value t100066 = ({ const Value t100065[] = {Value((num(get(v_49690, NM(1907), SITE(65226))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_128, undefined, t100065, uint32_t(3)); }); (num(t100066) * num(get(v_49690, NM(2481), SITE(65227)))); }))); })), 1.0); set(D10_49689, NM(549), Value(t100068), SITE(65228)); t100068; });
{ double i_49693 = 0.0;
for (; (i_49693 < 4.0); (i_49693 = (i_49693 + 1.0))) {
{
double f3_49694 = Jpow((num(({ double t100070 = i_49693; add(Value(t100070), get(D10_49689, NM(549), SITE(65229))); })) / 4.0), 2.0); double y_49695 = ((-32.0) + (122.0 * f3_49694)); double h4_49696 = (2.0 + (15.0 * f3_49694));
(void)({ const Value t100071 = p_49687; ({ const Value t100072[] = {Value(((-0.6) - (2.0 * f3_49694))), Value(y_49695), Value((1.2 + (4.0 * f3_49694))), Value(Jmin(h4_49696, (89.0 - y_49695))), TX(6306)}; invoke(t100071, NM(245), SITE(65230), t100072, uint32_t(5)); }); });
}
} }
(void)({ const Value t100073 = p_49687; ({ const Value t100074[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6298), TX(6302), Value(1.8)}; invoke(t100073, NM(307), SITE(65231), t100074, uint32_t(5)); }); });
(void)({ const Value t100075 = p_49687; ({ const Value t100076[] = {TX(6302), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t100075, NM(49), SITE(65232), t100076, uint32_t(6)); }); });
for (Walk t100077(listed({Value((-1.0)), Value(1.0)})); t100077.next();) { Value m3_49697 = t100077.now();
{
(void)({ const Value t100078 = p_49687; ({ const Value t100079[] = {Value(((num(m3_49697) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_49690, NM(153), SITE(65233)), NM(666), SITE(65234)), Value(0.05), 1) ? TX(6307) : TX(6302))}; invoke(t100078, NM(245), SITE(65235), t100079, uint32_t(5)); }); });
(void)({ const Value t100080 = p_49687; ({ const Value t100081[] = {Value(((num(m3_49697) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6302)}; invoke(t100080, NM(245), SITE(65236), t100081, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t100082[] = {Value(26.0), Value(function(w7089, "", 2, {v_49690, S37_49688, p_49687, self}, 2))}; call(G.rowOf_167, undefined, t100082, uint32_t(2)); });
Value b_49692 = (truthy(get(v_49690, NM(231), SITE(65239))) ? Value(1.0) : (truthy(get(v_49690, NM(132), SITE(65238))) ? ({ const Value t100083[] = {({ const Value t100084[] = {get(v_49690, NM(153), SITE(65237)), D10_49689}; call(G.press_150, undefined, t100084, uint32_t(2)); })}; call(G.clamp2_128, undefined, t100083, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t100085[] = {Value(14.0), Value(function(w7090, "", 2, {b_49692, p_49687, self}, 2))}; call(G.rowOf_167, undefined, t100085, uint32_t(2)); });
(void)({ const Value t100086 = p_49687; ({ const Value t100087[] = {get(v_49690, NM(2610), SITE(65240)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6308), TX(6309), made(SHAPE(1167), {Value(4.0), Value(60.0)})}; invoke(t100086, NM(2589), SITE(65241), t100087, uint32_t(7)); }); });
(void)({ const Value t100088 = p_49687; ({ const Value t100089[] = {get(v_49690, NM(1045), SITE(65242)), Value(30.0), Value((-69.0)), Value(27.0), TX(6308), TX(6309), made(SHAPE(1167), {Value(3.0), Value(58.0)})}; invoke(t100088, NM(2589), SITE(65243), t100089, uint32_t(7)); }); });
(void)({ const Value t100090 = p_49687; ({ const Value t100091[] = {get(v_49690, NM(2590), SITE(65244)), Value(75.0), Value((-60.0)), Value(8.4), TX(6303), made(SHAPE(1166), {Value(26.0)})}; invoke(t100090, NM(39), SITE(65245), t100091, uint32_t(6)); }); });
(void)({ const Value t100092 = p_49687; ({ const Value t100093[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6310), TX(6299), Value(1.2)}; invoke(t100092, NM(113), SITE(65246), t100093, uint32_t(8)); }); });
(void)({ const Value t100094 = p_49687; ({ const Value t100095[] = {get(v_49690, NM(38), SITE(65247)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t100096 = v_49690; ({ const Value t100097[] = {TX(6308), TX(6311)}; invoke(t100096, NM(269), SITE(65248), t100097, uint32_t(2)); }); }), TX(6305), made(SHAPE(1166), {Value(28.0)})}; invoke(t100094, NM(2589), SITE(65249), t100095, uint32_t(7)); }); });
return undefined;
}
// back 6467
Value w7107(const Call& c) { (void)c; Value self = c.self;    Value p_49750 = c[0]; Value S37_49751 = c[1]; 
(void)({ const Value t100236 = p_49750; ({ const Value t100237[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t100238 = p_49750; ({ const Value t100239[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t100238, NM(601), SITE(65349), t100239, uint32_t(3)); }); }), TX(5671), Value(1.0)}; invoke(t100236, NM(307), SITE(65350), t100237, uint32_t(5)); }); });
(void)({ const Value t100240 = p_49750; ({ const Value t100241[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t100242 = p_49750; ({ const Value t100243[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6342), TX(6343)}; invoke(t100242, NM(618), SITE(65351), t100243, uint32_t(6)); }); }), TX(6344)}; invoke(t100240, NM(307), SITE(65352), t100241, uint32_t(4)); }); });
(void)({ const Value t100244 = p_49750; ({ const Value t100245[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5402), TX(6345), Value(1.4)}; invoke(t100244, NM(113), SITE(65353), t100245, uint32_t(8)); }); });
double n3_49752 = ({ Value t100246 = get(S37_49751, NM(251), SITE(65354)); (num(t100246) / num(get(S37_49751, NM(2605), SITE(65355)))); });
(void)({ const Value t100247 = p_49750; ({ const Value t100248[] = {({ const Value t100249 = self; ({ const Value t100250[] = {Value(({ Value t100251 = get(S37_49751, NM(24), SITE(65356)); (num(t100251) / num(get(S37_49751, NM(251), SITE(65357)))); }))}; invoke(t100249, NM(114), SITE(65358), t100250, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t100252 = self; ({ const Value t100253[] = {Value(({ Value t100254 = get(S37_49751, NM(24), SITE(65359)); (num(t100254) / num(get(S37_49751, NM(251), SITE(65360)))); }))}; invoke(t100252, NM(114), SITE(65361), t100253, uint32_t(1)); }); })))), Value(16.0), TX(6346)}; invoke(t100247, NM(245), SITE(65362), t100248, uint32_t(5)); }); });
{ double i_49754 = 0.0;
for (; (i_49754 <= (n3_49752 * 5.0)); (i_49754 = (i_49754 + 1.0))) {
{
double f3_49755 = ((i_49754 / n3_49752) / 5.0); bool b_49756 = (Jmod(i_49754, 5.0) == 0.0);
(void)({ const Value t100256 = p_49750; ({ const Value t100257[] = {TX(6347), Value((b_49756 ? 2.4 : 1.1)), ({ const Value t100258 = self; ({ const Value t100259[] = {Value(f3_49755)}; invoke(t100258, NM(114), SITE(65363), t100259, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t100260 = self; ({ const Value t100261[] = {Value(f3_49755)}; invoke(t100260, NM(114), SITE(65364), t100261, uint32_t(1)); }); }), Value((b_49756 ? (-25.0) : (-20.0)))}; invoke(t100256, NM(49), SITE(65365), t100257, uint32_t(6)); }); });
}
} }
Value e_49753 = ({ const Value t100262 = p_49750; ({ const Value t100263[] = {S37_49751, Value((264.0 / n3_49752)), Value(12.0), Value(1.02)}; invoke(t100262, NM(331), SITE(65366), t100263, uint32_t(4)); }); });
{ Value i_49757 = Value(0.0);
for (; less(i_49757, Value(n3_49752), 2); (void)(i_49757 = add(i_49757, e_49753))) {
(void)({ const Value t100265 = p_49750; ({ const Value t100266[] = {Value(({ double t100268 = ({ Value t100267 = i_49757; (num(t100267) * num(get(S37_49751, NM(2605), SITE(65367)))); }); (t100268 / num(get(S37_49751, NM(2585), SITE(65368)))); })), ({ const Value t100269 = self; ({ const Value t100270[] = {Value((num(i_49757) / n3_49752))}; invoke(t100269, NM(114), SITE(65369), t100270, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t100272 = ((264.0 / n3_49752) * num(e_49753)); (t100272 / num(lengthOf(Value(toStr(Value(({ Value t100271 = get(S37_49751, NM(251), SITE(65370)); (num(t100271) / num(get(S37_49751, NM(2585), SITE(65371)))); })))), SITE(65372)))); }) * 0.92))), (({ double t100274 = ({ Value t100273 = i_49757; (num(t100273) * num(get(S37_49751, NM(2605), SITE(65373)))); }); less(Value(t100274), get(S37_49751, NM(24), SITE(65374)), 3); }) ? TX(5267) : TX(6347)), made(SHAPE(1137), {Value(0.72), Value(0.12), Value(0.9), TX(91)})}; invoke(t100265, NM(2582), SITE(65375), t100266, uint32_t(6)); }); });
} }
(void)({ const Value t100275 = p_49750; ({ const Value t100276[] = {add(TX(6348), get(S37_49751, NM(2585), SITE(65376))), Value(0.0), Value(62.0), Value(7.4), TX(6349), made(SHAPE(1236), {TX(5716)})}; invoke(t100275, NM(109), SITE(65377), t100276, uint32_t(6)); }); });
(void)({ const Value t100277 = p_49750; ({ const Value t100278[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6350), TX(4232)}; invoke(t100277, NM(113), SITE(65378), t100278, uint32_t(7)); }); });
(void)({ const Value t100279 = p_49750; ({ const Value t100280[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6350), TX(4232)}; invoke(t100279, NM(113), SITE(65379), t100280, uint32_t(7)); }); });
return undefined;
}
// each 6888
Value w7149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49969 = c[0]; Value L3_49970 = c[1]; Value f3_49971 = c[2]; 
(void)({ const Value t100809 = get(L3_49970, NM(2616), SITE(65786)); ({ const Value t100810[] = {Value(function(w7150, "", 2, {x_49969, f3_49971, self}, 2))}; invoke(t100809, NM(21), SITE(65787), t100810, uint32_t(1)); }); });
return undefined;
}
// function 6889
Value w7150(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_49969 = c.fn->held_()[0]; const Value f3_49971 = c.fn->held_()[1];  Value q2_49972 = c[0]; Value i_49973 = c[1]; 
(void)({ const Value t100820 = (truthy(get(q2_49972, NM(158), SITE(65805))) ? listed({Value(({ double t100812 = ({ Value t100811 = get(q2_49972, NM(265), SITE(65788)); (num(t100811) - num(get(q2_49972, NM(7), SITE(65789)))); }); (t100812 / num(get(q2_49972, NM(164), SITE(65790)))); })), Value(({ double t100814 = ({ Value t100813 = get(q2_49972, NM(160), SITE(65791)); (num(t100813) - num(get(q2_49972, NM(8), SITE(65792)))); }); (t100814 / num(get(q2_49972, NM(164), SITE(65793)))); })), Value(({ Value t100815 = get(q2_49972, NM(158), SITE(65794)); (num(t100815) / num(get(q2_49972, NM(164), SITE(65795)))); }))}) : (truthy(get(self, NM(15), SITE(65804))) ? listed({get(get(self, NM(766), SITE(65796)), NM(7), SITE(65797)), get(get(self, NM(766), SITE(65798)), NM(8), SITE(65799)), Value(({ double t100819 = (num(get(get(self, NM(766), SITE(65800)), NM(158), SITE(65801))) * 1.17); (t100819 * num(({ const Value t100818 = ({ Value t100817 = G.CLEAN_172; element(t100817, ({ const Value t100816[] = {get(get(self, NM(1072), SITE(65802)), NM(141), SITE(65803))}; call(G.bodyOf_119, undefined, t100816, uint32_t(1)); })); }); truthy(t100818) ? t100818 : Value(1.0); }))); }))}) : null)); set(self, NM(577), t100820, SITE(65806)); t100820; });
(void)({ const Value t100821 = x_49969; invoke(t100821, NM(35), SITE(65807), nullptr, uint32_t(0)); });
if (truthy(get(q2_49972, NM(158), SITE(65808)))) {
{
(void)({ const Value t100822 = x_49969; invoke(t100822, NM(180), SITE(65809), nullptr, uint32_t(0)); });
(void)({ const Value t100823 = x_49969; ({ const Value t100824[] = {get(q2_49972, NM(265), SITE(65810)), get(q2_49972, NM(160), SITE(65811)), get(q2_49972, NM(158), SITE(65812)), Value(0.0), Value(G.TAU2_127)}; invoke(t100823, NM(196), SITE(65813), t100824, uint32_t(5)); }); });
(void)({ const Value t100825 = x_49969; invoke(t100825, NM(317), SITE(65814), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100826 = x_49969; ({ const Value t100827[] = {get(q2_49972, NM(7), SITE(65815)), get(q2_49972, NM(8), SITE(65816))}; invoke(t100826, NM(201), SITE(65817), t100827, uint32_t(2)); }); });
(void)({ const Value t100828 = x_49969; ({ const Value t100829[] = {get(q2_49972, NM(164), SITE(65818)), get(q2_49972, NM(164), SITE(65819))}; invoke(t100828, NM(176), SITE(65820), t100829, uint32_t(2)); }); });
(void)({ const Value t100830[] = {get(q2_49972, NM(164), SITE(65821)), i_49973}; call(f3_49971, undefined, t100830, uint32_t(2)); });
(void)({ const Value t100831 = x_49969; invoke(t100831, NM(40), SITE(65822), nullptr, uint32_t(0)); });
return undefined;
}
// function 8122
Value w7292(const Call& c) { (void)c;   const Value l_50600 = c.fn->held_()[0]; Box* n3_50601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_50600, ({ const double t102239 = num(n3_50601->v); n3_50601->v = Value((t102239 + 1.0)); t102239; }));
}
// clamp4 8877
Value w7388(const Call& c) { (void)c;     Value x_51012 = c[0]; Value t103403 = c[1]; if (t103403.undef()) t103403 = Value(0.0); Value a2_51013 = t103403; Value t103404 = c[2]; if (t103404.undef()) t103404 = Value(1.0); Value b_51014 = t103404; 
return (less(x_51012, a2_51013, 0) ? a2_51013 : (less(x_51012, b_51014, 1) ? b_51014 : x_51012));
}
// bezierCurveTo 11673
Value w7559(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_51831 = c[0]; Value b_51832 = c[1]; Value d_51833 = c[2]; Value e_51834 = c[3]; Value x_51835 = c[4]; Value y_51836 = c[5]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = true);
(void)(G.ax_489 = x_51835);
(void)(G.ay_490 = y_51836);
(void)({ const Value t104732[] = {Value((num(add(a2_51831, d_51833)) / 2.0)), Value((num(add(b_51832, e_51834)) / 2.0))}; call(G.see_485, undefined, t104732, uint32_t(2)); });
(void)({ const Value t104733[] = {x_51835, y_51836}; call(G.see_485, undefined, t104733, uint32_t(2)); });
(void)({ const Value t104734 = get(G.P2_472, NM(244), SITE(69307)); ({ const Value t104735[] = {self, a2_51831, b_51832, d_51833, e_51834, x_51835, y_51836}; invoke(t104734, NM(237), SITE(69308), t104735, uint32_t(7)); }); });
return undefined;
}
// arc 11682
Value w7560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51837 = c[0]; Value y_51838 = c[1]; Value r_51839 = c[2]; Value a2_51840 = c[3]; Value b_51841 = c[4]; Value q2_51842 = c[5]; 
if (G.held_488) {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
}
(void)(G.has_487 = false);
(void)({ const Value t104736[] = {Value((num(x_51837) - num(r_51839))), Value((num(y_51838) - num(r_51839)))}; call(G.see_485, undefined, t104736, uint32_t(2)); });
(void)({ const Value t104737[] = {add(x_51837, r_51839), add(y_51838, r_51839)}; call(G.see_485, undefined, t104737, uint32_t(2)); });
(void)({ const Value t104738 = get(G.P2_472, NM(196), SITE(69309)); ({ const Value t104739[] = {self, x_51837, y_51838, r_51839, a2_51840, b_51841, q2_51842}; invoke(t104738, NM(237), SITE(69310), t104739, uint32_t(7)); }); });
return undefined;
}
// function 12659
Value w7639(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_52264 = c.fn->held_()[0]; const double up6_52257 = num(c.fn->held_()[1]);  Value q2_52266 = c[0]; Value e_52267 = c[1]; 
return ({ const Value t105744[] = {element(n3_52264, e_52267), q2_52266, Value(up6_52257)}; call(G.mix3_257, undefined, t105744, uint32_t(3)); });
}
// function 13211
Value w7687(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_52530 = c.fn->held_()[0]; const Value P15_52529 = c.fn->held_()[1]; const Value r_52532 = c.fn->held_()[2]; const Value seed2_52533 = c.fn->held_()[3];   
return ({ const Value t106413 = element(G.CHURCH_564, kind3_52530); ({ const Value t106414[] = {P15_52529, r_52532, seed2_52533}; invoke(t106413, NM(334), SITE(70442), t106414, uint32_t(3)); }); });
}
// has 13513
Value w7718(const Call& c) { (void)c;     Value R5_52674 = c[0]; 
return get(R5_52674, NM(2729), SITE(70651));
}
// nevada 13996
Value w7763(const Call& c) { Globals& G = *now_; (void)c;     Value i_52939 = c[0]; 
return ({ const Value t107415 = ({ const Value t107411[] = {i_52939, listed({listed({TX(6628), G.DINER_630})})}; call(G.second2_639, undefined, t107411, uint32_t(2)); }); truthy(t107415) ? t107415 : (((!equal(get(i_52939, NM(122), SITE(71127)), TX(140)) && !truthy(({ const Value t107412 = G.TOWNS2_611; ({ const Value t107413[] = {get(i_52939, NM(404), SITE(71128))}; invoke(t107412, NM(58), SITE(71129), t107413, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t107414 = get(i_52939, NM(506), SITE(71130)); !t107414.none() ? t107414 : Value(0.0); })), 2.0) == 0.0)) ? TX(6629) : TX(2)); });
}
// rim4 14099
Value f7803(Value Q6_53027, Value l_53028, Value c2_53001, Value S37_52994, Value K_52988, Value P15_52996, Value L3_52993) { 
(void)({ const Value t107612 = c2_53001; invoke(t107612, NM(180), SITE(71248), nullptr, uint32_t(0)); });
(void)({ const Value t107613 = l_53028; ({ const Value t107614[] = {Value(function(w7804, "", 2, {c2_53001, Q6_53027}, 2))}; invoke(t107613, NM(21), SITE(71249), t107614, uint32_t(1)); }); });
for (Walk t107615(({ const Value t107618 = ({ Arr* t107617 = array(1); spread(t107617, l_53028); Value{t107617}; }); invoke(t107618, NM(222), SITE(71250), nullptr, uint32_t(0)); })); t107615.next();) { const Value t107616 = listOf(t107615.now()); Value x_53032 = element(t107616, 0.0); Value y2_53033 = element(t107616, 1.0);
(void)({ const Value t107619 = c2_53001; ({ const Value t107620[] = {({ const Value t107621 = Q6_53027; ({ const Value t107622[] = {x_53032}; invoke(t107621, NM(114), SITE(71251), t107622, uint32_t(1)); }); }), ({ const Value t107623 = Q6_53027; ({ const Value t107624[] = {add(y2_53033, get(S37_52994, NM(227), SITE(71252)))}; invoke(t107623, NM(271), SITE(71253), t107624, uint32_t(1)); }); })}; invoke(t107619, NM(186), SITE(71254), t107620, uint32_t(2)); }); });
}
(void)({ const Value t107625 = c2_53001; invoke(t107625, NM(185), SITE(71255), nullptr, uint32_t(0)); });
(void)({ const Value t107631 = ({ const Value t107626 = K_52988; ({ const Value t107627[] = {({ const Value t107628 = K_52988; ({ const Value t107629[] = {({ const Value t107630[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_52996, undefined, t107630, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L3_52993, NM(224), SITE(71256)))))}; invoke(t107628, NM(264), SITE(71257), t107629, uint32_t(3)); }); })}; invoke(t107626, NM(263), SITE(71258), t107627, uint32_t(1)); }); }); set(c2_53001, NM(27), t107631, SITE(71259)); t107631; });
(void)({ const Value t107632 = c2_53001; invoke(t107632, NM(182), SITE(71260), nullptr, uint32_t(0)); });
(void)({ const Value t107633 = c2_53001; invoke(t107633, NM(184), SITE(71261), nullptr, uint32_t(0)); });
return undefined;
}
// function 14239
Value w7823(const Call& c) { (void)c;     Value q2_53141 = c[0]; 
return Value((num(q2_53141) * 0.55));
}
// loop 14518
Value w7863(const Call& c) { (void)c;     Value K_53315 = c[0]; Value i_53316 = c[1]; Value reach8_53317 = c[2]; Value speed_53318 = c[3]; Value t108478 = c[4]; if (t108478.undef()) t108478 = Value(0.0); Value ph_53319 = t108478; 
double T5_53320 = ((num(reach8_53317) * 2.0) / num(speed_53318)); double u_53321 = Jmod(num(add(Value((num(get(K_53315, NM(154), SITE(71762))) / T5_53320)), ph_53319)), 2.0); double go4_53322 = ((u_53321 < 1.0) ? u_53321 : (2.0 - u_53321));
return made(SHAPE(1284), {Value((((go4_53322 - 0.5) * 2.0) * num(reach8_53317))), Value(((u_53321 < 1.0) ? 1.0 : (-1.0))), Value(((go4_53322 * num(reach8_53317)) * 2.0))});
}
// X 14758
Value f7866(Value a2_53350, Value x_53339, Value m3_53341) { 
return add(x_53339, Value((num(a2_53350) * num(m3_53341))));
}
// marmots 15453
Value w7936(const Call& c) { Globals& G = *now_; (void)c;     Value K_53743 = c[0]; Value q2_53744 = c[1]; Value T5_53745 = c[2]; 
const Value t109503 = K_53743; needObject(t109503); Value c2_53746 = get(t109503, NM(160), SITE(72479)); bool shy_53747 = ((std::fabs(({ Value t109504 = get(q2_53744, NM(78), SITE(72480)); (num(t109504) - num(get(K_53743, NM(78), SITE(72481)))); })) < 46.0) && less(get(K_53743, NM(188), SITE(72482)), Value(2.0), 1)); Value col_53748 = TX(57);
(void)({ const Value t109505 = T5_53745; ({ const Value t109506[] = {get(T5_53745, NM(7), SITE(72483)), get(T5_53745, NM(8), SITE(72484)), Value(1.0)}; invoke(t109505, NM(341), SITE(72485), t109506, uint32_t(3)); }); });
(void)({ const Value t109509 = ({ const Value t109507 = T5_53745; ({ const Value t109508[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t109507, NM(182), SITE(72486), t109508, uint32_t(1)); }); }); set(c2_53746, NM(27), t109509, SITE(72487)); t109509; });
(void)({ const Value t109510 = c2_53746; invoke(t109510, NM(180), SITE(72488), nullptr, uint32_t(0)); });
(void)({ const Value t109511 = c2_53746; ({ const Value t109512[] = {get(T5_53745, NM(7), SITE(72489)), get(T5_53745, NM(8), SITE(72490)), Value((1.2 * num(get(T5_53745, NM(265), SITE(72491))))), Value((0.32 * num(get(T5_53745, NM(265), SITE(72492))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t109511, NM(181), SITE(72493), t109512, uint32_t(7)); }); });
(void)({ const Value t109513 = c2_53746; invoke(t109513, NM(182), SITE(72494), nullptr, uint32_t(0)); });
Value u_53749 = ({ const Value t109514[] = {Value(((46.0 - std::fabs(({ Value t109515 = get(q2_53744, NM(78), SITE(72495)); (num(t109515) - num(get(K_53743, NM(78), SITE(72496)))); }))) / 26.0))}; call(G.clamp4_256, undefined, t109514, uint32_t(1)); });
{ double j_53750 = 0.0;
for (; (j_53750 < 4.0); (j_53750 = (j_53750 + 1.0))) {
{
double a2_53751 = ({ double t109519 = ((num(({ const Value t109517 = T5_53745; ({ const Value t109518[] = {Value((1.0 + j_53750))}; invoke(t109517, NM(158), SITE(72497), t109518, uint32_t(1)); }); })) - 0.5) * 9.0); (t109519 + ((j_53750 - 1.5) * 1.6)); }); double x_53752 = (shy_53747 ? (a2_53751 * (1.0 - num(u_53749))) : (a2_53751 + (truthy(j_53750) ? 0.0 : 0.0)));
if ((shy_53747 && less(u_53749, Value(0.94), 1))) {
continue;
}
bool run9_53753 = (shy_53747 && less(u_53749, Value(0.03), 1));
(void)({ const Value t109520 = K_53743; ({ const Value t109521[] = {((!run9_53753 && ((j_53750 == 0.0) || less(({ const Value t109522[] = {get(q2_53744, NM(141), SITE(72498)), Value(j_53750), Value(double(i32((num(get(K_53743, NM(154), SITE(72499))) / 5.0)) | i32(0.0)))}; call(G.hash_260, undefined, t109522, uint32_t(3)); }), Value(0.3), 0))) ? TX(6656) : TX(1066)), add(get(q2_53744, NM(78), SITE(72500)), Value(x_53752)), get(q2_53744, NM(139), SITE(72501)), made(SHAPE(1312), {Value((shy_53747 ? (-Jsign(a2_53751)) : (less(({ const Value t109523[] = {get(q2_53744, NM(141), SITE(72502)), Value(j_53750)}; call(G.hash_260, undefined, t109523, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_53748, (run9_53753 ? Value(({ double t109524 = (num(get(K_53743, NM(78), SITE(72503))) * 3.0); (t109524 + j_53750); })) : ({ 0.0; undefined; }))})}; invoke(t109520, NM(1087), SITE(72504), t109521, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 17514
Value w8046(const Call& c) { (void)c;   const double W9_54729 = num(c.fn->held_()[0]);  Value __54732 = c[0]; Value e_54733 = c[1]; 
return listed({listed({Value(((-W9_54729) + (num(e_54733) * 8.7))), Value(0.0)}), listed({Value(((-W9_54729) + (num(e_54733) * 8.7))), Value(10.4)})});
}
// function 17856
Value w8084(const Call& c) { (void)c;   const Value c2_54965 = c.fn->held_()[0]; const Value p_54982 = c.fn->held_()[1]; const double k_54984 = num(c.fn->held_()[2]);  const Value t113473 = listOf(c[0]); Value a2_54985 = element(t113473, 0.0); Value b_54986 = element(t113473, 1.0); Value e_54987 = c[1]; 
return ({ const Value t113474 = c2_54965; const Value t113475 = element(t113474, (truthy(e_54987) ? TX(116) : TX(117))); ({ const Value t113476[] = {({ Value t113477 = get(p_54982, NM(7), SITE(75064)); add(t113477, Value((num(a2_54985) * k_54984))); }), Value(({ Value t113478 = get(p_54982, NM(8), SITE(75065)); (num(t113478) - (num(b_54986) * k_54984)); }))}; call(t113475, t113474, t113476, uint32_t(2)); }); });
}
// moveTo 21637
Value w8336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56131 = c[0]; Value y_56132 = c[1]; 
(void)({ const Value t115980 = listed({listed({x_56131, y_56132})}); set(self, NM(726), t115980, SITE(76577)); t115980; });
(void)({ const Value t115981 = get(self, NM(300), SITE(76578)); ({ const Value t115982[] = {get(self, NM(726), SITE(76579))}; invoke(t115981, NM(2), SITE(76580), t115982, uint32_t(1)); }); });
return undefined;
}
// function 22922
Value w8360(const Call& c) { (void)c;   const Value r_56250 = c.fn->held_()[0];   
return listed({Value((num(call(r_56250, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_56250, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_56250, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_56250, undefined, nullptr, uint32_t(0)))});
}
// lineTo 26114
Value w8407(const Call& c) { (void)c;   Box* ox_56457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56453 = c.fn->held_()[2]; const Value B13_56455 = c.fn->held_()[3]; const Value P15_56456 = c.fn->held_()[4];  Value x_56476 = c[0]; Value y_56477 = c[1]; 
(void)({ Value t116600 = add(x_56476, ox_56457->v); f8405(t116600, add(y_56477, oy_56458->v), B13_56455, P15_56456); });
(void)({ const Value t116601 = p_56453; ({ const Value t116602[] = {add(x_56476, ox_56457->v), add(y_56477, oy_56458->v)}; invoke(t116601, NM(186), SITE(76861), t116602, uint32_t(2)); }); });
return undefined;
}
// HAT 26183
Value w8413(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t116636 = G.hat_960; if (t116636.none()) { t116636 = ({ const Value t116637[] = {TX(6855)}; call(G.make3_954, undefined, t116637, uint32_t(1)); }); G.hat_960 = t116636; } t116636; });
}
// see 28889
Value w8520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56786 = c[0]; Value lane3_56787 = c[1]; 
Value T5_56788 = get(self, NM(562), SITE(77375)); Value q2_56789 = ({ Obj* t117350 = object(2); copyInto(t117350, G.DARK5_1063); copyInto(t117350, get(get(self, NM(1191), SITE(77376)), NM(224), SITE(77377))); Value{t117350}; }); bool day17_56790 = !truthy(get(T5_56788, NM(2763), SITE(77378))); Value used_56791 = (truthy(lane3_56787) ? Value(1.0) : ({ const Value t117351[] = {Value(std::exp(((30.0 - num(get(T5_56788, NM(1941), SITE(77379)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_256, undefined, t117351, uint32_t(3)); })); double p_56792 = (num((less(get(o_56786, NM(145), SITE(77381)), Value(0.0), 1) ? Value(0.95) : get(q2_56789, NM(2766), SITE(77380)))) * num(used_56791));
(void)({ const double t117352 = 0.0; set(o_56786, NM(2765), Value(t117352), SITE(77382)); t117352; });
if (less(({ const Value t117353 = self; invoke(t117353, NM(1305), SITE(77383), nullptr, uint32_t(0)); }), Value(p_56792), 1)) {
return undefined;
}
Value r_56793 = ({ const Value t117354 = self; invoke(t117354, NM(1305), SITE(77384), nullptr, uint32_t(0)); });
bool f3_56794 = less(r_56793, (day17_56790 ? Value(0.4) : get(q2_56789, NM(672), SITE(77385))), 0);
if (truthy(({ const bool t117360 = (less(r_56793, Value((1.0 - num((day17_56790 ? Value(0.8) : get(q2_56789, NM(2753), SITE(77386)))))), 1) && ({ Value t117355 = get(T5_56788, NM(154), SITE(77387)); less(t117355, get(self, NM(530), SITE(77388)), 1); })); !t117360 ? Value(t117360) : ({ const Value t117356 = self; ({ const Value t117357[] = {o_56786, ({ const Value t117358[] = {get(q2_56789, NM(2757), SITE(77389)), ({ const Value t117359 = self; invoke(t117359, NM(1305), SITE(77390), nullptr, uint32_t(0)); })}; call(G.pickWay_1064, undefined, t117358, uint32_t(2)); }), (day17_56790 ? TX(6880) : TX(356))}; invoke(t117356, NM(2753), SITE(77391), t117357, uint32_t(3)); }); }); }))) {
{
(void)({ const double t117361 = 1.0; set(o_56786, NM(2765), Value(t117361), SITE(77392)); t117361; });
(void)({ const Value t117364 = ({ Value t117363 = add(get(T5_56788, NM(154), SITE(77393)), Value(0.6)); add(t117363, Value((1.6 * num(({ const Value t117362 = self; invoke(t117362, NM(1305), SITE(77394), nullptr, uint32_t(0)); }))))); }); set(self, NM(530), t117364, SITE(77395)); t117364; });
}
} else {
(void)(f3_56794 = true);
}
if (f3_56794) {
(void)({ const double t117366 = (0.9 + (0.6 * num(({ const Value t117365 = self; invoke(t117365, NM(1305), SITE(77396), nullptr, uint32_t(0)); })))); set(o_56786, NM(225), Value(t117366), SITE(77397)); t117366; });
}
return undefined;
}
// function 29676
Value w8593(const Call& c) { (void)c;   const Value T5_57063 = c.fn->held_()[0];  Value a2_57074 = c[0]; Value b_57075 = c[1]; 
return Value(({ double t118139 = f8590(a2_57074, T5_57063); (t118139 - f8590(b_57075, T5_57063)); }));
}
// list 30570
Value w8674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57522 = c[0]; Value t_57523 = c[1]; Value me_57524 = c[2]; Value W9_57525 = c[3]; 
Value l_57526 = ({ const Value t119178 = self; ({ const Value t119179[] = {o_57522, W9_57525}; invoke(t119178, NM(1121), SITE(79305), t119179, uint32_t(2)); }); }); Value us_57527 = made(SHAPE(1418), {get(self, NM(562), SITE(79306)), get(me_57524, NM(126), SITE(79307)), get(me_57524, NM(127), SITE(79308)), Value(Jmax(0.0, num(t_57523))), W9_57525, get(me_57524, NM(76), SITE(79309))});
(void)({ const Value t119180 = l_57526; ({ const Value t119181[] = {us_57527}; invoke(t119180, NM(2), SITE(79310), t119181, uint32_t(1)); }); });
return l_57526;
}
// fresh 30685
Value w8693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t119362 = 0.0; set(self, NM(204), Value(t119362), SITE(79456)); t119362; });
(void)({ const Value t119363 = null; set(self, NM(164), t119363, SITE(79457)); t119363; });
(void)({ const Value t119364 = null; set(self, NM(726), t119364, SITE(79458)); t119364; });
(void)({ const Value t119365 = null; set(self, NM(330), t119365, SITE(79459)); t119365; });
(void)({ const Value t119366 = null; set(self, NM(741), t119366, SITE(79460)); t119366; });
(void)({ const bool t119367 = false; set(self, NM(410), Value(t119367), SITE(79461)); t119367; });
(void)({ const double t119368 = 0.0; set(self, NM(2810), Value(t119368), SITE(79462)); t119368; });
(void)({ const Value t119369 = get(self, NM(1471), SITE(79463)); ({ const Value t119370[] = {Value(0.0)}; invoke(t119369, NM(182), SITE(79464), t119370, uint32_t(1)); }); });
(void)({ const double t119371 = 0.0; set(self, NM(2840), Value(t119371), SITE(79465)); t119371; });
return undefined;
}
// same 31679
Value f8774(Value q2_58093, Value o_58091) { 
return ({ const bool t120880 = ({ Value t120876 = get(q2_58093, NM(164), SITE(81027)); equal(t120876, get(o_58091, NM(164), SITE(81028))); }); !t120880 ? Value(t120880) : ({ const Value t120879 = get(o_58091, NM(1433), SITE(81029)); truthy(t120879) ? t120879 : Value((({ Value t120877 = get(q2_58093, NM(297), SITE(81030)); equal(t120877, get(o_58091, NM(297), SITE(81031))); }) && ({ Value t120878 = get(q2_58093, NM(727), SITE(81032)); equal(t120878, get(o_58091, NM(727), SITE(81033))); }))); }); });
}
Value w8774(const Call& c) { (void)c; const Value o_58091 = c.fn->held_()[0]; return Value(f8774(c[0], o_58091)); }
// spell 31801
Value w8786(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58148 = c[0]; Value gap3_58149 = c[1]; Value miss_58150 = c[2]; 
double x_58151 = (num(miss_58150) / (G.LOCK_1171 * 0.8)); double a2_58152 = (truthy(get(o_58148, NM(755), SITE(81185))) ? 0.55 : 1.0); Value D10_58153 = ({ Value t121031 = ({ Value t121030 = ({ double t121029 = Jmax(0.0, (num(gap3_58149) - x_58151)); add(Value(t121029), get(self, NM(59), SITE(81186))); }); add(t121030, get(o_58148, NM(59), SITE(81187))); }); add(t121031, Value(G.CLEAR2_1169)); }); double v0_58154 = 1.2; double top3_58155 = Jmax(2.0, Jmin(9.0, num(({ const Value t121032 = get(o_58148, NM(109), SITE(81188)); truthy(t121032) ? t121032 : Value(9.0); })))); double t_58156 = ((top3_58155 - v0_58154) / a2_58152); double d_58157 = (((top3_58155 + v0_58154) / 2.0) * t_58156);
return Value(((((x_58151 / 1.1) + (truthy(x_58151) ? 0.8 : 0.0)) + (less(Value(d_58157), D10_58153, 1) ? ((std::sqrt(((v0_58154 * v0_58154) + ((2.0 * a2_58152) * num(D10_58153)))) - v0_58154) / a2_58152) : (t_58156 + ((num(D10_58153) - d_58157) / top3_58155)))) + 1.0));
}
// beasts 32019
Value w8806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_58262 = null;
for (Walk t121370(get(self, NM(2803), SITE(81618))); t121370.next();) { Value h4_58263 = t121370.now();
if (truthy(({ const Value t121372 = ({ const Value t121371 = get(h4_58263, NM(136), SITE(81619)); !truthy(t121371) ? t121371 : Value(!truthy(get(h4_58263, NM(242), SITE(81620)))); }); !truthy(t121372) ? t121372 : get(h4_58263, NM(1155), SITE(81621)); }))) {
{
double d_58264 = (({ double t121375 = ({ double t121374 = ({ Value t121373 = get(h4_58263, NM(78), SITE(81622)); (num(t121373) - num(get(h4_58263, NM(371), SITE(81623)))); }); (t121374 - num(get(self, NM(78), SITE(81624)))); }); (t121375 - (num(get(self, NM(59), SITE(81625))) / 2.0)); }) - 4.0);
if ((((d_58264 > (-3.0)) && (d_58264 < 520.0)) && (!truthy(r_58262) || less(Value(d_58264), get(r_58262, NM(248), SITE(81626)), 0)))) {
(void)(r_58262 = made(SHAPE(1433), {Value(Jmax(d_58264, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r_58262;
}
// write 33211
Value w8917(const Call& c) { Globals& G = *now_; (void)c;     Value t_58668 = c[0]; 
return made(SHAPE(1444), {listed({Value((0.3 + (0.02 * num(({ const Value t122737[] = {Value((num(t_58668) * 14.0))}; call(G.sin2_1192, undefined, t122737, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// iguana 36875
Value w9006(const Call& c) { (void)c;      
return Value(0.24);
}
// eye 36962
Value w9017(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58983 = c[0]; Value e_58984 = c[1]; Value m3_58985 = c[2]; Value o_58986 = c[3]; 
const Value t123262 = listOf(e_58984); Value X_58987 = element(t123262, 0.0); Value Y_58988 = element(t123262, 1.0); Value r_58989 = element(t123262, 2.0); Value T5_58990 = ({ Value t123265 = ({ const Value t123263 = get(o_58986, NM(154), SITE(83319)); truthy(t123263) ? t123263 : Value(0.0); }); add(t123265, Value((num(({ const Value t123264 = get(o_58986, NM(50), SITE(83320)); truthy(t123264) ? t123264 : Value(0.0); })) * 1.7))); }); double R5_58991 = Jmax(num(r_58989), (0.55 / num(m3_58985)));
(void)({ const Value t123266 = c2_58983; invoke(t123266, NM(180), SITE(83321), nullptr, uint32_t(0)); });
if ((Jmod(num(T5_58990), 4.3) < 0.13)) {
{
(void)({ const Value t123267 = c2_58983; ({ const Value t123268[] = {Value((num(X_58987) - R5_58991)), Y_58988}; invoke(t123267, NM(187), SITE(83322), t123268, uint32_t(2)); }); });
(void)({ const Value t123269 = c2_58983; ({ const Value t123270[] = {add(X_58987, Value(R5_58991)), Y_58988}; invoke(t123269, NM(186), SITE(83323), t123270, uint32_t(2)); }); });
(void)({ const Value t123271 = TX(6931); set(c2_58983, NM(179), t123271, SITE(83324)); t123271; });
(void)({ const double t123272 = (R5_58991 * 0.6); set(c2_58983, NM(183), Value(t123272), SITE(83325)); t123272; });
(void)({ const Value t123273 = c2_58983; invoke(t123273, NM(184), SITE(83326), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t123274 = c2_58983; ({ const Value t123275[] = {X_58987, Y_58988, Value(R5_58991), Value(0.0), Value(G.TAU19_1295)}; invoke(t123274, NM(196), SITE(83327), t123275, uint32_t(5)); }); });
(void)({ const Value t123276 = TX(6931); set(c2_58983, NM(27), t123276, SITE(83328)); t123276; });
(void)({ const Value t123277 = c2_58983; invoke(t123277, NM(182), SITE(83329), nullptr, uint32_t(0)); });
if (((num(r_58989) * num(m3_58985)) > 1.1)) {
{
(void)({ const Value t123278 = c2_58983; invoke(t123278, NM(180), SITE(83330), nullptr, uint32_t(0)); });
(void)({ const Value t123279 = c2_58983; ({ const Value t123280[] = {add(X_58987, Value((num(r_58989) * 0.3))), add(Y_58988, Value((num(r_58989) * 0.35))), Value((num(r_58989) * 0.3)), Value(0.0), Value(G.TAU19_1295)}; invoke(t123279, NM(196), SITE(83331), t123280, uint32_t(5)); }); });
(void)({ const Value t123281 = TX(855); set(c2_58983, NM(27), t123281, SITE(83332)); t123281; });
(void)({ const Value t123282 = c2_58983; invoke(t123282, NM(182), SITE(83333), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hx2 37773
Value w9097(const Call& c) { (void)c;     Value v_59295 = c[0]; 
return (equal(Value(kindOf(v_59295)), TX(112)) ? ({ const Value t123876 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t123877[] = {Value(function(w9098, "", 1, {v_59295}, 2))}; invoke(t123876, NM(16), SITE(83770), t123877, uint32_t(1)); }); }) : v_59295);
}
// step 37846
Value w9111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_59327 = c[0]; 
Value D10_59328 = get(get(self, NM(254), SITE(83817)), NM(1006), SITE(83818)); Value near13_59329 = (truthy(get(get(self, NM(1015), SITE(83825)), NM(1061), SITE(83826))) ? ({ const Value t123937 = ({ const Value t123936 = get(self, NM(1015), SITE(83819)); invoke(t123936, NM(300), SITE(83820), nullptr, uint32_t(0)); }); ({ const Value t123938[] = {Value(function(w9112, "", 1, {}, 2))}; invoke(t123937, NM(56), SITE(83821), t123938, uint32_t(1)); }); }) : ({ const Value t123940 = ({ const Value t123939 = get(self, NM(1015), SITE(83822)); invoke(t123939, NM(300), SITE(83823), nullptr, uint32_t(0)); }); ({ const Value t123941[] = {Value(function(w9113, "", 1, {D10_59328}, 2))}; invoke(t123940, NM(56), SITE(83824), t123941, uint32_t(1)); }); }));
(void)({ const Value t123944 = ({ const Value t123942[] = {({ Value t123943 = get(self, NM(399), SITE(83827)); add(t123943, Value((truthy(near13_59329) ? (num(dt_59327) / 0.45) : ((-num(dt_59327)) / 0.7)))); })}; call(G.clamp6_1395, undefined, t123942, uint32_t(1)); }); set(self, NM(399), t123944, SITE(83828)); t123944; });
(void)({ const Value t123947 = ({ const Value t123945 = get(self, NM(726), SITE(83829)); ({ const Value t123946[] = {Value(function(w9114, "", 1, {}, 2))}; invoke(t123945, NM(53), SITE(83830), t123946, uint32_t(1)); }); }); set(self, NM(726), t123947, SITE(83831)); t123947; });
if (truthy(({ Value t123949; t123949 = ({ const Value t123950 = get(self, NM(2899), SITE(83832)); if (t123950.none()) goto L123948; get(t123950, NM(1070), SITE(83833)); }); L123948: t123949; }))) {
(void)({ const Value t123951 = null; set(self, NM(2899), t123951, SITE(83834)); t123951; });
}
(void)({ const Value t123954 = ({ const Value t123952 = get(self, NM(1100), SITE(83835)); ({ const Value t123953[] = {Value(function(w9115, "", 1, {}, 2))}; invoke(t123952, NM(16), SITE(83836), t123953, uint32_t(1)); }); }); set(self, NM(1100), t123954, SITE(83837)); t123954; });
(void)({ const Value t123957 = ({ const Value t123955[] = {Value(0.0), Value((num(({ const Value t123956 = get(self, NM(2900), SITE(83838)); truthy(t123956) ? t123956 : Value(0.0); })) - num(dt_59327)))}; call(G.max6_1389, undefined, t123955, uint32_t(2)); }); set(self, NM(2900), t123957, SITE(83839)); t123957; });
return undefined;
}
// function 38391
Value w9145(const Call& c) { (void)c;   const Value x_59452 = c.fn->held_()[0]; const Value r_59453 = c.fn->held_()[1];  Value a2_59454 = c[0]; 
return listed({listed({Value((num(x_59452) - (num(r_59453) * std::cos(num(a2_59454))))), Value((num(r_59453) - (num(r_59453) * std::sin(num(a2_59454)))))}), listed({add(x_59452, Value((num(r_59453) * std::cos(num(a2_59454))))), add(r_59453, Value((num(r_59453) * std::sin(num(a2_59454)))))})});
}
// function 39343
Value w9222(const Call& c) { (void)c;   Box* x_59833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t125682 = listOf(c[0]); Value s2_59837 = element(t125682, 0.0); 
return Value(less(s2_59837, x_59833->v, 0));
}
// function 39521
Value w9235(const Call& c) { (void)c;   const double gone2_59923 = num(c.fn->held_()[0]);  Value e_59924 = c[0]; 
return Value(less(get(e_59924, NM(54), SITE(85413)), Value((gone2_59923 - 0.4)), 1));
}
// function 39607
Value w9246(const Call& c) { (void)c;   const Value K_59959 = c.fn->held_()[0]; const Value g_59961 = c.fn->held_()[1]; const Value z_59962 = c.fn->held_()[2];   
return ({ const Value t126193 = K_59959; ({ const Value t126194[] = {g_59961, z_59962}; invoke(t126193, NM(1512), SITE(85507), t126194, uint32_t(2)); }); });
}
// function 42678
Value w9301(const Call& c) { (void)c;   const Value S37_60127 = c.fn->held_()[0]; const Value o_60126 = c.fn->held_()[1]; const Value from3_60130 = c.fn->held_()[2];  Value __60136 = c[0]; Value i_60137 = c[1]; 
Value a2_60138 = ({ const Value t126953 = S37_60127; ({ const Value t126954[] = {({ const Value t126955 = S37_60127; ({ const Value t126956[] = {({ const Value t126957 = get(o_60126, NM(696), SITE(86056)); truthy(t126957) ? t126957 : listed({TX(996), TX(1219), TX(1276), TX(1045), TX(40), TX(995), TX(1042)}); })}; invoke(t126955, NM(1063), SITE(86057), t126956, uint32_t(1)); }); }), from3_60130}; invoke(t126953, NM(1064), SITE(86058), t126954, uint32_t(2)); }); });
(void)({ const Value t126958 = a2_60138; const Value t126960 = get(t126958, NM(7), SITE(86059)); const double t126961 = (num(t126960) - ((num(get(a2_60138, NM(145), SITE(86060))) * num(i_60137)) * 0.9)); set(t126958, NM(7), Value(t126961), SITE(86061)); t126961; });
return a2_60138;
}
// function 46706
Value w9545(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_60879 = c[0]; 
return Value(((!truthy(get(t_60879, NM(1543), SITE(88868))) && ({ Value t130477 = get(t_60879, NM(7), SITE(88869)); less(t130477, Value((num(element(get(self, NM(348), SITE(88870)), 0.0)) - 1.0)), 1); })) && ({ Value t130478 = get(t_60879, NM(7), SITE(88871)); less(t130478, add(element(get(self, NM(348), SITE(88872)), 1.0), Value(1.0)), 0); })));
}
// basket 48974
Value w9740(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1813;
}
// marks 49223
Value w9834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62010 = c[0]; 
return ({ const Value t132785 = self; ({ const Value t132786[] = {get(self, NM(1338), SITE(90559)), j_62010, Value(function(w9835, "", 0, {j_62010, self}, 2)), Value(160.0)}; invoke(t132785, NM(673), SITE(90560), t132786, uint32_t(4)); }); });
}
// function 49342
Value w9860(const Call& c) { Globals& G = *now_; (void)c;   const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value pit3_62034 = c.fn->held_()[3]; const Value D10_62042 = c.fn->held_()[4]; const Value w_62017 = c.fn->held_()[5]; const Value free4_62027 = c.fn->held_()[6]; const Value N8_62020 = c.fn->held_()[7];  Value h4_62169 = c[0]; Value i_62170 = c[1]; 
double X_62171 = (S03_62019 + ({ Value t133081 = ({ const Value t133080[] = {Value(0.0)}; call(h4_62169, undefined, t133080, uint32_t(1)); }); (num(t133081) * G.CELL7_1594); })); double o_62172 = ({ double t133087 = f9847(Value(X_62171), ({ const Value t133082[] = {Value(1.0)}; call(h4_62169, undefined, t133082, uint32_t(1)); }), w_62017); (t133087 + ({ double t133086 = ({ double t133084 = (less(({ const Value t133083[] = {Value(2.0)}; call(h4_62169, undefined, t133083, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133084 * G.TRACK_289); }); (t133086 * (0.8 + (0.4 * num(({ const Value t133085[] = {Value(3.0)}; call(h4_62169, undefined, t133085, uint32_t(1)); }))))); })); }); double n3_62173 = (less(({ const Value t133088[] = {Value(4.0)}; call(h4_62169, undefined, t133088, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f9854(Value((X_62171 - 3.0)), Value((X_62171 + 5.0)), free4_62027, N8_62020))) {
{ Box* e_62174 = box(Value(0.0));
for (bool t133089 = false;; t133089 = true) { if (t133089) { e_62174 = box(e_62174->v); (e_62174->v = Value((num(e_62174->v) + 1.0)));
 } if (!less(e_62174->v, Value(n3_62173), 0)) break;
(void)({ const Value t133090[] = {Value(1.0), Value((X_62171 + ({ Value t133092 = e_62174->v; (num(t133092) * (1.1 + (1.3 * num(({ const Value t133091[] = {Value(5.0)}; call(h4_62169, undefined, t133091, uint32_t(1)); }))))); }))), Value((o_62172 + (({ Value t133094 = e_62174->v; (num(t133094) * (num(({ const Value t133093[] = {Value(6.0)}; call(h4_62169, undefined, t133093, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t133098 = Value(function(w9861, "", 1, {h4_62169, Value(reinterpret_cast<uint64_t>(e_62174), 0)}, 2)); double t133099 = (0.26 + ({ double t133096 = (0.3 * num(({ const Value t133095[] = {Value(7.0)}; call(h4_62169, undefined, t133095, uint32_t(1)); }))); (t133096 / num(add(Value(1.0), e_62174->v))); })); f9851(t133098, t133099, (1.0 + (0.7 * num(({ const Value t133097[] = {Value(8.0)}; call(h4_62169, undefined, t133097, uint32_t(1)); }))))); }), made(SHAPE(1573), {Value(({ double t133101 = (num(D10_62042) * 0.86); (t133101 + (0.16 * num(({ const Value t133100[] = {Value(10.0)}; call(h4_62169, undefined, t133100, uint32_t(1)); })))); }))})}; call(pit3_62034, undefined, t133090, uint32_t(5)); });
} }
}
return undefined;
}
// dab 49457
Value w9875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62282 = c[0]; Value o_62283 = c[1]; Value r_62284 = c[2]; Value long4_62285 = c[3]; Value id_62286 = c[4]; 
Value c2_62287 = Value(array()); Value p_62288 = Value(array()); double n3_62289 = 7.0;
{ double i_62290 = 0.0;
for (; (i_62290 < n3_62289); (i_62290 = (i_62290 + 1.0))) {
{
double a2_62291 = ((({ double t133284 = i_62290; (t133284 + (0.3 * num(({ const Value t133282 = self; ({ const Value t133283[] = {Value(204.0), id_62286, Value(i_62290)}; invoke(t133282, NM(203), SITE(90724), t133283, uint32_t(3)); }); })))); }) / n3_62289) * 6.283); double q2_62292 = (num(r_62284) * (0.74 + (0.42 * num(({ const Value t133285 = self; ({ const Value t133286[] = {Value(205.0), id_62286, Value(i_62290)}; invoke(t133285, NM(203), SITE(90725), t133286, uint32_t(3)); }); })))));
(void)({ const Value t133287 = c2_62287; ({ const Value t133288[] = {listed({add(X_62282, Value(((std::cos(a2_62291) * q2_62292) * num(long4_62285)))), add(o_62283, Value((num(({ const Value t133289[] = {Value(a2_62291)}; call(G.sin8_1604, undefined, t133289, uint32_t(1)); })) * q2_62292)))})}; invoke(t133287, NM(2), SITE(90726), t133288, uint32_t(1)); }); });
}
} }
{ Box* i_62293 = box(Value(0.0));
for (bool t133290 = false;; t133290 = true) { if (t133290) { i_62293 = box(i_62293->v); (i_62293->v = Value((num(i_62293->v) + 1.0)));
 } if (!less(i_62293->v, Value(n3_62289), 0)) break;
{
Value a2_62294 = element(c2_62287, i_62293->v); Value b_62295 = element(c2_62287, Jmod(num(add(i_62293->v, Value(1.0))), n3_62289));
for (Walk t133291(listed({Value(0.2), Value(0.5), Value(0.8)})); t133291.next();) { Value u_62296 = t133291.now();
(void)({ const Value t133292 = p_62288; ({ const Value t133293[] = {(equal(u_62296, Value(0.5)) ? ({ const Value t133294 = a2_62294; ({ const Value t133295[] = {Value(function(w9876, "", 2, {b_62295, c2_62287, Value(reinterpret_cast<uint64_t>(i_62293), 0), Value(n3_62289)}, 2))}; invoke(t133294, NM(16), SITE(90727), t133295, uint32_t(1)); }); }) : ({ const Value t133296 = a2_62294; ({ const Value t133297[] = {Value(function(w9877, "", 2, {b_62295, u_62296, c2_62287, Value(reinterpret_cast<uint64_t>(i_62293), 0), Value(n3_62289)}, 2))}; invoke(t133296, NM(16), SITE(90728), t133297, uint32_t(1)); }); }))}; invoke(t133292, NM(2), SITE(90729), t133293, uint32_t(1)); }); });
}
}
} }
return p_62288;
}
// function 49576
Value w9904(const Call& c) { (void)c;     Value m3_62426 = c[0]; 
return get(m3_62426, NM(2051), SITE(90834));
}
// ageOf 49584
Value w9907(const Call& c) { Globals& G = *now_; (void)c;     Value w_62432 = c[0]; 
Value a2_62433 = ({ const Value t133556 = G.own5_1618; ({ const Value t133557[] = {w_62432}; invoke(t133556, NM(197), SITE(90836), t133557, uint32_t(1)); }); });
if (!truthy(a2_62433)) {
(void)({ const Value t133558 = G.own5_1618; ({ const Value t133559[] = {w_62432, (a2_62433 = ({ const Value t133560[] = {w_62432}; construct(G.Age_1617, t133560, uint32_t(1)); }))}; invoke(t133558, NM(200), SITE(90837), t133559, uint32_t(2)); }); });
}
return a2_62433;
}
// function 49604
Value w9910(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_62435 = c.fn->held_()[0]; const Value g_62437 = c.fn->held_()[1];  Value x_62440 = c[0]; Value y_62441 = c[1]; 
(void)(x_62440 = Value((num(x_62440) * num(P15_62435))));
(void)(y_62441 = Value((num(y_62441) * num(P15_62435))));
double i_62442 = std::floor(num(x_62440)); double j_62443 = std::floor(num(y_62441)); double u_62444 = (num(x_62440) - i_62442); double v_62445 = (num(y_62441) - j_62443); double s2_62447 = (((u_62444 * u_62444) * u_62444) * ((u_62444 * ((u_62444 * 6.0) - 15.0)) + 10.0)); double t_62448 = (((v_62445 * v_62445) * v_62445) * ((v_62445 * ((v_62445 * 6.0) - 15.0)) + 10.0));
return ({ const Value t133569[] = {({ const Value t133570[] = {Value(f9911(0.0, 0.0, u_62444, v_62445, j_62443, P15_62435, i_62442, g_62437)), Value(f9911(1.0, 0.0, (u_62444 - 1.0), v_62445, j_62443, P15_62435, i_62442, g_62437)), Value(s2_62447)}; call(G.mix3_257, undefined, t133570, uint32_t(3)); }), ({ const Value t133571[] = {Value(f9911(0.0, 1.0, u_62444, (v_62445 - 1.0), j_62443, P15_62435, i_62442, g_62437)), Value(f9911(1.0, 1.0, (u_62444 - 1.0), (v_62445 - 1.0), j_62443, P15_62435, i_62442, g_62437)), Value(s2_62447)}; call(G.mix3_257, undefined, t133571, uint32_t(3)); }), Value(t_62448)}; call(G.mix3_257, undefined, t133569, uint32_t(3)); });
}
// function 50221
Value w9967(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_63004 = c.fn->held_()[0]; const Value s1_63005 = c.fn->held_()[1]; const double sa_63002 = num(c.fn->held_()[2]); const double ca_63001 = num(c.fn->held_()[3]); const Value k_63003 = c.fn->held_()[4]; const Value s2_62997 = c.fn->held_()[5]; const Value ph_62998 = c.fn->held_()[6]; const double feather2_63006 = num(c.fn->held_()[7]);  Value U2_63007 = c[0]; Value Z6_63008 = c[1]; Value lod_63009 = c[2]; 
Value m3_63010 = ({ const Value t134271[] = {add(Value((num(U2_63007) * 0.1)), s0_63004), add(Value((num(Z6_63008) * 0.1)), s1_63005)}; call(G.fb_1632, undefined, t134271, uint32_t(2)); }); Value m22_63011 = ({ const Value t134272[] = {add(Value((num(U2_63007) * 0.5)), s1_63005), add(Value((num(Z6_63008) * 0.3)), s0_63004)}; call(G.fb_1632, undefined, t134272, uint32_t(2)); }); double y_63012 = ({ double t134273 = (num(U2_63007) * sa_63002); (t134273 + (num(Z6_63008) * ca_63001)); }); double x_63013 = (({ double t134275 = ({ double t134274 = (num(U2_63007) * ca_63001); (t134274 - (num(Z6_63008) * sa_63002)); }); (t134275 + (0.07 * num(m3_63010))); }) * num(k_63003));
double q2_63014 = 0.0;
{ double j_63015 = (-1.0);
for (; (j_63015 < 2.0); (j_63015 = (j_63015 + 1.0))) {
{
double i_63016 = (std::floor(x_63013) + j_63015); Value on13_63017 = ({ const Value t134277[] = {s2_62997, Value(31.0), Value(i_63016)}; call(G.hash_260, undefined, t134277, uint32_t(3)); });
if (less(on13_63017, Value(0.1), 0)) {
continue;
}
double e_63018 = (((x_63013 - i_63016) - 0.5) - (0.3 * (num(({ const Value t134278[] = {s2_62997, Value(33.0), Value(i_63016)}; call(G.hash_260, undefined, t134278, uint32_t(3)); })) - 0.5))); double wd_63019 = (0.13 + (0.15 * num(({ const Value t134279[] = {s2_62997, Value(32.0), Value(i_63016)}; call(G.hash_260, undefined, t134279, uint32_t(3)); })))); Value sh3_63020 = ({ Value t134282 = ({ const Value t134280[] = {Value((((y_63012 * 0.15) + (num(on13_63017) * 7.7)) + (0.12 * e_63018))), Value(({ double t134281 = (num(on13_63017) * 3.3); (t134281 + (num(ph_62998) * 0.003)); }))}; call(G.fb_1632, undefined, t134280, uint32_t(2)); }); add(t134282, Value((0.35 * num(m22_63011)))); }); Value bar3_63021 = ({ const Value t134283[] = {Value((((y_63012 + ((feather2_63006 * e_63018) * 0.7)) * 0.95) + (num(on13_63017) * 5.0))), add(Value((x_63013 * 0.1)), s1_63005)}; call(G.fb_1632, undefined, t134283, uint32_t(2)); }); Value th2_63022 = ({ const Value t134284[] = {add(Value(((y_63012 + ((feather2_63006 * e_63018) * 1.2)) * 2.3)), on13_63017), add(Value((e_63018 * 0.3)), s0_63004)}; call(G.fb_1632, undefined, t134284, uint32_t(2)); }); double v_63023 = ((e_63018 + (0.1 * num(m22_63011))) / wd_63019);
(void)(q2_63014 = ({ double t134290 = q2_63014; (t134290 + ({ double t134289 = (std::exp((((-v_63023) * v_63023) * 1.1)) * num(({ const Value t134285[] = {sh3_63020, Value((-0.55)), Value(0.12)}; call(G.ease_259, undefined, t134285, uint32_t(3)); }))); (t134289 * num(({ const Value t134286[] = {Value(({ double t134288 = (0.62 + (num(({ const Value t134287[] = {Value(0.15), Value(0.85), lod_63009}; call(G.mix3_257, undefined, t134287, uint32_t(3)); })) * num(bar3_63021))); (t134288 + ((0.6 * num(th2_63022)) * num(lod_63009))); }))}; call(G.clamp4_256, undefined, t134286, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1634 = Value((1.0 - std::exp(((-1.5) * q2_63014)))));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = Value((0.2 * (1.0 - num(G.A_1634)))));
return undefined;
}
// launch 52297
Value w10076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63525 = c[0]; Value k_63526 = c[1]; 
Value R5_63527 = element(G.RATES2_1740, k_63526); Value r_63528 = get(self, NM(1305), SITE(92479)); Value z_63529 = ({ const Value t135977[] = {element(get(R5_63527, NM(139), SITE(92480)), 0.0), element(get(R5_63527, NM(139), SITE(92481)), 1.0), call(r_63528, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t135977, uint32_t(3)); }); double m3_63530 = ({ Value t135978 = get(K_63525, NM(202), SITE(92482)); (num(t135978) / num(add(z_63529, get(K_63525, NM(314), SITE(92483))))); }); Value L3_63531 = ({ Value t135982 = get(K_63525, NM(78), SITE(92484)); add(t135982, Value((({ Value t135981 = get(get(K_63525, NM(113), SITE(92485)), NM(7), SITE(92486)); (num(t135981) - num(({ const Value t135979 = K_63525; ({ const Value t135980[] = {get(K_63525, NM(78), SITE(92487)), z_63529}; invoke(t135979, NM(323), SITE(92488), t135980, uint32_t(2)); }); }))); }) / m3_63530))); }); Value Q6_63532 = ({ Value t135986 = get(K_63525, NM(78), SITE(92489)); add(t135986, Value((({ Value t135985 = get(K_63525, NM(327), SITE(92490)); (num(t135985) - num(({ const Value t135983 = K_63525; ({ const Value t135984[] = {get(K_63525, NM(78), SITE(92491)), z_63529}; invoke(t135983, NM(323), SITE(92492), t135984, uint32_t(2)); }); }))); }) / m3_63530))); }); double W9_63533 = (num(Q6_63532) - num(L3_63531)); double wd_63534 = (less(get(get(K_63525, NM(151), SITE(92493)), NM(302), SITE(92494)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_63535 = ({ const Value t135987 = get(get(K_63525, NM(152), SITE(92495)), NM(188), SITE(92496)); truthy(t135987) ? t135987 : Value(0.0); });
if (truthy(({ const Value t135989 = ({ const Value t135988 = get(K_63525, NM(441), SITE(92497)); !truthy(t135988) ? t135988 : get(R5_63527, NM(968), SITE(92498)); }); !truthy(t135989) ? t135989 : Value(less(z_63529, Value(45.0), 0)); }))) {
return null;
}
double sp_63536 = ({ double t135990 = Jmax(5.0, std::fabs(num(get(get(K_63525, NM(151), SITE(92499)), NM(302), SITE(92500))))); (t135990 * num(get(R5_63527, NM(202), SITE(92501)))); });
double rel_63537 = ((wd_63534 * sp_63536) - num(v_63535));
double s2_63538 = ((rel_63537 < 0.0) ? (-1.0) : 1.0);
(void)(rel_63537 = (s2_63538 * num(({ const Value t135991[] = {Value(std::fabs(rel_63537)), Value((W9_63533 / 13.0)), Value((W9_63533 / num(get(R5_63527, NM(562), SITE(92502)))))}; call(G.clamp4_256, undefined, t135991, uint32_t(3)); }))));
Value X_63539 = ((s2_63538 < 0.0) ? add(Q6_63532, Value(3.0)) : Value((num(L3_63531) - 3.0)));
Value e_63540 = made(SHAPE(1617), {k_63526, z_63529, X_63539, add(Value(rel_63537), v_63535), Value(rel_63537), Value(s2_63538), Value(wd_63534), Value(0.0), Value(({ double t135996 = (({ const Value t135992 = self; const Value t135994 = get(t135992, NM(146), SITE(92503)); const double t135995 = (num(t135994) + 1.0); set(t135992, NM(146), Value(t135995), SITE(92504)); t135995; }) * 7.0); (t135996 + double(i32((num(call(r_63528, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R5_63527, NM(968), SITE(92507))) ? Value(0.0) : ({ const Value t135997[] = {get(R5_63527, NM(3000), SITE(92505)), get(R5_63527, NM(3001), SITE(92506)), call(r_63528, undefined, nullptr, uint32_t(0))}; call(G.mix3_257, undefined, t135997, uint32_t(3)); })), call(r_63528, undefined, nullptr, uint32_t(0)), Value(({ double t135998 = (less(call(r_63528, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t135998 * (1.5 + (3.0 * num(call(r_63528, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t135999 = get(self, NM(204), SITE(92508)); ({ const Value t136000[] = {e_63540}; invoke(t135999, NM(2), SITE(92509), t136000, uint32_t(1)); }); });
return e_63540;
}
// washing 52409
Value w10085(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63581 = c[0]; Value e_63582 = c[1]; Value c2_63583 = c[2]; Value P15_63584 = c[3]; Value t_63585 = c[4]; 
double f3_63586 = std::sin(num(({ double t136159 = (num(t_63585) * 9.0); add(Value(t136159), get(e_63582, NM(50), SITE(92628))); }))); double g_63587 = std::sin((num(t_63585) * 6.3));
(void)({ const Value t136160 = c2_63583; ({ const Value t136161[] = {Value(({ double t136162 = (0.5 * std::sin((num(t_63585) * 2.1))); (t136162 + ((num(t_63585) * num(get(e_63582, NM(685), SITE(92629)))) * 0.25)); }))}; invoke(t136160, NM(650), SITE(92630), t136161, uint32_t(1)); }); });
(void)({ const Value t136163 = self; ({ const Value t136164[] = {c2_63583, P15_63584, Value(double(i32((num(get(e_63582, NM(1132), SITE(92631))) * 5.0)) | i32(0.0))), Value(f3_63586), Value(g_63587)}; invoke(t136163, NM(3002), SITE(92632), t136164, uint32_t(5)); }); });
return undefined;
}
// function 53715
Value w10188(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_64333 = c.fn->held_()[0]; const Value world_64334 = c.fn->held_()[1]; const Value o_64345 = c.fn->held_()[2]; const Value z_64346 = c.fn->held_()[3]; const Value time_64337 = c.fn->held_()[4]; const Value c2_64327 = c.fn->held_()[5]; const Value x_64348 = c.fn->held_()[6]; const double m3_64347 = num(c.fn->held_()[7]); const double big3_64349 = num(c.fn->held_()[8]); const Value cloud2_64343 = c.fn->held_()[9]; const double a2_64350 = num(c.fn->held_()[10]);   
Value y_64351 = ({ const Value t138159[] = {({ const Value t138160 = world_64334; ({ const Value t138161[] = {get(o_64345, NM(78), SITE(94261))}; invoke(t138160, NM(42), SITE(94262), t138161, uint32_t(1)); }); }), z_64346}; call(PY_64333, undefined, t138159, uint32_t(2)); });
{ double j_64352 = 0.0;
for (; (j_64352 < 4.0); (j_64352 = (j_64352 + 1.0))) {
{
Value go4_64353 = ({ double t138166 = ({ double t138164 = (num(time_64337) * 2.0); (t138164 * (0.8 + (0.4 * num(({ const Value t138163[] = {Value(j_64352), Value(91.0)}; call(G.hash_260, undefined, t138163, uint32_t(2)); }))))); }); add(Value(t138166), ({ const Value t138165[] = {Value(j_64352), Value(92.0)}; call(G.hash_260, undefined, t138165, uint32_t(2)); })); }); Value u_64354 = ({ const Value t138167[] = {go4_64353}; call(G.frac2_1746, undefined, t138167, uint32_t(1)); }); Value w_64355 = ({ const Value t138168[] = {Value(j_64352), Value(93.0), Value(std::floor(num(go4_64353)))}; call(G.hash_260, undefined, t138168, uint32_t(3)); });
(void)({ double t138172 = (num(x_64348) - (({ Value t138169 = get(o_64345, NM(145), SITE(94263)); (num(t138169) * (0.6 + ((num(u_64354) * num(get(o_64345, NM(188), SITE(94264)))) * 0.16))); }) * m3_64347)); double t138173 = (num(y_64351) - ((({ double t138170 = (0.15 + (0.2 * num(w_64355))); (t138170 + ((0.4 + (0.6 * num(w_64355))) * num(u_64354))); }) * m3_64347) * big3_64349)); double t138174 = ((({ double t138171 = (0.55 + (0.5 * num(w_64355))); (t138171 + (num(add(Value(1.2), w_64355)) * num(u_64354))); }) * m3_64347) * big3_64349); double t138175 = (((0.5 + (0.8 * num(u_64354))) * m3_64347) * big3_64349); f1856(c2_64327, Value(t138172), Value(t138173), Value(t138174), Value(t138175), cloud2_64343, Value(((0.42 * (1.0 - num(u_64354))) * a2_64350))); });
}
} }
return undefined;
}
// tins 54848
Value w10289(const Call& c) { (void)c;     Value p_65125 = c[0]; Value l_65126 = c[1]; 
return ({ const Value t139711 = l_65126; ({ const Value t139712[] = {Value(function(w10290, "", 1, {p_65125}, 2))}; invoke(t139711, NM(21), SITE(95331), t139712, uint32_t(1)); }); });
}
// fill 57389
Value w10467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_65819 = c[0]; Value x_65820 = c[1]; Value y_65821 = c[2]; Value turn6_65822 = c[3]; Value paint4_65823 = c[4]; 
const Value t141129 = e_65819; needObject(t141129); Value X_65824 = get(t141129, NM(114), SITE(96229)); Value d_65825 = get(self, NM(248), SITE(96230));
(void)({ const Value t141130 = self; const Value t141132 = get(t141130, NM(12), SITE(96231)); const double t141133 = (num(t141132) - (({ Value t141134 = get(e_65819, NM(924), SITE(96232)); (num(t141134) * num(get(e_65819, NM(221), SITE(96233)))); }) + 40000.0)); set(t141130, NM(12), Value(t141133), SITE(96234)); t141133; });
({ const Value t141135 = self; const Value t141137 = get(t141135, NM(67), SITE(96235)); const double t141138 = (num(t141137) + 1.0); set(t141135, NM(67), Value(t141138), SITE(96236)); t141138; });
(void)({ const Value t141139 = get(self, NM(2547), SITE(96237)); set(e_65819, NM(2547), t141139, SITE(96238)); t141139; });
(void)({ const Value t141140 = get(self, NM(146), SITE(96239)); set(e_65819, NM(54), t141140, SITE(96240)); t141140; });
(void)({ const Value t141141 = X_65824; invoke(t141141, NM(35), SITE(96241), nullptr, uint32_t(0)); });
(void)({ const Value t141142 = X_65824; ({ const Value t141143[] = {d_65825, Value(0.0), Value(0.0), d_65825, Value(({ Value t141144 = get(e_65819, NM(1767), SITE(96242)); (num(t141144) - (num(x_65820) * num(d_65825))); })), Value(({ Value t141145 = get(e_65819, NM(1769), SITE(96243)); (num(t141145) - (num(y_65821) * num(d_65825))); }))}; invoke(t141142, NM(568), SITE(96244), t141143, uint32_t(6)); }); });
(void)({ const Value t141146 = TX(91); set(X_65824, NM(177), t141146, SITE(96245)); t141146; });
(void)({ const Value t141147 = TX(320); set(X_65824, NM(178), t141147, SITE(96246)); t141147; });
{ Finally fin_141148([&] {
(void)({ const Value t141149 = X_65824; invoke(t141149, NM(40), SITE(96247), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t141150 = f183(X_65824, Value(function(w10468, "", 0, {turn6_65822, X_65824, paint4_65823}, 2))); set(e_65819, NM(530), t141150, SITE(96248)); t141150; });
return Value(!truthy(get(e_65819, NM(530), SITE(96249))));
}
}
}
// landOf 58176
Value w10532(const Call& c) { Globals& G = *now_; (void)c;     Value w_66261 = c[0]; 
Box* l_66262 = box(({ const Value t141977 = G.lands_2007; ({ const Value t141978[] = {w_66261}; invoke(t141977, NM(197), SITE(96725), t141978, uint32_t(1)); }); }));
if (!truthy(l_66262->v)) {
{
(void)({ const Value t141979 = G.lands_2007; ({ const Value t141980[] = {w_66261, (l_66262->v = ({ const Value t141981[] = {w_66261}; construct(G.Land_1982, t141981, uint32_t(1)); }))}; invoke(t141979, NM(200), SITE(96726), t141980, uint32_t(2)); }); });
(void)({ Value t141984 = l_66262->v; ({ const Value t141983 = ({ const Value t141982[] = {w_66261}; construct(G.Traffic_1173, t141982, uint32_t(1)); }); set(t141984, NM(748), t141983, SITE(96727)); t141983; }); });
(void)({ Value t141990 = l_66262->v; ({ const Value t141989 = ({ Value t141988 = get(l_66262->v, NM(748), SITE(96729)); ({ const Value t141987 = ({ const Value t141986 = ({ const Value t141985[] = {w_66261, l_66262->v}; construct(G.Roadside_1339, t141985, uint32_t(2)); }); set(w_66261, NM(316), t141986, SITE(96728)); t141986; }); set(t141988, NM(316), t141987, SITE(96730)); t141987; }); }); set(t141990, NM(115), t141989, SITE(96731)); t141989; }); });
(void)({ Value t141993 = l_66262->v; ({ const Value t141992 = ({ const Value t141991[] = {w_66261}; construct(G.Guests_1442, t141991, uint32_t(1)); }); set(t141993, NM(1439), t141992, SITE(96732)); t141992; }); });
(void)({ Value t141995 = get(l_66262->v, NM(1439), SITE(96734)); ({ const Value t141994 = get(l_66262->v, NM(748), SITE(96733)); set(t141995, NM(439), t141994, SITE(96735)); t141994; }); });
(void)({ Value t141997 = get(l_66262->v, NM(1439), SITE(96736)); ({ const Value t141996 = Value(function(w10533, "", 2, {Value(reinterpret_cast<uint64_t>(l_66262), 0)}, 2)); set(t141997, NM(939), t141996, SITE(96737)); t141996; }); });
(void)({ Value t142000 = l_66262->v; ({ const Value t141999 = ({ const Value t141998[] = {w_66261, get(l_66262->v, NM(1439), SITE(96738))}; construct(G.Life_1549, t141998, uint32_t(2)); }); set(t142000, NM(1015), t141999, SITE(96739)); t141999; }); });
(void)({ Value t142003 = l_66262->v; ({ const Value t142002 = ({ const Value t142001[] = {w_66261}; construct(G.Air_1559, t142001, uint32_t(1)); }); set(t142003, NM(522), t142002, SITE(96740)); t142002; }); });
(void)({ const Value t142005 = ({ const Value t142004[] = {w_66261}; construct(G.Herds_1588, t142004, uint32_t(1)); }); set(w_66261, NM(1430), t142005, SITE(96741)); t142005; });
(void)({ Value t142007 = get(w_66261, NM(1430), SITE(96742)); ({ const Value t142006 = Value(function(w10534, "", 2, {Value(reinterpret_cast<uint64_t>(l_66262), 0)}, 2)); set(t142007, NM(367), t142006, SITE(96743)); t142006; }); });
(void)({ const Value t142008 = Value(function(w10535, "", 2, {w_66261}, 2)); set(w_66261, NM(2803), t142008, SITE(96744)); t142008; });
(void)({ Value t142010 = l_66262->v; ({ const Value t142009 = Value(array()); set(t142010, NM(1373), t142009, SITE(96745)); t142009; }); });
(void)({ Value t142012 = l_66262->v; ({ const Value t142011 = construct(global(NM(423), SITE(96746)), nullptr, uint32_t(0)); set(t142012, NM(1395), t142011, SITE(96747)); t142011; }); });
(void)({ Value t142014 = l_66262->v; ({ const Value t142013 = construct(G.Lamp_1945, nullptr, uint32_t(0)); set(t142014, NM(287), t142013, SITE(96748)); t142013; }); });
(void)({ Value t142016 = l_66262->v; ({ const Value t142015 = construct(G.Eye_1940, nullptr, uint32_t(0)); set(t142016, NM(954), t142015, SITE(96749)); t142015; }); });
Value a2_66263 = get(w_66261, NM(79), SITE(96750));
(void)({ Value t142019 = l_66262->v; ({ const Value t142018 = ({ Obj* t142017 = object(2); copyInto(t142017, G.LEAF_1979); copyInto(t142017, get(a2_66263, NM(999), SITE(96751))); Value{t142017}; }); set(t142019, NM(999), t142018, SITE(96752)); t142018; }); });
if (!truthy(get(a2_66263, NM(996), SITE(96753)))) {
(void)({ const Value t142021 = ({ Obj* t142020 = object(2); copyInto(t142020, G.STEM_1990); copyInto(t142020, get(a2_66263, NM(1043), SITE(96754))); Value{t142020}; }); set(a2_66263, NM(1043), t142021, SITE(96755)); t142021; });
}
(void)({ Value t142024 = l_66262->v; ({ const Value t142023 = ({ Obj* t142022 = object(2); copyInto(t142022, G.GOLD3_1980); copyInto(t142022, get(a2_66263, NM(1042), SITE(96756))); Value{t142022}; }); set(t142024, NM(1042), t142023, SITE(96757)); t142023; }); });
(void)({ Value t142027 = l_66262->v; ({ const Value t142026 = ({ Obj* t142025 = object(2); copyInto(t142025, G.MAT_1977); copyInto(t142025, get(a2_66263, NM(270), SITE(96758))); Value{t142025}; }); set(t142027, NM(270), t142026, SITE(96759)); t142026; }); });
if (truthy(get(a2_66263, NM(3055), SITE(96760)))) {
for (Keys t142028(get(a2_66263, NM(3055), SITE(96761))); t142028.next();) { Value k_66270 = t142028.now();
(void)({ const Value t142030 = G.SHAPES2_2002; const Value t142031 = k_66270; Value t142029 = element(t142030, t142031); if (!truthy(t142029)) { t142029 = ({ const Value t142032[] = {({ const Value t142033 = get(a2_66263, NM(3055), SITE(96762)); const Value t142034 = element(t142033, k_66270); ({ const Value t142035[] = {G.set3_2001, G.hash_260, G.SHAPES2_2002}; call(t142034, t142033, t142035, uint32_t(3)); }); })}; call(G.alike_1998, undefined, t142032, uint32_t(1)); }); put(t142030, t142031, t142029); } t142029; });
}
}
if (truthy(({ Value t142037; t142037 = ({ const Value t142038 = get(a2_66263, NM(1472), SITE(96763)); if (t142038.none()) goto L142036; get(t142038, NM(3055), SITE(96764)); }); L142036: t142037; }))) {
(void)({ const Value t142039[] = {get(get(a2_66263, NM(1472), SITE(96765)), NM(3055), SITE(96766))}; call(G.things3_1181, undefined, t142039, uint32_t(1)); });
}
}
}
return l_66262->v;
}
// r 63752
Value w10610(const Call& c) { (void)c;   const Value T5_66875 = c.fn->held_()[0]; const Value e_66876 = c.fn->held_()[1];  Value n3_66877 = c[0]; 
return (equal(n3_66877, Value(3.0)) ? ({ Value t143705 = ({ const Value t143703 = T5_66875; ({ const Value t143704[] = {Value(3.0)}; invoke(t143703, NM(158), SITE(97763), t143704, uint32_t(1)); }); }); add(t143705, Value((num(e_66876) * 0.5))); }) : ({ const Value t143706 = T5_66875; ({ const Value t143707[] = {n3_66877}; invoke(t143706, NM(158), SITE(97764), t143707, uint32_t(1)); }); }));
}
// r 63838
Value w10634(const Call& c) { Globals& G = *now_; (void)c;   const Value i_66951 = c.fn->held_()[0]; const Value e_66977 = c.fn->held_()[1];  Value n3_66983 = c[0]; 
return ({ const Value t143922[] = {get(i_66951, NM(137), SITE(97914)), e_66977, n3_66983}; call(G.hash_260, undefined, t143922, uint32_t(3)); });
}
// overlift 64020
Value w10647(const Call& c) { Globals& G = *now_; (void)c;     Value K_67031 = c[0]; Value i_67032 = c[1]; 
(void)({ const Value t144123[] = {K_67031, i_67032, Value(100.0), Value(940.0)}; call(G.lift_2069, undefined, t144123, uint32_t(4)); });
return undefined;
}
// lookOf4 64399
Value w10704(const Call& c) { Globals& G = *now_; (void)c;     Value w_67293 = c[0]; Value X_67294 = c[1]; 
Value c2_67295 = ({ const Value t144630 = w_67293; ({ const Value t144631[] = {X_67294}; invoke(t144630, NM(118), SITE(98323), t144631, uint32_t(1)); }); });
if (truthy(({ Value t144632 = G.LOOK6_2102; element(t144632, get(c2_67295, NM(120), SITE(98324))); }))) {
return ({ Value t144633 = G.LOOK6_2102; element(t144633, get(c2_67295, NM(120), SITE(98325))); });
}
Value a2_67296 = get(({ const Value t144636 = ({ const Value t144634 = w_67293; ({ const Value t144635[] = {Value((num(get(c2_67295, NM(129), SITE(98326))) - 1.0))}; invoke(t144634, NM(118), SITE(98327), t144635, uint32_t(1)); }); }); truthy(t144636) ? t144636 : Value(object()); }), NM(120), SITE(98328)); Value b_67297 = get(({ const Value t144639 = ({ const Value t144637 = w_67293; ({ const Value t144638[] = {add(get(c2_67295, NM(76), SITE(98329)), Value(1.0))}; invoke(t144637, NM(118), SITE(98330), t144638, uint32_t(1)); }); }); truthy(t144639) ? t144639 : Value(object()); }), NM(120), SITE(98331));
return ({ const Value t144641 = ({ const Value t144640 = element(G.BESIDE2_2103, a2_67296); truthy(t144640) ? t144640 : element(G.BESIDE2_2103, b_67297); }); truthy(t144641) ? t144641 : TX(1959); });
}
// prickly 65866
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67927 = c[0]; 
Value m3_67928 = Value(array());
for (Walk t145893(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t145893.next();) { Value d_67941 = t145893.now();
(void)({ double t145895 = (num(d_67941) * 0.22); double t145896 = (num(d_67941) * 0.5); double t145897 = (0.22 + (0.06 * num(({ const Value t145894[] = {s2_67927, add(d_67941, Value(5.0))}; call(G.hash_260, undefined, t145894, uint32_t(2)); })))); f10860(t145895, 0.0, t145896, t145897, (truthy(d_67941) ? 1.0 : 2.0), m3_67928, s2_67927); });
}
return ({ const Value t145898[] = {({ const Value t145899[] = {m3_67928}; call(G.many_2171, undefined, t145899, uint32_t(1)); }), Value(0.62)}; call(G.low3_2172, undefined, t145898, uint32_t(2)); });
}
// reservoir 67530
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68715 = c[0]; Value X_68716 = c[1]; 
return Value(({ double t148393 = (520.0 + (300.0 * num(({ const Value t148391[] = {sd_68715, Value(1426.0), Value((num(X_68716) / 2600.0))}; call(G.noise_261, undefined, t148391, uint32_t(3)); })))); (t148393 + (60.0 * num(({ const Value t148392[] = {sd_68715, Value(1427.0), Value((num(X_68716) / 500.0))}; call(G.noise_261, undefined, t148392, uint32_t(3)); })))); }));
}
// function 67531
Value w10999(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_68719 = c.fn->held_()[0]; const Value b_68720 = c.fn->held_()[1];  Value doy_68721 = c[0]; 
double on13_68722 = ({ Value t148397 = ({ const Value t148395[] = {doy_68721, Value(254.0), Value(272.0)}; call(G.ease_259, undefined, t148395, uint32_t(3)); }); (num(t148397) * (1.0 - num(({ const Value t148396[] = {doy_68721, Value(292.0), Value(308.0)}; call(G.ease_259, undefined, t148396, uint32_t(3)); })))); }); Value off3_68723 = ({ Value t148400 = ({ const Value t148398[] = {doy_68721, Value(292.0), Value(308.0)}; call(G.ease_259, undefined, t148398, uint32_t(3)); }); add(t148400, Value((1.0 - num(({ const Value t148399[] = {doy_68721, Value(120.0), Value(150.0)}; call(G.ease_259, undefined, t148399, uint32_t(3)); }))))); }); Value dry6_68724 = ({ const Value t148401 = a2_68719; ({ const Value t148402[] = {Value(function(w11000, "", 2, {}, 2))}; invoke(t148401, NM(16), SITE(100717), t148402, uint32_t(1)); }); });
return ({ const Value t148403 = a2_68719; ({ const Value t148404[] = {Value(function(w11001, "", 2, {dry6_68724, off3_68723, b_68720, Value(on13_68722)}, 2))}; invoke(t148403, NM(16), SITE(100718), t148404, uint32_t(1)); }); });
}
// group6 67600
Value w11020(const Call& c) { (void)c;     Value l_68833 = c[0]; 
return ({ const Value t148481 = global(NM(51), SITE(100729)); ({ const Value t148482[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {l_68833})}; invoke(t148481, NM(454), SITE(100730), t148482, uint32_t(2)); }); });
}
// species 68890
Value w11095(const Call& c) { (void)c;     Value r_69055 = c[0]; 
return (less(r_69055, Value(0.62), 0) ? listed({TX(7866), Value(9.0), Value(18.0)}) : (less(r_69055, Value(0.82), 0) ? listed({TX(1857), Value(12.0), Value(20.0)}) : listed({TX(1912), Value(0.5), Value(1.2)})));
}
// function 70142
Value w11201(const Call& c) { (void)c;     Value v_69659 = c[0]; 
return Value((num(v_69659) * 0.5));
}
// function 70206
Value w11206(const Call& c) { (void)c;   const Value a2_69692 = c.fn->held_()[0]; const Value b_69693 = c.fn->held_()[1]; const Value w_69694 = c.fn->held_()[2];  Value __69695 = c[0]; Value e_69696 = c[1]; 
return listed({listed({a2_69692, ({ Value t150434 = add(b_69693, Value(0.5)); add(t150434, Value((num(e_69696) * 0.55))); })}), listed({add(a2_69692, w_69694), ({ Value t150435 = add(b_69693, Value(0.5)); add(t150435, Value((num(e_69696) * 0.55))); })})});
}
// y 70592
Value f11243(double a2_69927) { Globals& G = *now_; 
return ((a2_69927 < 0.0) ? ({ const Value t151109[] = {Value(0.0), Value(36.0), ({ const Value t151110[] = {Value(a2_69927), Value((-66.0)), Value(0.0)}; call(G.ease_259, undefined, t151110, uint32_t(3)); })}; call(G.mix3_257, undefined, t151109, uint32_t(3)); }) : ({ const Value t151111[] = {Value(38.0), Value(0.0), ({ const Value t151112[] = {Value(a2_69927), Value(24.0), Value(86.0)}; call(G.ease_259, undefined, t151112, uint32_t(3)); })}; call(G.mix3_257, undefined, t151111, uint32_t(3)); }));
}
// h4 70961
Value f11291(double j_70200, Value q2_70192, Box* e_70197) { Globals& G = *now_; 
return ({ const Value t151779[] = {get(q2_70192, NM(141), SITE(102711)), e_70197->v, Value((j_70200 + 60.0))}; call(G.hash_260, undefined, t151779, uint32_t(3)); });
}
// function 71299
Value w11329(const Call& c) { (void)c;     Value a2_70414 = c[0]; 
return listed({listed({a2_70414, Value(1.02)}), listed({a2_70414, Value(1.36)})});
}
// busker 71357
Value w11334(const Call& c) { Globals& G = *now_; (void)c;     Value K_70439 = c[0]; Value q2_70440 = c[1]; Value T5_70441 = c[2]; 
if (less(get(get(K_70439, NM(151), SITE(103071)), NM(134), SITE(103072)), Value(0.3), 1)) {
return undefined;
}
Value P15_70442 = f139(K_70439, T5_70441, undefined);
(void)({ const Value t152331[] = {K_70439, q2_70440, Value(0.0), made(SHAPE(1666), {Value(1.0), TX(951), Value(2.0), TX(7558)})}; call(G.one4_2343, undefined, t152331, uint32_t(4)); });
(void)({ const Value t152332 = P15_70442; ({ const Value t152333[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t152332, NM(278), SITE(103073), t152333, uint32_t(5)); }); });
(void)({ const Value t152334 = P15_70442; ({ const Value t152335[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t152334, NM(276), SITE(103074), t152335, uint32_t(3)); }); });
(void)({ const Value t152336 = P15_70442; ({ const Value t152337[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t152336, NM(113), SITE(103075), t152337, uint32_t(5)); }); });
(void)({ const Value t152338 = P15_70442; ({ const Value t152339[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t152338, NM(275), SITE(103076), t152339, uint32_t(2)); }); });
{ double e_70443 = 0.0;
for (; (e_70443 < 3.0); (e_70443 = (e_70443 + 1.0))) {
(void)({ const Value t152341[] = {K_70439, q2_70440, Value((3.0 + (e_70443 * 1.0))), made(SHAPE(235), {Value((-1.0)), ((e_70443 == 1.0) ? TX(949) : ({ 0.0; undefined; }))}), Value((1.0 + e_70443))}; call(G.one4_2343, undefined, t152341, uint32_t(5)); });
} }
return undefined;
}
// basesign 71711
Value w11374(const Call& c) { (void)c;     Value K_70650 = c[0]; Value q2_70651 = c[1]; Value T5_70652 = c[2]; 
Value P15_70653 = f139(K_70650, T5_70652, undefined); double w_70654 = Jmod(std::fabs(num(get(q2_70651, NM(141), SITE(103395)))), 3.0);
if ((w_70654 == 2.0)) {
{
(void)({ const Value t152881 = P15_70653; ({ const Value t152882[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.4)})})}), get(P15_70653, NM(269), SITE(103396)), Value(1.4)}; invoke(t152881, NM(276), SITE(103397), t152882, uint32_t(3)); }); });
(void)({ const Value t152883 = P15_70653; ({ const Value t152884[] = {Value((-1.4)), Value(1.6), Value(2.8), Value(2.0), listed({Value(44.0), Value(110.0), Value(70.0)})}; invoke(t152883, NM(113), SITE(103398), t152884, uint32_t(5)); }); });
(void)({ const Value t152885 = P15_70653; ({ const Value t152886[] = {TX(7992), Value(0.0), Value(2.75), Value(0.6)}; invoke(t152885, NM(39), SITE(103399), t152886, uint32_t(4)); }); });
(void)({ const Value t152887 = P15_70653; ({ const Value t152888[] = {TX(7993), Value(0.0), Value(2.0), Value(0.46)}; invoke(t152887, NM(39), SITE(103400), t152888, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t152889 = P15_70653; ({ const Value t152890[] = {listed({listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.3)), Value(2.4)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(1.3), Value(2.4)})})}), get(P15_70653, NM(269), SITE(103401)), Value(1.3)}; invoke(t152889, NM(276), SITE(103402), t152890, uint32_t(3)); }); });
(void)({ const Value t152891 = P15_70653; ({ const Value t152892[] = {Value((-2.0)), Value(0.9), Value(4.0), Value(1.9), listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t152891, NM(113), SITE(103403), t152892, uint32_t(5)); }); });
(void)({ const Value t152893 = P15_70653; ({ const Value t152894[] = {Value((-2.0)), Value(2.3), Value(4.0), Value(0.5), (truthy(w_70654) ? listed({Value(196.0), Value(50.0), Value(44.0)}) : listed({Value(206.0), Value(140.0), Value(40.0)}))}; invoke(t152893, NM(113), SITE(103404), t152894, uint32_t(5)); }); });
(void)({ const Value t152895 = P15_70653; ({ const Value t152896[] = {(truthy(w_70654) ? TX(7994) : TX(7995)), Value(0.0), Value(2.42), Value(0.42)}; invoke(t152895, NM(39), SITE(103405), t152896, uint32_t(4)); }); });
(void)({ const Value t152897 = P15_70653; ({ const Value t152898[] = {(truthy(w_70654) ? TX(7996) : TX(7997)), Value(0.0), Value(1.7), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t152897, NM(39), SITE(103406), t152898, uint32_t(5)); }); });
(void)({ const Value t152899 = P15_70653; ({ const Value t152900[] = {(truthy(w_70654) ? TX(7998) : TX(7999)), Value(0.0), Value(1.15), Value(0.42), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t152899, NM(39), SITE(103407), t152900, uint32_t(5)); }); });
return undefined;
}
// function 72396
Value w11450(const Call& c) { (void)c;     const Value t154077 = listOf(c[0]); Value a2_71105 = element(t154077, 0.0); Value b_71106 = element(t154077, 1.0); 
return listed({Value((-num(a2_71105))), b_71106});
}
// function 72760
Value w11480(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71322 = c.fn->held_()[0]; const Value i_71323 = c.fn->held_()[1];  const Value t154742 = listOf(c[0]); Value d_71333 = element(t154742, 0.0); Value o_71334 = element(t154742, 1.0); Value e_71335 = c[1]; 
if (equal(get(o_71334, NM(144), SITE(104536)), TX(1197))) {
(void)({ const Value t154743[] = {K_71322, add(get(i_71323, NM(78), SITE(104537)), d_71333), Value((num(get(i_71323, NM(139), SITE(104538))) - 0.6)), get(o_71334, NM(145), SITE(104539)), e_71335}; call(G.chair_2337, undefined, t154743, uint32_t(5)); });
}
(void)({ const Value t154744 = K_71322; ({ const Value t154745[] = {add(get(i_71323, NM(78), SITE(104540)), d_71333), Value((num(get(i_71323, NM(139), SITE(104541))) - 0.6)), ({ Obj* t154746 = object(2); copyInto(t154746, ({ const Value t154747 = K_71322; ({ const Value t154748[] = {add(get(i_71323, NM(137), SITE(104542)), e_71335)}; invoke(t154747, NM(379), SITE(104543), t154748, uint32_t(1)); }); })); copyInto(t154746, o_71334); Value{t154746}; })}; invoke(t154744, NM(157), SITE(104544), t154745, uint32_t(3)); }); });
return undefined;
}
// karoobush 73611
Value w11534(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71601 = c[0]; 
Value L3_71602 = Value(array()); Value W9_71603 = Value(array()); double n3_71604 = 5.0;
{ double i_71605 = 0.0;
for (; (i_71605 < n3_71604); (i_71605 = (i_71605 + 1.0))) {
{
double u_71606 = ((((i_71605 + 0.5) / n3_71604) * 2.0) - 1.0);
(void)({ const Value t155070 = W9_71603; ({ const Value t155071[] = {({ const Value t155072[] = {Value(0.0), Value(0.0), Value((u_71606 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2394, undefined, t155072, uint32_t(6)); })}; invoke(t155070, NM(2), SITE(104658), t155071, uint32_t(1)); }); });
(void)({ const Value t155073 = L3_71602; ({ const Value t155074[] = {({ const Value t155075[] = {Value(({ double t155076 = (num(s2_71601) * 5.0); (t155076 + i_71605); })), Value((u_71606 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_71606 * u_71606)))) + (0.1 * num(({ const Value t155077[] = {s2_71601, Value(i_71605)}; call(G.hash_260, undefined, t155077, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t155078[] = {s2_71601, Value(i_71605), Value(2.0)}; call(G.hash_260, undefined, t155078, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t155079[] = {s2_71601, Value(i_71605), Value(3.0)}; call(G.hash_260, undefined, t155079, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2395, undefined, t155075, uint32_t(7)); })}; invoke(t155073, NM(2), SITE(104659), t155074, uint32_t(1)); }); });
}
} }
return ({ const Value t155080[] = {({ const Value t155081[] = {L3_71602, W9_71603}; call(G.many2_2393, undefined, t155081, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2397, undefined, t155080, uint32_t(2)); });
}
// rhinos 74104
Value w11626(const Call& c) { Globals& G = *now_; (void)c;     Value K_71904 = c[0]; Value q2_71905 = c[1]; Value T5_71906 = c[2]; 
(void)({ Value t155510 = ({ const Value t155509[] = {T5_71906, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155509, uint32_t(4)); }); f2758(K_71904, q2_71905, T5_71906, TX(8096), t155510, 11.0, made(SHAPE(1784), {Value(1.4), Value(0.3)})); });
return undefined;
}
// function 74343
Value w11664(const Call& c) { (void)c;   const Value K_72095 = c.fn->held_()[0]; const Value q2_72096 = c.fn->held_()[1];   
(void)({ const Value t156102 = K_72095; ({ const Value t156103[] = {add(get(q2_72096, NM(78), SITE(105243)), Value(2.8)), get(q2_72096, NM(139), SITE(105244)), ({ Obj* t156104 = object(4); copyInto(t156104, ({ const Value t156105 = K_72095; ({ const Value t156106[] = {get(q2_72096, NM(141), SITE(105245))}; invoke(t156105, NM(379), SITE(105246), t156106, uint32_t(1)); }); })); t156104->put(NM(144), TX(1197)); t156104->put(NM(718), TX(1261)); t156104->put(NM(145), Value((-1.0))); Value{t156104}; })}; invoke(t156102, NM(157), SITE(105247), t156103, uint32_t(3)); }); });
return undefined;
}
// lift6 75837
double f11794(Value X_72857, Value z_72858, Value K_72843, Value i_72844) { 
return (less(z_72858, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t158527 = ({ const Value t158519 = K_72843; ({ const Value t158520[] = {({ const Value t158521 = get(K_72843, NM(150), SITE(106883)); ({ const Value t158522[] = {get(i_72844, NM(78), SITE(106884))}; invoke(t158521, NM(42), SITE(106885), t158522, uint32_t(1)); }); }), z_72858}; invoke(t158519, NM(324), SITE(106886), t158520, uint32_t(2)); }); }); (num(t158527) - num(({ const Value t158523 = K_72843; ({ const Value t158524[] = {({ const Value t158525 = get(K_72843, NM(79), SITE(106887)); ({ const Value t158526[] = {X_72857, z_72858}; invoke(t158525, NM(54), SITE(106888), t158526, uint32_t(2)); }); }), z_72858}; invoke(t158523, NM(324), SITE(106889), t158524, uint32_t(2)); }); }))); })));
}
// rice 76632
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value d_73219 = c[0]; Value t159530 = c[1]; if (t159530.undef()) t159530 = Value(0.0); Value shift_73220 = t159530; Value t159531 = c[2]; if (t159531.undef()) t159531 = Value(0.0); Value high4_73221 = t159531; 
Value a2_73222 = ({ Value t159532 = G.RICE2_2519; element(t159532, element(f2850(Value(((num(d_73219) - 9.0) - num(shift_73220))), high4_73221), 0.0)); }); Value b_73223 = ({ Value t159533 = G.RICE2_2519; element(t159533, element(f2850(Value((num(add(d_73219, Value(9.0))) - num(shift_73220))), high4_73221), 0.0)); }); Value m3_73224 = ({ const Value t159534 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159535[] = {Value(function(w11907, "", 1, {a2_73222, b_73223}, 2))}; invoke(t159534, NM(16), SITE(107492), t159535, uint32_t(1)); }); });
return listed({({ const Value t159536[] = {element(m3_73224, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_257, undefined, t159536, uint32_t(3)); }), ({ const Value t159537[] = {element(m3_73224, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_257, undefined, t159537, uint32_t(3)); }), ({ const Value t159538[] = {element(m3_73224, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_257, undefined, t159538, uint32_t(3)); })});
}
// stilts 77658
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value K_73614 = c[0]; Value i_73615 = c[1]; Value T5_73616 = c[2]; 
const Value t160297 = T5_73616; needObject(t160297); Value r_73617 = get(t160297, NM(158), SITE(107876)); Value P15_73618 = ({ const Value t160298[] = {K_73614, get(T5_73616, NM(114), SITE(107877)), add(get(T5_73616, NM(8), SITE(107878)), Value(1.0)), get(T5_73616, NM(265), SITE(107879)), get(T5_73616, NM(49), SITE(107880))}; call(G.pen5_2513, undefined, t160298, uint32_t(5)); }); double n3_73619 = (2.0 + double(i32((num(({ const Value t160299[] = {Value(1.0)}; call(r_73617, undefined, t160299, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t160300 = 0.9; set(get(K_73614, NM(160), SITE(107881)), NM(183), Value(t160300), SITE(107882)); t160300; });
double a2_73620 = ((-n3_73619) * 6.0);
(void)({ const Value t160301[] = {K_73614, P15_73618, Value((a2_73620 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t160302[] = {Value(3.0)}; call(r_73617, undefined, t160302, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_73615, NM(137), SITE(107883)))) & i32(3.0)))), ({ const Value t160303 = T5_73616; ({ const Value t160304[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t160303, NM(270), SITE(107884), t160304, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t160301, uint32_t(6)); });
{ double j_73623 = 0.0;
for (; (j_73623 < n3_73619); (j_73623 = (j_73623 + 1.0))) {
{
double w_73624 = (6.0 + (2.4 * num(({ const Value t160306[] = {Value((10.0 + j_73623))}; call(r_73617, undefined, t160306, uint32_t(1)); }))));
(void)({ double t160308 = a2_73620; double t160309 = (1.8 + (0.7 * num(({ const Value t160307[] = {Value((14.0 + j_73623))}; call(r_73617, undefined, t160307, uint32_t(1)); })))); double t160310 = (30.0 + (j_73623 * 20.0)); f2914(K_73614, P15_73618, t160308, w_73624, t160309, r_73617, t160310, get(T5_73616, NM(270), SITE(107885)), undefined); });
if ((j_73623 == 1.0)) {
(void)({ const Value t160311[] = {K_73614, P15_73618, Value(((a2_73620 + w_73624) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t160312[] = {Value(4.0)}; call(r_73617, undefined, t160312, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_73615, NM(137), SITE(107886)))) & i32(1.0)))), ({ const Value t160313 = T5_73616; ({ const Value t160314[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t160313, NM(270), SITE(107887), t160314, uint32_t(1)); }); })}; call(G.plant4_2563, undefined, t160311, uint32_t(6)); });
}
(void)(a2_73620 = ({ double t160316 = a2_73620; (t160316 + ((w_73624 + 3.0) + (3.0 * num(({ const Value t160315[] = {Value((18.0 + j_73623))}; call(r_73617, undefined, t160315, uint32_t(1)); }))))); }));
}
} }
if (less(get(T5_73616, NM(265), SITE(107888)), Value(2.4), 1)) {
{
{ double e_73625 = 0.0;
for (; (e_73625 < 3.0); (e_73625 = (e_73625 + 1.0))) {
(void)({ const Value t160318 = P15_73618; ({ const Value t160319[] = {listed({listed({Value(((((-n3_73619) * 6.0) + 1.0) + (e_73625 * 0.9))), Value(0.0)}), listed({Value(((((-n3_73619) * 6.0) + 0.5) + (e_73625 * 0.9))), Value(0.5), Value(((((-n3_73619) * 6.0) + 1.1) + (e_73625 * 0.9))), Value(0.9)}), listed({Value(((((-n3_73619) * 6.0) + 1.5) + (e_73625 * 0.9))), Value(0.9)}), listed({Value(((((-n3_73619) * 6.0) + 2.0) + (e_73625 * 0.9))), Value(0.5), Value(((((-n3_73619) * 6.0) + 1.5) + (e_73625 * 0.9))), Value(0.0)})}), ({ const Value t160320 = T5_73616; ({ const Value t160321[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t160320, NM(270), SITE(107889), t160321, uint32_t(1)); }); })}; invoke(t160318, NM(513), SITE(107890), t160319, uint32_t(2)); }); });
} }
(void)({ const Value t160322[] = {K_73614, P15_73618, Value(a2_73620), Value((a2_73620 + 5.0)), Value(1.9), get(i_73615, NM(137), SITE(107891)), get(T5_73616, NM(270), SITE(107892))}; call(G.washing_2564, undefined, t160322, uint32_t(7)); });
if (less(get(get(K_73614, NM(151), SITE(107893)), NM(134), SITE(107894)), Value(0.4), 0)) {
(void)({ const Value t160323[] = {K_73614, Value(((num(get(i_73615, NM(78), SITE(107895))) - (n3_73619 * 6.0)) - 1.5)), Value((num(get(i_73615, NM(139), SITE(107896))) - 1.0)), Value(Jmod(num(get(i_73615, NM(137), SITE(107897))), 91.0)), made(SHAPE(4), {TX(951), Value(1.0)})}; call(G.farmer_2562, undefined, t160323, uint32_t(5)); });
}
}
}
if (less(get(get(K_73614, NM(192), SITE(107898)), NM(224), SITE(107899)), Value(0.01), 1)) {
(void)({ const Value t160324[] = {K_73614, P15_73618, listed({listed({Value((((-n3_73619) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_73620 - 6.0)), Value(2.6)})}), G.KEROSENE_2554, Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t160324, uint32_t(6)); });
}
const Value t160325 = K_73614; needObject(t160325); Value c2_73621 = get(t160325, NM(160), SITE(107900)); Value time_73622 = get(t160325, NM(154), SITE(107901));
if (less(({ const Value t160326[] = {Value(6.0)}; call(r_73617, undefined, t160326, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_73626 = 0.0;
for (; (e_73626 < 5.0); (e_73626 = (e_73626 + 1.0))) {
{
Value u_73627 = f61(time_73622, 0.07, e_73626, Value(5.0), undefined);
(void)({ const Value t160332 = ({ const Value t160328 = K_73614; ({ const Value t160329[] = {({ const Value t160330 = K_73614; ({ const Value t160331[] = {get(get(K_73614, NM(192), SITE(107902)), NM(303), SITE(107903)), get(get(K_73614, NM(192), SITE(107904)), NM(49), SITE(107905)), Value(0.3)}; invoke(t160330, NM(264), SITE(107906), t160331, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_73627))))}; invoke(t160328, NM(263), SITE(107907), t160329, uint32_t(2)); }); }); set(c2_73621, NM(27), t160332, SITE(107908)); t160332; });
(void)({ const Value t160333 = c2_73621; invoke(t160333, NM(180), SITE(107909), nullptr, uint32_t(0)); });
(void)({ const Value t160334 = c2_73621; ({ const Value t160335[] = {({ const Value t160336 = P15_73618; ({ const Value t160337[] = {Value(((((-n3_73619) * 6.0) + 5.0) + (num(u_73627) * 5.0)))}; invoke(t160336, NM(114), SITE(107910), t160337, uint32_t(1)); }); }), ({ const Value t160338 = P15_73618; ({ const Value t160339[] = {Value((5.6 + (num(u_73627) * 7.0)))}; invoke(t160338, NM(271), SITE(107911), t160339, uint32_t(1)); }); }), Value(({ double t160340 = (0.4 + (num(u_73627) * 1.7)); (t160340 * num(get(T5_73616, NM(265), SITE(107912)))); })), Value(0.0), Value(G.TAU40_2502)}; invoke(t160334, NM(196), SITE(107913), t160335, uint32_t(5)); }); });
(void)({ const Value t160341 = c2_73621; invoke(t160341, NM(182), SITE(107914), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// express 77908
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_73780 = c[0]; Value i_73781 = c[1]; Value T5_73782 = c[2]; 
const Value t160903 = T5_73782; needObject(t160903); Value r_73783 = get(t160903, NM(158), SITE(108273)); const Value t160904 = f66(i_73781, get(K_73780, NM(154), SITE(108274))); needObject(t160904); Value X02_73784 = get(t160904, NM(7), SITE(108275)); Value dir_73785 = get(t160904, NM(145), SITE(108276)); Value n3_73786 = get(t160904, NM(146), SITE(108277)); Value span7_73787 = get(t160904, NM(189), SITE(108278)); Value z_73788 = get(i_73781, NM(139), SITE(108279)); double m3_73789 = ({ Value t160905 = get(K_73780, NM(202), SITE(108280)); (num(t160905) / num(add(z_73788, get(K_73780, NM(314), SITE(108281))))); }); double L1_73790 = 20.0; const Value t160906 = K_73780; needObject(t160906); Value c2_73791 = get(t160906, NM(160), SITE(108282)); Value css12_73792 = get(t160906, NM(263), SITE(108283)); Value L3_73793 = get(t160906, NM(192), SITE(108284)); Value blue2_73794 = ({ const Value t160907 = T5_73782; ({ const Value t160908[] = {listed({Value(54.0), Value(86.0), Value(140.0)})}; invoke(t160907, NM(270), SITE(108285), t160908, uint32_t(1)); }); }); Value red_73795 = ({ const Value t160909 = T5_73782; ({ const Value t160910[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; invoke(t160909, NM(270), SITE(108286), t160910, uint32_t(1)); }); }); Value pale2_73796 = ({ const Value t160911 = T5_73782; ({ const Value t160912[] = {listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t160911, NM(270), SITE(108287), t160912, uint32_t(1)); }); }); Value dark5_73797 = ({ const Value t160913 = T5_73782; ({ const Value t160914[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t160913, NM(270), SITE(108288), t160914, uint32_t(1)); }); });
(void)({ const double t160915 = 0.8; set(c2_73791, NM(183), Value(t160915), SITE(108289)); t160915; });
{ double j_73798 = 0.0;
for (; less(Value(j_73798), n3_73786, 0); (j_73798 = (j_73798 + 1.0))) {
{
double wx_73799 = (num(X02_73784) - ((num(dir_73785) * j_73798) * (L1_73790 + 0.8))); Value x_73800 = ({ const Value t160917 = K_73780; ({ const Value t160918[] = {Value(wx_73799), z_73788}; invoke(t160917, NM(323), SITE(108290), t160918, uint32_t(2)); }); }); double W9_73801 = (L1_73790 * m3_73789);
if (((less(x_73800, Value((num(get(get(K_73780, NM(113), SITE(108291)), NM(7), SITE(108292))) - W9_73801)), 0) || less(x_73800, add(get(K_73780, NM(327), SITE(108293)), Value(W9_73801)), 1)) || ({ double t160919 = std::fabs((wx_73799 - num(get(i_73781, NM(78), SITE(108294))))); (t160919 > ((num(span7_73787) / 2.0) - 40.0)); }))) {
continue;
}
if (less(({ const Value t160920 = get(K_73780, NM(150), SITE(108295)); ({ const Value t160921[] = {Value(wx_73799), Value(function(w11993, "", 1, {}, 2))}; invoke(t160920, NM(329), SITE(108296), t160921, uint32_t(2)); }); }), Value(0.5), 0)) {
continue;
}
(void)({ const double t160923 = (1.0 - num(({ const Value t160922[] = {Value(std::fabs((wx_73799 - num(get(i_73781, NM(78), SITE(108297)))))), Value(((num(span7_73787) / 2.0) - 440.0)), Value(((num(span7_73787) / 2.0) - 40.0))}; call(G.ease_259, undefined, t160922, uint32_t(3)); }))); set(c2_73791, NM(30), Value(t160923), SITE(108298)); t160923; });
Value P15_73802 = ({ const Value t160924[] = {K_73780, x_73800, Value((num(({ const Value t160925 = K_73780; ({ const Value t160926[] = {({ const Value t160927 = get(K_73780, NM(79), SITE(108299)); ({ const Value t160928[] = {Value(wx_73799), z_73788}; invoke(t160927, NM(54), SITE(108300), t160928, uint32_t(2)); }); }), z_73788}; invoke(t160925, NM(324), SITE(108301), t160926, uint32_t(2)); }); })) - (0.8 * m3_73789))), Value(m3_73789), get(T5_73782, NM(49), SITE(108302)), dir_73785}; call(G.pen5_2513, undefined, t160924, uint32_t(6)); }); double h4_73803 = (L1_73790 / 2.0);
(void)({ const Value t160929 = P15_73802; ({ const Value t160930[] = {Value(((-h4_73803) + 0.4)), Value(0.3), Value((L1_73790 - 0.8)), Value(0.7), dark5_73797, Value(false)}; invoke(t160929, NM(113), SITE(108303), t160930, uint32_t(6)); }); });
if (!truthy(j_73798)) {
{
(void)({ const Value t160931 = P15_73802; ({ const Value t160932[] = {listed({listed({Value((-h4_73803)), Value(1.0)}), listed({Value((-h4_73803)), Value(3.9)}), listed({Value((h4_73803 - 2.6)), Value(3.9)}), listed({Value((h4_73803 - 0.9)), Value(3.0)}), listed({Value(h4_73803), Value(2.4)}), listed({Value(h4_73803), Value(1.0)})}), red_73795}; invoke(t160931, NM(275), SITE(108304), t160932, uint32_t(2)); }); });
(void)({ const Value t160933 = P15_73802; ({ const Value t160934[] = {Value((-h4_73803)), Value(1.5), Value(L1_73790), Value(0.5), ({ const Value t160935 = T5_73782; ({ const Value t160936[] = {listed({Value(222.0), Value(186.0), Value(84.0)})}; invoke(t160935, NM(270), SITE(108305), t160936, uint32_t(1)); }); }), Value(false)}; invoke(t160933, NM(113), SITE(108306), t160934, uint32_t(6)); }); });
(void)({ const Value t160937 = P15_73802; ({ const Value t160938[] = {Value((h4_73803 - 3.4)), Value(2.7), Value(1.6), Value(0.8), ({ const Value t160939[] = {G.BLACK11_2505, Value(0.7)}; call(css12_73792, undefined, t160939, uint32_t(2)); }), Value(false)}; invoke(t160937, NM(113), SITE(108307), t160938, uint32_t(6)); }); });
(void)({ const Value t160941 = ({ const Value t160940[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L3_73793, NM(224), SITE(108308))))))}; call(css12_73792, undefined, t160940, uint32_t(2)); }); set(c2_73791, NM(27), t160941, SITE(108309)); t160941; });
(void)({ const Value t160942 = c2_73791; ({ const Value t160943[] = {Value((num(({ const Value t160944 = P15_73802; ({ const Value t160945[] = {Value((h4_73803 - 0.2))}; invoke(t160944, NM(114), SITE(108310), t160945, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t160946 = P15_73802; ({ const Value t160947[] = {Value(2.0)}; invoke(t160946, NM(271), SITE(108311), t160947, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t160942, NM(46), SITE(108312), t160943, uint32_t(4)); }); });
if (less(get(L3_73793, NM(224), SITE(108313)), Value(0.01), 1)) {
(void)({ const Value t160948[] = {K_73780, ({ const Value t160949 = P15_73802; ({ const Value t160950[] = {Value(h4_73803)}; invoke(t160949, NM(114), SITE(108314), t160950, uint32_t(1)); }); }), ({ const Value t160951 = P15_73802; ({ const Value t160952[] = {Value(2.0)}; invoke(t160951, NM(271), SITE(108315), t160952, uint32_t(1)); }); }), Value(24.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L3_73793, NM(224), SITE(108316)))))}; call(G.glow3_2514, undefined, t160948, uint32_t(6)); });
}
continue;
}
}
(void)({ const Value t160953 = P15_73802; ({ const Value t160954[] = {Value((-h4_73803)), Value(1.0), Value(L1_73790), Value(2.7), blue2_73794}; invoke(t160953, NM(113), SITE(108317), t160954, uint32_t(5)); }); });
(void)({ const Value t160955 = P15_73802; ({ const Value t160956[] = {Value((-h4_73803)), Value(2.05), Value(L1_73790), Value(1.0), pale2_73796, Value(false)}; invoke(t160955, NM(113), SITE(108318), t160956, uint32_t(6)); }); });
(void)({ const Value t160957 = P15_73802; ({ const Value t160958[] = {Value((-h4_73803)), Value(1.2), Value(L1_73790), Value(0.22), red_73795, Value(false)}; invoke(t160957, NM(113), SITE(108319), t160958, uint32_t(6)); }); });
(void)({ const Value t160959 = P15_73802; ({ const Value t160960[] = {listed({listed({Value((-h4_73803)), Value(3.7)}), listed({Value(((-h4_73803) + 0.6)), Value(4.1)}), listed({Value((h4_73803 - 0.6)), Value(4.1)}), listed({Value(h4_73803), Value(3.7)})}), dark5_73797}; invoke(t160959, NM(275), SITE(108320), t160960, uint32_t(2)); }); });
Value win3_73804 = ({ const Value t160961[] = {({ const Value t160962 = K_73780; ({ const Value t160963[] = {({ const Value t160964 = K_73780; ({ const Value t160965[] = {({ const Value t160966 = L3_73793; ({ const Value t160967[] = {listed({Value(54.0), Value(62.0), Value(70.0)})}; invoke(t160966, NM(297), SITE(108321), t160967, uint32_t(1)); }); }), get(L3_73793, NM(79), SITE(108322)), Value(0.3)}; invoke(t160964, NM(264), SITE(108323), t160965, uint32_t(3)); }); }), G.WARM14_2504, Value((0.9 * num(get(L3_73793, NM(224), SITE(108324)))))}; invoke(t160962, NM(264), SITE(108325), t160963, uint32_t(3)); }); })}; call(css12_73792, undefined, t160961, uint32_t(1)); });
{ double e_73806 = 0.0;
for (; (e_73806 < 8.0); (e_73806 = (e_73806 + 1.0))) {
(void)({ const Value t160969 = P15_73802; ({ const Value t160970[] = {Value((((-h4_73803) + 1.4) + (e_73806 * 2.24))), Value(2.15), Value(1.35), Value(0.8), win3_73804, Value(false)}; invoke(t160969, NM(113), SITE(108326), t160970, uint32_t(6)); }); });
} }
if ((m3_73789 > 2.6)) {
{
{ double e_73807 = 0.0;
for (; (e_73807 < 8.0); (e_73807 = (e_73807 + 1.0))) {
if (less(({ const Value t160972[] = {Value(({ double t160973 = (40.0 + e_73807); (t160973 + (j_73798 * 8.0)); }))}; call(r_73783, undefined, t160972, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t160974 = P15_73802; ({ const Value t160975[] = {Value((((-h4_73803) + 2.1) + (e_73807 * 2.24))), Value(2.4), Value(0.2), ({ const Value t160976 = T5_73782; ({ const Value t160977[] = {listed({Value(140.0), Value(104.0), Value(80.0)})}; invoke(t160976, NM(270), SITE(108327), t160977, uint32_t(1)); }); }), Value(false)}; invoke(t160974, NM(262), SITE(108328), t160975, uint32_t(5)); }); });
}
} }
}
}
}
} }
(void)({ const double t160978 = 1.0; set(c2_73791, NM(30), Value(t160978), SITE(108329)); t160978; });
return undefined;
}
// function 78099
Value w12005(const Call& c) { (void)c;   const Value K_73911 = c.fn->held_()[0]; const Value i_73912 = c.fn->held_()[1];  Value X_73926 = c[0]; 
return ({ const Value t161376 = get(K_73911, NM(79), SITE(108586)); ({ const Value t161377[] = {X_73926, Value((num(get(i_73912, NM(139), SITE(108587))) - 2.0))}; invoke(t161376, NM(54), SITE(108588), t161377, uint32_t(2)); }); });
}
// underlorry 78395
Value w12029(const Call& c) { Globals& G = *now_; (void)c;     Value K_74142 = c[0]; Value q2_74143 = c[1]; Value T5_74144 = c[2]; 
const Value t162030 = T5_74144; needObject(t162030); Value r_74145 = get(t162030, NM(158), SITE(109009)); Value m3_74146 = get(t162030, NM(265), SITE(109010)); Value P15_74147 = ({ const Value t162031[] = {K_74142, get(T5_74144, NM(7), SITE(109011)), get(T5_74144, NM(8), SITE(109012)), m3_74146, get(T5_74144, NM(269), SITE(109013))}; call(G.pen5_2513, undefined, t162031, uint32_t(5)); }); Value f3_74148 = get(T5_74144, NM(182), SITE(109014)); Value H6_74149 = (less(get(q2_74143, NM(139), SITE(109017)), Value(52.0), 0) ? get(get(K_74142, NM(150), SITE(109015)), NM(42), SITE(109016)) : Value(function(w12030, "", 1, {K_74142, q2_74143}, 2)));
(void)({ const Value t162032 = K_74142; ({ const Value t162033[] = {made(SHAPE(1836), {TX(2078), get(q2_74143, NM(141), SITE(109018)), get(q2_74143, NM(78), SITE(109019)), Value(1.0), Value(0.0), Value(8.3), ({ Value t162034 = listed({TX(8180), TX(8191), TX(8192), TX(8193)}); element(t162034, double(i32(num(get(q2_74143, NM(141), SITE(109020)))) & i32(3.0))); }), TX(8194), Value(0.0), Value(1.0), Value(true)}), get(q2_74143, NM(139), SITE(109021)), H6_74149}; invoke(t162032, NM(1513), SITE(109022), t162033, uint32_t(3)); }); });
double sw_74150 = (0.05 * std::sin((num(get(K_74142, NM(154), SITE(109023))) * 0.8)));
(void)({ const Value t162035 = P15_74147; ({ const Value t162036[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_74150)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_74150)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t162037[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_74148, undefined, t162037, uint32_t(1)); })}; invoke(t162035, NM(513), SITE(109024), t162036, uint32_t(2)); }); });
(void)({ const Value t162038 = P15_74147; ({ const Value t162039[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_74150), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t162040[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_74148, undefined, t162040, uint32_t(1)); })}; invoke(t162038, NM(513), SITE(109025), t162039, uint32_t(3)); }); });
(void)({ const Value t162041 = P15_74147; ({ const Value t162042[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t162043[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74148, undefined, t162043, uint32_t(1)); })}; invoke(t162041, NM(262), SITE(109026), t162042, uint32_t(4)); }); });
(void)({ const Value t162044 = P15_74147; ({ const Value t162045[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t162046[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_74148, undefined, t162046, uint32_t(1)); })}; invoke(t162044, NM(275), SITE(109027), t162045, uint32_t(2)); }); });
if (less(({ const Value t162047[] = {Value(1.0)}; call(r_74145, undefined, t162047, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t162048 = K_74142; ({ const Value t162049[] = {Value((num(get(q2_74143, NM(78), SITE(109028))) - 5.6)), get(q2_74143, NM(139), SITE(109029)), ({ Obj* t162050 = object(3); copyInto(t162050, ({ const Value t162051 = K_74142; ({ const Value t162052[] = {get(q2_74143, NM(141), SITE(109030))}; invoke(t162051, NM(379), SITE(109031), t162052, uint32_t(1)); }); })); t162050->put(NM(144), TX(1197)); t162050->put(NM(718), TX(1375)); Value{t162050}; })}; invoke(t162048, NM(157), SITE(109032), t162049, uint32_t(3)); }); });
}
return undefined;
}
// egrets 78468
Value w12036(const Call& c) { (void)c;     Value K_74214 = c[0]; Value q2_74215 = c[1]; Value T5_74216 = c[2]; 
double n3_74217 = (4.0 + double(i32((num(({ const Value t162194 = T5_74216; ({ const Value t162195[] = {Value(1.0)}; invoke(t162194, NM(158), SITE(109123), t162195, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_74218 = 0.0;
for (; (j_74218 < n3_74217); (j_74218 = (j_74218 + 1.0))) {
(void)({ const Value t162197 = K_74214; ({ const Value t162198[] = {TX(8201), ({ Value t162201 = get(q2_74215, NM(78), SITE(109124)); add(t162201, Value(((num(({ const Value t162199 = T5_74216; ({ const Value t162200[] = {Value((3.0 + j_74218))}; invoke(t162199, NM(158), SITE(109125), t162200, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t162204 = get(q2_74215, NM(139), SITE(109126)); (num(t162204) - (2.0 * num(({ const Value t162202 = T5_74216; ({ const Value t162203[] = {Value((14.0 + j_74218))}; invoke(t162202, NM(158), SITE(109127), t162203, uint32_t(1)); }); })))); })), made(SHAPE(1312), {Value((less(({ const Value t162205 = T5_74216; ({ const Value t162206[] = {Value((20.0 + j_74218))}; invoke(t162205, NM(158), SITE(109128), t162206, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8207), ((std::sin(({ double t162207 = (num(get(K_74214, NM(154), SITE(109130))) * 0.3); (t162207 + (j_74218 * 2.0)); })) > 0.7) ? Value((num(get(K_74214, NM(154), SITE(109129))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t162197, NM(1087), SITE(109131), t162198, uint32_t(4)); }); });
} }
return undefined;
}
// treefern 79199
Value w12083(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74543 = c[0]; 
Value m3_74544 = listed({({ const Value t163095[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2524, undefined, t163095, uint32_t(6)); })});
{ double i_74546 = 0.0;
for (; (i_74546 < 9.0); (i_74546 = (i_74546 + 1.0))) {
{
Value a2_74547 = ({ Value t163099 = ({ const Value t163097[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_74546 / 8.0))}; call(G.mix3_257, undefined, t163097, uint32_t(3)); }); add(t163099, Value((0.12 * (num(({ const Value t163098[] = {s2_74543, Value(i_74546)}; call(G.hash_260, undefined, t163098, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t163100 = m3_74544; ({ const Value t163101[] = {({ const Value t163102[] = {Value(0.0), Value(0.72), a2_74547, Value((0.44 + (0.08 * num(({ const Value t163103[] = {s2_74543, Value(i_74546), Value(2.0)}; call(G.hash_260, undefined, t163103, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_74547)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2528, undefined, t163102, uint32_t(7)); })}; invoke(t163100, NM(2), SITE(109791), t163101, uint32_t(1)); }); });
}
} }
Value g_74545 = ({ const Value t163104[] = {m3_74544}; call(G.many3_2523, undefined, t163104, uint32_t(1)); });
(void)({ const Value t163105 = element(m3_74544, 0.0); set(g_74545, NM(230), t163105, SITE(109792)); t163105; });
return g_74545;
}
// dawnballoons 80275
Value w12137(const Call& c) { Globals& G = *now_; (void)c;     Value K_74954 = c[0]; Value i_74955 = c[1]; Value T5_74956 = c[2]; 
double t_74957 = Jmod((Jmod(num(get(get(K_74954, NM(152), SITE(110478)), NM(153), SITE(110479))), 24.0) + 24.0), 24.0); double up6_74958 = ({ double t164343 = ({ Value t164340 = ({ const Value t164338[] = {Value(t_74957), Value(5.2), Value(6.0)}; call(G.ease_259, undefined, t164338, uint32_t(3)); }); (num(t164340) * (1.0 - num(({ const Value t164339[] = {Value(t_74957), Value(8.2), Value(9.0)}; call(G.ease_259, undefined, t164339, uint32_t(3)); })))); }); (t164343 * (1.0 - num(({ const Value t164341[] = {({ Value t164342 = get(get(K_74954, NM(151), SITE(110480)), NM(134), SITE(110481)); add(t164342, Value((num(get(get(K_74954, NM(151), SITE(110482)), NM(345), SITE(110483))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t164341, uint32_t(3)); })))); }); const Value t164344 = K_74954; needObject(t164344); Value c2_74959 = get(t164344, NM(160), SITE(110484)); Value L3_74960 = get(t164344, NM(192), SITE(110485)); Value css12_74961 = get(t164344, NM(263), SITE(110486)); Value mixc17_74962 = get(t164344, NM(264), SITE(110487));
if ((up6_74958 < 0.02)) {
return undefined;
}
{ Box* j_74963 = box(Value(0.0));
for (bool t164345 = false;; t164345 = true) { if (t164345) { j_74963 = box(j_74963->v); (j_74963->v = Value((num(j_74963->v) + 1.0)));
 } if (!less(j_74963->v, Value(9.0), 0)) break;
{
double z_74965 = (700.0 + (1500.0 * num(f12138(1.0, i_74955, j_74963)))); double m3_74966 = ({ Value t164346 = get(K_74954, NM(202), SITE(110488)); (num(t164346) / num(add(Value(z_74965), get(K_74954, NM(314), SITE(110489))))); }); double h4_74967 = ({ double t164350 = ({ double t164348 = (40.0 + (260.0 * num(f12138(2.0, i_74955, j_74963)))); (t164348 * num(({ const Value t164347[] = {Value(t_74957), Value(5.2), Value(6.8)}; call(G.ease_259, undefined, t164347, uint32_t(3)); }))); }); (t164350 + (8.0 * std::sin(num(({ double t164349 = (num(get(K_74954, NM(154), SITE(110490))) * 0.05); add(Value(t164349), j_74963->v); }))))); }); Value X_74968 = add(({ Value t164351 = get(i_74955, NM(78), SITE(110491)); add(t164351, Value(((num(f12138(3.0, i_74955, j_74963)) - 0.5) * 1100.0))); }), Value(((t_74957 - 6.0) * 160.0))); Value x_74969 = ({ const Value t164352 = K_74954; ({ const Value t164353[] = {X_74968, Value(z_74965)}; invoke(t164352, NM(323), SITE(110492), t164353, uint32_t(2)); }); }); Value y_74970 = ({ const Value t164354 = K_74954; ({ const Value t164355[] = {add(({ const Value t164356 = get(K_74954, NM(150), SITE(110493)); ({ const Value t164357[] = {get(i_74955, NM(78), SITE(110494))}; invoke(t164356, NM(42), SITE(110495), t164357, uint32_t(1)); }); }), Value(h4_74967)), Value(z_74965)}; invoke(t164354, NM(324), SITE(110496), t164355, uint32_t(2)); }); }); double R5_74971 = (11.0 * m3_74966); Value q2_74972 = ({ Value t164358 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t164358, double(i32((num(f12138(4.0, i_74955, j_74963)) * 4.0)) | i32(0.0))); }); double burn2_74973 = Jpow(Jmax(0.0, std::sin(({ double t164359 = (num(get(K_74954, NM(154), SITE(110497))) * 0.7); (t164359 + (num(j_74963->v) * 2.0)); }))), 8.0);
if ((less(x_74969, Value((num(get(get(K_74954, NM(113), SITE(110498)), NM(7), SITE(110499))) - (R5_74971 * 2.0))), 0) || less(x_74969, add(get(K_74954, NM(327), SITE(110500)), Value((R5_74971 * 2.0))), 1))) {
continue;
}
(void)({ const Value t164360 = c2_74959; invoke(t164360, NM(35), SITE(110501), nullptr, uint32_t(0)); });
(void)({ const Value t164361 = c2_74959; const Value t164363 = get(t164361, NM(30), SITE(110502)); const double t164364 = (num(t164363) * up6_74958); set(t164361, NM(30), Value(t164364), SITE(110503)); t164364; });
Value col_74974 = ({ const Value t164365[] = {({ const Value t164366[] = {({ const Value t164367 = L3_74960; ({ const Value t164368[] = {q2_74972}; invoke(t164367, NM(297), SITE(110504), t164368, uint32_t(1)); }); }), get(L3_74960, NM(303), SITE(110505)), Value((0.2 + (z_74965 / 8000.0)))}; call(mixc17_74962, undefined, t164366, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_74973) * num(get(L3_74960, NM(224), SITE(110506)))))}; call(mixc17_74962, undefined, t164365, uint32_t(3)); });
(void)({ const Value t164369 = c2_74959; invoke(t164369, NM(180), SITE(110507), nullptr, uint32_t(0)); });
(void)({ const Value t164370 = c2_74959; ({ const Value t164371[] = {Value((num(x_74969) - (R5_74971 * 0.22))), y_74970}; invoke(t164370, NM(187), SITE(110508), t164371, uint32_t(2)); }); });
(void)({ const Value t164372 = c2_74959; ({ const Value t164373[] = {Value((num(x_74969) - (R5_74971 * 0.5))), Value((num(y_74970) - (R5_74971 * 0.6))), Value((num(x_74969) - R5_74971)), Value((num(y_74970) - (R5_74971 * 1.0))), Value((num(x_74969) - R5_74971)), Value((num(y_74970) - (R5_74971 * 1.5)))}; invoke(t164372, NM(244), SITE(110509), t164373, uint32_t(6)); }); });
(void)({ const Value t164374 = c2_74959; ({ const Value t164375[] = {x_74969, Value((num(y_74970) - (R5_74971 * 1.5))), Value(R5_74971), Value(M_PI), Value(0.0)}; invoke(t164374, NM(196), SITE(110510), t164375, uint32_t(5)); }); });
(void)({ const Value t164376 = c2_74959; ({ const Value t164377[] = {add(x_74969, Value(R5_74971)), Value((num(y_74970) - R5_74971)), add(x_74969, Value((R5_74971 * 0.5))), Value((num(y_74970) - (R5_74971 * 0.6))), add(x_74969, Value((R5_74971 * 0.22))), y_74970}; invoke(t164376, NM(244), SITE(110511), t164377, uint32_t(6)); }); });
(void)({ const Value t164378 = c2_74959; invoke(t164378, NM(185), SITE(110512), nullptr, uint32_t(0)); });
(void)({ const Value t164380 = ({ const Value t164379[] = {col_74974}; call(css12_74961, undefined, t164379, uint32_t(1)); }); set(c2_74959, NM(27), t164380, SITE(110513)); t164380; });
(void)({ const Value t164381 = c2_74959; invoke(t164381, NM(182), SITE(110514), nullptr, uint32_t(0)); });
(void)({ const Value t164383 = ({ const Value t164382[] = {get(K_74954, NM(49), SITE(110515)), Value(0.4)}; call(css12_74961, undefined, t164382, uint32_t(2)); }); set(c2_74959, NM(179), t164383, SITE(110516)); t164383; });
(void)({ const double t164384 = 0.7; set(c2_74959, NM(183), Value(t164384), SITE(110517)); t164384; });
(void)({ const Value t164385 = c2_74959; invoke(t164385, NM(184), SITE(110518), nullptr, uint32_t(0)); });
if ((R5_74971 > 5.0)) {
{
(void)({ const Value t164386 = c2_74959; invoke(t164386, NM(180), SITE(110519), nullptr, uint32_t(0)); });
for (Walk t164387(listed({Value((-0.45)), Value(0.45)})); t164387.next();) { Value e_74976 = t164387.now();
{
(void)({ const Value t164388 = c2_74959; ({ const Value t164389[] = {add(x_74969, Value(((num(e_74976) * R5_74971) * 0.3))), y_74970}; invoke(t164388, NM(187), SITE(110520), t164389, uint32_t(2)); }); });
(void)({ const Value t164390 = c2_74959; ({ const Value t164391[] = {add(x_74969, Value(((num(e_74976) * R5_74971) * 1.5))), Value((num(y_74970) - (R5_74971 * 1.3))), x_74969, Value((num(y_74970) - (R5_74971 * 2.5)))}; invoke(t164390, NM(243), SITE(110521), t164391, uint32_t(4)); }); });
}
}
(void)({ const Value t164392 = c2_74959; invoke(t164392, NM(184), SITE(110522), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t164397 = ({ const Value t164393[] = {({ const Value t164394[] = {({ const Value t164395 = L3_74960; ({ const Value t164396[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t164395, NM(297), SITE(110523), t164396, uint32_t(1)); }); }), get(L3_74960, NM(303), SITE(110524)), Value(0.2)}; call(mixc17_74962, undefined, t164394, uint32_t(3)); })}; call(css12_74961, undefined, t164393, uint32_t(1)); }); set(c2_74959, NM(27), t164397, SITE(110525)); t164397; });
(void)({ const Value t164398 = c2_74959; ({ const Value t164399[] = {Value((num(x_74969) - (R5_74971 * 0.16))), add(y_74970, Value((R5_74971 * 0.32))), Value((R5_74971 * 0.32)), Value((R5_74971 * 0.24))}; invoke(t164398, NM(46), SITE(110526), t164399, uint32_t(4)); }); });
if (((burn2_74973 > 0.1) && less(get(L3_74960, NM(224), SITE(110527)), Value(0.1), 1))) {
(void)({ const Value t164400[] = {K_74954, x_74969, Value((num(y_74970) - (R5_74971 * 0.1))), Value((R5_74971 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_74973))}; call(G.glow3_2514, undefined, t164400, uint32_t(6)); });
}
(void)({ const Value t164401 = c2_74959; invoke(t164401, NM(40), SITE(110528), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// granaries 81866
Value w12257(const Call& c) { Globals& G = *now_; (void)c;     Value K_75861 = c[0]; Value i_75862 = c[1]; Value T5_75863 = c[2]; 
const Value t166842 = T5_75863; needObject(t166842); Value r_75864 = get(t166842, NM(158), SITE(111940)); Value P15_75865 = ({ const Value t166843[] = {K_75861, T5_75863, ({ const Value t166844[] = {T5_75863}; call(G.flip_2630, undefined, t166844, uint32_t(1)); })}; call(G.P02_2627, undefined, t166843, uint32_t(3)); }); Value hat4_75866 = ({ const Value t166845 = T5_75863; ({ const Value t166846[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t166845, NM(270), SITE(111941), t166846, uint32_t(1)); }); });
{ Box* e_75867 = box(Value(0.0));
for (bool t166847 = false;; t166847 = true) { if (t166847) { e_75867 = box(e_75867->v); (e_75867->v = Value((num(e_75867->v) + 1.0)));
 } if (!less(e_75867->v, Value(4.0), 0)) break;
{
Value Q6_75868 = ({ const Value t166848[] = {K_75861, ({ const Value t166849 = P15_75865; ({ const Value t166850[] = {Value(((-26.0) + (num(e_75867->v) * 17.0)))}; invoke(t166849, NM(114), SITE(111942), t166850, uint32_t(1)); }); }), ({ const Value t166851 = P15_75865; ({ const Value t166852[] = {Value(0.0)}; invoke(t166851, NM(271), SITE(111943), t166852, uint32_t(1)); }); }), get(T5_75863, NM(265), SITE(111944)), get(T5_75863, NM(49), SITE(111945))}; call(G.pen5_2513, undefined, t166848, uint32_t(5)); });
(void)({ Value t166857 = get(T5_75863, NM(270), SITE(111946)); Value t166858 = Value(function(w12258, "", 1, {r_75864, Value(reinterpret_cast<uint64_t>(e_75867), 0)}, 2)); double t166859 = (7.0 + (2.0 * num(({ const Value t166853[] = {e_75867->v}; call(r_75864, undefined, t166853, uint32_t(1)); })))); Value t166860 = add(Value(3.0), ({ const Value t166854[] = {add(e_75867->v, Value(5.0))}; call(r_75864, undefined, t166854, uint32_t(1)); })); f3004(K_75861, Q6_75868, t166857, t166858, Value(t166859), t166860, ({ Value t166856 = G.MUD_2644; element(t166856, double(i32((num(({ const Value t166855[] = {add(e_75867->v, Value(10.0))}; call(r_75864, undefined, t166855, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_75870 = 0.0;
for (; (e_75870 < 8.0); (e_75870 = (e_75870 + 1.0))) {
{
double a2_75871 = ({ double t166863 = ((-30.0) + (e_75870 * 8.4)); (t166863 + (2.0 * num(({ const Value t166862[] = {Value((e_75870 + 20.0))}; call(r_75864, undefined, t166862, uint32_t(1)); })))); }); double h4_75872 = (2.6 + (1.4 * num(({ const Value t166864[] = {Value((e_75870 + 30.0))}; call(r_75864, undefined, t166864, uint32_t(1)); })))); double w_75873 = (1.3 + (0.3 * num(({ const Value t166865[] = {Value((e_75870 + 40.0))}; call(r_75864, undefined, t166865, uint32_t(1)); }))));
(void)({ const Value t166866 = P15_75865; ({ const Value t166867[] = {listed({listed({listed({Value((a2_75871 - (w_75873 * 0.7))), Value(0.0)}), listed({Value((a2_75871 - (w_75873 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_75871 + (w_75873 * 0.7))), Value(0.0)}), listed({Value((a2_75871 + (w_75873 * 0.7))), Value(0.5)})})}), ({ const Value t166868 = T5_75863; ({ const Value t166869[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t166868, NM(270), SITE(111947), t166869, uint32_t(1)); }); }), Value(1.6)}; invoke(t166866, NM(276), SITE(111948), t166867, uint32_t(3)); }); });
(void)({ const Value t166870 = P15_75865; ({ const Value t166871[] = {listed({listed({Value((a2_75871 - w_75873)), Value(0.4)}), listed({Value((a2_75871 - (w_75873 * 1.15))), Value((h4_75872 * 0.7)), Value((a2_75871 - (w_75873 * 0.8))), Value(h4_75872)}), listed({Value((a2_75871 + (w_75873 * 0.8))), Value(h4_75872)}), listed({Value((a2_75871 + (w_75873 * 1.15))), Value((h4_75872 * 0.7)), Value((a2_75871 + w_75873)), Value(0.4)})}), ({ const Value t166872 = T5_75863; ({ const Value t166873[] = {({ Value t166875 = G.MUD_2644; element(t166875, double(i32((num(({ const Value t166874[] = {Value((e_75870 + 50.0))}; call(r_75864, undefined, t166874, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t166872, NM(270), SITE(111949), t166873, uint32_t(1)); }); })}; invoke(t166870, NM(513), SITE(111950), t166871, uint32_t(2)); }); });
(void)({ const Value t166876 = P15_75865; ({ const Value t166877[] = {listed({listed({Value((a2_75871 - (w_75873 * 1.3))), Value((h4_75872 - 0.3))}), listed({Value(a2_75871), Value((h4_75872 + 2.1))}), listed({Value((a2_75871 + (w_75873 * 1.3))), Value((h4_75872 - 0.3))})}), hat4_75866}; invoke(t166876, NM(275), SITE(111951), t166877, uint32_t(2)); }); });
(void)({ const Value t166878 = P15_75865; ({ const Value t166879[] = {Value((a2_75871 - 0.25)), Value((h4_75872 * 0.6)), Value(0.5), Value(0.5), ({ const Value t166880[] = {K_75861, Value(0.5)}; call(G.shade6_2629, undefined, t166880, uint32_t(2)); })}; invoke(t166878, NM(113), SITE(111952), t166879, uint32_t(5)); }); });
}
} }
(void)({ Value t166882 = ({ Value t166881 = get(i_75862, NM(78), SITE(111953)); add(t166881, Value((num(get(P15_75865, NM(145), SITE(111954))) * 36.0))); }); Value t166883 = add(get(i_75862, NM(139), SITE(111955)), Value(1.0)); double t166884 = double(i32(num(get(i_75862, NM(137), SITE(111956)))) & i32(7.0)); f2757(K_75861, TX(82), t166882, t166883, Value(8.0), Value(t166884), get(T5_75863, NM(270), SITE(111957)), undefined, undefined); });
(void)({ const Value t166885[] = {K_75861, ({ const Value t166886[] = {K_75861, get(i_75862, NM(137), SITE(111958))}; call(G.day10_2419, undefined, t166886, uint32_t(2)); }), Value(function(w12259, "", 0, {K_75861, i_75862}, 2))}; call(G.show_2421, undefined, t166885, uint32_t(3)); });
return undefined;
}
// blanketriders 82343
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value K_76198 = c[0]; Value q2_76199 = c[1]; Value T5_76200 = c[2]; 
double n3_76201 = (1.0 + double(i32((num(({ const Value t167907 = T5_76200; ({ const Value t167908[] = {Value(1.0)}; invoke(t167907, NM(158), SITE(112660), t167908, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_76202 = (less(({ const Value t167909 = T5_76200; ({ const Value t167910[] = {Value(2.0)}; invoke(t167909, NM(158), SITE(112661), t167910, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_76203 = less(({ const Value t167911 = T5_76200; ({ const Value t167912[] = {Value(4.0)}; invoke(t167911, NM(158), SITE(112662), t167912, uint32_t(1)); }); }), Value(0.7), 0); const Value t167914 = listOf((run9_76203 ? ({ const Value t167913[] = {K_76198, T5_76200, Value(1.7), Value(36.0)}; call(G.pace2_2655, undefined, t167913, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_76204 = element(t167914, 0.0); Value a2_76205 = element(t167914, 1.0); Value f3_76206 = get(T5_76200, NM(182), SITE(112663));
(void)({ const Value t167915[] = {K_76198, a2_76205, Value(function(w12309, "", 0, {Value(n3_76201), q2_76199, Value(dir_76202), u_76204, K_76198, T5_76200, Value(run9_76203), f3_76206}, 2))}; call(G.faded_2656, undefined, t167915, uint32_t(3)); });
return undefined;
}
// function 83864
Value w12407(const Call& c) { (void)c;   const Value S37_76485 = c.fn->held_()[0];   
(void)f2826(S37_76485, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2826(S37_76485, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// r 84171
Value f12450(double n3_76666, Value sd_76648, Box* e_76663) { Globals& G = *now_; 
return ({ const Value t168955[] = {sd_76648, add(Value(300.0), e_76663->v), Value(n3_76666)}; call(G.hash_260, undefined, t168955, uint32_t(3)); });
}
// beach2 84234
Value w12469(const Call& c) { Globals& G = *now_; (void)c;     Value X_76736 = c[0]; Value z_76737 = c[1]; Value base10_76738 = c[2]; Value k_76739 = c[3]; Value sd_76740 = c[4]; 
Value shore6_76741 = ({ const Value t169016[] = {sd_76740, X_76736}; call(G.SHORE_2518, undefined, t169016, uint32_t(2)); }); Value n3_76742 = ({ const Value t169017[] = {sd_76740, k_76739, X_76736, Value(((num(z_76737) * 0.42) + 230.0)), Value(((num(z_76737) * 0.15) + 70.0)), Value(((num(z_76737) * 0.05) + 22.0))}; call(G.N3_2726, undefined, t169017, uint32_t(6)); });
if (less(z_76737, shore6_76741, 0)) {
return ({ Value t169022 = ({ const Value t169018[] = {Value((num(base10_76738) - 0.6)), ({ const Value t169019[] = {Value(Jmax(2.2, (num(base10_76738) - 3.4))), Value(0.9), ({ const Value t169020[] = {z_76737, Value(58.0), shore6_76741}; call(G.ease_259, undefined, t169020, uint32_t(3)); })}; call(G.mix3_257, undefined, t169019, uint32_t(3)); }), ({ const Value t169021[] = {z_76737, Value(40.0), Value(57.0)}; call(G.ease_259, undefined, t169021, uint32_t(3)); })}; call(G.mix3_257, undefined, t169018, uint32_t(3)); }); add(t169022, Value((0.2 * num(n3_76742)))); });
}
double cape2_76743 = (less(z_76737, Value(700.0), 1) ? (num(({ const Value t169023[] = {sd_76740, add(k_76739, Value(200.0)), Value((num(X_76736) / ((num(z_76737) * 0.5) + 700.0)))}; call(G.noise_261, undefined, t169023, uint32_t(3)); })) - 0.3) : (-1.0));
return ((cape2_76743 > 0.0) ? Value(({ double t169024 = ((1.0 - std::exp(((-cape2_76743) * 3.0))) * (90.0 + (num(z_76737) * 0.03))); (t169024 * (0.7 + (0.5 * num(n3_76742)))); })) : ({ const Value t169025[] = {Value(8.0), z_76737}; call(G.deep2_2731, undefined, t169025, uint32_t(2)); }));
}
// id 84262
Value w12478(const Call& c) { (void)c;      
return listed({listed({TX(8368), TX(8369), TX(8370)}), listed({TX(8371), TX(8372), TX(8373), TX(8374)})});
}
// species 84744
Value w12495(const Call& c) { (void)c;     Value r_76774 = c[0]; 
return (less(r_76774, Value(0.5), 0) ? listed({TX(7665), Value(7.0), Value(12.0)}) : (less(r_76774, Value(0.7), 0) ? listed({TX(1368), Value(2.4), Value(4.0)}) : listed({TX(8377), Value(7.0), Value(12.0)})));
}
// whitebirds 86895
Value w12661(const Call& c) { (void)c;     Value K_77889 = c[0]; Value q2_77890 = c[1]; Value T5_77891 = c[2]; 
double n3_77892 = (5.0 + double(i32((num(({ const Value t172313 = T5_77891; ({ const Value t172314[] = {Value(1.0)}; invoke(t172313, NM(158), SITE(115201), t172314, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_77893 = 0.0;
for (; (j_77893 < n3_77892); (j_77893 = (j_77893 + 1.0))) {
(void)({ const Value t172316 = K_77889; ({ const Value t172317[] = {(less(({ const Value t172318 = T5_77891; ({ const Value t172319[] = {Value((40.0 + j_77893))}; invoke(t172318, NM(158), SITE(115202), t172319, uint32_t(1)); }); }), Value(0.7), 0) ? TX(8201) : TX(890)), ({ Value t172322 = get(q2_77890, NM(78), SITE(115203)); add(t172322, Value(((num(({ const Value t172320 = T5_77891; ({ const Value t172321[] = {Value((3.0 + j_77893))}; invoke(t172320, NM(158), SITE(115204), t172321, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t172325 = get(q2_77890, NM(139), SITE(115205)); (num(t172325) - (3.0 * num(({ const Value t172323 = T5_77891; ({ const Value t172324[] = {Value((14.0 + j_77893))}; invoke(t172323, NM(158), SITE(115206), t172324, uint32_t(1)); }); })))); })), made(SHAPE(1688), {Value((less(({ const Value t172326 = T5_77891; ({ const Value t172327[] = {Value((24.0 + j_77893))}; invoke(t172326, NM(158), SITE(115207), t172327, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8493)})}; invoke(t172316, NM(1087), SITE(115208), t172317, uint32_t(4)); }); });
} }
return undefined;
}
// canetrain 88962
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value K_78879 = c[0]; Value i_78880 = c[1]; Value T5_78881 = c[2]; 
Value P15_78882 = ({ const Value t175235[] = {K_78879, T5_78881}; call(G.P04_2822, undefined, t175235, uint32_t(2)); }); const Value t175236 = T5_78881; needObject(t175236); Value mat5_78883 = get(t175236, NM(270), SITE(116857)); Value r_78884 = get(t175236, NM(158), SITE(116858)); double E2_78885 = 260.0; double y_78886 = 1.5;
(void)({ const Value t175237 = P15_78882; ({ const Value t175238[] = {listed({listed({Value((-E2_78885)), Value(0.0)}), listed({Value(((-E2_78885) + 3.0)), Value((y_78886 - 0.3))}), listed({Value((E2_78885 - 3.0)), Value((y_78886 - 0.3))}), listed({Value(E2_78885), Value(0.0)})}), ({ const Value t175239[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_78883, undefined, t175239, uint32_t(1)); }), Value(false)}; invoke(t175237, NM(275), SITE(116859), t175238, uint32_t(3)); }); });
(void)({ const Value t175240 = P15_78882; ({ const Value t175241[] = {listed({listed({listed({Value(((-E2_78885) + 3.0)), Value((y_78886 - 0.1))}), listed({Value((E2_78885 - 3.0)), Value((y_78886 - 0.1))})})}), ({ const Value t175242[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_78883, undefined, t175242, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_78882, NM(265), SITE(116860))))))}; invoke(t175240, NM(276), SITE(116861), t175241, uint32_t(3)); }); });
double u_78887 = (58.0 + (88.0 * std::sin((num(({ Value t175244 = get(K_78879, NM(154), SITE(116862)); add(t175244, Value((num(({ const Value t175243[] = {Value(1.0)}; call(r_78884, undefined, t175243, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_78892 = 0.0;
for (; (e_78892 < 8.0); (e_78892 = (e_78892 + 1.0))) {
{
double a2_78893 = ((u_78887 - 15.0) - (e_78892 * 11.4));
(void)({ const Value t175246 = P15_78882; ({ const Value t175247[] = {Value((a2_78893 - 5.2)), Value((y_78886 + 0.8)), Value(10.4), Value(0.3), ({ const Value t175248[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_78883, undefined, t175248, uint32_t(1)); })}; invoke(t175246, NM(113), SITE(116863), t175247, uint32_t(5)); }); });
(void)({ const Value t175249 = P15_78882; ({ const Value t175250[] = {listed({listed({Value((a2_78893 - 5.1)), Value((y_78886 + 1.1))}), listed({Value((a2_78893 - 5.0)), Value((y_78886 + 3.6))}), listed({Value((a2_78893 - 2.0)), Value((y_78886 + 4.2))}), listed({Value((a2_78893 + 2.0)), Value((y_78886 + 4.0))}), listed({Value((a2_78893 + 5.0)), Value((y_78886 + 3.6))}), listed({Value((a2_78893 + 5.1)), Value((y_78886 + 1.1))})}), ({ const Value t175251[] = {(less(({ const Value t175252[] = {K_78879}; call(G.season2_2826, undefined, t175252, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_78883, undefined, t175251, uint32_t(1)); })}; invoke(t175249, NM(275), SITE(116864), t175250, uint32_t(2)); }); });
(void)({ const Value t175253 = P15_78882; ({ const Value t175254[] = {({ Arr* t175255 = array(3); spread(t175255, ({ const Value t175256[] = {P15_78882, Value((a2_78893 - 5.1)), Value((a2_78893 + 5.1)), Value(7.0), Value((y_78886 + 1.1)), Value((y_78886 + 3.7))}; call(G.rows__2862, undefined, t175256, uint32_t(6)); })); t175255->push(listed({listed({Value((a2_78893 - 5.1)), Value((y_78886 + 3.7))}), listed({Value((a2_78893 + 5.1)), Value((y_78886 + 3.7))})})); t175255->push(listed({listed({Value((a2_78893 - 5.1)), Value((y_78886 + 2.4))}), listed({Value((a2_78893 + 5.1)), Value((y_78886 + 2.4))})})); Value{t175255}; }), ({ const Value t175257[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_78883, undefined, t175257, uint32_t(1)); }), Value(1.1)}; invoke(t175253, NM(276), SITE(116865), t175254, uint32_t(3)); }); });
for (Walk t175258(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t175258.next();) { Value x_78894 = t175258.now();
(void)f12813(add(Value(a2_78893), x_78894), MISSING, P15_78882, y_78886, mat5_78883);
}
}
} }
Value q2_78889 = ({ const Value t175259[] = {({ Value t175260 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t175260, Jmod(num(get(i_78880, NM(137), SITE(116866))), 3.0)); })}; call(mat5_78883, undefined, t175259, uint32_t(1)); });
(void)({ const Value t175261 = P15_78882; ({ const Value t175262[] = {Value((u_78887 - 8.4)), Value((y_78886 + 0.8)), Value(17.0), Value(0.5), ({ const Value t175263[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_78883, undefined, t175263, uint32_t(1)); })}; invoke(t175261, NM(113), SITE(116867), t175262, uint32_t(5)); }); });
(void)({ const Value t175264 = P15_78882; ({ const Value t175265[] = {Value((u_78887 - 8.0)), Value((y_78886 + 1.3)), Value(10.6), Value(2.4), q2_78889}; invoke(t175264, NM(113), SITE(116868), t175265, uint32_t(5)); }); });
(void)({ const Value t175266 = P15_78882; ({ const Value t175267[] = {Value((u_78887 + 2.6)), Value((y_78886 + 1.3)), Value(3.0), Value(3.4), q2_78889}; invoke(t175266, NM(113), SITE(116869), t175267, uint32_t(5)); }); });
(void)({ const Value t175268 = P15_78882; ({ const Value t175269[] = {Value((u_78887 + 5.6)), Value((y_78886 + 1.3)), Value(2.8), Value(1.9), q2_78889}; invoke(t175268, NM(113), SITE(116870), t175269, uint32_t(5)); }); });
(void)({ const Value t175270 = P15_78882; ({ const Value t175271[] = {Value((u_78887 + 3.0)), Value((y_78886 + 3.0)), Value(2.2), Value(1.2), ({ const Value t175272[] = {K_78879, Value(0.4)}; call(G.pane3_2512, undefined, t175272, uint32_t(2)); })}; invoke(t175270, NM(113), SITE(116871), t175271, uint32_t(5)); }); });
(void)({ const Value t175273 = P15_78882; ({ const Value t175274[] = {Value((u_78887 - 8.0)), Value((y_78886 + 2.2)), Value(10.6), Value(0.5), ({ const Value t175275[] = {G.CREAM5_2821}; call(mat5_78883, undefined, t175275, uint32_t(1)); }), Value(false)}; invoke(t175273, NM(113), SITE(116872), t175274, uint32_t(6)); }); });
for (Walk t175276(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t175276.next();) { Value x_78895 = t175276.now();
(void)f12813(add(Value(u_78887), x_78895), 0.5, P15_78882, y_78886, mat5_78883);
}
(void)({ const Value t175277[] = {K_78879, P15_78882, listed({listed({Value((u_78887 + 8.6)), Value((y_78886 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t175277, uint32_t(6)); });
{ double e_78896 = 0.0;
for (; (e_78896 < 3.0); (e_78896 = (e_78896 + 1.0))) {
{
Value v_78897 = ({ Value t175279 = get(K_78879, NM(154), SITE(116873)); f61(t175279, 0.6, e_78896, Value(3.0), undefined); });
(void)({ Value t175285 = get(K_78879, NM(160), SITE(116874)); Value t175286 = ({ const Value t175280 = P15_78882; ({ const Value t175281[] = {Value(((u_78887 - 2.0) - (num(v_78897) * 5.0)))}; invoke(t175280, NM(114), SITE(116875), t175281, uint32_t(1)); }); }); Value t175287 = ({ const Value t175282 = P15_78882; ({ const Value t175283[] = {Value(((y_78886 + 4.2) + (num(v_78897) * 2.0)))}; invoke(t175282, NM(271), SITE(116876), t175283, uint32_t(1)); }); }); double t175288 = ({ Value t175284 = add(Value(0.4), v_78897); (num(t175284) * num(get(P15_78882, NM(265), SITE(116877)))); }); Value t175289 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t175290 = (0.2 * (1.0 - num(v_78897))); f69(t175285, t175286, t175287, t175288, t175289, Value(t175290), Value(e_78896)); });
}
} }
return undefined;
}
// castnet 89404
Value w12859(const Call& c) { Globals& G = *now_; (void)c;     Value K_79187 = c[0]; Value q2_79188 = c[1]; Value T5_79189 = c[2]; 
Value f3_79190 = get(T5_79189, NM(182), SITE(117396)); double t_79191 = Jmod(num(({ double t176243 = (num(get(K_79187, NM(154), SITE(117397))) * 0.16); add(Value(t176243), ({ const Value t176241 = T5_79189; ({ const Value t176242[] = {Value(1.0)}; invoke(t176241, NM(158), SITE(117398), t176242, uint32_t(1)); }); })); })), 1.0); Value P15_79192 = ({ const Value t176244[] = {K_79187, T5_79189}; call(G.S0_2864, undefined, t176244, uint32_t(2)); }); double d_79193 = (less(({ const Value t176245 = T5_79189; ({ const Value t176246[] = {Value(2.0)}; invoke(t176245, NM(158), SITE(117399), t176246, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_79195 = (less(get(q2_79188, NM(139), SITE(117400)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_79196 = less(({ const Value t176247 = get(K_79187, NM(79), SITE(117401)); ({ const Value t176248[] = {add(get(q2_79188, NM(78), SITE(117402)), Value((5.0 * d_79193))), Value(far7_79195)}; invoke(t176247, NM(54), SITE(117403), t176248, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t176249 = K_79187; ({ const Value t176250[] = {get(q2_79188, NM(78), SITE(117404)), get(q2_79188, NM(139), SITE(117405)), ({ Obj* t176251 = object(4); copyInto(t176251, ({ const Value t176252 = K_79187; ({ const Value t176253[] = {get(q2_79188, NM(141), SITE(117406))}; invoke(t176252, NM(379), SITE(117407), t176253, uint32_t(1)); }); })); t176251->put(NM(144), ((t_79191 < 0.2) ? TX(951) : ((t_79191 < 0.34) ? TX(1291) : TX(70)))); t176251->put(NM(145), Value(d_79193)); t176251->put(NM(104), Value(1.0)); Value{t176251}; })}; invoke(t176249, NM(157), SITE(117408), t176250, uint32_t(3)); }); });
Value u_79197 = ({ const Value t176254[] = {Value(t_79191), Value(0.14), Value(0.34)}; call(G.ease_259, undefined, t176254, uint32_t(3)); });
if (((wet7_79196 && (t_79191 > 0.14)) && (t_79191 < 0.5))) {
{
Value zz_79199 = ({ const Value t176255[] = {get(q2_79188, NM(139), SITE(117409)), Value(far7_79195), u_79197}; call(G.mix3_257, undefined, t176255, uint32_t(3)); }); Value Q6_79200 = ({ const Value t176256[] = {K_79187, ({ const Value t176257 = K_79187; ({ const Value t176258[] = {get(q2_79188, NM(78), SITE(117410)), zz_79199}; invoke(t176257, NM(323), SITE(117411), t176258, uint32_t(2)); }); }), ({ const Value t176259[] = {get(T5_79189, NM(8), SITE(117412)), ({ const Value t176260 = K_79187; ({ const Value t176261[] = {Value(0.0), Value(far7_79195)}; invoke(t176260, NM(324), SITE(117413), t176261, uint32_t(2)); }); }), u_79197}; call(G.mix3_257, undefined, t176259, uint32_t(3)); }), Value(({ Value t176262 = get(K_79187, NM(202), SITE(117414)); (num(t176262) / num(add(zz_79199, get(K_79187, NM(314), SITE(117415))))); })), get(T5_79189, NM(269), SITE(117416))}; call(G.pen5_2513, undefined, t176256, uint32_t(5)); }); double r_79201 = (0.3 + (1.7 * num(u_79197))); double h4_79202 = (({ double t176263 = (1.6 * (1.0 - num(u_79197))); (t176263 + (2.4 * std::sin((M_PI * num(u_79197))))); }) + 0.1); double g_79203 = (1.0 - num(({ const Value t176264[] = {Value(t_79191), Value(0.4), Value(0.5)}; call(G.ease_259, undefined, t176264, uint32_t(3)); }))); double cx_79204 = (1.0 + (4.0 * num(u_79197))); Value l_79205 = ({ const Value t176265 = global(NM(175), SITE(117417)); ({ const Value t176266[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12861, "", 2, {Value(cx_79204), Value(r_79201), Value(h4_79202), Value(d_79193)}, 2))}; invoke(t176265, NM(131), SITE(117418), t176266, uint32_t(2)); }); });
(void)({ const Value t176267 = Q6_79200; ({ const Value t176268[] = {({ Arr* t176269 = array(2); t176269->push(l_79205); spread(t176269, ({ const Value t176270 = global(NM(175), SITE(117419)); ({ const Value t176271[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12862, "", 2, {Value(cx_79204), Value(h4_79202), Value(r_79201), Value(d_79193)}, 2))}; invoke(t176270, NM(131), SITE(117420), t176271, uint32_t(2)); }); })); Value{t176269}; }), ({ const Value t176272 = K_79187; ({ const Value t176273[] = {({ const Value t176274 = K_79187; ({ const Value t176275[] = {({ const Value t176276 = get(K_79187, NM(192), SITE(117421)); ({ const Value t176277[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t176276, NM(297), SITE(117422), t176277, uint32_t(1)); }); }), get(get(K_79187, NM(192), SITE(117423)), NM(79), SITE(117424)), Value((0.2 * num(get(get(K_79187, NM(192), SITE(117425)), NM(224), SITE(117426)))))}; invoke(t176274, NM(264), SITE(117427), t176275, uint32_t(3)); }); }), Value((0.8 * g_79203))}; invoke(t176272, NM(263), SITE(117428), t176273, uint32_t(2)); }); }), Value(0.9)}; invoke(t176267, NM(276), SITE(117429), t176268, uint32_t(3)); }); });
}
}
(void)({ const Value t176278 = P15_79192; ({ const Value t176279[] = {listed({listed({Value(f12860((-1.3), d_79193)), Value(0.0)}), listed({Value(f12860((-1.38), d_79193)), Value(0.42)}), listed({Value(f12860((-0.9), d_79193)), Value(0.42)}), listed({Value(f12860((-0.98), d_79193)), Value(0.0)})}), ({ const Value t176280[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_79190, undefined, t176280, uint32_t(1)); })}; invoke(t176278, NM(275), SITE(117430), t176279, uint32_t(2)); }); });
return undefined;
}
// function 89519
Value w12873(const Call& c) { (void)c;   const double n3_79277 = num(c.fn->held_()[0]); const Value K_79273 = c.fn->held_()[1]; const Value q2_79274 = c.fn->held_()[2]; const double dir_79276 = num(c.fn->held_()[3]); const Value u_79278 = c.fn->held_()[4]; const Value T5_79275 = c.fn->held_()[5];   
{ double e_79280 = 0.0;
for (; (e_79280 < n3_79277); (e_79280 = (e_79280 + 1.0))) {
(void)({ Value t176529 = ({ Value t176525 = get(q2_79274, NM(78), SITE(117555)); add(t176525, Value((dir_79276 * (num(u_79278) - (e_79280 * 3.6))))); }); Value t176530 = ({ Value t176526 = get(q2_79274, NM(139), SITE(117556)); add(t176526, Value((double(i32(e_79280) & i32(1.0)) * 1.2))); }); Value t176531 = ({ Value t176527 = get(q2_79274, NM(141), SITE(117557)); add(t176527, Value(e_79280)); }); f3135(K_79273, t176529, t176530, t176531, dir_79276, ({ double t176528 = (num(u_79278) * 1.3); (t176528 + e_79280); }), T5_79275, false); });
} }
return undefined;
}
// massifAt 91295
Value w13024(const Call& c) { Globals& G = *now_; (void)c;     Value w_79734 = c[0]; Value X_79735 = c[1]; 
double q2_79736 = 0.0;
for (Walk t177347(listed({X_79735, Value((num(X_79735) - 1500.0)), add(X_79735, Value(1500.0))})); t177347.next();) { Value s2_79737 = t177347.now();
{
Value t_79738 = get(({ const Value t177348[] = {w_79734, s2_79737}; call(G.chapter_2943, undefined, t177348, uint32_t(2)); }), NM(1019), SITE(118128));
if (truthy(t_79738)) {
(void)(q2_79736 = ({ double t177352 = q2_79736; Jmax(t177352, ({ Value t177351 = ({ const Value t177349[] = {X_79735, Value((num(get(t_79738, NM(78), SITE(118129))) - 1500.0)), add(get(t_79738, NM(78), SITE(118130)), Value(60.0))}; call(G.ease_259, undefined, t177349, uint32_t(3)); }); (num(t177351) * num(({ const Value t177350[] = {Value((num(add(get(t_79738, NM(76), SITE(118131)), Value(1500.0))) - num(X_79735))), Value(0.0), Value(1560.0)}; call(G.ease_259, undefined, t177350, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_79736);
}
// windows 91409
Value w13038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_79790 = c[0]; Value x12_79791 = c[1]; Value y02_79792 = c[2]; Value y12_79793 = c[3]; Value dx_79794 = c[4]; Value dy_79795 = c[5]; Value fw_79796 = c[6]; Value fh_79797 = c[7]; Value sd_79798 = c[8]; Value t177472 = c[9]; if (t177472.undef()) t177472 = Value(0.62); Value share9_79799 = t177472; Value t177473 = c[10]; if (t177473.undef()) t177473 = G.WARM20_2962; Value tint4_79800 = t177473; 
const Value t177474 = self; needObject(t177474); Value c2_79801 = get(t177474, NM(160), SITE(118210)); Value px3_79802 = get(t177474, NM(1881), SITE(118211)); double nx_79803 = Jmax(1.0, std::floor(((num(x12_79791) - num(x02_79790)) / num(dx_79794)))); double ny_79804 = Jmax(1.0, std::floor(((num(y12_79793) - num(y02_79792)) / num(dy_79795)))); double gx_79805 = ((num(x12_79791) - num(x02_79790)) / nx_79803); double gy_79806 = ((num(y12_79793) - num(y02_79792)) / ny_79804); double w_79807 = ({ double t177475 = (gx_79805 * num(fw_79796)); Jmax(t177475, (0.9 * num(px3_79802))); }); double h4_79808 = ({ double t177476 = (gy_79806 * num(fh_79797)); Jmax(t177476, (0.8 * num(px3_79802))); }); Value sets2_79809 = listed({Value(array()), Value(array()), Value(array())});
(void)({ h4_79808; undefined; });
{ double j_79810 = 0.0;
for (; (j_79810 < ny_79804); (j_79810 = (j_79810 + 1.0))) {
{
Value floor9_79811 = ({ const Value t177478[] = {sd_79798, Value(31.0), Value(j_79810)}; call(G.hash_260, undefined, t177478, uint32_t(3)); });
{ double i_79812 = 0.0;
for (; (i_79812 < nx_79803); (i_79812 = (i_79812 + 1.0))) {
{
Value r_79813 = ({ const Value t177480[] = {sd_79798, Value(i_79812), Value(j_79810)}; call(G.hash_260, undefined, t177480, uint32_t(3)); }); bool lit7_79814 = less(r_79813, Value((num(share9_79799) * (less(floor9_79811, Value(0.16), 0) ? 0.2 : (less(floor9_79811, Value(0.84), 1) ? 1.45 : 1.0)))), 0);
(void)({ const Value t177482 = element(sets2_79809, (lit7_79814 ? (less(({ const Value t177481[] = {sd_79798, Value((i_79812 + 90.0)), Value(j_79810)}; call(G.hash_260, undefined, t177481, uint32_t(3)); }), Value(0.24), 0) ? 1.0 : 0.0) : 2.0)); ({ const Value t177483[] = {Value(i_79812), Value(j_79810)}; invoke(t177482, NM(2), SITE(118212), t177483, uint32_t(2)); }); });
}
} }
}
} }
{ double k_79815 = 0.0;
for (; (k_79815 < 3.0); (k_79815 = (k_79815 + 1.0))) {
{
Value l_79816 = element(sets2_79809, k_79815);
if (!truthy(lengthOf(l_79816, SITE(118213)))) {
continue;
}
(void)({ const Value t177485 = c2_79801; invoke(t177485, NM(180), SITE(118214), nullptr, uint32_t(0)); });
{ double e_79817 = 0.0;
for (; ({ double t177487 = e_79817; less(Value(t177487), lengthOf(l_79816, SITE(118215)), 0); }); (void)(e_79817 = (e_79817 + 2.0))) {
(void)({ const Value t177488 = c2_79801; ({ const Value t177489[] = {Value((num(add(x02_79790, Value((num(add(element(l_79816, e_79817), Value(0.5))) * gx_79805)))) - (w_79807 / 2.0))), Value((num(add(y02_79792, Value((num(add(element(l_79816, (e_79817 + 1.0)), Value(0.5))) * gy_79806)))) - (h4_79808 / 2.0))), Value(w_79807), Value(h4_79808)}; invoke(t177488, NM(245), SITE(118216), t177489, uint32_t(4)); }); });
} }
(void)({ const Value t177493 = ((k_79815 == 2.0) ? ({ const Value t177490[] = {(truthy(get(self, NM(146), SITE(118217))) ? listed({Value(16.0), Value(22.0), Value(32.0)}) : listed({Value(58.0), Value(76.0), Value(90.0)})), Value(0.9)}; call(G.css3_2960, undefined, t177490, uint32_t(2)); }) : ({ const Value t177491 = self; ({ const Value t177492[] = {(truthy(k_79815) ? G.COOL2_2963 : tint4_79800), Value((truthy(get(self, NM(146), SITE(118218))) ? 0.92 : 0.9)), Value(0.34)}; invoke(t177491, NM(132), SITE(118219), t177492, uint32_t(3)); }); })); set(c2_79801, NM(27), t177493, SITE(118220)); t177493; });
(void)({ const Value t177494 = c2_79801; invoke(t177494, NM(182), SITE(118221), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// still5 93377
Value w13216(const Call& c) { (void)c;     Value K_80601 = c[0]; Value Q6_80602 = c[1]; Value name_80603 = c[2]; Value f3_80604 = c[3]; Value X_80605 = c[4]; Value z_80606 = c[5]; Value i_80607 = c[6]; Value w_80608 = c[7]; Value h4_80609 = c[8]; 
double v_80610 = Jmod(std::fabs(num(i_80607)), 3.0);
(void)({ const Value t179197 = K_80601; ({ const Value t179198[] = {TX(2183), made(SHAPE(1931), {glue({TX(8689), name_80603, TX(333), Value(v_80610)}), w_80608, Value((-0.4)), h4_80609, X_80605, z_80606, add(({ const Value t179199 = Q6_80602; ({ const Value t179200[] = {X_80605}; invoke(t179199, NM(392), SITE(119136), t179200, uint32_t(1)); }); }), Value(0.3)), Value(function(w13217, "paint", 1, {f3_80604, z_80606, Value(v_80610), name_80603}, 2))})}; invoke(t179197, NM(1632), SITE(119137), t179198, uint32_t(2)); }); });
return undefined;
}
// function 94790
Value w13257(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_80696 = c.fn->held_()[0];  Value v_80698 = c[0]; Value i_80699 = c[1]; 
return Value((num(v_80698) * num(({ const Value t179325[] = {Value(1.0), Value((num(element(tint4_80696, i_80699)) / 255.0)), Value(0.55)}; call(G.mix3_257, undefined, t179325, uint32_t(3)); }))));
}
// turn2 96411
Value w13373(const Call& c) { (void)c;     Value t_81348 = c[0]; Value v_81349 = c[1]; Value half6_81350 = c[2]; 
double T5_81351 = ((2.0 * num(half6_81350)) / num(v_81349)); double q2_81352 = Jmod((Jmod((num(t_81348) / T5_81351), 2.0) + 2.0), 2.0);
return ((q2_81352 < 1.0) ? listed({Value((((q2_81352 * 2.0) - 1.0) * num(half6_81350))), Value(1.0)}) : listed({Value(((3.0 - (q2_81352 * 2.0)) * num(half6_81350))), Value((-1.0))}));
}
// bigdig 96929
Value w13403(const Call& c) { Globals& G = *now_; (void)c;     Value K_81497 = c[0]; Value i_81498 = c[1]; Value T5_81499 = c[2]; 
Value P15_81500 = ({ const Value t181604[] = {K_81497, i_81498, T5_81499}; call(G.begin2_3176, undefined, t181604, uint32_t(3)); }); Value mat5_81501 = ({ const Value t181605[] = {K_81497, T5_81499}; call(G.matOf_3193, undefined, t181605, uint32_t(2)); }); const Value t181606 = K_81497; needObject(t181606); Value c2_81502 = get(t181606, NM(160), SITE(120533)); Value time_81503 = get(t181606, NM(154), SITE(120534)); Value body3_81504 = ({ const Value t181607[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_81501, undefined, t181607, uint32_t(1)); });
(void)({ const Value t181608 = P15_81500; ({ const Value t181609[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t181610[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_81501, undefined, t181610, uint32_t(1)); })}; invoke(t181608, NM(513), SITE(120535), t181609, uint32_t(2)); }); });
(void)({ const Value t181611 = P15_81500; ({ const Value t181612[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t181611, NM(276), SITE(120536), t181612, uint32_t(3)); }); });
(void)({ const Value t181613 = P15_81500; ({ const Value t181614[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t181613, NM(276), SITE(120537), t181614, uint32_t(3)); }); });
(void)({ const Value t181615 = P15_81500; ({ const Value t181616[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_81504}; invoke(t181615, NM(275), SITE(120538), t181616, uint32_t(2)); }); });
(void)({ const Value t181617 = P15_81500; ({ const Value t181618[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t181619[] = {K_81497, Value(0.4)}; call(G.pane3_2512, undefined, t181619, uint32_t(2)); })}; invoke(t181617, NM(113), SITE(120539), t181618, uint32_t(5)); }); });
(void)({ const Value t181620 = P15_81500; ({ const Value t181621[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t181622[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_81501, undefined, t181622, uint32_t(1)); })}; invoke(t181620, NM(113), SITE(120540), t181621, uint32_t(5)); }); });
{ double e_81509 = 0.0;
for (; (e_81509 < 6.0); (e_81509 = (e_81509 + 1.0))) {
(void)({ const Value t181624 = P15_81500; ({ const Value t181625[] = {Value((1.0 + (e_81509 * 5.2))), Value(2.4), Value(1.8), ({ const Value t181626[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_81501, undefined, t181626, uint32_t(1)); }), Value(true)}; invoke(t181624, NM(262), SITE(120541), t181625, uint32_t(5)); }); });
} }
(void)({ const Value t181627 = P15_81500; ({ const Value t181628[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_81504}; invoke(t181627, NM(275), SITE(120542), t181628, uint32_t(2)); }); });
double cx_81505 = 48.0; double cy_81506 = 14.0; double R5_81507 = 10.0;
(void)({ const Value t181629 = P15_81500; ({ const Value t181630[] = {Value(cx_81505), Value(cy_81506), Value(R5_81507), null, Value(true)}; invoke(t181629, NM(262), SITE(120543), t181630, uint32_t(5)); }); });
(void)({ const Value t181631 = P15_81500; ({ const Value t181632[] = {Value(cx_81505), Value(cy_81506), Value((R5_81507 * 0.72)), null, Value(true)}; invoke(t181631, NM(262), SITE(120544), t181632, uint32_t(5)); }); });
double a0_81508 = (num(time_81503) * 0.22);
(void)({ const Value t181633 = P15_81500; ({ const Value t181634[] = {({ const Value t181635 = global(NM(175), SITE(120545)); ({ const Value t181636[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13404, "", 2, {Value(a0_81508), Value(cx_81505), Value(cy_81506), Value(R5_81507)}, 2))}; invoke(t181635, NM(131), SITE(120546), t181636, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t181633, NM(276), SITE(120547), t181634, uint32_t(3)); }); });
(void)({ const Value t181637 = body3_81504; set(c2_81502, NM(27), t181637, SITE(120548)); t181637; });
{ double e_81513 = 0.0;
for (; (e_81513 < 12.0); (e_81513 = (e_81513 + 1.0))) {
{
double a2_81514 = (a0_81508 + (({ double t181639 = e_81513; (t181639 * G.TAU52_3164); }) / 12.0)); Value x_81515 = ({ const Value t181640 = P15_81500; ({ const Value t181641[] = {Value((cx_81505 + ((std::cos(a2_81514) * R5_81507) * 1.06)))}; invoke(t181640, NM(114), SITE(120549), t181641, uint32_t(1)); }); }); Value y_81516 = ({ const Value t181642 = P15_81500; ({ const Value t181643[] = {Value((cy_81506 + ((std::sin(a2_81514) * R5_81507) * 1.06)))}; invoke(t181642, NM(271), SITE(120550), t181643, uint32_t(1)); }); });
(void)({ const Value t181644 = c2_81502; ({ const Value t181645[] = {Value((num(x_81515) - (1.1 * num(get(P15_81500, NM(265), SITE(120551)))))), Value((num(y_81516) - (1.1 * num(get(P15_81500, NM(265), SITE(120552)))))), Value((2.2 * num(get(P15_81500, NM(265), SITE(120553))))), Value((2.2 * num(get(P15_81500, NM(265), SITE(120554)))))}; invoke(t181644, NM(46), SITE(120555), t181645, uint32_t(4)); }); });
}
} }
(void)({ const Value t181646[] = {K_81497, P15_81500, Value(16.0), Value(35.0)}; call(G.blinker_3194, undefined, t181646, uint32_t(4)); });
(void)({ const Value t181647 = P15_81500; ({ const Value t181648[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t181649[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_81501, undefined, t181649, uint32_t(1)); })}; invoke(t181647, NM(513), SITE(120556), t181648, uint32_t(2)); }); });
return undefined;
}
// q2 96960
Value f13406(double p_81528, double w_81529, double u_81525, double v_81526) { 
return listed({Value(((3.6 + (p_81528 * u_81525)) - (w_81529 * v_81526))), Value(((14.0 + (p_81528 * v_81526)) + (w_81529 * u_81525)))});
}
// ajisai 97981
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82150 = c[0]; 
return ({ const Value t182885[] = {({ Arr* t182886 = array(2); t182886->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t182886, ({ const Value t182890 = ({ Arr* t182887 = array(1); spread(t182887, ({ const Value t182889 = ({ const Value t182888[] = {Value(6.0)}; call(global(NM(175), SITE(121222)), undefined, t182888, uint32_t(1)); }); invoke(t182889, NM(469), SITE(121223), nullptr, uint32_t(0)); })); Value{t182887}; }); ({ const Value t182891[] = {Value(function(w13522, "", 1, {s2_82150}, 2))}; invoke(t182890, NM(16), SITE(121224), t182891, uint32_t(1)); }); })); Value{t182886}; })}; call(G.many3_2523, undefined, t182885, uint32_t(1)); });
}
// footbath 101490
Value w13696(const Call& c) { Globals& G = *now_; (void)c;     Value K_83247 = c[0]; Value i_83248 = c[1]; Value T5_83249 = c[2]; 
Value P15_83250 = ({ const Value t185481[] = {K_83247, T5_83249}; call(G.at7_3349, undefined, t185481, uint32_t(2)); }); Value f3_83251 = ({ const Value t185482[] = {K_83247}; call(G.near6_2510, undefined, t185482, uint32_t(1)); }); Value s2_83252 = get(i_83248, NM(137), SITE(122521));
(void)({ const Value t185483 = P15_83250; ({ const Value t185484[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t185485[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83251, undefined, t185485, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_83250, NM(265), SITE(122522))))))}; invoke(t185483, NM(276), SITE(122523), t185484, uint32_t(3)); }); });
(void)({ const Value t185486 = P15_83250; ({ const Value t185487[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t185488[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_83251, undefined, t185488, uint32_t(1)); })}; invoke(t185486, NM(113), SITE(122524), t185487, uint32_t(5)); }); });
(void)({ const Value t185489 = P15_83250; ({ const Value t185490[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t185491 = K_83247; ({ const Value t185492[] = {({ const Value t185493 = K_83247; ({ const Value t185494[] = {get(get(K_83247, NM(192), SITE(122525)), NM(303), SITE(122526)), ({ const Value t185495 = get(K_83247, NM(192), SITE(122527)); ({ const Value t185496[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t185495, NM(297), SITE(122528), t185496, uint32_t(1)); }); }), Value(0.5)}; invoke(t185493, NM(264), SITE(122529), t185494, uint32_t(3)); }); })}; invoke(t185491, NM(263), SITE(122530), t185492, uint32_t(1)); }); }), Value(false)}; invoke(t185489, NM(113), SITE(122531), t185490, uint32_t(6)); }); });
(void)({ const Value t185497[] = {K_83247, P15_83250, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t185498[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_83251, undefined, t185498, uint32_t(1)); }), made(SHAPE(565), {Value(0.8)})}; call(G.roof2_3251, undefined, t185497, uint32_t(8)); });
(void)({ const Value t185499[] = {K_83247, P15_83250, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8792), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(557), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate4_3248, undefined, t185499, uint32_t(9)); });
Value t_83253 = ({ const Value t185500[] = {K_83247}; call(G.hourOf_3231, undefined, t185500, uint32_t(1)); });
if ((less(t_83253, Value(7.0), 1) && less(t_83253, Value(22.0), 0))) {
{
{ double e_83254 = 0.0;
for (; (e_83254 < 4.0); (e_83254 = (e_83254 + 1.0))) {
if (less(({ const Value t185502 = T5_83249; ({ const Value t185503[] = {Value(e_83254)}; invoke(t185502, NM(158), SITE(122532), t185503, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t185504 = K_83247; ({ const Value t185505[] = {Value(({ double t185506 = (num(get(i_83248, NM(78), SITE(122533))) - 2.8); (t185506 + (e_83254 * 1.8)); })), Value((num(get(i_83248, NM(139), SITE(122534))) - 0.2)), ({ Obj* t185507 = object(4); copyInto(t185507, ({ const Value t185508 = K_83247; ({ const Value t185509[] = {add(s2_83252, Value(e_83254))}; invoke(t185508, NM(379), SITE(122535), t185509, uint32_t(1)); }); })); t185507->put(NM(144), TX(1197)); t185507->put(NM(145), Value((truthy(double(i32(e_83254) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t185507, (truthy(double(i32(e_83254) & i32(1.0))) ? made(SHAPE(207), {TX(8793), TX(8793)}) : Value(object()))); Value{t185507}; })}; invoke(t185504, NM(157), SITE(122536), t185505, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t185510[] = {K_83247, P15_83250, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_83252}; call(G.steam_3291, undefined, t185510, uint32_t(8)); });
(void)({ const Value t185511[] = {K_83247, P15_83250, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2355), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3255, undefined, t185511, uint32_t(9)); });
return undefined;
}
// greensign 102715
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value K_84073 = c[0]; Value q2_84074 = c[1]; Value T5_84075 = c[2]; 
Value P15_84076 = ({ const Value t187808[] = {K_84073, T5_84075}; call(G.at8_3388, undefined, t187808, uint32_t(2)); }); Value f3_84077 = ({ const Value t187809[] = {K_84073}; call(G.near6_2510, undefined, t187809, uint32_t(1)); }); Value W9_84078 = ({ const Value t187810[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_84077, undefined, t187810, uint32_t(1)); }); Value k_84079 = ({ const Value t187811[] = {get(q2_84074, NM(141), SITE(123848)), Value(3.0)}; call(G.mod2_3296, undefined, t187811, uint32_t(2)); }); const Value t187814 = listOf(({ Value t187813 = G.ROUTES_3402; element(t187813, ({ const Value t187812[] = {get(q2_84074, NM(141), SITE(123849)), Value(8.0)}; call(G.mod2_3296, undefined, t187812, uint32_t(2)); })); })); Value near1_84080 = element(t187814, 0.0); Value far1_84081 = element(t187814, 1.0); Value gap3_84082 = element(t187814, 2.0); double w_84083 = 4.6;
(void)({ const Value t187815 = P15_84076; ({ const Value t187816[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t187817[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_84077, undefined, t187817, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_84076, NM(265), SITE(123850))))))}; invoke(t187815, NM(276), SITE(123851), t187816, uint32_t(3)); }); });
(void)({ const Value t187818 = P15_84076; ({ const Value t187819[] = {Value(((-w_84083) / 2.0)), Value(2.7), Value(w_84083), Value(2.7), W9_84078}; invoke(t187818, NM(113), SITE(123852), t187819, uint32_t(5)); }); });
(void)({ const Value t187820 = P15_84076; ({ const Value t187821[] = {Value((((-w_84083) / 2.0) + 0.07)), Value(2.77), Value((w_84083 - 0.14)), Value(2.56), ({ const Value t187822 = K_84073; ({ const Value t187823[] = {({ const Value t187824 = K_84073; ({ const Value t187825[] = {({ const Value t187826 = get(K_84073, NM(192), SITE(123853)); ({ const Value t187827[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t187826, NM(297), SITE(123854), t187827, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t187828[] = {K_84073}; call(G.eve3_3242, undefined, t187828, uint32_t(1)); }))))}; invoke(t187824, NM(264), SITE(123855), t187825, uint32_t(3)); }); })}; invoke(t187822, NM(263), SITE(123856), t187823, uint32_t(1)); }); }), Value(false)}; invoke(t187820, NM(113), SITE(123857), t187821, uint32_t(6)); }); });
if (equal(k_84079, Value(2.0))) {
{
(void)({ const Value t187829 = P15_84076; ({ const Value t187830[] = {TX(8865), Value(0.0), Value(4.6), Value(0.46), W9_84078}; invoke(t187829, NM(39), SITE(123858), t187830, uint32_t(5)); }); });
(void)({ const Value t187831 = P15_84076; ({ const Value t187832[] = {TX(8866), Value(0.0), Value(3.9), Value(0.5), W9_84078}; invoke(t187831, NM(39), SITE(123859), t187832, uint32_t(5)); }); });
(void)({ const Value t187833 = listed({listed({TX(379), Value(0.0)}), listed({TX(8867), Value(1.0)}), listed({TX(8868), Value(2.0)})}); ({ const Value t187834[] = {Value(function(w13823, "", 1, {P15_84076, W9_84078, f3_84077}, 2))}; invoke(t187833, NM(21), SITE(123860), t187834, uint32_t(1)); }); });
}
} else {
{ double e_84086 = 0.0;
for (; (e_84086 < 2.0); (e_84086 = (e_84086 + 1.0))) {
{
const Value t187837 = listOf(({ Value t187836 = G.PLACES4_3401; element(t187836, (truthy(e_84086) ? far1_84081 : near1_84080)); })); Value jp_84087 = element(t187837, 0.0); Value en_84088 = element(t187837, 1.0); double y_84089 = (4.36 - (e_84086 * 1.24));
(void)({ const Value t187838 = P15_84076; ({ const Value t187839[] = {jp_84087, Value((-2.0)), Value(y_84089), Value(0.66), W9_84078, TX(13)}; invoke(t187838, NM(39), SITE(123861), t187839, uint32_t(6)); }); });
(void)({ const Value t187840 = P15_84076; ({ const Value t187841[] = {en_84088, Value((-2.0)), Value((y_84089 - 0.34)), Value(0.26), W9_84078, TX(13)}; invoke(t187840, NM(39), SITE(123862), t187841, uint32_t(6)); }); });
(void)({ const Value t187842 = P15_84076; ({ const Value t187843[] = {add(Value(({ double t187845 = (8.0 + double(i32((num(({ const Value t187844[] = {get(q2_84074, NM(141), SITE(123863)), Value(8.0)}; call(G.hash_260, undefined, t187844, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t187845 + (e_84086 * num(gap3_84082))); })), TX(646)), Value(2.05), Value(y_84089), Value(0.54), W9_84078, TX(9)}; invoke(t187842, NM(39), SITE(123864), t187843, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// lark 103057
Value w13854(const Call& c) { Globals& G = *now_; (void)c;     Value i_84268 = c[0]; Value T5_84269 = c[1]; 
bool on13_84270 = equal(({ const Value t188320[] = {TX(146), i_84268}; call(G.kindOf_641, undefined, t188320, uint32_t(2)); }), TX(147));
if (on13_84270) {
(void)({ const Value t188321 = G.LARK_614; set(T5_84269, NM(1011), t188321, SITE(124105)); t188321; });
}
return Value(on13_84270);
}
// hills3 103395
Value w13895(const Call& c) { Globals& G = *now_; (void)c;     Value X_84420 = c[0]; Value z_84421 = c[1]; Value base10_84422 = c[2]; Value k_84423 = c[3]; Value sd_84424 = c[4]; Value w_84425 = c[5]; 
Value n3_84426 = ({ const Value t188599[] = {sd_84424, k_84423, X_84420, Value(((num(z_84421) * 0.4) + 180.0)), Value(((num(z_84421) * 0.15) + 60.0)), Value(((num(z_84421) * 0.05) + 20.0))}; call(G.N34_3437, undefined, t188599, uint32_t(6)); }); double off3_84427 = Jmax(0.0, (num(z_84421) - 42.0)); Value r_84428 = ({ const Value t188600[] = {sd_84424, add(k_84423, Value(100.0)), X_84420, Value(((num(z_84421) * 0.24) + 190.0))}; call(G.ribs2_3439, undefined, t188600, uint32_t(4)); }); Value view10_84429 = ({ const Value t188601[] = {w_84425, X_84420}; call(G.open6_3445, undefined, t188601, uint32_t(2)); }); double side7_84430 = ({ Value t188604 = ({ const Value t188602[] = {({ const Value t188603[] = {sd_84424, Value(610.0), Value((num(X_84420) / 900.0))}; call(G.noise_261, undefined, t188603, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_259, undefined, t188602, uint32_t(3)); }); (num(t188604) * (1.0 - (0.95 * num(view10_84429)))); });
if (less(z_84421, Value(60.0), 0)) {
return add(base10_84422, Value(((off3_84427 * 0.06) * side7_84430)));
}
return ({ Value t188608 = ({ Value t188607 = add(base10_84422, Value((((side7_84430 * Jmin(off3_84427, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_84428)))))); add(t188607, Value(({ double t188606 = (less(z_84421, Value(420.0), 1) ? ({ double t188605 = (60.0 + ((Jmin(num(z_84421), 6000.0) * 0.052) * num(r_84428))); (t188605 + (less(z_84421, Value(8000.0), 1) ? (500.0 * num(r_84428)) : 0.0)); }) : 0.0); (t188606 * (1.0 - (0.9 * num(view10_84429)))); }))); }); add(t188608, Value(((Jmin(off3_84427, 300.0) * 0.04) * num(n3_84426)))); });
}
// strut 105893
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value L3_84978 = c[0]; Value a2_84979 = c[1]; Value p_84980 = c[2]; Value q2_84981 = c[3]; Value w_84982 = c[4]; Value c2_84983 = c[5]; 

(void)({ const Value t189519 = L3_84978; ({ const Value t189520[] = {f14045(p_84980, Value(0.0), Value((-num(w_84982))), 0.0, a2_84979), f14045(p_84980, Value(0.0), w_84982, 0.0, a2_84979), f14045(q2_84981, Value(0.0), w_84982, 0.0, a2_84979), f14045(q2_84981, Value(0.0), Value((-num(w_84982))), 0.0, a2_84979), c2_84983, Value(3.0)}; invoke(t189519, NM(1663), SITE(124949), t189520, uint32_t(6)); }); });
(void)({ const Value t189521 = L3_84978; ({ const Value t189522[] = {f14045(p_84980, Value((-num(w_84982))), Value(0.0), 0.0, a2_84979), f14045(p_84980, w_84982, Value(0.0), 0.0, a2_84979), f14045(q2_84981, w_84982, Value(0.0), 0.0, a2_84979), f14045(q2_84981, Value((-num(w_84982))), Value(0.0), 0.0, a2_84979), ({ const Value t189523[] = {c2_84983, Value(0.82)}; call(G.dim4_3568, undefined, t189523, uint32_t(2)); }), Value(3.0)}; invoke(t189521, NM(1663), SITE(124950), t189522, uint32_t(6)); }); });
return undefined;
}
// ring3 105909
Value w14048(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85006 = c[0]; Value L3_85007 = c[1]; Value s0_85008 = c[2]; Value s1_85009 = c[3]; Value o0_85010 = c[4]; Value o1_85011 = c[5]; Value y02_85012 = c[6]; Value y12_85013 = c[7]; Value c2_85014 = c[8]; 
const Value t189540 = T5_85006; needObject(t189540); Value a2_85015 = get(t189540, NM(126), SITE(124954));
(void)({ const Value t189541 = L3_85007; ({ const Value t189542[] = {({ const Value t189543[] = {s0_85008, o0_85010, y02_85012}; call(a2_85015, undefined, t189543, uint32_t(3)); }), ({ const Value t189544[] = {s0_85008, o1_85011, y02_85012}; call(a2_85015, undefined, t189544, uint32_t(3)); }), ({ const Value t189545[] = {s0_85008, o1_85011, y12_85013}; call(a2_85015, undefined, t189545, uint32_t(3)); }), ({ const Value t189546[] = {s0_85008, o0_85010, y12_85013}; call(a2_85015, undefined, t189546, uint32_t(3)); }), ({ const Value t189547[] = {c2_85014, Value(0.86)}; call(G.dim4_3568, undefined, t189547, uint32_t(2)); }), Value(3.0)}; invoke(t189541, NM(1663), SITE(124955), t189542, uint32_t(6)); }); });
(void)({ const Value t189548 = L3_85007; ({ const Value t189549[] = {({ const Value t189550[] = {s1_85009, o0_85010, y02_85012}; call(a2_85015, undefined, t189550, uint32_t(3)); }), ({ const Value t189551[] = {s0_85008, o0_85010, y02_85012}; call(a2_85015, undefined, t189551, uint32_t(3)); }), ({ const Value t189552[] = {s0_85008, o0_85010, y12_85013}; call(a2_85015, undefined, t189552, uint32_t(3)); }), ({ const Value t189553[] = {s1_85009, o0_85010, y12_85013}; call(a2_85015, undefined, t189553, uint32_t(3)); }), ({ const Value t189554[] = {c2_85014, Value(0.76)}; call(G.dim4_3568, undefined, t189554, uint32_t(2)); }), Value(3.0)}; invoke(t189548, NM(1663), SITE(124956), t189549, uint32_t(6)); }); });
(void)({ const Value t189555 = L3_85007; ({ const Value t189556[] = {({ const Value t189557[] = {s1_85009, o1_85011, y02_85012}; call(a2_85015, undefined, t189557, uint32_t(3)); }), ({ const Value t189558[] = {s1_85009, o0_85010, y02_85012}; call(a2_85015, undefined, t189558, uint32_t(3)); }), ({ const Value t189559[] = {s1_85009, o0_85010, y12_85013}; call(a2_85015, undefined, t189559, uint32_t(3)); }), ({ const Value t189560[] = {s1_85009, o1_85011, y12_85013}; call(a2_85015, undefined, t189560, uint32_t(3)); }), ({ const Value t189561[] = {c2_85014, Value(0.7)}; call(G.dim4_3568, undefined, t189561, uint32_t(2)); }), Value(3.0)}; invoke(t189555, NM(1663), SITE(124957), t189556, uint32_t(6)); }); });
(void)({ const Value t189562 = L3_85007; ({ const Value t189563[] = {({ const Value t189564[] = {s0_85008, o1_85011, y02_85012}; call(a2_85015, undefined, t189564, uint32_t(3)); }), ({ const Value t189565[] = {s1_85009, o1_85011, y02_85012}; call(a2_85015, undefined, t189565, uint32_t(3)); }), ({ const Value t189566[] = {s1_85009, o1_85011, y12_85013}; call(a2_85015, undefined, t189566, uint32_t(3)); }), ({ const Value t189567[] = {s0_85008, o1_85011, y12_85013}; call(a2_85015, undefined, t189567, uint32_t(3)); }), ({ const Value t189568[] = {c2_85014, Value(0.92)}; call(G.dim4_3568, undefined, t189568, uint32_t(2)); }), Value(3.0)}; invoke(t189562, NM(1663), SITE(124958), t189563, uint32_t(6)); }); });
return undefined;
}
// onEnd 106168
Value w14088(const Call& c) { (void)c;     Value l_85318 = c[0]; Value s2_85319 = c[1]; Value o_85320 = c[2]; Value y_85321 = c[3]; Value w_85322 = c[4]; Value h4_85323 = c[5]; Value c2_85324 = c[6]; Value t190057 = c[7]; if (t190057.undef()) t190057 = Value(0.05); Value z_85325 = t190057; 
return ({ const Value t190058 = l_85318; ({ const Value t190059[] = {made(SHAPE(2001), {s2_85319, o_85320, y_85321, w_85322, h4_85323, c2_85324, z_85325})}; invoke(t190058, NM(2), SITE(125208), t190059, uint32_t(1)); }); });
}
// function 106216
Value w14092(const Call& c) { (void)c;   const Value T5_85334 = c.fn->held_()[0]; const double m3_85340 = num(c.fn->held_()[1]); const Value x_85346 = c.fn->held_()[2]; const double O2_85341 = num(c.fn->held_()[3]);  Value z_85347 = c[0]; 
return ({ const Value t190088 = T5_85334; ({ const Value t190089[] = {add(Value(m3_85340), x_85346), add(Value(O2_85341), z_85347)}; invoke(t190088, NM(664), SITE(125219), t190089, uint32_t(2)); }); });
}
// stopNear 111323
Value f14493(Value s2_87577, Value stops2_87572) { 
return ({ const Value t194700 = stops2_87572; ({ const Value t194701[] = {Value(function(w14494, "", 1, {s2_87577}, 2))}; invoke(t194700, NM(56), SITE(127804), t194701, uint32_t(1)); }); });
}
Value w14493(const Call& c) { (void)c; const Value stops2_87572 = c.fn->held_()[0]; return Value(f14493(c[0], stops2_87572)); }
// cross5 111534
Value f14540(Value p_87883, Value q2_87884) { 
return listed({Value(({ double t195029 = ({ Value t195027 = element(p_87883, 1.0); (num(t195027) * num(element(q2_87884, 2.0))); }); (t195029 - ({ Value t195028 = element(p_87883, 2.0); (num(t195028) * num(element(q2_87884, 1.0))); })); })), Value(({ double t195032 = ({ Value t195030 = element(p_87883, 2.0); (num(t195030) * num(element(q2_87884, 0.0))); }); (t195032 - ({ Value t195031 = element(p_87883, 0.0); (num(t195031) * num(element(q2_87884, 2.0))); })); })), Value(({ double t195035 = ({ Value t195033 = element(p_87883, 0.0); (num(t195033) * num(element(q2_87884, 1.0))); }); (t195035 - ({ Value t195034 = element(p_87883, 1.0); (num(t195034) * num(element(q2_87884, 0.0))); })); }))});
}
// pond 111777
Value w14627(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88262 = c[0]; Value h4_88263 = c[1]; Value Q6_88264 = c[2]; Value l_88265 = c[3]; const Value t195455 = c[4]; needObject(t195455); Value X_88266 = get(t195455, NM(114), SITE(128257)); Value z_88267 = get(t195455, NM(139), SITE(128258)); Value wd_88268 = get(t195455, NM(4), SITE(128259)); Value a2_88269 = c[5]; Value b_88270 = c[6]; 
Value s2_88271 = ({ const Value t195456 = Q6_88264; ({ const Value t195457[] = {X_88266}; invoke(t195456, NM(78), SITE(128260), t195457, uint32_t(1)); }); }); const Value t195458 = k_88262; needObject(t195458); Value L3_88272 = get(t195458, NM(192), SITE(128261)); Value F7_88273 = get(t195458, NM(312), SITE(128262)); Value pt_88274 = get(t195458, NM(3215), SITE(128263));
if ((less(s2_88271, a2_88269, 0) || less(s2_88271, b_88270, 3))) {
return undefined;
}
Value f3_88275 = ({ const Value t195459[] = {s2_88271}; call(F7_88273, undefined, t195459, uint32_t(1)); }); Value o_88276 = ({ const Value t195460 = self; ({ const Value t195461[] = {get(Q6_88264, NM(115), SITE(128264)), f3_88275, z_88267}; invoke(t195460, NM(421), SITE(128265), t195461, uint32_t(3)); }); });
{ double e_88282 = 0.0;
for (; (e_88282 < 28.0); (e_88282 = (e_88282 + 1.0))) {
{
double p_88283 = ((e_88282 / 28.0) * 6.2832); double q2_88284 = (((e_88282 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t195463 = L3_88272; ({ const Value t195464[] = {f14628(p_88283, 1.0, pt_88274, f3_88275, o_88276, wd_88268), f14628(q2_88284, 1.0, pt_88274, f3_88275, o_88276, wd_88268), f14628(0.0, 0.0, pt_88274, f3_88275, o_88276, wd_88268), f14628(0.0, 0.0, pt_88274, f3_88275, o_88276, wd_88268), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_88283) * 90.0)), Value((std::sin(p_88283) * 30.0))}), listed({Value((std::cos(q2_88284) * 90.0)), Value((std::sin(q2_88284) * 30.0))})}; invoke(t195463, NM(1663), SITE(128266), t195464, uint32_t(8)); }); });
(void)({ const Value t195465 = L3_88272; ({ const Value t195466[] = {f14628(p_88283, 1.0, pt_88274, f3_88275, o_88276, wd_88268), f14628(q2_88284, 1.0, pt_88274, f3_88275, o_88276, wd_88268), f14628(q2_88284, 1.04, pt_88274, f3_88275, o_88276, wd_88268), f14628(p_88283, 1.04, pt_88274, f3_88275, o_88276, wd_88268), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t195465, NM(1663), SITE(128267), t195466, uint32_t(6)); }); });
}
} }
return undefined;
}
// plate6 112164
Value f14681(double w_88557, double h4_88558, Value t_88559, Value k_88560) { 
return Value(function(w14682, "", 1, {Value(w_88557), Value(h4_88558), t_88559}, 2));
}
// w 112177
double f14688(Value m3_88595, double u0_88590, double u1_88591) { 
return (u0_88590 + (((u1_88591 - u0_88590) * num(add(m3_88595, Value(1.0)))) / 2.0));
}
// area4 112221
Value w14696(const Call& c) { (void)c;     Value p_88645 = c[0]; 
double a2_88646 = 0.0;
{ double i_88647 = 0.0; double j_88648 = (num(lengthOf(p_88645, SITE(128842))) - 1.0);
for (; ({ double t196028 = i_88647; less(Value(t196028), lengthOf(p_88645, SITE(128843)), 0); }); (void)(j_88648 = ({ const double t196026 = i_88647; i_88647 = (t196026 + 1.0); t196026; }))) {
(void)(a2_88646 = ({ double t196032 = a2_88646; (t196032 + ({ double t196031 = ({ Value t196029 = element(element(p_88645, j_88648), 0.0); (num(t196029) * num(element(element(p_88645, i_88647), 1.0))); }); (t196031 - ({ Value t196030 = element(element(p_88645, i_88647), 0.0); (num(t196030) * num(element(element(p_88645, j_88648), 1.0))); })); })); }));
} }
return Value((a2_88646 / 2.0));
}
// flank3 112766
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88757 = c[0]; Value col_88758 = c[1]; Value tone3_88759 = c[2]; 
if (truthy(({ const Value t196236 = ({ const Value t196235 = ({ const Value t196234 = ({ const bool t196233 = !truthy(get(s2_88757, NM(160), SITE(128995))); t196233 ? Value(t196233) : get(tone3_88759, NM(352), SITE(128996)); }); truthy(t196234) ? t196234 : Value(!truthy(get(tone3_88759, NM(1063), SITE(128997)))); }); truthy(t196235) ? t196235 : Value(less(get(s2_88757, NM(4), SITE(128998)), Value(2.5), 0)); }); truthy(t196236) ? t196236 : Value(!equal(get(s2_88757, NM(57), SITE(128999)), TX(2491))); }))) {
return col_88758;
}
Value l_88760 = Value(array());
for (Walk t196237(listed({Value(0.04), Value(0.96)})); t196237.next();) { Value u_88762 = t196237.now();
for (Walk t196238(listed({Value(0.16), Value(0.3), Value(0.44), Value(0.58), Value(0.72), Value(0.86)})); t196238.next();) { Value v_88763 = t196238.now();
{
Value x_88764 = ({ Value t196239 = get(s2_88757, NM(255), SITE(129000)); add(t196239, Value((num(u_88762) * num(get(s2_88757, NM(4), SITE(129001)))))); }); Value y_88765 = ({ Value t196240 = get(s2_88757, NM(257), SITE(129002)); add(t196240, Value((num(v_88763) * num(get(s2_88757, NM(203), SITE(129003)))))); });
if (truthy(({ const Value t196241[] = {get(s2_88757, NM(254), SITE(129004)), x_88764, y_88765}; call(G.inside8_3791, undefined, t196241, uint32_t(3)); }))) {
(void)({ const Value t196242 = l_88760; ({ const Value t196243[] = {({ const Value t196244 = tone3_88759; ({ const Value t196245[] = {x_88764, y_88765}; invoke(t196244, NM(1063), SITE(129005), t196245, uint32_t(2)); }); })}; invoke(t196242, NM(2), SITE(129006), t196243, uint32_t(1)); }); });
}
}
}
}
if (less(lengthOf(l_88760, SITE(129007)), Value(5.0), 0)) {
return col_88758;
}
(void)({ const Value t196246 = l_88760; ({ const Value t196247[] = {Value(function(w14725, "", 2, {}, 2))}; invoke(t196246, NM(68), SITE(129008), t196247, uint32_t(1)); }); });
Value m3_88761 = element(l_88760, std::floor((num(lengthOf(l_88760, SITE(129009))) * 0.6)));
return (({ Value t196250 = ({ const Value t196248[] = {m3_88761}; call(G.lum_3792, undefined, t196248, uint32_t(1)); }); less(t196250, add(({ const Value t196249[] = {col_88758}; call(G.lum_3792, undefined, t196249, uint32_t(1)); }), Value(26.0)), 1); }) ? m3_88761 : col_88758);
}
// LANE 113636
Value w14746(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE4_3895;
}
// constructor 115746
Value w14855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_89144 = c[0]; Value world_89145 = c[1]; Value track3_89146 = c[2]; Value stamps_89147 = c[3]; Value s2_89148 = c[4]; 
(void)({ const Value t197153 = made(SHAPE(2065), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1639), t197153, SITE(129620)); t197153; });
(void)({ const Value t197154 = gl_89144; set(self, NM(339), t197154, SITE(129621)); t197154; });
(void)({ const Value t197155 = world_89145; set(self, NM(4), t197155, SITE(129622)); t197155; });
(void)({ const Value t197156 = track3_89146; set(self, NM(153), t197156, SITE(129623)); t197156; });
(void)({ const Value t197157 = stamps_89147; set(self, NM(152), t197157, SITE(129624)); t197157; });
(void)({ const Value t197158 = stamps_89147; ({ const Value t197159[] = {s2_89148, Value(function(w14856, "", 1, {stamps_89147}, 2))}; invoke(t197158, NM(1840), SITE(129625), t197159, uint32_t(2)); }); });
(void)({ const Value t197161 = ({ const Value t197160 = get(stamps_89147, NM(79), SITE(129626)); set(self, NM(3175), t197160, SITE(129627)); t197160; }); set(self, NM(79), t197161, SITE(129628)); t197161; });
(void)({ const Value t197162 = get(get(self, NM(79), SITE(129629)), NM(115), SITE(129630)); set(self, NM(115), t197162, SITE(129631)); t197162; });
(void)({ const Value t197163 = get(world_89145, NM(377), SITE(129632)); set(self, NM(359), t197163, SITE(129633)); t197163; });
(void)({ const double t197164 = 9000000000.0; set(self, NM(109), Value(t197164), SITE(129634)); t197164; });
(void)({ const Value t197165 = construct(global(NM(423), SITE(129635)), nullptr, uint32_t(0)); set(self, NM(218), t197165, SITE(129636)); t197165; });
(void)({ const Value t197166 = construct(global(NM(423), SITE(129637)), nullptr, uint32_t(0)); set(self, NM(326), t197166, SITE(129638)); t197166; });
(void)({ const Value t197167 = construct(global(NM(423), SITE(129639)), nullptr, uint32_t(0)); set(self, NM(785), t197167, SITE(129640)); t197167; });
(void)({ const Value t197168 = Value(array()); set(self, NM(1819), t197168, SITE(129641)); t197168; });
(void)({ const double t197169 = 0.0; set(self, NM(358), Value(t197169), SITE(129642)); t197169; });
(void)({ const double t197170 = 0.0; set(self, NM(67), Value(t197170), SITE(129643)); t197170; });
(void)({ const Value t197171 = construct(global(NM(423), SITE(129644)), nullptr, uint32_t(0)); set(self, NM(484), t197171, SITE(129645)); t197171; });
(void)({ const Value t197174 = (truthy(({ const Value t197173 = get(world_89145, NM(123), SITE(129646)); truthy(t197173) ? t197173 : Value(equal(get(get(world_89145, NM(79), SITE(129647)), NM(50), SITE(129648)), TX(64))); })) ? null : ({ const Value t197172[] = {self}; construct(G.Rails_3618, t197172, uint32_t(1)); })); set(self, NM(625), t197174, SITE(129649)); t197174; });
(void)({ const Value t197178 = ({ const Value t197176 = stamps_89147; Value t197175 = get(t197176, NM(981), SITE(129650)); if (!truthy(t197175)) { t197175 = ({ const Value t197177[] = {gl_89144, stamps_89147}; construct(G.Close2_3763, t197177, uint32_t(2)); }); set(t197176, NM(981), t197175, SITE(129651)); } t197175; }); set(self, NM(981), t197178, SITE(129652)); t197178; });
(void)({ const Value t197182 = ((equal(get(get(world_89145, NM(79), SITE(129655)), NM(50), SITE(129656)), TX(64)) && !truthy(get(world_89145, NM(123), SITE(129657)))) ? ({ const Value t197180 = stamps_89147; Value t197179 = get(t197180, NM(351), SITE(129653)); if (!truthy(t197179)) { t197179 = ({ const Value t197181[] = {gl_89144, world_89145, stamps_89147}; construct(G.Moon_3784, t197181, uint32_t(3)); }); set(t197180, NM(351), t197179, SITE(129654)); } t197179; }) : null); set(self, NM(351), t197182, SITE(129658)); t197182; });
if (truthy(get(world_89145, NM(123), SITE(129659)))) {
{
Value who3_89150 = ({ const Value t197186 = ({ Value t197184; t197184 = ({ const Value t197185 = get(world_89145, NM(1810), SITE(129660)); if (t197185.none()) goto L197183; get(t197185, NM(157), SITE(129661)); }); L197183: t197184; }); truthy(t197186) ? t197186 : null; });
if (truthy(({ const Value t197187 = get(stamps_89147, NM(3247), SITE(129662)); !truthy(t197187) ? t197187 : Value(!equal(get(stamps_89147, NM(3248), SITE(129663)), who3_89150)); }))) {
{
(void)({ const Value t197188 = gl_89144; ({ const Value t197189[] = {get(stamps_89147, NM(3247), SITE(129664))}; invoke(t197188, NM(1070), SITE(129665), t197189, uint32_t(1)); }); });
(void)({ const Value t197190 = null; set(stamps_89147, NM(3247), t197190, SITE(129666)); t197190; });
}
}
(void)({ const Value t197191 = who3_89150; set(stamps_89147, NM(3248), t197191, SITE(129667)); t197191; });
(void)({ const Value t197195 = ({ const Value t197193 = stamps_89147; Value t197192 = get(t197193, NM(3247), SITE(129668)); if (!truthy(t197192)) { t197192 = ({ const Value t197194 = Value(function(w14857, "", 0, {who3_89150, gl_89144}, 2)); call(t197194, undefined, nullptr, uint32_t(0)); }); set(t197193, NM(3247), t197192, SITE(129669)); } t197192; }); set(self, NM(3247), t197195, SITE(129670)); t197195; });
}
}
return self;
}
// now 115823
Value w14861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89160 = c[0]; 
return (equal(Value(kindOf(q2_89160)), TX(125)) ? ({ const Value t197259[] = {get(self, NM(359), SITE(129747))}; call(q2_89160, undefined, t197259, uint32_t(1)); }) : q2_89160);
}
// ready 116173
Value w14909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_89439 = c[0]; 
if (!truthy(({ const Value t197817 = self; ({ const Value t197818[] = {k_89439}; invoke(t197817, NM(1718), SITE(130164), t197818, uint32_t(1)); }); }))) {
return Value(true);
}
Value D10_89440 = ({ const Value t197819 = self; ({ const Value t197820[] = {k_89439}; invoke(t197819, NM(3266), SITE(130165), t197820, uint32_t(1)); }); });
double n3_89441 = 0.0;
for (Walk t197821(({ const Value t197822 = self; ({ const Value t197823[] = {k_89439}; invoke(t197822, NM(3268), SITE(130166), t197823, uint32_t(1)); }); })); t197821.next();) { Value q2_89442 = t197821.now();
for (Walk t197824(listed({Value((-1.0)), Value(1.0)})); t197824.next();) { Value side7_89443 = t197824.now();
{ double j_89444 = 0.0;
for (; ({ double t197826 = j_89444; less(Value(t197826), lengthOf(D10_89440, SITE(130167)), 0); }); (j_89444 = (j_89444 + 1.0))) {
if (({ Value t197829 = ({ Value t197828 = ({ Value t197827 = get(q2_89442, NM(203), SITE(130168)); element(t197827, (less(side7_89443, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t197828, j_89444); }); equal(t197829, ({ 0.0; undefined; })); })) {
{
if ((n3_89441 == 220.0)) {
return Value(false);
}
(void)({ const Value t197830 = self; ({ const Value t197831[] = {q2_89442, side7_89443, Value(j_89444)}; invoke(t197830, NM(3267), SITE(130169), t197831, uint32_t(3)); }); });
Value p_89445 = get(q2_89442, NM(254), SITE(130170));
if (truthy(({ const Value t197832 = p_89445; !truthy(t197832) ? t197832 : Value(less(element(D10_89440, j_89444), Value(420.0), 0)); }))) {
{
Value o_89446 = ({ Value t197836 = (less(side7_89443, Value(0.0), 0) ? get(p_89445, NM(1698), SITE(130171)) : get(p_89445, NM(1699), SITE(130172))); add(t197836, (((j_89444 == 2.0) && !truthy(get(self, NM(351), SITE(130177)))) ? (!equal(({ const Value t197835[] = {get(self, NM(4), SITE(130175)), get(p_89445, NM(78), SITE(130176))}; call(G.front4_3635, undefined, t197835, uint32_t(2)); }), null) ? ({ const Value t197833[] = {({ const Value t197834[] = {get(self, NM(4), SITE(130173)), get(p_89445, NM(78), SITE(130174))}; call(G.front4_3635, undefined, t197834, uint32_t(2)); })}; call(G.wing_3634, undefined, t197833, uint32_t(1)); }) : element(D10_89440, j_89444)) : element(D10_89440, j_89444))); });
(void)({ const Value t197837 = self; ({ const Value t197838[] = {q2_89442, side7_89443, Value(j_89444), get(p_89445, NM(78), SITE(130178)), ({ const Value t197839 = self; ({ const Value t197840[] = {p_89445, Value((num(side7_89443) * num(o_89446)))}; invoke(t197839, NM(1707), SITE(130179), t197840, uint32_t(2)); }); }), element(D10_89440, j_89444)}; invoke(t197837, NM(990), SITE(130180), t197838, uint32_t(6)); }); });
}
}
(n3_89441 = (n3_89441 + 1.0));
}
}
} }
}
}
return Value((n3_89441 == 0.0));
}
// lot 116350
Value w14930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89627 = c[0]; Value z_89628 = c[1]; Value side7_89629 = c[2]; 
Value w_89630 = get(self, NM(4), SITE(130404)); Value sd_89631 = add(get(w_89630, NM(137), SITE(130405)), side7_89629); double i_89632 = std::floor((num(X_89627) / 64.0)); Value n3_89633 = ({ const Value t198152[] = {z_89628}; call(G.rowOf2_3489, undefined, t198152, uint32_t(1)); }); Value r_89634 = ({ const Value t198153[] = {sd_89631, Value(91.0), Value(i_89632), n3_89633}; call(G.hash_260, undefined, t198153, uint32_t(4)); }); double k_89635 = (0.96 + (0.08 * num(({ const Value t198154[] = {sd_89631, Value(92.0), Value(i_89632), n3_89633}; call(G.hash_260, undefined, t198154, uint32_t(4)); })))); Value M7_89636 = ({ const Value t198156 = self; Value t198155 = get(t198156, NM(1915), SITE(130406)); if (t198155.none()) { t198155 = construct(global(NM(423), SITE(130408)), nullptr, uint32_t(0)); set(t198156, NM(1915), t198155, SITE(130407)); } t198155; }); double q2_89637 = std::floor((num(X_89627) / 100.0));
Value on13_89638 = ({ const Value t198157 = M7_89636; ({ const Value t198158[] = {Value(q2_89637)}; invoke(t198157, NM(197), SITE(130409), t198158, uint32_t(1)); }); });
if (({ Value t198159 = on13_89638; equal(t198159, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89636, NM(198), SITE(130410)), Value(900.0), 1)) {
(void)({ const Value t198160 = M7_89636; invoke(t198160, NM(199), SITE(130411), nullptr, uint32_t(0)); });
}
(void)({ const Value t198161 = M7_89636; ({ const Value t198162[] = {Value(q2_89637), (on13_89638 = Value(less(lengthOf(({ const Value t198163 = w_89630; ({ const Value t198164[] = {Value(((q2_89637 * 100.0) - 250.0)), Value(((q2_89637 * 100.0) + 350.0)), TX(61)}; invoke(t198163, NM(75), SITE(130412), t198164, uint32_t(3)); }); }), SITE(130413)), Value(0.0), 1)))}; invoke(t198161, NM(200), SITE(130414), t198162, uint32_t(2)); }); });
}
}

if (!truthy(on13_89638)) {
return ((((less(r_89634, Value(0.12), 0) && less(z_89628, Value(95.0), 1)) && less(X_89627, Value(((i_89632 * 64.0) + 8.0)), 1)) && less(X_89627, Value(((i_89632 * 64.0) + 50.0)), 0)) ? f14931(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_89632 * 64.0) + 8.0), ((i_89632 * 64.0) + 50.0), 0.0, k_89635, i_89632, n3_89633) : null);
}
return (((num(X_89627) - (i_89632 * 64.0)) < 11.0) ? f14931(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_89632 * 64.0), ((i_89632 * 64.0) + 11.0), 1.0, k_89635, i_89632, n3_89633) : f14931(((less(r_89634, Value(0.16), 0) && less(z_89628, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_89634, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_89634, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_89632 * 64.0) + 11.0), ((i_89632 * 64.0) + 64.0), 0.0, k_89635, i_89632, n3_89633));
}
// function 116374
Value w14937(const Call& c) { (void)c;     Value i_89699 = c[0]; 
return Value(equal(get(i_89699, NM(57), SITE(130837)), TX(48)));
}
// key7 116495
Value f14964(Value s2_89804, Value fine_89661, Value D10_89660, Value side7_89727) { 
return ({ Value t198788 = add(add(add((truthy(fine_89661) ? lengthOf(D10_89660, SITE(131025)) : TX(2175)), TX(1)), side7_89727), TX(129)); add(t198788, Value(Jround((num(s2_89804) * 10.0)))); });
}
// o 116685
double f15000(Value q2_89950, Value e_89948) { 
return (num(e_89948) * num(add((less(e_89948, Value(0.0), 0) ? get(q2_89950, NM(1698), SITE(131091)) : get(q2_89950, NM(1699), SITE(131092))), Value(0.5))));
}
// function 116929
Value w15043(const Call& c) { (void)c;   Box* X_90164 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_90167 = c[0]; 
return Value((({ Value t199319 = X_90164->v; less(t199319, Value((num(get(i_90167, NM(78), SITE(131459))) - 5.0)), 1); }) && ({ Value t199320 = X_90164->v; less(t199320, add(get(i_90167, NM(76), SITE(131460)), Value(5.0)), 0); })));
}
// function 116991
Value w15059(const Call& c) { (void)c;     Value g_90229 = c[0]; 
return Value(!equal(get(g_90229, NM(57), SITE(131600)), Value(2.0)));
}
// function 117409
Value w15128(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value K_90677 = c[0]; 
return f4254(K_90677, i_90627, get(i_90627, NM(1841), SITE(132768)));
}
// function 117413
Value w15131(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_90627 = c.fn->held_()[0]; const Value H7_90675 = c.fn->held_()[1];  Value x_90681 = c[0]; 
return Value((num(({ const Value t200532 = get(self, NM(3175), SITE(132773)); ({ const Value t200533[] = {add(get(i_90627, NM(1841), SITE(132774)), x_90681), get(i_90627, NM(139), SITE(132775))}; invoke(t200532, NM(54), SITE(132776), t200533, uint32_t(2)); }); })) - num(H7_90675)));
}
// along 117618
Value w15143(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90762 = c[0]; Value out10_90763 = c[1]; 
Value c2_90764 = get(i_90762, NM(1730), SITE(132861)); double n3_90765 = Jmax(1.0, std::ceil((({ Value t200599 = get(c2_90764, NM(256), SITE(132862)); (num(t200599) - num(get(c2_90764, NM(255), SITE(132863)))); }) / 40.0))); Value V5_90766 = Value(array()); bool wet7_90767 = !equal(({ const Value t200600 = self; ({ const Value t200601[] = {get(i_90762, NM(114), SITE(132864)), ({ const Value t200602 = self; ({ const Value t200603[] = {({ const Value t200604 = self; ({ const Value t200605[] = {get(i_90762, NM(114), SITE(132865)), out10_90763}; invoke(t200604, NM(194), SITE(132866), t200605, uint32_t(2)); }); }), get(i_90762, NM(421), SITE(132867))}; invoke(t200602, NM(1707), SITE(132868), t200603, uint32_t(2)); }); }), Value((num(get(i_90762, NM(209), SITE(132869))) - 3.0))}; invoke(t200600, NM(1509), SITE(132870), t200601, uint32_t(3)); }); }), null); Value at15_90768 = Value(function(w15144, "at15", 1, {Value(n3_90765), i_90762, c2_90764, out10_90763, Value(wet7_90767), self}, 2)); Value y02_90769 = ({ double t200607 = ({ Value t200606 = get(i_90762, NM(209), SITE(132871)); (num(t200606) - num(get(out10_90763, NM(8), SITE(132872)))); }); add(Value(t200607), get(c2_90764, NM(257), SITE(132873))); }); Value y12_90770 = ({ double t200609 = ({ Value t200608 = get(i_90762, NM(209), SITE(132874)); (num(t200608) - num(get(out10_90763, NM(8), SITE(132875)))); }); add(Value(t200609), get(c2_90764, NM(258), SITE(132876))); });
Value a2_90771 = ({ const Value t200610[] = {Value(0.0)}; call(at15_90768, undefined, t200610, uint32_t(1)); });
{ double e_90780 = 1.0;
for (; (e_90780 <= n3_90765); (e_90780 = (e_90780 + 1.0))) {
{
Value b_90781 = ({ const Value t200612[] = {Value(e_90780)}; call(at15_90768, undefined, t200612, uint32_t(1)); });
(void)({ const Value t200613 = V5_90766; ({ const Value t200614[] = {get(a2_90771, NM(7), SITE(132877)), y02_90769, get(a2_90771, NM(139), SITE(132878)), get(a2_90771, NM(569), SITE(132879)), Value(0.995), get(b_90781, NM(7), SITE(132880)), y02_90769, get(b_90781, NM(139), SITE(132881)), get(b_90781, NM(569), SITE(132882)), Value(0.995), get(b_90781, NM(7), SITE(132883)), y12_90770, get(b_90781, NM(139), SITE(132884)), get(b_90781, NM(569), SITE(132885)), Value(0.0), get(a2_90771, NM(7), SITE(132886)), y02_90769, get(a2_90771, NM(139), SITE(132887)), get(a2_90771, NM(569), SITE(132888)), Value(0.995), get(b_90781, NM(7), SITE(132889)), y12_90770, get(b_90781, NM(139), SITE(132890)), get(b_90781, NM(569), SITE(132891)), Value(0.0), get(a2_90771, NM(7), SITE(132892)), y12_90770, get(a2_90771, NM(139), SITE(132893)), get(a2_90771, NM(569), SITE(132894)), Value(0.0)}; invoke(t200613, NM(2), SITE(132895), t200614, uint32_t(30)); }); });
if ((less(get(a2_90771, NM(479), SITE(132896)), Value((-0.1)), 0) || less(get(b_90781, NM(479), SITE(132897)), Value((-0.1)), 0))) {
(void)({ const Value t200615 = V5_90766; ({ const Value t200616[] = {get(a2_90771, NM(7), SITE(132898)), add(y02_90769, get(a2_90771, NM(479), SITE(132899))), get(a2_90771, NM(139), SITE(132900)), get(a2_90771, NM(569), SITE(132901)), Value(0.995), get(b_90781, NM(7), SITE(132902)), add(y02_90769, get(b_90781, NM(479), SITE(132903))), get(b_90781, NM(139), SITE(132904)), get(b_90781, NM(569), SITE(132905)), Value(0.995), get(b_90781, NM(7), SITE(132906)), y02_90769, get(b_90781, NM(139), SITE(132907)), get(b_90781, NM(569), SITE(132908)), Value(0.99), get(a2_90771, NM(7), SITE(132909)), add(y02_90769, get(a2_90771, NM(479), SITE(132910))), get(a2_90771, NM(139), SITE(132911)), get(a2_90771, NM(569), SITE(132912)), Value(0.995), get(b_90781, NM(7), SITE(132913)), y02_90769, get(b_90781, NM(139), SITE(132914)), get(b_90781, NM(569), SITE(132915)), Value(0.99), get(a2_90771, NM(7), SITE(132916)), y02_90769, get(a2_90771, NM(139), SITE(132917)), get(a2_90771, NM(569), SITE(132918)), Value(0.99)}; invoke(t200615, NM(2), SITE(132919), t200616, uint32_t(30)); }); });
}
(void)(a2_90771 = b_90781);
}
} }
(void)({ const Value t200620 = ({ const Value t200617 = get(self, NM(339), SITE(132920)); ({ const Value t200618[] = {TX(2495), ({ const Value t200619[] = {V5_90766}; construct(global(NM(540), SITE(132921)), t200619, uint32_t(1)); })}; invoke(t200617, NM(1797), SITE(132922), t200618, uint32_t(2)); }); }); set(i_90762, NM(265), t200620, SITE(132923)); t200620; });
return undefined;
}
// run9 117688
double f15153(double d_90899) { 
return (1.0 + (d_90899 * 1.5));
}
// g 118461
Value w15240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91408 = c[0]; Value y02_91409 = c[1]; Value y12_91410 = c[2]; Value stops2_91411 = c[3]; 
if (truthy(({ const Value t202038 = get(self, NM(1203), SITE(134352)); !truthy(t202038) ? t202038 : ({ const Value t202036 = stops2_91411; ({ const Value t202037[] = {Value(function(w15241, "", 1, {}, 2))}; invoke(t202036, NM(56), SITE(134353), t202037, uint32_t(1)); }); }); }))) {
(void)({ const Value t202040 = element(({ const Value t202039[] = {d_91408}; call(G.path3_4003, undefined, t202039, uint32_t(1)); }), 0.0); set(self, NM(90), t202040, SITE(134354)); t202040; });
}
(void)({ const Value t202041 = self; ({ const Value t202042[] = {element(({ const Value t202043[] = {d_91408}; call(G.path3_4003, undefined, t202043, uint32_t(1)); }), 0.0), ({ const Value t202044 = get(self, NM(160), SITE(134355)); ({ const Value t202045[] = {Value(0.0), y02_91409, Value(0.0), y12_91410}; invoke(t202044, NM(295), SITE(134356), t202045, uint32_t(4)); }); }), stops2_91411}; invoke(t202041, NM(3336), SITE(134357), t202042, uint32_t(3)); }); });
return undefined;
}
// lid 121596
Value w15418(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91930 = c[0]; 
(void)({ const Value t204188 = P15_91930; ({ const Value t204189[] = {({ const Value t204190[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx2_4025, undefined, t204190, uint32_t(4)); }), TX(2632), Value(0.85)}; invoke(t204188, NM(202), SITE(135044), t204189, uint32_t(3)); }); });
return undefined;
}
// lid 122935
Value w15522(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92173 = c[0]; 
(void)({ const Value t205418 = P15_92173; ({ const Value t205419[] = {({ const Value t205420[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx2_4025, undefined, t205420, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t205418, NM(202), SITE(135411), t205419, uint32_t(2)); }); });
return undefined;
}
// leg 123369
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92253 = c[0]; Value h4_92254 = c[1]; Value k_92255 = c[2]; Value f3_92256 = c[3]; Value col_92257 = c[4]; Value t205944 = c[5]; if (t205944.undef()) t205944 = Value(15.0); Value w_92258 = t205944; Value t205945 = c[6]; if (t205945.undef()) t205945 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_92259 = t205945; 
if (truthy(({ const Value t205946 = P15_92253; invoke(t205946, NM(161), SITE(135580), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t205947 = P15_92253; ({ const Value t205948[] = {glue({TX(260), element(f3_92256, 0.0), TX(1), add(element(f3_92256, 1.0), Value(5.0)), TX(241), element(k_92255, 0.0), TX(1), element(k_92255, 1.0)}), Value((num(w_92258) * 0.82)), col_92257, Value(1.0)}; invoke(t205947, NM(570), SITE(135581), t205948, uint32_t(4)); }); });
(void)({ const Value t205949 = P15_92253; ({ const Value t205950[] = {glue({TX(260), element(h4_92254, 0.0), TX(1), element(h4_92254, 1.0), TX(241), element(k_92255, 0.0), TX(1), element(k_92255, 1.0)}), w_92258, col_92257, Value(1.0)}; invoke(t205949, NM(570), SITE(135582), t205950, uint32_t(4)); }); });
(void)({ const Value t205951 = P15_92253; ({ const Value t205952[] = {glue({TX(260), ({ Value t205953 = element(f3_92256, 0.0); add(t205953, Value((num(w_92258) * 0.2))); }), TX(1), add(element(f3_92256, 1.0), Value(6.0)), TX(241), ({ Value t205954 = element(k_92255, 0.0); add(t205954, Value((num(w_92258) * 0.22))); }), TX(1), element(k_92255, 1.0), TX(241), ({ Value t205955 = element(h4_92254, 0.0); add(t205955, Value((num(w_92258) * 0.2))); }), TX(1), add(element(h4_92254, 1.0), Value(2.0))}), Value((num(w_92258) * 0.3)), TX(242), Value(0.22)}; invoke(t205951, NM(570), SITE(135583), t205952, uint32_t(4)); }); });
(void)({ const Value t205956 = P15_92253; ({ const Value t205957[] = {({ const Value t205958[] = {Value((num(element(f3_92256, 0.0)) - 5.0)), Value((num(element(f3_92256, 1.0)) - 4.0)), add(element(f3_92256, 0.0), Value(6.0)), add(element(f3_92256, 1.0), Value(7.0)), Value(3.4)}; call(G.bx2_4025, undefined, t205958, uint32_t(5)); }), shoe_92259}; invoke(t205956, NM(127), SITE(135584), t205957, uint32_t(2)); }); });
return undefined;
}
// function 126974
Value w15759(const Call& c) { (void)c;   const Value b_93174 = c.fn->held_()[0]; const double t_93175 = num(c.fn->held_()[1]);  Value q2_93176 = c[0]; Value i_93177 = c[1]; 
return add(q2_93176, Value(((num(element(b_93174, i_93177)) - num(q2_93176)) * t_93175)));
}
// dash 128381
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93477 = c[0]; 
(void)({ const Value t215103 = P15_93477; ({ const Value t215104[] = {({ const Value t215105[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box6_4186, undefined, t215105, uint32_t(5)); }), TX(242)}; invoke(t215103, NM(202), SITE(138717), t215104, uint32_t(2)); }); });
(void)({ const Value t215106 = P15_93477; ({ const Value t215107[] = {({ const Value t215108[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box6_4186, undefined, t215108, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215106, NM(266), SITE(138718), t215107, uint32_t(4)); }); });
(void)({ const Value t215109 = P15_93477; ({ const Value t215110[] = {({ const Value t215111[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box6_4186, undefined, t215111, uint32_t(4)); }), TX(242)}; invoke(t215109, NM(202), SITE(138719), t215110, uint32_t(2)); }); });
(void)({ const Value t215112 = P15_93477; ({ const Value t215113[] = {({ const Value t215114[] = {TX(10817)}; call(G.shut_4183, undefined, t215114, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t215112, NM(266), SITE(138720), t215113, uint32_t(4)); }); });
(void)({ const Value t215115 = P15_93477; ({ const Value t215116[] = {({ const Value t215117[] = {TX(10818)}; call(G.shut_4183, undefined, t215117, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t215115, NM(266), SITE(138721), t215116, uint32_t(4)); }); });
(void)({ const Value t215118 = P15_93477; ({ const Value t215119[] = {({ const Value t215120[] = {TX(10819)}; call(G.shut_4183, undefined, t215120, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t215118, NM(266), SITE(138722), t215119, uint32_t(4)); }); });
(void)({ const Value t215121 = P15_93477; ({ const Value t215122[] = {({ const Value t215123[] = {TX(10820)}; call(G.shut_4183, undefined, t215123, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t215121, NM(266), SITE(138723), t215122, uint32_t(4)); }); });
(void)({ const Value t215124 = P15_93477; ({ const Value t215125[] = {({ const Value t215126[] = {TX(10821)}; call(G.shut_4183, undefined, t215126, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t215124, NM(266), SITE(138724), t215125, uint32_t(4)); }); });
(void)({ const Value t215127 = P15_93477; ({ const Value t215128[] = {({ const Value t215129[] = {TX(10822)}; call(G.run4_4184, undefined, t215129, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t215127, NM(204), SITE(138725), t215128, uint32_t(4)); }); });
(void)({ const Value t215130 = P15_93477; ({ const Value t215131[] = {({ const Value t215132[] = {TX(10823)}; call(G.shut_4183, undefined, t215132, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t215130, NM(266), SITE(138726), t215131, uint32_t(4)); }); });
(void)({ const Value t215133 = P15_93477; ({ const Value t215134[] = {({ const Value t215135[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov3_4185, undefined, t215135, uint32_t(3)); }), TX(242)}; invoke(t215133, NM(202), SITE(138727), t215134, uint32_t(2)); }); });
(void)({ const Value t215136 = P15_93477; ({ const Value t215137[] = {({ const Value t215138[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov3_4185, undefined, t215138, uint32_t(3)); }), TX(365)}; invoke(t215136, NM(202), SITE(138728), t215137, uint32_t(2)); }); });
for (Walk t215139(listed({Value((-28.4)), Value((-34.4))})); t215139.next();) { Value x_93478 = t215139.now();
{
(void)({ const Value t215140 = P15_93477; ({ const Value t215141[] = {({ const Value t215142[] = {x_93478, Value((-32.0)), Value(2.0)}; call(G.ov3_4185, undefined, t215142, uint32_t(3)); }), TX(242)}; invoke(t215140, NM(202), SITE(138729), t215141, uint32_t(2)); }); });
(void)({ const Value t215143 = P15_93477; ({ const Value t215144[] = {({ const Value t215145[] = {x_93478, Value((-32.0)), Value(1.5)}; call(G.ov3_4185, undefined, t215145, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t215143, NM(202), SITE(138730), t215144, uint32_t(2)); }); });
}
}
(void)({ const Value t215146 = P15_93477; ({ const Value t215147[] = {({ const Value t215148[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov3_4185, undefined, t215148, uint32_t(3)); }), TX(242)}; invoke(t215146, NM(202), SITE(138731), t215147, uint32_t(2)); }); });
(void)({ const Value t215149 = P15_93477; ({ const Value t215150[] = {({ const Value t215151[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov3_4185, undefined, t215151, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t215149, NM(202), SITE(138732), t215150, uint32_t(2)); }); });
for (Walk t215152(listed({Value((-54.0)), Value((-44.0))})); t215152.next();) { Value x_93479 = t215152.now();
{
(void)({ const Value t215153 = P15_93477; ({ const Value t215154[] = {({ const Value t215155[] = {x_93479, Value((-32.6)), Value(3.9)}; call(G.ov3_4185, undefined, t215155, uint32_t(3)); }), TX(2602)}; invoke(t215153, NM(202), SITE(138733), t215154, uint32_t(2)); }); });
(void)({ const Value t215156 = P15_93477; ({ const Value t215157[] = {({ const Value t215158[] = {x_93479, Value((-32.6)), Value(3.9)}; call(G.ov3_4185, undefined, t215158, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t215156, NM(266), SITE(138734), t215157, uint32_t(4)); }); });
(void)({ const Value t215159 = P15_93477; ({ const Value t215160[] = {({ const Value t215161[] = {x_93479, Value((-32.6)), Value(3.9)}; call(G.ov3_4185, undefined, t215161, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t215159, NM(204), SITE(138735), t215160, uint32_t(4)); }); });
(void)({ const Value t215162 = P15_93477; ({ const Value t215163[] = {({ const Value t215164[] = {x_93479, Value((-32.6)), Value(2.2)}; call(G.ov3_4185, undefined, t215164, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t215162, NM(204), SITE(138736), t215163, uint32_t(4)); }); });
}
}
(void)({ const Value t215165 = P15_93477; ({ const Value t215166[] = {({ const Value t215167[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4186, undefined, t215167, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t215165, NM(202), SITE(138737), t215166, uint32_t(2)); }); });
(void)({ const Value t215168 = P15_93477; ({ const Value t215169[] = {({ const Value t215170[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box6_4186, undefined, t215170, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t215168, NM(204), SITE(138738), t215169, uint32_t(4)); }); });
for (Walk t215171(listed({Value(47.0), Value(61.0)})); t215171.next();) { Value x_93480 = t215171.now();
(void)({ const Value t215172 = P15_93477; ({ const Value t215173[] = {({ const Value t215174[] = {x_93480, Value((-40.0)), Value(1.5)}; call(G.ov3_4185, undefined, t215174, uint32_t(3)); }), TX(2619), Value(0.7)}; invoke(t215172, NM(202), SITE(138739), t215173, uint32_t(3)); }); });
}
(void)({ const Value t215175 = P15_93477; ({ const Value t215176[] = {({ const Value t215177[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box6_4186, undefined, t215177, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t215175, NM(202), SITE(138740), t215176, uint32_t(3)); }); });
return undefined;
}
// front 130700
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93982 = c[0]; 
Value D10_93983 = ({ const Value t219133[] = {G.F23_4259}; call(G.sym_4232, undefined, t219133, uint32_t(1)); }); Value T5_93984 = (truthy(get(get(P15_93982, NM(143), SITE(140231)), NM(611), SITE(140232))) ? TX(2632) : TX(387));
(void)({ const Value t219134 = P15_93982; ({ const Value t219135[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t219134, NM(719), SITE(140233), t219135, uint32_t(3)); }); });
Value W9_93986 = TX(11626);
(void)({ const Value t219136 = P15_93982; ({ const Value t219137[] = {W9_93986, TX(387)}; invoke(t219136, NM(202), SITE(140234), t219137, uint32_t(2)); }); });
(void)({ const Value t219138 = P15_93982; ({ const Value t219139[] = {W9_93986, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(356), Value(0.6)}), listed({Value(0.6), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t219138, NM(266), SITE(140235), t219139, uint32_t(4)); }); });
(void)({ const Value t219140 = P15_93982; ({ const Value t219141[] = {W9_93986, Value(0.4), TX(2576), Value(0.7)}; invoke(t219140, NM(204), SITE(140236), t219141, uint32_t(4)); }); });
(void)({ const Value t219142 = P15_93982; ({ const Value t219143[] = {D10_93983, T5_93984}; invoke(t219142, NM(202), SITE(140237), t219143, uint32_t(2)); }); });
(void)f15912(D10_93983, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_93982);
(void)({ const Value t219144 = P15_93982; ({ const Value t219145[] = {TX(11627), TX(387)}; invoke(t219144, NM(127), SITE(140238), t219145, uint32_t(2)); }); });
(void)({ const Value t219146 = P15_93982; ({ const Value t219147[] = {TX(11627), TX(356), Value(0.35)}; invoke(t219146, NM(127), SITE(140239), t219147, uint32_t(3)); }); });
Value S37_93987 = TX(11628);
(void)({ const Value t219148 = P15_93982; ({ const Value t219149[] = {TX(11629), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t219148, NM(127), SITE(140240), t219149, uint32_t(2)); }); });
(void)({ const Value t219150[] = {P15_93982, S37_93987, TX(11630), Value(60.0), Value(92.0)}; call(G.pane7_4239, undefined, t219150, uint32_t(5)); });
Value V5_93988 = TX(11631);
(void)({ const Value t219151 = P15_93982; ({ const Value t219152[] = {V5_93988, TX(387)}; invoke(t219151, NM(202), SITE(140241), t219152, uint32_t(2)); }); });
(void)({ const Value t219153 = P15_93982; ({ const Value t219154[] = {V5_93988, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(356), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t219153, NM(266), SITE(140242), t219154, uint32_t(4)); }); });
(void)({ const Value t219155 = P15_93982; ({ const Value t219156[] = {TX(11632), Value(0.8), TX(242), Value(1.0)}; invoke(t219155, NM(204), SITE(140243), t219156, uint32_t(4)); }); });
(void)({ const Value t219157 = P15_93982; ({ const Value t219158[] = {TX(11633), Value(0.8), TX(242), Value(0.9)}; invoke(t219157, NM(570), SITE(140244), t219158, uint32_t(4)); }); });
for (Walk t219159(listed({Value(16.0), Value(34.0)})); t219159.next();) { Value x_94000 = t219159.now();
(void)({ const Value t219160 = P15_93982; ({ const Value t219161[] = {({ const Value t219162[] = {x_94000, Value((less(x_94000, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_4235, undefined, t219162, uint32_t(5)); }), TX(2619), Value(0.8)}; invoke(t219160, NM(127), SITE(140245), t219161, uint32_t(3)); }); });
}
Value N8_93989 = TX(11634);
(void)({ const Value t219163 = P15_93982; ({ const Value t219164[] = {N8_93989, TX(387)}; invoke(t219163, NM(202), SITE(140246), t219164, uint32_t(2)); }); });
(void)({ const Value t219165 = P15_93982; ({ const Value t219166[] = {N8_93989, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.4), TX(356), Value(0.0)}), listed({Value(0.8), TX(289), Value(0.15)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t219165, NM(266), SITE(140247), t219166, uint32_t(4)); }); });
(void)({ const Value t219167 = P15_93982; ({ const Value t219168[] = {TX(11635), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t219167, NM(202), SITE(140248), t219168, uint32_t(2)); }); });
for (Walk t219169(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t219169.next();) { const Value t219170 = listOf(t219169.now()); Value x_94001 = element(t219170, 0.0); Value y_94002 = element(t219170, 1.0); Value u_94003 = element(t219170, 2.0); Value v_94004 = element(t219170, 3.0); Value n3_94005 = element(t219170, 4.0);
{ double i_94006 = 0.0;
for (; less(Value(i_94006), n3_94005, 0); (i_94006 = (i_94006 + 1.0))) {
{
double q2_94007 = (i_94006 / num(n3_94005)); double z_94008 = ((i_94006 + 0.62) / num(n3_94005));
(void)({ const Value t219172 = P15_93982; ({ const Value t219173[] = {glue({TX(260), add(x_94001, Value(((num(u_94003) - num(x_94001)) * q2_94007))), TX(1), add(y_94002, Value(((num(v_94004) - num(y_94002)) * q2_94007))), TX(241), add(x_94001, Value(((num(u_94003) - num(x_94001)) * z_94008))), TX(1), add(y_94002, Value(((num(v_94004) - num(y_94002)) * z_94008)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t219172, NM(570), SITE(140249), t219173, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t219174 = P15_93982; ({ const Value t219175[] = {TX(11636), Value(0.5), TX(242), Value(0.35)}; invoke(t219174, NM(570), SITE(140250), t219175, uint32_t(4)); }); });
(void)f15912(TX(11637), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_93982);
(void)({ const Value t219176 = P15_93982; ({ const Value t219177[] = {TX(11638), TX(242), Value(0.85)}; invoke(t219176, NM(127), SITE(140251), t219177, uint32_t(3)); }); });
Value L3_93990 = TX(11639);
(void)({ const Value t219178 = P15_93982; ({ const Value t219179[] = {L3_93990, TX(242)}; invoke(t219178, NM(127), SITE(140252), t219179, uint32_t(2)); }); });
(void)({ const Value t219180 = P15_93982; ({ const Value t219181[] = {TX(11640), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t219180, NM(127), SITE(140253), t219181, uint32_t(2)); }); });
(void)({ const Value t219182 = P15_93982; ({ const Value t219183[] = {TX(11640), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(263), Value(0.14)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t219182, NM(1869), SITE(140254), t219183, uint32_t(4)); }); });
for (Walk t219184(listed({Value(73.0), Value(88.4)})); t219184.next();) { Value x_94009 = t219184.now();
{
(void)({ const Value t219185 = P15_93982; ({ const Value t219186[] = {({ const Value t219187[] = {x_94009, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_4234, undefined, t219187, uint32_t(4)); }), TX(2603)}; invoke(t219185, NM(127), SITE(140255), t219186, uint32_t(2)); }); });
(void)({ const Value t219188 = P15_93982; ({ const Value t219189[] = {TX(212), ({ const Value t219190[] = {x_94009, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_4234, undefined, t219190, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t219188, NM(287), SITE(140256), t219189, uint32_t(3)); }); });
(void)({ const Value t219191 = P15_93982; ({ const Value t219192[] = {glue({TX(260), Value((num(x_94009) - 3.0)), TX(1), Value(31.2), TX(11641), x_94009, TX(11642), add(x_94009, Value(3.0)), TX(11643)}), Value(0.25), TX(2603), Value(0.6)}; invoke(t219191, NM(570), SITE(140257), t219192, uint32_t(4)); }); });
}
}
(void)({ const Value t219193 = P15_93982; ({ const Value t219194[] = {TX(1937), ({ const Value t219195[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_4234, undefined, t219195, uint32_t(4)); })}; invoke(t219193, NM(287), SITE(140258), t219194, uint32_t(2)); }); });
(void)({ const Value t219196 = P15_93982; ({ const Value t219197[] = {L3_93990, Value(0.4), TX(242), Value(0.8)}; invoke(t219196, NM(570), SITE(140259), t219197, uint32_t(4)); }); });
for (Walk t219198(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t219198.next();) { const Value t219199 = listOf(t219198.now()); Value x_94010 = element(t219199, 0.0); Value y_94011 = element(t219199, 1.0);
(void)({ const Value t219200 = P15_93982; ({ const Value t219201[] = {({ const Value t219202[] = {x_94010, y_94011, Value(0.7)}; call(G.ell_4234, undefined, t219202, uint32_t(3)); }), TX(2619)}; invoke(t219200, NM(127), SITE(140260), t219201, uint32_t(2)); }); });
}
Value M7_93991 = TX(11644);
(void)({ const Value t219203 = P15_93982; ({ const Value t219204[] = {M7_93991, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t219203, NM(202), SITE(140261), t219204, uint32_t(2)); }); });
(void)({ const Value t219205 = P15_93982; ({ const Value t219206[] = {M7_93991, Value(0.4), TX(242), Value(0.8)}; invoke(t219205, NM(204), SITE(140262), t219206, uint32_t(4)); }); });
(void)({ const Value t219207 = P15_93982; ({ const Value t219208[] = {TX(11645), TX(242)}; invoke(t219207, NM(127), SITE(140263), t219208, uint32_t(2)); }); });
for (Walk t219209(listed({Value(11.6), Value(14.0)})); t219209.next();) { Value y_94012 = t219209.now();
(void)({ const Value t219210 = P15_93982; ({ const Value t219211[] = {glue({TX(11646), y_94012, TX(11647), add(y_94012, Value(0.3))}), Value(0.3), TX(2603), Value(0.5)}; invoke(t219210, NM(570), SITE(140264), t219211, uint32_t(4)); }); });
}
(void)({ const Value t219212 = P15_93982; ({ const Value t219213[] = {TX(11648), TX(242)}; invoke(t219212, NM(202), SITE(140265), t219213, uint32_t(2)); }); });
(void)({ const Value t219214 = P15_93982; ({ const Value t219215[] = {TX(11649), Value(0.4), TX(2603), Value(0.6)}; invoke(t219214, NM(204), SITE(140266), t219215, uint32_t(4)); }); });
(void)({ const Value t219216 = P15_93982; ({ const Value t219217[] = {TX(11650), TX(387)}; invoke(t219216, NM(127), SITE(140267), t219217, uint32_t(2)); }); });
(void)({ const Value t219218 = P15_93982; ({ const Value t219219[] = {TX(11651), TX(356), Value(0.5)}; invoke(t219218, NM(127), SITE(140268), t219219, uint32_t(3)); }); });
Value G17_93992 = TX(11652);
(void)({ const Value t219220 = P15_93982; ({ const Value t219221[] = {G17_93992, TX(387)}; invoke(t219220, NM(127), SITE(140269), t219221, uint32_t(2)); }); });
(void)({ const Value t219222 = P15_93982; ({ const Value t219223[] = {G17_93992, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(356), Value(0.6)}), listed({Value(0.5), TX(356), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t219222, NM(1869), SITE(140270), t219223, uint32_t(4)); }); });
(void)({ const Value t219224 = P15_93982; ({ const Value t219225[] = {G17_93992, Value(0.35), TX(2576), Value(0.6)}; invoke(t219224, NM(570), SITE(140271), t219225, uint32_t(4)); }); });
return undefined;
}
// dim15 130701
Value f15912(Value d_93993, double y02_93994, double y12_93995, Value s2_93996, Value b_93997, Value P15_93982) { 
return ({ const Value t219226 = P15_93982; const Value t219227 = element(t219226, (truthy(b_93997) ? TX(10932) : TX(290))); ({ const Value t219228[] = {d_93993, Value(y02_93994), Value(y12_93995), ({ const Value t219229 = s2_93996; ({ const Value t219230[] = {Value(function(w15913, "", 1, {}, 2))}; invoke(t219229, NM(16), SITE(140272), t219230, uint32_t(1)); }); })}; call(t219227, t219226, t219228, uint32_t(4)); }); });
}
// dash 133065
Value w16025(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94651 = c[0]; 
(void)({ const Value t223152 = P15_94651; ({ const Value t223153[] = {TX(12430), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t223152, NM(202), SITE(141795), t223153, uint32_t(2)); }); });
(void)({ const Value t223154 = P15_94651; ({ const Value t223155[] = {TX(12431), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.7), TX(242), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t223154, NM(266), SITE(141796), t223155, uint32_t(4)); }); });
(void)({ const Value t223156 = P15_94651; ({ const Value t223157[] = {TX(12432), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t223156, NM(266), SITE(141797), t223157, uint32_t(4)); }); });
Value H6_94652 = TX(12433);
(void)({ const Value t223158 = P15_94651; ({ const Value t223159[] = {H6_94652, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t223158, NM(202), SITE(141798), t223159, uint32_t(2)); }); });
(void)({ const Value t223160 = P15_94651; ({ const Value t223161[] = {TX(12434), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(242), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t223160, NM(266), SITE(141799), t223161, uint32_t(4)); }); });
(void)({ const Value t223162 = P15_94651; ({ const Value t223163[] = {TX(12435), Value(0.35), TX(242), Value(0.9)}; invoke(t223162, NM(204), SITE(141800), t223163, uint32_t(4)); }); });
(void)({ const Value t223164 = P15_94651; ({ const Value t223165[] = {TX(12436), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t223164, NM(202), SITE(141801), t223165, uint32_t(2)); }); });
for (Walk t223166(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t223166.next();) { const Value t223167 = listOf(t223166.now()); Value x_94655 = element(t223167, 0.0); Value w_94656 = element(t223167, 1.0);
{
(void)({ const Value t223168 = P15_94651; ({ const Value t223169[] = {({ const Value t223170[] = {x_94655, Value((-28.0)), add(w_94656, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_4305, undefined, t223170, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t223168, NM(202), SITE(141802), t223169, uint32_t(2)); }); });
(void)({ const Value t223171 = P15_94651; ({ const Value t223172[] = {({ const Value t223173[] = {x_94655, Value((-28.0)), w_94656, Value(13.4), Value(2.6)}; call(G.oct_4305, undefined, t223173, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t223171, NM(202), SITE(141803), t223172, uint32_t(2)); }); });
(void)({ const Value t223174 = P15_94651; ({ const Value t223175[] = {({ const Value t223176[] = {x_94655, Value((-28.0)), w_94656, Value(13.4), Value(2.6)}; call(G.oct_4305, undefined, t223176, uint32_t(5)); }), Value(0.25), TX(242), Value(1.0)}; invoke(t223174, NM(204), SITE(141804), t223175, uint32_t(4)); }); });
}
}
(void)({ const Value t223177 = P15_94651; ({ const Value t223178[] = {({ const Value t223179[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t223179, uint32_t(5)); }), TX(242)}; invoke(t223177, NM(202), SITE(141805), t223178, uint32_t(2)); }); });
(void)({ const Value t223180 = P15_94651; ({ const Value t223181[] = {({ const Value t223182[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t223182, uint32_t(5)); }), TX(242)}; invoke(t223180, NM(202), SITE(141806), t223181, uint32_t(2)); }); });
for (Walk t223183(listed({Value((-26.0)), Value((-30.6))})); t223183.next();) { Value y_94657 = t223183.now();
{
(void)({ const Value t223184 = P15_94651; ({ const Value t223185[] = {({ const Value t223186[] = {Value((-27.0)), y_94657, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t223186, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t223184, NM(204), SITE(141807), t223185, uint32_t(4)); }); });
(void)({ const Value t223187 = P15_94651; ({ const Value t223188[] = {({ const Value t223189[] = {Value((-27.0)), y_94657, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_4235, undefined, t223189, uint32_t(5)); }), Value((num(y_94657) - 1.2)), add(y_94657, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t223187, NM(266), SITE(141808), t223188, uint32_t(4)); }); });
}
}
(void)({ const Value t223190 = P15_94651; ({ const Value t223191[] = {TX(12437), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t223190, NM(202), SITE(141809), t223191, uint32_t(2)); }); });
(void)({ const Value t223192 = P15_94651; ({ const Value t223193[] = {TX(12438), Value(0.25), TX(2603), Value(0.6)}; invoke(t223192, NM(204), SITE(141810), t223193, uint32_t(4)); }); });
Value O2_94653 = TX(12439);
(void)({ const Value t223194 = P15_94651; ({ const Value t223195[] = {O2_94653, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t223194, NM(202), SITE(141811), t223195, uint32_t(2)); }); });
(void)({ const Value t223196 = P15_94651; ({ const Value t223197[] = {O2_94653, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t223196, NM(204), SITE(141812), t223197, uint32_t(4)); }); });
(void)({ const Value t223198[] = {P15_94651, G.ALFA_4304}; call(G.dark4_4297, undefined, t223198, uint32_t(2)); });
(void)({ const Value t223199 = P15_94651; ({ const Value t223200[] = {({ const Value t223201[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_4234, undefined, t223201, uint32_t(3)); }), TX(242)}; invoke(t223199, NM(202), SITE(141813), t223200, uint32_t(2)); }); });
{ double i_94658 = 0.0;
for (; (i_94658 < 7.0); (i_94658 = (i_94658 + 1.0))) {
{
double x_94659 = (27.2 + (i_94658 * 2.7)); bool g_94660 = (i_94658 < 3.0);
(void)({ const Value t223203 = P15_94651; ({ const Value t223204[] = {({ const Value t223205[] = {Value(x_94659), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4235, undefined, t223205, uint32_t(5)); }), (g_94660 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t223203, NM(202), SITE(141814), t223204, uint32_t(2)); }); });
if (g_94660) {
{
(void)({ const Value t223206 = P15_94651; ({ const Value t223207[] = {({ const Value t223208[] = {Value(x_94659), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_4235, undefined, t223208, uint32_t(5)); }), (truthy(i_94658) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t223206, NM(202), SITE(141815), t223207, uint32_t(2)); }); });
(void)({ const Value t223209 = P15_94651; ({ const Value t223210[] = {({ const Value t223211[] = {Value(x_94659), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_4235, undefined, t223211, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t223209, NM(266), SITE(141816), t223210, uint32_t(4)); }); });
}
} else {
(void)({ const Value t223212 = P15_94651; ({ const Value t223213[] = {({ const Value t223214[] = {Value(x_94659), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_4235, undefined, t223214, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t223212, NM(204), SITE(141817), t223213, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t223215 = P15_94651; ({ const Value t223216[] = {TX(12440), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t223215, NM(202), SITE(141818), t223216, uint32_t(2)); }); });
for (Walk t223217(listed({Value(29.0), Value(41.4)})); t223217.next();) { Value x_94661 = t223217.now();
(void)({ const Value t223218[] = {P15_94651, x_94661, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_4261, undefined, t223218, uint32_t(6)); });
}
(void)({ const Value t223219 = P15_94651; ({ const Value t223220[] = {({ const Value t223221[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4235, undefined, t223221, uint32_t(5)); }), TX(242)}; invoke(t223219, NM(202), SITE(141819), t223220, uint32_t(2)); }); });
(void)({ const Value t223222 = P15_94651; ({ const Value t223223[] = {({ const Value t223224[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_4235, undefined, t223224, uint32_t(5)); }), Value(0.3), TX(2603), Value(0.8)}; invoke(t223222, NM(204), SITE(141820), t223223, uint32_t(4)); }); });
(void)({ const Value t223225 = P15_94651; ({ const Value t223226[] = {TX(12441), TX(242), Value(0.18)}; invoke(t223225, NM(202), SITE(141821), t223226, uint32_t(3)); }); });
for (Walk t223227(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t223227.next();) { const Value t223228 = listOf(t223227.now()); Value x_94662 = element(t223228, 0.0); Value y_94663 = element(t223228, 1.0); Value r_94664 = element(t223228, 2.0);
{
(void)({ const Value t223229 = P15_94651; ({ const Value t223230[] = {({ const Value t223231[] = {x_94662, y_94663, add(r_94664, Value(0.7))}; call(G.ell_4234, undefined, t223231, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t223229, NM(202), SITE(141822), t223230, uint32_t(2)); }); });
(void)({ const Value t223232 = P15_94651; ({ const Value t223233[] = {({ const Value t223234[] = {x_94662, y_94663, r_94664}; call(G.ell_4234, undefined, t223234, uint32_t(3)); }), TX(242)}; invoke(t223232, NM(202), SITE(141823), t223233, uint32_t(2)); }); });
{ double k_94665 = (-2.0);
for (; (k_94665 < 3.0); (k_94665 = (k_94665 + 1.0))) {
(void)({ const Value t223236 = P15_94651; ({ const Value t223237[] = {glue({TX(260), Value((num(x_94662) - std::sqrt(({ double t223239 = (num(r_94664) * num(r_94664)); (t223239 - (({ double t223238 = k_94665; (t223238 * k_94665); }) * 1.8)); })))), TX(1), add(y_94663, Value((k_94665 * 1.34))), TX(241), add(x_94662, Value(std::sqrt(({ double t223241 = (num(r_94664) * num(r_94664)); (t223241 - (({ double t223240 = k_94665; (t223240 * k_94665); }) * 1.8)); })))), TX(1), add(y_94663, Value((k_94665 * 1.34)))}), Value(0.4), TX(2603), Value(0.7)}; invoke(t223236, NM(204), SITE(141824), t223237, uint32_t(4)); }); });
} }
(void)({ const Value t223242 = P15_94651; ({ const Value t223243[] = {({ const Value t223244[] = {x_94662, y_94663, Value(1.0)}; call(G.ell_4234, undefined, t223244, uint32_t(3)); }), TX(2603)}; invoke(t223242, NM(202), SITE(141825), t223243, uint32_t(2)); }); });
}
}
Value G17_94654 = TX(12442);
(void)({ const Value t223245 = P15_94651; ({ const Value t223246[] = {G17_94654, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t223245, NM(266), SITE(141826), t223246, uint32_t(4)); }); });
(void)({ const Value t223247 = P15_94651; ({ const Value t223248[] = {G17_94654, Value(0.4), TX(242), Value(0.8)}; invoke(t223247, NM(204), SITE(141827), t223248, uint32_t(4)); }); });
(void)({ const Value t223249 = P15_94651; ({ const Value t223250[] = {({ const Value t223251[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_4235, undefined, t223251, uint32_t(5)); }), TX(242)}; invoke(t223249, NM(202), SITE(141828), t223250, uint32_t(2)); }); });
(void)({ const Value t223252[] = {P15_94651, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_4240, undefined, t223252, uint32_t(5)); });
return undefined;
}
// function 136215
Value w16144(const Call& c) { (void)c;     Value q2_95492 = c[0]; 
return element(q2_95492, 0.0);
}
// draw 136629
Value w16201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95798 = c[0]; Value L3_95799 = c[1]; Value X_95800 = c[2]; 
double y_95801 = (num(L3_95799) - 9.0); Value q2_95802 = ({ const Value t229748[] = {Value((num(L3_95799) - 20.0))}; call(X_95800, undefined, t229748, uint32_t(1)); }); double a2_95803 = (num(q2_95802) * 0.44); double b_95804 = (num(({ const Value t229749[] = {Value(4.0)}; call(X_95800, undefined, t229749, uint32_t(1)); })) * 0.82); double c2_95805 = (num(({ const Value t229750[] = {Value((num(L3_95799) - 36.0))}; call(X_95800, undefined, t229750, uint32_t(1)); })) * 0.84);
(void)f16202(0.0, 0.7, TX(242), 0.85, P15_95798, b_95804, c2_95805, L3_95799, a2_95803, y_95801);
if (truthy(get(get(P15_95798, NM(143), SITE(144042)), NM(409), SITE(144043)))) {
(void)f16202(0.55, 0.3, TX(263), (truthy(({ const Value t229751[] = {P15_95798}; call(G.pale_4356, undefined, t229751, uint32_t(1)); })) ? 0.5 : 0.26), P15_95798, b_95804, c2_95805, L3_95799, a2_95803, y_95801);
}
(void)({ const Value t229752[] = {P15_95798, ({ const Value t229753[] = {Value((b_95804 * 0.7)), Value(0.0), Value((a2_95803 * 1.02)), Value((y_95801 - 3.0)), Value(1.0)}; call(G.between4_4366, undefined, t229753, uint32_t(5)); }), Value(0.0), Value(y_95801), Value(0.06)}; call(G.raise_4358, undefined, t229752, uint32_t(5)); });
(void)({ const Value t229754[] = {P15_95798, ({ const Value t229755[] = {Value((b_95804 * 0.7)), Value(0.0), Value((a2_95803 * 1.02)), Value((y_95801 - 3.0)), Value(1.0)}; call(G.two7_4364, undefined, t229755, uint32_t(5)); }), Value(0.3)}; call(G.fold_4357, undefined, t229754, uint32_t(3)); });
(void)({ const Value t229756[] = {P15_95798, Value(a2_95803), Value((num(q2_95802) * 0.84)), Value((num(L3_95799) - 34.0)), Value((num(L3_95799) - 10.0))}; call(G.lid4_4362, undefined, t229756, uint32_t(5)); });
(void)({ const Value t229757[] = {P15_95798, Value((b_95804 * 0.34)), Value(13.0)}; call(G.jets_4363, undefined, t229757, uint32_t(3)); });
return undefined;
}
// d 136630
Value f16202(double e_95807, double w_95808, Value k_95809, double o_95810, Value P15_95798, double b_95804, double c2_95805, Value L3_95799, double a2_95803, double y_95801) { Globals& G = *now_; 
return ({ const Value t229758 = P15_95798; ({ const Value t229759[] = {glue({TX(260), ({ const Value t229760[] = {Value((b_95804 - e_95807))}; call(G.N5_4351, undefined, t229760, uint32_t(1)); }), TX(6764), ({ const Value t229761[] = {Value(((((b_95804 + c2_95805) / 2.0) + 1.0) - e_95807))}; call(G.N5_4351, undefined, t229761, uint32_t(1)); }), TX(1), ({ const Value t229762[] = {Value((num(L3_95799) * 0.45))}; call(G.N5_4351, undefined, t229762, uint32_t(1)); }), TX(231), ({ const Value t229763[] = {Value((c2_95805 - e_95807))}; call(G.N5_4351, undefined, t229763, uint32_t(1)); }), TX(1), ({ const Value t229764[] = {Value(((num(L3_95799) - 36.0) - e_95807))}; call(G.N5_4351, undefined, t229764, uint32_t(1)); }), TX(241), ({ const Value t229765[] = {Value(((a2_95803 - 1.4) - e_95807))}; call(G.N5_4351, undefined, t229765, uint32_t(1)); }), TX(1), ({ const Value t229766[] = {Value(((num(L3_95799) - 35.0) - e_95807))}; call(G.N5_4351, undefined, t229766, uint32_t(1)); }), TX(241), ({ const Value t229767[] = {Value(((a2_95803 - 2.0) - e_95807))}; call(G.N5_4351, undefined, t229767, uint32_t(1)); }), TX(1), ({ const Value t229768[] = {Value(((y_95801 - 2.0) - e_95807))}; call(G.N5_4351, undefined, t229768, uint32_t(1)); }), TX(261), ({ const Value t229769[] = {Value((a2_95803 * 0.5))}; call(G.N5_4351, undefined, t229769, uint32_t(1)); }), TX(1), ({ const Value t229770[] = {Value((y_95801 - e_95807))}; call(G.N5_4351, undefined, t229770, uint32_t(1)); }), TX(2627), ({ const Value t229771[] = {Value((y_95801 - e_95807))}; call(G.N5_4351, undefined, t229771, uint32_t(1)); })}), Value(w_95808), k_95809, Value(o_95810)}; invoke(t229758, NM(570), SITE(144044), t229759, uint32_t(4)); }); });
}
// draw 136646
Value w16204(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95817 = c[0]; Value L3_95818 = c[1]; Value X_95819 = c[2]; 
(void)({ const Value t229782[] = {P15_95817, L3_95818, X_95819, made(SHAPE(2168), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_4367, undefined, t229782, uint32_t(4)); });
return undefined;
}
// skyJob 137253
Value w16301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96188 = c[0]; 
(void)({ const Value t230476 = made(SHAPE(2192), {get(q2_96188, NM(146), SITE(144585)), ({ const Value t230474 = get(self, NM(347), SITE(144586)); ({ const Value t230475[] = {q2_96188}; invoke(t230474, NM(3306), SITE(144587), t230475, uint32_t(1)); }); })}); set(self, NM(1995), t230476, SITE(144588)); t230476; });
return undefined;
}
// back5 137394
Value f16322(Value k_96223, Value s2_96224) { 
if (!truthy(k_96223)) {
return s2_96224;
}
if (truthy(s2_96224)) {
{
(void)({ const Value t230621 = k_96223; invoke(t230621, NM(3357), SITE(144754), nullptr, uint32_t(0)); });
return s2_96224;
}
}
(void)({ const Value t230623 = ({ const Value t230622 = null; set(k_96223, NM(3360), t230622, SITE(144755)); t230622; }); set(k_96223, NM(3356), t230623, SITE(144756)); t230623; });
(void)({ const Value t230624 = k_96223; ({ const Value t230625[] = {made(SHAPE(2197), {Value(1.0)})}; invoke(t230624, NM(2655), SITE(144757), t230625, uint32_t(1)); }); });
return k_96223;
}
// function 139458
Value w16474(const Call& c) { (void)c;     Value q2_97168 = c[0]; 
return Value((equal(get(q2_97168, NM(57), SITE(146909)), TX(41)) || equal(get(q2_97168, NM(57), SITE(146910)), TX(42))));
}
// function 140648
Value w16585(const Call& c) { Globals& G = *now_; (void)c;   const Value lit7_97692 = c.fn->held_()[0];  Value v2_97785 = c[0]; Value k_97786 = c[1]; 
return Value((num(({ const Value t234978[] = {Value((num(element(lit7_97692, k_97786)) / Jmax(0.04, num(v2_97785)))), Value(0.4), Value(2.5)}; call(G.clamp4_256, undefined, t234978, uint32_t(3)); })) * 0.74));
}
// edge 141323
Value w16666(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_98313 = c[0]; 
Value q2_98314 = get(self, NM(726), SITE(149341)); const Value t236043 = listOf(get(q2_98314, NM(209), SITE(149342))); Value uf_98315 = element(t236043, 0.0); Value vf_98316 = element(t236043, 1.0); const Value t236044 = listOf(get(q2_98314, NM(13), SITE(149343))); Value ut_98317 = element(t236044, 0.0); Value vt_98318 = element(t236044, 1.0); const Value t236046 = listOf(({ const Value t236045 = get(q2_98314, NM(326), SITE(149344)); truthy(t236045) ? t236045 : listed({Value(9.0), Value(12.0)}); })); Value wf_98319 = element(t236046, 0.0); Value wt_98320 = element(t236046, 1.0); double m3_98321 = ({ double t236047 = (num(add(vt_98318, Value(4.0))) - num(vf_98316)); (t236047 / (num(vt_98318) - num(vf_98316))); }); Value up6_98322 = listed({({ Value t236051 = ({ const Value t236048[] = {add(uf_98315, Value((num(wf_98319) / 2.0))), add(ut_98317, Value((num(wt_98320) / 2.0))), Value(m3_98321)}; call(G.mix11_4566, undefined, t236048, uint32_t(3)); }); add(t236051, Value(({ double t236050 = ({ double t236049 = (90.0 - num(vt_98318)); (t236049 * (num(ut_98317) - num(uf_98315))); }); (t236050 / (num(vt_98318) - num(vf_98316))); }))); }), Value(94.0)});
return (equal(kind3_98313, TX(1440)) ? listed({up6_98322, listed({add(uf_98315, Value((num(wf_98319) / 2.0))), vf_98316}), listed({add(uf_98315, Value((num(wf_98319) / 2.0))), Value((-120.0))})}) : ({ Arr* t236052 = array(5); t236052->push(up6_98322); t236052->push(listed({add(uf_98315, Value((num(wf_98319) / 2.0))), vf_98316})); t236052->push(listed({add(uf_98315, Value((num(wf_98319) / 2.0))), ({ const Value t236053 = self; ({ const Value t236054[] = {add(uf_98315, Value((num(wf_98319) / 2.0)))}; invoke(t236053, NM(13), SITE(149345), t236054, uint32_t(1)); }); })})); spread(t236052, ({ const Value t236056 = ({ const Value t236055[] = {get(self, NM(919), SITE(149346))}; call(G.list3_4567, undefined, t236055, uint32_t(1)); }); ({ const Value t236057[] = {Value(function(w16667, "", 1, {uf_98315}, 2))}; invoke(t236056, NM(53), SITE(149347), t236057, uint32_t(1)); }); })); t236052->push(listed({element(({ const Value t236059 = ({ const Value t236058[] = {get(self, NM(919), SITE(149348))}; call(G.list3_4567, undefined, t236058, uint32_t(1)); }); ({ const Value t236060[] = {Value((-1.0))}; invoke(t236059, NM(54), SITE(149349), t236060, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t236052}; }));
}
// door 142298
Value w16747(const Call& c) { (void)c;     Value D10_98633 = c[0]; 
(void)({ const Value t237407 = D10_98633; ({ const Value t237408[] = {({ const Value t237409 = D10_98633; ({ const Value t237410[] = {Value(0.0), Value(60.0)}; invoke(t237409, NM(1205), SITE(150033), t237410, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.6), TX(242), Value(0.34)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t237407, NM(266), SITE(150034), t237408, uint32_t(2)); }); });
Value I2_98634 = TX(13732);
(void)({ const Value t237411 = D10_98633; ({ const Value t237412[] = {I2_98634, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t237411, NM(202), SITE(150035), t237412, uint32_t(2)); }); });
(void)({ const Value t237413 = D10_98633; ({ const Value t237414[] = {I2_98634, listed({listed({Value(0.0), TX(263), Value(0.1)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t237413, NM(266), SITE(150036), t237414, uint32_t(2)); }); });
(void)({ const Value t237415 = D10_98633; ({ const Value t237416[] = {I2_98634, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t237415, NM(48), SITE(150037), t237416, uint32_t(4)); }); });
(void)({ const Value t237417 = D10_98633; ({ const Value t237418[] = {TX(13733), Value(0.5), TX(242), Value(0.7)}; invoke(t237417, NM(204), SITE(150038), t237418, uint32_t(4)); }); });
(void)({ const Value t237419 = D10_98633; ({ const Value t237420[] = {TX(13734), Value(0.5), TX(242), Value(0.5)}; invoke(t237419, NM(204), SITE(150039), t237420, uint32_t(4)); }); });
(void)({ const Value t237421 = D10_98633; ({ const Value t237422[] = {TX(13735), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t237421, NM(204), SITE(150040), t237422, uint32_t(4)); }); });
(void)({ const Value t237423 = D10_98633; ({ const Value t237424[] = {({ const Value t237425 = D10_98633; ({ const Value t237426[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t237425, NM(15), SITE(150041), t237426, uint32_t(3)); }); }), TX(2602), Value(1.0), Value(1.0)}; invoke(t237423, NM(202), SITE(150042), t237424, uint32_t(4)); }); });
(void)({ const Value t237427 = D10_98633; ({ const Value t237428[] = {TX(13736), Value(1.1), TX(2602), Value(1.0), Value(2.0)}; invoke(t237427, NM(204), SITE(150043), t237428, uint32_t(5)); }); });
for (Walk t237429(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t237429.next();) { const Value t237430 = listOf(t237429.now()); Value b_98635 = element(t237430, 0.0); Value h4_98636 = element(t237430, 1.0);
(void)({ const Value t237431 = D10_98633; ({ const Value t237432[] = {({ const Value t237433 = D10_98633; ({ const Value t237434[] = {b_98635, h4_98636, Value(0.55)}; invoke(t237433, NM(15), SITE(150044), t237434, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t237431, NM(202), SITE(150045), t237432, uint32_t(2)); }); });
}
return undefined;
}
// clip 144369
Value w16917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_99324 = c[0]; Value u_99325 = c[1]; 
Value K_99326 = get(p_99324, NM(469), SITE(151527)); Value n3_99327 = lengthOf(K_99326, SITE(151528));
double i_99328 = 0.0;
while ((({ double t239614 = i_99328; (t239614 < (num(n3_99327) - 2.0)); }) && less(get(element(K_99326, (i_99328 + 1.0)), NM(153), SITE(151529)), u_99325, 2))) {
(i_99328 = (i_99328 + 1.0));
}
Value a2_99329 = element(K_99326, i_99328); Value b_99330 = element(K_99326, (i_99328 + 1.0)); double h4_99331 = ({ Value t239615 = get(b_99330, NM(153), SITE(151530)); (num(t239615) - num(get(a2_99329, NM(153), SITE(151531)))); }); Value f3_99332 = ({ const Value t239616[] = {Value(((num(u_99325) - num(get(a2_99329, NM(153), SITE(151532)))) / h4_99331))}; call(G.clamp19_4647, undefined, t239616, uint32_t(1)); }); Value z_99333 = element(K_99326, (i_99328 - 1.0)); Value e_99334 = element(K_99326, (i_99328 + 2.0)); double f22_99335 = (num(f3_99332) * num(f3_99332)); double f32_99336 = (f22_99335 * num(f3_99332));
{ double j_99337 = 0.0;
for (; (j_99337 < 15.0); (j_99337 = (j_99337 + 1.0))) {
{
Value v0_99338 = ({ Value t239618 = get(a2_99329, NM(188), SITE(151533)); element(t239618, j_99337); }); Value v1_99339 = ({ Value t239619 = get(b_99330, NM(188), SITE(151534)); element(t239619, j_99337); }); double d_99340 = ((num(v1_99339) - num(v0_99338)) / h4_99331);
double m0_99341 = 0.0; double m1_99342 = 0.0;
if (truthy(z_99333)) {
{
double q2_99344 = ({ double t239622 = (num(v0_99338) - num(({ Value t239620 = get(z_99333, NM(188), SITE(151535)); element(t239620, j_99337); }))); (t239622 / ({ Value t239621 = get(a2_99329, NM(153), SITE(151536)); (num(t239621) - num(get(z_99333, NM(153), SITE(151537)))); })); });
if (((q2_99344 * d_99340) > 0.0)) {
(void)(m0_99341 = (((2.0 * q2_99344) * d_99340) / (q2_99344 + d_99340)));
}
}
}
if (truthy(e_99334)) {
{
double q2_99345 = ({ double t239625 = (num(({ Value t239623 = get(e_99334, NM(188), SITE(151538)); element(t239623, j_99337); })) - num(v1_99339)); (t239625 / ({ Value t239624 = get(e_99334, NM(153), SITE(151539)); (num(t239624) - num(get(b_99330, NM(153), SITE(151540)))); })); });
if (((q2_99345 * d_99340) > 0.0)) {
(void)(m1_99342 = (((2.0 * q2_99345) * d_99340) / (q2_99345 + d_99340)));
}
}
}
double v_99343 = ({ double t239629 = ({ double t239628 = ({ double t239627 = ((((2.0 * f32_99336) - (3.0 * f22_99335)) + 1.0) * num(v0_99338)); (t239627 + ({ double t239626 = (num(add(Value((f32_99336 - (2.0 * f22_99335))), f3_99332)) * h4_99331); (t239626 * m0_99341); })); }); (t239628 + (((3.0 * f22_99335) - (2.0 * f32_99336)) * num(v1_99339))); }); (t239629 + (((f32_99336 - f22_99335) * h4_99331) * m1_99342)); });
if (({ double t239630 = j_99337; (t239630 < G.N7_4679); })) {
(void)({ Value t239632 = get(self, NM(146), SITE(151541)); ({ const double t239631 = v_99343; put(t239632, Value(j_99337), Value(t239631)); t239631; }); });
} else {
if ((j_99337 == 13.0)) {
(void)({ const Value t239633 = add(get(p_99324, NM(7), SITE(151542)), Value(v_99343)); set(self, NM(7), t239633, SITE(151543)); t239633; });
} else {
(void)({ const double t239634 = v_99343; set(self, NM(801), Value(t239634), SITE(151544)); t239634; });
}
}
}
} }
(void)({ Value t239636 = get(self, NM(146), SITE(151545)); ({ const double t239635 = 0.0; put(t239636, Value(G.N7_4679), Value(t239635)); t239635; }); });
if (truthy(get(p_99324, NM(486), SITE(151546)))) {
(void)({ const Value t239637 = get(self, NM(78), SITE(151547)); ({ const Value t239638[] = {get(self, NM(146), SITE(151548))}; invoke(t239637, NM(200), SITE(151549), t239638, uint32_t(1)); }); });
} else {
(void)({ const Value t239639 = self; ({ const Value t239640[] = {Value((num(u_99325) / 0.25))}; invoke(t239639, NM(427), SITE(151550), t239640, uint32_t(1)); }); });
}
(void)({ const Value t239641 = (less(f3_99332, Value(0.5), 0) ? get(a2_99329, NM(2538), SITE(151551)) : get(b_99330, NM(2538), SITE(151552))); set(self, NM(2538), t239641, SITE(151553)); t239641; });
return undefined;
}
// key3 144396
Value w16918(const Call& c) { Globals& G = *now_; (void)c;     Value t_99346 = c[0]; Value x_99347 = c[1]; Value hip_99348 = c[2]; Value lean5_99349 = c[3]; Value nod_99350 = c[4]; Value L3_99351 = c[5]; Value R5_99352 = c[6]; Value l_99353 = c[7]; Value r_99354 = c[8]; Value face5_99355 = c[9]; Value t239642 = c[10]; if (t239642.undef()) t239642 = Value(1.0); Value layer_99356 = t239642; 
Value v_99357 = ({ const Value t239643[] = {Value(15.0)}; construct(global(NM(540), SITE(151554)), t239643, uint32_t(1)); }); Value a2_99358 = (truthy(({ const Value t239644 = global(NM(175), SITE(151555)); ({ const Value t239645[] = {l_99353}; invoke(t239644, NM(1504), SITE(151556), t239645, uint32_t(1)); }); })) ? l_99353 : element(G.SPOTS_4680, l_99353)); Value b_99359 = (truthy(({ const Value t239646 = global(NM(175), SITE(151557)); ({ const Value t239647[] = {r_99354}; invoke(t239646, NM(1504), SITE(151558), t239647, uint32_t(1)); }); })) ? r_99354 : element(G.SPOTS_4680, r_99354));
(void)({ const Value t239648 = v_99357; ({ const Value t239649[] = {listed({hip_99348, Value((num(lean5_99349) * G.D6_4643)), Value((num(nod_99350) * G.D6_4643)), element(L3_99351, 0.0), element(L3_99351, 1.0), Value(({ Value t239651 = ({ const Value t239650 = element(L3_99351, 2.0); truthy(t239650) ? t239650 : Value(0.0); }); (num(t239651) * G.D6_4643); })), element(R5_99352, 0.0), element(R5_99352, 1.0), Value(({ Value t239653 = ({ const Value t239652 = element(R5_99352, 2.0); truthy(t239652) ? t239652 : Value(0.0); }); (num(t239653) * G.D6_4643); })), element(a2_99358, 0.0), element(a2_99358, 1.0), element(b_99359, 0.0), element(b_99359, 1.0), x_99347, Value((num(face5_99355) * G.D6_4643))})}; invoke(t239648, NM(200), SITE(151559), t239649, uint32_t(1)); }); });
return made(SHAPE(2257), {t_99346, v_99357, layer_99356});
}
// flatDrop 144730
Value w16933(const Call& c) { Globals& G = *now_; (void)c;     Value i_99401 = c[0]; Value at15_99402 = c[1]; 
Value w_99403 = ({ Value t239690 = get(element(G.ART_971, i_99401), NM(588), SITE(151576)); element(t239690, (truthy(at15_99402) ? (num(lengthOf(get(element(G.ART_971, i_99401), NM(588), SITE(151577)), SITE(151578))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t239691 = get(w_99403, NM(158), SITE(151579)); (num(t239691) - num(get(w_99403, NM(227), SITE(151580)))); }) - 0.045)));
}
// playing 144833
Value w16940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_99415 = get(self, NM(2173), SITE(151752));
return Value((!!truthy(get(self, NM(449), SITE(151753))) && (((less(lengthOf(get(self, NM(161), SITE(151754)), SITE(151755)), Value(0.0), 1) || !!truthy(get(self, NM(2748), SITE(151756)))) || (!!truthy(get(self, NM(2060), SITE(151757))) && less(get(get(self, NM(2060), SITE(151758)), NM(153), SITE(151759)), Value(3.0), 0))) || (!!truthy(w_99415) && less(get(w_99415, NM(1486), SITE(151760)), Value((-45.0)), 1)))));
}
// hit 144956
Value w16949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_99472 = c[0]; 
if (truthy(({ const Value t240022 = get(self, NM(76), SITE(151945)); !truthy(t240022) ? t240022 : Value((std::fabs(({ Value t240021 = get(self, NM(76), SITE(151946)); (num(t240021) - num(get(self, NM(716), SITE(151947)))); })) < 6.0)); }))) {
(void)({ const Value t240023 = get(self, NM(76), SITE(151948)); set(self, NM(716), t240023, SITE(151949)); t240023; });
}
bool bike2_99473 = equal(get(self, NM(57), SITE(151950)), TX(1555));
(void)({ const Value t240026 = ({ Obj* t240024 = object(7); copyInto(t240024, ({ const Value t240025[] = {kmh_99472, get(self, NM(57), SITE(151951))}; call(G.blow_3868, undefined, t240025, uint32_t(2)); })); t240024->put(NM(2974), Value(0.0)); t240024->put(NM(137), listed({call(G.bi_3855, undefined, nullptr, uint32_t(0)), call(G.bi_3855, undefined, nullptr, uint32_t(0)), call(G.bi_3855, undefined, nullptr, uint32_t(0)), call(G.bi_3855, undefined, nullptr, uint32_t(0)), call(G.bi_3855, undefined, nullptr, uint32_t(0)), call(G.bi_3855, undefined, nullptr, uint32_t(0))})); t240024->put(NM(3031), Value(false)); t240024->put(NM(919), Value(false)); t240024->put(NM(109), Value((-1.0))); t240024->put(NM(572), Value((bike2_99473 || equal(get(self, NM(57), SITE(151952)), TX(3958))))); Value{t240024}; }); set(self, NM(2060), t240026, SITE(151953)); t240026; });
if (truthy(({ const bool t240027 = bike2_99473; !t240027 ? Value(t240027) : get(get(self, NM(2060), SITE(151954)), NM(2026), SITE(151955)); }))) {
(void)({ const Value t240028 = self; invoke(t240028, NM(3556), SITE(151956), nullptr, uint32_t(0)); });
}
return undefined;
}
// busy 147610
Value w17146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2067), SITE(155618)), NM(1067), SITE(155619));
}
// side 148803
Value w17276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t245899 = c[0]; if (t245899.undef()) t245899 = ({ const Value t245900 = get(self, NM(113), SITE(157346)); ({ const Value t245901[] = {TX(14085)}; invoke(t245900, NM(2437), SITE(157347), t245901, uint32_t(1)); }); }); Value el2_101388 = t245899; Value t245902 = c[1]; if (t245902.undef()) t245902 = get(self, NM(141), SITE(157348)); Value i_101389 = t245902; 
Value p_101390 = ({ const Value t245903 = el2_101388; !truthy(t245903) ? t245903 : f5114(el2_101388, i_101389, made(SHAPE(2335), {Value(50.0), Value(true), Value(function(w17277, "again", 0, {self}, 2))})); });
if (!truthy(p_101390)) {
return undefined;
}
const Value t245904 = p_101390; needObject(t245904); Value x_101391 = get(t245904, NM(7), SITE(157349)); Value k_101392 = get(t245904, NM(164), SITE(157350)); Value w_101393 = get(t245904, NM(4), SITE(157351)); Value h4_101394 = get(t245904, NM(203), SITE(157352)); Value a2_101395 = get(t245904, NM(126), SITE(157353)); Value q2_101396 = get(t245904, NM(726), SITE(157354)); Value l_101397 = get(t245904, NM(204), SITE(157355)); double x02_101398 = ({ double t245905 = ((num(w_101393) - ((num(q2_101396) - num(l_101397)) * num(k_101392))) / 2.0); (t245905 - (num(l_101397) * num(k_101392))); }); double y_101399 = (num(h4_101394) - 19.0); bool ft_101400 = less(get(G.U_21, NM(164), SITE(157356)), Value(1.0), 0);
(void)({ const Value t245906 = get(G.C_30, NM(1539), SITE(157357)); set(x_101391, NM(179), t245906, SITE(157358)); t245906; });
double A3_101402 = (x02_101398 + (num(get(element(get(a2_101395, NM(588), SITE(157359)), 0.0), NM(7), SITE(157360))) * num(k_101392))); double B13_101403 = (x02_101398 + (num(get(({ Value t245907 = get(a2_101395, NM(588), SITE(157361)); element(t245907, (num(lengthOf(get(a2_101395, NM(588), SITE(157362)), SITE(157363))) - 1.0)); }), NM(7), SITE(157364))) * num(k_101392)));
(void)({ const double t245908 = 1.0; set(x_101391, NM(183), Value(t245908), SITE(157365)); t245908; });
if ((B13_101403 > A3_101402)) {
{
(void)({ const Value t245909 = x_101391; invoke(t245909, NM(180), SITE(157366), nullptr, uint32_t(0)); });
for (Walk t245910(listed({Value(A3_101402), Value(B13_101403)})); t245910.next();) { Value p2_101408 = t245910.now();
{
(void)({ const Value t245911 = x_101391; ({ const Value t245912[] = {p2_101408, Value((y_101399 + 3.0))}; invoke(t245911, NM(187), SITE(157367), t245912, uint32_t(2)); }); });
(void)({ const Value t245913 = x_101391; ({ const Value t245914[] = {p2_101408, Value((y_101399 + 14.0))}; invoke(t245913, NM(186), SITE(157368), t245914, uint32_t(2)); }); });
}
}
(void)({ const Value t245915 = x_101391; ({ const Value t245916[] = {Value(A3_101402), Value((y_101399 + 9.0))}; invoke(t245915, NM(187), SITE(157369), t245916, uint32_t(2)); }); });
(void)({ const Value t245917 = x_101391; ({ const Value t245918[] = {Value(B13_101403), Value((y_101399 + 9.0))}; invoke(t245917, NM(186), SITE(157370), t245918, uint32_t(2)); }); });
(void)({ const Value t245919 = x_101391; invoke(t245919, NM(184), SITE(157371), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245921 = ({ const Value t245920[] = {Value(12.0)}; call(G.F_31, undefined, t245920, uint32_t(1)); }); set(x_101391, NM(26), t245921, SITE(157372)); t245921; });
(void)({ const Value t245922 = TX(11); set(x_101391, NM(31), t245922, SITE(157373)); t245922; });
Value s2_101404 = f17278(({ const Value t245926 = ({ const Value t245923[] = {i_101389}; call(G.base8_4758, undefined, t245923, uint32_t(1)); }); truthy(t245926) ? t245926 : Value(std::fabs(({ Value t245925 = get(({ Value t245924 = get(a2_101395, NM(588), SITE(157374)); element(t245924, (num(lengthOf(get(a2_101395, NM(588), SITE(157375)), SITE(157376))) - 1.0)); }), NM(7), SITE(157377)); (num(t245925) - num(get(element(get(a2_101395, NM(588), SITE(157378)), 0.0), NM(7), SITE(157379)))); }))); }), ft_101400); Value tw_101405 = add(get(({ const Value t245927 = x_101391; ({ const Value t245928[] = {s2_101404}; invoke(t245927, NM(28), SITE(157380), t245928, uint32_t(1)); }); }), NM(29), SITE(157381)), Value(10.0));
if ((B13_101403 > A3_101402)) {
{
(void)({ const Value t245929 = x_101391; ({ const Value t245930[] = {Value((((A3_101402 + B13_101403) / 2.0) - (num(tw_101405) / 2.0))), Value((y_101399 + 2.0)), tw_101405, Value(15.0)}; invoke(t245929, NM(1835), SITE(157382), t245930, uint32_t(4)); }); });
(void)({ const Value t245931 = get(G.C_30, NM(280), SITE(157383)); set(x_101391, NM(27), t245931, SITE(157384)); t245931; });
(void)({ const Value t245932 = x_101391; ({ const Value t245933[] = {s2_101404, Value(((A3_101402 + B13_101403) / 2.0)), Value((y_101399 + 13.0))}; invoke(t245932, NM(33), SITE(157385), t245933, uint32_t(3)); }); });
}
}
(void)({ const Value t245934 = get(G.C_30, NM(280), SITE(157386)); set(x_101391, NM(27), t245934, SITE(157387)); t245934; });
(void)({ const Value t245935 = TX(9); set(x_101391, NM(31), t245935, SITE(157388)); t245935; });
(void)({ const Value t245936 = x_101391; ({ const Value t245937[] = {glue({f17278(({ const Value t245939 = ({ const Value t245938[] = {i_101389}; call(G.long_4757, undefined, t245938, uint32_t(1)); }); truthy(t245939) ? t245939 : lengthOf(a2_101395, SITE(157389)); }), ft_101400), TX(14086)}), Value((num(w_101393) - 4.0)), Value(12.0)}; invoke(t245936, NM(33), SITE(157390), t245937, uint32_t(3)); }); });
(void)({ const Value t245940 = TX(13); set(x_101391, NM(31), t245940, SITE(157391)); t245940; });
Value c2_101406 = element(get(get(self, NM(3636), SITE(157392)), NM(1431), SITE(157393)), i_101389);
if (truthy(get(c2_101406, NM(422), SITE(157394)))) {
(void)({ const Value t245941 = x_101391; ({ const Value t245942[] = {get(c2_101406, NM(422), SITE(157395)), Value(4.0), Value(12.0)}; invoke(t245941, NM(33), SITE(157396), t245942, uint32_t(3)); }); });
}
return undefined;
}
// alarmed 149489
Value w17324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246484 = get(self, NM(577), SITE(157903)); ({ const Value t246483 = ({ Value t246482 = add(get(self, NM(153), SITE(157901)), Value(4.0)); add(t246482, Value((3.0 * num(({ const Value t246481 = self; invoke(t246481, NM(1305), SITE(157902), nullptr, uint32_t(0)); }))))); }); set(t246484, NM(3722), t246483, SITE(157904)); t246483; }); });
(void)({ const double t246485 = 0.0; set(get(self, NM(577), SITE(157905)), NM(3723), Value(t246485), SITE(157906)); t246485; });
return undefined;
}
// function 150276
Value w17520(const Call& c) { Globals& G = *now_; (void)c;     Value e_101918 = c[0]; 
return Value((({ Value t248383 = ({ Value t248381 = ({ const Value t248378 = e_101918; ({ const Value t248379[] = {TX(8377)}; invoke(t248378, NM(54), SITE(159395), t248379, uint32_t(1)); }); }); add(t248381, ({ const Value t248380[] = {e_101918, TX(8327)}; call(G.at13_4830, undefined, t248380, uint32_t(2)); })); }); (num(t248383) * num(({ Value t248382 = get(e_101918, NM(293), SITE(159396)); add(t248382, Value((0.5 * num(get(e_101918, NM(3774), SITE(159397)))))); }))); }) * 0.35));
}
// function 150343
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value e_101980 = c[0]; 
return Value(({ double t248916 = ({ Value t248913 = ({ const Value t248910 = e_101980; ({ const Value t248911[] = {TX(214), TX(3405)}; invoke(t248910, NM(54), SITE(159625), t248911, uint32_t(2)); }); }); (num(t248913) * num(({ const Value t248912[] = {e_101980, Value(18.6), Value(21.0)}; call(G.hours_4831, undefined, t248912, uint32_t(3)); }))); }); (t248916 * num(({ const Value t248914 = e_101980; ({ const Value t248915[] = {Value(186.0), Value(236.0)}; invoke(t248914, NM(422), SITE(159626), t248915, uint32_t(2)); }); }))); }));
}
// function 150530
Value w17707(const Call& c) { (void)c;     Value e_102113 = c[0]; 
return Value((({ Value t249592 = ({ const Value t249588 = e_102113; ({ const Value t249589[] = {TX(214), TX(1882), TX(8137)}; invoke(t249588, NM(54), SITE(159979), t249589, uint32_t(3)); }); }); (num(t249592) * num(({ const Value t249590 = e_102113; ({ const Value t249591[] = {Value((-1.0)), Value(4.0)}; invoke(t249590, NM(405), SITE(159980), t249591, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150576
Value w17749(const Call& c) { (void)c;     Value e_102155 = c[0]; 
return Value((({ Value t249870 = ({ Value t249867 = ({ Value t249866 = get(e_102155, NM(352), SITE(160135)); add(t249866, Value((0.5 * num(get(e_102155, NM(3774), SITE(160136)))))); }); add(t249867, Value((0.5 * num(get(e_102155, NM(3773), SITE(160137)))))); }); (num(t249870) * num(({ const Value t249868 = e_102155; ({ const Value t249869[] = {TX(14151)}; invoke(t249868, NM(54), SITE(160138), t249869, uint32_t(1)); }); }))); }) * 0.8));
}
// play 151321
Value w17867(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102520 = c[0]; 
return ({ const Value t251359 = self; ({ const Value t251360[] = {q2_102520}; invoke(t251359, NM(237), SITE(161468), t251360, uint32_t(1)); }); });
}
// C6 151535
Value w17893(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102638 = c[0]; Value w_102639 = c[1]; Value t251848 = c[2]; if (t251848.undef()) t251848 = Value((-9.0)); Value d_102640 = t251848; Value t251849 = c[3]; if (t251849.undef()) t251849 = Value(object()); Value o_102641 = t251849; 
return ({ const Value t251850 = self; ({ const Value t251851[] = {k_102638, w_102639, d_102640, ({ Obj* t251852 = object(3); t251852->put(NM(2171), TX(238)); t251852->put(NM(896), Value((-0.15))); copyInto(t251852, o_102641); Value{t251852}; })}; invoke(t251850, NM(3732), SITE(161900), t251851, uint32_t(4)); }); });
}
// function 152917
Value w18083(const Call& c) { (void)c;     Value c2_103302 = c[0]; 
return get(c2_103302, NM(50), SITE(163821));
}
// function 153676
Value w18158(const Call& c) { (void)c;     Value q2_103647 = c[0]; 
return Value(less(element(q2_103647, 0.0), Value(300.0), 1));
}
// step 154249
Value w18189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103871 = c[0]; Value t255708 = c[1]; if (t255708.undef()) t255708 = Value(object()); const Value t255709 = t255708; needObject(t255709); Value t255710 = get(t255709, NM(1205), SITE(165277)); if (t255710.undef()) t255710 = Value(true); Value strip5_103872 = t255710; Value t255711 = get(t255709, NM(1847), SITE(165278)); if (t255711.undef()) t255711 = Value(false); Value race_103873 = t255711; Value t255712 = get(t255709, NM(2387), SITE(165279)); if (t255712.undef()) t255712 = null; Value send2_103874 = t255712; Value t255713 = get(t255709, NM(1819), SITE(165280)); if (t255713.undef()) t255713 = Value(0.0); Value pos_103875 = t255713; Value t255714 = get(t255709, NM(188), SITE(165281)); if (t255714.undef()) t255714 = Value(0.0); Value v_103876 = t255714; 
(void)({ const Value t255715 = strip5_103872; set(self, NM(1205), t255715, SITE(165282)); t255715; });
(void)({ const Value t255716 = pos_103875; set(self, NM(54), t255716, SITE(165283)); t255716; });
(void)({ const Value t255717 = v_103876; set(self, NM(1045), t255717, SITE(165284)); t255717; });
Value T5_103877 = get(self, NM(3629), SITE(165285));
(void)({ const Value t255718 = T5_103877; invoke(t255718, NM(399), SITE(165286), nullptr, uint32_t(0)); });
Value w_103878 = get(T5_103877, NM(150), SITE(165287));
(void)({ const Value t255719 = self; const Value t255721 = get(t255719, NM(154), SITE(165288)); const Value t255722 = add(t255721, dt_103871); set(t255719, NM(154), t255722, SITE(165289)); t255722; });
(void)({ const Value t255723 = dt_103871; set(self, NM(2478), t255723, SITE(165290)); t255723; });
Value rate_103879 = ({ Value t255724 = get(get(T5_103877, NM(200), SITE(165291)), NM(512), SITE(165292)); f1851(w_103878, t255724, get(T5_103877, NM(133), SITE(165293))); });
(void)({ const Value t255726 = ({ const Value t255725[] = {get(T5_103877, NM(133), SITE(165294)), rate_103879, dt_103871}; call(G.clock2_812, undefined, t255725, uint32_t(3)); }); set(T5_103877, NM(133), t255726, SITE(165295)); t255726; });
if ((!equal(get(self, NM(150), SITE(165296)), w_103878) || (std::fabs(({ Value t255727 = get(self, NM(131), SITE(165297)); (num(t255727) - num(get(T5_103877, NM(1819), SITE(165298)))); })) > 500.0))) {
{
(void)({ const Value t255728 = w_103878; set(self, NM(150), t255728, SITE(165299)); t255728; });
(void)({ const Value t255729 = get(T5_103877, NM(1819), SITE(165300)); set(self, NM(131), t255729, SITE(165301)); t255729; });
(void)({ const Value t255732 = ({ const Value t255730 = self; ({ const Value t255731[] = {w_103878, get(T5_103877, NM(1819), SITE(165302))}; invoke(t255730, NM(2974), SITE(165303), t255731, uint32_t(2)); }); }); set(self, NM(78), t255732, SITE(165304)); t255732; });
(void)({ const Value t255735 = ({ const Value t255733 = self; ({ const Value t255734[] = {w_103878}; invoke(t255733, NM(399), SITE(165305), t255734, uint32_t(1)); }); }); set(self, NM(573), t255735, SITE(165306)); t255735; });
(void)({ const Value t255737 = ({ const Value t255736[] = {get(self, NM(573), SITE(165307))}; construct(G.View_1755, t255736, uint32_t(1)); }); set(self, NM(348), t255737, SITE(165308)); t255737; });
(void)({ const Value t255740 = ({ const Value t255738[] = {({ const Value t255739[] = {w_103878}; call(G.siteOf_3693, undefined, t255739, uint32_t(1)); }), Value(Jround(num(get(self, NM(78), SITE(165309)))))}; construct(G.Cast_3885, t255738, uint32_t(2)); }); set(self, NM(586), t255740, SITE(165310)); t255740; });
}
}
Value o_103880 = ({ const Value t255741 = get(T5_103877, NM(2315), SITE(165311)); ({ const Value t255742[] = {dt_103871, made(SHAPE(2453), {get(self, NM(78), SITE(165312)), Value(0.0), get(T5_103877, NM(133), SITE(165313)), rate_103879})}; invoke(t255741, NM(424), SITE(165314), t255742, uint32_t(2)); }); });
(void)({ const Value t255747 = ({ const bool t255746 = !truthy(get(self, NM(2206), SITE(165315))); !t255746 ? Value(t255746) : ({ const bool t255745 = !!truthy(race_103873); t255745 ? Value(t255745) : ({ const Value t255743 = G.FAIR_4922; ({ const Value t255744[] = {get(get(T5_103877, NM(2315), SITE(165316)), NM(2962), SITE(165317))}; invoke(t255743, NM(306), SITE(165318), t255744, uint32_t(1)); }); }); }); }); set(self, NM(1198), t255747, SITE(165319)); t255747; });
Value h4_103881 = ({ const Value t255749 = ({ Obj* t255748 = object(4); copyInto(t255748, o_103880); t255748->put(NM(42), Value(0.0)); t255748->put(NM(418), Value(0.0)); t255748->put(NM(482), null); Value{t255748}; }); set(self, NM(151), t255749, SITE(165320)); t255749; });
if (truthy(get(self, NM(1198), SITE(165321)))) {
{
(void)({ const double t255764 = ({ const double t255763 = ({ const double t255762 = ({ const double t255761 = ({ const double t255760 = ({ const double t255759 = ({ const double t255758 = ({ const double t255757 = ({ const double t255756 = ({ const double t255755 = ({ const double t255754 = ({ const double t255753 = ({ const double t255752 = ({ const double t255751 = ({ const double t255750 = 0.0; set(h4_103881, NM(479), Value(t255750), SITE(165322)); t255750; }); set(h4_103881, NM(821), Value(t255751), SITE(165323)); t255751; }); set(h4_103881, NM(2959), Value(t255752), SITE(165324)); t255752; }); set(h4_103881, NM(1307), Value(t255753), SITE(165325)); t255753; }); set(h4_103881, NM(282), Value(t255754), SITE(165326)); t255754; }); set(h4_103881, NM(1727), Value(t255755), SITE(165327)); t255755; }); set(h4_103881, NM(539), Value(t255756), SITE(165328)); t255756; }); set(h4_103881, NM(520), Value(t255757), SITE(165329)); t255757; }); set(h4_103881, NM(1934), Value(t255758), SITE(165330)); t255758; }); set(h4_103881, NM(1217), Value(t255759), SITE(165331)); t255759; }); set(h4_103881, NM(1382), Value(t255760), SITE(165332)); t255760; }); set(h4_103881, NM(1201), Value(t255761), SITE(165333)); t255761; }); set(h4_103881, NM(210), Value(t255762), SITE(165334)); t255762; }); set(h4_103881, NM(1291), Value(t255763), SITE(165335)); t255763; }); set(h4_103881, NM(134), Value(t255764), SITE(165336)); t255764; });
(void)({ const double t255765 = Jmin(num(get(h4_103881, NM(1184), SITE(165337))), 0.25); set(h4_103881, NM(1184), Value(t255765), SITE(165338)); t255765; });
(void)({ const double t255767 = Jmin(num(({ const Value t255766 = get(h4_103881, NM(1216), SITE(165339)); truthy(t255766) ? t255766 : Value(0.0); })), 0.25); set(h4_103881, NM(1216), Value(t255767), SITE(165340)); t255767; });
(void)({ const Value t255769 = ({ const Value t255768[] = {get(h4_103881, NM(302), SITE(165341)), Value((-4.0)), Value(4.0)}; call(G.clamp4_256, undefined, t255768, uint32_t(3)); }); set(h4_103881, NM(302), t255769, SITE(165342)); t255769; });
(void)({ const double t255770 = 0.0; set(h4_103881, NM(115), Value(t255770), SITE(165343)); t255770; });
(void)({ const double t255771 = Jmin(num(get(h4_103881, NM(345), SITE(165344))), 4.0); set(h4_103881, NM(345), Value(t255771), SITE(165345)); t255771; });
(void)({ const double t255772 = 0.0; set(h4_103881, NM(1292), Value(t255772), SITE(165346)); t255772; });
(void)({ const double t255773 = Jmax(num(get(h4_103881, NM(205), SITE(165347))), 2500.0); set(h4_103881, NM(205), Value(t255773), SITE(165348)); t255773; });
}
}
if (truthy(get(self, NM(2206), SITE(165349)))) {
{
(void)({ const double t255774 = Jmin(Jmax(num(get(h4_103881, NM(134), SITE(165350))), 0.16), 0.3); set(h4_103881, NM(134), Value(t255774), SITE(165351)); t255774; });
(void)({ const double t255787 = ({ const double t255786 = ({ const double t255785 = ({ const double t255784 = ({ const double t255783 = ({ const double t255782 = ({ const double t255781 = ({ const double t255780 = ({ const double t255779 = ({ const double t255778 = ({ const double t255777 = ({ const double t255776 = ({ const double t255775 = 0.0; set(h4_103881, NM(1727), Value(t255775), SITE(165352)); t255775; }); set(h4_103881, NM(1292), Value(t255776), SITE(165353)); t255776; }); set(h4_103881, NM(115), Value(t255777), SITE(165354)); t255777; }); set(h4_103881, NM(479), Value(t255778), SITE(165355)); t255778; }); set(h4_103881, NM(2959), Value(t255779), SITE(165356)); t255779; }); set(h4_103881, NM(1307), Value(t255780), SITE(165357)); t255780; }); set(h4_103881, NM(282), Value(t255781), SITE(165358)); t255781; }); set(h4_103881, NM(1217), Value(t255782), SITE(165359)); t255782; }); set(h4_103881, NM(1382), Value(t255783), SITE(165360)); t255783; }); set(h4_103881, NM(1201), Value(t255784), SITE(165361)); t255784; }); set(h4_103881, NM(210), Value(t255785), SITE(165362)); t255785; }); set(h4_103881, NM(1291), Value(t255786), SITE(165363)); t255786; }); set(h4_103881, NM(1036), Value(t255787), SITE(165364)); t255787; });
(void)({ const double t255789 = ({ const double t255788 = G.FILM_4792; set(h4_103881, NM(539), Value(t255788), SITE(165365)); t255788; }); set(h4_103881, NM(1934), Value(t255789), SITE(165366)); t255789; });
(void)({ const double t255790 = 0.85; set(h4_103881, NM(520), Value(t255790), SITE(165367)); t255790; });
(void)({ const Value t255792 = ({ const Value t255791[] = {get(h4_103881, NM(302), SITE(165368)), Value((-4.0)), Value(4.0)}; call(G.clamp4_256, undefined, t255791, uint32_t(3)); }); set(h4_103881, NM(302), t255792, SITE(165369)); t255792; });
(void)({ const double t255793 = Jmin(num(get(h4_103881, NM(345), SITE(165370))), 4.0); set(h4_103881, NM(345), Value(t255793), SITE(165371)); t255793; });
(void)({ const double t255794 = Jmax(num(get(h4_103881, NM(205), SITE(165372))), 2500.0); set(h4_103881, NM(205), Value(t255794), SITE(165373)); t255794; });
}
}
if (truthy(({ const Value t255795 = strip5_103872; !truthy(t255795) ? t255795 : get(self, NM(3883), SITE(165374)); }))) {
{
(void)({ const bool t255796 = true; set(self, NM(1198), Value(t255796), SITE(165375)); t255796; });
for (Walk t255797(listed({TX(7108), TX(14322), TX(7109), TX(1831), TX(1844), TX(14323), TX(14324), TX(1153), TX(14325), TX(4687), TX(2673), TX(2217), TX(14326), TX(1691), TX(1702), TX(212), TX(1678), TX(14327), TX(3043), TX(251), TX(14328), TX(14329), TX(14330), TX(14331), TX(1546), TX(1829), TX(39)})); t255797.next();) { Value k_103883 = t255797.now();
if (truthy(element(h4_103881, k_103883))) {
(void)({ const double t255798 = 0.0; put(h4_103881, k_103883, Value(t255798)); t255798; });
}
}
(void)({ const double t255799 = 17.0; set(h4_103881, NM(135), Value(t255799), SITE(165376)); t255799; });
(void)({ const double t255800 = 900.0; set(h4_103881, NM(205), Value(t255800), SITE(165377)); t255800; });
(void)({ const double t255801 = 0.1; set(h4_103881, NM(393), Value(t255801), SITE(165378)); t255801; });
(void)({ const double t255802 = 1.0; set(h4_103881, NM(207), Value(t255802), SITE(165379)); t255802; });
(void)({ const double t255803 = 1.0; set(h4_103881, NM(279), Value(t255803), SITE(165380)); t255803; });
}
}
double aim2_103882 = ({ Value t255814 = ({ const Value t255804[] = {Value(({ double t255811 = ({ double t255809 = ({ double t255808 = ({ double t255807 = (1.0 - (0.75 * num(({ const Value t255805[] = {get(h4_103881, NM(134), SITE(165381)), Value(0.05), Value(0.8)}; call(G.ease_259, undefined, t255805, uint32_t(3)); })))); (t255807 - (0.5 * num(({ const Value t255806[] = {get(h4_103881, NM(1217), SITE(165382)), Value(0.1), Value(0.8)}; call(G.ease_259, undefined, t255806, uint32_t(3)); })))); }); (t255808 - (0.4 * num(get(h4_103881, NM(1291), SITE(165383))))); }); (t255809 - (0.5 * num(get(h4_103881, NM(210), SITE(165384))))); }); (t255811 - (0.35 * num(({ const Value t255810[] = {Value((-num(get(h4_103881, NM(135), SITE(165385))))), Value(0.0), Value(10.0)}; call(G.ease_259, undefined, t255810, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t255804, uint32_t(1)); }); (num(t255814) * num(({ const Value t255812[] = {Value(1.0), Value(0.8), ({ const Value t255813[] = {get(h4_103881, NM(1184), SITE(165386)), Value(0.3), Value(0.9)}; call(G.ease_259, undefined, t255813, uint32_t(3)); })}; call(G.mix3_257, undefined, t255812, uint32_t(3)); }))); });
(void)({ const Value t255815 = self; const Value t255817 = get(t255815, NM(2904), SITE(165387)); const Value t255818 = add(t255817, Value(({ double t255819 = (Jmax(0.05, aim2_103882) - num(get(self, NM(2904), SITE(165388)))); (t255819 * (1.0 - std::exp(((-num(dt_103871)) / 20.0)))); }))); set(t255815, NM(2904), t255818, SITE(165389)); t255818; });
if (truthy(({ const Value t255824 = send2_103874; !truthy(t255824) ? t255824 : Value((Jmod(({ const Value t255820 = self; const double t255822 = num(get(t255820, NM(146), SITE(165390))); const double t255823 = (t255822 + 1.0); set(t255820, NM(146), Value(t255823), SITE(165391)); t255822; }), 10.0) == 0.0)); }))) {
(void)({ const Value t255825 = self; ({ const Value t255826[] = {send2_103874, strip5_103872}; invoke(t255825, NM(2190), SITE(165392), t255826, uint32_t(2)); }); });
}
return h4_103881;
}
// clouds 154517
Value w18231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_104023 = c[0]; 
const Value t256218 = K_104023; needObject(t256218); Value c2_104024 = get(t256218, NM(160), SITE(165756)); Value box10_104025 = get(t256218, NM(113), SITE(165757)); Value right_104026 = get(t256218, NM(327), SITE(165758)); Value L3_104027 = get(t256218, NM(192), SITE(165759)); Value yh_104028 = get(t256218, NM(776), SITE(165760)); Value here3_104029 = get(t256218, NM(151), SITE(165761)); double H6_104030 = (num(yh_104028) - num(get(box10_104025, NM(8), SITE(165762)))); double n3_104031 = 9.0; Value body3_104032 = ({ const Value t256219[] = {({ const Value t256220[] = {get(L3_104027, NM(303), SITE(165763)), get(L3_104027, NM(13), SITE(165764)), Value(0.35)}; call(G.mixc2_1897, undefined, t256220, uint32_t(3)); }), G.WHITE32_4920, Value((0.3 * num(get(L3_104027, NM(293), SITE(165765)))))}; call(G.mixc2_1897, undefined, t256219, uint32_t(3)); }); double a2_104033 = ({ double t256223 = (0.55 * num(({ const Value t256221[] = {get(here3_104029, NM(207), SITE(165766)), Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t256221, uint32_t(3)); }))); (t256223 * (1.0 - (0.6 * num(({ const Value t256222[] = {get(here3_104029, NM(207), SITE(165767)), Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t256222, uint32_t(3)); }))))); });
if ((a2_104033 < 0.02)) {
return undefined;
}
{ double i_104034 = 0.0;
for (; (i_104034 < n3_104031); (i_104034 = (i_104034 + 1.0))) {
{
if (({ Value t256226 = ({ const Value t256225[] = {Value(5.0), Value(31.0), Value(i_104034)}; call(G.hash_260, undefined, t256225, uint32_t(3)); }); less(t256226, add(Value(0.25), get(here3_104029, NM(207), SITE(165768))), 1); })) {
continue;
}
double G17_104035 = (num(get(box10_104025, NM(4), SITE(165769))) * 1.9); double sp_104036 = (0.4 + (0.6 * num(({ const Value t256227[] = {Value(5.0), Value(32.0), Value(i_104034)}; call(G.hash_260, undefined, t256227, uint32_t(3)); })))); Value x_104037 = ({ double t256236 = ({ double t256235 = Jmod((Jmod(({ double t256234 = ({ double t256233 = (num(({ const Value t256228[] = {Value(5.0), Value(33.0), Value(i_104034)}; call(G.hash_260, undefined, t256228, uint32_t(3)); })) * G17_104035); (t256233 + (num(({ const Value t256231 = ({ const Value t256230 = self; Value t256229 = get(t256230, NM(1070), SITE(165770)); if (!truthy(t256229)) { t256229 = construct(G.Gone_399, nullptr, uint32_t(0)); set(t256230, NM(1070), t256229, SITE(165771)); } t256229; }); ({ const Value t256232[] = {TX(1597), Value((num(get(here3_104029, NM(345), SITE(165772))) * 0.5))}; invoke(t256231, NM(391), SITE(165773), t256232, uint32_t(2)); }); })) * sp_104036)); }); (t256234 - ((num(get(K_104023, NM(78), SITE(165774))) * 0.02) * sp_104036)); }), G17_104035) + G17_104035), G17_104035); (t256235 - (num(get(box10_104025, NM(4), SITE(165775))) * 0.45)); }); add(Value(t256236), get(box10_104025, NM(7), SITE(165776))); }); Value y_104038 = ({ Value t256238 = get(box10_104025, NM(8), SITE(165777)); add(t256238, Value((H6_104030 * (0.12 + (0.6 * num(({ const Value t256237[] = {Value(5.0), Value(34.0), Value(i_104034)}; call(G.hash_260, undefined, t256237, uint32_t(3)); }))))))); }); double r_104039 = ({ Value t256240 = get(box10_104025, NM(4), SITE(165778)); (num(t256240) * (0.09 + (0.13 * num(({ const Value t256239[] = {Value(5.0), Value(35.0), Value(i_104034)}; call(G.hash_260, undefined, t256239, uint32_t(3)); }))))); });
{ double e_104040 = 0.0;
for (; (e_104040 < 5.0); (e_104040 = (e_104040 + 1.0))) {
{
Value q2_104041 = ({ const Value t256242[] = {Value(i_104034), Value(36.0), Value(e_104040)}; call(G.hash_260, undefined, t256242, uint32_t(3)); });
(void)({ Value t256243 = add(x_104037, Value((((e_104040 - 2.0) * r_104039) * 0.5))); double t256244 = (num(y_104038) - ((r_104039 * 0.1) * num(q2_104041))); double t256245 = (r_104039 * (0.45 + (0.4 * num(q2_104041)))); double t256246 = (r_104039 * (0.1 + (0.1 * num(q2_104041)))); f1856(c2_104024, t256243, Value(t256244), Value(t256245), Value(t256246), body3_104032, Value((a2_104033 * (0.5 + (0.4 * num(q2_104041)))))); });
}
} }
}
} }
(void)({ right_104026; undefined; });
return undefined;
}
// past 155326
Value w18326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_104625 = c[0]; Value v_104626 = c[1]; Value dt_104627 = c[2]; Value d_104628 = c[3]; Value len2_104629 = c[4]; Value things21_104630 = c[5]; Value kind3_104631 = c[6]; 
double pump_104632 = 0.0;
if (equal(kind3_104631, TX(41))) {
{
(void)(pump_104632 = 99.0);
{ double q2_104634 = 0.0;
for (; ({ double t257490 = q2_104634; less(Value(t257490), get(G.STOP_813, NM(1022), SITE(166881)), 0); }); (q2_104634 = (q2_104634 + 1.0))) {
{
double e_104635 = (num(({ const Value t257491[] = {made(SHAPE(457), {Value((num(s2_104625) - num(d_104628)))}), Value(q2_104634)}; call(G.dockAt_819, undefined, t257491, uint32_t(2)); })) - num(s2_104625));
if (((e_104635 > (-0.6)) && (e_104635 < pump_104632))) {
(void)(pump_104632 = e_104635);
}
}
} }
}
} else {
(void)(pump_104632 = (-9.0));
}
Value x_104633 = ({ const Value t257492 = get(self, NM(2307), SITE(166882)); ({ const Value t257493[] = {made(SHAPE(2474), {s2_104625, v_104626, dt_104627, len2_104629, d_104628, (truthy(get(self, NM(458), SITE(166883))) ? things21_104630 : Value(array())), Value(pump_104632), get(self, NM(458), SITE(166884))})}; invoke(t257492, NM(424), SITE(166885), t257493, uint32_t(1)); }); });
(void)({ const Value t257496 = ({ Value t257495 = get(self, NM(119), SITE(166886)); add(t257495, Value((num(x_104633) * num(({ const Value t257494[] = {d_104628}; call(G.beside_1351, undefined, t257494, uint32_t(1)); }))))); }); set(self, NM(706), t257496, SITE(166887)); t257496; });
return undefined;
}
// warm 156049
Value w18383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3630), SITE(167820)))) {
(void)({ const Value t258348 = ({ const Value t258346 = global(NM(3029), SITE(167821)); ({ const Value t258347[] = {G.ride_exports_4419}; invoke(t258346, NM(3030), SITE(167822), t258347, uint32_t(1)); }); }); ({ const Value t258349[] = {Value(function(w18384, "", 1, {self}, 2)), Value(function(w18385, "", 0, {}, 2))}; invoke(t258348, NM(1255), SITE(167823), t258349, uint32_t(2)); }); });
}
return undefined;
}
// function 156064
Value w18389(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_104845 = c[0]; 
(void)({ const Value t258370 = global(NM(2352), SITE(167844)); ({ const Value t258371[] = {TX(13909), get(e_104845, NM(2667), SITE(167845))}; invoke(t258370, NM(32), SITE(167846), t258371, uint32_t(2)); }); });
(void)({ const Value t258372 = null; set(self, NM(2766), t258372, SITE(167847)); t258372; });
(void)({ const Value t258373 = TX(13912); set(self, NM(3630), t258373, SITE(167848)); t258373; });
return undefined;
}
// need3 156793
Value f18468(Box* L3_105241, Value x_105038) { 
return ({ const Value t259906 = L3_105241->v; ({ const Value t259907[] = {Value(function(w18469, "", 2, {x_105038}, 2)), Value((-7.0))}; invoke(t259906, NM(470), SITE(169748), t259907, uint32_t(2)); }); });
}
// square 157186
Value w18503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105368 = c[0]; Value o_105369 = c[1]; 
Value B13_105370 = get(self, NM(1082), SITE(169956)); Value Q6_105371 = get(c2_105368, NM(726), SITE(169957)); Value px3_105372 = get(c2_105368, NM(1881), SITE(169958)); Value S37_105373 = get(c2_105368, NM(1139), SITE(169959));
(void)({ const Value t260156 = B13_105370; ({ const Value t260157[] = {Value(0.0)}; invoke(t260156, NM(182), SITE(169960), t260157, uint32_t(1)); }); });
(void)({ const Value t260158 = c2_105368; const Value t260160 = get(t260158, NM(1235), SITE(169961)); const Value t260161 = add(t260160, ({ const Value t260162 = self; ({ const Value t260163[] = {({ const Value t260164 = self; ({ const Value t260165[] = {get(c2_105368, NM(3957), SITE(169962))}; invoke(t260164, NM(1294), SITE(169963), t260165, uint32_t(1)); }); })}; invoke(t260162, NM(596), SITE(169964), t260163, uint32_t(1)); }); })); set(t260158, NM(1235), t260161, SITE(169965)); t260161; });
(void)({ const double t260167 = ({ Value t260166 = get(c2_105368, NM(1235), SITE(169966)); (num(t260166) * num(element(Q6_105371, 0.0))); }); put(B13_105370, Value(0.0), Value(t260167)); t260167; });
double last4_105374 = 0.0;
{ double k_105375 = 1.0;
for (; (k_105375 < 64.0); (k_105375 = (k_105375 + 1.0))) {
{
Value v_105376 = ({ const Value t260169 = self; ({ const Value t260170[] = {get(c2_105368, NM(2946), SITE(169967))}; invoke(t260169, NM(1294), SITE(169968), t260170, uint32_t(1)); }); }); double r_105377 = double(i32(num(v_105376)) >> (u32(4.0) & 31)); double s2_105378 = double(i32(num(v_105376)) & i32(15.0));
if (!truthy(s2_105378)) {
{
if ((r_105377 < 15.0)) {
break;
}
(void)(k_105375 = (k_105375 + 15.0));
continue;
}
}
(void)(k_105375 = (k_105375 + r_105377));
Value z_105379 = ({ Value t260171 = G.ZIG_4983; element(t260171, double(i32(k_105375) & i32(63.0))); });
(void)({ const double t260175 = ({ Value t260174 = ({ const Value t260172 = self; ({ const Value t260173[] = {Value(s2_105378)}; invoke(t260172, NM(596), SITE(169969), t260173, uint32_t(1)); }); }); (num(t260174) * num(element(Q6_105371, z_105379))); }); put(B13_105370, z_105379, Value(t260175)); t260175; });
(void)(last4_105374 = k_105375);
}
} }
if (!truthy(last4_105374)) {
{
double v_105380 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_105370, 0.0), Value(128.0))))));
{ double y_105381 = 0.0;
for (; (y_105381 < 8.0); (y_105381 = (y_105381 + 1.0))) {
{ double x_105382 = 0.0;
for (; (x_105382 < 8.0); (x_105382 = (x_105382 + 1.0))) {
(void)({ const double t260179 = v_105380; put(px3_105372, ({ Value t260178 = add(o_105369, Value((y_105381 * num(S37_105373)))); add(t260178, Value(x_105382)); }), Value(t260179)); t260179; });
} }
} }
return undefined;
}
}
{ double i_105383 = 0.0;
for (; (i_105383 < 8.0); (i_105383 = (i_105383 + 1.0))) {
(void)({ const Value t260181 = self; ({ const Value t260182[] = {B13_105370, Value(i_105383), Value(8.0)}; invoke(t260181, NM(71), SITE(169970), t260182, uint32_t(3)); }); });
} }
{ double y_105384 = 0.0;
for (; (y_105384 < 8.0); (y_105384 = (y_105384 + 1.0))) {
{
(void)({ const Value t260184 = self; ({ const Value t260185[] = {B13_105370, Value((y_105384 * 8.0)), Value(1.0)}; invoke(t260184, NM(71), SITE(169971), t260185, uint32_t(3)); }); });
{ double x_105385 = 0.0;
for (; (x_105385 < 8.0); (x_105385 = (x_105385 + 1.0))) {
(void)({ Value t260190 = ({ Value t260188 = add(o_105369, Value((y_105384 * num(S37_105373)))); add(t260188, Value(x_105385)); }); ({ const double t260189 = Jmax(0.0, Jmin(255.0, Jround(num(add(element(B13_105370, ({ double t260187 = (y_105384 * 8.0); (t260187 + x_105385); })), Value(128.0)))))); put(px3_105372, t260190, Value(t260189)); t260189; }); });
} }
}
} }
return undefined;
}
// yearDay 158347
Value w18618(const Call& c) { (void)c;     Value week2_105841 = c[0]; Value t261401 = c[1]; if (t261401.undef()) t261401 = Value(0.0); Value plus2_105842 = t261401; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t261402 = week2_105841; truthy(t261402) ? t261402 : Value(1.0); })) - 1.0))))), plus2_105842);
}
// function 158359
Value w18624(const Call& c) { (void)c;     Value n3_105850 = c[0]; Value x_105851 = c[1]; 
return add(n3_105850, get(x_105851, NM(2036), SITE(171042)));
}
// ask 158869
Value w18634(const Call& c) { (void)c;      
return listed({TX(14588), listed({listed({TX(9), TX(14589), TX(14590)}), listed({TX(14591), TX(14592), TX(14593)})})});
}
// act 159093
Value w18702(const Call& c) { (void)c;     Value x_105922 = c[0]; 
(void)({ const double t261440 = 1.0; set(get(x_105922, NM(202), SITE(171115)), NM(1985), Value(t261440), SITE(171116)); t261440; });
return undefined;
}
// then 159230
Value w18744(const Call& c) { (void)c;     Value x_105959 = c[0]; Value k_105960 = c[1]; 
return (equal(k_105960, TX(13850)) ? listed({listed({TX(2526), TX(15048), TX(212)})}) : listed({listed({TX(2526), TX(15049), TX(15050)})}));
}
// then 159274
Value w18760(const Call& c) { (void)c;     Value x_105970 = c[0]; Value k_105971 = c[1]; 
return (equal(k_105971, TX(3029)) ? listed({listed({TX(327), TX(15027)}), listed({TX(2), TX(15016)}), listed({TX(2528), TX(14939), TX(14757)}), listed({TX(2528), TX(15017), TX(14757)})}) : listed({listed({TX(2528), TX(15078), TX(6500)}), listed({TX(2), TX(15079)})}));
}
// function 159739
Value w18900(const Call& c) { (void)c;     Value x_106112 = c[0]; 
return Value(less(get(x_106112, NM(2076), SITE(171412)), Value(3.0), 1));
}
// over20 160332
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value i_106270 = c[0]; Value dist_106271 = c[1]; Value ground5_106272 = c[2]; 
return (truthy(({ const Value t261828 = ({ const Value t261824 = ground5_106272; !truthy(t261824) ? t261824 : Value(!equal(ground5_106272, TX(3750))); }); !truthy(t261828) ? t261828 : ({ Value t261826; t261826 = ({ const Value t261827 = element(G.T4_5075, i_106270); if (t261827.none()) goto L261825; get(t261827, NM(1124), SITE(171560)); }); L261825: t261826; }); })) ? ({ const Value t261822[] = {get(element(G.T4_5075, i_106270), NM(1124), SITE(171559)), (equal(ground5_106272, TX(14325)) ? TX(39) : ground5_106272), element(G.METRES_5158, dist_106271), made(SHAPE(2544), {(less(i_106270, Value(0.0), 0) ? ({ const Value t261823[] = {i_106270}; call(G.bodyOf_119, undefined, t261823, uint32_t(1)); }) : i_106270), Value(equal(ground5_106272, TX(14325)))})}; call(G.longer_7330, undefined, t261822, uint32_t(4)); }) : Value(1.0));
}
// text 160915
Value w19119(const Call& c) { (void)c;      
return TX(15620);
}
// title 160920
Value w19137(const Call& c) { (void)c;      
return TX(15630);
}
// function 161124
Value w19195(const Call& c) { (void)c;   const Value f3_106564 = c.fn->held_()[0];  Value y_106566 = c[0]; 
return Value(equal(get(y_106566, NM(202), SITE(172034)), f3_106564));
}
// function 163086
Value w19410(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107092 = c[0]; 
return ({ const Value t264483[] = {c3_107092}; call(G.winterCar_5298, undefined, t264483, uint32_t(1)); });
}
// function 163156
Value w19460(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107178 = c.fn->held_()[0];  Value k_107181 = c[0]; 
return ({ const Value t264924 = ({ const Value t264921[] = {k_107181}; call(G.forNew_5152, undefined, t264921, uint32_t(1)); }); !truthy(t264924) ? t264924 : Value(({ Value t264923 = get(element(G.CARS4_5070, k_107181), NM(2026), SITE(174242)); less(t264923, ({ const Value t264922[] = {s2_107178}; call(G.tier_5229, undefined, t264922, uint32_t(1)); }), 2); })); });
}
// lose 163218
Value w19494(const Call& c) { (void)c;     Value s2_107240 = c[0]; Value n3_107241 = c[1]; 
(void)({ Value t265152 = get(s2_107240, NM(2062), SITE(174505)); ({ const Value t265151 = ({ const Value t265149 = ({ const Value t265148 = get(get(s2_107240, NM(2062), SITE(174502)), NM(1399), SITE(174503)); truthy(t265148) ? t265148 : Value(array()); }); ({ const Value t265150[] = {Value(function(w19495, "", 1, {n3_107241}, 2))}; invoke(t265149, NM(53), SITE(174504), t265150, uint32_t(1)); }); }); set(t265152, NM(1399), t265151, SITE(174506)); t265151; }); });
return undefined;
}
// h2 163228
Value w19507(const Call& c) { (void)c;     Value s2_107257 = c[0]; 
return ({ const Value t265173 = Value(toStr(({ const Value t265172 = s2_107257; !t265172.none() ? t265172 : TX(2); }))); ({ const Value t265174[] = {regex(TX(13962), "g"), Value(function(w19508, "", 1, {}, 2))}; invoke(t265173, NM(1573), SITE(174517), t265174, uint32_t(2)); }); });
}
// lands 163293
Value w19520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(lengthOf(G.LANDS8_5329, SITE(174636))) ? ({ const Value t265276 = G.LANDS8_5329; ({ const Value t265277[] = {Value(function(w19521, "", 1, {}, 2))}; invoke(t265276, NM(16), SITE(174635), t265277, uint32_t(1)); }); }) : listed({TX(36)}));
}
// backs2 164737
Value w19680(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107713 = c[0]; Value b_107714 = c[1]; 
Value l_107715 = Value(array());
{ Value q2_107716 = a2_107713;
for (; less(add(q2_107716, Value(0.3)), b_107714, 2); (void)(q2_107716 = ({ Value t266438 = q2_107716; add(t266438, Value(G.TICK2_5377)); }))) {
(void)({ const Value t266440 = l_107715; ({ const Value t266441[] = {q2_107716}; invoke(t266440, NM(2), SITE(175972), t266441, uint32_t(1)); }); });
} }
return l_107715;
}
// strokes2 164742
Value w19681(const Call& c) { Globals& G = *now_; (void)c;     Value a2_107717 = c[0]; Value b_107718 = c[1]; 
Value l_107719 = Value(array());
{ double q2_107720 = (M_PI / 18.0);
for (; ({ double t266444 = q2_107720; (t266444 < (num(b_107718) - 0.25)); }); (void)(q2_107720 = ({ double t266442 = q2_107720; (t266442 + G.TICK2_5377); }))) {
if (less(Value(q2_107720), a2_107717, 3)) {
(void)({ const Value t266445 = l_107719; ({ const Value t266446[] = {Value(q2_107720)}; invoke(t266445, NM(2), SITE(175973), t266446, uint32_t(1)); }); });
}
} }
return l_107719;
}
// cat 164814
Value w19709(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_5432;
}
// function 165601
Value w19798(const Call& c) { (void)c;     Value c2_107958 = c[0]; 
return ({ const Value t267069 = c2_107958; ({ const Value t267070[] = {TX(4018), Value(function(w19799, "", 1, {c2_107958}, 2))}; invoke(t267069, NM(2286), SITE(176360), t267070, uint32_t(2)); }); });
}
// function 165608
Value w19803(const Call& c) { (void)c;   const Value c2_107962 = c.fn->held_()[0];  Value p_107964 = c[0]; 
(void)({ const Value t267081 = p_107964; ({ const Value t267082[] = {Value(0.02), Value(0.0), Value(function(w19804, "", 1, {}, 2))}; invoke(t267081, NM(458), SITE(176383), t267082, uint32_t(3)); }); });
{ double n3_107966 = 0.0;
for (; (n3_107966 < 3.0); (n3_107966 = (n3_107966 + 1.0))) {
{
Value f3_107967 = ({ Value t267084 = get(c2_107962, NM(153), SITE(176384)); f61(t267084, 0.3, n3_107966, Value(3.0), undefined); });
(void)({ const Value t267085 = p_107964; ({ const Value t267086[] = {Value((0.02 + (0.02 * std::sin(({ double t267087 = (num(get(c2_107962, NM(153), SITE(176385))) * 1.6); (t267087 + (n3_107966 * 2.0)); }))))), Value((0.11 + (num(f3_107967) * 0.3))), Value((0.025 + (num(f3_107967) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_107967) * M_PI))))}; invoke(t267085, NM(240), SITE(176386), t267086, uint32_t(5)); }); });
}
} }
return undefined;
}
// things 166045
Value w19919(const Call& c) { Globals& G = *now_; (void)c;      
return G.things19_5529;
}
// mixc16 166074
Value w19938(const Call& c) { (void)c;     Value a2_108199 = c[0]; Value b_108200 = c[1]; Value u_108201 = c[2]; 
return ({ const Value t267661 = a2_108199; ({ const Value t267662[] = {Value(function(w19939, "", 2, {b_108200, u_108201}, 2))}; invoke(t267661, NM(16), SITE(176830), t267662, uint32_t(1)); }); });
}
// function 166538
Value w19968(const Call& c) { (void)c;   const Value u_108285 = c.fn->held_()[0]; const Value c2_108283 = c.fn->held_()[1]; Box* n3_108284 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_108286 = c[0]; 
return ({ const Value t267874 = p_108286; ({ const Value t267875[] = {Value(({ double t267877 = (num(u_108285) * 0.5); (t267877 + (0.05 * std::sin(num(({ Value t267876 = get(c2_108283, NM(153), SITE(177046)); add(t267876, Value((num(n3_108284->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_108285) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_108285))))}; invoke(t267874, NM(240), SITE(177047), t267875, uint32_t(5)); }); });
}
// function 166644
Value w19989(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108330 = c.fn->held_()[0]; const Value s2_108331 = c.fn->held_()[1];  Value p2_108333 = c[0]; 
(void)({ const Value t267973 = p2_108333; ({ const Value t267974[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t267975 = p2_108333; ({ const Value t267976[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3774)}), listed({Value(0.3), TX(16636)}), listed({Value(1.0), TX(5545)})}; invoke(t267975, NM(266), SITE(177123), t267976, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t267973, NM(158), SITE(177124), t267974, uint32_t(7)); }); });
(void)({ const Value t267977 = p2_108333; ({ const Value t267978[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(16637), TX(16638), Value(0.01)}; invoke(t267977, NM(158), SITE(177125), t267978, uint32_t(7)); }); });
(void)({ const Value t267979 = p2_108333; ({ const Value t267980[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(16639), TX(4222), Value(0.008)}; invoke(t267979, NM(158), SITE(177126), t267980, uint32_t(7)); }); });
(void)({ const Value t267981 = p2_108333; ({ const Value t267982[] = {Value(0.49), Value(0.765), Value(0.033), TX(16639)}; invoke(t267981, NM(143), SITE(177127), t267982, uint32_t(4)); }); });
(void)({ const Value t267983 = p2_108333; ({ const Value t267984[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_108330) * (truthy(get(s2_108331, NM(1629), SITE(177128))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_108330) * (truthy(get(s2_108331, NM(1629), SITE(177129))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_5493, Value(0.008)}; invoke(t267983, NM(204), SITE(177130), t267984, uint32_t(3)); }); });
(void)({ const Value t267985 = p2_108333; ({ const Value t267986[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_108331, NM(1629), SITE(177131))) ? TX(7283) : TX(16640)), Value(0.0)}; invoke(t267985, NM(143), SITE(177132), t267986, uint32_t(5)); }); });
(void)({ const Value t267987 = p2_108333; ({ const Value t267988[] = {Value(0.3), Value(0.38), Value(0.22), TX(1747)}; invoke(t267987, NM(143), SITE(177133), t267988, uint32_t(4)); }); });
(void)({ const Value t267989 = p2_108333; ({ const Value t267990[] = {Value(0.3), Value(0.38), Value(0.175), TX(16641)}; invoke(t267989, NM(143), SITE(177134), t267990, uint32_t(4)); }); });
(void)({ const Value t267991 = get(p2_108333, NM(7), SITE(177135)); invoke(t267991, NM(35), SITE(177136), nullptr, uint32_t(0)); });
(void)({ const Value t267992 = get(p2_108333, NM(7), SITE(177137)); invoke(t267992, NM(180), SITE(177138), nullptr, uint32_t(0)); });
(void)({ const Value t267993 = get(p2_108333, NM(7), SITE(177139)); ({ const Value t267994[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU73_5489}; invoke(t267993, NM(196), SITE(177140), t267994, uint32_t(5)); }); });
(void)({ const Value t267995 = get(p2_108333, NM(7), SITE(177141)); invoke(t267995, NM(317), SITE(177142), nullptr, uint32_t(0)); });
if (truthy(get(s2_108331, NM(1629), SITE(177143)))) {
(void)({ const Value t267996 = p2_108333; ({ const Value t267997[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_108330) * 5.0))))), TX(16642), Value(0.0)}; invoke(t267996, NM(158), SITE(177144), t267997, uint32_t(6)); }); });
}
double a2_108334 = (truthy(get(s2_108331, NM(1629), SITE(177145))) ? (num(t_108330) * 5.4) : 0.6);
for (Walk t267998(listed({listed({Value(0.0), TX(3903)}), listed({Value(1.0), TX(4288)}), listed({Value(2.0), TX(4340)}), listed({Value(3.0), TX(4286)})})); t267998.next();) { const Value t267999 = listOf(t267998.now()); Value n3_108335 = element(t267999, 0.0); Value c2_108336 = element(t267999, 1.0);
(void)({ const Value t268000 = p2_108333; ({ const Value t268001[] = {Value((0.3 + (0.1 * std::cos((a2_108334 + (num(n3_108335) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_108334 + (num(n3_108335) * 1.6)))))), Value(0.07), Value(0.045), c2_108336, Value(0.0)}; invoke(t268000, NM(247), SITE(177146), t268001, uint32_t(6)); }); });
}
if (truthy(get(s2_108331, NM(2248), SITE(177147)))) {
(void)({ const Value t268002 = p2_108333; ({ const Value t268003[] = {Value((0.3 + (0.1 * std::cos((a2_108334 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_108334 + 3.0))))), Value(function(w19990, "", 1, {}, 2)), Value(a2_108334)}; invoke(t268002, NM(458), SITE(177148), t268003, uint32_t(4)); }); });
}
(void)({ const Value t268004 = get(p2_108333, NM(7), SITE(177149)); invoke(t268004, NM(40), SITE(177150), nullptr, uint32_t(0)); });
(void)({ const Value t268005 = p2_108333; ({ const Value t268006[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1793), Value(0.016)}; invoke(t268005, NM(196), SITE(177151), t268006, uint32_t(7)); }); });
(void)({ const Value t268007 = p2_108333; ({ const Value t268008[] = {TX(16643), Value(0.3), Value(0.06), Value(0.035), TX(4192)}; invoke(t268007, NM(153), SITE(177152), t268008, uint32_t(5)); }); });
return undefined;
}
// function 167442
Value w20074(const Call& c) { (void)c;     Value p2_108556 = c[0]; 
for (Walk t268684(listed({Value((-0.12)), Value(0.12)})); t268684.next();) { Value a2_108557 = t268684.now();
(void)({ const Value t268685 = p2_108556; ({ const Value t268686[] = {listed({listed({Value((-1.05)), a2_108557}), listed({Value(1.05), a2_108557})}), TX(4374), Value(0.03)}; invoke(t268685, NM(285), SITE(177611), t268686, uint32_t(3)); }); });
}
{ double n3_108558 = 0.0;
for (; (n3_108558 < 8.0); (n3_108558 = (n3_108558 + 1.0))) {
(void)({ const Value t268688 = p2_108556; ({ const Value t268689[] = {Value(((-0.9) + (n3_108558 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1783)}; invoke(t268688, NM(158), SITE(177612), t268689, uint32_t(5)); }); });
} }
return undefined;
}
// function 167449
Value w20075(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108559 = c[0]; 
const Value t268690 = c2_108559; needObject(t268690); Value P15_108560 = get(t268690, NM(794), SITE(177613)); Value w_108561 = ({ const Value t268691[] = {TX(2952), get(P15_108560, NM(476), SITE(177614)), made(SHAPE(935), {made(SHAPE(502), {Value(1.0)})})}; construct(G.Way2_5384, t268691, uint32_t(3)); }); double x_108562 = (num(get(P15_108560, NM(1629), SITE(177615))) - 0.62);
(void)({ const Value t268696 = ({ const Value t268694 = ({ const Value t268692 = w_108561; ({ const Value t268693[] = {TX(70), Value(3.0)}; invoke(t268692, NM(1066), SITE(177616), t268693, uint32_t(2)); }); }); ({ const Value t268695[] = {Value(x_108562), Value(1.3)}; invoke(t268694, NM(1062), SITE(177617), t268695, uint32_t(2)); }); }); ({ const Value t268697[] = {Value(1.0)}; invoke(t268696, NM(801), SITE(177618), t268697, uint32_t(1)); }); });
Value t0_108563 = get(w_108561, NM(153), SITE(177619));
(void)({ const Value t268706 = ({ const Value t268704 = ({ const Value t268702 = ({ const Value t268700 = ({ const Value t268698 = w_108561; ({ const Value t268699[] = {TX(1478), Value(2.4)}; invoke(t268698, NM(1066), SITE(177620), t268699, uint32_t(2)); }); }); ({ const Value t268701[] = {TX(1086), Value(1.8)}; invoke(t268700, NM(1066), SITE(177621), t268701, uint32_t(2)); }); }); ({ const Value t268703[] = {TX(800), Value(1.2)}; invoke(t268702, NM(1066), SITE(177622), t268703, uint32_t(2)); }); }); ({ const Value t268705[] = {get(P15_108560, NM(476), SITE(177623)), Value(1.1)}; invoke(t268704, NM(1062), SITE(177624), t268705, uint32_t(2)); }); }); invoke(t268706, NM(76), SITE(177625), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108561, NM(153), SITE(177626)), Value(array()), listed({listed({Value(0.0), TX(4253), Value(0.0), Value(0.85), add(t0_108563, Value(0.4))}), listed({add(t0_108563, Value(0.4)), TX(1316), Value((-3.0)), Value(0.85)})}), Value(function(w20076, "at", 1, {w_108561, t0_108563}, 2))});
}
// function 167547
Value w20113(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167923
Value w20162(const Call& c) { (void)c;     Value c2_108770 = c[0]; 
const Value t269378 = c2_108770; needObject(t269378); Value V5_108771 = get(t269378, NM(561), SITE(178042)); Value P15_108772 = get(t269378, NM(794), SITE(178043));
{ Box* n3_108773 = box(Value(0.0));
for (bool t269379 = false;; t269379 = true) { if (t269379) { n3_108773 = box(n3_108773->v); (n3_108773->v = Value((num(n3_108773->v) + 1.0)));
 } if (!less(n3_108773->v, Value(7.0), 0)) break;
{
Value a2_108774 = ({ Value t269381 = ({ Value t269380 = add(get(P15_108772, NM(12), SITE(178044)), Value(0.5)); add(t269380, Value((num(n3_108773->v) * 1.05))); }); add(t269381, Value((0.2 * std::sin((num(n3_108773->v) * 7.0))))); }); double j_108775 = (truthy(({ const Value t269382 = get(get(c2_108770, NM(78), SITE(178045)), NM(122), SITE(178046)); !truthy(t269382) ? t269382 : Value(Jmod(num(n3_108773->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t269383 = get(c2_108770, NM(254), SITE(178047)); ({ const Value t269384[] = {({ const Value t269385 = c2_108770; ({ const Value t269386[] = {a2_108774}; invoke(t269385, NM(114), SITE(178048), t269386, uint32_t(1)); }); }), Value(({ Value t269389 = get(V5_108771, NM(119), SITE(178049)); (num(t269389) - ({ double t269388 = (0.62 + (0.05 * std::sin(num(({ double t269387 = (num(get(c2_108770, NM(153), SITE(178050))) * 2.0); add(Value(t269387), n3_108773->v); }))))); (t269388 * num(get(V5_108771, NM(164), SITE(178051)))); })); })), Value(function(w20163, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108773), 0)}, 2))}; invoke(t269383, NM(54), SITE(178052), t269384, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 168093
Value w20199(const Call& c) { (void)c;   const Value out10_108896 = c.fn->held_()[0]; const Value z_108894 = c.fn->held_()[1];  Value t_108901 = c[0]; 
return made(SHAPE(1072), {listed({({ const Value t269688 = out10_108896; ({ const Value t269689[] = {t_108901}; invoke(t269688, NM(54), SITE(178208), t269689, uint32_t(1)); }); }), ({ const Value t269690 = z_108894; ({ const Value t269691[] = {t_108901}; invoke(t269690, NM(54), SITE(178209), t269691, uint32_t(1)); }); })})});
}
// function 169255
Value w20266(const Call& c) { Globals& G = *now_; (void)c;     Value t_109085 = c[0]; 
return Value((num(t_109085) - G.HALF8_5616));
}
// at 169667
Value w20312(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109178 = c.fn->held_()[0]; const Value x02_109176 = c.fn->held_()[1]; const Value x12_109177 = c.fn->held_()[2];  Value t_109179 = c[0]; 
bool back5_109180 = less(t_109179, Value((num(get(w_109178, NM(153), SITE(178527))) - 3.4)), 1); Value u_109181 = (back5_109180 ? Value((1.0 - num(({ const Value t270153[] = {Value((((num(t_109179) - num(get(w_109178, NM(153), SITE(178528)))) + 3.4) / 1.2))}; call(G.clamp43_5624, undefined, t270153, uint32_t(1)); })))) : ({ const Value t270154[] = {Value(((num(t_109179) - 0.8) / 1.2))}; call(G.clamp43_5624, undefined, t270154, uint32_t(1)); })); Value x_109182 = ({ const Value t270155[] = {add(x02_109176, Value(0.2)), x12_109177, u_109181}; call(G.mix28_5625, undefined, t270155, uint32_t(3)); }); bool sit2_109183 = (!back5_109180 && less(t_109179, Value(2.0), 1));
return made(SHAPE(2708), {({ const Value t270156 = w_109178; ({ const Value t270157[] = {t_109179}; invoke(t270156, NM(54), SITE(178529), t270157, uint32_t(1)); }); }), made(SHAPE(2709), {Value(1.0)}), listed({Value(function(w20313, "", 1, {x_109182, t_109179, Value(sit2_109183), u_109181, Value(back5_109180)}, 2))})});
}
// function 169805
Value w20352(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109299 = c[0]; 
const Value t270457 = c2_109299; needObject(t270457); Value P15_109300 = get(t270457, NM(794), SITE(178781)); Value w_109301 = ({ const Value t270458[] = {TX(2958), get(P15_109300, NM(476), SITE(178782))}; construct(G.Way2_5384, t270458, uint32_t(2)); });
(void)({ const Value t270467 = ({ const Value t270465 = ({ const Value t270463 = ({ const Value t270461 = ({ const Value t270459 = w_109301; ({ const Value t270460[] = {Value((-1.0))}; invoke(t270459, NM(801), SITE(178783), t270460, uint32_t(1)); }); }); ({ const Value t270462[] = {TX(70), Value(3.0)}; invoke(t270461, NM(1066), SITE(178784), t270462, uint32_t(2)); }); }); ({ const Value t270464[] = {TX(70), Value(1.2), made(SHAPE(927), {made(SHAPE(951), {Value(0.5)})})}; invoke(t270463, NM(1066), SITE(178785), t270464, uint32_t(3)); }); }); ({ const Value t270466[] = {TX(1086), Value(2.6), made(SHAPE(927), {made(SHAPE(951), {Value(0.4)})})}; invoke(t270465, NM(1066), SITE(178786), t270466, uint32_t(3)); }); }); invoke(t270467, NM(76), SITE(178787), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {Value(10.0), listed({listed({Value(4.4), TX(2958), TX(16909)})}), Value(array()), Value(function(w20353, "at", 1, {P15_109300, w_109301}, 0))});
}
// lim7 170005
Value w20418(const Call& c) { (void)c;     Value v_109443 = c[0]; Value a2_109444 = c[1]; Value b_109445 = c[2]; 
return Value(Jmax(num(a2_109444), Jmin(num(b_109445), num(v_109443))));
}
// function 170522
Value w20477(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_109624 = c[0]; 
return ({ const Value t271363 = get(self, NM(4090), SITE(179535)); ({ const Value t271364[] = {n4_109624}; invoke(t271363, NM(58), SITE(179536), t271364, uint32_t(1)); }); });
}
// function 170898
Value w20518(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_109729 = c.fn->held_()[0];   
return ({ Value t271951 = get(s2_109729, NM(153), SITE(180151)); add(t271951, get(self, NM(4100), SITE(180152))); });
}
// function 171316
Value w20596(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109970 = c.fn->held_()[0];  Value p2_109997 = c[0]; 
(void)({ const Value t272791 = p2_109997; ({ const Value t272792[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t272791, NM(240), SITE(181008), t272792, uint32_t(6)); }); });
(void)({ const Value t272793[] = {p2_109997, made(SHAPE(2758), {t_109970, Value(1.0), Value(1.0)})}; call(G.robot_1818, undefined, t272793, uint32_t(2)); });
return undefined;
}
// function 171356
Value w20608(const Call& c) { (void)c;   const Value app_110000 = c.fn->held_()[0];   
return ({ Value t272854; t272854 = ({ const Value t272855 = app_110000; const Value t272856 = get(t272855, NM(2181), SITE(181054)); if (t272856.none()) goto L272853; call(t272856, t272855, nullptr, uint32_t(0)); }); L272853: t272854; });
}
// function 171428
Value w20630(const Call& c) { (void)c;   const Value id_110050 = c.fn->held_()[0];  Value q2_110056 = c[0]; 
return Value(({ Value t273020 = get(q2_110056, NM(50), SITE(181233)); equal(t273020, Value(num(id_110050))); }));
}
// back 171612
Value w20656(const Call& c) { (void)c;     Value p_110136 = c[0]; Value P15_110137 = c[1]; 
{ Box* n3_110138 = box(Value(0.0));
for (bool t273214 = false;; t273214 = true) { if (t273214) { n3_110138 = box(n3_110138->v); (n3_110138->v = Value((num(n3_110138->v) + 1.0)));
 } if (!less(n3_110138->v, Value(4.0), 0)) break;
(void)({ const Value t273215 = p_110136; ({ const Value t273216[] = {Value((num(get(P15_110137, NM(327), SITE(181417))) - 0.5)), Value((0.02 + (num(n3_110138->v) * 0.075))), Value(function(w20657, "", 1, {Value(reinterpret_cast<uint64_t>(n3_110138), 0)}, 2))}; invoke(t273215, NM(458), SITE(181418), t273216, uint32_t(3)); }); });
} }
return undefined;
}
// over 172365
Value w20782(const Call& c) { Globals& G = *now_; (void)c;     Value p_110467 = c[0]; Value c2_110468 = c[1]; 
(void)({ const Value t273951 = p_110467; ({ const Value t273952[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17097), Value(0.0)}; invoke(t273951, NM(158), SITE(181945), t273952, uint32_t(6)); }); });
(void)({ const Value t273953 = p_110467; ({ const Value t273954[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17098), Value(0.04)}; invoke(t273953, NM(204), SITE(181946), t273954, uint32_t(3)); }); });
if (truthy(get(c2_110468, NM(479), SITE(181947)))) {
{
(void)({ const Value t273955 = p_110467; ({ const Value t273956[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17099), Value(0.0)}; invoke(t273955, NM(158), SITE(181948), t273956, uint32_t(6)); }); });
(void)({ const Value t273957 = p_110467; ({ const Value t273958[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17098), Value(0.04)}; invoke(t273957, NM(204), SITE(181949), t273958, uint32_t(3)); }); });
}
}
(void)({ const Value t273959 = p_110467; ({ const Value t273960[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17100), Value(0.0)}; invoke(t273959, NM(247), SITE(181950), t273960, uint32_t(6)); }); });
(void)({ const Value t273961 = p_110467; ({ const Value t273962[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM26_5748, Value(0.42)}; invoke(t273961, NM(240), SITE(181951), t273962, uint32_t(5)); }); });
(void)({ const Value t273963 = p_110467; ({ const Value t273964[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM26_5748, Value(0.13), Value(2.2)}; invoke(t273963, NM(240), SITE(181952), t273964, uint32_t(6)); }); });
return undefined;
}
// function 173677
Value w20926(const Call& c) { Globals& G = *now_; (void)c;   Box* i_111178 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_111180 = num(c.fn->held_()[1]); const double b_111181 = num(c.fn->held_()[2]);  Value v_111184 = c[0]; 
Value e_111185 = ({ double t275934 = (1.1 + (num(v_111184) * 6.9)); add(Value(t275934), ({ const Value t275933[] = {Value(2.0), i_111178->v}; call(G.hash_260, undefined, t275933, uint32_t(2)); })); });
return listed({Value((a2_111180 + (std::cos(num(e_111185)) * ({ double t275936 = (0.088 + (0.008 * num(({ const Value t275935[] = {Value(3.0), i_111178->v}; call(G.hash_260, undefined, t275935, uint32_t(2)); })))); (t275936 - (0.01 * num(v_111184))); })))), Value(({ double t275939 = (b_111181 + (std::sin(num(e_111185)) * ({ double t275938 = (0.078 + (0.01 * num(({ const Value t275937[] = {Value(4.0), i_111178->v}; call(G.hash_260, undefined, t275937, uint32_t(2)); })))); (t275938 - (0.007 * num(v_111184))); }))); (t275939 + (0.008 * (num(v_111184) - 0.5))); }))});
}
// bake 174195
Value w21010(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t276579 = listOf(({ const Value t276577 = self; ({ const Value t276578[] = {Value(G.HIGH10_5828), Value(G.LOW14_5829)}; invoke(t276577, NM(2646), SITE(183940), t276578, uint32_t(2)); }); })); Value b_111468 = element(t276579, 0.0); Value l_111469 = element(t276579, 1.0); Value d_111470 = element(t276579, 2.0); Value k_111471 = get(self, NM(164), SITE(183941)); Value x_111472 = ({ const Value t276580 = b_111468; ({ const Value t276581[] = {TX(20)}; invoke(t276580, NM(43), SITE(183942), t276581, uint32_t(1)); }); }); Value p_111473 = ({ const Value t276582[] = {x_111472, k_111471}; construct(G.Pen6_5819, t276582, uint32_t(2)); });
(void)({ const bool t276583 = true; set(p_111473, NM(980), Value(t276583), SITE(183943)); t276583; });
(void)({ const Value t276584 = self; ({ const Value t276585[] = {x_111472, b_111468, d_111470}; invoke(t276584, NM(367), SITE(183944), t276585, uint32_t(3)); }); });
(void)({ const Value t276586 = p_111473; ({ const Value t276587[] = {Value(0.0), get(self, NM(257), SITE(183945)), Value(function(w21011, "", 1, {x_111472, k_111471, self}, 2))}; invoke(t276586, NM(54), SITE(183946), t276587, uint32_t(3)); }); });
Value y_111474 = ({ const Value t276588 = l_111469; ({ const Value t276589[] = {TX(20)}; invoke(t276588, NM(43), SITE(183947), t276589, uint32_t(1)); }); });
(void)({ const Value t276590 = TX(17391); set(y_111474, NM(27), t276590, SITE(183948)); t276590; });
(void)({ const Value t276591 = y_111474; ({ const Value t276592[] = {Value(0.0), Value(0.0), get(l_111469, NM(29), SITE(183949)), get(l_111469, NM(42), SITE(183950))}; invoke(t276591, NM(46), SITE(183951), t276592, uint32_t(4)); }); });
(void)({ const Value t276593 = TX(623); set(y_111474, NM(238), t276593, SITE(183952)); t276593; });
(void)({ double t276594 = (num(get(l_111469, NM(29), SITE(183953))) * 0.62); double t276595 = (num(get(l_111469, NM(42), SITE(183954))) * 0.3); double t276596 = (num(get(l_111469, NM(29), SITE(183955))) * 0.8); double t276597 = (num(get(l_111469, NM(42), SITE(183956))) * 1.25); f1856(y_111474, Value(t276594), Value(t276595), Value(t276596), Value(t276597), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t276598 = (num(get(l_111469, NM(29), SITE(183957))) * 0.72); double t276599 = (num(get(l_111469, NM(42), SITE(183958))) * 0.3); double t276600 = (num(get(l_111469, NM(29), SITE(183959))) * 0.45); double t276601 = (num(get(l_111469, NM(42), SITE(183960))) * 0.9); f1856(y_111474, Value(t276598), Value(t276599), Value(t276600), Value(t276601), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t276602 = (num(get(l_111469, NM(29), SITE(183961))) * 0.12); double t276603 = (num(get(l_111469, NM(42), SITE(183962))) * 0.75); double t276604 = (num(get(l_111469, NM(29), SITE(183963))) * 0.3); double t276605 = (num(get(l_111469, NM(42), SITE(183964))) * 0.6); f1856(y_111474, Value(t276602), Value(t276603), Value(t276604), Value(t276605), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// mid4 174787
Value w21088(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111809 = c[0]; 
return Value((num(({ Value t277435 = get(({ Value t277433 = G.ART_971; element(t277433, get(q2_111809, NM(141), SITE(184510))); }), NM(665), SITE(184511)); add(t277435, get(({ Value t277434 = G.ART_971; element(t277434, get(q2_111809, NM(141), SITE(184512))); }), NM(716), SITE(184513))); })) / 2.0));
}
// function 175603
Value w21214(const Call& c) { (void)c;     Value p2_112232 = c[0]; 
(void)({ const Value t278475 = p2_112232; ({ const Value t278476[] = {TX(17616), TX(7172), Value(0.0)}; invoke(t278475, NM(248), SITE(184931), t278476, uint32_t(3)); }); });
{ double i_112233 = 0.0;
for (; (i_112233 < 7.0); (i_112233 = (i_112233 + 1.0))) {
(void)({ const Value t278478 = p2_112232; ({ const Value t278479[] = {listed({listed({Value(((-0.13) + (i_112233 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_112233 * 0.043))), Value(0.028)})}), TX(17615), Value(0.009)}; invoke(t278478, NM(204), SITE(184932), t278479, uint32_t(3)); }); });
} }
return undefined;
}
// function 176435
Value w21322(const Call& c) { (void)c;   const double f3_112526 = num(c.fn->held_()[0]);  Value p2_112527 = c[0]; 
(void)({ const Value t279304 = p2_112527; ({ const Value t279305[] = {Value(((-0.012) * f3_112526)), Value(0.004), Value((0.014 * f3_112526)), Value(0.011), TX(17755), Value(0.0)}; invoke(t279304, NM(247), SITE(185334), t279305, uint32_t(6)); }); });
(void)({ const Value t279306 = p2_112527; ({ const Value t279307[] = {Value((0.012 * f3_112526)), Value(0.004), Value((0.014 * f3_112526)), Value(0.011), TX(17756), Value(0.0)}; invoke(t279306, NM(247), SITE(185335), t279307, uint32_t(6)); }); });
(void)({ const Value t279308 = p2_112527; ({ const Value t279309[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16524), Value(0.005)}; invoke(t279308, NM(204), SITE(185336), t279309, uint32_t(3)); }); });
return undefined;
}
// wetpits 177267
Value w21468(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(5.4), Value(0.5), listed({Value(92.0), Value(100.0), Value(128.0)}), listed({listed({Value(1.4), Value(1.9), Value(2.2), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.6)}), listed({Value(4.6), Value(1.0), Value(2.0), Value(1.4), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.22)})}), listed({listed({Value(0.0), TX(7108), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(4.0), TX(1844), Value((-15.0)), Value(0.8), Value(0.9)})}), Value(function(w21469, "back", 3, {}, 2)), Value(function(w21470, "live", 3, {}, 2)), Value(function(w21471, "over", 1, {}, 2))});
}
// over 177417
Value w21497(const Call& c) { (void)c;     Value p_113033 = c[0]; Value t_113034 = c[1]; Value q3_113035 = c[2]; 
if (truthy(({ const Value t280729 = ({ const Value t280723 = q3_113035; ({ const Value t280724[] = {TX(15342), TX(3036)}; invoke(t280723, NM(4140), SITE(185961), t280724, uint32_t(2)); }); }); !truthy(t280729) ? t280729 : Value(equal(({ Value t280726; t280726 = ({ const Value t280728 = ({ const Value t280727 = get(q3_113035, NM(329), SITE(185962)); if (t280727.none()) goto L280725; get(t280727, NM(202), SITE(185963)); }); if (t280728.none()) goto L280725; get(t280728, NM(474), SITE(185964)); }); L280725: t280726; }), TX(3036))); }))) {
{
(void)({ const Value t280730 = p_113033; ({ const Value t280731[] = {Value(7.05), Value(0.75), Value(2.6), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5), Value(0.9)}; invoke(t280730, NM(240), SITE(185965), t280731, uint32_t(6)); }); });
(void)({ const Value t280732 = p_113033; ({ const Value t280733[] = {Value(6.95), Value(0.8), Value(0.07), TX(17320), Value(0.0)}; invoke(t280732, NM(143), SITE(185966), t280733, uint32_t(5)); }); });
}
}
(void)({ const Value t280734 = p_113033; ({ const Value t280735[] = {Value(4.4), Value(0.55), Value(0.6), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t280734, NM(240), SITE(185967), t280735, uint32_t(5)); }); });
return undefined;
}
// function 178010
Value w21602(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113353 = c[0]; 
(void)({ const Value t281558 = p2_113353; ({ const Value t281559[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17804), G.INK22_5923, Value(0.003), Value(0.002)}; invoke(t281558, NM(158), SITE(186348), t281559, uint32_t(8)); }); });
(void)({ const Value t281560 = p2_113353; ({ const Value t281561[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t281562 = p2_113353; ({ const Value t281563[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(18145)}), listed({Value(0.45), TX(18146)}), listed({Value(0.46), TX(18147)}), listed({Value(1.0), TX(1810)})}; invoke(t281562, NM(266), SITE(186349), t281563, uint32_t(8)); }); }), G.INK22_5923, Value(0.0), Value(0.001)}; invoke(t281560, NM(158), SITE(186350), t281561, uint32_t(8)); }); });
(void)({ const Value t281564 = p2_113353; ({ const Value t281565[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17837), Value(0.0)}; invoke(t281564, NM(158), SITE(186351), t281565, uint32_t(6)); }); });
Value C6_113354 = listed({TX(17490), TX(17950), TX(17951), TX(17811), TX(18148), TX(4668)});
{ double r_113355 = 0.0;
for (; (r_113355 < 2.0); (r_113355 = (r_113355 + 1.0))) {
{ double i_113356 = 0.0;
for (; ({ double t281568 = i_113356; (t281568 < (8.0 - r_113355)); }); (i_113356 = (i_113356 + 1.0))) {
{
double a2_113357 = ({ double t281569 = ((-0.165) + (i_113356 * 0.046)); (t281569 + (r_113355 * 0.023)); }); double b_113358 = ((-0.01) - (r_113355 * 0.055)); bool big3_113359 = ((r_113355 == 0.0) && (i_113356 == 4.0)); double k_113360 = (big3_113359 ? 1.35 : 1.0);
(void)({ const Value t281570 = p2_113353; ({ const Value t281571[] = {glue({TX(260), Value((a2_113357 - (0.017 * k_113360))), TX(231), Value((b_113358 - 0.05)), TX(462), Value((a2_113357 - (0.018 * k_113360))), TX(231), Value((b_113358 + (0.008 * k_113360))), TX(231), Value(a2_113357), TX(231), Value((b_113358 + (0.01 * k_113360))), TX(462), Value((a2_113357 + (0.018 * k_113360))), TX(231), Value((b_113358 + (0.008 * k_113360))), TX(231), Value((a2_113357 + (0.017 * k_113360))), TX(231), Value((b_113358 - 0.05)), TX(3766)}), element(C6_113354, Jmod(({ double t281572 = (i_113356 * 5.0); (t281572 + (r_113355 * 2.0)); }), 6.0)), G.INK22_5923, Value(0.0012)}; invoke(t281570, NM(248), SITE(186352), t281571, uint32_t(4)); }); });
(void)({ const Value t281573 = p2_113353; ({ const Value t281574[] = {Value(a2_113357), Value((b_113358 + (0.026 * k_113360))), Value((0.0145 * k_113360)), ({ Value t281576 = listed({TX(16619), TX(3904), TX(17667), TX(18149)}); element(t281576, Jmod(({ double t281575 = i_113356; (t281575 + r_113355); }), 4.0)); }), G.INK22_5923, Value(0.0011)}; invoke(t281573, NM(143), SITE(186353), t281574, uint32_t(6)); }); });
(void)({ const Value t281577 = get(p2_113353, NM(7), SITE(186354)); invoke(t281577, NM(180), SITE(186355), nullptr, uint32_t(0)); });
(void)({ const Value t281578 = get(p2_113353, NM(7), SITE(186356)); ({ const Value t281579[] = {Value(a2_113357), Value((b_113358 + (0.029 * k_113360))), Value((0.0152 * k_113360)), Value(0.1), Value((M_PI - 0.1))}; invoke(t281578, NM(196), SITE(186357), t281579, uint32_t(5)); }); });
(void)({ Value t281583 = get(p2_113353, NM(7), SITE(186358)); ({ const Value t281582 = ({ Value t281581 = listed({TX(18150), TX(16621), TX(4386), TX(18151)}); element(t281581, Jmod(({ double t281580 = (i_113356 * 3.0); (t281580 + r_113355); }), 4.0)); }); set(t281583, NM(27), t281582, SITE(186359)); t281582; }); });
(void)({ const Value t281584 = get(p2_113353, NM(7), SITE(186360)); invoke(t281584, NM(182), SITE(186361), nullptr, uint32_t(0)); });
for (Walk t281585(listed({Value((-0.005)), Value(0.005)})); t281585.next();) { Value e_113361 = t281585.now();
(void)({ const Value t281586 = p2_113353; ({ const Value t281587[] = {Value((a2_113357 + (num(e_113361) * k_113360))), Value((b_113358 + (0.025 * k_113360))), Value(0.0012), TX(4709), Value(0.0)}; invoke(t281586, NM(143), SITE(186362), t281587, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t281588 = p2_113353; ({ const Value t281589[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16619), G.INK22_5923, Value(0.0012)}; invoke(t281588, NM(143), SITE(186363), t281589, uint32_t(6)); }); });
(void)({ const Value t281590 = p2_113353; ({ const Value t281591[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(18152), G.INK22_5923, Value(0.0012)}; invoke(t281590, NM(254), SITE(186364), t281591, uint32_t(4)); }); });
(void)({ const Value t281592 = p2_113353; ({ const Value t281593[] = {TX(18153), TX(4417), Value(0.0)}; invoke(t281592, NM(248), SITE(186365), t281593, uint32_t(3)); }); });
(void)({ const Value t281594 = p2_113353; ({ const Value t281595[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(18154), Value(0.004)}; invoke(t281594, NM(204), SITE(186366), t281595, uint32_t(3)); }); });
(void)({ const Value t281596 = p2_113353; ({ const Value t281597[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(670), Value(0.004)}; invoke(t281596, NM(143), SITE(186367), t281597, uint32_t(6)); }); });
for (Walk t281598(listed({Value(0.0), Value(1.0), Value(2.0)})); t281598.next();) { Value g_113362 = t281598.now();
(void)({ const Value t281599 = p2_113353; ({ const Value t281600[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t281601[] = {g_113362}; call(G.cos10_5927, undefined, t281601, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t281602[] = {g_113362}; call(G.sin11_5926, undefined, t281602, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t281603[] = {g_113362}; call(G.cos10_5927, undefined, t281603, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t281604[] = {g_113362}; call(G.sin11_5926, undefined, t281604, uint32_t(1)); })))))})}), TX(18154), Value(0.0012)}; invoke(t281599, NM(204), SITE(186368), t281600, uint32_t(3)); }); });
}
(void)({ const Value t281605[] = {p2_113353, TX(18155), Value((-0.19)), Value((-0.143)), Value(0.017), TX(18154)}; call(G.hand5_5967, undefined, t281605, uint32_t(6)); });
return undefined;
}
// over 178282
Value w21663(const Call& c) { (void)c;     Value p_113544 = c[0]; Value t_113545 = c[1]; Value q3_113546 = c[2]; 
(void)({ const Value t281999 = p_113544; ({ const Value t282000[] = {Value(0.96), Value((num(get(q3_113546, NM(221), SITE(186561))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t281999, NM(240), SITE(186562), t282000, uint32_t(5)); }); });
return undefined;
}
// perGal 178988
Value w21786(const Call& c) { Globals& G = *now_; (void)c;     Value t_113884 = c[0]; 
return (equal(element(get(get(G.U_21, NM(726), SITE(187389)), NM(2399), SITE(187390)), 1.0), TX(18319)) ? ({ const Value t283034 = t_113884; ({ const Value t283035[] = {regex(TX(18318), "g"), Value(function(w21787, "", 2, {}, 2))}; invoke(t283034, NM(1573), SITE(187388), t283035, uint32_t(2)); }); }) : t_113884);
}
// function 179518
Value w21887(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114077 = c[0]; 
return glue({TX(18433), get(c2_114077, NM(50), SITE(188432)), TX(18434), ({ const Value t283981[] = {({ const Value t283982[] = {get(c2_114077, NM(141), SITE(188433))}; call(G.ours2_5079, undefined, t283982, uint32_t(1)); })}; call(G.h3_5999, undefined, t283981, uint32_t(1)); }), TX(4908)});
}
// load 179737
Value w21987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_114288 = c[0]; 
Value x_114289 = ({ const Value t284660 = self; invoke(t284660, NM(131), SITE(189093), nullptr, uint32_t(0)); });
return (truthy(x_114289) ? ({ const Value t284661 = get(self, NM(188), SITE(189094)); ({ const Value t284662[] = {x_114289, ({ Arr* t284663 = array(1); spread(t284663, people9_114288); Value{t284663}; })}; invoke(t284661, NM(738), SITE(189095), t284662, uint32_t(2)); }); }) : ({ const Value t284664 = global(NM(3029), SITE(189096)); ({ const Value t284665[] = {Value(false)}; invoke(t284664, NM(3030), SITE(189097), t284665, uint32_t(1)); }); }));
}
// noLamps 181015
Value w22118(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.shut2_6054 || (!less(get(get(G.host3_6020, NM(577), SITE(189948)), NM(1434), SITE(189949)), Value(0.0), 1) && ({ ({ const Value t285568[] = {TX(18694), TX(2), Value(1400.0)}; call(G.say4_7562, undefined, t285568, uint32_t(3)); }); (true); }))));
}
// function 181160
Value w22143(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285672[] = {Value(false)}; call(G.walks_6190, undefined, t285672, uint32_t(1)); });
}
// group7 181609
Value w22226(const Call& c) { (void)c;     Value t_114582 = c[0]; Value q2_114583 = restArgs(c, 1); 
Value x_114584 = ({ const Value t285997 = q2_114583; ({ const Value t285998[] = {TX(2)}; invoke(t285997, NM(17), SITE(190357), t285998, uint32_t(1)); }); });
return (truthy(x_114584) ? glue({TX(18752), (truthy(t_114582) ? glue({TX(4844), t_114582, TX(2720)}) : TX(2)), TX(18753), x_114584, TX(18754)}) : TX(2));
}
// function 181712
Value w22285(const Call& c) { (void)c;     Value e_114683 = c[0]; 
return glue({get(e_114683, NM(65), SITE(190708)), TX(2753), get(e_114683, NM(500), SITE(190709)), TX(231), get(e_114683, NM(422), SITE(190710))});
}
// function 181736
Value w22301(const Call& c) { (void)c;     Value q2_114706 = c[0]; 
return Value(equal(element(q2_114706, 0.0), TX(4898)));
}
// road 181867
Value w22336(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286660 = ({ const Value t286658 = global(NM(51), SITE(190908)); ({ const Value t286659[] = {G.TOUR_4963}; invoke(t286658, NM(469), SITE(190909), t286659, uint32_t(1)); }); }); ({ const Value t286661[] = {Value(function(w22337, "", 1, {}, 2))}; invoke(t286660, NM(331), SITE(190910), t286661, uint32_t(1)); }); });
}
// function 182566
Value w22467(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upDown_6126, undefined, nullptr, uint32_t(0));
}
// function 182593
Value w22489(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6039, NM(348), SITE(191462)), TX(2859)) ? f6430() : ({ const Value t287324 = G.host3_6020; ({ const Value t287325[] = {TX(18723)}; invoke(t287324, NM(2387), SITE(191461), t287325, uint32_t(1)); }); }));
}
// function 183245
Value w22521(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114918 = c.fn->held_()[0];   
(void)({ const Value t287508 = k_114918; set(G.WARM_37, NM(164), t287508, SITE(191643)); t287508; });
return undefined;
}
void endOf41() {}
extern const Place PLACES41[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w12, "roadshape.js:46 function"},
{(const void*)f20, "roadshape.js:68 at15"},
{(const void*)w171, "germanykit.js:50 function"},
{(const void*)f185, "waterface.js:8 lane"},
{(const void*)f233, "germanydom.js:22 cathedral"},
{(const void*)f256, "alpsview.js:26 church"},
{(const void*)f258, "alpsview.js:27 X"},
{(const void*)f277, "window.js:9 ink2"},
{(const void*)f313, "germanyland.js:142 r"}, {(const void*)w313, "germanyland.js:142 r"},
{(const void*)w370, "road.js:143 function"},
{(const void*)f374, "road.js:156 cut3"},
{(const void*)w378, "road.js:159 function"},
{(const void*)f434, "road.js:53 headingAt"},
{(const void*)f471, "road.js:219 profile2"}, {(const void*)w471, "road.js:219 profile2"},
{(const void*)f519, "carforms.js:383 patch"},
{(const void*)f726, "roadcars.js:148 over4"},
{(const void*)w783, "figure.js:164 function"},
{(const void*)w859, "figure.js:212 mic"},
{(const void*)w876, "figure.js:215 pan"},
{(const void*)w886, "figure.js:215 skis"},
{(const void*)f917, "fauna.js:194 hump2"},
{(const void*)f963, "wildkin.js:94 iguana"}, {(const void*)w963, "wildkin.js:94 iguana"},
{(const void*)f980, "roadbeasts.js:62 person"}, {(const void*)w980, "roadbeasts.js:62 person"},
{(const void*)f1002, "stationroom.js:11 side7"},
{(const void*)w1024, "stationroom.js:83 function"},
{(const void*)f1025, "stationroom.js:84 rows4"},
{(const void*)w1107, "restplace.js:26 function"},
{(const void*)w1158, "stationlocal.js:53 function"},
{(const void*)g1172, "stationlocal.js:59 function"}, {(const void*)w1172, "stationlocal.js:59 function"},
{(const void*)g1219, "stationlocal.js:89 function"}, {(const void*)w1219, "stationlocal.js:89 function"},
{(const void*)g1388, "stationwild.js:25 function"}, {(const void*)w1388, "stationwild.js:25 function"},
{(const void*)g1439, "stationwild.js:51 function"}, {(const void*)w1439, "stationwild.js:51 function"},
{(const void*)g1589, "stationmoonrest.js:17 function"}, {(const void*)w1589, "stationmoonrest.js:17 function"},
{(const void*)g1643, "stationplays.js:44 wash"}, {(const void*)w1643, "stationplays.js:44 wash"},
{(const void*)w1828, "clouds.js:220 function"},
{(const void*)f1873, "shopwrecks.js:34 starSide"}, {(const void*)w1873, "shopwrecks.js:34 starSide"},
{(const void*)f1980, "roadpaint.js:66 max12"},
{(const void*)w2039, "roadpaint.js:113 function"},
{(const void*)f2085, "roadview.js:246 tan"}, {(const void*)w2085, "roadview.js:246 tan"},
{(const void*)w2110, "roadview.js:368 function"},
{(const void*)f2139, "roadview.js:403 hi"},
{(const void*)f2177, "roadview.js:461 r"},
{(const void*)f2234, "roadview.js:567 lives"}, {(const void*)w2234, "roadview.js:567 lives"},
{(const void*)w2308, "roadview.js:718 function"},
{(const void*)f2429, "roadview.js:309 rimFrom"},
{(const void*)f2447, "roadview.js:626 RZ"},
{(const void*)w2502, "roadview.js:884 function"},
{(const void*)f2570, "nevadaview.js:116 path4"},
{(const void*)f2594, "nevadaview.js:317 house2"},
{(const void*)f2603, "nevadaland.js:35 season"}, {(const void*)w2603, "nevadaland.js:35 season"},
{(const void*)f2622, "nevadaland.js:59 r"},
{(const void*)f2679, "nevadaland.js:169 tiles3"},
{(const void*)w2714, "nevadacity.js:132 function"},
{(const void*)w2755, "africahouses.js:31 front"},
{(const void*)f2758, "africalittles.js:6 graze"},
{(const void*)f2834, "africamarket.js:63 word4"},
{(const void*)f2906, "asiaview.js:166 either3"},
{(const void*)f3036, "asiabazaar.js:44 r"},
{(const void*)f3082, "floridaview.js:325 hotel2"}, {(const void*)w3082, "floridaview.js:325 hotel2"},
{(const void*)f3096, "floridaplaces.js:50 ring7"},
{(const void*)f3243, "mooncity.js:104 at15"}, {(const void*)w3243, "mooncity.js:104 at15"},
{(const void*)w3264, "mooncity.js:112 function"},
{(const void*)f3310, "mooncity.js:172 r"},
{(const void*)f3397, "moonsky.js:35 lightOn"},
{(const void*)f3522, "dreamview.js:190 rubble"},
{(const void*)f3525, "japankit.js:126 y"},
{(const void*)f3558, "japankit.js:177 h4"},
{(const void*)f3685, "japantokyo.js:232 frontsCity"}, {(const void*)w3685, "japantokyo.js:232 frontsCity"},
{(const void*)f3694, "japantowns.js:19 pagoda"},
{(const void*)f3782, "japanlittles.js:22 robed2"},
{(const void*)w3856, "gorge.js:53 mantle"},
{(const void*)w3929, "earth.js:47 function"},
{(const void*)w4156, "sites.js:321 function"},
{(const void*)w4176, "sites.js:351 function"},
{(const void*)f4226, "stakes.js:15 dot3"},
{(const void*)f4228, "stakes.js:20 P15"},
{(const void*)f4343, "form3.js:118 cuts2"},
{(const void*)f4465, "lineup.js:15 plate6"},
{(const void*)f4538, "meet.js:17 fr"},
{(const void*)f4584, "lines.js:8 q2"},
{(const void*)f4609, "tokyo.js:35 quad2"},
{(const void*)f4728, "solid.js:20 f3"},
{(const void*)w4791, "solid.js:70 function"},
{(const void*)f4828, "solid.js:83 at15"},
{(const void*)f4873, "solid.js:134 metal"},
{(const void*)w4891, "solid.js:150 function"},
{(const void*)w4913, "traffic.js:34 bump2"},
{(const void*)w4941, "traffic.js:375 function"},
{(const void*)f4942, "traffic.js:376 digs"},
{(const void*)w4982, "rows.js:7 of"},
{(const void*)w5006, "gl.js:323 function"},
{(const void*)f5059, "fork.js:26 soft9"},
{(const void*)w5102, "order.js:10 function"},
{(const void*)f5111, "names.js:8 rename"},
{(const void*)f5271, "builder.js:93 late3"}, {(const void*)w5271, "builder.js:93 late3"},
{(const void*)w5281, "builder.js:135 function"},
{(const void*)w5347, "career.js:265 decide"},
{(const void*)f5465, "career.js:734 othersRun"},
{(const void*)w5527, "career.js:898 function"},
{(const void*)w5529, "career.js:898 function"},
{(const void*)w5615, "shoprudy.js:33 function"},
{(const void*)w5627, "shoprudy.js:39 function"},
{(const void*)w5648, "shoprudy.js:49 function"},
{(const void*)w5777, "shopollie.js:132 function"},
{(const void*)f5780, "shopollie.js:139 box9"},
{(const void*)w5948, "shopshed.js:141 shedBlown"},
{(const void*)w6057, "shopshed.js:272 function"},
{(const void*)w6289, "shopbig.js:15 at"},
{(const void*)f6317, "shopbig.js:54 y"},
{(const void*)w6555, "draw.js:175 keys"},
{(const void*)w6565, "draw.js:189 function"},
{(const void*)w6708, "dials2.js:57 live"},
{(const void*)f6760, "dials2.js:205 a2"},
{(const void*)w6877, "dials.js:27 cell"},
{(const void*)w6938, "dials.js:134 c"},
{(const void*)w7010, "dials.js:282 back"},
{(const void*)w7088, "dials.js:414 live"},
{(const void*)w7107, "dials.js:430 back"},
{(const void*)w7149, "dials.js:525 each"},
{(const void*)w7150, "dials.js:526 function"},
{(const void*)w7292, "clocks.js:271 function"},
{(const void*)w7388, "noise.js:2 clamp4"},
{(const void*)w7559, "form.js:39 bezierCurveTo"},
{(const void*)w7560, "form.js:40 arc"},
{(const void*)w7639, "germanyview.js:86 function"},
{(const void*)w7687, "germanchurches.js:54 function"},
{(const void*)w7718, "germanydom.js:45 has"},
{(const void*)w7763, "pumproofs.js:24 nevada"},
{(const void*)f7803, "pumproofs.js:68 rim4"},
{(const void*)w7823, "germanystation.js:40 function"},
{(const void*)w7863, "alpsview.js:8 loop"},
{(const void*)f7866, "alpsview.js:33 X"},
{(const void*)w7936, "alpsview.js:132 marmots"},
{(const void*)w8046, "germanysights.js:133 function"},
{(const void*)w8084, "germanyland.js:28 function"},
{(const void*)w8336, "carlines.js:69 moveTo"},
{(const void*)w8360, "paint.js:76 function"},
{(const void*)w8407, "carart.js:1268 lineTo"},
{(const void*)w8413, "carart.js:1284 HAT"},
{(const void*)w8520, "roadhorn.js:49 see"},
{(const void*)w8593, "roadfast.js:82 function"},
{(const void*)w8674, "roadroom.js:49 list"},
{(const void*)w8693, "roadhand.js:14 fresh"},
{(const void*)f8774, "traffic.js:48 same"}, {(const void*)w8774, "traffic.js:48 same"},
{(const void*)w8786, "traffic.js:79 spell"},
{(const void*)w8806, "traffic.js:130 beasts"},
{(const void*)w8917, "figure.js:95 write"},
{(const void*)w9006, "wildkin.js:139 iguana"},
{(const void*)w9017, "roadbeasts.js:41 eye"},
{(const void*)w9097, "moonsuit.js:18 hx2"},
{(const void*)w9111, "stationroom.js:24 step"},
{(const void*)w9145, "stationkinds.js:34 function"},
{(const void*)w9222, "roadstop.js:132 function"},
{(const void*)w9235, "roadstop.js:170 function"},
{(const void*)w9246, "roadstop.js:185 function"},
{(const void*)w9301, "stationrest.js:29 function"},
{(const void*)w9545, "stationlife.js:185 function"},
{(const void*)w9740, "shopthings.js:1 basket"},
{(const void*)w9834, "roadage.js:85 marks"},
{(const void*)w9860, "roadage.js:116 function"},
{(const void*)w9875, "roadage.js:144 dab"},
{(const void*)w9904, "roadage.js:172 function"},
{(const void*)w9907, "roadage.js:174 ageOf"},
{(const void*)w9910, "cloudpaint.js:10 function"},
{(const void*)w9967, "cloudpaint.js:180 function"},
{(const void*)w10076, "wild.js:39 launch"},
{(const void*)w10085, "wild.js:58 washing"},
{(const void*)w10188, "weatherview.js:116 function"},
{(const void*)w10289, "shopthings.js:119 tins"},
{(const void*)w10467, "stills.js:32 fill"},
{(const void*)w10532, "roadview.js:164 landOf"},
{(const void*)w10610, "alpssights.js:105 r"},
{(const void*)w10634, "alpsvillage.js:24 r"},
{(const void*)w10647, "alpsvillage.js:65 overlift"},
{(const void*)w10704, "alpsland.js:67 lookOf4"},
{(const void*)w10859, "nevadaview.js:34 prickly"},
{(const void*)w10996, "nevadaland.js:4 reservoir"},
{(const void*)w10999, "nevadaland.js:6 function"},
{(const void*)w11020, "nevadaland.js:26 group6"},
{(const void*)w11095, "nevadaregions.js:65 species"},
{(const void*)w11201, "nevadasights.js:90 function"},
{(const void*)w11206, "nevadasights.js:96 function"},
{(const void*)f11243, "nevadasights.js:137 y"},
{(const void*)f11291, "nevadalittles.js:23 h4"},
{(const void*)w11329, "nevadalittles.js:80 function"},
{(const void*)w11334, "nevadalittles.js:87 busker"},
{(const void*)w11374, "nevadalittles.js:132 basesign"},
{(const void*)w11450, "nevadacity.js:51 function"},
{(const void*)w11480, "nevadacity.js:115 function"},
{(const void*)w11534, "africaplants.js:26 karoobush"},
{(const void*)w11626, "africalittles.js:47 rhinos"},
{(const void*)w11664, "africalittles.js:77 function"},
{(const void*)f11794, "stalls.js:16 lift6"},
{(const void*)w11906, "asiaview.js:30 rice"},
{(const void*)w11977, "asiaview.js:229 stilts"},
{(const void*)w11992, "asiaview.js:266 express"},
{(const void*)w12005, "asiaview.js:292 function"},
{(const void*)w12029, "asiaview.js:326 underlorry"},
{(const void*)w12036, "asiaview.js:337 egrets"},
{(const void*)w12083, "asiaplaces.js:17 treefern"},
{(const void*)w12137, "asiaplaces.js:197 dawnballoons"},
{(const void*)w12257, "africaplaces.js:166 granaries"},
{(const void*)w12308, "africaplaces.js:231 blanketriders"},
{(const void*)w12407, "asiabazaar.js:26 function"},
{(const void*)f12450, "asiabazaar.js:77 r"},
{(const void*)w12469, "asia.js:20 beach2"},
{(const void*)w12478, "asia.js:34 id"},
{(const void*)w12495, "asia.js:89 species"},
{(const void*)w12661, "floridaview.js:267 whitebirds"},
{(const void*)w12812, "floridaplaces.js:222 canetrain"},
{(const void*)w12859, "floridaplaces.js:272 castnet"},
{(const void*)w12873, "floridaplaces.js:284 function"},
{(const void*)w13024, "moonplace.js:48 massifAt"},
{(const void*)w13038, "moonstamp.js:23 windows"},
{(const void*)w13216, "mooncity.js:127 still5"},
{(const void*)w13257, "moonlockview.js:9 function"},
{(const void*)w13373, "dreamview.js:10 turn2"},
{(const void*)w13403, "dreamview.js:118 bigdig"},
{(const void*)f13406, "dreamview.js:119 q2"},
{(const void*)w13521, "japankit.js:98 ajisai"},
{(const void*)w13696, "japanplaces.js:80 footbath"},
{(const void*)w13822, "japanlittles.js:126 greensign"},
{(const void*)w13854, "japancars.js:33 lark"},
{(const void*)w13895, "japan.js:19 hills3"},
{(const void*)w14044, "roofs.js:7 strut"},
{(const void*)w14048, "roofs.js:13 ring3"},
{(const void*)w14088, "roofs.js:91 onEnd"},
{(const void*)w14092, "roofs.js:106 function"},
{(const void*)f14493, "moon.js:89 stopNear"}, {(const void*)w14493, "moon.js:89 stopNear"},
{(const void*)f14540, "moon.js:130 cross5"},
{(const void*)w14627, "moon.js:166 pond"},
{(const void*)f14681, "moon.js:235 plate6"},
{(const void*)f14688, "moon.js:238 w"},
{(const void*)w14696, "form3.js:7 area4"},
{(const void*)w14724, "form3.js:105 flank3"},
{(const void*)w14746, "meet.js:1 LANE"},
{(const void*)w14855, "scene.js:39 constructor"},
{(const void*)w14861, "scene.js:42 now"},
{(const void*)w14909, "scene.js:128 ready"},
{(const void*)w14930, "scene.js:169 lot"},
{(const void*)w14937, "scene.js:179 function"},
{(const void*)f14964, "scene.js:196 key7"},
{(const void*)f15000, "scene.js:221 o"},
{(const void*)w15043, "scene.js:268 function"},
{(const void*)w15059, "scene.js:282 function"},
{(const void*)w15128, "scene.js:362 function"},
{(const void*)w15131, "scene.js:362 function"},
{(const void*)w15143, "scene.js:381 along"},
{(const void*)f15153, "scene.js:406 run9"},
{(const void*)w15240, "pen.js:30 g"},
{(const void*)w15418, "traffic.js:287 lid"},
{(const void*)w15522, "traffic.js:473 lid"},
{(const void*)w15554, "traffic.js:533 leg"},
{(const void*)w15759, "young.js:22 function"},
{(const void*)w15818, "young.js:524 dash"},
{(const void*)w15911, "street.js:504 front"},
{(const void*)f15912, "street.js:505 dim15"},
{(const void*)w16025, "cars3.js:145 dash"},
{(const void*)w16144, "hoods.js:20 function"},
{(const void*)w16201, "hoods.js:100 draw"},
{(const void*)f16202, "hoods.js:100 d"},
{(const void*)w16204, "hoods.js:102 draw"},
{(const void*)w16301, "maker.js:39 skyJob"},
{(const void*)f16322, "mirror.js:24 back5"},
{(const void*)w16474, "others.js:44 function"},
{(const void*)w16585, "view.js:76 function"},
{(const void*)w16666, "room.js:36 edge"},
{(const void*)w16747, "icons.js:22 door"},
{(const void*)w16917, "scene.js:182 clip"},
{(const void*)w16918, "scene.js:192 key3"},
{(const void*)w16933, "scene.js:261 flatDrop"},
{(const void*)w16940, "scene.js:286 playing"},
{(const void*)w16949, "scene.js:327 hit"},
{(const void*)w17146, "strip.js:17 busy"},
{(const void*)w17276, "garage.js:74 side"},
{(const void*)w17324, "crowd.js:131 alarmed"},
{(const void*)w17520, "surroundlife.js:122 function"},
{(const void*)w17582, "surroundlife.js:188 function"},
{(const void*)w17707, "surround.js:108 function"},
{(const void*)w17749, "surround.js:153 function"},
{(const void*)w17867, "station.js:37 play"},
{(const void*)w17893, "station.js:93 C6"},
{(const void*)w18083, "announcer.js:103 function"},
{(const void*)w18158, "stage.js:120 function"},
{(const void*)w18189, "venue.js:16 step"},
{(const void*)w18231, "venue.js:93 clouds"},
{(const void*)w18326, "roaddock.js:56 past"},
{(const void*)w18383, "tour.js:68 warm"},
{(const void*)w18389, "tour.js:70 function"},
{(const void*)f18468, "tour.js:241 need3"},
{(const void*)w18503, "jpg.js:35 square"},
{(const void*)w18618, "yearday.js:2 yearDay"},
{(const void*)w18624, "builder.js:10 function"},
{(const void*)w18634, "story.js:37 ask"},
{(const void*)w18702, "story.js:162 act"},
{(const void*)w18744, "story.js:246 then"},
{(const void*)w18760, "story.js:269 then"},
{(const void*)w18900, "story.js:510 function"},
{(const void*)w18984, "career.js:234 over20"},
{(const void*)w19119, "career.js:492 text"},
{(const void*)w19137, "career.js:497 title"},
{(const void*)w19195, "career.js:556 function"},
{(const void*)w19410, "career.js:1007 function"},
{(const void*)w19460, "career.js:1039 function"},
{(const void*)w19494, "career.js:1064 lose"},
{(const void*)w19507, "careerrun.js:7 h2"},
{(const void*)w19520, "careerrun.js:36 lands"},
{(const void*)w19680, "shopway.js:11 backs2"},
{(const void*)w19681, "shopway.js:13 strokes2"},
{(const void*)w19709, "shopollie.js:1 cat"},
{(const void*)w19798, "shopollie.js:105 function"},
{(const void*)w19803, "shopollie.js:107 function"},
{(const void*)w19919, "shophome.js:1 things"},
{(const void*)w19938, "shopdrive.js:6 mixc16"},
{(const void*)w19968, "shopdrive.js:66 function"},
{(const void*)w19989, "shophome.js:25 function"},
{(const void*)w20074, "shophome.js:131 function"},
{(const void*)w20075, "shophome.js:132 function"},
{(const void*)w20113, "shophome.js:146 function"},
{(const void*)w20162, "shopshed.js:72 function"},
{(const void*)w20199, "shopshed.js:109 at"},
{(const void*)w20266, "shopacts.js:169 function"},
{(const void*)w20312, "shoplife.js:25 at"},
{(const void*)w20352, "shoplife.js:37 function"},
{(const void*)w20418, "shopvoice.js:6 lim7"},
{(const void*)w20477, "shopsound.js:46 function"},
{(const void*)w20518, "shop.js:48 function"},
{(const void*)w20596, "shop.js:117 function"},
{(const void*)w20608, "shopview.js:18 function"},
{(const void*)w20630, "shopview.js:40 function"},
{(const void*)w20656, "shopdeal.js:42 back"},
{(const void*)w20782, "firstplaces.js:37 over"},
{(const void*)w20926, "firstevening.js:151 function"},
{(const void*)w21010, "tin.js:75 bake"},
{(const void*)w21088, "weekcard.js:27 mid4"},
{(const void*)w21214, "weekcard.js:143 function"},
{(const void*)w21322, "storynear.js:102 function"},
{(const void*)w21468, "storyart.js:121 wetpits"},
{(const void*)w21497, "storyart.js:133 over"},
{(const void*)w21602, "storyart.js:189 function"},
{(const void*)w21663, "storyart.js:209 over"},
{(const void*)w21786, "careerview.js:13 perGal"},
{(const void*)w21887, "careerview.js:180 function"},
{(const void*)w21987, "storyvoice.js:17 load"},
{(const void*)w22118, "main.js:273 noLamps"},
{(const void*)w22143, "main.js:289 function"},
{(const void*)w22226, "main.js:370 group7"},
{(const void*)w22285, "main.js:409 function"},
{(const void*)w22301, "main.js:422 function"},
{(const void*)w22336, "main.js:452 road"},
{(const void*)w22467, "main.js:552 function"},
{(const void*)w22489, "main.js:554 function"},
{(const void*)w22521, "main.js:682 function"},
{(const void*)endOf41, nullptr}};
extern const size_t PLACED41 = sizeof PLACES41 / sizeof(Place);
