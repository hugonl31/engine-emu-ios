#include "game.hpp"
// function 11382
Value w88(const Call& c) { (void)c;   const Value r4_9290 = c.fn->held_()[0];  Value q2_9296 = c[0]; 
return ({ Arr* t983 = array(2); spread(t983, q2_9296); t983->push(add(r4_9290, Value(1.5))); Value{t983}; });
}
// folk 11849
Value f108(Value P15_9374, Value x_9375, Value y_9376, double s2_9377, Value coat3_9378, Value skin4_9379, Value hair_9380, Value face7_9381) { Globals& G = *now_; if (missing(s2_9377)) s2_9377 = 1.0; if (missing(coat3_9378)) coat3_9378 = TX(119); if (missing(skin4_9379)) skin4_9379 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_9380)) hair_9380 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face7_9381)) face7_9381 = Value(false); 
if (truthy(get(get(P15_9374, NM(171), SITE(573)), NM(172), SITE(574)))) {
return undefined;
}
Value d_9382 = glue({TX(89), ({ const Value t1208[] = {Value((num(x_9375) - (22.0 * s2_9377)))}; call(G.N2_442, undefined, t1208, uint32_t(1)); }), TX(1), ({ const Value t1209[] = {Value((num(y_9376) - (38.0 * s2_9377)))}; call(G.N2_442, undefined, t1209, uint32_t(1)); }), TX(124), ({ const Value t1210[] = {Value((num(x_9375) - (23.0 * s2_9377)))}; call(G.N2_442, undefined, t1210, uint32_t(1)); }), TX(1), ({ const Value t1211[] = {Value((num(y_9376) - (20.0 * s2_9377)))}; call(G.N2_442, undefined, t1211, uint32_t(1)); }), TX(67), ({ const Value t1212[] = {Value((num(x_9375) - (12.0 * s2_9377)))}; call(G.N2_442, undefined, t1212, uint32_t(1)); }), TX(1), ({ const Value t1213[] = {Value((num(y_9376) - (16.0 * s2_9377)))}; call(G.N2_442, undefined, t1213, uint32_t(1)); }), TX(67), x_9375, TX(1), ({ const Value t1214[] = {Value((num(y_9376) - (15.0 * s2_9377)))}; call(G.N2_442, undefined, t1214, uint32_t(1)); }), TX(124), ({ const Value t1215[] = {add(x_9375, Value((12.0 * s2_9377)))}; call(G.N2_442, undefined, t1215, uint32_t(1)); }), TX(1), ({ const Value t1216[] = {Value((num(y_9376) - (16.0 * s2_9377)))}; call(G.N2_442, undefined, t1216, uint32_t(1)); }), TX(67), ({ const Value t1217[] = {add(x_9375, Value((23.0 * s2_9377)))}; call(G.N2_442, undefined, t1217, uint32_t(1)); }), TX(1), ({ const Value t1218[] = {Value((num(y_9376) - (20.0 * s2_9377)))}; call(G.N2_442, undefined, t1218, uint32_t(1)); }), TX(67), ({ const Value t1219[] = {add(x_9375, Value((22.0 * s2_9377)))}; call(G.N2_442, undefined, t1219, uint32_t(1)); }), TX(1), ({ const Value t1220[] = {Value((num(y_9376) - (38.0 * s2_9377)))}; call(G.N2_442, undefined, t1220, uint32_t(1)); }), TX(91)});
(void)({ const Value t1221 = P15_9374; ({ const Value t1222[] = {d_9382, coat3_9378}; invoke(t1221, NM(116), SITE(575), t1222, uint32_t(2)); }); });
(void)({ const Value t1223 = P15_9374; ({ const Value t1224[] = {d_9382, Value((num(y_9376) - (38.0 * s2_9377))), Value((num(y_9376) - (14.0 * s2_9377))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t1223, NM(127), SITE(576), t1224, uint32_t(4)); }); });
(void)({ const Value t1225 = P15_9374; ({ const Value t1226[] = {({ const Value t1227[] = {Value((num(x_9375) - (4.0 * s2_9377))), Value((num(y_9376) - (18.0 * s2_9377))), add(x_9375, Value((4.0 * s2_9377))), Value((num(y_9376) - (8.0 * s2_9377))), Value(2.0)}; call(G.bx3_445, undefined, t1227, uint32_t(5)); }), skin4_9379}; invoke(t1225, NM(116), SITE(577), t1226, uint32_t(2)); }); });
(void)({ const Value t1228 = P15_9374; ({ const Value t1229[] = {({ const Value t1230[] = {x_9375, y_9376, Value((8.0 * s2_9377)), Value((10.6 * s2_9377))}; call(G.ov3_446, undefined, t1230, uint32_t(4)); }), (truthy(face7_9381) ? skin4_9379 : hair_9380)}; invoke(t1228, NM(116), SITE(578), t1229, uint32_t(2)); }); });
if (truthy(face7_9381)) {
(void)({ const Value t1231 = P15_9374; ({ const Value t1232[] = {glue({TX(89), ({ const Value t1233[] = {Value((num(x_9375) - (8.4 * s2_9377)))}; call(G.N2_442, undefined, t1233, uint32_t(1)); }), TX(1), ({ const Value t1234[] = {add(y_9376, Value((1.0 * s2_9377)))}; call(G.N2_442, undefined, t1234, uint32_t(1)); }), TX(124), ({ const Value t1235[] = {Value((num(x_9375) - (9.0 * s2_9377)))}; call(G.N2_442, undefined, t1235, uint32_t(1)); }), TX(1), ({ const Value t1236[] = {add(y_9376, Value((14.0 * s2_9377)))}; call(G.N2_442, undefined, t1236, uint32_t(1)); }), TX(67), ({ const Value t1237[] = {add(x_9375, Value((9.0 * s2_9377)))}; call(G.N2_442, undefined, t1237, uint32_t(1)); }), TX(1), ({ const Value t1238[] = {add(y_9376, Value((14.0 * s2_9377)))}; call(G.N2_442, undefined, t1238, uint32_t(1)); }), TX(67), ({ const Value t1239[] = {add(x_9375, Value((8.4 * s2_9377)))}; call(G.N2_442, undefined, t1239, uint32_t(1)); }), TX(1), ({ const Value t1240[] = {add(y_9376, Value((1.0 * s2_9377)))}; call(G.N2_442, undefined, t1240, uint32_t(1)); }), TX(124), ({ const Value t1241[] = {add(x_9375, Value((5.0 * s2_9377)))}; call(G.N2_442, undefined, t1241, uint32_t(1)); }), TX(1), ({ const Value t1242[] = {add(y_9376, Value((6.0 * s2_9377)))}; call(G.N2_442, undefined, t1242, uint32_t(1)); }), TX(67), ({ const Value t1243[] = {Value((num(x_9375) - (5.0 * s2_9377)))}; call(G.N2_442, undefined, t1243, uint32_t(1)); }), TX(1), ({ const Value t1244[] = {add(y_9376, Value((6.0 * s2_9377)))}; call(G.N2_442, undefined, t1244, uint32_t(1)); }), TX(67), ({ const Value t1245[] = {Value((num(x_9375) - (8.4 * s2_9377)))}; call(G.N2_442, undefined, t1245, uint32_t(1)); }), TX(1), ({ const Value t1246[] = {add(y_9376, Value((1.0 * s2_9377)))}; call(G.N2_442, undefined, t1246, uint32_t(1)); }), TX(91)}), hair_9380}; invoke(t1231, NM(116), SITE(579), t1232, uint32_t(2)); }); });
} else {
(void)({ const Value t1247 = P15_9374; ({ const Value t1248[] = {({ const Value t1249[] = {x_9375, Value((num(y_9376) - (8.6 * s2_9377))), Value((4.6 * s2_9377)), Value((3.0 * s2_9377))}; call(G.ov3_446, undefined, t1249, uint32_t(4)); }), skin4_9379}; invoke(t1247, NM(116), SITE(580), t1248, uint32_t(2)); }); });
}
return undefined;
}
// function 23810
Value w276(const Call& c) { (void)c;     Value t_10652 = c[0]; 
return ({ const Value t3837 = t_10652; invoke(t3837, NM(328), SITE(1964), nullptr, uint32_t(0)); });
}
// function 23853
Value w279(const Call& c) { (void)c;   const Value b_10672 = c.fn->held_()[0]; const Value c2_10673 = c.fn->held_()[1]; const Value a2_10671 = c.fn->held_()[2]; const double t_10670 = num(c.fn->held_()[3]); const Value d_10674 = c.fn->held_()[4];  Value j_10675 = c[0]; 
return Value((0.5 * ({ double t3871 = ({ double t3867 = ({ double t3863 = (2.0 * num(element(b_10672, j_10675))); (t3863 + (({ Value t3862 = element(c2_10673, j_10675); (num(t3862) - num(element(a2_10671, j_10675))); }) * t_10670)); }); (t3867 + ((({ double t3866 = ({ double t3865 = ({ double t3864 = (2.0 * num(element(a2_10671, j_10675))); (t3864 - (5.0 * num(element(b_10672, j_10675)))); }); (t3865 + (4.0 * num(element(c2_10673, j_10675)))); }); (t3866 - num(element(d_10674, j_10675))); }) * t_10670) * t_10670)); }); (t3871 + (num(({ double t3870 = ({ double t3869 = ({ double t3868 = (3.0 * num(element(b_10672, j_10675))); (t3868 - num(element(a2_10671, j_10675))); }); (t3869 - (3.0 * num(element(c2_10673, j_10675)))); }); add(Value(t3870), element(d_10674, j_10675)); })) * Jpow(t_10670, 3.0))); })));
}
// glow4 24088
Value f307(Value l_10828, Value low9_10829, Value ctx_10745, Value topL_10776, Value footL_10777, Value lum2_10766, Value fill_10765, Value d_10752) { Globals& G = *now_; 
Value g_10830 = ({ const Value t4341 = ctx_10745; ({ const Value t4342[] = {Value(0.0), topL_10776, Value(0.0), footL_10777}; invoke(t4341, NM(301), SITE(2418), t4342, uint32_t(4)); }); }); double n3_10831 = (truthy(element(l_10828, 5.0)) ? 0.62 : (less(lum2_10766, Value(0.7), 1) ? 0.85 : (less(lum2_10766, Value(0.2), 0) ? 0.4 : 0.6))); Value up6_10832 = ({ const Value t4343[] = {element(l_10828, 3.0), element(l_10828, 4.0), Value(n3_10831)}; call(G.mix4_712, undefined, t4343, uint32_t(3)); }); Value down5_10833 = ({ const Value t4344[] = {fill_10765, element(l_10828, 4.0), Value(n3_10831)}; call(G.mix4_712, undefined, t4344, uint32_t(3)); }); double Y_10834 = (equal(element(l_10828, 3.0), fill_10765) ? 0.0 : (1.0 - ({ double t4346 = (num(({ const Value t4345 = get(d_10752, NM(231), SITE(2419)); truthy(t4345) ? t4345 : Value((num(get(d_10752, NM(227), SITE(2420))) * 0.56)); })) - num(footL_10777)); (t4346 / (num(topL_10776) - num(footL_10777))); })));
for (Walk t4347(low9_10829); t4347.next();) { const Value t4348 = listOf(t4347.now()); Value t_10835 = element(t4348, 0.0); Value a3_10836 = element(t4348, 1.0);
(void)({ const Value t4349 = g_10830; ({ const Value t4350[] = {t_10835, glue({TX(218), ({ const Value t4353 = ({ const Value t4351 = (less(t_10835, Value(Y_10834), 0) ? up6_10832 : down5_10833); ({ const Value t4352[] = {regex(TX(310), "gi")}; invoke(t4351, NM(309), SITE(2421), t4352, uint32_t(1)); }); }); ({ const Value t4354[] = {Value(function(w308, "", 1, {}, 2))}; invoke(t4353, NM(16), SITE(2422), t4354, uint32_t(1)); }); }), TX(1), a3_10836, TX(22)})}; invoke(t4349, NM(45), SITE(2423), t4350, uint32_t(2)); }); });
}
return g_10830;
}
// shine5 24343
Value f326(Value S44_10934, Value c2_10935, Value night11_10800, Value ctx_10745, Value tone3_10763) { Globals& G = *now_; 
if (equal(get(c2_10935, NM(221), SITE(2706)), night11_10800)) {
return get(c2_10935, NM(127), SITE(2707));
}
Value g_10936 = ({ const Value t4710 = ctx_10745; ({ Arr* t4711 = array(2); spread(t4711, get(c2_10935, NM(123), SITE(2708))); spread(t4711, get(c2_10935, NM(428), SITE(2709))); const Value t4711r = invoke(t4710, NM(301), SITE(2710), t4711->a, uint32_t(t4711->n)); keep(t4711); t4711r; }); }); Value l_10937 = ({ const Value t4717 = ({ Value t4713; t4713 = ({ const Value t4714 = element(G.STUFF_691, S44_10934); if (t4714.none()) goto L4712; element(t4714, 0.0); }); L4712: t4713; }); truthy(t4717) ? t4717 : listed({({ const Value t4715[] = {S44_10934, TX(309), Value(0.18)}; call(G.mix4_712, undefined, t4715, uint32_t(3)); }), S44_10934, ({ const Value t4716[] = {S44_10934, TX(365), Value(0.45)}; call(G.mix4_712, undefined, t4716, uint32_t(3)); })}); });
(void)({ const Value t4718 = l_10937; ({ const Value t4719[] = {Value(function(w327, "", 2, {g_10936, l_10937, tone3_10763}, 2))}; invoke(t4718, NM(21), SITE(2711), t4719, uint32_t(1)); }); });
(void)({ const Value t4720 = night11_10800; set(c2_10935, NM(221), t4720, SITE(2712)); t4720; });
return ({ const Value t4721 = g_10936; set(c2_10935, NM(127), t4721, SITE(2713)); t4721; });
}
// ring7 24485
Value f332(double r0_10963, double r12_10964, Value f3_10965, Value ctx_10745) { Globals& G = *now_; 
(void)({ const Value t4908 = ctx_10745; invoke(t4908, NM(119), SITE(2887), nullptr, uint32_t(0)); });
(void)({ const Value t4909 = ctx_10745; ({ const Value t4910[] = {Value(0.0), Value(0.0), Value(r12_10964), Value(0.0), Value(G.TAU6_678)}; invoke(t4909, NM(275), SITE(2888), t4910, uint32_t(5)); }); });
if (truthy(r0_10963)) {
{
(void)({ const Value t4911 = ctx_10745; ({ const Value t4912[] = {Value(r0_10963), Value(0.0)}; invoke(t4911, NM(326), SITE(2889), t4912, uint32_t(2)); }); });
(void)({ const Value t4913 = ctx_10745; ({ const Value t4914[] = {Value(0.0), Value(0.0), Value(r0_10963), Value(0.0), Value(G.TAU6_678), Value(true)}; invoke(t4913, NM(275), SITE(2890), t4914, uint32_t(6)); }); });
}
}
(void)({ const Value t4915 = f3_10965; set(ctx_10745, NM(27), t4915, SITE(2891)); t4915; });
(void)({ const Value t4916 = ctx_10745; ({ const Value t4917[] = {TX(194)}; invoke(t4916, NM(204), SITE(2892), t4917, uint32_t(1)); }); });
return undefined;
}
// function 39563
Value w474(const Call& c) { (void)c; Value self = c.self;  Box* M7_11771 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11770 = c.fn->held_()[1]; const Value k_11898 = c.fn->held_()[2];   
(void)(M7_11771->v = null);
return ({ const Value t6705 = element(own9_11770, k_11898); ({ const Value t6706[] = {self, argumentsOf(c)}; invoke(t6705, NM(547), SITE(4192), t6706, uint32_t(2)); }); });
}
// path4 40340
Value f529(Value c2_12357, Value P15_12379) { 
(void)({ const Value t7692 = c2_12357; invoke(t7692, NM(119), SITE(4844), nullptr, uint32_t(0)); });
(void)({ const Value t7693 = P15_12379; ({ const Value t7694[] = {Value(function(w530, "", 2, {c2_12357}, 2))}; invoke(t7693, NM(21), SITE(4845), t7694, uint32_t(1)); }); });
{ Value i_12418 = lengthOf(P15_12379, SITE(4846));
for (; truthy(({ const double t7696 = num(i_12418); i_12418 = Value((t7696 - 1.0)); t7696; })); ) {
(void)({ const Value t7697 = c2_12357; ({ const Value t7698[] = {element(element(P15_12379, i_12418), 0.0), element(element(P15_12379, i_12418), 1.0)}; invoke(t7697, NM(276), SITE(4847), t7698, uint32_t(2)); }); });
} }
(void)({ const Value t7699 = c2_12357; invoke(t7699, NM(277), SITE(4848), nullptr, uint32_t(0)); });
return undefined;
}
// mast 41956
Value f575(Value K2_12765, Value P15_12766, Value a2_12767, double H7_12768, double on14_12769) { 
(void)({ const Value t8307 = P15_12766; ({ const Value t8308[] = {listed({listed({Value((num(a2_12767) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12767) - 1.6)), Value(H7_12768)})}), listed({listed({add(a2_12767, Value(2.6)), Value((-1.0))}), listed({add(a2_12767, Value(1.6)), Value(H7_12768)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P15_12766, NM(302), SITE(5177))))))}; invoke(t8307, NM(571), SITE(5178), t8308, uint32_t(5)); }); });
(void)({ const Value t8309 = P15_12766; ({ const Value t8310[] = {listed({listed({listed({Value((num(a2_12767) - 2.6)), Value((-1.0))}), listed({Value((num(a2_12767) - 1.6)), Value(H7_12768)})}), listed({listed({add(a2_12767, Value(2.6)), Value((-1.0))}), listed({add(a2_12767, Value(1.6)), Value(H7_12768)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P15_12766, NM(302), SITE(5179))))))}; invoke(t8309, NM(210), SITE(5180), t8310, uint32_t(3)); }); });
(void)({ const Value t8311 = P15_12766; ({ const Value t8312[] = {Value((num(a2_12767) - 5.0)), Value(H7_12768), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t8311, NM(476), SITE(5181), t8312, uint32_t(5)); }); });
if ((on14_12769 > 0.02)) {
{
(void)({ const Value t8313 = P15_12766; ({ const Value t8314[] = {Value((num(a2_12767) - 4.6)), Value((H7_12768 + 0.4)), Value(9.2), Value(4.2), ({ const Value t8315 = K2_12765; ({ const Value t8316[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on14_12769))}; invoke(t8315, NM(555), SITE(5182), t8316, uint32_t(2)); }); }), Value(false)}; invoke(t8313, NM(476), SITE(5183), t8314, uint32_t(6)); }); });
Value c2_12770 = get(K2_12765, NM(186), SITE(5184)); double r4_12771 = (26.0 * num(get(P15_12766, NM(302), SITE(5185)))); Value x_12772 = ({ const Value t8317 = P15_12766; ({ const Value t8318[] = {a2_12767}; invoke(t8317, NM(477), SITE(5186), t8318, uint32_t(1)); }); }); Value y_12773 = ({ const Value t8319 = P15_12766; ({ const Value t8320[] = {Value((H7_12768 + 2.5))}; invoke(t8319, NM(560), SITE(5187), t8320, uint32_t(1)); }); }); Value g_12774 = ({ const Value t8321 = c2_12770; ({ const Value t8322[] = {x_12772, y_12773, Value(0.0), x_12772, y_12773, Value(r4_12771)}; invoke(t8321, NM(44), SITE(5188), t8322, uint32_t(6)); }); });
(void)({ const Value t8323 = g_12774; ({ const Value t8324[] = {Value(0.0), ({ const Value t8325 = K2_12765; ({ const Value t8326[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on14_12769))}; invoke(t8325, NM(555), SITE(5189), t8326, uint32_t(2)); }); })}; invoke(t8323, NM(45), SITE(5190), t8324, uint32_t(2)); }); });
(void)({ const Value t8327 = g_12774; ({ const Value t8328[] = {Value(0.25), ({ const Value t8329 = K2_12765; ({ const Value t8330[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on14_12769))}; invoke(t8329, NM(555), SITE(5191), t8330, uint32_t(2)); }); })}; invoke(t8327, NM(45), SITE(5192), t8328, uint32_t(2)); }); });
(void)({ const Value t8331 = g_12774; ({ const Value t8332[] = {Value(0.6), ({ const Value t8333 = K2_12765; ({ const Value t8334[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on14_12769))}; invoke(t8333, NM(555), SITE(5193), t8334, uint32_t(2)); }); })}; invoke(t8331, NM(45), SITE(5194), t8332, uint32_t(2)); }); });
(void)({ const Value t8335 = g_12774; ({ const Value t8336[] = {Value(1.0), ({ const Value t8337 = K2_12765; ({ const Value t8338[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t8337, NM(555), SITE(5195), t8338, uint32_t(2)); }); })}; invoke(t8335, NM(45), SITE(5196), t8336, uint32_t(2)); }); });
(void)({ const Value t8339 = g_12774; set(c2_12770, NM(27), t8339, SITE(5197)); t8339; });
(void)({ const Value t8340 = c2_12770; ({ const Value t8341[] = {Value((num(x_12772) - r4_12771)), Value((num(y_12773) - r4_12771)), Value((2.0 * r4_12771)), Value((2.0 * r4_12771))}; invoke(t8340, NM(46), SITE(5198), t8341, uint32_t(4)); }); });
}
}
return undefined;
}
// trend 48623
Value w673(const Call& c) { (void)c;   Box* top3_13538 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_13530 = c.fn->held_()[1]; Box* peak3_13537 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_13595 = c.fn->held_()[3]; const Value Hb_13531 = c.fn->held_()[4];  Value x2_13600 = c[0]; 
return (less(x2_13600, top3_13538->v, 0) ? f671(x2_13600, Ha_13530, peak3_13537, top3_13538, run9_13595) : f672(x2_13600, Hb_13531, peak3_13537, top3_13538, run9_13595));
}
// wires 49191
Value w822(const Call& c) { (void)c;   Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_14118 = c[0]; 
Value c2_14119 = f783(s2_14118, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); double x_14120 = (num(s2_14118) - num(get(c2_14119, NM(486), SITE(6945))));
return ({ const Value t11039 = ({ const Value t11037 = get(c2_14119, NM(156), SITE(6946)); ({ const Value t11038[] = {Value(function(w823, "", 1, {Value(x_14120)}, 2))}; invoke(t11037, NM(208), SITE(6947), t11038, uint32_t(1)); }); }); truthy(t11039) ? t11039 : null; });
}
// t 55632
Value f909(Value q2_14940, Value mixc18_14906, Value L5_14907, Value air_14915) { 
return ({ const Value t12908[] = {({ const Value t12909 = L5_14907; ({ const Value t12910[] = {q2_14940}; invoke(t12909, NM(193), SITE(8465), t12910, uint32_t(1)); }); }), get(L5_14907, NM(57), SITE(8466)), air_14915}; call(mixc18_14906, undefined, t12908, uint32_t(3)); });
}
// figure2 56826
Value f931(Value c2_15185, Value x_15186, Value y_15187, Value m3_15188, Value o_15189) { Globals& G = *now_; if (missing(o_15189)) o_15189 = Value(object()); 
Value k_15190 = ({ const Value t13178 = get(o_15189, NM(152), SITE(8572)); truthy(t13178) ? t13178 : Value(1.0); }); double M7_15191 = (num(m3_15188) * num(k_15190)); double w_15192 = (1.0 / M7_15191); Value t_15193 = ({ const Value t13180 = ({ const Value t13179 = get(o_15189, NM(174), SITE(8573)); !t13179.none() ? t13179 : get(o_15189, NM(502), SITE(8574)); }); !t13180.none() ? t13180 : Value(0.0); }); Value tint4_15194 = ({ const Value t13181 = get(o_15189, NM(168), SITE(8575)); truthy(t13181) ? t13181 : Value(function(w932, "", 1, {}, 2)); }); Value line10_15195 = ({ const Value t13182 = get(o_15189, NM(49), SITE(8576)); truthy(t13182) ? t13182 : TX(514); }); bool going2_15196 = ({ Value t13183 = get(o_15189, NM(496), SITE(8577)); !equal(t13183, ({ 0.0; undefined; })); }); Value P15_15197 = ({ Obj* t13184 = object(3); copyInto(t13184, ({ const Value t13187 = ({ const Value t13186 = ({ Value t13185 = G.POSES_1857; element(t13185, get(o_15189, NM(361), SITE(8578))); }); truthy(t13186) ? t13186 : get(G.POSES_1857, NM(875), SITE(8579)); }); ({ const Value t13188[] = {t_15193, o_15189}; call(t13187, undefined, t13188, uint32_t(2)); }); })); copyInto(t13184, (truthy(get(o_15189, NM(761), SITE(8582))) ? made(SHAPE(160), {get(o_15189, NM(761), SITE(8580)), get(o_15189, NM(761), SITE(8581))}) : Value(0.0))); copyInto(t13184, get(o_15189, NM(876), SITE(8583))); Value{t13184}; }); bool big4_15198 = (M7_15191 > 9.0);
if (going2_15196) {
{
Value a2_15236 = get(o_15189, NM(496), SITE(8584)); Value s2_15237 = ({ const Value t13189[] = {a2_15236}; call(G.sin3_1842, undefined, t13189, uint32_t(1)); }); double run9_15238 = (truthy(get(o_15189, NM(617), SITE(8585))) ? 1.0 : 0.0);

(void)({ const Value t13190 = listed({f933(a2_15236, run9_15238), f933(add(a2_15236, G.PI3_1847), run9_15238)}); set(P15_15197, NM(116), t13190, SITE(8586)); t13190; });
(void)({ const double t13194 = (({ Value t13193 = ({ const Value t13191 = get(o_15189, NM(877), SITE(8587)); truthy(t13191) ? t13191 : Value(0.9); }); (num(t13193) - (0.02 * num(({ const Value t13192[] = {s2_15237}; call(G.abs2_1844, undefined, t13192, uint32_t(1)); })))); }) - (truthy(run9_15238) ? 0.04 : 0.0)); set(P15_15197, NM(140), Value(t13194), SITE(8588)); t13194; });
(void)({ const double t13197 = (truthy(run9_15238) ? (0.06 * num(({ const Value t13195[] = {({ const Value t13196[] = {a2_15236}; call(G.cos2_1843, undefined, t13196, uint32_t(1)); })}; call(G.abs2_1844, undefined, t13195, uint32_t(1)); }))) : 0.0); set(P15_15197, NM(145), Value(t13197), SITE(8589)); t13197; });
(void)({ const double t13198 = 0.0; set(P15_15197, NM(878), Value(t13198), SITE(8590)); t13198; });
(void)({ const double t13199 = 0.0; set(P15_15197, NM(212), Value(t13199), SITE(8591)); t13199; });
(void)({ const double t13200 = 0.0; set(P15_15197, NM(158), Value(t13200), SITE(8592)); t13200; });
if (!truthy(get(o_15189, NM(400), SITE(8593)))) {
{
(void)({ const Value t13202 = (truthy(run9_15238) ? listed({Value((0.18 - (0.2 * num(s2_15237)))), Value(((-0.22) + (0.08 * num(s2_15237))))}) : listed({Value(((-0.02) - (num(s2_15237) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13201[] = {s2_15237}; call(G.abs2_1844, undefined, t13201, uint32_t(1)); })))))})); set(P15_15197, NM(329), t13202, SITE(8594)); t13202; });
(void)({ const Value t13204 = (truthy(run9_15238) ? listed({Value((0.14 + (0.2 * num(s2_15237)))), Value(((-0.22) - (0.08 * num(s2_15237))))}) : listed({Value((0.02 + (num(s2_15237) * 0.24))), Value(((-0.5) + (0.03 * num(({ const Value t13203[] = {s2_15237}; call(G.abs2_1844, undefined, t13203, uint32_t(1)); })))))})); set(P15_15197, NM(207), t13204, SITE(8595)); t13204; });
(void)({ const double t13205 = (truthy(run9_15238) ? 0.24 : 0.05); set(P15_15197, NM(245), Value(t13205), SITE(8596)); t13205; });
(void)({ const double t13206 = 0.0; set(P15_15197, NM(849), Value(t13206), SITE(8597)); t13206; });
}
} else {
(void)({ const double t13208 = ((num(({ const Value t13207 = get(P15_15197, NM(245), SITE(8598)); truthy(t13207) ? t13207 : Value(0.0); })) * 0.6) + 0.04); set(P15_15197, NM(245), Value(t13208), SITE(8599)); t13208; });
}
(void)({ const double t13209 = 0.0; set(P15_15197, NM(7), Value(t13209), SITE(8600)); t13209; });
if (truthy(get(o_15189, NM(879), SITE(8601)))) {
(void)({ const Value t13210 = P15_15197; const Value t13212 = get(t13210, NM(245), SITE(8602)); const Value t13213 = add(t13212, Value((0.1 * num(({ const Value t13214[] = {Value(0.0), s2_15237}; call(G.max3_1845, undefined, t13214, uint32_t(2)); }))))); set(t13210, NM(245), t13213, SITE(8603)); t13213; });
}
if (truthy(get(o_15189, NM(880), SITE(8604)))) {
(void)({ const Value t13215 = P15_15197; const Value t13217 = get(t13215, NM(145), SITE(8605)); const Value t13218 = add(t13217, Value((((truthy(run9_15238) ? 0.2 : 0.11) * num(s2_15237)) * num(s2_15237)))); set(t13215, NM(145), t13218, SITE(8606)); t13218; });
}
}
}
if (truthy(({ const Value t13220 = ({ const Value t13219 = get(o_15189, NM(456), SITE(8607)); !truthy(t13219) ? t13219 : Value(!truthy(get(P15_15197, NM(212), SITE(8608)))); }); !truthy(t13220) ? t13220 : Value(!truthy(get(P15_15197, NM(878), SITE(8609)))); }))) {
{
(void)({ const Value t13223 = ({ Value t13222 = ({ const Value t13221 = get(P15_15197, NM(245), SITE(8610)); truthy(t13221) ? t13221 : Value(0.0); }); add(t13222, Value((0.15 * num(get(o_15189, NM(456), SITE(8611)))))); }); set(P15_15197, NM(245), t13223, SITE(8612)); t13223; });
(void)({ const double t13226 = ({ Value t13225 = ({ const Value t13224 = get(P15_15197, NM(849), SITE(8613)); truthy(t13224) ? t13224 : Value(0.0); }); (num(t13225) - (0.04 * num(get(o_15189, NM(456), SITE(8614))))); }); set(P15_15197, NM(849), Value(t13226), SITE(8615)); t13226; });
if (less(({ const Value t13227 = get(P15_15197, NM(140), SITE(8616)); !t13227.none() ? t13227 : Value(0.9); }), Value(0.7), 1)) {
{
(void)({ const double t13230 = ({ Value t13229 = ({ const Value t13228 = get(P15_15197, NM(140), SITE(8617)); !t13228.none() ? t13228 : Value(0.9); }); (num(t13229) - (0.04 * num(get(o_15189, NM(456), SITE(8618))))); }); set(P15_15197, NM(140), Value(t13230), SITE(8619)); t13230; });
(void)({ const double t13233 = ({ Value t13232 = ({ const Value t13231 = get(P15_15197, NM(7), SITE(8620)); truthy(t13231) ? t13231 : Value(0.0); }); (num(t13232) - (0.05 * num(get(o_15189, NM(456), SITE(8621))))); }); set(P15_15197, NM(7), Value(t13233), SITE(8622)); t13233; });
}
}
}
}
if (truthy(({ const Value t13238 = ({ const Value t13237 = ({ const Value t13236 = ({ const Value t13234 = G.DRINK_1861; ({ const Value t13235[] = {get(o_15189, NM(84), SITE(8623))}; invoke(t13234, NM(84), SITE(8624), t13235, uint32_t(1)); }); }); !truthy(t13236) ? t13236 : Value(!truthy(get(o_15189, NM(400), SITE(8625)))); }); !truthy(t13237) ? t13237 : Value(!truthy(get(o_15189, NM(876), SITE(8626)))); }); !truthy(t13238) ? t13238 : Value(less(element(get(P15_15197, NM(329), SITE(8627)), 1.0), Value((-0.42)), 0)); }))) {
(void)({ const Value t13240 = listed({Value(0.27), Value(((-0.28) + (going2_15196 ? (0.02 * num(({ const Value t13239[] = {Value((num(get(o_15189, NM(496), SITE(8628))) * 2.0))}; call(G.sin3_1842, undefined, t13239, uint32_t(1)); }))) : 0.0)))}); set(P15_15197, NM(329), t13240, SITE(8629)); t13240; });
}
if (truthy(get(o_15189, NM(183), SITE(8630)))) {
(void)({ const Value t13241 = get(o_15189, NM(183), SITE(8631)); set(P15_15197, NM(329), t13241, SITE(8632)); t13241; });
}
if (truthy(get(o_15189, NM(881), SITE(8633)))) {
(void)({ const Value t13242 = get(o_15189, NM(881), SITE(8634)); set(P15_15197, NM(207), t13242, SITE(8635)); t13242; });
}
Value h4_15199 = ({ const Value t13243 = get(P15_15197, NM(140), SITE(8636)); !t13243.none() ? t13243 : Value(0.9); }); Value hx7_15200 = ({ const Value t13244 = get(P15_15197, NM(7), SITE(8637)); truthy(t13244) ? t13244 : Value(0.0); }); Value lean6_15201 = ({ const Value t13245 = get(P15_15197, NM(245), SITE(8638)); truthy(t13245) ? t13245 : Value(0.0); }); Value ls_15202 = ({ const Value t13246[] = {lean6_15201}; call(G.sin3_1842, undefined, t13246, uint32_t(1)); }); Value lc_15203 = ({ const Value t13247[] = {lean6_15201}; call(G.cos2_1843, undefined, t13247, uint32_t(1)); }); Value hip_15204 = listed({hx7_15200, h4_15199}); Value S44_15205 = listed({add(hx7_15200, Value((num(ls_15202) * 0.52))), add(h4_15199, Value((num(lc_15203) * 0.52)))}); Value tr_15207 = ({ const Value t13248[] = {({ const Value t13249 = get(o_15189, NM(258), SITE(8639)); truthy(t13249) ? t13249 : TX(565); })}; call(tint4_15194, undefined, t13248, uint32_t(1)); }); Value tp_15208 = ({ const Value t13250[] = {({ const Value t13251 = get(o_15189, NM(460), SITE(8640)); truthy(t13251) ? t13251 : TX(776); })}; call(tint4_15194, undefined, t13250, uint32_t(1)); }); Value skin4_15209 = ({ const Value t13253 = ({ const Value t13252 = get(o_15189, NM(169), SITE(8641)); truthy(t13252) ? t13252 : tint4_15194; }); ({ const Value t13254[] = {({ const Value t13255 = get(o_15189, NM(284), SITE(8642)); truthy(t13255) ? t13255 : TX(374); })}; call(t13253, undefined, t13254, uint32_t(1)); }); }); Value shoe_15210 = ({ const Value t13256[] = {({ const Value t13257 = get(o_15189, NM(273), SITE(8643)); truthy(t13257) ? t13257 : TX(503); })}; call(tint4_15194, undefined, t13256, uint32_t(1)); });
(void)({ const Value t13258 = c2_15185; invoke(t13258, NM(35), SITE(8644), nullptr, uint32_t(0)); });
(void)({ const Value t13259 = c2_15185; ({ const Value t13260[] = {x_15186, y_15187}; invoke(t13259, NM(187), SITE(8645), t13260, uint32_t(2)); }); });
(void)({ const Value t13261 = c2_15185; ({ const Value t13262[] = {Value((num(({ const Value t13263 = get(o_15189, NM(370), SITE(8646)); truthy(t13263) ? t13263 : Value(1.0); })) * M7_15191)), Value((-M7_15191))}; invoke(t13261, NM(188), SITE(8647), t13262, uint32_t(2)); }); });
if (truthy(({ const Value t13265 = ({ const Value t13264 = get(P15_15197, NM(145), SITE(8648)); truthy(t13264) ? t13264 : get(P15_15197, NM(8), SITE(8649)); }); truthy(t13265) ? t13265 : get(o_15189, NM(882), SITE(8650)); }))) {
(void)({ const Value t13266 = c2_15185; ({ const Value t13267[] = {Value(0.0), ({ Value t13272 = ({ Value t13270 = ({ const Value t13268 = get(P15_15197, NM(145), SITE(8651)); truthy(t13268) ? t13268 : Value(0.0); }); add(t13270, ({ const Value t13269 = get(P15_15197, NM(8), SITE(8652)); truthy(t13269) ? t13269 : Value(0.0); })); }); add(t13272, Value((num(({ const Value t13271 = get(o_15189, NM(882), SITE(8653)); truthy(t13271) ? t13271 : Value(0.0); })) / num(k_15190)))); })}; invoke(t13266, NM(187), SITE(8654), t13267, uint32_t(2)); }); });
}
if (truthy(get(P15_15197, NM(878), SITE(8655)))) {
{
(void)({ const Value t13273 = c2_15185; ({ const Value t13274[] = {Value(0.0), h4_15199}; invoke(t13273, NM(187), SITE(8656), t13274, uint32_t(2)); }); });
(void)({ const Value t13275 = c2_15185; ({ const Value t13276[] = {Value((-num(get(P15_15197, NM(878), SITE(8657)))))}; invoke(t13275, NM(279), SITE(8658), t13276, uint32_t(1)); }); });
(void)({ const Value t13277 = c2_15185; ({ const Value t13278[] = {Value(0.0), Value((-num(h4_15199)))}; invoke(t13277, NM(187), SITE(8659), t13278, uint32_t(2)); }); });
}
}
(void)({ const Value t13280 = ({ const Value t13279 = TX(225); set(c2_15185, NM(303), t13279, SITE(8660)); t13279; }); set(c2_15185, NM(325), t13280, SITE(8661)); t13280; });
Box* few2_15211 = box(Value(((M7_15191 < 14.0) && !truthy(get(o_15189, NM(880), SITE(8662))))));
Value got_15212 = Value(array());
Value bone2_15215 = Value(function(w942, "bone2", 3, {Value(reinterpret_cast<uint64_t>(few2_15211), 0), got_15212, c2_15185, Value(big4_15198), line10_15195, Value(w_15192)}, 2));

Value area6_15217 = Value(function(w946, "area6", 2, {c2_15185, Value(big4_15198), line10_15195, Value(w_15192), got_15212}, 2)); Value disc2_15218 = Value(function(w948, "disc2", 4, {Value(reinterpret_cast<uint64_t>(few2_15211), 0), got_15212, c2_15185, Value(big4_15198), line10_15195, Value(w_15192)}, 2));
Value kit5_15219 = made(SHAPE(161), {c2_15185, Value(w_15192), t_15193, tint4_15194, line10_15195, bone2_15215, area6_15217, disc2_15218, S44_15205, hip_15204, lean6_15201, o_15189, P15_15197, ({ const Value t13281 = get(o_15189, NM(502), SITE(8663)); truthy(t13281) ? t13281 : Value(0.0); })}); Value fat_15220 = ({ const Value t13282 = get(o_15189, NM(507), SITE(8664)); truthy(t13282) ? t13282 : Value(0.0); }); Value f3_15221 = ({ const Value t13283 = get(P15_15197, NM(116), SITE(8665)); truthy(t13283) ? t13283 : listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}); }); Value shorts_15222 = get(o_15189, NM(462), SITE(8666));

Value R6_15224 = ({ Value t13284 = get(P15_15197, NM(329), SITE(8667)); f934(t13284, G.D4_1855, S44_15205); }); Value L5_15225 = ({ Value t13285 = get(P15_15197, NM(207), SITE(8668)); f934(t13285, G.E_1856, S44_15205); }); Value sleeve2_15226 = (truthy(get(o_15189, NM(294), SITE(8669))) ? skin4_15209 : tp_15208);
if (truthy(({ const Value t13286 = get(o_15189, NM(510), SITE(8670)); !truthy(t13286) ? t13286 : get(o_15189, NM(880), SITE(8671)); }))) {
(void)({ Value t13289 = listed({listed({Value(({ double t13287 = (num(element(hip_15204, 0.0)) - 0.14); (t13287 + (num(ls_15202) * 0.1)); })), add(h4_15199, Value(0.17))}), listed({Value((num(element(S44_15205, 0.0)) - 0.15)), Value((num(element(S44_15205, 1.0)) - 0.07))})}); f942(t13289, Value(0.085), ({ const Value t13288[] = {get(o_15189, NM(510), SITE(8672))}; call(tint4_15194, undefined, t13288, uint32_t(1)); }), few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
} else {
if (truthy(get(o_15189, NM(510), SITE(8673)))) {
(void)({ Value t13292 = listed({listed({Value(({ double t13290 = (num(element(hip_15204, 0.0)) - 0.17); (t13290 + (num(ls_15202) * 0.1)); })), add(h4_15199, Value(0.16))}), listed({Value((num(element(S44_15205, 0.0)) - 0.19)), Value((num(element(S44_15205, 1.0)) - 0.06))})}); f942(t13292, Value(0.2), ({ const Value t13291[] = {get(o_15189, NM(510), SITE(8674))}; call(tint4_15194, undefined, t13291, uint32_t(1)); }), few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
}
}
if (truthy(get(o_15189, NM(884), SITE(8675)))) {
(void)({ Value t13296 = listed({listed({add(element(S44_15205, 0.0), Value(0.04)), add(element(S44_15205, 1.0), Value(0.05))}), listed({Value((num(element(S44_15205, 0.0)) - 0.12)), add(element(S44_15205, 1.0), Value(0.02))}), listed({Value(({ double t13294 = (num(element(S44_15205, 0.0)) - 0.34); (t13294 - (0.05 * num(({ const Value t13293[] = {Value((num(t_15193) * 6.0))}; call(G.sin3_1842, undefined, t13293, uint32_t(1)); })))); })), Value((num(h4_15199) - 0.3))}), listed({add(hx7_15200, Value(0.02)), Value((num(h4_15199) - 0.36))})}); f946(t13296, ({ const Value t13295[] = {get(o_15189, NM(884), SITE(8676))}; call(tint4_15194, undefined, t13295, uint32_t(1)); }), undefined, c2_15185, big4_15198, line10_15195, w_15192, got_15212); });
}
(void)f949(element(f3_15221, 1.0), Value(true), hx7_15200, h4_15199, P15_15197, going2_15196, bone2_15215, shorts_15222, o_15189, skin4_15209, tr_15207, big4_15198, tint4_15194, shoe_15210, few2_15211, got_15212, c2_15185, line10_15195, w_15192);
Value Lh_15228 = f950(L5_15225, Value(true), S44_15205, P15_15197, bone2_15215, o_15189, skin4_15209, sleeve2_15226, tp_15208, big4_15198, tint4_15194, M7_15191, disc2_15218, few2_15211, got_15212, c2_15185, line10_15195, w_15192);
if (truthy(get(o_15189, NM(885), SITE(8677)))) {
(void)f941(Value(function(w951, "", 0, {kit5_15219, o_15189, Lh_15228}, 2)), few2_15211, got_15212, c2_15185, big4_15198, w_15192, line10_15195);
}
(void)f949(element(f3_15221, 0.0), undefined, hx7_15200, h4_15199, P15_15197, going2_15196, bone2_15215, shorts_15222, o_15189, skin4_15209, tr_15207, big4_15198, tint4_15194, shoe_15210, few2_15211, got_15212, c2_15185, line10_15195, w_15192);
(void)({ Value t13297 = listed({listed({hx7_15200, add(h4_15199, Value(0.02))}), listed({element(S44_15205, 0.0), Value((num(element(S44_15205, 1.0)) - 0.04))})}); f942(t13297, Value((0.21 + (num(fat_15220) * 0.16))), tp_15208, few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
if (less(fat_15220, Value(0.0), 1)) {
(void)({ Value t13298 = add(add(hx7_15200, Value((num(ls_15202) * 0.16))), Value(0.05)); Value t13299 = add(h4_15199, Value(0.16)); f948(t13298, t13299, Value((0.13 + (num(fat_15220) * 0.09))), tp_15208, Value(false), few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
}
Value ts_15229 = (truthy(get(o_15189, NM(880), SITE(8679))) ? ({ const Value t13300[] = {get(o_15189, NM(886), SITE(8678))}; call(tint4_15194, undefined, t13300, uint32_t(1)); }) : tr_15207); Value U2_15230 = get(o_15189, NM(880), SITE(8680));
if (truthy(({ const Value t13301 = U2_15230; !truthy(t13301) ? t13301 : Value(big4_15198); }))) {
{
if (truthy(get(U2_15230, NM(887), SITE(8681)))) {
(void)({ Value t13305 = listed({listed({Value(({ Value t13302 = element(S44_15205, 0.0); (num(t13302) - (num(ls_15202) * 0.08)); })), Value(({ Value t13303 = element(S44_15205, 1.0); (num(t13303) - (0.1 * num(lc_15203))); }))}), listed({element(S44_15205, 0.0), Value((num(element(S44_15205, 1.0)) - 0.03))})}); double t13306 = (0.19 + (num(fat_15220) * 0.1)); f944(t13305, t13306, ({ const Value t13304[] = {get(U2_15230, NM(887), SITE(8682))}; call(tint4_15194, undefined, t13304, uint32_t(1)); }), c2_15185, w_15192); });
}
if (truthy(get(U2_15230, NM(888), SITE(8683)))) {
for (Walk t13307(listed({Value(0.16), Value(0.27), Value(0.38)})); t13307.next();) { Value e_15298 = t13307.now();
(void)f944(listed({listed({Value((num(add(hx7_15200, Value((num(ls_15202) * num(e_15298))))) - 0.09)), add(h4_15199, Value((num(lc_15203) * num(e_15298))))}), listed({add(add(hx7_15200, Value((num(ls_15202) * num(e_15298)))), Value(0.1)), add(h4_15199, Value((num(lc_15203) * num(e_15298))))})}), (0.7 * w_15192), line10_15195, c2_15185, w_15192);
}
}
if (truthy(get(U2_15230, NM(889), SITE(8684)))) {
(void)f944(listed({listed({Value((num(hx7_15200) - 0.1)), add(h4_15199, Value(0.02))}), listed({add(hx7_15200, Value(0.12)), add(h4_15199, Value(0.02))})}), 0.03, tr_15207, c2_15185, w_15192);
}
}
}
if (truthy(get(o_15189, NM(151), SITE(8685)))) {
{
double n4_15299 = (truthy(get(P15_15197, NM(212), SITE(8686))) ? 0.0 : 1.0); Value ft_15300 = ({ const Value t13308 = f3_15221; ({ const Value t13309[] = {Value(function(w952, "", 1, {}, 2))}; invoke(t13308, NM(16), SITE(8687), t13309, uint32_t(1)); }); }); Value l_15301 = get(o_15189, NM(151), SITE(8688));
if (less(h4_15199, Value(0.7), 0)) {
(void)f946(listed({listed({Value((num(hx7_15200) - 0.12)), add(h4_15199, Value(0.1))}), listed({add(hx7_15200, Value(0.1)), add(h4_15199, Value(0.1))}), listed({Value((num(({ Arr* t13310 = array(1); spread(t13310, ft_15300); const Value t13310r = call(G.max3_1845, undefined, t13310->a, uint32_t(t13310->n)); keep(t13310); t13310r; })) - 0.02)), Value((num(h4_15199) - 0.02))}), listed({Value((num(({ Arr* t13311 = array(1); spread(t13311, ft_15300); const Value t13311r = call(G.max3_1845, undefined, t13311->a, uint32_t(t13311->n)); keep(t13311); t13311r; })) - 0.02)), ({ const Value t13312[] = {Value(0.06), Value((num(h4_15199) - 0.34))}; call(G.max3_1845, undefined, t13312, uint32_t(2)); })}), listed({Value((num(hx7_15200) - 0.06)), Value((num(h4_15199) - 0.14))})}), ts_15229, undefined, c2_15185, big4_15198, line10_15195, w_15192, got_15212);
} else {
if (truthy(n4_15299)) {
(void)f946(listed({listed({Value((num(hx7_15200) - 0.1)), add(h4_15199, Value(0.1))}), listed({add(hx7_15200, Value(0.1)), add(h4_15199, Value(0.1))}), listed({({ const Value t13313[] = {add(hx7_15200, Value(0.12)), Value(((num(({ Arr* t13314 = array(1); spread(t13314, ft_15300); const Value t13314r = call(G.max3_1845, undefined, t13314->a, uint32_t(t13314->n)); keep(t13314); t13314r; })) * num(l_15301)) + 0.1))}; call(G.max3_1845, undefined, t13313, uint32_t(2)); }), Value((num(h4_15199) - (0.75 * num(l_15301))))}), listed({({ const Value t13315[] = {Value((num(hx7_15200) - 0.12)), Value(((num(({ Arr* t13316 = array(1); spread(t13316, ft_15300); const Value t13316r = call(G.min3_1846, undefined, t13316->a, uint32_t(t13316->n)); keep(t13316); t13316r; })) * num(l_15301)) - 0.1))}; call(G.min3_1846, undefined, t13315, uint32_t(2)); }), Value((num(h4_15199) - (0.75 * num(l_15301))))})}), ts_15229, undefined, c2_15185, big4_15198, line10_15195, w_15192, got_15212);
}
}
}
}
if (truthy(get(o_15189, NM(890), SITE(8689)))) {
{
(void)({ Value t13318 = listed({listed({add(hx7_15200, Value(0.01)), add(h4_15199, Value(0.14))}), listed({element(S44_15205, 0.0), Value((num(element(S44_15205, 1.0)) - 0.06))})}); double t13319 = (0.23 + (num(fat_15220) * 0.16)); f942(t13318, Value(t13319), ({ const Value t13317[] = {get(o_15189, NM(890), SITE(8690))}; call(tint4_15194, undefined, t13317, uint32_t(1)); }), few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
(void)f935(got_15212, c2_15185, big4_15198, w_15192, line10_15195);
(void)({ const Value t13321 = ({ const Value t13320[] = {TX(777)}; call(tint4_15194, undefined, t13320, uint32_t(1)); }); set(c2_15185, NM(289), t13321, SITE(8691)); t13321; });
(void)({ const double t13322 = 0.03; set(c2_15185, NM(290), Value(t13322), SITE(8692)); t13322; });
(void)({ const Value t13323 = c2_15185; invoke(t13323, NM(119), SITE(8693), nullptr, uint32_t(0)); });
(void)({ const Value t13324 = c2_15185; ({ const Value t13325[] = {Value((num(hx7_15200) - 0.1)), add(h4_15199, Value(0.26))}; invoke(t13324, NM(326), SITE(8694), t13325, uint32_t(2)); }); });
(void)({ const Value t13326 = c2_15185; ({ const Value t13327[] = {add(hx7_15200, Value(0.13)), add(h4_15199, Value(0.26))}; invoke(t13326, NM(276), SITE(8695), t13327, uint32_t(2)); }); });
(void)({ const Value t13328 = c2_15185; invoke(t13328, NM(291), SITE(8696), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13330 = ({ const Value t13329 = get(o_15189, NM(891), SITE(8697)); !truthy(t13329) ? t13329 : Value(less(h4_15199, Value(0.7), 0)); }); !truthy(t13330) ? t13330 : Value(!truthy(get(P15_15197, NM(212), SITE(8698)))); }))) {
(void)({ Value t13332 = listed({listed({add(hx7_15200, Value(0.02)), add(h4_15199, Value(0.36))}), listed({add(hx7_15200, Value(0.13)), add(h4_15199, Value(0.34))}), listed({add(hx7_15200, Value(0.15)), add(h4_15199, Value(0.09))}), listed({add(hx7_15200, Value(0.38)), add(h4_15199, Value(0.07))}), listed({add(hx7_15200, Value(0.4)), Value((num(h4_15199) - 0.12))}), listed({add(hx7_15200, Value(0.05)), Value((num(h4_15199) - 0.02))})}); f946(t13332, ({ const Value t13331[] = {get(o_15189, NM(891), SITE(8699))}; call(tint4_15194, undefined, t13331, uint32_t(1)); }), undefined, c2_15185, big4_15198, line10_15195, w_15192, got_15212); });
} else {
if (truthy(get(o_15189, NM(891), SITE(8700)))) {
(void)({ Value t13335 = listed({listed({add(hx7_15200, Value(0.02)), add(h4_15199, Value(0.36))}), listed({add(hx7_15200, Value(0.13)), add(h4_15199, Value(0.34))}), listed({({ Value t13333 = add(hx7_15200, Value(0.15)); add(t13333, Value((less(element(element(f3_15221, 0.0), 0.0), Value(0.2), 1) ? 0.06 : 0.0))); }), Value((num(h4_15199) - 0.26))}), listed({add(hx7_15200, Value(0.02)), Value((num(h4_15199) - 0.28))})}); f946(t13335, ({ const Value t13334[] = {get(o_15189, NM(891), SITE(8701))}; call(tint4_15194, undefined, t13334, uint32_t(1)); }), undefined, c2_15185, big4_15198, line10_15195, w_15192, got_15212); });
}
}
if (truthy(get(o_15189, NM(138), SITE(8702)))) {
{
(void)f935(got_15212, c2_15185, big4_15198, w_15192, line10_15195);
(void)({ const Value t13337 = ({ const Value t13336[] = {get(o_15189, NM(138), SITE(8703))}; call(tint4_15194, undefined, t13336, uint32_t(1)); }); set(c2_15185, NM(289), t13337, SITE(8704)); t13337; });
(void)({ const double t13338 = 0.045; set(c2_15185, NM(290), Value(t13338), SITE(8705)); t13338; });
(void)({ const Value t13339 = c2_15185; invoke(t13339, NM(119), SITE(8706), nullptr, uint32_t(0)); });
(void)({ const Value t13340 = c2_15185; ({ const Value t13341[] = {Value((num(hx7_15200) - 0.1)), add(h4_15199, Value(0.03))}; invoke(t13340, NM(326), SITE(8707), t13341, uint32_t(2)); }); });
(void)({ const Value t13342 = c2_15185; ({ const Value t13343[] = {add(hx7_15200, Value(0.12)), add(h4_15199, Value(0.03))}; invoke(t13342, NM(276), SITE(8708), t13343, uint32_t(2)); }); });
(void)({ const Value t13344 = c2_15185; invoke(t13344, NM(291), SITE(8709), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15189, NM(892), SITE(8710)))) {
{
(void)f935(got_15212, c2_15185, big4_15198, w_15192, line10_15195);
(void)({ const Value t13346 = ({ const Value t13345[] = {get(o_15189, NM(892), SITE(8711))}; call(tint4_15194, undefined, t13345, uint32_t(1)); }); set(c2_15185, NM(289), t13346, SITE(8712)); t13346; });
(void)({ const double t13347 = 0.035; set(c2_15185, NM(290), Value(t13347), SITE(8713)); t13347; });
(void)({ const Value t13348 = c2_15185; invoke(t13348, NM(119), SITE(8714), nullptr, uint32_t(0)); });
(void)({ const Value t13349 = c2_15185; ({ const Value t13350[] = {add(element(S44_15205, 0.0), Value(0.09)), Value((num(element(S44_15205, 1.0)) - 0.06))}; invoke(t13349, NM(326), SITE(8715), t13350, uint32_t(2)); }); });
(void)({ const Value t13351 = c2_15185; ({ const Value t13352[] = {add(hx7_15200, Value(0.12)), add(h4_15199, Value(0.16))}; invoke(t13351, NM(276), SITE(8716), t13352, uint32_t(2)); }); });
(void)({ const Value t13353 = c2_15185; invoke(t13353, NM(291), SITE(8717), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15189, NM(893), SITE(8718)))) {
(void)({ Value t13355 = add(element(S44_15205, 0.0), Value(0.07)); double t13356 = (num(element(S44_15205, 1.0)) - 0.16); f948(t13355, Value(t13356), Value(0.028), ({ const Value t13354[] = {TX(778)}; call(tint4_15194, undefined, t13354, uint32_t(1)); }), Value(false), few2_15211, got_15212, c2_15185, big4_15198, line10_15195, w_15192); });
}
if ((((((M7_15191 > G.NEAR4_1860) && !truthy(U2_15230)) && !truthy(get(o_15189, NM(891), SITE(8719)))) && !truthy(get(o_15189, NM(890), SITE(8720)))) && !truthy(get(P15_15197, NM(212), SITE(8721))))) {
{
(void)f935(got_15212, c2_15185, big4_15198, w_15192, line10_15195);
double e_15304 = (0.105 + (num(fat_15220) * 0.08));
(void)f954(listed({f953(0.52, (-0.06), hx7_15200, ls_15202, lc_15203, h4_15199), f953(0.535, 0.07, hx7_15200, ls_15202, lc_15203, h4_15199)}), 0.055, tp_15208, c2_15185);
(void)f954(listed({f953(0.5, (-0.075), hx7_15200, ls_15202, lc_15203, h4_15199), f953(0.515, 0.085, hx7_15200, ls_15202, lc_15203, h4_15199)}), (0.8 * w_15192), line10_15195, c2_15185);
if (truthy(({ const Value t13357 = get(o_15189, NM(466), SITE(8722)); truthy(t13357) ? t13357 : get(o_15189, NM(294), SITE(8723)); }))) {
{
(void)f954(listed({f953(0.44, (e_15304 * 0.72), hx7_15200, ls_15202, lc_15203, h4_15199), f953(0.36, (e_15304 * 0.8), hx7_15200, ls_15202, lc_15203, h4_15199)}), (0.8 * w_15192), line10_15195, c2_15185);
}
} else {
{
(void)f954(listed({f953(0.51, (e_15304 * 0.55), hx7_15200, ls_15202, lc_15203, h4_15199), f953(0.02, (e_15304 * 0.72), hx7_15200, ls_15202, lc_15203, h4_15199)}), (0.9 * w_15192), line10_15195, c2_15185);
(void)f954(listed({f953(0.17, (-0.01), hx7_15200, ls_15202, lc_15203, h4_15199), f953(0.09, (e_15304 * 0.45), hx7_15200, ls_15202, lc_15203, h4_15199)}), (0.9 * w_15192), line10_15195, c2_15185);
}
}
if (!truthy(get(o_15189, NM(151), SITE(8724)))) {
(void)f954(listed({f953((-0.045), (-e_15304), hx7_15200, ls_15202, lc_15203, h4_15199), f953((-0.045), e_15304, hx7_15200, ls_15202, lc_15203, h4_15199)}), (0.8 * w_15192), line10_15195, c2_15185);
}
}
}
double n3_15231 = ({ double t13359 = (-num(({ const Value t13358 = get(P15_15197, NM(849), SITE(8725)); truthy(t13358) ? t13358 : Value(0.0); }))); (t13359 - (num(lean6_15201) * 0.55)); }); double R03_15232 = (0.115 * (less(k_15190, Value(0.8), 0) ? 1.25 : 1.0)); Value H7_15233 = listed({Value(({ Value t13367 = ({ Value t13365 = ({ Value t13362 = add(({ Value t13360 = element(S44_15205, 0.0); add(t13360, Value((num(ls_15202) * 0.06))); }), Value(0.02)); add(t13362, Value((0.035 * num(({ const Value t13361 = get(o_15189, NM(456), SITE(8726)); truthy(t13361) ? t13361 : Value(0.0); }))))); }); add(t13365, Value((0.1 * num(({ const Value t13363[] = {Value((num(({ const Value t13364[] = {Value((-1.0)), lean6_15201}; call(G.max3_1845, undefined, t13364, uint32_t(2)); })) * 0.5))}; call(G.sin3_1842, undefined, t13363, uint32_t(1)); }))))); }); (num(t13367) - (0.06 * num(({ const Value t13366[] = {Value(n3_15231)}; call(G.sin3_1842, undefined, t13366, uint32_t(1)); })))); })), ({ Value t13369 = element(S44_15205, 1.0); add(t13369, Value((0.2 * num(({ const Value t13368[] = {Value(0.2), lc_15203}; call(G.max3_1845, undefined, t13368, uint32_t(2)); }))))); })});
(void)f935(got_15212, c2_15185, big4_15198, w_15192, line10_15195);
(void)({ const Value t13370 = c2_15185; invoke(t13370, NM(35), SITE(8727), nullptr, uint32_t(0)); });
(void)({ const Value t13371 = c2_15185; ({ const Value t13372[] = {element(H7_15233, 0.0), element(H7_15233, 1.0)}; invoke(t13371, NM(187), SITE(8728), t13372, uint32_t(2)); }); });
(void)({ const Value t13373 = c2_15185; ({ const Value t13374[] = {Value(n3_15231)}; invoke(t13373, NM(279), SITE(8729), t13374, uint32_t(1)); }); });
if (!truthy(get(o_15189, NM(172), SITE(8730)))) {
(void)f941(Value(function(w956, "", 0, {kit5_15219, o_15189, Value(R03_15232), skin4_15209, tint4_15194}, 2)), few2_15211, got_15212, c2_15185, big4_15198, w_15192, line10_15195);
}
(void)({ const Value t13375 = c2_15185; invoke(t13375, NM(40), SITE(8731), nullptr, uint32_t(0)); });
if (truthy(U2_15230)) {
(void)({ const Value t13376[] = {kit5_15219, listed({add(({ Value t13377 = element(S44_15205, 0.0); add(t13377, Value((num(ls_15202) * 0.07))); }), Value(0.015)), add(({ Value t13379 = element(S44_15205, 1.0); add(t13379, Value((0.2 * num(({ const Value t13378[] = {Value(0.2), lc_15203}; call(G.max3_1845, undefined, t13378, uint32_t(2)); }))))); }), Value(0.012))}), Value((R03_15232 * 1.62)), tp_15208, ({ const Value t13380 = get(o_15189, NM(524), SITE(8732)); truthy(t13380) ? t13380 : Value(0.0); }), get(U2_15230, NM(65), SITE(8733))}; call(G.bubble_7458, undefined, t13376, uint32_t(6)); });
}
if (truthy(({ const Value t13383 = get(o_15189, NM(84), SITE(8734)); !truthy(t13383) ? t13383 : ({ const Value t13381 = G.BEFORE_1862; ({ const Value t13382[] = {get(o_15189, NM(84), SITE(8735))}; invoke(t13381, NM(84), SITE(8736), t13382, uint32_t(1)); }); }); }))) {
(void)f941(Value(function(w957, "", 0, {kit5_15219, o_15189, R6_15224, L5_15225}, 2)), few2_15211, got_15212, c2_15185, big4_15198, w_15192, line10_15195);
}
Value Rh_15234 = f950(R6_15224, undefined, S44_15205, P15_15197, bone2_15215, o_15189, skin4_15209, sleeve2_15226, tp_15208, big4_15198, tint4_15194, M7_15191, disc2_15218, few2_15211, got_15212, c2_15185, line10_15195, w_15192);
if (truthy(({ const Value t13386 = get(o_15189, NM(84), SITE(8737)); !truthy(t13386) ? t13386 : Value(!truthy(({ const Value t13384 = G.BEFORE_1862; ({ const Value t13385[] = {get(o_15189, NM(84), SITE(8738))}; invoke(t13384, NM(84), SITE(8739), t13385, uint32_t(1)); }); }))); }))) {
(void)f941(Value(function(w958, "", 0, {kit5_15219, o_15189, Rh_15234, L5_15225}, 2)), few2_15211, got_15212, c2_15185, big4_15198, w_15192, line10_15195);
}
if (truthy(get(o_15189, NM(508), SITE(8740)))) {
(void)f941(Value(function(w959, "", 0, {kit5_15219, Rh_15234}, 2)), few2_15211, got_15212, c2_15185, big4_15198, w_15192, line10_15195);
}
(void)f935(got_15212, c2_15185, big4_15198, w_15192, line10_15195);
(void)({ const Value t13387 = c2_15185; invoke(t13387, NM(40), SITE(8741), nullptr, uint32_t(0)); });
if (equal(get(o_15189, NM(84), SITE(8742)), TX(512))) {
{
Value d_15313 = ({ const Value t13388 = get(o_15189, NM(370), SITE(8743)); truthy(t13388) ? t13388 : Value(1.0); });
(void)({ const Value t13389 = c2_15185; invoke(t13389, NM(119), SITE(8744), nullptr, uint32_t(0)); });
(void)({ const Value t13390 = c2_15185; ({ const Value t13391[] = {add(x_15186, Value((((num(element(S44_15205, 0.0)) - 0.62) * M7_15191) * num(d_15313)))), Value((num(y_15187) - (num(add(element(S44_15205, 1.0), Value(0.5))) * M7_15191)))}; invoke(t13390, NM(326), SITE(8745), t13391, uint32_t(2)); }); });
(void)({ const Value t13392 = c2_15185; ({ const Value t13393[] = {add(x_15186, Value(((num(element(S44_15205, 0.0)) * M7_15191) * num(d_15313)))), Value((num(y_15187) - (num(add(element(S44_15205, 1.0), Value(1.12))) * M7_15191))), add(x_15186, Value(((num(add(element(S44_15205, 0.0), Value(0.74))) * M7_15191) * num(d_15313)))), Value((num(y_15187) - (num(add(element(S44_15205, 1.0), Value(0.5))) * M7_15191)))}; invoke(t13392, NM(327), SITE(8746), t13393, uint32_t(4)); }); });
(void)({ const Value t13394 = c2_15185; invoke(t13394, NM(277), SITE(8747), nullptr, uint32_t(0)); });
(void)({ const Value t13397 = ({ const Value t13395[] = {({ const Value t13396 = get(o_15189, NM(512), SITE(8748)); truthy(t13396) ? t13396 : TX(513); })}; call(tint4_15194, undefined, t13395, uint32_t(1)); }); set(c2_15185, NM(27), t13397, SITE(8749)); t13397; });
(void)({ const Value t13398 = c2_15185; invoke(t13398, NM(204), SITE(8750), nullptr, uint32_t(0)); });
if (big4_15198) {
{
(void)({ const Value t13399 = line10_15195; set(c2_15185, NM(289), t13399, SITE(8751)); t13399; });
(void)({ const double t13400 = 0.8; set(c2_15185, NM(290), Value(t13400), SITE(8752)); t13400; });
(void)({ const Value t13401 = c2_15185; invoke(t13401, NM(291), SITE(8753), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 56888
Value w938(const Call& c) { (void)c;   const bool big4_15198 = truthy(c.fn->held_()[0]); const Value l_15246 = c.fn->held_()[1]; const double w_15192 = num(c.fn->held_()[2]); const Value line10_15195 = c.fn->held_()[3]; const Value c2_15185 = c.fn->held_()[4]; const Value cols3_15247 = c.fn->held_()[5];   
if (big4_15198) {
{
(void)f936(({ const Value t13438 = l_15246; ({ const Value t13439[] = {Value(function(w939, "", 1, {}, 2))}; invoke(t13438, NM(70), SITE(8766), t13439, uint32_t(1)); }); }), (1.3 * w_15192), 0.0, c2_15185);
(void)({ const Value t13440 = line10_15195; set(c2_15185, NM(27), t13440, SITE(8767)); t13440; });
(void)({ const Value t13441 = c2_15185; invoke(t13441, NM(204), SITE(8768), nullptr, uint32_t(0)); });
}
}
for (Walk t13442(cols3_15247); t13442.next();) { Value q2_15262 = t13442.now();
{
(void)f936(({ const Value t13443 = l_15246; ({ const Value t13444[] = {Value(function(w940, "", 1, {q2_15262}, 2))}; invoke(t13443, NM(70), SITE(8769), t13444, uint32_t(1)); }); }), 0.0, (1.1 * w_15192), c2_15185);
(void)({ const Value t13445 = q2_15262; set(c2_15185, NM(27), t13445, SITE(8770)); t13445; });
(void)({ const Value t13446 = c2_15185; invoke(t13446, NM(204), SITE(8771), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// phone 57433
Value w984(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value area6_15356 = c.fn->held_()[3];   
return ({ double t13971 = (num(x_15361) - 0.02); double t13972 = (num(y_15362) - 0.01); f963(Value(t13971), Value(t13972), 0.045, 0.1, ({ const Value t13970[] = {TX(818)}; call(tint4_15353, undefined, t13970, uint32_t(1)); }), undefined, area6_15356); });
}
// mane 58367
Value f1080(bool far8_15684, Value other2_15467, Box* c2_15442, Value farLegs_15524, Value nearLegs_15525, bool young2_15453, double bob_15487, Value eat_15481, double tilt2_15492, double drop4_15489, bool fine2_15457, bool near14_15458, Value R6_15497, Value crest3_15511, Value C7_15504, Value N8_15509, Value ha_15510, double hs_15507) { Globals& G = *now_; 
(void)({ Value t15136 = c2_15442->v; ({ const Value t15135 = ({ const Value t15134[] = {other2_15467, TX(911), Value((far8_15684 ? 0.34 : 0.0))}; call(G.blend3_1878, undefined, t15134, uint32_t(3)); }); set(t15136, NM(27), t15135, SITE(9631)); t15135; }); });
for (Walk t15137((far8_15684 ? farLegs_15524 : nearLegs_15525)); t15137.next();) { Value l_15685 = t15137.now();
if (!truthy(get(l_15685, NM(1011), SITE(9632)))) {
{
const Value t15138 = listOf(listed({element(get(l_15685, NM(124), SITE(9633)), 0.0), element(get(l_15685, NM(124), SITE(9634)), 1.0), element(get(l_15685, NM(124), SITE(9635)), 2.0)})); Value a2_15686 = element(t15138, 0.0); Value b_15687 = element(t15138, 1.0); Value k2_15688 = element(t15138, 2.0); Value x2_15689 = ({ const Value t15139[] = {element(k2_15688, 0.0), element(element(get(l_15685, NM(124), SITE(9636)), 3.0), 0.0), Value(0.25)}; call(G.mix3_265, undefined, t15139, uint32_t(3)); }); Value y2_15690 = ({ const Value t15140[] = {element(k2_15688, 1.0), element(element(get(l_15685, NM(124), SITE(9637)), 3.0), 1.0), Value(0.25)}; call(G.mix3_265, undefined, t15140, uint32_t(3)); }); double w_15691 = (young2_15453 ? 0.7 : 1.0);
(void)({ const Value t15141 = c2_15442->v; invoke(t15141, NM(119), SITE(9638), nullptr, uint32_t(0)); });
(void)({ const Value t15142 = c2_15442->v; ({ const Value t15143[] = {element(a2_15686, 0.0), add(element(a2_15686, 1.0), Value(0.16))}; invoke(t15142, NM(326), SITE(9639), t15143, uint32_t(2)); }); });
(void)({ const Value t15144 = c2_15442->v; ({ const Value t15145[] = {Value((num(element(a2_15686, 0.0)) - 0.13)), add(element(a2_15686, 1.0), Value(0.12)), Value((num(element(b_15687, 0.0)) - (0.13 * w_15691))), element(b_15687, 1.0), Value((num(x2_15689) - (0.08 * w_15691))), add(y2_15690, Value(0.03))}; invoke(t15144, NM(338), SITE(9640), t15145, uint32_t(6)); }); });
(void)f1078(listed({listed({Value((num(x2_15689) - (0.08 * w_15691))), add(y2_15690, Value(0.03))}), listed({add(x2_15689, Value((0.075 * w_15691))), add(y2_15690, Value(0.03))})}), (0.07 * w_15691), 0.05, c2_15442);
(void)({ const Value t15146 = c2_15442->v; ({ const Value t15147[] = {add(element(b_15687, 0.0), Value((0.13 * w_15691))), element(b_15687, 1.0), add(element(a2_15686, 0.0), Value(0.13)), add(element(a2_15686, 1.0), Value(0.12)), element(a2_15686, 0.0), add(element(a2_15686, 1.0), Value(0.16))}; invoke(t15146, NM(338), SITE(9641), t15147, uint32_t(6)); }); });
(void)({ const Value t15148 = c2_15442->v; invoke(t15148, NM(277), SITE(9642), nullptr, uint32_t(0)); });
(void)({ const Value t15149 = c2_15442->v; invoke(t15149, NM(204), SITE(9643), nullptr, uint32_t(0)); });
}
}
}
if (far8_15684) {
return undefined;
}
(void)({ const Value t15150 = c2_15442->v; invoke(t15150, NM(35), SITE(9644), nullptr, uint32_t(0)); });
(void)({ const Value t15151 = c2_15442->v; ({ const Value t15152[] = {Value(0.0), Value(bob_15487)}; invoke(t15151, NM(187), SITE(9645), t15152, uint32_t(2)); }); });
(void)({ const Value t15153[] = {c2_15442->v, glue({TX(942), other2_15467, TX(254), ({ const Value t15154 = eat_15481; ({ const Value t15155[] = {Value(3.0)}; invoke(t15154, NM(437), SITE(9646), t15155, uint32_t(1)); }); }), TX(254), ({ const Value t15156 = Value(tilt2_15492); ({ const Value t15157[] = {Value(3.0)}; invoke(t15156, NM(437), SITE(9647), t15157, uint32_t(1)); }); }), TX(254), ({ const Value t15158 = Value(drop4_15489); ({ const Value t15159[] = {Value(2.0)}; invoke(t15158, NM(437), SITE(9648), t15159, uint32_t(1)); }); }), TX(254), Value(young2_15453), Value(fine2_15457), Value(near14_15458)}), listed({Value(0.1), Value((-0.02)), Value(1.5), Value(1.4)}), f1090(Value(function(w1081, "", 0, {Value(reinterpret_cast<uint64_t>(c2_15442), 0), Value(bob_15487), other2_15467, R6_15497, Value(young2_15453), crest3_15511, C7_15504, Value(fine2_15457), Value(drop4_15489), Value(near14_15458), N8_15509, ha_15510, Value(hs_15507)}, 2)), c2_15442)}; call(G.still5_1884, undefined, t15153, uint32_t(4)); });
(void)({ const Value t15160 = c2_15442->v; invoke(t15160, NM(40), SITE(9649), nullptr, uint32_t(0)); });
return undefined;
}
// legs 60248
Value f1141(double d_16230, Value c2_16184, bool go4_16199, Value B14_16208, Value fr_16210, Value tall2_16202, Value eat_16197, double f3_16200, double big4_16201) { Globals& G = *now_; 
(void)({ const Value t17503 = c2_16184; invoke(t17503, NM(119), SITE(11038), nullptr, uint32_t(0)); });
double e_16231 = ((d_16230 == 1.0) ? 0.035 : 0.0);
if (go4_16199) {
{
Value h4_16232 = f1140((truthy(e_16231) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_16200, big4_16201); Value a2_16233 = f1140((truthy(e_16231) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_16200, big4_16201); Value hip_16234 = listed({add(add(({ const Value t17504[] = {element(element(B14_16208, 2.0), 0.0), element(element(B14_16208, 4.0), 0.0), Value(0.42)}; call(G.mix3_265, undefined, t17504, uint32_t(3)); }), Value(0.02)), Value((e_16231 * 0.5))), Value((num(element(element(B14_16208, 2.0), 1.0)) - 0.035))}); Value sh4_16235 = listed({Value(((num(element(fr_16210, 0.0)) - 0.06) + (e_16231 * 0.5))), Value((num(element(fr_16210, 1.0)) - 0.06))}); Value toe_16236 = listed({({ Value t17505 = add(element(hip_16234, 0.0), Value(0.02)); add(t17505, element(h4_16232, 0.0)); }), add(Value(0.012), element(h4_16232, 1.0))}); double up6_16237 = (less(element(h4_16232, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_16232, 2.0)))) : (Jpow(num(element(h4_16232, 2.0)), 1.5) * 1.15)); Value hk_16238 = listed({Value(({ Value t17507 = element(toe_16236, 0.0); (num(t17507) - (num(({ const Value t17506[] = {Value(up6_16237)}; call(G.cos4_1917, undefined, t17506, uint32_t(1)); })) * 0.125)); })), add(({ Value t17509 = element(toe_16236, 1.0); add(t17509, Value((num(({ const Value t17508[] = {Value(up6_16237)}; call(G.sin5_1916, undefined, t17508, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_16239 = ({ const Value t17510[] = {element(hip_16234, 0.0), element(hip_16234, 1.0), element(hk_16238, 0.0), element(hk_16238, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1896, undefined, t17510, uint32_t(7)); });
(void)({ Value t17513 = listed({hip_16234, listed({({ const Value t17511[] = {element(hip_16234, 0.0), element(kn_16239, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17511, uint32_t(3)); }), ({ const Value t17512[] = {element(hip_16234, 1.0), element(kn_16239, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17512, uint32_t(3)); })}), kn_16239}); f1060(c2_16184, t17513, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t17516 = listed({kn_16239, listed({({ const Value t17514[] = {element(kn_16239, 0.0), element(hk_16238, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17514, uint32_t(3)); }), ({ const Value t17515[] = {element(kn_16239, 1.0), element(hk_16238, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17515, uint32_t(3)); })}), hk_16238}); f1060(c2_16184, t17516, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t17519 = listed({hk_16238, listed({({ const Value t17517[] = {element(hk_16238, 0.0), element(toe_16236, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17517, uint32_t(3)); }), ({ const Value t17518[] = {element(hk_16238, 1.0), element(toe_16236, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17518, uint32_t(3)); })}), toe_16236}); f1060(c2_16184, t17519, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_16240 = listed({({ Value t17520 = add(element(sh4_16235, 0.0), Value(0.02)); add(t17520, element(a2_16233, 0.0)); }), add(Value(0.012), element(a2_16233, 1.0))}); Value el2_16241 = ({ const Value t17521[] = {element(sh4_16235, 0.0), element(sh4_16235, 1.0), element(paw_16240, 0.0), element(paw_16240, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_16233, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1896, undefined, t17521, uint32_t(7)); });
(void)({ Value t17524 = listed({sh4_16235, el2_16241, listed({({ const Value t17522[] = {element(el2_16241, 0.0), element(paw_16240, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t17522, uint32_t(3)); }), ({ const Value t17523[] = {element(el2_16241, 1.0), element(paw_16240, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t17523, uint32_t(3)); })}), paw_16240}); f1060(c2_16184, t17524, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_16230 == 2.0)) {
(void)({ Value t17525 = listed({listed({Value(((-0.2) + e_16231)), Value(0.022)}), listed({Value(((-0.12) + e_16231)), Value(0.02)}), listed({Value((((-0.02) + e_16231) - (0.02 * num(tall2_16202)))), Value(0.013)})}); f1060(c2_16184, t17525, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_16230 == 0.0)) {
return undefined;
}
if (less(tall2_16202, Value(0.98), 0)) {
{
Value k_16242 = tall2_16202; Value a2_16243 = listed({add(({ const Value t17526[] = {Value(0.115), Value(0.06), k_16242}; call(G.mix3_265, undefined, t17526, uint32_t(3)); }), Value(e_16231)), Value(({ Value t17528 = ({ const Value t17527[] = {Value(0.17), Value(0.3), k_16242}; call(G.mix3_265, undefined, t17527, uint32_t(3)); }); (num(t17528) - (0.05 * num(eat_16197))); }))}); Value w_16244 = listed({add(({ const Value t17529[] = {Value(0.135), Value(0.1), k_16242}; call(G.mix3_265, undefined, t17529, uint32_t(3)); }), Value(e_16231)), Value(({ Value t17531 = ({ const Value t17530[] = {Value(0.08), Value(0.235), k_16242}; call(G.mix3_265, undefined, t17530, uint32_t(3)); }); (num(t17531) - (0.03 * num(eat_16197))); }))}); Value p_16245 = listed({add(({ const Value t17532[] = {Value(0.15), Value(0.118), k_16242}; call(G.mix3_265, undefined, t17532, uint32_t(3)); }), Value(e_16231)), ({ const Value t17533[] = {Value(0.013), Value(0.2), k_16242}; call(G.mix3_265, undefined, t17533, uint32_t(3)); })});
(void)({ Value t17534 = listed({a2_16243, w_16244, p_16245}); f1060(c2_16184, t17534, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t17535 = listed({listed({Value((0.055 + e_16231)), Value(0.3)}), listed({Value((0.1 + e_16231)), Value(0.235)}), listed({Value((0.118 + e_16231)), Value(0.2)})}); f1060(c2_16184, t17535, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// person 60713
Value f1148(Value c2_16310, Value x_16311, Value y_16312, Value m3_16313, Value o_16314) { Globals& G = *now_; if (missing(o_16314)) o_16314 = Value(object()); 
Value n3_16315 = ({ const Value t17815 = get(o_16314, NM(1062), SITE(11290)); !t17815.none() ? t17815 : ({ const Value t17814[] = {o_16314}; call(G.own4_1962, undefined, t17814, uint32_t(1)); }); }); bool going2_16316 = ({ Value t17816 = get(o_16314, NM(496), SITE(11291)); !equal(t17816, ({ 0.0; undefined; })); }); Value has10_16317 = (({ Value t17819 = get(o_16314, NM(84), SITE(11294)); isIn(t17819, G.HAS_1961); }) ? ({ Value t17817 = G.HAS_1961; element(t17817, get(o_16314, NM(84), SITE(11292))); }) : ({ const Value t17818 = get(o_16314, NM(84), SITE(11293)); truthy(t17818) ? t17818 : ({ 0.0; undefined; }); })); Value q2_16318 = ({ Obj* t17820 = object(4); copyInto(t17820, o_16314); t17820->put(NM(84), has10_16317); t17820->put(NM(510), ((equal(get(o_16314, NM(84), SITE(11296)), TX(511)) || equal(get(o_16314, NM(84), SITE(11297)), TX(1070))) ? ({ const Value t17821 = get(o_16314, NM(510), SITE(11295)); truthy(t17821) ? t17821 : TX(1069); }) : ({ 0.0; undefined; }))); t17820->put(NM(502), ({ Value t17823 = ({ const Value t17822 = get(o_16314, NM(502), SITE(11298)); truthy(t17822) ? t17822 : Value(0.0); }); add(t17823, Value((num(n3_16315) * 0.37))); })); Value{t17820}; });
if ((equal(get(o_16314, NM(361), SITE(11299)), TX(501)) || going2_16316)) {
(void)({ const Value t17824 = TX(500); set(q2_16318, NM(361), t17824, SITE(11300)); t17824; });
} else {
if ((!truthy(get(o_16314, NM(361), SITE(11301))) || equal(get(o_16314, NM(361), SITE(11302)), TX(500)))) {
(void)({ const Value t17827 = (equal(get(o_16314, NM(84), SITE(11308)), TX(1075)) ? TX(1071) : (equal(get(o_16314, NM(84), SITE(11307)), TX(1074)) ? TX(1072) : (equal(get(o_16314, NM(84), SITE(11306)), TX(774)) ? TX(1073) : (truthy(({ const Value t17826 = get(o_16314, NM(84), SITE(11304)); truthy(t17826) ? t17826 : get(o_16314, NM(511), SITE(11305)); })) ? TX(500) : ({ Value t17825 = G.IDLE_1960; element(t17825, Jmod(num(n3_16315), num(lengthOf(G.IDLE_1960, SITE(11303))))); }))))); set(q2_16318, NM(361), t17827, SITE(11309)); t17827; });
} else {
if ((equal(get(o_16314, NM(361), SITE(11310)), TX(1076)) && equal(get(o_16314, NM(84), SITE(11311)), TX(1077)))) {
(void)({ const Value t17828 = TX(617); set(q2_16318, NM(361), t17828, SITE(11312)); t17828; });
}
}
}
if (truthy(get(o_16314, NM(1063), SITE(11313)))) {
(void)({ const Value t17830 = ({ const Value t17829 = listed({Value(0.08), Value(0.37)}); set(q2_16318, NM(881), t17829, SITE(11314)); t17829; }); set(q2_16318, NM(183), t17830, SITE(11315)); t17830; });
} else {
if (truthy(get(o_16314, NM(511), SITE(11316)))) {
(void)({ const Value t17831 = listed({Value(0.2), Value((-0.15))}); set(q2_16318, NM(183), t17831, SITE(11317)); t17831; });
} else {
if (truthy(get(o_16314, NM(214), SITE(11318)))) {
(void)({ const Value t17832 = listed({Value(0.48), Value((-0.12))}); set(q2_16318, NM(183), t17832, SITE(11319)); t17832; });
} else {
if (equal(get(o_16314, NM(84), SITE(11320)), TX(1078))) {
(void)({ const Value t17833 = listed({Value(0.28), Value(0.2)}); set(q2_16318, NM(183), t17833, SITE(11321)); t17833; });
} else {
if ((equal(get(o_16314, NM(84), SITE(11322)), TX(774)) && going2_16316)) {
(void)({ const Value t17834 = listed({Value(0.3), Value(0.14)}); set(q2_16318, NM(183), t17834, SITE(11323)); t17834; });
}
}
}
}
}
(void)f931(c2_16310, x_16311, y_16312, m3_16313, q2_16318);
return undefined;
}
Value w1148(const Call& c) { (void)c;  return Value(f1148(c[0], c[1], c[2], c[3], c[4])); }
// function 60871
Value w1169(const Call& c) { (void)c;   const Value ro_16412 = c.fn->held_()[0];  Value p2_16438 = c[0]; 
return add(f1163(p2_16438), Value(0.4));
}
// function 63713
Value w1329(const Call& c) { (void)c;   const Value a2_17361 = c.fn->held_()[0]; const Value b_17362 = c.fn->held_()[1];  Value y_17367 = c[0]; 
return listed({listed({a2_17361, y_17367}), listed({b_17362, y_17367})});
}
// function 64191
Value w1363(const Call& c) { (void)c;     Value a2_17492 = c[0]; 
return ({ const Value t20805 = a2_17492; ({ const Value t20806[] = {Value(1.0)}; invoke(t20805, NM(143), SITE(13115), t20806, uint32_t(1)); }); });
}
// function 64218
Value w1366(const Call& c) { (void)c;     Value a2_17505 = c[0]; 
return ({ const Value t20852 = a2_17505; ({ const Value t20853[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t20852, NM(143), SITE(13148), t20853, uint32_t(2)); }); });
}
// function 64783
Value w1473(const Call& c) { (void)c;   const Value S44_17704 = c.fn->held_()[0];  Value c2_17712 = c[0]; 
return Value(({ const double t22076 = (truthy(({ const Value t22074 = S44_17704; ({ const Value t22075[] = {Value(0.7)}; invoke(t22074, NM(124), SITE(13995), t22075, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_17712, NM(990), Value(t22076), SITE(13996)); t22076; }));
}
// function 64887
Value w1492(const Call& c) { (void)c;     Value a2_17750 = c[0]; 
return ({ const Value t22296 = a2_17750; ({ const Value t22297[] = {Value(1.0)}; invoke(t22296, NM(143), SITE(14154), t22297, uint32_t(1)); }); });
}
// n 64930
Value w1496(const Call& c) { (void)c;     Value S44_17762 = c[0]; 
return ({ const Value t22386 = S44_17762; ({ const Value t22387[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t22386, NM(1132), SITE(14223), t22387, uint32_t(3)); }); });
}
// function 65085
static Sleeper g1525(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17821 = c[0]; 
Value l_17822 = ({ const Value t22779 = ({ const Value t22775 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t22776[] = {Value(0.0), ({ const Value t22777 = S44_17821; ({ const Value t22778[] = {Value(2.0), Value(3.0)}; invoke(t22777, NM(1132), SITE(14466), t22778, uint32_t(2)); }); })}; invoke(t22775, NM(74), SITE(14467), t22776, uint32_t(2)); }); }); ({ const Value t22780[] = {Value(function(w1526, "", 0, {S44_17821}, 2))}; invoke(t22779, NM(16), SITE(14468), t22780, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22781 = S44_17821; ({ Arr* t22782 = array(1); spread(t22782, ({ const Value t22783 = l_17822; ({ const Value t22784[] = {Value(function(w1527, "", 2, {S44_17821}, 2))}; invoke(t22783, NM(16), SITE(14469), t22784, uint32_t(1)); }); })); const Value t22782r = invoke(t22781, NM(292), SITE(14470), t22782->a, uint32_t(t22782->n)); keep(t22782); t22782r; }); })});
(void)({ const double t22785 = (-1.0); set(element(l_17822, 0.0), NM(370), Value(t22785), SITE(14471)); t22785; });
(void)({ const Value t22786 = S44_17821; ({ const Value t22787[] = {TX(1508), Value((-21.0)), element(l_17822, 0.0), Value(0.7)}; invoke(t22786, NM(1117), SITE(14472), t22787, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22788 = S44_17821; ({ Arr* t22789 = array(1); spread(t22789, ({ const Value t22790 = l_17822; ({ const Value t22791[] = {Value(function(w1528, "", 2, {S44_17821}, 2))}; invoke(t22790, NM(16), SITE(14473), t22791, uint32_t(1)); }); })); const Value t22789r = invoke(t22788, NM(292), SITE(14474), t22789->a, uint32_t(t22789->n)); keep(t22789); t22789r; }); })});
(void)({ const Value t22792 = S44_17821; ({ const Value t22793[] = {TX(1488), Value((-23.0)), element(l_17822, 0.0), Value(0.5)}; invoke(t22792, NM(1117), SITE(14475), t22793, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22794 = S44_17821; ({ Arr* t22795 = array(1); spread(t22795, ({ const Value t22796 = l_17822; ({ const Value t22797[] = {Value(function(w1529, "", 1, {}, 2))}; invoke(t22796, NM(16), SITE(14476), t22797, uint32_t(1)); }); })); const Value t22795r = invoke(t22794, NM(292), SITE(14477), t22795->a, uint32_t(t22795->n)); keep(t22795); t22795r; }); })});
co_return undefined;
}
Value w1525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66130
static Sleeper g1645(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_18094 = c.fn->held_()[0]; const Value S44_18092 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25022 = k_18094; ({ const Value t25023[] = {add(element(get(S44_18092, NM(603), SITE(15997)), 1.0), Value(8.0)), get(k_18094, NM(493), SITE(15998)), made(SHAPE(271), {Value(1.35)})}; invoke(t25022, NM(1131), SITE(15999), t25023, uint32_t(3)); }); })});
(void)({ const bool t25024 = true; set(k_18094, NM(1139), Value(t25024), SITE(16000)); t25024; });
co_return undefined;
}
Value w1645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66183
static Sleeper g1652(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18105 = c[0]; 
Value a2_18106 = ({ const Value t25120 = S44_18105; ({ const Value t25121[] = {({ Obj* t25122 = object(5); copyInto(t25122, ({ const Value t25123 = S44_18105; ({ const Value t25124[] = {TX(1119)}; invoke(t25123, NM(425), SITE(16068), t25124, uint32_t(1)); }); })); t25122->put(NM(462), Value(1.0)); t25122->put(NM(294), Value(1.0)); t25122->put(NM(506), Value(1.0)); t25122->put(NM(286), Value(1.0)); Value{t25122}; }), TX(13)}; invoke(t25120, NM(1133), SITE(16069), t25121, uint32_t(2)); }); }); Value g_18107 = ({ const Value t25125 = S44_18105; ({ const Value t25126[] = {TX(1450), a2_18106, made(SHAPE(230), {Value(0.55)})}; invoke(t25125, NM(1134), SITE(16070), t25126, uint32_t(3)); }); });
(void)({ const Value t25127 = TX(1140); set(a2_18106, NM(84), t25127, SITE(16071)); t25127; });
(void)(co_await Each{({ const Value t25128 = a2_18106; ({ const Value t25129[] = {get(S44_18105, NM(7), SITE(16072)), get(S44_18105, NM(493), SITE(16073)), made(SHAPE(271), {Value(0.9)})}; invoke(t25128, NM(1131), SITE(16074), t25129, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25130 = a2_18106; ({ const Value t25131[] = {TX(1121), Value(4.0), made(SHAPE(182), {TX(1140)})}; invoke(t25130, NM(1135), SITE(16075), t25131, uint32_t(3)); }); })});
(void)({ const Value t25132 = S44_18105; ({ const Value t25133[] = {TX(1391), Value((-10.0)), a2_18106}; invoke(t25132, NM(1117), SITE(16076), t25133, uint32_t(3)); }); });
Value b_18108 = ({ const Value t25134 = S44_18105; ({ const Value t25135[] = {TX(1131), TX(9)}; invoke(t25134, NM(1133), SITE(16077), t25135, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25136 = b_18108; ({ const Value t25137[] = {add(get(S44_18105, NM(7), SITE(16078)), Value(2.4)), get(S44_18105, NM(493), SITE(16079))}; invoke(t25136, NM(1131), SITE(16080), t25137, uint32_t(2)); }); })});
(void)({ const Value t25138 = S44_18105; ({ const Value t25139[] = {TX(1440), Value((-12.0)), b_18108}; invoke(t25138, NM(1117), SITE(16081), t25139, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25140 = S44_18105; ({ const Value t25141[] = {({ const Value t25142 = b_18108; ({ const Value t25143[] = {TX(1382), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t25142, NM(1135), SITE(16082), t25143, uint32_t(3)); }); }), ({ const Value t25144 = a2_18106; ({ const Value t25145[] = {TX(1413), Value(2.0)}; invoke(t25144, NM(1135), SITE(16083), t25145, uint32_t(2)); }); })}; invoke(t25140, NM(292), SITE(16084), t25141, uint32_t(2)); }); })});
(void)({ const bool t25146 = true; set(g_18107, NM(1136), Value(t25146), SITE(16085)); t25146; });
(void)(co_await Each{({ const Value t25147 = g_18107; ({ const Value t25148[] = {add(get(S44_18105, NM(7), SITE(16086)), Value(1.5)), Value((num(get(S44_18105, NM(493), SITE(16087))) - 0.1)), made(SHAPE(271), {Value(1.6)})}; invoke(t25147, NM(1131), SITE(16088), t25148, uint32_t(3)); }); })});
(void)({ const Value t25149 = S44_18105; ({ const Value t25150[] = {({ const Value t25151 = b_18108; ({ const Value t25152[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t25151, NM(143), SITE(16089), t25152, uint32_t(2)); }); })}; invoke(t25149, NM(453), SITE(16090), t25150, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25153 = a2_18106; ({ const Value t25154[] = {TX(1179), Value(2.4)}; invoke(t25153, NM(1135), SITE(16091), t25154, uint32_t(2)); }); })});
(void)({ const Value t25155 = S44_18105; ({ const Value t25156[] = {TX(1180), Value((-12.0)), a2_18106}; invoke(t25155, NM(1117), SITE(16092), t25156, uint32_t(3)); }); });
(void)({ const bool t25157 = false; set(g_18107, NM(1136), Value(t25157), SITE(16093)); t25157; });
if (({ Value t25158 = get(get(S44_18105, NM(1140), SITE(16094)), NM(1078), SITE(16095)); !equal(t25158, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25159 = S44_18105; ({ const Value t25160[] = {({ const Value t25161 = Value(function(w1653, "", 0, {S44_18105}, 0)); call(t25161, undefined, nullptr, uint32_t(0)); })}; invoke(t25159, NM(453), SITE(16096), t25160, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25162 = a2_18106; ({ const Value t25163[] = {Value(14.0), made(SHAPE(329), {Value(false)})}; invoke(t25162, NM(636), SITE(16097), t25163, uint32_t(2)); }); })});
(void)({ const Value t25164 = TX(1140); set(a2_18106, NM(84), t25164, SITE(16098)); t25164; });
}
}
(void)(co_await Each{({ const Value t25165 = a2_18106; ({ const Value t25166[] = {Value(1.0), made(SHAPE(271), {Value(1.0)})}; invoke(t25165, NM(143), SITE(16099), t25166, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25167 = S44_18105; ({ const Value t25168[] = {Value(12.0)}; invoke(t25167, NM(1074), SITE(16100), t25168, uint32_t(1)); }); })});
co_return undefined;
}
Value w1652(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1652(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66320
static Sleeper g1667(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18143 = c.fn->held_()[0]; const Value v_18140 = c.fn->held_()[1]; Box* i_18142 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_18139 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25401 = a2_18143; ({ const Value t25402[] = {Value(({ double t25403 = (num(get(v_18140, NM(7), SITE(16272))) - 3.2); (t25403 + (num(i_18142->v) * 0.95)); })), Value((num(get(v_18140, NM(271), SITE(16273))) - 0.1))}; invoke(t25401, NM(1131), SITE(16274), t25402, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25404 = a2_18143; ({ const Value t25405[] = {({ const Value t25406 = S44_18139; ({ const Value t25407[] = {TX(1178), TX(1507), TX(1133), TX(1404)}; invoke(t25406, NM(1132), SITE(16275), t25407, uint32_t(4)); }); }), Value(3.0)}; invoke(t25404, NM(1135), SITE(16276), t25405, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25408 = a2_18143; ({ const Value t25409[] = {({ const Value t25410 = S44_18139; ({ const Value t25411[] = {TX(499), TX(498), TX(1122), TX(497)}; invoke(t25410, NM(1132), SITE(16277), t25411, uint32_t(4)); }); }), Value(14.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t25408, NM(1135), SITE(16278), t25409, uint32_t(3)); }); })});
co_return undefined;
}
Value w1667(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1667(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69055
Value w1851(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18726 = c[0]; 
return ({ const Value t28929 = a2_18726; ({ const Value t28930[] = {Value(1.0), G.slow3_2175}; invoke(t28929, NM(143), SITE(18519), t28930, uint32_t(2)); }); });
}
// function 69272
Value w1884(const Call& c) { (void)c;     Value a2_18800 = c[0]; 
(void)({ const Value t29458 = ({ 0.0; undefined; }); set(a2_18800, NM(84), t29458, SITE(18882)); t29458; });
(void)({ const Value t29459 = a2_18800; const Value t29461 = get(t29459, NM(7), SITE(18883)); const double t29462 = (num(t29461) - 1.4); set(t29459, NM(7), Value(t29462), SITE(18884)); t29462; });
return undefined;
}
// function 72170
Value w1956(const Call& c) { (void)c;   const Value C7_19093 = c.fn->held_()[0]; const Value c2_19084 = c.fn->held_()[1]; const Value q2_19090 = c.fn->held_()[2]; const Value o_19089 = c.fn->held_()[3];   
(void)({ const Value t30457 = get(C7_19093, NM(294), SITE(19732)); set(c2_19084, NM(289), t30457, SITE(19733)); t30457; });
(void)f1947((truthy(get(q2_19090, NM(162), SITE(19734))) ? 0.05 : 0.12), q2_19090, o_19089, c2_19084);
return undefined;
}
// stand9 74659
Value f2006(Value r4_20035, double gen_20036, Value first4_20037, Value stay_19980, bool swift_19993, Value a2_19975, Value H7_19974, Value f3_19966, Value dz_19967, Value st6_19969, Value S03_19981, Value w_19964, double soon2_19986, Value carX_19973, Value box11_19962, Value right2_19963, bool begun_19984, Value STILL2_19983, Value da_19982, Value calm2_19991, double half0_19994) { Globals& G = *now_; 
if (truthy(({ const Value t32202 = stay_19980; !truthy(t32202) ? t32202 : Value(!truthy(gen_20036)); }))) {
(void)f2004(r4_20035, H7_19974, begun_19984, swift_19993, a2_19975, stay_19980, STILL2_19983, da_19982, dz_19967);
}
Value N8_20038 = f2000(r4_20035, gen_20036, stay_19980, STILL2_19983, da_19982, dz_19967, H7_19974); Value l_20039 = Value(array()); Value out10_20040 = made(SHAPE(388), {l_20039, get(N8_20038, NM(124), SITE(20729)), get(N8_20038, NM(527), SITE(20730)), Value((!truthy(stay_19980) || (less(get(N8_20038, NM(124), SITE(20731)), Value(0.02), 1) && less(get(N8_20038, NM(124), SITE(20732)), Value(0.98), 0)))), Value((!!truthy(stay_19980) || swift_19993))}); Value am_20041 = element(a2_19975, get(r4_20035, NM(83), SITE(20733)));
if (truthy(({ const Value t32207 = ({ const double t32204 = gen_20036; !truthy(t32204) ? Value(t32204) : Value((({ Value t32203 = get(N8_20038, NM(124), SITE(20734)); (num(t32203) * num(get(N8_20038, NM(527), SITE(20735)))); }) < (-1100.0))); }); truthy(t32207) ? t32207 : Value((!less(am_20041, Value(0.015), 1) && !({ Value t32206 = ({ Value t32205 = get(H7_19974, NM(1015), SITE(20736)); element(t32205, get(r4_20035, NM(1287), SITE(20737))); }); less(t32206, Value((num(get(H7_19974, NM(639), SITE(20738))) - 2.0)), 3); }))); }))) {
return out10_20040;
}
Value z_20042 = get(N8_20038, NM(867), SITE(20739)); double m3_20043 = (num(f3_19966) / num(add(z_20042, dz_19967))); Value gap3_20044 = get(r4_20035, NM(359), SITE(20740)); Value dr_20045 = ({ Value t32212 = ({ Value t32210 = ({ Value t32208 = get(H7_19974, NM(1304), SITE(20741)); element(t32208, get(r4_20035, NM(1305), SITE(20742))); }); add(t32210, Value(((({ Value t32209 = get(st6_19969, NM(174), SITE(20743)); (num(t32209) * num((truthy(stay_19980) ? Value((num(get(r4_20035, NM(493), SITE(20744))) * 0.12)) : z_20042))); }) * 0.5) * 0.8))); }); add(t32212, Value((num(gap3_20044) * num(({ const Value t32211[] = {get(H7_19974, NM(492), SITE(20745)), add(Value(3100.0), get(r4_20035, NM(1287), SITE(20746)))}; call(G.hash_268, undefined, t32211, uint32_t(2)); }))))); }); Value s1_20046 = add(S03_19981, get(N8_20038, NM(171), SITE(20747))); Value flow2_20047 = add(s1_20046, dr_20045); Value was_20048 = ({ Value t32213 = get(H7_19974, NM(617), SITE(20748)); element(t32213, get(r4_20035, NM(1287), SITE(20749))); });
if (!truthy(stay_19980)) {
{
if ((!equal(was_20048, ({ 0.0; undefined; })) && less(get(H7_19974, NM(1311), SITE(20750)), Value(0.0), 1))) {
(void)({ Value t32216 = get(H7_19974, NM(669), SITE(20752)); Value t32217 = get(r4_20035, NM(1287), SITE(20753)); ({ const double t32215 = ({ double t32214 = (num(flow2_20047) - num(was_20048)); (t32214 / num(get(H7_19974, NM(1311), SITE(20751)))); }); put(t32216, t32217, Value(t32215)); t32215; }); });
}
(void)({ Value t32219 = get(H7_19974, NM(617), SITE(20754)); ({ const Value t32218 = flow2_20047; put(t32219, get(r4_20035, NM(1287), SITE(20755)), t32218); t32218; }); });
if (!less(Value(({ double t32222 = (num(({ const Value t32221 = ({ Value t32220 = get(H7_19974, NM(669), SITE(20756)); element(t32220, get(r4_20035, NM(1287), SITE(20757))); }); !t32221.none() ? t32221 : Value(0.0); })) * m3_20043); (t32222 * G.IDLE2_2341); })), w_19964, 1)) {
(void)({ const bool t32223 = true; set(out10_20040, NM(1310), Value(t32223), SITE(20758)); t32223; });
}
}
}
double more8_20049 = (2.0 + std::ceil((((((num(element(get(r4_20035, NM(4), SITE(20759)), 1.0)) * m3_20043) * 1.1) + soon2_19986) / m3_20043) / num(gap3_20044)))); double i0_20050 = (std::floor(((num(flow2_20047) - ((num(carX_19973) - num(get(box11_19962, NM(7), SITE(20760)))) / m3_20043)) / num(gap3_20044))) - more8_20049); double i1_20051 = (std::ceil((num(add(flow2_20047, Value(((num(right2_19963) - num(carX_19973)) / m3_20043)))) / num(gap3_20044))) + more8_20049);
Value wait_20052 = null;
{ double i_20053 = i0_20050;
for (; (i_20053 <= i1_20051); (i_20053 = (i_20053 + 1.0))) {
{
double I2_20054 = ({ double t32225 = i_20053; (t32225 + (num(get(N8_20038, NM(126), SITE(20761))) * 7919.0)); }); Value h4_20055 = Value(function(w2007, "h4", 1, {H7_19974, r4_20035, Value(I2_20054)}, 2)); double die2_20056 = ({ Value t32227 = f2007(Value(0.0), H7_19974, r4_20035, I2_20054); (num(t32227) / num(({ const Value t32226 = get(r4_20035, NM(87), SITE(20762)); truthy(t32226) ? t32226 : Value(1.0); }))); });
if ((die2_20056 > 1.0)) {
continue;
}
double id_20057 = ((num(get(r4_20035, NM(1287), SITE(20763))) * 1000000.0) + Jmod((Jmod(I2_20054, 100000.0) + 100000.0), 100000.0)); Value u_20058 = f2007(Value(2.0), H7_19974, r4_20035, I2_20054); Value was__20059 = ({ const Value t32228 = H7_19974; ({ const Value t32229[] = {Value(id_20057)}; invoke(t32228, NM(1312), SITE(20764), t32229, uint32_t(1)); }); });
Value k_20060 = Value(0.0);
if (equal(get(r4_20035, NM(83), SITE(20765)), TX(1797))) {
(void)(k_20060 = (truthy(({ const Value t32235 = was__20059; !truthy(t32235) ? t32235 : ({ const bool t32234 = less(get(was__20059, NM(296), SITE(20769)), Value(0.0), 1); t32234 ? Value(t32234) : get(was__20059, NM(761), SITE(20770)); }); })) ? get(was__20059, NM(717), SITE(20766)) : ({ Value t32233 = ({ const Value t32230[] = {({ Value t32231 = get(H7_19974, NM(492), SITE(20767)); add(t32231, get(r4_20035, NM(1287), SITE(20768))); }), Value(I2_20054)}; call(G.buildOf_2330, undefined, t32230, uint32_t(2)); }); f2005(t32233, add(carX_19973, Value(((({ double t32232 = (i_20053 * num(gap3_20044)); (t32232 + (((num(f2007(Value(1.0), H7_19974, r4_20035, I2_20054)) - 0.5) * num(gap3_20044)) * 0.42)); }) - num(flow2_20047)) * m3_20043))), Value(id_20057), H7_19974); })));
}
Value B14_20061 = ({ Value t32236 = G.BUILD_2328; element(t32236, k_20060); }); Value W_2_20062 = ({ const Value t32237 = get(B14_20061, NM(4), SITE(20771)); truthy(t32237) ? t32237 : get(r4_20035, NM(4), SITE(20772)); }); Value ww_20063 = (equal(get(r4_20035, NM(83), SITE(20776)), TX(1801)) ? Value(({ Value t32239 = element(get(r4_20035, NM(4), SITE(20773)), 0.0); (num(t32239) / (1.0 - (num(u_20058) * (1.0 - ({ Value t32238 = element(get(r4_20035, NM(4), SITE(20774)), 0.0); (num(t32238) / num(element(get(r4_20035, NM(4), SITE(20775)), 1.0))); }))))); })) : ({ const Value t32240[] = {element(W_2_20062, 0.0), element(W_2_20062, 1.0), Value(Jpow(num(u_20058), 1.5))}; call(G.mix3_265, undefined, t32240, uint32_t(3)); })); Value hh_20064 = (equal(get(r4_20035, NM(83), SITE(20782)), TX(1801)) ? Value(({ Value t32242 = get(r4_20035, NM(140), SITE(20777)); (num(t32242) * num(({ const Value t32241[] = {Value(0.78), Value(1.16), f2007(Value(3.0), H7_19974, r4_20035, I2_20054)}; call(G.mix3_265, undefined, t32241, uint32_t(3)); }))); })) : (truthy(get(B14_20061, NM(226), SITE(20781))) ? Value((num(({ const Value t32243[] = {element(get(B14_20061, NM(226), SITE(20778)), 0.0), element(get(B14_20061, NM(226), SITE(20779)), 1.0), f2007(Value(3.0), H7_19974, r4_20035, I2_20054)}; call(G.mix3_265, undefined, t32243, uint32_t(3)); })) / num(ww_20063))) : get(r4_20035, NM(140), SITE(20780)))); Value kin5_20065 = f1995(get(H7_19974, NM(492), SITE(20783)), r4_20035, I2_20054, ww_20063, B14_20061); Value at19_20066 = ({ double t32245 = ({ double t32244 = (i_20053 * num(gap3_20044)); (t32244 + (((num(f2007(Value(1.0), H7_19974, r4_20035, I2_20054)) - 0.5) * num(gap3_20044)) * 0.42)); }); add(Value(t32245), (truthy(was__20059) ? get(was__20059, NM(442), SITE(20784)) : Value(0.0))); }); Value X_20067 = add(carX_19973, Value(((num(at19_20066) - num(flow2_20047)) * m3_20043))); double half6_20068 = ((num(ww_20063) * m3_20043) / 2.0); double R6_20069 = ({ double t32246 = (num(get(kin5_20065, NM(214), SITE(20785))) * m3_20043); (t32246 + (std::fabs((num(X_20067) - num(carX_19973))) * 0.3)); });
if ((({ Value t32247 = add(X_20067, Value(R6_20069)); less(t32247, Value((num(get(box11_19962, NM(7), SITE(20786))) - soon2_19986)), 0); }) || ({ double t32248 = (num(X_20067) - R6_20069); less(Value(t32248), add(right2_19963, Value(soon2_19986)), 1); }))) {
continue;
}
Value want_20070 = ({ const Value t32249[] = {Value((((num(am_20041) * 1.12) - die2_20056) / 0.16))}; call(G.clamp4_264, undefined, t32249, uint32_t(1)); });
if (equal(get(r4_20035, NM(83), SITE(20787)), TX(1797))) {
{
double free4_20074 = 1.0;
for (Walk t32250(({ const Value t32251 = first4_20037; truthy(t32251) ? t32251 : Value(array()); })); t32250.next();) { Value q3_20075 = t32250.now();
(void)(free4_20074 = ({ double t32255 = free4_20074; (t32255 * (1.0 - std::exp((-Jpow(({ double t32254 = (num(X_20067) - num(get(q3_20075, NM(477), SITE(20788)))); (t32254 / ({ double t32253 = (({ Value t32252 = get(q3_20075, NM(1299), SITE(20789)); (num(t32252) * num(get(q3_20075, NM(302), SITE(20790)))); }) * 0.78); (t32253 + ((num(ww_20063) * m3_20043) * 0.6)); })); }), 6.0))))); }));
}
(void)(want_20070 = Value(({ Value t32257 = want_20070; (num(t32257) * num(({ const Value t32256[] = {Value(free4_20074), Value(0.4), Value(0.9)}; call(G.ease_267, undefined, t32256, uint32_t(3)); }))); })));
}
} else {
(void)(want_20070 = Value(({ Value t32258 = want_20070; (num(t32258) * f2002(X_20067, z_20042, get(r4_20035, NM(83), SITE(20791)), calm2_19991, stay_19980)); })));
}
if ((less(want_20070, Value(0.0), 2) && !truthy(({ const Value t32259 = get(H7_19974, NM(1313), SITE(20792)); ({ const Value t32260[] = {Value(id_20057)}; invoke(t32259, NM(84), SITE(20793), t32260, uint32_t(1)); }); })))) {
continue;
}
Value q2_20071 = ({ const Value t32261 = H7_19974; ({ const Value t32262[] = {Value(id_20057)}; invoke(t32261, NM(1314), SITE(20794), t32262, uint32_t(1)); }); }); Value e_20072 = made(SHAPE(389), {q2_20071, Value(id_20057), Value(I2_20054), X_20067, ww_20063, hh_20064, Value(m3_20043), z_20042, Value(half6_20068), kin5_20065, h4_20055});
(void)({ const Value t32263 = k_20060; set(q2_20071, NM(717), t32263, SITE(20795)); t32263; });
if (truthy(({ const Value t32264 = H7_19974; ({ const Value t32265[] = {q2_20071, get(r4_20035, NM(83), SITE(20796)), want_20070, ({ const Value t32267 = get(out10_20040, NM(446), SITE(20797)); !truthy(t32267) ? t32267 : Value(({ double t32266 = (num(X_20067) - half6_20068); f2003(t32266, add(X_20067, Value(half6_20068)), stay_19980, carX_19973, half0_19994, box11_19962, right2_19963); })); }), Value(swift_19993), get(out10_20040, NM(1310), SITE(20798)), ({ const Value t32269 = get(out10_20040, NM(446), SITE(20799)); !truthy(t32269) ? t32269 : Value(({ double t32268 = (num(X_20067) - R6_20069); f2003(t32268, add(X_20067, Value(R6_20069)), stay_19980, carX_19973, half0_19994, box11_19962, right2_19963); })); })}; invoke(t32264, NM(1315), SITE(20800), t32265, uint32_t(7)); }); }))) {
{
if ((!truthy(wait_20052) || ({ Value t32270 = get(e_20072, NM(477), SITE(20801)); less(t32270, get(wait_20052, NM(477), SITE(20802)), 1); }))) {
(void)(wait_20052 = e_20072);
}
}
}
if (less(get(q2_20071, NM(296), SITE(20803)), Value(0.0), 1)) {
{
(void)({ const bool t32271 = false; set(q2_20071, NM(761), Value(t32271), SITE(20804)); t32271; });
(void)({ Value t32273 = get(H7_19974, NM(1015), SITE(20806)); Value t32274 = get(r4_20035, NM(1287), SITE(20807)); ({ const Value t32272 = get(H7_19974, NM(639), SITE(20805)); put(t32273, t32274, t32272); t32272; }); });
(void)({ const Value t32275 = l_20039; ({ const Value t32276[] = {e_20072}; invoke(t32275, NM(2), SITE(20808), t32276, uint32_t(1)); }); });
if (equal(get(r4_20035, NM(83), SITE(20809)), TX(1797))) {
(void)({ const Value t32277 = get(H7_19974, NM(1294), SITE(20810)); ({ const Value t32278[] = {listed({X_20067, Value(id_20057), k_20060})}; invoke(t32277, NM(2), SITE(20811), t32278, uint32_t(1)); }); });
}
}
}
}
} }
if (truthy(wait_20052)) {
{
Value e_20076 = wait_20052; Value X_20077 = add(add(right2_19963, get(e_20076, NM(295), SITE(20812))), Value(1.0));
Value k_20078 = (equal(get(r4_20035, NM(83), SITE(20816)), TX(1797)) ? ({ Value t32279 = get(get(e_20076, NM(806), SITE(20813)), NM(717), SITE(20814)); f2005(t32279, X_20077, get(e_20076, NM(80), SITE(20815)), H7_19974); }) : Value(0.0));
if (!equal(k_20078, get(get(e_20076, NM(806), SITE(20817)), NM(717), SITE(20818)))) {
{
(void)({ const Value t32280 = k_20078; set(get(e_20076, NM(806), SITE(20819)), NM(717), t32280, SITE(20820)); t32280; });
(void)({ const bool t32281 = true; set(get(e_20076, NM(806), SITE(20821)), NM(761), Value(t32281), SITE(20822)); t32281; });
}
} else {
if (!truthy(({ const Value t32282 = l_20039; ({ const Value t32283[] = {Value(function(w2008, "", 1, {X_20077, gap3_20044, Value(m3_20043)}, 2))}; invoke(t32282, NM(73), SITE(20823), t32283, uint32_t(1)); }); }))) {
{
if (equal(get(r4_20035, NM(83), SITE(20824)), TX(1797))) {
(void)({ const Value t32284 = get(H7_19974, NM(1294), SITE(20825)); ({ const Value t32285[] = {listed({X_20077, get(e_20076, NM(80), SITE(20826)), k_20078})}; invoke(t32284, NM(2), SITE(20827), t32285, uint32_t(1)); }); });
}
(void)({ const Value t32286 = get(e_20076, NM(806), SITE(20828)); const Value t32288 = get(t32286, NM(442), SITE(20829)); const Value t32289 = add(t32288, Value(((num(X_20077) - num(get(e_20076, NM(477), SITE(20830)))) / m3_20043))); set(t32286, NM(442), t32289, SITE(20831)); t32289; });
(void)({ const double t32290 = 1.0; set(get(e_20076, NM(806), SITE(20832)), NM(296), Value(t32290), SITE(20833)); t32290; });
(void)({ const double t32291 = 1.0; set(get(e_20076, NM(806), SITE(20834)), NM(116), Value(t32291), SITE(20835)); t32291; });
(void)({ const Value t32292 = X_20077; set(e_20076, NM(477), t32292, SITE(20836)); t32292; });
(void)({ Value t32294 = get(H7_19974, NM(1015), SITE(20838)); Value t32295 = get(r4_20035, NM(1287), SITE(20839)); ({ const Value t32293 = get(H7_19974, NM(639), SITE(20837)); put(t32294, t32295, t32293); t32293; }); });
(void)({ const Value t32296 = l_20039; ({ const Value t32297[] = {e_20076}; invoke(t32296, NM(2), SITE(20840), t32297, uint32_t(1)); }); });
}
}
}
}
}
return out10_20040;
}
// startAt 75697
Value w2037(const Call& c) { Globals& G = *now_; (void)c;     Value world_20382 = c[0]; Value kind3_20383 = c[1]; Value t32658 = c[2]; if (t32658.undef()) t32658 = Value(object()); const Value t32659 = t32658; needObject(t32659); Value t32660 = get(t32659, NM(1387), SITE(21143)); if (t32660.undef()) t32660 = get(global(NM(14), SITE(21144)), NM(1388), SITE(21145)); Value rnd5_20384 = t32660; Value t32661 = get(t32659, NM(219), SITE(21146)); if (t32661.undef()) t32661 = null; Value now4_20385 = t32661; 
const Value t32662 = listOf(f2034(world_20382, 0.0, 0.0)); Value up6_20386 = element(t32662, 0.0); Value down5_20387 = element(t32662, 1.0); Value a2_20388 = ({ const Value t32663 = up6_20386; !t32663.none() ? t32663 : Value(6.5); }); Value b_20389 = ({ const Value t32664 = down5_20387; !t32664.none() ? t32664 : Value(18.5); });
if (equal(kind3_20383, Value(7.0))) {
(void)(kind3_20383 = Value((1.0 + std::floor((num(call(rnd5_20384, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_20383, Value(1.0)) ? Value((num(a2_20388) - 0.35)) : (equal(kind3_20383, Value(2.0)) ? ({ const Value t32665[] = {a2_20388, Value(12.0), Value(0.42)}; call(G.mix3_265, undefined, t32665, uint32_t(3)); }) : (equal(kind3_20383, Value(3.0)) ? Value(12.4) : (equal(kind3_20383, Value(4.0)) ? ({ const Value t32666[] = {Value(12.4), b_20389, Value(0.6)}; call(G.mix3_265, undefined, t32666, uint32_t(3)); }) : (equal(kind3_20383, Value(5.0)) ? Value((num(b_20389) - 0.15)) : (equal(kind3_20383, Value(6.0)) ? Value(23.2) : ({ const Value t32669 = now4_20385; !t32669.none() ? t32669 : ({ const Value t32667 = Value(function(w2038, "", 1, {}, 2)); ({ const Value t32668[] = {construct(global(NM(768), SITE(21147)), nullptr, uint32_t(0))}; call(t32667, undefined, t32668, uint32_t(1)); }); }); })))))));
}
// function 76797
Value w2047(const Call& c) { (void)c;     Value a2_20459 = c[0]; Value b_20460 = c[1]; 
return (({ Value t32800 = element(b_20460, 0.0); less(t32800, add(element(a2_20459, 0.0), Value(0.001)), 1); }) ? b_20460 : a2_20459);
}
// function 78663
Value w2064(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20549 = c[0]; 
(void)({ const Value t33099 = p2_20549; ({ const Value t33100[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1864), G.INK5_2482, Value(0.01)}; invoke(t33099, NM(61), SITE(21346), t33100, uint32_t(7)); }); });
return undefined;
}
// bare6 79446
Value f2117(Value p_20963, Value x_20964, Value y_20965, Value k_20966, double d_20967, double g_20968, Value c2_20876) { 
double w_20969 = (((0.8 + (1.7 * num(get(p_20963, NM(632), SITE(21728))))) * num(k_20966)) * g_20968); double h4_20970 = (w_20969 * 0.2);
(void)({ const Value t33877 = c2_20876; ({ const Value t33878[] = {Value((num(x_20964) - w_20969)), add(y_20965, Value(d_20967))}; invoke(t33877, NM(326), SITE(21729), t33878, uint32_t(2)); }); });
(void)({ const Value t33879 = c2_20876; ({ const Value t33880[] = {Value((num(x_20964) - (w_20969 * 0.5))), Value((num(add(y_20965, Value(d_20967))) - h4_20970))}; invoke(t33879, NM(276), SITE(21730), t33880, uint32_t(2)); }); });
(void)({ const Value t33881 = c2_20876; ({ const Value t33882[] = {add(x_20964, Value((w_20969 * 0.2))), Value((num(add(y_20965, Value(d_20967))) - (h4_20970 * 0.8)))}; invoke(t33881, NM(276), SITE(21731), t33882, uint32_t(2)); }); });
(void)({ const Value t33883 = c2_20876; ({ const Value t33884[] = {add(x_20964, Value((w_20969 * 0.95))), Value((num(add(y_20965, Value(d_20967))) - (h4_20970 * 0.1)))}; invoke(t33883, NM(276), SITE(21732), t33884, uint32_t(2)); }); });
(void)({ const Value t33885 = c2_20876; ({ const Value t33886[] = {add(x_20964, Value((w_20969 * 0.5))), add(add(y_20965, Value(d_20967)), Value((h4_20970 * 0.8)))}; invoke(t33885, NM(276), SITE(21733), t33886, uint32_t(2)); }); });
(void)({ const Value t33887 = c2_20876; ({ const Value t33888[] = {Value((num(x_20964) - (w_20969 * 0.35))), add(add(y_20965, Value(d_20967)), Value(h4_20970))}; invoke(t33887, NM(276), SITE(21734), t33888, uint32_t(2)); }); });
(void)({ const Value t33889 = c2_20876; invoke(t33889, NM(277), SITE(21735), nullptr, uint32_t(0)); });
return undefined;
}
// function 80210
Value w2190(const Call& c) { (void)c;   Box* l_21372 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21374 = c[0]; 
return Value(({ Value t34571 = get(q2_21374, NM(302), SITE(22248)); less(t34571, add(l_21372->v, Value(0.55)), 1); }));
}
// laneSign 80433
Value f2235(Value K2_21559, Value e_21560, Value board10_21561, Value txt_21562, Value z_21563) { Globals& G = *now_; 
const Value t34807 = K2_21559; needObject(t34807); Value c2_21564 = get(t34807, NM(186), SITE(22424)); Value css12_21565 = get(t34807, NM(555), SITE(22425)); Value mixc18_21566 = get(t34807, NM(556), SITE(22426)); Value L5_21567 = get(t34807, NM(207), SITE(22427)); Value WHITE36_21568 = get(t34807, NM(1229), SITE(22428)); Value PX_21569 = get(t34807, NM(592), SITE(22429)); Value box11_21570 = get(t34807, NM(476), SITE(22430)); Value right2_21571 = get(t34807, NM(595), SITE(22431)); bool US3_21572 = equal(get(get(get(K2_21559, NM(500), SITE(22432)), NM(104), SITE(22433)), NM(1431), SITE(22434)), TX(758)); double A3_21573 = ({ Value t34808 = get(e_21560, NM(123), SITE(22435)); Jmax(num(t34808), num(get(e_21560, NM(428), SITE(22436)))); }); bool less2_21574 = ({ Value t34809 = get(e_21560, NM(428), SITE(22437)); less(t34809, get(e_21560, NM(123), SITE(22438)), 0); }); bool miles_21575 = equal(get(get(K2_21559, NM(268), SITE(22439)), NM(1082), SITE(22440)), TX(1106));
for (Walk t34810((less2_21574 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t34810.next();) { Value d_21576 = t34810.now();
{
double X_21577 = (num(get(e_21560, NM(103), SITE(22441))) - num(d_21576)); Value x_21578 = ({ const Value t34811[] = {Value(X_21577), z_21563}; call(PX_21569, undefined, t34811, uint32_t(2)); });
if ((less(x_21578, Value((num(get(box11_21570, NM(7), SITE(22442))) - 60.0)), 0) || less(x_21578, add(right2_21571, Value(60.0)), 1))) {
continue;
}
Value lum2_21579 = ({ const Value t34812[] = {Value(({ double t34814 = (0.55 + (0.45 * (1.0 - num(get(L5_21567, NM(607), SITE(22443)))))); (t34814 + (0.4 * num(({ const Value t34813 = get(K2_21559, NM(1432), SITE(22444)); truthy(t34813) ? t34813 : Value(0.0); })))); }))}; call(G.clamp11_2547, undefined, t34812, uint32_t(1)); }); const Value t34820 = listOf(({ const Value t34815[] = {Value(X_21577), z_21563, Value(1.8), Value((US3_21572 ? 12.0 : 28.0)), Value((US3_21572 ? 12.0 : 34.0)), ({ const Value t34816[] = {(US3_21572 ? ({ const Value t34817[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21579}; call(mixc18_21566, undefined, t34817, uint32_t(3)); }) : ({ const Value t34818[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_21579}; call(mixc18_21566, undefined, t34818, uint32_t(3)); }))}; call(css12_21565, undefined, t34816, uint32_t(1)); }), ({ const Value t34819[] = {(US3_21572 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE36_21568), Value(0.85)}; call(css12_21565, undefined, t34819, uint32_t(2)); })}; call(board10_21561, undefined, t34815, uint32_t(7)); })); Value cx_21580 = element(t34820, 0.0); Value cy_21581 = element(t34820, 1.0); Value ink2_21582 = ({ const Value t34821[] = {(US3_21572 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE36_21568), Value(0.95)}; call(css12_21565, undefined, t34821, uint32_t(2)); }); double w_21583 = (US3_21572 ? 5.0 : 6.0); double top3_21584 = (num(cy_21581) - (US3_21572 ? 9.0 : 13.0)); Value bot_21585 = add(cy_21581, Value((US3_21572 ? 9.0 : 7.0)));
if (US3_21572) {
{
(void)({ const Value t34822 = c2_21564; invoke(t34822, NM(119), SITE(22445), nullptr, uint32_t(0)); });
for (Walk t34823(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t34823.next();) { const Value t34824 = listOf(t34823.now()); Value i_21586 = element(t34824, 0.0); Value j_21587 = element(t34824, 1.0);
(void)({ const Value t34825 = c2_21564; ({ const Value t34826[] = {add(cx_21580, Value((num(i_21586) * 17.5))), add(cy_21581, Value((num(j_21587) * 17.5)))}; invoke(t34825, NM(276), SITE(22446), t34826, uint32_t(2)); }); });
}
(void)({ const Value t34827 = c2_21564; invoke(t34827, NM(277), SITE(22447), nullptr, uint32_t(0)); });
(void)({ const Value t34830 = ({ const Value t34828[] = {({ const Value t34829[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21579}; call(mixc18_21566, undefined, t34829, uint32_t(3)); })}; call(css12_21565, undefined, t34828, uint32_t(1)); }); set(c2_21564, NM(27), t34830, SITE(22448)); t34830; });
(void)({ const Value t34831 = c2_21564; invoke(t34831, NM(204), SITE(22449), nullptr, uint32_t(0)); });
(void)({ const Value t34833 = ({ const Value t34832[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_21565, undefined, t34832, uint32_t(2)); }); set(c2_21564, NM(289), t34833, SITE(22450)); t34833; });
(void)({ const double t34834 = 1.0; set(c2_21564, NM(290), Value(t34834), SITE(22451)); t34834; });
(void)({ const Value t34835 = c2_21564; invoke(t34835, NM(291), SITE(22452), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34836 = ink2_21582; set(c2_21564, NM(289), t34836, SITE(22453)); t34836; });
(void)({ const double t34837 = 1.7; set(c2_21564, NM(290), Value(t34837), SITE(22454)); t34837; });
(void)({ const Value t34838 = c2_21564; invoke(t34838, NM(119), SITE(22455), nullptr, uint32_t(0)); });
{ double l_21588 = 0.0;
for (; (l_21588 < A3_21573); (l_21588 = (l_21588 + 1.0))) {
{
Value x02_21589 = add(cx_21580, Value(((l_21588 - ((A3_21573 - 1.0) / 2.0)) * w_21583))); bool gone2_21590 = (l_21588 == 0.0);
if (!gone2_21590) {
{
(void)({ const Value t34840 = c2_21564; ({ const Value t34841[] = {x02_21589, bot_21585}; invoke(t34840, NM(326), SITE(22456), t34841, uint32_t(2)); }); });
(void)({ const Value t34842 = c2_21564; ({ const Value t34843[] = {x02_21589, Value(top3_21584)}; invoke(t34842, NM(276), SITE(22457), t34843, uint32_t(2)); }); });
(void)({ const Value t34844 = c2_21564; ({ const Value t34845[] = {Value((num(x02_21589) - 2.0)), Value((top3_21584 + 3.0))}; invoke(t34844, NM(326), SITE(22458), t34845, uint32_t(2)); }); });
(void)({ const Value t34846 = c2_21564; ({ const Value t34847[] = {x02_21589, Value(top3_21584)}; invoke(t34846, NM(276), SITE(22459), t34847, uint32_t(2)); }); });
(void)({ const Value t34848 = c2_21564; ({ const Value t34849[] = {add(x02_21589, Value(2.0)), Value((top3_21584 + 3.0))}; invoke(t34848, NM(276), SITE(22460), t34849, uint32_t(2)); }); });
}
} else {
if (less2_21574) {
{
(void)({ const Value t34850 = c2_21564; ({ const Value t34851[] = {x02_21589, bot_21585}; invoke(t34850, NM(326), SITE(22461), t34851, uint32_t(2)); }); });
(void)({ const Value t34852 = c2_21564; ({ const Value t34853[] = {x02_21589, cy_21581}; invoke(t34852, NM(276), SITE(22462), t34853, uint32_t(2)); }); });
(void)({ const Value t34854 = c2_21564; ({ const Value t34855[] = {add(x02_21589, Value((w_21583 * 0.8))), Value((num(cy_21581) - 4.0))}; invoke(t34854, NM(276), SITE(22463), t34855, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t34856 = c2_21564; ({ const Value t34857[] = {add(x02_21589, Value((w_21583 * 0.8))), Value((num(bot_21585) - 3.0))}; invoke(t34856, NM(326), SITE(22464), t34857, uint32_t(2)); }); });
(void)({ const Value t34858 = c2_21564; ({ const Value t34859[] = {x02_21589, cy_21581}; invoke(t34858, NM(276), SITE(22465), t34859, uint32_t(2)); }); });
(void)({ const Value t34860 = c2_21564; ({ const Value t34861[] = {x02_21589, Value(top3_21584)}; invoke(t34860, NM(276), SITE(22466), t34861, uint32_t(2)); }); });
(void)({ const Value t34862 = c2_21564; ({ const Value t34863[] = {Value((num(x02_21589) - 2.0)), Value((top3_21584 + 3.0))}; invoke(t34862, NM(326), SITE(22467), t34863, uint32_t(2)); }); });
(void)({ const Value t34864 = c2_21564; ({ const Value t34865[] = {x02_21589, Value(top3_21584)}; invoke(t34864, NM(276), SITE(22468), t34865, uint32_t(2)); }); });
(void)({ const Value t34866 = c2_21564; ({ const Value t34867[] = {add(x02_21589, Value(2.0)), Value((top3_21584 + 3.0))}; invoke(t34866, NM(276), SITE(22469), t34867, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t34868 = c2_21564; invoke(t34868, NM(291), SITE(22470), nullptr, uint32_t(0)); });
if (!US3_21572) {
(void)({ const Value t34869[] = {(less2_21574 ? (miles_21575 ? (equal(d_21576, Value(400.0)) ? TX(1962) : TX(1963)) : add(d_21576, TX(1964))) : TX(2)), cx_21580, add(cy_21581, Value(14.4)), ({ const Value t34870[] = {WHITE36_21568, Value(0.95)}; call(css12_21565, undefined, t34870, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_21562, undefined, t34869, uint32_t(6)); });
}
(void)({ const double t34871 = 1.0; set(c2_21564, NM(30), Value(t34871), SITE(22471)); t34871; });
}
}
return undefined;
}
// lamp 86582
Value w2575(const Call& c) { (void)c;   Box* LIT6_22268 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_22277 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* doy_22172 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22127 = c.fn->held_()[4]; Box* now4_22208 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value X_24672 = c[0]; Value z2_24673 = c[1]; 
return Value(Jround((32.0 * f2637(X_24672, z2_24673, LIT6_22268, near14_22277, L5_22183, doy_22172, world_22127, now4_22208, RG_22139))));
}
// RZ 85333
Value f2677(double i_25096, Value z_25097) { 
return (equal(Value(kindOf(z_25097)), TX(1960)) ? z_25097 : element(z_25097, i_25096));
}
// full 88580
Value f2767(double X_25584, Value items_25556) { 
return ({ const Value t44517 = items_25556; ({ const Value t44518[] = {Value(function(w2768, "", 1, {Value(X_25584)}, 2))}; invoke(t44517, NM(73), SITE(28230), t44518, uint32_t(1)); }); });
}
// function 90414
Value w2820(const Call& c) { (void)c;   const Value c2_25882 = c.fn->held_()[0];  Value p_25904 = c[0]; Value i_25905 = c[1]; 
return ({ const Value t45129 = c2_25882; const Value t45130 = element(t45129, (truthy(i_25905) ? TX(257) : TX(258))); ({ const Value t45131[] = {element(p_25904, 0.0), element(p_25904, 1.0)}; call(t45130, t45129, t45131, uint32_t(2)); }); });
}
// function 92283
Value w2896(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26461 = c.fn->held_()[0]; const Value y_26462 = c.fn->held_()[1]; const double m3_26452 = num(c.fn->held_()[2]); const Value z_26445 = c.fn->held_()[3]; const Value r4_26457 = c.fn->held_()[4];  Value K3_26470 = c[0]; 
return f477(K3_26470, made(SHAPE(88), {x_26461, y_26462, Value(m3_26452), ({ const Value t46220[] = {K3_26470, z_26445}; call(G.near23_2768, undefined, t46220, uint32_t(2)); }), ({ const Value t46221 = K3_26470; ({ const Value t46222[] = {({ const Value t46223 = K3_26470; ({ const Value t46224[] = {get(K3_26470, NM(49), SITE(29273)), get(get(K3_26470, NM(207), SITE(29274)), NM(579), SITE(29275)), ({ const Value t46225 = K3_26470; ({ const Value t46226[] = {z_26445}; invoke(t46225, NM(589), SITE(29276), t46226, uint32_t(1)); }); })}; invoke(t46223, NM(556), SITE(29277), t46224, uint32_t(3)); }); }), Value(0.6)}; invoke(t46221, NM(555), SITE(29278), t46222, uint32_t(2)); }); }), r4_26457}), undefined);
}
// function 92324
Value w2900(const Call& c) { (void)c;   const double a2_26478 = num(c.fn->held_()[0]); const double w_26479 = num(c.fn->held_()[1]); const Value K3_26498 = c.fn->held_()[2];  Value e_26500 = c[0]; 
return listed({Value((a2_26478 + ((w_26479 * num(add(e_26500, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t46303 = (num(get(K3_26498, NM(502), SITE(29325))) * 2.2); (t46303 - (num(e_26500) * 0.9)); })))))});
}
// parapet 93340
Value f2943(Value K2_26802) { Globals& G = *now_; 
if (truthy(({ const bool t46991 = !(equal(get(({ Value t46989 = get(K2_26802, NM(646), SITE(29671)); element(t46989, get(K2_26802, NM(647), SITE(29672))); }), NM(1638), SITE(29673)), TX(2137)) || equal(get(({ Value t46990 = get(K2_26802, NM(646), SITE(29674)); element(t46990, get(K2_26802, NM(649), SITE(29675))); }), NM(1638), SITE(29676)), TX(2137))); t46991 ? Value(t46991) : get(K2_26802, NM(503), SITE(29677)); }))) {
return undefined;
}
const Value t46992 = K2_26802; needObject(t46992); Value c2_26803 = get(t46992, NM(186), SITE(29678)); Value css12_26804 = get(t46992, NM(555), SITE(29679)); Value mixc18_26805 = get(t46992, NM(556), SITE(29680)); Value L5_26806 = get(t46992, NM(207), SITE(29681)); Value world_26807 = get(t46992, NM(500), SITE(29682)); Value sd_26808 = get(world_26807, NM(492), SITE(29683)); double z_26809 = 41.6; double m3_26810 = ({ Value t46993 = get(K2_26802, NM(116), SITE(29684)); (num(t46993) / num(add(Value(z_26809), get(K2_26802, NM(587), SITE(29685))))); }); Value xl_26811 = ({ const Value t46994 = K2_26802; ({ const Value t46995[] = {get(K2_26802, NM(103), SITE(29686)), Value(z_26809)}; invoke(t46994, NM(592), SITE(29687), t46995, uint32_t(2)); }); }); double a2_26812 = (std::floor((({ Value t46996 = get(K2_26802, NM(103), SITE(29688)); (num(t46996) - ((num(xl_26811) - num(get(get(K2_26802, NM(476), SITE(29689)), NM(7), SITE(29690)))) / m3_26810)); }) / 1.6)) - 1.0); double b_26813 = (std::ceil((num(({ Value t46997 = get(K2_26802, NM(103), SITE(29691)); add(t46997, Value(((num(get(K2_26802, NM(595), SITE(29692))) - num(xl_26811)) / m3_26810))); })) / 1.6)) + 1.0); Value on14_26814 = ({ const Value t46998[] = {K2_26802, TX(1972)}; call(G.share4_2971, undefined, t46998, uint32_t(2)); }); Value col_26815 = ({ const Value t46999 = L5_26806; ({ const Value t47000[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t46999, NM(193), SITE(29693), t47000, uint32_t(1)); }); }); Value l_26816 = Value(array());

{ double j_26830 = a2_26812;
for (; (j_26830 <= b_26813); (j_26830 = (j_26830 + 1.0))) {
{
double X_26831 = (j_26830 * 1.6);
if ((((less(({ const Value t47002[] = {sd_26808, Value(X_26831)}; call(G.edge5_2968, undefined, t47002, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t47003[] = {Value(X_26831)}; call(on14_26814, undefined, t47003, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t47004 = K2_26802; ({ const Value t47005[] = {Value(X_26831), Value(20.0)}; invoke(t47004, NM(598), SITE(29694), t47005, uint32_t(2)); }); }))) || less(({ const Value t47006[] = {sd_26808, Value(1760.0), Value(std::floor((X_26831 / 46.0)))}; call(G.hash_268, undefined, t47006, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2944(l_26816, c2_26803, css12_26804, mixc18_26805, col_26815, L5_26806, K2_26802, m3_26810, sd_26808);
continue;
}
}
(void)({ const Value t47007 = l_26816; ({ const Value t47008[] = {listed({({ const Value t47009 = K2_26802; ({ const Value t47010[] = {Value(X_26831), Value(z_26809)}; invoke(t47009, NM(592), SITE(29695), t47010, uint32_t(2)); }); }), ({ const Value t47011 = K2_26802; ({ const Value t47012[] = {({ const Value t47013 = world_26807; ({ const Value t47014[] = {Value(X_26831)}; invoke(t47013, NM(42), SITE(29696), t47014, uint32_t(1)); }); }), Value(z_26809)}; invoke(t47011, NM(593), SITE(29697), t47012, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t47015[] = {sd_26808, Value(1761.0), Value(j_26830)}; call(G.hash_268, undefined, t47015, uint32_t(3)); })))) * m3_26810)), Value(j_26830)})}; invoke(t47007, NM(2), SITE(29698), t47008, uint32_t(1)); }); });
}
} }
(void)f2944(l_26816, c2_26803, css12_26804, mixc18_26805, col_26815, L5_26806, K2_26802, m3_26810, sd_26808);
return undefined;
}
// woman 98179
Value f3003(Value K2_27218, Value X_27219, Value z_27220, Value i_27221, Value o_27222) { Globals& G = *now_; if (missing(o_27222)) o_27222 = Value(object()); 
Value lk_27223 = ({ const Value t47956 = K2_27218; ({ const Value t47957[] = {i_27221}; invoke(t47956, NM(631), SITE(30276), t47957, uint32_t(1)); }); }); Value cl_27224 = ({ const Value t47958[] = {K2_27218, i_27221}; call(G.shirtOf_3113, undefined, t47958, uint32_t(2)); }); Value P15_27225 = ({ const Value t47959[] = {K2_27218, X_27219, z_27220, get(K2_27218, NM(190), SITE(30277)), ({ const Value t47960 = get(o_27222, NM(370), SITE(30278)); truthy(t47960) ? t47960 : Value(1.0); })}; call(G.spot_3103, undefined, t47959, uint32_t(5)); }); Value walk6_27226 = get(o_27222, NM(496), SITE(30279)); double s2_27227 = (equal(walk6_27226, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_27226)) * 0.07));
(void)({ const Value t47961 = K2_27218; ({ const Value t47962[] = {X_27219, z_27220, ({ Obj* t47963 = object(6); copyInto(t47963, lk_27223); t47963->put(NM(460), cl_27224); t47963->put(NM(258), cl_27224); t47963->put(NM(297), Value(1.0)); t47963->put(NM(469), ({ Value t47965 = G.CLOTH4_3111; element(t47965, double(i32((num(({ const Value t47964[] = {i_27221, Value(502.0)}; call(G.hash_268, undefined, t47964, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t47963, o_27222); Value{t47963}; })}; invoke(t47961, NM(505), SITE(30280), t47962, uint32_t(3)); }); });
Value mat5_27228 = get(K2_27218, NM(450), SITE(30281));
(void)({ mat5_27228; undefined; });
Value rgb12_27229 = ({ const Value t47966 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t47967[] = {Value(function(w3004, "", 1, {cl_27224}, 2))}; invoke(t47966, NM(16), SITE(30282), t47967, uint32_t(1)); }); }); Value col_27230 = ({ const Value t47968 = K2_27218; ({ const Value t47969[] = {({ const Value t47970 = K2_27218; ({ const Value t47971[] = {({ const Value t47972 = K2_27218; ({ const Value t47973[] = {z_27220, ({ const Value t47974 = get(K2_27218, NM(207), SITE(30283)); ({ const Value t47975[] = {rgb12_27229}; invoke(t47974, NM(193), SITE(30284), t47975, uint32_t(1)); }); })}; invoke(t47972, NM(372), SITE(30285), t47973, uint32_t(2)); }); }), get(get(K2_27218, NM(207), SITE(30286)), NM(104), SITE(30287)), Value((0.35 * num(get(get(K2_27218, NM(207), SITE(30288)), NM(65), SITE(30289)))))}; invoke(t47970, NM(556), SITE(30290), t47971, uint32_t(3)); }); })}; invoke(t47968, NM(555), SITE(30291), t47969, uint32_t(1)); }); });
(void)({ const Value t47976 = P15_27225; ({ const Value t47977[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_27227)), Value(0.16)}), listed({Value((0.24 + s2_27227)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_27230}; invoke(t47976, NM(562), SITE(30292), t47977, uint32_t(2)); }); });
(void)({ const Value t47978 = P15_27225; ({ const Value t47979[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t47980 = K2_27218; ({ const Value t47981[] = {G.WHITE12_3097, Value(0.35)}; invoke(t47980, NM(555), SITE(30293), t47981, uint32_t(2)); }); }), Value(0.8)}; invoke(t47978, NM(210), SITE(30294), t47979, uint32_t(3)); }); });
return P15_27225;
}
// sodalakes 105338
Value f3228(Value K2_29067) { Globals& G = *now_; 
const Value t51928 = K2_29067; needObject(t51928); Value c2_29068 = get(t51928, NM(186), SITE(32574)); Value css12_29069 = get(t51928, NM(555), SITE(32575)); Value mixc18_29070 = get(t51928, NM(556), SITE(32576)); Value L5_29071 = get(t51928, NM(207), SITE(32577)); Value PX_29072 = get(t51928, NM(592), SITE(32578)); Value PY_29073 = get(t51928, NM(593), SITE(32579)); Value world_29074 = get(t51928, NM(500), SITE(32580)); Value on14_29075 = ({ const Value t51929 = world_29074; ({ const Value t51930[] = {get(K2_29067, NM(103), SITE(32581)), Value(function(w3229, "", 1, {}, 2))}; invoke(t51929, NM(267), SITE(32582), t51930, uint32_t(2)); }); });
if (less(on14_29075, Value(0.1), 0)) {
return undefined;
}
Value H7_29076 = ({ const Value t51931 = get(K2_29067, NM(104), SITE(32583)); ({ const Value t51932[] = {get(K2_29067, NM(103), SITE(32584)), Value(1300.0)}; invoke(t51931, NM(81), SITE(32585), t51932, uint32_t(2)); }); });
(void)({ const Value t51933 = c2_29068; invoke(t51933, NM(35), SITE(32586), nullptr, uint32_t(0)); });
(void)({ const Value t51934 = c2_29068; const Value t51936 = get(t51934, NM(30), SITE(32587)); const double t51937 = (num(t51936) * num(on14_29075)); set(t51934, NM(30), Value(t51937), SITE(32588)); t51937; });
for (Walk t51938(({ const Value t51940[] = {get(world_29074, NM(492), SITE(32589)), get(K2_29067, NM(103), SITE(32590))}; call(G.lakes_3314, undefined, t51940, uint32_t(2)); })); t51938.next();) { const Value t51939 = listOf(t51938.now()); Value cx_29081 = element(t51939, 0.0); Value a2_29082 = element(t51939, 1.0); Value b_29083 = element(t51939, 2.0);
{
Value zc_29084 = add(Value(1000.0), b_29083);
if ((({ Value t51941 = element(f3230(add(cx_29081, Value((num(a2_29082) * 1.2))), zc_29084, PX_29072, PY_29073, H7_29076), 0.0); less(t51941, get(get(K2_29067, NM(476), SITE(32591)), NM(7), SITE(32592)), 0); }) || ({ Value t51942 = element(f3230(Value((num(cx_29081) - (num(a2_29082) * 1.2))), zc_29084, PX_29072, PY_29073, H7_29076), 0.0); less(t51942, get(K2_29067, NM(595), SITE(32593)), 1); }))) {
continue;
}
(void)f3231(1.07, c2_29068, world_29074, cx_29081, a2_29082, zc_29084, b_29083, PX_29072, PY_29073, H7_29076);
(void)({ const Value t51947 = ({ const Value t51943[] = {({ const Value t51944[] = {({ const Value t51945 = L5_29071; ({ const Value t51946[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t51945, NM(193), SITE(32594), t51946, uint32_t(1)); }); }), get(L5_29071, NM(104), SITE(32595)), Value((0.3 * (1.0 - num(get(L5_29071, NM(576), SITE(32596))))))}; call(mixc18_29070, undefined, t51944, uint32_t(3)); })}; call(css12_29069, undefined, t51943, uint32_t(1)); }); set(c2_29068, NM(27), t51947, SITE(32597)); t51947; });
(void)({ const Value t51948 = c2_29068; invoke(t51948, NM(204), SITE(32598), nullptr, uint32_t(0)); });
(void)f3231(1.0, c2_29068, world_29074, cx_29081, a2_29082, zc_29084, b_29083, PX_29072, PY_29073, H7_29076);
Value y02_29086 = element(f3230(cx_29081, add(zc_29084, b_29083), PX_29072, PY_29073, H7_29076), 1.0); Value y12_29087 = element(f3230(cx_29081, Value((num(zc_29084) - num(b_29083))), PX_29072, PY_29073, H7_29076), 1.0); Value g_29088 = ({ const Value t51949 = c2_29068; ({ const Value t51950[] = {Value(0.0), y02_29086, Value(0.0), y12_29087}; invoke(t51949, NM(301), SITE(32599), t51950, uint32_t(4)); }); });
(void)({ const Value t51951 = g_29088; ({ const Value t51952[] = {Value(0.0), ({ const Value t51953[] = {({ const Value t51954[] = {get(L5_29071, NM(579), SITE(32600)), get(L5_29071, NM(13), SITE(32601)), Value(0.3)}; call(mixc18_29070, undefined, t51954, uint32_t(3)); })}; call(css12_29069, undefined, t51953, uint32_t(1)); })}; invoke(t51951, NM(45), SITE(32602), t51952, uint32_t(2)); }); });
(void)({ const Value t51955 = g_29088; ({ const Value t51956[] = {Value(1.0), ({ const Value t51957[] = {({ const Value t51958[] = {({ const Value t51959[] = {get(L5_29071, NM(579), SITE(32603)), get(L5_29071, NM(13), SITE(32604)), Value(0.5)}; call(mixc18_29070, undefined, t51959, uint32_t(3)); }), ({ const Value t51960 = L5_29071; ({ const Value t51961[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t51960, NM(193), SITE(32605), t51961, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_29070, undefined, t51958, uint32_t(3)); })}; call(css12_29069, undefined, t51957, uint32_t(1)); })}; invoke(t51955, NM(45), SITE(32606), t51956, uint32_t(2)); }); });
(void)({ const Value t51962 = g_29088; set(c2_29068, NM(27), t51962, SITE(32607)); t51962; });
(void)({ const Value t51963 = c2_29068; invoke(t51963, NM(204), SITE(32608), nullptr, uint32_t(0)); });
Value pink_29089 = ({ const Value t51964[] = {({ const Value t51965 = L5_29071; ({ const Value t51966[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t51965, NM(193), SITE(32609), t51966, uint32_t(1)); }); }), get(L5_29071, NM(104), SITE(32610)), Value((0.1 + (0.5 * (1.0 - num(get(L5_29071, NM(576), SITE(32611)))))))}; call(mixc18_29070, undefined, t51964, uint32_t(3)); });
{ double j_29096 = 0.0;
for (; (j_29096 < 3.0); (j_29096 = (j_29096 + 1.0))) {
{
(void)({ const Value t51968 = c2_29068; invoke(t51968, NM(119), SITE(32612), nullptr, uint32_t(0)); });
{ double e_29097 = 0.0;
for (; (e_29097 < 190.0); (e_29097 = (e_29097 + 1.0))) {
{
Value u_29098 = ({ const Value t51970[] = {Value(double(i32(num(cx_29081)) | i32(0.0))), Value(j_29096), Value(e_29097)}; call(G.hash_268, undefined, t51970, uint32_t(3)); }); double gz_29099 = ({ double t51972 = (M_PI * ((j_29096 == 2.0) ? (1.12 + (0.76 * num(u_29098))) : (0.1 + (0.8 * num(u_29098))))); (t51972 + (0.004 * std::sin(({ double t51971 = (num(get(K2_29067, NM(502), SITE(32613))) * 0.13); (t51971 + e_29097); })))); }); double q2_29100 = ({ Value t51975 = ({ Value t51973 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t51973, j_29096); }); (num(t51975) - (0.06 * num(({ const Value t51974[] = {Value(e_29097), Value(j_29096), Value(3.0)}; call(G.hash_268, undefined, t51974, uint32_t(3)); })))); }); Value dens_29101 = ({ const Value t51976[] = {get(world_29074, NM(492), SITE(32614)), Value(2515.0), Value(({ double t51977 = (num(u_29098) * 9.0); (t51977 + j_29096); }))}; call(G.noise_269, undefined, t51976, uint32_t(3)); });
if (less(dens_29101, Value((-0.25)), 0)) {
continue;
}
const Value t51979 = listOf(({ Value t51978 = add(cx_29081, Value(((num(a2_29082) * q2_29100) * std::cos(gz_29099)))); f3230(t51978, add(zc_29084, Value(((num(b_29083) * q2_29100) * std::sin(gz_29099)))), PX_29072, PY_29073, H7_29076); })); Value x_29102 = element(t51979, 0.0); Value y_29103 = element(t51979, 1.0);
if ((less(x_29102, Value((num(get(get(K2_29067, NM(476), SITE(32615)), NM(7), SITE(32616))) - 4.0)), 0) || less(x_29102, add(get(K2_29067, NM(595), SITE(32617)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t51980 = c2_29068; ({ const Value t51981[] = {Value((num(x_29102) - 1.7)), Value((num(y_29103) - 1.6)), Value(3.4), Value(1.7)}; invoke(t51980, NM(120), SITE(32618), t51981, uint32_t(4)); }); });
}
} }
(void)({ const Value t51983 = ({ const Value t51982[] = {pink_29089, Value((0.9 - (0.2 * j_29096)))}; call(css12_29069, undefined, t51982, uint32_t(2)); }); set(c2_29068, NM(27), t51983, SITE(32619)); t51983; });
(void)({ const Value t51984 = c2_29068; invoke(t51984, NM(204), SITE(32620), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_29071, NM(606), SITE(32621)), Value(0.05), 1)) {
{
(void)f3231(0.98, c2_29068, world_29074, cx_29081, a2_29082, zc_29084, b_29083, PX_29072, PY_29073, H7_29076);
(void)({ const Value t51986 = ({ const Value t51985[] = {get(L5_29071, NM(49), SITE(32622)), Value((0.06 * num(get(L5_29071, NM(606), SITE(32623)))))}; call(css12_29069, undefined, t51985, uint32_t(2)); }); set(c2_29068, NM(27), t51986, SITE(32624)); t51986; });
(void)({ const Value t51987 = c2_29068; invoke(t51987, NM(204), SITE(32625), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t51988 = c2_29068; invoke(t51988, NM(40), SITE(32626), nullptr, uint32_t(0)); });
return undefined;
}
// vinerows 105448
Value f3239(Value K2_29159, Value z_29160, Value i0_29161, Value N8_29162, Value x02_29163, Value dx_29164, Value SP_29165, Value Y_29166) { Globals& G = *now_; 
const Value t52096 = K2_29159; needObject(t52096); Value c2_29167 = get(t52096, NM(186), SITE(32684)); Value css12_29168 = get(t52096, NM(555), SITE(32685)); Value mixc18_29169 = get(t52096, NM(556), SITE(32686)); Value L5_29170 = get(t52096, NM(207), SITE(32687)); Value tone3_29171 = get(t52096, NM(372), SITE(32688)); Value world_29172 = get(t52096, NM(500), SITE(32689)); Value PX_29173 = get(t52096, NM(592), SITE(32690)); Value sd_29174 = get(world_29172, NM(492), SITE(32691)); Value D11_29175 = element(made(SHAPE(535), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_29160); double doy_29176 = Jmod(num(({ Value t52097 = get(world_29172, NM(629), SITE(32692)); add(t52097, Value((num(get(get(K2_29159, NM(268), SITE(32693)), NM(174), SITE(32694))) / 24.0))); })), 365.0); double gold2_29177 = ({ Value t52100 = ({ const Value t52098[] = {Value(doy_29176), Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t52098, uint32_t(3)); }); (num(t52100) * (1.0 - num(({ const Value t52099[] = {Value(doy_29176), Value(150.0), Value(175.0)}; call(G.ease_267, undefined, t52099, uint32_t(3)); })))); }); double bare__29178 = ({ Value t52103 = ({ const Value t52101[] = {Value(doy_29176), Value(150.0), Value(180.0)}; call(G.ease_267, undefined, t52101, uint32_t(3)); }); (num(t52103) * (1.0 - num(({ const Value t52102[] = {Value(doy_29176), Value(240.0), Value(270.0)}; call(G.ease_267, undefined, t52102, uint32_t(3)); })))); }); Value leaf4_29179 = ({ const Value t52104[] = {({ const Value t52105[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold2_29177)}; call(mixc18_29169, undefined, t52105, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__29178)}; call(mixc18_29169, undefined, t52104, uint32_t(3)); }); double field5_29180 = 170.0;
if (!truthy(D11_29175)) {
return undefined;
}
{ double j_29181 = (std::floor(((num(i0_29161) * num(dx_29164)) / field5_29180)) - 1.0);
for (; ({ double t52107 = j_29181; (t52107 <= std::ceil(((num(add(i0_29161, N8_29162)) * num(dx_29164)) / field5_29180))); }); (j_29181 = (j_29181 + 1.0))) {
{
if (less(({ const Value t52108[] = {sd_29174, add(Value(2530.0), z_29160), Value(j_29181)}; call(G.hash_268, undefined, t52108, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X0_29182 = ((j_29181 * field5_29180) + 8.0); double X1_29183 = ((X0_29182 + field5_29180) - 20.0); double G23_29184 = (less(z_29160, Value(200.0), 1) ? 5.4 : (less(z_29160, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t52109 = world_29172; ({ const Value t52110[] = {Value(((X0_29182 + X1_29183) / 2.0)), Value(function(w3240, "", 1, {}, 2))}; invoke(t52109, NM(267), SITE(32695), t52110, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean6_29185 = ((num(({ const Value t52111[] = {sd_29174, Value(2531.0), Value(j_29181)}; call(G.hash_268, undefined, t52111, uint32_t(3)); })) - 0.5) * 1.1); Value rows6_29186 = Value(array());
{ double X_29192 = X0_29182;
for (; (X_29192 < X1_29183); (void)(X_29192 = (X_29192 + G23_29184))) {
{
if (!truthy(({ const Value t52113 = K2_29159; ({ const Value t52114[] = {Value(X_29192), Value(24.0)}; invoke(t52113, NM(598), SITE(32696), t52114, uint32_t(2)); }); }))) {
continue;
}
double u_29193 = ((X_29192 / num(dx_29164)) - num(i0_29161));
if (((u_29193 < 0.0) || (u_29193 > (num(N8_29162) - 2.0)))) {
continue;
}
Value y_29194 = ({ const Value t52115[] = {element(Y_29166, double(i32(u_29193) | i32(0.0))), element(Y_29166, (double(i32(u_29193) | i32(0.0)) + 1.0)), Value(Jmod(u_29193, 1.0))}; call(G.mix3_265, undefined, t52115, uint32_t(3)); }); Value x_29195 = ({ const Value t52116[] = {Value(X_29192), z_29160}; call(PX_29173, undefined, t52116, uint32_t(2)); }); double Xb_29196 = ({ double t52117 = X_29192; (t52117 + ((lean6_29185 * num(D11_29175)) * 1.0)); }); Value zb_29197 = add(z_29160, D11_29175); Value yb_29198 = ({ const Value t52118 = K2_29159; ({ const Value t52119[] = {({ const Value t52120 = get(K2_29159, NM(104), SITE(32697)); ({ const Value t52121[] = {Value(Xb_29196), zb_29197}; invoke(t52120, NM(81), SITE(32698), t52121, uint32_t(2)); }); }), zb_29197}; invoke(t52118, NM(593), SITE(32699), t52119, uint32_t(2)); }); }); Value xb_29199 = ({ const Value t52122[] = {Value(Xb_29196), zb_29197}; call(PX_29173, undefined, t52122, uint32_t(2)); });
(void)({ const Value t52123 = rows6_29186; ({ const Value t52124[] = {listed({x_29195, y_29194, xb_29199, Value(Jmin(num(yb_29198), (num(y_29194) - 1.0)))})}; invoke(t52123, NM(2), SITE(32700), t52124, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows6_29186, SITE(32701)))) {
continue;
}
double m3_29187 = ({ Value t52125 = get(K2_29159, NM(116), SITE(32702)); (num(t52125) / num(add(z_29160, get(K2_29159, NM(587), SITE(32703))))); }); double w_29188 = Jmax(1.0, (0.95 * m3_29187)); double w2_29189 = Jmax(0.5, (0.5 * m3_29187));
if ((bare__29178 > 0.02)) {
(void)({ double t52129 = ({ double t52127 = (m3_29187 * num(add(z_29160, get(K2_29159, NM(587), SITE(32704))))); (t52127 / num(({ Value t52126 = add(z_29160, D11_29175); add(t52126, get(K2_29159, NM(587), SITE(32705))); }))); }); f3242(c2_29167, rows6_29186, m3_29187, t52129, ({ const Value t52128[] = {f3241(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc18_29169, tone3_29171, z_29160, L5_29170), Value((0.9 * bare__29178))}; call(css12_29168, undefined, t52128, uint32_t(2)); })); });
}
if ((bare__29178 > 0.98)) {
continue;
}
(void)({ const Value t52130 = c2_29167; invoke(t52130, NM(119), SITE(32706), nullptr, uint32_t(0)); });
for (Walk t52131(rows6_29186); t52131.next();) { const Value t52132 = listOf(t52131.now()); Value x_29201 = element(t52132, 0.0); Value y_29202 = element(t52132, 1.0); Value xb_29203 = element(t52132, 2.0); Value yb_29204 = element(t52132, 3.0);
{
double h4_29205 = (1.35 * m3_29187);
(void)({ const Value t52133 = c2_29167; ({ const Value t52134[] = {Value((num(x_29201) - (w_29188 / 2.0))), y_29202}; invoke(t52133, NM(326), SITE(32707), t52134, uint32_t(2)); }); });
(void)({ const Value t52135 = c2_29167; ({ const Value t52136[] = {Value((num(x_29201) - (w_29188 / 2.0))), Value((num(y_29202) - (h4_29205 * 0.8)))}; invoke(t52135, NM(276), SITE(32708), t52136, uint32_t(2)); }); });
(void)({ const Value t52137 = c2_29167; ({ const Value t52138[] = {Value((num(xb_29203) - (w2_29189 / 2.0))), Value((num(yb_29204) - (h4_29205 * 0.5)))}; invoke(t52137, NM(276), SITE(32709), t52138, uint32_t(2)); }); });
(void)({ const Value t52139 = c2_29167; ({ const Value t52140[] = {add(xb_29203, Value((w2_29189 / 2.0))), Value((num(yb_29204) - (h4_29205 * 0.5)))}; invoke(t52139, NM(276), SITE(32710), t52140, uint32_t(2)); }); });
(void)({ const Value t52141 = c2_29167; ({ const Value t52142[] = {add(x_29201, Value((w_29188 / 2.0))), Value((num(y_29202) - h4_29205))}; invoke(t52141, NM(276), SITE(32711), t52142, uint32_t(2)); }); });
(void)({ const Value t52143 = c2_29167; ({ const Value t52144[] = {add(x_29201, Value((w_29188 / 2.0))), y_29202}; invoke(t52143, NM(276), SITE(32712), t52144, uint32_t(2)); }); });
(void)({ const Value t52145 = c2_29167; invoke(t52145, NM(277), SITE(32713), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52153 = ({ const Value t52146[] = {({ const Value t52147[] = {({ const Value t52148[] = {z_29160, ({ const Value t52149 = L5_29170; ({ const Value t52150[] = {leaf4_29179}; invoke(t52149, NM(193), SITE(32714), t52150, uint32_t(1)); }); })}; call(tone3_29171, undefined, t52148, uint32_t(2)); }), get(L5_29170, NM(104), SITE(32715)), Value(({ double t52152 = (0.1 + (0.34 * (1.0 - num(get(L5_29170, NM(576), SITE(32716)))))); (t52152 + (0.1 * num(({ const Value t52151[] = {sd_29174, Value(2532.0), Value(j_29181)}; call(G.hash_268, undefined, t52151, uint32_t(3)); })))); }))}; call(mixc18_29169, undefined, t52147, uint32_t(3)); }), Value((0.92 * (1.0 - bare__29178)))}; call(css12_29168, undefined, t52146, uint32_t(2)); }); set(c2_29167, NM(27), t52153, SITE(32717)); t52153; });
(void)({ const Value t52154 = c2_29167; invoke(t52154, NM(204), SITE(32718), nullptr, uint32_t(0)); });
if (less(z_29160, Value(100.0), 0)) {
{
(void)({ const Value t52156 = ({ const Value t52155[] = {get(K2_29159, NM(49), SITE(32719)), Value((0.16 * (1.0 - bare__29178)))}; call(css12_29168, undefined, t52155, uint32_t(2)); }); set(c2_29167, NM(289), t52156, SITE(32720)); t52156; });
(void)({ const double t52157 = 0.6; set(c2_29167, NM(290), Value(t52157), SITE(32721)); t52157; });
(void)({ const Value t52158 = c2_29167; invoke(t52158, NM(291), SITE(32722), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 109698
Value w3286(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_29576 = c.fn->held_()[0]; const Value css12_29577 = c.fn->held_()[1]; const Value mixc18_29578 = c.fn->held_()[2];  Value l_29622 = c[0]; Value k_29623 = c[1]; 
if (!truthy(lengthOf(l_29622, SITE(33187)))) {
return undefined;
}
(void)({ const Value t53088 = c2_29576; invoke(t53088, NM(119), SITE(33188), nullptr, uint32_t(0)); });
{ double e_29624 = 0.0;
for (; ({ double t53090 = e_29624; less(Value(t53090), lengthOf(l_29622, SITE(33189)), 0); }); (void)(e_29624 = (e_29624 + 2.0))) {
(void)({ const Value t53091 = c2_29576; ({ const Value t53092[] = {element(l_29622, e_29624), element(l_29622, (e_29624 + 1.0)), Value(1.1), Value(1.1)}; invoke(t53091, NM(120), SITE(33190), t53092, uint32_t(4)); }); });
} }
(void)({ const Value t53095 = ({ const Value t53093[] = {({ const Value t53094[] = {G.WARM18_3423, G.WHITE17_3422, Value(0.2)}; call(mixc18_29578, undefined, t53094, uint32_t(3)); }), Value(((0.85 * num(add(k_29623, Value(1.0)))) / 3.0))}; call(css12_29577, undefined, t53093, uint32_t(2)); }); set(c2_29576, NM(27), t53095, SITE(33191)); t53095; });
(void)({ const Value t53096 = c2_29576; invoke(t53096, NM(204), SITE(33192), nullptr, uint32_t(0)); });
return undefined;
}
// function 117906
Value w3547(const Call& c) { (void)c;   const double T6_31602 = num(c.fn->held_()[0]); const Value h4_31575 = c.fn->held_()[1]; const double v_31607 = num(c.fn->held_()[2]);  Value B14_31609 = c[0]; 
return ({ Value t57723 = get(h4_31575, NM(83), SITE(35950)); f3573(B14_31609, T6_31602, t57723, add(get(h4_31575, NM(492), SITE(35951)), Value(v_31607))); });
}
// free4 123942
Value f3912(double p_34369, Value q2_34370, Value K2_34350) { Globals& G = *now_; 
return ({ const Value t63957 = ({ const Value t63954 = ({ const Value t63947 = listed({TX(2108), TX(773), TX(2392), TX(2393), TX(2394), TX(2103)}); ({ const Value t63948[] = {({ Value t63950; t63950 = ({ const Value t63952 = ({ const Value t63951[] = {K2_34350, Value(p_34369)}; call(G.lookAt2_3973, undefined, t63951, uint32_t(2)); }); if (t63952.none()) goto L63949; get(t63952, NM(256), SITE(39526)); }); L63949: t63950; })}; invoke(t63947, NM(443), SITE(39527), t63948, uint32_t(1)); }); }); !truthy(t63954) ? t63954 : ({ const Value t63953[] = {K2_34350, q2_34370}; call(G.lookAt2_3973, undefined, t63953, uint32_t(2)); }); }); !truthy(t63957) ? t63957 : Value(!truthy(({ const Value t63955 = get(K2_34350, NM(450), SITE(39528)); ({ const Value t63956[] = {Value(function(w3913, "", 1, {Value(p_34369), q2_34370}, 2))}; invoke(t63955, NM(73), SITE(39529), t63956, uint32_t(1)); }); }))); });
}
// koinobori 125081
Value f4007(Value K2_35090, Value P15_35091, double a2_35092, double h4_35093, Value s2_35094) { Globals& G = *now_; 
Value f3_35095 = ({ const Value t66068[] = {K2_35090}; call(G.near6_3183, undefined, t66068, uint32_t(1)); }); Value w_35096 = ({ const Value t66069[] = {Value((num(({ const Value t66070 = get(get(K2_35090, NM(501), SITE(40550)), NM(578), SITE(40551)); truthy(t66070) ? t66070 : Value(0.0); })) / 7.0)), Value(0.15), Value(1.0)}; call(G.clamp4_264, undefined, t66069, uint32_t(3)); }); Value wheel6_35097 = ({ const Value t66071 = K2_35090; ({ const Value t66072[] = {add(TX(2539), Value(Jmod(num(s2_35094), 9.0))), Value((0.6 + (num(w_35096) * 4.0)))}; invoke(t66071, NM(639), SITE(40552), t66072, uint32_t(2)); }); });
(void)({ const Value t66073 = P15_35091; ({ const Value t66074[] = {listed({listed({listed({Value(a2_35092), Value(0.0)}), listed({Value(a2_35092), Value(h4_35093)})})}), ({ const Value t66075[] = {listed({Value(190.0), Value(190.0), Value(186.0)})}; call(f3_35095, undefined, t66075, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_35091, NM(302), SITE(40553))))))}; invoke(t66073, NM(210), SITE(40554), t66074, uint32_t(3)); }); });
(void)({ const Value t66076 = P15_35091; ({ const Value t66077[] = {({ const Value t66078 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t66079[] = {Value(function(w4008, "", 1, {Value(a2_35092), wheel6_35097, Value(h4_35093)}, 2))}; invoke(t66078, NM(16), SITE(40555), t66079, uint32_t(1)); }); }), ({ const Value t66080[] = {listed({Value(226.0), Value(190.0), Value(80.0)})}; call(f3_35095, undefined, t66080, uint32_t(1)); }), Value(1.0)}; invoke(t66076, NM(210), SITE(40556), t66077, uint32_t(3)); }); });
(void)({ const Value t66081 = listed({listed({listed({Value(36.0), Value(38.0), Value(44.0)}), Value(4.4)}), listed({listed({Value(204.0), Value(56.0), Value(52.0)}), Value(3.6)}), listed({listed({Value(48.0), Value(108.0), Value(180.0)}), Value(2.9)})}); ({ const Value t66082[] = {Value(function(w4009, "", 2, {Value(h4_35093), w_35096, K2_35090, s2_35094, Value(a2_35092), P15_35091, f3_35095}, 2))}; invoke(t66081, NM(21), SITE(40557), t66082, uint32_t(1)); }); });
return undefined;
}
// away3 129744
bool f4123(double X_36036, Value gone2_36034, double G23_36015) { 
return (std::fabs((X_36036 - num(gone2_36034))) < (G23_36015 * 1.2));
}
// patch3 129955
Value f4143(Value sc_36212, Value L5_36213, Value l_36214, Value side8_36215, Value o_36216, double j_36217) { 
Value W9_36218 = get(o_36216, NM(997), SITE(41747)); Value K2_36219 = ({ const Value t68004 = l_36214; ({ const Value t68005[] = {Value(function(w4144, "", 1, {}, 2))}; invoke(t68004, NM(16), SITE(41748), t68005, uint32_t(1)); }); }); Value wet7_36220 = ({ const Value t68006 = l_36214; ({ const Value t68007[] = {Value(function(w4145, "", 2, {}, 2)), Value(0.0)}; invoke(t68006, NM(132), SITE(41749), t68007, uint32_t(2)); }); });
if (equal(wet7_36220, Value(4.0))) {
{
(void)f4140(L5_36213, l_36214, 1.0, Value(function(w4146, "", 0, {o_36216}, 2)), W9_36218, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_36220)) {
{
(void)f4196(sc_36212, L5_36213, l_36214, side8_36215, o_36216);
return undefined;
}
}
(void)f4147(sc_36212, L5_36213, l_36214, K2_36219, side8_36215, o_36216, j_36217);
return undefined;
}
// function 130043
Value w4171(const Call& c) { (void)c;   const Value l_36226 = c.fn->held_()[0]; Box* I2_36264 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_36288 = c[0]; Value i_36289 = c[1]; 
double v_36290 = 1.0;
for (Walk t68180(listed({element(l_36226, double(i32(num(add(i_36289, Value(1.0)))) & i32(3.0))), element(l_36226, double(i32(num(add(i_36289, Value(3.0)))) & i32(3.0)))})); t68180.next();) { Value g_36291 = t68180.now();
if (({ bool t68183 = ({ Value t68181 = get(get(g_36291, NM(1199), SITE(41957)), NM(116), SITE(41958)); equal(t68181, I2_36264->v); }); !(t68183 == ({ Value t68182 = get(get(e_36288, NM(1199), SITE(41959)), NM(116), SITE(41960)); equal(t68182, I2_36264->v); })); })) {
(void)(v_36290 = ({ double t68185 = v_36290; Jmin(t68185, num(f4141(e_36288, g_36291, (std::fabs(({ Value t68184 = get(g_36291, NM(103), SITE(41961)); (num(t68184) - num(get(e_36288, NM(103), SITE(41962)))); })) > 0.01)))); }));
}
}
return Value((({ Value t68186 = get(get(e_36288, NM(1199), SITE(41963)), NM(116), SITE(41964)); equal(t68186, I2_36264->v); }) ? (0.5 - (0.5 * v_36290)) : (0.5 + (0.5 * v_36290))));
}
// function 130373
Value w4232(const Call& c) { (void)c;   const Value r4_36646 = c.fn->held_()[0]; Box* m3_36708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36627 = c.fn->held_()[2]; Box* i_36645 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36641 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36643 = c.fn->held_()[5];  Value e_36710 = c[0]; 
return f4230(add(e_36710, Value((40.0 * num(m3_36708->v)))), sd_36627, i_36645, j_36641, side8_36643);
}
// r4 130435
Value f4247(Value e_36859, Value sd_36842, Box* s2_36845, Value side8_36844) { Globals& G = *now_; 
return ({ const Value t69047[] = {sd_36842, add(Value(1790.0), e_36859), s2_36845->v, side8_36844}; call(G.hash_268, undefined, t69047, uint32_t(4)); });
}
// function 132170
Value w4396(const Call& c) { Globals& G = *now_; (void)c;     Value q2_37990 = c[0]; 
return ({ const Value t71316[] = {q2_37990}; call(G.niche_1019, undefined, t71316, uint32_t(1)); });
}
// V5 132221
Value f4403(Value p_38045, Value u_38046, Value d_38047, Value out10_37939) { 
double r4_38048 = f4402(p_38045); double k_38049 = (M_PI * num(u_38046));
return ({ double t71339 = ({ double t71338 = f4401(p_38045); (t71338 - ((r4_38048 - num(d_38047)) * std::cos(k_38049))); }); f4390(p_38045, Value(t71339), Value((2.75 + ((2.95 - num(d_38047)) * Jpow(Jmax(0.0, std::sin(k_38049)), 0.92)))), out10_37939); });
}
// round11 135202
Value f4525(Value sc_38957, Value x_38958, Value z_38959, Value s2_38960, double own9_38961) { Globals& G = *now_; 
Value M7_38962 = ({ const Value t72333 = sc_38957; Value t72332 = get(t72333, NM(227), SITE(44341)); if (t72332.none()) { t72332 = construct(global(NM(679), SITE(44343)), nullptr, uint32_t(0)); set(t72333, NM(227), t72332, SITE(44342)); } t72332; });
if (less(get(M7_38962, NM(111), SITE(44344)), Value(900.0), 1)) {
(void)({ const Value t72334 = M7_38962; invoke(t72334, NM(530), SITE(44345), nullptr, uint32_t(0)); });
}
double m3_38963 = own9_38961; double n3_38964 = 0.0; double h4_38965 = 0.0; double r4_38966 = 0.0;
double a2_38967 = std::ceil(({ double t72335 = (num(s2_38960) - G.SEEN2_4425); (t72335 / G.KNOT_4146); })); double b_38968 = std::floor(({ Value t72336 = add(s2_38960, Value(G.SEEN2_4425)); (num(t72336) / G.KNOT_4146); }));
{ double i_38969 = a2_38967;
for (; (i_38969 <= b_38968); (i_38969 = (i_38969 + 1.0))) {
{
Value q2_38970 = ({ const Value t72338 = get(sc_38957, NM(174), SITE(44346)); ({ const Value t72339[] = {Value(i_38969)}; invoke(t72338, NM(1855), SITE(44347), t72339, uint32_t(1)); }); }); double d_38971 = ({ double t72340 = (num(element(q2_38970, 0.0)) - num(x_38958)); Jhypot(t72340, (num(element(q2_38970, 1.0)) - num(z_38959))); });
Value y_38972 = ({ const Value t72341 = M7_38962; ({ const Value t72342[] = {Value(i_38969)}; invoke(t72341, NM(75), SITE(44348), t72342, uint32_t(1)); }); });
if (({ Value t72343 = y_38972; equal(t72343, ({ 0.0; undefined; })); })) {
(void)({ const Value t72344 = M7_38962; ({ const Value t72345[] = {Value(i_38969), (y_38972 = listed({({ const Value t72346 = get(sc_38957, NM(4), SITE(44349)); ({ const Value t72347[] = {Value(({ double t72348 = i_38969; (t72348 * G.KNOT_4146); }))}; invoke(t72346, NM(42), SITE(44350), t72347, uint32_t(1)); }); }), ({ const Value t72349[] = {get(sc_38957, NM(4), SITE(44351)), Value(({ double t72350 = i_38969; (t72350 * G.KNOT_4146); }))}; call(G.rimAt_4434, undefined, t72349, uint32_t(2)); })}))}; invoke(t72344, NM(76), SITE(44352), t72345, uint32_t(2)); }); });
}
(void)(m3_38963 = Jmin(m3_38963, d_38971));
double g_38973 = (10000000000.0 / ((((d_38971 * d_38971) * d_38971) * d_38971) + 6000000000000.0));
(void)(n3_38964 = (n3_38964 + g_38973));
(void)(h4_38965 = ({ double t72351 = h4_38965; (t72351 + (g_38973 * num(element(y_38972, 0.0)))); }));
(void)(r4_38966 = ({ double t72352 = r4_38966; (t72352 + (g_38973 * num(element(y_38972, 1.0)))); }));
}
} }
(void)({ Value t72355 = G.Q_4435; ({ const Value t72354 = ({ const Value t72353[] = {Value((m3_38963 / own9_38961)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t72353, uint32_t(3)); }); set(t72355, NM(61), t72354, SITE(44353)); t72354; }); });
(void)({ Value t72358 = G.Q_4435; ({ const double t72357 = ({ double t72356 = h4_38965; (t72356 / n3_38964); }); set(t72358, NM(140), Value(t72357), SITE(44354)); t72357; }); });
(void)({ Value t72360 = G.Q_4435; ({ const double t72359 = m3_38963; set(t72360, NM(302), Value(t72359), SITE(44355)); t72359; }); });
(void)({ Value t72363 = G.Q_4435; ({ const double t72362 = ({ double t72361 = r4_38966; (t72361 / n3_38964); }); set(t72363, NM(60), Value(t72362), SITE(44356)); t72362; }); });
return G.Q_4435;
}
// push 137532
Value f4591(Value s2_39603, Value x_39604, double d_39605) { 
(void)({ const Value t73636 = ({ const Value t73634 = get(s2_39603, NM(124), SITE(45369)); ({ const Value t73635[] = {Value(function(w4592, "", 1, {x_39604, Value(d_39605)}, 2))}; invoke(t73634, NM(16), SITE(45370), t73635, uint32_t(1)); }); }); set(s2_39603, NM(124), t73636, SITE(45371)); t73636; });
return undefined;
}
// p 137856
Value f4642(double t_39827, Value y_39828, double x_39820, Value w_39815, Value z_39821) { 
return listed({Value((x_39820 + ((num(w_39815) / 2.0) * std::sin(t_39827)))), y_39828, Value((num(z_39821) - ((num(w_39815) / 2.0) * std::cos(t_39827))))});
}
// b1 138084
Value f4698(Value q2_40104) { 
return (truthy(get(q2_40104, NM(302), SITE(46101))) ? get(get(q2_40104, NM(302), SITE(46095)), NM(129), SITE(46096)) : ({ Value t74477 = get(get(q2_40104, NM(103), SITE(46097)), NM(129), SITE(46098)); add(t74477, get(get(q2_40104, NM(103), SITE(46099)), NM(1079), SITE(46100))); }));
}
// clusters 138358
Value f4725(Value f3_40284) { 
Value g_40285 = ({ const Value t74725 = get(f3_40284, NM(117), SITE(46301)); ({ const Value t74726[] = {Value(function(w4726, "", 1, {}, 2))}; invoke(t74725, NM(70), SITE(46302), t74726, uint32_t(1)); }); });
(void)({ const Value t74727 = g_40285; ({ const Value t74728[] = {Value(function(w4727, "", 2, {}, 2))}; invoke(t74727, NM(21), SITE(46303), t74728, uint32_t(1)); }); });
{ double r4_40290 = 0.0;
for (; (r4_40290 < 4.0); (r4_40290 = (r4_40290 + 1.0))) {
for (Walk t74730(g_40285); t74730.next();) { Value s2_40291 = t74730.now();
for (Walk t74731(g_40285); t74731.next();) { Value q2_40292 = t74731.now();
if (((({ Value t74732 = get(s2_40291, NM(1314), SITE(46304)); !equal(t74732, get(q2_40292, NM(1314), SITE(46305))); }) && (({ double t74735 = ({ Value t74733 = get(s2_40291, NM(322), SITE(46306)); Jmin(num(t74733), num(get(q2_40292, NM(322), SITE(46307)))); }); (t74735 - ({ Value t74734 = get(s2_40291, NM(321), SITE(46308)); Jmax(num(t74734), num(get(q2_40292, NM(321), SITE(46309)))); })); }) > (-0.6))) && (({ double t74740 = ({ Value t74738 = ({ Value t74736 = get(s2_40291, NM(129), SITE(46310)); add(t74736, get(s2_40291, NM(1079), SITE(46311))); }); Jmin(num(t74738), num(({ Value t74737 = get(q2_40292, NM(129), SITE(46312)); add(t74737, get(q2_40292, NM(1079), SITE(46313))); }))); }); (t74740 - ({ Value t74739 = get(s2_40291, NM(129), SITE(46314)); Jmax(num(t74739), num(get(q2_40292, NM(129), SITE(46315)))); })); }) > (-0.9)))) {
{
double n3_40293 = ({ Value t74741 = get(s2_40291, NM(1314), SITE(46316)); Jmin(num(t74741), num(get(q2_40292, NM(1314), SITE(46317)))); });
(void)({ const double t74743 = ({ const double t74742 = n3_40293; set(q2_40292, NM(1314), Value(t74742), SITE(46318)); t74742; }); set(s2_40291, NM(1314), Value(t74743), SITE(46319)); t74743; });
}
}
}
}
} }

for (Walk t74744(get(f3_40284, NM(117), SITE(46320))); t74744.next();) { Value s2_40296 = t74744.now();
(void)({ const Value t74745 = f4728(s2_40296); set(s2_40296, NM(1314), t74745, SITE(46321)); t74745; });
}
return undefined;
}
// at19 138445
Value f4741(Value x_40397, Value y_40398, Value b_40399, Value ex_40394, Value eb_40395) { 
return listed({Value(({ double t74878 = (num(element(ex_40394, 0.0)) * num(x_40397)); (t74878 + (num(element(eb_40395, 0.0)) * num(b_40399))); })), y_40398, Value(({ double t74879 = (num(element(ex_40394, 1.0)) * num(x_40397)); (t74879 + (num(element(eb_40395, 1.0)) * num(b_40399))); }))});
}
Value w4741(const Call& c) { (void)c; const Value ex_40394 = c.fn->held_()[0]; const Value eb_40395 = c.fn->held_()[1]; return Value(f4741(c[0], c[1], c[2], ex_40394, eb_40395)); }
// one11 138609
Value f4774(Value a2_40595, Value d_40596, Value g_40592, Box* x02_40584, Value y02_40585, Box* x12_40586, Value y12_40587, Value L5_40573, Value c2_40568) { 
Value y_40597 = element(g_40592, 1.0);
for (Walk t75120(listed({listed({a2_40595, x02_40584->v, y02_40585}), listed({d_40596, x12_40586->v, y02_40585}), listed({d_40596, x12_40586->v, y12_40587}), listed({a2_40595, x02_40584->v, y02_40585}), listed({d_40596, x12_40586->v, y12_40587}), listed({a2_40595, x02_40584->v, y12_40587})})); t75120.next();) { const Value t75121 = listOf(t75120.now()); Value q2_40598 = element(t75121, 0.0); Value u_40599 = element(t75121, 1.0); Value v_40600 = element(t75121, 2.0);
(void)({ const Value t75122 = L5_40573; ({ const Value t75123[] = {element(q2_40598, 0.0), add(y_40597, v_40600), element(q2_40598, 1.0), Value(f4772(u_40599, c2_40568)), Value(f4773(v_40600, c2_40568))}; invoke(t75122, NM(2), SITE(46706), t75123, uint32_t(5)); }); });
}
return undefined;
}
// barrier 139975
Value f4862(Value A3_41143, Value st6_41144) { Globals& G = *now_; 
Value m3_41145 = get(get(A3_41143, NM(4), SITE(47401)), NM(482), SITE(47402)); Value E2_41146 = get(m3_41145, NM(101), SITE(47403)); Value H7_41147 = ({ const Value t76348 = A3_41143; Value t76347 = get(t76348, NM(1907), SITE(47404)); if (!truthy(t76347)) { t76347 = ({ const Value t76349[] = {Value(900.0)}; construct(G.Heap_4715, t76349, uint32_t(1)); }); set(t76348, NM(1907), t76347, SITE(47405)); } t76347; }); Value W9_41148 = get(st6_41144, NM(1568), SITE(47406)); Value c2_41149 = ({ Value t76351; t76351 = ({ const Value t76352 = W9_41148; if (t76352.none()) goto L76350; get(t76352, NM(196), SITE(47407)); }); L76350: t76351; }); Value was_41150 = ({ const Value t76353 = get(A3_41143, NM(1908), SITE(47408)); truthy(t76353) ? t76353 : TX(2); }); Value key7_41151 = (truthy(c2_41149) ? ({ const Value t76354 = get(W9_41148, NM(174), SITE(47409)); ({ const Value t76355[] = {Value(3.0)}; invoke(t76354, NM(437), SITE(47410), t76355, uint32_t(1)); }); }) : TX(2686));
if ((({ Value t76356 = add(get(m3_41145, NM(103), SITE(47411)), E2_41146); (num(t76356) - num(get(st6_41144, NM(103), SITE(47412)))); }) > 1500.0)) {
{
(void)({ const Value t76357 = null; set(A3_41143, NM(1909), t76357, SITE(47413)); t76357; });
return undefined;
}
}
Value p_41152 = ({ const Value t76358 = get(A3_41143, NM(1561), SITE(47414)); ({ const Value t76359[] = {add(get(m3_41145, NM(103), SITE(47415)), E2_41146), Value(object())}; invoke(t76358, NM(81), SITE(47416), t76359, uint32_t(2)); }); }); Value e_41153 = get(A3_41143, NM(287), SITE(47417)); double ca_41154 = std::cos(num(get(p_41152, NM(60), SITE(47418)))); double sa_41155 = std::sin(num(get(p_41152, NM(60), SITE(47419))));
if (!equal(was_41150, key7_41151)) {
{
(void)({ const Value t76360 = key7_41151; set(A3_41143, NM(1908), t76360, SITE(47420)); t76360; });
(void)({ const double t76361 = 0.0; set(H7_41147, NM(126), Value(t76361), SITE(47421)); t76361; });
Value mid6_41156 = ({ const Value t76365 = ({ Value t76363; t76363 = get(({ const Value t76364 = W9_41148; if (t76364.none()) goto L76362; get(t76364, NM(124), SITE(47422)); }), NM(271), SITE(47423)); L76362: t76363; }); truthy(t76365) ? t76365 : Value(0.0); }); Value give2_41157 = (truthy(c2_41149) ? ({ const Value t76366[] = {c2_41149, get(W9_41148, NM(174), SITE(47424))}; call(G.wallAt_4579, undefined, t76366, uint32_t(2)); }) : Value(0.0)); double soft9_41158 = (truthy(c2_41149) ? Jmax(num(give2_41157), (({ Value t76367 = get(c2_41149, NM(292), SITE(47425)); Jmin(num(t76367), num(get(c2_41149, NM(557), SITE(47426)))); }) + 0.1)) : 0.0);

{ double i_41180 = 0.0;
for (; (i_41180 < 44.0); (i_41180 = (i_41180 + 1.0))) {
{
double o_41181 = ({ double t76369 = G.EL2_4601; (t76369 + (i_41180 * 0.235)); }); Value q2_41182 = (truthy(double(i32(double(i32(i_41180) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED18_4622 : G.WHITE30_4623);
(void)f4866(0.0, 0.0, Value(o_41181), Value((o_41181 + 0.235)), 0.0, 1.15, q2_41182, give2_41157, undefined, H7_41147, mid6_41156, ca_41154, sa_41155);
(void)({ Value t76371 = f4864(G.WHITE30_4623, 0.8); f4866(0.0, 0.8, Value(o_41181), Value((o_41181 + 0.235)), 1.15, 1.15, t76371, give2_41157, Value(({ double t76370 = (num(give2_41157) * 0.6); Jmax(t76370, (num(give2_41157) - 0.55)); })), H7_41147, mid6_41156, ca_41154, sa_41155); });
}
} }
{ double r4_41183 = 0.0;
for (; (r4_41183 < 3.0); (r4_41183 = (r4_41183 + 1.0))) {
{ double i_41184 = 0.0;
for (; (i_41184 < 17.0); (i_41184 = (i_41184 + 1.0))) {
{
double o_41185 = ({ double t76374 = (G.EL2_4601 + 0.05); (t76374 + (i_41184 * 0.605)); }); double lean6_41186 = (truthy(c2_41149) ? ((0.05 * std::sin(({ double t76375 = (i_41184 * 3.1); (t76375 + (r4_41183 * 2.3)); }))) * Jmin(1.0, soft9_41158)) : 0.0); double d_41187 = Jmin((soft9_41158 + 0.45), num(add(give2_41157, Value(0.55))));
for (Walk t76376(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t76376.next();) { const Value t76377 = listOf(t76376.now()); Value a2_41188 = element(t76377, 0.0); Value b_41189 = element(t76377, 1.0); Value k_41190 = element(t76377, 2.0);
(void)({ Value t76380 = add(Value(o_41185), a2_41188); Value t76381 = add(Value(o_41185), b_41189); double t76382 = ((r4_41183 * 0.27) + 0.01); double t76383 = ((r4_41183 * 0.27) + 0.25); Value t76384 = ({ Value t76379 = G.DARK11_4621; f4864(t76379, (num(k_41190) * (1.0 + (0.12 * double(i32(({ double t76378 = i_41184; (t76378 + r4_41183); })) & i32(1.0)))))); }); f4866((-0.7), (-0.7), t76380, t76381, t76382, t76383, t76384, Value((truthy(c2_41149) ? (d_41187 + lean6_41186) : 0.0)), undefined, H7_41147, mid6_41156, ca_41154, sa_41155); });
}
}
} }
} }
{ double i_41191 = 0.0;
for (; (i_41191 < 17.0); (i_41191 = (i_41191 + 1.0))) {
(void)({ double t76388 = ({ double t76386 = (G.EL2_4601 + 0.05); (t76386 + (i_41191 * 0.605)); }); double t76389 = ({ double t76387 = (G.EL2_4601 + 0.59); (t76387 + (i_41191 * 0.605)); }); Value t76390 = f4864(G.DARK11_4621, 1.3); f4866((-0.7), 0.0, Value(t76388), Value(t76389), 0.8, 0.8, t76390, Value((truthy(c2_41149) ? Jmin((soft9_41158 + 0.45), num(add(give2_41157, Value(0.55)))) : 0.0)), give2_41157, H7_41147, mid6_41156, ca_41154, sa_41155); });
} }
}
}
(void)({ const Value t76391 = get(A3_41143, NM(522), SITE(47427)); ({ const Value t76392[] = {TX(1968)}; invoke(t76391, NM(839), SITE(47428), t76392, uint32_t(1)); }); });
(void)({ const Value t76393 = p_41152; set(A3_41143, NM(1909), t76393, SITE(47429)); t76393; });
(void)({ const Value t76394 = get(A3_41143, NM(522), SITE(47430)); ({ const Value t76395[] = {TX(2687), Value(1.0)}; invoke(t76394, NM(76), SITE(47431), t76395, uint32_t(2)); }); });
(void)f4868(A3_41143);
return undefined;
}
Value w4862(const Call& c) { (void)c;  return Value(f4862(c[0], c[1])); }
// chute 140211
Value f4889(Value A3_41342, Value st6_41343, Value lit8_41344) { if (missing(lit8_41344)) lit8_41344 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_41345 = ({ Value t76762; t76762 = ({ const Value t76763 = get(st6_41343, NM(482), SITE(47716)); if (t76763.none()) goto L76761; get(t76763, NM(1930), SITE(47717)); }); L76761: t76762; }); Value me_41346 = get(get(A3_41342, NM(1190), SITE(47718)), NM(1062), SITE(47719));
if (((!truthy(q2_41345) || !less(get(q2_41345, NM(280), SITE(47720)), Value(0.05), 1)) || !truthy(me_41346))) {
return undefined;
}
Value gl_41347 = get(A3_41342, NM(522), SITE(47721)); Value T6_41348 = ({ const Value t76765 = A3_41342; Value t76764 = get(t76765, NM(1779), SITE(47722)); if (!truthy(t76764)) { t76764 = ({ const Value t76766 = Value(function(w4890, "", 0, {gl_41347}, 2)); call(t76766, undefined, nullptr, uint32_t(0)); }); set(t76765, NM(1779), t76764, SITE(47723)); } t76764; }); Value f3_41349 = get(q2_41345, NM(280), SITE(47724)); double r4_41350 = Jmax(0.2, (num(get(q2_41345, NM(61), SITE(47725))) * num(f3_41349))); double s2_41351 = ({ double t76769 = ({ Value t76768 = ({ Value t76767 = get(get(get(A3_41342, NM(4), SITE(47726)), NM(482), SITE(47727)), NM(103), SITE(47728)); add(t76767, get(get(st6_41343, NM(482), SITE(47729)), NM(1912), SITE(47730))); }); (num(t76768) - num(get(st6_41343, NM(85), SITE(47731)))); }); (t76769 - num(get(q2_41345, NM(550), SITE(47732)))); }); Value c2_41352 = ({ const Value t76770 = get(A3_41342, NM(1561), SITE(47733)); ({ const Value t76771[] = {Value(s2_41351), ({ Value t76772 = get(get(A3_41342, NM(1190), SITE(47734)), NM(271), SITE(47735)); add(t76772, Value((std::sin(num(get(q2_41345, NM(60), SITE(47736)))) * 2.0))); }), Value(Jmax((r4_41350 * 0.97), num(({ Value t76773 = add(get(q2_41345, NM(140), SITE(47737)), Value(0.25)); add(t76773, Value((0.35 * num(f3_41349)))); }))))}; invoke(t76770, NM(1044), SITE(47738), t76771, uint32_t(3)); }); }); Value e_41353 = get(A3_41342, NM(287), SITE(47739)); Value X_41354 = get(A3_41342, NM(1596), SITE(47740)); Value b_41355 = Value(array());
Value k_41358 = listed({({ const Value t76774 = get(A3_41342, NM(1561), SITE(47741)); ({ const Value t76775[] = {add(Value(s2_41351), get(q2_41345, NM(550), SITE(47742))), get(get(A3_41342, NM(1190), SITE(47743)), NM(271), SITE(47744)), get(q2_41345, NM(140), SITE(47745))}; invoke(t76774, NM(1044), SITE(47746), t76775, uint32_t(3)); }); })});
{ double i_41374 = 0.0;
for (; (i_41374 < 6.0); (i_41374 = (i_41374 + 1.0))) {
{
double t_41375 = (((i_41374 / 6.0) * M_PI) * 2.0);
(void)f4893(f4892(Value((std::cos(t_41375) * 0.92)), Value((std::sin(t_41375) * 0.92)), c2_41352, X_41354, r4_41350), X_41354, k_41358, b_41355, e_41353);
}
} }
for (Walk t76777(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76777.next();) { const Value t76778 = listOf(t76777.now()); Value x_41376 = element(t76778, 0.0); Value y_41377 = element(t76778, 1.0);
(void)({ Value t76779 = f4892(x_41376, y_41377, c2_41352, X_41354, r4_41350); double t76780 = (0.5 + (num(x_41376) * 0.463)); f4891(t76779, t76780, (0.5 - (num(y_41377) * 0.463)), b_41355, e_41353); });
}
(void)({ const Value t76781 = gl_41347; ({ const Value t76782[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76783 = lit8_41344; ({ const Value t76784[] = {Value(function(w4895, "", 1, {}, 2))}; invoke(t76783, NM(16), SITE(47747), t76784, uint32_t(1)); }); })})}; invoke(t76781, NM(839), SITE(47748), t76782, uint32_t(2)); }); });
(void)({ const Value t76785 = gl_41347; ({ const Value t76786[] = {T6_41348}; invoke(t76785, NM(1132), SITE(47749), t76786, uint32_t(1)); }); });
(void)({ const Value t76787 = get(gl_41347, NM(127), SITE(47750)); ({ const Value t76788[] = {element(get(get(get(get(gl_41347, NM(124), SITE(47751)), NM(1821), SITE(47752)), NM(125), SITE(47753)), NM(81), SITE(47754)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76787, NM(1829), SITE(47755), t76788, uint32_t(4)); }); });
(void)({ const Value t76789 = gl_41347; ({ const Value t76790[] = {TX(2617), ({ const Value t76791[] = {b_41355}; construct(global(NM(205), SITE(47756)), t76791, uint32_t(1)); }), lengthOf(b_41355, SITE(47757))}; invoke(t76789, NM(1015), SITE(47758), t76790, uint32_t(3)); }); });
return undefined;
}
Value w4889(const Call& c) { (void)c;  return Value(f4889(c[0], c[1], c[2])); }
// face7 140299
Value f4905(Value X0_41443, Value X1_41444, Value o0_41445, Value o1_41446, Value y02_41447, Value y12_41448, Value c2_41449, double k_41450, Value L5_41410, Value out10_41411, Value cache2_41416, Value sc_41409) { if (missing(k_41450)) k_41450 = 3.0; 
return ({ const Value t77003 = L5_41410; ({ const Value t77004[] = {f4902(X0_41443, o0_41445, y02_41447, out10_41411, cache2_41416, sc_41409), f4902(X1_41444, o1_41446, y02_41447, out10_41411, cache2_41416, sc_41409), f4902(X1_41444, o1_41446, y12_41448, out10_41411, cache2_41416, sc_41409), f4902(X0_41443, o0_41445, y12_41448, out10_41411, cache2_41416, sc_41409), c2_41449, Value(k_41450)}; invoke(t77003, NM(1069), SITE(47870), t77004, uint32_t(6)); }); });
}
// lie2 140375
double f4915(Value X_41526, Value o_41527, Value sc_41409, Value cache2_41416, Value out10_41411) { 
return ({ Value t77059 = ({ const Value t77057 = sc_41409; ({ const Value t77058[] = {f4901(X_41526, cache2_41416, sc_41409, out10_41411), Value((less(o_41527, Value(0.0), 0) ? (-1.0) : 1.0)), Value(std::fabs(num(o_41527))), X_41526}; invoke(t77057, NM(1268), SITE(47896), t77058, uint32_t(4)); }); }); (num(t77059) - num(get(f4901(X_41526, cache2_41416, sc_41409, out10_41411), NM(542), SITE(47897)))); });
}
// gateLamps 140428
Value f4919(Value A3_41574, Value s2_41575) { Globals& G = *now_; 
Value g_41576 = get(get(A3_41574, NM(4), SITE(47904)), NM(1933), SITE(47905)); double d_41577 = (num(({ Value t77064 = get(g_41576, NM(103), SITE(47906)); add(t77064, Value(G.AHEAD2_4630)); })) - num(s2_41575));
if (((!truthy(get(g_41576, NM(66), SITE(47907))) || (d_41577 < 0.0)) || (d_41577 > 400.0))) {
return undefined;
}
double X_41578 = (num(({ Value t77065 = get(g_41576, NM(103), SITE(47908)); add(t77065, Value(G.AHEAD2_4630)); })) - 0.4); Value m3_41579 = get(f4896(get(A3_41574, NM(4), SITE(47909)), g_41576, Value(X_41578)), NM(58), SITE(47910));
{ double i_41580 = 0.0;
for (; ({ double t77067 = i_41580; less(Value(t77067), get(g_41576, NM(66), SITE(47911)), 0); }); (i_41580 = (i_41580 + 1.0))) {
{
Value p_41581 = ({ const Value t77068 = get(A3_41574, NM(1561), SITE(47912)); ({ const Value t77069[] = {Value(X_41578), add(m3_41579, ({ Value t77070 = G.EYES2_4643; element(t77070, i_41580); })), Value((G.LOW10_4639 + 0.23))}; invoke(t77068, NM(1044), SITE(47913), t77069, uint32_t(3)); }); });
(void)({ const Value t77071 = A3_41574; ({ const Value t77072[] = {p_41581, Value(0.62), listed({Value(1.0), Value(0.14), Value(0.1)}), Value(0.9)}; invoke(t77071, NM(1044), SITE(47914), t77072, uint32_t(4)); }); });
(void)({ const Value t77073 = A3_41574; ({ const Value t77074[] = {p_41581, Value(0.2), listed({Value(1.0), Value(0.62), Value(0.5)}), Value(0.95)}; invoke(t77073, NM(1044), SITE(47915), t77074, uint32_t(4)); }); });
}
} }
return undefined;
}
// Y 140762
Value f4970(double i2_41906, double j_41907, Value l_41862, Value N8_41896) { 
return ({ Value t77501 = get(element(l_41862, i2_41906), NM(191), SITE(48200)); add(t77501, Value(({ double t77500 = (({ Value t77499 = get(element(l_41862, i2_41906), NM(140), SITE(48201)); (num(t77499) - num(get(element(l_41862, i2_41906), NM(191), SITE(48202)))); }) * j_41907); (t77500 / (num(N8_41896) - 1.0)); }))); });
}
// function 144227
Value w5060(const Call& c) { (void)c;   const Value n4_42409 = c.fn->held_()[0]; const Value K2_42382 = c.fn->held_()[1]; const double back6_42384 = num(c.fn->held_()[2]);  Value w_42410 = c[0]; 
return made(SHAPE(754), {Value(((num(({ Value t78127 = (truthy(n4_42409) ? element(get(element(get(K2_42382, NM(798), SITE(48568)), 0.0), NM(418), SITE(48569)), 0.0) : Value(0.0)); add(t78127, element(w_42410, 0.0)); })) * 100.0) - back6_42384)), Value((num(element(w_42410, 1.0)) * 100.0))});
}
// function 144760
Value w5162(const Call& c) { (void)c;   const Value tub_42757 = c.fn->held_()[0];  Value v_42944 = c[0]; 
return Value((std::fabs(({ Value t79594 = element(get(v_42944, NM(124), SITE(49385)), 1.0); (num(t79594) - num(get(tub_42757, NM(8), SITE(49386)))); })) < 0.1));
}
// function 145080
Value w5231(const Call& c) { (void)c;   const Value s2_43377 = c.fn->held_()[0]; const Value M_2_43361 = c.fn->held_()[1]; const double S44_42502 = num(c.fn->held_()[2]); const double TT_42504 = num(c.fn->held_()[3]);  Value p_43396 = c[0]; 
return listed({Value(((6.0 + (({ double t79789 = ({ double t79788 = (num(element(p_43396, 0.0)) * num(s2_43377)); (t79788 - num(get(M_2_43361, NM(7), SITE(49461)))); }); (t79789 / num(get(M_2_43361, NM(4), SITE(49462)))); }) * 6.0)) / S44_42502)), Value((((S44_42502 - 6.0) - (({ double t79791 = ({ Value t79790 = element(p_43396, 1.0); (num(t79790) - num(get(M_2_43361, NM(8), SITE(49463)))); }); (t79791 / num(get(M_2_43361, NM(140), SITE(49464)))); }) * 6.0)) / TT_42504))});
}
// function 146027
Value w5290(const Call& c) { (void)c;      
return Value(1.0);
}
// up6 155834
Value f5399(Value k_44595) { 
return Value(function(w5400, "", 2, {k_44595}, 2));
}
// function 155841
Value w5406(const Call& c) { (void)c;     Value g_44606 = c[0]; 
return lengthOf(get(g_44606, NM(1512), SITE(51030)), SITE(51031));
}
// retune 171208
Value f5544(Value s2_45585) { Globals& G = *now_; 
(void)({ const Value t83956 = s2_45585; Value t83955 = get(t83956, NM(2101), SITE(52493)); if (!truthy(t83955)) { t83955 = Value(object()); set(t83956, NM(2101), t83955, SITE(52494)); } t83955; });
Value all6_45586 = ({ const Value t83962 = ({ Arr* t83957 = array(3); spread(t83957, ({ const Value t83958 = get(s2_45585, NM(1512), SITE(52495)); truthy(t83958) ? t83958 : Value(array()); })); t83957->push(get(s2_45585, NM(2102), SITE(52496))); spread(t83957, ({ const Value t83960 = ({ const Value t83959 = get(s2_45585, NM(1314), SITE(52497)); truthy(t83959) ? t83959 : Value(array()); }); ({ const Value t83961[] = {Value(function(w5545, "", 1, {}, 2))}; invoke(t83960, NM(16), SITE(52498), t83961, uint32_t(1)); }); })); Value{t83957}; }); ({ const Value t83963[] = {global(NM(332), SITE(52499))}; invoke(t83962, NM(70), SITE(52500), t83963, uint32_t(1)); }); });
for (Keys t83964(G.RETUNED_5673); t83964.next();) { Value key7_45588 = t83964.now();
{
double i_45589 = num(key7_45588); const Value t83965 = listOf(element(G.RETUNED_5673, key7_45588)); Value v_45590 = element(t83965, 0.0); Value k_45591 = element(t83965, 1.0);
if (less(({ const Value t83966 = element(get(s2_45585, NM(2101), SITE(52501)), i_45589); truthy(t83966) ? t83966 : Value(0.0); }), v_45590, 3)) {
continue;
}
(void)({ const Value t83967 = v_45590; put(get(s2_45585, NM(2101), SITE(52502)), Value(i_45589), t83967); t83967; });

for (Walk t83968(all6_45586); t83968.next();) { Value c2_45593 = t83968.now();
if (equal(get(c2_45593, NM(495), SITE(52503)), Value(i_45589))) {
{
for (Walk t83969(({ const Value t83970 = get(c2_45593, NM(2103), SITE(52504)); truthy(t83970) ? t83970 : Value(array()); })); t83969.next();) { Value l_45594 = t83969.now();
if (truthy(get(l_45594, NM(2104), SITE(52505)))) {
(void)({ const double t83973 = (Jround((({ Value t83972 = get(l_45594, NM(2104), SITE(52506)); (num(t83972) * num(({ const Value t83971 = element(k_45591, get(l_45594, NM(550), SITE(52507))); truthy(t83971) ? t83971 : Value(1.0); }))); }) * 1000.0)) / 1000.0); set(l_45594, NM(2104), Value(t83973), SITE(52508)); t83973; });
}
}
}
}
}
if (truthy(({ Value t83975; t83975 = ({ const Value t83976 = get(s2_45585, NM(610), SITE(52509)); if (t83976.none()) goto L83974; element(t83976, i_45589); }); L83974: t83975; }))) {
(void)({ Value t83979 = get(s2_45585, NM(610), SITE(52511)); ({ const double t83978 = (Jround((({ Value t83977 = element(get(s2_45585, NM(610), SITE(52510)), i_45589); (num(t83977) * num(element(k_45591, 2.0))); }) * 1000.0)) / 1000.0); put(t83979, Value(i_45589), Value(t83978)); t83978; }); });
}
{
Value t_45595 = ({ const Value t83986 = ({ Value t83981; t83981 = ({ const Value t83982 = get(get(s2_45585, NM(2103), SITE(52512)), NM(2085), SITE(52513)); if (t83982.none()) goto L83980; element(t83982, i_45589); }); L83980: t83981; }); truthy(t83986) ? t83986 : ({ Value t83984; t83984 = ({ const Value t83985 = get(get(s2_45585, NM(2103), SITE(52514)), NM(57), SITE(52515)); if (t83985.none()) goto L83983; element(t83985, i_45589); }); L83983: t83984; }); });
if (truthy(t_45595)) {
(void)({ const Value t83987 = f5546(s2_45585, i_45589); ({ const Value t83988[] = {t_45595}; invoke(t83987, NM(1185), SITE(52516), t83988, uint32_t(1)); }); });
}
for (Walk t83989(listed({TX(3003), TX(2688)})); t83989.next();) { Value q2_45596 = t83989.now();
if (truthy(element(get(s2_45585, NM(2103), SITE(52517)), q2_45596))) {
(void)eraseAt(element(get(s2_45585, NM(2103), SITE(52518)), q2_45596), Value(i_45589));
}
}
}
for (Keys t83990(k_45591); t83990.next();) { Value d_45597 = t83990.now();
{
Value m3_45598 = ({ Value t83992; t83992 = ({ const Value t83993 = get(s2_45585, NM(1219), SITE(52519)); if (t83993.none()) goto L83991; element(t83993, glue({Value(i_45589), TX(2883), d_45597})); }); L83991: t83992; });
if (truthy(({ Value t83995; t83995 = ({ const Value t83996 = m3_45598; if (t83996.none()) goto L83994; get(t83996, NM(2104), SITE(52520)); }); L83994: t83995; }))) {
{
(void)({ const Value t83999 = ({ Arr* t83997 = array(2); t83997->push(get(m3_45598, NM(2104), SITE(52521))); spread(t83997, ({ const Value t83998 = get(m3_45598, NM(1309), SITE(52522)); truthy(t83998) ? t83998 : Value(array()); })); Value{t83997}; }); set(m3_45598, NM(1309), t83999, SITE(52523)); t83999; });
(void)eraseName(m3_45598, NM(2104));
}
}
}
}
if (truthy(({ Value t84001; t84001 = ({ const Value t84002 = get(s2_45585, NM(2089), SITE(52524)); if (t84002.none()) goto L84000; get(t84002, NM(2085), SITE(52525)); }); L84000: t84001; }))) {
{
for (Keys t84003(get(get(s2_45585, NM(2089), SITE(52526)), NM(2085), SITE(52527))); t84003.next();) { Value id_45599 = t84003.now();
if (equal(element(element(get(get(s2_45585, NM(2089), SITE(52528)), NM(2085), SITE(52529)), id_45599), 1.0), Value(i_45589))) {
{
(void)({ const Value t84009 = ({ const Value t84005 = ({ const Value t84008 = get(s2_45585, NM(2089), SITE(52532)); Value t84007 = get(t84008, NM(1309), SITE(52530)); if (!truthy(t84007)) { t84007 = Value(object()); set(t84008, NM(1309), t84007, SITE(52531)); } t84007; }); const Value t84006 = id_45599; Value t84004 = element(t84005, t84006); if (!truthy(t84004)) { t84004 = Value(array()); put(t84005, t84006, t84004); } t84004; }); ({ const Value t84010[] = {element(get(get(s2_45585, NM(2089), SITE(52533)), NM(2085), SITE(52534)), id_45599)}; invoke(t84009, NM(1185), SITE(52535), t84010, uint32_t(1)); }); });
(void)eraseAt(get(get(s2_45585, NM(2089), SITE(52536)), NM(2085), SITE(52537)), id_45599);
}
}
}
}
}
}
}
return s2_45585;
}
// function 171255
Value w5607(const Call& c) { (void)c;     Value x_45862 = c[0]; 
return get(x_45862, NM(400), SITE(53185));
}
// put7 172811
Value f5691(Value ok2_46110, Value t_46111, Value l_46106) { 
if (truthy(ok2_46110)) {
(void)({ const Value t85156 = l_46106; ({ const Value t85157[] = {t_46111}; invoke(t85156, NM(2), SITE(53768), t85157, uint32_t(1)); }); });
}
return undefined;
}
// ladderWithout 173580
Value f5791(Value s2_46476, Value cls_46477) { Globals& G = *now_; 
Value l_46478 = ({ const Value t86063[] = {s2_46476, f5785(s2_46476, cls_46477)}; call(G.shuffle_5736, undefined, t86063, uint32_t(2)); }); double n3_46479 = 0.0;
Value got_46480 = Value(object());
(void)({ const Value t86064 = l_46478; ({ const Value t86065[] = {Value(function(w5792, "", 1, {got_46480}, 2))}; invoke(t86064, NM(21), SITE(54610), t86065, uint32_t(1)); }); });
while (less(lengthOf(l_46478, SITE(54611)), Value(1.0), 1)) {
{
Value next3_46482 = Value(array());
{ double k_46483 = 0.0;
for (; ({ double t86067 = k_46483; less(Value(t86067), lengthOf(l_46478, SITE(54612)), 0); }); (void)(k_46483 = (k_46483 + 2.0))) {
{
Value w_46484 = (truthy(({ Value t86072 = l_46478; element(t86072, (k_46483 + 1.0)); })) ? ({ const Value t86068[] = {s2_46476, ({ Value t86069 = l_46478; element(t86069, k_46483); }), ({ Value t86070 = l_46478; element(t86070, (k_46483 + 1.0)); }), Value(true)}; call(G.beats_5849, undefined, t86068, uint32_t(4)); }) : ({ Value t86071 = l_46478; element(t86071, k_46483); }));
(void)({ const Value t86073 = got_46480; const Value t86074 = w_46484; const Value t86075 = element(t86073, t86074); const Value t86076 = add(t86075, Value(10.0)); put(t86073, t86074, t86076); t86076; });
(void)({ const Value t86077 = next3_46482; ({ const Value t86078[] = {w_46484}; invoke(t86077, NM(2), SITE(54613), t86078, uint32_t(1)); }); });
if (equal(lengthOf(l_46478, SITE(54614)), Value(2.0))) {
{
(void)({ const Value t86079 = got_46480; const Value t86080 = w_46484; const Value t86081 = element(t86079, t86080); const Value t86082 = add(t86081, Value(5.0)); put(t86079, t86080, t86082); t86082; });
(void)({ const Value t86083 = got_46480; const Value t86084 = (equal(w_46484, ({ Value t86089 = l_46478; element(t86089, k_46483); })) ? ({ Value t86087 = l_46478; element(t86087, (k_46483 + 1.0)); }) : ({ Value t86088 = l_46478; element(t86088, k_46483); })); const Value t86085 = element(t86083, t86084); const Value t86086 = add(t86085, Value(2.0)); put(t86083, t86084, t86086); t86086; });
}
}
}
} }
(void)(l_46478 = next3_46482);
(n3_46479 = (n3_46479 + 1.0));
}
}
for (Keys t86090(got_46480); t86090.next();) { Value id_46485 = t86090.now();
(void)({ const Value t86091[] = {s2_46476, cls_46477, id_46485, element(got_46480, id_46485)}; call(G.score_5850, undefined, t86091, uint32_t(4)); });
}
return element(l_46478, 0.0);
}
// function 173890
Value w5827(const Call& c) { (void)c;     Value l_46601 = c[0]; 
return element(l_46601, 0.0);
}
// function 175227
Value w5890(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_46787 = c.fn->held_()[0]; const Value s2_46782 = c.fn->held_()[1];  Value id_46811 = c[0]; 
return ({ const Value t87332 = ({ const Value t87328 = get(q2_46787, NM(1512), SITE(55736)); ({ const Value t87329[] = {get(element(G.RIVALS_5792, id_46811), NM(495), SITE(55737))}; invoke(t87328, NM(443), SITE(55738), t87329, uint32_t(1)); }); }); !truthy(t87332) ? t87332 : Value(({ Value t87331 = get(element(get(s2_46782, NM(2180), SITE(55739)), id_46811), NM(143), SITE(55740)); less(t87331, ({ const Value t87330[] = {s2_46782}; call(G.stamp2_5842, undefined, t87330, uint32_t(1)); }), 2); })); });
}
// callAfter 175343
Value f5910(Value a2_46875, Value b_46876) { 

if (({ Value t87519 = f5911(b_46876); less(t87519, f5911(a2_46875), 1); })) {
return TX(3649);
}
if (truthy(({ const bool t87521 = (less(get(b_46876, NM(2120), SITE(55961)), Value(0.0), 0) && less(get(a2_46875, NM(2120), SITE(55962)), Value(0.0), 3)); t87521 ? Value(t87521) : ({ const Value t87520 = get(get(b_46876, NM(2157), SITE(55963)), NM(2161), SITE(55964)); !truthy(t87520) ? t87520 : Value(!truthy(get(get(a2_46875, NM(2157), SITE(55965)), NM(2161), SITE(55966)))); }); }))) {
return TX(3650);
}
if (truthy(({ const Value t87524 = ({ const Value t87523 = ({ const Value t87522 = get(a2_46875, NM(2254), SITE(55967)); !truthy(t87522) ? t87522 : Value(equal(get(get(a2_46875, NM(2254), SITE(55968)), NM(1913), SITE(55969)), TX(965))); }); !truthy(t87523) ? t87523 : f5912(b_46876); }); !truthy(t87524) ? t87524 : Value(less(get(get(b_46876, NM(2254), SITE(55970)), NM(2234), SITE(55971)), Value(1.0), 1)); }))) {
return TX(3651);
}

if ((({ Value t87525 = f5913(b_46876); less(t87525, f5913(a2_46875), 1); }) && !equal(({ Value t87527; t87527 = ({ const Value t87528 = get(b_46876, NM(2254), SITE(55972)); if (t87528.none()) goto L87526; get(t87528, NM(83), SITE(55973)); }); L87526: t87527; }), TX(3553)))) {
return TX(3652);
}
return null;
}
// function 175834
Value w5941(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47018 = c.fn->held_()[0];  Value id_47038 = c[0]; 
return ({ const Value t88363[] = {s2_47018, id_47038}; call(G.nameOf2_5848, undefined, t88363, uint32_t(2)); });
}
// function 176842
Value w6012(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_47199 = c.fn->held_()[0]; const double x02_47203 = num(c.fn->held_()[1]); const double W9_47201 = num(c.fn->held_()[2]); const double S44_47200 = num(c.fn->held_()[3]); const double y02_47204 = num(c.fn->held_()[4]); const double H7_47202 = num(c.fn->held_()[5]); const Value i_47196 = c.fn->held_()[6]; const Value coat3_47197 = c.fn->held_()[7]; const Value m3_47194 = c.fn->held_()[8];  Value p2_47209 = c[0]; 
double mid6_47210 = (num(({ Value t89026 = get(A3_47199, NM(394), SITE(57509)); add(t89026, get(A3_47199, NM(166), SITE(57510))); })) / 2.0); double at19_47211 = ((x02_47203 + (W9_47201 / 2.0)) - (mid6_47210 * S44_47200)); double g_47212 = (y02_47204 + 0.052);
if (equal(m3_47194, Value(0.0))) {
{
(void)f6013(TX(4000), TX(4001), p2_47209, x02_47203, y02_47204, W9_47201, H7_47202);
(void)({ const Value t89027 = p2_47209; ({ const Value t89028[] = {glue({TX(89), Value(x02_47203), TX(67), Value((y02_47204 + 0.15)), TX(4002), Value((y02_47204 + 0.21)), TX(4003), Value((y02_47204 + 0.17)), TX(4004), Value((y02_47204 + 0.23)), TX(4005), Value((y02_47204 + 0.18)), TX(4006), Value((y02_47204 + 0.22)), TX(1826), Value(y02_47204), TX(2089), Value(x02_47203), TX(4007)}), TX(4008), Value(0.0)}; invoke(t89027, NM(550), SITE(57511), t89028, uint32_t(3)); }); });
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
(void)({ const Value t89029 = p2_47209; ({ const Value t89030[] = {glue({TX(89), Value(x02_47203), TX(67), Value(y02_47204), TX(1826), Value((g_47212 + ((num(get(A3_47199, NM(42), SITE(57512))) * S44_47200) * 0.23))), TX(4009), Value((g_47212 + ((num(get(A3_47199, NM(42), SITE(57513))) * S44_47200) * 0.33))), TX(4010), Value((g_47212 + ((num(get(A3_47199, NM(42), SITE(57514))) * S44_47200) * 0.24))), TX(4011), Value((g_47212 + ((num(get(A3_47199, NM(42), SITE(57515))) * S44_47200) * 0.33))), TX(4012), Value((g_47212 + ((num(get(A3_47199, NM(42), SITE(57516))) * S44_47200) * 0.25))), TX(1826), Value(y02_47204), TX(4007)}), TX(4013), Value(0.0)}; invoke(t89029, NM(550), SITE(57517), t89030, uint32_t(3)); }); });
{ double n4_47225 = 0.0;
for (; (n4_47225 < 26.0); (n4_47225 = (n4_47225 + 1.0))) {
(void)({ const Value t89032 = p2_47209; ({ const Value t89033[] = {Value((x02_47203 + ((Jmod((n4_47225 * 73.0), 100.0) / 100.0) * W9_47201))), Value((y02_47204 + ((Jmod((n4_47225 * 41.0), 97.0) / 97.0) * H7_47202))), Value(0.003), TX(309), Value(0.0)}; invoke(t89032, NM(171), SITE(57518), t89033, uint32_t(5)); }); });
} }
}
}
if (equal(m3_47194, Value(1.0))) {
{
(void)f6013(TX(4014), TX(2715), p2_47209, x02_47203, y02_47204, W9_47201, H7_47202);
(void)f6014(TX(4015), MISSING, p2_47209, x02_47203, y02_47204, W9_47201);
for (Walk t89034(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t89034.next();) { Value a3_47229 = t89034.now();
(void)({ const Value t89035 = p2_47209; ({ const Value t89036[] = {listed({listed({a3_47229, Value(g_47212)}), listed({a3_47229, Value((g_47212 + 0.13))}), listed({Value((num(a3_47229) - 0.02)), Value((g_47212 + 0.17))}), listed({a3_47229, Value((g_47212 + 0.12))}), listed({add(a3_47229, Value(0.02)), Value((g_47212 + 0.18))})}), TX(4016), Value(0.005)}; invoke(t89035, NM(117), SITE(57519), t89036, uint32_t(3)); }); });
}
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
const Value t89037 = listOf(f6016(Value(1.75), 1.525, at19_47211, S44_47200, g_47212)); Value a2_47226 = element(t89037, 0.0); Value b_47227 = element(t89037, 1.0); const Value t89038 = listOf(f6016(Value(0.35), 1.5, at19_47211, S44_47200, g_47212)); Value c2_47228 = element(t89038, 0.0);
(void)({ const Value t89039 = p2_47209; ({ const Value t89040[] = {c2_47228, Value((num(b_47227) - 0.002)), Value((num(a2_47226) - num(c2_47228))), Value(0.02), TX(4017), Value(0.0)}; invoke(t89039, NM(61), SITE(57520), t89040, uint32_t(6)); }); });
(void)({ const Value t89041 = p2_47209; ({ const Value t89042[] = {c2_47228, add(b_47227, Value(0.002)), Value(0.009), TX(4018)}; invoke(t89041, NM(171), SITE(57521), t89042, uint32_t(4)); }); });
(void)({ const Value t89043 = p2_47209; ({ const Value t89044[] = {c2_47228, add(b_47227, Value(0.002)), Value(0.004), TX(1840)}; invoke(t89043, NM(171), SITE(57522), t89044, uint32_t(4)); }); });
{ double n4_47230 = 0.0;
for (; (n4_47230 < 14.0); (n4_47230 = (n4_47230 + 1.0))) {
(void)({ const Value t89046 = p2_47209; ({ const Value t89047[] = {listed({listed({Value((x02_47203 + (n4_47230 * 0.028))), Value(((y02_47204 + 0.25) - (Jmod(n4_47230, 3.0) * 0.02)))}), listed({Value(((x02_47203 + (n4_47230 * 0.028)) - 0.006)), Value(((y02_47204 + 0.235) - (Jmod(n4_47230, 3.0) * 0.02)))})}), TX(4019), Value(0.002)}; invoke(t89046, NM(117), SITE(57523), t89047, uint32_t(3)); }); });
} }
}
}
if (equal(m3_47194, Value(2.0))) {
{
(void)f6013(TX(4020), TX(4021), p2_47209, x02_47203, y02_47204, W9_47201, H7_47202);
(void)f6014(TX(4022), MISSING, p2_47209, x02_47203, y02_47204, W9_47201);
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
const Value t89048 = listOf(f6016(add(get(A3_47199, NM(394), SITE(57524)), Value(0.02)), 0.96, at19_47211, S44_47200, g_47212)); Value a2_47231 = element(t89048, 0.0); Value b_47232 = element(t89048, 1.0);
(void)({ const Value t89049 = p2_47209; ({ const Value t89050[] = {listed({listed({a2_47231, b_47232}), listed({Value((num(a2_47231) - 0.036)), add(b_47232, Value(0.012))}), listed({Value((num(a2_47231) - 0.038)), add(b_47232, Value(0.02))}), listed({a2_47231, add(b_47232, Value(0.01))})}), TX(1835)}; invoke(t89049, NM(124), SITE(57525), t89050, uint32_t(2)); }); });
(void)({ const Value t89051 = p2_47209; ({ const Value t89052[] = {Value((num(a2_47231) - 0.003)), Value((num(b_47232) - 0.034)), Value(0.013), Value(0.034), TX(4023), Value(0.0)}; invoke(t89051, NM(61), SITE(57526), t89052, uint32_t(6)); }); });
(void)({ const Value t89053 = p2_47209; ({ const Value t89054[] = {add(a2_47231, Value(0.003)), Value((num(b_47232) - 0.018)), Value(0.008), TX(1835)}; invoke(t89053, NM(171), SITE(57527), t89054, uint32_t(4)); }); });
}
}
if (equal(m3_47194, Value(3.0))) {
{
(void)f6013(TX(4024), TX(4025), p2_47209, x02_47203, y02_47204, W9_47201, H7_47202);
(void)f6014(TX(4026), MISSING, p2_47209, x02_47203, y02_47204, W9_47201);
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
{ double n4_47233 = 0.0;
for (; (n4_47233 < 46.0); (n4_47233 = (n4_47233 + 1.0))) {
{
double a2_47234 = (x02_47203 + ((Jmod((n4_47233 * 61.0), 100.0) / 100.0) * W9_47201)); double b_47235 = (y02_47204 + ((Jmod((n4_47233 * 37.0), 89.0) / 89.0) * H7_47202));
(void)({ const Value t89056 = p2_47209; ({ const Value t89057[] = {listed({listed({Value(a2_47234), Value(b_47235)}), listed({Value((a2_47234 - 0.006)), Value((b_47235 - 0.022))})}), TX(4027), Value(0.0018)}; invoke(t89056, NM(117), SITE(57528), t89057, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_47194, Value(4.0))) {
{
(void)f6013(TX(4028), TX(4029), p2_47209, x02_47203, y02_47204, W9_47201, H7_47202);
(void)f6014(TX(4030), MISSING, p2_47209, x02_47203, y02_47204, W9_47201);
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
const Value t89058 = listOf(f6016(Value(2.02), 0.0, at19_47211, S44_47200, g_47212)); Value a2_47236 = element(t89058, 0.0); const Value t89059 = listOf(f6016(Value((num(get(A3_47199, NM(166), SITE(57529))) - 0.25)), 0.42, at19_47211, S44_47200, g_47212)); Value n4_47237 = element(t89059, 0.0); Value z_47238 = element(t89059, 1.0); Value x_47239 = get(p2_47209, NM(7), SITE(57530));
(void)({ const Value t89060 = x_47239; invoke(t89060, NM(35), SITE(57531), nullptr, uint32_t(0)); });
(void)({ const Value t89061 = x_47239; invoke(t89061, NM(119), SITE(57532), nullptr, uint32_t(0)); });
(void)({ const Value t89062 = x_47239; ({ const Value t89063[] = {Value(x02_47203), Value(y02_47204), Value((num(a2_47236) - x02_47203)), Value(H7_47202)}; invoke(t89062, NM(120), SITE(57533), t89063, uint32_t(4)); }); });
(void)({ const Value t89064 = x_47239; invoke(t89064, NM(121), SITE(57534), nullptr, uint32_t(0)); });
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
(void)({ const Value t89065 = x_47239; invoke(t89065, NM(40), SITE(57535), nullptr, uint32_t(0)); });
const Value t89068 = listOf(f6016(get(({ const Value t89066 = get(A3_47199, NM(236), SITE(57536)); ({ const Value t89067[] = {Value((-1.0))}; invoke(t89066, NM(81), SITE(57537), t89067, uint32_t(1)); }); }), NM(7), SITE(57538)), 0.32, at19_47211, S44_47200, g_47212)); Value f3_47240 = element(t89068, 0.0); Value q2_47241 = element(t89068, 1.0);
(void)({ const Value t89069 = p2_47209; ({ const Value t89070[] = {a2_47236, Value((num(q2_47241) - 0.004)), Value((num(n4_47237) - num(a2_47236))), Value(0.014), TX(1839), Value(0.0)}; invoke(t89069, NM(61), SITE(57539), t89070, uint32_t(6)); }); });
(void)({ const Value t89071 = p2_47209; ({ const Value t89072[] = {element(f6016(Value(2.2), 0.0, at19_47211, S44_47200, g_47212), 0.0), add(q2_47241, Value(0.01)), Value(function(w6018, "", 1, {}, 2))}; invoke(t89071, NM(664), SITE(57540), t89072, uint32_t(3)); }); });
(void)({ const Value t89073 = p2_47209; ({ const Value t89074[] = {f3_47240, q2_47241, Value(function(w6019, "", 1, {i_47196, A3_47199, Value(S44_47200), coat3_47197}, 2))}; invoke(t89073, NM(664), SITE(57541), t89074, uint32_t(3)); }); });
(void)({ const Value t89075 = x_47239; invoke(t89075, NM(35), SITE(57542), nullptr, uint32_t(0)); });
(void)({ const Value t89076 = x_47239; ({ const Value t89077[] = {n4_47237, z_47238}; invoke(t89076, NM(187), SITE(57543), t89077, uint32_t(2)); }); });
(void)({ const Value t89078 = x_47239; ({ const Value t89079[] = {Value((-0.92))}; invoke(t89078, NM(279), SITE(57544), t89079, uint32_t(1)); }); });
(void)({ const Value t89080 = x_47239; ({ const Value t89081[] = {Value((-num(n4_47237))), Value((-num(z_47238)))}; invoke(t89080, NM(187), SITE(57545), t89081, uint32_t(2)); }); });
(void)({ const Value t89082 = x_47239; invoke(t89082, NM(119), SITE(57546), nullptr, uint32_t(0)); });
(void)({ const Value t89083 = x_47239; ({ const Value t89084[] = {a2_47236, Value((g_47212 + (0.2 * S44_47200))), Value(0.3), Value((1.1 * S44_47200))}; invoke(t89083, NM(120), SITE(57547), t89084, uint32_t(4)); }); });
(void)({ const Value t89085 = x_47239; invoke(t89085, NM(121), SITE(57548), nullptr, uint32_t(0)); });
(void)f6015(made(SHAPE(945), {({ const Value t89086 = get(A3_47199, NM(236), SITE(57549)); ({ const Value t89087[] = {Value(function(w6020, "", 2, {}, 2))}; invoke(t89086, NM(16), SITE(57550), t89087, uint32_t(1)); }); })}), p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
(void)({ const Value t89088 = x_47239; invoke(t89088, NM(40), SITE(57551), nullptr, uint32_t(0)); });
}
}
if (equal(m3_47194, Value(5.0))) {
{
(void)({ const Value t89089 = p2_47209; ({ const Value t89090[] = {Value(x02_47203), Value(y02_47204), Value(W9_47201), Value(H7_47202), TX(4031), Value(0.0)}; invoke(t89089, NM(61), SITE(57552), t89090, uint32_t(6)); }); });
(void)({ const Value t89091 = p2_47209; ({ const Value t89092[] = {Value((x02_47203 + (W9_47201 / 2.0))), Value((g_47212 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t89091, NM(524), SITE(57553), t89092, uint32_t(6)); }); });
(void)f6014(TX(4032), 0.055, p2_47209, x02_47203, y02_47204, W9_47201);
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
double k_47246 = (S44_47200 * 0.33);
(void)({ const Value t89093 = p2_47209; ({ const Value t89094[] = {i_47196, Value(((x02_47203 + 0.05) - (num(get(A3_47199, NM(394), SITE(57554))) * k_47246))), Value((y02_47204 + 0.215)), Value(k_47246), made(SHAPE(986), {coat3_47197, Value(1.0)})}; invoke(t89093, NM(1141), SITE(57555), t89094, uint32_t(5)); }); });
(void)({ const Value t89095 = p2_47209; ({ const Value t89096[] = {i_47196, Value((((x02_47203 + W9_47201) - 0.05) + (num(get(A3_47199, NM(394), SITE(57556))) * k_47246))), Value((y02_47204 + 0.215)), Value(k_47246), made(SHAPE(987), {coat3_47197, Value(1.0), Value((-1.0))})}; invoke(t89095, NM(1141), SITE(57557), t89096, uint32_t(5)); }); });
}
}
if (equal(m3_47194, Value(6.0))) {
{
(void)f6013(TX(4033), TX(4034), p2_47209, x02_47203, y02_47204, W9_47201, H7_47202);
(void)({ const Value t89097 = p2_47209; ({ const Value t89098[] = {Value((x02_47203 + 0.29)), Value((y02_47204 + 0.13)), Value(0.035), TX(4035), Value(0.0)}; invoke(t89097, NM(171), SITE(57558), t89098, uint32_t(5)); }); });
(void)f6014(TX(4036), 0.07, p2_47209, x02_47203, y02_47204, W9_47201);
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
(void)f6015(made(SHAPE(988), {Value(true)}), p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
const Value t89099 = listOf(f6016(get(get(element(G.ART2_708, 11.0), NM(826), SITE(57559)), NM(7), SITE(57560)), 0.68, at19_47211, S44_47200, g_47212)); Value a2_47247 = element(t89099, 0.0); Value b_47248 = element(t89099, 1.0);
(void)({ const Value t89100 = p2_47209; ({ const Value t89101[] = {add(a2_47247, Value(0.02)), b_47248, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t89100, NM(524), SITE(57561), t89101, uint32_t(5)); }); });
(void)({ const Value t89102 = p2_47209; ({ const Value t89103[] = {listed({listed({Value((num(a2_47247) - 0.002)), add(b_47248, Value(0.014))}), listed({add(a2_47247, Value(0.004)), add(b_47248, Value(0.021))})}), G.INK4_2413, Value(0.002)}; invoke(t89102, NM(117), SITE(57562), t89103, uint32_t(3)); }); });
(void)({ const Value t89104 = p2_47209; ({ const Value t89105[] = {listed({listed({add(a2_47247, Value(0.004)), add(b_47248, Value(0.012))}), listed({add(a2_47247, Value(0.012)), add(b_47248, Value(0.019))})}), G.INK4_2413, Value(0.002)}; invoke(t89104, NM(117), SITE(57563), t89105, uint32_t(3)); }); });
}
}
if (equal(m3_47194, Value(7.0))) {
{
(void)f6013(TX(4037), TX(4038), p2_47209, x02_47203, y02_47204, W9_47201, H7_47202);
(void)({ const Value t89106 = p2_47209; ({ const Value t89107[] = {Value(x02_47203), Value((y02_47204 + 0.062)), Value(W9_47201), Value(0.05), TX(4039), Value(0.0)}; invoke(t89106, NM(61), SITE(57564), t89107, uint32_t(6)); }); });
(void)f6014(TX(4040), 0.075, p2_47209, x02_47203, y02_47204, W9_47201);
(void)({ const Value t89108 = p2_47209; ({ const Value t89109[] = {Value(0.36), Value((y02_47204 + 0.24)), Value(0.018), TX(4041), Value(0.0)}; invoke(t89108, NM(171), SITE(57565), t89109, uint32_t(5)); }); });
(void)({ const Value t89110 = p2_47209; ({ const Value t89111[] = {listed({listed({Value(0.075), Value((y02_47204 + 0.04))}), listed({Value(0.085), Value((y02_47204 + 0.19))})}), TX(4042), Value(0.004)}; invoke(t89110, NM(117), SITE(57566), t89111, uint32_t(3)); }); });
(void)({ const Value t89112 = p2_47209; ({ const Value t89113[] = {glue({TX(4043), Value((y02_47204 + 0.175)), TX(4044), Value((y02_47204 + 0.24)), TX(4045), Value((y02_47204 + 0.185)), TX(4007)}), TX(4046)}; invoke(t89112, NM(550), SITE(57567), t89113, uint32_t(2)); }); });
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
const Value t89114 = listOf(f6016(Value(1.0), 1.43, at19_47211, S44_47200, g_47212)); Value a2_47249 = element(t89114, 0.0); Value b_47250 = element(t89114, 1.0);
(void)({ const Value t89115 = p2_47209; ({ const Value t89116[] = {glue({TX(89), a2_47249, TX(67), b_47250, TX(473), add(a2_47249, Value(0.05)), TX(67), b_47250, TX(473), add(a2_47249, Value(0.047)), TX(67), Value((num(b_47250) - 0.05)), TX(473), add(a2_47249, Value(0.003)), TX(67), Value((num(b_47250) - 0.05)), TX(4007)}), TX(794)}; invoke(t89115, NM(550), SITE(57568), t89116, uint32_t(2)); }); });
for (Walk t89117(listed({Value(0.01), Value(0.024), Value(0.038)})); t89117.next();) { Value q2_47251 = t89117.now();
(void)({ const Value t89118 = p2_47209; ({ const Value t89119[] = {add(a2_47249, q2_47251), Value((num(b_47250) - 0.05)), Value(0.006), Value(0.05), TX(4047), Value(0.0)}; invoke(t89118, NM(61), SITE(57569), t89119, uint32_t(6)); }); });
}
}
}
if (equal(m3_47194, Value(8.0))) {
{
(void)({ const Value t89120 = p2_47209; ({ const Value t89121[] = {Value(x02_47203), Value(y02_47204), Value(W9_47201), Value(H7_47202), TX(4048), Value(0.0)}; invoke(t89120, NM(61), SITE(57570), t89121, uint32_t(6)); }); });
(void)({ const Value t89122 = p2_47209; ({ const Value t89123[] = {glue({TX(4049), Value((y02_47204 + H7_47202)), TX(4050), Value((y02_47204 + H7_47202)), TX(4051), Value((y02_47204 + 0.03)), TX(4052)}), TX(4053), Value(0.0)}; invoke(t89122, NM(550), SITE(57571), t89123, uint32_t(3)); }); });
(void)f6014(TX(4054), 0.055, p2_47209, x02_47203, y02_47204, W9_47201);
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
const Value t89124 = listOf(f6016(Value(0.0), 0.78, at19_47211, S44_47200, g_47212)); Value a2_47252 = element(t89124, 0.0); Value b_47253 = element(t89124, 1.0);
(void)({ const Value t89125 = p2_47209; ({ const Value t89126[] = {glue({TX(89), Value((num(a2_47252) - 0.035)), TX(67), Value((num(b_47253) - 0.025)), TX(393), a2_47252, TX(67), add(b_47253, Value(0.035)), TX(67), add(a2_47252, Value(0.045)), TX(67), Value((num(b_47253) - 0.01))}), Value(0.0), TX(2050), Value(0.004)}; invoke(t89125, NM(550), SITE(57572), t89126, uint32_t(4)); }); });
}
}
if (equal(m3_47194, Value(9.0))) {
{
(void)({ const Value t89127 = p2_47209; ({ const Value t89128[] = {Value(x02_47203), Value(y02_47204), Value(W9_47201), Value(H7_47202), TX(4055), Value(0.0)}; invoke(t89127, NM(61), SITE(57573), t89128, uint32_t(6)); }); });
(void)f6014(TX(4056), 0.055, p2_47209, x02_47203, y02_47204, W9_47201);
(void)({ const Value t89129 = p2_47209; ({ const Value t89130[] = {Value(0.13), Value((g_47212 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t89129, NM(524), SITE(57574), t89130, uint32_t(5)); }); });
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
{ double n4_47254 = 0.0;
for (; (n4_47254 < 7.0); (n4_47254 = (n4_47254 + 1.0))) {
(void)({ const Value t89132 = p2_47209; ({ const Value t89133[] = {Value((0.275 + (n4_47254 * 0.019))), Value(y02_47204), Value(0.0195), Value(H7_47202), (truthy(double(i32(n4_47254) & i32(1.0))) ? TX(4057) : TX(4058)), Value(0.0)}; invoke(t89132, NM(61), SITE(57575), t89133, uint32_t(6)); }); });
} }
(void)({ const Value t89134 = p2_47209; ({ const Value t89135[] = {listed({listed({Value(0.275), Value(y02_47204)}), listed({Value(0.268), Value(y02_47204)}), listed({Value(0.272), Value((y02_47204 + H7_47202))}), listed({Value(0.275), Value((y02_47204 + H7_47202))})}), TX(4059), Value(0.0)}; invoke(t89134, NM(124), SITE(57576), t89135, uint32_t(3)); }); });
}
}
if (equal(m3_47194, Value(10.0))) {
{
(void)({ const Value t89136 = p2_47209; ({ const Value t89137[] = {Value(x02_47203), Value(y02_47204), Value(W9_47201), Value(H7_47202), TX(4060), Value(0.0)}; invoke(t89136, NM(61), SITE(57577), t89137, uint32_t(6)); }); });
{ double n4_47255 = 0.0;
for (; (n4_47255 < 10.0); (n4_47255 = (n4_47255 + 1.0))) {
(void)({ const Value t89139 = p2_47209; ({ const Value t89140[] = {Value((x02_47203 + (n4_47255 * 0.04))), Value(y02_47204), Value(0.018), Value(H7_47202), TX(4061), Value(0.0)}; invoke(t89139, NM(61), SITE(57578), t89140, uint32_t(6)); }); });
} }
(void)f6014(TX(4062), 0.055, p2_47209, x02_47203, y02_47204, W9_47201);
(void)({ const Value t89141 = p2_47209; ({ const Value t89142[] = {Value(0.35), Value((y02_47204 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t89141, NM(524), SITE(57579), t89142, uint32_t(5)); }); });
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
(void)({ const Value t89143 = p2_47209; ({ const Value t89144[] = {Value(0.345), Value(g_47212), Value(0.01), Value(0.045), TX(4063)}; invoke(t89143, NM(61), SITE(57580), t89144, uint32_t(5)); }); });
(void)({ const Value t89145 = p2_47209; ({ const Value t89146[] = {TX(4064), TX(4065), Value(0.0)}; invoke(t89145, NM(550), SITE(57581), t89146, uint32_t(3)); }); });
(void)({ const Value t89147 = p2_47209; ({ const Value t89148[] = {TX(4066), TX(4067), TX(4068), Value(0.002)}; invoke(t89147, NM(550), SITE(57582), t89148, uint32_t(4)); }); });
}
}
if (equal(m3_47194, Value(11.0))) {
{
(void)f6013(TX(4069), TX(4070), p2_47209, x02_47203, y02_47204, W9_47201, H7_47202);
(void)f6014(TX(4071), 0.062, p2_47209, x02_47203, y02_47204, W9_47201);
(void)({ const Value t89149 = p2_47209; ({ const Value t89150[] = {listed({listed({Value(0.32), Value(g_47212)}), listed({Value(0.4), Value(g_47212)}), listed({Value(0.36), Value((g_47212 + 0.15))})}), TX(4072)}; invoke(t89149, NM(124), SITE(57583), t89150, uint32_t(2)); }); });
for (Walk t89151(listed({listed({Value(0.345), Value(0.03), TX(4073)}), listed({Value(0.37), Value(0.05), TX(4046)}), listed({Value(0.36), Value(0.09), TX(4073)})})); t89151.next();) { const Value t89152 = listOf(t89151.now()); Value a3_47259 = element(t89152, 0.0); Value b2_47260 = element(t89152, 1.0); Value c3_47261 = element(t89152, 2.0);
(void)({ const Value t89153 = p2_47209; ({ const Value t89154[] = {a3_47259, add(Value(g_47212), b2_47260), Value(0.005), c3_47261, Value(0.0)}; invoke(t89153, NM(171), SITE(57584), t89154, uint32_t(5)); }); });
}
(void)f6017(p2_47209, x02_47203, W9_47201, g_47212, A3_47199, S44_47200);
(void)f6015(undefined, p2_47209, i_47196, at19_47211, g_47212, S44_47200, coat3_47197, A3_47199);
const Value t89155 = listOf(f6016(Value(1.1), 1.13, at19_47211, S44_47200, g_47212)); Value a2_47256 = element(t89155, 0.0); Value b_47257 = element(t89155, 1.0); const Value t89156 = listOf(f6016(Value(1.1), 0.1, at19_47211, S44_47200, g_47212)); Value c2_47258 = element(t89156, 0.0);
(void)({ const Value t89157 = p2_47209; ({ const Value t89158[] = {Value((num(a2_47256) - 0.006)), Value((g_47212 + (0.15 * S44_47200))), Value(0.012), Value(((num(b_47257) - g_47212) - (0.15 * S44_47200))), TX(4074), Value(0.0)}; invoke(t89157, NM(61), SITE(57585), t89158, uint32_t(6)); }); });
(void)({ const Value t89159 = p2_47209; ({ const Value t89160[] = {glue({TX(89), a2_47256, TX(67), b_47257, TX(393), Value((num(a2_47256) - 0.05)), TX(67), add(b_47257, Value(0.045)), TX(67), Value((num(a2_47256) - 0.045)), TX(67), add(b_47257, Value(0.008)), TX(393), Value((num(a2_47256) - 0.04)), TX(67), Value((num(b_47257) - 0.01)), TX(67), a2_47256, TX(67), b_47257, TX(393), add(a2_47256, Value(0.05)), TX(67), add(b_47257, Value(0.045)), TX(67), add(a2_47256, Value(0.045)), TX(67), add(b_47257, Value(0.008)), TX(393), add(a2_47256, Value(0.04)), TX(67), Value((num(b_47257) - 0.01)), TX(67), a2_47256, TX(67), b_47257, TX(4007)}), TX(4075), TX(4076), Value(0.002)}; invoke(t89159, NM(550), SITE(57586), t89160, uint32_t(4)); }); });
(void)({ const Value t89161 = p2_47209; ({ const Value t89162[] = {a2_47256, b_47257, Value(0.008), TX(4077)}; invoke(t89161, NM(171), SITE(57587), t89162, uint32_t(4)); }); });
}
}
return undefined;
}
// function 177244
Value w6064(const Call& c) { (void)c;     Value p2_47422 = c[0]; 
(void)({ const Value t89530 = p2_47422; ({ const Value t89531[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t89530, NM(239), SITE(57798), t89531, uint32_t(3)); }); });
(void)({ const Value t89532 = p2_47422; ({ const Value t89533[] = {Value(0.32), Value(0.0), Value(function(w6065, "", 1, {}, 2))}; invoke(t89532, NM(664), SITE(57799), t89533, uint32_t(3)); }); });
return undefined;
}
// function 177254
Value w6072(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47353 = c.fn->held_()[0];  Value p3_47430 = c[0]; 
return ({ const Value t89547[] = {p3_47430, ({ Obj* t89548 = object(3); t89548->put(NM(2415), Value(1.0)); t89548->put(NM(186), TX(4165)); copyInto(t89548, get(s2_47353, NM(2408), SITE(57805))); Value{t89548}; })}; call(G.mug_2453, undefined, t89547, uint32_t(2)); });
}
// aim 177965
Value f6114(Value m3_47605, Value X_47606, Value Y_47607, Value o_47608) { Globals& G = *now_; if (missing(o_47608)) o_47608 = Value(object()); 
Value P15_47609 = ({ const Value t89935 = ({ const Value t89934 = ({ Value t89933 = G.POSES_1857; element(t89933, get(m3_47605, NM(361), SITE(58080))); }); truthy(t89934) ? t89934 : get(G.POSES_1857, NM(875), SITE(58081)); }); ({ const Value t89936[] = {({ const Value t89937 = get(m3_47605, NM(174), SITE(58082)); truthy(t89937) ? t89937 : Value(0.0); }), m3_47605}; call(t89935, undefined, t89936, uint32_t(2)); }); }); Value h4_47610 = ({ const Value t89938 = get(P15_47609, NM(140), SITE(58083)); !t89938.none() ? t89938 : Value(0.9); }); Value a2_47611 = ({ const Value t89939 = get(P15_47609, NM(245), SITE(58084)); truthy(t89939) ? t89939 : Value(0.0); }); double k_47612 = (equal(get(m3_47605, NM(425), SITE(58085)), TX(3160)) ? 0.98 : 1.0); Value sx_47613 = add(({ const Value t89940 = get(P15_47609, NM(7), SITE(58086)); truthy(t89940) ? t89940 : Value(0.0); }), Value((std::sin(num(a2_47611)) * 0.52))); Value sy_47614 = add(h4_47610, Value((std::cos(num(a2_47611)) * 0.52))); Value R6_47615 = listed({Value(((({ double t89942 = (num(X_47606) - num(get(m3_47605, NM(7), SITE(58087)))); (t89942 * num(({ const Value t89941 = get(m3_47605, NM(370), SITE(58088)); truthy(t89941) ? t89941 : Value(1.0); }))); }) / k_47612) - num(sx_47613))), Value((((num(Y_47607) - num(({ const Value t89943 = get(m3_47605, NM(8), SITE(58089)); truthy(t89943) ? t89943 : Value(0.0); }))) / k_47612) - num(sy_47614)))});
(void)({ const Value t89947 = ({ Obj* t89944 = object(3); copyInto(t89944, get(m3_47605, NM(876), SITE(58090))); t89944->put(NM(329), R6_47615); copyInto(t89944, (truthy(get(o_47608, NM(99), SITE(58092))) ? made(SHAPE(1004), {listed({Value((num(element(R6_47615, 0.0)) - 0.05)), ({ Value t89946 = element(R6_47615, 1.0); add(t89946, ({ const Value t89945 = get(o_47608, NM(2423), SITE(58091)); !t89945.none() ? t89945 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t89944}; }); set(m3_47605, NM(876), t89947, SITE(58093)); t89947; });
return m3_47605;
}
// f3 179416
double f6241(double a2_48089, Value u_48087, double W9_48052) { 
return (truthy(u_48087) ? (W9_48052 - a2_48089) : a2_48089);
}
// ribbonAt 181423
Value f6390(Value G23_48475) { 
return listed({Value((({ double t92447 = (num(get(G23_48475, NM(166), SITE(59369))) - 1.2); Jmin(t92447, ((num(({ Value t92446 = get(get(G23_48475, NM(149), SITE(59370)), NM(7), SITE(59371)); add(t92446, get(G23_48475, NM(186), SITE(59372))); })) / 2.0) + 0.42)); }) - 0.32)), Value(0.965)});
}
// function 181778
Value w6490(const Call& c) { (void)c;   const Value P15_48780 = c.fn->held_()[0];  Value m3_48797 = c[0]; 
return ({ const Value t92957 = ({ const Value t92955 = m3_48797; !truthy(t92955) ? t92955 : Value(({ Value t92954 = get(m3_48797, NM(7), SITE(59767)); less(t92954, Value((num(get(P15_48780, NM(12), SITE(59768))) - 0.5)), 1); })); }); !truthy(t92957) ? t92957 : Value(({ Value t92956 = get(m3_48797, NM(7), SITE(59769)); less(t92956, add(get(P15_48780, NM(595), SITE(59770)), Value(0.4)), 0); })); });
}
// function 181814
Value w6501(const Call& c) { Globals& G = *now_; (void)c;   const bool second4_48820 = truthy(c.fn->held_()[0]); const double s2_48821 = num(c.fn->held_()[1]); const Value t_48819 = c.fn->held_()[2];  Value p2_48833 = c[0]; 
return ({ const Value t93005[] = {p2_48833, Value((second4_48820 && (s2_48821 > 3.7))), t_48819}; call(G.wreck2_6227, undefined, t93005, uint32_t(3)); });
}
// garage 181973
Value f6531(Value c2_48930, Value from4_48931) { Globals& G = *now_; 
const Value t93234 = c2_48930; needObject(t93234); Value G23_48932 = get(t93234, NM(703), SITE(59958)); Value col_48933 = get(({ const Value t93235[] = {get(G23_48932, NM(495), SITE(59959)), get(c2_48930, NM(1227), SITE(59960))}; call(G.paintOf_378, undefined, t93235, uint32_t(2)); }), NM(186), SITE(59961)); double A3_48934 = 1.0; double B14_48935 = 2.28; double C7_48936 = B14_48935; double D11_48937 = 3.56; Value way4_48938 = f6527(G23_48932, (A3_48934 + 0.08), B14_48935, (C7_48936 + 0.04), (D11_48937 - 0.06)); Value mid6_48939 = (truthy(get(G23_48932, NM(1078), SITE(59964))) ? add(element(get(G23_48932, NM(1078), SITE(59962)), 0.0), Value(0.1)) : Value((num(get(G23_48932, NM(186), SITE(59963))) - 0.1))); Value px3_48940 = (truthy(get(G23_48932, NM(461), SITE(59966))) ? add(get(G23_48932, NM(2148), SITE(59965)), Value(0.62)) : add(mid6_48939, Value(0.95))); Value drip2_48941 = (truthy(get(G23_48932, NM(461), SITE(59969))) ? Value((num(get(G23_48932, NM(2148), SITE(59967))) - 0.05)) : add(get(G23_48932, NM(186), SITE(59968)), Value(0.12))); double dy_48942 = (truthy(get(G23_48932, NM(461), SITE(59972))) ? (num(get(G23_48932, NM(227), SITE(59970))) * 0.74) : Jmin((num(get(G23_48932, NM(227), SITE(59971))) * 0.66), 1.5));
return made(SHAPE(1100), {TX(557), Value(5.0), listed({Value(A3_48934), Value(D11_48937)}), listed({Value(A3_48934), Value(B14_48935), Value(D11_48937)}), Value(function(w6532, "view", 1, {Value(A3_48934), px3_48940, G23_48932, Value(D11_48937), drip2_48941, Value(dy_48942)}, 2)), listed({listed({Value((A3_48934 + 0.3)), TX(3158), TX(557)}), listed({Value((D11_48937 + 0.35)), TX(3158), TX(4768)})}), listed({listed({Value(0.04), TX(1139)}), listed({Value(0.45), TX(3244)}), listed({Value((A3_48934 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((B14_48935 - 0.02))}), listed({Value((C7_48936 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((D11_48937 - 0.04))})}), Value(function(w6533, "at", 1, {G23_48932, Value(D11_48937), Value(A3_48934), px3_48940, from4_48931, way4_48938, Value(B14_48935), Value(C7_48936), col_48933, drip2_48941, Value(dy_48942)}, 0))});
}
// function 182185
Value w6568(const Call& c) { Globals& G = *now_; (void)c;   const double R6_49114 = num(c.fn->held_()[0]);  Value p2_49127 = c[0]; 
return ({ const Value t93602[] = {p2_49127, made(SHAPE(1123), {Value(R6_49114), null})}; call(G.hub_2429, undefined, t93602, uint32_t(2)); });
}
// function 182301
Value w6600(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49214 = c.fn->held_()[0]; const double down5_49226 = num(c.fn->held_()[1]);  Value p3_49235 = c[0]; 
return ({ const Value t93767[] = {p3_49235, made(SHAPE(1007), {get(G23_49214, NM(497), SITE(60263)), Value((down5_49226 > 0.5))})}; call(G.gearbox_2438, undefined, t93767, uint32_t(2)); });
}
// function 184786
Value w6676(const Call& c) { (void)c;     Value m4_49566 = c[0]; 
return listed({Value((num(element(m4_49566, 1.0)) / 100.0)), Value((num(element(m4_49566, 2.0)) / 100.0))});
}
// querySelector 11
Value w6935(const Call& c) { (void)c;      
return null;
}
// function 1112
Value w7106(const Call& c) { (void)c;   const double dot4_51072 = num(c.fn->held_()[0]); const double minus_51073 = num(c.fn->held_()[1]); const double n3_51071 = num(c.fn->held_()[2]);  Value a2_51081 = c[0]; Value c2_51082 = c[1]; 
return add(a2_51081, Value((equal(c2_51082, TX(2883)) ? dot4_51072 : (equal(c2_51082, TX(114)) ? minus_51073 : n3_51071))));
}
// function 1180
Value w7115(const Call& c) { (void)c;   const double cols3_51122 = num(c.fn->held_()[0]); const Value cw_51129 = c.fn->held_()[1]; const Value one11_51120 = c.fn->held_()[2]; const Value bars7_51121 = c.fn->held_()[3]; const double y02_51142 = num(c.fn->held_()[4]); const double ch2_51139 = num(c.fn->held_()[5]);  Value i_51151 = c[0]; 
return listed({Value(({ double t99415 = Jmod(num(i_51151), cols3_51122); (t99415 * num(add(cw_51129, Value((truthy(({ const Value t99414 = one11_51120; truthy(t99414) ? t99414 : bars7_51121; })) ? 11.0 : 14.0))))); })), Value((y02_51142 + (double(i32((num(i_51151) / cols3_51122)) | i32(0.0)) * ch2_51139)))});
}
// draw 1376
Value w7140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51265 = c[0]; 
Value x_51266 = ({ const Value t99656 = get(self, NM(103), SITE(65842)); invoke(t99656, NM(1289), SITE(65843), nullptr, uint32_t(0)); });
if ((!truthy(x_51266) || !truthy(get(self, NM(2718), SITE(65844))))) {
return undefined;
}
const Value t99657 = get(self, NM(103), SITE(65845)); needObject(t99657); Value w_51267 = get(t99657, NM(4), SITE(65846)); Value h4_51268 = get(t99657, NM(140), SITE(65847)); double foot8_51269 = 16.0; double H7_51270 = ((num(h4_51268) - foot8_51269) / 2.0); Value X_51271 = Value(function(w7141, "X", 1, {w_51267, self}, 2)); Value hi_51272 = ({ const Value t99658 = get(self, NM(2101), SITE(65848)); truthy(t99658) ? t99658 : get(self, NM(2718), SITE(65849)); }); Value best2_51273 = ({ const Value t99663 = ({ Value t99660; t99660 = ({ const Value t99661 = get(self, NM(617), SITE(65850)); if (t99661.none()) goto L99659; get(t99661, NM(2085), SITE(65851)); }); L99659: t99660; }); truthy(t99663) ? t99663 : ({ const Value t99662[] = {hi_51272}; call(G.peaks_57, undefined, t99662, uint32_t(1)); }); }); Value key7_51274 = ({ const Value t99667 = ({ const Value t99665 = ({ const Value t99664 = best2_51273; invoke(t99664, NM(212), SITE(65852), nullptr, uint32_t(0)); }); ({ const Value t99666[] = {get(global(NM(14), SITE(65853)), NM(15), SITE(65854))}; invoke(t99665, NM(16), SITE(65855), t99666, uint32_t(1)); }); }); invoke(t99667, NM(17), SITE(65856), nullptr, uint32_t(0)); });
if (!equal(key7_51274, get(self, NM(221), SITE(65857)))) {
{
(void)({ const Value t99668 = key7_51274; set(self, NM(221), t99668, SITE(65858)); t99668; });
(void)({ const bool t99669 = true; set(get(self, NM(103), SITE(65859)), NM(2579), Value(t99669), SITE(65860)); t99669; });
}
}
(void)({ const Value t99670 = get(self, NM(103), SITE(65861)); ({ const Value t99671[] = {Value(function(w7142, "", 1, {X_51271, h4_51268, Value(foot8_51269), w_51267, Value(H7_51270), hi_51272, best2_51273, self}, 2))}; invoke(t99670, NM(1964), SITE(65862), t99671, uint32_t(1)); }); });
Value S44_51275 = get(self, NM(617), SITE(65863));
if (truthy(S44_51275)) {
for (Walk t99672(listed({listed({get(S44_51275, NM(1290), SITE(65864)), TX(5476), Value(1.4)}), listed({get(S44_51275, NM(2052), SITE(65865)), get(G.C_30, NM(39), SITE(65866)), Value(1.8)})})); t99672.next();) { const Value t99673 = listOf(t99672.now()); Value l_51299 = element(t99673, 0.0); Value c2_51300 = element(t99673, 1.0); Value lw_51301 = element(t99673, 2.0);
{ Box* k_51302 = box(Value(0.0));
for (bool t99674 = false;; t99674 = true) { if (t99674) { k_51302 = box(k_51302->v); (k_51302->v = Value((num(k_51302->v) + 1.0)));
 } if (!less(k_51302->v, Value(2.0), 0)) break;
{
double y02_51303 = (H7_51270 * num(add(k_51302->v, Value(1.0))));
(void)({ const Value t99675 = c2_51300; set(x_51266, NM(289), t99675, SITE(65867)); t99675; });
(void)({ const Value t99676 = lw_51301; set(x_51266, NM(290), t99676, SITE(65868)); t99676; });
(void)({ const Value t99677 = TX(225); set(x_51266, NM(303), t99677, SITE(65869)); t99677; });
(void)({ const Value t99678 = x_51266; invoke(t99678, NM(119), SITE(65870), nullptr, uint32_t(0)); });
Box* on14_51304 = box(Value(false));
(void)({ const Value t99680 = ({ const Value t99679[] = {l_51299}; call(G.evened_58, undefined, t99679, uint32_t(1)); }); ({ const Value t99681[] = {Value(function(w7149, "", 2, {Value(reinterpret_cast<uint64_t>(k_51302), 0), X_51271, Value(y02_51303), Value(H7_51270), Value(reinterpret_cast<uint64_t>(on14_51304), 0), x_51266, self}, 2))}; invoke(t99680, NM(21), SITE(65871), t99681, uint32_t(1)); }); });
(void)({ const Value t99682 = x_51266; invoke(t99682, NM(291), SITE(65872), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t99683 = t_51265; !truthy(t99683) ? t99683 : Value(less(get(t_51265, NM(0), SITE(65873)), Value(200.0), 1)); }))) {
(void)({ const Value t99684 = listed({Value(Jmax(0.0, num(get(t_51265, NM(2003), SITE(65874))))), Value(Jmax(0.0, num(get(t_51265, NM(1), SITE(65875)))))}); ({ const Value t99685[] = {Value(function(w7150, "", 2, {Value(H7_51270), w_51267, X_51271, t_51265, x_51266, self}, 2))}; invoke(t99684, NM(21), SITE(65876), t99685, uint32_t(1)); }); });
}
return undefined;
}
// bend 1615
Value w7176(const Call& c) { (void)c;     Value r4_51478 = c[0]; 
double m3_51479 = ((std::ceil(((num(r4_51478) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_51479), Value(118.0)})});
}
// live 1859
Value w7197(const Call& c) { (void)c;   const Value fuel2_51348 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2]; const Value volt2_51350 = c.fn->held_()[3]; const Value SOFT11_51360 = c.fn->held_()[4];  Value p_51579 = c[0]; Value S44_51580 = c[1]; Value D11_51581 = c[2]; Value v_51582 = c[3]; 
Value t_51583 = get(v_51582, NM(174), SITE(66295));
double y_51584 = (12.0 - (76.0 * num(({ const Value t100347[] = {t_51583, D11_51581}; call(fuel2_51348, undefined, t100347, uint32_t(2)); }))));
(void)({ const Value t100348 = p_51579; ({ const Value t100349[] = {Value(81.0), Value((y_51584 - 1.4)), Value(12.0), Value(2.8), TX(5673)}; invoke(t100348, NM(120), SITE(66296), t100349, uint32_t(5)); }); });
(void)({ const Value t100350 = p_51579; ({ const Value t100351[] = {Value(114.0), Value((-34.0)), ({ const Value t100352[] = {Value(((-44.0) + (88.0 * num(({ const Value t100353[] = {({ const Value t100354[] = {t_51583}; call(volt2_51350, undefined, t100354, uint32_t(1)); })}; call(clamp65_51344, undefined, t100353, uint32_t(1)); })))))}; call(clk2_51342, undefined, t100352, uint32_t(1)); }), TX(1389), Value(25.0), Value(1.8), TX(5667), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100350, NM(1516), SITE(66297), t100351, uint32_t(9)); }); });
(void)({ const Value t100355 = p_51579; ({ const Value t100356[] = {Value(114.0), Value((-4.0)), Value(5.4), TX(5674), ({ const Value t100357 = get(v_51582, NM(220), SITE(66298)); !truthy(t100357) ? t100357 : Value(!truthy(get(t_51583, NM(2542), SITE(66299)))); }), TX(5663)}; invoke(t100355, NM(133), SITE(66300), t100356, uint32_t(6)); }); });
(void)f7158(p_51579, get(v_51582, NM(1114), SITE(66301)), Value((-34.0)), Value(34.0), 15.0, 3.0, TX(5667), TX(5675), SOFT11_51360);
(void)({ const Value t100358 = p_51579; ({ const Value t100359[] = {get(v_51582, NM(2754), SITE(66302)), Value((-34.0)), Value(50.4), Value(7.0), TX(5670), made(SHAPE(1303), {Value(1.0), Value(40.0)})}; invoke(t100358, NM(39), SITE(66303), t100359, uint32_t(6)); }); });
(void)({ const Value t100360 = p_51579; ({ const Value t100361[] = {get(v_51582, NM(38), SITE(66304)), Value((-34.0)), Value(10.0), Value(14.0), ({ const Value t100362 = v_51582; ({ const Value t100363[] = {TX(5667), TX(5676)}; invoke(t100362, NM(190), SITE(66305), t100363, uint32_t(2)); }); }), ({ Obj* t100364 = object(2); copyInto(t100364, SOFT11_51360); t100364->put(NM(1961), Value(18.0)); Value{t100364}; })}; invoke(t100360, NM(2746), SITE(66306), t100361, uint32_t(6)); }); });
(void)({ const Value t100365 = p_51579; ({ const Value t100366[] = {Value((-34.0)), Value((-14.0)), ({ const Value t100367 = p_51579; ({ const Value t100368[] = {S44_51580, get(v_51582, NM(0), SITE(66307))}; invoke(t100367, NM(1506), SITE(66308), t100368, uint32_t(2)); }); }), TX(1389), Value(62.0), Value(2.8), TX(5677), Value(12.0)}; invoke(t100365, NM(1516), SITE(66309), t100366, uint32_t(8)); }); });
(void)({ const Value t100369 = p_51579; ({ const Value t100370[] = {Value((-34.0)), Value((-14.0)), Value(7.0), TX(5671)}; invoke(t100369, NM(349), SITE(66310), t100370, uint32_t(4)); }); });
return undefined;
}
// max 2762
Value w7263(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 2804
Value w7266(const Call& c) { (void)c;   const Value p_52104 = c.fn->held_()[0]; const Value l_52110 = c.fn->held_()[1]; const Value m3_52111 = c.fn->held_()[2];  const Value t101750 = listOf(c[0]); Value c2_52116 = element(t101750, 0.0); Value on14_52117 = element(t101750, 1.0); Value i_52118 = c[1]; 
return ({ const Value t101751 = p_52104; ({ const Value t101752[] = {Value(({ double t101753 = (num(l_52110) - 15.0); (t101753 + (num(i_52118) * 15.0)); })), Value((num(m3_52111) - 28.0)), Value(4.8), (truthy(on14_52117) ? c2_52116 : TX(652))}; invoke(t101751, NM(349), SITE(67119), t101752, uint32_t(4)); }); });
}
// function 2987
Value w7281(const Call& c) { (void)c;   const Value p_52223 = c.fn->held_()[0]; const Value v_52226 = c.fn->held_()[1]; const Value on14_52230 = c.fn->held_()[2];  const Value t102041 = listOf(c[0]); Value x_52231 = element(t102041, 0.0); Value y_52232 = element(t102041, 1.0); Value c2_52233 = element(t102041, 2.0); Value i_52234 = c[1]; 
(void)({ const Value t102042 = p_52223; ({ const Value t102043[] = {x_52231, y_52232, Value(7.4), TX(4831)}; invoke(t102042, NM(349), SITE(67290), t102043, uint32_t(4)); }); });
(void)({ const Value t102044 = p_52223; ({ const Value t102045[] = {x_52231, y_52232, Value(6.0), c2_52233, ({ const Value t102046 = get(v_52226, NM(72), SITE(67291)); truthy(t102046) ? t102046 : element(on14_52230, i_52234); }), TX(5985)}; invoke(t102044, NM(133), SITE(67292), t102045, uint32_t(6)); }); });
return undefined;
}
// on 7641
Value w7702(const Call& c) { Globals& G = *now_; (void)c;     Value p_54505 = c[0]; Value v_54506 = c[1]; 
(void)({ const Value t107808[] = {p_54505, v_54506, Value((-5.4)), Value((-2.9)), Value(10.8), TX(6241), TX(6238), Value(2.9)}; call(G.TEMPS_216, undefined, t107808, uint32_t(8)); });
return undefined;
}
// keep4 8628
Value f7811(Value k_55028, Value f3_55029) { 
Value o_55030 = ({ const Value t109058 = element(global(NM(2509), SITE(72573)), k_55028); ({ const Value t109059[] = {global(NM(2509), SITE(72574))}; invoke(t109058, NM(1965), SITE(72575), t109059, uint32_t(1)); }); });
(void)({ Value t109061 = global(NM(2509), SITE(72576)); ({ const Value t109060 = Value(function(w7812, "", 0, {o_55030, f3_55029}, 2)); put(t109061, k_55028, t109060); t109060; }); });
return undefined;
}
// open11 10046
Value w7936(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K2_55562 = c.fn->held_()[0];  Value X_55598 = c[0]; 
return ({ const Value t110409 = self; ({ const Value t110410[] = {K2_55562, X_55598}; invoke(t110409, NM(137), SITE(73651), t110410, uint32_t(2)); }); });
}
// carried 10645
Value w7991(const Call& c) { Globals& G = *now_; (void)c;     Value o_55916 = c[0]; 
return (truthy(({ const Value t110921[] = {o_55916}; call(G.isLoaded_393, undefined, t110921, uint32_t(1)); })) ? ({ const Value t110920[] = {Value(std::fabs(num(get(o_55916, NM(80), SITE(73967)))))}; call(G.loadOf_391, undefined, t110920, uint32_t(1)); }) : null);
}
// back 12389
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56489 = c[0]; 
for (Walk t112456(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t112456.next();) { const Value t112457 = listOf(t112456.now()); Value y_56490 = element(t112457, 0.0); Value x_56491 = element(t112457, 1.0);
(void)({ const Value t112458 = P15_56489; ({ const Value t112459[] = {({ const Value t112460[] = {Value((num(x_56491) - 4.0)), y_56490, add(x_56491, Value(3.0)), add(y_56490, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112460, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112458, NM(129), SITE(74423), t112459, uint32_t(3)); }); });
}
(void)({ const Value t112461 = P15_56489; ({ const Value t112462[] = {TX(7005), Value(0.9), TX(123), Value(0.9)}; invoke(t112461, NM(117), SITE(74424), t112462, uint32_t(4)); }); });
(void)({ const Value t112463 = P15_56489; ({ const Value t112464[] = {TX(7006), Value(0.6), TX(123), Value(0.7)}; invoke(t112463, NM(128), SITE(74425), t112464, uint32_t(4)); }); });
(void)({ const Value t112465[] = {P15_56489, ({ const Value t112466[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112466, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane_487, undefined, t112465, uint32_t(5)); });
(void)({ const Value t112467 = P15_56489; ({ const Value t112468[] = {({ const Value t112469[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112469, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t112467, NM(135), SITE(74426), t112468, uint32_t(4)); }); });
(void)({ const Value t112470[] = {P15_56489, Value(36.0), Value(57.0), TX(119), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump_7256, undefined, t112470, uint32_t(7)); });
(void)({ const Value t112471[] = {P15_56489, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(6993), Value(true), Value(1.6)}; call(G.lam_7253, undefined, t112471, uint32_t(5)); });
(void)({ const Value t112472 = P15_56489; ({ const Value t112473[] = {({ const Value t112474[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx3_445, undefined, t112474, uint32_t(5)); }), TX(119)}; invoke(t112472, NM(116), SITE(74427), t112473, uint32_t(2)); }); });
(void)({ const Value t112475 = P15_56489; ({ const Value t112476[] = {({ const Value t112477[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx3_445, undefined, t112477, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112475, NM(116), SITE(74428), t112476, uint32_t(3)); }); });
(void)({ const Value t112478[] = {P15_56489, Value(96.0), TX(121), Value((-31.0))}; call(G.plate_7257, undefined, t112478, uint32_t(4)); });
(void)({ const Value t112479[] = {P15_56489, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_489, undefined, t112479, uint32_t(6)); });
(void)({ const Value t112480 = P15_56489; ({ const Value t112481[] = {TX(287), ({ const Value t112482[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx3_445, undefined, t112482, uint32_t(5)); })}; invoke(t112480, NM(133), SITE(74429), t112481, uint32_t(2)); }); });
(void)({ const Value t112483[] = {P15_56489, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe_460, undefined, t112483, uint32_t(4)); });
return undefined;
}
// back 13954
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56739 = c[0]; 
Value g_56740 = ({ const Value t114082[] = {listed({Value((-116.0)), Value(118.0), Value(2.0)}), listed({Value(116.0), Value(118.0), Value(2.0)}), listed({Value(118.0), Value(276.0), Value(3.0)}), listed({Value((-118.0)), Value(276.0), Value(3.0)})}; call(G.pp_444, undefined, t114082, uint32_t(4)); });
(void)({ const Value t114083 = P15_56739; ({ const Value t114084[] = {g_56740, Value(1.4), TX(123), Value(0.85)}; invoke(t114083, NM(117), SITE(74880), t114084, uint32_t(4)); }); });
(void)({ const Value t114085 = P15_56739; ({ const Value t114086[] = {g_56740, Value(118.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114085, NM(127), SITE(74881), t114086, uint32_t(4)); }); });
for (Walk t114087(listed({Value(0.0), Value(58.0)})); t114087.next();) { Value x_56741 = t114087.now();
{
(void)({ const Value t114088 = P15_56739; ({ const Value t114089[] = {({ const Value t114090[] = {Value((num(x_56741) - (truthy(x_56741) ? 4.0 : 0.0))), Value(120.0), add(x_56741, Value(4.0)), Value(274.0), Value(1.0)}; call(G.bx3_445, undefined, t114090, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t114088, NM(129), SITE(74882), t114089, uint32_t(3)); }); });
(void)({ const Value t114091 = P15_56739; ({ const Value t114092[] = {glue({TX(89), add(x_56741, Value(4.0)), TX(7094), add(x_56741, Value(4.0)), TX(7095)}), Value(0.7), TX(70), Value(0.5)}; invoke(t114091, NM(128), SITE(74883), t114092, uint32_t(4)); }); });
}
}
for (Walk t114093(listed({Value(158.0), Value(214.0)})); t114093.next();) { Value y_56742 = t114093.now();
{
(void)({ const Value t114094 = P15_56739; ({ const Value t114095[] = {({ const Value t114096[] = {Value((-114.0)), y_56742, Value(114.0), add(y_56742, Value(7.0)), Value(1.0)}; call(G.bx3_445, undefined, t114096, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t114094, NM(116), SITE(74884), t114095, uint32_t(3)); }); });
(void)({ const Value t114097 = P15_56739; ({ const Value t114098[] = {glue({TX(7096), y_56742, TX(7097), y_56742}), Value(0.8), TX(70), Value(0.45)}; invoke(t114097, NM(117), SITE(74885), t114098, uint32_t(4)); }); });
(void)({ const Value t114099 = P15_56739; ({ const Value t114100[] = {glue({TX(7096), add(y_56742, Value(7.0)), TX(7097), add(y_56742, Value(7.0))}), Value(0.6), TX(113), Value(0.6)}; invoke(t114099, NM(117), SITE(74886), t114100, uint32_t(4)); }); });
}
}
(void)({ const Value t114101 = P15_56739; ({ const Value t114102[] = {({ const Value t114103[] = {Value(116.0), Value(282.0), Value(6.0)}; call(G.ov3_446, undefined, t114103, uint32_t(3)); }), TX(128)}; invoke(t114101, NM(129), SITE(74887), t114102, uint32_t(2)); }); });
(void)({ const Value t114104 = P15_56739; ({ const Value t114105[] = {({ const Value t114106[] = {Value(116.0), Value(282.0), Value(2.6)}; call(G.ov3_446, undefined, t114106, uint32_t(3)); }), TX(70)}; invoke(t114104, NM(129), SITE(74888), t114105, uint32_t(2)); }); });
(void)({ const Value t114107 = P15_56739; ({ const Value t114108[] = {({ const Value t114109[] = {Value(98.0), Value(110.0), Value(108.0), Value(124.0), Value(2.0)}; call(G.bx3_445, undefined, t114109, uint32_t(5)); }), TX(128)}; invoke(t114107, NM(129), SITE(74889), t114108, uint32_t(2)); }); });
(void)({ const Value t114110 = P15_56739; ({ const Value t114111[] = {({ const Value t114112[] = {Value((-120.0)), Value(106.0), Value(120.0), Value(150.0)}; call(G.bx3_445, undefined, t114112, uint32_t(4)); }), Value(106.0), Value(150.0), listed({listed({Value(0.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(96.0), Value(78.0)}), Value(0.0)})})}; invoke(t114110, NM(127), SITE(74890), t114111, uint32_t(4)); }); });
(void)f131(P15_56739, 104.0, undefined);
return undefined;
}
// first 15432
Value w8382(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57057 = c[0]; Value back6_57058 = c[1]; 
(void)({ const Value t115876 = P15_57057; ({ const Value t115877[] = {({ const Value t115878[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx3_445, undefined, t115878, uint32_t(5)); }), TX(152)}; invoke(t115876, NM(129), SITE(75529), t115877, uint32_t(2)); }); });
(void)({ const Value t115879 = P15_57057; ({ const Value t115880[] = {TX(7215), Value(0.7), TX(70), Value(0.4)}; invoke(t115879, NM(128), SITE(75530), t115880, uint32_t(4)); }); });
if (!truthy(back6_57058)) {
{
(void)({ const Value t115881 = P15_57057; ({ const Value t115882[] = {({ const Value t115883[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx3_445, undefined, t115883, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115881, NM(116), SITE(75531), t115882, uint32_t(2)); }); });
(void)({ Value t115884 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115885 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_57057, Value(0.0), Value(160.0), 1.0, t115884, t115885, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t115886 = P15_57057; ({ const Value t115887[] = {({ const Value t115888[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx3_445, undefined, t115888, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t115886, NM(129), SITE(75532), t115887, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t115889 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115890 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_57057, Value(0.0), Value(160.0), 1.0, t115889, t115890, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_57060 = ({ const Value t115891[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx3_445, undefined, t115891, uint32_t(5)); });
(void)({ const Value t115892 = P15_57057; ({ const Value t115893[] = {d_57060, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115892, NM(116), SITE(75533), t115893, uint32_t(2)); }); });
(void)({ const Value t115894 = P15_57057; ({ const Value t115895[] = {d_57060, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115894, NM(127), SITE(75534), t115895, uint32_t(4)); }); });
(void)({ const Value t115896 = P15_57057; ({ const Value t115897[] = {d_57060, Value(0.6), TX(70), Value(0.7)}; invoke(t115896, NM(117), SITE(75535), t115897, uint32_t(4)); }); });
}
}
Value r4_57059 = ({ const Value t115898[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115898, uint32_t(7)); });
(void)({ const Value t115899 = P15_57057; ({ const Value t115900[] = {r4_57059, TX(165)}; invoke(t115899, NM(116), SITE(75536), t115900, uint32_t(2)); }); });
(void)({ const Value t115901 = P15_57057; ({ const Value t115902[] = {r4_57059, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115901, NM(127), SITE(75537), t115902, uint32_t(4)); }); });
(void)({ const Value t115903 = P15_57057; ({ const Value t115904[] = {r4_57059, Value(0.5), TX(70), Value(0.5)}; invoke(t115903, NM(117), SITE(75538), t115904, uint32_t(4)); }); });
return undefined;
}
// back 15751
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57120 = c[0]; 
(void)({ const Value t116187[] = {P15_57120, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_569, undefined, t116187, uint32_t(5)); });
Value d_57121 = ({ const Value t116188[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx3_445, undefined, t116188, uint32_t(5)); });
(void)({ const Value t116189 = P15_57120; ({ const Value t116190[] = {d_57121, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t116189, NM(116), SITE(75620), t116190, uint32_t(2)); }); });
(void)({ const Value t116191 = P15_57120; ({ const Value t116192[] = {d_57121, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116191, NM(127), SITE(75621), t116192, uint32_t(4)); }); });
(void)({ const Value t116193 = P15_57120; ({ const Value t116194[] = {d_57121, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t116193, NM(117), SITE(75622), t116194, uint32_t(4)); }); });
(void)({ const Value t116195 = P15_57120; ({ const Value t116196[] = {({ const Value t116197[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx3_445, undefined, t116197, uint32_t(5)); }), Value(0.6), TX(70), Value(0.5)}; invoke(t116195, NM(117), SITE(75623), t116196, uint32_t(4)); }); });
(void)({ const Value t116198[] = {P15_57120, ({ const Value t116199[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov3_446, undefined, t116199, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one_488, undefined, t116198, uint32_t(5)); });
(void)({ const Value t116200 = P15_57120; ({ const Value t116201[] = {({ const Value t116202[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov3_446, undefined, t116202, uint32_t(3)); }), Value(3.0), TX(128), Value(1.0)}; invoke(t116200, NM(117), SITE(75624), t116201, uint32_t(4)); }); });
(void)({ const Value t116203 = P15_57120; ({ const Value t116204[] = {TX(7225), Value(2.0), TX(128), Value(1.0)}; invoke(t116203, NM(117), SITE(75625), t116204, uint32_t(4)); }); });
(void)({ const Value t116205 = P15_57120; ({ const Value t116206[] = {({ const Value t116207[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov3_446, undefined, t116207, uint32_t(3)); }), TX(128)}; invoke(t116205, NM(129), SITE(75626), t116206, uint32_t(2)); }); });
(void)({ const Value t116208 = P15_57120; ({ const Value t116209[] = {({ const Value t116210[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov3_446, undefined, t116210, uint32_t(3)); }), TX(128)}; invoke(t116208, NM(129), SITE(75627), t116209, uint32_t(2)); }); });
(void)({ const Value t116211[] = {P15_57120, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_489, undefined, t116211, uint32_t(6)); });
(void)({ const Value t116212[] = {P15_57120, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(7226), Value(false), Value(2.0)}; call(G.lam_7253, undefined, t116212, uint32_t(5)); });
(void)({ const Value t116213[] = {P15_57120, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_508, undefined, t116213, uint32_t(6)); });
(void)({ const Value t116214 = P15_57120; ({ const Value t116215[] = {({ const Value t116216[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t116216, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t116214, NM(116), SITE(75628), t116215, uint32_t(3)); }); });
(void)({ const Value t116217 = P15_57120; ({ const Value t116218[] = {({ const Value t116219[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx3_445, undefined, t116219, uint32_t(5)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t116217, NM(117), SITE(75629), t116218, uint32_t(4)); }); });
return undefined;
}
// make2 23539
Value w8637(const Call& c) { (void)c;     Value s2_58084 = c[0]; Value ax2_58085 = c[1]; Value voids_58086 = c[2]; 
if (!truthy(s2_58084)) {
return null;
}
Value p_58087 = construct(global(NM(274), SITE(77671)), nullptr, uint32_t(0));
for (Walk t121781((truthy(({ const Value t121782 = global(NM(122), SITE(77672)); ({ const Value t121783[] = {s2_58084}; invoke(t121782, NM(785), SITE(77673), t121783, uint32_t(1)); }); })) ? s2_58084 : listed({s2_58084}))); t121781.next();) { Value q2_58088 = t121781.now();
(void)f239(p_58087, q2_58088, ax2_58085, voids_58086);
}
return p_58087;
}
// R 25399
Value w8701(const Call& c) { (void)c;     Value n3_58248 = c[0]; 
return Value((Jround((num(n3_58248) * 100.0)) / 100.0));
}
// front 26659
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58578 = c[0]; 
(void)({ const Value t124783 = P15_58578; ({ const Value t124784[] = {({ const Value t124785[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124785, uint32_t(4)); }), TX(70)}; invoke(t124783, NM(116), SITE(78745), t124784, uint32_t(2)); }); });
(void)({ const Value t124786 = P15_58578; ({ const Value t124787[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t124786, NM(150), SITE(78746), t124787, uint32_t(3)); }); });
(void)({ const Value t124788 = P15_58578; ({ const Value t124789[] = {({ const Value t124790[] = {G.E60f_772}; call(G.half_737, undefined, t124790, uint32_t(1)); })}; invoke(t124788, NM(116), SITE(78747), t124789, uint32_t(1)); }); });
(void)({ const Value t124791 = P15_58578; ({ const Value t124792[] = {({ const Value t124793[] = {G.E60f_772}; call(G.half_737, undefined, t124793, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.08)})})}; invoke(t124791, NM(127), SITE(78748), t124792, uint32_t(4)); }); });
(void)({ const Value t124794[] = {P15_58578, get(get(P15_58578, NM(171), SITE(78749)), NM(328), SITE(78750)), Value(function(w8769, "", 0, {P15_58578}, 2))}; call(G.dress2_747, undefined, t124794, uint32_t(3)); });
(void)({ const Value t124795 = P15_58578; ({ const Value t124796[] = {({ const Value t124797[] = {TX(8675)}; call(G.half_737, undefined, t124797, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124795, NM(127), SITE(78751), t124796, uint32_t(4)); }); });
(void)({ const Value t124798 = P15_58578; ({ const Value t124799[] = {({ const Value t124800[] = {TX(8676)}; call(G.shut_739, undefined, t124800, uint32_t(1)); }), TX(70)}; invoke(t124798, NM(129), SITE(78752), t124799, uint32_t(2)); }); });
(void)({ const Value t124801 = P15_58578; ({ const Value t124802[] = {TX(143), ({ const Value t124803[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124803, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t124801, NM(133), SITE(78753), t124802, uint32_t(3)); }); });
(void)({ const Value t124804 = P15_58578; ({ const Value t124805[] = {({ const Value t124806[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box4_742, undefined, t124806, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124804, NM(135), SITE(78754), t124805, uint32_t(4)); }); });
for (Walk t124807(listed({Value(45.0), Value(46.8), Value(48.6)})); t124807.next();) { Value y_58582 = t124807.now();
(void)({ const Value t124808 = P15_58578; ({ const Value t124809[] = {glue({TX(8677), y_58582, TX(8678)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t124808, NM(128), SITE(78755), t124809, uint32_t(4)); }); });
}
(void)({ const Value t124810 = P15_58578; ({ const Value t124811[] = {({ const Value t124812[] = {TX(8679)}; call(G.half_737, undefined, t124812, uint32_t(1)); }), TX(70), Value(0.8)}; invoke(t124810, NM(116), SITE(78756), t124811, uint32_t(3)); }); });
for (Walk t124813(listed({Value(33.2), Value(36.0), Value(38.8)})); t124813.next();) { Value y_58583 = t124813.now();
(void)({ const Value t124814 = P15_58578; ({ const Value t124815[] = {glue({TX(89), Value(((-34.0) - ((num(y_58583) - 31.0) * 0.4))), TX(1), y_58583, TX(7340), Value((34.0 + ((num(y_58583) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t124814, NM(117), SITE(78757), t124815, uint32_t(4)); }); });
}
(void)({ const Value t124816 = P15_58578; ({ const Value t124817[] = {({ const Value t124818[] = {TX(8680)}; call(G.arch_738, undefined, t124818, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124816, NM(117), SITE(78758), t124817, uint32_t(4)); }); });
(void)({ const Value t124819 = P15_58578; ({ const Value t124820[] = {({ const Value t124821[] = {TX(8681)}; call(G.half_737, undefined, t124821, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t124819, NM(127), SITE(78759), t124820, uint32_t(4)); }); });
(void)({ const Value t124822 = P15_58578; ({ const Value t124823[] = {({ const Value t124824[] = {TX(8682)}; call(G.arch_738, undefined, t124824, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t124822, NM(117), SITE(78760), t124823, uint32_t(4)); }); });
(void)({ const Value t124825 = P15_58578; ({ const Value t124826[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t124825, NM(136), SITE(78761), t124826, uint32_t(4)); }); });
(void)({ const Value t124827 = P15_58578; ({ const Value t124828[] = {({ const Value t124829[] = {TX(8683)}; call(G.run2_740, undefined, t124829, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124827, NM(128), SITE(78762), t124828, uint32_t(4)); }); });
return undefined;
}
// function 27530
Value w8820(const Call& c) { Globals& G = *now_; (void)c;     Value t_58805 = c[0]; 
Value w_58806 = ({ const Value t126303 = ({ const Value t126302 = t_58805; invoke(t126302, NM(328), SITE(79298), nullptr, uint32_t(0)); }); ({ const Value t126304[] = {regex(TX(8892), "")}; invoke(t126303, NM(20), SITE(79299), t126304, uint32_t(1)); }); }); bool one11_58807 = equal(element(w_58806, 0.0), TX(2593));
if (one11_58807) {
(void)({ const Value t126305 = w_58806; invoke(t126305, NM(224), SITE(79300), nullptr, uint32_t(0)); });
}
if (equal(element(w_58806, 0.0), TX(273))) {
return made(SHAPE(1467), {({ const Value t126306[] = {element(w_58806, 1.0)}; call(G.three_798, undefined, t126306, uint32_t(1)); }), ({ const Value t126307[] = {element(w_58806, 2.0)}; call(G.three_798, undefined, t126307, uint32_t(1)); }), element(w_58806, 3.0)});
}
if (equal(element(w_58806, 0.0), TX(1781))) {
return made(SHAPE(1468), {({ const Value t126308[] = {element(w_58806, 1.0)}; call(G.three_798, undefined, t126308, uint32_t(1)); }), ({ const Value t126309[] = {element(w_58806, 2.0)}; call(G.three_798, undefined, t126309, uint32_t(1)); }), Value(num(element(w_58806, 3.0))), element(w_58806, 4.0)});
}
return made(SHAPE(1469), {Value(one11_58807), (equal(element(w_58806, 0.0), TX(4715)) ? TX(8893) : element(w_58806, 0.0)), Value(num(element(w_58806, 1.0))), ({ const Value t126312 = ({ const Value t126310 = w_58806; ({ const Value t126311[] = {Value(2.0)}; invoke(t126310, NM(74), SITE(79301), t126311, uint32_t(1)); }); }); ({ const Value t126313[] = {G.three_798}; invoke(t126312, NM(16), SITE(79302), t126313, uint32_t(1)); }); })});
}
// dash 28009
Value w8839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58862 = c[0]; 
(void)({ const Value t126533 = P15_58862; ({ const Value t126534[] = {({ const Value t126535[] = {TX(8947)}; call(G.run2_740, undefined, t126535, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126533, NM(128), SITE(79378), t126534, uint32_t(4)); }); });
(void)({ const Value t126536 = P15_58862; ({ const Value t126537[] = {({ const Value t126538[] = {TX(8948)}; call(G.run2_740, undefined, t126538, uint32_t(1)); }), Value(1.1), TX(70), Value(0.9)}; invoke(t126536, NM(117), SITE(79379), t126537, uint32_t(4)); }); });
(void)({ const Value t126539 = P15_58862; ({ const Value t126540[] = {({ const Value t126541[] = {TX(8949)}; call(G.shut_739, undefined, t126541, uint32_t(1)); }), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t126539, NM(116), SITE(79380), t126540, uint32_t(2)); }); });
(void)({ const Value t126542 = P15_58862; ({ const Value t126543[] = {({ const Value t126544[] = {TX(8950)}; call(G.run2_740, undefined, t126544, uint32_t(1)); }), Value(1.3), TX(70), Value(1.0)}; invoke(t126542, NM(117), SITE(79381), t126543, uint32_t(4)); }); });
for (Walk t126545(listed({listed({Value((-8.3)), Value(8.0)}), listed({Value(8.1), Value(8.0)})})); t126545.next();) { const Value t126546 = listOf(t126545.now()); Value x_58865 = element(t126546, 0.0); Value r4_58866 = element(t126546, 1.0);
{
(void)({ const Value t126547 = P15_58862; ({ const Value t126548[] = {({ const Value t126549[] = {x_58865, Value((-26.6)), add(r4_58866, Value(0.5)), add(r4_58866, Value(0.6))}; call(G.ov4_741, undefined, t126549, uint32_t(4)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126547, NM(116), SITE(79382), t126548, uint32_t(2)); }); });
(void)({ const Value t126550 = P15_58862; ({ const Value t126551[] = {({ const Value t126552[] = {x_58865, Value((-26.6)), add(r4_58866, Value(0.5)), add(r4_58866, Value(0.6))}; call(G.ov4_741, undefined, t126552, uint32_t(4)); }), Value((-35.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126550, NM(127), SITE(79383), t126551, uint32_t(4)); }); });
(void)({ const Value t126553 = P15_58862; ({ const Value t126554[] = {({ const Value t126555[] = {x_58865, Value((-26.6)), add(r4_58866, Value(0.5)), add(r4_58866, Value(0.6))}; call(G.ov4_741, undefined, t126555, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126553, NM(117), SITE(79384), t126554, uint32_t(4)); }); });
}
}
(void)({ const Value t126556 = P15_58862; ({ const Value t126557[] = {({ const Value t126558[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126558, uint32_t(4)); }), listed({Value(150.0), Value(143.0), Value(130.0)})}; invoke(t126556, NM(129), SITE(79385), t126557, uint32_t(2)); }); });
(void)({ const Value t126559[] = {P15_58862, ({ const Value t126560[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126560, uint32_t(4)); }), Value(12.6), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126559, uint32_t(5)); });
Value y_58863 = ({ const Value t126561[] = {TX(8951)}; call(G.half_737, undefined, t126561, uint32_t(1)); });
(void)({ const Value t126562 = P15_58862; ({ const Value t126563[] = {y_58863, listed({Value(128.0), Value(131.0), Value(131.0)})}; invoke(t126562, NM(116), SITE(79386), t126563, uint32_t(2)); }); });
(void)({ const Value t126564 = P15_58862; ({ const Value t126565[] = {y_58863, Value((-51.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126564, NM(127), SITE(79387), t126565, uint32_t(4)); }); });
(void)({ const Value t126566 = P15_58862; ({ const Value t126567[] = {y_58863, Value(0.45), TX(70), Value(0.8)}; invoke(t126566, NM(117), SITE(79388), t126567, uint32_t(4)); }); });
(void)({ const Value t126568 = P15_58862; ({ const Value t126569[] = {({ const Value t126570[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126570, uint32_t(4)); }), listed({Value(172.0), Value(176.0), Value(178.0)})}; invoke(t126568, NM(129), SITE(79389), t126569, uint32_t(2)); }); });
(void)({ const Value t126571 = P15_58862; ({ const Value t126572[] = {({ const Value t126573[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126573, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126571, NM(128), SITE(79390), t126572, uint32_t(4)); }); });
(void)({ const Value t126574 = P15_58862; ({ const Value t126575[] = {({ const Value t126576[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126576, uint32_t(4)); }), listed({Value(42.0), Value(84.0), Value(168.0)})}; invoke(t126574, NM(129), SITE(79391), t126575, uint32_t(2)); }); });
(void)({ const Value t126577 = P15_58862; ({ const Value t126578[] = {({ const Value t126579[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126579, uint32_t(4)); }), Value((-47.0)), Value((-43.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126577, NM(135), SITE(79392), t126578, uint32_t(4)); }); });
Value t_58864 = ({ const Value t126580[] = {TX(8952)}; call(G.half_737, undefined, t126580, uint32_t(1)); });
(void)({ const Value t126581 = P15_58862; ({ const Value t126582[] = {t_58864}; invoke(t126581, NM(116), SITE(79393), t126582, uint32_t(1)); }); });
(void)({ const Value t126583 = P15_58862; ({ const Value t126584[] = {t_58864, Value((-90.0)), Value((-50.6)), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t126583, NM(127), SITE(79394), t126584, uint32_t(4)); }); });
(void)({ const Value t126585 = P15_58862; ({ const Value t126586[] = {t_58864, Value(0.45), TX(123), Value(0.7)}; invoke(t126585, NM(117), SITE(79395), t126586, uint32_t(4)); }); });
(void)({ const Value t126587 = P15_58862; ({ const Value t126588[] = {({ const Value t126589[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126589, uint32_t(4)); }), listed({Value(182.0), Value(187.0), Value(190.0)})}; invoke(t126587, NM(116), SITE(79396), t126588, uint32_t(2)); }); });
(void)({ const Value t126590 = P15_58862; ({ const Value t126591[] = {({ const Value t126592[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126592, uint32_t(4)); }), Value((-68.0)), Value((-56.8)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t126590, NM(127), SITE(79397), t126591, uint32_t(4)); }); });
(void)({ const Value t126593 = P15_58862; ({ const Value t126594[] = {({ const Value t126595[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126595, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126593, NM(117), SITE(79398), t126594, uint32_t(4)); }); });
(void)({ const Value t126596 = P15_58862; ({ const Value t126597[] = {({ const Value t126598[] = {Value(0.0), Value((-62.4)), Value(5.0), Value(3.7)}; call(G.ov4_741, undefined, t126598, uint32_t(4)); }), Value(0.35), TX(70), Value(0.4)}; invoke(t126596, NM(117), SITE(79399), t126597, uint32_t(4)); }); });
(void)({ const Value t126599 = P15_58862; ({ const Value t126600[] = {({ const Value t126601[] = {Value(0.0), Value((-62.4)), Value(1.5), Value(1.1)}; call(G.ov4_741, undefined, t126601, uint32_t(4)); }), TX(70), Value(0.7)}; invoke(t126599, NM(116), SITE(79400), t126600, uint32_t(3)); }); });
return undefined;
}
// under2 28252
Value w8857(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58944 = c[0]; Value w_58945 = c[1]; Value y02_58946 = c[2]; Value y12_58947 = c[3]; 
return ({ const Value t126878 = P15_58944; ({ const Value t126879[] = {({ const Value t126880[] = {Value(0.0), Value((num(add(y02_58946, y12_58947)) / 2.0)), w_58945, Value((num(y12_58947) - num(y02_58946))), Value(2.0)}; call(G.box5_806, undefined, t126880, uint32_t(5)); }), y02_58946, y12_58947, listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.5), TX(70), Value(0.85)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t126878, NM(127), SITE(79491), t126879, uint32_t(4)); }); });
}
// function 29565
Value w8910(const Call& c) { (void)c;     const Value t129131 = listOf(c[0]); Value q2_59237 = element(t129131, 0.0); Value a2_59238 = element(t129131, 1.0); 
return listed({q2_59237, (less(a2_59238, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59238)))});
}
// rear 30774
Value w8974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59577 = c[0]; 
Value roof6_59578 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t131153 = P15_59577; ({ const Value t131154[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t131153, NM(150), SITE(81172), t131154, uint32_t(3)); }); });
(void)({ const Value t131155 = P15_59577; ({ const Value t131156[] = {TX(9872), TX(70)}; invoke(t131155, NM(116), SITE(81173), t131156, uint32_t(2)); }); });
(void)({ const Value t131157[] = {P15_59577, ({ const Value t131158[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t131158, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(1472), {Value(0.5), Value(0.3)})}; call(G.shell2_839, undefined, t131157, uint32_t(5)); });
Value w_59579 = TX(9873);
(void)({ const Value t131159 = P15_59577; ({ const Value t131160[] = {w_59579, TX(120)}; invoke(t131159, NM(129), SITE(81174), t131160, uint32_t(2)); }); });
(void)({ const Value t131161[] = {P15_59577, w_59579, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.2)}), listed({Value(0.45), TX(113), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; call(G.side3_843, undefined, t131161, uint32_t(5)); });
(void)({ const Value t131162 = P15_59577; ({ const Value t131163[] = {w_59579, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.4), TX(1971), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t131162, NM(135), SITE(81175), t131163, uint32_t(4)); }); });
(void)({ const Value t131164 = P15_59577; ({ const Value t131165[] = {w_59579, Value(0.5), TX(123), Value(0.7)}; invoke(t131164, NM(128), SITE(81176), t131165, uint32_t(4)); }); });
(void)({ const Value t131166 = P15_59577; ({ const Value t131167[] = {TX(9874), Value(0.4), TX(113), Value(0.5)}; invoke(t131166, NM(128), SITE(81177), t131167, uint32_t(4)); }); });
(void)({ const Value t131168 = P15_59577; ({ const Value t131169[] = {({ const Value t131170[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_838, undefined, t131170, uint32_t(4)); }), TX(70), Value(0.6)}; invoke(t131168, NM(116), SITE(81178), t131169, uint32_t(3)); }); });
(void)({ const Value t131171 = P15_59577; ({ const Value t131172[] = {({ const Value t131173[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t131173, uint32_t(4)); }), TX(116)}; invoke(t131171, NM(116), SITE(81179), t131172, uint32_t(2)); }); });
(void)({ const Value t131174 = P15_59577; ({ const Value t131175[] = {({ const Value t131176[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_838, undefined, t131176, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(128)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131174, NM(127), SITE(81180), t131175, uint32_t(4)); }); });
Value c2_59580 = ({ const Value t131177[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull2_835, undefined, t131177, uint32_t(1)); });
(void)({ const Value t131178 = P15_59577; ({ const Value t131179[] = {c2_59580, roof6_59578}; invoke(t131178, NM(116), SITE(81181), t131179, uint32_t(2)); }); });
(void)({ const Value t131180 = P15_59577; ({ const Value t131181[] = {c2_59580, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.14), TX(70), Value(0.0)}), listed({Value(0.86), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t131180, NM(131), SITE(81182), t131181, uint32_t(4)); }); });
(void)({ const Value t131182 = P15_59577; ({ const Value t131183[] = {c2_59580, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t131182, NM(127), SITE(81183), t131183, uint32_t(4)); }); });
(void)({ const Value t131184 = P15_59577; ({ const Value t131185[] = {c2_59580, Value(0.5), TX(70), Value(0.8)}; invoke(t131184, NM(117), SITE(81184), t131185, uint32_t(4)); }); });
(void)({ const Value t131186 = P15_59577; ({ const Value t131187[] = {TX(9875), Value(0.4), TX(70), Value(0.5)}; invoke(t131186, NM(117), SITE(81185), t131187, uint32_t(4)); }); });
(void)({ const Value t131188 = P15_59577; ({ const Value t131189[] = {({ const Value t131190[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_838, undefined, t131190, uint32_t(3)); }), TX(152)}; invoke(t131188, NM(129), SITE(81186), t131189, uint32_t(2)); }); });
(void)({ const Value t131191 = P15_59577; ({ const Value t131192[] = {({ const Value t131193[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_838, undefined, t131193, uint32_t(3)); }), TX(152)}; invoke(t131191, NM(129), SITE(81187), t131192, uint32_t(2)); }); });
Value g_59581 = ({ const Value t131194[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull2_835, undefined, t131194, uint32_t(1)); });
(void)({ const Value t131195 = P15_59577; ({ const Value t131196[] = {g_59581, TX(70)}; invoke(t131195, NM(116), SITE(81188), t131196, uint32_t(2)); }); });
(void)({ const Value t131197 = P15_59577; ({ const Value t131198[] = {g_59581, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t131197, NM(127), SITE(81189), t131198, uint32_t(4)); }); });
(void)({ const Value t131199 = P15_59577; ({ const Value t131200[] = {g_59581, Value(1.5), TX(70), Value(1.0)}; invoke(t131199, NM(117), SITE(81190), t131200, uint32_t(4)); }); });
(void)({ const Value t131201 = P15_59577; ({ const Value t131202[] = {g_59581, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t131201, NM(117), SITE(81191), t131202, uint32_t(4)); }); });
Value l_59582 = TX(9876);
(void)({ const Value t131203 = P15_59577; ({ const Value t131204[] = {l_59582, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t131203, NM(127), SITE(81192), t131204, uint32_t(4)); }); });
(void)({ const Value t131205 = P15_59577; ({ const Value t131206[] = {l_59582, Value(0.55), TX(123), Value(0.8)}; invoke(t131205, NM(117), SITE(81193), t131206, uint32_t(4)); }); });
(void)({ const Value t131207 = P15_59577; ({ const Value t131208[] = {TX(9877), TX(116)}; invoke(t131207, NM(116), SITE(81194), t131208, uint32_t(2)); }); });
(void)({ const Value t131209 = P15_59577; ({ const Value t131210[] = {TX(9877), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131209, NM(127), SITE(81195), t131210, uint32_t(4)); }); });
(void)({ const Value t131211 = P15_59577; ({ const Value t131212[] = {TX(9878), Value(0.4), TX(70), Value(0.8)}; invoke(t131211, NM(117), SITE(81196), t131212, uint32_t(4)); }); });
for (Walk t131213(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t131213.next();) { Value x_59585 = t131213.now();
{
(void)({ const Value t131214 = P15_59577; ({ const Value t131215[] = {glue({TX(89), Value((num(x_59585) - 0.8)), TX(9879), Value((num(x_59585) - 0.8)), TX(1), Value((truthy(x_59585) ? 65.0 : 74.0))}), Value(0.5), TX(113), Value(0.6)}; invoke(t131214, NM(117), SITE(81197), t131215, uint32_t(4)); }); });
(void)({ const Value t131216 = P15_59577; ({ const Value t131217[] = {glue({TX(89), add(x_59585, Value(0.8)), TX(9879), add(x_59585, Value(0.8)), TX(1), Value((truthy(x_59585) ? 65.0 : 74.0))}), Value(0.5), TX(1971), Value(0.6)}; invoke(t131216, NM(117), SITE(81198), t131217, uint32_t(4)); }); });
}
}
(void)({ const Value t131218 = P15_59577; ({ const Value t131219[] = {({ const Value t131220[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_838, undefined, t131220, uint32_t(3)); }), TX(128)}; invoke(t131218, NM(116), SITE(81199), t131219, uint32_t(2)); }); });
(void)({ const Value t131221 = P15_59577; ({ const Value t131222[] = {TX(9880), TX(116)}; invoke(t131221, NM(116), SITE(81200), t131222, uint32_t(2)); }); });
(void)({ const Value t131223 = P15_59577; ({ const Value t131224[] = {TX(9880), Value(0.3), TX(70), Value(0.5)}; invoke(t131223, NM(117), SITE(81201), t131224, uint32_t(4)); }); });
(void)({ const Value t131225 = P15_59577; ({ const Value t131226[] = {TX(9881), Value(0.4), TX(123), Value(0.4)}; invoke(t131225, NM(117), SITE(81202), t131226, uint32_t(4)); }); });
(void)({ const Value t131227 = P15_59577; ({ const Value t131228[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t131227, NM(136), SITE(81203), t131228, uint32_t(4)); }); });
Value t_59583 = TX(9882);
(void)({ const Value t131229 = P15_59577; ({ const Value t131230[] = {t_59583, TX(70)}; invoke(t131229, NM(129), SITE(81204), t131230, uint32_t(2)); }); });
(void)({ const Value t131231 = P15_59577; ({ const Value t131232[] = {TX(279), TX(9883)}; invoke(t131231, NM(133), SITE(81205), t131232, uint32_t(2)); }); });
(void)({ const Value t131233 = P15_59577; ({ const Value t131234[] = {TX(5217), TX(9884)}; invoke(t131233, NM(133), SITE(81206), t131234, uint32_t(2)); }); });
(void)({ const Value t131235 = P15_59577; ({ const Value t131236[] = {TX(143), TX(9885)}; invoke(t131235, NM(133), SITE(81207), t131236, uint32_t(2)); }); });
{ double x_59586 = 34.6;
for (; (x_59586 < 47.6); (void)(x_59586 = (x_59586 + 1.4))) {
(void)({ const Value t131238 = P15_59577; ({ const Value t131239[] = {glue({TX(89), Value(x_59586), TX(9886), Value(x_59586), TX(9887)}), Value(0.22), TX(70), Value(0.35)}; invoke(t131238, NM(128), SITE(81208), t131239, uint32_t(4)); }); });
} }
for (Walk t131240(listed({Value(53.0), Value(54.8)})); t131240.next();) { Value y_59587 = t131240.now();
(void)({ const Value t131241 = P15_59577; ({ const Value t131242[] = {glue({TX(9888), y_59587, TX(9889), y_59587}), Value(0.22), TX(70), Value(0.3)}; invoke(t131241, NM(128), SITE(81209), t131242, uint32_t(4)); }); });
}
(void)({ const Value t131243 = P15_59577; ({ const Value t131244[] = {t_59583, Value(0.4), TX(70), Value(0.8)}; invoke(t131243, NM(128), SITE(81210), t131244, uint32_t(4)); }); });
Value b_59584 = TX(9890);
(void)({ const Value t131245 = P15_59577; ({ const Value t131246[] = {b_59584, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131245, NM(116), SITE(81211), t131246, uint32_t(2)); }); });
(void)({ const Value t131247 = P15_59577; ({ const Value t131248[] = {b_59584, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131247, NM(127), SITE(81212), t131248, uint32_t(4)); }); });
(void)({ const Value t131249 = P15_59577; ({ const Value t131250[] = {b_59584, Value(0.45), TX(70), Value(0.7)}; invoke(t131249, NM(117), SITE(81213), t131250, uint32_t(4)); }); });
for (Walk t131251(listed({Value(22.6), Value(29.6)})); t131251.next();) { Value x_59588 = t131251.now();
{
(void)({ const Value t131252 = P15_59577; ({ const Value t131253[] = {({ const Value t131254[] = {x_59588, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131254, uint32_t(3)); }), TX(128)}; invoke(t131252, NM(129), SITE(81214), t131253, uint32_t(2)); }); });
(void)({ const Value t131255 = P15_59577; ({ const Value t131256[] = {({ const Value t131257[] = {x_59588, Value(45.0), Value(0.9)}; call(G.el_838, undefined, t131257, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131255, NM(128), SITE(81215), t131256, uint32_t(4)); }); });
}
}
return undefined;
}
// T44 34440
Value w9110(const Call& c) { (void)c;     Value P15_60513 = c[0]; 
return ({ const Value t137738 = get(get(P15_60513, NM(171), SITE(83630)), NM(417), SITE(83631)); truthy(t137738) ? t137738 : (truthy(get(get(P15_60513, NM(171), SITE(83632)), NM(328), SITE(83633))) ? TX(165) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 35347
Value w9177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60934 = c[0]; Value L5_60935 = c[1]; Value X_60936 = c[2]; 
const Value t139355 = listOf(({ const Value t139354[] = {P15_60934, L5_60935, X_60936, made(SHAPE(1479), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap_926, undefined, t139354, uint32_t(4)); })); Value x_60937 = element(t139355, 0.0); Value y_60938 = element(t139355, 1.0);
(void)({ const Value t139356[] = {P15_60934, ({ const Value t139357[] = {Value((num(x_60937) * 0.8)), Value(0.0), Value((num(x_60937) * 0.3)), y_60938, Value(3.0)}; call(G.between_937, undefined, t139357, uint32_t(5)); }), Value(0.0), y_60938, Value(0.1)}; call(G.raise_929, undefined, t139356, uint32_t(5)); });
(void)({ const Value t139358[] = {P15_60934, ({ const Value t139359[] = {Value((num(x_60937) * 0.8)), Value(0.0), Value((num(x_60937) * 0.3)), y_60938, Value(3.0)}; call(G.two3_935, undefined, t139359, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_928, undefined, t139358, uint32_t(4)); });
(void)({ const Value t139360[] = {P15_60934, ({ const Value t139361[] = {Value((num(x_60937) * 1.55)), Value(0.0), Value((num(x_60937) * 1.62)), y_60938, Value(4.0)}; call(G.two3_935, undefined, t139361, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_928, undefined, t139360, uint32_t(4)); });
(void)({ const Value t139362[] = {P15_60934, Value((num(x_60937) * 1.62)), Value((num(x_60937) * 1.7)), Value(0.0), add(L5_60935, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1475), {Value(4.0)})}; call(G.wing2_924, undefined, t139362, uint32_t(8)); });
(void)({ const Value t139363 = P15_60934; ({ const Value t139364[] = {glue({TX(89), ({ const Value t139365[] = {Value((num(x_60937) * 0.3))}; call(G.N3_922, undefined, t139365, uint32_t(1)); }), TX(1), ({ const Value t139366[] = {add(y_60938, Value(10.0))}; call(G.N3_922, undefined, t139366, uint32_t(1)); }), TX(69), ({ const Value t139367[] = {Value((num(x_60937) * 0.95))}; call(G.N3_922, undefined, t139367, uint32_t(1)); }), TX(1), ({ const Value t139368[] = {add(y_60938, Value(4.0))}; call(G.N3_922, undefined, t139368, uint32_t(1)); }), TX(69), ({ const Value t139369[] = {Value((num(x_60937) * 0.88))}; call(G.N3_922, undefined, t139369, uint32_t(1)); }), TX(1), ({ const Value t139370[] = {add(y_60938, Value(8.0))}; call(G.N3_922, undefined, t139370, uint32_t(1)); }), TX(69), ({ const Value t139371[] = {Value((num(x_60937) * 0.34))}; call(G.N3_922, undefined, t139371, uint32_t(1)); }), TX(1), ({ const Value t139372[] = {add(y_60938, Value(13.0))}; call(G.N3_922, undefined, t139372, uint32_t(1)); }), TX(91)}), TX(70), Value(0.85)}; invoke(t139363, NM(129), SITE(84148), t139364, uint32_t(3)); }); });
return undefined;
}
// function 35748
Value w9253(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H7_61295 = num(c.fn->held_()[0]); const Value k_61305 = c.fn->held_()[1]; const Value base11_61297 = c.fn->held_()[2]; const Value g_61307 = c.fn->held_()[3]; const Value vf_61292 = c.fn->held_()[4]; const Value o_61306 = c.fn->held_()[5];  const Value t140111 = listOf(c[0]); Value h4_61308 = element(t140111, 0.0); Value m3_61309 = element(t140111, 1.0); 
Value e_61310 = ({ const Value t140112 = self; ({ const Value t140113[] = {Value((num(h4_61308) / H7_61295)), k_61305}; invoke(t140112, NM(1076), SITE(84358), t140113, uint32_t(2)); }); }); Value y_61311 = (truthy(h4_61308) ? element(e_61310, 1.0) : ({ const Value t140114[] = {Value((num(element(e_61310, 0.0)) - num(g_61307)))}; call(base11_61297, undefined, t140114, uint32_t(1)); })); double u_61312 = ({ Value t140117 = add((truthy(h4_61308) ? element(e_61310, 0.0) : element(({ const Value t140115 = self; ({ const Value t140116[] = {Value(((num(y_61311) - num(vf_61292)) / H7_61295)), k_61305}; invoke(t140115, NM(1076), SITE(84359), t140116, uint32_t(2)); }); }), 0.0)), o_61306); (num(t140117) - (num(g_61307) * num(m3_61309))); });
return listed({Value(u_61312), y_61311});
}
// door 36903
Value w9333(const Call& c) { (void)c;     Value D11_61597 = c[0]; 
(void)({ const Value t141571 = D11_61597; ({ const Value t141572[] = {TX(11343), Value(0.4), TX(70), Value(0.7)}; invoke(t141571, NM(117), SITE(85085), t141572, uint32_t(4)); }); });
Value I2_61598 = TX(11522);
(void)({ const Value t141573 = D11_61597; ({ const Value t141574[] = {I2_61598, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t141573, NM(116), SITE(85086), t141574, uint32_t(2)); }); });
(void)({ const Value t141575 = D11_61597; ({ const Value t141576[] = {I2_61598, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t141575, NM(127), SITE(85087), t141576, uint32_t(2)); }); });
(void)({ const Value t141577 = D11_61597; ({ const Value t141578[] = {I2_61598, Value(0.35), TX(70), Value(0.6)}; invoke(t141577, NM(48), SITE(85088), t141578, uint32_t(4)); }); });
(void)({ const Value t141579 = D11_61597; ({ const Value t141580[] = {({ const Value t141581 = D11_61597; ({ const Value t141582[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t141581, NM(476), SITE(85089), t141582, uint32_t(5)); }); }), TX(70)}; invoke(t141579, NM(116), SITE(85090), t141580, uint32_t(2)); }); });
(void)({ const Value t141583 = D11_61597; ({ const Value t141584[] = {({ const Value t141585 = D11_61597; ({ const Value t141586[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t141585, NM(476), SITE(85091), t141586, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t141583, NM(116), SITE(85092), t141584, uint32_t(4)); }); });
(void)({ const Value t141587 = D11_61597; ({ const Value t141588[] = {TX(11523), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t141587, NM(116), SITE(85093), t141588, uint32_t(4)); }); });
(void)({ const Value t141589 = D11_61597; ({ const Value t141590[] = {TX(11524), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t141589, NM(117), SITE(85094), t141590, uint32_t(5)); }); });
(void)({ const Value t141591 = D11_61597; ({ const Value t141592[] = {TX(11525), TX(70), Value(0.9), Value(5.6)}; invoke(t141591, NM(116), SITE(85095), t141592, uint32_t(4)); }); });
(void)({ const Value t141593 = D11_61597; ({ const Value t141594[] = {({ const Value t141595 = D11_61597; ({ const Value t141596[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141595, NM(15), SITE(85096), t141596, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141593, NM(116), SITE(85097), t141594, uint32_t(2)); }); });
(void)({ const Value t141597 = D11_61597; ({ const Value t141598[] = {({ const Value t141599 = D11_61597; ({ const Value t141600[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141599, NM(15), SITE(85098), t141600, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141597, NM(48), SITE(85099), t141598, uint32_t(4)); }); });
{ double k_61599 = (-3.0);
for (; (k_61599 < 4.0); (k_61599 = (k_61599 + 1.0))) {
(void)({ const Value t141602 = D11_61597; ({ const Value t141603[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_61599 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_61599 * 1.3)))})}), Value(0.3), TX(129), Value(0.35)}; invoke(t141602, NM(117), SITE(85100), t141603, uint32_t(4)); }); });
} }
return undefined;
}
// door 37001
Value w9337(const Call& c) { (void)c;     Value D11_61610 = c[0]; 
Value I2_61611 = TX(11543);
(void)({ const Value t141697 = D11_61610; ({ const Value t141698[] = {I2_61611, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t141697, NM(116), SITE(85145), t141698, uint32_t(2)); }); });
(void)({ const Value t141699 = D11_61610; ({ const Value t141700[] = {I2_61611, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t141699, NM(127), SITE(85146), t141700, uint32_t(2)); }); });
(void)({ const Value t141701 = D11_61610; ({ const Value t141702[] = {TX(11544), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t141701, NM(117), SITE(85147), t141702, uint32_t(4)); }); });
(void)({ const Value t141703 = D11_61610; ({ const Value t141704[] = {TX(11545), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t141703, NM(116), SITE(85148), t141704, uint32_t(4)); }); });
(void)({ const Value t141705 = D11_61610; ({ const Value t141706[] = {TX(11546), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t141705, NM(117), SITE(85149), t141706, uint32_t(5)); }); });
(void)({ const Value t141707 = D11_61610; ({ const Value t141708[] = {TX(11547), TX(70), Value(1.0), Value(1.0)}; invoke(t141707, NM(116), SITE(85150), t141708, uint32_t(4)); }); });
(void)({ const Value t141709 = D11_61610; ({ const Value t141710[] = {TX(11548), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141709, NM(117), SITE(85151), t141710, uint32_t(5)); }); });
(void)({ const Value t141711 = D11_61610; ({ const Value t141712[] = {({ const Value t141713 = D11_61610; ({ const Value t141714[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141713, NM(15), SITE(85152), t141714, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t141711, NM(116), SITE(85153), t141712, uint32_t(4)); }); });
(void)({ const Value t141715 = D11_61610; ({ const Value t141716[] = {({ const Value t141717 = D11_61610; ({ const Value t141718[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t141717, NM(15), SITE(85154), t141718, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4), Value(2.0)}; invoke(t141715, NM(48), SITE(85155), t141716, uint32_t(5)); }); });
return undefined;
}
// beginPath 38242
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has2_1068 = (G.held_1069 = false));
(void)(G.x0_1056 = (G.y0_1057 = Value(1000000000.0)));
(void)(G.x1_1058 = (G.y1_1059 = Value((-1000000000.0))));
(void)({ const Value t142441 = get(G.P_1053, NM(119), SITE(85585)); ({ const Value t142442[] = {self}; invoke(t142441, NM(516), SITE(85586), t142442, uint32_t(1)); }); });
return undefined;
}
// r4 40074
Value f9567(double n3_62530, Value sd_62523, Value i_62520, Value t_62521) { Globals& G = *now_; 
return ({ const Value t143429[] = {sd_62523, Value((2600.0 + n3_62530)), i_62520, t_62521}; call(G.hash_268, undefined, t143429, uint32_t(4)); });
}
// function 40133
Value w9574(const Call& c) { (void)c;   const Value l_62559 = c.fn->held_()[0];  Value q2_62567 = c[0]; Value n3_62568 = c[1]; 
return Value(!truthy(({ const Value t143507 = l_62559; ({ const Value t143508[] = {Value(function(w9575, "", 2, {n3_62568, q2_62567}, 2))}; invoke(t143507, NM(73), SITE(86410), t143508, uint32_t(1)); }); })));
}
// over2 40796
Value w9623(const Call& c) { (void)c;     Value terrace4_62883 = c[0]; 
return Value(function(w9624, "", 9, {terrace4_62883}, 2));
}
// tri 41092
Value w9644(const Call& c) { (void)c;     Value P15_63021 = c[0]; Value a2_63022 = c[1]; Value b_63023 = c[2]; Value w_63024 = c[3]; Value h4_63025 = c[4]; Value q2_63026 = c[5]; Value t144601 = c[6]; if (t144601.undef()) t144601 = Value(0.5); Value ov5_63027 = t144601; 
return ({ const Value t144602 = P15_63021; ({ const Value t144603[] = {listed({listed({Value((num(a2_63022) - num(ov5_63027))), Value((num(b_63023) - 0.3))}), listed({add(a2_63022, Value((num(w_63024) / 2.0))), add(b_63023, h4_63025)}), listed({add(add(a2_63022, w_63024), ov5_63027), Value((num(b_63023) - 0.3))})}), ({ const Value t144604 = P15_63021; ({ const Value t144605[] = {q2_63026}; invoke(t144604, NM(565), SITE(87194), t144605, uint32_t(1)); }); })}; invoke(t144602, NM(562), SITE(87195), t144603, uint32_t(2)); }); });
}
// lit8 42467
Value f9817(Value n3_63828, Value K2_63816, Value P15_63820, Value L5_63821) { Globals& G = *now_; 
return ({ const Value t146784 = K2_63816; ({ const Value t146785[] = {({ const Value t146786 = K2_63816; ({ const Value t146787[] = {({ const Value t146788[] = {G.GLASS3_1326}; call(P15_63820, undefined, t146788, uint32_t(1)); }), G.WARM6_1327, Value((0.85 * num(({ const Value t146789 = L5_63821; ({ const Value t146790[] = {Value((0.2 + (0.25 * num(n3_63828)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146789, NM(220), SITE(88513), t146790, uint32_t(4)); }); }))))}; invoke(t146786, NM(556), SITE(88514), t146787, uint32_t(3)); }); })}; invoke(t146784, NM(555), SITE(88515), t146785, uint32_t(1)); }); });
}
// Y 42883
double f9847(Value b_63957, Value y_63946, Value m3_63947) { 
return (num(y_63946) - (num(b_63957) * num(m3_63947)));
}
// p 43026
Value f9865(Value X_64066, Value h4_64067, Value K2_64046, Value z_64054) { 
return listed({({ const Value t147439 = K2_64046; ({ const Value t147440[] = {X_64066, z_64054}; invoke(t147439, NM(592), SITE(88974), t147440, uint32_t(2)); }); }), ({ const Value t147441 = K2_64046; ({ const Value t147442[] = {h4_64067, z_64054}; invoke(t147441, NM(593), SITE(88975), t147442, uint32_t(2)); }); })});
}
// snowpoles 44234
Value w9948(const Call& c) { (void)c;     Value K2_64641 = c[0]; Value q2_64642 = c[1]; Value T6_64643 = c[2]; 
const Value t149218 = K2_64641; needObject(t149218); Value c2_64644 = get(t149218, NM(186), SITE(90281)); const Value t149219 = T6_64643; needObject(t149219); Value m3_64645 = get(t149219, NM(302), SITE(90282));
{ double j_64646 = 0.0;
for (; (j_64646 < 12.0); (j_64646 = (j_64646 + 1.0))) {
{
const Value t149224 = listOf(({ const Value t149221 = T6_64643; ({ const Value t149222[] = {({ Value t149223 = get(q2_64642, NM(103), SITE(90283)); add(t149223, Value(((j_64646 - 6.0) * 12.0))); })}; invoke(t149221, NM(81), SITE(90284), t149222, uint32_t(1)); }); })); Value x_64647 = element(t149224, 0.0); Value y_64648 = element(t149224, 1.0);
(void)({ const double t149225 = Jmax(1.2, (0.09 * num(m3_64645))); set(c2_64644, NM(290), Value(t149225), SITE(90285)); t149225; });
{ double e_64649 = 0.0;
for (; (e_64649 < 5.0); (e_64649 = (e_64649 + 1.0))) {
{
(void)({ const Value t149229 = ({ const Value t149227 = T6_64643; ({ const Value t149228[] = {(truthy(double(i32(e_64649) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t149227, NM(204), SITE(90286), t149228, uint32_t(1)); }); }); set(c2_64644, NM(289), t149229, SITE(90287)); t149229; });
(void)({ const Value t149230 = c2_64644; invoke(t149230, NM(119), SITE(90288), nullptr, uint32_t(0)); });
(void)({ const Value t149231 = c2_64644; ({ const Value t149232[] = {x_64647, Value((num(y_64648) - ((e_64649 * 0.6) * num(m3_64645))))}; invoke(t149231, NM(326), SITE(90289), t149232, uint32_t(2)); }); });
(void)({ const Value t149233 = c2_64644; ({ const Value t149234[] = {x_64647, Value((num(y_64648) - (((e_64649 + 1.0) * 0.6) * num(m3_64645))))}; invoke(t149233, NM(276), SITE(90290), t149234, uint32_t(2)); }); });
(void)({ const Value t149235 = c2_64644; invoke(t149235, NM(291), SITE(90291), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// tollcastle 45568
Value w10021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65303 = c[0]; Value i_65304 = c[1]; Value T6_65305 = c[2]; 
Value R6_65306 = ({ const Value t151192[] = {K2_65303}; call(G.river2_1370, undefined, t151192, uint32_t(1)); });
if (!truthy(R6_65306)) {
return undefined;
}
Value P15_65307 = ({ Value t151198 = ({ Obj* t151193 = object(2); copyInto(t151193, T6_65305); t151193->put(NM(8), ({ const Value t151194 = K2_65303; ({ const Value t151195[] = {get(R6_65306, NM(702), SITE(91508)), get(i_65304, NM(493), SITE(91509))}; invoke(t151194, NM(593), SITE(91510), t151195, uint32_t(2)); }); })); Value{t151193}; }); f477(K2_65303, t151198, made(SHAPE(273), {Value((less(({ const Value t151196 = T6_65305; ({ const Value t151197[] = {Value(1.0)}; invoke(t151196, NM(61), SITE(91511), t151197, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_65308 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t151199 = P15_65307; ({ const Value t151200[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t151199, NM(562), SITE(91512), t151200, uint32_t(2)); }); });
(void)({ const Value t151201 = P15_65307; ({ const Value t151202[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_65308}; invoke(t151201, NM(562), SITE(91513), t151202, uint32_t(2)); }); });
(void)({ const Value t151203 = P15_65307; ({ const Value t151204[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t151205 = P15_65307; ({ const Value t151206[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t151205, NM(565), SITE(91514), t151206, uint32_t(1)); }); })}; invoke(t151203, NM(562), SITE(91515), t151204, uint32_t(2)); }); });
for (Walk t151207(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t151207.next();) { Value a2_65309 = t151207.now();
{
(void)({ const Value t151208 = P15_65307; ({ const Value t151209[] = {a2_65309, Value(11.0), Value(3.4), Value(5.0), w_65308}; invoke(t151208, NM(476), SITE(91516), t151209, uint32_t(5)); }); });
(void)({ const Value t151210 = P15_65307; ({ const Value t151211[] = {listed({listed({Value((num(a2_65309) - 0.4)), Value(16.0)}), listed({add(a2_65309, Value(1.7)), Value(20.4)}), listed({add(a2_65309, Value(3.8)), Value(16.0)})}), ({ const Value t151212 = P15_65307; ({ const Value t151213[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t151212, NM(565), SITE(91517), t151213, uint32_t(1)); }); })}; invoke(t151210, NM(562), SITE(91518), t151211, uint32_t(2)); }); });
}
}
(void)({ const Value t151214 = P15_65307; ({ const Value t151215[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_65308}; invoke(t151214, NM(476), SITE(91519), t151215, uint32_t(5)); }); });
(void)({ const Value t151216 = P15_65307; ({ const Value t151217[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t151218 = P15_65307; ({ const Value t151219[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t151218, NM(565), SITE(91520), t151219, uint32_t(1)); }); })}; invoke(t151216, NM(562), SITE(91521), t151217, uint32_t(2)); }); });
(void)({ const Value t151220 = P15_65307; ({ const Value t151221[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_65304, NM(492), SITE(91522)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t151220, NM(569), SITE(91523), t151221, uint32_t(10)); }); });
(void)({ const Value t151222 = P15_65307; ({ const Value t151223[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_65304, NM(492), SITE(91524)), Value(1.0))}; invoke(t151222, NM(569), SITE(91525), t151223, uint32_t(9)); }); });
(void)({ const Value t151224 = P15_65307; ({ const Value t151225[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t151224, NM(567), SITE(91526), t151225, uint32_t(3)); }); });
(void)({ const Value t151226 = P15_65307; ({ const Value t151227[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t151226, NM(567), SITE(91527), t151227, uint32_t(3)); }); });
(void)({ const Value t151228 = P15_65307; ({ const Value t151229[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_65307, NM(190), SITE(91528)), Value(0.8)}; invoke(t151228, NM(210), SITE(91529), t151229, uint32_t(3)); }); });
(void)({ const Value t151230[] = {K2_65303, P15_65307, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror3_1168, undefined, t151230, uint32_t(5)); });
return undefined;
}
// function 45639
Value w10026(const Call& c) { (void)c;   const double W9_65335 = num(c.fn->held_()[0]);  Value __65338 = c[0]; Value e_65339 = c[1]; 
return listed({listed({Value(((-W9_65335) + (num(e_65339) * 8.7))), Value(0.0)}), listed({Value(((-W9_65335) + (num(e_65339) * 8.7))), Value(10.4)})});
}
// function 45822
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65437 = c[0]; Value i_65438 = c[1]; Value T6_65439 = c[2]; 
Value P15_65440 = f477(K2_65437, T6_65439, made(SHAPE(1563), {Value(1.0), Value((less(({ const Value t151696 = T6_65439; ({ const Value t151697[] = {Value(1.0)}; invoke(t151696, NM(61), SITE(91823), t151697, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65441 = (less(({ const Value t151698 = T6_65439; ({ const Value t151699[] = {Value(2.0)}; invoke(t151698, NM(61), SITE(91824), t151699, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_1159 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t151700(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t151702 = T6_65439; ({ const Value t151703[] = {Value(3.0)}; invoke(t151702, NM(61), SITE(91825), t151703, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t151704 = T6_65439; ({ const Value t151705[] = {Value(4.0)}; invoke(t151704, NM(61), SITE(91826), t151705, uint32_t(1)); }); }))))), Value(5.6)})})); t151700.next();) { const Value t151701 = listOf(t151700.now()); Value a2_65442 = element(t151701, 0.0); Value h4_65443 = element(t151701, 1.0); Value w_65444 = element(t151701, 2.0);
{
(void)({ const Value t151706 = P15_65440; ({ const Value t151707[] = {Value((num(a2_65442) - (num(w_65444) / 2.0))), Value(0.0), w_65444, h4_65443, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_65444) * 0.62))}; invoke(t151706, NM(570), SITE(91827), t151707, uint32_t(6)); }); });
(void)({ const Value t151708 = P15_65440; ({ const Value t151709[] = {Value((num(a2_65442) - (num(w_65444) * 0.33))), Value((num(h4_65443) - 3.0)), Value((num(w_65444) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t151708, NM(476), SITE(91828), t151709, uint32_t(6)); }); });
(void)({ const Value t151710 = P15_65440; ({ const Value t151711[] = {a2_65442, add(h4_65443, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t151710, NM(133), SITE(91829), t151711, uint32_t(6)); }); });
}
}
(void)({ const Value t151712 = P15_65440; ({ const Value t151713[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t151714 = T6_65439; ({ const Value t151715[] = {Value(4.0)}; invoke(t151714, NM(61), SITE(91830), t151715, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t151712, NM(573), SITE(91831), t151713, uint32_t(7)); }); });
for (Walk t151716(listed({Value(30.0), Value(38.0)})); t151716.next();) { Value a2_65445 = t151716.now();
{
(void)({ const Value t151717 = P15_65440; ({ const Value t151718[] = {a2_65445, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t151717, NM(570), SITE(91832), t151718, uint32_t(5)); }); });
(void)({ const Value t151719 = P15_65440; ({ const Value t151720[] = {add(a2_65445, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t151719, NM(564), SITE(91833), t151720, uint32_t(5)); }); });
}
}
{ double e_65446 = 0.0;
for (; (e_65446 < 6.0); (e_65446 = (e_65446 + 1.0))) {
{
double a2_65447 = ((-62.0) + (e_65446 * 11.4));
(void)({ const Value t151722 = P15_65440; ({ const Value t151723[] = {listed({listed({Value(a2_65447), Value(9.6)}), listed({Value(a2_65447), Value(15.0)}), listed({Value((a2_65447 + 11.4)), Value(9.6)})}), ({ const Value t151724 = P15_65440; ({ const Value t151725[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t151724, NM(565), SITE(91834), t151725, uint32_t(1)); }); })}; invoke(t151722, NM(562), SITE(91835), t151723, uint32_t(2)); }); });
(void)({ const Value t151726 = P15_65440; ({ const Value t151727[] = {Value((a2_65447 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t151726, NM(476), SITE(91836), t151727, uint32_t(6)); }); });
}
} }
(void)({ const Value t151728 = P15_65440; ({ const Value t151729[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall6_65441}; invoke(t151728, NM(476), SITE(91837), t151729, uint32_t(5)); }); });
(void)({ const Value t151730 = P15_65440; ({ const Value t151731[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_65438, NM(492), SITE(91838)), made(SHAPE(1528), {Value(0.95)})}; invoke(t151730, NM(569), SITE(91839), t151731, uint32_t(10)); }); });
(void)({ const Value t151732 = P15_65440; ({ const Value t151733[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t151732, NM(476), SITE(91840), t151733, uint32_t(5)); }); });
(void)({ const Value t151734 = P15_65440; ({ const Value t151735[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall6_65441}; invoke(t151734, NM(476), SITE(91841), t151735, uint32_t(5)); }); });
(void)({ const Value t151736 = P15_65440; ({ const Value t151737[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t151736, NM(476), SITE(91842), t151737, uint32_t(5)); }); });
(void)({ const Value t151738 = P15_65440; ({ const Value t151739[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_65438, NM(492), SITE(91843)), Value(2.0))}; invoke(t151738, NM(569), SITE(91844), t151739, uint32_t(9)); }); });
(void)({ const Value t151740 = P15_65440; ({ const Value t151741[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T6_65439, NM(302), SITE(91845))))))}; invoke(t151740, NM(210), SITE(91846), t151741, uint32_t(3)); }); });
(void)({ const Value t151742 = P15_65440; ({ const Value t151743[] = {({ const Value t151744 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t151745[] = {Value(function(w10041, "", 1, {}, 2))}; invoke(t151744, NM(16), SITE(91847), t151745, uint32_t(1)); }); }), get(P15_65440, NM(190), SITE(91848)), Value(0.6)}; invoke(t151742, NM(210), SITE(91849), t151743, uint32_t(3)); }); });
for (Walk t151746(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t151746.next();) { Value a2_65449 = t151746.now();
(void)({ const Value t151747 = P15_65440; ({ const Value t151748[] = {a2_65449, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t151747, NM(133), SITE(91850), t151748, uint32_t(5)); }); });
}
return undefined;
}
// dug 46742
Value w10125(const Call& c) { (void)c;     Value K2_65917 = c[0]; 
return ({ const Value t152726 = get(({ Value t152724 = get(K2_65917, NM(646), SITE(92442)); element(t152724, get(K2_65917, NM(647), SITE(92443))); }), NM(648), SITE(92444)); truthy(t152726) ? t152726 : get(({ Value t152725 = get(K2_65917, NM(646), SITE(92445)); element(t152725, get(K2_65917, NM(649), SITE(92446))); }), NM(648), SITE(92447)); });
}
// dockAt 49236
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value i_66543 = c[0]; Value n3_66544 = c[1]; 
return ({ Value t154235 = get(i_66543, NM(103), SITE(93385)); add(t154235, Value(({ double t154234 = (num(n3_66544) - ((num(get(G.STOP_1480, NM(1094), SITE(93386))) - 1.0) / 2.0)); (t154234 * num(get(G.STOP_1480, NM(359), SITE(93387)))); }))); });
}
// shrubsAt 49358
Value w10272(const Call& c) { Globals& G = *now_; (void)c;     Value w_66567 = c[0]; Value X_66568 = c[1]; 
Value T6_66569 = ({ Value t154253 = G.SHRUBS_1501; element(t154253, get(get(w_66567, NM(104), SITE(93395)), NM(80), SITE(93396))); });
if (truthy(({ const bool t154254 = !truthy(T6_66569); t154254 ? Value(t154254) : get(w_66567, NM(482), SITE(93397)); }))) {
return null;
}
const Value t154257 = listOf(({ const Value t154255 = w_66567; ({ const Value t154256[] = {X_66568}; invoke(t154255, NM(684), SITE(93398), t154256, uint32_t(1)); }); })); Value a2_66570 = element(t154257, 0.0); Value b_66571 = element(t154257, 1.0); Value t_66572 = element(t154257, 2.0);
return ({ const Value t154258 = element(T6_66569, (less(t_66572, Value(0.5), 0) ? a2_66570 : b_66571)); truthy(t154258) ? t154258 : null; });
}
// function 49378
Value w10274(const Call& c) { Globals& G = *now_; (void)c;   const double sun_66584 = num(c.fn->held_()[0]); const Value a2_66580 = c.fn->held_()[1]; const Value b_66581 = c.fn->held_()[2]; const double t_66582 = num(c.fn->held_()[3]); const double grey2_66585 = num(c.fn->held_()[4]); const Value wet7_66583 = c.fn->held_()[5];  Value k_66586 = c[0]; 
return Value(({ double t154286 = (sun_66584 * num(({ const Value t154282[] = {element(a2_66580, k_66586), element(b_66581, k_66586), Value(t_66582)}; call(G.mix3_265, undefined, t154282, uint32_t(3)); }))); (t154286 + (grey2_66585 * num(({ const Value t154283[] = {({ Value t154284 = G.CLOUDY_1505; element(t154284, (num(k_66586) - 1.0)); }), ({ Value t154285 = G.RAIN_1506; element(t154285, (num(k_66586) - 1.0)); }), wet7_66583}; call(G.mix3_265, undefined, t154283, uint32_t(3)); })))); }));
}
// function 49758
Value w10297(const Call& c) { (void)c;   const Value x_66664 = c.fn->held_()[0]; const Value y_66665 = c.fn->held_()[1];  Value l_66669 = c[0]; 
return ({ Obj* t154391 = object(5); copyInto(t154391, l_66669); t154391->put(NM(246), f10295(get(l_66669, NM(246), SITE(93444)), x_66664, y_66665)); t154391->put(NM(250), f10295(get(l_66669, NM(250), SITE(93445)), x_66664, y_66665)); t154391->put(NM(262), f10295(get(l_66669, NM(262), SITE(93446)), x_66664, y_66665)); t154391->put(NM(252), f10295(get(l_66669, NM(252), SITE(93447)), x_66664, y_66665)); Value{t154391}; });
}
// every 51664
Value w10448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67183 = c[0]; Value t155727 = c[1]; if (t155727.undef()) t155727 = Value(1.0); Value k_67184 = t155727; 
Value share9_67185 = ({ const Value t155728[] = {({ const Value t155729 = get(st6_67183, NM(87), SITE(94669)); !t155729.none() ? t155729 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_264, undefined, t155728, uint32_t(3)); }); double m3_67186 = (((60.0 * num(({ Value t155732 = G.EVERY2_1676; element(t155732, ({ const Value t155730[] = {Value(Jround(num(({ const Value t155731 = get(st6_67183, NM(702), SITE(94670)); !t155731.none() ? t155731 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t155730, uint32_t(3)); })); }))) * num(k_67184)) / num(share9_67185));
return Value((m3_67186 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t155733 = self; invoke(t155733, NM(1387), SITE(94671), nullptr, uint32_t(0)); }))))))))));
}
// solve 51872
Value w10468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_67305 = c[0]; Value dt_67306 = c[1]; Value st6_67307 = c[2]; Value s2_67308 = c[3]; Value v_67309 = c[4]; 
Value T6_67310 = get(self, NM(790), SITE(95039)); Value l_67311 = get(T6_67310, NM(117), SITE(95040)); bool me_67312 = equal(M7_67305, T6_67310); Value dir_67313 = get(M7_67305, NM(370), SITE(95041)); Value sm_67314 = get(M7_67305, NM(103), SITE(95042)); double vm_67315 = Jmax(0.0, num(get(M7_67305, NM(296), SITE(95043)))); Value all6_67316 = (me_67312 ? l_67311 : ({ Arr* t156035 = array(2); spread(t156035, l_67311); t156035->push(T6_67310); Value{t156035}; }));
Value E2_67317 = null; double tm_67318 = 99.0;
Value foes_67319 = Value(array());
for (Walk t156036(all6_67316); t156036.next();) { Value o_67329 = t156036.now();
{
if (truthy(({ const Value t156040 = ({ const bool t156037 = (equal(o_67329, M7_67305) || equal(get(o_67329, NM(370), SITE(95044)), dir_67313)); t156037 ? Value(t156037) : get(o_67329, NM(780), SITE(95045)); }); truthy(t156040) ? t156040 : ({ const bool t156039 = equal(o_67329, T6_67310); !t156039 ? Value(t156039) : ({ const Value t156038 = get(st6_67307, NM(442), SITE(95046)); truthy(t156038) ? t156038 : Value((less(get(T6_67310, NM(143), SITE(95047)), Value((-0.9)), 0) && less(v_67309, Value(3.0), 0))); }); }); }))) {
continue;
}
if ((less(({ const Value t156041 = self; ({ const Value t156042[] = {o_67329}; invoke(t156041, NM(776), SITE(95048), t156042, uint32_t(1)); }); }), Value(0.3), 1) && less(get(o_67329, NM(296), SITE(95049)), Value(1.0), 1))) {
continue;
}
double d_67330 = ({ double t156044 = ((num(get(o_67329, NM(103), SITE(95050))) - num(sm_67314)) * num(dir_67313)); (t156044 - (num(({ Value t156043 = get(o_67329, NM(85), SITE(95051)); add(t156043, get(M7_67305, NM(85), SITE(95052))); })) / 2.0)); });
if ((d_67330 < ((-num(({ Value t156045 = get(o_67329, NM(85), SITE(95053)); add(t156045, get(M7_67305, NM(85), SITE(95054))); }))) - 1.0))) {
continue;
}
double t_67331 = (d_67330 / Jmax(2.0, (vm_67315 + Jmax(0.0, num(get(o_67329, NM(296), SITE(95055)))))));
(void)({ const Value t156046 = foes_67319; ({ const Value t156047[] = {listed({o_67329, Value(t_67331)})}; invoke(t156046, NM(2), SITE(95056), t156047, uint32_t(1)); }); });
if ((t_67331 < tm_67318)) {
{
(void)(tm_67318 = t_67331);
(void)(E2_67317 = o_67329);
}
}
}
}
if ((!truthy(E2_67317) || (tm_67318 > 3.6))) {
return undefined;
}

Value by3_67321 = null; Value soon2_67322 = null; Value ahead3_67323 = null;
double ma_67324 = Jmax(0.0, tm_67318);
for (Walk t156048(all6_67316); t156048.next();) { Value o_67333 = t156048.now();
{
if (truthy(({ const Value t156053 = ({ const Value t156050 = ({ const bool t156049 = (equal(o_67333, M7_67305) || !equal(get(o_67333, NM(370), SITE(95057)), dir_67313)); t156049 ? Value(t156049) : get(o_67333, NM(780), SITE(95058)); }); truthy(t156050) ? t156050 : Value(((equal(o_67333, T6_67310) && less(get(T6_67310, NM(143), SITE(95059)), Value((-0.9)), 0)) && less(v_67309, Value(2.0), 0))); }); truthy(t156053) ? t156053 : Value(less(({ const Value t156051 = self; ({ const Value t156052[] = {o_67333}; invoke(t156051, NM(776), SITE(95060), t156052, uint32_t(1)); }); }), Value(0.62), 1)); }))) {
continue;
}
double d_67334 = ((num(get(o_67333, NM(103), SITE(95061))) - num(sm_67314)) * num(dir_67313)); double rel_67335 = (Jmax(0.0, num(get(o_67333, NM(296), SITE(95062)))) - vm_67315);
if ((std::fabs(d_67334) < (f10469(o_67333, M7_67305) + 1.2))) {
(void)(by3_67321 = o_67333);
} else {
if (((d_67334 > 0.0) && (!truthy(ahead3_67323) || (d_67334 < ((num(get(ahead3_67323, NM(103), SITE(95063))) - num(sm_67314)) * num(dir_67313)))))) {
(void)(ahead3_67323 = o_67333);
}
}
if (((std::fabs((d_67334 + (rel_67335 * ma_67324))) < (f10469(o_67333, M7_67305) + 2.4)) || ((d_67334 > 0.0) && ((d_67334 + (rel_67335 * ma_67324)) < f10469(o_67333, M7_67305))))) {
(void)(soon2_67322 = o_67333);
}
}
}
if (!equal(E2_67317, T6_67310)) {
{
Value f3_67336 = (me_67312 ? ({ const Value t156054 = T6_67310; ({ const Value t156055[] = {E2_67317, Value(tm_67318)}; invoke(t156054, NM(3008), SITE(95064), t156055, uint32_t(2)); }); }) : Value((tm_67318 < 2.4)));
(void)({ Value t156059 = E2_67317; ({ const double t156058 = ({ Value t156057 = ({ const Value t156056 = get(E2_67317, NM(66), SITE(95065)); truthy(t156056) ? t156056 : Value(0.0); }); Jmax(num(t156057), (truthy(f3_67336) ? 0.12 : 0.0)); }); set(t156059, NM(66), Value(t156058), SITE(95066)); t156058; }); });
if (truthy(({ const bool t156060 = me_67312; !t156060 ? Value(t156060) : f3_67336; }))) {
(void)({ const bool t156061 = true; set(E2_67317, NM(1525), Value(t156061), SITE(95067)); t156061; });
}
}
}
bool clear2_67325 = (!truthy(by3_67321) && !truthy(soon2_67322)); Value B14_67326 = ({ const Value t156062 = by3_67321; truthy(t156062) ? t156062 : soon2_67322; }); double tail4_67327 = (truthy(B14_67326) ? ({ double t156064 = ({ double t156063 = (f10469(B14_67326, M7_67305) + 1.6); (t156063 + ((num(get(B14_67326, NM(103), SITE(95068))) - num(sm_67314)) * num(dir_67313))); }); (t156064 / Jmax(0.5, (vm_67315 - Jmax(0.0, num(get(B14_67326, NM(296), SITE(95069))))))); }) : 0.0);
if (clear2_67325) {
{
if (((tm_67318 < 3.4) || (me_67312 && less(get(T6_67310, NM(792), SITE(95070)), Value(0.3), 0)))) {
{
if (({ double t156067 = tm_67318; (t156067 < (me_67312 ? 2.6 : Jmax(2.6, num(add(({ const Value t156065 = self; ({ const Value t156066[] = {M7_67305, Value(0.0)}; invoke(t156065, NM(2757), SITE(95071), t156066, uint32_t(2)); }); }), Value(1.0)))))); })) {
(void)({ const Value t156068 = self; ({ const Value t156069[] = {M7_67305, Value(tm_67318)}; invoke(t156068, NM(158), SITE(95072), t156069, uint32_t(2)); }); });
}
}
}
if ((tm_67318 < (me_67312 ? 1.3 : 1.9))) {
(void)({ const Value t156070 = self; ({ const Value t156071[] = {E2_67317, Value(tm_67318)}; invoke(t156070, NM(162), SITE(95073), t156071, uint32_t(2)); }); });
}
(void)({ const Value t156072 = self; ({ const Value t156073[] = {M7_67305, E2_67317, Value(tm_67318), st6_67307}; invoke(t156072, NM(1012), SITE(95074), t156073, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t156074 = self; ({ const Value t156075[] = {M7_67305, E2_67317, Value(tm_67318), st6_67307}; invoke(t156074, NM(1012), SITE(95075), t156075, uint32_t(4)); }); });
if (truthy(({ const Value t156076 = B14_67326; !truthy(t156076) ? t156076 : Value(((tail4_67327 + 0.55) < tm_67318)); }))) {
return undefined;
}
if (truthy(({ const Value t156082 = ({ const Value t156078 = ({ const Value t156077 = B14_67326; !truthy(t156077) ? t156077 : Value(!equal(B14_67326, T6_67310)); }); !truthy(t156078) ? t156078 : Value(equal(get(B14_67326, NM(370), SITE(95076)), dir_67313)); }); !truthy(t156082) ? t156082 : Value(({ double t156081 = tm_67318; less(Value(t156081), add(({ const Value t156079 = self; ({ const Value t156080[] = {B14_67326, Value(G.OUT_1679)}; invoke(t156079, NM(2757), SITE(95077), t156080, uint32_t(2)); }); }), Value(0.75)), 0); })); }))) {
(void)({ const Value t156083 = self; ({ const Value t156084[] = {B14_67326, Value(G.OUT_1679), Value(0.3), Value(true)}; invoke(t156083, NM(2221), SITE(95078), t156084, uint32_t(4)); }); });
}
if ((tm_67318 > 1.75)) {
return undefined;
}
Value q2_67328 = get(self, NM(1850), SITE(95079));
if (((!truthy(q2_67328) || !equal(get(q2_67328, NM(1420), SITE(95080)), M7_67305)) || ({ Value t156085 = get(q2_67328, NM(704), SITE(95081)); !equal(t156085, E2_67317); }))) {
{
if (((me_67312 || equal(E2_67317, T6_67310)) || equal(B14_67326, T6_67310))) {
({ const Value t156086 = get(self, NM(1973), SITE(95082)); const Value t156088 = get(t156086, NM(1850), SITE(95083)); const double t156089 = (num(t156088) + 1.0); set(t156086, NM(1850), Value(t156089), SITE(95084)); t156089; });
}
(void)(q2_67328 = ({ const Value t156092 = made(SHAPE(1634), {M7_67305, E2_67317, B14_67326, Value(2.0), Value((0.3 + (0.6 * num(({ const Value t156090 = self; invoke(t156090, NM(1387), SITE(95085), nullptr, uint32_t(0)); }))))), Value((0.3 + (0.5 * num(({ const Value t156091 = self; invoke(t156091, NM(1387), SITE(95086), nullptr, uint32_t(0)); })))))}); set(self, NM(1850), t156092, SITE(95087)); t156092; }));
}
} else {
(void)({ Value t156094 = q2_67328; ({ const double t156093 = Jmax(num(get(q2_67328, NM(174), SITE(95088))), 0.6); set(t156094, NM(174), Value(t156093), SITE(95089)); t156093; }); });
}
(void)({ const Value t156095 = self; ({ const Value t156096[] = {M7_67305, Value(G.LEFT_1678), Value(0.3), Value(true)}; invoke(t156095, NM(2221), SITE(95090), t156096, uint32_t(4)); }); });
(void)({ const Value t156097 = self; ({ const Value t156098[] = {B14_67326, Value(G.OUT_1679), get(q2_67328, NM(129), SITE(95091)), Value(true)}; invoke(t156097, NM(2221), SITE(95092), t156098, uint32_t(4)); }); });
for (Walk t156099(foes_67319); t156099.next();) { const Value t156100 = listOf(t156099.now()); Value o_67337 = element(t156100, 0.0); Value t_67338 = element(t156100, 1.0);
if (less(t_67338, Value(Jmax(1.75, num((equal(o_67337, T6_67310) ? Value(0.0) : add(({ const Value t156101 = self; ({ const Value t156102[] = {o_67337, Value(G.OUT_1679)}; invoke(t156101, NM(2757), SITE(95093), t156102, uint32_t(2)); }); }), Value(0.45)))))), 0)) {
(void)({ const Value t156103 = self; ({ const Value t156104[] = {o_67337, Value(G.OUT_1679), get(q2_67328, NM(549), SITE(95094)), Value(true)}; invoke(t156103, NM(2221), SITE(95095), t156104, uint32_t(4)); }); });
}
}
if ((!equal(B14_67326, T6_67310) && less(get(B14_67326, NM(296), SITE(95096)), Value((vm_67315 - 4.0)), 1))) {
(void)({ const double t156106 = Jmax(num(({ const Value t156105 = get(B14_67326, NM(2152), SITE(95097)); truthy(t156105) ? t156105 : Value(0.0); })), 0.2); set(B14_67326, NM(2152), Value(t156106), SITE(95098)); t156106; });
}
if (!equal(E2_67317, T6_67310)) {
(void)({ Value t156109 = E2_67317; ({ const double t156108 = Jmax(num(({ const Value t156107 = get(E2_67317, NM(2152), SITE(95099)); truthy(t156107) ? t156107 : Value(0.0); })), 0.4); set(t156109, NM(2152), Value(t156108), SITE(95100)); t156108; }); });
}
return undefined;
}
// function 52160
Value w10488(const Call& c) { (void)c;     Value e_67409 = c[0]; Value n3_67410 = c[1]; Value l_67411 = c[2]; 
Value off3_67412 = (truthy(n3_67410) ? element(get(element(l_67411, 0.0), NM(418), SITE(95354)), 0.0) : Value(0.0)); Value a2_67413 = add(off3_67412, get(e_67409, NM(166), SITE(95355))); Value b_67414 = add(off3_67412, get(e_67409, NM(158), SITE(95356)));
return made(SHAPE(1640), {Value((num(a2_67413) - num(b_67414))), Value((num(add(a2_67413, b_67414)) / 2.0))});
}
// function 53325
Value w10593(const Call& c) { (void)c;     Value p_68059 = c[0]; Value q3_68060 = c[1]; 
return Value(({ Value t157928 = get(p_68059, NM(1241), SITE(96922)); (num(t157928) - num(get(q3_68060, NM(1241), SITE(96923)))); }));
}
// sees 53690
Value w10613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68206 = c[0]; Value dir_68207 = c[1]; Value far8_68208 = c[2]; 
Value m3_68209 = far8_68208;
{ double x_68210 = 0.0;
for (; ({ double t158440 = x_68210; (t158440 < Jmin(num(m3_68209), 260.0)); }); (void)(x_68210 = (x_68210 + 20.0))) {
{
Value p_68211 = ({ const Value t158441 = get(get(self, NM(790), SITE(97474)), NM(474), SITE(97475)); ({ const Value t158442[] = {add(s2_68206, Value((num(dir_68207) * x_68210)))}; invoke(t158441, NM(81), SITE(97476), t158442, uint32_t(1)); }); });
if (truthy(get(p_68211, NM(720), SITE(97477)))) {
return Value(x_68210);
}
if (less(get(p_68211, NM(747), SITE(97478)), Value((1.0 / 760.0)), 1)) {
(void)(m3_68209 = Value(({ Value t158444 = m3_68209; Jmin(num(t158444), ({ double t158443 = x_68210; (t158443 + (6.3 / std::sqrt(num(get(p_68211, NM(747), SITE(97479)))))); })); })));
} else {
if (truthy(get(p_68211, NM(687), SITE(97480)))) {
(void)(m3_68209 = Value(({ Value t158445 = m3_68209; Jmin(num(t158445), (x_68210 + 150.0)); })));
}
}
}
} }
return m3_68209;
}
// room 54103
Value w10644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68399 = c[0]; 
return ({ double t159075 = (0.8 + (3.0 * Jmax(0.0, (-num(get(get(self, NM(790), SITE(98162)), NM(296), SITE(98163))))))); add(Value(t159075), ({ const Value t159069 = self; ({ const Value t159070[] = {o_68399, ({ const Value t159071[] = {Value(({ Value t159074 = ({ const Value t159072 = self; ({ const Value t159073[] = {o_68399}; invoke(t159072, NM(1324), SITE(98164), t159073, uint32_t(1)); }); }); (num(t159074) - num(get(o_68399, NM(81), SITE(98165)))); })), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t159071, uint32_t(3)); })}; invoke(t159069, NM(617), SITE(98166), t159070, uint32_t(2)); }); })); });
}
// lean 54448
Value w10678(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68521 = c[0]; Value to2_68522 = c[1]; 
for (Walk t159510(get(self, NM(117), SITE(98593))); t159510.next();) { Value q2_68523 = t159510.now();
if ((({ Value t159511 = get(q2_68523, NM(370), SITE(98594)); !equal(t159511, get(o_68521, NM(370), SITE(98595))); }) && !truthy(get(q2_68523, NM(780), SITE(98596))))) {
{
double d_68524 = ({ double t159515 = ({ double t159513 = ({ Value t159512 = get(q2_68523, NM(103), SITE(98597)); (num(t159512) - num(get(o_68521, NM(103), SITE(98598)))); }); (t159513 * num(get(o_68521, NM(370), SITE(98599)))); }); (t159515 - (num(({ Value t159514 = get(q2_68523, NM(85), SITE(98600)); add(t159514, get(o_68521, NM(85), SITE(98601))); })) / 2.0)); });
if (((d_68524 < (({ double t159516 = (-num(get(q2_68523, NM(85), SITE(98602)))); (t159516 - num(get(o_68521, NM(85), SITE(98603)))); }) - 2.0)) || (d_68524 > (({ Value t159518 = ({ Value t159517 = get(q2_68523, NM(296), SITE(98604)); add(t159517, get(o_68521, NM(296), SITE(98605))); }); (num(t159518) * (truthy(get(o_68521, NM(834), SITE(98606))) ? 5.0 : 3.2)); }) + 6.0)))) {
continue;
}
double y_68525 = ({ double t159529 = ({ double t159528 = (({ double t159527 = ({ double t159525 = std::fabs(({ Value t159523 = ({ const Value t159519 = get(self, NM(4), SITE(98607)); ({ const Value t159520[] = {get(q2_68523, NM(103), SITE(98608)), get(q2_68523, NM(81), SITE(98609)), get(q2_68523, NM(370), SITE(98610))}; invoke(t159519, NM(493), SITE(98611), t159520, uint32_t(3)); }); }); (num(t159523) - num(({ const Value t159521 = get(self, NM(4), SITE(98612)); ({ const Value t159522[] = {get(o_68521, NM(103), SITE(98613)), Value(0.0), get(o_68521, NM(370), SITE(98614))}; invoke(t159521, NM(493), SITE(98615), t159522, uint32_t(3)); }); }))); })); (t159525 - num(({ const Value t159524[] = {q2_68523}; call(G.halfOf_1700, undefined, t159524, uint32_t(1)); }))); }); (t159527 - num(({ const Value t159526[] = {o_68521}; call(G.halfOf_1700, undefined, t159526, uint32_t(1)); }))); }) - 0.35); (t159528 - (less(get(o_68521, NM(85), SITE(98616)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t159529 - (less(get(q2_68523, NM(85), SITE(98617)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_68522 = Value(({ Value t159532 = to2_68522; Jmin(num(t159532), ((y_68525 / 3.7) - num(({ const Value t159530 = self; ({ const Value t159531[] = {q2_68523}; invoke(t159530, NM(2448), SITE(98618), t159531, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_68522)));
}
// brink 54866
Value w10717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68715 = c[0]; Value v_68716 = c[1]; Value side8_68717 = c[2]; 
Value E2_68718 = get(self, NM(588), SITE(99339)); Value w_68719 = get(self, NM(4), SITE(99340)); double l_68720 = (num(get(self, NM(85), SITE(99341))) / 2.0); double d_68721 = (less(v_68716, Value(0.0), 0) ? (-1.0) : 1.0); double a2_68722 = std::fabs(num(v_68716)); double far8_68723 = ((l_68720 + 6.0) + (a2_68722 * 4.2)); double rate_68724 = (Jmin(2.0, (0.11 * a2_68722)) * num(({ const Value t160076[] = {Value(a2_68722), Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t160076, uint32_t(3)); })));
double y_68725 = 99.0;
{ double x_68726 = (-l_68720);
for (; ; (void)(x_68726 = Jmin(far8_68723, (x_68726 + 9.0)))) {
{
Value X_68727 = add(s2_68715, Value((d_68721 * x_68726))); Value q2_68728 = ({ const Value t160078 = w_68719; ({ const Value t160079[] = {X_68727}; invoke(t160078, NM(497), SITE(99342), t160079, uint32_t(1)); }); });
(void)(y_68725 = ({ double t160087 = y_68725; Jmin(t160087, num(({ Value t160086 = ({ double t160084 = (less(side8_68717, Value(0.0), 1) ? (30.0 - num(({ const Value t160080[] = {q2_68728}; call(G.nearOf_298, undefined, t160080, uint32_t(1)); }))) : (num(({ const Value t160081[] = {q2_68728}; call(G.farOf_299, undefined, t160081, uint32_t(1)); })) - 30.0)); add(Value(t160084), (truthy(E2_68718) ? ({ const Value t160082 = E2_68718; ({ const Value t160083[] = {X_68727, side8_68717}; invoke(t160082, NM(214), SITE(99343), t160083, uint32_t(2)); }); }) : Value(1.0))); }); add(t160086, Value((truthy(({ const double t160085 = rate_68724; !truthy(t160085) ? Value(t160085) : Value((x_68726 > a2_68722)); })) ? (rate_68724 * ((x_68726 / a2_68722) - 1.0)) : 0.0))); }))); }));
if ((x_68726 >= far8_68723)) {
break;
}
}
} }
return Value(y_68725);
}
// want 54888
Value w10720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68737 = c[0]; Value v_68738 = c[1]; Value st6_68739 = c[2]; Value N8_68740 = c[3]; 
bool moto2_68741 = less(N8_68740, Value(1.0), 1);
if (less(get(self, NM(1158), SITE(99353)), Value((-0.2)), 1)) {
(void)({ const double t160102 = 0.0; set(self, NM(3101), Value(t160102), SITE(99354)); t160102; });
}
(void)({ const double t160103 = 99.0; set(self, NM(1318), Value(t160103), SITE(99355)); t160103; });
(void)({ const Value t160104 = null; set(self, NM(2058), t160104, SITE(99356)); t160104; });
(void)({ const bool t160105 = false; set(self, NM(1159), Value(t160105), SITE(99357)); t160105; });
if (truthy(get(st6_68739, NM(442), SITE(99358)))) {
{
(void)({ const double t160106 = 0.0; set(self, NM(1931), Value(t160106), SITE(99359)); t160106; });
(void)({ const bool t160107 = false; set(self, NM(12), Value(t160107), SITE(99360)); t160107; });
(void)({ const double t160108 = 0.0; set(self, NM(1131), Value(t160108), SITE(99361)); t160108; });
(void)({ const Value t160109 = null; set(self, NM(1639), t160109, SITE(99362)); t160109; });
(void)({ const Value t160110 = null; set(get(self, NM(1516), SITE(99363)), NM(152), t160110, SITE(99364)); t160110; });
(void)({ const double t160111 = 0.0; set(get(self, NM(1516), SITE(99365)), NM(117), Value(t160111), SITE(99366)); t160111; });
return Value(0.0);
}
}
if (truthy(({ const Value t160115 = ({ const Value t160112 = get(get(self, NM(1516), SITE(99367)), NM(220), SITE(99368)); !truthy(t160112) ? t160112 : get(get(self, NM(1516), SITE(99369)), NM(3028), SITE(99370)); }); !truthy(t160115) ? t160115 : Value(!truthy(({ const Value t160113 = get(self, NM(845), SITE(99371)); ({ const Value t160114[] = {s2_68737}; invoke(t160113, NM(2038), SITE(99372), t160114, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t160116 = false; set(self, NM(271), Value(t160116), SITE(99373)); t160116; });
return ({ const Value t160117 = get(self, NM(1516), SITE(99374)); ({ const Value t160118[] = {({ const Value t160119 = get(self, NM(3020), SITE(99375)); truthy(t160119) ? t160119 : Value(0.0); }), s2_68737, v_68738, N8_68740}; invoke(t160117, NM(2536), SITE(99376), t160118, uint32_t(4)); }); });
}
}
(void)({ const Value t160122 = ({ const Value t160120 = self; ({ const Value t160121[] = {v_68738}; invoke(t160120, NM(3102), SITE(99377), t160121, uint32_t(1)); }); }); set(self, NM(271), t160122, SITE(99378)); t160122; });
if ((less(v_68738, Value((-0.3)), 0) && !truthy(get(self, NM(271), SITE(99379))))) {
return ({ const Value t160123 = get(self, NM(1516), SITE(99380)); ({ const Value t160124[] = {({ const Value t160125 = get(self, NM(3020), SITE(99381)); truthy(t160125) ? t160125 : Value(0.0); }), s2_68737, v_68738, N8_68740}; invoke(t160123, NM(2536), SITE(99382), t160124, uint32_t(4)); }); });
}
if (truthy(({ const Value t160128 = get(self, NM(271), SITE(99383)); !truthy(t160128) ? t160128 : Value(!truthy(({ const Value t160126 = get(self, NM(845), SITE(99384)); ({ const Value t160127[] = {s2_68737}; invoke(t160126, NM(2038), SITE(99385), t160127, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(143), SITE(99386)), Value(0.3), 1)) {
{
for (Walk t160129(get(self, NM(117), SITE(99387))); t160129.next();) { Value o_68750 = t160129.now();
if ((((less(get(o_68750, NM(370), SITE(99388)), Value(0.0), 1) && !truthy(get(o_68750, NM(780), SITE(99389)))) && less(get(o_68750, NM(81), SITE(99390)), Value(0.6), 0)) && ({ double t160132 = std::fabs((num(get(o_68750, NM(103), SITE(99391))) - num(s2_68737))); (t160132 < ({ double t160131 = ((num(({ Value t160130 = get(o_68750, NM(85), SITE(99392)); add(t160130, get(self, NM(85), SITE(99393))); })) / 2.0) + 2.0); (t160131 + (num(get(o_68750, NM(296), SITE(99394))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
Value g_68749 = ({ const Value t160133 = self; ({ const Value t160134[] = {s2_68737, v_68738, ({ const Value t160137 = ({ const Value t160135 = self; ({ const Value t160136[] = {s2_68737, v_68738}; invoke(t160135, NM(3094), SITE(99395), t160136, uint32_t(2)); }); }); set(self, NM(3097), t160137, SITE(99396)); t160137; })}; invoke(t160133, NM(3037), SITE(99397), t160134, uint32_t(3)); }); });
if (truthy(get(get(self, NM(1516), SITE(99398)), NM(220), SITE(99399)))) {
(void)({ const Value t160138 = get(self, NM(1516), SITE(99400)); ({ const Value t160139[] = {({ const Value t160140 = get(self, NM(3020), SITE(99401)); truthy(t160140) ? t160140 : Value(0.0); }), s2_68737, v_68738, N8_68740, g_68749}; invoke(t160138, NM(432), SITE(99402), t160139, uint32_t(5)); }); });
}
return g_68749;
}
}
if ((less(get(self, NM(143), SITE(99403)), Value((-0.35)), 0) && !truthy(({ const Value t160141 = get(self, NM(845), SITE(99404)); ({ const Value t160142[] = {s2_68737}; invoke(t160141, NM(2038), SITE(99405), t160142, uint32_t(1)); }); })))) {
{
for (Walk t160143(get(self, NM(117), SITE(99406))); t160143.next();) { Value o_68751 = t160143.now();
if (((less(get(o_68751, NM(370), SITE(99407)), Value(0.0), 1) && !truthy(get(o_68751, NM(780), SITE(99408)))) && (less(get(o_68751, NM(81), SITE(99409)), Value(0.5), 0) || equal(get(o_68751, NM(776), SITE(99410)), Value(0.0))))) {
{
double d_68752 = (num(get(o_68751, NM(103), SITE(99411))) - num(s2_68737)); double g_68753 = (std::fabs(d_68752) - (num(({ Value t160144 = get(o_68751, NM(85), SITE(99412)); add(t160144, get(self, NM(85), SITE(99413))); })) / 2.0));
if (((g_68753 < 3.0) || (((d_68752 < 0.0) && less(get(o_68751, NM(296), SITE(99414)), v_68738, 1)) && ((g_68753 / (num(get(o_68751, NM(296), SITE(99415))) - num(v_68738))) < 3.0)))) {
return Value(({ Value t160147 = get(self, NM(143), SITE(99416)); Jmax(num(t160147), num(({ const Value t160145 = self; ({ const Value t160146[] = {s2_68737, v_68738}; invoke(t160145, NM(640), SITE(99417), t160146, uint32_t(2)); }); }))); }));
}
}
}
}
}
}
if (truthy(({ const Value t160148 = get(get(self, NM(1516), SITE(99418)), NM(220), SITE(99419)); truthy(t160148) ? t160148 : get(self, NM(1144), SITE(99420)); }))) {
return ({ const Value t160149 = get(self, NM(1516), SITE(99421)); ({ const Value t160150[] = {({ const Value t160151 = get(self, NM(3020), SITE(99422)); truthy(t160151) ? t160151 : Value(0.0); }), s2_68737, v_68738, N8_68740}; invoke(t160149, NM(2536), SITE(99423), t160150, uint32_t(4)); }); });
}
bool need3_68742 = false; bool slip3_68743 = less(get(self, NM(143), SITE(99424)), Value(0.6), 0); double t_68744 = 99.0; Value hit3_68745 = null;
for (Walk t160152(get(self, NM(117), SITE(99425))); t160152.next();) { Value o_68754 = t160152.now();
if (((((less(get(o_68754, NM(370), SITE(99426)), Value(0.0), 1) && !truthy(get(o_68754, NM(780), SITE(99427)))) && !less(get(o_68754, NM(2997), SITE(99428)), Value(1.0), 1)) && (less(get(o_68754, NM(81), SITE(99429)), Value(0.7), 0) || ((equal(get(o_68754, NM(776), SITE(99430)), Value(0.0)) && less(get(o_68754, NM(81), SITE(99431)), Value(1.1), 0)) && less(get(o_68754, NM(103), SITE(99432)), s2_68737, 1)))) && ((equal(get(o_68754, NM(776), SITE(99433)), Value(0.0)) || less(get(o_68754, NM(81), SITE(99434)), Value(0.3), 0)) || ((less(get(o_68754, NM(81), SITE(99435)), Value(0.62), 0) && ({ Value t160153 = get(o_68754, NM(103), SITE(99436)); less(t160153, Value((num(s2_68737) - 6.0)), 1); })) && ((num(get(o_68754, NM(103), SITE(99437))) - num(s2_68737)) < 14.0))))) {
{
double half6_68755 = (num(({ Value t160154 = get(o_68754, NM(85), SITE(99438)); add(t160154, get(self, NM(85), SITE(99439))); })) / 2.0); double gap3_68756 = ((num(get(o_68754, NM(103), SITE(99440))) - num(s2_68737)) - half6_68755); double rel_68757 = ({ double t160155 = Jmax(num(v_68738), num(get(self, NM(1228), SITE(99441)))); (t160155 - num(get(o_68754, NM(296), SITE(99442)))); });
if ((gap3_68756 > 0.0)) {
{
if ((rel_68757 > 0.6)) {
{
double q2_68758 = (gap3_68756 / rel_68757);
if (less(Value((q2_68758 - 2.8)), get(self, NM(1318), SITE(99443)), 0)) {
(void)({ const double t160156 = Jmax(0.0, (q2_68758 - 2.8)); set(self, NM(1318), Value(t160156), SITE(99444)); t160156; });
}
if ((gap3_68756 < ({ double t160157 = (rel_68757 * ((less(get(self, NM(1131), SITE(99445)), Value(0.0), 1) && !moto2_68741) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t160157), (truthy(get(self, NM(1228), SITE(99446))) ? (5.0 + (num(v_68738) * 2.2)) : 0.0)); }))) {
{
(void)(need3_68742 = true);
(void)(slip3_68743 = false);
if ((q2_68758 < t_68744)) {
{
(void)(t_68744 = q2_68758);
(void)(hit3_68745 = o_68754);
}
}
}
}
}
} else {
if ((((rel_68757 > 0.02) && (gap3_68756 < 2.5)) || (less(get(self, NM(143), SITE(99447)), Value(0.3), 1) && (gap3_68756 < (2.0 + (num(v_68738) * 0.05)))))) {
{
(void)(need3_68742 = true);
(void)(slip3_68743 = false);
}
}
}
}
} else {
if ((gap3_68756 > ((-2.0) * half6_68755))) {
{
if ((less(get(self, NM(143), SITE(99448)), Value(0.12), 1) || less(get(o_68754, NM(81), SITE(99449)), Value((-0.25)), 0))) {
{
(void)(need3_68742 = true);
(void)(t_68744 = 0.0);
(void)(hit3_68745 = o_68754);
}
}
}
} else {
if ((less(get(self, NM(143), SITE(99450)), Value(0.3), 1) && (gap3_68756 > ((((-2.0) * half6_68755) - 2.0) - (Jmax(0.0, num(v_68738)) * 0.08))))) {
(void)(need3_68742 = true);
}
}
}
}
}
}
if (truthy(({ const bool t160158 = !moto2_68741; t160158 ? Value(t160158) : get(self, NM(271), SITE(99451)); }))) {
(void)({ const bool t160159 = false; set(self, NM(12), Value(t160159), SITE(99452)); t160159; });
}
if ((less(v_68738, Value(3.0), 1) && !less(get(self, NM(1228), SITE(99453)), Value(0.0), 1))) {
{
Value a2_68759 = ({ const Value t160160 = get(self, NM(1049), SITE(99454)); ({ const Value t160161[] = {s2_68737, v_68738, N8_68740}; invoke(t160160, NM(1166), SITE(99455), t160161, uint32_t(3)); }); });
if (!equal(a2_68759, null)) {
return a2_68759;
}
}
}
if ((!need3_68742 && !truthy(get(self, NM(12), SITE(99456))))) {
return Value(0.0);
}
if (truthy(({ const bool t160165 = (need3_68742 && slip3_68743); !t160165 ? Value(t160165) : ({ const bool t160164 = less(get(self, NM(143), SITE(99457)), Value(0.3), 1); t160164 ? Value(t160164) : ({ const Value t160163 = ({ const Value t160162 = hit3_68745; !truthy(t160162) ? t160162 : Value(less(get(hit3_68745, NM(81), SITE(99458)), Value((-0.25)), 0)); }); !truthy(t160163) ? t160163 : Value((t_68744 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t160166 = hit3_68745; !truthy(t160166) ? t160166 : Value(less(get(hit3_68745, NM(81), SITE(99459)), Value((-0.2)), 0)); }))) {
(void)({ Value t160169 = hit3_68745; ({ const double t160168 = Jmax(num(({ const Value t160167 = get(hit3_68745, NM(2466), SITE(99460)); truthy(t160167) ? t160167 : Value(0.0); })), 0.5); set(t160169, NM(2466), Value(t160168), SITE(99461)); t160168; }); });
}
return Value(0.42);
}
}
bool over25_68746 = less(get(self, NM(143), SITE(99462)), Value(0.75), 1); double more8_68747 = (truthy(hit3_68745) ? Jmax(0.0, (num(({ const Value t160170 = get(get(self, NM(1516), SITE(99463)), NM(846), SITE(99464)); ({ const Value t160171[] = {hit3_68745, Value(1.85)}; invoke(t160170, NM(166), SITE(99465), t160171, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block8_68748 = false;
for (Walk t160172(get(self, NM(117), SITE(99466))); t160172.next();) { Value q2_68760 = t160172.now();
if (((less(get(q2_68760, NM(370), SITE(99467)), Value(0.0), 1) && !truthy(get(q2_68760, NM(780), SITE(99468)))) && ((less(get(q2_68760, NM(81), SITE(99469)), Value(0.45), 1) && less(get(q2_68760, NM(81), SITE(99470)), Value(1.5), 0)) || equal(get(q2_68760, NM(776), SITE(99471)), Value(1.0))))) {
{
double d_68761 = (num(get(q2_68760, NM(103), SITE(99472))) - num(s2_68737)); double g_68762 = (std::fabs(d_68761) - (num(({ Value t160173 = get(q2_68760, NM(85), SITE(99473)); add(t160173, get(self, NM(85), SITE(99474))); })) / 2.0)); double dv3_68763 = ((d_68761 > 0.0) ? (num(v_68738) - num(get(q2_68760, NM(296), SITE(99475)))) : (num(get(q2_68760, NM(296), SITE(99476))) - num(v_68738)));
if ((over25_68746 ? ((d_68761 > 0.0) && ((g_68762 < 0.8) || ((dv3_68763 > 0.0) && ((g_68762 / dv3_68763) < 1.5)))) : ((g_68762 < 2.5) || ((dv3_68763 > 0.0) && ((g_68762 / dv3_68763) < ((d_68761 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_68748 = true);
}
}
}
}
if ((!moto2_68741 && !over25_68746)) {
{
for (Walk t160174(get(self, NM(117), SITE(99477))); t160174.next();) { Value q2_68764 = t160174.now();
if ((((((less(get(q2_68764, NM(370), SITE(99478)), Value(0.0), 0) && !truthy(get(q2_68764, NM(780), SITE(99479)))) && less(get(q2_68764, NM(296), SITE(99480)), Value(4.0), 0)) && less(get(q2_68764, NM(81), SITE(99481)), Value((-1.45)), 1)) && ({ Value t160175 = get(q2_68764, NM(103), SITE(99482)); less(t160175, Value((num(s2_68737) - 6.0)), 1); })) && ({ double t160176 = (num(get(q2_68764, NM(103), SITE(99483))) - num(s2_68737)); (t160176 < (40.0 + (num(v_68738) * 7.0))); }))) {
(void)(block8_68748 = true);
}
}
}
}
if (truthy(({ const Value t160178 = ({ const bool t160177 = (less(get(self, NM(1127), SITE(99484)), Value(0.0), 1) && !moto2_68741); !t160177 ? Value(t160177) : hit3_68745; }); !truthy(t160178) ? t160178 : Value((t_68744 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_68741 && !over25_68746) && !block8_68748) && need3_68742) && less(get(self, NM(143), SITE(99485)), Value(0.3), 0)) && !less(get(self, NM(1131), SITE(99486)), Value(0.0), 1)) && !truthy(({ const Value t160179 = get(self, NM(1049), SITE(99487)); ({ const Value t160180[] = {s2_68737, (less(get(self, NM(1228), SITE(99489)), v_68738, 1) ? Value((num(add(v_68738, get(self, NM(1228), SITE(99488)))) / 2.0)) : v_68738), hit3_68745, Value(t_68744)}; invoke(t160179, NM(1933), SITE(99490), t160180, uint32_t(4)); }); })))) {
{
if ((t_68744 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t160187 = ({ const Value t160186 = ({ const Value t160185 = ({ const Value t160183 = ({ const Value t160182 = ({ const bool t160181 = moto2_68741; !t160181 ? Value(t160181) : hit3_68745; }); !truthy(t160182) ? t160182 : Value(less(get(hit3_68745, NM(776), SITE(99491)), Value(0.0), 1)); }); !truthy(t160183) ? t160183 : Value(less(get(hit3_68745, NM(81), SITE(99492)), Value(0.25), 1)); }); !truthy(t160185) ? t160185 : Value(({ Value t160184 = get(hit3_68745, NM(81), SITE(99493)); less(t160184, add(get(self, NM(143), SITE(99494)), Value(0.1)), 1); })); }); !truthy(t160186) ? t160186 : Value(less(get(self, NM(143), SITE(99495)), Value(0.5), 0)); }); !truthy(t160187) ? t160187 : Value((t_68744 < (1.7 + more8_68747))); }))) {
{
(void)({ const bool t160188 = true; set(self, NM(1159), Value(t160188), SITE(99496)); t160188; });
(void)({ const double t160189 = 1.0; set(hit3_68745, NM(2221), Value(t160189), SITE(99497)); t160189; });
(void)({ Value t160192 = hit3_68745; ({ const double t160191 = Jmax(num(({ const Value t160190 = get(hit3_68745, NM(2995), SITE(99498)); truthy(t160190) ? t160190 : Value(0.0); })), 0.5); set(t160192, NM(2995), Value(t160191), SITE(99499)); t160191; }); });
(void)({ const bool t160193 = true; set(hit3_68745, NM(1228), Value(t160193), SITE(99500)); t160193; });
return Value(0.0);
}
}
if (truthy(({ const Value t160195 = ({ const Value t160194 = hit3_68745; !truthy(t160194) ? t160194 : Value((less(get(self, NM(143), SITE(99501)), Value(0.6), 0) || block8_68748)); }); !truthy(t160195) ? t160195 : Value((t_68744 < (1.7 + more8_68747))); }))) {
{
(void)({ const bool t160196 = true; set(self, NM(1159), Value(t160196), SITE(99502)); t160196; });
for (Walk t160197(get(self, NM(117), SITE(99503))); t160197.next();) { Value o_68765 = t160197.now();
if (((((((less(get(o_68765, NM(370), SITE(99504)), Value(0.0), 1) && !truthy(get(o_68765, NM(780), SITE(99505)))) && less(get(o_68765, NM(81), SITE(99506)), Value(0.45), 0)) && less(get(o_68765, NM(81), SITE(99507)), Value((-0.45)), 1)) && less(get(o_68765, NM(103), SITE(99508)), s2_68737, 1)) && less(v_68738, get(o_68765, NM(296), SITE(99509)), 1)) && (({ double t160200 = ({ double t160199 = (num(get(o_68765, NM(103), SITE(99510))) - num(s2_68737)); (t160199 - (num(({ Value t160198 = get(o_68765, NM(85), SITE(99511)); add(t160198, get(self, NM(85), SITE(99512))); })) / 2.0)); }); (t160200 / (num(v_68738) - num(get(o_68765, NM(296), SITE(99513))))); }) < (1.7 + more8_68747)))) {
{
(void)({ const double t160201 = (-0.5); set(o_68765, NM(2221), Value(t160201), SITE(99514)); t160201; });
(void)({ const double t160203 = Jmax(num(({ const Value t160202 = get(o_68765, NM(2995), SITE(99515)); truthy(t160202) ? t160202 : Value(0.0); })), 0.5); set(o_68765, NM(2995), Value(t160203), SITE(99516)); t160203; });
(void)({ const bool t160204 = true; set(o_68765, NM(1228), Value(t160204), SITE(99517)); t160204; });
}
}
}
}
}
if (!block8_68748) {
return ((less(N8_68740, Value(2.0), 1) && need3_68742) ? ({ const Value t160205 = self; ({ const Value t160206[] = {s2_68737, v_68738}; invoke(t160205, NM(3103), SITE(99518), t160206, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_68740, Value(2.0), 1) && less(get(self, NM(143), SITE(99519)), Value(1.4), 1))) {
return ({ const Value t160207 = self; ({ const Value t160208[] = {s2_68737, v_68738}; invoke(t160207, NM(3103), SITE(99520), t160208, uint32_t(2)); }); });
}
if (!need3_68742) {
{
if (over25_68746) {
(void)({ const bool t160209 = false; set(self, NM(12), Value(t160209), SITE(99521)); t160209; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t160216 = !over25_68746; !t160216 ? Value(t160216) : ({ const bool t160215 = (t_68744 > 1.15); t160215 ? Value(t160215) : ({ const Value t160214 = ({ const bool t160210 = less(get(self, NM(1228), SITE(99522)), Value(0.0), 1); !t160210 ? Value(t160210) : hit3_68745; }); !truthy(t160214) ? t160214 : Value(({ double t160213 = ({ double t160212 = (num(get(hit3_68745, NM(103), SITE(99523))) - num(s2_68737)); (t160212 - (num(({ Value t160211 = get(hit3_68745, NM(85), SITE(99524)); add(t160211, get(self, NM(85), SITE(99525))); })) / 2.0)); }); (t160213 > (1.15 * (num(v_68738) - num(get(hit3_68745, NM(296), SITE(99526)))))); })); }); }); }))) {
return Value(0.0);
}
if (over25_68746) {
(void)({ const bool t160217 = true; set(self, NM(1159), Value(t160217), SITE(99527)); t160217; });
}
if (truthy(hit3_68745)) {
{
if (less(get(hit3_68745, NM(81), SITE(99528)), Value(0.45), 0)) {
(void)({ const double t160218 = 0.8; set(hit3_68745, NM(2466), Value(t160218), SITE(99529)); t160218; });
}
(void)({ const Value t160219 = hit3_68745; set(self, NM(2058), t160219, SITE(99530)); t160219; });
for (Walk t160220(get(self, NM(117), SITE(99531))); t160220.next();) { Value o_68766 = t160220.now();
if (((((((less(get(o_68766, NM(370), SITE(99532)), Value(0.0), 1) && !truthy(get(o_68766, NM(780), SITE(99533)))) && less(get(o_68766, NM(81), SITE(99534)), Value(0.45), 0)) && equal(get(o_68766, NM(776), SITE(99535)), Value(0.0))) && less(get(o_68766, NM(103), SITE(99536)), s2_68737, 1)) && less(v_68738, get(o_68766, NM(296), SITE(99537)), 1)) && (({ double t160223 = ({ double t160222 = (num(get(o_68766, NM(103), SITE(99538))) - num(s2_68737)); (t160222 - (num(({ Value t160221 = get(o_68766, NM(85), SITE(99539)); add(t160221, get(self, NM(85), SITE(99540))); })) / 2.0)); }); (t160223 / (num(v_68738) - num(get(o_68766, NM(296), SITE(99541))))); }) < 2.6))) {
(void)({ const double t160225 = Jmax(num(({ const Value t160224 = get(o_68766, NM(2466), SITE(99542)); truthy(t160224) ? t160224 : Value(0.0); })), 0.8); set(o_68766, NM(2466), Value(t160225), SITE(99543)); t160225; });
}
}
}
}
return Value(0.42);
}
// function 56189
Value w10791(const Call& c) { (void)c;   const Value o_69155 = c.fn->held_()[0]; const Value u_69162 = c.fn->held_()[1];   
return add(add(o_69155, u_69162), Value(0.2));
}
// gaps 56509
Value w10852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69536 = c[0]; Value k_69537 = c[1]; 
return ({ const Value t162203 = self; ({ const Value t162204[] = {get(self, NM(876), SITE(101216)), add(Value((num(j_69536) * 16.0)), k_69537), Value(function(w10853, "", 0, {j_69536, k_69537, self}, 2)), Value(700.0)}; invoke(t162203, NM(400), SITE(101217), t162204, uint32_t(4)); }); });
}
// mid2 56581
Value w10872(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69606 = c[0]; Value b_69607 = c[1]; Value u_69608 = c[2]; 
return listed({({ const Value t162317[] = {element(a2_69606, 0.0), element(b_69607, 0.0), u_69608}; call(G.mix6_1851, undefined, t162317, uint32_t(3)); }), ({ const Value t162318[] = {element(a2_69606, 1.0), element(b_69607, 1.0), u_69608}; call(G.mix6_1851, undefined, t162318, uint32_t(3)); })});
}
// photo 56735
Value w10952(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// write 56739
Value w10956(const Call& c) { Globals& G = *now_; (void)c;     Value t_69711 = c[0]; 
return made(SHAPE(1699), {listed({Value((0.3 + (0.02 * num(({ const Value t162502[] = {Value((num(t_69711) * 14.0))}; call(G.sin3_1842, undefined, t162502, uint32_t(1)); }))))), Value((-0.18))}), listed({Value(0.26), Value((-0.22))}), Value(0.34)});
}
// golf 56751
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value t_69720 = c[0]; 
double u_69721 = Jmod(num(t_69720), 5.0); double a2_69722 = ({ Value t162515 = ({ const Value t162513[] = {Value(u_69721), Value(0.8), Value(1.8)}; call(G.ease3_1852, undefined, t162513, uint32_t(3)); }); (num(t162515) * (1.0 - num(({ const Value t162514[] = {Value(u_69721), Value(2.1), Value(2.3)}; call(G.ease3_1852, undefined, t162514, uint32_t(3)); })))); }); double b_69723 = ({ Value t162518 = ({ const Value t162516[] = {Value(u_69721), Value(2.1), Value(2.5)}; call(G.ease3_1852, undefined, t162516, uint32_t(3)); }); (num(t162518) * (1.0 - num(({ const Value t162517[] = {Value(u_69721), Value(3.6), Value(4.4)}; call(G.ease3_1852, undefined, t162517, uint32_t(3)); })))); });
return made(SHAPE(1704), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_69722)) + (0.25 * b_69723))), Value((((-0.4) + (0.55 * a2_69722)) + (0.6 * b_69723)))}), listed({Value(((0.28 - (0.5 * a2_69722)) + (0.25 * b_69723))), Value((((-0.38) + (0.5 * a2_69722)) + (0.58 * b_69723)))}), Value((0.25 - (0.4 * b_69723)))});
}
// trundle 56801
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value t_69756 = c[0]; 
return made(SHAPE(1704), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t162575[] = {Value((num(t_69756) * 6.0))}; call(G.sin3_1842, undefined, t162575, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// STRIDE 57901
Value w11014(const Call& c) { Globals& G = *now_; (void)c;     Value name_69838 = c[0]; Value run9_69839 = c[1]; Value t162729 = c[2]; if (t162729.undef()) t162729 = Value(1.0); Value k_69840 = t162729; 
Value q2_69841 = element(G.KIN2_1895, name_69838);
if (!truthy(q2_69841)) {
return Value((truthy(element(G.GO_1900, name_69838)) ? (num(({ const Value t162730 = G.GO_1900; const Value t162731 = element(t162730, name_69838); ({ const Value t162732[] = {run9_69839}; call(t162731, t162730, t162732, uint32_t(1)); }); })) * num(k_69840)) : 0.0));
}
Value d_69842 = element(({ Value t162733 = G.GAITS_1897; element(t162733, (truthy(run9_69839) ? (truthy(get(q2_69841, NM(995), SITE(101354))) ? TX(909) : TX(910)) : TX(501))); }), 1.0);
return Value((({ double t162735 = ((2.0 * num(({ const Value t162734[] = {q2_69841, run9_69839, d_69842}; call(G.reach__1899, undefined, t162734, uint32_t(3)); }))) / num(d_69842)); (t162735 * num(get(q2_69841, NM(103), SITE(101355)))); }) * num(k_69840)));
}
// leads 61092
Value w11099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_70214 = c[0]; 
return ({ const Value t163390 = ({ const Value t163388 = G.TRACKS_1998; ({ const Value t163389[] = {name_70214}; invoke(t163388, NM(84), SITE(101771), t163389, uint32_t(1)); }); }); !truthy(t163390) ? t163390 : Value(!(equal(name_70214, TX(11872)) && !equal(get(get(get(self, NM(4), SITE(101772)), NM(104), SITE(101773)), NM(80), SITE(101774)), TX(493)))); });
}
// function 61624
Value w11182(const Call& c) { (void)c;     Value a2_70483 = c[0]; 
return Value((equal(get(a2_70483, NM(1188), SITE(102234)), Value(2.0)) && !truthy(get(a2_70483, NM(1139), SITE(102235)))));
}
// scare 61726
Value w11194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_70520 = c[0]; 
(void)({ const Value t164163 = secs2_70520; set(self, NM(3134), t164163, SITE(102395)); t164163; });
return undefined;
}
// function 68566
Value w11442(const Call& c) { (void)c;   const Value S44_71488 = c.fn->held_()[0];  Value a2_71493 = c[0]; Value i_71494 = c[1]; 
return ({ const Value t168395 = a2_71493; ({ const Value t168396[] = {Value(({ Value t168397 = get(S44_71488, NM(7), SITE(105470)); (num(t168397) - (num(i_71494) * 0.5)); })), get(S44_71488, NM(493), SITE(105471))}; invoke(t168395, NM(1131), SITE(105472), t168396, uint32_t(2)); }); });
}
// function 68612
static Sleeper g11447(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71504 = c[0]; 
Value s2_71505 = ({ const Value t168452 = S44_71504; ({ const Value t168453[] = {TX(13), TX(9)}; invoke(t168452, NM(1132), SITE(105514), t168453, uint32_t(2)); }); }); Value a2_71506 = ({ const Value t168454 = S44_71504; ({ const Value t168455[] = {TX(1131), s2_71505}; invoke(t168454, NM(1133), SITE(105515), t168455, uint32_t(2)); }); });
(void)({ const Value t168458 = ({ const Value t168456 = S44_71504; ({ const Value t168457[] = {TX(11927), TX(11928), TX(513)}; invoke(t168456, NM(1132), SITE(105516), t168457, uint32_t(3)); }); }); set(a2_71506, NM(510), t168458, SITE(105517)); t168458; });
(void)({ const double t168459 = 2.0; set(a2_71506, NM(297), Value(t168459), SITE(105518)); t168459; });
(void)({ const Value t168460 = TX(1380); set(a2_71506, NM(469), t168460, SITE(105519)); t168460; });
(void)({ const Value t168461 = TX(1389); set(a2_71506, NM(84), t168461, SITE(105520)); t168461; });
(void)(co_await Each{({ const Value t168462 = a2_71506; ({ const Value t168463[] = {get(S44_71504, NM(7), SITE(105521)), get(S44_71504, NM(493), SITE(105522))}; invoke(t168462, NM(1131), SITE(105523), t168463, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168464 = a2_71506; ({ const Value t168465[] = {TX(1121), Value(5.0), made(SHAPE(182), {TX(1259)})}; invoke(t168464, NM(1135), SITE(105524), t168465, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168466 = a2_71506; ({ const Value t168467[] = {TX(1381), Value(5.0), made(SHAPE(182), {TX(1663)})}; invoke(t168466, NM(1135), SITE(105525), t168467, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168468 = a2_71506; ({ const Value t168469[] = {TX(925), Value(1.6)}; invoke(t168468, NM(1135), SITE(105526), t168469, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168470 = a2_71506; ({ const Value t168471[] = {Value((equal(s2_71505, TX(13)) ? 1.0 : (-1.0)))}; invoke(t168470, NM(143), SITE(105527), t168471, uint32_t(1)); }); })});
co_return undefined;
}
Value w11447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// covered 70852
Value w11678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72290 = c[0]; Value a2_72291 = c[1]; Value x_72292 = c[2]; Value y_72293 = c[3]; Value m3_72294 = c[4]; Value t_72295 = c[5]; Value line10_72296 = c[6]; 
Value P15_72297 = ({ const Value t171054[] = {K2_72290, a2_72291, x_72292, y_72293, m3_72294, line10_72296}; call(G.pen2_2224, undefined, t171054, uint32_t(6)); }); double u_72298 = (truthy(get(a2_72291, NM(66), SITE(107690))) ? 0.75 : 0.22);
(void)({ const Value t171055 = P15_72297; ({ const Value t171056[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(11979), ({ const Value t171057 = Value((u_72298 * 0.3)); ({ const Value t171058[] = {Value(3.0)}; invoke(t171057, NM(437), SITE(107691), t171058, uint32_t(1)); }); }), TX(22)})}; invoke(t171055, NM(564), SITE(107692), t171056, uint32_t(5)); }); });
(void)({ const Value t171059 = P15_72297; ({ const Value t171060[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t171061[] = {TX(11980)}; call(t_72295, undefined, t171061, uint32_t(1)); })}; invoke(t171059, NM(581), SITE(107693), t171060, uint32_t(2)); }); });
(void)({ const Value t171062 = P15_72297; ({ const Value t171063[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t171064[] = {TX(11981)}; call(t_72295, undefined, t171064, uint32_t(1)); }), Value(0.02)}; invoke(t171062, NM(49), SITE(107694), t171063, uint32_t(3)); }); });
(void)({ const Value t171065 = P15_72297; ({ const Value t171066[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171067[] = {TX(11981)}; call(t_72295, undefined, t171067, uint32_t(1)); }), Value(0.02)}; invoke(t171065, NM(49), SITE(107695), t171066, uint32_t(3)); }); });
(void)({ const Value t171068 = P15_72297; ({ const Value t171069[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(11982), ({ const Value t171070 = Value(u_72298); ({ const Value t171071[] = {Value(2.0)}; invoke(t171070, NM(437), SITE(107696), t171071, uint32_t(1)); }); }), TX(22)}), Value(0.035)}; invoke(t171068, NM(49), SITE(107697), t171069, uint32_t(3)); }); });
return undefined;
}
// soon2 72455
Value w11777(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_72977 = c.fn->held_()[0]; const Value v_72978 = c.fn->held_()[1]; const Value len3_72979 = c.fn->held_()[2]; const Value cars6_72980 = c.fn->held_()[3];  Value X_72989 = c[0]; Value own9_72990 = c[1]; 
Box* t_72991 = box(Value(99.0));

if (!equal(own9_72990, get(self, NM(159), SITE(108766)))) {
(void)f11778((({ double t172583 = ({ double t172582 = (num(X_72989) - num(s2_72977)); (t172582 * Jsign(num(({ const Value t172581 = v_72978; truthy(t172581) ? t172581 : Value(1.0); })))); }); (t172583 - (num(len3_72979) / 2.0)); }) - 1.2), Value(std::fabs(num(v_72978))), len3_72979, t_72991);
}
for (Walk t172584(cars6_72980); t172584.next();) { Value o_72997 = t172584.now();
if (((!truthy(get(o_72997, NM(780), SITE(108767))) && equal(Value((less(get(o_72997, NM(370), SITE(108768)), Value(0.0), 1) && less(({ const Value t172585 = get(o_72997, NM(81), SITE(108769)); truthy(t172585) ? t172585 : Value(0.0); }), Value((-0.5)), 1))), own9_72990)) && (std::fabs((num(get(o_72997, NM(103), SITE(108770))) - num(X_72989))) < 420.0))) {
(void)({ double t172588 = (({ double t172587 = ({ double t172586 = (num(X_72989) - num(get(o_72997, NM(103), SITE(108771)))); (t172586 * num(get(o_72997, NM(370), SITE(108772)))); }); (t172587 - (num(get(o_72997, NM(85), SITE(108773))) / 2.0)); }) - 1.2); Value t172589 = get(o_72997, NM(296), SITE(108774)); f11778(t172588, t172589, get(o_72997, NM(85), SITE(108775)), t_72991); });
}
}
return t_72991->v;
}
// pen 72764
Value w11798(const Call& c) { Globals& G = *now_; (void)c;      
return G.pen3_2497;
}
// wheel 72834
Value w11863(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_2425;
}
// byHand 74159
Value w11953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_73768 = c[0]; Value W9_73769 = c[1]; Value dt_73770 = c[2]; Value here3_73771 = c[3]; 
if ((equal(({ Value t173688; t173688 = ({ const Value t173689 = W9_73769; if (t173689.none()) goto L173687; get(t173689, NM(219), SITE(109058)); }); L173687: t173688; }), TX(12030)) && !truthy(kind3_73768))) {
{
Value e2_73779 = ({ const Value t173690[] = {Value(1.0), ({ const Value t173691[] = {get(get(W9_73769, NM(3178), SITE(109059)), NM(1063), SITE(109060)), Value(0.0), Value(0.14)}; call(G.ease_267, undefined, t173691, uint32_t(3)); }), ({ const Value t173692 = get(W9_73769, NM(125), SITE(109061)); !t173692.none() ? t173692 : Value(1.0); })}; call(G.mix3_265, undefined, t173690, uint32_t(3)); });
if (less(e2_73779, Value(1.0), 0)) {
for (Walk t173693(G.OF2_2319); t173693.next();) { Value k_73780 = t173693.now();
(void)({ const Value t173694 = get(get(self, NM(329), SITE(109062)), NM(60), SITE(109063)); const Value t173695 = k_73780; const Value t173696 = element(t173694, t173695); const double t173697 = (num(t173696) * num(e2_73779)); put(t173694, t173695, Value(t173697)); t173697; });
}
}
}
}
Value q2_73772 = ({ const Value t173699 = self; Value t173698 = get(t173699, NM(1516), SITE(109064)); if (!truthy(t173698)) { t173698 = made(SHAPE(1841), {Value(0.0), Value(object())}); set(t173699, NM(1516), t173698, SITE(109065)); } t173698; }); bool first4_73773 = less(get(self, NM(126), SITE(109066)), Value(2.0), 0); double e_73774 = (first4_73773 ? 1.0 : (1.0 - std::exp(((-num(dt_73770)) / 4.5)))); Value to2_73775 = (truthy(kind3_73768) ? element(G.SKIES_2317, kind3_73768) : null);
(void)({ const Value t173700 = q2_73772; const Value t173702 = get(t173700, NM(220), SITE(109067)); const Value t173703 = add(t173702, Value((({ double t173704 = (truthy(to2_73775) ? 1.0 : 0.0); (t173704 - num(get(q2_73772, NM(220), SITE(109068)))); }) * e_73774))); set(t173700, NM(220), t173703, SITE(109069)); t173703; });
if (less(get(q2_73772, NM(220), SITE(109070)), Value(0.001), 0)) {
{
(void)({ const double t173705 = 0.0; set(q2_73772, NM(220), Value(t173705), SITE(109071)); t173705; });
(void)({ const Value t173706 = Value(object()); set(q2_73772, NM(60), t173706, SITE(109072)); t173706; });
return undefined;
}
}
Value size2_73776 = (truthy(({ const Value t173710 = ({ const Value t173709 = to2_73775; !truthy(t173709) ? t173709 : Value(equal(get(W9_73769, NM(219), SITE(109076)), TX(12030))); }); !truthy(t173710) ? t173710 : Value(less(element(get(to2_73775, NM(186), SITE(109077)), 0.0), Value(0.1), 1)); })) ? ({ const Value t173707[] = {Value((0.25 + ({ double t173708 = (0.75 * num(get(get(W9_73769, NM(3178), SITE(109073)), NM(1063), SITE(109074)))); (t173708 / num(element(get(to2_73775, NM(186), SITE(109075)), 0.0))); })))}; call(G.clamp4_264, undefined, t173707, uint32_t(1)); }) : Value(1.0)); double on14_73777 = ({ double t173716 = ({ Value t173713 = get(q2_73772, NM(220), SITE(109078)); (num(t173713) * (1.0 - num(({ const Value t173711[] = {({ const Value t173712 = get(here3_73771, NM(489), SITE(109079)); truthy(t173712) ? t173712 : Value(0.0); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t173711, uint32_t(3)); })))); }); (t173716 * (1.0 - num(({ const Value t173714[] = {({ const Value t173715 = get(here3_73771, NM(534), SITE(109080)); truthy(t173715) ? t173715 : Value(0.0); }), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t173714, uint32_t(3)); })))); }); Value a2_73778 = get(get(self, NM(329), SITE(109081)), NM(60), SITE(109082));
for (Walk t173717(G.OF2_2319); t173717.next();) { Value k_73781 = t173717.now();
{
if (truthy(to2_73775)) {
(void)({ Value t173725 = get(q2_73772, NM(60), SITE(109086)); ({ const Value t173724 = ({ Value t173723 = ({ const Value t173718 = element(get(q2_73772, NM(60), SITE(109083)), k_73781); truthy(t173718) ? t173718 : Value(0.0); }); add(t173723, Value(({ double t173722 = ({ double t173721 = (num(({ const Value t173719 = element(to2_73775, k_73781); truthy(t173719) ? t173719 : Value(0.0); })) * num(size2_73776)); (t173721 - num(({ const Value t173720 = element(get(q2_73772, NM(60), SITE(109084)), k_73781); truthy(t173720) ? t173720 : Value(0.0); }))); }); (t173722 * (less(get(q2_73772, NM(220), SITE(109085)), Value(0.02), 0) ? 1.0 : e_73774)); }))); }); put(t173725, k_73781, t173724); t173724; }); });
}
(void)({ const Value t173728 = ({ const Value t173726[] = {element(a2_73778, k_73781), ({ const Value t173727 = element(get(q2_73772, NM(60), SITE(109087)), k_73781); truthy(t173727) ? t173727 : Value(0.0); }), Value(on14_73777)}; call(G.mix3_265, undefined, t173726, uint32_t(3)); }); put(a2_73778, k_73781, t173728); t173728; });
}
}
return undefined;
}
// function 75064
Value w11981(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_73945 = c[0]; Value s2_73946 = c[1]; Value t_73947 = c[2]; 
return ({ const Value t174318 = self; ({ const Value t174319[] = {o_73945, s2_73946, t_73947}; invoke(t174318, NM(756), SITE(109775), t174319, uint32_t(3)); }); });
}
// due 75083
Value w11983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(294), SITE(109789))) && less(get(self, NM(2651), SITE(109790)), Value(0.0), 1)) && less(get(self, NM(125), SITE(109791)), Value(1.0), 0)) && less(get(self, NM(527), SITE(109792)), Value(30.0), 0)));
}
// wake 77345
Value w12166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75128 = c[0]; Value X_75129 = c[1]; Value Y_75130 = c[2]; Value m3_75131 = c[3]; Value len3_75132 = c[4]; 
const Value t177682 = K2_75128; needObject(t177682); Value c2_75133 = get(t177682, NM(186), SITE(112610)); Value css12_75134 = get(t177682, NM(555), SITE(112611)); Value mixc18_75135 = get(t177682, NM(556), SITE(112612)); Value L5_75136 = get(t177682, NM(207), SITE(112613)); Value here3_75137 = get(t177682, NM(501), SITE(112614)); Value v_75138 = get(t177682, NM(296), SITE(112615)); Value WHITE36_75139 = get(t177682, NM(1229), SITE(112616)); Value time_75140 = get(t177682, NM(502), SITE(112617)); Value LAMP11_75141 = get(t177682, NM(1447), SITE(112618)); Value W9_75142 = get(self, NM(997), SITE(112619)); Value mm_75143 = ({ const Value t177683 = get(W9_75142, NM(3215), SITE(112620)); truthy(t177683) ? t177683 : Value(0.0); }); Value cloud3_75144 = ({ const Value t177684[] = {get(L5_75136, NM(579), SITE(112621)), WHITE36_75139, Value((0.3 + (0.2 * num(get(L5_75136, NM(576), SITE(112622))))))}; call(mixc18_75135, undefined, t177684, uint32_t(3)); }); Value fast_75145 = ({ const Value t177685[] = {Value((num(v_75138) / 32.0))}; call(G.clamp4_264, undefined, t177685, uint32_t(1)); });
if (truthy(get(here3_75137, NM(720), SITE(112623)))) {
return undefined;
}
(void)({ LAMP11_75141; undefined; });
if (((less(get(here3_75137, NM(754), SITE(112624)), Value(0.25), 1) && less(get(L5_75136, NM(65), SITE(112625)), Value(0.02), 1)) && less(get(K2_75128, NM(1432), SITE(112626)), Value(0.02), 1))) {
(void)({ const Value t177686 = self; ({ const Value t177687[] = {K2_75128, add(X_75129, Value(((num(len3_75132) * 0.46) * num(m3_75131)))), Value((num(X_75129) - ((num(len3_75132) * 0.46) * num(m3_75131)))), Y_75130, m3_75131}; invoke(t177686, NM(397), SITE(112627), t177687, uint32_t(5)); }); });
}
if (less(v_75138, Value(3.0), 0)) {
return undefined;
}
Value deep4_75146 = ({ const Value t177688[] = {Value(((num(mm_75143) - 1.2) / 5.0))}; call(G.clamp4_264, undefined, t177688, uint32_t(1)); });
(void)({ const double t177691 = Jmax(({ Value t177690 = ({ const Value t177689 = get(self, NM(1075), SITE(112628)); truthy(t177689) ? t177689 : Value(0.0); }); (num(t177690) * std::exp(((-num(get(self, NM(2647), SITE(112629)))) * 5.0))); }), num(deep4_75146)); set(self, NM(1075), Value(t177691), SITE(112630)); t177691; });
if ((less(get(here3_75137, NM(754), SITE(112631)), Value(0.3), 1) && less(get(here3_75137, NM(1389), SITE(112632)), Value(0.5), 0))) {
{ double j_75147 = 0.0;
for (; (j_75147 < 5.0); (j_75147 = (j_75147 + 1.0))) {
{
Value go4_75148 = ({ double t177696 = ({ double t177694 = (num(time_75140) * 2.3); (t177694 * (0.8 + (0.4 * num(({ const Value t177693[] = {Value(j_75147), Value(94.0)}; call(G.hash_268, undefined, t177693, uint32_t(2)); }))))); }); add(Value(t177696), ({ const Value t177695[] = {Value(j_75147), Value(95.0)}; call(G.hash_268, undefined, t177695, uint32_t(2)); })); }); Value u_75149 = ({ const Value t177697[] = {go4_75148}; call(G.frac2_2399, undefined, t177697, uint32_t(1)); }); Value w_75150 = ({ const Value t177698[] = {Value(j_75147), Value(96.0), Value(std::floor(num(go4_75148)))}; call(G.hash_268, undefined, t177698, uint32_t(3)); });
(void)({ double t177706 = (num(X_75129) - (({ double t177699 = (num(len3_75132) * 0.4); (t177699 + ((num(u_75149) * num(v_75138)) * 0.17)); }) * num(m3_75131))); double t177707 = (num(Y_75130) - (({ double t177700 = (0.12 + (0.16 * num(w_75150))); (t177700 + ((0.3 + (0.5 * num(w_75150))) * num(u_75149))); }) * num(m3_75131))); double t177708 = (num(({ double t177702 = ({ double t177701 = (0.5 + (0.4 * num(w_75150))); (t177701 + (num(add(Value(1.1), w_75150)) * num(u_75149))); }); add(Value(t177702), get(self, NM(1075), SITE(112633))); })) * num(m3_75131)); double t177709 = (({ double t177703 = (0.35 + (0.75 * num(u_75149))); (t177703 + (0.5 * num(get(self, NM(1075), SITE(112634))))); }) * num(m3_75131)); f2044(c2_75133, Value(t177706), Value(t177707), Value(t177708), Value(t177709), cloud3_75144, Value(({ double t177705 = (({ double t177704 = (0.3 + (0.3 * num(get(self, NM(1075), SITE(112635))))); (t177704 * (1.0 - num(u_75149))); }) * num(fast_75145)); (t177705 * num(get(here3_75137, NM(754), SITE(112636)))); }))); });
}
} }
}
if ((less(get(here3_75137, NM(1389), SITE(112637)), Value(0.15), 1) || less(get(here3_75137, NM(899), SITE(112638)), Value(0.12), 1))) {
{
Value col_75151 = (less(get(here3_75137, NM(1389), SITE(112642)), Value(0.15), 1) ? ({ const Value t177710[] = {get(L5_75136, NM(104), SITE(112639)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L5_75136, NM(576), SITE(112640))))))}; call(mixc18_75135, undefined, t177710, uint32_t(3)); }) : ({ const Value t177711 = L5_75136; ({ const Value t177712[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t177711, NM(193), SITE(112641), t177712, uint32_t(1)); }); })); Value a2_75152 = (less(get(here3_75137, NM(1389), SITE(112645)), Value(0.15), 1) ? get(here3_75137, NM(1389), SITE(112643)) : get(here3_75137, NM(899), SITE(112644)));
{ double j_75153 = 0.0;
for (; (j_75153 < 6.0); (j_75153 = (j_75153 + 1.0))) {
{
Value go4_75154 = ({ double t177717 = ({ double t177715 = (num(time_75140) * 1.6); (t177715 * (0.8 + (0.4 * num(({ const Value t177714[] = {Value(j_75153), Value(97.0)}; call(G.hash_268, undefined, t177714, uint32_t(2)); }))))); }); add(Value(t177717), ({ const Value t177716[] = {Value(j_75153), Value(98.0)}; call(G.hash_268, undefined, t177716, uint32_t(2)); })); }); Value u_75155 = ({ const Value t177718[] = {go4_75154}; call(G.frac2_2399, undefined, t177718, uint32_t(1)); }); Value w_75156 = ({ const Value t177719[] = {Value(j_75153), Value(99.0), Value(std::floor(num(go4_75154)))}; call(G.hash_268, undefined, t177719, uint32_t(3)); });
(void)({ double t177724 = (num(X_75129) - (({ double t177720 = (num(len3_75132) * 0.42); (t177720 + ((num(u_75155) * num(v_75138)) * 0.24)); }) * num(m3_75131))); double t177725 = (num(Y_75130) - (({ double t177721 = (0.12 + (0.16 * num(w_75156))); (t177721 + ((0.4 + (0.8 * num(w_75156))) * num(u_75155))); }) * num(m3_75131))); double t177726 = (({ double t177722 = (0.4 + (0.4 * num(w_75156))); (t177722 + ((1.3 + (1.2 * num(w_75156))) * num(u_75155))); }) * num(m3_75131)); double t177727 = ((0.4 + (1.1 * num(u_75155))) * num(m3_75131)); f2044(c2_75133, Value(t177724), Value(t177725), Value(t177726), Value(t177727), col_75151, Value((({ double t177723 = (0.36 * num(a2_75152)); (t177723 * (1.0 - num(u_75155))); }) * num(fast_75145)))); });
}
} }
}
}
if (less(get(self, NM(1075), SITE(112646)), Value(0.06), 1)) {
{
(void)({ const Value t177730 = ({ const Value t177728[] = {({ const Value t177729[] = {cloud3_75144, WHITE36_75139, Value(0.3)}; call(mixc18_75135, undefined, t177729, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(1075), SITE(112647))) * 1.6))))}; call(css12_75134, undefined, t177728, uint32_t(2)); }); set(c2_75133, NM(289), t177730, SITE(112648)); t177730; });
(void)({ const double t177731 = 1.1; set(c2_75133, NM(290), Value(t177731), SITE(112649)); t177731; });
(void)({ const Value t177732 = c2_75133; invoke(t177732, NM(119), SITE(112650), nullptr, uint32_t(0)); });
for (Walk t177733(listed({listed({Value((num(len3_75132) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_75132)) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_75132)) * 0.3)), Value((-1.0))})})); t177733.next();) { const Value t177734 = listOf(t177733.now()); Value x02_75157 = element(t177734, 0.0); Value dir_75158 = element(t177734, 1.0);
{ double i_75159 = 0.0;
for (; (i_75159 < 9.0); (i_75159 = (i_75159 + 1.0))) {
{
Value go4_75160 = ({ double t177738 = (num(time_75140) * (2.5 + (1.3 * num(({ const Value t177736[] = {Value(i_75159), Value(4.0)}; call(G.hash_268, undefined, t177736, uint32_t(2)); }))))); add(Value(t177738), ({ const Value t177737[] = {Value(i_75159), Value(5.0)}; call(G.hash_268, undefined, t177737, uint32_t(2)); })); }); Value u_75161 = ({ const Value t177739[] = {go4_75160}; call(G.frac2_2399, undefined, t177739, uint32_t(1)); }); double a2_75162 = (0.25 + (1.05 * num(({ const Value t177740[] = {Value(i_75159), Value(3.0), Value((less(x02_75157, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_75160)))}; call(G.hash_268, undefined, t177740, uint32_t(4)); })))); double p_75163 = ({ double t177741 = ((0.5 + (1.5 * num(get(self, NM(1075), SITE(112651))))) * num(fast_75145)); (t177741 * num(add(Value(0.4), u_75161))); }); Value x_75164 = add(X_75129, Value(((num(x02_75157) - (less(dir_75158, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_75131)))); double dx_75165 = ({ double t177743 = ({ double t177742 = ((std::cos(a2_75162) * p_75163) * num(m3_75131)); (t177742 * (less(dir_75158, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t177743 - (((num(u_75161) * num(v_75138)) * 0.012) * num(m3_75131))); }); double dy_75166 = ({ double t177744 = ((std::sin(a2_75162) * p_75163) * num(m3_75131)); (t177744 * (1.1 - (0.8 * num(u_75161)))); });
(void)({ const Value t177745 = c2_75133; ({ const Value t177746[] = {add(x_75164, Value((dx_75165 * 0.5))), Value((num(Y_75130) - (dy_75166 * 0.55)))}; invoke(t177745, NM(326), SITE(112652), t177746, uint32_t(2)); }); });
(void)({ const Value t177747 = c2_75133; ({ const Value t177748[] = {add(x_75164, Value(dx_75165)), Value((num(Y_75130) - dy_75166))}; invoke(t177747, NM(276), SITE(112653), t177748, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t177749 = c2_75133; invoke(t177749, NM(291), SITE(112654), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 77960
Value w12217(const Call& c) { (void)c;   const Value s2_75692 = c.fn->held_()[0]; const Value R6_75693 = c.fn->held_()[1];  Value p2_75695 = c[0]; 
return ({ const Value t178571 = p2_75695; ({ const Value t178572[] = {({ const Value t178573 = get(s2_75692, NM(349), SITE(113311)); !t178573.none() ? t178573 : Value(1.0); }), Value(function(w12218, "", 0, {p2_75695, R6_75693, s2_75692}, 2))}; invoke(t178571, NM(1195), SITE(113312), t178572, uint32_t(2)); }); });
}
// jack 77983
Value w12221(const Call& c) { Globals& G = *now_; (void)c;     Value p_75704 = c[0]; Value t178604 = c[1]; if (t178604.undef()) t178604 = Value(0.14); Value h4_75705 = t178604; Value t178605 = c[2]; if (t178605.undef()) t178605 = Value(0.0); Value u_75706 = t178605; 
(void)({ const Value t178606 = p_75704; ({ const Value t178607[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(12076), Value(1.0), Value(0.02)}; invoke(t178606, NM(61), SITE(113328), t178607, uint32_t(7)); }); });
(void)({ const Value t178608 = p_75704; ({ const Value t178609[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5931)}; invoke(t178608, NM(171), SITE(113329), t178609, uint32_t(4)); }); });
(void)({ const Value t178610 = p_75704; ({ const Value t178611[] = {Value(0.47), Value(0.04), Value(0.035), TX(5931)}; invoke(t178610, NM(171), SITE(113330), t178611, uint32_t(4)); }); });
(void)({ const Value t178612 = p_75704; ({ const Value t178613[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_75705) - 0.03))})}), TX(4132), Value(0.045)}; invoke(t178612, NM(570), SITE(113331), t178613, uint32_t(3)); }); });
(void)({ const Value t178614 = p_75704; ({ const Value t178615[] = {Value((-0.03)), Value((num(h4_75705) - 0.012)), Value(0.06), Value(0.02), TX(1840)}; invoke(t178614, NM(549), SITE(113332), t178615, uint32_t(5)); }); });
(void)({ const Value t178616 = p_75704; ({ const Value t178617[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75706))))})}), G.STEEL4_2418, Value(0.022)}; invoke(t178616, NM(570), SITE(113333), t178617, uint32_t(3)); }); });
(void)({ const Value t178618 = p_75704; ({ const Value t178619[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_75706))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75706))))})}), G.BLACK6_2423, Value(0.034)}; invoke(t178618, NM(117), SITE(113334), t178619, uint32_t(3)); }); });
return undefined;
}
// silencer 78137
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value p_75732 = c[0]; Value t178693 = c[1]; if (t178693.undef()) t178693 = Value(object()); Value s2_75733 = t178693; 
Value C7_75734 = (truthy(get(s2_75733, NM(1394), SITE(113369))) ? TX(1864) : TX(4131));
(void)({ const Value t178694 = p_75732; ({ const Value t178695[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_75733, NM(1394), SITE(113370))) ? TX(4612) : G.RUST_2419), Value(0.05)}; invoke(t178694, NM(570), SITE(113371), t178695, uint32_t(3)); }); });
(void)({ const Value t178696 = p_75732; ({ const Value t178697[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t178698 = p_75732; ({ const Value t178699[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(12103)}), listed({Value(0.6), C7_75734}), listed({Value(1.0), (truthy(get(s2_75733, NM(1394), SITE(113372))) ? TX(12104) : TX(12105))})}; invoke(t178698, NM(127), SITE(113373), t178699, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t178696, NM(61), SITE(113374), t178697, uint32_t(7)); }); });
(void)({ const Value t178700 = p_75732; ({ const Value t178701[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C7_75734, Value(0.055)}; invoke(t178700, NM(570), SITE(113375), t178701, uint32_t(3)); }); });
if (!truthy(get(s2_75733, NM(1394), SITE(113376)))) {
{
(void)({ const Value t178702 = p_75732; ({ const Value t178703[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(12106), Value(0.0)}; invoke(t178702, NM(171), SITE(113377), t178703, uint32_t(5)); }); });
(void)({ const Value t178704 = p_75732; ({ const Value t178705[] = {Value(0.12), Value(0.06), Value(0.016), TX(12106), Value(0.0)}; invoke(t178704, NM(171), SITE(113378), t178705, uint32_t(5)); }); });
}
}
return undefined;
}
// hand7 78416
Value f12264(double u_75862, double l_75863, double w_75864, Value c2_75865, Value p_75856) { Globals& G = *now_; if (missing(c2_75865)) c2_75865 = G.INK4_2413; 
return ({ const Value t179171 = p_75856; ({ const Value t179172[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_75862 * G.TAU29_2409)) * l_75863)), Value((std::cos((u_75862 * G.TAU29_2409)) * l_75863))})}), c2_75865, Value(w_75864)}; invoke(t179171, NM(117), SITE(113621), t179172, uint32_t(3)); }); });
}
// function 78562
Value w12298(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_75936 = c.fn->held_()[0]; const Value r4_75933 = c.fn->held_()[1];  Value p2_75937 = c[0]; 
if (equal(n3_75936, Value(0.0))) {
(void)({ const Value t179384 = p2_75937; ({ const Value t179385[] = {({ const Value t179386[] = {r4_75933}; call(G.hex4_2489, undefined, t179386, uint32_t(1)); }), TX(1864), G.INK5_2482, Value(0.003)}; invoke(t179384, NM(124), SITE(113744), t179385, uint32_t(4)); }); });
}
if (equal(n3_75936, Value(1.0))) {
{
(void)({ const Value t179387 = p2_75937; ({ const Value t179388[] = {Value(0.0), Value(0.0), r4_75933, TX(1839), G.INK5_2482, Value(0.003)}; invoke(t179387, NM(171), SITE(113745), t179388, uint32_t(6)); }); });
(void)({ const Value t179389 = p2_75937; ({ const Value t179390[] = {({ const Value t179391[] = {Value((num(r4_75933) * 0.48))}; call(G.hex4_2489, undefined, t179391, uint32_t(1)); }), TX(4654), Value(0.0)}; invoke(t179389, NM(124), SITE(113746), t179390, uint32_t(3)); }); });
}
}
if (equal(n3_75936, Value(2.0))) {
{
(void)({ const Value t179392 = p2_75937; ({ const Value t179393[] = {Value(0.0), Value(0.0), r4_75933, TX(1863), G.INK5_2482, Value(0.003)}; invoke(t179392, NM(171), SITE(113747), t179393, uint32_t(6)); }); });
(void)({ const Value t179394 = p2_75937; ({ const Value t179395[] = {listed({listed({Value(((-num(r4_75933)) * 0.7)), Value(((-num(r4_75933)) * 0.3))}), listed({Value((num(r4_75933) * 0.7)), Value((num(r4_75933) * 0.3))})}), TX(4657), Value((num(r4_75933) * 0.34))}; invoke(t179394, NM(117), SITE(113748), t179395, uint32_t(3)); }); });
}
}
if (equal(n3_75936, Value(3.0))) {
{
(void)({ const Value t179396 = p2_75937; ({ const Value t179397[] = {Value(0.0), Value(0.0), Value((num(r4_75933) * 0.6)), TX(4655), G.INK5_2482, Value(0.003)}; invoke(t179396, NM(171), SITE(113749), t179397, uint32_t(6)); }); });
for (Walk t179398(listed({Value((-1.0)), Value(1.0)})); t179398.next();) { Value d_75938 = t179398.now();
(void)({ const Value t179399 = p2_75937; ({ const Value t179400[] = {Value(((num(d_75938) * num(r4_75933)) * 1.12)), Value((num(r4_75933) * 0.3)), Value((num(r4_75933) * 0.7)), Value((num(r4_75933) * 0.45)), TX(4656), G.INK5_2482, Value(0.003)}; invoke(t179399, NM(549), SITE(113750), t179400, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 78719
Value w12302(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75950 = c[0]; 
return ({ const Value t179421[] = {p2_75950}; call(G.gearbox_2438, undefined, t179421, uint32_t(1)); });
}
// function 78789
Value w12326(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_76025 = c.fn->held_()[0]; const Value t_76026 = c.fn->held_()[1]; const bool late3_76017 = truthy(c.fn->held_()[2]);  Value p3_76027 = c[0]; 
(void)({ const Value t179560 = p3_76027; ({ const Value t179561[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f12324(c2_76025, TX(12293), late3_76017), G.INK5_2482, Value(0.008)}; invoke(t179560, NM(124), SITE(113852), t179561, uint32_t(4)); }); });
(void)({ const Value t179562 = p3_76027; ({ const Value t179563[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f12324(TX(12294), TX(12295), late3_76017), G.INK5_2482, Value(0.008)}; invoke(t179562, NM(124), SITE(113853), t179563, uint32_t(4)); }); });
if (truthy(t_76026)) {
(void)({ const Value t179564 = p3_76027; ({ const Value t179565[] = {t_76026, Value(0.0), Value(0.1), Value(0.15), TX(12296)}; invoke(t179564, NM(174), SITE(113854), t179565, uint32_t(5)); }); });
}
return undefined;
}
// lab 80518
Value w12428(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76554 = c[0]; 
Value r4_76555 = ({ const Value t180513[] = {element(c2_76554, 0.0)}; call(G.lin1_2574, undefined, t180513, uint32_t(1)); }); Value g_76556 = ({ const Value t180514[] = {element(c2_76554, 1.0)}; call(G.lin1_2574, undefined, t180514, uint32_t(1)); }); Value b_76557 = ({ const Value t180515[] = {element(c2_76554, 2.0)}; call(G.lin1_2574, undefined, t180515, uint32_t(1)); }); double l_76558 = Jcbrt(({ double t180517 = ({ double t180516 = (0.4122214708 * num(r4_76555)); (t180516 + (0.5363325363 * num(g_76556))); }); (t180517 + (0.0514459929 * num(b_76557))); })); double m3_76559 = Jcbrt(({ double t180519 = ({ double t180518 = (0.2119034982 * num(r4_76555)); (t180518 + (0.6806995451 * num(g_76556))); }); (t180519 + (0.1073969566 * num(b_76557))); })); double s2_76560 = Jcbrt(({ double t180521 = ({ double t180520 = (0.0883024619 * num(r4_76555)); (t180520 + (0.2817188376 * num(g_76556))); }); (t180521 + (0.6299787005 * num(b_76557))); }));
return listed({Value((((0.2104542553 * l_76558) + (0.793617785 * m3_76559)) - (0.0040720468 * s2_76560))), Value((((1.9779984951 * l_76558) - (2.428592205 * m3_76559)) + (0.4505937099 * s2_76560))), Value((((0.0259040371 * l_76558) + (0.7827717662 * m3_76559)) - (0.808675766 * s2_76560)))});
}
// marble 87807
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77767 = c[0]; Value i_77768 = c[1]; Value T6_77769 = c[2]; 
Value g_77770 = ({ const Value t183409 = K2_77767; ({ const Value t183410[] = {Value(0.5), get(T6_77769, NM(302), SITE(116197))}; invoke(t183409, NM(34), SITE(116198), t183410, uint32_t(2)); }); }); Value P15_77771 = f477(K2_77767, T6_77769, made(SHAPE(1567), {g_77770, Value((less(({ const Value t183411 = T6_77769; ({ const Value t183412[] = {Value(1.0)}; invoke(t183411, NM(61), SITE(116199), t183412, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_77772 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__77773 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_77774 = 0.0;
for (; (e_77774 <= 26.0); (e_77774 = (e_77774 + 1.0))) {
{
double u_77775 = (e_77774 / 26.0);
(void)({ const Value t183414 = hill__77773; ({ const Value t183415[] = {listed({Value(((-116.0) + (236.0 * u_77775))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_77775)))), 0.8)) + (14.0 * num(({ const Value t183416[] = {get(i_77768, NM(492), SITE(116200)), Value(6.0), Value((u_77775 * 7.0))}; call(G.noise_269, undefined, t183416, uint32_t(3)); })))) - 4.0))})}; invoke(t183414, NM(2), SITE(116201), t183415, uint32_t(1)); }); });
}
} }
(void)({ const Value t183417 = hill__77773; ({ const Value t183418[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t183417, NM(2), SITE(116202), t183418, uint32_t(1)); }); });
(void)({ const Value t183419 = P15_77771; ({ const Value t183420[] = {hill__77773, ({ const Value t183421[] = {K2_77767, get(i_77768, NM(493), SITE(116203)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__1352, undefined, t183421, uint32_t(4)); })}; invoke(t183419, NM(562), SITE(116204), t183420, uint32_t(2)); }); });
{ double e_77776 = 0.0;
for (; (e_77776 < 16.0); (e_77776 = (e_77776 + 1.0))) {
{
double a2_77777 = (less(({ const Value t183427 = T6_77769; ({ const Value t183428[] = {Value(20.0), Value(e_77776)}; invoke(t183427, NM(61), SITE(116207), t183428, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t183423 = T6_77769; ({ const Value t183424[] = {Value(21.0), Value(e_77776)}; invoke(t183423, NM(61), SITE(116205), t183424, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t183425 = T6_77769; ({ const Value t183426[] = {Value(21.0), Value(e_77776)}; invoke(t183425, NM(61), SITE(116206), t183426, uint32_t(2)); }); })))));
(void)({ const Value t183429 = P15_77771; ({ const Value t183430[] = {Value(a2_77777), Value(((-4.0) + ((26.0 * num(({ const Value t183431 = T6_77769; ({ const Value t183432[] = {Value(22.0), Value(e_77776)}; invoke(t183431, NM(61), SITE(116208), t183432, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_77777) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t183433 = T6_77769; ({ const Value t183434[] = {Value(23.0), Value(e_77776)}; invoke(t183433, NM(61), SITE(116209), t183434, uint32_t(2)); }); }))))), TX(537), Value(e_77776)}; invoke(t183429, NM(574), SITE(116210), t183430, uint32_t(5)); }); });
}
} }
{ Box* e_77778 = box(Value(0.0));
for (bool t183435 = false;; t183435 = true) { if (t183435) { e_77778 = box(e_77778->v); (e_77778->v = Value((num(e_77778->v) + 1.0)));
 } if (!less(e_77778->v, Value(6.0), 0)) break;
{
double a2_77779 = ({ double t183438 = ((-62.0) + (num(e_77778->v) * 9.0)); (t183438 + (6.0 * num(({ const Value t183436 = T6_77769; ({ const Value t183437[] = {Value(1.0), e_77778->v}; invoke(t183436, NM(61), SITE(116211), t183437, uint32_t(2)); }); })))); }); double W9_77780 = (128.0 - (num(e_77778->v) * 15.0));
(void)({ const Value t183439 = P15_77771; ({ const Value t183440[] = {Value(a2_77779), Value(((num(e_77778->v) * 13.0) - 4.0)), Value(W9_77780), Value(13.4), (truthy(double(i32(num(e_77778->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_77772)}; invoke(t183439, NM(476), SITE(116212), t183440, uint32_t(5)); }); });
(void)({ const Value t183441 = P15_77771; ({ const Value t183442[] = {({ const Value t183443 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t183444[] = {Value(function(w12612, "", 1, {Value(a2_77779), Value(W9_77780), Value(reinterpret_cast<uint64_t>(e_77778), 0)}, 2))}; invoke(t183443, NM(16), SITE(116213), t183444, uint32_t(1)); }); }), ({ const Value t183445 = K2_77767; ({ const Value t183446[] = {G.BLACK3_1158, Value(0.18)}; invoke(t183445, NM(555), SITE(116214), t183446, uint32_t(2)); }); }), Value(0.7)}; invoke(t183441, NM(210), SITE(116215), t183442, uint32_t(3)); }); });
}
} }
(void)({ const Value t183447 = P15_77771; ({ const Value t183448[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_77771, NM(302), SITE(116216))))))}; invoke(t183447, NM(210), SITE(116217), t183448, uint32_t(3)); }); });
(void)({ const Value t183449 = P15_77771; ({ const Value t183450[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_77772}; invoke(t183449, NM(476), SITE(116218), t183450, uint32_t(5)); }); });
{ double e_77782 = 0.0;
for (; (e_77782 < 5.0); (e_77782 = (e_77782 + 1.0))) {
(void)({ const Value t183452 = P15_77771; ({ const Value t183453[] = {Value(((-104.0) + (e_77782 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t183454 = T6_77769; ({ const Value t183455[] = {Value(3.0), Value(e_77782)}; invoke(t183454, NM(61), SITE(116219), t183455, uint32_t(2)); }); }))))), w_77772}; invoke(t183452, NM(476), SITE(116220), t183453, uint32_t(5)); }); });
} }
return undefined;
}
// X 88126
Value f12656(double u_77964, Value i_77954, double d_77956) { 
return add(get(i_77954, NM(103), SITE(116561)), Value((d_77956 * (((30.0 * std::sin((u_77964 * 13.0))) * (1.0 - (0.3 * u_77964))) + (26.0 * u_77964)))));
}
// function 88326
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value P15_78111 = c[0]; Value p_78112 = c[1]; Value T6_78113 = c[2]; 
if (less(({ const Value t184209 = T6_78113; ({ const Value t184210[] = {Value(1.0)}; invoke(t184209, NM(61), SITE(116676), t184210, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t184211[] = {P15_78111, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_78112, NM(140), SITE(116677)))))), Value(double(i32(num(({ Value t184212 = get(p_78112, NM(495), SITE(116678)); add(t184212, get(T6_78113, NM(127), SITE(116679))); }))) & i32(15.0)))}; call(G.palm2_2715, undefined, t184211, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_78112, NM(495), SITE(116680)))) & i32(1.0)))) {
(void)({ const Value t184213[] = {P15_78111, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_78112, NM(140), SITE(116681)))))), get(p_78112, NM(495), SITE(116682))}; call(G.cypress_2714, undefined, t184213, uint32_t(5)); });
} else {
{
double h4_78114 = (2.2 + (0.8 * num(get(p_78112, NM(140), SITE(116683))))); double w_78115 = (1.5 + (0.5 * num(get(p_78112, NM(140), SITE(116684)))));
(void)({ const Value t184214 = P15_78111; ({ const Value t184215[] = {Value(0.0), Value((-0.1)), Value(h4_78114), TX(24), get(p_78112, NM(495), SITE(116685))}; invoke(t184214, NM(574), SITE(116686), t184215, uint32_t(5)); }); });
bool day17_78116 = (less(get(get(P15_78111, NM(1199), SITE(116687)), NM(583), SITE(116688)), Value(0.6), 0) && less(get(get(P15_78111, NM(1199), SITE(116689)), NM(613), SITE(116690)), Value(0.3), 0));
if (day17_78116) {
{ double e_78117 = 0.0;
for (; (e_78117 < 11.0); (e_78117 = (e_78117 + 1.0))) {
{
Value u_78118 = ({ const Value t184217[] = {Value(e_78117), get(p_78112, NM(495), SITE(116691)), get(T6_78113, NM(127), SITE(116692))}; call(G.hash_268, undefined, t184217, uint32_t(3)); }); Value v_78119 = ({ const Value t184218[] = {Value(e_78117), get(p_78112, NM(495), SITE(116693)), add(get(T6_78113, NM(127), SITE(116694)), Value(1.0))}; call(G.hash_268, undefined, t184218, uint32_t(3)); }); double t_78120 = (num(u_78118) * G.TAU8_1155);
(void)({ const Value t184219 = P15_78111; ({ const Value t184220[] = {Value((((std::cos(t_78120) * w_78115) * 0.55) * std::sqrt(num(v_78119)))), Value(((h4_78114 * 0.56) + (((std::sin(t_78120) * h4_78114) * 0.3) * std::sqrt(num(v_78119))))), Value((0.17 + (0.07 * num(u_78118)))), ({ Value t184221 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t184221, double(i32(num(get(T6_78113, NM(127), SITE(116695)))) & i32(1.0))); }), Value(false)}; invoke(t184219, NM(349), SITE(116696), t184220, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// function 88886
Value w12748(const Call& c) { (void)c;     Value e_78321 = c[0]; 
return Value(less(get(e_78321, NM(613), SITE(116957)), Value(0.5), 1));
}
// table4 88920
Value w12756(const Call& c) { (void)c;     Value P15_78337 = c[0]; Value a2_78338 = c[1]; Value t184596 = c[2]; if (t184596.undef()) t184596 = Value(1.8); Value w_78339 = t184596; 
(void)({ const Value t184597 = P15_78337; ({ const Value t184598[] = {a2_78338, Value(0.7), w_78339, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t184597, NM(476), SITE(116975), t184598, uint32_t(5)); }); });
(void)({ const Value t184599 = P15_78337; ({ const Value t184600[] = {listed({listed({listed({add(a2_78338, Value(0.2)), Value(0.0)}), listed({add(a2_78338, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_78338, w_78339)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_78338, w_78339)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_78338) - 0.3)), Value(0.42)}), listed({add(a2_78338, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_78338, w_78339)) - 0.2)), Value(0.42)}), listed({add(add(a2_78338, w_78339), Value(0.3)), Value(0.42)})})}), get(P15_78337, NM(190), SITE(116976)), Value(Jmax(1.0, (0.06 * num(get(P15_78337, NM(302), SITE(116977))))))}; invoke(t184599, NM(210), SITE(116978), t184600, uint32_t(3)); }); });
return undefined;
}
// netboats 88943
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78364 = c[0]; Value q2_78365 = c[1]; Value T6_78366 = c[2]; 
Value P15_78367 = f477(K2_78364, T6_78366, undefined);
{ double e_78369 = 0.0;
for (; (e_78369 < 2.0); (e_78369 = (e_78369 + 1.0))) {
{
double a2_78370 = ((-5.0) + (e_78369 * 5.4)); Value c2_78371 = ({ Value t184634 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t184634, Jmod(double(i32(num(({ double t184633 = e_78369; add(Value(t184633), get(q2_78365, NM(495), SITE(116995))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t184635 = P15_78367; ({ const Value t184636[] = {listed({listed({Value((a2_78370 - 2.2)), Value(0.95)}), listed({Value((a2_78370 - 1.6)), Value(0.0)}), listed({Value((a2_78370 + 1.5)), Value(0.0)}), listed({Value((a2_78370 + 2.4)), Value(1.1)}), listed({Value((a2_78370 + 0.4)), Value(0.78)})}), c2_78371}; invoke(t184635, NM(562), SITE(116996), t184636, uint32_t(2)); }); });
(void)({ const Value t184637 = P15_78367; ({ const Value t184638[] = {listed({listed({listed({Value((a2_78370 - 2.1)), Value(0.82)}), listed({Value((a2_78370 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t184637, NM(210), SITE(116997), t184638, uint32_t(3)); }); });
}
} }
(void)({ const Value t184639 = P15_78367; ({ const Value t184640[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t184639, NM(210), SITE(116998), t184640, uint32_t(3)); }); });
Value l_78368 = Value(array());
{ double e_78372 = 0.0;
for (; (e_78372 <= 12.0); (e_78372 = (e_78372 + 1.0))) {
(void)({ const Value t184642 = l_78368; ({ const Value t184643[] = {listed({listed({Value((4.0 + (e_78372 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_78372 * 0.4))), Value((0.55 + (0.2 * std::sin(e_78372))))})})}; invoke(t184642, NM(2), SITE(116999), t184643, uint32_t(1)); }); });
} }
(void)({ const Value t184644 = P15_78367; ({ const Value t184645[] = {l_78368, ({ const Value t184646 = K2_78364; ({ const Value t184647[] = {({ const Value t184648 = get(K2_78364, NM(207), SITE(117000)); ({ const Value t184649[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t184648, NM(193), SITE(117001), t184649, uint32_t(1)); }); }), Value(0.8)}; invoke(t184646, NM(555), SITE(117002), t184647, uint32_t(2)); }); }), Value(0.8)}; invoke(t184644, NM(210), SITE(117003), t184645, uint32_t(3)); }); });
if (truthy(({ const Value t184650[] = {K2_78364}; call(G.out4_2801, undefined, t184650, uint32_t(1)); }))) {
{
(void)({ const Value t184651[] = {K2_78364, q2_78365, Value(7.0), made(SHAPE(1584), {TX(1076), Value((-1.0)), Value(2.0), TX(839)})}; call(G.one6_2804, undefined, t184651, uint32_t(4)); });
(void)({ const Value t184652 = K2_78364; ({ const Value t184653[] = {add(get(q2_78365, NM(103), SITE(117004)), Value(8.4)), get(q2_78365, NM(493), SITE(117005)), ({ const Value t184654[] = {K2_78364, get(q2_78365, NM(495), SITE(117006)), made(SHAPE(273), {Value((-1.0))})}; call(G.kids_1166, undefined, t184654, uint32_t(3)); })}; invoke(t184652, NM(505), SITE(117007), t184653, uint32_t(3)); }); });
}
}
return undefined;
}
// add2 90096
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value name_78946 = c[0]; Value q2_78947 = c[1]; 
for (Walk t185813(listed({TX(74), TX(11806), TX(199), TX(2562), TX(2397), TX(11807), TX(11808)})); t185813.next();) { Value k_78948 = t185813.now();
if (equal(Value(kindOf(element(q2_78947, k_78948))), TX(523))) {
(void)({ const Value t185815 = ({ const Value t185814[] = {element(q2_78947, k_78948)}; call(G.P24_2833, undefined, t185814, uint32_t(1)); }); put(q2_78947, k_78948, t185815); t185815; });
}
}
(void)({ const Value t185817 = G.CARS_1592; const Value t185818 = name_78946; Value t185816 = element(t185817, t185818); if (!truthy(t185816)) { t185816 = q2_78947; put(t185817, t185818, t185816); } t185816; });
return undefined;
}
// mesa2 91691
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79714 = c[0]; Value X_79715 = c[1]; Value z_79716 = c[2]; 
return ({ const Value t188246[] = {({ Value t188249 = ({ const Value t188247[] = {sd_79714, Value((1760.0 + double(i32((num(z_79716) / 700.0)) | i32(0.0)))), Value((num(X_79715) / ((num(z_79716) * 0.55) + 300.0)))}; call(G.noise_269, undefined, t188247, uint32_t(3)); }); add(t188249, Value((0.1 * num(({ const Value t188248[] = {sd_79714, Value(1761.0), Value((num(X_79715) / ((num(z_79716) * 0.07) + 40.0)))}; call(G.noise_269, undefined, t188248, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_267, undefined, t188246, uint32_t(3)); });
}
// placed4 92541
Value w13078(const Call& c) { (void)c;     Value things21_79954 = c[0]; 
return ({ const Value t188583 = global(NM(50), SITE(119378)); ({ const Value t188584[] = {({ const Value t188587 = ({ const Value t188585 = global(NM(50), SITE(119379)); ({ const Value t188586[] = {things21_79954}; invoke(t188585, NM(71), SITE(119380), t188586, uint32_t(1)); }); }); ({ const Value t188588[] = {Value(function(w13079, "", 1, {}, 2))}; invoke(t188587, NM(16), SITE(119381), t188588, uint32_t(1)); }); })}; invoke(t188583, NM(1384), SITE(119382), t188584, uint32_t(1)); }); });
}
// function 94792
Value w13254(const Call& c) { (void)c;     Value v_80864 = c[0]; 
return Value((num(v_80864) * 0.86));
}
// umbrella3 95159
Value w13299(const Call& c) { (void)c;     Value P15_81123 = c[0]; Value a2_81124 = c[1]; Value h4_81125 = c[2]; Value w_81126 = c[3]; Value q2_81127 = c[4]; 
(void)({ const Value t191553 = P15_81123; ({ const Value t191554[] = {listed({listed({listed({a2_81124, Value(0.0)}), listed({a2_81124, h4_81125})})}), get(P15_81123, NM(190), SITE(121168)), Value(1.0)}; invoke(t191553, NM(210), SITE(121169), t191554, uint32_t(3)); }); });
(void)({ const Value t191555 = P15_81123; ({ const Value t191556[] = {listed({listed({Value((num(a2_81124) - num(w_81126))), Value((num(h4_81125) - 0.5))}), listed({Value((num(a2_81124) - (num(w_81126) * 0.5))), Value((num(h4_81125) - 0.05))}), listed({a2_81124, add(h4_81125, Value(0.15))}), listed({add(a2_81124, Value((num(w_81126) * 0.5))), Value((num(h4_81125) - 0.05))}), listed({add(a2_81124, w_81126), Value((num(h4_81125) - 0.5))})}), q2_81127}; invoke(t191555, NM(562), SITE(121170), t191556, uint32_t(2)); }); });
return undefined;
}
// canyonwalk 95408
Value w13332(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81290 = c[0]; Value q2_81291 = c[1]; Value T6_81292 = c[2]; 
(void)({ const Value t191935[] = {K2_81290, q2_81291, Value(2.0), Value(7.0), made(SHAPE(1971), {TX(511), Value(2.0), TX(12601)})}; call(G.walkers_3030, undefined, t191935, uint32_t(5)); });
return undefined;
}
// rimlodge 96868
Value w13484(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82214 = c[0]; Value i_82215 = c[1]; Value T6_82216 = c[2]; 
Value P15_82217 = ({ const Value t194350[] = {K2_82214, ({ const Value t194351[] = {K2_82214, i_82215, T6_82216}; call(G.atRoad_3034, undefined, t194351, uint32_t(3)); })}; call(G.kit4_3032, undefined, t194350, uint32_t(2)); }); Value log_82218 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st6_82219 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_82220 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f13485((-24.0), 19.0, 2.0, P15_82217, st6_82219, log_82218, i_82215, rf_82220);
(void)f13485(6.0, 19.0, 2.0, P15_82217, st6_82219, log_82218, i_82215, rf_82220);
(void)f13485((-6.0), 13.0, 3.0, P15_82217, st6_82219, log_82218, i_82215, rf_82220);
(void)({ const Value t194352 = P15_82217; ({ const Value t194353[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_82218}; invoke(t194352, NM(562), SITE(122888), t194353, uint32_t(2)); }); });
(void)({ const Value t194354 = P15_82217; ({ const Value t194355[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t194356 = P15_82217; ({ const Value t194357[] = {rf_82220}; invoke(t194356, NM(565), SITE(122889), t194357, uint32_t(1)); }); })}; invoke(t194354, NM(562), SITE(122890), t194355, uint32_t(2)); }); });
(void)({ const Value t194358 = P15_82217; ({ const Value t194359[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st6_82219}; invoke(t194358, NM(476), SITE(122891), t194359, uint32_t(5)); }); });
(void)({ const Value t194360 = P15_82217; ({ const Value t194361[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st6_82219}; invoke(t194360, NM(476), SITE(122892), t194361, uint32_t(5)); }); });
(void)({ const Value t194362 = P15_82217; ({ const Value t194363[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t194364 = P15_82217; ({ const Value t194365[] = {rf_82220}; invoke(t194364, NM(565), SITE(122893), t194365, uint32_t(1)); }); })}; invoke(t194362, NM(562), SITE(122894), t194363, uint32_t(2)); }); });
for (Walk t194366(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t194366.next();) { Value a2_82229 = t194366.now();
(void)({ const Value t194367 = P15_82217; ({ const Value t194368[] = {Value((num(a2_82229) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_82218, Value(false)}; invoke(t194367, NM(476), SITE(122895), t194368, uint32_t(6)); }); });
}
(void)({ const Value t194369 = P15_82217; ({ const Value t194370[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t194369, NM(476), SITE(122896), t194370, uint32_t(5)); }); });
(void)({ const Value t194371 = P15_82217; ({ const Value t194372[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_1157, Value(0.3)}; invoke(t194371, NM(572), SITE(122897), t194372, uint32_t(5)); }); });
(void)({ const Value t194373 = P15_82217; ({ const Value t194374[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t194373, NM(573), SITE(122898), t194374, uint32_t(7)); }); });
if (less(({ const Value t194375[] = {K2_82214}; call(G.doyOf_1165, undefined, t194375, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_82230 = 0.0;
for (; (e_82230 < 30.0); (e_82230 = (e_82230 + 1.0))) {
(void)({ const Value t194377 = P15_82217; ({ const Value t194378[] = {Value(((-24.0) + (e_82230 * 1.7))), Value(8.2), Value(1.8), ({ Value t194379 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t194379, Jmod(e_82230, 3.0)); }), Value(0.9)}; invoke(t194377, NM(133), SITE(122899), t194378, uint32_t(5)); }); });
} }
}
(void)({ const Value t194380 = P15_82217; ({ const Value t194381[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(541), Value(1.0)}; invoke(t194380, NM(574), SITE(122900), t194381, uint32_t(5)); }); });
(void)({ const Value t194382[] = {K2_82214, i_82215, Value((num(get(i_82215, NM(493), SITE(122901))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(3.4), made(SHAPE(277), {Value((-1.0)), TX(1074)})}), listed({Value(10.0), made(SHAPE(273), {Value(1.0)})})})}; call(G.people4_3035, undefined, t194382, uint32_t(4)); });
(void)({ const Value t194383[] = {K2_82214, i_82215, Value((num(get(i_82215, NM(493), SITE(122902))) - 0.6)), listed({listed({Value((-17.0)), TX(2191), TX(817), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(186), TX(12505)})})}; call(G.cars3_3036, undefined, t194383, uint32_t(4)); });
return undefined;
}
// species 97369
Value w13510(const Call& c) { (void)c;     Value r4_82344 = c[0]; 
return (less(r4_82344, Value(0.34), 0) ? listed({TX(12808), Value(4.0), Value(9.0)}) : (less(r4_82344, Value(0.84), 0) ? listed({TX(12631), Value(1.0), Value(2.4)}) : listed({TX(12632), Value(0.8), Value(1.8)})));
}
// plantain 97886
Value w13574(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194952[] = {Value(5.0), G.banana_3080}; call(G.set6_3065, undefined, t194952, uint32_t(2)); });
}
// window2 97915
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82637 = c[0]; Value P15_82638 = c[1]; Value x_82639 = c[2]; Value y_82640 = c[3]; Value w_82641 = c[4]; Value h4_82642 = c[5]; Value col_82643 = c[6]; Value s2_82644 = c[7]; Value lit8_82645 = c[8]; Value line10_82646 = c[9]; 
(void)({ const Value t194974 = P15_82638; ({ const Value t194975[] = {x_82639, y_82640, w_82641, h4_82642, col_82643, line10_82646}; invoke(t194974, NM(476), SITE(123160), t194975, uint32_t(6)); }); });
double a2_82647 = (less(lit8_82645, Value(0.0), 1) ? (num(lit8_82645) * num(({ const Value t194976 = get(K2_82637, NM(207), SITE(123161)); ({ const Value t194977[] = {({ const Value t194978[] = {s2_82644, Value(773.0)}; call(G.hash_268, undefined, t194978, uint32_t(2)); }), ({ const Value t194979[] = {s2_82644, Value(774.0)}; call(G.hash_268, undefined, t194979, uint32_t(2)); })}; invoke(t194976, NM(154), SITE(123162), t194977, uint32_t(2)); }); }))) : 0.0);
if ((a2_82647 > 0.01)) {
(void)({ const Value t194980 = P15_82638; ({ const Value t194981[] = {x_82639, y_82640, w_82641, h4_82642, ({ const Value t194982 = K2_82637; ({ const Value t194983[] = {G.WARM13_3098, Value((0.92 * a2_82647))}; invoke(t194982, NM(555), SITE(123163), t194983, uint32_t(2)); }); }), Value(false)}; invoke(t194980, NM(476), SITE(123164), t194981, uint32_t(6)); }); });
}
return undefined;
}
// function 98961
Value w13728(const Call& c) { (void)c;   const Value T6_83335 = c.fn->held_()[0]; const Value K2_83333 = c.fn->held_()[1]; const Value i_83334 = c.fn->held_()[2];   
return f13726(listed({listed({TX(13038), Value((-20.0)), Value(1.0)}), listed({TX(13038), Value((-15.0)), Value(1.0)}), listed({TX(1604), Value(20.0), Value((-1.0))}), listed({TX(1550), Value(32.0), Value((-1.0))})}), T6_83335, K2_83333, i_83334);
}
// ferry 99182
Value w13753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83479 = c[0]; Value i_83480 = c[1]; Value T6_83481 = c[2]; 
if (!truthy(({ const Value t197195[] = {K2_83479, i_83480, Value((-230.0)), Value(230.0)}; call(G.wide2_3130, undefined, t197195, uint32_t(4)); }))) {
return undefined;
}
double t_83482 = Jmod(num(({ double t197198 = (num(get(K2_83479, NM(502), SITE(124598))) / 130.0); add(Value(t197198), ({ const Value t197196 = T6_83481; ({ const Value t197197[] = {Value(1.0)}; invoke(t197196, NM(61), SITE(124599), t197197, uint32_t(1)); }); })); })), 2.0); Value u_83483 = ({ const Value t197199[] = {Value(((t_83482 < 1.0) ? t_83482 : (2.0 - t_83482))), Value(0.06), Value(0.94)}; call(G.ease_267, undefined, t197199, uint32_t(3)); }); double a2_83484 = ((num(u_83483) - 0.5) * 380.0); Value y_83485 = ({ const Value t197200 = K2_83479; ({ const Value t197201[] = {Value(G.RIVER2_3138), get(i_83480, NM(493), SITE(124600))}; invoke(t197200, NM(593), SITE(124601), t197201, uint32_t(2)); }); }); Value P15_83486 = ({ const Value t197202[] = {K2_83479, ({ const Value t197203 = K2_83479; ({ const Value t197204[] = {add(get(i_83480, NM(103), SITE(124602)), Value(a2_83484)), get(i_83480, NM(493), SITE(124603))}; invoke(t197203, NM(592), SITE(124604), t197204, uint32_t(2)); }); }), y_83485, get(T6_83481, NM(302), SITE(124605)), get(T6_83481, NM(49), SITE(124606))}; call(G.pen4_2837, undefined, t197202, uint32_t(5)); });
(void)({ const Value t197205[] = {K2_83479, ({ const Value t197206 = P15_83486; ({ const Value t197207[] = {Value(0.0)}; invoke(t197206, NM(477), SITE(124607), t197207, uint32_t(1)); }); }), add(y_83485, Value(2.0)), Value((10.0 * num(get(T6_83481, NM(302), SITE(124608))))), Value(3.0)}; call(G.ripple_3136, undefined, t197205, uint32_t(5)); });
(void)({ const Value t197208 = P15_83486; ({ const Value t197209[] = {listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-12.4)), Value(1.8)}), listed({Value(12.4), Value(1.8)}), listed({Value(10.0), Value(0.9)}), listed({Value(9.4), Value((-0.1))}), listed({Value((-9.4)), Value((-0.1))})}), ({ const Value t197210 = T6_83481; ({ const Value t197211[] = {listed({Value(78.0), Value(104.0), Value(122.0)})}; invoke(t197210, NM(559), SITE(124609), t197211, uint32_t(1)); }); })}; invoke(t197208, NM(562), SITE(124610), t197209, uint32_t(2)); }); });
for (Walk t197212(listed({listed({TX(1504), Value((-4.6)), TX(12835)}), listed({TX(1737), Value(2.2), TX(13061)})})); t197212.next();) { const Value t197213 = listOf(t197212.now()); Value k_83487 = element(t197213, 0.0); Value x_83488 = element(t197213, 1.0); Value c2_83489 = element(t197213, 2.0);
(void)({ const Value t197214 = K2_83479; ({ const Value t197215[] = {made(SHAPE(2057), {k_83487, add(add(get(i_83480, NM(103), SITE(124611)), Value(a2_83484)), x_83488), Value(1.0), Value(0.0), Value(5.0), c2_83489, Value(0.0), Value(1.0), Value(true), (equal(k_83487, TX(1504)) ? TX(13065) : TX(13062))}), get(i_83480, NM(493), SITE(124612)), Value(function(w13754, "", 0, {}, 2))}; invoke(t197214, NM(1601), SITE(124613), t197215, uint32_t(3)); }); });
}
(void)({ const Value t197216 = P15_83486; ({ const Value t197217[] = {Value(6.4), Value(0.9), Value(2.6), Value(4.4), ({ const Value t197218 = T6_83481; ({ const Value t197219[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; invoke(t197218, NM(559), SITE(124614), t197219, uint32_t(1)); }); })}; invoke(t197216, NM(476), SITE(124615), t197217, uint32_t(5)); }); });
(void)({ const Value t197220 = P15_83486; ({ const Value t197221[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t197222 = T6_83481; ({ const Value t197223[] = {listed({Value(70.0), Value(92.0), Value(104.0)})}; invoke(t197222, NM(559), SITE(124616), t197223, uint32_t(1)); }); })}; invoke(t197220, NM(476), SITE(124617), t197221, uint32_t(5)); }); });
(void)({ const Value t197224 = P15_83486; ({ const Value t197225[] = {Value(6.7), Value(3.5), Value(2.0), Value(1.1), ({ const Value t197226 = K2_83479; ({ const Value t197227[] = {G.WARM13_3098, Value((0.85 * num(({ const Value t197228[] = {K2_83479, get(i_83480, NM(492), SITE(124618))}; call(G.lamp4_3093, undefined, t197228, uint32_t(2)); }))))}; invoke(t197226, NM(555), SITE(124619), t197227, uint32_t(2)); }); }), Value(false)}; invoke(t197224, NM(476), SITE(124620), t197225, uint32_t(6)); }); });
(void)({ const Value t197229 = P15_83486; ({ const Value t197230[] = {listed({listed({listed({Value((-10.0)), Value(1.9)}), listed({Value(6.4), Value(1.9)})}), listed({listed({Value((-10.0)), Value(0.9)}), listed({Value((-10.0)), Value(1.9)})}), listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.9)})})}), get(T6_83481, NM(49), SITE(124621)), Value(0.9)}; invoke(t197229, NM(210), SITE(124622), t197230, uint32_t(3)); }); });
return undefined;
}
// camping 99219
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83501 = c[0]; Value i_83502 = c[1]; Value T6_83503 = c[2]; 
if (truthy(({ const Value t197281[] = {K2_83501, i_83502, Value((-14.0)), Value(16.0)}; call(G.wide2_3130, undefined, t197281, uint32_t(4)); }))) {
(void)({ Value t197282 = get(i_83502, NM(103), SITE(124674)); Value t197283 = get(i_83502, NM(493), SITE(124675)); Value t197284 = get(i_83502, NM(492), SITE(124676)); f3011(K2_83501, t197282, t197283, t197284, made(SHAPE(2064), {get(T6_83503, NM(559), SITE(124677)), get(T6_83503, NM(49), SITE(124678))})); });
}
return undefined;
}
// function 100863
Value w13922(const Call& c) { (void)c;   const Value a2_84199 = c.fn->held_()[0]; const Value b_84200 = c.fn->held_()[1];  Value i_84202 = c[0]; 
return Value((num(({ Value t199361 = element(a2_84199, i_84202); add(t199361, element(b_84200, i_84202)); })) / 2.0));
}
// fern 101122
Value w13963(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199707[] = {Value(5.0), ({ const Value t199708[] = {G.fern_3209}; call(G.mid3_3216, undefined, t199708, uint32_t(1)); })}; call(G.set7_3193, undefined, t199707, uint32_t(2)); });
}
// washing 101847
Value w13991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84516 = c[0]; Value P15_84517 = c[1]; Value a2_84518 = c[2]; Value b_84519 = c[3]; Value h4_84520 = c[4]; Value seed2_84521 = c[5]; Value fill_84522 = c[6]; 
double n3_84523 = Jmax(3.0, double(i32(((num(b_84519) - num(a2_84518)) / 0.8)) | i32(0.0)));
(void)({ const Value t199864 = P15_84517; ({ const Value t199865[] = {listed({listed({listed({a2_84518, Value(0.0)}), listed({a2_84518, h4_84520})}), listed({listed({b_84519, Value(0.0)}), listed({b_84519, h4_84520})}), listed({listed({a2_84518, h4_84520}), listed({Value((num(add(a2_84518, b_84519)) / 2.0)), Value((num(h4_84520) - 0.2))}), listed({b_84519, h4_84520})})})}; invoke(t199864, NM(210), SITE(126171), t199865, uint32_t(1)); }); });
if (less(get(get(K2_84516, NM(501), SITE(126172)), NM(489), SITE(126173)), Value(0.3), 1)) {
return undefined;
}
{ double e_84524 = 0.0;
for (; (e_84524 < n3_84523); (e_84524 = (e_84524 + 1.0))) {
{
Value x_84525 = ({ Value t199868 = add(a2_84518, Value(0.4)); add(t199868, Value((({ double t199867 = ((num(b_84519) - num(a2_84518)) - 0.8); (t199867 * e_84524); }) / n3_84523))); }); double s2_84526 = (0.06 * std::sin(({ double t199869 = (num(get(K2_84516, NM(502), SITE(126174))) * 1.7); (t199869 + e_84524); })));
(void)({ const Value t199870 = P15_84517; ({ const Value t199871[] = {listed({listed({x_84525, Value((num(h4_84520) - 0.12))}), listed({add(x_84525, Value(0.5)), Value((num(h4_84520) - 0.12))}), listed({add(add(x_84525, Value(0.5)), Value(s2_84526)), Value(({ double t199873 = (num(h4_84520) - 0.8); (t199873 - (0.3 * num(({ const Value t199872[] = {seed2_84521, Value(e_84524)}; call(G.hash_268, undefined, t199872, uint32_t(2)); })))); }))}), listed({add(x_84525, Value(s2_84526)), Value(({ double t199875 = (num(h4_84520) - 0.8); (t199875 - (0.3 * num(({ const Value t199874[] = {seed2_84521, Value(e_84524)}; call(G.hash_268, undefined, t199874, uint32_t(2)); })))); }))})}), ({ const Value t199876[] = {({ Value t199878 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t199878, double(i32((num(({ const Value t199877[] = {seed2_84521, Value(e_84524), Value(3.0)}; call(G.hash_268, undefined, t199877, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_84522, undefined, t199876, uint32_t(1)); })}; invoke(t199870, NM(562), SITE(126175), t199871, uint32_t(2)); }); });
}
} }
return undefined;
}
// basketboats 103021
Value w14080(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85412 = c[0]; Value q2_85413 = c[1]; Value T6_85414 = c[2]; 
Value P15_85415 = ({ const Value t202544[] = {K2_85412, get(T6_85414, NM(7), SITE(127970)), get(T6_85414, NM(8), SITE(127971)), get(T6_85414, NM(302), SITE(127972)), get(T6_85414, NM(190), SITE(127973))}; call(G.pen5_3186, undefined, t202544, uint32_t(5)); }); Value f3_85416 = get(T6_85414, NM(204), SITE(127974)); double n3_85417 = (3.0 + double(i32((num(({ const Value t202545 = T6_85414; ({ const Value t202546[] = {Value(1.0)}; invoke(t202545, NM(61), SITE(127975), t202546, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t202547 = 0.9; set(get(K2_85412, NM(186), SITE(127976)), NM(290), Value(t202547), SITE(127977)); t202547; });
{ double j_85418 = 0.0;
for (; (j_85418 < n3_85417); (j_85418 = (j_85418 + 1.0))) {
{
double a2_85419 = ((j_85418 - (n3_85417 / 2.0)) * 2.6);
(void)({ const Value t202549 = P15_85415; ({ const Value t202550[] = {listed({listed({Value((a2_85419 - 1.05)), Value(0.0)}), listed({Value((a2_85419 - 1.0)), Value(0.82), Value(a2_85419), Value(0.85)}), listed({Value((a2_85419 + 1.0)), Value(0.82), Value((a2_85419 + 1.05)), Value(0.0)})}), ({ const Value t202551[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_85416, undefined, t202551, uint32_t(1)); })}; invoke(t202549, NM(747), SITE(127978), t202550, uint32_t(2)); }); });
if (less(get(T6_85414, NM(302), SITE(127979)), Value(3.4), 1)) {
for (Walk t202552(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t202552.next();) { Value u_85420 = t202552.now();
(void)({ const Value t202553 = P15_85415; ({ const Value t202554[] = {listed({listed({add(Value(a2_85419), u_85420), Value(0.02)}), listed({Value((a2_85419 + (num(u_85420) * 0.7))), Value(0.5), Value((a2_85419 + (num(u_85420) * 0.3))), Value(0.82)})}), null, ({ const Value t202555 = K2_85412; ({ const Value t202556[] = {G.BLACK12_3178, Value(0.2)}; invoke(t202555, NM(555), SITE(127980), t202556, uint32_t(2)); }); })}; invoke(t202553, NM(747), SITE(127981), t202554, uint32_t(3)); }); });
}
}
}
} }
{
Value X_85421 = ({ Value t202557 = add(get(q2_85413, NM(103), SITE(127982)), Value(7.0)); add(t202557, Value((3.0 * std::sin((num(get(K2_85412, NM(502), SITE(127983))) * 0.1))))); }); const Value t202559 = listOf(({ const Value t202558[] = {K2_85412, X_85421, get(q2_85413, NM(493), SITE(127984))}; call(G.foot4_3237, undefined, t202558, uint32_t(3)); })); Value x_85422 = element(t202559, 0.0); Value y_85423 = element(t202559, 1.0); Value m3_85424 = element(t202559, 2.0); Value Q6_85425 = ({ const Value t202560[] = {K2_85412, x_85422, y_85423, m3_85424, get(T6_85414, NM(190), SITE(127985))}; call(G.pen5_3186, undefined, t202560, uint32_t(5)); });
(void)({ const Value t202561 = K2_85412; ({ const Value t202562[] = {X_85421, get(q2_85413, NM(493), SITE(127986)), ({ Obj* t202563 = object(3); copyInto(t202563, ({ const Value t202564 = K2_85412; ({ const Value t202565[] = {get(q2_85413, NM(495), SITE(127987))}; invoke(t202564, NM(631), SITE(127988), t202565, uint32_t(1)); }); })); t202563->put(NM(496), Value((num(get(K2_85412, NM(502), SITE(127989))) * 2.4))); t202563->put(NM(370), Value(((std::cos((num(get(K2_85412, NM(502), SITE(127990))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t202563}; })}; invoke(t202561, NM(505), SITE(127991), t202562, uint32_t(3)); }); });
(void)({ const Value t202566 = Q6_85425; ({ const Value t202567[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t202568[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_85416, undefined, t202568, uint32_t(1)); })}; invoke(t202566, NM(747), SITE(127992), t202567, uint32_t(2)); }); });
}
return undefined;
}
// function 105118
Value w14207(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_86361 = c.fn->held_()[0]; Box* j_86363 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_86360 = c.fn->held_()[2];  Value K3_86367 = c[0]; 
{ double e_86368 = 0.0;
for (; (e_86368 < 14.0); (e_86368 = (e_86368 + 1.0))) {
if (less(({ const Value t205334 = T6_86361; ({ const Value t205335[] = {Value(({ double t205336 = (20.0 + e_86368); (t205336 + (num(j_86363->v) * 20.0)); }))}; invoke(t205334, NM(61), SITE(129674), t205335, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t205341 = listOf(({ const Value t205337[] = {K3_86367, ({ Value t205339 = ({ Value t205338 = get(q2_86360, NM(103), SITE(129675)); add(t205338, Value(((e_86368 - 6.0) * 0.86))); }); add(t205339, Value((num(j_86363->v) * 0.3))); }), ({ Value t205340 = get(q2_86360, NM(493), SITE(129676)); add(t205340, Value((num(j_86363->v) * 1.9))); })}; call(G.foot4_3237, undefined, t205337, uint32_t(3)); })); Value x_86369 = element(t205341, 0.0); Value y_86370 = element(t205341, 1.0); Value m3_86371 = element(t205341, 2.0);
(void)({ const Value t205342[] = {({ const Value t205343[] = {K3_86367, x_86369, y_86370, m3_86371, get(T6_86361, NM(190), SITE(129677))}; call(G.pen5_3186, undefined, t205343, uint32_t(5)); }), Value(std::fabs(num(({ double t205345 = ({ double t205344 = (num(get(q2_86360, NM(495), SITE(129678))) * 3.0); (t205344 + (e_86368 * 5.0)); }); add(Value(t205345), j_86363->v); })))), get(T6_86361, NM(204), SITE(129679))}; call(G.rear_3252, undefined, t205342, uint32_t(3)); });
}
}
} }
return undefined;
}
// function 105305
Value w14231(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_86494 = c.fn->held_()[0]; const Value high4_86493 = c.fn->held_()[1];  Value X_86495 = c[0]; Value z_86496 = c[1]; Value base11_86497 = c[2]; Value k_86498 = c[3]; Value sd_86499 = c[4]; 
Value shore6_86500 = ({ const Value t205610[] = {sd_86499, X_86495}; call(G.SHORE_3190, undefined, t205610, uint32_t(2)); }); Value n3_86501 = ({ const Value t205611[] = {sd_86499, k_86498, X_86495, z_86496}; call(G.roll2_3309, undefined, t205611, uint32_t(4)); });
if (less(z_86496, shore6_86500, 0)) {
return ({ Value t205616 = ({ const Value t205612[] = {Value((num(base11_86497) - 0.6)), ({ const Value t205613[] = {Value(Jmax(2.2, (num(base11_86497) - 3.4))), Value(0.9), ({ const Value t205614[] = {z_86496, Value(58.0), shore6_86500}; call(G.ease_267, undefined, t205614, uint32_t(3)); })}; call(G.mix3_265, undefined, t205613, uint32_t(3)); }), ({ const Value t205615[] = {z_86496, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t205615, uint32_t(3)); })}; call(G.mix3_265, undefined, t205612, uint32_t(3)); }); add(t205616, Value((0.2 * num(n3_86501)))); });
}
double c2_86502 = (less(z_86496, far8_86494, 1) ? (num(({ const Value t205617[] = {sd_86499, add(k_86498, Value(200.0)), Value((num(X_86495) / ((num(z_86496) * 0.4) + 900.0)))}; call(G.noise_269, undefined, t205617, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_86502 > 0.0) ? ({ double t205620 = ((1.0 - std::exp(((-c2_86502) * 3.0))) * num(add(high4_86493, Value(((num(z_86496) * num(high4_86493)) * 0.0003))))); (t205620 * ({ double t205619 = (0.55 + (0.5 * num(({ const Value t205618[] = {sd_86499, add(k_86498, Value(60.0)), Value((num(X_86495) / ((num(z_86496) * 0.1) + 300.0)))}; call(G.ridge4_3310, undefined, t205618, uint32_t(3)); })))); (t205619 + (0.3 * num(n3_86501))); })); }) : (-8.0)));
}
// minaret 106128
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86842 = c[0]; Value i_86843 = c[1]; Value T6_86844 = c[2]; 
Value P15_86845 = ({ const Value t206557[] = {K2_86842, i_86843, T6_86844}; call(G.PT2_3303, undefined, t206557, uint32_t(3)); }); Value col_86846 = ({ const Value t206558 = T6_86844; ({ const Value t206559[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t206558, NM(559), SITE(130349), t206559, uint32_t(1)); }); }); Value g_86847 = ({ const Value t206560 = T6_86844; ({ const Value t206561[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t206560, NM(559), SITE(130350), t206561, uint32_t(1)); }); }); Value pale2_86848 = ({ const Value t206562 = T6_86844; ({ const Value t206563[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t206562, NM(559), SITE(130351), t206563, uint32_t(1)); }); });
(void)({ const Value t206564 = P15_86845; ({ const Value t206565[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t206566 = T6_86844; ({ const Value t206567[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t206566, NM(559), SITE(130352), t206567, uint32_t(1)); }); })}; invoke(t206564, NM(476), SITE(130353), t206565, uint32_t(5)); }); });
(void)({ const Value t206568 = P15_86845; ({ const Value t206569[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_86847}; invoke(t206568, NM(476), SITE(130354), t206569, uint32_t(5)); }); });
{ double e_86849 = 0.0;
for (; (e_86849 < 4.0); (e_86849 = (e_86849 + 1.0))) {
(void)({ const Value t206571 = P15_86845; ({ const Value t206572[] = {listed({listed({Value(((-8.8) + (e_86849 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_86849 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_86849 * 3.3))), Value(4.0), Value(((-7.8) + (e_86849 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_86849 * 3.3))), Value(4.0), Value(((-6.8) + (e_86849 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_86849 * 3.3))), Value(0.0)})}), ((e_86849 == 2.0) ? ({ const Value t206573 = T6_86844; ({ const Value t206574[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t206573, NM(559), SITE(130355), t206574, uint32_t(1)); }); }) : ({ const Value t206575[] = {K2_86842, Value((0.1 + (0.15 * e_86849))), G.OIL_3301}; call(G.pane7_3185, undefined, t206575, uint32_t(3)); }))}; invoke(t206571, NM(747), SITE(130356), t206572, uint32_t(2)); }); });
} }
(void)({ const Value t206576 = P15_86845; ({ const Value t206577[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_86846}; invoke(t206576, NM(476), SITE(130357), t206577, uint32_t(5)); }); });
{ double y_86850 = 0.0;
for (; (y_86850 < 3.0); (y_86850 = (y_86850 + 1.0))) {
for (Walk t206579(listed({Value(0.0), Value(1.0)})); t206579.next();) { Value d_86851 = t206579.now();
(void)({ const Value t206580 = P15_86845; ({ const Value t206581[] = {listed({listed({Value((5.0 + (num(d_86851) * 2.5))), Value((8.0 + (y_86850 * 6.0)))}), listed({Value((5.0 + (num(d_86851) * 2.5))), Value((9.6 + (y_86850 * 6.0)))}), listed({Value((4.8 + (num(d_86851) * 2.5))), Value((10.8 + (y_86850 * 6.0))), Value((5.9 + (num(d_86851) * 2.5))), Value((11.0 + (y_86850 * 6.0)))}), listed({Value((7.0 + (num(d_86851) * 2.5))), Value((10.8 + (y_86850 * 6.0))), Value((6.8 + (num(d_86851) * 2.5))), Value((9.6 + (y_86850 * 6.0)))}), listed({Value((6.8 + (num(d_86851) * 2.5))), Value((8.0 + (y_86850 * 6.0)))})}), ({ const Value t206582[] = {K2_86842, Value((0.2 + (0.1 * y_86850))), G.OIL_3301}; call(G.pane7_3185, undefined, t206582, uint32_t(3)); })}; invoke(t206580, NM(747), SITE(130358), t206581, uint32_t(2)); }); });
}
} }
(void)({ const Value t206583 = P15_86845; ({ const Value t206584[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_86847}; invoke(t206583, NM(476), SITE(130359), t206584, uint32_t(5)); }); });
{ double e_86852 = 0.0;
for (; (e_86852 < 5.0); (e_86852 = (e_86852 + 1.0))) {
(void)({ const Value t206586 = P15_86845; ({ const Value t206587[] = {Value((4.1 + (e_86852 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_86846}; invoke(t206586, NM(476), SITE(130360), t206587, uint32_t(5)); }); });
} }
(void)({ const Value t206588 = P15_86845; ({ const Value t206589[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_86846}; invoke(t206588, NM(476), SITE(130361), t206589, uint32_t(5)); }); });
(void)({ const Value t206590 = P15_86845; ({ const Value t206591[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_86847}; invoke(t206590, NM(476), SITE(130362), t206591, uint32_t(5)); }); });
(void)({ const Value t206592 = P15_86845; ({ const Value t206593[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_86848}; invoke(t206592, NM(747), SITE(130363), t206593, uint32_t(2)); }); });
(void)({ const Value t206594 = P15_86845; ({ const Value t206595[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t206596 = T6_86844; ({ const Value t206597[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t206596, NM(559), SITE(130364), t206597, uint32_t(1)); }); }), Value(1.2)}; invoke(t206594, NM(210), SITE(130365), t206595, uint32_t(3)); }); });
for (Walk t206598(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t206598.next();) { const Value t206599 = listOf(t206598.now()); Value y_86853 = element(t206599, 0.0); Value s2_86854 = element(t206599, 1.0);
(void)({ const Value t206600 = P15_86845; ({ const Value t206601[] = {Value(7.2), y_86853, s2_86854, ({ const Value t206602 = T6_86844; ({ const Value t206603[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t206602, NM(559), SITE(130366), t206603, uint32_t(1)); }); })}; invoke(t206600, NM(349), SITE(130367), t206601, uint32_t(4)); }); });
}
if (less(get(get(K2_86842, NM(207), SITE(130368)), NM(65), SITE(130369)), Value(0.01), 1)) {
(void)({ const Value t206604[] = {K2_86842, ({ const Value t206605 = P15_86845; ({ const Value t206606[] = {Value(7.2)}; invoke(t206605, NM(477), SITE(130370), t206606, uint32_t(1)); }); }), ({ const Value t206607 = P15_86845; ({ const Value t206608[] = {Value(26.0)}; invoke(t206607, NM(560), SITE(130371), t206608, uint32_t(1)); }); }), Value((11.0 * num(get(T6_86844, NM(302), SITE(130372))))), G.OIL_3301, Value((0.34 * num(get(get(K2_86842, NM(207), SITE(130373)), NM(65), SITE(130374)))))}; call(G.glow3_3187, undefined, t206604, uint32_t(6)); });
}
return undefined;
}
// function 108467
Value w14474(const Call& c) { (void)c;     Value __87671 = c[0]; Value e_87672 = c[1]; 
return listed({Value(((-16.0) + (num(e_87672) * 4.0))), Value(2.4)});
}
// begin 109410
Value w14538(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87840 = c[0]; Value i_87841 = c[1]; Value T6_87842 = c[2]; 
(void)({ const double t209001 = 0.9; set(get(K2_87840, NM(186), SITE(131776)), NM(290), Value(t209001), SITE(131777)); t209001; });
return ({ const Value t209002[] = {K2_87840, get(T6_87842, NM(477), SITE(131778)), add(get(T6_87842, NM(8), SITE(131779)), Value(1.0)), get(T6_87842, NM(302), SITE(131780)), get(T6_87842, NM(49), SITE(131781))}; call(G.pen5_3186, undefined, t209002, uint32_t(5)); });
}
// walk2 109427
Value w14544(const Call& c) { (void)c;     Value K2_87863 = c[0]; Value x_87864 = c[1]; Value z_87865 = c[2]; Value seed2_87866 = c[3]; Value dir_87867 = c[4]; Value u_87868 = c[5]; Value t209023 = c[6]; if (t209023.undef()) t209023 = Value(object()); Value o_87869 = t209023; 
return ({ const Value t209024 = K2_87863; ({ const Value t209025[] = {add(x_87864, Value((num(dir_87867) * num(u_87868)))), z_87865, ({ Obj* t209026 = object(4); copyInto(t209026, ({ const Value t209027 = K2_87863; ({ const Value t209028[] = {seed2_87866}; invoke(t209027, NM(631), SITE(131803), t209028, uint32_t(1)); }); })); t209026->put(NM(370), dir_87867); t209026->put(NM(496), Value((num(add(Value((num(get(K2_87863, NM(502), SITE(131804))) * 1.15)), seed2_87866)) * 4.6))); copyInto(t209026, o_87869); Value{t209026}; })}; invoke(t209024, NM(505), SITE(131805), t209025, uint32_t(3)); }); });
}
// bigorange 110492
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88398 = c[0]; Value i_88399 = c[1]; Value T6_88400 = c[2]; 
Value P15_88401 = ({ const Value t210593[] = {K2_88398, i_88399, T6_88400}; call(G.begin_3433, undefined, t210593, uint32_t(3)); }); Value mat5_88402 = ({ const Value t210594[] = {K2_88398}; call(G.near6_3183, undefined, t210594, uint32_t(1)); }); const Value t210595 = K2_88398; needObject(t210595); Value c2_88403 = get(t210595, NM(186), SITE(132689)); Value L5_88404 = get(t210595, NM(207), SITE(132690)); Value q2_88405 = ({ const Value t210596[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_88402, undefined, t210596, uint32_t(1)); });
(void)({ const Value t210597 = P15_88401; ({ const Value t210598[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t210599[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88402, undefined, t210599, uint32_t(1)); })}; invoke(t210597, NM(476), SITE(132691), t210598, uint32_t(5)); }); });
(void)({ const Value t210600 = P15_88401; ({ const Value t210601[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t210602[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_88402, undefined, t210602, uint32_t(1)); })}; invoke(t210600, NM(562), SITE(132692), t210601, uint32_t(2)); }); });
(void)({ const Value t210603 = P15_88401; ({ const Value t210604[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t210605 = K2_88398; ({ const Value t210606[] = {({ const Value t210607 = K2_88398; ({ const Value t210608[] = {({ const Value t210609 = L5_88404; ({ const Value t210610[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t210609, NM(193), SITE(132693), t210610, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_88404, NM(65), SITE(132694)))))}; invoke(t210607, NM(556), SITE(132695), t210608, uint32_t(3)); }); })}; invoke(t210605, NM(555), SITE(132696), t210606, uint32_t(1)); }); })}; invoke(t210603, NM(476), SITE(132697), t210604, uint32_t(5)); }); });
{ double e_88406 = 0.0;
for (; (e_88406 < 9.0); (e_88406 = (e_88406 + 1.0))) {
{ double v_88407 = 0.0;
for (; (v_88407 < 2.0); (v_88407 = (v_88407 + 1.0))) {
(void)({ const Value t210613 = P15_88401; ({ const Value t210614[] = {Value(((-15.4) + (e_88406 * 1.3))), Value((1.15 + (v_88407 * 0.5))), Value(0.24), ({ const Value t210615[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_88402, undefined, t210615, uint32_t(1)); }), Value(false)}; invoke(t210613, NM(349), SITE(132698), t210614, uint32_t(5)); }); });
} }
} }
(void)({ const Value t210616 = P15_88401; ({ const Value t210617[] = {TX(13364), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t210618 = K2_88398; ({ const Value t210619[] = {G.WHITE17_3422, Value(0.96)}; invoke(t210618, NM(555), SITE(132699), t210619, uint32_t(2)); }); })}; invoke(t210616, NM(39), SITE(132700), t210617, uint32_t(5)); }); });
(void)({ const Value t210620 = c2_88403; invoke(t210620, NM(119), SITE(132701), nullptr, uint32_t(0)); });
(void)({ const Value t210621 = c2_88403; ({ const Value t210622[] = {({ const Value t210623 = P15_88401; ({ const Value t210624[] = {Value(5.0)}; invoke(t210623, NM(477), SITE(132702), t210624, uint32_t(1)); }); }), ({ const Value t210625 = P15_88401; ({ const Value t210626[] = {Value(5.6)}; invoke(t210625, NM(560), SITE(132703), t210626, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88401, NM(302), SITE(132704))))), Value(0.0), Value(G.TAU44_3421)}; invoke(t210621, NM(275), SITE(132705), t210622, uint32_t(5)); }); });
(void)({ const Value t210627 = c2_88403; invoke(t210627, NM(35), SITE(132706), nullptr, uint32_t(0)); });
(void)({ const Value t210628 = c2_88403; invoke(t210628, NM(121), SITE(132707), nullptr, uint32_t(0)); });
(void)({ const Value t210629 = q2_88405; set(c2_88403, NM(27), t210629, SITE(132708)); t210629; });
(void)({ const Value t210630 = c2_88403; invoke(t210630, NM(204), SITE(132709), nullptr, uint32_t(0)); });
(void)({ const Value t210631 = P15_88401; ({ const Value t210632[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t210633 = K2_88398; ({ const Value t210634[] = {({ const Value t210635 = K2_88398; ({ const Value t210636[] = {({ const Value t210637 = L5_88404; ({ const Value t210638[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t210637, NM(193), SITE(132710), t210638, uint32_t(1)); }); }), get(L5_88404, NM(104), SITE(132711)), Value(0.05)}; invoke(t210635, NM(556), SITE(132712), t210636, uint32_t(3)); }); }), Value(0.55)}; invoke(t210633, NM(555), SITE(132713), t210634, uint32_t(2)); }); })}; invoke(t210631, NM(349), SITE(132714), t210632, uint32_t(4)); }); });
(void)({ const Value t210639 = P15_88401; ({ const Value t210640[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t210641[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_88402, undefined, t210641, uint32_t(1)); })}; invoke(t210639, NM(476), SITE(132715), t210640, uint32_t(5)); }); });
(void)({ const Value t210642 = c2_88403; invoke(t210642, NM(40), SITE(132716), nullptr, uint32_t(0)); });
(void)({ const Value t210643 = c2_88403; invoke(t210643, NM(119), SITE(132717), nullptr, uint32_t(0)); });
(void)({ const Value t210644 = c2_88403; ({ const Value t210645[] = {({ const Value t210646 = P15_88401; ({ const Value t210647[] = {Value(5.0)}; invoke(t210646, NM(477), SITE(132718), t210647, uint32_t(1)); }); }), ({ const Value t210648 = P15_88401; ({ const Value t210649[] = {Value(5.6)}; invoke(t210648, NM(560), SITE(132719), t210649, uint32_t(1)); }); }), Value((6.2 * num(get(P15_88401, NM(302), SITE(132720))))), Value(0.92), Value(((G.TAU44_3421 / 2.0) - 0.92)), Value(true)}; invoke(t210644, NM(275), SITE(132721), t210645, uint32_t(6)); }); });
(void)({ const Value t210650 = c2_88403; invoke(t210650, NM(291), SITE(132722), nullptr, uint32_t(0)); });
if (less(get(P15_88401, NM(302), SITE(132723)), Value(3.0), 1)) {
{ double e_88408 = 0.0;
for (; (e_88408 < 26.0); (e_88408 = (e_88408 + 1.0))) {
(void)({ const Value t210652 = P15_88401; ({ const Value t210653[] = {Value((5.0 + ({ double t210655 = (5.4 * std::sqrt(num(({ const Value t210654[] = {Value(e_88408), Value(1.0)}; call(G.hash_268, undefined, t210654, uint32_t(2)); })))); (t210655 * std::cos((e_88408 * 2.4))); }))), Value((6.0 + ({ double t210657 = (5.0 * std::sqrt(num(({ const Value t210656[] = {Value(e_88408), Value(1.0)}; call(G.hash_268, undefined, t210656, uint32_t(2)); })))); (t210657 * std::sin((e_88408 * 2.4))); }))), Value(0.09), ({ const Value t210658[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_88402, undefined, t210658, uint32_t(1)); }), Value(false)}; invoke(t210652, NM(349), SITE(132724), t210653, uint32_t(5)); }); });
} }
}
(void)({ const Value t210659 = P15_88401; ({ const Value t210660[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t210661[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_88402, undefined, t210661, uint32_t(1)); })}; invoke(t210659, NM(562), SITE(132725), t210660, uint32_t(2)); }); });
(void)({ const Value t210662 = P15_88401; ({ const Value t210663[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t210664 = K2_88398; ({ const Value t210665[] = {({ const Value t210666 = K2_88398; ({ const Value t210667[] = {({ const Value t210668 = L5_88404; ({ const Value t210669[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t210668, NM(193), SITE(132726), t210669, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L5_88404, NM(65), SITE(132727)))))}; invoke(t210666, NM(556), SITE(132728), t210667, uint32_t(3)); }); })}; invoke(t210664, NM(555), SITE(132729), t210665, uint32_t(1)); }); })}; invoke(t210662, NM(476), SITE(132730), t210663, uint32_t(5)); }); });
(void)({ const Value t210670 = P15_88401; ({ const Value t210671[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t210672[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88402, undefined, t210672, uint32_t(1)); })}; invoke(t210670, NM(476), SITE(132731), t210671, uint32_t(5)); }); });
(void)({ const Value t210673 = K2_88398; ({ const Value t210674[] = {add(get(i_88399, NM(103), SITE(132732)), Value(4.4)), add(get(i_88399, NM(493), SITE(132733)), Value(0.4)), ({ Obj* t210675 = object(2); copyInto(t210675, ({ const Value t210676 = K2_88398; ({ const Value t210677[] = {get(i_88399, NM(492), SITE(132734))}; invoke(t210676, NM(631), SITE(132735), t210677, uint32_t(1)); }); })); t210675->put(NM(370), Value((-1.0))); Value{t210675}; })}; invoke(t210673, NM(505), SITE(132736), t210674, uint32_t(3)); }); });
(void)({ const Value t210678 = K2_88398; ({ const Value t210679[] = {add(get(i_88399, NM(103), SITE(132737)), Value(0.6)), Value((num(get(i_88399, NM(493), SITE(132738))) - 1.8)), ({ Obj* t210680 = object(3); copyInto(t210680, ({ const Value t210681 = K2_88398; ({ const Value t210682[] = {add(get(i_88399, NM(492), SITE(132739)), Value(3.0))}; invoke(t210681, NM(631), SITE(132740), t210682, uint32_t(1)); }); })); t210680->put(NM(370), Value(1.0)); t210680->put(NM(84), TX(1074)); Value{t210680}; })}; invoke(t210678, NM(505), SITE(132741), t210679, uint32_t(3)); }); });
(void)({ const Value t210683 = P15_88401; ({ const Value t210684[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t210685[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_88402, undefined, t210685, uint32_t(1)); })}; invoke(t210683, NM(476), SITE(132742), t210684, uint32_t(5)); }); });
(void)({ const Value t210686 = P15_88401; ({ const Value t210687[] = {TX(13365), Value(5.0), Value(5.25), Value(1.02), ({ const Value t210688 = K2_88398; ({ const Value t210689[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t210688, NM(555), SITE(132743), t210689, uint32_t(1)); }); })}; invoke(t210686, NM(39), SITE(132744), t210687, uint32_t(5)); }); });
(void)({ const Value t210690[] = {K2_88398, P15_88401, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_3181, NM(97), SITE(132745)), Value(1.3)}; call(G.tube6_3188, undefined, t210690, uint32_t(5)); });
(void)({ const Value t210691[] = {K2_88398, i_88399, Value((num(get(i_88399, NM(493), SITE(132746))) - 5.0)), listed({listed({Value((-13.0)), TX(187), ({ Value t210692 = G.COATS5_3438; element(t210692, Jmod(num(get(i_88399, NM(492), SITE(132747))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(186), ({ Value t210693 = G.COATS5_3438; element(t210693, Jmod(double(i32(num(get(i_88399, NM(492), SITE(132748)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_3436, undefined, t210691, uint32_t(4)); });
(void)({ const Value t210694[] = {K2_88398, P15_88401, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM18_3423}; call(G.lampRow_3246, undefined, t210694, uint32_t(4)); });
return undefined;
}
// parrothead 111033
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88781 = c[0]; Value q2_88782 = c[1]; Value T6_88783 = c[2]; 
Value P15_88784 = ({ const Value t211784[] = {K2_88781, T6_88783}; call(G.small6_3434, undefined, t211784, uint32_t(2)); }); Value s2_88785 = get(q2_88782, NM(495), SITE(133412)); const Value t211785 = listOf(listed({Value(0.0), Value(0.0)})); Value x_88786 = element(t211785, 0.0); Value y_88787 = element(t211785, 1.0);
(void)({ x_88786; undefined; });
(void)({ y_88787; undefined; });
(void)({ const Value t211786[] = {K2_88781, P15_88784, Value(1.4), Value(2.4), ({ const Value t211787 = T6_88783; ({ const Value t211788[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t211787, NM(204), SITE(133413), t211788, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_3469, undefined, t211786, uint32_t(6)); });
(void)({ const Value t211789 = K2_88781; ({ const Value t211790[] = {get(q2_88782, NM(103), SITE(133414)), get(q2_88782, NM(493), SITE(133415)), ({ Obj* t211791 = object(6); copyInto(t211791, ({ const Value t211792 = K2_88781; ({ const Value t211793[] = {s2_88785}; invoke(t211792, NM(631), SITE(133416), t211793, uint32_t(1)); }); })); t211791->put(NM(361), TX(1320)); t211791->put(NM(84), TX(1074)); t211791->put(NM(460), TX(13407)); t211791->put(NM(297), Value(2.0)); t211791->put(NM(469), TX(13203)); Value{t211791}; })}; invoke(t211789, NM(505), SITE(133417), t211790, uint32_t(3)); }); });
(void)({ const Value t211794 = P15_88784; ({ const Value t211795[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t211796 = T6_88783; ({ const Value t211797[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t211796, NM(204), SITE(133418), t211797, uint32_t(1)); }); })}; invoke(t211794, NM(476), SITE(133419), t211795, uint32_t(5)); }); });
double a2_88788 = (-0.3); double h4_88789 = 1.2;
(void)({ const Value t211798 = P15_88784; ({ const Value t211799[] = {listed({listed({Value((a2_88788 - 0.1)), Value(h4_88789)}), listed({Value((a2_88788 - 0.34)), Value((h4_88789 - 0.34))}), listed({Value(a2_88788), Value((h4_88789 + 0.06))}), listed({Value((a2_88788 + 0.06)), Value((h4_88789 + 0.26))}), listed({Value((a2_88788 + 0.16)), Value((h4_88789 + 0.16))}), listed({Value((a2_88788 + 0.08)), Value((h4_88789 - 0.02))})}), ({ const Value t211800 = T6_88783; ({ const Value t211801[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t211800, NM(204), SITE(133420), t211801, uint32_t(1)); }); })}; invoke(t211798, NM(562), SITE(133421), t211799, uint32_t(2)); }); });
(void)({ const Value t211802 = P15_88784; ({ const Value t211803[] = {listed({listed({Value((a2_88788 - 0.14)), Value((h4_88789 - 0.02))}), listed({Value((a2_88788 - 0.4)), Value((h4_88789 - 0.4))}), listed({Value((a2_88788 - 0.02)), Value(h4_88789)})}), ({ const Value t211804 = T6_88783; ({ const Value t211805[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t211804, NM(204), SITE(133422), t211805, uint32_t(1)); }); }), Value(false)}; invoke(t211802, NM(562), SITE(133423), t211803, uint32_t(3)); }); });
return undefined;
}
// man4 111128
Value f14680(double a2_88857, double b_88858, Value col_88859, Value P15_88854, Value f3_88855, double m3_88853) { 
(void)({ const Value t212005 = P15_88854; ({ const Value t212006[] = {listed({listed({listed({Value(a2_88857), Value(b_88858)}), listed({Value(a2_88857), Value((b_88858 + 0.8))})})}), ({ const Value t212007[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_88855, undefined, t212007, uint32_t(1)); }), Value(Jmax(1.3, (0.2 * m3_88853)))}; invoke(t212005, NM(210), SITE(133578), t212006, uint32_t(3)); }); });
(void)({ const Value t212008 = P15_88854; ({ const Value t212009[] = {listed({listed({listed({Value(a2_88857), Value((b_88858 + 0.8))}), listed({Value((a2_88857 + 0.05)), Value((b_88858 + 1.4))})})}), ({ const Value t212010[] = {col_88859}; call(f3_88855, undefined, t212010, uint32_t(1)); }), Value(Jmax(1.5, (0.26 * m3_88853)))}; invoke(t212008, NM(210), SITE(133579), t212009, uint32_t(3)); }); });
(void)({ const Value t212011 = P15_88854; ({ const Value t212012[] = {Value((a2_88857 + 0.06)), Value((b_88858 + 1.62)), Value(0.15), ({ const Value t212013[] = {listed({Value(190.0), Value(144.0), Value(110.0)})}; call(f3_88855, undefined, t212013, uint32_t(1)); }), Value(false)}; invoke(t212011, NM(349), SITE(133580), t212012, uint32_t(5)); }); });
(void)({ const Value t212014 = P15_88854; ({ const Value t212015[] = {Value((a2_88857 - 0.16)), Value((b_88858 + 1.7)), Value(0.5), Value(0.08), ({ const Value t212016[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(f3_88855, undefined, t212016, uint32_t(1)); }), Value(false)}; invoke(t212014, NM(476), SITE(133581), t212015, uint32_t(6)); }); });
return undefined;
}
// gatorfloat 111265
Value w14698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88964 = c[0]; Value q2_88965 = c[1]; Value T6_88966 = c[2]; 
Value lev_88967 = (truthy(get(({ Value t212319 = get(K2_88964, NM(646), SITE(133787)); element(t212319, get(K2_88964, NM(647), SITE(133788))); }), NM(3339), SITE(133789))) ? ({ const Value t212318[] = {K2_88964, get(q2_88965, NM(103), SITE(133786))}; call(G.lev__3472, undefined, t212318, uint32_t(2)); }) : Value(0.0)); Value z_88968 = get(q2_88965, NM(493), SITE(133790)); double m3_88969 = ({ Value t212320 = get(K2_88964, NM(116), SITE(133791)); (num(t212320) / num(add(z_88968, get(K2_88964, NM(587), SITE(133792))))); }); Value y_88970 = add(lev_88967, Value((0.05 * std::sin((num(get(K2_88964, NM(502), SITE(133793))) * 1.2))))); Value P15_88971 = ({ const Value t212321[] = {K2_88964, ({ const Value t212322 = K2_88964; ({ const Value t212323[] = {({ Value t212324 = get(q2_88965, NM(103), SITE(133794)); add(t212324, Value((2.0 * std::sin((num(get(K2_88964, NM(502), SITE(133795))) * 0.07))))); }), z_88968}; invoke(t212322, NM(592), SITE(133796), t212323, uint32_t(2)); }); }), ({ const Value t212325 = K2_88964; ({ const Value t212326[] = {y_88970, z_88968}; invoke(t212325, NM(593), SITE(133797), t212326, uint32_t(2)); }); }), Value((m3_88969 * 1.15)), get(T6_88966, NM(190), SITE(133798))}; call(G.pen5_3186, undefined, t212321, uint32_t(5)); }); Value pink_88972 = ({ const Value t212327 = T6_88966; ({ const Value t212328[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t212327, NM(204), SITE(133799), t212328, uint32_t(1)); }); });
(void)({ const Value t212329 = P15_88971; ({ const Value t212330[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_88972}; invoke(t212329, NM(747), SITE(133800), t212330, uint32_t(2)); }); });
(void)({ const Value t212331 = P15_88971; ({ const Value t212332[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t212333 = T6_88966; ({ const Value t212334[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t212333, NM(204), SITE(133801), t212334, uint32_t(1)); }); }), Value(false)}; invoke(t212331, NM(562), SITE(133802), t212332, uint32_t(3)); }); });
(void)({ const Value t212335 = P15_88971; ({ const Value t212336[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t212337 = K2_88964; ({ const Value t212338[] = {G.BLACK15_3424}; invoke(t212337, NM(555), SITE(133803), t212338, uint32_t(1)); }); }), Value(false)}; invoke(t212335, NM(349), SITE(133804), t212336, uint32_t(5)); }); });
(void)({ const Value t212339 = K2_88964; ({ const Value t212340[] = {TX(1450), Value((num(({ Value t212341 = get(q2_88965, NM(103), SITE(133805)); add(t212341, Value((2.0 * std::sin((num(get(K2_88964, NM(502), SITE(133806))) * 0.07))))); })) - 0.3)), z_88968, made(SHAPE(2127), {({ const Value t212342 = P15_88971; ({ const Value t212343[] = {Value(0.66)}; invoke(t212342, NM(560), SITE(133807), t212343, uint32_t(1)); }); }), Value(1.0), TX(13432), Value(0.72)})}; invoke(t212339, NM(1156), SITE(133808), t212340, uint32_t(4)); }); });
return undefined;
}
// quay2 111798
Value w14736(const Call& c) { (void)c;     Value K2_89148 = c[0]; Value P15_89149 = c[1]; Value i_89150 = c[2]; Value a2_89151 = c[3]; Value b_89152 = c[4]; Value mat5_89153 = c[5]; 
double d_89154 = ({ Value t212907 = ({ const Value t212901 = get(K2_89148, NM(500), SITE(134204)); ({ const Value t212902[] = {get(i_89150, NM(103), SITE(134205))}; invoke(t212901, NM(42), SITE(134206), t212902, uint32_t(1)); }); }); (num(t212907) - num(({ const Value t212903 = global(NM(14), SITE(134207)); ({ Arr* t212904 = array(1); spread(t212904, ({ const Value t212905 = listed({a2_89151, Value(0.0), b_89152}); ({ const Value t212906[] = {Value(function(w14737, "", 1, {K2_89148, i_89150}, 2))}; invoke(t212905, NM(16), SITE(134208), t212906, uint32_t(1)); }); })); const Value t212904r = invoke(t212903, NM(134), SITE(134209), t212904->a, uint32_t(t212904->n)); keep(t212904); t212904r; }); }))); });
if ((d_89154 < 0.4)) {
return Value(0.0);
}
(void)({ const Value t212908 = P15_89149; ({ const Value t212909[] = {a2_89151, Value(((-d_89154) - 1.4)), Value((num(b_89152) - num(a2_89151))), Value((d_89154 + 1.4)), ({ const Value t212910[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(mat5_89153, undefined, t212910, uint32_t(1)); })}; invoke(t212908, NM(476), SITE(134210), t212909, uint32_t(5)); }); });
(void)({ const Value t212911 = P15_89149; ({ const Value t212912[] = {a2_89151, Value((-0.5)), Value((num(b_89152) - num(a2_89151))), Value(0.5), ({ const Value t212913[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89153, undefined, t212913, uint32_t(1)); })}; invoke(t212911, NM(476), SITE(134211), t212912, uint32_t(5)); }); });
return Value(d_89154);
}
// function 113453
Value w14855(const Call& c) { (void)c;     Value __90006 = c[0]; Value e_90007 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_90007) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_90007) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_90007) * 0.5))), Value((-3.0))})});
}
// function 114777
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value e_90559 = c[0]; 
return ({ const Value t216948 = ({ const Value t216947 = ({ const Value t216946[] = {e_90559}; call(G.night6_3572, undefined, t216946, uint32_t(1)); }); !truthy(t216947) ? t216947 : Value(less(get(e_90559, NM(614), SITE(136375)), Value(70.0), 1)); }); !truthy(t216948) ? t216948 : Value(less(get(e_90559, NM(614), SITE(136376)), Value(170.0), 0)); });
}
// roomAt 115268
Value w15020(const Call& c) { (void)c;     Value q2_90636 = c[0]; Value s2_90637 = c[1]; 
{ double i_90638 = 0.0;
for (; ({ double t217031 = i_90638; less(Value(t217031), get(q2_90636, NM(1716), SITE(136461)), 0); }); (i_90638 = (i_90638 + 1.0))) {
if ((less(s2_90637, ({ Value t217032 = get(q2_90636, NM(1715), SITE(136462)); element(t217032, i_90638); }), 3) && less(s2_90637, ({ Value t217033 = get(q2_90636, NM(1715), SITE(136463)); element(t217033, (i_90638 + 1.0)); }), 0))) {
return Value(i_90638);
}
} }
return (less(s2_90637, element(get(q2_90636, NM(1715), SITE(136465)), 0.0), 0) ? Value((-1.0)) : get(q2_90636, NM(1716), SITE(136464)));
}
// green 115742
Value w15067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90838 = c[0]; Value y_90839 = c[1]; Value w_90840 = c[2]; Value h4_90841 = c[3]; Value sd_90842 = c[4]; Value t217371 = c[5]; if (t217371.undef()) t217371 = Value(1.0); Value dense_90843 = t217371; 
const Value t217372 = self; needObject(t217372); Value c2_90844 = get(t217372, NM(186), SITE(136713)); double n3_90845 = Jmax(2.0, Jround((((num(w_90840) / Jmax(num(h4_90841), 0.8)) * 1.5) * num(dense_90843))));
{ double e_90846 = 0.0;
for (; (e_90846 < 2.0); (e_90846 = (e_90846 + 1.0))) {
{
(void)({ const Value t217374 = c2_90844; invoke(t217374, NM(119), SITE(136714), nullptr, uint32_t(0)); });
{ double i_90847 = 0.0;
for (; (i_90847 < n3_90845); (i_90847 = (i_90847 + 1.0))) {
{
double r4_90848 = (num(h4_90841) * (0.42 + (0.3 * num(({ const Value t217376[] = {sd_90842, Value(i_90847), Value(e_90846)}; call(G.hash_268, undefined, t217376, uint32_t(3)); }))))); Value X_90849 = add(x_90838, Value(((({ double t217378 = (i_90847 + 0.2); (t217378 + (0.6 * num(({ const Value t217377[] = {sd_90842, Value(i_90847), Value((e_90846 + 3.0))}; call(G.hash_268, undefined, t217377, uint32_t(3)); })))); }) * num(w_90840)) / n3_90845))); Value Y_90850 = ({ Value t217382 = add(y_90839, Value((r4_90848 * 0.6))); add(t217382, Value(({ double t217381 = ({ double t217380 = (num(h4_90841) * 0.3); (t217380 * num(({ const Value t217379[] = {sd_90842, Value(i_90847), Value((e_90846 + 5.0))}; call(G.hash_268, undefined, t217379, uint32_t(3)); }))); }); (t217381 * (truthy(e_90846) ? 1.0 : 0.4)); }))); });
(void)({ const Value t217383 = c2_90844; ({ const Value t217384[] = {add(X_90849, Value(r4_90848)), Y_90850}; invoke(t217383, NM(326), SITE(136715), t217384, uint32_t(2)); }); });
(void)({ const Value t217385 = c2_90844; ({ const Value t217386[] = {X_90849, Y_90850, Value(r4_90848), Value(0.0), Value(G.TAU47_3632)}; invoke(t217385, NM(275), SITE(136716), t217386, uint32_t(5)); }); });
}
} }
(void)({ const Value t217390 = ({ const Value t217387 = self; ({ const Value t217388[] = {({ Value t217389 = G.LEAFS_3642; element(t217389, double(i32(num(add(sd_90842, Value(e_90846)))) & i32(3.0))); })}; invoke(t217387, NM(806), SITE(136717), t217388, uint32_t(1)); }); }); set(c2_90844, NM(27), t217390, SITE(136718)); t217390; });
(void)({ const Value t217391 = c2_90844; invoke(t217391, NM(204), SITE(136719), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// easel 116467
Value w15150(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91295 = c[0]; 
(void)({ const Value t218345 = B14_91295; ({ const Value t218346[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_3676, Value(0.05)}; invoke(t218345, NM(49), SITE(137103), t218346, uint32_t(3)); }); });
(void)({ const Value t218347 = B14_91295; ({ const Value t218348[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE19_3656, Value(0.4)}; invoke(t218347, NM(476), SITE(137104), t218348, uint32_t(6)); }); });
(void)({ const Value t218349 = B14_91295; ({ const Value t218350[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t218349, NM(476), SITE(137105), t218350, uint32_t(6)); }); });
(void)({ const Value t218351 = B14_91295; ({ const Value t218352[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t218351, NM(476), SITE(137106), t218352, uint32_t(6)); }); });
(void)({ const Value t218353 = B14_91295; ({ const Value t218354[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t218353, NM(349), SITE(137107), t218354, uint32_t(4)); }); });
return undefined;
}
// flight2 116513
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value t_91324 = c[0]; Value T6_91325 = c[1]; 
double u_91326 = Jmod((Jmod((num(t_91324) / num(T6_91325)), 1.0) + 1.0), 1.0);
return made(SHAPE(2146), {Value(u_91326), Value(std::floor((num(t_91324) / num(T6_91325)))), Value((((((G.G10_3655 / 2.0) * num(T6_91325)) * num(T6_91325)) * u_91326) * (1.0 - u_91326)))});
}
// domePlace 116986
Value w15218(const Call& c) { Globals& G = *now_; (void)c;     Value w_91551 = c[0]; Value d_91552 = c[1]; 
return ({ const Value t218921[] = {w_91551, add(TX(75), Value(Jround(num(get(d_91552, NM(103), SITE(137508)))))), Value(function(w15219, "", 0, {d_91552, w_91551}, 2))}; call(G.remember_3699, undefined, t218921, uint32_t(3)); });
}
// set 118617
Value w15276(const Call& c) { (void)c;      
return Value(true);
}
// arc2 119818
Value f15338(double k_91929, double a2_91930, Value c2_91918, Value X_91921, double R6_91923, Value y_91925, double H7_91924) { if (missing(a2_91930)) a2_91930 = 0.0; 
(void)({ const Value t219722 = c2_91918; invoke(t219722, NM(119), SITE(137980), nullptr, uint32_t(0)); });
{ double e_91931 = 0.0;
for (; (e_91931 <= 28.0); (e_91931 = (e_91931 + 1.0))) {
{
double u_91932 = (M_PI * (1.0 - (e_91931 / 28.0)));
(void)({ const Value t219724 = c2_91918; ({ const Value t219725[] = {add(X_91921, Value(((std::cos(u_91932) * R6_91923) * k_91929))), Value(((num(y_91925) - ((Jpow(std::sin(u_91932), 0.86) * H7_91924) * k_91929)) + a2_91930))}; invoke(t219724, NM(276), SITE(137981), t219725, uint32_t(2)); }); });
}
} }
(void)({ const Value t219726 = c2_91918; invoke(t219726, NM(277), SITE(137982), nullptr, uint32_t(0)); });
return undefined;
}
// function 119899
Value w15344(const Call& c) { (void)c;     Value x_91975 = c[0]; 
return listed({listed({x_91975, Value(11.0)}), listed({add(x_91975, Value(3.0)), Value(9.8)})});
}
// pickOf2 120247
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value i_92134 = c[0]; Value l_92135 = c[1]; Value t220352 = c[2]; if (t220352.undef()) t220352 = Value(0.0); Value n3_92136 = t220352; 
return element(l_92135, std::floor(({ Value t220355 = ({ const Value t220353[] = {({ const Value t220354 = get(i_92134, NM(492), SITE(138378)); truthy(t220354) ? t220354 : Value(1.0); }), add(Value(8800.0), n3_92136)}; call(G.hash_268, undefined, t220353, uint32_t(2)); }); (num(t220355) * num(lengthOf(l_92135, SITE(138379)))); })));
}
// open 120281
Value w15368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92164 = c[0]; Value i_92165 = c[1]; Value B14_92166 = c[2]; Value T6_92167 = c[3]; Value P15_92168 = c[4]; Value mat5_92169 = c[5]; 
const Value t220409 = K2_92164; needObject(t220409); Value L5_92170 = get(t220409, NM(207), SITE(138404)); Value sd_92171 = ({ const Value t220410 = get(i_92165, NM(492), SITE(138405)); truthy(t220410) ? t220410 : Value(1.0); }); bool dome3_92172 = less(({ const Value t220411[] = {sd_92171, Value(8811.0)}; call(G.hash_268, undefined, t220411, uint32_t(2)); }), Value(0.5), 0); Value hull6_92173 = ({ const Value t220412[] = {i_92165, G.HULL3_3812, Value(1.0)}; call(G.pickOf2_3816, undefined, t220412, uint32_t(3)); });
(void)({ const Value t220413 = P15_92168; ({ const Value t220414[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-13.4)), Value(3.2), Value((-9.6)), Value(6.7)}), listed({Value((-4.0)), Value(8.1), Value(1.5), Value(7.7)}), listed({Value(7.4), Value(7.5), Value(10.4), Value(5.4)}), listed({Value(13.0), Value(2.2), Value(16.4), Value(0.0)})}), ({ const Value t220415[] = {listed({Value(126.0), Value(125.0), Value(122.0)})}; call(mat5_92169, undefined, t220415, uint32_t(1)); })}; invoke(t220413, NM(747), SITE(138406), t220414, uint32_t(2)); }); });
(void)({ const Value t220416 = P15_92168; ({ const Value t220417[] = {listed({listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-10.0)), Value(5.2)}), listed({Value((-5.0)), Value(6.9)})}), listed({listed({Value(3.0), Value(7.1)}), listed({Value(8.6), Value(5.7)}), listed({Value(12.4), Value(2.6)})}), listed({listed({Value((-12.0)), Value(1.6)}), listed({Value((-10.0)), Value(3.5)})}), listed({listed({Value(11.0), Value(2.8)}), listed({Value(13.4), Value(0.8)})})}), null, Value(0.7)}; invoke(t220416, NM(210), SITE(138407), t220417, uint32_t(3)); }); });
if (dome3_92172) {
{
(void)({ const Value t220418 = get(K2_92164, NM(186), SITE(138408)); invoke(t220418, NM(35), SITE(138409), nullptr, uint32_t(0)); });
(void)({ const Value t220419 = get(K2_92164, NM(186), SITE(138410)); invoke(t220419, NM(119), SITE(138411), nullptr, uint32_t(0)); });
(void)({ const Value t220420 = get(K2_92164, NM(186), SITE(138412)); ({ const Value t220421[] = {({ const Value t220422 = P15_92168; ({ const Value t220423[] = {Value((-30.0))}; invoke(t220422, NM(477), SITE(138413), t220423, uint32_t(1)); }); }), ({ const Value t220424 = P15_92168; ({ const Value t220425[] = {Value(30.0)}; invoke(t220424, NM(560), SITE(138414), t220425, uint32_t(1)); }); }), Value((60.0 * num(get(P15_92168, NM(302), SITE(138415))))), Value(({ Value t220430 = ({ const Value t220426 = P15_92168; ({ const Value t220427[] = {Value(6.5)}; invoke(t220426, NM(560), SITE(138416), t220427, uint32_t(1)); }); }); (num(t220430) - num(({ const Value t220428 = P15_92168; ({ const Value t220429[] = {Value(30.0)}; invoke(t220428, NM(560), SITE(138417), t220429, uint32_t(1)); }); }))); }))}; invoke(t220420, NM(120), SITE(138418), t220421, uint32_t(4)); }); });
(void)({ const Value t220431 = get(K2_92164, NM(186), SITE(138419)); invoke(t220431, NM(121), SITE(138420), nullptr, uint32_t(0)); });
(void)({ const Value t220432 = get(K2_92164, NM(186), SITE(138421)); ({ const Value t220433[] = {Value(0.0), Value(((-5.2) * num(get(P15_92168, NM(302), SITE(138422)))))}; invoke(t220432, NM(187), SITE(138423), t220433, uint32_t(2)); }); });
(void)f3737(K2_92164, P15_92168, Value((-2.4)), Value(4.6), made(SHAPE(603), {mat5_92169, sd_92171, Value(0.8), listed({Value(190.0), Value(240.0), Value(200.0)})}));
(void)({ const Value t220434 = get(K2_92164, NM(186), SITE(138424)); invoke(t220434, NM(40), SITE(138425), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t220435 = P15_92168; ({ const Value t220436[] = {f3743(P15_92168, Value((-6.4)), 0.7, 0.3, Value(11.5), 6.0), null, Value(0.8)}; invoke(t220435, NM(210), SITE(138426), t220436, uint32_t(3)); }); });
(void)f3741(K2_92164, P15_92168, (-6.4), Value(11.4), Value(1.7), Value(0.8), ({ const Value t220437[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; call(mat5_92169, undefined, t220437, uint32_t(1)); }), undefined);
(void)({ const Value t220438 = P15_92168; ({ const Value t220439[] = {Value(3.4), Value(7.4), Value(2.8), Value(1.5), ({ const Value t220440[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; call(mat5_92169, undefined, t220440, uint32_t(1)); })}; invoke(t220438, NM(476), SITE(138427), t220439, uint32_t(5)); }); });
(void)({ const Value t220441 = P15_92168; ({ const Value t220442[] = {listed({listed({listed({Value(3.8), Value(8.9)}), listed({Value(3.8), Value(11.0)})}), listed({listed({Value(5.4), Value(8.9)}), listed({Value(5.4), Value(10.0)})})})}; invoke(t220441, NM(210), SITE(138428), t220442, uint32_t(1)); }); });
}
}
(void)({ const Value t220443 = P15_92168; ({ const Value t220444[] = {listed({listed({Value((-9.4)), Value(0.0)}), listed({Value((-9.4)), Value(3.3)}), listed({Value((-9.2)), Value(5.3), Value((-7.0)), Value(5.5)}), listed({Value(7.0), Value(5.5)}), listed({Value(9.2), Value(5.3), Value(9.4), Value(3.3)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t220445[] = {hull6_92173}; call(mat5_92169, undefined, t220445, uint32_t(1)); })}; invoke(t220443, NM(747), SITE(138429), t220444, uint32_t(2)); }); });
for (Walk t220446(listed({Value((-9.1)), Value((-1.1)), Value(2.6), Value(8.8)})); t220446.next();) { Value x_92174 = t220446.now();
(void)({ const Value t220447 = P15_92168; ({ const Value t220448[] = {x_92174, Value(0.0), Value(0.3), Value(((less(x_92174, Value((-9.0)), 1) && less(x_92174, Value(8.0), 0)) ? 5.5 : 4.4)), ({ const Value t220449[] = {({ const Value t220450 = hull6_92173; ({ const Value t220451[] = {Value(function(w15369, "", 1, {}, 2))}; invoke(t220450, NM(16), SITE(138430), t220451, uint32_t(1)); }); })}; call(mat5_92169, undefined, t220449, uint32_t(1)); })}; invoke(t220447, NM(476), SITE(138431), t220448, uint32_t(5)); }); });
}
(void)({ const Value t220452 = P15_92168; ({ const Value t220453[] = {listed({listed({listed({Value((-9.3)), Value(3.35)}), listed({Value((-1.0)), Value(3.35)})}), listed({listed({Value(2.8), Value(3.35)}), listed({Value(9.3), Value(3.35)})}), listed({listed({Value((-9.1)), Value(4.8)}), listed({Value(9.1), Value(4.8)})})}), null, Value(0.6)}; invoke(t220452, NM(210), SITE(138432), t220453, uint32_t(3)); }); });
(void)({ const Value t220454 = P15_92168; ({ const Value t220455[] = {Value((-9.2)), Value(3.1), Value(8.1), Value(0.22), ({ const Value t220456[] = {get(T6_92167, NM(1084), SITE(138433))}; call(mat5_92169, undefined, t220456, uint32_t(1)); })}; invoke(t220454, NM(476), SITE(138434), t220455, uint32_t(5)); }); });
(void)({ const Value t220457 = P15_92168; ({ const Value t220458[] = {Value(2.9), Value(3.1), Value(6.3), Value(0.22), ({ const Value t220459[] = {get(T6_92167, NM(1084), SITE(138435))}; call(mat5_92169, undefined, t220459, uint32_t(1)); })}; invoke(t220457, NM(476), SITE(138436), t220458, uint32_t(5)); }); });
(void)({ const Value t220460 = T6_92167; ({ const Value t220461[] = {B14_92166}; invoke(t220460, NM(673), SITE(138437), t220461, uint32_t(1)); }); });
(void)({ const Value t220462 = P15_92168; ({ const Value t220463[] = {Value((-0.35)), Value(0.0), Value(0.55), Value(3.0), ({ const Value t220464[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92169, undefined, t220464, uint32_t(1)); })}; invoke(t220462, NM(476), SITE(138438), t220463, uint32_t(5)); }); });
(void)({ const Value t220465 = P15_92168; ({ const Value t220466[] = {Value(2.1), Value(0.0), Value(0.55), Value(3.0), ({ const Value t220467[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92169, undefined, t220467, uint32_t(1)); })}; invoke(t220465, NM(476), SITE(138439), t220466, uint32_t(5)); }); });
(void)({ const Value t220468 = P15_92168; ({ const Value t220469[] = {listed({listed({Value((-0.35)), Value(2.5)}), listed({Value((-0.35)), Value(3.5), Value(0.8), Value(3.6)}), listed({Value(1.5), Value(3.6)}), listed({Value(2.65), Value(3.5), Value(2.65), Value(2.5)}), listed({Value(2.1), Value(2.5)}), listed({Value(2.1), Value(2.62)}), listed({Value(0.2), Value(2.62)}), listed({Value(0.2), Value(2.5)})}), ({ const Value t220470[] = {get(T6_92167, NM(1084), SITE(138440))}; call(mat5_92169, undefined, t220470, uint32_t(1)); })}; invoke(t220468, NM(747), SITE(138441), t220469, uint32_t(2)); }); });
(void)({ const Value t220471 = P15_92168; ({ const Value t220472[] = {listed({listed({listed({Value((-0.08)), Value(0.8)}), listed({Value((-0.08)), Value(1.6)})}), listed({listed({Value(2.38), Value(0.8)}), listed({Value(2.38), Value(1.6)})})}), ({ const Value t220473[] = {listed({Value(236.0), Value(214.0), Value(120.0)})}; call(mat5_92169, undefined, t220473, uint32_t(1)); }), Value(2.0)}; invoke(t220471, NM(210), SITE(138442), t220472, uint32_t(3)); }); });
{
Value R6_92176 = ({ Value t220475; t220475 = ({ const Value t220476 = get(T6_92167, NM(1015), SITE(138443)); if (t220476.none()) goto L220474; get(t220476, NM(673), SITE(138444)); }); L220474: t220475; }); Value busy3_92177 = ({ const Value t220481 = R6_92176; !truthy(t220481) ? t220481 : ({ const Value t220480 = ({ Value t220478; t220478 = ({ const Value t220479 = get(R6_92176, NM(1089), SITE(138445)); if (t220479.none()) goto L220477; lengthOf(t220479, SITE(138446)); }); L220477: t220478; }); truthy(t220480) ? t220480 : Value(less(get(R6_92176, NM(137), SITE(138447)), Value(0.02), 1)); }); }); Value q2_92178 = (truthy(busy3_92177) ? G.AMBER2_3809 : G.MINT_3810);
for (Walk t220482(listed({Value(0.55), Value(1.75)})); t220482.next();) { Value x_92179 = t220482.now();
{
(void)({ const Value t220483 = P15_92168; ({ const Value t220484[] = {x_92179, Value(3.1), Value(0.13), ({ const Value t220485 = K2_92164; ({ const Value t220486[] = {q2_92178}; invoke(t220485, NM(555), SITE(138448), t220486, uint32_t(1)); }); })}; invoke(t220483, NM(349), SITE(138449), t220484, uint32_t(4)); }); });
(void)({ const Value t220487[] = {K2_92164, ({ const Value t220488 = P15_92168; ({ const Value t220489[] = {x_92179}; invoke(t220488, NM(477), SITE(138450), t220489, uint32_t(1)); }); }), ({ const Value t220490 = P15_92168; ({ const Value t220491[] = {Value(3.1)}; invoke(t220490, NM(560), SITE(138451), t220491, uint32_t(1)); }); }), Value((0.9 * num(get(P15_92168, NM(302), SITE(138452))))), q2_92178, Value((0.2 + (0.4 * num(get(L5_92170, NM(65), SITE(138453))))))}; call(G.glow3_3187, undefined, t220487, uint32_t(6)); });
}
}
}
(void)({ const Value t220492 = P15_92168; ({ const Value t220493[] = {Value((-0.9)), Value((-0.02)), Value(4.1), Value(0.16), ({ const Value t220494[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(mat5_92169, undefined, t220494, uint32_t(1)); })}; invoke(t220492, NM(476), SITE(138454), t220493, uint32_t(5)); }); });
(void)({ const Value t220495 = P15_92168; ({ const Value t220496[] = {Value((-7.9)), Value(3.52), Value(5.8), Value(1.08), ({ const Value t220497[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_92169, undefined, t220497, uint32_t(1)); })}; invoke(t220495, NM(476), SITE(138455), t220496, uint32_t(5)); }); });
(void)({ const Value t220498[] = {({ Obj* t220499 = object(2); copyInto(t220499, K2_92164); t220499->put(NM(207), ({ const Value t220500[] = {L5_92170, Value(0.55)}; call(G.bright2_3814, undefined, t220500, uint32_t(2)); })); Value{t220499}; }), P15_92168, ({ const Value t220501[] = {i_92165, get(G.NAMES8_3817, NM(137), SITE(138456))}; call(G.pickOf2_3816, undefined, t220501, uint32_t(2)); }), Value((-5.0)), Value(3.77), Value(0.82), ({ const Value t220502[] = {i_92165, listed({G.CYAN_3808, G.AMBER2_3809, G.MINT_3810}), Value(2.0)}; call(G.pickOf2_3816, undefined, t220502, uint32_t(3)); })}; call(G.neonText2_3189, undefined, t220498, uint32_t(7)); });
(void)({ const Value t220503 = P15_92168; ({ const Value t220504[] = {Value(4.0), Value(3.62), Value(4.2), Value(0.74), ({ const Value t220505[] = {listed({Value(44.0), Value(52.0), Value(60.0)})}; call(mat5_92169, undefined, t220505, uint32_t(1)); })}; invoke(t220503, NM(476), SITE(138457), t220504, uint32_t(5)); }); });
(void)({ const Value t220506 = P15_92168; ({ const Value t220507[] = {TX(13646), Value(6.1), Value(3.83), Value(0.38), ({ const Value t220508 = K2_92164; ({ const Value t220509[] = {listed({Value(206.0), Value(226.0), Value(232.0)}), Value(0.95)}; invoke(t220508, NM(555), SITE(138458), t220509, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220506, NM(39), SITE(138459), t220507, uint32_t(7)); }); });
(void)({ const Value t220510 = P15_92168; ({ const Value t220511[] = {Value((-17.8)), Value(5.6), Value(7.4), Value(0.2), ({ const Value t220512[] = {listed({Value(206.0), Value(170.0), Value(90.0)})}; call(mat5_92169, undefined, t220512, uint32_t(1)); })}; invoke(t220510, NM(476), SITE(138460), t220511, uint32_t(5)); }); });
for (Walk t220513(listed({Value((-17.5)), Value((-10.8))})); t220513.next();) { Value x_92180 = t220513.now();
(void)({ const Value t220514 = P15_92168; ({ const Value t220515[] = {x_92180, Value(0.0), Value(0.16), Value(5.6), ({ const Value t220516[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92169, undefined, t220516, uint32_t(1)); })}; invoke(t220514, NM(476), SITE(138461), t220515, uint32_t(5)); }); });
}
for (Walk t220517(listed({listed({Value((-16.2)), listed({Value(220.0), Value(220.0), Value(214.0)}), TX(13647)}), listed({Value((-14.0)), listed({Value(206.0), Value(160.0), Value(62.0)}), TX(13648)}), listed({Value((-11.9)), listed({Value(140.0), Value(176.0), Value(196.0)}), TX(13649)})})); t220517.next();) { const Value t220518 = listOf(t220517.now()); Value x_92181 = element(t220518, 0.0); Value q2_92182 = element(t220518, 1.0); Value t_92183 = element(t220518, 2.0);
{
(void)({ const Value t220519 = P15_92168; ({ const Value t220520[] = {listed({listed({Value((num(x_92181) - 0.9)), Value(0.3)}), listed({Value((num(x_92181) - 0.9)), Value(3.6)}), listed({Value((num(x_92181) - 0.9)), Value(4.5), x_92181, Value(4.5)}), listed({add(x_92181, Value(0.9)), Value(4.5), add(x_92181, Value(0.9)), Value(3.6)}), listed({add(x_92181, Value(0.9)), Value(0.3)})}), ({ const Value t220521[] = {q2_92182}; call(mat5_92169, undefined, t220521, uint32_t(1)); })}; invoke(t220519, NM(747), SITE(138462), t220520, uint32_t(2)); }); });
(void)({ const Value t220522 = P15_92168; ({ const Value t220523[] = {listed({listed({listed({Value((num(x_92181) - 0.9)), Value(1.2)}), listed({add(x_92181, Value(0.9)), Value(1.2)})}), listed({listed({Value((num(x_92181) - 0.9)), Value(3.2)}), listed({add(x_92181, Value(0.9)), Value(3.2)})})}), null, Value(0.6)}; invoke(t220522, NM(210), SITE(138463), t220523, uint32_t(3)); }); });
(void)({ const Value t220524 = P15_92168; ({ const Value t220525[] = {t_92183, x_92181, Value(1.9), Value(0.7), get(T6_92167, NM(190), SITE(138464))}; invoke(t220524, NM(39), SITE(138465), t220525, uint32_t(5)); }); });
}
}
(void)({ const Value t220526 = P15_92168; ({ const Value t220527[] = {listed({listed({listed({Value((-11.0)), Value(0.5)}), listed({Value((-9.4)), Value(0.5)})}), listed({listed({Value((-15.3)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)})})}), ({ const Value t220528[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_92169, undefined, t220528, uint32_t(1)); }), Value(3.0)}; invoke(t220526, NM(210), SITE(138466), t220527, uint32_t(3)); }); });
{ double e_92184 = 0.0;
for (; (e_92184 < 5.0); (e_92184 = (e_92184 + 1.0))) {
(void)({ const Value t220530 = P15_92168; ({ const Value t220531[] = {Value((11.2 + (e_92184 * 1.3))), Value(0.5), Value(1.1), Value(2.4), ({ const Value t220532[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92169, undefined, t220532, uint32_t(1)); })}; invoke(t220530, NM(476), SITE(138467), t220531, uint32_t(5)); }); });
} }
(void)({ const Value t220533 = P15_92168; ({ const Value t220534[] = {listed({listed({listed({Value(11.2), Value(1.7)}), listed({Value(17.5), Value(1.7)})})}), null, Value(0.6)}; invoke(t220533, NM(210), SITE(138468), t220534, uint32_t(3)); }); });
for (Walk t220535(listed({Value(11.6), Value(16.6)})); t220535.next();) { Value x_92185 = t220535.now();
(void)({ const Value t220536 = P15_92168; ({ const Value t220537[] = {x_92185, Value(0.0), Value(0.16), Value(0.5), ({ const Value t220538[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_92169, undefined, t220538, uint32_t(1)); })}; invoke(t220536, NM(476), SITE(138469), t220537, uint32_t(5)); }); });
}
(void)({ const Value t220539[] = {K2_92164, P15_92168, listed({listed({Value((-9.2)), Value(2.8)}), listed({Value(9.2), Value(2.8)}), listed({Value((-14.0)), Value(5.4)}), listed({Value((-3.4)), Value(5.3)}), listed({Value(5.6), Value(5.3)})}), G.COOL3_3807, Value(1.0), Value(1.6)}; call(G.lampRow_3246, undefined, t220539, uint32_t(6)); });
return undefined;
}
// function 121661
Value w15470(const Call& c) { (void)c;   const Value g_92775 = c.fn->held_()[0];  Value q2_92776 = c[0]; 
return ({ const Value t222125[] = {q2_92776}; call(g_92775, undefined, t222125, uint32_t(1)); });
}
// species 121853
Value w15483(const Call& c) { (void)c;     Value r4_92834 = c[0]; 
return (less(r4_92834, Value(0.8), 0) ? listed({TX(13655), Value(0.7), Value(3.4)}) : listed({TX(13656), Value(0.5), Value(1.6)}));
}
// soft6 122049
Value w15519(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92919 = c[0]; Value r4_92920 = c[1]; Value q2_92921 = c[2]; Value a2_92922 = c[3]; 
Value key7_92923 = ({ const Value t222322 = ({ const Value t222320 = q2_92921; ({ const Value t222321[] = {Value(function(w15520, "", 1, {}, 2))}; invoke(t222320, NM(16), SITE(139514), t222321, uint32_t(1)); }); }); invoke(t222322, NM(17), SITE(139515), nullptr, uint32_t(0)); });
Value t_92924 = ({ const Value t222323 = G.SOFT4_3919; ({ const Value t222324[] = {key7_92923}; invoke(t222323, NM(75), SITE(139516), t222324, uint32_t(1)); }); });
if (({ Value t222325 = t_92924; equal(t222325, ({ 0.0; undefined; })); })) {
{
(void)(t_92924 = null);
Value o_92928 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t222326 = global(NM(5), SITE(139517)); ({ const Value t222327[] = {TX(19)}; invoke(t222326, NM(41), SITE(139518), t222327, uint32_t(1)); }); }));
if (truthy(o_92928)) {
{
(void)({ const double t222329 = ({ const double t222328 = 48.0; set(o_92928, NM(42), Value(t222328), SITE(139519)); t222328; }); set(o_92928, NM(29), Value(t222329), SITE(139520)); t222329; });
Value g2_92929 = ({ Value t222331; t222331 = ({ const Value t222332 = o_92928; const Value t222333 = get(t222332, NM(43), SITE(139521)); if (t222333.none()) goto L222330; ({ const Value t222334[] = {TX(20)}; call(t222333, t222332, t222334, uint32_t(1)); }); }); L222330: t222331; }); Value l_92930 = ({ Value t222336; t222336 = ({ const Value t222337 = g2_92929; if (t222337.none()) goto L222335; const Value t222338 = get(t222337, NM(44), SITE(139522)); if (t222338.none()) goto L222335; ({ const Value t222339[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t222338, t222337, t222339, uint32_t(6)); }); }); L222335: t222336; });
if (truthy(({ const Value t222343 = ({ Value t222341; t222341 = ({ const Value t222342 = l_92930; if (t222342.none()) goto L222340; get(t222342, NM(45), SITE(139523)); }); L222340: t222341; }); !truthy(t222343) ? t222343 : get(get(K2_92919, NM(186), SITE(139524)), NM(3259), SITE(139525)); }))) {
{
for (Walk t222344(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t222344.next();) { const Value t222345 = listOf(t222344.now()); Value u_92931 = element(t222345, 0.0); Value v_92932 = element(t222345, 1.0);
(void)({ const Value t222346 = l_92930; ({ const Value t222347[] = {u_92931, ({ const Value t222348 = K2_92919; ({ const Value t222349[] = {q2_92921, v_92932}; invoke(t222348, NM(555), SITE(139526), t222349, uint32_t(2)); }); })}; invoke(t222346, NM(45), SITE(139527), t222347, uint32_t(2)); }); });
}
(void)({ const Value t222350 = l_92930; set(g2_92929, NM(27), t222350, SITE(139528)); t222350; });
(void)({ const Value t222351 = g2_92929; ({ const Value t222352[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t222351, NM(46), SITE(139529), t222352, uint32_t(4)); }); });
(void)(t_92924 = o_92928);
(void)({ const double t222353 = 1.0; set(t_92924, NM(189), Value(t222353), SITE(139530)); t222353; });
}
}
}
}
if (less(get(G.SOFT4_3919, NM(111), SITE(139531)), Value(60.0), 1)) {
(void)({ const Value t222354 = G.SOFT4_3919; invoke(t222354, NM(530), SITE(139532), nullptr, uint32_t(0)); });
}
(void)({ const Value t222355 = G.SOFT4_3919; ({ const Value t222356[] = {key7_92923, t_92924}; invoke(t222355, NM(76), SITE(139533), t222356, uint32_t(2)); }); });
}
}
if (!truthy(t_92924)) {
return ({ const Value t222357[] = {K2_92919, Value(0.0), Value(0.0), r4_92920, q2_92921, a2_92922}; call(G.glow3_3187, undefined, t222357, uint32_t(6)); });
}
const Value t222358 = K2_92919; needObject(t222358); Value c2_92925 = get(t222358, NM(186), SITE(139534)); Value g_92926 = get(c2_92925, NM(30), SITE(139535));
(void)({ const double t222359 = (num(g_92926) * Jmin(1.0, num(a2_92922))); set(c2_92925, NM(30), Value(t222359), SITE(139536)); t222359; });
(void)({ const Value t222360 = c2_92925; ({ const Value t222361[] = {t_92924, Value((-num(r4_92920))), Value((-num(r4_92920))), Value((2.0 * num(r4_92920))), Value((2.0 * num(r4_92920)))}; invoke(t222360, NM(47), SITE(139537), t222361, uint32_t(5)); }); });
(void)({ const Value t222362 = g_92926; set(c2_92925, NM(30), t222362, SITE(139538)); t222362; });
return undefined;
}
// pickOf3 122875
Value w15580(const Call& c) { (void)c;     Value l_93329 = c[0]; Value h4_93330 = c[1]; 
return element(l_93329, ({ double t223073 = (num(lengthOf(l_93329, SITE(139839))) - 1.0); Jmin(t223073, double(i32((num(h4_93330) * num(lengthOf(l_93329, SITE(139840))))) | i32(0.0))); }));
}
// koiriver 125264
Value w15673(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93862 = c[0]; Value i_93863 = c[1]; Value T6_93864 = c[2]; 
Value P15_93865 = ({ const Value t224083[] = {K2_93862, T6_93864}; call(G.at10_4024, undefined, t224083, uint32_t(2)); }); Value f3_93866 = ({ const Value t224084[] = {K2_93862}; call(G.near6_3183, undefined, t224084, uint32_t(1)); }); Value s2_93867 = get(i_93863, NM(492), SITE(140358));
(void)({ const Value t224085 = P15_93865; ({ const Value t224086[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t224087[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_93866, undefined, t224087, uint32_t(1)); })}; invoke(t224085, NM(562), SITE(140359), t224086, uint32_t(2)); }); });
(void)({ const Value t224088 = P15_93865; ({ const Value t224089[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t224090[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_93866, undefined, t224090, uint32_t(1)); }), Value(false)}; invoke(t224088, NM(476), SITE(140360), t224089, uint32_t(6)); }); });
{ double e_93869 = 0.0;
for (; (e_93869 < 13.0); (e_93869 = (e_93869 + 1.0))) {
(void)({ const Value t224092[] = {K2_93862, P15_93865, Value(({ double t224095 = ((-64.0) + (e_93869 * 10.6)); (t224095 + (2.0 * num(({ const Value t224093 = T6_93864; ({ const Value t224094[] = {Value(e_93869)}; invoke(t224093, NM(61), SITE(140361), t224094, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t224096 = T6_93864; ({ const Value t224097[] = {Value((20.0 + e_93869))}; invoke(t224096, NM(61), SITE(140362), t224097, uint32_t(1)); }); }))))), TX(1820), ({ const Value t224098[] = {add(s2_93867, Value(e_93869)), Value(6.0)}; call(G.mod2_3970, undefined, t224098, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3957, undefined, t224092, uint32_t(8)); });
} }
Value d_93868 = ({ const Value t224099[] = {K2_93862}; call(G.dayOf2_3904, undefined, t224099, uint32_t(1)); });
if (truthy(({ const Value t224100 = G.WHEN_3909; ({ const Value t224101[] = {d_93868}; invoke(t224100, NM(1780), SITE(140363), t224101, uint32_t(1)); }); }))) {
{
Value w_93870 = ({ const Value t224102[] = {Value((num(({ const Value t224103 = get(get(K2_93862, NM(501), SITE(140364)), NM(578), SITE(140365)); truthy(t224103) ? t224103 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_264, undefined, t224102, uint32_t(3)); });
(void)({ const Value t224104 = P15_93865; ({ const Value t224105[] = {({ const Value t224106 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t224107[] = {Value(function(w15674, "", 1, {}, 2))}; invoke(t224106, NM(16), SITE(140366), t224107, uint32_t(1)); }); }), ({ const Value t224108[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_93866, undefined, t224108, uint32_t(1)); }), Value(1.6)}; invoke(t224104, NM(210), SITE(140367), t224105, uint32_t(3)); }); });
Value l_93871 = Value(array());
{ Box* q2_93873 = box(Value(0.0));
for (bool t224109 = false;; t224109 = true) { if (t224109) { q2_93873 = box(q2_93873->v); (q2_93873->v = Value((num(q2_93873->v) + 1.0)));
 } if (!less(q2_93873->v, Value(2.0), 0)) break;
{

(void)({ const Value t224110 = l_93871; ({ const Value t224111[] = {({ const Value t224112 = global(NM(122), SITE(140368)); ({ const Value t224113[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15676, "", 2, {Value(reinterpret_cast<uint64_t>(q2_93873), 0)}, 2))}; invoke(t224112, NM(123), SITE(140369), t224113, uint32_t(2)); }); })}; invoke(t224110, NM(2), SITE(140370), t224111, uint32_t(1)); }); });
{ double e_93878 = 0.0;
for (; (e_93878 < 17.0); (e_93878 = (e_93878 + 1.0))) {
{
double u_93879 = ((e_93878 + 0.5) / 17.0); double x_93880 = ((-66.0) + (132.0 * u_93879)); double y_93881 = f15675(u_93879, q2_93873); double Ln_93882 = 3.2; double a2_93883 = ({ double t224117 = ((-(1.0 - num(w_93870))) * 1.1); (t224117 + (0.16 * std::sin(num(({ double t224116 = ({ double t224115 = (num(get(K2_93862, NM(502), SITE(140371))) * 2.0); (t224115 + (e_93878 * 1.7)); }); add(Value(t224116), q2_93873->v); }))))); });
double ex_93884 = (x_93880 + (std::cos(a2_93883) * Ln_93882)); double ey_93885 = ((y_93881 - 0.3) + (std::sin(a2_93883) * Ln_93882));
(void)({ const Value t224118 = P15_93865; ({ const Value t224119[] = {listed({listed({Value(x_93880), Value(y_93881)}), listed({({ const Value t224120[] = {Value(x_93880), Value(ex_93884), Value(0.6)}; call(G.mix3_265, undefined, t224120, uint32_t(3)); }), add(({ const Value t224121[] = {Value(y_93881), Value(ey_93885), Value(0.6)}; call(G.mix3_265, undefined, t224121, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_93884), Value((ey_93885 + 0.4))}), listed({({ const Value t224122[] = {Value(x_93880), Value(ex_93884), Value(0.94)}; call(G.mix3_265, undefined, t224122, uint32_t(3)); }), Value(ey_93885)}), listed({Value(ex_93884), Value((ey_93885 - 0.4))}), listed({({ const Value t224123[] = {Value(x_93880), Value(ex_93884), Value(0.6)}; call(G.mix3_265, undefined, t224123, uint32_t(3)); }), Value((num(({ const Value t224124[] = {Value(y_93881), Value(ey_93885), Value(0.6)}; call(G.mix3_265, undefined, t224124, uint32_t(3)); })) - 0.45))}), listed({Value(x_93880), Value((y_93881 - 0.7))})}), ({ const Value t224125[] = {({ Value t224127 = G.BAND_3903; element(t224127, Jmod(({ double t224126 = (e_93878 * 3.0); (t224126 + (num(q2_93873->v) * 2.0)); }), 8.0)); })}; call(f3_93866, undefined, t224125, uint32_t(1)); }), Value(less(get(P15_93865, NM(302), SITE(140372)), Value(4.0), 1))}; invoke(t224118, NM(562), SITE(140373), t224119, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t224128 = P15_93865; ({ const Value t224129[] = {l_93871, get(T6_93864, NM(49), SITE(140374)), Value(0.8)}; invoke(t224128, NM(210), SITE(140375), t224129, uint32_t(3)); }); });
}
}
if ((less(({ const Value t224130 = G.WHEN_3909; ({ const Value t224131[] = {d_93868}; invoke(t224130, NM(3362), SITE(140376), t224131, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K2_93862, NM(207), SITE(140377)), NM(576), SITE(140378)), Value(0.4), 1))) {
(void)({ const Value t224132[] = {K2_93862, get(i_93863, NM(103), SITE(140379)), get(i_93863, NM(493), SITE(140380)), Value(6.0), s2_93867, Value(70.0), made(SHAPE(2216), {Value(1.0)})}; call(G.crowd3_4026, undefined, t224132, uint32_t(7)); });
}
return undefined;
}
// gassho 125875
Value w15732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94308 = c[0]; Value i_94309 = c[1]; Value T6_94310 = c[2]; 
Value P15_94311 = ({ const Value t225476[] = {K2_94308, T6_94310}; call(G.at10_4024, undefined, t225476, uint32_t(2)); }); Value s2_94312 = get(i_94309, NM(492), SITE(141078));
for (Walk t225477(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t225477.next();) { const Value t225478 = listOf(t225477.now()); Value a2_94313 = element(t225478, 0.0); Value k_94314 = element(t225478, 1.0); Value e_94315 = element(t225478, 2.0);
(void)f4013(K2_94308, P15_94311, a2_94313, k_94314, add(s2_94312, e_94315));
}
(void)({ const Value t225479[] = {K2_94308, P15_94311, listed({listed({Value((-24.0)), Value(15.0), TX(2387)}), listed({Value(25.0), Value(17.0), TX(2387)}), listed({Value(9.0), Value(5.0), TX(2538)})}), s2_94312}; call(G.trees_4029, undefined, t225479, uint32_t(4)); });
return undefined;
}
// yukatas 126777
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94878 = c[0]; Value q2_94879 = c[1]; Value T6_94880 = c[2]; 
double n3_94881 = (2.0 + double(i32((num(({ const Value t226978 = T6_94880; ({ const Value t226979[] = {Value(3.0)}; invoke(t226978, NM(61), SITE(141905), t226979, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t226980[] = {K2_94878, q2_94879, T6_94880, Value(n3_94881), Value(40.0), Value(0.7), Value(function(w15820, "", 4, {K2_94878, q2_94879, T6_94880}, 2))}; call(G.walkers3_4067, undefined, t226980, uint32_t(7)); });
return undefined;
}
// function 133101
Value w16286(const Call& c) { (void)c;     Value q2_97308 = c[0]; 
return element(q2_97308, 2.0);
}
// put 135870
Value w16467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98313 = c[0]; Value y_98314 = c[1]; Value z_98315 = c[2]; Value cx_98316 = c[3]; Value cz_98317 = c[4]; Value q2_98318 = c[5]; Value h4_98319 = c[6]; Value col_98320 = c[7]; Value sway2_98321 = c[8]; Value flip4_98322 = c[9]; 
double W9_98323 = ((num(get(q2_98318, NM(4), SITE(145902))) * num(h4_98319)) / 2.0); double H7_98324 = (num(get(q2_98318, NM(140), SITE(145903))) * num(h4_98319)); Value u0_98325 = ({ Value t233993 = get(q2_98318, NM(125), SITE(145904)); add(t233993, Value((truthy(flip4_98322) ? 0.1235 : 0.0015))); }); Value u1_98326 = ({ Value t233994 = get(q2_98318, NM(125), SITE(145905)); add(t233994, Value((truthy(flip4_98322) ? 0.0015 : 0.1235))); }); Value v0_98327 = add(get(q2_98318, NM(296), SITE(145906)), Value(0.1245)); Value v1_98328 = add(get(q2_98318, NM(296), SITE(145907)), Value(0.001)); Value V5_98329 = listed({listed({Value((-1.0)), Value(0.0), u0_98325, v0_98327}), listed({Value(1.0), Value(0.0), u1_98326, v0_98327}), listed({Value(1.0), Value(1.0), u1_98326, v1_98328}), listed({Value((-1.0)), Value(0.0), u0_98325, v0_98327}), listed({Value(1.0), Value(1.0), u1_98326, v1_98328}), listed({Value((-1.0)), Value(1.0), u0_98325, v1_98328})});
if (({ double t233995 = (num(add(get(self, NM(126), SITE(145908)), Value(6.0))) * 24.0); less(Value(t233995), get(get(self, NM(129), SITE(145909)), NM(3430), SITE(145910)), 1); })) {
return undefined;
}
for (Walk t233996(V5_98329); t233996.next();) { const Value t233997 = listOf(t233996.now()); Value a2_98330 = element(t233997, 0.0); Value b_98331 = element(t233997, 1.0); Value u_98332 = element(t233997, 2.0); Value v_98333 = element(t233997, 3.0);
{
double i_98334 = (num(get(self, NM(126), SITE(145911))) * 6.0); double j_98335 = ((num(get(self, NM(126), SITE(145912))) * 24.0) + 20.0);
(void)({ Value t233999 = get(self, NM(116), SITE(145913)); ({ const Value t233998 = add(x_98313, Value(((num(cx_98316) * num(a2_98330)) * W9_98323))); put(t233999, Value(i_98334), t233998); t233998; }); });
(void)({ Value t234001 = get(self, NM(116), SITE(145914)); ({ const Value t234000 = add(y_98314, Value((num(b_98331) * H7_98324))); put(t234001, Value((i_98334 + 1.0)), t234000); t234000; }); });
(void)({ Value t234003 = get(self, NM(116), SITE(145915)); ({ const Value t234002 = add(z_98315, Value(((num(cz_98317) * num(a2_98330)) * W9_98323))); put(t234003, Value((i_98334 + 2.0)), t234002); t234002; }); });
(void)({ const Value t234004 = u_98332; put(get(self, NM(116), SITE(145916)), Value((i_98334 + 3.0)), t234004); t234004; });
(void)({ const Value t234005 = v_98333; put(get(self, NM(116), SITE(145917)), Value((i_98334 + 4.0)), t234005); t234005; });
(void)({ Value t234008 = get(self, NM(125), SITE(145918)); ({ const Value t234007 = ({ const Value t234006[] = {element(col_98320, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234006, uint32_t(3)); }); put(t234008, Value(j_98335), t234007); t234007; }); });
(void)({ Value t234011 = get(self, NM(125), SITE(145919)); ({ const Value t234010 = ({ const Value t234009[] = {element(col_98320, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234009, uint32_t(3)); }); put(t234011, Value((j_98335 + 1.0)), t234010); t234010; }); });
(void)({ Value t234014 = get(self, NM(125), SITE(145920)); ({ const Value t234013 = ({ const Value t234012[] = {element(col_98320, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t234012, uint32_t(3)); }); put(t234014, Value((j_98335 + 2.0)), t234013); t234013; }); });
(void)({ Value t234018 = get(self, NM(125), SITE(145921)); ({ const double t234017 = (({ double t234016 = (num(b_98331) * num(sway2_98321)); (t234016 * num(({ const Value t234015[] = {Value((num(h4_98319) * 0.55))}; call(G.clamp4_264, undefined, t234015, uint32_t(1)); }))); }) * 255.0); put(t234018, Value((j_98335 + 3.0)), Value(t234017)); t234017; }); });
({ const Value t234019 = self; const Value t234021 = get(t234019, NM(126), SITE(145922)); const double t234022 = (num(t234021) + 1.0); set(t234019, NM(126), Value(t234022), SITE(145923)); t234022; });
}
}
return undefined;
}
// function 136324
Value w16558(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98794 = c.fn->held_()[0];  Value i_98795 = c[0]; 
return Value(({ double t234946 = std::fabs((num(get(i_98795, NM(103), SITE(146499))) - num(s2_98794))); less(Value(t234946), add(get(G.STOP_1480, NM(123), SITE(146500)), Value(30.0)), 0); }));
}
// function 136560
Value w16615(const Call& c) { (void)c;     Value e_99146 = c[0]; 
return Value(({ Value t235306 = element(e_99146, 1.0); less(t235306, element(e_99146, 0.0), 1); }));
}
// function 136679
Value w16647(const Call& c) { (void)c;   const Value o_99301 = c.fn->held_()[0]; const double e_99305 = num(c.fn->held_()[1]);  Value f3_99313 = c[0]; 
return add(({ const Value t235529[] = {f3_99313}; call(o_99301, undefined, t235529, uint32_t(1)); }), Value(e_99305));
}
// function 136696
Value w16658(const Call& c) { (void)c;   const Value o_99336 = c.fn->held_()[0];  Value f3_99345 = c[0]; 
return Value((num(({ const Value t235564[] = {f3_99345}; call(o_99336, undefined, t235564, uint32_t(1)); })) - 0.7));
}
// avenue 136725
Value w16673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// work 136827
Value w16703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99567 = c[0]; Value s2_99568 = c[1]; Value budget_99569 = c[2]; 
Value t0_99570 = ({ const Value t235784 = global(NM(218), SITE(147013)); invoke(t235784, NM(219), SITE(147014), nullptr, uint32_t(0)); });
double n3_99572 = 0.0;
if ((({ Value t235785 = get(self, NM(488), SITE(147015)); equal(t235785, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t235787 = get(self, NM(488), SITE(147016)); (num(t235787) - num(({ const Value t235786 = get(get(self, NM(268), SITE(147017)), NM(488), SITE(147018)); !t235786.none() ? t235786 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t235789 = ({ const Value t235788 = get(get(self, NM(268), SITE(147019)), NM(488), SITE(147020)); !t235788.none() ? t235788 : Value(13.0); }); set(self, NM(488), t235789, SITE(147021)); t235789; });
for (Walk t235790(({ const Value t235791 = get(self, NM(2809), SITE(147022)); invoke(t235791, NM(1415), SITE(147023), nullptr, uint32_t(0)); })); t235790.next();) { Value A3_99574 = t235790.now();
(void)({ const Value t235792 = A3_99574; invoke(t235792, NM(256), SITE(147024), nullptr, uint32_t(0)); });
}
}
}
Value l_99573 = ({ const Value t235795 = ({ Arr* t235793 = array(1); spread(t235793, ({ const Value t235794 = get(self, NM(2809), SITE(147025)); invoke(t235794, NM(1415), SITE(147026), nullptr, uint32_t(0)); })); Value{t235793}; }); ({ const Value t235796[] = {Value(function(w16705, "", 2, {s2_99568}, 2))}; invoke(t235795, NM(78), SITE(147027), t235796, uint32_t(1)); }); });
for (Walk t235797(l_99573); t235797.next();) { Value A3_99577 = t235797.now();
while ((!truthy(get(A3_99577, NM(2112), SITE(147028))) && f16704(t0_99570, budget_99569))) {
{
(void)({ const Value t235798 = A3_99577; invoke(t235798, NM(681), SITE(147029), nullptr, uint32_t(0)); });
(n3_99572 = (n3_99572 + 1.0));
}
}
}
for (Walk t235799(listed({get(sc_99567, NM(450), SITE(147030)), get(sc_99567, NM(62), SITE(147031))})); t235799.next();) { Value map_99578 = t235799.now();
for (Walk t235800(({ const Value t235801 = map_99578; invoke(t235801, NM(1415), SITE(147032), nullptr, uint32_t(0)); })); t235800.next();) { Value q2_99579 = t235800.now();
for (Walk t235802(get(q2_99579, NM(663), SITE(147033))); t235802.next();) { Value i_99580 = t235802.now();
if ((!truthy(get(i_99580, NM(1077), SITE(147034))) && f16704(t0_99570, budget_99569))) {
{
if (truthy(({ const bool t235803 = equal(get(i_99580, NM(83), SITE(147035)), TX(2835)); !t235803 ? Value(t235803) : get(get(i_99580, NM(1506), SITE(147036)), NM(2112), SITE(147037)); }))) {
{
(void)({ const bool t235804 = true; set(i_99580, NM(1077), Value(t235804), SITE(147038)); t235804; });
Value v_99581 = ({ const Value t235805 = get(i_99580, NM(1506), SITE(147039)); ({ const Value t235806[] = {sc_99567, q2_99579, i_99580}; invoke(t235805, NM(1890), SITE(147040), t235806, uint32_t(3)); }); });
if (truthy(lengthOf(v_99581, SITE(147041)))) {
{
(void)({ const Value t235807 = made(SHAPE(2292), {get(get(i_99580, NM(1506), SITE(147042)), NM(174), SITE(147043)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w16706, "free", 0, {}, 0))}); set(i_99580, NM(1821), t235807, SITE(147044)); t235807; });
(void)({ const Value t235811 = ({ const Value t235808 = get(self, NM(522), SITE(147045)); ({ const Value t235809[] = {TX(13614), ({ const Value t235810[] = {v_99581}; construct(global(NM(205), SITE(147046)), t235810, uint32_t(1)); })}; invoke(t235808, NM(1890), SITE(147047), t235809, uint32_t(2)); }); }); set(i_99580, NM(302), t235811, SITE(147048)); t235811; });
}
}
(n3_99572 = (n3_99572 + 1.0));
}
} else {
if ((equal(get(i_99580, NM(83), SITE(147049)), TX(762)) && equal(map_99578, get(sc_99567, NM(450), SITE(147050))))) {
{
(void)({ const Value t235812 = self; ({ const Value t235813[] = {sc_99567, q2_99579, i_99580}; invoke(t235812, NM(1625), SITE(147051), t235813, uint32_t(3)); }); });
(n3_99572 = (n3_99572 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t235814(l_99573); t235814.next();) { Value A3_99582 = t235814.now();
while (truthy(({ const Value t235819 = ({ const Value t235818 = get(A3_99582, NM(2112), SITE(147052)); !truthy(t235818) ? t235818 : ({ Value t235816; t235816 = ({ const Value t235817 = get(A3_99582, NM(1760), SITE(147053)); if (t235817.none()) goto L235815; lengthOf(t235817, SITE(147054)); }); L235815: t235816; }); }); !truthy(t235819) ? t235819 : Value(f16704(t0_99570, budget_99569)); }))) {
{
(void)({ const Value t235820 = A3_99582; invoke(t235820, NM(3446), SITE(147055), nullptr, uint32_t(0)); });
(n3_99572 = (n3_99572 + 1.0));
}
}
}
return Value(n3_99572);
}
// constructor 136896
Value w16712(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_99595 = c[0]; Value id_99596 = c[1]; Value q2_99597 = c[2]; 
(void)({ const Value t235861 = M7_99595; set(self, NM(1420), t235861, SITE(147096)); t235861; });
(void)({ const Value t235862 = id_99596; set(self, NM(80), t235862, SITE(147097)); t235862; });
(void)({ const Value t235863 = q2_99597; set(self, NM(806), t235863, SITE(147098)); t235863; });
(void)({ const double t235864 = 0.0; set(self, NM(3438), Value(t235864), SITE(147099)); t235864; });
(void)({ const double t235865 = 0.0; set(self, NM(126), Value(t235865), SITE(147100)); t235865; });
(void)({ const bool t235866 = false; set(self, NM(2112), Value(t235866), SITE(147101)); t235866; });
(void)({ const Value t235867 = null; set(self, NM(174), t235867, SITE(147102)); t235867; });
(void)({ const Value t235868 = null; set(self, NM(1079), t235868, SITE(147103)); t235868; });
(void)({ const double t235869 = G.SHEET2_4475; set(self, NM(3448), Value(t235869), SITE(147104)); t235869; });
(void)({ const double t235870 = G.SHEET2_4475; set(self, NM(3449), Value(t235870), SITE(147105)); t235870; });
return self;
}
// area5 137222
Value w16760(const Call& c) { (void)c;     Value p_99862 = c[0]; 
double a2_99863 = 0.0;
{ double i_99864 = 0.0; double j_99865 = (num(lengthOf(p_99862, SITE(147534))) - 1.0);
for (; ({ double t236272 = i_99864; less(Value(t236272), lengthOf(p_99862, SITE(147535)), 0); }); (void)(j_99865 = ({ const double t236270 = i_99864; i_99864 = (t236270 + 1.0); t236270; }))) {
(void)(a2_99863 = ({ double t236276 = a2_99863; (t236276 + ({ double t236275 = ({ Value t236273 = element(element(p_99862, j_99865), 0.0); (num(t236273) * num(element(element(p_99862, i_99864), 1.0))); }); (t236275 - ({ Value t236274 = element(element(p_99862, i_99864), 0.0); (num(t236274) * num(element(element(p_99862, j_99865), 1.0))); })); })); }));
} }
return Value((a2_99863 / 2.0));
}
// middle2 137573
Value w16774(const Call& c) { Globals& G = *now_; (void)c;     Value p_99915 = c[0]; 
double a2_99916 = 0.0; double x_99917 = 0.0;
{ double i_99918 = 0.0; double j_99919 = (num(lengthOf(p_99915, SITE(147592))) - 1.0);
for (; ({ double t236355 = i_99918; less(Value(t236355), lengthOf(p_99915, SITE(147593)), 0); }); (void)(j_99919 = ({ const double t236353 = i_99918; i_99918 = (t236353 + 1.0); t236353; }))) {
{
double k_99920 = ({ double t236358 = ({ Value t236356 = element(element(p_99915, j_99919), 0.0); (num(t236356) * num(element(element(p_99915, i_99918), 1.0))); }); (t236358 - ({ Value t236357 = element(element(p_99915, i_99918), 0.0); (num(t236357) * num(element(element(p_99915, j_99919), 1.0))); })); });
(void)(a2_99916 = (a2_99916 + k_99920));
(void)(x_99917 = ({ double t236360 = x_99917; (t236360 + (num(({ Value t236359 = element(element(p_99915, j_99919), 0.0); add(t236359, element(element(p_99915, i_99918), 0.0)); })) * k_99920)); }));
}
} }
return (less(({ const Value t236362[] = {Value(a2_99916)}; call(G.abs10_4497, undefined, t236362, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_99915, 0.0), 0.0) : Value(({ double t236361 = (x_99917 / 3.0); (t236361 / a2_99916); })));
}
// bi 138944
Value w16846(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_4564, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// puff 139070
Value w16856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_100108 = c[0]; Value x_100109 = c[1]; Value y_100110 = c[2]; Value vx_100111 = c[3]; Value vy_100112 = c[4]; Value life_100113 = c[5]; Value t236700 = c[6]; if (t236700.undef()) t236700 = Value(1.0); Value size2_100114 = t236700; 
Value s2_100115 = get(self, NM(846), SITE(147874)); double i_100116 = (num(get(self, NM(2789), SITE(147875))) * 9.0);
(void)({ const double t236702 = ({ Value t236701 = add(get(self, NM(2789), SITE(147876)), Value(1.0)); Jmod(num(t236701), G.NS2_4568); }); set(self, NM(2789), Value(t236702), SITE(147877)); t236702; });
(void)({ const Value t236703 = x_100109; put(s2_100115, Value(i_100116), t236703); t236703; });
(void)({ const Value t236704 = y_100110; put(s2_100115, Value((i_100116 + 1.0)), t236704); t236704; });
(void)({ const Value t236705 = vx_100111; put(s2_100115, Value((i_100116 + 2.0)), t236705); t236705; });
(void)({ const Value t236706 = vy_100112; put(s2_100115, Value((i_100116 + 3.0)), t236706); t236706; });
(void)({ const Value t236707 = life_100113; put(s2_100115, Value((i_100116 + 4.0)), t236707); t236707; });
(void)({ const double t236708 = 0.0; put(s2_100115, Value((i_100116 + 5.0)), Value(t236708)); t236708; });
(void)({ const Value t236709 = type_100108; put(s2_100115, Value((i_100116 + 6.0)), t236709); t236709; });
(void)({ const Value t236710 = size2_100114; put(s2_100115, Value((i_100116 + 7.0)), t236710); t236710; });
(void)({ const double t236712 = ({ Value t236711 = call(G.rnd2_4564, undefined, nullptr, uint32_t(0)); (num(t236711) * G.TAU58_4559); }); put(s2_100115, Value((i_100116 + 8.0)), Value(t236712)); t236712; });
return undefined;
}
// list 139514
Value w16871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_100223 = Value(array()); Value t_100224 = get(self, NM(174), SITE(148083)); Value A3_100225 = get(self, NM(2204), SITE(148084)); Value stands5_100226 = Value(function(w16872, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1915), SITE(148085)))) {
return l_100223;
}
if (truthy(A3_100225)) {
(void)({ const Value t237099 = get(A3_100225, NM(425), SITE(148086)); ({ const Value t237100[] = {Value(function(w16873, "", 2, {A3_100225, l_100223, self}, 2))}; invoke(t237099, NM(21), SITE(148087), t237100, uint32_t(1)); }); });
}
for (Walk t237101(get(self, NM(1915), SITE(148088))); t237101.next();) { Value B14_100237 = t237101.now();
if ((!equal(B14_100237, A3_100225) && ({ Value t237105 = get(B14_100237, NM(91), SITE(148089)); !equal(t237105, ({ Value t237103; t237103 = ({ const Value t237104 = A3_100225; if (t237104.none()) goto L237102; get(t237104, NM(91), SITE(148090)); }); L237102: t237103; })); }))) {
(void)({ const Value t237106 = get(B14_100237, NM(425), SITE(148091)); ({ const Value t237107[] = {Value(function(w16874, "", 2, {l_100223, stands5_100226, B14_100237, t_100224, self}, 2))}; invoke(t237106, NM(21), SITE(148092), t237107, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(1140), SITE(148093)), TX(628))) {
{
(void)({ const Value t237108 = l_100223; ({ const Value t237109[] = {made(SHAPE(2303), {TX(1492), Value(31.0), Value(9.4), Value((G.EL_4587 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(2304), {TX(966), Value(4.0), Value(24.0), Value((G.ER_4588 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t237108, NM(2), SITE(148094), t237109, uint32_t(2)); }); });
(void)({ const Value t237110 = l_100223; ({ const Value t237111[] = {made(SHAPE(2305), {TX(2678), Value(2.0), Value(1.5), Value((G.EL_4587 - 0.95)), Value(0.34), Value(1.0), TX(1396), Value(1.0)})}; invoke(t237110, NM(2), SITE(148095), t237111, uint32_t(1)); }); });
{ double i_100240 = 0.0;
for (; (i_100240 < 3.0); (i_100240 = (i_100240 + 1.0))) {
(void)({ const Value t237113 = l_100223; ({ const Value t237114[] = {made(SHAPE(2306), {TX(1482), Value((20.0 + i_100240)), ({ Value t237117 = ({ Value t237115 = add(get(self, NM(81), SITE(148096)), Value(2.6)); add(t237115, Value((i_100240 * 0.8))); }); add(t237117, Value((0.3 * std::sin(({ double t237116 = (num(t_100224) * 0.3); (t237116 + i_100240); }))))); }), Value(({ double t237118 = (G.EL_4587 - 0.75); (t237118 - (0.3 * i_100240)); })), Value((truthy(double(i32(i_100240) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t237119[] = {Value(std::sin(({ double t237120 = (num(t_100224) * 1.3); (t237120 + (i_100240 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t237119, uint32_t(3)); })})}; invoke(t237113, NM(2), SITE(148097), t237114, uint32_t(1)); }); });
} }
}
}
return l_100223;
}
// function 141347
Value w16971(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value out10_100612 = c.fn->held_()[0]; const Value D11_100613 = c.fn->held_()[1]; const Value k_100607 = c.fn->held_()[2]; const double n3_100614 = num(c.fn->held_()[3]);  Value s2_100620 = c[0]; Value i_100621 = c[1]; 
return made(SHAPE(2314), {s2_100620, out10_100612, null, listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), D11_100613, (equal(D11_100613, G.DALED_4697) ? ({ const Value t237984 = self; ({ const Value t237985[] = {s2_100620, k_100607}; invoke(t237984, NM(1991), SITE(148789), t237985, uint32_t(2)); }); }) : Value(0.0)), Value((equal(D11_100613, G.DALED_4697) && ((!truthy(i_100621) && !truthy(({ const Value t237986 = self; ({ const Value t237987[] = {Value((num(k_100607) - 1.0))}; invoke(t237986, NM(1794), SITE(148790), t237987, uint32_t(1)); }); }))) || (equal(i_100621, Value(n3_100614)) && !truthy(({ const Value t237988 = self; ({ const Value t237989[] = {add(k_100607, Value(1.0))}; invoke(t237988, NM(1794), SITE(148791), t237989, uint32_t(1)); }); }))))))});
}
// span7 141687
Value w17025(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_100926 = c.fn->held_()[0]; const Value w_100913 = c.fn->held_()[1]; const Value fine2_100911 = c.fn->held_()[2]; const Value D11_100910 = c.fn->held_()[3]; const Value side8_100979 = c.fn->held_()[4]; const Value lines7_100941 = c.fn->held_()[5]; const Value at19_100940 = c.fn->held_()[6]; const Value k_100907 = c.fn->held_()[7]; const Value seen4_100942 = c.fn->held_()[8]; const Value oy_100918 = c.fn->held_()[9];  Value p_100987 = c[0]; 
Value l_100988 = Value(array()); Value cut3_100989 = (truthy(M7_100926) ? null : ({ const Value t238985[] = {w_100913, get(p_100987, NM(103), SITE(149636))}; call(G.front5_4345, undefined, t238985, uint32_t(2)); })); Value dale_100990 = ({ const Value t238986[] = {w_100913, get(p_100987, NM(103), SITE(149637))}; call(G.at12_4200, undefined, t238986, uint32_t(2)); }); Value Q6_100991 = (truthy(fine2_100911) ? ({ const Value t238987 = self; ({ const Value t238988[] = {get(p_100987, NM(103), SITE(149638)), D11_100910}; invoke(t238987, NM(3504), SITE(149639), t238988, uint32_t(2)); }); }) : null);
double j__100992 = 0.0;
for (Walk t238989(D11_100910); t238989.next();) { Value d0_100994 = t238989.now();
{
Value d_100995 = ((equal(d0_100994, Value(1.7)) && !equal(cut3_100989, null)) ? ({ const Value t238990[] = {cut3_100989}; call(G.wing3_4344, undefined, t238990, uint32_t(1)); }) : d0_100994);
Value e_100996 = (less(side8_100979, Value(0.0), 0) ? get(p_100987, NM(1070), SITE(149640)) : get(p_100987, NM(1788), SITE(149641))); Value z_100997 = ({ const Value t238991 = self; ({ const Value t238992[] = {p_100987, Value((num(side8_100979) * num(add(e_100996, d_100995))))}; invoke(t238991, NM(1809), SITE(149642), t238992, uint32_t(2)); }); });
Value h4_100998 = (truthy(({ const bool t238996 = (less(d_100995, Value(0.6), 0) && !truthy(dale_100990)); !t238996 ? Value(t238996) : ({ const Value t238995 = M7_100926; truthy(t238995) ? t238995 : Value(!truthy(get(p_100987, NM(1795), SITE(149645)))); }); })) ? Value((num(get(p_100987, NM(542), SITE(149643))) - 0.02)) : ({ const Value t238993 = self; ({ const Value t238994[] = {Q6_100991, side8_100979, Value(j__100992), p_100987, add(e_100996, d_100995), z_100997}; invoke(t238993, NM(423), SITE(149644), t238994, uint32_t(6)); }); })); Value wet7_100999 = null;
(j__100992 = (j__100992 + 1.0));
if (({ Value t238997 = h4_100998; less(t238997, Value((num(get(p_100987, NM(542), SITE(149646))) - 890.0)), 0); })) {
(void)(h4_100998 = Value((num(get(p_100987, NM(542), SITE(149647))) - 890.0)));
}
if (less(side8_100979, Value(0.0), 0)) {
{
(void)(wet7_100999 = ({ const Value t238998 = self; ({ const Value t238999[] = {get(p_100987, NM(103), SITE(149648)), z_100997, h4_100998, Value(true)}; invoke(t238998, NM(1597), SITE(149649), t238999, uint32_t(4)); }); }));
if (truthy(({ const bool t239001 = (!equal(wet7_100999, null) && less(z_100997, Value(90.0), 0)); !t239001 ? Value(t239001) : ({ const Value t239000[] = {w_100913, get(p_100987, NM(103), SITE(149650))}; call(G.ditch_4678, undefined, t239000, uint32_t(2)); }); }))) {
(void)(wet7_100999 = null);
}
if (!equal(wet7_100999, null)) {
(void)(h4_100998 = wet7_100999);
}
}
} else {
if ((!truthy(M7_100926) && less(({ const Value t239002 = get(self, NM(104), SITE(149651)); ({ const Value t239003[] = {get(p_100987, NM(103), SITE(149652)), z_100997, Value(1.0)}; invoke(t239002, NM(599), SITE(149653), t239003, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_100999 = ({ const Value t239004 = self; ({ const Value t239005[] = {get(p_100987, NM(103), SITE(149654)), z_100997, h4_100998, Value(true)}; invoke(t239004, NM(1597), SITE(149655), t239005, uint32_t(4)); }); }));
if (!equal(wet7_100999, null)) {
(void)(h4_100998 = wet7_100999);
}
}
}
}
if (truthy(({ const Value t239006 = get(p_100987, NM(1795), SITE(149656)); !truthy(t239006) ? t239006 : M7_100926; }))) {
{
(void)(h4_100998 = ({ const Value t239007 = get(self, NM(606), SITE(149657)); ({ const Value t239008[] = {M7_100926, p_100987, z_100997, d_100995, h4_100998}; invoke(t239007, NM(1465), SITE(149658), t239008, uint32_t(5)); }); }));
(void)(wet7_100999 = null);
}
} else {
if (truthy(({ const Value t239009 = get(p_100987, NM(1795), SITE(149659)); !truthy(t239009) ? t239009 : Value(less(d_100995, Value(60.0), 0)); }))) {
(void)(wet7_100999 = null);
} else {
if (truthy(({ const Value t239010 = M7_100926; !truthy(t239010) ? t239010 : Value(less(d_100995, Value(0.4), 1)); }))) {
{
(void)(h4_100998 = ({ const Value t239011 = get(self, NM(606), SITE(149660)); ({ const Value t239012[] = {M7_100926, p_100987, d_100995, h4_100998}; invoke(t239011, NM(654), SITE(149661), t239012, uint32_t(4)); }); }));
for (Walk t239013(get(M7_100926, NM(3434), SITE(149662))); t239013.next();) { Value q2_101003 = t239013.now();
if (({ double t239017 = ({ double t239016 = ({ Value t239014 = get(p_100987, NM(103), SITE(149663)); (num(t239014) - num(get(q2_101003, NM(331), SITE(149664)))); }); Jhypot(t239016, ({ Value t239015 = (less(side8_100979, Value(0.0), 0) ? z_100997 : Value((63.7 - num(z_100997)))); (num(t239015) - num(get(q2_101003, NM(1750), SITE(149665)))); })); }); (t239017 < (num(get(q2_101003, NM(329), SITE(149666))) - 5.0)); })) {
(void)(h4_100998 = Value((({ Value t239018 = h4_100998; Jmin(num(t239018), num(get(p_100987, NM(542), SITE(149667)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_101000 = ((((equal(wet7_100999, null) && !truthy(get(w_100913, NM(482), SITE(149675)))) && less(z_100997, Value(78.0), 1)) && !(less(side8_100979, Value(0.0), 0) && !equal(({ const Value t239025 = self; ({ const Value t239026[] = {get(p_100987, NM(103), SITE(149676)), z_100997, h4_100998}; invoke(t239025, NM(1597), SITE(149677), t239026, uint32_t(3)); }); }), null))) ? ({ Value t239024 = ({ const Value t239019 = self; ({ const Value t239020[] = {get(p_100987, NM(103), SITE(149668)), z_100997, h4_100998, side8_100979}; invoke(t239019, NM(1113), SITE(149669), t239020, uint32_t(4)); }); }); (num(t239024) * (less(side8_100979, Value(0.0), 0) ? ({ double t239023 = f17024(get(p_100987, NM(103), SITE(149670)), z_100997, seen4_100942); (t239023 * num((truthy(lengthOf(lines7_100941, SITE(149674))) ? ({ const Value t239021 = get(self, NM(342), SITE(149671)); ({ const Value t239022[] = {lines7_100941, get(p_100987, NM(103), SITE(149672)), z_100997}; invoke(t239021, NM(294), SITE(149673), t239022, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_101000 > 0.0) && !truthy(M7_100926))) {
(void)(wo2_101000 = ({ double t239033 = wo2_101000; (t239033 * (1.0 - num(({ const Value t239027[] = {Value(({ Value t239032 = ({ const Value t239028 = get(self, NM(104), SITE(149678)); ({ const Value t239029[] = {Value((num(get(p_100987, NM(103), SITE(149679))) - 9.0)), z_100997, side8_100979}; invoke(t239028, NM(599), SITE(149680), t239029, uint32_t(3)); }); }); Jmax(num(t239032), num(({ const Value t239030 = get(self, NM(104), SITE(149681)); ({ const Value t239031[] = {add(get(p_100987, NM(103), SITE(149682)), Value(9.0)), z_100997, side8_100979}; invoke(t239030, NM(599), SITE(149683), t239031, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t239027, uint32_t(3)); })))); }));
}
if ((wo2_101000 > 0.0)) {
(void)(h4_100998 = ({ Value t239036 = h4_100998; add(t239036, Value(({ double t239035 = wo2_101000; (t239035 * (6.5 + (7.0 * num(({ const Value t239034[] = {get(w_100913, NM(492), SITE(149684)), Value(78.0), Value(Jround(num(get(p_100987, NM(103), SITE(149685))))), Value(double(i32(num(z_100997)) | i32(0.0)))}; call(G.hash_268, undefined, t239034, uint32_t(4)); }))))); }))); }));
}
Value G23_101001 = ((equal(D11_100910, G.DALED_4697) && less(d_100995, Value(420.0), 0)) ? ({ const Value t239037 = self; ({ const Value t239038[] = {Q6_100991, side8_100979, Value((j__100992 - 1.0)), get(p_100987, NM(103), SITE(149686)), z_100997, d_100995}; invoke(t239037, NM(1058), SITE(149687), t239038, uint32_t(6)); }); }) : null); Value v_101002 = (truthy(G23_101001) ? element(G23_101001, 0.0) : (equal(D11_100910, G.DALED_4697) ? ({ const Value t239039 = get(self, NM(104), SITE(149688)); ({ const Value t239040[] = {get(p_100987, NM(103), SITE(149689)), z_100997, side8_100979}; invoke(t239039, NM(599), SITE(149690), t239040, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t239041 = l_100988; ({ const Value t239042[] = {made(SHAPE(2322), {({ double t239043 = (num(side8_100979) * num(add(e_100996, d_100995))); f17020(p_100987, Value(t239043), h4_100998, oy_100918); }), h4_100998, wet7_100999, z_100997, d_100995, get(p_100987, NM(103), SITE(149691)), Value(wo2_101000), v_101002, (truthy(G23_101001) ? element(G23_101001, 5.0) : Value(0.0)), G23_101001})}; invoke(t239041, NM(2), SITE(149692), t239042, uint32_t(1)); }); });
if ((equal(d0_100994, Value(1.7)) && !equal(cut3_100989, null))) {
{
Value q2_101004 = element(l_100988, (num(lengthOf(l_100988, SITE(149693))) - 1.0));
(void)({ const Value t239046 = ({ Obj* t239044 = object(3); copyInto(t239044, q2_101004); t239044->put(NM(140), Value((num(get(p_100987, NM(542), SITE(149694))) - 0.04))); t239044->put(NM(124), ({ double t239045 = (num(side8_100979) * num(add(e_100996, d_100995))); f17020(p_100987, Value(t239045), Value((num(get(p_100987, NM(542), SITE(149695))) - 0.04)), oy_100918); })); Value{t239044}; }); set(q2_101004, NM(433), t239046, SITE(149696)); t239046; });
}
}
}
}
Value m__100993 = (equal(D11_100910, G.DALED_4697) ? ({ const Value t239047 = self; ({ const Value t239048[] = {get(p_100987, NM(103), SITE(149697)), k_100907}; invoke(t239047, NM(1991), SITE(149698), t239048, uint32_t(2)); }); }) : Value(0.0));
if (less(m__100993, Value(0.0), 1)) {
{
{ double j_101005 = 0.0;
for (; ({ double t239050 = j_101005; less(Value(t239050), lengthOf(D11_100910, SITE(149699)), 0); }); (j_101005 = (j_101005 + 1.0))) {
if (truthy(({ Value t239051 = G.MORE_4698; element(t239051, j_101005); }))) {
{
const Value t239053 = listOf(({ Value t239052 = G.MORE_4698; element(t239052, j_101005); })); Value i0_101006 = element(t239053, 0.0); Value i1_101007 = element(t239053, 1.0); Value u_101008 = element(t239053, 2.0); Value a2_101009 = element(l_100988, i0_101006); Value b_101010 = element(l_100988, i1_101007); Value q2_101011 = element(l_100988, j_101005);
if ((less(m__100993, Value(1.0), 0) && ((!equal(get(q2_101011, NM(754), SITE(149700)), null) || !equal(get(a2_101009, NM(754), SITE(149701)), null)) || !equal(get(b_101010, NM(754), SITE(149702)), null)))) {
continue;
}
(void)({ const Value t239056 = ({ const Value t239054[] = {get(q2_101011, NM(140), SITE(149703)), ({ const Value t239055[] = {get(a2_101009, NM(140), SITE(149704)), get(b_101010, NM(140), SITE(149705)), u_101008}; call(G.mix3_265, undefined, t239055, uint32_t(3)); }), m__100993}; call(G.mix3_265, undefined, t239054, uint32_t(3)); }); set(q2_101011, NM(140), t239056, SITE(149706)); t239056; });
(void)({ const Value t239059 = ({ const Value t239057 = get(q2_101011, NM(124), SITE(149707)); ({ const Value t239058[] = {Value(function(w17026, "", 2, {a2_101009, b_101010, u_101008, m__100993}, 2))}; invoke(t239057, NM(16), SITE(149708), t239058, uint32_t(1)); }); }); set(q2_101011, NM(124), t239059, SITE(149709)); t239059; });
(void)({ const Value t239062 = ({ const Value t239060[] = {get(q2_101011, NM(334), SITE(149710)), ({ const Value t239061[] = {get(a2_101009, NM(334), SITE(149711)), get(b_101010, NM(334), SITE(149712)), u_101008}; call(G.mix3_265, undefined, t239061, uint32_t(3)); }), m__100993}; call(G.mix3_265, undefined, t239060, uint32_t(3)); }); set(q2_101011, NM(334), t239062, SITE(149713)); t239062; });
if (equal(m__100993, Value(1.0))) {
(void)({ const Value t239063 = ((equal(get(a2_101009, NM(754), SITE(149715)), null) || equal(get(b_101010, NM(754), SITE(149716)), null)) ? null : get(a2_101009, NM(754), SITE(149714))); set(q2_101011, NM(754), t239063, SITE(149717)); t239063; });
}
}
}
} }
}
}
(void)({ Value t239065 = (less(side8_100979, Value(0.0), 0) ? TX(11863) : TX(13915)); ({ const Value t239064 = get(element(l_100988, 0.0), NM(140), SITE(149718)); put(p_100987, t239065, t239064); t239064; }); });
(void)({ Value t239067 = (less(side8_100979, Value(0.0), 0) ? TX(13916) : TX(13917)); ({ const bool t239066 = !equal(get(element(l_100988, 0.0), NM(754), SITE(149719)), null); put(p_100987, t239067, Value(t239066)); t239066; }); });
return l_100988;
}
// function 142147
Value w17103(const Call& c) { Globals& G = *now_; (void)c;   const Value X_101307 = c.fn->held_()[0];  Value i_101315 = c[0]; 
return Value(((equal(get(i_101315, NM(83), SITE(150092)), TX(54)) || (equal(get(i_101315, NM(83), SITE(150093)), TX(55)) && ({ Value t239415 = get(i_101315, NM(492), SITE(150094)); !equal(t239415, ({ 0.0; undefined; })); }))) && ({ double t239416 = std::fabs((num(X_101307) - num(get(i_101315, NM(103), SITE(150095))))); less(Value(t239416), add(get(G.STOP_1480, NM(123), SITE(150096)), Value(40.0)), 0); })));
}
// crowned 142515
Value w17174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101774 = c[0]; Value z_101775 = c[1]; Value side8_101776 = c[2]; Value half6_101777 = c[3]; Value out10_101778 = c[4]; 
if (truthy(({ const Value t240206 = get(self, NM(606), SITE(150711)); truthy(t240206) ? t240206 : get(get(self, NM(4), SITE(150712)), NM(482), SITE(150713)); }))) {
return Value(0.0);
}
Value w_101779 = get(self, NM(4), SITE(150714)); Value M7_101780 = construct(global(NM(679), SITE(150715)), nullptr, uint32_t(0)); Value tops2_101781 = Value(function(w17175, "tops2", 3, {M7_101780, out10_101778, side8_101776, w_101779, self}, 2));
double most2_101782 = 0.0;
for (Walk t240207(listed({Value((num(X_101774) - num(half6_101777))), X_101774, add(X_101774, half6_101777)})); t240207.next();) { Value x_101792 = t240207.now();
{
Value D11_101793 = ({ const Value t240208 = self; ({ const Value t240209[] = {Value(std::floor((num(x_101792) / G.PIECE_4680)))}; invoke(t240208, NM(3487), SITE(150716), t240209, uint32_t(1)); }); }); Value p_101794 = ({ const Value t240210 = self; ({ const Value t240211[] = {x_101792, out10_101778}; invoke(t240210, NM(178), SITE(150717), t240211, uint32_t(2)); }); }); double a2_101795 = (std::floor((num(x_101792) / 10.0)) * 10.0); double u_101796 = ((num(x_101792) - a2_101795) / 10.0); double d0_101797 = ({ double t240212 = (num(z_101775) - num((less(side8_101776, Value(0.0), 0) ? add(Value(30.0), get(p_101794, NM(1070), SITE(150718))) : Value(35.6)))); Jmax(t240212, num(add(half6_101777, Value(3.0)))); });
for (Walk t240213(listed({Value(d0_101797), Value((d0_101797 + 10.0))})); t240213.next();) { Value d_101798 = t240213.now();
{
double j_101799 = 0.0;
while ((({ double t240214 = j_101799; (t240214 < (num(lengthOf(D11_101793, SITE(150719))) - 2.0)); }) && less(element(D11_101793, (j_101799 + 1.0)), d_101798, 0))) {
(j_101799 = (j_101799 + 1.0));
}
Value v_101800 = ({ const Value t240215[] = {Value(({ double t240217 = (num(d_101798) - num(element(D11_101793, j_101799))); (t240217 / ({ Value t240216 = element(D11_101793, (j_101799 + 1.0)); (num(t240216) - num(element(D11_101793, j_101799))); })); }))}; call(G.clamp4_264, undefined, t240215, uint32_t(1)); }); Value A3_101801 = ({ const Value t240218[] = {Value(a2_101795), Value(j_101799), D11_101793}; call(tops2_101781, undefined, t240218, uint32_t(3)); }); Value B14_101802 = ({ const Value t240219[] = {Value(a2_101795), Value((j_101799 + 1.0)), D11_101793}; call(tops2_101781, undefined, t240219, uint32_t(3)); }); Value C7_101803 = ({ const Value t240220[] = {Value((a2_101795 + 10.0)), Value(j_101799), D11_101793}; call(tops2_101781, undefined, t240220, uint32_t(3)); }); Value E2_101804 = ({ const Value t240221[] = {Value((a2_101795 + 10.0)), Value((j_101799 + 1.0)), D11_101793}; call(tops2_101781, undefined, t240221, uint32_t(3)); });
(void)(most2_101782 = ({ double t240225 = most2_101782; Jmax(t240225, num(({ const Value t240222[] = {({ const Value t240223[] = {A3_101801, B14_101802, v_101800}; call(G.mix3_265, undefined, t240223, uint32_t(3)); }), ({ const Value t240224[] = {C7_101803, E2_101804, v_101800}; call(G.mix3_265, undefined, t240224, uint32_t(3)); }), Value(u_101796)}; call(G.mix3_265, undefined, t240222, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_101782);
}
// function 142831
Value w17219(const Call& c) { (void)c;   const Value i_101912 = c.fn->held_()[0];  Value t_102008 = c[0]; 
return Value((((equal(get(t_102008, NM(83), SITE(151643)), TX(492)) && !truthy(get(t_102008, NM(484), SITE(151644)))) && ({ Value t240984 = get(i_101912, NM(477), SITE(151645)); less(t240984, add(get(t_102008, NM(103), SITE(151646)), Value(70.0)), 1); })) && ({ Value t240985 = get(i_101912, NM(477), SITE(151647)); less(t240985, Value((num(get(t_102008, NM(101), SITE(151648))) - 120.0)), 0); })));
}
// throws 143100
Value w17247(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102270 = c[0]; Value put7_102271 = c[1]; Value half6_102272 = c[2]; Value lean6_102273 = c[3]; Value deep4_102274 = c[4]; Value u_102275 = c[5]; 
Value c2_102276 = get(i_102270, NM(1821), SITE(152041)); Value T6_102277 = ({ Value t241343; t241343 = ({ const Value t241344 = get(c2_102276, NM(621), SITE(152042)); if (t241344.none()) goto L241342; get(t241344, NM(688), SITE(152043)); }); L241342: t241343; });
if (truthy(({ const bool t241345 = !truthy(T6_102277); t241345 ? Value(t241345) : get(self, NM(606), SITE(152044)); }))) {
return undefined;
}
Value V5_102278 = Value(array()); Value h4_102279 = get(T6_102277, NM(140), SITE(152045)); double n3_102280 = std::ceil((num(half6_102272) / 10.0)); double low9_102281 = Jmax(0.0, num(get(c2_102276, NM(368), SITE(152046)))); double v0_102282 = (less(get(c2_102276, NM(368), SITE(152050)), Value(0.0), 0) ? ({ Value t241347 = get(c2_102276, NM(369), SITE(152047)); (num(t241347) / ({ Value t241346 = get(c2_102276, NM(369), SITE(152048)); (num(t241346) - num(get(c2_102276, NM(368), SITE(152049)))); })); }) : 1.0);
{ double e_102285 = 0.0;
for (; (e_102285 < n3_102280); (e_102285 = (e_102285 + 1.0))) {
{
double a3_102286 = ({ double t241350 = (-num(half6_102272)); (t241350 + (({ double t241349 = (2.0 * num(half6_102272)); (t241349 * e_102285); }) / n3_102280)); }); double b_102287 = (a3_102286 + ((2.0 * num(half6_102272)) / n3_102280));
if ((less(({ const Value t241351[] = {Value(a3_102286)}; call(u_102275, undefined, t241351, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t241352[] = {Value(b_102287)}; call(u_102275, undefined, t241352, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t241353(listed({listed({Value(a3_102286), Value(v0_102282)}), listed({Value(b_102287), Value(v0_102282)}), listed({Value(b_102287), Value(0.0)}), listed({Value(a3_102286), Value(v0_102282)}), listed({Value(b_102287), Value(0.0)}), listed({Value(a3_102286), Value(0.0)})})); t241353.next();) { const Value t241354 = listOf(t241353.now()); Value x_102288 = element(t241354, 0.0); Value v_102289 = element(t241354, 1.0);
(void)({ const Value t241355 = V5_102278; ({ Arr* t241356 = array(6); spread(t241356, ({ const Value t241357[] = {x_102288, Value(0.0)}; call(put7_102271, undefined, t241357, uint32_t(2)); })); t241356->push(({ const Value t241358[] = {x_102288}; call(u_102275, undefined, t241358, uint32_t(1)); })); t241356->push(v_102289); t241356->push(Value(0.0)); t241356->push((truthy(v_102289) ? Value(low9_102281) : get(c2_102276, NM(369), SITE(152051)))); spread(t241356, lean6_102273); const Value t241356r = invoke(t241355, NM(2), SITE(152052), t241356->a, uint32_t(t241356->n)); keep(t241356); t241356r; }); });
}
}
} }
for (Walk t241359(get(T6_102277, NM(162), SITE(152053))); t241359.next();) { const Value t241360 = listOf(t241359.now()); Value m3_102290 = element(t241360, 0.0); Value H7_102291 = element(t241360, 1.0);
{
if (less(Value(std::fabs(num(m3_102290))), half6_102272, 1)) {
continue;
}
Value q2_102292 = ({ const Value t241361[] = {m3_102290, Value(0.0)}; call(put7_102271, undefined, t241361, uint32_t(2)); }); double a3_102293 = ({ Value t241362 = get(c2_102276, NM(321), SITE(152054)); Jmax(num(t241362), (num(m3_102290) - 3.0)); }); double b_102294 = ({ Value t241363 = get(c2_102276, NM(322), SITE(152055)); Jmin(num(t241363), num(add(m3_102290, Value(3.0)))); }); double vt_102295 = Jmax(0.0, ({ double t241365 = ((num(get(c2_102276, NM(369), SITE(152056))) - num(H7_102291)) - 1.0); (t241365 / ({ Value t241364 = get(c2_102276, NM(369), SITE(152057)); (num(t241364) - num(get(c2_102276, NM(368), SITE(152058)))); })); })); double ht_102296 = ({ Value t241367 = get(c2_102276, NM(369), SITE(152059)); (num(t241367) - (vt_102295 * ({ Value t241366 = get(c2_102276, NM(369), SITE(152060)); (num(t241366) - num(get(c2_102276, NM(368), SITE(152061)))); }))); });
for (Walk t241368(listed({listed({Value(a3_102293), Value(1.0)}), listed({Value(b_102294), Value(1.0)}), listed({Value(b_102294), Value(0.0)}), listed({Value(a3_102293), Value(1.0)}), listed({Value(b_102294), Value(0.0)}), listed({Value(a3_102293), Value(0.0)})})); t241368.next();) { const Value t241369 = listOf(t241368.now()); Value x_102297 = element(t241369, 0.0); Value v_102298 = element(t241369, 1.0);
(void)({ const Value t241370 = V5_102278; ({ Arr* t241371 = array(6); spread(t241371, q2_102292); t241371->push(({ const Value t241372[] = {x_102297}; call(u_102275, undefined, t241372, uint32_t(1)); })); t241371->push(Value((truthy(v_102298) ? v0_102282 : vt_102295))); t241371->push(Value((num(x_102297) - num(m3_102290)))); t241371->push(Value((truthy(v_102298) ? low9_102281 : ht_102296))); spread(t241371, lean6_102273); const Value t241371r = invoke(t241370, NM(2), SITE(152062), t241371->a, uint32_t(t241371->n)); keep(t241371); t241371r; }); });
}
}
}

double a2_102284 = 0.0;
{ double e_102305 = 1.0;
for (; ({ double t241374 = e_102305; less(Value(t241374), lengthOf(h4_102279, SITE(152063)), 2); }); (e_102305 = (e_102305 + 1.0))) {
{
if (((({ double t241375 = e_102305; less(Value(t241375), lengthOf(h4_102279, SITE(152064)), 0); }) && (std::fabs(({ Value t241376 = element(h4_102279, e_102305); (num(t241376) - num(element(h4_102279, a2_102284))); })) < 0.5)) && (({ double t241377 = e_102305; (t241377 - a2_102284); }) < 12.0))) {
continue;
}
double m0_102306 = ({ double t241380 = (-num(half6_102272)); Jmax(t241380, num(({ Value t241379 = get(T6_102277, NM(321), SITE(152065)); add(t241379, Value(({ double t241378 = a2_102284; (t241378 * num(get(T6_102277, NM(681), SITE(152066)))); }))); }))); }); double m1_102307 = Jmin(num(half6_102272), num(({ Value t241382 = get(T6_102277, NM(321), SITE(152067)); add(t241382, Value(({ double t241381 = e_102305; (t241381 * num(get(T6_102277, NM(681), SITE(152068)))); }))); }))); Value H7_102308 = element(h4_102279, a2_102284);
if ((less(H7_102308, Value(2.4), 1) && (m1_102307 > m0_102306))) {
{
(void)({ Value t241385 = ({ const Value t241383[] = {Value(m0_102306), Value(0.0)}; call(put7_102271, undefined, t241383, uint32_t(2)); }); f17248(t241385, ({ const Value t241384[] = {Value(m1_102307), Value(0.0)}; call(put7_102271, undefined, t241384, uint32_t(2)); }), H7_102308, H7_102308, V5_102278, lean6_102273); });
for (Walk t241386(listed({listed({Value(m0_102306), element(h4_102279, (a2_102284 - 1.0))}), listed({Value(m1_102307), element(h4_102279, e_102305)})})); t241386.next();) { const Value t241387 = listOf(t241386.now()); Value m3_102309 = element(t241387, 0.0); Value near14_102310 = element(t241387, 1.0);
if (!less(near14_102310, Value((num(H7_102308) - 1.5)), 1)) {
(void)({ Value t241390 = ({ const Value t241388[] = {m3_102309, Value(0.0)}; call(put7_102271, undefined, t241388, uint32_t(2)); }); f17248(t241390, ({ const Value t241389[] = {m3_102309, deep4_102274}; call(put7_102271, undefined, t241389, uint32_t(2)); }), H7_102308, H7_102308, V5_102278, lean6_102273); });
}
}
}
}
(void)(a2_102284 = e_102305);
}
} }
if (truthy(lengthOf(V5_102278, SITE(152069)))) {
(void)({ const Value t241394 = ({ const Value t241391 = get(self, NM(522), SITE(152070)); ({ const Value t241392[] = {TX(198), ({ const Value t241393[] = {V5_102278}; construct(global(NM(205), SITE(152071)), t241393, uint32_t(1)); })}; invoke(t241391, NM(1890), SITE(152072), t241392, uint32_t(2)); }); }); set(i_102270, NM(234), t241394, SITE(152073)); t241394; });
}
return undefined;
}
// move 143605
Value w17292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_102566 = c[0]; Value ds_102567 = c[1]; Value dt_102568 = c[2]; Value a2_102569 = c[3]; 
double z_102570 = Jmax(600.0, (num(get(e_102566, NM(493), SITE(152868))) - num(ds_102567))); Value d_102571 = ({ const Value t242103[] = {Value((num(get(e_102566, NM(1506), SITE(152869))) - num(a2_102569)))}; call(G.wrap_4724, undefined, t242103, uint32_t(1)); });
if ((std::fabs(num(d_102571)) < 1.45)) {
(void)({ const Value t242104 = e_102566; const Value t242106 = get(t242104, NM(1506), SITE(152870)); const Value t242107 = add(t242106, Value((num(d_102571) * ((num(get(e_102566, NM(493), SITE(152871))) / z_102570) - 1.0)))); set(t242104, NM(1506), t242107, SITE(152872)); t242107; });
}
(void)({ const Value t242108 = e_102566; const Value t242110 = get(t242108, NM(1506), SITE(152873)); const double t242111 = (num(t242110) - ((num(({ const Value t242115 = ({ Value t242113; t242113 = ({ const Value t242114 = get(self, NM(1373), SITE(152874)); if (t242114.none()) goto L242112; element(t242114, 0.0); }); L242112: t242113; }); truthy(t242115) ? t242115 : Value(0.0); })) * num(dt_102568)) / z_102570)); set(t242108, NM(1506), Value(t242111), SITE(152875)); t242111; });
(void)({ const double t242116 = z_102570; set(e_102566, NM(493), Value(t242116), SITE(152876)); t242116; });
(void)({ const Value t242117 = e_102566; const Value t242119 = get(t242117, NM(103), SITE(152877)); const Value t242120 = add(t242119, ds_102567); set(t242117, NM(103), t242120, SITE(152878)); t242120; });
return undefined;
}
// function 145329
Value w17402(const Call& c) { (void)c;   const double k_103006 = num(c.fn->held_()[0]); const Value z_103005 = c.fn->held_()[1]; const Value d_102995 = c.fn->held_()[2]; const double C7_102996 = num(c.fn->held_()[3]); const double S44_102997 = num(c.fn->held_()[4]);  const Value t242998 = listOf(c[0]); Value a3_103007 = element(t242998, 0.0); Value b2_103008 = element(t242998, 1.0); 
return ({ double t242999 = (num(a3_103007) * k_103006); f17400(t242999, (less(b2_103008, Value(0.0), 0) ? b2_103008 : Value((num(b2_103008) * k_103006))), z_103005, d_102995, C7_102996, S44_102997); });
}
// hex9 145462
Value w17416(const Call& c) { (void)c;     Value s2_103089 = c[0]; 
Value q2_103090 = ({ const Value t243079 = regex(TX(13933), "i"); ({ const Value t243080[] = {({ const Value t243081 = s2_103089; truthy(t243081) ? t243081 : TX(2); })}; invoke(t243079, NM(553), SITE(153553), t243080, uint32_t(1)); }); });
return (truthy(q2_103090) ? ({ const Value t243082 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t243083[] = {Value(function(w17417, "", 1, {q2_103090}, 2))}; invoke(t243082, NM(16), SITE(153554), t243083, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 146068
Value w17476(const Call& c) { (void)c;     Value q2_103264 = c[0]; 
return element(q2_103264, 0.0);
}
// face7 146337
Value f17525(Value y_103503, Value z_103504, Value w0_103505, Value w1_103506, Value c2_103507, Value q2_103508, double o_103509, Value L5_103466, double g_103488, double back6_103476, Value C7_103471, Value U2_103469, Value V5_103470) { if (missing(o_103509)) o_103509 = 0.0; 
return ({ const Value t244214 = L5_103466; ({ const Value t244215[] = {f17523((g_103488 + (back6_103476 * o_103509)), y_103503, Value((-num(w0_103505))), C7_103471, U2_103469, V5_103470), f17523((g_103488 + (back6_103476 * o_103509)), y_103503, w0_103505, C7_103471, U2_103469, V5_103470), f17523((g_103488 + (back6_103476 * o_103509)), z_103504, w1_103506, C7_103471, U2_103469, V5_103470), f17523((g_103488 + (back6_103476 * o_103509)), z_103504, Value((-num(w1_103506))), C7_103471, U2_103469, V5_103470), c2_103507, q2_103508}; invoke(t244214, NM(1069), SITE(154680), t244215, uint32_t(6)); }); });
}
// spot7 146623
Value w17556(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_103691 = c.fn->held_()[0]; const Value e_103694 = c.fn->held_()[1];  Value s1_103700 = c[0]; Value o_103701 = c[1]; Value h4_103702 = c[2]; Value r4_103703 = c[3]; Value c2_103704 = c[4]; Value a2_103705 = c[5]; 
Value p_103706 = ({ const Value t244674 = self; ({ const Value t244675[] = {s1_103700, o_103701, h4_103702}; invoke(t244674, NM(81), SITE(155012), t244675, uint32_t(3)); }); });
(void)({ const Value t244676 = A3_103691; ({ const Value t244677[] = {listed({({ Value t244678 = element(p_103706, 0.0); add(t244678, element(e_103694, 0.0)); }), ({ Value t244679 = element(p_103706, 1.0); add(t244679, element(e_103694, 1.0)); }), ({ Value t244680 = element(p_103706, 2.0); add(t244680, element(e_103694, 2.0)); })}), r4_103703, listed({Value((num(element(c2_103704, 0.0)) / 255.0)), Value((num(element(c2_103704, 1.0)) / 255.0)), Value((num(element(c2_103704, 2.0)) / 255.0))}), a2_103705}; invoke(t244676, NM(1044), SITE(155013), t244677, uint32_t(4)); }); });
return undefined;
}
// bays 146914
Value w17574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103857 = c[0]; 
Value i_103858 = get(self, NM(81), SITE(155359));
return ({ double t245096 = (num(({ const Value t245094[] = {i_103858, add(get(i_103858, NM(103), SITE(155360)), x_103857)}; call(G.tar4_4451, undefined, t245094, uint32_t(2)); })) - 30.0); add(Value(t245096), ({ const Value t245095[] = {x_103857}; call(G.verge_2023, undefined, t245095, uint32_t(1)); })); });
}
// glow 148054
Value w17637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104249 = c[0]; Value K2_104250 = c[1]; Value L5_104251 = c[2]; Value time_104252 = c[3]; 
Value e_104253 = get(A3_104249, NM(287), SITE(156473)); double far8_104254 = Jmax(30.0, num(get(get(K2_104250, NM(501), SITE(156474)), NM(531), SITE(156475)))); Value dark5_104255 = get(L5_104251, NM(65), SITE(156476)); double seen4_104256 = Jmax(num(dark5_104255), (0.8 * num(({ const Value t246275[] = {({ const Value t246276 = get(K2_104250, NM(1324), SITE(156477)); truthy(t246276) ? t246276 : Value(0.0); })}; call(G.clamp4_264, undefined, t246275, uint32_t(1)); }))));
for (Walk t246277((truthy(({ const Value t246279 = get(self, NM(1062), SITE(156481)); !truthy(t246279) ? t246279 : get(A3_104249, NM(3627), SITE(156482)); })) ? ({ Arr* t246278 = array(2); spread(t246278, get(self, NM(117), SITE(156478))); t246278->push(get(self, NM(1062), SITE(156479))); Value{t246278}; }) : get(self, NM(117), SITE(156480)))); t246277.next();) { Value q2_104257 = t246277.now();
{
const Value t246280 = q2_104257; needObject(t246280); Value p_104258 = get(t246280, NM(124), SITE(156483)); Value o_104259 = get(t246280, NM(171), SITE(156484)); Value M7_104260 = ({ const Value t246281[] = {get(q2_104257, NM(60), SITE(156485)), get(q2_104257, NM(380), SITE(156486)), get(q2_104257, NM(374), SITE(156487))}; call(G.turnOf3_4756, undefined, t246281, uint32_t(3)); }); Value P15_104261 = Value(function(w17638, "P15", 3, {q2_104257, M7_104260}, 2)); double dist_104262 = ({ double t246284 = ({ Value t246282 = get(q2_104257, NM(7), SITE(156488)); (num(t246282) - num(element(e_104253, 0.0))); }); Jhypot(t246284, ({ Value t246283 = get(q2_104257, NM(493), SITE(156489)); (num(t246283) - num(element(e_104253, 2.0))); })); }); double air_104263 = std::exp((((-1.2) * dist_104262) / far8_104254)); double away3_104264 = ({ double t246289 = ({ double t246286 = ({ Value t246285 = element(e_104253, 0.0); (num(t246285) - num(get(q2_104257, NM(7), SITE(156490)))); }); (t246286 * num(element(M7_104260, 8.0))); }); (t246289 + ({ double t246288 = ({ Value t246287 = element(e_104253, 2.0); (num(t246287) - num(get(q2_104257, NM(493), SITE(156491)))); }); (t246288 * num(element(M7_104260, 10.0))); })); }); double see3_104265 = (away3_104264 / Jmax(1.0, dist_104262)); Value lit8_104266 = ({ const Value t246290 = get(q2_104257, NM(563), SITE(156492)); truthy(t246290) ? t246290 : Value(0.0); }); double grow3_104267 = (1.0 + (dist_104262 * 0.006)); double vo_104268 = (truthy(o_104259) ? ({ Value t246292 = ({ const Value t246291 = get(o_104259, NM(296), SITE(156493)); truthy(t246291) ? t246291 : Value(0.0); }); (num(t246292) * num(get(A3_104249, NM(656), SITE(156494)))); }) : 0.0); Value run9_104269 = (truthy(({ const Value t246296 = get(A3_104249, NM(1042), SITE(156498)); !truthy(t246296) ? t246296 : o_104259; })) ? listed({({ Value t246293 = element(get(A3_104249, NM(1042), SITE(156495)), 0.0); add(t246293, Value((num(element(M7_104260, 8.0)) * vo_104268))); }), ({ Value t246294 = element(get(A3_104249, NM(1042), SITE(156496)), 1.0); add(t246294, Value((num(element(M7_104260, 9.0)) * vo_104268))); }), ({ Value t246295 = element(get(A3_104249, NM(1042), SITE(156497)), 2.0); add(t246295, Value((num(element(M7_104260, 10.0)) * vo_104268))); })}) : null); bool last4_104270 = (!truthy(o_104259) || ({ Value t246304 = get(q2_104257, NM(126), SITE(156499)); equal(t246304, Value((num(({ const Value t246303 = ({ Value t246298; t246298 = ({ const Value t246302 = ({ const Value t246301 = ({ const Value t246299 = get(get(A3_104249, NM(173), SITE(156500)), NM(1512), SITE(156501)); ({ const Value t246300[] = {element(get(o_104259, NM(3617), SITE(156502)), 0.0)}; invoke(t246299, NM(75), SITE(156503), t246300, uint32_t(1)); }); }); if (t246301.none()) goto L246297; get(t246301, NM(798), SITE(156504)); }); if (t246302.none()) goto L246297; lengthOf(t246302, SITE(156505)); }); L246297: t246298; }); truthy(t246303) ? t246303 : Value(1.0); })) - 1.0))); }));
if (((see3_104265 > 0.05) && last4_104270)) {
{
bool br_104274 = (!truthy(({ const Value t246305[] = {p_104258, lit8_104266}; call(G.dumb_4899, undefined, t246305, uint32_t(2)); })) && (truthy(o_104259) ? less(get(o_104259, NM(392), SITE(156506)), Value(0.3), 1) : less(get(q2_104257, NM(392), SITE(156507)), Value(0.05), 1)));
for (Walk t246306(get(p_104258, NM(148), SITE(156508))); t246306.next();) { Value l_104275 = t246306.now();
{
Value two11_104276 = get(l_104275, NM(83), SITE(156509));
if ((((equal(two11_104276, TX(143)) || equal(two11_104276, TX(144))) || equal(two11_104276, TX(117))) || equal(two11_104276, TX(364)))) {
continue;
}
double a2_104277 = ((((br_104274 && !equal(two11_104276, TX(279))) ? 0.85 : (((less(lit8_104266, Value(0.1), 1) && !equal(two11_104276, TX(5217))) && !equal(two11_104276, TX(287))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen4_104256))) * air_104263);
if ((a2_104277 > 0.02)) {
{
bool mid6_104278 = equal(two11_104276, TX(287)); Value r4_104279 = (mid6_104278 ? Value(0.06) : ({ const Value t246307[] = {get(l_104275, NM(61), SITE(156510)), Value(0.05), Value(0.22)}; call(G.clamp4_264, undefined, t246307, uint32_t(3)); }));
(void)({ const Value t246308 = self; ({ const Value t246309[] = {A3_104249, P15_104261, l_104275, add(get(l_104275, NM(493), SITE(156511)), Value(0.04)), Value(((num(r4_104279) * (br_104274 ? 3.4 : 2.4)) * grow3_104267)), G.RED19_4894, Value((mid6_104278 ? (a2_104277 * 0.7) : a2_104277)), run9_104269}; invoke(t246308, NM(667), SITE(156512), t246309, uint32_t(8)); }); });
if ((br_104274 && !mid6_104278)) {
(void)({ const Value t246310 = self; ({ const Value t246311[] = {A3_104249, P15_104261, l_104275, add(get(l_104275, NM(493), SITE(156513)), Value(0.05)), Value(((num(r4_104279) * 1.7) * grow3_104267)), G.HOT2_4893, Value(a2_104277)}; invoke(t246310, NM(667), SITE(156514), t246311, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t246312 = (((see3_104265 > 0.05) && last4_104270) && (dist_104262 < 160.0)); !t246312 ? Value(t246312) : (truthy(o_104259) ? Value(less(get(o_104259, NM(1181), SITE(156515)), Value((-0.05)), 0)) : get(q2_104257, NM(158), SITE(156516))); }))) {
{
for (Walk t246313(get(p_104258, NM(148), SITE(156517))); t246313.next();) { Value l_104280 = t246313.now();
if (equal(get(l_104280, NM(83), SITE(156518)), TX(144))) {
{
(void)({ const Value t246314 = self; ({ const Value t246315[] = {A3_104249, P15_104261, l_104280, add(get(l_104280, NM(493), SITE(156519)), Value(0.05)), Value(((Jmax(0.05, num(get(l_104280, NM(61), SITE(156520)))) * 2.6) * grow3_104267)), G.WHITE33_4897, Value(((0.55 + (0.35 * num(dark5_104255))) * air_104263))}; invoke(t246314, NM(667), SITE(156521), t246315, uint32_t(7)); }); });
(void)({ const Value t246316 = self; ({ const Value t246317[] = {A3_104249, P15_104261, l_104280, add(get(l_104280, NM(493), SITE(156522)), Value(0.06)), Value(((Jmax(0.04, num(get(l_104280, NM(61), SITE(156523)))) * 1.2) * grow3_104267)), G.WHITE33_4897, Value((0.95 * air_104263))}; invoke(t246316, NM(667), SITE(156524), t246317, uint32_t(7)); }); });
}
}
}
if ((less(dark5_104255, Value(0.1), 1) && (dist_104262 < 60.0))) {
(void)({ const Value t246318 = A3_104249; ({ const Value t246319[] = {f17638(Value(0.0), Value(0.04), Value(((num(get(p_104258, NM(85), SITE(156525))) / 2.0) + 1.0)), q2_104257, M7_104260), Value(1.8), G.WHITE33_4897, Value((0.16 * num(dark5_104255))), Value(true)}; invoke(t246318, NM(1044), SITE(156526), t246319, uint32_t(5)); }); });
}
}
}
if ((((last4_104270 && (see3_104265 > 0.0)) && less(dark5_104255, Value(0.1), 1)) && (dist_104262 < 60.0))) {
{
bool br_104281 = (!truthy(({ const Value t246320[] = {p_104258, lit8_104266}; call(G.dumb_4899, undefined, t246320, uint32_t(2)); })) && (truthy(o_104259) ? less(get(o_104259, NM(392), SITE(156527)), Value(0.3), 1) : less(get(q2_104257, NM(392), SITE(156528)), Value(0.05), 1))); double a2_104282 = ((br_104281 ? 0.13 : (less(lit8_104266, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_104255));
if ((a2_104282 > 0.02)) {
(void)({ const Value t246321 = A3_104249; ({ const Value t246322[] = {f17638(Value(0.0), Value(0.04), Value(((num(get(p_104258, NM(85), SITE(156529))) / 2.0) + 0.5)), q2_104257, M7_104260), Value(1.5), G.RED19_4894, Value(a2_104282), Value(true)}; invoke(t246321, NM(1044), SITE(156530), t246322, uint32_t(5)); }); });
}
}
}
if (((see3_104265 < (-0.05)) && (!truthy(o_104259) || equal(get(q2_104257, NM(126), SITE(156531)), Value(0.0))))) {
{
Value fl_104283 = ({ const Value t246326 = ({ Value t246324; t246324 = ({ const Value t246325 = o_104259; if (t246325.none()) goto L246323; get(t246325, NM(399), SITE(156532)); }); L246323: t246324; }); !truthy(t246326) ? t246326 : Value((Jmod((num(time_104252) * 5.0), 1.0) < 0.5)); }); double a2_104284 = (({ double t246327 = (num(lit8_104266) * (0.18 + (0.82 * num(dark5_104255)))); Jmax(t246327, (truthy(fl_104283) ? 1.0 : 0.0)); }) * air_104263);
if ((a2_104284 > 0.02)) {
{
for (Walk t246328(get(p_104258, NM(149), SITE(156533))); t246328.next();) { Value l_104285 = t246328.now();
if ((equal(get(l_104285, NM(83), SITE(156534)), TX(117)) || equal(get(l_104285, NM(83), SITE(156535)), TX(364)))) {
(void)({ const Value t246329 = self; ({ const Value t246330[] = {A3_104249, P15_104261, l_104285, Value((num(get(l_104285, NM(493), SITE(156536))) - 0.04)), Value((({ Value t246332 = ({ const Value t246331[] = {get(l_104285, NM(61), SITE(156537)), Value(0.06), Value(0.2)}; call(G.clamp4_264, undefined, t246331, uint32_t(3)); }); (num(t246332) * (truthy(fl_104283) ? 7.0 : 4.2)); }) * grow3_104267)), G.WARM26_4892, Value((0.9 * a2_104284)), run9_104269}; invoke(t246329, NM(667), SITE(156538), t246330, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t246334 = ({ const bool t246333 = (((!truthy(o_104259) && equal(q2_104257, get(self, NM(1062), SITE(156539)))) && last4_104270) && (see3_104265 > 0.0)); !t246333 ? Value(t246333) : get(q2_104257, NM(639), SITE(156540)); }); !truthy(t246334) ? t246334 : Value((Jmod(num(time_104252), 0.76) < 0.38)); }))) {
(void)({ const Value t246335 = A3_104249; ({ const Value t246336[] = {({ double t246339 = (({ Value t246337 = get(q2_104257, NM(639), SITE(156541)); (num(t246337) * num(get(p_104258, NM(4), SITE(156542)))); }) * 0.4); Value t246340 = ({ const Value t246338[] = {Value((num(get(p_104258, NM(140), SITE(156543))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t246338, uint32_t(3)); }); f17638(Value(t246339), t246340, Value(((num(get(p_104258, NM(85), SITE(156544))) / 2.0) + 0.03)), q2_104257, M7_104260); }), Value((0.17 * grow3_104267)), G.AMBER4_4895, Value((0.9 * air_104263))}; invoke(t246335, NM(1044), SITE(156545), t246336, uint32_t(4)); }); });
}
if (truthy(({ const Value t246345 = ({ const Value t246342 = o_104259; !truthy(t246342) ? t246342 : ({ const Value t246341 = get(o_104259, NM(820), SITE(156546)); truthy(t246341) ? t246341 : get(o_104259, NM(653), SITE(156547)); }); }); !truthy(t246345) ? t246345 : ({ const Value t246344 = get(o_104259, NM(820), SITE(156548)); truthy(t246344) ? t246344 : Value((Jmod(num(add(time_104252, Value((num(({ const Value t246343 = get(o_104259, NM(80), SITE(156549)); truthy(t246343) ? t246343 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right2_104286 = (truthy(get(o_104259, NM(820), SITE(156551))) ? 0.0 : (less(get(o_104259, NM(653), SITE(156550)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back6_104287 = (see3_104265 > 0.0);
if ((back6_104287 ? last4_104270 : equal(get(q2_104257, NM(126), SITE(156552)), Value(0.0)))) {
for (Walk t246346((truthy(right2_104286) ? listed({Value(right2_104286)}) : listed({Value((-1.0)), Value(1.0)}))); t246346.next();) { Value x_104288 = t246346.now();
{
Value l_104289 = (truthy(({ const Value t246352 = get(p_104258, NM(212), SITE(156556)); !truthy(t246352) ? t246352 : Value(!equal(({ Value t246350; t246350 = ({ const Value t246351 = get(o_104259, NM(3628), SITE(156557)); if (t246351.none()) goto L246349; get(t246351, NM(428), SITE(156558)); }); L246349: t246350; }), Value(0.0))); })) ? ({ const Value t246347 = (back6_104287 ? get(p_104258, NM(148), SITE(156553)) : get(p_104258, NM(149), SITE(156554))); ({ const Value t246348[] = {Value(function(w17639, "", 1, {}, 2))}; invoke(t246347, NM(208), SITE(156555), t246348, uint32_t(1)); }); }) : null); Value z_104290 = (truthy(l_104289) ? add(get(l_104289, NM(493), SITE(156559)), Value((back6_104287 ? 0.04 : (-0.04)))) : Value((back6_104287 ? ((num(get(p_104258, NM(85), SITE(156560))) / 2.0) + 0.03) : (((-num(get(p_104258, NM(85), SITE(156561)))) / 2.0) - 0.03))));
(void)({ const Value t246353 = A3_104249; ({ const Value t246354[] = {({ double t246356 = (num(x_104288) * (truthy(l_104289) ? std::fabs(num(get(l_104289, NM(7), SITE(156562)))) : (truthy(get(p_104258, NM(212), SITE(156564))) ? 0.17 : (num(get(p_104258, NM(4), SITE(156563))) * 0.4)))); f17638(Value(t246356), (truthy(l_104289) ? get(l_104289, NM(8), SITE(156565)) : ({ const Value t246355[] = {Value((num(get(p_104258, NM(140), SITE(156566))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_264, undefined, t246355, uint32_t(3)); })), z_104290, q2_104257, M7_104260); }), Value((0.17 * grow3_104267)), G.AMBER4_4895, Value((0.9 * air_104263))}; invoke(t246353, NM(1044), SITE(156567), t246354, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t246360 = ({ Value t246358; t246358 = ({ const Value t246359 = o_104259; if (t246359.none()) goto L246357; get(t246359, NM(822), SITE(156568)); }); L246357: t246358; }); !truthy(t246360) ? t246360 : Value(equal(get(q2_104257, NM(126), SITE(156569)), Value(0.0))); }))) {
{
Value b_104292 = ({ const Value t246361 = get(p_104258, NM(146), SITE(156570)); truthy(t246361) ? t246361 : listed({Value(20.0), Value(55.0), Value(((num(get(p_104258, NM(140), SITE(156571))) * 100.0) + 4.0)), Value(((num(get(p_104258, NM(140), SITE(156572))) * 100.0) + 14.0))}); }); double n3_104293 = ((Jmod((num(time_104252) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_104294 = (equal(get(o_104259, NM(98), SITE(156573)), TX(59)) || ((equal(get(o_104259, NM(98), SITE(156574)), TX(741)) || equal(get(o_104259, NM(98), SITE(156575)), TX(60))) && (n3_104293 > 0.0)));
(void)({ const Value t246362 = A3_104249; ({ const Value t246363[] = {({ double t246366 = ((n3_104293 * num(({ Value t246364 = element(b_104292, 0.0); add(t246364, element(b_104292, 1.0)); }))) / 200.0); f17638(Value(t246366), Value((num(({ Value t246365 = element(b_104292, 2.0); add(t246365, element(b_104292, 3.0)); })) / 200.0)), Value(0.0), q2_104257, M7_104260); }), Value(((0.4 + (0.5 * num(dark5_104255))) * grow3_104267)), (red_104294 ? G.RED19_4894 : G.BLUE4_4896), Value((0.95 * air_104263))}; invoke(t246362, NM(1044), SITE(156576), t246363, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_265; undefined; });
(void)({ G.ease_267; undefined; });
return undefined;
}
// function 148129
Value w17645(const Call& c) { (void)c;   const Value f3_104309 = c.fn->held_()[0]; const Value p_104311 = c.fn->held_()[1]; Box* i_104310 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t246396 = listOf(c[0]); Value u_104312 = element(t246396, 0.0); Value v_104313 = element(t246396, 1.0); Value k_104314 = c[1]; 
return ({ const Value t246397 = f3_104309; ({ const Value t246398[] = {({ Arr* t246399 = array(3); spread(t246399, p_104311); t246399->push(u_104312); t246399->push(v_104313); Value{t246399}; }), Value((num(add(Value((num(i_104310->v) * 6.0)), k_104314)) * 5.0))}; invoke(t246397, NM(76), SITE(156594), t246398, uint32_t(2)); }); });
}
// function 148145
Value w17647(const Call& c) { (void)c;   const double day17_104335 = num(c.fn->held_()[0]);  Value v_104344 = c[0]; 
return Value((num(v_104344) * (0.62 + (0.38 * day17_104335))));
}
// edge8 148408
Value f17670(Value side8_104481, Value R6_104472) { 
return (less(side8_104481, Value(0.0), 1) ? element(get(R6_104472, NM(474), SITE(156878)), 0.0) : element(get(R6_104472, NM(474), SITE(156879)), 1.0));
}
// function 148798
Value w17687(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_104539 = c[0]; 
return ({ const Value t246923 = get(self, NM(173), SITE(156997)); ({ const Value t246924[] = {({ Obj* t246925 = object(2); copyInto(t246925, q2_104539); t246925->put(NM(268), ({ const Value t246926 = self; ({ const Value t246927[] = {get(q2_104539, NM(268), SITE(156998)), get(q2_104539, NM(682), SITE(156999))}; invoke(t246926, NM(345), SITE(157000), t246927, uint32_t(2)); }); })); Value{t246925}; })}; invoke(t246923, NM(3579), SITE(157001), t246924, uint32_t(1)); }); });
}
// far8 148839
Value f17693(Value c2_104563, double k_104564, Value K2_104552, Value L5_104553) { 
return ({ const Value t246964 = K2_104552; ({ const Value t246965[] = {c2_104563, get(L5_104553, NM(579), SITE(157032)), Value(k_104564)}; invoke(t246964, NM(556), SITE(157033), t246965, uint32_t(3)); }); });
}
// function 148897
Value w17705(const Call& c) { (void)c;   const double q2_104628 = num(c.fn->held_()[0]);  Value k_104630 = c[0]; 
return Value((num(k_104630) * q2_104628));
}
// facing 149680
Value w17780(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_105107 = c[0]; Value turn8_105108 = c[1]; Value who3_105109 = c[2]; Value crew3_105110 = c[3]; 
double c2_105111 = ({ double t248695 = std::fabs(({ double t248690 = ({ Value t248688 = element(turn8_105108, 8.0); (num(t248688) * num(element(at19_105107, 0.0))); }); (t248690 + ({ Value t248689 = element(turn8_105108, 10.0); (num(t248689) * num(element(at19_105107, 2.0))); })); })); (t248695 / ({ const double t248694 = ({ double t248693 = ({ Value t248691 = element(turn8_105108, 8.0); Jhypot(num(t248691), num(element(turn8_105108, 10.0))); }); (t248693 * ({ Value t248692 = element(at19_105107, 0.0); Jhypot(num(t248692), num(element(at19_105107, 2.0))); })); }); truthy(t248694) ? t248694 : 1.0; })); });
if (!truthy(who3_105109)) {
return Value(((c2_105111 > (truthy(crew3_105110) ? 0.94 : 0.79)) ? 1.0 : 0.0));
}
Value t_105112 = ({ const Value t248696 = get(get(self, NM(1190), SITE(158569)), NM(502), SITE(158570)); truthy(t248696) ? t248696 : Value(0.0); }); Value w_105113 = ({ const Value t248698 = who3_105109; Value t248697 = get(t248698, NM(3628), SITE(158571)); if (!truthy(t248697)) { t248697 = made(SHAPE(2435), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t248698, NM(3628), t248697, SITE(158572)); } t248697; }); double d_105114 = (num(t_105112) - num(get(w_105113, NM(174), SITE(158573))));
if (((d_105114 < 0.0) || (d_105114 > 0.6))) {
{
(void)({ const double t248699 = ((c2_105111 > (truthy(crew3_105110) ? 0.94 : 0.79)) ? 1.0 : 0.0); set(w_105113, NM(428), Value(t248699), SITE(158574)); t248699; });
(void)({ const double t248700 = (-9.0); set(w_105113, NM(81), Value(t248700), SITE(158575)); t248700; });
}
} else {
if (truthy(d_105114)) {
{
Value to2_105115 = ((c2_105111 > (truthy(crew3_105110) ? 0.96 : 0.87)) ? Value(1.0) : ((c2_105111 < (truthy(crew3_105110) ? 0.92 : 0.7)) ? Value(0.0) : get(w_105113, NM(428), SITE(158576))));
if ((!equal(to2_105115, get(w_105113, NM(428), SITE(158577))) && (((((num(t_105112) - num(get(w_105113, NM(81), SITE(158578)))) > 1.2) || less(t_105112, get(w_105113, NM(81), SITE(158579)), 0)) || (c2_105111 > 0.96)) || (c2_105111 < 0.3)))) {
{
(void)({ const Value t248701 = to2_105115; set(w_105113, NM(428), t248701, SITE(158580)); t248701; });
(void)({ const Value t248702 = t_105112; set(w_105113, NM(81), t248702, SITE(158581)); t248702; });
}
}
}
}
}
(void)({ const Value t248703 = t_105112; set(w_105113, NM(174), t248703, SITE(158582)); t248703; });
return get(w_105113, NM(428), SITE(158583));
}
// function 149826
Value w17797(const Call& c) { (void)c;     Value a2_105245 = c[0]; Value b_105246 = c[1]; 
return Value(({ Value t249017 = element(a2_105245, 0.0); (num(t249017) - num(element(b_105246, 0.0))); }));
}
// wheelAt 150162
Value w17841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105462 = c[0]; 
Value C7_105463 = get(element(G.ENDS_940, i_105462), NM(1578), SITE(159147)); Value w_105464 = get(C7_105463, NM(150), SITE(159148));
if (truthy(get(element(G.ENDS_940, i_105462), NM(212), SITE(159149)))) {
return get(w_105464, NM(8), SITE(159150));
}
Value D11_105465 = ({ const Value t249377[] = {i_105462, C7_105463}; call(G.chief_236, undefined, t249377, uint32_t(2)); });
if (truthy(get(D11_105465, NM(150), SITE(159151)))) {
return Value(({ Value t249380 = get(w_105464, NM(8), SITE(159152)); Jmin(num(t249380), num(({ const Value t249378[] = {i_105462, get(w_105464, NM(7), SITE(159153)), add(get(w_105464, NM(61), SITE(159154)), Value(1.4)), ({ const Value t249379 = get(w_105464, NM(1232), SITE(159155)); truthy(t249379) ? t249379 : Value(1.0); })}; call(G.under_234, undefined, t249378, uint32_t(4)); }))); }));
}
double off3_105466 = std::fabs(({ Value t249381 = get(D11_105465, NM(7), SITE(159156)); (num(t249381) - num(get(w_105464, NM(7), SITE(159157)))); })); double dip2_105467 = ({ Value t249383 = get(w_105464, NM(61), SITE(159158)); (num(t249383) - std::sqrt(Jmax(0.0, (({ Value t249382 = get(w_105464, NM(61), SITE(159159)); (num(t249382) * num(get(w_105464, NM(61), SITE(159160)))); }) - (off3_105466 * off3_105466))))); });
return Value(({ Value t249390 = get(w_105464, NM(8), SITE(159161)); Value t249391 = ({ const Value t249384[] = {i_105462, get(w_105464, NM(7), SITE(159162)), add(get(w_105464, NM(61), SITE(159163)), Value(1.4)), ({ const Value t249385 = get(w_105464, NM(1232), SITE(159164)); truthy(t249385) ? t249385 : Value(1.0); })}; call(G.under_234, undefined, t249384, uint32_t(4)); }); Jmin(Jmin(num(t249390), num(t249391)), num((less(Value(off3_105466), get(w_105464, NM(61), SITE(159170)), 0) ? Value(({ double t249389 = ({ Value t249386 = get(D11_105465, NM(8), SITE(159165)); (num(t249386) - (num(get(D11_105465, NM(61), SITE(159166))) * 1.12)); }); (t249389 + ({ double t249388 = (dip2_105467 - num(get(w_105464, NM(61), SITE(159167)))); (t249388 * num(({ const Value t249387 = get(w_105464, NM(1232), SITE(159168)); truthy(t249387) ? t249387 : Value(1.0); }))); })); })) : get(w_105464, NM(8), SITE(159169))))); }));
}
// function 150791
Value w17882(const Call& c) { (void)c;     Value s2_105839 = c[0]; Value a2_105840 = c[1]; 
return add(s2_105839, element(a2_105840, 0.0));
}
// blend 151802
Value w17964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_106211 = c[0]; 
(void)(f3_106211 = ({ const Value t251193[] = {f3_106211}; call(G.ease10_5019, undefined, t251193, uint32_t(1)); }));
Value s2_106212 = get(self, NM(103), SITE(160594)); Value o_106213 = get(self, NM(171), SITE(160595)); Value n3_106214 = get(self, NM(126), SITE(160596));
if (less(f3_106211, Value(1.0), 3)) {
(void)({ const Value t251194 = s2_106212; ({ const Value t251195[] = {n3_106214}; invoke(t251194, NM(76), SITE(160597), t251195, uint32_t(1)); }); });
} else {
{
{ double i_106215 = 0.0;
for (; ({ double t251197 = i_106215; (t251197 < G.N6_5049); }); (i_106215 = (i_106215 + 1.0))) {
(void)({ double t251202 = i_106215; ({ const Value t251201 = ({ Value t251200 = element(o_106213, i_106215); add(t251200, Value(({ double t251199 = ({ Value t251198 = element(n3_106214, i_106215); (num(t251198) - num(element(o_106213, i_106215))); }); (t251199 * num(f3_106211)); }))); }); put(s2_106212, Value(t251202), t251201); t251201; }); });
} }
(void)({ double t251204 = G.N6_5049; ({ const Value t251203 = (less(f3_106211, Value(0.5), 1) ? element(n3_106214, G.N6_5049) : Value(0.0)); put(s2_106212, Value(t251204), t251203); t251203; }); });
}
}
return undefined;
}
// getUp 152469
Value w18003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_106397 = c[0]; 
return listed({({ const Value t251746[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5032), Value(34.0)}), listed({Value(0.44), Value(G.AN_5032), Value(6.0)}), TX(14029), TX(14029), Value(180.0)}; call(G.key3_5058, undefined, t251746, uint32_t(10)); }), ({ const Value t251747[] = {Value((0.45 / num(w_106397))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_5032), Value(0.0)}), listed({Value(0.3), Value(G.AN_5032), Value(0.0)}), TX(14025), TX(14029), Value(180.0)}; call(G.key3_5058, undefined, t251747, uint32_t(10)); }), ({ const Value t251748[] = {Value((1.0 / num(w_106397))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_5032), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(14025), TX(14025), Value(180.0)}; call(G.key3_5058, undefined, t251748, uint32_t(10)); }), ({ const Value t251749[] = {Value((1.6 / num(w_106397))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_5032), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(14025), TX(14026), Value(180.0)}; call(G.key3_5058, undefined, t251749, uint32_t(10)); }), ({ const Value t251750[] = {Value((2.1 / num(w_106397))), Value((-0.4)), Value(G.STAND2_5036), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_5032), Value(0.0)}), listed({Value(0.0), Value(G.AN_5032), Value(0.0)}), TX(2299), TX(2299), Value(180.0)}; call(G.key3_5058, undefined, t251750, uint32_t(10)); })});
}
// Y 153481
double f18059(Value m3_106943, Value y_106935, Value k_106936) { 
return (num(y_106935) - (num(m3_106943) * num(k_106936)));
}
// warm 153645
Value w18072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107020 = c[0]; Value ox_107021 = c[1]; Value y_107022 = c[2]; Value k_107023 = c[3]; Value from4_107024 = c[4]; 
Value S44_107025 = get(self, NM(83), SITE(162843)); double up6_107026 = ({ Value t253768 = get(get(self, NM(3459), SITE(162844)), NM(227), SITE(162845)); (num(t253768) * (equal(S44_107025, TX(772)) ? 0.8 : (equal(S44_107025, TX(766)) ? 0.72 : (equal(S44_107025, TX(558)) ? 0.62 : 0.72)))); });
(void)({ const Value t253769 = get(self, NM(2539), SITE(162846)); ({ const Value t253770[] = {x_107020, add(ox_107021, Value((num(get(get(self, NM(186), SITE(162847)), NM(2148), SITE(162848))) * num(k_107023)))), Value((num(y_107022) - (up6_107026 * num(k_107023)))), k_107023, Value((equal(S44_107025, TX(772)) ? 0.22 : 0.46)), from4_107024}; invoke(t253769, NM(451), SITE(162849), t253770, uint32_t(6)); }); });
return undefined;
}
// spray 154875
Value w18170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107696 = c[0]; 
Value A3_107697 = get(self, NM(1506), SITE(164341)); Value H7_107698 = ({ Value t255441; t255441 = ({ const Value t255443 = ({ const Value t255442 = A3_107697; if (t255442.none()) goto L255440; get(t255442, NM(1199), SITE(164342)); }); if (t255443.none()) goto L255440; get(t255443, NM(501), SITE(164343)); }); L255440: t255441; });
if (truthy(({ const Value t255446 = ({ const bool t255444 = (!truthy(H7_107698) || less(v_107696, Value(12.0), 0)); t255444 ? Value(t255444) : get(H7_107698, NM(720), SITE(164344)); }); truthy(t255446) ? t255446 : Value(less(({ const Value t255445 = get(H7_107698, NM(754), SITE(164345)); truthy(t255445) ? t255445 : Value(0.0); }), Value(0.25), 0)); }))) {
return Value(0.0);
}
double s2_107699 = 0.0;
for (Walk t255447(get(get(A3_107697, NM(1190), SITE(164346)), NM(117), SITE(164347))); t255447.next();) { Value q2_107700 = t255447.now();
if (truthy(({ const Value t255453 = ({ const Value t255451 = ({ const Value t255449 = ({ const Value t255448 = get(q2_107700, NM(171), SITE(164348)); !truthy(t255448) ? t255448 : Value(less(get(q2_107700, NM(550), SITE(164349)), Value(2.0), 1)); }); !truthy(t255449) ? t255449 : Value(less(get(q2_107700, NM(550), SITE(164350)), Value(45.0), 0)); }); !truthy(t255451) ? t255451 : Value(less(({ const Value t255450 = get(get(q2_107700, NM(171), SITE(164351)), NM(370), SITE(164352)); !t255450.none() ? t255450 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t255453) ? t255453 : Value((std::fabs(num(({ const Value t255452 = get(q2_107700, NM(3852), SITE(164353)); !t255452.none() ? t255452 : Value(0.0); }))) < 9.0)); }))) {
{
double big4_107701 = (less(({ Value t255455; t255455 = ({ const Value t255456 = get(q2_107700, NM(124), SITE(164354)); if (t255456.none()) goto L255454; get(t255456, NM(140), SITE(164355)); }); L255454: t255455; }), Value(2.4), 1) ? 1.0 : 0.35);
(void)(s2_107699 = ({ double t255460 = s2_107699; Jmax(t255460, ({ double t255459 = (big4_107701 * (1.0 - (num(get(q2_107700, NM(550), SITE(164356))) / 45.0))); (t255459 * num(({ const Value t255457[] = {Value(((num(({ const Value t255458 = get(get(q2_107700, NM(171), SITE(164357)), NM(296), SITE(164358)); truthy(t255458) ? t255458 : Value(0.0); })) - 10.0) / 16.0))}; call(G.clamp21_5105, undefined, t255457, uint32_t(1)); }))); })); }));
}
}
}
return Value(({ double t255462 = s2_107699; (t255462 * num(({ const Value t255461[] = {Value(((num(get(H7_107698, NM(754), SITE(164359))) - 0.2) * 1.6))}; call(G.clamp21_5105, undefined, t255461, uint32_t(1)); }))); }));
}
// function 156030
Value w18282(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_108186 = c.fn->held_()[0];  Value e_108187 = c[0]; 
Value b_108188 = ({ const Value t257268 = get(e_108187, NM(3885), SITE(166197)); ({ const Value t257269[] = {TX(14142)}; invoke(t257268, NM(2613), SITE(166198), t257269, uint32_t(1)); }); });
if (truthy(({ Value t257271; t257271 = get(({ const Value t257272 = b_108188; if (t257272.none()) goto L257270; get(t257272, NM(105), SITE(166199)); }), NM(78), SITE(166200)); L257270: t257271; }))) {
{
(void)({ const Value t257273 = get(app_108186, NM(1642), SITE(166201)); ({ const Value t257274[] = {TX(14143), get(get(b_108188, NM(105), SITE(166202)), NM(78), SITE(166203))}; invoke(t257273, NM(76), SITE(166204), t257274, uint32_t(2)); }); });
(void)({ const Value t257275 = self; ({ const Value t257276[] = {get(self, NM(495), SITE(166205))}; invoke(t257275, NM(137), SITE(166206), t257276, uint32_t(1)); }); });
}
} else {
if (truthy(b_108188)) {
{
(void)({ const Value t257277 = app_108186; ({ const Value t257278[] = {Value(num(get(get(b_108188, NM(105), SITE(166207)), NM(495), SITE(166208))))}; invoke(t257277, NM(1132), SITE(166209), t257278, uint32_t(1)); }); });
(void)({ const Value t257279 = self; ({ const Value t257280[] = {Value(num(get(get(b_108188, NM(105), SITE(166210)), NM(495), SITE(166211))))}; invoke(t257279, NM(137), SITE(166212), t257280, uint32_t(1)); }); });
}
}
}
return undefined;
}
// settle5 156101
Value f18291(Box* land2_108206) { 
if (!truthy(land2_108206->v)) {
return undefined;
}
(void)({ const Value t257350[] = {get(land2_108206->v, NM(174), SITE(166301))}; call(global(NM(1331), SITE(166300)), undefined, t257350, uint32_t(1)); });
Value f3_108226 = get(land2_108206->v, NM(116), SITE(166302));
(void)(land2_108206->v = null);
(void)call(f3_108226, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w18291(const Call& c) { (void)c; Box* land2_108206 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f18291(land2_108206)); }
// function 156205
Value w18311(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257567 = self; invoke(t257567, NM(3899), SITE(166514), nullptr, uint32_t(0)); });
}
// at 158255
Value w18462(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108982 = c.fn->held_()[0]; const Value c2_108981 = c.fn->held_()[1];  Value s2_108985 = c[0]; 
Value q2_108986 = ({ const Value t259474 = w_108982; ({ const Value t259475[] = {s2_108985}; invoke(t259474, NM(497), SITE(168296), t259475, uint32_t(1)); }); }); Value k_108987 = ({ const Value t259476 = w_108982; ({ const Value t259477[] = {s2_108985}; invoke(t259476, NM(480), SITE(168297), t259477, uint32_t(1)); }); }); double x_108988 = (num(s2_108985) - num(get(k_108987, NM(486), SITE(168298)))); Value curve9_108989 = element(({ const Value t259478 = k_108987; ({ const Value t259479[] = {Value(x_108988)}; invoke(t259478, NM(708), SITE(168299), t259479, uint32_t(1)); }); }), 0.0);
return made(SHAPE(2544), {Value((num(get(c2_108981, NM(101), SITE(168300))) - num(s2_108985))), curve9_108989, element(({ const Value t259480 = k_108987; ({ const Value t259481[] = {Value(x_108988)}; invoke(t259480, NM(227), SITE(168301), t259481, uint32_t(1)); }); }), 1.0), ({ const Value t259482[] = {curve9_108989}; call(G.safeAt_5299, undefined, t259482, uint32_t(1)); }), ({ Value t259485 = ({ const Value t259483[] = {q2_108986, Value(1.0)}; call(G.lanesOf_300, undefined, t259483, uint32_t(2)); }); add(t259485, (truthy(get(c2_108981, NM(656), SITE(168302))) ? ({ const Value t259484[] = {q2_108986, Value((-1.0))}; call(G.lanesOf_300, undefined, t259484, uint32_t(2)); }) : Value(0.0))); }), listed({({ double t259486 = G.HALF_290; add(Value(t259486), get(q2_108986, NM(203), SITE(168303))); }), Value((truthy(({ const Value t259491 = get(c2_108981, NM(656), SITE(168305)); !truthy(t259491) ? t259491 : Value(less(get(q2_108986, NM(763), SITE(168306)), Value(0.5), 0)); })) ? ({ Value t259488 = ({ const Value t259487[] = {q2_108986}; call(G.farOf_299, undefined, t259487, uint32_t(1)); }); (num(t259488) - G.OURS_289); }) : ({ double t259490 = G.HALF_290; (t259490 + ({ double t259489 = G.LANE_288; (t259489 * (num(get(q2_108986, NM(126), SITE(168304))) - 1.0)); })); })))})});
}
// chain 159677
Value w18620(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_109449 = get(get(self, NM(140), SITE(170356)), NM(2219), SITE(170357)); Value to2_109450 = (equal(({ Value t261412; t261412 = ({ const Value t261413 = get(get(self, NM(140), SITE(170361)), NM(673), SITE(170362)); if (t261413.none()) goto L261411; get(t261413, NM(4047), SITE(170363)); }); L261411: t261412; }), c2_109449) ? get(get(self, NM(140), SITE(170358)), NM(673), SITE(170359)) : get(c2_109449, NM(4046), SITE(170360)));
if (equal(c2_109449, get(self, NM(2219), SITE(170364)))) {
{
if (!equal(to2_109450, get(self, NM(428), SITE(170365)))) {
{
(void)({ const Value t261414 = get(self, NM(143), SITE(170366)); invoke(t261414, NM(3898), SITE(170367), nullptr, uint32_t(0)); });
(void)({ const Value t261415 = get(self, NM(143), SITE(170368)); ({ const Value t261416[] = {({ const Value t261417 = to2_109450; set(self, NM(428), t261417, SITE(170369)); t261417; })}; invoke(t261415, NM(4048), SITE(170370), t261416, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t261418 = c2_109449; set(self, NM(2219), t261418, SITE(170371)); t261418; });
(void)({ const Value t261419 = to2_109450; set(self, NM(428), t261419, SITE(170372)); t261419; });
(void)({ const Value t261420 = null; set(self, NM(819), t261420, SITE(170373)); t261420; });
(void)({ const Value t261421 = Value(object()); set(self, NM(756), t261421, SITE(170374)); t261421; });
(void)({ const Value t261422 = get(self, NM(1478), SITE(170375)); ({ const Value t261423[] = {Value(function(w18621, "", 1, {}, 2))}; invoke(t261422, NM(21), SITE(170376), t261423, uint32_t(1)); }); });

(void)({ const Value t261424 = f18622(0.0, c2_109449); set(self, NM(143), t261424, SITE(170377)); t261424; });
Value lim__109453 = ({ const Value t261425 = c2_109449; invoke(t261425, NM(4049), SITE(170378), nullptr, uint32_t(0)); });
(void)({ const double t261426 = (-12.0); set(get(lim__109453, NM(4050), SITE(170379)), NM(114), Value(t261426), SITE(170380)); t261426; });
(void)({ const double t261427 = 8.0; set(get(lim__109453, NM(250), SITE(170381)), NM(114), Value(t261427), SITE(170382)); t261427; });
(void)({ const double t261428 = 8.0; set(get(lim__109453, NM(2026), SITE(170383)), NM(114), Value(t261428), SITE(170384)); t261428; });
(void)({ const double t261429 = 0.004; set(get(lim__109453, NM(4051), SITE(170385)), NM(114), Value(t261429), SITE(170386)); t261429; });
(void)({ const double t261430 = 0.22; set(get(lim__109453, NM(4052), SITE(170387)), NM(114), Value(t261430), SITE(170388)); t261430; });
(void)({ const Value t261431 = f18623(TX(14429), 16000.0, c2_109449); set(self, NM(372), t261431, SITE(170389)); t261431; });
Value cut3_109454 = f18623(TX(14430), 110.0, c2_109449);
(void)({ const Value t261432 = f18622(1.0, c2_109449); set(self, NM(450), t261432, SITE(170390)); t261432; });
(void)({ const Value t261433 = get(self, NM(450), SITE(170391)); ({ const Value t261434[] = {cut3_109454}; invoke(t261433, NM(4048), SITE(170392), t261434, uint32_t(1)); }); });
(void)({ const Value t261435 = f18622(1.0, c2_109449); set(self, NM(158), t261435, SITE(170393)); t261435; });
(void)({ const Value t261436 = get(self, NM(158), SITE(170394)); ({ const Value t261437[] = {cut3_109454}; invoke(t261436, NM(4048), SITE(170395), t261437, uint32_t(1)); }); });
(void)({ const Value t261438 = cut3_109454; ({ const Value t261439[] = {get(self, NM(372), SITE(170396))}; invoke(t261438, NM(4048), SITE(170397), t261439, uint32_t(1)); }); });
(void)({ const Value t261440 = get(self, NM(372), SITE(170398)); ({ const Value t261441[] = {lim__109453}; invoke(t261440, NM(4048), SITE(170399), t261441, uint32_t(1)); }); });
(void)({ const Value t261442 = lim__109453; ({ const Value t261443[] = {get(self, NM(143), SITE(170400))}; invoke(t261442, NM(4048), SITE(170401), t261443, uint32_t(1)); }); });
(void)({ const Value t261444 = get(self, NM(143), SITE(170402)); ({ const Value t261445[] = {to2_109450}; invoke(t261444, NM(4048), SITE(170403), t261445, uint32_t(1)); }); });
Value d_109455 = ({ const Value t261446 = c2_109449; ({ const Value t261447[] = {Value(0.3)}; invoke(t261446, NM(4053), SITE(170404), t261447, uint32_t(1)); }); }); Value l_109456 = f18623(TX(14429), 2100.0, c2_109449); Value e_109457 = f18622(0.2, c2_109449);
(void)({ const double t261448 = 0.094; set(get(d_109455, NM(4054), SITE(170405)), NM(114), Value(t261448), SITE(170406)); t261448; });
(void)({ const Value t261449 = get(self, NM(450), SITE(170407)); ({ const Value t261450[] = {d_109455}; invoke(t261449, NM(4048), SITE(170408), t261450, uint32_t(1)); }); });
(void)({ const Value t261451 = d_109455; ({ const Value t261452[] = {l_109456}; invoke(t261451, NM(4048), SITE(170409), t261452, uint32_t(1)); }); });
(void)({ const Value t261453 = l_109456; ({ const Value t261454[] = {e_109457}; invoke(t261453, NM(4048), SITE(170410), t261454, uint32_t(1)); }); });
(void)({ const Value t261455 = e_109457; ({ const Value t261456[] = {cut3_109454}; invoke(t261455, NM(4048), SITE(170411), t261456, uint32_t(1)); }); });
Value fb2_109458 = f18622(0.42, c2_109449);
(void)({ const Value t261457 = l_109456; ({ const Value t261458[] = {fb2_109458}; invoke(t261457, NM(4048), SITE(170412), t261458, uint32_t(1)); }); });
(void)({ const Value t261459 = fb2_109458; ({ const Value t261460[] = {d_109455}; invoke(t261459, NM(4048), SITE(170413), t261460, uint32_t(1)); }); });
(void)({ const Value t261461 = f18622(1.0, c2_109449); set(self, NM(62), t261461, SITE(170414)); t261461; });
(void)({ const Value t261462 = get(self, NM(62), SITE(170415)); ({ const Value t261463[] = {get(self, NM(450), SITE(170416))}; invoke(t261462, NM(4048), SITE(170417), t261463, uint32_t(1)); }); });
Value w_109459 = ({ const Value t261464 = c2_109449; ({ const Value t261465[] = {Value(0.05)}; invoke(t261464, NM(4053), SITE(170418), t261465, uint32_t(1)); }); }); Value a2_109460 = f18622(0.55, c2_109449); Value b_109461 = f18622((-0.55), c2_109449); Value m3_109462 = ({ const Value t261466 = c2_109449; ({ const Value t261467[] = {Value(2.0)}; invoke(t261466, NM(4055), SITE(170419), t261467, uint32_t(1)); }); });
(void)({ const double t261468 = 0.0127; set(get(w_109459, NM(4054), SITE(170420)), NM(114), Value(t261468), SITE(170421)); t261468; });
(void)({ const Value t261469 = get(self, NM(62), SITE(170422)); ({ const Value t261470[] = {w_109459}; invoke(t261469, NM(4048), SITE(170423), t261470, uint32_t(1)); }); });
(void)({ const Value t261471 = w_109459; ({ const Value t261472[] = {a2_109460}; invoke(t261471, NM(4048), SITE(170424), t261472, uint32_t(1)); }); });
(void)({ const Value t261473 = w_109459; ({ const Value t261474[] = {b_109461}; invoke(t261473, NM(4048), SITE(170425), t261474, uint32_t(1)); }); });
(void)({ const Value t261475 = a2_109460; ({ const Value t261476[] = {m3_109462, Value(0.0), Value(0.0)}; invoke(t261475, NM(4048), SITE(170426), t261476, uint32_t(3)); }); });
(void)({ const Value t261477 = b_109461; ({ const Value t261478[] = {m3_109462, Value(0.0), Value(1.0)}; invoke(t261477, NM(4048), SITE(170427), t261478, uint32_t(3)); }); });
(void)({ const Value t261479 = m3_109462; ({ const Value t261480[] = {get(self, NM(450), SITE(170428))}; invoke(t261479, NM(4048), SITE(170429), t261480, uint32_t(1)); }); });
return undefined;
}
// work 159914
Value w18645(const Call& c) { Globals& G = *now_; (void)c;     Value e_109540 = c[0]; 
return Value(({ double t261752 = (equal(get(e_109540, NM(2135), SITE(170697)), Value(6.0)) ? (0.35 * num(({ const Value t261745[] = {e_109540, Value(8.0), Value(13.0)}; call(G.hours_5344, undefined, t261745, uint32_t(3)); }))) : ({ Value t261750 = ({ const Value t261746[] = {e_109540}; call(G.week_5345, undefined, t261746, uint32_t(1)); }); (num(t261750) * num(({ Value t261749 = ({ const Value t261747[] = {e_109540, Value(7.2), Value(11.9)}; call(G.hours_5344, undefined, t261747, uint32_t(3)); }); add(t261749, ({ const Value t261748[] = {e_109540, Value(13.0), Value(16.9)}; call(G.hours_5344, undefined, t261748, uint32_t(3)); })); }))); })); (t261752 * num(({ const Value t261751[] = {get(e_109540, NM(575), SITE(170698)), Value(0.0), Value(4.0)}; call(G.up3_5341, undefined, t261751, uint32_t(3)); }))); }));
}
// function 159939
Value w18667(const Call& c) { Globals& G = *now_; (void)c;     Value e_109564 = c[0]; 
return Value((({ double t261933 = ({ Value t261930 = ({ const Value t261928[] = {e_109564, TX(14437), TX(14434)}; call(G.at16_5343, undefined, t261928, uint32_t(3)); }); (num(t261930) * num(({ Value t261929 = get(e_109564, NM(426), SITE(170791)); add(t261929, get(e_109564, NM(607), SITE(170792))); }))); }); (t261933 * num(({ const Value t261931 = e_109564; ({ const Value t261932[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t261931, NM(678), SITE(170793), t261932, uint32_t(3)); }); }))); }) * 1.2));
}
// function 159947
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value e_109572 = c[0]; 
return Value(({ double t262009 = (({ double t262008 = ({ Value t262005 = ({ Value t262003 = ({ const Value t262000 = e_109572; ({ const Value t262001[] = {TX(1966)}; invoke(t262000, NM(81), SITE(170823), t262001, uint32_t(1)); }); }); add(t262003, Value((0.5 * num(({ const Value t262002[] = {e_109572, TX(11664), TX(11663), TX(14434)}; call(G.at16_5343, undefined, t262002, uint32_t(4)); }))))); }); (num(t262005) * num(({ Value t262004 = get(e_109572, NM(607), SITE(170824)); add(t262004, Value((0.7 * num(get(e_109572, NM(426), SITE(170825)))))); }))); }); (t262008 * num(add(Value(0.15), ({ const Value t262006 = e_109572; ({ const Value t262007[] = {Value(335.0), Value(100.0)}; invoke(t262006, NM(678), SITE(170826), t262007, uint32_t(2)); }); })))); }) * 0.8); (t262009 * double(less(get(e_109572, NM(140), SITE(170827)), Value(1700.0), 0))); }));
}
// function 159963
Value w18690(const Call& c) { Globals& G = *now_; (void)c;     Value e_109587 = c[0]; 
return Value(({ double t262127 = (({ Value t262124 = ({ const Value t262121[] = {e_109587, TX(2106), TX(1255), TX(14442)}; call(G.at16_5343, undefined, t262121, uint32_t(4)); }); (num(t262124) * num(({ Value t262123 = ({ double t262122 = (0.7 * num(get(e_109587, NM(576), SITE(170886)))); add(Value(t262122), get(e_109587, NM(426), SITE(170887))); }); add(t262123, Value((0.25 * num(get(e_109587, NM(607), SITE(170888)))))); }))); }) * 0.7); (t262127 * num(add(({ const Value t262125 = e_109587; ({ const Value t262126[] = {Value(50.0), Value(310.0)}; invoke(t262125, NM(678), SITE(170889), t262126, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 160057
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value e_109673 = c[0]; 
return Value((({ Value t262699 = ({ Value t262697 = ({ const Value t262693 = e_109673; ({ const Value t262694[] = {Value(700.0)}; invoke(t262693, NM(450), SITE(171155), t262694, uint32_t(1)); }); }); add(t262697, Value((0.4 * num(({ const Value t262695 = e_109673; ({ const Value t262696[] = {TX(492)}; invoke(t262695, NM(81), SITE(171156), t262696, uint32_t(1)); }); }))))); }); (num(t262699) * num(({ const Value t262698[] = {e_109673, Value(1.4), Value(3.0)}; call(G.airy_5348, undefined, t262698, uint32_t(3)); }))); }) * 0.5));
}
// function 160150
Value w18857(const Call& c) { (void)c;     Value e_109757 = c[0]; 
return Value(1.0);
}
// function 160294
Value w18948(const Call& c) { (void)c;     Value e_109853 = c[0]; 
return Value(({ Value t263774 = ({ const Value t263770 = e_109853; ({ const Value t263771[] = {TX(628), TX(492), TX(34), TX(3653)}; invoke(t263770, NM(81), SITE(171689), t263771, uint32_t(4)); }); }); (num(t263774) * num(({ Value t263773 = ({ double t263772 = (num(get(e_109853, NM(4076), SITE(171690))) * 2.0); add(Value(t263772), get(e_109853, NM(426), SITE(171691))); }); add(t263773, Value((0.3 * num(get(e_109853, NM(576), SITE(171692)))))); }))); }));
}
// function 160319
Value w18971(const Call& c) { (void)c;     Value e_109876 = c[0]; 
return Value((({ double t263933 = ({ Value t263931 = ({ const Value t263929 = e_109876; ({ const Value t263930[] = {TX(492)}; invoke(t263929, NM(81), SITE(171780), t263930, uint32_t(1)); }); }); (num(t263931) * double(!equal(get(e_109876, NM(650), SITE(171781)), TX(14464)))); }); (t263933 * num(({ Value t263932 = get(e_109876, NM(576), SITE(171782)); add(t263932, get(e_109876, NM(426), SITE(171783))); }))); }) * 0.8));
}
// function 160456
Value w19029(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_109960 = c.fn->held_()[0];  Value i_109961 = c[0]; 
return Value(less(Value(({ double t264422 = ({ Value t264421 = get(i_109961, NM(103), SITE(172094)); (num(t264421) - num(get(self, NM(1912), SITE(172095)))); }); Jhypot(t264422, num(get(i_109961, NM(493), SITE(172096)))); })), r4_109960, 0));
}
// function 160631
Value w19049(const Call& c) { (void)c;   const Value r4_110037 = c.fn->held_()[0];  Value k2_110052 = c[0]; 
return Value((!truthy(get(r4_110037, NM(425), SITE(172531))) || ({ Value t264861 = ({ const Value t264859 = k2_110052; ({ const Value t264860[] = {regex(TX(14486), ""), TX(2)}; invoke(t264859, NM(1659), SITE(172532), t264860, uint32_t(2)); }); }); equal(t264861, get(r4_110037, NM(425), SITE(172533))); })));
}
// do 160732
Value w19066(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(549), SITE(172642)))) {
return undefined;
}
(void)({ const Value t264981 = self; ({ const Value t264982[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t264981, NM(1164), SITE(172643), t264982, uint32_t(3)); }); });
(void)({ const Value t264983 = self; ({ const Value t264984[] = {Value(1.5), Value(0.4)}; invoke(t264983, NM(1734), SITE(172644), t264984, uint32_t(2)); }); });
return undefined;
}
// function 162677
Value w19319(const Call& c) { (void)c;     Value c2_111038 = c[0]; 
return (equal(Value(kindOf(c2_111038)), TX(1960)) ? c2_111038 : get(c2_111038, NM(80), SITE(175507)));
}
// function 163432
Value w19391(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_111378 = c[0]; Value i_111379 = c[1]; 
return listed({r4_111378, element(get(self, NM(2003), SITE(176383)), i_111379)});
}
// say6 163439
Value w19395(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_111355 = c.fn->held_()[0]; const Value t_111334 = c.fn->held_()[1]; const Value tops2_111342 = c.fn->held_()[2]; const Value best2_111356 = c.fn->held_()[3]; const Value x_111333 = c.fn->held_()[4]; const Value Y0_111336 = c.fn->held_()[5];  Value n3_111385 = c[0]; Value at19_111386 = c[1]; 
Value kind3_111387 = (truthy(n3_111385) ? TX(2826) : TX(2823)); Value v_111388 = (truthy(live3_111355) ? ({ const Value t269134 = get(self, NM(989), SITE(176385)); ({ const Value t269135[] = {kind3_111387, Value(Jmax(0.0, num(({ const Value t269136 = G.U_21; ({ const Value t269137[] = {kind3_111387, ({ const Value t269138 = (less(get(t_111334, NM(2542), SITE(176388)), Value(0.0), 1) ? (truthy(n3_111385) ? get(t_111334, NM(1), SITE(176386)) : get(t_111334, NM(2003), SITE(176387))) : Value(0.0)); truthy(t269138) ? t269138 : Value(0.0); })}; invoke(t269136, NM(267), SITE(176389), t269137, uint32_t(2)); }); })))), element(tops2_111342, n3_111385), Value(0.0)}; invoke(t269134, NM(81), SITE(176390), t269135, uint32_t(4)); }); }) : ({ const Value t269139 = G.U_21; ({ const Value t269140[] = {kind3_111387, element(element(best2_111356, n3_111385), 1.0)}; invoke(t269139, NM(267), SITE(176391), t269140, uint32_t(2)); }); }));
(void)({ const Value t269141 = TX(13); set(x_111333, NM(31), t269141, SITE(176392)); t269141; });
(void)({ const Value t269142 = (truthy(n3_111385) ? TX(878) : TX(14589)); set(x_111333, NM(27), t269142, SITE(176393)); t269142; });
(void)({ const Value t269144 = ({ const Value t269143[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t269143, uint32_t(2)); }); set(x_111333, NM(26), t269144, SITE(176394)); t269144; });
Value s2_111389 = ({ const Value t269145 = v_111388; ({ const Value t269146[] = {Value(0.0)}; invoke(t269145, NM(437), SITE(176395), t269146, uint32_t(1)); }); }); double room9_111390 = ({ Value t269149 = get(({ const Value t269147 = x_111333; ({ const Value t269148[] = {TX(10)}; invoke(t269147, NM(28), SITE(176396), t269148, uint32_t(1)); }); }), NM(29), SITE(176397)); (num(t269149) * Jmax(3.0, num(lengthOf(s2_111389, SITE(176398))))); });
(void)({ const Value t269150 = TX(9); set(x_111333, NM(31), t269150, SITE(176399)); t269150; });
(void)({ const Value t269151 = x_111333; ({ const Value t269152[] = {s2_111389, add(at19_111386, Value(room9_111390)), add(Y0_111336, Value(15.0))}; invoke(t269151, NM(33), SITE(176400), t269152, uint32_t(3)); }); });
(void)({ const Value t269153 = TX(13); set(x_111333, NM(31), t269153, SITE(176401)); t269153; });
(void)({ const Value t269154 = get(G.C_30, NM(215), SITE(176402)); set(x_111333, NM(27), t269154, SITE(176403)); t269154; });
(void)({ const Value t269156 = ({ const Value t269155[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t269155, uint32_t(2)); }); set(x_111333, NM(26), t269156, SITE(176404)); t269156; });
(void)({ const Value t269157 = x_111333; ({ const Value t269158[] = {({ const Value t269159 = G.U_21; ({ const Value t269160[] = {kind3_111387}; invoke(t269159, NM(91), SITE(176405), t269160, uint32_t(1)); }); }), add(add(at19_111386, Value(room9_111390)), Value(3.0)), add(Y0_111336, Value(15.0))}; invoke(t269157, NM(33), SITE(176406), t269158, uint32_t(3)); }); });
return ({ Value t269165 = add(add(at19_111386, Value(room9_111390)), Value(6.0)); add(t269165, get(({ const Value t269161 = x_111333; ({ const Value t269162[] = {({ const Value t269163 = G.U_21; ({ const Value t269164[] = {kind3_111387}; invoke(t269163, NM(91), SITE(176407), t269164, uint32_t(1)); }); })}; invoke(t269161, NM(28), SITE(176408), t269162, uint32_t(1)); }); }), NM(29), SITE(176409))); });
}
// function 163677
Value w19404(const Call& c) { (void)c;   const Value x_111443 = c.fn->held_()[0]; const Value a3_111473 = c.fn->held_()[1]; const double y2_111474 = num(c.fn->held_()[2]); const Value k_111445 = c.fn->held_()[3]; const double shake_111452 = num(c.fn->held_()[4]);   
(void)({ const Value t269410 = x_111443; invoke(t269410, NM(119), SITE(176622), nullptr, uint32_t(0)); });
(void)({ const Value t269411 = x_111443; ({ const Value t269412[] = {a3_111473, Value((y2_111474 - (0.12 * num(k_111445))))}; invoke(t269411, NM(326), SITE(176623), t269412, uint32_t(2)); }); });
(void)({ const Value t269413 = x_111443; ({ const Value t269414[] = {add(a3_111473, Value(shake_111452)), Value((-9.0))}; invoke(t269413, NM(276), SITE(176624), t269414, uint32_t(2)); }); });
return undefined;
}
// day17 164368
Value f19476(Value q2_111865, Value tone3_111799, Value L5_111790, Value lit8_111794, double hazy2_111798) { 
return f19469(q2_111865, undefined, L5_111790, lit8_111794, hazy2_111798);
}
// storeys 164570
Value w19505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_112039 = c[0]; Value PY_112040 = c[1]; Value m3_112041 = c[2]; Value foot8_112042 = c[3]; 
const Value t270873 = get(self, NM(1199), SITE(177848)); needObject(t270873); Value c2_112043 = get(t270873, NM(186), SITE(177849)); Value box11_112044 = get(t270873, NM(476), SITE(177850)); Value right2_112045 = get(t270873, NM(595), SITE(177851)); Value L5_112046 = get(t270873, NM(207), SITE(177852)); Value s2_112047 = get(t270873, NM(103), SITE(177853)); Value H7_112048 = get(get(G.SITES_4394, NM(2342), SITE(177854)), NM(565), SITE(177855)); Value top3_112049 = ({ const Value t270874[] = {H7_112048, Value(0.0)}; call(PY_112040, undefined, t270874, uint32_t(2)); }); double up6_112050 = (3.3 * num(m3_112041)); double slab4_112051 = (0.42 * num(m3_112041)); double D11_112052 = (26.0 * num(m3_112041)); Value x02_112053 = ({ const Value t270875[] = {Value(((std::floor((num(s2_112047) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_112039, undefined, t270875, uint32_t(2)); }); double P82_112054 = ({ Value t270878 = ({ const Value t270876[] = {Value(8.0), Value(6.0)}; call(PX_112039, undefined, t270876, uint32_t(2)); }); (num(t270878) - num(({ const Value t270877[] = {Value(0.0), Value(6.0)}; call(PX_112039, undefined, t270877, uint32_t(2)); }))); });
{ double i_112055 = 0.0; Value y_112056 = top3_112049;
for (; (({ Value t270880 = y_112056; less(t270880, Value((num(get(box11_112044, NM(8), SITE(177856))) - up6_112050)), 1); }) && (i_112055 < 9.0)); (i_112055 = (i_112055 + 1.0)), (void)(y_112056 = Value((num(y_112056) - up6_112050)))) {
{
double k_112057 = Jpow(0.62, (i_112055 + 1.0));
(void)({ const Value t270885 = ({ const Value t270881[] = {({ const Value t270882[] = {get(L5_112046, NM(13), SITE(177857)), ({ const Value t270883 = L5_112046; ({ const Value t270884[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t270883, NM(193), SITE(177858), t270884, uint32_t(1)); }); }), Value(k_112057)}; call(G.mixc3_2567, undefined, t270882, uint32_t(3)); })}; call(G.css2_2566, undefined, t270881, uint32_t(1)); }); set(c2_112043, NM(27), t270885, SITE(177859)); t270885; });
(void)({ const Value t270886 = c2_112043; ({ const Value t270887[] = {get(box11_112044, NM(7), SITE(177860)), Value((num(y_112056) - up6_112050)), get(box11_112044, NM(4), SITE(177861)), Value(((up6_112050 - slab4_112051) + 1.0))}; invoke(t270886, NM(46), SITE(177862), t270887, uint32_t(4)); }); });
Value lamp8_112058 = ({ const Value t270888[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_112057) + 0.12))}; call(G.css2_2566, undefined, t270888, uint32_t(2)); }); Value far8_112059 = ({ const Value t270889[] = {({ const Value t270890[] = {get(L5_112046, NM(13), SITE(177863)), ({ const Value t270891 = L5_112046; ({ const Value t270892[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t270891, NM(193), SITE(177864), t270892, uint32_t(1)); }); }), Value(k_112057)}; call(G.mixc3_2567, undefined, t270890, uint32_t(3)); })}; call(G.css2_2566, undefined, t270889, uint32_t(1)); }); Value car3_112060 = ({ const Value t270893[] = {({ const Value t270894[] = {get(L5_112046, NM(13), SITE(177865)), ({ const Value t270895 = L5_112046; ({ const Value t270896[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t270895, NM(193), SITE(177866), t270896, uint32_t(1)); }); }), Value(k_112057)}; call(G.mixc3_2567, undefined, t270894, uint32_t(3)); })}; call(G.css2_2566, undefined, t270893, uint32_t(1)); });
(void)({ D11_112052; undefined; });
{ double n3_112061 = 0.0;
for (; (n3_112061 < 24.0); (n3_112061 = (n3_112061 + 1.0))) {
{
Value x_112062 = add(x02_112053, Value((n3_112061 * P82_112054))); double id_112063 = ({ double t270898 = (std::floor((num(s2_112047) / 8.0)) - 10.0); (t270898 + n3_112061); });
if ((less(x_112062, add(right2_112045, Value(P82_112054)), 1) || less(x_112062, Value((num(get(box11_112044, NM(7), SITE(177867))) - P82_112054)), 0))) {
continue;
}
(void)({ const Value t270899 = far8_112059; set(c2_112043, NM(27), t270899, SITE(177868)); t270899; });
(void)({ const Value t270900 = c2_112043; ({ const Value t270901[] = {x_112062, Value((num(y_112056) - up6_112050)), Value((0.5 * num(m3_112041))), Value((up6_112050 - slab4_112051))}; invoke(t270900, NM(46), SITE(177869), t270901, uint32_t(4)); }); });
if (less(({ const Value t270902[] = {Value(83.0), Value(i_112055), Value(id_112063)}; call(G.hash_268, undefined, t270902, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t270903 = lamp8_112058; set(c2_112043, NM(27), t270903, SITE(177870)); t270903; });
(void)({ const Value t270904 = c2_112043; ({ const Value t270905[] = {Value(({ Value t270906 = add(x_112062, Value((P82_112054 * 0.5))); (num(t270906) - (1.1 * num(m3_112041))); })), Value(({ double t270907 = (num(y_112056) - up6_112050); (t270907 + (0.16 * num(m3_112041))); })), Value((2.2 * num(m3_112041))), Value(Jmax(1.0, (0.09 * num(m3_112041))))}; invoke(t270904, NM(46), SITE(177871), t270905, uint32_t(4)); }); });
}
}
(void)({ const Value t270908 = car3_112060; set(c2_112043, NM(27), t270908, SITE(177872)); t270908; });
{ double e_112064 = 0.0;
for (; (e_112064 < 3.0); (e_112064 = (e_112064 + 1.0))) {
if (less(({ const Value t270910[] = {Value(84.0), Value(i_112055), Value(id_112063), Value(e_112064)}; call(G.hash_268, undefined, t270910, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_112065 = add(x_112062, Value((({ double t270911 = (((0.9 + (e_112064 * 2.05)) * num(m3_112041)) * P82_112054); (t270911 / (8.0 * num(m3_112041))); }) * 1.02))); double w_112066 = (((1.5 * P82_112054) / 8.0) / 1.0); double g_112067 = (num(y_112056) - slab4_112051);
(void)({ const Value t270912 = c2_112043; invoke(t270912, NM(119), SITE(177873), nullptr, uint32_t(0)); });
(void)({ const Value t270913 = c2_112043; ({ const Value t270914[] = {q2_112065, Value((g_112067 - (0.1 * num(m3_112041))))}; invoke(t270913, NM(326), SITE(177874), t270914, uint32_t(2)); }); });
(void)({ const Value t270915 = c2_112043; ({ const Value t270916[] = {q2_112065, Value((g_112067 - (0.72 * num(m3_112041))))}; invoke(t270915, NM(276), SITE(177875), t270916, uint32_t(2)); }); });
(void)({ const Value t270917 = c2_112043; ({ const Value t270918[] = {add(q2_112065, Value((w_112066 * 0.14))), Value((g_112067 - (0.8 * num(m3_112041))))}; invoke(t270917, NM(276), SITE(177876), t270918, uint32_t(2)); }); });
(void)({ const Value t270919 = c2_112043; ({ const Value t270920[] = {add(q2_112065, Value((w_112066 * 0.24))), Value((g_112067 - (1.36 * num(m3_112041))))}; invoke(t270919, NM(276), SITE(177877), t270920, uint32_t(2)); }); });
(void)({ const Value t270921 = c2_112043; ({ const Value t270922[] = {add(q2_112065, Value((w_112066 * 0.76))), Value((g_112067 - (1.36 * num(m3_112041))))}; invoke(t270921, NM(276), SITE(177878), t270922, uint32_t(2)); }); });
(void)({ const Value t270923 = c2_112043; ({ const Value t270924[] = {add(q2_112065, Value((w_112066 * 0.86))), Value((g_112067 - (0.8 * num(m3_112041))))}; invoke(t270923, NM(276), SITE(177879), t270924, uint32_t(2)); }); });
(void)({ const Value t270925 = c2_112043; ({ const Value t270926[] = {add(q2_112065, Value(w_112066)), Value((g_112067 - (0.72 * num(m3_112041))))}; invoke(t270925, NM(276), SITE(177880), t270926, uint32_t(2)); }); });
(void)({ const Value t270927 = c2_112043; ({ const Value t270928[] = {add(q2_112065, Value(w_112066)), Value((g_112067 - (0.1 * num(m3_112041))))}; invoke(t270927, NM(276), SITE(177881), t270928, uint32_t(2)); }); });
(void)({ const Value t270929 = c2_112043; invoke(t270929, NM(204), SITE(177882), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t270935 = ({ const Value t270930[] = {({ const Value t270931 = L5_112046; ({ const Value t270932[] = {({ const Value t270933 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t270934[] = {Value(function(w19506, "", 1, {Value(k_112057)}, 2))}; invoke(t270933, NM(16), SITE(177883), t270934, uint32_t(1)); }); })}; invoke(t270931, NM(193), SITE(177884), t270932, uint32_t(1)); }); })}; call(G.css2_2566, undefined, t270930, uint32_t(1)); }); set(c2_112043, NM(27), t270935, SITE(177885)); t270935; });
(void)({ const Value t270936 = c2_112043; ({ const Value t270937[] = {get(box11_112044, NM(7), SITE(177886)), Value((num(y_112056) - slab4_112051)), get(box11_112044, NM(4), SITE(177887)), Value(slab4_112051)}; invoke(t270936, NM(46), SITE(177888), t270937, uint32_t(4)); }); });
(void)({ const Value t270943 = ({ const Value t270938[] = {({ const Value t270939 = L5_112046; ({ const Value t270940[] = {({ const Value t270941 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t270942[] = {Value(function(w19507, "", 1, {Value(k_112057)}, 2))}; invoke(t270941, NM(16), SITE(177889), t270942, uint32_t(1)); }); })}; invoke(t270939, NM(193), SITE(177890), t270940, uint32_t(1)); }); })}; call(G.css2_2566, undefined, t270938, uint32_t(1)); }); set(c2_112043, NM(27), t270943, SITE(177891)); t270943; });
(void)({ const Value t270944 = c2_112043; ({ const Value t270945[] = {get(box11_112044, NM(7), SITE(177892)), Value((num(y_112056) - (slab4_112051 * 0.16))), get(box11_112044, NM(4), SITE(177893)), Value((slab4_112051 * 0.16))}; invoke(t270944, NM(46), SITE(177894), t270945, uint32_t(4)); }); });
}
} }
return undefined;
}
// wide_ 168527
Value f19853(Value q3_113720, Value x_113515) { 
return ({ double t276563 = (truthy(element(q3_113720, 4.0)) ? 15.0 : 0.0); add(Value(t276563), get(({ const Value t276561 = x_113515; ({ const Value t276562[] = {element(q3_113720, 1.0)}; invoke(t276561, NM(28), SITE(183964), t276562, uint32_t(1)); }); }), NM(29), SITE(183965))); });
}
// constructor 168834
Value w19885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bytes_113813 = c[0]; 
Value b_113814 = ({ const Value t276711 = (instanceOf(bytes_113813, global(NM(77), SITE(184090))) ? bytes_113813 : ({ const Value t276710[] = {bytes_113813}; construct(global(NM(77), SITE(184089)), t276710, uint32_t(1)); })); set(self, NM(129), t276711, SITE(184091)); t276711; }); Value Q6_113816 = Value(array()); Value dc_113817 = Value(array()); Value ac_113818 = Value(array());
(void)({ const double t276713 = ({ const double t276712 = 0.0; set(self, NM(140), Value(t276712), SITE(184092)); t276712; }); set(self, NM(4), Value(t276713), SITE(184093)); t276713; });
(void)({ const Value t276714 = Value(array()); set(self, NM(1946), t276714, SITE(184094)); t276714; });
(void)({ const double t276715 = 0.0; set(self, NM(1498), Value(t276715), SITE(184095)); t276715; });
(void)({ const double t276716 = 0.0; set(self, NM(49), Value(t276716), SITE(184096)); t276716; });
double p_113819 = 2.0; bool there2_113820 = false;
if (!(f19886(0.0, b_113814) == 65496.0)) {
throw Thrown{({ const Value t276717[] = {TX(14767)}; construct(global(NM(1616), SITE(184097)), t276717, uint32_t(1)); })};
}
while (!there2_113820) {
{
if ((({ double t276718 = (p_113819 + 4.0); less(Value(t276718), lengthOf(b_113814, SITE(184098)), 1); }) || !equal(element(b_113814, p_113819), Value(255.0)))) {
throw Thrown{({ const Value t276719[] = {TX(14768)}; construct(global(NM(1616), SITE(184099)), t276719, uint32_t(1)); })};
}
Value m3_113825 = element(b_113814, (p_113819 + 1.0)); double end2_113826 = ({ double t276720 = (p_113819 + 2.0); (t276720 + f19886((p_113819 + 2.0), b_113814)); });
Box* i_113827 = box(Value((p_113819 + 4.0)));
if (equal(m3_113825, Value(219.0))) {
while (less(i_113827->v, Value(end2_113826), 0)) {
{
double wide4_113828 = double(i32(num(element(b_113814, i_113827->v))) >> (u32(4.0) & 31)); double id_113829 = double(i32(num(element(b_113814, i_113827->v))) & i32(15.0)); Value t_113830 = ({ const Value t276721[] = {Value(64.0)}; construct(global(NM(205), SITE(184100)), t276721, uint32_t(1)); });
(i_113827->v = Value((num(i_113827->v) + 1.0)));
{ double k_113831 = 0.0;
for (; (k_113831 < 64.0); (k_113831 = (k_113831 + 1.0))) {
{
Value z_113832 = ({ Value t276723 = G.ZIG_5582; element(t276723, k_113831); }); Value v_113833 = (truthy(wide4_113828) ? Value(f19886(num(i_113827->v), b_113814)) : element(b_113814, i_113827->v));
(void)(i_113827->v = add(i_113827->v, Value((truthy(wide4_113828) ? 2.0 : 1.0))));
(void)({ const double t276727 = (({ double t276726 = (num(v_113833) * num(({ Value t276724 = G.AAN_5583; element(t276724, double(i32(num(z_113832)) >> (u32(3.0) & 31))); }))); (t276726 * num(({ Value t276725 = G.AAN_5583; element(t276725, double(i32(num(z_113832)) & i32(7.0))); }))); }) / 8.0); put(t_113830, z_113832, Value(t276727)); t276727; });
}
} }
(void)({ const Value t276728 = t_113830; put(Q6_113816, Value(id_113829), t276728); t276728; });
}
}
} else {
if (equal(m3_113825, Value(196.0))) {
while (less(i_113827->v, Value(end2_113826), 0)) {
{
double kind3_113834 = double(i32(num(element(b_113814, i_113827->v))) >> (u32(4.0) & 31)); double id_113835 = double(i32(num(element(b_113814, i_113827->v))) & i32(15.0)); Value counts_113836 = Value(array()); Value vals_113837 = Value(array());
(i_113827->v = Value((num(i_113827->v) + 1.0)));
Value n3_113838 = Value(0.0);
{ double k_113839 = 0.0;
for (; (k_113839 < 16.0); (k_113839 = (k_113839 + 1.0))) {
{
(void)({ const Value t276730 = counts_113836; ({ const Value t276731[] = {element(b_113814, i_113827->v)}; invoke(t276730, NM(2), SITE(184101), t276731, uint32_t(1)); }); });
(void)(n3_113838 = ({ Value t276732 = n3_113838; add(t276732, element(b_113814, i_113827->v)); }));
(i_113827->v = Value((num(i_113827->v) + 1.0)));
}
} }
{ double k_113840 = 0.0;
for (; ({ double t276734 = k_113840; less(Value(t276734), n3_113838, 0); }); (k_113840 = (k_113840 + 1.0))) {
{
(void)({ const Value t276735 = vals_113837; ({ const Value t276736[] = {element(b_113814, i_113827->v)}; invoke(t276735, NM(2), SITE(184102), t276736, uint32_t(1)); }); });
(i_113827->v = Value((num(i_113827->v) + 1.0)));
}
} }
(void)({ const Value t276737 = f5532(counts_113836, vals_113837); put((truthy(kind3_113834) ? ac_113818 : dc_113817), Value(id_113835), t276737); t276737; });
}
}
} else {
if ((equal(m3_113825, Value(192.0)) || equal(m3_113825, Value(193.0)))) {
{
(void)({ const double t276738 = f19886(num(add(i_113827->v, Value(1.0))), b_113814); set(self, NM(140), Value(t276738), SITE(184103)); t276738; });
(void)({ const double t276739 = f19886(num(add(i_113827->v, Value(3.0))), b_113814); set(self, NM(4), Value(t276739), SITE(184104)); t276739; });
{ double k_113841 = 0.0;
for (; ({ double t276741 = k_113841; less(Value(t276741), element(b_113814, add(i_113827->v, Value(5.0))), 0); }); (k_113841 = (k_113841 + 1.0))) {
{
double a2_113842 = num(({ Value t276742 = add(i_113827->v, Value(6.0)); add(t276742, Value((k_113841 * 3.0))); }));
(void)({ const Value t276743 = get(self, NM(1946), SITE(184105)); ({ const Value t276744[] = {made(SHAPE(2772), {element(b_113814, a2_113842), Value(double(i32(num(element(b_113814, (a2_113842 + 1.0)))) >> (u32(4.0) & 31))), Value(double(i32(num(element(b_113814, (a2_113842 + 1.0)))) & i32(15.0))), element(Q6_113816, element(b_113814, (a2_113842 + 2.0))), null, null, Value(0.0), Value(0.0), null})}; invoke(t276743, NM(2), SITE(184106), t276744, uint32_t(1)); }); });
}
} }
}
} else {
if (equal(m3_113825, Value(221.0))) {
{
if (truthy(f19886(num(i_113827->v), b_113814))) {
throw Thrown{({ const Value t276745[] = {TX(14769)}; construct(global(NM(1616), SITE(184107)), t276745, uint32_t(1)); })};
}
}
} else {
if (equal(m3_113825, Value(218.0))) {
{
{ Box* k_113843 = box(Value(0.0));
for (bool t276746 = false;; t276746 = true) { if (t276746) { k_113843 = box(k_113843->v); (k_113843->v = Value((num(k_113843->v) + 1.0)));
 } if (!({ Value t276747 = k_113843->v; less(t276747, element(b_113814, i_113827->v), 0); })) break;
{
Value c3_113844 = ({ const Value t276748 = get(self, NM(1946), SITE(184108)); ({ const Value t276749[] = {Value(function(w19887, "", 1, {b_113814, Value(reinterpret_cast<uint64_t>(i_113827), 0), Value(reinterpret_cast<uint64_t>(k_113843), 0)}, 2))}; invoke(t276748, NM(208), SITE(184109), t276749, uint32_t(1)); }); }); Value t_113845 = element(b_113814, ({ Value t276750 = add(i_113827->v, Value(2.0)); add(t276750, Value((num(k_113843->v) * 2.0))); }));
(void)({ const Value t276751 = element(dc_113817, double(i32(num(t_113845)) >> (u32(4.0) & 31))); set(c3_113844, NM(4273), t276751, SITE(184110)); t276751; });
(void)({ const Value t276752 = element(ac_113818, double(i32(num(t_113845)) & i32(15.0))); set(c3_113844, NM(3170), t276752, SITE(184111)); t276752; });
}
} }
(void)(there2_113820 = true);
}
} else {
if ((less(m3_113825, Value(193.0), 1) && less(m3_113825, Value(208.0), 0))) {
throw Thrown{({ const Value t276753[] = {TX(14770)}; construct(global(NM(1616), SITE(184112)), t276753, uint32_t(1)); })};
}
}
}
}
}
}
(void)(p_113819 = end2_113826);
}
}
(void)({ const double t276754 = p_113819; set(self, NM(124), Value(t276754), SITE(184113)); t276754; });
(void)({ const double t276755 = 0.0; set(self, NM(3255), Value(t276755), SITE(184114)); t276755; });
(void)({ const double t276756 = 0.0; set(self, NM(126), Value(t276756), SITE(184115)); t276756; });
Value c2_113821 = get(self, NM(1946), SITE(184116)); double H7_113822 = num(({ const Value t276761 = ({ const Value t276757 = global(NM(14), SITE(184117)); ({ Arr* t276758 = array(1); spread(t276758, ({ const Value t276759 = c2_113821; ({ const Value t276760[] = {Value(function(w19888, "", 1, {}, 2))}; invoke(t276759, NM(16), SITE(184118), t276760, uint32_t(1)); }); })); const Value t276758r = invoke(t276757, NM(130), SITE(184119), t276758->a, uint32_t(t276758->n)); keep(t276758); t276758r; }); }); set(self, NM(542), t276761, SITE(184120)); t276761; })); double V5_113823 = num(({ const Value t276766 = ({ const Value t276762 = global(NM(14), SITE(184121)); ({ Arr* t276763 = array(1); spread(t276763, ({ const Value t276764 = c2_113821; ({ const Value t276765[] = {Value(function(w19889, "", 1, {}, 2))}; invoke(t276764, NM(16), SITE(184122), t276765, uint32_t(1)); }); })); const Value t276763r = invoke(t276762, NM(130), SITE(184123), t276763->a, uint32_t(t276763->n)); keep(t276763); t276763r; }); }); set(self, NM(789), t276766, SITE(184124)); t276766; }));
if (((!truthy(get(self, NM(4), SITE(184125))) || !truthy(get(self, NM(140), SITE(184126)))) || (!equal(lengthOf(c2_113821, SITE(184127)), Value(3.0)) && !equal(lengthOf(c2_113821, SITE(184128)), Value(1.0))))) {
throw Thrown{({ const Value t276767[] = {TX(14771)}; construct(global(NM(1616), SITE(184129)), t276767, uint32_t(1)); })};
}
(void)({ const double t276768 = std::ceil((num(get(self, NM(4), SITE(184130))) / (8.0 * H7_113822))); set(self, NM(497), Value(t276768), SITE(184131)); t276768; });
(void)({ const double t276769 = std::ceil((num(get(self, NM(140), SITE(184132))) / (8.0 * V5_113823))); set(self, NM(993), Value(t276769), SITE(184133)); t276769; });
for (Walk t276770(c2_113821); t276770.next();) { Value q2_113849 = t276770.now();
{
(void)({ const double t276772 = (({ Value t276771 = get(self, NM(497), SITE(184134)); (num(t276771) * num(get(q2_113849, NM(140), SITE(184135)))); }) * 8.0); set(q2_113849, NM(1207), Value(t276772), SITE(184136)); t276772; });
(void)({ const Value t276776 = ({ const Value t276773[] = {Value((({ double t276775 = ({ Value t276774 = get(q2_113849, NM(1207), SITE(184137)); (num(t276774) * num(get(self, NM(993), SITE(184138)))); }); (t276775 * num(get(q2_113849, NM(296), SITE(184139)))); }) * 8.0))}; construct(global(NM(77), SITE(184140)), t276773, uint32_t(1)); }); set(q2_113849, NM(185), t276776, SITE(184141)); t276776; });
}
}
(void)({ const Value t276779 = ({ const Value t276777[] = {Value((({ Value t276778 = get(self, NM(4), SITE(184142)); (num(t276778) * num(get(self, NM(140), SITE(184143)))); }) * 4.0))}; construct(global(NM(241), SITE(184144)), t276777, uint32_t(1)); }); set(self, NM(235), t276779, SITE(184145)); t276779; });
(void)({ const Value t276781 = ({ const Value t276780[] = {Value(64.0)}; construct(global(NM(205), SITE(184146)), t276780, uint32_t(1)); }); set(self, NM(1151), t276781, SITE(184147)); t276781; });
(void)({ const Value t276783 = ({ const Value t276782[] = {get(self, NM(4), SITE(184148))}; construct(global(NM(1407), SITE(184149)), t276782, uint32_t(1)); }); set(self, NM(1276), t276783, SITE(184150)); t276783; });
(void)({ const Value t276785 = ({ const Value t276784[] = {get(self, NM(4), SITE(184151))}; construct(global(NM(1407), SITE(184152)), t276784, uint32_t(1)); }); set(self, NM(1765), t276785, SITE(184153)); t276785; });
return self;
}
// clamp37 169031
Value w19897(const Call& c) { (void)c;     Value v_113941 = c[0]; Value t276939 = c[1]; if (t276939.undef()) t276939 = Value(0.0); Value a2_113942 = t276939; Value t276940 = c[2]; if (t276940.undef()) t276940 = Value(1.0); Value b_113943 = t276940; 
return (less(v_113941, a2_113942, 0) ? a2_113942 : (less(v_113941, b_113943, 1) ? b_113943 : v_113941));
}
// loop2 169148
Value w19923(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_113965 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_113996 = c[0]; 
if (truthy(get(self, NM(159), SITE(184395)))) {
return undefined;
}
(void)({ const Value t277100[] = {loop2_113965->v}; call(global(NM(2646), SITE(184396)), undefined, t277100, uint32_t(1)); });
if ((((num(now4_113996) - num(get(self, NM(1307), SITE(184397)))) < 11.5) && less(now4_113996, get(self, NM(1307), SITE(184398)), 3))) {
return undefined;
}
(void)({ const Value t277101 = now4_113996; set(self, NM(1307), t277101, SITE(184399)); t277101; });
(void)({ const Value t277102 = self; ({ const Value t277103[] = {now4_113996}; invoke(t277102, NM(4279), SITE(184400), t277103, uint32_t(1)); }); });
return undefined;
}
// run9 169569
Value f19955(Value y02_114182, Value y12_114183, Value l_114184, Value x_114173) { 
Value g_114185 = ({ const Value t277601 = x_114173; ({ const Value t277602[] = {Value(0.0), y02_114182, Value(0.0), y12_114183}; invoke(t277601, NM(301), SITE(184871), t277602, uint32_t(4)); }); });
for (Walk t277603(l_114184); t277603.next();) { const Value t277604 = listOf(t277603.now()); Value a2_114186 = element(t277604, 0.0); Value c2_114187 = element(t277604, 1.0);
(void)({ const Value t277605 = g_114185; ({ const Value t277606[] = {a2_114186, c2_114187}; invoke(t277605, NM(45), SITE(184872), t277606, uint32_t(2)); }); });
}
return g_114185;
}
// function 169760
Value w19990(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit3_114259 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_114263 = c[0]; Value i_114264 = c[1]; 
if ((!truthy(hit3_114259->v) && (std::fabs((num(v_114263) - num(element(get(get(self, NM(481), SITE(185129)), NM(60), SITE(185130)), i_114264)))) > 0.6))) {
(void)(hit3_114259->v = ({ Value t277913 = add(TX(72), i_114264); add(t277913, (less(v_114263, element(get(get(self, NM(481), SITE(185131)), NM(60), SITE(185132)), i_114264), 1) ? TX(2973) : TX(114))); }));
}
return undefined;
}
// function 170241
Value w20024(const Call& c) { Globals& G = *now_; (void)c;   const Value p0_114399 = c.fn->held_()[0];  Value p_114400 = c[0]; 
Value e_114401 = ({ const Value t278328[] = {p_114400}; call(p0_114399, undefined, t278328, uint32_t(1)); });
{ double k_114402 = 0.0;
for (; truthy(({ const bool t278333 = (k_114402 < 24.0); !t278333 ? Value(t278333) : ({ const Value t278332 = ({ const Value t278330 = G.NOT_5637; ({ const Value t278331[] = {Value(toStr(element(e_114401, 0.0)))}; invoke(t278330, NM(72), SITE(185465), t278331, uint32_t(1)); }); }); truthy(t278332) ? t278332 : Value(equal(Value(kindOf(element(e_114401, 0.0))), TX(1960))); }); })); (k_114402 = (k_114402 + 1.0))) {
(void)(e_114401 = ({ const Value t278334[] = {p_114400}; call(p0_114399, undefined, t278334, uint32_t(1)); }));
} }
return (truthy(({ const Value t278337 = ({ const Value t278335 = G.NOT_5637; ({ const Value t278336[] = {Value(toStr(element(e_114401, 0.0)))}; invoke(t278335, NM(72), SITE(185466), t278336, uint32_t(1)); }); }); truthy(t278337) ? t278337 : Value(equal(Value(kindOf(element(e_114401, 0.0))), TX(1960))); })) ? listed({TX(139), Value(1.0), Value(1.0)}) : e_114401);
}
// round 170383
Value w20030(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114459 = c[0]; Value H7_114460 = c[1]; Value x_114461 = c[2]; Value k_114462 = c[3]; 
Value X_114463 = get(self, NM(1561), SITE(185688)); Value home2_114464 = ({ const Value t278554 = X_114463; ({ const Value t278555[] = {get(o_114459, NM(776), SITE(185689)), x_114461}; invoke(t278554, NM(8), SITE(185690), t278555, uint32_t(2)); }); });
Value b_114465 = null; double gap3_114466 = ({ double t278557 = (25.0 + (2.5 * num(get(o_114459, NM(296), SITE(185691))))); (t278557 + (({ Value t278556 = get(o_114459, NM(296), SITE(185692)); (num(t278556) * num(get(o_114459, NM(296), SITE(185693)))); }) / 4.0)); });
{ double j_114471 = 0.0;
for (; ({ double t278559 = j_114471; less(Value(t278559), get(H7_114460, NM(126), SITE(185694)), 0); }); (j_114471 = (j_114471 + 1.0))) {
{
Value q2_114472 = ({ Value t278560 = get(H7_114460, NM(292), SITE(185695)); element(t278560, j_114471); });
if (((!truthy(get(q2_114472, NM(3926), SITE(185696))) || less(get(q2_114472, NM(296), SITE(185697)), Value(4.0), 1)) || (!truthy(get(q2_114472, NM(143), SITE(185698))) && !less(get(q2_114472, NM(2025), SITE(185699)), Value(1.0), 1)))) {
continue;
}
double g_114473 = ({ double t278563 = ({ Value t278561 = get(q2_114472, NM(103), SITE(185700)); (num(t278561) - num(get(o_114459, NM(103), SITE(185701)))); }); (t278563 - (num(({ Value t278562 = get(q2_114472, NM(85), SITE(185702)); add(t278562, get(o_114459, NM(85), SITE(185703))); })) / 2.0)); });
if ((((g_114473 > gap3_114466) || (g_114473 < (({ double t278564 = (-num(get(q2_114472, NM(85), SITE(185704)))); (t278564 - num(get(o_114459, NM(85), SITE(185705)))); }) - 3.0))) || ({ double t278566 = std::fabs((num(get(q2_114472, NM(8), SITE(185706))) - num(home2_114464))); (t278566 > ((num(({ Value t278565 = get(q2_114472, NM(4), SITE(185707)); add(t278565, get(o_114459, NM(4), SITE(185708))); })) / 2.0) + 0.35)); }))) {
continue;
}
(void)(b_114465 = q2_114472);
(void)(gap3_114466 = g_114473);
}
} }
if (truthy(({ const bool t278567 = !truthy(b_114465); t278567 ? Value(t278567) : get(o_114459, NM(3803), SITE(185709)); }))) {
{
(void)({ const Value t278569 = ({ const Value t278568 = null; set(o_114459, NM(474), t278568, SITE(185710)); t278568; }); set(o_114459, NM(1294), t278569, SITE(185711)); t278569; });
return undefined;
}
}
(void)({ const Value t278570 = b_114465; set(o_114459, NM(1294), t278570, SITE(185712)); t278570; });
double h4_114467 = (num(({ Value t278571 = get(b_114465, NM(4), SITE(185713)); add(t278571, get(o_114459, NM(4), SITE(185714))); })) / 2.0);
if (((!equal(get(o_114459, NM(474), SITE(185715)), null) && (std::fabs(({ Value t278572 = get(o_114459, NM(474), SITE(185716)); (num(t278572) - num(get(b_114465, NM(8), SITE(185717)))); })) > (h4_114467 + 0.3))) && ({ double t278574 = gap3_114466; (t278574 < (7.0 + (({ Value t278573 = get(o_114459, NM(296), SITE(185718)); (num(t278573) * num(get(o_114459, NM(296), SITE(185719)))); }) / 6.0))); }))) {
return undefined;
}
(void)({ const Value t278575 = null; set(o_114459, NM(474), t278575, SITE(185720)); t278575; });
Value lo_114468 = add(({ Value t278576 = element(get(X_114463, NM(595), SITE(185721)), k_114462); add(t278576, Value((num(get(o_114459, NM(4), SITE(185722))) / 2.0))); }), Value(0.1)); double hi_114469 = (({ double t278581 = ({ Value t278580 = element(get(X_114463, NM(12), SITE(185723)), k_114462); Jmin(num(t278580), num(({ Value t278579 = get(X_114463, NM(12), SITE(185724)); element(t278579, ({ const Value t278577 = X_114463; ({ const Value t278578[] = {add(add(x_114461, Value(gap3_114466)), Value(12.0))}; invoke(t278577, NM(152), SITE(185725), t278578, uint32_t(1)); }); })); }))); }); (t278581 - (num(get(o_114459, NM(4), SITE(185726))) / 2.0)); }) - 0.1); double one11_114470 = (({ double t278582 = (hi_114469 - num(get(b_114465, NM(8), SITE(185727)))); (t278582 > (num(get(b_114465, NM(8), SITE(185728))) - num(lo_114468))); }) ? 1.0 : (-1.0));
for (Walk t278583(listed({Value(one11_114470), Value((-one11_114470))})); t278583.next();) { Value d_114474 = t278583.now();
{
Value z_114475 = ({ const Value t278584[] = {({ Value t278585 = get(b_114465, NM(8), SITE(185729)); add(t278585, Value((num(d_114474) * (h4_114467 + 0.85)))); }), lo_114468, Value(hi_114469)}; call(G.clamp4_264, undefined, t278584, uint32_t(3)); });
if ((std::fabs((num(z_114475) - num(get(b_114465, NM(8), SITE(185730))))) < (h4_114467 + 0.35))) {
continue;
}
bool free4_114476 = ({ double t278586 = gap3_114466; (t278586 < (16.0 + (1.6 * num(get(o_114459, NM(296), SITE(185731)))))); });
{ double j_114477 = 0.0;
for (; (({ double t278588 = j_114477; less(Value(t278588), get(H7_114460, NM(126), SITE(185732)), 0); }) && free4_114476); (j_114477 = (j_114477 + 1.0))) {
{
Value q2_114478 = ({ Value t278589 = get(H7_114460, NM(292), SITE(185733)); element(t278589, j_114477); });
if (((equal(q2_114478, o_114459) || equal(q2_114478, b_114465)) || (((!truthy(get(q2_114478, NM(3926), SITE(185734))) && ({ Value t278590 = get(q2_114478, NM(103), SITE(185735)); less(t278590, get(o_114459, NM(103), SITE(185736)), 0); })) && ({ Value t278591 = get(q2_114478, NM(776), SITE(185737)); equal(t278591, get(o_114459, NM(776), SITE(185738))); })) && equal(get(q2_114478, NM(474), SITE(185739)), null)))) {
continue;
}
double w_114479 = ((num(({ Value t278592 = get(q2_114478, NM(4), SITE(185740)); add(t278592, get(o_114459, NM(4), SITE(185741))); })) / 2.0) + 0.3);
if (((std::fabs((num(get(q2_114478, NM(8), SITE(185742))) - num(z_114475))) > w_114479) && (std::fabs((num((truthy(get(q2_114478, NM(3926), SITE(185745))) ? get(q2_114478, NM(792), SITE(185743)) : get(q2_114478, NM(428), SITE(185744)))) - num(z_114475))) > w_114479))) {
continue;
}
double e_114480 = ({ Value t278593 = get(q2_114478, NM(103), SITE(185746)); (num(t278593) - num(get(o_114459, NM(103), SITE(185747)))); }); double L5_114481 = (num(({ Value t278594 = get(q2_114478, NM(85), SITE(185748)); add(t278594, get(o_114459, NM(85), SITE(185749))); })) / 2.0);
if (((e_114480 > 0.0) ? ((less(Value((e_114480 - L5_114481)), add(({ double t278595 = gap3_114466; add(Value(t278595), get(b_114465, NM(85), SITE(185750))); }), Value(8.0)), 0) && less(get(q2_114478, NM(296), SITE(185751)), Value(6.0), 0)) || (e_114480 < L5_114481)) : (((-e_114480) - L5_114481) < Jmax(5.0, (({ Value t278596 = add(get(q2_114478, NM(296), SITE(185752)), Value(2.0)); (num(t278596) - Jmin(num(get(o_114459, NM(296), SITE(185753))), 4.0)); }) * 4.0))))) {
(void)(free4_114476 = false);
}
}
} }
if (free4_114476) {
{
(void)({ const Value t278597 = z_114475; set(o_114459, NM(474), t278597, SITE(185754)); t278597; });
(void)({ const double t278598 = (less(d_114474, Value(0.0), 1) ? (-1.0) : 1.0); set(o_114459, NM(653), Value(t278598), SITE(185755)); t278598; });
(void)({ const double t278599 = 0.0; set(o_114459, NM(4232), Value(t278599), SITE(185756)); t278599; });
return undefined;
}
}
}
}
return undefined;
}
// wears2 170781
Value w20060(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_114596 = c[0]; 
return (truthy(get(b_114596, NM(1611), SITE(186253))) ? get(b_114596, NM(1227), SITE(186249)) : ({ Value t279027 = get(self, NM(984), SITE(186250)); element(t279027, ({ const Value t279025 = get(self, NM(2180), SITE(186251)); ({ const Value t279026[] = {b_114596}; invoke(t279025, NM(229), SITE(186252), t279026, uint32_t(1)); }); })); }));
}
// key 171070
Value w20075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114691 = c[0]; 
return Value((!equal(get(b_114691, NM(502), SITE(186722)), null) ? (1000000000.0 - num(get(b_114691, NM(502), SITE(186714)))) : (truthy(get(b_114691, NM(143), SITE(186721))) ? ({ Value t279400 = add(Value((-1000000000.0)), get(b_114691, NM(103), SITE(186715))); (num(t279400) - num(get(get(self, NM(1561), SITE(186716)), NM(486), SITE(186717)))); }) : ({ Value t279401 = get(b_114691, NM(103), SITE(186718)); (num(t279401) - num(get(get(self, NM(1561), SITE(186719)), NM(486), SITE(186720)))); }))));
}
// tease 172500
Value w20321(const Call& c) { (void)c;     Value x_114970 = c[0]; 
return (equal(get(get(get(x_114970, NM(103), SITE(187187)), NM(2211), SITE(187188)), NM(101), SITE(187189)), TX(3238)) ? TX(15806) : (equal(get(get(get(x_114970, NM(103), SITE(187184)), NM(2211), SITE(187185)), NM(101), SITE(187186)), TX(3239)) ? TX(15807) : TX(15808)));
}
// act 172510
Value w20325(const Call& c) { (void)c;     Value x_114977 = c[0]; Value k_114978 = c[1]; Value D11_114979 = c[2]; 
(void)({ Value t279685 = get(x_114977, NM(116), SITE(187210)); ({ const double t279684 = (truthy(({ const Value t279683 = get(get(x_114977, NM(116), SITE(187208)), NM(2229), SITE(187209)); truthy(t279683) ? t279683 : Value(!equal(k_114978, TX(2680))); })) ? 1.0 : 0.0); set(t279685, NM(2229), Value(t279684), SITE(187211)); t279684; }); });
if (!equal(k_114978, TX(2680))) {
(void)({ const Value t279686 = D11_114979; ({ const Value t279687[] = {get(x_114977, NM(103), SITE(187212))}; invoke(t279686, NM(2336), SITE(187213), t279687, uint32_t(1)); }); });
}
return undefined;
}
// function 172604
Value w20356(const Call& c) { (void)c;     Value x_114996 = c[0]; 
return get(get(x_114996, NM(116), SITE(187229)), NM(2232), SITE(187230));
}
// lines 172875
Value w20383(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15894)}), listed({TX(14951), TX(15895)}), listed({TX(14951), TX(15896)})});
}
// advert 173628
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115280 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t280136[] = {car3_115280}; call(G.told3_5865, undefined, t280136, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t280137[] = {car3_115280}; call(G.told3_5865, undefined, t280137, uint32_t(1)); })))))});
}
// fuelPrice 173662
Value w20528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115299 = c[0]; Value land2_115300 = c[1]; 
Value d_115301 = ({ Value t280185 = ({ const Value t280179[] = {s2_115299}; call(G.stamp2_5842, undefined, t280179, uint32_t(1)); }); add(t280185, Value((num(({ const Value t280182 = ({ const Value t280180 = global(NM(50), SITE(187588)); ({ const Value t280181[] = {G.LAND2_5873}; invoke(t280180, NM(112), SITE(187589), t280181, uint32_t(1)); }); }); ({ const Value t280183[] = {({ const Value t280184[] = {land2_115300}; call(G.landOf3_5875, undefined, t280184, uint32_t(1)); })}; invoke(t280182, NM(229), SITE(187590), t280183, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t280186[] = {Value(({ Value t280190 = get(({ Value t280188 = G.LAND2_5873; element(t280188, ({ const Value t280187[] = {land2_115300}; call(G.landOf3_5875, undefined, t280187, uint32_t(1)); })); }), NM(710), SITE(187591)); (num(t280190) * ({ double t280189 = (1.0 + (0.05 * std::sin((num(d_115301) * 0.9)))); (t280189 + (0.03 * std::sin((num(d_115301) * 2.7)))); })); }))}; call(G.r2_5725, undefined, t280186, uint32_t(1)); });
}
// scenelater 174644
Value w20719(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115622 = c[0]; Value id_115623 = c[1]; 
(void)({ const Value t281160[] = {s2_115622}; call(G.free2_5916, undefined, t281160, uint32_t(1)); });
if (truthy(get(s2_115622, NM(2211), SITE(188297)))) {
(void)({ const Value t281161 = id_115623; set(get(s2_115622, NM(2211), SITE(188298)), NM(2176), t281161, SITE(188299)); t281161; });
}
return undefined;
}
// stage 174919
Value w20742(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115687 = c[0]; Value v_115688 = c[1]; 
Value e_115689 = get(s2_115687, NM(2254), SITE(188612));
(void)({ const Value t281535[] = {({ const Value t281536 = e_115689; !truthy(t281536) ? t281536 : Value(equal(get(e_115689, NM(1913), SITE(188613)), TX(3637))); }), TX(16046)}; call(G.need2_5915, undefined, t281535, uint32_t(2)); });
if (truthy(({ const bool t281537 = !looseEqual(v_115688, null); !t281537 ? Value(t281537) : get(e_115689, NM(2304), SITE(188614)); }))) {
(void)({ const Value t281538 = G.A2_5919; ({ const Value t281539[] = {s2_115687, v_115688}; invoke(t281538, NM(2305), SITE(188615), t281539, uint32_t(2)); }); });
}
(void)({ const Value t281540 = TX(3355); set(e_115689, NM(1225), t281540, SITE(188616)); t281540; });
(void)({ const Value t281541 = TX(965); set(e_115689, NM(1913), t281541, SITE(188617)); t281541; });
return undefined;
}
// function 176151
Value w20835(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_115874 = c.fn->held_()[0]; const Value s2_115875 = c.fn->held_()[1];  Value v_115877 = c[0]; 
return ({ const Value t281923[] = {(truthy(get(q2_115874, NM(1123), SITE(188996))) ? v_115877 : ({ const Value t281924[] = {s2_115875, v_115877}; call(G.pays_5975, undefined, t281924, uint32_t(2)); }))}; call(G.money_5728, undefined, t281923, uint32_t(1)); });
}
// levelwear 176385
Value w20979(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116152 = c[0]; 
return ({ Value t283291 = G.LEVELWEAR_5779; element(t283291, get(s2_116152, NM(702), SITE(190398))); });
}
// function 177344
Value w21086(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116399 = c[0]; 
return ({ const Value t283996[] = {p3_116399, listed({listed({TX(16758), Value(0.15), Value(0.12)}), listed({TX(16759), Value(0.055), Value(0.062), TX(12177)})})}; call(G.plate4_2462, undefined, t283996, uint32_t(2)); });
}
// function 177596
Value w21139(const Call& c) { (void)c;     Value q2_116548 = c[0]; 
return Value((num(q2_116548) / 100.0));
}
// HIGH 178041
Value w21203(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_6080);
}
// idle 178054
Value w21216(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_8364;
}
// reach7 178076
Value w21233(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116710 = c[0]; Value X_116711 = c[1]; Value Y_116712 = c[2]; Value both2_116713 = c[3]; 
Value d_116714 = ({ const Value t284748 = get(m3_116710, NM(370), SITE(192074)); truthy(t284748) ? t284748 : Value(1.0); }); Value q2_116715 = listed({Value((num(Y_116712) - G.LIE_6063)), ({ const Value t284749[] = {Value(((num(d_116714) * (num(get(m3_116710, NM(7), SITE(192075))) - num(X_116711))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp46_6059, undefined, t284749, uint32_t(3)); })});
double n3_116716 = num(({ const Value t284750 = global(NM(14), SITE(192076)); ({ Arr* t284751 = array(1); spread(t284751, q2_116715); const Value t284751r = invoke(t284750, NM(1882), SITE(192077), t284751->a, uint32_t(t284751->n)); keep(t284751); t284751r; }); })); double f3_116717 = ((n3_116716 > 0.53) ? (0.53 / n3_116716) : 1.0);
(void)({ const Value t284753 = ({ Obj* t284752 = object(3); copyInto(t284752, get(m3_116710, NM(876), SITE(192078))); t284752->put(NM(329), listed({Value((num(element(q2_116715, 0.0)) * f3_116717)), Value((num(element(q2_116715, 1.0)) * f3_116717))})); copyInto(t284752, (truthy(both2_116713) ? made(SHAPE(1004), {listed({Value((num(element(q2_116715, 0.0)) * f3_116717)), Value(((num(element(q2_116715, 1.0)) * f3_116717) - 0.16))})}) : Value(0.0))); Value{t284752}; }); set(m3_116710, NM(876), t284753, SITE(192079)); t284753; });
return m3_116710;
}
// function 179114
Value w21346(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117053 = c[0]; 
const Value t285562 = c2_117053; needObject(t285562); Value P15_117054 = get(t285562, NM(876), SITE(192630)); Value w_117055 = ({ const Value t285563[] = {TX(3159), get(P15_117054, NM(715), SITE(192631))}; construct(G.Way2_6055, t285563, uint32_t(2)); }); Value x_117056 = add(get(P15_117054, NM(61), SITE(192632)), Value(0.02));
(void)({ const Value t285568 = ({ const Value t285566 = ({ const Value t285564 = w_117055; ({ const Value t285565[] = {x_117056, Value(1.0)}; invoke(t285564, NM(1131), SITE(192633), t285565, uint32_t(2)); }); }); ({ const Value t285567[] = {Value(1.0)}; invoke(t285566, NM(169), SITE(192634), t285567, uint32_t(1)); }); }); ({ const Value t285569[] = {TX(4391), Value(1.2), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t285568, NM(1135), SITE(192635), t285569, uint32_t(3)); }); });
Value t0_117057 = get(w_117055, NM(174), SITE(192636));
(void)({ const Value t285580 = ({ const Value t285578 = ({ const Value t285576 = ({ const Value t285574 = ({ const Value t285572 = ({ const Value t285570 = w_117055; ({ const Value t285571[] = {TX(804), Value(2.4)}; invoke(t285570, NM(1135), SITE(192637), t285571, uint32_t(2)); }); }); ({ const Value t285573[] = {TX(1121), Value(2.4), made(SHAPE(185), {TX(1074), TX(4382)})}; invoke(t285572, NM(1135), SITE(192638), t285573, uint32_t(3)); }); }); ({ const Value t285575[] = {get(P15_117054, NM(715), SITE(192639)), Value(0.95), made(SHAPE(185), {TX(1074), TX(4382)})}; invoke(t285574, NM(1131), SITE(192640), t285575, uint32_t(3)); }); }); ({ const Value t285577[] = {Value(1.0)}; invoke(t285576, NM(169), SITE(192641), t285577, uint32_t(1)); }); }); ({ const Value t285579[] = {TX(1209), Value(1.0)}; invoke(t285578, NM(1135), SITE(192642), t285579, uint32_t(2)); }); }); invoke(t285580, NM(101), SITE(192643), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117055, NM(174), SITE(192644)), listed({listed({add(t0_117057, Value(2.6)), TX(3159), TX(16929)})}), listed({listed({t0_117057, TX(1657), Value(3.0), Value(0.8), add(t0_117057, Value(2.4))})}), Value(function(w21347, "at", 1, {w_117055, t0_117057, x_117056}, 2))});
}
// function 179245
Value w21392(const Call& c) { (void)c;     Value c2_117149 = c[0]; 
return Value((less(get(c2_117149, NM(488), SITE(192867)), Value(1.0), 3) && less(get(c2_117149, NM(488), SITE(192868)), Value(4.0), 0)));
}
// function 179769
Value w21469(const Call& c) { (void)c;     Value c2_117237 = c[0]; 
if (truthy(({ const Value t286109 = ({ const Value t286107 = listed({TX(2161), TX(3637)}); ({ const Value t286108[] = {get(get(c2_117237, NM(876), SITE(193073)), NM(1140), SITE(193074))}; invoke(t286107, NM(443), SITE(193075), t286108, uint32_t(1)); }); }); truthy(t286109) ? t286109 : get(get(c2_117237, NM(103), SITE(193076)), NM(754), SITE(193077)); }))) {
return undefined;
}
{ Box* n3_117238 = box(Value(0.0));
for (bool t286110 = false;; t286110 = true) { if (t286110) { n3_117238 = box(n3_117238->v); (n3_117238->v = Value((num(n3_117238->v) + 1.0)));
 } if (!less(n3_117238->v, Value(4.0), 0)) break;
{
Value u_117239 = ({ Value t286111 = get(c2_117237, NM(174), SITE(193078)); f417(t286111, 0.08, num(n3_117238->v), Value(4.0), undefined); });
(void)({ const Value t286112 = get(c2_117237, NM(124), SITE(193079)); ({ const Value t286113[] = {({ const Value t286114 = c2_117237; ({ const Value t286115[] = {add(get(get(c2_117237, NM(876), SITE(193080)), NM(12), SITE(193081)), Value(0.55))}; invoke(t286114, NM(477), SITE(193082), t286115, uint32_t(1)); }); }), Value(({ Value t286117 = get(get(c2_117237, NM(789), SITE(193083)), NM(481), SITE(193084)); (num(t286117) - ({ double t286116 = (1.95 + (num(u_117239) * 1.5)); (t286116 * num(get(get(c2_117237, NM(789), SITE(193085)), NM(152), SITE(193086)))); })); })), Value(function(w21470, "", 1, {u_117239, c2_117237, Value(reinterpret_cast<uint64_t>(n3_117238), 0)}, 2))}; invoke(t286112, NM(81), SITE(193087), t286113, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 179773
Value w21470(const Call& c) { (void)c;   const Value u_117239 = c.fn->held_()[0]; const Value c2_117237 = c.fn->held_()[1]; Box* n3_117238 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_117240 = c[0]; 
return ({ const Value t286118 = p_117240; ({ const Value t286119[] = {Value(({ double t286121 = (num(u_117239) * 0.5); (t286121 + (0.05 * std::sin(num(({ Value t286120 = get(c2_117237, NM(174), SITE(193088)); add(t286120, Value((num(n3_117238->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_117239) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_117239))))}; invoke(t286118, NM(524), SITE(193089), t286119, uint32_t(5)); }); });
}
// function 180738
Value w21596(const Call& c) { (void)c;     Value q2_117559 = c[0]; 
return Value(less(({ Value t287086 = ({ const Value t287080 = ({ Value t287078; t287078 = ({ const Value t287079 = get(q2_117559, NM(715), SITE(193761)); if (t287079.none()) goto L287077; get(t287079, NM(2293), SITE(193762)); }); L287077: t287078; }); truthy(t287080) ? t287080 : Value(0.0); }); add(t287086, ({ const Value t287085 = ({ Value t287082; t287082 = ({ const Value t287084 = ({ const Value t287083 = get(q2_117559, NM(715), SITE(193763)); if (t287083.none()) goto L287081; get(t287083, NM(1481), SITE(193764)); }); if (t287084.none()) goto L287081; lengthOf(t287084, SITE(193765)); }); L287081: t287082; }); truthy(t287085) ? t287085 : Value(0.0); })); }), Value(0.0), 1));
}
// function 180772
Value w21607(const Call& c) { (void)c;   const Value when2_117589 = c.fn->held_()[0];  Value q2_117591 = c[0]; 
return ({ const bool t287204 = !equal(({ Value t287200; t287200 = ({ const Value t287201 = get(q2_117591, NM(703), SITE(193834)); if (t287201.none()) goto L287199; get(t287201, NM(83), SITE(193835)); }); L287199: t287200; }), TX(766)); !t287204 ? Value(t287204) : ({ const bool t287203 = !truthy(when2_117589); t287203 ? Value(t287203) : ({ const Value t287202[] = {q2_117591}; call(when2_117589, undefined, t287202, uint32_t(1)); }); }); });
}
// function 181162
Value w21665(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_117727 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_117730 = c[0]; 
(void)({ const Value t287634 = p_117730; ({ const Value t287635[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t287636 = listed({TX(4447), TX(1834), TX(4161), TX(4448), TX(1941)}); element(t287636, Jmod(num(n3_117727->v), 5.0)); }), G.INK14_6213, Value(0.06)}; invoke(t287634, NM(61), SITE(194095), t287635, uint32_t(7)); }); });
(void)({ const Value t287637 = p_117730; ({ const Value t287638[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t287639 = listed({TX(4449), TX(4450), TX(4143)}); element(t287639, Jmod(num(n3_117727->v), 3.0)); }), G.INK14_6213, Value(0.01)}; invoke(t287637, NM(171), SITE(194096), t287638, uint32_t(6)); }); });
(void)({ const Value t287640 = p_117730; ({ const Value t287641[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t287642 = listed({TX(6532), TX(17178), TX(4624)}); element(t287642, Jmod(num(n3_117727->v), 3.0)); }), Value(0.06)}; invoke(t287640, NM(275), SITE(194097), t287641, uint32_t(7)); }); });
if (equal(n3_117727->v, Value(4.0))) {
(void)({ const Value t287643 = p_117730; ({ const Value t287644[] = {Value(0.02), Value(0.54), Value(function(w21666, "", 1, {}, 2))}; invoke(t287643, NM(664), SITE(194098), t287644, uint32_t(3)); }); });
}
return undefined;
}
// tyre4 181241
Value f21678(double x_117777, Value y_117778, double l_117779, Value p_117773) { Globals& G = *now_; if (missing(l_117779)) l_117779 = 1.0; 
(void)({ const Value t287784 = p_117773; ({ const Value t287785[] = {Value((x_117777 - (l_117779 / 2.0))), y_117778, Value(l_117779), Value(0.3), TX(1913), G.INK14_6213, Value(0.05)}; invoke(t287784, NM(61), SITE(194180), t287785, uint32_t(7)); }); });
{ double a2_117780 = (((-l_117779) / 2.0) + 0.06);
for (; (a2_117780 < ((l_117779 / 2.0) - 0.04)); (void)(a2_117780 = (a2_117780 + 0.09))) {
(void)({ const Value t287787 = p_117773; ({ const Value t287788[] = {listed({listed({Value((x_117777 + a2_117780)), add(y_117778, Value(0.03))}), listed({Value((x_117777 + a2_117780)), add(y_117778, Value(0.27))})}), TX(17197), Value(0.02)}; invoke(t287787, NM(117), SITE(194181), t287788, uint32_t(3)); }); });
} }
return undefined;
}
// low7 181420
Value w21718(const Call& c) { (void)c;     Value d_117875 = c[0]; 
return (equal(get(d_117875, NM(152), SITE(194277)), TX(766)) ? made(SHAPE(2971), {Value((-0.05)), Value(true)}) : (equal(get(d_117875, NM(152), SITE(194276)), TX(2747)) ? made(SHAPE(2971), {Value((-0.025)), Value(true)}) : (equal(get(d_117875, NM(152), SITE(194275)), TX(4699)) ? made(SHAPE(2972), {Value(0.035)}) : Value(object()))));
}
// function 181427
Value w21722(const Call& c) { Globals& G = *now_; (void)c;   const Value d_117877 = c.fn->held_()[0]; const Value G23_117878 = c.fn->held_()[1]; const Value pitch_117879 = c.fn->held_()[2]; const Value j_117881 = c.fn->held_()[3]; const Value o_117882 = c.fn->held_()[4];  Value p2_117884 = c[0]; 
return ({ const Value t287987 = G.outside2_2496; const Value t287988 = element(t287987, get(d_117877, NM(152), SITE(194288))); ({ const Value t287989[] = {p2_117884, made(SHAPE(405), {get(G23_117878, NM(166), SITE(194289)), get(G23_117878, NM(394), SITE(194290)), get(get(G23_117878, NM(158), SITE(194291)), NM(61), SITE(194292))}), pitch_117879, j_117881, o_117882}; call(t287988, t287987, t287989, uint32_t(5)); }); });
}
// function 182887
Value w21804(const Call& c) { (void)c;   const double a2_118106 = num(c.fn->held_()[0]);  Value p_118118 = c[0]; 
return ({ const Value t288364 = p_118118; ({ const Value t288365[] = {Value((a2_118106 - 0.7)), Value(0.0), Value(function(w21805, "", 1, {}, 2))}; invoke(t288364, NM(664), SITE(194541), t288365, uint32_t(3)); }); });
}
// about 183712
Value w21973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_118547 = c[0]; 
Value q2_118548 = ({ Value t289509; t289509 = ({ const Value t289510 = get(self, NM(4416), SITE(195503)); if (t289510.none()) goto L289508; element(t289510, n3_118547); }); L289508: t289509; }); Value s2_118549 = ({ Value t289512; t289512 = ({ const Value t289513 = get(get(self, NM(268), SITE(195504)), NM(3991), SITE(195505)); if (t289513.none()) goto L289511; element(t289513, n3_118547); }); L289511: t289512; });
Value o_118550 = ({ const Value t289523 = q2_118548; truthy(t289523) ? t289523 : ({ const Value t289522 = s2_118549; !truthy(t289522) ? t289522 : made(SHAPE(3011), {get(s2_118549, NM(103), SITE(195506)), ({ const Value t289517 = ({ Value t289515; t289515 = ({ const Value t289516 = element(G.KNOWN4_6333, n3_118547); if (t289516.none()) goto L289514; element(t289516, 0.0); }); L289514: t289515; }); !t289517.none() ? t289517 : Value((-20.0)); }), ({ const Value t289521 = ({ Value t289519; t289519 = ({ const Value t289520 = element(G.KNOWN4_6333, n3_118547); if (t289520.none()) goto L289518; element(t289520, 1.0); }); L289518: t289519; }); !t289521.none() ? t289521 : Value(0.0); })}); }); });
return (truthy(({ const Value t289530 = o_118550; !truthy(t289530) ? t289530 : get(self, NM(1138), SITE(195511)); })) ? ({ Obj* t289524 = object(3); copyInto(t289524, o_118550); t289524->put(NM(140), ({ Value t289525 = get(o_118550, NM(140), SITE(195507)); add(t289525, get(self, NM(1138), SITE(195508))); })); t289524->put(NM(1148), ({ Value t289527; t289527 = ({ const Value t289528 = get(o_118550, NM(1148), SITE(195509)); if (t289528.none()) goto L289526; ({ const Value t289529[] = {Value(function(w21974, "", 1, {self}, 2))}; invoke(t289528, NM(16), SITE(195510), t289529, uint32_t(1)); }); }); L289526: t289527; })); Value{t289524}; }) : o_118550);
}
// touch3 184266
Value w22048(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_118755 = c.fn->held_()[0];  Value id_118758 = c[0]; 
Value u_118759 = element(get(self, NM(1443), SITE(196524)), id_118758);
return Value((truthy(u_118759) ? (num(t_118755) - num(get(u_118759, NM(81), SITE(196525)))) : 99.0));
}
// function 184905
Value w22175(const Call& c) { (void)c;   const Value t_119113 = c.fn->held_()[0]; const Value kick_119114 = c.fn->held_()[1];  Value p2_119133 = c[0]; 
double s2_119134 = (0.03 * std::sin((num(t_119113) * 2.4)));
(void)({ const Value t291537 = p2_119133; ({ const Value t291538[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(652), Value(0.022)}; invoke(t291537, NM(171), SITE(197518), t291538, uint32_t(6)); }); });
(void)({ const Value t291539 = p2_119133; ({ const Value t291540[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(652), Value(0.022)}; invoke(t291539, NM(171), SITE(197519), t291540, uint32_t(6)); }); });
(void)({ const Value t291541 = p2_119133; ({ const Value t291542[] = {Value(s2_119134), Value(0.3), Value(function(w22176, "", 1, {t_119113, kick_119114}, 2))}; invoke(t291541, NM(664), SITE(197520), t291542, uint32_t(3)); }); });
return undefined;
}
// sec6 185137
Value w22207(const Call& c) { (void)c;     Value v_119205 = c[0]; 
return ({ const Value t291631 = Value(num(v_119205)); ({ const Value t291632[] = {Value(3.0)}; invoke(t291631, NM(437), SITE(197591), t291632, uint32_t(1)); }); });
}
// go 185329
Value w22233(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t291789 = null; set(self, NM(617), t291789, SITE(197719)); t291789; });
(void)({ const double t291790 = 1.0; set(self, NM(1077), Value(t291790), SITE(197720)); t291790; });
(void)({ Value t291792; t291792 = ({ const Value t291793 = get(self, NM(4035), SITE(197721)); const Value t291794 = get(t291793, NM(1077), SITE(197722)); if (t291794.none()) goto L291791; call(t291794, t291793, nullptr, uint32_t(0)); }); L291791: t291792; });
return undefined;
}
// function 185935
Value w22321(const Call& c) { (void)c;   const Value p_119623 = c.fn->held_()[0];  Value a2_119643 = c[0]; 
(void)({ const Value t292696 = p_119623; ({ const Value t292697[] = {Value((num(a2_119643) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(17514)}; invoke(t292696, NM(61), SITE(198233), t292697, uint32_t(5)); }); });
(void)({ const Value t292698 = p_119623; ({ const Value t292699[] = {listed({listed({a2_119643, Value(0.3)}), listed({a2_119643, Value(4.7)})}), TX(17515), Value(0.1)}; invoke(t292698, NM(570), SITE(198234), t292699, uint32_t(3)); }); });
(void)({ const Value t292700 = p_119623; ({ const Value t292701[] = {listed({listed({Value((num(a2_119643) - 0.62)), Value(4.74)}), listed({add(a2_119643, Value(0.62)), Value(4.74)})}), TX(17515), Value(0.07)}; invoke(t292700, NM(570), SITE(198235), t292701, uint32_t(3)); }); });
for (Walk t292702(listed({Value((-1.0)), Value(1.0)})); t292702.next();) { Value s2_119644 = t292702.now();
(void)({ const Value t292703 = p_119623; ({ const Value t292704[] = {listed({listed({add(a2_119643, Value((num(s2_119644) * 0.42))), Value(4.7)}), listed({add(a2_119643, Value((num(s2_119644) * 0.95))), Value(4.62)}), listed({add(a2_119643, Value((num(s2_119644) * 0.95))), Value(4.84)}), listed({add(a2_119643, Value((num(s2_119644) * 0.42))), Value(4.86)})}), TX(1882)}; invoke(t292703, NM(124), SITE(198236), t292704, uint32_t(2)); }); });
}
return undefined;
}
// function 186151
Value w22351(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_119754 = c.fn->held_()[0]; const double a2_119752 = num(c.fn->held_()[1]); const Value c2_119749 = c.fn->held_()[2]; const Value w_119750 = c.fn->held_()[3];  Value x_119758 = c[0]; Value k_119759 = c[1]; 
(void)({ const Value t293057 = x_119758; ({ const Value t293058[] = {Value(0.0), Value(((-num(r4_119754)) * num(k_119759)))}; invoke(t293057, NM(187), SITE(198459), t293058, uint32_t(2)); }); });
(void)({ const Value t293059 = x_119758; ({ const Value t293060[] = {Value((-a2_119752))}; invoke(t293059, NM(279), SITE(198460), t293060, uint32_t(1)); }); });
(void)({ const Value t293061 = x_119758; ({ const Value t293062[] = {Value(0.0), Value((num(r4_119754) * num(k_119759)))}; invoke(t293061, NM(187), SITE(198461), t293062, uint32_t(2)); }); });
Value q2_119760 = ({ const Value t293063[] = {x_119758, k_119759}; construct(G.Pen2_2417, t293063, uint32_t(2)); });
(void)({ const Value t293064 = x_119758; ({ const Value t293065[] = {k_119759, Value((-num(k_119759)))}; invoke(t293064, NM(188), SITE(198462), t293065, uint32_t(2)); }); });
(void)({ const Value t293066 = q2_119760; ({ const Value t293067[] = {get(get(get(c2_119749, NM(550), SITE(198463)), NM(2189), SITE(198464)), NM(495), SITE(198465)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1873), {get(get(get(c2_119749, NM(550), SITE(198466)), NM(2189), SITE(198467)), NM(1227), SITE(198468)), Value(2.0), Value(((-({ Value t293068 = (truthy(get(w_119750, NM(735), SITE(198471))) ? get(w_119750, NM(499), SITE(198469)) : get(w_119750, NM(477), SITE(198470))); (num(t293068) - num(get(w_119750, NM(498), SITE(198472)))); })) / num(r4_119754)))})}; invoke(t293066, NM(1141), SITE(198473), t293067, uint32_t(5)); }); });
return undefined;
}
// function 186346
Value w22381(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_119828 = c[0]; 
return Value(({ Value t293297 = element(q2_119828, 0.0); less(t293297, get(self, NM(174), SITE(198649)), 3); }));
}
// box11 186617
Value f22408(Value a2_119951, Value b_119952, Value c3_119953, Value d_119954, Value col_119955, Value x_119933) { Globals& G = *now_; 
(void)({ const Value t293727 = col_119955; set(x_119933, NM(27), t293727, SITE(199122)); t293727; });
(void)({ const Value t293728 = x_119933; ({ const Value t293729[] = {a2_119951, b_119952, c3_119953, d_119954}; invoke(t293728, NM(46), SITE(199123), t293729, uint32_t(4)); }); });
(void)({ const Value t293730 = G.INK18_6466; set(x_119933, NM(289), t293730, SITE(199124)); t293730; });
(void)({ const double t293731 = 1.0; set(x_119933, NM(290), Value(t293731), SITE(199125)); t293731; });
(void)({ const Value t293732 = x_119933; ({ const Value t293733[] = {a2_119951, b_119952, c3_119953, d_119954}; invoke(t293732, NM(637), SITE(199126), t293733, uint32_t(4)); }); });
return undefined;
}
// key 186998
Value w22438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_120191 = ({ const Value t294303 = get(get(self, NM(4006), SITE(199627)), NM(2281), SITE(199628)); truthy(t294303) ? t294303 : Value(0.0); }); double turn8_120192 = (truthy(get(self, NM(3857), SITE(199629))) ? 1.0 : 0.0);
(void)({ const Value t294307 = (truthy(get(self, NM(780), SITE(199632))) ? Value(0.0) : ({ Value t294306 = ({ const Value t294304 = get(self, NM(1308), SITE(199630)); truthy(t294304) ? t294304 : Value(0.0); }); add(t294306, Value(((turn8_120192 - num(({ const Value t294305 = get(self, NM(1308), SITE(199631)); truthy(t294305) ? t294305 : Value(0.0); }))) * 0.3))); })); set(self, NM(1308), t294307, SITE(199633)); t294307; });
Value q2_120193 = get(self, NM(1308), SITE(199634)); double z_120194 = (0.012 * num(a2_120191));
(void)({ const Value t294308 = self; ({ const Value t294309[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t294308, NM(4456), SITE(199635), t294309, uint32_t(6)); }); });
(void)({ const Value t294310 = self; ({ const Value t294311[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t294310, NM(4456), SITE(199636), t294311, uint32_t(6)); }); });
for (Walk t294312(listed({Value(0.0), Value(0.004), Value(0.008)})); t294312.next();) { Value e_120195 = t294312.now();
(void)({ const Value t294313 = self; ({ const Value t294314[] = {Value(0.0), add(e_120195, Value(z_120194)), Value(function(w22439, "", 1, {e_120195, q2_120193}, 2))}; invoke(t294313, NM(1305), SITE(199637), t294314, uint32_t(3)); }); });
}
(void)({ const Value t294315 = self; ({ const Value t294316[] = {Value(0.0), Value((0.006 + z_120194)), Value(function(w22441, "", 1, {}, 2))}; invoke(t294315, NM(1305), SITE(199638), t294316, uint32_t(3)); }); });
(void)({ const Value t294317 = self; ({ const Value t294318[] = {Value(0.0), Value((0.007 + z_120194)), Value(function(w22442, "", 1, {q2_120193}, 2))}; invoke(t294317, NM(1305), SITE(199639), t294318, uint32_t(3)); }); });
return undefined;
}
// function 187797
Value w22564(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_120593 = c.fn->held_()[0]; const Value b_120591 = c.fn->held_()[1];  Value p_120615 = c[0]; 
for (Walk t295371(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t295371.next();) { const Value t295372 = listOf(t295371.now()); Value a2_120616 = element(t295372, 0.0); Value W0_120617 = element(t295372, 1.0); Value H0_120618 = element(t295372, 2.0); Value r4_120619 = element(t295372, 3.0);
{
Value m3_120620 = add(a2_120616, Value((num(W0_120617) / 2.0)));
(void)({ const Value t295373 = p_120615; ({ const Value t295374[] = {listed({listed({Value((num(a2_120616) - 0.3)), Value((num(H0_120618) - 0.08))}), listed({m3_120620, add(add(H0_120618, r4_120619), Value(0.08))}), listed({add(add(a2_120616, W0_120617), Value(0.3)), Value((num(H0_120618) - 0.08))}), listed({add(add(a2_120616, W0_120617), Value(0.1)), Value((num(H0_120618) - 0.05))}), listed({m3_120620, Value((num(add(H0_120618, r4_120619)) - 0.5))}), listed({Value((num(a2_120616) - 0.1)), Value((num(H0_120618) - 0.05))})}), W9_120593, Value(0.0)}; invoke(t295373, NM(124), SITE(200345), t295374, uint32_t(3)); }); });
(void)({ const Value t295375 = p_120615; ({ const Value t295376[] = {Value((num(add(a2_120616, Value((num(W0_120617) * 0.68)))) - 0.04)), Value((num(add(H0_120618, Value((num(r4_120619) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_120593, Value(0.0), Value(0.05)}; invoke(t295375, NM(61), SITE(200346), t295376, uint32_t(7)); }); });
}
}
(void)({ const Value t295377 = get(p_120615, NM(7), SITE(200347)); invoke(t295377, NM(119), SITE(200348), nullptr, uint32_t(0)); });
(void)({ const Value t295378 = get(p_120615, NM(7), SITE(200349)); ({ const Value t295379[] = {element(b_120591, 0.0), Value((-4.0))}; invoke(t295378, NM(326), SITE(200350), t295379, uint32_t(2)); }); });
{ Value a2_120621 = element(b_120591, 0.0);
for (; ({ Value t295381 = a2_120621; less(t295381, element(b_120591, 1.0), 2); }); (void)(a2_120621 = add(a2_120621, Value(0.15)))) {
(void)({ const Value t295382 = get(p_120615, NM(7), SITE(200351)); ({ const Value t295383[] = {a2_120621, Value(({ double t295384 = (0.2 + (0.05 * std::sin((num(a2_120621) * 1.7)))); (t295384 + (0.03 * std::sin((num(a2_120621) * 4.1)))); }))}; invoke(t295382, NM(276), SITE(200352), t295383, uint32_t(2)); }); });
} }
(void)({ const Value t295385 = get(p_120615, NM(7), SITE(200353)); ({ const Value t295386[] = {element(b_120591, 1.0), Value((-4.0))}; invoke(t295385, NM(276), SITE(200354), t295386, uint32_t(2)); }); });
(void)({ const Value t295387 = get(p_120615, NM(7), SITE(200355)); invoke(t295387, NM(277), SITE(200356), nullptr, uint32_t(0)); });
(void)({ Value t295391 = get(p_120615, NM(7), SITE(200358)); ({ const Value t295390 = ({ const Value t295388 = p_120615; ({ const Value t295389[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17804)}), listed({Value(1.0), TX(17805)})}; invoke(t295388, NM(127), SITE(200357), t295389, uint32_t(6)); }); }); set(t295391, NM(27), t295390, SITE(200359)); t295390; }); });
(void)({ const Value t295392 = get(p_120615, NM(7), SITE(200360)); invoke(t295392, NM(204), SITE(200361), nullptr, uint32_t(0)); });
{ double i_120622 = 0.0;
for (; (i_120622 < 26.0); (i_120622 = (i_120622 + 1.0))) {
(void)({ const Value t295394 = p_120615; ({ const Value t295395[] = {({ const Value t295396[] = {element(b_120591, 0.0), element(b_120591, 1.0), ({ const Value t295397[] = {Value(41.0), Value(i_120622)}; call(G.hash_268, undefined, t295397, uint32_t(2)); })}; call(G.mix36_6519, undefined, t295396, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t295398[] = {Value(42.0), Value(i_120622)}; call(G.hash_268, undefined, t295398, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t295399[] = {Value(43.0), Value(i_120622)}; call(G.hash_268, undefined, t295399, uint32_t(2)); }))))), Value(0.025), TX(17806), Value(0.0)}; invoke(t295394, NM(549), SITE(200362), t295395, uint32_t(6)); }); });
} }
{ Value a2_120623 = element(b_120591, 0.0);
for (; ({ Value t295401 = a2_120623; less(t295401, element(b_120591, 1.0), 0); }); (void)(a2_120623 = add(a2_120623, Value(0.16)))) {
if (((std::fabs(num(add(a2_120623, Value(1.55)))) > 0.16) && (std::fabs((num(a2_120623) - 1.55)) > 0.12))) {
(void)({ const Value t295402 = p_120615; ({ const Value t295403[] = {a2_120623, Value(({ double t295405 = (1.14 + (0.06 * std::sin((num(a2_120623) * 3.0)))); (t295405 + (0.03 * num(({ const Value t295404[] = {Value(44.0), Value(Jround((num(a2_120623) * 9.0)))}; call(G.hash_268, undefined, t295404, uint32_t(2)); })))); })), Value(0.11), W9_120593, Value(0.0)}; invoke(t295402, NM(171), SITE(200363), t295403, uint32_t(5)); }); });
}
} }
{ double a2_120624 = std::ceil(num(element(b_120591, 0.0)));
for (; ({ double t295407 = a2_120624; less(Value(t295407), element(b_120591, 1.0), 0); }); (void)(a2_120624 = (a2_120624 + 1.5))) {
(void)({ const Value t295408 = p_120615; ({ const Value t295409[] = {Value((a2_120624 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_120593, Value(0.0), Value(0.04)}; invoke(t295408, NM(61), SITE(200364), t295409, uint32_t(7)); }); });
} }
for (Walk t295410(listed({Value(0.42), Value(0.92)})); t295410.next();) { Value y_120625 = t295410.now();
(void)({ const Value t295411 = p_120615; ({ const Value t295412[] = {listed({listed({element(b_120591, 0.0), y_120625}), listed({element(b_120591, 1.0), y_120625})}), W9_120593, Value(0.045)}; invoke(t295411, NM(117), SITE(200365), t295412, uint32_t(3)); }); });
}
(void)({ const Value t295413 = p_120615; ({ const Value t295414[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_120593, Value(0.0), Value(0.07)}; invoke(t295413, NM(61), SITE(200366), t295414, uint32_t(7)); }); });
(void)({ const Value t295415 = p_120615; ({ const Value t295416[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_120593, Value(0.0), Value(0.05)}; invoke(t295415, NM(61), SITE(200367), t295416, uint32_t(7)); }); });
(void)({ const Value t295417 = p_120615; ({ const Value t295418[] = {TX(17807), W9_120593, Value(0.0)}; invoke(t295417, NM(550), SITE(200368), t295418, uint32_t(3)); }); });
return undefined;
}
// function 188337
Value w22632(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_120971 = truthy(c.fn->held_()[0]); const double hit3_120973 = num(c.fn->held_()[1]); const Value on14_120972 = c.fn->held_()[2];  Value p3_120976 = c[0]; 
(void)({ const Value t296184 = p3_120976; ({ const Value t296185[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17901), G.INK21_6539, Value(0.01)}; invoke(t296184, NM(61), SITE(200744), t296185, uint32_t(7)); }); });
(void)({ const Value t296186 = p3_120976; ({ const Value t296187[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17863), Value(0.0)}; invoke(t296186, NM(61), SITE(200745), t296187, uint32_t(6)); }); });
(void)({ const Value t296188 = p3_120976; ({ const Value t296189[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_120971 ? TX(17902) : TX(17894)), Value(0.0)}; invoke(t296188, NM(171), SITE(200746), t296189, uint32_t(5)); }); });
(void)({ const Value t296190 = p3_120976; ({ const Value t296191[] = {Value(0.0), Value((hit3_120973 * (-0.008))), Value(function(w22633, "", 1, {Value(dead2_120971), on14_120972}, 2))}; invoke(t296190, NM(664), SITE(200747), t296191, uint32_t(3)); }); });
return undefined;
}
// over 189208
Value w22780(const Call& c) { (void)c;     Value p_121347 = c[0]; 
(void)({ const Value t297258 = p_121347; ({ const Value t297259[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(1913), Value(0.015)}; invoke(t297258, NM(117), SITE(201155), t297259, uint32_t(3)); }); });
(void)({ const Value t297260 = p_121347; ({ const Value t297261[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t297260, NM(524), SITE(201156), t297261, uint32_t(5)); }); });
(void)({ const Value t297262 = p_121347; ({ const Value t297263[] = {Value(3.3), Value(1.94), Value(0.055), TX(18040), Value(0.0)}; invoke(t297262, NM(171), SITE(201157), t297263, uint32_t(5)); }); });
return undefined;
}
// palm5 189667
Value w22822(const Call& c) { Globals& G = *now_; (void)c;     Value p_121469 = c[0]; Value k_121470 = c[1]; 
return ({ const Value t297532 = p_121469; ({ const Value t297533[] = {TX(18095), k_121470, G.INK4_2413, Value(0.002)}; invoke(t297532, NM(550), SITE(201374), t297533, uint32_t(4)); }); });
}
// live 190212
Value w22921(const Call& c) { (void)c;     Value p_121813 = c[0]; Value t_121814 = c[1]; Value q2_121815 = c[2]; 
(void)({ const Value t298373 = p_121813; ({ const Value t298374[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(18225), Value(0.022)}; invoke(t298373, NM(117), SITE(201764), t298374, uint32_t(3)); }); });
(void)({ const Value t298375 = p_121813; ({ const Value t298376[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(18232), Value(0.008)}; invoke(t298375, NM(117), SITE(201765), t298376, uint32_t(3)); }); });
for (Walk t298377(listed({Value(1.2), Value(3.0)})); t298377.next();) { Value a2_121816 = t298377.now();
(void)({ const Value t298378 = p_121813; ({ const Value t298379[] = {listed({listed({a2_121816, Value((-0.3))}), listed({add(a2_121816, Value(0.02)), Value((-0.06))})}), TX(4332), Value(0.02)}; invoke(t298378, NM(117), SITE(201766), t298379, uint32_t(3)); }); });
}
(void)({ const Value t298380 = q2_121815; ({ const Value t298381[] = {p_121813, t_121814, TX(2651), Value(1.05), made(SHAPE(3140), {TX(1235), TX(1235), Value(1.0), Value(1.0)})}; invoke(t298380, NM(2204), SITE(201767), t298381, uint32_t(5)); }); });
(void)({ const Value t298382 = q2_121815; ({ const Value t298383[] = {p_121813, t_121814, TX(15209), Value(3.6), made(SHAPE(1581), {Value((-1.0)), TX(1375)})}; invoke(t298382, NM(2204), SITE(201768), t298383, uint32_t(5)); }); });
return undefined;
}
// function 190880
Value w23034(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122080 = c[0]; 
(void)({ const Value t299291 = p2_122080; ({ const Value t299292[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4377), G.INK22_6594, Value(0.04)}; invoke(t299291, NM(61), SITE(202147), t299292, uint32_t(7)); }); });
(void)({ const Value t299293 = p2_122080; ({ const Value t299294[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18392)}; invoke(t299293, NM(549), SITE(202148), t299294, uint32_t(5)); }); });
return undefined;
}
// FAR15 190975
Value w23041(const Call& c) { Globals& G = *now_; (void)c;     Value p_122099 = c[0]; Value w_122100 = c[1]; Value h4_122101 = c[2]; Value t299312 = c[3]; if (t299312.undef()) t299312 = Value(object()); Value o_122102 = t299312; 
double y_122103 = (num(h4_122101) * num(({ const Value t299313 = get(o_122102, NM(8), SITE(202160)); !t299313.none() ? t299313 : Value(0.4); }))); Value k_122104 = ({ const Value t299314 = get(o_122102, NM(152), SITE(202161)); truthy(t299314) ? t299314 : Value(0.36); });
(void)({ Arr* t299315 = array(4); t299315->push(p_122099); t299315->push(w_122100); t299315->push(h4_122101); spread(t299315, ({ const Value t299316 = get(o_122102, NM(602), SITE(202162)); truthy(t299316) ? t299316 : listed({TX(18175), TX(18176)}); })); const Value t299315r = call(G.night10_6558, undefined, t299315->a, uint32_t(t299315->n)); keep(t299315); t299315r; });
if (truthy(get(o_122102, NM(2524), SITE(202163)))) {
(void)({ const Value t299317[] = {p_122099, w_122100, h4_122101, Value((y_122103 + 0.3)), get(o_122102, NM(2524), SITE(202164))}; call(G.stars_6606, undefined, t299317, uint32_t(5)); });
}
if (truthy(get(o_122102, NM(575), SITE(202165)))) {
(void)({ const Value t299318 = p_122099; ({ const Value t299319[] = {Value((num(element(get(o_122102, NM(575), SITE(202166)), 0.0)) * num(w_122100))), add(Value(y_122103), element(get(o_122102, NM(575), SITE(202167)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t299318, NM(524), SITE(202168), t299319, uint32_t(5)); }); });
}
(void)({ const Value t299320 = p_122099; ({ const Value t299321[] = {Value(0.0), Value(y_122103), Value(function(w23042, "", 1, {w_122100, k_122104, o_122102}, 2)), Value(0.0), k_122104}; invoke(t299320, NM(664), SITE(202169), t299321, uint32_t(5)); }); });
(void)({ const Value t299322 = p_122099; ({ const Value t299323[] = {Value((-0.1)), Value((-0.2)), add(w_122100, Value(0.2)), Value((y_122103 + 0.22)), ({ const Value t299324 = get(o_122102, NM(57), SITE(202170)); truthy(t299324) ? t299324 : TX(17837); }), Value(0.0)}; invoke(t299322, NM(61), SITE(202171), t299323, uint32_t(6)); }); });
if (!equal(get(o_122102, NM(695), SITE(202172)), Value(0.0))) {
{
(void)({ const Value t299325 = p_122099; ({ const Value t299326[] = {listed({listed({Value((-0.1)), Value((y_122103 - 0.05))}), listed({add(w_122100, Value(0.1)), Value((y_122103 - 0.02))}), listed({add(w_122100, Value(0.1)), Value((y_122103 - 0.2))}), listed({Value((-0.1)), Value((y_122103 - 0.3))})}), ({ const Value t299327 = get(o_122102, NM(695), SITE(202173)); truthy(t299327) ? t299327 : TX(18177); }), Value(0.0)}; invoke(t299325, NM(124), SITE(202174), t299326, uint32_t(3)); }); });
(void)({ const Value t299328 = p_122099; ({ const Value t299329[] = {listed({listed({Value((-0.1)), Value((y_122103 - 0.05))}), listed({add(w_122100, Value(0.1)), Value((y_122103 - 0.02))})}), TX(18178), Value(0.008)}; invoke(t299328, NM(117), SITE(202175), t299329, uint32_t(3)); }); });
}
}
return undefined;
}
// function 191324
Value w23120(const Call& c) { Globals& G = *now_; (void)c;     Value p_122361 = c[0]; Value w_122362 = c[1]; Value h4_122363 = c[2]; Value q3_122364 = c[3]; 
(void)({ const Value t299941[] = {p_122361, w_122362, h4_122363, ({ Obj* t299942 = object(4); copyInto(t299942, G.NIGHTFIELD_6636); t299942->put(NM(8), Value(0.62)); t299942->put(NM(152), Value(0.34)); t299942->put(NM(695), Value(0.0)); Value{t299942}; })}; call(G.FAR15_6646, undefined, t299941, uint32_t(4)); });
Value f3_122365 = ({ const Value t299946 = ({ Value t299944; t299944 = ({ const Value t299945 = get(q3_122364, NM(267), SITE(202455)); if (t299945.none()) goto L299943; get(t299945, NM(116), SITE(202456)); }); L299943: t299944; }); truthy(t299946) ? t299946 : Value(object()); });
(void)({ const Value t299947[] = {p_122361, w_122362, Value((num(h4_122363) * 0.5)), TX(18504), TX(18505), Value(110.0), Value(0.2)}; call(G.grass2_6602, undefined, t299947, uint32_t(7)); });
if (truthy(get(f3_122365, NM(100), SITE(202457)))) {
{
(void)({ const Value t299948[] = {p_122361, Value((-0.1)), Value(0.5), Value((num(h4_122363) * 0.34)), Value(object())}; call(G.rail2_6607, undefined, t299948, uint32_t(5)); });
(void)({ const Value t299949 = p_122361; ({ const Value t299950[] = {glue({TX(18506), Value(((num(h4_122363) * 0.34) + 0.34)), TX(18507), Value(((num(h4_122363) * 0.34) + 0.2)), TX(18508), Value(((num(h4_122363) * 0.34) + 0.34)), TX(1826), Value(((num(h4_122363) * 0.34) + 0.64)), TX(18507), Value(((num(h4_122363) * 0.34) + 0.5)), TX(4738), Value(((num(h4_122363) * 0.34) + 0.64)), TX(4007)}), ({ const Value t299951 = p_122361; ({ const Value t299952[] = {Value(0.0), Value(((num(h4_122363) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_122363) * 0.34) + 0.64)), listed({Value(0.0), TX(5023)}), listed({Value(0.45), TX(5024)}), listed({Value(1.0), TX(1829)})}; invoke(t299951, NM(127), SITE(202458), t299952, uint32_t(7)); }); }), G.INK22_6594, Value(0.004)}; invoke(t299949, NM(550), SITE(202459), t299950, uint32_t(4)); }); });
(void)({ const Value t299953[] = {p_122361, Value(1.5), Value(2.1), Value((num(h4_122363) * 0.34)), Value(object())}; call(G.rail2_6607, undefined, t299953, uint32_t(5)); });
}
} else {
{
(void)({ const Value t299954[] = {p_122361, Value((-0.1)), Value(0.4), Value((num(h4_122363) * 0.34)), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6607, undefined, t299954, uint32_t(5)); });
(void)({ const Value t299955 = p_122361; ({ const Value t299956[] = {Value(0.4), Value(((num(h4_122363) * 0.34) + 0.5)), Value(function(w23121, "", 1, {}, 2)), Value((-0.8))}; invoke(t299955, NM(664), SITE(202460), t299956, uint32_t(4)); }); });
(void)({ const Value t299957[] = {p_122361, Value(1.72), Value(2.1), Value((num(h4_122363) * 0.34)), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6607, undefined, t299957, uint32_t(5)); });
}
}
return undefined;
}
// function 191544
Value w23169(const Call& c) { (void)c;     Value p3_122512 = c[0]; 
(void)({ const Value t300293 = p3_122512; ({ const Value t300294[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(18193), Value(0.006), Value(0.003)}; invoke(t300293, NM(61), SITE(202625), t300294, uint32_t(8)); }); });
(void)({ const Value t300295 = p3_122512; ({ const Value t300296[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(18193), Value(0.004), Value(0.003)}; invoke(t300295, NM(61), SITE(202626), t300296, uint32_t(8)); }); });
(void)({ const Value t300297 = p3_122512; ({ const Value t300298[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(18193), Value(0.003)}; invoke(t300297, NM(117), SITE(202627), t300298, uint32_t(3)); }); });
return undefined;
}
// function 191603
Value w23176(const Call& c) { (void)c;     Value p_122540 = c[0]; Value t_122541 = c[1]; Value q3_122542 = c[2]; 
return ({ const Value t300373 = p_122540; ({ const Value t300374[] = {Value(0.9), Value((num(get(q3_122542, NM(542), SITE(202665))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_122542, NM(1132), SITE(202666)), TX(3142)) ? 0.06 : 0.35))}; invoke(t300373, NM(524), SITE(202667), t300374, uint32_t(5)); }); });
}
// put 191840
Value w23231(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_122701 = c[0]; 
if (({ Value t300711 = ({ Value t300709; t300709 = ({ const Value t300710 = get(self, NM(550), SITE(202824)); if (t300710.none()) goto L300708; get(t300710, NM(221), SITE(202825)); }); L300708: t300709; }); equal(t300711, get(d_122701, NM(221), SITE(202826))); })) {
return undefined;
}
(void)({ const Value t300712 = d_122701; set(self, NM(550), t300712, SITE(202827)); t300712; });
(void)({ const Value t300713 = get(d_122701, NM(7), SITE(202828)); set(self, NM(267), t300713, SITE(202829)); t300713; });
(void)({ const Value t300714 = get(d_122701, NM(1062), SITE(202830)); set(self, NM(1062), t300714, SITE(202831)); t300714; });
(void)({ const Value t300715 = get(d_122701, NM(234), SITE(202832)); set(self, NM(234), t300715, SITE(202833)); t300715; });
(void)({ const Value t300716 = null; set(self, NM(1132), t300716, SITE(202834)); t300716; });
(void)({ const double t300717 = 0.0; set(self, NM(4465), Value(t300717), SITE(202835)); t300717; });
(void)({ const Value t300718 = get(self, NM(476), SITE(202836)); ({ const Value t300719[] = {TX(64), ({ const Value t300720 = get(d_122701, NM(39), SITE(202837)); truthy(t300720) ? t300720 : TX(2); })}; invoke(t300718, NM(106), SITE(202838), t300719, uint32_t(2)); }); });
(void)({ const Value t300721 = self; ({ const Value t300722[] = {get(d_122701, NM(1962), SITE(202839))}; invoke(t300721, NM(1962), SITE(202840), t300722, uint32_t(1)); }); });
return undefined;
}
// talk 191905
Value w23242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122719 = c[0]; Value t_122720 = c[1]; 
return Value((equal(get(self, NM(425), SITE(202911)), who3_122719) && less(t_122720, get(self, NM(1086), SITE(202912)), 0)));
}
// constructor 192030
Value w23254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_122777 = c[0]; Value app_122778 = c[1]; 
(void)({ const Value t300967 = el2_122777; set(self, NM(605), t300967, SITE(203076)); t300967; });
(void)({ const Value t300968 = app_122778; set(self, NM(3866), t300968, SITE(203077)); t300968; });
Value h4_122779 = get(app_122778, NM(554), SITE(203078)); Value b_122780 = ({ const Value t300971 = ({ const Value t300969 = global(NM(5), SITE(203079)); ({ const Value t300970[] = {TX(17401)}; invoke(t300969, NM(41), SITE(203080), t300970, uint32_t(1)); }); }); set(self, NM(476), t300971, SITE(203081)); t300971; });
(void)({ const Value t300972 = h4_122779; set(self, NM(140), t300972, SITE(203082)); t300972; });
(void)({ const Value t300973 = TX(18616); set(b_122780, NM(2565), t300973, SITE(203083)); t300973; });
(void)({ const Value t300974 = TX(18617); set(b_122780, NM(108), t300974, SITE(203084)); t300974; });
(void)({ const Value t300976 = ({ const Value t300975[] = {app_122778, TX(18618), Value(0.62)}; construct(G.StoryArt_6660, t300975, uint32_t(3)); }); set(self, NM(1514), t300976, SITE(203085)); t300976; });
(void)({ const double t300977 = (-1.0); set(get(get(self, NM(1514), SITE(203086)), NM(476), SITE(203087)), NM(4468), Value(t300977), SITE(203088)); t300977; });
(void)({ const Value t300978 = b_122780; ({ const Value t300979[] = {get(get(self, NM(1514), SITE(203089)), NM(476), SITE(203090))}; invoke(t300978, NM(2564), SITE(203091), t300979, uint32_t(1)); }); });
(void)({ const Value t300981 = ({ const Value t300980[] = {app_122778, TX(18619), Value(0.4)}; construct(G.StoryArt_6660, t300980, uint32_t(3)); }); set(self, NM(4253), t300981, SITE(203092)); t300981; });
(void)({ const bool t300982 = true; set(get(self, NM(4253), SITE(203093)), NM(1821), Value(t300982), SITE(203094)); t300982; });
(void)({ const Value t300985 = ({ const Value t300983 = b_122780; ({ const Value t300984[] = {TX(13985)}; invoke(t300983, NM(2585), SITE(203095), t300984, uint32_t(1)); }); }); set(self, NM(107), t300985, SITE(203096)); t300985; });
(void)({ const Value t300988 = ({ const Value t300986 = b_122780; ({ const Value t300987[] = {TX(18620)}; invoke(t300986, NM(2585), SITE(203097), t300987, uint32_t(1)); }); }); set(self, NM(2337), t300988, SITE(203098)); t300988; });
(void)({ const Value t300991 = ({ const Value t300989 = b_122780; ({ const Value t300990[] = {TX(18621)}; invoke(t300989, NM(2585), SITE(203099), t300990, uint32_t(1)); }); }); set(self, NM(191), t300991, SITE(203100)); t300991; });
(void)({ const Value t300994 = ({ const Value t300992 = b_122780; ({ const Value t300993[] = {TX(18622)}; invoke(t300992, NM(2585), SITE(203101), t300993, uint32_t(1)); }); }); set(self, NM(7), t300994, SITE(203102)); t300994; });
(void)({ const Value t300995 = b_122780; ({ const Value t300996[] = {TX(4713), Value(function(w23255, "", 1, {self}, 2))}; invoke(t300995, NM(2571), SITE(203103), t300996, uint32_t(2)); }); });
return self;
}
// now 193028
Value w23442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_123370 = get(get(self, NM(704), SITE(204145)), NM(101), SITE(204146)); Value u_123371 = ({ const Value t302490[] = {Value(((num(get(self, NM(174), SITE(204147))) - num(e_123370)) + 0.5))}; call(G.clamp64_6678, undefined, t302490, uint32_t(1)); });
return (({ Value t302492 = get(self, NM(174), SITE(204149)); less(t302492, Value((num(e_123370) - 0.5)), 0); }) ? get(self, NM(174), SITE(204148)) : Value(({ Value t302491 = add(Value((num(e_123370) - 0.5)), u_123371); (num(t302491) - ((num(u_123371) * num(u_123371)) / 2.0)); })));
}
// function 193131
Value w23467(const Call& c) { Globals& G = *now_; (void)c;     Value l_123418 = c[0]; 
return ({ const Value t302650 = l_123418; !truthy(t302650) ? t302650 : ({ const Value t302649[] = {l_123418}; call(G.useHorns2_5854, undefined, t302649, uint32_t(1)); }); });
}
// function 193355
Value w23500(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_123467 = c[0]; 
return Value(({ Value t303010 = get(l2_123467, NM(80), SITE(204680)); equal(t303010, Value(num(element(get(self, NM(81), SITE(204681)), 1.0)))); }));
}
// function 193607
Value w23552(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123578 = c[0]; 
return ({ const Value t303417 = self; ({ const Value t303418[] = {c2_123578}; invoke(t303417, NM(1498), SITE(205173), t303418, uint32_t(1)); }); });
}
// function 193789
Value w23642(const Call& c) { (void)c;     Value g_123786 = c[0]; 
return ({ Value t304056; t304056 = ({ const Value t304057 = get(g_123786, NM(100), SITE(205819)); if (t304057.none()) goto L304055; lengthOf(t304057, SITE(205820)); }); L304055: t304056; });
}
// function 193792
Value w23651(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_123794 = c[0]; 
return ({ const Value t304090 = self; ({ const Value t304091[] = {g_123794}; invoke(t304090, NM(476), SITE(205855), t304091, uint32_t(1)); }); });
}
// function 193828
Value w23667(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_123824 = c.fn->held_()[0]; const Value main_123825 = c.fn->held_()[1]; const Value v_123822 = c.fn->held_()[2];  Value g_123830 = c[0]; Value k_123831 = c[1]; 
if (!looseEqual(get(g_123830, NM(1392), SITE(206008)), null)) {
{
(void)({ const Value t304248 = out10_123824; ({ const Value t304249[] = {glue({(truthy(get(g_123830, NM(107), SITE(206010))) ? glue({TX(19145), ({ const Value t304250[] = {get(g_123830, NM(107), SITE(206009))}; call(G.h3_6741, undefined, t304250, uint32_t(1)); }), TX(2848)}) : TX(2)), TX(19146), ({ const Value t304253 = ({ const Value t304251 = get(g_123830, NM(2182), SITE(206011)); ({ const Value t304252[] = {Value(function(w23668, "", 1, {g_123830, self}, 2))}; invoke(t304251, NM(16), SITE(206012), t304252, uint32_t(1)); }); }); ({ const Value t304254[] = {TX(2)}; invoke(t304253, NM(17), SITE(206013), t304254, uint32_t(1)); }); }), TX(2848)})}; invoke(t304248, NM(2), SITE(206014), t304249, uint32_t(1)); }); });
return undefined;
}
}
Value l_123832 = ({ const Value t304255 = get(g_123830, NM(2182), SITE(206015)); ({ const Value t304256[] = {Value(function(w23669, "", 1, {main_123825}, 2))}; invoke(t304255, NM(70), SITE(206016), t304256, uint32_t(1)); }); });
if (equal(get(g_123830, NM(83), SITE(206017)), TX(2743))) {
{
Value c2_123836 = element(l_123832, 0.0);
(void)({ const Value t304257 = out10_123824; ({ const Value t304258[] = {glue({TX(19147), Value((num(({ const Value t304259 = get(self, NM(100), SITE(206018)); ({ const Value t304260[] = {c2_123836}; invoke(t304259, NM(2), SITE(206019), t304260, uint32_t(1)); }); })) - 1.0)), TX(18624), ({ const Value t304261[] = {get(g_123830, NM(107), SITE(206020))}; call(G.h3_6741, undefined, t304261, uint32_t(1)); }), TX(6834), ({ const Value t304262[] = {g_123830}; call(G.pic3_6734, undefined, t304262, uint32_t(1)); }), TX(17599), ({ const Value t304263[] = {get(g_123830, NM(39), SITE(206021))}; call(G.h3_6741, undefined, t304263, uint32_t(1)); }), TX(66), (truthy(get(g_123830, NM(1055), SITE(206023))) ? ({ const Value t304264[] = {get(g_123830, NM(1055), SITE(206022))}; call(G.bars6_6747, undefined, t304264, uint32_t(1)); }) : TX(2)), TX(5148)})}; invoke(t304257, NM(2), SITE(206024), t304258, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_123830, NM(83), SITE(206025)), TX(4931))) {
{
(void)({ const Value t304265 = out10_123824; ({ const Value t304266[] = {glue({TX(19148), ({ const Value t304267[] = {get(g_123830, NM(107), SITE(206026))}; call(G.h3_6741, undefined, t304267, uint32_t(1)); }), TX(19149), ({ const Value t304268[] = {get(g_123830, NM(1141), SITE(206027))}; call(G.h3_6741, undefined, t304268, uint32_t(1)); }), TX(19150), ({ const Value t304269[] = {g_123830}; call(G.pic3_6734, undefined, t304269, uint32_t(1)); }), TX(19151), ({ const Value t304270[] = {get(g_123830, NM(39), SITE(206028))}; call(G.h3_6741, undefined, t304270, uint32_t(1)); }), TX(19022)})}; invoke(t304265, NM(2), SITE(206029), t304266, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_123830, NM(1991), SITE(206030)))) {
{
Value x_123837 = ({ const Value t304271 = self; ({ const Value t304272[] = {({ Value t304275 = ({ Value t304274 = get(v_123822, NM(2184), SITE(206031)); add(t304274, ({ const Value t304273 = get(v_123822, NM(495), SITE(206032)); !t304273.none() ? t304273 : TX(2); })); }); add(t304275, get(g_123830, NM(107), SITE(206033))); }), get(g_123830, NM(107), SITE(206034)), ({ const Value t304276 = get(g_123830, NM(595), SITE(206035)); truthy(t304276) ? t304276 : TX(2); }), get(g_123830, NM(39), SITE(206036)), Value(function(w23670, "", 0, {l_123832, self}, 2)), Value(true)}; invoke(t304271, NM(4493), SITE(206037), t304272, uint32_t(6)); }); });
if (truthy(({ Value t304278; t304278 = ({ const Value t304280 = ({ Value t304279 = get(v_123822, NM(2185), SITE(206038)); element(t304279, (num(k_123831) - 1.0)); }); if (t304280.none()) goto L304277; get(t304280, NM(1991), SITE(206039)); }); L304277: t304278; }))) {
(void)({ double t304286 = (num(lengthOf(out10_123824, SITE(206042))) - 1.0); ({ const Value t304285 = add(add(({ const Value t304283 = ({ const Value t304281 = out10_123824; ({ const Value t304282[] = {Value((-1.0))}; invoke(t304281, NM(81), SITE(206040), t304282, uint32_t(1)); }); }); ({ const Value t304284[] = {Value(0.0), Value((-6.0))}; invoke(t304283, NM(74), SITE(206041), t304284, uint32_t(2)); }); }), x_123837), TX(2848)); put(out10_123824, Value(t304286), t304285); t304285; }); });
} else {
(void)({ const Value t304287 = out10_123824; ({ const Value t304288[] = {glue({TX(18667), x_123837, TX(2848)})}; invoke(t304287, NM(2), SITE(206043), t304288, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t304290 = ({ const Value t304289 = get(g_123830, NM(39), SITE(206044)); truthy(t304289) ? t304289 : lengthOf(l_123832, SITE(206045)); }); truthy(t304290) ? t304290 : get(g_123830, NM(869), SITE(206046)); }))) {
(void)({ const Value t304291 = out10_123824; ({ const Value t304292[] = {({ const Value t304293 = self; ({ const Value t304294[] = {g_123830, l_123832}; invoke(t304293, NM(476), SITE(206047), t304294, uint32_t(2)); }); })}; invoke(t304291, NM(2), SITE(206048), t304292, uint32_t(1)); }); });
}
}
return undefined;
}
// function 193899
Value w23682(const Call& c) { (void)c;     const Value t304368 = listOf(c[0]); Value w_123862 = element(t304368, 0.0); 
return w_123862;
}
// lasts2 194068
Value w23706(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S43_6782, NM(2547), SITE(206223)), NM(710), SITE(206224))) ? (num(get(get(get(G.S43_6782, NM(1141), SITE(206220)), NM(1561), SITE(206221)), NM(1435), SITE(206222))) * 1.6) : 0.0));
}
// function 194209
Value w23718(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304537 = G.fresh4_6802; invoke(t304537, NM(774), SITE(206294), nullptr, uint32_t(0)); });
}
// can5 194851
Value w23763(const Call& c) { (void)c;   const Value out10_123983 = c.fn->held_()[0];   
return Value(!!truthy(out10_123983));
}
// by3 194873
bool f23767(double over25_123995, Value room9_123996, double m3_123992) { 
return (over25_123995 > Jmin(m3_123992, (num(room9_123996) / 2.0)));
}
// wipeStep 195238
Value w23817(const Call& c) { Globals& G = *now_; (void)c;     Value t_124051 = c[0]; Value dt_124052 = c[1]; 
Value A3_124053 = (equal(get(G.S43_6782, NM(1225), SITE(207015)), TX(3062)) ? ({ Value t305316; t305316 = ({ const Value t305317 = get(G.tour_7099, NM(2474), SITE(207011)); if (t305317.none()) goto L305315; get(t305317, NM(1290), SITE(207012)); }); L305315: t305316; }) : (equal(get(G.S43_6782, NM(1225), SITE(207014)), TX(52)) ? get(G.venue_7100, NM(501), SITE(207013)) : null)); Value r4_124054 = (truthy(({ const Value t305320 = ({ const bool t305319 = !truthy(A3_124053); t305319 ? Value(t305319) : get(A3_124053, NM(720), SITE(207017)); }); truthy(t305320) ? t305320 : get(A3_124053, NM(565), SITE(207018)); })) ? Value(0.0) : ({ const Value t305318 = get(A3_124053, NM(489), SITE(207016)); truthy(t305318) ? t305318 : Value(0.0); })); Value sn_124055 = ({ const Value t305324 = ({ Value t305322; t305322 = ({ const Value t305323 = A3_124053; if (t305323.none()) goto L305321; get(t305323, NM(1106), SITE(207019)); }); L305321: t305322; }); truthy(t305324) ? t305324 : Value(0.0); });
(void)({ const Value t305325 = G.wipers_6912; ({ const Value t305326[] = {call(G.byHand_6913, undefined, nullptr, uint32_t(0))}; invoke(t305325, NM(484), SITE(207020), t305326, uint32_t(1)); }); });
(void)({ Value t305330 = G.wipers_6912; ({ const double t305329 = Jmax(0.0, Jmin(1.0, ((num(({ const Value t305328 = ({ const Value t305327 = get(t_124051, NM(2709), SITE(207021)); !t305327.none() ? t305327 : get(t_124051, NM(2543), SITE(207022)); }); !t305328.none() ? t305328 : Value(90.0); })) - 30.0) / 45.0))); set(t305330, NM(2539), Value(t305329), SITE(207023)); t305329; }); });
(void)({ const Value t305331 = G.wipers_6912; ({ const Value t305332[] = {dt_124052, made(SHAPE(3285), {Value((num(r4_124054) * (1.0 - num(sn_124055)))), Value((num(r4_124054) * num(sn_124055))), Value(less(get(t_124051, NM(449), SITE(207024)), Value(0.0), 1)), ({ const Value t305334 = get(t_124051, NM(1523), SITE(207025)); !t305334.none() ? t305334 : Value((num(({ const Value t305333 = get(t_124051, NM(1992), SITE(207026)); truthy(t305333) ? t305333 : Value(0.0); })) / 3.6)); })}), Value(function(w23818, "", 2, {}, 2))}; invoke(t305331, NM(681), SITE(207027), t305332, uint32_t(3)); }); });
(void)call(G.wipeKey_6917, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t305338 = ({ const Value t305337 = ({ const Value t305335 = get(G.wipers_6912, NM(1892), SITE(207028)); !truthy(t305335) ? t305335 : Value(less(get(G.wipers_6912, NM(754), SITE(207029)), Value(0.2), 1)); }); !truthy(t305337) ? t305337 : Value(({ Value t305336 = get(G.wipers_6912, NM(1225), SITE(207030)); equal(t305336, Value(G.OFF_357)); })); }); !truthy(t305338) ? t305338 : Value(!truthy(get(G.WIPE_6916, NM(1162), SITE(207031)))); }))) {
(void)({ const Value t305339[] = {TX(1138), TX(19248), TX(1138)}; call(G.nudge_6915, undefined, t305339, uint32_t(3)); });
}
return undefined;
}
// bUp 195439
Value w23854(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6956, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t305491 = G.cranking_6942; !truthy(t305491) ? t305491 : Value(!truthy(call(G.easy_6953, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t305492[] = {Value(false)}; call(G.crank7_6943, undefined, t305492, uint32_t(1)); });
}
return undefined;
}
// controls 196018
Value w23983(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t306209[] = {({ const Value t306210[] = {TX(19276), ({ const Value t306211[] = {TX(19538), TX(19539), listed({listed({Value(1.0), TX(14668)}), listed({Value(0.0), TX(14667)})}), get(get(G.S43_6782, NM(2576), SITE(207847)), NM(12), SITE(207848))}; call(G.ask_7029, undefined, t306211, uint32_t(4)); }), ({ const Value t306212[] = {TX(19540), TX(19541), listed({TX(19542), TX(19422), TX(19543)}), get(get(G.S43_6782, NM(2576), SITE(207849)), NM(227), SITE(207850)), TX(19544)}; call(G.ask_7029, undefined, t306212, uint32_t(5)); }), ({ const Value t306213[] = {TX(19545), TX(19546), listed({TX(5468), TX(19547)}), get(get(G.S43_6782, NM(2576), SITE(207851)), NM(450), SITE(207852))}; call(G.ask_7029, undefined, t306213, uint32_t(4)); }), ({ const Value t306214[] = {TX(19548), (truthy(get(get(G.S43_6782, NM(2576), SITE(207853)), NM(2623), SITE(207854))) ? TX(19549) : TX(19550)), glue({TX(14333), (truthy(get(get(G.S43_6782, NM(2576), SITE(207855)), NM(2623), SITE(207856))) ? TX(19551) : TX(19552)), TX(2964)}), glue({(truthy(({ const Value t306215 = get(get(G.S43_6782, NM(2576), SITE(207860)), NM(2623), SITE(207861)); !truthy(t306215) ? t306215 : get(G.tour_7099, NM(1850), SITE(207862)); })) ? TX(19553) : (truthy(get(G.tour_7099, NM(1850), SITE(207859))) ? glue({TX(19554), (truthy(get(G.tour_7099, NM(2639), SITE(207857))) ? TX(13) : TX(9)), TX(19555), (truthy(get(G.tour_7099, NM(2639), SITE(207858))) ? TX(13) : TX(9)), TX(19556)}) : TX(19557))), (truthy(call(G.burnHow_6801, undefined, nullptr, uint32_t(0))) ? add(TX(67), call(G.burnHow_6801, undefined, nullptr, uint32_t(0))) : TX(2))})}; call(G.line9_7027, undefined, t306214, uint32_t(4)); }), call(G.rumbleAsk_7054, undefined, nullptr, uint32_t(0))}; call(G.group7_7032, undefined, t306210, uint32_t(6)); }), call(G.padPage_7059, undefined, nullptr, uint32_t(0))}; call(G.cols2_7033, undefined, t306209, uint32_t(2)); })});
}
// function 196540
Value w24076(const Call& c) { (void)c;     Value e_124379 = c[0]; 
if (equal(get(get(e_124379, NM(3885), SITE(208434)), NM(80), SITE(208435)), TX(19732))) {
(void)({ const Value t306958 = TX(2); set(get(e_124379, NM(3885), SITE(208436)), NM(4522), t306958, SITE(208437)); t306958; });
}
return undefined;
}
// rollOf 197163
Value w24186(const Call& c) { Globals& G = *now_; (void)c;     Value e_124480 = c[0]; 
{ Value p_124481 = ({ Value t307344; t307344 = ({ const Value t307345 = e_124480; if (t307345.none()) goto L307343; get(t307345, NM(4443), SITE(208806)); }); L307343: t307344; });
for (; truthy(({ const Value t307347 = p_124481; !truthy(t307347) ? t307347 : Value(({ Value t307346 = p_124481; !equal(t307346, G.body2_6756); })); })); (void)(p_124481 = get(p_124481, NM(4443), SITE(208805)))) {
if (truthy(({ const bool t307352 = ({ Value t307348 = get(p_124481, NM(4469), SITE(208807)); less(t307348, add(get(p_124481, NM(3897), SITE(208808)), Value(2.0)), 1); }); !t307352 ? Value(t307352) : ({ const Value t307349 = regex(TX(19781), ""); ({ const Value t307350[] = {get(({ const Value t307351[] = {p_124481}; call(global(NM(2658), SITE(208809)), undefined, t307351, uint32_t(1)); }), NM(4530), SITE(208810))}; invoke(t307349, NM(72), SITE(208811), t307350, uint32_t(1)); }); }); }))) {
return p_124481;
}
} }
return null;
}
// writes 197233
Value w24189(const Call& c) { Globals& G = *now_; (void)c;     Value e_124489 = c[0]; Value d_124490 = c[1]; 
Value s2_124491 = get(e_124489, NM(114), SITE(208850)); bool big4_124492 = equal(get(e_124489, NM(80), SITE(208851)), TX(19733)); Value low9_124493 = ({ const bool t307398 = (!big4_124492 && less(lengthOf(s2_124491, SITE(208852)), Value(1.0), 1)); !t307398 ? Value(t307398) : ({ const Value t307394 = regex(TX(19782), "i"); ({ const Value t307395[] = {({ const Value t307396 = s2_124491; ({ const Value t307397[] = {Value((-2.0))}; invoke(t307396, NM(81), SITE(208853), t307397, uint32_t(1)); }); })}; invoke(t307394, NM(72), SITE(208854), t307395, uint32_t(1)); }); }); }); Value c2_124494 = ({ const Value t307401 = ({ const Value t307399 = s2_124491; ({ const Value t307400[] = {Value((-1.0))}; invoke(t307399, NM(74), SITE(208855), t307400, uint32_t(1)); }); }); invoke(t307401, NM(1694), SITE(208856), nullptr, uint32_t(0)); }); Value l_124495 = (big4_124492 ? ({ const Value t307402 = G.LETTERS2_7152; ({ const Value t307403[] = {Value(0.0), Value(26.0)}; invoke(t307402, NM(74), SITE(208857), t307403, uint32_t(2)); }); }) : G.LETTERS2_7152); Value n3_124496 = lengthOf(l_124495, SITE(208858));
if (equal(d_124490, TX(13))) {
(void)({ const Value t307406 = ({ const Value t307404 = s2_124491; ({ const Value t307405[] = {Value(0.0), Value((-1.0))}; invoke(t307404, NM(74), SITE(208859), t307405, uint32_t(2)); }); }); set(e_124489, NM(114), t307406, SITE(208860)); t307406; });
} else {
if (equal(d_124490, TX(9))) {
{
if (({ Value t307407 = lengthOf(s2_124491, SITE(208861)); less(t307407, (big4_124492 ? Value(4.0) : (less(get(e_124489, NM(4531), SITE(208863)), Value(0.0), 1) ? get(e_124489, NM(4531), SITE(208862)) : Value(18.0))), 0); })) {
(void)({ const Value t307411 = add(s2_124491, (truthy(({ const bool t307410 = (big4_124492 || !truthy(s2_124491)); t307410 ? Value(t307410) : ({ const Value t307408 = s2_124491; ({ const Value t307409[] = {TX(67)}; invoke(t307408, NM(202), SITE(208864), t307409, uint32_t(1)); }); }); })) ? TX(11861) : TX(72))); set(e_124489, NM(114), t307411, SITE(208865)); t307411; });
}
}
} else {
(void)({ const Value t307418 = (truthy(s2_124491) ? ({ Value t307417 = ({ const Value t307412 = s2_124491; ({ const Value t307413[] = {Value(0.0), Value((-1.0))}; invoke(t307412, NM(74), SITE(208866), t307413, uint32_t(2)); }); }); add(t307417, f24190(element(l_124495, Jmod(num(add(Value(({ double t307416 = Jmax(0.0, num(({ const Value t307414 = l_124495; ({ const Value t307415[] = {c2_124494}; invoke(t307414, NM(229), SITE(208867), t307415, uint32_t(1)); }); }))); (t307416 + (equal(d_124490, TX(286)) ? 1.0 : (-1.0))); })), n3_124496)), num(n3_124496))), low9_124493)); }) : TX(11861)); set(e_124489, NM(114), t307418, SITE(208868)); t307418; });
}
}
return undefined;
}
// function 197264
Value w24206(const Call& c) { (void)c;   const Value d_124517 = c.fn->held_()[0];  Value e_124521 = c[0]; 
return ({ const Value t307522 = ({ const Value t307515 = d_124517; !truthy(t307515) ? t307515 : lengthOf(({ const Value t307513 = global(NM(50), SITE(208909)); ({ const Value t307514[] = {d_124517}; invoke(t307513, NM(112), SITE(208910), t307514, uint32_t(1)); }); }), SITE(208911)); }); !truthy(t307522) ? t307522 : Value(({ Value t307521 = ({ const Value t307516 = global(NM(2614), SITE(208912)); ({ const Value t307517[] = {({ Obj* t307518 = object(1); copyInto(t307518, get(e_124521, NM(105), SITE(208913))); Value{t307518}; })}; invoke(t307516, NM(2615), SITE(208914), t307517, uint32_t(1)); }); }); equal(t307521, ({ const Value t307519 = global(NM(2614), SITE(208915)); ({ const Value t307520[] = {d_124517}; invoke(t307519, NM(2615), SITE(208916), t307520, uint32_t(1)); }); })); })); });
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)w88, "traffic.js:26 function"},
{(const void*)f108, "traffic.js:110 folk"},
{(const void*)w276, "carart.js:1437 function"},
{(const void*)w279, "carart.js:1449 function"},
{(const void*)f307, "carart.js:1518 glow4"},
{(const void*)f326, "carart.js:1561 shine5"},
{(const void*)f332, "carart.js:1576 ring7"},
{(const void*)w474, "mould.js:44 function"},
{(const void*)f529, "waterface.js:36 path4"},
{(const void*)f575, "germanydom.js:98 mast"},
{(const void*)w673, "road.js:64 trend"},
{(const void*)w822, "road.js:222 wires"},
{(const void*)f909, "massif.js:22 t"},
{(const void*)f931, "figure.js:145 figure2"},
{(const void*)w938, "figure.js:156 function"},
{(const void*)w984, "figure.js:208 phone"},
{(const void*)f1080, "fauna.js:188 mane"},
{(const void*)f1141, "wildkin.js:119 legs"},
{(const void*)f1148, "roadbeasts.js:64 person"}, {(const void*)w1148, "roadbeasts.js:64 person"},
{(const void*)w1169, "gallery.js:17 function"},
{(const void*)w1329, "restplace.js:76 function"},
{(const void*)w1363, "stationlocal.js:61 function"},
{(const void*)w1366, "stationlocal.js:62 function"},
{(const void*)w1473, "stationlocal.js:128 function"},
{(const void*)w1492, "stationlocal.js:139 function"},
{(const void*)w1496, "stationlocal.js:142 n"},
{(const void*)g1525, "stationlocal.js:163 function"}, {(const void*)w1525, "stationlocal.js:163 function"},
{(const void*)g1645, "stationwild.js:56 function"}, {(const void*)w1645, "stationwild.js:56 function"},
{(const void*)g1652, "stationwild.js:58 function"}, {(const void*)w1652, "stationwild.js:58 function"},
{(const void*)g1667, "stationwild.js:62 function"}, {(const void*)w1667, "stationwild.js:62 function"},
{(const void*)w1851, "stationmoon.js:17 function"},
{(const void*)w1884, "stationmoon.js:31 function"},
{(const void*)w1956, "africabeasts.js:106 function"},
{(const void*)f2006, "clouds.js:232 stand9"},
{(const void*)w2037, "weather.js:257 startAt"},
{(const void*)w2047, "weatherview.js:22 function"},
{(const void*)w2064, "shopwrecks.js:41 function"},
{(const void*)f2117, "groundwork.js:18 bare6"},
{(const void*)w2190, "roadpaint.js:73 function"},
{(const void*)f2235, "roadpaint.js:118 laneSign"},
{(const void*)w2575, "roadview.js:891 lamp"},
{(const void*)f2677, "roadview.js:689 RZ"},
{(const void*)f2767, "alpsland.js:81 full"},
{(const void*)w2820, "nevadaview.js:137 function"},
{(const void*)w2896, "nevadaland.js:130 function"},
{(const void*)w2900, "nevadaland.js:139 function"},
{(const void*)f2943, "nevadacanyon.js:62 parapet"},
{(const void*)f3003, "africalittles.js:16 woman"},
{(const void*)f3228, "africaplaces.js:34 sodalakes"},
{(const void*)f3239, "africaplaces.js:50 vinerows"},
{(const void*)w3286, "floridaview.js:80 function"},
{(const void*)w3547, "mooncity.js:150 function"},
{(const void*)f3912, "japantokyo.js:216 free4"},
{(const void*)f4007, "japanplaces.js:11 koinobori"},
{(const void*)f4123, "bridges.js:54 away3"},
{(const void*)f4143, "earth.js:64 patch3"},
{(const void*)w4171, "earth.js:82 function"},
{(const void*)w4232, "gorge.js:47 function"},
{(const void*)f4247, "gorge.js:73 r4"},
{(const void*)w4396, "borewall.js:8 function"},
{(const void*)f4403, "borewall.js:28 V5"},
{(const void*)f4525, "canyon.js:17 round11"},
{(const void*)f4591, "form3.js:68 push"},
{(const void*)f4642, "form3.js:156 p"},
{(const void*)f4698, "form3.js:174 b1"},
{(const void*)f4725, "houses.js:13 clusters"},
{(const void*)f4741, "houses.js:27 at19"}, {(const void*)w4741, "houses.js:27 at19"},
{(const void*)f4774, "houses.js:58 one11"},
{(const void*)f4862, "meet.js:80 barrier"}, {(const void*)w4862, "meet.js:80 barrier"},
{(const void*)f4889, "meet.js:126 chute"}, {(const void*)w4889, "meet.js:126 chute"},
{(const void*)f4905, "gate.js:27 face7"},
{(const void*)f4915, "gate.js:41 lie2"},
{(const void*)f4919, "gate.js:49 gateLamps"},
{(const void*)f4970, "cliffs.js:15 Y"},
{(const void*)w5060, "solid.js:10 function"},
{(const void*)w5162, "solid.js:81 function"},
{(const void*)w5231, "solid.js:141 function"},
{(const void*)w5290, "rows.js:12 function"},
{(const void*)f5399, "order.js:10 up6"},
{(const void*)w5406, "order.js:13 function"},
{(const void*)f5544, "retuned.js:38 retune"},
{(const void*)w5607, "builder.js:15 function"},
{(const void*)f5691, "story.js:578 put7"},
{(const void*)f5791, "career.js:291 ladderWithout"},
{(const void*)w5827, "career.js:415 function"},
{(const void*)w5890, "career.js:723 function"},
{(const void*)f5910, "career.js:761 callAfter"},
{(const void*)w5941, "career.js:860 function"},
{(const void*)w6012, "shopcal.js:9 function"},
{(const void*)w6064, "shoprudy.js:39 function"},
{(const void*)w6072, "shoprudy.js:40 function"},
{(const void*)f6114, "shopway.js:9 aim"},
{(const void*)f6241, "shopdrive.js:36 f3"},
{(const void*)f6390, "shopshed.js:151 ribbonAt"},
{(const void*)w6490, "shopshed.js:272 function"},
{(const void*)w6501, "shopshed.js:280 function"},
{(const void*)f6531, "shoppaint.js:29 garage"},
{(const void*)w6568, "shopacts.js:39 function"},
{(const void*)w6600, "shopacts.js:76 function"},
{(const void*)w6676, "shopdeal.js:26 function"},
{(const void*)w6935, "shim.js:2 querySelector"},
{(const void*)w7106, "draw.js:293 function"},
{(const void*)w7115, "draw.js:304 function"},
{(const void*)w7140, "draw.js:356 draw"},
{(const void*)w7176, "dials2.js:32 bend"},
{(const void*)w7197, "dials2.js:79 live"},
{(const void*)w7263, "dials2.js:268 max"},
{(const void*)w7266, "dials2.js:276 function"},
{(const void*)w7281, "dials2.js:316 function"},
{(const void*)w7702, "clocks.js:70 on"},
{(const void*)f7811, "report.js:16 keep4"},
{(const void*)w7936, "motion.js:121 open11"},
{(const void*)w7991, "loads.js:9 carried"},
{(const void*)w8164, "traffic.js:196 back"},
{(const void*)w8278, "traffic.js:410 back"},
{(const void*)w8382, "traffic.js:592 first"},
{(const void*)w8412, "traffic.js:635 back"},
{(const void*)w8637, "carart.js:1373 make2"},
{(const void*)w8701, "young.js:5 R"},
{(const void*)w8768, "young.js:463 front"},
{(const void*)w8820, "bikes.js:95 function"},
{(const void*)w8839, "bikes.js:478 dash"},
{(const void*)w8857, "street.js:13 under2"},
{(const void*)w8910, "street.js:485 function"},
{(const void*)w8974, "icons.js:451 rear"},
{(const void*)w9110, "groupc.js:9 T44"},
{(const void*)w9177, "hoods.js:73 draw"},
{(const void*)w9253, "room.js:51 function"},
{(const void*)w9333, "cars3.js:14 door"},
{(const void*)w9337, "cars3.js:38 door"},
{(const void*)w9423, "form.js:37 beginPath"},
{(const void*)f9567, "water.js:52 r4"},
{(const void*)w9574, "water.js:64 function"},
{(const void*)w9623, "germanyview.js:88 over2"},
{(const void*)w9644, "germanchurches.js:6 tri"},
{(const void*)f9817, "germanystation.js:71 lit8"},
{(const void*)f9847, "alpsview.js:33 Y"},
{(const void*)f9865, "alpsview.js:51 p"},
{(const void*)w9948, "alpsview.js:164 snowpoles"},
{(const void*)w10021, "germanysights.js:126 tollcastle"},
{(const void*)w10026, "germanysights.js:133 function"},
{(const void*)w10040, "germanysights.js:169 function"},
{(const void*)w10125, "germanyland.js:170 dug"},
{(const void*)w10264, "road.js:260 dockAt"},
{(const void*)w10272, "groves.js:56 shrubsAt"},
{(const void*)w10274, "meadow.js:10 function"},
{(const void*)w10297, "roadfine.js:40 function"},
{(const void*)w10448, "roadclose.js:12 every"},
{(const void*)w10468, "roadclose.js:60 solve"},
{(const void*)w10488, "roadsolid.js:17 function"},
{(const void*)w10593, "roadhand.js:130 function"},
{(const void*)w10613, "roadround.js:14 sees"},
{(const void*)w10644, "roadpast.js:85 room"},
{(const void*)w10678, "traffic.js:64 lean"},
{(const void*)w10717, "traffic.js:158 brink"},
{(const void*)w10720, "traffic.js:164 want"},
{(const void*)w10791, "roadage.js:81 function"},
{(const void*)w10852, "roadage.js:166 gaps"},
{(const void*)w10872, "figure.js:6 mid2"},
{(const void*)w10952, "figure.js:91 photo"},
{(const void*)w10956, "figure.js:95 write"},
{(const void*)w10965, "figure.js:104 golf"},
{(const void*)w10993, "figure.js:133 trundle"},
{(const void*)w11014, "fauna.js:110 STRIDE"},
{(const void*)w11099, "roadside.js:82 leads"},
{(const void*)w11182, "stationroom.js:24 function"},
{(const void*)w11194, "stationroom.js:42 scare"},
{(const void*)w11442, "stationplays.js:107 function"},
{(const void*)g11447, "stationplays.js:109 function"}, {(const void*)w11447, "stationplays.js:109 function"},
{(const void*)w11678, "stationlife.js:257 covered"},
{(const void*)w11777, "roadherd.js:40 soon2"},
{(const void*)w11798, "shopwrecks.js:1 pen"},
{(const void*)w11863, "shopthings.js:1 wheel"},
{(const void*)w11953, "clouds.js:133 byHand"},
{(const void*)w11981, "weather.js:64 function"},
{(const void*)w11983, "weather.js:72 due"},
{(const void*)w12166, "weatherview.js:126 wake"},
{(const void*)w12217, "shopthings.js:54 function"},
{(const void*)w12221, "shopthings.js:59 jack"},
{(const void*)w12229, "shopthings.js:87 silencer"},
{(const void*)f12264, "shopthings.js:120 hand7"},
{(const void*)w12298, "shopwrecks.js:8 function"},
{(const void*)w12302, "shopwrecks.js:62 function"},
{(const void*)w12326, "shopwrecks.js:87 function"},
{(const void*)w12428, "light.js:17 lab"},
{(const void*)w12611, "alpssights.js:102 marble"},
{(const void*)f12656, "alpsvillage.js:67 X"},
{(const void*)w12689, "alpsland.js:24 function"},
{(const void*)w12748, "alpsregions.js:44 function"},
{(const void*)w12756, "alpslittles.js:6 table4"},
{(const void*)w12761, "alpslittles.js:15 netboats"},
{(const void*)w12889, "nevadaview.js:68 add2"},
{(const void*)w13019, "nevadaland.js:11 mesa2"},
{(const void*)w13078, "nevadaland.js:181 placed4"},
{(const void*)w13254, "nevadasights.js:135 function"},
{(const void*)w13299, "nevadalittles.js:21 umbrella3"},
{(const void*)w13332, "nevadalittles.js:64 canyonwalk"},
{(const void*)w13484, "nevadacity.js:100 rimlodge"},
{(const void*)w13510, "nevada.js:32 species"},
{(const void*)w13574, "africaplants.js:35 plantain"},
{(const void*)w13586, "africahouses.js:7 window2"},
{(const void*)w13728, "africaview.js:30 function"},
{(const void*)w13753, "africaview.js:54 ferry"},
{(const void*)w13758, "africaview.js:56 camping"},
{(const void*)w13922, "asiaview.js:30 function"},
{(const void*)w13963, "asiaview.js:65 fern"},
{(const void*)w13991, "asiaview.js:229 washing"},
{(const void*)w14080, "asiaview.js:401 basketboats"},
{(const void*)w14207, "asiaplaces.js:243 function"},
{(const void*)w14231, "africaplaces.js:22 function"},
{(const void*)w14280, "africaplaces.js:160 minaret"},
{(const void*)w14474, "asiabazaar.js:72 function"},
{(const void*)w14538, "floridaview.js:12 begin"},
{(const void*)w14544, "floridaview.js:15 walk2"},
{(const void*)w14624, "floridaview.js:192 bigorange"},
{(const void*)w14668, "floridaview.js:244 parrothead"},
{(const void*)f14680, "floridaview.js:256 man4"},
{(const void*)w14698, "floridaview.js:276 gatorfloat"},
{(const void*)w14736, "floridaplaces.js:11 quay2"},
{(const void*)w14855, "floridaplaces.js:235 function"},
{(const void*)w14984, "florida.js:76 function"},
{(const void*)w15020, "moonlock.js:25 roomAt"},
{(const void*)w15067, "moonstamp.js:29 green"},
{(const void*)w15150, "moontown.js:64 easel"},
{(const void*)w15157, "moontown.js:72 flight2"},
{(const void*)w15218, "mooncity.js:16 domePlace"},
{(const void*)w15276, "mooncity.js:244 set"},
{(const void*)f15338, "moonsights.js:10 arc2"},
{(const void*)w15344, "moonsights.js:16 function"},
{(const void*)w15365, "moonstation.js:6 pickOf2"},
{(const void*)w15368, "moonstation.js:18 open"},
{(const void*)w15470, "dreamview.js:192 function"},
{(const void*)w15483, "dream.js:34 species"},
{(const void*)w15519, "japankit.js:47 soft6"},
{(const void*)w15580, "japantokyo.js:7 pickOf3"},
{(const void*)w15673, "japanplaces.js:33 koiriver"},
{(const void*)w15732, "japanplaces.js:83 gassho"},
{(const void*)w15819, "japanlittles.js:90 yukatas"},
{(const void*)w16286, "sites.js:71 function"},
{(const void*)w16467, "close.js:21 put"},
{(const void*)w16558, "moon.js:89 function"},
{(const void*)w16615, "moon.js:133 function"},
{(const void*)w16647, "moon.js:155 function"},
{(const void*)w16658, "moon.js:157 function"},
{(const void*)w16673, "moon.js:160 avenue"},
{(const void*)w16703, "moon.js:172 work"},
{(const void*)w16712, "moon.js:186 constructor"},
{(const void*)w16760, "form3.js:7 area5"},
{(const void*)w16774, "form3.js:71 middle2"},
{(const void*)w16846, "loose.js:5 bi"},
{(const void*)w16856, "loose.js:42 puff"},
{(const void*)w16871, "cast.js:32 list"},
{(const void*)w16971, "scene.js:117 function"},
{(const void*)w17025, "scene.js:198 span7"},
{(const void*)w17103, "scene.js:264 function"},
{(const void*)w17174, "scene.js:342 crowned"},
{(const void*)w17219, "scene.js:390 function"},
{(const void*)w17247, "scene.js:442 throws"},
{(const void*)w17292, "sky.js:54 move"},
{(const void*)w17402, "out.js:45 function"},
{(const void*)w17416, "fleet.js:6 hex9"},
{(const void*)w17476, "rules.js:40 function"},
{(const void*)f17525, "moonview.js:23 face7"},
{(const void*)w17556, "moonview.js:95 spot7"},
{(const void*)w17574, "yard.js:20 bays"},
{(const void*)w17637, "others.js:63 glow"},
{(const void*)w17645, "fall.js:8 function"},
{(const void*)w17647, "fall.js:14 function"},
{(const void*)f17670, "rear.js:40 edge8"},
{(const void*)w17687, "view.js:7 function"},
{(const void*)f17693, "view.js:14 far8"},
{(const void*)w17705, "view.js:27 function"},
{(const void*)w17780, "view.js:157 facing"},
{(const void*)w17797, "view.js:194 function"},
{(const void*)w17841, "cab.js:62 wheelAt"},
{(const void*)w17882, "glass.js:86 function"},
{(const void*)w17964, "scene.js:181 blend"},
{(const void*)w18003, "scene.js:352 getUp"},
{(const void*)f18059, "scene.js:596 Y"},
{(const void*)w18072, "scene.js:614 warm"},
{(const void*)w18170, "ride.js:59 spray"},
{(const void*)w18282, "garage.js:20 function"},
{(const void*)f18291, "garage.js:35 settle5"}, {(const void*)w18291, "garage.js:35 settle5"},
{(const void*)w18311, "garage.js:63 function"},
{(const void*)w18462, "courses.js:43 at"},
{(const void*)w18620, "crowd.js:269 chain"},
{(const void*)w18645, "surroundlife.js:8 work"},
{(const void*)w18667, "surroundlife.js:31 function"},
{(const void*)w18675, "surroundlife.js:39 function"},
{(const void*)w18690, "surroundlife.js:55 function"},
{(const void*)w18776, "surroundlife.js:146 function"},
{(const void*)w18857, "surroundlife.js:210 function"},
{(const void*)w18948, "surround.js:116 function"},
{(const void*)w18971, "surround.js:140 function"},
{(const void*)w19029, "surround.js:190 function"},
{(const void*)w19049, "surround.js:228 function"},
{(const void*)w19066, "surround.js:247 do"},
{(const void*)w19319, "announcer.js:104 function"},
{(const void*)w19391, "stage.js:120 function"},
{(const void*)w19395, "stage.js:122 say6"},
{(const void*)w19404, "stage.js:147 function"},
{(const void*)f19476, "venue.js:108 day17"},
{(const void*)w19505, "venue.js:143 storeys"},
{(const void*)f19853, "tour.js:295 wide_"},
{(const void*)w19885, "jpg.js:12 constructor"},
{(const void*)w19897, "hello.js:6 clamp37"},
{(const void*)w19923, "hello.js:36 loop2"},
{(const void*)f19955, "hello.js:102 run9"},
{(const void*)w19990, "pad.js:59 function"},
{(const void*)w20024, "others.js:14 function"},
{(const void*)w20030, "others.js:39 round"},
{(const void*)w20060, "heat.js:40 wears2"},
{(const void*)w20075, "heat.js:84 key"},
{(const void*)w20321, "story.js:418 tease"},
{(const void*)w20325, "story.js:425 act"},
{(const void*)w20356, "story.js:486 function"},
{(const void*)w20383, "roadwords.js:30 lines"},
{(const void*)w20517, "career.js:317 advert"},
{(const void*)w20528, "career.js:342 fuelPrice"},
{(const void*)w20719, "career.js:598 scenelater"},
{(const void*)w20742, "career.js:631 stage"},
{(const void*)w20835, "career.js:963 function"},
{(const void*)w20979, "career.js:1072 levelwear"},
{(const void*)w21086, "shoprudy.js:61 function"},
{(const void*)w21139, "shopcar.js:33 function"},
{(const void*)w21203, "shopollie.js:1 HIGH"},
{(const void*)w21216, "shopollie.js:1 idle"},
{(const void*)w21233, "shopunder.js:7 reach7"},
{(const void*)w21346, "shopollie.js:177 function"},
{(const void*)w21392, "shopollie.js:191 function"},
{(const void*)w21469, "shopdrive.js:66 function"},
{(const void*)w21470, "shopdrive.js:66 function"},
{(const void*)w21596, "shophome.js:137 function"},
{(const void*)w21607, "shophome.js:144 function"},
{(const void*)w21665, "shopshed.js:72 function"},
{(const void*)f21678, "shopshed.js:88 tyre4"},
{(const void*)w21718, "shopshed.js:149 low7"},
{(const void*)w21722, "shopshed.js:155 function"},
{(const void*)w21804, "shoplife.js:23 function"},
{(const void*)w21973, "shopsound.js:37 about"},
{(const void*)w22048, "shop.js:72 touch3"},
{(const void*)w22175, "shopdeal.js:55 function"},
{(const void*)w22207, "shopbig.js:38 sec6"},
{(const void*)w22233, "shopfilm.js:26 go"},
{(const void*)w22321, "firstplaces.js:113 function"},
{(const void*)w22351, "firstplaces.js:158 function"},
{(const void*)w22381, "firstevening.js:48 function"},
{(const void*)f22408, "firstevening.js:105 box11"},
{(const void*)w22438, "firstevening.js:166 key"},
{(const void*)w22564, "lastweek.js:55 function"},
{(const void*)w22632, "weekcard.js:84 function"},
{(const void*)w22780, "weekcard.js:184 over"},
{(const void*)w22822, "storynear.js:100 palm5"},
{(const void*)w22921, "storyart.js:96 live"},
{(const void*)w23034, "storyart.js:149 function"},
{(const void*)w23041, "storyart.js:160 FAR15"},
{(const void*)w23120, "storyart.js:196 function"},
{(const void*)w23169, "storyart.js:212 function"},
{(const void*)w23176, "storyart.js:214 function"},
{(const void*)w23231, "storyart.js:246 put"},
{(const void*)w23242, "storyart.js:255 talk"},
{(const void*)w23254, "storyview.js:26 constructor"},
{(const void*)w23442, "roadcards.js:113 now"},
{(const void*)w23467, "careerview.js:70 function"},
{(const void*)w23500, "careerview.js:110 function"},
{(const void*)w23552, "careerview.js:168 function"},
{(const void*)w23642, "careerview.js:264 function"},
{(const void*)w23651, "careerview.js:265 function"},
{(const void*)w23667, "careerview.js:280 function"},
{(const void*)w23682, "storyvoice.js:24 function"},
{(const void*)w23706, "main.js:48 lasts2"},
{(const void*)w23718, "main.js:88 function"},
{(const void*)w23763, "main.js:233 can5"},
{(const void*)f23767, "main.js:235 by3"},
{(const void*)w23817, "main.js:286 wipeStep"},
{(const void*)w23854, "main.js:311 bUp"},
{(const void*)w23983, "main.js:431 controls"},
{(const void*)w24076, "main.js:514 function"},
{(const void*)w24186, "main.js:607 rollOf"},
{(const void*)w24189, "main.js:619 writes"},
{(const void*)w24206, "main.js:625 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
