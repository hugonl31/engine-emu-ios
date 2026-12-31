#include "game.hpp"
// hull 10523
Value f83(Value p_8103) { 
(void)({ const Value t833 = p_8103; ({ const Value t834[] = {Value(function(w84, "", 2, {}, 2))}; invoke(t833, NM(68), SITE(675), t834, uint32_t(1)); }); });

return ({ Arr* t835 = array(2); spread(t835, f86(p_8103)); spread(t835, f86(({ const Value t837 = ({ Arr* t836 = array(1); spread(t836, p_8103); Value{t836}; }); invoke(t837, NM(221), SITE(676), nullptr, uint32_t(0)); }))); Value{t835}; });
}
// fillText 11034
Value w133(const Call& c) { (void)c; Value self = c.self;  const Value out10_8354 = c.fn->held_()[0]; const Value X_8351 = c.fn->held_()[1]; const Value Y_8352 = c.fn->held_()[2]; const Value own9_8355 = c.fn->held_()[3]; Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value t_8458 = c[0]; Value x_8459 = c[1]; Value y_8460 = c[2]; 
Value q2_8461 = f115(self, x_8459, y_8460, M7_8356);
Value e_8462 = f115(self, x_8459, add(y_8460, ({ const Value t1288 = ({ const Value t1284[] = {element(({ const Value t1287 = ({ const Value t1285 = regex(TX(115), ""); ({ const Value t1286[] = {get(self, NM(26), SITE(881))}; invoke(t1285, NM(259), SITE(882), t1286, uint32_t(1)); }); }); truthy(t1287) ? t1287 : listed({Value(0.0), Value(10.0)}); }), 1.0)}; call(global(NM(258), SITE(880)), undefined, t1284, uint32_t(1)); }); truthy(t1288) ? t1288 : Value(10.0); })), M7_8356);
(void)({ const Value t1291 = ({ const Value t1290 = out10_8354; Value t1289 = get(t1290, NM(260), SITE(883)); if (!truthy(t1289)) { t1289 = Value(array()); set(t1290, NM(260), t1289, SITE(884)); } t1289; }); ({ const Value t1292[] = {listed({({ const Value t1293[] = {element(q2_8461, 0.0)}; call(X_8351, undefined, t1293, uint32_t(1)); }), ({ const Value t1294[] = {element(q2_8461, 1.0)}; call(Y_8352, undefined, t1294, uint32_t(1)); }), Value(std::fabs(({ Value t1297 = ({ const Value t1295[] = {element(e_8462, 1.0)}; call(Y_8352, undefined, t1295, uint32_t(1)); }); (num(t1297) - num(({ const Value t1296[] = {element(q2_8461, 1.0)}; call(Y_8352, undefined, t1296, uint32_t(1)); }))); })))})}; invoke(t1291, NM(2), SITE(885), t1292, uint32_t(1)); }); });
(void)({ const Value t1298 = get(own9_8355, NM(33), SITE(886)); ({ const Value t1299[] = {self, argumentsOf(c)}; invoke(t1298, NM(238), SITE(887), t1299, uint32_t(2)); }); });
return undefined;
}
// cathedral 13353
Value f233(Value K_9337, Value T5_9338, Value seed2_9339) { Globals& G = *now_; 
Value P15_9340 = f139(K_9337, ({ const Value t2878[] = {K_9337, ({ Obj* t2879 = object(2); copyInto(t2879, T5_9338); t2879->put(NM(138), ({ const Value t2880 = get(T5_9338, NM(138), SITE(1888)); truthy(t2880) ? t2880 : Value(150.0); })); Value{t2879}; })}; call(G.lit3_584, undefined, t2878, uint32_t(2)); }), undefined); Value s2_9341 = ({ const Value t2881[] = {Value(0.94)}; call(G.stone_585, undefined, t2881, uint32_t(1)); }); Value glass3_9342 = ({ const Value t2882[] = {K_9337}; call(G.windowsLit_583, undefined, t2882, uint32_t(1)); }); Value S210_9343 = ({ const Value t2883[] = {Value(0.8)}; call(G.stone_585, undefined, t2883, uint32_t(1)); });
(void)({ const Value t2888 = ({ const Value t2884 = K_9337; ({ const Value t2885[] = {({ const Value t2886 = K_9337; ({ const Value t2887[] = {get(get(K_9337, NM(191), SITE(1889)), NM(79), SITE(1890)), G.BLACK2_460, Value(0.4)}; invoke(t2886, NM(263), SITE(1891), t2887, uint32_t(3)); }); }), Value(0.5)}; invoke(t2884, NM(262), SITE(1892), t2885, uint32_t(2)); }); }); set(P15_9340, NM(383), t2888, SITE(1893)); t2888; });
(void)f231(K_9337, P15_9340, 6.0, 27.0, 157.0, ({ const Value t2889[] = {Value(0.86)}; call(G.stone_585, undefined, t2889, uint32_t(1)); }));
(void)({ const Value t2890 = P15_9340; ({ const Value t2891[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_9341}; invoke(t2890, NM(112), SITE(1894), t2891, uint32_t(5)); }); });
(void)({ const Value t2892 = P15_9340; ({ const Value t2893[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2894 = P15_9340; ({ const Value t2895[] = {G.LEAD2_577}; invoke(t2894, NM(278), SITE(1895), t2895, uint32_t(1)); }); })}; invoke(t2892, NM(274), SITE(1896), t2893, uint32_t(2)); }); });
if (less(get(P15_9340, NM(264), SITE(1897)), Value(0.8), 1)) {
(void)({ const Value t2896 = P15_9340; ({ const Value t2897[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_9340, NM(264), SITE(1898))))))}; invoke(t2896, NM(275), SITE(1899), t2897, uint32_t(3)); }); });
}
Value l_9344 = Value(array()); Value pin_9345 = Value(array()); Value fly3_9346 = Value(array());
{ double e_9347 = 0.0;
for (; (e_9347 < 13.0); (e_9347 = (e_9347 + 1.0))) {
{
double a2_9348 = (36.0 + (e_9347 * 7.4));
if (((a2_9348 > 71.0) && (a2_9348 < 92.0))) {
continue;
}
(void)({ const Value t2899 = l_9344; ({ const Value t2900[] = {listed({Value((a2_9348 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2899, NM(2), SITE(1900), t2900, uint32_t(1)); }); });
if (less(get(P15_9340, NM(264), SITE(1901)), Value(1.4), 1)) {
(void)({ const Value t2901 = l_9344; ({ const Value t2902[] = {listed({Value((a2_9348 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2901, NM(2), SITE(1902), t2902, uint32_t(1)); }); });
}
(void)({ const Value t2903 = pin_9345; ({ const Value t2904[] = {listed({Value(a2_9348), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2903, NM(2), SITE(1903), t2904, uint32_t(1)); }); });
(void)({ const Value t2905 = fly3_9346; ({ const Value t2906[] = {listed({listed({Value(a2_9348), Value(34.0)}), listed({Value((a2_9348 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_9348 - 0.1)), Value(28.0)}), listed({Value((a2_9348 + 0.2)), Value(38.0)})})}; invoke(t2905, NM(2), SITE(1904), t2906, uint32_t(2)); }); });
}
} }
(void)({ const Value t2907[] = {P15_9340, l_9344, glass3_9342}; call(G.arches_581, undefined, t2907, uint32_t(3)); });
(void)({ const Value t2908 = P15_9340; ({ const Value t2909[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_9341}; invoke(t2908, NM(112), SITE(1905), t2909, uint32_t(5)); }); });
(void)({ const Value t2910 = P15_9340; ({ const Value t2911[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2912 = P15_9340; ({ const Value t2913[] = {G.LEAD2_577}; invoke(t2912, NM(278), SITE(1906), t2913, uint32_t(1)); }); })}; invoke(t2910, NM(274), SITE(1907), t2911, uint32_t(2)); }); });
(void)({ const Value t2914[] = {P15_9340, (truthy(lengthOf(({ const Value t2919 = l_9344; ({ const Value t2920[] = {Value(function(w234, "", 1, {}, 2))}; invoke(t2919, NM(53), SITE(1911), t2920, uint32_t(1)); }); }), SITE(1912))) ? ({ const Value t2915 = l_9344; ({ const Value t2916[] = {Value(function(w235, "", 1, {}, 2))}; invoke(t2915, NM(53), SITE(1908), t2916, uint32_t(1)); }); }) : ({ const Value t2917 = global(NM(174), SITE(1909)); ({ const Value t2918[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w236, "", 2, {}, 2))}; invoke(t2917, NM(130), SITE(1910), t2918, uint32_t(2)); }); })), glass3_9342}; call(G.arches_581, undefined, t2914, uint32_t(3)); });
{ double e_9353 = 0.0;
for (; (e_9353 < 13.0); (e_9353 = (e_9353 + 1.0))) {
{
double a2_9354 = (36.0 + (e_9353 * 7.4));
if (((a2_9354 > 71.0) && (a2_9354 < 92.0))) {
continue;
}
(void)({ const Value t2922 = P15_9340; ({ const Value t2923[] = {Value((a2_9354 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_9341, Value(less(get(P15_9340, NM(264), SITE(1913)), Value(1.2), 1))}; invoke(t2922, NM(112), SITE(1914), t2923, uint32_t(6)); }); });
}
} }
(void)({ const Value t2924 = P15_9340; ({ const Value t2925[] = {fly3_9346, S210_9343, Value(Jmax(1.2, (0.8 * num(get(P15_9340, NM(264), SITE(1915))))))}; invoke(t2924, NM(275), SITE(1916), t2925, uint32_t(3)); }); });
(void)({ const Value t2926[] = {P15_9340, pin_9345, S210_9343}; call(G.spikes_582, undefined, t2926, uint32_t(3)); });
(void)({ const Value t2927 = P15_9340; ({ const Value t2928[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_9341}; invoke(t2927, NM(112), SITE(1917), t2928, uint32_t(5)); }); });
(void)({ const Value t2929 = P15_9340; ({ const Value t2930[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_9341}; invoke(t2929, NM(274), SITE(1918), t2930, uint32_t(2)); }); });
(void)({ const Value t2931[] = {P15_9340, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_9342}; call(G.arches_581, undefined, t2931, uint32_t(3)); });
(void)({ const Value t2932[] = {P15_9340, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_9343}; call(G.spikes_582, undefined, t2932, uint32_t(3)); });
if (less(get(P15_9340, NM(264), SITE(1919)), Value(1.2), 1)) {
{
(void)({ const Value t2933 = P15_9340; ({ const Value t2934[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_9343, Value(1.2)}; invoke(t2933, NM(275), SITE(1920), t2934, uint32_t(3)); }); });
(void)({ const Value t2935 = P15_9340; ({ const Value t2936[] = {Value(82.5), Value(52.0), Value(3.0), glass3_9342}; invoke(t2935, NM(261), SITE(1921), t2936, uint32_t(4)); }); });
}
}
(void)({ const Value t2937 = P15_9340; ({ const Value t2938[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_9341}; invoke(t2937, NM(274), SITE(1922), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = P15_9340; ({ const Value t2940[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2941 = P15_9340; ({ const Value t2942[] = {G.LEAD2_577}; invoke(t2941, NM(278), SITE(1923), t2942, uint32_t(1)); }); })}; invoke(t2939, NM(274), SITE(1924), t2940, uint32_t(2)); }); });
(void)({ const Value t2943[] = {P15_9340, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_9342}; call(G.arches_581, undefined, t2943, uint32_t(3)); });
(void)({ const Value t2944 = P15_9340; ({ const Value t2945[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_9341}; invoke(t2944, NM(274), SITE(1925), t2945, uint32_t(2)); }); });
(void)({ const Value t2946[] = {P15_9340, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_9342}; call(G.arches_581, undefined, t2946, uint32_t(3)); });
(void)({ const Value t2947[] = {P15_9340, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_9343}; call(G.spikes_582, undefined, t2947, uint32_t(3)); });
(void)({ const Value t2948 = P15_9340; ({ const Value t2949[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_577}; invoke(t2948, NM(274), SITE(1926), t2949, uint32_t(2)); }); });
(void)({ const Value t2950[] = {P15_9340, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_577}; call(G.spikes_582, undefined, t2950, uint32_t(3)); });
(void)f231(K_9337, P15_9340, 0.0, 29.0, 157.0, s2_9341);
(void)({ const Value t2951 = P15_9340; ({ const Value t2952[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_9341}; invoke(t2951, NM(112), SITE(1927), t2952, uint32_t(5)); }); });
(void)({ const Value t2953[] = {P15_9340, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_9343}; call(G.spikes_582, undefined, t2953, uint32_t(3)); });
(void)({ seed2_9339; undefined; });
return undefined;
}
// each4 20939
Value f465(double a2_10657, Value b_10658, Value f3_10659, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { 
Value c2_10660 = f436(Value(a2_10657), here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064);
while (true) {
{
(void)({ const Value t5609[] = {c2_10660}; call(f3_10659, undefined, t5609, uint32_t(1)); });
if (less(get(c2_10660, NM(76), SITE(3645)), b_10658, 3)) {
break;
}
(void)(c2_10660 = f436(add(get(c2_10660, NM(76), SITE(3646)), Value(0.01)), here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064));
}
}
return undefined;
}
// list5 20947
Value f466(Value a2_10661, Value b_10662, Value kind4_10663, Box* land2_10030, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { Globals& G = *now_; 
Value out10_10664 = Value(array());
(void)({ double t5610 = Jmax((num(a2_10661) - 3000.0), (-1000000000000.0)); Value t5611 = (truthy(get(land2_10030->v, NM(123), SITE(3647))) ? add(b_10662, element(G.PAVED_369, 0.0)) : b_10662); f465(t5610, t5611, Value(function(w467, "", 1, {b_10662, a2_10661, kind4_10663, out10_10664}, 2)), find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); });
return ({ const Value t5612 = out10_10664; ({ const Value t5613[] = {Value(function(w468, "", 2, {}, 2))}; invoke(t5612, NM(68), SITE(3648), t5613, uint32_t(1)); }); });
}
Value w466(const Call& c) { (void)c; Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f466(c[0], c[1], c[2], land2_10030, find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// t 21394
Value f497(double x_10901, double y_10902, double z_10903, double X_10895, double c2_10898, double Z6_10896, double s2_10897) { 
return listed({Value(((X_10895 + ((x_10901 - X_10895) * c2_10898)) + ((z_10903 - Z6_10896) * s2_10897))), Value(y_10902), Value(((Z6_10896 - ((x_10901 - X_10895) * s2_10897)) + ((z_10903 - Z6_10896) * c2_10898)))});
}
// spraygun 27968
Value w693(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3]; const Value it_11925 = c.fn->held_()[4]; const Value line8_11916 = c.fn->held_()[5]; const Value c2_11912 = c.fn->held_()[6]; const Value w_11913 = c.fn->held_()[7];   
(void)({ Value t8816 = listed({listed({Value((num(x_11923) - 0.02)), Value((num(y_11924) - 0.09))}), listed({add(x_11923, Value(0.015)), add(y_11924, Value(0.015))})}); f619(t8816, 0.034, ({ const Value t8815[] = {TX(493)}; call(tint4_11915, undefined, t8815, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ double t8818 = (num(x_11923) - 0.035); Value t8819 = add(y_11924, Value(0.005)); f618(Value(t8818), t8819, 0.125, 0.034, ({ const Value t8817[] = {TX(491)}; call(tint4_11915, undefined, t8817, uint32_t(1)); }), undefined, area5_11918); });
(void)({ Value t8821 = listed({listed({add(x_11923, Value(0.09)), add(y_11924, Value(0.022))}), listed({add(x_11923, Value(0.115)), add(y_11924, Value(0.022))})}); f619(t8821, 0.046, ({ const Value t8820[] = {TX(514)}; call(tint4_11915, undefined, t8820, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8823 = listed({listed({add(x_11923, Value(0.045)), add(y_11924, Value(0.035))}), listed({add(x_11923, Value(0.045)), add(y_11924, Value(0.06))})}); f619(t8823, 0.022, ({ const Value t8822[] = {TX(493)}; call(tint4_11915, undefined, t8822, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ const Value t8824[] = {listed({listed({add(x_11923, Value(0.02)), add(y_11924, Value(0.058))}), listed({add(x_11923, Value(0.07)), add(y_11924, Value(0.058))}), listed({add(x_11923, Value(0.095)), add(y_11924, Value(0.1))}), listed({add(x_11923, Value(0.095)), add(y_11924, Value(0.17))}), listed({Value((num(x_11923) - 0.005)), add(y_11924, Value(0.17))}), listed({Value((num(x_11923) - 0.005)), add(y_11924, Value(0.1))})}), it_11925}; call(area5_11918, undefined, t8824, uint32_t(2)); });
(void)({ double t8826 = (num(x_11923) - 0.01); Value t8827 = add(y_11924, Value(0.165)); f618(Value(t8826), t8827, 0.11, 0.016, ({ const Value t8825[] = {TX(84)}; call(tint4_11915, undefined, t8825, uint32_t(1)); }), Value(false), area5_11918); });
return undefined;
}
// mirrorRow 31163
double f813(Value w_12946, Value l_12947, Value X_12948, Value z_12949, Value moon3_12950) { Globals& G = *now_; 
Value B13_12951 = ({ const Value t12544 = w_12946; ({ const Value t12545[] = {X_12948}; invoke(t12544, NM(426), SITE(8097), t12545, uint32_t(1)); }); }); double z1_12952 = Jmax(53.0, num(z_12949)); double r_12953 = Jmin((z1_12952 * 0.5), 2600.0); Value base10_12954 = ((z1_12952 < 100.0) ? ({ const Value t12546 = w_12946; ({ const Value t12547[] = {X_12948}; invoke(t12546, NM(42), SITE(8098), t12547, uint32_t(1)); }); }) : Value((num(({ Value t12555 = ({ Value t12552 = ({ const Value t12548 = w_12946; ({ const Value t12549[] = {Value((num(X_12948) - r_12953))}; invoke(t12548, NM(42), SITE(8099), t12549, uint32_t(1)); }); }); add(t12552, ({ const Value t12550 = w_12946; ({ const Value t12551[] = {add(X_12948, Value(r_12953))}; invoke(t12550, NM(42), SITE(8100), t12551, uint32_t(1)); }); })); }); add(t12555, Value((2.0 * num(({ const Value t12553 = w_12946; ({ const Value t12554[] = {X_12948}; invoke(t12553, NM(42), SITE(8101), t12554, uint32_t(1)); }); }))))); })) / 4.0))); double k_12955 = ((z1_12952 > 100.0) ? 706.0 : 711.0); Value X2_12956 = (truthy(moon3_12950) ? X_12948 : add(X_12948, Value(40000.0)));
Value h4_12957 = ({ const Value t12556 = l_12947; ({ const Value t12557[] = {element(B13_12951, 0.0), X2_12956, Value(z1_12952), base10_12954, Value(k_12955)}; invoke(t12556, NM(643), SITE(8102), t12557, uint32_t(5)); }); });
if (less(element(B13_12951, 2.0), Value(0.002), 1)) {
(void)(h4_12957 = ({ const Value t12558[] = {h4_12957, ({ const Value t12559 = l_12947; ({ const Value t12560[] = {element(B13_12951, 1.0), X2_12956, Value(z1_12952), base10_12954, Value(k_12955)}; invoke(t12559, NM(643), SITE(8103), t12560, uint32_t(5)); }); }), element(B13_12951, 2.0)}; call(G.mix3_256, undefined, t12558, uint32_t(3)); }));
}
Value R4_12958 = ({ Value t12561 = get(l_12947, NM(399), SITE(8104)); element(t12561, element(B13_12951, 0.0)); }); Value Q5_12959 = ({ Value t12562 = get(l_12947, NM(399), SITE(8105)); element(t12562, element(B13_12951, 1.0)); });
if (truthy(({ const Value t12563 = get(R4_12958, NM(487), SITE(8106)); truthy(t12563) ? t12563 : get(Q5_12959, NM(487), SITE(8107)); }))) {
(void)(h4_12957 = Value(Jmax(num(h4_12957), (1.5 + (z1_12952 * 0.012)))));
}
return ({ double t12569 = ({ Value t12566 = h4_12957; Jmin(num(t12566), num(add(add(({ const Value t12564 = w_12946; ({ const Value t12565[] = {X_12948}; invoke(t12564, NM(42), SITE(8108), t12565, uint32_t(1)); }); }), Value(5.0)), Value(((z1_12952 - 45.0) * 0.85))))); }); (t12569 - num(({ const Value t12567 = l_12947; ({ const Value t12568[] = {X_12948, Value(z1_12952), Value(1.0)}; invoke(t12567, NM(332), SITE(8109), t12568, uint32_t(3)); }); }))); });
}
// slabPosts 32702
Value f874(Value B13_13353, Value T5_13354, Value S37_13355) { 
Value y_13356 = ({ const Value t13567 = S37_13355; ({ const Value t13568[] = {Value(11.8)}; invoke(t13567, NM(202), SITE(8749), t13568, uint32_t(1)); }); });
for (Walk t13569(get(S37_13355, NM(916), SITE(8750))); t13569.next();) { const Value t13570 = listOf(t13569.now()); Value x_13357 = element(t13570, 0.0); Value u_13358 = element(t13570, 1.0); Value q2_13359 = element(t13570, 2.0); Value w_13360 = element(t13570, 3.0);
{
if ((std::fabs((num(u_13358) - num(x_13357))) > 0.4)) {
{
(void)({ const Value t13571 = B13_13353; ({ const Value t13572[] = {listed({listed({Value((num(x_13357) - (num(w_13360) / 2.0))), Value(0.14)}), listed({Value((num(u_13358) - (num(w_13360) / 2.0))), y_13356}), listed({add(u_13358, Value((num(w_13360) / 2.0))), y_13356}), listed({add(x_13357, Value((num(w_13360) / 2.0))), Value(0.14)})}), ({ const Value t13573 = T5_13354; ({ const Value t13574[] = {q2_13359}; invoke(t13573, NM(677), SITE(8751), t13574, uint32_t(1)); }); })}; invoke(t13571, NM(306), SITE(8752), t13572, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t13575 = B13_13353; ({ const Value t13576[] = {listed({listed({Value((num(x_13357) - (num(w_13360) / 2.0))), Value(0.14)}), listed({Value((num(u_13358) - (num(w_13360) / 2.0))), y_13356}), listed({add(u_13358, Value((num(w_13360) / 2.0))), y_13356}), listed({add(x_13357, Value((num(w_13360) / 2.0))), Value(0.14)})}), ({ const Value t13577 = T5_13354; ({ const Value t13578[] = {q2_13359}; invoke(t13577, NM(677), SITE(8753), t13578, uint32_t(1)); }); })}; invoke(t13575, NM(306), SITE(8754), t13576, uint32_t(2)); }); });
if (truthy(get(S37_13355, NM(208), SITE(8755)))) {
(void)({ const Value t13579 = B13_13353; ({ const Value t13580[] = {Value((num(x_13357) - (num(w_13360) / 2.0))), Value(0.14), w_13360, element(get(S37_13355, NM(208), SITE(8756)), 1.0), ({ const Value t13581 = T5_13354; ({ const Value t13582[] = {element(get(S37_13355, NM(208), SITE(8757)), 0.0)}; invoke(t13581, NM(677), SITE(8758), t13582, uint32_t(1)); }); })}; invoke(t13579, NM(244), SITE(8759), t13580, uint32_t(5)); }); });
}
}
}
return undefined;
}
// text 32860
Value w901(const Call& c) { (void)c; Value self = c.self;  const Value K_13456 = c.fn->held_()[0]; const double m3_13472 = num(c.fn->held_()[1]); const Value c2_13460 = c.fn->held_()[2];  Value t_13504 = c[0]; Value x_13505 = c[1]; Value y_13506 = c[2]; Value h4_13507 = c[3]; Value col_13508 = c[4]; Value t13827 = c[5]; if (t13827.undef()) t13827 = Value(600.0); Value w_13509 = t13827; Value t13828 = c[6]; if (t13828.undef()) t13828 = TX(13); Value al_13510 = t13828; 
(void)({ const Value t13831 = ({ const Value t13829 = K_13456; ({ const Value t13830[] = {Value(Jmax(7.0, (num(h4_13507) * m3_13472))), w_13509}; invoke(t13829, NM(311), SITE(8919), t13830, uint32_t(2)); }); }); set(c2_13460, NM(26), t13831, SITE(8920)); t13831; });
(void)({ const Value t13832 = al_13510; set(c2_13460, NM(31), t13832, SITE(8921)); t13832; });
(void)({ const Value t13833 = col_13508; set(c2_13460, NM(27), t13833, SITE(8922)); t13833; });
(void)({ const Value t13834 = c2_13460; ({ const Value t13835[] = {t_13504, ({ const Value t13836 = self; ({ const Value t13837[] = {x_13505}; invoke(t13836, NM(113), SITE(8923), t13837, uint32_t(1)); }); }), ({ const Value t13838 = self; ({ const Value t13839[] = {y_13506, x_13505}; invoke(t13838, NM(270), SITE(8924), t13839, uint32_t(2)); }); })}; invoke(t13834, NM(33), SITE(8925), t13835, uint32_t(3)); }); });
(void)({ const Value t13840 = TX(13); set(c2_13460, NM(31), t13840, SITE(8926)); t13840; });
return undefined;
}
// function 37462
Value w1429(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14984 = c[0]; 
return ({ const Value t22107 = a2_14984; ({ const Value t22108[] = {Value((-1.0)), G.slow2_1360}; invoke(t22107, NM(964), SITE(14344), t22108, uint32_t(2)); }); });
}
// bought 37859
static Sleeper g1469(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15108 = c[0]; Value a2_15109 = c[1]; Value car3_15110 = c[2]; 
Value k_15111 = ({ const Value t22855 = S37_15108; ({ const Value t22856[] = {TX(717), TX(1392), TX(418), TX(1216), TX(66), TX(237), TX(717), TX(786), TX(1393)}; invoke(t22855, NM(959), SITE(14838), t22856, uint32_t(9)); }); });
if (equal(k_15111, TX(1392))) {
{
const Value t22858 = listOf(({ const Value t22857[] = {S37_15108}; call(G.snack_1374, undefined, t22857, uint32_t(1)); })); Value has10_15112 = element(t22858, 0.0); Value pose3_15113 = element(t22858, 1.0);
(void)({ const Value t22859 = has10_15112; set(a2_15109, NM(58), t22859, SITE(14839)); t22859; });
(void)({ const Value t22862 = ({ const Value t22860 = S37_15108; ({ const Value t22861[] = {TX(448), TX(526), TX(948), TX(504)}; invoke(t22860, NM(959), SITE(14840), t22861, uint32_t(4)); }); }); set(a2_15109, NM(170), t22862, SITE(14841)); t22862; });
if (truthy(({ const Value t22863 = S37_15108; ({ const Value t22864[] = {Value(0.6)}; invoke(t22863, NM(253), SITE(14842), t22864, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22865 = a2_15109; ({ const Value t22866[] = {pose3_15113, ({ const Value t22867 = S37_15108; ({ const Value t22868[] = {Value(5.0), Value(14.0)}; invoke(t22867, NM(145), SITE(14843), t22868, uint32_t(2)); }); })}; invoke(t22865, NM(962), SITE(14844), t22866, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_15111, TX(717))) {
{
(void)({ const Value t22869 = TX(717); set(a2_15109, NM(58), t22869, SITE(14845)); t22869; });
(void)(co_await Each{({ const Value t22870 = a2_15109; ({ const Value t22871[] = {TX(768), ({ const Value t22872 = S37_15108; ({ const Value t22873[] = {Value(4.0), Value(12.0)}; invoke(t22872, NM(145), SITE(14846), t22873, uint32_t(2)); }); })}; invoke(t22870, NM(962), SITE(14847), t22871, uint32_t(2)); }); })});
if (truthy(({ const Value t22874 = S37_15108; ({ const Value t22875[] = {Value(0.12)}; invoke(t22874, NM(253), SITE(14848), t22875, uint32_t(1)); }); }))) {
{
(void)({ const Value t22876 = S37_15108; ({ const Value t22877[] = {TX(1090), Value((-24.0)), a2_15109}; invoke(t22876, NM(943), SITE(14849), t22877, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22878 = a2_15109; ({ const Value t22879[] = {TX(780), Value(2.4)}; invoke(t22878, NM(962), SITE(14850), t22879, uint32_t(2)); }); })});
(void)({ const Value t22880 = S37_15108; ({ const Value t22881[] = {TX(1099), add(get(a2_15109, NM(7), SITE(14851)), Value(0.2)), get(a2_15109, NM(138), SITE(14852)), Value(60.0), made(SHAPE(224), {Value(0.2)})}; invoke(t22880, NM(973), SITE(14853), t22881, uint32_t(5)); }); });
(void)({ const Value t22882 = ({ 0.0; undefined; }); set(a2_15109, NM(58), t22882, SITE(14854)); t22882; });
}
}
}
} else {
if (equal(k_15111, TX(418))) {
(void)({ const double t22883 = 1.0; set(a2_15109, NM(166), Value(t22883), SITE(14855)); t22883; });
} else {
if (equal(k_15111, TX(1216))) {
{
(void)({ const Value t22884 = TX(1216); set(a2_15109, NM(58), t22884, SITE(14856)); t22884; });
}
} else {
if (equal(k_15111, TX(66))) {
(void)({ const Value t22885 = TX(908); set(a2_15109, NM(58), t22885, SITE(14857)); t22885; });
} else {
if (equal(k_15111, TX(786))) {
{
(void)({ const Value t22886 = TX(786); set(a2_15109, NM(58), t22886, SITE(14858)); t22886; });
(void)(co_await Each{({ const Value t22887 = a2_15109; ({ const Value t22888[] = {TX(1030), ({ const Value t22889 = S37_15108; ({ const Value t22890[] = {Value(3.0), Value(7.0)}; invoke(t22889, NM(145), SITE(14859), t22890, uint32_t(2)); }); })}; invoke(t22887, NM(962), SITE(14860), t22888, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t22893 = equal(k_15111, TX(1393)); !t22893 ? Value(t22893) : ({ const Value t22891 = S37_15108; ({ const Value t22892[] = {Value(0.4)}; invoke(t22891, NM(253), SITE(14861), t22892, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t22894 = TX(1393); set(a2_15109, NM(58), t22894, SITE(14862)); t22894; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t22895 = a2_15109; ({ const Value t22896[] = {add(get(car3_15110, NM(7), SITE(14863)), Value(0.3)), get(car3_15110, NM(114), SITE(14864)), made(SHAPE(215), {Value(false)})}; invoke(t22895, NM(958), SITE(14865), t22896, uint32_t(3)); }); })});
(void)({ const Value t22897 = ({ 0.0; undefined; }); set(a2_15109, NM(58), t22897, SITE(14866)); t22897; });
(void)({ const double t22898 = 0.0; set(a2_15109, NM(166), Value(t22898), SITE(14867)); t22898; });
co_return undefined;
}
Value w1469(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1469(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39115
Value w1487(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_15193 = c.fn->held_()[0];  Value a2_15198 = c[0]; Value i_15199 = c[1]; 
return ({ const Value t23427 = a2_15198; ({ const Value t23428[] = {Value(({ double t23429 = (num(get(S37_15193, NM(7), SITE(15196))) - 2.4); (t23429 + (num(i_15199) * 0.6)); })), get(S37_15193, NM(138), SITE(15197)), G.slow3_1378}; invoke(t23427, NM(958), SITE(15198), t23428, uint32_t(3)); }); });
}
// function 39654
Value w1565(const Call& c) { (void)c;   const Value last4_15444 = c.fn->held_()[0];  Value q2_15471 = c[0]; 
return Value(((num(q2_15471) * num(last4_15444)) < 0.0));
}
// leg3 42067
Value f1582(Value l_15615, Value c2_15564) { 
(void)({ const Value t24821 = c2_15564; invoke(t24821, NM(179), SITE(16276), nullptr, uint32_t(0)); });
for (Walk t24822(l_15615); t24822.next();) { const Value t24823 = listOf(t24822.now()); Value a2_15616 = element(t24823, 0.0); Value b_15617 = element(t24823, 1.0); Value t_15618 = element(t24823, 2.0);
(void)({ const Value t24824 = c2_15564; ({ const Value t24825[] = {Value((num(a2_15616) - (num(t_15618) / 2.0))), b_15617}; invoke(t24824, NM(185), SITE(16277), t24825, uint32_t(2)); }); });
}
{ double i_15619 = (num(lengthOf(l_15615, SITE(16278))) - 1.0);
for (; (i_15619 >= 0.0); (i_15619 = (i_15619 - 1.0))) {
(void)({ const Value t24827 = c2_15564; ({ const Value t24828[] = {({ Value t24829 = element(element(l_15615, i_15619), 0.0); add(t24829, Value((num(element(element(l_15615, i_15619), 2.0)) / 2.0))); }), element(element(l_15615, i_15619), 1.0)}; invoke(t24827, NM(185), SITE(16279), t24828, uint32_t(2)); }); });
} }
(void)({ const Value t24830 = c2_15564; invoke(t24830, NM(184), SITE(16280), nullptr, uint32_t(0)); });
return undefined;
}
// function 43875
Value w1636(const Call& c) { (void)c;     Value a2_16059 = c[0]; 
return listed({element(a2_16059, 0.0), element(a2_16059, 1.0), add(element(a2_16059, 1.0), Value(4.0))});
}
// lens5 48784
Value f1783(Value y2_17090, double h4_17091, Value L3_17092, Value ctx_16713, Value tone3_16731) { 
Value g_17093 = ({ const Value t28659 = ctx_16713; ({ const Value t28660[] = {Value(0.0), add(y2_17090, Value(h4_17091)), Value(0.0), Value((num(y2_17090) - h4_17091))}; invoke(t28659, NM(294), SITE(19071), t28660, uint32_t(4)); }); });
(void)({ const Value t28661 = L3_17092; ({ const Value t28662[] = {Value(function(w1784, "", 2, {g_17093, L3_17092, tone3_16731}, 2))}; invoke(t28661, NM(21), SITE(19072), t28662, uint32_t(1)); }); });
return g_17093;
}
// family 50657
Value f1813(Value seed2_17740, Value r_17741, double i_17742, Value W9_17743) { Globals& G = *now_; 
Value key7_17744 = glue({seed2_17740, TX(129), get(r_17741, NM(1223), SITE(19446)), TX(129), Value(i_17742)});
Value l_17745 = ({ const Value t29792 = G.FAM_1672; ({ const Value t29793[] = {key7_17744}; invoke(t29792, NM(196), SITE(19447), t29793, uint32_t(1)); }); });
if (truthy(l_17745)) {
return l_17745;
}
if (less(get(G.FAM_1672, NM(197), SITE(19448)), Value(300.0), 1)) {
(void)({ const Value t29794 = G.FAM_1672; invoke(t29794, NM(198), SITE(19449), nullptr, uint32_t(0)); });
}
Box* n3_17746 = box(Value(0.0));

(void)(l_17745 = Value(array()));
bool cb_17749 = equal(get(r_17741, NM(57), SITE(19450)), TX(1688)); double R4_17750 = (cb_17749 ? (num(W9_17743) * 0.5) : (num(W9_17743) * 0.5));
if (cb_17749) {
{ double e_17755 = 0.0; double m3_17756 = (1.0 + double(i32(f1814(0.0, 2.4, seed2_17740, r_17741, i_17742, n3_17746)) | i32(0.0)));
for (; (e_17755 < m3_17756); (e_17755 = (e_17755 + 1.0))) {
{
double w_17757 = ({ double t29796 = f1814(4600.0, 8200.0, seed2_17740, r_17741, i_17742, n3_17746); (t29796 * (1.0 - (0.22 * e_17755))); });
(void)({ const Value t29797 = l_17745; ({ const Value t29798[] = {listed({TX(1693), Value(({ double t29800 = (num(W9_17743) * 0.1); (t29800 + (R4_17750 * ({ double t29799 = (0.55 + (0.38 * e_17755)); (t29799 + f1814((-0.06), 0.1, seed2_17740, r_17741, i_17742, n3_17746)); }))); })), Value(f1814((-3000.0), 4000.0, seed2_17740, r_17741, i_17742, n3_17746)), Value(w_17757), Value(({ double t29801 = f1814(0.62, 1.0, seed2_17740, r_17741, i_17742, n3_17746); (t29801 * (1.0 - (0.16 * e_17755))); })), Value(f1814(850.0, 1000.0, seed2_17740, r_17741, i_17742, n3_17746)), Value(0.9)})}; invoke(t29797, NM(2), SITE(19451), t29798, uint32_t(1)); }); });
}
} }
} else {
{ double e_17758 = 0.0; double m3_17759 = double(i32(f1814(0.0, 2.6, seed2_17740, r_17741, i_17742, n3_17746)) | i32(0.0));
for (; (e_17758 < m3_17759); (e_17758 = (e_17758 + 1.0))) {
(void)({ const Value t29803 = l_17745; ({ const Value t29804[] = {listed({TX(1696), Value(({ double t29805 = (((f1814(0.0, 1.0, seed2_17740, r_17741, i_17742, n3_17746) < 0.66) ? 1.0 : (-1.0)) * R4_17750); (t29805 * f1814(0.9, 2.1, seed2_17740, r_17741, i_17742, n3_17746)); })), Value(f1814((-2500.0), 4000.0, seed2_17740, r_17741, i_17742, n3_17746)), Value(f1815(1800.0, 4200.0, seed2_17740, r_17741, i_17742, n3_17746)), Value(f1814(0.36, 0.5, seed2_17740, r_17741, i_17742, n3_17746)), Value(f1814(980.0, 1080.0, seed2_17740, r_17741, i_17742, n3_17746)), Value(0.86)})}; invoke(t29803, NM(2), SITE(19452), t29804, uint32_t(1)); }); });
} }
}
{ double e_17760 = 0.0; double m3_17761 = Jround((cb_17749 ? f1814(5.0, 11.0, seed2_17740, r_17741, i_17742, n3_17746) : f1814(3.0, 7.0, seed2_17740, r_17741, i_17742, n3_17746)));
for (; (e_17760 < m3_17761); (e_17760 = (e_17760 + 1.0))) {
{
double side7_17762 = ((f1814(0.0, 1.0, seed2_17740, r_17741, i_17742, n3_17746) < 0.58) ? 1.0 : (-1.0)); double w_17763 = f1815((cb_17749 ? 900.0 : 480.0), (cb_17749 ? 5200.0 : 2600.0), seed2_17740, r_17741, i_17742, n3_17746);
(void)({ const Value t29807 = l_17745; ({ const Value t29808[] = {listed({TX(1697), Value(({ double t29809 = (cb_17749 ? (num(W9_17743) * 0.1) : 0.0); (t29809 + ((side7_17762 * R4_17750) * f1814((cb_17749 ? 0.5 : 0.8), (cb_17749 ? 1.9 : 3.0), seed2_17740, r_17741, i_17742, n3_17746))); })), Value(f1814((-5000.0), 5000.0, seed2_17740, r_17741, i_17742, n3_17746)), Value(w_17763), Value(f1814(0.26, 0.42, seed2_17740, r_17741, i_17742, n3_17746)), Value(f1814(980.0, 1150.0, seed2_17740, r_17741, i_17742, n3_17746)), Value(f1814(0.5, 0.85, seed2_17740, r_17741, i_17742, n3_17746))})}; invoke(t29807, NM(2), SITE(19453), t29808, uint32_t(1)); }); });
}
} }
(void)({ const Value t29810 = G.FAM_1672; ({ const Value t29811[] = {key7_17744, l_17745}; invoke(t29810, NM(199), SITE(19454), t29811, uint32_t(2)); }); });
return l_17745;
}
// surface 55854
Value f1929(Value K_18681, Value R4_18682) { Globals& G = *now_; 
const Value t31453 = K_18681; needObject(t31453); Value c2_18683 = get(t31453, NM(159), SITE(20482)); Value PX_18684 = get(t31453, NM(322), SITE(20483)); Value PY_18685 = get(t31453, NM(323), SITE(20484)); Value world_18686 = get(t31453, NM(149), SITE(20485)); Value css12_18687 = get(t31453, NM(262), SITE(20486)); Value mixc17_18688 = get(t31453, NM(263), SITE(20487)); Value L3_18689 = get(t31453, NM(191), SITE(20488)); Value smear_18690 = get(t31453, NM(397), SITE(20489)); Value WHITE34_18691 = get(t31453, NM(1064), SITE(20490)); Value BLACK22_18692 = get(t31453, NM(1065), SITE(20491)); Value H6_18693 = get(world_18686, NM(42), SITE(20492)); Value X02_18694 = get(R4_18682, NM(147), SITE(20493)); Value X12_18695 = get(R4_18682, NM(148), SITE(20494)); Value calm2_18696 = ({ const Value t31454[] = {Value((1.0 - (num(smear_18690) / 2.4)))}; call(G.clamp11_1857, undefined, t31454, uint32_t(1)); }); double shown3_18697 = (1.0 - (0.75 * num(({ const Value t31455[] = {Value(((num(({ const Value t31456 = get(K_18681, NM(357), SITE(20495)); truthy(t31456) ? t31456 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1857, undefined, t31455, uint32_t(1)); })))); Value wet7_18698 = ({ const Value t31457[] = {({ const Value t31458 = get(get(K_18681, NM(150), SITE(20496)), NM(519), SITE(20497)); truthy(t31458) ? t31458 : Value(0.0); })}; call(G.clamp11_1857, undefined, t31457, uint32_t(1)); }); Value A3_18699 = ({ const Value t31459[] = {world_18686}; call(G.ageOf_1609, undefined, t31459, uint32_t(1)); }); Value near13_18700 = Value(function(w1930, "near13", 1, {world_18686}, 2)); Value far7_18701 = Value(function(w1931, "far7", 1, {world_18686}, 2)); Value all6_18703 = made(SHAPE(363), {Value(array()), Value(array())});
Value parts4_18704 = ({ const Value t31460 = A3_18699; ({ const Value t31461[] = {X02_18694, X12_18695}; invoke(t31460, NM(378), SITE(20498), t31461, uint32_t(2)); }); }); Value solid__18705 = ({ const Value t31462 = parts4_18704; ({ const Value t31463[] = {Value(function(w1933, "", 1, {}, 2))}; invoke(t31462, NM(53), SITE(20499), t31463, uint32_t(1)); }); });
for (Walk t31464(solid__18705); t31464.next();) { const Value t31465 = t31464.now(); needObject(t31465); Value a2_18713 = get(t31465, NM(125), SITE(20500)); Value b_18714 = get(t31465, NM(126), SITE(20501)); Value k_18715 = get(t31465, NM(163), SITE(20502));
if (({ Value t31469 = get(k_18715, NM(213), SITE(20503)); !equal(t31469, ({ Value t31467; t31467 = ({ const Value t31468 = get(G.R0_1864, NM(163), SITE(20504)); if (t31468.none()) goto L31466; get(t31468, NM(213), SITE(20505)); }); L31466: t31467; })); })) {
{
(void)({ const Value t31470 = c2_18683; invoke(t31470, NM(179), SITE(20506), nullptr, uint32_t(0)); });
(void)({ const Value t31471[] = {K_18681, R4_18682, a2_18713, b_18714, Value(function(w1935, "", 1, {near13_18700, world_18686}, 2)), Value(function(w1936, "", 1, {far7_18701, world_18686}, 2))}; call(G.piece_1862, undefined, t31471, uint32_t(6)); });
(void)({ const Value t31473 = ({ const Value t31472[] = {f1932(get(k_18715, NM(317), SITE(20507)), K_18681)}; call(css12_18687, undefined, t31472, uint32_t(1)); }); set(c2_18683, NM(27), t31473, SITE(20508)); t31473; });
(void)({ const Value t31474 = c2_18683; invoke(t31474, NM(181), SITE(20509), nullptr, uint32_t(0)); });
}
}
}
for (Walk t31475(({ const Value t31476 = world_18686; ({ const Value t31477[] = {X02_18694, X12_18695}; invoke(t31476, NM(430), SITE(20510), t31477, uint32_t(2)); }); })); t31475.next();) { Value t_18718 = t31475.now();
if (equal(get(t_18718, NM(67), SITE(20511)), TX(29))) {
(void)({ double t31478 = Jmax(num(X02_18694), num(get(t_18718, NM(125), SITE(20512)))); f1952(K_18681, R4_18682, t_18718, t31478, Jmin(num(X12_18695), num(get(t_18718, NM(126), SITE(20513))))); });
}
}
if ((shown3_18697 > 0.05)) {
{

Value fade_18720 = construct(global(NM(422), SITE(20514)), nullptr, uint32_t(0));
for (Walk t31479(({ const Value t31480 = A3_18699; ({ const Value t31481[] = {X02_18694, X12_18695}; invoke(t31480, NM(1327), SITE(20515), t31481, uint32_t(2)); }); })); t31479.next();) { Value q2_18739 = t31479.now();
if (({ Value t31482 = get(q2_18739, NM(1328), SITE(20516)); equal(t31482, ({ 0.0; undefined; })); })) {
{
(void)f1939(listed({q2_18739}), q2_18739, c2_18683, K_18681, R4_18682, PX_18684, css12_18687, shown3_18697, parts4_18704);
if (truthy(get(q2_18739, NM(515), SITE(20517)))) {
(void)({ const Value t31483 = get(all6_18703, NM(253), SITE(20518)); ({ const Value t31484[] = {listed({listed({get(q2_18739, NM(125), SITE(20519)), ({ const Value t31485 = q2_18739; ({ const Value t31486[] = {get(q2_18739, NM(125), SITE(20520))}; invoke(t31485, NM(912), SITE(20521), t31486, uint32_t(1)); }); })}), listed({get(q2_18739, NM(126), SITE(20522)), ({ const Value t31487 = q2_18739; ({ const Value t31488[] = {get(q2_18739, NM(126), SITE(20523))}; invoke(t31487, NM(912), SITE(20524), t31488, uint32_t(1)); }); })})})}; invoke(t31483, NM(2), SITE(20525), t31484, uint32_t(1)); }); });
}
}
} else {
{
Value k_18740 = get(q2_18739, NM(54), SITE(20526));
if (!truthy(({ const Value t31489 = fade_18720; ({ const Value t31490[] = {k_18740}; invoke(t31489, NM(58), SITE(20527), t31490, uint32_t(1)); }); }))) {
(void)({ const Value t31491 = fade_18720; ({ const Value t31492[] = {k_18740, Value(array())}; invoke(t31491, NM(199), SITE(20528), t31492, uint32_t(2)); }); });
}
(void)({ const Value t31495 = ({ const Value t31493 = fade_18720; ({ const Value t31494[] = {k_18740}; invoke(t31493, NM(196), SITE(20529), t31494, uint32_t(1)); }); }); ({ const Value t31496[] = {q2_18739}; invoke(t31495, NM(2), SITE(20530), t31496, uint32_t(1)); }); });
}
}
}
for (Walk t31497(({ const Value t31498 = fade_18720; invoke(t31498, NM(1329), SITE(20531), nullptr, uint32_t(0)); })); t31497.next();) { Value l_18741 = t31497.now();
(void)f1939(l_18741, element(l_18741, 0.0), c2_18683, K_18681, R4_18682, PX_18684, css12_18687, shown3_18697, parts4_18704);
}
for (Walk t31499(solid__18705); t31499.next();) { const Value t31500 = t31499.now(); needObject(t31500); Value a2_18742 = get(t31500, NM(125), SITE(20532)); Value b_18743 = get(t31500, NM(126), SITE(20533)); Value k_18744 = get(t31500, NM(163), SITE(20534));
if ((equal(get(k_18744, NM(67), SITE(20535)), TX(33)) && less(b_18743, a2_18742, 1))) {
(void)f1950(K_18681, R4_18682, a2_18742, b_18743, calm2_18696, near13_18700, far7_18701);
}
}
Value by3_18722 = construct(global(NM(422), SITE(20536)), nullptr, uint32_t(0)); Value lines5_18723 = construct(global(NM(422), SITE(20537)), nullptr, uint32_t(0)); double sm_18724 = (num(smear_18690) * 0.35); Value thin2_18725 = ({ const Value t31501[] = {Value((1.0 - (num(smear_18690) / 7.0))), Value(0.25)}; call(G.clamp11_1857, undefined, t31501, uint32_t(2)); });
{ double j_18745 = std::floor(({ double t31503 = (num(X02_18694) - 80.0); (t31503 / G.CELL7_1584); }));
for (; less(Value(({ double t31504 = j_18745; (t31504 * G.CELL7_1584); })), X12_18695, 0); (j_18745 = (j_18745 + 1.0))) {
for (Walk t31505(({ const Value t31506 = A3_18699; ({ const Value t31507[] = {Value(j_18745)}; invoke(t31506, NM(1053), SITE(20538), t31507, uint32_t(1)); }); })); t31505.next();) { Value m3_18746 = t31505.now();
{
if (truthy(({ const Value t31511 = ({ const Value t31509 = get(m3_18746, NM(124), SITE(20539)); truthy(t31509) ? t31509 : Value(({ Value t31508 = get(m3_18746, NM(126), SITE(20540)); less(t31508, Value((num(X02_18694) - 1.0)), 0); })); }); truthy(t31511) ? t31511 : Value(({ Value t31510 = get(m3_18746, NM(125), SITE(20541)); less(t31510, add(X12_18695, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_18746, NM(152), SITE(20542)), TX(1842))) {
{
Value a2_18747 = (truthy(get(m3_18746, NM(495), SITE(20545))) ? calm2_18696 : (truthy(get(m3_18746, NM(197), SITE(20544))) ? ({ const Value t31512[] = {Value((1.15 - (num(smear_18690) / ((2.2 * num(get(m3_18746, NM(197), SITE(20543)))) + 0.8))))}; call(G.clamp11_1857, undefined, t31512, uint32_t(1)); }) : thin2_18725));
if (less(a2_18747, Value(0.06), 0)) {
continue;
}
Value k_18748 = f1937(get(m3_18746, NM(125), SITE(20546)), parts4_18704); Value key7_18749 = ({ Value t31516 = add(({ Value t31515 = add(get(k_18748, NM(213), SITE(20547)), TX(583)); add(t31515, ({ const Value t31513 = get(m3_18746, NM(201), SITE(20548)); ({ const Value t31514[] = {Value(function(w1941, "", 1, {}, 2))}; invoke(t31513, NM(16), SITE(20549), t31514, uint32_t(1)); }); })); }), TX(583)); add(t31516, Value(Jround((num(a2_18747) * 6.0)))); });
Value g_18750 = ({ const Value t31517 = by3_18722; ({ const Value t31518[] = {key7_18749}; invoke(t31517, NM(196), SITE(20550), t31518, uint32_t(1)); }); });
if (!truthy(g_18750)) {
(void)({ const Value t31519 = by3_18722; ({ const Value t31520[] = {key7_18749, (g_18750 = (equal(get(k_18748, NM(57), SITE(20556)), TX(29)) ? made(SHAPE(364), {(less(element(get(m3_18746, NM(201), SITE(20551)), 0.0), Value(1.0), 0) ? BLACK22_18692 : WHITE34_18691), Value(({ double t31521 = (num(a2_18747) * std::fabs((1.0 - num(element(get(m3_18746, NM(201), SITE(20552)), 0.0))))); (t31521 * (less(element(get(m3_18746, NM(201), SITE(20553)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(364), {f1932(({ const Value t31522 = get(k_18748, NM(317), SITE(20554)); ({ const Value t31523[] = {Value(function(w1942, "", 2, {m3_18746}, 2))}; invoke(t31522, NM(16), SITE(20555), t31523, uint32_t(1)); }); }), K_18681), a2_18747, Value(array())})))}; invoke(t31519, NM(199), SITE(20557), t31520, uint32_t(2)); }); });
}
(void)({ const Value t31524 = get(g_18750, NM(203), SITE(20558)); ({ const Value t31525[] = {m3_18746}; invoke(t31524, NM(2), SITE(20559), t31525, uint32_t(1)); }); });
if (truthy(({ const bool t31526 = (less(get(m3_18746, NM(226), SITE(20560)), Value(0.5), 1) && !truthy(get(m3_18746, NM(95), SITE(20561)))); t31526 ? Value(t31526) : get(m3_18746, NM(95), SITE(20562)); }))) {
(void)({ const Value t31527 = get(all6_18703, NM(595), SITE(20563)); ({ const Value t31528[] = {m3_18746}; invoke(t31527, NM(2), SITE(20564), t31528, uint32_t(1)); }); });
}
}
} else {
{
Value a2_18754 = (truthy(get(m3_18746, NM(495), SITE(20565))) ? calm2_18696 : ({ const Value t31529[] = {Value((1.1 - (num(smear_18690) / 9.0)))}; call(G.clamp11_1857, undefined, t31529, uint32_t(1)); }));
if (less(a2_18754, Value(0.06), 0)) {
continue;
}
double px3_18755 = (({ Value t31530 = get(m3_18746, NM(4), SITE(20566)); (num(t31530) * num(get(K_18681, NM(201), SITE(20567)))); }) / 32.0); double wide4_18756 = ({ double t31531 = (truthy(get(m3_18746, NM(495), SITE(20568))) ? 0.95 : 0.7); Jmax(t31531, (truthy(get(m3_18746, NM(495), SITE(20569))) ? px3_18755 : (px3_18755 * 0.32))); }); Value key7_18757 = ({ Value t31532 = add(add(add(Value(Jround((num(element(get(m3_18746, NM(201), SITE(20570)), 0.0)) * 12.0))), TX(583)), Value(Jround((wide4_18756 * 4.0)))), TX(583)); add(t31532, Value(Jround((num(a2_18754) * 8.0)))); });
Value g_18758 = ({ const Value t31533 = lines5_18723; ({ const Value t31534[] = {key7_18757}; invoke(t31533, NM(196), SITE(20571), t31534, uint32_t(1)); }); });
if (!truthy(g_18758)) {
(void)({ const Value t31535 = lines5_18723; ({ const Value t31536[] = {key7_18757, (g_18758 = made(SHAPE(365), {element(get(m3_18746, NM(201), SITE(20572)), 0.0), Value(wide4_18756), Value((num(a2_18754) * Jmin(1.0, (truthy(get(m3_18746, NM(495), SITE(20573))) ? 1.0 : (0.45 + (px3_18755 * 0.32)))))), Value(array())}))}; invoke(t31535, NM(199), SITE(20574), t31536, uint32_t(2)); }); });
}
(void)({ const Value t31537 = get(g_18758, NM(203), SITE(20575)); ({ const Value t31538[] = {m3_18746}; invoke(t31537, NM(2), SITE(20576), t31538, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t31539(({ const Value t31540 = by3_18722; invoke(t31540, NM(1329), SITE(20577), nullptr, uint32_t(0)); })); t31539.next();) { Value g_18766 = t31539.now();
{
(void)({ const Value t31541 = c2_18683; invoke(t31541, NM(179), SITE(20578), nullptr, uint32_t(0)); });
for (Walk t31542(get(g_18766, NM(203), SITE(20579))); t31542.next();) { Value m3_18767 = t31542.now();
{
(void)f1943(m3_18767, sm_18724, c2_18683, PX_18684, PY_18685, H6_18693);
(void)({ const Value t31543 = c2_18683; invoke(t31543, NM(184), SITE(20580), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31545 = ({ const Value t31544[] = {get(g_18766, NM(159), SITE(20581)), Value((num(get(g_18766, NM(125), SITE(20582))) * shown3_18697))}; call(css12_18687, undefined, t31544, uint32_t(2)); }); set(c2_18683, NM(27), t31545, SITE(20583)); t31545; });
(void)({ const Value t31546 = c2_18683; invoke(t31546, NM(181), SITE(20584), nullptr, uint32_t(0)); });
if (less(wet7_18698, Value(0.2), 1)) {
{
(void)({ const Value t31547 = c2_18683; invoke(t31547, NM(179), SITE(20585), nullptr, uint32_t(0)); });
bool any2_18768 = false;
for (Walk t31548(get(g_18766, NM(203), SITE(20586))); t31548.next();) { Value m3_18769 = t31548.now();
if (truthy(get(m3_18769, NM(478), SITE(20587)))) {
{
(void)f1943(m3_18769, sm_18724, c2_18683, PX_18684, PY_18685, H6_18693);
(void)({ const Value t31549 = c2_18683; invoke(t31549, NM(184), SITE(20588), nullptr, uint32_t(0)); });
(void)(any2_18768 = true);
}
}
}
if (any2_18768) {
{
(void)({ const Value t31553 = ({ const Value t31550[] = {({ const Value t31551[] = {get(L3_18689, NM(302), SITE(20589)), WHITE34_18691, Value(0.1)}; call(mixc17_18688, undefined, t31551, uint32_t(3)); }), Value((({ double t31552 = (0.2 * num(wet7_18698)); (t31552 * num(get(g_18766, NM(125), SITE(20590)))); }) * shown3_18697))}; call(css12_18687, undefined, t31550, uint32_t(2)); }); set(c2_18683, NM(27), t31553, SITE(20591)); t31553; });
(void)({ const Value t31554 = c2_18683; invoke(t31554, NM(181), SITE(20592), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t31556 = less(calm2_18696, Value(0.12), 1); !t31556 ? Value(t31556) : ({ const Value t31555 = lengthOf(get(all6_18703, NM(253), SITE(20593)), SITE(20594)); truthy(t31555) ? t31555 : lengthOf(get(all6_18703, NM(595), SITE(20595)), SITE(20596)); }); }))) {
{
(void)({ const Value t31557 = c2_18683; invoke(t31557, NM(179), SITE(20597), nullptr, uint32_t(0)); });
for (Walk t31558(get(all6_18703, NM(253), SITE(20598))); t31558.next();) { Value p_18770 = t31558.now();
for (Walk t31559(({ const Value t31562 = p_18770; invoke(t31562, NM(52), SITE(20599), nullptr, uint32_t(0)); })); t31559.next();) { const Value t31560 = listOf(t31559.now()); Value i_18771 = element(t31560, 0.0); const Value t31561 = listOf(element(t31560, 1.0)); Value X_18772 = element(t31561, 0.0); Value o_18773 = element(t31561, 1.0);
(void)({ const Value t31563 = c2_18683; const Value t31564 = element(t31563, (truthy(i_18771) ? TX(116) : TX(117))); ({ const Value t31565[] = {({ const Value t31566[] = {X_18772, add(Value(G.OURS_264), o_18773)}; call(PX_18684, undefined, t31566, uint32_t(2)); }), f1934(X_18772, o_18773, PY_18685, H6_18693)}; call(t31564, t31563, t31565, uint32_t(2)); }); });
}
}
for (Walk t31567(get(all6_18703, NM(595), SITE(20600))); t31567.next();) { Value m3_18774 = t31567.now();
{
(void)f1943(m3_18774, sm_18724, c2_18683, PX_18684, PY_18685, H6_18693);
(void)({ const Value t31568 = c2_18683; invoke(t31568, NM(184), SITE(20601), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t31570 = ({ const Value t31569[] = {BLACK22_18692, Value(((0.3 * num(calm2_18696)) * shown3_18697))}; call(css12_18687, undefined, t31569, uint32_t(2)); }); set(c2_18683, NM(178), t31570, SITE(20602)); t31570; });
(void)({ const double t31571 = 0.8; set(c2_18683, NM(182), Value(t31571), SITE(20603)); t31571; });
(void)({ const Value t31572 = c2_18683; invoke(t31572, NM(183), SITE(20604), nullptr, uint32_t(0)); });
}
}
for (Walk t31573(({ const Value t31574 = lines5_18723; invoke(t31574, NM(1329), SITE(20605), nullptr, uint32_t(0)); })); t31573.next();) { Value g_18775 = t31573.now();
{
(void)({ const Value t31575 = c2_18683; invoke(t31575, NM(179), SITE(20606), nullptr, uint32_t(0)); });
for (Walk t31576(get(g_18775, NM(203), SITE(20607))); t31576.next();) { Value m3_18776 = t31576.now();
(void)f1943(m3_18776, MISSING, c2_18683, PX_18684, PY_18685, H6_18693);
}
(void)({ const Value t31580 = ({ const Value t31577[] = {(less(get(g_18775, NM(201), SITE(20610)), Value(1.0), 1) ? ({ const Value t31578[] = {get(L3_18689, NM(49), SITE(20608)), WHITE34_18691, Value((0.4 * num(get(L3_18689, NM(292), SITE(20609)))))}; call(mixc17_18688, undefined, t31578, uint32_t(3)); }) : BLACK22_18692), Value((({ double t31579 = (std::fabs((1.0 - num(get(g_18775, NM(201), SITE(20611))))) * 0.85); (t31579 * num(get(g_18775, NM(125), SITE(20612)))); }) * shown3_18697))}; call(css12_18687, undefined, t31577, uint32_t(2)); }); set(c2_18683, NM(178), t31580, SITE(20613)); t31580; });
(void)({ const Value t31581 = get(g_18775, NM(4), SITE(20614)); set(c2_18683, NM(182), t31581, SITE(20615)); t31581; });
(void)({ const Value t31582 = c2_18683; invoke(t31582, NM(183), SITE(20616), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R4_18682, NM(154), SITE(20617))) || less(calm2_18696, Value(2.0), 0))) {
for (Walk t31583(solid__18705); t31583.next();) { const Value t31584 = t31583.now(); needObject(t31584); Value a2_18777 = get(t31584, NM(125), SITE(20618)); Value b_18778 = get(t31584, NM(126), SITE(20619)); Value k_18779 = get(t31584, NM(163), SITE(20620));
{
Value Q5_18780 = ({ const Value t31585 = world_18686; ({ const Value t31586[] = {Value((num(add(a2_18777, b_18778)) / 2.0))}; invoke(t31585, NM(146), SITE(20621), t31586, uint32_t(1)); }); }); double n3_18781 = std::floor(num(add(get(Q5_18780, NM(145), SITE(20622)), Value(0.02)))); double m3_18782 = std::floor(num(add(get(Q5_18780, NM(264), SITE(20623)), Value(0.02)))); bool pale2_18783 = (equal(get(k_18779, NM(57), SITE(20624)), TX(33)) || equal(get(k_18779, NM(57), SITE(20625)), TX(1843)));
if (less(get(k_18779, NM(582), SITE(20626)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t31587 = c2_18683; invoke(t31587, NM(179), SITE(20627), nullptr, uint32_t(0)); });
{ double l_18787 = 0.0;
for (; (l_18787 < (n3_18781 + m3_18782)); (l_18787 = (l_18787 + 1.0))) {
for (Walk t31589(listed({Value((-G.TRACK_288)), Value(G.TRACK_288)})); t31589.next();) { Value e_18788 = t31589.now();
{
Value z_18789 = f1945(l_18787, n3_18781, world_18686);
(void)({ const Value t31590[] = {K_18681, R4_18682, a2_18777, b_18778, Value(function(w1948, "", 1, {z_18789, e_18788}, 2)), Value(function(w1949, "", 1, {z_18789, e_18788}, 2))}; call(G.piece_1862, undefined, t31590, uint32_t(6)); });
}
}
} }
(void)({ const Value t31592 = ({ const Value t31591[] = {(pale2_18783 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_18692), Value((((pale2_18783 ? 0.11 : 0.085) * num(get(k_18779, NM(582), SITE(20628)))) * shown3_18697))}; call(css12_18687, undefined, t31591, uint32_t(2)); }); set(c2_18683, NM(27), t31592, SITE(20629)); t31592; });
(void)({ const Value t31593 = c2_18683; invoke(t31593, NM(181), SITE(20630), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// side7 59083
Value f2115(Value j_20378, double way__20379, bool up6_20380, double k2_20371, double u0_20369, Value x02_20284, Box* SP_19857, Value Y2_20285, double u1_20370, Box* land2_19773, double i0_20282, double dx_20281, Value z_20280, double M_2_20343, Box* c2_19755, Value world_19757, double n3_20279, Value way3_20333, Value from3_20288, Box* PX_19791, Value z2_20296, Box* PY_19792, Value R4_20289, Box* f3_19776, Value R22_20298, double dx2_20297, double G17_20340, Box* carX_19786, Box* s2_19778, Box* dz_19768, Box* yh_19788, Box* H0_19785, Box* bot_19789) { Globals& G = *now_; 
if (!truthy(k2_20371)) {
return undefined;
}
Value A4_20381 = (truthy(u0_20369) ? f2112(j_20378, u0_20369, i0_20282, dx_20281, way3_20333, from3_20288, world_19757, n3_20279, x02_20284, SP_19857, PX_19791, z2_20296, Y2_20285, PY_19792, R4_20289, land2_19773, f3_19776, z_20280, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785) : listed({add(x02_20284, Value((num(j_20378) * num(SP_19857->v)))), element(Y2_20285, j_20378)})); Value E2_20382 = f2113(j_20378, u1_20370, k2_20371, R4_20289, land2_19773, n3_20279, f3_19776, i0_20282, way3_20333, dx_20281, M_2_20343, world_19757, bot_19789, z_20280, from3_20288, x02_20284, SP_19857, PX_19791, z2_20296, Y2_20285, PY_19792, R22_20298, dx2_20297, G17_20340, carX_19786, s2_19778, dz_19768, yh_19788, H0_19785); double wide4_20383 = std::fabs(({ Value t35452 = element(E2_20382, 0.0); (num(t35452) - num(element(A4_20381, 0.0))); })); double L__20384 = ({ const double t35454 = Jhypot(wide4_20383, ({ Value t35453 = element(E2_20382, 1.0); (num(t35453) - num(element(A4_20381, 1.0))); })); truthy(t35454) ? t35454 : 1.0; }); Value foot_2_20385 = ({ const Value t35455[] = {({ const Value t35456 = land2_19773->v; ({ const Value t35457[] = {Value((num(add(Value(i0_20282), j_20378)) * dx_20281)), z_20280}; invoke(t35456, NM(332), SITE(22886), t35457, uint32_t(2)); }); }), Value(6.0), Value(14.0)}; call(G.ease_258, undefined, t35455, uint32_t(3)); }); double t_20386 = Jmin(24.0, std::floor((L__20384 / (2.2 * M_2_20343))));
{ double g_20387 = 1.0;
for (; (g_20387 < t_20386); (g_20387 = (g_20387 + 1.0))) {
{
double v2_20388 = (up6_20380 ? (1.0 - (g_20387 / t_20386)) : (g_20387 / t_20386));
double G_2_20389 = (up6_20380 ? (t_20386 - g_20387) : g_20387);
(void)({ const Value t35459 = c2_19755->v; ({ const Value t35460[] = {({ Value t35463 = ({ const Value t35461[] = {element(A4_20381, 0.0), element(E2_20382, 0.0), Value(v2_20388)}; call(G.mix3_256, undefined, t35461, uint32_t(3)); }); add(t35463, Value((((((way__20379 * k2_20371) * M_2_20343) * 1.5) * num(({ const Value t35462[] = {get(world_19757, NM(136), SITE(22887)), Value((1753.0 + n3_20279)), Value(((num(add(Value(i0_20282), j_20378)) * 8.0) + G_2_20389))}; call(G.hash_259, undefined, t35462, uint32_t(3)); }))) * (1.0 - (wide4_20383 / L__20384))))); }), Value(({ Value t35469 = ({ const Value t35464[] = {element(A4_20381, 1.0), element(E2_20382, 1.0), Value(v2_20388)}; call(G.mix3_256, undefined, t35464, uint32_t(3)); }); (num(t35469) - ({ double t35468 = (((num(foot_2_20385) * wide4_20383) / L__20384) * M_2_20343); (t35468 * ({ double t35467 = (1.4 + (2.6 * num(({ const Value t35465[] = {get(world_19757, NM(136), SITE(22888)), Value((1757.0 + n3_20279)), Value(((num(add(Value(i0_20282), j_20378)) * 8.0) + (G_2_20389 * 0.45)))}; call(G.noise_260, undefined, t35465, uint32_t(3)); })))); (t35467 + (1.2 * num(({ const Value t35466[] = {get(world_19757, NM(136), SITE(22889)), Value((1758.0 + n3_20279)), Value(((num(add(Value(i0_20282), j_20378)) * 8.0) + (G_2_20389 * 1.3)))}; call(G.noise_260, undefined, t35466, uint32_t(3)); })))); })); })); }))}; invoke(t35459, NM(185), SITE(22890), t35460, uint32_t(2)); }); });
}
} }
return undefined;
}
// trees3 59714
Value f2174(Value n3_20806, Value z_20807, Box* f3_19776, Box* dz_19768, Box* s2_19778, Box* carX_19786, Value box10_19756, Box* right_19790, Box* smear_19856, Box* WX_19813, Box* land2_19773, Value world_19757, Box* RG_19769, Box* blocked_19905, Value st4_19758, Box* PX_19791, Box* PY_19792, Box* bot_19789, Box* bare6_19803, Box* GOLDS_19841, Box* L3_19812, Box* SUN2_19814, Box* SOFT9_19815, Box* onGround_19818, Box* seaNow_19880, Box* CASTS_19816, Box* LEAFS2_19840, Box* autumn2_19802, Box* c2_19755, Box* tone3_19855, Box* frost_19845, Box* ground5_19848, Box* mo_19762, Box* airy2_19853, Box* sunD_19796, Box* white2_19806, Box* line8_19851, Box* yh_19788, Box* H0_19785, Box* ROW6_19817, Box* snowy7_19844, Box* here3_19783, Box* tunnels_19901, Box* stations_19902, Box* sunX_19797, Box* w_19760) { Globals& G = *now_; 
Value slot_20808 = element(G.SLOT_1984, n3_20806); double m3_20809 = (num(f3_19776->v) / num(add(z_20807, dz_19768->v))); double a2_20810 = std::floor(({ double t36404 = ((num(s2_19778->v) - (((num(carX_19786->v) - num(get(box10_19756, NM(7), SITE(23389)))) + 40.0) / m3_20809)) / num(slot_20808)); (t36404 - (14.0 / num(slot_20808))); })); double b_20811 = std::ceil(({ double t36405 = (num(add(s2_19778->v, Value((((num(right_19790->v) - num(carX_19786->v)) + 40.0) / m3_20809)))) / num(slot_20808)); (t36405 + (14.0 / num(slot_20808))); })); double blur3_20812 = (num(smear_19856->v) * m3_20809); bool close3_20813 = less(z_20807, Value(100.0), 0); Value sets2_20814 = ({ const Value t36407 = G.drawRoad_6652; Value t36406 = get(t36407, NM(1452), SITE(23390)); if (!truthy(t36406)) { t36406 = construct(global(NM(422), SITE(23392)), nullptr, uint32_t(0)); set(t36407, NM(1452), t36406, SITE(23391)); } t36406; }); Value strip5_20815 = (truthy(WX_19813->v) ? get(WX_19813->v, NM(1206), SITE(23393)) : Value(0.0)); Value bald_20816 = ({ const Value t36409 = G.drawRoad_6652; Value t36408 = get(t36409, NM(710), SITE(23394)); if (!truthy(t36408)) { t36408 = construct(global(NM(422), SITE(23396)), nullptr, uint32_t(0)); set(t36409, NM(710), t36408, SITE(23395)); } t36408; });
for (Walk t36410(({ const Value t36411 = sets2_20814; invoke(t36411, NM(1329), SITE(23397), nullptr, uint32_t(0)); })); t36410.next();) { Value q2_20821 = t36410.now();
(void)({ const double t36412 = 0.0; set(q2_20821, NM(55), Value(t36412), SITE(23398)); t36412; });
}
for (Walk t36413(({ const Value t36414 = bald_20816; invoke(t36414, NM(1329), SITE(23399), nullptr, uint32_t(0)); })); t36413.next();) { Value q2_20822 = t36413.now();
(void)({ const double t36415 = 0.0; set(q2_20822, NM(55), Value(t36415), SITE(23400)); t36415; });
}
bool any2_20817 = false;
Value wood4_20818 = element(({ const Value t36417 = land2_19773->v; Value t36416 = get(t36417, NM(939), SITE(23401)); if (!truthy(t36416)) { t36416 = ({ const Value t36418 = G.Z3_1944; ({ const Value t36419[] = {Value(function(w2175, "", 0, {}, 2))}; invoke(t36418, NM(16), SITE(23403), t36419, uint32_t(1)); }); }); set(t36417, NM(939), t36416, SITE(23402)); } t36416; }), n3_20806); Value grow3_20819 = Value(function(w2176, "grow3", 1, {world_19757, n3_20806, slot_20808, Value(reinterpret_cast<uint64_t>(RG_19769), 0), Value(close3_20813), z_20807, Value(reinterpret_cast<uint64_t>(land2_19773), 0), Value(reinterpret_cast<uint64_t>(blocked_19905), 0), Value(reinterpret_cast<uint64_t>(tunnels_19901), 0), Value(reinterpret_cast<uint64_t>(stations_19902), 0)}, 2));
if (truthy(get(st4_19758, NM(1453), SITE(23404)))) {
return grow3_20819;
}
{ double i_20839 = a2_20810;
for (; (i_20839 <= b_20811); (i_20839 = (i_20839 + 1.0))) {
{
double at15_20840 = double(i32(i_20839) & i32(511.0));
if (({ Value t36421 = element(get(wood4_20818, NM(140), SITE(23405)), at15_20840); !equal(t36421, Value(i_20839)); })) {
{
(void)({ Value t36423 = get(wood4_20818, NM(140), SITE(23406)); ({ const double t36422 = i_20839; put(t36423, Value(at15_20840), Value(t36422)); t36422; }); });
(void)({ Value t36425 = get(wood4_20818, NM(187), SITE(23407)); ({ const Value t36424 = f2176(Value(i_20839), world_19757, n3_20806, slot_20808, RG_19769, close3_20813, z_20807, land2_19773, blocked_19905, tunnels_19901, stations_19902); put(t36425, Value(at15_20840), t36424); t36424; }); });
}
}
Value o_20841 = element(get(wood4_20818, NM(187), SITE(23408)), at15_20840);
if (!truthy(o_20841)) {
continue;
}
if (!equal(get(o_20841, NM(201), SITE(23409)), f3_19776->v)) {
{
(void)({ const Value t36426 = f3_19776->v; set(o_20841, NM(201), t36426, SITE(23410)); t36426; });
(void)({ const double t36431 = ({ Value t36430 = get(o_20841, NM(220), SITE(23411)); Jmin(num(t36430), num(({ const Value t36427 = land2_19773->v; ({ const Value t36428[] = {n3_20806, f3_19776->v, Value(({ double t36429 = (num(get(o_20841, NM(113), SITE(23412))) * num(f3_19776->v)); (t36429 / (G.STEP7_1945 * num(z_20807))); }))}; invoke(t36427, NM(1411), SITE(23413), t36428, uint32_t(3)); }); }))); }); set(o_20841, NM(208), Value(t36431), SITE(23414)); t36431; });
}
}
const Value t36432 = o_20841; needObject(t36432); Value X_20842 = get(t36432, NM(113), SITE(23415)); Value name_20843 = get(t36432, NM(65), SITE(23416)); Value j_20844 = get(t36432, NM(381), SITE(23417)); Value H6_20845 = get(o_20841, NM(208), SITE(23418)); double tall2_20846 = (num(get(o_20841, NM(454), SITE(23419))) * m3_20809); Value l_20847 = ({ const Value t36435 = ({ const bool t36434 = (tall2_20846 > 40.0); !t36434 ? Value(t36434) : ({ Value t36433 = G.SHAPES2_1981; element(t36433, add(name_20843, TX(118))); }); }); truthy(t36435) ? t36435 : element(G.SHAPES2_1981, name_20843); }); Value sh3_20848 = element(l_20847, std::floor(({ Value t36436 = get(o_20841, NM(959), SITE(23420)); (num(t36436) * num(lengthOf(l_20847, SITE(23421)))); }))); Value px3_20849 = f2357(X_20842, z_20807, carX_19786, s2_19778, f3_19776, dz_19768); double py2_20850 = (f2358(H6_20845, z_20807, yh_19788, H0_19785, f3_19776, dz_19768) + 1.5);
if (((less(Value((py2_20850 - tall2_20846)), bot_19789->v, 1) || less(px3_20849, Value((num(get(box10_19756, NM(7), SITE(23422))) - tall2_20846)), 0)) || less(px3_20849, add(right_19790->v, Value(tall2_20846)), 1))) {
continue;
}
Value lost2_20851 = (truthy(({ const Value t36440 = ({ const bool t36439 = (less(strip5_20815, Value(0.0), 1) && less(bare6_19803->v, Value(0.5), 2)); !t36439 ? Value(t36439) : element(GOLDS_19841->v, name_20843); }); !truthy(t36440) ? t36440 : Value(!equal(name_20843, TX(97))); })) ? ({ const Value t36437[] = {Value(((num(strip5_20815) - (0.8 * num(({ const Value t36438[] = {get(world_19757, NM(136), SITE(23423)), Value(598.0), Value(i_20839)}; call(G.hash_259, undefined, t36438, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_255, undefined, t36437, uint32_t(1)); }) : Value(0.0)); double b2_20852 = (less(lost2_20851, Value(0.0), 1) ? Jround((num(lost2_20851) * 10.0)) : 0.0);
(void)(any2_20817 = true);
if (truthy(({ const double t36441 = b2_20852; !truthy(t36441) ? Value(t36441) : Value(less(z_20807, Value(500.0), 0)); }))) {
{
Value q3_20855 = ({ const Value t36442 = bald_20816; ({ const Value t36443[] = {name_20843}; invoke(t36442, NM(196), SITE(23424), t36443, uint32_t(1)); }); });
if (!truthy(q3_20855)) {
(void)({ const Value t36444 = bald_20816; ({ const Value t36445[] = {name_20843, (q3_20855 = Value(array()))}; invoke(t36444, NM(199), SITE(23425), t36445, uint32_t(2)); }); });
}
(void)({ const Value t36446 = q3_20855; ({ const Value t36447[] = {sh3_20848, px3_20849, Value(py2_20850), Value(tall2_20846), Value(i_20839)}; invoke(t36446, NM(2), SITE(23426), t36447, uint32_t(5)); }); });
}
}
if (((b2_20852 > 9.0) && less(z_20807, Value(500.0), 0))) {
continue;
}
Value key7_20853 = add(name_20843, ({ const Value t36448 = global(NM(1454), SITE(23427)); ({ const Value t36449[] = {add(add(Value(48.0), j_20844), Value((3.0 * b2_20852)))}; invoke(t36448, NM(1455), SITE(23428), t36449, uint32_t(1)); }); }));
Value q2_20854 = ({ const Value t36450 = sets2_20814; ({ const Value t36451[] = {key7_20853}; invoke(t36450, NM(196), SITE(23429), t36451, uint32_t(1)); }); });
if (!truthy(q2_20854)) {
(void)({ const Value t36452 = sets2_20814; ({ const Value t36453[] = {key7_20853, (q2_20854 = Value(array()))}; invoke(t36452, NM(199), SITE(23430), t36453, uint32_t(2)); }); });
}
(void)({ const Value t36454 = q2_20854; ({ const Value t36455[] = {({ const Value t36460 = ({ const Value t36459 = ({ const bool t36457 = less(Value(tall2_20846), ({ const Value t36456 = get(sh3_20848, NM(1456), SITE(23431)); truthy(t36456) ? t36456 : Value(11.0); }), 0); !t36457 ? Value(t36457) : get(sh3_20848, NM(362), SITE(23432)); }); truthy(t36459) ? t36459 : ({ const bool t36458 = (tall2_20846 < 62.0); !t36458 ? Value(t36458) : get(sh3_20848, NM(594), SITE(23433)); }); }); truthy(t36460) ? t36460 : sh3_20848; }), px3_20849, Value(py2_20850), Value(tall2_20846), Value(i_20839)}; invoke(t36454, NM(2), SITE(23434), t36455, uint32_t(5)); }); });
}
} }
if (!any2_20817) {
return f2171(n3_20806, z_20807, CASTS_19816, c2_19755, ROW6_19817, L3_19812, SUN2_19814, SOFT9_19815, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
}
Value stems_20820 = get(get(world_19757, NM(79), SITE(23435)), NM(938), SITE(23436));
if (((less(get(L3_19812->v, NM(291), SITE(23437)), Value(0.02), 1) && less(z_20807, Value(700.0), 0)) && !truthy(get(st4_19758, NM(1375), SITE(23438))))) {
for (Walk t36461(({ const Value t36462 = sets2_20814; invoke(t36462, NM(1329), SITE(23439), nullptr, uint32_t(0)); })); t36461.next();) { Value l_20856 = t36461.now();
{ double i_20857 = 0.0;
for (; ({ double t36464 = i_20857; less(Value(t36464), lengthOf(l_20856, SITE(23440)), 0); }); (void)(i_20857 = (i_20857 + 5.0))) {
{
Value T6_20858 = element(l_20856, (i_20857 + 3.0)); Value o_20859 = ({ Value t36465 = get(wood4_20818, NM(187), SITE(23441)); element(t36465, double(i32(num(element(l_20856, (i_20857 + 4.0)))) & i32(511.0))); });
if (less(T6_20858, Value(3.0), 1)) {
{
Value k2_20860 = ({ Value t36469 = f75(element(l_20856, i_20857)); double t36470 = (7.0 - num(dz_19768->v)); double t36471 = (truthy(({ const Value t36466 = seaNow_19880->v; !truthy(t36466) ? t36466 : Value(less(z_20807, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f81(SUN2_19814->v, SOFT9_19815->v, o_20859, onGround_19818->v, z_20807, T6_20858, m3_20809, t36469, t36470, t36471, (truthy(({ const Value t36468 = ({ const bool t36467 = less(bare6_19803->v, Value(0.5), 1); !t36467 ? Value(t36467) : element(GOLDS_19841->v, get(o_20859, NM(65), SITE(23442))); }); !truthy(t36468) ? t36468 : Value(!equal(get(o_20859, NM(65), SITE(23443)), TX(97))); })) ? 0.55 : 1.0)); });
(void)({ const Value t36472 = CASTS_19816->v; ({ const Value t36473[] = {made(SHAPE(17), {get(k2_20860, NM(219), SITE(23444)), get(k2_20860, NM(76), SITE(23445))})}; invoke(t36472, NM(2), SITE(23446), t36473, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2171(n3_20806, z_20807, CASTS_19816, c2_19755, ROW6_19817, L3_19812, SUN2_19814, SOFT9_19815, PX_19791, PY_19792, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785);
for (Walk t36474(bald_20816); t36474.next();) { const Value t36475 = listOf(t36474.now()); Value name_20861 = element(t36475, 0.0); Value l_20862 = element(t36475, 1.0);
if (truthy(lengthOf(l_20862, SITE(23447)))) {
(void)f2199(l_20862, name_20861, z_20807, blur3_20812, tone3_19855, L3_19812, c2_19755, WX_19813, frost_19845, ground5_19848, snowy7_19844, white2_19806, airy2_19853, st4_19758, here3_19783);
}
}
for (Walk t36476(sets2_20814); t36476.next();) { const Value t36477 = listOf(t36476.now()); Value key7_20863 = element(t36477, 0.0); Value l_20864 = element(t36477, 1.0);
{
if (!truthy(lengthOf(l_20864, SITE(23448)))) {
continue;
}
Value name_20865 = ({ const Value t36478 = key7_20863; ({ const Value t36479[] = {Value(0.0), Value((-1.0))}; invoke(t36478, NM(231), SITE(23449), t36479, uint32_t(2)); }); }); double code_20866 = (num(({ const Value t36480 = key7_20863; ({ const Value t36481[] = {Value((num(lengthOf(key7_20863, SITE(23450))) - 1.0))}; invoke(t36480, NM(171), SITE(23451), t36481, uint32_t(1)); }); })) - 48.0); double j_20867 = Jmod(code_20866, 3.0); double thin2_20868 = (1.0 - (double(i32((code_20866 / 3.0)) | i32(0.0)) * (less(z_20807, Value(500.0), 0) ? 0.1 : 0.07))); Value g_20869 = element(GOLDS_19841->v, name_20865); Value base10_20870 = ({ const Value t36482 = element(LEAFS2_19840->v, name_20865); truthy(t36482) ? t36482 : get(LEAFS2_19840->v, NM(15), SITE(23452)); }); Value naked_20871 = ({ const Value t36491 = ({ const Value t36490 = g_20869; !truthy(t36490) ? t36490 : ({ const bool t36489 = less(bare6_19803->v, Value(0.5), 1); t36489 ? Value(t36489) : ({ const Value t36488 = get(get(world_19757, NM(79), SITE(23453)), NM(1377), SITE(23454)); !truthy(t36488) ? t36488 : Value((({ Value t36487 = ({ const Value t36483 = global(NM(14), SITE(23455)); ({ Arr* t36484 = array(1); spread(t36484, base10_20870); const Value t36484r = invoke(t36483, NM(250), SITE(23456), t36484->a, uint32_t(t36484->n)); keep(t36484); t36484r; }); }); (num(t36487) - num(({ const Value t36485 = global(NM(14), SITE(23457)); ({ Arr* t36486 = array(1); spread(t36486, base10_20870); const Value t36486r = invoke(t36485, NM(251), SITE(23458), t36486->a, uint32_t(t36486->n)); keep(t36486); t36486r; }); }))); }) < 32.0)); }); }); }); !truthy(t36491) ? t36491 : Value(!equal(name_20865, TX(97))); }); Value leaf4_20872 = (truthy(g_20869) ? ({ const Value t36492[] = {({ const Value t36493[] = {base10_20870, g_20869, Value((num(autumn2_19802->v) * (0.35 + (0.32 * j_20867))))}; call(G.mixc2_1876, undefined, t36493, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_19803->v) * 0.8))}; call(G.mixc2_1876, undefined, t36492, uint32_t(3)); }) : base10_20870); double u_20873 = (0.86 + (0.14 * j_20867)); Value day17_20874 = ({ const Value t36494 = L3_19812->v; ({ const Value t36495[] = {listed({Value((num(element(leaf4_20872, 0.0)) * u_20873)), Value((num(element(leaf4_20872, 1.0)) * u_20873)), Value((num(element(leaf4_20872, 2.0)) * u_20873))})}; invoke(t36494, NM(296), SITE(23459), t36495, uint32_t(1)); }); });
if (truthy(({ const Value t36496 = naked_20871; !truthy(t36496) ? t36496 : Value(less(z_20807, Value(500.0), 0)); }))) {
{
(void)f2199(l_20864, name_20865, z_20807, blur3_20812, tone3_19855, L3_19812, c2_19755, WX_19813, frost_19845, ground5_19848, snowy7_19844, white2_19806, airy2_19853, st4_19758, here3_19783);
continue;
}
}
(void)({ const double t36497 = thin2_20868; set(c2_19755->v, NM(30), Value(t36497), SITE(23460)); t36497; });
Value paint4_20875 = ({ const Value t36498[] = {f2378(z_20807, f2374((truthy(naked_20871) ? ({ const Value t36499[] = {day17_20874, ground5_19848->v, Value(0.35)}; call(G.mixc2_1876, undefined, t36499, uint32_t(3)); }) : day17_20874), Value(0.45), snowy7_19844, white2_19806), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(23461)), Value((0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(23462))))))}; call(G.mixc2_1876, undefined, t36498, uint32_t(3)); }); Value soft9_20876 = (truthy(({ const Value t36502 = mo_19762->v; !truthy(t36502) ? t36502 : Value(less(z_20807, Value(200.0), 0)); })) ? ({ const Value t36500 = mo_19762->v; ({ const Value t36501[] = {Value(m3_20809)}; invoke(t36500, NM(895), SITE(23463), t36501, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_20876, Value(1.5), 1)) {
{
if (truthy(WX_19813->v)) {
(void)(G.BEND_1990 = ({ const Value t36503 = WX_19813->v; ({ const Value t36504[] = {carX_19786->v, Value(0.0), name_20865}; invoke(t36503, NM(464), SITE(23464), t36504, uint32_t(3)); }); }));
}
(void)({ const Value t36505[] = {c2_19755->v, G.css2_1875, G.poly_1991, l_20864, soft9_20876, paint4_20875, name_20865}; call(G.soften_313, undefined, t36505, uint32_t(7)); });
}
} else {
{
double tk_20877 = ((less(z_20807, Value(1200.0), 0) && (blur3_20812 < 12.0)) ? ({ double t36506 = (num(get(L3_19812->v, NM(1359), SITE(23465))) * (1.0 - (blur3_20812 / 12.0))); (t36506 * (1.0 - (0.6 * f2376(z_20807, st4_19758, here3_19783)))); }) : 0.0); bool own10_20878 = less(z_20807, Value(1200.0), 0);
if ((tk_20877 > 0.02)) {
{
(void)f2177(0.0, undefined, c2_19755, l_20864, tk_20877, WX_19813, name_20865, blur3_20812, sunX_19797, w_19760);
(void)({ Value t36513 = c2_19755->v; ({ const Value t36512 = ({ const Value t36507[] = {({ const Value t36508[] = {paint4_20875, ({ const Value t36509[] = {({ const Value t36510 = L3_19812->v; ({ const Value t36511[] = {leaf4_20872}; invoke(t36510, NM(224), SITE(23466), t36511, uint32_t(1)); }); }), get(L3_19812->v, NM(261), SITE(23467)), Value(0.68)}; call(G.mixc2_1876, undefined, t36509, uint32_t(3)); }), Value((0.25 + (0.72 * tk_20877)))}; call(G.mixc2_1876, undefined, t36508, uint32_t(3)); })}; call(G.css2_1875, undefined, t36507, uint32_t(1)); }); set(t36513, NM(27), t36512, SITE(23468)); t36512; }); });
(void)({ const Value t36514[] = {Value(function(w2178, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.plain_505, undefined, t36514, uint32_t(1)); });
}
}
(void)({ Value t36519 = c2_19755->v; ({ const Value t36518 = ({ const Value t36515[] = {((tk_20877 > 0.002) ? ({ const Value t36516[] = {paint4_20875, get(L3_19812->v, NM(79), SITE(23469)), Value(((0.5 * tk_20877) * (1.0 - num(({ const Value t36517[] = {Value(std::fabs(num(sunD_19796->v))), Value(0.5), Value(1.4)}; call(G.ease_258, undefined, t36517, uint32_t(3)); })))))}; call(G.mixc2_1876, undefined, t36516, uint32_t(3)); }) : paint4_20875)}; call(G.css2_1875, undefined, t36515, uint32_t(1)); }); set(t36519, NM(27), t36518, SITE(23470)); t36518; }); });
(void)f2177(1.0, Value(!own10_20878), c2_19755, l_20864, tk_20877, WX_19813, name_20865, blur3_20812, sunX_19797, w_19760);
(void)({ const Value t36520[] = {Value(function(w2179, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2))}; call(G.plain_505, undefined, t36520, uint32_t(1)); });
if (own10_20878) {
{
(void)f2177(2.0, undefined, c2_19755, l_20864, tk_20877, WX_19813, name_20865, blur3_20812, sunX_19797, w_19760);
if (((less(z_20807, Value(700.0), 0) && !truthy(({ const Value t36521 = get(element(l_20864, 0.0), NM(665), SITE(23471)); !truthy(t36521) ? t36521 : Value(less(soft9_20876, Value(1.5), 2)); }))) && !truthy(({ Value t36523; t36523 = ({ const Value t36524 = stems_20820; if (t36524.none()) goto L36522; element(t36524, name_20865); }); L36522: t36523; })))) {
(void)f2177(1.0, undefined, c2_19755, l_20864, tk_20877, WX_19813, name_20865, blur3_20812, sunX_19797, w_19760);
}
}
}
}
}
if (truthy(({ const bool t36525 = ((less(white2_19806->v, Value(0.2), 1) && less(z_20807, Value(300.0), 0)) && (blur3_20812 < 14.0)); !t36525 ? Value(t36525) : get(element(l_20864, 0.0), NM(272), SITE(23472)); }))) {
{
(void)({ Value t36530 = c2_19755->v; ({ const Value t36529 = ({ const Value t36526[] = {({ const Value t36527[] = {get(L3_19812->v, NM(79), SITE(23473)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t36528 = (0.2 + (0.16 * num(get(L3_19812->v, NM(350), SITE(23474))))); (t36528 + (0.64 * num(get(L3_19812->v, NM(292), SITE(23475))))); }))}; call(G.mixc2_1876, undefined, t36527, uint32_t(3)); }), Value((0.85 * num(white2_19806->v)))}; call(G.css2_1875, undefined, t36526, uint32_t(2)); }); set(t36530, NM(27), t36529, SITE(23476)); t36529; }); });
(void)f2183(l_20864, Value(function(w2180, "", 1, {l_20864, Value(reinterpret_cast<uint64_t>(WX_19813), 0), name_20865, Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2)), undefined, c2_19755);
}
}
if (truthy(({ const Value t36532 = ({ const Value t36531 = get(element(l_20864, 0.0), NM(665), SITE(23477)); !truthy(t36531) ? t36531 : Value(less(z_20807, Value(900.0), 0)); }); !truthy(t36532) ? t36532 : Value(less(soft9_20876, Value(1.5), 2)); }))) {
{
(void)({ Value t36543 = c2_19755->v; ({ const Value t36542 = ({ const Value t36533[] = {({ const Value t36534[] = {f2378(z_20807, ({ const Value t36535 = L3_19812->v; ({ const Value t36536[] = {({ const Value t36540 = ({ Value t36538; t36538 = ({ const Value t36539 = get(get(world_19757, NM(79), SITE(23478)), NM(939), SITE(23479)); if (t36539.none()) goto L36537; element(t36539, name_20865); }); L36537: t36538; }); truthy(t36540) ? t36540 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t36535, NM(296), SITE(23480), t36536, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(23481)), Value((0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(23482))))))}; call(G.mixc2_1876, undefined, t36534, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t36541[] = {Value((blur3_20812 / 20.0))}; call(G.clamp4_255, undefined, t36541, uint32_t(1)); })))))}; call(G.css2_1875, undefined, t36533, uint32_t(2)); }); set(t36543, NM(27), t36542, SITE(23483)); t36542; }); });
(void)({ Value t36547 = Value(function(w2181, "", 1, {l_20864, Value(reinterpret_cast<uint64_t>(WX_19813), 0), name_20865, Value(reinterpret_cast<uint64_t>(c2_19755), 0), Value(blur3_20812)}, 2)); f2183(l_20864, t36547, Value((less(z_20807, Value(700.0), 0) && !truthy(({ Value t36545; t36545 = ({ const Value t36546 = stems_20820; if (t36546.none()) goto L36544; element(t36546, name_20865); }); L36544: t36545; })))), c2_19755); });
}
}
if (truthy(({ const Value t36552 = ({ const Value t36551 = ({ Value t36549; t36549 = ({ const Value t36550 = stems_20820; if (t36550.none()) goto L36548; element(t36550, name_20865); }); L36548: t36549; }); !truthy(t36551) ? t36551 : Value(less(z_20807, Value(500.0), 0)); }); !truthy(t36552) ? t36552 : Value(less((less(soft9_20876, Value(1.5), 1) ? soft9_20876 : Value(blur3_20812)), Value(14.0), 0)); }))) {
{
(void)({ Value t36558 = c2_19755->v; ({ const Value t36557 = ({ const Value t36553[] = {({ const Value t36554[] = {f2378(z_20807, f2374(({ const Value t36555 = L3_19812->v; ({ const Value t36556[] = {element(stems_20820, name_20865)}; invoke(t36555, NM(296), SITE(23484), t36556, uint32_t(1)); }); }), Value(0.3), snowy7_19844, white2_19806), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), get(L3_19812->v, NM(79), SITE(23485)), Value((0.5 * (1.0 - num(get(L3_19812->v, NM(292), SITE(23486))))))}; call(G.mixc2_1876, undefined, t36554, uint32_t(3)); })}; call(G.css2_1875, undefined, t36553, uint32_t(1)); }); set(t36558, NM(27), t36557, SITE(23487)); t36557; }); });
(void)f2183(l_20864, Value(function(w2182, "", 1, {l_20864, name_20865, Value(reinterpret_cast<uint64_t>(WX_19813), 0), Value(reinterpret_cast<uint64_t>(c2_19755), 0)}, 2)), Value(1.0), c2_19755);
}
}
if (less(z_20807, Value(700.0), 0)) {
{
(void)({ Value t36564 = c2_19755->v; ({ const Value t36563 = ({ const Value t36559[] = {({ const Value t36560[] = {line8_19851->v, day17_20874, Value((0.3 * num(get(L3_19812->v, NM(292), SITE(23488)))))}; call(G.mixc2_1876, undefined, t36560, uint32_t(3)); }), Value(({ double t36562 = ((close3_20813 ? 0.42 : 0.3) * (1.0 - num(({ const Value t36561[] = {Value(((less(soft9_20876, Value(1.5), 1) ? (num(soft9_20876) * 1.6) : blur3_20812) / 16.0))}; call(G.clamp4_255, undefined, t36561, uint32_t(1)); })))); (t36562 * (1.0 - f2376(z_20807, st4_19758, here3_19783))); }))}; call(G.css2_1875, undefined, t36559, uint32_t(2)); }); set(t36564, NM(178), t36563, SITE(23489)); t36563; }); });
(void)({ const double t36565 = 0.8; set(c2_19755->v, NM(182), Value(t36565), SITE(23490)); t36565; });
(void)({ const Value t36566 = c2_19755->v; invoke(t36566, NM(183), SITE(23491), nullptr, uint32_t(0)); });
}
}
if (((less(z_20807, Value(480.0), 0) && less(soft9_20876, Value(1.5), 2)) && (blur3_20812 < 20.0))) {
(void)f2186(l_20864, name_20865, paint4_20875, leaf4_20872, z_20807, (1.0 - num(({ const Value t36567[] = {Value(((blur3_20812 - 5.0) / 15.0))}; call(G.clamp4_255, undefined, t36567, uint32_t(1)); }))), c2_19755, L3_19812, airy2_19853, WX_19813, st4_19758, here3_19783);
}
if ((((less(z_20807, Value(100.0), 0) && less(({ Value t36568 = get(L3_19812->v, NM(310), SITE(23492)); add(t36568, get(L3_19812->v, NM(291), SITE(23493))); }), Value(0.02), 1)) && (blur3_20812 < 9.0)) && (((equal(name_20865, TX(91)) || equal(name_20865, TX(1864))) || equal(name_20865, TX(97))) || equal(name_20865, TX(124))))) {
{
(void)({ const Value t36569 = c2_19755->v; invoke(t36569, NM(179), SITE(23494), nullptr, uint32_t(0)); });
{ double i_20895 = 0.0;
for (; ({ double t36571 = i_20895; less(Value(t36571), lengthOf(l_20864, SITE(23495)), 0); }); (void)(i_20895 = (i_20895 + 5.0))) {
{
Value T6_20896 = element(l_20864, (i_20895 + 3.0));
if (truthy(WX_19813->v)) {
(void)(G.BEND_1990 = ({ const Value t36572 = WX_19813->v; ({ const Value t36573[] = {element(l_20864, (i_20895 + 1.0)), element(l_20864, (i_20895 + 4.0)), name_20865}; invoke(t36572, NM(464), SITE(23496), t36573, uint32_t(3)); }); }));
}
(void)({ const Value t36574[] = {c2_19755->v, element(l_20864, i_20895), ({ Value t36576 = element(l_20864, (i_20895 + 1.0)); add(t36576, Value(({ double t36575 = (num(T6_20896) * 0.055); (t36575 * num(get(L3_19812->v, NM(114), SITE(23497)))); }))); }), Value(({ Value t36577 = element(l_20864, (i_20895 + 2.0)); (num(t36577) - (num(T6_20896) * 0.27)); })), Value((num(T6_20896) * 0.66)), Value(0.92)}; call(G.poly_1991, undefined, t36574, uint32_t(6)); });
}
} }
(void)({ Value t36584 = c2_19755->v; ({ const Value t36583 = ({ const Value t36578[] = {({ const Value t36579[] = {({ const Value t36580 = L3_19812->v; ({ const Value t36581[] = {leaf4_20872}; invoke(t36580, NM(224), SITE(23498), t36581, uint32_t(1)); }); }), get(L3_19812->v, NM(261), SITE(23499)), Value(0.16)}; call(G.mixc2_1876, undefined, t36579, uint32_t(3)); }), Value(((0.4 * ({ Value t36582 = get(L3_19812->v, NM(291), SITE(23500)); Jmax(num(t36582), (0.6 * num(get(L3_19812->v, NM(310), SITE(23501))))); })) * (1.0 - (blur3_20812 / 9.0))))}; call(G.css2_1875, undefined, t36578, uint32_t(2)); }); set(t36584, NM(27), t36583, SITE(23502)); t36583; }); });
(void)({ const Value t36585 = c2_19755->v; invoke(t36585, NM(181), SITE(23503), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1990 = Value(0.0));
(void)({ const double t36586 = 1.0; set(c2_19755->v, NM(30), Value(t36586), SITE(23504)); t36586; });
return undefined;
}
Value w2174(const Call& c) { (void)c; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19756 = c.fn->held_()[4]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19757 = c.fn->held_()[9]; Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_19905 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_19758 = c.fn->held_()[12]; Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_19841 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_19814 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT9_19815 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_19818 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_19816 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_19840 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_19762 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_19796 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_19817 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_19844 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_19901 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_19902 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2174(c[0], c[1], f3_19776, dz_19768, s2_19778, carX_19786, box10_19756, right_19790, smear_19856, WX_19813, land2_19773, world_19757, RG_19769, blocked_19905, st4_19758, PX_19791, PY_19792, bot_19789, bare6_19803, GOLDS_19841, L3_19812, SUN2_19814, SOFT9_19815, onGround_19818, seaNow_19880, CASTS_19816, LEAFS2_19840, autumn2_19802, c2_19755, tone3_19855, frost_19845, ground5_19848, mo_19762, airy2_19853, sunD_19796, white2_19806, line8_19851, yh_19788, H0_19785, ROW6_19817, snowy7_19844, here3_19783, tunnels_19901, stations_19902, sunX_19797, w_19760)); }
// function 59804
Value w2178(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36668 = c2_19755->v; invoke(t36668, NM(181), SITE(23560), nullptr, uint32_t(0)); });
}
// function 59947
Value w2197(const Call& c) { (void)c;   const double k2_20916 = num(c.fn->held_()[0]);  Value w2_20970 = c[0]; 
return element(get(w2_20970, NM(225), SITE(23625)), k2_20916);
}
// r 60568
Value w2226(const Call& c) { Globals& G = *now_; (void)c;   const Value world_19757 = c.fn->held_()[0]; Box* i_21217 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_21237 = c[0]; 
return ({ const Value t37736[] = {get(world_19757, NM(136), SITE(24156)), add(Value(964.0), n3_21237), i_21217->v}; call(G.hash_259, undefined, t37736, uint32_t(3)); });
}
// function 61206
Value w2270(const Call& c) { (void)c;   Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21515 = c.fn->held_()[2]; Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19757 = c.fn->held_()[4]; Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21514 = c.fn->held_()[11]; const double m3_21518 = num(c.fn->held_()[12]);  Value X_21526 = c[0]; Value i_21527 = c[1]; 
const Value t38532 = listOf(f2268(X_21526, PX_19791, zf_21515, PY_19792, world_19757, carX_19786, s2_19778, f3_19776, dz_19768, yh_19788, H0_19785)); Value x_21528 = element(t38532, 0.0); Value y_21529 = element(t38532, 1.0);
(void)({ const Value t38533 = c2_19755->v; const Value t38534 = element(t38533, (truthy(i_21527) ? TX(116) : TX(117))); ({ const Value t38535[] = {x_21528, Value((num(y_21529) - f2269(X_21526, g_21514, m3_21518)))}; call(t38534, t38533, t38535, uint32_t(2)); }); });
return undefined;
}
// z 61258
double f2276(Value X_21565, Value world_19757) { 
return (num(f2401(X_21565, world_19757)) - 0.02);
}
// function 61884
Value w2461(const Call& c) { (void)c;   Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_22603 = c.fn->held_()[1]; const Value laneZ3_20007 = c.fn->held_()[2]; const Value world_19757 = c.fn->held_()[3]; Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_19756 = c.fn->held_()[7]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_19762 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_19820 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_19819 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT9_19815 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_19818 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_19758 = c.fn->held_()[28]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_19784 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_19860 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_19759 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_19799 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_19760 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2317(o_22603, f2459(o_22603, world_19757), undefined, world_19757, f3_19776, dz_19768, PX_19791, box10_19756, right_19790, PY_19792, vel_19764, headlamp_20014, glare2_19829, thick_19831, c2_19755, L3_19812, time_19770, own9_19763, mo_19762, veh_20012, carX_19786, s2_19778, yh_19788, H0_19785, need3_19820, bore2_19819, SOFT9_19815, onGround_19818, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, land2_19773, v_19765, k_19775, bot_19789, X02_19890, X12_19891, line8_19851, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, tone3_19855, across3_19931, airy2_19853, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, near13_19899, clearOf_19906, kit__19862, eye4_19784, note2_19860, rests_19759, facing_19799, w_19760);
}
// tone 61912
Value w2465(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20021 = num(c.fn->held_()[0]); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_20020 = c.fn->held_()[3]; Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_19758 = c.fn->held_()[6]; Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_22617 = c[0]; 
return ({ const Value t40663 = tones_20020; const Value t40664 = q2_22617; Value t40662 = element(t40663, t40664); if (!truthy(t40662)) { t40662 = ({ const Value t40665[] = {({ const Value t40666[] = {({ const Value t40667[] = {({ const Value t40668[] = {Value(kin4_20021), f2378(Value(0.0), ({ const Value t40669 = L3_19812->v; ({ const Value t40670[] = {({ const Value t40671[] = {q2_22617}; call(G.hex3_1874, undefined, t40671, uint32_t(1)); })}; invoke(t40669, NM(296), SITE(25899), t40670, uint32_t(1)); }); }), ground5_19848, L3_19812, airy2_19853, st4_19758, here3_19783), ({ const Value t40672[] = {q2_22617}; call(G.hex3_1874, undefined, t40672, uint32_t(1)); })}; call(G.den_325, undefined, t40668, uint32_t(3)); }), G.BLACK7_1954, Value(0.06)}; call(G.mixc2_1876, undefined, t40667, uint32_t(3)); }), ({ const Value t40673[] = {q2_22617}; call(G.hex3_1874, undefined, t40673, uint32_t(1)); }), Value(((0.34 * num(get(L3_19812->v, NM(223), SITE(25900)))) * (1.0 - kin4_20021)))}; call(G.mixc2_1876, undefined, t40666, uint32_t(3)); })}; call(G.hexOf2_1937, undefined, t40665, uint32_t(1)); }); put(t40663, t40664, t40662); } t40662; });
}
// function 62479
Value w2493(const Call& c) { (void)c;   const Value q2_22791 = c.fn->held_()[0]; const double own9_22743 = num(c.fn->held_()[1]); const double past_22744 = num(c.fn->held_()[2]); const double per_22732 = num(c.fn->held_()[3]);  Value o_22792 = c[0]; 
return Value(((equal(o_22792, q2_22791) || !truthy(({ Value t41068; t41068 = ({ const Value t41069 = get(o_22792, NM(152), SITE(26274)); if (t41069.none()) goto L41067; get(t41069, NM(131), SITE(26275)); }); L41067: t41068; }))) || !(({ Value t41070 = get(o_22792, NM(78), SITE(26276)); less(t41070, get(q2_22791, NM(78), SITE(26277)), 0); }) ? f2490(o_22792, q2_22791, own9_22743, past_22744, per_22732) : f2490(q2_22791, o_22792, own9_22743, past_22744, per_22732))));
}
// dumps 67597
Value f2625(Value K_23692, Value n3_23693, Value z_23694, Value i0_23695, Value N8_23696, Value x02_23697, Value dx_23698) { Globals& G = *now_; 
const Value t42878 = K_23692; needObject(t42878); Value c2_23699 = get(t42878, NM(159), SITE(27407)); Value css12_23700 = get(t42878, NM(262), SITE(27408)); Value L3_23701 = get(t42878, NM(191), SITE(27409)); Value mixc17_23702 = get(t42878, NM(263), SITE(27410)); Value sd_23703 = get(get(K_23692, NM(149), SITE(27411)), NM(136), SITE(27412)); double G17_23704 = (num(z_23694) * 1.3); double m3_23705 = ({ Value t42879 = get(K_23692, NM(201), SITE(27413)); (num(t42879) / num(add(z_23694, get(K_23692, NM(313), SITE(27414))))); }); Value on13_23706 = ({ const Value t42880[] = {K_23692, TX(1993)}; call(G.share2_2210, undefined, t42880, uint32_t(2)); });
{ Box* g_23707 = box(Value((std::floor(((num(i0_23695) * num(dx_23698)) / G17_23704)) - 1.0)));
for (bool t42881 = false;; t42881 = true) { if (t42881) { g_23707 = box(g_23707->v); (g_23707->v = Value((num(g_23707->v) + 1.0)));
 } if (!({ Value t42882 = g_23707->v; less(t42882, Value(std::ceil(((num(add(i0_23695, N8_23696)) * num(dx_23698)) / G17_23704))), 2); })) break;
{
double X_23709 = (num(({ Value t42883 = add(g_23707->v, Value(0.3)); add(t42883, Value((0.4 * num(f2626(1.0, sd_23703, g_23707, n3_23693))))); })) * G17_23704);
if ((less(f2626(0.0, sd_23703, g_23707, n3_23693), Value(0.62), 1) || less(({ const Value t42884[] = {Value(X_23709)}; call(on13_23706, undefined, t42884, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_23710 = (num(z_23694) * (0.24 + (0.2 * num(f2626(2.0, sd_23703, g_23707, n3_23693))))); Value x_23711 = ({ const Value t42885 = K_23692; ({ const Value t42886[] = {Value(X_23709), z_23694}; invoke(t42885, NM(322), SITE(27415), t42886, uint32_t(2)); }); }); Value y_23712 = ({ const Value t42887 = K_23692; ({ const Value t42888[] = {({ const Value t42889 = get(K_23692, NM(79), SITE(27416)); ({ const Value t42890[] = {Value(X_23709), z_23694}; invoke(t42889, NM(54), SITE(27417), t42890, uint32_t(2)); }); }), z_23694}; invoke(t42887, NM(323), SITE(27418), t42888, uint32_t(2)); }); }); double h4_23713 = ({ double t42891 = (less(z_23694, Value(1000.0), 1) ? 66.0 : 34.0); (t42891 * (0.7 + (0.6 * num(f2626(3.0, sd_23703, g_23707, n3_23693))))); }); double k_23714 = 3.0; Value q2_23715 = ({ Value t42892 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t42892, double(i32((num(f2626(4.0, sd_23703, g_23707, n3_23693)) * 4.0)) | i32(0.0))); });
if ((({ Value t42893 = add(x_23711, Value((w_23710 * m3_23705))); less(t42893, get(get(K_23692, NM(112), SITE(27419)), NM(7), SITE(27420)), 0); }) || ({ double t42894 = (num(x_23711) - (w_23710 * m3_23705)); less(Value(t42894), get(K_23692, NM(326), SITE(27421)), 1); }))) {
continue;
}
{ Box* e_23717 = box(Value(0.0));
for (bool t42895 = false;; t42895 = true) { if (t42895) { e_23717 = box(e_23717->v); (e_23717->v = Value((num(e_23717->v) + 1.0)));
 } if (!less(e_23717->v, Value(k_23714), 0)) break;
{
double a2_23718 = (w_23710 * (1.0 - (0.16 * num(e_23717->v)))); double b0_23719 = ((h4_23713 * num(e_23717->v)) / k_23714); double b1_23720 = ((h4_23713 * num(add(e_23717->v, Value(1.0)))) / k_23714); double s2_23721 = ((b1_23720 - b0_23719) * 1.35);
(void)({ const Value t42896 = c2_23699; invoke(t42896, NM(179), SITE(27422), nullptr, uint32_t(0)); });
for (Walk t42897(listed({listed({Value(((-a2_23718) - (truthy(e_23717->v) ? 0.0 : 60.0))), Value((truthy(e_23717->v) ? b0_23719 : (-60.0)))}), listed({Value((-a2_23718)), Value(b0_23719)}), listed({Value(((-a2_23718) + s2_23721)), Value(b1_23720)}), listed({Value((a2_23718 - s2_23721)), Value(b1_23720)}), listed({Value(a2_23718), Value(b0_23719)}), listed({Value((a2_23718 + (truthy(e_23717->v) ? 0.0 : 60.0))), Value((truthy(e_23717->v) ? b0_23719 : (-60.0)))})})); t42897.next();) { const Value t42898 = listOf(t42897.now()); Value u_23723 = element(t42898, 0.0); Value v_23724 = element(t42898, 1.0);
(void)({ const Value t42899 = c2_23699; ({ const Value t42900[] = {add(x_23711, Value((num(u_23723) * m3_23705))), Value((num(y_23712) - (num(v_23724) * m3_23705)))}; invoke(t42899, NM(185), SITE(27423), t42900, uint32_t(2)); }); });
}
(void)({ const Value t42901 = c2_23699; invoke(t42901, NM(184), SITE(27424), nullptr, uint32_t(0)); });
Value col_23722 = ({ const Value t42902 = K_23692; ({ const Value t42903[] = {z_23694, ({ const Value t42904 = K_23692; ({ const Value t42905[] = {({ const Value t42906 = L3_23701; ({ const Value t42907[] = {({ const Value t42908 = q2_23715; ({ const Value t42909[] = {Value(function(w2627, "", 1, {Value(reinterpret_cast<uint64_t>(e_23717), 0)}, 2))}; invoke(t42908, NM(16), SITE(27425), t42909, uint32_t(1)); }); })}; invoke(t42906, NM(296), SITE(27426), t42907, uint32_t(1)); }); }), Value(0.7)}; invoke(t42904, NM(309), SITE(27427), t42905, uint32_t(2)); }); })}; invoke(t42902, NM(312), SITE(27428), t42903, uint32_t(2)); }); });
(void)({ const Value t42911 = ({ const Value t42910[] = {col_23722}; call(css12_23700, undefined, t42910, uint32_t(1)); }); set(c2_23699, NM(27), t42911, SITE(27429)); t42911; });
(void)({ const Value t42912 = c2_23699; invoke(t42912, NM(181), SITE(27430), nullptr, uint32_t(0)); });
(void)({ const Value t42913 = c2_23699; invoke(t42913, NM(179), SITE(27431), nullptr, uint32_t(0)); });
(void)({ const Value t42914 = c2_23699; ({ const Value t42915[] = {add(x_23711, Value((((-a2_23718) + s2_23721) * m3_23705))), Value((num(y_23712) - (b1_23720 * m3_23705)))}; invoke(t42914, NM(186), SITE(27432), t42915, uint32_t(2)); }); });
(void)({ const Value t42916 = c2_23699; ({ const Value t42917[] = {add(x_23711, Value(((a2_23718 - s2_23721) * m3_23705))), Value((num(y_23712) - (b1_23720 * m3_23705)))}; invoke(t42916, NM(185), SITE(27433), t42917, uint32_t(2)); }); });
(void)({ const Value t42920 = ({ const Value t42918[] = {({ const Value t42919[] = {col_23722, get(L3_23701, NM(79), SITE(27434)), Value(0.4)}; call(mixc17_23702, undefined, t42919, uint32_t(3)); }), Value(0.7)}; call(css12_23700, undefined, t42918, uint32_t(2)); }); set(c2_23699, NM(178), t42920, SITE(27435)); t42920; });
(void)({ const double t42921 = 0.8; set(c2_23699, NM(182), Value(t42921), SITE(27436)); t42921; });
(void)({ const Value t42922 = c2_23699; invoke(t42922, NM(183), SITE(27437), nullptr, uint32_t(0)); });
if (((h4_23713 * m3_23705) > 24.0)) {
{
(void)({ const Value t42923 = c2_23699; invoke(t42923, NM(179), SITE(27438), nullptr, uint32_t(0)); });
{ double j_23726 = 0.0;
for (; (j_23726 < 9.0); (j_23726 = (j_23726 + 1.0))) {
{
double u_23727 = (((-a2_23718) + s2_23721) + (((num(({ double t42926 = j_23726; add(Value(t42926), ({ const Value t42925[] = {sd_23703, g_23707->v, Value(j_23726)}; call(G.hash_259, undefined, t42925, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_23718 - s2_23721)));
(void)({ const Value t42927 = c2_23699; ({ const Value t42928[] = {add(x_23711, Value((u_23727 * m3_23705))), Value((num(y_23712) - (b1_23720 * m3_23705)))}; invoke(t42927, NM(186), SITE(27439), t42928, uint32_t(2)); }); });
(void)({ const Value t42929 = c2_23699; ({ const Value t42930[] = {add(x_23711, Value(((u_23727 + 4.0) * m3_23705))), Value((num(y_23712) - ((b0_23719 + 2.0) * m3_23705)))}; invoke(t42929, NM(185), SITE(27440), t42930, uint32_t(2)); }); });
}
} }
(void)({ const Value t42933 = ({ const Value t42931[] = {({ const Value t42932[] = {col_23722, get(L3_23701, NM(79), SITE(27441)), Value(0.45)}; call(mixc17_23702, undefined, t42932, uint32_t(3)); }), Value(0.3)}; call(css12_23700, undefined, t42931, uint32_t(2)); }); set(c2_23699, NM(178), t42933, SITE(27442)); t42933; });
(void)({ const Value t42934 = c2_23699; invoke(t42934, NM(183), SITE(27443), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 68105
Value w2678(const Call& c) { (void)c;     Value b_23987 = c[0]; 
return listed({listed({Value(0.0), b_23987}), listed({Value(21.0), b_23987})});
}
// ride4 71847
Value f2699(Value K_24168, Value q2_24169, double dx_24170, Value d_24171, double v_24172, Value T5_24173, double e_24174) { if (missing(e_24174)) e_24174 = 0.0; 
Value X_24175 = add(get(q2_24169, NM(78), SITE(28022)), Value(dx_24170)); const Value t43934 = listOf(({ const Value t43932 = T5_24173; ({ const Value t43933[] = {X_24175}; invoke(t43932, NM(54), SITE(28023), t43933, uint32_t(1)); }); })); Value x_24176 = element(t43934, 0.0); Value y_24177 = element(t43934, 1.0); Value P15_24178 = ({ Value t43936 = ({ Obj* t43935 = object(3); copyInto(t43935, T5_24173); t43935->put(NM(7), x_24176); t43935->put(NM(8), y_24177); Value{t43935}; }); f139(K_24168, t43936, made(SHAPE(210), {d_24171})); });
(void)({ const Value t43937 = K_24168; ({ const Value t43938[] = {TX(2030), X_24175, get(q2_24169, NM(138), SITE(28024)), made(SHAPE(455), {d_24171, Value(((num(get(K_24168, NM(153), SITE(28025))) * ((v_24172 > 3.0) ? 8.0 : 3.4)) + e_24174)), ({ Value t43939 = listed({TX(2031), TX(1083), TX(2032)}); element(t43939, Jmod(double(i32(num(add(get(q2_24169, NM(140), SITE(28026)), Value(e_24174)))) & i32(3.0)), 3.0)); }), TX(2033)})}; invoke(t43937, NM(986), SITE(28027), t43938, uint32_t(4)); }); });
(void)({ const Value t43940 = P15_24178; ({ const Value t43941[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T5_24173, NM(264), SITE(28028))))))}; invoke(t43940, NM(275), SITE(28029), t43941, uint32_t(3)); }); });
(void)({ const Value t43942 = P15_24178; ({ const Value t43943[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_24174) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T5_24173, NM(264), SITE(28030))))))}; invoke(t43942, NM(275), SITE(28031), t43943, uint32_t(3)); }); });
(void)({ const Value t43944 = P15_24178; ({ const Value t43945[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_24174) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T5_24173, NM(264), SITE(28032))))))}; invoke(t43944, NM(275), SITE(28033), t43945, uint32_t(3)); }); });
(void)({ const Value t43946 = P15_24178; ({ const Value t43947[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t43946, NM(261), SITE(28034), t43947, uint32_t(5)); }); });
(void)({ const Value t43948 = P15_24178; ({ const Value t43949[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_24174) & i32(1.0)))}; invoke(t43948, NM(274), SITE(28035), t43949, uint32_t(2)); }); });
return undefined;
}
// road2 75326
Value w2800(const Call& c) { Globals& G = *now_; (void)c;     Value K_24854 = c[0]; const Value t45526 = c[1]; needObject(t45526); Value A3_24855 = get(t45526, NM(1421), SITE(28998)); Value N8_24856 = get(t45526, NM(192), SITE(28999)); Value M7_24857 = get(t45526, NM(1334), SITE(29000)); Value X02_24858 = get(t45526, NM(147), SITE(29001)); Value dX_24859 = get(t45526, NM(1331), SITE(29002)); Value P15_24860 = get(t45526, NM(677), SITE(29003)); 
const Value t45527 = K_24854; needObject(t45527); Value c2_24861 = get(t45527, NM(159), SITE(29004)); Value css12_24862 = get(t45527, NM(262), SITE(29005)); Value mixc17_24863 = get(t45527, NM(263), SITE(29006)); Value L3_24864 = get(t45527, NM(191), SITE(29007)); Value PX_24865 = get(t45527, NM(322), SITE(29008)); Value PY_24866 = get(t45527, NM(323), SITE(29009)); Value world_24867 = get(t45527, NM(149), SITE(29010)); Value sandy2_24868 = get(K_24854, NM(391), SITE(29011)); Value wet7_24869 = get(get(K_24854, NM(150), SITE(29012)), NM(519), SITE(29013)); Value base10_24870 = ({ const Value t45528[] = {sandy2_24868, get(L3_24864, NM(79), SITE(29014)), Value((0.25 * num(get(L3_24864, NM(223), SITE(29015)))))}; call(mixc17_24863, undefined, t45528, uint32_t(3)); }); Value X12_24871 = add(X02_24858, Value((num(M7_24857) * num(dX_24859)))); Value sd_24872 = get(world_24867, NM(136), SITE(29016));
(void)({ N8_24856; undefined; });
Value has10_24874 = ({ const Value t45531 = get(({ Value t45529 = get(K_24854, NM(399), SITE(29017)); element(t45529, get(K_24854, NM(400), SITE(29018))); }), NM(494), SITE(29019)); truthy(t45531) ? t45531 : get(({ Value t45530 = get(K_24854, NM(399), SITE(29020)); element(t45530, get(K_24854, NM(402), SITE(29021))); }), NM(494), SITE(29022)); });
if (truthy(has10_24874)) {
{
Value a2_24881 = null;

{ double i_24897 = 0.0;
for (; less(Value(i_24897), M7_24857, 2); (void)(i_24897 = (i_24897 + 2.0))) {
{
Value X_24898 = add(X02_24858, Value((i_24897 * num(dX_24859)))); bool g_24899 = f2801(X_24898, world_24867, K_24854);
if ((g_24899 && equal(a2_24881, null))) {
(void)(a2_24881 = X_24898);
}
if ((!g_24899 && !equal(a2_24881, null))) {
{
(void)f2803(a2_24881, X_24898, dX_24859, c2_24861, X02_24858, M7_24857, PX_24865, A3_24855, K_24854, css12_24862, mixc17_24863, base10_24870, L3_24864, sd_24872, PY_24866, world_24867);
(void)(a2_24881 = null);
}
}
}
} }
if (!equal(a2_24881, null)) {
(void)f2803(a2_24881, X12_24871, dX_24859, c2_24861, X02_24858, M7_24857, PX_24865, A3_24855, K_24854, css12_24862, mixc17_24863, base10_24870, L3_24864, sd_24872, PY_24866, world_24867);
}
}
}
double dryness_24876 = ({ double t45536 = (truthy(({ const Value t45535 = get(({ Value t45533 = get(K_24854, NM(399), SITE(29023)); element(t45533, get(K_24854, NM(400), SITE(29024))); }), NM(508), SITE(29025)); truthy(t45535) ? t45535 : get(({ Value t45534 = get(K_24854, NM(399), SITE(29026)); element(t45534, get(K_24854, NM(402), SITE(29027))); }), NM(508), SITE(29028)); })) ? 1.0 : 0.55); (t45536 * (1.0 - (0.7 * num(wet7_24869)))); });
for (Walk t45537(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t45537.next();) { const Value t45538 = listOf(t45537.now()); Value side7_24900 = element(t45538, 0.0); Value off3_24901 = element(t45538, 1.0); Value w0_24902 = element(t45538, 2.0);
{
(void)({ const Value t45539 = c2_24861; invoke(t45539, NM(179), SITE(29029), nullptr, uint32_t(0)); });
Value l_24903 = Value(array());
{ double X_24904 = (std::floor((num(X02_24858) / 3.0)) * 3.0);
for (; ({ double t45541 = X_24904; less(Value(t45541), add(X12_24871, Value(3.0)), 2); }); (void)(X_24904 = (X_24904 + 3.0))) {
{
double k_24905 = double(i32(num(({ const Value t45542[] = {Value(((X_24904 - num(X02_24858)) / num(dX_24859))), Value(0.0), M7_24857}; call(G.clamp4_255, undefined, t45542, uint32_t(3)); }))) | i32(0.0)); double q2_24906 = (Jmax(0.0, ({ double t45545 = (0.35 + (0.9 * num(({ const Value t45543[] = {sd_24872, Value((less(side7_24900, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_24904 / 26.0))}; call(G.noise_260, undefined, t45543, uint32_t(3)); })))); (t45545 + (0.8 * Jmax(0.0, num(({ const Value t45544[] = {sd_24872, Value(1835.0), Value((X_24904 / 210.0))}; call(G.noise_260, undefined, t45544, uint32_t(3)); }))))); })) * dryness_24876); Value z_24907 = (less(side7_24900, Value(0.0), 1) ? add(element(A3_24855, k_24905), w0_24902) : off3_24901);
(void)({ const Value t45546 = l_24903; ({ const Value t45547[] = {listed({Value(X_24904), z_24907, Value(q2_24906)})}; invoke(t45546, NM(2), SITE(29030), t45547, uint32_t(1)); }); });
}
} }
(void)({ const Value t45548 = l_24903; ({ const Value t45549[] = {Value(function(w2804, "", 2, {c2_24861, PX_24865, PY_24866, world_24867}, 2))}; invoke(t45548, NM(21), SITE(29031), t45549, uint32_t(1)); }); });
{ double i_24911 = (num(lengthOf(l_24903, SITE(29032))) - 1.0);
for (; (i_24911 >= 0.0); (i_24911 = (i_24911 - 1.0))) {
{
const Value t45551 = listOf(element(l_24903, i_24911)); Value X_24912 = element(t45551, 0.0); Value z_24913 = element(t45551, 1.0); Value q2_24914 = element(t45551, 2.0);
(void)({ const Value t45552 = c2_24861; ({ const Value t45553[] = {({ const Value t45554[] = {X_24912, Value((num(z_24913) - (num(side7_24900) * num(add(Value((num(q2_24914) * 1.3)), w0_24902)))))}; call(PX_24865, undefined, t45554, uint32_t(2)); }), f2802(X_24912, Value((num(z_24913) - (num(side7_24900) * num(add(Value((num(q2_24914) * 1.3)), w0_24902))))), PY_24866, world_24867)}; invoke(t45552, NM(185), SITE(29033), t45553, uint32_t(2)); }); });
}
} }
(void)({ const Value t45555 = c2_24861; invoke(t45555, NM(184), SITE(29034), nullptr, uint32_t(0)); });
(void)({ const Value t45557 = ({ const Value t45556[] = {base10_24870, Value(0.82)}; call(css12_24862, undefined, t45556, uint32_t(2)); }); set(c2_24861, NM(27), t45557, SITE(29035)); t45557; });
(void)({ const Value t45558 = c2_24861; invoke(t45558, NM(181), SITE(29036), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t45561 = ({ const Value t45560 = get(({ Value t45559 = get(K_24854, NM(399), SITE(29037)); element(t45559, get(K_24854, NM(400), SITE(29038))); }), NM(508), SITE(29039)); !truthy(t45560) ? t45560 : Value(less(get(get(K_24854, NM(150), SITE(29040)), NM(344), SITE(29041)), Value(4.4), 1)); }); !truthy(t45561) ? t45561 : Value(less(wet7_24869, Value(0.2), 0)); }))) {
{
(void)({ const Value t45565 = ({ const Value t45562[] = {({ const Value t45563[] = {base10_24870, G.WHITE11_2403, Value(0.2)}; call(mixc17_24863, undefined, t45563, uint32_t(3)); }), Value((0.16 * num(({ const Value t45564[] = {Value(((num(get(get(K_24854, NM(150), SITE(29042)), NM(344), SITE(29043))) - 4.0) / 4.0))}; call(G.clamp4_255, undefined, t45564, uint32_t(1)); }))))}; call(css12_24862, undefined, t45562, uint32_t(2)); }); set(c2_24861, NM(178), t45565, SITE(29044)); t45565; });
(void)({ const double t45566 = 1.6; set(c2_24861, NM(182), Value(t45566), SITE(29045)); t45566; });
(void)({ const Value t45567 = c2_24861; invoke(t45567, NM(179), SITE(29046), nullptr, uint32_t(0)); });
{ double e_24915 = 0.0;
for (; (e_24915 < 14.0); (e_24915 = (e_24915 + 1.0))) {
{
double v_24916 = (({ double t45570 = Jsign(({ const double t45569 = (-num(get(get(K_24854, NM(150), SITE(29047)), NM(301), SITE(29048)))); truthy(t45569) ? t45569 : (-1.0); })); (t45570 * num(get(get(K_24854, NM(150), SITE(29049)), NM(344), SITE(29050)))); }) * 1.6); double L__24917 = (num(X12_24871) - num(X02_24858)); Value X_24918 = add(X02_24858, Value(Jmod((Jmod(({ double t45571 = ((e_24915 * 7.77) * 13.0); (t45571 + (num(get(K_24854, NM(153), SITE(29051))) * v_24916)); }), L__24917) + L__24917), L__24917))); double z_24919 = (25.5 + (9.0 * num(({ const Value t45572[] = {Value(e_24915), Value(5.0)}; call(G.hash_259, undefined, t45572, uint32_t(2)); }))));
{ double q2_24920 = 0.0;
for (; (q2_24920 <= 6.0); (q2_24920 = (q2_24920 + 1.0))) {
(void)({ const Value t45574 = c2_24861; const Value t45575 = element(t45574, (truthy(q2_24920) ? TX(116) : TX(117))); ({ const Value t45576[] = {({ const Value t45577[] = {add(X_24918, Value((q2_24920 * 1.2))), Value((z_24919 + (0.5 * std::sin(({ double t45579 = ({ double t45578 = q2_24920; (t45578 + e_24915); }); (t45579 + (num(get(K_24854, NM(153), SITE(29052))) * 2.0)); })))))}; call(PX_24865, undefined, t45577, uint32_t(2)); }), Value((num(f2802(X_24918, Value(z_24919), PY_24866, world_24867)) - 1.0))}; call(t45575, t45574, t45576, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t45580 = c2_24861; invoke(t45580, NM(183), SITE(29053), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 76706
Value w2858(const Call& c) { (void)c;   const Value c2_25238 = c.fn->held_()[0];  Value p_25261 = c[0]; Value i_25262 = c[1]; 
return ({ const Value t46320 = c2_25238; const Value t46321 = element(t46320, (truthy(i_25262) ? TX(116) : TX(117))); ({ const Value t46322[] = {element(p_25261, 0.0), element(p_25261, 1.0)}; call(t46321, t46320, t46322, uint32_t(2)); }); });
}
// done2 85211
Value f3045(Box* l_26994, Value c2_26975, Value PX_26979, double z1_26987, Value PY_26980, double z0_26988, Value css12_26976, Value mixc17_26977, Value water5_26995, Value L3_26978, Value K_26974, Value world_26981) { 
if (less(lengthOf(l_26994->v, SITE(31555)), Value(2.0), 0)) {
{
(void)(l_26994->v = Value(array()));
return undefined;
}
}
(void)({ const Value t50003 = c2_26975; invoke(t50003, NM(179), SITE(31556), nullptr, uint32_t(0)); });
(void)({ const Value t50004 = l_26994->v; ({ const Value t50005[] = {Value(function(w3046, "", 2, {c2_26975, PX_26979, Value(z1_26987), PY_26980, K_26974, world_26981}, 2))}; invoke(t50004, NM(21), SITE(31557), t50005, uint32_t(1)); }); });
for (Walk t50006(({ const Value t50008 = ({ const Value t50007 = l_26994->v; invoke(t50007, NM(231), SITE(31558), nullptr, uint32_t(0)); }); invoke(t50008, NM(221), SITE(31559), nullptr, uint32_t(0)); })); t50006.next();) { Value X_27003 = t50006.now();
(void)({ const Value t50009 = c2_26975; ({ const Value t50010[] = {({ const Value t50011[] = {X_27003, Value(z0_26988)}; call(PX_26979, undefined, t50011, uint32_t(2)); }), add(({ const Value t50012[] = {f3043(X_27003, K_26974, world_26981), Value(z0_26988)}; call(PY_26980, undefined, t50012, uint32_t(2)); }), Value(1.0))}; invoke(t50009, NM(185), SITE(31560), t50010, uint32_t(2)); }); });
}
(void)({ const Value t50013 = c2_26975; invoke(t50013, NM(184), SITE(31561), nullptr, uint32_t(0)); });
Value y02_26999 = ({ const Value t50014[] = {f3043(element(l_26994->v, 0.0), K_26974, world_26981), Value(z1_26987)}; call(PY_26980, undefined, t50014, uint32_t(2)); }); Value g_27000 = ({ const Value t50015 = c2_26975; ({ const Value t50016[] = {Value(0.0), y02_26999, Value(0.0), ({ const Value t50017[] = {f3043(element(l_26994->v, 0.0), K_26974, world_26981), Value(z0_26988)}; call(PY_26980, undefined, t50017, uint32_t(2)); })}; invoke(t50015, NM(294), SITE(31562), t50016, uint32_t(4)); }); });
(void)({ const Value t50018 = g_27000; ({ const Value t50019[] = {Value(0.0), ({ const Value t50020[] = {({ const Value t50021[] = {water5_26995, get(L3_26978, NM(79), SITE(31563)), Value(0.62)}; call(mixc17_26977, undefined, t50021, uint32_t(3)); })}; call(css12_26976, undefined, t50020, uint32_t(1)); })}; invoke(t50018, NM(45), SITE(31564), t50019, uint32_t(2)); }); });
(void)({ const Value t50022 = g_27000; ({ const Value t50023[] = {Value(0.35), ({ const Value t50024[] = {({ const Value t50025[] = {water5_26995, get(L3_26978, NM(79), SITE(31565)), Value(0.3)}; call(mixc17_26977, undefined, t50025, uint32_t(3)); })}; call(css12_26976, undefined, t50024, uint32_t(1)); })}; invoke(t50022, NM(45), SITE(31566), t50023, uint32_t(2)); }); });
(void)({ const Value t50026 = g_27000; ({ const Value t50027[] = {Value(1.0), ({ const Value t50028[] = {({ const Value t50029[] = {water5_26995, get(L3_26978, NM(79), SITE(31567)), Value(0.42)}; call(mixc17_26977, undefined, t50029, uint32_t(3)); })}; call(css12_26976, undefined, t50028, uint32_t(1)); })}; invoke(t50026, NM(45), SITE(31568), t50027, uint32_t(2)); }); });
(void)({ const Value t50030 = g_27000; set(c2_26975, NM(27), t50030, SITE(31569)); t50030; });
(void)({ const Value t50031 = c2_26975; invoke(t50031, NM(181), SITE(31570), nullptr, uint32_t(0)); });
(void)({ const Value t50033 = ({ const Value t50032[] = {get(K_26974, NM(49), SITE(31571)), Value(0.45)}; call(css12_26976, undefined, t50032, uint32_t(2)); }); set(c2_26975, NM(178), t50033, SITE(31572)); t50033; });
(void)({ const double t50034 = 0.8; set(c2_26975, NM(182), Value(t50034), SITE(31573)); t50034; });
(void)({ const Value t50035 = c2_26975; invoke(t50035, NM(183), SITE(31574), nullptr, uint32_t(0)); });
(void)(l_26994->v = Value(array()));
return undefined;
}
// mover 87811
Value f3123(Value K_27751, Value t_27752) { Globals& G = *now_; 
const Value t51638 = K_27751; needObject(t51638); Value PX_27753 = get(t51638, NM(322), SITE(32388)); Value PY_27754 = get(t51638, NM(323), SITE(32389)); Value f3_27755 = get(t51638, NM(201), SITE(32390)); Value dz_27756 = get(t51638, NM(313), SITE(32391)); Value s2_27757 = get(t51638, NM(78), SITE(32392)); Value box10_27758 = get(t51638, NM(112), SITE(32393)); Value right_27759 = get(t51638, NM(326), SITE(32394)); Value world_27760 = get(t51638, NM(149), SITE(32395)); double z_27761 = 58.0; double m3_27762 = (num(f3_27755) / num(add(Value(z_27761), dz_27756))); Value a2_27763 = add(get(t_27752, NM(78), SITE(32396)), Value(160.0)); double b_27764 = (num(get(t_27752, NM(76), SITE(32397))) - 180.0);
if (((b_27764 - num(a2_27763)) < 200.0)) {
return undefined;
}
Value mat5_27765 = ({ const Value t51639[] = {K_27751}; call(G.near6_2489, undefined, t51639, uint32_t(1)); }); Value con_27767 = ({ const Value t51640[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_27765, undefined, t51640, uint32_t(1)); }); double x02_27768 = Jmax(num(a2_27763), (num(add(s2_27757, Value((({ Value t51642 = get(box10_27758, NM(7), SITE(32398)); (num(t51642) - num(({ const Value t51641[] = {s2_27757, Value(z_27761)}; call(PX_27753, undefined, t51641, uint32_t(2)); }))); }) / m3_27762)))) - 10.0)); double x12_27769 = Jmin(b_27764, num(add(add(s2_27757, Value(((num(right_27759) - num(({ const Value t51643[] = {s2_27757, Value(z_27761)}; call(PX_27753, undefined, t51643, uint32_t(2)); }))) / m3_27762))), Value(10.0))));
if ((x12_27769 <= x02_27768)) {
return undefined;
}
(void)({ const double t51644 = 0.9; set(get(K_27751, NM(159), SITE(32399)), NM(182), Value(t51644), SITE(32400)); t51644; });
{ double i_27774 = std::ceil(((x02_27768 - 4.0) / 27.0));
for (; ((i_27774 * 27.0) < (x12_27769 + 4.0)); (i_27774 = (i_27774 + 1.0))) {
{
double X_27775 = (i_27774 * 27.0);
if (((less(Value(X_27775), a2_27763, 0) || (X_27775 > b_27764)) || !truthy(({ const Value t51646 = K_27751; ({ const Value t51647[] = {Value(X_27775), Value(6.0)}; invoke(t51646, NM(331), SITE(32401), t51647, uint32_t(2)); }); })))) {
continue;
}
Value P15_27776 = ({ const Value t51648[] = {K_27751, ({ const Value t51649[] = {Value(X_27775), Value(z_27761)}; call(PX_27753, undefined, t51649, uint32_t(2)); }), f3124(Value(X_27775), PY_27754, world_27760, z_27761), Value(m3_27762), ({ const Value t51650 = K_27751; ({ const Value t51651[] = {get(K_27751, NM(49), SITE(32402)), Value(0.7)}; invoke(t51650, NM(262), SITE(32403), t51651, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t51648, uint32_t(5)); });
(void)({ const Value t51652 = P15_27776; ({ const Value t51653[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2837 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2837 - 0.2))}), listed({Value(1.3), Value((G.LINE_2837 - 0.2))}), listed({Value(0.45), Value((G.LINE_2837 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_27767}; invoke(t51652, NM(274), SITE(32404), t51653, uint32_t(2)); }); });
(void)({ const Value t51654 = P15_27776; ({ const Value t51655[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2837 - 1.2))}), listed({Value(0.45), Value((G.LINE_2837 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t51656[] = {K_27751, Value(0.13)}; call(G.dark2_2803, undefined, t51656, uint32_t(2)); }), Value(false)}; invoke(t51654, NM(274), SITE(32405), t51655, uint32_t(3)); }); });
}
} }
Value go4_27770 = ({ const Value t51657 = K_27751; ({ const Value t51658[] = {Value(x02_27768), Value(x12_27769), Value(12.0)}; invoke(t51657, NM(393), SITE(32406), t51658, uint32_t(3)); }); }); const Value t51659 = K_27751; needObject(t51659); Value c2_27771 = get(t51659, NM(159), SITE(32407));
for (Walk t51660(listed({Value(0.0), Value(1.0)})); t51660.next();) { Value k_27784 = t51660.now();
{
double L__27785 = ((b_27764 - num(a2_27763)) - 60.0); double u_27786 = Jmod(({ double t51662 = ({ double t51661 = (num(get(K_27751, NM(153), SITE(32408))) * 9.0); (t51661 + (Jmod(num(get(t_27752, NM(78), SITE(32409))), 97.0) * 7.0)); }); (t51662 + (num(k_27784) * L__27785)); }), (2.0 * L__27785)); Value on13_27787 = ({ const Value t51663[] = {Value(((Jmin(u_27786, ((2.0 * L__27785) - u_27786)) > L__27785) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_258, undefined, t51663, uint32_t(3)); }); Value X_27788 = add(add(a2_27763, Value(30.0)), Value(((u_27786 < L__27785) ? u_27786 : (-1000000.0)))); Value ends4_27789 = ({ const Value t51664[] = {Value(({ double t51665 = ((num(X_27788) - num(a2_27763)) - 30.0); Jmin(t51665, ((b_27764 - 30.0) - num(X_27788))); })), Value(0.0), Value(60.0)}; call(G.ease_258, undefined, t51664, uint32_t(3)); });
if (((u_27786 > L__27785) || less(ends4_27789, Value(0.0), 2))) {
continue;
}
Value g_27790 = get(c2_27771, NM(30), SITE(32410));
(void)({ const double t51666 = ((num(g_27790) * num(ends4_27789)) * num(on13_27787)); set(c2_27771, NM(30), Value(t51666), SITE(32411)); t51666; });
for (Walk t51667(listed({Value((-6.1)), Value(6.1)})); t51667.next();) { Value d_27791 = t51667.now();
{
Value P15_27792 = ({ const Value t51668[] = {K_27751, ({ const Value t51669[] = {add(X_27788, d_27791), Value(z_27761)}; call(PX_27753, undefined, t51669, uint32_t(2)); }), f3124(add(X_27788, d_27791), PY_27754, world_27760, z_27761), Value(m3_27762), ({ const Value t51670 = K_27751; ({ const Value t51671[] = {get(K_27751, NM(49), SITE(32412)), Value(0.7)}; invoke(t51670, NM(262), SITE(32413), t51671, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t51668, uint32_t(5)); });
(void)({ const Value t51672 = P15_27792; ({ const Value t51673[] = {listed({listed({Value((-5.8)), Value((G.LINE_2837 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2837 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2837 + 3.5)), Value((-5.0)), Value((G.LINE_2837 + 3.5))}), listed({Value(5.0), Value((G.LINE_2837 + 3.5))}), listed({Value(5.6), Value((G.LINE_2837 + 3.5)), Value(5.8), Value((G.LINE_2837 + 2.9))}), listed({Value(5.8), Value((G.LINE_2837 + 0.3))})}), ({ const Value t51674[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_27765, undefined, t51674, uint32_t(1)); })}; invoke(t51672, NM(512), SITE(32414), t51673, uint32_t(2)); }); });
(void)({ const Value t51675 = P15_27792; ({ const Value t51676[] = {Value((-5.4)), Value((G.LINE_2837 + 1.4)), Value(10.8), Value(1.4), ({ const Value t51677 = K_27751; ({ const Value t51678[] = {({ const Value t51679 = K_27751; ({ const Value t51680[] = {({ const Value t51681 = get(K_27751, NM(191), SITE(32415)); ({ const Value t51682[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t51681, NM(296), SITE(32416), t51682, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_27751, NM(191), SITE(32417)), NM(223), SITE(32418)))))}; invoke(t51679, NM(263), SITE(32419), t51680, uint32_t(3)); }); })}; invoke(t51677, NM(262), SITE(32420), t51678, uint32_t(1)); }); })}; invoke(t51675, NM(112), SITE(32421), t51676, uint32_t(5)); }); });
(void)({ const Value t51683 = P15_27792; ({ const Value t51684[] = {Value((-5.8)), Value((G.LINE_2837 + 0.6)), Value(11.6), Value(0.35), ({ const Value t51685[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_27784)}; call(mat5_27765, undefined, t51685, uint32_t(1)); }), Value(false)}; invoke(t51683, NM(112), SITE(32422), t51684, uint32_t(6)); }); });
{ double e_27793 = 0.0;
for (; (e_27793 < 4.0); (e_27793 = (e_27793 + 1.0))) {
if (less(({ const Value t51687[] = {Value(double(i32(num(get(t_27752, NM(78), SITE(32423)))) | i32(0.0))), k_27784, add(Value(e_27793), d_27791)}; call(G.hash_259, undefined, t51687, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t51688[] = {K_27751, P15_27792, Value(((-4.0) + (e_27793 * 2.5))), Value((G.LINE_2837 + 1.3)), ({ const Value t51689[] = {({ Value t51691 = G.SHADE_2733; element(t51691, Jmod(({ double t51690 = e_27793; (t51690 + (num(k_27784) * 2.0)); }), 6.0)); })}; call(mat5_27765, undefined, t51689, uint32_t(1)); }), ({ const Value t51692[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27765, undefined, t51692, uint32_t(1)); }), Value(true)}; call(G.body_2811, undefined, t51688, uint32_t(7)); });
}
} }
(void)({ const Value t51693 = P15_27792; ({ const Value t51694[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2837 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2837 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2837 + 0.5))}), listed({Value(1.8), Value((G.LINE_2837 + 3.3))})})}), ({ const Value t51695[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_27765, undefined, t51695, uint32_t(1)); }), Value(1.4)}; invoke(t51693, NM(275), SITE(32424), t51694, uint32_t(3)); }); });
}
}
(void)({ const Value t51696 = g_27790; set(c2_27771, NM(30), t51696, SITE(32425)); t51696; });
}
}
(void)({ double t51697 = (G.LINE_2837 - 0.3); f3125(t51697, (G.LINE_2837 + 0.5), con_27767, Value(1.0), c2_27771, go4_27770, PX_27753, z_27761, m3_27762, K_27751, PY_27754, world_27760); });
(void)({ double t51699 = (G.LINE_2837 - 0.3); double t51700 = (G.LINE_2837 - 0.05); f3125(t51699, t51700, ({ const Value t51698[] = {K_27751, Value(0.16)}; call(G.dark2_2803, undefined, t51698, uint32_t(2)); }), undefined, c2_27771, go4_27770, PX_27753, z_27761, m3_27762, K_27751, PY_27754, world_27760); });
return undefined;
}
// much2 90640
Value w3139(const Call& c) { (void)c;      
return Value(1.0);
}
// function 93026
Value w3247(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28579 = c.fn->held_()[0]; const double X_28655 = num(c.fn->held_()[1]); const double z_28657 = num(c.fn->held_()[2]); const Value busy3_28574 = c.fn->held_()[3]; const Value time_28572 = c.fn->held_()[4]; const Value r_28654 = c.fn->held_()[5]; const Value K_28567 = c.fn->held_()[6]; const Value seen2_28577 = c.fn->held_()[7]; const Value Q5_28568 = c.fn->held_()[8];   
(void)f3231(TX(2211), Value(X_28655), Value(z_28657), Value(6.0), Value(3.0), Value(1.0), G.PLAY_3026, seen2_28577, K_28567, Q5_28568);
if (less(busy3_28574, Value(0.4), 1)) {
{ double e_28667 = 0.0;
for (; (e_28667 < 3.0); (e_28667 = (e_28667 + 1.0))) {
{
double u_28668 = (std::sin(({ double t53799 = (num(time_28572) * (0.5 + (0.2 * num(({ const Value t53798[] = {Value((6.0 + e_28667))}; call(r_28654, undefined, t53798, uint32_t(1)); }))))); (t53799 + (e_28667 * 2.0)); })) * 2.6);
(void)f3213(K_28567, Value((X_28655 + u_28668)), Value((z_28657 - 0.3)), ({ Obj* t53800 = object(7); copyInto(t53800, f3210(Value(std::floor((num(({ const Value t53801[] = {Value((9.0 + e_28667))}; call(r_28654, undefined, t53801, uint32_t(1)); })) * 1000000.0))))); t53800->put(NM(163), Value(0.62)); t53800->put(NM(361), Value((e_28667 == 1.0))); t53800->put(NM(141), Value(Jmod(({ double t53802 = (num(time_28572) * 6.0); (t53802 + e_28667); }), 10000.0))); t53800->put(NM(144), Value(((std::cos(({ double t53804 = (num(time_28572) * (0.5 + (0.2 * num(({ const Value t53803[] = {Value((6.0 + e_28667))}; call(r_28654, undefined, t53803, uint32_t(1)); }))))); (t53804 + (e_28667 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t53800->put(NM(166), Value(0.0)); t53800->put(NM(50), Value(e_28667)); Value{t53800}; }), MISSING);
}
} }
}
return undefined;
}
// t 93177
Value f3283(Value q2_28766, Value K_28757, Value U2_28759) { 
return ({ const Value t54073 = K_28757; ({ const Value t54074[] = {({ const Value t54075 = U2_28759; ({ const Value t54076[] = {q2_28766}; invoke(t54075, NM(677), SITE(33989), t54076, uint32_t(1)); }); })}; invoke(t54073, NM(262), SITE(33990), t54074, uint32_t(1)); }); });
}
// pond 94016
Value f3355(Value K_29352, Value Q5_29353, Value z_29354) { Globals& G = *now_; 
double X_29355 = ({ Value t55542 = get(get(Q5_29353, NM(247), SITE(34864)), NM(1099), SITE(34865)); (num(t55542) - (num(get(get(Q5_29353, NM(247), SITE(34866)), NM(120), SITE(34867))) * 0.3)); });
if (truthy(get(K_29352, NM(1629), SITE(34868)))) {
{
(void)({ const Value t55543 = K_29352; ({ const Value t55544[] = {TX(2240), made(SHAPE(518), {Value(X_29355), z_29354, Value(150.0)})}; invoke(t55543, NM(1629), SITE(34869), t55544, uint32_t(2)); }); });
return undefined;
}
}
double m3_29356 = ({ Value t55545 = get(K_29352, NM(201), SITE(34870)); (num(t55545) / num(add(z_29354, get(K_29352, NM(313), SITE(34871))))); }); double w_29357 = 150.0; Value x_29358 = ({ const Value t55546 = K_29352; ({ const Value t55547[] = {Value(X_29355), z_29354}; invoke(t55546, NM(322), SITE(34872), t55547, uint32_t(2)); }); }); Value y_29359 = ({ const Value t55548 = K_29352; ({ const Value t55549[] = {({ const Value t55550 = Q5_29353; ({ const Value t55551[] = {Value(X_29355)}; invoke(t55550, NM(391), SITE(34873), t55551, uint32_t(1)); }); }), z_29354}; invoke(t55548, NM(323), SITE(34874), t55549, uint32_t(2)); }); });
if ((less(x_29358, Value((num(get(get(K_29352, NM(112), SITE(34875)), NM(7), SITE(34876))) - (w_29357 * m3_29356))), 0) || less(x_29358, add(get(K_29352, NM(326), SITE(34877)), Value((w_29357 * m3_29356))), 1))) {
return undefined;
}
(void)({ const Value t55552 = get(K_29352, NM(159), SITE(34878)); invoke(t55552, NM(179), SITE(34879), nullptr, uint32_t(0)); });
(void)({ const Value t55553 = get(K_29352, NM(159), SITE(34880)); ({ const Value t55554[] = {x_29358, add(y_29359, Value((3.0 * m3_29356))), Value((w_29357 * m3_29356)), Value(Jmax(2.0, (9.0 * m3_29356))), Value(0.0), Value(0.0), Value(G.TAU48_2994)}; invoke(t55553, NM(180), SITE(34881), t55554, uint32_t(7)); }); });
(void)({ Value t55562 = get(K_29352, NM(159), SITE(34886)); ({ const Value t55561 = ({ const Value t55555 = K_29352; ({ const Value t55556[] = {({ const Value t55557 = K_29352; ({ const Value t55558[] = {({ const Value t55559 = get(K_29352, NM(191), SITE(34882)); ({ const Value t55560[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t55559, NM(296), SITE(34883), t55560, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t55557, NM(263), SITE(34884), t55558, uint32_t(3)); }); })}; invoke(t55555, NM(262), SITE(34885), t55556, uint32_t(1)); }); }); set(t55562, NM(27), t55561, SITE(34887)); t55561; }); });
(void)({ const Value t55563 = get(K_29352, NM(159), SITE(34888)); invoke(t55563, NM(181), SITE(34889), nullptr, uint32_t(0)); });
return undefined;
}
// live 94852
Value f3411(Value K_29770, Value q2_29771, Value S37_29772, Value i_29773, Value k_29774, Value X_29775, Value x_29776, Value y_29777, double m3_29778, Value p_29779, Value T5_29780) { Globals& G = *now_; 
Value P15_29781 = ({ const Value t56310[] = {K_29770, x_29776, y_29777, Value(m3_29778), ({ const Value t56311 = K_29770; ({ const Value t56312[] = {G.BLACK17_3069, Value(0.5)}; invoke(t56311, NM(262), SITE(35377), t56312, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t56310, uint32_t(5)); }); const Value t56313 = K_29770; needObject(t56313); Value c2_29782 = get(t56313, NM(159), SITE(35378)); Value time_29783 = get(t56313, NM(153), SITE(35379)); Value d_29784 = element(get(S37_29772, NM(247), SITE(35380)), i_29773); bool pump_29785 = (std::fabs(num(d_29784)) > 0.012); double h4_29786 = Jround((1013.0 * num(p_29779)));
(void)({ const double t56314 = 0.8; set(c2_29782, NM(182), Value(t56314), SITE(35381)); t56314; });
if (equal(k_29774, TX(2251))) {
{
bool on13_29787 = ((pump_29785 && (Jmod((num(time_29783) * 2.0), 1.0) < 0.7)) || !pump_29785); Value u_29788 = ({ const Value t56315[] = {q2_29771, i_29773}; call(G.role_3076, undefined, t56315, uint32_t(2)); }); Value t1_29789 = (truthy(get(q2_29771, NM(114), SITE(35382))) ? add(Value(h4_29786), TX(2187)) : TX(2253)); Value t2_29790 = (truthy(get(q2_29771, NM(114), SITE(35384))) ? (pump_29785 ? (less(d_29784, Value(0.0), 1) ? TX(2254) : TX(2255)) : (less(p_29779, Value(0.97), 1) ? TX(2256) : (less(p_29779, Value(0.06), 0) ? TX(2257) : TX(2258)))) : (less(element(get(S37_29772, NM(1626), SITE(35383)), i_29773), Value(0.3), 1) ? TX(2259) : TX(2258)));
(void)({ const Value t56316 = P15_29781; ({ const Value t56317[] = {Value(1.05), Value(1.75), Value(4.2), Value(2.8), ({ const Value t56318 = K_29770; ({ const Value t56319[] = {listed({Value(10.0), Value(14.0), Value(16.0)}), Value(0.95)}; invoke(t56318, NM(262), SITE(35385), t56319, uint32_t(2)); }); }), Value(true)}; invoke(t56316, NM(112), SITE(35386), t56317, uint32_t(6)); }); });
if (on13_29787) {
(void)({ const Value t56320 = P15_29781; ({ const Value t56321[] = {t2_29790, Value(3.15), Value(2.1), Value(0.56), ({ const Value t56322 = K_29770; ({ const Value t56323[] = {T5_29780}; invoke(t56322, NM(262), SITE(35387), t56323, uint32_t(1)); }); })}; invoke(t56320, NM(39), SITE(35388), t56321, uint32_t(5)); }); });
}
(void)({ const Value t56324 = P15_29781; ({ const Value t56325[] = {t1_29789, Value(3.15), Value(3.45), Value(0.86), ({ const Value t56326 = K_29770; ({ const Value t56327[] = {({ const Value t56328 = K_29770; ({ const Value t56329[] = {T5_29780, G.WHITE20_3068, Value(0.4)}; invoke(t56328, NM(263), SITE(35389), t56329, uint32_t(3)); }); })}; invoke(t56326, NM(262), SITE(35390), t56327, uint32_t(1)); }); })}; invoke(t56324, NM(39), SITE(35391), t56325, uint32_t(5)); }); });
double w_29791 = 3.7;
(void)({ const Value t56330 = P15_29781; ({ const Value t56331[] = {Value(1.3), Value(3.0), Value(w_29791), Value(0.18), ({ const Value t56332 = K_29770; ({ const Value t56333[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t56332, NM(262), SITE(35392), t56333, uint32_t(1)); }); }), Value(false)}; invoke(t56330, NM(112), SITE(35393), t56331, uint32_t(6)); }); });
(void)({ const Value t56334 = P15_29781; ({ const Value t56335[] = {Value(1.3), Value(3.0), Value((w_29791 * num(({ const Value t56336[] = {p_29779}; call(G.clamp4_255, undefined, t56336, uint32_t(1)); })))), Value(0.18), ({ const Value t56337 = K_29770; ({ const Value t56338[] = {T5_29780}; invoke(t56337, NM(262), SITE(35394), t56338, uint32_t(1)); }); }), Value(false)}; invoke(t56334, NM(112), SITE(35395), t56335, uint32_t(6)); }); });
(void)({ u_29788; undefined; });
Value dark5_29793 = listed({Value(58.0), Value(66.0), Value(74.0)}); Value far7_29794 = (less(get(q2_29771, NM(114), SITE(35396)), Value(0.0), 0) ? ({ const Value t56339[] = {K_29770, q2_29771}; call(G.nextAir_3090, undefined, t56339, uint32_t(2)); }) : TX(2));
if (truthy(({ const bool t56341 = less(({ const Value t56340[] = {q2_29771, i_29773}; call(G.role_3076, undefined, t56340, uint32_t(2)); }), Value(2.0), 0); !t56341 ? Value(t56341) : get(q2_29771, NM(114), SITE(35397)); }))) {
(void)f3412((less(get(q2_29771, NM(114), SITE(35400)), Value(0.0), 1) ? ({ const Value t56342 = get(q2_29771, NM(65), SITE(35398)); invoke(t56342, NM(1598), SITE(35399), nullptr, uint32_t(0)); }) : ({ const Value t56343 = far7_29794; truthy(t56343) ? t56343 : TX(2260); })), 0.6, dark5_29793, P15_29781, K_29770);
} else {
(void)f3412((less(get(q2_29771, NM(114), SITE(35408)), Value(0.0), 0) ? (equal(u_29788, Value(3.0)) ? TX(2261) : TX(2260)) : (truthy(get(q2_29771, NM(114), SITE(35407))) ? add(TX(2262), ({ const Value t56344 = get(q2_29771, NM(65), SITE(35401)); invoke(t56344, NM(1598), SITE(35402), nullptr, uint32_t(0)); })) : (equal(({ Value t56350; t56350 = ({ const Value t56351 = get(q2_29771, NM(1618), SITE(35405)); if (t56351.none()) goto L56349; get(t56351, NM(57), SITE(35406)); }); L56349: t56350; }), TX(1875)) ? TX(2263) : add(TX(2264), ({ Value t56348 = made(SHAPE(530), {TX(2265), TX(2266), TX(2267)}); element(t56348, ({ Value t56346; t56346 = ({ const Value t56347 = get(q2_29771, NM(1618), SITE(35403)); if (t56347.none()) goto L56345; get(t56347, NM(57), SITE(35404)); }); L56345: t56346; })); }))))), 0.54, dark5_29793, P15_29781, K_29770);
}
}
} else {
if (equal(k_29774, TX(2268))) {
{
double a2_29798 = (M_PI * (1.25 - (1.5 * num(({ const Value t56352[] = {Value((num(p_29779) * 1.013))}; call(G.clamp4_255, undefined, t56352, uint32_t(1)); }))))); double sh3_29799 = (pump_29785 ? (0.012 * std::sin((num(time_29783) * 31.0))) : 0.0);
(void)({ const Value t56353 = P15_29781; ({ const Value t56354[] = {listed({listed({listed({Value(((-1.6) - (0.25 * std::cos(a2_29798)))), Value((3.2 - (0.25 * std::sin(a2_29798))))}), listed({Value(((-1.6) + (1.18 * std::cos((a2_29798 + sh3_29799))))), Value((3.2 + (1.18 * std::sin((a2_29798 + sh3_29799)))))})})}), ({ const Value t56355 = K_29770; ({ const Value t56356[] = {listed({Value(206.0), Value(52.0), Value(40.0)})}; invoke(t56355, NM(262), SITE(35409), t56356, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * m3_29778)))}; invoke(t56353, NM(275), SITE(35410), t56354, uint32_t(3)); }); });
(void)({ const Value t56357 = P15_29781; ({ const Value t56358[] = {Value((-1.6)), Value(3.2), Value(0.11), ({ const Value t56359 = K_29770; ({ const Value t56360[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t56359, NM(262), SITE(35411), t56360, uint32_t(1)); }); }), Value(false)}; invoke(t56357, NM(261), SITE(35412), t56358, uint32_t(5)); }); });
for (Walk t56361(listed({listed({Value(0.0), Value(less(p_29779, Value(0.1), 0)), G.RED15_3070}), listed({Value(1.0), Value(pump_29785), G.AMBER_2945}), listed({Value(2.0), Value(less(p_29779, Value(0.95), 1)), G.GREEN4_3071})})); t56361.next();) { const Value t56362 = listOf(t56361.now()); Value e_29800 = element(t56362, 0.0); Value on13_29801 = element(t56362, 1.0); Value q__29802 = element(t56362, 2.0);
{
(void)({ const Value t56363 = P15_29781; ({ const Value t56364[] = {add(Value(2.2), e_29800), Value(3.9), Value(0.22), ({ const Value t56365 = K_29770; ({ const Value t56366[] = {q__29802, Value((truthy(on13_29801) ? 1.0 : 0.22))}; invoke(t56365, NM(262), SITE(35413), t56366, uint32_t(2)); }); }), Value(false)}; invoke(t56363, NM(261), SITE(35414), t56364, uint32_t(5)); }); });
if (truthy(on13_29801)) {
(void)({ const Value t56367[] = {K_29770, ({ const Value t56368 = P15_29781; ({ const Value t56369[] = {add(Value(2.2), e_29800)}; invoke(t56368, NM(113), SITE(35415), t56369, uint32_t(1)); }); }), ({ const Value t56370 = P15_29781; ({ const Value t56371[] = {Value(3.9)}; invoke(t56370, NM(270), SITE(35416), t56371, uint32_t(1)); }); }), Value((1.1 * m3_29778)), q__29802, Value(0.5)}; call(G.glow3_2493, undefined, t56367, uint32_t(6)); });
}
}
}
}
} else {
if (equal(k_29774, TX(2269))) {
for (Walk t56372(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t56372.next();) { Value e_29803 = t56372.now();
{
Value a2_29804 = add(Value((num(time_29783) * (pump_29785 ? 16.0 : 1.2))), e_29803);
(void)({ const Value t56373 = P15_29781; ({ const Value t56374[] = {listed({listed({listed({Value((num(e_29803) - (0.5 * std::cos(num(a2_29804))))), Value((2.5 - (0.5 * std::sin(num(a2_29804)))))}), listed({add(e_29803, Value((0.5 * std::cos(num(a2_29804))))), Value((2.5 + (0.5 * std::sin(num(a2_29804)))))})})}), ({ const Value t56375 = K_29770; ({ const Value t56376[] = {listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t56375, NM(262), SITE(35417), t56376, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_29778)))}; invoke(t56373, NM(275), SITE(35418), t56374, uint32_t(3)); }); });
}
}
} else {
if (equal(k_29774, TX(2270))) {
{
Value id_29805 = add(Value((num(({ const Value t56377[] = {q2_29771}; call(G.sum2_3088, undefined, t56377, uint32_t(1)); })) * 7.0)), i_29773); bool near13_29806 = (std::fabs((num(get(K_29770, NM(886), SITE(35419))) - num(X_29775))) < 16.0); Value L3_29807 = f3210(id_29805);
(void)({ const Value t56378 = c2_29782; invoke(t56378, NM(35), SITE(35420), nullptr, uint32_t(0)); });
(void)({ const Value t56379 = c2_29782; invoke(t56379, NM(179), SITE(35421), nullptr, uint32_t(0)); });
(void)({ const Value t56380 = c2_29782; ({ const Value t56381[] = {({ const Value t56382 = P15_29781; ({ const Value t56383[] = {Value((-4.2))}; invoke(t56382, NM(113), SITE(35422), t56383, uint32_t(1)); }); }), ({ const Value t56384 = P15_29781; ({ const Value t56385[] = {Value(4.3)}; invoke(t56384, NM(270), SITE(35423), t56385, uint32_t(1)); }); }), Value((8.4 * m3_29778)), Value((2.86 * m3_29778))}; invoke(t56380, NM(244), SITE(35424), t56381, uint32_t(4)); }); });
(void)({ const Value t56386 = c2_29782; invoke(t56386, NM(316), SITE(35425), nullptr, uint32_t(0)); });
(void)({ Value t56394 = ({ const Value t56387 = P15_29781; ({ const Value t56388[] = {Value((-0.7))}; invoke(t56387, NM(113), SITE(35426), t56388, uint32_t(1)); }); }); Value t56395 = ({ const Value t56389 = P15_29781; ({ const Value t56390[] = {Value(0.62)}; invoke(t56389, NM(270), SITE(35427), t56390, uint32_t(1)); }); }); f586(c2_29782, t56394, t56395, Value(m3_29778), ({ Obj* t56391 = object(9); copyInto(t56391, L3_29807); t56391->put(NM(163), Value(1.0)); t56391->put(NM(144), Value(1.0)); t56391->put(NM(143), (near13_29806 ? TX(1063) : TX(768))); t56391->put(NM(58), (near13_29806 ? ({ 0.0; undefined; }) : TX(717))); t56391->put(NM(317), Value(function(w3413, "tint", 1, {K_29770}, 2))); t56391->put(NM(49), ({ const Value t56392 = K_29770; ({ const Value t56393[] = {listed({Value(40.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t56392, NM(262), SITE(35428), t56393, uint32_t(2)); }); })); t56391->put(NM(152), add(time_29783, id_29805)); t56391->put(NM(153), add(time_29783, id_29805)); Value{t56391}; })); });
(void)({ const Value t56396 = c2_29782; invoke(t56396, NM(40), SITE(35429), nullptr, uint32_t(0)); });
if (less(({ const Value t56397[] = {id_29805, Value(3.0)}; call(G.hash_259, undefined, t56397, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ Value t56402 = ({ const Value t56398 = P15_29781; ({ const Value t56399[] = {Value(2.9)}; invoke(t56398, NM(113), SITE(35430), t56399, uint32_t(1)); }); }); f3218(K_29770, t56402, (num(({ const Value t56400 = P15_29781; ({ const Value t56401[] = {Value(1.44)}; invoke(t56400, NM(270), SITE(35431), t56401, uint32_t(1)); }); })) - (0.8 * m3_29778)), m3_29778, id_29805); });
}
}
} else {
if ((equal(k_29774, TX(2271)) && pump_29785)) {
for (Walk t56403(listed({Value((-2.6)), Value(2.4)})); t56403.next();) { Value e_29809 = t56403.now();
(void)({ const Value t56404 = P15_29781; ({ const Value t56405[] = {Value((num(e_29809) - 1.7)), Value(4.24), Value(3.4), Value(0.1), ({ const Value t56406 = K_29770; ({ const Value t56407[] = {G.AMBER_2945, Value(((Jmod((num(time_29783) * 3.0), 1.0) < 0.5) ? 0.9 : 0.3))}; invoke(t56406, NM(262), SITE(35432), t56407, uint32_t(2)); }); }), Value(false)}; invoke(t56404, NM(112), SITE(35433), t56405, uint32_t(6)); }); });
}
}
}
}
}
}
return undefined;
}
// function 96393
Value w3484(const Call& c) { (void)c;     Value R5_30336 = c[0]; 
return Value((!truthy(get(R5_30336, NM(129), SITE(36166))) ? 1.0 : 0.0));
}
// at15 98056
Value f3532(double a2_30676, double v_30677, Value l1_30661, Value r12_30662, Value l2_30663, Value r22_30664, Value ya_30665, Value yb_30666, Value yc_30667, Value yd_30668) { Globals& G = *now_; 
return listed({({ const Value t58355[] = {({ const Value t58356[] = {l1_30661, r12_30662, Value(a2_30676)}; call(G.mix3_256, undefined, t58356, uint32_t(3)); }), ({ const Value t58357[] = {l2_30663, r22_30664, Value(a2_30676)}; call(G.mix3_256, undefined, t58357, uint32_t(3)); }), Value(v_30677)}; call(G.mix3_256, undefined, t58355, uint32_t(3)); }), ({ const Value t58358[] = {({ const Value t58359[] = {ya_30665, yb_30666, Value(a2_30676)}; call(G.mix3_256, undefined, t58359, uint32_t(3)); }), ({ const Value t58360[] = {yc_30667, yd_30668, Value(a2_30676)}; call(G.mix3_256, undefined, t58360, uint32_t(3)); }), Value(v_30677)}; call(G.mix3_256, undefined, t58358, uint32_t(3)); })});
}
// X2 98230
Value f3552(double X_30840, Value K_30772, Value z_30774, Value p0_30812, Value z2_30808) { 
return ({ Value t58716 = get(K_30772, NM(78), SITE(36825)); add(t58716, Value(({ double t58715 = ({ double t58714 = (num(({ const Value t58712 = K_30772; ({ const Value t58713[] = {Value(X_30840), z_30774}; invoke(t58712, NM(322), SITE(36826), t58713, uint32_t(2)); }); })) - num(p0_30812)); (t58714 * num(add(z2_30808, get(K_30772, NM(313), SITE(36827))))); }); (t58715 / num(get(K_30772, NM(201), SITE(36828)))); }))); });
}
// function 98914
Value w3610(const Call& c) { (void)c;   const Value a2_31295 = c.fn->held_()[0]; const double g_31305 = num(c.fn->held_()[1]); const double h4_31304 = num(c.fn->held_()[2]); const Value w_31296 = c.fn->held_()[3];  Value __31319 = c[0]; Value e_31320 = c[1]; 
return listed({listed({add(a2_31295, Value(0.1)), Value(((g_31305 + (num(e_31320) * h4_31304)) + 1.0))}), listed({Value((num(add(a2_31295, w_31296)) - 0.1)), Value(((g_31305 + (num(e_31320) * h4_31304)) + 1.0))})});
}
// levelcrossing 100290
Value f3739(Value K_32215, Value i_32216, Value T5_32217) { Globals& G = *now_; 
Value P15_32218 = ({ const Value t62227[] = {K_32215, T5_32217}; call(G.at7_3331, undefined, t62227, uint32_t(2)); }); Value f3_32219 = ({ const Value t62228[] = {K_32215}; call(G.near6_2489, undefined, t62228, uint32_t(1)); }); const Value t62229 = K_32215; needObject(t62229); Value L3_32220 = get(t62229, NM(191), SITE(38501)); Value c2_32221 = get(t62229, NM(159), SITE(38502)); Value s2_32222 = get(i_32216, NM(136), SITE(38503)); Value z2_32223 = add(get(i_32216, NM(138), SITE(38504)), Value(7.0)); double m22_32224 = ({ Value t62230 = get(K_32215, NM(201), SITE(38505)); (num(t62230) / num(add(z2_32223, get(K_32215, NM(313), SITE(38506))))); }); Value Q5_32225 = ({ const Value t62231[] = {K_32215, ({ const Value t62232 = K_32215; ({ const Value t62233[] = {get(i_32216, NM(78), SITE(38507)), z2_32223}; invoke(t62232, NM(322), SITE(38508), t62233, uint32_t(2)); }); }), Value(({ Value t62234 = get(T5_32217, NM(8), SITE(38509)); (num(t62234) - ((0.4 * num(get(T5_32217, NM(264), SITE(38510)))) * 1.0)); })), Value(m22_32224), get(T5_32217, NM(49), SITE(38511))}; call(G.pen6_3215, undefined, t62231, uint32_t(5)); }); const Value t62236 = ({ const Value t62235[] = {i_32216, get(K_32215, NM(153), SITE(38512))}; call(G.gateAt_401, undefined, t62235, uint32_t(2)); }); needObject(t62236); Value t_32226 = get(t62236, NM(152), SITE(38513)); Value on13_32227 = get(t62236, NM(131), SITE(38514)); double dir_32228 = (truthy(double(i32(num(s2_32222)) & i32(1.0))) ? 1.0 : (-1.0)); double v_32229 = 17.0; double x_32230 = (((num(t_32226) - 20.0) * v_32229) * dir_32228); double low9_32231 = ({ Value t62239 = ({ const Value t62237[] = {t_32226, Value(6.0), Value(11.0)}; call(G.ease_258, undefined, t62237, uint32_t(3)); }); (num(t62239) * (1.0 - num(({ const Value t62238[] = {t_32226, Value((20.0 + (num(add(get(G.GATE2_3342, NM(59), SITE(38515)), Value(60.0))) / v_32229))), Value((23.0 + (num(add(get(G.GATE2_3342, NM(59), SITE(38516)), Value(60.0))) / v_32229)))}; call(G.ease_258, undefined, t62238, uint32_t(3)); })))); });
(void)({ const Value t62240 = P15_32218; ({ const Value t62241[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t62242[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_32219, undefined, t62242, uint32_t(1)); }), Value(false)}; invoke(t62240, NM(274), SITE(38517), t62241, uint32_t(3)); }); });
(void)({ const Value t62243 = P15_32218; ({ const Value t62244[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t62245[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_32219, undefined, t62245, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_32218, NM(264), SITE(38518))))))}; invoke(t62243, NM(275), SITE(38519), t62244, uint32_t(3)); }); });
(void)({ const Value t62246 = P15_32218; ({ const Value t62247[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t62248[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_32219, undefined, t62248, uint32_t(1)); }), Value(false)}; invoke(t62246, NM(274), SITE(38520), t62247, uint32_t(3)); }); });
(void)({ const Value t62249 = P15_32218; ({ const Value t62250[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t62251[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_32219, undefined, t62251, uint32_t(1)); }), Value(false)}; invoke(t62249, NM(274), SITE(38521), t62250, uint32_t(3)); }); });
{
Value l_32233 = Value(array());
{ double e_32234 = 0.0;
for (; (e_32234 < 150.0); (e_32234 = (e_32234 + 1.0))) {
{
double a2_32235 = ((-60.0) + (e_32234 * 0.8));
if ((std::fabs(a2_32235) > 4.8)) {
(void)({ const Value t62253 = l_32233; ({ const Value t62254[] = {listed({listed({Value(a2_32235), Value(0.5)}), listed({Value((a2_32235 - (0.04 * Jsign(a2_32235)))), Value(0.02)})})}; invoke(t62253, NM(2), SITE(38522), t62254, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t62255 = P15_32218; ({ const Value t62256[] = {l_32233, ({ const Value t62257[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_32219, undefined, t62257, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_32218, NM(264), SITE(38523))))))}; invoke(t62255, NM(275), SITE(38524), t62256, uint32_t(3)); }); });
}
(void)({ const Value t62258 = P15_32218; ({ const Value t62259[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t62260[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_32219, undefined, t62260, uint32_t(1)); }), Value(false)}; invoke(t62258, NM(274), SITE(38525), t62259, uint32_t(3)); }); });
(void)({ const Value t62261 = P15_32218; ({ const Value t62262[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t62263[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_32219, undefined, t62263, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_32218, NM(264), SITE(38526))))))}; invoke(t62261, NM(275), SITE(38527), t62262, uint32_t(3)); }); });
if ((std::fabs(x_32230) < 160.0)) {
{ double e_32236 = 0.0;
for (; (e_32236 < 4.0); (e_32236 = (e_32236 + 1.0))) {
(void)({ double t62266 = (x_32230 - ((dir_32228 * e_32236) * 20.2)); bool t62267 = (e_32236 == 0.0); bool t62268 = (e_32236 == 3.0); f3741(K_32215, Q5_32225, t62266, dir_32228, t62267, t62268, ({ const Value t62265[] = {s2_32222, Value(4.0)}; call(G.mod2_3278, undefined, t62265, uint32_t(2)); })); });
} }
}
Value poles3_32232 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t62269 = P15_32218; ({ const Value t62270[] = {({ Arr* t62271 = array(3); spread(t62271, ({ const Value t62272 = poles3_32232; ({ const Value t62273[] = {Value(function(w3740, "", 1, {}, 2))}; invoke(t62272, NM(16), SITE(38528), t62273, uint32_t(1)); }); })); t62271->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t62271->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t62271}; }), ({ const Value t62274[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_32219, undefined, t62274, uint32_t(1)); }), Value(1.0)}; invoke(t62269, NM(275), SITE(38529), t62270, uint32_t(3)); }); });
for (Walk t62275(listed({Value((-1.0)), Value(1.0)})); t62275.next();) { Value d_32238 = t62275.now();
{
double a2_32239 = (num(d_32238) * 5.4);
(void)({ const Value t62276 = P15_32218; ({ const Value t62277[] = {Value((a2_32239 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t62278[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32219, undefined, t62278, uint32_t(1)); })}; invoke(t62276, NM(112), SITE(38530), t62277, uint32_t(5)); }); });
{ double e_32246 = 0.0;
for (; (e_32246 < 4.0); (e_32246 = (e_32246 + 1.0))) {
(void)({ const Value t62280 = P15_32218; ({ const Value t62281[] = {Value((a2_32239 - 0.09)), Value((0.4 + (e_32246 * 0.9))), Value(0.18), Value(0.42), ({ const Value t62282[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_32219, undefined, t62282, uint32_t(1)); }), Value(false)}; invoke(t62280, NM(112), SITE(38531), t62281, uint32_t(6)); }); });
} }
(void)({ const Value t62283 = P15_32218; ({ const Value t62284[] = {listed({listed({listed({Value((a2_32239 - 0.8)), Value(4.4)}), listed({Value((a2_32239 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_32239 - 0.8)), Value(3.4)}), listed({Value((a2_32239 + 0.8)), Value(4.4)})})}), ({ const Value t62285[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32219, undefined, t62285, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_32218, NM(264), SITE(38532))))))}; invoke(t62283, NM(275), SITE(38533), t62284, uint32_t(3)); }); });
(void)({ const Value t62286 = P15_32218; ({ const Value t62287[] = {Value((a2_32239 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t62288[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_32219, undefined, t62288, uint32_t(1)); })}; invoke(t62286, NM(112), SITE(38534), t62287, uint32_t(5)); }); });
for (Walk t62289(listed({Value((-0.5)), Value(0.5)})); t62289.next();) { Value u_32247 = t62289.now();
{
Value hot3_32248 = ({ const Value t62291 = on13_32227; !truthy(t62291) ? t62291 : Value(({ double t62290 = double(i32(std::floor((num(get(K_32215, NM(153), SITE(38535))) * 1.7))) & i32(1.0)); (t62290 == (less(u_32247, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t62292 = P15_32218; ({ const Value t62293[] = {add(Value(a2_32239), u_32247), Value(2.75), Value(0.18), (truthy(hot3_32248) ? ({ const Value t62294 = K_32215; ({ const Value t62295[] = {G.RED16_3208}; invoke(t62294, NM(262), SITE(38536), t62295, uint32_t(1)); }); }) : ({ const Value t62296[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_32219, undefined, t62296, uint32_t(1)); })), Value(false)}; invoke(t62292, NM(261), SITE(38537), t62293, uint32_t(5)); }); });
if (truthy(hot3_32248)) {
(void)({ const Value t62297[] = {K_32215, ({ const Value t62298 = P15_32218; ({ const Value t62299[] = {add(Value(a2_32239), u_32247)}; invoke(t62298, NM(113), SITE(38538), t62299, uint32_t(1)); }); }), ({ const Value t62300 = P15_32218; ({ const Value t62301[] = {Value(2.75)}; invoke(t62300, NM(270), SITE(38539), t62301, uint32_t(1)); }); }), Value((2.2 * num(get(P15_32218, NM(264), SITE(38540))))), G.RED16_3208, Value(0.5)}; call(G.glow3_2493, undefined, t62297, uint32_t(6)); });
}
}
}
double an2_32240 = ((1.0 - low9_32231) * 1.45); double L__32241 = 4.8; double px3_32242 = (a2_32239 - (num(d_32238) * 0.1)); double ex_32243 = (px3_32242 - ((num(d_32238) * L__32241) * std::cos(an2_32240))); double ey_32244 = (1.0 + (L__32241 * std::sin(an2_32240)));
(void)({ const Value t62302 = P15_32218; ({ const Value t62303[] = {listed({listed({listed({Value(px3_32242), Value(1.0)}), listed({Value(ex_32243), Value(ey_32244)})})}), ({ const Value t62304[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_32219, undefined, t62304, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_32218, NM(264), SITE(38541))))))}; invoke(t62302, NM(275), SITE(38542), t62303, uint32_t(3)); }); });
Value l_32245 = Value(array());
{ double e_32249 = 0.0;
for (; (e_32249 < 5.0); (e_32249 = (e_32249 + 1.0))) {
(void)({ const Value t62306 = l_32245; ({ const Value t62307[] = {listed({listed({({ const Value t62308[] = {Value(px3_32242), Value(ex_32243), Value(((e_32249 / 5.0) + 0.02))}; call(G.mix3_256, undefined, t62308, uint32_t(3)); }), ({ const Value t62309[] = {Value(1.0), Value(ey_32244), Value(((e_32249 / 5.0) + 0.02))}; call(G.mix3_256, undefined, t62309, uint32_t(3)); })}), listed({({ const Value t62310[] = {Value(px3_32242), Value(ex_32243), Value(((e_32249 / 5.0) + 0.11))}; call(G.mix3_256, undefined, t62310, uint32_t(3)); }), ({ const Value t62311[] = {Value(1.0), Value(ey_32244), Value(((e_32249 / 5.0) + 0.11))}; call(G.mix3_256, undefined, t62311, uint32_t(3)); })})})}; invoke(t62306, NM(2), SITE(38543), t62307, uint32_t(1)); }); });
} }
(void)({ const Value t62312 = P15_32218; ({ const Value t62313[] = {l_32245, ({ const Value t62314[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_32219, undefined, t62314, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_32218, NM(264), SITE(38544))))))}; invoke(t62312, NM(275), SITE(38545), t62313, uint32_t(3)); }); });
}
}
(void)({ const Value t62315 = P15_32218; ({ const Value t62316[] = {TX(2433), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t62315, NM(39), SITE(38546), t62316, uint32_t(5)); }); });
if (truthy(({ const Value t62319 = on13_32227; !truthy(t62319) ? t62319 : Value(less(({ const Value t62317 = T5_32217; ({ const Value t62318[] = {Value(6.0)}; invoke(t62317, NM(157), SITE(38547), t62318, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t62320[] = {K_32215, add(get(i_32216, NM(78), SITE(38548)), Value(3.0)), Value((num(get(i_32216, NM(138), SITE(38549))) - 1.0)), Value(2.0), s2_32222, Value(3.0)}; call(G.crowd_3333, undefined, t62320, uint32_t(6)); });
(void)G.goes_3335;
}
}
return undefined;
}
Value w3739(const Call& c) { (void)c;  return Value(f3739(c[0], c[1], c[2])); }
// function 105004
Value w3856(const Call& c) { (void)c;   const double X_33283 = num(c.fn->held_()[0]);  Value q2_33301 = c[0]; 
return Value((std::fabs((X_33283 - num(get(q2_33301, NM(78), SITE(39687))))) < 150.0));
}
// block7 106996
double f4076(double s2_34720, Value t_34672, Value K_34676) { 
return std::floor(({ double t67174 = (s2_34720 - num(get(t_34672, NM(78), SITE(41499)))); (t67174 / num(get(K_34676, NM(319), SITE(41500)))); }));
}
// M7 107186
double f4098(Value f3_34917, Value w_34673) { Globals& G = *now_; 
Value x_34918 = ({ const Value t67215 = w_34673; ({ const Value t67216[] = {get(f3_34917, NM(78), SITE(41525))}; invoke(t67215, NM(146), SITE(41526), t67216, uint32_t(1)); }); });
return ((-({ double t67218 = ({ double t67217 = G.LANE_263; (t67217 * num(get(x_34918, NM(145), SITE(41527)))); }); (t67218 + (num(get(x_34918, NM(1341), SITE(41528))) / 2.0)); })) + 1.85);
}
// own9 109574
Value f4143(Value p_35287, Value c2_35288, double z_35289, Value y_35290, Value out10_35226) { 
return ({ const Value t67714 = out10_35226; ({ const Value t67715[] = {made(SHAPE(618), {p_35287, c2_35288, Value(z_35289), y_35290})}; invoke(t67714, NM(2), SITE(41743), t67715, uint32_t(1)); }); });
}
// function 109739
Value w4169(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35227 = c.fn->held_()[0]; const Value R4_35228 = c.fn->held_()[1]; const Value out10_35226 = c.fn->held_()[2];  Value i_35460 = c[0]; Value X_35461 = c[1]; Value h4_35462 = c[2]; 
for (Walk t67876(listed({listed({L3_35227, Value(0.0)}), listed({R4_35228, Value(1.0)})})); t67876.next();) { const Value t67877 = listOf(t67876.now()); Value e_35463 = element(t67877, 0.0); Value j_35464 = element(t67877, 1.0);
if (less(({ const Value t67878[] = {j_35464}; call(h4_35462, undefined, t67878, uint32_t(1)); }), Value(0.8), 0)) {
{
double w_35465 = ({ double t67880 = (0.5 + (1.5 * num(({ const Value t67879[] = {j_35464, Value(1.0)}; call(h4_35462, undefined, t67879, uint32_t(2)); })))); (t67880 * (less(e_35463, Value(0.0), 0) ? 1.2 : (-0.7))); }); double l_35466 = (5.0 + (9.0 * num(({ const Value t67881[] = {j_35464, Value(2.0)}; call(h4_35462, undefined, t67881, uint32_t(2)); }))));
for (Walk t67882(listed({listed({Value(1.0), Value(0.55)}), listed({Value(0.7), Value(1.0)})})); t67882.next();) { const Value t67883 = listOf(t67882.now()); Value k_35467 = element(t67883, 0.0); Value q3_35468 = element(t67883, 1.0);
(void)({ const Value t67884 = out10_35226; ({ const Value t67885[] = {made(SHAPE(615), {listed({listed({X_35461, e_35463}), listed({add(X_35461, Value((l_35466 * num(k_35467)))), e_35463}), listed({add(X_35461, Value(((l_35466 * num(k_35467)) * 0.7))), add(e_35463, Value(((w_35465 * num(k_35467)) * 0.8)))}), listed({add(X_35461, Value(((l_35466 * num(k_35467)) * 0.35))), add(e_35463, Value((w_35465 * num(k_35467))))})}), ({ const Value t67886[] = {listed({Value(206.0), Value(192.0), Value(158.0)}), Value((0.52 + (0.48 * num(q3_35468))))}; call(G.dim8_3648, undefined, t67886, uint32_t(2)); })})}; invoke(t67884, NM(2), SITE(41763), t67885, uint32_t(1)); }); });
}
}
}
}
if (less(({ const Value t67887[] = {Value(5.0)}; call(h4_35462, undefined, t67887, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ double t67890 = ((-5.0) + (6.0 * num(({ const Value t67888[] = {Value(6.0)}; call(h4_35462, undefined, t67888, uint32_t(1)); })))); double t67891 = (3.0 + (3.0 * num(({ const Value t67889[] = {Value(7.0)}; call(h4_35462, undefined, t67889, uint32_t(1)); })))); f4133(X_35461, Value(t67890), t67891, 0.5, listed({Value(1.2), Value(1.15), Value(1.02)}), MISSING, out10_35226); });
}
return undefined;
}
// H6 110363
Value f4240(double q2_36074, Value up6_35978, Value m3_35981, double o_36070) { 
return ({ const Value t68708[] = {add(m3_35981, Value(f4239(q2_36074))), Value(o_36070)}; call(up6_35978, undefined, t68708, uint32_t(2)); });
}
// function 112740
Value w4342(const Call& c) { (void)c;   Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36435 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_36658 = c[0]; 
return listed({element(q2_36658, 0.0), element(q2_36658, 1.0), add(B13_36434->v, D10_36435->v)});
}
// function 112802
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   const Value x_36713 = c.fn->held_()[0]; const Value y_36722 = c.fn->held_()[1]; const Value e2_36724 = c.fn->held_()[2];  Value q2_36736 = c[0]; 
return Value(((((less(({ const Value t70156[] = {Value((num(get(q2_36736, NM(7), SITE(43510))) - num(x_36713)))}; call(G.abs10_3766, undefined, t70156, uint32_t(1)); }), Value(1.5), 0) && ({ Value t70157 = get(q2_36736, NM(8), SITE(43511)); less(t70157, add(y_36722, Value(2.6)), 0); })) && ({ Value t70159 = ({ Value t70158 = get(q2_36736, NM(8), SITE(43512)); add(t70158, get(q2_36736, NM(202), SITE(43513))); }); less(t70159, add(y_36722, Value(1.5)), 1); })) && ({ Value t70160 = get(q2_36736, NM(126), SITE(43514)); less(t70160, add(e2_36724, Value(1.7)), 0); })) && ({ Value t70162 = ({ Value t70161 = get(q2_36736, NM(126), SITE(43515)); add(t70161, get(q2_36736, NM(4), SITE(43516))); }); less(t70162, Value((num(e2_36724) - 0.5)), 1); })));
}
// function 112985
Value w4391(const Call& c) { (void)c;   const Value card4_36872 = c.fn->held_()[0]; const double k_36878 = num(c.fn->held_()[1]); const double q2_36884 = num(c.fn->held_()[2]); const double ny_36886 = num(c.fn->held_()[3]); const double nx_36885 = num(c.fn->held_()[4]); const Value on13_36887 = c.fn->held_()[5]; const Value tr_36888 = c.fn->held_()[6];  const Value t70515 = listOf(c[0]); Value a2_36902 = element(t70515, 0.0); Value b_36903 = element(t70515, 1.0); Value u_36904 = element(t70515, 2.0); Value v_36905 = element(t70515, 3.0); Value i_36906 = c[1]; 
if (less(i_36906, Value(250.0), 1)) {
return undefined;
}

{ double y_36911 = Jmax(0.0, (f4393(v_36905, card4_36872, k_36878, q2_36884) - 1.0));
for (; ({ double t70517 = y_36911; (t70517 < Jmin(ny_36886, (f4393(u_36904, card4_36872, k_36878, q2_36884) + 1.0))); }); (y_36911 = (y_36911 + 1.0))) {
{ double x_36912 = Jmax(0.0, f4392(a2_36902, card4_36872, k_36878, q2_36884));
for (; ({ double t70519 = x_36912; (t70519 < Jmin(nx_36885, (f4392(b_36903, card4_36872, k_36878, q2_36884) + 1.0))); }); (x_36912 = (x_36912 + 1.0))) {
if (truthy(element(on13_36887, ({ double t70520 = (y_36911 * nx_36885); (t70520 + x_36912); })))) {
(void)({ double t70523 = ({ double t70521 = (y_36911 * nx_36885); (t70521 + x_36912); }); ({ const Value t70522 = add(i_36906, Value(1.0)); put(tr_36888, Value(t70523), t70522); t70522; }); });
}
} }
} }
return undefined;
}
// island 113351
Value f4441(Value f3_37221, Value at15_37222, Value t_37223, Value V4_37224) { Globals& G = *now_; 
double n3_37225 = 36.0; double cx_37226 = (num(({ Value t70829 = get(f3_37221, NM(254), SITE(44104)); add(t70829, get(f3_37221, NM(255), SITE(44105))); })) / 2.0); double cb_37227 = (num(({ Value t70830 = get(f3_37221, NM(1779), SITE(44106)); add(t70830, get(f3_37221, NM(1780), SITE(44107))); })) / 2.0); Value soil_37228 = ({ const Value t70831 = get(t_37223, NM(79), SITE(44108)); ({ const Value t70832[] = {Value(function(w4442, "", 2, {t_37223}, 2))}; invoke(t70831, NM(16), SITE(44109), t70832, uint32_t(1)); }); }); Value up6_37229 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_37230 = listed({Value(0.0), Value(0.0)});
Value top3_37232 = f4443(11.0, 0.0, n3_37225, cx_37226, at15_37222, f3_37221, cb_37227); Value foot8_37233 = f4443(14.0, (-1.6), n3_37225, cx_37226, at15_37222, f3_37221, cb_37227); Value m3_37234 = ({ const Value t70833[] = {Value(cx_37226), Value(0.0), Value(cb_37227)}; call(at15_37222, undefined, t70833, uint32_t(3)); });
{ double e_37245 = 0.0;
for (; (e_37245 < n3_37225); (e_37245 = (e_37245 + 1.0))) {
{
double g_37246 = Jmod((e_37245 + 1.0), n3_37225);
for (Walk t70835(listed({m3_37234, element(top3_37232, e_37245), element(top3_37232, g_37246)})); t70835.next();) { Value p_37247 = t70835.now();
(void)({ const Value t70836 = V4_37224; ({ const Value t70837[] = {p_37247, no_37230, get(t_37223, NM(79), SITE(44110)), Value(G.PLAIN5_3796), up6_37229}; invoke(t70836, NM(476), SITE(44111), t70837, uint32_t(5)); }); });
}
for (Walk t70838(listed({element(top3_37232, e_37245), element(foot8_37233, e_37245), element(foot8_37233, g_37246), element(top3_37232, e_37245), element(foot8_37233, g_37246), element(top3_37232, g_37246)})); t70838.next();) { Value p_37248 = t70838.now();
(void)({ const Value t70839 = V4_37224; ({ const Value t70840[] = {p_37248, no_37230, soil_37228, Value(G.PLAIN5_3796), up6_37229}; invoke(t70839, NM(476), SITE(44112), t70840, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// weld 118376
Value w4670(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38640 = c[0]; const Value t73273 = c[1]; needObject(t73273); Value own9_38641 = get(t73273, NM(124), SITE(45680)); Value S37_38642 = get(t73273, NM(645), SITE(45681)); Value high4_38643 = get(t73273, NM(454), SITE(45682)); Value A3_38644 = get(t73273, NM(114), SITE(45683)); Value ends4_38645 = get(t73273, NM(532), SITE(45684)); Value len2_38646 = get(t73273, NM(59), SITE(45685)); Value base10_38647 = get(t73273, NM(118), SITE(45686)); Value belt2_38648 = get(t73273, NM(699), SITE(45687)); Value body3_38649 = get(t73273, NM(6), SITE(45688)); Value trim_38650 = get(t73273, NM(1097), SITE(45689)); Value two8_38651 = get(t73273, NM(528), SITE(45690)); Value edge5_38652 = get(t73273, NM(207), SITE(45691)); Value first3_38653 = get(t73273, NM(485), SITE(45692)); Value last4_38654 = get(t73273, NM(1307), SITE(45693)); Value pipe6_38655 = get(t73273, NM(786), SITE(45694)); Value cuts2_38656 = get(t73273, NM(1390), SITE(45695)); Value joints_38657 = get(t73273, NM(1846), SITE(45696)); Value low9_38658 = get(t73273, NM(478), SITE(45697)); 
Value im_38659 = ({ const Value t73274 = c2_38640; ({ const Value t73275[] = {Value(0.0), Value(0.0), S37_38642, high4_38643}; invoke(t73274, NM(1082), SITE(45698), t73275, uint32_t(4)); }); }); Value D10_38660 = get(im_38659, NM(673), SITE(45699)); Value body__38665 = f4674(body3_38649); Value trim__38666 = ({ const Value t73276 = trim_38650; !truthy(t73276) ? t73276 : f4674(trim_38650); });



if (truthy(low9_38658)) {
{ double X_38724 = Jmax(0.0, std::floor(num(f4672(Value(0.0), A3_38644))));
for (; ({ double t73278 = X_38724; less(Value(t73278), f4672(Value(48.0), A3_38644), 0); }); (X_38724 = (X_38724 + 1.0))) {
{
Value b_38725 = ({ const Value t73279[] = {Value(({ double t73281 = ({ double t73280 = X_38724; (t73280 - num(get(A3_38644, NM(7), SITE(45700)))); }); (t73281 / num(get(A3_38644, NM(163), SITE(45701)))); }))}; call(low9_38658, undefined, t73279, uint32_t(1)); });
if (equal(b_38725, null)) {
continue;
}
double q2_38726 = ({ double t73282 = X_38724; f4671(Value(t73282), f4673(add(b_38725, Value(1.6)), A3_38644), high4_38643, S37_38642); });
if (less(element(D10_38660, (q2_38726 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_38727 = std::ceil(f4673(add(b_38725, Value(1.0)), A3_38644));
for (; ({ double t73284 = Y_38727; (t73284 < Jmin(num(high4_38643), f4673(Value((num(base10_38647) - 3.0)), A3_38644))); }); (Y_38727 = (Y_38727 + 1.0))) {
{
double i_38728 = (({ double t73285 = (Y_38727 * num(S37_38642)); (t73285 + X_38724); }) * 4.0);
(void)({ const Value t73286 = element(D10_38660, q2_38726); put(D10_38660, Value(i_38728), t73286); t73286; });
(void)({ const Value t73287 = element(D10_38660, (q2_38726 + 1.0)); put(D10_38660, Value((i_38728 + 1.0)), t73287); t73287; });
(void)({ const Value t73288 = element(D10_38660, (q2_38726 + 2.0)); put(D10_38660, Value((i_38728 + 2.0)), t73288); t73288; });
(void)({ const double t73289 = 255.0; put(D10_38660, Value((i_38728 + 3.0)), Value(t73289)); t73289; });
}
} }
}
} }
}
for (Walk t73290(cuts2_38656); t73290.next();) { const Value t73291 = listOf(t73290.now()); Value z0_38729 = element(t73291, 0.0); Value z1_38730 = element(t73291, 1.0); Value y02_38731 = element(t73291, 2.0); Value y12_38732 = element(t73291, 3.0);
{
Value a2_38734 = f4684(z0_38729, (-1.0), y02_38731, y12_38732, trim__38666, two8_38651, body__38665, D10_38660, A3_38644, high4_38643, S37_38642); Value b_38735 = f4684(z1_38730, 1.0, y02_38731, y12_38732, trim__38666, two8_38651, body__38665, D10_38660, A3_38644, high4_38643, S37_38642);
if ((!truthy(a2_38734) && !truthy(b_38735))) {
continue;
}
{ double Y_38745 = std::ceil(f4673(y12_38732, A3_38644));
for (; ({ double t73293 = Y_38745; (t73293 < f4673(y02_38731, A3_38644)); }); (Y_38745 = (Y_38745 + 1.0))) {
{
Value n3_38746 = ({ const Value t73294[] = {Value(Jround(((({ double t73296 = ({ Value t73295 = get(A3_38644, NM(8), SITE(45702)); (num(t73295) - Y_38745); }); (t73296 / num(get(A3_38644, NM(163), SITE(45703)))); }) - num(y02_38731)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_38732) - num(y02_38731)) * 2.0)) - 1.0))}; call(G.clamp4_255, undefined, t73294, uint32_t(3)); }); double X02_38747 = Jround(num(f4672(z0_38729, A3_38644))); double X12_38748 = Jround(num(f4672(z1_38730, A3_38644)));
{ double X_38749 = X02_38747;
for (; (X_38749 <= X12_38748); (X_38749 = (X_38749 + 1.0))) {
{
double i_38750 = (({ double t73298 = (Y_38745 * num(S37_38642)); (t73298 + X_38749); }) * 4.0); double u_38751 = ((X_38749 - X02_38747) / (X12_38748 - X02_38747));
if (less(element(D10_38660, (i_38750 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_38752 = 0.0;
for (; (e_38752 < 3.0); (e_38752 = (e_38752 + 1.0))) {
(void)({ double t73306 = (i_38750 + e_38752); ({ const Value t73305 = ({ const Value t73300[] = {element(({ Value t73302 = ({ const Value t73301 = a2_38734; truthy(t73301) ? t73301 : b_38735; }); element(t73302, e_38752); }), n3_38746), element(({ Value t73304 = ({ const Value t73303 = b_38735; truthy(t73303) ? t73303 : a2_38734; }); element(t73304, e_38752); }), n3_38746), Value(u_38751)}; call(G.mix3_256, undefined, t73300, uint32_t(3)); }); put(D10_38660, Value(t73306), t73305); t73305; }); });
} }
(void)({ const double t73307 = 255.0; put(D10_38660, Value((i_38750 + 3.0)), Value(t73307)); t73307; });
}
} }
}
} }
}
}
{ Value y_38753 = base10_38647;
for (; ({ Value t73310 = y_38753; less(t73310, add(belt2_38648, Value((truthy(own9_38641) ? 60.0 : 0.0))), 0); }); (void)(y_38753 = ({ Value t73308 = y_38753; add(t73308, Value((1.0 / num(get(A3_38644, NM(163), SITE(45704)))))); }))) {
{
Value a2_38754 = ({ const Value t73311[] = {y_38753}; call(first3_38653, undefined, t73311, uint32_t(1)); }); Value b_38755 = ({ const Value t73312[] = {y_38753}; call(last4_38654, undefined, t73312, uint32_t(1)); });
if (equal(a2_38754, null)) {
continue;
}
Value z0_38756 = (({ Value t73314 = y_38753; less(t73314, element(pipe6_38655, 1.0), 0); }) ? Value(({ Value t73313 = add(a2_38754, Value(2.0)); Jmax(num(t73313), num(add(element(pipe6_38655, 0.0), Value(1.0)))); })) : add(a2_38754, Value(2.0)));
(void)({ Value t73316 = y_38753; f4677((-1.0), z0_38756, t73316, ({ Value t73315 = f4672(z0_38756, A3_38644); f4671(t73315, f4673(y_38753, A3_38644), high4_38643, S37_38642); }), D10_38660, high4_38643, S37_38642, A3_38644); });
(void)({ double t73318 = (num(b_38755) - 2.0); Value t73319 = add(len2_38646, Value(1.0)); Value t73320 = y_38753; f4677(t73318, t73319, t73320, ({ Value t73317 = f4672(Value((num(b_38755) - 2.0)), A3_38644); f4671(t73317, f4673(y_38753, A3_38644), high4_38643, S37_38642); }), D10_38660, high4_38643, S37_38642, A3_38644); });
}
} }
Value one9_38672 = listed({Value(0.0)});
for (Walk t73321(ends4_38645); t73321.next();) { Value q2_38770 = t73321.now();
{
double N8_38771 = std::floor((num(get(edge5_38652, NM(454), SITE(45705))) - num(base10_38647))); Value l_38772 = Value(array());
{ double n3_38781 = 0.0;
for (; (n3_38781 < N8_38771); (n3_38781 = (n3_38781 + 1.0))) {
{
Value y_38782 = add(add(base10_38647, Value(n3_38781)), Value(0.5)); Value z_38783 = ({ const Value t73323 = q2_38770; ({ const Value t73324[] = {y_38782}; invoke(t73323, NM(515), SITE(45706), t73324, uint32_t(1)); }); }); Value x_38784 = ({ const Value t73325 = q2_38770; ({ const Value t73326[] = {y_38782}; invoke(t73325, NM(325), SITE(45707), t73326, uint32_t(1)); }); }); Value p_38785 = f4675(y_38782, trim__38666, two8_38651, body__38665); Value r_38786 = Value(array()); Value s2_38787 = Value(array());
{ double d2_38790 = 1.0;
for (; (d2_38790 < 6.0); (void)(d2_38790 = (d2_38790 + 0.5))) {
{
(void)({ const Value t73328 = r_38786; ({ const Value t73329[] = {Value(({ Value t73333 = ({ Value t73331 = element(get(q2_38770, NM(7), SITE(45708)), 0.0); add(t73331, Value(({ double t73330 = (num(x_38784) - d2_38790); (t73330 * num(get(q2_38770, NM(163), SITE(45709)))); }))); }); f4671(t73333, ({ Value t73332 = get(q2_38770, NM(8), SITE(45710)); (num(t73332) - (num(y_38782) * num(get(q2_38770, NM(163), SITE(45711))))); }), high4_38643, S37_38642); }))}; invoke(t73328, NM(2), SITE(45712), t73329, uint32_t(1)); }); });
(void)({ const Value t73334 = s2_38787; ({ const Value t73335[] = {Value(({ Value t73337 = f4672(add(z_38783, Value(({ Value t73336 = get(q2_38770, NM(144), SITE(45713)); (num(t73336) * d2_38790); }))), A3_38644); f4671(t73337, f4673(y_38782, A3_38644), high4_38643, S37_38642); }))}; invoke(t73334, NM(2), SITE(45714), t73335, uint32_t(1)); }); });
}
} }
Value a2_38788 = f4678(r_38786, p_38785, undefined, D10_38660); Value b_38789 = f4678(s2_38787, p_38785, undefined, D10_38660);
(void)({ const Value t73338 = l_38772; ({ const Value t73339[] = {(truthy(({ const Value t73342 = a2_38788; !truthy(t73342) ? t73342 : b_38789; })) ? ({ const Value t73340 = a2_38788; ({ const Value t73341[] = {Value(function(w4689, "", 2, {b_38789}, 2))}; invoke(t73340, NM(16), SITE(45715), t73341, uint32_t(1)); }); }) : null)}; invoke(t73338, NM(2), SITE(45716), t73339, uint32_t(1)); }); });
}
} }
Value d_38773 = f4679(l_38772, 4.0);
if (!truthy(d_38773)) {
continue;
}
double near13_38774 = 20.0; double far7_38775 = 30.0; Value W22_38776 = ({ const Value t73343[] = {Value(257.0)}; construct(global(NM(450), SITE(45717)), t73343, uint32_t(1)); });
{ double i_38794 = 0.0;
for (; (i_38794 < 257.0); (i_38794 = (i_38794 + 1.0))) {
(void)({ double t73347 = i_38794; ({ const double t73346 = (0.5 * num(({ const Value t73345[] = {Value((i_38794 / 256.0))}; call(G.soft8_3990, undefined, t73345, uint32_t(1)); }))); put(W22_38776, Value(t73347), Value(t73346)); t73346; }); });
} }
Value more7_38779 = ({ const Value t73348 = get(q2_38770, NM(7), SITE(45718)); ({ const Value t73349[] = {Value(function(w4692, "", 1, {q2_38770}, 2))}; invoke(t73348, NM(16), SITE(45719), t73349, uint32_t(1)); }); });
{ double Y_38797 = std::ceil(({ Value t73352 = get(q2_38770, NM(8), SITE(45720)); (num(t73352) - ({ Value t73351 = add(base10_38647, Value(N8_38771)); (num(t73351) * num(get(q2_38770, NM(163), SITE(45721)))); })); }));
for (; ({ double t73354 = Y_38797; (t73354 < ({ Value t73353 = get(q2_38770, NM(8), SITE(45722)); (num(t73353) - (num(base10_38647) * num(get(q2_38770, NM(163), SITE(45723))))); })); }); (Y_38797 = (Y_38797 + 1.0))) {
{
double y_38798 = ({ double t73356 = ({ Value t73355 = get(q2_38770, NM(8), SITE(45724)); (num(t73355) - Y_38797); }); (t73356 / num(get(q2_38770, NM(163), SITE(45725)))); }); Value n3_38799 = ({ const Value t73357[] = {Value(std::floor((y_38798 - num(base10_38647)))), Value(0.0), Value((N8_38771 - 1.0))}; call(G.clamp4_255, undefined, t73357, uint32_t(3)); });
if (!f4690(n3_38799, d_38773)) {
continue;
}
Value x_38800 = ({ const Value t73358 = q2_38770; ({ const Value t73359[] = {Value(y_38798)}; invoke(t73358, NM(325), SITE(45726), t73359, uint32_t(1)); }); }); Value p_38801 = f4675(Value(y_38798), trim__38666, two8_38651, body__38665); double a2_38802 = Jmax(0.0, ({ double t73360 = (num(x_38800) - near13_38774); (t73360 * num(get(q2_38770, NM(163), SITE(45727)))); })); double b_38803 = ({ Value t73361 = add(x_38800, Value(4.0)); (num(t73361) * num(get(q2_38770, NM(163), SITE(45728)))); });
for (Walk t73362(listed({Value(1.0), Value((-1.0))})); t73362.next();) { Value s2_38804 = t73362.now();
{ double v_38805 = std::floor(a2_38802);
for (; (v_38805 < b_38803); (v_38805 = (v_38805 + 1.0))) {
{
double X_38806 = Jround(num(({ Value t73364 = element(get(q2_38770, NM(7), SITE(45729)), 0.0); add(t73364, Value((num(s2_38804) * v_38805))); })));
if (({ double t73365 = std::fabs((X_38806 - num(element(get(q2_38770, NM(7), SITE(45730)), 0.0)))); (t73365 >= (num(get(q2_38770, NM(370), SITE(45731))) - 1.0)); })) {
break;
}
(void)({ double t73367 = (((Y_38797 * num(S37_38642)) + X_38806) * 4.0); Value t73368 = f4691(((num(x_38800) - ({ double t73366 = v_38805; (t73366 / num(get(q2_38770, NM(163), SITE(45732)))); })) / near13_38774), W22_38776); f4688(t73367, t73368, d_38773, n3_38799, p_38801, more7_38779, (less(Value(y_38798), add(belt2_38648, Value(3.0)), 1) ? 0.5 : 0.16), one9_38672, D10_38660); });
}
} }
}
}
} }
Value neg_38780 = ({ const Value t73369 = d_38773; ({ const Value t73370[] = {Value(function(w4693, "", 1, {}, 2))}; invoke(t73369, NM(16), SITE(45733), t73370, uint32_t(1)); }); });
{ double Y_38809 = std::ceil(f4673(add(base10_38647, Value(N8_38771)), A3_38644));
for (; ({ double t73372 = Y_38809; (t73372 < f4673(base10_38647, A3_38644)); }); (Y_38809 = (Y_38809 + 1.0))) {
{
double y_38810 = ({ double t73374 = ({ Value t73373 = get(A3_38644, NM(8), SITE(45734)); (num(t73373) - Y_38809); }); (t73374 / num(get(A3_38644, NM(163), SITE(45735)))); }); Value n3_38811 = ({ const Value t73375[] = {Value(std::floor((y_38810 - num(base10_38647)))), Value(0.0), Value((N8_38771 - 1.0))}; call(G.clamp4_255, undefined, t73375, uint32_t(3)); });
if (!f4690(n3_38811, d_38773)) {
continue;
}
Value z_38812 = ({ const Value t73376 = q2_38770; ({ const Value t73377[] = {Value(y_38810)}; invoke(t73376, NM(515), SITE(45736), t73377, uint32_t(1)); }); }); Value p_38813 = f4675(Value(y_38810), trim__38666, two8_38651, body__38665); Value a2_38814 = f4672(Value((less(get(q2_38770, NM(144), SITE(45737)), Value(0.0), 1) ? (num(z_38812) - 4.0) : (num(z_38812) - far7_38775))), A3_38644); Value b_38815 = f4672((less(get(q2_38770, NM(144), SITE(45738)), Value(0.0), 1) ? add(z_38812, Value(far7_38775)) : add(z_38812, Value(4.0))), A3_38644);
{ double X_38816 = Jmax(0.0, std::floor(num(a2_38814)));
for (; (X_38816 < Jmin(num(S37_38642), num(b_38815))); (X_38816 = (X_38816 + 1.0))) {
(void)({ double t73383 = (({ double t73379 = (Y_38809 * num(S37_38642)); (t73379 + X_38816); }) * 4.0); Value t73384 = f4691((({ double t73382 = (({ double t73381 = ({ double t73380 = X_38816; (t73380 - num(get(A3_38644, NM(7), SITE(45739)))); }); (t73381 / num(get(A3_38644, NM(163), SITE(45740)))); }) - num(z_38812)); (t73382 * num(get(q2_38770, NM(144), SITE(45741)))); }) / far7_38775), W22_38776); f4688(t73383, t73384, neg_38780, n3_38811, p_38813, one9_38672, (less(Value(y_38810), add(belt2_38648, Value(3.0)), 1) ? 0.5 : 0.16), one9_38672, D10_38660); });
} }
}
} }
}
}
{
double N8_38817 = std::floor(num(len2_38646)); Value l_38818 = Value(array()); Value h4_38819 = Value(array());
{ double n3_38822 = 0.0;
for (; (n3_38822 < N8_38817); (n3_38822 = (n3_38822 + 1.0))) {
{
Value y_38823 = ({ const Value t73386[] = {Value((n3_38822 + 0.5))}; call(edge5_38652, undefined, t73386, uint32_t(1)); });
(void)({ const Value t73387 = h4_38819; ({ const Value t73388[] = {y_38823}; invoke(t73387, NM(2), SITE(45742), t73388, uint32_t(1)); }); });
if (equal(y_38823, null)) {
{
(void)({ const Value t73389 = l_38818; ({ const Value t73390[] = {null}; invoke(t73389, NM(2), SITE(45743), t73390, uint32_t(1)); }); });
continue;
}
}
Value s2_38824 = Value(array());
{ double d2_38826 = 0.5;
for (; (d2_38826 < 5.0); (void)(d2_38826 = (d2_38826 + 0.5))) {
(void)({ const Value t73392 = s2_38824; ({ const Value t73393[] = {Value(({ Value t73394 = f4672(Value((n3_38822 + 0.5)), A3_38644); f4671(t73394, f4673(Value((num(y_38823) - d2_38826)), A3_38644), high4_38643, S37_38642); }))}; invoke(t73392, NM(2), SITE(45744), t73393, uint32_t(1)); }); });
} }
Value m3_38825 = f4678(s2_38824, f4675(y_38823, trim__38666, two8_38651, body__38665), undefined, D10_38660);
(void)({ const Value t73395 = l_38818; ({ const Value t73396[] = {({ const Value t73399 = m3_38825; !truthy(t73399) ? t73399 : ({ const Value t73397 = m3_38825; ({ const Value t73398[] = {Value(function(w4695, "", 2, {y_38823, trim__38666, two8_38651, body__38665}, 2))}; invoke(t73397, NM(16), SITE(45745), t73398, uint32_t(1)); }); }); })}; invoke(t73395, NM(2), SITE(45746), t73396, uint32_t(1)); }); });
}
} }
Value d_38820 = f4679(l_38818, 5.0); Value on13_38821 = ({ const Value t73400[] = {({ const Value t73401 = h4_38819; ({ const Value t73402[] = {Value(function(w4696, "", 1, {}, 2))}; invoke(t73401, NM(16), SITE(45747), t73402, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3991, undefined, t73400, uint32_t(2)); });
if (truthy(d_38820)) {
{ double X_38830 = Jmax(0.0, std::ceil(num(f4672(Value(0.0), A3_38644))));
for (; ({ double t73404 = X_38830; (t73404 < Jmin(num(S37_38642), num(f4672(Value(N8_38817), A3_38644)))); }); (X_38830 = (X_38830 + 1.0))) {
{
Value n3_38831 = ({ const Value t73405[] = {Value(std::floor(({ double t73407 = ({ double t73406 = X_38830; (t73406 - num(get(A3_38644, NM(7), SITE(45748)))); }); (t73407 / num(get(A3_38644, NM(163), SITE(45749)))); }))), Value(0.0), Value((N8_38817 - 1.0))}; call(G.clamp4_255, undefined, t73405, uint32_t(3)); }); Value y_38832 = element(h4_38819, n3_38831);
if (equal(y_38832, null)) {
continue;
}
Value p_38833 = f4675(y_38832, trim__38666, two8_38651, body__38665); Value w_38834 = ({ const Value t73408[] = {Value(((num(element(on13_38821, n3_38831)) * 2.0) - 1.0))}; call(G.clamp4_255, undefined, t73408, uint32_t(1)); });
{ double Y_38835 = std::floor(f4673(add(y_38832, Value(4.0)), A3_38644));
for (; ({ double t73410 = Y_38835; (t73410 < f4673(Value((num(y_38832) - 11.0)), A3_38644)); }); (Y_38835 = (Y_38835 + 1.0))) {
(void)({ double t73415 = (({ double t73411 = (Y_38835 * num(S37_38642)); (t73411 + X_38830); }) * 4.0); f4688(t73415, Value((num(w_38834) * num(({ const Value t73412[] = {Value(((num(y_38832) - ({ double t73414 = ({ Value t73413 = get(A3_38644, NM(8), SITE(45750)); (num(t73413) - Y_38835); }); (t73414 / num(get(A3_38644, NM(163), SITE(45751)))); })) / 11.0))}; call(G.soft8_3990, undefined, t73412, uint32_t(1)); })))), d_38820, n3_38831, p_38833, undefined, MISSING, one9_38672, D10_38660); });
} }
}
} }
}
}
if (truthy(({ const Value t73416 = own9_38641; !truthy(t73416) ? t73416 : Value(less(element(f4675(add(belt2_38648, Value(9.0)), trim__38666, two8_38651, body__38665), 4.0), Value(90.0), 1)); }))) {
{
Value q2_38836 = element(ends4_38645, 0.0); Value more7_38837 = ({ const Value t73417 = get(q2_38836, NM(7), SITE(45752)); ({ const Value t73418[] = {Value(function(w4697, "", 1, {q2_38836}, 2))}; invoke(t73417, NM(16), SITE(45753), t73418, uint32_t(1)); }); }); double half5_38838 = ({ double t73422 = (num(get(q2_38836, NM(370), SITE(45754))) - 2.0); Jmin(t73422, ({ Value t73421 = ({ const Value t73419 = q2_38836; ({ const Value t73420[] = {belt2_38648}; invoke(t73419, NM(325), SITE(45755), t73420, uint32_t(1)); }); }); (num(t73421) * num(get(q2_38836, NM(163), SITE(45756)))); })); });
{ double Y_38840 = std::floor(({ Value t73425 = get(q2_38836, NM(8), SITE(45757)); (num(t73425) - ({ Value t73424 = add(get(edge5_38652, NM(454), SITE(45758)), Value(16.0)); (num(t73424) * num(get(q2_38836, NM(163), SITE(45759)))); })); }));
for (; ({ double t73428 = Y_38840; (t73428 < ({ Value t73427 = get(q2_38836, NM(8), SITE(45760)); (num(t73427) - ({ Value t73426 = add(belt2_38648, Value(1.0)); (num(t73426) * num(get(q2_38836, NM(163), SITE(45761)))); })); })); }); (Y_38840 = (Y_38840 + 1.0))) {
{
double y_38841 = ({ double t73430 = ({ Value t73429 = get(q2_38836, NM(8), SITE(45762)); (num(t73429) - Y_38840); }); (t73430 / num(get(q2_38836, NM(163), SITE(45763)))); }); Value p_38842 = f4675(Value(y_38841), trim__38666, two8_38651, body__38665); double w_38843 = (0.9 * num(({ const Value t73431[] = {Value((((y_38841 - num(belt2_38648)) - 1.0) / 9.0))}; call(G.clamp4_255, undefined, t73431, uint32_t(1)); })));
{ double X_38844 = std::ceil((-half5_38838));
for (; (X_38844 < half5_38838); (X_38844 = (X_38844 + 1.0))) {
{
double i_38845 = (({ double t73434 = (Y_38840 * num(S37_38642)); (t73434 + Jround(num(({ Value t73433 = element(get(q2_38836, NM(7), SITE(45764)), 0.0); add(t73433, Value(X_38844)); })))); }) * 4.0); double k_38846 = (f4676(Value(i_38845), p_38842, Value(0.6), D10_38660) * w_38843);
if ((k_38846 > 0.01)) {
{ double e_38847 = 0.0;
for (; (e_38847 < 3.0); (e_38847 = (e_38847 + 1.0))) {
{
double d_38848 = (({ Value t73436 = element(p_38842, e_38847); (num(t73436) - num(element(D10_38660, (i_38845 + e_38847)))); }) * k_38846);
for (Walk t73437(more7_38837); t73437.next();) { Value o_38849 = t73437.now();
(void)({ const Value t73438 = D10_38660; const Value t73439 = ({ Value t73442 = add(Value(i_38845), o_38849); add(t73442, Value(e_38847)); }); const Value t73440 = element(t73438, t73439); const Value t73441 = add(t73440, Value(d_38848)); put(t73438, t73439, t73441); t73441; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_38850 = element(ends4_38645, 0.0); double half5_38851 = std::floor(num(add(({ const Value t73443 = q2_38850; ({ const Value t73444[] = {belt2_38648}; invoke(t73443, NM(325), SITE(45765), t73444, uint32_t(1)); }); }), Value(4.0)))); Value more7_38852 = ({ const Value t73445 = get(q2_38850, NM(7), SITE(45766)); ({ const Value t73446[] = {Value(function(w4698, "", 1, {q2_38850}, 2))}; invoke(t73445, NM(16), SITE(45767), t73446, uint32_t(1)); }); });
for (Walk t73447(joints_38657); t73447.next();) { const Value t73448 = listOf(t73447.now()); Value y_38854 = element(t73448, 0.0); Value s2_38855 = element(t73448, 1.0);
{
Value p_38856 = f4675(y_38854, trim__38666, two8_38651, body__38665); Value l_38857 = Value(array());
{ double x_38859 = 0.0;
for (; (x_38859 < half5_38851); (x_38859 = (x_38859 + 1.0))) {
{
Value g_38860 = Value(array());
{ double d2_38862 = 0.6;
for (; (d2_38862 < 4.0); (void)(d2_38862 = (d2_38862 + 0.7))) {
(void)({ const Value t73451 = g_38860; ({ const Value t73452[] = {Value(({ Value t73457 = ({ Value t73454 = element(get(q2_38850, NM(7), SITE(45768)), 0.0); add(t73454, Value(({ double t73453 = (x_38859 + 0.5); (t73453 * num(get(q2_38850, NM(163), SITE(45769)))); }))); }); f4671(t73457, ({ Value t73456 = get(q2_38850, NM(8), SITE(45770)); (num(t73456) - ({ double t73455 = (num(y_38854) - (num(s2_38855) * d2_38862)); (t73455 * num(get(q2_38850, NM(163), SITE(45771)))); })); }), high4_38643, S37_38642); }))}; invoke(t73451, NM(2), SITE(45772), t73452, uint32_t(1)); }); });
} }
Value m3_38861 = f4678(g_38860, p_38856, Value(0.6), D10_38660);
(void)({ const Value t73458 = l_38857; ({ const Value t73459[] = {({ const Value t73462 = m3_38861; !truthy(t73462) ? t73462 : ({ const Value t73460 = m3_38861; ({ const Value t73461[] = {Value(function(w4699, "", 2, {p_38856}, 2))}; invoke(t73460, NM(16), SITE(45773), t73461, uint32_t(1)); }); }); })}; invoke(t73458, NM(2), SITE(45774), t73459, uint32_t(1)); }); });
}
} }
Value d_38858 = ({ const bool t73465 = less(lengthOf(({ const Value t73463 = l_38857; ({ const Value t73464[] = {Value(function(w4700, "", 1, {}, 2))}; invoke(t73463, NM(53), SITE(45775), t73464, uint32_t(1)); }); }), SITE(45776)), Value((half5_38851 * 0.15)), 1); !t73465 ? Value(t73465) : f4679(l_38857, 3.0); });
if (truthy(d_38858)) {
{ double Y_38866 = std::floor(({ Value t73468 = get(q2_38850, NM(8), SITE(45777)); (num(t73468) - ({ Value t73467 = add(y_38854, Value((less(s2_38855, Value(0.0), 1) ? 3.0 : 12.0))); (num(t73467) * num(get(q2_38850, NM(163), SITE(45778)))); })); }));
for (; ({ double t73471 = Y_38866; (t73471 < ({ Value t73470 = get(q2_38850, NM(8), SITE(45779)); (num(t73470) - ({ double t73469 = (num(y_38854) - (less(s2_38855, Value(0.0), 1) ? 12.0 : 3.0)); (t73469 * num(get(q2_38850, NM(163), SITE(45780)))); })); })); }); (Y_38866 = (Y_38866 + 1.0))) {
{
Value w_38867 = ({ const Value t73472[] = {Value((((num(y_38854) - ({ double t73474 = ({ Value t73473 = get(q2_38850, NM(8), SITE(45781)); (num(t73473) - Y_38866); }); (t73474 / num(get(q2_38850, NM(163), SITE(45782)))); })) * num(s2_38855)) / 12.0))}; call(G.soft8_3990, undefined, t73472, uint32_t(1)); });
{ double X_38868 = std::ceil(((-half5_38851) * num(get(q2_38850, NM(163), SITE(45783)))));
for (; ({ double t73476 = X_38868; (t73476 < (half5_38851 * num(get(q2_38850, NM(163), SITE(45784))))); }); (X_38868 = (X_38868 + 1.0))) {
(void)({ double t73480 = (({ double t73478 = (Y_38866 * num(S37_38642)); (t73478 + Jround(num(({ Value t73477 = element(get(q2_38850, NM(7), SITE(45785)), 0.0); add(t73477, Value(X_38868)); })))); }) * 4.0); f4688(t73480, w_38867, d_38858, Value(Jmin((half5_38851 - 1.0), std::floor(({ double t73479 = std::fabs(X_38868); (t73479 / num(get(q2_38850, NM(163), SITE(45786)))); })))), p_38856, more7_38852, 0.6, one9_38672, D10_38660); });
} }
}
} }
}
}
}
}
(void)({ const Value t73481 = c2_38640; ({ const Value t73482[] = {im_38659, Value(0.0), Value(0.0)}; invoke(t73481, NM(674), SITE(45787), t73482, uint32_t(3)); }); });
return undefined;
}
// function 118595
Value w4711(const Call& c) { (void)c;   const double k_38895 = num(c.fn->held_()[0]);  Value v_38896 = c[0]; 
return Value((num(v_38896) * k_38895));
}
// function 118610
Value w4718(const Call& c) { Globals& G = *now_; (void)c;   const double k_38909 = num(c.fn->held_()[0]); const double kS_38906 = num(c.fn->held_()[1]); const double S37_38905 = num(c.fn->held_()[2]);  Value __38919 = c[0]; Value x_38920 = c[1]; 
return ({ const Value t73670[] = {Value(std::floor(((3.0 + ((num(x_38920) - 3.5) / k_38909)) * kS_38906))), Value(0.0), Value((S37_38905 - 1.0))}; call(G.clamp4_255, undefined, t73670, uint32_t(3)); });
}
// face5 119003
Value w4784(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_39232 = c.fn->held_()[0]; const Value E2_38967 = c.fn->held_()[1]; const Value len2_38979 = c.fn->held_()[2]; const Value big3_38970 = c.fn->held_()[3]; const Value side7_38966 = c.fn->held_()[4]; Box* trim_38969 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_39217 = c.fn->held_()[6]; const Value Hd_38998 = c.fn->held_()[7]; const double zH_39000 = num(c.fn->held_()[8]); const Value uH_39005 = c.fn->held_()[9]; const Value put7_39019 = c.fn->held_()[10]; const Value pz_39229 = c.fn->held_()[11]; const Value py2_39230 = c.fn->held_()[12]; const Value V4_39018 = c.fn->held_()[13]; const double tw_38983 = num(c.fn->held_()[14]); const double kE_38985 = num(c.fn->held_()[15]); const double S37_38973 = num(c.fn->held_()[16]); const double sideY_38982 = num(c.fn->held_()[17]); const double th2_38984 = num(c.fn->held_()[18]); const double TT_38975 = num(c.fn->held_()[19]); const double kS_38981 = num(c.fn->held_()[20]);  Value a2_39305 = c[0]; Value b_39306 = c[1]; Value c__39307 = c[2]; Value d_39308 = c[3]; Value na_39309 = c[4]; Value nb_39310 = c[5]; Value nc_39311 = c[6]; Value nd_39312 = c[7]; Value sx_39313 = c[8]; 
Value N8_39314 = ({ const Value t74816[] = {listed({({ Value t74819 = ({ Value t74818 = ({ Value t74817 = element(na_39309, 0.0); add(t74817, element(nb_39310, 0.0)); }); add(t74818, element(nc_39311, 0.0)); }); add(t74819, element(nd_39312, 0.0)); }), ({ Value t74822 = ({ Value t74821 = ({ Value t74820 = element(na_39309, 1.0); add(t74820, element(nb_39310, 1.0)); }); add(t74821, element(nc_39311, 1.0)); }); add(t74822, element(nd_39312, 1.0)); }), ({ Value t74825 = ({ Value t74824 = ({ Value t74823 = element(na_39309, 2.0); add(t74823, element(nb_39310, 2.0)); }); add(t74824, element(nc_39311, 2.0)); }); add(t74825, element(nd_39312, 2.0)); })})}; call(G.norm2_3997, undefined, t74816, uint32_t(1)); }); double s2_39315 = std::fabs(num(element(N8_39314, 0.0))); double back6_39316 = (-num(element(N8_39314, 2.0))); Value fore2_39317 = element(N8_39314, 2.0); double y_39318 = (num(({ Value t74828 = ({ Value t74827 = ({ Value t74826 = element(a2_39305, 1.0); add(t74826, element(b_39306, 1.0)); }); add(t74827, element(c__39307, 1.0)); }); add(t74828, element(d_39308, 1.0)); })) / 4.0); Value free4_39319 = ({ const Value t74831 = ({ const Value t74829 = lengthOf(open11_39232, SITE(46549)); !truthy(t74829) ? t74829 : Value((s2_39315 > 0.35)); }); !truthy(t74831) ? t74831 : f4782((num(({ Value t74830 = element(a2_39305, 2.0); add(t74830, element(c__39307, 2.0)); })) / 2.0), y_39318, open11_39232); });
double k_39320 = 0.0; Value f3_39321 = undefined; double mode_39322 = 0.0;
double zm_39323 = (num(({ Value t74832 = element(a2_39305, 2.0); add(t74832, element(c__39307, 2.0)); })) / 2.0); Value g_39324 = get(E2_38967, NM(1845), SITE(46550)); double turn6_39325 = (truthy(({ const Value t74846 = ({ const Value t74845 = ({ const Value t74844 = ({ const Value t74843 = ({ const Value t74842 = g_39324; !truthy(t74842) ? t74842 : Value(less(Value(zm_39323), element(({ const Value t74840 = get(g_39324, NM(54), SITE(46554)); ({ const Value t74841[] = {Value((-1.0))}; invoke(t74840, NM(54), SITE(46555), t74841, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t74843) ? t74843 : Value(less(Value(y_39318), element(get(g_39324, NM(8), SITE(46556)), 0.0), 1)); }); !truthy(t74844) ? t74844 : Value(less(Value(y_39318), element(get(g_39324, NM(8), SITE(46557)), 1.0), 0)); }); !truthy(t74845) ? t74845 : Value(less(element(N8_39314, 1.0), Value(0.92), 0)); }); !truthy(t74846) ? t74846 : Value(less(fore2_39317, Value(0.5), 0)); })) ? ((({ double t74839 = std::fabs(({ Value t74837 = ({ const Value t74833[] = {get(g_39324, NM(54), SITE(46551)), Value(({ Value t74834 = element(a2_39305, 2.0); Jmax(num(t74834), num(element(c__39307, 2.0))); }))}; call(G.line4_3996, undefined, t74833, uint32_t(2)); }); (num(t74837) - num(({ const Value t74835[] = {get(g_39324, NM(54), SITE(46552)), Value(({ Value t74836 = element(a2_39305, 2.0); Jmin(num(t74836), num(element(c__39307, 2.0))); }))}; call(G.line4_3996, undefined, t74835, uint32_t(2)); }))); })); (t74839 > (std::fabs(({ Value t74838 = element(a2_39305, 2.0); (num(t74838) - num(element(c__39307, 2.0))); })) * 0.85)); }) || less(Value(zm_39323), element(element(get(g_39324, NM(54), SITE(46553)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn6_39325)) {
{
(void)(f3_39321 = ((turn6_39325 == 1.0) ? Value(function(w4785, "", 1, {Value(tw_38983), Value(kE_38985), Value(S37_38973), Value(sideY_38982), Value(th2_38984), Value(TT_38975)}, 2)) : Value(function(w4786, "", 1, {Value(kS_38981), Value(S37_38973), Value(sideY_38982), Value(TT_38975)}, 2))));
(void)(mode_39322 = ((turn6_39325 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t74847 = free4_39319; !truthy(t74847) ? t74847 : Value((s2_39315 > Jmax(back6_39316, num(fore2_39317)))); }))) {
{
(void)(k_39320 = (({ Value t74848 = get(free4_39319, NM(7), SITE(46558)); less(t74848, Value((num(len2_38979) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_39321 = Value(function(w4787, "f3", 0, {}, 2)));
}
} else {
if ((((s2_39315 > Jmax(back6_39316, num(fore2_39317))) && (s2_39315 > (truthy(({ const Value t74849 = big3_38970; !truthy(t74849) ? t74849 : lengthOf(open11_39232, SITE(46559)); })) ? 0.62 : 0.35))) && !f4780((num(({ Value t74850 = element(a2_39305, 2.0); add(t74850, element(c__39307, 2.0)); })) / 2.0), y_39318, pz_39229, py2_39230))) {
(void)(f3_39321 = Value(function(w4788, "f3", 1, {Value(kS_38981), Value(S37_38973), Value(sideY_38982), Value(TT_38975)}, 2)));
} else {
if (less(Value(back6_39316), (less(Value(y_39318), add(({ const Value t74852 = get(E2_38967, NM(699), SITE(46561)); truthy(t74852) ? t74852 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t74851 = get(E2_38967, NM(683), SITE(46560)); truthy(t74851) ? t74851 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_39321 = Value(function(w4789, "f3", 1, {Value(tw_38983), Value(kE_38985), Value(S37_38973), Value(sideY_38982), Value(th2_38984), Value(TT_38975)}, 2)));
(void)(mode_39322 = 1.0);
}
} else {
if ((less(fore2_39317, Value((less(Value(y_39318), add(({ const Value t74853 = get(E2_38967, NM(699), SITE(46562)); truthy(t74853) ? t74853 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_39317, Value((num(element(N8_39314, 1.0)) * 0.9)), 1) || less(Value(y_39318), add(({ const Value t74854 = get(E2_38967, NM(699), SITE(46563)); truthy(t74854) ? t74854 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_39321 = Value(function(w4790, "f3", 1, {Value(tw_38983), Value(kE_38985), Value(S37_38973), Value(sideY_38982), Value(th2_38984), Value(TT_38975)}, 2)));
(void)(mode_39322 = 2.0);
}
} else {
{
(void)(k_39320 = (truthy(({ const Value t74861 = ({ const Value t74859 = get(side7_38966, NM(304), SITE(46566)); !truthy(t74859) ? t74859 : Value((y_39318 < (num(({ const Value t74858 = get(E2_38967, NM(699), SITE(46567)); truthy(t74858) ? t74858 : Value(90.0); })) * 0.62))); }); truthy(t74861) ? t74861 : Value(less(Value(y_39318), ({ const Value t74860 = get(E2_38967, NM(297), SITE(46568)); truthy(t74860) ? t74860 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t74857 = trim_38969->v; !truthy(t74857) ? t74857 : Value(less(Value(y_39318), ({ const Value t74856 = ({ const Value t74855 = get(E2_38967, NM(528), SITE(46564)); truthy(t74855) ? t74855 : get(E2_38967, NM(699), SITE(46565)); }); truthy(t74856) ? t74856 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_39321 = Value(function(w4791, "f3", 0, {}, 2)));
if (truthy(({ const Value t74867 = ({ const Value t74864 = bay4_39217; !truthy(t74864) ? t74864 : Value(({ double t74863 = (num(({ Value t74862 = element(a2_39305, 2.0); add(t74862, element(c__39307, 2.0)); })) / 2.0); (t74863 > (num(element(bay4_39217, 0.0)) - 2.0)); })); }); !truthy(t74867) ? t74867 : Value(({ double t74866 = (num(({ Value t74865 = element(a2_39305, 2.0); add(t74865, element(c__39307, 2.0)); })) / 2.0); less(Value(t74866), element(bay4_39217, 1.0), 0); })); }))) {
(void)(k_39320 = 4.0);
}
if (truthy(({ const Value t74872 = ({ const Value t74868 = Hd_38998; !truthy(t74868) ? t74868 : Value((k_39320 < 3.0)); }); !truthy(t74872) ? t74872 : Value((({ Value t74869 = element(a2_39305, 2.0); Value t74870 = element(b_39306, 2.0); Value t74871 = element(c__39307, 2.0); Jmin(Jmin(Jmin(num(t74869), num(t74870)), num(t74871)), num(element(d_39308, 2.0))); }) > (zH_39000 - 4.0))); }))) {
{
(void)(k_39320 = (truthy(({ const Value t74875 = trim_38969->v; !truthy(t74875) ? t74875 : Value(less(Value(y_39318), (truthy(({ const Value t74874 = get(get(E2_38967, NM(1314), SITE(46572)), NM(528), SITE(46573)); !truthy(t74874) ? t74874 : Value(less(element(N8_39314, 1.0), Value(0.45), 1)); })) ? get(get(E2_38967, NM(1314), SITE(46569)), NM(528), SITE(46570)) : ({ const Value t74873 = get(E2_38967, NM(528), SITE(46571)); truthy(t74873) ? t74873 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_39321 = uH_39005);
}
}
}
}
}
}
}
}
(void)({ sx_39313; undefined; });
Value T5_39326 = listed({listed({a2_39305, na_39309}), listed({b_39306, nb_39310}), listed({c__39307, nc_39311}), listed({a2_39305, na_39309}), listed({c__39307, nc_39311}), listed({d_39308, nd_39312})});
for (Walk t74876((less(sx_39313, Value(0.0), 1) ? T5_39326 : ({ const Value t74878 = T5_39326; invoke(t74878, NM(221), SITE(46574), nullptr, uint32_t(0)); }))); t74876.next();) { const Value t74877 = listOf(t74876.now()); Value p_39332 = element(t74877, 0.0); Value q2_39333 = element(t74877, 1.0);
(void)({ Value t74880 = ({ const Value t74879[] = {p_39332}; call(f3_39321, undefined, t74879, uint32_t(1)); }); double t74881 = k_39320; f4764(p_39332, t74880, Value(t74881), Value(mode_39322), q2_39333, V4_39018, len2_38979); });
}
return undefined;
}
// patch6 119061
Value f4797(Value poly2_39367, Value what_39368, Value sx_39369, Value own__39370, Value E2_38967, Box* trim_38969, Value bay4_39217, Value Hd_38998, double zH_39000, Value uH_39005, Value put7_39019, Value V4_39018, Value len2_38979, double kS_38981, double S37_38973, double sideY_38982, double TT_38975, double tw_38983, double kE_38985, double th2_38984) { 
if (!truthy(poly2_39367)) {
return undefined;
}
double s2_39371 = Jsign(num(sx_39369));
Value k_39372 = Value(0.0); Value f3_39373 = undefined; double mode_39374 = 0.0;
if (equal(what_39368, Value(3.0))) {
(void)(f3_39373 = Value(function(w4798, "f3", 1, {Value(kS_38981), Value(S37_38973), Value(sideY_38982), Value(TT_38975)}, 2)));
} else {
if (equal(what_39368, Value(1.0))) {
{
(void)(f3_39373 = Value(function(w4799, "f3", 1, {Value(tw_38983), Value(kE_38985), Value(S37_38973), Value(sideY_38982), Value(th2_38984), Value(TT_38975)}, 2)));
(void)(mode_39374 = 1.0);
}
} else {
if (equal(what_39368, Value(2.0))) {
{
(void)(f3_39373 = Value(function(w4800, "f3", 1, {Value(tw_38983), Value(kE_38985), Value(S37_38973), Value(sideY_38982), Value(th2_38984), Value(TT_38975)}, 2)));
(void)(mode_39374 = 2.0);
}
} else {
{
Value z_39378 = ({ const Value t74904 = poly2_39367; ({ const Value t74905[] = {Value(function(w4801, "", 1, {}, 2))}; invoke(t74904, NM(16), SITE(46579), t74905, uint32_t(1)); }); }); double zm_39379 = (num(({ Value t74910 = ({ const Value t74906 = global(NM(14), SITE(46580)); ({ Arr* t74907 = array(1); spread(t74907, z_39378); const Value t74907r = invoke(t74906, NM(251), SITE(46581), t74907->a, uint32_t(t74907->n)); keep(t74907); t74907r; }); }); add(t74910, ({ const Value t74908 = global(NM(14), SITE(46582)); ({ Arr* t74909 = array(1); spread(t74909, z_39378); const Value t74909r = invoke(t74908, NM(250), SITE(46583), t74909->a, uint32_t(t74909->n)); keep(t74909); t74909r; }); })); })) / 2.0); double y_39380 = ({ Value t74913 = ({ const Value t74911 = poly2_39367; ({ const Value t74912[] = {Value(function(w4802, "", 2, {}, 2)), Value(0.0)}; invoke(t74911, NM(469), SITE(46584), t74912, uint32_t(2)); }); }); (num(t74913) / num(lengthOf(poly2_39367, SITE(46585)))); });
(void)(k_39372 = ({ const Value t74918 = own__39370; truthy(t74918) ? t74918 : Value((less(Value(y_39380), ({ const Value t74917 = get(E2_38967, NM(297), SITE(46588)); truthy(t74917) ? t74917 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t74916 = trim_38969->v; !truthy(t74916) ? t74916 : Value(less(Value(y_39380), ({ const Value t74915 = ({ const Value t74914 = get(E2_38967, NM(528), SITE(46586)); truthy(t74914) ? t74914 : get(E2_38967, NM(699), SITE(46587)); }); truthy(t74915) ? t74915 : Value(90.0); }), 1)); })) ? 2.0 : 1.0))); }));
(void)(f3_39373 = Value(function(w4803, "f3", 0, {}, 2)));
if (truthy(({ const Value t74920 = ({ const Value t74919 = bay4_39217; !truthy(t74919) ? t74919 : Value((zm_39379 > (num(element(bay4_39217, 0.0)) - 2.0))); }); !truthy(t74920) ? t74920 : Value(less(Value(zm_39379), element(bay4_39217, 1.0), 0)); }))) {
(void)(k_39372 = Value(4.0));
}
if (truthy(({ const Value t74924 = ({ const Value t74921 = Hd_38998; !truthy(t74921) ? t74921 : Value(less(k_39372, Value(3.0), 0)); }); !truthy(t74924) ? t74924 : Value(less(({ const Value t74922 = global(NM(14), SITE(46589)); ({ Arr* t74923 = array(1); spread(t74923, z_39378); const Value t74923r = invoke(t74922, NM(251), SITE(46590), t74923->a, uint32_t(t74923->n)); keep(t74923); t74923r; }); }), Value((zH_39000 - 4.0)), 1)); }))) {
{
(void)(k_39372 = Value((truthy(({ const Value t74927 = trim_38969->v; !truthy(t74927) ? t74927 : Value(less(Value(y_39380), (truthy(({ const Value t74926 = get(get(E2_38967, NM(1314), SITE(46594)), NM(528), SITE(46595)); !truthy(t74926) ? t74926 : Value(less(element(get(element(poly2_39367, 0.0), NM(145), SITE(46596)), 1.0), Value(0.45), 1)); })) ? get(get(E2_38967, NM(1314), SITE(46591)), NM(528), SITE(46592)) : ({ const Value t74925 = get(E2_38967, NM(528), SITE(46593)); truthy(t74925) ? t74925 : Value(999.0); })), 1)); })) ? 2.0 : 1.0)));
(void)(f3_39373 = uH_39005);
}
}
}
}
}
}
{ double i_39384 = 1.0;
for (; ({ double t74929 = i_39384; (t74929 < (num(lengthOf(poly2_39367, SITE(46597))) - 1.0)); }); (i_39384 = (i_39384 + 1.0))) {
for (Walk t74930(((s2_39371 > 0.0) ? listed({element(poly2_39367, 0.0), element(poly2_39367, i_39384), element(poly2_39367, (i_39384 + 1.0))}) : listed({element(poly2_39367, (i_39384 + 1.0)), element(poly2_39367, i_39384), element(poly2_39367, 0.0)}))); t74930.next();) { Value q2_39385 = t74930.now();
(void)({ Value t74932 = get(q2_39385, NM(253), SITE(46598)); Value t74933 = ({ const Value t74931[] = {get(q2_39385, NM(253), SITE(46599))}; call(f3_39373, undefined, t74931, uint32_t(1)); }); Value t74934 = k_39372; double t74935 = mode_39374; f4764(t74932, t74933, t74934, Value(t74935), get(q2_39385, NM(145), SITE(46600)), V4_39018, len2_38979); });
}
} }
return undefined;
}
// of3 119123
Value f4815(Value l_39424, Value base10_39215) { 
return Value(function(w4816, "", 1, {base10_39215, l_39424}, 2));
}
// sides2 142674
Value f5035(Value i_40839, Value C6_40840, Value P15_40841, Value O2_40842) { Globals& G = *now_; 
Value q2_40843 = element(G.SIDES3_4556, i_40839);
if (!truthy(q2_40843)) {
return null;
}
double s2_40844 = (equal(get(C6_40840, NM(114), SITE(47980)), TX(9)) ? 1.0 : (-1.0)); Value near13_40845 = ({ const Value t77423[] = {P15_40841, O2_40842, Value(s2_40844), get(q2_40843, NM(217), SITE(47981))}; construct(G.Wall_4535, t77423, uint32_t(4)); }); Value far7_40846 = ({ const Value t77425 = get(q2_40843, NM(362), SITE(47982)); !truthy(t77425) ? t77425 : ({ const Value t77424[] = {P15_40841, O2_40842, Value((-s2_40844)), (equal(get(q2_40843, NM(362), SITE(47985)), TX(2687)) ? get(q2_40843, NM(217), SITE(47983)) : get(q2_40843, NM(362), SITE(47984)))}; construct(G.Wall_4535, t77424, uint32_t(4)); }); });
return made(SHAPE(717), {near13_40845, far7_40846, Value(function(w5040, "clip", 2, {q2_40843, near13_40845, Value(s2_40844), far7_40846}, 0)), Value(function(w5041, "draw", 1, {near13_40845, far7_40846, q2_40843, P15_40841}, 0))});
}
// function 158441
Value w5181(const Call& c) { Globals& G = *now_; (void)c;   const Value k_41791 = c.fn->held_()[0];  Value c2_41800 = c[0]; 
return Value((({ Value t79289 = get(c2_41800, NM(140), SITE(49316)); equal(t79289, get(element(G.KITS_121, k_41791), NM(6), SITE(49317))); }) && !truthy(get(c2_41800, NM(1992), SITE(49318)))));
}
// dream 158314
Value w5255(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41673 = c.fn->held_()[0]; Box* own9_41648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41644 = c.fn->held_()[2]; Box* stamp3_41647 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_41651 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_41640 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_41653 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_41997 = c[0]; Value id_41998 = c[1]; Value who4_41999 = c[2]; 
(void)({ const Value t79869[] = {s2_41997}; call(free4_41673, undefined, t79869, uint32_t(1)); });
Value c2_42000 = ({ const Value t79870[] = {s2_41997, id_41998}; call(own9_41648->v, undefined, t79870, uint32_t(2)); }); Value k_42001 = ({ const Value t79871 = c2_42000; !truthy(t79871) ? t79871 : f5221(s2_41997, c2_42000, die2_41653); });
(void)({ const Value t79872[] = {({ const Value t79873 = k_42001; !truthy(t79873) ? t79873 : f5210(s2_41997, c2_42000, stamp3_41647); }), TX(2993)}; call(need3_41644, undefined, t79872, uint32_t(2)); });
(void)({ const Value t79874[] = {element(get(element(G.DOOMED_122, k_42001), NM(1223), SITE(49872)), who4_41999), TX(3024)}; call(need3_41644, undefined, t79874, uint32_t(2)); });
Value d_42002 = ({ const Value t79876 = get(s2_41997, NM(2003), SITE(49875)); Value t79875 = get(t79876, NM(2006), SITE(49873)); if (!truthy(t79875)) { t79875 = made(SHAPE(772), {k_42001, get(c2_42000, NM(50), SITE(49876)), TX(64), Value(array()), Value(0.0)}); set(t79876, NM(2006), t79875, SITE(49874)); } t79875; });
(void)({ const Value t79877[] = {Value((equal(get(d_42002, NM(1527), SITE(49877)), TX(64)) && !truthy(({ const Value t79878 = get(d_42002, NM(2040), SITE(49878)); ({ const Value t79879[] = {who4_41999}; invoke(t79878, NM(305), SITE(49879), t79879, uint32_t(1)); }); })))), TX(3025)}; call(need3_41644, undefined, t79877, uint32_t(2)); });
(void)({ const Value t79880 = get(d_42002, NM(2040), SITE(49880)); ({ const Value t79881[] = {who4_41999}; invoke(t79880, NM(2), SITE(49881), t79881, uint32_t(1)); }); });
if (less(lengthOf(get(d_42002, NM(2040), SITE(49882)), SITE(49883)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t79882 = TX(2875); set(d_42002, NM(1527), t79882, SITE(49884)); t79882; });
(void)({ const Value t79886 = ({ Value t79885 = add(({ const Value t79883[] = {s2_41997}; call(stamp3_41647->v, undefined, t79883, uint32_t(1)); }), Value(3.0)); add(t79885, Value(std::floor(num(({ const Value t79884[] = {s2_41997, Value(0.0), Value(4.0)}; call(between6_41651->v, undefined, t79884, uint32_t(3)); }))))); }); set(d_42002, NM(54), t79886, SITE(49885)); t79886; });
(void)({ const Value t79887[] = {s2_41997, glue({TX(3026), get(element(G.DOOMED_122, k_42001), NM(100), SITE(49886)), TX(3027)})}; call(note2_41640->v, undefined, t79887, uint32_t(2)); });
return undefined;
}
// scene3 159545
Value f5311(Value s2_42169, Value id_42170, Box* ctx_42055, Value text2_42064, Box* n3_42054, Value D10_42053, Value run9_42056) { Globals& G = *now_; 
Value x_42171 = f5303(s2_42169, n3_42054, D10_42053); Value c2_42172 = element(G.SCENES_5008, id_42170); Value a2_42173 = ({ Value t80223; t80223 = ({ const Value t80224 = c2_42172; const Value t80225 = get(t80224, NM(546), SITE(50247)); if (t80225.none()) goto L80222; ({ const Value t80226[] = {x_42171}; call(t80225, t80224, t80226, uint32_t(1)); }); }); L80222: t80223; });
return ({ Obj* t80227 = object(4); copyInto(t80227, f5310(s2_42169, id_42170, ctx_42055, run9_42056, n3_42054, D10_42053)); t80227->put(NM(2086), ({ const Value t80233 = ({ Value t80229; t80229 = ({ const Value t80230 = c2_42172; const Value t80231 = get(t80230, NM(2086), SITE(50248)); if (t80231.none()) goto L80228; ({ const Value t80232[] = {x_42171}; call(t80231, t80230, t80232, uint32_t(1)); }); }); L80228: t80229; }); truthy(t80233) ? t80233 : Value(object()); })); t80227->put(NM(275), ({ const Value t80234 = c2_42172; ({ const Value t80235[] = {x_42171}; invoke(t80234, NM(275), SITE(50249), t80235, uint32_t(1)); }); })); t80227->put(NM(546), (truthy(a2_42173) ? made(SHAPE(785), {element(a2_42173, 0.0), ({ const Value t80236 = element(a2_42173, 1.0); ({ const Value t80237[] = {Value(function(w5312, "", 1, {}, 2))}; invoke(t80236, NM(16), SITE(50250), t80237, uint32_t(1)); }); })}) : null)); Value{t80227}; });
}
Value w5311(const Call& c) { (void)c; Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_42064 = c.fn->held_()[1]; Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_42053 = c.fn->held_()[3]; const Value run9_42056 = c.fn->held_()[4]; return Value(f5311(c[0], c[1], ctx_42055, text2_42064, n3_42054, D10_42053, run9_42056)); }
// standing 159671
Value w5320(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_42055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42054 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42053 = c.fn->held_()[2];  Value s2_42193 = c[0]; Value o_42194 = c[1]; 
return ({ const Value t80269[] = {f5303(s2_42193, n3_42054, D10_42053), o_42194}; call(G.standing2_7271, undefined, t80269, uint32_t(2)); });
}
// theirRun 160130
Value w5345(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42300 = c[0]; Value id_42301 = c[1]; Value dist_42302 = c[2]; Value t80584 = c[3]; if (t80584.undef()) t80584 = Value(object()); const Value t80585 = t80584; needObject(t80585); Value t80586 = get(t80585, NM(2129), SITE(50552)); if (t80586.undef()) t80586 = Value(true); Value bracket_42303 = t80586; Value t80587 = get(t80585, NM(2133), SITE(50553)); if (t80587.undef()) t80587 = Value(false); Value vsYou_42304 = t80587; Value t80588 = get(t80585, NM(1470), SITE(50554)); if (t80588.undef()) t80588 = Value(1.0); Value field4_42305 = t80588; 
Value p_42306 = ({ const Value t80589[] = {s2_42300, id_42301}; call(G.person5_5147, undefined, t80589, uint32_t(2)); }); Value m3_42307 = (truthy(({ const Value t80591 = vsYou_42304; !truthy(t80591) ? t80591 : ({ const Value t80590[] = {id_42301}; call(G.isRival_5146, undefined, t80590, uint32_t(1)); }); })) ? element(get(s2_42300, NM(2027), SITE(50555)), id_42301) : null); Value hot3_42308 = (truthy(m3_42307) ? ({ const Value t80592[] = {get(m3_42307, NM(361), SITE(50556)), Value((-3.0)), Value(3.0)}; call(G.clamp31_5024, undefined, t80592, uint32_t(3)); }) : Value(0.0)); double base10_42309 = ({ double t80599 = ({ double t80597 = (({ Value t80594 = element(get(({ Value t80593 = G.T4_5044; element(t80593, get(p_42306, NM(140), SITE(50557))); }), NM(1935), SITE(50558)), dist_42302); (num(t80594) * num(get(p_42306, NM(892), SITE(50559)))); }) * num(field4_42305)); (t80597 * num(({ const Value t80595[] = {get(p_42306, NM(140), SITE(50560)), dist_42302, ({ const Value t80596[] = {get(s2_42300, NM(2111), SITE(50561))}; call(G.groundOf_5129, undefined, t80596, uint32_t(1)); })}; call(G.over20_5128, undefined, t80595, uint32_t(3)); }))); }); (t80599 * num(({ const Value t80598[] = {s2_42300, get(s2_42300, NM(2111), SITE(50562)), get(p_42306, NM(140), SITE(50563)), dist_42302}; call(G.flatK_5134, undefined, t80598, uint32_t(4)); }))); }); double scale_42310 = std::sqrt((num(element(get(({ Value t80600 = G.T4_5044; element(t80600, get(p_42306, NM(140), SITE(50564))); }), NM(1935), SITE(50565)), dist_42302)) / 13.5));
double rt_42311 = ({ double t80606 = ({ Value t80603 = ({ Value t80602 = get(p_42306, NM(1505), SITE(50566)); add(t80602, ({ Value t80601 = G.LEVELHAND_5080; element(t80601, get(s2_42300, NM(448), SITE(50567))); })); }); (num(t80603) - (0.006 * num(hot3_42308))); }); (t80606 + ({ double t80605 = (num(get(p_42306, NM(2122), SITE(50568))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_42308))))); (t80605 * num(({ const Value t80604[] = {s2_42300}; call(G.bell4_5032, undefined, t80604, uint32_t(1)); }))); })); });
Value et_42312 = Value(({ double t80610 = (base10_42309 + ({ double t80608 = (num(get(p_42306, NM(216), SITE(50569))) * scale_42310); (t80608 * num(({ const Value t80607[] = {s2_42300}; call(G.bell4_5032, undefined, t80607, uint32_t(1)); }))); })); (t80610 + (std::fabs(num(({ const Value t80609[] = {s2_42300}; call(G.bell4_5032, undefined, t80609, uint32_t(1)); }))) * 0.01)); })); Value dial_42313 = ({ const Value t80611[] = {({ Value t80613 = add(Value(base10_42309), get(p_42306, NM(895), SITE(50570))); add(t80613, Value((truthy(({ const Value t80612[] = {s2_42300, Value(0.5)}; call(G.hit_5035, undefined, t80612, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5025, undefined, t80611, uint32_t(1)); });
if (truthy(({ const Value t80614[] = {s2_42300, Value(0.012)}; call(G.hit_5035, undefined, t80614, uint32_t(2)); }))) {
return made(SHAPE(802), {({ const Value t80615[] = {Value(rt_42311)}; call(G.r3_5026, undefined, t80615, uint32_t(1)); }), null, dial_42313});
}
if (truthy(({ const Value t80620 = ({ const Value t80616 = bracket_42303; !truthy(t80616) ? t80616 : Value(less(et_42312, dial_42313, 0)); }); !truthy(t80620) ? t80620 : ({ const Value t80617[] = {s2_42300, ({ const Value t80619 = get(p_42306, NM(689), SITE(50571)); !t80619.none() ? t80619 : Value((truthy(({ const Value t80618[] = {id_42301}; call(G.isRival_5146, undefined, t80618, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5035, undefined, t80617, uint32_t(2)); }); }))) {
(void)(et_42312 = add(dial_42313, ({ const Value t80621[] = {s2_42300, Value(0.0), Value(0.025)}; call(G.between5_5034, undefined, t80621, uint32_t(3)); })));
}
return made(SHAPE(802), {({ const Value t80622[] = {Value(rt_42311)}; call(G.r3_5026, undefined, t80622, uint32_t(1)); }), ({ const Value t80623[] = {et_42312}; call(G.r3_5026, undefined, t80623, uint32_t(1)); }), dial_42313});
}
// function 160150
Value w5351(const Call& c) { (void)c;     Value x_42324 = c[0]; Value y_42325 = c[1]; 
return Value(({ const double t80650 = ({ Value t80648 = get(y_42325, NM(2107), SITE(50588)); (num(t80648) - num(get(x_42324, NM(2107), SITE(50589)))); }); truthy(t80650) ? t80650 : ({ Value t80649 = get(y_42325, NM(2135), SITE(50590)); (num(t80649) - num(get(x_42324, NM(2135), SITE(50591)))); }); }));
}
// function 160215
Value w5355(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42337 = c.fn->held_()[0];  Value f4_42341 = c[0]; 
return ({ const Value t80700 = ({ const Value t80698 = ({ const Value t80695 = element(G.BEGINS_5067, f4_42341); !truthy(t80695) ? t80695 : Value(!truthy(({ const Value t80694[] = {car3_42337, f4_42341}; call(G.has8_5110, undefined, t80694, uint32_t(2)); }))); }); !truthy(t80698) ? t80698 : Value(({ Value t80697 = element(car3_42337, ({ Value t80696 = G.FIELD5_5068; element(t80696, get(element(G.FAULTS_5061, f4_42341), NM(1849), SITE(50609))); })); less(t80697, element(G.BEGINS_5067, f4_42341), 0); })); }); !truthy(t80700) ? t80700 : Value(less(element(car3_42337, ({ Value t80699 = G.FIELD5_5068; element(t80699, get(element(G.FAULTS_5061, f4_42341), NM(1849), SITE(50610))); })), Value(0.0), 1)); });
}
// function 160269
Value w5365(const Call& c) { (void)c;   const Value id2_42364 = c.fn->held_()[0];  Value g_42365 = c[0]; 
return Value(equal(get(g_42365, NM(1821), SITE(50696)), id2_42364));
}
// function 160744
Value w5425(const Call& c) { (void)c;     Value x_42575 = c[0]; 
return Value(!equal(get(x_42575, NM(201), SITE(51332)), TX(2840)));
}
// drawThem 161866
Value f5463(Value s2_42692, Value e_42693, Value vsYou_42694) { Globals& G = *now_; if (missing(vsYou_42694)) vsYou_42694 = Value(true); 
Value id_42695 = (truthy(vsYou_42694) ? get(e_42693, NM(2176), SITE(51789)) : get(e_42693, NM(2176), SITE(51790)));
if (truthy(get(e_42693, NM(2184), SITE(51791)))) {
{
double b_42699 = ({ Value t81986 = ({ Value t81984 = get(({ Value t81983 = G.T4_5044; element(t81983, get(e_42693, NM(2184), SITE(51792))); }), NM(1935), SITE(51793)); element(t81984, get(e_42693, NM(1370), SITE(51794))); }); (num(t81986) * num(({ const Value t81985[] = {s2_42692, e_42693, get(e_42693, NM(2184), SITE(51795)), get(e_42693, NM(1370), SITE(51796))}; call(G.flatK_5134, undefined, t81985, uint32_t(4)); }))); });
return made(SHAPE(836), {get(e_42693, NM(2184), SITE(51797)), ({ const Value t81987[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t81988[] = {s2_42692}; call(G.bell4_5032, undefined, t81988, uint32_t(1)); }))))))}; call(G.r3_5026, undefined, t81987, uint32_t(1)); }), ({ const Value t81989[] = {Value((b_42699 * (1.01 + (0.012 * num(({ const Value t81990[] = {s2_42692}; call(G.bell4_5032, undefined, t81990, uint32_t(1)); }))))))}; call(G.r3_5026, undefined, t81989, uint32_t(1)); }), null});
}
}
Value f3_42696 = ({ const Value t81991[] = {e_42693, id_42695}; call(G.fieldOf_5253, undefined, t81991, uint32_t(2)); }); Value p_42697 = ({ const Value t81992[] = {s2_42692, id_42695}; call(G.person5_5147, undefined, t81992, uint32_t(2)); }); Value r_42698 = ({ const Value t81993[] = {s2_42692, id_42695, get(e_42693, NM(1370), SITE(51798)), made(SHAPE(837), {({ const Value t81994 = get(e_42693, NM(2129), SITE(51799)); !truthy(t81994) ? t81994 : Value(!truthy(get(e_42693, NM(895), SITE(51800)))); }), vsYou_42694, Value((truthy(f3_42696) ? ({ double t82005 = ({ double t81999 = ({ Value t81997 = ({ Value t81996 = get(({ Value t81995 = G.T4_5044; element(t81995, get(f3_42696, NM(140), SITE(51801))); }), NM(1935), SITE(51802)); element(t81996, get(e_42693, NM(1370), SITE(51803))); }); (num(t81997) * num(get(f3_42696, NM(163), SITE(51804)))); }); (t81999 * num(({ const Value t81998[] = {s2_42692, e_42693, get(f3_42696, NM(140), SITE(51805)), get(e_42693, NM(1370), SITE(51806))}; call(G.flatK_5134, undefined, t81998, uint32_t(4)); }))); }); (t82005 / ({ double t82004 = ({ Value t82002 = ({ Value t82001 = get(({ Value t82000 = G.T4_5044; element(t82000, get(p_42697, NM(140), SITE(51807))); }), NM(1935), SITE(51808)); element(t82001, get(e_42693, NM(1370), SITE(51809))); }); (num(t82002) * num(get(p_42697, NM(892), SITE(51810)))); }); (t82004 * num(({ const Value t82003[] = {s2_42692, e_42693, get(p_42697, NM(140), SITE(51811)), get(e_42693, NM(1370), SITE(51812))}; call(G.flatK_5134, undefined, t82003, uint32_t(4)); }))); })); }) : (truthy(get(e_42693, NM(265), SITE(51818))) ? (1.0 + ({ Value t82009 = ({ const Value t82006 = get(get(e_42693, NM(265), SITE(51813)), NM(408), SITE(51814)); truthy(t82006) ? t82006 : Value(0.0); }); (num(t82009) / num(({ Value t82008 = get(({ Value t82007 = G.T4_5044; element(t82007, get(p_42697, NM(140), SITE(51815))); }), NM(1935), SITE(51816)); element(t82008, get(e_42693, NM(1370), SITE(51817))); }))); })) : 1.0)))})}; call(G.theirRun_7283, undefined, t81993, uint32_t(4)); });
if (equal(get(e_42693, NM(57), SITE(51819)), TX(3338))) {
{
(void)({ const Value t82012 = ({ const Value t82010[] = {(less(get(r_42698, NM(1505), SITE(51823)), Value(0.0), 0) ? get(r_42698, NM(1505), SITE(51820)) : Value(({ Value t82011 = get(r_42698, NM(1505), SITE(51821)); (num(t82011) * num(get(e_42693, NM(1470), SITE(51822)))); })))}; call(G.r3_5026, undefined, t82010, uint32_t(1)); }); set(r_42698, NM(1505), t82012, SITE(51824)); t82012; });
}
}
if (((equal(get(e_42693, NM(57), SITE(51825)), TX(623)) && ({ Value t82014 = get(get(s2_42692, NM(2003), SITE(51826)), NM(2191), SITE(51827)); equal(t82014, ({ const Value t82013[] = {s2_42692}; call(G.stamp2_5142, undefined, t82013, uint32_t(1)); })); })) && equal(id_42695, TX(3404)))) {
(void)({ const bool t82015 = true; set(e_42693, NM(799), Value(t82015), SITE(51828)); t82015; });
}
return ({ Obj* t82016 = object(2); copyInto(t82016, r_42698); t82016->put(NM(140), (truthy(f3_42696) ? get(f3_42696, NM(140), SITE(51829)) : get(p_42697, NM(140), SITE(51830)))); Value{t82016}; });
}
// function 162633
Value w5532(const Call& c) { (void)c;   const Value s2_42952 = c.fn->held_()[0];  Value k_42973 = c[0]; 
return f5430(s2_42952, k_42973);
}
// row7 162638
Value f5544(Value r_42994, Value s2_42952) { Globals& G = *now_; 
return ({ const Value t83447[] = {get(get(r_42994, NM(595), SITE(53316)), NM(65), SITE(53317)), listed({TX(3702), get(get(r_42994, NM(595), SITE(53318)), NM(213), SITE(53319))}), made(SHAPE(870), {({ const Value t83448[] = {get(r_42994, NM(595), SITE(53320)), s2_42952}; call(G.shortly_5276, undefined, t83448, uint32_t(2)); }), get(r_42994, NM(2172), SITE(53321)), get(r_42994, NM(892), SITE(53322))})}; call(G.go_5286, undefined, t83447, uint32_t(3)); });
}
Value w5544(const Call& c) { (void)c; const Value s2_42952 = c.fn->held_()[0]; return Value(f5544(c[0], s2_42952)); }
// function 162643
Value w5549(const Call& c) { (void)c;     Value x_42999 = c[0]; 
return element(x_42999, 1.0);
}
// hint 162667
Value w5562(const Call& c) { Globals& G = *now_; (void)c;     Value s2_43017 = c[0]; Value screen5_43018 = c[1]; Value arg_43019 = c[2]; 
if ((!equal(screen5_43018, TX(3702)) && (less(get(get(s2_43017, NM(1990), SITE(53358)), NM(1002), SITE(53359)), Value(2.0), 1) || less(get(s2_43017, NM(421), SITE(53360)), Value(1.0), 1)))) {
return TX(2);
}
Value e_43020 = get(s2_43017, NM(2111), SITE(53361));
if (truthy(e_43020)) {
return (equal(get(e_43020, NM(1820), SITE(53372)), TX(607)) ? (truthy(get(e_43020, NM(1802), SITE(53362))) ? TX(3748) : TX(3749)) : ((!equal(get(e_43020, NM(1820), SITE(53370)), TX(3398)) || !truthy(get(e_43020, NM(2129), SITE(53371)))) ? TX(2) : ((less(get(e_43020, NM(2167), SITE(53367)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t83488[] = {({ const Value t83490 = ({ const Value t83489[] = {s2_43017}; call(G.carOf_5239, undefined, t83489, uint32_t(1)); }); truthy(t83490) ? t83490 : made(SHAPE(871), {Value(array())}); }), get(e_43020, NM(1370), SITE(53368)), ({ const Value t83491[] = {e_43020}; call(G.groundOf_5129, undefined, t83491, uint32_t(1)); })}; call(G.lastRuns_5135, undefined, t83488, uint32_t(3)); }), SITE(53369)))) ? (truthy(get(e_43020, NM(895), SITE(53364))) ? TX(3750) : glue({TX(3751), ({ const Value t83486[] = {get(e_43020, NM(140), SITE(53363))}; call(G.marked_5055, undefined, t83486, uint32_t(1)); }), TX(2884)})) : (truthy(get(e_43020, NM(895), SITE(53366))) ? TX(2) : glue({TX(3752), ({ const Value t83487[] = {get(e_43020, NM(140), SITE(53365))}; call(G.marked_5055, undefined, t83487, uint32_t(1)); }), TX(3753)})))));
}
if (equal(screen5_43018, TX(2975))) {
return (truthy(({ const Value t83496 = get(s2_43017, NM(2102), SITE(53383)); truthy(t83496) ? t83496 : get(s2_43017, NM(2070), SITE(53384)); })) ? TX(2) : ((!truthy(lengthOf(get(s2_43017, NM(1427), SITE(53380)), SITE(53381))) && !truthy(get(s2_43017, NM(2103), SITE(53382)))) ? TX(3754) : (truthy(({ const Value t83495 = ({ const Value t83494 = get(get(s2_43017, NM(1990), SITE(53373)), NM(1002), SITE(53374)); truthy(t83494) ? t83494 : Value((!truthy(get(s2_43017, NM(2103), SITE(53375))) && !truthy(({ const Value t83492 = get(s2_43017, NM(1427), SITE(53376)); ({ const Value t83493[] = {Value(function(w5563, "", 1, {s2_43017}, 2))}; invoke(t83492, NM(56), SITE(53377), t83493, uint32_t(1)); }); })))); }); truthy(t83495) ? t83495 : Value(!truthy(get(element(get(f5529(s2_43017), NM(2235), SITE(53378)), 1.0), NM(2083), SITE(53379)))); })) ? TX(2) : f5559(s2_43017))));
}
if (equal(screen5_43018, TX(3715))) {
return (truthy(lengthOf(get(s2_43017, NM(1427), SITE(53385)), SITE(53386))) ? TX(2) : TX(3755));
}
if (equal(screen5_43018, TX(3702))) {
{
Value q2_43022 = f5430(s2_43017, arg_43019); Value c2_43023 = ({ const Value t83499 = get(s2_43017, NM(2103), SITE(53387)); truthy(t83499) ? t83499 : element(({ const Value t83497 = get(s2_43017, NM(1427), SITE(53388)); ({ const Value t83498[] = {Value(function(w5564, "", 1, {q2_43022}, 2))}; invoke(t83497, NM(53), SITE(53389), t83498, uint32_t(1)); }); }), 0.0); }); double late3_43024 = (truthy(({ const Value t83506 = c2_43023; !truthy(t83506) ? t83506 : get(q2_43022, NM(2169), SITE(53394)); })) ? ({ Value t83505 = ({ const Value t83500[] = {c2_43023}; call(G.expected_5136, undefined, t83500, uint32_t(1)); }); (num(t83505) - num(({ const Value t83501 = global(NM(14), SITE(53390)); ({ Arr* t83502 = array(1); spread(t83502, ({ const Value t83503 = get(q2_43022, NM(1427), SITE(53391)); ({ const Value t83504[] = {Value(function(w5565, "", 1, {}, 2))}; invoke(t83503, NM(16), SITE(53392), t83504, uint32_t(1)); }); })); const Value t83502r = invoke(t83501, NM(251), SITE(53393), t83502->a, uint32_t(t83502->n)); keep(t83502); t83502r; }); }))); }) : 0.0);
if ((late3_43024 > 0.4)) {
return glue({TX(3756), ((late3_43024 > 1.5) ? add(Value(Jround(late3_43024)), TX(3757)) : TX(3758)), TX(3759)});
}
return (truthy(({ const Value t83512 = ({ const Value t83511 = ({ const bool t83510 = !truthy(({ Value t83508; t83508 = ({ const Value t83509 = q2_43022; if (t83509.none()) goto L83507; get(t83509, NM(2129), SITE(53395)); }); L83507: t83508; })); t83510 ? Value(t83510) : get(q2_43022, NM(895), SITE(53396)); }); truthy(t83511) ? t83511 : Value(less(get(get(s2_43017, NM(1990), SITE(53397)), NM(1002), SITE(53398)), Value(2.0), 1)); }); truthy(t83512) ? t83512 : Value(less(get(s2_43017, NM(421), SITE(53399)), Value(1.0), 1)); })) ? TX(2) : TX(3760));
}
}
return TX(2);
}
// put7 164721
Value f5712(Value id_43591, double x_43592, double y_43593, Value on13_43594, Value more7_43595, Value W9_43588) { Globals& G = *now_; 
const Value t84721 = listOf(({ const Value t84720 = ({ const Value t84719 = ({ Value t84712; t84712 = ({ const Value t84713 = more7_43595; if (t84713.none()) goto L84711; get(t84713, NM(197), SITE(54166)); }); L84711: t84712; }); truthy(t84719) ? t84719 : ({ Value t84718 = G.SIZE5_5374; element(t84718, ({ const Value t84717 = ({ Value t84715; t84715 = ({ const Value t84716 = more7_43595; if (t84716.none()) goto L84714; get(t84716, NM(2243), SITE(54167)); }); L84714: t84715; }); truthy(t84717) ? t84717 : id_43591; })); }); }); truthy(t84720) ? t84720 : listed({Value(0.3), Value(0.3)}); })); Value w_43596 = element(t84721, 0.0); Value h5_43597 = element(t84721, 1.0);
(void)({ const Value t84722 = W9_43588; ({ const Value t84723[] = {({ Obj* t84724 = object(7); t84724->put(NM(50), id_43591); t84724->put(NM(7), Value(x_43592)); t84724->put(NM(8), Value(y_43593)); t84724->put(NM(4), w_43596); t84724->put(NM(202), h5_43597); t84724->put(NM(131), on13_43594); copyInto(t84724, more7_43595); Value{t84724}; })}; invoke(t84722, NM(2), SITE(54168), t84723, uint32_t(1)); }); });
return undefined;
}
// function 165484
Value w5766(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43765 = c.fn->held_()[0]; const Value s2_43764 = c.fn->held_()[1]; const Value r_43773 = c.fn->held_()[2];  Value p2_43774 = c[0]; 
return ({ const Value t85221 = p2_43774; ({ const Value t85222[] = {Value(0.0), Value((-0.004)), Value(function(w5767, "", 1, {t_43765, s2_43764}, 2)), ({ const Value t85223[] = {r_43773, Value((-0.3)), Value(0.3)}; call(G.clamp37_5370, undefined, t85223, uint32_t(3)); })}; invoke(t85221, NM(457), SITE(54432), t85222, uint32_t(4)); }); });
}
// function 165965
Value w5813(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0]; const Value R4_43886 = c.fn->held_()[1];  Value p2_43961 = c[0]; 
(void)({ const Value t85720 = p2_43961; ({ const Value t85721[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t85720, NM(340), SITE(54703), t85721, uint32_t(3)); }); });
for (Walk t85722(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t85722.next();) { const Value t85723 = listOf(t85722.now()); Value a2_43962 = element(t85723, 0.0); Value b_43963 = element(t85723, 1.0);
{
(void)({ const Value t85724 = p2_43961; ({ const Value t85725[] = {a2_43962, b_43963, Value(0.56), Value(0.44), ({ const Value t85726[] = {TX(4205)}; call(dim15_43889, undefined, t85726, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85724, NM(157), SITE(54704), t85725, uint32_t(7)); }); });
{ double n3_43964 = 0.0;
for (; (n3_43964 < 16.0); (n3_43964 = (n3_43964 + 1.0))) {
{
Value u_43965 = ({ Value t85728 = add(a2_43962, Value(0.04)); add(t85728, Value((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_43966 = ({ Value t85729 = add(b_43963, Value(0.04)); add(t85729, Value((num(call(R4_43886, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t85730 = p2_43961; ({ const Value t85731[] = {listed({listed({u_43965, v_43966}), listed({add(u_43965, Value(0.08)), add(v_43966, Value((0.02 * (num(call(R4_43886, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t85732[] = {TX(4206)}; call(dim15_43889, undefined, t85732, uint32_t(1)); }), Value(0.006)}; invoke(t85730, NM(203), SITE(54705), t85731, uint32_t(3)); }); });
}
} }
for (Walk t85733(listed({Value(0.17), Value(0.39)})); t85733.next();) { Value e_43967 = t85733.now();
(void)({ const Value t85734 = p2_43961; ({ const Value t85735[] = {listed({listed({add(a2_43962, e_43967), b_43963}), listed({add(a2_43962, e_43967), add(b_43963, Value(0.44))})}), ({ const Value t85736[] = {TX(4149)}; call(dim15_43889, undefined, t85736, uint32_t(1)); }), Value(0.009)}; invoke(t85734, NM(203), SITE(54706), t85735, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 166667
Value w5844(const Call& c) { (void)c;     Value p2_44085 = c[0]; 
(void)({ const Value t86255 = p2_44085; ({ const Value t86256[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4313), Value(0.02)}; invoke(t86255, NM(284), SITE(54964), t86256, uint32_t(3)); }); });
(void)({ const Value t86257 = p2_44085; ({ const Value t86258[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4314)}; invoke(t86257, NM(142), SITE(54965), t86258, uint32_t(4)); }); });
(void)({ const Value t86259 = p2_44085; ({ const Value t86260[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4315), Value(0.005)}; invoke(t86259, NM(203), SITE(54966), t86260, uint32_t(3)); }); });
return undefined;
}
// function 166685
Value w5849(const Call& c) { (void)c;     Value p2_44093 = c[0]; 
(void)({ const Value t86273 = p2_44093; ({ const Value t86274[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(4317)}; invoke(t86273, NM(157), SITE(54975), t86274, uint32_t(5)); }); });
(void)({ const Value t86275 = p2_44093; ({ const Value t86276[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(4318)}; invoke(t86275, NM(157), SITE(54976), t86276, uint32_t(5)); }); });
return undefined;
}
// diesel 167329
Value f5912(Value p_44227, Value s2_44228) { Globals& G = *now_; if (missing(s2_44228)) s2_44228 = Value(object()); 
(void)({ const Value t86690 = p_44227; ({ const Value t86691[] = {Value(0.0), Value(0.0), Value(function(w5913, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t86690, NM(457), SITE(55201), t86691, uint32_t(6)); }); });
double a2_44229 = (-0.66);
{ double n3_44232 = 0.0;
for (; (n3_44232 < 9.0); (n3_44232 = (n3_44232 + 1.0))) {
(void)({ const Value t86693 = p_44227; ({ const Value t86694[] = {Value(((a2_44229 + 0.06) + (n3_44232 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4431), Value(0.0)}; invoke(t86693, NM(157), SITE(55202), t86694, uint32_t(6)); }); });
} }
Value R4_44230 = ({ const Value t86695[] = {Value(9.0)}; call(G.rng6_5514, undefined, t86695, uint32_t(1)); });
if (!equal(get(s2_44228, NM(1014), SITE(55203)), Value(0.0))) {
{ double n3_44233 = 0.0;
for (; (n3_44233 < 4.0); (n3_44233 = (n3_44233 + 1.0))) {
{
double x_44234 = (((a2_44229 + 0.19) + (n3_44233 * 0.135)) + 0.02);
(void)({ const Value t86697 = p_44227; ({ const Value t86698[] = {Value((x_44234 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R4_44230, undefined, nullptr, uint32_t(0)))))), TX(4420), Value(0.0)}; invoke(t86697, NM(157), SITE(55204), t86698, uint32_t(6)); }); });
{ double e_44235 = 0.0;
for (; (e_44235 < 7.0); (e_44235 = (e_44235 + 1.0))) {
{
double q2_44236 = ((x_44234 - 0.012) + (e_44235 * 0.008)); double h4_44237 = (0.06 + (0.11 * num(call(R4_44230, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t86700 = p_44227; ({ const Value t86701[] = {glue({TX(260), Value(q2_44236), TX(4432), Value((q2_44236 + 0.01)), TX(231), Value((0.3 + (h4_44237 * 0.6))), TX(231), Value((q2_44236 + ((num(call(R4_44230, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(231), Value((0.3 + h4_44237))}), Value(0.0), (truthy(double(i32(e_44235) & i32(1.0))) ? TX(4433) : TX(4434)), Value(0.007)}; invoke(t86700, NM(247), SITE(55205), t86701, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t86702 = p_44227; ({ const Value t86703[] = {Value((a2_44229 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1758), Value(0.0), Value(0.01)}; invoke(t86702, NM(157), SITE(55206), t86703, uint32_t(7)); }); });
(void)({ const Value t86704 = p_44227; ({ const Value t86705[] = {glue({TX(260), Value((a2_44229 + 1.05)), TX(4435), Value((a2_44229 + 1.17)), TX(4436)}), Value(0.0), TX(1758), Value(0.009)}; invoke(t86704, NM(247), SITE(55207), t86705, uint32_t(4)); }); });
(void)({ const Value t86706 = p_44227; ({ const Value t86707[] = {Value((a2_44229 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1769), Value(0.0)}; invoke(t86706, NM(157), SITE(55208), t86707, uint32_t(6)); }); });
{ double n3_44238 = 0.0;
for (; (n3_44238 < 12.0); (n3_44238 = (n3_44238 + 1.0))) {
{
double x_44239 = ((a2_44229 + 0.1) + (num(call(R4_44230, undefined, nullptr, uint32_t(0))) * 1.1)); double y_44240 = (0.675 + (num(call(R4_44230, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t86709 = p_44227; ({ const Value t86710[] = {listed({listed({Value(x_44239), Value(y_44240)}), listed({Value(((x_44239 + 0.03) + (num(call(R4_44230, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_44240 + ((num(call(R4_44230, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1757), Value(0.004)}; invoke(t86709, NM(203), SITE(55209), t86710, uint32_t(3)); }); });
}
} }
for (Walk t86711(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t86711.next();) { const Value t86712 = listOf(t86711.now()); Value n3_44241 = element(t86712, 0.0); Value x_44242 = element(t86712, 1.0);
(void)({ const Value t86713 = p_44227; ({ const Value t86714[] = {add(Value(a2_44229), x_44242), Value(0.71), Value(function(w5914, "", 1, {n3_44241}, 2))}; invoke(t86713, NM(457), SITE(55210), t86714, uint32_t(3)); }); });
}
return undefined;
}
// function 167838
Value w5924(const Call& c) { (void)c;   const Value t_44275 = c.fn->held_()[0]; const Value X_44270 = c.fn->held_()[1]; const Value u_44276 = c.fn->held_()[2];  Value p_44280 = c[0]; 
if (less(t_44275, Value(12.9), 1)) {
(void)({ const Value t86832 = p_44280; ({ const Value t86833[] = {add(X_44270, Value(1.35)), Value(0.0), Value(function(w5925, "", 1, {}, 2))}; invoke(t86832, NM(457), SITE(55260), t86833, uint32_t(3)); }); });
} else {
(void)({ const Value t86834 = p_44280; ({ const Value t86835[] = {X_44270, Value(0.122), Value(function(w5926, "", 1, {u_44276, t_44275}, 2))}; invoke(t86834, NM(457), SITE(55261), t86835, uint32_t(3)); }); });
}
return undefined;
}
// view 167964
Value w5960(const Call& c) { (void)c;   const Value c1_44359 = c.fn->held_()[0]; const Value c3_44361 = c.fn->held_()[1]; const Value P15_44352 = c.fn->held_()[2]; const Value c22_44360 = c.fn->held_()[3]; const double hx7_44364 = num(c.fn->held_()[4]); const double hy2_44365 = num(c.fn->held_()[5]); const Value d_44351 = c.fn->held_()[6]; const Value G17_44353 = c.fn->held_()[7];  Value t_44366 = c[0]; 
return ((less(t_44366, c1_44359, 0) || less(t_44366, c3_44361, 1)) ? listed({add(get(P15_44352, NM(159), SITE(55410)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_44366, c22_44360, 0) ? listed({Value(hx7_44364), Value((hy2_44365 + 0.12)), Value(9.0)}) : (equal(get(d_44351, NM(163), SITE(55413)), TX(2667)) ? listed({add(get(G17_44353, NM(159), SITE(55411)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G17_44353, NM(159), SITE(55412)), Value(1.3), Value(5.0)}))));
}
// sink 168070
Value f5979(Value t_44435, double dead2_44430) { Globals& G = *now_; 
return ({ const Value t87195[] = {Value((-0.05)), Value(G.CHIN_5533), Value(Jpow(num(({ const Value t87196[] = {Value((((num(t_44435) - dead2_44430) + 0.2) / 1.1))}; call(G.clamp40_5508, undefined, t87196, uint32_t(1)); })), 2.0))}; call(G.mix25_5507, undefined, t87195, uint32_t(3)); });
}
// function 168638
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44903 = c.fn->held_()[0]; const Value n3_44904 = c.fn->held_()[1]; const Value nx_44929 = c.fn->held_()[2]; const double wait_44912 = num(c.fn->held_()[3]); const Value r_44909 = c.fn->held_()[4]; const Value c2_44902 = c.fn->held_()[5];  Value p2_44942 = c[0]; 
return ({ const Value t88097[] = {p2_44942, get(G17_44903, NM(140), SITE(56096)), n3_44904, Value(((-(num(nx_44929) - wait_44912)) / num(r_44909))), get(c2_44902, NM(1062), SITE(56097))}; call(G.wheel4_1752, undefined, t88097, uint32_t(5)); });
}
// function 168688
Value w6138(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44994 = c.fn->held_()[0];  Value p3_45004 = c[0]; 
return ({ const Value t88213[] = {p3_45004, made(SHAPE(901), {Value(less(t_44994, Value(1.0), 1))})}; call(G.pan_1801, undefined, t88213, uint32_t(2)); });
}
// fit3 168835
Value f6178(Value c2_45132) { Globals& G = *now_; 
const Value t88428 = c2_45132; needObject(t88428); Value G17_45133 = get(t88428, NM(451), SITE(56266)); Value d_45134 = ({ const Value t88429[] = {G17_45133}; call(G.side6_5577, undefined, t88429, uint32_t(1)); }); Value mx_45135 = ({ const Value t88430[] = {G17_45133}; call(G.lean4_5578, undefined, t88430, uint32_t(1)); }); bool gas_45136 = equal(get(c2_45132, NM(1309), SITE(56267)), TX(4594)); Value y_45137 = get(G17_45133, NM(2256), SITE(56268));
if (truthy(({ const bool t88431 = gas_45136; !t88431 ? Value(t88431) : get(G17_45133, NM(899), SITE(56269)); }))) {
return f6174(c2_45132);
}
return made(SHAPE(891), {TX(4591), listed({Value((num(mx_45135) - (num(d_45134) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_45132, NM(949), SITE(56270)), TX(4591)})}), ({ Arr* t88432 = array(3); t88432->push(listed({Value(0.06), TX(4590)})); spread(t88432, ({ const Value t88433[] = {({ const Value t88434[] = {Value(1.72), Value(3.2)}; call(G.backs2_5348, undefined, t88434, uint32_t(2)); }), TX(4013)}; call(G.cue_5352, undefined, t88433, uint32_t(2)); })); t88432->push(listed({Value(3.83), TX(4584)})); Value{t88432}; }), Value(function(w6179, "at", 1, {c2_45132, mx_45135, d_45134, y_45137, Value(gas_45136)}, 0))});
}
Value w6178(const Call& c) { (void)c;  return Value(f6178(c[0])); }
// function 168989
Value w6211(const Call& c) { (void)c;     Value q2_45266 = c[0]; 
return (truthy(element(q2_45266, 4.0)) ? ({ Arr* t88655 = array(2); spread(t88655, ({ const Value t88656 = q2_45266; ({ const Value t88657[] = {Value(0.0), Value(4.0)}; invoke(t88656, NM(231), SITE(56408), t88657, uint32_t(2)); }); })); t88655->push(Value(4.0)); Value{t88655}; }) : q2_45266);
}
// function 181729
Value w6419(const Call& c) { Globals& G = *now_; (void)c;     Value b_46121 = c[0]; 
return ({ const bool t90842 = !equal(b_46121, G.body2_5982); !t90842 ? Value(t90842) : ({ const Value t90839 = get(b_46121, NM(18), SITE(58391)); ({ const Value t90840[] = {TX(2502), Value(({ Value t90841 = get(get(b_46121, NM(80), SITE(58392)), NM(2438), SITE(58393)); equal(t90841, get(G.S36_6008, NM(2438), SITE(58394))); }))}; invoke(t90839, NM(19), SITE(58395), t90840, uint32_t(2)); }); }); });
}
// moved 182872
Value w6456(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t91877[] = {(truthy(get(G.pad2_6284, NM(131), SITE(59590))) ? call(G.first2_6277, undefined, nullptr, uint32_t(0)) : null)}; call(G.point_6275, undefined, t91877, uint32_t(1)); });
}
// pastel 897
Value w6589(const Call& c) { Globals& G = *now_; (void)c;      
Value p_46644 = get(G.EYE_104, NM(36), SITE(60508));
return (less(p_46644, Value(0.02), 0) ? get(G.C_30, NM(895), SITE(60509)) : glue({TX(2489), Value(Jround((185.0 + (52.0 * num(p_46644))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_46644))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_46644))))), TX(22)}));
}
// at15 1456
Value f6677(Value v_47084, Value km_47085, Value clamp54_47037, Value U2_47046) { 
return ({ const Value t93718[] = {Value(({ double t93720 = ({ Value t93719 = get(v_47084, NM(1904), SITE(61318)); (num(t93719) / (f6675(U2_47046) ? 1.609 : 1.0)); }); (t93720 / num(f6676(km_47085, U2_47046))); })), Value(0.0), Value(1.03)}; call(clamp54_47037, undefined, t93718, uint32_t(3)); });
}
// function 2261
Value w6739(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_47493 = c.fn->held_()[0]; const Value N8_47498 = c.fn->held_()[1];  Value f3_47502 = c[0]; Value i_47503 = c[1]; 
return ({ const Value t94890 = p_47493; ({ const Value t94891[] = {element(element(get(self, NM(1192), SITE(61996)), i_47503), 0.0), element(element(get(self, NM(1192), SITE(61997)), i_47503), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_47502, N8_47498}; invoke(t94890, NM(2586), SITE(61998), t94891, uint32_t(7)); }); });
}
// function 3215
Value w6820(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value p_48090 = c.fn->held_()[1]; const Value W9_48093 = c.fn->held_()[2];  const Value t96344 = listOf(c[0]); Value X_48099 = element(t96344, 0.0); Value y_48100 = element(t96344, 1.0); Value d_48101 = element(t96344, 2.0); Value a2_48102 = element(t96344, 3.0); Value b_48103 = element(t96344, 4.0); Value i_48104 = c[1]; 
{ double k_48105 = 0.0;
for (; (k_48105 <= 4.0); (k_48105 = (k_48105 + 1.0))) {
{
Value w_48106 = ({ const Value t96346[] = {Value((num(d_48101) * ((-52.0) + (20.0 * k_48105))))}; call(clk2_47035, undefined, t96346, uint32_t(1)); }); double c2_48107 = std::cos(num(w_48106)); double s2_48108 = std::sin(num(w_48106));
(void)({ const Value t96347 = p_48090; ({ const Value t96348[] = {((truthy(i_48104) ? (k_48105 == 4.0) : (k_48105 == 0.0)) ? TX(5581) : W9_48093), Value((truthy(Jmod(k_48105, 2.0)) ? 1.0 : 2.0)), add(X_48099, Value((c2_48107 * 20.5))), add(y_48100, Value((s2_48108 * 20.5))), add(X_48099, Value((c2_48107 * 15.8))), add(y_48100, Value((s2_48108 * 15.8)))}; invoke(t96347, NM(49), SITE(62833), t96348, uint32_t(6)); }); });
}
} }
(void)({ const Value t96349 = p_48090; ({ const Value t96350[] = {a2_48102, Value((num(X_48099) - (num(d_48101) * 11.0))), add(y_48100, Value(6.0)), Value(6.4), W9_48093, made(SHAPE(123), {Value(5.0)})}; invoke(t96349, NM(108), SITE(62834), t96350, uint32_t(6)); }); });
(void)({ const Value t96351 = p_48090; ({ const Value t96352[] = {b_48103, add(X_48099, Value((num(d_48101) * 11.0))), add(y_48100, Value(6.0)), Value(6.4), W9_48093, made(SHAPE(123), {Value(5.0)})}; invoke(t96351, NM(108), SITE(62835), t96352, uint32_t(6)); }); });
return undefined;
}
// cell 4212
Value w6868(const Call& c) { (void)c;     Value p_48378 = c[0]; Value x_48379 = c[1]; Value y_48380 = c[2]; Value h4_48381 = c[3]; Value c2_48382 = c[4]; Value w_48383 = c[5]; 
double q2_48384 = (num(h4_48381) / 2.0);
(void)({ const Value t96934 = c2_48382; set(get(p_48378, NM(7), SITE(63177)), NM(178), t96934, SITE(63178)); t96934; });
(void)({ const Value t96935 = w_48383; set(get(p_48378, NM(7), SITE(63179)), NM(182), t96935, SITE(63180)); t96935; });
(void)({ const Value t96936 = get(p_48378, NM(7), SITE(63181)); ({ const Value t96937[] = {Value((num(x_48379) - (q2_48384 * 0.9))), Value((num(y_48380) - (q2_48384 * 0.4))), Value((q2_48384 * 1.8)), Value((q2_48384 * 1.1))}; invoke(t96936, NM(388), SITE(63182), t96937, uint32_t(4)); }); });
for (Walk t96938(listed({Value((-1.0)), Value(1.0)})); t96938.next();) { Value m3_48385 = t96938.now();
{
(void)({ const Value t96939 = p_48378; ({ const Value t96940[] = {c2_48382, w_48383, add(x_48379, Value(((num(m3_48385) * q2_48384) * 0.5))), Value((num(y_48380) - (q2_48384 * 0.4))), add(x_48379, Value(((num(m3_48385) * q2_48384) * 0.5))), Value((num(y_48380) - (q2_48384 * 0.7)))}; invoke(t96939, NM(49), SITE(63183), t96940, uint32_t(6)); }); });
(void)({ const Value t96941 = p_48378; ({ const Value t96942[] = {c2_48382, w_48383, Value((num(add(x_48379, Value(((num(m3_48385) * q2_48384) * 0.5)))) - (q2_48384 * 0.2))), add(y_48380, Value((q2_48384 * 0.15))), add(add(x_48379, Value(((num(m3_48385) * q2_48384) * 0.5))), Value((q2_48384 * 0.2))), add(y_48380, Value((q2_48384 * 0.15)))}; invoke(t96941, NM(49), SITE(63184), t96942, uint32_t(6)); }); });
}
}
(void)({ const Value t96943 = p_48378; ({ const Value t96944[] = {c2_48382, w_48383, add(x_48379, Value((q2_48384 * 0.5))), Value((num(y_48380) - (q2_48384 * 0.05))), add(x_48379, Value((q2_48384 * 0.5))), add(y_48380, Value((q2_48384 * 0.35)))}; invoke(t96943, NM(49), SITE(63185), t96944, uint32_t(6)); }); });
return undefined;
}
// bowl 4551
Value w6904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48636 = c[0]; Value py2_48637 = c[1]; Value r_48638 = c[2]; Value c0_48639 = c[3]; Value c1_48640 = c[4]; 
Value g_48641 = ({ const Value t97334 = get(self, NM(7), SITE(63456)); ({ const Value t97335[] = {px3_48636, Value((num(py2_48637) - (num(r_48638) * 0.3))), Value((num(r_48638) * 0.1)), px3_48636, py2_48637, r_48638}; invoke(t97334, NM(44), SITE(63457), t97335, uint32_t(6)); }); });
(void)({ const Value t97336 = g_48641; ({ const Value t97337[] = {Value(0.0), c0_48639}; invoke(t97336, NM(45), SITE(63458), t97337, uint32_t(2)); }); });
(void)({ const Value t97338 = g_48641; ({ const Value t97339[] = {Value(1.0), c1_48640}; invoke(t97338, NM(45), SITE(63459), t97339, uint32_t(2)); }); });
(void)({ const Value t97340 = self; ({ const Value t97341[] = {px3_48636, py2_48637, r_48638, g_48641}; invoke(t97340, NM(261), SITE(63460), t97341, uint32_t(4)); }); });
return undefined;
}
// back 5986
Value w7036(const Call& c) { (void)c; Value self = c.self;    Value p_49358 = c[0]; Value S37_49359 = c[1]; 
Value x_49360 = get(p_49358, NM(7), SITE(64833));
(void)({ const Value t99504 = p_49358; ({ const Value t99505[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t99504, NM(112), SITE(64834), t99505, uint32_t(6)); }); });
(void)({ const Value t99506 = p_49358; ({ const Value t99507[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t99506, NM(2607), SITE(64835), t99507, uint32_t(5)); }); });
(void)({ const Value t99508 = p_49358; ({ const Value t99509[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6015), Value(1.4)}; invoke(t99508, NM(112), SITE(64836), t99509, uint32_t(8)); }); });
for (Walk t99510(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t99510.next();) { const Value t99511 = listOf(t99510.now()); Value a2_49362 = element(t99511, 0.0); Value b_49363 = element(t99511, 1.0);
(void)({ const Value t99512 = p_49358; ({ const Value t99513[] = {a2_49362, b_49363, Value(4.4), Value((num(a2_49362) * num(b_49363)))}; invoke(t99512, NM(2592), SITE(64837), t99513, uint32_t(4)); }); });
}

(void)f7037(113.0, TX(5287), TX(6229), x_49360);
(void)({ const Value t99514 = x_49360; invoke(t99514, NM(35), SITE(64838), nullptr, uint32_t(0)); });
(void)({ const Value t99515 = x_49360; ({ const Value t99516[] = {Value(0.0), Value(2.0)}; invoke(t99515, NM(200), SITE(64839), t99516, uint32_t(2)); }); });
(void)({ const Value t99517 = x_49360; ({ const Value t99518[] = {Value(0.94), Value(0.94)}; invoke(t99517, NM(175), SITE(64840), t99518, uint32_t(2)); }); });
(void)f7037(113.0, ({ const Value t99519 = p_49358; ({ const Value t99520[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6230), TX(6231)}; invoke(t99519, NM(1103), SITE(64841), t99520, uint32_t(6)); }); }), undefined, x_49360);
(void)({ const Value t99521 = x_49360; invoke(t99521, NM(40), SITE(64842), nullptr, uint32_t(0)); });
(void)({ const Value t99522 = self; ({ const Value t99523[] = {p_49358, S37_49359, Value(function(w7038, "", 0, {}, 2))}; invoke(t99522, NM(195), SITE(64843), t99523, uint32_t(3)); }); });
(void)({ const Value t99524 = p_49358; ({ const Value t99525[] = {S37_49359, get(S37_49359, NM(24), SITE(64844)), get(S37_49359, NM(250), SITE(64845)), Value(98.6), Value(2.0), TX(6232)}; invoke(t99524, NM(942), SITE(64846), t99525, uint32_t(6)); }); });
(void)({ const Value t99526 = p_49358; ({ const Value t99527[] = {S37_49359, Value(67.0), Value(14.0), TX(6232), made(SHAPE(1229), {made(SHAPE(1135), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t99528 = get(S37_49359, NM(250), SITE(64847)); (num(t99528) / num(get(S37_49359, NM(2603), SITE(64848)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t99526, NM(2582), SITE(64849), t99527, uint32_t(5)); }); });
for (Walk t99529(listed({Value((-1.0)), Value(1.0)})); t99529.next();) { Value m3_49367 = t99529.now();
(void)({ const Value t99530 = p_49358; ({ const Value t99531[] = {TX(6232), Value(1.2), Value((num(m3_49367) * 25.0)), Value(12.0), Value((num(m3_49367) * 25.0)), Value(47.0)}; invoke(t99530, NM(49), SITE(64850), t99531, uint32_t(6)); }); });
}
(void)({ const Value t99532 = p_49358; ({ const Value t99533[] = {TX(6232), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t99532, NM(49), SITE(64851), t99533, uint32_t(6)); }); });
(void)({ const Value t99534 = p_49358; ({ const Value t99535[] = {TX(6233), Value((-86.0)), Value(60.5), Value(8.0), TX(6232), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t99534, NM(108), SITE(64852), t99535, uint32_t(6)); }); });
(void)({ const Value t99536 = p_49358; ({ const Value t99537[] = {TX(6234), Value(20.0), Value(60.5), Value(8.0), TX(6232), made(SHAPE(1204), {TX(5720), Value(700.0)})}; invoke(t99536, NM(108), SITE(64853), t99537, uint32_t(6)); }); });
for (Walk t99538(listed({listed({Value((-93.0)), TX(6235)}), listed({Value((-31.0)), TX(6236)}), listed({Value(31.0), TX(6237)}), listed({Value(93.0), TX(6238)})})); t99538.next();) { const Value t99539 = listOf(t99538.now()); Value px3_49368 = element(t99539, 0.0); Value s2_49369 = element(t99539, 1.0);
{
(void)({ const Value t99540 = p_49358; ({ const Value t99541[] = {Value((num(px3_49368) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6239)}; invoke(t99540, NM(112), SITE(64854), t99541, uint32_t(6)); }); });
(void)({ const double t99542 = 0.9; set(get(p_49358, NM(7), SITE(64855)), NM(30), Value(t99542), SITE(64856)); t99542; });
(void)({ const Value t99543 = p_49358; ({ const Value t99544[] = {s2_49369, px3_49368, Value(87.8), Value(8.0), TX(6240), made(SHAPE(1194), {TX(5720), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t99543, NM(108), SITE(64857), t99544, uint32_t(6)); }); });
(void)({ const double t99545 = 1.0; set(get(p_49358, NM(7), SITE(64858)), NM(30), Value(t99545), SITE(64859)); t99545; });
}
}
return undefined;
}
// q2 6131
Value w7057(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_49431 = c.fn->held_()[0];  Value i_49437 = c[0]; Value f3_49438 = c[1]; 
return ({ const Value t99722 = p_49431; ({ Arr* t99723 = array(5); spread(t99723, element(get(self, NM(220), SITE(64989)), i_49437)); t99723->push(Value((-120.0))); t99723->push(Value(120.0)); t99723->push(f3_49438); t99723->push(TX(5725)); const Value t99723r = invoke(t99722, NM(2586), SITE(64990), t99723->a, uint32_t(t99723->n)); keep(t99723); t99723r; }); });
}
// col 6623
Value f7117(double x_49669, Value l_49670, Value p_49660, Value g_49665, Value G17_49664) { 
return ({ const Value t100446 = l_49670; ({ const Value t100447[] = {Value(function(w7118, "", 2, {p_49660, Value(x_49669), g_49665, G17_49664}, 2))}; invoke(t100446, NM(21), SITE(65480), t100447, uint32_t(1)); }); });
}
// v 7341
Value w7183(const Call& c) { (void)c;     Value t_50056 = c[0]; 
return ({ const Value t101391 = get(t_50056, NM(2538), SITE(66452)); !t101391.none() ? t101391 : Value(20.0); });
}
// TEMPS 7395
Value w7198(const Call& c) { (void)c;     Value p_50106 = c[0]; Value v_50107 = c[1]; Value x_50108 = c[2]; Value y_50109 = c[3]; Value w_50110 = c[4]; Value col_50111 = c[5]; Value dim15_50112 = c[6]; Value t101441 = c[7]; if (t101441.undef()) t101441 = Value(2.5); Value gap3_50113 = t101441; 
(void)({ const Value t101442 = listed({listed({TX(5717), Value(((num(get(v_50107, NM(1506), SITE(66491))) - 40.0) / 90.0)), Value(less(get(v_50107, NM(1506), SITE(66492)), Value(116.0), 1))}), listed({TX(5718), Value(((num(get(v_50107, NM(2391), SITE(66493))) - 40.0) / 110.0)), Value(less(get(v_50107, NM(2391), SITE(66494)), Value(135.0), 1))}), listed({TX(238), get(v_50107, NM(467), SITE(66495)), Value(less(get(v_50107, NM(467), SITE(66496)), Value(0.1), 0))})}); ({ const Value t101443[] = {Value(function(w7199, "", 2, {p_50106, x_50108, y_50109, gap3_50113, dim15_50112, w_50110, col_50111}, 2))}; invoke(t101442, NM(21), SITE(66497), t101443, uint32_t(1)); }); });
return undefined;
}
// face5 7996
Value w7272(const Call& c) { (void)c;   const Value x_50367 = c.fn->held_()[0]; const Value X_50387 = c.fn->held_()[1]; const Value Y_50388 = c.fn->held_()[2]; const Value r_50389 = c.fn->held_()[3]; const Value ink2_50376 = c.fn->held_()[4]; const Value F6_50392 = c.fn->held_()[5]; const Value tone3_50368 = c.fn->held_()[6]; const Value glow4_50369 = c.fn->held_()[7];  Value a2_50394 = c[0]; Value b_50395 = c[1]; 
Value g_50396 = ({ const Value t102063 = x_50367; ({ const Value t102064[] = {X_50387, Value((num(Y_50388) - (num(r_50389) * 0.3))), Value((num(r_50389) * 0.1)), X_50387, Y_50388, r_50389}; invoke(t102063, NM(44), SITE(67095), t102064, uint32_t(6)); }); });
(void)({ const Value t102065 = g_50396; ({ const Value t102066[] = {Value(0.0), f7271(a2_50394, ({ Value t102068; t102068 = ({ const Value t102069 = F6_50392; if (t102069.none()) goto L102067; element(t102069, 0.0); }); L102067: t102068; }), undefined, tone3_50368, glow4_50369)}; invoke(t102065, NM(45), SITE(67096), t102066, uint32_t(2)); }); });
(void)({ const Value t102070 = g_50396; ({ const Value t102071[] = {Value(1.0), f7271(b_50395, ({ Value t102073; t102073 = ({ const Value t102074 = F6_50392; if (t102074.none()) goto L102072; element(t102074, 1.0); }); L102072: t102073; }), undefined, tone3_50368, glow4_50369)}; invoke(t102070, NM(45), SITE(67097), t102071, uint32_t(2)); }); });
return g_50396;
}
// tints 8100
Value w7278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t102126 = get(self, NM(191), SITE(67135)); ({ const Value t102127[] = {Value(function(w7279, "", 1, {}, 2))}; invoke(t102126, NM(16), SITE(67136), t102127, uint32_t(1)); }); });
}
// keep4 8465
Value f7318(Value k_50674, Value f3_50675) { 
Value o_50676 = ({ const Value t102769 = element(global(NM(2351), SITE(67773)), k_50674); ({ const Value t102770[] = {global(NM(2351), SITE(67774))}; invoke(t102769, NM(1862), SITE(67775), t102770, uint32_t(1)); }); });
(void)({ Value t102772 = global(NM(2351), SITE(67776)); ({ const Value t102771 = Value(function(w7319, "", 0, {o_50676, f3_50675}, 2)); put(t102772, k_50674, t102771); t102771; }); });
return undefined;
}
// span 8734
Value w7359(const Call& c) { (void)c;     Value map_50764 = c[0]; Value from3_50765 = c[1]; Value to_50766 = c[2]; Value size2_50767 = c[3]; Value f3_50768 = c[4]; 
double n3_50769 = 0.0; Value a2_50770 = Value(0.0);
{ double k_50771 = std::floor((num(from3_50765) / num(size2_50767)));
for (; ({ double t103125 = k_50771; (t103125 < std::floor((num(to_50766) / num(size2_50767)))); }); (k_50771 = (k_50771 + 1.0))) {
{
(n3_50769 = (n3_50769 + 1.0));
Value q2_50772 = ({ const Value t103126 = map_50764; ({ const Value t103127[] = {Value(k_50771)}; invoke(t103126, NM(196), SITE(68118), t103127, uint32_t(1)); }); });
if (truthy(q2_50772)) {
(void)(a2_50770 = ({ Value t103129 = a2_50770; add(t103129, (truthy(f3_50768) ? ({ const Value t103128[] = {q2_50772}; call(f3_50768, undefined, t103128, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_50769) ? ({ Value t103130 = a2_50770; (num(t103130) / n3_50769); }) : 1.0));
}
// streak 9058
Value w7402(const Call& c) { Globals& G = *now_; (void)c;     Value q2_50924 = c[0]; Value l_50925 = c[1]; Value e_50926 = c[2]; Value n3_50927 = c[3]; 
return (less(l_50925, n3_50927, 0) ? add(Value(({ double t103428 = G.OURS_264; (t103428 + ({ double t103427 = G.LANE_263; (t103427 * Jmin(num(l_50925), (num(get(q2_50924, NM(145), SITE(68306))) - 1.0))); })); })), e_50926) : add(({ Value t103432 = ({ const Value t103429[] = {q2_50924}; call(G.base_270, undefined, t103429, uint32_t(1)); }); add(t103432, Value(({ double t103431 = G.LANE_263; (t103431 * ({ double t103430 = (num(l_50925) - num(n3_50927)); Jmin(t103430, Jmax(0.0, (num(get(q2_50924, NM(264), SITE(68307))) - 1.0))); })); }))); }), e_50926));
}
// lamp 9363
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51108 = c[0]; Value x_51109 = c[1]; Value y_51110 = c[2]; Value m3_51111 = c[3]; Value col_51112 = c[4]; Value t103856 = c[5]; if (t103856.undef()) t103856 = Value(1.0); Value a2_51113 = t103856; 
if (!truthy(get(self, NM(1493), SITE(68661)))) {
return undefined;
}
double l_51114 = Jmin(60.0, ((({ double t103857 = std::fabs(num(get(K_51108, NM(1438), SITE(68662)))); (t103857 * num(get(self, NM(1493), SITE(68663)))); }) * num(m3_51111)) * 0.45));
if ((l_51114 > 4.0)) {
for (Walk t103858(listed({Value((-1.0)), Value(1.0)})); t103858.next();) { Value d_51115 = t103858.now();
(void)({ const Value t103859 = self; ({ const Value t103860[] = {get(K_51108, NM(159), SITE(68664)), get(K_51108, NM(262), SITE(68665)), x_51109, y_51110, Value((num(d_51115) * l_51114)), col_51112, Value(({ double t103861 = (0.3 * num(a2_51113)); (t103861 * num(get(get(K_51108, NM(191), SITE(68666)), NM(223), SITE(68667)))); })), Value(1.8)}; invoke(t103859, NM(49), SITE(68668), t103860, uint32_t(8)); }); });
}
}
return undefined;
}
// kids 11364
Value w7538(const Call& c) { (void)c;     Value K_51621 = c[0]; Value i_51622 = c[1]; Value o_51623 = c[2]; 
return ({ Obj* t104578 = object(3); copyInto(t104578, ({ const Value t104579 = K_51621; ({ const Value t104580[] = {i_51622}; invoke(t104579, NM(378), SITE(69189), t104580, uint32_t(1)); }); })); t104578->put(NM(163), Value(0.7)); copyInto(t104578, o_51623); Value{t104578}; });
}
// moveTo 11632
Value w7547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_51658 = c[0]; Value y_51659 = c[1]; 
(void)({ const Value t104650[] = {x_51658, y_51659}; call(G.see_484, undefined, t104650, uint32_t(2)); });
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = true);
(void)(G.ax_488 = x_51658);
(void)(G.ay_489 = y_51659);
(void)({ const Value t104651 = get(G.P2_471, NM(186), SITE(69234)); ({ const Value t104652[] = {self, x_51658, y_51659}; invoke(t104651, NM(236), SITE(69235), t104652, uint32_t(3)); }); });
return undefined;
}
// resetTransform 11734
Value w7564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_487) {
(void)call(G.flush_498, undefined, nullptr, uint32_t(0));
}
(void)(G.has_486 = false);
(void)({ const Value t104701 = get(G.P2_471, NM(2719), SITE(69272)); ({ const Value t104702[] = {self}; invoke(t104701, NM(236), SITE(69273), t104702, uint32_t(1)); }); });
return undefined;
}
// make 11928
Value w7577(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51746 = c[0]; Value kind3_51747 = c[1]; Value name_51748 = c[2]; Value i_51749 = c[3]; Value t104761 = c[4]; if (t104761.undef()) t104761 = Value(0.0); Value t_51750 = t104761; 
Value w_51751 = get(self, NM(4), SITE(69330)); Value sd_51752 = get(w_51751, NM(136), SITE(69331)); Value k_51754 = element(G.KIND3_509, kind3_51747); Value RG_51755 = get(get(w_51751, NM(79), SITE(69332)), NM(418), SITE(69333)); Value half5_51756 = ({ const Value t104762[] = {f7578(2.0, sd_51752, i_51749, t_51750), get(k_51754, NM(370), SITE(69334))}; call(G.pick_512, undefined, t104762, uint32_t(2)); }); Value near13_51757 = ({ const Value t104763[] = {f7578(3.0, sd_51752, i_51749, t_51750), get(k_51754, NM(217), SITE(69335))}; call(G.pick_512, undefined, t104763, uint32_t(2)); }); Value b_51758 = made(SHAPE(1282), {s2_51746, kind3_51747, k_51754, half5_51756, near13_51757, (truthy(get(k_51754, NM(361), SITE(69338))) ? add(near13_51757, ({ const Value t104764[] = {f7578(4.0, sd_51752, i_51749, t_51750), get(k_51754, NM(325), SITE(69336))}; call(G.pick_512, undefined, t104764, uint32_t(2)); })) : Value((num(near13_51757) * num(({ const Value t104765[] = {f7578(4.0, sd_51752, i_51749, t_51750), get(k_51754, NM(362), SITE(69337))}; call(G.pick_512, undefined, t104765, uint32_t(2)); }))))), add(Value((num(i_51749) * 7.0)), t_51750), name_51748});
for (Walk t104766(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t104766.next();) { Value u_51760 = t104766.now();
{
Value R4_51761 = ({ const Value t104767 = w_51751; ({ const Value t104768[] = {add(s2_51746, Value((num(u_51760) * num(half5_51756))))}; invoke(t104767, NM(426), SITE(69339), t104768, uint32_t(1)); }); });
for (Walk t104769(listed({element(R4_51761, 0.0), element(R4_51761, 1.0)})); t104769.next();) { Value q2_51762 = t104769.now();
if (truthy(({ const bool t104773 = !equal(q2_51762, name_51748); !t104773 ? Value(t104773) : ({ const Value t104772 = ({ const Value t104771 = ({ const Value t104770 = get(element(RG_51755, q2_51762), NM(487), SITE(69340)); truthy(t104770) ? t104770 : get(element(RG_51755, q2_51762), NM(447), SITE(69341)); }); truthy(t104771) ? t104771 : get(element(RG_51755, q2_51762), NM(129), SITE(69342)); }); truthy(t104772) ? t104772 : get(element(RG_51755, q2_51762), NM(158), SITE(69343)); }); }))) {
return null;
}
}
}
}
for (Walk t104774(({ const Value t104775 = w_51751; ({ const Value t104776[] = {Value(((num(s2_51746) - (num(half5_51756) * 1.2)) - 300.0)), add(add(s2_51746, Value((num(half5_51756) * 1.2))), Value(300.0))}; invoke(t104775, NM(75), SITE(69344), t104776, uint32_t(2)); }); })); t104774.next();) { Value o_51763 = t104774.now();
{
Value a2_51764 = get(o_51763, NM(78), SITE(69345)); Value e_51765 = ({ const Value t104777 = get(o_51763, NM(76), SITE(69346)); !t104777.none() ? t104777 : get(o_51763, NM(78), SITE(69347)); });
if (equal(get(o_51763, NM(57), SITE(69348)), TX(204))) {
{
if (((equal(get(o_51763, NM(115), SITE(69349)), TX(213)) && !equal(kind3_51747, TX(2240))) || ((({ Value t104778 = get(o_51763, NM(138), SITE(69350)); less(t104778, Value((num(near13_51757) * 0.62)), 1); }) && ({ Value t104779 = get(o_51763, NM(138), SITE(69351)); less(t104779, Value((num(get(b_51758, NM(362), SITE(69352))) * 1.12)), 0); })) && ({ double t104780 = std::fabs((num(a2_51764) - num(s2_51746))); less(Value(t104780), add(half5_51756, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_51763, NM(57), SITE(69353)), TX(65)) || equal(get(o_51763, NM(57), SITE(69354)), TX(48))) || equal(get(o_51763, NM(57), SITE(69355)), TX(41))) || equal(get(o_51763, NM(57), SITE(69356)), TX(42))) || equal(get(o_51763, NM(57), SITE(69357)), TX(61))) || equal(get(o_51763, NM(57), SITE(69358)), TX(49))) && less(e_51765, Value(((num(s2_51746) - num(half5_51756)) - 60.0)), 1)) && less(a2_51764, add(add(s2_51746, half5_51756), Value(60.0)), 0)) && !(less(near13_51757, Value(2000.0), 1) && !equal(get(o_51763, NM(57), SITE(69359)), TX(61))))) {
return null;
}
}
}
}
{ double q2_51766 = 0.0;
for (; (q2_51766 < 4.0); (q2_51766 = (q2_51766 + 1.0)), (void)({ const Value t104781 = b_51758; const Value t104783 = get(t104781, NM(370), SITE(69360)); const double t104784 = (num(t104783) * 0.7); set(t104781, NM(370), Value(t104784), SITE(69361)); t104784; })) {
if (truthy(({ const Value t104786 = self; ({ const Value t104787[] = {b_51758, ({ const Value t104788[] = {f7578(5.0, sd_51752, i_51749, t_51750), get(k_51754, NM(478), SITE(69362))}; call(G.pick_512, undefined, t104788, uint32_t(2)); })}; invoke(t104786, NM(448), SITE(69363), t104787, uint32_t(2)); }); }))) {
return b_51758;
}
} }
return null;
}
// lo 12671
Value f7641(double X_52167, Value PY_52128, Value land2_52126, Value n3_52114, Value f3_52134, double dx2_52160, double z2_52155) { 
return ({ const Value t105867[] = {({ Value t105871 = get(({ Value t105868 = get(land2_52126, NM(655), SITE(70138)); element(t105868, add(n3_52114, Value(1.0))); }), NM(202), SITE(70139)); element(t105871, ({ const Value t105869 = land2_52126; ({ const Value t105870[] = {add(n3_52114, Value(1.0)), f3_52134, Value(Jround((X_52167 / dx2_52160)))}; invoke(t105869, NM(1414), SITE(70140), t105870, uint32_t(3)); }); })); }), Value(z2_52155)}; call(PY_52128, undefined, t105867, uint32_t(2)); });
}
// function 12684
Value w7645(const Call& c) { (void)c;   const Value c2_52123 = c.fn->held_()[0];   
return ({ const Value t105879 = c2_52123; invoke(t105879, NM(181), SITE(70143), nullptr, uint32_t(0)); });
}
// function 13487
Value w7706(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_52494 = c.fn->held_()[0];  Value K_52495 = c[0]; Value n3_52496 = c[1]; Value z_52497 = c[2]; Value i0_52498 = c[3]; Value N8_52499 = c[4]; Value x02_52500 = c[5]; Value dx_52501 = c[6]; Value SP_52502 = c[7]; Value Y_52503 = c[8]; 
(void)({ const Value t106621[] = {K_52495, n3_52496, z_52497, i0_52498, N8_52499, x02_52500, dx_52501, SP_52502, Y_52503}; call(first3_52494, undefined, t106621, uint32_t(9)); });
Value A3_52504 = ({ Value t106622 = get(K_52495, NM(399), SITE(70569)); element(t106622, get(K_52495, NM(400), SITE(70570))); }); Value B13_52505 = ({ Value t106623 = get(K_52495, NM(399), SITE(70571)); element(t106623, get(K_52495, NM(402), SITE(70572))); });
if (!truthy(({ const Value t106626 = ({ const Value t106625 = ({ const Value t106624 = get(A3_52504, NM(2726), SITE(70573)); truthy(t106624) ? t106624 : get(B13_52505, NM(2726), SITE(70574)); }); truthy(t106625) ? t106625 : get(A3_52504, NM(2727), SITE(70575)); }); truthy(t106626) ? t106626 : get(B13_52505, NM(2727), SITE(70576)); }))) {
return undefined;
}
Value q2_52506 = Value(function(w7707, "q2", 1, {}, 2));
if (truthy(({ const Value t106627 = get(A3_52504, NM(2727), SITE(70577)); truthy(t106627) ? t106627 : get(B13_52505, NM(2727), SITE(70578)); }))) {
{
if ((equal(z_52497, Value(480.0)) || equal(z_52497, Value(260.0)))) {
(void)f173(K_52495, made(SHAPE(1291), {Value((equal(z_52497, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w7708, "sure", 1, {K_52495, z_52497}, 2)), add(Value(90.0), z_52497), Value(112.0), Value(true), Value(function(w7709, "has", 1, {}, 2)), G.blocks_588}));
}
if ((!truthy(get(A3_52504, NM(2726), SITE(70579))) && !truthy(get(B13_52505, NM(2726), SITE(70580))))) {
return undefined;
}
}
}
if ((equal(z_52497, Value(900.0)) || equal(z_52497, Value(480.0)))) {
(void)f173(K_52495, made(SHAPE(1291), {Value((equal(z_52497, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w7710, "sure", 1, {K_52495, z_52497}, 2)), add(Value(90.0), z_52497), Value(112.0), Value(true), q2_52506, G.blocks_588}));
}
if (equal(z_52497, Value(150.0))) {
(void)f173(K_52495, made(SHAPE(453), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_52506, G.oldfront_587}));
}
if (equal(z_52497, Value(53.0))) {
(void)f173(K_52495, made(SHAPE(1292), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_52506, G.promenade_589}));
}
return undefined;
}
// h 13908
Value w7741(const Call& c) { (void)c;     Value o_52749 = c[0]; 
return Value((4.0 + ((16.8 - num(o_52749)) * 0.05)));
}
// h 13963
Value w7750(const Call& c) { (void)c;     Value o_52769 = c[0]; 
return Value((4.1 + ((16.6 - num(o_52769)) * 0.087)));
}
// function 14015
Value w7782(const Call& c) { Globals& G = *now_; (void)c;     Value x_52809 = c[0]; 
return ({ Value t107425 = get(G.PLANE_642, NM(913), SITE(71109)); add(t107425, ({ const Value t107423 = G.PLANE_642; ({ const Value t107424[] = {x_52809}; invoke(t107423, NM(1041), SITE(71110), t107424, uint32_t(1)); }); })); });
}
// q2 14837
Value f7869(Value l_53257, Value f3_53258, Value c2_53242, Value X_53246, Value m3_53245, Value y_53247) { 
(void)({ const Value t108668 = c2_53242; invoke(t108668, NM(179), SITE(71898), nullptr, uint32_t(0)); });
(void)({ const Value t108669 = l_53257; ({ const Value t108670[] = {Value(function(w7870, "", 2, {c2_53242, X_53246, m3_53245, y_53247}, 2))}; invoke(t108669, NM(21), SITE(71899), t108670, uint32_t(1)); }); });
(void)({ const Value t108671 = c2_53242; invoke(t108671, NM(184), SITE(71900), nullptr, uint32_t(0)); });
(void)({ const Value t108672 = f3_53258; set(c2_53242, NM(27), t108672, SITE(71901)); t108672; });
(void)({ const Value t108673 = c2_53242; invoke(t108673, NM(181), SITE(71902), nullptr, uint32_t(0)); });
(void)({ const Value t108674 = c2_53242; invoke(t108674, NM(183), SITE(71903), nullptr, uint32_t(0)); });
return undefined;
}
// out 19101
Value w8164(const Call& c) { (void)c;     Value K_55199 = c[0]; 
return Value((less(get(get(K_55199, NM(191), SITE(75538)), NM(377), SITE(75539)), Value((-4.0)), 1) && less(get(get(K_55199, NM(150), SITE(75540)), NM(133), SITE(75541)), Value(0.3), 0)));
}
// PANES 21968
Value w8338(const Call& c) { (void)c;     Value a2_55999 = c[0]; Value b_56000 = c[1]; Value n3_56001 = c[2]; 
return ({ const Value t115977 = ({ const Value t115975 = global(NM(174), SITE(76538)); ({ const Value t115976[] = {made(SHAPE(12), {add(n3_56001, Value(1.0))}), Value(function(w8339, "", 2, {a2_55999, b_56000, n3_56001}, 2))}; invoke(t115975, NM(130), SITE(76539), t115976, uint32_t(2)); }); }); ({ const Value t115978[] = {TX(2)}; invoke(t115977, NM(17), SITE(76540), t115978, uint32_t(1)); }); });
}
// function 22015
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     const Value t115988 = listOf(c[0]); Value p_56006 = element(t115988, 0.0); Value col_56007 = element(t115988, 1.0); Value back5_56008 = element(t115988, 2.0); 
return listed({({ const Value t115989[] = {p_56006}; call(G.P3_904, undefined, t115989, uint32_t(1)); }), col_56007, back5_56008});
}
// useHorns 22650
Value w8360(const Call& c) { Globals& G = *now_; (void)c;     Value map_56067 = c[0]; 
return ({ const Value t116108 = global(NM(51), SITE(76608)); ({ const Value t116109[] = {G.number_931, map_56067}; invoke(t116108, NM(453), SITE(76609), t116109, uint32_t(2)); }); });
}
// warm4 22952
Value w8388(const Call& c) { (void)c;     Value n3_56166 = c[0]; 
return Value(!truthy(get(n3_56166, NM(357), SITE(76948))));
}
// every 23631
Value w8452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56420 = c[0]; Value t117130 = c[1]; if (t117130.undef()) t117130 = Value(1.0); Value k_56421 = t117130; 
Value share8_56422 = ({ const Value t117131[] = {({ const Value t117132 = get(st4_56420, NM(61), SITE(77675)); !t117132.none() ? t117132 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_255, undefined, t117131, uint32_t(3)); }); double m3_56423 = (((60.0 * num(({ Value t117135 = G.EVERY2_993; element(t117135, ({ const Value t117133[] = {Value(Jround(num(({ const Value t117134 = get(st4_56420, NM(448), SITE(77676)); !t117134.none() ? t117134 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_255, undefined, t117133, uint32_t(3)); })); }))) * num(k_56421)) / num(share8_56422));
return Value((m3_56423 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t117136 = self; invoke(t117136, NM(1305), SITE(77677), nullptr, uint32_t(0)); }))))))))));
}
// function 24469
Value w8527(const Call& c) { (void)c;   const Value o_56850 = c.fn->held_()[0]; const Value back5_56854 = c.fn->held_()[1];  Value e_56855 = c[0]; 
double d_56856 = ({ double t118146 = ({ Value t118144 = get(e_56855, NM(78), SITE(78743)); (num(t118144) - num(get(o_56850, NM(78), SITE(78744)))); }); (t118146 - (num(({ Value t118145 = get(e_56855, NM(59), SITE(78745)); add(t118145, get(o_56850, NM(59), SITE(78746))); })) / 2.0)); });
return Value((((less(get(e_56855, NM(144), SITE(78747)), Value(0.0), 0) && !truthy(get(e_56855, NM(552), SITE(78748)))) && (d_56856 > ({ double t118147 = (-num(get(o_56850, NM(59), SITE(78749)))); (t118147 - num(get(e_56855, NM(59), SITE(78750)))); }))) && (d_56856 < (num(({ Value t118148 = get(o_56850, NM(187), SITE(78751)); add(t118148, Value(Jmax(num(get(e_56855, NM(187), SITE(78752))), 9.0))); })) * num(back5_56854)))));
}
// between 24896
Value w8574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57096 = c[0]; Value rel_57097 = c[1]; Value g_57098 = c[2]; 
Value T5_57099 = get(self, NM(561), SITE(79305)); double at15_57100 = Jmax((-0.82), num(({ const Value t118716 = T5_57099; ({ const Value t118717[] = {o_57096}; invoke(t118716, NM(445), SITE(79306), t118717, uint32_t(1)); }); }))); Value E2_57101 = ({ const Value t118718 = get(self, NM(645), SITE(79307)); ({ const Value t118719[] = {o_57096, Value(1.0)}; invoke(t118718, NM(1338), SITE(79308), t118719, uint32_t(2)); }); }); double z_57102 = ({ double t118720 = G.OURS_264; (t118720 + (G.LANE_263 * at15_57100)); }); double far7_57103 = Jmin((num(add(get(E2_57101, NM(668), SITE(79309)), Value(0.2))) - 0.95), (z_57102 + 6.0)); Value gap3_57104 = made(SHAPE(1405), {o_57096, get(self, NM(548), SITE(79310)), ({ Value t118725 = get(self, NM(548), SITE(79311)); add(t118725, ({ const Value t118721[] = {Value(({ double t118724 = ({ double t118723 = ({ double t118722 = (less(get(get(T5_57099, NM(495), SITE(79312)), NM(145), SITE(79313)), Value(1.5), 0) ? ((z_57102 + far7_57103) / 2.0) : (z_57102 + 2.4)); (t118722 - G.OURS_264); }); (t118723 / G.LANE_263); }); (t118724 - num(get(self, NM(548), SITE(79314)))); })), Value(0.0), Value(0.6)}; call(G.clamp4_255, undefined, t118721, uint32_t(3)); })); }), add(({ Value t118727 = get(T5_57099, NM(153), SITE(79315)); add(t118727, Value((num(add(({ Value t118726 = add(g_57098, get(o_57096, NM(59), SITE(79316))); add(t118726, get(T5_57099, NM(59), SITE(79317))); }), Value(4.0))) / Jmax(3.0, num(rel_57097))))); }), Value(0.3))});
(void)({ const Value t118728 = gap3_57104; set(self, NM(329), t118728, SITE(79318)); t118728; });
(void)({ const double t118729 = at15_57100; set(o_57096, NM(2801), Value(t118729), SITE(79319)); t118729; });
(void)({ const Value t118730 = get(T5_57099, NM(873), SITE(79320)); ({ const Value t118731[] = {o_57096, Value(at15_57100), Value(({ Value t118732 = get(gap3_57104, NM(907), SITE(79321)); (num(t118732) - num(get(T5_57099, NM(153), SITE(79322)))); })), Value(true)}; invoke(t118730, NM(2070), SITE(79323), t118731, uint32_t(4)); }); });
(void)({ const double t118733 = 0.0; set(o_57096, NM(1997), Value(t118733), SITE(79324)); t118733; });
({ const Value t118734 = get(self, NM(1888), SITE(79325)); const Value t118736 = get(t118734, NM(329), SITE(79326)); const double t118737 = (num(t118736) + 1.0); set(t118734, NM(329), Value(t118737), SITE(79327)); t118737; });
(void)({ const double t118738 = 1.0; set(self, NM(2290), Value(t118738), SITE(79328)); t118738; });
(void)({ const Value t118739 = TX(1532); set(self, NM(1307), t118739, SITE(79329)); t118739; });
(void)({ const Value t118740 = self; ({ const Value t118741[] = {o_57096, Value(G.LONG2_941), TX(6817), Value(0.05)}; invoke(t118740, NM(2188), SITE(79330), t118741, uint32_t(4)); }); });
if (less(get(get(T5_57099, NM(495), SITE(79331)), NM(145), SITE(79332)), Value(1.5), 0)) {
{
for (Walk t118742(get(T5_57099, NM(203), SITE(79333))); t118742.next();) { Value e_57105 = t118742.now();
if ((((less(get(e_57105, NM(144), SITE(79334)), Value(0.0), 0) && !truthy(get(e_57105, NM(552), SITE(79335)))) && ({ Value t118743 = get(e_57105, NM(78), SITE(79336)); less(t118743, Value((num(get(T5_57099, NM(78), SITE(79337))) - 10.0)), 1); })) && ({ double t118748 = ({ Value t118744 = get(e_57105, NM(78), SITE(79338)); (num(t118744) - num(get(T5_57099, NM(78), SITE(79339)))); }); (t118748 < ({ Value t118747 = ({ Value t118745 = get(T5_57099, NM(187), SITE(79340)); add(t118745, get(e_57105, NM(187), SITE(79341))); }); (num(t118747) * (({ Value t118746 = get(gap3_57104, NM(907), SITE(79342)); (num(t118746) - num(get(T5_57099, NM(153), SITE(79343)))); }) + 0.5)); })); }))) {
(void)({ const Value t118749 = get(T5_57099, NM(873), SITE(79344)); ({ const Value t118750[] = {e_57105, Value((-0.32)), Value((({ Value t118751 = get(gap3_57104, NM(907), SITE(79345)); (num(t118751) - num(get(T5_57099, NM(153), SITE(79346)))); }) + 0.3)), Value(true)}; invoke(t118749, NM(2070), SITE(79347), t118750, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// guard 24946
Value w8576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57117 = c[0]; Value me_57118 = c[1]; 
Value T5_57119 = get(self, NM(561), SITE(79399)); Value S37_57120 = get(self, NM(645), SITE(79400));
if (({ Value t118800 = get(o_57117, NM(1670), SITE(79401)); less(t118800, get(T5_57119, NM(153), SITE(79402)), 1); })) {
return undefined;
}
Value h4_57121 = ({ const Value t118801[] = {o_57117}; call(G.halfOf_1016, undefined, t118801, uint32_t(1)); }); Value a2_57122 = ({ const Value t118802 = get(T5_57119, NM(4), SITE(79403)); ({ const Value t118803[] = {get(o_57117, NM(78), SITE(79404)), ({ const Value t118804 = get(o_57117, NM(533), SITE(79405)); !t118804.none() ? t118804 : get(o_57117, NM(54), SITE(79406)); }), get(o_57117, NM(144), SITE(79407))}; invoke(t118802, NM(138), SITE(79408), t118803, uint32_t(3)); }); }); Value z_57123 = ({ const Value t118805 = S37_57120; ({ const Value t118806[] = {o_57117}; invoke(t118805, NM(138), SITE(79409), t118806, uint32_t(1)); }); }); Value e_57124 = element(({ const Value t118811 = ({ const Value t118809 = ({ const Value t118807 = S37_57120; ({ const Value t118808[] = {o_57117, Value(1.7)}; invoke(t118807, NM(1020), SITE(79410), t118808, uint32_t(2)); }); }); ({ const Value t118810[] = {Value(function(w8577, "", 1, {o_57117, a2_57122, z_57123, h4_57121}, 2))}; invoke(t118809, NM(53), SITE(79411), t118810, uint32_t(1)); }); }); ({ const Value t118812[] = {Value(function(w8578, "", 2, {}, 2))}; invoke(t118811, NM(68), SITE(79412), t118812, uint32_t(1)); }); }), 0.0);
if (!truthy(e_57124)) {
return undefined;
}
if (({ Value t118813 = get(get(e_57124, NM(595), SITE(79413)), NM(2801), SITE(79414)); !equal(t118813, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t118817 = (({ double t118816 = std::fabs(({ Value t118814 = get(o_57117, NM(78), SITE(79416)); (num(t118814) - num(get(T5_57119, NM(78), SITE(79417)))); })); (t118816 < ((num(({ Value t118815 = get(o_57117, NM(59), SITE(79418)); add(t118815, get(T5_57119, NM(59), SITE(79419))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_57119, NM(153), SITE(79415)), Value(0.4))); set(o_57117, NM(2802), t118817, SITE(79420)); t118817; });
return undefined;
}
}
(void)({ const Value t118818 = add(get(T5_57119, NM(153), SITE(79421)), Value(0.2)); set(o_57117, NM(1670), t118818, SITE(79422)); t118818; });
Value B13_57125 = ({ const Value t118824 = ({ const Value t118819 = self; ({ const Value t118820[] = {o_57117}; invoke(t118819, NM(609), SITE(79423), t118820, uint32_t(1)); }); }); truthy(t118824) ? t118824 : ({ Obj* t118821 = object(3); copyInto(t118821, ({ const Value t118822 = self; ({ const Value t118823[] = {Value(0.0), Value(0.1), o_57117}; invoke(t118822, NM(1206), SITE(79424), t118823, uint32_t(3)); }); })); t118821->put(NM(1176), Value(0.0)); t118821->put(NM(76), Value(9.0)); Value{t118821}; }); }); Value r_57126 = ({ const Value t118825 = self; ({ const Value t118826[] = {o_57117, get(B13_57125, NM(1176), SITE(79425)), B13_57125, Value(2.5)}; invoke(t118825, NM(110), SITE(79426), t118826, uint32_t(4)); }); });
if (truthy(({ const Value t118827 = r_57126; !truthy(t118827) ? t118827 : Value(!less(get(r_57126, NM(894), SITE(79427)), Value(0.0), 1)); }))) {
{
(void)({ const Value t118828 = self; ({ const Value t118829[] = {o_57117, r_57126, get(e_57124, NM(1176), SITE(79428)), (truthy(get(r_57126, NM(892), SITE(79429))) ? TX(6820) : TX(1054))}; invoke(t118828, NM(2845), SITE(79430), t118829, uint32_t(4)); }); });
return undefined;
}
}
Value q2_57127 = get(e_57124, NM(595), SITE(79431)); Value m3_57128 = made(SHAPE(1403), {Value((Jmin(num(a2_57122), num(z_57123)) - num(h4_57121))), add(Value(Jmax(num(a2_57122), num(z_57123))), h4_57121), get(e_57124, NM(1177), SITE(79432))}); Value f3_57129 = ({ const Value t118834 = ({ const Value t118830 = S37_57120; ({ const Value t118831[] = {q2_57127, get(e_57124, NM(1176), SITE(79433)), m3_57128, add(get(e_57124, NM(1177), SITE(79434)), Value(1.5))}; invoke(t118830, NM(380), SITE(79435), t118831, uint32_t(4)); }); }); truthy(t118834) ? t118834 : ({ const Value t118832 = S37_57120; ({ const Value t118833[] = {q2_57127, get(e_57124, NM(1176), SITE(79436)), m3_57128, add(get(e_57124, NM(1177), SITE(79437)), Value(1.5))}; invoke(t118832, NM(60), SITE(79438), t118833, uint32_t(4)); }); }); });
if (truthy(f3_57129)) {
{
(void)({ const Value t118835 = self; ({ const Value t118836[] = {q2_57127, f3_57129, get(e_57124, NM(1176), SITE(79439)), (truthy(get(f3_57129, NM(892), SITE(79440))) ? TX(6820) : TX(6821)), Value(G.LONG2_941)}; invoke(t118835, NM(2845), SITE(79441), t118836, uint32_t(5)); }); });
(void)({ const Value t118837 = get(T5_57119, NM(873), SITE(79442)); ({ const Value t118838[] = {q2_57127, get(q2_57127, NM(2801), SITE(79443)), add(get(e_57124, NM(1177), SITE(79444)), Value(0.2)), Value(true)}; invoke(t118837, NM(2070), SITE(79445), t118838, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t118839 = 0.5; set(q2_57127, NM(1997), Value(t118839), SITE(79446)); t118839; });
(void)({ const Value t118843 = (({ double t118842 = std::fabs(({ Value t118840 = get(o_57117, NM(78), SITE(79448)); (num(t118840) - num(get(T5_57119, NM(78), SITE(79449)))); })); (t118842 < ((num(({ Value t118841 = get(o_57117, NM(59), SITE(79450)); add(t118841, get(T5_57119, NM(59), SITE(79451))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T5_57119, NM(153), SITE(79447)), Value(0.4))); set(o_57117, NM(2802), t118843, SITE(79452)); t118843; });
}
}
return undefined;
}
// function 25685
Value w8639(const Call& c) { (void)c;   const Value o_57473 = c.fn->held_()[0]; const Value secs2_57474 = c.fn->held_()[1]; const Value E2_57475 = c.fn->held_()[2];  Value x_57476 = c[0]; 
return Value((((less(get(x_57476, NM(144), SITE(80615)), Value(0.0), 0) && !truthy(get(x_57476, NM(552), SITE(80616)))) && ({ Value t119965 = get(x_57476, NM(78), SITE(80617)); less(t119965, Value((num(get(o_57473, NM(78), SITE(80618))) - 6.0)), 1); })) && less(Value(({ double t119969 = ({ Value t119966 = get(x_57476, NM(78), SITE(80619)); (num(t119966) - (num(get(x_57476, NM(59), SITE(80620))) / 2.0)); }); (t119969 - ((less(get(x_57476, NM(187), SITE(80623)), Value(0.5), 1) ? ({ Value t119968 = get(x_57476, NM(187), SITE(80621)); Jmax(num(t119968), num(({ const Value t119967 = get(x_57476, NM(2383), SITE(80622)); truthy(t119967) ? t119967 : Value(0.0); }))); }) : 0.0) * num(secs2_57474))); })), E2_57475, 0)));
}
// yields 25688
Value w8640(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57477 = c[0]; Value a2_57478 = c[1]; Value dt_57479 = c[2]; 
bool w_57480 = false;
for (Walk t119970(get(self, NM(2867), SITE(80624))); t119970.next();) { Value x_57481 = t119970.now();
{
if (({ Value t119971 = get(o_57477, NM(78), SITE(80625)); less(t119971, add(get(x_57481, NM(78), SITE(80626)), Value(2.0)), 0); })) {
continue;
}
Value E2_57482 = (truthy(get(x_57481, NM(1197), SITE(80634))) ? ({ Value t119973 = add(({ Value t119972 = get(x_57481, NM(78), SITE(80627)); add(t119972, Value((num(get(x_57481, NM(59), SITE(80628))) / 2.0))); }), Value(8.0)); add(t119973, Value((2.0 * num(get(x_57481, NM(187), SITE(80629)))))); }) : Value((({ double t119978 = ({ Value t119977 = ({ const Value t119974 = self; ({ const Value t119975[] = {x_57481}; invoke(t119974, NM(2866), SITE(80630), t119975, uint32_t(1)); }); }); Jmax(num(t119977), num(({ Value t119976 = get(x_57481, NM(78), SITE(80631)); add(t119976, get(x_57481, NM(187), SITE(80632))); }))); }); (t119978 + (num(get(x_57481, NM(59), SITE(80633))) / 2.0)); }) + 3.0))); double g_57483 = (({ Value t119979 = get(o_57477, NM(78), SITE(80635)); (num(t119979) - (num(get(o_57477, NM(59), SITE(80636))) / 2.0)); }) - num(E2_57482)); Value T5_57484 = (truthy(get(x_57481, NM(1197), SITE(80645))) ? Value(6.0) : ({ const Value t119980 = self; ({ const Value t119981[] = {x_57481, Value(({ double t119986 = ({ double t119982 = (-num(get(self, NM(59), SITE(80637)))); (t119982 - num(get(x_57481, NM(59), SITE(80638)))); }); Jmax(t119986, ({ double t119985 = ({ Value t119983 = get(self, NM(78), SITE(80639)); (num(t119983) - num(get(x_57481, NM(78), SITE(80640)))); }); (t119985 - (num(({ Value t119984 = get(x_57481, NM(59), SITE(80641)); add(t119984, get(self, NM(59), SITE(80642))); })) / 2.0)); })); })), ({ const Value t119987 = self; ({ const Value t119988[] = {x_57481}; invoke(t119987, NM(2306), SITE(80643), t119988, uint32_t(1)); }); })}; invoke(t119980, NM(2868), SITE(80644), t119981, uint32_t(3)); }); }));
if ((less(get(o_57477, NM(187), SITE(80646)), Value(0.5), 1) && ({ double t119989 = (g_57483 / num(get(o_57477, NM(187), SITE(80647)))); less(Value(t119989), add(T5_57484, Value(1.0)), 1); }))) {
continue;
}
double b_57485 = 2.2; double va_57486 = std::sqrt(((2.0 * b_57485) * Jmax(0.0, g_57483)));
if (less(Value(va_57486), add(get(o_57477, NM(187), SITE(80648)), Value(3.0)), 1)) {
continue;
}
(void)(w_57480 = true);
if (less(({ const Value t119990 = get(o_57477, NM(2869), SITE(80649)); truthy(t119990) ? t119990 : Value(0.0); }), Value(20.0), 0)) {
{
(void)(a2_57478 = Value(({ Value t119993 = a2_57478; Jmin(num(t119993), num(({ const Value t119991[] = {Value(({ double t119992 = (((g_57483 > 0.0) && less(get(o_57477, NM(187), SITE(80650)), Value(0.5), 1)) ? (-b_57485) : ((g_57483 > 0.0) ? 0.0 : (-7.0))); (t119992 + ((va_57486 - num(get(o_57477, NM(187), SITE(80651)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_255, undefined, t119991, uint32_t(3)); }))); })));
(void)({ const double t119994 = 0.0; set(o_57477, NM(2870), Value(t119994), SITE(80652)); t119994; });
}
}
}
}
if (!w_57480) {
(void)({ const double t119995 = 0.0; set(o_57477, NM(2869), Value(t119995), SITE(80653)); t119995; });
} else {
if (less(get(o_57477, NM(187), SITE(80654)), Value(0.5), 0)) {
(void)({ const Value t119997 = add(({ const Value t119996 = get(o_57477, NM(2869), SITE(80655)); truthy(t119996) ? t119996 : Value(0.0); }), dt_57479); set(o_57477, NM(2869), t119997, SITE(80656)); t119997; });
}
}
return a2_57478;
}
// function 26475
Value w8669(const Call& c) { (void)c;   const Value o_57754 = c.fn->held_()[0]; const Value s2_57756 = c.fn->held_()[1]; const Value me_57767 = c.fn->held_()[2];  Value x_57800 = c[0]; 
return Value(((((!equal(x_57800, o_57754) && less(get(x_57800, NM(144), SITE(82319)), Value(0.0), 1)) && !truthy(get(x_57800, NM(552), SITE(82320)))) && ({ Value t121308 = get(x_57800, NM(78), SITE(82321)); less(t121308, get(o_57754, NM(78), SITE(82322)), 1); })) && ({ double t121310 = ({ Value t121309 = get(x_57800, NM(78), SITE(82323)); (num(t121309) - (num(get(x_57800, NM(59), SITE(82324))) / 2.0)); }); less(Value(t121310), add(s2_57756, me_57767), 0); })));
}
// kneel 26981
Value w8709(const Call& c) { Globals& G = *now_; (void)c;     Value t_57915 = c[0]; 
return made(SHAPE(1432), {Value(0.5), Value(0.22), listed({Value((0.42 + (0.05 * num(({ const Value t121539[] = {Value((num(t_57915) * 6.0))}; call(G.sin2_1065, undefined, t121539, uint32_t(1)); }))))), Value(((-0.3) + (0.05 * num(({ const Value t121540[] = {Value((num(t_57915) * 6.0))}; call(G.cos2_1066, undefined, t121540, uint32_t(1)); })))))}), listed({Value(0.36), Value((-0.34))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.3)});
}
// head 27067
Value w8755(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(646), {listed({Value(0.08), Value(0.36)}), G.E_1079, Value(0.0)});
}
// monkey 30741
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value c2_58240 = c[0]; Value x_58241 = c[1]; Value y_58242 = c[2]; Value m3_58243 = c[3]; Value o_58244 = c[4]; 
return f776(c2_58240, x_58241, y_58242, m3_58243, o_58244, get(G.KINDS3_1157, NM(2889), SITE(82672)), 0.0);
}
// into 31524
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value len2_58551 = c[0]; Value t122676 = c[1]; if (t122676.undef()) t122676 = Value(3.0); Value shift_58552 = t122676; 
Value k_58553 = add(add(Value(Jround((num(len2_58551) * 5.0))), TX(231)), shift_58552);
Value n3_58554 = ({ const Value t122677 = G.into__1241; ({ const Value t122678[] = {k_58553}; invoke(t122677, NM(196), SITE(83078), t122678, uint32_t(1)); }); });
if (({ Value t122679 = n3_58554; equal(t122679, ({ 0.0; undefined; })); })) {
{
(void)(n3_58554 = Value(99.0));
double w_58555 = (less(len2_58551, Value(5.4), 0) ? 1.8 : (less(len2_58551, Value(6.6), 0) ? 2.1 : 2.5)); Value T5_58556 = listed({made(SHAPE(1471), {({ const Value t122680[] = {Value(0.0), get(G.STOP_811, NM(892), SITE(83079)), Value(4.6), Value(1.9)}; call(G.box3_1233, undefined, t122680, uint32_t(4)); })})});
{ double s2_58557 = (-4.0);
for (; (s2_58557 < 14.0); (void)(s2_58557 = (s2_58557 + 0.25))) {
{
Value rec_58558 = Value(array()); Value q2_58559 = ({ Value t122682 = made(SHAPE(1472), {Value(s2_58557), add(get(G.STOP_811, NM(892), SITE(83080)), shift_58552), Value(0.0), len2_58551, Value(0.0), Value(w_58555)}); Value t122683 = get(G.STOP_811, NM(892), SITE(83081)); f820(t122682, t122683, Value(0.0), T5_58556, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_58558, undefined); });
if (({ Value t122684 = get(q2_58559, NM(898), SITE(83082)); !equal(t122684, ({ 0.0; undefined; })); })) {
{
(void)(n3_58554 = Value(({ double t122685 = (num(get(rec_58558, NM(76), SITE(83083))) - 2.3); (t122685 - (num(len2_58551) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t122686 = G.into__1241; ({ const Value t122687[] = {k_58553, n3_58554}; invoke(t122686, NM(199), SITE(83084), t122687, uint32_t(2)); }); });
}
}
return n3_58554;
}
// function 31725
Value w8968(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_58653 = c[0]; 
return Value(!truthy(({ const Value t122891 = ({ const Value t122890 = get(self, NM(909), SITE(83289)); invoke(t122890, NM(299), SITE(83290), nullptr, uint32_t(0)); }); ({ const Value t122892[] = {Value(function(w8969, "", 1, {q2_58653}, 2))}; invoke(t122891, NM(56), SITE(83291), t122892, uint32_t(1)); }); })));
}
// sit 31795
static Sleeper g8972(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_58671 = c[0]; Value secs2_58672 = c[1]; 
Value S37_58673 = get(a2_58671, NM(645), SITE(83385)); Value p_58674 = get(self, NM(253), SITE(83386));
if (looseEqual(get(p_58674, NM(561), SITE(83387)), null)) {
co_return Value(false);
}
Value n3_58675 = ({ const Value t122998 = get(self, NM(999), SITE(83388)); ({ const Value t122999[] = {null}; invoke(t122998, NM(382), SITE(83389), t122999, uint32_t(1)); }); });
if (less(n3_58675, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t123000 = a2_58671; put(get(self, NM(999), SITE(83390)), n3_58675, t123000); t123000; });
(void)(co_await Each{({ const Value t123001 = a2_58671; ({ const Value t123002[] = {({ Value t123003 = get(p_58674, NM(561), SITE(83391)); add(t123003, Value((truthy(n3_58675) ? 0.62 : (-0.62)))); }), add(get(G.IN_1270, NM(386), SITE(83392)), Value(0.3)), made(SHAPE(1478), {Value(true)})}; invoke(t123001, NM(958), SITE(83393), t123002, uint32_t(3)); }); })});
(void)({ const double t123004 = (truthy(n3_58675) ? (-1.0) : 1.0); set(a2_58671, NM(144), Value(t123004), SITE(83394)); t123004; });
(void)({ const Value t123006 = ({ const Value t123005 = TX(969); set(a2_58671, NM(143), t123005, SITE(83395)); t123005; }); set(a2_58671, NM(486), t123006, SITE(83396)); t123006; });
Value T5_58676 = add(get(S37_58673, NM(152), SITE(83397)), secs2_58672);
while ((less(get(S37_58673, NM(152), SITE(83398)), T5_58676, 0) && !truthy(get(self, NM(2896), SITE(83399))))) {
{
Value two8_58677 = ({ const Value t123007 = get(self, NM(999), SITE(83400)); ({ const Value t123008[] = {global(NM(530), SITE(83401))}; invoke(t123007, NM(330), SITE(83402), t123008, uint32_t(1)); }); }); Value k_58678 = (truthy(({ const Value t123013 = two8_58677; !truthy(t123013) ? t123013 : ({ const Value t123011 = S37_58673; ({ const Value t123012[] = {Value(0.6)}; invoke(t123011, NM(253), SITE(83404), t123012, uint32_t(1)); }); }); })) ? TX(1114) : ({ const Value t123009 = S37_58673; ({ const Value t123010[] = {TX(1113), TX(1269), TX(969), TX(1113), TX(68), TX(786)}; invoke(t123009, NM(959), SITE(83403), t123010, uint32_t(6)); }); }));
if ((equal(k_58678, TX(68)) || equal(k_58678, TX(786)))) {
(void)(co_await Each{({ const Value t123014 = a2_58671; ({ const Value t123015[] = {TX(969), ({ const Value t123016 = S37_58673; ({ const Value t123017[] = {Value(5.0), Value(12.0)}; invoke(t123016, NM(145), SITE(83405), t123017, uint32_t(2)); }); }), made(SHAPE(119), {k_58678})}; invoke(t123014, NM(962), SITE(83406), t123015, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t123018 = a2_58671; ({ const Value t123019[] = {k_58678, ({ const Value t123020 = S37_58673; ({ const Value t123021[] = {Value(4.0), Value(11.0)}; invoke(t123020, NM(145), SITE(83407), t123021, uint32_t(2)); }); }), made(SHAPE(119), {(equal(k_58678, TX(1113)) ? TX(717) : (equal(k_58678, TX(1269)) ? TX(770) : ({ 0.0; undefined; })))})}; invoke(t123018, NM(962), SITE(83408), t123019, uint32_t(3)); }); })});
}
}
}
(void)({ const double t123022 = 0.0; set(a2_58671, NM(486), Value(t123022), SITE(83409)); t123022; });
(void)({ const Value t123023 = TX(70); set(a2_58671, NM(143), t123023, SITE(83410)); t123023; });
(void)({ const Value t123024 = null; put(get(self, NM(999), SITE(83411)), n3_58675, t123024); t123024; });
co_return Value(true);
}
Value w8972(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8972(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32219
Value w8988(const Call& c) { (void)c;   const Value x02_58725 = c.fn->held_()[0]; const Value x12_58726 = c.fn->held_()[1];  Value y_58728 = c[0]; 
return listed({listed({x02_58725, y_58728}), listed({x12_58726, y_58728})});
}
// function 32362
Value w9003(const Call& c) { (void)c;   const Value q2_58816 = c.fn->held_()[0]; const Value B13_58793 = c.fn->held_()[1]; const Value x_58815 = c.fn->held_()[2]; const double w_58809 = num(c.fn->held_()[3]); const Value P15_58795 = c.fn->held_()[4]; const double t_58810 = num(c.fn->held_()[5]); const Value n3_58817 = c.fn->held_()[6];  Value c2_58828 = c[0]; Value e_58829 = c[1]; 
double h4_58830 = (1.2 / num(lengthOf(q2_58816, SITE(83731)))); double y_58831 = (7.25 - (h4_58830 * num(add(e_58829, Value(1.0)))));
(void)f9001(0.0, 0.9, y_58831, (y_58831 + h4_58830), c2_58828, B13_58793, x_58815, w_58809, P15_58795, t_58810, n3_58817);
(void)f9001(0.9, 1.8, y_58831, (y_58831 + h4_58830), c2_58828, B13_58793, x_58815, w_58809, P15_58795, t_58810, n3_58817);
return undefined;
}
// function 32987
Value w9037(const Call& c) { (void)c;   const Value w_59017 = c.fn->held_()[0]; const Value th2_59016 = c.fn->held_()[1]; const Value q2_59018 = c.fn->held_()[2];  Value K_59019 = c[0]; Value i_59020 = c[1]; Value B13_59021 = c[2]; Value T5_59022 = c[3]; Value box10_59023 = c[4]; 
const Value t124114 = K_59019; needObject(t124114); Value css12_59024 = get(t124114, NM(262), SITE(83978)); Value L3_59025 = get(t124114, NM(191), SITE(83979)); Value c2_59026 = get(t124114, NM(159), SITE(83980)); Value F6_59027 = ({ const Value t124115[] = {Value(22.0)}; call(box10_59023, undefined, t124115, uint32_t(1)); }); double y_59028 = 4.75;
(void)({ const Value t124116 = c2_59026; invoke(t124116, NM(179), SITE(83981), nullptr, uint32_t(0)); });
(void)({ const Value t124117 = c2_59026; ({ const Value t124118[] = {({ const Value t124119 = B13_59021; ({ const Value t124120[] = {Value((-num(w_59017)))}; invoke(t124119, NM(113), SITE(83982), t124120, uint32_t(1)); }); }), ({ const Value t124121 = B13_59021; ({ const Value t124122[] = {Value(y_59028)}; invoke(t124121, NM(270), SITE(83983), t124122, uint32_t(1)); }); })}; invoke(t124117, NM(186), SITE(83984), t124118, uint32_t(2)); }); });
(void)({ const Value t124123 = c2_59026; ({ const Value t124124[] = {({ const Value t124125 = B13_59021; ({ const Value t124126[] = {w_59017}; invoke(t124125, NM(113), SITE(83985), t124126, uint32_t(1)); }); }), ({ const Value t124127 = B13_59021; ({ const Value t124128[] = {Value(y_59028)}; invoke(t124127, NM(270), SITE(83986), t124128, uint32_t(1)); }); })}; invoke(t124123, NM(185), SITE(83987), t124124, uint32_t(2)); }); });
(void)({ const Value t124129 = c2_59026; ({ const Value t124130[] = {({ const Value t124131 = F6_59027; ({ const Value t124132[] = {w_59017}; invoke(t124131, NM(113), SITE(83988), t124132, uint32_t(1)); }); }), ({ const Value t124133 = F6_59027; ({ const Value t124134[] = {Value(y_59028)}; invoke(t124133, NM(270), SITE(83989), t124134, uint32_t(1)); }); })}; invoke(t124129, NM(185), SITE(83990), t124130, uint32_t(2)); }); });
(void)({ const Value t124135 = c2_59026; ({ const Value t124136[] = {({ const Value t124137 = F6_59027; ({ const Value t124138[] = {Value((-num(w_59017)))}; invoke(t124137, NM(113), SITE(83991), t124138, uint32_t(1)); }); }), ({ const Value t124139 = F6_59027; ({ const Value t124140[] = {Value(y_59028)}; invoke(t124139, NM(270), SITE(83992), t124140, uint32_t(1)); }); })}; invoke(t124135, NM(185), SITE(83993), t124136, uint32_t(2)); }); });
(void)({ const Value t124141 = c2_59026; invoke(t124141, NM(184), SITE(83994), nullptr, uint32_t(0)); });
(void)({ const Value t124147 = ({ const Value t124142[] = {({ const Value t124143 = K_59019; ({ const Value t124144[] = {({ const Value t124145 = T5_59022; ({ const Value t124146[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t124145, NM(677), SITE(83995), t124146, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_59025, NM(223), SITE(83996)))))}; invoke(t124143, NM(263), SITE(83997), t124144, uint32_t(3)); }); })}; call(css12_59024, undefined, t124142, uint32_t(1)); }); set(c2_59026, NM(27), t124147, SITE(83998)); t124147; });
(void)({ const Value t124148 = c2_59026; invoke(t124148, NM(181), SITE(83999), nullptr, uint32_t(0)); });
(void)({ const Value t124149 = B13_59021; ({ const Value t124150[] = {Value((-num(w_59017))), Value(y_59028), Value((2.0 * num(w_59017))), th2_59016, ({ const Value t124151 = T5_59022; ({ const Value t124152[] = {q2_59018}; invoke(t124151, NM(677), SITE(84000), t124152, uint32_t(1)); }); })}; invoke(t124149, NM(244), SITE(84001), t124150, uint32_t(5)); }); });
(void)({ const Value t124153 = B13_59021; ({ const Value t124154[] = {Value((-num(w_59017))), Value((y_59028 + (num(th2_59016) * 0.32))), Value((2.0 * num(w_59017))), Value((num(th2_59016) * 0.36)), ({ const Value t124155[] = {({ const Value t124156 = T5_59022; ({ const Value t124157[] = {get(T5_59022, NM(905), SITE(84002))}; invoke(t124156, NM(677), SITE(84003), t124157, uint32_t(1)); }); })}; call(css12_59024, undefined, t124155, uint32_t(1)); }), Value(false)}; invoke(t124153, NM(244), SITE(84004), t124154, uint32_t(6)); }); });
if (less(get(L3_59025, NM(223), SITE(84005)), Value(0.01), 1)) {
{
(void)({ const Value t124161 = ({ const Value t124158[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t124159 = L3_59025; ({ const Value t124160[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t124159, NM(131), SITE(84006), t124160, uint32_t(4)); }); }))))}; call(css12_59024, undefined, t124158, uint32_t(2)); }); set(c2_59026, NM(27), t124161, SITE(84007)); t124161; });
(void)({ const Value t124162 = c2_59026; ({ const Value t124163[] = {({ const Value t124164 = B13_59021; ({ const Value t124165[] = {Value((-num(w_59017)))}; invoke(t124164, NM(113), SITE(84008), t124165, uint32_t(1)); }); }), Value((num(({ const Value t124166 = B13_59021; ({ const Value t124167[] = {Value(y_59028)}; invoke(t124166, NM(270), SITE(84009), t124167, uint32_t(1)); }); })) - 1.0)), Value(({ double t124168 = (2.0 * num(w_59017)); (t124168 * num(get(B13_59021, NM(264), SITE(84010)))); })), Value(1.4)}; invoke(t124162, NM(46), SITE(84011), t124163, uint32_t(4)); }); });
}
}
return undefined;
}
// shop 33113
Value w9049(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_59084 = c.fn->held_()[0];  Value K_59085 = c[0]; Value i_59086 = c[1]; Value B13_59087 = c[2]; Value T5_59088 = c[3]; 
(void)({ const Value t124382[] = {K_59085, i_59086, B13_59087, T5_59088}; call(shop2_59084, undefined, t124382, uint32_t(4)); });
(void)({ const Value t124383[] = {B13_59087, T5_59088, listed({listed({TX(4894), Value((-8.8))}), listed({TX(734), Value(5.1)}), listed({TX(1385), Value(7.95)}), listed({TX(6880), Value(12.9)})})}; call(G.front_1299, undefined, t124383, uint32_t(3)); });
return undefined;
}
// behind 33446
Value w9088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59258 = c[0]; Value i_59259 = c[1]; Value things21_59260 = c[2]; Value m3_59261 = c[3]; 
Value b_59262 = ({ const Value t125063 = self; ({ const Value t125064[] = {g_59258, i_59259, m3_59261}; invoke(t125063, NM(596), SITE(84865), t125064, uint32_t(3)); }); });
return Value(!truthy(({ const Value t125065 = things21_59260; ({ const Value t125066[] = {Value(function(w9089, "", 1, {b_59262}, 2))}; invoke(t125065, NM(56), SITE(84866), t125066, uint32_t(1)); }); })));
}
// function 38034
static Sleeper g9174(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_59499 = c[0]; 
Value a2_59500 = ({ const Value t126004 = S37_59499; ({ const Value t126005[] = {TX(778)}; invoke(t126004, NM(960), SITE(85578), t126005, uint32_t(1)); }); }); Value x_59501 = get(S37_59499, NM(7), SITE(85579));
(void)({ const Value t126006 = TX(68); set(a2_59500, NM(58), t126006, SITE(85580)); t126006; });
(void)({ const Value t126007 = TX(830); set(a2_59500, NM(486), t126007, SITE(85581)); t126007; });
(void)(co_await Each{({ const Value t126008 = a2_59500; ({ const Value t126009[] = {x_59501, get(S37_59499, NM(138), SITE(85582))}; invoke(t126008, NM(958), SITE(85583), t126009, uint32_t(2)); }); })});
{ double i_59502 = 0.0;
for (; ({ double t126013 = i_59502; less(Value(t126013), ({ const Value t126011 = S37_59499; ({ const Value t126012[] = {Value(3.0), Value(8.0)}; invoke(t126011, NM(145), SITE(85584), t126012, uint32_t(2)); }); }), 0); }); (i_59502 = (i_59502 + 1.0))) {
{
(void)({ const bool t126014 = true; set(a2_59500, NM(682), Value(t126014), SITE(85585)); t126014; });
(void)(co_await Each{({ const Value t126015 = a2_59500; ({ const Value t126016[] = {add(x_59501, ({ const Value t126017 = S37_59499; ({ const Value t126018[] = {Value((-1.8)), Value(1.8)}; invoke(t126017, NM(145), SITE(85586), t126018, uint32_t(2)); }); })), get(S37_59499, NM(138), SITE(85587)), made(SHAPE(230), {Value(0.7), Value(true)})}; invoke(t126015, NM(958), SITE(85588), t126016, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t126019 = a2_59500; ({ const Value t126020[] = {({ const Value t126021 = S37_59499; ({ const Value t126022[] = {TX(830), TX(830), TX(67)}; invoke(t126021, NM(959), SITE(85589), t126022, uint32_t(3)); }); }), ({ const Value t126023 = S37_59499; ({ const Value t126024[] = {Value(2.0), Value(6.0)}; invoke(t126023, NM(145), SITE(85590), t126024, uint32_t(2)); }); })}; invoke(t126019, NM(962), SITE(85591), t126020, uint32_t(2)); }); })});
if (truthy(({ const Value t126025 = S37_59499; ({ const Value t126026[] = {Value(0.15)}; invoke(t126025, NM(253), SITE(85592), t126026, uint32_t(1)); }); }))) {
{
(void)({ const Value t126027 = a2_59500; ({ const Value t126028[] = {(truthy(get(a2_59500, NM(84), SITE(85593))) ? TX(1138) : TX(827)), Value((-20.0))}; invoke(t126027, NM(1007), SITE(85594), t126028, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t126029 = S37_59499; ({ const Value t126030[] = {Value(0.3)}; invoke(t126029, NM(253), SITE(85595), t126030, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t126031 = a2_59500; ({ const Value t126032[] = {TX(1028), Value(4.0)}; invoke(t126031, NM(962), SITE(85596), t126032, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126033 = a2_59500; ({ const Value t126034[] = {TX(1031), Value(2.0)}; invoke(t126033, NM(962), SITE(85597), t126034, uint32_t(2)); }); })});
}
}
(void)({ const Value t126035 = ({ 0.0; undefined; }); set(a2_59500, NM(58), t126035, SITE(85598)); t126035; });
(void)({ const double t126036 = 0.0; set(a2_59500, NM(486), Value(t126036), SITE(85599)); t126036; });
(void)(co_await Each{({ const Value t126037 = a2_59500; invoke(t126037, NM(964), SITE(85600), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 38590
Value w9215(const Call& c) { (void)c;     Value N8_59628 = c[0]; Value P15_59629 = c[1]; 
return Value(true);
}
// pick 40005
Value w9301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_59911 = restArgs(c, 0); 
if (truthy(({ const bool t128392 = equal(lengthOf(l_59911, SITE(87339)), Value(1.0)); !t128392 ? Value(t128392) : ({ const Value t128390 = global(NM(174), SITE(87340)); ({ const Value t128391[] = {element(l_59911, 0.0)}; invoke(t128390, NM(1501), SITE(87341), t128391, uint32_t(1)); }); }); }))) {
(void)(l_59911 = element(l_59911, 0.0));
}
return ({ Value t128395 = l_59911; element(t128395, double(i32(({ Value t128394 = ({ const Value t128393 = self; invoke(t128393, NM(157), SITE(87342), nullptr, uint32_t(0)); }); (num(t128394) * num(lengthOf(l_59911, SITE(87343)))); })) | i32(0.0))); });
}
// bench 40975
Value w9466(const Call& c) { Globals& G = *now_; (void)c;     Value K_60532 = c[0]; Value a2_60533 = c[1]; Value x_60534 = c[2]; Value y_60535 = c[3]; Value m3_60536 = c[4]; Value t_60537 = c[5]; Value line8_60538 = c[6]; 
Value P15_60539 = ({ const Value t129989[] = {K_60532, a2_60533, x_60534, y_60535, m3_60536, line8_60538}; call(G.pen2_1427, undefined, t129989, uint32_t(6)); }); Value q2_60540 = ({ const Value t129990[] = {TX(6965)}; call(t_60537, undefined, t129990, uint32_t(1)); });
(void)({ const Value t129991 = P15_60539; ({ const Value t129992[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_60540}; invoke(t129991, NM(112), SITE(88695), t129992, uint32_t(5)); }); });
(void)({ const Value t129993 = P15_60539; ({ const Value t129994[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_60540, Value(0.06)}; invoke(t129993, NM(49), SITE(88696), t129994, uint32_t(3)); }); });
(void)({ const Value t129995 = P15_60539; ({ const Value t129996[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_60540, Value(0.06)}; invoke(t129995, NM(49), SITE(88697), t129996, uint32_t(3)); }); });
return undefined;
}
// function 47595
Value w9687(const Call& c) { (void)c;     Value q2_61643 = c[0]; 
return element(q2_61643, 1.0);
}
// Pen 48968
Value w9725(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1744;
}
// boxstand 48976
Value w9733(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1755;
}
// function 49492
Value w9884(const Call& c) { (void)c;     Value p_62171 = c[0]; Value q2_62172 = c[1]; 
return Value((num(p_62171) - num(q2_62172)));
}
// ac 50061
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62624 = c[0]; Value ph_62625 = c[1]; Value r_62626 = c[2]; 
Value a2_62627 = ({ const Value t133937[] = {Value((-0.9)), Value(0.9)}; call(r_62626, undefined, t133937, uint32_t(2)); }); double ca_62628 = std::cos(num(a2_62627)); double sa_62629 = std::sin(num(a2_62627)); Value k_62630 = ({ const Value t133938[] = {Value(4.2), Value(6.0)}; call(r_62626, undefined, t133938, uint32_t(2)); }); Value s0_62631 = ({ const Value t133939[] = {s2_62624, Value(7.0)}; call(G.hash_259, undefined, t133939, uint32_t(2)); }); Value s1_62632 = ({ const Value t133940[] = {s2_62624, Value(8.0)}; call(G.hash_259, undefined, t133940, uint32_t(2)); });
return Value(function(w9933, "", 3, {s0_62631, s1_62632, ph_62625, Value(ca_62628), Value(sa_62629), k_62630}, 2));
}
// when 52049
Value w10039(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63218 = c[0]; 
return ({ const Value t135633[] = {get(q2_63218, NM(151), SITE(92198)), Value(0.7), Value(0.95)}; call(G.ease_258, undefined, t135633, uint32_t(3)); });
}
// car 54102
Value w10206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_64632 = c[0]; Value a2_64633 = c[1]; Value b_64634 = c[2]; Value s2_64635 = c[3]; Value t138747 = c[4]; if (t138747.undef()) t138747 = Value(object()); Value o_64636 = t138747; 
Value x_64637 = get(self, NM(7), SITE(94740));
(void)({ const Value t138748 = x_64637; invoke(t138748, NM(35), SITE(94741), nullptr, uint32_t(0)); });
(void)({ const Value t138749 = x_64637; ({ const Value t138750[] = {a2_64633, b_64634}; invoke(t138749, NM(200), SITE(94742), t138750, uint32_t(2)); }); });
(void)({ const Value t138751 = x_64637; ({ const Value t138752[] = {Value((1.0 / num(get(self, NM(163), SITE(94743))))), Value(((-1.0) / num(get(self, NM(163), SITE(94744)))))}; invoke(t138751, NM(175), SITE(94745), t138752, uint32_t(2)); }); });
(void)({ double t138756 = (num(get(self, NM(163), SITE(94746))) * num(s2_64635)); f1724(x_64637, i_64632, Value(0.0), Value(0.0), Value(t138756), ({ Obj* t138753 = object(3); t138753->put(NM(1141), Value(false)); copyInto(t138753, o_64636); copyInto(t138753, (({ Value t138755 = get(o_64636, NM(1062), SITE(94748)); !equal(t138755, ({ 0.0; undefined; })); }) ? made(SHAPE(1623), {({ const Value t138754[] = {i_64632, get(o_64636, NM(1062), SITE(94747))}; call(G.paintOf2_1507, undefined, t138754, uint32_t(2)); })}) : Value(object()))); Value{t138753}; })); });
(void)({ const Value t138757 = x_64637; invoke(t138757, NM(40), SITE(94749), nullptr, uint32_t(0)); });
return undefined;
}
// hex2 54777
Value w10292(const Call& c) { (void)c;     Value r_64905 = c[0]; Value t139651 = c[1]; if (t139651.undef()) t139651 = Value(6.0); Value n3_64906 = t139651; 
return ({ const Value t139652 = global(NM(174), SITE(95238)); ({ const Value t139653[] = {made(SHAPE(12), {n3_64906}), Value(function(w10293, "", 2, {n3_64906, r_64905}, 2))}; invoke(t139652, NM(130), SITE(95239), t139653, uint32_t(2)); }); });
}
// path2 55808
Value w10377(const Call& c) { (void)c;     Value K_65255 = c[0]; Value R4_65256 = c[1]; Value z_65257 = c[2]; Value on13_65258 = c[3]; Value t140348 = c[4]; if (t140348.undef()) t140348 = Value(0.0); Value up6_65259 = t140348; 
const Value t140349 = K_65255; needObject(t140349); Value c2_65260 = get(t140349, NM(159), SITE(95732)); Value PX_65261 = get(t140349, NM(322), SITE(95733)); Value PY_65262 = get(t140349, NM(323), SITE(95734));
bool pen7_65263 = false;
{ double i_65264 = 0.0;
for (; ({ double t140351 = i_65264; less(Value(t140351), get(R4_65256, NM(1334), SITE(95735)), 2); }); (i_65264 = (i_65264 + 1.0))) {
{
if (truthy(({ const Value t140353 = on13_65258; !truthy(t140353) ? t140353 : Value(!truthy(({ const Value t140352[] = {Value(i_65264)}; call(on13_65258, undefined, t140352, uint32_t(1)); }))); }))) {
{
(void)(pen7_65263 = false);
continue;
}
}
Value X_65265 = ({ Value t140355 = get(R4_65256, NM(147), SITE(95736)); add(t140355, Value(({ double t140354 = i_65264; (t140354 * num(get(R4_65256, NM(1331), SITE(95737)))); }))); }); Value q2_65266 = (equal(Value(kindOf(z_65257)), TX(1846)) ? z_65257 : ({ const Value t140356[] = {Value(i_65264)}; call(z_65257, undefined, t140356, uint32_t(1)); })); Value x_65267 = ({ const Value t140357[] = {X_65265, q2_65266}; call(PX_65261, undefined, t140357, uint32_t(2)); }); Value y_65268 = ({ const Value t140358[] = {add(({ Value t140359 = get(R4_65256, NM(677), SITE(95738)); element(t140359, i_65264); }), up6_65259), q2_65266}; call(PY_65262, undefined, t140358, uint32_t(2)); });
if (pen7_65263) { (void)({ const Value t140360 = c2_65260; ({ const Value t140361[] = {x_65267, y_65268}; invoke(t140360, NM(185), SITE(95739), t140361, uint32_t(2)); }); });
 } else { (void)({ const Value t140362 = c2_65260; ({ const Value t140363[] = {x_65267, y_65268}; invoke(t140362, NM(186), SITE(95740), t140363, uint32_t(2)); }); });
 }
(void)(pen7_65263 = true);
}
} }
return undefined;
}
// function 56493
Value w10399(const Call& c) { Globals& G = *now_; (void)c;     Value r_65391 = c[0]; 
return ({ Arr* t140523 = array(2); spread(t140523, ({ const Value t140524[] = {({ const Value t140525[] = {element(r_65391, 1.0)}; call(G.hex3_1874, undefined, t140525, uint32_t(1)); })}; call(G.lab_1886, undefined, t140524, uint32_t(1)); })); spread(t140523, ({ const Value t140526[] = {({ const Value t140527[] = {element(r_65391, 2.0)}; call(G.hex3_1874, undefined, t140527, uint32_t(1)); })}; call(G.lab_1886, undefined, t140526, uint32_t(1)); })); Value{t140523}; });
}
// shore 57509
Value w10452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_65651 = c[0]; Value z_65652 = c[1]; Value h4_65653 = c[2]; 
Value w_65654 = get(self, NM(4), SITE(96151));
if ((({ Value t141112 = get(self, NM(1179), SITE(96152)); equal(t141112, ({ 0.0; undefined; })); }) || (std::fabs((num(X_65651) - num(get(self, NM(1179), SITE(96153))))) > 2000.0))) {
{
(void)({ const Value t141113 = X_65651; set(self, NM(1179), t141113, SITE(96154)); t141113; });
Value l_65655 = ({ const Value t141114 = w_65654; ({ const Value t141115[] = {Value((num(X_65651) - 5200.0)), add(X_65651, Value(5200.0)), TX(204)}; invoke(t141114, NM(75), SITE(96155), t141115, uint32_t(3)); }); });
(void)({ const Value t141118 = ({ const Value t141116 = l_65655; ({ const Value t141117[] = {Value(function(w10453, "", 1, {}, 2))}; invoke(t141116, NM(53), SITE(96156), t141117, uint32_t(1)); }); }); set(self, NM(1609), t141118, SITE(96157)); t141118; });
(void)({ const Value t141121 = ({ const Value t141119 = l_65655; ({ const Value t141120[] = {Value(function(w10454, "", 1, {}, 2))}; invoke(t141119, NM(53), SITE(96158), t141120, uint32_t(1)); }); }); set(self, NM(198), t141121, SITE(96159)); t141121; });
}
}
if (truthy(({ const bool t141122 = less(z_65652, Value(620.0), 0); !t141122 ? Value(t141122) : get(get(w_65654, NM(79), SITE(96160)), NM(888), SITE(96161)); }))) {
for (Walk t141123(get(self, NM(1609), SITE(96162))); t141123.next();) { Value i_65658 = t141123.now();
{
double q2_65659 = (1.0 - num(({ const Value t141124[] = {Value(std::fabs((num(X_65651) - num(get(i_65658, NM(78), SITE(96163)))))), Value(330.0), Value(760.0)}; call(G.ease_258, undefined, t141124, uint32_t(3)); })));
if ((q2_65659 > 0.0)) {
(void)(h4_65653 = ({ const Value t141125[] = {h4_65653, Value(({ Value t141129 = h4_65653; Jmin(num(t141129), ({ double t141128 = (num(({ const Value t141126 = w_65654; ({ const Value t141127[] = {get(i_65658, NM(78), SITE(96164))}; invoke(t141126, NM(42), SITE(96165), t141127, uint32_t(1)); }); })) - 2.2); (t141128 - (num(z_65652) * 0.0155)); })); })), Value(q2_65659)}; call(G.mix3_256, undefined, t141125, uint32_t(3)); }));
}
}
}
}
return h4_65653;
}
// frac_ 58008
Value w10509(const Call& c) { (void)c;     Value x_65993 = c[0]; 
return Value((num(x_65993) - std::floor(num(x_65993))));
}
// casa 62696
Value w10523(const Call& c) { Globals& G = *now_; (void)c;     Value P15_66082 = c[0]; Value a2_66083 = c[1]; Value b_66084 = c[2]; Value w_66085 = c[3]; Value f3_66086 = c[4]; Value s2_66087 = c[5]; Value t141954 = c[6]; if (t141954.undef()) t141954 = Value(object()); Value o_66088 = t141954; 
double h4_66089 = ((num(f3_66086) * 3.0) + 0.8); Value q2_66090 = ({ Value t141956 = G.SKIN4_2013; element(t141956, double(i32((num(({ const Value t141955[] = {s2_66087, Value(1.0)}; call(G.hash_259, undefined, t141955, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t141957 = P15_66082; ({ const Value t141958[] = {a2_66083, b_66084, w_66085, Value(h4_66089), q2_66090}; invoke(t141957, NM(112), SITE(96665), t141958, uint32_t(5)); }); });
(void)({ const Value t141959 = P15_66082; ({ const Value t141960[] = {listed({listed({Value((num(a2_66083) - 0.6)), Value((num(add(b_66084, Value(h4_66089))) - 0.1))}), listed({add(a2_66083, Value(1.6)), add(add(b_66084, Value(h4_66089)), Value(1.7))}), listed({Value((num(add(a2_66083, w_66085)) - 1.6)), add(add(b_66084, Value(h4_66089)), Value(1.7))}), listed({add(add(a2_66083, w_66085), Value(0.6)), Value((num(add(b_66084, Value(h4_66089))) - 0.1))})}), ({ const Value t141961 = P15_66082; ({ const Value t141962[] = {G.TERRA_2014}; invoke(t141961, NM(278), SITE(96666), t141962, uint32_t(1)); }); })}; invoke(t141959, NM(274), SITE(96667), t141960, uint32_t(2)); }); });
double n3_66091 = Jmax(2.0, Jround((num(w_66085) / 3.0))); double d_66092 = (num(w_66085) / n3_66091);
if (less(get(P15_66082, NM(264), SITE(96668)), Value(1.6), 1)) {
{
Value sh3_66093 = ({ Value t141964 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t141964, double(i32((num(({ const Value t141963[] = {s2_66087, Value(2.0)}; call(G.hash_259, undefined, t141963, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_66094 = 0.0;
for (; (e_66094 < n3_66091); (e_66094 = (e_66094 + 1.0))) {
{ double g_66095 = 0.0;
for (; less(Value(g_66095), f3_66086, 0); (g_66095 = (g_66095 + 1.0))) {
(void)({ const Value t141967 = P15_66082; ({ const Value t141968[] = {Value((num(add(a2_66083, Value((d_66092 * (e_66094 + 0.5))))) - 1.0)), add(add(b_66084, Value((g_66095 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_66093, Value(false)}; invoke(t141967, NM(112), SITE(96669), t141968, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t141969 = P15_66082; ({ const Value t141970[] = {Value((num(add(a2_66083, Value((d_66092 * 0.5)))) - 0.5)), add(b_66084, Value(1.0)), Value(n3_66091), f3_66086, Value(d_66092), Value(3.0), Value(1.0), Value(1.6), s2_66087}; invoke(t141969, NM(283), SITE(96670), t141970, uint32_t(9)); }); });
if (truthy(get(o_66088, NM(195), SITE(96671)))) {
{ double e_66096 = 0.0;
for (; (e_66096 < n3_66091); (e_66096 = (e_66096 + 1.0))) {
{
Value x_66097 = add(a2_66083, Value((d_66092 * (e_66096 + 0.5))));
(void)({ const Value t141972 = P15_66082; ({ const Value t141973[] = {listed({listed({Value((num(x_66097) - 0.9)), b_66084}), listed({Value((num(x_66097) - 0.9)), add(b_66084, Value(1.8))}), listed({x_66097, add(b_66084, Value(2.6))}), listed({add(x_66097, Value(0.9)), add(b_66084, Value(1.8))}), listed({add(x_66097, Value(0.9)), b_66084})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t141972, NM(274), SITE(96672), t141973, uint32_t(3)); }); });
}
} }
}
return Value(h4_66089);
}
// at15 63316
Value f10567(double u_66488, Value i_66474, double z1_66481, Value K_66473, Value s0_66480, double dir_66476) { 
double z_66489 = ({ Value t143215 = get(i_66474, NM(138), SITE(97412)); (num(t143215) * Jpow((z1_66481 / num(get(i_66474, NM(138), SITE(97413)))), u_66488)); }); double m3_66490 = ({ Value t143216 = get(K_66473, NM(201), SITE(97414)); (num(t143216) / num(add(Value(z_66489), get(K_66473, NM(313), SITE(97415))))); }); Value a2_66491 = add(s0_66480, Value((dir_66476 * (13.0 + (0.42 * (z_66489 - num(get(i_66474, NM(138), SITE(97416)))))))));
return made(SHAPE(1643), {Value(m3_66490), ({ const Value t143217 = K_66473; ({ const Value t143218[] = {a2_66491, Value(z_66489)}; invoke(t143217, NM(322), SITE(97417), t143218, uint32_t(2)); }); }), ({ const Value t143219 = K_66473; ({ const Value t143220[] = {({ const Value t143221 = get(K_66473, NM(79), SITE(97418)); ({ const Value t143222[] = {a2_66491, Value(z_66489)}; invoke(t143221, NM(54), SITE(97419), t143222, uint32_t(2)); }); }), Value(z_66489)}; invoke(t143219, NM(323), SITE(97420), t143220, uint32_t(2)); }); })});
}
// mat5 63492
Value f10581(Value q2_66584, Value a2_66585, Value css12_66579, Value mixc17_66580, Value K_66577, Value z_66578, Value L3_66581, double dark5_66582) { if (missing(a2_66585)) a2_66585 = Value(1.0); 
return ({ const Value t143415[] = {({ const Value t143416[] = {({ const Value t143417 = K_66577; ({ const Value t143418[] = {z_66578, ({ const Value t143419 = L3_66581; ({ const Value t143420[] = {q2_66584}; invoke(t143419, NM(296), SITE(97545), t143420, uint32_t(1)); }); })}; invoke(t143417, NM(312), SITE(97546), t143418, uint32_t(2)); }); }), get(L3_66581, NM(79), SITE(97547)), Value(dark5_66582)}; call(mixc17_66580, undefined, t143416, uint32_t(3)); }), a2_66585}; call(css12_66579, undefined, t143415, uint32_t(2)); });
}
Value w10581(const Call& c) { (void)c; const Value css12_66579 = c.fn->held_()[0]; const Value mixc17_66580 = c.fn->held_()[1]; const Value K_66577 = c.fn->held_()[2]; const Value z_66578 = c.fn->held_()[3]; const Value L3_66581 = c.fn->held_()[4]; const double dark5_66582 = num(c.fn->held_()[5]); return Value(f10581(c[0], c[1], css12_66579, mixc17_66580, K_66577, z_66578, L3_66581, dark5_66582)); }
// function 66733
Value w10915(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68134 = c.fn->held_()[0]; const Value q2_68135 = c.fn->held_()[1]; const Value T5_68136 = c.fn->held_()[2];   
return ({ const Value t147288 = G.littles3_2189; ({ const Value t147289[] = {K_68134, q2_68135, T5_68136}; invoke(t147288, NM(3066), SITE(99940), t147289, uint32_t(3)); }); });
}
// function 67930
Value w11023(const Call& c) { Globals& G = *now_; (void)c;   const Value p_68669 = c.fn->held_()[0]; const Value T5_68668 = c.fn->held_()[1];  Value K3_68672 = c[0]; Value P16_68673 = c[1]; 
return ({ const Value t148431 = P16_68673; ({ const Value t148432[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t148433[] = {K3_68672, Value((double(i32(num(({ Value t148434 = get(p_68669, NM(140), SITE(100625)); add(t148434, get(T5_68668, NM(265), SITE(100626))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2230, undefined, t148433, uint32_t(3)); }), Value(0.16)}; invoke(t148431, NM(288), SITE(100627), t148432, uint32_t(5)); }); });
}
// dry 68149
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value e_68720 = c[0]; 
return ({ const Value t148508 = ({ const Value t148507[] = {e_68720}; call(G.day4_2254, undefined, t148507, uint32_t(1)); }); !truthy(t148508) ? t148508 : Value(less(get(get(e_68720, NM(150), SITE(100694)), NM(133), SITE(100695)), Value(0.1), 0)); });
}
// strat 68661
Value w11065(const Call& c) { Globals& G = *now_; (void)c;     Value u_68755 = c[0]; 
if (less(u_68755, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_68756 = 1.0;
for (; ({ double t148549 = i_68756; less(Value(t148549), lengthOf(G.WAY2_2270, SITE(100738)), 0); }); (i_68756 = (i_68756 + 1.0))) {
if (less(u_68755, element(({ Value t148550 = G.WAY2_2270; element(t148550, i_68756); }), 0.0), 3)) {
{
const Value t148552 = listOf(({ Value t148551 = G.WAY2_2270; element(t148551, (i_68756 - 1.0)); })); Value a2_68757 = element(t148552, 0.0); Value h4_68758 = element(t148552, 1.0); const Value t148554 = listOf(({ Value t148553 = G.WAY2_2270; element(t148553, i_68756); })); Value b_68759 = element(t148554, 0.0); Value g_68760 = element(t148554, 1.0);
return ({ const Value t148555[] = {g_68760, h4_68758, Value(({ double t148556 = (num(u_68755) - num(b_68759)); (t148556 / (num(a2_68757) - num(b_68759))); }))}; call(G.mix3_256, undefined, t148555, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// river 68694
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value X_68783 = c[0]; Value z_68784 = c[1]; Value base10_68785 = c[2]; Value k_68786 = c[3]; Value sd_68787 = c[4]; 
if (less(z_68784, Value(50.0), 0)) {
return base10_68785;
}
Value B13_68788 = ({ const Value t148594[] = {sd_68787, X_68783}; call(G.BANK4_2276, undefined, t148594, uint32_t(2)); });
if (less(z_68784, Value(60.0), 0)) {
return Value(({ double t148596 = (G.RIVER_2268 + 2.2); (t148596 + (0.5 * num(({ const Value t148595[] = {sd_68787, k_68786, Value((num(X_68783) / 30.0))}; call(G.noise_260, undefined, t148595, uint32_t(3)); })))); }));
}
if (less(z_68784, Value(72.0), 0)) {
return Value((G.RIVER_2268 + 0.7));
}
if (less(z_68784, B13_68788, 0)) {
return Value((G.RIVER_2268 - 3.0));
}
if (less(z_68784, Value(300.0), 0)) {
{
Value on13_68793 = ({ const Value t148597[] = {Value((num(z_68784) - num(B13_68788))), Value(0.0), Value(24.0)}; call(G.ease_258, undefined, t148597, uint32_t(3)); });
return Value(({ double t148601 = ({ double t148598 = (G.RIVER_2268 - 3.0); (t148598 + (6.0 * num(on13_68793))); }); (t148601 + (({ double t148600 = ((5.0 * (num(z_68784) - num(B13_68788))) / 40.0); (t148600 + (5.0 * num(({ const Value t148599[] = {sd_68787, k_68786, Value((num(X_68783) / 120.0))}; call(G.noise_260, undefined, t148599, uint32_t(3)); })))); }) * num(on13_68793))); }));
}
}
if (less(z_68784, Value(600.0), 0)) {
{
double q3_68794 = ({ double t148604 = (num(({ const Value t148602[] = {sd_68787, Value(1990.0), Value((num(X_68783) / 380.0))}; call(G.ridge3_2272, undefined, t148602, uint32_t(3)); })) * 0.7); (t148604 + (0.3 * num(({ const Value t148603[] = {sd_68787, Value(1991.0), Value((num(X_68783) / 110.0))}; call(G.ridge3_2272, undefined, t148603, uint32_t(3)); })))); });
return Value(({ double t148606 = (G.RIVER_2268 + 8.0); (t148606 + (100.0 * num(({ const Value t148605[] = {Value(q3_68794), Value(0.45), Value(0.95)}; call(G.ease_258, undefined, t148605, uint32_t(3)); })))); }));
}
}
double w_68789 = ((num(z_68784) * 0.5) + 260.0); double q2_68790 = ({ double t148611 = ({ double t148609 = (num(({ const Value t148607[] = {sd_68787, add(Value(1992.0), k_68786), Value((num(X_68783) / w_68789))}; call(G.ridge3_2272, undefined, t148607, uint32_t(3)); })) * 0.62); (t148609 + (0.34 * num(({ const Value t148608[] = {sd_68787, add(Value(1994.0), k_68786), Value((num(X_68783) / (w_68789 * 0.36)))}; call(G.ridge3_2272, undefined, t148608, uint32_t(3)); })))); }); (t148611 + (0.08 * num(({ const Value t148610[] = {sd_68787, add(Value(1996.0), k_68786), Value((num(X_68783) / (w_68789 * 0.1)))}; call(G.noise_260, undefined, t148610, uint32_t(3)); })))); }); const Value t148612 = listOf((less(z_68784, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_68784, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_68784, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_68784, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_68791 = element(t148612, 0.0); Value up6_68792 = element(t148612, 1.0);
return ({ Value t148615 = ({ const Value t148613[] = {add(lo_68791, Value((num(up6_68792) * q2_68790)))}; call(G.strat_2271, undefined, t148613, uint32_t(1)); }); add(t148615, ({ const Value t148614[] = {z_68784}; call(G.dip_2273, undefined, t148614, uint32_t(1)); })); });
}
// kit3 69115
Value w11092(const Call& c) { Globals& G = *now_; (void)c;     Value K_68855 = c[0]; Value T5_68856 = c[1]; Value o_68857 = c[2]; 
return ({ const Value t148656 = global(NM(51), SITE(100766)); ({ const Value t148657[] = {f139(({ const Value t148658[] = {K_68855}; call(G.wintry_2295, undefined, t148658, uint32_t(1)); }), T5_68856, o_68857), made(SHAPE(448), {K_68855})}; invoke(t148656, NM(453), SITE(100767), t148657, uint32_t(2)); }); });
}
// day6 69116
Value w11093(const Call& c) { (void)c;     Value K_68858 = c[0]; 
return Value((less(get(get(K_68858, NM(191), SITE(100768)), NM(377), SITE(100769)), Value((-3.0)), 1) && less(get(get(K_68858, NM(150), SITE(100770)), NM(133), SITE(100771)), Value(0.3), 0)));
}
// people3 69121
Value w11094(const Call& c) { Globals& G = *now_; (void)c;     Value K_68859 = c[0]; Value i_68860 = c[1]; Value z_68861 = c[2]; Value l_68862 = c[3]; 
if (!truthy(({ const Value t148659[] = {K_68859}; call(G.day6_2297, undefined, t148659, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t148660 = l_68862; ({ const Value t148661[] = {Value(function(w11095, "", 2, {K_68859, i_68860, z_68861}, 2))}; invoke(t148660, NM(21), SITE(100772), t148661, uint32_t(1)); }); });
return undefined;
}
// school 69693
Value w11155(const Call& c) { Globals& G = *now_; (void)c;     Value K_69274 = c[0]; Value i_69275 = c[1]; Value T5_69276 = c[2]; 
Value P15_69277 = ({ const Value t149722[] = {K_69274, T5_69276}; call(G.kit3_2296, undefined, t149722, uint32_t(2)); }); Value W9_69278 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t149723 = P15_69277; ({ const Value t149724[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_69278}; invoke(t149723, NM(112), SITE(101385), t149724, uint32_t(5)); }); });
(void)({ const Value t149725 = P15_69277; ({ const Value t149726[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_69275, NM(136), SITE(101386))}; invoke(t149725, NM(283), SITE(101387), t149726, uint32_t(9)); }); });
(void)({ const Value t149727 = P15_69277; ({ const Value t149728[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t149727, NM(112), SITE(101388), t149728, uint32_t(5)); }); });
(void)({ const Value t149729 = P15_69277; ({ const Value t149730[] = {TX(7915), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t149729, NM(39), SITE(101389), t149730, uint32_t(5)); }); });
(void)({ const Value t149731 = P15_69277; ({ const Value t149732[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t149731, NM(275), SITE(101390), t149732, uint32_t(3)); }); });
(void)({ const Value t149733 = P15_69277; ({ const Value t149734[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_69274, NM(153), SITE(101391))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t149733, NM(274), SITE(101392), t149734, uint32_t(2)); }); });
(void)({ const Value t149735 = P15_69277; ({ const Value t149736[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t149737 = K_69274; ({ const Value t149738[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t149737, NM(309), SITE(101393), t149738, uint32_t(2)); }); })}; invoke(t149735, NM(274), SITE(101394), t149736, uint32_t(2)); }); });
(void)({ const Value t149739 = P15_69277; ({ const Value t149740[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t149739, NM(275), SITE(101395), t149740, uint32_t(3)); }); });
for (Walk t149741(listed({Value(9.0), Value(53.0)})); t149741.next();) { Value a2_69279 = t149741.now();
{
(void)({ const Value t149742 = P15_69277; ({ const Value t149743[] = {listed({listed({listed({a2_69279, Value(0.0)}), listed({a2_69279, Value(21.0)})})}), get(P15_69277, NM(268), SITE(101396)), Value(1.3)}; invoke(t149742, NM(275), SITE(101397), t149743, uint32_t(3)); }); });
(void)({ const Value t149744 = P15_69277; ({ const Value t149745[] = {Value((num(a2_69279) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t149744, NM(112), SITE(101398), t149745, uint32_t(5)); }); });
{ double e_69280 = 0.0;
for (; (e_69280 < 4.0); (e_69280 = (e_69280 + 1.0))) {
(void)({ const Value t149747 = P15_69277; ({ const Value t149748[] = {Value(({ double t149749 = (num(a2_69279) - 1.5); (t149749 + e_69280); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t149747, NM(286), SITE(101399), t149748, uint32_t(6)); }); });
} }
(void)({ const Value t149750 = P15_69277; ({ const Value t149751[] = {a2_69279, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t149750, NM(288), SITE(101400), t149751, uint32_t(6)); }); });
}
}
(void)({ const Value t149752 = P15_69277; ({ const Value t149753[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t149752, NM(112), SITE(101401), t149753, uint32_t(5)); }); });
(void)({ const Value t149754 = P15_69277; ({ const Value t149755[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t149754, NM(112), SITE(101402), t149755, uint32_t(5)); }); });
(void)({ const Value t149756 = P15_69277; ({ const Value t149757[] = {TX(7916), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t149756, NM(39), SITE(101403), t149757, uint32_t(5)); }); });
(void)({ const Value t149758 = K_69274; ({ const Value t149759[] = {made(SHAPE(461), {TX(7917), Value((num(get(i_69275, NM(78), SITE(101404))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7918), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_69275, NM(138), SITE(101405))) - 1.0)), Value(function(w11156, "", 1, {K_69274, i_69275}, 2))}; invoke(t149758, NM(1510), SITE(101406), t149759, uint32_t(3)); }); });
(void)({ const Value t149760[] = {K_69274, i_69275, Value((num(get(i_69275, NM(138), SITE(101407))) - 1.0)), listed({listed({Value((num(get(P15_69277, NM(144), SITE(101408))) * 24.0)), made(SHAPE(1703), {Value(1.0), Value(1.0), Value((num(get(K_69274, NM(153), SITE(101409))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_69277, NM(144), SITE(101410))) * 31.0)), made(SHAPE(1703), {Value(1.0), Value((-1.0)), Value(((num(get(K_69274, NM(153), SITE(101411))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1704), {Value(1.0), TX(81), Value(0.84)})})})}; call(G.people3_2302, undefined, t149760, uint32_t(4)); });
return undefined;
}
// lakesail 70108
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K_69487 = c[0]; Value i_69488 = c[1]; Value T5_69489 = c[2]; 
if (less(get(({ const Value t150422 = get(K_69487, NM(149), SITE(101843)); ({ const Value t150423[] = {get(i_69488, NM(78), SITE(101844)), Value(13.0)}; invoke(t150422, NM(54), SITE(101845), t150423, uint32_t(2)); }); }), NM(134), SITE(101846)), Value(5.0), 0)) {
return undefined;
}
Value o_69490 = ({ const Value t150424[] = {K_69487, i_69488, T5_69489, Value(1.2), Value(420.0)}; call(G.afloat2_2019, undefined, t150424, uint32_t(5)); });
if (!truthy(o_69490)) {
return undefined;
}
Value P15_69491 = ({ const Value t150425[] = {K_69487, get(o_69490, NM(561), SITE(101847)), made(SHAPE(1641), {get(o_69490, NM(144), SITE(101848)), Value(Jmax(1.0, (1.6 / num(get(o_69490, NM(264), SITE(101849))))))})}; call(G.kit3_2296, undefined, t150425, uint32_t(3)); });
for (Walk t150426(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t150426.next();) { const Value t150427 = listOf(t150426.now()); Value a2_69492 = element(t150427, 0.0); Value k_69493 = element(t150427, 1.0); Value q2_69494 = element(t150427, 2.0);
{
double e_69495 = (0.04 * std::sin(num(add(Value((num(get(K_69487, NM(153), SITE(101850))) * 0.8)), a2_69492))));
(void)({ const Value t150428 = P15_69491; ({ const Value t150429[] = {listed({listed({Value((num(a2_69492) - (3.4 * num(k_69493)))), Value(0.0)}), listed({Value((num(a2_69492) - (3.7 * num(k_69493)))), Value((0.8 * num(k_69493)))}), listed({add(a2_69492, Value((3.6 * num(k_69493)))), Value((0.9 * num(k_69493)))}), listed({add(a2_69492, Value((2.8 * num(k_69493)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t150428, NM(274), SITE(101851), t150429, uint32_t(2)); }); });
(void)({ const Value t150430 = P15_69491; ({ const Value t150431[] = {listed({listed({Value(({ double t150432 = (num(a2_69492) - 0.1); (t150432 + ((10.0 * num(k_69493)) * e_69495)); })), Value((10.4 * num(k_69493)))}), listed({Value((num(a2_69492) - 0.1)), Value((1.4 * num(k_69493)))}), listed({Value((num(a2_69492) - (3.2 * num(k_69493)))), Value((1.5 * num(k_69493)))})}), q2_69494}; invoke(t150430, NM(274), SITE(101852), t150431, uint32_t(2)); }); });
(void)({ const Value t150433 = P15_69491; ({ const Value t150434[] = {listed({listed({({ Value t150435 = add(a2_69492, Value(0.2)); add(t150435, Value(((9.0 * num(k_69493)) * e_69495))); }), Value((9.0 * num(k_69493)))}), listed({add(a2_69492, Value(0.2)), Value((1.5 * num(k_69493)))}), listed({add(a2_69492, Value((3.2 * num(k_69493)))), Value((1.3 * num(k_69493)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t150433, NM(274), SITE(101853), t150434, uint32_t(2)); }); });
(void)({ const Value t150436[] = {K_69487, P15_69491, Value((num(a2_69492) - (3.0 * num(k_69493)))), add(a2_69492, Value((3.0 * num(k_69493)))), Value(1.1)}; call(G.mirror_470, undefined, t150436, uint32_t(5)); });
}
}
(void)({ const double t150437 = 1.0; set(get(K_69487, NM(159), SITE(101854)), NM(30), Value(t150437), SITE(101855)); t150437; });
return undefined;
}
// stargazers 70789
Value w11272(const Call& c) { Globals& G = *now_; (void)c;     Value K_69962 = c[0]; Value q2_69963 = c[1]; Value T5_69964 = c[2]; 
Value P15_69965 = f139(K_69962, T5_69964, undefined);
if ((less(get(get(K_69962, NM(150), SITE(102604)), NM(133), SITE(102605)), Value(0.1), 1) || less(get(get(K_69962, NM(191), SITE(102606)), NM(377), SITE(102607)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t151646(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t151646.next();) { const Value t151647 = listOf(t151646.now()); Value a2_69966 = element(t151647, 0.0); Value d_69967 = element(t151647, 1.0);
{
(void)({ const Value t151648 = P15_69965; ({ const Value t151649[] = {listed({listed({listed({Value((num(a2_69966) - 0.5)), Value(0.0)}), listed({a2_69966, Value(1.1)}), listed({add(a2_69966, Value(0.5)), Value(0.0)})}), listed({listed({a2_69966, Value(1.1)}), listed({a2_69966, Value(0.1)})})}), get(P15_69965, NM(268), SITE(102608)), Value(1.0)}; invoke(t151648, NM(275), SITE(102609), t151649, uint32_t(3)); }); });
(void)({ const Value t151650 = P15_69965; ({ const Value t151651[] = {Value((num(a2_69966) - (0.5 * num(d_69967)))), Value(0.95), add(a2_69966, Value((0.7 * num(d_69967)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t151650, NM(276), SITE(102610), t151651, uint32_t(6)); }); });
(void)({ const Value t151652[] = {K_69962, q2_69963, Value((num(a2_69966) - (1.1 * num(d_69967)))), made(SHAPE(1714), {d_69967, TX(719), Value(3.0)}), Value((less(a2_69966, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2322, undefined, t151652, uint32_t(5)); });
}
}
(void)({ const Value t151653 = P15_69965; ({ const Value t151654[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t151653, NM(286), SITE(102611), t151654, uint32_t(5)); }); });
(void)({ const Value t151655[] = {K_69962, q2_69963, Value(0.4), made(SHAPE(1699), {TX(969), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2322, undefined, t151655, uint32_t(5)); });
(void)({ const Value t151656[] = {K_69962, q2_69963, Value(7.6), TX(2141), Value(4.8), ({ Value t151657 = G.PAINT2_2326; element(t151657, Jmod(std::fabs(num(get(q2_69963, NM(140), SITE(102612)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2327, undefined, t151656, uint32_t(7)); });
return undefined;
}
// shades 71240
Value w11319(const Call& c) { Globals& G = *now_; (void)c;     Value K_70231 = c[0]; Value q2_70232 = c[1]; Value T5_70233 = c[2]; 
if (!truthy(({ const Value t152302[] = {K_70231, q2_70232}; call(G.byWater_2317, undefined, t152302, uint32_t(2)); }))) {
return undefined;
}
Value P15_70234 = f139(K_70231, T5_70233, undefined);
if ((less(get(get(K_70231, NM(150), SITE(103003)), NM(133), SITE(103004)), Value(0.3), 1) || !truthy(({ const Value t152303[] = {K_70231}; call(G.day7_2321, undefined, t152303, uint32_t(1)); })))) {
return undefined;
}
{ double e_70235 = 0.0;
for (; (e_70235 < 3.0); (e_70235 = (e_70235 + 1.0))) {
{
(void)({ const Value t152305[] = {P15_70234, Value(((-5.0) + (e_70235 * 4.6))), Value(2.3), Value(1.4), ({ Value t152307 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t152307, Jmod(double(i32(num(({ double t152306 = e_70235; add(Value(t152306), get(q2_70232, NM(140), SITE(103005))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2329, undefined, t152305, uint32_t(5)); });
(void)({ const Value t152308[] = {K_70231, q2_70232, Value(((-5.6) + (e_70235 * 4.6))), made(SHAPE(1362), {TX(969), Value(1.0), TX(7972)}), Value(e_70235)}; call(G.one4_2322, undefined, t152308, uint32_t(5)); });
(void)({ const Value t152309 = P15_70234; ({ const Value t152310[] = {Value(((-4.2) + (e_70235 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t152309, NM(112), SITE(103006), t152310, uint32_t(5)); }); });
}
} }
(void)({ const Value t152311 = K_70231; ({ const Value t152312[] = {add(get(q2_70232, NM(78), SITE(103007)), Value(7.0)), get(q2_70232, NM(138), SITE(103008)), ({ const Value t152313[] = {K_70231, get(q2_70232, NM(140), SITE(103009)), made(SHAPE(1343), {Value((-1.0)), TX(719)})}; call(G.kids_468, undefined, t152313, uint32_t(3)); })}; invoke(t152311, NM(156), SITE(103010), t152312, uint32_t(3)); }); });
return undefined;
}
// raft 72460
Value f11447(double a2_71026, Value q2_71027, Value P15_71024) { 
(void)({ const Value t154435 = P15_71024; ({ const Value t154436[] = {listed({listed({Value((a2_71026 - 3.0)), Value(0.1)}), listed({Value((a2_71026 - 3.2)), Value(0.7)}), listed({Value((a2_71026 - 2.6)), Value(1.0)}), listed({Value((a2_71026 + 2.6)), Value(1.0)}), listed({Value((a2_71026 + 3.3)), Value(0.8)}), listed({Value((a2_71026 + 3.0)), Value(0.1)})}), q2_71027}; invoke(t154435, NM(274), SITE(104305), t154436, uint32_t(2)); }); });
(void)({ const Value t154437 = P15_71024; ({ const Value t154438[] = {listed({listed({listed({Value((a2_71026 - 2.8)), Value(0.55)}), listed({Value((a2_71026 + 2.9)), Value(0.55)})})}), ({ const Value t154439 = q2_71027; ({ const Value t154440[] = {Value(function(w11448, "", 1, {}, 2))}; invoke(t154439, NM(16), SITE(104306), t154440, uint32_t(1)); }); }), Value(1.0)}; invoke(t154437, NM(275), SITE(104307), t154438, uint32_t(3)); }); });
(void)({ const Value t154441 = P15_71024; ({ const Value t154442[] = {Value((a2_71026 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t154441, NM(112), SITE(104308), t154442, uint32_t(5)); }); });
(void)({ const Value t154443 = P15_71024; ({ const Value t154444[] = {Value((a2_71026 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t154443, NM(112), SITE(104309), t154444, uint32_t(5)); }); });
(void)({ const Value t154445 = P15_71024; ({ const Value t154446[] = {listed({listed({listed({Value((a2_71026 - 1.8)), Value(1.1)}), listed({Value((a2_71026 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_71026 + 1.4)), Value(1.1)}), listed({Value((a2_71026 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t154445, NM(275), SITE(104310), t154446, uint32_t(3)); }); });
return undefined;
}
// plain2 72759
Value w11461(const Call& c) { (void)c;     const Value t154505 = c[0]; needObject(t154505); Value t154506 = get(t154505, NM(217), SITE(104376)); if (t154506.undef()) t154506 = Value(420.0); Value near13_71067 = t154506; Value t154507 = get(t154505, NM(362), SITE(104377)); if (t154507.undef()) t154507 = Value(1000.0); Value far7_71068 = t154507; Value t154508 = get(t154505, NM(1720), SITE(104378)); if (t154508.undef()) t154508 = Value(0.016); Value fan3_71069 = t154508; Value t154509 = get(t154505, NM(4), SITE(104379)); if (t154509.undef()) t154509 = Value(9000.0); Value w_71070 = t154509; Value t154510 = get(t154505, NM(66), SITE(104380)); if (t154510.undef()) t154510 = Value(1.0); Value rough_71071 = t154510; Value t154511 = get(t154505, NM(114), SITE(104381)); if (t154511.undef()) t154511 = Value(0.0); Value side7_71072 = t154511; Value t154512 = get(t154505, NM(3091), SITE(104382)); if (t154512.undef()) t154512 = Value(0.0); Value crag2_71073 = t154512; 
return Value(function(w11462, "", 5, {side7_71072, rough_71071, fan3_71069, crag2_71073, near13_71067, far7_71068, w_71070}, 2));
}
// aloe 73343
Value w11504(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71306 = c[0]; 
double T5_71308 = (0.24 + (0.3 * num(f11505(1.0, s2_71306)))); Value L3_71309 = Value(array()); Value W9_71310 = Value(array()); double n3_71311 = 11.0;
{ double i_71313 = 0.0;
for (; (i_71313 < n3_71311); (i_71313 = (i_71313 + 1.0))) {
{
double a2_71314 = ((-1.7) + ((3.4 * i_71313) / (n3_71311 - 1.0))); double r_71315 = (0.36 + (0.06 * num(f11505((3.0 + i_71313), s2_71306)))); double x_71316 = (std::sin(a2_71314) * r_71315); double y_71317 = (T5_71308 + ((std::cos(a2_71314) * r_71315) * 0.8));
(void)({ const Value t154788 = L3_71309; ({ const Value t154789[] = {listed({listed({Value((-0.03)), Value((T5_71308 - 0.02))}), listed({Value((x_71316 * 0.55)), Value(((T5_71308 + ((y_71317 - T5_71308) * 0.55)) + 0.05))}), listed({Value(x_71316), Value((y_71317 + 0.03))}), listed({Value((x_71316 * 0.6)), Value(((T5_71308 + ((y_71317 - T5_71308) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T5_71308 - 0.02))})})}; invoke(t154788, NM(2), SITE(104435), t154789, uint32_t(1)); }); });
}
} }
(void)({ const Value t154790 = L3_71309; ({ const Value t154791[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T5_71308 * 0.8))}), listed({Value((-0.05)), Value(T5_71308)}), listed({Value(0.05), Value(T5_71308)}), listed({Value(0.09), Value((T5_71308 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t154790, NM(2), SITE(104436), t154791, uint32_t(1)); }); });
{ double i_71318 = 0.0;
for (; (i_71318 < 3.0); (i_71318 = (i_71318 + 1.0))) {
{
double x_71319 = ((i_71318 - 1.0) * 0.13);
(void)({ const Value t154793 = W9_71310; ({ const Value t154794[] = {({ const Value t154795[] = {Value((x_71319 * 0.3)), Value((T5_71308 + 0.1)), Value(x_71319), Value((0.74 + (0.06 * num(f11505((30.0 + i_71318), s2_71306))))), Value(0.008)}; call(G.stick2_2373, undefined, t154795, uint32_t(5)); }), listed({listed({Value((x_71319 - 0.035)), Value((0.72 + (0.06 * num(f11505((30.0 + i_71318), s2_71306)))))}), listed({Value((x_71319 - 0.02)), Value((0.96 + (0.04 * num(f11505((40.0 + i_71318), s2_71306)))))}), listed({Value((x_71319 + 0.02)), Value((0.96 + (0.04 * num(f11505((40.0 + i_71318), s2_71306)))))}), listed({Value((x_71319 + 0.035)), Value((0.72 + (0.06 * num(f11505((30.0 + i_71318), s2_71306)))))})})}; invoke(t154793, NM(2), SITE(104437), t154794, uint32_t(2)); }); });
}
} }
return ({ const Value t154796[] = {L3_71309, W9_71310}; call(G.many2_2372, undefined, t154796, uint32_t(2)); });
}
// function 74430
Value w11676(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72034 = c.fn->held_()[0]; const Value i_72035 = c.fn->held_()[1]; const Value T5_72036 = c.fn->held_()[2]; const double n3_72037 = num(c.fn->held_()[3]);   
Value F6_72053 = ({ const Value t156507[] = {K_72034, i_72035, T5_72036, Value((f11674(1.0, n3_72037, T5_72036) + 3.6))}; call(G.at6_2435, undefined, t156507, uint32_t(4)); });
(void)f2749(K_72034, F6_72053, 0.0, 0.9);
(void)({ const Value t156508 = K_72034; ({ const Value t156509[] = {add(({ Value t156510 = get(i_72035, NM(78), SITE(105471)); add(t156510, Value(f11674(1.0, n3_72037, T5_72036))); }), Value(5.0)), Value((num(get(i_72035, NM(138), SITE(105472))) - 1.0)), ({ Obj* t156511 = object(4); copyInto(t156511, ({ const Value t156512 = K_72034; ({ const Value t156513[] = {Value(Jmod(num(get(i_72035, NM(136), SITE(105473))), 83.0))}; invoke(t156512, NM(378), SITE(105474), t156513, uint32_t(1)); }); })); t156511->put(NM(143), TX(969)); t156511->put(NM(581), TX(2064)); t156511->put(NM(144), Value((-1.0))); Value{t156511}; })}; invoke(t156508, NM(156), SITE(105475), t156509, uint32_t(3)); }); });
(void)({ const Value t156514 = K_72034; ({ const Value t156515[] = {add(({ Value t156516 = get(i_72035, NM(78), SITE(105476)); add(t156516, Value(f11674(1.0, n3_72037, T5_72036))); }), Value(2.2)), Value((num(get(i_72035, NM(138), SITE(105477))) - 1.0)), ({ Obj* t156517 = object(3); copyInto(t156517, ({ const Value t156518 = K_72034; ({ const Value t156519[] = {Value(Jmod(num(get(i_72035, NM(136), SITE(105478))), 79.0))}; invoke(t156518, NM(378), SITE(105479), t156519, uint32_t(1)); }); })); t156517->put(NM(143), TX(969)); t156517->put(NM(581), TX(2064)); Value{t156517}; })}; invoke(t156514, NM(156), SITE(105480), t156515, uint32_t(3)); }); });
(void)({ const Value t156520[] = {K_72034, F6_72053, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2411, undefined, t156520, uint32_t(6)); });
return undefined;
}
// oldstation 74958
Value w11731(const Call& c) { Globals& G = *now_; (void)c;     Value K_72376 = c[0]; Value i_72377 = c[1]; Value T5_72378 = c[2]; 
if (!truthy(({ const Value t157640[] = {K_72376, i_72377, Value((-18.0)), Value(18.0)}; call(G.wide2_2436, undefined, t157640, uint32_t(4)); }))) {
return undefined;
}
Value P15_72379 = ({ const Value t157641[] = {K_72376, i_72377, T5_72378}; call(G.at6_2435, undefined, t157641, uint32_t(3)); }); Value wall5_72380 = ({ const Value t157642 = T5_72378; ({ const Value t157643[] = {listed({Value(214.0), Value(178.0), Value(138.0)})}; invoke(t157642, NM(269), SITE(106284), t157643, uint32_t(1)); }); }); Value rail3_72381 = ({ const Value t157644 = T5_72378; ({ const Value t157645[] = {listed({Value(122.0), Value(82.0), Value(64.0)})}; invoke(t157644, NM(269), SITE(106285), t157645, uint32_t(1)); }); });
(void)({ const Value t157646 = P15_72379; ({ const Value t157647[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(3.8), wall5_72380}; invoke(t157646, NM(112), SITE(106286), t157647, uint32_t(5)); }); });
(void)({ const Value t157648 = P15_72379; ({ const Value t157649[] = {listed({listed({Value((-7.6)), Value(3.7)}), listed({Value((-5.8)), Value(6.0)}), listed({Value(1.0), Value(6.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(2.6), Value(5.8)}), listed({Value(5.8), Value(6.0)}), listed({Value(7.6), Value(3.7)})}), ({ const Value t157650 = T5_72378; ({ const Value t157651[] = {listed({Value(150.0), Value(92.0), Value(72.0)})}; invoke(t157650, NM(269), SITE(106287), t157651, uint32_t(1)); }); })}; invoke(t157648, NM(274), SITE(106288), t157649, uint32_t(2)); }); });
for (Walk t157652(listed({Value((-5.6)), Value((-2.8)), Value(3.2)})); t157652.next();) { Value a2_72382 = t157652.now();
(void)({ const Value t157653 = P15_72379; ({ const Value t157654[] = {listed({listed({a2_72382, Value(0.8)}), listed({a2_72382, Value(2.3)}), listed({add(a2_72382, Value(0.55)), Value(2.7)}), listed({add(a2_72382, Value(1.1)), Value(2.3)}), listed({add(a2_72382, Value(1.1)), Value(0.8)})}), ({ const Value t157655 = T5_72378; ({ const Value t157656[] = {listed({Value(58.0), Value(48.0), Value(46.0)})}; invoke(t157655, NM(269), SITE(106289), t157656, uint32_t(1)); }); })}; invoke(t157653, NM(274), SITE(106290), t157654, uint32_t(2)); }); });
}
(void)({ const Value t157657 = P15_72379; ({ const Value t157658[] = {Value(0.2), Value(0.0), Value(1.4), Value(2.5), ({ const Value t157659 = T5_72378; ({ const Value t157660[] = {listed({Value(50.0), Value(42.0), Value(40.0)})}; invoke(t157659, NM(269), SITE(106291), t157660, uint32_t(1)); }); })}; invoke(t157657, NM(112), SITE(106292), t157658, uint32_t(5)); }); });
(void)({ const Value t157661 = P15_72379; ({ const Value t157662[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-5.0)), Value(1.1)}), listed({Value((-2.0)), Value(0.7)}), listed({Value(0.2), Value(1.0)}), listed({Value(1.9), Value(0.5)}), listed({Value(5.0), Value(0.0)})}), ({ const Value t157663 = K_72376; ({ const Value t157664[] = {({ const Value t157665 = K_72376; ({ const Value t157666[] = {get(i_72377, NM(138), SITE(106293)), ({ const Value t157667 = get(K_72376, NM(191), SITE(106294)); ({ const Value t157668[] = {listed({Value(210.0), Value(158.0), Value(114.0)})}; invoke(t157667, NM(296), SITE(106295), t157668, uint32_t(1)); }); })}; invoke(t157665, NM(312), SITE(106296), t157666, uint32_t(2)); }); })}; invoke(t157663, NM(262), SITE(106297), t157664, uint32_t(1)); }); })}; invoke(t157661, NM(274), SITE(106298), t157662, uint32_t(2)); }); });
(void)({ const Value t157669 = P15_72379; ({ const Value t157670[] = {listed({listed({listed({Value(9.4), Value(0.0)}), listed({Value(9.4), Value(1.9)})}), listed({listed({Value(13.0), Value(0.0)}), listed({Value(13.0), Value(1.9)})})}), get(T5_72378, NM(49), SITE(106299)), Value(1.3)}; invoke(t157669, NM(275), SITE(106300), t157670, uint32_t(3)); }); });
(void)({ const Value t157671 = P15_72379; ({ const Value t157672[] = {Value(9.0), Value(1.2), Value(4.4), Value(1.0), ({ const Value t157673 = T5_72378; ({ const Value t157674[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t157673, NM(269), SITE(106301), t157674, uint32_t(1)); }); })}; invoke(t157671, NM(112), SITE(106302), t157672, uint32_t(5)); }); });
(void)({ const Value t157675 = P15_72379; ({ const Value t157676[] = {({ Value t157677 = listed({TX(8157), TX(8158), TX(8159), TX(8160)}); element(t157677, Jmod(num(get(i_72377, NM(136), SITE(106303))), 4.0)); }), Value(11.2), Value(1.5), Value(0.52), ({ const Value t157678 = K_72376; ({ const Value t157679[] = {G.BLACK9_2405, Value(0.8)}; invoke(t157678, NM(262), SITE(106304), t157679, uint32_t(2)); }); })}; invoke(t157675, NM(39), SITE(106305), t157676, uint32_t(5)); }); });
(void)({ const Value t157680 = P15_72379; ({ const Value t157681[] = {listed({listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-12.6)), Value(5.6)})}), listed({listed({Value((-12.6)), Value(5.4)}), listed({Value((-10.8)), Value(4.6)})})}), rail3_72381, Value(Jmax(1.4, (0.14 * num(get(P15_72379, NM(264), SITE(106306))))))}; invoke(t157680, NM(275), SITE(106307), t157681, uint32_t(3)); }); });
(void)({ const Value t157682 = P15_72379; ({ const Value t157683[] = {listed({listed({listed({Value((-18.0)), Value(0.12)}), listed({Value(18.0), Value(0.12)})})}), rail3_72381, Value(1.4)}; invoke(t157682, NM(275), SITE(106308), t157683, uint32_t(3)); }); });
(void)({ const Value t157684[] = {K_72376, ({ const Value t157685[] = {K_72376, get(i_72377, NM(136), SITE(106309)), Value(0.0)}; call(G.day10_2398, undefined, t157685, uint32_t(3)); }), Value(function(w11732, "", 0, {K_72376, i_72377}, 2))}; call(G.show_2400, undefined, t157684, uint32_t(3)); });
return undefined;
}
// basketboats 78447
Value w12021(const Call& c) { Globals& G = *now_; (void)c;     Value K_74067 = c[0]; Value q2_74068 = c[1]; Value T5_74069 = c[2]; 
Value P15_74070 = ({ const Value t162342[] = {K_74067, get(T5_74069, NM(7), SITE(109247)), get(T5_74069, NM(8), SITE(109248)), get(T5_74069, NM(264), SITE(109249)), get(T5_74069, NM(268), SITE(109250))}; call(G.pen5_2492, undefined, t162342, uint32_t(5)); }); Value f3_74071 = get(T5_74069, NM(181), SITE(109251)); double n3_74072 = (3.0 + double(i32((num(({ const Value t162343 = T5_74069; ({ const Value t162344[] = {Value(1.0)}; invoke(t162343, NM(157), SITE(109252), t162344, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t162345 = 0.9; set(get(K_74067, NM(159), SITE(109253)), NM(182), Value(t162345), SITE(109254)); t162345; });
{ double j_74073 = 0.0;
for (; (j_74073 < n3_74072); (j_74073 = (j_74073 + 1.0))) {
{
double a2_74074 = ((j_74073 - (n3_74072 / 2.0)) * 2.6);
(void)({ const Value t162347 = P15_74070; ({ const Value t162348[] = {listed({listed({Value((a2_74074 - 1.05)), Value(0.0)}), listed({Value((a2_74074 - 1.0)), Value(0.82), Value(a2_74074), Value(0.85)}), listed({Value((a2_74074 + 1.0)), Value(0.82), Value((a2_74074 + 1.05)), Value(0.0)})}), ({ const Value t162349[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_74071, undefined, t162349, uint32_t(1)); })}; invoke(t162347, NM(512), SITE(109255), t162348, uint32_t(2)); }); });
if (less(get(T5_74069, NM(264), SITE(109256)), Value(3.4), 1)) {
for (Walk t162350(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t162350.next();) { Value u_74075 = t162350.now();
(void)({ const Value t162351 = P15_74070; ({ const Value t162352[] = {listed({listed({add(Value(a2_74074), u_74075), Value(0.02)}), listed({Value((a2_74074 + (num(u_74075) * 0.7))), Value(0.5), Value((a2_74074 + (num(u_74075) * 0.3))), Value(0.82)})}), null, ({ const Value t162353 = K_74067; ({ const Value t162354[] = {G.BLACK11_2484, Value(0.2)}; invoke(t162353, NM(262), SITE(109257), t162354, uint32_t(2)); }); })}; invoke(t162351, NM(512), SITE(109258), t162352, uint32_t(3)); }); });
}
}
}
} }
{
Value X_74076 = ({ Value t162355 = add(get(q2_74068, NM(78), SITE(109259)), Value(7.0)); add(t162355, Value((3.0 * std::sin((num(get(K_74067, NM(153), SITE(109260))) * 0.1))))); }); const Value t162357 = listOf(({ const Value t162356[] = {K_74067, X_74076, get(q2_74068, NM(138), SITE(109261))}; call(G.foot4_2539, undefined, t162356, uint32_t(3)); })); Value x_74077 = element(t162357, 0.0); Value y_74078 = element(t162357, 1.0); Value m3_74079 = element(t162357, 2.0); Value Q5_74080 = ({ const Value t162358[] = {K_74067, x_74077, y_74078, m3_74079, get(T5_74069, NM(268), SITE(109262))}; call(G.pen5_2492, undefined, t162358, uint32_t(5)); });
(void)({ const Value t162359 = K_74067; ({ const Value t162360[] = {X_74076, get(q2_74068, NM(138), SITE(109263)), ({ Obj* t162361 = object(3); copyInto(t162361, ({ const Value t162362 = K_74067; ({ const Value t162363[] = {get(q2_74068, NM(140), SITE(109264))}; invoke(t162362, NM(378), SITE(109265), t162363, uint32_t(1)); }); })); t162361->put(NM(141), Value((num(get(K_74067, NM(153), SITE(109266))) * 2.4))); t162361->put(NM(144), Value(((std::cos((num(get(K_74067, NM(153), SITE(109267))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t162361}; })}; invoke(t162359, NM(156), SITE(109268), t162360, uint32_t(3)); }); });
(void)({ const Value t162364 = Q5_74080; ({ const Value t162365[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t162366[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_74071, undefined, t162366, uint32_t(1)); })}; invoke(t162364, NM(512), SITE(109269), t162365, uint32_t(2)); }); });
}
return undefined;
}
// H6 79847
Value f12088(Value X_74500, Value K_74493, Value i_74494) { 
return ({ const Value t163573 = get(K_74493, NM(79), SITE(109994)); ({ const Value t163574[] = {X_74500, get(i_74494, NM(138), SITE(109995))}; invoke(t163573, NM(54), SITE(109996), t163574, uint32_t(2)); }); });
}
Value w12088(const Call& c) { (void)c; const Value K_74493 = c.fn->held_()[0]; const Value i_74494 = c.fn->held_()[1]; return Value(f12088(c[0], K_74493, i_74494)); }
// q2 79907
Value f12093(double e_74554, Value i_74539, Box* y_74547, Box* a2_74549) { Globals& G = *now_; 
return ({ const Value t163734[] = {get(i_74539, NM(136), SITE(110071)), Value(((num(y_74547->v) * 40.0) + e_74554)), Value(Jround((num(a2_74549->v) * 3.0)))}; call(G.hash_259, undefined, t163734, uint32_t(3)); });
}
// villagemosque 80212
Value w12122(const Call& c) { Globals& G = *now_; (void)c;     Value K_74783 = c[0]; Value i_74784 = c[1]; Value T5_74785 = c[2]; 
const Value t164406 = T5_74785; needObject(t164406); Value r_74786 = get(t164406, NM(157), SITE(110469)); Value P15_74787 = ({ const Value t164407[] = {K_74783, T5_74785, Value((less(({ const Value t164408[] = {Value(1.0)}; call(r_74786, undefined, t164408, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2568, undefined, t164407, uint32_t(4)); }); Value wall5_74788 = ({ const Value t164409 = T5_74785; ({ const Value t164410[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t164409, NM(269), SITE(110470), t164410, uint32_t(1)); }); }); Value green4_74789 = ({ const Value t164411 = T5_74785; ({ const Value t164412[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t164411, NM(269), SITE(110471), t164412, uint32_t(1)); }); }); Value gold2_74790 = ({ const Value t164413 = T5_74785; ({ const Value t164414[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t164413, NM(269), SITE(110472), t164414, uint32_t(1)); }); }); bool old3_74791 = less(({ const Value t164415[] = {Value(2.0)}; call(r_74786, undefined, t164415, uint32_t(1)); }), Value(0.5), 0); const Value t164416 = K_74783; needObject(t164416); Value L3_74792 = get(t164416, NM(191), SITE(110473));
(void)({ const Value t164417 = P15_74787; ({ const Value t164418[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t164419 = T5_74785; ({ const Value t164420[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t164419, NM(269), SITE(110474), t164420, uint32_t(1)); }); })}; invoke(t164417, NM(112), SITE(110475), t164418, uint32_t(5)); }); });
(void)({ const Value t164421 = P15_74787; ({ const Value t164422[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall5_74788}; invoke(t164421, NM(112), SITE(110476), t164422, uint32_t(5)); }); });
{ double e_74794 = 0.0;
for (; (e_74794 < 5.0); (e_74794 = (e_74794 + 1.0))) {
{
double a3_74795 = ((-7.0) + (e_74794 * 3.5));
(void)({ const Value t164424 = P15_74787; ({ const Value t164425[] = {listed({listed({Value((a3_74795 - 1.0)), Value(0.6)}), listed({Value((a3_74795 - 1.0)), Value(2.6)}), listed({Value((a3_74795 - 0.9)), Value(3.6), Value(a3_74795), Value(4.0)}), listed({Value((a3_74795 + 0.9)), Value(3.6), Value((a3_74795 + 1.0)), Value(2.6)}), listed({Value((a3_74795 + 1.0)), Value(0.6)})}), ((e_74794 == 2.0) ? ({ const Value t164426 = T5_74785; ({ const Value t164427[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t164426, NM(269), SITE(110477), t164427, uint32_t(1)); }); }) : ({ const Value t164428[] = {K_74783, Value((0.1 + (0.1 * e_74794)))}; call(G.pane3_2491, undefined, t164428, uint32_t(2)); }))}; invoke(t164424, NM(512), SITE(110478), t164425, uint32_t(2)); }); });
}
} }
(void)({ const Value t164429 = P15_74787; ({ const Value t164430[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_74789}; invoke(t164429, NM(112), SITE(110479), t164430, uint32_t(5)); }); });
if (old3_74791) {
for (Walk t164431(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t164431.next();) { const Value t164432 = listOf(t164431.now()); Value w_74796 = element(t164432, 0.0); Value y_74797 = element(t164432, 1.0); Value h4_74798 = element(t164432, 2.0);
{
(void)({ const Value t164433 = P15_74787; ({ const Value t164434[] = {listed({listed({Value((-num(w_74796))), y_74797}), listed({Value(((-num(w_74796)) * 0.4)), add(y_74797, h4_74798)}), listed({Value((num(w_74796) * 0.4)), add(y_74797, h4_74798)}), listed({w_74796, y_74797})}), green4_74789}; invoke(t164433, NM(274), SITE(110480), t164434, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t164435 = P15_74787; ({ const Value t164436[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall5_74788}; invoke(t164435, NM(112), SITE(110481), t164436, uint32_t(5)); }); });
(void)({ const Value t164437 = P15_74787; ({ const Value t164438[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold2_74790}; invoke(t164437, NM(512), SITE(110482), t164438, uint32_t(2)); }); });
}
}
(void)({ const Value t164439 = P15_74787; ({ const Value t164440[] = {listed({listed({listed({Value(0.0), Value((old3_74791 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old3_74791 ? 14.0 : 13.4))})})}), gold2_74790, Value(1.3)}; invoke(t164439, NM(275), SITE(110483), t164440, uint32_t(3)); }); });
double a2_74793 = 13.0;
(void)({ const Value t164441 = P15_74787; ({ const Value t164442[] = {Value((a2_74793 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall5_74788}; invoke(t164441, NM(112), SITE(110484), t164442, uint32_t(5)); }); });
(void)({ const Value t164443 = P15_74787; ({ const Value t164444[] = {Value((a2_74793 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_74789}; invoke(t164443, NM(112), SITE(110485), t164444, uint32_t(5)); }); });
(void)({ const Value t164445 = P15_74787; ({ const Value t164446[] = {Value((a2_74793 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall5_74788}; invoke(t164445, NM(112), SITE(110486), t164446, uint32_t(5)); }); });
(void)({ const Value t164447 = P15_74787; ({ const Value t164448[] = {listed({listed({Value((a2_74793 - 1.1)), Value(15.6)}), listed({Value((a2_74793 - 1.2)), Value(17.2), Value(a2_74793), Value(18.4)}), listed({Value((a2_74793 + 1.2)), Value(17.2), Value((a2_74793 + 1.1)), Value(15.6)})}), (old3_74791 ? green4_74789 : gold2_74790)}; invoke(t164447, NM(512), SITE(110487), t164448, uint32_t(2)); }); });
(void)({ const Value t164449[] = {K_74783, P15_74787, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t164450 = T5_74785; ({ const Value t164451[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t164450, NM(269), SITE(110488), t164451, uint32_t(1)); }); })}; call(G.plant4_2542, undefined, t164449, uint32_t(6)); });
if (less(get(L3_74792, NM(223), SITE(110489)), Value(0.01), 1)) {
{
(void)({ const Value t164452[] = {K_74783, ({ const Value t164453 = P15_74787; ({ const Value t164454[] = {Value(0.0)}; invoke(t164453, NM(113), SITE(110490), t164454, uint32_t(1)); }); }), ({ const Value t164455 = P15_74787; ({ const Value t164456[] = {Value(5.0)}; invoke(t164455, NM(270), SITE(110491), t164456, uint32_t(1)); }); }), Value((14.0 * num(get(T5_74785, NM(264), SITE(110492))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L3_74792, NM(223), SITE(110493)))))}; call(G.glow3_2493, undefined, t164452, uint32_t(6)); });
(void)({ const Value t164457[] = {K_74783, P15_74787, listed({listed({listed({Value((a2_74793 - 1.7)), Value(12.9)}), listed({Value((a2_74793 + 1.7)), Value(12.9)})})}), get(G.NEON3_2487, NM(72), SITE(110494)), Value(1.2)}; call(G.tube4_2494, undefined, t164457, uint32_t(5)); });
(void)({ const Value t164458[] = {K_74783, P15_74787, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM15_2565, Value(1.0), Value(2.6)}; call(G.lampRow_2548, undefined, t164458, uint32_t(6)); });
}
}
return undefined;
}
// band7 81083
Value f12182(Value j_75235, Value raw_75229) { Globals& G = *now_; 
return ({ const Value t165511 = G.LOTS2_2627; ({ const Value t165512[] = {Value(function(w12183, "", 1, {raw_75229, j_75235}, 2))}; invoke(t165511, NM(470), SITE(111140), t165512, uint32_t(1)); }); });
}
// capefarm 81208
Value w12184(const Call& c) { Globals& G = *now_; (void)c;     Value K_75237 = c[0]; Value i_75238 = c[1]; Value T5_75239 = c[2]; 
const Value t165514 = T5_75239; needObject(t165514); Value r_75240 = get(t165514, NM(157), SITE(111141)); Value d_75241 = ({ const Value t165515[] = {T5_75239}; call(G.flip_2609, undefined, t165515, uint32_t(1)); }); double k_75242 = double(i32((num(({ const Value t165516[] = {Value(2.0)}; call(r_75240, undefined, t165516, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_75244 = ({ const Value t165517[] = {K_75237, T5_75239, d_75241}; call(G.P02_2606, undefined, t165517, uint32_t(3)); });
for (Walk t165518(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t165518.next();) { Value a2_75248 = t165518.now();
(void)({ Value t165521 = ({ Value t165519 = get(i_75238, NM(78), SITE(111142)); add(t165519, Value((num(d_75241) * num(a2_75248)))); }); Value t165522 = add(get(i_75238, NM(138), SITE(111143)), Value(2.0)); double t165523 = (11.0 + (3.0 * num(({ const Value t165520[] = {add(a2_75248, Value(60.0))}; call(r_75240, undefined, t165520, uint32_t(1)); })))); double t165524 = double(i32(num(add(get(i_75238, NM(136), SITE(111144)), a2_75248))) & i32(63.0)); f2750(K_75237, TX(8135), t165521, t165522, Value(t165523), Value(t165524), get(T5_75239, NM(269), SITE(111145)), undefined, undefined); });
}
(void)({ Value t165526 = get(T5_75239, NM(269), SITE(111146)); f2997(K_75237, P15_75244, t165526, r_75240, (19.0 + (4.0 * num(({ const Value t165525[] = {Value(3.0)}; call(r_75240, undefined, t165525, uint32_t(1)); })))), k_75242); });
Value Q5_75245 = ({ const Value t165527[] = {K_75237, f12185(24.0, K_75237, i_75238, d_75241), add(get(T5_75239, NM(8), SITE(111147)), Value(1.0)), get(T5_75239, NM(264), SITE(111148)), get(T5_75239, NM(49), SITE(111149)), d_75241}; call(G.pen5_2492, undefined, t165527, uint32_t(6)); });
(void)({ Value t165528 = get(T5_75239, NM(269), SITE(111150)); f2997(K_75237, Q5_75245, t165528, Value(function(w12186, "", 1, {r_75240}, 2)), 11.0, Jmod((k_75242 + 1.0), 3.0)); });
Value w_75246 = ({ const Value t165529 = T5_75239; ({ const Value t165530[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t165529, NM(269), SITE(111151), t165530, uint32_t(1)); }); });
(void)({ const Value t165531 = P15_75244; ({ const Value t165532[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_75246}; invoke(t165531, NM(112), SITE(111152), t165532, uint32_t(5)); }); });
(void)({ const Value t165533 = P15_75244; ({ const Value t165534[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_75246}; invoke(t165533, NM(112), SITE(111153), t165534, uint32_t(5)); }); });
(void)({ const Value t165535 = P15_75244; ({ const Value t165536[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_75246}; invoke(t165535, NM(512), SITE(111154), t165536, uint32_t(2)); }); });
(void)({ const Value t165537 = P15_75244; ({ const Value t165538[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t165539 = T5_75239; ({ const Value t165540[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t165539, NM(269), SITE(111155), t165540, uint32_t(1)); }); })}; invoke(t165537, NM(274), SITE(111156), t165538, uint32_t(2)); }); });
(void)({ const Value t165541 = P15_75244; ({ const Value t165542[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_75246, Value(Jmax(1.0, (0.3 * num(get(T5_75239, NM(264), SITE(111157))))))}; invoke(t165541, NM(275), SITE(111158), t165542, uint32_t(3)); }); });
if (less(get(get(K_75237, NM(191), SITE(111159)), NM(223), SITE(111160)), Value(0.01), 1)) {
(void)({ const Value t165543[] = {K_75237, P15_75244, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM16_2602, Value(1.0), Value(2.6)}; call(G.lampRow_2548, undefined, t165543, uint32_t(6)); });
}
return undefined;
}
// painttowers 81342
Value w12194(const Call& c) { Globals& G = *now_; (void)c;     Value K_75326 = c[0]; Value i_75327 = c[1]; Value T5_75328 = c[2]; 
Value P15_75329 = ({ const Value t165803[] = {K_75326, T5_75328, ({ const Value t165804[] = {T5_75328}; call(G.flip_2609, undefined, t165804, uint32_t(1)); })}; call(G.P02_2606, undefined, t165803, uint32_t(3)); }); const Value t165805 = K_75326; needObject(t165805); Value c2_75330 = get(t165805, NM(159), SITE(111322));
for (Walk t165806(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t165806.next();) { const Value t165807 = listOf(t165806.now()); Value a2_75331 = element(t165807, 0.0); Value s2_75332 = element(t165807, 1.0);
{
Value l_75335 = ({ Arr* t165808 = array(2); spread(t165808, f12196((-1.0), a2_75331)); spread(t165808, ({ const Value t165809 = f12196(1.0, a2_75331); invoke(t165809, NM(221), SITE(111323), nullptr, uint32_t(0)); })); Value{t165808}; });
(void)({ const Value t165810 = P15_75329; ({ const Value t165811[] = {l_75335, ({ const Value t165812 = T5_75328; ({ const Value t165813[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t165812, NM(269), SITE(111324), t165813, uint32_t(1)); }); })}; invoke(t165810, NM(274), SITE(111325), t165811, uint32_t(2)); }); });
(void)({ const Value t165814 = c2_75330; invoke(t165814, NM(35), SITE(111326), nullptr, uint32_t(0)); });
(void)({ const Value t165815 = c2_75330; invoke(t165815, NM(179), SITE(111327), nullptr, uint32_t(0)); });
for (Walk t165816(l_75335); t165816.next();) { const Value t165817 = listOf(t165816.now()); Value x_75340 = element(t165817, 0.0); Value y_75341 = element(t165817, 1.0);
(void)({ const Value t165818 = c2_75330; ({ const Value t165819[] = {({ const Value t165820 = P15_75329; ({ const Value t165821[] = {x_75340}; invoke(t165820, NM(113), SITE(111328), t165821, uint32_t(1)); }); }), ({ const Value t165822 = P15_75329; ({ const Value t165823[] = {y_75341}; invoke(t165822, NM(270), SITE(111329), t165823, uint32_t(1)); }); })}; invoke(t165818, NM(185), SITE(111330), t165819, uint32_t(2)); }); });
}
(void)({ const Value t165824 = c2_75330; invoke(t165824, NM(316), SITE(111331), nullptr, uint32_t(0)); });
(void)({ const Value t165825 = P15_75329; ({ const Value t165826[] = {Value((num(a2_75331) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t165827 = T5_75328; ({ const Value t165828[] = {element(G.STRONG_2406, s2_75332)}; invoke(t165827, NM(269), SITE(111332), t165828, uint32_t(1)); }); }), Value(false)}; invoke(t165825, NM(112), SITE(111333), t165826, uint32_t(6)); }); });
(void)({ const Value t165829 = P15_75329; ({ const Value t165830[] = {Value((num(a2_75331) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t165831 = T5_75328; ({ const Value t165832[] = {({ Value t165833 = G.STRONG_2406; element(t165833, add(s2_75332, Value(2.0))); })}; invoke(t165831, NM(269), SITE(111334), t165832, uint32_t(1)); }); }), Value(false)}; invoke(t165829, NM(112), SITE(111335), t165830, uint32_t(6)); }); });
(void)({ const Value t165834 = P15_75329; ({ const Value t165835[] = {Value((num(a2_75331) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t165836 = T5_75328; ({ const Value t165837[] = {({ Value t165838 = G.STRONG_2406; element(t165838, add(s2_75332, Value(1.0))); })}; invoke(t165836, NM(269), SITE(111336), t165837, uint32_t(1)); }); }), Value(false)}; invoke(t165834, NM(112), SITE(111337), t165835, uint32_t(6)); }); });
{ double e_75342 = 0.0;
for (; (e_75342 < 7.0); (e_75342 = (e_75342 + 1.0))) {
{
double x_75343 = ({ double t165840 = (num(a2_75331) - 21.0); (t165840 + (e_75342 * 7.0)); });
(void)({ const Value t165841 = P15_75329; ({ const Value t165842[] = {listed({listed({Value((x_75343 - 3.4)), Value(23.0)}), listed({Value(x_75343), Value(36.0)}), listed({Value((x_75343 + 3.4)), Value(23.0)})}), ({ const Value t165843 = T5_75328; ({ const Value t165844[] = {({ Value t165845 = G.STRONG_2406; element(t165845, Jmod(num(add(s2_75332, Value(e_75342))), 5.0)); })}; invoke(t165843, NM(269), SITE(111338), t165844, uint32_t(1)); }); }), Value(false)}; invoke(t165841, NM(274), SITE(111339), t165842, uint32_t(3)); }); });
(void)({ const Value t165846 = P15_75329; ({ const Value t165847[] = {Value(x_75343), Value((48.0 + (5.0 * double(i32(e_75342) & i32(1.0))))), Value(4.4), ({ const Value t165848 = T5_75328; ({ const Value t165849[] = {({ Value t165850 = G.STRONG_2406; element(t165850, Jmod(num(add(add(s2_75332, Value(e_75342)), Value(2.0))), 8.0)); })}; invoke(t165848, NM(269), SITE(111340), t165849, uint32_t(1)); }); }), Value(false)}; invoke(t165846, NM(261), SITE(111341), t165847, uint32_t(5)); }); });
(void)({ const Value t165851 = P15_75329; ({ const Value t165852[] = {listed({listed({Value((x_75343 - 3.4)), Value(74.0)}), listed({Value(x_75343), Value(63.0)}), listed({Value((x_75343 + 3.4)), Value(74.0)})}), ({ const Value t165853 = T5_75328; ({ const Value t165854[] = {({ Value t165855 = G.STRONG_2406; element(t165855, Jmod(num(add(add(s2_75332, Value(e_75342)), Value(1.0))), 6.0)); })}; invoke(t165853, NM(269), SITE(111342), t165854, uint32_t(1)); }); }), Value(false)}; invoke(t165851, NM(274), SITE(111343), t165852, uint32_t(3)); }); });
}
} }
(void)({ const Value t165856 = P15_75329; ({ const Value t165857[] = {listed({listed({add(a2_75331, Value(7.0)), Value(0.0)}), listed({add(a2_75331, Value(9.0)), Value(100.0)}), listed({add(a2_75331, Value(30.0)), Value(100.0)}), listed({add(a2_75331, Value(30.0)), Value(0.0)})}), ({ const Value t165858[] = {K_75326, Value(0.15)}; call(G.shade6_2608, undefined, t165858, uint32_t(2)); }), Value(false)}; invoke(t165856, NM(274), SITE(111344), t165857, uint32_t(3)); }); });
(void)({ const Value t165859 = c2_75330; invoke(t165859, NM(40), SITE(111345), nullptr, uint32_t(0)); });
(void)({ const Value t165860 = P15_75329; ({ const Value t165861[] = {listed({({ Arr* t165862 = array(2); spread(t165862, l_75335); t165862->push(element(l_75335, 0.0)); Value{t165862}; })}), get(T5_75328, NM(49), SITE(111346)), Value(1.0)}; invoke(t165860, NM(275), SITE(111347), t165861, uint32_t(3)); }); });
}
}
(void)({ const Value t165863 = P15_75329; ({ const Value t165864[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T5_75328, NM(49), SITE(111348)), Value(1.0)}; invoke(t165863, NM(275), SITE(111349), t165864, uint32_t(3)); }); });
if (less(get(get(K_75326, NM(191), SITE(111350)), NM(223), SITE(111351)), Value(0.01), 1)) {
(void)({ const Value t165865[] = {K_75326, P15_75329, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED13_2604, Value(1.0), Value(5.0)}; call(G.lampRow_2548, undefined, t165865, uint32_t(6)); });
}
return undefined;
}
// blanketriders 82115
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value K_75897 = c[0]; Value q2_75898 = c[1]; Value T5_75899 = c[2]; 
double n3_75900 = (1.0 + double(i32((num(({ const Value t167612 = T5_75899; ({ const Value t167613[] = {Value(1.0)}; invoke(t167612, NM(157), SITE(112435), t167613, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_75901 = (less(({ const Value t167614 = T5_75899; ({ const Value t167615[] = {Value(2.0)}; invoke(t167614, NM(157), SITE(112436), t167615, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_75902 = less(({ const Value t167616 = T5_75899; ({ const Value t167617[] = {Value(4.0)}; invoke(t167616, NM(157), SITE(112437), t167617, uint32_t(1)); }); }), Value(0.7), 0); const Value t167619 = listOf((run9_75902 ? ({ const Value t167618[] = {K_75897, T5_75899, Value(1.7), Value(36.0)}; call(G.pace2_2634, undefined, t167618, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_75903 = element(t167619, 0.0); Value a2_75904 = element(t167619, 1.0); Value f3_75905 = get(T5_75899, NM(181), SITE(112438));
(void)({ const Value t167620[] = {K_75897, a2_75904, Value(function(w12278, "", 0, {Value(n3_75900), q2_75898, Value(dir_75901), u_75903, K_75897, T5_75899, Value(run9_75902), f3_75905}, 2))}; call(G.faded_2635, undefined, t167620, uint32_t(3)); });
return undefined;
}
// function 83539
Value w12362(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76144 = c.fn->held_()[0]; const Value r_76147 = c.fn->held_()[1];   
{ double e_76148 = 0.0;
for (; (e_76148 < 4.0); (e_76148 = (e_76148 + 1.0))) {
(void)({ double t167991 = ((-1.3) + (e_76148 * 0.86)); double t167992 = (0.36 + (0.14 * num(({ const Value t167988[] = {Value((20.0 + e_76148))}; call(r_76147, undefined, t167988, uint32_t(1)); })))); Value t167993 = ({ Value t167990 = G.FRUITS_2671; element(t167990, Jmod(double(i32(num(({ double t167989 = (e_76148 * 3.0); add(Value(t167989), get(S37_76144, NM(140), SITE(112594))); }))) & i32(63.0)), 7.0)); }); f2815(S37_76144, t167991, 0.51, 0.8, t167992, t167993, 4.0, (e_76148 * 7.0)); });
} }
{ double e_76149 = 0.0;
for (; (e_76149 < 3.0); (e_76149 = (e_76149 + 1.0))) {
{
(void)f2817(S37_76144, ((-1.3) + (e_76149 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t167997 = ((-1.3) + (e_76149 * 0.86)); Value t167998 = ({ Value t167996 = G.FRUITS_2671; element(t167996, Jmod(double(i32(num(({ double t167995 = ((e_76149 * 2.0) + 1.0); add(Value(t167995), get(S37_76144, NM(140), SITE(112595))); }))) & i32(63.0)), 7.0)); }); f2815(S37_76144, t167997, 0.22, 0.58, 0.2, t167998, 4.0, ((e_76149 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 83791
Value w12396(const Call& c) { (void)c;   const double w_76249 = num(c.fn->held_()[0]);  Value __76257 = c[0]; Value f3_76258 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_76258) * 3.1) + 9.3))}), listed({Value(w_76249), Value(((num(f3_76258) * 3.1) + 9.3))})});
}
// function 83845
Value w12410(const Call& c) { (void)c;   const double x_76303 = num(c.fn->held_()[0]);  Value __76304 = c[0]; Value k_76305 = c[1]; 
return listed({listed({Value((x_76303 + 0.1)), Value((4.0 + (num(k_76305) * 0.5)))}), listed({Value((x_76303 + 2.1)), Value((4.0 + (num(k_76305) * 0.5)))})});
}
// wood 83984
Value w12432(const Call& c) { Globals& G = *now_; (void)c;     Value X_76399 = c[0]; Value z_76400 = c[1]; Value base10_76401 = c[2]; Value k_76402 = c[3]; Value sd_76403 = c[4]; 
Value n3_76404 = ({ const Value t168681[] = {sd_76403, k_76402, X_76399, Value(((num(z_76400) * 0.42) + 200.0)), Value(((num(z_76400) * 0.15) + 60.0)), Value(((num(z_76400) * 0.05) + 20.0))}; call(G.N3_2705, undefined, t168681, uint32_t(6)); }); double off3_76405 = Jmax(0.0, (num(z_76400) - 40.0)); Value r_76406 = ({ const Value t168682[] = {sd_76403, add(k_76402, Value(100.0)), X_76399, Value(((num(z_76400) * 0.3) + 260.0))}; call(G.ridge5_2706, undefined, t168682, uint32_t(4)); });
return add(base10_76401, Value((less(z_76400, Value(60.0), 0) ? 0.0 : ({ double t168686 = ((Jmin(off3_76405, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_76404)))); (t168686 + ({ double t168685 = ((Jmin(num(z_76400), 9000.0) * 0.034) * num(({ const Value t168683[] = {z_76400, Value(90.0), Value(900.0)}; call(G.ease_258, undefined, t168683, uint32_t(3)); }))); (t168685 * ({ double t168684 = (0.2 + ((0.9 * num(r_76406)) * num(r_76406))); (t168684 + (0.7 * num(n3_76404))); })); })); }))));
}
// P27 84845
Value w12478(const Call& c) { (void)c;     Value t_76505 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(396)))), TX(0)) ? t_76505 : ({ const Value t168813[] = {t_76505}; construct(global(NM(396), SITE(113054)), t168813, uint32_t(1)); }));
}
// turn 85394
Value w12519(const Call& c) { (void)c;     Value t_76665 = c[0]; Value v_76666 = c[1]; Value half5_76667 = c[2]; 
double T5_76668 = ((2.0 * num(half5_76667)) / num(v_76666)); double q2_76669 = Jmod((Jmod((num(t_76665) / T5_76668), 2.0) + 2.0), 2.0);
return ((q2_76669 < 1.0) ? listed({Value((((q2_76669 * 2.0) - 1.0) * num(half5_76667))), Value(1.0)}) : listed({Value(((3.0 - (q2_76669 * 2.0)) * num(half5_76667))), Value((-1.0))}));
}
// function 85530
Value w12530(const Call& c) { (void)c;   const double H6_76755 = num(c.fn->held_()[0]);  Value x_76771 = c[0]; 
return listed({listed({x_76771, Value((H6_76755 + 0.4))}), listed({x_76771, Value((H6_76755 + 1.4))})});
}
// function 85912
Value w12561(const Call& c) { (void)c;     Value __77050 = c[0]; Value e_77051 = c[1]; 
return listed({Value(((-22.0) + (num(e_77051) * 1.32))), Value(6.1)});
}
// guardtower 86301
Value w12590(const Call& c) { Globals& G = *now_; (void)c;     Value K_77288 = c[0]; Value q2_77289 = c[1]; Value T5_77290 = c[2]; 
const Value t171179 = T5_77290; needObject(t171179); Value r_77291 = get(t171179, NM(157), SITE(114415)); Value m3_77292 = get(t171179, NM(264), SITE(114416)); Value P15_77293 = ({ const Value t171180[] = {K_77288, T5_77290}; call(G.small6_2738, undefined, t171180, uint32_t(2)); }); Value f3_77294 = get(T5_77290, NM(181), SITE(114417)); Value a2_77295 = ({ Value t171182 = G.SHADE_2733; element(t171182, double(i32((num(({ const Value t171181[] = {Value(1.0)}; call(r_77291, undefined, t171181, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_77296 = ({ Value t171184 = G.PASTEL_2730; element(t171184, double(i32((num(({ const Value t171183[] = {Value(2.0)}; call(r_77291, undefined, t171183, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_77297 = (less(get(get(K_77288, NM(191), SITE(114418)), NM(223), SITE(114419)), Value(0.4), 0) && less(get(get(K_77288, NM(150), SITE(114420)), NM(133), SITE(114421)), Value(0.4), 0));
(void)({ const Value t171185 = T5_77290; ({ const Value t171186[] = {get(T5_77290, NM(7), SITE(114422)), get(T5_77290, NM(8), SITE(114423)), Value(2.4)}; invoke(t171185, NM(340), SITE(114424), t171186, uint32_t(3)); }); });
(void)({ const Value t171187 = P15_77293; ({ const Value t171188[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t171189[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_77294, undefined, t171189, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_77292))))}; invoke(t171187, NM(275), SITE(114425), t171188, uint32_t(3)); }); });
(void)({ const Value t171190 = P15_77293; ({ const Value t171191[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t171192[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_77294, undefined, t171192, uint32_t(1)); })}; invoke(t171190, NM(112), SITE(114426), t171191, uint32_t(5)); }); });
(void)({ const Value t171193 = P15_77293; ({ const Value t171194[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t171195[] = {b_77296}; call(f3_77294, undefined, t171195, uint32_t(1)); })}; invoke(t171193, NM(112), SITE(114427), t171194, uint32_t(5)); }); });
{ double e_77298 = 0.0;
for (; (e_77298 < 3.0); (e_77298 = (e_77298 + 1.0))) {
(void)({ const Value t171197 = P15_77293; ({ const Value t171198[] = {Value(((-1.3) + (e_77298 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t171199[] = {a2_77295}; call(f3_77294, undefined, t171199, uint32_t(1)); }), Value(false)}; invoke(t171197, NM(112), SITE(114428), t171198, uint32_t(6)); }); });
} }
(void)({ const Value t171200 = P15_77293; ({ const Value t171201[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t171202 = K_77288; ({ const Value t171203[] = {({ const Value t171204 = K_77288; ({ const Value t171205[] = {({ const Value t171206 = get(K_77288, NM(191), SITE(114429)); ({ const Value t171207[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t171206, NM(296), SITE(114430), t171207, uint32_t(1)); }); }), get(get(K_77288, NM(191), SITE(114431)), NM(79), SITE(114432)), Value(0.3)}; invoke(t171204, NM(263), SITE(114433), t171205, uint32_t(3)); }); })}; invoke(t171202, NM(262), SITE(114434), t171203, uint32_t(1)); }); }), Value(true)}; invoke(t171200, NM(112), SITE(114435), t171201, uint32_t(6)); }); });
if (less(({ const Value t171208[] = {Value(3.0)}; call(r_77291, undefined, t171208, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t171209 = P15_77293; ({ const Value t171210[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t171211[] = {a2_77295}; call(f3_77294, undefined, t171211, uint32_t(1)); })}; invoke(t171209, NM(274), SITE(114436), t171210, uint32_t(2)); }); });
 } else { (void)({ const Value t171212 = P15_77293; ({ const Value t171213[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t171214[] = {a2_77295}; call(f3_77294, undefined, t171214, uint32_t(1)); })}; invoke(t171212, NM(274), SITE(114437), t171213, uint32_t(2)); }); });
 }
(void)({ const Value t171215 = P15_77293; ({ const Value t171216[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T5_77290, NM(268), SITE(114438))}; invoke(t171215, NM(275), SITE(114439), t171216, uint32_t(2)); }); });
(void)({ const Value t171217 = P15_77293; ({ const Value t171218[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_77288, NM(153), SITE(114440))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t171219[] = {(less(({ const Value t171220[] = {Value(4.0)}; call(r_77291, undefined, t171220, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_77294, undefined, t171219, uint32_t(1)); }), Value(false)}; invoke(t171217, NM(274), SITE(114441), t171218, uint32_t(3)); }); });
if (day_2_77297) {
{
const Value t171225 = listOf(listed({({ const Value t171221 = P15_77293; ({ const Value t171222[] = {Value(1.7)}; invoke(t171221, NM(113), SITE(114442), t171222, uint32_t(1)); }); }), ({ const Value t171223 = P15_77293; ({ const Value t171224[] = {Value(1.8)}; invoke(t171223, NM(270), SITE(114443), t171224, uint32_t(1)); }); })})); Value x_77299 = element(t171225, 0.0); Value y_77300 = element(t171225, 1.0);
(void)({ x_77299; undefined; });
(void)({ y_77300; undefined; });
(void)({ const Value t171226 = P15_77293; ({ const Value t171227[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t171228[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_77294, undefined, t171228, uint32_t(1)); }), Value(false)}; invoke(t171226, NM(112), SITE(114444), t171227, uint32_t(6)); }); });
(void)({ const Value t171229 = P15_77293; ({ const Value t171230[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t171231[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_77294, undefined, t171231, uint32_t(1)); }), Value(false)}; invoke(t171229, NM(261), SITE(114445), t171230, uint32_t(5)); }); });
}
}
(void)({ const Value t171232 = P15_77293; ({ const Value t171233[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t171234[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_77294, undefined, t171234, uint32_t(1)); })}; invoke(t171232, NM(274), SITE(114446), t171233, uint32_t(2)); }); });
return undefined;
}
// lagoon 87330
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value X_77911 = c[0]; Value z_77912 = c[1]; Value base10_77913 = c[2]; Value k_77914 = c[3]; Value sd_77915 = c[4]; 
Value n3_77916 = ({ const Value t172875[] = {sd_77915, k_77914, X_77911, z_77912}; call(G.roll3_2812, undefined, t172875, uint32_t(4)); }); double end_77917 = (72.0 + (16.0 * num(({ const Value t172876[] = {sd_77915, Value(1627.0), Value((num(X_77911) / 420.0))}; call(G.noise_260, undefined, t172876, uint32_t(3)); }))));
if (less(z_77912, Value((end_77917 + 16.0)), 0)) {
return ({ const Value t172877[] = {({ Value t172880 = ({ const Value t172878[] = {Value((num(base10_77913) - 0.6)), Value(Jmax(1.4, (num(base10_77913) - 3.0))), ({ const Value t172879[] = {z_77912, Value(40.0), Value(60.0)}; call(G.ease_258, undefined, t172879, uint32_t(3)); })}; call(G.mix3_256, undefined, t172878, uint32_t(3)); }); add(t172880, Value((0.2 * num(n3_77916)))); }), Value((-5.0)), ({ const Value t172881[] = {z_77912, Value((end_77917 - 6.0)), Value((end_77917 + 16.0))}; call(G.ease_258, undefined, t172881, uint32_t(3)); })}; call(G.mix3_256, undefined, t172877, uint32_t(3)); });
}
if (less(z_77912, Value(640.0), 0)) {
return Value(((less(z_77912, Value(200.0), 1) && less(({ const Value t172882[] = {sd_77915, add(k_77914, Value(220.0)), Value((num(X_77911) / ((num(z_77912) * 0.5) + 60.0)))}; call(G.noise_260, undefined, t172882, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_77916))) : (-8.0)));
}
return Value(({ double t172883 = (2.2 + (0.0006 * num(z_77912))); (t172883 + (0.5 * num(n3_77916))); }));
}
// gantries 87968
Value w12709(const Call& c) { Globals& G = *now_; (void)c;     Value K_78033 = c[0]; Value i_78034 = c[1]; Value T5_78035 = c[2]; 
Value P15_78036 = ({ const Value t173124[] = {K_78033, i_78034, T5_78035}; call(G.float_2739, undefined, t173124, uint32_t(3)); }); const Value t173125 = T5_78035; needObject(t173125); Value r_78037 = get(t173125, NM(157), SITE(115664)); Value mat5_78038 = get(t173125, NM(269), SITE(115665)); Value m3_78039 = get(t173125, NM(264), SITE(115666)); Value steel_78040 = ({ const Value t173126[] = {({ Value t173127 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t173127, Jmod(num(get(i_78034, NM(136), SITE(115667))), 3.0)); })}; call(mat5_78038, undefined, t173126, uint32_t(1)); });
(void)({ const Value t173128 = P15_78036; ({ const Value t173129[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t173130[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_78038, undefined, t173130, uint32_t(1)); })}; invoke(t173128, NM(112), SITE(115668), t173129, uint32_t(5)); }); });
{ double e_78042 = 0.0;
for (; (e_78042 < 46.0); (e_78042 = (e_78042 + 1.0))) {
{
double h4_78043 = (1.0 + double(i32((num(({ const Value t173132[] = {Value(e_78042)}; call(r_78037, undefined, t173132, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_78044 = 0.0;
for (; (y_78044 < h4_78043); (y_78044 = (y_78044 + 1.0))) {
(void)({ const Value t173134 = P15_78036; ({ const Value t173135[] = {Value(((-186.0) + (e_78042 * 8.0))), Value((3.5 + (y_78044 * 2.7))), Value(7.4), Value(2.6), ({ const Value t173136[] = {({ Value t173139 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t173139, Jmod(num(({ double t173138 = ({ double t173137 = (e_78042 * 3.0); (t173137 + y_78044); }); add(Value(t173138), get(i_78034, NM(136), SITE(115669))); })), 5.0)); })}; call(mat5_78038, undefined, t173136, uint32_t(1)); }), Value(less(m3_78039, Value(1.2), 1))}; invoke(t173134, NM(112), SITE(115670), t173135, uint32_t(6)); }); });
} }
}
} }
Value S37_78041 = ({ const Value t173140[] = {K_78033, ({ const Value t173141 = K_78033; ({ const Value t173142[] = {Value((num(get(i_78034, NM(78), SITE(115671))) - 20.0)), Value((num(get(i_78034, NM(138), SITE(115672))) - 30.0))}; invoke(t173141, NM(322), SITE(115673), t173142, uint32_t(2)); }); }), ({ const Value t173143 = K_78033; ({ const Value t173144[] = {Value(0.0), Value((num(get(i_78034, NM(138), SITE(115674))) - 30.0))}; invoke(t173143, NM(323), SITE(115675), t173144, uint32_t(2)); }); }), Value(({ Value t173146 = get(K_78033, NM(201), SITE(115676)); (num(t173146) / num(({ double t173145 = (num(get(i_78034, NM(138), SITE(115677))) - 30.0); add(Value(t173145), get(K_78033, NM(313), SITE(115678))); }))); })), get(P15_78036, NM(268), SITE(115679))}; call(G.pen5_2492, undefined, t173140, uint32_t(5)); });
(void)({ const Value t173147 = S37_78041; ({ const Value t173148[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t173149[] = {({ const Value t173151 = ({ Value t173150 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t173150, double(i32(Jmod(num(get(i_78034, NM(136), SITE(115680))), 3.0)) ^ i32(1.0))); }); truthy(t173151) ? t173151 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_78038, undefined, t173149, uint32_t(1)); })}; invoke(t173147, NM(512), SITE(115681), t173148, uint32_t(2)); }); });
(void)({ const Value t173152 = S37_78041; ({ const Value t173153[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t173154[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_78038, undefined, t173154, uint32_t(1)); })}; invoke(t173152, NM(112), SITE(115682), t173153, uint32_t(5)); }); });
(void)({ const Value t173155[] = {K_78033, S37_78041, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_78034, NM(136), SITE(115683)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2810, undefined, t173155, uint32_t(12)); });
(void)({ const Value t173156 = S37_78041; ({ const Value t173157[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t173158[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_78038, undefined, t173158, uint32_t(1)); })}; invoke(t173156, NM(112), SITE(115684), t173157, uint32_t(5)); }); });
{ double e_78045 = 0.0;
for (; (e_78045 < 14.0); (e_78045 = (e_78045 + 1.0))) {
{
double h4_78046 = (2.0 + double(i32((num(({ const Value t173160[] = {Value((60.0 + e_78045))}; call(r_78037, undefined, t173160, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_78047 = 0.0;
for (; (y_78047 < h4_78046); (y_78047 = (y_78047 + 1.0))) {
(void)({ const Value t173162 = S37_78041; ({ const Value t173163[] = {Value(((-80.0) + (e_78045 * 13.0))), Value((12.0 + (y_78047 * 2.7))), Value(12.4), Value(2.6), ({ const Value t173164[] = {({ Value t173167 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t173167, Jmod(num(({ double t173166 = ({ double t173165 = (e_78045 * 2.0); (t173165 + (y_78047 * 3.0)); }); add(Value(t173166), get(i_78034, NM(136), SITE(115685))); })), 5.0)); })}; call(mat5_78038, undefined, t173164, uint32_t(1)); }), Value(less(m3_78039, Value(1.2), 1))}; invoke(t173162, NM(112), SITE(115686), t173163, uint32_t(6)); }); });
} }
}
} }
for (Walk t173168(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t173168.next();) { Value a2_78048 = t173168.now();
{
bool up6_78049 = less(({ const Value t173169[] = {add(a2_78048, Value(200.0))}; call(r_78037, undefined, t173169, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t173170 = P15_78036; ({ const Value t173171[] = {listed({listed({listed({Value((num(a2_78048) - 8.0)), Value(3.0)}), listed({Value((num(a2_78048) - 8.0)), Value(40.0)})}), listed({listed({add(a2_78048, Value(14.0)), Value(3.0)}), listed({add(a2_78048, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_78048) - 8.0)), Value(22.0)}), listed({add(a2_78048, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_78048) - 8.0)), Value(40.0)}), listed({add(a2_78048, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_78048, Value(14.0)), Value(40.0)}), listed({add(a2_78048, Value(14.0)), Value(62.0)})})}), steel_78040, Value(Jmax(1.4, (1.7 * num(m3_78039))))}; invoke(t173170, NM(275), SITE(115687), t173171, uint32_t(3)); }); });
(void)({ const Value t173172 = P15_78036; ({ const Value t173173[] = {(up6_78049 ? listed({listed({listed({Value((num(a2_78048) - 22.0)), Value(40.0)}), listed({add(a2_78048, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_78048, Value(14.0)), Value(40.0)}), listed({add(a2_78048, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_78048, Value(14.0)), Value(62.0)}), listed({add(a2_78048, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_78048) - 22.0)), Value(40.0)}), listed({add(a2_78048, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_78048, Value(14.0)), Value(62.0)}), listed({add(a2_78048, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_78048, Value(14.0)), Value(62.0)}), listed({Value((num(a2_78048) - 20.0)), Value(40.0)})})})), steel_78040, Value(Jmax(1.3, (1.5 * num(m3_78039))))}; invoke(t173172, NM(275), SITE(115688), t173173, uint32_t(3)); }); });
if (less(get(get(K_78033, NM(191), SITE(115689)), NM(223), SITE(115690)), Value(0.01), 1)) {
(void)({ const Value t173174[] = {K_78033, P15_78036, listed({listed({add(a2_78048, Value(14.0)), Value(62.0)}), listed({add(a2_78048, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2548, undefined, t173174, uint32_t(4)); });
}
}
}
(void)({ const Value t173175[] = {K_78033, P15_78036, ({ const Value t173176 = global(NM(174), SITE(115691)); ({ const Value t173177[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12710, "", 2, {}, 2))}; invoke(t173176, NM(130), SITE(115692), t173177, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2548, undefined, t173175, uint32_t(6)); });
return undefined;
}
// function 87990
Value w12710(const Call& c) { (void)c;     Value __78050 = c[0]; Value e_78051 = c[1]; 
return listed({Value(((-176.0) + (num(e_78051) * 44.0))), Value(20.0)});
}
// function 88587
Value w12766(const Call& c) { (void)c;   const double x02_78459 = num(c.fn->held_()[0]);  Value __78466 = c[0]; Value e_78467 = c[1]; 
return Value((num(add(Value(std::ceil((x02_78459 / 42.0))), e_78467)) * 42.0));
}
// key 89749
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79175 = c[0]; Value k_79176 = c[1]; Value X_79177 = c[2]; Value z_79178 = c[3]; Value share8_79179 = c[4]; 
return Value((num(({ Value t176729 = ({ const Value t176727[] = {sd_79175, add(k_79176, Value(200.0)), Value((num(X_79177) / ((num(z_79178) * 0.34) + 190.0)))}; call(G.noise_260, undefined, t176727, uint32_t(3)); }); add(t176729, Value((0.35 * num(({ const Value t176728[] = {sd_79175, add(k_79176, Value(240.0)), Value((num(X_79177) / ((num(z_79178) * 0.1) + 60.0)))}; call(G.noise_260, undefined, t176728, uint32_t(3)); }))))); })) - num(share8_79179)));
}
// function 89871
Value w12903(const Call& c) { (void)c;     Value e_79216 = c[0]; 
return Value(less(get(get(e_79216, NM(150), SITE(117634)), NM(133), SITE(117635)), Value(0.3), 0));
}
// function 90684
Value w12954(const Call& c) { (void)c;   const Value x_79286 = c.fn->held_()[0]; const Value d_79288 = c.fn->held_()[1];  Value __79289 = c[0]; Value i_79290 = c[1]; 
return add(x_79286, Value((num(i_79290) * num(d_79288))));
}
// function 91005
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79370 = c[0]; const Value t176952 = c[1]; needObject(t176952); Value put7_79371 = get(t176952, NM(476), SITE(117829)); Value seed2_79372 = get(t176952, NM(136), SITE(117830)); 
Value q2_79373 = ({ const Value t176953[] = {seed2_79372, Value(7004.0), get(c2_79370, NM(50), SITE(117831))}; call(G.hash_259, undefined, t176953, uint32_t(3)); }); Value what_79374 = (less(q2_79373, get(G.RARE2_2921, NM(2058), SITE(117834)), 0) ? TX(8635) : (less(q2_79373, ({ Value t176954 = get(G.RARE2_2921, NM(2058), SITE(117832)); add(t176954, get(G.RARE2_2921, NM(3117), SITE(117833))); }), 0) ? TX(95) : TX(2)));
if (truthy(({ const Value t176955 = what_79374; !truthy(t176955) ? t176955 : Value(less(get(c2_79370, NM(191), SITE(117835)), Value(6000.0), 1)); }))) {
(void)({ const Value t176956[] = {TX(204), Value(({ Value t176959 = get(c2_79370, NM(191), SITE(117836)); (num(t176959) * num(({ const Value t176957[] = {Value(0.34), Value(0.66), ({ const Value t176958[] = {seed2_79372, Value(7005.0), get(c2_79370, NM(50), SITE(117837))}; call(G.hash_259, undefined, t176958, uint32_t(3)); })}; call(G.mix3_256, undefined, t176957, uint32_t(3)); }))); })), made(SHAPE(1894), {what_79374, Value(Jround(num((equal(what_79374, TX(8635)) ? ({ const Value t176960[] = {Value(300.0), Value(400.0), ({ const Value t176961[] = {seed2_79372, Value(7006.0), get(c2_79370, NM(50), SITE(117838))}; call(G.hash_259, undefined, t176961, uint32_t(3)); })}; call(G.mix3_256, undefined, t176960, uint32_t(3)); }) : ({ const Value t176962[] = {Value(900.0), Value(1300.0), ({ const Value t176963[] = {seed2_79372, Value(7006.0), get(c2_79370, NM(50), SITE(117839))}; call(G.hash_259, undefined, t176963, uint32_t(3)); })}; call(G.mix3_256, undefined, t176962, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t176964[] = {seed2_79372, Value(7007.0), get(c2_79370, NM(50), SITE(117840))}; call(G.hash_259, undefined, t176964, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_79371, undefined, t176956, uint32_t(3)); });
}
if ((equal(what_79374, TX(95)) && less(({ const Value t176965[] = {seed2_79372, Value(7008.0), get(c2_79370, NM(50), SITE(117841))}; call(G.hash_259, undefined, t176965, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t176966[] = {TX(204), ({ Value t176970 = add(get(({ const Value t176967 = get(c2_79370, NM(466), SITE(117842)); ({ const Value t176968[] = {Value((-1.0))}; invoke(t176967, NM(54), SITE(117843), t176968, uint32_t(1)); }); }), NM(7), SITE(117844)), Value(150.0)); add(t176970, Value((200.0 * num(({ const Value t176969[] = {seed2_79372, Value(7009.0), get(c2_79370, NM(50), SITE(117845))}; call(G.hash_259, undefined, t176969, uint32_t(3)); }))))); }), made(SHAPE(1894), {TX(8636), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t176971[] = {seed2_79372, Value(7007.0), get(c2_79370, NM(50), SITE(117846))}; call(G.hash_259, undefined, t176971, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put7_79371, undefined, t176966, uint32_t(3)); });
}
return undefined;
}
// function 91578
Value w13048(const Call& c) { (void)c;     Value a2_79759 = c[0]; Value b_79760 = c[1]; 
return Value(({ Value t177654 = element(a2_79759, 0.0); (num(t177654) - num(element(b_79760, 0.0))); }));
}
// lampDay 92412
Value w13146(const Call& c) { Globals& G = *now_; (void)c;     Value h4_80187 = c[0]; 
return Value(({ Value t178707 = ({ const Value t178705[] = {h4_80187, Value(5.4), Value(7.4)}; call(G.ease_258, undefined, t178705, uint32_t(3)); }); (num(t178707) * (1.0 - num(({ const Value t178706[] = {h4_80187, Value(19.6), Value(21.6)}; call(G.ease_258, undefined, t178706, uint32_t(3)); })))); }));
}
// hallPlace 92441
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value w_80219 = c[0]; Value h4_80220 = c[1]; 
return ({ const Value t178743[] = {w_80219, add(TX(617), Value(Jround(num(get(h4_80220, NM(125), SITE(118779)))))), Value(function(w13152, "", 0, {h4_80220, w_80219}, 2))}; call(G.remember_3004, undefined, t178743, uint32_t(3)); });
}
// P15 93152
Value f13187(Value q2_80314, Value B13_80310) { 
return (truthy(get(B13_80310, NM(145), SITE(118919))) ? listed({Value(((num(element(q2_80314, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_80314, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_80314, 2.0)) * 0.34) + 14.0))}) : q2_80314);
}
Value w13187(const Call& c) { (void)c; const Value B13_80310 = c.fn->held_()[0]; return Value(f13187(c[0], B13_80310)); }
// paint 95231
Value w13270(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80574 = c.fn->held_()[0];  Value B13_80576 = c[0]; 
return ({ const Value t179454[] = {B13_80576, Value(function(w13271, "", 1, {w_80574}, 2))}; call(G.onto3_3095, undefined, t179454, uint32_t(2)); });
}
// r 95268
Value f13278(double n4_80607, Value i_80595) { Globals& G = *now_; 
return ({ const Value t179557[] = {get(i_80595, NM(136), SITE(119270)), Value(n4_80607)}; call(G.hash_259, undefined, t179557, uint32_t(2)); });
}
// open 95782
Value w13308(const Call& c) { Globals& G = *now_; (void)c;     Value K_80841 = c[0]; Value i_80842 = c[1]; Value B13_80843 = c[2]; Value T5_80844 = c[3]; Value P15_80845 = c[4]; Value mat5_80846 = c[5]; 
const Value t180236 = K_80841; needObject(t180236); Value L3_80847 = get(t180236, NM(191), SITE(119688)); Value sd_80848 = ({ const Value t180237 = get(i_80842, NM(136), SITE(119689)); truthy(t180237) ? t180237 : Value(1.0); }); bool dome3_80849 = less(({ const Value t180238[] = {sd_80848, Value(8811.0)}; call(G.hash_259, undefined, t180238, uint32_t(2)); }), Value(0.5), 0); Value hull6_80850 = ({ const Value t180239[] = {i_80842, G.HULL3_3120, Value(1.0)}; call(G.pickOf2_3124, undefined, t180239, uint32_t(3)); });
(void)({ const Value t180240 = P15_80845; ({ const Value t180241[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t180242[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_80846, undefined, t180242, uint32_t(1)); })}; invoke(t180240, NM(512), SITE(119690), t180241, uint32_t(2)); }); });
(void)({ const Value t180243 = P15_80845; ({ const Value t180244[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t180243, NM(275), SITE(119691), t180244, uint32_t(3)); }); });
if (dome3_80849) {
{
(void)({ const Value t180245 = get(K_80841, NM(159), SITE(119692)); invoke(t180245, NM(35), SITE(119693), nullptr, uint32_t(0)); });
(void)({ const Value t180246 = get(K_80841, NM(159), SITE(119694)); invoke(t180246, NM(179), SITE(119695), nullptr, uint32_t(0)); });
(void)({ const Value t180247 = get(K_80841, NM(159), SITE(119696)); ({ const Value t180248[] = {({ const Value t180249 = P15_80845; ({ const Value t180250[] = {Value((-30.0))}; invoke(t180249, NM(113), SITE(119697), t180250, uint32_t(1)); }); }), ({ const Value t180251 = P15_80845; ({ const Value t180252[] = {Value(30.0)}; invoke(t180251, NM(270), SITE(119698), t180252, uint32_t(1)); }); }), Value((60.0 * num(get(P15_80845, NM(264), SITE(119699))))), Value(({ Value t180257 = ({ const Value t180253 = P15_80845; ({ const Value t180254[] = {Value(6.5)}; invoke(t180253, NM(270), SITE(119700), t180254, uint32_t(1)); }); }); (num(t180257) - num(({ const Value t180255 = P15_80845; ({ const Value t180256[] = {Value(30.0)}; invoke(t180255, NM(270), SITE(119701), t180256, uint32_t(1)); }); }))); }))}; invoke(t180247, NM(244), SITE(119702), t180248, uint32_t(4)); }); });
(void)({ const Value t180258 = get(K_80841, NM(159), SITE(119703)); invoke(t180258, NM(316), SITE(119704), nullptr, uint32_t(0)); });
(void)({ const Value t180259 = get(K_80841, NM(159), SITE(119705)); ({ const Value t180260[] = {Value(0.0), Value(((-5.2) * num(get(P15_80845, NM(264), SITE(119706)))))}; invoke(t180259, NM(200), SITE(119707), t180260, uint32_t(2)); }); });
(void)f3492(K_80841, P15_80845, Value((-2.4)), Value(4.6), made(SHAPE(545), {mat5_80846, sd_80848, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t180261 = get(K_80841, NM(159), SITE(119708)); invoke(t180261, NM(40), SITE(119709), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t180262 = P15_80845; ({ const Value t180263[] = {f3498(P15_80845, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t180262, NM(275), SITE(119710), t180263, uint32_t(3)); }); });
(void)f3496(K_80841, P15_80845, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t180264[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_80846, undefined, t180264, uint32_t(1)); }), undefined);
(void)({ const Value t180265 = P15_80845; ({ const Value t180266[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t180267[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_80846, undefined, t180267, uint32_t(1)); })}; invoke(t180265, NM(112), SITE(119711), t180266, uint32_t(5)); }); });
(void)({ const Value t180268 = P15_80845; ({ const Value t180269[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t180268, NM(275), SITE(119712), t180269, uint32_t(1)); }); });
}
}
(void)({ const Value t180270 = P15_80845; ({ const Value t180271[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t180272[] = {hull6_80850}; call(mat5_80846, undefined, t180272, uint32_t(1)); })}; invoke(t180270, NM(512), SITE(119713), t180271, uint32_t(2)); }); });
for (Walk t180273(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t180273.next();) { Value x_80851 = t180273.now();
(void)({ const Value t180274 = P15_80845; ({ const Value t180275[] = {x_80851, Value(0.0), Value(0.3), Value(((less(x_80851, Value((-9.0)), 1) && less(x_80851, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t180276[] = {({ const Value t180277 = hull6_80850; ({ const Value t180278[] = {Value(function(w13309, "", 1, {}, 2))}; invoke(t180277, NM(16), SITE(119714), t180278, uint32_t(1)); }); })}; call(mat5_80846, undefined, t180276, uint32_t(1)); })}; invoke(t180274, NM(112), SITE(119715), t180275, uint32_t(5)); }); });
}
(void)({ const Value t180279 = P15_80845; ({ const Value t180280[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t180279, NM(275), SITE(119716), t180280, uint32_t(3)); }); });
(void)({ const Value t180281 = P15_80845; ({ const Value t180282[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t180283[] = {get(T5_80844, NM(905), SITE(119717))}; call(mat5_80846, undefined, t180283, uint32_t(1)); })}; invoke(t180281, NM(112), SITE(119718), t180282, uint32_t(5)); }); });
(void)({ const Value t180284 = P15_80845; ({ const Value t180285[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t180286[] = {get(T5_80844, NM(905), SITE(119719))}; call(mat5_80846, undefined, t180286, uint32_t(1)); })}; invoke(t180284, NM(112), SITE(119720), t180285, uint32_t(5)); }); });
(void)({ const Value t180287 = T5_80844; ({ const Value t180288[] = {B13_80843}; invoke(t180287, NM(445), SITE(119721), t180288, uint32_t(1)); }); });
(void)({ const Value t180289 = P15_80845; ({ const Value t180290[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t180291[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_80846, undefined, t180291, uint32_t(1)); })}; invoke(t180289, NM(112), SITE(119722), t180290, uint32_t(5)); }); });
(void)({ const Value t180292 = P15_80845; ({ const Value t180293[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t180294[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_80846, undefined, t180294, uint32_t(1)); })}; invoke(t180292, NM(112), SITE(119723), t180293, uint32_t(5)); }); });
(void)({ const Value t180295 = P15_80845; ({ const Value t180296[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t180297[] = {get(T5_80844, NM(905), SITE(119724))}; call(mat5_80846, undefined, t180297, uint32_t(1)); })}; invoke(t180295, NM(512), SITE(119725), t180296, uint32_t(2)); }); });
(void)({ const Value t180298 = P15_80845; ({ const Value t180299[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t180300[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_80846, undefined, t180300, uint32_t(1)); }), Value(2.0)}; invoke(t180298, NM(275), SITE(119726), t180299, uint32_t(3)); }); });
{
Value R4_80853 = ({ Value t180302; t180302 = ({ const Value t180303 = get(T5_80844, NM(832), SITE(119727)); if (t180303.none()) goto L180301; get(t180303, NM(445), SITE(119728)); }); L180301: t180302; }); Value busy3_80854 = ({ const Value t180308 = R4_80853; !truthy(t180308) ? t180308 : ({ const Value t180307 = ({ Value t180305; t180305 = ({ const Value t180306 = get(R4_80853, NM(910), SITE(119729)); if (t180306.none()) goto L180304; lengthOf(t180306, SITE(119730)); }); L180304: t180305; }); truthy(t180307) ? t180307 : Value(less(get(R4_80853, NM(398), SITE(119731)), Value(0.02), 1)); }); }); Value q2_80855 = (truthy(busy3_80854) ? G.AMBER2_3117 : G.MINT_3118);
for (Walk t180309(listed({Value(0.55), Value(1.75)})); t180309.next();) { Value x_80856 = t180309.now();
{
(void)({ const Value t180310 = P15_80845; ({ const Value t180311[] = {x_80856, Value(3.1), Value(0.13), ({ const Value t180312 = K_80841; ({ const Value t180313[] = {q2_80855}; invoke(t180312, NM(262), SITE(119732), t180313, uint32_t(1)); }); })}; invoke(t180310, NM(261), SITE(119733), t180311, uint32_t(4)); }); });
(void)({ const Value t180314[] = {K_80841, ({ const Value t180315 = P15_80845; ({ const Value t180316[] = {x_80856}; invoke(t180315, NM(113), SITE(119734), t180316, uint32_t(1)); }); }), ({ const Value t180317 = P15_80845; ({ const Value t180318[] = {Value(3.1)}; invoke(t180317, NM(270), SITE(119735), t180318, uint32_t(1)); }); }), Value((0.9 * num(get(P15_80845, NM(264), SITE(119736))))), q2_80855, Value((0.2 + (0.4 * num(get(L3_80847, NM(223), SITE(119737))))))}; call(G.glow3_2493, undefined, t180314, uint32_t(6)); });
}
}
}
(void)({ const Value t180319 = P15_80845; ({ const Value t180320[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t180321[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_80846, undefined, t180321, uint32_t(1)); })}; invoke(t180319, NM(112), SITE(119738), t180320, uint32_t(5)); }); });
(void)({ const Value t180322 = P15_80845; ({ const Value t180323[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t180324[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_80846, undefined, t180324, uint32_t(1)); })}; invoke(t180322, NM(112), SITE(119739), t180323, uint32_t(5)); }); });
(void)({ const Value t180325[] = {({ Obj* t180326 = object(2); copyInto(t180326, K_80841); t180326->put(NM(191), ({ const Value t180327[] = {L3_80847, Value(0.55)}; call(G.bright2_3122, undefined, t180327, uint32_t(2)); })); Value{t180326}; }), P15_80845, ({ const Value t180328[] = {i_80842, get(G.NAMES8_3125, NM(398), SITE(119740))}; call(G.pickOf2_3124, undefined, t180328, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t180329[] = {i_80842, listed({G.CYAN_3116, G.AMBER2_3117, G.MINT_3118}), Value(2.0)}; call(G.pickOf2_3124, undefined, t180329, uint32_t(3)); })}; call(G.neonText2_2495, undefined, t180325, uint32_t(7)); });
(void)({ const Value t180330 = P15_80845; ({ const Value t180331[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t180332[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_80846, undefined, t180332, uint32_t(1)); })}; invoke(t180330, NM(112), SITE(119741), t180331, uint32_t(5)); }); });
(void)({ const Value t180333 = P15_80845; ({ const Value t180334[] = {TX(8718), Value(6.1), Value(3.83), Value(0.38), ({ const Value t180335 = K_80841; ({ const Value t180336[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t180335, NM(262), SITE(119742), t180336, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t180333, NM(39), SITE(119743), t180334, uint32_t(7)); }); });
(void)({ const Value t180337 = P15_80845; ({ const Value t180338[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t180339[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_80846, undefined, t180339, uint32_t(1)); })}; invoke(t180337, NM(112), SITE(119744), t180338, uint32_t(5)); }); });
for (Walk t180340(listed({Value((-17.5)), Value((-10.8))})); t180340.next();) { Value x_80857 = t180340.now();
(void)({ const Value t180341 = P15_80845; ({ const Value t180342[] = {x_80857, Value(0.0), Value(0.16), Value(5.6), ({ const Value t180343[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_80846, undefined, t180343, uint32_t(1)); })}; invoke(t180341, NM(112), SITE(119745), t180342, uint32_t(5)); }); });
}
for (Walk t180344(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(8719)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(8720)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(8721)})})); t180344.next();) { const Value t180345 = listOf(t180344.now()); Value x_80858 = element(t180345, 0.0); Value q2_80859 = element(t180345, 1.0); Value t_80860 = element(t180345, 2.0);
{
(void)({ const Value t180346 = P15_80845; ({ const Value t180347[] = {listed({listed({Value((num(x_80858) - 0.9)), Value(0.3)}), listed({Value((num(x_80858) - 0.9)), Value(3.6)}), listed({Value((num(x_80858) - 0.9)), Value(4.5), x_80858, Value(4.5)}), listed({add(x_80858, Value(0.9)), Value(4.5), add(x_80858, Value(0.9)), Value(3.6)}), listed({add(x_80858, Value(0.9)), Value(0.3)})}), ({ const Value t180348[] = {q2_80859}; call(mat5_80846, undefined, t180348, uint32_t(1)); })}; invoke(t180346, NM(512), SITE(119746), t180347, uint32_t(2)); }); });
(void)({ const Value t180349 = P15_80845; ({ const Value t180350[] = {listed({listed({listed({Value((num(x_80858) - 0.9)), Value(1.2)}), listed({add(x_80858, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_80858) - 0.9)), Value(3.2)}), listed({add(x_80858, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t180349, NM(275), SITE(119747), t180350, uint32_t(3)); }); });
(void)({ const Value t180351 = P15_80845; ({ const Value t180352[] = {t_80860, x_80858, Value(1.9), Value(0.7), get(T5_80844, NM(268), SITE(119748))}; invoke(t180351, NM(39), SITE(119749), t180352, uint32_t(5)); }); });
}
}
(void)({ const Value t180353 = P15_80845; ({ const Value t180354[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t180355[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_80846, undefined, t180355, uint32_t(1)); }), Value(3.0)}; invoke(t180353, NM(275), SITE(119750), t180354, uint32_t(3)); }); });
{ double e_80861 = 0.0;
for (; (e_80861 < 5.0); (e_80861 = (e_80861 + 1.0))) {
(void)({ const Value t180357 = P15_80845; ({ const Value t180358[] = {Value((11.2 + (e_80861 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t180359[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_80846, undefined, t180359, uint32_t(1)); })}; invoke(t180357, NM(112), SITE(119751), t180358, uint32_t(5)); }); });
} }
(void)({ const Value t180360 = P15_80845; ({ const Value t180361[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t180360, NM(275), SITE(119752), t180361, uint32_t(3)); }); });
for (Walk t180362(listed({Value(11.6), Value(16.6)})); t180362.next();) { Value x_80862 = t180362.now();
(void)({ const Value t180363 = P15_80845; ({ const Value t180364[] = {x_80862, Value(0.0), Value(0.16), Value(0.5), ({ const Value t180365[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_80846, undefined, t180365, uint32_t(1)); })}; invoke(t180363, NM(112), SITE(119753), t180364, uint32_t(5)); }); });
}
(void)({ const Value t180366[] = {K_80841, P15_80845, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3115, Value(1.0), Value(1.6)}; call(G.lampRow_2548, undefined, t180366, uint32_t(6)); });
return undefined;
}
// function 95896
Value w13314(const Call& c) { (void)c;     Value v_80905 = c[0]; 
return Value((num(v_80905) * 0.86));
}
// hx6 96234
Value w13345(const Call& c) { (void)c;     Value v_81054 = c[0]; 
return (equal(Value(kindOf(v_81054)), TX(112)) ? ({ const Value t180893 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t180894[] = {Value(function(w13346, "", 1, {v_81054}, 2))}; invoke(t180893, NM(16), SITE(120057), t180894, uint32_t(1)); }); }) : v_81054);
}
// function 97852
Value w13501(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_81899 = c.fn->held_()[0]; const Value b_81900 = c.fn->held_()[1]; const Value k_81898 = c.fn->held_()[2];  Value set__81901 = c[0]; Value h4_81902 = c[1]; Value all6_81903 = c[2]; 
(void)(G.POOL3_3258 = all6_81903);
(void)({ Value t182653 = G.HELD_3257; ({ const Value t182652 = listed({({ const Value t182649[] = {Value(6.0), ({ const Value t182650[] = {a2_81899}; call(G.mid3_2521, undefined, t182650, uint32_t(1)); })}; call(set__81901, undefined, t182649, uint32_t(2)); }), ({ const Value t182651[] = {Value(6.0), b_81900}; call(set__81901, undefined, t182651, uint32_t(2)); })}); put(t182653, k_81898, t182652); t182652; }); });
return element(element(G.HELD_3257, k_81898), 0.0);
}
// pleasureship 101012
Value w13637(const Call& c) { Globals& G = *now_; (void)c;     Value K_82740 = c[0]; Value i_82741 = c[1]; Value T5_82742 = c[2]; 
const Value t184467 = listOf(({ const Value t184463[] = {({ Value t184466 = get(K_82740, NM(153), SITE(121910)); add(t184466, Value((300.0 * num(({ const Value t184464 = T5_82742; ({ const Value t184465[] = {Value(1.0)}; invoke(t184464, NM(157), SITE(121911), t184465, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2290, undefined, t184463, uint32_t(4)); })); Value u_82743 = element(t184467, 0.0); Value off3_82744 = element(t184467, 1.0); Value h4_82745 = element(t184467, 2.0); Value z_82746 = add(get(i_82741, NM(138), SITE(121912)), off3_82744); Value P15_82747 = ({ const Value t184468[] = {K_82740, ({ const Value t184469 = K_82740; ({ const Value t184470[] = {add(get(i_82741, NM(78), SITE(121913)), u_82743), z_82746}; invoke(t184469, NM(322), SITE(121914), t184470, uint32_t(2)); }); }), ({ const Value t184471 = K_82740; ({ const Value t184472[] = {Value(0.0), z_82746}; invoke(t184471, NM(323), SITE(121915), t184472, uint32_t(2)); }); }), Value(({ Value t184473 = get(K_82740, NM(201), SITE(121916)); (num(t184473) / num(add(z_82746, get(K_82740, NM(313), SITE(121917))))); })), get(T5_82742, NM(49), SITE(121918)), ({ const Value t184474[] = {h4_82745, Value(0.26)}; call(G.broad_2292, undefined, t184474, uint32_t(2)); })}; call(G.pen6_3215, undefined, t184468, uint32_t(6)); }); Value q2_82748 = get(T5_82742, NM(269), SITE(121919));
(void)({ const Value t184475 = P15_82747; ({ const Value t184476[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t184477[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_82748, undefined, t184477, uint32_t(1)); })}; invoke(t184475, NM(274), SITE(121920), t184476, uint32_t(2)); }); });
(void)({ const Value t184478 = P15_82747; ({ const Value t184479[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t184480[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_82748, undefined, t184480, uint32_t(1)); })}; invoke(t184478, NM(274), SITE(121921), t184479, uint32_t(2)); }); });
(void)({ const Value t184481 = P15_82747; ({ const Value t184482[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t184483[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_82748, undefined, t184483, uint32_t(1)); })}; invoke(t184481, NM(112), SITE(121922), t184482, uint32_t(5)); }); });
(void)({ const Value t184484 = P15_82747; ({ const Value t184485[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t184486[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_82748, undefined, t184486, uint32_t(1)); })}; invoke(t184484, NM(112), SITE(121923), t184485, uint32_t(5)); }); });
(void)({ const Value t184487[] = {K_82740, P15_82747, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_82741, NM(136), SITE(121924)), made(SHAPE(558), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3231, undefined, t184487, uint32_t(10)); });
(void)({ const Value t184488[] = {K_82740, P15_82747, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_82741, NM(136), SITE(121925)), Value(1.0)), made(SHAPE(558), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3231, undefined, t184488, uint32_t(10)); });
(void)({ const Value t184489 = P15_82747; ({ const Value t184490[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t184491[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_82748, undefined, t184491, uint32_t(1)); })}; invoke(t184489, NM(112), SITE(121926), t184490, uint32_t(5)); }); });
(void)({ const Value t184492 = P15_82747; ({ const Value t184493[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T5_82742, NM(49), SITE(121927)), Value(1.0)}; invoke(t184492, NM(275), SITE(121928), t184493, uint32_t(3)); }); });
(void)({ const Value t184494 = P15_82747; ({ const Value t184495[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t184496[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_82748, undefined, t184496, uint32_t(1)); }), Value(false)}; invoke(t184494, NM(112), SITE(121929), t184495, uint32_t(6)); }); });
return undefined;
}
// bloom2 102752
Value w13820(const Call& c) { Globals& G = *now_; (void)c;     Value K_83942 = c[0]; Value q2_83943 = c[1]; Value T5_83944 = c[2]; Value col_83945 = c[3]; Value a2_83946 = c[4]; Value h4_83947 = c[5]; 
Value P15_83948 = ({ const Value t187979[] = {K_83942, T5_83944}; call(G.at8_3370, undefined, t187979, uint32_t(2)); }); Value f3_83949 = ({ const Value t187980[] = {K_83942}; call(G.near6_2489, undefined, t187980, uint32_t(1)); }); double n3_83950 = 60.0; Value l_83951 = Value(array());
{ double e_83952 = 0.0;
for (; (e_83952 < n3_83950); (e_83952 = (e_83952 + 1.0))) {
{
double x_83953 = ((-10.0) + ((20.0 * num(({ double t187983 = e_83952; add(Value(t187983), ({ const Value t187982[] = {get(q2_83943, NM(140), SITE(123859)), Value(e_83952)}; call(G.hash_259, undefined, t187982, uint32_t(2)); })); }))) / n3_83950));
(void)({ const Value t187984 = l_83951; ({ const Value t187985[] = {listed({listed({Value(x_83953), Value(0.0)}), listed({Value((x_83953 + (0.05 * std::sin(({ double t187986 = (num(get(K_83942, NM(153), SITE(123860))) * 1.4); (t187986 + e_83952); }))))), Value((num(h4_83947) * (0.6 + (0.4 * num(({ const Value t187987[] = {get(q2_83943, NM(140), SITE(123861)), Value(e_83952), Value(2.0)}; call(G.hash_259, undefined, t187987, uint32_t(3)); }))))))})})}; invoke(t187984, NM(2), SITE(123862), t187985, uint32_t(1)); }); });
}
} }
(void)({ const Value t187988 = P15_83948; ({ const Value t187989[] = {l_83951, ({ const Value t187990[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_83949, undefined, t187990, uint32_t(1)); }), Value(1.0)}; invoke(t187988, NM(275), SITE(123863), t187989, uint32_t(3)); }); });
if (less(a2_83946, Value(0.05), 1)) {
{
const Value t187991 = K_83942; needObject(t187991); Value c2_83954 = get(t187991, NM(159), SITE(123864));
(void)({ const Value t187998 = ({ const Value t187992 = K_83942; ({ const Value t187993[] = {({ const Value t187994 = K_83942; ({ const Value t187995[] = {({ const Value t187996 = get(K_83942, NM(191), SITE(123865)); ({ const Value t187997[] = {col_83945}; invoke(t187996, NM(296), SITE(123866), t187997, uint32_t(1)); }); }), get(get(K_83942, NM(191), SITE(123867)), NM(79), SITE(123868)), Value(0.12)}; invoke(t187994, NM(263), SITE(123869), t187995, uint32_t(3)); }); }), a2_83946}; invoke(t187992, NM(262), SITE(123870), t187993, uint32_t(2)); }); }); set(c2_83954, NM(27), t187998, SITE(123871)); t187998; });
(void)({ const Value t187999 = c2_83954; invoke(t187999, NM(179), SITE(123872), nullptr, uint32_t(0)); });
for (Walk t188000(l_83951); t188000.next();) { const Value t188001 = listOf(t188000.now()); const Value t188002 = listOf(element(t188001, 1.0)); Value x_83955 = element(t188002, 0.0); Value y_83956 = element(t188002, 1.0);
{
double d_83957 = Jmax(0.8, (0.055 * num(get(P15_83948, NM(264), SITE(123873))))); Value v_83958 = ({ const Value t188003[] = {Value(double(i32((num(x_83955) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3278, undefined, t188003, uint32_t(2)); });
{ double e_83959 = 0.0;
for (; (e_83959 < 4.0); (e_83959 = (e_83959 + 1.0))) {
{
Value X_83960 = ({ const Value t188005 = P15_83948; ({ const Value t188006[] = {add(x_83955, Value((0.1 * ((num(({ const Value t188007[] = {add(Value((e_83959 * 3.0)), v_83958), Value(5.0)}; call(G.mod2_3278, undefined, t188007, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t188005, NM(113), SITE(123874), t188006, uint32_t(1)); }); }); Value Y_83961 = ({ const Value t188008 = P15_83948; ({ const Value t188009[] = {Value((num(y_83956) - (e_83959 * 0.07)))}; invoke(t188008, NM(270), SITE(123875), t188009, uint32_t(1)); }); });
(void)({ const Value t188010 = c2_83954; ({ const Value t188011[] = {add(X_83960, Value(d_83957)), Y_83961}; invoke(t188010, NM(186), SITE(123876), t188011, uint32_t(2)); }); });
(void)({ const Value t188012 = c2_83954; ({ const Value t188013[] = {X_83960, Y_83961, Value(d_83957), Value(0.0), Value(7.0)}; invoke(t188012, NM(195), SITE(123877), t188013, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t188014 = c2_83954; invoke(t188014, NM(181), SITE(123878), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 103691
Value w13885(const Call& c) { (void)c;     Value r_84194 = c[0]; 
return (less(r_84194, Value(0.4), 0) ? listed({TX(2376), Value(5.0), Value(9.0)}) : (less(r_84194, Value(0.66), 0) ? listed({TX(2396), Value(5.0), Value(9.0)}) : (less(r_84194, Value(0.84), 0) ? listed({TX(2337), Value(6.0), Value(11.0)}) : listed({TX(8732), Value(8.0), Value(13.0)}))));
}
// function 104140
Value w13919(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_84325 = c[0]; 
(void)({ const Value t188681 = ({ const Value t188680[] = {get(self, NM(4), SITE(124255))}; call(G.heavenOf_1684, undefined, t188680, uint32_t(1)); }); ({ const Value t188682[] = {K_84325}; invoke(t188681, NM(1225), SITE(124256), t188682, uint32_t(1)); }); });
return Value(1.0);
}
// below 104931
Value w13979(const Call& c) { Globals& G = *now_; (void)c;     Value name_84570 = c[0]; Value d_84571 = c[1]; 
return (truthy(({ const Value t189074 = G.SHRUB_3495; ({ const Value t189075[] = {name_84570}; invoke(t189074, NM(58), SITE(124606), t189075, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_3492, name_84570));
}
// winds 105177
Value w13989(const Call& c) { Globals& G = *now_; (void)c;     Value b_84599 = c[0]; 
double turn6_84600 = (less(({ const Value t189099[] = {Value(double(i32(num(get(b_84599, NM(78), SITE(124626)))) | i32(0.0))), Value(5.0)}; call(G.hash_259, undefined, t189099, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w13990, "", 1, {Value(turn6_84600)}, 2));
}
// S_2 105442
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84657 = c[0]; Value K_84658 = c[1]; 
return ({ const Value t189185 = K_84658; Value t189184 = get(t189185, NM(645), SITE(124699)); if (t189184.none()) { t189184 = ({ const Value t189186 = sc_84657; ({ const Value t189187[] = {({ const Value t189188[] = {({ const Value t189189[] = {get(K_84658, NM(159), SITE(124701)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_84658, NM(1323), SITE(124702))}; call(G.mixc6_3517, undefined, t189189, uint32_t(3)); }), Value(({ Value t189192 = get(K_84658, NM(590), SITE(124703)); (num(t189192) * (1.0 - (0.12 * num(({ const Value t189190[] = {({ Value t189191 = get(K_84658, NM(1102), SITE(124704)); add(t189191, get(K_84658, NM(1323), SITE(124705))); }), Value(0.0), Value(0.4)}; call(G.ease_258, undefined, t189190, uint32_t(3)); }))))); }))}; call(G.dim3_3518, undefined, t189188, uint32_t(2)); })}; invoke(t189186, NM(309), SITE(124706), t189187, uint32_t(1)); }); }); set(t189185, NM(645), t189184, SITE(124700)); } t189184; });
}
// pickup 107740
Value w14160(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85625 = c[0]; Value d_85626 = c[1]; Value c2_85627 = c[2]; Value t190551 = c[3]; if (t190551.undef()) t190551 = Value(0.0); Value people9_85628 = t190551; 
(void)({ const Value t190552 = self; ({ const Value t190553[] = {X_85625, d_85626}; invoke(t190552, NM(54), SITE(125465), t190553, uint32_t(2)); }); });
Value D10_85629 = add(d_85626, Value(1.9));
(void)({ const Value t190554 = self; ({ const Value t190555[] = {X_85625, add(X_85625, Value(5.3)), d_85626, D10_85629, Value(0.45), Value(1.02), c2_85627}; invoke(t190554, NM(112), SITE(125466), t190555, uint32_t(7)); }); });
(void)({ const Value t190556 = self; ({ const Value t190557[] = {add(X_85625, Value(2.2)), add(X_85625, Value(3.9)), add(d_85626, Value(0.05)), Value((num(D10_85629) - 0.05)), Value(1.02), Value(1.1), c2_85627}; invoke(t190556, NM(112), SITE(125467), t190557, uint32_t(7)); }); });
(void)({ const Value t190558 = self; ({ const Value t190559[] = {listed({listed({add(X_85625, Value(2.2)), Value(1.1), add(d_85626, Value(0.06))}), listed({add(X_85625, Value(4.3)), Value(1.1), add(d_85626, Value(0.06))}), listed({add(X_85625, Value(3.7)), Value(1.8), add(d_85626, Value(0.16))}), listed({add(X_85625, Value(2.35)), Value(1.8), add(d_85626, Value(0.16))})}), get(G.C2_3649, NM(295), SITE(125468))}; invoke(t190558, NM(688), SITE(125469), t190559, uint32_t(2)); }); });
(void)({ const Value t190560 = self; ({ const Value t190561[] = {add(X_85625, Value(2.35)), add(X_85625, Value(3.7)), add(d_85626, Value(0.16)), Value((num(D10_85629) - 0.16)), Value(1.8), Value(1.8), c2_85627}; invoke(t190560, NM(444), SITE(125470), t190561, uint32_t(7)); }); });
(void)({ const Value t190562 = self; ({ const Value t190563[] = {add(X_85625, Value(2.2)), add(d_85626, Value(0.06)), Value((num(D10_85629) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3649, NM(295), SITE(125471))}; invoke(t190562, NM(114), SITE(125472), t190563, uint32_t(6)); }); });
(void)({ const Value t190564 = self; ({ const Value t190565[] = {listed({add(X_85625, Value(1.0)), add(X_85625, Value(4.35))}), Value((num(d_85626) - 0.03)), Value(0.4)}; invoke(t190564, NM(1467), SITE(125473), t190565, uint32_t(3)); }); });
{ double i_85630 = 0.0;
for (; less(Value(i_85630), people9_85628, 0); (i_85630 = (i_85630 + 1.0))) {
(void)({ const Value t190567 = self; ({ const Value t190568[] = {({ Value t190569 = add(X_85625, Value(0.35)); add(t190569, Value((i_85630 * 0.62))); }), add(d_85626, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t190567, NM(1692), SITE(125474), t190568, uint32_t(4)); }); });
} }
return undefined;
}
// nose 107772
Value w14162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85640 = c[0]; Value d_85641 = c[1]; Value c2_85642 = c[2]; Value t190612 = c[3]; if (t190612.undef()) t190612 = Value(0.0); Value h4_85643 = t190612; 
(void)({ const Value t190613 = self; ({ const Value t190614[] = {add(X_85640, Value(1.2)), d_85641}; invoke(t190613, NM(54), SITE(125493), t190614, uint32_t(2)); }); });
double w_85644 = 1.76; Value x_85645 = add(X_85640, Value(0.35)); Value D10_85646 = add(d_85641, Value(4.2)); double T5_85647 = (less(h4_85643, Value(0.4), 0) ? 1.62 : 1.4); bool on13_85648 = less(h4_85643, Value(0.5), 0);
(void)({ const Value t190615 = self; ({ const Value t190616[] = {x_85645, add(x_85645, Value(w_85644)), d_85641, D10_85646, Value(0.28), Value(0.82), c2_85642}; invoke(t190615, NM(112), SITE(125494), t190616, uint32_t(7)); }); });
(void)({ const Value t190617 = self; ({ const Value t190618[] = {listed({listed({add(x_85645, Value(0.1)), Value(0.82), add(d_85641, Value((on13_85648 ? 0.5 : 1.1)))}), listed({Value((num(add(x_85645, Value(w_85644))) - 0.1)), Value(0.82), add(d_85641, Value((on13_85648 ? 0.5 : 1.1)))}), listed({Value((num(add(x_85645, Value(w_85644))) - 0.24)), Value(T5_85647), add(d_85641, Value((on13_85648 ? 0.95 : 1.9)))}), listed({add(x_85645, Value(0.24)), Value(T5_85647), add(d_85641, Value((on13_85648 ? 0.95 : 1.9)))})}), get(G.C2_3649, NM(295), SITE(125495))}; invoke(t190617, NM(688), SITE(125496), t190618, uint32_t(2)); }); });
(void)({ const Value t190619 = self; ({ const Value t190620[] = {add(x_85645, Value(0.24)), Value((num(add(x_85645, Value(w_85644))) - 0.24)), add(d_85641, Value((on13_85648 ? 0.95 : 1.9))), Value((num(D10_85646) - 1.0)), Value(T5_85647), Value(T5_85647), ({ const Value t190621[] = {c2_85642, Value(1.05)}; call(G.dim8_3648, undefined, t190621, uint32_t(2)); })}; invoke(t190619, NM(444), SITE(125497), t190620, uint32_t(7)); }); });
for (Walk t190622(listed({listed({add(x_85645, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_85645, Value(w_85644))) - 0.1)), Value(0.78)})})); t190622.next();) { const Value t190623 = listOf(t190622.now()); Value q2_85649 = element(t190623, 0.0); Value f3_85650 = element(t190623, 1.0);
(void)({ const Value t190624 = self; ({ const Value t190625[] = {listed({listed({q2_85649, Value(0.82), add(d_85641, Value(0.6))}), listed({q2_85649, Value(0.82), Value((num(D10_85646) - 0.4))}), listed({add(q2_85649, Value((less(f3_85650, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_85647), Value((num(D10_85646) - 1.0))}), listed({add(q2_85649, Value((less(f3_85650, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T5_85647), add(d_85641, Value(1.4))})}), ({ const Value t190626[] = {get(G.C2_3649, NM(295), SITE(125498)), f3_85650}; call(G.dim8_3648, undefined, t190626, uint32_t(2)); })}; invoke(t190624, NM(688), SITE(125499), t190625, uint32_t(2)); }); });
}
for (Walk t190627(listed({Value(0.08), Value((w_85644 - 0.42))})); t190627.next();) { Value q2_85651 = t190627.now();
(void)({ const Value t190628 = self; ({ const Value t190629[] = {add(x_85645, q2_85651), add(add(x_85645, q2_85651), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_85641) - 0.015)), (on13_85648 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t190628, NM(366), SITE(125500), t190629, uint32_t(6)); }); });
}
(void)({ const Value t190630 = self; ({ const Value t190631[] = {Value((num(add(x_85645, Value((w_85644 / 2.0)))) - 0.26)), add(add(x_85645, Value((w_85644 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_85641) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t190630, NM(366), SITE(125501), t190631, uint32_t(6)); }); });
for (Walk t190632(listed({Value(0.06), Value((w_85644 - 0.28))})); t190632.next();) { Value q2_85652 = t190632.now();
(void)({ const Value t190633 = self; ({ const Value t190634[] = {add(x_85645, q2_85652), add(add(x_85645, q2_85652), Value(0.22)), Value(0.0), Value(0.3), add(d_85641, Value(0.1)), get(G.C2_3649, NM(793), SITE(125502))}; invoke(t190633, NM(366), SITE(125503), t190634, uint32_t(6)); }); });
}
(void)({ const Value t190635 = self; ({ const Value t190636[] = {Value((num(x_85645) - 0.01)), add(d_85641, Value(0.5)), add(d_85641, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3649, NM(793), SITE(125504))}; invoke(t190635, NM(114), SITE(125505), t190636, uint32_t(6)); }); });
(void)({ const Value t190637 = self; ({ const Value t190638[] = {Value((num(x_85645) - 0.01)), Value((num(D10_85646) - 1.2)), Value((num(D10_85646) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3649, NM(793), SITE(125506))}; invoke(t190637, NM(114), SITE(125507), t190638, uint32_t(6)); }); });
(void)({ const Value t190639 = self; ({ const Value t190640[] = {add(add(x_85645, Value(w_85644)), Value(0.01)), add(d_85641, Value(0.5)), add(d_85641, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3649, NM(793), SITE(125508))}; invoke(t190639, NM(114), SITE(125509), t190640, uint32_t(6)); }); });
(void)({ const Value t190641 = self; ({ const Value t190642[] = {add(add(x_85645, Value(w_85644)), Value(0.01)), Value((num(D10_85646) - 1.2)), Value((num(D10_85646) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3649, NM(793), SITE(125510))}; invoke(t190641, NM(114), SITE(125511), t190642, uint32_t(6)); }); });
return undefined;
}
// up 108557
Value w14252(const Call& c) { (void)c;      
return TX(8929);
}
// function 109250
Value w14295(const Call& c) { Globals& G = *now_; (void)c;   const Value end_86517 = c.fn->held_()[0]; const Value K_86509 = c.fn->held_()[1]; const Value wallc_86513 = c.fn->held_()[2];  Value x_86526 = c[0]; Value i_86527 = c[1]; Value h4_86528 = c[2]; 
if (less(x_86526, end_86517, 1)) {
return undefined;
}
for (Walk t193030(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t193030.next();) { const Value t193031 = listOf(t193030.now()); Value d0_86529 = element(t193031, 0.0); Value d1_86530 = element(t193031, 1.0);
{
Value y_86531 = get(get(K_86509, NM(1810), SITE(126649)), NM(278), SITE(126650));
(void)({ const Value t193032 = K_86509; ({ const Value t193033[] = {x_86526, add(x_86526, Value(8.0)), d0_86529, d1_86530, y_86531, y_86531, ({ const Value t193034[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim8_3648, undefined, t193034, uint32_t(2)); })}; invoke(t193032, NM(444), SITE(126651), t193033, uint32_t(7)); }); });
(void)({ const Value t193035 = K_86509; ({ const Value t193036[] = {Value((num(x_86526) - 0.2)), add(x_86526, Value(0.2)), d0_86529, d1_86530, Value((num(y_86531) - 0.3)), Value((num(y_86531) - 0.3)), ({ const Value t193037[] = {wallc_86513, Value(0.5)}; call(G.dim8_3648, undefined, t193037, uint32_t(2)); })}; invoke(t193035, NM(444), SITE(126652), t193036, uint32_t(7)); }); });
}
}
(void)({ const Value t193038 = K_86509; ({ const Value t193039[] = {Value((num(x_86526) - 0.2)), add(x_86526, Value(0.2)), Value((num(get(get(K_86509, NM(1810), SITE(126653)), NM(278), SITE(126654))) - 0.3)), get(get(K_86509, NM(1810), SITE(126655)), NM(278), SITE(126656)), Value(0.0), ({ const Value t193040[] = {wallc_86513, Value(0.8)}; call(G.dim8_3648, undefined, t193040, uint32_t(2)); })}; invoke(t193038, NM(366), SITE(126657), t193039, uint32_t(6)); }); });
for (Walk t193041(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t193041.next();) { const Value t193042 = listOf(t193041.now()); Value d_86532 = element(t193042, 0.0); Value long5_86533 = element(t193042, 1.0);
{
bool on13_86534 = less(({ const Value t193043[] = {d_86532}; call(h4_86528, undefined, t193043, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t193044 = K_86509; ({ const Value t193045[] = {Value((num(add(x_86526, Value(4.0))) - num(long5_86533))), add(add(x_86526, Value(4.0)), long5_86533), d_86532, add(d_86532, Value(0.16)), Value((num(get(get(K_86509, NM(1810), SITE(126658)), NM(278), SITE(126659))) - 0.2)), Value((num(get(get(K_86509, NM(1810), SITE(126660)), NM(278), SITE(126661))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t193044, NM(112), SITE(126662), t193045, uint32_t(7)); }); });
(void)({ const Value t193046 = K_86509; ({ const Value t193047[] = {Value((num(add(x_86526, Value(4.0))) - num(long5_86533))), add(add(x_86526, Value(4.0)), long5_86533), d_86532, add(d_86532, Value(0.16)), Value((num(get(get(K_86509, NM(1810), SITE(126663)), NM(278), SITE(126664))) - 0.21)), Value((num(get(get(K_86509, NM(1810), SITE(126665)), NM(278), SITE(126666))) - 0.21)), (on13_86534 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_86534 ? 2.0 : 3.0))}; invoke(t193046, NM(444), SITE(126667), t193047, uint32_t(8)); }); });
(void)({ const Value t193048 = K_86509; ({ const Value t193049[] = {Value((num(add(x_86526, Value(4.0))) - num(long5_86533))), add(add(x_86526, Value(4.0)), long5_86533), Value((num(get(get(K_86509, NM(1810), SITE(126668)), NM(278), SITE(126669))) - 0.2)), Value((num(get(get(K_86509, NM(1810), SITE(126670)), NM(278), SITE(126671))) - 0.12)), Value((num(d_86532) - 0.01)), (on13_86534 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_86534 ? 2.0 : 3.0))}; invoke(t193048, NM(366), SITE(126672), t193049, uint32_t(7)); }); });
if ((on13_86534 && (Jmod(num(i_86527), 2.0) == 0.0))) {
(void)({ const Value t193050 = get(K_86509, NM(287), SITE(126673)); ({ const Value t193051[] = {made(SHAPE(2021), {add(x_86526, Value(4.0)), d_86532, Value((num(get(get(K_86509, NM(1810), SITE(126674)), NM(278), SITE(126675))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(629), {Value(1.0)})})}; invoke(t193050, NM(2), SITE(126676), t193051, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t193052[] = {Value(3.0)}; call(h4_86528, undefined, t193052, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t193053 = get(K_86509, NM(287), SITE(126677)); ({ const Value t193054[] = {made(SHAPE(2022), {add(x_86526, Value(2.0)), Value((-3.45)), Value((num(get(get(K_86509, NM(1810), SITE(126678)), NM(278), SITE(126679))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(2023), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t193053, NM(2), SITE(126680), t193054, uint32_t(1)); }); });
}
return undefined;
}
// up6 110185
double f14326(Value s2_86666, Value o_86667, Value sc_86655, Value out10_86658) { 
Value p_86668 = ({ const Value t193262 = sc_86655; ({ const Value t193263[] = {s2_86666, out10_86658}; invoke(t193262, NM(193), SITE(126816), t193263, uint32_t(2)); }); });
return (less(o_86667, add(get(p_86668, NM(1699), SITE(126819)), Value(0.05)), 1) ? ({ Value t193266 = ({ const Value t193264 = sc_86655; ({ const Value t193265[] = {p_86668, Value(1.0), o_86667, s2_86666}; invoke(t193264, NM(1204), SITE(126817), t193265, uint32_t(4)); }); }); (num(t193266) - num(get(p_86668, NM(220), SITE(126818)))); }) : 0.0);
}
Value w14326(const Call& c) { (void)c; const Value sc_86655 = c.fn->held_()[0]; const Value out10_86658 = c.fn->held_()[1]; return Value(f14326(c[0], c[1], sc_86655, out10_86658)); }
// function 110496
Value w14334(const Call& c) { (void)c;     const Value t193297 = listOf(c[0]); Value a2_86695 = element(t193297, 0.0); Value b_86696 = element(t193297, 1.0); Value c2_86697 = element(t193297, 2.0); Value d_86698 = element(t193297, 3.0); 
return listed({a2_86695, b_86696, c2_86697, d_86698, b_86696});
}
// function 111048
Value w14441(const Call& c) { (void)c;     Value f3_87170 = c[0]; 
return add(get(f3_87170, NM(1714), SITE(127477)), Value(1.4));
}
// y 111146
Value f14458(Value r_87295, double u_87296) { Globals& G = *now_; 
return ({ const Value t194441[] = {Value((-4.0)), r_87295, Value(u_87296)}; call(G.mix3_256, undefined, t194441, uint32_t(3)); });
}
// function 111316
Value w14489(const Call& c) { (void)c;     Value i_87528 = c[0]; 
return Value((equal(get(i_87528, NM(57), SITE(127707)), TX(41)) || (equal(get(i_87528, NM(57), SITE(127708)), TX(42)) && ({ Value t194721 = get(i_87528, NM(136), SITE(127709)); !equal(t194721, ({ 0.0; undefined; })); }))));
}
// add10 111955
Value f14637(Value key7_88220, double w_88221, double lo_88222, double hi_88223, double want_88224, Value paint4_88225, Value sun_88226, Value D10_88216) { if (missing(sun_88226)) sun_88226 = Value(false); 
if (!truthy(({ const Value t195652 = D10_88216; ({ const Value t195653[] = {key7_88220}; invoke(t195652, NM(58), SITE(128529), t195653, uint32_t(1)); }); }))) {
(void)({ const Value t195654 = D10_88216; ({ const Value t195655[] = {key7_88220, made(SHAPE(2046), {key7_88220, Value(w_88221), Value(lo_88222), Value(hi_88223), Value(30.0), Value(want_88224), paint4_88225, TX(194), sun_88226})}; invoke(t195654, NM(199), SITE(128530), t195655, uint32_t(2)); }); });
}
return undefined;
}
// mix8 113459
Value w14725(const Call& c) { (void)c;     Value a2_88492 = c[0]; Value b_88493 = c[1]; Value t_88494 = c[2]; 
return add(a2_88492, Value(((num(b_88493) - num(a2_88492)) * num(t_88494))));
}
// ROW5 114426
Value w14770(const Call& c) { (void)c;     Value i_88699 = c[0]; 
return Value((2.63 - (num(i_88699) * 0.275)));
}
// woods 116133
Value w14884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89279 = c[0]; Value z_89280 = c[1]; Value h4_89281 = c[2]; Value side7_89282 = c[3]; 
if (truthy(f3818(self, X_89279, z_89280, side7_89282))) {
return Value(0.0);
}
Value w_89283 = get(self, NM(4), SITE(130150)); const Value t197824 = listOf(({ const Value t197822 = w_89283; ({ const Value t197823[] = {X_89279}; invoke(t197822, NM(426), SITE(130151), t197823, uint32_t(1)); }); })); Value a2_89284 = element(t197824, 0.0); Value b_89285 = element(t197824, 1.0); Value t_89286 = element(t197824, 2.0); Value A3_89287 = element(get(get(self, NM(79), SITE(130152)), NM(399), SITE(130153)), a2_89284); Value B13_89288 = element(get(get(self, NM(79), SITE(130154)), NM(399), SITE(130155)), b_89285);
Box* k_89289 = box(Value(0.0));

(void)f14885(A3_89287, Value((1.0 - num(t_89286))), side7_89282, w_89283, X_89279, z_89280, h4_89281, k_89289);
(void)f14885(B13_89288, t_89286, side7_89282, w_89283, X_89279, z_89280, h4_89281, k_89289);
return Value(({ double t197839 = ({ Value t197826 = k_89289->v; (num(t197826) * num(({ const Value t197825[] = {z_89280, Value(78.0), Value(130.0)}; call(G.ease_258, undefined, t197825, uint32_t(3)); }))); }); double t197840 = f3803(self, X_89279, z_89280, h4_89281, side7_89282); Jmax(Jmax(t197839, t197840), num(({ const Value t197827 = self; ({ const Value t197828[] = {X_89279, z_89280, h4_89281, side7_89282, Value(({ double t197838 = ({ Value t197833 = ({ const Value t197832 = ({ Value t197830; t197830 = ({ const Value t197831 = get(A3_89287, NM(699), SITE(130156)); if (t197831.none()) goto L197829; element(t197831, 1.0); }); L197829: t197830; }); !t197832.none() ? t197832 : Value(0.0); }); (num(t197833) * (1.0 - num(t_89286))); }); (t197838 + (num(({ const Value t197837 = ({ Value t197835; t197835 = ({ const Value t197836 = get(B13_89288, NM(699), SITE(130157)); if (t197836.none()) goto L197834; element(t197836, 1.0); }); L197834: t197835; }); !t197837.none() ? t197837 : Value(0.0); })) * num(t_89286))); }))}; invoke(t197827, NM(3267), SITE(130158), t197828, uint32_t(5)); }); }))); }));
}
// function 116607
Value w14979(const Call& c) { (void)c;   const Value b_89679 = c.fn->held_()[0];  Value q2_89688 = c[0]; 
return Value(({ Value t198698 = get(q2_89688, NM(265), SITE(131026)); less(t198698, add(get(b_89679, NM(191), SITE(131027)), Value(3.5)), 1); }));
}
// quad2 117513
Value f15120(Value L3_90619, Value a2_90620, Value b_90621, Value y02_90622, Value y12_90623, double ua_90624, double ub_90625, Value c2_90594) { 
double va_90626 = ({ double t200572 = (num(get(c2_90594, NM(257), SITE(132938))) - num(y02_90622)); (t200572 / ({ Value t200571 = get(c2_90594, NM(257), SITE(132939)); (num(t200571) - num(get(c2_90594, NM(256), SITE(132940)))); })); }); double vb_90627 = ({ double t200574 = (num(get(c2_90594, NM(257), SITE(132941))) - num(y12_90623)); (t200574 / ({ Value t200573 = get(c2_90594, NM(257), SITE(132942)); (num(t200573) - num(get(c2_90594, NM(256), SITE(132943)))); })); });
(void)({ const Value t200575 = L3_90619; ({ const Value t200576[] = {element(a2_90620, 0.0), add(element(a2_90620, 2.0), y02_90622), element(a2_90620, 1.0), Value(ua_90624), Value(va_90626), element(b_90621, 0.0), add(element(b_90621, 2.0), y02_90622), element(b_90621, 1.0), Value(ub_90625), Value(va_90626), element(b_90621, 0.0), add(element(b_90621, 2.0), y12_90623), element(b_90621, 1.0), Value(ub_90625), Value(vb_90627), element(a2_90620, 0.0), add(element(a2_90620, 2.0), y02_90622), element(a2_90620, 1.0), Value(ua_90624), Value(va_90626), element(b_90621, 0.0), add(element(b_90621, 2.0), y12_90623), element(b_90621, 1.0), Value(ub_90625), Value(vb_90627), element(a2_90620, 0.0), add(element(a2_90620, 2.0), y12_90623), element(a2_90620, 1.0), Value(ua_90624), Value(vb_90627)}; invoke(t200575, NM(2), SITE(132944), t200576, uint32_t(30)); }); });
return undefined;
}
// function 117933
Value w15161(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_90917 = c[0]; 
return Value((!equal(t2_90917, ({ Value t201235; t201235 = ({ const Value t201236 = element(get(self, NM(163), SITE(133650)), 0.0); if (t201236.none()) goto L201234; get(t201236, NM(152), SITE(133651)); }); L201234: t201235; })) && !equal(t2_90917, ({ Value t201238; t201238 = ({ const Value t201239 = element(get(self, NM(163), SITE(133652)), 1.0); if (t201239.none()) goto L201237; get(t201239, NM(152), SITE(133653)); }); L201237: t201238; }))));
}
// put4 119761
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value o_91316 = c[0]; 
return ({ const Value t202084 = global(NM(51), SITE(134246)); ({ const Value t202085[] = {G.KINDS8_4029, o_91316}; invoke(t202084, NM(453), SITE(134247), t202085, uint32_t(2)); }); });
}
// nose 120820
Value w15331(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91502 = c[0]; 
Value f3_91503 = ({ const Value t203156[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_4002, undefined, t203156, uint32_t(6)); });
(void)({ const Value t203157 = P15_91502; ({ const Value t203158[] = {f3_91503}; invoke(t203157, NM(201), SITE(134558), t203158, uint32_t(1)); }); });
(void)({ const Value t203159 = P15_91502; ({ const Value t203160[] = {f3_91503, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_4011, Value(0.5)}), listed({Value(0.5), G.SH_4011, Value(0.06)}), listed({Value(0.94), TX(1456), Value(0.0)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t203159, NM(265), SITE(134559), t203160, uint32_t(4)); }); });
(void)({ const Value t203161 = P15_91502; ({ const Value t203162[] = {f3_91503, Value(0.7), TX(2589), Value(0.7)}; invoke(t203161, NM(203), SITE(134560), t203162, uint32_t(4)); }); });
(void)({ const Value t203163 = P15_91502; ({ const Value t203164[] = {({ const Value t203165[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_4005, undefined, t203165, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t203163, NM(265), SITE(134561), t203164, uint32_t(4)); }); });
(void)({ const Value t203166 = P15_91502; ({ const Value t203167[] = {({ const Value t203168[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_4005, undefined, t203168, uint32_t(5)); }), Value(0.6), TX(2589), Value(0.6)}; invoke(t203166, NM(203), SITE(134562), t203167, uint32_t(4)); }); });
(void)({ Value t203169 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4927(P15_91502, t203169, TX(13), made(SHAPE(2118), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t203170 = P15_91502; ({ const Value t203171[] = {TX(9094), Value(1.4), TX(242), Value(0.9)}; invoke(t203170, NM(203), SITE(134563), t203171, uint32_t(4)); }); });
Value g_91504 = ({ const Value t203172[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx2_4003, undefined, t203172, uint32_t(5)); });
(void)({ const Value t203173[] = {P15_91502, g_91504, Value(72.0), Value(108.0)}; call(G.hole2_4028, undefined, t203173, uint32_t(4)); });
(void)({ const Value t203174[] = {P15_91502, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2616), Value(0.8), Value(1.5)}; call(G.slats_4027, undefined, t203174, uint32_t(9)); });
(void)({ const Value t203175 = P15_91502; ({ const Value t203176[] = {g_91504, Value(1.2), TX(2594), Value(0.9)}; invoke(t203175, NM(203), SITE(134564), t203176, uint32_t(4)); }); });
(void)f4906(P15_91502, TX(212), Value(57.0), 92.0, 9.4, TX(2594), undefined);
(void)({ const Value t203177[] = {P15_91502, Value(77.0), Value(4.0), listed({listed({TX(1946), Value(99.0)})})}; call(G.discs_4065, undefined, t203177, uint32_t(4)); });
(void)({ const Value t203178 = P15_91502; ({ const Value t203179[] = {TX(9002), ({ const Value t203180[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov2_4004, undefined, t203180, uint32_t(3)); })}; invoke(t203178, NM(286), SITE(134565), t203179, uint32_t(2)); }); });
(void)({ const Value t203181 = P15_91502; ({ const Value t203182[] = {({ const Value t203183[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx2_4003, undefined, t203183, uint32_t(5)); }), TX(2594)}; invoke(t203181, NM(201), SITE(134566), t203182, uint32_t(2)); }); });
(void)({ const Value t203184 = P15_91502; ({ const Value t203185[] = {({ const Value t203186[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx2_4003, undefined, t203186, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t203184, NM(265), SITE(134567), t203185, uint32_t(4)); }); });
(void)({ const Value t203187 = P15_91502; ({ const Value t203188[] = {TX(9095), Value(3.2), TX(2594), Value(1.0)}; invoke(t203187, NM(203), SITE(134568), t203188, uint32_t(4)); }); });
(void)({ const Value t203189 = P15_91502; ({ const Value t203190[] = {({ const Value t203191[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx2_4003, undefined, t203191, uint32_t(5)); }), TX(2615), Value(0.7)}; invoke(t203189, NM(201), SITE(134569), t203190, uint32_t(3)); }); });
(void)({ const Value t203192 = P15_91502; ({ const Value t203193[] = {TX(9096), Value(3.0), TX(2616), Value(0.7)}; invoke(t203192, NM(203), SITE(134570), t203193, uint32_t(4)); }); });
(void)({ const Value t203194[] = {P15_91502, Value(75.0), TX(2611)}; call(G.plate5_7180, undefined, t203194, uint32_t(3)); });
(void)({ const Value t203195 = P15_91502; ({ const Value t203196[] = {({ const Value t203197[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx2_4003, undefined, t203197, uint32_t(5)); }), TX(2594)}; invoke(t203195, NM(201), SITE(134571), t203196, uint32_t(2)); }); });
(void)({ const Value t203198 = P15_91502; ({ const Value t203199[] = {({ const Value t203200[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx2_4003, undefined, t203200, uint32_t(5)); }), TX(2594)}; invoke(t203198, NM(201), SITE(134572), t203199, uint32_t(2)); }); });
(void)({ const Value t203201[] = {P15_91502, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2594)}; call(G.ears2_4019, undefined, t203201, uint32_t(6)); });
(void)({ const Value t203202 = P15_91502; ({ const Value t203203[] = {({ const Value t203204[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx2_4003, undefined, t203204, uint32_t(5)); }), TX(2594)}; invoke(t203202, NM(126), SITE(134573), t203203, uint32_t(2)); }); });
(void)({ const Value t203205 = P15_91502; ({ const Value t203206[] = {({ const Value t203207[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx2_4003, undefined, t203207, uint32_t(5)); }), TX(1692), Value(0.8)}; invoke(t203205, NM(126), SITE(134574), t203206, uint32_t(3)); }); });
return undefined;
}
// back 122170
Value w15435(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91709 = c[0]; 
Value l_91710 = ({ const Value t204507[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx2_4003, undefined, t204507, uint32_t(5)); });
(void)f4930(P15_91709, 104.0, 198.0, 312.0, made(SHAPE(2122), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t204508 = P15_91709; ({ const Value t204509[] = {l_91710, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t204508, NM(201), SITE(134931), t204509, uint32_t(2)); }); });
(void)({ const Value t204510 = P15_91709; ({ const Value t204511[] = {l_91710, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.5), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t204510, NM(265), SITE(134932), t204511, uint32_t(4)); }); });
{ double x_91711 = 8.0;
for (; (x_91711 < 104.0); (void)(x_91711 = (x_91711 + 12.0))) {
(void)({ const Value t204513 = P15_91709; ({ const Value t204514[] = {glue({TX(260), Value(x_91711), TX(9165), Value(x_91711), TX(9166)}), Value(0.8), TX(242), Value(0.22)}; invoke(t204513, NM(569), SITE(134933), t204514, uint32_t(4)); }); });
} }
(void)({ const Value t204515 = P15_91709; ({ const Value t204516[] = {l_91710, Value(0.9), TX(242), Value(0.7)}; invoke(t204515, NM(203), SITE(134934), t204516, uint32_t(4)); }); });
(void)({ const Value t204517 = P15_91709; ({ const Value t204518[] = {({ const Value t204519[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx2_4003, undefined, t204519, uint32_t(5)); }), TX(2594)}; invoke(t204517, NM(126), SITE(134935), t204518, uint32_t(2)); }); });
(void)({ const Value t204520 = P15_91709; ({ const Value t204521[] = {TX(9167), Value(3.0), TX(2632), Value(0.9)}; invoke(t204520, NM(569), SITE(134936), t204521, uint32_t(4)); }); });
(void)f4944(P15_91709, 92.0, made(SHAPE(1177), {Value(104.0)}));
(void)({ const Value t204522[] = {P15_91709, Value(100.0), Value(312.0)}; call(G.tops_4082, undefined, t204522, uint32_t(3)); });
(void)({ const Value t204523 = P15_91709; ({ const Value t204524[] = {({ const Value t204525[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_4002, undefined, t204525, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t204523, NM(126), SITE(134937), t204524, uint32_t(2)); }); });
return undefined;
}
// function 122784
Value w15487(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91844 = c.fn->held_()[0];   
(void)({ const Value t205179 = P15_91844; ({ const Value t205180[] = {({ const Value t205181[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_4002, undefined, t205181, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t205179, NM(126), SITE(135146), t205180, uint32_t(3)); }); });
return undefined;
}
// wire3 123676
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92028 = c[0]; Value x_92029 = c[1]; Value r_92030 = c[2]; Value w_92031 = c[3]; 
Value d_92032 = ({ const Value t206408[] = {Value((num(x_92029) - (num(w_92031) / 2.0))), Value(0.0), add(x_92029, Value((num(w_92031) / 2.0))), Value((2.0 * num(r_92030))), Value((num(w_92031) * 0.3))}; call(G.bx2_4003, undefined, t206408, uint32_t(5)); });
(void)({ const Value t206409 = P15_92028; ({ const Value t206410[] = {d_92032, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206409, NM(126), SITE(135582), t206410, uint32_t(2)); }); });
(void)({ const Value t206411 = P15_92028; ({ const Value t206412[] = {d_92032, Value(0.0), Value((2.0 * num(r_92030))), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206411, NM(1869), SITE(135583), t206412, uint32_t(4)); }); });
{ double i_92033 = 0.0;
for (; (i_92033 < 9.0); (i_92033 = (i_92033 + 1.0))) {
{
Value y_92034 = ({ const Value t206414[] = {Value(2.0), Value(((2.0 * num(r_92030)) - 6.0)), Value((i_92033 / 8.0))}; call(G.I_4001, undefined, t206414, uint32_t(3)); });
(void)({ const Value t206415 = P15_92028; ({ const Value t206416[] = {glue({TX(260), Value(((num(x_92029) - (num(w_92031) / 2.0)) + 1.0)), TX(1), ({ const Value t206417[] = {y_92034}; call(G.N4_4000, undefined, t206417, uint32_t(1)); }), TX(241), x_92029, TX(1), ({ const Value t206418[] = {add(y_92034, Value(5.0))}; call(G.N4_4000, undefined, t206418, uint32_t(1)); }), TX(241), Value((num(add(x_92029, Value((num(w_92031) / 2.0)))) - 1.0)), TX(1), ({ const Value t206419[] = {y_92034}; call(G.N4_4000, undefined, t206419, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t206415, NM(569), SITE(135584), t206416, uint32_t(4)); }); });
}
} }
(void)({ const Value t206420 = P15_92028; ({ const Value t206421[] = {d_92032, Value(0.7), TX(242), Value(0.8)}; invoke(t206420, NM(569), SITE(135585), t206421, uint32_t(4)); }); });
return undefined;
}
// back 123755
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92048 = c[0]; 
(void)({ const Value t206473[] = {P15_92048, TX(47), ({ const Value t206474[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx2_4003, undefined, t206474, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206473, uint32_t(3)); });
(void)({ const Value t206475[] = {P15_92048, TX(1946), ({ const Value t206476[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx2_4003, undefined, t206476, uint32_t(5)); })}; call(G.strip2_4122, undefined, t206475, uint32_t(3)); });
(void)({ const Value t206477 = P15_92048; ({ const Value t206478[] = {({ const Value t206479[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx2_4003, undefined, t206479, uint32_t(5)); }), Value(0.6), TX(2589), Value(0.7)}; invoke(t206477, NM(203), SITE(135609), t206478, uint32_t(4)); }); });
(void)({ const Value t206480 = P15_92048; ({ const Value t206481[] = {({ const Value t206482[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx2_4003, undefined, t206482, uint32_t(5)); }), TX(2645), Value(0.8)}; invoke(t206480, NM(201), SITE(135610), t206481, uint32_t(3)); }); });
return undefined;
}
// back 123835
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92058 = c[0]; 
(void)({ const Value t206572 = P15_92058; ({ const Value t206573[] = {({ const Value t206574[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx2_4003, undefined, t206574, uint32_t(5)); }), TX(2645), Value(0.8)}; invoke(t206572, NM(201), SITE(135640), t206573, uint32_t(3)); }); });
(void)f4906(P15_92058, TX(47), Value(56.0), 76.0, 10.0, TX(2632), undefined);
(void)f4906(P15_92058, TX(1946), Value(56.0), 56.0, 4.6, TX(2594), undefined);
(void)({ const Value t206575 = P15_92058; ({ const Value t206576[] = {({ const Value t206577[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_4005, undefined, t206577, uint32_t(5)); }), Value(0.7), TX(2589), Value(0.7)}; invoke(t206575, NM(203), SITE(135641), t206576, uint32_t(4)); }); });
(void)({ const Value t206578[] = {P15_92058, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_4066, undefined, t206578, uint32_t(6)); });
(void)({ const Value t206579[] = {P15_92058, Value(29.0), Value(42.0), TX(2616), Value(73.0), Value(66.0)}; call(G.bump2_7179, undefined, t206579, uint32_t(6)); });
(void)({ const Value t206580 = P15_92058; ({ const Value t206581[] = {TX(1522), ({ const Value t206582[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx2_4003, undefined, t206582, uint32_t(5)); })}; invoke(t206580, NM(286), SITE(135642), t206581, uint32_t(2)); }); });
return undefined;
}
// tan 126743
Value f15706(Value i_92762, Value shut3_92753, Value n3_92754, Value a2_92752) { 
Value p_92763 = f15704(i_92762, shut3_92753, a2_92752, n3_92754); Value u_92764 = f15704(Value((num(i_92762) - 1.0)), shut3_92753, a2_92752, n3_92754); Value v_92765 = f15704(add(i_92762, Value(1.0)), shut3_92753, a2_92752, n3_92754); double l_92766 = ({ double t211781 = f15705(p_92763, u_92764); (t211781 + f15705(v_92765, p_92763)); });
return (truthy(({ const Value t211784 = element(p_92763, 2.0); truthy(t211784) ? t211784 : Value((!truthy(shut3_92753) && (equal(i_92762, Value(0.0)) || equal(i_92762, Value((num(n3_92754) - 1.0)))))); })) ? null : listed({Value((({ Value t211782 = element(v_92765, 0.0); (num(t211782) - num(element(u_92764, 0.0))); }) / l_92766)), Value((({ Value t211783 = element(v_92765, 1.0); (num(t211783) - num(element(u_92764, 1.0))); }) / l_92766))}));
}
// ov3 126769
Value w15713(const Call& c) { (void)c;     Value x_92787 = c[0]; Value y_92788 = c[1]; Value a2_92789 = c[2]; Value t211804 = c[3]; if (t211804.undef()) t211804 = a2_92789; Value b_92790 = t211804; 
return glue({TX(260), Value((num(x_92787) - num(a2_92789))), TX(1), y_92788, TX(9006), a2_92789, TX(1), b_92790, TX(2677), Value((2.0 * num(a2_92789))), TX(9007), a2_92789, TX(1), b_92790, TX(2677), Value(((-2.0) * num(a2_92789))), TX(6770)});
}
// front 130557
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93650 = c[0]; 
Value D10_93651 = ({ const Value t218962[] = {G.F23_4237}; call(G.sym_4210, undefined, t218962, uint32_t(1)); }); Value T5_93652 = (truthy(get(get(P15_93650, NM(142), SITE(139956)), NM(1097), SITE(139957))) ? TX(2645) : TX(1544));
(void)({ const Value t218963 = P15_93650; ({ const Value t218964[] = {Value(80.0), Value(32.0), Value(30.0)}; invoke(t218963, NM(582), SITE(139958), t218964, uint32_t(3)); }); });
Value W9_93654 = TX(11652);
(void)({ const Value t218965 = P15_93650; ({ const Value t218966[] = {W9_93654, TX(1544)}; invoke(t218965, NM(201), SITE(139959), t218966, uint32_t(2)); }); });
(void)({ const Value t218967 = P15_93650; ({ const Value t218968[] = {W9_93654, Value(72.0), Value(86.8), listed({listed({Value(0.0), TX(1517), Value(0.6)}), listed({Value(0.6), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t218967, NM(265), SITE(139960), t218968, uint32_t(4)); }); });
(void)({ const Value t218969 = P15_93650; ({ const Value t218970[] = {W9_93654, Value(0.4), TX(2589), Value(0.7)}; invoke(t218969, NM(203), SITE(139961), t218970, uint32_t(4)); }); });
(void)({ const Value t218971 = P15_93650; ({ const Value t218972[] = {D10_93651, T5_93652}; invoke(t218971, NM(201), SITE(139962), t218972, uint32_t(2)); }); });
(void)f15876(D10_93651, 5.0, 100.6, listed({listed({Value(0.0), Value(0.3)}), listed({Value(0.3), Value(0.06)}), listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.05))}), listed({Value(1.0), Value((-0.2))})}), undefined, P15_93650);
(void)({ const Value t218973 = P15_93650; ({ const Value t218974[] = {TX(11653), TX(1544)}; invoke(t218973, NM(126), SITE(139963), t218974, uint32_t(2)); }); });
(void)({ const Value t218975 = P15_93650; ({ const Value t218976[] = {TX(11653), TX(1517), Value(0.35)}; invoke(t218975, NM(126), SITE(139964), t218976, uint32_t(3)); }); });
Value S37_93655 = TX(11654);
(void)({ const Value t218977 = P15_93650; ({ const Value t218978[] = {TX(11655), listed({Value(24.0), Value(31.0), Value(36.0)})}; invoke(t218977, NM(126), SITE(139965), t218978, uint32_t(2)); }); });
(void)({ const Value t218979[] = {P15_93650, S37_93655, TX(11656), Value(60.0), Value(92.0), listed({listed({Value((-20.0)), Value(74.0), Value(20.0), Value(14.0)})})}; call(G.pane6_4217, undefined, t218979, uint32_t(6)); });
Value V4_93656 = TX(11657);
(void)({ const Value t218980 = P15_93650; ({ const Value t218981[] = {V4_93656, TX(1544)}; invoke(t218980, NM(201), SITE(139966), t218981, uint32_t(2)); }); });
(void)({ const Value t218982 = P15_93650; ({ const Value t218983[] = {V4_93656, Value(89.0), Value(98.0), listed({listed({Value(0.0), TX(1517), Value(0.2)}), listed({Value(1.0), TX(1456), Value(0.3)})})}; invoke(t218982, NM(265), SITE(139967), t218983, uint32_t(4)); }); });
(void)({ const Value t218984 = P15_93650; ({ const Value t218985[] = {TX(11658), Value(0.8), TX(242), Value(1.0)}; invoke(t218984, NM(203), SITE(139968), t218985, uint32_t(4)); }); });
(void)({ const Value t218986 = P15_93650; ({ const Value t218987[] = {TX(11659), Value(0.8), TX(242), Value(0.9)}; invoke(t218986, NM(569), SITE(139969), t218987, uint32_t(4)); }); });
for (Walk t218988(listed({Value(16.0), Value(34.0)})); t218988.next();) { Value x_93668 = t218988.now();
(void)({ const Value t218989 = P15_93650; ({ const Value t218990[] = {({ const Value t218991[] = {x_93668, Value((less(x_93668, Value(20.0), 1) ? 63.0 : 60.0)), Value(1.4), Value(2.0), Value(0.3)}; call(G.box7_4213, undefined, t218991, uint32_t(5)); }), TX(2632), Value(0.8)}; invoke(t218989, NM(126), SITE(139970), t218990, uint32_t(3)); }); });
}
Value N8_93657 = TX(11660);
(void)({ const Value t218992 = P15_93650; ({ const Value t218993[] = {N8_93657, TX(1544)}; invoke(t218992, NM(201), SITE(139971), t218993, uint32_t(2)); }); });
(void)({ const Value t218994 = P15_93650; ({ const Value t218995[] = {N8_93657, Value(19.0), Value(70.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(0.4), TX(1517), Value(0.0)}), listed({Value(0.8), TX(1456), Value(0.15)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t218994, NM(265), SITE(139972), t218995, uint32_t(4)); }); });
(void)({ const Value t218996 = P15_93650; ({ const Value t218997[] = {TX(11661), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t218996, NM(201), SITE(139973), t218997, uint32_t(2)); }); });
for (Walk t218998(listed({listed({Value(18.0), Value(19.0), Value(55.0), Value(47.0), Value(8.0)}), listed({Value(55.0), Value(47.0), Value(86.0), Value(67.6), Value(6.0)})})); t218998.next();) { const Value t218999 = listOf(t218998.now()); Value x_93669 = element(t218999, 0.0); Value y_93670 = element(t218999, 1.0); Value u_93671 = element(t218999, 2.0); Value v_93672 = element(t218999, 3.0); Value n3_93673 = element(t218999, 4.0);
{ double i_93674 = 0.0;
for (; less(Value(i_93674), n3_93673, 0); (i_93674 = (i_93674 + 1.0))) {
{
double q2_93675 = (i_93674 / num(n3_93673)); double z_93676 = ((i_93674 + 0.62) / num(n3_93673));
(void)({ const Value t219001 = P15_93650; ({ const Value t219002[] = {glue({TX(260), add(x_93669, Value(((num(u_93671) - num(x_93669)) * q2_93675))), TX(1), add(y_93670, Value(((num(v_93672) - num(y_93670)) * q2_93675))), TX(241), add(x_93669, Value(((num(u_93671) - num(x_93669)) * z_93676))), TX(1), add(y_93670, Value(((num(v_93672) - num(y_93670)) * z_93676)))}), Value(1.3), listed({Value(226.0), Value(224.0), Value(216.0)}), Value(0.95)}; invoke(t219001, NM(569), SITE(139974), t219002, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t219003 = P15_93650; ({ const Value t219004[] = {TX(11662), Value(0.5), TX(242), Value(0.35)}; invoke(t219003, NM(569), SITE(139975), t219004, uint32_t(4)); }); });
(void)f15876(TX(11663), 48.0, 68.0, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.0), Value(0.0)})}), Value(1.0), P15_93650);
(void)({ const Value t219005 = P15_93650; ({ const Value t219006[] = {TX(11664), TX(242), Value(0.85)}; invoke(t219005, NM(126), SITE(139976), t219006, uint32_t(3)); }); });
Value L3_93658 = TX(11665);
(void)({ const Value t219007 = P15_93650; ({ const Value t219008[] = {L3_93658, TX(242)}; invoke(t219007, NM(126), SITE(139977), t219008, uint32_t(2)); }); });
(void)({ const Value t219009 = P15_93650; ({ const Value t219010[] = {TX(11666), listed({Value(40.0), Value(47.0), Value(52.0)})}; invoke(t219009, NM(126), SITE(139978), t219010, uint32_t(2)); }); });
(void)({ const Value t219011 = P15_93650; ({ const Value t219012[] = {TX(11666), Value(22.0), Value(47.0), listed({listed({Value(0.0), TX(263), Value(0.14)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t219011, NM(1869), SITE(139979), t219012, uint32_t(4)); }); });
for (Walk t219013(listed({Value(73.0), Value(88.4)})); t219013.next();) { Value x_93677 = t219013.now();
{
(void)({ const Value t219014 = P15_93650; ({ const Value t219015[] = {({ const Value t219016[] = {x_93677, Value(36.0), Value(7.2), Value(7.0)}; call(G.ell_4212, undefined, t219016, uint32_t(4)); }), TX(2616)}; invoke(t219014, NM(126), SITE(139980), t219015, uint32_t(2)); }); });
(void)({ const Value t219017 = P15_93650; ({ const Value t219018[] = {TX(212), ({ const Value t219019[] = {x_93677, Value(36.0), Value(6.4), Value(6.2)}; call(G.ell_4212, undefined, t219019, uint32_t(4)); }), listed({Value(212.0), Value(216.0), Value(208.0)})}; invoke(t219017, NM(286), SITE(139981), t219018, uint32_t(3)); }); });
(void)({ const Value t219020 = P15_93650; ({ const Value t219021[] = {glue({TX(260), Value((num(x_93677) - 3.0)), TX(1), Value(31.2), TX(11667), x_93677, TX(11668), add(x_93677, Value(3.0)), TX(11669)}), Value(0.25), TX(2616), Value(0.6)}; invoke(t219020, NM(569), SITE(139982), t219021, uint32_t(4)); }); });
}
}
(void)({ const Value t219022 = P15_93650; ({ const Value t219023[] = {TX(1946), ({ const Value t219024[] = {Value(80.6), Value(43.8), Value(1.9), Value(1.7)}; call(G.ell_4212, undefined, t219024, uint32_t(4)); })}; invoke(t219022, NM(286), SITE(139983), t219023, uint32_t(2)); }); });
(void)({ const Value t219025 = P15_93650; ({ const Value t219026[] = {L3_93658, Value(0.4), TX(242), Value(0.8)}; invoke(t219025, NM(569), SITE(139984), t219026, uint32_t(4)); }); });
for (Walk t219027(listed({listed({Value(62.6), Value(44.8)}), listed({Value(68.6), Value(23.6)}), listed({Value(96.0), Value(24.6)})})); t219027.next();) { const Value t219028 = listOf(t219027.now()); Value x_93678 = element(t219028, 0.0); Value y_93679 = element(t219028, 1.0);
(void)({ const Value t219029 = P15_93650; ({ const Value t219030[] = {({ const Value t219031[] = {x_93678, y_93679, Value(0.7)}; call(G.ell_4212, undefined, t219031, uint32_t(3)); }), TX(2632)}; invoke(t219029, NM(126), SITE(139985), t219030, uint32_t(2)); }); });
}
Value M7_93659 = TX(11670);
(void)({ const Value t219032 = P15_93650; ({ const Value t219033[] = {M7_93659, listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t219032, NM(201), SITE(139986), t219033, uint32_t(2)); }); });
(void)({ const Value t219034 = P15_93650; ({ const Value t219035[] = {M7_93659, Value(0.4), TX(242), Value(0.8)}; invoke(t219034, NM(203), SITE(139987), t219035, uint32_t(4)); }); });
(void)({ const Value t219036 = P15_93650; ({ const Value t219037[] = {TX(11671), TX(242)}; invoke(t219036, NM(126), SITE(139988), t219037, uint32_t(2)); }); });
for (Walk t219038(listed({Value(11.6), Value(14.0)})); t219038.next();) { Value y_93680 = t219038.now();
(void)({ const Value t219039 = P15_93650; ({ const Value t219040[] = {glue({TX(11672), y_93680, TX(11673), add(y_93680, Value(0.3))}), Value(0.3), TX(2616), Value(0.5)}; invoke(t219039, NM(569), SITE(139989), t219040, uint32_t(4)); }); });
}
(void)({ const Value t219041 = P15_93650; ({ const Value t219042[] = {TX(11674), TX(242)}; invoke(t219041, NM(201), SITE(139990), t219042, uint32_t(2)); }); });
(void)({ const Value t219043 = P15_93650; ({ const Value t219044[] = {TX(11675), Value(0.4), TX(2616), Value(0.6)}; invoke(t219043, NM(203), SITE(139991), t219044, uint32_t(4)); }); });
(void)({ const Value t219045 = P15_93650; ({ const Value t219046[] = {TX(11676), TX(1544)}; invoke(t219045, NM(126), SITE(139992), t219046, uint32_t(2)); }); });
(void)({ const Value t219047 = P15_93650; ({ const Value t219048[] = {TX(11677), TX(1517), Value(0.5)}; invoke(t219047, NM(126), SITE(139993), t219048, uint32_t(3)); }); });
Value G17_93660 = TX(11678);
(void)({ const Value t219049 = P15_93650; ({ const Value t219050[] = {G17_93660, TX(1544)}; invoke(t219049, NM(126), SITE(139994), t219050, uint32_t(2)); }); });
(void)({ const Value t219051 = P15_93650; ({ const Value t219052[] = {G17_93660, Value(84.0), Value(92.2), listed({listed({Value(0.0), TX(1517), Value(0.6)}), listed({Value(0.5), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.7)})})}; invoke(t219051, NM(1869), SITE(139995), t219052, uint32_t(4)); }); });
(void)({ const Value t219053 = P15_93650; ({ const Value t219054[] = {G17_93660, Value(0.35), TX(2589), Value(0.6)}; invoke(t219053, NM(569), SITE(139996), t219054, uint32_t(4)); }); });
return undefined;
}
// p 133200
Value f15997(Value r_94404, double t_94405, double c2_94400, double s2_94401) { 
return glue({({ const Value t223551 = Value(((num(r_94404) * c2_94400) - (t_94405 * s2_94401))); ({ const Value t223552[] = {Value(2.0)}; invoke(t223551, NM(194), SITE(141735), t223552, uint32_t(1)); }); }), TX(1), ({ const Value t223553 = Value(((num(r_94404) * s2_94401) + (t_94405 * c2_94400))); ({ const Value t223554[] = {Value(2.0)}; invoke(t223553, NM(194), SITE(141736), t223554, uint32_t(1)); }); })});
}
// dash 135173
Value w16061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94865 = c[0]; 
(void)({ const Value t227214 = P15_94865; ({ const Value t227215[] = {({ const Value t227216[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_4164, undefined, t227216, uint32_t(5)); }), TX(242)}; invoke(t227214, NM(201), SITE(143061), t227215, uint32_t(2)); }); });
(void)({ const Value t227217 = P15_94865; ({ const Value t227218[] = {({ const Value t227219[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_4164, undefined, t227219, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t227217, NM(265), SITE(143062), t227218, uint32_t(4)); }); });
(void)({ const Value t227220 = P15_94865; ({ const Value t227221[] = {({ const Value t227222[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4164, undefined, t227222, uint32_t(4)); }), TX(242)}; invoke(t227220, NM(201), SITE(143063), t227221, uint32_t(2)); }); });
Value T5_94866 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_94867 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_94868 = ({ const Value t227223[] = {TX(13251)}; call(G.shut_4161, undefined, t227223, uint32_t(1)); });
(void)({ const Value t227224 = P15_94865; ({ const Value t227225[] = {d_94868, K_94867}; invoke(t227224, NM(201), SITE(143064), t227225, uint32_t(2)); }); });
(void)({ const Value t227226 = P15_94865; ({ const Value t227227[] = {d_94868, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t227226, NM(265), SITE(143065), t227227, uint32_t(4)); }); });
for (Walk t227228(listed({Value(58.0), Value(78.0), Value(98.0)})); t227228.next();) { Value x_94872 = t227228.now();
{
(void)({ const Value t227229 = P15_94865; ({ const Value t227230[] = {({ const Value t227231[] = {x_94872, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_4164, undefined, t227231, uint32_t(5)); }), TX(242)}; invoke(t227229, NM(201), SITE(143066), t227230, uint32_t(2)); }); });
(void)({ const Value t227232 = P15_94865; ({ const Value t227233[] = {glue({TX(260), x_94872, TX(13252), add(x_94872, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t227232, NM(203), SITE(143067), t227233, uint32_t(4)); }); });
}
}
Value L3_94869 = ({ const Value t227234[] = {TX(13253)}; call(G.shut_4161, undefined, t227234, uint32_t(1)); });
(void)({ const Value t227235 = P15_94865; ({ const Value t227236[] = {L3_94869, T5_94866}; invoke(t227235, NM(201), SITE(143068), t227236, uint32_t(2)); }); });
(void)({ const Value t227237 = P15_94865; ({ const Value t227238[] = {L3_94869, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.12)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t227237, NM(265), SITE(143069), t227238, uint32_t(4)); }); });
(void)({ const Value t227239 = P15_94865; ({ const Value t227240[] = {({ const Value t227241[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_4164, undefined, t227241, uint32_t(5)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t227239, NM(203), SITE(143070), t227240, uint32_t(4)); }); });
(void)({ const Value t227242 = P15_94865; ({ const Value t227243[] = {TX(13254), Value(0.5), TX(242), Value(0.7)}; invoke(t227242, NM(203), SITE(143071), t227243, uint32_t(4)); }); });
(void)({ const Value t227244[] = {P15_94865, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_4172, undefined, t227244, uint32_t(7)); });
(void)({ const Value t227245 = P15_94865; ({ const Value t227246[] = {({ const Value t227247[] = {TX(13255)}; call(G.shut_4161, undefined, t227247, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t227245, NM(201), SITE(143072), t227246, uint32_t(2)); }); });
(void)({ const Value t227248 = P15_94865; ({ const Value t227249[] = {({ const Value t227250[] = {TX(13256)}; call(G.shut_4161, undefined, t227250, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t227248, NM(201), SITE(143073), t227249, uint32_t(2)); }); });
(void)({ const Value t227251 = P15_94865; ({ const Value t227252[] = {({ const Value t227253[] = {TX(13257)}; call(G.shut_4161, undefined, t227253, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T5_94866})})}; invoke(t227251, NM(265), SITE(143074), t227252, uint32_t(4)); }); });
(void)({ const Value t227254[] = {P15_94865, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_4172, undefined, t227254, uint32_t(7)); });
Value H6_94870 = ({ const Value t227255[] = {TX(13258)}; call(G.shut_4161, undefined, t227255, uint32_t(1)); });
(void)({ const Value t227256 = P15_94865; ({ const Value t227257[] = {H6_94870, K_94867}; invoke(t227256, NM(201), SITE(143075), t227257, uint32_t(2)); }); });
(void)({ const Value t227258 = P15_94865; ({ const Value t227259[] = {H6_94870, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t227258, NM(265), SITE(143076), t227259, uint32_t(4)); }); });
(void)({ const Value t227260 = P15_94865; ({ const Value t227261[] = {({ const Value t227262[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4164, undefined, t227262, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t227260, NM(201), SITE(143077), t227261, uint32_t(2)); }); });
(void)({ const Value t227263 = P15_94865; ({ const Value t227264[] = {({ const Value t227265[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_4164, undefined, t227265, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t227263, NM(203), SITE(143078), t227264, uint32_t(4)); }); });
(void)({ const Value t227266 = P15_94865; ({ const Value t227267[] = {({ const Value t227268[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4164, undefined, t227268, uint32_t(5)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t227266, NM(203), SITE(143079), t227267, uint32_t(4)); }); });
(void)({ const Value t227269 = P15_94865; ({ const Value t227270[] = {({ const Value t227271[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4164, undefined, t227271, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227269, NM(201), SITE(143080), t227270, uint32_t(2)); }); });
(void)({ const Value t227272 = P15_94865; ({ const Value t227273[] = {({ const Value t227274[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4164, undefined, t227274, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t227272, NM(201), SITE(143081), t227273, uint32_t(2)); }); });
for (Walk t227275(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t227275.next();) { const Value t227276 = listOf(t227275.now()); Value x_94873 = element(t227276, 0.0); Value c2_94874 = element(t227276, 1.0);
(void)({ const Value t227277 = P15_94865; ({ const Value t227278[] = {({ const Value t227279[] = {x_94873, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_4164, undefined, t227279, uint32_t(5)); }), c2_94874, Value(0.75)}; invoke(t227277, NM(201), SITE(143082), t227278, uint32_t(3)); }); });
}
(void)({ const Value t227280 = P15_94865; ({ const Value t227281[] = {({ const Value t227282[] = {TX(13259)}; call(G.shut_4161, undefined, t227282, uint32_t(1)); }), T5_94866}; invoke(t227280, NM(201), SITE(143083), t227281, uint32_t(2)); }); });
(void)({ const Value t227283 = P15_94865; ({ const Value t227284[] = {({ const Value t227285[] = {TX(13259)}; call(G.shut_4161, undefined, t227285, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t227283, NM(265), SITE(143084), t227284, uint32_t(4)); }); });
for (Walk t227286(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t227286.next();) { const Value t227287 = listOf(t227286.now()); Value k_94875 = element(t227287, 0.0); Value c2_94876 = element(t227287, 1.0);
(void)({ const Value t227288 = P15_94865; ({ const Value t227289[] = {({ const Value t227290[] = {k_94875, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_4164, undefined, t227290, uint32_t(5)); }), c2_94876}; invoke(t227288, NM(201), SITE(143085), t227289, uint32_t(2)); }); });
}
(void)({ const Value t227291 = P15_94865; ({ const Value t227292[] = {({ const Value t227293[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_4164, undefined, t227293, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t227291, NM(201), SITE(143086), t227292, uint32_t(2)); }); });
(void)({ const Value t227294 = P15_94865; ({ const Value t227295[] = {({ const Value t227296[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_4164, undefined, t227296, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t227294, NM(201), SITE(143087), t227295, uint32_t(3)); }); });
for (Walk t227297(listed({Value(50.6), Value(65.4)})); t227297.next();) { Value x_94877 = t227297.now();
(void)({ const Value t227298 = P15_94865; ({ const Value t227299[] = {({ const Value t227300[] = {x_94877, Value((-41.4)), Value(1.3)}; call(G.ov3_4163, undefined, t227300, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t227298, NM(201), SITE(143088), t227299, uint32_t(2)); }); });
}
Value C6_94871 = ({ const Value t227301[] = {TX(13260)}; call(G.shut_4161, undefined, t227301, uint32_t(1)); });
(void)({ const Value t227302 = P15_94865; ({ const Value t227303[] = {C6_94871, T5_94866}; invoke(t227302, NM(201), SITE(143089), t227303, uint32_t(2)); }); });
(void)({ const Value t227304 = P15_94865; ({ const Value t227305[] = {C6_94871, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t227304, NM(265), SITE(143090), t227305, uint32_t(4)); }); });
(void)({ const Value t227306 = P15_94865; ({ const Value t227307[] = {({ const Value t227308[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_4164, undefined, t227308, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t227306, NM(201), SITE(143091), t227307, uint32_t(2)); }); });
{ double k_94878 = 0.0;
for (; (k_94878 < 5.0); (k_94878 = (k_94878 + 1.0))) {
(void)({ const Value t227310 = P15_94865; ({ const Value t227311[] = {({ const Value t227312[] = {Value((49.8 + (k_94878 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_4164, undefined, t227312, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t227310, NM(201), SITE(143092), t227311, uint32_t(2)); }); });
} }
(void)({ const Value t227313 = P15_94865; ({ const Value t227314[] = {({ const Value t227315[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov3_4163, undefined, t227315, uint32_t(4)); }), TX(2615)}; invoke(t227313, NM(201), SITE(143093), t227314, uint32_t(2)); }); });
(void)({ const Value t227316 = P15_94865; ({ const Value t227317[] = {({ const Value t227318[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov3_4163, undefined, t227318, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t227316, NM(203), SITE(143094), t227317, uint32_t(4)); }); });
for (Walk t227319(listed({Value(52.4), Value(56.0), Value(59.6)})); t227319.next();) { Value x_94879 = t227319.now();
(void)({ const Value t227320 = P15_94865; ({ const Value t227321[] = {glue({TX(260), x_94879, TX(13261)}), Value(1.1), TX(242), Value(1.0)}; invoke(t227320, NM(203), SITE(143095), t227321, uint32_t(4)); }); });
}
(void)({ const Value t227322 = P15_94865; ({ const Value t227323[] = {TX(13262), Value(0.9), TX(242), Value(1.0)}; invoke(t227322, NM(203), SITE(143096), t227323, uint32_t(4)); }); });
(void)({ const Value t227324 = P15_94865; ({ const Value t227325[] = {TX(13263), Value(1.1), TX(1523), Value(1.0)}; invoke(t227324, NM(203), SITE(143097), t227325, uint32_t(4)); }); });
(void)({ const Value t227326 = P15_94865; ({ const Value t227327[] = {({ const Value t227328[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov3_4163, undefined, t227328, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t227326, NM(265), SITE(143098), t227327, uint32_t(4)); }); });
return undefined;
}
// draw 135221
Value w16062(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94880 = c[0]; 
(void)({ const Value t227329[] = {P15_94880, Value(2.0), Value(25.0)}; call(G.stalks_4173, undefined, t227329, uint32_t(3)); });
Value c2_94881 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t227330(listed({Value((-1.0)), Value(1.0)})); t227330.next();) { Value k_94883 = t227330.now();
{
(void)({ const Value t227331[] = {P15_94880, listed({listed({Value((num(k_94883) * 6.0)), Value(1.8)}), listed({Value((num(k_94883) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_94881}; call(G.spoke2_4171, undefined, t227331, uint32_t(5)); });
(void)({ const Value t227332 = P15_94880; ({ const Value t227333[] = {({ const Value t227334[] = {Value((num(k_94883) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov3_4163, undefined, t227334, uint32_t(3)); }), TX(242)}; invoke(t227332, NM(201), SITE(143099), t227333, uint32_t(2)); }); });
}
}
(void)({ const Value t227335[] = {P15_94880, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_94881}; call(G.spoke2_4171, undefined, t227335, uint32_t(5)); });
(void)({ const Value t227336 = P15_94880; ({ const Value t227337[] = {({ const Value t227338[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov3_4163, undefined, t227338, uint32_t(3)); }), TX(242)}; invoke(t227336, NM(201), SITE(143100), t227337, uint32_t(2)); }); });
(void)({ const Value t227339[] = {P15_94880, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim2_4170, undefined, t227339, uint32_t(4)); });
Value h4_94882 = ({ const Value t227340[] = {TX(13264)}; call(G.shut_4161, undefined, t227340, uint32_t(1)); });
(void)({ const Value t227341 = P15_94880; ({ const Value t227342[] = {h4_94882, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t227341, NM(201), SITE(143101), t227342, uint32_t(2)); }); });
(void)({ const Value t227343 = P15_94880; ({ const Value t227344[] = {h4_94882, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t227343, NM(265), SITE(143102), t227344, uint32_t(4)); }); });
(void)({ const Value t227345 = P15_94880; ({ const Value t227346[] = {h4_94882, Value(0.4), TX(242), Value(0.7)}; invoke(t227345, NM(203), SITE(143103), t227346, uint32_t(4)); }); });
(void)({ const Value t227347 = P15_94880; ({ const Value t227348[] = {({ const Value t227349[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov3_4163, undefined, t227349, uint32_t(3)); }), TX(242)}; invoke(t227347, NM(201), SITE(143104), t227348, uint32_t(2)); }); });
(void)({ const Value t227350 = P15_94880; ({ const Value t227351[] = {({ const Value t227352[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov3_4163, undefined, t227352, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t227350, NM(203), SITE(143105), t227351, uint32_t(4)); }); });
return undefined;
}
// function 137598
Value w16319(const Call& c) { Globals& G = *now_; (void)c;     Value q2_96022 = c[0]; 
return Value((!truthy(get(q2_96022, NM(152), SITE(144868))) || (!truthy(get(q2_96022, NM(552), SITE(144869))) && ({ Value t230973 = get(q2_96022, NM(1174), SITE(144870)); less(t230973, ({ const Value t230972[] = {q2_96022}; call(G.beat_4399, undefined, t230972, uint32_t(1)); }), 3); }))));
}
// draw 138215
Value w16384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96474 = c[0]; Value K_96475 = c[1]; Value st4_96476 = c[2]; Value s2_96477 = c[3]; 
(void)({ const double t231889 = 0.0; set(self, NM(3371), Value(t231889), SITE(145541)); t231889; });
(void)({ const Value t231890 = self; ({ const Value t231891[] = {A3_96474, K_96475, s2_96477}; invoke(t231890, NM(1890), SITE(145542), t231891, uint32_t(3)); }); });
const Value t231893 = ({ const Value t231892 = get(self, NM(338), SITE(145543)); !truthy(t231892) ? t231892 : made(SHAPE(2201), {get(self, NM(338), SITE(145544)), get(A3_96474, NM(4), SITE(145545))}); }); needObject(t231893); Value gl_96478 = get(t231893, NM(338), SITE(145546)); Value w_96479 = get(t231893, NM(4), SITE(145547)); Value here3_96480 = get(K_96475, NM(150), SITE(145548)); Value q2_96481 = made(SHAPE(2202), {get(st4_96476, NM(152), SITE(145549)), ({ const Value t231894 = get(here3_96480, NM(133), SITE(145550)); truthy(t231894) ? t231894 : Value(0.0); }), get(here3_96480, NM(134), SITE(145551)), Value(1.0), ({ const Value t231895[] = {w_96479, s2_96477}; call(G.wearAt_357, undefined, t231895, uint32_t(2)); })}); Value l_96482 = (truthy(get(A3_96474, NM(350), SITE(145555))) ? ({ Value t231896 = add(s2_96477, Value(1.0)); Value t231897 = add(s2_96477, Value(G.FAR11_4414)); Value t231898 = get(st4_96476, NM(153), SITE(145552)); f4990(w_96479, t231896, t231897, t231898, get(st4_96476, NM(152), SITE(145553))); }) : ({ Value t231899 = add(s2_96477, Value(1.0)); Value t231900 = add(s2_96477, Value(G.FAR11_4414)); f34(w_96479, t231899, t231900, get(st4_96476, NM(153), SITE(145554)), q2_96481); }));
if (!truthy(lengthOf(l_96482, SITE(145556)))) {
{
if (truthy(({ const Value t231905 = get(self, NM(152), SITE(145557)); !truthy(t231905) ? t231905 : Value((({ const Value t231901 = self; const Value t231903 = get(t231901, NM(1938), SITE(145558)); const double t231904 = (num(t231903) + 1.0); set(t231901, NM(1938), Value(t231904), SITE(145559)); t231904; }) > 1200.0)); }))) {
(void)({ const Value t231906 = self; invoke(t231906, NM(953), SITE(145560), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t231907 = 0.0; set(self, NM(1938), Value(t231907), SITE(145561)); t231907; });
Value key7_96483 = ({ Value t231910 = ({ Value t231909 = ({ Value t231908 = get(get(w_96479, NM(79), SITE(145562)), NM(50), SITE(145563)); add(t231908, get(q2_96481, NM(155), SITE(145564))); }); add(t231909, (less(get(q2_96481, NM(134), SITE(145566)), Value(21.0), 1) ? TX(617) : (less(get(q2_96481, NM(134), SITE(145565)), Value(8.0), 0) ? TX(248) : TX(2)))); }); add(t231910, (less(get(q2_96481, NM(133), SITE(145567)), Value(0.25), 1) ? TX(1491) : TX(2))); });
if (!truthy(get(self, NM(152), SITE(145568)))) {
{
(void)({ const Value t231915 = ({ const Value t231911 = gl_96478; ({ const Value t231912[] = {Value(({ double t231913 = G.W7_4408; (t231913 * G.COLS4_4412); })), Value(({ double t231914 = G.H5_4409; (t231914 * G.KINDS_377); }))}; invoke(t231911, NM(1354), SITE(145569), t231912, uint32_t(2)); }); }); set(self, NM(152), t231915, SITE(145570)); t231915; });
(void)({ const double t231916 = 0.0; set(self, NM(145), Value(t231916), SITE(145571)); t231916; });
(void)({ const Value t231917 = key7_96483; set(self, NM(213), t231917, SITE(145572)); t231917; });
}
}
if ((!equal(key7_96483, get(self, NM(213), SITE(145573))) && ({ Value t231918 = get(self, NM(145), SITE(145574)); less(t231918, Value((G.KINDS_377 * 2.0)), 3); }))) {
{
(void)({ const Value t231919 = key7_96483; set(self, NM(213), t231919, SITE(145575)); t231919; });
(void)({ const double t231920 = 0.0; set(self, NM(145), Value(t231920), SITE(145576)); t231920; });
(void)({ const double t231921 = 1.0; set(self, NM(1670), Value(t231921), SITE(145577)); t231921; });
}
}
if (({ Value t231922 = get(self, NM(145), SITE(145578)); less(t231922, Value(G.KINDS_377), 0); })) {
{
(void)({ const Value t231923 = self; ({ const Value t231924[] = {get(w_96479, NM(79), SITE(145579)), Value(({ const Value t231925 = self; const double t231927 = num(get(t231925, NM(145), SITE(145580))); const double t231928 = (t231927 + 1.0); set(t231925, NM(145), Value(t231928), SITE(145581)); t231927; })), q2_96481}; invoke(t231923, NM(1414), SITE(145582), t231924, uint32_t(3)); }); });
if (({ Value t231929 = get(self, NM(145), SITE(145583)); equal(t231929, Value(G.KINDS_377)); })) {
{
(void)({ const double t231930 = (G.KINDS_377 * 2.0); set(self, NM(145), Value(t231930), SITE(145584)); t231930; });
(void)({ const double t231931 = 0.0; set(self, NM(1670), Value(t231931), SITE(145585)); t231931; });
}
}
}
}
if ((({ Value t231932 = get(self, NM(145), SITE(145586)); less(t231932, Value(G.KINDS_377), 0); }) && !truthy(get(self, NM(1670), SITE(145587))))) {
return Value(0.0);
}
const Value t231933 = A3_96474; needObject(t231933); Value T5_96484 = get(t231933, NM(1468), SITE(145588)); Value eye4_96485 = get(t231933, NM(846), SITE(145589)); Value d_96486 = get(self, NM(247), SITE(145590));
for (Walk t231934(l_96482); t231934.next();) { Value p_96490 = t231934.now();
{
Value e_96491 = ({ const Value t231935 = T5_96484; ({ const Value t231936[] = {get(p_96490, NM(113), SITE(145591)), Value(object())}; invoke(t231935, NM(54), SITE(145592), t231936, uint32_t(2)); }); });
(void)({ const double t231940 = ({ Value t231939 = ({ Value t231938 = get(e_96491, NM(7), SITE(145593)); add(t231938, Value(({ double t231937 = std::cos(num(get(e_96491, NM(125), SITE(145594)))); (t231937 * num(get(p_96490, NM(142), SITE(145595)))); }))); }); (num(t231939) - num(element(eye4_96485, 0.0))); }); set(p_96490, NM(7), Value(t231940), SITE(145596)); t231940; });
(void)({ const double t231944 = ({ Value t231943 = ({ const Value t231941 = w_96479; ({ const Value t231942[] = {get(p_96490, NM(113), SITE(145597))}; invoke(t231941, NM(42), SITE(145598), t231942, uint32_t(1)); }); }); (num(t231943) - num(element(eye4_96485, 1.0))); }); set(p_96490, NM(8), Value(t231944), SITE(145599)); t231944; });
(void)({ const double t231948 = ({ Value t231947 = ({ Value t231946 = get(e_96491, NM(138), SITE(145600)); add(t231946, Value(({ double t231945 = std::sin(num(get(e_96491, NM(125), SITE(145601)))); (t231945 * num(get(p_96490, NM(142), SITE(145602)))); }))); }); (num(t231947) - num(element(eye4_96485, 2.0))); }); set(p_96490, NM(4), Value(t231948), SITE(145603)); t231948; });
(void)({ const double t231950 = ({ Value t231949 = get(p_96490, NM(7), SITE(145604)); Jhypot(num(t231949), num(get(p_96490, NM(4), SITE(145605)))); }); set(p_96490, NM(362), Value(t231950), SITE(145606)); t231950; });
(void)({ const double t231952 = ({ double t231951 = std::sin(num(get(e_96491, NM(125), SITE(145607)))); (t231951 * num(get(p_96490, NM(144), SITE(145608)))); }); set(p_96490, NM(1005), Value(t231952), SITE(145609)); t231952; });
(void)({ const double t231954 = ({ double t231953 = (-std::cos(num(get(e_96491, NM(125), SITE(145610))))); (t231953 * num(get(p_96490, NM(144), SITE(145611)))); }); set(p_96490, NM(3373), Value(t231954), SITE(145612)); t231954; });
}
}
(void)({ const Value t231955 = l_96482; ({ const Value t231956[] = {Value(function(w16385, "", 2, {}, 2))}; invoke(t231955, NM(68), SITE(145613), t231956, uint32_t(1)); }); });
double j_96487 = 0.0;
if (({ Value t231957 = lengthOf(l_96482, SITE(145614)); less(t231957, Value(G.MOST14_4413), 1); })) {
(void)({ const Value t231958 = l_96482; ({ const Value t231959[] = {Value(0.0), Value(({ Value t231960 = lengthOf(l_96482, SITE(145615)); (num(t231960) - G.MOST14_4413); }))}; invoke(t231958, NM(343), SITE(145616), t231959, uint32_t(2)); }); });
}
for (Walk t231961(l_96482); t231961.next();) { Value p_96494 = t231961.now();
{
if ((({ Value t231962 = get(p_96494, NM(362), SITE(145617)); less(t231962, Value(G.FAR11_4414), 1); }) || less(get(p_96494, NM(362), SITE(145618)), Value(1.4), 0))) {
continue;
}
Value a2_96495 = ({ const Value t231963 = get(p_96494, NM(362), SITE(145619)); truthy(t231963) ? t231963 : Value(1.0); }); double ex_96496 = ((-num(get(p_96494, NM(7), SITE(145620)))) / num(a2_96495)); double ez_96497 = ((-num(get(p_96494, NM(4), SITE(145621)))) / num(a2_96495)); double to_96498 = ({ double t231964 = (num(get(p_96494, NM(1005), SITE(145622))) * ex_96496); (t231964 + (num(get(p_96494, NM(3373), SITE(145623))) * ez_96497)); }); double step4_96499 = (({ Value t231966 = get(p_96494, NM(141), SITE(145625)); equal(t231966, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t231965 = get(p_96494, NM(141), SITE(145624)); (num(t231965) / G.TAU60_4415); }), 1.0) + 1.0), 1.0)); double cx_96500 = (-ez_96497); double cz_96501 = ex_96496;
Value f3_96502 = undefined; double flip4_96503 = 1.0;
if (({ Value t231967 = get(p_96494, NM(141), SITE(145626)); equal(t231967, ({ 0.0; undefined; })); })) {
{
(void)(f3_96502 = Value(20.0));
(void)(flip4_96503 = ((({ double t231968 = (num(get(p_96494, NM(1005), SITE(145627))) * cx_96500); (t231968 + (num(get(p_96494, NM(3373), SITE(145628))) * cz_96501)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to_96498) > 0.8) && !equal(get(p_96494, NM(143), SITE(145629)), TX(67)))) {
(void)(f3_96502 = Value(21.0));
}
}
} else {
if ((to_96498 > 0.74)) {
(void)(f3_96502 = Value(std::floor((step4_96499 * 6.0))));
} else {
if ((to_96498 < (-0.74))) {
(void)(f3_96502 = Value((6.0 + std::floor((step4_96499 * 6.0)))));
} else {
{
(void)(f3_96502 = Value((12.0 + std::floor((step4_96499 * 8.0)))));
(void)(flip4_96503 = ((({ double t231969 = (num(get(p_96494, NM(1005), SITE(145630))) * cx_96500); (t231969 + (num(get(p_96494, NM(3373), SITE(145631))) * cz_96501)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t231970 = f3_96502; set(p_96494, NM(201), t231970, SITE(145632)); t231970; });
(void)({ const double t231971 = flip4_96503; set(p_96494, NM(1026), Value(t231971), SITE(145633)); t231971; });
double u0_96504 = ({ Value t231972 = add(f3_96502, Value(0.02)); (num(t231972) / G.COLS4_4412); }); double u1_96505 = ({ Value t231973 = add(f3_96502, Value(0.98)); (num(t231973) / G.COLS4_4412); }); double v0_96506 = ({ Value t231974 = get(p_96494, NM(145), SITE(145634)); (num(t231974) / G.KINDS_377); }); double v1_96507 = ({ Value t231975 = add(get(p_96494, NM(145), SITE(145635)), Value(1.0)); (num(t231975) / G.KINDS_377); }); double x02_96508 = ((-G.WIDE13_4411) / 2.0); double x12_96509 = (G.WIDE13_4411 / 2.0); double y02_96510 = ({ double t231976 = ((-5.0) / G.H5_4409); (t231976 * G.HIGH2_4410); }); double y12_96511 = ({ double t231978 = G.HIGH2_4410; (t231978 - ({ double t231977 = (5.0 / G.H5_4409); (t231977 * G.HIGH2_4410); })); });
for (Walk t231979(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t231979.next();) { const Value t231980 = listOf(t231979.now()); Value u_96512 = element(t231980, 0.0); Value v_96513 = element(t231980, 1.0);
{
double X_96514 = (truthy(u_96512) ? x12_96509 : x02_96508);
(void)({ double t231983 = ({ const double t231981 = j_96487; j_96487 = (t231981 + 1.0); t231981; }); ({ const Value t231982 = add(get(p_96494, NM(7), SITE(145636)), Value((cx_96500 * X_96514))); put(d_96486, Value(t231983), t231982); t231982; }); });
(void)({ double t231987 = ({ const double t231985 = j_96487; j_96487 = (t231985 + 1.0); t231985; }); ({ const Value t231986 = ({ Value t231984 = get(p_96494, NM(8), SITE(145637)); add(t231984, Value((truthy(v_96513) ? y02_96510 : y12_96511))); }); put(d_96486, Value(t231987), t231986); t231986; }); });
(void)({ double t231990 = ({ const double t231988 = j_96487; j_96487 = (t231988 + 1.0); t231988; }); ({ const Value t231989 = add(get(p_96494, NM(4), SITE(145638)), Value((cz_96501 * X_96514))); put(d_96486, Value(t231990), t231989); t231989; }); });
(void)({ double t231994 = ({ const double t231992 = j_96487; j_96487 = (t231992 + 1.0); t231992; }); ({ const double t231993 = (({ double t231991 = (truthy(u_96512) ? 1.0 : 0.0); (t231991 == ((flip4_96503 > 0.0) ? 1.0 : 0.0)); }) ? u1_96505 : u0_96504); put(d_96486, Value(t231994), Value(t231993)); t231993; }); });
(void)({ double t231997 = ({ const double t231995 = j_96487; j_96487 = (t231995 + 1.0); t231995; }); ({ const double t231996 = (truthy(v_96513) ? v1_96507 : v0_96506); put(d_96486, Value(t231997), Value(t231996)); t231996; }); });
}
}
}
}
if (!truthy(j_96487)) {
return Value(0.0);
}
(void)({ const Value t231998 = self; ({ const Value t231999[] = {A3_96474, l_96482}; invoke(t231998, NM(3374), SITE(145639), t231999, uint32_t(2)); }); });
(void)({ const Value t232000 = gl_96478; ({ const Value t232001[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t232000, NM(199), SITE(145640), t232001, uint32_t(2)); }); });
Value D10_96488 = ({ const Value t232005 = ({ Value t232003; t232003 = ({ const Value t232004 = get(gl_96478, NM(3364), SITE(145641)); if (t232004.none()) goto L232002; get(t232004, NM(3365), SITE(145642)); }); L232002: t232003; }); truthy(t232005) ? t232005 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_96489 = ({ Value t232008 = ({ const Value t232006[] = {w_96479, s2_96477}; call(G.glowOf2_383, undefined, t232006, uint32_t(2)); }); (num(t232008) * num(({ const Value t232007 = get(get(K_96475, NM(191), SITE(145643)), NM(223), SITE(145644)); truthy(t232007) ? t232007 : Value(0.0); }))); });
(void)({ const Value t232009 = gl_96478; ({ const Value t232010[] = {TX(3085), (truthy(get(A3_96474, NM(350), SITE(145647))) ? ({ const Value t232011 = get(A3_96474, NM(350), SITE(145645)); ({ const Value t232012[] = {s2_96477}; invoke(t232011, NM(357), SITE(145646), t232012, uint32_t(1)); }); }) : listed({add(element(D10_96488, 0.0), Value((0.4 * g_96489))), add(element(D10_96488, 1.0), Value((0.335 * g_96489))), add(element(D10_96488, 2.0), Value((0.25 * g_96489)))}))}; invoke(t232009, NM(199), SITE(145648), t232010, uint32_t(2)); }); });
(void)({ const Value t232013 = gl_96478; ({ const Value t232014[] = {TX(13581), listed({Value(0.0), Value(1.0), Value(G.FAR11_4414), Value(0.0)})}; invoke(t232013, NM(199), SITE(145649), t232014, uint32_t(2)); }); });
(void)({ const Value t232015 = gl_96478; ({ const Value t232016[] = {get(self, NM(152), SITE(145650))}; invoke(t232015, NM(959), SITE(145651), t232016, uint32_t(1)); }); });
(void)({ const Value t232017 = gl_96478; ({ const Value t232018[] = {TX(2507), d_96486, Value(j_96487)}; invoke(t232017, NM(832), SITE(145652), t232018, uint32_t(3)); }); });
return lengthOf(l_96482, SITE(145653));
}
// mod3 139385
Value w16456(const Call& c) { (void)c;     Value a2_96966 = c[0]; Value b_96967 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_96966), num(b_96967))), b_96967)), num(b_96967)));
}
// sure 140135
Value w16521(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_97192 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_97314 = c[0]; Value f3_97315 = c[1]; 
{ try {
return call(f3_97315, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t234045) { (void)t234045; Value e_97316 = t234045.v;
Value T5_97317 = ({ const Value t234047 = _Ahead_97192->v; Value t234046 = get(t234047, NM(2408), SITE(147407)); if (!truthy(t234046)) { t234046 = construct(global(NM(422), SITE(147409)), nullptr, uint32_t(0)); set(t234047, NM(2408), t234046, SITE(147408)); } t234046; }); Value k_97318 = ({ Value t234048 = add(name_97314, TX(2848)); add(t234048, get(e_97316, NM(2665), SITE(147410))); }); Value n3_97319 = ({ const Value t234051 = ({ const Value t234049 = T5_97317; ({ const Value t234050[] = {k_97318}; invoke(t234049, NM(196), SITE(147411), t234050, uint32_t(1)); }); }); truthy(t234051) ? t234051 : Value(0.0); });
(void)({ const Value t234052 = T5_97317; ({ const Value t234053[] = {k_97318, add(n3_97319, Value(1.0))}; invoke(t234052, NM(199), SITE(147412), t234053, uint32_t(2)); }); });
if (!truthy(n3_97319)) {
(void)({ const Value t234054 = global(NM(2351), SITE(147413)); ({ const Value t234055[] = {TX(4940), k_97318, ({ const Value t234061 = ({ const Value t234059 = ({ const Value t234057 = ({ const Value t234056 = get(e_97316, NM(1526), SITE(147414)); truthy(t234056) ? t234056 : TX(2); }); ({ const Value t234058[] = {TX(1953)}; invoke(t234057, NM(20), SITE(147415), t234058, uint32_t(1)); }); }); ({ const Value t234060[] = {Value(1.0), Value(4.0)}; invoke(t234059, NM(231), SITE(147416), t234060, uint32_t(2)); }); }); ({ const Value t234062[] = {TX(231)}; invoke(t234061, NM(17), SITE(147417), t234062, uint32_t(1)); }); })}; invoke(t234054, NM(32), SITE(147418), t234055, uint32_t(3)); }); });
}
return null;
} }
}
// all6 140547
Value f16565(Value edge5_97492, Value gl_97486, Value O2_97483, Value lit7_97482) { 
for (Walk t234954(edge5_97492); t234954.next();) { Value q2_97504 = t234954.now();
{
(void)({ const Value t234955 = gl_97486; ({ const Value t234956[] = {TX(405), ({ const Value t234957[] = {q2_97504}; call(O2_97483, undefined, t234957, uint32_t(1)); })}; invoke(t234955, NM(199), SITE(148281), t234956, uint32_t(2)); }); });
for (Walk t234958(get(q2_97504, NM(466), SITE(148282))); t234958.next();) { Value i_97505 = t234958.now();
if (truthy(({ Value t234960; t234960 = ({ const Value t234961 = i_97505; if (t234961.none()) goto L234959; get(t234961, NM(472), SITE(148283)); }); L234959: t234960; }))) {
(void)f16561(i_97505, gl_97486, lit7_97482);
}
}
}
}
return undefined;
}
// lights 140651
Value w16570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_97558 = c[0]; Value K_97559 = c[1]; Value L3_97560 = c[2]; Value s2_97561 = c[3]; Value time_97562 = c[4]; 
Value dark5_97563 = get(L3_97560, NM(223), SITE(148475)); Value T5_97564 = get(self, NM(1468), SITE(148476));
for (Walk t235136(near13_97558); t235136.next();) { Value q2_97565 = t235136.now();
{
Value O2_97566 = listed({get(q2_97565, NM(7), SITE(148477)), get(q2_97565, NM(8), SITE(148478)), get(q2_97565, NM(138), SITE(148479))});
Value Q0_97568 = null;
for (Walk t235137(get(q2_97565, NM(287), SITE(148480))); t235137.next();) { Value l_97570 = t235137.now();
{
Value on13_97571 = (truthy(get(l_97570, NM(1743), SITE(148481))) ? Value(1.0) : ({ const Value t235138[] = {dark5_97563, Value(0.25), Value(0.6)}; call(G.ease_258, undefined, t235138, uint32_t(3)); }));
if (less(on13_97571, Value(0.02), 0)) {
continue;
}
(void)({ const Value t235139 = self; ({ const Value t235140[] = {f16571(get(l_97570, NM(253), SITE(148482)), O2_97566), get(l_97570, NM(157), SITE(148483)), get(l_97570, NM(159), SITE(148484)), Value((num(get(l_97570, NM(125), SITE(148485))) * num(on13_97571)))}; invoke(t235139, NM(288), SITE(148486), t235140, uint32_t(4)); }); });
if (truthy(get(self, NM(865), SITE(148487)))) {
(void)({ const Value t235141 = self; ({ const Value t235142[] = {f16571(get(l_97570, NM(253), SITE(148488)), O2_97566), Value(Jmin(0.34, (num(get(l_97570, NM(157), SITE(148489))) * 0.3))), get(l_97570, NM(159), SITE(148490)), Value(((num(get(l_97570, NM(125), SITE(148491))) * num(on13_97571)) * 0.75)), get(self, NM(865), SITE(148492))}; invoke(t235141, NM(1493), SITE(148493), t235142, uint32_t(5)); }); });
}
if (truthy(get(l_97570, NM(1727), SITE(148494)))) {
{
Value S37_97572 = ({ Value t235143 = Q0_97568; if (!truthy(t235143)) { t235143 = ({ const Value t235144 = T5_97564; ({ const Value t235145[] = {get(q2_97565, NM(78), SITE(148495)), Value(object())}; invoke(t235144, NM(54), SITE(148496), t235145, uint32_t(2)); }); }); Q0_97568 = t235143; } t235143; }); Value sl_97573 = ({ const Value t235147 = l_97570; Value t235146 = get(t235147, NM(683), SITE(148497)); if (!truthy(t235146)) { t235146 = ({ const Value t235148 = Value(function(w16572, "", 0, {l_97570, S37_97572, T5_97564, q2_97565}, 2)); call(t235148, undefined, nullptr, uint32_t(0)); }); set(t235147, NM(683), t235146, SITE(148498)); } t235146; }); Value y_97574 = f16571(get(l_97570, NM(1727), SITE(148499)), O2_97566);
(void)({ const Value t235149 = y_97574; const Value t235150 = Value(1.0); const Value t235151 = element(t235149, t235150); const Value t235152 = add(t235151, Value(0.05)); put(t235149, t235150, t235152); t235152; });
(void)({ const Value t235153 = self; ({ const Value t235154[] = {y_97574, Value((truthy(get(l_97570, NM(3196), SITE(148500))) ? 4.6 : 9.0)), get(l_97570, NM(159), SITE(148501)), Value((num(({ const Value t235155 = get(l_97570, NM(3196), SITE(148502)); !t235155.none() ? t235155 : Value(0.34); })) * num(on13_97571))), sl_97573}; invoke(t235153, NM(867), SITE(148503), t235154, uint32_t(5)); }); });
if (truthy(get(l_97570, NM(295), SITE(148504)))) {
(void)({ const Value t235156 = self; ({ const Value t235157[] = {f16571(get(l_97570, NM(253), SITE(148505)), O2_97566), y_97574, get(l_97570, NM(159), SITE(148506)), on13_97571}; invoke(t235156, NM(1069), SITE(148507), t235157, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t235158(get(q2_97565, NM(916), SITE(148508))); t235158.next();) { Value p_97578 = t235158.now();
if ((less(get(K_97559, NM(1347), SITE(148509)), Value(0.1), 1) && less(dark5_97563, Value(0.2), 1))) {
{
Value e_97579 = f16571(get(p_97578, NM(253), SITE(148510)), O2_97566); double d_97580 = ({ double t235161 = ({ Value t235159 = element(e_97579, 0.0); (num(t235159) - num(element(get(self, NM(846), SITE(148511)), 0.0))); }); Jhypot(t235161, ({ Value t235160 = element(e_97579, 2.0); (num(t235160) - num(element(get(self, NM(846), SITE(148512)), 2.0))); })); });
if (((d_97580 > 8.0) && (d_97580 < 260.0))) {
{
double a2_97581 = ({ double t235164 = ({ double t235162 = (0.9 * num(dark5_97563)); (t235162 * num(get(K_97559, NM(1347), SITE(148513)))); }); (t235164 * (1.0 - num(({ const Value t235163[] = {Value(d_97580), Value(120.0), Value(260.0)}; call(G.ease_258, undefined, t235163, uint32_t(3)); })))); });
(void)({ const Value t235165 = self; ({ const Value t235166[] = {e_97579, add(({ const Value t235167 = get(p_97578, NM(157), SITE(148514)); truthy(t235167) ? t235167 : Value(0.16); }), Value((d_97580 * 0.0028))), ({ const Value t235168 = get(p_97578, NM(159), SITE(148515)); truthy(t235168) ? t235168 : G.CLEAR4_4519; }), Value(a2_97581)}; invoke(t235165, NM(867), SITE(148516), t235166, uint32_t(4)); }); });
if (truthy(get(self, NM(865), SITE(148517)))) {
(void)({ const Value t235169 = self; ({ const Value t235170[] = {e_97579, Value((0.05 + (d_97580 * 0.0008))), ({ const Value t235171 = get(p_97578, NM(159), SITE(148518)); truthy(t235171) ? t235171 : G.CLEAR4_4519; }), Value((a2_97581 * 0.6)), get(self, NM(865), SITE(148519))}; invoke(t235169, NM(1493), SITE(148520), t235170, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t235172(({ const Value t235173 = get(q2_97565, NM(3283), SITE(148521)); truthy(t235173) ? t235173 : Value(array()); })); t235172.next();) { Value m3_97582 = t235172.now();
{
Value n3_97583 = ({ const Value t235179 = ({ Value t235175; t235175 = ({ const Value t235176 = get(self, NM(4), SITE(148522)); const Value t235177 = get(t235176, NM(1688), SITE(148523)); if (t235177.none()) goto L235174; ({ const Value t235178[] = {get(m3_97582, NM(78), SITE(148524))}; call(t235177, t235176, t235178, uint32_t(1)); }); }); L235174: t235175; }); !t235179.none() ? t235179 : Value(0.0); });
(void)({ const Value t235180 = self; ({ const Value t235181[] = {f16571(element(get(m3_97582, NM(253), SITE(148525)), n3_97583), O2_97566), Value(0.55), ({ Value t235182 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t235182, (equal(n3_97583, Value(2.0)) ? 0.0 : (equal(n3_97583, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t235180, NM(288), SITE(148526), t235181, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_97561; undefined; });
(void)({ time_97562; undefined; });
return undefined;
}
// thrown_ 140873
Value w16592(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_97752 = c[0]; 
Value l_97753 = get(self, NM(3469), SITE(148828));
if ((!truthy(l_97753) || less(element(l_97753, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_97754 = ({ Value t235545 = element(at15_97752, 0.0); (num(t235545) - num(element(element(l_97753, 0.0), 0.0))); }); double z_97755 = ({ Value t235546 = element(at15_97752, 2.0); (num(t235546) - num(element(element(l_97753, 0.0), 2.0))); }); double a2_97756 = ({ double t235547 = (x_97754 * num(element(element(l_97753, 1.0), 0.0))); (t235547 + (z_97755 * num(element(element(l_97753, 1.0), 2.0)))); }); double b_97757 = std::fabs(({ double t235548 = (z_97755 * num(element(element(l_97753, 1.0), 0.0))); (t235548 - (x_97754 * num(element(element(l_97753, 1.0), 2.0)))); })); double w_97758 = (1.6 + (0.2 * Jmax(0.0, a2_97756)));
return Value(((a2_97756 < 0.0) ? 0.0 : ((({ Value t235550 = element(l_97753, 2.0); (num(t235550) * num(({ const Value t235549[] = {Value(a2_97756), Value(0.0), Value(5.0)}; call(G.ease_258, undefined, t235549, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_97756 - 10.0))) / 34.0))) * std::exp((((-b_97757) * b_97757) / (w_97758 * w_97758))))));
}
// function 141103
Value w16631(const Call& c) { (void)c;     const Value t235948 = listOf(c[0]); Value u_97980 = element(t235948, 0.0); Value v_97981 = element(t235948, 1.0); Value c2_97982 = element(t235948, 2.0); 
return listed({Value((num(u_97980) - 4.6)), v_97981, c2_97982});
}
// sail 141144
Value w16643(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98029 = c[0]; Value b_98030 = c[1]; Value t236038 = c[2]; if (t236038.undef()) t236038 = TX(2594); Value col_98031 = t236038; 
const Value t236040 = listOf(({ const Value t236039 = get(get(self, NM(595), SITE(149070)), NM(325), SITE(149071)); truthy(t236039) ? t236039 : listed({Value(9.0)}); })); Value wf_98032 = element(t236040, 0.0); double u_98033 = (num(add(element(get(get(self, NM(595), SITE(149072)), NM(208), SITE(149073)), 0.0), wf_98032)) - 0.5); Value fr_98034 = (truthy(get(get(self, NM(595), SITE(149076)), NM(297), SITE(149077))) ? element(get(get(self, NM(595), SITE(149074)), NM(297), SITE(149075)), 0.0) : Value(0.0)); double t_98035 = (num(b_98030) / ({ Value t236041 = element(get(get(self, NM(595), SITE(149078)), NM(13), SITE(149079)), 1.0); (num(t236041) - num(element(get(get(self, NM(595), SITE(149080)), NM(208), SITE(149081)), 1.0))); })); Value e_98036 = ({ const Value t236042 = self; ({ const Value t236043[] = {Value(t_98035), Value(1.0)}; invoke(t236042, NM(897), SITE(149082), t236043, uint32_t(2)); }); }); Value q2_98037 = listed({listed({Value((num(add(Value(u_98033), fr_98034)) - 4.0)), Value((num(({ const Value t236044 = self; ({ const Value t236045[] = {Value((num(add(Value(u_98033), fr_98034)) - 4.0))}; invoke(t236044, NM(13), SITE(149083), t236045, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_98033), fr_98034), a2_98029), Value((num(({ const Value t236046 = self; ({ const Value t236047[] = {add(add(Value(u_98033), fr_98034), a2_98029)}; invoke(t236046, NM(13), SITE(149084), t236047, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_98036, 0.0), fr_98034), Value(0.3)), element(e_98036, 1.0), Value(true)}), listed({Value((num(add(element(e_98036, 0.0), fr_98034)) - 4.0)), element(e_98036, 1.0), Value(true)})}); Value d_98038 = ({ const Value t236048 = self; ({ const Value t236049[] = {q2_98037}; invoke(t236048, NM(253), SITE(149085), t236049, uint32_t(1)); }); });
(void)({ const Value t236050 = get(self, NM(677), SITE(149086)); ({ const Value t236051[] = {d_98038, col_98031}; invoke(t236050, NM(201), SITE(149087), t236051, uint32_t(2)); }); });
(void)({ const Value t236052 = get(self, NM(677), SITE(149088)); ({ const Value t236053[] = {d_98038, Value((num(get(self, NM(78), SITE(149089))) * u_98033)), Value(({ Value t236054 = get(self, NM(78), SITE(149090)); (num(t236054) * num(add(Value(u_98033), a2_98029))); })), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t236052, NM(1868), SITE(149091), t236053, uint32_t(4)); }); });
(void)({ const Value t236055 = get(self, NM(677), SITE(149092)); ({ const Value t236056[] = {d_98038, Value(0.35), TX(242), Value(0.8)}; invoke(t236055, NM(203), SITE(149093), t236056, uint32_t(4)); }); });
return undefined;
}
// door 141784
Value w16684(const Call& c) { (void)c;     Value D10_98201 = c[0]; 
(void)({ const Value t236855 = D10_98201; ({ const Value t236856[] = {TX(13741), Value(0.4), TX(242), Value(0.7)}; invoke(t236855, NM(203), SITE(149489), t236856, uint32_t(4)); }); });
(void)({ const Value t236857 = D10_98201; ({ const Value t236858[] = {TX(13742), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t236857, NM(201), SITE(149490), t236858, uint32_t(2)); }); });
(void)({ const Value t236859 = D10_98201; ({ const Value t236860[] = {TX(13742), listed({listed({Value(0.0), TX(263), Value(0.08)}), listed({Value(0.5), TX(263), Value(0.0)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t236859, NM(265), SITE(149491), t236860, uint32_t(2)); }); });
(void)({ const Value t236861 = D10_98201; ({ const Value t236862[] = {TX(13742), Value(0.4), TX(242), Value(0.75)}; invoke(t236861, NM(48), SITE(149492), t236862, uint32_t(4)); }); });
(void)({ const Value t236863 = D10_98201; ({ const Value t236864[] = {TX(13743), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t236863, NM(201), SITE(149493), t236864, uint32_t(4)); }); });
(void)({ const Value t236865 = D10_98201; ({ const Value t236866[] = {TX(13744), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t236865, NM(201), SITE(149494), t236866, uint32_t(4)); }); });
(void)({ const Value t236867 = D10_98201; ({ const Value t236868[] = {TX(13745), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t236867, NM(203), SITE(149495), t236868, uint32_t(5)); }); });
(void)({ const Value t236869 = D10_98201; ({ const Value t236870[] = {TX(13746), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t236869, NM(203), SITE(149496), t236870, uint32_t(5)); }); });
(void)({ const Value t236871 = D10_98201; ({ const Value t236872[] = {({ const Value t236873 = D10_98201; ({ const Value t236874[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t236873, NM(15), SITE(149497), t236874, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t236871, NM(201), SITE(149498), t236872, uint32_t(2)); }); });
for (Walk t236875(listed({Value(2.0), Value(3.6)})); t236875.next();) { Value r_98202 = t236875.now();
(void)({ const Value t236876 = D10_98201; ({ const Value t236877[] = {({ const Value t236878 = D10_98201; ({ const Value t236879[] = {Value(15.0), Value(24.6), r_98202}; invoke(t236878, NM(15), SITE(149499), t236879, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t236876, NM(48), SITE(149500), t236877, uint32_t(4)); }); });
}
(void)({ const Value t236880 = D10_98201; ({ const Value t236881[] = {TX(13747), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t236880, NM(201), SITE(149501), t236881, uint32_t(2)); }); });
(void)({ const Value t236882 = D10_98201; ({ const Value t236883[] = {TX(13747), Value(0.35), TX(242), Value(0.8)}; invoke(t236882, NM(48), SITE(149502), t236883, uint32_t(4)); }); });
return undefined;
}
// before 142113
Value w16708(const Call& c) { (void)c;     Value D10_98277 = c[0]; Value P15_98278 = c[1]; Value isFar_98279 = c[2]; 
Value p_98280 = (truthy(isFar_98279) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t237302 = P15_98278; ({ const Value t237303[] = {({ const Value t237304 = D10_98277; ({ const Value t237305[] = {p_98280, Value(false)}; invoke(t237304, NM(253), SITE(149704), t237305, uint32_t(2)); }); }), Value(1.7), TX(1517), Value(1.0)}; invoke(t237302, NM(203), SITE(149705), t237303, uint32_t(4)); }); });
(void)({ const Value t237306 = P15_98278; ({ const Value t237307[] = {({ const Value t237308 = D10_98277; ({ const Value t237309[] = {({ const Value t237310 = p_98280; ({ const Value t237311[] = {Value(function(w16709, "", 1, {}, 2))}; invoke(t237310, NM(16), SITE(149706), t237311, uint32_t(1)); }); }), Value(false)}; invoke(t237308, NM(253), SITE(149707), t237309, uint32_t(2)); }); }), Value(0.5), TX(242), Value(0.9)}; invoke(t237306, NM(203), SITE(149708), t237307, uint32_t(4)); }); });
if (!truthy(isFar_98279)) {
{
(void)({ const Value t237312 = P15_98278; ({ const Value t237313[] = {({ const Value t237314 = D10_98277; ({ const Value t237315[] = {TX(13797)}; invoke(t237314, NM(253), SITE(149709), t237315, uint32_t(1)); }); }), TX(242)}; invoke(t237312, NM(201), SITE(149710), t237313, uint32_t(2)); }); });
}
}
return undefined;
}
// constructor 142759
Value w16748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t238052[] = {call(G.sheet6_4559, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t238052, uint32_t(1), fresh); });
(void)({ Value t238054 = get(self, NM(78), SITE(150077)); ({ const Value t238053 = Value(function(w16749, "", 0, {}, 2)); set(t238054, NM(2432), t238053, SITE(150078)); t238053; }); });
return self;
}
// grain 143499
Value w16814(const Call& c) { (void)c;     Value n3_98701 = c[0]; 
(void)(n3_98701 = Value(Jimul(({ Value t238828 = n3_98701; double(i32(num(t238828)) ^ i32(double(u32(num(n3_98701)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_98701 = Value(Jimul(({ Value t238829 = n3_98701; double(i32(num(t238829)) ^ i32(double(u32(num(n3_98701)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t238830 = n3_98701; double(i32(num(t238830)) ^ i32(double(u32(num(n3_98701)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// place 144605
Value w16908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99064 = c[0]; Value y_99065 = c[1]; 
Value g_99066 = get(self, NM(3231), SITE(151424)); double a2_99067 = ({ Value t239689 = get(g_99066, NM(812), SITE(151425)); (num(t239689) * (1.0 - num(get(self, NM(1044), SITE(151426))))); });
if (!truthy(a2_99067)) {
{
(void)({ const Value t239690 = x_99064; set(self, NM(1882), t239690, SITE(151427)); t239690; });
(void)({ const Value t239691 = y_99065; set(self, NM(3500), t239691, SITE(151428)); t239691; });
return undefined;
}
}
double C1_99068 = std::cos(a2_99067); double S110_99069 = std::sin(a2_99067);
(void)({ const double t239693 = ({ double t239692 = (num(x_99064) * C1_99068); (t239692 - ((num(y_99065) - num(get(g_99066, NM(157), SITE(151429)))) * S110_99069)); }); set(self, NM(1882), Value(t239693), SITE(151430)); t239693; });
(void)({ const Value t239696 = ({ Value t239695 = ({ Value t239694 = get(g_99066, NM(157), SITE(151431)); add(t239694, Value(((num(y_99065) - num(get(g_99066, NM(157), SITE(151432)))) * C1_99068))); }); add(t239695, Value((num(x_99064) * S110_99069))); }); set(self, NM(3500), t239696, SITE(151433)); t239696; });
return undefined;
}
// function 145883
Value w16981(const Call& c) { (void)c;   const Value q2_99707 = c.fn->held_()[0];  Value p_99737 = c[0]; 
return Value(({ Value t241964 = element(p_99737, 1.0); less(t241964, add(get(q2_99707, NM(699), SITE(153363)), Value(0.01)), 1); }));
}
// function 146020
Value w16999(const Call& c) { (void)c;   const Value x_99785 = c.fn->held_()[0]; const Value at15_99812 = c.fn->held_()[1];  Value p_99827 = c[0]; Value n3_99828 = c[1]; 
return (truthy(n3_99828) ? ({ const Value t242109 = x_99785; ({ Arr* t242110 = array(1); spread(t242110, ({ Arr* t242111 = array(1); spread(t242111, p_99827); const Value t242111r = call(at15_99812, undefined, t242111->a, uint32_t(t242111->n)); keep(t242111); t242111r; })); const Value t242110r = invoke(t242109, NM(185), SITE(153474), t242110->a, uint32_t(t242110->n)); keep(t242110); t242110r; }); }) : ({ const Value t242112 = x_99785; ({ Arr* t242113 = array(1); spread(t242113, ({ Arr* t242114 = array(1); spread(t242114, p_99827); const Value t242114r = call(at15_99812, undefined, t242114->a, uint32_t(t242114->n)); keep(t242114); t242114r; })); const Value t242113r = invoke(t242112, NM(186), SITE(153475), t242113->a, uint32_t(t242113->n)); keep(t242113); t242113r; }); }));
}
// speaks 147348
Value w17102(const Call& c) { (void)c;      
Value c2_100550 = ({ const Value t244022 = global(NM(5), SITE(155247)); ({ const Value t244023[] = {TX(13966)}; invoke(t244022, NM(2436), SITE(155248), t244023, uint32_t(1)); }); });
return Value((!truthy(get(c2_100550, NM(992), SITE(155249))) && !!truthy(get(c2_100550, NM(83), SITE(155250)))));
}
// mine3 148169
Value w17175(const Call& c) { Globals& G = *now_; (void)c;     Value id_100896 = c[0]; Value k_100897 = c[1]; 
return ({ const Value t245242 = ({ const Value t245238 = ({ const Value t245237 = ({ const Value t245234 = k_100897; ({ const Value t245235[] = {({ const Value t245236[] = {id_100896}; call(G.pre_4742, undefined, t245236, uint32_t(1)); })}; invoke(t245234, NM(379), SITE(156466), t245235, uint32_t(1)); }); }); !truthy(t245237) ? t245237 : Value(!equal(k_100897, G.G16_4737)); }); !truthy(t245238) ? t245238 : Value(!equal(k_100897, G.HI_4738)); }); !truthy(t245242) ? t245242 : ({ const Value t245241 = id_100896; truthy(t245241) ? t245241 : Value(!truthy(({ const Value t245239 = regex(TX(14010), ""); ({ const Value t245240[] = {k_100897}; invoke(t245239, NM(230), SITE(156467), t245240, uint32_t(1)); }); }))); }); });
}
// constructor 148797
Value w17262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_101110 = c[0]; Value per_101111 = c[1]; Value digits2_101112 = c[2]; 
(void)({ const Value t245924 = l_101110; set(self, NM(203), t245924, SITE(157169)); t245924; });
(void)({ const Value t245925 = per_101111; set(self, NM(1539), t245925, SITE(157170)); t245925; });
(void)({ const Value t245926 = digits2_101112; set(self, NM(2608), t245926, SITE(157171)); t245926; });
(void)({ const Value t245927 = null; set(self, NM(152), t245927, SITE(157172)); t245927; });
(void)({ const double t245928 = 0.0; set(self, NM(187), Value(t245928), SITE(157173)); t245928; });
return self;
}
// maybe 149508
Value w17309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101239 = c[0]; Value pri_101240 = c[1]; Value g_101241 = c[2]; Value o_101242 = c[3]; 
if (({ Value t246711 = ({ const Value t246708 = self; invoke(t246708, NM(1305), SITE(157912), nullptr, uint32_t(0)); }); less(t246711, Value((1.0 - ({ double t246710 = (1.0 - num(({ const Value t246709[] = {p_101239, Value(0.0), Value(0.98)}; call(G.lim2_4791, undefined, t246709, uint32_t(3)); }))); Jpow(t246710, (2.0 * num(get(self, NM(3677), SITE(157913))))); }))), 0); })) {
return ({ const Value t246712 = self; ({ const Value t246713[] = {pri_101240, g_101241, o_101242}; invoke(t246712, NM(932), SITE(157914), t246713, uint32_t(3)); }); });
}
return undefined;
}
// function 150017
Value w17446(const Call& c) { (void)c;     Value e_101531 = c[0]; 
return Value((({ double t248027 = ({ double t248024 = ({ Value t248021 = ({ const Value t248017 = e_101531; ({ const Value t248018[] = {TX(97), TX(8141), TX(1890), TX(214), TX(1991)}; invoke(t248017, NM(54), SITE(158931), t248018, uint32_t(5)); }); }); (num(t248021) * (truthy(({ const Value t248019 = e_101531; ({ const Value t248020[] = {TX(233)}; invoke(t248019, NM(54), SITE(158932), t248020, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t248024 * num(({ const Value t248022 = e_101531; ({ const Value t248023[] = {Value((-1.0)), Value(4.0)}; invoke(t248022, NM(404), SITE(158933), t248023, uint32_t(2)); }); }))); }); (t248027 * num(add(Value(0.35), ({ const Value t248025 = e_101531; ({ const Value t248026[] = {Value(205.0), Value(335.0)}; invoke(t248025, NM(421), SITE(158934), t248026, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150061
Value w17487(const Call& c) { Globals& G = *now_; (void)c;     Value e_101572 = c[0]; 
return Value(({ double t248264 = ({ Value t248261 = ({ const Value t248258[] = {e_101572, TX(2105), TX(2438), TX(207), TX(14221), TX(8736)}; call(G.at13_4799, undefined, t248258, uint32_t(6)); }); (num(t248261) * num(({ const Value t248259 = e_101572; ({ const Value t248260[] = {Value((-5.0)), Value(1.0)}; invoke(t248259, NM(404), SITE(159053), t248260, uint32_t(2)); }); }))); }); (t248264 * num(({ const Value t248262 = e_101572; ({ const Value t248263[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t248262, NM(421), SITE(159054), t248263, uint32_t(3)); }); }))); }));
}
// function 150124
Value w17546(const Call& c) { Globals& G = *now_; (void)c;     Value e_101631 = c[0]; 
return Value(({ double t248774 = ({ Value t248772 = ({ Value t248770 = ({ Value t248768 = ({ const Value t248765[] = {e_101631, TX(1998)}; call(G.at13_4799, undefined, t248765, uint32_t(2)); }); add(t248768, ({ const Value t248766 = e_101631; ({ const Value t248767[] = {TX(7816), Value(5000.0)}; invoke(t248766, NM(2267), SITE(159272), t248767, uint32_t(2)); }); })); }); add(t248770, Value((equal(get(e_101631, NM(79), SITE(159273)), TX(36)) ? (0.4 * num(({ const Value t248769[] = {e_101631, TX(6631), TX(8137)}; call(G.at13_4799, undefined, t248769, uint32_t(3)); }))) : 0.0))); }); (num(t248772) * num(({ const Value t248771[] = {e_101631}; call(G.week_4801, undefined, t248771, uint32_t(1)); }))); }); (t248774 * num(({ const Value t248773[] = {e_101631, Value(11.0), Value(15.5)}; call(G.hours_4800, undefined, t248773, uint32_t(3)); }))); }));
}
// function 150144
Value w17566(const Call& c) { Globals& G = *now_; (void)c;     Value e_101651 = c[0]; 
return Value((({ double t248886 = ({ Value t248885 = ({ const Value t248883 = get(e_101651, NM(1654), SITE(159330)); truthy(t248883) ? t248883 : ({ const Value t248882[] = {e_101651, TX(2105)}; call(G.at13_4799, undefined, t248882, uint32_t(2)); }); }); (num(t248885) * num(({ const Value t248884[] = {get(e_101651, NM(301), SITE(159331)), Value(1.0), Value(4.0)}; call(G.up3_4797, undefined, t248884, uint32_t(3)); }))); }); (t248886 * double(less(get(e_101651, NM(134), SITE(159332)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150292
Value w17652(const Call& c) { (void)c;     Value e_101745 = c[0]; 
return Value(({ Value t249340 = ({ const Value t249336 = e_101745; ({ const Value t249337[] = {TX(61), TX(214), TX(8141), TX(1890)}; invoke(t249336, NM(54), SITE(159562), t249337, uint32_t(4)); }); }); (num(t249340) * num(({ const Value t249338 = e_101745; ({ const Value t249339[] = {Value((-2.0)), Value(3.0)}; invoke(t249338, NM(404), SITE(159563), t249339, uint32_t(2)); }); }))); }));
}
// rnd5 152030
double f17929(Box* r_102575) { 
return (num((r_102575->v = Value(double(i32((Jimul(num(r_102575->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 152778
Value w18074(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_103018 = c.fn->held_()[0];  Value x_103022 = c[0]; 
return (equal(Value(kindOf(x_103022)), TX(1846)) ? x_103022 : ({ Value t253992; t253992 = ({ const Value t253994 = ({ const Value t253993 = element(get(self, NM(979), SITE(163590)), who4_103018); if (t253993.none()) goto L253991; element(t253993, x_103022); }); if (t253994.none()) goto L253991; element(t253994, 0.0); }); L253991: t253992; }));
}
// X 152866
Value w18080(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_103030 = c[0]; 
return ({ Value t254021 = get(self, NM(1099), SITE(163613)); add(t254021, Value((num(m3_103030) * num(get(get(self, NM(187), SITE(163614)), NM(163), SITE(163615)))))); });
}
// says 153097
Value w18098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103121 = c[0]; Value w_103122 = c[1]; 
Value T5_103123 = get(self, NM(2356), SITE(164002));
if (truthy(T5_103123)) {
(void)({ Value t254325 = get(T5_103123, NM(78), SITE(164003)); Value t254326 = ({ const Value t254319 = get(self, NM(187), SITE(164004)); ({ const Value t254320[] = {get(get(self, NM(1692), SITE(164005)), NM(7), SITE(164006))}; invoke(t254319, NM(113), SITE(164007), t254320, uint32_t(1)); }); }); double t254327 = ({ Value t254321 = get(get(self, NM(187), SITE(164008)), NM(8), SITE(164009)); (num(t254321) - (1.92 * num(get(get(self, NM(187), SITE(164010)), NM(163), SITE(164011))))); }); f5145(x_103121, t254325, t254326, t254327, w_103122, ({ Value t254324 = ({ const Value t254322[] = {Value((num(get(T5_103123, NM(152), SITE(164012))) * 4.0))}; call(G.clamp23_4874, undefined, t254322, uint32_t(1)); }); (num(t254324) * num(({ const Value t254323[] = {Value(((3.4 - num(get(T5_103123, NM(152), SITE(164013)))) * 6.0))}; call(G.clamp23_4874, undefined, t254323, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// function 153107
Value w18104(const Call& c) { (void)c;   const Value n3_103130 = c.fn->held_()[0];  Value m3_103131 = c[0]; Value kw_103132 = c[1]; Value i_103133 = c[2]; 
Value v_103134 = (truthy(n3_103130) ? Value(({ double t254342 = ((num(kw_103132) * 30000.0) / M_PI); (t254342 / (num(i_103133) * 100.0)); })) : kw_103132);
return ((less(i_103133, Value(3.0), 1) && less(v_103134, element(m3_103131, 1.0), 1)) ? listed({Value((num(i_103133) * 100.0)), v_103134}) : m3_103131);
}
// one9 153575
Value w18129(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_103339 = c.fn->held_()[0]; const Value X_103330 = c.fn->held_()[1]; const Value o_103338 = c.fn->held_()[2]; const Value g_103331 = c.fn->held_()[3]; const Value k_103329 = c.fn->held_()[4]; const Value x_103328 = c.fn->held_()[5];  Value a2_103341 = c[0]; Value ya_103342 = c[1]; Value b_103343 = c[2]; Value far7_103344 = c[3]; 
double way3_103345 = (Jsign((num(a2_103341) - num(b_103343))) * num(u_103339)); double L3_103346 = Jhypot((num(a2_103341) - num(b_103343)), num(ya_103342)); double sag_103347 = ((way3_103345 < 0.0) ? std::sqrt(((0.375 * L3_103346) * (0.0015 - way3_103345))) : (0.024 * std::exp(((-way3_103345) * 90.0)))); Value tight2_103348 = ({ const Value t254980[] = {Value((way3_103345 / 0.05))}; call(G.clamp23_4874, undefined, t254980, uint32_t(1)); }); double hum2_103349 = ({ double t254982 = (num(tight2_103348) * 0.8); (t254982 * std::sin(({ double t254981 = (num(get(self, NM(153), SITE(164467))) * 173.0); (t254981 + (num(b_103343) * 9.0)); }))); }); Value xa_103350 = ({ const Value t254983[] = {add(a2_103341, o_103338)}; call(X_103330, undefined, t254983, uint32_t(1)); }); double y02_103351 = (num(g_103331) - (num(ya_103342) * num(k_103329))); Value xb_103352 = ({ const Value t254984[] = {b_103343}; call(X_103330, undefined, t254984, uint32_t(1)); }); double mx_103353 = (num(add(xa_103350, xb_103352)) / 2.0); double my_103354 = ({ Value t254986 = add(g_103331, Value(1.2)); Jmin(num(t254986), (({ double t254985 = (num(add(Value(y02_103351), g_103331)) / 2.0); (t254985 + ((2.0 * sag_103347) * num(k_103329))); }) + hum2_103349)); }); double q2_103355 = (((way3_103345 < 0.0) && less(Value(my_103354), g_103331, 1)) ? 1.1 : 1.0);
for (Walk t254987(listed({listed({TX(14356), Value((truthy(far7_103344) ? 2.4 : 3.2))}), listed({(truthy(far7_103344) ? TX(14357) : (less(tight2_103348, Value(0.5), 1) ? TX(14358) : TX(14359))), Value(((truthy(far7_103344) ? 1.2 : 1.8) * q2_103355))})})); t254987.next();) { const Value t254988 = listOf(t254987.now()); Value c2_103360 = element(t254988, 0.0); Value l_103361 = element(t254988, 1.0);
{
(void)({ const Value t254989 = c2_103360; set(x_103328, NM(178), t254989, SITE(164468)); t254989; });
(void)({ const Value t254990 = l_103361; set(x_103328, NM(182), t254990, SITE(164469)); t254990; });
(void)({ const Value t254991 = x_103328; invoke(t254991, NM(179), SITE(164470), nullptr, uint32_t(0)); });
(void)({ const Value t254992 = x_103328; ({ const Value t254993[] = {xa_103350, Value(y02_103351)}; invoke(t254992, NM(186), SITE(164471), t254993, uint32_t(2)); }); });
(void)({ const Value t254994 = x_103328; ({ const Value t254995[] = {Value(mx_103353), Value(my_103354), xb_103352, Value((num(g_103331) - 1.5))}; invoke(t254994, NM(242), SITE(164472), t254995, uint32_t(4)); }); });
(void)({ const Value t254996 = x_103328; invoke(t254996, NM(183), SITE(164473), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_103344)) {
return undefined;
}
double f3_103356 = 0.7; double h4_103357 = (1.0 - f3_103356); double rx_103358 = ({ double t254997 = (((h4_103357 * h4_103357) * num(xa_103350)) + (((2.0 * h4_103357) * f3_103356) * mx_103353)); (t254997 + ((f3_103356 * f3_103356) * num(xb_103352))); }); double ry_103359 = ((((h4_103357 * h4_103357) * y02_103351) + (((2.0 * h4_103357) * f3_103356) * my_103354)) + ((f3_103356 * f3_103356) * (num(g_103331) - 1.5)));
(void)({ const Value t254998 = x_103328; invoke(t254998, NM(35), SITE(164474), nullptr, uint32_t(0)); });
(void)({ const Value t254999 = x_103328; ({ const Value t255000[] = {Value(rx_103358), Value(ry_103359)}; invoke(t254999, NM(200), SITE(164475), t255000, uint32_t(2)); }); });
(void)({ const Value t255001 = x_103328; ({ const Value t255002[] = {Value(({ double t255004 = ((h4_103357 * (my_103354 - y02_103351)) + (f3_103356 * ((num(g_103331) - 1.5) - my_103354))); std::atan2(t255004, ({ double t255003 = (h4_103357 * (mx_103353 - num(xa_103350))); (t255003 + (f3_103356 * (num(xb_103352) - mx_103353))); })); }))}; invoke(t255001, NM(597), SITE(164476), t255002, uint32_t(1)); }); });
(void)({ const Value t255005 = TX(13936); set(x_103328, NM(27), t255005, SITE(164477)); t255005; });
(void)({ const Value t255006 = G.INK8_4877; set(x_103328, NM(178), t255006, SITE(164478)); t255006; });
(void)({ const double t255007 = 0.7; set(x_103328, NM(182), Value(t255007), SITE(164479)); t255007; });
(void)({ const Value t255008 = x_103328; invoke(t255008, NM(179), SITE(164480), nullptr, uint32_t(0)); });
(void)({ const Value t255009 = x_103328; ({ const Value t255010[] = {Value(((-0.08) * num(k_103329))), Value(((-0.055) * num(k_103329))), Value((0.16 * num(k_103329))), Value((0.1 * num(k_103329)))}; invoke(t255009, NM(244), SITE(164481), t255010, uint32_t(4)); }); });
(void)({ const Value t255011 = x_103328; invoke(t255011, NM(181), SITE(164482), nullptr, uint32_t(0)); });
(void)({ const Value t255012 = x_103328; invoke(t255012, NM(183), SITE(164483), nullptr, uint32_t(0)); });
(void)({ const Value t255013 = x_103328; invoke(t255013, NM(40), SITE(164484), nullptr, uint32_t(0)); });
(void)({ const Value t255014 = TX(14343); set(x_103328, NM(178), t255014, SITE(164485)); t255014; });
(void)({ const double t255015 = 1.4; set(x_103328, NM(182), Value(t255015), SITE(164486)); t255015; });
(void)({ const Value t255016 = x_103328; invoke(t255016, NM(179), SITE(164487), nullptr, uint32_t(0)); });
(void)({ const Value t255017 = x_103328; ({ const Value t255018[] = {xb_103352, Value((num(g_103331) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_103329)))), Value(M_PI), Value(G.TAU66_4875)}; invoke(t255017, NM(195), SITE(164488), t255018, uint32_t(5)); }); });
(void)({ const Value t255019 = x_103328; invoke(t255019, NM(183), SITE(164489), nullptr, uint32_t(0)); });
return undefined;
}
// inner 154150
Value w18169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103557 = c[0]; 
return ({ const Value t255782 = global(NM(51), SITE(165116)); ({ const Value t255783[] = {({ const Value t255784 = global(NM(51), SITE(165117)); ({ const Value t255785[] = {w_103557}; invoke(t255784, NM(1522), SITE(165118), t255785, uint32_t(1)); }); }), made(SHAPE(2454), {({ const Value t255786 = global(NM(51), SITE(165119)); ({ const Value t255787[] = {({ const Value t255788 = global(NM(51), SITE(165120)); ({ const Value t255789[] = {get(w_103557, NM(79), SITE(165121))}; invoke(t255788, NM(1522), SITE(165122), t255789, uint32_t(1)); }); }), made(SHAPE(2455), {G.hall3_4516, ({ 0.0; undefined; })})}; invoke(t255786, NM(453), SITE(165123), t255787, uint32_t(2)); }); }), null})}; invoke(t255782, NM(453), SITE(165124), t255783, uint32_t(2)); }); });
}
// clamp24 154892
Value w18274(const Call& c) { (void)c;     Value x_104185 = c[0]; Value a2_104186 = c[1]; Value b_104187 = c[2]; 
return (less(x_104185, a2_104186, 0) ? a2_104186 : (less(x_104185, b_104187, 1) ? b_104187 : x_104185));
}
// clad 155851
Value w18359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104499 = c[0]; 
Value c2_104500 = get(({ const Value t258223[] = {i_104499}; call(G.worn_1512, undefined, t258223, uint32_t(1)); }), NM(159), SITE(167498)); Value b_104501 = ({ const Value t258224[] = {i_104499}; call(G.bodyOf_118, undefined, t258224, uint32_t(1)); }); Value key7_104502 = add(b_104501, c2_104500);
if (equal(get(self, NM(3899), SITE(167499)), key7_104502)) {
return undefined;
}
(void)({ const Value t258225 = key7_104502; set(self, NM(3899), t258225, SITE(167500)); t258225; });
Value A3_104503 = element(G.ART_1559, b_104501); Value d_104504 = (truthy(get(A3_104503, NM(398), SITE(167501))) ? ({ const Value t258226[] = {b_104501, c2_104500}; call(G.dress_1578, undefined, t258226, uint32_t(2)); }) : null);
(void)({ Value t258228 = G.DRIVER_1316; ({ const Value t258227 = (truthy(d_104504) ? get(d_104504, NM(181), SITE(167502)) : get(G.DRIVES_1581, NM(181), SITE(167503))); set(t258228, NM(91), t258227, SITE(167504)); t258227; }); });
(void)({ Value t258230 = G.DRIVER_1316; ({ const Value t258229 = (truthy(d_104504) ? get(d_104504, NM(181), SITE(167505)) : TX(151)); set(t258230, NM(97), t258229, SITE(167506)); t258229; }); });
(void)({ Value t258232 = G.DRIVER_1316; ({ const Value t258231 = (truthy(d_104504) ? TX(4672) : TX(2)); set(t258232, NM(692), t258231, SITE(167507)); t258231; }); });
(void)({ Value t258235 = G.DRIVER_1316; ({ const Value t258234 = (truthy(d_104504) ? ({ const Value t258233 = get(d_104504, NM(103), SITE(167508)); truthy(t258233) ? t258233 : TX(437); }) : TX(2)); set(t258235, NM(714), t258234, SITE(167509)); t258234; }); });
return undefined;
}
// step 156774
Value w18455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_104958 = c[0]; Value now4_104959 = c[1]; 
double dt_104960 = (truthy(get(self, NM(152), SITE(169412))) ? Jmin(0.2, ((num(now4_104959) - num(get(self, NM(152), SITE(169411)))) / 1000.0)) : 0.0);
(void)({ const Value t259819 = now4_104959; set(self, NM(152), t259819, SITE(169413)); t259819; });

if (equal(get(self, NM(594), SITE(169414)), null)) {
{
(void)({ const double t259820 = f18456(raw_104958); set(self, NM(594), Value(t259820), SITE(169415)); t259820; });
(void)({ const Value t259821 = raw_104958; set(self, NM(187), t259821, SITE(169416)); t259821; });
}
}
(void)({ const Value t259822 = self; const Value t259824 = get(t259822, NM(187), SITE(169417)); const Value t259825 = add(t259824, Value(((num(raw_104958) - num(get(self, NM(187), SITE(169418)))) * (1.0 - std::exp(((-dt_104960) / 0.05)))))); set(t259822, NM(187), t259825, SITE(169419)); t259825; });
double d_104962 = ({ Value t259826 = get(self, NM(187), SITE(169420)); (num(t259826) - num(get(self, NM(594), SITE(169421)))); });
(void)({ const double t259827 = d_104962; set(self, NM(2489), Value(t259827), SITE(169422)); t259827; });
if ((std::fabs(d_104962) < G.BACK5_4949)) {
{
(void)({ const double t259828 = 0.0; set(self, NM(964), Value(t259828), SITE(169423)); t259828; });
(void)({ const double t259829 = f18456(add(get(self, NM(594), SITE(169424)), Value((d_104962 * (1.0 - std::exp(((-dt_104960) / 6.0))))))); set(self, NM(594), Value(t259829), SITE(169425)); t259829; });
}
}
if ((!truthy(get(self, NM(964), SITE(169426))) && (std::fabs(d_104962) > G.OUT5_4948))) {
{
(void)({ const double t259830 = Jsign(d_104962); set(self, NM(964), Value(t259830), SITE(169427)); t259830; });
if (truthy(({ const Value t259831 = self; invoke(t259831, NM(1632), SITE(169428), nullptr, uint32_t(0)); }))) {
(void)({ const Value t259832 = self; ({ const Value t259833[] = {get(self, NM(964), SITE(169429))}; invoke(t259832, NM(2451), SITE(169430), t259833, uint32_t(1)); }); });
}
}
}
return undefined;
}
// tint 156967
Value w18467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105055 = c[0]; Value y_105056 = c[1]; Value out10_105057 = c[2]; 
double k_105058 = ({ Value t260004 = get(c2_105055, NM(202), SITE(169552)); (num(t260004) / num(get(self, NM(220), SITE(169553)))); }); double m3_105059 = ({ Value t260005 = get(c2_105055, NM(187), SITE(169554)); (num(t260005) / num(get(self, NM(560), SITE(169555)))); }); Value S37_105060 = get(c2_105055, NM(1038), SITE(169556)); Value px3_105061 = get(c2_105055, NM(1882), SITE(169557)); double W9_105062 = (std::ceil((num(get(self, NM(4), SITE(169558))) * k_105058)) - 1.0); double L3_105063 = (std::ceil((num(get(self, NM(202), SITE(169559))) * m3_105059)) - 1.0);
if (((k_105058 == 1.0) && (m3_105059 == 1.0))) {
{
{ double x_105068 = 0.0;
for (; ({ double t260007 = x_105068; less(Value(t260007), get(self, NM(4), SITE(169560)), 0); }); (x_105068 = (x_105068 + 1.0))) {
(void)({ double t260010 = x_105068; ({ const double t260009 = (num(element(px3_105061, ({ double t260008 = (num(y_105056) * num(S37_105060)); (t260008 + x_105068); }))) * 16.0); put(out10_105057, Value(t260010), Value(t260009)); t260009; }); });
} }
return undefined;
}
}
double Y_105064 = double(i32((num(y_105056) * m3_105059)) | i32(0.0)); double Y2_105065 = ((m3_105059 == 1.0) ? Y_105064 : Jmax(0.0, Jmin(L3_105063, (truthy(double(i32(num(y_105056)) & i32(1.0))) ? (Y_105064 + 1.0) : (Y_105064 - 1.0))))); double a2_105066 = (Y_105064 * num(S37_105060)); double b_105067 = (Y2_105065 * num(S37_105060));
{ double x_105069 = 0.0;
for (; ({ double t260012 = x_105069; less(Value(t260012), get(self, NM(4), SITE(169561)), 0); }); (x_105069 = (x_105069 + 1.0))) {
{
double X_105070 = double(i32((x_105069 * k_105058)) | i32(0.0)); double X2_105071 = ((k_105058 == 1.0) ? X_105070 : Jmax(0.0, Jmin(W9_105062, (truthy(double(i32(x_105069) & i32(1.0))) ? (X_105070 + 1.0) : (X_105070 - 1.0)))));
(void)({ double t260017 = x_105069; ({ const Value t260016 = ({ double t260015 = ({ double t260014 = ({ double t260013 = (9.0 * num(element(px3_105061, (a2_105066 + X_105070)))); (t260013 + (3.0 * num(element(px3_105061, (a2_105066 + X2_105071))))); }); (t260014 + (3.0 * num(element(px3_105061, (b_105067 + X_105070))))); }); add(Value(t260015), element(px3_105061, (b_105067 + X2_105071))); }); put(out10_105057, Value(t260017), t260016); t260016; }); });
}
} }
return undefined;
}
// pic2 157041
Value w18472(const Call& c) { (void)c;     Value n3_105102 = c[0]; Value name_105103 = c[1]; Value t260069 = c[2]; if (t260069.undef()) t260069 = TX(2); Value more7_105104 = t260069; 
return glue({TX(14496), n3_105102, TX(14497), (truthy(name_105103) ? glue({TX(14498), name_105103, TX(14499)}) : TX(2)), more7_105104, TX(14500)});
}
// function 157042
Value w18474(const Call& c) { (void)c;   const Value n3_105105 = c.fn->held_()[0];  Value k_105106 = c[0]; 
return glue({TX(4956), Value(((num(k_105106) * 6.0) + 1.0)), TX(4957), Value((15.0 - (3.4 * num(k_105106)))), TX(14502), Value((6.0 + (3.4 * num(k_105106)))), TX(14503), (less(k_105106, n3_105105, 2) ? TX(5890) : TX(14504)), TX(4960)});
}
// function 157796
Value w18563(const Call& c) { (void)c;      
return undefined;
}
// constructor 157822
Value w18565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pad3_105427 = c[0]; 
(void)({ const Value t261020 = pad3_105427; set(self, NM(782), t261020, SITE(170462)); t261020; });
(void)({ const double t261021 = 1.0; set(self, NM(1430), Value(t261021), SITE(170463)); t261021; });
(void)({ const Value t261022 = Value(array()); set(self, NM(1897), t261022, SITE(170464)); t261022; });
(void)({ const double t261023 = 0.0; set(self, NM(561), Value(t261023), SITE(170465)); t261023; });
(void)({ const double t261025 = ({ const double t261024 = 0.0; set(self, NM(4), Value(t261024), SITE(170466)); t261024; }); set(self, NM(78), Value(t261025), SITE(170467)); t261025; });
(void)({ const Value t261026 = listed({Value(0.0), Value(0.0)}); set(self, NM(2160), t261026, SITE(170468)); t261026; });
(void)({ const Value t261027 = null; set(self, NM(38), t261027, SITE(170469)); t261027; });
(void)({ const double t261028 = 0.0; set(self, NM(95), Value(t261028), SITE(170470)); t261028; });
(void)({ const double t261029 = 0.0; set(self, NM(163), Value(t261029), SITE(170471)); t261029; });
return self;
}
// none 158998
Value w18724(const Call& c) { (void)c;      
return TX(15136);
}
// act 159304
Value w18802(const Call& c) { (void)c;     Value x_105696 = c[0]; Value k_105697 = c[1]; 
(void)({ Value t261341 = get(x_105696, NM(201), SITE(170864)); ({ const double t261340 = (equal(k_105697, TX(14645)) ? 1.0 : 0.0); set(t261341, NM(644), Value(t261340), SITE(170865)); t261340; }); });
return undefined;
}
// lines 159352
Value w18819(const Call& c) { (void)c;     Value x_105715 = c[0]; 
return listed({listed({TX(2), TX(15557)}), listed({TX(2540), TX(15558), TX(15382)}), listed({TX(2540), TX(15559), TX(15382)}), listed({TX(2), TX(15560)})});
}
// function 159459
Value w18864(const Call& c) { (void)c;     Value x_105748 = c[0]; 
return Value((less(get(x_105748, NM(145), SITE(170976)), Value(2.0), 1) && less(get(x_105748, NM(145), SITE(170977)), Value(19.0), 0)));
}
// whose 159845
Value w18903(const Call& c) { Globals& G = *now_; (void)c;     Value i_105825 = c[0]; Value f3_105826 = c[1]; 
return (truthy(({ const Value t261470 = listed({TX(2834), TX(2835)}); ({ const Value t261471[] = {get(element(G.FAULTS_5061, f3_105826), NM(1849), SITE(171011))}; invoke(t261470, NM(305), SITE(171012), t261471, uint32_t(1)); }); })) ? ({ const Value t261468[] = {i_105825}; call(G.engineOf_119, undefined, t261468, uint32_t(1)); }) : ({ const Value t261469[] = {i_105825}; call(G.bodyOf_118, undefined, t261469, uint32_t(1)); }));
}
// function 160085
Value w18968(const Call& c) { (void)c;   const Value id_105953 = c.fn->held_()[0];  Value c2_105954 = c[0]; 
return Value(({ Value t261702 = get(c2_105954, NM(50), SITE(171184)); equal(t261702, Value(num(id_105953))); }));
}
// function 160618
Value w19051(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106088 = c.fn->held_()[0];  Value c3_106090 = c[0]; 
return ({ const Value t261968 = ({ const Value t261967[] = {s2_106088, c3_106090}; call(G.fit2_5207, undefined, t261967, uint32_t(2)); }); !truthy(t261968) ? t261968 : Value((f5337(c3_106090) > 1200.0)); });
}
// scene 161204
Value w19196(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106338 = c[0]; Value id_106339 = c[1]; Value t262805 = c[2]; if (t262805.undef()) t262805 = TX(13634); Value k_106340 = t262805; 
(void)({ const Value t262806[] = {s2_106338}; call(G.free2_5216, undefined, t262806, uint32_t(1)); });
(void)({ const Value t262807[] = {({ const Value t262810 = get(s2_106338, NM(2060), SITE(171972)); !truthy(t262810) ? t262810 : Value(equal(({ const Value t262808 = G.TALE_5295; ({ const Value t262809[] = {s2_106338}; invoke(t262808, NM(2064), SITE(171973), t262809, uint32_t(1)); }); }), id_106339)); }), TX(15813)}; call(G.need2_5215, undefined, t262807, uint32_t(2)); });
Value q2_106341 = get(({ const Value t262811 = G.TALE_5295; ({ const Value t262812[] = {s2_106338, id_106339}; invoke(t262811, NM(2065), SITE(171974), t262812, uint32_t(2)); }); }), NM(546), SITE(171975));
if (truthy(q2_106341)) {
{
Value c2_106342 = ({ const Value t262813 = get(q2_106341, NM(2029), SITE(171976)); ({ const Value t262814[] = {Value(function(w19197, "", 1, {k_106340}, 2))}; invoke(t262813, NM(380), SITE(171977), t262814, uint32_t(1)); }); });
(void)({ const Value t262815[] = {c2_106342, TX(15814)}; call(G.need2_5215, undefined, t262815, uint32_t(2)); });
(void)({ const Value t262816[] = {Value(!truthy(get(c2_106342, NM(892), SITE(171978)))), get(c2_106342, NM(892), SITE(171979))}; call(G.need2_5215, undefined, t262816, uint32_t(2)); });
}
}
(void)({ const Value t262817 = G.TALE_5295; ({ const Value t262818[] = {s2_106338, id_106339, k_106340}; invoke(t262817, NM(1979), SITE(171980), t262818, uint32_t(3)); }); });
return undefined;
}
// ch 162687
Value w19307(const Call& c) { (void)c;     Value label2_106584 = c[0]; Value d_106585 = c[1]; Value t263554 = c[2]; if (t263554.undef()) t263554 = Value(object()); Value x_106586 = t263554; 
return ({ Obj* t263555 = object(7); t263555->put(NM(2030), label2_106584); t263555->put(NM(962), d_106585); t263555->put(NM(506), TX(2)); t263555->put(NM(507), Value(0.0)); t263555->put(NM(2034), Value(0.0)); t263555->put(NM(892), TX(2)); copyInto(t263555, x_106586); Value{t263555}; });
}
// function 162763
Value w19339(const Call& c) { Globals& G = *now_; (void)c;     Value x_106665 = c[0]; 
return ({ const Value t264044[] = {x_106665}; call(G.sec5_5030, undefined, t264044, uint32_t(1)); });
}
// function 162784
Value w19347(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106676 = c.fn->held_()[0];  Value c3_106688 = c[0]; 
return ({ const Value t264149[] = {s2_106676, c3_106688}; call(G.ready6_5140, undefined, t264149, uint32_t(2)); });
}
// function 163872
Value w19560(const Call& c) { (void)c;     Value c2_107111 = c[0]; 
if (equal(get(get(c2_107111, NM(78), SITE(174915)), NM(2245), SITE(174916)), TX(3898))) {
return undefined;
}
(void)({ const Value t265610 = c2_107111; ({ const Value t265611[] = {TX(3877), Value(function(w19561, "", 1, {c2_107111}, 2))}; invoke(t265610, NM(2285), SITE(174917), t265611, uint32_t(2)); }); });
return undefined;
}
// draw 163968
Value w19589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107158 = c[0]; Value V4_107159 = c[1]; Value t265710 = c[2]; if (t265710.undef()) t265710 = Value(object()); Value s2_107160 = t265710; 
if (truthy(get(s2_107160, NM(1725), SITE(175045)))) {
return ({ const Value t265711 = self; ({ const Value t265712[] = {x_107158, V4_107159, s2_107160}; invoke(t265711, NM(3613), SITE(175046), t265712, uint32_t(3)); }); });
}
Value sc_107161 = get(self, NM(1184), SITE(175047)); Value v_107162 = ({ Obj* t265713 = object(2); copyInto(t265713, V4_107159); t265713->put(NM(8), Value(({ Value t265716 = get(V4_107159, NM(8), SITE(175048)); (num(t265716) - ({ Value t265715 = ({ const Value t265714 = get(s2_107160, NM(679), SITE(175049)); truthy(t265714) ? t265714 : Value(0.0); }); (num(t265715) * num(get(V4_107159, NM(163), SITE(175050)))); })); }))); Value{t265713}; }); Value k_107163 = get(V4_107159, NM(163), SITE(175051)); Value i_107164 = get(self, NM(140), SITE(175052)); Value L3_107165 = get(sc_107161, NM(891), SITE(175053));
(void)({ const Value t265717 = get(get(sc_107161, NM(3231), SITE(175054)), NM(575), SITE(175055)); set(sc_107161, NM(575), t265717, SITE(175056)); t265717; });
(void)({ const Value t265719 = ({ const Value t265718 = get(s2_107160, NM(266), SITE(175057)); truthy(t265718) ? t265718 : Value(0.0); }); set(sc_107161, NM(266), t265719, SITE(175058)); t265719; });
(void)({ const Value t265720 = null; set(sc_107161, NM(2171), t265720, SITE(175059)); t265720; });
(void)({ const Value t265722 = (truthy(get(s2_107160, NM(304), SITE(175061))) ? Value(0.0) : ({ const Value t265721 = get(s2_107160, NM(1314), SITE(175060)); truthy(t265721) ? t265721 : Value(0.0); })); set(sc_107161, NM(1314), t265722, SITE(175062)); t265722; });
(void)({ const Value t265724 = ({ const Value t265723 = get(s2_107160, NM(899), SITE(175063)); truthy(t265723) ? t265723 : Value(0.0); }); set(sc_107161, NM(3523), t265724, SITE(175064)); t265724; });
(void)({ Value t265726 = get(sc_107161, NM(2474), SITE(175066)); ({ const bool t265725 = !!truthy(get(s2_107160, NM(1141), SITE(175065))); set(t265726, NM(1141), Value(t265725), SITE(175067)); t265725; }); });
(void)({ const bool t265727 = equal(get(s2_107160, NM(1141), SITE(175068)), Value(2.0)); set(sc_107161, NM(591), Value(t265727), SITE(175069)); t265727; });
(void)({ Value t265730 = get(sc_107161, NM(2474), SITE(175071)); ({ const Value t265729 = ({ const Value t265728 = get(s2_107160, NM(189), SITE(175070)); truthy(t265728) ? t265728 : Value(0.0); }); set(t265730, NM(189), t265729, SITE(175072)); t265729; }); });
(void)({ Value t265733 = get(sc_107161, NM(2474), SITE(175074)); ({ const Value t265732 = ({ const Value t265731 = get(s2_107160, NM(3511), SITE(175073)); truthy(t265731) ? t265731 : Value(0.0); }); set(t265733, NM(3511), t265732, SITE(175075)); t265732; }); });
(void)({ Value t265736 = get(sc_107161, NM(2474), SITE(175077)); ({ const Value t265735 = ({ const Value t265734 = get(s2_107160, NM(498), SITE(175076)); truthy(t265734) ? t265734 : Value(0.0); }); set(t265736, NM(498), t265735, SITE(175078)); t265735; }); });
(void)({ Value t265739 = get(sc_107161, NM(2474), SITE(175080)); ({ const Value t265738 = ({ const Value t265737 = get(s2_107160, NM(2290), SITE(175079)); truthy(t265737) ? t265737 : Value(0.0); }); set(t265739, NM(2290), t265738, SITE(175081)); t265738; }); });
(void)({ Value t265742 = get(sc_107161, NM(2474), SITE(175083)); ({ const Value t265741 = ({ const Value t265740 = get(s2_107160, NM(564), SITE(175082)); truthy(t265740) ? t265740 : Value(0.0); }); set(t265742, NM(564), t265741, SITE(175084)); t265741; }); });
(void)({ const double t265743 = 1.0; set(sc_107161, NM(448), Value(t265743), SITE(175085)); t265743; });
(void)({ const bool t265744 = !!truthy(get(s2_107160, NM(304), SITE(175086))); set(sc_107161, NM(3582), Value(t265744), SITE(175087)); t265744; });
(void)({ const bool t265745 = !!truthy(get(s2_107160, NM(583), SITE(175088))); set(sc_107161, NM(583), Value(t265745), SITE(175089)); t265745; });
(void)({ const Value t265746 = sc_107161; ({ const Value t265747[] = {x_107158, v_107162, made(SHAPE(2646), {({ const Value t265748[] = {i_107164, get(self, NM(1062), SITE(175090))}; call(G.paintOf2_1507, undefined, t265748, uint32_t(2)); }), get(s2_107160, NM(892), SITE(175091)), get(s2_107160, NM(1155), SITE(175092)), Value(!!truthy(get(s2_107160, NM(73), SITE(175093)))), ({ const Value t265749 = get(s2_107160, NM(1166), SITE(175094)); truthy(t265749) ? t265749 : Value(0.0); }), ({ const Value t265751 = ({ const Value t265750 = get(s2_107160, NM(486), SITE(175095)); !t265750.none() ? t265750 : get(s2_107160, NM(564), SITE(175096)); }); !t265751.none() ? t265751 : Value(0.0); })})}; invoke(t265746, NM(970), SITE(175097), t265747, uint32_t(3)); }); });
(void)({ Value t265755 = get(sc_107161, NM(2375), SITE(175100)); ({ const Value t265754 = ({ Value t265753 = get(sc_107161, NM(2375), SITE(175098)); ({ const Value t265752 = ({ 0.0; undefined; }); set(t265753, NM(1155), t265752, SITE(175099)); t265752; }); }); set(t265755, NM(892), t265754, SITE(175101)); t265754; }); });
if (truthy(({ const Value t265756 = get(s2_107160, NM(304), SITE(175102)); !truthy(t265756) ? t265756 : L3_107165; }))) {
{
Value q2_107166 = (truthy(get(get(self, NM(265), SITE(175105)), NM(596), SITE(175106))) ? get(L3_107165, NM(818), SITE(175103)) : get(L3_107165, NM(1314), SITE(175104)));
if (less(({ Value t265758; t265758 = ({ const Value t265759 = q2_107166; if (t265759.none()) goto L265757; lengthOf(t265759, SITE(175107)); }); L265757: t265758; }), Value(2.0), 1)) {
{
(void)({ const Value t265760 = x_107158; invoke(t265760, NM(35), SITE(175108), nullptr, uint32_t(0)); });
(void)({ const Value t265762 = ({ const Value t265761 = TX(91); set(x_107158, NM(177), t265761, SITE(175109)); t265761; }); set(x_107158, NM(176), t265762, SITE(175110)); t265762; });
(void)({ const Value t265763 = TX(1632); set(x_107158, NM(178), t265763, SITE(175111)); t265763; });
(void)({ const double t265764 = Jmax(2.0, (0.06 * num(k_107163))); set(x_107158, NM(182), Value(t265764), SITE(175112)); t265764; });
(void)({ const Value t265765 = x_107158; invoke(t265765, NM(179), SITE(175113), nullptr, uint32_t(0)); });
(void)({ const Value t265766 = q2_107166; ({ const Value t265767[] = {Value(function(w19590, "", 2, {q2_107166, x_107158, v_107162, sc_107161, k_107163}, 2))}; invoke(t265766, NM(21), SITE(175114), t265767, uint32_t(1)); }); });
(void)({ const Value t265768 = x_107158; invoke(t265768, NM(183), SITE(175115), nullptr, uint32_t(0)); });
(void)({ const Value t265769 = x_107158; invoke(t265769, NM(40), SITE(175116), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t265770 = less(get(s2_107160, NM(239), SITE(175117)), Value(0.01), 1); t265770 ? Value(t265770) : get(s2_107160, NM(617), SITE(175118)); }))) {
(void)({ const Value t265771 = self; ({ const Value t265772[] = {x_107158, v_107162, k_107163, s2_107160}; invoke(t265771, NM(1022), SITE(175119), t265772, uint32_t(4)); }); });
}
if (truthy(get(s2_107160, NM(892), SITE(175120)))) {
{
Value p_107169 = ({ const Value t265773[] = {x_107158, k_107163}; construct(G.Pen2_1744, t265773, uint32_t(2)); });
for (Walk t265774(get(s2_107160, NM(892), SITE(175121))); t265774.next();) { Value n3_107170 = t265774.now();
{
Value w_107171 = element(get(element(G.ART_1559, i_107164), NM(624), SITE(175122)), n3_107170);
(void)({ const Value t265775 = p_107169; ({ const Value t265776[] = {({ const Value t265777 = v_107162; ({ const Value t265778[] = {({ Value t265779 = get(w_107171, NM(7), SITE(175123)); add(t265779, get(sc_107161, NM(254), SITE(175124))); })}; invoke(t265777, NM(113), SITE(175125), t265778, uint32_t(1)); }); }), Value(({ Value t265780 = get(v_107162, NM(8), SITE(175126)); (num(t265780) - (num(get(w_107171, NM(8), SITE(175127))) * num(k_107163))); })), Value(function(w19591, "", 1, {w_107171, i_107164, s2_107160, n3_107170, self}, 2))}; invoke(t265775, NM(54), SITE(175128), t265776, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// line8 164156
Value f19606(Value P15_107261, Value u2_107262, Value dk_107254, Value x_107243) { Globals& G = *now_; 
if (less(u2_107262, Value(0.0), 2)) {
return undefined;
}
for (Walk t266040(listed({listed({({ const Value t266042 = dk_107254; truthy(t266042) ? t266042 : TX(286); }), Value(6.4)}), listed({({ const Value t266043 = dk_107254; truthy(t266043) ? t266043 : TX(16503); }), Value(4.0)})})); t266040.next();) { const Value t266041 = listOf(t266040.now()); Value c2_107263 = element(t266041, 0.0); Value w_107264 = element(t266041, 1.0);
{
(void)({ const Value t266044 = c2_107263; set(x_107243, NM(178), t266044, SITE(175329)); t266044; });
(void)({ const Value t266045 = w_107264; set(x_107243, NM(182), t266045, SITE(175330)); t266045; });
(void)({ const Value t266046 = x_107243; invoke(t266046, NM(179), SITE(175331), nullptr, uint32_t(0)); });
(void)({ const Value t266047 = x_107243; ({ Arr* t266048 = array(1); spread(t266048, element(P15_107261, 0.0)); const Value t266048r = invoke(t266047, NM(186), SITE(175332), t266048->a, uint32_t(t266048->n)); keep(t266048); t266048r; }); });
(void)({ const Value t266049 = x_107243; ({ const Value t266050[] = {({ const Value t266051[] = {element(element(P15_107261, 0.0), 0.0), element(element(P15_107261, 1.0), 0.0), u2_107262}; call(G.mix18_5327, undefined, t266051, uint32_t(3)); }), ({ const Value t266052[] = {element(element(P15_107261, 0.0), 1.0), element(element(P15_107261, 1.0), 1.0), u2_107262}; call(G.mix18_5327, undefined, t266052, uint32_t(3)); })}; invoke(t266049, NM(185), SITE(175333), t266050, uint32_t(2)); }); });
(void)({ const Value t266053 = x_107243; invoke(t266053, NM(183), SITE(175334), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put 164229
Value w19609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107280 = c[0]; Value car3_107281 = c[1]; Value w_107282 = c[2]; Value h4_107283 = c[3]; 
if ((!equal(get(self, NM(140), SITE(175344)), i_107280) || !equal(get(self, NM(970), SITE(175345)), car3_107281))) {
(void)({ const Value t266071 = self; ({ const Value t266072[] = {i_107280, car3_107281}; invoke(t266071, NM(2384), SITE(175346), t266072, uint32_t(2)); }); });
}
(void)({ const Value t266073 = self; ({ const Value t266074[] = {w_107282, h4_107283}; invoke(t266073, NM(473), SITE(175347), t266074, uint32_t(2)); }); });
return self;
}
// function 164382
Value w19630(const Call& c) { (void)c;     Value c2_107324 = c[0]; 
return ({ const Value t266166 = get(c2_107324, NM(1527), SITE(175479)); ({ const Value t266167[] = {get(c2_107324, NM(7), SITE(175480))}; invoke(t266166, NM(3179), SITE(175481), t266167, uint32_t(1)); }); });
}
// weeks 164551
Value w19689(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_5419;
}
// function 165645
Value w19824(const Call& c) { (void)c;   const double u_107766 = num(c.fn->held_()[0]);  Value p3_107769 = c[0]; 
(void)({ const Value t267235 = p3_107769; ({ const Value t267236[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_107766)), TX(16546)}; invoke(t267235, NM(157), SITE(176244), t267236, uint32_t(5)); }); });
{ double n3_107770 = 0.0;
for (; (n3_107770 < 4.0); (n3_107770 = (n3_107770 + 1.0))) {
(void)({ const Value t267238 = p3_107769; ({ const Value t267239[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_107770 * 0.022) * u_107766)))}), listed({Value(0.055), Value((0.015 + ((n3_107770 * 0.022) * u_107766)))})}), TX(1754), Value(0.006)}; invoke(t267238, NM(203), SITE(176245), t267239, uint32_t(3)); }); });
} }
return undefined;
}
// function 165726
Value w19849(const Call& c) { (void)c;      
return Value(1.0);
}
// function 165794
Value w19903(const Call& c) { (void)c;   const Value h4_107839 = c.fn->held_()[0];  Value n3_107840 = c[0]; 
return ({ const Value t267447[] = {({ const Value t267448 = h4_107839; ({ const Value t267449[] = {n3_107840, add(n3_107840, Value(2.0))}; invoke(t267448, NM(231), SITE(176393), t267449, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1145), SITE(176392)), undefined, t267447, uint32_t(2)); });
}
// function 166411
Value w19954(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107983 = c[0]; 
return ({ const Value t267861[] = {p2_107983}; call(G.turbo_1767, undefined, t267861, uint32_t(1)); });
}
// function 166942
Value w19995(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108096 = c.fn->held_()[0];  Value p_108097 = c[0]; 
return ({ const Value t268210[] = {p_108097, get(c2_108096, NM(152), SITE(176944)), get(c2_108096, NM(78), SITE(176945))}; call(G.machine_5477, undefined, t268210, uint32_t(3)); });
}
// play 167813
Value w20162(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108536 = c[0]; 
const Value t269473 = c2_108536; needObject(t269473); Value P15_108537 = get(t269473, NM(677), SITE(177770)); double a2_108538 = ({ Value t269474 = add(get(P15_108537, NM(157), SITE(177771)), Value(0.35)); Jmin(num(t269474), (num(get(P15_108537, NM(326), SITE(177772))) - 2.0)); }); Value z_108539 = ({ const Value t269475[] = {TX(2878), Value((a2_108538 + 1.5))}; construct(G.Way2_5353, t269475, uint32_t(2)); });
(void)({ const Value t269482 = ({ const Value t269480 = ({ const Value t269478 = ({ const Value t269476 = z_108539; ({ const Value t269477[] = {Value((-1.0))}; invoke(t269476, NM(688), SITE(177773), t269477, uint32_t(1)); }); }); ({ const Value t269479[] = {TX(886), Value(3.2)}; invoke(t269478, NM(962), SITE(177774), t269479, uint32_t(2)); }); }); ({ const Value t269481[] = {add(get(P15_108537, NM(326), SITE(177775)), Value(0.6)), Value(1.0)}; invoke(t269480, NM(958), SITE(177776), t269481, uint32_t(2)); }); }); ({ const Value t269483[] = {Value(1.0)}; invoke(t269482, NM(76), SITE(177777), t269483, uint32_t(1)); }); });
return made(SHAPE(964), {Value(6.0), listed({Value((a2_108538 + 1.0)), Value(1.15), Value(1.6)}), listed({listed({Value(0.5), TX(2878), TX(16913)})}), Value(array()), Value(function(w20163, "at", 1, {Value(a2_108538), z_108539}, 2))});
}
// standing3 167913
Value w20184(const Call& c) { Globals& G = *now_; (void)c;     Value k_108566 = c[0]; Value G17_108567 = c[1]; Value dead2_108568 = c[2]; 
Value d_108569 = made(SHAPE(167), {k_108566}); Value at15_108570 = (truthy(dead2_108568) ? ({ const Value t269528[] = {d_108569, G17_108567}; call(G.wrecked_5547, undefined, t269528, uint32_t(2)); }) : ({ const Value t269529[] = {d_108569}; call(G.low7_5534, undefined, t269529, uint32_t(1)); })); const Value t269530 = at15_108570; needObject(t269530); Value hood_108571 = get(t269530, NM(1314), SITE(177815)); Value car3_108572 = restOf(t269530, {NM(1314)});
return made(SHAPE(2693), {car3_108572, listed({({ const Value t269531[] = {d_108569, G17_108567, ({ const Value t269532 = get(at15_108570, NM(189), SITE(177816)); truthy(t269532) ? t269532 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2694), {dead2_108568, Value((truthy(dead2_108568) ? 0.25 : 0.0))})}; call(G.ghost_5537, undefined, t269531, uint32_t(6)); })})});
}
// at 169358
Value w20260(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108777 = c.fn->held_()[0]; const double hit2_108779 = num(c.fn->held_()[1]);  Value t_108780 = c[0]; 
Value m3_108781 = ({ const Value t269879 = w_108777; ({ const Value t269880[] = {t_108780}; invoke(t269879, NM(54), SITE(178041), t269880, uint32_t(1)); }); });
if (equal(get(m3_108781, NM(143), SITE(178042)), TX(16945))) {
(void)({ const Value t269882 = made(SHAPE(98), {listed({Value((0.32 - (0.24 * num((less(t_108780, Value(hit2_108779), 0) ? Value(Jmin(1.0, ((hit2_108779 - num(t_108780)) / 0.1))) : ({ const Value t269881[] = {Value(((num(t_108780) - hit2_108779) / 0.25))}; call(G.clamp43_5593, undefined, t269881, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_108780, Value(hit2_108779), 0) ? Jmin(1.0, ((hit2_108779 - num(t_108780)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_108781, NM(677), t269882, SITE(178043)); t269882; });
}
return made(SHAPE(2670), {m3_108781, made(SHAPE(2701), {Value((less(t_108780, Value(hit2_108779), 0) ? 0.08 : 1.0)), Value((less(t_108780, Value((hit2_108779 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_108780) - hit2_108779) - 0.4)))))})});
}
// at 169606
Value w20337(const Call& c) { (void)c;   const Value w_109007 = c.fn->held_()[0]; const Value SHUT2_109009 = c.fn->held_()[1]; const Value t0_109008 = c.fn->held_()[2]; const Value x_109006 = c.fn->held_()[3];  Value t_109010 = c[0]; 
Value m3_109011 = ({ const Value t270463 = w_109007; ({ const Value t270464[] = {t_109010}; invoke(t270463, NM(54), SITE(178517), t270464, uint32_t(1)); }); }); bool shut3_109012 = less(t_109010, SHUT2_109009, 3);
if ((equal(get(m3_109011, NM(143), SITE(178518)), TX(882)) && less(t_109010, add(t0_109008, Value(1.0)), 0))) {
(void)({ const Value t270465 = TX(3117); set(m3_109011, NM(58), t270465, SITE(178519)); t270465; });
}
return made(SHAPE(2723), {m3_109011, Value(shut3_109012), listed({Value(function(w20338, "", 1, {x_109006, t_109010, t0_109008, Value(shut3_109012)}, 2))})});
}
// gain 170115
Value w20412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(151), SITE(178917))) ? ({ double t270910 = (num(get(get(self, NM(151), SITE(178913)), NM(149), SITE(178914))) / 0.8); (t270910 * num(get(get(self, NM(151), SITE(178915)), NM(2397), SITE(178916)))); }) : 0.0));
}
// function 170149
Value w20420(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_109179 = c.fn->held_()[0];  Value k_109196 = c[0]; 
return ({ const Value t270990[] = {I2_109179, k_109196}; call(G.takes_5633, undefined, t270990, uint32_t(2)); });
}
// function 170615
Value w20478(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_109361 = c.fn->held_()[0];   
return ({ Value t271730 = get(r_109361, NM(568), SITE(179709)); add(t271730, get(self, NM(4085), SITE(179710))); });
}
// function 170832
Value w20519(const Call& c) { (void)c;   const Value G17_109458 = c.fn->held_()[0]; const double up6_109466 = num(c.fn->held_()[1]);  Value p2_109500 = c[0]; 
return f5653(p2_109500, G17_109458, Value(up6_109466), Value(false));
}
// function 171017
Value w20551(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109603 = c.fn->held_()[0];  Value p2_109620 = c[0]; 
(void)({ const Value t272558[] = {p2_109620}; call(G.creeper_1759, undefined, t272558, uint32_t(1)); });
(void)({ const Value t272559 = p2_109620; ({ const Value t272560[] = {Value(0.12), Value(0.125), Value(function(w20552, "", 1, {t_109603}, 2))}; invoke(t272559, NM(457), SITE(180563), t272560, uint32_t(3)); }); });
return undefined;
}
// tick 171065
Value w20566(const Call& c) { (void)c;   const Value snd_109635 = c.fn->held_()[0];  Value l_109640 = c[0]; 
return ({ const Value t272622 = snd_109635; ({ const Value t272623[] = {l_109640}; invoke(t272622, NM(2476), SITE(180607), t272623, uint32_t(1)); }); });
}
// canvas 173058
Value w20861(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_110588 = c[0]; Value h4_110589 = c[1]; 
Value c2_110590 = ({ const Value t275131 = global(NM(5), SITE(182498)); ({ const Value t275132[] = {TX(19)}; invoke(t275131, NM(41), SITE(182499), t275132, uint32_t(1)); }); });
(void)({ const double t275133 = Jmax(1.0, Jround(num(w_110588))); set(c2_110590, NM(29), Value(t275133), SITE(182500)); t275133; });
(void)({ const double t275134 = Jmax(1.0, Jround(num(h4_110589))); set(c2_110590, NM(42), Value(t275134), SITE(182501)); t275134; });
return c2_110590;
}
// prepare 173064
Value w20862(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_110591 = c[0]; 
for (Walk t275135((truthy(all6_110591) ? listed({TX(1181), TX(754), get(get(self, NM(1164), SITE(182502)), NM(969), SITE(182503))}) : listed({TX(1181), TX(754), TX(17301), TX(3097), TX(3095), TX(3096)}))); t275135.next();) { Value k_110592 = t275135.now();
if (!truthy(element(get(self, NM(4109), SITE(182504)), k_110592))) {
{
(void)({ const Value t275136 = self; ({ const Value t275137[] = {k_110592}; invoke(t275136, NM(4116), SITE(182505), t275137, uint32_t(1)); }); });
if (!truthy(all6_110591)) {
return undefined;
}
}
}
}
return undefined;
}
// function 173659
Value w20943(const Call& c) { (void)c;     Value q2_111022 = c[0]; 
return Value(!equal(element(q2_111022, 0.0), TX(2858)));
}
// function 173922
Value w20972(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_111105 = c.fn->held_()[0]; const Value k_111104 = c.fn->held_()[1];  Value p2_111108 = c[0]; 
for (Walk t276392(listed({Value(0.16), Value(0.84)})); t276392.next();) { Value a2_111109 = t276392.now();
{
(void)({ const Value t276393 = p2_111108; ({ const Value t276394[] = {Value((num(a2_111109) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7176)}; invoke(t276393, NM(157), SITE(183529), t276394, uint32_t(5)); }); });
}
}
(void)({ const Value t276395 = p2_111108; ({ const Value t276396[] = {Value(0.0), Value((-0.046)), Value(G.WIDE14_5796), Value(0.03), TX(17448), Value(0.0)}; invoke(t276395, NM(157), SITE(183530), t276396, uint32_t(6)); }); });
(void)({ const Value t276397 = self; ({ const Value t276398[] = {p2_111108}; invoke(t276397, NM(1775), SITE(183531), t276398, uint32_t(1)); }); });
for (Walk t276399(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17449), TX(17359)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17450), TX(17359)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17451), TX(17359)})})); t276399.next();) { const Value t276400 = listOf(t276399.now()); Value a2_111110 = element(t276400, 0.0); Value w_111111 = element(t276400, 1.0); Value h4_111112 = element(t276400, 2.0); Value c2_111113 = element(t276400, 3.0); Value e_111114 = element(t276400, 4.0);
(void)({ const Value t276401 = p2_111108; ({ const Value t276402[] = {a2_111110, Value(0.0), Value(function(w20973, "", 1, {w_111111, h4_111112, c2_111113, e_111114}, 2))}; invoke(t276401, NM(457), SITE(183532), t276402, uint32_t(3)); }); });
}
(void)({ const Value t276403 = self; ({ const Value t276404[] = {p2_111108}; invoke(t276403, NM(4119), SITE(183533), t276404, uint32_t(1)); }); });
(void)({ const Value t276405 = TX(91); set(x_111105, NM(177), t276405, SITE(183534)); t276405; });
(void)({ const Value t276406 = x_111105; invoke(t276406, NM(179), SITE(183535), nullptr, uint32_t(0)); });
{ double i_111116 = 0.0;
for (; (i_111116 <= 30.0); (i_111116 = (i_111116 + 1.0))) {
(void)({ const Value t276408 = x_111105; ({ const Value t276409[] = {Value(({ double t276410 = (i_111116 / 30.0); (t276410 * G.WIDE14_5796); })), ({ const Value t276411 = self; ({ const Value t276412[] = {Value((i_111116 / 30.0))}; invoke(t276411, NM(49), SITE(183536), t276412, uint32_t(1)); }); })}; invoke(t276408, NM(185), SITE(183537), t276409, uint32_t(2)); }); });
} }
(void)({ const Value t276413 = TX(17452); set(x_111105, NM(178), t276413, SITE(183538)); t276413; });
(void)({ const double t276414 = ((0.0036 * num(k_111104)) / num(k_111104)); set(x_111105, NM(182), Value(t276414), SITE(183539)); t276414; });
(void)({ const Value t276415 = x_111105; invoke(t276415, NM(183), SITE(183540), nullptr, uint32_t(0)); });
return undefined;
}
// function 175878
Value w21275(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_112120 = c[0]; 
Value a2_112121 = ({ const Value t279045 = self; invoke(t279045, NM(1040), SITE(184873), nullptr, uint32_t(0)); });
if (truthy(a2_112121)) {
(void)({ const Value t279046 = self; ({ const Value t279047[] = {p2_112120, a2_112121}; invoke(t279046, NM(218), SITE(184874), t279047, uint32_t(2)); }); });
}
return undefined;
}
// under12 176437
Value w21333(const Call& c) { Globals& G = *now_; (void)c;     Value p_112373 = c[0]; Value q2_112374 = c[1]; Value i_112375 = c[2]; 
Value c2_112376 = ({ const Value t279543[] = {q2_112374, made(SHAPE(1106), {i_112375}), get(p_112373, NM(163), SITE(185096))}; call(G.sheeted_5872, undefined, t279543, uint32_t(3)); });
(void)({ const Value t279544 = p_112373; ({ const Value t279545[] = {Value(0.0), Value((num(({ const Value t279546[] = {made(SHAPE(1106), {i_112375})}; call(G.long3_5849, undefined, t279546, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t279544, NM(340), SITE(185097), t279545, uint32_t(4)); }); });
(void)({ const Value t279547 = get(p_112373, NM(7), SITE(185098)); invoke(t279547, NM(35), SITE(185099), nullptr, uint32_t(0)); });
(void)({ const Value t279548 = get(p_112373, NM(7), SITE(185100)); ({ const Value t279549[] = {Value((1.0 / num(get(p_112373, NM(163), SITE(185101))))), Value(((-1.0) / num(get(p_112373, NM(163), SITE(185102)))))}; invoke(t279548, NM(175), SITE(185103), t279549, uint32_t(2)); }); });
(void)({ const Value t279550 = get(p_112373, NM(7), SITE(185104)); ({ const Value t279551[] = {c2_112376, Value(((-num(get(c2_112376, NM(29), SITE(185105)))) / 2.0)), Value(({ double t279552 = (-num(get(c2_112376, NM(42), SITE(185106)))); (t279552 + (0.06 * num(get(p_112373, NM(163), SITE(185107))))); }))}; invoke(t279550, NM(47), SITE(185108), t279551, uint32_t(3)); }); });
(void)({ const Value t279553 = get(p_112373, NM(7), SITE(185109)); invoke(t279553, NM(40), SITE(185110), nullptr, uint32_t(0)); });
return undefined;
}
// fridge 176624
Value w21365(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t279771[] = {Value(0.82), Value(0.04), Value(function(w21366, "", 4, {}, 2)), made(SHAPE(2856), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4486), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_5935, undefined, t279771, uint32_t(4)); });
}
// function 176946
Value w21422(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112582 = c[0]; 
(void)({ const Value t280265 = p3_112582; ({ const Value t280266[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4125)}; invoke(t280265, NM(253), SITE(185431), t280266, uint32_t(2)); }); });
for (Walk t280267(listed({Value((-0.07)), Value(0.07)})); t280267.next();) { Value a3_112583 = t280267.now();
(void)({ const Value t280268 = p3_112582; ({ const Value t280269[] = {a3_112583, Value(0.018), Value(0.008), TX(1730), Value(0.0)}; invoke(t280268, NM(142), SITE(185432), t280269, uint32_t(5)); }); });
}
(void)({ const Value t280270 = p3_112582; ({ const Value t280271[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17540), G.INK22_5892, Value(0.015)}; invoke(t280270, NM(157), SITE(185433), t280271, uint32_t(7)); }); });
(void)({ const Value t280272 = p3_112582; ({ const Value t280273[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1754)}; invoke(t280272, NM(157), SITE(185434), t280273, uint32_t(5)); }); });
return undefined;
}
// pit2 177458
Value w21497(const Call& c) { (void)c;     Value q2_112770 = c[0]; Value s2_112771 = c[1]; 
return Value(({ Value t280849 = get(q2_112770, NM(220), SITE(185676)); (num(t280849) - (0.385 * num(s2_112771))); }));
}
// what 177863
Value w21591(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113083 = c[0]; Value h4_113084 = c[1]; 
(void)({ const Value t281566 = p2_113083; ({ const Value t281567[] = {TX(18231), TX(17866), G.INK22_5892, Value(0.003)}; invoke(t281566, NM(247), SITE(186016), t281567, uint32_t(4)); }); });
{ double i_113085 = 0.0;
for (; (i_113085 < 4.0); (i_113085 = (i_113085 + 1.0))) {
(void)({ const Value t281569 = p2_113083; ({ const Value t281570[] = {listed({listed({Value((0.12 + (i_113085 * 0.01))), Value(((-0.58) + (i_113085 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_113085 * 0.06)))})}), TX(18232), Value(0.004)}; invoke(t281569, NM(203), SITE(186017), t281570, uint32_t(3)); }); });
} }
(void)({ const Value t281571 = p2_113083; ({ const Value t281572[] = {listed({listed({add(element(h4_113084, 0.0), Value(0.02)), Value((num(element(h4_113084, 1.0)) - 0.06))}), listed({add(element(h4_113084, 0.0), Value(0.24)), add(element(h4_113084, 1.0), Value(0.1))})}), TX(1754), Value(0.008)}; invoke(t281571, NM(284), SITE(186018), t281572, uint32_t(3)); }); });
(void)({ const Value t281573 = p2_113083; ({ const Value t281574[] = {listed({listed({add(element(h4_113084, 0.0), Value(0.06)), add(element(h4_113084, 1.0), Value(0.08))}), listed({add(element(h4_113084, 0.0), Value(0.28)), Value((num(element(h4_113084, 1.0)) - 0.04))})}), TX(1754), Value(0.008)}; invoke(t281573, NM(284), SITE(186019), t281574, uint32_t(3)); }); });
return undefined;
}
// function 177926
Value w21606(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113124 = c[0]; 
(void)({ const Value t281668 = p3_113124; ({ const Value t281669[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17124), G.INK22_5892, Value(0.003)}; invoke(t281668, NM(253), SITE(186069), t281669, uint32_t(4)); }); });
(void)({ const Value t281670 = p3_113124; ({ const Value t281671[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1754), Value(0.012)}; invoke(t281670, NM(284), SITE(186070), t281671, uint32_t(3)); }); });
return undefined;
}
// function 178011
Value w21627(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_113184 = c.fn->held_()[0];  Value p2_113185 = c[0]; 
(void)({ const Value t281791 = p2_113185; ({ const Value t281792[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(17835), G.INK22_5892, Value(0.003), Value(0.002)}; invoke(t281791, NM(157), SITE(186128), t281792, uint32_t(8)); }); });
if (equal(get(q3_113184, NM(959), SITE(186129)), TX(2866))) {
{
(void)({ const Value t281793 = p2_113185; ({ const Value t281794[] = {TX(18263), Value(0.0), Value(0.15), Value(0.044), TX(3904)}; invoke(t281793, NM(152), SITE(186130), t281794, uint32_t(5)); }); });
for (Walk t281795(listed({listed({Value(0.0), TX(18264)}), listed({Value(1.0), TX(18265)}), listed({Value(2.0), TX(18266)}), listed({Value(3.0), TX(17960)})})); t281795.next();) { const Value t281796 = listOf(t281795.now()); Value i_113186 = element(t281796, 0.0); Value s2_113187 = element(t281796, 1.0);
{
(void)({ const Value t281797 = p2_113185; ({ const Value t281798[] = {s2_113187, Value((-0.13)), Value((0.09 - (num(i_113186) * 0.05))), Value(0.03), TX(17444), TX(13)}; invoke(t281797, NM(152), SITE(186131), t281798, uint32_t(6)); }); });
(void)({ const Value t281799 = p2_113185; ({ const Value t281800[] = {TX(18267), Value(0.13), Value((0.09 - (num(i_113186) * 0.05))), Value(0.03), TX(17444), TX(9)}; invoke(t281799, NM(152), SITE(186132), t281800, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t281801 = p2_113185; ({ const Value t281802[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17444), Value(0.003)}; invoke(t281801, NM(203), SITE(186133), t281802, uint32_t(3)); }); });
(void)({ const Value t281803 = p2_113185; ({ const Value t281804[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17444), Value(0.003)}; invoke(t281803, NM(203), SITE(186134), t281804, uint32_t(3)); }); });
for (Walk t281805(listed({listed({Value((-0.02)), TX(17937), TX(17444)}), listed({Value(0.09), TX(18268), TX(3904)})})); t281805.next();) { const Value t281806 = listOf(t281805.now()); Value a2_113188 = element(t281806, 0.0); Value s2_113189 = element(t281806, 1.0); Value c2_113190 = element(t281806, 2.0);
{
(void)({ const Value t281807 = p2_113185; ({ const Value t281808[] = {listed({listed({a2_113188, Value(0.06)}), listed({a2_113188, Value((-0.09))})}), c2_113190, Value(0.004)}; invoke(t281807, NM(203), SITE(186135), t281808, uint32_t(3)); }); });
(void)({ const Value t281809[] = {p2_113185, s2_113189, Value((num(a2_113188) - 0.022)), Value(0.075), Value(0.026), c2_113190}; call(G.hand5_5936, undefined, t281809, uint32_t(6)); });
}
}
(void)({ const Value t281810 = p2_113185; ({ const Value t281811[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(3904), Value(0.0025)}; invoke(t281810, NM(203), SITE(186136), t281811, uint32_t(3)); }); });
(void)({ const Value t281812 = p2_113185; ({ const Value t281813[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(3904), Value(0.0025)}; invoke(t281812, NM(203), SITE(186137), t281813, uint32_t(3)); }); });
(void)({ const Value t281814[] = {p2_113185, TX(18269), Value((-0.14)), Value((-0.13)), Value(0.026), TX(17907)}; call(G.hand5_5936, undefined, t281814, uint32_t(6)); });
(void)({ const Value t281815[] = {p2_113185, TX(18270), Value(0.03), Value((-0.13)), Value(0.026), TX(17907)}; call(G.hand5_5936, undefined, t281815, uint32_t(6)); });
(void)({ const Value t281816 = p2_113185; ({ const Value t281817[] = {Value((-0.09)), Value(0.13), Value(function(w21628, "", 1, {}, 2))}; invoke(t281816, NM(457), SITE(186138), t281817, uint32_t(3)); }); });
if (equal(get(q3_113184, NM(959), SITE(186139)), TX(3047))) {
{
(void)({ const Value t281818 = p2_113185; ({ const Value t281819[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(17907), Value(0.003)}; invoke(t281818, NM(195), SITE(186140), t281819, uint32_t(7)); }); });
{ double i_113192 = 0.0;
for (; (i_113192 < 5.0); (i_113192 = (i_113192 + 1.0))) {
(void)({ const Value t281821 = p2_113185; ({ const Value t281822[] = {listed({listed({Value((0.04 + (i_113192 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_113192 * 0.024))), Value(0.105)})}), TX(17907), Value(0.0025)}; invoke(t281821, NM(203), SITE(186141), t281822, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_113184, NM(959), SITE(186142)), TX(3046))) {
{
(void)({ const Value t281823 = p2_113185; ({ const Value t281824[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(17919), Value(0.003)}; invoke(t281823, NM(142), SITE(186143), t281824, uint32_t(6)); }); });
{ double i_113193 = 0.0;
for (; (i_113193 < 8.0); (i_113193 = (i_113193 + 1.0))) {
(void)({ const Value t281826 = p2_113185; ({ const Value t281827[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t281828[] = {Value((i_113193 * 0.785))}; call(G.cos10_5896, undefined, t281828, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t281829[] = {Value((i_113193 * 0.785))}; call(G.sin11_5895, undefined, t281829, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t281830[] = {Value((i_113193 * 0.785))}; call(G.cos10_5896, undefined, t281830, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t281831[] = {Value((i_113193 * 0.785))}; call(G.sin11_5895, undefined, t281831, uint32_t(1)); })))))})}), TX(17919), Value(0.003)}; invoke(t281826, NM(203), SITE(186144), t281827, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_113184, NM(959), SITE(186145)), TX(2482))) {
{
(void)({ const Value t281832[] = {p2_113185, TX(15050), Value(0.03), Value(0.14), Value(0.034), TX(17919)}; call(G.hand5_5936, undefined, t281832, uint32_t(6)); });
(void)({ const Value t281833 = p2_113185; ({ const Value t281834[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(17919), Value(0.003)}; invoke(t281833, NM(203), SITE(186146), t281834, uint32_t(3)); }); });
}
}
return undefined;
}
// function 178140
Value w21648(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_113253 = c.fn->held_()[0]; const Value a2_113254 = c.fn->held_()[1]; const Value o_113255 = c.fn->held_()[2];  Value p2_113256 = c[0]; 
return ({ const Value t281992[] = {p2_113256, Value(0.0), who4_113253, ({ Obj* t281993 = object(6); copyInto(t281993, ({ const Value t281994[] = {who4_113253}; call(G.LOOK7_5899, undefined, t281994, uint32_t(1)); })); t281993->put(NM(143), TX(69)); t281993->put(NM(152), Value((num(a2_113254) * 7.0))); t281993->put(NM(144), Value((less(a2_113254, Value(1.05), 0) ? 1.0 : (-1.0)))); t281993->put(NM(340), Value(0.0)); copyInto(t281993, o_113255); Value{t281993}; })}; call(G.man2_5847, undefined, t281992, uint32_t(4)); });
}
// function 178587
Value w21724(const Call& c) { (void)c;     Value q2_113485 = c[0]; 
return element(q2_113485, 0.0);
}
// all 178629
Value w21729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_113492 = 0.0;
(void)({ const bool t282710 = true; set(self, NM(644), Value(t282710), SITE(186817)); t282710; });
while (truthy(({ const Value t282712 = lengthOf(get(self, NM(275), SITE(186818)), SITE(186819)); !truthy(t282712) ? t282712 : Value((({ const double t282711 = n3_113492; n3_113492 = (t282711 + 1.0); t282711; }) < 60.0)); }))) {
{
Value told5_113493 = get(self, NM(2408), SITE(186820));
(void)({ const Value t282713 = self; invoke(t282713, NM(525), SITE(186821), nullptr, uint32_t(0)); });
if (!equal(told5_113493, get(self, NM(2408), SITE(186822)))) {
break;
}
}
}
(void)({ const bool t282714 = false; set(self, NM(644), Value(t282714), SITE(186823)); t282714; });
(void)({ Value t282716; t282716 = ({ const Value t282717 = get(get(self, NM(3625), SITE(186824)), NM(2233), SITE(186825)); if (t282717.none()) goto L282715; invoke(t282717, NM(984), SITE(186826), nullptr, uint32_t(0)); }); L282715: t282716; });
return undefined;
}
// function 178985
Value w21791(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283246 = self; ({ const Value t283247[] = {Value(true)}; invoke(t283246, NM(333), SITE(187395), t283247, uint32_t(1)); }); });
}
// function 179268
Value w21862(const Call& c) { (void)c;   Box* main_113729 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_113739 = c[0]; 
return Value(!equal(c2_113739, main_113729->v));
}
// function 179487
Value w21954(const Call& c) { (void)c;     const Value t284488 = listOf(c[0]); Value w_113941 = element(t284488, 0.0); 
return w_113941;
}
// mineNow 179665
Value w21981(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_6008, NM(140), SITE(188824)), Value(0.0), 0) && !truthy(get(G.S36_6008, NM(1847), SITE(188825)))) && !truthy(({ const Value t284620 = call(G.built2_5987, undefined, nullptr, uint32_t(0)); ({ const Value t284621[] = {Value(function(w21982, "", 1, {}, 2))}; invoke(t284620, NM(56), SITE(188826), t284621, uint32_t(1)); }); })))) {
(void)({ Value t284624 = G.S36_6008; ({ const double t284623 = Jmax(0.0, num(({ const Value t284622[] = {get(G.S36_6008, NM(140), SITE(188827))}; call(G.bodyOf_118, undefined, t284622, uint32_t(1)); }))); set(t284624, NM(140), Value(t284623), SITE(188828)); t284623; }); });
}
(void)call(G.dress8_6024, undefined, nullptr, uint32_t(0));
return get(G.S36_6008, NM(140), SITE(188829));
}
// live2 180587
Value w22054(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_6008, NM(2395), SITE(189423)), NM(832), SITE(189424))));
}
// handDown 180614
Value w22060(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6023) {
return undefined;
}
(void)(G.handSelf_6101 = false);
(void)(G.handOff_6100 = G.handOn_6098);
(void)({ const Value t285253[] = {Value(!truthy(G.handOn_6098))}; call(G.hand6_6102, undefined, t285253, uint32_t(1)); });
(void)(G.handAt_6099 = ({ const Value t285254 = global(NM(1071), SITE(189441)); invoke(t285254, NM(979), SITE(189442), nullptr, uint32_t(0)); }));
(void)(G.pulled_6103 = !truthy(G.handOff_6100));
return undefined;
}
// parks 180626
Value w22062(const Call& c) { Globals& G = *now_; (void)c;     Value now4_114093 = c[0]; 
if (truthy(({ const Value t285259 = ({ const bool t285258 = ((G.pulled_6103 && !G.handSelf_6101) && ((num(now4_114093) - num(G.handAt_6099)) > 1000.0)); !t285258 ? Value(t285258) : call(G.stands4_6110, undefined, nullptr, uint32_t(0)); }); !truthy(t285259) ? t285259 : Value(less(get(G.S36_6008, NM(1940), SITE(189445)), Value(0.05), 0)); }))) {
(void)call(G.setHand_6112, undefined, nullptr, uint32_t(0));
}
bool b_114094 = less(get(G.S36_6008, NM(578), SITE(189446)), Value(0.15), 1);
if (truthy(({ const bool t285261 = (b_114094 && !G.brakeOn_6105); !t285261 ? Value(t285261) : ({ const Value t285260 = call(G.stands4_6110, undefined, nullptr, uint32_t(0)); truthy(t285260) ? t285260 : call(G.creeps_6111, undefined, nullptr, uint32_t(0)); }); }))) {
{
if (((num(now4_114093) - num(G.brakeAt_6106)) < 420.0)) {
{
(void)(G.brakeAt_6106 = Value(0.0));
if (truthy(G.handOn_6098)) {
{
(void)(G.handSelf_6101 = false);
(void)({ const Value t285262[] = {Value(false)}; call(G.hand6_6102, undefined, t285262, uint32_t(1)); });
(void)({ const Value t285263[] = {add(call(G.handName_6097, undefined, nullptr, uint32_t(0)), TX(18744)), TX(2), Value(1200.0)}; call(G.say4_7485, undefined, t285263, uint32_t(3)); });
}
} else {
(void)call(G.setHand_6112, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)(G.brakeAt_6106 = now4_114093);
}
}
}
(void)(G.brakeOn_6105 = b_114094);
if (truthy(({ const bool t285264 = ((!G.rollSaid_6108 && equal(get(G.S36_6008, NM(1060), SITE(189447)), TX(2870))) && !G.shut2_6023); !t285264 ? Value(t285264) : get(G.S36_6008, NM(2405), SITE(189448)); }))) {
{
double k_114095 = std::fabs(num(({ const Value t285265 = get(get(G.host3_5989, NM(979), SITE(189449)), NM(1904), SITE(189450)); truthy(t285265) ? t285265 : Value(0.0); })));
if ((b_114094 && (k_114095 < 0.5))) {
(void)(G.stoodAt_6107 = now4_114093);
} else {
if (((((((!b_114094 && !truthy(G.handOn_6098)) && less(get(G.S36_6008, NM(1940), SITE(189451)), Value(0.05), 0)) && (k_114095 > 1.0)) && (k_114095 < 6.0)) && ((num(now4_114093) - num(G.stoodAt_6107)) < 4000.0)) && !truthy(({ const Value t285268 = get(get(G.host3_5989, NM(979), SITE(189452)), NM(38), SITE(189453)); !truthy(t285268) ? t285268 : Value((({ Value t285267 = ({ const Value t285266 = get(get(G.host3_5989, NM(979), SITE(189454)), NM(1438), SITE(189455)); truthy(t285266) ? t285266 : Value(0.0); }); (num(t285267) * num(get(get(G.host3_5989, NM(979), SITE(189456)), NM(38), SITE(189457)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6108 = true);
(void)(G.toldAt_6109 = now4_114093);
(void)({ const Value t285269[] = {TX(18745), TX(18746), Value(3200.0)}; call(G.say4_7485, undefined, t285269, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// unpark 180661
Value w22064(const Call& c) { Globals& G = *now_; (void)c;     Value t_114097 = c[0]; 
if (truthy(({ const Value t285281 = ({ const Value t285280 = ({ const bool t285279 = !truthy(G.handOn_6098); t285279 ? Value(t285279) : G.aided_6053; }); truthy(t285280) ? t285280 : Value(G.pulled_6103); }); truthy(t285281) ? t285281 : Value((!G.handSelf_6101 && less(G.drawn_6120, Value(0.0), 1))); }))) {
return undefined;
}
Value g_114098 = get(t_114097, NM(38), SITE(189470));
if (!truthy(g_114098)) {
(void)(G.heldIn_6118 = Value(0.0));
}
if (!G.handSelf_6101) {
{
if ((((((!equal(get(G.S36_6008, NM(1060), SITE(189471)), TX(39)) && less(get(G.S36_6008, NM(1940), SITE(189472)), Value(0.05), 1)) && !equal(g_114098, Value(0.0))) && less(get(G.S36_6008, NM(1996), SITE(189473)), Value(0.6), 0)) && less(get(t_114097, NM(2390), SITE(189474)), Value(0.0), 1)) && (std::fabs(num(get(t_114097, NM(1904), SITE(189475)))) < 4.0))) {
(void)({ const Value t285282[] = {Value(false)}; call(G.hand6_6102, undefined, t285282, uint32_t(1)); });
}
return undefined;
}
}
double up6_114099 = (num(({ const Value t285286 = ({ Value t285284; t285284 = ({ const Value t285285 = get(G.tour_6259, NM(150), SITE(189476)); if (t285285.none()) goto L285283; element(t285285, 0.0); }); L285283: t285284; }); truthy(t285286) ? t285286 : Value(0.0); })) * Jsign(num(g_114098)));
if (truthy((less(get(G.S36_6008, NM(1940), SITE(189483)), Value(0.05), 1) ? Value(((!equal(g_114098, Value(0.0)) && less(get(G.S36_6008, NM(1996), SITE(189477)), Value(0.6), 0)) && less(get(t_114097, NM(2390), SITE(189478)), Value(0.0), 1))) : ({ const Value t285289 = ({ const bool t285288 = ((((!equal(g_114098, Value(0.0)) && !equal(g_114098, G.heldIn_6118)) && !truthy(get(t_114097, NM(2454), SITE(189479)))) && less(get(G.S36_6008, NM(1996), SITE(189480)), Value(0.6), 0)) && less(get(t_114097, NM(2390), SITE(189481)), Value(0.0), 1)); !t285288 ? Value(t285288) : ({ const Value t285287 = call(G.easy_6162, undefined, nullptr, uint32_t(0)); truthy(t285287) ? t285287 : get(G.S36_6008, NM(1812), SITE(189482)); }); }); !truthy(t285289) ? t285289 : Value((up6_114099 < 0.02)); })))) {
{
(void)(G.handSelf_6101 = false);
(void)({ const Value t285290[] = {Value(false)}; call(G.hand6_6102, undefined, t285290, uint32_t(1)); });
}
}
return undefined;
}
// noBack 180873
Value w22103(const Call& c) { Globals& G = *now_; (void)c;     Value t_114124 = c[0]; 
return Value(((((!!truthy(get(G.S36_6008, NM(1812), SITE(189608))) && equal(get(G.S36_6008, NM(1060), SITE(189609)), TX(39))) && equal(get(t_114124, NM(38), SITE(189610)), Value(0.0))) && !truthy(G.back4_6153)) && !truthy(({ const bool t285453 = equal(get(t_114124, NM(1820), SITE(189611)), Value(0.0)); !t285453 ? Value(t285453) : get(({ const Value t285452[] = {get(t_114124, NM(2462), SITE(189612))}; call(G.beams2_3818, undefined, t285452, uint32_t(1)); }), NM(510), SITE(189613)); }))));
}
// main 181300
Value w22182(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_6008, NM(1847), SITE(189941))) ? TX(2) : glue({(truthy(({ const Value t285767 = ({ Value t285765; t285765 = get(({ const Value t285766 = get(G.tour_6259, NM(149), SITE(189933)); if (t285766.none()) goto L285764; get(t285766, NM(79), SITE(189934)); }), NM(888), SITE(189935)); L285764: t285765; }); !truthy(t285767) ? t285767 : Value(equal(get(G.S36_6008, NM(1060), SITE(189936)), TX(2870))); })) ? TX(18815) : TX(2)), ({ const Value t285768[] = {TX(18816), TX(18817), G.SKIES2_4939, get(get(G.tour_6259, NM(199), SITE(189937)), NM(436), SITE(189938)), TX(18818)}; call(G.ask_6222, undefined, t285768, uint32_t(5)); }), ({ const Value t285769[] = {TX(18819), TX(18820), G.HOURS2_4937, get(get(G.tour_6259, NM(199), SITE(189939)), NM(132), SITE(189940))}; call(G.ask_6222, undefined, t285769, uint32_t(4)); })})), ({ const Value t285770[] = {TX(3057), TX(16401), ({ const Value t285771 = G.LEVELS3_4388; ({ const Value t285772[] = {Value(function(w22183, "", 1, {}, 2))}; invoke(t285771, NM(16), SITE(189942), t285772, uint32_t(1)); }); }), get(G.S36_6008, NM(448), SITE(189943)), get(({ Value t285773 = G.LEVELS3_4388; element(t285773, get(G.S36_6008, NM(448), SITE(189944))); }), NM(49), SITE(189945))}; call(G.ask_6222, undefined, t285770, uint32_t(5)); }), ({ const Value t285774[] = {TX(18821), TX(18822), (equal(get(G.S36_6008, NM(1060), SITE(189946)), TX(39)) ? listed({listed({Value(1.0), TX(4925)}), listed({Value(2.0), TX(4926)})}) : listed({TX(4928), TX(4925), TX(4926)})), call(G.boxNow_6082, undefined, nullptr, uint32_t(0))}; call(G.ask_6222, undefined, t285774, uint32_t(4)); }), (truthy(call(G.boxNow_6082, undefined, nullptr, uint32_t(0))) ? TX(2) : ({ const Value t285775[] = {TX(18823), TX(18824), listed({TX(18825), TX(18826), TX(18827)}), get(get(G.S36_6008, NM(2395), SITE(189947)), NM(1406), SITE(189948))}; call(G.ask_6222, undefined, t285775, uint32_t(4)); })), ({ const Value t285776[] = {TX(1098), TX(18758), call(G.ears3_6176, undefined, nullptr, uint32_t(0)), get(G.S36_6008, NM(769), SITE(189949))}; call(G.ask_6222, undefined, t285776, uint32_t(4)); }), ({ const Value t285777[] = {TX(5069), TX(18828), get(G.S36_6008, NM(2398), SITE(189950)), Value(1.4)}; call(G.slide3_6226, undefined, t285777, uint32_t(4)); }), (truthy(get(G.S36_6008, NM(1847), SITE(189955))) ? TX(2) : ({ Value t285780 = ({ const Value t285778[] = {TX(18829), TX(18830), G.DENSITY_6247, get(get(G.tour_6259, NM(199), SITE(189951)), NM(627), SITE(189952))}; call(G.ask_6222, undefined, t285778, uint32_t(4)); }); add(t285780, ({ const Value t285779[] = {TX(18831), TX(18832), G.LANDS6_4934, get(get(G.tour_6259, NM(199), SITE(189953)), NM(79), SITE(189954))}; call(G.ask_6222, undefined, t285779, uint32_t(4)); })); })), ({ const Value t285781[] = {TX(18833)}; call(G.distance_6223, undefined, t285781, uint32_t(1)); }), ({ const Value t285782[] = {TX(18834), TX(18835), listed({TX(18836), TX(18837), TX(18838)}), get(get(G.S36_6008, NM(1077), SITE(189956)), NM(903), SITE(189957))}; call(G.ask_6222, undefined, t285782, uint32_t(4)); }), call(G.onScreen_6238, undefined, nullptr, uint32_t(0)), (truthy(get(G.S36_6008, NM(1847), SITE(189958))) ? TX(2) : TX(18839))});
}
// race 181397
Value w22239(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t286148 = 2.0; set(G.S36_6008, NM(362), Value(t286148), SITE(190302)); t286148; });
(void)f6364(TX(2), Value(true));
(void)({ const Value t286149[] = {made(SHAPE(2978), {Value(2.0), TX(4828), Value(1.0), Value(0.0)})}; call(G.put6_6246, undefined, t286149, uint32_t(1)); });
(void)({ const double t286150 = 0.0; set(G.strip4_6000, NM(1802), Value(t286150), SITE(190303)); t286150; });
(void)f6377();
(void)f6369(undefined);
return undefined;
}
// function 181701
Value w22283(const Call& c) { (void)c;      
return f6414(TX(4492), undefined);
}
// function 182043
Value w22358(const Call& c) { (void)c;   const Value l_114386 = c.fn->held_()[0];  Value b_114387 = c[0]; 
return ({ const Value t286728 = get(b_114387, NM(18), SITE(190794)); ({ const Value t286729[] = {TX(5027), ({ const Value t286730 = l_114386; ({ const Value t286731[] = {({ const Value t286732 = get(get(b_114387, NM(80), SITE(190795)), NM(187), SITE(190796)); ({ const Value t286733[] = {Value(1.0)}; invoke(t286732, NM(231), SITE(190797), t286733, uint32_t(1)); }); })}; invoke(t286730, NM(305), SITE(190798), t286731, uint32_t(1)); }); })}; invoke(t286728, NM(19), SITE(190799), t286729, uint32_t(2)); }); });
}
// function 182061
Value w22366(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_6164, undefined, nullptr, uint32_t(0));
}
// state 182842
Value w22418(const Call& c) { Globals& G = *now_; (void)c;      
Value w_114434 = (equal(get(G.S36_6008, NM(1060), SITE(191002)), TX(39)) ? get(G.strip4_6000, NM(149), SITE(191000)) : get(G.tour_6259, NM(149), SITE(191001))); Value x_114435 = get(G.tour_6259, NM(2314), SITE(191003));
return made(SHAPE(2990), {get(G.S36_6008, NM(347), SITE(191004)), (equal(get(G.S36_6008, NM(1060), SITE(191010)), TX(2870)) ? (truthy(({ const Value t286917 = get(G.tour_6259, NM(1760), SITE(191005)); !truthy(t286917) ? t286917 : ({ Value t286915; t286915 = ({ const Value t286916 = get(G.tour_6259, NM(1509), SITE(191006)); if (t286916.none()) goto L286914; get(t286916, NM(2470), SITE(191007)); }); L286914: t286915; }); })) ? TX(19236) : TX(19237)) : (truthy(({ Value t286919; t286919 = ({ const Value t286920 = get(G.strip4_6000, NM(1509), SITE(191008)); if (t286920.none()) goto L286918; get(t286920, NM(2470), SITE(191009)); }); L286918: t286919; })) ? TX(19236) : TX(19237))), get(G.S36_6008, NM(769), SITE(191011)), ({ Value t286922; t286922 = ({ const Value t286924 = ({ const Value t286923 = w_114434; if (t286923.none()) goto L286921; get(t286923, NM(79), SITE(191012)); }); if (t286924.none()) goto L286921; get(t286924, NM(50), SITE(191013)); }); L286921: t286922; }), ({ Value t286926; t286926 = ({ const Value t286927 = get(G.tour_6259, NM(149), SITE(191014)); if (t286927.none()) goto L286925; get(t286927, NM(136), SITE(191015)); }); L286925: t286926; }), Value(Jround(num(get(G.tour_6259, NM(1819), SITE(191016))))), Value((Jround((num(({ const Value t286928 = get(G.tour_6259, NM(132), SITE(191017)); truthy(t286928) ? t286928 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t286930; t286930 = ({ const Value t286931 = x_114435; if (t286931.none()) goto L286929; get(t286931, NM(979), SITE(191018)); }); L286929: t286930; }), Value(Jround(num(({ const Value t286932 = get(get(G.host3_5989, NM(979), SITE(191019)), NM(1904), SITE(191020)); truthy(t286932) ? t286932 : Value(0.0); })))), get(G.S36_6008, NM(140), SITE(191021)), get(G.HUD_66, NM(248), SITE(191022)), Value((truthy(get(G.pad2_6284, NM(131), SITE(191023))) ? 1.0 : 0.0)), Value((truthy(({ const Value t286933 = get(G.body2_5982, NM(18), SITE(191024)); ({ const Value t286934[] = {TX(4965)}; invoke(t286933, NM(2413), SITE(191025), t286934, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t286935 = get(G.host3_5989, NM(2487), SITE(191026)); truthy(t286935) ? t286935 : Value(0.0); })) * 100.0))), get(G.host3_5989, NM(913), SITE(191027)), get(get(G.S36_6008, NM(2356), SITE(191028)), NM(2356), SITE(191029))});
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f83, "shadows.js:40 hull"},
{(const void*)w133, "mould.js:40 fillText"},
{(const void*)f233, "germanydom.js:22 cathedral"},
{(const void*)f465, "road.js:216 each4"},
{(const void*)f466, "road.js:217 list5"}, {(const void*)w466, "road.js:217 list5"},
{(const void*)f497, "loads.js:40 t"},
{(const void*)w693, "figure.js:214 spraygun"},
{(const void*)f813, "roadside.js:18 mirrorRow"},
{(const void*)f874, "stationkinds.js:155 slabPosts"},
{(const void*)w901, "roadstop.js:39 text"},
{(const void*)w1429, "stationmoonrest.js:32 function"},
{(const void*)g1469, "stationplays.js:46 bought"}, {(const void*)w1469, "stationplays.js:46 bought"},
{(const void*)w1487, "stationmoon.js:17 function"},
{(const void*)w1565, "stationway.js:57 function"},
{(const void*)f1582, "africabeasts.js:93 leg3"},
{(const void*)w1636, "bodylight.js:34 function"},
{(const void*)f1783, "carart.js:1478 lens5"},
{(const void*)f1813, "clouds.js:99 family"},
{(const void*)f1929, "roadpaint.js:15 surface"},
{(const void*)f2115, "roadview.js:384 side7"},
{(const void*)f2174, "roadview.js:472 trees3"}, {(const void*)w2174, "roadview.js:472 trees3"},
{(const void*)w2178, "roadview.js:491 function"},
{(const void*)w2197, "roadview.js:508 function"},
{(const void*)w2226, "roadview.js:564 r"},
{(const void*)w2270, "roadview.js:671 function"},
{(const void*)f2276, "roadview.js:682 z"},
{(const void*)w2461, "roadview.js:771 function"},
{(const void*)w2465, "roadview.js:779 tone"},
{(const void*)w2493, "roadview.js:881 function"},
{(const void*)f2625, "nevadaland.js:71 dumps"},
{(const void*)w2678, "nevadaland.js:176 function"},
{(const void*)f2699, "nevadalittles.js:192 ride4"},
{(const void*)w2800, "africaview.js:141 road2"},
{(const void*)w2858, "asiaview.js:106 function"},
{(const void*)f3045, "floridaview.js:92 done2"},
{(const void*)f3123, "floridaplaces.js:125 mover"},
{(const void*)w3139, "grains.js:7 much2"},
{(const void*)w3247, "mooncity.js:108 function"},
{(const void*)f3283, "mooncity.js:131 t"},
{(const void*)f3355, "mooncity.js:229 pond"},
{(const void*)f3411, "moonlockview.js:51 live"},
{(const void*)w3484, "dreamview.js:51 function"},
{(const void*)f3532, "japankit.js:144 at15"},
{(const void*)f3552, "japankit.js:174 X2"},
{(const void*)w3610, "japantokyo.js:135 function"},
{(const void*)f3739, "japansights.js:71 levelcrossing"}, {(const void*)w3739, "japansights.js:71 levelcrossing"},
{(const void*)w3856, "gorge.js:56 function"},
{(const void*)f4076, "borewall.js:8 block7"},
{(const void*)f4098, "borewall.js:49 M7"},
{(const void*)f4143, "sites.js:317 own9"},
{(const void*)w4169, "sites.js:348 function"},
{(const void*)f4240, "stop.js:55 H6"},
{(const void*)w4342, "form3.js:127 function"},
{(const void*)w4360, "form3.js:136 function"},
{(const void*)w4391, "form3.js:199 function"},
{(const void*)f4441, "houses.js:46 island"},
{(const void*)w4670, "skin.js:17 weld"},
{(const void*)w4711, "solid.js:10 function"},
{(const void*)w4718, "solid.js:18 function"},
{(const void*)w4784, "solid.js:69 face5"},
{(const void*)f4797, "solid.js:76 patch6"},
{(const void*)f4815, "solid.js:78 of3"},
{(const void*)f5035, "sides.js:9 sides2"},
{(const void*)w5181, "builder.js:89 function"},
{(const void*)w5255, "builder.js:56 dream"},
{(const void*)f5311, "story.js:550 scene3"}, {(const void*)w5311, "story.js:550 scene3"},
{(const void*)w5320, "story.js:588 standing"},
{(const void*)w5345, "career.js:276 theirRun"},
{(const void*)w5351, "career.js:288 function"},
{(const void*)w5355, "career.js:324 function"},
{(const void*)w5365, "career.js:359 function"},
{(const void*)w5425, "career.js:539 function"},
{(const void*)f5463, "career.js:739 drawThem"},
{(const void*)w5532, "career.js:923 function"},
{(const void*)f5544, "career.js:924 row7"}, {(const void*)w5544, "career.js:924 row7"},
{(const void*)w5549, "career.js:926 function"},
{(const void*)w5562, "career.js:938 hint"},
{(const void*)f5712, "shopollie.js:16 put7"},
{(const void*)w5766, "shopollie.js:131 function"},
{(const void*)w5813, "shopdrive.js:40 function"},
{(const void*)w5844, "shophome.js:52 function"},
{(const void*)w5849, "shophome.js:54 function"},
{(const void*)f5912, "shopshed.js:22 diesel"},
{(const void*)w5924, "shopshed.js:123 function"},
{(const void*)w5960, "shopshed.js:171 view"},
{(const void*)f5979, "shopshed.js:198 sink"},
{(const void*)w6121, "shopacts.js:23 function"},
{(const void*)w6138, "shopacts.js:47 function"},
{(const void*)f6178, "shopacts.js:101 fit3"}, {(const void*)w6178, "shopacts.js:101 fit3"},
{(const void*)w6211, "shopacts.js:177 function"},
{(const void*)w6419, "main.js:457 function"},
{(const void*)w6456, "main.js:666 moved"},
{(const void*)w6589, "draw.js:238 pastel"},
{(const void*)f6677, "dials2.js:12 at15"},
{(const void*)w6739, "dials2.js:171 function"},
{(const void*)w6820, "dials2.js:374 function"},
{(const void*)w6868, "dials.js:27 cell"},
{(const void*)w6904, "dials.js:88 bowl"},
{(const void*)w7036, "dials.js:363 back"},
{(const void*)w7057, "dials.js:390 q2"},
{(const void*)f7117, "dials.js:453 col"},
{(const void*)w7183, "clocks.js:17 v"},
{(const void*)w7198, "clocks.js:40 TEMPS"},
{(const void*)w7272, "clocks.js:247 face5"},
{(const void*)w7278, "clocks.js:269 tints"},
{(const void*)f7318, "report.js:16 keep4"},
{(const void*)w7359, "ready.js:8 span"},
{(const void*)w7402, "motion.js:14 streak"},
{(const void*)w7427, "motion.js:103 lamp"},
{(const void*)w7538, "germanykit.js:44 kids"},
{(const void*)w7547, "form.js:38 moveTo"},
{(const void*)w7564, "form.js:44 resetTransform"},
{(const void*)w7577, "water.js:51 make"},
{(const void*)f7641, "germanyview.js:91 lo"},
{(const void*)w7645, "germanyview.js:93 function"},
{(const void*)w7706, "germanydom.js:43 function"},
{(const void*)w7741, "slabs.js:8 h"},
{(const void*)w7750, "pumproofs.js:20 h"},
{(const void*)w7782, "pumproofs.js:40 function"},
{(const void*)f7869, "alpsview.js:44 q2"},
{(const void*)w8164, "germanylittles.js:4 out"},
{(const void*)w8338, "roadcars.js:23 PANES"},
{(const void*)w8341, "roadcars.js:67 function"},
{(const void*)w8360, "roadhorn.js:7 useHorns"},
{(const void*)w8388, "roaddrivers.js:17 warm4"},
{(const void*)w8452, "roadclose.js:12 every"},
{(const void*)w8527, "roadroom.js:48 function"},
{(const void*)w8574, "roadhand.js:73 between"},
{(const void*)w8576, "roadhand.js:83 guard"},
{(const void*)w8639, "traffic.js:78 function"},
{(const void*)w8640, "traffic.js:80 yields"},
{(const void*)w8669, "traffic.js:225 function"},
{(const void*)w8709, "figure.js:37 kneel"},
{(const void*)w8755, "figure.js:84 head"},
{(const void*)w8849, "wildkin.js:137 monkey"},
{(const void*)w8931, "roadyard.js:48 into"},
{(const void*)w8968, "stationroom.js:26 function"},
{(const void*)g8972, "stationroom.js:37 sit"}, {(const void*)w8972, "stationroom.js:37 sit"},
{(const void*)w8988, "stationkinds.js:21 function"},
{(const void*)w9003, "stationkinds.js:60 function"},
{(const void*)w9037, "roadstop.js:74 function"},
{(const void*)w9049, "roadstop.js:101 shop"},
{(const void*)w9088, "roadstop.js:182 behind"},
{(const void*)g9174, "stationplays.js:77 function"}, {(const void*)w9174, "stationplays.js:77 function"},
{(const void*)w9215, "stationplays.js:105 when"},
{(const void*)w9301, "stationlife.js:73 pick"},
{(const void*)w9466, "stationlife.js:262 bench"},
{(const void*)w9687, "carart.js:1335 function"},
{(const void*)w9725, "shopthings.js:1 Pen"},
{(const void*)w9733, "shopthings.js:1 boxstand"},
{(const void*)w9884, "roadage.js:157 function"},
{(const void*)w9932, "cloudpaint.js:165 ac"},
{(const void*)w10039, "wild.js:19 when"},
{(const void*)w10206, "shopthings.js:37 car"},
{(const void*)w10292, "shopwrecks.js:6 hex2"},
{(const void*)w10377, "roadpaint.js:8 path2"},
{(const void*)w10399, "light.js:29 function"},
{(const void*)w10452, "roadview.js:81 shore"},
{(const void*)w10509, "roadview.js:182 frac_"},
{(const void*)w10523, "alpssights.js:21 casa"},
{(const void*)f10567, "alpssights.js:91 at15"},
{(const void*)f10581, "alpsvillage.js:5 mat5"}, {(const void*)w10581, "alpsvillage.js:5 mat5"},
{(const void*)w10915, "nevadaview.js:269 function"},
{(const void*)w11023, "nevadaland.js:143 function"},
{(const void*)w11041, "nevadaregions.js:6 dry"},
{(const void*)w11065, "nevadacanyon.js:9 strat"},
{(const void*)w11070, "nevadacanyon.js:21 river"},
{(const void*)w11092, "nevadasights.js:6 kit3"},
{(const void*)w11093, "nevadasights.js:6 day6"},
{(const void*)w11094, "nevadasights.js:7 people3"},
{(const void*)w11155, "nevadasights.js:75 school"},
{(const void*)w11191, "nevadasights.js:115 lakesail"},
{(const void*)w11272, "nevadalittles.js:42 stargazers"},
{(const void*)w11319, "nevadalittles.js:105 shades"},
{(const void*)f11447, "nevadacity.js:114 raft"},
{(const void*)w11461, "nevada.js:7 plain2"},
{(const void*)w11504, "africaplants.js:28 aloe"},
{(const void*)w11676, "africaview.js:27 function"},
{(const void*)w11731, "africaview.js:73 oldstation"},
{(const void*)w12021, "asiaview.js:370 basketboats"},
{(const void*)f12088, "asiaplaces.js:174 H6"}, {(const void*)w12088, "asiaplaces.js:174 H6"},
{(const void*)f12093, "asiaplaces.js:181 q2"},
{(const void*)w12122, "asiaplaces.js:210 villagemosque"},
{(const void*)f12182, "africaplaces.js:94 band7"},
{(const void*)w12184, "africaplaces.js:120 capefarm"},
{(const void*)w12194, "africaplaces.js:134 painttowers"},
{(const void*)w12277, "africaplaces.js:231 blanketriders"},
{(const void*)w12362, "asiabazaar.js:15 function"},
{(const void*)w12396, "asiabazaar.js:52 function"},
{(const void*)w12410, "asiabazaar.js:66 function"},
{(const void*)w12432, "asia.js:11 wood"},
{(const void*)w12478, "floridaview.js:9 P27"},
{(const void*)w12519, "floridaview.js:128 turn"},
{(const void*)w12530, "floridaview.js:149 function"},
{(const void*)w12561, "floridaview.js:187 function"},
{(const void*)w12590, "floridaview.js:227 guardtower"},
{(const void*)w12690, "floridaplaces.js:32 lagoon"},
{(const void*)w12709, "floridaplaces.js:151 gantries"},
{(const void*)w12710, "floridaplaces.js:151 function"},
{(const void*)w12766, "floridaplaces.js:209 function"},
{(const void*)w12892, "florida.js:9 key"},
{(const void*)w12903, "florida.js:36 function"},
{(const void*)w12954, "moonlock.js:12 function"},
{(const void*)w12977, "moonplace.js:24 function"},
{(const void*)w13048, "moontown.js:9 function"},
{(const void*)w13146, "mooncity.js:7 lampDay"},
{(const void*)w13151, "mooncity.js:15 hallPlace"},
{(const void*)f13187, "mooncity.js:127 P15"}, {(const void*)w13187, "mooncity.js:127 P15"},
{(const void*)w13270, "moonlockview.js:123 paint"},
{(const void*)f13278, "moonsights.js:9 r"},
{(const void*)w13308, "moonstation.js:18 open"},
{(const void*)w13314, "moonstation.js:52 function"},
{(const void*)w13345, "dreamview.js:15 hx6"},
{(const void*)w13501, "japankit.js:105 function"},
{(const void*)w13637, "japanplaces.js:53 pleasureship"},
{(const void*)w13820, "japanlittles.js:154 bloom2"},
{(const void*)w13885, "japan.js:83 species"},
{(const void*)w13919, "stamps.js:15 function"},
{(const void*)w13979, "gorge.js:31 below"},
{(const void*)w13989, "bridges.js:36 winds"},
{(const void*)w14006, "earth.js:51 S_2"},
{(const void*)w14160, "sites.js:43 pickup"},
{(const void*)w14162, "sites.js:47 nose"},
{(const void*)w14252, "sites.js:162 up"},
{(const void*)w14295, "sites.js:256 function"},
{(const void*)f14326, "stop.js:14 up6"}, {(const void*)w14326, "stop.js:14 up6"},
{(const void*)w14334, "backs.js:4 function"},
{(const void*)w14441, "moon.js:74 function"},
{(const void*)f14458, "moon.js:94 y"},
{(const void*)w14489, "moon.js:126 function"},
{(const void*)f14637, "moon.js:234 add10"},
{(const void*)w14725, "lineup.js:5 mix8"},
{(const void*)w14770, "meet.js:4 ROW5"},
{(const void*)w14884, "scene.js:163 woods"},
{(const void*)w14979, "scene.js:240 function"},
{(const void*)f15120, "scene.js:408 quad2"},
{(const void*)w15161, "sky.js:38 function"},
{(const void*)w15255, "traffic.js:66 put4"},
{(const void*)w15331, "traffic.js:229 nose"},
{(const void*)w15435, "traffic.js:406 back"},
{(const void*)w15487, "traffic.js:485 function"},
{(const void*)w15542, "traffic.js:589 wire3"},
{(const void*)w15547, "traffic.js:599 back"},
{(const void*)w15553, "traffic.js:608 back"},
{(const void*)f15706, "young.js:8 tan"},
{(const void*)w15713, "young.js:14 ov3"},
{(const void*)w15875, "street.js:504 front"},
{(const void*)f15997, "cars3.js:216 p"},
{(const void*)w16061, "cars2.js:374 dash"},
{(const void*)w16062, "cars2.js:386 draw"},
{(const void*)w16319, "herd.js:23 function"},
{(const void*)w16384, "folk.js:27 draw"},
{(const void*)w16456, "fall.js:5 mod3"},
{(const void*)w16521, "view.js:34 sure"},
{(const void*)f16565, "view.js:93 all6"},
{(const void*)w16570, "view.js:109 lights"},
{(const void*)w16592, "view.js:161 thrown_"},
{(const void*)w16631, "room.js:45 function"},
{(const void*)w16643, "room.js:60 sail"},
{(const void*)w16684, "eight.js:30 door"},
{(const void*)w16708, "icons.js:40 before"},
{(const void*)w16748, "cab.js:23 constructor"},
{(const void*)w16814, "heat.js:4 grain"},
{(const void*)w16908, "scene.js:292 place"},
{(const void*)w16981, "scene.js:608 function"},
{(const void*)w16999, "scene.js:633 function"},
{(const void*)w17102, "strip.js:4 speaks"},
{(const void*)w17175, "profile.js:4 mine3"},
{(const void*)w17262, "rival.js:18 constructor"},
{(const void*)w17309, "crowd.js:210 maybe"},
{(const void*)w17446, "surroundlife.js:82 function"},
{(const void*)w17487, "surroundlife.js:125 function"},
{(const void*)w17546, "surroundlife.js:187 function"},
{(const void*)w17566, "surroundlife.js:202 function"},
{(const void*)w17652, "surround.js:88 function"},
{(const void*)f17929, "station.js:225 rnd5"},
{(const void*)w18074, "announcer.js:128 function"},
{(const void*)w18080, "stage.js:22 X"},
{(const void*)w18098, "stage.js:72 says"},
{(const void*)w18104, "stage.js:75 function"},
{(const void*)w18129, "stage.js:134 one9"},
{(const void*)w18169, "venue.js:49 inner"},
{(const void*)w18274, "roaddock.js:11 clamp24"},
{(const void*)w18359, "tour.js:81 clad"},
{(const void*)w18455, "tilt.js:17 step"},
{(const void*)w18467, "jpg.js:48 tint"},
{(const void*)w18472, "hello.js:19 pic2"},
{(const void*)w18474, "hello.js:19 function"},
{(const void*)w18563, "pad.js:63 function"},
{(const void*)w18565, "rumble.js:7 constructor"},
{(const void*)w18724, "story.js:272 none"},
{(const void*)w18802, "story.js:403 act"},
{(const void*)w18819, "story.js:431 lines"},
{(const void*)w18864, "story.js:512 function"},
{(const void*)w18903, "career.js:111 whose"},
{(const void*)w18968, "career.js:249 function"},
{(const void*)w19051, "career.js:482 function"},
{(const void*)w19196, "career.js:595 scene"},
{(const void*)w19307, "career.js:950 ch"},
{(const void*)w19339, "career.js:989 function"},
{(const void*)w19347, "career.js:999 function"},
{(const void*)w19560, "shoprudy.js:68 function"},
{(const void*)w19589, "shopcar.js:8 draw"},
{(const void*)f19606, "shopcar.js:41 line8"},
{(const void*)w19609, "shopmarta.js:6 put"},
{(const void*)w19630, "shopmarta.js:42 function"},
{(const void*)w19689, "shopollie.js:1 weeks"},
{(const void*)w19824, "shopollie.js:181 function"},
{(const void*)w19849, "shopollie.js:191 function"},
{(const void*)w19903, "shopdrive.js:7 function"},
{(const void*)w19954, "shophome.js:27 function"},
{(const void*)w19995, "shophome.js:91 function"},
{(const void*)w20162, "shopshed.js:111 play"},
{(const void*)w20184, "shopshed.js:158 standing3"},
{(const void*)w20260, "shoplife.js:22 at"},
{(const void*)w20337, "shoplife.js:45 at"},
{(const void*)w20412, "shopsound.js:22 gain"},
{(const void*)w20420, "shopsound.js:30 function"},
{(const void*)w20478, "shop.js:48 function"},
{(const void*)w20519, "shop.js:90 function"},
{(const void*)w20551, "shop.js:114 function"},
{(const void*)w20566, "shopview.js:18 tick"},
{(const void*)w20861, "firstevening.js:93 canvas"},
{(const void*)w20862, "firstevening.js:94 prepare"},
{(const void*)w20943, "tin.js:16 function"},
{(const void*)w20972, "tin.js:77 function"},
{(const void*)w21275, "weekcard.js:214 function"},
{(const void*)w21333, "storyart.js:66 under12"},
{(const void*)w21365, "storyart.js:91 fridge"},
{(const void*)w21422, "storyart.js:119 function"},
{(const void*)w21497, "storyart.js:157 pit2"},
{(const void*)w21591, "storyart.js:198 what"},
{(const void*)w21606, "storyart.js:204 function"},
{(const void*)w21627, "storyart.js:211 function"},
{(const void*)w21648, "storyart.js:218 function"},
{(const void*)w21724, "storyview.js:43 function"},
{(const void*)w21729, "storyview.js:54 all"},
{(const void*)w21791, "careerview.js:107 function"},
{(const void*)w21862, "careerview.js:193 function"},
{(const void*)w21954, "storyvoice.js:24 function"},
{(const void*)w21981, "main.js:57 mineNow"},
{(const void*)w22054, "main.js:258 live2"},
{(const void*)w22060, "main.js:262 handDown"},
{(const void*)w22062, "main.js:263 parks"},
{(const void*)w22064, "main.js:267 unpark"},
{(const void*)w22103, "main.js:290 noBack"},
{(const void*)w22182, "main.js:364 main"},
{(const void*)w22239, "main.js:411 race"},
{(const void*)w22283, "main.js:449 function"},
{(const void*)w22358, "main.js:504 function"},
{(const void*)w22366, "main.js:505 function"},
{(const void*)w22418, "main.js:661 state"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
