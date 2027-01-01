#include "game.hpp"
// function 9264
Value w27(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8752 = c.fn->held_()[0]; Box* nx_8759 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8753 = c.fn->held_()[2]; Box* ny_8760 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8763 = c[0]; 
return ({ const Value t413[] = {t2_8763, Value((num(x_8752) - (num(nx_8759->v) * 0.02))), Value((num(y_8753) - (num(ny_8760->v) * 0.02)))}; call(G.inside_277, undefined, t413, uint32_t(3)); });
}
// function 9655
Value w57(const Call& c) { (void)c;     Value p_9043 = c[0]; Value q2_9044 = c[1]; 
return Value(({ Value t688 = get(p_9043, NM(7), SITE(338)); (num(t688) - num(get(q2_9044, NM(7), SITE(339)))); }));
}
// kin 10867
Value f78(Value P15_9220, Value kind3_9221, Value from4_9222) { Globals& G = *now_; 
if (equal(kind3_9221, TX(88))) {
{
double x_9228 = (equal(from4_9222, TX(79)) ? 80.0 : 0.0); double y_9229 = 148.4; Value d_9230 = glue({TX(89), Value((x_9228 - 25.0)), TX(1), Value(y_9229), TX(69), Value(x_9228), TX(1), Value((y_9229 + 15.4)), TX(69), Value((x_9228 + 25.0)), TX(1), Value(y_9229), TX(90), Value(x_9228), TX(1), Value((y_9229 - 4.0)), TX(67), Value((x_9228 - 25.0)), TX(1), Value(y_9229), TX(91)});
(void)({ const Value t842 = P15_9220; ({ const Value t843[] = {d_9230, listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t842, NM(116), SITE(401), t843, uint32_t(2)); }); });
(void)({ const Value t844 = P15_9220; ({ const Value t845[] = {d_9230, Value((y_9229 - 3.0)), Value((y_9229 + 15.0)), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t844, NM(127), SITE(402), t845, uint32_t(4)); }); });
for (Walk t846(listed({Value((-15.0)), Value((-5.0)), Value(5.0), Value(15.0)})); t846.next();) { Value e_9231 = t846.now();
(void)({ const Value t847 = P15_9220; ({ const Value t848[] = {glue({TX(89), Value(x_9228), TX(1), Value((y_9229 + 15.0)), TX(69), add(Value(x_9228), e_9231), TX(1), Value((y_9229 - 1.6))}), Value(0.5), TX(70), Value(0.22)}; invoke(t847, NM(117), SITE(403), t848, uint32_t(4)); }); });
}
(void)({ const Value t849 = P15_9220; ({ const Value t850[] = {d_9230, Value(0.7), TX(70), Value(0.55)}; invoke(t849, NM(117), SITE(404), t850, uint32_t(4)); }); });
return undefined;
}
}
if ((!equal(kind3_9221, TX(93)) && !equal(kind3_9221, TX(94)))) {
return undefined;
}
Value S44_9223 = (equal(kind3_9221, TX(93)) ? listed({Value(176.0), Value(78.0), Value(90.0)}) : listed({Value(88.0), Value(130.0), Value(112.0)})); Value SK_9224 = listed({Value(150.0), Value(106.0), Value(78.0)}); Value HAIR6_9225 = listed({Value(38.0), Value(30.0), Value(28.0)}); Value KID_9226 = listed({Value(204.0), Value(166.0), Value(80.0)});
if (equal(from4_9222, TX(79))) {
{
(void)({ const Value t851 = P15_9220; ({ const Value t852[] = {TX(95), Value(9.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t851, NM(117), SITE(405), t852, uint32_t(4)); }); });
(void)({ const Value t853 = P15_9220; ({ const Value t854[] = {({ const Value t855[] = {Value(68.0), Value(38.0), Value(7.0), Value(3.6)}; call(G.ov_401, undefined, t855, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t853, NM(116), SITE(406), t854, uint32_t(2)); }); });
Value d_9235 = TX(96);
(void)({ const Value t856 = P15_9220; ({ const Value t857[] = {d_9235, S44_9223}; invoke(t856, NM(116), SITE(407), t857, uint32_t(2)); }); });
(void)f79(d_9235, 78.0, 132.0, P15_9220);
(void)({ const Value t858 = P15_9220; ({ const Value t859[] = {TX(97), Value(7.0), ({ const Value t860 = S44_9223; ({ const Value t861[] = {Value(function(w80, "", 1, {}, 2))}; invoke(t860, NM(16), SITE(408), t861, uint32_t(1)); }); }), Value(1.0)}; invoke(t858, NM(117), SITE(409), t859, uint32_t(4)); }); });
(void)({ const Value t862 = P15_9220; ({ const Value t863[] = {({ const Value t864[] = {Value(78.0), Value(104.0), Value(4.0)}; call(G.ov_401, undefined, t864, uint32_t(3)); }), SK_9224}; invoke(t862, NM(116), SITE(410), t863, uint32_t(2)); }); });
(void)({ const Value t865 = P15_9220; ({ const Value t866[] = {({ const Value t867[] = {Value(49.0), Value(139.0), Value(7.6), Value(9.0)}; call(G.ov_401, undefined, t867, uint32_t(4)); }), SK_9224}; invoke(t865, NM(116), SITE(411), t866, uint32_t(2)); }); });
(void)({ const Value t868 = P15_9220; ({ const Value t869[] = {({ const Value t870[] = {Value(47.0), Value(137.0), Value(7.0), Value(9.0)}; call(G.ov_401, undefined, t870, uint32_t(4)); }), HAIR6_9225}; invoke(t868, NM(116), SITE(412), t869, uint32_t(2)); }); });
Value h4_9236 = TX(98);
(void)({ const Value t871 = P15_9220; ({ const Value t872[] = {h4_9236, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t871, NM(116), SITE(413), t872, uint32_t(2)); }); });
(void)f79(h4_9236, 143.0, 158.0, P15_9220);
(void)({ const Value t873 = P15_9220; ({ const Value t874[] = {({ const Value t875[] = {Value(73.0), Value(124.0), Value(7.0), Value(8.0)}; call(G.ov_401, undefined, t875, uint32_t(4)); }), SK_9224}; invoke(t873, NM(116), SITE(414), t874, uint32_t(2)); }); });
(void)({ const Value t876 = P15_9220; ({ const Value t877[] = {TX(99), HAIR6_9225}; invoke(t876, NM(116), SITE(415), t877, uint32_t(2)); }); });
Value c2_9237 = TX(100);
(void)({ const Value t878 = P15_9220; ({ const Value t879[] = {c2_9237, KID_9226}; invoke(t878, NM(116), SITE(416), t879, uint32_t(2)); }); });
(void)f79(c2_9237, 80.0, 113.0, P15_9220);
(void)({ const Value t880 = P15_9220; ({ const Value t881[] = {TX(101), Value(5.0), ({ const Value t882 = KID_9226; ({ const Value t883[] = {Value(function(w81, "", 1, {}, 2))}; invoke(t882, NM(16), SITE(417), t883, uint32_t(1)); }); }), Value(1.0)}; invoke(t880, NM(117), SITE(418), t881, uint32_t(4)); }); });
(void)({ const Value t884 = P15_9220; ({ const Value t885[] = {TX(102), Value(7.0), listed({Value(66.0), Value(78.0), Value(104.0)}), Value(1.0)}; invoke(t884, NM(117), SITE(419), t885, uint32_t(4)); }); });
(void)({ const Value t886 = P15_9220; ({ const Value t887[] = {({ const Value t888[] = {Value(126.0), Value(121.0), Value(8.0), Value(9.0)}; call(G.ov_401, undefined, t888, uint32_t(4)); }), SK_9224}; invoke(t886, NM(116), SITE(420), t887, uint32_t(2)); }); });
(void)({ const Value t889 = P15_9220; ({ const Value t890[] = {TX(103), HAIR6_9225}; invoke(t889, NM(116), SITE(421), t890, uint32_t(2)); }); });
}
} else {
if (equal(from4_9222, TX(104))) {
{
(void)({ const Value t891 = P15_9220; ({ const Value t892[] = {TX(105), Value(11.0), listed({Value(60.0), Value(56.0), Value(72.0)}), Value(1.0)}; invoke(t891, NM(128), SITE(422), t892, uint32_t(4)); }); });
(void)({ const Value t893 = P15_9220; ({ const Value t894[] = {({ const Value t895[] = {Value(21.0), Value(37.0), Value(5.0), Value(4.0)}; call(G.ov_401, undefined, t895, uint32_t(4)); }), listed({Value(44.0), Value(38.0), Value(36.0)})}; invoke(t893, NM(129), SITE(423), t894, uint32_t(2)); }); });
Value d_9240 = TX(106);
(void)({ const Value t896 = P15_9220; ({ const Value t897[] = {d_9240, S44_9223}; invoke(t896, NM(116), SITE(424), t897, uint32_t(2)); }); });
(void)f79(d_9240, 74.0, 132.0, P15_9220);
(void)({ const Value t898 = P15_9220; ({ const Value t899[] = {TX(107), Value(7.4), ({ const Value t900 = S44_9223; ({ const Value t901[] = {Value(function(w82, "", 1, {}, 2))}; invoke(t900, NM(16), SITE(425), t901, uint32_t(1)); }); }), Value(1.0)}; invoke(t898, NM(128), SITE(426), t899, uint32_t(4)); }); });
(void)({ const Value t902 = P15_9220; ({ const Value t903[] = {({ const Value t904[] = {Value((-21.0)), Value(118.0), Value(6.6), Value(8.0)}; call(G.ov_401, undefined, t904, uint32_t(4)); }), HAIR6_9225}; invoke(t902, NM(116), SITE(427), t903, uint32_t(2)); }); });
(void)({ const Value t905 = P15_9220; ({ const Value t906[] = {({ const Value t907[] = {Value(0.0), Value(136.0), Value(6.4), Value(10.0)}; call(G.ov_401, undefined, t907, uint32_t(4)); }), SK_9224}; invoke(t905, NM(116), SITE(428), t906, uint32_t(2)); }); });
(void)({ const Value t908 = P15_9220; ({ const Value t909[] = {({ const Value t910[] = {Value((-7.0)), Value(122.0), Value(7.0), Value(142.0)}; call(G.bx_400, undefined, t910, uint32_t(4)); }), HAIR6_9225}; invoke(t908, NM(116), SITE(429), t909, uint32_t(2)); }); });
Value h4_9241 = TX(108);
(void)({ const Value t911 = P15_9220; ({ const Value t912[] = {h4_9241, listed({Value(196.0), Value(196.0), Value(192.0)})}; invoke(t911, NM(116), SITE(430), t912, uint32_t(2)); }); });
(void)f79(h4_9241, 141.0, 158.0, P15_9220);
(void)({ const Value t913 = P15_9220; ({ const Value t914[] = {TX(109), Value(0.9), TX(70), Value(0.5)}; invoke(t913, NM(117), SITE(431), t914, uint32_t(4)); }); });
}
} else {
{
Value d_9243 = TX(110);
(void)({ const Value t915 = P15_9220; ({ const Value t916[] = {d_9243, KID_9226}; invoke(t915, NM(116), SITE(432), t916, uint32_t(2)); }); });
(void)f79(d_9243, 82.0, 111.0, P15_9220);
(void)({ const Value t917 = P15_9220; ({ const Value t918[] = {TX(111), Value(5.0), ({ const Value t919 = KID_9226; ({ const Value t920[] = {Value(function(w83, "", 1, {}, 2))}; invoke(t919, NM(16), SITE(433), t920, uint32_t(1)); }); }), Value(1.0)}; invoke(t917, NM(128), SITE(434), t918, uint32_t(4)); }); });
(void)({ const Value t921 = P15_9220; ({ const Value t922[] = {({ const Value t923[] = {Value(0.0), Value(119.0), Value(7.6), Value(9.4)}; call(G.ov_401, undefined, t923, uint32_t(4)); }), SK_9224}; invoke(t921, NM(116), SITE(435), t922, uint32_t(2)); }); });
(void)({ const Value t924 = P15_9220; ({ const Value t925[] = {TX(112), HAIR6_9225}; invoke(t924, NM(116), SITE(436), t925, uint32_t(2)); }); });
}
}
}
return undefined;
}
// folk 11853
Value f108(Value P15_9350, Value x_9351, Value y_9352, double s2_9353, Value coat3_9354, Value skin4_9355, Value hair_9356, Value face7_9357) { Globals& G = *now_; if (missing(s2_9353)) s2_9353 = 1.0; if (missing(coat3_9354)) coat3_9354 = TX(119); if (missing(skin4_9355)) skin4_9355 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_9356)) hair_9356 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face7_9357)) face7_9357 = Value(false); 
if (truthy(get(get(P15_9350, NM(171), SITE(573)), NM(172), SITE(574)))) {
return undefined;
}
Value d_9358 = glue({TX(89), ({ const Value t1208[] = {Value((num(x_9351) - (22.0 * s2_9353)))}; call(G.N2_442, undefined, t1208, uint32_t(1)); }), TX(1), ({ const Value t1209[] = {Value((num(y_9352) - (38.0 * s2_9353)))}; call(G.N2_442, undefined, t1209, uint32_t(1)); }), TX(124), ({ const Value t1210[] = {Value((num(x_9351) - (23.0 * s2_9353)))}; call(G.N2_442, undefined, t1210, uint32_t(1)); }), TX(1), ({ const Value t1211[] = {Value((num(y_9352) - (20.0 * s2_9353)))}; call(G.N2_442, undefined, t1211, uint32_t(1)); }), TX(67), ({ const Value t1212[] = {Value((num(x_9351) - (12.0 * s2_9353)))}; call(G.N2_442, undefined, t1212, uint32_t(1)); }), TX(1), ({ const Value t1213[] = {Value((num(y_9352) - (16.0 * s2_9353)))}; call(G.N2_442, undefined, t1213, uint32_t(1)); }), TX(67), x_9351, TX(1), ({ const Value t1214[] = {Value((num(y_9352) - (15.0 * s2_9353)))}; call(G.N2_442, undefined, t1214, uint32_t(1)); }), TX(124), ({ const Value t1215[] = {add(x_9351, Value((12.0 * s2_9353)))}; call(G.N2_442, undefined, t1215, uint32_t(1)); }), TX(1), ({ const Value t1216[] = {Value((num(y_9352) - (16.0 * s2_9353)))}; call(G.N2_442, undefined, t1216, uint32_t(1)); }), TX(67), ({ const Value t1217[] = {add(x_9351, Value((23.0 * s2_9353)))}; call(G.N2_442, undefined, t1217, uint32_t(1)); }), TX(1), ({ const Value t1218[] = {Value((num(y_9352) - (20.0 * s2_9353)))}; call(G.N2_442, undefined, t1218, uint32_t(1)); }), TX(67), ({ const Value t1219[] = {add(x_9351, Value((22.0 * s2_9353)))}; call(G.N2_442, undefined, t1219, uint32_t(1)); }), TX(1), ({ const Value t1220[] = {Value((num(y_9352) - (38.0 * s2_9353)))}; call(G.N2_442, undefined, t1220, uint32_t(1)); }), TX(91)});
(void)({ const Value t1221 = P15_9350; ({ const Value t1222[] = {d_9358, coat3_9354}; invoke(t1221, NM(116), SITE(575), t1222, uint32_t(2)); }); });
(void)({ const Value t1223 = P15_9350; ({ const Value t1224[] = {d_9358, Value((num(y_9352) - (38.0 * s2_9353))), Value((num(y_9352) - (14.0 * s2_9353))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t1223, NM(127), SITE(576), t1224, uint32_t(4)); }); });
(void)({ const Value t1225 = P15_9350; ({ const Value t1226[] = {({ const Value t1227[] = {Value((num(x_9351) - (4.0 * s2_9353))), Value((num(y_9352) - (18.0 * s2_9353))), add(x_9351, Value((4.0 * s2_9353))), Value((num(y_9352) - (8.0 * s2_9353))), Value(2.0)}; call(G.bx3_445, undefined, t1227, uint32_t(5)); }), skin4_9355}; invoke(t1225, NM(116), SITE(577), t1226, uint32_t(2)); }); });
(void)({ const Value t1228 = P15_9350; ({ const Value t1229[] = {({ const Value t1230[] = {x_9351, y_9352, Value((8.0 * s2_9353)), Value((10.6 * s2_9353))}; call(G.ov3_446, undefined, t1230, uint32_t(4)); }), (truthy(face7_9357) ? skin4_9355 : hair_9356)}; invoke(t1228, NM(116), SITE(578), t1229, uint32_t(2)); }); });
if (truthy(face7_9357)) {
(void)({ const Value t1231 = P15_9350; ({ const Value t1232[] = {glue({TX(89), ({ const Value t1233[] = {Value((num(x_9351) - (8.4 * s2_9353)))}; call(G.N2_442, undefined, t1233, uint32_t(1)); }), TX(1), ({ const Value t1234[] = {add(y_9352, Value((1.0 * s2_9353)))}; call(G.N2_442, undefined, t1234, uint32_t(1)); }), TX(124), ({ const Value t1235[] = {Value((num(x_9351) - (9.0 * s2_9353)))}; call(G.N2_442, undefined, t1235, uint32_t(1)); }), TX(1), ({ const Value t1236[] = {add(y_9352, Value((14.0 * s2_9353)))}; call(G.N2_442, undefined, t1236, uint32_t(1)); }), TX(67), ({ const Value t1237[] = {add(x_9351, Value((9.0 * s2_9353)))}; call(G.N2_442, undefined, t1237, uint32_t(1)); }), TX(1), ({ const Value t1238[] = {add(y_9352, Value((14.0 * s2_9353)))}; call(G.N2_442, undefined, t1238, uint32_t(1)); }), TX(67), ({ const Value t1239[] = {add(x_9351, Value((8.4 * s2_9353)))}; call(G.N2_442, undefined, t1239, uint32_t(1)); }), TX(1), ({ const Value t1240[] = {add(y_9352, Value((1.0 * s2_9353)))}; call(G.N2_442, undefined, t1240, uint32_t(1)); }), TX(124), ({ const Value t1241[] = {add(x_9351, Value((5.0 * s2_9353)))}; call(G.N2_442, undefined, t1241, uint32_t(1)); }), TX(1), ({ const Value t1242[] = {add(y_9352, Value((6.0 * s2_9353)))}; call(G.N2_442, undefined, t1242, uint32_t(1)); }), TX(67), ({ const Value t1243[] = {Value((num(x_9351) - (5.0 * s2_9353)))}; call(G.N2_442, undefined, t1243, uint32_t(1)); }), TX(1), ({ const Value t1244[] = {add(y_9352, Value((6.0 * s2_9353)))}; call(G.N2_442, undefined, t1244, uint32_t(1)); }), TX(67), ({ const Value t1245[] = {Value((num(x_9351) - (8.4 * s2_9353)))}; call(G.N2_442, undefined, t1245, uint32_t(1)); }), TX(1), ({ const Value t1246[] = {add(y_9352, Value((1.0 * s2_9353)))}; call(G.N2_442, undefined, t1246, uint32_t(1)); }), TX(91)}), hair_9356}; invoke(t1231, NM(116), SITE(579), t1232, uint32_t(2)); }); });
} else {
(void)({ const Value t1247 = P15_9350; ({ const Value t1248[] = {({ const Value t1249[] = {x_9351, Value((num(y_9352) - (8.6 * s2_9353))), Value((4.6 * s2_9353)), Value((3.0 * s2_9353))}; call(G.ov3_446, undefined, t1249, uint32_t(4)); }), skin4_9355}; invoke(t1247, NM(116), SITE(580), t1248, uint32_t(2)); }); });
}
return undefined;
}
// bend4 23558
Value f255(Value s2_10462, double g_10463) { 
return (truthy(get(s2_10462, NM(336), SITE(1823))) ? ({ Value t3525 = get(s2_10462, NM(336), SITE(1820)); f253(s2_10462, t3525, ({ Value t3524 = get(s2_10462, NM(58), SITE(1821)); add(t3524, Value((g_10463 * num(get(s2_10462, NM(337), SITE(1822)))))); })); }) : null);
}
// function 23927
Value w294(const Call& c) { (void)c;     Value p_10704 = c[0]; 
return element(p_10704, 1.0);
}
// rimOf2 24536
Value f334(Value sp_10952, Value m3_10953, Value roll5_10748, Value dir_10730, Value base11_10749, Value ctx_10721, Value o_10726, Value tone3_10739, Value lv_10734, double fin2_10736, Value P15_10738) { Globals& G = *now_; 
double back6_10954 = (num(roll5_10748) * num(dir_10730));
(void)({ const Value t4925 = base11_10749; set(ctx_10721, NM(30), t4925, SITE(2895)); t4925; });
(void)({ const Value t4926 = ctx_10721; invoke(t4926, NM(119), SITE(2896), nullptr, uint32_t(0)); });
(void)({ const Value t4927 = ctx_10721; ({ const Value t4928[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4927, NM(275), SITE(2897), t4928, uint32_t(5)); }); });
(void)({ const Value t4929 = G.VOID_683; set(ctx_10721, NM(27), t4929, SITE(2898)); t4929; });
(void)({ const Value t4930 = ctx_10721; invoke(t4930, NM(204), SITE(2899), nullptr, uint32_t(0)); });
if (({ Value t4931 = get(o_10726, NM(382), SITE(2900)); !equal(t4931, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t4933 = ({ const Value t4932[] = {TX(406)}; call(tone3_10739, undefined, t4932, uint32_t(1)); }); set(ctx_10721, NM(289), t4933, SITE(2901)); t4933; });
(void)({ const double t4934 = 0.12; set(ctx_10721, NM(290), Value(t4934), SITE(2902)); t4934; });
(void)({ const Value t4935 = ctx_10721; invoke(t4935, NM(119), SITE(2903), nullptr, uint32_t(0)); });
(void)({ const Value t4936 = ctx_10721; ({ const Value t4937[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU6_678)}; invoke(t4936, NM(275), SITE(2904), t4937, uint32_t(5)); }); });
(void)({ const Value t4938 = ctx_10721; invoke(t4938, NM(291), SITE(2905), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_10952, NM(343), SITE(2906)))) {
{
double C7_10956 = (({ Value t4939 = element(get(get(sp_10952, NM(343), SITE(2907)), NM(438), SITE(2908)), 0.0); (num(t4939) * G.TAU6_678); }) / 360.0);
(void)({ const Value t4941 = ({ const Value t4940[] = {TX(407)}; call(tone3_10739, undefined, t4940, uint32_t(1)); }); set(ctx_10721, NM(27), t4941, SITE(2909)); t4941; });
(void)({ const Value t4942 = ctx_10721; invoke(t4942, NM(119), SITE(2910), nullptr, uint32_t(0)); });
(void)({ const Value t4943 = ctx_10721; ({ const Value t4944[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t4943, NM(275), SITE(2911), t4944, uint32_t(5)); }); });
(void)({ const Value t4945 = ctx_10721; invoke(t4945, NM(204), SITE(2912), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4946 = get(o_10726, NM(233), SITE(2913)); !truthy(t4946) ? t4946 : get(ctx_10721, NM(436), SITE(2914)); }))) {
{
(void)({ const Value t4947 = f330((back6_10954 + 0.7), 0.12, ctx_10721); set(ctx_10721, NM(27), t4947, SITE(2915)); t4947; });
(void)({ const Value t4948 = ctx_10721; invoke(t4948, NM(204), SITE(2916), nullptr, uint32_t(0)); });
}
}
if (equal(lv_10734, Value(2.0))) {
{
(void)({ const Value t4950 = ({ const Value t4949[] = {TX(408)}; call(tone3_10739, undefined, t4949, uint32_t(1)); }); set(ctx_10721, NM(27), t4950, SITE(2917)); t4950; });
(void)({ const Value t4951 = ctx_10721; invoke(t4951, NM(119), SITE(2918), nullptr, uint32_t(0)); });
{ double k2_10958 = 0.0;
for (; (k2_10958 < 72.0); (k2_10958 = (k2_10958 + 1.0))) {
{
Value R6_10959 = ({ Value t4953 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t4953, Jmod(k2_10958, 4.0)); }); double t_10960 = (({ double t4954 = k2_10958; (t4954 * G.TAU6_678); }) / 72.0);
(void)({ const Value t4955 = ctx_10721; ({ const Value t4956[] = {Value(((num(R6_10959) * std::cos(t_10960)) + 0.009)), Value((num(R6_10959) * std::sin(t_10960)))}; invoke(t4955, NM(326), SITE(2919), t4956, uint32_t(2)); }); });
(void)({ const Value t4957 = ctx_10721; ({ const Value t4958[] = {Value((num(R6_10959) * std::cos(t_10960))), Value((num(R6_10959) * std::sin(t_10960))), Value(0.009), Value(0.0), Value(G.TAU6_678)}; invoke(t4957, NM(275), SITE(2920), t4958, uint32_t(5)); }); });
}
} }
(void)({ const double t4959 = (num(base11_10749) * fin2_10736); set(ctx_10721, NM(30), Value(t4959), SITE(2921)); t4959; });
(void)({ const Value t4960 = ctx_10721; invoke(t4960, NM(204), SITE(2922), nullptr, uint32_t(0)); });
(void)({ const Value t4961 = base11_10749; set(ctx_10721, NM(30), t4961, SITE(2923)); t4961; });
}
}
(void)({ const Value t4963 = ({ const Value t4962[] = {TX(409)}; call(tone3_10739, undefined, t4962, uint32_t(1)); }); set(ctx_10721, NM(27), t4963, SITE(2924)); t4963; });
(void)({ const Value t4964 = ctx_10721; invoke(t4964, NM(119), SITE(2925), nullptr, uint32_t(0)); });
(void)({ const Value t4965 = ctx_10721; ({ const Value t4966[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t4965, NM(275), SITE(2926), t4966, uint32_t(5)); }); });
(void)({ const Value t4967 = ctx_10721; invoke(t4967, NM(204), SITE(2927), nullptr, uint32_t(0)); });
(void)({ const Value t4968 = ctx_10721; invoke(t4968, NM(35), SITE(2928), nullptr, uint32_t(0)); });
(void)({ const Value t4969 = ctx_10721; ({ const Value t4970[] = {Value(((back6_10954 + (less(dir_10730, Value(0.0), 0) ? 0.0 : 0.0)) + C7_10956))}; invoke(t4969, NM(279), SITE(2929), t4970, uint32_t(1)); }); });
(void)({ const Value t4971 = TX(241); set(ctx_10721, NM(325), t4971, SITE(2930)); t4971; });

(void)({ const Value t4972 = TX(225); set(ctx_10721, NM(303), t4972, SITE(2931)); t4972; });
(void)f335(0.5, 0.775, 0.74, TX(315), MISSING, ctx_10721, tone3_10739, base11_10749);
(void)f335(0.6, 0.755, 0.71, ({ const Value t4973[] = {get(P15_10738, NM(392), SITE(2932)), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4973, uint32_t(3)); }), MISSING, ctx_10721, tone3_10739, base11_10749);
(void)f335(0.515, 0.755, 0.56, get(P15_10738, NM(392), SITE(2933)), MISSING, ctx_10721, tone3_10739, base11_10749);
(void)f335(0.7, 0.755, 0.53, ({ const Value t4974[] = {get(P15_10738, NM(392), SITE(2934)), TX(309), Value(0.45)}; call(G.mix4_712, undefined, t4974, uint32_t(3)); }), MISSING, ctx_10721, tone3_10739, base11_10749);
(void)f335(0.515, 0.56, 0.53, ({ const Value t4975[] = {get(P15_10738, NM(392), SITE(2935)), TX(365), Value(0.42)}; call(G.mix4_712, undefined, t4975, uint32_t(3)); }), MISSING, ctx_10721, tone3_10739, base11_10749);
if (equal(lv_10734, Value(2.0))) {
{
for (Walk t4976(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t4976.next();) { Value e_10966 = t4976.now();
{
(void)({ const Value t4977 = ctx_10721; invoke(t4977, NM(119), SITE(2936), nullptr, uint32_t(0)); });
(void)({ const Value t4978 = ctx_10721; ({ const Value t4979[] = {Value((0.6 * std::cos(num(e_10966)))), Value((0.6 * std::sin(num(e_10966)))), Value(0.062), Value(0.0), Value(G.TAU6_678)}; invoke(t4978, NM(275), SITE(2937), t4979, uint32_t(5)); }); });
(void)({ const Value t4982 = ({ const Value t4980[] = {({ const Value t4981[] = {get(P15_10738, NM(392), SITE(2938)), TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4981, uint32_t(3)); })}; call(tone3_10739, undefined, t4980, uint32_t(1)); }); set(ctx_10721, NM(27), t4982, SITE(2939)); t4982; });
(void)({ const double t4983 = ((num(base11_10749) * fin2_10736) * 0.8); set(ctx_10721, NM(30), Value(t4983), SITE(2940)); t4983; });
(void)({ const Value t4984 = ctx_10721; invoke(t4984, NM(204), SITE(2941), nullptr, uint32_t(0)); });
(void)({ const Value t4985 = ctx_10721; invoke(t4985, NM(119), SITE(2942), nullptr, uint32_t(0)); });
(void)({ const Value t4986 = ctx_10721; ({ const Value t4987[] = {Value((0.608 * std::cos(num(e_10966)))), Value((0.608 * std::sin(num(e_10966)))), Value(0.046), Value(0.0), Value(G.TAU6_678)}; invoke(t4986, NM(275), SITE(2943), t4987, uint32_t(5)); }); });
(void)({ const Value t4990 = ({ const Value t4988[] = {({ const Value t4989[] = {get(P15_10738, NM(392), SITE(2944)), TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4989, uint32_t(3)); })}; call(tone3_10739, undefined, t4988, uint32_t(1)); }); set(ctx_10721, NM(27), t4990, SITE(2945)); t4990; });
(void)({ const Value t4991 = ctx_10721; invoke(t4991, NM(204), SITE(2946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4993 = ({ const Value t4992[] = {TX(315)}; call(tone3_10739, undefined, t4992, uint32_t(1)); }); set(ctx_10721, NM(27), t4993, SITE(2947)); t4993; });
for (Walk t4994(listed({Value((-0.63)), Value(0.63)})); t4994.next();) { Value e_10967 = t4994.now();
{
(void)({ const Value t4995 = ctx_10721; invoke(t4995, NM(119), SITE(2948), nullptr, uint32_t(0)); });
(void)({ const Value t4996 = ctx_10721; ({ const Value t4997[] = {Value((0.68 * std::cos(num(e_10967)))), Value((0.68 * std::sin(num(e_10967)))), Value(0.024), Value(0.0), Value(G.TAU6_678)}; invoke(t4996, NM(275), SITE(2949), t4997, uint32_t(5)); }); });
(void)({ const Value t4998 = ctx_10721; invoke(t4998, NM(204), SITE(2950), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4999 = base11_10749; set(ctx_10721, NM(30), t4999, SITE(2951)); t4999; });
(void)({ const Value t5000 = ctx_10721; invoke(t5000, NM(40), SITE(2952), nullptr, uint32_t(0)); });
(void)({ const Value t5001 = TX(225); set(ctx_10721, NM(325), t5001, SITE(2953)); t5001; });
}
} else {
if (truthy(({ const Value t5002 = element(sp_10952, 3.0); truthy(t5002) ? t5002 : element(sp_10952, 4.0); }))) {
{
(void)({ const Value t5004 = ({ const Value t5003[] = {TX(410)}; call(tone3_10739, undefined, t5003, uint32_t(1)); }); set(ctx_10721, NM(27), t5004, SITE(2954)); t5004; });
(void)({ const Value t5005 = ctx_10721; invoke(t5005, NM(119), SITE(2955), nullptr, uint32_t(0)); });
(void)({ const Value t5006 = ctx_10721; ({ const Value t5007[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU6_678)}; invoke(t5006, NM(275), SITE(2956), t5007, uint32_t(5)); }); });
(void)({ const Value t5008 = ctx_10721; invoke(t5008, NM(204), SITE(2957), nullptr, uint32_t(0)); });
if (truthy(({ const Value t5009 = get(o_10726, NM(233), SITE(2958)); !truthy(t5009) ? t5009 : get(ctx_10721, NM(436), SITE(2959)); }))) {
{
(void)({ const Value t5010 = f330((back6_10954 + 0.7), 0.8, ctx_10721); set(ctx_10721, NM(27), t5010, SITE(2960)); t5010; });
(void)({ const Value t5011 = ctx_10721; invoke(t5011, NM(204), SITE(2961), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5013 = ({ const Value t5012[] = {TX(411)}; call(tone3_10739, undefined, t5012, uint32_t(1)); }); set(ctx_10721, NM(27), t5013, SITE(2962)); t5013; });
(void)({ const Value t5014 = ctx_10721; invoke(t5014, NM(119), SITE(2963), nullptr, uint32_t(0)); });
(void)({ const Value t5015 = ctx_10721; ({ const Value t5016[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU6_678)}; invoke(t5015, NM(275), SITE(2964), t5016, uint32_t(5)); }); });
(void)({ const Value t5017 = ctx_10721; invoke(t5017, NM(204), SITE(2965), nullptr, uint32_t(0)); });
(void)({ const Value t5018 = ctx_10721; invoke(t5018, NM(35), SITE(2966), nullptr, uint32_t(0)); });
(void)({ const Value t5019 = ctx_10721; ({ const Value t5020[] = {Value(back6_10954)}; invoke(t5019, NM(279), SITE(2967), t5020, uint32_t(1)); }); });
(void)({ const Value t5022 = ({ const Value t5021[] = {get(P15_10738, NM(392), SITE(2968))}; call(tone3_10739, undefined, t5021, uint32_t(1)); }); set(ctx_10721, NM(289), t5022, SITE(2969)); t5022; });
(void)({ const Value t5023 = TX(241); set(ctx_10721, NM(325), t5023, SITE(2970)); t5023; });
(void)({ const double t5024 = 0.24; set(ctx_10721, NM(290), Value(t5024), SITE(2971)); t5024; });
(void)({ const Value t5025 = ctx_10721; invoke(t5025, NM(119), SITE(2972), nullptr, uint32_t(0)); });
(void)({ const Value t5026 = ctx_10721; ({ const Value t5027[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t5026, NM(275), SITE(2973), t5027, uint32_t(5)); }); });
(void)({ const Value t5028 = ctx_10721; invoke(t5028, NM(291), SITE(2974), nullptr, uint32_t(0)); });
(void)({ const Value t5029 = ctx_10721; invoke(t5029, NM(40), SITE(2975), nullptr, uint32_t(0)); });
(void)({ const Value t5030 = TX(225); set(ctx_10721, NM(325), t5030, SITE(2976)); t5030; });
}
}
}
}
Value g_10955 = ({ const Value t5031 = ctx_10721; ({ const Value t5032[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t5031, NM(44), SITE(2977), t5032, uint32_t(6)); }); });
(void)({ const Value t5033 = g_10955; ({ const Value t5034[] = {Value(0.0), ({ const Value t5035[] = {({ const Value t5036[] = {m3_10953, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5036, uint32_t(3)); })}; call(tone3_10739, undefined, t5035, uint32_t(1)); })}; invoke(t5033, NM(45), SITE(2978), t5034, uint32_t(2)); }); });
(void)({ const Value t5037 = g_10955; ({ const Value t5038[] = {Value(0.35), ({ const Value t5039[] = {m3_10953}; call(tone3_10739, undefined, t5039, uint32_t(1)); })}; invoke(t5037, NM(45), SITE(2979), t5038, uint32_t(2)); }); });
(void)({ const Value t5040 = g_10955; ({ const Value t5041[] = {Value(0.82), ({ const Value t5042[] = {({ const Value t5043[] = {m3_10953, TX(365), Value(0.18)}; call(G.mix4_712, undefined, t5043, uint32_t(3)); })}; call(tone3_10739, undefined, t5042, uint32_t(1)); })}; invoke(t5040, NM(45), SITE(2980), t5041, uint32_t(2)); }); });
(void)({ const Value t5044 = g_10955; ({ const Value t5045[] = {Value(0.93), ({ const Value t5046[] = {({ const Value t5047[] = {m3_10953, TX(309), Value(0.28)}; call(G.mix4_712, undefined, t5047, uint32_t(3)); })}; call(tone3_10739, undefined, t5046, uint32_t(1)); })}; invoke(t5044, NM(45), SITE(2981), t5045, uint32_t(2)); }); });
(void)({ const Value t5048 = g_10955; ({ const Value t5049[] = {Value(1.0), ({ const Value t5050[] = {({ const Value t5051[] = {m3_10953, TX(365), Value(0.4)}; call(G.mix4_712, undefined, t5051, uint32_t(3)); })}; call(tone3_10739, undefined, t5050, uint32_t(1)); })}; invoke(t5048, NM(45), SITE(2982), t5049, uint32_t(2)); }); });
if (truthy(element(sp_10952, 4.0))) {
{
(void)({ const Value t5052 = g_10955; set(ctx_10721, NM(289), t5052, SITE(2983)); t5052; });
(void)({ const Value t5053 = TX(241); set(ctx_10721, NM(325), t5053, SITE(2984)); t5053; });
(void)({ const Value t5054 = element(sp_10952, 4.0); set(ctx_10721, NM(290), t5054, SITE(2985)); t5054; });
(void)({ const Value t5055 = ctx_10721; ({ const Value t5056[] = {element(sp_10952, 0.0)}; invoke(t5055, NM(291), SITE(2986), t5056, uint32_t(1)); }); });
(void)({ const double t5057 = 0.11; set(ctx_10721, NM(290), Value(t5057), SITE(2987)); t5057; });
(void)({ const Value t5058 = ctx_10721; invoke(t5058, NM(119), SITE(2988), nullptr, uint32_t(0)); });
(void)({ const Value t5059 = ctx_10721; ({ const Value t5060[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU6_678)}; invoke(t5059, NM(275), SITE(2989), t5060, uint32_t(5)); }); });
(void)({ const Value t5061 = ctx_10721; invoke(t5061, NM(291), SITE(2990), nullptr, uint32_t(0)); });
(void)({ const Value t5062 = TX(225); set(ctx_10721, NM(325), t5062, SITE(2991)); t5062; });
(void)({ const Value t5065 = ({ const Value t5063[] = {({ const Value t5064[] = {m3_10953, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t5064, uint32_t(3)); })}; call(tone3_10739, undefined, t5063, uint32_t(1)); }); set(ctx_10721, NM(27), t5065, SITE(2992)); t5065; });
(void)({ const Value t5066 = ctx_10721; invoke(t5066, NM(119), SITE(2993), nullptr, uint32_t(0)); });
(void)({ const Value t5067 = ctx_10721; ({ const Value t5068[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU6_678)}; invoke(t5067, NM(275), SITE(2994), t5068, uint32_t(5)); }); });
(void)({ const Value t5069 = ctx_10721; invoke(t5069, NM(204), SITE(2995), nullptr, uint32_t(0)); });
(void)({ const Value t5072 = ({ const Value t5070[] = {({ const Value t5071[] = {m3_10953, TX(365), Value(0.7)}; call(G.mix4_712, undefined, t5071, uint32_t(3)); })}; call(tone3_10739, undefined, t5070, uint32_t(1)); }); set(ctx_10721, NM(27), t5072, SITE(2996)); t5072; });
(void)({ const Value t5073 = ctx_10721; invoke(t5073, NM(119), SITE(2997), nullptr, uint32_t(0)); });
(void)({ const Value t5074 = ctx_10721; ({ const Value t5075[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU6_678)}; invoke(t5074, NM(275), SITE(2998), t5075, uint32_t(5)); }); });
(void)({ const Value t5076 = ctx_10721; invoke(t5076, NM(204), SITE(2999), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t5077 = g_10955; set(ctx_10721, NM(27), t5077, SITE(3000)); t5077; });
if (truthy(element(sp_10952, 3.0))) {
{
(void)({ const Value t5078 = ctx_10721; ({ const Value t5079[] = {element(sp_10952, 3.0), TX(194)}; invoke(t5078, NM(204), SITE(3001), t5079, uint32_t(2)); }); });
if (truthy(({ const Value t5080 = get(o_10726, NM(233), SITE(3002)); !truthy(t5080) ? t5080 : get(ctx_10721, NM(436), SITE(3003)); }))) {
{
(void)({ const Value t5081 = ctx_10721; invoke(t5081, NM(35), SITE(3004), nullptr, uint32_t(0)); });
(void)({ const Value t5082 = ctx_10721; invoke(t5082, NM(119), SITE(3005), nullptr, uint32_t(0)); });
(void)({ const Value t5083 = ctx_10721; ({ const Value t5084[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5083, NM(275), SITE(3006), t5084, uint32_t(5)); }); });
double hub2_10968 = (truthy(get(sp_10952, NM(343), SITE(3007))) ? 0.1 : 0.3);
(void)({ const Value t5085 = ctx_10721; ({ const Value t5086[] = {Value(hub2_10968), Value(0.0)}; invoke(t5085, NM(326), SITE(3008), t5086, uint32_t(2)); }); });
(void)({ const Value t5087 = ctx_10721; ({ const Value t5088[] = {Value(0.0), Value(0.0), Value(hub2_10968), Value(0.0), Value(G.TAU6_678)}; invoke(t5087, NM(275), SITE(3009), t5088, uint32_t(5)); }); });
(void)({ const Value t5089 = ctx_10721; ({ const Value t5090[] = {TX(194)}; invoke(t5089, NM(121), SITE(3010), t5090, uint32_t(1)); }); });
(void)({ const Value t5093 = f330(back6_10954, ({ Value t5092 = ({ const Value t5091[] = {m3_10953}; call(G.lumOf_722, undefined, t5091, uint32_t(1)); }); (num(t5092) * (truthy(get(sp_10952, NM(343), SITE(3011))) ? 0.6 : 1.0)); }), ctx_10721); set(ctx_10721, NM(27), t5093, SITE(3012)); t5093; });
(void)({ const Value t5094 = ctx_10721; ({ const Value t5095[] = {element(sp_10952, 3.0), TX(194)}; invoke(t5094, NM(204), SITE(3013), t5095, uint32_t(2)); }); });
(void)({ const Value t5096 = ctx_10721; invoke(t5096, NM(40), SITE(3014), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_10952, NM(343), SITE(3015)))) {
{
Value S44_10969 = get(sp_10952, NM(343), SITE(3016)); Value up6_10971 = listed({Value(std::sin(back6_10954)), Value(std::cos(back6_10954))});
if (equal(lv_10734, Value(2.0))) {
{
(void)({ const Value t5097 = ctx_10721; invoke(t5097, NM(35), SITE(3017), nullptr, uint32_t(0)); });
(void)({ const Value t5098 = ctx_10721; ({ const Value t5099[] = {element(sp_10952, 3.0), TX(194)}; invoke(t5098, NM(121), SITE(3018), t5099, uint32_t(2)); }); });
(void)({ const Value t5102 = ({ const Value t5100[] = {({ const Value t5101[] = {m3_10953, TX(365), Value(0.62)}; call(G.mix4_712, undefined, t5101, uint32_t(3)); })}; call(tone3_10739, undefined, t5100, uint32_t(1)); }); set(ctx_10721, NM(289), t5102, SITE(3019)); t5102; });
for (Walk t5103(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t5103.next();) { const Value t5104 = listOf(t5103.now()); Value w_10984 = element(t5104, 0.0); Value v_10985 = element(t5104, 1.0);
{
(void)({ const Value t5105 = w_10984; set(ctx_10721, NM(290), t5105, SITE(3020)); t5105; });
(void)({ const double t5106 = ((num(base11_10749) * fin2_10736) * num(v_10985)); set(ctx_10721, NM(30), Value(t5106), SITE(3021)); t5106; });
(void)({ const Value t5107 = ctx_10721; ({ const Value t5108[] = {element(sp_10952, 0.0)}; invoke(t5107, NM(291), SITE(3022), t5108, uint32_t(1)); }); });
}
}
(void)({ const double t5109 = (num(base11_10749) * fin2_10736); set(ctx_10721, NM(30), Value(t5109), SITE(3023)); t5109; });
for (Walk t5110(listed({listed({Value(0.91), Value(0.04), TX(412), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(413), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(309), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(413), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(309), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(412), Value(0.6)})})); t5110.next();) { const Value t5111 = listOf(t5110.now()); Value R7_10986 = element(t5111, 0.0); Value w_10987 = element(t5111, 1.0); Value h4_10988 = element(t5111, 2.0); Value v_10989 = element(t5111, 3.0);
{
(void)({ const Value t5112 = ctx_10721; invoke(t5112, NM(119), SITE(3024), nullptr, uint32_t(0)); });
{ double k2_10990 = 0.0;
for (; (k2_10990 < 5.0); (k2_10990 = (k2_10990 + 1.0))) {
{
double t_10991 = ({ double t5115 = ((G.TAU6_678 / 4.0) - (back6_10954 * 0.0)); (t5115 + (({ double t5114 = k2_10990; (t5114 * G.TAU6_678); }) / 5.0)); }); double e_10992 = 0.0;
(void)({ const Value t5116 = ctx_10721; ({ const Value t5117[] = {Value((num(R7_10986) * std::cos((t_10991 + e_10992)))), Value((num(R7_10986) * std::sin((t_10991 + e_10992))))}; invoke(t5116, NM(326), SITE(3025), t5117, uint32_t(2)); }); });
(void)({ const Value t5118 = ctx_10721; ({ const Value t5119[] = {Value(0.0), Value(0.0), R7_10986, Value((t_10991 + e_10992)), Value(((t_10991 + (G.TAU6_678 / 5.0)) - e_10992))}; invoke(t5118, NM(275), SITE(3026), t5119, uint32_t(5)); }); });
}
} }
(void)({ const Value t5121 = ({ const Value t5120[] = {h4_10988}; call(tone3_10739, undefined, t5120, uint32_t(1)); }); set(ctx_10721, NM(289), t5121, SITE(3027)); t5121; });
(void)({ const Value t5122 = w_10987; set(ctx_10721, NM(290), t5122, SITE(3028)); t5122; });
(void)({ const Value t5123 = TX(241); set(ctx_10721, NM(325), t5123, SITE(3029)); t5123; });
(void)({ const double t5124 = ((num(base11_10749) * fin2_10736) * num(v_10989)); set(ctx_10721, NM(30), Value(t5124), SITE(3030)); t5124; });
(void)({ const Value t5125 = ctx_10721; invoke(t5125, NM(291), SITE(3031), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5126 = TX(225); set(ctx_10721, NM(325), t5126, SITE(3032)); t5126; });
(void)({ const Value t5127 = ctx_10721; invoke(t5127, NM(40), SITE(3033), nullptr, uint32_t(0)); });
(void)({ const double t5128 = (num(base11_10749) * fin2_10736); set(ctx_10721, NM(30), Value(t5128), SITE(3034)); t5128; });
(void)({ const Value t5129 = g_10955; set(ctx_10721, NM(27), t5129, SITE(3035)); t5129; });
(void)({ const Value t5130 = ctx_10721; ({ const Value t5131[] = {get(S44_10969, NM(340), SITE(3036))}; invoke(t5130, NM(204), SITE(3037), t5131, uint32_t(1)); }); });
if (truthy(get(ctx_10721, NM(436), SITE(3038)))) {
{
(void)({ const Value t5133 = f330(back6_10954, (num(({ const Value t5132[] = {m3_10953}; call(G.lumOf_722, undefined, t5132, uint32_t(1)); })) * 0.6), ctx_10721); set(ctx_10721, NM(27), t5133, SITE(3039)); t5133; });
(void)({ const Value t5134 = ctx_10721; ({ const Value t5135[] = {get(S44_10969, NM(340), SITE(3040))}; invoke(t5134, NM(204), SITE(3041), t5135, uint32_t(1)); }); });
}
}
(void)({ const double t5136 = 0.012; set(ctx_10721, NM(290), Value(t5136), SITE(3042)); t5136; });
(void)({ const Value t5139 = ({ const Value t5137[] = {({ const Value t5138[] = {m3_10953, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t5138, uint32_t(3)); })}; call(tone3_10739, undefined, t5137, uint32_t(1)); }); set(ctx_10721, NM(289), t5139, SITE(3043)); t5139; });
(void)({ const double t5140 = ((num(base11_10749) * fin2_10736) * 0.6); set(ctx_10721, NM(30), Value(t5140), SITE(3044)); t5140; });
(void)({ const Value t5141 = ctx_10721; ({ const Value t5142[] = {get(S44_10969, NM(342), SITE(3045))}; invoke(t5141, NM(291), SITE(3046), t5142, uint32_t(1)); }); });
for (Walk t5143(listed({listed({Value(0.042), TX(309), Value(0.2)}), listed({Value(0.013), TX(309), Value(0.55)})})); t5143.next();) { const Value t5144 = listOf(t5143.now()); Value w_10993 = element(t5144, 0.0); Value h4_10994 = element(t5144, 1.0); Value v_10995 = element(t5144, 2.0);
{
(void)({ const Value t5145 = w_10993; set(ctx_10721, NM(290), t5145, SITE(3047)); t5145; });
(void)({ const Value t5147 = ({ const Value t5146[] = {h4_10994}; call(tone3_10739, undefined, t5146, uint32_t(1)); }); set(ctx_10721, NM(289), t5147, SITE(3048)); t5147; });
(void)({ const double t5148 = ((num(base11_10749) * fin2_10736) * num(v_10995)); set(ctx_10721, NM(30), Value(t5148), SITE(3049)); t5148; });
(void)({ const Value t5149 = ctx_10721; ({ const Value t5150[] = {get(S44_10969, NM(341), SITE(3050))}; invoke(t5149, NM(291), SITE(3051), t5150, uint32_t(1)); }); });
}
}
(void)({ const Value t5152 = ({ const Value t5151[] = {TX(413)}; call(tone3_10739, undefined, t5151, uint32_t(1)); }); set(ctx_10721, NM(289), t5152, SITE(3052)); t5152; });
(void)({ const double t5153 = 0.036; set(ctx_10721, NM(290), Value(t5153), SITE(3053)); t5153; });
(void)({ const double t5154 = ((num(base11_10749) * fin2_10736) * 0.3); set(ctx_10721, NM(30), Value(t5154), SITE(3054)); t5154; });
(void)({ const Value t5155 = ctx_10721; invoke(t5155, NM(119), SITE(3055), nullptr, uint32_t(0)); });
{ double k2_10996 = 0.0;
for (; (k2_10996 < 5.0); (k2_10996 = (k2_10996 + 1.0))) {
{
double t_10997 = ({ double t5158 = (G.TAU6_678 / 4.0); (t5158 + (({ double t5157 = k2_10996; (t5157 * G.TAU6_678); }) / 5.0)); });
(void)({ const Value t5159 = ctx_10721; ({ const Value t5160[] = {Value((0.36 * std::cos(t_10997))), Value((0.36 * std::sin(t_10997)))}; invoke(t5159, NM(326), SITE(3056), t5160, uint32_t(2)); }); });
(void)({ const Value t5161 = ctx_10721; ({ const Value t5162[] = {Value((0.21 * std::cos(t_10997))), Value((0.21 * std::sin(t_10997)))}; invoke(t5161, NM(276), SITE(3057), t5162, uint32_t(2)); }); });
}
} }
(void)({ const Value t5163 = ctx_10721; invoke(t5163, NM(291), SITE(3058), nullptr, uint32_t(0)); });
}
}
const Value t5164 = listOf(get(S44_10969, NM(439), SITE(3059))); Value N8_10972 = element(t5164, 0.0); Value R6_10973 = element(t5164, 1.0); Value size3_10974 = element(t5164, 2.0); Value from4_10975 = element(t5164, 3.0);
(void)({ const double t5165 = (num(base11_10749) * (equal(lv_10734, Value(2.0)) ? fin2_10736 : 0.6)); set(ctx_10721, NM(30), Value(t5165), SITE(3060)); t5165; });
{ double k2_10998 = 0.0;
for (; less(Value(k2_10998), N8_10972, 0); (k2_10998 = (k2_10998 + 1.0))) {
{
double t_10999 = (({ Value t5167 = add(from4_10975, Value(((k2_10998 * 360.0) / num(N8_10972)))); (num(t5167) * G.TAU6_678); }) / 360.0); double x2_11000 = ((num(R6_10973) / 100.0) * std::cos(t_10999)); double y2_11001 = ((num(R6_10973) / 100.0) * std::sin(t_10999)); double z_11002 = (num(size3_10974) / 100.0);
(void)({ const Value t5168 = ctx_10721; invoke(t5168, NM(119), SITE(3061), nullptr, uint32_t(0)); });
(void)({ const Value t5169 = ctx_10721; ({ const Value t5170[] = {Value(x2_11000), Value(y2_11001), Value((z_11002 * 1.25)), Value(0.0), Value(G.TAU6_678)}; invoke(t5169, NM(275), SITE(3062), t5170, uint32_t(5)); }); });
(void)({ const Value t5172 = ({ const Value t5171[] = {TX(414)}; call(tone3_10739, undefined, t5171, uint32_t(1)); }); set(ctx_10721, NM(27), t5172, SITE(3063)); t5172; });
(void)({ const Value t5173 = ctx_10721; invoke(t5173, NM(204), SITE(3064), nullptr, uint32_t(0)); });
(void)({ const Value t5174 = ctx_10721; invoke(t5174, NM(119), SITE(3065), nullptr, uint32_t(0)); });
(void)({ const Value t5175 = ctx_10721; ({ const Value t5176[] = {Value(x2_11000), Value(y2_11001), Value((z_11002 * 0.86)), Value(0.0), Value(G.TAU6_678)}; invoke(t5175, NM(275), SITE(3066), t5176, uint32_t(5)); }); });
(void)({ const Value t5179 = ({ double t5177 = (x2_11000 + ((num(element(up6_10971, 0.0)) * z_11002) * 0.3)); double t5178 = (y2_11001 + ((num(element(up6_10971, 1.0)) * z_11002) * 0.3)); f336(t5177, t5178, z_11002, listed({listed({Value(0.0), TX(415)}), listed({Value(0.55), TX(416)}), listed({Value(1.0), TX(417)})}), ctx_10721, tone3_10739); }); set(ctx_10721, NM(27), t5179, SITE(3067)); t5179; });
(void)({ const Value t5180 = ctx_10721; invoke(t5180, NM(204), SITE(3068), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t5181 = base11_10749; set(ctx_10721, NM(30), t5181, SITE(3069)); t5181; });
double c2_10976 = (num(element(get(S44_10969, NM(440), SITE(3070)), 0.0)) / 100.0);
(void)({ const Value t5182 = ctx_10721; invoke(t5182, NM(119), SITE(3071), nullptr, uint32_t(0)); });
(void)({ const Value t5183 = ctx_10721; ({ const Value t5184[] = {Value(0.0), Value(0.0), Value((c2_10976 * 1.12)), Value(0.0), Value(G.TAU6_678)}; invoke(t5183, NM(275), SITE(3072), t5184, uint32_t(5)); }); });
(void)({ const Value t5187 = ({ const Value t5185[] = {({ const Value t5186[] = {m3_10953, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t5186, uint32_t(3)); })}; call(tone3_10739, undefined, t5185, uint32_t(1)); }); set(ctx_10721, NM(27), t5187, SITE(3073)); t5187; });
(void)({ const Value t5188 = ctx_10721; invoke(t5188, NM(204), SITE(3074), nullptr, uint32_t(0)); });
(void)({ const Value t5189 = ctx_10721; invoke(t5189, NM(119), SITE(3075), nullptr, uint32_t(0)); });
(void)({ const Value t5190 = ctx_10721; ({ const Value t5191[] = {Value(0.0), Value(0.0), Value(c2_10976), Value(0.0), Value(G.TAU6_678)}; invoke(t5190, NM(275), SITE(3076), t5191, uint32_t(5)); }); });
(void)({ const Value t5196 = ({ double t5194 = ((num(element(up6_10971, 0.0)) * c2_10976) * 0.4); double t5195 = ((num(element(up6_10971, 1.0)) * c2_10976) * 0.4); f336(t5194, t5195, (c2_10976 * 1.5), listed({listed({Value(0.0), ({ const Value t5192[] = {element(get(S44_10969, NM(440), SITE(3077)), 1.0), TX(309), Value(0.25)}; call(G.mix4_712, undefined, t5192, uint32_t(3)); })}), listed({Value(0.6), element(get(S44_10969, NM(440), SITE(3078)), 1.0)}), listed({Value(1.0), ({ const Value t5193[] = {element(get(S44_10969, NM(440), SITE(3079)), 1.0), TX(365), Value(0.3)}; call(G.mix4_712, undefined, t5193, uint32_t(3)); })})}), ctx_10721, tone3_10739); }); set(ctx_10721, NM(27), t5196, SITE(3080)); t5196; });
(void)({ const Value t5197 = ctx_10721; invoke(t5197, NM(204), SITE(3081), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t5198 = ctx_10721; invoke(t5198, NM(119), SITE(3082), nullptr, uint32_t(0)); });
(void)({ const Value t5199 = ctx_10721; ({ const Value t5200[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t5199, NM(275), SITE(3083), t5200, uint32_t(5)); }); });
(void)({ const Value t5201 = ctx_10721; invoke(t5201, NM(204), SITE(3084), nullptr, uint32_t(0)); });
if (less(element(sp_10952, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t5202 = G.VOID_683; set(ctx_10721, NM(27), t5202, SITE(3085)); t5202; });
(void)({ const Value t5203 = ctx_10721; ({ const Value t5204[] = {element(sp_10952, 0.0)}; invoke(t5203, NM(204), SITE(3086), t5204, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// lorry 24916
Value f346(bool deep4_11042, double l_11043, double turn8_11044, Value blur3_11045, Value ctx_10721, Value tone3_10739, Value base11_10749) { 

(void)({ const Value t5383 = base11_10749; set(ctx_10721, NM(30), t5383, SITE(3215)); t5383; });
(void)({ const Value t5384 = TX(430); set(ctx_10721, NM(289), t5384, SITE(3216)); t5384; });
(void)({ const double t5385 = (0.8 * l_11043); set(ctx_10721, NM(290), Value(t5385), SITE(3217)); t5385; });
Value C7_11048 = listed({TX(431), TX(432), TX(433), TX(434), TX(435)});
(void)f347(1.0, C7_11048, ctx_10721, turn8_11044, tone3_10739);
if (deep4_11042) {
{
(void)f347(0.88, listed({TX(362), TX(395), TX(421), TX(435)}), ctx_10721, turn8_11044, tone3_10739);
(void)f349(10.0, 0.68, 0.1, TX(404), MISSING, ctx_10721, tone3_10739, base11_10749, blur3_11045);
(void)f347(0.63, listed({TX(418), TX(419), TX(435)}), ctx_10721, turn8_11044, tone3_10739);
(void)f349(8.0, 0.5, 0.06, TX(436), MISSING, ctx_10721, tone3_10739, base11_10749, blur3_11045);
(void)f347(0.33, listed({TX(437), TX(435), TX(421)}), ctx_10721, turn8_11044, tone3_10739);
(void)f347(0.2, C7_11048, ctx_10721, turn8_11044, tone3_10739);
}
} else {
{
(void)f347(0.9, listed({TX(435), TX(438), TX(423), TX(439), TX(432)}), ctx_10721, turn8_11044, tone3_10739);
(void)f349(10.0, 0.7, 0.095, TX(362), MISSING, ctx_10721, tone3_10739, base11_10749, blur3_11045);
(void)f347(0.54, listed({TX(432), TX(435), TX(440)}), ctx_10721, turn8_11044, tone3_10739);
(void)f349(10.0, 0.42, 0.055, TX(441), 0.5, ctx_10721, tone3_10739, base11_10749, blur3_11045);
(void)f347(0.29, C7_11048, ctx_10721, turn8_11044, tone3_10739);
}
}
return undefined;
}
// arm3 38031
Value f408(double d_11462, double s2_11426, Value o_11420, double fat_11435, double sh4_11429, double sway2_11434, Value L5_11430) { 
double swing3_11463 = ((d_11462 > 0.0) ? (-s2_11426) : s2_11426); Value held6_11464 = ({ const bool t6171 = (d_11462 > 0.0); !t6171 ? Value(t6171) : get(o_11420, NM(511), SITE(3833)); }); Value e_11465 = listed({Value(((d_11462 * 0.265) * fat_11435)), Value((sh4_11429 - 0.27))}); Value q2_11466 = (truthy(held6_11464) ? listed({Value((d_11462 * 0.16)), Value((sh4_11429 - 0.06))}) : listed({Value(((d_11462 * (0.25 - (0.03 * std::fabs(swing3_11463)))) * fat_11435)), Value(((sh4_11429 - 0.5) + (0.07 * Jmax(0.0, swing3_11463))))}));
(void)({ Value t6172 = listed({listed({Value((((d_11462 * 0.185) * fat_11435) + sway2_11434)), Value((sh4_11429 - 0.04))}), e_11465, q2_11466}); f404(t6172, 0.085, (truthy(get(o_11420, NM(466), SITE(3836))) ? get(o_11420, NM(284), SITE(3834)) : get(o_11420, NM(460), SITE(3835))), L5_11430); });
if (truthy(get(o_11420, NM(466), SITE(3837)))) {
(void)({ Value t6173 = listed({listed({Value((((d_11462 * 0.185) * fat_11435) + sway2_11434)), Value((sh4_11429 - 0.04))}), listed({Value(((d_11462 * 0.235) * fat_11435)), Value((sh4_11429 - 0.18))})}); f404(t6173, 0.1, get(o_11420, NM(460), SITE(3838)), L5_11430); });
}
(void)({ Value t6174 = element(q2_11466, 0.0); Value t6175 = element(q2_11466, 1.0); f405(t6174, t6175, 0.042, 0.042, get(o_11420, NM(284), SITE(3839)), L5_11430); });
if (truthy(({ const bool t6176 = (d_11462 < 0.0); !t6176 ? Value(t6176) : get(o_11420, NM(508), SITE(3840)); }))) {
{
(void)f404(listed({q2_11466, listed({element(q2_11466, 0.0), Value((num(element(q2_11466, 1.0)) - 0.1))})}), 0.02, TX(521), L5_11430);
(void)({ Value t6178 = listed({listed({Value((num(element(q2_11466, 0.0)) - 0.11)), Value((num(element(q2_11466, 1.0)) - 0.1))}), listed({add(element(q2_11466, 0.0), Value(0.11)), Value((num(element(q2_11466, 1.0)) - 0.1))}), listed({add(element(q2_11466, 0.0), Value(0.12)), Value((num(element(q2_11466, 1.0)) - 0.34))}), listed({Value((num(element(q2_11466, 0.0)) - 0.12)), Value((num(element(q2_11466, 1.0)) - 0.34))})}); f406(t6178, ({ const Value t6177 = get(o_11420, NM(509), SITE(3841)); truthy(t6177) ? t6177 : TX(522); }), L5_11430); });
}
}
return q2_11466;
}
// r 39987
Value w515(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_12181 = c.fn->held_()[0]; Box* g_12184 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_12199 = c[0]; 
return ({ const Value t7314[] = {sd_12181, add(Value(1651.0), q2_12199), g_12184->v}; call(G.hash_268, undefined, t7314, uint32_t(3)); });
}
// tower 41424
Value f564(Value K2_12654, Value P15_12655, double x_12656, double w_12657, double H7_12658, Value s2_12659) { Globals& G = *now_; 
Value glass3_12660 = ({ const Value t8132[] = {K2_12654}; call(G.windowsLit_1246, undefined, t8132, uint32_t(1)); }); Value S210_12661 = ({ const Value t8133[] = {Value((({ Value t8134 = element(s2_12659, 0.0); (num(t8134) / num(element(G.STONE_1239, 0.0))); }) * 0.86))}; call(G.stone_1248, undefined, t8133, uint32_t(1)); }); Value lv_12662 = listed({listed({Value(0.0), Value(26.0), Value(w_12657)}), listed({Value(26.0), Value(48.0), Value((w_12657 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_12657 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_12657 * 0.7))})}); double mid6_12663 = (x_12656 + (w_12657 / 2.0));
for (Walk t8135(lv_12662); t8135.next();) { const Value t8136 = listOf(t8135.now()); Value b2_12667 = element(t8136, 0.0); Value t_12668 = element(t8136, 1.0); Value ww_12669 = element(t8136, 2.0);
{
(void)({ const Value t8137 = P15_12655; ({ const Value t8138[] = {listed({listed({Value((mid6_12663 - (num(ww_12669) / 2.0))), b2_12667}), listed({Value((mid6_12663 - (num(ww_12669) / 2.0))), t_12668}), listed({Value((mid6_12663 + (num(ww_12669) / 2.0))), t_12668}), listed({Value((mid6_12663 + (num(ww_12669) / 2.0))), b2_12667})}), s2_12659}; invoke(t8137, NM(562), SITE(5086), t8138, uint32_t(2)); }); });
Value l_12670 = Value(array()); double n3_12671 = (less(b2_12667, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_12673 = 0.0;
for (; (e_12673 < n3_12671); (e_12673 = (e_12673 + 1.0))) {
{
double u_12674 = ({ double t8140 = (mid6_12663 - (num(ww_12669) / 2.0)); (t8140 + (num(ww_12669) * (0.13 + (e_12673 * 0.42)))); }); double v_12675 = (num(ww_12669) * ((n3_12671 > 1.0) ? 0.32 : 0.5)); double a0_12676 = ((n3_12671 > 1.0) ? u_12674 : (mid6_12663 - (v_12675 / 2.0)));
if (less(get(P15_12655, NM(302), SITE(5087)), Value(0.9), 1)) {
{
(void)({ const Value t8141 = l_12670; ({ const Value t8142[] = {listed({Value(a0_12676), add(b2_12667, Value(3.0)), Value((v_12675 * 0.44)), Value(((num(t_12668) - num(b2_12667)) - 6.0))}), listed({Value((a0_12676 + (v_12675 * 0.54))), add(b2_12667, Value(3.0)), Value((v_12675 * 0.44)), Value(((num(t_12668) - num(b2_12667)) - 6.0))})}; invoke(t8141, NM(2), SITE(5088), t8142, uint32_t(2)); }); });
}
} else {
(void)({ const Value t8143 = l_12670; ({ const Value t8144[] = {listed({Value(a0_12676), add(b2_12667, Value(3.0)), Value(v_12675), Value(((num(t_12668) - num(b2_12667)) - 6.0))})}; invoke(t8143, NM(2), SITE(5089), t8144, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t8145[] = {P15_12655, l_12670, glass3_12660}; call(G.arches_1244, undefined, t8145, uint32_t(3)); });
(void)({ const Value t8146 = P15_12655; ({ const Value t8147[] = {listed({listed({Value((mid6_12663 + (num(ww_12669) * 0.3))), b2_12667}), listed({Value((mid6_12663 + (num(ww_12669) * 0.3))), t_12668}), listed({Value((mid6_12663 + (num(ww_12669) / 2.0))), t_12668}), listed({Value((mid6_12663 + (num(ww_12669) / 2.0))), b2_12667})}), Value(0.18)}; invoke(t8146, NM(215), SITE(5090), t8147, uint32_t(2)); }); });
if (less(get(P15_12655, NM(302), SITE(5091)), Value(0.8), 1)) {
(void)({ const Value t8148 = P15_12655; ({ const Value t8149[] = {listed({listed({listed({Value((mid6_12663 - (num(ww_12669) / 2.0))), t_12668}), listed({Value((mid6_12663 + (num(ww_12669) / 2.0))), t_12668})}), listed({listed({Value((mid6_12663 - (num(ww_12669) * 0.02))), b2_12667}), listed({Value((mid6_12663 - (num(ww_12669) * 0.02))), t_12668})})}), S210_12661, Value(Jmax(1.0, (0.7 * num(get(P15_12655, NM(302), SITE(5092))))))}; invoke(t8148, NM(210), SITE(5093), t8149, uint32_t(3)); }); });
}
Value pin_12672 = Value(array());
for (Walk t8150(listed({Value((-1.0)), Value(1.0)})); t8150.next();) { Value d_12677 = t8150.now();
{
(void)({ const Value t8151 = pin_12672; ({ const Value t8152[] = {listed({Value((mid6_12663 + ((num(d_12677) * num(ww_12669)) * 0.5))), Value((num(t_12668) - 9.0)), Value((num(ww_12669) * 0.11)), Value(17.0)}), listed({Value((mid6_12663 + ((num(d_12677) * num(ww_12669)) * 0.36))), Value((num(t_12668) - 4.0)), Value((num(ww_12669) * 0.07)), Value(11.0)})}; invoke(t8151, NM(2), SITE(5094), t8152, uint32_t(2)); }); });
(void)({ const Value t8153 = P15_12655; ({ const Value t8154[] = {Value(({ double t8155 = (mid6_12663 + ((num(d_12677) * num(ww_12669)) * 0.5)); (t8155 - (num(ww_12669) * 0.05)); })), b2_12667, Value((num(ww_12669) * 0.1)), Value(((num(t_12668) - num(b2_12667)) - 6.0)), s2_12659, Value(less(get(P15_12655, NM(302), SITE(5095)), Value(1.2), 1))}; invoke(t8153, NM(476), SITE(5096), t8154, uint32_t(6)); }); });
}
}
(void)({ const Value t8156[] = {P15_12655, pin_12672, S210_12661}; call(G.spikes_1245, undefined, t8156, uint32_t(3)); });
}
}
double o_12664 = (w_12657 * 0.46); double b_12665 = 98.0;
(void)({ const Value t8157 = P15_12655; ({ const Value t8158[] = {listed({listed({Value((mid6_12663 - (o_12664 / 2.0))), Value((b_12665 - 4.0))}), listed({Value((mid6_12663 - (o_12664 / 2.0))), Value((b_12665 + 5.0))}), listed({Value((mid6_12663 + (o_12664 / 2.0))), Value((b_12665 + 5.0))}), listed({Value((mid6_12663 + (o_12664 / 2.0))), Value((b_12665 - 4.0))})}), s2_12659}; invoke(t8157, NM(562), SITE(5097), t8158, uint32_t(2)); }); });
(void)({ const Value t8159[] = {P15_12655, ({ const Value t8160 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t8161[] = {Value(function(w565, "", 1, {Value(mid6_12663), Value(o_12664), Value(b_12665)}, 2))}; invoke(t8160, NM(16), SITE(5098), t8161, uint32_t(1)); }); }), S210_12661}; call(G.spikes_1245, undefined, t8159, uint32_t(3)); });
Value top3_12666 = Value(array());
{ double e_12679 = 0.0;
for (; (e_12679 <= 16.0); (e_12679 = (e_12679 + 1.0))) {
{
double u_12680 = (e_12679 / 16.0);
(void)({ const Value t8163 = top3_12666; ({ const Value t8164[] = {listed({Value((mid6_12663 - ((o_12664 * 0.5) * (1.0 - u_12680)))), Value(((b_12665 + 5.0) + (((H7_12658 - b_12665) - 5.0) * u_12680)))})}; invoke(t8163, NM(2), SITE(5099), t8164, uint32_t(1)); }); });
}
} }
(void)({ const Value t8165 = P15_12655; ({ const Value t8166[] = {listed({listed({Value((mid6_12663 - (o_12664 / 2.0))), Value((b_12665 + 5.0))}), listed({Value(mid6_12663), Value(H7_12658)}), listed({Value((mid6_12663 + (o_12664 / 2.0))), Value((b_12665 + 5.0))})}), s2_12659}; invoke(t8165, NM(562), SITE(5100), t8166, uint32_t(2)); }); });
if (less(get(P15_12655, NM(302), SITE(5101)), Value(0.8), 1)) {
{
Value holes2_12681 = Value(array());
{ double e_12682 = 0.0;
for (; (e_12682 < 7.0); (e_12682 = (e_12682 + 1.0))) {
{
double u_12683 = (0.05 + (e_12682 * 0.115)); double y_12684 = ((b_12665 + 5.0) + (((H7_12658 - b_12665) - 5.0) * u_12683)); double r4_12685 = ((o_12664 * 0.5) * (1.0 - u_12683));
(void)({ const Value t8168 = holes2_12681; ({ const Value t8169[] = {listed({Value((mid6_12663 - (r4_12685 * 0.62))), Value(y_12684), Value((r4_12685 * 0.5)), Value((4.6 * (1.0 - (u_12683 * 0.6))))}), listed({Value((mid6_12663 + (r4_12685 * 0.12))), Value(y_12684), Value((r4_12685 * 0.5)), Value((4.6 * (1.0 - (u_12683 * 0.6))))})}; invoke(t8168, NM(2), SITE(5102), t8169, uint32_t(2)); }); });
}
} }
(void)({ const Value t8170[] = {P15_12655, holes2_12681, ({ const Value t8171 = K2_12654; ({ const Value t8172[] = {({ const Value t8173 = K2_12654; ({ const Value t8174[] = {get(get(K2_12654, NM(207), SITE(5103)), NM(579), SITE(5104)), get(get(K2_12654, NM(207), SITE(5105)), NM(104), SITE(5106)), Value((0.35 + (0.3 * num(get(get(K2_12654, NM(207), SITE(5107)), NM(576), SITE(5108))))))}; invoke(t8173, NM(556), SITE(5109), t8174, uint32_t(3)); }); }), Value(0.8)}; invoke(t8171, NM(555), SITE(5110), t8172, uint32_t(2)); }); })}; call(G.arches_1244, undefined, t8170, uint32_t(3)); });
if (less(get(P15_12655, NM(302), SITE(5111)), Value(1.4), 1)) {
{
Value cr_12686 = Value(array());
{ double e_12687 = 1.0;
for (; (e_12687 < 15.0); (e_12687 = (e_12687 + 1.0))) {
{
const Value t8176 = listOf(element(top3_12666, e_12687)); Value a2_12688 = element(t8176, 0.0); Value y_12689 = element(t8176, 1.0);
(void)({ const Value t8177 = cr_12686; ({ const Value t8178[] = {listed({listed({a2_12688, y_12689}), listed({Value((num(a2_12688) - 0.9)), add(y_12689, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_12663) - num(a2_12688))), y_12689}), listed({Value((((2.0 * mid6_12663) - num(a2_12688)) + 0.9)), add(y_12689, Value(0.7))})})}; invoke(t8177, NM(2), SITE(5112), t8178, uint32_t(2)); }); });
}
} }
(void)({ const Value t8179 = P15_12655; ({ const Value t8180[] = {cr_12686, S210_12661, Value(1.2)}; invoke(t8179, NM(210), SITE(5113), t8180, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t8181 = P15_12655; ({ const Value t8182[] = {listed({listed({Value((mid6_12663 + (o_12664 * 0.12))), Value((b_12665 + 5.0))}), listed({Value(mid6_12663), Value(H7_12658)}), listed({Value((mid6_12663 + (o_12664 / 2.0))), Value((b_12665 + 5.0))})}), Value(0.08)}; invoke(t8181, NM(215), SITE(5114), t8182, uint32_t(2)); }); });
(void)({ const Value t8183 = P15_12655; ({ const Value t8184[] = {listed({listed({listed({Value(mid6_12663), Value((H7_12658 - 1.0))}), listed({Value(mid6_12663), Value((H7_12658 + 6.0))})}), listed({listed({Value((mid6_12663 - 1.4)), Value((H7_12658 + 3.4))}), listed({Value((mid6_12663 + 1.4)), Value((H7_12658 + 3.4))})})}), s2_12659, Value(Jmax(1.0, (0.5 * num(get(P15_12655, NM(302), SITE(5115))))))}; invoke(t8183, NM(210), SITE(5116), t8184, uint32_t(3)); }); });
(void)({ const Value t8185 = P15_12655; ({ const Value t8186[] = {Value(mid6_12663), Value((H7_12658 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t8185, NM(133), SITE(5117), t8186, uint32_t(5)); }); });
return undefined;
}
// P15 42194
Value f578(Value c2_12766, Value K2_12760) { 
return ({ const Value t8375 = K2_12760; ({ const Value t8376[] = {({ const Value t8377 = get(K2_12760, NM(207), SITE(5238)); ({ const Value t8378[] = {c2_12766}; invoke(t8377, NM(193), SITE(5239), t8378, uint32_t(1)); }); }), get(get(K2_12760, NM(207), SITE(5240)), NM(104), SITE(5241)), Value(0.1)}; invoke(t8375, NM(556), SITE(5242), t8376, uint32_t(3)); }); });
}
// function 44509
Value w611(const Call& c) { Globals& G = *now_; (void)c;     Value v_13074 = c[0]; Value i_13075 = c[1]; 
return ({ const Value t9249[] = {v_13074, element(G.GLASS4_1360, i_13075), Value(0.56)}; call(G.mix3_265, undefined, t9249, uint32_t(3)); });
}
// r4 46609
Value f646(Value n3_13329, Value K2_13321, Value g_13325) { Globals& G = *now_; 
return ({ const Value t9765[] = {get(get(K2_13321, NM(500), SITE(6076)), NM(492), SITE(6077)), add(Value(1750.0), n3_13329), g_13325}; call(G.hash_268, undefined, t9765, uint32_t(3)); });
}
Value w646(const Call& c) { (void)c; const Value K2_13321 = c.fn->held_()[0]; const Value g_13325 = c.fn->held_()[1]; return Value(f646(c[0], K2_13321, g_13325)); }
// ess 48493
Value w663(const Call& c) { (void)c;   const Value d_13372 = c.fn->held_()[0]; Box* over25_13384 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value F6_13377 = c.fn->held_()[2]; Box* x_13381 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* side8_13383 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13380 = num(c.fn->held_()[5]); const Value arcs_13378 = c.fn->held_()[6]; Box* psi_13382 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13373 = c.fn->held_()[8]; const Value turn8_13374 = c.fn->held_()[9]; const Value calm2_13379 = c.fn->held_()[10];   
double n3_13420 = (truthy(({ const Value t9903 = d_13372; ({ const Value t9904[] = {Value(0.4)}; invoke(t9903, NM(668), SITE(6148), t9904, uint32_t(1)); }); })) ? 3.0 : 2.0);
{ double i_13421 = 0.0;
for (; ((i_13421 < n3_13420) && !truthy(over25_13384->v)); (i_13421 = (i_13421 + 1.0))) {
{
(void)({ double t9907 = ({ Value t9906 = f659(0.72, 1.12, d_13372); (num(t9906) * num(get(F6_13377, NM(58), SITE(6149)))); }); Value t9908 = f659(0.5, 0.95, d_13372); f657(t9907, t9908, (truthy(i_13421) ? (-1.0) : 0.0), F6_13377, side8_13383, d_13372, x_13381, stop2_13380, over25_13384, arcs_13378, psi_13382, L5_13373, turn8_13374, calm2_13379); });
(void)(x_13381->v = ({ Value t9911 = x_13381->v; add(t9911, ({ const Value t9909 = d_13372; ({ const Value t9910[] = {Value(0.0), Value(28.0)}; invoke(t9909, NM(664), SITE(6150), t9910, uint32_t(2)); }); })); }));
}
} }
(void)f660(get(F6_13377, NM(359), SITE(6151)), d_13372, x_13381);
return undefined;
}
// function 48794
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13501 = c.fn->held_()[0]; Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13687 = c[0]; Value q2_13688 = c[1]; 
return add(a2_13687, Value((({ Value t10533 = get(q2_13688, NM(495), SITE(6522)); less(t10533, get(c2_13501, NM(495), SITE(6523)), 0); }) ? (truthy(f740(q2_13688, TX(622), REG_13435)) ? 2.0 : (truthy(f740(q2_13688, TX(54), REG_13435)) ? Jmax(1.0, Jround((({ double t10532 = ({ Value t10531 = get(q2_13688, NM(207), SITE(6521)); (num(t10531) / G.KM_1467); }); (t10532 / num(f740(q2_13688, TX(54), REG_13435))); }) + 0.15))) : 0.0)) : 0.0)));
}
// function 48853
Value w706(const Call& c) { (void)c;   const Value c2_13501 = c.fn->held_()[0]; Box* owners_13459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_13733 = c[0]; 
return f780(c2_13501, element(q2_13733, 0.0), owners_13459, seed2_13432, REG_13435, journeys9_13442, JOURNEYS_13436);
}
// function 49243
Value w831(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_14158 = c.fn->held_()[0];  Value i_14172 = c[0]; 
return Value(less(({ Value t11078 = get(i_14172, NM(103), SITE(6971)); add(t11078, get(G.FUEL_1487, NM(776), SITE(6972))); }), a2_14158, 1));
}
// function 50551
Value w878(const Call& c) { (void)c;   const Value c2_14653 = c.fn->held_()[0];  Value p_14671 = c[0]; Value i_14672 = c[1]; 
return ({ const Value t12301 = c2_14653; const Value t12302 = element(t12301, (truthy(i_14672) ? TX(257) : TX(258))); ({ const Value t12303[] = {element(p_14671, 0.0), element(p_14671, 1.0)}; call(t12302, t12301, t12303, uint32_t(2)); }); });
}
// every 51090
Value f884(Value w_14706, Value X_14707, Value kind3_14708) { Globals& G = *now_; 
Value p_14709 = ({ const Value t12373 = w_14706; ({ const Value t12374[] = {X_14707, Value(12.0)}; invoke(t12373, NM(81), SITE(8020), t12374, uint32_t(2)); }); }); double r4_14710 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_14709, NM(747), SITE(8021))))));
{ const Value t12375 = kind3_14708; int t12376 = -1; if (t12376 < 0 && equal(t12375, TX(758))) t12376 = 0; if (t12376 < 0 && equal(t12375, TX(759))) t12376 = 1; if (t12376 < 0 && equal(t12375, TX(760))) t12376 = 2; if (t12376 < 0 && equal(t12375, TX(126))) t12376 = 3; if (t12376 < 0 && equal(t12375, TX(25))) t12376 = 4; if (t12376 < 0 && equal(t12375, TX(452))) t12376 = 5; if (t12376 < 0 && equal(t12375, TX(761))) t12376 = 6; if (t12376 < 0) t12376 = 7; switch (t12376) {
case 0: {
return Value(((r4_14710 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r4_14710 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t12377(G.TIGHT_1653); t12377.next();) { const Value t12378 = listOf(t12377.now()); Value a2_14711 = element(t12378, 0.0); Value e_14712 = element(t12378, 1.0);
if (less(Value(r4_14710), a2_14711, 2)) {
return e_14712;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_14709, NM(695), SITE(8022)), TX(621)) ? 50.0 : ((r4_14710 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r4_14710 < 30.0) ? (10.0 / 3.0) : (((r4_14710 < 100.0) || (std::fabs(num(get(p_14709, NM(674), SITE(8023)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r4_14710 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r4_14710 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r4_14710 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// put7 56836
Value f935(Value got_15188, Value c2_15161, bool big4_15174, double w_15168, Value line10_15171) { Globals& G = *now_; 
if (!truthy(lengthOf(got_15188, SITE(8754)))) {
return undefined;
}
Value l_15222 = ({ const Value t13408 = got_15188; ({ const Value t13409[] = {Value(0.0)}; invoke(t13408, NM(526), SITE(8755), t13409, uint32_t(1)); }); }); Value cols3_15223 = ({ const Value t13415 = ({ Arr* t13410 = array(1); spread(t13410, ({ const Value t13411[] = {({ const Value t13414 = ({ const Value t13412 = l_15222; ({ const Value t13413[] = {Value(function(w937, "", 1, {}, 2))}; invoke(t13412, NM(16), SITE(8756), t13413, uint32_t(1)); }); }); invoke(t13414, NM(59), SITE(8757), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(8758)), t13411, uint32_t(1)); })); Value{t13410}; }); invoke(t13415, NM(59), SITE(8759), nullptr, uint32_t(0)); });
(void)({ const Value t13416[] = {Value(function(w938, "", 0, {Value(big4_15174), l_15222, Value(w_15168), line10_15171, c2_15161, cols3_15223}, 2))}; call(G.plain2_1087, undefined, t13416, uint32_t(1)); });
return undefined;
}
// ball 57484
Value w1010(const Call& c) { (void)c;   const Value disc2_15333 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value o_15335 = c.fn->held_()[4];   
return ({ const Value t14062[] = {add(x_15337, Value(0.06)), add(y_15338, Value(0.02)), Value(0.11), ({ const Value t14063[] = {({ const Value t14064 = get(o_15335, NM(512), SITE(9125)); truthy(t14064) ? t14064 : TX(841); })}; call(tint4_15329, undefined, t14063, uint32_t(1)); })}; call(disc2_15333, undefined, t14062, uint32_t(4)); });
}
// function 58462
Value w1092(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_15419 = c.fn->held_()[1]; const Value base11_15441 = c.fn->held_()[2]; const Value other2_15443 = c.fn->held_()[3]; const Value pat_15442 = c.fn->held_()[4]; const bool fine2_15433 = truthy(c.fn->held_()[5]); const bool close3_15435 = truthy(c.fn->held_()[6]); const Value id_15430 = c.fn->held_()[7]; const Value given3_15440 = c.fn->held_()[8]; const Value suit2_15438 = c.fn->held_()[9]; const double drop4_15465 = num(c.fn->held_()[10]); const Value q2_15424 = c.fn->held_()[11]; const Value o_15423 = c.fn->held_()[12]; const double m3_15427 = num(c.fn->held_()[13]);   
return ({ const Value t15257[] = {c2_15418->v, glue({name_15419, TX(254), base11_15441, TX(254), other2_15443, TX(254), pat_15442, TX(254), Value(fine2_15433), Value(close3_15435), TX(254), Value(Jmod(num(id_15430), 997.0)), TX(254), Value((truthy(given3_15440) ? 1.0 : 0.0)), (truthy(suit2_15438) ? TX(295) : TX(2)), TX(254), ({ const Value t15258 = Value(drop4_15465); ({ const Value t15259[] = {Value(2.0)}; invoke(t15258, NM(437), SITE(9713), t15259, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f1090(Value(function(w1093, "", 0, {base11_15441, Value(reinterpret_cast<uint64_t>(c2_15418), 0), q2_15424, Value(fine2_15433), suit2_15438, pat_15442, other2_15443, id_15430, o_15423, Value(drop4_15465), Value(close3_15435), Value(m3_15427)}, 2)), c2_15418)}; call(G.still5_1884, undefined, t15257, uint32_t(4)); });
}
// function 63364
Value w1292(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_17110 = c.fn->held_()[0];  Value B14_17155 = c[0]; 
for (Walk t19756(listed({listed({Value((G.BIN_2109 - 0.3)), listed({Value(74.0), Value(96.0), Value(80.0)})}), listed({Value((G.BIN_2109 + 0.2)), listed({Value(92.0), Value(98.0), Value(104.0)})})})); t19756.next();) { const Value t19757 = listOf(t19756.now()); Value x_17156 = element(t19757, 0.0); Value col_17157 = element(t19757, 1.0);
{
(void)({ const Value t19758 = B14_17155; ({ const Value t19759[] = {x_17156, Value(0.0), Value(0.42), Value(0.84), ({ const Value t19760[] = {col_17157}; call(P15_17110, undefined, t19760, uint32_t(1)); })}; invoke(t19758, NM(120), SITE(12572), t19759, uint32_t(5)); }); });
(void)({ const Value t19761 = B14_17155; ({ const Value t19762[] = {listed({listed({Value((num(x_17156) - 0.04)), Value(0.84)}), listed({add(x_17156, Value(0.04)), Value(1.0)}), listed({add(x_17156, Value(0.38)), Value(1.0)}), listed({add(x_17156, Value(0.46)), Value(0.84)})}), ({ const Value t19763[] = {listed({Value(58.0), Value(64.0), Value(66.0)})}; call(P15_17110, undefined, t19763, uint32_t(1)); })}; invoke(t19761, NM(581), SITE(12573), t19762, uint32_t(2)); }); });
}
}
return undefined;
}
// function 64816
static Sleeper g1497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17328 = c.fn->held_()[0]; Value S44_17692 = c[0]; 
Value a2_17693 = ({ const Value t22467 = S44_17692; ({ const Value t22468[] = {({ const Value t22469 = S44_17692; ({ const Value t22470[] = {TX(1126), ({ Obj* t22471 = object(2); copyInto(t22471, CREW_17328); t22471->put(NM(890), ({ 0.0; undefined; })); Value{t22471}; })}; invoke(t22469, NM(425), SITE(14300), t22470, uint32_t(2)); }); }), TX(78)}; invoke(t22467, NM(1129), SITE(14301), t22468, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22472 = a2_17693; ({ const Value t22473[] = {get(S44_17692, NM(7), SITE(14302)), get(S44_17692, NM(493), SITE(14303)), made(SHAPE(281), {Value(true)})}; invoke(t22472, NM(1127), SITE(14304), t22473, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22474 = a2_17693; ({ const Value t22475[] = {TX(1364), Value(1.7)}; invoke(t22474, NM(1131), SITE(14305), t22475, uint32_t(2)); }); })});
(void)({ const Value t22476 = S44_17692; ({ const Value t22477[] = {TX(1153), Value((-24.0)), a2_17693, Value(0.6)}; invoke(t22476, NM(1113), SITE(14306), t22477, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22478 = a2_17693; ({ const Value t22479[] = {TX(1138), ({ const Value t22480 = S44_17692; ({ const Value t22481[] = {Value(5.0), Value(8.0)}; invoke(t22480, NM(126), SITE(14307), t22481, uint32_t(2)); }); }), made(SHAPE(181), {TX(1227)})}; invoke(t22478, NM(1131), SITE(14308), t22479, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22482 = a2_17693; ({ const Value t22483[] = {TX(925), Value(1.6)}; invoke(t22482, NM(1131), SITE(14309), t22483, uint32_t(2)); }); })});
if (truthy(({ const Value t22484 = S44_17692; ({ const Value t22485[] = {Value(0.5)}; invoke(t22484, NM(124), SITE(14310), t22485, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t22486 = a2_17693; ({ const Value t22487[] = {TX(1375), Value(3.0), made(SHAPE(181), {TX(1139)})}; invoke(t22486, NM(1131), SITE(14311), t22487, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t22488 = a2_17693; ({ const Value t22489[] = {TX(1364), Value(1.7)}; invoke(t22488, NM(1131), SITE(14312), t22489, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22490 = a2_17693; ({ const Value t22491[] = {TX(1364), Value(1.7)}; invoke(t22490, NM(1131), SITE(14313), t22491, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22492 = a2_17693; ({ const Value t22493[] = {TX(78), made(SHAPE(281), {Value(true)})}; invoke(t22492, NM(143), SITE(14314), t22493, uint32_t(2)); }); })});
co_return undefined;
}
Value w1497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66095
Value w1648(const Call& c) { (void)c;   const Value S44_18022 = c.fn->held_()[0];  Value m3_18033 = c[0]; Value i_18034 = c[1]; 
return ({ const Value t25254 = Value(function(w1649, "", 0, {S44_18022, i_18034, m3_18033}, 0)); call(t25254, undefined, nullptr, uint32_t(0)); });
}
// function 66442
Value w1688(const Call& c) { (void)c;   const Value l_18134 = c.fn->held_()[0]; const Value S44_18132 = c.fn->held_()[1];  Value a2_18138 = c[0]; Value i_18139 = c[1]; 
return ({ const Value t25857 = Value(function(w1689, "", 0, {a2_18138, i_18139, l_18134, S44_18132}, 0)); call(t25857, undefined, nullptr, uint32_t(0)); });
}
// function 66552
static Sleeper g1709(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18183 = c[0]; 
Value l_18184 = listed({({ const Value t26136 = S44_18183; ({ const Value t26137[] = {TX(1399), TX(13)}; invoke(t26136, NM(1129), SITE(16727), t26137, uint32_t(2)); }); }), ({ const Value t26138 = S44_18183; ({ const Value t26139[] = {TX(1168), TX(13)}; invoke(t26138, NM(1129), SITE(16728), t26139, uint32_t(2)); }); }), ({ const Value t26140 = S44_18183; ({ const Value t26141[] = {TX(1399), TX(13)}; invoke(t26140, NM(1129), SITE(16729), t26141, uint32_t(2)); }); })});
(void)({ const Value t26142 = S44_18183; ({ const Value t26143[] = {TX(1670), Value((-24.0)), element(l_18184, 0.0)}; invoke(t26142, NM(1113), SITE(16730), t26143, uint32_t(3)); }); });
{ double r4_18186 = 0.0;
for (; (r4_18186 < 5.0); (r4_18186 = (r4_18186 + 1.0))) {
{
Value at19_18187 = ({ Value t26147 = get(S44_18183, NM(7), SITE(16731)); add(t26147, ({ const Value t26145 = S44_18183; ({ const Value t26146[] = {Value((-2.5)), Value(2.5)}; invoke(t26145, NM(126), SITE(16732), t26146, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t26148 = S44_18183; ({ Arr* t26149 = array(1); spread(t26149, ({ const Value t26150 = l_18184; ({ const Value t26151[] = {Value(function(w1710, "", 2, {at19_18187, S44_18183}, 2))}; invoke(t26150, NM(16), SITE(16733), t26151, uint32_t(1)); }); })); const Value t26149r = invoke(t26148, NM(292), SITE(16734), t26149->a, uint32_t(t26149->n)); keep(t26149); t26149r; }); })});
if (truthy(({ const Value t26152 = S44_18183; ({ const Value t26153[] = {Value(0.5)}; invoke(t26152, NM(124), SITE(16735), t26153, uint32_t(1)); }); }))) {
(void)({ const Value t26154 = S44_18183; ({ const Value t26155[] = {TX(1412), Value((-21.0)), element(l_18184, Jmod(r4_18186, 3.0))}; invoke(t26154, NM(1113), SITE(16736), t26155, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t26156 = S44_18183; ({ const Value t26157[] = {({ const Value t26158 = element(l_18184, Jmod(r4_18186, 3.0)); ({ const Value t26159[] = {TX(1404), Value(1.4)}; invoke(t26158, NM(1131), SITE(16737), t26159, uint32_t(2)); }); }), ({ const Value t26160 = element(l_18184, Jmod((r4_18186 + 1.0), 3.0)); ({ const Value t26161[] = {TX(1179), Value(1.4)}; invoke(t26160, NM(1131), SITE(16738), t26161, uint32_t(2)); }); })}; invoke(t26156, NM(292), SITE(16739), t26157, uint32_t(2)); }); })});
}
} }
Value m3_18185 = ({ const Value t26162 = S44_18183; ({ const Value t26163[] = {TX(1342), TX(13)}; invoke(t26162, NM(1129), SITE(16740), t26163, uint32_t(2)); }); });
(void)({ const Value t26164 = TX(1413); set(m3_18185, NM(361), t26164, SITE(16741)); t26164; });
(void)({ const Value t26165 = m3_18185; ({ const Value t26166[] = {TX(1506), Value((-24.0))}; invoke(t26165, NM(1173), SITE(16742), t26166, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26167 = m3_18185; ({ const Value t26168[] = {Value((num(get(S44_18183, NM(7), SITE(16743))) - 4.0)), get(S44_18183, NM(493), SITE(16744))}; invoke(t26167, NM(1127), SITE(16745), t26168, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26169 = m3_18185; ({ const Value t26170[] = {TX(1413), Value(1.6)}; invoke(t26169, NM(1131), SITE(16746), t26170, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26171 = S44_18183; ({ Arr* t26172 = array(2); t26172->push(({ const Value t26173 = m3_18185; ({ const Value t26174[] = {Value((-1.0))}; invoke(t26173, NM(143), SITE(16747), t26174, uint32_t(1)); }); })); spread(t26172, ({ const Value t26175 = l_18184; ({ const Value t26176[] = {Value(function(w1711, "", 1, {}, 2))}; invoke(t26175, NM(16), SITE(16748), t26176, uint32_t(1)); }); })); const Value t26172r = invoke(t26171, NM(292), SITE(16749), t26172->a, uint32_t(t26172->n)); keep(t26172); t26172r; }); })});
co_return undefined;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69404
Value w1913(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_18840 = c.fn->held_()[0];  Value n3_18902 = c[0]; 
return Value((less(({ const Value t29827[] = {Value(({ Value t29828 = element(n3_18902, 0.0); (num(t29828) - num(get(a2_18840, NM(7), SITE(19165)))); }))}; call(G.abs7_2170, undefined, t29827, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t29829[] = {Value(({ Value t29830 = element(n3_18902, 1.0); (num(t29830) - num(get(a2_18840, NM(493), SITE(19166)))); }))}; call(G.abs7_2170, undefined, t29829, uint32_t(1)); }), Value(0.9), 0)));
}
// function 73000
Value w1965(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_19405 = c.fn->held_()[0]; const Value cx_19410 = c.fn->held_()[1]; const double ar_19427 = num(c.fn->held_()[2]); const double al_19426 = num(c.fn->held_()[3]); const Value ice_19422 = c.fn->held_()[4]; const Value s1_19420 = c.fn->held_()[5]; const Value s2_19421 = c.fn->held_()[6]; const Value k_19412 = c.fn->held_()[7]; const Value gone2_19423 = c.fn->held_()[8]; const Value ph_19408 = c.fn->held_()[9]; const Value wa_19411 = c.fn->held_()[10]; const Value top0_19428 = c.fn->held_()[11]; const double dome3_19429 = num(c.fn->held_()[12]); const Value thin4_19431 = c.fn->held_()[13]; const Value droop_19430 = c.fn->held_()[14]; const Value foot8_19413 = c.fn->held_()[15]; const double rain2_19432 = num(c.fn->held_()[16]); const double rx_19435 = num(c.fn->held_()[17]); const double rw_19436 = num(c.fn->held_()[18]);  Value X_19437 = c[0]; Value Y_19438 = c[1]; Value o_19439 = c[2]; 
(void)({ const Value t31062[] = {X_19437, Y_19438, o_19439}; call(body3_19405, undefined, t31062, uint32_t(3)); });
Value a2_19440 = G.A_2266; Value h4_19441 = G.H3_2267; Value q2_19442 = G.O_2268; Value v__19443 = G.F__2269;
double d_19444 = (num(X_19437) - num(cx_19410)); double D11_19445 = std::sqrt(((d_19444 * d_19444) + 0.0025)); double lee_19446 = (0.5 - (0.5 * std::tanh((d_19444 / 0.07)))); Value reach9_19447 = ({ const Value t31063[] = {Value(ar_19427), Value(al_19426), Value(lee_19446)}; call(G.mix3_265, undefined, t31063, uint32_t(3)); }); double side8_19448 = (D11_19445 / num(reach9_19447)); double soft9_19449 = (num(({ const Value t31064[] = {Y_19438, Value(0.46), Value(0.8)}; call(G.ease_267, undefined, t31064, uint32_t(3)); })) * num(ice_19422));
if (((soft9_19449 > 0.0) && less(a2_19440, Value(0.0), 1))) {
{
Value v_19450 = ({ const Value t31065[] = {({ Value t31067 = add(Value((num(X_19437) * 1.5)), s1_19420); add(t31067, Value((0.1 * num(({ const Value t31066[] = {Value((num(X_19437) * 3.0)), Value((num(Y_19438) * 2.0))}; call(G.fb_2264, undefined, t31066, uint32_t(2)); }))))); }), add(Value((num(Y_19438) * 0.42)), s2_19421)}; call(G.fb_2264, undefined, t31065, uint32_t(2)); });
(void)(h4_19441 = ({ const Value t31068[] = {h4_19441, Value(({ double t31069 = ((0.5 * num(h4_19441)) + 0.1); (t31069 + (0.05 * num(v_19450))); })), Value((0.8 * soft9_19449))}; call(G.mix3_265, undefined, t31068, uint32_t(3)); }));
(void)(q2_19442 = ({ const Value t31070[] = {q2_19442, Value((0.1 + (0.22 * num(({ const Value t31071[] = {Value((0.4 - num(v_19450)))}; call(G.clamp4_264, undefined, t31071, uint32_t(1)); }))))), Value((0.55 * soft9_19449))}; call(G.mix3_265, undefined, t31070, uint32_t(3)); }));
(void)(a2_19440 = Value(({ Value t31073 = a2_19440; (num(t31073) * (1.0 - ((0.25 * soft9_19449) * num(({ const Value t31072[] = {Value((0.16 - num(v_19450))), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31072, uint32_t(3)); }))))); })));
(void)(v__19443 = Value((num(v__19443) * (1.0 - (0.72 * soft9_19449)))));
(void)(a2_19440 = Value(({ Value t31075 = a2_19440; (num(t31075) * (1.0 - (num(ice_19422) * num(({ const Value t31074[] = {Y_19438, Value((num(k_19412) - 0.13)), add(k_19412, Value(0.01))}; call(G.ease_267, undefined, t31074, uint32_t(3)); }))))); })));
}
}
if (less(gone2_19423, Value(0.0), 1)) {
(void)(a2_19440 = Value(({ Value t31079 = a2_19440; (num(t31079) * (1.0 - (num(gone2_19423) * num(({ const Value t31076[] = {Value(({ double t31078 = (1.12 - num(Y_19438)); (t31078 + (0.5 * num(({ const Value t31077[] = {add(Value((num(X_19437) * 0.8)), s1_19420), add(Value((num(Y_19438) * 0.8)), s2_19421)}; call(G.fb_2264, undefined, t31077, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t31076, uint32_t(3)); }))))); })));
}
if (((less(ice_19422, Value(0.0), 1) && less(Y_19438, Value(0.5), 1)) && (side8_19448 < 1.4))) {
{
Value m3_19451 = ({ const Value t31080[] = {add(Value((num(X_19437) * 0.22)), s1_19420), Value(({ double t31081 = (num(Y_19438) * 0.5); (t31081 + (num(ph_19408) * 0.01)); }))}; call(G.fb_2264, undefined, t31080, uint32_t(2)); }); Value m22_19452 = ({ const Value t31082[] = {add(Value((num(X_19437) * 0.8)), s2_19421), add(Value((num(Y_19438) * 1.1)), s1_19420)}; call(G.fb_2264, undefined, t31082, uint32_t(2)); }); double up6_19453 = std::exp((-Jpow((d_19444 / (num(wa_19411) * 0.6)), 2.0))); double top3_19454 = ({ double t31087 = ({ double t31085 = ({ double t31084 = (num(top0_19428) - ((num(({ const Value t31083[] = {Value(0.05), Value(0.022), Value(lee_19446)}; call(G.mix3_265, undefined, t31083, uint32_t(3)); })) * side8_19448) * side8_19448)); (t31084 - (0.016 * num(m3_19451))); }); (t31085 + (0.012 * num(m22_19452))); }); (t31087 + ((dome3_19429 * up6_19453) * (0.7 + (0.9 * num(({ const Value t31086[] = {add(Value((num(X_19437) * 1.2)), s1_19420), Value((num(Y_19438) * 1.2))}; call(G.wo_2265, undefined, t31086, uint32_t(2)); })))))); }); double bell5_19455 = std::exp(({ double t31089 = (-Jmax(0.0, (D11_19445 - (num(wa_19411) * 0.62)))); (t31089 / num(({ const Value t31088[] = {Value(0.05), Value(0.1), Value(lee_19446)}; call(G.mix3_265, undefined, t31088, uint32_t(3)); }))); })); double thick_19456 = ({ Value t31090 = add(add(thin4_19431, Value((0.055 * (1.0 - Jmin(1.0, side8_19448))))), Value((0.16 * bell5_19455))); (num(t31090) * (1.0 - (0.35 * num(gone2_19423)))); }); double low9_19457 = ({ double t31092 = ({ double t31091 = ((top3_19454 - thick_19456) - ((num(droop_19430) * side8_19448) * lee_19446)); (t31091 + (0.034 * num(m22_19452))); }); (t31092 + (0.02 * num(m3_19451))); }); Value t_19458 = ({ const Value t31093[] = {Value(((num(Y_19438) - low9_19457) / Jmax(0.01, thick_19456)))}; call(G.clamp4_264, undefined, t31093, uint32_t(1)); });
Value fan2_19459 = ({ const Value t31094[] = {add(Value((d_19444 * 0.2)), s1_19420), add(Value((({ double t31095 = (num(t_19458) * 0.22); (t31095 + (0.1 * num(m3_19451))); }) * (1.0 + (0.4 * side8_19448)))), s2_19421)}; call(G.fb_2264, undefined, t31094, uint32_t(2)); }); Value fine2_19460 = ({ const Value t31096[] = {add(Value((d_19444 * 0.42)), s2_19421), add(Value(({ double t31097 = (num(t_19458) * 0.62); (t31097 + (0.08 * num(m22_19452))); })), s1_19420)}; call(G.fb_2264, undefined, t31096, uint32_t(2)); }); double rag_19461 = ({ double t31099 = ({ double t31098 = (side8_19448 + (0.34 * num(m3_19451))); (t31098 + (0.3 * num(fan2_19459))); }); (t31099 + (0.12 * num(m22_19452))); }); double e_19462 = (({ double t31109 = ({ double t31104 = ({ Value t31102 = ({ const Value t31100[] = {Y_19438, Value(((low9_19457 - 0.03) - (0.045 * side8_19448))), Value((low9_19457 + 0.06))}; call(G.ease_267, undefined, t31100, uint32_t(3)); }); (num(t31102) * (1.0 - num(({ const Value t31101[] = {Y_19438, Value((top3_19454 - 0.022)), Value((top3_19454 + 0.014))}; call(G.ease_267, undefined, t31101, uint32_t(3)); })))); }); (t31104 * (1.0 - num(({ const Value t31103[] = {Value(rag_19461), Value(0.42), Value(1.12)}; call(G.ease_267, undefined, t31103, uint32_t(3)); })))); }); (t31109 * num(({ const Value t31105[] = {Value((1.02 + ({ double t31108 = ({ double t31106 = (0.7 * num(fan2_19459)); (t31106 + (0.55 * num(fine2_19460))); }); (t31108 * num(({ const Value t31107[] = {Value(side8_19448), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t31107, uint32_t(3)); }))); })))}; call(G.clamp4_264, undefined, t31105, uint32_t(1)); }))); }) * num(ice_19422));
if ((e_19462 > 0.004)) {
{
double e__19463 = ({ Value t31111 = ({ const Value t31110[] = {Value(e_19462), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t31110, uint32_t(3)); }); (num(t31111) * (1.0 - ((0.55 * up6_19453) * num(a2_19440)))); }); double w_19464 = (e__19463 / ((e__19463 + (num(a2_19440) * (1.0 - e__19463))) + 0.001)); Value a0_19465 = a2_19440;
(void)(v__19443 = ({ const Value t31112[] = {v__19443, Value(0.3), ({ const Value t31113[] = {Value(e_19462), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t31113, uint32_t(3)); })}; call(G.mix3_265, undefined, t31112, uint32_t(3)); }));
(void)(h4_19441 = ({ const Value t31114[] = {h4_19441, Value(({ double t31116 = ({ double t31115 = (0.26 + (0.07 * num(t_19458))); (t31115 + (0.018 * num(fan2_19459))); }); (t31116 + (0.005 * num(fine2_19460))); })), Value(w_19464)}; call(G.mix3_265, undefined, t31114, uint32_t(3)); }));
(void)(q2_19442 = ({ const Value t31117[] = {q2_19442, Value(({ double t31123 = ({ double t31121 = (({ double t31119 = (0.5 * (1.0 - (0.9 * num(a0_19465)))); (t31119 * (1.0 - num(({ const Value t31118[] = {t_19458, Value(0.02), Value(0.75)}; call(G.ease_267, undefined, t31118, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side8_19448)))); (t31121 + (0.26 * num(({ const Value t31120[] = {Value((0.35 - num(fan2_19459)))}; call(G.clamp4_264, undefined, t31120, uint32_t(1)); })))); }); (t31123 + (0.2 * num(({ const Value t31122[] = {Value((0.3 - num(fine2_19460)))}; call(G.clamp4_264, undefined, t31122, uint32_t(1)); })))); })), Value(w_19464)}; call(G.mix3_265, undefined, t31117, uint32_t(3)); }));
(void)(a2_19440 = Value((1.0 - ({ double t31126 = (1.0 - num(a2_19440)); (t31126 * (1.0 - ({ Value t31125 = ({ const Value t31124[] = {Value(e_19462)}; call(G.clamp4_264, undefined, t31124, uint32_t(1)); }); (num(t31125) * ((0.96 - (0.34 * Jmin(1.0, side8_19448))) - (0.28 * num(gone2_19423)))); }))); }))));
}
}
}
}
if ((less(Y_19438, add(foot8_19413, Value(0.05)), 0) && (rain2_19432 > 0.0))) {
{
double u_19466 = (({ double t31127 = (num(X_19437) - rx_19435); (t31127 + ((num(Y_19438) - num(foot8_19413)) * 0.5)); }) / rw_19436); Value st6_19467 = ({ const Value t31128[] = {add(Value(({ double t31129 = (num(X_19437) * 1.1); (t31129 + (num(Y_19438) * 0.55)); })), s1_19420), Value((num(Y_19438) * 0.05))}; call(G.fb_2264, undefined, t31128, uint32_t(2)); }); double v_19468 = ({ double t31134 = ({ double t31132 = (((std::exp((((-u_19466) * u_19466) * 1.3)) * num(({ const Value t31130[] = {Value((0.7 + (0.7 * num(st6_19467))))}; call(G.clamp4_264, undefined, t31130, uint32_t(1)); }))) * rain2_19432) * 0.78); (t31132 * num(({ const Value t31131[] = {Y_19438, Value((-0.05)), Value(0.05)}; call(G.ease_267, undefined, t31131, uint32_t(3)); }))); }); (t31134 * (1.0 - num(({ const Value t31133[] = {Y_19438, Value((num(foot8_19413) - 0.02)), add(foot8_19413, Value(0.05))}; call(G.ease_267, undefined, t31133, uint32_t(3)); })))); });
if ((v_19468 > 0.003)) {
{
(void)(v__19443 = Value(({ Value t31136 = v__19443; (num(t31136) * (1.0 - ({ double t31135 = (v_19468 * (1.0 - num(a2_19440))); (t31135 / (1.0 - ((1.0 - num(a2_19440)) * (1.0 - v_19468)))); }))); })));
(void)(h4_19441 = ({ const Value t31137[] = {h4_19441, Value(0.2), Value((v_19468 * (1.0 - num(a2_19440))))}; call(G.mix3_265, undefined, t31137, uint32_t(3)); }));
(void)(q2_19442 = ({ const Value t31138[] = {q2_19442, Value(0.62), Value((v_19468 * (1.0 - num(a2_19440))))}; call(G.mix3_265, undefined, t31138, uint32_t(3)); }));
(void)(a2_19440 = Value((1.0 - ((1.0 - num(a2_19440)) * (1.0 - v_19468)))));
}
}
}
}
(void)(G.A_2266 = Value(({ Value t31141 = a2_19440; (num(t31141) * num(({ const Value t31139[] = {Value(0.62), Value(1.0), ({ const Value t31140[] = {Y_19438, Value(0.06), Value(0.34)}; call(G.ease_267, undefined, t31140, uint32_t(3)); })}; call(G.mix3_265, undefined, t31139, uint32_t(3)); }))); })));
(void)(G.H3_2267 = h4_19441);
(void)(G.O_2268 = ({ const Value t31142[] = {q2_19442}; call(G.clamp4_264, undefined, t31142, uint32_t(1)); }));
(void)(G.F__2269 = v__19443);
return undefined;
}
// function 74509
Value w1993(const Call& c) { (void)c;     Value q2_19976 = c[0]; 
return Value(equal(get(q2_19976, NM(83), SITE(20792)), TX(1797)));
}
// here3 75545
Value f2027(double k_20329, double G22_20330, Value S44_20315, Value s2_20299) { Globals& G = *now_; 
return ({ const Value t32642[] = {({ const Value t32643[] = {S44_20315, Value(k_20329), Value((num(s2_20299) / G22_20330))}; call(G.noise_269, undefined, t32643, uint32_t(3)); }), Value((-0.1)), Value(0.5)}; call(G.ease_267, undefined, t32642, uint32_t(3)); });
}
// function 79075
Value w2086(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20562 = c.fn->held_()[0]; const double line10_20691 = num(c.fn->held_()[1]); const Value S44_20690 = c.fn->held_()[2];  Value X_20694 = c[0]; Value t_20695 = c[1]; Value i_20696 = c[2]; 
double r4_20697 = (0.05 + (0.17 * Jpow(num(({ const Value t33575[] = {sd_20562, Value(1032.0), i_20696}; call(G.hash_268, undefined, t33575, uint32_t(3)); })), 2.2))); double v_20698 = ({ double t33578 = (line10_20691 + (0.5 * num(({ const Value t33576[] = {sd_20562, Value(1010.0), Value((num(X_20694) / 13.0))}; call(G.noise_269, undefined, t33576, uint32_t(3)); })))); (t33578 + ((num(({ const Value t33577[] = {sd_20562, Value(1033.0), i_20696}; call(G.hash_268, undefined, t33577, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_20698 < (num(t_20695) - 0.6))) {
(void)({ const Value t33579 = S44_20690; ({ const Value t33580[] = {listed({X_20694, Value(v_20698), Value(r4_20697), i_20696})}; invoke(t33579, NM(2), SITE(21564), t33580, uint32_t(1)); }); });
}
return undefined;
}
// function 80656
Value w2231(const Call& c) { Globals& G = *now_; (void)c;   const double b_21717 = num(c.fn->held_()[0]);  Value u_21721 = c[0]; 
double o_21722 = (({ double t35341 = Jround(({ Value t35340 = ({ const Value t35339[] = {u_21721}; call(G.clamp4_264, undefined, t35339, uint32_t(1)); }); (num(t35340) * (G.TX_2585 - 1.0)); })); (t35341 * num(G.NV_2559)); }) * 3.0);
return ({ Value t35342 = f2226(o_21722, Value(0.8), undefined); f2230(t35342, f2226(o_21722, Value(13.0), undefined), b_21717); });
}
// at19 85384
Value f2477(Value X_23982, Box* PX_22057, Value zf_23974, Box* PY_22058, Value world_22023, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { 
return listed({f2571(X_23982, ({ const Value t41413[] = {X_23982}; call(zf_23974, undefined, t41413, uint32_t(1)); }), carX_22052, s2_22044, f3_22042, dz_22034), Value(({ Value t41417 = ({ const Value t41414 = world_22023; ({ const Value t41415[] = {X_23982}; invoke(t41414, NM(42), SITE(26224), t41415, uint32_t(1)); }); }); f2572(t41417, ({ const Value t41416[] = {X_23982}; call(zf_23974, undefined, t41416, uint32_t(1)); }), yh_22054, H0_22051, f3_22042, dz_22034); }))});
}
// function 85492
Value w2492(const Call& c) { (void)c;     Value t_24056 = c[0]; 
return Value(!truthy(get(t_24056, NM(102), SITE(26307))));
}
// lum2 85752
Value f2515(Value X_24220, Box* L5_22079, Value hot4_24209) { Globals& G = *now_; 
return ({ const Value t42103[] = {Value(({ double t42105 = (0.55 + (0.45 * (1.0 - num(get(L5_22079->v, NM(607), SITE(26640)))))); (t42105 + (0.45 * num(({ const Value t42104[] = {X_24220}; call(hot4_24209, undefined, t42104, uint32_t(1)); })))); }))}; call(G.clamp4_264, undefined, t42103, uint32_t(1)); });
}
// shadow3 85913
Value f2521(Value x_24277, double y_24278, double W9_24279, Value z_24280, Value dir_24281, Box* f3_22042, Box* dz_22034, Value world_22023, Box* L5_22079, Box* bore2_22086, Box* SOFT11_22082, Box* onGround_22085, Box* s2_22044, Box* carX_22052, Box* PX_22057, Box* PY_22058, Box* c2_22021, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; if (missing(dir_24281)) dir_24281 = Value(1.0); 
double m3_24282 = (num(f3_22042->v) / num(add(z_24280, dz_22034->v))); double bareAir_24283 = (truthy(get(get(world_22023, NM(104), SITE(26688)), NM(1064), SITE(26689))) ? 1.0 : 0.0); double sun_24284 = ({ double t42189 = ({ Value t42187 = get(L5_22079->v, NM(585), SITE(26690)); (num(t42187) * (1.0 - num(bore2_22086->v))); }); (t42189 * (truthy(bareAir_24283) ? 0.8 : ({ double t42188 = (0.3 + (0.1 * num(get(L5_22079->v, NM(575), SITE(26691))))); (t42188 * (1.0 - (0.3 * num(get(L5_22079->v, NM(1439), SITE(26692)))))); }))); });
if ((sun_24284 > 0.01)) {
{
Value D__24285 = ({ const Value t42190 = f433(get(L5_22079->v, NM(234), SITE(26693)), Value(6.0)); set(G.drawRoad_7602, NM(1577), t42190, SITE(26694)); t42190; }); double high4_24286 = (((W9_24279 / m3_24282) > 7.0) ? 3.4 : 1.3); double half6_24287 = (num(get(SOFT11_22082->v, NM(452), SITE(26695))) * 0.5); Value cells4_24288 = ({ const Value t42191[] = {Value(({ double t42194 = (truthy(get(get(world_22023, NM(104), SITE(26696)), NM(1064), SITE(26697))) ? 1.0 : 4.0); Jmax(t42194, (num(({ Value t42193 = get(SOFT11_22082->v, NM(191), SITE(26698)); add(t42193, Value(({ double t42192 = (num(get(SOFT11_22082->v, NM(452), SITE(26699))) * high4_24286); (t42192 * Jhypot(1.0, num(get(D__24285, NM(117), SITE(26700))))); }))); })) * m3_24282)); }))}; call(G.rings_1125, undefined, t42191, uint32_t(1)); });
for (Walk t42195(cells4_24288); t42195.next();) { Value e_24289 = t42195.now();
{
Value p_24290 = f439(({ const Value t42199 = ({ Value t42196 = add(s2_22044->v, Value(((num(x_24277) - num(carX_22052->v)) / m3_24282))); double t42197 = (7.0 - num(dz_22034->v)); double t42198 = (num(e_24289) * half6_24287); f443(D__24285, onGround_22085->v, t42196, z_24280, (W9_24279 / m3_24282), dir_24281, t42197, t42198, (num(e_24289) * num(get(SOFT11_22082->v, NM(191), SITE(26701))))); }); ({ const Value t42200[] = {Value(function(w2522, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22057), 0), Value(reinterpret_cast<uint64_t>(PY_22058), 0), Value(reinterpret_cast<uint64_t>(carX_22052), 0), Value(reinterpret_cast<uint64_t>(s2_22044), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0), Value(reinterpret_cast<uint64_t>(dz_22034), 0), Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(H0_22051), 0)}, 2))}; invoke(t42199, NM(16), SITE(26702), t42200, uint32_t(1)); }); })); double dy_24291 = (num(({ const Value t42201 = p_24290; ({ const Value t42202[] = {Value(function(w2523, "", 2, {}, 2)), Value(y_24278)}; invoke(t42201, NM(132), SITE(26703), t42202, uint32_t(2)); }); })) - y_24278); Value A4_24292 = ({ const Value t42203[] = {Value(({ double t42207 = (sun_24284 * num(({ const Value t42204[] = {Value(0.6), Value(1.0), Value(({ Value t42206 = get(D__24285, NM(117), SITE(26704)); (num(t42206) / num(({ const Value t42205 = get(get(L5_22079->v, NM(234), SITE(26705)), NM(85), SITE(26706)); truthy(t42205) ? t42205 : Value(1.0); }))); }))}; call(G.mix3_265, undefined, t42204, uint32_t(3)); }))); (t42207 * num(get(SOFT11_22082->v, NM(36), SITE(26707)))); })), lengthOf(cells4_24288, SITE(26708))}; call(G.each_1126, undefined, t42203, uint32_t(2)); }); Value long4_24293 = ({ const Value t42208[] = {Value(dy_24291), Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t42208, uint32_t(3)); }); Value col_24294 = ({ const Value t42209[] = {G.BLACK8_2634, get(L5_22079->v, NM(104), SITE(26709)), Value((0.35 * num(long4_24293)))}; call(G.mixc3_2555, undefined, t42209, uint32_t(3)); });
if (less(long4_24293, Value(0.0), 1)) {
{
Value g_24298 = ({ const Value t42210 = c2_22021->v; ({ const Value t42211[] = {Value(0.0), Value(y_24278), Value(0.0), Value((y_24278 + dy_24291))}; invoke(t42210, NM(301), SITE(26710), t42211, uint32_t(4)); }); });
(void)({ const Value t42212 = g_24298; ({ const Value t42213[] = {Value(0.0), ({ const Value t42214[] = {col_24294, A4_24292}; call(G.css2_2554, undefined, t42214, uint32_t(2)); })}; invoke(t42212, NM(45), SITE(26711), t42213, uint32_t(2)); }); });
(void)({ const Value t42215 = g_24298; ({ const Value t42216[] = {Value(0.55), ({ const Value t42217[] = {col_24294, Value((num(A4_24292) * (1.0 - (0.35 * num(long4_24293)))))}; call(G.css2_2554, undefined, t42217, uint32_t(2)); })}; invoke(t42215, NM(45), SITE(26712), t42216, uint32_t(2)); }); });
(void)({ const Value t42218 = g_24298; ({ const Value t42219[] = {Value(1.0), ({ const Value t42220[] = {col_24294, Value((num(A4_24292) * (1.0 - (0.8 * num(long4_24293)))))}; call(G.css2_2554, undefined, t42220, uint32_t(2)); })}; invoke(t42218, NM(45), SITE(26713), t42219, uint32_t(2)); }); });
(void)({ const Value t42221 = g_24298; set(c2_22021->v, NM(27), t42221, SITE(26714)); t42221; });
}
} else {
(void)({ Value t42224 = c2_22021->v; ({ const Value t42223 = ({ const Value t42222[] = {G.BLACK8_2634, A4_24292}; call(G.css2_2554, undefined, t42222, uint32_t(2)); }); set(t42224, NM(27), t42223, SITE(26715)); t42223; }); });
}
(void)({ const Value t42225 = c2_22021->v; invoke(t42225, NM(119), SITE(26716), nullptr, uint32_t(0)); });
(void)({ const Value t42226 = p_24290; ({ const Value t42227[] = {Value(function(w2524, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; invoke(t42226, NM(21), SITE(26717), t42227, uint32_t(1)); }); });
(void)({ const Value t42228 = c2_22021->v; invoke(t42228, NM(277), SITE(26718), nullptr, uint32_t(0)); });
(void)({ const Value t42229 = c2_22021->v; invoke(t42229, NM(204), SITE(26719), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t42233 = c2_22021->v; ({ const Value t42232 = ({ const Value t42230[] = {G.BLACK8_2634, ({ const Value t42231[] = {Value((0.3 + (0.16 * num(get(L5_22079->v, NM(575), SITE(26720)))))), Value(6.0)}; call(G.each_1126, undefined, t42231, uint32_t(2)); })}; call(G.css2_2554, undefined, t42230, uint32_t(2)); }); set(t42233, NM(27), t42232, SITE(26721)); t42232; }); });
{ double e_24301 = 0.0;
for (; (e_24301 < 6.0); (e_24301 = (e_24301 + 1.0))) {
{
double k2_24302 = ({ double t42235 = ((e_24301 - 2.5) / 2.5); (t42235 * (1.0 - ((0.85 * bareAir_24283) * num(get(L5_22079->v, NM(585), SITE(26722)))))); });
(void)({ const Value t42236 = c2_22021->v; invoke(t42236, NM(119), SITE(26723), nullptr, uint32_t(0)); });
(void)({ const Value t42237 = c2_22021->v; ({ const Value t42238[] = {add(x_24277, Value((W9_24279 * 0.02))), Value((y_24278 + 1.0)), Value((W9_24279 * (0.49 + (0.055 * k2_24302)))), Value(((Jmax(1.6, (m3_24282 * 0.2)) * (1.0 + (0.75 * k2_24302))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU35_2617)}; invoke(t42237, NM(324), SITE(26724), t42238, uint32_t(7)); }); });
(void)({ const Value t42239 = c2_22021->v; invoke(t42239, NM(204), SITE(26725), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// go4 81994
Value f2606(Value K2_24718, Value paint4_24715, Value mk_24716) { 
return ({ const Value t43156[] = {K2_24718, ({ Value t43158; t43158 = ({ const Value t43159 = mk_24716; if (t43159.none()) goto L43157; ({ const Value t43160[] = {K2_24718}; call(t43159, undefined, t43160, uint32_t(1)); }); }); L43157: t43158; })}; call(paint4_24715, undefined, t43156, uint32_t(2)); });
}
// edge7 85117
Value f2661(Value z_24988, Value up6_24989, double M7_22159, Box* PX_22057, Box* X0_22157, double dX_22156, Box* PY_22058, Value P15_22160, Box* c2_22021, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { if (missing(up6_24989)) up6_24989 = Value(0.0); 
{ double i_24990 = 0.0;
for (; (i_24990 <= M7_22159); (i_24990 = (i_24990 + 1.0))) {
{
Value q2_24991 = f2660(i_24990, z_24988); Value x_24992 = f2571(add(X0_22157->v, Value((i_24990 * dX_22156))), q2_24991, carX_22052, s2_22044, f3_22042, dz_22034); double y_24993 = f2572(add(element(P15_22160, i_24990), up6_24989), q2_24991, yh_22054, H0_22051, f3_22042, dz_22034);
if (truthy(i_24990)) { (void)({ const Value t43478 = c2_22021->v; ({ const Value t43479[] = {x_24992, Value(y_24993)}; invoke(t43478, NM(276), SITE(27464), t43479, uint32_t(2)); }); });
 } else { (void)({ const Value t43480 = c2_22021->v; ({ const Value t43481[] = {x_24992, Value(y_24993)}; invoke(t43480, NM(326), SITE(27465), t43481, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2661(const Call& c) { (void)c; const double M7_22159 = num(c.fn->held_()[0]); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_22156 = num(c.fn->held_()[3]); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22160 = c.fn->held_()[5]; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2661(c[0], c[1], M7_22159, PX_22057, X0_22157, dX_22156, PY_22058, P15_22160, c2_22021, carX_22052, s2_22044, f3_22042, dz_22034, yh_22054, H0_22051)); }
// edge7 86585
Value f2702(Value p_25250, Value x_25194, Value w_25196) { Globals& G = *now_; 
return ({ const Value t43930[] = {Value((({ double t43931 = (num(p_25250) - num(x_25194)); Jmin(t43931, (num(add(x_25194, w_25196)) - num(p_25250))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t43930, uint32_t(3)); });
}
// faint 90064
Value f2780(Value f3_25691, Value steep3_25688, Value c2_25684) { 
if (less(steep3_25688, Value(0.02), 0)) {
return undefined;
}
Value was_25692 = get(c2_25684, NM(30), SITE(28474));
(void)({ const double t44857 = (num(was_25692) * num(steep3_25688)); set(c2_25684, NM(30), Value(t44857), SITE(28475)); t44857; });
(void)call(f3_25691, undefined, nullptr, uint32_t(0));
(void)({ const Value t44858 = was_25692; set(c2_25684, NM(30), t44858, SITE(28476)); t44858; });
return undefined;
}
// fill 90157
Value f2792(Value g_25755, Value col_25756, Value line10_25757, Value c2_25730) { 
(void)({ const Value t44904 = c2_25730; invoke(t44904, NM(119), SITE(28500), nullptr, uint32_t(0)); });
for (Walk t44905(g_25755); t44905.next();) { Value l_25758 = t44905.now();
(void)({ const Value t44906 = l_25758; ({ const Value t44907[] = {Value(function(w2793, "", 2, {c2_25730}, 2))}; invoke(t44906, NM(21), SITE(28501), t44907, uint32_t(1)); }); });
}
(void)({ const Value t44908 = col_25756; set(c2_25730, NM(27), t44908, SITE(28502)); t44908; });
(void)({ const Value t44909 = c2_25730; invoke(t44909, NM(204), SITE(28503), nullptr, uint32_t(0)); });
if (truthy(line10_25757)) {
{
(void)({ const Value t44910 = line10_25757; set(c2_25730, NM(289), t44910, SITE(28504)); t44910; });
(void)({ const double t44911 = 0.7; set(c2_25730, NM(290), Value(t44911), SITE(28505)); t44911; });
(void)({ const Value t44912 = c2_25730; invoke(t44912, NM(291), SITE(28506), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fronts4 91212
Value f2807(Value K2_25837) { Globals& G = *now_; 
const Value t45075 = K2_25837; needObject(t45075); Value c2_25838 = get(t45075, NM(186), SITE(28603)); Value world_25839 = get(t45075, NM(500), SITE(28604)); Value right2_25840 = get(t45075, NM(595), SITE(28605)); Value box11_25841 = get(t45075, NM(476), SITE(28606)); Value PX_25842 = get(t45075, NM(592), SITE(28607)); Value PY_25843 = get(t45075, NM(593), SITE(28608)); Value f3_25844 = get(t45075, NM(116), SITE(28609)); Value dz_25845 = get(t45075, NM(587), SITE(28610)); Value L5_25846 = get(t45075, NM(207), SITE(28611)); Value s2_25847 = get(t45075, NM(103), SITE(28612)); Value around2_25848 = get(t45075, NM(450), SITE(28613)); Value clearOf_25849 = get(t45075, NM(598), SITE(28614)); double z_25850 = 60.0; double m3_25851 = (num(f3_25844) / num(add(Value(z_25850), dz_25845))); double G22_25852 = 15.5; double a2_25853 = std::floor(((num(s2_25847) - ((({ Value t45077 = ({ const Value t45076[] = {s2_25847, Value(z_25850)}; call(PX_25842, undefined, t45076, uint32_t(2)); }); (num(t45077) - num(get(box11_25841, NM(7), SITE(28615)))); }) + 90.0) / m3_25851)) / G22_25852)); double b_25854 = std::ceil((num(add(s2_25847, Value((((num(right2_25840) - num(({ const Value t45078[] = {s2_25847, Value(z_25850)}; call(PX_25842, undefined, t45078, uint32_t(2)); }))) + 20.0) / m3_25851)))) / G22_25852)); Value mat5_25855 = ({ const Value t45079[] = {K2_25837}; call(G.near5_2823, undefined, t45079, uint32_t(1)); }); Value ink2_25856 = ({ const Value t45080 = K2_25837; ({ const Value t45081[] = {get(K2_25837, NM(49), SITE(28616)), Value(0.75)}; invoke(t45080, NM(555), SITE(28617), t45081, uint32_t(2)); }); });
(void)({ const double t45082 = 1.0; set(c2_25838, NM(290), Value(t45082), SITE(28618)); t45082; });
(void)({ const Value t45083 = ink2_25856; set(c2_25838, NM(289), t45083, SITE(28619)); t45083; });
{ Box* i_25857 = box(Value(a2_25853));
for (bool t45084 = false;; t45084 = true) { if (t45084) { i_25857 = box(i_25857->v); (i_25857->v = Value((num(i_25857->v) + 1.0)));
 } if (!less(i_25857->v, Value(b_25854), 2)) break;
{
double X_25858 = (num(i_25857->v) * G22_25852); Value t_25860 = ({ const Value t45085[] = {K2_25837, Value(X_25858)}; call(G.homeAt_1029, undefined, t45085, uint32_t(2)); });
if (truthy(({ const bool t45091 = ((!truthy(t_25860) || (less(f2808(Value(0.0), world_25839, i_25857), Value(0.84), 1) && ({ Value t45087 = i_25857->v; !equal(t45087, element(({ const Value t45086[] = {world_25839, t_25860, Value(G22_25852), Value(1.0), Value(1.0)}; call(G.once2_1135, undefined, t45086, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t45088[] = {Value((X_25858 + 8.0)), Value(26.0)}; call(clearOf_25849, undefined, t45088, uint32_t(2)); }))); t45091 ? Value(t45091) : ({ const Value t45089 = around2_25848; ({ const Value t45090[] = {Value(function(w2809, "", 1, {Value(X_25858)}, 2))}; invoke(t45089, NM(73), SITE(28620), t45090, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_25861 = element(({ const Value t45092[] = {world_25839, t_25860, Value(G22_25852), Value(1.0), Value(1.0)}; call(G.once2_1135, undefined, t45092, uint32_t(5)); }), 0.0);
Value q2_25862 = ({ const Value t45093[] = {get(world_25839, NM(492), SITE(28621)), i_25857->v}; call(G.plot_2877, undefined, t45093, uint32_t(2)); });
(void)({ Value t45099 = ({ const Value t45094[] = {K2_25837, ({ const Value t45095[] = {Value(X_25858), Value(z_25850)}; call(PX_25842, undefined, t45095, uint32_t(2)); }), add(({ const Value t45096[] = {({ const Value t45097 = world_25839; ({ const Value t45098[] = {Value((X_25858 + 7.0))}; invoke(t45097, NM(42), SITE(28622), t45098, uint32_t(1)); }); }), Value(z_25850)}; call(PY_25843, undefined, t45096, uint32_t(2)); }), Value(2.0)), Value(m3_25851), ink2_25856}; call(G.pen4_2825, undefined, t45094, uint32_t(5)); }); Value t45100 = Value(function(w2810, "", 1, {Value(reinterpret_cast<uint64_t>(i_25857), 0), chapel_25861, q2_25862, world_25839}, 2)); f2811(K2_25837, t45099, t45100, mat5_25855, num(i_25857->v)); });
}
} }
return undefined;
}
Value w2807(const Call& c) { (void)c;  return Value(f2807(c[0])); }
// bicycle 97969
Value f2986(Value K2_27118, double X_27119, Value z_27120, double dir_27121, double roll5_27122, Value load_27123, Value i_27124) { Globals& G = *now_; 
(void)({ const Value t47846 = K2_27118; ({ const Value t47847[] = {made(SHAPE(520), {TX(2164), Value(X_27119), Value(dir_27121), Value(4.0), Value(1.8), ({ Value t47848 = listed({TX(2005), TX(2165), TX(2166)}); element(t47848, Jmod(num(i_27124), 3.0)); }), Value(roll5_27122), Value(1.0), Value(true)}), z_27120, get(get(K2_27118, NM(500), SITE(30221)), NM(42), SITE(30222))}; invoke(t47846, NM(1596), SITE(30223), t47847, uint32_t(3)); }); });
Value P15_27125 = ({ const Value t47849[] = {K2_27118, Value(X_27119), z_27120, get(K2_27118, NM(190), SITE(30224)), Value(dir_27121)}; call(G.spot_3091, undefined, t47849, uint32_t(5)); }); Value o_27126 = ({ const Value t47850 = K2_27118; ({ const Value t47851[] = {Value(((num(i_27124) * 7.0) + 3.0))}; invoke(t47850, NM(631), SITE(30225), t47851, uint32_t(1)); }); }); Value tint4_27127 = Value(function(w2987, "tint4", 1, {K2_27118}, 2));
(void)({ Value t47854 = ({ Obj* t47852 = object(2); copyInto(t47852, o_27126); t47852->put(NM(283), TX(2162)); Value{t47852}; }); f2965(P15_27125, roll5_27122, t47854, tint4_27127, ({ const Value t47853 = load_27123; !truthy(t47853) ? t47853 : Value(function(w2988, "", 1, {K2_27118, load_27123}, 2)); })); });
return undefined;
}
// heap3 99932
Value f3045(Value S44_27547, double x_27548, double y_27549, double w_27550, double h4_27551, Value col_27552, double n3_27553, double s2_27554) { if (missing(n3_27553)) n3_27553 = 5.0; if (missing(s2_27554)) s2_27554 = 0.0; 
const Value t48762 = S44_27547; needObject(t48762); Value P15_27555 = get(t48762, NM(876), SITE(30788)); Value mat5_27556 = get(t48762, NM(559), SITE(30789)); Value r4_27557 = get(t48762, NM(61), SITE(30790)); Value l_27558 = listed({listed({Value((x_27548 - (w_27550 / 2.0))), Value(y_27549)})});
{ double e_27559 = 0.0;
for (; (e_27559 <= (n3_27553 * 2.0)); (e_27559 = (e_27559 + 1.0))) {
{
double u_27560 = (e_27559 / (n3_27553 * 2.0)); double a2_27561 = Jpow(std::sin((u_27560 * M_PI)), 0.7);
(void)({ const Value t48764 = l_27558; ({ const Value t48765[] = {listed({Value(((x_27548 - (w_27550 / 2.0)) + (w_27550 * u_27560))), Value(({ double t48767 = (y_27549 + ((h4_27551 * a2_27561) * (0.92 + (0.16 * num(({ const Value t48766[] = {Value(((50.0 + e_27559) + s2_27554))}; call(r4_27557, undefined, t48766, uint32_t(1)); })))))); (t48767 + (truthy(double(i32(e_27559) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t48764, NM(2), SITE(30791), t48765, uint32_t(1)); }); });
}
} }
(void)({ const Value t48768 = l_27558; ({ const Value t48769[] = {listed({Value((x_27548 + (w_27550 / 2.0))), Value(y_27549)})}; invoke(t48768, NM(2), SITE(30792), t48769, uint32_t(1)); }); });
(void)({ const Value t48770 = P15_27555; ({ const Value t48771[] = {l_27558, ({ const Value t48772[] = {col_27552}; call(mat5_27556, undefined, t48772, uint32_t(1)); }), get(S44_27547, NM(34), SITE(30793))}; invoke(t48770, NM(562), SITE(30794), t48771, uint32_t(3)); }); });
if (truthy(get(S44_27547, NM(34), SITE(30795)))) {
{ double e_27562 = 0.0;
for (; (e_27562 < 3.0); (e_27562 = (e_27562 + 1.0))) {
(void)({ const Value t48774 = P15_27555; ({ const Value t48775[] = {Value((x_27548 + (w_27550 * ((0.5 * num(({ const Value t48776[] = {Value(((60.0 + e_27562) + s2_27554))}; call(r4_27557, undefined, t48776, uint32_t(1)); }))) - 0.25)))), Value((y_27549 + (h4_27551 * (0.3 + (0.4 * num(({ const Value t48777[] = {Value(((64.0 + e_27562) + s2_27554))}; call(r4_27557, undefined, t48777, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_27551 * 0.2))), ({ const Value t48778[] = {({ const Value t48779 = col_27552; ({ const Value t48780[] = {Value(function(w3046, "", 1, {}, 2))}; invoke(t48779, NM(16), SITE(30796), t48780, uint32_t(1)); }); })}; call(mat5_27556, undefined, t48778, uint32_t(1)); }), Value(false)}; invoke(t48774, NM(349), SITE(30797), t48775, uint32_t(5)); }); });
} }
}
return undefined;
}
// flush2 101190
Value f3100(Value run9_27951, Value i0_27875, Value dx_27878, Value sd_27893, Box* j_27944, Box* cell3_27954, Value d0_27894, Value G22_27895, double tk_27950, bool tea2_27891, Value world_27885) { Globals& G = *now_; 
if (less(lengthOf(run9_27951, SITE(31285)), Value(2.0), 1)) {
{
double X_27957 = (num(add(i0_27875, element(element(run9_27951, double(i32(num(lengthOf(run9_27951, SITE(31286)))) >> (u32(1.0) & 31))), 2.0))) * num(dx_27878)); Value k_27958 = (f3096(X_27957, tea2_27891, world_27885) ? (less(({ const Value t49614[] = {sd_27893, Value(1953.0), Value(double(i32(num(j_27944->v)) >> (u32(2.0) & 31))), cell3_27954->v}; call(G.hash_268, undefined, t49614, uint32_t(4)); }), Value(0.3), 0) ? TX(1617) : TX(1289)) : element(f3073(add(d0_27894, Value(((({ double t49617 = (0.7 * num(({ const Value t49615[] = {sd_27893, Value(1969.0), Value(double(i32(num(j_27944->v)) >> (u32(2.0) & 31))), cell3_27954->v}; call(G.hash_268, undefined, t49615, uint32_t(4)); }))); (t49617 + (0.3 * num(({ const Value t49616[] = {sd_27893, Value(1970.0), j_27944->v, cell3_27954->v}; call(G.hash_268, undefined, t49616, uint32_t(4)); })))); }) - 0.5) * 24.0))), Value(1.0)), 0.0));
Value l_27959 = ({ const Value t49618 = G22_27895; ({ const Value t49619[] = {k_27958}; invoke(t49618, NM(75), SITE(31287), t49619, uint32_t(1)); }); });
if (!truthy(l_27959)) {
(void)({ const Value t49620 = G22_27895; ({ const Value t49621[] = {k_27958, (l_27959 = Value(array()))}; invoke(t49620, NM(76), SITE(31288), t49621, uint32_t(2)); }); });
}
(void)({ const Value t49622 = l_27959; ({ const Value t49623[] = {listed({Value(tk_27950), ({ const Value t49624 = run9_27951; invoke(t49624, NM(74), SITE(31289), nullptr, uint32_t(0)); })})}; invoke(t49622, NM(2), SITE(31290), t49623, uint32_t(1)); }); });
}
}
(void)({ const double t49625 = 0.0; set(run9_27951, NM(82), Value(t49625), SITE(31291)); t49625; });
return undefined;
}
// function 103839
Value w3196(const Call& c) { (void)c;   const double fl_28850 = num(c.fn->held_()[0]);  Value __28853 = c[0]; Value e_28854 = c[1]; 
return listed({listed({Value((2.0 + (num(e_28854) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_28854) * 3.6))), Value(((fl_28850 * 3.3) + 1.5))})});
}
// cane 111801
Value f3327(Value K2_30066, Value n3_30067, Value z_30068, Value i0_30069, Value N8_30070, Value x02_30071, Value dx_30072, Value SP_30073, Value Y_30074) { Globals& G = *now_; 
const Value t54021 = K2_30066; needObject(t54021); Value c2_30075 = get(t54021, NM(186), SITE(33783)); Value css12_30076 = get(t54021, NM(555), SITE(33784)); Value mixc18_30077 = get(t54021, NM(556), SITE(33785)); Value L5_30078 = get(t54021, NM(207), SITE(33786)); Value world_30079 = get(t54021, NM(500), SITE(33787)); Value tone3_30080 = get(t54021, NM(372), SITE(33788)); Value f3_30081 = get(t54021, NM(116), SITE(33789)); Value dz_30082 = get(t54021, NM(587), SITE(33790)); double m3_30083 = (num(f3_30081) / num(add(z_30068, dz_30082))); Value F6_30084 = element(G.CANE_3516, z_30068); Value sd_30085 = get(world_30079, NM(492), SITE(33791)); Value ripe_30086 = ({ const Value t54022[] = {K2_30066}; call(G.season2_3488, undefined, t54022, uint32_t(1)); }); double wind_30087 = (std::sin((num(get(K2_30066, NM(502), SITE(33792))) * 0.8)) * 0.12);

Value green5_30090 = ({ const Value t54023[] = {z_30068, ({ const Value t54024 = L5_30078; ({ const Value t54025[] = {({ const Value t54026[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_30086) * 0.4))}; call(mixc18_30077, undefined, t54026, uint32_t(3)); })}; invoke(t54024, NM(193), SITE(33793), t54025, uint32_t(1)); }); })}; call(tone3_30080, undefined, t54023, uint32_t(2)); }); Value soil_30091 = ({ const Value t54027[] = {z_30068, ({ const Value t54028 = L5_30078; ({ const Value t54029[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t54028, NM(193), SITE(33794), t54029, uint32_t(1)); }); })}; call(tone3_30080, undefined, t54027, uint32_t(2)); }); Value run9_30092 = Value(array());
Box* l_30093 = box(Value(array())); Box* what_30094 = box(Value(0.0));

{ double i_30099 = 0.0;
for (; less(Value(i_30099), N8_30070, 0); (i_30099 = (i_30099 + 1.0))) {
{
double X_30100 = (num(add(i0_30069, Value(i_30099))) * num(dx_30072)); double u_30101 = ({ double t54031 = (X_30100 / num(F6_30084)); (t54031 - std::floor((X_30100 / num(F6_30084)))); }); Value on14_30102 = ({ const Value t54039 = ({ const bool t54036 = ((less(({ const Value t54032[] = {K2_30066, Value(X_30100), TX(2250)}; call(G.share6_3514, undefined, t54032, uint32_t(3)); }), Value(0.55), 1) && (u_30101 > 0.05)) && (u_30101 < 0.95)); !t54036 ? Value(t54036) : ({ const bool t54035 = less(z_30068, Value(130.0), 1); t54035 ? Value(t54035) : ({ const Value t54033 = K2_30066; ({ const Value t54034[] = {Value(X_30100), Value(26.0)}; invoke(t54033, NM(598), SITE(33795), t54034, uint32_t(2)); }); }); }); }); !truthy(t54039) ? t54039 : Value(less(({ const Value t54037 = get(K2_30066, NM(104), SITE(33796)); ({ const Value t54038[] = {Value(X_30100), z_30068}; invoke(t54037, NM(599), SITE(33797), t54038, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_30103 = (truthy(on14_30102) ? f3329(X_30100, sd_30085, F6_30084, n3_30067) : (-1.0)); double w_30104 = ((h4_30103 < 0.0) ? 0.0 : ((h4_30103 == 0.0) ? 1.0 : ((h4_30103 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_30104), what_30094->v)) {
{
(void)f3330(l_30093, run9_30092, what_30094);
(void)(what_30094->v = Value(w_30104));
}
}
if (truthy(w_30104)) {
(void)({ const Value t54040 = l_30093->v; ({ const Value t54041[] = {listed({add(x02_30071, Value((i_30099 * num(SP_30073)))), element(Y_30074, i_30099), Value(h4_30103), add(i0_30069, Value(i_30099))})}; invoke(t54040, NM(2), SITE(33798), t54041, uint32_t(1)); }); });
}
}
} }
(void)f3330(l_30093, run9_30092, what_30094);
for (Walk t54042(run9_30092); t54042.next();) { const Value t54043 = listOf(t54042.now()); Value w_30105 = element(t54043, 0.0); Value q2_30106 = element(t54043, 1.0);
{
(void)({ const Value t54044 = c2_30075; invoke(t54044, NM(119), SITE(33799), nullptr, uint32_t(0)); });
if (equal(w_30105, Value(1.0))) {
{
double d_30107 = Jmax(1.4, (({ Value t54049 = ({ const Value t54045 = K2_30066; ({ const Value t54046[] = {Value(0.0), Value((num(z_30068) * 0.84))}; invoke(t54045, NM(593), SITE(33800), t54046, uint32_t(2)); }); }); (num(t54049) - num(({ const Value t54047 = K2_30066; ({ const Value t54048[] = {Value(0.0), z_30068}; invoke(t54047, NM(593), SITE(33801), t54048, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t54050 = c2_30075; ({ const Value t54051[] = {element(element(q2_30106, 0.0), 0.0), element(element(q2_30106, 0.0), 1.0)}; invoke(t54050, NM(326), SITE(33802), t54051, uint32_t(2)); }); });
for (Walk t54052(q2_30106); t54052.next();) { Value p_30108 = t54052.now();
(void)({ const Value t54053 = c2_30075; ({ const Value t54054[] = {element(p_30108, 0.0), element(p_30108, 1.0)}; invoke(t54053, NM(276), SITE(33803), t54054, uint32_t(2)); }); });
}
for (Walk t54055(({ const Value t54057 = ({ const Value t54056 = q2_30106; invoke(t54056, NM(74), SITE(33804), nullptr, uint32_t(0)); }); invoke(t54057, NM(59), SITE(33805), nullptr, uint32_t(0)); })); t54055.next();) { Value p_30109 = t54055.now();
(void)({ const Value t54058 = c2_30075; ({ const Value t54059[] = {element(p_30109, 0.0), add(element(p_30109, 1.0), Value(d_30107))}; invoke(t54058, NM(276), SITE(33806), t54059, uint32_t(2)); }); });
}
(void)({ const Value t54060 = c2_30075; invoke(t54060, NM(277), SITE(33807), nullptr, uint32_t(0)); });
(void)({ const Value t54062 = ({ const Value t54061[] = {soil_30091, Value(0.9)}; call(css12_30076, undefined, t54061, uint32_t(2)); }); set(c2_30075, NM(27), t54062, SITE(33808)); t54062; });
(void)({ const Value t54063[] = {Value(function(w3331, "", 0, {c2_30075}, 2))}; call(G.plain2_1087, undefined, t54063, uint32_t(1)); });
continue;
}
}
(void)({ const Value t54064 = c2_30075; ({ const Value t54065[] = {element(element(q2_30106, 0.0), 0.0), add(element(element(q2_30106, 0.0), 1.0), Value(2.0))}; invoke(t54064, NM(326), SITE(33809), t54065, uint32_t(2)); }); });
for (Walk t54066(q2_30106); t54066.next();) { Value p_30110 = t54066.now();
{
Value j_30111 = ({ const Value t54067[] = {element(p_30110, 3.0), n3_30067}; call(G.hash_268, undefined, t54067, uint32_t(2)); }); double k_30112 = (equal(w_30105, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t54068 = c2_30075; ({ const Value t54069[] = {Value((({ Value t54070 = element(p_30110, 0.0); (num(t54070) - (num(SP_30073) * 0.3)); }) + ((wind_30087 * m3_30083) * k_30112))), Value(({ Value t54072 = element(p_30110, 1.0); (num(t54072) - (num(({ Value t54071 = element(p_30110, 2.0); add(t54071, Value((k_30112 * ((0.7 * num(j_30111)) - 0.2)))); })) * m3_30083)); }))}; invoke(t54068, NM(276), SITE(33810), t54069, uint32_t(2)); }); });
(void)({ const Value t54073 = c2_30075; ({ const Value t54074[] = {({ Value t54075 = element(p_30110, 0.0); add(t54075, Value((num(SP_30073) * 0.2))); }), Value(({ Value t54077 = element(p_30110, 1.0); (num(t54077) - (({ Value t54076 = element(p_30110, 2.0); (num(t54076) - (k_30112 * (0.2 + (0.3 * num(j_30111))))); }) * m3_30083)); }))}; invoke(t54073, NM(276), SITE(33811), t54074, uint32_t(2)); }); });
}
}
(void)({ const Value t54078 = c2_30075; ({ const Value t54079[] = {element(({ const Value t54080 = q2_30106; ({ const Value t54081[] = {Value((-1.0))}; invoke(t54080, NM(81), SITE(33812), t54081, uint32_t(1)); }); }), 0.0), add(element(({ const Value t54082 = q2_30106; ({ const Value t54083[] = {Value((-1.0))}; invoke(t54082, NM(81), SITE(33813), t54083, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t54078, NM(276), SITE(33814), t54079, uint32_t(2)); }); });
(void)({ const Value t54084 = c2_30075; invoke(t54084, NM(277), SITE(33815), nullptr, uint32_t(0)); });
(void)({ const Value t54089 = ({ const Value t54085[] = {(equal(w_30105, Value(3.0)) ? green5_30090 : ({ const Value t54086[] = {z_30068, ({ const Value t54087 = L5_30078; ({ const Value t54088[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t54087, NM(193), SITE(33816), t54088, uint32_t(1)); }); })}; call(tone3_30080, undefined, t54086, uint32_t(2)); }))}; call(css12_30076, undefined, t54085, uint32_t(1)); }); set(c2_30075, NM(27), t54089, SITE(33817)); t54089; });
(void)({ const Value t54090[] = {Value(function(w3332, "", 0, {c2_30075}, 2))}; call(G.row_1084, undefined, t54090, uint32_t(1)); });
if (less(z_30068, Value(300.0), 0)) {
{
(void)({ const Value t54092 = ({ const Value t54091[] = {get(K2_30066, NM(49), SITE(33818)), Value(0.3)}; call(css12_30076, undefined, t54091, uint32_t(2)); }); set(c2_30075, NM(289), t54092, SITE(33819)); t54092; });
(void)({ const double t54093 = 0.7; set(c2_30075, NM(290), Value(t54093), SITE(33820)); t54093; });
(void)({ const Value t54094 = c2_30075; invoke(t54094, NM(291), SITE(33821), nullptr, uint32_t(0)); });
}
}
if ((equal(w_30105, Value(3.0)) && less(z_30068, Value(300.0), 0))) {
{
(void)({ const Value t54095 = c2_30075; invoke(t54095, NM(119), SITE(33822), nullptr, uint32_t(0)); });
for (Walk t54096(q2_30106); t54096.next();) { Value p_30113 = t54096.now();
{ double e_30114 = 0.0;
for (; ({ double t54098 = e_30114; (t54098 < (less(z_30068, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_30114 = (e_30114 + 1.0))) {
{
Value x_30115 = ({ Value t54100 = element(p_30113, 0.0); add(t54100, Value((num(SP_30073) * num(({ const Value t54099[] = {element(p_30113, 3.0), Value(e_30114), Value(7.0)}; call(G.hash_268, undefined, t54099, uint32_t(3)); }))))); }); double t_30116 = (({ double t54102 = (0.5 + (0.45 * num(({ const Value t54101[] = {element(p_30113, 3.0), Value(e_30114), Value(8.0)}; call(G.hash_268, undefined, t54101, uint32_t(3)); })))); (t54102 * num(element(p_30113, 2.0))); }) * m3_30083);
(void)({ const Value t54103 = c2_30075; ({ const Value t54104[] = {x_30115, add(element(p_30113, 1.0), Value(1.0))}; invoke(t54103, NM(326), SITE(33823), t54104, uint32_t(2)); }); });
(void)({ const Value t54105 = c2_30075; ({ const Value t54106[] = {add(x_30115, Value(((wind_30087 * m3_30083) * 0.4))), Value((num(element(p_30113, 1.0)) - t_30116))}; invoke(t54105, NM(276), SITE(33824), t54106, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t54109 = ({ const Value t54107[] = {({ const Value t54108[] = {green5_30090, G.BLACK16_3478, Value(0.3)}; call(mixc18_30077, undefined, t54108, uint32_t(3)); }), Value(0.5)}; call(css12_30076, undefined, t54107, uint32_t(2)); }); set(c2_30075, NM(289), t54109, SITE(33825)); t54109; });
(void)({ const double t54110 = 0.8; set(c2_30075, NM(290), Value(t54110), SITE(33826)); t54110; });
(void)({ const Value t54111 = c2_30075; invoke(t54111, NM(291), SITE(33827), nullptr, uint32_t(0)); });
if (less(ripe_30086, Value(0.4), 1)) {
{
(void)({ const Value t54112 = c2_30075; invoke(t54112, NM(119), SITE(33828), nullptr, uint32_t(0)); });
for (Walk t54113(q2_30106); t54113.next();) { Value p_30117 = t54113.now();
if (less(({ const Value t54114[] = {element(p_30117, 3.0), Value(9.0)}; call(G.hash_268, undefined, t54114, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_30118 = ({ Value t54115 = element(p_30117, 1.0); (num(t54115) - (num(add(element(p_30117, 2.0), Value(0.5))) * m3_30083)); });
(void)({ const Value t54116 = c2_30075; ({ const Value t54117[] = {element(p_30117, 0.0), Value((y_30118 + (0.6 * m3_30083)))}; invoke(t54116, NM(326), SITE(33829), t54117, uint32_t(2)); }); });
(void)({ const Value t54118 = c2_30075; ({ const Value t54119[] = {add(add(element(p_30117, 0.0), Value((wind_30087 * m3_30083))), Value((0.3 * m3_30083))), Value((y_30118 - (0.3 * m3_30083)))}; invoke(t54118, NM(276), SITE(33830), t54119, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54124 = ({ const Value t54120[] = {({ const Value t54121[] = {z_30068, ({ const Value t54122 = L5_30078; ({ const Value t54123[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t54122, NM(193), SITE(33831), t54123, uint32_t(1)); }); })}; call(tone3_30080, undefined, t54121, uint32_t(2)); }), Value((0.75 * num(ripe_30086)))}; call(css12_30076, undefined, t54120, uint32_t(2)); }); set(c2_30075, NM(289), t54124, SITE(33832)); t54124; });
(void)({ const double t54125 = Jmax(0.9, (0.2 * m3_30083)); set(c2_30075, NM(290), Value(t54125), SITE(33833)); t54125; });
(void)({ const Value t54126 = c2_30075; invoke(t54126, NM(291), SITE(33834), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 115118
Value w3381(const Call& c) { (void)c;     Value a2_30589 = c[0]; Value b_30590 = c[1]; 
return Value(({ Value t55576 = get(b_30590, NM(103), SITE(34634)); (num(t55576) - num(get(a2_30589, NM(103), SITE(34635)))); }));
}
// tube7 116939
Value f3434(Value K2_30972, Value Q6_30973, double z_30974, double H7_30975, Value o_30976) { Globals& G = *now_; if (missing(o_30976)) o_30976 = Value(object()); 
if (truthy(get(K2_30972, NM(1720), SITE(35083)))) {
{
(void)({ const Value t56220 = K2_30972; ({ const Value t56221[] = {TX(2302), made(SHAPE(554), {Value(z_30974), Value(H7_30975), ({ const Value t56222 = get(o_30976, NM(51), SITE(35084)); truthy(t56222) ? t56222 : Value(2.0); })})}; invoke(t56220, NM(1720), SITE(35085), t56221, uint32_t(2)); }); });
return undefined;
}
}
const Value t56223 = K2_30972; needObject(t56223); Value c2_30977 = get(t56223, NM(186), SITE(35086)); Value f3_30978 = get(t56223, NM(116), SITE(35087)); Value dz_30979 = get(t56223, NM(587), SITE(35088)); Value time_30980 = get(t56223, NM(502), SITE(35089)); const Value t56225 = listOf(({ const Value t56224[] = {K2_30972, Value(z_30974), Value(30.0)}; call(G.span3_3681, undefined, t56224, uint32_t(3)); })); Value x02_30981 = element(t56225, 0.0); Value x12_30982 = element(t56225, 1.0); double a2_30983 = Jmax(num(x02_30981), num(({ const Value t56226 = Q6_30973; ({ const Value t56227[] = {Value(z_30974)}; invoke(t56226, NM(60), SITE(35090), t56227, uint32_t(1)); }); }))); double b_30984 = Jmin(num(x12_30982), num(({ const Value t56228 = Q6_30973; ({ const Value t56229[] = {Value(z_30974)}; invoke(t56228, NM(129), SITE(35091), t56229, uint32_t(1)); }); })));
if ((b_30984 <= a2_30983)) {
return undefined;
}
double m3_30985 = (num(f3_30978) / num(add(Value(z_30974), dz_30979))); double G22_30986 = 46.0; Value st6_30989 = ({ const Value t56230 = K2_30972; ({ const Value t56231[] = {({ const Value t56232 = get(K2_30972, NM(207), SITE(35092)); ({ const Value t56233[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t56232, NM(193), SITE(35093), t56233, uint32_t(1)); }); }), get(get(K2_30972, NM(207), SITE(35094)), NM(104), SITE(35095)), Value(0.15)}; invoke(t56230, NM(556), SITE(35096), t56231, uint32_t(3)); }); });
(void)({ const Value t56234 = c2_30977; invoke(t56234, NM(119), SITE(35097), nullptr, uint32_t(0)); });
{ double X_30996 = (std::ceil((a2_30983 / G22_30986)) * G22_30986);
for (; (X_30996 < b_30984); (void)(X_30996 = (X_30996 + G22_30986))) {
{
Value x_30997 = ({ const Value t56236 = K2_30972; ({ const Value t56237[] = {Value(X_30996), Value(z_30974)}; invoke(t56236, NM(592), SITE(35098), t56237, uint32_t(2)); }); }); Value Y_30998 = ({ const Value t56238 = K2_30972; ({ const Value t56239[] = {({ const Value t56240 = Q6_30973; ({ const Value t56241[] = {Value(X_30996)}; invoke(t56240, NM(640), SITE(35099), t56241, uint32_t(1)); }); }), Value(z_30974)}; invoke(t56238, NM(593), SITE(35100), t56239, uint32_t(2)); }); });
(void)({ const Value t56242 = c2_30977; ({ const Value t56243[] = {x_30997, f3435(X_30996, (-0.4), K2_30972, Q6_30973, H7_30975, z_30974)}; invoke(t56242, NM(326), SITE(35101), t56243, uint32_t(2)); }); });
(void)({ const Value t56244 = c2_30977; ({ const Value t56245[] = {x_30997, Y_30998}; invoke(t56244, NM(276), SITE(35102), t56245, uint32_t(2)); }); });
(void)({ const Value t56246 = c2_30977; ({ const Value t56247[] = {Value((num(x_30997) - (4.0 * m3_30985))), f3435(X_30996, (-0.4), K2_30972, Q6_30973, H7_30975, z_30974)}; invoke(t56246, NM(326), SITE(35103), t56247, uint32_t(2)); }); });
(void)({ const Value t56248 = c2_30977; ({ const Value t56249[] = {x_30997, f3435(X_30996, (-4.0), K2_30972, Q6_30973, H7_30975, z_30974)}; invoke(t56248, NM(276), SITE(35104), t56249, uint32_t(2)); }); });
(void)({ const Value t56250 = c2_30977; ({ const Value t56251[] = {add(x_30997, Value((4.0 * m3_30985))), f3435(X_30996, (-0.4), K2_30972, Q6_30973, H7_30975, z_30974)}; invoke(t56250, NM(276), SITE(35105), t56251, uint32_t(2)); }); });
}
} }
(void)({ const Value t56254 = ({ const Value t56252 = K2_30972; ({ const Value t56253[] = {st6_30989}; invoke(t56252, NM(555), SITE(35106), t56253, uint32_t(1)); }); }); set(c2_30977, NM(289), t56254, SITE(35107)); t56254; });
(void)({ const double t56255 = Jmax(1.0, (0.9 * m3_30985)); set(c2_30977, NM(290), Value(t56255), SITE(35108)); t56255; });
(void)({ const Value t56256 = c2_30977; invoke(t56256, NM(291), SITE(35109), nullptr, uint32_t(0)); });
(void)f3436(1.7, (4.4 * m3_30985), ({ const Value t56257 = K2_30972; ({ const Value t56258[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K2_30972, NM(207), SITE(35110)), NM(65), SITE(35111))))))}; invoke(t56257, NM(555), SITE(35112), t56258, uint32_t(2)); }); }), c2_30977, K2_30972, a2_30983, z_30974, G22_30986, b_30984, Q6_30973, H7_30975);
for (Walk t56259(({ const Value t56261[] = {Q6_30973, Value(z_30974), time_30980, ({ const Value t56262 = get(o_30976, NM(51), SITE(35115)); truthy(t56262) ? t56262 : Value(2.0); })}; call(G.tubesAt_3685, undefined, t56261, uint32_t(4)); })); t56259.next();) { const Value t56260 = t56259.now(); needObject(t56260); Value X_30999 = get(t56260, NM(477), SITE(35113)); Value d_31000 = get(t56260, NM(550), SITE(35114));
{
{ double e_31001 = 0.0;
for (; (e_31001 < 5.0); (e_31001 = (e_31001 + 1.0))) {
{
double xa_31002 = ((num(X_30999) - ((num(d_31000) * e_31001) * 13.4)) - 6.4); double xb_31003 = (xa_31002 + 12.8);
if (((xb_31003 < a2_30983) || (xa_31002 > b_30984))) {
continue;
}
Value p_31004 = ({ const Value t56264 = K2_30972; ({ const Value t56265[] = {Value(Jmax(a2_30983, xa_31002)), Value(z_30974)}; invoke(t56264, NM(592), SITE(35116), t56265, uint32_t(2)); }); }); Value q2_31005 = ({ const Value t56266 = K2_30972; ({ const Value t56267[] = {Value(Jmin(b_30984, xb_31003)), Value(z_30974)}; invoke(t56266, NM(592), SITE(35117), t56267, uint32_t(2)); }); }); Value Y_31006 = f3435(xa_31002, 0.2, K2_30972, Q6_30973, H7_30975, z_30974);
(void)({ const Value t56274 = ({ const Value t56268 = K2_30972; ({ const Value t56269[] = {({ const Value t56270 = K2_30972; ({ const Value t56271[] = {({ const Value t56272 = get(K2_30972, NM(207), SITE(35118)); ({ const Value t56273[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t56272, NM(193), SITE(35119), t56273, uint32_t(1)); }); }), G.WHITE20_3678, Value(0.2)}; invoke(t56270, NM(556), SITE(35120), t56271, uint32_t(3)); }); })}; invoke(t56268, NM(555), SITE(35121), t56269, uint32_t(1)); }); }); set(c2_30977, NM(27), t56274, SITE(35122)); t56274; });
(void)({ const Value t56275 = c2_30977; ({ const Value t56276[] = {p_31004, Value((num(Y_31006) - (3.0 * m3_30985))), Value((num(q2_31005) - num(p_31004))), Value((3.0 * m3_30985))}; invoke(t56275, NM(46), SITE(35123), t56276, uint32_t(4)); }); });
(void)({ const Value t56279 = ({ const Value t56277 = K2_30972; ({ const Value t56278[] = {G.WARM21_3624, Value(0.95)}; invoke(t56277, NM(555), SITE(35124), t56278, uint32_t(2)); }); }); set(c2_30977, NM(27), t56279, SITE(35125)); t56279; });
(void)({ const Value t56280 = c2_30977; ({ const Value t56281[] = {add(p_31004, Value(1.0)), Value((num(Y_31006) - (2.3 * m3_30985))), Value(((num(q2_31005) - num(p_31004)) - 2.0)), Value((1.1 * m3_30985))}; invoke(t56280, NM(46), SITE(35126), t56281, uint32_t(4)); }); });
}
} }
}
}
(void)f3436(3.9, 0.9, ({ const Value t56282 = K2_30972; ({ const Value t56283[] = {({ const Value t56284 = K2_30972; ({ const Value t56285[] = {st6_30989, G.WHITE20_3678, Value(0.3)}; invoke(t56284, NM(556), SITE(35127), t56285, uint32_t(3)); }); }), Value(0.8)}; invoke(t56282, NM(555), SITE(35128), t56283, uint32_t(2)); }); }), c2_30977, K2_30972, a2_30983, z_30974, G22_30986, b_30984, Q6_30973, H7_30975);
(void)f3436((-0.3), Jmax(1.0, (0.8 * m3_30985)), ({ const Value t56286 = K2_30972; ({ const Value t56287[] = {st6_30989}; invoke(t56286, NM(555), SITE(35129), t56287, uint32_t(1)); }); }), c2_30977, K2_30972, a2_30983, z_30974, G22_30986, b_30984, Q6_30973, H7_30975);
return undefined;
}
// t 117395
Value f3494(Value q2_31283, Value K2_31275) { 
return ({ const Value t56961 = K2_31275; ({ const Value t56962[] = {({ const Value t56963 = K2_31275; ({ const Value t56964[] = {({ const Value t56965 = get(K2_31275, NM(207), SITE(35553)); ({ const Value t56966[] = {q2_31283}; invoke(t56965, NM(193), SITE(35554), t56966, uint32_t(1)); }); }), get(get(K2_31275, NM(207), SITE(35555)), NM(104), SITE(35556)), Value(0.1)}; invoke(t56963, NM(556), SITE(35557), t56964, uint32_t(3)); }); })}; invoke(t56961, NM(555), SITE(35558), t56962, uint32_t(1)); }); });
}
// works 117470
Value f3501(Value K2_31319, Value Q6_31320, Value U2_31321) { 
const Value t57066 = K2_31319; needObject(t57066); Value time_31322 = get(t57066, NM(502), SITE(35610)); Value out10_31323 = Value(array());
(void)({ const Value t57067 = U2_31321; ({ const Value t57068[] = {Value(56.0), Value(26.0), Value(function(w3502, "", 2, {U2_31321, out10_31323, K2_31319, Q6_31320}, 2))}; invoke(t57067, NM(1735), SITE(35611), t57068, uint32_t(3)); }); });
(void)({ const Value t57069 = U2_31321; ({ const Value t57070[] = {Value(58.0), Value(34.0), Value(function(w3506, "", 2, {U2_31321, out10_31323, K2_31319, Q6_31320}, 2))}; invoke(t57069, NM(1735), SITE(35612), t57070, uint32_t(3)); }); });
(void)({ const Value t57071 = out10_31323; ({ const Value t57072[] = {listed({Value(58.2), Value(function(w3508, "", 0, {K2_31319, Q6_31320, U2_31321}, 2))}), listed({Value(48.0), Value(function(w3509, "", 0, {K2_31319, Q6_31320}, 2))}), listed({Value(51.4), Value(function(w3510, "", 0, {K2_31319, Q6_31320}, 2))})}; invoke(t57071, NM(2), SITE(35613), t57072, uint32_t(3)); }); });
return out10_31323;
}
Value w3501(const Call& c) { (void)c;  return Value(f3501(c[0], c[1], c[2])); }
// y 117594
Value f3518(double X_31429, double h4_31430, Value K2_31415, Value Q6_31416, double z_31418) { 
return ({ const Value t57404 = K2_31415; ({ const Value t57405[] = {add(({ const Value t57406 = Q6_31416; ({ const Value t57407[] = {Value(X_31429)}; invoke(t57406, NM(640), SITE(35767), t57407, uint32_t(1)); }); }), Value(h4_31430)), Value(z_31418)}; invoke(t57404, NM(593), SITE(35768), t57405, uint32_t(2)); }); });
}
// inside8 117666
Value f3523(Value K2_31459, Value Q6_31460) { Globals& G = *now_; 
const Value t57503 = Q6_31460; needObject(t57503); Value h4_31461 = get(t57503, NM(140), SITE(35826)); const Value t57504 = K2_31459; needObject(t57504); Value L5_31462 = get(t57504, NM(207), SITE(35827)); Value css12_31463 = get(t57504, NM(555), SITE(35828)); Value mixc18_31464 = get(t57504, NM(556), SITE(35829)); Value box11_31465 = get(t57504, NM(476), SITE(35830)); Value right2_31466 = get(t57504, NM(595), SITE(35831)); Value bot_31467 = get(t57504, NM(591), SITE(35832)); Value yh_31468 = get(t57504, NM(856), SITE(35833)); Value c2_31469 = get(t57504, NM(186), SITE(35834)); Value time_31470 = get(t57504, NM(502), SITE(35835)); Value day17_31471 = ({ const Value t57505[] = {get(K2_31459, NM(488), SITE(35836))}; call(G.lampDay_3682, undefined, t57505, uint32_t(1)); }); Value D11_31472 = get(h4_31461, NM(64), SITE(35837)); Value warm16_31475 = ({ Value t57506 = made(SHAPE(565), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t57506, get(h4_31461, NM(83), SITE(35838))); }); Value fog_31476 = ({ const Value t57507[] = {({ const Value t57508[] = {warm16_31475, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc18_31464, undefined, t57508, uint32_t(3)); }), warm16_31475, day17_31471}; call(mixc18_31464, undefined, t57507, uint32_t(3)); });
Value back6_31479 = ({ const Value t57509[] = {f3524(0.9, mixc18_31464, day17_31471), fog_31476, Value(0.5)}; call(mixc18_31464, undefined, t57509, uint32_t(3)); });
(void)({ const Value t57511 = ({ const Value t57510[] = {back6_31479}; call(css12_31463, undefined, t57510, uint32_t(1)); }); set(c2_31469, NM(27), t57511, SITE(35839)); t57511; });
(void)({ const Value t57512 = c2_31469; ({ const Value t57513[] = {get(box11_31465, NM(7), SITE(35840)), get(box11_31465, NM(8), SITE(35841)), Value((num(right2_31466) - num(get(box11_31465, NM(7), SITE(35842))))), Value((num(bot_31467) - num(get(box11_31465, NM(8), SITE(35843)))))}; invoke(t57512, NM(46), SITE(35844), t57513, uint32_t(4)); }); });
(void)({ yh_31468; undefined; });
{
Value z_31487 = D11_31472; double T6_31488 = 150.0; const Value t57515 = listOf(({ const Value t57514[] = {K2_31459, z_31487, Value(T6_31488)}; call(G.span3_3681, undefined, t57514, uint32_t(3)); })); Value x02_31489 = element(t57515, 0.0); Value x12_31490 = element(t57515, 1.0); double hi_31491 = Jmin(num(({ const Value t57516[] = {K2_31459, z_31487}; call(G.up2_3694, undefined, t57516, uint32_t(2)); })), 240.0);
{ double i_31492 = std::floor((num(x02_31489) / T6_31488));
for (; ({ double t57518 = i_31492; (t57518 <= std::ceil((num(x12_31490) / T6_31488))); }); (i_31492 = (i_31492 + 1.0))) {
{
double v_31493 = std::floor((num(({ const Value t57519[] = {get(h4_31461, NM(492), SITE(35845)), Value(7500.0), Value(i_31492)}; call(G.hash_268, undefined, t57519, uint32_t(3)); })) * 4.0)); double X_31494 = ((i_31492 + 0.5) * T6_31488);
(void)({ const Value t57520[] = {K2_31459, glue({TX(2333), get(h4_31461, NM(83), SITE(35846)), TX(254), get(h4_31461, NM(492), SITE(35847)), TX(254), Value(v_31493), TX(254), Value(hi_31491)}), Value((T6_31488 + 1.0)), Value((-4.0)), Value(hi_31491), ({ const Value t57521 = K2_31459; ({ const Value t57522[] = {Value(X_31494), z_31487}; invoke(t57521, NM(592), SITE(35848), t57522, uint32_t(2)); }); }), ({ const Value t57523 = K2_31459; ({ const Value t57524[] = {({ const Value t57525 = Q6_31460; ({ const Value t57526[] = {Value(X_31494)}; invoke(t57525, NM(640), SITE(35849), t57526, uint32_t(1)); }); }), z_31487}; invoke(t57523, NM(593), SITE(35850), t57524, uint32_t(2)); }); }), Value(({ Value t57527 = get(K2_31459, NM(116), SITE(35851)); (num(t57527) / num(add(z_31487, get(K2_31459, NM(587), SITE(35852))))); })), Value(function(w3528, "", 1, {Value(T6_31488), h4_31461, Value(v_31493)}, 2))}; call(G.lay2_7773, undefined, t57520, uint32_t(9)); });
}
} }
}
(void)({ Value t57530 = ({ const Value t57528[] = {f3524(0.8, mixc18_31464, day17_31471), fog_31476, Value(0.4)}; call(mixc18_31464, undefined, t57528, uint32_t(3)); }); f3429(K2_31459, Q6_31460, D11_31472, t57530, ({ const Value t57529[] = {f3525(0.8, mixc18_31464, day17_31471), fog_31476, Value(0.3)}; call(mixc18_31464, undefined, t57529, uint32_t(3)); })); });

if (equal(get(h4_31461, NM(83), SITE(35853)), TX(601))) {
{
{ double i_31498 = 0.0;
for (; (i_31498 < 3.0); (i_31498 = (i_31498 + 1.0))) {
(void)({ Value t57538 = ({ Value t57536 = get(h4_31461, NM(60), SITE(35854)); add(t57536, Value(({ double t57535 = ({ Value t57532 = get(h4_31461, NM(129), SITE(35855)); (num(t57532) - num(get(h4_31461, NM(60), SITE(35856)))); }); (t57535 * ({ double t57534 = (0.2 + (0.3 * i_31498)); (t57534 + (0.08 * num(({ const Value t57533[] = {get(h4_31461, NM(492), SITE(35857)), Value(i_31498)}; call(G.hash_268, undefined, t57533, uint32_t(2)); })))); })); }))); }); double t57539 = (num(D11_31472) - 6.0); f3437(K2_31459, Q6_31460, t57538, t57539, 22.0, 120.0, ({ Value t57537 = get(h4_31461, NM(492), SITE(35858)); add(t57537, Value(i_31498)); })); });
} }
(void)({ const Value t57540[] = {K2_31459, fog_31476, Value(0.2)}; call(G.haze_3695, undefined, t57540, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(690.0), f3527(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3425(K2_31459, Q6_31460, 690.0, made(SHAPE(566), {Value(330.0), Value(0.5)}));
(void)f3417(K2_31459, Q6_31460, Value(680.0), made(SHAPE(567), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3422(K2_31459, Q6_31460, 624.0, made(SHAPE(568), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3529(620.0, 0.7, K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471);
(void)f3432(K2_31459, Q6_31460, 600.0, 190.0, day17_31471, MISSING);
(void)({ const Value t57541[] = {K2_31459, fog_31476, Value(0.16)}; call(G.haze_3695, undefined, t57541, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(500.0), f3527(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3433(K2_31459, Q6_31460, Value(505.0), MISSING);
(void)f3417(K2_31459, Q6_31460, Value(480.0), made(SHAPE(567), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3422(K2_31459, Q6_31460, 424.0, made(SHAPE(568), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3434(K2_31459, Q6_31460, 430.0, 44.0, undefined);
(void)f3529(420.0, 0.5, K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471);
(void)f3432(K2_31459, Q6_31460, 400.0, 170.0, day17_31471, MISSING);
(void)({ const Value t57542[] = {K2_31459, fog_31476, Value(0.13)}; call(G.haze_3695, undefined, t57542, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(350.0), f3527(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3425(K2_31459, Q6_31460, 345.0, made(SHAPE(566), {Value(260.0), Value(0.42)}));
(void)f3417(K2_31459, Q6_31460, Value(330.0), made(SHAPE(567), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3422(K2_31459, Q6_31460, 294.0, made(SHAPE(568), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3529(290.0, 0.35, K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471);
(void)f3432(K2_31459, Q6_31460, 270.0, 150.0, day17_31471, MISSING);
(void)({ const Value t57543[] = {K2_31459, fog_31476, Value(0.1)}; call(G.haze_3695, undefined, t57543, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(235.0), f3527(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3433(K2_31459, Q6_31460, Value(240.0), 0.7);
(void)f3417(K2_31459, Q6_31460, Value(220.0), made(SHAPE(567), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3422(K2_31459, Q6_31460, 173.0, made(SHAPE(569), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3529(170.0, 0.22, K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471);
(void)({ const Value t57544[] = {K2_31459, fog_31476, Value(0.06)}; call(G.haze_3695, undefined, t57544, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(160.0), f3527(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3532(K2_31459, Q6_31460, 150.0, 0.7);
(void)f3417(K2_31459, Q6_31460, Value(140.0), made(SHAPE(570), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3434(K2_31459, Q6_31460, 112.0, 15.0, made(SHAPE(3), {Value(1.0)}));
(void)f3426(K2_31459, Q6_31460, Value(105.0), f3527(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3433(K2_31459, Q6_31460, Value(104.0), 0.75);
(void)f3417(K2_31459, Q6_31460, Value(92.0), made(SHAPE(571), {TX(117), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3532(K2_31459, Q6_31460, 78.0, 0.6);
}
} else {
if (equal(get(h4_31461, NM(83), SITE(35859)), TX(627))) {
{
{ double i_31499 = 0.0;
for (; (i_31499 < 5.0); (i_31499 = (i_31499 + 1.0))) {
(void)({ Value t57554 = ({ Value t57550 = get(h4_31461, NM(60), SITE(35860)); add(t57550, Value(({ double t57549 = ({ Value t57546 = get(h4_31461, NM(129), SITE(35861)); (num(t57546) - num(get(h4_31461, NM(60), SITE(35862)))); }); (t57549 * ({ double t57548 = (0.1 + (0.2 * i_31499)); (t57548 + (0.08 * num(({ const Value t57547[] = {get(h4_31461, NM(492), SITE(35863)), Value(i_31499)}; call(G.hash_268, undefined, t57547, uint32_t(2)); })))); })); }))); }); double t57555 = (num(D11_31472) - 6.0); double t57556 = (10.0 + (16.0 * num(({ const Value t57551[] = {get(h4_31461, NM(492), SITE(35864)), Value(i_31499), Value(2.0)}; call(G.hash_268, undefined, t57551, uint32_t(3)); })))); double t57557 = (60.0 + (40.0 * num(({ const Value t57552[] = {get(h4_31461, NM(492), SITE(35865)), Value(i_31499), Value(3.0)}; call(G.hash_268, undefined, t57552, uint32_t(3)); })))); f3437(K2_31459, Q6_31460, t57554, t57555, t57556, t57557, ({ Value t57553 = get(h4_31461, NM(492), SITE(35866)); add(t57553, Value(i_31499)); })); });
} }
(void)({ const Value t57558[] = {K2_31459, fog_31476, Value(0.2)}; call(G.haze_3695, undefined, t57558, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(600.0), f3527(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3417(K2_31459, Q6_31460, Value(585.0), made(SHAPE(567), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3422(K2_31459, Q6_31460, 544.0, made(SHAPE(568), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3529(540.0, 0.65, K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471);
(void)f3432(K2_31459, Q6_31460, 520.0, 200.0, day17_31471, MISSING);
(void)({ const Value t57559[] = {K2_31459, fog_31476, Value(0.12)}; call(G.haze_3695, undefined, t57559, uint32_t(3)); });
(void)f3532(K2_31459, Q6_31460, 500.0, 0.6);
(void)f3535(K2_31459, Q6_31460, day17_31471, fog_31476);
for (Walk t57560(listed({Value(330.0), Value(205.0)})); t57560.next();) { Value z_31500 = t57560.now();
{
(void)f3537(K2_31459, Q6_31460, z_31500, fog_31476);
(void)({ double t57561 = (num(z_31500) - 30.0); f3529(t57561, (num(z_31500) / 700.0), K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471); });
(void)f3432(K2_31459, Q6_31460, (num(z_31500) - 40.0), 170.0, day17_31471, MISSING);
}
}
(void)f3541(K2_31459, Q6_31460, 255.0);
(void)f3543(K2_31459, Q6_31460);
(void)f3547(K2_31459, Q6_31460);
(void)f3426(K2_31459, Q6_31460, Value(62.0), f3526(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc18_31464, L5_31462), MISSING);
}
} else {
if (equal(get(h4_31461, NM(83), SITE(35867)), TX(2295))) {
{
(void)({ const Value t57562[] = {K2_31459, fog_31476, Value(0.16)}; call(G.haze_3695, undefined, t57562, uint32_t(3)); });

(void)f3426(K2_31459, Q6_31460, Value(330.0), f3527(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3530(325.0, 46.0, K2_31459, Q6_31460);
(void)f3531(300.0, 60.0, 26.0, 58.0, 0.8, K2_31459, Q6_31460);
(void)f3422(K2_31459, Q6_31460, 263.0, made(SHAPE(572), {TX(2334), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3529(260.0, 0.6, K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471);
(void)({ const Value t57563[] = {K2_31459, fog_31476, Value(0.12)}; call(G.haze_3695, undefined, t57563, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(215.0), f3527(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3531(205.0, 52.0, 18.0, 46.0, 0.7, K2_31459, Q6_31460);
(void)f3434(K2_31459, Q6_31460, 180.0, 9.0, made(SHAPE(3), {Value(1.0)}));
(void)f3529(160.0, 0.4, K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471);
(void)({ const Value t57564[] = {K2_31459, fog_31476, Value(0.07)}; call(G.haze_3695, undefined, t57564, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(142.0), f3527(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3530(140.0, 11.0, K2_31459, Q6_31460);
(void)f3548(K2_31459, Q6_31460, 120.0);
(void)f3531(108.0, 44.0, 8.0, 26.0, 0.6, K2_31459, Q6_31460);
(void)f3417(K2_31459, Q6_31460, Value(100.0), made(SHAPE(571), {TX(117), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3426(K2_31459, Q6_31460, Value(84.0), f3526(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc18_31464, L5_31462), MISSING);
(void)f3531(72.0, 38.0, 3.0, 12.0, 0.6, K2_31459, Q6_31460);
(void)f3529(66.0, 0.15, K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471);
}
} else {
{
(void)({ const Value t57565[] = {K2_31459, fog_31476, Value(0.2)}; call(G.haze_3695, undefined, t57565, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(420.0), f3527(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3417(K2_31459, Q6_31460, Value(410.0), made(SHAPE(570), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3529(360.0, 0.6, K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471);
(void)f3432(K2_31459, Q6_31460, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_31471)))), 0.3);
(void)({ const Value t57566[] = {K2_31459, fog_31476, Value(0.14)}; call(G.haze_3695, undefined, t57566, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(290.0), f3527(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3417(K2_31459, Q6_31460, Value(280.0), made(SHAPE(570), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3549(K2_31459, Q6_31460, 240.0, 46.0);
(void)f3529(210.0, 0.35, K2_31459, Q6_31460, mixc18_31464, fog_31476, day17_31471);
(void)({ const Value t57567[] = {K2_31459, fog_31476, Value(0.08)}; call(G.haze_3695, undefined, t57567, uint32_t(3)); });
(void)f3426(K2_31459, Q6_31460, Value(190.0), f3527(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc18_31464, fog_31476, L5_31462), MISSING);
(void)f3417(K2_31459, Q6_31460, Value(180.0), made(SHAPE(570), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3552(K2_31459, Q6_31460, 140.0);
(void)f3426(K2_31459, Q6_31460, Value(122.0), f3526(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc18_31464, L5_31462), MISSING);
(void)f3433(K2_31459, Q6_31460, Value(126.0), 0.5);
(void)f3417(K2_31459, Q6_31460, Value(104.0), made(SHAPE(570), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3549(K2_31459, Q6_31460, 88.0, 19.0);
{ double k_31510 = std::floor(((num(get(K2_31459, NM(103), SITE(35868))) - 150.0) / 140.0));
for (; ({ double t57569 = (k_31510 * 140.0); less(Value(t57569), add(get(K2_31459, NM(103), SITE(35869)), Value(240.0)), 0); }); (k_31510 = (k_31510 + 1.0))) {
(void)({ double t57572 = ((k_31510 * 140.0) + 40.0); Value t57573 = add(({ const Value t57570 = Q6_31460; ({ const Value t57571[] = {Value(((k_31510 * 140.0) + 40.0))}; invoke(t57570, NM(640), SITE(35870), t57571, uint32_t(1)); }); }), Value(10.0)); f3438(K2_31459, t57572, 104.0, t57573, 1.4, (5.0 + double(i32(k_31510) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K2_31459, NM(1720), SITE(35871)))) {
return undefined;
}
(void)f3455(K2_31459, Q6_31460);
(void)({ Value t57575 = ({ const Value t57574[] = {f3524(0.0, mixc18_31464, day17_31471), G.BLACK17_3679, Value(0.12)}; call(mixc18_31464, undefined, t57574, uint32_t(3)); }); f3429(K2_31459, Q6_31460, Value(41.0), t57575, f3525(0.0, mixc18_31464, day17_31471)); });
return undefined;
}
// function 123126
Value w3828(const Call& c) { (void)c;     Value v_33833 = c[0]; 
return Value((num(v_33833) * 0.72));
}
// function 123450
Value w3875(const Call& c) { (void)c;   const double d_34075 = num(c.fn->held_()[0]); const double H7_34020 = num(c.fn->held_()[1]); const Value a0_34043 = c.fn->held_()[2]; const Value b0_34044 = c.fn->held_()[3];  Value X_34076 = c[0]; 
return Value((f3866(X_34076, H7_34020, a0_34043, b0_34044) + d_34075));
}
// temple 123914
Value f3916(Value K2_34366, Value P15_34367, double x_34368, double w_34369, Value o_34370) { Globals& G = *now_; if (missing(o_34370)) o_34370 = Value(object()); 
Value f3_34371 = ({ const Value t64000[] = {K2_34366}; call(G.near6_3171, undefined, t64000, uint32_t(1)); }); Value h4_34372 = ({ const Value t64001 = get(o_34370, NM(140), SITE(39606)); truthy(t64001) ? t64001 : Value((w_34369 * 0.3)); }); Value s2_34373 = ({ const Value t64002 = get(o_34370, NM(103), SITE(39607)); truthy(t64002) ? t64002 : Value(3.0); }); Value red_34374 = get(o_34370, NM(24), SITE(39608)); Value R6_34375 = ({ const Value t64003 = get(o_34370, NM(565), SITE(39609)); truthy(t64003) ? t64003 : Value((w_34369 * 0.36)); }); Value tile2_34376 = ({ const Value t64004[] = {({ const Value t64007 = get(o_34370, NM(1771), SITE(39610)); truthy(t64007) ? t64007 : ({ Value t64006 = G.TILE5_4000; element(t64006, ({ const Value t64005[] = {s2_34373, Value(3.0)}; call(G.mod2_3958, undefined, t64005, uint32_t(2)); })); }); })}; call(f3_34371, undefined, t64004, uint32_t(1)); });
(void)({ const Value t64008 = P15_34367; ({ const Value t64009[] = {Value(((x_34368 - (w_34369 / 2.0)) - 1.8)), Value(0.0), Value((w_34369 + 3.6)), Value(1.0), ({ const Value t64010[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34371, undefined, t64010, uint32_t(1)); })}; invoke(t64008, NM(476), SITE(39611), t64009, uint32_t(5)); }); });
(void)({ const Value t64011 = P15_34367; ({ const Value t64012[] = {listed({listed({Value((x_34368 - (w_34369 * 0.17))), Value(0.0)}), listed({Value((x_34368 - (w_34369 * 0.15))), Value(1.0)}), listed({Value((x_34368 + (w_34369 * 0.15))), Value(1.0)}), listed({Value((x_34368 + (w_34369 * 0.17))), Value(0.0)})}), ({ const Value t64013[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_34371, undefined, t64013, uint32_t(1)); })}; invoke(t64011, NM(562), SITE(39612), t64012, uint32_t(2)); }); });
(void)({ const Value t64014 = P15_34367; ({ const Value t64015[] = {({ const Value t64016 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t64017[] = {Value(function(w3917, "", 1, {Value(x_34368), Value(w_34369)}, 2))}; invoke(t64016, NM(16), SITE(39613), t64017, uint32_t(1)); }); }), ({ const Value t64018[] = {K2_34366, Value(0.25)}; call(G.shade9_3912, undefined, t64018, uint32_t(2)); }), Value(0.8)}; invoke(t64014, NM(210), SITE(39614), t64015, uint32_t(3)); }); });
(void)({ const Value t64019[] = {K2_34366, P15_34367, Value(x_34368), Value(w_34369), Value(1.0), h4_34372, ({ const Value t64020 = get(o_34370, NM(1553), SITE(39615)); truthy(t64020) ? t64020 : Value(7.0); }), red_34374, s2_34373}; call(G.bays_4008, undefined, t64019, uint32_t(9)); });
if (less(get(P15_34367, NM(302), SITE(39616)), Value(3.0), 1)) {
(void)({ const Value t64021 = P15_34367; ({ const Value t64022[] = {listed({listed({listed({Value(((x_34368 - (w_34369 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_34368 - (w_34369 * 0.17))), Value(1.7)})}), listed({listed({Value((x_34368 + (w_34369 * 0.17))), Value(1.7)}), listed({Value(((x_34368 + (w_34369 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t64023[] = {(truthy(red_34374) ? G.VERM_3889 : element(G.WOOD5_4001, 0.0))}; call(f3_34371, undefined, t64023, uint32_t(1)); }), Value(1.2)}; invoke(t64021, NM(210), SITE(39617), t64022, uint32_t(3)); }); });
}
(void)({ const Value t64024[] = {K2_34366, P15_34367, Value(x_34368), Value(w_34369), Value((num(add(Value(1.0), h4_34372)) - 0.1)), Value(0.9), red_34374}; call(G.brackets_4009, undefined, t64024, uint32_t(7)); });
(void)({ const Value t64025[] = {K2_34366, P15_34367, Value(x_34368), Value(w_34369), add(add(Value(1.0), h4_34372), Value(0.6)), R6_34375, tile2_34376, made(SHAPE(626), {Value((w_34369 * 0.13)), Value((w_34369 * 0.035)), (truthy(red_34374) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof4_3913, undefined, t64025, uint32_t(8)); });
if (!equal(get(o_34370, NM(1684), SITE(39618)), Value(false))) {
{
double pw_34378 = (w_34369 * 0.32); double y_34379 = (1.0 + (num(h4_34372) * 0.78));
(void)({ const Value t64026 = P15_34367; ({ const Value t64027[] = {({ const Value t64028 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64029[] = {Value(function(w3918, "", 1, {Value(x_34368), Value(pw_34378), Value(y_34379)}, 2))}; invoke(t64028, NM(16), SITE(39619), t64029, uint32_t(1)); }); }), ({ const Value t64030[] = {(truthy(red_34374) ? G.VERM_3889 : element(G.WOOD5_4001, 1.0))}; call(f3_34371, undefined, t64030, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_34367, NM(302), SITE(39620))))))}; invoke(t64026, NM(210), SITE(39621), t64027, uint32_t(3)); }); });
(void)({ const Value t64031 = P15_34367; ({ const Value t64032[] = {listed({listed({Value((x_34368 - (pw_34378 * 0.66))), Value(y_34379)}), listed({Value((x_34368 - (pw_34378 * 0.36))), Value((y_34379 + 0.1)), Value((x_34368 - (pw_34378 * 0.2))), Value((y_34379 + (pw_34378 * 0.15)))}), listed({Value(x_34368), Value((y_34379 + (pw_34378 * 0.36))), Value((x_34368 + (pw_34378 * 0.2))), Value((y_34379 + (pw_34378 * 0.15)))}), listed({Value((x_34368 + (pw_34378 * 0.36))), Value((y_34379 + 0.1)), Value((x_34368 + (pw_34378 * 0.66))), Value(y_34379)}), listed({Value((x_34368 + (pw_34378 * 0.4))), Value((y_34379 - 0.5)), Value((x_34368 + (pw_34378 * 0.2))), Value((y_34379 - 0.1))}), listed({Value(x_34368), Value((y_34379 + (pw_34378 * 0.12))), Value((x_34368 - (pw_34378 * 0.2))), Value((y_34379 - 0.1))}), listed({Value((x_34368 - (pw_34378 * 0.4))), Value((y_34379 - 0.5)), Value((x_34368 - (pw_34378 * 0.66))), Value(y_34379)})}), tile2_34376}; invoke(t64031, NM(747), SITE(39622), t64032, uint32_t(2)); }); });
if (truthy(({ const Value t64033 = get(o_34370, NM(91), SITE(39623)); !truthy(t64033) ? t64033 : Value(less(get(P15_34367, NM(302), SITE(39624)), Value(4.0), 1)); }))) {
{
(void)({ const Value t64034 = P15_34367; ({ const Value t64035[] = {Value((x_34368 - 1.5)), Value((y_34379 - 0.9)), Value(3.0), Value(0.9), ({ const Value t64036[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34371, undefined, t64036, uint32_t(1)); })}; invoke(t64034, NM(476), SITE(39625), t64035, uint32_t(5)); }); });
(void)({ const Value t64037 = P15_34367; ({ const Value t64038[] = {get(o_34370, NM(91), SITE(39626)), Value(x_34368), Value((y_34379 - 0.7)), Value(0.6), ({ const Value t64039 = K2_34366; ({ const Value t64040[] = {({ const Value t64041 = get(K2_34366, NM(207), SITE(39627)); ({ const Value t64042[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64041, NM(193), SITE(39628), t64042, uint32_t(1)); }); })}; invoke(t64039, NM(555), SITE(39629), t64040, uint32_t(1)); }); })}; invoke(t64037, NM(39), SITE(39630), t64038, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_34370, NM(1772), SITE(39631)), Value(false))) {
{
(void)({ const Value t64043 = P15_34367; ({ const Value t64044[] = {Value((x_34368 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t64045[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_34371, undefined, t64045, uint32_t(1)); })}; invoke(t64043, NM(476), SITE(39632), t64044, uint32_t(5)); }); });
(void)({ const Value t64046 = P15_34367; ({ const Value t64047[] = {listed({listed({listed({Value((x_34368 - 1.1)), Value(0.0)}), listed({Value((x_34368 - 1.1)), Value(2.6)})}), listed({listed({Value((x_34368 + 1.1)), Value(0.0)}), listed({Value((x_34368 + 1.1)), Value(2.6)})})}), ({ const Value t64048[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34371, undefined, t64048, uint32_t(1)); }), Value(1.5)}; invoke(t64046, NM(210), SITE(39633), t64047, uint32_t(3)); }); });
(void)({ const Value t64049[] = {K2_34366, P15_34367, Value(x_34368), Value(2.2), Value(2.5), Value(0.9), ({ const Value t64050[] = {G.COPPER3_4003}; call(f3_34371, undefined, t64050, uint32_t(1)); }), made(SHAPE(627), {Value(0.5), Value(true), Value(false)})}; call(G.roof4_3913, undefined, t64049, uint32_t(8)); });
(void)({ const Value t64051[] = {K2_34366, P15_34367, Value(x_34368), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_34373}; call(G.steam_3953, undefined, t64051, uint32_t(8)); });
}
}
return undefined;
}
// function 124029
Value w3929(const Call& c) { (void)c;   const double a2_34435 = num(c.fn->held_()[0]); const double w_34436 = num(c.fn->held_()[1]);  Value __34457 = c[0]; Value e_34458 = c[1]; 
return listed({listed({Value(((a2_34435 + 0.5) + ((num(e_34458) * w_34436) * 0.055))), Value(0.0)}), listed({Value(((a2_34435 + 0.62) + ((num(e_34458) * w_34436) * 0.055))), Value(1.0)})});
}
// nakamise 124463
Value f3958(Value K2_34691, Value i_34692, Value T6_34693) { Globals& G = *now_; 
Value P15_34694 = ({ const Value t64986[] = {K2_34691, T6_34693}; call(G.at10_4012, undefined, t64986, uint32_t(2)); }); Value f3_34695 = ({ const Value t64987[] = {K2_34691}; call(G.near6_3171, undefined, t64987, uint32_t(1)); }); const Value t64988 = K2_34691; needObject(t64988); Value L5_34696 = get(t64988, NM(207), SITE(40014)); Value s2_34697 = get(i_34692, NM(492), SITE(40015)); double n3_34698 = 6.0; double w_34699 = 3.6; Value GOODS4_34700 = listed({listed({TX(2501), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2502), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2503), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2504), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2505), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2506), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2507), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2508), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_34701 = ({ const Value t64989[] = {K2_34691}; call(G.hourOf_3893, undefined, t64989, uint32_t(1)); }); bool open11_34702 = (less(t_34701, Value(9.0), 1) && less(t_34701, Value(19.5), 0));
{ double e_34703 = 0.0;
for (; (e_34703 < n3_34698); (e_34703 = (e_34703 + 1.0))) {
{
double a2_34704 = ((e_34703 - (n3_34698 / 2.0)) * w_34699); const Value t64992 = listOf(element(GOODS4_34700, ({ const Value t64991[] = {add(s2_34697, Value(e_34703)), Value(8.0)}; call(G.mod2_3958, undefined, t64991, uint32_t(2)); }))); Value name_34705 = element(t64992, 0.0); Value q2_34706 = element(t64992, 1.0);
(void)({ const Value t64993 = P15_34694; ({ const Value t64994[] = {Value(a2_34704), Value(0.0), Value(w_34699), Value(4.4), ({ const Value t64995[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_34695, undefined, t64995, uint32_t(1)); })}; invoke(t64993, NM(476), SITE(40016), t64994, uint32_t(5)); }); });
if (open11_34702) {
{
(void)({ const Value t64996 = P15_34694; ({ const Value t64997[] = {Value((a2_34704 + 0.25)), Value(0.0), Value((w_34699 - 0.5)), Value(2.6), ({ const Value t64998 = K2_34691; ({ const Value t64999[] = {({ const Value t65000 = K2_34691; ({ const Value t65001[] = {({ const Value t65002 = L5_34696; ({ const Value t65003[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t65002, NM(193), SITE(40017), t65003, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t65004[] = {K2_34691}; call(G.eve3_3904, undefined, t65004, uint32_t(1)); })))))}; invoke(t65000, NM(556), SITE(40018), t65001, uint32_t(3)); }); })}; invoke(t64998, NM(555), SITE(40019), t64999, uint32_t(1)); }); })}; invoke(t64996, NM(476), SITE(40020), t64997, uint32_t(5)); }); });
{ double k_34707 = 0.0;
for (; (k_34707 < 10.0); (k_34707 = (k_34707 + 1.0))) {
(void)({ const Value t65006 = P15_34694; ({ const Value t65007[] = {Value(((a2_34704 + 0.35) + (Jmod(k_34707, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_34707 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t65008[] = {({ const Value t65009 = K2_34691; ({ const Value t65010[] = {q2_34706, ({ Value t65013 = G.BAND_3891; element(t65013, ({ const Value t65011[] = {Value(({ double t65012 = k_34707; (t65012 + e_34703); })), Value(8.0)}; call(G.mod2_3958, undefined, t65011, uint32_t(2)); })); }), Value(0.35)}; invoke(t65009, NM(556), SITE(40021), t65010, uint32_t(3)); }); })}; call(f3_34695, undefined, t65008, uint32_t(1)); }), Value(false)}; invoke(t65006, NM(476), SITE(40022), t65007, uint32_t(6)); }); });
} }
(void)({ const Value t65014 = P15_34694; ({ const Value t65015[] = {Value((a2_34704 + 0.2)), Value(0.1), Value((w_34699 - 0.4)), Value(0.5), ({ const Value t65016[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_34695, undefined, t65016, uint32_t(1)); })}; invoke(t65014, NM(476), SITE(40023), t65015, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t65017 = P15_34694; ({ const Value t65018[] = {Value((a2_34704 + 0.2)), Value(0.0), Value((w_34699 - 0.4)), Value(2.7), ({ const Value t65019[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34695, undefined, t65019, uint32_t(1)); })}; invoke(t65017, NM(476), SITE(40024), t65018, uint32_t(5)); }); });
(void)({ const Value t65020 = P15_34694; ({ const Value t65021[] = {({ const Value t65022 = global(NM(122), SITE(40025)); ({ const Value t65023[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3959, "", 2, {Value(a2_34704), Value(w_34699)}, 2))}; invoke(t65022, NM(123), SITE(40026), t65023, uint32_t(2)); }); }), ({ const Value t65024[] = {K2_34691, Value(0.2)}; call(G.shade9_3912, undefined, t65024, uint32_t(2)); }), Value(0.8)}; invoke(t65020, NM(210), SITE(40027), t65021, uint32_t(3)); }); });
}
}
(void)({ const Value t65025[] = {K2_34691, P15_34694, Value((a2_34704 + 0.2)), Value(2.8), Value((w_34699 - 0.4)), Value(0.8), name_34705, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(613), {Value((open11_34702 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate5_3910, undefined, t65025, uint32_t(9)); });
(void)({ const Value t65026 = P15_34694; ({ const Value t65027[] = {listed({listed({Value((a2_34704 - 0.1)), Value(4.3)}), listed({Value((a2_34704 + 0.2)), Value(5.1)}), listed({Value(((a2_34704 + w_34699) - 0.2)), Value(5.1)}), listed({Value(((a2_34704 + w_34699) + 0.1)), Value(4.3)})}), ({ const Value t65028[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_34695, undefined, t65028, uint32_t(1)); })}; invoke(t65026, NM(562), SITE(40028), t65027, uint32_t(2)); }); });
(void)({ const Value t65029[] = {K2_34691, P15_34694, Value((a2_34704 + (w_34699 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(2)}; call(G.chochin_3917, undefined, t65029, uint32_t(7)); });
}
} }
if (open11_34702) {
{ double e_34710 = 0.0;
for (; (e_34710 < 5.0); (e_34710 = (e_34710 + 1.0))) {
(void)({ const Value t65031[] = {K2_34691, get(i_34692, NM(103), SITE(40029)), Value((num(get(i_34692, NM(493), SITE(40030))) - 0.7)), Value(({ double t65032 = (num(s2_34697) * 11.0); (t65032 + e_34710); })), Value(26.0), Value((0.6 + (0.1 * e_34710))), (truthy(Jmod(e_34710, 2.0)) ? Value(object()) : made(SHAPE(248), {({ Value t65033 = listed({TX(2509), TX(2510), TX(2511)}); element(t65033, Jmod(e_34710, 3.0)); }), ({ Value t65034 = listed({TX(2509), TX(2510), TX(2511)}); element(t65034, Jmod(e_34710, 3.0)); })}))}; call(G.goes_4016, undefined, t65031, uint32_t(7)); });
} }
}
return undefined;
}
Value w3958(const Call& c) { (void)c;  return Value(f3958(c[0], c[1], c[2])); }
// function 125860
Value w3998(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35040 = c.fn->held_()[0];  Value X_35054 = c[0]; 
return ({ const Value t66096[] = {K2_35040, X_35054, Value((-1.0))}; call(G.deckAt2_4043, undefined, t66096, uint32_t(3)); });
}
// P15 129485
Value f4097(Value t_35882, double h4_35883, Value out10_35831) { 
return listed({get(t_35882, NM(7), SITE(41319)), Value((h4_35883 - num(get(out10_35831, NM(8), SITE(41320))))), get(t_35882, NM(493), SITE(41321))});
}
// function 130496
Value w4287(const Call& c) { (void)c;   const Value X_37148 = c.fn->held_()[0]; const Value r4_37149 = c.fn->held_()[1];  Value q2_37153 = c[0]; 
return Value(({ double t69593 = std::fabs((num(X_37148) - num(get(q2_37153, NM(103), SITE(42972))))); less(Value(t69593), add(Value(60.0), r4_37149), 0); }));
}
// function 132255
Value w4417(const Call& c) { (void)c;   const Value e_38183 = c.fn->held_()[0]; const Value s2_38184 = c.fn->held_()[1];  Value h4_38185 = c[0]; 
return Value((equal(get(h4_38185, NM(271), SITE(43947)), e_38183) && (std::fabs((num(get(h4_38185, NM(477), SITE(43948))) - num(s2_38184))) < 2.6)));
}
// along4 134564
Value f4452(Value o_38482, double f3_38483, double w_38484, Value out10_38460, Value a2_38457, Value b_38458) { if (missing(f3_38483)) f3_38483 = 0.66; if (missing(w_38484)) w_38484 = 0.05; 
return ({ const Value t71766 = out10_38460; ({ const Value t71767[] = {made(SHAPE(684), {listed({listed({Value((std::floor((num(a2_38457) / 50.0)) * 50.0)), o_38482}), listed({Value((std::ceil((num(b_38458) / 50.0)) * 50.0)), o_38482})}), Value(w_38484), listed({Value(f3_38483), Value(f3_38483), Value(f3_38483)})})}; invoke(t71766, NM(2), SITE(44148), t71767, uint32_t(1)); }); });
}
// join2 134945
Value f4513(double k_38869, Value N8_38844, Box* i_38861, Value n3_38864, Value X_38845) { 
Value m3_38870 = (((k_38869 > 0.0) && (k_38869 < (num(N8_38844) - 1.0))) ? (equal(Value(k_38869), i_38861->v) ? f4512(k_38869, (k_38869 + 1.0), X_38845) : f4512((k_38869 - 1.0), k_38869, X_38845)) : null);
if ((!truthy(m3_38870) || (({ double t72270 = ({ Value t72268 = element(m3_38870, 0.0); (num(t72268) * num(element(n3_38864, 0.0))); }); (t72270 + ({ Value t72269 = element(m3_38870, 1.0); (num(t72269) * num(element(n3_38864, 1.0))); })); }) < 0.3))) {
return n3_38864;
}
Value x_38871 = ({ Value t72271 = element(n3_38864, 0.0); add(t72271, element(m3_38870, 0.0)); }); Value z_38872 = ({ Value t72272 = element(n3_38864, 1.0); add(t72272, element(m3_38870, 1.0)); }); double q3_38873 = (2.0 / ({ double t72273 = (num(x_38871) * num(x_38871)); (t72273 + (num(z_38872) * num(z_38872))); }));
return listed({Value((num(x_38871) * q3_38873)), Value((num(z_38872) * q3_38873))});
}
// function 134984
Value w4517(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38896 = c.fn->held_()[0];   
return ({ const Value t72281[] = {element(get(m3_38896, NM(116), SITE(44306)), 0.0)}; call(G.seamOn_4412, undefined, t72281, uint32_t(1)); });
}
// function 137388
Value w4589(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39570 = c.fn->held_()[0]; const double d_39571 = num(c.fn->held_()[1]);  Value q2_39572 = c[0]; 
return (less(({ const Value t73607[] = {Value((num(element(q2_39572, 0.0)) - num(x_39570)))}; call(G.abs10_4496, undefined, t73607, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_39572, 0.0), Value(d_39571)), element(q2_39572, 1.0)}) : q2_39572);
}
// function 137833
Value w4665(const Call& c) { (void)c;     Value v_39941 = c[0]; 
return element(v_39941, 2.0);
}
// function 137845
Value w4671(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_39667 = c.fn->held_()[0]; const Value s2_39677 = c.fn->held_()[1]; const Value c0_39661 = c.fn->held_()[2]; const Value c1_39662 = c.fn->held_()[3]; const Value b0_39956 = c.fn->held_()[4]; const Value b1_39957 = c.fn->held_()[5]; const Value card5_39656 = c.fn->held_()[6]; const double W9_39665 = num(c.fn->held_()[7]); const double T6_39666 = num(c.fn->held_()[8]);  Value a2_39962 = c[0]; Value y_39963 = c[1]; Value b_39964 = c[2]; 
return f4621(({ const Value t74252[] = {Value(Jmax(num(get(s2_39677, NM(321), SITE(45917))), num(c0_39661))), Value(Jmin(num(get(s2_39677, NM(322), SITE(45918))), num(c1_39662))), Value(({ double t74253 = (num(b_39964) - num(b0_39956)); (t74253 / (num(b1_39957) - num(b0_39956))); }))}; call(G.mix3_265, undefined, t74252, uint32_t(3)); }), y_39963, card5_39656, W9_39665, T6_39666);
}
// function 138409
Value w4762(const Call& c) { (void)c;   const double n3_40480 = num(c.fn->held_()[0]); const double more8_40492 = num(c.fn->held_()[1]); const double cx_40481 = num(c.fn->held_()[2]); const Value at19_40477 = c.fn->held_()[3]; const Value f3_40476 = c.fn->held_()[4]; const double y_40493 = num(c.fn->held_()[5]); const double cb_40482 = num(c.fn->held_()[6]);  Value __40494 = c[0]; Value e_40495 = c[1]; 
double a2_40496 = (((num(e_40495) / n3_40480) * M_PI) * 2.0); double c2_40497 = std::cos(a2_40496); double s2_40498 = std::sin(a2_40496); double w_40499 = ((more8_40492 + (2.6 * std::sin(((a2_40496 * 3.0) + cx_40481)))) + (1.5 * std::sin(((a2_40496 * 7.0) + 1.0))));
return ({ const Value t74980[] = {Value((cx_40481 + ((Jsign(c2_40497) * Jpow(std::fabs(c2_40497), 0.6)) * ((({ Value t74981 = get(f3_40476, NM(322), SITE(46537)); (num(t74981) - num(get(f3_40476, NM(321), SITE(46538)))); }) / 2.0) + w_40499)))), Value(y_40493), Value((cb_40482 + ((Jsign(s2_40498) * Jpow(std::fabs(s2_40498), 0.6)) * ((({ Value t74982 = get(f3_40476, NM(1872), SITE(46539)); (num(t74982) - num(get(f3_40476, NM(1871), SITE(46540)))); }) / 2.0) + w_40499))))}; call(at19_40477, undefined, t74980, uint32_t(3)); });
}
// made 139539
Value w4825(const Call& c) { (void)c;      
return TX(52);
}
// line10 140074
Value f4890(Value p_41332, Value X_41320, Value k_41324, Value b_41321, Value e_41319) { 
double d_41333 = 0.006; Value w_41334 = listed({Value((num(element(X_41320, 0.0)) * d_41333)), Value(0.0), Value((num(element(X_41320, 2.0)) * d_41333))});
for (Walk t76774(listed({listed({element(k_41324, 0.0), Value((-1.0))}), listed({element(k_41324, 0.0), Value(1.0)}), listed({p_41332, Value(1.0)}), listed({element(k_41324, 0.0), Value((-1.0))}), listed({p_41332, Value(1.0)}), listed({p_41332, Value((-1.0))})})); t76774.next();) { const Value t76775 = listOf(t76774.now()); Value o_41338 = element(t76775, 0.0); Value g_41339 = element(t76775, 1.0);
(void)f4888(f4891(o_41338, g_41339, w_41334), 0.012, 0.012, b_41321, e_41319);
}
return undefined;
}
// face7 140154
Value f4902(Value X0_41409, Value X1_41410, Value o0_41411, Value o1_41412, Value y02_41413, Value y12_41414, Value c2_41415, double k_41416, Value L5_41376, Value out10_41377, Value cache2_41382, Value sc_41375) { if (missing(k_41416)) k_41416 = 3.0; 
return ({ const Value t76973 = L5_41376; ({ const Value t76974[] = {f4899(X0_41409, o0_41411, y02_41413, out10_41377, cache2_41382, sc_41375), f4899(X1_41410, o1_41412, y02_41413, out10_41377, cache2_41382, sc_41375), f4899(X1_41410, o1_41412, y12_41414, out10_41377, cache2_41382, sc_41375), f4899(X0_41409, o0_41411, y12_41414, out10_41377, cache2_41382, sc_41375), c2_41415, Value(k_41416)}; invoke(t76973, NM(1749), SITE(47846), t76974, uint32_t(6)); }); });
}
// seg2 140421
Value f4937(Value a2_41667, Value b_41668, Value col_41669, Value x_41670, Value y02_41671, double z0_41672, Value y12_41673, double z1_41674, Value L5_41640, Value at19_41641) { 
Value oa_41675 = ({ const Value t77249[] = {a2_41667}; call(x_41670, undefined, t77249, uint32_t(1)); }); Value ob_41676 = ({ const Value t77250[] = {b_41668}; call(x_41670, undefined, t77250, uint32_t(1)); });
(void)({ const Value t77251 = L5_41640; ({ const Value t77252[] = {({ const Value t77253[] = {a2_41667, add(oa_41675, Value(z0_41672)), add(get(a2_41667, NM(542), SITE(48038)), y02_41671)}; call(at19_41641, undefined, t77253, uint32_t(3)); }), ({ const Value t77254[] = {b_41668, add(ob_41676, Value(z0_41672)), add(get(b_41668, NM(542), SITE(48039)), y02_41671)}; call(at19_41641, undefined, t77254, uint32_t(3)); }), ({ const Value t77255[] = {b_41668, add(ob_41676, Value(z1_41674)), add(get(b_41668, NM(542), SITE(48040)), y12_41673)}; call(at19_41641, undefined, t77255, uint32_t(3)); }), ({ const Value t77256[] = {a2_41667, add(oa_41675, Value(z1_41674)), add(get(a2_41667, NM(542), SITE(48041)), y12_41673)}; call(at19_41641, undefined, t77256, uint32_t(3)); }), col_41669, Value(3.0)}; invoke(t77251, NM(1749), SITE(48042), t77252, uint32_t(6)); }); });
return undefined;
}
// full 143859
Value f5021(Value p_42156) { 
double q2_42157 = (({ double t77947 = ({ double t77945 = ({ Value t77943 = element(p_42156, 0.0); (num(t77943) * num(element(p_42156, 0.0))); }); (t77945 + ({ Value t77944 = element(p_42156, 1.0); (num(t77944) * num(element(p_42156, 1.0))); })); }); (t77947 + ({ Value t77946 = element(p_42156, 2.0); (num(t77946) * num(element(p_42156, 2.0))); })); }) + 1.0);
return ({ Arr* t77948 = array(3); spread(t77948, p_42156); t77948->push(Value(q2_42157)); t77948->push(Value(std::sqrt(q2_42157))); Value{t77948}; });
}
// function 144199
Value w5084(const Call& c) { (void)c;     Value v_42526 = c[0]; 
return Value((num(v_42526) * 0.3));
}
// thin4 144394
double f5106(double z_42651, Value E2_42459) { 
return (truthy(({ const Value t79264 = get(E2_42459, NM(1081), SITE(49212)); !truthy(t79264) ? t79264 : Value(less(Value(z_42651), get(E2_42459, NM(1081), SITE(49213)), 1)); })) ? 0.5 : 1.0);
}
// wide 144652
Value w5176(const Call& c) { (void)c;   const Value X__42742 = c.fn->held_()[0]; const Value skin4_42743 = c.fn->held_()[1]; const Value W9_42716 = c.fn->held_()[2]; const Value E2_42459 = c.fn->held_()[3]; const Value len3_42474 = c.fn->held_()[4];  Value y_42954 = c[0]; 
return f5147(y_42954, ({ const Value t79609 = skin4_42743; ({ const Value t79610[] = {y_42954}; invoke(t79609, NM(149), SITE(49384), t79610, uint32_t(1)); }); }), W9_42716, E2_42459, len3_42474);
}
// ink3 144808
bool f5208(double x_43206, double y_43207, Value d_43200, double sideY_42477, double kS_42476, double S44_42468) { 
return less(element(d_43200, ((((Jround(((sideY_42477 - 3.0) - (y_43207 * kS_42476))) * S44_42468) + Jround(((3.0 * kS_42476) + (x_43206 * kS_42476)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// tube8 144969
Value f5240(Value S45_43431, Value k_43432, Value n3_43433, Value m3_43434, Value end2_43435, Value at__43392, Value V32_43393, Value N36_43394, Value put7_42516, Value names6_43388, Value c2_42481, double S44_42468, double TT_42470, Value V5_42515, Value len3_42474) { 
return f200(S45_43431, k_43432, f5234(Value(object()), Value(0.0), at__43392, V32_43393, N36_43394, put7_42516, names6_43388, c2_42481, S44_42468, TT_42470, V5_42515, len3_42474), n3_43433, m3_43434, end2_43435);
}
Value w5240(const Call& c) { (void)c; const Value at__43392 = c.fn->held_()[0]; const Value V32_43393 = c.fn->held_()[1]; const Value N36_43394 = c.fn->held_()[2]; const Value put7_42516 = c.fn->held_()[3]; const Value names6_43388 = c.fn->held_()[4]; const Value c2_42481 = c.fn->held_()[5]; const double S44_42468 = num(c.fn->held_()[6]); const double TT_42470 = num(c.fn->held_()[7]); const Value V5_42515 = c.fn->held_()[8]; const Value len3_42474 = c.fn->held_()[9]; return Value(f5240(c[0], c[1], c[2], c[3], c[4], at__43392, V32_43393, N36_43394, put7_42516, names6_43388, c2_42481, S44_42468, TT_42470, V5_42515, len3_42474)); }
// function 145335
Value w5276(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43574 = c.fn->held_()[0]; const Value K2_43577 = c.fn->held_()[1]; const Value more8_43579 = c.fn->held_()[2]; const Value names6_43578 = c.fn->held_()[3]; const Value two11_43581 = c.fn->held_()[4]; const Value body3_43580 = c.fn->held_()[5]; const Value gl_43573 = c.fn->held_()[6]; const Value out10_43575 = c.fn->held_()[7];  Value p_43594 = c[0]; Value n3_43595 = c[1]; 
Value side8_43596 = f5048(made(SHAPE(781), {get(q2_43574, NM(83), SITE(49566)), get(q2_43574, NM(148), SITE(49567)), get(q2_43574, NM(373), SITE(49568)), get(q2_43574, NM(1949), SITE(49569)), (less(lengthOf(get(K2_43577, NM(798), SITE(49570)), SITE(49571)), Value(1.0), 1) ? n3_43595 : ({ 0.0; undefined; })), more8_43579})); double h4_43597 = (num(get(p_43594, NM(227), SITE(49572))) * 100.0); Value E2_43598 = ({ const Value t80004 = ({ Value t80003 = G.KINDS_471; element(t80003, element(names6_43578, n3_43595)); }); truthy(t80004) ? t80004 : f5075(((h4_43597 > 220.0) ? 245.0 : 180.0), h4_43597, ((h4_43597 > 220.0) ? 200.0 : 95.0), Value((h4_43597 > 220.0))); });
(void)({ const Value t80009 = ({ const bool t80008 = !!truthy(get(side8_43596, NM(294), SITE(49573))); !t80008 ? Value(t80008) : ({ const Value t80005 = regex(TX(2759), ""); ({ const Value t80006[] = {({ const Value t80007 = element(names6_43578, n3_43595); truthy(t80007) ? t80007 : TX(2); })}; invoke(t80005, NM(72), SITE(49574), t80006, uint32_t(1)); }); }); }); set(side8_43596, NM(294), t80009, SITE(49575)); t80009; });
(void)({ Value t80013 = (truthy(({ const Value t80011 = ({ const Value t80010 = n3_43595; !truthy(t80010) ? t80010 : two11_43581; }); !truthy(t80011) ? t80011 : Value(!truthy(get(p_43594, NM(284), SITE(49576)))); })) ? two11_43581 : body3_43580); Value t80014 = (truthy(n3_43595) ? null : two11_43581); f5275(side8_43596, E2_43598, t80013, t80014, more8_43579, (num(({ Value t80012 = get(p_43594, NM(166), SITE(49577)); add(t80012, get(p_43594, NM(158), SITE(49578))); })) / 2.0), n3_43595, gl_43573, q2_43574, out10_43575); });
return undefined;
}
// function 156214
Value w5412(const Call& c) { (void)c;     Value p2_44643 = c[0]; 
return Value(less(p2_44643, Value(0.3), 1));
}
// function 156216
Value w5415(const Call& c) { Globals& G = *now_; (void)c;   const double top3_44631 = num(c.fn->held_()[0]); const Value G22_44622 = c.fn->held_()[1];  Value p2_44647 = c[0]; Value w_44648 = c[1]; 
return Value(({ double t82231 = (num(w_44648) * top3_44631); (t82231 * (1.0 + ({ double t82230 = (num(get(G22_44622, NM(183), SITE(51121))) - 1.0); (t82230 * num(({ const Value t82229[] = {Value(((num(p2_44647) - num(get(G22_44622, NM(2020), SITE(51122)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t82229, uint32_t(3)); }))); }))); }));
}
// function 164541
Value w5473(const Call& c) { (void)c;     Value q2_45077 = c[0]; 
return Value(!truthy(get(q2_45077, NM(1062), SITE(51699))));
}
// big3 164636
Value w5479(const Call& c) { Globals& G = *now_; (void)c;     Value x_45091 = c[0]; Value L5_45092 = c[1]; Value l_45093 = c[2]; Value e_45094 = c[3]; Value y_45095 = c[4]; Value t83011 = c[5]; if (t83011.undef()) t83011 = Value(object()); const Value t83012 = t83011; needObject(t83012); Value t83013 = get(t83012, NM(493), SITE(51710)); if (t83013.undef()) t83013 = Value(23.0); Value z_45096 = t83013; Value t83014 = get(t83012, NM(2066), SITE(51711)); if (t83014.undef()) t83014 = Value(29.0); Value zp_45097 = t83014; Value t83015 = get(t83012, NM(1268), SITE(51712)); if (t83015.undef()) t83015 = TX(2922); Value grey2_45098 = t83015; Value go4_45099 = get(t83012, NM(1127), SITE(51713)); 
Value P15_45100 = ({ const Value t83016[] = {L5_45092, TX(2897)}; call(G.of3_5449, undefined, t83016, uint32_t(2)); }); Value V5_45101 = ({ const Value t83018 = go4_45099; truthy(t83018) ? t83018 : ({ const Value t83017[] = {L5_45092, TX(1001)}; call(G.of3_5449, undefined, t83017, uint32_t(2)); }); }); double name_45103 = (truthy(go4_45099) ? 13.0 : Jmin(13.5, (num(z_45096) * 0.62))); Value pn_45104 = add(f5480(get(P15_45100, NM(126), SITE(51714)), Value(name_45103), 500.0, x_45091), Value(5.0)); Value pw_45105 = f5480(get(P15_45100, NM(4), SITE(51715)), zp_45097, 600.0, x_45091);
if (truthy(go4_45099)) {
{
Value u_45112 = f5480(get(go4_45099, NM(125), SITE(51716)), Value(name_45103), 500.0, x_45091); Value n4_45113 = f5480(get(go4_45099, NM(174), SITE(51717)), z_45096, 600.0, x_45091);
(void)({ const Value t83019[] = {x_45091, get(go4_45099, NM(125), SITE(51718)), Value((num(e_45094) - num(u_45112))), y_45095, Value(name_45103), grey2_45098}; call(G.label_60, undefined, t83019, uint32_t(6)); });
(void)({ Value t83022 = get(go4_45099, NM(174), SITE(51719)); double t83023 = ((num(e_45094) - num(u_45112)) - 3.0); Value t83024 = ({ const Value t83020[] = {z_45096, Value(600.0)}; call(G.F_31, undefined, t83020, uint32_t(2)); }); f4(x_45091, t83022, Value(t83023), y_45095, t83024, ({ const Value t83021 = get(go4_45099, NM(186), SITE(51720)); truthy(t83021) ? t83021 : get(G.C_30, NM(39), SITE(51721)); }), undefined); });
(void)({ const Value t83025[] = {x_45091, get(go4_45099, NM(126), SITE(51722)), Value(({ double t83026 = (((num(e_45094) - num(u_45112)) - 9.0) - num(n4_45113)); (t83026 - num(f5480(get(go4_45099, NM(126), SITE(51723)), Value(name_45103), 500.0, x_45091))); })), y_45095, Value(name_45103), grey2_45098}; call(G.label_60, undefined, t83025, uint32_t(6)); });
}
}
(void)({ const Value t83027[] = {x_45091, get(P15_45100, NM(126), SITE(51724)), l_45093, y_45095, Value(name_45103), grey2_45098}; call(G.label_60, undefined, t83027, uint32_t(6)); });
(void)({ Value t83029 = get(P15_45100, NM(174), SITE(51725)); Value t83030 = add(l_45093, pn_45104); Value t83031 = ({ const Value t83028[] = {zp_45097, Value(600.0)}; call(G.F_31, undefined, t83028, uint32_t(2)); }); f4(x_45091, t83029, t83030, y_45095, t83031, get(G.C_30, NM(39), SITE(51726)), TX(13)); });
if (truthy(go4_45099)) {
return undefined;
}
Value n3_45106 = undefined; Value f3_45107 = undefined; Value w_45108 = undefined;
for (Walk t83032(listed({listed({get(V5_45101, NM(126), SITE(51727)), Value(1.0)}), listed({get(V5_45101, NM(302), SITE(51728)), Value(1.0)}), listed({get(V5_45101, NM(302), SITE(51729)), Value(0.9)}), listed({get(V5_45101, NM(302), SITE(51730)), Value(0.8)}), listed({get(V5_45101, NM(302), SITE(51731)), Value(0.7)})})); t83032.next();) { const Value t83033 = listOf(t83032.now()); Value t_45114 = element(t83033, 0.0); Value k_45115 = element(t83033, 1.0);
{
(void)(n3_45106 = t_45114);
(void)(f3_45107 = Value((num(z_45096) * num(k_45115))));
(void)(w_45108 = add(({ Value t83035 = ({ const Value t83034[] = {x_45091, V5_45101, Value(0.0), Value(0.0), f3_45107, grey2_45098, Value(0.0)}; call(G.sweep_5448, undefined, t83034, uint32_t(7)); }); add(t83035, f5480(n3_45106, Value(name_45103), 500.0, x_45091)); }), Value(6.0)));
if (({ Value t83036 = w_45108; less(t83036, Value(((((num(e_45094) - num(l_45093)) - num(pn_45104)) - num(pw_45105)) - 8.0)), 2); })) {
break;
}
}
}
(void)({ const Value t83037[] = {x_45091, n3_45106, Value((num(e_45094) - num(w_45108))), y_45095, Value(name_45103), ({ const Value t83038 = get(V5_45101, NM(186), SITE(51732)); truthy(t83038) ? t83038 : grey2_45098; })}; call(G.label_60, undefined, t83037, uint32_t(6)); });
(void)({ const Value t83039[] = {x_45091, V5_45101, add(({ double t83040 = (num(e_45094) - num(w_45108)); add(Value(t83040), f5480(n3_45106, Value(name_45103), 500.0, x_45091)); }), Value(6.0)), y_45095, f3_45107, grey2_45098}; call(G.sweep_5448, undefined, t83039, uint32_t(6)); });
return undefined;
}
// two10 164674
Value w5484(const Call& c) { Globals& G = *now_; (void)c;     Value x_45135 = c[0]; Value L5_45136 = c[1]; Value l_45137 = c[2]; Value X_45138 = c[3]; Value e_45139 = c[4]; Value y_45140 = c[5]; Value t83065 = c[6]; if (t83065.undef()) t83065 = Value(object()); const Value t83066 = t83065; needObject(t83066); Value grey2_45141 = get(t83066, NM(1268), SITE(51747)); Value t83067 = get(t83066, NM(2068), SITE(51748)); if (t83067.undef()) t83067 = Value(19.0); Value fz_45142 = t83067; 
(void)({ const Value t83068[] = {x_45135, L5_45136, l_45137, e_45139, Value((num(y_45140) - 37.0)), made(SHAPE(818), {grey2_45141})}; call(G.big3_8214, undefined, t83068, uint32_t(6)); });
(void)({ const Value t83069[] = {x_45135, ({ const Value t83070 = listed({TX(13), TX(2903), TX(2906), TX(2916)}); ({ const Value t83071[] = {Value(function(w5485, "", 1, {L5_45136}, 2))}; invoke(t83070, NM(16), SITE(51749), t83071, uint32_t(1)); }); }), X_45138, e_45139, y_45140, made(SHAPE(819), {grey2_45141, fz_45142, Value(40.0), Value(1.0)})}; call(G.row6_8218, undefined, t83069, uint32_t(6)); });
return undefined;
}
// fell 170896
Value f5556(Value s2_45598, Value c2_45599, Value where_45600, Box* stamp3_45490, Box* note2_45483) { Globals& G = *now_; 
Value D11_45601 = ({ Value t83844 = G.DOOMED_131; element(t83844, get(c2_45599, NM(2146), SITE(52511))); });
(void)({ const double t83845 = 0.0; put(c2_45599, get(D11_45601, NM(225), SITE(52512)), Value(t83845)); t83845; });
Value d_45602 = get(get(s2_45598, NM(2143), SITE(52513)), NM(2146), SITE(52514));
if (truthy(d_45602)) {
(void)({ const Value t83846 = global(NM(50), SITE(52515)); ({ const Value t83847[] = {d_45602, made(SHAPE(837), {TX(3029), add(({ const Value t83848[] = {s2_45598}; call(stamp3_45490->v, undefined, t83848, uint32_t(1)); }), Value(1.0))})}; invoke(t83846, NM(55), SITE(52516), t83847, uint32_t(2)); }); });
}
(void)({ const Value t83849[] = {s2_45598, ({ const Value t83850 = element(get(D11_45601, NM(1796), SITE(52517)), where_45600); truthy(t83850) ? t83850 : get(get(D11_45601, NM(1796), SITE(52518)), NM(695), SITE(52519)); }), TX(3030)}; call(note2_45483->v, undefined, t83849, uint32_t(3)); });
return get(D11_45601, NM(2147), SITE(52520));
}
Value w5556(const Call& c) { (void)c; Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5556(c[0], c[1], c[2], stamp3_45490, note2_45483)); }
// here3 170642
Value f5595(Value s2_45729, Value c2_45730, Box* stamp3_45490) { 
return ({ const Value t84249 = ({ const Value t84246 = ({ const Value t84245 = c2_45730; !truthy(t84245) ? t84245 : Value(!truthy(get(c2_45730, NM(2133), SITE(52955)))); }); !truthy(t84246) ? t84246 : Value(!truthy(get(c2_45730, NM(2167), SITE(52956)))); }); !truthy(t84249) ? t84249 : Value(({ Value t84248 = get(c2_45730, NM(143), SITE(52957)); less(t84248, ({ const Value t84247[] = {s2_45729}; call(stamp3_45490->v, undefined, t84247, uint32_t(1)); }), 2); })); });
}
// shelfGroup 171082
Value f5658(Value s2_45876, Box* cap5_45508, Box* ch2_45497, Box* cond2_45499, Box* round53_45511) { 
Value e_45877 = f5591(s2_45876); Value t_45878 = f5592(s2_45876);
return (truthy(({ const Value t84678 = lengthOf(e_45877, SITE(53334)); truthy(t84678) ? t84678 : lengthOf(t_45878, SITE(53335)); })) ? ({ Arr* t84666 = array(2); t84666->push(made(SHAPE(873), {Value(1.0), TX(3226), TX(2), add(({ const Value t84672 = ({ Arr* t84667 = array(2); spread(t84667, ({ const Value t84668 = e_45877; ({ const Value t84669[] = {Value(function(w5659, "", 1, {Value(reinterpret_cast<uint64_t>(cap5_45508), 0)}, 2))}; invoke(t84668, NM(16), SITE(53329), t84669, uint32_t(1)); }); })); spread(t84667, ({ const Value t84670 = t_45878; ({ const Value t84671[] = {Value(function(w5660, "", 1, {}, 2))}; invoke(t84670, NM(16), SITE(53330), t84671, uint32_t(1)); }); })); Value{t84667}; }); ({ const Value t84673[] = {TX(3038)}; invoke(t84672, NM(17), SITE(53331), t84673, uint32_t(1)); }); }), TX(2883)), ({ const Value t84674 = e_45877; ({ const Value t84675[] = {Value(function(w5661, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45497), 0), Value(reinterpret_cast<uint64_t>(cap5_45508), 0), Value(reinterpret_cast<uint64_t>(cond2_45499), 0), Value(reinterpret_cast<uint64_t>(round53_45511), 0)}, 2))}; invoke(t84674, NM(16), SITE(53332), t84675, uint32_t(1)); }); })})); spread(t84666, ({ const Value t84676 = t_45878; ({ const Value t84677[] = {Value(function(w5662, "", 1, {}, 2))}; invoke(t84676, NM(16), SITE(53333), t84677, uint32_t(1)); }); })); Value{t84666}; }) : Value(array()));
}
Value w5658(const Call& c) { (void)c; Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_45497 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_45499 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_45511 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5658(c[0], cap5_45508, ch2_45497, cond2_45499, round53_45511)); }
// function 173348
Value w5840(const Call& c) { (void)c;     Value x_46519 = c[0]; Value y_46520 = c[1]; 
return Value(({ double t86427 = f5772(x_46519, undefined, undefined); (t86427 - f5772(y_46520, undefined, undefined)); }));
}
// driveOffers 173361
Value f5841(Value s2_46527) { Globals& G = *now_; 
if ((less(get(s2_46527, NM(91), SITE(54938)), Value(30.0), 0) || !truthy(({ const Value t86428[] = {s2_46527, Value((0.22 + (num(get(s2_46527, NM(91), SITE(54939))) / 300.0)))}; call(G.hit_5716, undefined, t86428, uint32_t(2)); })))) {
return Value(array());
}
Value sat_46528 = ({ const Value t86429[] = {get(s2_46527, NM(2121), SITE(54940))}; call(G.SATURDAY_5765, undefined, t86429, uint32_t(1)); }); Value o_46529 = Value(array());
if (truthy(({ const Value t86430 = sat_46528; ({ const Value t86431[] = {TX(3491)}; invoke(t86430, NM(443), SITE(54941), t86431, uint32_t(1)); }); }))) {
(void)({ const Value t86432 = o_46529; ({ Arr* t86433 = array(3); spread(t86433, (less(get(s2_46527, NM(91), SITE(54942)), Value(45.0), 3) ? listed({made(SHAPE(936), {({ const Value t86434[] = {s2_46527, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_5714, undefined, t86434, uint32_t(2)); }), TX(3492), TX(3493)})}) : Value(array()))); spread(t86433, (less(get(s2_46527, NM(91), SITE(54943)), Value(38.0), 3) ? listed({made(SHAPE(936), {Value(1.0), TX(2649), TX(3494)})}) : Value(array()))); t86433->push(made(SHAPE(936), {Value(7.0), TX(3495), TX(3496)})); const Value t86433r = invoke(t86432, NM(2), SITE(54944), t86433->a, uint32_t(t86433->n)); keep(t86433); t86433r; }); });
}
if (truthy(({ const Value t86437 = ({ const Value t86435 = sat_46528; ({ const Value t86436[] = {TX(981)}; invoke(t86435, NM(443), SITE(54945), t86436, uint32_t(1)); }); }); !truthy(t86437) ? t86437 : Value(less(get(s2_46527, NM(91), SITE(54946)), Value(40.0), 3)); }))) {
(void)({ const Value t86438 = o_46529; ({ const Value t86439[] = {made(SHAPE(936), {Value(1.0), TX(2649), TX(3497)}), made(SHAPE(936), {Value(13.0), TX(2651), TX(3497)})}; invoke(t86438, NM(2), SITE(54947), t86439, uint32_t(2)); }); });
}
Value d_46530 = ({ const Value t86440[] = {s2_46527, (truthy(lengthOf(o_46529, SITE(54948))) ? o_46529 : listed({null}))}; call(G.pick4_5714, undefined, t86440, uint32_t(2)); });
if ((!truthy(d_46530) || ({ Value t86443 = get(({ Value t86441 = get(s2_46527, NM(2166), SITE(54949)); element(t86441, get(d_46530, NM(1913), SITE(54950))); }), NM(143), SITE(54951)); less(t86443, ({ const Value t86442[] = {s2_46527}; call(G.stamp2_5823, undefined, t86442, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t86444 = object(3); copyInto(t86444, d_46530); t86444->put(NM(87), Value(0.4)); t86444->put(NM(2271), ({ const Value t86445[] = {Value(Jmin(2500.0, (num(get(({ Value t86446 = G.CARS6_5720; element(t86446, get(d_46530, NM(495), SITE(54952))); }), NM(2246), SITE(54953))) * 0.03)))}; call(G.round52_5710, undefined, t86445, uint32_t(1)); })); Value{t86444}; })});
}
// giveCoupe 175766
Value f6005(Value s2_47068) { Globals& G = *now_; 
if (truthy(({ const bool t88725 = !truthy(element(G.CARS6_5720, 59.0)); t88725 ? Value(t88725) : get(get(s2_47068, NM(2197), SITE(57279)), NM(2392), SITE(57280)); }))) {
return undefined;
}
(void)({ const double t88726 = 1.0; set(get(s2_47068, NM(2197), SITE(57281)), NM(2392), Value(t88726), SITE(57282)); t88726; });
Value c2_47069 = f5769(s2_47068, Value(59.0), Value(0.0));
(void)({ const Value t88727 = global(NM(50), SITE(57283)); ({ const Value t88728[] = {c2_47069, made(SHAPE(976), {TX(2651), Value(96.0), Value(92.0), Value(97.0), Value(90.0), Value(array()), made(SHAPE(910), {TX(3357), Value(88.0)})})}; invoke(t88727, NM(55), SITE(57284), t88728, uint32_t(2)); }); });
(void)({ const Value t88729 = get(s2_47068, NM(1508), SITE(57285)); ({ const Value t88730[] = {c2_47069}; invoke(t88729, NM(2), SITE(57286), t88730, uint32_t(1)); }); });
return undefined;
}
Value w6005(const Call& c) { (void)c;  return Value(f6005(c[0])); }
// wreck 176453
Value w6025(const Call& c) { Globals& G = *now_; (void)c;     Value p_47195 = c[0]; Value x_47196 = c[1]; Value y_47197 = c[2]; Value k_47198 = c[3]; const Value t89049 = listOf(c[4]); Value i_47199 = element(t89049, 0.0); Value coat3_47200 = element(t89049, 1.0); Value u_47201 = element(t89049, 2.0); Value hollow_47202 = c[5]; 
Value A3_47203 = element(G.ART2_708, i_47199); Value n3_47204 = lengthOf(get(A3_47203, NM(236), SITE(57457)), SITE(57458)); Value off3_47205 = (less(u_47201, Value(0.25), 1) ? (less(u_47201, Value(0.5), 1) ? ({ const Value t89050 = get(A3_47203, NM(236), SITE(57459)); ({ const Value t89051[] = {Value(function(w6026, "", 2, {}, 2))}; invoke(t89050, NM(16), SITE(57460), t89051, uint32_t(1)); }); }) : listed({Value((num(n3_47204) - 1.0))})) : null);
(void)({ const Value t89052 = p_47195; ({ const Value t89053[] = {i_47199, x_47196, y_47197, k_47198, made(SHAPE(991), {coat3_47200, Value(1.0), off3_47205, hollow_47202})}; invoke(t89052, NM(1137), SITE(57461), t89053, uint32_t(5)); }); });
if (truthy(off3_47205)) {
for (Walk t89054(off3_47205); t89054.next();) { Value q2_47208 = t89054.now();
(void)({ const Value t89055 = p_47195; ({ const Value t89056[] = {Value((num(add(x_47196, Value((num(get(element(get(A3_47203, NM(236), SITE(57462)), q2_47208), NM(7), SITE(57463))) * num(k_47198))))) - 0.02)), y_47197, Value(0.04), Value(((num(get(element(get(A3_47203, NM(236), SITE(57464)), q2_47208), NM(8), SITE(57465))) * num(k_47198)) * 0.8)), TX(4088), Value(0.0)}; invoke(t89055, NM(61), SITE(57466), t89056, uint32_t(6)); }); });
}
}
if (less(u_47201, Value(0.75), 1)) {
(void)({ const Value t89057 = p_47195; ({ const Value t89058[] = {add(x_47196, Value((0.1 * num(k_47198)))), add(y_47197, Value((0.3 * num(k_47198)))), Value((0.5 * num(k_47198))), Value((0.5 * num(k_47198))), TX(376), Value(0.0)}; invoke(t89057, NM(61), SITE(57467), t89058, uint32_t(6)); }); });
}
return undefined;
}
// function 176583
Value w6040(const Call& c) { (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p4_47274 = c[0]; 
return ({ const Value t89198 = p4_47274; ({ const Value t89199[] = {Value((truthy(get(s2_47230, NM(2398), SITE(57555))) ? 0.42 : 0.0)), Value(0.0), Value(function(w6041, "", 1, {s2_47230}, 2)), Value((truthy(get(s2_47230, NM(2398), SITE(57556))) ? M_PI : 0.0))}; invoke(t89198, NM(664), SITE(57557), t89199, uint32_t(4)); }); });
}
// function 177917
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47690 = c[0]; 
(void)({ const Value t90057 = p2_47690; ({ const Value t90058[] = {TX(4299), TX(4300)}; invoke(t90057, NM(550), SITE(58091), t90058, uint32_t(2)); }); });
(void)({ const Value t90059 = p2_47690; ({ const Value t90060[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4301), G.BRASS_6069, Value(0.008)}; invoke(t90059, NM(61), SITE(58092), t90060, uint32_t(7)); }); });
(void)({ const Value t90061 = p2_47690; ({ const Value t90062[] = {({ const Value t90063 = global(NM(122), SITE(58093)); ({ const Value t90064[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w6163, "", 2, {}, 2))}; invoke(t90063, NM(123), SITE(58094), t90064, uint32_t(2)); }); }), TX(4302)}; invoke(t90061, NM(124), SITE(58095), t90062, uint32_t(2)); }); });
(void)({ const Value t90065 = p2_47690; ({ const Value t90066[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_6069}; invoke(t90065, NM(171), SITE(58096), t90066, uint32_t(4)); }); });
(void)({ const Value t90067 = p2_47690; ({ const Value t90068[] = {Value(0.21), Value(0.51), Value(0.158), TX(4303)}; invoke(t90067, NM(171), SITE(58097), t90068, uint32_t(4)); }); });
return undefined;
}
// function 179572
Value w6278(const Call& c) { (void)c;     Value p2_48113 = c[0]; 
(void)({ const Value t91415 = p2_48113; ({ const Value t91416[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4540), Value(0.02)}; invoke(t91415, NM(570), SITE(58792), t91416, uint32_t(3)); }); });
(void)({ const Value t91417 = p2_48113; ({ const Value t91418[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4541)}; invoke(t91417, NM(171), SITE(58793), t91418, uint32_t(4)); }); });
(void)({ const Value t91419 = p2_48113; ({ const Value t91420[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4542), Value(0.005)}; invoke(t91419, NM(117), SITE(58794), t91420, uint32_t(3)); }); });
return undefined;
}
// function 179676
Value w6307(const Call& c) { (void)c;     Value p3_48156 = c[0]; 
(void)({ const Value t91578 = p3_48156; ({ const Value t91579[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4354), Value(1.0), Value(0.008)}; invoke(t91578, NM(61), SITE(58873), t91579, uint32_t(7)); }); });
(void)({ const Value t91580 = p3_48156; ({ const Value t91581[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t91580, NM(61), SITE(58874), t91581, uint32_t(7)); }); });
return undefined;
}
// function 179742
Value w6322(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48182 = c[0]; 
return ({ const Value t91666[] = {p2_48182, Value(object())}; call(G.compressor_2434, undefined, t91666, uint32_t(2)); });
}
// function 179743
Value w6324(const Call& c) { (void)c;     Value p3_48184 = c[0]; 
(void)({ const Value t91669 = p3_48184; ({ const Value t91670[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4381), Value(0.07)}; invoke(t91669, NM(570), SITE(58918), t91670, uint32_t(3)); }); });
(void)({ const Value t91671 = p3_48184; ({ const Value t91672[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4381), Value(0.055)}; invoke(t91671, NM(570), SITE(58919), t91672, uint32_t(3)); }); });
(void)({ const Value t91673 = p3_48184; ({ const Value t91674[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4614)}; invoke(t91673, NM(61), SITE(58920), t91674, uint32_t(5)); }); });
(void)({ const Value t91675 = p3_48184; ({ const Value t91676[] = {Value(0.15), Value(0.035), Value(0.035), TX(652)}; invoke(t91675, NM(171), SITE(58921), t91676, uint32_t(4)); }); });
(void)({ const Value t91677 = p3_48184; ({ const Value t91678[] = {TX(4615), Value(0.045), Value(0.7), Value(0.05), TX(4616)}; invoke(t91677, NM(174), SITE(58922), t91678, uint32_t(5)); }); });
return undefined;
}
// function 179958
Value w6329(const Call& c) { (void)c;   const Value p2_48204 = c.fn->held_()[0];  const Value t91717 = listOf(c[0]); Value a2_48205 = element(t91717, 0.0); Value b_48206 = element(t91717, 1.0); Value h4_48207 = element(t91717, 2.0); 
(void)({ const Value t91718 = p2_48204; ({ const Value t91719[] = {Value((num(b_48206) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_48205, Value(0.0)}; invoke(t91718, NM(61), SITE(58968), t91719, uint32_t(6)); }); });
(void)({ const Value t91720 = p2_48204; ({ const Value t91721[] = {b_48206, Value(0.15), Value(0.022), TX(4577), Value(0.0)}; invoke(t91720, NM(171), SITE(58969), t91721, uint32_t(5)); }); });
(void)({ const Value t91722 = p2_48204; ({ const Value t91723[] = {Value((num(b_48206) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_48207, Value(0.0)}; invoke(t91722, NM(61), SITE(58970), t91723, uint32_t(6)); }); });
return undefined;
}
// view 180842
Value w6388(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48357 = num(c.fn->held_()[0]); const Value P15_48355 = c.fn->held_()[1];  Value t_48369 = c[0]; 
return (less(t_48369, Value(t1_48357), 0) ? listed({({ const Value t92216[] = {Value((num(get(P15_48355, NM(186), SITE(59194))) - 1.4)), Value((num(get(P15_48355, NM(186), SITE(59195))) - 0.3)), ({ const Value t92217[] = {t_48369, Value(2.0), Value(t1_48357)}; call(G.S37_6195, undefined, t92217, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92216, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_48355, NM(186), SITE(59196))) - 0.2)), Value(1.15), Value(1.35)}));
}
// fx 181001
Value w6421(const Call& c) { Globals& G = *now_; (void)c;   const Value d_48476 = c.fn->held_()[0]; const Value G22_48478 = c.fn->held_()[1]; const Value t_48484 = c.fn->held_()[2];  Value x_48487 = c[0]; Value V5_48488 = c[1]; 
if (equal(get(d_48476, NM(152), SITE(59342)), TX(2747))) {
(void)({ const Value t92389[] = {x_48487, V5_48488, G22_48478, t_48484, Value(0.5)}; call(G.fumes2_6228, undefined, t92389, uint32_t(5)); });
}
return undefined;
}
// function 181029
Value w6430(const Call& c) { (void)c;     Value p2_48512 = c[0]; 
for (Walk t92424(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t92424.next();) { Value a2_48513 = t92424.now();
(void)({ const Value t92425 = p2_48512; ({ const Value t92426[] = {listed({listed({Value((std::sin(num(a2_48513)) * 0.1)), Value((std::cos(num(a2_48513)) * 0.1))}), listed({Value((std::sin(num(a2_48513)) * 0.19)), Value((std::cos(num(a2_48513)) * 0.19))})}), TX(1877), Value(0.016)}; invoke(t92425, NM(117), SITE(59358), t92426, uint32_t(3)); }); });
}
return undefined;
}
// x 181040
double f6434(Value t_48526) { Globals& G = *now_; 
return ((-9.0) * ({ double t92438 = (1.0 - (num(({ const Value t92436[] = {Value(Jmin(1.0, (num(t_48526) / 4.0)))}; call(G.ease21_6192, undefined, t92436, uint32_t(1)); })) * 0.2)); (t92438 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92437[] = {Value((num(t_48526) / 4.0))}; call(G.clamp49_6191, undefined, t92437, uint32_t(1)); }))), 2.0)))); }));
}
// function 181202
Value w6497(const Call& c) { (void)c;   const Value P15_48686 = c.fn->held_()[0];  Value p_48711 = c[0]; 
(void)({ const Value t92738 = p_48711; ({ const Value t92739[] = {glue({TX(89), Value((num(get(P15_48686, NM(12), SITE(59591))) - 0.2)), TX(4737), Value((num(get(P15_48686, NM(186), SITE(59592))) - 2.7)), TX(4738), Value((num(get(P15_48686, NM(186), SITE(59593))) - 1.9)), TX(4739), get(P15_48686, NM(186), SITE(59594)), TX(4740), add(get(P15_48686, NM(595), SITE(59595)), Value(1.0)), TX(4741), Value((num(get(P15_48686, NM(12), SITE(59596))) - 0.2)), TX(4007)}), TX(4742), Value(0.0)}; invoke(t92738, NM(550), SITE(59597), t92739, uint32_t(3)); }); });
return undefined;
}
// function 181224
Value w6506(const Call& c) { Globals& G = *now_; (void)c;   const bool v_48723 = truthy(c.fn->held_()[0]);  Value p2_48732 = c[0]; 
if (v_48723) {
{
(void)({ const Value t92775 = p2_48732; ({ const Value t92776[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4747), G.INK14_6194, Value(0.02)}; invoke(t92775, NM(61), SITE(59616), t92776, uint32_t(7)); }); });
(void)({ const Value t92777 = p2_48732; ({ const Value t92778[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4748)}; invoke(t92777, NM(61), SITE(59617), t92778, uint32_t(5)); }); });
(void)({ const Value t92779 = p2_48732; ({ const Value t92780[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1864)}; invoke(t92779, NM(171), SITE(59618), t92780, uint32_t(4)); }); });
(void)({ const Value t92781 = p2_48732; ({ const Value t92782[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1863), G.INK14_6194, Value(0.004)}; invoke(t92781, NM(61), SITE(59619), t92782, uint32_t(7)); }); });
(void)({ const Value t92783 = p2_48732; ({ const Value t92784[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1829), G.INK14_6194, Value(0.004)}; invoke(t92783, NM(124), SITE(59620), t92784, uint32_t(4)); }); });
(void)({ const Value t92785 = p2_48732; ({ const Value t92786[] = {TX(4749), Value(0.0), TX(1840), Value(0.009)}; invoke(t92785, NM(550), SITE(59621), t92786, uint32_t(4)); }); });
(void)({ const Value t92787 = p2_48732; ({ const Value t92788[] = {TX(4750), Value(0.0), Value(0.115), Value(0.026), TX(1913)}; invoke(t92787, NM(174), SITE(59622), t92788, uint32_t(5)); }); });
}
} else {
for (Walk t92789(listed({Value((-0.04)), Value(0.03)})); t92789.next();) { Value a2_48733 = t92789.now();
{
(void)({ const Value t92790 = p2_48732; ({ const Value t92791[] = {a2_48733, Value(0.0), Value(0.02), Value(0.09), TX(1900), G.INK14_6194, Value(0.004)}; invoke(t92790, NM(61), SITE(59623), t92791, uint32_t(7)); }); });
(void)({ const Value t92792 = p2_48732; ({ const Value t92793[] = {Value((num(a2_48733) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1864), G.INK14_6194, Value(0.004)}; invoke(t92792, NM(61), SITE(59624), t92793, uint32_t(7)); }); });
}
}
}
return undefined;
}
// add11 186576
Value f6767(Value m3_49824, Value k_49825, Value P15_49801, Box* t_49817) { 
(void)({ const Value t94765 = get(P15_49801, NM(777), SITE(60976)); ({ const Value t94766[] = {listed({t_49817->v, m3_49824})}; invoke(t94765, NM(2), SITE(60977), t94766, uint32_t(1)); }); });
(void)({ const Value t94767 = get(P15_49801, NM(2345), SITE(60978)); ({ const Value t94768[] = {listed({t_49817->v, k_49825, Value((equal(k_49825, TX(1405)) ? 0.0 : (equal(k_49825, TX(1120)) ? (-5.0) : 4.0))), Value((equal(k_49825, TX(1120)) ? 0.5 : 0.75))})}; invoke(t94767, NM(2), SITE(60979), t94768, uint32_t(1)); }); });
return undefined;
}
// ourCar 191603
Value f6794(Value sim_49962, Value info_49963, Value body3_49964) { Globals& G = *now_; 
Value b_49965 = ({ const Value t95125[] = {get(sim_49962, NM(495), SITE(61235))}; call(G.bodyOf_127, undefined, t95125, uint32_t(1)); }); double up6_49967 = (truthy(({ const Value t95129 = ({ const Value t95128 = ({ const bool t95127 = !equal(b_49965, get(sim_49962, NM(495), SITE(61236))); !t95127 ? Value(t95127) : body3_49964; }); !truthy(t95128) ? t95128 : f6795(body3_49964); }); !truthy(t95129) ? t95129 : f6795(info_49963); })) ? ({ Value t95126 = f6795(info_49963); (num(t95126) / num(f6795(body3_49964))); }) : 1.0);
return made(SHAPE(1205), {b_49965, ({ const Value t95136 = ({ Value t95131; t95131 = ({ const Value t95132 = get(info_49963, NM(1266), SITE(61237)); if (t95132.none()) goto L95130; get(t95132, NM(2518), SITE(61238)); }); L95130: t95131; }); truthy(t95136) ? t95136 : ({ Value t95134; t95134 = ({ const Value t95135 = f5444(b_49965); if (t95135.none()) goto L95133; get(t95135, NM(2010), SITE(61239)); }); L95133: t95134; }); }), Value((Jround(((({ Value t95141 = get(sim_49962, NM(449), SITE(61240)); (num(t95141) * num(({ const Value t95140 = ({ Value t95138; t95138 = ({ const Value t95139 = get(sim_49962, NM(76), SITE(61241)); if (t95139.none()) goto L95137; get(t95139, NM(2054), SITE(61242)); }); L95137: t95138; }); truthy(t95140) ? t95140 : Value(1.0); }))); }) * up6_49967) * 1000.0)) / 1000.0)), get(sim_49962, NM(91), SITE(61243))});
}
// restage 194110
Value f6843() { Globals& G = *now_; 
if (truthy(get(G.S43_6763, NM(680), SITE(61866)))) {
{
if (truthy(({ Value t95700; t95700 = ({ const Value t95701 = get(G.S43_6763, NM(617), SITE(61867)); if (t95701.none()) goto L95699; get(t95701, NM(610), SITE(61868)); }); L95699: t95700; }))) {
(void)f6870(TX(5100), undefined);
}
return undefined;
}
}
if (truthy(({ const bool t95702 = equal(get(G.S43_6763, NM(1221), SITE(61869)), TX(52)); !t95702 ? Value(t95702) : call(G.asked4_5182, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t95705 = G.S43_6763; ({ const double t95704 = ({ const double t95703 = 0.0; set(G.S43_6763, NM(2026), Value(t95703), SITE(61870)); t95703; }); set(t95705, NM(392), Value(t95704), SITE(61871)); t95704; }); });
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
Value t_50123 = get(G.host4_6744, NM(219), SITE(61872)); bool dead2_50124 = less(get(t_50123, NM(2000), SITE(61873)), Value(0.0), 2);
(void)({ const Value t95706 = G.host4_6744; ({ const Value t95707[] = {TX(5101)}; invoke(t95706, NM(2528), SITE(61874), t95707, uint32_t(1)); }); });
if ((less(get(get(G.S43_6763, NM(2537), SITE(61875)), NM(2538), SITE(61876)), Value(2.0), 0) && (((less(get(t_50123, NM(2000), SITE(61877)), Value(100.0), 0) || less(get(t_50123, NM(2007), SITE(61878)), Value(100.0), 0)) || less(get(t_50123, NM(1844), SITE(61879)), Value(100.0), 0)) || less(get(t_50123, NM(2139), SITE(61880)), Value(0.0), 1)))) {
{
(void)f6823();
if ((equal(get(get(G.S43_6763, NM(2537), SITE(61881)), NM(2538), SITE(61882)), Value(0.0)) && dead2_50124)) {
(void)({ const Value t95708 = G.host4_6744; ({ const Value t95709[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t95708, NM(2528), SITE(61883), t95709, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S43_6763, NM(2537), SITE(61884)), NM(2538), SITE(61885)), Value(0.0)) && !dead2_50124) && equal(get(t_50123, NM(1912), SITE(61886)), Value(5.0))) && !less(get(t_50123, NM(449), SITE(61887)), Value(0.0), 1))) {
(void)({ const Value t95710 = G.host4_6744; ({ const Value t95711[] = {TX(3502), made(SHAPE(1210), {Value(false)})}; invoke(t95710, NM(2528), SITE(61888), t95711, uint32_t(2)); }); });
}
(void)f6832();
(void)call(G.back4_5183, undefined, nullptr, uint32_t(0));
if (({ ({ Value t95714 = G.S43_6763; ({ const Value t95713 = add(({ const Value t95712 = get(G.S43_6763, NM(293), SITE(61889)); truthy(t95712) ? t95712 : Value(0.0); }), Value(1.0)); set(t95714, NM(293), t95713, SITE(61890)); t95713; }); }); ((Jmod(num(get(G.S43_6763, NM(293), SITE(61891))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t95716; t95716 = ({ const Value t95717 = get(G.S43_6763, NM(2551), SITE(61892)); if (t95717.none()) goto L95715; get(t95717, NM(495), SITE(61893)); }); L95715: t95716; }), null) && ({ Value t95718 = get(get(G.S43_6763, NM(2551), SITE(61894)), NM(495), SITE(61895)); !equal(t95718, get(G.S43_6763, NM(495), SITE(61896))); }))) {
{
(void)({ const Value t95719 = G.pa_6745; ({ const Value t95720[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t95721[] = {get(G.S43_6763, NM(495), SITE(61897))}; call(G.engineOf_128, undefined, t95721, uint32_t(1)); }))}; invoke(t95719, NM(1173), SITE(61898), t95720, uint32_t(4)); }); });
(void)({ const Value t95722 = G.pa_6745; ({ const Value t95723[] = {Value(1.0), Value(0.3), TX(5102), add(TX(2743), ({ const Value t95724[] = {get(get(G.S43_6763, NM(2551), SITE(61899)), NM(495), SITE(61900))}; call(G.engineOf_128, undefined, t95724, uint32_t(1)); }))}; invoke(t95722, NM(1173), SITE(61901), t95723, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t95727 = Jmod(num(get(G.S43_6763, NM(293), SITE(61902))), 2.0); !truthy(t95727) ? Value(t95727) : ({ const Value t95725 = G.pa_6745; ({ const Value t95726[] = {add(TX(5103), get(G.S43_6763, NM(495), SITE(61903)))}; invoke(t95725, NM(84), SITE(61904), t95726, uint32_t(1)); }); }); }))) {
(void)({ const Value t95728 = G.pa_6745; ({ const Value t95729[] = {Value(1.0), Value(0.4), add(TX(5103), get(G.S43_6763, NM(495), SITE(61905)))}; invoke(t95728, NM(1173), SITE(61906), t95729, uint32_t(3)); }); });
} else {
(void)({ const Value t95730 = G.pa_6745; ({ const Value t95731[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t95732[] = {get(G.S43_6763, NM(495), SITE(61907))}; call(G.engineOf_128, undefined, t95732, uint32_t(1)); }))}; invoke(t95730, NM(1173), SITE(61908), t95731, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6843(const Call& c) { (void)c;  return Value(f6843()); }
// heatCard 196413
Value f6889() { Globals& G = *now_; 
Value h4_50249 = get(G.tour_7080, NM(2529), SITE(62683)); Value f3_50250 = Value(function(w6890, "f3", 0, {h4_50249}, 2));
(void)({ const Value t96439 = get(get(h4_50249, NM(219), SITE(62684)), NM(2072), SITE(62685)); set(h4_50249, NM(1303), t96439, SITE(62686)); t96439; });
if (truthy(({ const Value t96440 = get(G.pad2_7151, NM(220), SITE(62687)); !truthy(t96440) ? t96440 : call(G.open9_7119, undefined, nullptr, uint32_t(0)); }))) {
(void)({ const Value t96441[] = {f3_50250}; call(G.keep3_7141, undefined, t96441, uint32_t(1)); });
} else {
(void)f6890(h4_50249);
}
return undefined;
}
Value w6889(const Call& c) { (void)c;  return Value(f6889()); }
// LEAST 22
Value w6936(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_197);
}
// live 2854
Value w7263(const Call& c) { (void)c; Value self = c.self;  const Value water5_51221 = c.fn->held_()[0]; const Value fuel2_51222 = c.fn->held_()[1]; const Value oilP2_51219 = c.fn->held_()[2]; const Value volt2_51224 = c.fn->held_()[3]; const Value clk2_51216 = c.fn->held_()[4]; const Value clamp64_51218 = c.fn->held_()[5]; const Value press3_51223 = c.fn->held_()[6]; const Value SANS3_51230 = c.fn->held_()[7]; const Value SOFT11_51234 = c.fn->held_()[8]; const Value TOP17_51238 = c.fn->held_()[9]; const Value bodyOf3_51228 = c.fn->held_()[10]; const Value U2_51227 = c.fn->held_()[11];  Value p_52015 = c[0]; Value S44_52016 = c[1]; Value D11_52017 = c[2]; Value v_52018 = c[3]; 
Value t_52019 = get(v_52018, NM(174), SITE(66955)); Value N8_52020 = TX(5956); Value hub2_52021 = TX(5568);
(void)({ const Value t101538 = listed({listed({({ const Value t101534[] = {t_52019}; call(water5_51221, undefined, t101534, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t101535[] = {t_52019, D11_52017}; call(fuel2_51222, undefined, t101535, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t101536[] = {t_52019}; call(oilP2_51219, undefined, t101536, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t101537[] = {t_52019}; call(volt2_51224, undefined, t101537, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t101539[] = {Value(function(w7264, "", 1, {clk2_51216, clamp64_51218, p_52015, N8_52020, self}, 2))}; invoke(t101538, NM(21), SITE(66956), t101539, uint32_t(1)); }); });
for (Walk t101540(get(self, NM(1253), SITE(66957))); t101540.next();) { const Value t101541 = listOf(t101540.now()); Value X_52029 = element(t101541, 0.0); Value y_52030 = element(t101541, 1.0);
{
(void)({ const Value t101542 = p_52015; ({ const Value t101543[] = {X_52029, y_52030, Value(6.0), hub2_52021}; invoke(t101542, NM(349), SITE(66958), t101543, uint32_t(4)); }); });
(void)({ const Value t101544 = p_52015; ({ const Value t101545[] = {X_52029, y_52030, Value(6.0), Value(0.7), TX(5957)}; invoke(t101544, NM(48), SITE(66959), t101545, uint32_t(5)); }); });
}
}
Value b_52022 = ({ const Value t101546[] = {({ const Value t101547[] = {t_52019, D11_52017}; call(press3_51223, undefined, t101547, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp64_51218, undefined, t101546, uint32_t(3)); });
{ double k_52031 = 0.0;
for (; (k_52031 < 8.0); (k_52031 = (k_52031 + 1.0))) {
{
Value w_52032 = ({ const Value t101549[] = {Value((210.0 - (7.6 * k_52031)))}; call(clk2_51216, undefined, t101549, uint32_t(1)); }); double c2_52033 = std::cos(num(w_52032)); double s2_52034 = std::sin(num(w_52032));
(void)({ const Value t101550 = p_52015; ({ const Value t101551[] = {(({ double t101552 = (num(b_52022) * 8.0); (t101552 > (k_52031 + 0.5)); }) ? TX(5557) : TX(5701)), Value(3.0), Value((58.0 + (c2_52033 * 48.5))), Value((2.0 + (s2_52034 * 48.5))), Value((58.0 + (c2_52033 * 44.5))), Value((2.0 + (s2_52034 * 44.5)))}; invoke(t101550, NM(49), SITE(66960), t101551, uint32_t(6)); }); });
}
} }
(void)({ const Value t101558 = listed({listed({TX(5833), ({ const Value t101553 = get(v_52018, NM(220), SITE(66961)); !truthy(t101553) ? t101553 : Value(!truthy(get(t_52019, NM(2532), SITE(66962)))); })}), listed({TX(5833), ({ const Value t101556 = ({ const Value t101554 = get(v_52018, NM(220), SITE(66963)); !truthy(t101554) ? t101554 : get(t_52019, NM(2532), SITE(66964)); }); !truthy(t101556) ? t101556 : Value(less(({ const Value t101555 = get(t_52019, NM(2695), SITE(66965)); truthy(t101555) ? t101555 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101557 = get(v_52018, NM(220), SITE(66966)); !truthy(t101557) ? t101557 : Value(!!truthy(get(t_52019, NM(2696), SITE(66967)))); })}), listed({TX(5833), Value(!!truthy(get(t_52019, NM(1512), SITE(66968))))})}); ({ const Value t101559[] = {Value(function(w7265, "", 2, {p_52015}, 2))}; invoke(t101558, NM(21), SITE(66969), t101559, uint32_t(1)); }); });
(void)f7152(p_52015, get(v_52018, NM(1110), SITE(66970)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT11_51234);
(void)({ const Value t101560 = p_52015; ({ const Value t101561[] = {get(v_52018, NM(38), SITE(66971)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t101562 = v_52018; ({ const Value t101563[] = {TX(5948), TX(5958)}; invoke(t101562, NM(190), SITE(66972), t101563, uint32_t(2)); }); }), ({ Obj* t101564 = object(2); copyInto(t101564, SANS3_51230); t101564->put(NM(1960), Value(15.0)); Value{t101564}; })}; invoke(t101560, NM(2732), SITE(66973), t101561, uint32_t(6)); }); });
for (Walk t101565(listed({listed({Value((-58.0)), ({ const Value t101567[] = {Value(((-132.0) + (264.0 * num(f7157(v_52018, f7153(D11_52017, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t101567, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t101568 = p_52015; ({ const Value t101569[] = {S44_52016, get(v_52018, NM(0), SITE(66974))}; invoke(t101568, NM(1502), SITE(66975), t101569, uint32_t(2)); }); })})})); t101565.next();) { const Value t101566 = listOf(t101565.now()); Value X_52038 = element(t101566, 0.0); Value w_52039 = element(t101566, 1.0);
{
(void)({ const Value t101570 = p_52015; ({ const Value t101571[] = {X_52038, Value(2.0), w_52039, TX(5537), Value(51.0), Value(3.6), N8_52020, Value(0.0)}; invoke(t101570, NM(1512), SITE(66976), t101571, uint32_t(8)); }); });
(void)({ const Value t101572 = p_52015; ({ const Value t101573[] = {X_52038, Value(2.0), Value(10.4), hub2_52021}; invoke(t101572, NM(349), SITE(66977), t101573, uint32_t(4)); }); });
(void)({ const Value t101574 = p_52015; ({ const Value t101575[] = {X_52038, Value(2.0), Value(10.4), Value(0.9), TX(5957)}; invoke(t101574, NM(48), SITE(66978), t101575, uint32_t(5)); }); });
}
}
return undefined;
}
// clk 4323
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value d_52576 = c[0]; 
return Value((({ double t102912 = (num(d_52576) - 90.0); (t102912 * G.PI_134); }) / 180.0));
}
// mix 4324
Value w7351(const Call& c) { (void)c;     Value a2_52577 = c[0]; Value b_52578 = c[1]; Value f3_52579 = c[2]; 
return add(a2_52577, Value(((num(b_52578) - num(a2_52577)) * num(f3_52579))));
}
// cell 4372
Value w7355(const Call& c) { (void)c;     Value p_52602 = c[0]; Value x_52603 = c[1]; Value y_52604 = c[2]; Value h4_52605 = c[3]; Value c2_52606 = c[4]; Value w_52607 = c[5]; 
double q2_52608 = (num(h4_52605) / 2.0);
(void)({ const Value t102942 = c2_52606; set(get(p_52602, NM(7), SITE(67767)), NM(289), t102942, SITE(67768)); t102942; });
(void)({ const Value t102943 = w_52607; set(get(p_52602, NM(7), SITE(67769)), NM(290), t102943, SITE(67770)); t102943; });
(void)({ const Value t102944 = get(p_52602, NM(7), SITE(67771)); ({ const Value t102945[] = {Value((num(x_52603) - (q2_52608 * 0.9))), Value((num(y_52604) - (q2_52608 * 0.4))), Value((q2_52608 * 1.8)), Value((q2_52608 * 1.1))}; invoke(t102944, NM(637), SITE(67772), t102945, uint32_t(4)); }); });
for (Walk t102946(listed({Value((-1.0)), Value(1.0)})); t102946.next();) { Value m3_52609 = t102946.now();
{
(void)({ const Value t102947 = p_52602; ({ const Value t102948[] = {c2_52606, w_52607, add(x_52603, Value(((num(m3_52609) * q2_52608) * 0.5))), Value((num(y_52604) - (q2_52608 * 0.4))), add(x_52603, Value(((num(m3_52609) * q2_52608) * 0.5))), Value((num(y_52604) - (q2_52608 * 0.7)))}; invoke(t102947, NM(49), SITE(67773), t102948, uint32_t(6)); }); });
(void)({ const Value t102949 = p_52602; ({ const Value t102950[] = {c2_52606, w_52607, Value((num(add(x_52603, Value(((num(m3_52609) * q2_52608) * 0.5)))) - (q2_52608 * 0.2))), add(y_52604, Value((q2_52608 * 0.15))), add(add(x_52603, Value(((num(m3_52609) * q2_52608) * 0.5))), Value((q2_52608 * 0.2))), add(y_52604, Value((q2_52608 * 0.15)))}; invoke(t102949, NM(49), SITE(67774), t102950, uint32_t(6)); }); });
}
}
(void)({ const Value t102951 = p_52602; ({ const Value t102952[] = {c2_52606, w_52607, add(x_52603, Value((q2_52608 * 0.5))), Value((num(y_52604) - (q2_52608 * 0.05))), add(x_52603, Value((q2_52608 * 0.5))), add(y_52604, Value((q2_52608 * 0.35)))}; invoke(t102951, NM(49), SITE(67775), t102952, uint32_t(6)); }); });
return undefined;
}
// shape12 4762
Value f7399(Value x_52918, Value kind3_52912, Value T6_52919, double h4_52920, Value L5_52913, Value w_52914, Value o_52917) { 
(void)({ const Value t103422 = x_52918; invoke(t103422, NM(119), SITE(68101), nullptr, uint32_t(0)); });
if (equal(kind3_52912, TX(5537))) {
{
(void)({ const Value t103423 = x_52918; ({ const Value t103424[] = {Value((-num(T6_52919))), Value(((-h4_52920) * 1.15))}; invoke(t103423, NM(326), SITE(68102), t103424, uint32_t(2)); }); });
(void)({ const Value t103425 = x_52918; ({ const Value t103426[] = {L5_52913, Value((-0.5))}; invoke(t103425, NM(276), SITE(68103), t103426, uint32_t(2)); }); });
(void)({ const Value t103427 = x_52918; ({ const Value t103428[] = {L5_52913, Value(0.5)}; invoke(t103427, NM(276), SITE(68104), t103428, uint32_t(2)); }); });
(void)({ const Value t103429 = x_52918; ({ const Value t103430[] = {Value((-num(T6_52919))), Value((h4_52920 * 1.15))}; invoke(t103429, NM(276), SITE(68105), t103430, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52912, TX(5566))) {
{
(void)({ const Value t103431 = x_52918; ({ const Value t103432[] = {Value((-num(T6_52919))), Value((-h4_52920))}; invoke(t103431, NM(326), SITE(68106), t103432, uint32_t(2)); }); });
(void)({ const Value t103433 = x_52918; ({ const Value t103434[] = {Value((num(L5_52913) - num(w_52914))), Value((-h4_52920))}; invoke(t103433, NM(276), SITE(68107), t103434, uint32_t(2)); }); });
(void)({ const Value t103435 = x_52918; ({ const Value t103436[] = {L5_52913, Value(0.0)}; invoke(t103435, NM(276), SITE(68108), t103436, uint32_t(2)); }); });
(void)({ const Value t103437 = x_52918; ({ const Value t103438[] = {Value((num(L5_52913) - num(w_52914))), Value(h4_52920)}; invoke(t103437, NM(276), SITE(68109), t103438, uint32_t(2)); }); });
(void)({ const Value t103439 = x_52918; ({ const Value t103440[] = {Value((-num(T6_52919))), Value(h4_52920)}; invoke(t103439, NM(276), SITE(68110), t103440, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52912, TX(1389))) {
{
(void)({ const Value t103441 = x_52918; ({ const Value t103442[] = {Value((-num(T6_52919))), Value((-h4_52920)), add(L5_52913, T6_52919), w_52914}; invoke(t103441, NM(120), SITE(68111), t103442, uint32_t(4)); }); });
}
} else {
if (equal(kind3_52912, TX(5613))) {
{
(void)({ const Value t103443 = x_52918; ({ const Value t103444[] = {Value((-num(T6_52919))), Value((-h4_52920))}; invoke(t103443, NM(326), SITE(68112), t103444, uint32_t(2)); }); });
(void)({ const Value t103445 = x_52918; ({ const Value t103446[] = {Value(((-num(T6_52919)) * 0.5)), Value(((-h4_52920) * 0.4))}; invoke(t103445, NM(276), SITE(68113), t103446, uint32_t(2)); }); });
(void)({ const Value t103447 = x_52918; ({ const Value t103448[] = {Value((num(L5_52913) * 0.56)), Value(((-h4_52920) * 0.4))}; invoke(t103447, NM(276), SITE(68114), t103448, uint32_t(2)); }); });
(void)({ const Value t103449 = x_52918; ({ const Value t103450[] = {Value((num(L5_52913) * 0.66)), Value((-h4_52920))}; invoke(t103449, NM(276), SITE(68115), t103450, uint32_t(2)); }); });
(void)({ const Value t103451 = x_52918; ({ const Value t103452[] = {L5_52913, Value(0.0)}; invoke(t103451, NM(276), SITE(68116), t103452, uint32_t(2)); }); });
(void)({ const Value t103453 = x_52918; ({ const Value t103454[] = {Value((num(L5_52913) * 0.66)), Value(h4_52920)}; invoke(t103453, NM(276), SITE(68117), t103454, uint32_t(2)); }); });
(void)({ const Value t103455 = x_52918; ({ const Value t103456[] = {Value((num(L5_52913) * 0.56)), Value((h4_52920 * 0.4))}; invoke(t103455, NM(276), SITE(68118), t103456, uint32_t(2)); }); });
(void)({ const Value t103457 = x_52918; ({ const Value t103458[] = {Value(((-num(T6_52919)) * 0.5)), Value((h4_52920 * 0.4))}; invoke(t103457, NM(276), SITE(68119), t103458, uint32_t(2)); }); });
(void)({ const Value t103459 = x_52918; ({ const Value t103460[] = {Value((-num(T6_52919))), Value(h4_52920)}; invoke(t103459, NM(276), SITE(68120), t103460, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52912, TX(6157))) {
{
(void)({ const Value t103461 = x_52918; ({ const Value t103462[] = {Value((-num(T6_52919))), Value(0.0)}; invoke(t103461, NM(326), SITE(68121), t103462, uint32_t(2)); }); });
(void)({ const Value t103463 = x_52918; ({ const Value t103464[] = {Value(0.0), Value(((-h4_52920) * 0.5))}; invoke(t103463, NM(276), SITE(68122), t103464, uint32_t(2)); }); });
(void)({ const Value t103465 = x_52918; ({ const Value t103466[] = {Value((num(L5_52913) * 0.62)), Value(((-h4_52920) * 0.35))}; invoke(t103465, NM(276), SITE(68123), t103466, uint32_t(2)); }); });
(void)({ const Value t103467 = x_52918; ({ const Value t103468[] = {Value((num(L5_52913) * 0.74)), Value(((-h4_52920) * 1.7)), L5_52913, Value(0.0)}; invoke(t103467, NM(327), SITE(68124), t103468, uint32_t(4)); }); });
(void)({ const Value t103469 = x_52918; ({ const Value t103470[] = {Value((num(L5_52913) * 0.74)), Value((h4_52920 * 1.7)), Value((num(L5_52913) * 0.62)), Value((h4_52920 * 0.35))}; invoke(t103469, NM(327), SITE(68125), t103470, uint32_t(4)); }); });
(void)({ const Value t103471 = x_52918; ({ const Value t103472[] = {Value(0.0), Value((h4_52920 * 0.5))}; invoke(t103471, NM(276), SITE(68126), t103472, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52912, TX(4932))) {
{
Value q2_52922 = ({ const Value t103473 = get(o_52917, NM(123), SITE(68127)); !t103473.none() ? t103473 : Value((num(L5_52913) * 0.6)); });
(void)({ const Value t103474 = x_52918; ({ const Value t103475[] = {q2_52922, Value((-h4_52920))}; invoke(t103474, NM(326), SITE(68128), t103475, uint32_t(2)); }); });
(void)({ const Value t103476 = x_52918; ({ const Value t103477[] = {L5_52913, Value((-0.7))}; invoke(t103476, NM(276), SITE(68129), t103477, uint32_t(2)); }); });
(void)({ const Value t103478 = x_52918; ({ const Value t103479[] = {L5_52913, Value(0.7)}; invoke(t103478, NM(276), SITE(68130), t103479, uint32_t(2)); }); });
(void)({ const Value t103480 = x_52918; ({ const Value t103481[] = {q2_52922, Value(h4_52920)}; invoke(t103480, NM(276), SITE(68131), t103481, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// ticks 4940
Value w7419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S44_53040 = c[0]; Value r4_53041 = c[1]; Value t103685 = c[2]; if (t103685.undef()) t103685 = Value(object()); Value o_53042 = t103685; 
(void)({ const Value t103686[] = {S44_53040, r4_53041, ({ Obj* t103687 = object(2); copyInto(t103687, o_53042); t103687->put(NM(186), ({ const Value t103689 = ({ const Value t103688 = get(o_53042, NM(186), SITE(68282)); truthy(t103688) ? t103688 : listed({TX(200), TX(200), TX(6158)}); }); ({ const Value t103690[] = {Value(function(w7420, "", 1, {self}, 2))}; invoke(t103689, NM(16), SITE(68283), t103690, uint32_t(1)); }); })); Value{t103687}; })}; call(superGet(HOMECLASS, NM(2733), false, self), self, t103686, uint32_t(3)); });
return undefined;
}
// back 5171
Value w7454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53165 = c[0]; Value S44_53166 = c[1]; 
Value H7_53167 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t104027 = p_53165; ({ const Value t104028[] = {H7_53167, Value(5.0), TX(5928), TX(6215), Value(1.6)}; invoke(t104027, NM(581), SITE(68496), t104028, uint32_t(5)); }); });
(void)({ const Value t104029 = p_53165; ({ const Value t104030[] = {({ const Value t104031 = H7_53167; ({ const Value t104032[] = {Value(function(w7455, "", 2, {}, 2))}; invoke(t104031, NM(16), SITE(68497), t104032, uint32_t(1)); }); }), Value(4.0), ({ const Value t104033 = p_53165; ({ const Value t104034[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(6216), TX(376)}; invoke(t104033, NM(335), SITE(68498), t104034, uint32_t(6)); }); })}; invoke(t104029, NM(581), SITE(68499), t104030, uint32_t(3)); }); });
(void)({ const Value t104035 = self; ({ const Value t104036[] = {p_53165, S44_53166, Value(function(w7456, "", 2, {S44_53166}, 2))}; invoke(t104035, NM(1147), SITE(68500), t104036, uint32_t(3)); }); });
(void)({ const Value t104037 = p_53165; ({ const Value t104038[] = {S44_53166, Value(91.0), Value(12.5), TX(6217), made(SHAPE(1296), {({ Obj* t104039 = object(2); copyInto(t104039, G.SQUARE_169); t104039->put(NM(2710), Value(0.16)); Value{t104039}; }), TX(6218)})}; invoke(t104037, NM(2734), SITE(68501), t104038, uint32_t(5)); }); });
(void)({ const Value t104040 = p_53165; ({ const Value t104041[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(6219)}; invoke(t104040, NM(581), SITE(68502), t104041, uint32_t(3)); }); });
(void)({ const Value t104042 = p_53165; ({ const Value t104043[] = {add(TX(6220), get(S44_53166, NM(2735), SITE(68503))), Value(0.0), Value(45.5), Value(7.5), TX(4470), made(SHAPE(1220), {Value(1.0)})}; invoke(t104042, NM(440), SITE(68504), t104043, uint32_t(6)); }); });
(void)({ const Value t104044 = p_53165; ({ const Value t104045[] = {TX(5609), Value((-100.0)), Value(71.0), Value(7.0), TX(6221), made(SHAPE(1345), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t104044, NM(440), SITE(68505), t104045, uint32_t(6)); }); });
return undefined;
}
// function 6374
Value w7549(const Call& c) { (void)c;   const double top3_53684 = num(c.fn->held_()[0]);  Value q2_53688 = c[0]; 
return Value(((top3_53684 / num(q2_53688)) <= 6.5));
}
// on 7655
Value w7698(const Call& c) { Globals& G = *now_; (void)c;     Value p_54383 = c[0]; Value v_54384 = c[1]; Value t_54385 = c[2]; 
Value f3_54386 = ({ const Value t107560[] = {Value(((({ Value t107561 = get(v_54384, NM(0), SITE(71173)); (num(t107561) / num(get(v_54384, NM(2071), SITE(71174)))); }) - 0.8) / 0.2))}; call(G.clamp3_188, undefined, t107560, uint32_t(1)); }); Value I2_54387 = TX(6314);
{ double i_54388 = 0.0;
for (; (i_54388 < 10.0); (i_54388 = (i_54388 + 1.0))) {
{
bool on14_54389 = ({ double t107563 = (num(f3_54386) * 10.0); (t107563 > i_54388); }); Value c2_54390 = ((i_54388 < 4.0) ? TX(6727) : ((i_54388 < 8.0) ? TX(6728) : TX(6729)));
if (on14_54389) {
{
(void)({ const double t107564 = 0.25; set(get(p_54383, NM(7), SITE(71175)), NM(30), Value(t107564), SITE(71176)); t107564; });
(void)({ const Value t107565 = p_54383; ({ const Value t107566[] = {Value(((-5.4) + (i_54388 * 1.2))), Value((-5.0)), Value(0.8), c2_54390}; invoke(t107565, NM(349), SITE(71177), t107566, uint32_t(4)); }); });
(void)({ const double t107567 = 1.0; set(get(p_54383, NM(7), SITE(71178)), NM(30), Value(t107567), SITE(71179)); t107567; });
}
}
(void)({ const Value t107568 = p_54383; ({ const Value t107569[] = {Value(((-5.4) + (i_54388 * 1.2))), Value((-5.0)), Value(0.42), (on14_54389 ? c2_54390 : TX(652))}; invoke(t107568, NM(349), SITE(71180), t107569, uint32_t(4)); }); });
}
} }
(void)({ const Value t107570 = p_54383; ({ const Value t107571[] = {get(v_54384, NM(38), SITE(71181)), Value(0.0), Value(0.2), Value(4.6), I2_54387, made(SHAPE(1269), {Value(0.6), Value(0.17), Value(0.5)})}; invoke(t107570, NM(2665), SITE(71182), t107571, uint32_t(6)); }); });
(void)({ const Value t107572 = p_54383; ({ const Value t107573[] = {Value((Jround((num(get(v_54384, NM(0), SITE(71183))) / 100.0)) * 100.0)), Value(3.8), Value((-2.0)), Value(1.15), I2_54387, G.TALL2_202}; invoke(t107572, NM(2665), SITE(71184), t107573, uint32_t(6)); }); });
(void)({ const Value t107574 = p_54383; ({ const Value t107575[] = {get(v_54384, NM(1110), SITE(71185)), Value((-4.0)), Value((-2.0)), Value(1.3), I2_54387, G.TALL2_202}; invoke(t107574, NM(2665), SITE(71186), t107575, uint32_t(6)); }); });
(void)({ const Value t107576 = p_54383; ({ const Value t107577[] = {Value(Jround(num(get(v_54384, NM(1592), SITE(71187))))), Value((-4.0)), Value(2.0), Value(1.1), I2_54387, G.TALL2_202}; invoke(t107576, NM(2665), SITE(71188), t107577, uint32_t(6)); }); });
(void)({ const Value t107578 = p_54383; ({ const Value t107579[] = {Value(Jround(num(get(v_54384, NM(2533), SITE(71189))))), Value(4.0), Value(2.0), Value(1.1), I2_54387, G.TALL2_202}; invoke(t107578, NM(2665), SITE(71190), t107579, uint32_t(6)); }); });
(void)({ const Value t107580[] = {p_54383, Value((-5.8)), Value((-3.45)), Value(11.6), Value(0.5), Value(({ Value t107581 = get(v_54384, NM(0), SITE(71191)); (num(t107581) / num(get(v_54384, NM(130), SITE(71192)))); })), I2_54387, TX(6730)}; call(G.bar_214, undefined, t107580, uint32_t(8)); });
return undefined;
}
// on 7885
Value w7714(const Call& c) { Globals& G = *now_; (void)c;     Value p_54469 = c[0]; Value v_54470 = c[1]; 
Value I2_54471 = TX(6754);
(void)({ const Value t107706 = p_54469; ({ const Value t107707[] = {TX(650), Value((-7.2)), Value(0.0), Value(1.9), I2_54471}; invoke(t107706, NM(1622), SITE(71295), t107707, uint32_t(5)); }); });
(void)({ const Value t107708[] = {p_54469, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_54470, NM(710), SITE(71296)), I2_54471, TX(6755)}; call(G.bar_214, undefined, t107708, uint32_t(8)); });
(void)({ const Value t107709 = p_54469; ({ const Value t107710[] = {TX(5976), Value(1.2), Value(0.0), Value(1.9), I2_54471}; invoke(t107709, NM(1622), SITE(71297), t107710, uint32_t(5)); }); });
(void)({ const Value t107711[] = {p_54469, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_54470, NM(1592), SITE(71298))) - 40.0) / 90.0)), (less(get(v_54470, NM(1592), SITE(71299)), Value(116.0), 1) ? TX(6756) : I2_54471), TX(6755)}; call(G.bar_214, undefined, t107711, uint32_t(8)); });
return undefined;
}
// round 9078
Value w7876(const Call& c) { Globals& G = *now_; (void)c;     Value l_55112 = c[0]; 
double p_55113 = 0.0;
{ double i_55114 = 0.0; double j_55115 = (num(lengthOf(l_55112, SITE(72880))) - 1.0);
for (; ({ double t109408 = i_55114; less(Value(t109408), lengthOf(l_55112, SITE(72881)), 0); }); (void)(j_55115 = ({ const double t109406 = i_55114; i_55114 = (t109406 + 1.0); t109406; }))) {
(void)(p_55113 = ({ double t109412 = p_55113; (t109412 + ({ double t109411 = ({ Value t109409 = element(element(l_55112, i_55114), 0.0); (num(t109409) - num(element(element(l_55112, j_55115), 0.0))); }); Jhypot(t109411, ({ Value t109410 = element(element(l_55112, i_55114), 1.0); (num(t109410) - num(element(element(l_55112, j_55115), 1.0))); })); })); }));
} }
return Value(({ Value t109416 = ({ const Value t109413[] = {l_55112}; call(G.area_275, undefined, t109413, uint32_t(1)); }); (num(t109416) / ({ const double t109415 = ({ double t109414 = p_55113; (t109414 * p_55113); }); truthy(t109415) ? t109415 : 1.0; })); }));
}
// workOf 9395
Value w7883(const Call& c) { Globals& G = *now_; (void)c;     Value name_55149 = c[0]; Value sh4_55150 = c[1]; 
Value w_55151 = ({ const Value t109455 = G.store_280; ({ const Value t109456[] = {sh4_55150}; invoke(t109455, NM(75), SITE(72893), t109456, uint32_t(1)); }); });
if (({ Value t109457 = w_55151; equal(t109457, ({ 0.0; undefined; })); })) {
{
double s2_55152 = 0.0;
Value l_55153 = (truthy(get(sh4_55150, NM(51), SITE(72896))) ? ({ const Value t109458 = get(sh4_55150, NM(51), SITE(72894)); ({ const Value t109459[] = {Value((-1.0))}; invoke(t109458, NM(81), SITE(72895), t109459, uint32_t(1)); }); }) : sh4_55150);
for (Walk t109460(l_55153); t109460.next();) { Value p_55154 = t109460.now();
(void)(s2_55152 = Jmod(({ double t109462 = ({ double t109461 = (s2_55152 * 31.0); (t109461 + std::fabs(double(i32((num(element(p_55154, 0.0)) * 997.0)) | i32(0.0)))); }); (t109462 + double(i32((num(element(p_55154, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t109463 = G.store_280; ({ const Value t109464[] = {sh4_55150, (w_55151 = ({ Value t109467 = ({ const Value t109465 = name_55149; ({ const Value t109466[] = {regex(TX(6827), ""), TX(2)}; invoke(t109465, NM(1654), SITE(72897), t109466, uint32_t(2)); }); }); f14(t109467, sh4_55150, s2_55152); }))}; invoke(t109463, NM(76), SITE(72898), t109464, uint32_t(2)); }); });
}
}
return w_55151;
}
// has 10773
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_55890 = c[0]; 
return Value(!!truthy(element(G.PICS_409, kind3_55890)));
}
// A3 11218
Value f8059(double y12_56081, double w_56082) { 
return f8052(w_56082, 95.0, y12_56081, 26.0);
}
// function 11320
Value w8072(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56108 = c.fn->held_()[0]; const Value n3_56110 = c.fn->held_()[1]; Box* t_56109 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_56111 = c[0]; Value i_56112 = c[1]; 
Value a2_56113 = element(p_56108, Jmod((num(add(i_56112, n3_56110)) - 1.0), num(n3_56110))); Value b_56114 = element(p_56108, Jmod(num(add(i_56112, Value(1.0))), num(n3_56110)));
(void)(t_56109->v = ({ Value t111234 = t_56109->v; add(t111234, ({ Value t111233 = (truthy(i_56112) ? TX(473) : TX(89)); add(t111233, (truthy(element(q2_56111, 2.0)) ? glue({f8073(a2_56113, q2_56111), TX(90), ({ const Value t111229[] = {element(q2_56111, 0.0)}; call(G.N2_442, undefined, t111229, uint32_t(1)); }), TX(1), ({ const Value t111230[] = {element(q2_56111, 1.0)}; call(G.N2_442, undefined, t111230, uint32_t(1)); }), TX(67), f8073(b_56114, q2_56111), TX(67)}) : glue({({ const Value t111231[] = {element(q2_56111, 0.0)}; call(G.N2_442, undefined, t111231, uint32_t(1)); }), TX(1), ({ const Value t111232[] = {element(q2_56111, 1.0)}; call(G.N2_442, undefined, t111232, uint32_t(1)); }), TX(67)}))); })); }));
return undefined;
}
// nose 11679
Value w8104(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56233 = c[0]; 
(void)f97(P15_56233, TX(6949), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t111506 = P15_56233; ({ const Value t111507[] = {({ const Value t111508[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov3_446, undefined, t111508, uint32_t(3)); }), Value(0.5), TX(129), Value(0.8)}; invoke(t111506, NM(128), SITE(74030), t111507, uint32_t(4)); }); });
(void)({ const Value t111509 = P15_56233; ({ const Value t111510[] = {TX(143), TX(6950)}; invoke(t111509, NM(133), SITE(74031), t111510, uint32_t(2)); }); });
Value d_56234 = ({ const Value t111511[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan_447, undefined, t111511, uint32_t(7)); });
(void)({ const Value t111512[] = {P15_56233, d_56234, Value(55.0), Value(65.0)}; call(G.hole_470, undefined, t111512, uint32_t(4)); });
(void)({ const Value t111513[] = {P15_56233, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_469, undefined, t111513, uint32_t(6)); });
(void)({ const Value t111514[] = {P15_56233, ({ const Value t111515[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan_447, undefined, t111515, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole_470, undefined, t111514, uint32_t(4)); });
(void)({ const Value t111516 = P15_56233; ({ const Value t111517[] = {({ const Value t111518[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov3_446, undefined, t111518, uint32_t(4)); }), TX(70)}; invoke(t111516, NM(129), SITE(74032), t111517, uint32_t(2)); }); });
(void)f107(P15_56233, 66.0, 32.0, 3.5);
return undefined;
}
// lid 11992
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56282 = c[0]; 
if (truthy(get(get(P15_56282, NM(171), SITE(74113)), NM(813), SITE(74114)))) {
(void)({ const Value t111788[] = {P15_56282, G.PATROL_484}; call(G.livery_478, undefined, t111788, uint32_t(2)); });
}
(void)({ const Value t111789 = P15_56282; ({ const Value t111790[] = {({ const Value t111791[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t111791, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t111789, NM(127), SITE(74115), t111790, uint32_t(4)); }); });
return undefined;
}
// first 14635
Value w8328(const Call& c) { (void)c;     Value P15_56763 = c[0]; 
(void)f140(P15_56763);
return undefined;
}
// front 15613
Value w8392(const Call& c) { (void)c;     Value P15_56956 = c[0]; 
(void)f145(P15_56956, 1.0);
return undefined;
}
// back 16101
Value w8438(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57054 = c[0]; 
Value e_57055 = ({ const Value t116322[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116322, uint32_t(4)); });
(void)({ const Value t116323 = P15_57054; ({ const Value t116324[] = {e_57055, Value(0.9), TX(123), Value(0.6)}; invoke(t116323, NM(117), SITE(75545), t116324, uint32_t(4)); }); });
(void)({ const Value t116325 = P15_57054; ({ const Value t116326[] = {e_57055, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t116325, NM(127), SITE(75546), t116326, uint32_t(4)); }); });
(void)({ const Value t116327[] = {P15_57054, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_489, undefined, t116327, uint32_t(6)); });
Value m3_57056 = ({ const Value t116328[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx3_445, undefined, t116328, uint32_t(5)); });
(void)({ const Value t116329 = P15_57054; ({ const Value t116330[] = {m3_57056, TX(128)}; invoke(t116329, NM(116), SITE(75547), t116330, uint32_t(2)); }); });
(void)({ const Value t116331 = P15_57054; ({ const Value t116332[] = {m3_57056, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116331, NM(127), SITE(75548), t116332, uint32_t(4)); }); });
(void)({ const Value t116333 = P15_57054; ({ const Value t116334[] = {m3_57056, Value(0.7), TX(70), Value(0.7)}; invoke(t116333, NM(117), SITE(75549), t116334, uint32_t(4)); }); });
for (Walk t116335(listed({Value((-17.0)), Value(17.0)})); t116335.next();) { Value x_57057 = t116335.now();
{
(void)({ const Value t116336 = P15_57054; ({ const Value t116337[] = {({ const Value t116338[] = {x_57057, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116338, uint32_t(3)); }), TX(129)}; invoke(t116336, NM(116), SITE(75550), t116337, uint32_t(2)); }); });
(void)({ const Value t116339 = P15_57054; ({ const Value t116340[] = {({ const Value t116341[] = {x_57057, Value(140.0), Value(11.0)}; call(G.ov3_446, undefined, t116341, uint32_t(3)); }), Value(1.4), TX(70), Value(0.7)}; invoke(t116339, NM(117), SITE(75551), t116340, uint32_t(4)); }); });
(void)({ const Value t116342 = P15_57054; ({ const Value t116343[] = {({ const Value t116344[] = {x_57057, Value(140.0), Value(4.0)}; call(G.ov3_446, undefined, t116344, uint32_t(3)); }), TX(70)}; invoke(t116342, NM(116), SITE(75552), t116343, uint32_t(2)); }); });
}
}
(void)({ const Value t116345[] = {P15_57054, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_569, undefined, t116345, uint32_t(5)); });
(void)({ const Value t116346[] = {P15_57054, Value(112.0), Value(84.0)}; call(G.moontail_567, undefined, t116346, uint32_t(3)); });
(void)({ const Value t116347 = P15_57054; ({ const Value t116348[] = {TX(287), ({ const Value t116349[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx3_445, undefined, t116349, uint32_t(5)); })}; invoke(t116347, NM(133), SITE(75553), t116348, uint32_t(2)); }); });
return undefined;
}
// function 16262
Value w8457(const Call& c) { (void)c;     Value v_57088 = c[0]; 
return ({ Obj* t116461 = object(2); copyInto(t116461, v_57088); t116461->put(NM(7), Value((-num(get(v_57088, NM(7), SITE(75590)))))); Value{t116461}; });
}
// rear 17478
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57386 = c[0]; 
Value T6_57387 = ({ const Value t119018[] = {({ const Value t119019 = G.S1_588; ({ const Value t119020[] = {Value(3.0)}; invoke(t119019, NM(74), SITE(76464), t119020, uint32_t(1)); }); }), TX(7825)}; call(G.hull_578, undefined, t119018, uint32_t(2)); }); Value Q6_57388 = ({ const Value t119021[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box3_580, undefined, t119021, uint32_t(5)); });
(void)({ const Value t119022 = P15_57386; ({ const Value t119023[] = {({ const Value t119024[] = {G.S1_588, TX(7826)}; call(G.hull_578, undefined, t119024, uint32_t(2)); }), TX(70)}; invoke(t119022, NM(116), SITE(76465), t119023, uint32_t(2)); }); });
(void)({ const Value t119025 = P15_57386; ({ const Value t119026[] = {({ const Value t119027[] = {TX(7827)}; call(G.m_577, undefined, t119027, uint32_t(1)); }), TX(119)}; invoke(t119025, NM(116), SITE(76466), t119026, uint32_t(2)); }); });
(void)({ const Value t119028 = P15_57386; ({ const Value t119029[] = {({ const Value t119030[] = {TX(7828)}; call(G.m_577, undefined, t119030, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119028, NM(116), SITE(76467), t119029, uint32_t(2)); }); });
(void)({ const Value t119031 = P15_57386; ({ const Value t119032[] = {({ const Value t119033[] = {TX(7828)}; call(G.m_577, undefined, t119033, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119031, NM(127), SITE(76468), t119032, uint32_t(4)); }); });
(void)({ const Value t119034 = P15_57386; ({ const Value t119035[] = {({ const Value t119036[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119036, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t119034, NM(116), SITE(76469), t119035, uint32_t(2)); }); });
(void)({ const Value t119037 = P15_57386; ({ const Value t119038[] = {({ const Value t119039[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring_579, undefined, t119039, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t119037, NM(127), SITE(76470), t119038, uint32_t(4)); }); });
(void)({ const Value t119040 = P15_57386; ({ const Value t119041[] = {({ const Value t119042[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring_579, undefined, t119042, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t119040, NM(117), SITE(76471), t119041, uint32_t(4)); }); });
{ double i_57392 = 0.0;
for (; (i_57392 < 10.0); (i_57392 = (i_57392 + 1.0))) {
(void)({ const Value t119044 = P15_57386; ({ const Value t119045[] = {({ const Value t119046[] = {Value((std::cos((i_57392 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_57392 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring_579, undefined, t119046, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t119044, NM(116), SITE(76472), t119045, uint32_t(3)); }); });
} }
(void)({ const Value t119047 = P15_57386; ({ const Value t119048[] = {Q6_57388, TX(154)}; invoke(t119047, NM(129), SITE(76473), t119048, uint32_t(2)); }); });
(void)({ const Value t119049 = P15_57386; ({ const Value t119050[] = {Q6_57388, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t119049, NM(135), SITE(76474), t119050, uint32_t(4)); }); });
(void)({ const Value t119051 = P15_57386; ({ const Value t119052[] = {TX(7829), Value(0.4), TX(70), Value(0.6)}; invoke(t119051, NM(128), SITE(76475), t119052, uint32_t(4)); }); });
(void)({ const Value t119053 = P15_57386; ({ const Value t119054[] = {TX(7830), Value(0.4), TX(70), Value(0.6)}; invoke(t119053, NM(128), SITE(76476), t119054, uint32_t(4)); }); });
(void)({ const Value t119055 = P15_57386; ({ const Value t119056[] = {({ const Value t119057[] = {TX(7831)}; call(G.s_576, undefined, t119057, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t119055, NM(129), SITE(76477), t119056, uint32_t(2)); }); });
(void)({ const Value t119058 = P15_57386; ({ const Value t119059[] = {TX(7832), Value(2.0), TX(128), Value(1.0)}; invoke(t119058, NM(128), SITE(76478), t119059, uint32_t(4)); }); });
(void)({ const Value t119060 = P15_57386; ({ const Value t119061[] = {TX(7833), Value(0.5), TX(92), Value(0.45)}; invoke(t119060, NM(128), SITE(76479), t119061, uint32_t(4)); }); });
(void)({ const Value t119062 = P15_57386; ({ const Value t119063[] = {TX(7834), Value(1.6), TX(128), Value(1.0)}; invoke(t119062, NM(117), SITE(76480), t119063, uint32_t(4)); }); });
(void)({ const Value t119064 = P15_57386; ({ const Value t119065[] = {({ const Value t119066[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box3_580, undefined, t119066, uint32_t(5)); }), TX(70)}; invoke(t119064, NM(129), SITE(76481), t119065, uint32_t(2)); }); });
(void)({ const Value t119067 = P15_57386; ({ const Value t119068[] = {TX(7835), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t119067, NM(128), SITE(76482), t119068, uint32_t(4)); }); });
(void)({ const Value t119069 = P15_57386; ({ const Value t119070[] = {T6_57387}; invoke(t119069, NM(116), SITE(76483), t119070, uint32_t(1)); }); });
(void)({ const Value t119071[] = {P15_57386, T6_57387, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round3_581, undefined, t119071, uint32_t(6)); });
(void)({ const Value t119072 = P15_57386; ({ const Value t119073[] = {({ const Value t119074[] = {TX(7836)}; call(G.s_576, undefined, t119074, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.04)})})}; invoke(t119072, NM(135), SITE(76484), t119073, uint32_t(4)); }); });
(void)({ const Value t119075 = P15_57386; ({ const Value t119076[] = {({ const Value t119077[] = {TX(7837)}; call(G.s_576, undefined, t119077, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119075, NM(135), SITE(76485), t119076, uint32_t(4)); }); });
Value W9_57389 = ({ const Value t119078[] = {TX(7838)}; call(G.m_577, undefined, t119078, uint32_t(1)); }); Value V5_57390 = ({ const Value t119079[] = {TX(7839)}; call(G.m_577, undefined, t119079, uint32_t(1)); });
(void)({ const Value t119080 = P15_57386; ({ const Value t119081[] = {W9_57389, TX(70)}; invoke(t119080, NM(116), SITE(76486), t119081, uint32_t(2)); }); });
(void)({ const Value t119082 = P15_57386; ({ const Value t119083[] = {V5_57390, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t119082, NM(127), SITE(76487), t119083, uint32_t(4)); }); });
(void)({ const Value t119084 = P15_57386; ({ const Value t119085[] = {W9_57389, Value(0.4), TX(123), Value(0.7)}; invoke(t119084, NM(117), SITE(76488), t119085, uint32_t(4)); }); });
(void)({ const Value t119086 = P15_57386; ({ const Value t119087[] = {({ const Value t119088[] = {TX(7840)}; call(G.s_576, undefined, t119088, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t119086, NM(117), SITE(76489), t119087, uint32_t(4)); }); });
(void)({ const Value t119089[] = {P15_57386, T6_57387, Value(103.0), Value(109.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119089, uint32_t(6)); });
(void)({ const Value t119090[] = {P15_57386, T6_57387, Value(109.0), Value(113.0), TX(281), Value(0.22)}; call(G.band2_582, undefined, t119090, uint32_t(6)); });
Value L5_57391 = ({ const Value t119091[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring_579, undefined, t119091, uint32_t(4)); });
(void)({ const Value t119092 = P15_57386; ({ const Value t119093[] = {L5_57391, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.35), TX(281), Value(0.02)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t119092, NM(127), SITE(76490), t119093, uint32_t(4)); }); });
(void)({ const Value t119094 = P15_57386; ({ const Value t119095[] = {L5_57391, Value(0.7), TX(281), Value(0.8)}; invoke(t119094, NM(117), SITE(76491), t119095, uint32_t(4)); }); });
(void)({ const Value t119096 = P15_57386; ({ const Value t119097[] = {({ const Value t119098[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring_579, undefined, t119098, uint32_t(4)); }), Value(0.4), TX(113), Value(0.45)}; invoke(t119096, NM(117), SITE(76492), t119097, uint32_t(4)); }); });
(void)({ const Value t119099 = P15_57386; ({ const Value t119100[] = {({ const Value t119101[] = {TX(7841)}; call(G.m_577, undefined, t119101, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119099, NM(127), SITE(76493), t119100, uint32_t(4)); }); });
(void)({ const Value t119102 = P15_57386; ({ const Value t119103[] = {({ const Value t119104[] = {TX(7842)}; call(G.s_576, undefined, t119104, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t119102, NM(117), SITE(76494), t119103, uint32_t(4)); }); });
if (!truthy(get(get(P15_57386, NM(171), SITE(76495)), NM(1185), SITE(76496)))) {
{
Value C7_57393 = ({ const Value t119105[] = {TX(7843)}; call(G.m_577, undefined, t119105, uint32_t(1)); });
(void)({ const Value t119106 = P15_57386; ({ const Value t119107[] = {C7_57393, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119106, NM(116), SITE(76497), t119107, uint32_t(2)); }); });
(void)({ const Value t119108 = P15_57386; ({ const Value t119109[] = {C7_57393, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t119108, NM(127), SITE(76498), t119109, uint32_t(4)); }); });
(void)({ const Value t119110 = P15_57386; ({ const Value t119111[] = {C7_57393, Value(0.4), TX(70), Value(0.8)}; invoke(t119110, NM(117), SITE(76499), t119111, uint32_t(4)); }); });
(void)({ const Value t119112 = P15_57386; ({ const Value t119113[] = {({ const Value t119114[] = {TX(7844)}; call(G.s_576, undefined, t119114, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119112, NM(117), SITE(76500), t119113, uint32_t(4)); }); });
(void)({ const Value t119115 = P15_57386; ({ const Value t119116[] = {({ const Value t119117[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119117, uint32_t(5)); }), TX(59)}; invoke(t119115, NM(116), SITE(76501), t119116, uint32_t(2)); }); });
(void)({ const Value t119118 = P15_57386; ({ const Value t119119[] = {({ const Value t119120[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box3_580, undefined, t119120, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t119118, NM(127), SITE(76502), t119119, uint32_t(4)); }); });
(void)({ const Value t119121 = P15_57386; ({ const Value t119122[] = {({ const Value t119123[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring_579, undefined, t119123, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119121, NM(117), SITE(76503), t119122, uint32_t(4)); }); });
}
}
(void)({ const Value t119124 = P15_57386; ({ const Value t119125[] = {({ const Value t119126[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119126, uint32_t(3)); }), TX(116)}; invoke(t119124, NM(129), SITE(76504), t119125, uint32_t(2)); }); });
(void)({ const Value t119127 = P15_57386; ({ const Value t119128[] = {({ const Value t119129[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring_579, undefined, t119129, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119127, NM(128), SITE(76505), t119128, uint32_t(4)); }); });
(void)({ const Value t119130 = P15_57386; ({ const Value t119131[] = {TX(60), ({ const Value t119132[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring_579, undefined, t119132, uint32_t(3)); })}; invoke(t119130, NM(133), SITE(76506), t119131, uint32_t(2)); }); });
(void)({ const Value t119133 = P15_57386; ({ const Value t119134[] = {({ const Value t119135[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring_579, undefined, t119135, uint32_t(3)); }), Value(0.3), TX(6947), Value(0.9)}; invoke(t119133, NM(128), SITE(76507), t119134, uint32_t(4)); }); });
return undefined;
}
// function 20116
Value w8620(const Call& c) { (void)c;   const Value S44_57917 = c.fn->held_()[0];  Value q2_57918 = c[0]; Value n3_57919 = c[1]; 
return Value(!truthy(({ const Value t121430 = S44_57917; ({ const Value t121431[] = {n3_57919}; invoke(t121430, NM(84), SITE(77441), t121431, uint32_t(1)); }); })));
}
// function 20217
Value w8622(const Call& c) { (void)c;     Value q2_57921 = c[0]; 
return ({ const Value t121441 = q2_57921; ({ const Value t121442[] = {TX(243)}; invoke(t121441, NM(20), SITE(77447), t121442, uint32_t(1)); }); });
}
// one 23998
Value w8656(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58039 = c.fn->held_()[0];  Value n3_58040 = c[0]; 
return ({ const Value t121682[] = {element(({ const Value t121683 = Value(array()); ({ const Value t121684[] = {get(element(G.D_685, i_58039), NM(228), SITE(77594))}; invoke(t121683, NM(358), SITE(77595), t121684, uint32_t(1)); }); }), n3_58040), ({ const Value t121685 = get(element(G.ART2_708, i_58039), NM(236), SITE(77596)); ({ const Value t121686[] = {Value(function(w8657, "", 1, {}, 2))}; invoke(t121685, NM(16), SITE(77597), t121686, uint32_t(1)); }); })}; call(G.make2_690, undefined, t121682, uint32_t(2)); });
}
// mix4 24003
Value w8662(const Call& c) { (void)c;     Value a2_58049 = c[0]; Value b_58050 = c[1]; Value t_58051 = c[2]; 
Value x_58053 = f8663(a2_58049); Value y_58054 = f8663(b_58050);
return add(TX(1788), ({ const Value t121710 = ({ const Value t121708 = x_58053; ({ const Value t121709[] = {Value(function(w8665, "", 2, {y_58054, t_58051}, 2))}; invoke(t121708, NM(16), SITE(77616), t121709, uint32_t(1)); }); }); ({ const Value t121711[] = {TX(2)}; invoke(t121710, NM(17), SITE(77617), t121711, uint32_t(1)); }); }));
}
// at19 25409
Value f8699(Value i_58135, Value shut3_58129, Value a2_58128, Value n3_58130) { 
return (truthy(shut3_58129) ? element(a2_58128, Jmod(num(add(i_58135, n3_58130)), num(n3_58130))) : element(a2_58128, Jmax(0.0, Jmin((num(n3_58130) - 1.0), num(i_58135)))));
}
// draw 26173
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58385 = c[0]; 
for (Walk t123490(listed({Value((-1.0)), Value(1.0)})); t123490.next();) { Value k_58387 = t123490.now();
(void)({ const Value t123491[] = {P15_58385, listed({listed({Value((num(k_58387) * 5.0)), Value(2.4)}), listed({Value((num(k_58387) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_749, undefined, t123491, uint32_t(5)); });
}
(void)({ const Value t123492[] = {P15_58385, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_749, undefined, t123492, uint32_t(5)); });
(void)({ const Value t123493[] = {P15_58385, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim_748, undefined, t123493, uint32_t(4)); });
Value h4_58386 = ({ const Value t123494[] = {TX(8445)}; call(G.half_737, undefined, t123494, uint32_t(1)); });
(void)({ const Value t123495 = P15_58385; ({ const Value t123496[] = {h4_58386, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t123495, NM(127), SITE(78223), t123496, uint32_t(4)); }); });
(void)({ const Value t123497 = P15_58385; ({ const Value t123498[] = {h4_58386, Value(0.4), TX(70), Value(0.8)}; invoke(t123497, NM(117), SITE(78224), t123498, uint32_t(4)); }); });
(void)({ const Value t123499 = P15_58385; ({ const Value t123500[] = {({ const Value t123501[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov4_741, undefined, t123501, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t123499, NM(117), SITE(78225), t123500, uint32_t(4)); }); });
return undefined;
}
// rear 27827
Value w8828(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58727 = c[0]; 
(void)({ const Value t126211[] = {P15_58727, glue({TX(8927)})}; call(G.draw_786, undefined, t126211, uint32_t(2)); });
(void)({ const Value t126212 = P15_58727; ({ const Value t126213[] = {G.shutGlass_795, TX(128)}; invoke(t126212, NM(129), SITE(79175), t126213, uint32_t(2)); }); });
(void)({ const Value t126214 = P15_58727; ({ const Value t126215[] = {G.shutGlass_795, Value(107.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126214, NM(135), SITE(79176), t126215, uint32_t(4)); }); });
(void)({ const Value t126216[] = {P15_58727, glue({TX(8928)})}; call(G.draw_786, undefined, t126216, uint32_t(2)); });
(void)({ const Value t126217[] = {P15_58727, Value((-12.1)), Value(16.0), Value(48.0)}; call(G.chain_792, undefined, t126217, uint32_t(4)); });
(void)({ const Value t126218[] = {P15_58727, Value(31.6), Value(18.0)}; call(G.tyre2_788, undefined, t126218, uint32_t(3)); });
(void)({ const Value t126219[] = {P15_58727, glue({TX(8929)})}; call(G.draw_786, undefined, t126219, uint32_t(2)); });
(void)({ const Value t126220 = P15_58727; ({ const Value t126221[] = {({ const Value t126222[] = {TX(8930)}; call(G.half_737, undefined, t126222, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t126220, NM(117), SITE(79177), t126221, uint32_t(4)); }); });
(void)({ const Value t126223 = P15_58727; ({ const Value t126224[] = {Value(0.0), Value(65.2), Value(21.0), Value(13.0)}; invoke(t126223, NM(136), SITE(79178), t126224, uint32_t(4)); }); });
return undefined;
}
// rear 28789
Value w8873(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58941 = c[0]; 
Value D11_58942 = ({ const Value t127436[] = {G.B21_819}; call(G.sym_803, undefined, t127436, uint32_t(1)); });
(void)({ const Value t127437 = P15_58941; ({ const Value t127438[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t127437, NM(150), SITE(79633), t127438, uint32_t(3)); }); });
(void)({ const Value t127439[] = {P15_58941, Value(128.0), Value(13.0), Value(30.0)}; call(G.under2_809, undefined, t127439, uint32_t(4)); });
(void)({ const Value t127440 = P15_58941; ({ const Value t127441[] = {D11_58942}; invoke(t127440, NM(116), SITE(79634), t127441, uint32_t(1)); }); });
(void)({ const Value t127442[] = {P15_58941, D11_58942, Value(89.8), Value(23.0), Value(144.2)}; call(G.round6_807, undefined, t127442, uint32_t(5)); });
(void)({ const Value t127443[] = {P15_58941, D11_58942, Value(54.0), Value(62.0), Value(68.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127443, uint32_t(7)); });
(void)({ const Value t127444[] = {P15_58941, D11_58942, Value(33.0), Value(45.0), Value(57.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t127444, uint32_t(7)); });
Value W9_58943 = TX(9168);
(void)({ const Value t127445[] = {P15_58941, W9_58943, TX(9169), Value(103.0), Value(132.0)}; call(G.pane3_810, undefined, t127445, uint32_t(5)); });
(void)({ const Value t127446 = P15_58941; ({ const Value t127447[] = {W9_58943, Value(0.45), TX(123), Value(0.7)}; invoke(t127446, NM(117), SITE(79635), t127447, uint32_t(4)); }); });
Value S44_58944 = TX(9170);
(void)({ const Value t127448 = P15_58941; ({ const Value t127449[] = {S44_58944}; invoke(t127448, NM(116), SITE(79636), t127449, uint32_t(1)); }); });
(void)({ const Value t127450 = P15_58941; ({ const Value t127451[] = {S44_58944, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127450, NM(127), SITE(79637), t127451, uint32_t(4)); }); });
(void)({ const Value t127452 = P15_58941; ({ const Value t127453[] = {TX(9171), Value(0.5), TX(123), Value(0.8)}; invoke(t127452, NM(117), SITE(79638), t127453, uint32_t(4)); }); });
(void)({ const Value t127454 = P15_58941; ({ const Value t127455[] = {TX(287), TX(9172), TX(6947)}; invoke(t127454, NM(133), SITE(79639), t127455, uint32_t(3)); }); });
(void)({ const Value t127456 = P15_58941; ({ const Value t127457[] = {({ const Value t127458[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_805, undefined, t127458, uint32_t(4)); }), TX(70)}; invoke(t127456, NM(116), SITE(79640), t127457, uint32_t(2)); }); });
(void)({ const Value t127459 = P15_58941; ({ const Value t127460[] = {TX(9173), Value(1.2), TX(70), Value(1.0)}; invoke(t127459, NM(117), SITE(79641), t127460, uint32_t(4)); }); });
(void)({ const Value t127461 = P15_58941; ({ const Value t127462[] = {TX(9174), Value(0.8), TX(70), Value(1.0)}; invoke(t127461, NM(117), SITE(79642), t127462, uint32_t(4)); }); });
(void)({ const Value t127463 = P15_58941; ({ const Value t127464[] = {TX(9175), TX(119)}; invoke(t127463, NM(116), SITE(79643), t127464, uint32_t(2)); }); });
(void)({ const Value t127465 = P15_58941; ({ const Value t127466[] = {TX(9176), Value(0.55), TX(123), Value(0.85)}; invoke(t127465, NM(128), SITE(79644), t127466, uint32_t(4)); }); });
(void)({ const Value t127467 = P15_58941; ({ const Value t127468[] = {TX(9177), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127467, NM(135), SITE(79645), t127468, uint32_t(4)); }); });
(void)({ const Value t127469 = P15_58941; ({ const Value t127470[] = {TX(9178), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127469, NM(135), SITE(79646), t127470, uint32_t(4)); }); });
(void)({ const Value t127471 = P15_58941; ({ const Value t127472[] = {({ const Value t127473[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_805, undefined, t127473, uint32_t(3)); }), TX(129)}; invoke(t127471, NM(116), SITE(79647), t127472, uint32_t(2)); }); });
(void)({ const Value t127474 = P15_58941; ({ const Value t127475[] = {({ const Value t127476[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_805, undefined, t127476, uint32_t(3)); }), TX(70)}; invoke(t127474, NM(116), SITE(79648), t127475, uint32_t(2)); }); });
(void)({ const Value t127477 = P15_58941; ({ const Value t127478[] = {({ const Value t127479[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_805, undefined, t127479, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127477, NM(117), SITE(79649), t127478, uint32_t(4)); }); });
Value L5_58945 = TX(9179);
(void)({ const Value t127480 = P15_58941; ({ const Value t127481[] = {L5_58945, TX(70)}; invoke(t127480, NM(129), SITE(79650), t127481, uint32_t(2)); }); });
(void)({ const Value t127482 = P15_58941; ({ const Value t127483[] = {TX(60), TX(9180), listed({Value(128.0), Value(17.0), Value(21.0)})}; invoke(t127482, NM(133), SITE(79651), t127483, uint32_t(3)); }); });
(void)({ const Value t127484 = P15_58941; ({ const Value t127485[] = {TX(9181), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127484, NM(128), SITE(79652), t127485, uint32_t(4)); }); });
(void)({ const Value t127486 = P15_58941; ({ const Value t127487[] = {TX(9182), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127486, NM(128), SITE(79653), t127487, uint32_t(4)); }); });
(void)({ const Value t127488 = P15_58941; ({ const Value t127489[] = {TX(143), TX(9183), listed({Value(98.0), Value(20.0), Value(22.0)})}; invoke(t127488, NM(133), SITE(79654), t127489, uint32_t(3)); }); });
(void)({ const Value t127490 = P15_58941; ({ const Value t127491[] = {TX(144), TX(9184), listed({Value(112.0), Value(48.0), Value(50.0)})}; invoke(t127490, NM(133), SITE(79655), t127491, uint32_t(3)); }); });
for (Walk t127492(listed({Value(63.4), Value(68.4)})); t127492.next();) { Value x_58948 = t127492.now();
(void)({ const Value t127493 = P15_58941; ({ const Value t127494[] = {({ const Value t127495[] = {x_58948, Value(87.8), Value(3.4), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127495, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127493, NM(129), SITE(79656), t127494, uint32_t(2)); }); });
}
for (Walk t127496(listed({Value(47.4), Value(51.4)})); t127496.next();) { Value x_58949 = t127496.now();
(void)({ const Value t127497 = P15_58941; ({ const Value t127498[] = {({ const Value t127499[] = {x_58949, Value(87.6), Value(2.6), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127499, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127497, NM(129), SITE(79657), t127498, uint32_t(2)); }); });
}
(void)({ const Value t127500 = P15_58941; ({ const Value t127501[] = {TX(9185), Value(0.7), TX(70), Value(1.0)}; invoke(t127500, NM(128), SITE(79658), t127501, uint32_t(4)); }); });
(void)({ const Value t127502 = P15_58941; ({ const Value t127503[] = {L5_58945, Value(0.45), TX(123), Value(0.8)}; invoke(t127502, NM(128), SITE(79659), t127503, uint32_t(4)); }); });
(void)({ const Value t127504 = P15_58941; ({ const Value t127505[] = {TX(9186), Value(0.4), TX(123), Value(0.45)}; invoke(t127504, NM(128), SITE(79660), t127505, uint32_t(4)); }); });
Value N8_58946 = TX(9187);
(void)({ const Value t127506 = P15_58941; ({ const Value t127507[] = {N8_58946, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t127506, NM(127), SITE(79661), t127507, uint32_t(4)); }); });
(void)({ const Value t127508 = P15_58941; ({ const Value t127509[] = {({ const Value t127510[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box5_806, undefined, t127510, uint32_t(5)); }), TX(70)}; invoke(t127508, NM(116), SITE(79662), t127509, uint32_t(2)); }); });
(void)({ const Value t127511 = P15_58941; ({ const Value t127512[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t127511, NM(136), SITE(79663), t127512, uint32_t(4)); }); });
(void)({ const Value t127513 = P15_58941; ({ const Value t127514[] = {TX(279), TX(9188), TX(6947)}; invoke(t127513, NM(133), SITE(79664), t127514, uint32_t(3)); }); });
Value U2_58947 = TX(9189);
(void)({ const Value t127515 = P15_58941; ({ const Value t127516[] = {U2_58947, TX(119)}; invoke(t127515, NM(116), SITE(79665), t127516, uint32_t(2)); }); });
(void)({ const Value t127517 = P15_58941; ({ const Value t127518[] = {U2_58947, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t127517, NM(127), SITE(79666), t127518, uint32_t(4)); }); });
(void)({ const Value t127519 = P15_58941; ({ const Value t127520[] = {TX(9190), TX(70)}; invoke(t127519, NM(116), SITE(79667), t127520, uint32_t(2)); }); });
{ double x_58950 = (-40.0);
for (; (x_58950 <= 40.0); (void)(x_58950 = (x_58950 + 4.0))) {
(void)({ const Value t127522 = P15_58941; ({ const Value t127523[] = {glue({TX(89), Value(x_58950), TX(9191)}), Value(0.4), TX(129), Value(0.5)}; invoke(t127522, NM(117), SITE(79668), t127523, uint32_t(4)); }); });
} }
(void)({ const Value t127524 = P15_58941; ({ const Value t127525[] = {U2_58947, Value(0.4), TX(123), Value(0.6)}; invoke(t127524, NM(117), SITE(79669), t127525, uint32_t(4)); }); });
(void)({ const Value t127526 = P15_58941; ({ const Value t127527[] = {Value(48.0), Value(28.0), Value(5.0)}; invoke(t127526, NM(153), SITE(79670), t127527, uint32_t(3)); }); });
(void)({ const Value t127528 = P15_58941; ({ const Value t127529[] = {({ const Value t127530[] = {Value(48.0), Value(28.0), Value(4.6)}; call(G.ell_805, undefined, t127530, uint32_t(3)); }), Value(0.8), TX(116), Value(0.9)}; invoke(t127528, NM(128), SITE(79671), t127529, uint32_t(4)); }); });
return undefined;
}
// function 29789
Value w8924(const Call& c) { (void)c;     Value __59222 = c[0]; Value x_59223 = c[1]; Value y_59224 = c[2]; 
return glue({Value((-num(x_59223))), TX(1), y_59224});
}
// dash 34369
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60359 = c[0]; 
(void)({ const Value t137349 = P15_60359; ({ const Value t137350[] = {({ const Value t137351[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t137351, uint32_t(5)); }), TX(70)}; invoke(t137349, NM(116), SITE(83399), t137350, uint32_t(2)); }); });
(void)({ const Value t137352 = P15_60359; ({ const Value t137353[] = {({ const Value t137354[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t137354, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t137352, NM(127), SITE(83400), t137353, uint32_t(4)); }); });
(void)({ const Value t137355 = P15_60359; ({ const Value t137356[] = {({ const Value t137357[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box4_742, undefined, t137357, uint32_t(4)); }), TX(70)}; invoke(t137355, NM(116), SITE(83401), t137356, uint32_t(2)); }); });
Value d_60360 = ({ const Value t137358[] = {TX(11109)}; call(G.shut_739, undefined, t137358, uint32_t(1)); });
(void)({ const Value t137359 = P15_60359; ({ const Value t137360[] = {d_60360, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t137359, NM(116), SITE(83402), t137360, uint32_t(2)); }); });
(void)({ const Value t137361 = P15_60359; ({ const Value t137362[] = {d_60360, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t137361, NM(127), SITE(83403), t137362, uint32_t(4)); }); });
(void)({ const Value t137363 = P15_60359; ({ const Value t137364[] = {({ const Value t137365[] = {TX(11110)}; call(G.shut_739, undefined, t137365, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t137363, NM(127), SITE(83404), t137364, uint32_t(4)); }); });
(void)({ const Value t137366 = P15_60359; ({ const Value t137367[] = {({ const Value t137368[] = {TX(11111)}; call(G.run2_740, undefined, t137368, uint32_t(1)); }), Value(0.5), TX(70), Value(0.7)}; invoke(t137366, NM(117), SITE(83405), t137367, uint32_t(4)); }); });
(void)({ const Value t137369 = P15_60359; ({ const Value t137370[] = {({ const Value t137371[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box4_742, undefined, t137371, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137369, NM(116), SITE(83406), t137370, uint32_t(3)); }); });
(void)({ const Value t137372 = P15_60359; ({ const Value t137373[] = {({ const Value t137374[] = {TX(11112)}; call(G.shut_739, undefined, t137374, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137372, NM(116), SITE(83407), t137373, uint32_t(2)); }); });
(void)({ const Value t137375 = P15_60359; ({ const Value t137376[] = {({ const Value t137377[] = {TX(11113)}; call(G.shut_739, undefined, t137377, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t137375, NM(127), SITE(83408), t137376, uint32_t(4)); }); });
(void)({ const Value t137378 = P15_60359; ({ const Value t137379[] = {({ const Value t137380[] = {TX(11114)}; call(G.run2_740, undefined, t137380, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t137378, NM(117), SITE(83409), t137379, uint32_t(4)); }); });
for (Walk t137381(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t137381.next();) { const Value t137382 = listOf(t137381.now()); Value x_60362 = element(t137382, 0.0); Value k_60363 = element(t137382, 1.0);
{
(void)({ const Value t137383 = P15_60359; ({ const Value t137384[] = {({ const Value t137385[] = {Value((num(x_60362) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box4_742, undefined, t137385, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t137383, NM(127), SITE(83410), t137384, uint32_t(4)); }); });
for (Walk t137386(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t137386.next();) { Value y_60364 = t137386.now();
(void)({ const Value t137387 = P15_60359; ({ const Value t137388[] = {({ const Value t137389[] = {Value((num(x_60362) - 3.2)), Value((num(y_60364) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box4_742, undefined, t137389, uint32_t(5)); }), TX(70), Value(0.8)}; invoke(t137387, NM(116), SITE(83411), t137388, uint32_t(3)); }); });
}
(void)({ k_60363; undefined; });
}
}
Value c2_60361 = ({ const Value t137390[] = {TX(11115)}; call(G.shut_739, undefined, t137390, uint32_t(1)); });
(void)({ const Value t137391 = P15_60359; ({ const Value t137392[] = {c2_60361, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137391, NM(116), SITE(83412), t137392, uint32_t(2)); }); });
(void)({ const Value t137393 = P15_60359; ({ const Value t137394[] = {c2_60361, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t137393, NM(127), SITE(83413), t137394, uint32_t(4)); }); });
if (truthy(get(P15_60359, NM(128), SITE(83414)))) { (void)({ const Value t137395 = P15_60359; ({ const Value t137396[] = {({ const Value t137397[] = {TX(11116)}; call(G.run2_740, undefined, t137397, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t137395, NM(117), SITE(83415), t137396, uint32_t(4)); }); });
 }
(void)({ const Value t137398[] = {P15_60359, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137398, uint32_t(7)); });
(void)({ const Value t137399[] = {P15_60359, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_750, undefined, t137399, uint32_t(7)); });
(void)({ const Value t137400 = P15_60359; ({ const Value t137401[] = {({ const Value t137402[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box4_742, undefined, t137402, uint32_t(5)); }), TX(70)}; invoke(t137400, NM(116), SITE(83416), t137401, uint32_t(2)); }); });
(void)({ const Value t137403 = P15_60359; ({ const Value t137404[] = {({ const Value t137405[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box4_742, undefined, t137405, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t137403, NM(116), SITE(83417), t137404, uint32_t(3)); }); });
(void)({ const Value t137406 = P15_60359; ({ const Value t137407[] = {({ const Value t137408[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t137408, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137406, NM(116), SITE(83418), t137407, uint32_t(2)); }); });
{ double k_60365 = 0.0;
for (; (k_60365 < 6.0); (k_60365 = (k_60365 + 1.0))) {
(void)({ const Value t137410 = P15_60359; ({ const Value t137411[] = {({ const Value t137412[] = {Value((45.4 + (k_60365 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box4_742, undefined, t137412, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t137410, NM(116), SITE(83419), t137411, uint32_t(2)); }); });
} }
(void)({ const Value t137413 = P15_60359; ({ const Value t137414[] = {({ const Value t137415[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t137415, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t137413, NM(116), SITE(83420), t137414, uint32_t(3)); }); });
(void)({ const Value t137416 = P15_60359; ({ const Value t137417[] = {({ const Value t137418[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov4_741, undefined, t137418, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137416, NM(116), SITE(83421), t137417, uint32_t(2)); }); });
(void)({ const Value t137419 = P15_60359; ({ const Value t137420[] = {({ const Value t137421[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box4_742, undefined, t137421, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137419, NM(116), SITE(83422), t137420, uint32_t(2)); }); });
(void)({ const Value t137422 = P15_60359; ({ const Value t137423[] = {({ const Value t137424[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box4_742, undefined, t137424, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t137422, NM(116), SITE(83423), t137423, uint32_t(3)); }); });
for (Walk t137425(listed({Value(46.8), Value(65.8)})); t137425.next();) { Value x_60366 = t137425.now();
{
(void)({ const Value t137426 = P15_60359; ({ const Value t137427[] = {({ const Value t137428[] = {x_60366, Value((-52.2)), Value(1.7)}; call(G.ov4_741, undefined, t137428, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t137426, NM(116), SITE(83424), t137427, uint32_t(2)); }); });
(void)({ const Value t137429 = P15_60359; ({ const Value t137430[] = {({ const Value t137431[] = {x_60366, Value((-52.2)), Value(0.8)}; call(G.ov4_741, undefined, t137431, uint32_t(3)); }), TX(70)}; invoke(t137429, NM(116), SITE(83425), t137430, uint32_t(2)); }); });
}
}
(void)({ const Value t137432 = P15_60359; ({ const Value t137433[] = {({ const Value t137434[] = {TX(11117)}; call(G.shut_739, undefined, t137434, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t137432, NM(127), SITE(83426), t137433, uint32_t(4)); }); });
(void)({ const Value t137435 = P15_60359; ({ const Value t137436[] = {TX(11118), Value(1.4), TX(128), Value(1.0)}; invoke(t137435, NM(117), SITE(83427), t137436, uint32_t(4)); }); });
(void)({ const Value t137437 = P15_60359; ({ const Value t137438[] = {({ const Value t137439[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov4_741, undefined, t137439, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t137437, NM(127), SITE(83428), t137438, uint32_t(4)); }); });
return undefined;
}
// d 35668
Value w9222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61057 = c[0]; Value t139626 = c[1]; if (t139626.undef()) t139626 = Value(true); Value shut3_61058 = t139626; Value t139627 = c[2]; if (t139627.undef()) t139627 = Value(0.0); Value o_61059 = t139627; 
return ({ const Value t139628 = self; ({ const Value t139629[] = {({ const Value t139631 = (equal(Value(kindOf(t_61057)), TX(523)) ? ({ const Value t139630[] = {t_61057}; call(G.list2_948, undefined, t139630, uint32_t(1)); }) : t_61057); ({ const Value t139632[] = {Value(function(w9223, "", 1, {o_61059, self}, 2))}; invoke(t139631, NM(16), SITE(84058), t139632, uint32_t(1)); }); }), shut3_61058}; invoke(t139628, NM(124), SITE(84059), t139629, uint32_t(2)); }); });
}
// door 36008
Value w9270(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61295 = c[0]; 
(void)({ const Value t140199 = D11_61295; ({ const Value t140200[] = {({ const Value t140201 = D11_61295; ({ const Value t140202[] = {Value(0.0), Value(60.0)}; invoke(t140201, NM(1266), SITE(84372), t140202, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.7), TX(70), Value(0.46)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140199, NM(127), SITE(84373), t140200, uint32_t(2)); }); });
Value I2_61296 = TX(11362);
(void)({ const Value t140203 = D11_61295; ({ const Value t140204[] = {I2_61296, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t140203, NM(116), SITE(84374), t140204, uint32_t(2)); }); });
(void)({ const Value t140205 = D11_61295; ({ const Value t140206[] = {I2_61296, listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140205, NM(127), SITE(84375), t140206, uint32_t(2)); }); });
(void)({ const Value t140207 = D11_61295; ({ const Value t140208[] = {I2_61296, Value(0.5), TX(70), Value(0.8)}; invoke(t140207, NM(48), SITE(84376), t140208, uint32_t(4)); }); });
(void)({ const Value t140209 = D11_61295; ({ const Value t140210[] = {TX(11363), Value(0.5), TX(70), Value(0.7)}; invoke(t140209, NM(117), SITE(84377), t140210, uint32_t(4)); }); });
(void)({ const Value t140211 = D11_61295; ({ const Value t140212[] = {TX(11364), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140211, NM(117), SITE(84378), t140212, uint32_t(4)); }); });
(void)({ const Value t140213 = D11_61295; ({ const Value t140214[] = {({ const Value t140215 = D11_61295; ({ const Value t140216[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t140215, NM(15), SITE(84379), t140216, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t140213, NM(116), SITE(84380), t140214, uint32_t(4)); }); });
(void)({ const Value t140217 = D11_61295; ({ const Value t140218[] = {TX(11365), Value(1.3), TX(128), Value(1.0), Value(2.5)}; invoke(t140217, NM(117), SITE(84381), t140218, uint32_t(5)); }); });
(void)({ const Value t140219[] = {D11_61295, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_953, undefined, t140219, uint32_t(5)); });
(void)({ const Value t140220 = D11_61295; ({ const Value t140221[] = {TX(11366), Value(1.6), TX(70), Value(1.0), Value(4.0)}; invoke(t140220, NM(117), SITE(84382), t140221, uint32_t(5)); }); });
(void)({ const Value t140222 = D11_61295; ({ const Value t140223[] = {({ const Value t140224 = D11_61295; ({ const Value t140225[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t140224, NM(476), SITE(84383), t140225, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t140222, NM(116), SITE(84384), t140223, uint32_t(2)); }); });
(void)({ const Value t140226 = D11_61295; ({ const Value t140227[] = {TX(11367), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140226, NM(117), SITE(84385), t140227, uint32_t(4)); }); });
return undefined;
}
// door 36731
Value w9317(const Call& c) { (void)c;     Value D11_61443 = c[0]; 
Value I2_61444 = TX(11491);
(void)({ const Value t141122 = D11_61443; ({ const Value t141123[] = {I2_61444, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t141122, NM(116), SITE(84807), t141123, uint32_t(2)); }); });
(void)({ const Value t141124 = D11_61443; ({ const Value t141125[] = {I2_61444, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t141124, NM(48), SITE(84808), t141125, uint32_t(4)); }); });
(void)({ const Value t141126 = D11_61443; ({ const Value t141127[] = {TX(11492), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t141126, NM(127), SITE(84809), t141127, uint32_t(2)); }); });
(void)({ const Value t141128 = D11_61443; ({ const Value t141129[] = {TX(11493), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t141128, NM(117), SITE(84810), t141129, uint32_t(4)); }); });
(void)({ const Value t141130 = D11_61443; ({ const Value t141131[] = {({ const Value t141132 = D11_61443; ({ const Value t141133[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141132, NM(15), SITE(84811), t141133, uint32_t(3)); }); }), TX(70), Value(1.0), Value(3.0)}; invoke(t141130, NM(116), SITE(84812), t141131, uint32_t(4)); }); });
(void)({ const Value t141134 = D11_61443; ({ const Value t141135[] = {({ const Value t141136 = D11_61443; ({ const Value t141137[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141136, NM(15), SITE(84813), t141137, uint32_t(3)); }); }), Value(0.4), TX(152), Value(0.7), Value(3.0)}; invoke(t141134, NM(48), SITE(84814), t141135, uint32_t(5)); }); });
(void)({ const Value t141138 = D11_61443; ({ const Value t141139[] = {({ const Value t141140 = D11_61443; ({ const Value t141141[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t141140, NM(476), SITE(84815), t141141, uint32_t(5)); }); }), TX(128), Value(0.9), Value(1.2)}; invoke(t141138, NM(116), SITE(84816), t141139, uint32_t(4)); }); });
return undefined;
}
// edge7 37492
Value w9353(const Call& c) { (void)c;     const Value t141910 = c[0]; needObject(t141910); const Value t141911 = listOf(get(t141910, NM(191), SITE(85195))); Value a2_61586 = element(t141911, 0.0); Value b_61587 = element(t141911, 1.0); const Value t141912 = listOf(get(t141910, NM(13), SITE(85196))); Value c2_61588 = element(t141912, 0.0); Value d_61589 = element(t141912, 1.0); Value y_61590 = c[1]; 
return add(a2_61586, Value(({ double t141914 = ({ double t141913 = (num(c2_61588) - num(a2_61586)); (t141913 * (num(y_61590) - num(b_61587))); }); (t141914 / (num(d_61589) - num(b_61587))); })));
}
// flush 38150
Value w9413(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_1069) {
{
(void)(G.held_1069 = false);
(void)({ const Value t142163 = get(G.P_1053, NM(276), SITE(85382)); ({ const Value t142164[] = {G.c_1055, G.px_1072, G.py_1073}; invoke(t142163, NM(516), SITE(85383), t142164, uint32_t(3)); }); });
(void)(G.ax_1070 = G.px_1072);
(void)(G.ay_1071 = G.py_1073);
}
}
return undefined;
}
// fill 38303
Value w9425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_61799 = c[0]; Value r4_61800 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
if (!equal(q2_61799, ({ 0.0; undefined; }))) {
return (equal(r4_61800, ({ 0.0; undefined; })) ? ({ const Value t142213 = get(G.P_1053, NM(204), SITE(85413)); ({ const Value t142214[] = {self, q2_61799}; invoke(t142213, NM(516), SITE(85414), t142214, uint32_t(2)); }); }) : ({ const Value t142215 = get(G.P_1053, NM(204), SITE(85415)); ({ const Value t142216[] = {self, q2_61799, r4_61800}; invoke(t142215, NM(516), SITE(85416), t142216, uint32_t(3)); }); }));
}
(void)({ const Value t142217 = get(G.P_1053, NM(204), SITE(85417)); ({ const Value t142218[] = {self}; invoke(t142217, NM(516), SITE(85418), t142218, uint32_t(1)); }); });
if ((!truthy(G.off_1061) && ({ Value t142219 = G.x1_1058; less(t142219, G.x0_1056, 1); }))) {
(void)f412(false);
}
return undefined;
}
// stroke 38309
Value w9426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_61801 = c[0]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
if (equal(q2_61801, ({ 0.0; undefined; }))) { (void)({ const Value t142220 = get(G.P_1053, NM(291), SITE(85419)); ({ const Value t142221[] = {self}; invoke(t142220, NM(516), SITE(85420), t142221, uint32_t(1)); }); });
 } else { (void)({ const Value t142222 = get(G.P_1053, NM(291), SITE(85421)); ({ const Value t142223[] = {self, q2_61801}; invoke(t142222, NM(516), SITE(85422), t142223, uint32_t(2)); }); });
 }
return undefined;
}
// once2 39322
Value w9533(const Call& c) { (void)c;     Value world_62291 = c[0]; Value t_62292 = c[1]; Value G22_62293 = c[2]; Value n3_62294 = c[3]; Value key7_62295 = c[4]; 
Value m3_62296 = ({ const Value t143014 = t_62292; Value t143013 = get(t143014, NM(423), SITE(86019)); if (!truthy(t143013)) { t143013 = Value(object()); set(t143014, NM(423), t143013, SITE(86020)); } t143013; });
return ({ const Value t143016 = m3_62296; const Value t143017 = key7_62295; Value t143015 = element(t143016, t143017); if (!truthy(t143015)) { t143015 = ({ const Value t143018 = global(NM(122), SITE(86021)); ({ const Value t143019[] = {made(SHAPE(6), {n3_62294}), Value(function(w9534, "", 2, {t_62292, G22_62293, world_62291, key7_62295, n3_62294}, 2))}; invoke(t143018, NM(123), SITE(86022), t143019, uint32_t(2)); }); }); put(t143016, t143017, t143015); } t143015; });
}
// windowsLit 41423
Value w9674(const Call& c) { (void)c;     Value K2_63079 = c[0]; 
return ({ const Value t144889 = K2_63079; ({ const Value t144890[] = {({ const Value t144891 = K2_63079; ({ const Value t144892[] = {({ const Value t144893 = get(K2_63079, NM(207), SITE(87262)); ({ const Value t144894[] = {listed({Value(52.0), Value(58.0), Value(68.0)})}; invoke(t144893, NM(193), SITE(87263), t144894, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.16 * num(({ const Value t144895 = get(K2_63079, NM(207), SITE(87264)); ({ const Value t144896[] = {Value(0.35), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t144895, NM(220), SITE(87265), t144896, uint32_t(4)); }); }))))}; invoke(t144891, NM(556), SITE(87266), t144892, uint32_t(3)); }); })}; invoke(t144889, NM(555), SITE(87267), t144890, uint32_t(1)); }); });
}
// function 41675
Value w9699(const Call& c) { (void)c;   const Value K2_63180 = c.fn->held_()[0]; const Value z_63182 = c.fn->held_()[1];  Value X1_63185 = c[0]; 
return ({ const Value t145089 = get(K2_63180, NM(104), SITE(87417)); ({ const Value t145090[] = {X1_63185, z_63182}; invoke(t145089, NM(81), SITE(87418), t145090, uint32_t(2)); }); });
}
// warm16 42203
Value f9772(Value q3_63488, Value K2_63468, Value P15_63476, Value L5_63473) { 
return ({ const Value t145886 = K2_63468; ({ const Value t145887[] = {({ const Value t145888[] = {q3_63488}; call(P15_63476, undefined, t145888, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L5_63473, NM(65), SITE(87951)))))}; invoke(t145886, NM(556), SITE(87952), t145887, uint32_t(3)); }); });
}
// function 42478
Value w9815(const Call& c) { (void)c;     Value y_63710 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_63710) - 3.9) * 1.02))), y_63710}), listed({Value((14.9 - ((num(y_63710) - 3.9) * 1.02))), y_63710})});
}
// oldtimers 43984
Value w9927(const Call& c) { (void)c;     Value K2_64398 = c[0]; Value q2_64399 = c[1]; Value T6_64400 = c[2]; 
Value P15_64401 = listed({TX(11706), TX(11707), TX(11708), TX(11709), TX(11710)});
(void)({ const Value t148498 = listed({TX(225), TX(265), TX(11711), TX(11712), TX(265)}); ({ const Value t148499[] = {Value(function(w9928, "", 2, {K2_64398, q2_64399, P15_64401, T6_64400}, 2))}; invoke(t148498, NM(21), SITE(89733), t148499, uint32_t(1)); }); });
{ double j_64404 = 0.0;
for (; (j_64404 < 6.0); (j_64404 = (j_64404 + 1.0))) {
(void)({ const Value t148501 = K2_64398; ({ const Value t148502[] = {Value(({ double t148503 = (num(get(q2_64399, NM(103), SITE(89734))) - 13.0); (t148503 + (j_64404 * 4.7)); })), Value((num(get(q2_64399, NM(493), SITE(89735))) - 0.9)), ({ Obj* t148504 = object(6); copyInto(t148504, ({ const Value t148505 = K2_64398; ({ const Value t148506[] = {({ Value t148507 = get(q2_64399, NM(495), SITE(89736)); add(t148507, Value(j_64404)); })}; invoke(t148505, NM(631), SITE(89737), t148506, uint32_t(1)); }); })); t148504->put(NM(297), Value(Jmod(j_64404, 3.0))); t148504->put(NM(469), TX(11713)); t148504->put(NM(361), (truthy(Jmod(j_64404, 2.0)) ? TX(500) : TX(1076))); t148504->put(NM(84), ((Jmod(j_64404, 3.0) == 1.0) ? TX(1075) : ({ 0.0; undefined; }))); t148504->put(NM(370), Value((truthy(double(i32(j_64404) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t148504}; })}; invoke(t148501, NM(505), SITE(89738), t148502, uint32_t(3)); }); });
} }
return undefined;
}
// lakes 45915
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value X_65381 = c[0]; Value z_65382 = c[1]; Value base11_65383 = c[2]; Value k_65384 = c[3]; Value sd_65385 = c[4]; Value w_65386 = c[5]; 
Value V5_65387 = get(G.LEVEL2_1385, NM(1700), SITE(91723)); Value B14_65388 = ({ const Value t151625[] = {w_65386, X_65381}; call(G.far3_1205, undefined, t151625, uint32_t(2)); }); Value q2_65389 = ({ const Value t151626[] = {sd_65385, add(Value(1440.0), k_65384), Value((num(X_65381) / ((num(z_65382) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t151626, uint32_t(3)); }); Value R6_65390 = ({ const Value t151627[] = {sd_65385, add(Value(1430.0), k_65384), Value((num(X_65381) / ((num(z_65382) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t151627, uint32_t(3)); });
if (less(z_65382, Value(62.0), 0)) {
return Value(({ Value t151629 = add(V5_65387, Value(1.4)); Jmax(num(t151629), ({ double t151628 = (num(base11_65383) - 1.5); (t151628 + (0.4 * num(q2_65389))); })); }));
}
if (less(z_65382, Value(78.0), 0)) {
return (less(B14_65388, Value(90.0), 0) ? Value(({ Value t151631 = add(V5_65387, Value(1.2)); Jmax(num(t151631), ({ double t151630 = (num(base11_65383) - 2.6); (t151630 + (0.5 * num(q2_65389))); })); })) : ({ const Value t151632[] = {Value((num(base11_65383) - 2.4)), add(V5_65387, Value(0.9)), ({ const Value t151633[] = {B14_65388, Value(80.0), Value(160.0)}; call(G.ease_267, undefined, t151633, uint32_t(3)); })}; call(G.mix3_265, undefined, t151632, uint32_t(3)); }));
}
Value up6_65391 = ({ Value t151639 = ({ Value t151638 = ({ Value t151637 = ({ const Value t151634[] = {Value((num(base11_65383) - 2.2)), add(V5_65387, Value(1.8)), ({ const Value t151635[] = {B14_65388, Value(80.0), Value(150.0)}; call(G.ease_267, undefined, t151635, uint32_t(3)); })}; call(G.mix3_265, undefined, t151634, uint32_t(3)); }); add(t151637, Value(({ double t151636 = (1.0 - std::exp(((-Jmax(0.0, (num(z_65382) - Jmax(70.0, num(B14_65388))))) / 900.0))); (t151636 * (16.0 + (20.0 * num(R6_65390)))); }))); }); add(t151638, Value((1.4 * num(q2_65389)))); }); add(t151639, Value((less(z_65382, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t151640[] = {Value((num(V5_65387) - 3.0)), up6_65391, ({ const Value t151641[] = {Value((num(z_65382) - num(B14_65388))), Value(((-14.0) - (num(z_65382) * 0.06))), Value((6.0 + (num(z_65382) * 0.06)))}; call(G.ease_267, undefined, t151641, uint32_t(3)); })}; call(G.mix3_265, undefined, t151640, uint32_t(3)); });
}
// shed 46192
Value w10071(const Call& c) { (void)c;     Value P15_65588 = c[0]; Value r4_65589 = c[1]; Value s2_65590 = c[2]; 
double w_65591 = (60.0 + (50.0 * num(({ const Value t152071[] = {Value(2.0)}; call(r4_65589, undefined, t152071, uint32_t(1)); })))); Value q2_65592 = ({ Value t152073 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t152073, double(i32((num(({ const Value t152072[] = {Value(3.0)}; call(r4_65589, undefined, t152072, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t152074 = P15_65588; ({ const Value t152075[] = {Value(((-w_65591) / 2.0)), Value((-1.0)), Value(w_65591), Value(10.0), Value(2.4), q2_65592, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t152074, NM(282), SITE(91981), t152075, uint32_t(8)); }); });
(void)({ const Value t152076 = P15_65588; ({ const Value t152077[] = {Value((((-w_65591) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_65591 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_65590, made(SHAPE(1569), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t152076, NM(569), SITE(91982), t152077, uint32_t(10)); }); });
if (less(({ const Value t152078[] = {Value(4.0)}; call(r4_65589, undefined, t152078, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t152079 = P15_65588; ({ const Value t152080[] = {Value(((w_65591 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t152079, NM(570), SITE(91983), t152080, uint32_t(6)); }); });
}
return undefined;
}
// blossom 46792
Value w10127(const Call& c) { (void)c;     Value e_65826 = c[0]; 
return Value(less(get(e_65826, NM(1475), SITE(92304)), Value(0.3), 1));
}
// beachboat 47394
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65956 = c[0]; Value q2_65957 = c[1]; Value T6_65958 = c[2]; 
Value P15_65959 = f477(K2_65956, T6_65958, made(SHAPE(272), {Value((less(({ const Value t152782 = T6_65958; ({ const Value t152783[] = {Value(1.0)}; invoke(t152782, NM(61), SITE(92473), t152783, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_65960 = ({ Value t152786 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t152786, double(i32((num(({ const Value t152784 = T6_65958; ({ const Value t152785[] = {Value(2.0)}; invoke(t152784, NM(61), SITE(92474), t152785, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152787 = T6_65958; ({ const Value t152788[] = {get(T6_65958, NM(7), SITE(92475)), get(T6_65958, NM(8), SITE(92476)), Value(4.0)}; invoke(t152787, NM(239), SITE(92477), t152788, uint32_t(3)); }); });
(void)({ const Value t152789 = P15_65959; ({ const Value t152790[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_65960}; invoke(t152789, NM(562), SITE(92478), t152790, uint32_t(2)); }); });
(void)({ const Value t152791 = P15_65959; ({ const Value t152792[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t152791, NM(210), SITE(92479), t152792, uint32_t(3)); }); });
(void)({ const Value t152793 = P15_65959; ({ const Value t152794[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t152793, NM(476), SITE(92480), t152794, uint32_t(5)); }); });
(void)({ const Value t152795 = P15_65959; ({ const Value t152796[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_65959, NM(190), SITE(92481)), Value(0.9)}; invoke(t152795, NM(210), SITE(92482), t152796, uint32_t(3)); }); });
(void)({ const Value t152797 = P15_65959; ({ const Value t152798[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152797, NM(562), SITE(92483), t152798, uint32_t(2)); }); });
{ double e_65961 = 0.0;
for (; (e_65961 < 4.0); (e_65961 = (e_65961 + 1.0))) {
(void)({ const Value t152800 = P15_65959; ({ const Value t152801[] = {({ Arr* t152802 = array(2); t152802->push(listed({listed({Value((5.4 + (e_65961 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_65961 * 1.4))), Value(2.0)})})); spread(t152802, ((e_65961 < 3.0) ? listed({listed({listed({Value((5.4 + (e_65961 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_65961 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_65961 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t152802}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t152800, NM(210), SITE(92484), t152801, uint32_t(3)); }); });
} }
if (truthy(({ const Value t152803[] = {K2_65956}; call(G.out_1443, undefined, t152803, uint32_t(1)); }))) {
(void)({ const Value t152804[] = {K2_65956, q2_65957, Value(5.6), made(SHAPE(1584), {TX(1076), TX(11726), Value(1.0), Value(3.0), TX(839)})}; call(G.one5_1445, undefined, t152804, uint32_t(4)); });
}
return undefined;
}
// valley 48049
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value X_66336 = c[0]; Value z_66337 = c[1]; Value base11_66338 = c[2]; Value k_66339 = c[3]; Value sd_66340 = c[4]; Value w_66341 = c[5]; Value land2_66342 = c[6]; 
Value R6_66343 = ({ const Value t153890[] = {sd_66340, add(Value(1430.0), k_66339), Value((num(X_66336) / ((num(z_66337) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t153890, uint32_t(3)); }); Value q2_66344 = ({ const Value t153891[] = {sd_66340, add(Value(1440.0), k_66339), Value((num(X_66336) / ((num(z_66337) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t153891, uint32_t(3)); }); Value B14_66345 = ({ const Value t153892[] = {w_66341, X_66336}; call(G.far3_1205, undefined, t153892, uint32_t(2)); });
Value T6_66346 = ({ const Value t153893[] = {sd_66340, X_66336}; call(G.terrace_1456, undefined, t153893, uint32_t(2)); });
if (less(z_66337, Value(60.0), 0)) {
return ({ Value t153896 = ({ const Value t153894[] = {Value(({ double t153895 = (G.WATER_1454 + 2.0); Jmax(t153895, (num(base11_66338) - 7.0)); })), Value((num(base11_66338) - 0.5)), T6_66346}; call(G.mix3_265, undefined, t153894, uint32_t(3)); }); add(t153896, Value((0.5 * num(q2_66344)))); });
}
if (less(z_66337, Value(80.0), 0)) {
return ({ Value t153899 = ({ const Value t153897[] = {Value((G.WATER_1454 + 2.0)), Value(({ double t153898 = (G.WATER_1454 + 2.0); Jmax(t153898, (num(base11_66338) - 5.0)); })), T6_66346}; call(G.mix3_265, undefined, t153897, uint32_t(3)); }); add(t153899, Value((0.6 * num(q2_66344)))); });
}
if (less(z_66337, Value(120.0), 0)) {
return ({ double t153901 = G.WATER_1454; add(Value(t153901), (less(({ const Value t153900[] = {sd_66340, Value(1450.0), Value((num(X_66336) / 700.0))}; call(G.noise_269, undefined, t153900, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_66344) : Value((-3.0)))); });
}
if (less(z_66337, Value(200.0), 0)) {
return Value((G.WATER_1454 - 4.0));
}
if (less(z_66337, Value(300.0), 0)) {
return Value((less(B14_66345, Value(262.0), 0) ? ({ double t153902 = (G.WATER_1454 + 2.5); (t153902 + (1.5 * num(q2_66344))); }) : (G.WATER_1454 - 4.0)));
}
if (less(z_66337, Value(600.0), 0)) {
return Value(({ double t153904 = ({ double t153903 = (G.WATER_1454 + 6.0); (t153903 + (9.0 * num(add(R6_66343, Value(0.5))))); }); (t153904 + (2.0 * num(q2_66344))); }));
}
Value hill2_66347 = ({ const Value t153905[] = {sd_66340, Value(1460.0), Value((num(X_66336) / 2300.0))}; call(G.noise_269, undefined, t153905, uint32_t(3)); });
if (less(z_66337, Value(1200.0), 0)) {
return Value(({ double t153907 = ({ double t153906 = (G.WATER_1454 + 66.0); (t153906 + (30.0 * num(add(R6_66343, Value((num(hill2_66347) * 0.7)))))); }); (t153907 + (7.0 * num(q2_66344))); }));
}
if (less(z_66337, Value(2400.0), 0)) {
return Value(({ double t153909 = ({ double t153908 = (G.WATER_1454 + 138.0); (t153908 + (34.0 * num(R6_66343))); }); (t153909 + (9.0 * num(q2_66344))); }));
}
return Value(({ double t153913 = ({ double t153912 = ({ double t153911 = ({ double t153910 = G.WATER_1454; (t153910 + (less(z_66337, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t153911 + (22.0 * num(R6_66343))); }); (t153912 + (8.0 * num(q2_66344))); }); (t153913 + (Jmax(0.0, (num(z_66337) - 6000.0)) * 0.004)); }));
}
// bell 51002
Value w10378(const Call& c) { (void)c;     Value r4_66789 = c[0]; 
Value q2_66790 = Value(0.0);
{ double i_66791 = 0.0;
for (; (i_66791 < 4.0); (i_66791 = (i_66791 + 1.0))) {
(void)(q2_66790 = ({ Value t154740 = q2_66790; add(t154740, call(r4_66789, undefined, nullptr, uint32_t(0))); }));
} }
return Value(((num(q2_66790) - 2.0) * 1.732));
}
// function 51505
Value w10416(const Call& c) { (void)c;   const Value s2_66950 = c.fn->held_()[0];  Value o_66968 = c[0]; 
return Value((less(get(o_66968, NM(103), SITE(94272)), s2_66950, 0) && ({ Value t155247 = get(o_66968, NM(103), SITE(94273)); less(t155247, Value((num(s2_66950) - 130.0)), 1); })));
}
// keep 52065
Value w10477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67259 = c[0]; 
if (truthy(({ const Value t155990 = ({ const Value t155987 = ({ const Value t155985 = ({ const Value t155984 = ({ const Value t155983 = ({ const Value t155982 = ({ const bool t155981 = (!truthy(get(o_67259, NM(2211), SITE(95073))) || less(get(o_67259, NM(370), SITE(95074)), Value(0.0), 0)); t155981 ? Value(t155981) : get(o_67259, NM(780), SITE(95075)); }); truthy(t155982) ? t155982 : get(o_67259, NM(822), SITE(95076)); }); truthy(t155983) ? t155983 : get(o_67259, NM(2957), SITE(95077)); }); truthy(t155984) ? t155984 : get(o_67259, NM(1135), SITE(95078)); }); truthy(t155985) ? t155985 : get(o_67259, NM(510), SITE(95079)); }); truthy(t155987) ? t155987 : Value(({ Value t155986 = get(o_67259, NM(2691), SITE(95080)); !equal(t155986, ({ 0.0; undefined; })); })); }); truthy(t155990) ? t155990 : ({ const Value t155988 = get(self, NM(117), SITE(95081)); ({ const Value t155989[] = {o_67259}; invoke(t155988, NM(443), SITE(95082), t155989, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t155991 = get(self, NM(117), SITE(95083)); ({ const Value t155992[] = {o_67259}; invoke(t155991, NM(2), SITE(95084), t155992, uint32_t(1)); }); });
if (({ Value t155993 = lengthOf(get(self, NM(117), SITE(95085)), SITE(95086)); less(t155993, Value(G.MOST5_1684), 1); })) {
{
Value s2_67260 = get(get(self, NM(790), SITE(95087)), NM(103), SITE(95088));
Box* far8_67261 = box(Value(0.0));
(void)({ const Value t155994 = get(self, NM(117), SITE(95089)); ({ const Value t155995[] = {Value(function(w10478, "", 2, {s2_67260, Value(reinterpret_cast<uint64_t>(far8_67261), 0), self}, 2))}; invoke(t155994, NM(21), SITE(95090), t155995, uint32_t(1)); }); });
(void)({ const Value t155996 = get(self, NM(117), SITE(95091)); ({ const Value t155997[] = {far8_67261->v, Value(1.0)}; invoke(t155996, NM(526), SITE(95092), t155997, uint32_t(2)); }); });
}
}
return undefined;
}
// along 52702
Value w10542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67607 = c[0]; Value v_67608 = c[1]; 
Value T6_67609 = get(self, NM(790), SITE(95809)); double l_67610 = (num(get(T6_67609, NM(85), SITE(95810))) / 2.0); Value h4_67611 = ({ const Value t156758[] = {T6_67609}; call(G.halfOf_1700, undefined, t156758, uint32_t(1)); }); double far8_67612 = ((l_67610 + 6.0) + (std::fabs(num(v_67608)) * 6.5)); double a2_67613 = (less(v_67608, Value(0.0), 0) ? (num(s2_67607) - far8_67612) : (num(s2_67607) - l_67610)); Value b_67614 = (less(v_67608, Value(0.0), 0) ? add(s2_67607, Value(l_67610)) : add(s2_67607, Value(far8_67612)));
double y_67615 = 9.0;
{ double i_67616 = std::floor((a2_67613 / 9.0)); double e_67617 = std::floor((num(b_67614) / 9.0));
for (; (i_67616 <= e_67617); (i_67616 = (i_67616 + 1.0))) {
{
Value g_67618 = ({ const Value t156760 = self; ({ const Value t156761[] = {Value(i_67616)}; invoke(t156760, NM(1405), SITE(95811), t156761, uint32_t(1)); }); });
if (({ double t156763 = ({ double t156762 = (num(g_67618) - num(h4_67611)); (t156762 / G.LANE_288); }); (t156763 >= G.SLIM_1712); })) {
{
(void)(y_67615 = Jmin(y_67615, num(g_67618)));
continue;
}
}
bool hard_67619 = false;
{ double X_67620 = (i_67616 * 9.0);
for (; (({ double t156765 = X_67620; (t156765 < ((i_67616 * 9.0) + 9.0)); }) && !hard_67619); (X_67620 = (X_67620 + 1.0))) {
{
Value B14_67621 = ({ const Value t156766 = self; ({ const Value t156767[] = {Value(X_67620)}; invoke(t156766, NM(1850), SITE(95812), t156767, uint32_t(1)); }); });
(void)(hard_67619 = (!!truthy(B14_67621) && ({ double t156773 = ({ Value t156768 = get(B14_67621, NM(493), SITE(95813)); (num(t156768) - G.OURS_289); }); less(Value(t156773), add(Value(({ double t156772 = G.LANE_288; (t156772 * num(({ Value t156771 = ({ const Value t156769 = self; ({ const Value t156770[] = {Value(X_67620)}; invoke(t156769, NM(3024), SITE(95814), t156770, uint32_t(1)); }); }); add(t156771, Value(G.SLIM_1712)); }))); })), h4_67611), 0); })));
}
} }
if (hard_67619) {
{
if (less(Value((i_67616 * 9.0)), s2_67607, 1)) {
break;
}
continue;
}
}
if (truthy(({ const Value t156776 = get(T6_67609, NM(588), SITE(95815)); !truthy(t156776) ? t156776 : Value(less(({ const Value t156774 = get(T6_67609, NM(588), SITE(95816)); ({ const Value t156775[] = {Value(((i_67616 * 9.0) + 4.0)), Value((-1.0))}; invoke(t156774, NM(1407), SITE(95817), t156775, uint32_t(2)); }); }), Value(0.21), 1)); }))) {
(void)(y_67615 = ({ double t156778 = y_67615; Jmin(t156778, num(add(Value(({ double t156777 = G.SLIM_1712; (t156777 * G.LANE_288); })), h4_67611))); }));
}
}
} }
return Value(((y_67615 > 8.0) ? ({ double t156779 = G.SLIM_1712; Jmax(t156779, num(get(self, NM(62), SITE(95818)))); }) : ({ double t156780 = (y_67615 - num(h4_67611)); (t156780 / G.LANE_288); })));
}
// road 52962
Value w10561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67724 = c[0]; Value v_67725 = c[1]; Value N8_67726 = c[2]; 
Value T6_67727 = get(self, NM(790), SITE(96078)); Value q2_67728 = get(T6_67727, NM(732), SITE(96079)); Value p_67729 = ((({ Value t157028 = get(T6_67727, NM(502), SITE(96081)); (num(t157028) - num(({ const Value t157027 = get(self, NM(81), SITE(96082)); !t157027.none() ? t157027 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(806), SITE(96080)) : null);
(void)({ const Value t157029 = get(T6_67727, NM(502), SITE(96083)); set(self, NM(81), t157029, SITE(96084)); t157029; });
(void)({ const Value t157030 = q2_67728; set(self, NM(806), t157030, SITE(96085)); t157030; });
(void)({ const Value t157031 = self; ({ const Value t157032[] = {s2_67724, v_67725}; invoke(t157031, NM(3032), SITE(96086), t157032, uint32_t(2)); }); });
if (truthy(({ const Value t157036 = ({ const Value t157034 = p_67729; !truthy(t157034) ? t157034 : Value((std::fabs(({ Value t157033 = get(q2_67728, NM(126), SITE(96087)); (num(t157033) - num(get(p_67729, NM(126), SITE(96088)))); })) > 0.000001)); }); !truthy(t157036) ? t157036 : Value((std::fabs(({ Value t157035 = get(q2_67728, NM(126), SITE(96089)); (num(t157035) - num(get(p_67729, NM(126), SITE(96090)))); })) < 0.9)); }))) {
{
double d2_67732 = ({ Value t157037 = get(q2_67728, NM(126), SITE(96091)); (num(t157037) - num(get(p_67729, NM(126), SITE(96092)))); });
if ((d2_67732 < 0.0)) {
{
Value f3_67733 = ({ const Value t157038[] = {Value((({ Value t157039 = get(T6_67727, NM(143), SITE(96093)); (num(t157039) - num(get(p_67729, NM(126), SITE(96094)))); }) + 1.0))}; call(G.clamp4_264, undefined, t157038, uint32_t(1)); });
(void)({ const Value t157040 = T6_67727; const Value t157042 = get(t157040, NM(143), SITE(96095)); const Value t157043 = add(t157042, Value((d2_67732 * num(f3_67733)))); set(t157040, NM(143), t157043, SITE(96096)); t157043; });
}
} else {
if ((equal(get(self, NM(152), SITE(96097)), Value(0.0)) && !truthy(get(self, NM(656), SITE(96098))))) {
{
(void)({ const Value t157044 = null; set(self, NM(152), t157044, SITE(96099)); t157044; });
(void)({ const double t157045 = Jround((num(get(p_67729, NM(126), SITE(96100))) - 0.01)); set(self, NM(117), Value(t157045), SITE(96101)); t157045; });
}
}
}
}
}
if (!equal(N8_67726, get(self, NM(126), SITE(96102)))) {
{
if (((equal(get(self, NM(152), SITE(96103)), null) && ({ Value t157046 = get(self, NM(117), SITE(96104)); less(t157046, Value((num(N8_67726) - 1.0)), 1); })) && less(N8_67726, get(self, NM(126), SITE(96105)), 0))) {
(void)({ const double t157047 = (num(N8_67726) - 1.0); set(self, NM(117), Value(t157047), SITE(96106)); t157047; });
}
(void)({ const Value t157048 = N8_67726; set(self, NM(126), t157048, SITE(96107)); t157048; });
}
}
if ((equal(get(self, NM(152), SITE(96108)), null) && ({ Value t157049 = get(self, NM(117), SITE(96109)); less(t157049, Value((num(get(q2_67728, NM(126), SITE(96110))) - 0.5)), 1); }))) {
(void)({ const double t157050 = Jmax(0.0, (std::floor(num(add(get(q2_67728, NM(126), SITE(96111)), Value(0.02)))) - 1.0)); set(self, NM(117), Value(t157050), SITE(96112)); t157050; });
}
if (!equal(get(self, NM(152), SITE(96113)), null)) {
{
if (!truthy(get(self, NM(3009), SITE(96114)))) {
(void)({ const double t157054 = ({ Value t157053 = get(self, NM(152), SITE(96115)); Jmin(num(t157053), (num(({ const Value t157051 = self; ({ const Value t157052[] = {s2_67724, v_67725}; invoke(t157051, NM(1892), SITE(96116), t157052, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(152), Value(t157054), SITE(96117)); t157054; });
}
if (truthy(get(self, NM(3009), SITE(96118)))) {
{
(void)({ const double t157055 = Jmax(0.0, (num(get(q2_67728, NM(302), SITE(96119))) - 1.0)); set(self, NM(152), Value(t157055), SITE(96120)); t157055; });
Value w_67734 = (truthy(get(self, NM(484), SITE(96123))) ? ({ const Value t157056 = self; ({ const Value t157057[] = {s2_67724, v_67725}; invoke(t157056, NM(642), SITE(96121), t157057, uint32_t(2)); }); }) : ({ const Value t157058 = self; ({ const Value t157059[] = {s2_67724, v_67725}; invoke(t157058, NM(640), SITE(96122), t157059, uint32_t(2)); }); }));
if (truthy(get(self, NM(484), SITE(96124)))) {
(void)({ const Value t157062 = (less(w_67734, get(self, NM(62), SITE(96127)), 0) ? Value(Jmax(num(w_67734), ({ Value t157061 = get(self, NM(62), SITE(96125)); (num(t157061) - (0.5 * num(({ const Value t157060 = get(T6_67727, NM(3010), SITE(96126)); truthy(t157060) ? t157060 : Value(0.0); })))); }))) : w_67734); set(self, NM(62), t157062, SITE(96128)); t157062; });
} else {
if (less(w_67734, Value((num(get(self, NM(62), SITE(96129))) - 0.02)), 0)) {
{
Value near15_67735 = ({ const Value t157063 = self; ({ const Value t157064[] = {s2_67724, Value((num(v_67725) * 0.32))}; invoke(t157063, NM(640), SITE(96130), t157064, uint32_t(2)); }); }); Value soon2_67736 = ({ const Value t157065 = self; ({ const Value t157066[] = {s2_67724, Value((num(v_67725) * 0.62))}; invoke(t157065, NM(640), SITE(96131), t157066, uint32_t(2)); }); });
(void)({ const double t157073 = Jmax(num(w_67734), ({ Value t157072 = get(self, NM(62), SITE(96132)); Jmin(num(t157072), num((truthy(({ const bool t157071 = less(soon2_67736, Value((num(get(self, NM(62), SITE(96134))) - 0.02)), 3); !t157071 ? Value(t157071) : ({ const Value t157069 = self; ({ const Value t157070[] = {s2_67724, v_67725, Value(2.9)}; invoke(t157069, NM(3033), SITE(96135), t157070, uint32_t(3)); }); }); })) ? soon2_67736 : (truthy(({ const Value t157067 = self; ({ const Value t157068[] = {s2_67724, v_67725, Value(1.7)}; invoke(t157067, NM(3033), SITE(96133), t157068, uint32_t(3)); }); })) ? near15_67735 : w_67734)))); })); set(self, NM(62), Value(t157073), SITE(96136)); t157073; });
if (less(w_67734, Value(G.SLIM_1712), 0)) {
(void)({ const Value t157074 = get(T6_67727, NM(502), SITE(96137)); set(self, NM(2383), t157074, SITE(96138)); t157074; });
}
}
} else {
(void)({ const Value t157075 = w_67734; set(self, NM(62), t157075, SITE(96139)); t157075; });
}
}
if (truthy(({ const bool t157081 = !truthy(get(self, NM(484), SITE(96140))); !t157081 ? Value(t157081) : ({ const bool t157080 = ({ Value t157076 = get(self, NM(62), SITE(96141)); less(t157076, Value(G.SLIM_1712), 0); }); t157080 ? Value(t157080) : ({ const bool t157079 = less(v_67725, Value(4.0), 0); !t157079 ? Value(t157079) : ({ const Value t157077 = self; ({ const Value t157078[] = {s2_67724, Value(40.0)}; invoke(t157077, NM(101), SITE(96142), t157078, uint32_t(2)); }); }); }); }); }))) {
{
(void)({ const bool t157082 = false; set(self, NM(3009), Value(t157082), SITE(96143)); t157082; });
(void)({ const double t157085 = (num(({ const Value t157083 = self; ({ const Value t157084[] = {s2_67724, v_67725}; invoke(t157083, NM(1892), SITE(96144), t157084, uint32_t(2)); }); })) - 1.0); set(self, NM(152), Value(t157085), SITE(96145)); t157085; });
}
}
}
}
}
} else {
(void)({ const bool t157086 = false; set(self, NM(3009), Value(t157086), SITE(96146)); t157086; });
}
Value over25_67730 = get(self, NM(3018), SITE(96147)); Value d_67731 = (truthy(over25_67730) ? ({ const Value t157087 = self; ({ const Value t157088[] = {s2_67724, ({ const Value t157089 = self; ({ const Value t157090[] = {v_67725, Value(1.8)}; invoke(t157089, NM(682), SITE(96148), t157090, uint32_t(2)); }); })}; invoke(t157087, NM(763), SITE(96149), t157088, uint32_t(2)); }); }) : null);
(void)({ const Value t157091 = d_67731; set(self, NM(146), t157091, SITE(96150)); t157091; });
if (truthy(get(self, NM(656), SITE(96151)))) {
{
if ((equal(d_67731, null) || less(d_67731, ({ const Value t157092 = self; ({ const Value t157093[] = {v_67725}; invoke(t157092, NM(682), SITE(96152), t157093, uint32_t(1)); }); }), 1))) {
(void)({ const bool t157094 = false; set(self, NM(656), Value(t157094), SITE(96153)); t157094; });
} else {
if (equal(get(self, NM(152), SITE(96154)), null)) {
(void)({ const double t157095 = 0.0; set(self, NM(152), Value(t157095), SITE(96155)); t157095; });
}
}
}
} else {
if ((!equal(d_67731, null) && less(d_67731, ({ const Value t157096 = self; ({ const Value t157097[] = {v_67725}; invoke(t157096, NM(682), SITE(96156), t157097, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t157098 = get(T6_67727, NM(143), SITE(96157)); less(t157098, Value((num(get(q2_67728, NM(126), SITE(96158))) - 0.5)), 1); }) && less(d_67731, Value(Jmax(3.0, (num(v_67725) * 0.3))), 0))) {
{
(void)({ const bool t157099 = true; set(self, NM(656), Value(t157099), SITE(96159)); t157099; });
(void)({ const double t157101 = Jround(Jmax(0.0, ({ Value t157100 = get(T6_67727, NM(143), SITE(96160)); (num(t157100) - num(get(q2_67728, NM(126), SITE(96161)))); }))); set(self, NM(152), Value(t157101), SITE(96162)); t157101; });
}
} else {
if (!equal(get(self, NM(152), SITE(96163)), null)) {
{
(void)({ const Value t157102 = null; set(self, NM(152), t157102, SITE(96164)); t157102; });
(void)({ const double t157104 = Jmax(0.0, (Jmin(num(N8_67726), num(({ const Value t157103[] = {q2_67728, Value(1.0)}; call(G.lanesOf_300, undefined, t157103, uint32_t(2)); }))) - 1.0)); set(self, NM(117), Value(t157104), SITE(96165)); t157104; });
}
}
}
}
}
}
return undefined;
}
// twin 54350
Value w10665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68363 = c[0]; 
Value same_68364 = Value(function(w10666, "same", 1, {o_68363}, 2));
return ({ const Value t159105 = ({ const Value t159101 = get(self, NM(117), SITE(98229)); ({ const Value t159102[] = {same_68364}; invoke(t159101, NM(73), SITE(98230), t159102, uint32_t(1)); }); }); truthy(t159105) ? t159105 : ({ const Value t159103 = get(self, NM(1135), SITE(98231)); ({ const Value t159104[] = {same_68364}; invoke(t159103, NM(73), SITE(98232), t159104, uint32_t(1)); }); }); });
}
// function 55985
Value w10740(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_68886 = c.fn->held_()[0]; const Value X_68884 = c.fn->held_()[1];  Value i_68887 = c[0]; 
Value r4_68888 = ({ Value t160945 = G.OPEN4_1808; element(t160945, get(i_68887, NM(83), SITE(100581))); });
return Value((((!equal(r4_68888, ({ 0.0; undefined; })) && !((less(side8_68886, Value(0.0), 0) && !truthy(get(i_68887, NM(159), SITE(100582)))) && (equal(get(i_68887, NM(83), SITE(100583)), TX(55)) || equal(get(i_68887, NM(83), SITE(100584)), TX(54))))) && less(X_68884, Value((num(get(i_68887, NM(103), SITE(100585))) - num(r4_68888))), 1)) && less(X_68884, add(({ const Value t160946 = get(i_68887, NM(101), SITE(100586)); !t160946.none() ? t160946 : get(i_68887, NM(103), SITE(100587)); }), r4_68888), 0)));
}
// phone 56557
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value t_69468 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.25), Value(((-0.14) + (0.01 * num(({ const Value t161994[] = {Value((num(t_69468) * 7.0))}; call(G.sin3_1842, undefined, t161994, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.18))}), Value(0.4)});
}
// sitdrink 56612
Value w10894(const Call& c) { Globals& G = *now_; (void)c;     Value t_69504 = c[0]; 
Value u_69505 = ({ const Value t162057[] = {t_69504, Value(6.0), Value(1.4)}; call(G.tog_1853, undefined, t162057, uint32_t(3)); });
return made(SHAPE(1704), {Value(0.47), Value(0.0), ({ const Value t162058[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_69505}; call(G.mid2_1854, undefined, t162058, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_69505)))});
}
// slap 56733
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value t_69587 = c[0]; 
Value u_69588 = ({ const Value t162198[] = {t_69587, Value(1.9), Value(0.05), Value(0.1)}; call(G.tog_1853, undefined, t162198, uint32_t(4)); });
return made(SHAPE(1697), {({ const Value t162199[] = {listed({Value(0.24), Value((-0.2))}), listed({Value((-0.02)), Value(0.06)}), u_69588}; call(G.mid2_1854, undefined, t162199, uint32_t(3)); }), ({ const Value t162200[] = {G.E_1856, listed({Value(0.1), Value((-0.3))}), Value((1.0 - num(u_69588)))}; call(G.mid2_1854, undefined, t162200, uint32_t(3)); }), Value((0.1 * num(u_69588)))});
}
// dustoff 56739
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value t_69591 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t162211[] = {Value((num(t_69591) * 12.0))}; call(G.sin3_1842, undefined, t162211, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t162212[] = {Value(((num(t_69591) * 12.0) + 2.0))}; call(G.sin3_1842, undefined, t162212, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// out2 60722
Value w11051(const Call& c) { Globals& G = *now_; (void)c;     Value v_69897 = c[0]; 
return Value((255.0 * num(({ const Value t162721[] = {Value((less(v_69897, Value(0.0031308), 2) ? (12.92 * num(v_69897)) : ((1.055 * Jpow(num(v_69897), (1.0 / 2.4))) - 0.055)))}; call(G.clamp4_264, undefined, t162721, uint32_t(1)); }))));
}
// signOff 60789
Value w11058(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69912 = c[0]; Value side8_69913 = c[1]; Value rail4_69914 = c[2]; 
return (truthy(rail4_69914) ? add(({ const Value t162733[] = {q2_69912, side8_69913}; call(G.railOff_1980, undefined, t162733, uint32_t(2)); }), Value(0.5)) : add(({ const Value t162734[] = {q2_69912, side8_69913}; call(G.postOff_1981, undefined, t162734, uint32_t(2)); }), Value(0.2)));
}
// much 60812
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69915 = c[0]; 
return Value(({ Value t162737 = element(q2_69915, 1.0); (num(t162737) * (truthy(({ const Value t162735 = G.LAW_1988; ({ const Value t162736[] = {element(q2_69915, 0.0)}; invoke(t162735, NM(84), SITE(101275), t162736, uint32_t(1)); }); })) ? 0.8 : 1.0)); }));
}
// function 62438
Value w11225(const Call& c) { (void)c;   const Value s2_70630 = c.fn->held_()[0];  Value i_70631 = c[0]; 
return ({ const Value t164741[] = {({ const Value t164742 = s2_70630; ({ const Value t164743[] = {i_70631, add(i_70631, Value(2.0))}; invoke(t164742, NM(74), SITE(102580), t164743, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(102579)), undefined, t164741, uint32_t(2)); });
}
// function 70426
Value w11613(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_71901 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_71933 = c[0]; Value q2_71934 = c[1]; 
return Value(({ Value t170295 = ({ const Value t170291[] = {Value(({ Value t170292 = element(p_71933, 0.0); (num(t170292) - num(z0_71901->v)); }))}; call(G.abs8_2190, undefined, t170291, uint32_t(1)); }); (num(t170295) - num(({ const Value t170293[] = {Value(({ Value t170294 = element(q2_71934, 0.0); (num(t170294) - num(z0_71901->v)); }))}; call(G.abs8_2190, undefined, t170293, uint32_t(1)); }))); }));
}
// calm 72895
Value w11859(const Call& c) { Globals& G = *now_; (void)c;     Value a2_72966 = c[0]; Value y_72967 = c[1]; 
return ({ const Value t172357[] = {y_72967, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t172357, uint32_t(3)); });
}
// function 73087
Value w11872(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73123 = c.fn->held_()[0]; const Value ph_73121 = c.fn->held_()[1]; const double cx_73127 = num(c.fn->held_()[2]); const double rx_73128 = num(c.fn->held_()[3]); const Value tilt2_73124 = c.fn->held_()[4]; const Value hi_73129 = c.fn->held_()[5]; const Value lo_73130 = c.fn->held_()[6]; const Value lay5_73125 = c.fn->held_()[7]; const bool cap5_73126 = truthy(c.fn->held_()[8]); const double off3_73131 = num(c.fn->held_()[9]);  Value x_73132 = c[0]; Value y_73133 = c[1]; 
Value m3_73134 = ({ const Value t172617[] = {add(Value((num(x_73132) * 0.13)), s2_73123), Value(({ double t172618 = (num(y_73133) * 0.22); (t172618 + (num(ph_73121) * 0.008)); }))}; call(G.fb_2264, undefined, t172617, uint32_t(2)); }); Value f3_73135 = ({ const Value t172619[] = {add(Value((num(x_73132) * 0.3)), s2_73123), Value(({ double t172620 = (num(y_73133) * 1.5); (t172620 + (num(ph_73121) * 0.01)); }))}; call(G.fb_2264, undefined, t172619, uint32_t(2)); }); Value fine2_73136 = ({ const Value t172621[] = {add(Value((num(x_73132) * 0.8)), s2_73123), Value((num(y_73133) * 3.2))}; call(G.fb_2264, undefined, t172621, uint32_t(2)); });
double X_73137 = ((num(x_73132) - cx_73127) / rx_73128); double Y_73138 = ({ double t172623 = ({ double t172622 = (num(y_73133) - 0.42); (t172622 - (num(tilt2_73124) * (num(x_73132) - cx_73127))); }); (t172623 - (0.07 * num(m3_73134))); });
double w1_73139 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(X_73137), 1.9))), 0.75); double top3_73140 = ({ double t172624 = (num(hi_73129) * w1_73139); (t172624 + (0.012 * num(f3_73135))); }); double low9_73141 = ({ double t172625 = ((-num(lo_73130)) * w1_73139); (t172625 * (0.8 + (0.5 * num(m3_73134)))); }); double step5_73142 = (0.5 + (0.5 * std::sin((({ double t172626 = ((Y_73138 * num(lay5_73125)) * 6.28); (t172626 + (3.0 * num(m3_73134))); }) + ((1.2 * X_73137) * X_73137)))));
double a2_73143 = ({ double t172631 = ({ Value t172629 = ({ const Value t172627[] = {Value(Y_73138), Value(((low9_73141 - 0.075) - (0.05 * num(f3_73135)))), Value(((low9_73141 + 0.11) + (0.06 * step5_73142)))}; call(G.ease_267, undefined, t172627, uint32_t(3)); }); (num(t172629) * (1.0 - num(({ const Value t172628[] = {Value(Y_73138), Value((top3_73140 - 0.035)), Value((top3_73140 + 0.012))}; call(G.ease_267, undefined, t172628, uint32_t(3)); })))); }); (t172631 * num(({ const Value t172630[] = {Value(w1_73139), Value(0.02), Value(0.32)}; call(G.ease_267, undefined, t172630, uint32_t(3)); }))); }); Value t_73144 = ({ const Value t172632[] = {Value(((Y_73138 - low9_73141) / Jmax(0.02, (top3_73140 - low9_73141))))}; call(G.clamp4_264, undefined, t172632, uint32_t(1)); }); Value h4_73145 = Value(({ double t172634 = ((0.22 * std::sqrt(num(({ const Value t172633[] = {Value((num(t_73144) * (1.6 - num(t_73144))))}; call(G.clamp4_264, undefined, t172633, uint32_t(1)); })))) * w1_73139); (t172634 + ((0.012 * step5_73142) * (1.0 - num(t_73144)))); })); Value o_73146 = Value(({ double t172638 = ({ double t172637 = (0.62 * (1.0 - num(({ const Value t172635[] = {t_73144, Value(0.08), Value(0.72)}; call(G.ease_267, undefined, t172635, uint32_t(3)); })))); (t172637 + ((0.16 * (step5_73142 - 0.5)) * (1.0 - num(({ const Value t172636[] = {t_73144, Value(0.35), Value(0.85)}; call(G.ease_267, undefined, t172636, uint32_t(3)); }))))); }); (t172638 + (0.1 * num(fine2_73136))); }));
if (cap5_73126) {
{
double X2_73147 = (((num(x_73132) - cx_73127) - off3_73131) / (rx_73128 * 0.62)); double w2_73148 = Jpow(Jmax(0.0, (1.0 - (X2_73147 * X2_73147))), 0.8); Value t2_73149 = ({ Value t172639 = add(hi_73129, Value((0.11 * w2_73148))); add(t172639, Value((0.01 * num(f3_73135)))); }); double l2_73150 = (num(add(hi_73129, Value(0.012))) - (0.05 * w2_73148)); double e_73151 = (({ double t172644 = ({ Value t172642 = ({ const Value t172640[] = {Value(Y_73138), Value((l2_73150 - 0.03)), Value((l2_73150 + 0.05))}; call(G.ease_267, undefined, t172640, uint32_t(3)); }); (num(t172642) * (1.0 - num(({ const Value t172641[] = {Value(Y_73138), Value((num(t2_73149) - 0.03)), add(t2_73149, Value(0.012))}; call(G.ease_267, undefined, t172641, uint32_t(3)); })))); }); (t172644 * num(({ const Value t172643[] = {Value(w2_73148), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t172643, uint32_t(3)); }))); }) * 0.9);
if ((e_73151 > 0.004)) {
{
(void)(a2_73143 = (1.0 - ((1.0 - a2_73143) * (1.0 - e_73151))));
(void)(h4_73145 = ({ const Value t172645[] = {h4_73145, Value((0.2 + (0.3 * (Y_73138 - l2_73150)))), Value(e_73151)}; call(G.mix3_265, undefined, t172645, uint32_t(3)); }));
(void)(o_73146 = ({ const Value t172646[] = {o_73146, Value((0.32 * (1.0 - num(({ const Value t172647[] = {Value(Y_73138), Value(l2_73150), t2_73149}; call(G.ease_267, undefined, t172647, uint32_t(3)); }))))), Value(e_73151)}; call(G.mix3_265, undefined, t172646, uint32_t(3)); }));
}
}
}
}
(void)(G.A_2266 = Value(({ double t172648 = a2_73143; (t172648 * (0.96 + (0.1 * num(fine2_73136)))); })));
(void)(G.H3_2267 = h4_73145);
(void)(G.O_2268 = ({ const Value t172649[] = {o_73146}; call(G.clamp4_264, undefined, t172649, uint32_t(1)); }));
return undefined;
}
// con 73183
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73270 = c[0]; Value seed2_73271 = c[1]; Value ph_73272 = c[2]; 
Value r4_73273 = ({ const Value t172785[] = {seed2_73271, Value(22.0)}; call(G.dice3_2270, undefined, t172785, uint32_t(2)); }); Value a2_73274 = ({ const Value t172786[] = {Value((-0.13)), Value(0.13)}; call(r4_73273, undefined, t172786, uint32_t(2)); }); Value w_73275 = ({ const Value t172787[] = {Value(0.05), Value(0.13)}; call(r4_73273, undefined, t172787, uint32_t(2)); }); Value s2_73276 = ({ const Value t172788[] = {Value(0.0), Value(9.0)}; call(r4_73273, undefined, t172788, uint32_t(2)); }); Value old3_73277 = ({ const Value t172789[] = {Value(0.3), Value(1.0)}; call(r4_73273, undefined, t172789, uint32_t(2)); });
return Value(function(w11882, "", 2, {W9_73270, a2_73274, s2_73276, w_73275, ph_73272, old3_73277}, 2));
}
// begin 73926
Value w11925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73544 = c[0]; 
Value dt_73545 = (equal(get(self, NM(502), SITE(108623)), null) ? Value(0.0) : ({ const Value t173125[] = {Value(({ Value t173126 = get(K2_73544, NM(502), SITE(108621)); (num(t173126) - num(get(self, NM(502), SITE(108622)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t173125, uint32_t(3)); }));
if (((!equal(get(self, NM(502), SITE(108624)), null) && !truthy(get(get(K2_73544, NM(268), SITE(108625)), NM(1123), SITE(108626)))) && (({ Value t173127 = get(K2_73544, NM(502), SITE(108627)); (num(t173127) - num(get(self, NM(502), SITE(108628)))); }) > 0.4))) {
(void)({ const Value t173128 = add(get(self, NM(126), SITE(108629)), Value(24.0)); set(self, NM(1314), t173128, SITE(108630)); t173128; });
}
(void)({ const Value t173129 = get(K2_73544, NM(502), SITE(108631)); set(self, NM(502), t173129, SITE(108632)); t173129; });
({ const Value t173130 = self; const Value t173132 = get(t173130, NM(126), SITE(108633)); const double t173133 = (num(t173132) + 1.0); set(t173130, NM(126), Value(t173133), SITE(108634)); t173133; });
const Value t173134 = K2_73544; needObject(t173134); Value here3_73546 = get(t173134, NM(501), SITE(108635)); Value world_73547 = get(t173134, NM(500), SITE(108636)); Value s2_73548 = get(t173134, NM(103), SITE(108637)); Value st6_73549 = get(t173134, NM(268), SITE(108638)); Value sky3_73550 = get(t173134, NM(602), SITE(108639)); Value wind_73551 = ({ const Value t173135 = get(here3_73546, NM(600), SITE(108640)); !t173135.none() ? t173135 : Value(4.0); }); Value stay_73552 = get(st6_73549, NM(1123), SITE(108641));
if (truthy(stay_73552)) {
{
Value go4_73555 = ({ const Value t173136[] = {Value(({ Value t173138 = get(stay_73552, NM(219), SITE(108642)); (num(t173138) - num(({ const Value t173137 = get(self, NM(219), SITE(108643)); !t173137.none() ? t173137 : get(stay_73552, NM(219), SITE(108644)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t173136, uint32_t(3)); });
(void)({ const Value t173139 = get(stay_73552, NM(219), SITE(108645)); set(self, NM(219), t173139, SITE(108646)); t173139; });
(void)({ const Value t173144 = listed({Value(({ Value t173141 = ({ const Value t173140[] = {Value((3.0 + (num(wind_73551) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_264, undefined, t173140, uint32_t(3)); }); (num(t173141) * (truthy(double(i32(num(get(self, NM(492), SITE(108647)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t173142[] = {Value((num(({ const Value t173143 = get(here3_73546, NM(578), SITE(108648)); truthy(t173143) ? t173143 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173142, uint32_t(3)); })}); set(self, NM(1369), t173144, SITE(108649)); t173144; });
(void)({ const Value t173145 = get(self, NM(1300), SITE(108650)); const Value t173146 = Value(0.0); const Value t173147 = element(t173145, t173146); const Value t173148 = add(t173147, Value((num(go4_73555) * num(element(get(self, NM(1369), SITE(108651)), 0.0))))); put(t173145, t173146, t173148); t173148; });
(void)({ const Value t173149 = get(self, NM(1300), SITE(108652)); const Value t173150 = Value(1.0); const Value t173151 = element(t173149, t173150); const Value t173152 = add(t173151, Value((num(go4_73555) * num(({ const Value t173153[] = {Value((9.0 + (num(wind_73551) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173153, uint32_t(3)); }))))); put(t173149, t173150, t173152); t173152; });
(void)({ const Value t173154 = get(self, NM(1300), SITE(108653)); const Value t173155 = Value(2.0); const Value t173156 = element(t173154, t173155); const Value t173157 = add(t173156, Value((num(go4_73555) * num(({ const Value t173158[] = {Value((num(({ const Value t173159 = get(here3_73546, NM(578), SITE(108654)); truthy(t173159) ? t173159 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173158, uint32_t(3)); }))))); put(t173154, t173155, t173157); t173157; });
}
} else {
(void)({ const Value t173160 = get(self, NM(1300), SITE(108655)); const Value t173161 = Value(0.0); const Value t173162 = element(t173160, t173161); const Value t173163 = add(t173162, Value((num(dt_73545) * num(({ const Value t173164[] = {Value((num(({ const Value t173165 = get(here3_73546, NM(578), SITE(108656)); truthy(t173165) ? t173165 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173164, uint32_t(3)); }))))); put(t173160, t173161, t173163); t173163; });
}
if (!truthy(stay_73552)) {
(void)({ const Value t173166 = get(self, NM(1300), SITE(108657)); const Value t173167 = Value(1.0); const Value t173168 = element(t173166, t173167); const Value t173169 = add(t173168, Value((num(dt_73545) * num(({ const Value t173170[] = {Value((9.0 + (num(wind_73551) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173170, uint32_t(3)); }))))); put(t173166, t173167, t173169); t173169; });
}
Value W9_73553 = get(world_73547, NM(693), SITE(108658)); Value kind3_73554 = ({ const Value t173174 = ({ Value t173172; t173172 = ({ const Value t173173 = W9_73553; if (t173173.none()) goto L173171; get(t173173, NM(83), SITE(108659)); }); L173171: t173172; }); truthy(t173174) ? t173174 : TX(2); });
(void)({ const Value t173178 = ({ Value t173177 = made(SHAPE(1837), {get(get(world_73547, NM(104), SITE(108660)), NM(80), SITE(108661)), made(SHAPE(1838), {Value(function(w11926, "blend_", 1, {world_73547, s2_73548}, 2))}), get(world_73547, NM(492), SITE(108662)), s2_73548, get(st6_73549, NM(174), SITE(108663)), get(world_73547, NM(629), SITE(108664)), get(world_73547, NM(677), SITE(108665)), Value(({ Value t173175 = get(get(sky3_73550, NM(575), SITE(108666)), NM(605), SITE(108667)); (num(t173175) / G.RAD5_2303); }))}); f1977(here3_73546, t173177, ({ const Value t173176 = get(self, NM(329), SITE(108668)); truthy(t173176) ? t173176 : Value(object()); })); }); set(self, NM(329), t173178, SITE(108669)); t173178; });
(void)({ const Value t173179 = self; ({ const Value t173180[] = {kind3_73554, W9_73553, dt_73545, here3_73546}; invoke(t173179, NM(3162), SITE(108670), t173180, uint32_t(4)); }); });
if (truthy(get(st6_73549, NM(3163), SITE(108671)))) {
{
for (Keys t173181(get(get(self, NM(329), SITE(108672)), NM(60), SITE(108673))); t173181.next();) { Value k_73558 = t173181.now();
(void)({ const double t173182 = 0.0; put(get(get(self, NM(329), SITE(108674)), NM(60), SITE(108675)), k_73558, Value(t173182)); t173182; });
}
(void)({ Value t173187 = get(self, NM(329), SITE(108680)); ({ const double t173186 = ({ Value t173185 = get(self, NM(329), SITE(108678)); ({ const double t173184 = ({ const double t173183 = 0.0; set(get(self, NM(329), SITE(108676)), NM(1281), Value(t173183), SITE(108677)); t173183; }); set(t173185, NM(599), Value(t173184), SITE(108679)); t173184; }); }); set(t173187, NM(1246), Value(t173186), SITE(108681)); t173186; }); });
for (Keys t173188(get(st6_73549, NM(3163), SITE(108682))); t173188.next();) { Value k_73559 = t173188.now();
if (isIn(k_73559, get(self, NM(329), SITE(108683)))) {
(void)({ Value t173190 = get(self, NM(329), SITE(108685)); ({ const Value t173189 = element(get(st6_73549, NM(3163), SITE(108684)), k_73559); put(t173190, k_73559, t173189); t173189; }); });
} else {
(void)({ Value t173192 = get(get(self, NM(329), SITE(108687)), NM(60), SITE(108688)); ({ const Value t173191 = element(get(st6_73549, NM(3163), SITE(108686)), k_73559); put(t173192, k_73559, t173191); t173191; }); });
}
}
}
}
return undefined;
}
// air 75113
Value w11982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_73826 = c[0]; Value s2_73827 = c[1]; Value t_73828 = c[2]; 
(void)({ const Value t174202 = (truthy(get(o_73826, NM(720), SITE(109726))) ? ({ const Value t174201 = get(o_73826, NM(757), SITE(109724)); !t174201.none() ? t174201 : Value(0.0); }) : get(o_73826, NM(489), SITE(109725))); set(o_73826, NM(481), t174202, SITE(109727)); t174202; });
{
Value q2_73839 = ({ const Value t174203 = get(self, NM(500), SITE(109728)); ({ const Value t174204[] = {s2_73827, t_73828}; invoke(t174203, NM(692), SITE(109729), t174204, uint32_t(2)); }); });
(void)({ const Value t174205 = element(q2_73839, 1.0); set(o_73826, NM(370), t174205, SITE(109730)); t174205; });
(void)({ const Value t174206 = element(q2_73839, 2.0); set(o_73826, NM(989), t174206, SITE(109731)); t174206; });
}
Value F6_73829 = ({ const Value t174207 = self; ({ const Value t174208[] = {get(self, NM(219), SITE(109732)), s2_73827, t_73828, o_73826, get(self, NM(1502), SITE(109733))}; invoke(t174207, NM(1558), SITE(109734), t174208, uint32_t(5)); }); });
Value mixS_73830 = null;
if (less(get(self, NM(125), SITE(109735)), Value(1.0), 0)) {
{
Value G22_73840 = ({ const Value t174209 = self; ({ const Value t174210[] = {get(self, NM(1305), SITE(109736)), s2_73827, t_73828, o_73826, get(self, NM(365), SITE(109737))}; invoke(t174209, NM(1558), SITE(109738), t174210, uint32_t(5)); }); }); Value u_73841 = get(self, NM(125), SITE(109739));
for (Walk t174211(G.KEYS_2346); t174211.next();) { Value k_73844 = t174211.now();
{
bool more8_73845 = ({ Value t174212 = element(F6_73829, k_73844); less(t174212, element(G22_73840, k_73844), 1); }); bool late3_73846 = ((equal(k_73844, TX(12054)) || equal(k_73844, TX(12055))) || equal(k_73844, TX(1965)));
(void)({ const Value t174219 = ({ const Value t174213[] = {element(G22_73840, k_73844), element(F6_73829, k_73844), (late3_73846 ? (more8_73845 ? ({ const Value t174214[] = {u_73841, Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174214, uint32_t(3)); }) : ({ const Value t174215[] = {u_73841, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t174215, uint32_t(3)); })) : (((equal(k_73844, TX(12056)) || equal(k_73844, TX(12057))) || equal(k_73844, TX(12058))) ? (more8_73845 ? ({ const Value t174216[] = {u_73841, Value(0.0), Value(0.75)}; call(G.ease_267, undefined, t174216, uint32_t(3)); }) : ({ const Value t174217[] = {u_73841, Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t174217, uint32_t(3)); })) : ({ const Value t174218[] = {u_73841, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174218, uint32_t(3)); })))}; call(G.mix3_265, undefined, t174213, uint32_t(3)); }); put(F6_73829, k_73844, t174219); t174219; });
}
}
(void)({ const Value t174221 = ({ const Value t174220[] = {get(G22_73840, NM(641), SITE(109740)), get(F6_73829, NM(641), SITE(109741)), u_73841}; call(G.mix3_265, undefined, t174220, uint32_t(3)); }); set(F6_73829, NM(641), t174221, SITE(109742)); t174221; });
Value own9_73842 = get(F6_73829, NM(490), SITE(109743));
(void)({ const Value t174224 = ({ const Value t174222[] = {get(G22_73840, NM(490), SITE(109744)), get(F6_73829, NM(490), SITE(109745)), ({ const Value t174223[] = {u_73841, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174223, uint32_t(3)); })}; call(G.mix3_265, undefined, t174222, uint32_t(3)); }); set(F6_73829, NM(490), t174224, SITE(109746)); t174224; });
(void)(mixS_73830 = ({ const Value t174225[] = {Value((1.0 - num(({ const Value t174226[] = {get(G22_73840, NM(490), SITE(109747)), Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174226, uint32_t(3)); })))), Value((1.0 - num(({ const Value t174227[] = {own9_73842, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174227, uint32_t(3)); })))), ({ const Value t174228[] = {u_73841, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174228, uint32_t(3)); })}; call(G.mix3_265, undefined, t174225, uint32_t(3)); }));
double d_73843 = ({ Value t174229 = get(F6_73829, NM(370), SITE(109748)); (num(t174229) - num(get(G22_73840, NM(370), SITE(109749)))); });
(void)(d_73843 = ({ double t174230 = d_73843; (t174230 - ((2.0 * M_PI) * Jround(((d_73843 / 2.0) / M_PI)))); }));
(void)({ const Value t174232 = ({ Value t174231 = get(G22_73840, NM(370), SITE(109750)); add(t174231, Value((d_73843 * num(u_73841)))); }); set(F6_73829, NM(370), t174232, SITE(109751)); t174232; });
}
}
if ((less(element(get(self, NM(3177), SITE(109752)), 1.0), Value(0.001), 1) && !equal(get(self, NM(219), SITE(109753)), TX(12030)))) {
{
double u_73847 = ({ double t174236 = ({ Value t174234 = element(get(self, NM(3177), SITE(109754)), 1.0); (num(t174234) * (1.0 - num(({ const Value t174233[] = {get(F6_73829, NM(489), SITE(109755)), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t174233, uint32_t(3)); })))); }); (t174236 * (1.0 - num(({ const Value t174235[] = {get(F6_73829, NM(534), SITE(109756)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t174235, uint32_t(3)); })))); }); Value c2_73848 = element(get(self, NM(3177), SITE(109757)), 0.0);
(void)({ const Value t174238 = ({ const Value t174237[] = {get(F6_73829, NM(533), SITE(109758)), c2_73848, Value(u_73847)}; call(G.mix3_265, undefined, t174237, uint32_t(3)); }); set(F6_73829, NM(533), t174238, SITE(109759)); t174238; });
(void)({ const Value t174241 = ({ const Value t174239[] = {get(F6_73829, NM(1366), SITE(109760)), ({ const Value t174240[] = {Value(((num(c2_73848) * 1.25) - 0.3))}; call(G.clamp4_264, undefined, t174240, uint32_t(1)); }), Value(u_73847)}; call(G.mix3_265, undefined, t174239, uint32_t(3)); }); set(F6_73829, NM(1366), t174241, SITE(109761)); t174241; });
(void)({ const Value t174244 = ({ const Value t174242[] = {get(F6_73829, NM(1367), SITE(109762)), ({ const Value t174243[] = {Value((num(c2_73848) * 0.8))}; call(G.clamp4_264, undefined, t174243, uint32_t(1)); }), Value(u_73847)}; call(G.mix3_265, undefined, t174242, uint32_t(3)); }); set(F6_73829, NM(1367), t174244, SITE(109763)); t174244; });
(void)({ const Value t174247 = ({ const Value t174245[] = {get(F6_73829, NM(730), SITE(109764)), ({ const Value t174246[] = {Value((1.12 - (0.95 * num(c2_73848))))}; call(G.clamp4_264, undefined, t174246, uint32_t(1)); }), Value(u_73847)}; call(G.mix3_265, undefined, t174245, uint32_t(3)); }); set(F6_73829, NM(730), t174247, SITE(109765)); t174247; });
(void)({ const Value t174250 = ({ const Value t174248[] = {get(F6_73829, NM(359), SITE(109766)), ({ const Value t174249[] = {Value((1.05 - (0.8 * num(c2_73848))))}; call(G.clamp4_264, undefined, t174249, uint32_t(1)); }), Value(u_73847)}; call(G.mix3_265, undefined, t174248, uint32_t(3)); }); set(F6_73829, NM(359), t174250, SITE(109767)); t174250; });
}
}
Value g_73831 = get(self, NM(640), SITE(109768)); bool in__73832 = !!truthy(get(o_73826, NM(720), SITE(109769))); Value T6_73833 = (less(get(F6_73829, NM(490), SITE(109774)), Value(3.0), 1) ? Value(({ Value t174253 = get(F6_73829, NM(490), SITE(109770)); (num(t174253) - ({ double t174252 = (0.7 * (num(get(F6_73829, NM(490), SITE(109771))) - 3.0)); (t174252 * num(({ const Value t174251[] = {get(g_73831, NM(2910), SITE(109772)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t174251, uint32_t(3)); }))); })); })) : get(F6_73829, NM(490), SITE(109773))); Value snowy7_73834 = ({ const Value t174255 = mixS_73830; !t174255.none() ? t174255 : Value((1.0 - num(({ const Value t174254[] = {T6_73833, Value(0.2), Value(2.8)}; call(G.ease_267, undefined, t174254, uint32_t(3)); })))); }); double w10_73835 = ({ Value t174257 = get(F6_73829, NM(578), SITE(109775)); (num(t174257) * (1.0 + ({ Value t174256 = get(self, NM(127), SITE(109776)); (num(t174256) * (0.22 + (0.4 * num(get(F6_73829, NM(1369), SITE(109777)))))); }))); }); double along4_73836 = std::cos(({ Value t174258 = get(F6_73829, NM(370), SITE(109778)); (num(t174258) - num(get(o_73826, NM(694), SITE(109779)))); }));
(void)({ const Value t174259 = get(o_73826, NM(490), SITE(109780)); set(o_73826, NM(1750), t174259, SITE(109781)); t174259; });
(void)({ const Value t174260 = T6_73833; set(o_73826, NM(490), t174260, SITE(109782)); t174260; });
(void)({ const double t174262 = ({ Value t174261 = get(o_73826, NM(752), SITE(109783)); (num(t174261) / (287.05 * num(add(T6_73833, Value(273.15))))); }); set(o_73826, NM(753), Value(t174262), SITE(109784)); t174262; });
(void)({ const Value t174263 = get(F6_73829, NM(533), SITE(109785)); set(o_73826, NM(533), t174263, SITE(109786)); t174263; });
(void)({ const Value t174264 = get(F6_73829, NM(641), SITE(109787)); set(o_73826, NM(641), t174264, SITE(109788)); t174264; });
for (Walk t174265(G.LAY_2345); t174265.next();) { Value k_73849 = t174265.now();
(void)({ const Value t174266 = element(F6_73829, k_73849); put(o_73826, k_73849, t174266); t174266; });
}
(void)({ const Value t174267 = get(F6_73829, NM(1246), SITE(109789)); set(o_73826, NM(1277), t174267, SITE(109790)); t174267; });
(void)({ const Value t174270 = ({ const Value t174268 = self; ({ const Value t174269[] = {s2_73827}; invoke(t174268, NM(175), SITE(109791), t174269, uint32_t(1)); }); }); set(o_73826, NM(175), t174270, SITE(109792)); t174270; });
(void)({ const double t174274 = ({ double t174273 = (60.0 + (60.0 * num(get(F6_73829, NM(1246), SITE(109793))))); (t174273 + (45.0 * num(({ const Value t174271[] = {get(self, NM(492), SITE(109794)), Value(114.0), Value(({ double t174272 = (num(s2_73827) / 5200.0); (t174272 + (num(t_73828) * 0.5)); }))}; call(G.noise_269, undefined, t174271, uint32_t(3)); })))); }); set(o_73826, NM(3197), Value(t174274), SITE(109795)); t174274; });
if (less(get(self, NM(1308), SITE(109796)), Value(0.0), 1)) {
(void)({ const Value t174278 = ({ const Value t174275[] = {get(o_73826, NM(3197), SITE(109797)), Value(({ Value t174277 = get(o_73826, NM(3197), SITE(109798)); Jmax(num(t174277), (({ Value t174276 = get(o_73826, NM(42), SITE(109799)); (num(t174276) - num(get(o_73826, NM(175), SITE(109800)))); }) / 0.7)); })), get(self, NM(1308), SITE(109801))}; call(G.mix3_265, undefined, t174275, uint32_t(3)); }); set(o_73826, NM(3197), t174278, SITE(109802)); t174278; });
}
Value above2_73837 = ({ const Value t174279[] = {Value(({ Value t174280 = get(o_73826, NM(42), SITE(109803)); (num(t174280) - num(get(o_73826, NM(175), SITE(109804)))); })), Value((num(get(o_73826, NM(3197), SITE(109805))) * 0.75)), Value((num(get(o_73826, NM(3197), SITE(109806))) * 1.15))}; call(G.ease_267, undefined, t174279, uint32_t(3)); });
(void)({ const double t174282 = (in__73832 ? 0.0 : ({ Value t174281 = get(F6_73829, NM(1246), SITE(109807)); (num(t174281) * (1.0 - (0.97 * num(above2_73837)))); })); set(o_73826, NM(1246), Value(t174282), SITE(109808)); t174282; });
(void)({ const Value t174283 = (in__73832 ? Value(0.0) : get(F6_73829, NM(534), SITE(109809))); set(o_73826, NM(534), t174283, SITE(109810)); t174283; });
(void)({ const Value t174284 = (in__73832 ? Value(0.0) : get(F6_73829, NM(1368), SITE(109811))); set(o_73826, NM(1368), t174284, SITE(109812)); t174284; });
(void)({ const Value t174285 = get(F6_73829, NM(1262), SITE(109813)); set(o_73826, NM(1262), t174285, SITE(109814)); t174285; });
(void)({ const Value t174286 = get(F6_73829, NM(1458), SITE(109815)); set(o_73826, NM(1458), t174286, SITE(109816)); t174286; });
(void)({ const Value t174288 = ({ const Value t174287[] = {Value(((num(get(F6_73829, NM(578), SITE(109817))) - 8.0) / 24.0))}; call(G.clamp4_264, undefined, t174287, uint32_t(1)); }); set(o_73826, NM(1278), t174288, SITE(109818)); t174288; });
(void)({ const Value t174289 = get(F6_73829, NM(1369), SITE(109819)); set(o_73826, NM(1369), t174289, SITE(109820)); t174289; });
(void)({ const Value t174290 = get(F6_73829, NM(433), SITE(109821)); set(o_73826, NM(433), t174290, SITE(109822)); t174290; });
(void)({ const Value t174291 = snowy7_73834; set(o_73826, NM(1102), t174291, SITE(109823)); t174291; });
(void)({ const Value t174292 = (in__73832 ? Value(0.0) : get(F6_73829, NM(489), SITE(109824))); set(o_73826, NM(489), t174292, SITE(109825)); t174292; });
(void)({ const bool t174293 = (less(get(F6_73829, NM(489), SITE(109826)), Value(0.0), 1) && less(T6_73833, Value(1.5), 0)); set(o_73826, NM(561), Value(t174293), SITE(109827)); t174293; });
(void)({ const double t174294 = Jmax(0.2, w10_73835); set(o_73826, NM(600), Value(t174294), SITE(109828)); t174294; });
(void)({ const double t174295 = (in__73832 ? 0.0 : ((w10_73835 * 0.72) * along4_73836)); set(o_73826, NM(578), Value(t174295), SITE(109829)); t174295; });
(void)({ const double t174297 = (in__73832 ? 0.0 : ((w10_73835 * 0.72) * std::sin(({ Value t174296 = get(F6_73829, NM(370), SITE(109830)); (num(t174296) - num(get(o_73826, NM(694), SITE(109831)))); })))); set(o_73826, NM(271), Value(t174297), SITE(109832)); t174297; });
(void)({ const Value t174301 = ({ const Value t174298[] = {Value((42000.0 * std::exp(({ double t174300 = ((-2.6) * num(get(F6_73829, NM(641), SITE(109833)))); (t174300 * num(({ const Value t174299 = get(get(self, NM(104), SITE(109834)), NM(755), SITE(109835)); !t174299.none() ? t174299 : Value(1.0); }))); })))), get(o_73826, NM(489), SITE(109836)), snowy7_73834, get(o_73826, NM(1246), SITE(109837)), get(o_73826, NM(534), SITE(109838))}; call(G.seeing_2361, undefined, t174298, uint32_t(5)); }); set(o_73826, NM(531), t174301, SITE(109839)); t174301; });
double wet7_73838 = (in__73832 ? 0.0 : (1.0 - std::exp(((-num(get(g_73831, NM(767), SITE(109840)))) / 0.16))));
(void)({ const double t174302 = wet7_73838; set(o_73826, NM(754), Value(t174302), SITE(109841)); t174302; });
(void)({ const double t174303 = Jmin(0.45, wet7_73838); set(o_73826, NM(767), Value(t174303), SITE(109842)); t174303; });
(void)({ const Value t174305 = (in__73832 ? Value(0.0) : ({ Value t174304 = get(g_73831, NM(767), SITE(109843)); add(t174304, Value((0.025 * num(get(g_73831, NM(1817), SITE(109844)))))); })); set(o_73826, NM(2017), t174305, SITE(109845)); t174305; });
(void)({ const Value t174306 = get(g_73831, NM(1817), SITE(109846)); set(o_73826, NM(1817), t174306, SITE(109847)); t174306; });
(void)({ const Value t174307 = get(g_73831, NM(567), SITE(109848)); set(o_73826, NM(567), t174307, SITE(109849)); t174307; });
(void)({ const Value t174308 = get(g_73831, NM(2910), SITE(109850)); set(o_73826, NM(2910), t174308, SITE(109851)); t174308; });
(void)({ const double t174312 = ({ Value t174310 = ({ const Value t174309[] = {get(g_73831, NM(2910), SITE(109852)), Value(0.0), Value(3.0)}; call(G.ease_267, undefined, t174309, uint32_t(3)); }); double t174311 = (1.0 - Jpow((1.0 - num(get(g_73831, NM(561), SITE(109853)))), 2.0)); Jmax(Jmax(num(t174310), t174311), (0.62 * num(get(g_73831, NM(3174), SITE(109854))))); }); set(o_73826, NM(1063), Value(t174312), SITE(109855)); t174312; });
(void)({ const Value t174313 = get(g_73831, NM(3174), SITE(109856)); set(o_73826, NM(3174), t174313, SITE(109857)); t174313; });
(void)({ const Value t174314 = (in__73832 ? Value(0.0) : get(g_73831, NM(561), SITE(109858))); set(o_73826, NM(1385), t174314, SITE(109859)); t174314; });
(void)({ const Value t174315 = (in__73832 ? Value(0.0) : get(g_73831, NM(3172), SITE(109860))); set(o_73826, NM(3172), t174315, SITE(109861)); t174315; });
(void)({ const Value t174316 = get(g_73831, NM(534), SITE(109862)); set(o_73826, NM(899), t174316, SITE(109863)); t174316; });
(void)({ const Value t174317 = get(g_73831, NM(1266), SITE(109864)); set(o_73826, NM(1266), t174317, SITE(109865)); t174317; });
return o_73826;
}
// function 75334
Value w11990(const Call& c) { (void)c;     Value q2_73914 = c[0]; 
return Value((equal(get(q2_73914, NM(152), SITE(110135)), Value(0.0)) && !truthy(get(q2_73914, NM(452), SITE(110136)))));
}
// puff 76749
Value w12111(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74562 = c[0]; Value x_74563 = c[1]; Value y_74564 = c[2]; Value m3_74565 = c[3]; Value d_74566 = c[4]; Value X_74567 = c[5]; Value B14_74568 = c[6]; 
Value p_74569 = ({ const Value t176524 = get(B14_74568, NM(124), SITE(111662)); truthy(t176524) ? t176524 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t176525 = get(self, NM(110), SITE(111663)); ({ const Value t176526[] = {K2_74562, add(x_74563, Value(((num(d_74566) * num(({ Value t176527 = element(p_74569, 0.0); add(t176527, Value((less(get(B14_74568, NM(227), SITE(111664)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_74565)))), Value((num(y_74564) - (num(add(element(p_74569, 1.0), Value(0.12))) * num(m3_74565)))), m3_74565, d_74566, Value((num(X_74567) * 3.1)), Value((less(get(B14_74568, NM(227), SITE(111665)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t176525, NM(3218), SITE(111666), t176526, uint32_t(7)); }); });
return undefined;
}
// d 77638
Value w12177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75412 = c[0]; Value f3_75413 = c[1]; Value t177941 = c[2]; if (t177941.undef()) t177941 = Value(1.0); Value s2_75414 = t177941; Value lw_75415 = c[3]; 
Value x_75416 = get(self, NM(7), SITE(112847)); Value q2_75417 = ({ const Value t177942[] = {d_75412}; call(G.P22_2404, undefined, t177942, uint32_t(1)); });
if (truthy(f3_75413)) {
{
(void)({ const Value t177943 = f3_75413; set(x_75416, NM(27), t177943, SITE(112848)); t177943; });
(void)({ const Value t177944 = x_75416; ({ const Value t177945[] = {q2_75417}; invoke(t177944, NM(204), SITE(112849), t177945, uint32_t(1)); }); });
}
}
if (truthy(s2_75414)) {
{
(void)({ const Value t177946 = (equal(s2_75414, Value(1.0)) ? G.INK4_2401 : s2_75414); set(x_75416, NM(289), t177946, SITE(112850)); t177946; });
(void)({ const Value t177949 = ({ const Value t177947 = self; ({ const Value t177948[] = {lw_75415}; invoke(t177947, NM(4), SITE(112851), t177948, uint32_t(1)); }); }); set(x_75416, NM(290), t177949, SITE(112852)); t177949; });
(void)({ const Value t177950 = x_75416; ({ const Value t177951[] = {q2_75417}; invoke(t177950, NM(291), SITE(112853), t177951, uint32_t(1)); }); });
}
}
return undefined;
}
// hub 77733
Value w12191(const Call& c) { Globals& G = *now_; (void)c;     Value p_75483 = c[0]; Value t178036 = c[1]; if (t178036.undef()) t178036 = Value(object()); Value s2_75484 = t178036; 
if (truthy(get(s2_75484, NM(346), SITE(112910)))) {
{
(void)({ const Value t178037 = p_75483; ({ const Value t178038[] = {Value(0.0), Value(0.0), Value(0.02), TX(12078), Value(0.8)}; invoke(t178037, NM(171), SITE(112911), t178038, uint32_t(5)); }); });
(void)({ const Value t178039 = p_75483; ({ const Value t178040[] = {Value(0.0), Value(0.0), Value(0.008), TX(652), Value(0.0)}; invoke(t178039, NM(171), SITE(112912), t178040, uint32_t(5)); }); });
(void)({ const Value t178041[] = {p_75483, Value(0.105), Value(0.1)}; call(G.caliper_2415, undefined, t178041, uint32_t(3)); });
return undefined;
}
}
Value R6_75485 = ({ const Value t178042 = get(s2_75484, NM(61), SITE(112913)); truthy(t178042) ? t178042 : Value(0.14); });
if (truthy(get(s2_75484, NM(209), SITE(112914)))) {
{
(void)({ const Value t178043 = p_75483; ({ const Value t178044[] = {Value(0.0), Value(0.0), get(s2_75484, NM(209), SITE(112915)), TX(404), Value(0.0)}; invoke(t178043, NM(171), SITE(112916), t178044, uint32_t(5)); }); });
(void)({ const Value t178045 = get(p_75483, NM(7), SITE(112917)); invoke(t178045, NM(35), SITE(112918), nullptr, uint32_t(0)); });
(void)({ const Value t178046 = get(p_75483, NM(7), SITE(112919)); invoke(t178046, NM(119), SITE(112920), nullptr, uint32_t(0)); });
(void)({ const Value t178047 = get(p_75483, NM(7), SITE(112921)); ({ const Value t178048[] = {Value(0.0), Value(0.0), get(s2_75484, NM(209), SITE(112922)), Value(0.0), Value(G.TAU29_2397)}; invoke(t178047, NM(275), SITE(112923), t178048, uint32_t(5)); }); });
(void)({ const Value t178049 = get(p_75483, NM(7), SITE(112924)); invoke(t178049, NM(121), SITE(112925), nullptr, uint32_t(0)); });
(void)({ const Value t178050 = p_75483; ({ const Value t178051[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_75484, NM(209), SITE(112926))) * 1.05))})}), TX(12079), Value(0.045)}; invoke(t178050, NM(570), SITE(112927), t178051, uint32_t(3)); }); });
{ double n3_75486 = 0.0;
for (; (n3_75486 < 5.0); (n3_75486 = (n3_75486 + 1.0))) {
(void)({ const Value t178053 = p_75483; ({ const Value t178054[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_75486 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_75486 * 0.042)))})}), TX(4147), Value(0.017)}; invoke(t178053, NM(117), SITE(112928), t178054, uint32_t(3)); }); });
} }
(void)({ const Value t178055 = p_75483; ({ const Value t178056[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(2716), Value(0.035)}; invoke(t178055, NM(570), SITE(112929), t178056, uint32_t(3)); }); });
(void)({ const Value t178057 = get(p_75483, NM(7), SITE(112930)); invoke(t178057, NM(40), SITE(112931), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178058 = p_75483; ({ const Value t178059[] = {Value(0.0), Value(0.0), Value(0.075), TX(1840)}; invoke(t178058, NM(171), SITE(112932), t178059, uint32_t(4)); }); });
if (!equal(get(s2_75484, NM(349), SITE(112933)), Value(0.0))) {
(void)({ const Value t178060 = p_75483; ({ const Value t178061[] = {Value(0.0), ({ const Value t178062 = get(s2_75484, NM(1571), SITE(112934)); truthy(t178062) ? t178062 : Value(0.0); }), Value(function(w12192, "", 1, {s2_75484, R6_75485}, 2))}; invoke(t178060, NM(664), SITE(112935), t178061, uint32_t(3)); }); });
}
(void)({ const Value t178063 = p_75483; ({ const Value t178064[] = {Value(0.0), Value(0.0), Value(0.034), TX(2716)}; invoke(t178063, NM(171), SITE(112936), t178064, uint32_t(4)); }); });
{ double n3_75490 = 0.0;
for (; (n3_75490 < 5.0); (n3_75490 = (n3_75490 + 1.0))) {
(void)({ const Value t178066 = p_75483; ({ const Value t178067[] = {Value((std::cos(((({ double t178068 = n3_75490; (t178068 * G.TAU29_2397); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t178069 = n3_75490; (t178069 * G.TAU29_2397); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(12078), Value(0.6)}; invoke(t178066, NM(171), SITE(112937), t178067, uint32_t(5)); }); });
} }
if (!equal(get(s2_75484, NM(438), SITE(112938)), null)) {
{
Value u_75491 = ({ const Value t178070 = get(s2_75484, NM(438), SITE(112939)); truthy(t178070) ? t178070 : Value(0.0); }); Value a2_75492 = ({ const Value t178071[] = {Value(0.0), Value(1.05), u_75491}; call(G.mix7_2399, undefined, t178071, uint32_t(3)); });
(void)({ const Value t178072 = p_75483; ({ const Value t178073[] = {Value(({ double t178074 = (((-std::cos(0.35)) * num(R6_75485)) * 0.78); (t178074 - (num(u_75491) * 0.02)); })), Value(({ double t178075 = ((std::sin(0.35) * num(R6_75485)) * 0.78); (t178075 + (num(u_75491) * 0.17)); })), Value(function(w12194, "", 1, {s2_75484}, 2)), add(Value(0.35), a2_75492)}; invoke(t178072, NM(664), SITE(112940), t178073, uint32_t(4)); }); });
if (less(u_75491, Value(0.5), 1)) {
(void)({ const Value t178076 = p_75483; ({ const Value t178077[] = {listed({listed({Value((((-std::cos(0.35)) * num(R6_75485)) * 0.78)), Value(((num(R6_75485) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t178078 = get(s2_75484, NM(209), SITE(112941)); truthy(t178078) ? t178078 : Value(0.34); })) * 0.96))})}), TX(12078), Value(0.009)}; invoke(t178076, NM(117), SITE(112942), t178077, uint32_t(3)); }); });
}
}
}
return undefined;
}
// hubclock 78206
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value p_75648 = c[0]; Value d_75649 = c[1]; Value t178660 = c[2]; if (t178660.undef()) t178660 = Value(object()); Value s2_75650 = t178660; 
(void)({ const Value t178661 = p_75648; ({ const Value t178662[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t178663 = p_75648; ({ const Value t178664[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(12181)}), listed({Value(0.5), TX(1900)}), listed({Value(1.0), TX(1888)})}; invoke(t178663, NM(127), SITE(113245), t178664, uint32_t(7)); }); })}; invoke(t178661, NM(171), SITE(113246), t178662, uint32_t(4)); }); });
(void)({ const Value t178665 = p_75648; ({ const Value t178666[] = {Value(0.0), Value(0.0), Value(0.14), TX(2643)}; invoke(t178665, NM(171), SITE(113247), t178666, uint32_t(4)); }); });
double h4_75651 = ({ double t178669 = Jmod(num(({ const Value t178667 = d_75649; invoke(t178667, NM(1381), SITE(113248), nullptr, uint32_t(0)); })), 12.0); (t178669 + (num(({ const Value t178668 = d_75649; invoke(t178668, NM(1382), SITE(113249), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_75652 = ({ const Value t178670 = d_75649; invoke(t178670, NM(1382), SITE(113250), nullptr, uint32_t(0)); });
{ double n3_75658 = 0.0;
for (; (n3_75658 < 12.0); (n3_75658 = (n3_75658 + 1.0))) {
(void)({ const Value t178672 = p_75648; ({ const Value t178673[] = {listed({listed({Value((std::sin((({ double t178674 = n3_75658; (t178674 * G.TAU29_2397); }) / 12.0)) * 0.115)), Value((std::cos((({ double t178675 = n3_75658; (t178675 * G.TAU29_2397); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t178676 = n3_75658; (t178676 * G.TAU29_2397); }) / 12.0)) * 0.13)), Value((std::cos((({ double t178677 = n3_75658; (t178677 * G.TAU29_2397); }) / 12.0)) * 0.13))})}), G.INK4_2401, Value(0.008)}; invoke(t178672, NM(117), SITE(113251), t178673, uint32_t(3)); }); });
} }
(void)f12239((h4_75651 / 12.0), 0.07, 0.014, undefined, p_75648);
(void)f12239((num(m3_75652) / 60.0), 0.105, 0.01, undefined, p_75648);
(void)({ double t178678 = (num(get(s2_75650, NM(141), SITE(113252))) / 60.0); f12239(t178678, 0.11, 0.005, G.RED8_2412, p_75648); });
return undefined;
}
// function 79573
Value w12373(const Call& c) { (void)c;     Value v_76187 = c[0]; Value i_76188 = c[1]; 
return Value(Jmin(255.0, (num(v_76187) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_76188)))));
}
// speck 80830
Value w12429(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76453 = c[0]; 
Value p_76454 = ({ const Value t180204 = G.specks_2600; ({ const Value t180205[] = {c2_76453}; invoke(t180204, NM(75), SITE(114146), t180205, uint32_t(1)); }); });
if (({ Value t180206 = p_76454; equal(t180206, ({ 0.0; undefined; })); })) {
{
const Value t180207 = f1972(Value(128.0), Value(128.0), undefined, undefined); needObject(t180207); Value can5_76455 = get(t180207, NM(907), SITE(114147)); Value g_76456 = get(t180207, NM(127), SITE(114148)); Value d_76457 = ({ Value t180209; t180209 = ({ const Value t180210 = g_76456; const Value t180211 = get(t180210, NM(871), SITE(114149)); if (t180211.none()) goto L180208; ({ const Value t180212[] = {Value(128.0), Value(128.0)}; call(t180211, t180210, t180212, uint32_t(2)); }); }); L180208: t180209; });
if (truthy(d_76457)) {
{
{ double i_76458 = 0.0;
for (; (i_76458 < 16384.0); (i_76458 = (i_76458 + 1.0))) {
{
double v_76459 = ({ double t180217 = (num(({ Value t180214 = G.GRAIN_271; element(t180214, double(i32((i_76458 * 5.0)) & i32(8191.0))); })) * 128.0); (t180217 + (num(({ Value t180216 = G.GRAIN_271; element(t180216, double(i32(({ double t180215 = (i_76458 * 3.0); (t180215 + (double(i32(i_76458) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_76460 = (i_76458 * 4.0);
(void)({ const double t180218 = v_76459; put(get(d_76457, NM(235), SITE(114150)), Value(o_76460), Value(t180218)); t180218; });
(void)({ const double t180219 = v_76459; put(get(d_76457, NM(235), SITE(114151)), Value((o_76460 + 1.0)), Value(t180219)); t180219; });
(void)({ const double t180220 = v_76459; put(get(d_76457, NM(235), SITE(114152)), Value((o_76460 + 2.0)), Value(t180220)); t180220; });
(void)({ const double t180221 = 255.0; put(get(d_76457, NM(235), SITE(114153)), Value((o_76460 + 3.0)), Value(t180221)); t180221; });
}
} }
(void)({ const Value t180222 = g_76456; ({ const Value t180223[] = {d_76457, Value(0.0), Value(0.0)}; invoke(t180222, NM(243), SITE(114154), t180223, uint32_t(3)); }); });
}
}
(void)(p_76454 = ({ const Value t180230 = ({ const Value t180229 = d_76457; !truthy(t180229) ? t180229 : ({ Value t180225; t180225 = ({ const Value t180226 = c2_76453; const Value t180227 = get(t180226, NM(3246), SITE(114155)); if (t180227.none()) goto L180224; ({ const Value t180228[] = {can5_76455, TX(12328)}; call(t180227, t180226, t180228, uint32_t(2)); }); }); L180224: t180225; }); }); truthy(t180230) ? t180230 : null; }));
(void)({ const Value t180231 = G.specks_2600; ({ const Value t180232[] = {c2_76453, p_76454}; invoke(t180231, NM(76), SITE(114156), t180232, uint32_t(2)); }); });
}
}
return p_76454;
}
// swing 80889
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value sky3_76470 = c[0]; Value view10_76471 = c[1]; 
return ({ Obj* t180276 = object(4); copyInto(t180276, sky3_76470); t180276->put(NM(575), ({ Obj* t180277 = object(3); copyInto(t180277, get(sky3_76470, NM(575), SITE(114184))); t180277->put(NM(1746), get(get(sky3_76470, NM(575), SITE(114185)), NM(608), SITE(114186))); t180277->put(NM(608), add(view10_76471, ({ const Value t180278[] = {Value((num(get(get(sky3_76470, NM(575), SITE(114187)), NM(608), SITE(114188))) - num(view10_76471)))}; call(G.squeeze_2604, undefined, t180278, uint32_t(1)); }))); Value{t180277}; })); t180276->put(NM(606), ({ Obj* t180279 = object(2); copyInto(t180279, get(sky3_76470, NM(606), SITE(114189))); t180279->put(NM(608), add(view10_76471, ({ const Value t180280[] = {Value((num(get(get(sky3_76470, NM(606), SITE(114190)), NM(608), SITE(114191))) - num(view10_76471)))}; call(G.squeeze_2604, undefined, t180280, uint32_t(1)); }))); Value{t180279}; })); t180276->put(NM(770), ({ Value t180282; t180282 = ({ const Value t180283 = get(sky3_76470, NM(770), SITE(114192)); if (t180283.none()) goto L180281; ({ const Value t180284[] = {Value(function(w12434, "", 1, {view10_76471}, 2))}; invoke(t180283, NM(16), SITE(114193), t180284, uint32_t(1)); }); }); L180281: t180282; })); Value{t180276}; });
}
// draw 80941
Value w12445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_76501 = c[0]; Value key7_76502 = c[1]; Value x_76503 = c[2]; Value y_76504 = c[3]; Value m3_76505 = c[4]; Value box11_76506 = c[5]; Value turn8_76507 = c[6]; Value paint4_76508 = c[7]; Value again4_76509 = c[8]; Value t180345 = c[9]; if (t180345.undef()) t180345 = Value(1000000000.0); Value high4_76510 = t180345; 
if (truthy(({ const Value t180348 = ({ const Value t180346 = get(self, NM(2239), SITE(114257)); ({ const Value t180347[] = {key7_76502}; invoke(t180346, NM(84), SITE(114258), t180347, uint32_t(1)); }); }); truthy(t180348) ? t180348 : Value(equal(Value(kindOf(globalOr(NM(5)))), TX(0))); }))) {
return call(paint4_76508, undefined, nullptr, uint32_t(0));
}
Value e_76511 = ({ const Value t180349 = get(self, NM(302), SITE(114259)); ({ const Value t180350[] = {key7_76502}; invoke(t180349, NM(75), SITE(114260), t180350, uint32_t(1)); }); });
if (truthy(({ const Value t180352 = e_76511; !truthy(t180352) ? t180352 : Value(({ Value t180351 = get(get(e_76511, NM(605), SITE(114261)), NM(586), SITE(114262)); !equal(t180351, (equal(get(c2_76501, NM(522), SITE(114264)), Value(true)) ? get(c2_76501, NM(586), SITE(114263)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t180353 = self; ({ const Value t180354[] = {key7_76502, e_76511}; invoke(t180353, NM(1122), SITE(114265), t180354, uint32_t(2)); }); });
(void)(e_76511 = null);
}
}
if (truthy(e_76511)) {
{
(void)({ Value t180356 = e_76511; ({ const Value t180355 = get(self, NM(126), SITE(114266)); set(t180356, NM(3167), t180355, SITE(114267)); t180355; }); });
(void)({ const Value t180357 = m3_76505; set(e_76511, NM(3248), t180357, SITE(114268)); t180357; });
if ((({ Value t180358 = get(e_76511, NM(145), SITE(114269)); less(t180358, element(box11_76506, 1.0), 0); }) && less(get(e_76511, NM(145), SITE(114270)), high4_76510, 0))) {
{
(void)({ const Value t180359 = self; ({ const Value t180360[] = {key7_76502, e_76511}; invoke(t180359, NM(1122), SITE(114271), t180360, uint32_t(2)); }); });
(void)(e_76511 = null);
}
}
}
}
if (!truthy(e_76511)) {
{
Value d_76513 = get(self, NM(550), SITE(114272)); double up6_76514 = ({ Value t180361 = element(box11_76506, 1.0); Jmin(num(t180361), num(add(high4_76510, Value((60.0 / num(m3_76505)))))); }); double ox_76515 = (std::ceil((((-num(element(box11_76506, 0.0))) * num(m3_76505)) * num(d_76513))) + 3.0); double oy_76516 = (std::ceil(((up6_76514 * num(m3_76505)) * num(d_76513))) + 3.0); double W9_76517 = ((ox_76515 + std::ceil(((num(element(box11_76506, 2.0)) * num(m3_76505)) * num(d_76513)))) + 3.0); double H7_76518 = ((oy_76516 + std::ceil(((num(element(box11_76506, 3.0)) * num(m3_76505)) * num(d_76513)))) + 3.0);
if ((((!((W9_76517 > 0.0) && (H7_76518 > 0.0)) || ((W9_76517 * H7_76518) > G.BIG4_2612)) || less(get(self, NM(12), SITE(114273)), Value(0.0), 2)) || ({ Value t180362 = add(get(self, NM(3247), SITE(114274)), Value(((W9_76517 * H7_76518) * 4.0))); less(t180362, Value(G.MOST9_2611), 1); }))) {
return call(paint4_76508, undefined, nullptr, uint32_t(0));
}
Value el2_76519 = (equal(get(c2_76501, NM(522), SITE(114279)), Value(true)) ? ({ const Value t180363 = get(c2_76501, NM(586), SITE(114275)); ({ const Value t180364[] = {Value(W9_76517), Value(H7_76518)}; invoke(t180363, NM(1264), SITE(114276), t180364, uint32_t(2)); }); }) : ({ const Value t180365 = global(NM(5), SITE(114277)); ({ const Value t180366[] = {TX(19)}; invoke(t180365, NM(41), SITE(114278), t180366, uint32_t(1)); }); }));
(void)({ const double t180367 = W9_76517; set(el2_76519, NM(29), Value(t180367), SITE(114280)); t180367; });
(void)({ const double t180368 = H7_76518; set(el2_76519, NM(42), Value(t180368), SITE(114281)); t180368; });
Value X_76520 = ({ const Value t180369 = el2_76519; ({ const Value t180370[] = {TX(20)}; invoke(t180369, NM(43), SITE(114282), t180370, uint32_t(1)); }); });
if (!truthy(X_76520)) {
return call(paint4_76508, undefined, nullptr, uint32_t(0));
}
(void)(e_76511 = made(SHAPE(1881), {el2_76519, X_76520, Value(up6_76514), Value(W9_76517), Value(H7_76518), Value(ox_76515), Value(oy_76516), m3_76505, m3_76505, m3_76505, null, null, get(self, NM(126), SITE(114283))}));
if (truthy(({ const Value t180371 = self; ({ const Value t180372[] = {e_76511, x_76503, y_76504, turn8_76507, paint4_76508}; invoke(t180371, NM(204), SITE(114284), t180372, uint32_t(5)); }); }))) {
{
(void)({ const Value t180373 = get(self, NM(2239), SITE(114285)); ({ const Value t180374[] = {key7_76502}; invoke(t180373, NM(307), SITE(114286), t180374, uint32_t(1)); }); });
(void)({ const double t180376 = ({ const double t180375 = 0.0; set(el2_76519, NM(42), Value(t180375), SITE(114287)); t180375; }); set(el2_76519, NM(29), Value(t180376), SITE(114288)); t180376; });
return call(paint4_76508, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t180377 = get(self, NM(302), SITE(114289)); ({ const Value t180378[] = {key7_76502, e_76511}; invoke(t180377, NM(76), SITE(114290), t180378, uint32_t(2)); }); });
(void)({ const Value t180379 = self; const Value t180381 = get(t180379, NM(3247), SITE(114291)); const Value t180382 = add(t180381, Value(((W9_76517 * H7_76518) * 4.0))); set(t180379, NM(3247), t180382, SITE(114292)); t180382; });
}
} else {
if (truthy(({ const bool t180386 = (less(get(self, NM(12), SITE(114293)), Value(0.0), 1) && ({ Value t180383 = get(e_76511, NM(81), SITE(114294)); !equal(t180383, get(self, NM(126), SITE(114295))); })); !t180386 ? Value(t180386) : ({ const Value t180384 = self; ({ const Value t180385[] = {e_76511}; invoke(t180384, NM(456), SITE(114296), t180385, uint32_t(1)); }); }); }))) {
{
double q3_76521 = (num(m3_76505) / num(get(e_76511, NM(3249), SITE(114297))));
if (((q3_76521 > 1.008) || (q3_76521 < 0.97))) {
{
(void)({ const Value t180387 = self; ({ const Value t180388[] = {key7_76502, e_76511}; invoke(t180387, NM(1122), SITE(114298), t180388, uint32_t(2)); }); });
return ({ const Value t180389 = self; ({ const Value t180390[] = {c2_76501, key7_76502, x_76503, y_76504, m3_76505, box11_76506, turn8_76507, paint4_76508, again4_76509, high4_76510}; invoke(t180389, NM(451), SITE(114299), t180390, uint32_t(10)); }); });
}
}
(void)({ const Value t180391 = m3_76505; set(e_76511, NM(302), t180391, SITE(114300)); t180391; });
(void)({ const Value t180392 = get(e_76511, NM(477), SITE(114301)); ({ const Value t180393[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180392, NM(118), SITE(114302), t180393, uint32_t(6)); }); });
(void)({ const Value t180394 = get(e_76511, NM(477), SITE(114303)); ({ const Value t180395[] = {Value(0.0), Value(0.0), get(e_76511, NM(997), SITE(114304)), get(e_76511, NM(542), SITE(114305))}; invoke(t180394, NM(1927), SITE(114306), t180395, uint32_t(4)); }); });
(void)({ const Value t180396 = self; ({ const Value t180397[] = {e_76511, x_76503, y_76504, turn8_76507, paint4_76508}; invoke(t180396, NM(204), SITE(114307), t180397, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_76511, NM(761), SITE(114308)), NM(176), SITE(114309)), SITE(114310)))) {
(void)({ const Value t180398[] = {get(get(e_76511, NM(761), SITE(114311)), NM(176), SITE(114312))}; call(again4_76509, undefined, t180398, uint32_t(1)); });
}
double q2_76512 = ({ double t180399 = (num(m3_76505) / num(get(e_76511, NM(302), SITE(114313)))); (t180399 / num(get(self, NM(550), SITE(114314)))); });
(void)({ const Value t180400 = c2_76501; ({ const Value t180401[] = {get(e_76511, NM(605), SITE(114315)), Value((num(x_76503) - (num(get(e_76511, NM(1859), SITE(114316))) * q2_76512))), Value((num(y_76504) - (num(get(e_76511, NM(1861), SITE(114317))) * q2_76512))), Value((num(get(e_76511, NM(997), SITE(114318))) * q2_76512)), Value((num(get(e_76511, NM(542), SITE(114319))) * q2_76512))}; invoke(t180400, NM(47), SITE(114320), t180401, uint32_t(5)); }); });
({ const Value t180402 = self; const Value t180404 = get(t180402, NM(610), SITE(114321)); const double t180405 = (num(t180404) + 1.0); set(t180402, NM(610), Value(t180405), SITE(114322)); t180405; });
if (truthy(lengthOf(get(e_76511, NM(761), SITE(114323)), SITE(114324)))) {
(void)({ const Value t180406[] = {get(e_76511, NM(761), SITE(114325))}; call(again4_76509, undefined, t180406, uint32_t(1)); });
}
return undefined;
}
// function 81393
Value w12464(const Call& c) { (void)c;     Value i_76662 = c[0]; 
return Value(equal(get(i_76662, NM(478), SITE(114499)), TX(627)));
}
// function 86879
Value w12538(const Call& c) { (void)c;     const Value t181640 = listOf(c[0]); Value x_77137 = element(t181640, 0.0); Value y_77138 = element(t181640, 1.0); 
return listed({x_77137, y_77138});
}
// function 87058
Value w12549(const Call& c) { (void)c;     Value __77227 = c[0]; Value e_77228 = c[1]; 
return listed({Value(((-50.0) + (num(e_77228) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_77228)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// function 87663
Value w12603(const Call& c) { Globals& G = *now_; (void)c;   const Value X_77627 = c.fn->held_()[0]; const Value wide4_77628 = c.fn->held_()[1];  Value q2_77629 = c[0]; 
return ({ const Value t183058 = ({ const bool t183055 = equal(get(q2_77629, NM(83), SITE(115930)), TX(616)); !t183055 ? Value(t183055) : ({ Value t183054 = G.AIR6_2724; element(t183054, get(q2_77629, NM(478), SITE(115931))); }); }); !truthy(t183058) ? t183058 : Value(({ double t183057 = std::fabs((num(X_77627) - num(get(q2_77629, NM(103), SITE(115932))))); less(Value(t183057), add(({ Value t183056 = G.AIR6_2724; element(t183056, get(q2_77629, NM(478), SITE(115933))); }), wide4_77628), 0); })); });
}
// runOf 87735
Value w12617(const Call& c) { (void)c;     Value i_77700 = c[0]; 
double d_77701 = (truthy(double(i32(num(get(i_77700, NM(492), SITE(116028)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_77702 = get(i_77700, NM(492), SITE(116029));
return made(SHAPE(1893), {Value(function(w12618, "X", 1, {i_77700, Value(d_77701), sd_77702}, 2)), Value(function(w12619, "w", 1, {sd_77702}, 2))});
}
// share 88129
Value w12669(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_77924 = c.fn->held_()[0]; const Value sd_77933 = c.fn->held_()[1]; const Value n3_77925 = c.fn->held_()[2];  Value X_77937 = c[0]; Value zz_77938 = c[1]; 
Value o_77939 = ({ const Value t183897 = get(K2_77924, NM(500), SITE(116421)); ({ const Value t183898[] = {X_77937, Value(function(w12670, "", 1, {}, 2))}; invoke(t183897, NM(267), SITE(116422), t183898, uint32_t(2)); }); });
return Value((less(o_77939, Value(0.5), 0) ? 0.0 : ({ double t183906 = ({ Value t183901 = ({ const Value t183899[] = {sd_77933, X_77937, zz_77938}; call(G.crag_2749, undefined, t183899, uint32_t(3)); }); (num(t183901) * num(({ const Value t183900[] = {o_77939, Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t183900, uint32_t(3)); }))); }); (t183906 * num(({ const Value t183902[] = {({ const Value t183903[] = {({ const Value t183904[] = {sd_77933, add(Value(700.0), n3_77925), X_77937, zz_77938}; call(G.jags_2748, undefined, t183904, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t183903, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t183905[] = {o_77939, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t183905, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t183902, uint32_t(3)); }))); })));
}
// species 88645
Value w12718(const Call& c) { (void)c;     Value r4_78106 = c[0]; Value d_78107 = c[1]; Value H7_78108 = c[2]; 
return (less(H7_78108, Value(1650.0), 1) ? (less(r4_78106, Value(0.2), 0) ? listed({TX(1982), Value(6.0), Value(13.0)}) : (less(r4_78106, Value(0.4), 0) ? listed({TX(12455), Value(0.9), Value(2.0)}) : listed({TX(542), Value(0.8), Value(3.2)}))) : (less(r4_78106, Value(0.5), 0) ? listed({TX(537), Value(10.0), Value(22.0)}) : (less(r4_78106, Value(0.7), 0) ? listed({TX(1982), Value(10.0), Value(20.0)}) : listed({TX(542), Value(0.8), Value(3.0)}))));
}
// lemonstand 88730
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78165 = c[0]; Value q2_78166 = c[1]; Value T6_78167 = c[2]; 
Value P15_78168 = f477(K2_78165, T6_78167, undefined);
(void)({ const Value t184163[] = {P15_78168, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2795, undefined, t184163, uint32_t(5)); });
(void)({ const Value t184164[] = {P15_78168, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap2_2796, undefined, t184164, uint32_t(6)); });
(void)({ const Value t184165[] = {P15_78168, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap2_2796, undefined, t184165, uint32_t(6)); });
if (truthy(({ const Value t184166[] = {K2_78165}; call(G.warm6_2790, undefined, t184166, uint32_t(1)); }))) {
(void)({ const Value t184167[] = {P15_78168, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap2_2796, undefined, t184167, uint32_t(6)); });
}
(void)({ const Value t184168[] = {P15_78168, TX(12456), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board3_2798, undefined, t184168, uint32_t(6)); });
if (truthy(({ const Value t184169[] = {K2_78165}; call(G.out4_2789, undefined, t184169, uint32_t(1)); }))) {
{
(void)({ const Value t184170[] = {K2_78165, q2_78166, Value((-2.9)), made(SHAPE(1902), {Value(1.0), Value(2.0), TX(11780)})}; call(G.one6_2792, undefined, t184170, uint32_t(4)); });
(void)({ const Value t184171[] = {K2_78165, q2_78166, Value(3.1), made(SHAPE(276), {Value((-1.0)), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184171, uint32_t(5)); });
}
}
return undefined;
}
// function 89689
Value w12832(const Call& c) { (void)c;   const Value f3_78591 = c.fn->held_()[0];  Value __78592 = c[0]; Value i_78593 = c[1]; 
return ({ const Value t185142[] = {add(i_78593, Value(1.0))}; call(f3_78591, undefined, t185142, uint32_t(1)); });
}
// creosote 89829
Value w12852(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185294[] = {Value(6.0), Value(function(w12853, "", 1, {}, 2))}; call(G.set4_2830, undefined, t185294, uint32_t(2)); });
}
// sleeper 90851
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79124 = c[0]; Value P15_79125 = c[1]; Value a2_79126 = c[2]; Value seed2_79127 = c[3]; 
Value o_79128 = ({ const Value t186759 = K2_79124; ({ const Value t186760[] = {seed2_79127}; invoke(t186759, NM(631), SITE(118172), t186760, uint32_t(1)); }); }); const Value t186761 = K2_79124; needObject(t186761); Value c2_79129 = get(t186761, NM(186), SITE(118173)); Value L5_79130 = get(t186761, NM(207), SITE(118174)); Value w_79132 = get(P15_79125, NM(302), SITE(118175)); double breath_79133 = (0.012 * std::sin(num(add(Value((num(get(K2_79124, NM(502), SITE(118176))) * 1.5)), seed2_79127)))); Value wood5_79135 = ({ const Value t186762 = K2_79124; ({ const Value t186763[] = {({ const Value t186764 = K2_79124; ({ const Value t186765[] = {({ const Value t186766 = L5_79130; ({ const Value t186767[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t186766, NM(193), SITE(118177), t186767, uint32_t(1)); }); }), get(L5_79130, NM(104), SITE(118178)), Value(0.1)}; invoke(t186764, NM(556), SITE(118179), t186765, uint32_t(3)); }); })}; invoke(t186762, NM(555), SITE(118180), t186763, uint32_t(1)); }); });
(void)({ const Value t186768 = P15_79125; ({ const Value t186769[] = {listed({listed({listed({f12921((-0.42), a2_79126), Value(0.0)}), listed({f12921((-0.2), a2_79126), Value(0.46)}), listed({f12921((-0.52), a2_79126), Value(1.12)})}), listed({listed({f12921((-0.2), a2_79126), Value(0.46)}), listed({f12921(0.2, a2_79126), Value(0.52)}), listed({f12921(0.02, a2_79126), Value(0.0)})})}), wood5_79135, Value(Jmax(1.3, (0.06 * num(w_79132))))}; invoke(t186768, NM(210), SITE(118181), t186769, uint32_t(3)); }); });
(void)({ const Value t186770 = P15_79125; ({ const Value t186771[] = {listed({listed({listed({f12921(0.78, a2_79126), Value(0.0)}), listed({f12921(0.78, a2_79126), Value(0.62)})}), listed({listed({f12921(0.5, a2_79126), Value(0.6)}), listed({f12921(1.5, a2_79126), Value(0.6)})}), listed({listed({f12921(1.4, a2_79126), Value(0.0)}), listed({f12921(1.4, a2_79126), Value(0.62)})})}), wood5_79135, Value(Jmax(1.2, (0.05 * num(w_79132))))}; invoke(t186770, NM(210), SITE(118182), t186771, uint32_t(3)); }); });
(void)({ Value t186772 = listed({listed({f12921((-0.12), a2_79126), Value(0.58)}), listed({f12921(0.34, a2_79126), Value(0.74)}), listed({f12921(0.86, a2_79126), Value(0.7)}), listed({f12921(0.98, a2_79126), Value(0.86)})}); f12922(t186772, f12920(get(o_79128, NM(258), SITE(118183)), K2_79124, L5_79130), 0.13, c2_79129, P15_79125, w_79132); });
(void)({ Value t186773 = listed({listed({f12921((-0.14), a2_79126), Value(0.6)}), listed({f12921((-0.34), a2_79126), Value((1.06 + breath_79133))})}); f12922(t186773, f12920(get(o_79128, NM(460), SITE(118184)), K2_79124, L5_79130), 0.24, c2_79129, P15_79125, w_79132); });
(void)({ Value t186774 = listed({listed({f12921((-0.32), a2_79126), Value((1.0 + breath_79133))}), listed({f12921((-0.08), a2_79126), Value((0.8 + breath_79133))}), listed({f12921(0.06, a2_79126), Value((0.82 + breath_79133))})}); f12922(t186774, f12920(get(o_79128, NM(460), SITE(118185)), K2_79124, L5_79130), 0.08, c2_79129, P15_79125, w_79132); });
(void)({ const Value t186775 = P15_79125; ({ const Value t186776[] = {f12921((-0.4), a2_79126), Value((1.27 + breath_79133)), Value(0.115), f12920(get(o_79128, NM(284), SITE(118186)), K2_79124, L5_79130), Value(true)}; invoke(t186775, NM(349), SITE(118187), t186776, uint32_t(5)); }); });
(void)({ const Value t186777 = P15_79125; ({ const Value t186778[] = {({ const Value t186779 = listed({listed({f12921((-0.56), a2_79126), Value(1.42)}), listed({f12921((-0.5), a2_79126), Value(1.5)}), listed({f12921((-0.3), a2_79126), Value(1.44)}), listed({f12921((-0.24), a2_79126), Value(1.3)}), listed({f12921((-0.14), a2_79126), Value(1.22)}), listed({f12921((-0.2), a2_79126), Value(1.17)}), listed({f12921((-0.36), a2_79126), Value(1.32)})}); ({ const Value t186780[] = {Value(function(w12923, "", 1, {Value(breath_79133)}, 2))}; invoke(t186779, NM(16), SITE(118188), t186780, uint32_t(1)); }); }), f12920(({ Value t186781 = G.HATS2_2865; element(t186781, Jmod(num(seed2_79127), 4.0)); }), K2_79124, L5_79130)}; invoke(t186777, NM(562), SITE(118189), t186778, uint32_t(2)); }); });
(void)({ const Value t186782 = TX(241); set(c2_79129, NM(325), t186782, SITE(118190)); t186782; });
(void)({ const Value t186783 = TX(1789); set(c2_79129, NM(303), t186783, SITE(118191)); t186783; });
return undefined;
}
// r4 91386
Value f12977(double n3_79440, Value i_79430) { Globals& G = *now_; 
return ({ const Value t187633[] = {get(i_79430, NM(492), SITE(118780)), Value(n3_79440)}; call(G.hash_268, undefined, t187633, uint32_t(2)); });
}
// function 91439
Value w12986(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_79463 = c.fn->held_()[0]; const Value b_79464 = c.fn->held_()[1];  Value doy_79465 = c[0]; 
double on14_79466 = ({ Value t187723 = ({ const Value t187721[] = {doy_79465, Value(254.0), Value(272.0)}; call(G.ease_267, undefined, t187721, uint32_t(3)); }); (num(t187723) * (1.0 - num(({ const Value t187722[] = {doy_79465, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t187722, uint32_t(3)); })))); }); Value off3_79467 = ({ Value t187726 = ({ const Value t187724[] = {doy_79465, Value(292.0), Value(308.0)}; call(G.ease_267, undefined, t187724, uint32_t(3)); }); add(t187726, Value((1.0 - num(({ const Value t187725[] = {doy_79465, Value(120.0), Value(150.0)}; call(G.ease_267, undefined, t187725, uint32_t(3)); }))))); }); Value dry6_79468 = ({ const Value t187727 = a2_79463; ({ const Value t187728[] = {Value(function(w12987, "", 2, {}, 2))}; invoke(t187727, NM(16), SITE(118831), t187728, uint32_t(1)); }); });
return ({ const Value t187729 = a2_79463; ({ const Value t187730[] = {Value(function(w12988, "", 2, {dry6_79468, off3_79467, b_79464, Value(on14_79466)}, 2))}; invoke(t187729, NM(16), SITE(118832), t187730, uint32_t(1)); }); });
}
// species 92788
Value w13082(const Call& c) { (void)c;     Value r4_79791 = c[0]; 
return (less(r4_79791, Value(0.62), 0) ? listed({TX(12810), Value(9.0), Value(18.0)}) : (less(r4_79791, Value(0.82), 0) ? listed({TX(1979), Value(12.0), Value(20.0)}) : listed({TX(26), Value(0.5), Value(1.2)})));
}
// function 93781
Value w13161(const Call& c) { (void)c;     Value a2_80209 = c[0]; 
return listed({listed({a2_80209, Value(0.0)}), listed({a2_80209, Value(3.0)})});
}
// function 94257
Value w13201(const Call& c) { (void)c;   const Value a2_80467 = c.fn->held_()[0];  Value e_80468 = c[0]; 
return listed({listed({Value((num(a2_80467) - (0.6 * std::cos((num(e_80468) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_80468) * 1.047)))))}), listed({add(a2_80467, Value((0.6 * std::cos((num(e_80468) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_80468) * 1.047)))))})});
}
// function 94662
Value w13238(const Call& c) { (void)c;   const Value K2_80712 = c.fn->held_()[0]; const Value i_80713 = c.fn->held_()[1];  Value X_80720 = c[0]; 
return ({ const Value t190572 = get(K2_80712, NM(104), SITE(120462)); ({ const Value t190573[] = {X_80720, Value((num(get(i_80713, NM(493), SITE(120463))) - 1.0))}; invoke(t190572, NM(81), SITE(120464), t190573, uint32_t(2)); }); });
}
// out5 94891
Value w13263(const Call& c) { (void)c;     Value K2_80857 = c[0]; 
return Value((less(get(get(K2_80857, NM(207), SITE(120718)), NM(630), SITE(120719)), Value((-4.0)), 1) && less(get(get(K2_80857, NM(501), SITE(120720)), NM(489), SITE(120721)), Value(0.3), 0)));
}
// bouldering 95086
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81027 = c[0]; Value q2_81028 = c[1]; Value T6_81029 = c[2]; 
Value P15_81030 = f477(K2_81027, T6_81029, undefined);
(void)({ const Value t191335[] = {P15_81030, Value(0.0), Value((-0.3)), Value(5.4), Value(4.6), get(q2_81028, NM(495), SITE(120994))}; call(G.rockOf_3015, undefined, t191335, uint32_t(6)); });
(void)({ const Value t191336 = P15_81030; ({ const Value t191337[] = {Value((-4.4)), Value(0.0), Value(1.8), Value(0.3), listed({Value(70.0), Value(110.0), Value(160.0)})}; invoke(t191336, NM(476), SITE(120995), t191337, uint32_t(5)); }); });
double u_81031 = (0.5 - (0.5 * std::cos(num(({ double t191338 = (num(get(K2_81027, NM(502), SITE(120996))) * 0.25); add(Value(t191338), get(q2_81028, NM(495), SITE(120997))); }))))); double b_81032 = (0.4 + (2.0 * u_81031));
(void)({ const Value t191339[] = {K2_81027, get(q2_81028, NM(493), SITE(120998)), ({ const Value t191340 = P15_81030; ({ const Value t191341[] = {Value(((-2.9) + (0.1 * std::fabs((b_81032 - 1.2)))))}; invoke(t191340, NM(477), SITE(120999), t191341, uint32_t(1)); }); }), ({ const Value t191342 = P15_81030; ({ const Value t191343[] = {Value((b_81032 - 0.2))}; invoke(t191342, NM(560), SITE(121000), t191343, uint32_t(1)); }); }), Value(((num(get(q2_81028, NM(495), SITE(121001))) * 3.0) + 7.0)), made(SHAPE(1963), {Value(1.0), TX(12879), TX(12880), made(SHAPE(1704), {Value(0.7), Value(0.1), listed({Value(0.36), Value((0.38 + (0.06 * std::sin((num(get(K2_81027, NM(502), SITE(121002))) * 0.9)))))}), listed({Value(0.4), Value(0.1)}), listed({listed({Value(0.36), Value(0.22)}), listed({Value(0.24), Value(0.0)})}), Value((-0.2))})})}; call(G.manAt_3005, undefined, t191339, uint32_t(6)); });
(void)({ const Value t191344[] = {K2_81027, q2_81028, Value((-4.6)), made(SHAPE(56), {TX(1413), Value(1.0)})}; call(G.one7_3004, undefined, t191344, uint32_t(4)); });
(void)({ const Value t191345[] = {K2_81027, q2_81028, Value(3.8), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191345, uint32_t(5)); });
return undefined;
}
// function 95943
Value w13392(const Call& c) { (void)c;   const Value a2_81555 = c.fn->held_()[0]; const Value d_81553 = c.fn->held_()[1]; const double w_81556 = num(c.fn->held_()[2]);  Value __81558 = c[0]; Value e_81559 = c[1]; 
return listed({({ Value t192609 = add(a2_81555, Value((0.4 * num(d_81553)))); add(t192609, Value((1.1 * std::cos(((num(e_81559) * 0.628) + w_81556))))); }), Value((3.1 + (0.3 * std::sin(((num(e_81559) * 0.628) + w_81556)))))});
}
// lightvault 96448
Value w13442(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81870 = c[0]; Value i_81871 = c[1]; Value T6_81872 = c[2]; 
Value P15_81873 = ({ const Value t193481[] = {K2_81870, T6_81872}; call(G.kit4_3020, undefined, t193481, uint32_t(2)); }); Value c2_81874 = get(K2_81870, NM(186), SITE(122299)); Value d_81875 = get(get(K2_81870, NM(207), SITE(122300)), NM(65), SITE(122301)); Value L5_81876 = get(K2_81870, NM(207), SITE(122302)); double W9_81877 = 19.0; double H7_81878 = 27.0; double vx_81879 = 0.0; double vy_81880 = 6.0; double n3_81881 = 7.0; double lum2_81882 = (0.35 + (0.65 * num(d_81875)));
(void)({ const Value t193482 = P15_81873; ({ const Value t193483[] = {listed({listed({Value(((-W9_81877) - 6.0)), Value((-0.6))}), f13443(((-W9_81877) - 6.0), 0.0, Value(f13444(n3_81881)), vx_81879, vy_81880), f13443((W9_81877 + 6.0), 0.0, Value(f13444(n3_81881)), vx_81879, vy_81880), listed({Value((W9_81877 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t193482, NM(562), SITE(122303), t193483, uint32_t(3)); }); });
(void)({ const Value t193484 = P15_81873; ({ const Value t193485[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t193486[] = {K2_81870, Value(2.0), Value(12.0)}; call(G.hue2_2912, undefined, t193486, uint32_t(3)); }), Value(0.3)}; invoke(t193484, NM(572), SITE(122304), t193485, uint32_t(5)); }); });
{ double e_81894 = (n3_81881 - 1.0);
for (; (e_81894 >= 0.0); (e_81894 = (e_81894 - 1.0))) {
{
double u0_81895 = f13444(e_81894); double u1_81896 = f13444((e_81894 + 1.0));
for (Walk t193488(listed({Value((-1.0)), Value(1.0)})); t193488.next();) { Value s2_81897 = t193488.now();
{
double h4_81898 = (11.0 + (7.0 * num(({ const Value t193489[] = {get(i_81871, NM(492), SITE(122305)), Value(e_81894), add(s2_81897, Value(2.0))}; call(G.hash_268, undefined, t193489, uint32_t(3)); })))); Value q2_81899 = ({ Value t193491 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t193491, double(i32((num(({ const Value t193490[] = {get(i_81871, NM(492), SITE(122306)), Value(e_81894), add(s2_81897, Value(5.0))}; call(G.hash_268, undefined, t193490, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C7_81900 = ({ Value t193495 = G.NEON2_2822; element(t193495, ({ Value t193494 = G.COLS2_2857; element(t193494, Jmod(num(({ double t193493 = ({ double t193492 = (e_81894 * 2.0); (t193492 + (less(s2_81897, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t193493), get(i_81871, NM(492), SITE(122307))); })), 6.0)); })); }); double X_81901 = (W9_81877 * num(s2_81897));
(void)({ const Value t193496 = P15_81873; ({ const Value t193497[] = {listed({f13443(X_81901, 0.0, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, h4_81898, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, h4_81898, Value(u1_81896), vx_81879, vy_81880), f13443(X_81901, 0.0, Value(u1_81896), vx_81879, vy_81880)}), ({ const Value t193498 = K2_81870; ({ const Value t193499[] = {({ const Value t193500 = K2_81870; ({ const Value t193501[] = {({ const Value t193502 = get(K2_81870, NM(207), SITE(122308)); ({ const Value t193503[] = {q2_81899}; invoke(t193502, NM(193), SITE(122309), t193503, uint32_t(1)); }); }), get(get(K2_81870, NM(207), SITE(122310)), NM(104), SITE(122311)), Value((0.3 * num(get(L5_81876, NM(65), SITE(122312)))))}; invoke(t193500, NM(556), SITE(122313), t193501, uint32_t(3)); }); })}; invoke(t193498, NM(555), SITE(122314), t193499, uint32_t(1)); }); })}; invoke(t193496, NM(562), SITE(122315), t193497, uint32_t(2)); }); });
(void)({ const Value t193504[] = {K2_81870, P15_81873, listed({f13443(X_81901, 0.0, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, h4_81898, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, h4_81898, Value(u1_81896), vx_81879, vy_81880), f13443(X_81901, 0.0, Value(u1_81896), vx_81879, vy_81880)}), C7_81900, Value(0.5)}; call(G.wash3_3025, undefined, t193504, uint32_t(5)); });
(void)({ const Value t193505 = P15_81873; ({ const Value t193506[] = {listed({f13443(X_81901, 0.3, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, 3.4, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, 3.4, Value(u1_81896), vx_81879, vy_81880), f13443(X_81901, 0.3, Value(u1_81896), vx_81879, vy_81880)}), ({ const Value t193507 = K2_81870; ({ const Value t193508[] = {({ const Value t193509 = K2_81870; ({ const Value t193510[] = {({ const Value t193511 = L5_81876; ({ const Value t193512[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t193511, NM(193), SITE(122316), t193512, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t193513 = L5_81876; ({ const Value t193514[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t193513, NM(220), SITE(122317), t193514, uint32_t(4)); }); }))))}; invoke(t193509, NM(556), SITE(122318), t193510, uint32_t(3)); }); })}; invoke(t193507, NM(555), SITE(122319), t193508, uint32_t(1)); }); }), Value(false)}; invoke(t193505, NM(562), SITE(122320), t193506, uint32_t(3)); }); });
(void)({ const Value t193515[] = {K2_81870, P15_81873, listed({listed({f13443(X_81901, 4.2, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, 4.2, Value(u1_81896), vx_81879, vy_81880)}), listed({f13443(X_81901, h4_81898, Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, h4_81898, Value(u1_81896), vx_81879, vy_81880)}), listed({f13443(X_81901, (h4_81898 * 0.6), Value(u0_81895), vx_81879, vy_81880), f13443(X_81901, (h4_81898 * 0.74), Value(((u0_81895 + u1_81896) / 2.0)), vx_81879, vy_81880), f13443(X_81901, (h4_81898 * 0.6), Value(u1_81896), vx_81879, vy_81880)})}), C7_81900, Value(((e_81894 < 2.0) ? 2.0 : 1.2))}; call(G.tube5_2827, undefined, t193515, uint32_t(5)); });
{ double k_81902 = 0.0;
for (; (k_81902 < 4.0); (k_81902 = (k_81902 + 1.0))) {
{
Value v_81903 = ({ const Value t193517[] = {Value(u0_81895), Value(u1_81896), Value(((k_81902 + 0.5) / 4.0))}; call(G.mix3_265, undefined, t193517, uint32_t(3)); }); Value p_81904 = f13443(X_81901, 4.8, v_81903, vx_81879, vy_81880);
(void)({ const Value t193518 = P15_81873; ({ const Value t193519[] = {element(p_81904, 0.0), element(p_81904, 1.0), Value(((e_81894 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t193521 = ({ double t193520 = (num(get(K2_81870, NM(502), SITE(122321))) * 2.4); (t193520 - k_81902); }); (t193521 - (e_81894 * 4.0)); })))))}; invoke(t193518, NM(133), SITE(122322), t193519, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_81905 = (n3_81881 - 1.0);
for (; (e_81905 >= 0.0); (e_81905 = (e_81905 - 1.0))) {
{
Value A3_81906 = f13445(f13444(e_81905), W9_81877, vx_81879, vy_81880); Value B14_81907 = f13445(f13444((e_81905 + 1.0)), W9_81877, vx_81879, vy_81880); Value g_81908 = ({ const Value t193523 = c2_81874; ({ const Value t193524[] = {({ const Value t193525 = P15_81873; ({ const Value t193526[] = {Value((-W9_81877))}; invoke(t193525, NM(477), SITE(122323), t193526, uint32_t(1)); }); }), Value(0.0), ({ const Value t193527 = P15_81873; ({ const Value t193528[] = {Value(W9_81877)}; invoke(t193527, NM(477), SITE(122324), t193528, uint32_t(1)); }); }), Value(0.0)}; invoke(t193523, NM(301), SITE(122325), t193524, uint32_t(4)); }); });
{ double k_81909 = 0.0;
for (; (k_81909 <= 6.0); (k_81909 = (k_81909 + 1.0))) {
{
double v_81910 = (0.5 + (0.5 * std::sin(({ double t193531 = ({ double t193530 = (num(get(K2_81870, NM(502), SITE(122326))) * 0.7); (t193530 + (e_81905 * 0.9)); }); (t193531 - (k_81909 * 0.8)); })))); double w_81911 = (0.5 + (0.5 * std::sin(({ double t193533 = ({ double t193532 = (num(get(K2_81870, NM(502), SITE(122327))) * 0.37); (t193532 - (e_81905 * 0.6)); }); (t193533 + (k_81909 * 1.3)); }))));
(void)({ const Value t193534 = g_81908; ({ const Value t193535[] = {Value((k_81909 / 6.0)), ({ const Value t193536 = K2_81870; ({ const Value t193537[] = {({ const Value t193538 = K2_81870; ({ const Value t193539[] = {({ const Value t193540 = K2_81870; ({ const Value t193541[] = {({ const Value t193542[] = {K2_81870, Value(Jmod(num(get(i_81871, NM(492), SITE(122328))), 5.0)), Value(12.0)}; call(G.hue2_2912, undefined, t193542, uint32_t(3)); }), ({ const Value t193543[] = {K2_81870, Value((Jmod(num(get(i_81871, NM(492), SITE(122329))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2912, undefined, t193543, uint32_t(3)); }), Value(v_81910)}; invoke(t193540, NM(556), SITE(122330), t193541, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_81911))}; invoke(t193538, NM(556), SITE(122331), t193539, uint32_t(3)); }); }), Value(lum2_81882)}; invoke(t193536, NM(555), SITE(122332), t193537, uint32_t(2)); }); })}; invoke(t193534, NM(45), SITE(122333), t193535, uint32_t(2)); }); });
}
} }
(void)({ const Value t193544 = c2_81874; invoke(t193544, NM(119), SITE(122334), nullptr, uint32_t(0)); });
for (Walk t193545(({ Arr* t193546 = array(2); spread(t193546, A3_81906); spread(t193546, ({ const Value t193548 = ({ const Value t193547 = B14_81907; invoke(t193547, NM(74), SITE(122335), nullptr, uint32_t(0)); }); invoke(t193548, NM(59), SITE(122336), nullptr, uint32_t(0)); })); Value{t193546}; })); t193545.next();) { Value p_81912 = t193545.now();
(void)({ const Value t193549 = c2_81874; ({ const Value t193550[] = {({ const Value t193551 = P15_81873; ({ const Value t193552[] = {element(p_81912, 0.0)}; invoke(t193551, NM(477), SITE(122337), t193552, uint32_t(1)); }); }), ({ const Value t193553 = P15_81873; ({ const Value t193554[] = {element(p_81912, 1.0)}; invoke(t193553, NM(560), SITE(122338), t193554, uint32_t(1)); }); })}; invoke(t193549, NM(276), SITE(122339), t193550, uint32_t(2)); }); });
}
(void)({ const Value t193555 = c2_81874; invoke(t193555, NM(277), SITE(122340), nullptr, uint32_t(0)); });
if (less(d_81875, Value(0.9), 0)) {
{
(void)({ const Value t193558 = ({ const Value t193556 = P15_81873; ({ const Value t193557[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t193556, NM(178), SITE(122341), t193557, uint32_t(1)); }); }); set(c2_81874, NM(27), t193558, SITE(122342)); t193558; });
(void)({ const Value t193559 = c2_81874; invoke(t193559, NM(204), SITE(122343), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t193560 = g_81908; set(c2_81874, NM(27), t193560, SITE(122344)); t193560; });
(void)({ const Value t193561 = c2_81874; invoke(t193561, NM(204), SITE(122345), nullptr, uint32_t(0)); });
{ double q2_81913 = 0.0;
for (; (q2_81913 < 9.0); (q2_81913 = (q2_81913 + 1.0))) {
{
double s2_81914 = Jmod(num(get(i_81871, NM(492), SITE(122346))), 3.0); Value v_81915 = ({ Value t193563 = get(K2_81870, NM(502), SITE(122347)); f417(t193563, 0.06, q2_81913, Value(9.0), undefined); }); double a2_81916 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t193564[] = {Value(e_81905), Value(q2_81913), Value(7.0)}; call(G.hash_268, undefined, t193564, uint32_t(3)); }), v_81915)), 1.0)))); Value u_81917 = ({ const Value t193565[] = {Value(f13444(e_81905)), Value(f13444((e_81905 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t193566[] = {Value(e_81905), Value(q2_81913), Value(8.0)}; call(G.hash_268, undefined, t193566, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t193565, uint32_t(3)); }); const Value t193567 = listOf(f13443(((std::cos(a2_81916) * W9_81877) * 0.985), (15.0 + (std::sin(a2_81916) * 11.8)), u_81917, vx_81879, vy_81880)); Value px3_81918 = element(t193567, 0.0); Value py2_81919 = element(t193567, 1.0); double R6_81920 = ({ double t193570 = ({ double t193569 = (1.0 - num(u_81917)); (t193569 * (1.1 + (1.5 * num(({ const Value t193568[] = {Value(e_81905), Value(q2_81913), Value(9.0)}; call(G.hash_268, undefined, t193568, uint32_t(3)); }))))); }); (t193570 * num(get(P15_81873, NM(302), SITE(122348)))); }); double al_81921 = (lum2_81882 * ({ double t193571 = (num(v_81915) * 6.0); Jmin(Jmin(1.0, t193571), ((1.0 - num(v_81915)) * 6.0)); }));
if ((R6_81920 < 1.0)) {
continue;
}
(void)({ const Value t193572 = c2_81874; invoke(t193572, NM(35), SITE(122349), nullptr, uint32_t(0)); });
(void)({ const Value t193573 = c2_81874; ({ const Value t193574[] = {({ const Value t193575 = P15_81873; ({ const Value t193576[] = {px3_81918}; invoke(t193575, NM(477), SITE(122350), t193576, uint32_t(1)); }); }), ({ const Value t193577 = P15_81873; ({ const Value t193578[] = {py2_81919}; invoke(t193577, NM(560), SITE(122351), t193578, uint32_t(1)); }); })}; invoke(t193573, NM(187), SITE(122352), t193574, uint32_t(2)); }); });
(void)({ const Value t193579 = c2_81874; ({ const Value t193580[] = {Value(((-a2_81916) + (M_PI / 2.0)))}; invoke(t193579, NM(279), SITE(122353), t193580, uint32_t(1)); }); });
(void)({ const Value t193581 = c2_81874; ({ const Value t193582[] = {Value(1.0), Value(0.55)}; invoke(t193581, NM(188), SITE(122354), t193582, uint32_t(2)); }); });
(void)({ const Value t193583 = c2_81874; invoke(t193583, NM(119), SITE(122355), nullptr, uint32_t(0)); });
if ((s2_81914 == 0.0)) {
{ double k_81922 = 0.0;
for (; (k_81922 < 10.0); (k_81922 = (k_81922 + 1.0))) {
{
double b_81923 = ({ double t193586 = ({ double t193585 = (k_81922 / 10.0); (t193585 * G.TAU8_1155); }); (t193586 + (num(get(K2_81870, NM(502), SITE(122356))) * 0.3)); }); double rr2_81924 = (truthy(double(i32(k_81922) & i32(1.0))) ? (R6_81920 * 0.42) : R6_81920);
(void)({ const Value t193587 = c2_81874; ({ const Value t193588[] = {Value((std::cos(b_81923) * rr2_81924)), Value((std::sin(b_81923) * rr2_81924))}; invoke(t193587, NM(276), SITE(122357), t193588, uint32_t(2)); }); });
}
} }
} else {
if ((s2_81914 == 1.0)) {
{ double k_81925 = 0.0;
for (; (k_81925 <= 20.0); (k_81925 = (k_81925 + 1.0))) {
{
double b_81926 = ({ double t193590 = (k_81925 / 20.0); (t193590 * G.TAU8_1155); }); double rr2_81927 = (R6_81920 * (0.55 + (0.45 * std::fabs(std::cos((b_81926 * 2.5))))));
(void)({ const Value t193591 = c2_81874; ({ const Value t193592[] = {Value((std::cos(b_81926) * rr2_81927)), Value((std::sin(b_81926) * rr2_81927))}; invoke(t193591, NM(276), SITE(122358), t193592, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t193593 = c2_81874; ({ const Value t193594[] = {Value(0.0), Value(0.0), Value((R6_81920 * 0.8)), Value(0.0), Value(G.TAU8_1155)}; invoke(t193593, NM(275), SITE(122359), t193594, uint32_t(5)); }); });
}
}
(void)({ const Value t193595 = c2_81874; invoke(t193595, NM(277), SITE(122360), nullptr, uint32_t(0)); });
(void)({ const Value t193602 = ({ const Value t193596 = K2_81870; ({ const Value t193597[] = {({ const Value t193598 = K2_81870; ({ const Value t193599[] = {({ Value t193601 = G.HOT_3031; element(t193601, Jmod(({ double t193600 = q2_81913; (t193600 + e_81905); }), 5.0)); }), G.WHITE3_1156, Value(0.15)}; invoke(t193598, NM(556), SITE(122361), t193599, uint32_t(3)); }); }), Value(al_81921)}; invoke(t193596, NM(555), SITE(122362), t193597, uint32_t(2)); }); }); set(c2_81874, NM(27), t193602, SITE(122363)); t193602; });
(void)({ const Value t193603 = c2_81874; invoke(t193603, NM(204), SITE(122364), nullptr, uint32_t(0)); });
(void)({ const Value t193604 = c2_81874; invoke(t193604, NM(40), SITE(122365), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t193605 = P15_81873; ({ const Value t193606[] = {listed({A3_81906}), (truthy(e_81905) ? ({ const Value t193607 = K2_81870; ({ const Value t193608[] = {G.BLACK3_1158, Value(0.3)}; invoke(t193607, NM(555), SITE(122366), t193608, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_81905) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_81873, NM(302), SITE(122367)))))))}; invoke(t193605, NM(210), SITE(122368), t193606, uint32_t(3)); }); });
}
} }
for (Walk t193609(listed({Value((-1.0)), Value(1.0)})); t193609.next();) { Value s2_81928 = t193609.now();
{
(void)({ const Value t193610 = P15_81873; ({ const Value t193611[] = {listed({listed({listed({Value((num(s2_81928) * W9_81877)), Value(0.0)}), listed({Value((num(s2_81928) * W9_81877)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_81873, NM(302), SITE(122369))))))}; invoke(t193610, NM(210), SITE(122370), t193611, uint32_t(3)); }); });
(void)({ const Value t193612 = P15_81873; ({ const Value t193613[] = {listed({listed({listed({Value((num(s2_81928) * W9_81877)), Value(9.0)}), listed({Value((num(s2_81928) * (W9_81877 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t193612, NM(210), SITE(122371), t193613, uint32_t(3)); }); });
}
}
if (less(d_81875, Value(0.02), 1)) {
(void)({ const Value t193614[] = {K2_81870, ({ const Value t193615 = P15_81873; ({ const Value t193616[] = {Value(0.0)}; invoke(t193615, NM(477), SITE(122372), t193616, uint32_t(1)); }); }), ({ const Value t193617 = P15_81873; ({ const Value t193618[] = {Value(16.0)}; invoke(t193617, NM(560), SITE(122373), t193618, uint32_t(1)); }); }), Value((34.0 * num(get(P15_81873, NM(302), SITE(122374))))), ({ const Value t193619[] = {K2_81870, Value(Jmod(num(get(i_81871, NM(492), SITE(122375))), 5.0)), Value(12.0)}; call(G.hue2_2912, undefined, t193619, uint32_t(3)); }), Value((0.32 * num(d_81875)))}; call(G.glow2_2826, undefined, t193614, uint32_t(6)); });
}
(void)({ const Value t193620[] = {K2_81870, P15_81873, listed({f13445(0.0, W9_81877, vx_81879, vy_81880)}), get(G.NEON2_2822, NM(1107), SITE(122376)), Value(2.0)}; call(G.tube5_2827, undefined, t193620, uint32_t(5)); });
(void)({ const Value t193621 = P15_81873; ({ const Value t193622[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t193621, NM(210), SITE(122377), t193622, uint32_t(3)); }); });
(void)({ const Value t193623 = P15_81873; ({ const Value t193624[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t193623, NM(476), SITE(122378), t193624, uint32_t(5)); }); });
(void)({ const Value t193625[] = {K2_81870, P15_81873, TX(12975), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2822, NM(1027), SITE(122379)), ({ const Value t193626[] = {K2_81870, get(i_81871, NM(492), SITE(122380))}; call(G.flick2_2829, undefined, t193626, uint32_t(2)); })}; call(G.word2_3027, undefined, t193625, uint32_t(8)); });
(void)({ const Value t193627[] = {K2_81870, P15_81873, ({ Value t193628 = listed({TX(12976), TX(12977), TX(12978)}); element(t193628, Jmod(num(get(i_81871, NM(492), SITE(122381))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2822, NM(1655), SITE(122382))}; call(G.word2_3027, undefined, t193627, uint32_t(7)); });
Value l_81886 = Value(array());
{ double e_81929 = 0.0;
for (; (e_81929 < 15.0); (e_81929 = (e_81929 + 1.0))) {
(void)({ const Value t193630 = l_81886; ({ const Value t193631[] = {listed({Value(((num(({ const Value t193632[] = {get(i_81871, NM(492), SITE(122383)), Value(e_81929), Value(11.0)}; call(G.hash_268, undefined, t193632, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1912), {Value((less(({ const Value t193633[] = {Value(e_81929), Value(12.0)}; call(G.hash_268, undefined, t193633, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t193635 = listed({TX(500), TX(501), TX(1413), TX(500)}); element(t193635, double(i32((num(({ const Value t193634[] = {Value(e_81929), Value(13.0)}; call(G.hash_268, undefined, t193634, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t193637[] = {Value(e_81929), Value(14.0)}; call(G.hash_268, undefined, t193637, uint32_t(2)); }), Value(0.3), 0) ? TX(1074) : (less(({ const Value t193636[] = {Value(e_81929), Value(14.0)}; call(G.hash_268, undefined, t193636, uint32_t(2)); }), Value(0.8), 1) ? TX(1075) : ({ 0.0; undefined; })))})})}; invoke(t193630, NM(2), SITE(122384), t193631, uint32_t(1)); }); });
} }
(void)({ const Value t193638 = l_81886; ({ const Value t193639[] = {Value(function(w13447, "", 2, {K2_81870, i_81871}, 2))}; invoke(t193638, NM(21), SITE(122385), t193639, uint32_t(1)); }); });
(void)({ Value t193640 = get(G.NEON2_2822, NM(1107), SITE(122386)); Value t193641 = get(G.NEON2_2822, NM(24), SITE(122387)); f2930(K2_81870, P15_81873, 23.0, 22.0, 15.0, t193640, t193641, TX(12979), get(i_81871, NM(492), SITE(122388))); });
(void)({ Value t193642 = get(G.NEON2_2822, NM(1655), SITE(122389)); Value t193643 = get(G.NEON2_2822, NM(1027), SITE(122390)); f2930(K2_81870, P15_81873, (-45.0), 22.0, 13.0, t193642, t193643, TX(12980), add(get(i_81871, NM(492), SITE(122391)), Value(3.0))); });
return undefined;
}
// gum 97529
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82276 = c[0]; 
Value L5_82278 = Value(array()); Value W9_82279 = listed({({ const Value t194303[] = {Value(0.0), Value(0.0), Value(0.03), Value(0.5), Value(0.02), Value(0.014)}; call(G.stick2_3055, undefined, t194303, uint32_t(6)); }), ({ const Value t194304[] = {Value(0.03), Value(0.5), Value((-0.01)), Value(0.86), Value(0.014), Value(0.005)}; call(G.stick2_3055, undefined, t194304, uint32_t(6)); })});
{ double i_82281 = 0.0;
for (; (i_82281 < 7.0); (i_82281 = (i_82281 + 1.0))) {
{
double y_82282 = (0.42 + (i_82281 * 0.08)); double d_82283 = (truthy(double(i32(i_82281) & i32(1.0))) ? 1.0 : (-1.0)); double x_82284 = ({ double t194306 = (d_82283 * (0.1 + (0.1 * num(f13514(i_82281, s2_82276))))); (t194306 * (1.0 - (i_82281 * 0.06))); });
(void)({ const Value t194307 = W9_82279; ({ const Value t194308[] = {({ const Value t194309[] = {Value(0.02), Value((y_82282 - 0.08)), Value(x_82284), Value(y_82282), Value(0.009), Value(0.004)}; call(G.stick2_3055, undefined, t194309, uint32_t(6)); })}; invoke(t194307, NM(2), SITE(122757), t194308, uint32_t(1)); }); });
(void)({ const Value t194310 = L5_82278; ({ const Value t194311[] = {({ const Value t194312[] = {Value(({ double t194313 = (num(s2_82276) * 5.0); (t194313 + i_82281); })), Value(x_82284), Value((y_82282 + 0.03)), Value((0.11 + (0.05 * num(f13514((20.0 + i_82281), s2_82276))))), Value((0.07 + (0.03 * num(f13514((30.0 + i_82281), s2_82276))))), Value(10.0), Value(0.2)}; call(G.lobe_3056, undefined, t194312, uint32_t(7)); })}; invoke(t194310, NM(2), SITE(122758), t194311, uint32_t(1)); }); });
}
} }
(void)({ const Value t194314 = L5_82278; ({ const Value t194315[] = {({ const Value t194316[] = {Value(((num(s2_82276) * 5.0) + 9.0)), Value(0.0), Value(0.92), Value(0.11), Value(0.08), Value(10.0), Value(0.2)}; call(G.lobe_3056, undefined, t194316, uint32_t(7)); })}; invoke(t194314, NM(2), SITE(122759), t194315, uint32_t(1)); }); });
return ({ const Value t194317[] = {({ const Value t194318[] = {L5_82278, W9_82279}; call(G.many2_3054, undefined, t194318, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.02)), Value(0.36)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.16)), Value(0.84)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.8)}), listed({Value(0.2), Value(0.48)}), listed({Value(0.03), Value(0.36)}), listed({Value(0.02), Value(0.0)})})}; call(G.far4_3058, undefined, t194317, uint32_t(2)); });
}
// walkOf 97965
Value w13580(const Call& c) { (void)c;     Value K2_82528 = c[0]; Value q2_82529 = c[1]; Value T6_82530 = c[2]; Value reach9_82531 = c[3]; Value v_82532 = c[4]; 
double F6_82533 = ((num(reach9_82531) * 2.0) / num(v_82532)); double u_82534 = Jmod(num(({ double t194632 = (num(get(K2_82528, NM(502), SITE(122862))) / F6_82533); add(Value(t194632), ({ const Value t194630 = T6_82530; ({ const Value t194631[] = {Value(1.0)}; invoke(t194630, NM(61), SITE(122863), t194631, uint32_t(1)); }); })); })), 2.0); double go4_82535 = ((u_82534 < 1.0) ? u_82534 : (2.0 - u_82534));
return listed({({ Value t194633 = get(q2_82529, NM(103), SITE(122864)); add(t194633, Value((((go4_82535 - 0.5) * 2.0) * num(reach9_82531)))); }), Value(((u_82534 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_82535 * num(reach9_82531)) * 2.0) / 0.72) * M_PI))});
}
// weddingtaxi 98348
Value w13657(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82873 = c[0]; Value q2_82874 = c[1]; Value T6_82875 = c[2]; 
Value P15_82876 = ({ const Value t195451[] = {K2_82873, q2_82874, T6_82875}; call(G.straight3_3097, undefined, t195451, uint32_t(3)); });
(void)({ const Value t195452[] = {K2_82873, q2_82874, made(SHAPE(2049), {TX(1504), get(q2_82874, NM(103), SITE(123372)), Value(4.9), TX(13065), TX(13066)})}; call(G.van_3111, undefined, t195452, uint32_t(3)); });
{ double e_82877 = 0.0;
for (; (e_82877 < 9.0); (e_82877 = (e_82877 + 1.0))) {
(void)({ const Value t195454 = P15_82876; ({ const Value t195455[] = {Value(((-2.2) + (e_82877 * 0.55))), Value((2.22 + (0.12 * double(i32(e_82877) & i32(1.0))))), Value(0.13), ({ const Value t195456 = T6_82875; ({ const Value t195457[] = {({ Value t195458 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t195458, Jmod(e_82877, 3.0)); })}; invoke(t195456, NM(204), SITE(123373), t195457, uint32_t(1)); }); }), Value(true)}; invoke(t195454, NM(349), SITE(123374), t195455, uint32_t(5)); }); });
} }
{ double j_82878 = 0.0;
for (; (j_82878 < 7.0); (j_82878 = (j_82878 + 1.0))) {
{
Value X_82879 = ({ Value t195460 = add(get(q2_82874, NM(103), SITE(123375)), Value(3.4)); add(t195460, Value((j_82878 * 0.9))); }); double t_82880 = ({ double t195461 = (num(get(K2_82873, NM(502), SITE(123376))) * 4.4); (t195461 + j_82878); });
if (truthy(double(i32(j_82878) & i32(1.0)))) { (void)({ const Value t195462 = K2_82873; ({ const Value t195463[] = {X_82879, get(q2_82874, NM(493), SITE(123377)), ({ Obj* t195464 = object(4); copyInto(t195464, ({ const Value t195465 = K2_82873; ({ const Value t195466[] = {({ Value t195467 = get(q2_82874, NM(495), SITE(123378)); add(t195467, Value(j_82878)); })}; invoke(t195465, NM(631), SITE(123379), t195466, uint32_t(1)); }); })); t195464->put(NM(361), TX(1413)); t195464->put(NM(496), ({ 0.0; undefined; })); t195464->put(NM(370), Value(((std::sin((t_82880 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t195464}; })}; invoke(t195462, NM(505), SITE(123380), t195463, uint32_t(3)); }); });
 } else { (void)({ Value t195469 = get(q2_82874, NM(493), SITE(123381)); Value t195470 = ({ Value t195468 = get(q2_82874, NM(495), SITE(123382)); add(t195468, Value(j_82878)); }); f2984(K2_82873, X_82879, t195469, t195470, made(SHAPE(1548), {Value(t_82880), Value((truthy(Jmod(j_82878, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// picnic 98497
Value w13674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82986 = c[0]; Value q2_82987 = c[1]; Value T6_82988 = c[2]; 
Value P15_82989 = ({ const Value t195811[] = {K2_82986, q2_82987, T6_82988}; call(G.straight3_3097, undefined, t195811, uint32_t(3)); }); Value stone3_82990 = ({ const Value t195812 = T6_82988; ({ const Value t195813[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t195812, NM(204), SITE(123600), t195813, uint32_t(1)); }); });
(void)({ double t195814 = (num(get(q2_82987, NM(103), SITE(123601))) - 1.4); Value t195815 = add(get(q2_82987, NM(493), SITE(123602)), Value(1.0)); Value t195816 = get(q2_82987, NM(495), SITE(123603)); f2980(K2_82986, TX(2228), Value(t195814), t195815, Value(4.6), t195816, Value(function(w13675, "", 1, {T6_82988}, 2)), undefined, undefined); });
(void)({ const Value t195817 = P15_82989; ({ const Value t195818[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_82990}; invoke(t195817, NM(476), SITE(123604), t195818, uint32_t(5)); }); });
(void)({ const Value t195819 = P15_82989; ({ const Value t195820[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_82990}; invoke(t195819, NM(476), SITE(123605), t195820, uint32_t(5)); }); });
for (Walk t195821(listed({Value((-1.5)), Value(1.1)})); t195821.next();) { Value a2_82992 = t195821.now();
(void)({ const Value t195822 = P15_82989; ({ const Value t195823[] = {a2_82992, Value(0.0), Value(0.5), Value(0.42), stone3_82990}; invoke(t195822, NM(476), SITE(123606), t195823, uint32_t(5)); }); });
}
if (less(({ const Value t195824 = T6_82988; ({ const Value t195825[] = {Value(2.0)}; invoke(t195824, NM(61), SITE(123607), t195825, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t195826[] = {K2_82986, ({ const Value t195827[] = {K2_82986, get(q2_82987, NM(495), SITE(123608)), Value((-0.6))}; call(G.day10_3080, undefined, t195827, uint32_t(3)); }), Value(function(w13676, "", 0, {K2_82986, q2_82987, T6_82988}, 2))}; call(G.show_3082, undefined, t195826, uint32_t(3)); });
}
(void)({ const Value t195828 = P15_82989; ({ const Value t195829[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t195830 = T6_82988; ({ const Value t195831[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t195830, NM(204), SITE(123609), t195831, uint32_t(1)); }); })}; invoke(t195828, NM(476), SITE(123610), t195829, uint32_t(5)); }); });
return undefined;
}
// function 98794
Value w13713(const Call& c) { (void)c;   const Value K2_83171 = c.fn->held_()[0]; const Value i_83172 = c.fn->held_()[1];   
{ double j_83175 = 0.0;
for (; (j_83175 < 3.0); (j_83175 = (j_83175 + 1.0))) {
(void)({ const Value t196345 = K2_83171; ({ const Value t196346[] = {TX(13042), Value(({ double t196347 = (num(get(i_83172, NM(103), SITE(123964))) - 3.0); (t196347 + (j_83175 * 2.8)); })), Value((num(get(i_83172, NM(493), SITE(123965))) - 1.0)), made(SHAPE(2035), {Value((truthy(double(i32(j_83175) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196348 = get(K2_83171, NM(502), SITE(123966)); add(t196348, Value(j_83175)); })})}; invoke(t196345, NM(1152), SITE(123967), t196346, uint32_t(4)); }); });
} }
return undefined;
}
// under13 99760
Value f13776(double a2_83575, Value col_83576, Value c2_83569, Value B14_83561, double y_83567, Value F6_83566, Value K2_83559, Value T6_83562, Value L5_83570) { 
(void)({ const Value t197745 = c2_83569; invoke(t197745, NM(119), SITE(124913), nullptr, uint32_t(0)); });
(void)({ const Value t197746 = c2_83569; ({ const Value t197747[] = {({ const Value t197748 = B14_83561; ({ const Value t197749[] = {Value((-a2_83575))}; invoke(t197748, NM(477), SITE(124914), t197749, uint32_t(1)); }); }), ({ const Value t197750 = B14_83561; ({ const Value t197751[] = {Value(y_83567)}; invoke(t197750, NM(560), SITE(124915), t197751, uint32_t(1)); }); })}; invoke(t197746, NM(326), SITE(124916), t197747, uint32_t(2)); }); });
(void)({ const Value t197752 = c2_83569; ({ const Value t197753[] = {({ const Value t197754 = B14_83561; ({ const Value t197755[] = {Value(a2_83575)}; invoke(t197754, NM(477), SITE(124917), t197755, uint32_t(1)); }); }), ({ const Value t197756 = B14_83561; ({ const Value t197757[] = {Value(y_83567)}; invoke(t197756, NM(560), SITE(124918), t197757, uint32_t(1)); }); })}; invoke(t197752, NM(276), SITE(124919), t197753, uint32_t(2)); }); });
(void)({ const Value t197758 = c2_83569; ({ const Value t197759[] = {({ const Value t197760 = F6_83566; ({ const Value t197761[] = {Value(a2_83575)}; invoke(t197760, NM(477), SITE(124920), t197761, uint32_t(1)); }); }), ({ const Value t197762 = F6_83566; ({ const Value t197763[] = {Value(y_83567)}; invoke(t197762, NM(560), SITE(124921), t197763, uint32_t(1)); }); })}; invoke(t197758, NM(276), SITE(124922), t197759, uint32_t(2)); }); });
(void)({ const Value t197764 = c2_83569; ({ const Value t197765[] = {({ const Value t197766 = F6_83566; ({ const Value t197767[] = {Value((-a2_83575))}; invoke(t197766, NM(477), SITE(124923), t197767, uint32_t(1)); }); }), ({ const Value t197768 = F6_83566; ({ const Value t197769[] = {Value(y_83567)}; invoke(t197768, NM(560), SITE(124924), t197769, uint32_t(1)); }); })}; invoke(t197764, NM(276), SITE(124925), t197765, uint32_t(2)); }); });
(void)({ const Value t197770 = c2_83569; invoke(t197770, NM(277), SITE(124926), nullptr, uint32_t(0)); });
(void)({ const Value t197771 = f13775(col_83576, K2_83559, T6_83562, L5_83570); set(c2_83569, NM(27), t197771, SITE(124927)); t197771; });
(void)({ const Value t197772 = c2_83569; invoke(t197772, NM(204), SITE(124928), nullptr, uint32_t(0)); });
return undefined;
}
// function 100072
Value w13823(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_83722 = c.fn->held_()[0];   
(void)f3049(S44_83722, 0.0, 2.22, 3.8, 6.0, G.KITENGE_3151, 0.86);
(void)f3049(S44_83722, 0.0, 1.28, 3.8, 7.0, ({ const Value t198089 = ({ const Value t198088 = G.KITENGE_3151; invoke(t198088, NM(74), SITE(125124), nullptr, uint32_t(0)); }); invoke(t198089, NM(59), SITE(125125), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 100478
Value w13875(const Call& c) { (void)c;   const Value K2_83890 = c.fn->held_()[0]; const Value z_83893 = c.fn->held_()[1];  Value X_83897 = c[0]; 
return ({ const Value t198671 = get(K2_83890, NM(104), SITE(125476)); ({ const Value t198672[] = {X_83897, Value((num(z_83893) - 0.8))}; invoke(t198671, NM(81), SITE(125477), t198672, uint32_t(2)); }); });
}
// turned 100637
Value w13900(const Call& c) { (void)c;     Value l_83999 = c[0]; 
double a2_84000 = 0.0;
{ double i_84001 = 0.0;
for (; ({ double t198874 = i_84001; less(Value(t198874), lengthOf(l_83999, SITE(125605)), 0); }); (i_84001 = (i_84001 + 1.0))) {
{
Value p_84002 = element(l_83999, i_84001); Value q2_84003 = element(l_83999, ({ double t198875 = (i_84001 + 1.0); Jmod(t198875, num(lengthOf(l_83999, SITE(125606)))); }));
(void)(a2_84000 = ({ double t198879 = a2_84000; (t198879 + ({ double t198878 = ({ Value t198876 = element(p_84002, 0.0); (num(t198876) * num(element(q2_84003, 1.0))); }); (t198878 - ({ Value t198877 = element(q2_84003, 0.0); (num(t198877) * num(element(p_84002, 1.0))); })); })); }));
}
} }
return ((a2_84000 < 0.0) ? ({ const Value t198881 = ({ const Value t198880 = l_83999; invoke(t198880, NM(74), SITE(125607), nullptr, uint32_t(0)); }); invoke(t198881, NM(59), SITE(125608), nullptr, uint32_t(0)); }) : l_83999);
}
// hat2 101559
Value w13959(const Call& c) { (void)c;     Value K2_84270 = c[0]; Value x_84271 = c[1]; Value y_84272 = c[2]; Value m3_84273 = c[3]; Value up6_84274 = c[4]; Value w_84275 = c[5]; Value z_84276 = c[6]; 
const Value t199296 = K2_84270; needObject(t199296); Value c2_84277 = get(t199296, NM(186), SITE(125740));
(void)({ const Value t199297 = c2_84277; invoke(t199297, NM(119), SITE(125741), nullptr, uint32_t(0)); });
(void)({ const Value t199298 = c2_84277; ({ const Value t199299[] = {Value((num(x_84271) - (num(w_84275) * num(m3_84273)))), Value((num(y_84272) - ((num(up6_84274) - 0.1) * num(m3_84273))))}; invoke(t199298, NM(326), SITE(125742), t199299, uint32_t(2)); }); });
(void)({ const Value t199300 = c2_84277; ({ const Value t199301[] = {add(x_84271, Value((0.02 * num(m3_84273)))), Value((num(y_84272) - (num(add(up6_84274, Value(0.13))) * num(m3_84273))))}; invoke(t199300, NM(276), SITE(125743), t199301, uint32_t(2)); }); });
(void)({ const Value t199302 = c2_84277; ({ const Value t199303[] = {add(x_84271, Value((num(add(w_84275, Value(0.03))) * num(m3_84273)))), Value((num(y_84272) - ((num(up6_84274) - 0.1) * num(m3_84273))))}; invoke(t199302, NM(276), SITE(125744), t199303, uint32_t(2)); }); });
(void)({ const Value t199304 = c2_84277; ({ const Value t199305[] = {x_84271, Value((num(y_84272) - ((num(up6_84274) - 0.15) * num(m3_84273)))), Value((num(x_84271) - (num(w_84275) * num(m3_84273)))), Value((num(y_84272) - ((num(up6_84274) - 0.1) * num(m3_84273))))}; invoke(t199304, NM(327), SITE(125745), t199305, uint32_t(4)); }); });
(void)({ const Value t199314 = ({ const Value t199306 = K2_84270; ({ const Value t199307[] = {({ const Value t199308 = K2_84270; ({ const Value t199309[] = {({ const Value t199310 = K2_84270; ({ const Value t199311[] = {z_84276, ({ const Value t199312 = get(K2_84270, NM(207), SITE(125746)); ({ const Value t199313[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t199312, NM(193), SITE(125747), t199313, uint32_t(1)); }); })}; invoke(t199310, NM(372), SITE(125748), t199311, uint32_t(2)); }); }), get(get(K2_84270, NM(207), SITE(125749)), NM(104), SITE(125750)), Value((0.3 * num(get(get(K2_84270, NM(207), SITE(125751)), NM(65), SITE(125752)))))}; invoke(t199308, NM(556), SITE(125753), t199309, uint32_t(3)); }); })}; invoke(t199306, NM(555), SITE(125754), t199307, uint32_t(1)); }); }); set(c2_84277, NM(27), t199314, SITE(125755)); t199314; });
(void)({ const Value t199315 = c2_84277; invoke(t199315, NM(204), SITE(125756), nullptr, uint32_t(0)); });
(void)({ const Value t199318 = ({ const Value t199316 = K2_84270; ({ const Value t199317[] = {get(K2_84270, NM(49), SITE(125757)), Value(0.6)}; invoke(t199316, NM(555), SITE(125758), t199317, uint32_t(2)); }); }); set(c2_84277, NM(289), t199318, SITE(125759)); t199318; });
(void)({ const double t199319 = 0.7; set(c2_84277, NM(290), Value(t199319), SITE(125760)); t199319; });
(void)({ const Value t199320 = c2_84277; invoke(t199320, NM(291), SITE(125761), nullptr, uint32_t(0)); });
return undefined;
}
// function 101589
Value w13965(const Call& c) { (void)c;   const Value G22_84302 = c.fn->held_()[0];  Value g_84307 = c[0]; 
return Value(!equal(g_84307, get(G22_84302, NM(52), SITE(125802))));
}
// graves 101814
Value w13983(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84479 = c[0]; Value i_84480 = c[1]; Value T6_84481 = c[2]; 
const Value t199794 = T6_84481; needObject(t199794); Value r4_84482 = get(t199794, NM(61), SITE(126065)); Value P15_84483 = ({ const Value t199795[] = {K2_84479, get(T6_84481, NM(477), SITE(126066)), add(get(T6_84481, NM(8), SITE(126067)), Value(1.0)), get(T6_84481, NM(302), SITE(126068)), get(T6_84481, NM(49), SITE(126069))}; call(G.pen5_3174, undefined, t199795, uint32_t(5)); });
(void)({ const double t199796 = 0.9; set(get(K2_84479, NM(186), SITE(126070)), NM(290), Value(t199796), SITE(126071)); t199796; });
{ double j_84484 = 0.0;
for (; (j_84484 < 9.0); (j_84484 = (j_84484 + 1.0))) {
{
Value a2_84485 = ({ double t199799 = ((j_84484 - 4.5) * 3.0); add(Value(t199799), ({ const Value t199798[] = {Value(j_84484)}; call(r4_84482, undefined, t199798, uint32_t(1)); })); }); double h4_84486 = (1.0 + (0.9 * num(({ const Value t199800[] = {Value((10.0 + j_84484))}; call(r4_84482, undefined, t199800, uint32_t(1)); })))); Value q2_84487 = ({ const Value t199801 = T6_84481; ({ const Value t199802[] = {({ Value t199804 = G.WASH_3222; element(t199804, double(i32((num(({ const Value t199803[] = {Value((20.0 + j_84484))}; call(r4_84482, undefined, t199803, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; invoke(t199801, NM(559), SITE(126072), t199802, uint32_t(1)); }); });
(void)({ const Value t199805 = P15_84483; ({ const Value t199806[] = {a2_84485, Value(0.0), Value(1.8), Value(0.5), ({ const Value t199807 = T6_84481; ({ const Value t199808[] = {listed({Value(196.0), Value(192.0), Value(178.0)})}; invoke(t199807, NM(559), SITE(126073), t199808, uint32_t(1)); }); })}; invoke(t199805, NM(476), SITE(126074), t199806, uint32_t(5)); }); });
(void)({ const Value t199809 = P15_84483; ({ const Value t199810[] = {add(a2_84485, Value(0.3)), Value(0.5), Value(1.1), Value(h4_84486), q2_84487}; invoke(t199809, NM(476), SITE(126075), t199810, uint32_t(5)); }); });
(void)({ const Value t199811 = P15_84483; ({ const Value t199812[] = {listed({listed({a2_84485, Value((0.5 + h4_84486))}), listed({add(a2_84485, Value(0.3)), Value((0.6 + h4_84486)), add(a2_84485, Value(0.8)), Value((1.1 + h4_84486))}), listed({add(a2_84485, Value(1.4)), Value((0.6 + h4_84486)), add(a2_84485, Value(1.8)), Value((0.5 + h4_84486))})}), ({ const Value t199813 = T6_84481; ({ const Value t199814[] = {listed({Value(164.0), Value(88.0), Value(62.0)})}; invoke(t199813, NM(559), SITE(126076), t199814, uint32_t(1)); }); })}; invoke(t199811, NM(747), SITE(126077), t199812, uint32_t(2)); }); });
}
} }
return undefined;
}
// P0 103278
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85347 = c[0]; Value T6_85348 = c[1]; Value t202468 = c[2]; if (t202468.undef()) t202468 = Value(1.0); Value dir_85349 = t202468; Value t202469 = c[3]; if (t202469.undef()) t202469 = Value(1.0); Value up6_85350 = t202469; 
(void)({ const double t202470 = 0.9; set(get(K2_85347, NM(186), SITE(127893)), NM(290), Value(t202470), SITE(127894)); t202470; });
return ({ const Value t202471[] = {K2_85347, get(T6_85348, NM(477), SITE(127895)), add(get(T6_85348, NM(8), SITE(127896)), up6_85350), get(T6_85348, NM(302), SITE(127897)), get(T6_85348, NM(49), SITE(127898)), dir_85349}; call(G.pen5_3174, undefined, t202471, uint32_t(6)); });
}
// bougain 103583
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85417 = c[0]; Value P15_85418 = c[1]; Value a2_85419 = c[2]; Value b_85420 = c[3]; Value w_85421 = c[4]; Value h4_85422 = c[5]; Value s2_85423 = c[6]; Value mat5_85424 = c[7]; 
(void)({ const Value t202551 = P15_85418; ({ const Value t202552[] = {({ const Value t202553[] = {s2_85423, a2_85419, b_85420, w_85421, h4_85422, Value(25.0), Value(0.22)}; call(G.blob2_3187, undefined, t202553, uint32_t(7)); }), ({ const Value t202554[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_85424, undefined, t202554, uint32_t(1)); }), Value(false)}; invoke(t202551, NM(562), SITE(127920), t202552, uint32_t(3)); }); });
(void)({ const Value t202555[] = {P15_85418, add(s2_85423, Value(5.0)), a2_85419, b_85420, Value((num(w_85421) * 0.8)), Value((num(h4_85422) * 0.8)), ({ const Value t202556[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_85424, undefined, t202556, uint32_t(1)); }), ({ const Value t202557[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_85424, undefined, t202557, uint32_t(1)); })}; call(G.bloom_3186, undefined, t202555, uint32_t(8)); });
return undefined;
}
// function 104034
Value w14106(const Call& c) { (void)c;   const double cy_85504 = num(c.fn->held_()[0]);  Value __85521 = c[0]; Value e_85522 = c[1]; 
return listed({listed({Value(((-4.6) - (num(e_85522) * 1.24))), Value((cy_85504 - (num(e_85522) * 0.84)))}), listed({Value(((-4.6) - (num(e_85522) * 1.24))), Value(((cy_85504 + 1.0) - (num(e_85522) * 0.84)))})});
}
// sulphur 104696
Value w14168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86020 = c[0]; Value q2_86021 = c[1]; Value T6_86022 = c[2]; 
double n3_86023 = (2.0 + double(i32((num(({ const Value t204440 = T6_86022; ({ const Value t204441[] = {Value(1.0)}; invoke(t204440, NM(61), SITE(129030), t204441, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_86024 = (less(({ const Value t204442 = T6_86022; ({ const Value t204443[] = {Value(2.0)}; invoke(t204442, NM(61), SITE(129031), t204443, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_86025 = (Jmod((Jmod(({ double t204446 = (num(get(K2_86020, NM(502), SITE(129032))) * 0.9); (t204446 + (num(({ const Value t204444 = T6_86022; ({ const Value t204445[] = {Value(3.0)}; invoke(t204444, NM(61), SITE(129033), t204445, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_86026 = 0.0;
for (; (j_86026 < n3_86023); (j_86026 = (j_86026 + 1.0))) {
{
Value X_86027 = ({ Value t204448 = get(q2_86021, NM(103), SITE(129034)); add(t204448, Value((dir_86024 * (u_86025 - (j_86026 * 3.6))))); }); Value a2_86028 = get(get(K2_86020, NM(186), SITE(129035)), NM(30), SITE(129036));
(void)({ Value t204451 = get(K2_86020, NM(186), SITE(129037)); ({ const double t204450 = (num(a2_86028) * num(({ const Value t204449[] = {Value(std::fabs(u_86025)), Value(32.0), Value(27.0)}; call(G.ease_267, undefined, t204449, uint32_t(3)); }))); set(t204451, NM(30), Value(t204450), SITE(129038)); t204450; }); });
(void)({ const Value t204452 = K2_86020; ({ const Value t204453[] = {X_86027, get(q2_86021, NM(493), SITE(129039)), ({ Obj* t204454 = object(3); copyInto(t204454, ({ const Value t204455 = K2_86020; ({ const Value t204456[] = {({ Value t204457 = get(q2_86021, NM(495), SITE(129040)); add(t204457, Value(j_86026)); })}; invoke(t204455, NM(631), SITE(129041), t204456, uint32_t(1)); }); })); t204454->put(NM(496), Value(((u_86025 * 4.0) + j_86026))); t204454->put(NM(370), Value(dir_86024)); Value{t204454}; })}; invoke(t204452, NM(505), SITE(129042), t204453, uint32_t(3)); }); });
const Value t204459 = listOf(({ const Value t204458[] = {K2_86020, X_86027, get(q2_86021, NM(493), SITE(129043))}; call(G.foot4_3225, undefined, t204458, uint32_t(3)); })); Value x_86029 = element(t204459, 0.0); Value y_86030 = element(t204459, 1.0); Value m3_86031 = element(t204459, 2.0); Value P15_86032 = ({ const Value t204460[] = {K2_86020, x_86029, y_86030, m3_86031, get(T6_86022, NM(190), SITE(129044)), Value(dir_86024)}; call(G.pen5_3174, undefined, t204460, uint32_t(6)); }); double b_86033 = (0.05 * std::sin(((u_86025 * 8.0) + j_86026)));
if (less(m3_86031, Value(3.0), 1)) {
{
(void)({ const Value t204461 = P15_86032; ({ const Value t204462[] = {listed({listed({Value((-1.0)), Value((1.3 + b_86033))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_86033))})}), null, ({ const Value t204463 = T6_86022; ({ const Value t204464[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t204463, NM(204), SITE(129045), t204464, uint32_t(1)); }); })}; invoke(t204461, NM(747), SITE(129046), t204462, uint32_t(3)); }); });
for (Walk t204465(listed({Value((-1.0)), Value(1.0)})); t204465.next();) { Value d_86034 = t204465.now();
{
(void)({ const Value t204466 = P15_86032; ({ const Value t204467[] = {listed({listed({listed({d_86034, Value((1.3 + b_86033))}), listed({Value((num(d_86034) - 0.24)), Value((0.6 + b_86033))})}), listed({listed({d_86034, Value((1.3 + b_86033))}), listed({add(d_86034, Value(0.24)), Value((0.6 + b_86033))})})}), get(T6_86022, NM(190), SITE(129047)), Value(0.7)}; invoke(t204466, NM(210), SITE(129048), t204467, uint32_t(3)); }); });
(void)({ const Value t204468 = P15_86032; ({ const Value t204469[] = {listed({listed({Value((num(d_86034) - 0.3)), Value((0.62 + b_86033))}), listed({Value((num(d_86034) - 0.22)), Value((0.24 + b_86033))}), listed({add(d_86034, Value(0.22)), Value((0.24 + b_86033))}), listed({add(d_86034, Value(0.3)), Value((0.62 + b_86033))})}), ({ const Value t204470 = T6_86022; ({ const Value t204471[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t204470, NM(204), SITE(129049), t204471, uint32_t(1)); }); })}; invoke(t204468, NM(562), SITE(129050), t204469, uint32_t(2)); }); });
(void)({ const Value t204472 = P15_86032; ({ const Value t204473[] = {({ const Value t204474[] = {add(get(q2_86021, NM(495), SITE(129051)), d_86034), d_86034, Value((0.74 + b_86033)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t204474, uint32_t(7)); }), ({ const Value t204475 = T6_86022; ({ const Value t204476[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t204475, NM(204), SITE(129052), t204476, uint32_t(1)); }); })}; invoke(t204472, NM(562), SITE(129053), t204473, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t204477 = a2_86028; set(get(K2_86020, NM(186), SITE(129054)), NM(30), t204477, SITE(129055)); t204477; });
}
} }
return undefined;
}
// capefarm 105536
Value w14218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86363 = c[0]; Value i_86364 = c[1]; Value T6_86365 = c[2]; 
const Value t205209 = T6_86365; needObject(t205209); Value r4_86366 = get(t205209, NM(61), SITE(129494)); Value d_86367 = ({ const Value t205210[] = {T6_86365}; call(G.flip2_3293, undefined, t205210, uint32_t(1)); }); double k_86368 = double(i32((num(({ const Value t205211[] = {Value(2.0)}; call(r4_86366, undefined, t205211, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86370 = ({ const Value t205212[] = {K2_86363, T6_86365, d_86367}; call(G.P02_3290, undefined, t205212, uint32_t(3)); });
for (Walk t205213(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t205213.next();) { Value a2_86374 = t205213.now();
(void)({ Value t205216 = ({ Value t205214 = get(i_86364, NM(103), SITE(129495)); add(t205214, Value((num(d_86367) * num(a2_86374)))); }); Value t205217 = add(get(i_86364, NM(493), SITE(129496)), Value(2.0)); double t205218 = (11.0 + (3.0 * num(({ const Value t205215[] = {add(a2_86374, Value(60.0))}; call(r4_86366, undefined, t205215, uint32_t(1)); })))); double t205219 = double(i32(num(add(get(i_86364, NM(492), SITE(129497)), a2_86374))) & i32(63.0)); f2980(K2_86363, TX(1980), t205216, t205217, Value(t205218), Value(t205219), get(T6_86365, NM(559), SITE(129498)), undefined, undefined); });
}
(void)({ Value t205221 = get(T6_86365, NM(559), SITE(129499)); f3226(K2_86363, P15_86370, t205221, r4_86366, (19.0 + (4.0 * num(({ const Value t205220[] = {Value(3.0)}; call(r4_86366, undefined, t205220, uint32_t(1)); })))), k_86368); });
Value Q6_86371 = ({ const Value t205222[] = {K2_86363, f14219(24.0, K2_86363, i_86364, d_86367), add(get(T6_86365, NM(8), SITE(129500)), Value(1.0)), get(T6_86365, NM(302), SITE(129501)), get(T6_86365, NM(49), SITE(129502)), d_86367}; call(G.pen5_3174, undefined, t205222, uint32_t(6)); });
(void)({ Value t205223 = get(T6_86365, NM(559), SITE(129503)); f3226(K2_86363, Q6_86371, t205223, Value(function(w14220, "", 1, {r4_86366}, 2)), 11.0, Jmod((k_86368 + 1.0), 3.0)); });
Value w_86372 = ({ const Value t205224 = T6_86365; ({ const Value t205225[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205224, NM(559), SITE(129504), t205225, uint32_t(1)); }); });
(void)({ const Value t205226 = P15_86370; ({ const Value t205227[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_86372}; invoke(t205226, NM(476), SITE(129505), t205227, uint32_t(5)); }); });
(void)({ const Value t205228 = P15_86370; ({ const Value t205229[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_86372}; invoke(t205228, NM(476), SITE(129506), t205229, uint32_t(5)); }); });
(void)({ const Value t205230 = P15_86370; ({ const Value t205231[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_86372}; invoke(t205230, NM(747), SITE(129507), t205231, uint32_t(2)); }); });
(void)({ const Value t205232 = P15_86370; ({ const Value t205233[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t205234 = T6_86365; ({ const Value t205235[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t205234, NM(559), SITE(129508), t205235, uint32_t(1)); }); })}; invoke(t205232, NM(562), SITE(129509), t205233, uint32_t(2)); }); });
(void)({ const Value t205236 = P15_86370; ({ const Value t205237[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_86372, Value(Jmax(1.0, (0.3 * num(get(T6_86365, NM(302), SITE(129510))))))}; invoke(t205236, NM(210), SITE(129511), t205237, uint32_t(3)); }); });
if (less(get(get(K2_86363, NM(207), SITE(129512)), NM(65), SITE(129513)), Value(0.01), 1)) {
(void)({ const Value t205238[] = {K2_86363, P15_86370, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM17_3286, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t205238, uint32_t(6)); });
}
return undefined;
}
// teeth 106090
Value f14272(double a2_86776, Value b_86777, Value y_86778, Value q2_86779, Value P15_86772) { 
{ double x_86780 = a2_86776;
for (; ({ double t206589 = x_86780; (t206589 < (num(b_86777) - 0.5)); }); (void)(x_86780 = (x_86780 + 1.6))) {
(void)({ const Value t206590 = P15_86772; ({ const Value t206591[] = {Value(x_86780), y_86778, Value(0.9), Value(1.0), q2_86779}; invoke(t206590, NM(476), SITE(130291), t206591, uint32_t(5)); }); });
} }
return undefined;
}
// function 106113
Value w14275(const Call& c) { (void)c;     Value __86796 = c[0]; Value e_86797 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_86797) * 3.44))), Value(0.0)}), listed({Value(((-17.2) + (num(e_86797) * 3.44))), Value(14.6)})});
}
// mm 108359
Value w14479(const Call& c) { (void)c;      
return listed({listed({TX(13281), TX(13282), TX(13283), TX(13284), TX(13285), TX(13286), TX(13287), TX(13288)}), listed({TX(13289), TX(13290), TX(13291), TX(13292), TX(13293), TX(13294), TX(13295), TX(13296)})});
}
// function 109148
Value w14509(const Call& c) { (void)c;   const Value K2_87615 = c.fn->held_()[0];  Value q2_87618 = c[0]; 
return Value(((equal(get(q2_87618, NM(83), SITE(131370)), TX(492)) && ({ double t208476 = (num(get(q2_87618, NM(103), SITE(131371))) - 60.0); less(Value(t208476), add(get(K2_87615, NM(103), SITE(131372)), Value(400.0)), 0); })) && ({ Value t208477 = add(get(q2_87618, NM(101), SITE(131373)), Value(400.0)); less(t208477, get(K2_87615, NM(103), SITE(131374)), 1); })));
}
// P27 109172
Value w14512(const Call& c) { (void)c;     Value t_87631 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_87631 : ({ const Value t208508[] = {t_87631}; construct(global(NM(274), SITE(131407)), t208508, uint32_t(1)); }));
}
// rocketpark 110471
Value w14612(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88330 = c[0]; Value i_88331 = c[1]; Value T6_88332 = c[2]; 
Value P15_88333 = ({ const Value t210637[] = {K2_88330, i_88331, T6_88332}; call(G.begin_3421, undefined, t210637, uint32_t(3)); }); Value w_88334 = ({ const Value t210638 = T6_88332; ({ const Value t210639[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t210638, NM(559), SITE(132629), t210639, uint32_t(1)); }); }); Value b_88335 = ({ const Value t210640 = T6_88332; ({ const Value t210641[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t210640, NM(559), SITE(132630), t210641, uint32_t(1)); }); }); Value o_88336 = ({ const Value t210642 = T6_88332; ({ const Value t210643[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t210642, NM(559), SITE(132631), t210643, uint32_t(1)); }); });

(void)f14613((-26.0), 1.7, 34.0, w_88334, P15_88333, b_88335);
(void)f14613((-13.0), 1.5, 28.0, w_88334, P15_88333, b_88335);
(void)f14613((-2.0), 1.2, 22.0, o_88336, P15_88333, b_88335);
(void)f14613(8.0, 2.0, 40.0, w_88334, P15_88333, b_88335);
(void)f14613(19.0, 1.1, 18.0, w_88334, P15_88333, b_88335);
(void)({ const Value t210644 = P15_88333; ({ const Value t210645[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t210646 = T6_88332; ({ const Value t210647[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t210646, NM(559), SITE(132632), t210647, uint32_t(1)); }); })}; invoke(t210644, NM(476), SITE(132633), t210645, uint32_t(5)); }); });
(void)({ const Value t210648 = P15_88333; ({ const Value t210649[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t210650 = T6_88332; ({ const Value t210651[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t210650, NM(559), SITE(132634), t210651, uint32_t(1)); }); })}; invoke(t210648, NM(562), SITE(132635), t210649, uint32_t(2)); }); });
(void)({ const Value t210652 = P15_88333; ({ const Value t210653[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t210654 = T6_88332; ({ const Value t210655[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t210654, NM(559), SITE(132636), t210655, uint32_t(1)); }); })}; invoke(t210652, NM(476), SITE(132637), t210653, uint32_t(5)); }); });
(void)({ const Value t210656 = P15_88333; ({ const Value t210657[] = {TX(13389), Value(50.0), Value(5.0), Value(3.0), ({ const Value t210658 = K2_88330; ({ const Value t210659[] = {({ const Value t210660 = K2_88330; ({ const Value t210661[] = {({ const Value t210662 = get(K2_88330, NM(207), SITE(132638)); ({ const Value t210663[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t210662, NM(193), SITE(132639), t210663, uint32_t(1)); }); }), get(get(K2_88330, NM(207), SITE(132640)), NM(104), SITE(132641)), Value(0.1)}; invoke(t210660, NM(556), SITE(132642), t210661, uint32_t(3)); }); })}; invoke(t210658, NM(555), SITE(132643), t210659, uint32_t(1)); }); })}; invoke(t210656, NM(39), SITE(132644), t210657, uint32_t(5)); }); });
(void)({ const Value t210664[] = {K2_88330, P15_88333, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE17_3410, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t210664, uint32_t(6)); });
return undefined;
}
// lounger 110588
Value w14621(const Call& c) { (void)c;     Value P15_88380 = c[0]; Value a2_88381 = c[1]; Value col_88382 = c[2]; Value up6_88383 = c[3]; 
(void)({ const Value t210815 = P15_88380; ({ const Value t210816[] = {listed({listed({listed({Value((num(a2_88381) - 0.9)), Value(0.28)}), listed({add(a2_88381, Value(0.3)), Value(0.3)}), listed({add(a2_88381, Value(0.9)), Value((truthy(up6_88383) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_88381) - 0.7)), Value(0.0)}), listed({Value((num(a2_88381) - 0.7)), Value(0.28)})}), listed({listed({add(a2_88381, Value(0.3)), Value(0.0)}), listed({add(a2_88381, Value(0.3)), Value(0.3)})})}), col_88382, Value(Jmax(1.1, (0.1 * num(get(P15_88380, NM(302), SITE(132726))))))}; invoke(t210815, NM(210), SITE(132727), t210816, uint32_t(3)); }); });
return undefined;
}
// springs 111665
Value w14729(const Call& c) { Globals& G = *now_; (void)c;     Value X_89052 = c[0]; Value z_89053 = c[1]; Value base11_89054 = c[2]; Value k_89055 = c[3]; Value sd_89056 = c[4]; 
double up6_89057 = Jmax(0.0, (num(base11_89054) - 5.5)); Value n3_89058 = ({ const Value t212586[] = {sd_89056, k_89055, X_89052, z_89053}; call(G.roll4_3495, undefined, t212586, uint32_t(4)); });
if (less(z_89053, Value(58.0), 0)) {
return Value(((G.RUN2_3510 + up6_89057) + 0.45));
}
if (less(z_89053, Value(82.0), 0)) {
return Value(((G.RUN2_3510 + up6_89057) - 1.6));
}
return Value(({ double t212590 = ({ double t212589 = ({ double t212588 = ((G.RUN2_3510 + up6_89057) + 1.1); (t212588 + ({ double t212587 = (Jmin((num(z_89053) - 82.0), 900.0) * 0.008); (t212587 * num(add(Value(1.0), n3_89058))); })); }); (t212589 + (1.2 * num(n3_89058))); }); (t212590 + (less(z_89053, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_89058))) : 0.0)); }));
}
// regions8 114007
Value w14919(const Call& c) { Globals& G = *now_; (void)c;     Value base11_90275 = c[0]; Value deco_90276 = c[1]; 
return made(SHAPE(2135), {({ Obj* t216395 = object(42); copyInto(t216395, base11_90275); t216395->put(NM(91), TX(13494)); t216395->put(NM(1525), listed({Value(150.0), Value(140.0), Value(126.0)})); t216395->put(NM(702), Value(5.4)); t216395->put(NM(96), Value(4000.0)); t216395->put(NM(739), Value(0.4)); t216395->put(NM(681), listed({Value(360.0), Value(480.0)})); t216395->put(NM(740), Value(0.3)); t216395->put(NM(130), Value(3.0)); t216395->put(NM(697), Value(60.0)); t216395->put(NM(698), Value(28.0)); t216395->put(NM(61), listed({Value(900.0), Value(3400.0)})); t216395->put(NM(707), Value(0.75)); t216395->put(NM(710), Value(5.0)); t216395->put(NM(578), Value(3.0)); t216395->put(NM(695), listed({TX(492)})); t216395->put(NM(487), Value(true)); t216395->put(NM(87), Value(2.2)); t216395->put(NM(746), Value(9.0)); t216395->put(NM(829), TX(601)); t216395->put(NM(729), Value(false)); t216395->put(NM(177), listed({Value(900.0), Value(1300.0)})); t216395->put(NM(724), Value(true)); t216395->put(NM(3330), Value(true)); t216395->put(NM(701), made(SHAPE(1224), {Value(0.0)})); t216395->put(NM(175), Value(4.0)); t216395->put(NM(726), Value(false)); t216395->put(NM(727), Value(true)); t216395->put(NM(192), G.city_3540); t216395->put(NM(717), Value(array())); t216395->put(NM(1408), Value(0.0)); t216395->put(NM(3331), Value(1.0)); t216395->put(NM(721), listed({listed({TX(13495), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13496), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(13497), Value(1900.0), Value(4200.0)}), listed({TX(13498), Value(330.0), Value(520.0)}), listed({TX(12360), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(13499), Value(420.0), Value(800.0)}), listed({TX(13500), Value(380.0), Value(700.0)})})); t216395->put(NM(640), listed({Value(156.0), Value(150.0), Value(118.0)})); t216395->put(NM(1066), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t216395->put(NM(104), listed({Value(0.002), Value(8.0)})); t216395->put(NM(552), Value(0.0)); t216395->put(NM(479), Value(0.0)); t216395->put(NM(1105), get(deco_90276, NM(1105), SITE(135965))); t216395->put(NM(756), listed({listed({TX(11640), Value(5.0)}), listed({TX(13501), Value(3.0)}), listed({TX(12010), Value(0.8)}), listed({TX(11641), Value(1.0)}), listed({TX(12618), Value(0.5)})})); t216395->put(NM(461), listed({listed({TX(13502), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(1263), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(13503), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_3556}), listed({TX(13504), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w14920, "", 1, {}, 2))}), listed({TX(13505), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3555}), listed({TX(13506), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13507), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(13508), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_3555}), listed({TX(13509), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t216395->put(NM(1554), listed({listed({TX(13510), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(13511), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t216395}; })});
}
// lockAt 115016
Value w14991(const Call& c) { Globals& G = *now_; (void)c;     Value w_90413 = c[0]; Value s2_90414 = c[1]; 
for (Walk t216526(({ const Value t216528 = ({ const Value t216527[] = {w_90413, s2_90414}; call(G.spot2_3588, undefined, t216527, uint32_t(2)); }); truthy(t216528) ? t216528 : Value(array()); })); t216526.next();) { Value q2_90415 = t216526.now();
if ((less(s2_90414, get(q2_90415, NM(60), SITE(136082)), 3) && less(s2_90414, get(q2_90415, NM(129), SITE(136083)), 2))) {
return q2_90415;
}
}
return null;
}
// low 115747
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90761 = c[0]; Value w_90762 = c[1]; Value h4_90763 = c[2]; Value sd_90764 = c[3]; 
double x_90765 = ((-num(w_90762)) / 2.0); Box* i_90766 = box(Value(0.0));
while (({ double t217125 = x_90765; (t217125 < ((num(w_90762) / 2.0) - 5.0)); })) {
{
double W9_90768 = ({ double t217127 = (7.0 + (7.0 * num(f15069(1.0, sd_90764, i_90766)))); Jmin(t217127, ({ double t217126 = (num(w_90762) / 2.0); (t217126 - x_90765); })); }); double hh_90769 = (num(h4_90763) * (0.4 + (0.6 * num(f15069(2.0, sd_90764, i_90766))))); Value st6_90770 = ({ Value t217128 = listed({element(G.STONE3_3631, 0.0), element(G.STONE3_3631, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t217128, double(i32((num(f15069(3.0, sd_90764, i_90766)) * 4.0)) | i32(0.0))); });
if (less(f15069(4.0, sd_90764, i_90766), Value(0.22), 0)) {
{
(void)({ const Value t217129 = B14_90761; ({ const Value t217130[] = {listed({listed({Value(x_90765), Value(0.0)}), listed({Value(x_90765), Value((hh_90769 * 0.3))}), listed({Value(x_90765), Value((hh_90769 * 0.8)), Value((x_90765 + (W9_90768 / 2.0))), Value((hh_90769 * 0.8))}), listed({Value((x_90765 + W9_90768)), Value((hh_90769 * 0.8)), Value((x_90765 + W9_90768)), Value((hh_90769 * 0.3))}), listed({Value((x_90765 + W9_90768)), Value(0.0)})}), st6_90770}; invoke(t217129, NM(562), SITE(136453), t217130, uint32_t(2)); }); });
(void)({ const Value t217131 = B14_90761; ({ const Value t217132[] = {Value((x_90765 + 1.0)), Value(((x_90765 + W9_90768) - 1.0)), Value(1.0), Value((hh_90769 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_90764, i_90766->v), Value(0.7)}; invoke(t217131, NM(1730), SITE(136454), t217132, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t217133 = B14_90761; ({ const Value t217134[] = {Value(x_90765), Value(0.0), Value(W9_90768), Value(hh_90769), st6_90770}; invoke(t217133, NM(476), SITE(136455), t217134, uint32_t(5)); }); });
(void)({ const Value t217135 = B14_90761; ({ const Value t217136[] = {Value((x_90765 + 0.6)), Value(((x_90765 + W9_90768) - 0.6)), Value(0.6), Value((hh_90769 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_90764, i_90766->v), Value(0.68)}; invoke(t217135, NM(1730), SITE(136456), t217136, uint32_t(10)); }); });
(void)({ const Value t217137 = B14_90761; ({ const Value t217138[] = {Value(x_90765), Value(hh_90769), Value(W9_90768), Value(1.6), add(sd_90764, i_90766->v)}; invoke(t217137, NM(97), SITE(136457), t217138, uint32_t(5)); }); });
}
}
(void)(x_90765 = (x_90765 + (W9_90768 + 0.4)));
(i_90766->v = Value((num(i_90766->v) + 1.0)));
}
}
return undefined;
}
// beds 116301
Value w15137(const Call& c) { (void)c;     Value E2_91144 = c[0]; 
for (Walk t217950(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t217950.next();) { const Value t217951 = listOf(t217950.now()); Value e_91145 = element(t217951, 0.0); Value dz_91146 = element(t217951, 1.0);
(void)({ const Value t217952 = E2_91144; ({ const Value t217953[] = {TX(11597), e_91145, dz_91146, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_91144, NM(495), SITE(136785))) * 3.0)), e_91145), Value(9.0)))) & i32(3.0)))}; invoke(t217952, NM(716), SITE(136786), t217953, uint32_t(6)); }); });
}
if (less(get(E2_91144, NM(1132), SITE(136787)), Value(0.3), 1)) {
{
(void)({ const Value t217954 = E2_91144; ({ const Value t217955[] = {Value(1.0), Value((-1.2)), made(SHAPE(2145), {(truthy(double(i32(num(get(E2_91144, NM(495), SITE(136788)))) & i32(1.0))) ? TX(1235) : TX(11935)), Value(2.0), TX(1197), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t217954, NM(425), SITE(136789), t217955, uint32_t(4)); }); });
if (less(({ const Value t217956 = E2_91144; ({ const Value t217957[] = {Value(3.0)}; invoke(t217956, NM(61), SITE(136790), t217957, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t217958 = E2_91144; ({ const Value t217959[] = {Value(2.0), Value(3.6), made(SHAPE(2146), {TX(1209), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t217958, NM(425), SITE(136791), t217959, uint32_t(4)); }); });
}
}
}
return undefined;
}
// sun 116546
Value w15165(const Call& c) { (void)c;     Value E2_91259 = c[0]; 
(void)({ const Value t218290 = E2_91259; ({ const Value t218291[] = {TX(1499), Value(0.0), Value(0.2), Value(4.4), Value(3.7), Value(Jmod(std::fabs(num(get(E2_91259, NM(495), SITE(137043)))), 3.0))}; invoke(t218290, NM(716), SITE(137044), t218291, uint32_t(6)); }); });
if ((!truthy(get(E2_91259, NM(576), SITE(137045))) || less(get(E2_91259, NM(1132), SITE(137046)), Value(0.3), 0))) {
return undefined;
}
for (Walk t218292(listed({listed({Value(1.0), Value((-1.6))}), listed({Value(2.0), Value(0.7)})})); t218292.next();) { const Value t218293 = listOf(t218292.now()); Value k_91260 = element(t218293, 0.0); Value x_91261 = element(t218293, 1.0);
{
(void)({ const Value t218294 = get(E2_91259, NM(876), SITE(137047)); ({ const Value t218295[] = {Value((num(x_91261) - 0.5)), Value(0.0), Value(1.5), Value(0.05), ({ const Value t218296 = E2_91259; ({ const Value t218297[] = {({ Value t218298 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(240.0), Value(150.0), Value(120.0)}), listed({Value(130.0), Value(180.0), Value(200.0)})}); element(t218298, ((Jmod(num(add(k_91260, get(E2_91259, NM(495), SITE(137049)))), 3.0) < 0.0) ? 0.0 : Jmod(num(add(k_91260, get(E2_91259, NM(495), SITE(137048)))), 3.0))); })}; invoke(t218296, NM(178), SITE(137050), t218297, uint32_t(1)); }); }), Value(false)}; invoke(t218294, NM(476), SITE(137051), t218295, uint32_t(6)); }); });
(void)({ const Value t218299 = E2_91259; ({ const Value t218300[] = {k_91260, x_91261, made(SHAPE(2168), {(truthy(double(i32(num(k_91260)) & i32(1.0))) ? TX(1397) : TX(1381)), Value(1.0), Value(1.0), Value(1.0), ({ Value t218301 = listed({TX(2319), TX(13614), TX(11977)}); element(t218301, Jmod(std::fabs(num(get(E2_91259, NM(495), SITE(137052)))), 3.0)); }), ({ Value t218302 = listed({TX(2319), TX(13614), TX(11977)}); element(t218302, Jmod(std::fabs(num(add(get(E2_91259, NM(495), SITE(137053)), Value(1.0)))), 3.0)); }), Value(0.0), Value(0.0), Value(0.0), Value((truthy(double(i32(num(k_91260)) & i32(1.0))) ? 2.0 : 0.0))})}; invoke(t218299, NM(425), SITE(137054), t218300, uint32_t(3)); }); });
}
}
return undefined;
}
// more 117432
Value w15215(const Call& c) { (void)c;     Value K2_91405 = c[0]; Value Q6_91406 = c[1]; Value U2_91407 = c[2]; 
return f3499(K2_91405, Q6_91406, 57.4, U2_91407);
}
// standing2 119575
Value w15310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91703 = c[0]; Value X_91704 = c[1]; Value z_91705 = c[2]; Value o_91706 = c[3]; 
return ({ const Value t219146[] = {K2_91703, X_91704, z_91705, o_91706}; call(G.who_3848, undefined, t219146, uint32_t(4)); });
}
// veil2 120688
Value w15386(const Call& c) { (void)c;     Value K2_92190 = c[0]; 
(void)f3593(K2_92190);
(void)f3669(K2_92190);
return undefined;
}
// at19 122157
Value w15541(const Call& c) { (void)c;   const Value P15_93036 = c.fn->held_()[0]; const Value a2_93037 = c.fn->held_()[1]; const Value h4_93038 = c.fn->held_()[2]; const Value w_93043 = c.fn->held_()[3]; const Value y02_93042 = c.fn->held_()[4];  const Value t222432 = listOf(c[0]); Value x_93050 = element(t222432, 0.0); Value y_93051 = element(t222432, 1.0); 
return listed({({ const Value t222433 = P15_93036; ({ const Value t222434[] = {add(a2_93037, Value(((num(x_93050) * num(h4_93038)) * num(w_93043))))}; invoke(t222433, NM(477), SITE(139394), t222434, uint32_t(1)); }); }), ({ const Value t222435 = P15_93036; ({ const Value t222436[] = {add(y02_93042, Value((num(y_93051) * num(h4_93038))))}; invoke(t222435, NM(560), SITE(139395), t222436, uint32_t(1)); }); })});
}
// function 123346
Value w15594(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93296 = c.fn->held_()[0]; const Value P15_93297 = c.fn->held_()[1]; const Value G22_93300 = c.fn->held_()[2]; const double n3_93303 = num(c.fn->held_()[3]); const Value X_93301 = c.fn->held_()[4];   
return ({ const Value t222809[] = {K2_93296, P15_93297, Value((num(G22_93300) * 0.5)), Value((num(G22_93300) * 0.5)), Value((n3_93303 + 1.0)), X_93301}; call(G.townhouse2_3989, undefined, t222809, uint32_t(6)); });
}
// lantern 123874
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93362 = c[0]; Value P15_93363 = c[1]; Value x_93364 = c[2]; Value t222875 = c[3]; if (t222875.undef()) t222875 = Value(1.9); Value h4_93365 = t222875; Value t222876 = c[4]; if (t222876.undef()) t222876 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_93366 = t222876; 
Value f3_93367 = ({ const Value t222878 = ({ const Value t222877[] = {K2_93362}; call(G.near6_3171, undefined, t222877, uint32_t(1)); }); ({ const Value t222879[] = {q2_93366}; call(t222878, undefined, t222879, uint32_t(1)); }); }); double k_93368 = (num(h4_93365) / 1.9); Value n3_93369 = ({ const Value t222880[] = {K2_93362}; call(G.eve3_3904, undefined, t222880, uint32_t(1)); });
(void)({ const Value t222881 = P15_93363; ({ const Value t222882[] = {Value((num(x_93364) - (0.34 * k_93368))), Value(0.0), Value((0.68 * k_93368)), Value((0.2 * k_93368)), f3_93367}; invoke(t222881, NM(476), SITE(139621), t222882, uint32_t(5)); }); });
(void)({ const Value t222883 = P15_93363; ({ const Value t222884[] = {Value((num(x_93364) - (0.11 * k_93368))), Value((0.2 * k_93368)), Value((0.22 * k_93368)), Value((0.8 * k_93368)), f3_93367}; invoke(t222883, NM(476), SITE(139622), t222884, uint32_t(5)); }); });
(void)({ const Value t222885 = P15_93363; ({ const Value t222886[] = {Value((num(x_93364) - (0.28 * k_93368))), Value((1.0 * k_93368)), Value((0.56 * k_93368)), Value((0.14 * k_93368)), f3_93367}; invoke(t222885, NM(476), SITE(139623), t222886, uint32_t(5)); }); });
(void)({ const Value t222887 = P15_93363; ({ const Value t222888[] = {Value((num(x_93364) - (0.2 * k_93368))), Value((1.14 * k_93368)), Value((0.4 * k_93368)), Value((0.34 * k_93368)), ({ const Value t222889 = K2_93362; ({ const Value t222890[] = {({ const Value t222891 = K2_93362; ({ const Value t222892[] = {({ const Value t222893 = get(K2_93362, NM(207), SITE(139624)); ({ const Value t222894[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t222893, NM(193), SITE(139625), t222894, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_93369}; invoke(t222891, NM(556), SITE(139626), t222892, uint32_t(3)); }); })}; invoke(t222889, NM(555), SITE(139627), t222890, uint32_t(1)); }); })}; invoke(t222887, NM(476), SITE(139628), t222888, uint32_t(5)); }); });
(void)({ const Value t222895 = P15_93363; ({ const Value t222896[] = {listed({listed({Value((num(x_93364) - (0.46 * k_93368))), Value((1.5 * k_93368))}), listed({Value((num(x_93364) - (0.34 * k_93368))), Value((1.5 * k_93368))}), listed({Value((num(x_93364) - (0.08 * k_93368))), Value((1.74 * k_93368))}), listed({x_93364, Value((1.94 * k_93368))}), listed({add(x_93364, Value((0.08 * k_93368))), Value((1.74 * k_93368))}), listed({add(x_93364, Value((0.34 * k_93368))), Value((1.5 * k_93368))}), listed({add(x_93364, Value((0.46 * k_93368))), Value((1.5 * k_93368))}), listed({add(x_93364, Value((0.42 * k_93368))), Value((1.44 * k_93368))}), listed({Value((num(x_93364) - (0.42 * k_93368))), Value((1.44 * k_93368))})}), f3_93367}; invoke(t222895, NM(562), SITE(139629), t222896, uint32_t(2)); }); });
if (less(n3_93369, Value(0.04), 1)) {
(void)({ const Value t222897[] = {K2_93362, ({ const Value t222898 = P15_93363; ({ const Value t222899[] = {x_93364}; invoke(t222898, NM(477), SITE(139630), t222899, uint32_t(1)); }); }), ({ const Value t222900 = P15_93363; ({ const Value t222901[] = {Value((1.3 * k_93368))}; invoke(t222900, NM(560), SITE(139631), t222901, uint32_t(1)); }); }), Value((1.6 * num(get(P15_93363, NM(302), SITE(139632))))), G.WARM25_3885, Value((0.4 * num(n3_93369)))}; call(G.glow3_3175, undefined, t222897, uint32_t(6)); });
}
return undefined;
}
// garden 125513
Value w15692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94006 = c[0]; Value i_94007 = c[1]; Value T6_94008 = c[2]; 
Value P15_94009 = ({ const Value t224678[] = {K2_94006, T6_94008}; call(G.at10_4012, undefined, t224678, uint32_t(2)); }); Value f3_94010 = ({ const Value t224679[] = {K2_94006}; call(G.near6_3171, undefined, t224679, uint32_t(1)); }); Value s2_94011 = get(i_94007, NM(492), SITE(140549));
(void)({ const Value t224680 = P15_94009; ({ const Value t224681[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t224682 = K2_94006; ({ const Value t224683[] = {({ const Value t224684 = K2_94006; ({ const Value t224685[] = {get(get(K2_94006, NM(207), SITE(140550)), NM(579), SITE(140551)), ({ const Value t224686 = get(K2_94006, NM(207), SITE(140552)); ({ const Value t224687[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t224686, NM(193), SITE(140553), t224687, uint32_t(1)); }); }), Value(0.45)}; invoke(t224684, NM(556), SITE(140554), t224685, uint32_t(3)); }); })}; invoke(t224682, NM(555), SITE(140555), t224683, uint32_t(1)); }); }), Value(false)}; invoke(t224680, NM(562), SITE(140556), t224681, uint32_t(3)); }); });
(void)({ const Value t224688 = P15_94009; ({ const Value t224689[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t224690 = K2_94006; ({ const Value t224691[] = {({ const Value t224692 = K2_94006; ({ const Value t224693[] = {get(get(K2_94006, NM(207), SITE(140557)), NM(579), SITE(140558)), G.WHITE25_3884, Value(0.4)}; invoke(t224692, NM(556), SITE(140559), t224693, uint32_t(3)); }); }), Value(0.6)}; invoke(t224690, NM(555), SITE(140560), t224691, uint32_t(2)); }); }), Value(1.0)}; invoke(t224688, NM(210), SITE(140561), t224689, uint32_t(3)); }); });
(void)({ const Value t224694[] = {K2_94006, P15_94009, listed({listed({Value((-17.0)), Value(7.0), TX(2439)}), listed({Value(15.0), Value(8.0), TX(2477)}), listed({Value((-11.0)), Value(5.0), TX(2477)}), listed({Value(19.0), Value(6.0), TX(2439)})}), s2_94011}; call(G.trees_4017, undefined, t224694, uint32_t(4)); });
(void)({ const Value t224695 = P15_94009; ({ const Value t224696[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t224697[] = {G.VERM_3889}; call(f3_94010, undefined, t224697, uint32_t(1)); })}; invoke(t224695, NM(747), SITE(140562), t224696, uint32_t(2)); }); });
(void)({ const Value t224698 = P15_94009; ({ const Value t224699[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t224700[] = {G.VERM_3889}; call(f3_94010, undefined, t224700, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_94009, NM(302), SITE(140563))))))}; invoke(t224698, NM(210), SITE(140564), t224699, uint32_t(3)); }); });
(void)({ const Value t224701[] = {K2_94006, P15_94009, Value(9.6), Value(2.0)}; call(G.lantern_4006, undefined, t224701, uint32_t(4)); });
for (Walk t224702(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t224702.next();) { const Value t224703 = listOf(t224702.now()); Value a2_94012 = element(t224703, 0.0); Value r4_94013 = element(t224703, 1.0);
(void)({ const Value t224704 = P15_94009; ({ const Value t224705[] = {({ const Value t224706[] = {add(s2_94011, a2_94012), a2_94012, Value(0.2), Value((num(r4_94013) * 1.3)), r4_94013, Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t224706, uint32_t(7)); }), ({ const Value t224707[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_94010, undefined, t224707, uint32_t(1)); })}; invoke(t224704, NM(562), SITE(140565), t224705, uint32_t(2)); }); });
}
{ double e_94014 = 0.0;
for (; (e_94014 < 7.0); (e_94014 = (e_94014 + 1.0))) {
(void)({ const Value t224709 = P15_94009; ({ const Value t224710[] = {({ const Value t224711[] = {add(s2_94011, Value((e_94014 * 5.0))), Value(((-18.0) + (e_94014 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_3187, undefined, t224711, uint32_t(7)); }), ({ const Value t224712[] = {(less(({ const Value t224713 = G.WHEN_3897; ({ const Value t224714[] = {Value((num(({ const Value t224715[] = {K2_94006}; call(G.dayOf2_3892, undefined, t224715, uint32_t(1)); })) - 30.0))}; invoke(t224713, NM(3351), SITE(140566), t224714, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_94010, undefined, t224712, uint32_t(1)); }), Value(false)}; invoke(t224709, NM(562), SITE(140567), t224710, uint32_t(3)); }); });
} }
{ double e_94015 = 0.0;
for (; (e_94015 < 4.0); (e_94015 = (e_94015 + 1.0))) {
{
double u_94016 = ({ double t224717 = (num(get(K2_94006, NM(502), SITE(140568))) * 0.18); (t224717 + (e_94015 * 1.7)); });
(void)({ const Value t224718 = P15_94009; ({ const Value t224719[] = {({ const Value t224720[] = {Value(e_94015), Value((((-7.0) + (14.0 * num(({ const Value t224721 = T6_94008; ({ const Value t224722[] = {Value(e_94015)}; invoke(t224721, NM(61), SITE(140569), t224722, uint32_t(1)); }); })))) + (2.4 * std::sin(u_94016)))), Value(((-0.5) + (0.2 * std::cos((u_94016 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_3187, undefined, t224720, uint32_t(7)); }), ({ const Value t224723[] = {({ Value t224724 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t224724, Jmod(e_94015, 3.0)); })}; call(f3_94010, undefined, t224723, uint32_t(1)); }), Value(false)}; invoke(t224718, NM(562), SITE(140570), t224719, uint32_t(3)); }); });
}
} }
(void)({ const Value t224725 = K2_94006; ({ const Value t224726[] = {Value(({ double t224727 = (num(get(i_94007, NM(103), SITE(140571))) - 1.0); (t224727 + (2.0 * std::sin((num(get(K2_94006, NM(502), SITE(140572))) * 0.1)))); })), Value((num(get(i_94007, NM(493), SITE(140573))) - 0.1)), ({ Obj* t224728 = object(3); copyInto(t224728, ({ const Value t224729 = K2_94006; ({ const Value t224730[] = {s2_94011}; invoke(t224729, NM(631), SITE(140574), t224730, uint32_t(1)); }); })); t224728->put(NM(460), TX(13719)); t224728->put(NM(258), TX(13719)); Value{t224728}; })}; invoke(t224725, NM(505), SITE(140575), t224726, uint32_t(3)); }); });
return undefined;
}
// function 125531
Value w15694(const Call& c) { Globals& G = *now_; (void)c;     Value __94026 = c[0]; Value e_94027 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_94027) * G.TAU54_3883) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_94027) * G.TAU54_3883) / 28.0)))))});
}
// zengarden 125565
Value w15700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94046 = c[0]; Value i_94047 = c[1]; Value T6_94048 = c[2]; 
Value P15_94049 = ({ const Value t224828[] = {K2_94046, T6_94048}; call(G.at10_4012, undefined, t224828, uint32_t(2)); }); Value f3_94050 = ({ const Value t224829[] = {K2_94046}; call(G.near6_3171, undefined, t224829, uint32_t(1)); }); Value s2_94051 = get(i_94047, NM(492), SITE(140630));
(void)({ const Value t224830 = P15_94049; ({ const Value t224831[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t224832[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94050, undefined, t224832, uint32_t(1)); })}; invoke(t224830, NM(476), SITE(140631), t224831, uint32_t(5)); }); });
(void)({ const Value t224833 = P15_94049; ({ const Value t224834[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t224835[] = {element(G.TILE5_4000, 0.0)}; call(f3_94050, undefined, t224835, uint32_t(1)); })}; invoke(t224833, NM(562), SITE(140632), t224834, uint32_t(2)); }); });
(void)({ const Value t224836[] = {K2_94046, P15_94049, listed({listed({Value((-13.0)), Value(7.0), TX(2477)}), listed({Value((-4.0)), Value(8.0), TX(2439)}), listed({Value(9.0), Value(7.0), TX(1820)}), listed({Value(14.0), Value(9.0), TX(2439)})}), s2_94051}; call(G.trees_4017, undefined, t224836, uint32_t(4)); });
(void)({ const Value t224837 = P15_94049; ({ const Value t224838[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(2.6), ({ const Value t224839[] = {listed({Value(204.0), Value(180.0), Value(140.0)})}; call(f3_94050, undefined, t224839, uint32_t(1)); })}; invoke(t224837, NM(476), SITE(140633), t224838, uint32_t(5)); }); });
(void)({ const Value t224840 = P15_94049; ({ const Value t224841[] = {listed({listed({Value((-15.6)), Value(2.5)}), listed({Value((-15.0)), Value(3.3)}), listed({Value(15.0), Value(3.3)}), listed({Value(15.6), Value(2.5)})}), ({ const Value t224842[] = {element(G.TILE5_4000, 0.0)}; call(f3_94050, undefined, t224842, uint32_t(1)); })}; invoke(t224840, NM(562), SITE(140634), t224841, uint32_t(2)); }); });
(void)({ const Value t224843 = P15_94049; ({ const Value t224844[] = {listed({listed({Value((-15.0)), Value(0.3)}), listed({Value(15.0), Value(0.3)}), listed({Value(17.5), Value((-1.2))}), listed({Value((-17.5)), Value((-1.2))})}), ({ const Value t224845[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(f3_94050, undefined, t224845, uint32_t(1)); })}; invoke(t224843, NM(562), SITE(140635), t224844, uint32_t(2)); }); });
Value l_94052 = Value(array());
{ double e_94053 = 1.0;
for (; (e_94053 < 8.0); (e_94053 = (e_94053 + 1.0))) {
(void)({ const Value t224847 = l_94052; ({ const Value t224848[] = {listed({listed({Value(((-15.0) - (e_94053 * 0.31))), Value((0.3 - (e_94053 * 0.19)))}), listed({Value((15.0 + (e_94053 * 0.31))), Value((0.3 - (e_94053 * 0.19)))})})}; invoke(t224847, NM(2), SITE(140636), t224848, uint32_t(1)); }); });
} }
(void)({ const Value t224849 = P15_94049; ({ const Value t224850[] = {l_94052, ({ const Value t224851[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_94050, undefined, t224851, uint32_t(1)); }), Value(0.8)}; invoke(t224849, NM(210), SITE(140637), t224850, uint32_t(3)); }); });
for (Walk t224852(listed({listed({Value((-9.0)), Value((-0.3)), Value(1.3)}), listed({Value((-6.8)), Value((-0.5)), Value(0.7)}), listed({Value(1.0), Value((-0.2)), Value(0.9)}), listed({Value(2.4), Value((-0.4)), Value(1.3)}), listed({Value(9.6), Value((-0.5)), Value(1.0)}), listed({Value(11.3), Value((-0.3)), Value(0.6)})})); t224852.next();) { const Value t224853 = listOf(t224852.now()); Value a2_94054 = element(t224853, 0.0); Value b_94055 = element(t224853, 1.0); Value r4_94056 = element(t224853, 2.0);
{
(void)({ const Value t224854 = P15_94049; ({ const Value t224855[] = {({ const Value t224856[] = {s2_94051, a2_94054, Value((num(b_94055) - 0.2)), Value((num(r4_94056) * 1.5)), Value(0.28), Value(11.0), Value(0.1)}; call(G.blob2_3187, undefined, t224856, uint32_t(7)); }), ({ const Value t224857[] = {listed({Value(107.0), Value(122.0), Value(80.0)})}; call(f3_94050, undefined, t224857, uint32_t(1)); }), Value(false)}; invoke(t224854, NM(562), SITE(140638), t224855, uint32_t(3)); }); });
(void)({ const Value t224858 = P15_94049; ({ const Value t224859[] = {({ const Value t224860[] = {add(s2_94051, a2_94054), a2_94054, add(b_94055, Value((num(r4_94056) * 0.4))), r4_94056, Value((num(r4_94056) * 0.9)), Value(8.0), Value(0.28)}; call(G.blob2_3187, undefined, t224860, uint32_t(7)); }), ({ const Value t224861[] = {listed({Value(122.0), Value(120.0), Value(112.0)})}; call(f3_94050, undefined, t224861, uint32_t(1)); })}; invoke(t224858, NM(562), SITE(140639), t224859, uint32_t(2)); }); });
}
}
return undefined;
}
// fire3 125772
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94202 = c[0]; Value P15_94203 = c[1]; Value a2_94204 = c[2]; Value s2_94205 = c[3]; 
Value n3_94206 = ({ const Value t225239[] = {Value(double(i32(num(s2_94205)) & i32(63.0))), Value(5.0), Value((num(get(K2_94202, NM(502), SITE(140818))) * 4.0))}; call(G.noise_269, undefined, t225239, uint32_t(3)); });
Value n22_94207 = ({ const Value t225240[] = {Value(double(i32(num(s2_94205)) & i32(63.0))), Value(9.0), Value((num(get(K2_94202, NM(502), SITE(140819))) * 5.0))}; call(G.noise_269, undefined, t225240, uint32_t(3)); }); double t_94208 = (0.06 * num(({ const Value t225241[] = {Value(double(i32(num(s2_94205)) & i32(63.0))), Value(2.0), Value((num(get(K2_94202, NM(502), SITE(140820))) * 3.0))}; call(G.noise_269, undefined, t225241, uint32_t(3)); })));
(void)({ const Value t225242 = P15_94203; ({ const Value t225243[] = {listed({listed({Value((num(a2_94204) - 0.3)), Value(0.1)}), listed({Value((num(a2_94204) - 0.44)), Value(0.34), Value((num(a2_94204) - 0.2)), Value((0.56 + (0.12 * num(n22_94207))))}), listed({Value((num(a2_94204) - 0.2)), Value(0.4), Value((num(a2_94204) - 0.08)), Value(0.44)}), listed({Value((num(a2_94204) - 0.08)), Value(0.7), add(add(a2_94204, Value(0.04)), Value(t_94208)), Value((0.9 + (0.2 * num(n3_94206))))}), listed({add(a2_94204, Value(0.06)), Value(0.6), add(a2_94204, Value(0.16)), Value(0.46)}), listed({add(a2_94204, Value(0.24)), Value(0.5), add(a2_94204, Value(0.24)), Value((0.66 - (0.1 * num(n22_94207))))}), listed({add(a2_94204, Value(0.44)), Value(0.4), add(a2_94204, Value(0.3)), Value(0.1)})}), ({ const Value t225244 = K2_94202; ({ const Value t225245[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t225244, NM(555), SITE(140821), t225245, uint32_t(2)); }); }), Value(false)}; invoke(t225242, NM(747), SITE(140822), t225243, uint32_t(3)); }); });
(void)({ const Value t225246 = P15_94203; ({ const Value t225247[] = {listed({listed({Value((num(a2_94204) - 0.16)), Value(0.1)}), listed({Value((num(a2_94204) - 0.22)), Value(0.3), Value((num(a2_94204) - 0.02)), Value((0.5 + (0.1 * num(n3_94206))))}), listed({add(a2_94204, Value(0.2)), Value(0.32), add(a2_94204, Value(0.16)), Value(0.1)})}), ({ const Value t225248 = K2_94202; ({ const Value t225249[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t225248, NM(555), SITE(140823), t225249, uint32_t(2)); }); }), Value(false)}; invoke(t225246, NM(747), SITE(140824), t225247, uint32_t(3)); }); });
(void)({ const Value t225250 = P15_94203; ({ const Value t225251[] = {listed({listed({listed({Value((num(a2_94204) - 0.5)), Value(0.05)}), listed({add(a2_94204, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_94204) - 0.5)), Value(0.16)}), listed({add(a2_94204, Value(0.5)), Value(0.05)})})}), ({ const Value t225253 = ({ const Value t225252[] = {K2_94202}; call(G.near6_3171, undefined, t225252, uint32_t(1)); }); ({ const Value t225254[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t225253, undefined, t225254, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P15_94203, NM(302), SITE(140825))))))}; invoke(t225250, NM(210), SITE(140826), t225251, uint32_t(3)); }); });
(void)({ const Value t225255[] = {K2_94202, ({ const Value t225256 = P15_94203; ({ const Value t225257[] = {a2_94204}; invoke(t225256, NM(477), SITE(140827), t225257, uint32_t(1)); }); }), ({ const Value t225258 = P15_94203; ({ const Value t225259[] = {Value(0.5)}; invoke(t225258, NM(560), SITE(140828), t225259, uint32_t(1)); }); }), Value(({ double t225260 = (3.0 + (0.5 * num(n3_94206))); (t225260 * num(get(P15_94203, NM(302), SITE(140829)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t225261[] = {K2_94202}; call(G.eve3_3904, undefined, t225261, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t225255, uint32_t(6)); });
return undefined;
}
// function 126236
Value w15762(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94422 = c.fn->held_()[0]; const Value q2_94423 = c.fn->held_()[1]; const Value T6_94424 = c.fn->held_()[2];  Value X_94425 = c[0]; Value d_94426 = c[1]; Value u_94427 = c[2]; 
(void)({ const Value t225764 = K2_94422; ({ const Value t225765[] = {X_94425, get(q2_94423, NM(493), SITE(141104)), ({ Obj* t225766 = object(3); copyInto(t225766, ({ const Value t225767 = K2_94422; ({ const Value t225768[] = {get(q2_94423, NM(495), SITE(141105))}; invoke(t225767, NM(631), SITE(141106), t225768, uint32_t(1)); }); })); t225766->put(NM(370), d_94426); t225766->put(NM(496), ({ const Value t225769[] = {u_94427}; call(G.step3_4056, undefined, t225769, uint32_t(1)); })); Value{t225766}; })}; invoke(t225764, NM(505), SITE(141107), t225765, uint32_t(3)); }); });
(void)({ const Value t225770 = K2_94422; ({ const Value t225771[] = {TX(13737), add(X_94425, Value((num(d_94426) * 1.3))), get(q2_94423, NM(493), SITE(141108)), made(SHAPE(1914), {d_94426, Value((num(u_94427) * 7.0)), (less(({ const Value t225772 = T6_94424; ({ const Value t225773[] = {Value(4.0)}; invoke(t225772, NM(61), SITE(141109), t225773, uint32_t(1)); }); }), Value(0.75), 0) ? TX(13738) : TX(2022))})}; invoke(t225770, NM(1152), SITE(141110), t225771, uint32_t(4)); }); });
const Value t225780 = listOf(listed({({ const Value t225774 = K2_94422; ({ const Value t225775[] = {X_94425, get(q2_94423, NM(493), SITE(141111))}; invoke(t225774, NM(592), SITE(141112), t225775, uint32_t(2)); }); }), ({ const Value t225776 = K2_94422; ({ const Value t225777[] = {({ const Value t225778 = get(K2_94422, NM(500), SITE(141113)); ({ const Value t225779[] = {X_94425}; invoke(t225778, NM(42), SITE(141114), t225779, uint32_t(1)); }); }), get(q2_94423, NM(493), SITE(141115))}; invoke(t225776, NM(593), SITE(141116), t225777, uint32_t(2)); }); }), get(T6_94424, NM(302), SITE(141117))})); Value x_94428 = element(t225780, 0.0); Value y_94429 = element(t225780, 1.0); Value m3_94430 = element(t225780, 2.0);
(void)({ const Value t225781 = get(K2_94422, NM(186), SITE(141118)); invoke(t225781, NM(119), SITE(141119), nullptr, uint32_t(0)); });
(void)({ const Value t225782 = get(K2_94422, NM(186), SITE(141120)); ({ const Value t225783[] = {add(x_94428, Value(((num(d_94426) * 0.3) * num(m3_94430)))), Value((num(y_94429) - (0.85 * num(m3_94430))))}; invoke(t225782, NM(326), SITE(141121), t225783, uint32_t(2)); }); });
(void)({ const Value t225784 = get(K2_94422, NM(186), SITE(141122)); ({ const Value t225785[] = {add(x_94428, Value(((num(d_94426) * 0.8) * num(m3_94430)))), Value((num(y_94429) - (0.4 * num(m3_94430)))), add(x_94428, Value(((num(d_94426) * 1.5) * num(m3_94430)))), Value((num(y_94429) - (0.5 * num(m3_94430))))}; invoke(t225784, NM(327), SITE(141123), t225785, uint32_t(4)); }); });
(void)({ Value t225790 = get(K2_94422, NM(186), SITE(141124)); ({ const Value t225789 = ({ const Value t225787 = ({ const Value t225786[] = {K2_94422}; call(G.near6_3171, undefined, t225786, uint32_t(1)); }); ({ const Value t225788[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t225787, undefined, t225788, uint32_t(1)); }); }); set(t225790, NM(289), t225789, SITE(141125)); t225789; }); });
(void)({ const double t225791 = 0.9; set(get(K2_94422, NM(186), SITE(141126)), NM(290), Value(t225791), SITE(141127)); t225791; });
(void)({ const Value t225792 = get(K2_94422, NM(186), SITE(141128)); invoke(t225792, NM(291), SITE(141129), nullptr, uint32_t(0)); });
return undefined;
}
// tanukis 126465
Value w15784(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94597 = c[0]; Value q2_94598 = c[1]; Value T6_94599 = c[2]; 
double n3_94600 = (1.0 + double(i32((num(({ const Value t226306 = T6_94599; ({ const Value t226307[] = {Value(1.0)}; invoke(t226306, NM(61), SITE(141430), t226307, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t226308[] = {K2_94597, get(q2_94598, NM(103), SITE(141431)), get(q2_94598, NM(493), SITE(141432)), get(q2_94598, NM(495), SITE(141433)), Value(24.0), Value(0.8), Value(object()), Value(function(w15785, "", 3, {Value(n3_94600), K2_94597, q2_94598}, 2))}; call(G.goes_4016, undefined, t226308, uint32_t(8)); });
if (less(({ const Value t226309[] = {K2_94597}; call(G.eve3_3904, undefined, t226309, uint32_t(1)); }), Value(0.5), 1)) {
{
Value P15_94605 = ({ const Value t226310[] = {K2_94597, T6_94599}; call(G.at11_4051, undefined, t226310, uint32_t(2)); });
(void)({ const Value t226311 = P15_94605; ({ const Value t226312[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(0.22)})})}), ({ const Value t226314 = ({ const Value t226313[] = {K2_94597}; call(G.near6_3171, undefined, t226313, uint32_t(1)); }); ({ const Value t226315[] = {listed({Value(92.0), Value(118.0), Value(62.0)})}; call(t226314, undefined, t226315, uint32_t(1)); }); }), Value(1.0)}; invoke(t226311, NM(210), SITE(141434), t226312, uint32_t(3)); }); });
}
}
return undefined;
}
// function 127304
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95168 = c[0]; Value X_95169 = c[1]; 
double m3_95170 = ({ Value t227947 = get(K2_95168, NM(116), SITE(142356)); (num(t227947) / num(add(Value(62.0), get(K2_95168, NM(587), SITE(142357))))); }); Value P15_95171 = ({ const Value t227948[] = {K2_95168, ({ const Value t227949 = K2_95168; ({ const Value t227950[] = {X_95169, Value(62.0)}; invoke(t227949, NM(592), SITE(142358), t227950, uint32_t(2)); }); }), ({ const Value t227951 = K2_95168; ({ const Value t227952[] = {({ const Value t227953 = get(K2_95168, NM(500), SITE(142359)); ({ const Value t227954[] = {X_95169}; invoke(t227953, NM(42), SITE(142360), t227954, uint32_t(1)); }); }), Value(62.0)}; invoke(t227951, NM(593), SITE(142361), t227952, uint32_t(2)); }); }), Value(m3_95170)}; call(G.pen6_3895, undefined, t227948, uint32_t(4)); });
(void)({ const double t227955 = 0.9; set(get(K2_95168, NM(186), SITE(142362)), NM(290), Value(t227955), SITE(142363)); t227955; });
(void)f3916(K2_95168, P15_95171, 0.0, 28.0, made(SHAPE(642), {Value(1.0), TX(2497)}));
return undefined;
}
// white 127515
Value w15890(const Call& c) { (void)c;     Value e_95199 = c[0]; 
return Value(less(get(e_95199, NM(613), SITE(142377)), Value(0.4), 1));
}
// during 127517
Value w15892(const Call& c) { (void)c;     Value a2_95201 = c[0]; Value b_95202 = c[1]; Value t227964 = c[2]; if (t227964.undef()) t227964 = Value(function(w15893, "f3", 0, {}, 2)); Value f3_95203 = t227964; 
return Value(function(w15894, "", 1, {a2_95201, b_95202, f3_95203}, 2));
}
// species 128031
Value w15925(const Call& c) { (void)c;     Value r4_95327 = c[0]; 
return (less(r4_95327, Value(0.4), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : (less(r4_95327, Value(0.66), 0) ? listed({TX(1820), Value(5.0), Value(9.0)}) : (less(r4_95327, Value(0.84), 0) ? listed({TX(2439), Value(6.0), Value(11.0)}) : listed({TX(2576), Value(8.0), Value(13.0)}))));
}
// E_ 129703
Value w16059(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95875 = c[0]; Value K2_95876 = c[1]; 
return ({ const Value t229135 = K2_95876; Value t229134 = get(t229135, NM(704), SITE(143225)); if (t229134.none()) { t229134 = (less(get(K2_95876, NM(61), SITE(143228)), Value(0.02), 1) ? ({ const Value t229136[] = {({ const Value t229137[] = {sc_95875, K2_95876}; call(G.S_2_4211, undefined, t229137, uint32_t(2)); }), ({ const Value t229138[] = {sc_95875, K2_95876}; call(G.R__4209, undefined, t229138, uint32_t(2)); }), get(K2_95876, NM(61), SITE(143227))}; call(G.mixc7_4190, undefined, t229136, uint32_t(3)); }) : ({ const Value t229139[] = {sc_95875, K2_95876}; call(G.S_2_4211, undefined, t229139, uint32_t(2)); })); set(t229135, NM(704), t229134, SITE(143226)); } t229134; });
}
// farm 130776
Value w16096(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96067 = c[0]; Value sc_96068 = c[1]; Value L5_96069 = c[2]; Value i_96070 = c[3]; 
const Value t229343 = T6_96067; needObject(t229343); Value a2_96071 = get(t229343, NM(60), SITE(143301)); Value box11_96072 = get(t229343, NM(476), SITE(143302)); Value m3_96073 = get(i_96070, NM(103), SITE(143303)); double M7_96074 = 12.7; double o_96075 = 5.7; double x_96076 = 15.5; double y_96077 = 4.62; double r4_96078 = 6.2; double X_96079 = 12.4; Value tin_96080 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_96081 = 14.0;
for (Walk t229344(listed({Value((-1.0)), Value(1.0)})); t229344.next();) { Value e_96082 = t229344.now();
{
{ double n3_96083 = 0.0;
for (; (n3_96083 < N8_96081); (n3_96083 = (n3_96083 + 1.0))) {
{
double u_96084 = (((n3_96083 / N8_96081) * 2.0) - 1.0); double v_96085 = ((((n3_96083 + 1.0) / N8_96081) * 2.0) - 1.0);
(void)({ const Value t229346 = L5_96069; ({ const Value t229347[] = {({ const Value t229348[] = {add(m3_96073, Value((u_96084 * x_96076))), Value((M7_96074 + (num(e_96082) * o_96075))), Value((y_96077 + 0.3))}; call(a2_96071, undefined, t229348, uint32_t(3)); }), ({ const Value t229349[] = {add(m3_96073, Value((v_96085 * x_96076))), Value((M7_96074 + (num(e_96082) * o_96075))), Value((y_96077 + 0.3))}; call(a2_96071, undefined, t229349, uint32_t(3)); }), ({ const Value t229350[] = {add(m3_96073, Value((v_96085 * X_96079))), Value(M7_96074), Value(r4_96078)}; call(a2_96071, undefined, t229350, uint32_t(3)); }), ({ const Value t229351[] = {add(m3_96073, Value((u_96084 * X_96079))), Value(M7_96074), Value(r4_96078)}; call(a2_96071, undefined, t229351, uint32_t(3)); }), ({ const Value t229352 = sc_96068; ({ const Value t229353[] = {({ const Value t229354[] = {tin_96080, Value(({ double t229355 = (truthy(double(i32(n3_96083) & i32(1.0))) ? 1.04 : 0.93); (t229355 * (less(e_96082, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim6_4271, undefined, t229354, uint32_t(2)); })}; invoke(t229352, NM(584), SITE(143304), t229353, uint32_t(1)); }); }), Value(3.0)}; invoke(t229346, NM(1749), SITE(143305), t229347, uint32_t(6)); }); });
}
} }
{ double n3_96086 = 0.0;
for (; (n3_96086 < 4.0); (n3_96086 = (n3_96086 + 1.0))) {
{
double u_96087 = ((n3_96086 / 2.0) - 1.0); double v_96088 = (((n3_96086 + 1.0) / 2.0) - 1.0);
(void)({ const Value t229357 = L5_96069; ({ const Value t229358[] = {({ const Value t229359[] = {add(m3_96073, Value((num(e_96082) * x_96076))), Value((M7_96074 + (u_96087 * o_96075))), Value((y_96077 + 0.3))}; call(a2_96071, undefined, t229359, uint32_t(3)); }), ({ const Value t229360[] = {add(m3_96073, Value((num(e_96082) * x_96076))), Value((M7_96074 + (v_96088 * o_96075))), Value((y_96077 + 0.3))}; call(a2_96071, undefined, t229360, uint32_t(3)); }), ({ const Value t229361[] = {add(m3_96073, Value((num(e_96082) * X_96079))), Value(M7_96074), Value(r4_96078)}; call(a2_96071, undefined, t229361, uint32_t(3)); }), ({ const Value t229362[] = {add(m3_96073, Value((num(e_96082) * X_96079))), Value(M7_96074), Value(r4_96078)}; call(a2_96071, undefined, t229362, uint32_t(3)); }), ({ const Value t229363 = sc_96068; ({ const Value t229364[] = {({ const Value t229365[] = {tin_96080, Value((truthy(double(i32(n3_96086) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim6_4271, undefined, t229365, uint32_t(2)); })}; invoke(t229363, NM(584), SITE(143306), t229364, uint32_t(1)); }); }), Value(3.0)}; invoke(t229357, NM(1749), SITE(143307), t229358, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t229366[] = {Value((num(m3_96073) - x_96076)), add(m3_96073, Value(x_96076)), Value((M7_96074 - o_96075)), Value((M7_96074 + o_96075)), Value(y_96077), Value((y_96077 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box11_96072, undefined, t229366, uint32_t(7)); });
for (Walk t229367(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t229367.next();) { Value s2_96089 = t229367.now();
(void)({ const Value t229368[] = {Value((num(add(m3_96073, s2_96089)) - 0.1)), add(add(m3_96073, s2_96089), Value(0.1)), Value((G.P13_4270 - 0.1)), Value((G.P13_4270 + 0.1)), Value(0.15), Value(y_96077), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box11_96072, undefined, t229368, uint32_t(7)); });
}
return Value(y_96077);
}
// dim9 132008
Value w16214(const Call& c) { (void)c;     Value c2_96812 = c[0]; Value k_96813 = c[1]; 
return listed({Value((num(element(c2_96812, 0.0)) * num(k_96813))), Value((num(element(c2_96812, 1.0)) * num(k_96813))), Value((num(element(c2_96812, 2.0)) * num(k_96813)))});
}
// tank 133112
Value w16278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97231 = c[0]; Value d_97232 = c[1]; Value t231136 = c[2]; if (t231136.undef()) t231136 = Value(13.0); Value h4_97233 = t231136; Value t231137 = c[3]; if (t231137.undef()) t231137 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_97234 = t231137; 
(void)({ const Value t231138 = self; ({ const Value t231139[] = {X_97231, d_97232}; invoke(t231138, NM(81), SITE(144301), t231139, uint32_t(2)); }); });
double r4_97235 = 2.6;
for (Walk t231140(listed({Value((-1.7)), Value(1.7)})); t231140.next();) { Value a2_97236 = t231140.now();
for (Walk t231141(listed({Value((-1.7)), Value(1.7)})); t231141.next();) { Value e_97237 = t231141.now();
(void)({ const Value t231142 = self; ({ const Value t231143[] = {Value((num(add(X_97231, a2_97236)) - 0.2)), add(add(X_97231, a2_97236), Value(0.2)), Value((num(add(d_97232, e_97237)) - 0.2)), add(add(d_97232, e_97237), Value(0.2)), Value(0.0), h4_97233, ({ const Value t231144[] = {c2_97234, Value(0.84)}; call(G.dim10_4378, undefined, t231144, uint32_t(2)); })}; invoke(t231142, NM(476), SITE(144302), t231143, uint32_t(7)); }); });
}
}
for (Walk t231145(listed({Value((num(h4_97233) * 0.33)), Value((num(h4_97233) * 0.66))})); t231145.next();) { Value y_97238 = t231145.now();
(void)({ const Value t231146 = self; ({ const Value t231147[] = {Value((num(X_97231) - 1.8)), add(X_97231, Value(1.8)), Value((num(d_97232) - 1.8)), add(d_97232, Value(1.8)), y_97238, add(y_97238, Value(0.25)), ({ const Value t231148[] = {c2_97234, Value(0.78)}; call(G.dim10_4378, undefined, t231148, uint32_t(2)); })}; invoke(t231146, NM(476), SITE(144303), t231147, uint32_t(7)); }); });
}
{ double i_97239 = 0.0;
for (; (i_97239 < 8.0); (i_97239 = (i_97239 + 1.0))) {
{
double a2_97240 = ((((i_97239 + 0.5) / 8.0) * M_PI) * 2.0); double b_97241 = (a2_97240 + (M_PI / 4.0)); double f3_97243 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_97240 + 0.4))))));
if ((!truthy(get(self, NM(1849), SITE(144304))) && (std::sin(((a2_97240 + b_97241) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t231150 = self; ({ const Value t231151[] = {listed({f16279(a2_97240, r4_97235, h4_97233, X_97231, d_97232), f16279(b_97241, r4_97235, h4_97233, X_97231, d_97232), f16279(b_97241, r4_97235, add(h4_97233, Value(3.0)), X_97231, d_97232), f16279(a2_97240, r4_97235, add(h4_97233, Value(3.0)), X_97231, d_97232)}), ({ const Value t231152[] = {c2_97234, Value(f3_97243)}; call(G.dim10_4378, undefined, t231152, uint32_t(2)); })}; invoke(t231150, NM(169), SITE(144305), t231151, uint32_t(2)); }); });
(void)({ const Value t231153 = self; ({ const Value t231154[] = {listed({f16279(a2_97240, (r4_97235 + 0.02), add(h4_97233, Value(2.2)), X_97231, d_97232), f16279(b_97241, (r4_97235 + 0.02), add(h4_97233, Value(2.2)), X_97231, d_97232), f16279(b_97241, (r4_97235 + 0.02), add(h4_97233, Value(2.7)), X_97231, d_97232), f16279(a2_97240, (r4_97235 + 0.02), add(h4_97233, Value(2.7)), X_97231, d_97232)}), ({ const Value t231155[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_97243)}; call(G.dim10_4378, undefined, t231155, uint32_t(2)); })}; invoke(t231153, NM(169), SITE(144306), t231154, uint32_t(2)); }); });
(void)({ const Value t231156 = self; ({ const Value t231157[] = {listed({f16279(a2_97240, r4_97235, add(h4_97233, Value(3.0)), X_97231, d_97232), f16279(b_97241, r4_97235, add(h4_97233, Value(3.0)), X_97231, d_97232), f16279(b_97241, 0.2, add(h4_97233, Value(4.0)), X_97231, d_97232), f16279(a2_97240, 0.2, add(h4_97233, Value(4.0)), X_97231, d_97232)}), ({ const Value t231158[] = {c2_97234, Value((f3_97243 * 1.05))}; call(G.dim10_4378, undefined, t231158, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231156, NM(169), SITE(144307), t231157, uint32_t(4)); }); });
}
} }
for (Walk t231159(listed({Value((-0.2)), Value(0.2)})); t231159.next();) { Value e_97247 = t231159.now();
(void)({ const Value t231160 = self; ({ const Value t231161[] = {add(add(X_97231, Value(1.95)), e_97247), Value((num(d_97232) - 1.95)), Value(0.0), h4_97233, Value(0.05), get(G.C2_4379, NM(1847), SITE(144308))}; invoke(t231160, NM(725), SITE(144309), t231161, uint32_t(6)); }); });
}
{ double i_97248 = 0.0;
for (; ({ double t231163 = i_97248; (t231163 < (num(h4_97233) / 0.8)); }); (i_97248 = (i_97248 + 1.0))) {
(void)({ const Value t231164 = self; ({ const Value t231165[] = {add(X_97231, Value(1.75)), add(X_97231, Value(2.15)), Value((0.4 + (i_97248 * 0.8))), Value((0.45 + (i_97248 * 0.8))), Value((num(d_97232) - 1.95)), get(G.C2_4379, NM(1847), SITE(144310))}; invoke(t231164, NM(621), SITE(144311), t231165, uint32_t(6)); }); });
} }
return undefined;
}
// cones 133434
Value w16307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97459 = c[0]; Value a2_97460 = c[1]; Value b_97461 = c[2]; 
{ double X_97462 = (std::ceil((num(a2_97460) / 8.0)) * 8.0);
for (; less(Value(X_97462), b_97461, 0); (void)(X_97462 = (X_97462 + 8.0))) {
{
(void)({ const Value t231648 = K2_97459; ({ const Value t231649[] = {Value((X_97462 - 0.2)), Value((X_97462 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t231648, NM(621), SITE(144534), t231649, uint32_t(6)); }); });
(void)({ const Value t231650 = K2_97459; ({ const Value t231651[] = {listed({listed({Value((X_97462 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97462 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_97462 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_97462 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t231650, NM(169), SITE(144535), t231651, uint32_t(2)); }); });
(void)({ const Value t231652 = K2_97459; ({ const Value t231653[] = {Value((X_97462 - 0.09)), Value((X_97462 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_4379, NM(613), SITE(144536))}; invoke(t231652, NM(621), SITE(144537), t231653, uint32_t(6)); }); });
(void)({ const Value t231654 = K2_97459; ({ const Value t231655[] = {listed({listed({Value((X_97462 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97462 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_97462 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_97462 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t231654, NM(169), SITE(144538), t231655, uint32_t(2)); }); });
}
} }
return undefined;
}
// straw 133464
Value w16314(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value a2_97464 = c.fn->held_()[1]; const Value b_97465 = c.fn->held_()[2]; const Value g_97466 = c.fn->held_()[3]; const Value S44_97469 = c.fn->held_()[4];  Value A3_97504 = c[0]; Value B14_97505 = c[1]; 
return f16309(A3_97504, B14_97505, 1.12, Value(function(w16315, "", 3, {K2_97463}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// four2 134831
Value w16391(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97922 = c[0]; Value b_97923 = c[1]; Value c2_97924 = c[2]; Value d_97925 = c[3]; 
(void)({ const Value t233174 = G.dv_4410; ({ const Value t233175[] = {Value(0.0), ({ const Value t233176[] = {a2_97922}; call(G.B12_4409, undefined, t233176, uint32_t(1)); })}; invoke(t233174, NM(3417), SITE(145300), t233175, uint32_t(2)); }); });
(void)({ const Value t233177 = G.dv_4410; ({ const Value t233178[] = {Value(1.0), ({ const Value t233179[] = {b_97923}; call(G.B12_4409, undefined, t233179, uint32_t(1)); })}; invoke(t233177, NM(3417), SITE(145301), t233178, uint32_t(2)); }); });
(void)({ const Value t233180 = G.dv_4410; ({ const Value t233181[] = {Value(2.0), ({ const Value t233182[] = {c2_97924}; call(G.B12_4409, undefined, t233182, uint32_t(1)); })}; invoke(t233180, NM(3417), SITE(145302), t233181, uint32_t(2)); }); });
(void)({ const Value t233183 = G.dv_4410; ({ const Value t233184[] = {Value(3.0), Value(({ const double t233186 = double(i32(num(({ const Value t233185[] = {d_97925}; call(G.B12_4409, undefined, t233185, uint32_t(1)); }))) & i32(254.0)); truthy(t233186) ? t233186 : 1.0; }))}; invoke(t233183, NM(3417), SITE(145303), t233184, uint32_t(2)); }); });
return ({ const Value t233187 = G.dv_4410; ({ const Value t233188[] = {Value(0.0), Value(true)}; invoke(t233187, NM(3418), SITE(145304), t233188, uint32_t(2)); }); });
}
// function 134844
Value w16394(const Call& c) { (void)c;     Value q2_97937 = c[0]; 
return get(q2_97937, NM(750), SITE(145318));
}
// d 135225
Value f16411(Value c2_98003, double f3_98004, Value k_98005) { 
return (equal(k_98005, Value(2.0)) ? c2_98003 : listed({Value((num(element(c2_98003, 0.0)) * f3_98004)), Value((num(element(c2_98003, 1.0)) * f3_98004)), Value((num(element(c2_98003, 2.0)) * f3_98004))}));
}
// function 135413
Value w16415(const Call& c) { (void)c;     Value l_98025 = c[0]; 
return ({ const Value t233302 = ({ const Value t233300 = l_98025; ({ const Value t233301[] = {TX(2)}; invoke(t233300, NM(20), SITE(145394), t233301, uint32_t(1)); }); }); ({ const Value t233303[] = {Value(function(w16416, "", 1, {}, 2))}; invoke(t233302, NM(16), SITE(145395), t233303, uint32_t(1)); }); });
}
// function 135413
Value w16416(const Call& c) { Globals& G = *now_; (void)c;     Value k_98026 = c[0]; 
return element(G.BAR_4455, k_98026);
}
// function 135541
Value w16419(const Call& c) { (void)c;     const Value t233311 = listOf(c[0]); Value a2_98031 = element(t233311, 0.0); Value b_98032 = element(t233311, 1.0); Value c2_98033 = element(t233311, 2.0); Value d_98034 = element(t233311, 3.0); 
return listed({a2_98031, b_98032, c2_98033, d_98034, b_98032});
}
// function 135610
Value w16434(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_98062 = c.fn->held_()[0];  Value c2_98064 = c[0]; Value p_98065 = c[1]; 
Value n3_98066 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_98062); Value g_98067 = ({ const Value t233388 = self; ({ const Value t233389[] = {c2_98064}; invoke(t233388, NM(239), SITE(145465), t233389, uint32_t(1)); }); });
{ double i_98068 = 0.0;
for (; less(Value(i_98068), n3_98066, 0); (i_98068 = (i_98068 + 1.0))) {
{
double u_98069 = (num(({ const Value t233391[] = {p_98065, Value(i_98068), add(Value(3.0), kind3_98062)}; call(G.hash_268, undefined, t233391, uint32_t(3)); })) - 0.5); double x_98070 = (u_98069 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_98062))); double h4_98071 = ((0.45 + (0.55 * num(({ const Value t233392[] = {p_98065, Value(i_98068), Value(5.0)}; call(G.hash_268, undefined, t233392, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_98069)))); double lean6_98072 = ({ double t233395 = (u_98069 * (0.5 + (0.5 * num(({ const Value t233393[] = {p_98065, Value(i_98068), Value(7.0)}; call(G.hash_268, undefined, t233393, uint32_t(3)); }))))); (t233395 + ((num(({ const Value t233394[] = {p_98065, Value(i_98068), Value(8.0)}; call(G.hash_268, undefined, t233394, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_98073 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_98062); double y02_98074 = ((0.15 * num(({ const Value t233396[] = {p_98065, Value(i_98068), Value(9.0)}; call(G.hash_268, undefined, t233396, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_98069))));
(void)({ const Value t233397 = c2_98064; invoke(t233397, NM(119), SITE(145466), nullptr, uint32_t(0)); });
(void)({ const Value t233398 = c2_98064; ({ const Value t233399[] = {Value((x_98070 - (num(w_98073) * 0.6))), Value(y02_98074)}; invoke(t233398, NM(326), SITE(145467), t233399, uint32_t(2)); }); });
(void)({ const Value t233400 = c2_98064; ({ const Value t233401[] = {Value(((x_98070 - (num(w_98073) * 0.8)) + (lean6_98072 * 0.2))), Value((h4_98071 * 0.6)), Value((x_98070 + lean6_98072)), Value(h4_98071)}; invoke(t233400, NM(327), SITE(145468), t233401, uint32_t(4)); }); });
(void)({ const Value t233402 = c2_98064; ({ const Value t233403[] = {Value(((x_98070 + (num(w_98073) * 0.8)) + (lean6_98072 * 0.3))), Value((h4_98071 * 0.55)), Value((x_98070 + (num(w_98073) * 0.6))), Value(y02_98074)}; invoke(t233402, NM(327), SITE(145469), t233403, uint32_t(4)); }); });
(void)({ const Value t233404 = c2_98064; invoke(t233404, NM(277), SITE(145470), nullptr, uint32_t(0)); });
(void)({ const Value t233405 = (truthy(Jmod(i_98068, 3.0)) ? g_98067 : TX(13872)); set(c2_98064, NM(27), t233405, SITE(145471)); t233405; });
(void)({ const Value t233406 = c2_98064; invoke(t233406, NM(204), SITE(145472), nullptr, uint32_t(0)); });
if ((equal(kind3_98062, Value(1.0)) && (Jmod(i_98068, 3.0) == 0.0))) {
{
(void)({ const Value t233407 = c2_98064; invoke(t233407, NM(119), SITE(145473), nullptr, uint32_t(0)); });
(void)({ const Value t233408 = c2_98064; ({ const Value t233409[] = {Value((x_98070 + lean6_98072)), Value((h4_98071 * 0.97)), Value(0.016), Value(0.06), Value((-lean6_98072)), Value(0.0), Value(7.0)}; invoke(t233408, NM(324), SITE(145474), t233409, uint32_t(7)); }); });
(void)({ const Value t233410 = TX(200); set(c2_98064, NM(27), t233410, SITE(145475)); t233410; });
(void)({ const Value t233411 = c2_98064; invoke(t233411, NM(204), SITE(145476), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 135909
Value w16475(const Call& c) { (void)c;   const Value s2_98289 = c.fn->held_()[0];  Value q2_98291 = c[0]; 
return Value((less(s2_98289, Value((num(get(q2_98291, NM(60), SITE(145808))) - 2.0)), 1) && less(s2_98289, add(get(q2_98291, NM(129), SITE(145809)), Value(2.0)), 0)));
}
// Q6 136349
Value f16573(Value A3_98836, Value B14_98837, Value col_98838, Value L5_98732, Value pt_98734, double h1_98829) { 
return ({ const Value t234701 = L5_98732; ({ const Value t234702[] = {({ const Value t234703[] = {element(A3_98836, 0.0), element(A3_98836, 1.0), element(A3_98836, 2.0)}; call(pt_98734, undefined, t234703, uint32_t(3)); }), ({ const Value t234704[] = {element(B14_98837, 0.0), element(B14_98837, 1.0), element(A3_98836, 2.0)}; call(pt_98734, undefined, t234704, uint32_t(3)); }), ({ const Value t234705[] = {element(B14_98837, 0.0), element(B14_98837, 1.0), Value(h1_98829)}; call(pt_98734, undefined, t234705, uint32_t(3)); }), ({ const Value t234706[] = {element(A3_98836, 0.0), element(A3_98836, 1.0), Value(h1_98829)}; call(pt_98734, undefined, t234706, uint32_t(3)); }), col_98838, Value(3.0)}; invoke(t234701, NM(1749), SITE(146235), t234702, uint32_t(6)); }); });
}
// function 136373
Value w16577(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98875 = c.fn->held_()[0];  Value i_98876 = c[0]; 
return Value(({ double t234784 = std::fabs((num(get(i_98876, NM(103), SITE(146290))) - num(s2_98875))); less(Value(t234784), add(get(G.STOP_1480, NM(123), SITE(146291)), Value(30.0)), 0); }));
}
// function 136473
Value w16606(const Call& c) { (void)c;   Box* s2_99029 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_99031 = c[0]; 
return Value((({ Value t234924 = s2_99029->v; less(t234924, Value((num(get(e_99031, NM(60), SITE(146373))) - 2.0)), 1); }) && ({ Value t234925 = s2_99029->v; less(t234925, add(get(e_99031, NM(129), SITE(146374)), Value(2.0)), 0); })));
}
// look 136772
Value w16695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99404 = (truthy(get(get(self, NM(806), SITE(146781)), NM(1710), SITE(146782))) ? (less(get(get(self, NM(806), SITE(146771)), NM(271), SITE(146772)), Value(0.0), 1) ? Value((num(get(get(self, NM(806), SITE(146767)), NM(60), SITE(146768))) - 20.0)) : add(get(get(self, NM(806), SITE(146769)), NM(129), SITE(146770)), Value(20.0))) : (({ Value t235404 = get(get(self, NM(806), SITE(146779)), NM(60), SITE(146780)); !equal(t235404, ({ 0.0; undefined; })); }) ? Value((num(({ Value t235403 = get(get(self, NM(806), SITE(146773)), NM(60), SITE(146774)); add(t235403, get(get(self, NM(806), SITE(146775)), NM(129), SITE(146776))); })) / 2.0)) : get(get(self, NM(806), SITE(146777)), NM(331), SITE(146778)))); Value n3_99405 = ({ const Value t235405 = get(self, NM(1416), SITE(146783)); ({ const Value t235406[] = {s2_99404}; invoke(t235405, NM(3437), SITE(146784), t235406, uint32_t(1)); }); });
if ((std::fabs((num(n3_99405) - num(get(self, NM(126), SITE(146785))))) > 0.04)) {
{
(void)({ const Value t235407 = n3_99405; set(self, NM(126), t235407, SITE(146786)); t235407; });
if (truthy(get(self, NM(2098), SITE(146787)))) {
(void)({ const Value t235410 = ({ const Value t235408 = get(self, NM(100), SITE(146788)); ({ const Value t235409[] = {Value(function(w16696, "", 1, {}, 2))}; invoke(t235408, NM(70), SITE(146789), t235409, uint32_t(1)); }); }); set(self, NM(1756), t235410, SITE(146790)); t235410; });
}
}
}
return undefined;
}
// h4 138830
double f16829(double k_99884, Value n3_99881) { 
double s2_99885 = (std::sin(((num(n3_99881) * 12.9898) + (k_99884 * 78.233))) * 43758.5453);
return (s2_99885 - std::floor(s2_99885));
}
// function 140761
Value w16894(const Call& c) { (void)c;   const Value k_100136 = c.fn->held_()[0];  Value n3_100138 = c[0]; 
return listed({n3_100138, k_100136});
}
// under 140948
Value w16915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100203 = c[0]; Value z_100204 = c[1]; Value side8_100205 = c[2]; Value h4_100206 = c[3]; 
Value b_100207 = ({ const bool t237081 = less(z_100204, Value(60.0), 0); !t237081 ? Value(t237081) : ({ const Value t237080[] = {get(self, NM(4), SITE(148127)), X_100203}; call(G.at12_4188, undefined, t237080, uint32_t(2)); }); }); Value v_100208 = (((less(z_100204, Value(53.0), 0) && !truthy(get(self, NM(606), SITE(148130)))) && !truthy(get(get(get(self, NM(4), SITE(148131)), NM(104), SITE(148132)), NM(64), SITE(148133)))) ? ({ const Value t237082 = get(self, NM(104), SITE(148128)); ({ const Value t237083[] = {X_100203, z_100204, side8_100205}; invoke(t237082, NM(599), SITE(148129), t237083, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_100207) && !less(v_100208, Value(0.02), 1))) {
return h4_100206;
}
Value H7_100209 = ({ const Value t237084 = get(self, NM(4), SITE(148134)); ({ const Value t237085[] = {X_100203}; invoke(t237084, NM(42), SITE(148135), t237085, uint32_t(1)); }); });
if (less(z_100204, Value(53.0), 0)) {
(void)(h4_100206 = Value(({ Value t237097 = ({ const Value t237086[] = {Value((num(H7_100209) - 0.06)), ({ Value t237093 = (less(side8_100205, Value(0.0), 0) ? ({ const Value t237087 = self; ({ const Value t237088[] = {X_100203, Value(53.0)}; invoke(t237087, NM(3464), SITE(148136), t237088, uint32_t(2)); }); }) : ({ const Value t237089 = self; ({ const Value t237090[] = {X_100203, Value(53.0)}; invoke(t237089, NM(3465), SITE(148137), t237090, uint32_t(2)); }); })); add(t237093, ({ const Value t237091 = get(self, NM(104), SITE(148138)); ({ const Value t237092[] = {X_100203, Value(53.0), side8_100205}; invoke(t237091, NM(599), SITE(148139), t237092, uint32_t(3)); }); })); }), ({ const Value t237094[] = {Value(((num(z_100204) - 45.0) / 8.0))}; call(G.clamp4_264, undefined, t237094, uint32_t(1)); })}; call(G.mix3_265, undefined, t237086, uint32_t(3)); }); (num(t237097) - num((truthy(b_100207) ? ({ const Value t237095 = get(self, NM(104), SITE(148140)); ({ const Value t237096[] = {X_100203, z_100204, side8_100205}; invoke(t237095, NM(599), SITE(148141), t237096, uint32_t(3)); }); }) : v_100208))); })));
}
if (!truthy(b_100207)) {
return h4_100206;
}
return Value(({ Value t237103 = h4_100206; Jmin(num(t237103), ({ double t237102 = (num(H7_100209) - ({ Value t237098 = get(self, NM(4), SITE(148142)); f4070(t237098, get(self, NM(104), SITE(148143)), X_100203, z_100204, side8_100205); })); (t237102 + (1.25 * Jmax(0.0, ((num(z_100204) - num((less(side8_100205, Value(0.0), 0) ? ({ const Value t237099[] = {({ const Value t237100 = get(self, NM(4), SITE(148144)); ({ const Value t237101[] = {X_100203}; invoke(t237100, NM(497), SITE(148145), t237101, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t237099, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// yields 141105
Value w16938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100329 = c[0]; Value side8_100330 = c[1]; Value o_100331 = c[2]; Value h4_100332 = c[3]; Value t237325 = c[4]; if (t237325.undef()) t237325 = Value(std::fabs(num(({ const Value t237326[] = {p_100329, Value((num(side8_100330) * num(o_100331)))}; call(G.bow2_4151, undefined, t237326, uint32_t(2)); })))); Value r4_100333 = t237325; 
if (truthy(({ const bool t237327 = (less(o_100331, Value(500.0), 0) || less(r4_100333, Value(450.0), 0)); t237327 ? Value(t237327) : get(get(self, NM(4), SITE(148295)), NM(482), SITE(148296)); }))) {
return h4_100332;
}
if (truthy(get(p_100329, NM(1855), SITE(148297)))) {
return h4_100332;
}
const Value t237330 = listOf(({ const Value t237328 = get(self, NM(174), SITE(148298)); ({ const Value t237329[] = {get(p_100329, NM(103), SITE(148299)), Value((num(side8_100330) * num(r4_100333)))}; invoke(t237328, NM(1044), SITE(148300), t237329, uint32_t(2)); }); })); Value x_100334 = element(t237330, 0.0); Value z_100335 = element(t237330, 2.0); double i0_100336 = Jmax(0.0, std::ceil(({ double t237332 = ({ Value t237331 = get(p_100329, NM(103), SITE(148301)); (num(t237331) - G.REACH9_4686); }); (t237332 / G.KNOT_4134); }))); double i1_100337 = std::floor(({ Value t237334 = ({ Value t237333 = get(p_100329, NM(103), SITE(148302)); add(t237333, Value(G.REACH9_4686)); }); (num(t237334) / G.KNOT_4134); }));
double u_100338 = 0.0; double at19_100339 = 0.0; double near15_100340 = 1000000000.0;
{ double i_100347 = i0_100336;
for (; (i_100347 <= i1_100337); (i_100347 = (i_100347 + 1.0))) {
{
Value q3_100348 = ({ const Value t237336 = get(self, NM(174), SITE(148303)); ({ const Value t237337[] = {Value(i_100347)}; invoke(t237336, NM(1854), SITE(148304), t237337, uint32_t(1)); }); }); double d_100349 = ({ double t237338 = (num(element(q3_100348, 0.0)) - num(x_100334)); Jhypot(t237338, (num(element(q3_100348, 1.0)) - num(z_100335))); });
if (less(Value(d_100349), r4_100333, 1)) {
continue;
}
double v_100350 = ({ Value t237344 = ({ const Value t237339[] = {Value(((num(r4_100333) - d_100349) / num(r4_100333))), Value(0.02), Value(0.25)}; call(G.ease_267, undefined, t237339, uint32_t(3)); }); (num(t237344) * num(({ const Value t237340[] = {Value(({ double t237343 = G.REACH9_4686; (t237343 - std::fabs(({ double t237342 = ({ double t237341 = i_100347; (t237341 * G.KNOT_4134); }); (t237342 - num(get(p_100329, NM(103), SITE(148305)))); }))); })), Value(0.0), Value(900.0)}; call(G.ease_267, undefined, t237340, uint32_t(3)); }))); });
if (((v_100350 > u_100338) || ((v_100350 == u_100338) && (d_100349 < near15_100340)))) {
{
(void)(u_100338 = v_100350);
(void)(at19_100339 = ({ double t237345 = i_100347; (t237345 * G.KNOT_4134); }));
(void)(near15_100340 = d_100349);
}
}
}
} }
if ((u_100338 <= 0.0)) {
return h4_100332;
}
const Value t237348 = listOf(({ const Value t237346 = get(self, NM(174), SITE(148306)); ({ const Value t237347[] = {x_100334, z_100335, Value(at19_100339)}; invoke(t237346, NM(432), SITE(148307), t237347, uint32_t(3)); }); })); Value s2_100341 = element(t237348, 0.0); Value l_100342 = element(t237348, 1.0); Value q2_100343 = ({ const Value t237349 = self; ({ const Value t237350[] = {s2_100341, G.EMPTY_4688}; invoke(t237349, NM(178), SITE(148308), t237350, uint32_t(2)); }); }); double k_100344 = (less(l_100342, Value(0.0), 0) ? (-1.0) : 1.0); double e_100345 = (k_100344 * Jmin(std::fabs(num(({ const Value t237351[] = {q2_100343, l_100342}; call(G.unbow_4153, undefined, t237351, uint32_t(2)); }))), 4000.0)); double g_100346 = (({ Value t237357 = get(q2_100343, NM(542), SITE(148309)); Jmin(num(t237357), num(({ const Value t237352 = self; ({ const Value t237353[] = {({ Obj* t237354 = object(2); copyInto(t237354, q2_100343); t237354->put(NM(103), s2_100341); Value{t237354}; }), Value(k_100344), Value(std::fabs(e_100345)), ({ const Value t237355 = self; ({ const Value t237356[] = {q2_100343, Value(e_100345)}; invoke(t237355, NM(1807), SITE(148310), t237356, uint32_t(2)); }); })}; invoke(t237352, NM(3473), SITE(148311), t237353, uint32_t(4)); }); }))); }) - 25.0);
return (less(h4_100332, Value(g_100346), 1) ? ({ const Value t237358[] = {h4_100332, Value(g_100346), Value(u_100338)}; call(G.mix3_265, undefined, t237358, uint32_t(3)); }) : h4_100332);
}
// floor 141370
Value w16965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_100552 = c[0]; Value x_100553 = c[1]; Value z_100554 = c[2]; Value s2_100555 = c[3]; 
const Value t237749 = listOf(({ const Value t237747 = get(self, NM(174), SITE(148629)); ({ const Value t237748[] = {add(x_100553, get(out10_100552, NM(7), SITE(148630))), add(z_100554, get(out10_100552, NM(493), SITE(148631))), s2_100555}; invoke(t237747, NM(432), SITE(148632), t237748, uint32_t(3)); }); })); Value X_100556 = element(t237749, 0.0); Value l_100557 = element(t237749, 1.0); Value p_100558 = ({ const Value t237750 = self; ({ const Value t237751[] = {X_100556, out10_100552}; invoke(t237750, NM(178), SITE(148633), t237751, uint32_t(2)); }); }); Value o_100559 = ({ const Value t237752[] = {p_100558, l_100557}; call(G.unbow_4153, undefined, t237752, uint32_t(2)); }); double side8_100560 = (less(o_100559, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_100559))), add(((side8_100560 < 0.0) ? get(p_100558, NM(1784), SITE(148636)) : get(p_100558, NM(1785), SITE(148637))), Value(0.1)), 0) ? get(p_100558, NM(542), SITE(148634)) : ({ const Value t237753 = self; ({ const Value t237754[] = {p_100558, Value(side8_100560), Value(std::fabs(num(o_100559))), X_100556}; invoke(t237753, NM(1264), SITE(148635), t237754, uint32_t(4)); }); }));
}
// function 143717
Value w17307(const Call& c) { (void)c;     Value n3_102536 = c[0]; 
return Value((num(n3_102536) * 0.86));
}
// constructor 145076
Value w17344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102664 = c[0]; 
(void)({ const Value t242283 = t_102664; set(self, NM(174), t242283, SITE(153037)); t242283; });
(void)({ const Value t242284 = Value(object()); set(self, NM(3551), t242284, SITE(153038)); t242284; });
(void)({ const Value t242285 = Value(array()); set(self, NM(100), t242285, SITE(153039)); t242285; });
Value c2_102665 = get(t_102664, NM(186), SITE(153040)); double w_102666 = std::floor((num(get(t_102664, NM(846), SITE(153041))) / 34.0)); double h4_102667 = std::floor((num(get(t_102664, NM(846), SITE(153042))) * 0.017)); double y_102668 = ((num(get(t_102664, NM(846), SITE(153043))) - h4_102667) - 1.0);
(void)({ const Value t242286 = c2_102665; invoke(t242286, NM(35), SITE(153044), nullptr, uint32_t(0)); });
(void)({ const Value t242287 = c2_102665; ({ const Value t242288[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t242287, NM(118), SITE(153045), t242288, uint32_t(6)); }); });
(void)({ const Value t242291 = ({ const Value t242289 = global(NM(50), SITE(153046)); ({ const Value t242290[] = {G.TONES_4762}; invoke(t242289, NM(112), SITE(153047), t242290, uint32_t(1)); }); }); ({ const Value t242292[] = {Value(function(w17345, "", 2, {t_102664, Value(w_102666), c2_102665, Value(y_102668), Value(h4_102667), self}, 2))}; invoke(t242291, NM(21), SITE(153048), t242292, uint32_t(1)); }); });
(void)({ const Value t242293 = c2_102665; invoke(t242293, NM(40), SITE(153049), nullptr, uint32_t(0)); });
return self;
}
// aero 145194
Value w17381(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102814 = c[0]; const Value t242515 = c[1]; needObject(t242515); Value len3_102815 = get(t242515, NM(85), SITE(153164)); Value top3_102816 = get(t242515, NM(13), SITE(153165)); Value tail4_102817 = c[2]; 
double z_102818 = (num(len3_102815) - 6.0); double y_102819 = 79.0;
(void)({ top3_102816; undefined; });
(void)({ const Value t242516 = s2_102814; ({ const Value t242517[] = {listed({listed({Value(0.0), Value(y_102819), Value((z_102818 - 14.0))}), listed({Value(0.0), Value(y_102819), Value((z_102818 + 12.0))})}), Value(24.0), TX(597), made(SHAPE(1115), {Value(18.0)})}; invoke(t242516, NM(945), SITE(153166), t242517, uint32_t(4)); }); });
(void)({ const Value t242518 = s2_102814; ({ const Value t242519[] = {listed({listed({Value(0.0), Value(y_102819), Value((z_102818 + 10.0))}), listed({Value(0.0), Value(y_102819), Value((z_102818 + 22.0))}), listed({Value(0.0), Value(y_102819), Value((z_102818 + 42.0))}), listed({Value(0.0), Value(y_102819), Value((z_102818 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(128), made(SHAPE(1115), {Value(16.0)})}; invoke(t242518, NM(945), SITE(153167), t242519, uint32_t(4)); }); });
(void)({ const Value t242520 = s2_102814; ({ const Value t242521[] = {listed({listed({Value(0.0), Value(y_102819), Value((z_102818 + 44.0))}), listed({Value(0.0), Value(y_102819), Value((z_102818 + 66.0))})}), Value(4.0), TX(152), made(SHAPE(1115), {Value(10.0)})}; invoke(t242520, NM(945), SITE(153168), t242521, uint32_t(4)); }); });
{ double q2_102824 = 0.0;
for (; (q2_102824 < 9.0); (q2_102824 = (q2_102824 + 1.0))) {
{
double a2_102825 = (({ double t242523 = q2_102824; (t242523 * G.TAU60_4756); }) / 9.0); Value D11_102826 = listed({Value(std::sin(a2_102825)), Value(std::cos(a2_102825)), Value(0.0)}); Value X_102827 = listed({Value(std::cos(a2_102825)), Value((-std::sin(a2_102825))), Value(0.0)});
(void)({ const Value t242524 = s2_102814; ({ const Value t242525[] = {listed({f17382(20.0, 0.0, 0.0, D11_102826, X_102827, y_102819, z_102818), f17382(46.0, 0.0, 0.0, D11_102826, X_102827, y_102819, z_102818)}), Value(10.6), TX(13931), made(SHAPE(2366), {Value(10.0), Value(true), Value(false)})}; invoke(t242524, NM(945), SITE(153169), t242525, uint32_t(4)); }); });
(void)({ const Value t242526 = s2_102814; ({ const Value t242527[] = {listed({f17382(45.0, 0.0, 0.0, D11_102826, X_102827, y_102819, z_102818), f17382(52.0, 0.0, 0.0, D11_102826, X_102827, y_102819, z_102818), f17382(61.0, 0.0, 0.0, D11_102826, X_102827, y_102819, z_102818)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(128), made(SHAPE(1115), {Value(10.0)})}; invoke(t242526, NM(945), SITE(153170), t242527, uint32_t(4)); }); });
for (Walk t242528(listed({Value((-1.0)), Value(1.0)})); t242528.next();) { Value e_102834 = t242528.now();
{
(void)({ const Value t242529 = s2_102814; ({ const Value t242530[] = {listed({f17382(18.0, (num(e_102834) * 3.5), 15.0, D11_102826, X_102827, y_102819, z_102818), f17382(60.0, (num(e_102834) * 8.0), 9.0, D11_102826, X_102827, y_102819, z_102818)}), Value(1.1), TX(13932), made(SHAPE(1115), {Value(5.0)})}; invoke(t242529, NM(945), SITE(153171), t242530, uint32_t(4)); }); });
(void)({ const Value t242531 = s2_102814; ({ const Value t242532[] = {listed({f17382(58.0, (num(e_102834) * 8.0), 3.0, D11_102826, X_102827, y_102819, z_102818), f17382(66.0, (num(e_102834) * 8.0), 3.0, D11_102826, X_102827, y_102819, z_102818)}), Value(3.8), TX(13932), made(SHAPE(1115), {Value(7.0)})}; invoke(t242531, NM(945), SITE(153172), t242532, uint32_t(4)); }); });
}
}
(void)({ const Value t242533 = s2_102814; ({ const Value t242534[] = {listed({f17382(19.0, 11.0, (-8.0), D11_102826, X_102827, y_102819, z_102818), f17382(36.0, 14.0, (-13.0), D11_102826, X_102827, y_102819, z_102818), f17382(52.0, 9.0, (-11.0), D11_102826, X_102827, y_102819, z_102818)}), Value(2.7), TX(1953), made(SHAPE(2367), {Value(6.0), Value(false)})}; invoke(t242533, NM(945), SITE(153173), t242534, uint32_t(4)); }); });
}
} }
Value r0_102820 = ({ const Value t242535[] = {Value(0.14), tail4_102817}; call(G.at13_4764, undefined, t242535, uint32_t(2)); }); Value r12_102821 = ({ const Value t242536[] = {Value(1.18), tail4_102817}; call(G.at13_4764, undefined, t242536, uint32_t(2)); }); double n3_102822 = 6.0; Value L5_102823 = ({ const Value t242537 = global(NM(122), SITE(153174)); ({ const Value t242538[] = {made(SHAPE(6), {Value((n3_102822 + 1.0))}), Value(function(w17384, "", 2, {Value(n3_102822), r0_102820, r12_102821}, 2))}; invoke(t242537, NM(123), SITE(153175), t242538, uint32_t(2)); }); });
(void)({ const Value t242539 = s2_102814; ({ const Value t242540[] = {L5_102823, TX(120)}; invoke(t242539, NM(3553), SITE(153176), t242540, uint32_t(2)); }); });
for (Walk t242541(listed({Value(0.36), Value(0.96)})); t242541.next();) { Value x_102839 = t242541.now();
{
Value Z7_102840 = ({ const Value t242542[] = {x_102839, tail4_102817}; call(G.at13_4764, undefined, t242542, uint32_t(2)); }); double h4_102841 = 153.6;
(void)({ const Value t242543 = s2_102814; ({ const Value t242544[] = {listed({listed({Value((-74.0)), Value(118.0), Z7_102840}), listed({Value((-52.0)), Value(147.0), Z7_102840}), listed({Value((-24.0)), Value(h4_102841), Z7_102840}), listed({Value(24.0), Value(h4_102841), Z7_102840}), listed({Value(52.0), Value(147.0), Z7_102840}), listed({Value(74.0), Value(118.0), Z7_102840})}), Value(0.8), TX(13933), made(SHAPE(1115), {Value(5.0)})}; invoke(t242543, NM(945), SITE(153177), t242544, uint32_t(4)); }); });
}
}
return undefined;
}
// warm 145935
Value w17468(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_5101;
}
// white 146421
Value w17527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103443 = c[0]; 
Value m3_103444 = ({ Value t244041; t244041 = ({ const Value t244042 = get(get(self, NM(522), SITE(154567)), NM(3577), SITE(154568)); if (t244042.none()) goto L244040; get(t244042, NM(3573), SITE(154569)); }); L244040: t244041; }); Value inn_103445 = ({ const Value t244044 = ({ const Value t244043[] = {get(self, NM(4), SITE(154570)), s2_103443}; call(G.underAt_3606, undefined, t244043, uint32_t(2)); }); !truthy(t244044) ? t244044 : m3_103444; }); Value D11_103446 = (truthy(inn_103445) ? ({ const Value t244045 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t244046[] = {Value(function(w17528, "", 1, {m3_103444}, 2))}; invoke(t244045, NM(16), SITE(154571), t244046, uint32_t(1)); }); }) : ({ const Value t244050 = ({ Value t244048; t244048 = ({ const Value t244049 = get(get(self, NM(522), SITE(154572)), NM(3577), SITE(154573)); if (t244049.none()) goto L244047; get(t244049, NM(3578), SITE(154574)); }); L244047: t244048; }); truthy(t244050) ? t244050 : listed({Value(1.0), Value(1.0), Value(1.0)}); })); double d_103447 = Jmax(0.0, (0.46 - num(({ const Value t244051 = global(NM(14), SITE(154575)); ({ Arr* t244052 = array(1); spread(t244052, D11_103446); const Value t244052r = invoke(t244051, NM(130), SITE(154576), t244052->a, uint32_t(t244052->n)); keep(t244052); t244052r; }); }))));
return listed({add(element(D11_103446, 0.0), Value(d_103447)), add(element(D11_103446, 1.0), Value((d_103447 * 0.86))), add(element(D11_103446, 2.0), Value((d_103447 * 0.68)))});
}
// glow 147895
Value w17615(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104044 = c[0]; Value K2_104045 = c[1]; Value L5_104046 = c[2]; Value time_104047 = c[3]; 
Value e_104048 = get(A3_104044, NM(287), SITE(156101)); double far8_104049 = Jmax(30.0, num(get(get(K2_104045, NM(501), SITE(156102)), NM(531), SITE(156103)))); Value dark5_104050 = get(L5_104046, NM(65), SITE(156104)); double seen4_104051 = Jmax(num(dark5_104050), (0.8 * num(({ const Value t245781[] = {({ const Value t245782 = get(K2_104045, NM(1320), SITE(156105)); truthy(t245782) ? t245782 : Value(0.0); })}; call(G.clamp4_264, undefined, t245781, uint32_t(1)); }))));
for (Walk t245783((truthy(({ const Value t245785 = get(self, NM(1062), SITE(156109)); !truthy(t245785) ? t245785 : get(A3_104044, NM(3616), SITE(156110)); })) ? ({ Arr* t245784 = array(2); spread(t245784, get(self, NM(117), SITE(156106))); t245784->push(get(self, NM(1062), SITE(156107))); Value{t245784}; }) : get(self, NM(117), SITE(156108)))); t245783.next();) { Value q2_104052 = t245783.now();
{
const Value t245786 = q2_104052; needObject(t245786); Value p_104053 = get(t245786, NM(124), SITE(156111)); Value o_104054 = get(t245786, NM(171), SITE(156112)); Value M7_104055 = ({ const Value t245787[] = {get(q2_104052, NM(60), SITE(156113)), get(q2_104052, NM(380), SITE(156114)), get(q2_104052, NM(374), SITE(156115))}; call(G.turnOf3_4755, undefined, t245787, uint32_t(3)); }); Value P15_104056 = Value(function(w17616, "P15", 3, {q2_104052, M7_104055}, 2)); double dist_104057 = ({ double t245790 = ({ Value t245788 = get(q2_104052, NM(7), SITE(156116)); (num(t245788) - num(element(e_104048, 0.0))); }); Jhypot(t245790, ({ Value t245789 = get(q2_104052, NM(493), SITE(156117)); (num(t245789) - num(element(e_104048, 2.0))); })); }); double air_104058 = std::exp((((-1.2) * dist_104057) / far8_104049)); double away3_104059 = ({ double t245795 = ({ double t245792 = ({ Value t245791 = element(e_104048, 0.0); (num(t245791) - num(get(q2_104052, NM(7), SITE(156118)))); }); (t245792 * num(element(M7_104055, 8.0))); }); (t245795 + ({ double t245794 = ({ Value t245793 = element(e_104048, 2.0); (num(t245793) - num(get(q2_104052, NM(493), SITE(156119)))); }); (t245794 * num(element(M7_104055, 10.0))); })); }); double see3_104060 = (away3_104059 / Jmax(1.0, dist_104057)); Value lit8_104061 = ({ const Value t245796 = get(q2_104052, NM(563), SITE(156120)); truthy(t245796) ? t245796 : Value(0.0); }); double grow3_104062 = (1.0 + (dist_104057 * 0.006)); double vo_104063 = (truthy(o_104054) ? ({ Value t245798 = ({ const Value t245797 = get(o_104054, NM(296), SITE(156121)); truthy(t245797) ? t245797 : Value(0.0); }); (num(t245798) * num(get(A3_104044, NM(656), SITE(156122)))); }) : 0.0); Value run9_104064 = (truthy(({ const Value t245802 = get(A3_104044, NM(1042), SITE(156126)); !truthy(t245802) ? t245802 : o_104054; })) ? listed({({ Value t245799 = element(get(A3_104044, NM(1042), SITE(156123)), 0.0); add(t245799, Value((num(element(M7_104055, 8.0)) * vo_104063))); }), ({ Value t245800 = element(get(A3_104044, NM(1042), SITE(156124)), 1.0); add(t245800, Value((num(element(M7_104055, 9.0)) * vo_104063))); }), ({ Value t245801 = element(get(A3_104044, NM(1042), SITE(156125)), 2.0); add(t245801, Value((num(element(M7_104055, 10.0)) * vo_104063))); })}) : null); bool last4_104065 = (!truthy(o_104054) || ({ Value t245810 = get(q2_104052, NM(126), SITE(156127)); equal(t245810, Value((num(({ const Value t245809 = ({ Value t245804; t245804 = ({ const Value t245808 = ({ const Value t245807 = ({ const Value t245805 = get(get(A3_104044, NM(173), SITE(156128)), NM(1508), SITE(156129)); ({ const Value t245806[] = {element(get(o_104054, NM(3606), SITE(156130)), 0.0)}; invoke(t245805, NM(75), SITE(156131), t245806, uint32_t(1)); }); }); if (t245807.none()) goto L245803; get(t245807, NM(798), SITE(156132)); }); if (t245808.none()) goto L245803; lengthOf(t245808, SITE(156133)); }); L245803: t245804; }); truthy(t245809) ? t245809 : Value(1.0); })) - 1.0))); }));
if (((see3_104060 > 0.05) && last4_104065)) {
{
bool br_104069 = (!truthy(({ const Value t245811[] = {p_104053, lit8_104061}; call(G.dumb_4897, undefined, t245811, uint32_t(2)); })) && (truthy(o_104054) ? less(get(o_104054, NM(392), SITE(156134)), Value(0.3), 1) : less(get(q2_104052, NM(392), SITE(156135)), Value(0.05), 1)));
for (Walk t245812(get(p_104053, NM(148), SITE(156136))); t245812.next();) { Value l_104070 = t245812.now();
{
Value two11_104071 = get(l_104070, NM(83), SITE(156137));
if ((((equal(two11_104071, TX(143)) || equal(two11_104071, TX(144))) || equal(two11_104071, TX(117))) || equal(two11_104071, TX(364)))) {
continue;
}
double a2_104072 = ((((br_104069 && !equal(two11_104071, TX(279))) ? 0.85 : (((less(lit8_104061, Value(0.1), 1) && !equal(two11_104071, TX(5217))) && !equal(two11_104071, TX(287))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen4_104051))) * air_104058);
if ((a2_104072 > 0.02)) {
{
bool mid6_104073 = equal(two11_104071, TX(287)); Value r4_104074 = (mid6_104073 ? Value(0.06) : ({ const Value t245813[] = {get(l_104070, NM(61), SITE(156138)), Value(0.05), Value(0.22)}; call(G.clamp4_264, undefined, t245813, uint32_t(3)); }));
(void)({ const Value t245814 = self; ({ const Value t245815[] = {A3_104044, P15_104056, l_104070, add(get(l_104070, NM(493), SITE(156139)), Value(0.04)), Value(((num(r4_104074) * (br_104069 ? 3.4 : 2.4)) * grow3_104062)), G.RED19_4892, Value((mid6_104073 ? (a2_104072 * 0.7) : a2_104072)), run9_104064}; invoke(t245814, NM(667), SITE(156140), t245815, uint32_t(8)); }); });
if ((br_104069 && !mid6_104073)) {
(void)({ const Value t245816 = self; ({ const Value t245817[] = {A3_104044, P15_104056, l_104070, add(get(l_104070, NM(493), SITE(156141)), Value(0.05)), Value(((num(r4_104074) * 1.7) * grow3_104062)), G.HOT2_4891, Value(a2_104072)}; invoke(t245816, NM(667), SITE(156142), t245817, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t245818 = (((see3_104060 > 0.05) && last4_104065) && (dist_104057 < 160.0)); !t245818 ? Value(t245818) : (truthy(o_104054) ? Value(less(get(o_104054, NM(1177), SITE(156143)), Value((-0.05)), 0)) : get(q2_104052, NM(158), SITE(156144))); }))) {
{
for (Walk t245819(get(p_104053, NM(148), SITE(156145))); t245819.next();) { Value l_104075 = t245819.now();
if (equal(get(l_104075, NM(83), SITE(156146)), TX(144))) {
{
(void)({ const Value t245820 = self; ({ const Value t245821[] = {A3_104044, P15_104056, l_104075, add(get(l_104075, NM(493), SITE(156147)), Value(0.05)), Value(((Jmax(0.05, num(get(l_104075, NM(61), SITE(156148)))) * 2.6) * grow3_104062)), G.WHITE33_4895, Value(((0.55 + (0.35 * num(dark5_104050))) * air_104058))}; invoke(t245820, NM(667), SITE(156149), t245821, uint32_t(7)); }); });
(void)({ const Value t245822 = self; ({ const Value t245823[] = {A3_104044, P15_104056, l_104075, add(get(l_104075, NM(493), SITE(156150)), Value(0.06)), Value(((Jmax(0.04, num(get(l_104075, NM(61), SITE(156151)))) * 1.2) * grow3_104062)), G.WHITE33_4895, Value((0.95 * air_104058))}; invoke(t245822, NM(667), SITE(156152), t245823, uint32_t(7)); }); });
}
}
}
if ((less(dark5_104050, Value(0.1), 1) && (dist_104057 < 60.0))) {
(void)({ const Value t245824 = A3_104044; ({ const Value t245825[] = {f17616(Value(0.0), Value(0.04), Value(((num(get(p_104053, NM(85), SITE(156153))) / 2.0) + 1.0)), q2_104052, M7_104055), Value(1.8), G.WHITE33_4895, Value((0.16 * num(dark5_104050))), Value(true)}; invoke(t245824, NM(1044), SITE(156154), t245825, uint32_t(5)); }); });
}
}
}
if ((((last4_104065 && (see3_104060 > 0.0)) && less(dark5_104050, Value(0.1), 1)) && (dist_104057 < 60.0))) {
{
bool br_104076 = (!truthy(({ const Value t245826[] = {p_104053, lit8_104061}; call(G.dumb_4897, undefined, t245826, uint32_t(2)); })) && (truthy(o_104054) ? less(get(o_104054, NM(392), SITE(156155)), Value(0.3), 1) : less(get(q2_104052, NM(392), SITE(156156)), Value(0.05), 1))); double a2_104077 = ((br_104076 ? 0.13 : (less(lit8_104061, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_104050));
if ((a2_104077 > 0.02)) {
(void)({ const Value t245827 = A3_104044; ({ const Value t245828[] = {f17616(Value(0.0), Value(0.04), Value(((num(get(p_104053, NM(85), SITE(156157))) / 2.0) + 0.5)), q2_104052, M7_104055), Value(1.5), G.RED19_4892, Value(a2_104077), Value(true)}; invoke(t245827, NM(1044), SITE(156158), t245828, uint32_t(5)); }); });
}
}
}
if (((see3_104060 < (-0.05)) && (!truthy(o_104054) || equal(get(q2_104052, NM(126), SITE(156159)), Value(0.0))))) {
{
Value fl_104078 = ({ const Value t245832 = ({ Value t245830; t245830 = ({ const Value t245831 = o_104054; if (t245831.none()) goto L245829; get(t245831, NM(399), SITE(156160)); }); L245829: t245830; }); !truthy(t245832) ? t245832 : Value((Jmod((num(time_104047) * 5.0), 1.0) < 0.5)); }); double a2_104079 = (({ double t245833 = (num(lit8_104061) * (0.18 + (0.82 * num(dark5_104050)))); Jmax(t245833, (truthy(fl_104078) ? 1.0 : 0.0)); }) * air_104058);
if ((a2_104079 > 0.02)) {
{
for (Walk t245834(get(p_104053, NM(149), SITE(156161))); t245834.next();) { Value l_104080 = t245834.now();
if ((equal(get(l_104080, NM(83), SITE(156162)), TX(117)) || equal(get(l_104080, NM(83), SITE(156163)), TX(364)))) {
(void)({ const Value t245835 = self; ({ const Value t245836[] = {A3_104044, P15_104056, l_104080, Value((num(get(l_104080, NM(493), SITE(156164))) - 0.04)), Value((({ Value t245838 = ({ const Value t245837[] = {get(l_104080, NM(61), SITE(156165)), Value(0.06), Value(0.2)}; call(G.clamp4_264, undefined, t245837, uint32_t(3)); }); (num(t245838) * (truthy(fl_104078) ? 7.0 : 4.2)); }) * grow3_104062)), G.WARM26_4890, Value((0.9 * a2_104079)), run9_104064}; invoke(t245835, NM(667), SITE(156166), t245836, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t245843 = ({ const Value t245840 = o_104054; !truthy(t245840) ? t245840 : ({ const Value t245839 = get(o_104054, NM(820), SITE(156167)); truthy(t245839) ? t245839 : get(o_104054, NM(653), SITE(156168)); }); }); !truthy(t245843) ? t245843 : ({ const Value t245842 = get(o_104054, NM(820), SITE(156169)); truthy(t245842) ? t245842 : Value((Jmod(num(add(time_104047, Value((num(({ const Value t245841 = get(o_104054, NM(80), SITE(156170)); truthy(t245841) ? t245841 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right2_104081 = (truthy(get(o_104054, NM(820), SITE(156172))) ? 0.0 : (less(get(o_104054, NM(653), SITE(156171)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back6_104082 = (see3_104060 > 0.0);
if ((back6_104082 ? last4_104065 : equal(get(q2_104052, NM(126), SITE(156173)), Value(0.0)))) {
for (Walk t245844((truthy(right2_104081) ? listed({Value(right2_104081)}) : listed({Value((-1.0)), Value(1.0)}))); t245844.next();) { Value x_104083 = t245844.now();
{
Value l_104084 = (truthy(({ const Value t245850 = get(p_104053, NM(212), SITE(156177)); !truthy(t245850) ? t245850 : Value(!equal(({ Value t245848; t245848 = ({ const Value t245849 = get(o_104054, NM(3617), SITE(156178)); if (t245849.none()) goto L245847; get(t245849, NM(428), SITE(156179)); }); L245847: t245848; }), Value(0.0))); })) ? ({ const Value t245845 = (back6_104082 ? get(p_104053, NM(148), SITE(156174)) : get(p_104053, NM(149), SITE(156175))); ({ const Value t245846[] = {Value(function(w17617, "", 1, {}, 2))}; invoke(t245845, NM(208), SITE(156176), t245846, uint32_t(1)); }); }) : null); Value z_104085 = (truthy(l_104084) ? add(get(l_104084, NM(493), SITE(156180)), Value((back6_104082 ? 0.04 : (-0.04)))) : Value((back6_104082 ? ((num(get(p_104053, NM(85), SITE(156181))) / 2.0) + 0.03) : (((-num(get(p_104053, NM(85), SITE(156182)))) / 2.0) - 0.03))));
(void)({ const Value t245851 = A3_104044; ({ const Value t245852[] = {({ double t245854 = (num(x_104083) * (truthy(l_104084) ? std::fabs(num(get(l_104084, NM(7), SITE(156183)))) : (truthy(get(p_104053, NM(212), SITE(156185))) ? 0.17 : (num(get(p_104053, NM(4), SITE(156184))) * 0.4)))); f17616(Value(t245854), (truthy(l_104084) ? get(l_104084, NM(8), SITE(156186)) : ({ const Value t245853[] = {Value((num(get(p_104053, NM(140), SITE(156187))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t245853, uint32_t(3)); })), z_104085, q2_104052, M7_104055); }), Value((0.17 * grow3_104062)), G.AMBER4_4893, Value((0.9 * air_104058))}; invoke(t245851, NM(1044), SITE(156188), t245852, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t245858 = ({ Value t245856; t245856 = ({ const Value t245857 = o_104054; if (t245857.none()) goto L245855; get(t245857, NM(822), SITE(156189)); }); L245855: t245856; }); !truthy(t245858) ? t245858 : Value(equal(get(q2_104052, NM(126), SITE(156190)), Value(0.0))); }))) {
{
Value b_104087 = ({ const Value t245859 = get(p_104053, NM(146), SITE(156191)); truthy(t245859) ? t245859 : listed({Value(20.0), Value(55.0), Value(((num(get(p_104053, NM(140), SITE(156192))) * 100.0) + 4.0)), Value(((num(get(p_104053, NM(140), SITE(156193))) * 100.0) + 14.0))}); }); double n3_104088 = ((Jmod((num(time_104047) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_104089 = (equal(get(o_104054, NM(98), SITE(156194)), TX(59)) || ((equal(get(o_104054, NM(98), SITE(156195)), TX(741)) || equal(get(o_104054, NM(98), SITE(156196)), TX(60))) && (n3_104088 > 0.0)));
(void)({ const Value t245860 = A3_104044; ({ const Value t245861[] = {({ double t245864 = ((n3_104088 * num(({ Value t245862 = element(b_104087, 0.0); add(t245862, element(b_104087, 1.0)); }))) / 200.0); f17616(Value(t245864), Value((num(({ Value t245863 = element(b_104087, 2.0); add(t245863, element(b_104087, 3.0)); })) / 200.0)), Value(0.0), q2_104052, M7_104055); }), Value(((0.4 + (0.5 * num(dark5_104050))) * grow3_104062)), (red_104089 ? G.RED19_4892 : G.BLUE4_4894), Value((0.95 * air_104058))}; invoke(t245860, NM(1044), SITE(156197), t245861, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_265; undefined; });
(void)({ G.ease_267; undefined; });
return undefined;
}
// css6 148240
Value w17644(const Call& c) { (void)c;     Value c2_104259 = c[0]; Value t246195 = c[1]; if (t246195.undef()) t246195 = Value(1.0); Value a2_104260 = t246195; 
return glue({TX(218), Value(double(i32(num(element(c2_104259, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104259, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_104259, 2.0))) | i32(0.0))), TX(1), a2_104260, TX(22)});
}
// function 149010
Value w17701(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const Value s2_104482 = c.fn->held_()[0]; const Value st6_104478 = c.fn->held_()[1]; const Value back6_104494 = c.fn->held_()[2]; const Value K2_104513 = c.fn->held_()[3]; const Value L5_104514 = c.fn->held_()[4]; const Value visible_104519 = c.fn->held_()[5]; const double cover3_104588 = num(c.fn->held_()[6]); const Value wet__104520 = c.fn->held_()[7];   
return f5306(self, s2_104482, (({ Value t247467 = get(st6_104478, NM(3633), SITE(157561)); !equal(t247467, ({ 0.0; undefined; })); }) ? (num(s2_104482) - 300.0) : ((num(s2_104482) - num(back6_104494)) - 4.0)), K2_104513, L5_104514, (3.912 / Jmax(30.0, num(visible_104519))), cover3_104588, wet__104520);
}
// set 150227
Value w17838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105343 = c[0]; 
if (({ Value t249292 = get(self, NM(1137), SITE(159270)); !equal(t249292, get(q2_105343, NM(1137), SITE(159271))); })) {
{
(void)({ const Value t249293 = get(q2_105343, NM(1137), SITE(159272)); set(self, NM(1137), t249293, SITE(159273)); t249293; });
(void)({ const Value t249295 = ({ const Value t249294[] = {get(q2_105343, NM(1137), SITE(159274))}; call(G.paneOf_983, undefined, t249294, uint32_t(1)); }); set(self, NM(124), t249295, SITE(159275)); t249295; });
(void)({ const Value t249296 = self; invoke(t249296, NM(530), SITE(159276), nullptr, uint32_t(0)); });
(void)({ const Value t249300 = ({ const Value t249299 = ({ const Value t249298 = ({ const Value t249297 = null; set(self, NM(193), t249297, SITE(159277)); t249297; }); set(self, NM(3172), t249298, SITE(159278)); t249298; }); set(self, NM(54), t249299, SITE(159279)); t249299; }); set(self, NM(49), t249300, SITE(159280)); t249300; });
(void)({ const double t249302 = ({ const double t249301 = 0.0; set(self, NM(1305), Value(t249301), SITE(159281)); t249301; }); set(self, NM(81), Value(t249302), SITE(159282)); t249302; });
}
}
(void)({ const Value t249303 = q2_105343; set(self, NM(806), t249303, SITE(159283)); t249303; });
(void)({ const bool t249304 = false; set(self, NM(3719), Value(t249304), SITE(159284)); t249304; });
return undefined;
}
// function 151960
Value w17953(const Call& c) { (void)c;   const Value w_106043 = c.fn->held_()[0];  Value s2_106044 = c[0]; 
(void)({ const Value t250701 = w_106043; set(s2_106044, NM(84), t250701, SITE(160208)); t250701; });
return undefined;
}
// setCar 152033
Value w17960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106072 = c[0]; Value car3_106073 = c[1]; 
(void)({ const Value t250758 = i_106072; set(self, NM(425), t250758, SITE(160256)); t250758; });
(void)(i_106072 = ({ const Value t250759[] = {i_106072}; call(G.bodyOf_127, undefined, t250759, uint32_t(1)); }));
(void)({ const Value t250760 = i_106072; set(self, NM(495), t250760, SITE(160257)); t250760; });
(void)({ const Value t250762 = ({ const Value t250761 = car3_106073; truthy(t250761) ? t250761 : Value(object()); }); set(self, NM(3741), t250762, SITE(160258)); t250762; });
Value c2_106074 = ({ const Value t250765 = ({ const Value t250764 = ({ Value t250763 = G.CARS4_5019; element(t250763, i_106072); }); truthy(t250764) ? t250764 : element(G.CARS4_5019, 0.0); }); set(self, NM(186), t250765, SITE(160259)); t250765; }); Value a2_106075 = ({ const Value t250767 = ({ Value t250766 = G.ART2_708; element(t250766, i_106072); }); truthy(t250767) ? t250767 : element(G.ART2_708, 0.0); }); Value ax2_106076 = get(a2_106075, NM(236), SITE(160260)); Value last4_106077 = element(ax2_106076, (num(lengthOf(ax2_106076, SITE(160261))) - 1.0));
(void)({ const Value t250768 = get(c2_106074, NM(83), SITE(160262)); set(self, NM(83), t250768, SITE(160263)); t250768; });
(void)({ const Value t250773 = made(SHAPE(2458), {get(a2_106075, NM(394), SITE(160264)), get(a2_106075, NM(166), SITE(160265)), get(a2_106075, NM(42), SITE(160266)), Value(0.0), get(last4_106077, NM(7), SITE(160267)), get(element(ax2_106076, 0.0), NM(61), SITE(160268)), get(last4_106077, NM(61), SITE(160269)), (truthy(({ Value t250770 = G.ART2_708; element(t250770, get(self, NM(425), SITE(160272))); })) ? ({ const Value t250769[] = {get(self, NM(425), SITE(160270))}; call(G.pipesOf2_2498, undefined, t250769, uint32_t(1)); }) : get(a2_106075, NM(313), SITE(160271))), get(a2_106075, NM(1929), SITE(160273)), ({ const Value t250771 = get(a2_106075, NM(244), SITE(160274)); truthy(t250771) ? t250771 : Value(0.0); }), ({ const Value t250772 = get(a2_106075, NM(1992), SITE(160275)); truthy(t250772) ? t250772 : get(a2_106075, NM(166), SITE(160276)); })}); set(self, NM(3449), t250773, SITE(160277)); t250773; });
(void)({ const double t250774 = 0.0; set(self, NM(381), Value(t250774), SITE(160278)); t250774; });
(void)({ const double t250776 = ({ const double t250775 = 0.0; set(self, NM(865), Value(t250775), SITE(160279)); t250775; }); set(self, NM(185), Value(t250776), SITE(160280)); t250776; });
(void)({ const Value t250777 = (equal(get(c2_106074, NM(83), SITE(160283)), TX(558)) ? Value(((-num(get(a2_106075, NM(394), SITE(160281)))) * 0.85)) : get(last4_106077, NM(7), SITE(160282))); set(self, NM(435), t250777, SITE(160284)); t250777; });
(void)({ const Value t250778 = listed({get(get(a2_106075, NM(801), SITE(160285)), NM(7), SITE(160286)), get(get(a2_106075, NM(801), SITE(160287)), NM(8), SITE(160288))}); set(self, NM(801), t250778, SITE(160289)); t250778; });
(void)({ const Value t250779 = (truthy(get(a2_106075, NM(1073), SITE(160296))) ? listed({get(get(a2_106075, NM(1073), SITE(160290)), NM(321), SITE(160291)), get(get(a2_106075, NM(1073), SITE(160292)), NM(322), SITE(160293)), get(c2_106074, NM(796), SITE(160294)), get(c2_106074, NM(13), SITE(160295))}) : null); set(self, NM(1073), t250779, SITE(160297)); t250779; });
(void)({ const Value t250781 = ({ const Value t250780[] = {i_106072}; call(G.leafOf2_5021, undefined, t250780, uint32_t(1)); }); set(self, NM(1067), t250781, SITE(160298)); t250781; });
if (truthy(({ const Value t250783 = ({ const Value t250782 = get(self, NM(1067), SITE(160299)); !truthy(t250782) ? t250782 : get(self, NM(1073), SITE(160300)); }); !truthy(t250783) ? t250783 : Value((equal(get(c2_106074, NM(143), SITE(160301)), TX(78)) || equal(get(c2_106074, NM(143), SITE(160302)), TX(2688)))); }))) {
{
(void)({ Value t250785 = get(self, NM(1073), SITE(160305)); ({ const Value t250784 = get(get(self, NM(1067), SITE(160303)), NM(796), SITE(160304)); put(t250785, Value(2.0), t250784); t250784; }); });
(void)({ Value t250787 = get(self, NM(1073), SITE(160308)); ({ const Value t250786 = get(get(self, NM(1067), SITE(160306)), NM(13), SITE(160307)); put(t250787, Value(3.0), t250786); t250786; }); });
}
}
Value end2_106078 = (truthy(({ const Value t250789 = car3_106073; !truthy(t250789) ? t250789 : get(car3_106073, NM(1556), SITE(160313)); })) ? ({ Value t250788 = get(get(car3_106073, NM(1556), SITE(160309)), NM(1852), SITE(160310)); add(t250788, get(get(car3_106073, NM(1556), SITE(160311)), NM(2023), SITE(160312))); }) : Value(0.0)); bool same_106079 = (({ Value t250790 = i_106072; equal(t250790, get(self, NM(3742), SITE(160314))); }) && equal(end2_106078, get(self, NM(101), SITE(160315))));
(void)({ const Value t250791 = end2_106078; set(self, NM(101), t250791, SITE(160316)); t250791; });
(void)({ const Value t250792 = i_106072; set(self, NM(3742), t250792, SITE(160317)); t250792; });
(void)({ const double t250797 = (truthy(({ const Value t250795 = G.FWD_5023; ({ const Value t250796[] = {i_106072}; invoke(t250795, NM(84), SITE(160319), t250796, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t250793 = G.AWD_5024; ({ const Value t250794[] = {i_106072}; invoke(t250793, NM(84), SITE(160318), t250794, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(2008), Value(t250797), SITE(160320)); t250797; });
(void)({ const Value t250800 = ({ const Value t250799 = ({ Value t250798 = G.YEAR4_5022; element(t250798, i_106072); }); truthy(t250799) ? t250799 : Value(2010.0); }); set(self, NM(678), t250800, SITE(160321)); t250800; });
(void)({ const Value t250801 = self; invoke(t250801, NM(1757), SITE(160322), nullptr, uint32_t(0)); });
if (!same_106079) {
(void)({ const Value t250802 = self; invoke(t250802, NM(180), SITE(160323), nullptr, uint32_t(0)); });
}
(void)({ const Value t250803 = null; set(self, NM(3739), t250803, SITE(160324)); t250803; });
return undefined;
}
// level 154631
Value w18132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107411 = c[0]; Value box11_107412 = c[1]; Value q2_107413 = c[2]; 
if (!truthy(get(q2_107413, NM(1456), SITE(163834)))) {
return get(q2_107413, NM(579), SITE(163835));
}
if (({ Value t254792 = get(box11_107412, NM(140), SITE(163836)); less(t254792, Value((num(get(box11_107412, NM(4), SITE(163837))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_107414 = ({ const Value t254793 = get(q2_107413, NM(191), SITE(163838)); !t254793.none() ? t254793 : Value(6.0); }); Value C7_107415 = ({ const bool t254797 = equal(get(q2_107413, NM(1456), SITE(163839)), Value(2.0)); !t254797 ? Value(t254797) : ({ Value t254795; t254795 = ({ const Value t254796 = element(G.ENDS_940, i_107411); if (t254796.none()) goto L254794; get(t254796, NM(1573), SITE(163840)); }); L254794: t254795; }); }); Value D11_107416 = ({ Value t254799; t254799 = ({ const Value t254800 = C7_107415; if (t254800.none()) goto L254798; get(t254800, NM(2291), SITE(163841)); }); L254798: t254799; });
if (truthy(({ const Value t254801 = C7_107415; !truthy(t254801) ? t254801 : Value(!truthy(D11_107416)); }))) {
return ({ 0.0; undefined; });
}
double y_107417 = (truthy(C7_107415) ? ({ double t254809 = ({ double t254805 = (num(get(box11_107412, NM(140), SITE(163842))) - num(foot8_107414)); (t254805 - ({ double t254804 = ({ double t254802 = (num(element(D11_107416, 2.0)) * 1.16); (t254802 - num(element(D11_107416, 1.0))); }); (t254804 * num(({ const Value t254803[] = {box11_107412}; call(G.scaleOf_5105, undefined, t254803, uint32_t(1)); }))); })); }); Jmin(t254809, (-num(({ const Value t254806 = G.Cab_4983; ({ const Value t254807[] = {i_107411, box11_107412, ({ const Value t254808[] = {box11_107412}; call(G.scaleOf_5105, undefined, t254808, uint32_t(1)); }), made(SHAPE(2487), {Value(1.0), Value(function(w18133, "floor", 2, {foot8_107414, box11_107412}, 2))})}; invoke(t254806, NM(3837), SITE(163843), t254807, uint32_t(4)); }); })))); }) : ({ double t254810 = (num(get(box11_107412, NM(140), SITE(163844))) - num(foot8_107414)); (t254810 - (0.29 * num(get(box11_107412, NM(4), SITE(163845))))); }));
Value low9_107418 = ({ const Value t254811[] = {Value((y_107417 / num(get(box11_107412, NM(140), SITE(163846))))), Value((truthy(C7_107415) ? 0.26 : 0.4)), Value((truthy(C7_107415) ? 0.64 : ({ double t254815 = (truthy(({ const Value t254812[] = {i_107411}; call(G.lensOf_4997, undefined, t254812, uint32_t(1)); })) ? 0.5 : 0.62); (t254815 * (1.0 - ({ Value t254814 = ({ const Value t254813 = get(q2_107413, NM(434), SITE(163847)); truthy(t254813) ? t254813 : Value(0.0); }); (num(t254814) / num(get(box11_107412, NM(140), SITE(163848)))); }))); })))}; call(G.clamp21_5103, undefined, t254811, uint32_t(3)); });
double up6_107419 = ({ double t254817 = ({ Value t254816 = get(self, NM(654), SITE(163849)); (num(t254816) * num(get(self, NM(654), SITE(163850)))); }); (t254817 * (3.0 - (2.0 * num(get(self, NM(654), SITE(163851)))))); }); double high4_107420 = Jmin(num(low9_107418), G.HIGH6_5107);
if (truthy(({ const Value t254820 = ({ const Value t254819 = C7_107415; !truthy(t254819) ? t254819 : ({ const Value t254818 = get(q2_107413, NM(735), SITE(163852)); truthy(t254818) ? t254818 : Value(less(get(self, NM(654), SITE(163853)), Value(0.0), 1)); }); }); !truthy(t254820) ? t254820 : Value(less(Value(high4_107420), low9_107418, 0)); }))) {
(void)({ const Value t254821 = listed({Value((high4_107420 * num(get(box11_107412, NM(140), SITE(163854))))), Value((num(low9_107418) * num(get(box11_107412, NM(140), SITE(163855)))))}); set(self, NM(527), t254821, SITE(163856)); t254821; });
}
return (truthy(C7_107415) ? add(low9_107418, Value(((high4_107420 - num(low9_107418)) * up6_107419))) : low9_107418);
}
// skip 154865
Value w18163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255252 = get(self, NM(2202), SITE(164301)); invoke(t255252, NM(1757), SITE(164302), nullptr, uint32_t(0)); });
return undefined;
}
// three 154872
Value w18165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t255254; t255254 = ({ const Value t255255 = get(self, NM(3845), SITE(164305)); if (t255255.none()) goto L255253; get(t255255, NM(1849), SITE(164306)); }); L255253: t255254; })));
}
// esc 155617
Value w18204(const Call& c) { (void)c;     Value s2_107890 = c[0]; 
return ({ const Value t256501 = ({ const Value t256499 = Value(toStr(s2_107890)); ({ const Value t256500[] = {regex(TX(14118), "g"), TX(14119)}; invoke(t256499, NM(1654), SITE(165588), t256500, uint32_t(2)); }); }); ({ const Value t256502[] = {regex(TX(14120), "g"), TX(14121)}; invoke(t256501, NM(1654), SITE(165589), t256502, uint32_t(2)); }); });
}
// function 155993
Value w18281(const Call& c) { (void)c;     const Value t256985 = listOf(c[0]); Value n3_108034 = element(t256985, 0.0); Value k_108035 = c[1]; 
return listed({k_108035, n3_108034});
}
// naming 156069
Value w18292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_108055 = ({ Value t257073 = get(get(self, NM(3851), SITE(166145)), NM(1508), SITE(166146)); element(t257073, get(self, NM(495), SITE(166147))); }); Value s2_108056 = get(c2_108055, NM(1266), SITE(166148)); Value el2_108057 = ({ const Value t257074 = get(self, NM(476), SITE(166149)); ({ const Value t257075[] = {TX(14248)}; invoke(t257074, NM(2575), SITE(166150), t257075, uint32_t(1)); }); });
(void)({ const Value t257079 = glue({TX(14249), Value(G.LONG9_5149), TX(14250), ({ const Value t257076[] = {get(s2_108056, NM(91), SITE(166151))}; call(G.h_5154, undefined, t257076, uint32_t(1)); }), TX(14251), ({ const Value t257077[] = {({ const Value t257078[] = {get(c2_108055, NM(495), SITE(166152))}; call(G.own7_5152, undefined, t257078, uint32_t(1)); })}; call(G.h_5154, undefined, t257077, uint32_t(1)); }), TX(5097)}); set(el2_108057, NM(108), t257079, SITE(166153)); t257079; });
Value f3_108058 = get(el2_108057, NM(2606), SITE(166154));
Box* over25_108059 = box(Value(false));
(void)({ const Value t257080 = f3_108058; invoke(t257080, NM(3736), SITE(166155), nullptr, uint32_t(0)); });
(void)({ const Value t257081 = f3_108058; invoke(t257081, NM(3889), SITE(166156), nullptr, uint32_t(0)); });
Value done2_108060 = Value(function(w18293, "done2", 1, {Value(reinterpret_cast<uint64_t>(over25_108059), 0), c2_108055, f3_108058, self}, 2));
(void)({ const Value t257082 = Value(function(w18294, "", 1, {done2_108060}, 2)); set(f3_108058, NM(3890), t257082, SITE(166157)); t257082; });
(void)({ const Value t257083 = Value(function(w18295, "", 0, {done2_108060}, 2)); set(f3_108058, NM(2609), t257083, SITE(166158)); t257083; });
return undefined;
}
// swims 157460
Value w18401(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108458 = c[0]; Value v_108459 = c[1]; 
double f3_108460 = (22.2 * Jpow((num(mm_108458) / 7.0), (-0.259)));
return Value(({ Value t258266 = ({ const Value t258264[] = {Value(((num(mm_108458) - 0.6) / 1.2))}; call(G.soft01_5269, undefined, t258264, uint32_t(1)); }); (num(t258266) * num(({ const Value t258265[] = {Value(((num(v_108459) - (0.66 * f3_108460)) / (0.55 * f3_108460)))}; call(G.soft01_5269, undefined, t258265, uint32_t(1)); }))); }));
}
// rpm 157501
Value w18408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t258333 = get(get(self, NM(302), SITE(167305)), NM(0), SITE(167306)); Jmax(num(t258333), num(get(self, NM(1153), SITE(167307)))); }));
}
// function 158131
Value w18460(const Call& c) { (void)c;     Value v_108799 = c[0]; 
return Value(Jmin(30.0, (Jround((num(v_108799) * 1000.0)) / 1000.0)));
}
// btn 158301
Value f18480(Value v_108844, Value t_108845, Value main_108846) { 
return glue({TX(14331), (truthy(main_108846) ? TX(14332) : TX(2)), TX(14333), v_108844, TX(5097), t_108845, TX(5149)});
}
// note2 158301
Value f18481(Value t_108847) { 
return glue({TX(14334), t_108847, TX(2964)});
}
// function 158903
Value w18527(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_108999 = c[0]; 
return ({ const Value t260019 = get(v_108999, NM(51), SITE(169137)); !truthy(t260019) ? t260019 : Value((({ Value t260018 = get(self, NM(174), SITE(169138)); (num(t260018) - num(get(v_108999, NM(123), SITE(169139)))); }) < 1.6)); });
}
// function 159282
Value w18581(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_109174 = c.fn->held_()[0];  Value x_109177 = c[0]; 
if (!truthy(x_109177)) {
(void)({ const Value t260724 = get(self, NM(3247), SITE(169819)); ({ const Value t260725[] = {id_109174}; invoke(t260724, NM(115), SITE(169820), t260725, uint32_t(1)); }); });
}
return x_109177;
}
// function 159580
Value w18639(const Call& c) { (void)c;     Value e_109307 = c[0]; 
return Value((({ double t261349 = ({ double t261346 = ({ Value t261343 = ({ const Value t261339 = e_109307; ({ const Value t261340[] = {TX(179), TX(265), TX(14434)}; invoke(t261339, NM(81), SITE(170321), t261340, uint32_t(3)); }); }); (num(t261343) * (truthy(({ const Value t261341 = e_109307; ({ const Value t261342[] = {TX(600)}; invoke(t261341, NM(81), SITE(170322), t261342, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t261346 * num(({ const Value t261344 = e_109307; ({ const Value t261345[] = {Value(6.0), Value(14.0)}; invoke(t261344, NM(651), SITE(170323), t261345, uint32_t(2)); }); }))); }); (t261349 * num(({ const Value t261347 = e_109307; ({ const Value t261348[] = {Value(55.0), Value(230.0)}; invoke(t261347, NM(678), SITE(170324), t261348, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159615
Value w18671(const Call& c) { (void)c;     Value e_109339 = c[0]; 
return Value((({ Value t261589 = ({ const Value t261585 = e_109339; ({ const Value t261586[] = {TX(2238), TX(14446), TX(492)}; invoke(t261585, NM(81), SITE(170443), t261586, uint32_t(3)); }); }); (num(t261589) * num(({ const Value t261587 = e_109339; ({ const Value t261588[] = {Value((-1.0)), Value(4.0)}; invoke(t261587, NM(651), SITE(170444), t261588, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159638
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value e_109361 = c[0]; 
return Value((({ Value t261725 = ({ const Value t261722[] = {e_109361, TX(14454)}; call(G.at16_5326, undefined, t261722, uint32_t(2)); }); (num(t261725) * num(({ const Value t261723 = e_109361; ({ const Value t261724[] = {Value(0.0), Value(5.0)}; invoke(t261723, NM(651), SITE(170503), t261724, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159857
Value w18846(const Call& c) { (void)c;     Value e_109522 = c[0]; 
return Value((({ double t262663 = ({ Value t262660 = ({ const Value t262656 = e_109522; ({ const Value t262657[] = {TX(492), TX(14434)}; invoke(t262656, NM(81), SITE(170935), t262657, uint32_t(2)); }); }); (num(t262660) * num(({ const Value t262658 = e_109522; ({ const Value t262659[] = {Value(0.0), Value(5.0)}; invoke(t262658, NM(651), SITE(170936), t262659, uint32_t(2)); }); }))); }); (t262663 * num(({ const Value t262661 = e_109522; ({ const Value t262662[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t262661, NM(678), SITE(170937), t262662, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159915
Value w18901(const Call& c) { (void)c;     Value e_109577 = c[0]; 
return Value((({ Value t263053 = get(e_109577, NM(607), SITE(171145)); (num(t263053) * num(({ Value t263052 = ({ const Value t263048 = e_109577; ({ const Value t263049[] = {TX(24), TX(2100)}; invoke(t263048, NM(81), SITE(171146), t263049, uint32_t(2)); }); }); add(t263052, Value((0.4 * num(({ const Value t263050 = e_109577; ({ const Value t263051[] = {TX(1952)}; invoke(t263050, NM(81), SITE(171147), t263051, uint32_t(1)); }); }))))); }))); }) * 1.3));
}
// takes 160181
Value w19000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_109723 = c[0]; 
return ({ const Value t263926 = get(self, NM(171), SITE(171747)); ({ const Value t263927[] = {({ const Value t263928 = get(element(element(G.VOX_5352, v_109723), 7.0), NM(304), SITE(171748)); truthy(t263928) ? t263928 : v_109723; })}; invoke(t263926, NM(3103), SITE(171749), t263927, uint32_t(1)); }); });
}
// function 160230
Value w19008(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_109754 = c.fn->held_()[0]; const Value b_109756 = c.fn->held_()[1];  Value i_109768 = c[0]; 
return Value((({ Value t264082 = get(i_109768, NM(478), SITE(171889)); equal(t264082, get(m3_109754, NM(1044), SITE(171890))); }) && ({ double t264085 = ({ double t264084 = ({ Value t264083 = get(i_109768, NM(103), SITE(171891)); (num(t264083) - num(get(self, NM(1911), SITE(171892)))); }); Jhypot(t264084, num(get(i_109768, NM(493), SITE(171893)))); }); (t264085 < (num(b_109756) * 1.3)); })));
}
// function 160712
Value w19065(const Call& c) { (void)c;     Value v_109988 = c[0]; 
return ({ const Value t264853 = get(get(v_109988, NM(124), SITE(172648)), NM(81), SITE(172649)); !truthy(t264853) ? t264853 : Value(!truthy(({ Value t264850; t264850 = ({ const Value t264851 = get(get(v_109988, NM(124), SITE(172650)), NM(296), SITE(172651)); if (t264851.none()) goto L264849; ({ const Value t264852[] = {TX(252)}; invoke(t264851, NM(202), SITE(172652), t264852, uint32_t(1)); }); }); L264849: t264850; }))); });
}
// function 160971
Value w19096(const Call& c) { (void)c;     Value p_110114 = c[0]; 
return Value((!equal(get(p_110114, NM(2328), SITE(173093)), TX(650)) || equal(get(p_110114, NM(152), SITE(173094)), TX(14534))));
}
// function 161079
Value w19109(const Call& c) { (void)c;   const Value late3_110143 = c.fn->held_()[0];  Value k2_110158 = c[0]; 
return Value(!truthy(({ const Value t265508 = late3_110143; ({ const Value t265509[] = {k2_110158}; invoke(t265508, NM(443), SITE(173237), t265509, uint32_t(1)); }); })));
}
// recall 161130
Value w19114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110170 = c[0]; 
(void)({ const Value t265561 = get(self, NM(4104), SITE(173298)); ({ const Value t265562[] = {k_110170}; invoke(t265561, NM(2), SITE(173299), t265562, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(4104), SITE(173300)), SITE(173301)), Value(2.0), 1)) {
(void)({ const Value t265563 = get(self, NM(4104), SITE(173302)); invoke(t265563, NM(224), SITE(173303), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 162303
Value w19281(const Call& c) { (void)c;     Value a2_110769 = c[0]; Value c2_110770 = c[1]; 
return add(a2_110769, get(c2_110770, NM(85), SITE(175008)));
}
// lanes 163771
Value w19409(const Call& c) { (void)c;      
return Value(0.0);
}
// stands 163941
Value w19433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_111521 = c[0]; Value finish2_111522 = c[1]; Value k_111523 = c[2]; 
(void)({ const Value t269771 = finish2_111522; set(self, NM(1751), t269771, SITE(177002)); t269771; });
if (({ Value t269772 = get(get(self, NM(1195), SITE(177003)), NM(1902), SITE(177004)); !equal(t269772, get(G.SITES_4393, NM(715), SITE(177005))); })) {
return ({ const Value t269773 = self; ({ const Value t269774[] = {y_111521, finish2_111522, Value((num(k_111523) * 0.62))}; invoke(t269773, NM(1136), SITE(177006), t269774, uint32_t(3)); }); });
}
const Value t269775 = get(self, NM(1195), SITE(177007)); needObject(t269775); Value c2_111524 = get(t269775, NM(186), SITE(177008)); Value box11_111525 = get(t269775, NM(476), SITE(177009)); Value right2_111526 = get(t269775, NM(595), SITE(177010)); Value L5_111527 = get(t269775, NM(207), SITE(177011)); Value here3_111528 = get(t269775, NM(501), SITE(177012)); Value s2_111529 = get(t269775, NM(103), SITE(177013)); Value line10_111530 = get(t269775, NM(49), SITE(177014)); Value lit8_111531 = get(t269775, NM(66), SITE(177015)); double m3_111532 = (num(k_111523) * 0.62); Value X_111533 = Value(function(w19434, "X", 1, {box11_111525, s2_111529, Value(m3_111532)}, 2)); double W9_111534 = 25.0; double hazy2_111535 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_111528, NM(531), SITE(177016)))))); Value tone3_111536 = Value(function(w19435, "tone3", 1, {L5_111527, lit8_111531, Value(hazy2_111535)}, 2)); double rows6_111537 = 5.0; double step5_111538 = (0.62 * m3_111532); double n0_111539 = (std::floor(({ double t269776 = (num(s2_111529) - (num(get(box11_111525, NM(4), SITE(177017))) / m3_111532)); (t269776 / G.G13_4377); })) - 1.0); double n12_111540 = (std::ceil(({ Value t269777 = add(s2_111529, Value((num(get(box11_111525, NM(4), SITE(177018))) / m3_111532))); (num(t269777) / G.G13_4377); })) + 1.0); Value now4_111541 = get(self, NM(502), SITE(177019)); Value wetish_111542 = ({ const Value t269778[] = {get(here3_111528, NM(489), SITE(177020)), Value(0.05), Value(0.25)}; call(G.ease_267, undefined, t269778, uint32_t(3)); }); Value folk4_111543 = Value(array()); Value heads2_111544 = construct(global(NM(679), SITE(177021)), nullptr, uint32_t(0));
Value late3_111546 = null;
{ double n3_111556 = n0_111539;
for (; (n3_111556 <= n12_111540); (n3_111556 = (n3_111556 + 1.0))) {
{
double a2_111557 = (({ double t269780 = n3_111556; (t269780 * G.G13_4377); }) + 4.0);
if (((a2_111557 < (-34.0)) || less(Value(a2_111557), add(finish2_111522, Value(60.0)), 1))) {
continue;
}
Value x_111558 = f19434(Value(a2_111557), box11_111525, s2_111529, m3_111532); double w_111559 = (W9_111534 * m3_111532);
if ((less(x_111558, add(right2_111526, Value(20.0)), 1) || ({ Value t269781 = add(x_111558, Value(w_111559)); less(t269781, Value((num(get(box11_111525, NM(7), SITE(177022))) - 20.0)), 0); }))) {
continue;
}
if ((n3_111556 == 1.0)) {
{
(void)(late3_111546 = ({ const Value t269782 = self; ({ const Value t269783[] = {Value(1.0), finish2_111522}; invoke(t269782, NM(1945), SITE(177023), t269783, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t269784 = f19435(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L5_111527, lit8_111531, hazy2_111535); set(c2_111524, NM(27), t269784, SITE(177024)); t269784; });
(void)({ const Value t269785 = c2_111524; invoke(t269785, NM(119), SITE(177025), nullptr, uint32_t(0)); });
(void)({ const Value t269786 = c2_111524; ({ const Value t269787[] = {x_111558, y_111521}; invoke(t269786, NM(326), SITE(177026), t269787, uint32_t(2)); }); });
(void)({ const Value t269788 = c2_111524; ({ const Value t269789[] = {x_111558, Value((num(y_111521) - step5_111538))}; invoke(t269788, NM(276), SITE(177027), t269789, uint32_t(2)); }); });
(void)({ const Value t269790 = c2_111524; ({ const Value t269791[] = {add(x_111558, Value(step5_111538)), Value((num(y_111521) - (rows6_111537 * step5_111538)))}; invoke(t269790, NM(276), SITE(177028), t269791, uint32_t(2)); }); });
(void)({ const Value t269792 = c2_111524; ({ const Value t269793[] = {Value((num(add(x_111558, Value(w_111559))) - step5_111538)), Value((num(y_111521) - (rows6_111537 * step5_111538)))}; invoke(t269792, NM(276), SITE(177029), t269793, uint32_t(2)); }); });
(void)({ const Value t269794 = c2_111524; ({ const Value t269795[] = {add(x_111558, Value(w_111559)), Value((num(y_111521) - step5_111538))}; invoke(t269794, NM(276), SITE(177030), t269795, uint32_t(2)); }); });
(void)({ const Value t269796 = c2_111524; ({ const Value t269797[] = {add(x_111558, Value(w_111559)), y_111521}; invoke(t269796, NM(276), SITE(177031), t269797, uint32_t(2)); }); });
(void)({ const Value t269798 = c2_111524; invoke(t269798, NM(204), SITE(177032), nullptr, uint32_t(0)); });
(void)({ const Value t269799 = f19435(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L5_111527, lit8_111531, hazy2_111535); set(c2_111524, NM(289), t269799, SITE(177033)); t269799; });
(void)({ const double t269800 = 0.7; set(c2_111524, NM(290), Value(t269800), SITE(177034)); t269800; });
(void)({ const Value t269801 = c2_111524; invoke(t269801, NM(119), SITE(177035), nullptr, uint32_t(0)); });
{ double r4_111560 = 1.0;
for (; (r4_111560 <= rows6_111537); (r4_111560 = (r4_111560 + 1.0))) {
{
(void)({ const Value t269803 = c2_111524; ({ const Value t269804[] = {add(x_111558, Value(((r4_111560 * 0.2) * step5_111538))), Value((num(y_111521) - (r4_111560 * step5_111538)))}; invoke(t269803, NM(326), SITE(177036), t269804, uint32_t(2)); }); });
(void)({ const Value t269805 = c2_111524; ({ const Value t269806[] = {Value(({ Value t269807 = add(x_111558, Value(w_111559)); (num(t269807) - ((r4_111560 * 0.2) * step5_111538)); })), Value((num(y_111521) - (r4_111560 * step5_111538)))}; invoke(t269805, NM(276), SITE(177037), t269806, uint32_t(2)); }); });
}
} }
(void)({ const Value t269808 = c2_111524; invoke(t269808, NM(291), SITE(177038), nullptr, uint32_t(0)); });
{ double r4_111561 = 0.0;
for (; (r4_111561 < rows6_111537); (r4_111561 = (r4_111561 + 1.0))) {
{ double i_111562 = 0.0;
for (; (i_111562 < 30.0); (i_111562 = (i_111562 + 1.0))) {
{
Value h4_111563 = ({ const Value t269811[] = {Value(n3_111556), Value(r4_111561), Value(i_111562)}; call(G.hash_268, undefined, t269811, uint32_t(3)); }); double full_111564 = (1.0 - (0.45 * num(({ const Value t269812[] = {Value((std::fabs((a2_111557 - (num(finish2_111522) * 0.15))) / num(finish2_111522)))}; call(G.clamp4_264, undefined, t269812, uint32_t(1)); })))); Value a__111565 = ({ const Value t269813[] = {Value(((num(get(self, NM(3122), SITE(177039))) * full_111564) - num(h4_111563))), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t269813, uint32_t(3)); });
if (less(a__111565, Value(0.02), 2)) {
continue;
}
Value px3_111566 = ({ Value t269816 = add(x_111558, Value((step5_111538 * (0.5 + (0.2 * r4_111561))))); add(t269816, Value(((({ double t269815 = (i_111562 + 0.25); (t269815 + (0.5 * num(({ const Value t269814[] = {Value(n3_111556), Value(r4_111561), Value(i_111562), Value(1.0)}; call(G.hash_268, undefined, t269814, uint32_t(4)); })))); }) * (w_111559 - (2.0 * step5_111538))) / 30.0))); }); double py2_111567 = (num(y_111521) - ((r4_111561 + 1.0) * step5_111538)); Value die2_111568 = ({ const Value t269817[] = {Value(n3_111556), Value(i_111562), Value(r4_111561), Value(2.0)}; call(G.hash_268, undefined, t269817, uint32_t(4)); }); double up6_111569 = (({ double t269821 = (std::fabs(std::sin(({ double t269818 = (num(now4_111541) * (3.0 + (2.0 * num(h4_111563)))); (t269818 + i_111562); }))) * 0.1); (t269821 * num(({ const Value t269819[] = {({ const Value t269820 = get(self, NM(403), SITE(177040)); truthy(t269820) ? t269820 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t269819, uint32_t(3)); }))); }) * m3_111532);
(void)({ const Value t269822 = folk4_111543; ({ const Value t269823[] = {listed({Value(r4_111561), px3_111566, Value((py2_111567 - up6_111569)), a__111565, Value(double(i32(({ Value t269825 = ({ const Value t269824[] = {Value(n3_111556), Value(i_111562), Value(r4_111561), Value(5.0)}; call(G.hash_268, undefined, t269824, uint32_t(4)); }); (num(t269825) * G.FANS_4357); })) | i32(0.0))), die2_111568})}; invoke(t269822, NM(2), SITE(177041), t269823, uint32_t(1)); }); });
double o_111570 = (num(({ const Value t269826[] = {Value(({ double t269828 = (0.6 * num(wetish_111542)); (t269828 - num(({ const Value t269827[] = {Value(n3_111556), Value(i_111562), Value(r4_111561), Value(3.0)}; call(G.hash_268, undefined, t269827, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t269826, uint32_t(3)); })) * num(a__111565));
if ((o_111570 > 0.05)) {
(void)({ Value t269831 = add(TX(2583), f19435(({ Value t269830 = G.BROLLY_5421; element(t269830, double(i32((num(({ const Value t269829[] = {Value(n3_111556), Value(i_111562), Value(r4_111561), Value(4.0)}; call(G.hash_268, undefined, t269829, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L5_111527, lit8_111531, hazy2_111535)); f19436(t269831, listed({px3_111566, Value((py2_111567 - up6_111569)), Value(o_111570)}), heads2_111544); });
}
}
} }
} }
}
} }
double hw_111547 = Jmax(1.4, (0.42 * m3_111532)); double hh_111548 = (1.5 * m3_111532);
if (truthy(lengthOf(folk4_111543, SITE(177042)))) {
{
Value q__111571 = Value(function(w19437, "q_", 1, {}, 2)); Value g_111572 = ({ const Value t269836 = listed({({ const Value t269832 = L5_111527; ({ const Value t269833[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t269832, NM(193), SITE(177043), t269833, uint32_t(1)); }); }), ({ const Value t269834 = L5_111527; ({ const Value t269835[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t269834, NM(193), SITE(177044), t269835, uint32_t(1)); }); }), get(L5_111527, NM(579), SITE(177045))}); ({ const Value t269837[] = {Value(function(w19438, "", 1, {q__111571}, 2))}; invoke(t269836, NM(16), SITE(177046), t269837, uint32_t(1)); }); }); double hz_111573 = (Jround((num(({ const Value t269838[] = {Value((hazy2_111535 + 0.06))}; call(G.clamp4_264, undefined, t269838, uint32_t(1)); })) * 20.0)) / 20.0); double li_111574 = (Jround((num(lit8_111531) * 10.0)) / 10.0); double w_111575 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_111532) * num(({ const Value t269839 = get(global(NM(2407), SITE(177047)), NM(422), SITE(177048)); truthy(t269839) ? t269839 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_111576 = ({ Value t269842 = Value(function(w19439, "", 1, {L5_111527, Value(li_111574), Value(hz_111573)}, 2)); f4440(t269842, ({ const Value t269840 = global(NM(2604), SITE(177049)); ({ const Value t269841[] = {listed({Value(w_111575), g_111572, Value(hz_111573), Value(li_111574)})}; invoke(t269840, NM(2605), SITE(177050), t269841, uint32_t(1)); }); }), w_111575, undefined); }); double W1_111577 = (1.1 * m3_111532); double H1_111578 = (2.2 * m3_111532);
(void)({ const Value t269843 = Value(function(w19440, "", 4, {c2_111524, I2_111576, Value(w_111575), now4_111541, Value(W1_111577), Value(H1_111578), self}, 2)); set(self, NM(844), t269843, SITE(177051)); t269843; });
(void)({ const Value t269844 = folk4_111543; ({ const Value t269845[] = {Value(function(w19441, "", 2, {}, 2))}; invoke(t269844, NM(78), SITE(177052), t269845, uint32_t(1)); }); });
for (Walk t269846(folk4_111543); t269846.next();) { const Value t269847 = listOf(t269846.now()); Value px3_111588 = element(t269847, 1.0); Value py2_111589 = element(t269847, 2.0); Value a__111590 = element(t269847, 3.0); Value k__111591 = element(t269847, 4.0); Value die2_111592 = element(t269847, 5.0);
(void)({ const Value t269848 = c2_111524; ({ const Value t269849[] = {I2_111576, Value((num(k__111591) * w_111575)), Value(((f4439(now4_111541, die2_111592, ({ const Value t269850 = get(self, NM(403), SITE(177053)); truthy(t269850) ? t269850 : Value(0.0); })) * 2.0) * w_111575)), Value(w_111575), Value((2.0 * w_111575)), Value((num(px3_111588) - ((W1_111577 / 2.0) * num(a__111590)))), Value(({ Value t269851 = add(py2_111589, Value((0.55 * m3_111532))); (num(t269851) - (H1_111578 * num(a__111590))); })), Value((W1_111577 * num(a__111590))), Value((H1_111578 * num(a__111590)))}; invoke(t269848, NM(47), SITE(177054), t269849, uint32_t(9)); }); });
}
}
}
for (Walk t269852(heads2_111544); t269852.next();) { const Value t269853 = listOf(t269852.now()); Value col_111593 = element(t269853, 0.0); Value l_111594 = element(t269853, 1.0);
if (equal(element(col_111593, 0.0), TX(2583))) {
{
(void)({ const Value t269856 = ({ const Value t269854 = col_111593; ({ const Value t269855[] = {Value(1.0)}; invoke(t269854, NM(74), SITE(177055), t269855, uint32_t(1)); }); }); set(c2_111524, NM(27), t269856, SITE(177056)); t269856; });
(void)({ const Value t269857 = c2_111524; invoke(t269857, NM(119), SITE(177057), nullptr, uint32_t(0)); });
for (Walk t269858(l_111594); t269858.next();) { const Value t269859 = listOf(t269858.now()); Value px3_111595 = element(t269859, 0.0); Value py2_111596 = element(t269859, 1.0); Value o_111597 = element(t269859, 2.0);
{
double q2_111598 = ((hw_111547 * 0.95) * num(o_111597));
(void)({ const Value t269860 = c2_111524; ({ const Value t269861[] = {Value((num(px3_111595) - q2_111598)), Value((num(py2_111596) - (hh_111548 * 1.05)))}; invoke(t269860, NM(326), SITE(177058), t269861, uint32_t(2)); }); });
(void)({ const Value t269862 = c2_111524; ({ const Value t269863[] = {px3_111595, Value((num(py2_111596) - (hh_111548 * 1.9))), add(px3_111595, Value(q2_111598)), Value((num(py2_111596) - (hh_111548 * 1.05)))}; invoke(t269862, NM(327), SITE(177059), t269863, uint32_t(4)); }); });
}
}
(void)({ const Value t269864 = c2_111524; invoke(t269864, NM(204), SITE(177060), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_111546)) {
{
Value men_111599 = (truthy(get(self, NM(425), SITE(177063))) ? Value(array()) : ({ const Value t269865 = get(late3_111546, NM(505), SITE(177061)); invoke(t269865, NM(74), SITE(177062), nullptr, uint32_t(0)); }));
for (Walk t269866(get(late3_111546, NM(117), SITE(177064))); t269866.next();) { Value f3_111604 = t269866.now();
{
if (truthy(({ const Value t269868 = get(self, NM(425), SITE(177065)); !truthy(t269868) ? t269868 : Value(({ Value t269867 = element(element(get(f3_111604, NM(124), SITE(177066)), 0.0), 0.0); less(t269867, Value(G.STALL_4396), 1); })); }))) {
continue;
}
while (truthy(({ const Value t269870 = lengthOf(men_111599, SITE(177067)); !truthy(t269870) ? t269870 : Value(({ Value t269869 = element(element(men_111599, 0.0), 1.0); less(t269869, get(f3_111604, NM(550), SITE(177068)), 1); })); }))) {
{
const Value t269872 = listOf(({ const Value t269871 = men_111599; invoke(t269871, NM(224), SITE(177069), nullptr, uint32_t(0)); })); Value mx_111605 = element(t269872, 0.0); Value my_111606 = element(t269872, 2.0); Value who3_111607 = element(t269872, 3.0); Value die2_111608 = element(t269872, 4.0);
(void)({ Value t269874; t269874 = ({ const Value t269875 = self; const Value t269876 = get(t269875, NM(844), SITE(177070)); if (t269876.none()) goto L269873; ({ const Value t269877[] = {f19434(mx_111605, box11_111525, s2_111529, m3_111532), Value((num(y_111521) - (num(my_111606) * m3_111532))), who3_111607, die2_111608}; call(t269876, t269875, t269877, uint32_t(4)); }); }); L269873: t269874; });
}
}
(void)({ const Value t269878 = (equal(get(f3_111604, NM(152), SITE(177073)), Value(2.0)) ? f19443(get(f3_111604, NM(186), SITE(177071)), L5_111527, lit8_111531, hazy2_111535) : f19442(get(f3_111604, NM(186), SITE(177072)), tone3_111536, L5_111527, lit8_111531, hazy2_111535)); set(c2_111524, NM(27), t269878, SITE(177074)); t269878; });
(void)({ const Value t269879 = c2_111524; invoke(t269879, NM(119), SITE(177075), nullptr, uint32_t(0)); });
if (truthy(get(f3_111604, NM(171), SITE(177076)))) {
{
double r4_111609 = (({ Value t269880 = element(element(get(f3_111604, NM(124), SITE(177077)), 1.0), 0.0); (num(t269880) - num(element(element(get(f3_111604, NM(124), SITE(177078)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t269881 = c2_111524; ({ const Value t269882[] = {f19434(add(element(element(get(f3_111604, NM(124), SITE(177079)), 0.0), 0.0), Value(r4_111609)), box11_111525, s2_111529, m3_111532), Value((num(y_111521) - (num(add(element(element(get(f3_111604, NM(124), SITE(177080)), 0.0), 1.0), Value(r4_111609))) * m3_111532))), Value(Jmax(0.3, (r4_111609 * m3_111532))), Value(0.0), Value(G.TAU67_5415)}; invoke(t269881, NM(275), SITE(177081), t269882, uint32_t(5)); }); });
}
} else {
(void)({ const Value t269883 = get(f3_111604, NM(124), SITE(177082)); ({ const Value t269884[] = {Value(function(w19444, "", 2, {c2_111524, X_111533, y_111521, Value(m3_111532), box11_111525, s2_111529}, 2))}; invoke(t269883, NM(21), SITE(177083), t269884, uint32_t(1)); }); });
}
(void)({ const Value t269885 = c2_111524; invoke(t269885, NM(204), SITE(177084), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269886 = f19435(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L5_111527, lit8_111531, hazy2_111535); set(c2_111524, NM(27), t269886, SITE(177085)); t269886; });
for (Walk t269887(({ const Value t269888[] = {get(get(self, NM(3845), SITE(177086)), NM(488), SITE(177087))}; call(G.hands_4399, undefined, t269888, uint32_t(1)); })); t269887.next();) { Value q2_111613 = t269887.now();
{
(void)({ const Value t269889 = c2_111524; invoke(t269889, NM(119), SITE(177088), nullptr, uint32_t(0)); });
(void)({ const Value t269890 = q2_111613; ({ const Value t269891[] = {Value(function(w19445, "", 2, {X_111533, y_111521, Value(m3_111532), c2_111524, box11_111525, s2_111529}, 2))}; invoke(t269890, NM(21), SITE(177089), t269891, uint32_t(1)); }); });
(void)({ const Value t269892 = c2_111524; invoke(t269892, NM(204), SITE(177090), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269894 = ({ const Value t269893[] = {line10_111530, Value((0.75 * (1.0 - hazy2_111535)))}; call(G.css2_2554, undefined, t269893, uint32_t(2)); }); set(c2_111524, NM(289), t269894, SITE(177091)); t269894; });
(void)({ const double t269895 = 1.0; set(c2_111524, NM(290), Value(t269895), SITE(177092)); t269895; });
double T6_111549 = Jmin((7.5 * m3_111532), ((num(y_111521) - num(get(box11_111525, NM(8), SITE(177093)))) * 0.82));
(void)({ const Value t269896 = Value(array()); set(self, NM(1931), t269896, SITE(177094)); t269896; });
(void)({ const Value t269897 = c2_111524; invoke(t269897, NM(119), SITE(177095), nullptr, uint32_t(0)); });
{ double n3_111619 = n0_111539;
for (; (n3_111619 <= n12_111540); (n3_111619 = (n3_111619 + 1.0))) {
{
Value x_111620 = f19434(Value((({ double t269899 = n3_111619; (t269899 * G.G13_4377); }) + 1.5)), box11_111525, s2_111529, m3_111532);
if (((((({ double t269900 = n3_111619; (t269900 * G.G13_4377); }) < (-34.0)) || ({ double t269902 = ({ double t269901 = n3_111619; (t269901 * G.G13_4377); }); less(Value(t269902), add(finish2_111522, Value(170.0)), 1); })) || less(x_111620, Value((num(get(box11_111525, NM(7), SITE(177096))) - 40.0)), 0)) || less(x_111620, add(right2_111526, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t269903 = c2_111524; ({ const Value t269904[] = {x_111620, y_111521}; invoke(t269903, NM(326), SITE(177097), t269904, uint32_t(2)); }); });
(void)({ const Value t269905 = c2_111524; ({ const Value t269906[] = {x_111620, Value((num(y_111521) - T6_111549))}; invoke(t269905, NM(276), SITE(177098), t269906, uint32_t(2)); }); });
(void)({ const Value t269907 = c2_111524; ({ const Value t269908[] = {Value((num(x_111620) - 4.0)), Value((num(y_111521) - T6_111549))}; invoke(t269907, NM(326), SITE(177099), t269908, uint32_t(2)); }); });
(void)({ const Value t269909 = c2_111524; ({ const Value t269910[] = {add(x_111620, Value(4.0)), Value((num(y_111521) - T6_111549))}; invoke(t269909, NM(276), SITE(177100), t269910, uint32_t(2)); }); });
(void)({ const Value t269911 = get(self, NM(1931), SITE(177101)); ({ const Value t269912[] = {listed({x_111620, Value((num(y_111521) - T6_111549))})}; invoke(t269911, NM(2), SITE(177102), t269912, uint32_t(1)); }); });
}
} }
(void)({ const Value t269913 = c2_111524; invoke(t269913, NM(291), SITE(177103), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(425), SITE(177104)))) {
(void)({ Value t269914 = made(SHAPE(2687), {X_111533, Value(m3_111532), y_111521, Value((num(y_111521) - num(get(get(self, NM(1195), SITE(177105)), NM(856), SITE(177106))))), tone3_111536, get(box11_111525, NM(7), SITE(177107)), right2_111526}); f4801(c2_111524, t269914, finish2_111522, get(self, NM(425), SITE(177108))); });
}
(void)({ const Value t269915 = f19435(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L5_111527, lit8_111531, hazy2_111535); set(c2_111524, NM(27), t269915, SITE(177109)); t269915; });
(void)({ const Value t269916 = c2_111524; ({ const Value t269917[] = {get(box11_111525, NM(7), SITE(177110)), Value((num(y_111521) - (0.5 * m3_111532))), get(box11_111525, NM(4), SITE(177111)), Value((0.5 * m3_111532))}; invoke(t269916, NM(46), SITE(177112), t269917, uint32_t(4)); }); });
(void)({ const Value t269919 = ({ const Value t269918[] = {get(get(self, NM(1195), SITE(177113)), NM(36), SITE(177114)), Value(0.3)}; call(G.css2_2554, undefined, t269918, uint32_t(2)); }); set(c2_111524, NM(27), t269919, SITE(177115)); t269919; });
(void)({ const Value t269920 = c2_111524; ({ const Value t269921[] = {get(box11_111525, NM(7), SITE(177116)), Value((num(y_111521) - (0.5 * m3_111532))), get(box11_111525, NM(4), SITE(177117)), Value(1.0)}; invoke(t269920, NM(46), SITE(177118), t269921, uint32_t(4)); }); });
if ((std::fabs((num(finish2_111522) - 400.0)) < 0.5)) {
{
Value x_111621 = f19434(add(finish2_111522, Value(2.336)), box11_111525, s2_111529, m3_111532);
if ((less(x_111621, Value((num(get(box11_111525, NM(7), SITE(177119))) - 20.0)), 1) && less(x_111621, add(right2_111526, Value(20.0)), 0))) {
{
(void)({ const Value t269922 = f19435(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L5_111527, lit8_111531, hazy2_111535); set(c2_111524, NM(27), t269922, SITE(177120)); t269922; });
for (Walk t269923(listed({Value((-0.22)), Value(0.22)})); t269923.next();) { Value e_111622 = t269923.now();
for (Walk t269924(listed({Value(0.16), Value(0.36)})); t269924.next();) { Value v_111623 = t269924.now();
{
(void)({ const Value t269925 = c2_111524; invoke(t269925, NM(119), SITE(177121), nullptr, uint32_t(0)); });
(void)({ const Value t269926 = c2_111524; ({ const Value t269927[] = {add(x_111621, Value((num(e_111622) * m3_111532))), Value((num(y_111521) - (num(v_111623) * m3_111532))), Value(Jmax(1.0, (0.06 * m3_111532))), Value(0.0), Value(G.TAU67_5415)}; invoke(t269926, NM(275), SITE(177122), t269927, uint32_t(5)); }); });
(void)({ const Value t269928 = c2_111524; invoke(t269928, NM(204), SITE(177123), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t269929 = f19435(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L5_111527, lit8_111531, hazy2_111535); set(c2_111524, NM(289), t269929, SITE(177124)); t269929; });
(void)({ const double t269930 = Jmax(1.0, (0.05 * m3_111532)); set(c2_111524, NM(290), Value(t269930), SITE(177125)); t269930; });
for (Walk t269931(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t269931.next();) { const Value t269932 = listOf(t269931.now()); Value a2_111624 = element(t269932, 0.0); Value v_111625 = element(t269932, 1.0);
{
(void)({ const Value t269933 = c2_111524; invoke(t269933, NM(119), SITE(177126), nullptr, uint32_t(0)); });
(void)({ const Value t269934 = c2_111524; ({ const Value t269935[] = {add(x_111621, Value((0.75 * m3_111532))), y_111521}; invoke(t269934, NM(326), SITE(177127), t269935, uint32_t(2)); }); });
(void)({ const Value t269936 = c2_111524; ({ const Value t269937[] = {add(x_111621, Value((num(add(Value(0.75), a2_111624)) * m3_111532))), Value((num(y_111521) - (num(v_111625) * m3_111532)))}; invoke(t269936, NM(276), SITE(177128), t269937, uint32_t(2)); }); });
(void)({ const Value t269938 = c2_111524; invoke(t269938, NM(291), SITE(177129), nullptr, uint32_t(0)); });
(void)({ const Value t269939 = f19435(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L5_111527, lit8_111531, hazy2_111535); set(c2_111524, NM(27), t269939, SITE(177130)); t269939; });
(void)({ const Value t269940 = c2_111524; invoke(t269940, NM(119), SITE(177131), nullptr, uint32_t(0)); });
(void)({ const Value t269941 = c2_111524; ({ const Value t269942[] = {add(x_111621, Value((num(add(Value(0.75), a2_111624)) * m3_111532))), Value((num(y_111521) - (num(v_111625) * m3_111532))), Value(Jmax(1.2, (0.07 * m3_111532))), Value(0.0), Value(G.TAU67_5415)}; invoke(t269941, NM(275), SITE(177132), t269942, uint32_t(5)); }); });
(void)({ const Value t269943 = c2_111524; invoke(t269943, NM(204), SITE(177133), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// wish 165055
Value w19553(const Call& c) { (void)c;     Value D11_112162 = c[0]; Value side8_112163 = c[1]; Value over25_112164 = c[2]; Value hand7_112165 = c[3]; 
if (truthy(({ const bool t271015 = !truthy(D11_112162); t271015 ? Value(t271015) : get(D11_112162, NM(664), SITE(178074)); }))) {
return null;
}
if (truthy(({ const bool t271016 = less(side8_112163, Value(0.0), 0); !t271016 ? Value(t271016) : get(D11_112162, NM(639), SITE(178075)); }))) {
return Value(true);
}
if ((less(side8_112163, Value(0.0), 1) && !truthy(over25_112164))) {
{
if ((!truthy(get(D11_112162, NM(639), SITE(178076))) && (equal(get(get(D11_112162, NM(710), SITE(178077)), NM(777), SITE(178078)), TX(265)) || equal(get(get(D11_112162, NM(710), SITE(178079)), NM(777), SITE(178080)), TX(63))))) {
return Value(true);
}
if (truthy(({ const Value t271017 = get(D11_112162, NM(639), SITE(178081)); truthy(t271017) ? t271017 : hand7_112165; }))) {
return Value(false);
}
}
}
return null;
}
// rand2 165686
Value w19599(const Call& c) { (void)c;     Value n3_112386 = c[0]; 
double s2_112387 = (std::sin(((num(n3_112386) * 91.7) + 3.1)) * 43758.5453);
return Value((s2_112387 - std::floor(s2_112387)));
}
// constructor 165784
Value w19604(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_112442 = c[0]; 
(void)({ const Value t271954 = T6_112442; set(self, NM(790), t271954, SITE(178997)); t271954; });
(void)({ const Value t271955 = Value(array()); set(self, NM(1508), t271955, SITE(178998)); t271955; });
(void)({ const Value t271956 = Value(array()); set(self, NM(117), t271956, SITE(178999)); t271956; });
(void)({ const Value t271957 = get(T6_112442, NM(117), SITE(179000)); set(self, NM(456), t271957, SITE(179001)); t271957; });
Value C7_112443 = ({ const Value t271958 = get(get(T6_112442, NM(4), SITE(179002)), NM(1507), SITE(179003)); set(self, NM(794), t271958, SITE(179004)); t271958; });
if (truthy(C7_112443)) {
{
(void)({ const Value t271959 = Value(function(w19605, "", 0, {}, 2)); set(C7_112443, NM(1044), t271959, SITE(179005)); t271959; });
(void)({ Value t271961; t271961 = ({ const Value t271962 = get(C7_112443, NM(1022), SITE(179006)); if (t271962.none()) goto L271960; invoke(t271962, NM(530), SITE(179007), nullptr, uint32_t(0)); }); L271960: t271961; });
(void)({ Value t271964; t271964 = ({ const Value t271965 = get(C7_112443, NM(1015), SITE(179008)); if (t271965.none()) goto L271963; invoke(t271965, NM(530), SITE(179009), nullptr, uint32_t(0)); }); L271963: t271964; });
}
}
(void)({ const Value t271966 = get(self, NM(117), SITE(179010)); set(T6_112442, NM(117), t271966, SITE(179011)); t271966; });
(void)({ const Value t271967 = get(T6_112442, NM(845), SITE(179012)); invoke(t271967, NM(1390), SITE(179013), nullptr, uint32_t(0)); });
(void)({ const Value t271968 = get(T6_112442, NM(1049), SITE(179014)); invoke(t271968, NM(1390), SITE(179015), nullptr, uint32_t(0)); });
(void)({ const Value t271969 = get(T6_112442, NM(1185), SITE(179016)); invoke(t271969, NM(1390), SITE(179017), nullptr, uint32_t(0)); });
(void)({ const Value t271970 = get(T6_112442, NM(817), SITE(179018)); invoke(t271970, NM(1390), SITE(179019), nullptr, uint32_t(0)); });
(void)({ const double t271971 = 0.0; set(get(T6_112442, NM(1449), SITE(179020)), NM(82), Value(t271971), SITE(179021)); t271971; });
return self;
}
// fresh 165925
Value w19617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t272126 = 1000.0; set(self, NM(13), Value(t272126), SITE(179190)); t272126; });
(void)({ const Value t272127 = null; set(self, NM(113), t272127, SITE(179191)); t272127; });
(void)({ const double t272128 = 0.0; set(self, NM(129), Value(t272128), SITE(179192)); t272128; });
(void)({ const double t272129 = 0.0; set(self, NM(495), Value(t272129), SITE(179193)); t272129; });
(void)({ const bool t272130 = false; set(self, NM(220), Value(t272130), SITE(179194)); t272130; });
(void)({ const Value t272131 = null; set(self, NM(1305), t272131, SITE(179195)); t272131; });
(void)({ const double t272132 = 0.0; set(self, NM(2664), Value(t272132), SITE(179196)); t272132; });
(void)({ const double t272133 = 0.0; set(self, NM(1069), Value(t272133), SITE(179197)); t272133; });
(void)({ const Value t272134 = null; set(self, NM(2236), t272134, SITE(179198)); t272134; });
return undefined;
}
// fresh 166550
Value w19670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273081 = Value(object()); set(self, NM(2238), t273081, SITE(180070)); t273081; });
return undefined;
}
// function 167573
Value w19762(const Call& c) { (void)c;   const Value t_113101 = c.fn->held_()[0];  Value q2_113124 = c[0]; Value i2_113125 = c[1]; 
return ((equal(i2_113125, Value(3.0)) && less(get(t_113101, NM(908), SITE(182056)), Value(15.0), 1)) ? Value(0.0) : q2_113124);
}
// W0 167897
Value f19799(Value top__113184, Value L5_113323, double tight2_113324) { 
return ({ double t275530 = (truthy(top__113184) ? 36.0 : 0.0); add(Value(t275530), ({ const Value t275528 = L5_113323; ({ const Value t275529[] = {Value(function(w19800, "", 2, {Value(tight2_113324)}, 2)), Value(0.0)}; invoke(t275528, NM(132), SITE(183059), t275529, uint32_t(2)); }); })); });
}
// step 169969
Value w19988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114144 = c[0]; Value H7_114145 = c[1]; 
Value X_114146 = get(self, NM(1556), SITE(185024)); Value g_114147 = get(self, NM(127), SITE(185025)); double x_114148 = ({ Value t277717 = get(g_114147, NM(103), SITE(185026)); (num(t277717) - num(get(X_114146, NM(486), SITE(185027)))); }); Value k_114149 = ({ const Value t277718 = X_114146; ({ const Value t277719[] = {Value(x_114148)}; invoke(t277718, NM(152), SITE(185028), t277719, uint32_t(1)); }); });
if (!truthy(get(self, NM(817), SITE(185029)))) {
return undefined;
}
(void)f5533(self, dt_114144);
Value m3_114150 = get(H7_114145, NM(1062), SITE(185030)); double a2_114151 = ({ Value t277720 = get(self, NM(103), SITE(185031)); (num(t277720) - num(get(m3_114150, NM(103), SITE(185032)))); }); double b_114152 = ({ Value t277721 = get(g_114147, NM(103), SITE(185033)); (num(t277721) - num(get(m3_114150, NM(103), SITE(185034)))); });
if ((((a2_114151 * b_114152) < 0.0) && (std::fabs(b_114152) > ((num(({ Value t277722 = get(self, NM(85), SITE(185035)); add(t277722, get(m3_114150, NM(85), SITE(185036))); })) / 2.0) + 0.5)))) {
{
(void)({ const Value t277723 = get(g_114147, NM(103), SITE(185037)); set(self, NM(103), t277723, SITE(185038)); t277723; });
(void)({ const Value t277724 = get(g_114147, NM(8), SITE(185039)); set(self, NM(8), t277724, SITE(185040)); t277724; });
}
}
if (less(get(g_114147, NM(1236), SITE(185041)), Value(0.6), 1)) {
{
Value lim9_114153 = ({ const Value t277725 = X_114146; ({ const Value t277726[] = {get(self, NM(142), SITE(185042)), Value(x_114148)}; invoke(t277725, NM(267), SITE(185043), t277726, uint32_t(2)); }); });
if (less(get(g_114147, NM(296), SITE(185044)), lim9_114153, 1)) {
(void)({ const double t277728 = Jmax(num(lim9_114153), ({ Value t277727 = get(g_114147, NM(296), SITE(185045)); (num(t277727) - (7.0 * num(dt_114144))); })); set(g_114147, NM(296), Value(t277728), SITE(185046)); t277728; });
}
(void)({ const Value t277732 = ({ const Value t277729[] = {get(g_114147, NM(8), SITE(185047)), ({ Value t277730 = element(get(X_114146, NM(595), SITE(185048)), k_114149); add(t277730, Value((num(get(self, NM(4), SITE(185049))) / 2.0))); }), Value(({ Value t277731 = element(get(X_114146, NM(12), SITE(185050)), k_114149); (num(t277731) - (num(get(self, NM(4), SITE(185051))) / 2.0)); }))}; call(G.clamp4_264, undefined, t277729, uint32_t(3)); }); set(g_114147, NM(8), t277732, SITE(185052)); t277732; });
}
}
(void)({ const Value t277733 = get(self, NM(302), SITE(185053)); const Value t277735 = get(t277733, NM(0), SITE(185054)); const Value t277736 = add(t277735, Value(({ double t277739 = ({ Value t277737 = get(self, NM(4293), SITE(185055)); (num(t277737) - num(get(get(self, NM(302), SITE(185056)), NM(0), SITE(185057)))); }); (t277739 * num(({ const Value t277738[] = {dt_114144, Value(0.05)}; call(G.near13_5625, undefined, t277738, uint32_t(2)); }))); }))); set(t277733, NM(0), t277736, SITE(185058)); t277736; });
(void)({ const Value t277740 = self; const Value t277742 = get(t277740, NM(847), SITE(185059)); const Value t277743 = add(t277742, Value(({ double t277746 = ({ Value t277744 = get(self, NM(4294), SITE(185060)); (num(t277744) - num(get(self, NM(847), SITE(185061)))); }); (t277746 * num(({ const Value t277745[] = {dt_114144, Value(0.1)}; call(G.near13_5625, undefined, t277745, uint32_t(2)); }))); }))); set(t277740, NM(847), t277743, SITE(185062)); t277743; });
(void)({ const Value t277749 = ({ Value t277748 = get(self, NM(8), SITE(185063)); add(t277748, ({ const Value t277747[] = {Value((num(get(self, NM(850), SITE(185064))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t277747, uint32_t(3)); })); }); set(self, NM(792), t277749, SITE(185065)); t277749; });
(void)({ const double t277751 = (({ Value t277750 = get(self, NM(8), SITE(185066)); less(t277750, Value((G.LANE_288 / 2.0)), 1); }) ? 1.0 : 0.0); set(self, NM(776), Value(t277751), SITE(185067)); t277751; });
return undefined;
}
// lines 171304
Value w20104(const Call& c) { (void)c;     Value x_114427 = c[0]; 
return listed({listed({TX(2), TX(15115)}), listed({TX(15116), (({ Value t278527 = get(get(get(x_114427, NM(103), SITE(186046)), NM(2089), SITE(186047)), NM(1168), SITE(186048)); less(t278527, get(get(get(x_114427, NM(103), SITE(186049)), NM(2089), SITE(186050)), NM(2220), SITE(186051)), 1); }) ? TX(15117) : TX(15118)), TX(15119)}), listed({TX(15120), TX(15121), TX(5063)}), listed({TX(15116), TX(15122), TX(15119)}), listed({TX(248), TX(1071)}), listed({TX(2), TX(15123)}), listed({TX(15120), TX(15124), TX(15125)}), listed({TX(248), TX(15126)}), listed({TX(2), TX(15127)}), listed({TX(15116), TX(15128), TX(15129)})});
}
// with 171328
Value w20110(const Call& c) { (void)c;      
return made(SHAPE(2796), {TX(15146)});
}
// ask 171613
Value w20202(const Call& c) { Globals& G = *now_; (void)c;     Value x_114512 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t278588[] = {x_114512}; call(G.know_5669, undefined, t278588, uint32_t(1)); })) ? listed({TX(3231), TX(15502), glue({({ const Value t278587[] = {G.FOOT4_5663}; call(G.cap2_5665, undefined, t278587, uint32_t(1)); }), TX(2883)})}) : listed({TX(15503), TX(15504), TX(15505)})), listed({TX(2650), TX(15506), TX(15507)})})});
}
// marked 172621
Value w20368(const Call& c) { Globals& G = *now_; (void)c;     Value i_114717 = c[0]; 
return ({ const Value t278778 = ({ Value t278777 = made(SHAPE(2807), {TX(12533), TX(15915)}); element(t278777, ({ const Value t278776[] = {i_114717}; call(G.kindOf8_5733, undefined, t278776, uint32_t(1)); })); }); truthy(t278778) ? t278778 : TX(4095); });
}
// ok 173442
Value w20530(const Call& c) { (void)c;     Value s2_114997 = c[0]; 
return Value((Jmod(num(get(s2_114997, NM(2121), SITE(186798))), 2.0) == 0.0));
}
// ok 173450
Value w20548(const Call& c) { (void)c;      
return Value(true);
}
// title 173451
Value w20553(const Call& c) { (void)c;      
return TX(15978);
}
// function 173673
Value w20630(const Call& c) { (void)c;   const Value v_115104 = c.fn->held_()[0];  Value p2_115108 = c[0]; 
return Value(equal(get(p2_115108, NM(186), SITE(187025)), v_115104));
}
// function 174189
Value w20679(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115246 = c.fn->held_()[0];  Value c3_115274 = c[0]; 
return ({ const Value t280406 = ({ const Value t280403[] = {s2_115246, c3_115274}; call(G.fit2_5888, undefined, t280403, uint32_t(2)); }); !truthy(t280406) ? t280406 : ({ const Value t280404 = get(c3_115274, NM(2132), SITE(187610)); ({ const Value t280405[] = {Value(function(w20680, "", 1, {}, 2))}; invoke(t280404, NM(73), SITE(187611), t280405, uint32_t(1)); }); }); });
}
// function 175560
Value w20806(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115535 = c[0]; 
return ({ const Value t281072[] = {get(c2_115535, NM(495), SITE(188291))}; call(G.roadable_5796, undefined, t281072, uint32_t(1)); });
}
// function 175613
Value w20813(const Call& c) { Globals& G = *now_; (void)c;   const Value l_115564 = c.fn->held_()[0];  Value q2_115575 = c[0]; 
return Value(Jpow((num(q2_115575) - ({ Value t281381 = ({ const Value t281380[] = {l_115564}; call(G.sum3_5708, undefined, t281380, uint32_t(1)); }); (num(t281381) / num(lengthOf(l_115564, SITE(188624)))); })), 2.0));
}
// slip 175639
Value w20833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115611 = c[0]; 
Value p_115612 = get(s2_115611, NM(2207), SITE(188717));
if (truthy(get(p_115612, NM(695), SITE(188718)))) {
return made(SHAPE(2869), {TX(3024), get(p_115612, NM(91), SITE(188719)), ({ const Value t281509 = ({ const Value t281507 = ({ Arr* t281503 = array(2); t281503->push(({ Value t281505; t281505 = ({ const Value t281506 = get(p_115612, NM(2314), SITE(188720)); if (t281506.none()) goto L281504; get(t281506, NM(174), SITE(188721)); }); L281504: t281505; })); spread(t281503, get(p_115612, NM(210), SITE(188722))); Value{t281503}; }); ({ const Value t281508[] = {global(NM(332), SITE(188723))}; invoke(t281507, NM(70), SITE(188724), t281508, uint32_t(1)); }); }); ({ const Value t281510[] = {TX(67)}; invoke(t281509, NM(17), SITE(188725), t281510, uint32_t(1)); }); }), (looseEqual(get(p_115612, NM(2186), SITE(188728)), null) ? null : made(SHAPE(2870), {get(p_115612, NM(2186), SITE(188726)), get(p_115612, NM(2313), SITE(188727))})), ({ Arr* t281511 = array(4); t281511->push(listed({TX(16479), ({ const Value t281512[] = {get(p_115612, NM(57), SITE(188729))}; call(G.kms_5964, undefined, t281512, uint32_t(1)); })})); spread(t281511, (truthy(get(p_115612, NM(267), SITE(188734))) ? listed({listed({TX(16480), ({ const Value t281513[] = {get(p_115612, NM(267), SITE(188730))}; call(G.kms_5964, undefined, t281513, uint32_t(1)); })})}) : (({ Value t281515 = get(p_115612, NM(474), SITE(188732)); less(t281515, add(get(p_115612, NM(57), SITE(188733)), Value(0.5)), 1); }) ? listed({listed({TX(16481), ({ const Value t281514[] = {get(p_115612, NM(474), SITE(188731))}; call(G.kms_5964, undefined, t281514, uint32_t(1)); })})}) : Value(array())))); spread(t281511, ({ const Value t281517 = ({ const Value t281516 = get(p_115612, NM(2239), SITE(188735)); truthy(t281516) ? t281516 : Value(array()); }); ({ const Value t281518[] = {Value(function(w20834, "", 1, {}, 2))}; invoke(t281517, NM(16), SITE(188736), t281518, uint32_t(1)); }); })); spread(t281511, (truthy(({ const Value t281521 = get(p_115612, NM(2149), SITE(188740)); !truthy(t281521) ? t281521 : Value(!looseEqual(get(p_115612, NM(2186), SITE(188741)), null)); })) ? listed({listed({TX(16475), ({ const Value t281519[] = {get(p_115612, NM(2149), SITE(188737))}; call(G.kms_5964, undefined, t281519, uint32_t(1)); })}), listed({TX(16482), (truthy(get(p_115612, NM(441), SITE(188739))) ? add(TX(5095), ({ const Value t281520[] = {get(p_115612, NM(441), SITE(188738))}; call(G.money_5709, undefined, t281520, uint32_t(1)); })) : TX(16483))})}) : Value(array()))); Value{t281511}; }), get(p_115612, NM(1331), SITE(188742)), ({ const Value t281522 = G.ROADDO_5850; ({ const Value t281523[] = {Value(function(w20835, "", 1, {p_115612}, 2))}; invoke(t281522, NM(16), SITE(188743), t281523, uint32_t(1)); }); }), listed({made(SHAPE(848), {TX(2), TX(2), listed({({ const Value t281524[] = {(truthy(get(p_115612, NM(2211), SITE(188744))) ? TX(16484) : TX(3341)), listed({TX(2612)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5966, undefined, t281524, uint32_t(3)); })})})})});
}
return made(SHAPE(2871), {TX(3024), (truthy(get(p_115612, NM(2251), SITE(188746))) ? TX(16485) : get(p_115612, NM(91), SITE(188745))), ({ const Value t281528 = ({ const Value t281526 = ({ Arr* t281525 = array(2); t281525->push(get(p_115612, NM(2361), SITE(188747))); spread(t281525, get(p_115612, NM(1883), SITE(188748))); Value{t281525}; }); ({ const Value t281527[] = {global(NM(332), SITE(188749))}; invoke(t281526, NM(70), SITE(188750), t281527, uint32_t(1)); }); }); ({ const Value t281529[] = {TX(67)}; invoke(t281528, NM(17), SITE(188751), t281529, uint32_t(1)); }); }), ({ Arr* t281530 = array(2); spread(t281530, ({ const Value t281532 = ({ const Value t281531 = get(p_115612, NM(2239), SITE(188752)); truthy(t281531) ? t281531 : Value(array()); }); ({ const Value t281533[] = {Value(function(w20836, "", 1, {}, 2))}; invoke(t281532, NM(16), SITE(188753), t281533, uint32_t(1)); }); })); spread(t281530, (less(({ Value t281539; t281539 = ({ const Value t281540 = get(p_115612, NM(2239), SITE(188756)); if (t281540.none()) goto L281538; lengthOf(t281540, SITE(188757)); }); L281538: t281539; }), Value(1.0), 1) ? listed({listed({TX(16486), ({ const Value t281534[] = {({ const Value t281535[] = {({ const Value t281536 = get(p_115612, NM(2239), SITE(188754)); ({ const Value t281537[] = {Value(function(w20837, "", 1, {}, 2))}; invoke(t281536, NM(16), SITE(188755), t281537, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t281535, uint32_t(1)); })}; call(G.plus_5788, undefined, t281534, uint32_t(1)); })})}) : Value(array()))); Value{t281530}; }), get(p_115612, NM(2089), SITE(188758)), listed({made(SHAPE(848), {TX(2), ({ const Value t281546 = ({ Value t281542; t281542 = ({ const Value t281545 = ({ const Value t281543 = get(s2_115611, NM(2278), SITE(188759)); ({ const Value t281544[] = {Value((-1.0))}; invoke(t281543, NM(81), SITE(188760), t281544, uint32_t(1)); }); }); if (t281545.none()) goto L281541; get(t281545, NM(174), SITE(188761)); }); L281541: t281542; }); truthy(t281546) ? t281546 : TX(2); }), listed({({ const Value t281547[] = {TX(3341), listed({TX(2612)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5966, undefined, t281547, uint32_t(3)); })})})})});
}
// function 175645
Value w20839(const Call& c) { (void)c;     Value x_115624 = c[0]; 
return element(x_115624, 1.0);
}
// function 175671
Value w20866(const Call& c) { (void)c;   const Value now5_115671 = c.fn->held_()[0];  Value h4_115673 = c[0]; 
return Value(!equal(h4_115673, now5_115671));
}
// function 175677
Value w20875(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115640 = c.fn->held_()[0];  Value p_115684 = c[0]; 
return ({ const Value t281943[] = {get(element(G.PARTS2_5901, p_115684), NM(91), SITE(189141)), listed({TX(2687), get(c2_115640, NM(80), SITE(189142)), p_115684}), made(SHAPE(2883), {({ const Value t281944 = element(G.PARTS2_5901, p_115684); ({ const Value t281945[] = {get(c2_115640, NM(495), SITE(189143))}; invoke(t281944, NM(743), SITE(189144), t281945, uint32_t(1)); }); }), get(element(G.PARTS2_5901, p_115684), NM(742), SITE(189145))})}; call(G.ch_5966, undefined, t281943, uint32_t(3)); });
}
// function 177266
Value w21111(const Call& c) { (void)c;     Value c2_116248 = c[0]; 
return ({ const Value t283571 = get(c2_116248, NM(124), SITE(191005)); ({ const Value t283572[] = {({ const Value t283573 = c2_116248; ({ const Value t283574[] = {add(get(get(get(get(c2_116248, NM(876), SITE(191006)), NM(81), SITE(191007)), NM(2407), SITE(191008)), NM(7), SITE(191009)), Value(0.1))}; invoke(t283573, NM(477), SITE(191010), t283574, uint32_t(1)); }); }), Value(({ Value t283575 = get(get(c2_116248, NM(789), SITE(191011)), NM(481), SITE(191012)); (num(t283575) - (3.2 * num(get(get(c2_116248, NM(789), SITE(191013)), NM(152), SITE(191014))))); })), Value(function(w21112, "", 1, {c2_116248}, 2))}; invoke(t283571, NM(81), SITE(191015), t283572, uint32_t(3)); }); });
}
// S23 177334
Value w21129(const Call& c) { Globals& G = *now_; (void)c;     Value t_116284 = c[0]; Value a2_116285 = c[1]; Value b_116286 = c[2]; 
return ({ const Value t283658[] = {Value(({ double t283659 = (num(t_116284) - num(a2_116285)); (t283659 / (num(b_116286) - num(a2_116285))); }))}; call(G.ease17_6027, undefined, t283658, uint32_t(1)); });
}
// on4 177462
Value w21181(const Call& c) { (void)c;     Value t_116329 = c[0]; Value a2_116330 = c[1]; Value b_116331 = c[2]; 
return Value((less(t_116329, a2_116330, 3) && less(t_116329, b_116331, 0)));
}
// lift4 178091
Value w21225(const Call& c) { Globals& G = *now_; (void)c;     Value floor9_116469 = c[0]; Value G22_116470 = c[1]; Value up6_116471 = c[2]; Value near15_116472 = c[3]; Value P15_116473 = c[4]; Value s2_116474 = c[5]; 
if (!truthy(get(P15_116473, NM(882), SITE(191382)))) {
return undefined;
}
double deck4_116475 = ({ double t284131 = G.DECK3_6065; Jmax(t284131, num(({ const Value t284130 = ({ Value t284128; t284128 = ({ const Value t284129 = get(s2_116474, NM(1137), SITE(191383)); if (t284129.none()) goto L284127; get(t284129, NM(1244), SITE(191384)); }); L284127: t284128; }); !t284130.none() ? t284130 : up6_116471; }))); }); Value c2_116476 = get(P15_116473, NM(186), SITE(191385)); Value R6_116477 = get(P15_116473, NM(617), SITE(191386));
(void)({ const Value t284132[] = {Value(function(w21226, "", 1, {c2_116476, near15_116472, R6_116477, Value(deck4_116475)}, 2))}; call(floor9_116469, undefined, t284132, uint32_t(1)); });
return undefined;
}
// function 178281
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116569 = c[0]; 
if (truthy(({ const Value t284375 = get(c2_116569, NM(617), SITE(191591)); truthy(t284375) ? t284375 : Value(!truthy(get(get(c2_116569, NM(876), SITE(191592)), NM(882), SITE(191593)))); }))) {
return undefined;
}
double a2_116570 = (std::sin((num(get(c2_116569, NM(174), SITE(191594))) * 0.8)) * 0.012);
(void)({ const Value t284376[] = {get(c2_116569, NM(124), SITE(191595)), c2_116569, Value((num(element(get(get(c2_116569, NM(876), SITE(191596)), NM(1088), SITE(191597)), 0.0)) - 0.02)), Value(2.62), Value(a2_116570), get(c2_116569, NM(174), SITE(191598))}; call(G.block6_6099, undefined, t284376, uint32_t(6)); });
return undefined;
}
// at 178528
Value w21305(const Call& c) { (void)c;   const Value w_116694 = c.fn->held_()[0];  Value t_116695 = c[0]; 
return made(SHAPE(2937), {({ const Value t284622 = w_116694; ({ const Value t284623[] = {t_116695}; invoke(t284622, NM(81), SITE(191786), t284623, uint32_t(1)); }); })});
}
// trestle 179332
Value w21447(const Call& c) { (void)c;     Value p_116933 = c[0]; 
(void)({ const Value t285309 = p_116933; ({ const Value t285310[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t285309, NM(239), SITE(192329), t285310, uint32_t(3)); }); });
for (Walk t285311(listed({Value(0.16), Value(1.2)})); t285311.next();) { Value a2_116934 = t285311.now();
{
(void)({ const Value t285312 = p_116933; ({ const Value t285313[] = {listed({listed({Value((num(a2_116934) - 0.1)), Value(0.0)}), listed({a2_116934, Value(0.74)})}), TX(4362), Value(0.04)}; invoke(t285312, NM(117), SITE(192330), t285313, uint32_t(3)); }); });
(void)({ const Value t285314 = p_116933; ({ const Value t285315[] = {listed({listed({add(a2_116934, Value(0.14)), Value(0.0)}), listed({add(a2_116934, Value(0.04)), Value(0.74)})}), TX(4362), Value(0.04)}; invoke(t285314, NM(117), SITE(192331), t285315, uint32_t(3)); }); });
(void)({ const Value t285316 = p_116933; ({ const Value t285317[] = {listed({listed({Value((num(a2_116934) - 0.06)), Value(0.3)}), listed({add(a2_116934, Value(0.1)), Value(0.3)})}), TX(4297), Value(0.03)}; invoke(t285316, NM(117), SITE(192332), t285317, uint32_t(3)); }); });
}
}
(void)({ const Value t285318 = p_116933; ({ const Value t285319[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t285320 = p_116933; ({ const Value t285321[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(17011)}), listed({Value(1.0), TX(17012)})}; invoke(t285320, NM(127), SITE(192333), t285321, uint32_t(6)); }); })}; invoke(t285318, NM(61), SITE(192334), t285319, uint32_t(5)); }); });
(void)({ const Value t285322 = p_116933; ({ const Value t285323[] = {Value(1.3), Value(0.77), Value(0.02), TX(4161)}; invoke(t285322, NM(171), SITE(192335), t285323, uint32_t(4)); }); });
(void)({ const Value t285324 = p_116933; ({ const Value t285325[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(17013), Value(0.0)}; invoke(t285324, NM(61), SITE(192336), t285325, uint32_t(6)); }); });
(void)({ const Value t285326 = listed({listed({Value(0.44), TX(4377), TX(17014)}), listed({Value(0.66), TX(17015), TX(17016)}), listed({Value(0.88), TX(4480), TX(17017)})}); ({ const Value t285327[] = {Value(function(w21448, "", 2, {p_116933}, 2))}; invoke(t285326, NM(21), SITE(192337), t285327, uint32_t(1)); }); });
return undefined;
}
// piston 179385
Value w21456(const Call& c) { (void)c;     Value p_116954 = c[0]; 
(void)({ const Value t285397 = p_116954; ({ const Value t285398[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285397, NM(61), SITE(192370), t285398, uint32_t(5)); }); });
(void)({ const Value t285399 = p_116954; ({ const Value t285400[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t285401 = p_116954; ({ const Value t285402[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4289)}), listed({Value(0.4), TX(4458)}), listed({Value(1.0), TX(17035)})}; invoke(t285401, NM(127), SITE(192371), t285402, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t285399, NM(61), SITE(192372), t285400, uint32_t(7)); }); });
for (Walk t285403(listed({Value(0.1), Value(0.088), Value(0.076)})); t285403.next();) { Value y_116955 = t285403.now();
(void)({ const Value t285404 = p_116954; ({ const Value t285405[] = {listed({listed({Value(0.02), y_116955}), listed({Value(0.176), y_116955})}), TX(662), Value(0.004)}; invoke(t285404, NM(117), SITE(192373), t285405, uint32_t(3)); }); });
}
(void)({ const Value t285406 = p_116954; ({ const Value t285407[] = {Value(0.098), Value(0.052), Value(0.018), TX(662)}; invoke(t285406, NM(171), SITE(192374), t285407, uint32_t(4)); }); });
(void)({ const Value t285408 = p_116954; ({ const Value t285409[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(17036), Value(0.008)}; invoke(t285408, NM(117), SITE(192375), t285409, uint32_t(3)); }); });
(void)({ const Value t285410 = p_116954; ({ const Value t285411[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(17036), Value(0.006)}; invoke(t285410, NM(117), SITE(192376), t285411, uint32_t(3)); }); });
(void)({ const Value t285412 = p_116954; ({ const Value t285413[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4425)}; invoke(t285412, NM(549), SITE(192377), t285413, uint32_t(5)); }); });
(void)({ const Value t285414 = p_116954; ({ const Value t285415[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4447), Value(1.0), Value(0.008)}; invoke(t285414, NM(61), SITE(192378), t285415, uint32_t(7)); }); });
(void)({ const Value t285416 = p_116954; ({ const Value t285417[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4447), Value(0.007)}; invoke(t285416, NM(275), SITE(192379), t285417, uint32_t(7)); }); });
(void)({ const Value t285418 = p_116954; ({ const Value t285419[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285418, NM(61), SITE(192380), t285419, uint32_t(7)); }); });
(void)({ const Value t285420 = p_116954; ({ const Value t285421[] = {TX(17037), Value(0.26), Value(0.063), Value(0.026), TX(4616)}; invoke(t285420, NM(174), SITE(192381), t285421, uint32_t(5)); }); });
(void)({ const Value t285422 = p_116954; ({ const Value t285423[] = {TX(17038), Value(0.26), Value(0.034), Value(0.026), TX(4616)}; invoke(t285422, NM(174), SITE(192382), t285423, uint32_t(5)); }); });
return undefined;
}
// function 180169
Value w21563(const Call& c) { (void)c;      
return Value(1.0);
}
// still 180310
Value w21580(const Call& c) { Globals& G = *now_; (void)c;     Value x_117237 = c[0]; Value V5_117238 = c[1]; Value P15_117239 = c[2]; Value s2_117240 = c[3]; Value shop2_117241 = c[4]; 
const Value t286218 = V5_117238; needObject(t286218); Value k_117242 = get(t286218, NM(152), SITE(192954)); Value X_117243 = get(t286218, NM(477), SITE(192955)); Value g_117244 = get(t286218, NM(8), SITE(192956)); Value w_117245 = get(t286218, NM(4), SITE(192957)); Value h4_117246 = get(t286218, NM(140), SITE(192958)); Value B14_117247 = get(V5_117238, NM(481), SITE(192959)); Value R6_117248 = ({ const Value t286219[] = {Value(23.0)}; call(G.rng6_6197, undefined, t286219, uint32_t(1)); }); Value p_117249 = ({ const Value t286220[] = {x_117237, k_117242}; construct(G.Pen2_2405, t286220, uint32_t(2)); }); double L5_117250 = ({ Value t286221 = get(P15_117239, NM(186), SITE(192960)); (num(t286221) - G.HALL3_6203); }); Value E2_117251 = ({ Value t286222 = get(P15_117239, NM(186), SITE(192961)); add(t286222, Value(G.HALL3_6203)); }); Value day17_117252 = ({ const Value t286223[] = {get(s2_117240, NM(488), SITE(192962))}; call(G.dayOf4_5995, undefined, t286223, uint32_t(1)); }); bool truck3_117253 = equal(get(get(shop2_117241, NM(806), SITE(192963)), NM(2146), SITE(192964)), TX(766)); Value out10_117254 = glue({TX(470), Value(double(i32(num(({ const Value t286224[] = {Value(16.0), Value(150.0), day17_117252}; call(G.mix24_6190, undefined, t286224, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t286225[] = {Value(22.0), Value(178.0), day17_117252}; call(G.mix24_6190, undefined, t286225, uint32_t(3)); }))) | i32(0.0))), TX(1), Value(double(i32(num(({ const Value t286226[] = {Value(34.0), Value(190.0), day17_117252}; call(G.mix24_6190, undefined, t286226, uint32_t(3)); }))) | i32(0.0))), TX(22)});
(void)({ const Value t286227 = TX(17109); set(x_117237, NM(27), t286227, SITE(192965)); t286227; });
(void)({ const Value t286228 = x_117237; ({ const Value t286229[] = {Value(0.0), Value(0.0), w_117245, h4_117246}; invoke(t286228, NM(46), SITE(192966), t286229, uint32_t(4)); }); });
(void)({ const Value t286230 = out10_117254; set(x_117237, NM(27), t286230, SITE(192967)); t286230; });
(void)({ const Value t286231 = x_117237; ({ const Value t286232[] = {Value(({ Value t286234 = ({ const Value t286233[] = {Value(L5_117250)}; call(X_117243, undefined, t286233, uint32_t(1)); }); (num(t286234) - (0.6 * num(k_117242))); })), Value(0.0), Value((((num(E2_117251) - L5_117250) + 1.2) * num(k_117242))), B14_117247}; invoke(t286231, NM(46), SITE(192968), t286232, uint32_t(4)); }); });
(void)({ const Value t286235 = p_117249; ({ const Value t286236[] = {({ const Value t286237[] = {Value(L5_117250)}; call(X_117243, undefined, t286237, uint32_t(1)); }), B14_117247, Value(function(w21581, "", 1, {E2_117251, Value(L5_117250), R6_117248, Value(truck3_117253), day17_117252, shop2_117241}, 2))}; invoke(t286235, NM(81), SITE(192969), t286236, uint32_t(3)); }); });
(void)({ const Value t286238 = p_117249; ({ const Value t286239[] = {({ const Value t286240[] = {get(P15_117239, NM(186), SITE(192970))}; call(X_117243, undefined, t286240, uint32_t(1)); }), B14_117247, Value(function(w21587, "", 1, {Value(truck3_117253), shop2_117241}, 2))}; invoke(t286238, NM(81), SITE(192971), t286239, uint32_t(3)); }); });
Value G22_117255 = ({ const Value t286241 = x_117237; ({ const Value t286242[] = {Value(0.0), B14_117247, Value(0.0), g_117244}; invoke(t286241, NM(301), SITE(192972), t286242, uint32_t(4)); }); });
(void)({ const Value t286243 = G22_117255; ({ const Value t286244[] = {Value(0.0), TX(17110)}; invoke(t286243, NM(45), SITE(192973), t286244, uint32_t(2)); }); });
(void)({ const Value t286245 = G22_117255; ({ const Value t286246[] = {Value(1.0), TX(17111)}; invoke(t286245, NM(45), SITE(192974), t286246, uint32_t(2)); }); });
(void)({ const Value t286247 = G22_117255; set(x_117237, NM(27), t286247, SITE(192975)); t286247; });
(void)({ const Value t286248 = x_117237; ({ const Value t286249[] = {({ const Value t286250[] = {Value(L5_117250)}; call(X_117243, undefined, t286250, uint32_t(1)); }), B14_117247, Value(((num(E2_117251) - L5_117250) * num(k_117242))), Value((num(g_117244) - num(B14_117247)))}; invoke(t286248, NM(46), SITE(192976), t286249, uint32_t(4)); }); });
{ double n3_117292 = 0.0;
for (; (n3_117292 < 160.0); (n3_117292 = (n3_117292 + 1.0))) {
{
(void)({ const Value t286252 = (less(call(R6_117248, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17112) : TX(17113)); set(x_117237, NM(27), t286252, SITE(192977)); t286252; });
(void)({ const Value t286253 = x_117237; ({ const Value t286254[] = {({ Value t286257 = ({ const Value t286255[] = {Value(L5_117250)}; call(X_117243, undefined, t286255, uint32_t(1)); }); add(t286257, Value((({ Value t286256 = call(R6_117248, undefined, nullptr, uint32_t(0)); (num(t286256) * (num(E2_117251) - L5_117250)); }) * num(k_117242)))); }), add(B14_117247, Value(({ Value t286258 = call(R6_117248, undefined, nullptr, uint32_t(0)); (num(t286258) * (num(g_117244) - num(B14_117247))); }))), Value(5.0), Value(1.2)}; invoke(t286253, NM(46), SITE(192978), t286254, uint32_t(4)); }); });
}
} }
(void)({ const Value t286259 = TX(17114); set(x_117237, NM(27), t286259, SITE(192979)); t286259; });
(void)({ const Value t286260 = x_117237; ({ const Value t286261[] = {Value(0.0), g_117244, w_117245, Value((num(h4_117246) - num(g_117244)))}; invoke(t286260, NM(46), SITE(192980), t286261, uint32_t(4)); }); });
(void)({ const Value t286262 = TX(17115); set(x_117237, NM(27), t286262, SITE(192981)); t286262; });
(void)({ const Value t286263 = x_117237; ({ const Value t286264[] = {({ const Value t286265[] = {Value(L5_117250)}; call(X_117243, undefined, t286265, uint32_t(1)); }), g_117244, Value(((num(E2_117251) - L5_117250) * num(k_117242))), Value(1.0)}; invoke(t286263, NM(46), SITE(192982), t286264, uint32_t(4)); }); });
(void)({ const Value t286266 = p_117249; ({ const Value t286267[] = {({ const Value t286268[] = {get(P15_117239, NM(186), SITE(192983))}; call(X_117243, undefined, t286268, uint32_t(1)); }), g_117244, Value(function(w21595, "", 1, {shop2_117241, Value(truck3_117253)}, 2))}; invoke(t286266, NM(81), SITE(192984), t286267, uint32_t(3)); }); });
return undefined;
}
// still 180507
Value w21611(const Call& c) { Globals& G = *now_; (void)c;     Value x_117325 = c[0]; Value V5_117326 = c[1]; Value P15_117327 = c[2]; Value s2_117328 = c[3]; 
const Value t286534 = V5_117326; needObject(t286534); Value k_117329 = get(t286534, NM(152), SITE(193144)); Value X_117330 = get(t286534, NM(477), SITE(193145)); Value g_117331 = get(t286534, NM(8), SITE(193146)); Value w_117332 = get(t286534, NM(4), SITE(193147)); Value h4_117333 = get(t286534, NM(140), SITE(193148)); Value B14_117334 = get(V5_117326, NM(481), SITE(193149)); Value R6_117335 = ({ const Value t286535[] = {Value(31.0)}; call(G.rng6_6197, undefined, t286535, uint32_t(1)); }); Value p_117336 = ({ const Value t286536[] = {x_117325, k_117329}; construct(G.Pen2_2405, t286536, uint32_t(2)); }); double L5_117337 = (num(w_117332) / num(k_117329));
Value G22_117338 = ({ const Value t286537 = x_117325; ({ const Value t286538[] = {Value(0.0), Value(0.0), Value(0.0), B14_117334}; invoke(t286537, NM(301), SITE(193150), t286538, uint32_t(4)); }); });
(void)({ const Value t286539 = G22_117338; ({ const Value t286540[] = {Value(0.0), TX(17167)}; invoke(t286539, NM(45), SITE(193151), t286540, uint32_t(2)); }); });
(void)({ const Value t286541 = G22_117338; ({ const Value t286542[] = {Value(1.0), TX(17168)}; invoke(t286541, NM(45), SITE(193152), t286542, uint32_t(2)); }); });
(void)({ const Value t286543 = G22_117338; set(x_117325, NM(27), t286543, SITE(193153)); t286543; });
(void)({ const Value t286544 = x_117325; ({ const Value t286545[] = {Value(0.0), Value(0.0), w_117332, B14_117334}; invoke(t286544, NM(46), SITE(193154), t286545, uint32_t(4)); }); });
(void)({ const Value t286546 = p_117336; ({ const Value t286547[] = {Value(0.0), B14_117334, Value(function(w21612, "", 1, {Value(L5_117337), R6_117335}, 2))}; invoke(t286546, NM(81), SITE(193155), t286547, uint32_t(3)); }); });
(void)(G22_117338 = ({ const Value t286548 = x_117325; ({ const Value t286549[] = {Value(0.0), B14_117334, Value(0.0), g_117331}; invoke(t286548, NM(301), SITE(193156), t286549, uint32_t(4)); }); }));
(void)({ const Value t286550 = G22_117338; ({ const Value t286551[] = {Value(0.0), TX(17169)}; invoke(t286550, NM(45), SITE(193157), t286551, uint32_t(2)); }); });
(void)({ const Value t286552 = G22_117338; ({ const Value t286553[] = {Value(1.0), TX(17170)}; invoke(t286552, NM(45), SITE(193158), t286553, uint32_t(2)); }); });
(void)({ const Value t286554 = G22_117338; set(x_117325, NM(27), t286554, SITE(193159)); t286554; });
(void)({ const Value t286555 = x_117325; ({ const Value t286556[] = {Value(0.0), B14_117334, w_117332, Value((num(h4_117333) - num(B14_117334)))}; invoke(t286555, NM(46), SITE(193160), t286556, uint32_t(4)); }); });
{ double n3_117344 = 0.0;
for (; (n3_117344 < (L5_117337 * 110.0)); (n3_117344 = (n3_117344 + 1.0))) {
{
(void)({ const Value t286558 = (less(call(R6_117335, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17171) : TX(17172)); set(x_117325, NM(27), t286558, SITE(193161)); t286558; });
(void)({ const Value t286559 = x_117325; ({ const Value t286560[] = {Value((num(call(R6_117335, undefined, nullptr, uint32_t(0))) * num(w_117332))), add(B14_117334, Value(({ Value t286561 = call(R6_117335, undefined, nullptr, uint32_t(0)); (num(t286561) * (num(h4_117333) - num(B14_117334))); }))), Value(2.2), Value(1.5)}; invoke(t286559, NM(46), SITE(193162), t286560, uint32_t(4)); }); });
}
} }
(void)({ const Value t286562 = TX(17173); set(x_117325, NM(289), t286562, SITE(193163)); t286562; });
for (Walk t286563(listed({Value(0.2), Value(0.04)})); t286563.next();) { Value y_117345 = t286563.now();
{
(void)({ const double t286564 = (0.11 * num(k_117329)); set(x_117325, NM(290), Value(t286564), SITE(193164)); t286564; });
(void)({ const Value t286565 = x_117325; invoke(t286565, NM(119), SITE(193165), nullptr, uint32_t(0)); });
(void)({ const Value t286566 = x_117325; ({ const Value t286567[] = {({ const Value t286568[] = {add(get(P15_117327, NM(621), SITE(193166)), Value(0.3))}; call(X_117330, undefined, t286568, uint32_t(1)); }), Value((num(g_117331) - (num(y_117345) * num(k_117329))))}; invoke(t286566, NM(326), SITE(193167), t286567, uint32_t(2)); }); });
(void)({ const Value t286569 = x_117325; ({ const Value t286570[] = {({ const Value t286571[] = {add(get(P15_117327, NM(186), SITE(193168)), Value(1.0))}; call(X_117330, undefined, t286571, uint32_t(1)); }), Value((num(g_117331) - ((num(y_117345) - 0.05) * num(k_117329)))), add(w_117332, Value(9.0)), Value((num(g_117331) - ((num(y_117345) - 0.16) * num(k_117329))))}; invoke(t286569, NM(327), SITE(193169), t286570, uint32_t(4)); }); });
(void)({ const Value t286572 = x_117325; invoke(t286572, NM(291), SITE(193170), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t286573 = TX(16984); set(x_117325, NM(27), t286573, SITE(193171)); t286573; });
(void)({ const Value t286574 = x_117325; ({ const Value t286575[] = {Value(0.0), B14_117334, w_117332, Value((0.03 * num(k_117329)))}; invoke(t286574, NM(46), SITE(193172), t286575, uint32_t(4)); }); });
return undefined;
}
// mix 181879
Value w21727(const Call& c) { (void)c;     Value c2_117676 = c[0]; 
return f6626(({ Obj* t287220 = object(2); copyInto(t287220, c2_117676); t287220->put(NM(1390), TX(2557)); Value{t287220}; }));
}
// function 182298
Value w21766(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117762 = c[0]; 
const Value t287385 = c2_117762; needObject(t287385); Value P15_117763 = get(t287385, NM(876), SITE(193673)); Value near15_117764 = add(get(P15_117763, NM(715), SITE(193674)), Value(1.0)); Value w_117765 = ({ const Value t287386[] = {get(c2_117762, NM(1119), SITE(193675)), Value((num(get(P15_117763, NM(12), SITE(193676))) - 0.4))}; construct(G.Way2_6036, t287386, uint32_t(2)); }); Value h4_117766 = ({ const Value t287387[] = {TX(3158), get(P15_117763, NM(715), SITE(193677))}; construct(G.Way2_6036, t287387, uint32_t(2)); });
(void)({ const Value t287390 = ({ const Value t287388 = w_117765; ({ const Value t287389[] = {Value((num(get(P15_117763, NM(715), SITE(193678))) - 0.78)), Value(1.3)}; invoke(t287388, NM(1127), SITE(193679), t287389, uint32_t(2)); }); }); ({ const Value t287391[] = {Value(1.0)}; invoke(t287390, NM(169), SITE(193680), t287391, uint32_t(1)); }); });
Value t_117767 = get(w_117765, NM(174), SITE(193681));
(void)({ const Value t287400 = ({ const Value t287398 = ({ const Value t287396 = ({ const Value t287394 = ({ const Value t287392 = w_117765; ({ const Value t287393[] = {TX(497), Value(3.2)}; invoke(t287392, NM(1131), SITE(193682), t287393, uint32_t(2)); }); }); ({ const Value t287395[] = {TX(1195), Value(3.0)}; invoke(t287394, NM(1131), SITE(193683), t287395, uint32_t(2)); }); }); ({ const Value t287397[] = {TX(1237), Value(1.6)}; invoke(t287396, NM(1131), SITE(193684), t287397, uint32_t(2)); }); }); ({ const Value t287399[] = {Value((num(get(P15_117763, NM(12), SITE(193685))) - 0.5)), Value(1.3)}; invoke(t287398, NM(1127), SITE(193686), t287399, uint32_t(2)); }); }); ({ const Value t287401[] = {Value(1.0)}; invoke(t287400, NM(101), SITE(193687), t287401, uint32_t(1)); }); });
(void)({ const Value t287410 = ({ const Value t287408 = ({ const Value t287406 = ({ const Value t287404 = ({ const Value t287402 = h4_117766; ({ const Value t287403[] = {Value((num(t_117767) - 0.4))}; invoke(t287402, NM(1142), SITE(193688), t287403, uint32_t(1)); }); }); ({ const Value t287405[] = {Value((-1.0))}; invoke(t287404, NM(169), SITE(193689), t287405, uint32_t(1)); }); }); ({ const Value t287407[] = {TX(1396), Value(6.0)}; invoke(t287406, NM(1131), SITE(193690), t287407, uint32_t(2)); }); }); ({ const Value t287409[] = {TX(1442), Value(2.0)}; invoke(t287408, NM(1131), SITE(193691), t287409, uint32_t(2)); }); }); invoke(t287410, NM(101), SITE(193692), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {add(({ const Value t287411[] = {w_117765, h4_117766}; call(G.long2_6283, undefined, t287411, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_117767, Value(0.2)), TX(3636), TX(17241)}), listed({add(t_117767, Value(4.2)), TX(3158), TX(17241)})}), Value(array()), Value(function(w21767, "at", 1, {h4_117766, w_117765}, 2))});
}
// enter 183345
Value w21945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118251 = c[0]; 
Value key7_118252 = ({ const Value t288807 = listed({get(q2_118251, NM(673), SITE(194913)), get(q2_118251, NM(80), SITE(194914)), get(q2_118251, NM(495), SITE(194915)), get(q2_118251, NM(1223), SITE(194916)), get(q2_118251, NM(1455), SITE(194917))}); invoke(t288807, NM(17), SITE(194918), nullptr, uint32_t(0)); });
if (equal(key7_118252, get(self, NM(221), SITE(194919)))) {
{
(void)({ const Value t288809 = ({ Obj* t288808 = object(2); copyInto(t288808, get(self, NM(806), SITE(194920))); copyInto(t288808, q2_118251); Value{t288808}; }); set(self, NM(806), t288809, SITE(194921)); t288809; });
return undefined;
}
}
Value same_118253 = ({ const Value t288811 = get(self, NM(221), SITE(194922)); !truthy(t288811) ? t288811 : Value(({ Value t288810 = get(self, NM(673), SITE(194923)); equal(t288810, get(q2_118251, NM(673), SITE(194924))); })); });
(void)({ const Value t288812 = key7_118252; set(self, NM(221), t288812, SITE(194925)); t288812; });
(void)({ const Value t288813 = q2_118251; set(self, NM(806), t288813, SITE(194926)); t288813; });
(void)({ const Value t288814 = get(q2_118251, NM(673), SITE(194927)); set(self, NM(673), t288814, SITE(194928)); t288814; });
Value d_118254 = ({ const Value t288819 = ({ Value t288816; t288816 = ({ const Value t288817 = get(self, NM(2415), SITE(194929)); const Value t288818 = get(t288817, NM(219), SITE(194930)); if (t288818.none()) goto L288815; call(t288818, t288817, nullptr, uint32_t(0)); }); L288815: t288816; }); truthy(t288819) ? t288819 : construct(global(NM(768), SITE(194931)), nullptr, uint32_t(0)); });
(void)({ const Value t288820 = get(self, NM(1137), SITE(194932)); ({ const Value t288821[] = {get(q2_118251, NM(495), SITE(194933)), ({ const Value t288822 = get(q2_118251, NM(1223), SITE(194934)); truthy(t288822) ? t288822 : Value(0.0); }), get(q2_118251, NM(3741), SITE(194935))}; invoke(t288820, NM(76), SITE(194936), t288821, uint32_t(3)); }); });
(void)({ Value t288824 = get(self, NM(1709), SITE(194937)); ({ const Value t288823 = ({ 0.0; undefined; }); set(t288824, NM(495), t288823, SITE(194938)); t288823; }); });
(void)({ const Value t288825 = get(get(self, NM(1137), SITE(194939)), NM(127), SITE(194940)); set(self, NM(703), t288825, SITE(194941)); t288825; });
(void)({ const Value t288826 = (truthy(same_118253) ? get(self, NM(174), SITE(194942)) : Value(0.0)); set(self, NM(174), t288826, SITE(194943)); t288826; });
(void)({ const Value t288827 = Value(object()); set(self, NM(1439), t288827, SITE(194944)); t288827; });
(void)({ const Value t288828 = null; set(self, NM(256), t288828, SITE(194945)); t288828; });
(void)({ const Value t288829 = null; set(self, NM(428), t288829, SITE(194946)); t288829; });
(void)({ const double t288830 = 1.0; set(get(self, NM(1456), SITE(194947)), NM(493), Value(t288830), SITE(194948)); t288830; });
(void)({ const Value t288831 = Value(object()); set(self, NM(4258), t288831, SITE(194949)); t288831; });
(void)({ const Value t288834 = ({ const Value t288833 = ({ const Value t288832 = null; set(self, NM(2238), t288832, SITE(194950)); t288832; }); set(self, NM(2343), t288833, SITE(194951)); t288833; }); set(self, NM(617), t288834, SITE(194952)); t288834; });
if (!truthy(same_118253)) {
{
(void)({ const double t288837 = ({ const double t288836 = ({ const double t288835 = 0.0; set(self, NM(1092), Value(t288835), SITE(194953)); t288835; }); set(self, NM(4406), Value(t288836), SITE(194954)); t288836; }); set(self, NM(3991), Value(t288837), SITE(194955)); t288837; });
(void)({ const Value t288838 = ({ 0.0; undefined; }); set(self, NM(2253), t288838, SITE(194956)); t288838; });
}
}
(void)({ const Value t288839 = f6651(get(self, NM(673), SITE(194957)), q2_118251); set(self, NM(337), t288839, SITE(194958)); t288839; });
(void)({ const Value t288846 = ({ Value t288844 = get(self, NM(2841), SITE(194959)); Value t288845 = get(self, NM(673), SITE(194960)); f6652(t288844, t288845, ({ Obj* t288840 = object(4); copyInto(t288840, q2_118251); t288840->put(NM(703), get(self, NM(703), SITE(194961))); t288840->put(NM(2445), d_118254); t288840->put(NM(488), ({ Value t288843 = ({ const Value t288841 = d_118254; invoke(t288841, NM(1381), SITE(194962), nullptr, uint32_t(0)); }); add(t288843, Value((num(({ const Value t288842 = d_118254; invoke(t288842, NM(1382), SITE(194963), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t288840}; })); }); set(self, NM(296), t288846, SITE(194964)); t288846; });
if (equal(get(self, NM(673), SITE(194965)), TX(3160))) {
(void)({ const Value t288847 = get(self, NM(337), SITE(194966)); const Value t288849 = get(t288847, NM(1982), SITE(194967)); const Value t288850 = add(t288849, ({ const Value t288851 = get(get(self, NM(2841), SITE(194968)), NM(4407), SITE(194969)); truthy(t288851) ? t288851 : Value(0.0); })); set(t288847, NM(1982), t288850, SITE(194970)); t288850; });
}
(void)({ const Value t288852 = self; invoke(t288852, NM(35), SITE(194971), nullptr, uint32_t(0)); });
(void)({ const Value t288853 = null; set(self, NM(142), t288853, SITE(194972)); t288853; });
(void)({ const Value t288856 = ((equal(get(self, NM(2573), SITE(194976)), Value(2.0)) || equal(get(self, NM(2573), SITE(194977)), Value(1.0))) ? ({ const Value t288854 = get(get(self, NM(296), SITE(194973)), NM(2483), SITE(194974)); ({ const Value t288855[] = {Value(function(w21946, "", 2, {}, 2))}; invoke(t288854, NM(16), SITE(194975), t288855, uint32_t(1)); }); }) : Value(array())); set(self, NM(3379), t288856, SITE(194978)); t288856; });
if (truthy(({ const Value t288857 = get(get(self, NM(296), SITE(194979)), NM(2260), SITE(194980)); !truthy(t288857) ? t288857 : get(self, NM(2573), SITE(194981)); }))) {
(void)({ const Value t288858 = self; ({ const Value t288859[] = {({ const Value t288860[] = {get(self, NM(673), SITE(194982))}; call(G.VOICE3_6327, undefined, t288860, uint32_t(1)); }), get(get(self, NM(296), SITE(194983)), NM(2260), SITE(194984)), Value(1.2)}; invoke(t288858, NM(4374), SITE(194985), t288859, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(296), SITE(194986)), NM(1554), SITE(194987)))) {
(void)({ Value t288864 = ({ const Value t288862 = get(self, NM(2841), SITE(194990)); Value t288861 = get(t288862, NM(4330), SITE(194988)); if (!truthy(t288861)) { t288861 = Value(object()); set(t288862, NM(4330), t288861, SITE(194989)); } t288861; }); ({ const double t288863 = 1.0; put(t288864, get(get(self, NM(296), SITE(194991)), NM(1554), SITE(194992)), Value(t288863)); t288863; }); });
}
return undefined;
}
// function 183658
Value w21998(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_118382 = c[0]; 
return ({ const Value t289476 = ({ Value t289474; t289474 = ({ const Value t289475 = element(get(self, NM(1439), SITE(195625)), id_118382); if (t289475.none()) goto L289473; get(t289475, NM(126), SITE(195626)); }); L289473: t289474; }); truthy(t289476) ? t289476 : Value(0.0); });
}
// photo 186854
Value w22465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120061 = c[0]; 
Value q2_120062 = get(get(self, NM(550), SITE(199125)), NM(1137), SITE(199126));
(void)({ const Value t293867 = p_120061; ({ const Value t293868[] = {Value(0.112), Value(0.0), Value(function(w22466, "", 1, {q2_120062}, 2))}; invoke(t293867, NM(664), SITE(199127), t293868, uint32_t(3)); }); });
return undefined;
}
// lines6 187561
Value w22563(const Call& c) { Globals& G = *now_; (void)c;     Value p_120522 = c[0]; Value a2_120523 = c[1]; Value y_120524 = c[2]; Value w_120525 = c[3]; Value n3_120526 = c[4]; Value t294923 = c[5]; if (t294923.undef()) t294923 = TX(17865); Value c2_120527 = t294923; 
{ double i_120528 = 0.0;
for (; less(Value(i_120528), n3_120526, 0); (i_120528 = (i_120528 + 1.0))) {
(void)({ const Value t294925 = p_120522; ({ const Value t294926[] = {a2_120523, Value((num(y_120524) - (i_120528 * 0.0095))), Value((num(w_120525) * (({ double t294928 = i_120528; (t294928 == (num(n3_120526) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t294927[] = {Value(i_120528), Value(double(i32((num(a2_120523) * 99.0)) | i32(0.0)))}; call(G.hash_268, undefined, t294927, uint32_t(2)); }))))))), Value(0.0034), c2_120527, Value(0.0)}; invoke(t294925, NM(61), SITE(199746), t294926, uint32_t(6)); }); });
} }
return undefined;
}
// live 187805
Value w22592(const Call& c) { Globals& G = *now_; (void)c;     Value p_120622 = c[0]; Value t_120623 = c[1]; 
double f3_120624 = ({ double t295231 = (0.05 * num(({ const Value t295230[] = {Value((num(t_120623) * 2.3))}; call(G.sin10_6525, undefined, t295230, uint32_t(1)); }))); (t295231 * (less(t_120623, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t295232 = p_120622; ({ const Value t295233[] = {Value(2.13), Value(0.96), Value(function(w22593, "", 1, {Value(f3_120624)}, 2)), Value((-0.02))}; invoke(t295232, NM(664), SITE(199877), t295233, uint32_t(4)); }); });
(void)({ const Value t295234[] = {p_120622, t_120623, TX(3154), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t295235 = object(3); t295235->put(NM(370), Value((-1.0))); t295235->put(NM(361), (less(t_120623, Value(4.0), 0) ? TX(500) : TX(925))); copyInto(t295235, (less(t_120623, Value(4.0), 1) ? made(SHAPE(1039), {made(SHAPE(2935), {listed({({ const Value t295236[] = {Value(0.1), Value(0.5), ({ const Value t295237[] = {t_120623, Value(4.0), Value(4.5)}; call(G.st5_6477, undefined, t295237, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295236, uint32_t(3)); }), ({ const Value t295238[] = {Value((-0.4)), Value((-0.22)), ({ const Value t295239[] = {t_120623, Value(4.0), Value(4.5)}; call(G.st5_6477, undefined, t295239, uint32_t(3)); })}; call(G.mix37_6522, undefined, t295238, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t295235}; })}; call(G.walk4_6531, undefined, t295234, uint32_t(5)); });
return undefined;
}
// live 187875
Value w22610(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120646 = c.fn->held_()[0];  Value p_120650 = c[0]; Value t_120651 = c[1]; 
Value how_120652 = ({ const Value t295301 = ({ Value t295300 = G.PUMP2_6544; element(t295300, get(q2_120646, NM(391), SITE(199905))); }); truthy(t295301) ? t295301 : Value(array()); }); Value like_120653 = made(SHAPE(1199), {({ const Value t295302 = get(q2_120646, NM(1725), SITE(199906)); !t295302.none() ? t295302 : Value(11.0); }), Value(1.0)}); Value L5_120654 = ({ const Value t295303[] = {like_120653}; call(G.long3_6532, undefined, t295303, uint32_t(1)); });
if (equal(element(how_120652, 0.0), TX(5257))) {
{
double X_120657 = (4.75 + (num(L5_120654) / 2.0)); double a2_120658 = (less(element(how_120652, 1.0), Value(0.0), 0) ? 4.35 : (X_120657 + ({ double t295304 = (num(L5_120654) * 0.5); (t295304 * num(element(how_120652, 1.0))); })));
(void)({ const Value t295305[] = {p_120650, get(q2_120646, NM(1062), SITE(199907)), Value((2.0 - (num(({ const Value t295306[] = {get(q2_120646, NM(1062), SITE(199908))}; call(G.long3_6532, undefined, t295306, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_6534, undefined, t295305, uint32_t(4)); });
(void)({ const Value t295307 = p_120650; ({ const Value t295308[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t295307, NM(570), SITE(199909), t295308, uint32_t(3)); }); });
(void)({ const Value t295309[] = {p_120650, Value(2.42), TX(3154), made(SHAPE(3094), {t_120651, Value((-1.0)), TX(530), made(SHAPE(3095), {Value((0.1 * num(({ const Value t295310[] = {Value((num(t_120651) * 0.8))}; call(G.sin10_6525, undefined, t295310, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6530, undefined, t295309, uint32_t(4)); });
if (less(element(how_120652, 1.0), Value(0.0), 3)) {
(void)({ const Value t295311 = p_120650; ({ const Value t295312[] = {Value(0.0), Value(0.16), Value(function(w22611, "", 1, {Value(a2_120658), how_120652, t_120651}, 2))}; invoke(t295311, NM(664), SITE(199910), t295312, uint32_t(3)); }); });
}
(void)({ const Value t295313[] = {p_120650, like_120653, Value(X_120657), Value(1.0)}; call(G.auto_6534, undefined, t295313, uint32_t(4)); });
if (less(element(how_120652, 1.0), Value(0.0), 0)) {
(void)({ const Value t295314[] = {p_120650, Value(a2_120658), element(how_120652, 2.0), made(SHAPE(3091), {t_120651, element(how_120652, 3.0), (less(t_120651, Value(3.0), 0) ? TX(500) : ({ const Value t295315 = element(how_120652, 4.0); truthy(t295315) ? t295315 : TX(497); }))})}; call(G.man2_6530, undefined, t295314, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_120655 = equal(get(q2_120646, NM(391), SITE(199911)), TX(1613)); double u_120656 = (slow5_120655 ? (num(t_120651) / 7.4) : ((num(t_120651) - 1.4) / 4.0));
if (((!truthy(element(how_120652, 0.0)) && (u_120656 > 0.0)) && (u_120656 < 1.0))) {
{
Value x_120660 = (slow5_120655 ? ({ const Value t295316[] = {Value(3.0), Value(9.0), Value(u_120656)}; call(G.mix37_6522, undefined, t295316, uint32_t(3)); }) : ({ const Value t295317[] = {Value(5.0), Value(14.0), Value((u_120656 * u_120656))}; call(G.mix37_6522, undefined, t295317, uint32_t(3)); }));
(void)({ const Value t295318 = p_120650; ({ const Value t295319[] = {get(like_120653, NM(495), SITE(199912)), x_120660, Value(0.22), Value(0.94), made(SHAPE(1871), {Value(1.0), Value(1.0), Value((num(x_120660) * 3.0))})}; invoke(t295318, NM(1137), SITE(199913), t295319, uint32_t(5)); }); });
if ((equal(get(q2_120646, NM(391), SITE(199914)), TX(17925)) && (u_120656 > 0.4))) {
(void)({ const Value t295320[] = {p_120650, t_120651, Value((num(x_120660) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_6537, undefined, t295320, uint32_t(11)); });
}
}
}
if (truthy(get(q2_120646, NM(3457), SITE(199915)))) {
(void)({ const Value t295321[] = {p_120650, Value(9.3), t_120651, Value((u_120656 > 1.0))}; call(G.boy_6545, undefined, t295321, uint32_t(4)); });
}
if (equal(element(how_120652, 0.0), TX(1088))) {
(void)({ const Value t295322 = p_120650; ({ const Value t295323[] = {Value(0.0), Value(0.1), Value(function(w22612, "", 1, {t_120651}, 2))}; invoke(t295322, NM(664), SITE(199916), t295323, uint32_t(3)); }); });
}
if (equal(element(how_120652, 0.0), TX(17926))) {
(void)({ const Value t295324[] = {p_120650, t_120651, element(how_120652, 1.0), (less(element(how_120652, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t295325[] = {get(q2_120646, NM(1062), SITE(199917))}; call(G.long3_6532, undefined, t295325, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t295326[] = {get(q2_120646, NM(1062), SITE(199918))}; call(G.long3_6532, undefined, t295326, uint32_t(1)); })))))})})), made(SHAPE(56), {(less(t_120651, Value(3.6), 0) ? TX(4669) : TX(497)), Value((less(element(how_120652, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_6531, undefined, t295324, uint32_t(5)); });
}
(void)({ const Value t295327[] = {p_120650, get(q2_120646, NM(1062), SITE(199919)), Value(((3.9 + (num(({ const Value t295328[] = {get(q2_120646, NM(1062), SITE(199920))}; call(G.long3_6532, undefined, t295328, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_6534, undefined, t295327, uint32_t(4)); });
(void)({ const Value t295329 = p_120650; ({ const Value t295330[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5539), Value(0.03)}; invoke(t295329, NM(570), SITE(199921), t295330, uint32_t(3)); }); });
(void)({ const Value t295331[] = {p_120650, Value(3.45), TX(3154), made(SHAPE(3096), {t_120651, TX(530), made(SHAPE(3095), {Value((0.14 * num(({ const Value t295332[] = {Value((num(t_120651) * 0.8))}; call(G.sin10_6525, undefined, t295332, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_6530, undefined, t295331, uint32_t(4)); });
return undefined;
}
// function 187983
Value w22629(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120707 = c[0]; 
(void)({ const Value t295403 = p2_120707; ({ const Value t295404[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.07), TX(17912), G.INK21_6520, Value(0.003)}; invoke(t295403, NM(549), SITE(199945), t295404, uint32_t(7)); }); });
(void)({ const Value t295405 = p2_120707; ({ const Value t295406[] = {Value(0.0), Value(0.004), Value(0.082), Value(0.056), TX(17929), Value(0.0)}; invoke(t295405, NM(549), SITE(199946), t295406, uint32_t(6)); }); });
for (Walk t295407(listed({listed({Value((-0.03)), Value(0.01), TX(4587)}), listed({Value(0.02), Value((-0.012)), TX(17930)}), listed({Value(0.035), Value(0.02), TX(17931)})})); t295407.next();) { const Value t295408 = listOf(t295407.now()); Value a2_120708 = element(t295408, 0.0); Value b_120709 = element(t295408, 1.0); Value c2_120710 = element(t295408, 2.0);
(void)({ const Value t295409 = p2_120707; ({ const Value t295410[] = {a2_120708, b_120709, Value(0.017), c2_120710, G.INK21_6520, Value(0.002)}; invoke(t295409, NM(171), SITE(199947), t295410, uint32_t(6)); }); });
}
return undefined;
}
// function 188469
Value w22709(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120915 = c[0]; 
(void)({ const Value t296058 = p2_120915; ({ const Value t296059[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17617), G.INK21_6520}; invoke(t296058, NM(61), SITE(200190), t296059, uint32_t(6)); }); });
(void)({ const Value t296060 = p2_120915; ({ const Value t296061[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4377), Value(0.0)}; invoke(t296060, NM(61), SITE(200191), t296061, uint32_t(6)); }); });
(void)({ const Value t296062[] = {p2_120915, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines6_6554, undefined, t296062, uint32_t(5)); });
{ double i_120916 = 0.0;
for (; (i_120916 < 12.0); (i_120916 = (i_120916 + 1.0))) {
(void)({ const Value t296064 = p2_120915; ({ const Value t296065[] = {Value((0.05 + (Jmod(i_120916, 4.0) * 0.085))), Value((0.06 + (double(i32((i_120916 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(18024), Value(0.0)}; invoke(t296064, NM(61), SITE(200192), t296065, uint32_t(6)); }); });
} }
return undefined;
}
// chalk 189760
Value w22900(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297558[] = {Value(1.0)}; call(G.HALL4_6610, undefined, t297558, uint32_t(1)); });
}
// inspect 190106
Value w22960(const Call& c) { (void)c;     Value q2_121634 = c[0]; 
return made(SHAPE(3143), {listed({Value(5.7), Value(0.55), Value(0.34)}), Value(6.6), Value(0.55), listed({Value(222.0), Value(222.0), Value(218.0)}), listed({listed({Value(0.6), TX(4713), Value((-6.0)), Value(0.4)}), listed({Value(1.4), TX(4713), Value((-6.0)), Value(0.45)}), listed({Value(2.2), TX(4713), Value((-6.0)), Value(0.5)}), listed({Value(3.0), TX(4713), Value((-6.0)), Value(0.55)}), listed({Value(4.0), TX(18359), Value((-16.0)), Value(0.9), Value(0.8)})}), Value(function(w22961, "back", 3, {q2_121634}, 2)), Value(function(w22962, "live", 3, {}, 2))});
}
// function 190252
Value w22981(const Call& c) { (void)c;   const Value p_121688 = c.fn->held_()[0]; const Value C7_121693 = c.fn->held_()[1]; const Value q3_121690 = c.fn->held_()[2]; const Value t_121689 = c.fn->held_()[3]; const Value back6_121691 = c.fn->held_()[4];  Value who3_121696 = c[0]; Value i_121697 = c[1]; 
(void)({ const Value t298258 = p_121688; ({ const Value t298259[] = {Value((num(f22980(i_121697, back6_121691)) - 0.03)), Value(0.16), Value(function(w22982, "", 1, {i_121697, C7_121693}, 2))}; invoke(t298258, NM(664), SITE(201242), t298259, uint32_t(3)); }); });
(void)({ const Value t298260 = q3_121690; ({ const Value t298261[] = {p_121688, t_121689, who3_121696, f22980(i_121697, back6_121691), ({ Obj* t298262 = object(6); t298262->put(NM(370), Value((truthy(Jmod(num(i_121697), 2.0)) ? (-1.0) : 1.0))); t298262->put(NM(801), Value(1.0)); t298262->put(NM(361), ({ Value t298263 = listed({TX(1463), TX(1619), TX(1464)}); element(t298263, Jmod(num(i_121697), 3.0)); })); copyInto(t298262, (truthy(Jmod(num(i_121697), 3.0)) ? Value(object()) : made(SHAPE(181), {TX(1074)}))); t298262->put(NM(1832), Value(1.0)); t298262->put(NM(239), Value(0.0)); Value{t298262}; }), Value(0.16)}; invoke(t298260, NM(2190), SITE(201243), t298261, uint32_t(6)); }); });
return undefined;
}
// function 190992
Value w23127(const Call& c) { Globals& G = *now_; (void)c;     Value p_122166 = c[0]; Value w_122167 = c[1]; Value h4_122168 = c[2]; 
(void)({ const Value t299354[] = {p_122166, w_122167, h4_122168, TX(18313), TX(18567)}; call(G.night10_6539, undefined, t299354, uint32_t(5)); });
for (Walk t299355(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t299355.next();) { const Value t299356 = listOf(t299355.now()); Value a2_122169 = element(t299356, 0.0); Value b_122170 = element(t299356, 1.0); Value r4_122171 = element(t299356, 2.0);
(void)({ const Value t299357 = p_122166; ({ const Value t299358[] = {a2_122169, Value((num(h4_122168) * num(b_122170))), r4_122171, TX(18568), Value(0.0)}; invoke(t299357, NM(171), SITE(201767), t299358, uint32_t(5)); }); });
}
return undefined;
}
// function 191553
Value w23221(const Call& c) { (void)c;   const Value h4_122437 = c.fn->held_()[0];  Value c2_122440 = c[0]; 
return glue({TX(18642), get(c2_122440, NM(152), SITE(202441)), TX(14229), (truthy(get(c2_122440, NM(442), SITE(202442))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t300175[] = {get(c2_122440, NM(2169), SITE(202443))}; call(h4_122437, undefined, t300175, uint32_t(1)); }), TX(2963), ({ const Value t300176[] = {({ const Value t300177 = get(c2_122440, NM(442), SITE(202444)); truthy(t300177) ? t300177 : get(c2_122440, NM(742), SITE(202445)); })}; call(h4_122437, undefined, t300176, uint32_t(1)); }), TX(14222)});
}
// clock6 191634
Value w23231(const Call& c) { (void)c;     Value t_122452 = c[0]; Value t300244 = c[1]; if (t300244.undef()) t300244 = Value(1.0); Value d_122453 = t300244; 
return (looseEqual(t_122452, null) ? TX(2) : glue({Value(std::floor((num(t_122452) / 60.0))), TX(115), (truthy(d_122453) ? ({ const Value t300247 = ({ const Value t300245 = Value(Jmod(num(t_122452), 60.0)); ({ const Value t300246[] = {d_122453}; invoke(t300245, NM(437), SITE(202517), t300246, uint32_t(1)); }); }); ({ const Value t300248[] = {add(Value(3.0), d_122453), TX(10)}; invoke(t300247, NM(1194), SITE(202518), t300248, uint32_t(2)); }); }) : ({ const Value t300249 = Value(toStr(Value(std::floor(Jmod(num(t_122452), 60.0))))); ({ const Value t300250[] = {Value(2.0), TX(10)}; invoke(t300249, NM(1194), SITE(202519), t300250, uint32_t(2)); }); }))}));
}
// ridge8 191781
Value w23277(const Call& c) { Globals& G = *now_; (void)c;     Value p_122600 = c[0]; Value w_122601 = c[1]; Value y_122602 = c[2]; Value hi_122603 = c[3]; Value c2_122604 = c[4]; Value seed2_122605 = c[5]; Value t300629 = c[6]; if (t300629.undef()) t300629 = Value(8.0); Value n3_122606 = t300629; Value t300630 = c[7]; if (t300630.undef()) t300630 = Value(0.0); Value flat12_122607 = t300630; 
Value l_122608 = listed({listed({Value((-0.2)), Value((num(y_122602) - 0.4))})});
{ double i_122609 = 0.0;
for (; less(Value(i_122609), n3_122606, 2); (i_122609 = (i_122609 + 1.0))) {
{
Value v_122610 = add(y_122602, Value((num(hi_122603) * (0.35 + (0.65 * num(({ const Value t300632[] = {seed2_122605, Value(i_122609)}; call(G.hash_268, undefined, t300632, uint32_t(2)); }))))))); double a2_122611 = (({ double t300633 = (i_122609 / num(n3_122606)); (t300633 * num(add(w_122601, Value(0.4)))); }) - 0.2);
if (truthy(flat12_122607)) {
(void)({ const Value t300634 = l_122608; ({ const Value t300635[] = {listed({Value((a2_122611 - ((num(w_122601) / num(n3_122606)) * 0.28))), v_122610}), listed({Value((a2_122611 + ((num(w_122601) / num(n3_122606)) * 0.28))), v_122610})}; invoke(t300634, NM(2), SITE(202900), t300635, uint32_t(2)); }); });
} else {
(void)({ const Value t300636 = l_122608; ({ const Value t300637[] = {listed({Value(a2_122611), v_122610})}; invoke(t300636, NM(2), SITE(202901), t300637, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t300638 = l_122608; ({ const Value t300639[] = {listed({add(w_122601, Value(0.2)), Value((num(y_122602) - 0.4))})}; invoke(t300638, NM(2), SITE(202902), t300639, uint32_t(1)); }); });
(void)({ const Value t300640 = p_122600; ({ const Value t300641[] = {l_122608, c2_122604, Value(0.0)}; invoke(t300640, NM(124), SITE(202903), t300641, uint32_t(3)); }); });
return undefined;
}
// easel 192008
Value w23309(const Call& c) { Globals& G = *now_; (void)c;     Value p_122769 = c[0]; Value a2_122770 = c[1]; Value l_122771 = c[2]; Value t_122772 = c[3]; 
(void)({ const Value t300964 = p_122769; ({ const Value t300965[] = {listed({listed({Value((num(a2_122770) - 0.62)), Value(0.0)}), listed({Value((num(a2_122770) - 0.3)), Value(1.9)})}), TX(17859), Value(0.05)}; invoke(t300964, NM(570), SITE(203025), t300965, uint32_t(3)); }); });
(void)({ const Value t300966 = p_122769; ({ const Value t300967[] = {listed({listed({add(a2_122770, Value(0.62)), Value(0.0)}), listed({add(a2_122770, Value(0.3)), Value(1.9)})}), TX(17859), Value(0.05)}; invoke(t300966, NM(570), SITE(203026), t300967, uint32_t(3)); }); });
(void)({ const Value t300968 = p_122769; ({ const Value t300969[] = {Value((num(a2_122770) - 0.82)), Value(0.62), Value(1.64), Value(1.14), TX(18118), G.INK23_6658, Value(0.02)}; invoke(t300968, NM(61), SITE(203027), t300969, uint32_t(7)); }); });
(void)({ const Value t300970 = p_122769; ({ const Value t300971[] = {Value((num(a2_122770) - 0.82)), Value(0.62), Value(1.64), Value(1.14), Value(0.0), TX(17859), Value(0.0), Value(0.04)}; invoke(t300970, NM(61), SITE(203028), t300971, uint32_t(8)); }); });
if (!truthy(({ Value t300973; t300973 = ({ const Value t300974 = l_122771; if (t300974.none()) goto L300972; lengthOf(t300974, SITE(203029)); }); L300972: t300973; }))) {
return undefined;
}
double n3_122773 = Jmax(2.0, std::ceil((num(lengthOf(l_122771, SITE(203030))) * num(t_122772)))); Value P15_122774 = ({ const Value t300977 = ({ const Value t300975 = l_122771; ({ const Value t300976[] = {Value(0.0), Value(n3_122773)}; invoke(t300975, NM(74), SITE(203031), t300976, uint32_t(2)); }); }); ({ const Value t300978[] = {Value(function(w23310, "", 1, {a2_122770}, 2))}; invoke(t300977, NM(16), SITE(203032), t300978, uint32_t(1)); }); });
(void)({ const Value t300979 = p_122769; ({ const Value t300980[] = {P15_122774, TX(18765), Value(0.05)}; invoke(t300979, NM(117), SITE(203033), t300980, uint32_t(3)); }); });
(void)({ const Value t300981 = p_122769; ({ const Value t300982[] = {element(element(P15_122774, 0.0), 0.0), element(element(P15_122774, 0.0), 1.0), Value(0.05), TX(18118), TX(18826), Value(0.025)}; invoke(t300981, NM(171), SITE(203034), t300982, uint32_t(6)); }); });
if (less(t_122772, Value(1.0), 3)) {
{
Value z_122777 = ({ const Value t300983 = P15_122774; ({ const Value t300984[] = {Value((-1.0))}; invoke(t300983, NM(81), SITE(203035), t300984, uint32_t(1)); }); });
(void)({ const Value t300985 = p_122769; ({ const Value t300986[] = {listed({listed({element(z_122777, 0.0), element(z_122777, 1.0)}), listed({element(z_122777, 0.0), add(element(z_122777, 1.0), Value(0.24))})}), TX(18826), Value(0.018)}; invoke(t300985, NM(117), SITE(203036), t300986, uint32_t(3)); }); });
{ double i_122778 = 0.0;
for (; (i_122778 < 6.0); (i_122778 = (i_122778 + 1.0))) {
(void)({ const Value t300988 = p_122769; ({ const Value t300989[] = {({ Value t300990 = element(z_122777, 0.0); add(t300990, Value((Jmod(i_122778, 3.0) * 0.05))); }), ({ Value t300991 = add(element(z_122777, 1.0), Value(0.14)); add(t300991, Value((double(i32((i_122778 / 3.0)) | i32(0.0)) * 0.05))); }), Value(0.05), Value(0.05), (truthy(Jmod(i_122778, 2.0)) ? TX(18826) : TX(6411)), Value(0.0)}; invoke(t300988, NM(61), SITE(203037), t300989, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 192181
Value w23351(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122892 = c[0]; 
return ({ const Value t301195[] = {p3_122892, made(SHAPE(1033), {TX(18765)})}; call(G.mug_2441, undefined, t301195, uint32_t(2)); });
}
// done 192845
Value w23462(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123109 = c[0]; 
Value was_123110 = get(self, NM(103), SITE(203846));
(void)({ const Value t302047 = ({ const Value t302045 = G.way2_5977; ({ const Value t302046[] = {get(self, NM(103), SITE(203847)), r4_123109}; invoke(t302045, NM(2230), SITE(203848), t302046, uint32_t(2)); }); }); set(self, NM(103), t302047, SITE(203849)); t302047; });
(void)({ const Value t302048 = self; ({ const Value t302049[] = {was_123110}; invoke(t302048, NM(2343), SITE(203850), t302049, uint32_t(1)); }); });
(void)({ const Value t302050 = self; invoke(t302050, NM(35), SITE(203851), nullptr, uint32_t(0)); });
return undefined;
}
// function 193082
Value w23545(const Call& c) { (void)c;     Value c2_123297 = c[0]; 
return get(c2_123297, NM(2176), SITE(204652));
}
// garageCars 193321
Value w23642(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t303391 = array(2); spread(t303391, G.cars5_6741); spread(t303391, ({ const Value t303392[] = {({ const Value t303393 = call(G.built2_6742, undefined, nullptr, uint32_t(0)); ({ const Value t303394[] = {Value(function(w23643, "", 1, {}, 2))}; invoke(t303393, NM(16), SITE(205239), t303394, uint32_t(1)); }); })}; construct(global(NM(306), SITE(205240)), t303392, uint32_t(1)); })); Value{t303391}; });
}
// keepTank 193599
Value w23668(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t303516 = get(G.tanks_6785, NM(81), SITE(205394)); !equal(t303516, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6785, NM(81));
(void)({ const Value t303517 = G.store4_5146; ({ const Value t303518[] = {TX(19164), G.tanks_6785}; invoke(t303517, NM(76), SITE(205395), t303518, uint32_t(2)); }); });
}
}
return undefined;
}
// function 195595
Value w24005(const Call& c) { (void)c;   const Value second4_123965 = c.fn->held_()[0];  Value e_123966 = c[0]; 
if (!truthy(get(e_123966, NM(2677), SITE(207265)))) {
(void)({ const Value t305593 = second4_123965; ({ const Value t305594[] = {get(e_123966, NM(2564), SITE(207266)), listed({({ Value t305596; t305596 = ({ const Value t305597 = get(e_123966, NM(3870), SITE(207267)); const Value t305598 = get(t305597, NM(2603), SITE(207268)); if (t305598.none()) goto L305595; ({ const Value t305599[] = {TX(19697)}; call(t305598, t305597, t305599, uint32_t(1)); }); }); L305595: t305596; }), get(e_123966, NM(2559), SITE(207269)), get(e_123966, NM(2560), SITE(207270))})}; invoke(t305593, NM(76), SITE(207271), t305594, uint32_t(2)); }); });
}
return undefined;
}
// function 196678
Value w24169(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306525 = G.tour_7080; ({ const Value t306526[] = {Value((-1.0))}; invoke(t306525, NM(2613), SITE(208023), t306526, uint32_t(1)); }); });
}
// what 197832
Value w24256(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.pick6_7090, NM(478), SITE(208423)), TX(5140)) ? TX(5140) : TX(3355));
}
// take2 197909
static Sleeper g24277(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_124259 = c[0]; 
{ bool t306981 = false; Value t306980; try {
if (truthy(get(q2_124259, NM(723), SITE(208459)))) {
{
(void)(G.m2_7194 = null);
(void)(G.open10_7195 = Value(0.0));
(void)(G.buf_7197 = Value(array()));
(void)(G.move2_7198 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_124259, NM(137), SITE(208460)))) {
{
(void)(G.m2_7194 = null);
(void)(G.open10_7195 = Value(0.0));
(void)(G.buf_7197 = listed({listed({TX(265), get(get(q2_124259, NM(137), SITE(208461)), NM(126), SITE(208462))})}));
(void)(G.move2_7198 = Value(array()));
if (truthy(get(get(q2_124259, NM(137), SITE(208463)), NM(602), SITE(208464)))) {
(void)({ const Value t306982[] = {Value(1000000000.0)}; call(G.from3_4775, undefined, t306982, uint32_t(1)); });
}
{ bool t306985 = false; Value t306984; try {
if (truthy(({ const Value t306986 = get(global(NM(4522), SITE(208465)), NM(4523), SITE(208466)); !truthy(t306986) ? t306986 : get(global(NM(4522), SITE(208467)), NM(4424), SITE(208468)); }))) {
(void)(co_await Wait{({ const Value t306987 = global(NM(3240), SITE(208469)); ({ const Value t306988[] = {({ const Value t306989 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t306990[] = {Value(function(w24278, "", 1, {}, 2))}; invoke(t306989, NM(16), SITE(208470), t306990, uint32_t(1)); }); })}; invoke(t306987, NM(292), SITE(208471), t306988, uint32_t(1)); }); })});
}
}
 catch (Thrown& t306983) { t306985 = true; t306984 = t306983.v; } if (t306985) { 
} }
(void)(G.m2_7194 = ({ const Value t306991[] = {get(q2_124259, NM(137), SITE(208472)), G.say5_7200}; construct(G.Maker_4777, t306991, uint32_t(2)); }));
(void)call(G.send_7201, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t306992 = get(q2_124259, NM(81), SITE(208473)); !truthy(t306992) ? t306992 : G.m2_7194; }))) {
(void)({ const Value t306993 = G.m2_7194; ({ const Value t306994[] = {get(q2_124259, NM(81), SITE(208474))}; invoke(t306993, NM(81), SITE(208475), t306994, uint32_t(1)); }); });
}
if (truthy(({ const Value t306995 = get(q2_124259, NM(1137), SITE(208476)); !truthy(t306995) ? t306995 : G.m2_7194; }))) {
(void)({ const Value t306996 = G.m2_7194; ({ const Value t306997[] = {get(q2_124259, NM(1137), SITE(208477))}; invoke(t306996, NM(1137), SITE(208478), t306997, uint32_t(1)); }); });
}
if (truthy(({ const Value t306998 = get(q2_124259, NM(602), SITE(208479)); !truthy(t306998) ? t306998 : G.m2_7194; }))) {
{
(void)({ const Value t306999 = G.m2_7194; ({ const Value t307000[] = {get(get(q2_124259, NM(602), SITE(208480)), NM(268), SITE(208481))}; invoke(t306999, NM(756), SITE(208482), t307000, uint32_t(1)); }); });
(void)({ const Value t307001 = G.m2_7194; ({ const Value t307002[] = {get(q2_124259, NM(602), SITE(208483))}; invoke(t307001, NM(4524), SITE(208484), t307002, uint32_t(1)); }); });
}
}
(void)call(G.wake6_7203, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t306979) { t306981 = true; t306980 = t306979.v; } if (t306981) { Value e_124262 = t306980;
(void)({ const Value t307003[] = {listed({listed({TX(13940), ({ Value t307007 = add(get(e_124262, NM(2817), SITE(208486)), TX(67)); add(t307007, ({ const Value t307005 = ({ const Value t307004 = get(e_124262, NM(1612), SITE(208487)); truthy(t307004) ? t307004 : TX(2); }); ({ const Value t307006[] = {Value(0.0), Value(500.0)}; invoke(t307005, NM(74), SITE(208488), t307006, uint32_t(2)); }); })); })})})}; call(global(NM(2805), SITE(208485)), undefined, t307003, uint32_t(1)); });
} }
co_return undefined;
}
Value w24277(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24277(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf44() {}
extern const Place PLACES44[] = {{(const void*)w27, "leafwork.js:46 function"},
{(const void*)w57, "roadshape.js:68 function"},
{(const void*)f78, "loads.js:56 kin"},
{(const void*)f108, "traffic.js:110 folk"},
{(const void*)f255, "carart.js:1380 bend4"},
{(const void*)w294, "carart.js:1461 function"},
{(const void*)f334, "carart.js:1580 rimOf2"},
{(const void*)f346, "carart.js:1605 lorry"},
{(const void*)f408, "townfolk.js:68 arm3"},
{(const void*)w515, "germanykit.js:65 r"},
{(const void*)f564, "germanydom.js:13 tower"},
{(const void*)f578, "pumproofs.js:58 P15"},
{(const void*)w611, "window.js:9 function"},
{(const void*)f646, "germanyland.js:142 r4"}, {(const void*)w646, "germanyland.js:142 r4"},
{(const void*)w663, "bends.js:20 ess"},
{(const void*)w691, "road.js:127 function"},
{(const void*)w706, "road.js:143 function"},
{(const void*)w831, "road.js:264 function"},
{(const void*)w878, "roadcars.js:173 function"},
{(const void*)f884, "roadkit.js:38 every"},
{(const void*)f935, "figure.js:156 put7"},
{(const void*)w1010, "figure.js:211 ball"},
{(const void*)w1092, "fauna.js:199 function"},
{(const void*)w1292, "restplace.js:46 function"},
{(const void*)g1497, "stationlocal.js:157 function"}, {(const void*)w1497, "stationlocal.js:157 function"},
{(const void*)w1648, "stationwild.js:61 function"},
{(const void*)w1688, "stationrest.js:51 function"},
{(const void*)g1709, "stationrest.js:59 function"}, {(const void*)w1709, "stationrest.js:59 function"},
{(const void*)w1913, "stationway.js:58 function"},
{(const void*)w1965, "cloudpaint.js:119 function"},
{(const void*)w1993, "clouds.js:245 function"},
{(const void*)f2027, "drift.js:13 here3"},
{(const void*)w2086, "roadcut.js:39 function"},
{(const void*)w2231, "light.js:115 function"},
{(const void*)f2477, "roadview.js:733 at19"},
{(const void*)w2492, "roadview.js:750 function"},
{(const void*)f2515, "roadview.js:789 lum2"},
{(const void*)f2521, "roadview.js:807 shadow3"},
{(const void*)f2606, "roadview.js:220 go4"},
{(const void*)f2661, "roadview.js:689 edge7"}, {(const void*)w2661, "roadview.js:689 edge7"},
{(const void*)f2702, "roadview.js:937 edge7"},
{(const void*)f2780, "nevadaview.js:116 faint"},
{(const void*)f2792, "nevadaview.js:132 fill"},
{(const void*)f2807, "nevadaview.js:318 fronts4"}, {(const void*)w2807, "nevadaview.js:318 fronts4"},
{(const void*)f2986, "africalittles.js:20 bicycle"},
{(const void*)f3045, "stalls.js:40 heap3"},
{(const void*)f3100, "asiaview.js:147 flush2"},
{(const void*)w3196, "asiaplaces.js:123 function"},
{(const void*)f3327, "floridaplaces.js:69 cane"},
{(const void*)w3381, "moonlock.js:48 function"},
{(const void*)f3434, "mooncity.js:52 tube7"},
{(const void*)f3494, "mooncity.js:116 t"},
{(const void*)f3501, "mooncity.js:128 works"}, {(const void*)w3501, "mooncity.js:128 works"},
{(const void*)f3518, "mooncity.js:142 y"},
{(const void*)f3523, "mooncity.js:146 inside8"},
{(const void*)w3828, "japantokyo.js:119 function"},
{(const void*)w3875, "japantokyo.js:176 function"},
{(const void*)f3916, "japantowns.js:15 temple"},
{(const void*)w3929, "japantowns.js:30 function"},
{(const void*)f3958, "japansights.js:55 nakamise"}, {(const void*)w3958, "japansights.js:55 nakamise"},
{(const void*)w3998, "japanroad.js:16 function"},
{(const void*)f4097, "bridges.js:48 P15"},
{(const void*)w4287, "sown.js:48 function"},
{(const void*)w4417, "borewall.js:55 function"},
{(const void*)f4452, "sites.js:312 along4"},
{(const void*)f4513, "mend.js:24 join2"},
{(const void*)w4517, "mend.js:27 function"},
{(const void*)w4589, "form3.js:68 function"},
{(const void*)w4665, "form3.js:133 function"},
{(const void*)w4671, "form3.js:134 function"},
{(const void*)w4762, "houses.js:47 function"},
{(const void*)w4825, "meet.js:10 made"},
{(const void*)f4890, "meet.js:128 line10"},
{(const void*)f4902, "gate.js:27 face7"},
{(const void*)f4937, "tokyo.js:16 seg2"},
{(const void*)f5021, "skin.js:18 full"},
{(const void*)w5084, "solid.js:37 function"},
{(const void*)f5106, "solid.js:55 thin4"},
{(const void*)w5176, "solid.js:84 wide"},
{(const void*)f5208, "solid.js:120 ink3"},
{(const void*)f5240, "solid.js:147 tube8"}, {(const void*)w5240, "solid.js:147 tube8"},
{(const void*)w5276, "fleet.js:11 function"},
{(const void*)w5412, "ground.js:28 function"},
{(const void*)w5415, "ground.js:29 function"},
{(const void*)w5473, "board.js:27 function"},
{(const void*)w5479, "board.js:47 big3"},
{(const void*)w5484, "board.js:57 two10"},
{(const void*)f5556, "builder.js:62 fell"}, {(const void*)w5556, "builder.js:62 fell"},
{(const void*)f5595, "builder.js:14 here3"},
{(const void*)f5658, "builder.js:135 shelfGroup"}, {(const void*)w5658, "builder.js:135 shelfGroup"},
{(const void*)w5840, "career.js:441 function"},
{(const void*)f5841, "career.js:449 driveOffers"},
{(const void*)f6005, "career.js:1069 giveCoupe"}, {(const void*)w6005, "career.js:1069 giveCoupe"},
{(const void*)w6025, "shopyard.js:29 wreck"},
{(const void*)w6040, "shoprudy.js:31 function"},
{(const void*)w6162, "shopollie.js:65 function"},
{(const void*)w6278, "shophome.js:52 function"},
{(const void*)w6307, "shophome.js:64 function"},
{(const void*)w6322, "shophome.js:70 function"},
{(const void*)w6324, "shophome.js:71 function"},
{(const void*)w6329, "shophome.js:109 function"},
{(const void*)w6388, "shopshed.js:164 view"},
{(const void*)w6421, "shopshed.js:208 fx"},
{(const void*)w6430, "shopshed.js:219 function"},
{(const void*)f6434, "shopshed.js:223 x"},
{(const void*)w6497, "shopshed.js:280 function"},
{(const void*)w6506, "shopshed.js:287 function"},
{(const void*)f6767, "tin.js:23 add11"},
{(const void*)f6794, "careerfield.js:9 ourCar"},
{(const void*)f6843, "main.js:203 restage"}, {(const void*)w6843, "main.js:203 restage"},
{(const void*)f6889, "main.js:585 heatCard"}, {(const void*)w6889, "main.js:585 heatCard"},
{(const void*)w6936, "clocks.js:1 LEAST"},
{(const void*)w7263, "dials2.js:287 live"},
{(const void*)w7350, "dials.js:6 clk"},
{(const void*)w7351, "dials.js:6 mix"},
{(const void*)w7355, "dials.js:27 cell"},
{(const void*)f7399, "dials.js:99 shape12"},
{(const void*)w7419, "dials.js:137 ticks"},
{(const void*)w7454, "dials.js:189 back"},
{(const void*)w7549, "dials.js:401 function"},
{(const void*)w7698, "clocks.js:73 on"},
{(const void*)w7714, "clocks.js:162 on"},
{(const void*)w7876, "leafwork.js:10 round"},
{(const void*)w7883, "leafwork.js:74 workOf"},
{(const void*)w8014, "loads.js:35 has"},
{(const void*)f8059, "threewheel.js:55 A3"},
{(const void*)w8072, "traffic.js:9 function"},
{(const void*)w8104, "traffic.js:88 nose"},
{(const void*)w8128, "traffic.js:135 lid"},
{(const void*)w8328, "traffic.js:500 first"},
{(const void*)w8392, "traffic.js:612 front"},
{(const void*)w8438, "traffic.js:667 back"},
{(const void*)w8457, "eight.js:13 function"},
{(const void*)w8500, "eight.js:450 rear"},
{(const void*)w8620, "carvents.js:42 function"},
{(const void*)w8622, "carpipes.js:18 function"},
{(const void*)w8656, "carart.js:1482 one"},
{(const void*)w8662, "carart.js:1486 mix4"},
{(const void*)f8699, "young.js:7 at19"},
{(const void*)w8744, "young.js:274 draw"},
{(const void*)w8828, "bikes.js:315 rear"},
{(const void*)w8873, "street.js:216 rear"},
{(const void*)w8924, "icons.js:15 function"},
{(const void*)w9096, "cars2.js:428 dash"},
{(const void*)w9222, "room.js:26 d"},
{(const void*)w9270, "young.js:39 door"},
{(const void*)w9317, "icons.js:34 door"},
{(const void*)w9353, "blades.js:31 edge7"},
{(const void*)w9413, "form.js:10 flush"},
{(const void*)w9425, "form.js:41 fill"},
{(const void*)w9426, "form.js:42 stroke"},
{(const void*)w9533, "many.js:26 once2"},
{(const void*)w9674, "germanydom.js:12 windowsLit"},
{(const void*)w9699, "germanydom.js:56 function"},
{(const void*)f9772, "pumproofs.js:63 warm16"},
{(const void*)w9815, "germanystation.js:72 function"},
{(const void*)w9927, "alpsview.js:150 oldtimers"},
{(const void*)w10049, "germanyland.js:16 lakes"},
{(const void*)w10071, "germanyland.js:48 shed"},
{(const void*)w10127, "germanyregions.js:7 blossom"},
{(const void*)w10168, "germanylittles.js:32 beachboat"},
{(const void*)w10226, "europe.js:17 valley"},
{(const void*)w10378, "roaddrivers.js:70 bell"},
{(const void*)w10416, "roadfast.js:60 function"},
{(const void*)w10477, "roadknown.js:9 keep"},
{(const void*)w10542, "roadhand.js:20 along"},
{(const void*)w10561, "roadhand.js:61 road"},
{(const void*)w10665, "traffic.js:49 twin"},
{(const void*)w10740, "roadlamps.js:13 function"},
{(const void*)w10869, "figure.js:16 phone"},
{(const void*)w10894, "figure.js:41 sitdrink"},
{(const void*)w10966, "figure.js:114 slap"},
{(const void*)w10969, "figure.js:117 dustoff"},
{(const void*)w11051, "nature.js:6 out2"},
{(const void*)w11058, "roadside.js:16 signOff"},
{(const void*)w11059, "roadside.js:27 much"},
{(const void*)w11225, "roadstop.js:11 function"},
{(const void*)w11613, "stationlife.js:213 function"},
{(const void*)w11859, "cloudpaint.js:84 calm"},
{(const void*)w11872, "cloudpaint.js:146 function"},
{(const void*)w11881, "cloudpaint.js:172 con"},
{(const void*)w11925, "clouds.js:126 begin"},
{(const void*)w11982, "weather.js:134 air"},
{(const void*)w11990, "weather.js:196 function"},
{(const void*)w12111, "weatherview.js:65 puff"},
{(const void*)w12177, "shopthings.js:32 d"},
{(const void*)w12191, "shopthings.js:51 hub"},
{(const void*)w12238, "shopthings.js:120 hubclock"},
{(const void*)w12373, "roaddust.js:77 function"},
{(const void*)w12429, "light.js:183 speck"},
{(const void*)w12433, "light.js:194 swing"},
{(const void*)w12445, "stills.js:24 draw"},
{(const void*)w12464, "roadview.js:83 function"},
{(const void*)w12538, "alpssights.js:24 function"},
{(const void*)w12549, "alpssights.js:42 function"},
{(const void*)w12603, "alpsvillage.js:13 function"},
{(const void*)w12617, "alpsvillage.js:30 runOf"},
{(const void*)w12669, "alpsland.js:29 share"},
{(const void*)w12718, "alpsregions.js:40 species"},
{(const void*)w12737, "alpslittles.js:17 lemonstand"},
{(const void*)w12832, "nevadaview.js:25 function"},
{(const void*)w12852, "nevadaview.js:46 creosote"},
{(const void*)w12919, "nevadaview.js:260 sleeper"},
{(const void*)f12977, "nevadaview.js:350 r4"},
{(const void*)w12986, "nevadaland.js:6 function"},
{(const void*)w13082, "nevadaregions.js:65 species"},
{(const void*)w13161, "nevadasights.js:57 function"},
{(const void*)w13201, "nevadasights.js:104 function"},
{(const void*)w13238, "nevadasights.js:146 function"},
{(const void*)w13263, "nevadalittles.js:12 out5"},
{(const void*)w13294, "nevadalittles.js:48 bouldering"},
{(const void*)w13392, "nevadalittles.js:166 function"},
{(const void*)w13442, "nevadacity.js:64 lightvault"},
{(const void*)w13513, "africaplants.js:19 gum"},
{(const void*)w13580, "africalittles.js:19 walkOf"},
{(const void*)w13657, "africalittles.js:79 weddingtaxi"},
{(const void*)w13674, "africalittles.js:98 picnic"},
{(const void*)w13713, "africaview.js:36 function"},
{(const void*)f13776, "africaview.js:162 under13"},
{(const void*)w13823, "africamarket.js:17 function"},
{(const void*)w13875, "africamarket.js:82 function"},
{(const void*)w13900, "asiaview.js:33 turned"},
{(const void*)w13959, "asiaview.js:215 hat2"},
{(const void*)w13965, "asiaview.js:220 function"},
{(const void*)w13983, "asiaview.js:272 graves"},
{(const void*)w14079, "asiaplaces.js:7 P0"},
{(const void*)w14096, "asiaplaces.js:81 bougain"},
{(const void*)w14106, "asiaplaces.js:159 function"},
{(const void*)w14168, "asiaplaces.js:225 sulphur"},
{(const void*)w14218, "africaplaces.js:120 capefarm"},
{(const void*)f14272, "africaplaces.js:180 teeth"},
{(const void*)w14275, "africaplaces.js:182 function"},
{(const void*)w14479, "asia.js:33 mm"},
{(const void*)w14509, "asia.js:152 function"},
{(const void*)w14512, "floridaview.js:9 P27"},
{(const void*)w14612, "floridaview.js:210 rocketpark"},
{(const void*)w14621, "floridaview.js:221 lounger"},
{(const void*)w14729, "floridaplaces.js:40 springs"},
{(const void*)w14919, "floridacity.js:58 regions8"},
{(const void*)w14991, "moonlock.js:20 lockAt"},
{(const void*)w15068, "moonstamp.js:70 low"},
{(const void*)w15137, "moontown.js:79 beds"},
{(const void*)w15165, "moontown.js:113 sun"},
{(const void*)w15215, "mooncity.js:123 more"},
{(const void*)w15310, "moonsights.js:5 standing2"},
{(const void*)w15386, "dreamview.js:54 veil2"},
{(const void*)w15541, "japankit.js:116 at19"},
{(const void*)w15594, "japantokyo.js:156 function"},
{(const void*)w15610, "japantowns.js:8 lantern"},
{(const void*)w15692, "japanplaces.js:73 garden"},
{(const void*)w15694, "japanplaces.js:74 function"},
{(const void*)w15700, "japanplaces.js:77 zengarden"},
{(const void*)w15718, "japanplaces.js:100 fire3"},
{(const void*)w15762, "japanlittles.js:60 function"},
{(const void*)w15784, "japanlittles.js:81 tanukis"},
{(const void*)w15876, "japanview.js:7 function"},
{(const void*)w15890, "japan.js:4 white"},
{(const void*)w15892, "japan.js:5 during"},
{(const void*)w15925, "japan.js:83 species"},
{(const void*)w16059, "earth.js:51 E_"},
{(const void*)w16096, "roofs.js:30 farm"},
{(const void*)w16214, "borewall.js:4 dim9"},
{(const void*)w16278, "sites.js:92 tank"},
{(const void*)w16307, "sites.js:135 cones"},
{(const void*)w16314, "sites.js:140 straw"},
{(const void*)w16391, "mend.js:6 four2"},
{(const void*)w16394, "mend.js:9 function"},
{(const void*)f16411, "stop.js:14 d"},
{(const void*)w16415, "stop.js:58 function"},
{(const void*)w16416, "stop.js:58 function"},
{(const void*)w16419, "backs.js:4 function"},
{(const void*)w16434, "close.js:14 function"},
{(const void*)w16475, "moon.js:26 function"},
{(const void*)f16573, "moon.js:120 Q6"},
{(const void*)w16577, "moon.js:126 function"},
{(const void*)w16606, "moon.js:146 function"},
{(const void*)w16695, "moon.js:190 look"},
{(const void*)f16829, "loose.js:23 h4"},
{(const void*)w16894, "scene.js:20 function"},
{(const void*)w16915, "scene.js:56 under"},
{(const void*)w16938, "scene.js:92 yields"},
{(const void*)w16965, "scene.js:152 floor"},
{(const void*)w17307, "pen.js:38 function"},
{(const void*)w17344, "out.js:10 constructor"},
{(const void*)w17381, "out.js:52 aero"},
{(const void*)w17468, "ride.js:1 warm"},
{(const void*)w17527, "moonview.js:85 white"},
{(const void*)w17615, "others.js:63 glow"},
{(const void*)w17644, "rear.js:35 css6"},
{(const void*)w17701, "view.js:66 function"},
{(const void*)w17838, "glass.js:14 set"},
{(const void*)w17953, "scene.js:250 function"},
{(const void*)w17960, "scene.js:273 setCar"},
{(const void*)w18132, "ride.js:33 level"},
{(const void*)w18163, "strip.js:16 skip"},
{(const void*)w18165, "strip.js:19 three"},
{(const void*)w18204, "carbook.js:13 esc"},
{(const void*)w18281, "garage.js:57 function"},
{(const void*)w18292, "garage.js:69 naming"},
{(const void*)w18401, "rivals.js:57 swims"},
{(const void*)w18408, "rivals.js:74 rpm"},
{(const void*)w18460, "evening.js:16 function"},
{(const void*)f18480, "evening.js:57 btn"},
{(const void*)f18481, "evening.js:57 note2"},
{(const void*)w18527, "crowd.js:140 function"},
{(const void*)w18581, "crowd.js:260 function"},
{(const void*)w18639, "surroundlife.js:37 function"},
{(const void*)w18671, "surroundlife.js:71 function"},
{(const void*)w18693, "surroundlife.js:94 function"},
{(const void*)w18846, "surround.js:45 function"},
{(const void*)w18901, "surround.js:102 function"},
{(const void*)w19000, "surround.js:212 takes"},
{(const void*)w19008, "surround.js:222 function"},
{(const void*)w19065, "station.js:37 function"},
{(const void*)w19096, "station.js:100 function"},
{(const void*)w19109, "station.js:127 function"},
{(const void*)w19114, "station.js:137 recall"},
{(const void*)w19281, "announcer.js:103 function"},
{(const void*)w19409, "venue.js:54 lanes"},
{(const void*)w19433, "venue.js:103 stands"},
{(const void*)w19553, "roaddock.js:19 wish"},
{(const void*)w19599, "plume.js:6 rand2"},
{(const void*)w19604, "cast.js:7 constructor"},
{(const void*)w19617, "bend.js:9 fresh"},
{(const void*)w19670, "roadfeel.js:8 fresh"},
{(const void*)w19762, "tour.js:218 function"},
{(const void*)f19799, "tour.js:286 W0"},
{(const void*)w19988, "fed.js:24 step"},
{(const void*)w20104, "story.js:128 lines"},
{(const void*)w20110, "story.js:140 with"},
{(const void*)w20202, "story.js:304 ask"},
{(const void*)w20368, "career.js:83 marked"},
{(const void*)w20530, "career.js:489 ok"},
{(const void*)w20548, "career.js:494 ok"},
{(const void*)w20553, "career.js:495 title"},
{(const void*)w20630, "career.js:561 function"},
{(const void*)w20679, "career.js:615 function"},
{(const void*)w20806, "career.js:974 function"},
{(const void*)w20813, "career.js:1001 function"},
{(const void*)w20833, "career.js:1014 slip"},
{(const void*)w20839, "career.js:1015 function"},
{(const void*)w20866, "career.js:1026 function"},
{(const void*)w20875, "career.js:1028 function"},
{(const void*)w21111, "shopmarta.js:38 function"},
{(const void*)w21129, "shopway.js:3 S23"},
{(const void*)w21181, "shopunder.js:4 on4"},
{(const void*)w21225, "shopollie.js:84 lift4"},
{(const void*)w21266, "shopollie.js:111 function"},
{(const void*)w21305, "shopollie.js:179 at"},
{(const void*)w21447, "shophome.js:29 trestle"},
{(const void*)w21456, "shophome.js:34 piston"},
{(const void*)w21563, "shophome.js:146 function"},
{(const void*)w21580, "shopshed.js:41 still"},
{(const void*)w21611, "shopshed.js:67 still"},
{(const void*)w21727, "shopacts.js:170 mix"},
{(const void*)w21766, "shoplife.js:26 function"},
{(const void*)w21945, "shop.js:19 enter"},
{(const void*)w21998, "shop.js:73 function"},
{(const void*)w22465, "tin.js:85 photo"},
{(const void*)w22563, "weekcard.js:56 lines6"},
{(const void*)w22592, "weekcard.js:95 live"},
{(const void*)w22610, "weekcard.js:105 live"},
{(const void*)w22629, "weekcard.js:119 function"},
{(const void*)w22709, "weekcard.js:173 function"},
{(const void*)w22900, "storyart.js:112 chalk"},
{(const void*)w22960, "storyart.js:139 inspect"},
{(const void*)w22981, "storyart.js:147 function"},
{(const void*)w23127, "storyart.js:215 function"},
{(const void*)w23221, "storyview.js:59 function"},
{(const void*)w23231, "roadpages.js:8 clock6"},
{(const void*)w23277, "roadcards.js:23 ridge8"},
{(const void*)w23309, "roadcards.js:55 easel"},
{(const void*)w23351, "roadcards.js:81 function"},
{(const void*)w23462, "careerview.js:126 done"},
{(const void*)w23545, "careerview.js:211 function"},
{(const void*)w23642, "main.js:21 garageCars"},
{(const void*)w23668, "main.js:91 keepTank"},
{(const void*)w24005, "main.js:483 function"},
{(const void*)w24169, "main.js:633 function"},
{(const void*)w24256, "main.js:830 what"},
{(const void*)g24277, "makerwork.js:6 take2"}, {(const void*)w24277, "makerwork.js:6 take2"},
{(const void*)endOf44, nullptr}};
extern const size_t PLACED44 = sizeof PLACES44 / sizeof(Place);
