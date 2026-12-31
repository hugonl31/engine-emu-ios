#include "game.hpp"
// free4 8982
bool f11(Value a2_7698, Value b_7699, bool all6_7700, Value items_7690) { 
return !truthy(({ const Value t157 = items_7690; ({ const Value t158[] = {Value(function(w12, "", 1, {Value(all6_7700), b_7699, a2_7698}, 2))}; invoke(t157, NM(56), SITE(99), t158, uint32_t(1)); }); }));
}
// lightAt 9054
Value f23(Value i_7760, Value t_7761, Value land2_7762) { 
Value C6_7763 = get(i_7760, NM(70), SITE(151)); double u_7764 = Jmod(num(add(Value(Jmod((num(t_7761) - num(get(i_7760, NM(71), SITE(152)))), num(C6_7763))), C6_7763)), num(C6_7763)); double g_7765 = (num(C6_7763) * num(get(i_7760, NM(72), SITE(153)))); double both_7766 = (truthy(({ const Value t239 = ({ Value t230; t230 = ({ const Value t232 = ({ const Value t231 = land2_7762; if (t231.none()) goto L229; get(t231, NM(73), SITE(154)); }); if (t232.none()) goto L229; get(t232, NM(74), SITE(155)); }); L229: t230; }); !t239.none() ? t239 : Value((equal(({ Value t234; t234 = ({ const Value t235 = land2_7762; if (t235.none()) goto L233; get(t235, NM(50), SITE(156)); }); L233: t234; }), TX(36)) || equal(({ Value t237; t237 = ({ const Value t238 = land2_7762; if (t238.none()) goto L236; get(t238, NM(50), SITE(157)); }); L236: t237; }), TX(43)))); })) ? 1.0 : 0.0);
return ((u_7764 < g_7765) ? listed({TX(44), Value((g_7765 - u_7764))}) : ((u_7764 < (g_7765 + 3.0)) ? listed({TX(45), Value(((g_7765 + 3.0) - u_7764))}) : ((u_7764 < (num(C6_7763) - both_7766)) ? listed({TX(46), Value(((num(C6_7763) - both_7766) - u_7764))}) : listed({TX(47), Value((num(C6_7763) - u_7764))}))));
}
// gust 10177
Value f64(Value s2_8036, double n3_8037, double way3_8038, double seed2_8039, Value f3_8040) { Globals& G = *now_; 
{ Box* j_8041 = box(Value(0.0));
for (bool t649 = false;; t649 = true) { if (t649) { j_8041 = box(j_8041->v); (j_8041->v = Value((num(j_8041->v) + 1.0)));
 } if (!less(j_8041->v, Value(n3_8037), 0)) break;
{
double pace5_8042 = (0.72 + (0.56 * num(({ const Value t650[] = {Value(seed2_8039), j_8041->v, Value(1.0)}; call(G.hash_260, undefined, t650, uint32_t(3)); })))); Value p_8043 = ({ double t654 = ({ double t652 = (num(s2_8036) * pace5_8042); (t652 / (way3_8038 * (0.85 + (0.4 * num(({ const Value t651[] = {Value(seed2_8039), j_8041->v, Value(2.0)}; call(G.hash_260, undefined, t651, uint32_t(3)); })))))); }); add(Value(t654), ({ const Value t653[] = {Value(seed2_8039), j_8041->v, Value(3.0)}; call(G.hash_260, undefined, t653, uint32_t(3)); })); }); double k_8044 = std::floor(num(p_8043));
(void)({ const Value t655[] = {Value((num(p_8043) - k_8044)), Value(pace5_8042), Value(function(w65, "", 1, {Value(seed2_8039), Value(reinterpret_cast<uint64_t>(j_8041), 0), Value(k_8044)}, 2)), j_8041->v}; call(f3_8040, undefined, t655, uint32_t(4)); });
}
} }
return undefined;
}
// scatter 10452
Value f72(Value here3_8093, Value space2_8094) { if (missing(space2_8094)) space2_8094 = Value(0.0); 
double damp_8096 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t738 = get(here3_8093, NM(205), SITE(590)); !t738.none() ? t738 : Value(50000.0); })))))); double veil4_8097 = Jmax(0.0, Jmin(1.0, num(({ const Value t739 = get(here3_8093, NM(206), SITE(591)); truthy(t739) ? t739 : Value(0.0); })))); double cloud2_8098 = f73(({ const Value t740 = get(here3_8093, NM(207), SITE(592)); truthy(t740) ? t740 : Value(0.0); }), 0.15, 0.75); double wet7_8099 = f73(({ const Value t741 = get(here3_8093, NM(134), SITE(593)); truthy(t741) ? t741 : Value(0.0); }), 0.0, 0.25); double a2_8100 = (1.0 - num(space2_8094));
return made(SHAPE(15), {Value((truthy(space2_8094) ? 0.01 : (0.038 + (a2_8100 * (((((0.05 * damp_8096) + (0.035 * veil4_8097)) + (0.06 * cloud2_8098)) + (0.03 * wet7_8099)) + (0.04 * Jmin(1.0, num(({ const Value t742 = get(here3_8093, NM(210), SITE(594)); truthy(t742) ? t742 : Value(0.0); }))))))))), Value((truthy(space2_8094) ? 0.02 : 0.14)), Value((1.0 - (a2_8100 * Jmin(0.55, (((0.22 * damp_8096) + (0.16 * veil4_8097)) + (0.2 * cloud2_8098))))))});
}
// lie 10494
Value f78(Value D10_8130, Value ground5_8131, Value X_8132, Value H6_8133, Value z_8134, double T5_8135, Value prof_8136, double near13_8137, double reach8_8138, Value memo2_8139, double k_8140, double soft9_8141, double foot8_8142) { Globals& G = *now_; if (missing(reach8_8138)) reach8_8138 = 1000000000.0; if (missing(memo2_8139)) memo2_8139 = Value(object()); if (missing(k_8140)) k_8140 = 1.0; if (missing(soft9_8141)) soft9_8141 = 0.0; if (missing(foot8_8142)) foot8_8142 = 0.0; 
double ex_8143 = (num(get(D10_8130, NM(7), SITE(608))) * T5_8135); double ez_8144 = (num(get(D10_8130, NM(139), SITE(609))) * T5_8135);
double tl_8145 = 1.0;
if (less(add(z_8134, Value(ez_8144)), Value(near13_8137), 0)) {
(void)(tl_8145 = Jmax(0.02, ((num(z_8134) - near13_8137) / (-ez_8144))));
}
if (((std::fabs(ez_8144) * tl_8145) > reach8_8138)) {
(void)(tl_8145 = (reach8_8138 / std::fabs(ez_8144)));
}
if ((({ Value t765 = get(memo2_8139, NM(214), SITE(610)); !equal(t765, get(D10_8130, NM(214), SITE(611))); }) || (std::fabs(({ Value t766 = get(memo2_8139, NM(215), SITE(612)); (num(t766) - tl_8145); })) > 0.08))) {
{
(void)({ const Value t767 = get(D10_8130, NM(214), SITE(613)); set(memo2_8139, NM(214), t767, SITE(614)); t767; });
(void)({ const double t768 = tl_8145; set(memo2_8139, NM(215), Value(t768), SITE(615)); t768; });
(void)({ const Value t770 = ({ const Value t769[] = {add(X_8132, Value(((ex_8143 * tl_8145) / 2.0))), add(z_8134, Value(((ez_8144 * tl_8145) / 2.0)))}; call(ground5_8131, undefined, t769, uint32_t(2)); }); set(memo2_8139, NM(126), t770, SITE(616)); t770; });
(void)({ const Value t772 = ({ const Value t771[] = {add(X_8132, Value((ex_8143 * tl_8145))), add(z_8134, Value((ez_8144 * tl_8145)))}; call(ground5_8131, undefined, t771, uint32_t(2)); }); set(memo2_8139, NM(127), t772, SITE(617)); t772; });
}
}
double t0_8146 = tl_8145; double ray_8147 = (T5_8135 * Jhypot(1.0, num(get(D10_8130, NM(204), SITE(618)))));
(void)(tl_8145 = Jmax(0.05, ({ double t774 = tl_8145; (t774 + Jmax((-0.3), ({ double t773 = f79(tl_8145, foot8_8142, soft9_8141, ray_8147); (t773 / Jmax(0.3, (num(get(D10_8130, NM(204), SITE(619))) * T5_8135))); }))); })));
if ((less(add(z_8134, Value((ez_8144 * tl_8145))), Value(near13_8137), 0) && (ez_8144 < 0.0))) {
(void)(tl_8145 = Jmax(0.02, ((num(z_8134) - near13_8137) / (-ez_8144))));
}
Value L3_8150 = Value(array()); Value R5_8151 = Value(array());
double last4_8152 = 0.0;
{ double i_8156 = 0.0;
for (; ({ double t776 = i_8156; less(Value(t776), lengthOf(G.LEVELS_424, SITE(620)), 0); }); (i_8156 = (i_8156 + 1.0))) {
{
double u_8157 = ({ Value t778 = ({ Value t777 = G.LEVELS_424; element(t777, i_8156); }); Jmin(num(t778), tl_8145); }); double w_8158 = Jmax(0.0, ({ double t779 = ((num(element(prof_8136, i_8156)) * T5_8135) * k_8140); (t779 + f79(u_8157, foot8_8142, soft9_8141, ray_8147)); })); Value y_8159 = f80(u_8157, t0_8146, H6_8133, memo2_8139);
(void)({ const Value t780 = L3_8150; ({ const Value t781[] = {Value(({ Value t782 = add(X_8132, Value((ex_8143 * u_8157))); (num(t782) - (num(get(D10_8130, NM(212), SITE(621))) * w_8158)); })), y_8159, Value(Jmax(near13_8137, ({ Value t783 = add(z_8134, Value((ez_8144 * u_8157))); (num(t783) - (num(get(D10_8130, NM(213), SITE(622))) * w_8158)); })))}; invoke(t780, NM(2), SITE(623), t781, uint32_t(3)); }); });
(void)({ const Value t784 = R5_8151; ({ const Value t785[] = {listed({({ Value t786 = add(X_8132, Value((ex_8143 * u_8157))); add(t786, Value((num(get(D10_8130, NM(212), SITE(624))) * w_8158))); }), y_8159, Value(Jmax(near13_8137, num(({ Value t787 = add(z_8134, Value((ez_8144 * u_8157))); add(t787, Value((num(get(D10_8130, NM(213), SITE(625))) * w_8158))); }))))})}; invoke(t784, NM(2), SITE(626), t785, uint32_t(1)); }); });
(void)(last4_8152 = u_8157);
if (({ Value t789 = ({ Value t788 = G.LEVELS_424; element(t788, i_8156); }); less(t789, Value(tl_8145), 3); })) {
break;
}
}
} }
if (({ double t790 = last4_8152; (t790 < tl_8145); })) {
(void)({ const Value t791 = L3_8150; ({ const Value t792[] = {add(X_8132, Value((ex_8143 * tl_8145))), f80(tl_8145, t0_8146, H6_8133, memo2_8139), add(z_8134, Value((ez_8144 * tl_8145)))}; invoke(t791, NM(2), SITE(627), t792, uint32_t(3)); }); });
}
{ double i_8160 = (num(lengthOf(R5_8151, SITE(628))) - 1.0);
for (; (i_8160 >= 0.0); (i_8160 = (i_8160 - 1.0))) {
(void)({ const Value t794 = L3_8150; ({ Arr* t795 = array(1); spread(t795, element(R5_8151, i_8160)); const Value t795r = invoke(t794, NM(2), SITE(629), t795->a, uint32_t(t795->n)); keep(t795); t795r; }); });
} }
(void)({ const Value t796 = add(z_8134, Value(Jmin(0.0, (ez_8144 * tl_8145)))); set(L3_8150, NM(76), t796, SITE(630)); t796; });
return L3_8150;
}
// function 10929
Value w113(const Call& c) { (void)c;     Value q2_8424 = c[0]; Value a2_8425 = c[1]; 
return Value(!!truthy(get(element(a2_8425, 0.0), NM(242), SITE(802))));
}
// function 18391
Value w306(const Call& c) { (void)c;     Value v_10003 = c[0]; 
return Value((num(v_10003) * 0.7));
}
// shopfront 18445
Value f310(Value K_10028, Value P15_10029, double w_10030, double sign4_10031, Value r_10032) { Globals& G = *now_; 
const Value t4405 = K_10028; needObject(t4405); Value L3_10033 = get(t4405, NM(192), SITE(2802)); Value css12_10034 = get(t4405, NM(263), SITE(2803)); Value mixc17_10035 = get(t4405, NM(264), SITE(2804)); Value t_10036 = element(G.STREET_756, Jmod((Jmod(sign4_10031, 15.0) + 15.0), 15.0)); double open__10037 = ({ Value t4411 = ({ const Value t4406 = L3_10033; ({ const Value t4407[] = {({ const Value t4408[] = {Value(14.0)}; call(r_10032, undefined, t4408, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4406, NM(132), SITE(2805), t4407, uint32_t(4)); }); }); (num(t4411) * ((({ Value t4410 = get(K_10028, NM(133), SITE(2806)); less(t4410, add(Value(21.0), ({ const Value t4409[] = {Value(15.0)}; call(r_10032, undefined, t4409, uint32_t(1)); })), 1); }) || less(get(K_10028, NM(133), SITE(2807)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_10038 = ({ Value t4413 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4413, double(i32((num(({ const Value t4412[] = {Value(16.0)}; call(r_10032, undefined, t4412, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4414 = P15_10029; ({ const Value t4415[] = {Value(0.3), Value(0.3), Value((w_10030 - 0.6)), Value(2.7), ({ const Value t4416[] = {({ const Value t4417[] = {({ const Value t4418 = L3_10033; ({ const Value t4419[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4418, NM(297), SITE(2808), t4419, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__10037))}; call(mixc17_10035, undefined, t4417, uint32_t(3)); })}; call(css12_10034, undefined, t4416, uint32_t(1)); })}; invoke(t4414, NM(113), SITE(2809), t4415, uint32_t(5)); }); });
(void)({ const Value t4420[] = {K_10028, P15_10029, Value(0.3), Value(0.3), Value(((w_10030 * 0.7) - 0.3)), Value(2.7), made(SHAPE(41), {t_10036, Value(((sign4_10031 * 13.0) + 5.0)), Value(open__10037)})}; call(G.goods_6480, undefined, t4420, uint32_t(7)); });
(void)({ const Value t4421[] = {K_10028, P15_10029, Value(((w_10030 * 0.7) + 1.1)), Value(0.3), Value(((w_10030 * 0.3) - 1.4)), Value(2.7), made(SHAPE(41), {t_10036, Value(((sign4_10031 * 13.0) + 6.0)), Value(open__10037)})}; call(G.goods_6480, undefined, t4421, uint32_t(7)); });
(void)({ const Value t4422 = P15_10029; ({ const Value t4423[] = {listed({listed({listed({Value((w_10030 * 0.34)), Value(0.3)}), listed({Value((w_10030 * 0.34)), Value(3.0)})}), listed({listed({Value((w_10030 * 0.7)), Value(0.3)}), listed({Value((w_10030 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4422, NM(276), SITE(2810), t4423, uint32_t(3)); }); });
(void)({ const Value t4424 = P15_10029; ({ const Value t4425[] = {Value(((w_10030 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4424, NM(113), SITE(2811), t4425, uint32_t(5)); }); });
(void)({ const Value t4426 = P15_10029; ({ const Value t4427[] = {Value((-0.1)), Value(3.0), Value((w_10030 + 0.2)), Value(1.25), q2_10038}; invoke(t4426, NM(113), SITE(2812), t4427, uint32_t(5)); }); });
(void)({ const Value t4428 = P15_10029; ({ const Value t4429[] = {t_10036, Value((w_10030 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_10030 * 0.9) / num(lengthOf(t_10036, SITE(2813)))) * 1.9))), (less(get(L3_10033, NM(224), SITE(2814)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4428, NM(39), SITE(2815), t4429, uint32_t(5)); }); });
(void)({ const Value t4430 = P15_10029; ({ const Value t4431[] = {Value((w_10030 / 2.0)), Value(1.6), Value((w_10030 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__10037))}; invoke(t4430, NM(289), SITE(2816), t4431, uint32_t(5)); }); });
return undefined;
}
// fuel 20628
Value w357(const Call& c) { (void)c;   const Value taken_10217 = c.fn->held_()[0]; const Value put7_10219 = c.fn->held_()[1]; const Value r_10176 = c.fn->held_()[2]; const Value c2_10174 = c.fn->held_()[3]; Box* NAMES14_10110 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_10216 = c.fn->held_()[5];  Value x2_10388 = c[0]; Value over23_10389 = c[1]; 
(void)({ const Value t5195 = taken_10217; ({ const Value t5196[] = {listed({Value((num(x2_10388) - 1100.0)), add(x2_10388, Value(350.0))})}; invoke(t5195, NM(2), SITE(3287), t5196, uint32_t(1)); }); });
(void)f342(TX(41), x2_10388, made(SHAPE(66), {f398(r_10176, get(c2_10174, NM(120), SITE(3288)), NAMES14_10110), TX(224), get(c2_10174, NM(120), SITE(3289)), over23_10389, Value(std::floor((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t5197 = r_10176; ({ const Value t5198[] = {Value((-0.05)), Value(0.05)}; invoke(t5197, NM(458), SITE(3290), t5198, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_10174, items_10216);
return undefined;
}
// function 21685
Value w513(const Call& c) { (void)c;     Value f3_11107 = c[0]; 
return ({ const Value t6106 = get(f3_11107, NM(276), SITE(3925)); ({ const Value t6107[] = {Value(function(w514, "", 1, {f3_11107}, 2))}; invoke(t6106, NM(16), SITE(3926), t6107, uint32_t(1)); }); });
}
// dir 26193
double f604(Value i_11938, Value q2_11923) { 
Value a2_11939 = element(q2_11923, Jmax(0.0, (num(i_11938) - 1.0))); Value b_11940 = element(q2_11923, ({ double t7588 = (num(lengthOf(q2_11923, SITE(4758))) - 1.0); Jmin(t7588, num(add(i_11938, Value(1.0)))); }));
return ({ double t7591 = ({ Value t7589 = element(b_11940, 1.0); (num(t7589) - num(element(a2_11939, 1.0))); }); std::atan2(t7591, ({ Value t7590 = element(b_11940, 0.0); (num(t7590) - num(element(a2_11939, 0.0))); })); });
}
// function 26276
Value w624(const Call& c) { (void)c;     const Value t7720 = listOf(c[0]); Value n3_11999 = element(t7720, 0.0); Value s2_12000 = element(t7720, 1.0); 
return listed({n3_11999, f601(s2_12000)});
}
// dot3 28373
Value f717(Value x_12678, Value y_12679, Value col_12680, double sx_12681, double sy_12682, Value c2_12623, double px3_12647) { 
(void)({ const Value t10008 = col_12680; set(c2_12623, NM(27), t10008, SITE(6685)); t10008; });
(void)({ const Value t10009 = c2_12623; ({ const Value t10010[] = {Value((num(x_12678) - ((sx_12681 * px3_12647) / 2.0))), Value((num(y_12679) - ((sy_12682 * px3_12647) / 2.0))), Value((sx_12681 * px3_12647)), Value((sy_12682 * px3_12647))}; invoke(t10009, NM(46), SITE(6686), t10010, uint32_t(4)); }); });
return undefined;
}
// function 33821
Value w800(const Call& c) { (void)c;   const Value q2_13359 = c.fn->held_()[0]; const Value c2_13324 = c.fn->held_()[1]; const Value X_13357 = c.fn->held_()[2]; const double Y_13358 = num(c.fn->held_()[3]);  const Value t11748 = listOf(c[0]); Value a2_13360 = element(t11748, 0.0); Value b_13361 = element(t11748, 1.0); Value i_13362 = c[1]; 
Value n3_13363 = element(q2_13359, ({ Value t11749 = add(i_13362, Value(1.0)); Jmod(num(t11749), num(lengthOf(q2_13359, SITE(8035)))); }));
if (!truthy(i_13362)) {
(void)({ const Value t11750 = c2_13324; ({ const Value t11751[] = {add(X_13357, Value((num(add(a2_13360, element(n3_13363, 0.0))) / 2.0))), Value((Y_13358 + (num(add(b_13361, element(n3_13363, 1.0))) / 2.0)))}; invoke(t11750, NM(187), SITE(8036), t11751, uint32_t(2)); }); });
} else {
(void)({ const Value t11752 = c2_13324; ({ const Value t11753[] = {add(X_13357, a2_13360), add(Value(Y_13358), b_13361), add(X_13357, Value((num(add(a2_13360, element(n3_13363, 0.0))) / 2.0))), Value((Y_13358 + (num(add(b_13361, element(n3_13363, 1.0))) / 2.0)))}; invoke(t11752, NM(243), SITE(8037), t11753, uint32_t(4)); }); });
}
return undefined;
}
// balloon 33999
Value w845(const Call& c) { Globals& G = *now_; (void)c;   const Value time_13334 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value c2_13324 = c.fn->held_()[3]; const Value it_13337 = c.fn->held_()[4]; const Value tint4_13327 = c.fn->held_()[5]; const Value line9_13328 = c.fn->held_()[6]; const Value w_13325 = c.fn->held_()[7];   
double b_13380 = (0.08 * num(({ const Value t11940[] = {Value((num(time_13334) * 1.6))}; call(G.sin2_1192, undefined, t11940, uint32_t(1)); })));
(void)f796(listed({listed({x_13335, y_13336}), listed({add(add(x_13335, Value(0.05)), Value(b_13380)), add(y_13336, Value(0.8))})}), 0.008, undefined, line9_13328, c2_13324, w_13325);
(void)({ const Value t11941 = c2_13324; invoke(t11941, NM(180), SITE(8076), nullptr, uint32_t(0)); });
(void)({ const Value t11942 = c2_13324; ({ const Value t11943[] = {add(add(x_13335, Value(0.06)), Value((b_13380 * 1.3))), add(y_13336, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11942, NM(181), SITE(8077), t11943, uint32_t(7)); }); });
(void)({ const Value t11944 = it_13337; set(c2_13324, NM(27), t11944, SITE(8078)); t11944; });
(void)({ const Value t11945 = c2_13324; invoke(t11945, NM(182), SITE(8079), nullptr, uint32_t(0)); });
(void)({ Value t11947 = listed({listed({add(x_13335, Value(b_13380)), add(y_13336, Value(1.12))}), listed({add(add(x_13335, Value(0.02)), Value(b_13380)), add(y_13336, Value(1.16))})}); f796(t11947, 0.02, ({ const Value t11946[] = {TX(717)}; call(tint4_13327, undefined, t11946, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// tray 34062
Value w861(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
(void)({ double t12010 = (num(x_13335) - 0.1); Value t12011 = add(y_13336, Value(0.03)); f795(Value(t12010), t12011, 0.4, 0.03, ({ const Value t12009[] = {TX(90)}; call(tint4_13327, undefined, t12009, uint32_t(1)); }), undefined, area5_13330); });
for (Walk t12012(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t12012.next();) { Value a2_13384 = t12012.now();
(void)({ Value t12014 = add(x_13335, a2_13384); Value t12015 = add(y_13336, Value(0.06)); f795(t12014, t12015, 0.06, 0.1, ({ const Value t12013[] = {TX(735)}; call(tint4_13327, undefined, t12013, uint32_t(1)); }), Value(false), area5_13330); });
}
return undefined;
}
// ear 36806
Value f974(double a2_14220, double d_14221, Value K_14163, Value o_14162, Value c2_14158, Value base10_14166, Value fine_14168, Value tip2_14178, Value near13_14167) { Globals& G = *now_; 
double L3_14222 = (truthy(({ const Value t15407 = get(K_14163, NM(982), SITE(9987)); truthy(t15407) ? t15407 : get(o_14162, NM(988), SITE(9988)); })) ? 0.13 : 0.185); Value dx_14223 = ({ const Value t15408[] = {Value(a2_14220)}; call(G.cos4_1267, undefined, t15408, uint32_t(1)); }); Value dy_14224 = ({ const Value t15409[] = {Value(a2_14220)}; call(G.sin4_1266, undefined, t15409, uint32_t(1)); }); double nx_14225 = (-num(dy_14224)); Value ny_14226 = dx_14223; double X_14227 = ((-0.012) + d_14221); double Y_14228 = 0.058; double w_14229 = 0.0265; Value g_14231 = Value(function(w976, "g", 1, {c2_14158}, 2));
(void)({ const Value t15410 = c2_14158; invoke(t15410, NM(180), SITE(9989), nullptr, uint32_t(0)); });
(void)({ const Value t15411[] = {TX(117), f975(0.0, (-0.45), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15411, uint32_t(2)); });
(void)({ const Value t15412[] = {TX(939), f975(0.3, (-1.15), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.75, (-1.1), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(1.0, (-0.05), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15412, uint32_t(4)); });
(void)({ const Value t15413[] = {TX(939), f975(0.8, 0.95, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.35, 1.1, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.0, 0.5, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15413, uint32_t(4)); });
(void)({ const Value t15414 = c2_14158; invoke(t15414, NM(185), SITE(9990), nullptr, uint32_t(0)); });
(void)({ const Value t15415 = K_14163; invoke(t15415, NM(48), SITE(9991), nullptr, uint32_t(0)); });
(void)({ const Value t15416 = K_14163; ({ const Value t15417[] = {(truthy(d_14221) ? ({ const Value t15418[] = {base10_14166, TX(786), Value(0.26)}; call(G.blend3_1228, undefined, t15418, uint32_t(3)); }) : base10_14166)}; invoke(t15416, NM(182), SITE(9992), t15417, uint32_t(1)); }); });
if (truthy(fine_14168)) {
{
if (!truthy(get(o_14162, NM(988), SITE(9993)))) {
{
(void)({ const Value t15419 = c2_14158; invoke(t15419, NM(180), SITE(9994), nullptr, uint32_t(0)); });
(void)({ const Value t15420[] = {TX(117), f975(0.74, (-0.98), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15420, uint32_t(2)); });
(void)({ const Value t15421[] = {TX(940), f975(0.92, (-0.62), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(1.0, (-0.05), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15421, uint32_t(3)); });
(void)({ const Value t15422[] = {TX(940), f975(0.9, 0.5, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.74, 0.8, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15422, uint32_t(3)); });
(void)({ const Value t15423[] = {TX(940), f975(0.82, 0.0, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.74, (-0.98), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15423, uint32_t(3)); });
(void)({ const Value t15424 = K_14163; ({ const Value t15425[] = {tip2_14178}; invoke(t15424, NM(182), SITE(9995), t15425, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t15426 = near13_14167; !truthy(t15426) ? t15426 : Value(!truthy(d_14221)); }))) {
{
(void)({ const Value t15427 = c2_14158; invoke(t15427, NM(180), SITE(9996), nullptr, uint32_t(0)); });
(void)({ const Value t15428[] = {TX(117), f975(0.08, (-0.1), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15428, uint32_t(2)); });
(void)({ const Value t15429[] = {TX(940), f975(0.45, (-0.85), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.8, (-0.1), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15429, uint32_t(3)); });
(void)({ const Value t15430[] = {TX(940), f975(0.45, 0.35, X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226), f975(0.08, (-0.1), X_14227, dx_14223, L3_14222, nx_14225, w_14229, Y_14228, dy_14224, ny_14226)}; call(g_14231, undefined, t15430, uint32_t(3)); });
(void)({ const Value t15431 = K_14163; ({ const Value t15432[] = {({ const Value t15433[] = {base10_14166, TX(941), Value(0.45)}; call(G.blend3_1228, undefined, t15433, uint32_t(3)); })}; invoke(t15431, NM(182), SITE(9997), t15432, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 37274
Value w989(const Call& c) { (void)c;     Value q2_14356 = c[0]; Value i_14357 = c[1]; 
return (equal(i_14357, Value(2.0)) ? f983(q2_14356, false) : q2_14356);
}
// wear4 37745
Value f1000(Value id_14455, Value o_14456) { Globals& G = *now_; if (missing(o_14456)) o_14456 = Value(object()); 
bool kid3_14457 = less(({ const Value t16007 = get(o_14456, NM(164), SITE(10459)); truthy(t16007) ? t16007 : Value(1.0); }), Value(0.8), 0); double cut3_14458 = std::floor((num(({ const Value t16008[] = {id_14455, Value(8101.0)}; call(G.hash_260, undefined, t16008, uint32_t(2)); })) * 6.0)); Value top3_14459 = (equal(get(o_14456, NM(57), SITE(10461)), TX(959)) ? TX(958) : ({ const Value t16010 = get(o_14456, NM(13), SITE(10460)); truthy(t16010) ? t16010 : ({ const Value t16009[] = {(kid3_14457 ? G.KIDS_1378 : G.TOPS_1376), id_14455, Value(8102.0)}; call(G.q_1381, undefined, t16009, uint32_t(3)); }); })); Value legs_14460 = ((kid3_14457 && less(({ const Value t16012[] = {id_14455, Value(8103.0)}; call(G.hash_260, undefined, t16012, uint32_t(2)); }), Value(0.5), 0)) ? top3_14459 : ((cut3_14458 == 0.0) ? top3_14459 : ({ const Value t16011[] = {G.LEGS4_1377, id_14455, Value(8104.0)}; call(G.q_1381, undefined, t16011, uint32_t(3)); })));
return made(SHAPE(127), {top3_14459, legs_14460, ({ const Value t16013[] = {G.BOOTS_1379, id_14455, Value(8105.0)}; call(G.q_1381, undefined, t16013, uint32_t(3)); }), ({ const Value t16014[] = {G.PACKS_1380, id_14455, Value(8106.0)}; call(G.q_1381, undefined, t16014, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t16015 = get(o_14456, NM(812), SITE(10462)); truthy(t16015) ? t16015 : ((cut3_14458 == 1.0) ? TX(960) : Value(0.0)); }), ({ const Value t16016 = get(o_14456, NM(814), SITE(10463)); truthy(t16016) ? t16016 : Value(0.0); }), get(o_14456, NM(168), SITE(10464)), Value((truthy(({ const Value t16019 = get(o_14456, NM(85), SITE(10465)); !truthy(t16019) ? t16019 : Value(less(({ const Value t16018[] = {id_14455, Value(8107.0)}; call(G.hash_260, undefined, t16018, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t16017[] = {id_14455, Value(8108.0)}; call(G.hash_260, undefined, t16017, uint32_t(2)); })))) : 0.0)), ({ const Value t16020[] = {(kid3_14457 ? G.KIDS_1378 : G.TOPS_1376), id_14455, Value(8109.0)}; call(G.q_1381, undefined, t16020, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t16022 = ({ const Value t16021 = get(o_14456, NM(174), SITE(10466)); truthy(t16021) ? t16021 : get(o_14456, NM(665), SITE(10467)); }); truthy(t16022) ? t16022 : Value(0.0); }), ({ const Value t16023 = get(o_14456, NM(96), SITE(10468)); truthy(t16023) ? t16023 : Value(0.0); }), made(SHAPE(128), {(less(({ const Value t16025[] = {id_14455, Value(8110.0)}; call(G.hash_260, undefined, t16025, uint32_t(2)); }), Value(0.5), 0) ? legs_14460 : ({ const Value t16024[] = {G.BOOTS_1379, id_14455, Value(8111.0)}; call(G.q_1381, undefined, t16024, uint32_t(3)); })), (((cut3_14458 == 2.0) || kid3_14457) ? ({ const Value t16026[] = {listed({TX(961), TX(962), TX(694), TX(963)}), id_14455, Value(8112.0)}; call(G.q_1381, undefined, t16026, uint32_t(3)); }) : Value(0.0)), ((cut3_14458 == 3.0) ? ({ const Value t16027[] = {G.TOPS_1376, id_14455, Value(8113.0)}; call(G.q_1381, undefined, t16027, uint32_t(3)); }) : Value(0.0)), Value((((cut3_14458 == 1.0) || (cut3_14458 == 4.0)) || (cut3_14458 == 5.0))), Value((cut3_14458 == 4.0))})});
}
// quad2 38098
Value f1013(Value l_14563, Value f3_14564, Value c2_14507) { 
(void)({ const Value t16534 = c2_14507; invoke(t16534, NM(180), SITE(10757), nullptr, uint32_t(0)); });
(void)({ const Value t16535 = l_14563; ({ const Value t16536[] = {Value(function(w1014, "", 2, {c2_14507}, 2))}; invoke(t16535, NM(21), SITE(10758), t16536, uint32_t(1)); }); });
(void)({ const Value t16537 = c2_14507; invoke(t16537, NM(185), SITE(10759), nullptr, uint32_t(0)); });
(void)({ const Value t16538 = f3_14564; set(c2_14507, NM(27), t16538, SITE(10760)); t16538; });
(void)({ const Value t16539 = c2_14507; invoke(t16539, NM(182), SITE(10761), nullptr, uint32_t(0)); });
return undefined;
}
// function 39118
Value w1093(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_15005 = c.fn->held_()[0]; const Value K_15003 = c.fn->held_()[1]; const Value i_15004 = c.fn->held_()[2]; const bool m3_15008 = truthy(c.fn->held_()[3]); const Value x_15007 = c.fn->held_()[4];  Value p_15010 = c[0]; Value n3_15011 = c[1]; 
return ({ const Value t17330 = B13_15005; ({ const Value t17331[] = {({ const Value t17335 = ({ const Value t17332[] = {get(K_15003, NM(150), SITE(11310)), get(i_15004, NM(78), SITE(11311)), p_15010}; call(G.moneyAt_341, undefined, t17332, uint32_t(3)); }); !t17335.none() ? t17335 : ({ const Value t17333 = (m3_15008 ? Value((num(p_15010) * 1.9)) : p_15010); ({ const Value t17334[] = {Value(2.0)}; invoke(t17333, NM(195), SITE(11312), t17334, uint32_t(1)); }); }); }), x_15007, Value((4.55 - (num(n3_15011) * 0.72))), Value(0.62), ({ const Value t17336 = K_15003; ({ const Value t17337[] = {(truthy(n3_15011) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t17336, NM(263), SITE(11313), t17337, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t17330, NM(39), SITE(11314), t17331, uint32_t(7)); }); });
}
// function 40338
static Sleeper g1167(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15357 = c[0]; 
Value l_15358 = ({ const Value t18408[] = {S37_15357, listed({TX(1219), TX(995), TX(40)}), ({ const Value t18409 = S37_15357; ({ const Value t18410[] = {Value(2.0), Value(3.0)}; invoke(t18409, NM(1063), SITE(11908), t18410, uint32_t(2)); }); })}; call(G.group2_1475, undefined, t18408, uint32_t(3)); });
(void)({ const Value t18411 = l_15358; ({ const Value t18412[] = {Value(function(w1168, "", 1, {}, 2))}; invoke(t18411, NM(21), SITE(11909), t18412, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18413 = S37_15357; ({ Arr* t18414 = array(1); spread(t18414, ({ const Value t18415 = l_15358; ({ const Value t18416[] = {Value(function(w1169, "", 2, {S37_15357}, 2))}; invoke(t18415, NM(16), SITE(11910), t18416, uint32_t(1)); }); })); const Value t18414r = invoke(t18413, NM(300), SITE(11911), t18414->a, uint32_t(t18414->n)); keep(t18414); t18414r; }); })});
if (truthy(({ const Value t18417 = S37_15357; ({ const Value t18418[] = {Value(0.5)}; invoke(t18417, NM(254), SITE(11912), t18418, uint32_t(1)); }); }))) {
(void)({ const Value t18419 = S37_15357; ({ const Value t18420[] = {TX(1265), Value((-22.0)), element(l_15358, 0.0)}; invoke(t18419, NM(1048), SITE(11913), t18420, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t18421 = S37_15357; ({ Arr* t18422 = array(1); spread(t18422, ({ const Value t18423 = l_15358; ({ const Value t18424[] = {Value(function(w1170, "", 1, {}, 2))}; invoke(t18423, NM(16), SITE(11914), t18424, uint32_t(1)); }); })); const Value t18422r = invoke(t18421, NM(300), SITE(11915), t18422->a, uint32_t(t18422->n)); keep(t18422); t18422r; }); })});
(void)(co_await Each{({ const Value t18425 = S37_15357; ({ Arr* t18426 = array(1); spread(t18426, ({ const Value t18427 = l_15358; ({ const Value t18428[] = {Value(function(w1171, "", 1, {}, 2))}; invoke(t18427, NM(16), SITE(11916), t18428, uint32_t(1)); }); })); const Value t18426r = invoke(t18425, NM(300), SITE(11917), t18426->a, uint32_t(t18426->n)); keep(t18426); t18426r; }); })});
co_return undefined;
}
Value w1167(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1167(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40517
Value w1208(const Call& c) { (void)c;   const Value S37_15433 = c.fn->held_()[0];  Value a2_15441 = c[0]; Value i_15442 = c[1]; 
return ({ const Value t18850 = a2_15441; ({ const Value t18851[] = {add(Value((num(get(S37_15433, NM(7), SITE(12196))) - 1.0)), i_15442), get(S37_15433, NM(139), SITE(12197))}; invoke(t18850, NM(1062), SITE(12198), t18851, uint32_t(2)); }); });
}
// function 40886
Value w1264(const Call& c) { (void)c;   const Value cloth4_15553 = c.fn->held_()[0];  Value S38_15556 = c[0]; 
return ({ Obj* t19603 = object(12); copyInto(t19603, ({ const Value t19604 = S38_15556; ({ const Value t19605[] = {TX(996)}; invoke(t19604, NM(696), SITE(12731), t19605, uint32_t(1)); }); })); t19603->put(NM(92), cloth4_15553); t19603->put(NM(98), cloth4_15553); t19603->put(NM(95), Value(1.0)); t19603->put(NM(822), Value(1.0)); t19603->put(NM(104), Value(0.0)); t19603->put(NM(165), Value(0.0)); t19603->put(NM(166), Value(0.0)); t19603->put(NM(101), Value(0.0)); t19603->put(NM(94), Value(0.0)); t19603->put(NM(823), Value(0.0)); t19603->put(NM(163), TX(1359)); Value{t19603}; });
}
// function 41158
static Sleeper g1316(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15659 = c[0]; 
Value l_15660 = ({ const Value t20179[] = {S37_15659, Value(function(w1317, "", 1, {}, 2)), Value(3.0)}; call(G.group2_1475, undefined, t20179, uint32_t(3)); });
(void)({ const Value t20180 = l_15660; ({ const Value t20181[] = {Value(function(w1318, "", 1, {}, 2))}; invoke(t20180, NM(21), SITE(13147), t20181, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20182 = S37_15659; ({ Arr* t20183 = array(1); spread(t20183, ({ const Value t20184 = l_15660; ({ const Value t20185[] = {Value(function(w1319, "", 2, {S37_15659}, 2))}; invoke(t20184, NM(16), SITE(13148), t20185, uint32_t(1)); }); })); const Value t20183r = invoke(t20182, NM(300), SITE(13149), t20183->a, uint32_t(t20183->n)); keep(t20183); t20183r; }); })});
(void)(co_await Each{({ const Value t20186 = S37_15659; ({ const Value t20187[] = {({ const Value t20188 = element(l_15660, 0.0); ({ const Value t20189[] = {TX(1292), Value(5.0), made(SHAPE(140), {TX(1292)})}; invoke(t20188, NM(1066), SITE(13150), t20189, uint32_t(3)); }); }), ({ const Value t20190 = element(l_15660, 1.0); ({ const Value t20191[] = {TX(946), Value(5.0), made(SHAPE(140), {TX(950)})}; invoke(t20190, NM(1066), SITE(13151), t20191, uint32_t(3)); }); }), ({ const Value t20192 = element(l_15660, 2.0); ({ const Value t20193[] = {TX(1119), Value(5.0), made(SHAPE(140), {TX(259)})}; invoke(t20192, NM(1066), SITE(13152), t20193, uint32_t(3)); }); })}; invoke(t20186, NM(300), SITE(13153), t20187, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20194 = element(l_15660, 0.0); ({ const Value t20195[] = {TX(800), Value(2.0)}; invoke(t20194, NM(1066), SITE(13154), t20195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20196 = S37_15659; ({ const Value t20197[] = {({ const Value t20198 = element(l_15660, 0.0); ({ const Value t20199[] = {TX(800), Value(3.0)}; invoke(t20198, NM(1066), SITE(13155), t20199, uint32_t(2)); }); }), ({ const Value t20200 = element(l_15660, 1.0); ({ const Value t20201[] = {TX(946), Value(3.0), made(SHAPE(257), {TX(950), get(element(l_15660, 0.0), NM(145), SITE(13156))})}; invoke(t20200, NM(1066), SITE(13157), t20201, uint32_t(3)); }); }), ({ const Value t20202 = element(l_15660, 2.0); ({ const Value t20203[] = {TX(1114), Value(3.0)}; invoke(t20202, NM(1066), SITE(13158), t20203, uint32_t(2)); }); })}; invoke(t20196, NM(300), SITE(13159), t20197, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20204 = S37_15659; ({ Arr* t20205 = array(1); spread(t20205, ({ const Value t20206 = l_15660; ({ const Value t20207[] = {Value(function(w1320, "", 1, {}, 2))}; invoke(t20206, NM(16), SITE(13160), t20207, uint32_t(1)); }); })); const Value t20205r = invoke(t20204, NM(300), SITE(13161), t20205->a, uint32_t(t20205->n)); keep(t20205); t20205r; }); })});
(void)(co_await Each{({ const Value t20208 = S37_15659; ({ Arr* t20209 = array(1); spread(t20209, ({ const Value t20210 = l_15660; ({ const Value t20211[] = {Value(function(w1321, "", 1, {}, 2))}; invoke(t20210, NM(16), SITE(13162), t20211, uint32_t(1)); }); })); const Value t20209r = invoke(t20208, NM(300), SITE(13163), t20209->a, uint32_t(t20209->n)); keep(t20209); t20209r; }); })});
co_return undefined;
}
Value w1316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41193
static Sleeper g1326(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15674 = c[0]; 
Value a2_15675 = ({ const Value t20274 = S37_15674; ({ const Value t20275[] = {TX(1042), TX(13)}; invoke(t20274, NM(1064), SITE(13200), t20275, uint32_t(2)); }); }); Value b_15676 = ({ const Value t20276 = S37_15674; ({ const Value t20277[] = {TX(1245), TX(9)}; invoke(t20276, NM(1064), SITE(13201), t20277, uint32_t(2)); }); }); Value t_15677 = ({ const Value t20278 = S37_15674; ({ const Value t20279[] = {TX(1375), add(get(S37_15674, NM(7), SITE(13202)), Value(0.5)), add(get(S37_15674, NM(139), SITE(13203)), Value(0.03)), made(SHAPE(238), {TX(57)})}; invoke(t20278, NM(684), SITE(13204), t20279, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20280 = S37_15674; ({ const Value t20281[] = {({ const Value t20282 = a2_15675; ({ const Value t20283[] = {Value((num(get(S37_15674, NM(7), SITE(13205))) - 0.1)), get(S37_15674, NM(139), SITE(13206))}; invoke(t20282, NM(1062), SITE(13207), t20283, uint32_t(2)); }); }), ({ const Value t20284 = b_15676; ({ const Value t20285[] = {add(get(S37_15674, NM(7), SITE(13208)), Value(0.5)), get(S37_15674, NM(139), SITE(13209))}; invoke(t20284, NM(1062), SITE(13210), t20285, uint32_t(2)); }); })}; invoke(t20280, NM(300), SITE(13211), t20281, uint32_t(2)); }); })});
(void)({ const double t20286 = (-1.0); set(b_15676, NM(145), Value(t20286), SITE(13212)); t20286; });
(void)({ const Value t20288 = ({ const Value t20287 = TX(1197); set(b_15676, NM(144), t20287, SITE(13213)); t20287; }); set(b_15676, NM(487), t20288, SITE(13214)); t20288; });
(void)({ const double t20289 = 1.0; set(a2_15675, NM(145), Value(t20289), SITE(13215)); t20289; });
{ double i_15678 = 0.0;
for (; (i_15678 < 4.0); (i_15678 = (i_15678 + 1.0))) {
{
(void)(co_await Each{({ const Value t20291 = S37_15674; ({ const Value t20292[] = {({ const Value t20293 = a2_15675; ({ const Value t20294[] = {TX(1112), Value(5.0), made(SHAPE(140), {TX(1104)})}; invoke(t20293, NM(1066), SITE(13216), t20294, uint32_t(3)); }); }), ({ const Value t20295 = b_15676; ({ const Value t20296[] = {({ const Value t20297 = S37_15674; ({ const Value t20298[] = {TX(1197), TX(1342)}; invoke(t20297, NM(1063), SITE(13217), t20298, uint32_t(2)); }); }), Value(5.0), made(SHAPE(140), {TX(1016)})}; invoke(t20295, NM(1066), SITE(13218), t20296, uint32_t(3)); }); })}; invoke(t20291, NM(300), SITE(13219), t20292, uint32_t(2)); }); })});
}
} }
(void)({ const double t20299 = 0.0; set(b_15676, NM(487), Value(t20299), SITE(13220)); t20299; });
(void)({ const Value t20300 = S37_15674; ({ const Value t20301[] = {TX(1283), Value((-24.0)), b_15676}; invoke(t20300, NM(1048), SITE(13221), t20301, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20302 = S37_15674; ({ const Value t20303[] = {({ const Value t20304 = a2_15675; ({ const Value t20305[] = {TX(1138), Value(2.0)}; invoke(t20304, NM(1066), SITE(13222), t20305, uint32_t(2)); }); }), ({ const Value t20306 = b_15676; ({ const Value t20307[] = {TX(212), Value(1.0)}; invoke(t20306, NM(1066), SITE(13223), t20307, uint32_t(2)); }); })}; invoke(t20302, NM(300), SITE(13224), t20303, uint32_t(2)); }); })});
(void)({ const bool t20308 = true; set(t_15677, NM(1070), Value(t20308), SITE(13225)); t20308; });
(void)(co_await Each{({ const Value t20309 = S37_15674; ({ const Value t20310[] = {({ const Value t20311 = a2_15675; ({ const Value t20312[] = {Value((-1.0))}; invoke(t20311, NM(581), SITE(13226), t20312, uint32_t(1)); }); }), ({ const Value t20313 = b_15676; ({ const Value t20314[] = {Value(1.0)}; invoke(t20313, NM(581), SITE(13227), t20314, uint32_t(1)); }); })}; invoke(t20309, NM(300), SITE(13228), t20310, uint32_t(2)); }); })});
co_return undefined;
}
Value w1326(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1326(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41271
static Sleeper g1332(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15698 = c[0]; 
Value l_15699 = ({ const Value t20459 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t20460[] = {Value(function(w1333, "", 0, {S37_15698}, 2))}; invoke(t20459, NM(16), SITE(13322), t20460, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20461 = S37_15698; ({ Arr* t20462 = array(1); spread(t20462, ({ const Value t20463 = l_15699; ({ const Value t20464[] = {Value(function(w1334, "", 2, {S37_15698}, 2))}; invoke(t20463, NM(16), SITE(13323), t20464, uint32_t(1)); }); })); const Value t20462r = invoke(t20461, NM(300), SITE(13324), t20462->a, uint32_t(t20462->n)); keep(t20462); t20462r; }); })});
for (Walk t20465(l_15699); t20465.next();) { Value a2_15702 = t20465.now();
(void)({ const double t20466 = 1.0; set(a2_15702, NM(145), Value(t20466), SITE(13325)); t20466; });
}
for (Walk t20467(listed({listed({TX(1055), Value(6.0)}), listed({TX(1111), Value(6.0)}), listed({TX(1307), Value(6.0)}), listed({TX(1282), Value(4.0)}), listed({TX(1055), Value(5.0)})})); t20467.next();) { const Value t20468 = listOf(t20467.now()); Value p_15703 = element(t20468, 0.0); Value d_15704 = element(t20468, 1.0);
(void)(co_await Each{({ const Value t20469 = S37_15698; ({ Arr* t20470 = array(1); spread(t20470, ({ const Value t20471 = l_15699; ({ const Value t20472[] = {Value(function(w1335, "", 2, {S37_15698, p_15703, d_15704}, 2))}; invoke(t20471, NM(16), SITE(13326), t20472, uint32_t(1)); }); })); const Value t20470r = invoke(t20469, NM(300), SITE(13327), t20470->a, uint32_t(t20470->n)); keep(t20470); t20470r; }); })});
}
(void)(co_await Each{({ const Value t20473 = S37_15698; ({ Arr* t20474 = array(1); spread(t20474, ({ const Value t20475 = l_15699; ({ const Value t20476[] = {Value(function(w1337, "", 1, {S37_15698}, 2))}; invoke(t20475, NM(16), SITE(13328), t20476, uint32_t(1)); }); })); const Value t20474r = invoke(t20473, NM(300), SITE(13329), t20474->a, uint32_t(t20474->n)); keep(t20474); t20474r; }); })});
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41601
static Sleeper g1384(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15807 = c[0]; 
Value a2_15808 = ({ const Value t21238 = S37_15807; ({ const Value t21239[] = {TX(1042), TX(13)}; invoke(t21238, NM(1064), SITE(13802), t21239, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21240 = a2_15808; ({ const Value t21241[] = {get(S37_15807, NM(7), SITE(13803)), get(S37_15807, NM(139), SITE(13804))}; invoke(t21240, NM(1062), SITE(13805), t21241, uint32_t(2)); }); })});
(void)({ const Value t21242 = S37_15807; ({ const Value t21243[] = {({ const Value t21244 = a2_15808; ({ const Value t21245[] = {TX(1305), Value(26.0)}; invoke(t21244, NM(1066), SITE(13806), t21245, uint32_t(2)); }); })}; invoke(t21242, NM(343), SITE(13807), t21243, uint32_t(1)); }); });
Value l_15809 = Value(array());
{ double i_15810 = 0.0;
for (; (i_15810 < 5.0); (i_15810 = (i_15810 + 1.0))) {
{
Value b_15811 = ({ const Value t21247 = S37_15807; ({ const Value t21248[] = {TX(1008), ({ const Value t21249 = S37_15807; ({ const Value t21250[] = {TX(13), TX(9)}; invoke(t21249, NM(1063), SITE(13808), t21250, uint32_t(2)); }); })}; invoke(t21247, NM(1064), SITE(13809), t21248, uint32_t(2)); }); });
(void)({ const Value t21251 = l_15809; ({ const Value t21252[] = {b_15811}; invoke(t21251, NM(2), SITE(13810), t21252, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21253 = b_15811; ({ const Value t21254[] = {({ Value t21256 = get(S37_15807, NM(7), SITE(13811)); add(t21256, Value(({ double t21255 = (truthy(double(i32(i_15810) & i32(1.0))) ? 1.0 : (-1.0)); (t21255 * (0.9 + (double(i32(i_15810) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_15807, NM(139), SITE(13812))}; invoke(t21253, NM(1062), SITE(13813), t21254, uint32_t(2)); }); })});
(void)({ const double t21257 = 1.0; set(b_15811, NM(145), Value(t21257), SITE(13814)); t21257; });
(void)({ const Value t21258 = S37_15807; ({ const Value t21259[] = {({ const Value t21260 = b_15811; ({ const Value t21261[] = {TX(1305), Value((26.0 - (i_15810 * 3.0)))}; invoke(t21260, NM(1066), SITE(13815), t21261, uint32_t(2)); }); })}; invoke(t21258, NM(343), SITE(13816), t21259, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t21262 = S37_15807; ({ const Value t21263[] = {Value(4.0)}; invoke(t21262, NM(1001), SITE(13817), t21263, uint32_t(1)); }); })});
for (Walk t21264(listed({TX(1307), TX(1306), TX(361)})); t21264.next();) { Value p_15812 = t21264.now();
(void)(co_await Each{({ const Value t21265 = S37_15807; ({ Arr* t21266 = array(1); spread(t21266, ({ const Value t21267 = l_15809; ({ const Value t21268[] = {Value(function(w1385, "", 1, {p_15812}, 2))}; invoke(t21267, NM(16), SITE(13818), t21268, uint32_t(1)); }); })); const Value t21266r = invoke(t21265, NM(300), SITE(13819), t21266->a, uint32_t(t21266->n)); keep(t21266); t21266r; }); })});
}
(void)({ const Value t21269 = S37_15807; ({ const Value t21270[] = {TX(1113), Value((-14.0)), a2_15808}; invoke(t21269, NM(1048), SITE(13820), t21270, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21271 = S37_15807; ({ Arr* t21272 = array(2); t21272->push(({ const Value t21273 = a2_15808; ({ const Value t21274[] = {TX(1241), Value(2.0)}; invoke(t21273, NM(1066), SITE(13821), t21274, uint32_t(2)); }); })); spread(t21272, ({ const Value t21275 = l_15809; ({ const Value t21276[] = {Value(function(w1386, "", 1, {}, 2))}; invoke(t21275, NM(16), SITE(13822), t21276, uint32_t(1)); }); })); const Value t21272r = invoke(t21271, NM(300), SITE(13823), t21272->a, uint32_t(t21272->n)); keep(t21272); t21272r; }); })});
(void)(co_await Each{({ const Value t21277 = S37_15807; ({ Arr* t21278 = array(2); t21278->push(({ const Value t21279 = a2_15808; ({ const Value t21280[] = {Value(1.0)}; invoke(t21279, NM(581), SITE(13824), t21280, uint32_t(1)); }); })); spread(t21278, ({ const Value t21281 = l_15809; ({ const Value t21282[] = {Value(function(w1387, "", 1, {}, 2))}; invoke(t21281, NM(16), SITE(13825), t21282, uint32_t(1)); }); })); const Value t21278r = invoke(t21277, NM(300), SITE(13826), t21278->a, uint32_t(t21278->n)); keep(t21278); t21278r; }); })});
co_return undefined;
}
Value w1384(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1384(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41744
static Sleeper g1394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15843 = c[0]; 
Value l_15844 = ({ const Value t21549[] = {S37_15843, TX(1008), Value(3.0)}; call(G.group3_1478, undefined, t21549, uint32_t(3)); });
(void)(co_await Each{({ const Value t21550 = S37_15843; ({ Arr* t21551 = array(1); spread(t21551, ({ const Value t21552 = l_15844; ({ const Value t21553[] = {Value(function(w1395, "", 2, {S37_15843}, 2))}; invoke(t21552, NM(16), SITE(14017), t21553, uint32_t(1)); }); })); const Value t21551r = invoke(t21550, NM(300), SITE(14018), t21551->a, uint32_t(t21551->n)); keep(t21551); t21551r; }); })});
(void)({ const Value t21554 = l_15844; ({ const Value t21555[] = {Value(function(w1396, "", 1, {}, 2))}; invoke(t21554, NM(21), SITE(14019), t21555, uint32_t(1)); }); });
Value u_15845 = ({ const Value t21556 = S37_15843; ({ const Value t21557[] = {TX(1462), add(get(S37_15843, NM(7), SITE(14020)), Value(14.0)), Value(26.8), made(SHAPE(285), {Value(13.0), Value(20.0)})}; invoke(t21556, NM(684), SITE(14021), t21557, uint32_t(4)); }); });
double t_15846 = 0.0;
(void)(co_await Each{({ const Value t21558 = S37_15843; ({ const Value t21559[] = {Value(1.0)}; invoke(t21558, NM(1001), SITE(14022), t21559, uint32_t(1)); }); })});
(void)({ const Value t21560 = l_15844; ({ const Value t21561[] = {Value(function(w1397, "", 1, {}, 2))}; invoke(t21560, NM(21), SITE(14023), t21561, uint32_t(1)); }); });
(void)({ const Value t21562 = S37_15843; ({ const Value t21563[] = {TX(1318), Value((-14.0)), element(l_15844, 0.0)}; invoke(t21562, NM(1048), SITE(14024), t21563, uint32_t(3)); }); });
while ((t_15846 < 1.0)) {
{
(void)(t_15846 = ({ double t21564 = t_15846; (t21564 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t21567 = ({ double t21566 = ({ Value t21565 = add(get(S37_15843, NM(7), SITE(14025)), Value(14.0)); (num(t21565) - (22.0 * t_15846)); }); (t21566 + (2.0 * std::sin((t_15846 * 9.0)))); }); set(u_15845, NM(7), Value(t21567), SITE(14026)); t21567; });
(void)({ const double t21569 = ({ double t21568 = (13.0 + (2.0 * std::sin((t_15846 * 14.0)))); (t21568 + ((t_15846 > 0.85) ? ((t_15846 - 0.85) * 90.0) : 0.0)); }); set(u_15845, NM(664), Value(t21569), SITE(14027)); t21569; });
}
}
(void)({ const bool t21570 = true; set(u_15845, NM(1070), Value(t21570), SITE(14028)); t21570; });
(void)({ const Value t21571 = l_15844; ({ const Value t21572[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t21571, NM(21), SITE(14029), t21572, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21573 = S37_15843; ({ const Value t21574[] = {({ const Value t21575 = element(l_15844, 0.0); ({ const Value t21576[] = {TX(1259), Value(2.0)}; invoke(t21575, NM(1066), SITE(14030), t21576, uint32_t(2)); }); }), ({ const Value t21577 = element(l_15844, 1.0); ({ const Value t21578[] = {TX(68), Value(3.0), made(SHAPE(140), {TX(68)})}; invoke(t21577, NM(1066), SITE(14031), t21578, uint32_t(3)); }); }), ({ const Value t21579 = element(l_15844, 2.0); ({ const Value t21580[] = {TX(1114), Value(3.0)}; invoke(t21579, NM(1066), SITE(14032), t21580, uint32_t(2)); }); })}; invoke(t21573, NM(300), SITE(14033), t21574, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21581 = S37_15843; ({ Arr* t21582 = array(1); spread(t21582, ({ const Value t21583 = l_15844; ({ const Value t21584[] = {Value(function(w1399, "", 1, {S37_15843}, 2))}; invoke(t21583, NM(16), SITE(14034), t21584, uint32_t(1)); }); })); const Value t21582r = invoke(t21581, NM(300), SITE(14035), t21582->a, uint32_t(t21582->n)); keep(t21582); t21582r; }); })});
co_return undefined;
}
Value w1394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41751
Value w1397(const Call& c) { (void)c;     Value a2_15850 = c[0]; 
(void)({ const Value t21589 = TX(800); set(a2_15850, NM(144), t21589, SITE(14040)); t21589; });
(void)({ const Value t21590 = TX(800); set(a2_15850, NM(487), t21590, SITE(14041)); t21590; });
return undefined;
}
// function 43058
Value w1551(const Call& c) { (void)c;   const Value b_16206 = c.fn->held_()[0];  Value a2_16212 = c[0]; Value i_16213 = c[1]; 
(void)({ Value t24239 = element(b_16206, i_16213); ({ const Value t24238 = ({ Value t24237 = get(a2_16212, NM(7), SITE(15823)); add(t24237, Value((num(get(a2_16212, NM(145), SITE(15824))) * 0.5))); }); set(t24239, NM(7), t24238, SITE(15825)); t24238; }); });
(void)({ Value t24241 = element(b_16206, i_16213); ({ const Value t24240 = get(a2_16212, NM(145), SITE(15826)); set(t24241, NM(145), t24240, SITE(15827)); t24240; }); });
return undefined;
}
// function 51181
Value w1820(const Call& c) { (void)c;   const Value a2_17874 = c.fn->held_()[0];  Value q2_17913 = c[0]; 
return Value((equal(get(q2_17913, NM(57), SITE(19550)), TX(1677)) && less(get(a2_17874, NM(1211), SITE(19551)), Value(0.015), 1)));
}
// blob3 55590
Value f1909(Value s2_18582, double dx_18583, double dy_18584, double k_18585, Value m3_18431, Value c2_18420, Value PX_18424, Value z_18430, Value PY_18425, Value world_18426) { Globals& G = *now_; 
const Value t31195 = listOf(s2_18582); Value X_18586 = element(t31195, 0.0); Value v_18587 = element(t31195, 1.0); Value r_18588 = element(t31195, 2.0); Value i_18589 = element(t31195, 3.0); const Value t31196 = listOf(f1904(X_18586, v_18587, PX_18424, z_18430, m3_18431, PY_18425, world_18426)); Value x_18590 = element(t31196, 0.0); Value y_18591 = element(t31196, 1.0); double n3_18592 = 6.0; double R5_18593 = ((num(r_18588) * num(m3_18431)) * k_18585);
{ double e_18594 = 0.0;
for (; (e_18594 <= n3_18592); (e_18594 = (e_18594 + 1.0))) {
{
Value w_18595 = ({ double t31200 = ({ double t31198 = (e_18594 / n3_18592); (t31198 * G.TAU31_1861); }); add(Value(t31200), ({ const Value t31199[] = {i_18589, Value(5.0)}; call(G.hash_260, undefined, t31199, uint32_t(2)); })); }); double l_18596 = (R5_18593 * (0.82 + (0.3 * num(({ const Value t31201[] = {i_18589, Value(Jmod(e_18594, n3_18592))}; call(G.hash_260, undefined, t31201, uint32_t(2)); }))))); Value px3_18597 = add(add(x_18590, Value((dx_18583 * num(m3_18431)))), Value(((std::cos(num(w_18595)) * l_18596) * 1.25))); Value py2_18598 = add(add(y_18591, Value((dy_18584 * num(m3_18431)))), Value(((std::sin(num(w_18595)) * l_18596) * 0.82)));
if (truthy(e_18594)) { (void)({ const Value t31202 = c2_18420; ({ const Value t31203[] = {px3_18597, py2_18598}; invoke(t31202, NM(186), SITE(20278), t31203, uint32_t(2)); }); });
 } else { (void)({ const Value t31204 = c2_18420; ({ const Value t31205[] = {px3_18597, py2_18598}; invoke(t31204, NM(187), SITE(20279), t31205, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// sea 58721
bool f2095(Box* w_19905, Box* f3_19921, Value seaAt_20013, Box* s2_19923, Value world_19902, Box* L3_19957, Box* here3_19928, Box* c2_19900, Box* yh_19933, Box* bot_19934, Value box10_19901, Box* sunEl_19940, Box* right_19935, Box* k_19920, Box* pale2_19995, Box* view10_19938, Value st4_19903, Box* sky2_19939, Box* PX_19936, Box* PY_19937, Box* dz_19913, Box* time_19915, Box* WX_19958, Box* H0_19930, Box* carX_19931) { 
double wide4_20295 = (((num(w_19905->v) * 0.5) * 2400.0) / num(f3_19921->v)); Value own__20296 = seaAt_20013; Value mid5_20298 = ({ const Value t35021[] = {s2_19923->v}; call(own__20296, undefined, t35021, uint32_t(1)); }); Value R5_20299 = f2096(1.0, own__20296, s2_19923, wide4_20295); Value Q6_20300 = f2096((-1.0), own__20296, s2_19923, wide4_20295);
if (((!truthy(mid5_20298) && equal(R5_20299, null)) && equal(Q6_20300, null))) {
return false;
}
return f2097(world_19902, s2_19923, L3_19957, here3_19928, c2_19900, yh_19933, bot_19934, box10_19901, w_19905, sunEl_19940, right_19935, k_19920, pale2_19995, view10_19938, f3_19921, st4_19903, sky2_19939, PX_19936, PY_19937, dz_19913, time_19915, WX_19958, H0_19930, carX_19931);
}
// along3 61099
Value f2256(Value a2_21563, Value b_21564, Value d_21565) { 
Value l_21566 = listed({a2_21563});
{ double i_21567 = (std::floor((num(a2_21563) / num(d_21565))) + 1.0);
for (; ({ double t38272 = (i_21567 * num(d_21565)); (t38272 < (num(b_21564) - 0.01)); }); (i_21567 = (i_21567 + 1.0))) {
if (({ double t38273 = (i_21567 * num(d_21565)); less(Value(t38273), add(a2_21563, Value(0.01)), 1); })) {
(void)({ const Value t38274 = l_21566; ({ const Value t38275[] = {Value((i_21567 * num(d_21565)))}; invoke(t38274, NM(2), SITE(24470), t38275, uint32_t(1)); }); });
}
} }
(void)({ const Value t38276 = l_21566; ({ const Value t38277[] = {b_21564}; invoke(t38276, NM(2), SITE(24471), t38277, uint32_t(1)); }); });
return l_21566;
}
Value w2256(const Call& c) { (void)c;  return Value(f2256(c[0], c[1], c[2])); }
// function 61622
Value w2297(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38967 = c2_19900->v; invoke(t38967, NM(182), SITE(24875), nullptr, uint32_t(0)); });
}
// laneSign 58902
Value w2433(const Call& c) { (void)c;   Box* board10_20142 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_20143 = c.fn->held_()[1]; const Value st4_19903 = c.fn->held_()[2]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19901 = c.fn->held_()[11]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19902 = c.fn->held_()[13]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_22548 = c[0]; 
return ({ Value t40622 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f2040(t40622, e_22548, board10_20142->v, laneTxt_20143, f2410(get(e_22548, NM(78), SITE(25874)), world_19902, land2_19918)); });
}
// x 62237
Value f2475(Value X_22780, Value z_22781, Box* PX_19936, Value box10_19901, Box* right_19935, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913) { Globals& G = *now_; 
return ({ const Value t40752[] = {f2364(X_22780, z_22781, carX_19931, s2_19923, f3_19921, dz_19913), Value((num(get(box10_19901, NM(7), SITE(25937))) - 9.0)), add(right_19935->v, Value(9.0))}; call(G.clamp4_256, undefined, t40752, uint32_t(3)); });
}
// chimney2 65980
Value f2548(Value K_23178, Value x_23179, Value y_23180, double w_23181, double h4_23182, Value o_23183) { Globals& G = *now_; 
const Value t41654 = K_23178; needObject(t41654); Value c2_23184 = get(t41654, NM(160), SITE(26656)); Value L3_23185 = get(t41654, NM(192), SITE(26657)); Value css12_23186 = get(t41654, NM(263), SITE(26658)); Value mixc17_23187 = get(t41654, NM(264), SITE(26659)); Value l_23189 = ({ Value t41655 = G.PROFILE_2190; element(t41655, get(o_23183, NM(57), SITE(26660))); }); Value z_23190 = get(o_23183, NM(139), SITE(26661)); Value d_23191 = get(o_23183, NM(292), SITE(26662)); Value face5_23192 = get(o_23183, NM(801), SITE(26663)); Value glowK_23194 = get(o_23183, NM(240), SITE(26664)); Value Q6_23197 = ({ const Value t41656 = l_23189; ({ const Value t41657[] = {Value(function(w2553, "", 2, {x_23179, Value(w_23181), y_23180, Value(h4_23182), o_23183}, 2))}; invoke(t41656, NM(16), SITE(26665), t41657, uint32_t(1)); }); });

(void)({ const Value t41658 = c2_23184; invoke(t41658, NM(35), SITE(26666), nullptr, uint32_t(0)); });
(void)f2554(c2_23184, Q6_23197, o_23183, y_23180);
(void)({ const Value t41660 = ({ const Value t41659[] = {f2551(face5_23192, mixc17_23187, L3_23185, glowK_23194, K_23178, z_23190)}; call(css12_23186, undefined, t41659, uint32_t(1)); }); set(c2_23184, NM(27), t41660, SITE(26667)); t41660; });
(void)({ const Value t41661 = c2_23184; invoke(t41661, NM(182), SITE(26668), nullptr, uint32_t(0)); });
(void)({ const Value t41662 = c2_23184; invoke(t41662, NM(317), SITE(26669), nullptr, uint32_t(0)); });
Value X02_23199 = element(element(Q6_23197, 0.0), 0.0); double W9_23200 = (num(element(({ const Value t41663 = Q6_23197; ({ const Value t41664[] = {Value((-1.0))}; invoke(t41663, NM(54), SITE(26670), t41664, uint32_t(1)); }); }), 0.0)) - num(X02_23199)); double foot8_23201 = (equal(get(o_23183, NM(57), SITE(26671)), TX(1962)) ? 0.48 : 0.44);
(void)({ const Value t41666 = ({ const Value t41665[] = {f2551(listed({Value(146.0), Value(84.0), Value(62.0)}), mixc17_23187, L3_23185, glowK_23194, K_23178, z_23190)}; call(css12_23186, undefined, t41665, uint32_t(1)); }); set(c2_23184, NM(27), t41666, SITE(26672)); t41666; });
(void)({ const Value t41667 = c2_23184; invoke(t41667, NM(180), SITE(26673), nullptr, uint32_t(0)); });
(void)({ const Value t41668 = c2_23184; ({ const Value t41669[] = {X02_23199, add(y_23180, Value(6.0))}; invoke(t41668, NM(187), SITE(26674), t41669, uint32_t(2)); }); });
(void)({ const Value t41670 = c2_23184; ({ const Value t41671[] = {X02_23199, Value((num(y_23180) - ((h4_23182 * foot8_23201) * 0.9)))}; invoke(t41670, NM(186), SITE(26675), t41671, uint32_t(2)); }); });
double n3_23202 = 14.0;
{ double i_23218 = 0.0;
for (; (i_23218 <= n3_23202); (i_23218 = (i_23218 + 1.0))) {
(void)({ const Value t41673 = c2_23184; ({ const Value t41674[] = {add(X02_23199, Value(((W9_23200 * i_23218) / n3_23202))), Value((num(y_23180) - (h4_23182 * ((foot8_23201 - 0.03) + (0.07 * num(({ const Value t41675[] = {get(o_23183, NM(137), SITE(26676)), Value((60.0 + i_23218))}; call(G.hash_260, undefined, t41675, uint32_t(2)); })))))))}; invoke(t41673, NM(186), SITE(26677), t41674, uint32_t(2)); }); });
} }
(void)({ const Value t41676 = c2_23184; ({ const Value t41677[] = {add(X02_23199, Value(W9_23200)), add(y_23180, Value(6.0))}; invoke(t41676, NM(186), SITE(26678), t41677, uint32_t(2)); }); });
(void)({ const Value t41678 = c2_23184; invoke(t41678, NM(182), SITE(26679), nullptr, uint32_t(0)); });
(void)({ const Value t41679 = c2_23184; invoke(t41679, NM(180), SITE(26680), nullptr, uint32_t(0)); });
{ double i_23219 = 0.0;
for (; (i_23219 < 4.0); (i_23219 = (i_23219 + 1.0))) {
{
double b_23220 = (foot8_23201 * ({ double t41681 = (0.2 + (0.2 * i_23219)); (t41681 + (0.06 * num(f2549((70.0 + i_23219), o_23183)))); }));
(void)({ const Value t41682 = c2_23184; ({ const Value t41683[] = {X02_23199, Value((num(y_23180) - (h4_23182 * b_23220)))}; invoke(t41682, NM(187), SITE(26681), t41683, uint32_t(2)); }); });
{ double e_23221 = 1.0;
for (; (e_23221 <= 9.0); (e_23221 = (e_23221 + 1.0))) {
(void)({ const Value t41685 = c2_23184; ({ const Value t41686[] = {add(X02_23199, Value(((W9_23200 * e_23221) / 9.0))), Value((num(y_23180) - (h4_23182 * (b_23220 + (0.016 * (num(({ const Value t41687[] = {get(o_23183, NM(137), SITE(26682)), Value((80.0 + i_23219)), Value(e_23221)}; call(G.hash_260, undefined, t41687, uint32_t(3)); })) - 0.5))))))}; invoke(t41685, NM(186), SITE(26683), t41686, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t41689 = ({ const Value t41688[] = {f2551(listed({Value(112.0), Value(62.0), Value(48.0)}), mixc17_23187, L3_23185, glowK_23194, K_23178, z_23190), Value(0.55)}; call(css12_23186, undefined, t41688, uint32_t(2)); }); set(c2_23184, NM(179), t41689, SITE(26684)); t41689; });
(void)({ const double t41690 = Jmax(0.7, (h4_23182 * 0.016)); set(c2_23184, NM(183), Value(t41690), SITE(26685)); t41690; });
(void)({ const Value t41691 = c2_23184; invoke(t41691, NM(184), SITE(26686), nullptr, uint32_t(0)); });
(void)({ const Value t41692 = c2_23184; invoke(t41692, NM(180), SITE(26687), nullptr, uint32_t(0)); });
{ double i_23222 = 0.0;
for (; (i_23222 < 3.0); (i_23222 = (i_23222 + 1.0))) {
(void)({ const Value t41694 = c2_23184; ({ const Value t41695[] = {X02_23199, Value((num(y_23180) - (h4_23182 * ({ double t41696 = (0.6 + (0.13 * i_23222)); (t41696 + (0.05 * num(f2549((90.0 + i_23222), o_23183)))); })))), Value(W9_23200), Value(Jmax(0.6, (h4_23182 * 0.018)))}; invoke(t41694, NM(245), SITE(26688), t41695, uint32_t(4)); }); });
} }
(void)({ const Value t41697 = c2_23184; ({ const Value t41698[] = {X02_23199, Value((num(y_23180) - (h4_23182 * 1.02))), Value(W9_23200), Value((h4_23182 * 0.075))}; invoke(t41697, NM(245), SITE(26689), t41698, uint32_t(4)); }); });
(void)({ const Value t41700 = ({ const Value t41699[] = {f2551(listed({Value(128.0), Value(66.0), Value(50.0)}), mixc17_23187, L3_23185, glowK_23194, K_23178, z_23190), Value(0.5)}; call(css12_23186, undefined, t41699, uint32_t(2)); }); set(c2_23184, NM(27), t41700, SITE(26690)); t41700; });
(void)({ const Value t41701 = c2_23184; invoke(t41701, NM(182), SITE(26691), nullptr, uint32_t(0)); });
Value shade8_23203 = f2551(({ const Value t41702[] = {listed({Value(70.0), Value(44.0), Value(50.0)}), face5_23192, Value(0.18)}; call(mixc17_23187, undefined, t41702, uint32_t(3)); }), mixc17_23187, L3_23185, glowK_23194, K_23178, z_23190); double hard_23204 = ({ double t41704 = ({ double t41703 = (0.24 + (0.66 * num(get(L3_23185, NM(292), SITE(26692))))); (t41703 * (0.3 + (0.7 * num(get(L3_23185, NM(293), SITE(26693)))))); }); double t41705 = (0.7 * num(glowK_23194)); Jmax(Jmax(t41704, t41705), (0.5 * num(get(L3_23185, NM(293), SITE(26694))))); });
(void)({ const Value t41706 = c2_23184; invoke(t41706, NM(180), SITE(26695), nullptr, uint32_t(0)); });
double cx_23205 = (num(x_23179) - ({ double t41707 = (num(d_23191) * w_23181); (t41707 * (0.02 + (0.06 * num(f2549(5.0, o_23183))))); })); double side7_23206 = (-num(d_23191));
(void)({ const Value t41708 = c2_23184; ({ const Value t41709[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 0.04))), Value((num(y_23180) - (h4_23182 * 1.1)))}; invoke(t41708, NM(187), SITE(26696), t41709, uint32_t(2)); }); });
(void)({ const Value t41710 = c2_23184; ({ const Value t41711[] = {Value(cx_23205), Value((num(y_23180) - (h4_23182 * 0.8)))}; invoke(t41710, NM(186), SITE(26697), t41711, uint32_t(2)); }); });
(void)({ const Value t41712 = c2_23184; ({ const Value t41713[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 0.05))), Value((num(y_23180) - (h4_23182 * 0.62)))}; invoke(t41712, NM(186), SITE(26698), t41713, uint32_t(2)); }); });
(void)({ const Value t41714 = c2_23184; ({ const Value t41715[] = {Value((cx_23205 - ((side7_23206 * w_23181) * 0.02))), Value((num(y_23180) - (h4_23182 * foot8_23201)))}; invoke(t41714, NM(186), SITE(26699), t41715, uint32_t(2)); }); });
(void)({ const Value t41716 = c2_23184; ({ const Value t41717[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 0.12))), Value((num(y_23180) - ((h4_23182 * foot8_23201) * 0.55)))}; invoke(t41716, NM(186), SITE(26700), t41717, uint32_t(2)); }); });
(void)({ const Value t41718 = c2_23184; ({ const Value t41719[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 0.06))), add(y_23180, Value(6.0))}; invoke(t41718, NM(186), SITE(26701), t41719, uint32_t(2)); }); });
(void)({ const Value t41720 = c2_23184; ({ const Value t41721[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 1.2))), add(y_23180, Value(6.0))}; invoke(t41720, NM(186), SITE(26702), t41721, uint32_t(2)); }); });
(void)({ const Value t41722 = c2_23184; ({ const Value t41723[] = {Value((cx_23205 + ((side7_23206 * w_23181) * 1.2))), Value((num(y_23180) - (h4_23182 * 1.1)))}; invoke(t41722, NM(186), SITE(26703), t41723, uint32_t(2)); }); });
(void)({ const Value t41724 = c2_23184; invoke(t41724, NM(185), SITE(26704), nullptr, uint32_t(0)); });
(void)({ const Value t41726 = ({ const Value t41725[] = {shade8_23203, Value((0.72 * hard_23204))}; call(css12_23186, undefined, t41725, uint32_t(2)); }); set(c2_23184, NM(27), t41726, SITE(26705)); t41726; });
(void)({ const Value t41727 = c2_23184; invoke(t41727, NM(182), SITE(26706), nullptr, uint32_t(0)); });
(void)({ const Value t41728 = c2_23184; invoke(t41728, NM(180), SITE(26707), nullptr, uint32_t(0)); });
double m3_23207 = Jround(num(({ const Value t41729[] = {Value((w_23181 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_256, undefined, t41729, uint32_t(3)); })));
{ double i_23223 = 0.0;
for (; (i_23223 < m3_23207); (i_23223 = (i_23223 + 1.0))) {
{
double a2_23224 = (((({ double t41731 = (i_23223 + 0.2); (t41731 + (0.6 * num(f2549((100.0 + i_23223), o_23183)))); }) / m3_23207) * 1.8) - 0.9); Value xx_23225 = add(x_23179, Value(((a2_23224 * w_23181) * 0.5))); double y02_23226 = (num(y_23180) - (h4_23182 * (0.97 - (0.06 * num(f2549((130.0 + i_23223), o_23183)))))); double y12_23227 = (num(y_23180) - (h4_23182 * ((foot8_23201 + 0.02) + (0.12 * num(f2549((150.0 + i_23223), o_23183)))))); double t_23228 = Jmax(0.7, (w_23181 * (0.006 + (0.014 * num(f2549((170.0 + i_23223), o_23183))))));
(void)({ const Value t41732 = c2_23184; ({ const Value t41733[] = {xx_23225, Value(y02_23226)}; invoke(t41732, NM(187), SITE(26708), t41733, uint32_t(2)); }); });
(void)({ const Value t41734 = c2_23184; ({ const Value t41735[] = {add(xx_23225, Value((side7_23206 * t_23228))), Value((y02_23226 + 2.0))}; invoke(t41734, NM(186), SITE(26709), t41735, uint32_t(2)); }); });
(void)({ const Value t41736 = c2_23184; ({ const Value t41737[] = {add(xx_23225, Value(((side7_23206 * t_23228) * 1.4))), Value(y12_23227)}; invoke(t41736, NM(186), SITE(26710), t41737, uint32_t(2)); }); });
(void)({ const Value t41738 = c2_23184; ({ const Value t41739[] = {xx_23225, Value((y12_23227 + (h4_23182 * 0.03)))}; invoke(t41738, NM(186), SITE(26711), t41739, uint32_t(2)); }); });
(void)({ const Value t41740 = c2_23184; invoke(t41740, NM(185), SITE(26712), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41742 = ({ const Value t41741[] = {shade8_23203, Value(((0.6 * hard_23204) + 0.12))}; call(css12_23186, undefined, t41741, uint32_t(2)); }); set(c2_23184, NM(27), t41742, SITE(26713)); t41742; });
(void)({ const Value t41743 = c2_23184; invoke(t41743, NM(182), SITE(26714), nullptr, uint32_t(0)); });
(void)({ const Value t41744 = c2_23184; invoke(t41744, NM(180), SITE(26715), nullptr, uint32_t(0)); });
{ double i_23229 = 0.0;
for (; (i_23229 < 7.0); (i_23229 = (i_23229 + 1.0))) {
{
double a2_23230 = ((-1.0) + ((2.0 * num(({ double t41746 = i_23229; add(Value(t41746), f2549((190.0 + i_23229), o_23183)); }))) / 7.0)); Value xx_23231 = add(x_23179, Value(((a2_23230 * w_23181) * 0.5))); double y02_23232 = (num(y_23180) - ((h4_23182 * foot8_23201) * (1.0 - (0.5 * std::fabs(a2_23230)))));
(void)({ const Value t41747 = c2_23184; ({ const Value t41748[] = {xx_23231, Value(y02_23232)}; invoke(t41747, NM(187), SITE(26716), t41748, uint32_t(2)); }); });
(void)({ const Value t41749 = c2_23184; ({ const Value t41750[] = {add(xx_23231, Value(((a2_23230 * w_23181) * 0.09))), Value((y02_23232 + (h4_23182 * 0.14)))}; invoke(t41749, NM(186), SITE(26717), t41750, uint32_t(2)); }); });
(void)({ const Value t41751 = c2_23184; ({ const Value t41752[] = {add(add(xx_23231, Value(((a2_23230 * w_23181) * 0.2))), Value(2.0)), Value((y02_23232 + (h4_23182 * 0.34)))}; invoke(t41751, NM(186), SITE(26718), t41752, uint32_t(2)); }); });
(void)({ const Value t41753 = c2_23184; ({ const Value t41754[] = {add(xx_23231, Value(((a2_23230 * w_23181) * 0.1))), Value((y02_23232 + (h4_23182 * 0.2)))}; invoke(t41753, NM(186), SITE(26719), t41754, uint32_t(2)); }); });
(void)({ const Value t41755 = c2_23184; invoke(t41755, NM(185), SITE(26720), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t41757 = ({ const Value t41756[] = {shade8_23203, Value((0.42 * hard_23204))}; call(css12_23186, undefined, t41756, uint32_t(2)); }); set(c2_23184, NM(27), t41757, SITE(26721)); t41757; });
(void)({ const Value t41758 = c2_23184; invoke(t41758, NM(182), SITE(26722), nullptr, uint32_t(0)); });
if (truthy(({ const bool t41759 = less(get(K_23178, NM(358), SITE(26723)), Value(0.15), 1); t41759 ? Value(t41759) : get(o_23183, NM(273), SITE(26724)); }))) {
{
(void)({ const Value t41760 = c2_23184; invoke(t41760, NM(180), SITE(26725), nullptr, uint32_t(0)); });
{ double i_23233 = 0.0;
for (; (i_23233 < 9.0); (i_23233 = (i_23233 + 1.0))) {
{
Value xx_23234 = add(X02_23199, Value(((W9_23200 * num(({ double t41762 = i_23233; add(Value(t41762), f2549((210.0 + i_23233), o_23183)); }))) / 9.0)));
(void)({ const Value t41763 = c2_23184; ({ const Value t41764[] = {xx_23234, Value((num(y_23180) - (h4_23182 * (foot8_23201 * num(f2549((220.0 + i_23233), o_23183)))))), Value((W9_23200 * 0.09)), Value(1.0)}; invoke(t41763, NM(245), SITE(26726), t41764, uint32_t(4)); }); });
}
} }
(void)({ const Value t41765 = c2_23184; ({ const Value t41766[] = {X02_23199, Value((num(y_23180) - (h4_23182 * 1.02))), Value(W9_23200), Value((h4_23182 * 0.05))}; invoke(t41765, NM(245), SITE(26727), t41766, uint32_t(4)); }); });
(void)({ const Value t41769 = ({ const Value t41767[] = {({ const Value t41768[] = {get(L3_23185, NM(79), SITE(26728)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.3 + (0.6 * num(get(L3_23185, NM(293), SITE(26729))))))}; call(mixc17_23187, undefined, t41768, uint32_t(3)); }), Value(0.85)}; call(css12_23186, undefined, t41767, uint32_t(2)); }); set(c2_23184, NM(27), t41769, SITE(26730)); t41769; });
(void)({ const Value t41770 = c2_23184; invoke(t41770, NM(182), SITE(26731), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41771 = c2_23184; invoke(t41771, NM(40), SITE(26732), nullptr, uint32_t(0)); });
(void)f2554(c2_23184, Q6_23197, o_23183, y_23180);
(void)({ const Value t41776 = ({ const Value t41772[] = {({ const Value t41773[] = {get(K_23178, NM(49), SITE(26733)), get(L3_23185, NM(303), SITE(26734)), Value(((num(({ const Value t41774 = K_23178; ({ const Value t41775[] = {z_23190}; invoke(t41774, NM(319), SITE(26735), t41775, uint32_t(1)); }); })) * 0.8) + 0.15))}; call(mixc17_23187, undefined, t41773, uint32_t(3)); }), Value(0.7)}; call(css12_23186, undefined, t41772, uint32_t(2)); }); set(c2_23184, NM(179), t41776, SITE(26736)); t41776; });
(void)({ const double t41777 = 0.9; set(c2_23184, NM(183), Value(t41777), SITE(26737)); t41777; });
(void)({ const Value t41778 = c2_23184; invoke(t41778, NM(184), SITE(26738), nullptr, uint32_t(0)); });
return undefined;
}
// whitering 67705
Value f2609(Value K_23633) { Globals& G = *now_; 
const Value t42623 = K_23633; needObject(t42623); Value c2_23634 = get(t42623, NM(160), SITE(27225)); Value css12_23635 = get(t42623, NM(263), SITE(27226)); Value PX_23636 = get(t42623, NM(323), SITE(27227)); Value PY_23637 = get(t42623, NM(324), SITE(27228)); Value W9_23638 = get(K_23633, NM(150), SITE(27229)); Value top3_23639 = get(G.LEVEL5_2220, NM(1560), SITE(27230)); double st4_23640 = 6.0; Value up6_23641 = Value(array()); Value low9_23642 = Value(array()); Value mid5_23643 = Value(array());

{ Box* x_23653 = box(Value((num(get(get(K_23633, NM(113), SITE(27231)), NM(7), SITE(27232))) - 20.0)));
for (bool t42624 = false;; t42624 = true) { if (t42624) { x_23653 = box(x_23653->v); (void)(x_23653->v = add(x_23653->v, Value(st4_23640)));
 } if (!({ Value t42625 = x_23653->v; less(t42625, add(get(K_23633, NM(327), SITE(27233)), Value(20.0)), 2); })) break;
{
Value z_23654 = Value(300.0);

{ double e_23660 = 0.0;
for (; (e_23660 < 3.0); (e_23660 = (e_23660 + 1.0))) {
(void)(z_23654 = ({ const Value t42627[] = {W9_23638, f2613(z_23654, K_23633, x_23653, PX_23636)}; call(G.far2_543, undefined, t42627, uint32_t(2)); }));
} }
Value X_23656 = f2613(z_23654, K_23633, x_23653, PX_23636); Value on13_23657 = ({ const Value t42628 = W9_23638; ({ const Value t42629[] = {X_23656, Value(function(w2614, "", 1, {}, 2))}; invoke(t42628, NM(329), SITE(27234), t42629, uint32_t(2)); }); }); double h4_23658 = ({ double t42642 = ({ double t42638 = ({ double t42636 = ({ double t42634 = (num(({ const Value t42630 = get(K_23633, NM(79), SITE(27235)); ({ const Value t42631[] = {X_23656, add(z_23654, Value(90.0))}; invoke(t42630, NM(54), SITE(27236), t42631, uint32_t(2)); }); })) - num(top3_23639)); Jmin(Jmin(10.0, t42634), ((num(({ const Value t42632 = get(K_23633, NM(79), SITE(27237)); ({ const Value t42633[] = {X_23656, add(z_23654, Value(200.0))}; invoke(t42632, NM(54), SITE(27238), t42633, uint32_t(2)); }); })) - num(top3_23639)) + 3.0)); }); (t42636 * num(({ const Value t42635[] = {on13_23657, Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t42635, uint32_t(3)); }))); }); (t42638 * num(({ const Value t42637[] = {z_23654, Value(90.0), Value(160.0)}; call(G.ease_259, undefined, t42637, uint32_t(3)); }))); }); (t42642 * ({ double t42641 = (0.8 + (0.25 * num(({ const Value t42639[] = {get(W9_23638, NM(137), SITE(27239)), Value(1782.0), Value((num(X_23656) / 60.0))}; call(G.noise_261, undefined, t42639, uint32_t(3)); })))); (t42641 + (0.14 * num(({ const Value t42640[] = {get(W9_23638, NM(137), SITE(27240)), Value(1783.0), Value((num(X_23656) / 17.0))}; call(G.noise_261, undefined, t42640, uint32_t(3)); })))); })); });
if ((h4_23658 < 0.4)) {
{
(void)f2610(up6_23641, c2_23634, low9_23642, css12_23635, K_23633, mid5_23643);
continue;
}
}
(void)({ const Value t42643 = up6_23641; ({ const Value t42644[] = {listed({x_23653->v, ({ const Value t42645[] = {add(top3_23639, Value(h4_23658)), z_23654}; call(PY_23637, undefined, t42645, uint32_t(2)); })})}; invoke(t42643, NM(2), SITE(27241), t42644, uint32_t(1)); }); });
(void)({ const Value t42646 = mid5_23643; ({ const Value t42647[] = {listed({x_23653->v, ({ const Value t42648[] = {add(top3_23639, Value((h4_23658 * 0.5))), z_23654}; call(PY_23637, undefined, t42648, uint32_t(2)); })})}; invoke(t42646, NM(2), SITE(27242), t42647, uint32_t(1)); }); });
(void)({ const Value t42649 = low9_23642; ({ const Value t42650[] = {listed({x_23653->v, ({ const Value t42651[] = {Value((num(top3_23639) - 2.0)), z_23654}; call(PY_23637, undefined, t42651, uint32_t(2)); })})}; invoke(t42649, NM(2), SITE(27243), t42650, uint32_t(1)); }); });
}
} }
(void)f2610(up6_23641, c2_23634, low9_23642, css12_23635, K_23633, mid5_23643);
return undefined;
}
// function 72831
Value w2715(const Call& c) { (void)c;   const double h4_24368 = num(c.fn->held_()[0]); const Value C6_24366 = c.fn->held_()[1];  Value K3_24374 = c[0]; Value P16_24375 = c[1]; 
return f2718(K3_24374, P16_24375, 13.0, h4_24368, C6_24366);
}
// function 73007
Value w2739(const Call& c) { Globals& G = *now_; (void)c;   const double a2_24489 = num(c.fn->held_()[0]); const double b_24490 = num(c.fn->held_()[1]);  Value u_24506 = c[0]; 
return ({ const Value t44504[] = {Value(a2_24489), Value(b_24490), u_24506}; call(G.mix3_257, undefined, t44504, uint32_t(3)); });
}
// function 75662
Value w2811(const Call& c) { (void)c;   const Value c2_25006 = c.fn->held_()[0]; const Value PX_25010 = c.fn->held_()[1]; const Value PY_25011 = c.fn->held_()[2]; const Value world_25012 = c.fn->held_()[3];  const Value t45700 = listOf(c[0]); Value X_25053 = element(t45700, 0.0); Value z_25054 = element(t45700, 1.0); Value i_25055 = c[1]; 
return ({ const Value t45701 = c2_25006; const Value t45702 = element(t45701, (truthy(i_25055) ? TX(116) : TX(117))); ({ const Value t45703[] = {({ const Value t45704[] = {X_25053, z_25054}; call(PX_25010, undefined, t45704, uint32_t(2)); }), f2809(X_25053, z_25054, PY_25011, world_25012)}; call(t45702, t45701, t45703, uint32_t(2)); }); });
}
// function 76424
Value w2841(const Call& c) { (void)c;   const Value w_25230 = c.fn->held_()[0];  Value a2_25266 = c[0]; 
return listed({listed({Value((num(a2_25266) * num(w_25230))), Value(0.1)}), listed({Value((num(a2_25266) * num(w_25230))), Value(2.7)})});
}
// seen2 77243
bool f2891(Value q2_25617, Value K_25574, double W9_25596) { 
return (({ Value t46860 = element(q2_25617, 0.0); less(t46860, Value((num(get(get(K_25574, NM(113), SITE(29814)), NM(7), SITE(29815))) - (W9_25596 * 1.5))), 1); }) && ({ Value t46861 = element(q2_25617, 0.0); less(t46861, add(get(K_25574, NM(327), SITE(29816)), Value((W9_25596 * 1.5))), 0); }));
}
// sand 77326
Value f2898(Value K_25683, Value z_25684, Value i0_25685, Value N8_25686, Value x02_25687, Value dx_25688, Value SP_25689, Value Y_25690, Value tint4_25691) { Globals& G = *now_; if (missing(tint4_25691)) tint4_25691 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t46909 = K_25683; needObject(t46909); Value c2_25692 = get(t46909, NM(160), SITE(29855)); Value L3_25693 = get(t46909, NM(192), SITE(29856)); Value css12_25694 = get(t46909, NM(263), SITE(29857)); Value mixc17_25695 = get(t46909, NM(264), SITE(29858)); Value tone3_25696 = get(t46909, NM(313), SITE(29859)); Value world_25697 = get(t46909, NM(150), SITE(29860)); Value PY_25698 = get(t46909, NM(324), SITE(29861)); Value on13_25699 = Value(array()); Value sd_25700 = get(world_25697, NM(137), SITE(29862)); double first3_25701 = double(i32(num(i0_25685)) & i32(1.0));
{ double i_25705 = first3_25701;
for (; less(Value(i_25705), N8_25686, 0); (void)(i_25705 = (i_25705 + 2.0))) {
{
double X_25706 = (num(add(i0_25685, Value(i_25705))) * num(dx_25688));
(void)({ const Value t46911 = on13_25699; ({ const Value t46912[] = {(((less(({ const Value t46913 = world_25697; ({ const Value t46914[] = {Value(X_25706), Value(function(w2899, "", 1, {}, 2))}; invoke(t46913, NM(329), SITE(29863), t46914, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t46915 = get(K_25683, NM(79), SITE(29864)); ({ const Value t46916[] = {Value(X_25706), Value(95.0)}; invoke(t46915, NM(54), SITE(29865), t46916, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t46917 = get(K_25683, NM(79), SITE(29866)); ({ const Value t46918[] = {Value(X_25706), z_25684}; invoke(t46917, NM(333), SITE(29867), t46918, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_25687, Value((i_25705 * num(SP_25689)))), element(Y_25690, i_25705), Value(X_25706), Value(i_25705)}) : null)}; invoke(t46911, NM(2), SITE(29868), t46912, uint32_t(1)); }); });
}
} }
Value runs5_25702 = Value(array());
Value l_25703 = Value(array());
for (Walk t46919(({ Arr* t46920 = array(2); spread(t46920, on13_25699); t46920->push(null); Value{t46920}; })); t46919.next();) { Value p_25708 = t46919.now();
{
if (truthy(p_25708)) {
(void)({ const Value t46921 = l_25703; ({ const Value t46922[] = {p_25708}; invoke(t46921, NM(2), SITE(29869), t46922, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_25703, SITE(29870)), Value(3.0), 1)) {
(void)({ const Value t46923 = runs5_25702; ({ const Value t46924[] = {l_25703}; invoke(t46923, NM(2), SITE(29871), t46924, uint32_t(1)); }); });
}
(void)(l_25703 = Value(array()));
}
}
}
}
double z2_25704 = (less(z_25684, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t46925(runs5_25702); t46925.next();) { Value q2_25709 = t46925.now();
{
Value n3_25710 = lengthOf(q2_25709, SITE(29872)); bool a2_25711 = less(element(element(q2_25709, 0.0), 3.0), Value(2.0), 1); bool b_25712 = ({ Value t46926 = element(element(q2_25709, (num(n3_25710) - 1.0)), 3.0); less(t46926, Value((num(N8_25686) - 3.0)), 0); });
{ double i_25714 = 0.0;
for (; ((i_25714 < 4.0) && ({ double t46928 = i_25714; (t46928 < double(i32(num(n3_25710)) >> (u32(1.0) & 31))); })); (i_25714 = (i_25714 + 1.0))) {
for (Walk t46929(listed({listed({element(q2_25709, i_25714), Value(a2_25711)}), listed({element(q2_25709, ({ double t46931 = (num(n3_25710) - 1.0); (t46931 - i_25714); })), Value(b_25712)})})); t46929.next();) { const Value t46930 = listOf(t46929.now()); Value p_25715 = element(t46930, 0.0); Value cut3_25716 = element(t46930, 1.0);
if (truthy(cut3_25716)) {
(void)({ const Value t46938 = ({ const Value t46932[] = {Value(({ Value t46936 = element(p_25715, 1.0); Jmax(num(t46936), num(({ const Value t46933[] = {({ const Value t46934 = get(K_25683, NM(79), SITE(29873)); ({ const Value t46935[] = {element(p_25715, 2.0), Value(z2_25704)}; invoke(t46934, NM(54), SITE(29874), t46935, uint32_t(2)); }); }), Value(z2_25704)}; call(PY_25698, undefined, t46933, uint32_t(2)); }))); })), element(p_25715, 1.0), ({ Value t46937 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t46937, i_25714); })}; call(G.mix3_257, undefined, t46932, uint32_t(3)); }); put(p_25715, Value(1.0), t46938); t46938; });
}
}
} }
if (less(z_25684, Value(80.0), 0)) {
{
(void)({ const Value t46939 = c2_25692; invoke(t46939, NM(180), SITE(29875), nullptr, uint32_t(0)); });
(void)({ const Value t46940 = q2_25709; ({ const Value t46941[] = {Value(function(w2900, "", 2, {c2_25692}, 2))}; invoke(t46940, NM(21), SITE(29876), t46941, uint32_t(1)); }); });
for (Walk t46942(({ const Value t46944 = ({ const Value t46943 = q2_25709; invoke(t46943, NM(232), SITE(29877), nullptr, uint32_t(0)); }); invoke(t46944, NM(222), SITE(29878), nullptr, uint32_t(0)); })); t46942.next();) { Value p_25719 = t46942.now();
(void)({ const Value t46945 = c2_25692; ({ const Value t46946[] = {element(p_25719, 0.0), ({ Value t46951 = ({ const Value t46947[] = {({ const Value t46948 = get(K_25683, NM(79), SITE(29879)); ({ const Value t46949[] = {element(p_25719, 2.0), Value(z2_25704)}; invoke(t46948, NM(54), SITE(29880), t46949, uint32_t(2)); }); }), Value(z2_25704)}; call(PY_25698, undefined, t46947, uint32_t(2)); }); add(t46951, Value((2.0 * num(({ const Value t46950[] = {sd_25700, Value(1971.0), Value((num(element(p_25719, 2.0)) / 9.0))}; call(G.noise_261, undefined, t46950, uint32_t(3)); }))))); })}; invoke(t46945, NM(186), SITE(29881), t46946, uint32_t(2)); }); });
}
(void)({ const Value t46952 = c2_25692; invoke(t46952, NM(185), SITE(29882), nullptr, uint32_t(0)); });
(void)({ const Value t46957 = ({ const Value t46953[] = {({ const Value t46954[] = {z_25684, ({ const Value t46955 = L3_25693; ({ const Value t46956[] = {element(tint4_25691, 0.0)}; invoke(t46955, NM(297), SITE(29883), t46956, uint32_t(1)); }); })}; call(tone3_25696, undefined, t46954, uint32_t(2)); })}; call(css12_25694, undefined, t46953, uint32_t(1)); }); set(c2_25692, NM(27), t46957, SITE(29884)); t46957; });
(void)({ const Value t46958 = c2_25692; invoke(t46958, NM(182), SITE(29885), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t46959 = c2_25692; invoke(t46959, NM(180), SITE(29886), nullptr, uint32_t(0)); });
(void)({ const Value t46960 = q2_25709; ({ const Value t46961[] = {Value(function(w2902, "", 2, {c2_25692}, 2))}; invoke(t46960, NM(21), SITE(29887), t46961, uint32_t(1)); }); });
for (Walk t46962(({ const Value t46964 = ({ const Value t46963 = q2_25709; invoke(t46963, NM(232), SITE(29888), nullptr, uint32_t(0)); }); invoke(t46964, NM(222), SITE(29889), nullptr, uint32_t(0)); })); t46962.next();) { Value p_25723 = t46962.now();
(void)({ const Value t46965 = c2_25692; ({ const Value t46966[] = {element(p_25723, 0.0), add(({ const Value t46967[] = {({ const Value t46968 = get(K_25683, NM(79), SITE(29890)); ({ const Value t46969[] = {element(p_25723, 2.0), Value(z2_25704)}; invoke(t46968, NM(54), SITE(29891), t46969, uint32_t(2)); }); }), Value(z2_25704)}; call(PY_25698, undefined, t46967, uint32_t(2)); }), Value(1.0))}; invoke(t46965, NM(186), SITE(29892), t46966, uint32_t(2)); }); });
}
(void)({ const Value t46970 = c2_25692; invoke(t46970, NM(185), SITE(29893), nullptr, uint32_t(0)); });
(void)({ const Value t46975 = ({ const Value t46971[] = {({ const Value t46972[] = {Value(95.0), ({ const Value t46973 = L3_25693; ({ const Value t46974[] = {element(tint4_25691, 1.0)}; invoke(t46973, NM(297), SITE(29894), t46974, uint32_t(1)); }); })}; call(tone3_25696, undefined, t46972, uint32_t(2)); })}; call(css12_25694, undefined, t46971, uint32_t(1)); }); set(c2_25692, NM(27), t46975, SITE(29895)); t46975; });
(void)({ const Value t46976 = c2_25692; invoke(t46976, NM(182), SITE(29896), nullptr, uint32_t(0)); });
(void)({ const Value t46977 = c2_25692; invoke(t46977, NM(180), SITE(29897), nullptr, uint32_t(0)); });
(void)({ const Value t46978 = q2_25709; ({ const Value t46979[] = {Value(function(w2903, "", 2, {c2_25692}, 2))}; invoke(t46978, NM(21), SITE(29898), t46979, uint32_t(1)); }); });
for (Walk t46980(({ const Value t46982 = ({ const Value t46981 = q2_25709; invoke(t46981, NM(232), SITE(29899), nullptr, uint32_t(0)); }); invoke(t46982, NM(222), SITE(29900), nullptr, uint32_t(0)); })); t46980.next();) { Value p_25726 = t46980.now();
(void)({ const Value t46983 = c2_25692; ({ const Value t46984[] = {element(p_25726, 0.0), add(({ Value t46985 = element(p_25726, 1.0); add(t46985, Value(f2901(p_25726, K_25683, sd_25700))); }), Value(1.6))}; invoke(t46983, NM(186), SITE(29901), t46984, uint32_t(2)); }); });
}
(void)({ const Value t46986 = c2_25692; invoke(t46986, NM(185), SITE(29902), nullptr, uint32_t(0)); });
(void)({ const Value t46991 = ({ const Value t46987[] = {({ const Value t46988[] = {Value(95.0), ({ const Value t46989 = L3_25693; ({ const Value t46990[] = {element(tint4_25691, 2.0)}; invoke(t46989, NM(297), SITE(29903), t46990, uint32_t(1)); }); })}; call(tone3_25696, undefined, t46988, uint32_t(2)); }), Value(0.8)}; call(css12_25694, undefined, t46987, uint32_t(2)); }); set(c2_25692, NM(27), t46991, SITE(29904)); t46991; });
(void)({ const Value t46992 = c2_25692; invoke(t46992, NM(182), SITE(29905), nullptr, uint32_t(0)); });
(void)({ const Value t46993 = c2_25692; invoke(t46993, NM(180), SITE(29906), nullptr, uint32_t(0)); });
(void)({ const Value t46994 = q2_25709; ({ const Value t46995[] = {Value(function(w2904, "", 2, {c2_25692}, 2))}; invoke(t46994, NM(21), SITE(29907), t46995, uint32_t(1)); }); });
for (Walk t46996(({ const Value t46998 = ({ const Value t46997 = q2_25709; invoke(t46997, NM(232), SITE(29908), nullptr, uint32_t(0)); }); invoke(t46998, NM(222), SITE(29909), nullptr, uint32_t(0)); })); t46996.next();) { Value p_25729 = t46996.now();
(void)({ const Value t46999 = c2_25692; ({ const Value t47000[] = {element(p_25729, 0.0), Value(({ double t47001 = (num(element(p_25729, 1.0)) - 0.4); (t47001 + (f2901(p_25729, K_25683, sd_25700) * 0.7)); }))}; invoke(t46999, NM(186), SITE(29910), t47000, uint32_t(2)); }); });
}
(void)({ const Value t47002 = c2_25692; invoke(t47002, NM(185), SITE(29911), nullptr, uint32_t(0)); });
(void)({ const Value t47005 = ({ const Value t47003[] = {({ const Value t47004[] = {get(L3_25693, NM(49), SITE(29912)), G.WHITE13_2503, Value((0.8 * num(get(L3_25693, NM(293), SITE(29913)))))}; call(mixc17_25695, undefined, t47004, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_25693, NM(293), SITE(29914))))))}; call(css12_25694, undefined, t47003, uint32_t(2)); }); set(c2_25692, NM(27), t47005, SITE(29915)); t47005; });
(void)({ const Value t47006 = c2_25692; invoke(t47006, NM(182), SITE(29916), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// stupas 79309
Value f2936(Value K_26040, Value z_26041, Value i0_26042, Value N8_26043, Value x02_26044, Value dx_26045, Value SP_26046, Value Y_26047) { Globals& G = *now_; 
const Value t47755 = listOf(element(G.FIELD3_2605, z_26041)); Value G17_26048 = element(t47755, 0.0); Value p_26049 = element(t47755, 1.0); Value lo_26050 = element(t47755, 2.0); Value hi_26051 = element(t47755, 3.0); Value pw_26052 = element(t47755, 4.0); Value sd_26053 = get(get(K_26040, NM(150), SITE(30322)), NM(137), SITE(30323)); double m3_26054 = ({ Value t47756 = get(K_26040, NM(202), SITE(30324)); (num(t47756) / num(add(z_26041, get(K_26040, NM(314), SITE(30325))))); }); const Value t47757 = K_26040; needObject(t47757); Value c2_26055 = get(t47757, NM(160), SITE(30326)); Value L3_26056 = get(t47757, NM(192), SITE(30327)); Value tone3_26057 = get(t47757, NM(313), SITE(30328)); Value mixc17_26058 = get(t47757, NM(264), SITE(30329)); Value css12_26059 = get(t47757, NM(263), SITE(30330)); Value air_26060 = ({ const Value t47758 = K_26040; ({ const Value t47759[] = {z_26041}; invoke(t47758, NM(319), SITE(30331), t47759, uint32_t(1)); }); }); Value mat5_26061 = Value(function(w2937, "mat5", 1, {css12_26059, mixc17_26058, tone3_26057, z_26041, L3_26056}, 2)); Value block7_26062 = ({ const Value t47760 = get(K_26040, NM(218), SITE(30332)); ({ const Value t47761[] = {Value(function(w2938, "", 1, {z_26041}, 2))}; invoke(t47760, NM(53), SITE(30333), t47761, uint32_t(1)); }); });
{ Box* i_26065 = box(Value((std::floor(((num(i0_26042) * num(dx_26045)) / num(G17_26048))) - 1.0)));
for (bool t47762 = false;; t47762 = true) { if (t47762) { i_26065 = box(i_26065->v); (i_26065->v = Value((num(i_26065->v) + 1.0)));
 } if (!({ Value t47763 = i_26065->v; less(t47763, Value((std::ceil(((num(add(i0_26042, N8_26043)) * num(dx_26045)) / num(G17_26048))) + 1.0)), 2); })) break;
{
Value r_26066 = Value(function(w2939, "r", 1, {sd_26053, z_26041, Value(reinterpret_cast<uint64_t>(i_26065), 0)}, 2)); double X_26067 = (num(({ Value t47764 = add(i_26065->v, Value(0.15)); add(t47764, Value((0.7 * num(f2939(Value(1.0), sd_26053, z_26041, i_26065))))); })) * num(G17_26048)); Value on13_26068 = ({ const Value t47765 = get(K_26040, NM(150), SITE(30334)); ({ const Value t47766[] = {Value(X_26067), Value(function(w2940, "", 1, {}, 2))}; invoke(t47765, NM(329), SITE(30335), t47766, uint32_t(2)); }); });
if (({ Value t47770 = f2939(Value(0.0), sd_26053, z_26041, i_26065); less(t47770, Value(({ double t47769 = (num(p_26049) * num(on13_26068)); (t47769 * (0.45 + (1.1 * num(({ const Value t47767[] = {({ const Value t47768[] = {sd_26053, Value(2311.0), Value((X_26067 / 1500.0))}; call(G.noise_261, undefined, t47768, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_259, undefined, t47767, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_26069 = ({ const Value t47771[] = {lo_26050, hi_26051, Value(Jpow(num(f2939(Value(2.0), sd_26053, z_26041, i_26065)), num(pw_26052)))}; call(G.mix3_257, undefined, t47771, uint32_t(3)); }); Value x_26070 = ({ const Value t47772 = K_26040; ({ const Value t47773[] = {Value(X_26067), z_26041}; invoke(t47772, NM(323), SITE(30336), t47773, uint32_t(2)); }); }); double big3_26071 = (num(h4_26069) * m3_26054);
if (truthy(({ const Value t47782 = ({ const Value t47779 = ({ const bool t47776 = (less(x_26070, Value((num(get(get(K_26040, NM(113), SITE(30337)), NM(7), SITE(30338))) - big3_26071)), 0) || less(x_26070, add(get(K_26040, NM(327), SITE(30339)), Value(big3_26071)), 1)); t47776 ? Value(t47776) : ({ const Value t47774 = block7_26062; ({ const Value t47775[] = {Value(function(w2941, "", 1, {Value(X_26067), z_26041}, 2))}; invoke(t47774, NM(56), SITE(30340), t47775, uint32_t(1)); }); }); }); truthy(t47779) ? t47779 : Value(!truthy(({ const Value t47777 = K_26040; ({ const Value t47778[] = {Value(X_26067), Value((less(z_26041, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t47777, NM(332), SITE(30341), t47778, uint32_t(2)); }); }))); }); truthy(t47782) ? t47782 : Value(less(({ const Value t47780 = get(K_26040, NM(79), SITE(30342)); ({ const Value t47781[] = {Value(X_26067), z_26041}; invoke(t47780, NM(333), SITE(30343), t47781, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_26072 = (less(h4_26069, Value((num(hi_26051) * 0.55)), 1) ? (less(f2939(Value(3.0), sd_26053, z_26041, i_26065), Value(0.4), 0) ? 3.0 : 1.0) : (less(f2939(Value(3.0), sd_26053, z_26041, i_26065), Value(0.34), 0) ? 0.0 : (less(f2939(Value(3.0), sd_26053, z_26041, i_26065), Value(0.62), 0) ? 1.0 : (less(f2939(Value(3.0), sd_26053, z_26041, i_26065), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_26073 = ({ const Value t47783[] = {K_26040, x_26070, add(element(Y_26047, ({ const Value t47784[] = {Value(Jround(((num(x_26070) - num(x02_26044)) / num(SP_26046)))), Value(0.0), Value((num(N8_26043) - 1.0))}; call(G.clamp4_256, undefined, t47784, uint32_t(3)); })), Value(1.0)), Value(m3_26054), ({ const Value t47785[] = {get(K_26040, NM(49), SITE(30344)), Value((0.62 * (1.0 - num(air_26060))))}; call(css12_26059, undefined, t47785, uint32_t(2)); }), Value((less(f2939(Value(4.0), sd_26053, z_26041, i_26065), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t47783, uint32_t(6)); });
(void)({ const double t47786 = 0.8; set(c2_26055, NM(183), Value(t47786), SITE(30345)); t47786; });
(void)f2933(K_26040, P15_26073, 0.0, h4_26069, Value(kind3_26072), mat5_26061, r_26066, 10.0, (big3_26071 > 17.0));
if ((less(get(L3_26056, NM(224), SITE(30346)), Value(0.05), 1) && ((kind3_26072 == 3.0) || less(f2939(Value(5.0), sd_26053, z_26041, i_26065), Value(0.12), 0)))) {
(void)({ const Value t47787[] = {K_26040, x_26070, ({ const Value t47788 = P15_26073; ({ const Value t47789[] = {Value((num(h4_26069) * 0.4))}; invoke(t47788, NM(271), SITE(30347), t47789, uint32_t(1)); }); }), Value(((big3_26071 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t47790 = (0.42 * num(get(L3_26056, NM(224), SITE(30348)))); (t47790 * (1.0 - num(air_26060))); }))}; call(G.glow3_2514, undefined, t47787, uint32_t(6)); });
}
}
} }
return undefined;
}
// lev 85436
Value f3049(Value X_27108, Value K_27085, Value world_27092) { 
return ({ Value t50002 = ({ Value t49997; t49997 = ({ const Value t49999 = get(({ Value t49998 = get(K_27085, NM(400), SITE(31543)); element(t49998, get(K_27085, NM(401), SITE(31544))); }), NM(448), SITE(31545)); if (t49999.none()) goto L49996; get(t49999, NM(449), SITE(31546)); }); L49996: t49997; }); add(t50002, Value(Jmax(0.0, (num(({ const Value t50000 = world_27092; ({ const Value t50001[] = {X_27108}; invoke(t50000, NM(42), SITE(31547), t50001, uint32_t(1)); }); })) - 5.5)))); });
}
// pools 85516
Value f3055(Value K_27162, Value n3_27163, Value z_27164, Value i0_27165, Value N8_27166, Value dx_27167) { Globals& G = *now_; 
const Value t50107 = K_27162; needObject(t50107); Value c2_27168 = get(t50107, NM(160), SITE(31616)); Value css12_27169 = get(t50107, NM(263), SITE(31617)); Value mixc17_27170 = get(t50107, NM(264), SITE(31618)); Value L3_27171 = get(t50107, NM(192), SITE(31619)); Value world_27172 = get(t50107, NM(150), SITE(31620)); Value PX_27173 = get(t50107, NM(323), SITE(31621)); Value PY_27174 = get(t50107, NM(324), SITE(31622)); Value land2_27175 = get(t50107, NM(79), SITE(31623)); Value f3_27176 = get(t50107, NM(202), SITE(31624)); Value dz_27177 = get(t50107, NM(314), SITE(31625)); Value G17_27178 = element(G.POOLS_2787, z_27164); double m3_27179 = (num(f3_27176) / num(add(z_27164, dz_27177))); double a2_27180 = (std::floor(((num(i0_27165) * num(dx_27167)) / num(G17_27178))) - 1.0); double b_27181 = (std::ceil(((num(add(i0_27165, N8_27166)) * num(dx_27167)) / num(G17_27178))) + 1.0); Value water5_27182 = (truthy(get(L3_27171, NM(347), SITE(31629))) ? ({ const Value t50108[] = {get(L3_27171, NM(303), SITE(31626)), get(L3_27171, NM(13), SITE(31627)), Value(0.3)}; call(mixc17_27170, undefined, t50108, uint32_t(3)); }) : get(L3_27171, NM(303), SITE(31628)));
{ Box* i_27183 = box(Value(a2_27180));
for (bool t50109 = false;; t50109 = true) { if (t50109) { i_27183 = box(i_27183->v); (i_27183->v = Value((num(i_27183->v) + 1.0)));
 } if (!less(i_27183->v, Value(b_27181), 2)) break;
{

if (less(f3056(0.0, world_27172, n3_27163, i_27183), Value(0.5), 1)) {
continue;
}
double X_27185 = (num(({ Value t50110 = i_27183->v; add(t50110, f3056(1.0, world_27172, n3_27163, i_27183)); })) * num(G17_27178));
if ((less(({ const Value t50111[] = {K_27162, Value(X_27185), TX(2121)}; call(G.share5_2783, undefined, t50111, uint32_t(3)); }), Value(0.8), 0) || (({ Value t50116 = ({ const Value t50112 = land2_27175; ({ const Value t50113[] = {Value(X_27185), z_27164}; invoke(t50112, NM(54), SITE(31630), t50113, uint32_t(2)); }); }); Jmin(num(t50116), num(({ const Value t50114 = land2_27175; ({ const Value t50115[] = {Value(X_27185), Value((num(z_27164) * 0.8))}; invoke(t50114, NM(54), SITE(31631), t50115, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_27186 = ({ const Value t50117[] = {({ Value t50120 = get(element(get(land2_27175, NM(775), SITE(31632)), n3_27163), NM(203), SITE(31633)); element(t50120, ({ const Value t50118 = land2_27175; ({ const Value t50119[] = {n3_27163, f3_27176, Value(Jround((X_27185 / num(dx_27167))))}; invoke(t50118, NM(1417), SITE(31634), t50119, uint32_t(3)); }); })); }), z_27164}; call(PY_27174, undefined, t50117, uint32_t(2)); }); double deep4_27187 = ({ Value t50123 = ({ const Value t50121[] = {Value(0.0), Value((num(z_27164) * 0.72))}; call(PY_27174, undefined, t50121, uint32_t(2)); }); (num(t50123) - num(({ const Value t50122[] = {Value(0.0), z_27164}; call(PY_27174, undefined, t50122, uint32_t(2)); }))); }); double w_27188 = ((num(G17_27178) * (0.22 + (0.3 * num(f3056(2.0, world_27172, n3_27163, i_27183))))) * m3_27179); double h4_27189 = Jmin((deep4_27187 * 0.34), (w_27188 * 0.12)); Value x_27190 = ({ const Value t50124[] = {Value(X_27185), z_27164}; call(PX_27173, undefined, t50124, uint32_t(2)); }); Value Y02_27191 = add(y_27186, Value((deep4_27187 * (0.3 + (0.35 * num(f3056(3.0, world_27172, n3_27163, i_27183)))))));
(void)({ const Value t50125 = c2_27168; invoke(t50125, NM(180), SITE(31635), nullptr, uint32_t(0)); });
(void)({ const Value t50126 = c2_27168; ({ const Value t50127[] = {x_27190, Y02_27191, Value(w_27188), Value(h4_27189), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t50126, NM(181), SITE(31636), t50127, uint32_t(7)); }); });
(void)({ const Value t50128 = c2_27168; ({ const Value t50129[] = {add(x_27190, Value((w_27188 * (0.5 - num(f3056(4.0, world_27172, n3_27163, i_27183)))))), add(Y02_27191, Value((h4_27189 * 0.5))), Value((w_27188 * 0.62)), Value((h4_27189 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t50128, NM(181), SITE(31637), t50129, uint32_t(7)); }); });
(void)({ const Value t50136 = ({ const Value t50130[] = {({ const Value t50131[] = {({ const Value t50132 = K_27162; ({ const Value t50133[] = {z_27164, ({ const Value t50134 = L3_27171; ({ const Value t50135[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t50134, NM(297), SITE(31638), t50135, uint32_t(1)); }); })}; invoke(t50132, NM(313), SITE(31639), t50133, uint32_t(2)); }); }), water5_27182, Value(0.35)}; call(mixc17_27170, undefined, t50131, uint32_t(3)); })}; call(css12_27169, undefined, t50130, uint32_t(1)); }); set(c2_27168, NM(27), t50136, SITE(31640)); t50136; });
(void)({ const Value t50137 = c2_27168; invoke(t50137, NM(182), SITE(31641), nullptr, uint32_t(0)); });
(void)({ const Value t50138 = c2_27168; invoke(t50138, NM(180), SITE(31642), nullptr, uint32_t(0)); });
(void)({ const Value t50139 = c2_27168; ({ const Value t50140[] = {x_27190, add(Y02_27191, Value((h4_27189 * 0.22))), Value((w_27188 * 0.95)), Value((h4_27189 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t50139, NM(181), SITE(31643), t50140, uint32_t(7)); }); });
(void)({ const Value t50143 = ({ const Value t50141[] = {({ const Value t50142[] = {water5_27182, get(L3_27171, NM(79), SITE(31644)), Value(0.16)}; call(mixc17_27170, undefined, t50142, uint32_t(3)); })}; call(css12_27169, undefined, t50141, uint32_t(1)); }); set(c2_27168, NM(27), t50143, SITE(31645)); t50143; });
(void)({ const Value t50144 = c2_27168; invoke(t50144, NM(182), SITE(31646), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cane 87718
Value f3104(Value K_27604, Value n3_27605, Value z_27606, Value i0_27607, Value N8_27608, Value x02_27609, Value dx_27610, Value SP_27611, Value Y_27612) { Globals& G = *now_; 
const Value t50961 = K_27604; needObject(t50961); Value c2_27613 = get(t50961, NM(160), SITE(32121)); Value css12_27614 = get(t50961, NM(263), SITE(32122)); Value mixc17_27615 = get(t50961, NM(264), SITE(32123)); Value L3_27616 = get(t50961, NM(192), SITE(32124)); Value world_27617 = get(t50961, NM(150), SITE(32125)); Value tone3_27618 = get(t50961, NM(313), SITE(32126)); Value f3_27619 = get(t50961, NM(202), SITE(32127)); Value dz_27620 = get(t50961, NM(314), SITE(32128)); double m3_27621 = (num(f3_27619) / num(add(z_27606, dz_27620))); Value F7_27622 = element(G.CANE_2854, z_27606); Value sd_27623 = get(world_27617, NM(137), SITE(32129)); Value ripe_27624 = ({ const Value t50962[] = {K_27604}; call(G.season2_2826, undefined, t50962, uint32_t(1)); }); double wind_27625 = (std::sin((num(get(K_27604, NM(154), SITE(32130))) * 0.8)) * 0.12);

Value green4_27628 = ({ const Value t50963[] = {z_27606, ({ const Value t50964 = L3_27616; ({ const Value t50965[] = {({ const Value t50966[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_27624) * 0.4))}; call(mixc17_27615, undefined, t50966, uint32_t(3)); })}; invoke(t50964, NM(297), SITE(32131), t50965, uint32_t(1)); }); })}; call(tone3_27618, undefined, t50963, uint32_t(2)); }); Value soil_27629 = ({ const Value t50967[] = {z_27606, ({ const Value t50968 = L3_27616; ({ const Value t50969[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t50968, NM(297), SITE(32132), t50969, uint32_t(1)); }); })}; call(tone3_27618, undefined, t50967, uint32_t(2)); }); Value run9_27630 = Value(array());
Box* l_27631 = box(Value(array())); Box* what_27632 = box(Value(0.0));

{ double i_27637 = 0.0;
for (; less(Value(i_27637), N8_27608, 0); (i_27637 = (i_27637 + 1.0))) {
{
double X_27638 = (num(add(i0_27607, Value(i_27637))) * num(dx_27610)); double u_27639 = ({ double t50971 = (X_27638 / num(F7_27622)); (t50971 - std::floor((X_27638 / num(F7_27622)))); }); Value on13_27640 = ({ const Value t50979 = ({ const bool t50976 = ((less(({ const Value t50972[] = {K_27604, Value(X_27638), TX(2137)}; call(G.share6_2852, undefined, t50972, uint32_t(3)); }), Value(0.55), 1) && (u_27639 > 0.05)) && (u_27639 < 0.95)); !t50976 ? Value(t50976) : ({ const bool t50975 = less(z_27606, Value(130.0), 1); t50975 ? Value(t50975) : ({ const Value t50973 = K_27604; ({ const Value t50974[] = {Value(X_27638), Value(26.0)}; invoke(t50973, NM(332), SITE(32133), t50974, uint32_t(2)); }); }); }); }); !truthy(t50979) ? t50979 : Value(less(({ const Value t50977 = get(K_27604, NM(79), SITE(32134)); ({ const Value t50978[] = {Value(X_27638), z_27606}; invoke(t50977, NM(333), SITE(32135), t50978, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_27641 = (truthy(on13_27640) ? f3106(X_27638, sd_27623, F7_27622, n3_27605) : (-1.0)); double w_27642 = ((h4_27641 < 0.0) ? 0.0 : ((h4_27641 == 0.0) ? 1.0 : ((h4_27641 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_27642), what_27632->v)) {
{
(void)f3107(l_27631, run9_27630, what_27632);
(void)(what_27632->v = Value(w_27642));
}
}
if (truthy(w_27642)) {
(void)({ const Value t50980 = l_27631->v; ({ const Value t50981[] = {listed({add(x02_27609, Value((i_27637 * num(SP_27611)))), element(Y_27612, i_27637), Value(h4_27641), add(i0_27607, Value(i_27637))})}; invoke(t50980, NM(2), SITE(32136), t50981, uint32_t(1)); }); });
}
}
} }
(void)f3107(l_27631, run9_27630, what_27632);
for (Walk t50982(run9_27630); t50982.next();) { const Value t50983 = listOf(t50982.now()); Value w_27643 = element(t50983, 0.0); Value q2_27644 = element(t50983, 1.0);
{
(void)({ const Value t50984 = c2_27613; invoke(t50984, NM(180), SITE(32137), nullptr, uint32_t(0)); });
if (equal(w_27643, Value(1.0))) {
{
double d_27645 = Jmax(1.4, (({ Value t50989 = ({ const Value t50985 = K_27604; ({ const Value t50986[] = {Value(0.0), Value((num(z_27606) * 0.84))}; invoke(t50985, NM(324), SITE(32138), t50986, uint32_t(2)); }); }); (num(t50989) - num(({ const Value t50987 = K_27604; ({ const Value t50988[] = {Value(0.0), z_27606}; invoke(t50987, NM(324), SITE(32139), t50988, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t50990 = c2_27613; ({ const Value t50991[] = {element(element(q2_27644, 0.0), 0.0), element(element(q2_27644, 0.0), 1.0)}; invoke(t50990, NM(187), SITE(32140), t50991, uint32_t(2)); }); });
for (Walk t50992(q2_27644); t50992.next();) { Value p_27646 = t50992.now();
(void)({ const Value t50993 = c2_27613; ({ const Value t50994[] = {element(p_27646, 0.0), element(p_27646, 1.0)}; invoke(t50993, NM(186), SITE(32141), t50994, uint32_t(2)); }); });
}
for (Walk t50995(({ const Value t50997 = ({ const Value t50996 = q2_27644; invoke(t50996, NM(232), SITE(32142), nullptr, uint32_t(0)); }); invoke(t50997, NM(222), SITE(32143), nullptr, uint32_t(0)); })); t50995.next();) { Value p_27647 = t50995.now();
(void)({ const Value t50998 = c2_27613; ({ const Value t50999[] = {element(p_27647, 0.0), add(element(p_27647, 1.0), Value(d_27645))}; invoke(t50998, NM(186), SITE(32144), t50999, uint32_t(2)); }); });
}
(void)({ const Value t51000 = c2_27613; invoke(t51000, NM(185), SITE(32145), nullptr, uint32_t(0)); });
(void)({ const Value t51002 = ({ const Value t51001[] = {soil_27629, Value(0.9)}; call(css12_27614, undefined, t51001, uint32_t(2)); }); set(c2_27613, NM(27), t51002, SITE(32146)); t51002; });
(void)({ const Value t51003[] = {Value(function(w3108, "", 0, {c2_27613}, 2))}; call(G.plain_506, undefined, t51003, uint32_t(1)); });
continue;
}
}
(void)({ const Value t51004 = c2_27613; ({ const Value t51005[] = {element(element(q2_27644, 0.0), 0.0), add(element(element(q2_27644, 0.0), 1.0), Value(2.0))}; invoke(t51004, NM(187), SITE(32147), t51005, uint32_t(2)); }); });
for (Walk t51006(q2_27644); t51006.next();) { Value p_27648 = t51006.now();
{
Value j_27649 = ({ const Value t51007[] = {element(p_27648, 3.0), n3_27605}; call(G.hash_260, undefined, t51007, uint32_t(2)); }); double k_27650 = (equal(w_27643, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t51008 = c2_27613; ({ const Value t51009[] = {Value((({ Value t51010 = element(p_27648, 0.0); (num(t51010) - (num(SP_27611) * 0.3)); }) + ((wind_27625 * m3_27621) * k_27650))), Value(({ Value t51012 = element(p_27648, 1.0); (num(t51012) - (num(({ Value t51011 = element(p_27648, 2.0); add(t51011, Value((k_27650 * ((0.7 * num(j_27649)) - 0.2)))); })) * m3_27621)); }))}; invoke(t51008, NM(186), SITE(32148), t51009, uint32_t(2)); }); });
(void)({ const Value t51013 = c2_27613; ({ const Value t51014[] = {({ Value t51015 = element(p_27648, 0.0); add(t51015, Value((num(SP_27611) * 0.2))); }), Value(({ Value t51017 = element(p_27648, 1.0); (num(t51017) - (({ Value t51016 = element(p_27648, 2.0); (num(t51016) - (k_27650 * (0.2 + (0.3 * num(j_27649))))); }) * m3_27621)); }))}; invoke(t51013, NM(186), SITE(32149), t51014, uint32_t(2)); }); });
}
}
(void)({ const Value t51018 = c2_27613; ({ const Value t51019[] = {element(({ const Value t51020 = q2_27644; ({ const Value t51021[] = {Value((-1.0))}; invoke(t51020, NM(54), SITE(32150), t51021, uint32_t(1)); }); }), 0.0), add(element(({ const Value t51022 = q2_27644; ({ const Value t51023[] = {Value((-1.0))}; invoke(t51022, NM(54), SITE(32151), t51023, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t51018, NM(186), SITE(32152), t51019, uint32_t(2)); }); });
(void)({ const Value t51024 = c2_27613; invoke(t51024, NM(185), SITE(32153), nullptr, uint32_t(0)); });
(void)({ const Value t51029 = ({ const Value t51025[] = {(equal(w_27643, Value(3.0)) ? green4_27628 : ({ const Value t51026[] = {z_27606, ({ const Value t51027 = L3_27616; ({ const Value t51028[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t51027, NM(297), SITE(32154), t51028, uint32_t(1)); }); })}; call(tone3_27618, undefined, t51026, uint32_t(2)); }))}; call(css12_27614, undefined, t51025, uint32_t(1)); }); set(c2_27613, NM(27), t51029, SITE(32155)); t51029; });
(void)({ const Value t51030[] = {Value(function(w3109, "", 0, {c2_27613}, 2))}; call(G.row_503, undefined, t51030, uint32_t(1)); });
if (less(z_27606, Value(300.0), 0)) {
{
(void)({ const Value t51032 = ({ const Value t51031[] = {get(K_27604, NM(49), SITE(32156)), Value(0.3)}; call(css12_27614, undefined, t51031, uint32_t(2)); }); set(c2_27613, NM(179), t51032, SITE(32157)); t51032; });
(void)({ const double t51033 = 0.7; set(c2_27613, NM(183), Value(t51033), SITE(32158)); t51033; });
(void)({ const Value t51034 = c2_27613; invoke(t51034, NM(184), SITE(32159), nullptr, uint32_t(0)); });
}
}
if ((equal(w_27643, Value(3.0)) && less(z_27606, Value(300.0), 0))) {
{
(void)({ const Value t51035 = c2_27613; invoke(t51035, NM(180), SITE(32160), nullptr, uint32_t(0)); });
for (Walk t51036(q2_27644); t51036.next();) { Value p_27651 = t51036.now();
{ double e_27652 = 0.0;
for (; ({ double t51038 = e_27652; (t51038 < (less(z_27606, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_27652 = (e_27652 + 1.0))) {
{
Value x_27653 = ({ Value t51040 = element(p_27651, 0.0); add(t51040, Value((num(SP_27611) * num(({ const Value t51039[] = {element(p_27651, 3.0), Value(e_27652), Value(7.0)}; call(G.hash_260, undefined, t51039, uint32_t(3)); }))))); }); double t_27654 = (({ double t51042 = (0.5 + (0.45 * num(({ const Value t51041[] = {element(p_27651, 3.0), Value(e_27652), Value(8.0)}; call(G.hash_260, undefined, t51041, uint32_t(3)); })))); (t51042 * num(element(p_27651, 2.0))); }) * m3_27621);
(void)({ const Value t51043 = c2_27613; ({ const Value t51044[] = {x_27653, add(element(p_27651, 1.0), Value(1.0))}; invoke(t51043, NM(187), SITE(32161), t51044, uint32_t(2)); }); });
(void)({ const Value t51045 = c2_27613; ({ const Value t51046[] = {add(x_27653, Value(((wind_27625 * m3_27621) * 0.4))), Value((num(element(p_27651, 1.0)) - t_27654))}; invoke(t51045, NM(186), SITE(32162), t51046, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t51049 = ({ const Value t51047[] = {({ const Value t51048[] = {green4_27628, G.BLACK15_2816, Value(0.3)}; call(mixc17_27615, undefined, t51048, uint32_t(3)); }), Value(0.5)}; call(css12_27614, undefined, t51047, uint32_t(2)); }); set(c2_27613, NM(179), t51049, SITE(32163)); t51049; });
(void)({ const double t51050 = 0.8; set(c2_27613, NM(183), Value(t51050), SITE(32164)); t51050; });
(void)({ const Value t51051 = c2_27613; invoke(t51051, NM(184), SITE(32165), nullptr, uint32_t(0)); });
if (less(ripe_27624, Value(0.4), 1)) {
{
(void)({ const Value t51052 = c2_27613; invoke(t51052, NM(180), SITE(32166), nullptr, uint32_t(0)); });
for (Walk t51053(q2_27644); t51053.next();) { Value p_27655 = t51053.now();
if (less(({ const Value t51054[] = {element(p_27655, 3.0), Value(9.0)}; call(G.hash_260, undefined, t51054, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_27656 = ({ Value t51055 = element(p_27655, 1.0); (num(t51055) - (num(add(element(p_27655, 2.0), Value(0.5))) * m3_27621)); });
(void)({ const Value t51056 = c2_27613; ({ const Value t51057[] = {element(p_27655, 0.0), Value((y_27656 + (0.6 * m3_27621)))}; invoke(t51056, NM(187), SITE(32167), t51057, uint32_t(2)); }); });
(void)({ const Value t51058 = c2_27613; ({ const Value t51059[] = {add(add(element(p_27655, 0.0), Value((wind_27625 * m3_27621))), Value((0.3 * m3_27621))), Value((y_27656 - (0.3 * m3_27621)))}; invoke(t51058, NM(186), SITE(32168), t51059, uint32_t(2)); }); });
}
}
}
(void)({ const Value t51064 = ({ const Value t51060[] = {({ const Value t51061[] = {z_27606, ({ const Value t51062 = L3_27616; ({ const Value t51063[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t51062, NM(297), SITE(32169), t51063, uint32_t(1)); }); })}; call(tone3_27618, undefined, t51061, uint32_t(2)); }), Value((0.75 * num(ripe_27624)))}; call(css12_27614, undefined, t51060, uint32_t(2)); }); set(c2_27613, NM(179), t51064, SITE(32170)); t51064; });
(void)({ const double t51065 = Jmax(0.9, (0.2 * m3_27621)); set(c2_27613, NM(183), Value(t51065), SITE(32171)); t51065; });
(void)({ const Value t51066 = c2_27613; invoke(t51066, NM(184), SITE(32172), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 90996
Value w3152(const Call& c) { (void)c;      
return construct(global(NM(483), SITE(32948)), nullptr, uint32_t(0));
}
// G17 93980
Value f3335(Value X_29280, Value world_29266) { 
return ({ const Value t55144 = world_29266; ({ const Value t55145[] = {X_29280}; invoke(t55144, NM(42), SITE(34591), t55145, uint32_t(1)); }); });
}
// front6 94151
bool f3350(Value p_29390, Value K_29361, double Zc_29372, Value G17_29371) { 
return (({ double t55506 = ({ double t55503 = ({ Value t55501 = element(p_29390, 3.0); (num(t55501) * ({ Value t55500 = get(K_29361, NM(78), SITE(34828)); (num(t55500) - num(element(p_29390, 0.0))); })); }); (t55503 + ({ Value t55502 = element(p_29390, 4.0); (num(t55502) * (Zc_29372 - num(element(p_29390, 1.0)))); })); }); (t55506 + ({ Value t55505 = element(p_29390, 5.0); (num(t55505) * ({ double t55504 = (num(get(K_29361, NM(777), SITE(34829))) - num(G17_29371)); (t55504 - num(element(p_29390, 2.0))); })); })); }) > 0.0);
}
// mixc 94306
Value w3379(const Call& c) { (void)c;     Value p_29519 = c[0]; 
return p_29519;
}
// path4 98240
Value f3536(Value c2_30728, Value l1_30758, Value r12_30759, Value l2_30760, Value r22_30761, Value ya_30762, Value yb_30763, Value yc_30764, Value yd_30765) { 
(void)({ const Value t58305 = c2_30728; invoke(t58305, NM(180), SITE(36579), nullptr, uint32_t(0)); });
(void)({ const Value t58306 = c2_30728; ({ Arr* t58307 = array(1); spread(t58307, f3535(0.0, 0.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)); const Value t58307r = invoke(t58306, NM(187), SITE(36580), t58307->a, uint32_t(t58307->n)); keep(t58307); t58307r; }); });
(void)({ const Value t58308 = c2_30728; ({ Arr* t58309 = array(1); spread(t58309, f3535(1.0, 0.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)); const Value t58309r = invoke(t58308, NM(186), SITE(36581), t58309->a, uint32_t(t58309->n)); keep(t58309); t58309r; }); });
(void)({ const Value t58310 = c2_30728; ({ Arr* t58311 = array(1); spread(t58311, f3535(1.0, 1.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)); const Value t58311r = invoke(t58310, NM(186), SITE(36582), t58311->a, uint32_t(t58311->n)); keep(t58311); t58311r; }); });
(void)({ const Value t58312 = c2_30728; ({ Arr* t58313 = array(1); spread(t58313, f3535(0.0, 1.0, l1_30758, r12_30759, l2_30760, r22_30761, ya_30762, yb_30763, yc_30764, yd_30765)); const Value t58313r = invoke(t58312, NM(186), SITE(36583), t58313->a, uint32_t(t58313->n)); keep(t58313); t58313r; }); });
(void)({ const Value t58314 = c2_30728; invoke(t58314, NM(185), SITE(36584), nullptr, uint32_t(0)); });
return undefined;
}
// function 98400
Value w3552(const Call& c) { (void)c;   const Value B13_30901 = c.fn->held_()[0]; const Value z_30871 = c.fn->held_()[1];  Value q2_30923 = c[0]; 
return listed({get(q2_30923, NM(78), SITE(36767)), Value(({ double t58655 = ((num(({ const Value t58654 = ({ Value t58652; t58652 = element(({ const Value t58653 = element(B13_30901, get(q2_30923, NM(116), SITE(36768))); if (t58653.none()) goto L58651; get(t58653, NM(198), SITE(36769)); }), 0.0); L58651: t58652; }); truthy(t58654) ? t58654 : Value(30.0); })) / 2.0) + 8.0); (t58655 + (num(z_30871) * 0.06)); }))});
}
// function 98553
Value w3563(const Call& c) { (void)c;     Value q2_31030 = c[0]; 
return Value((equal(get(q2_31030, NM(57), SITE(36847)), TX(204)) && less(get(q2_31030, NM(139), SITE(36848)), Value(90.0), 0)));
}
// at15 105040
Value f3844(double dx__33193, double dn__33194, double y_33195, double mx_33181, double mn_33182, Value p_33156, Value side7_33157, Value o_33158, Value h4_33161, Value out10_33155, Value hx7_33162, Value hd_33163, double flat11_33168, double sunk_33178) { Globals& G = *now_; 
double dx_33196 = (dx__33193 + mx_33181); double dn_33197 = (dn__33194 + mn_33182);
Value b_33198 = ({ const Value t64027[] = {p_33156, Value((num(side7_33157) * num(add(o_33158, Value(dn_33197)))))}; call(G.bow2_3475, undefined, t64027, uint32_t(2)); });
return listed({({ Value t64029 = ({ Value t64028 = get(p_33156, NM(7), SITE(39407)); add(t64028, Value((num(get(p_33156, NM(160), SITE(39408))) * num(b_33198)))); }); add(t64029, Value((num(get(p_33156, NM(146), SITE(39409))) * dx_33196))); }), Value(((({ double t64033 = ({ double t64032 = ({ double t64031 = (num(h4_33161) - num(get(out10_33155, NM(8), SITE(39410)))); (t64031 + (({ double t64030 = (num(hx7_33162) * dx__33193); (t64030 + (num(hd_33163) * dn__33194)); }) * flat11_33168)); }); (t64032 + (num(hx7_33162) * mx_33181)); }); (t64033 + (num(hd_33163) * mn_33182)); }) + y_33195) - sunk_33178)), Value(({ Value t64035 = ({ Value t64034 = get(p_33156, NM(139), SITE(39411)); add(t64034, Value((num(get(p_33156, NM(146), SITE(39412))) * num(b_33198)))); }); (num(t64035) - (num(get(p_33156, NM(160), SITE(39413))) * dx_33196)); }))});
}
// r 105239
Value f3877(Value e_33538, Value sd_33509, Box* i_33522, Box* j_33518, Value side7_33520) { Globals& G = *now_; 
return ({ const Value t64597[] = {sd_33509, add(Value(1730.0), e_33538), ({ double t64598 = (num(i_33522->v) * 64.0); add(Value(t64598), j_33518->v); }), side7_33520}; call(G.hash_260, undefined, t64597, uint32_t(4)); });
}
Value w3877(const Call& c) { (void)c; const Value sd_33509 = c.fn->held_()[0]; Box* i_33522 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33518 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33520 = c.fn->held_()[3]; return Value(f3877(c[0], sd_33509, i_33522, j_33518, side7_33520)); }
// function 105752
Value w3980(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34052 = c.fn->held_()[0];  Value e_34059 = c[0]; 
return ({ const Value t65528[] = {sc_34052, get(e_34059, NM(1130), SITE(40548))}; call(G.A__3553, undefined, t65528, uint32_t(2)); });
}
// lookOf6 105799
Value f3997(Value sc_34106, Value cut3_34107) { Globals& G = *now_; 
Value id_34108 = get(get(get(sc_34106, NM(4), SITE(40640)), NM(79), SITE(40641)), NM(50), SITE(40642));
if (truthy(({ const Value t65587 = ({ const bool t65585 = equal(id_34108, TX(146)); !t65585 ? Value(t65585) : get(cut3_34107, NM(1315), SITE(40643)); }); !truthy(t65587) ? t65587 : Value(!truthy(({ Value t65586 = get(G.TYPE_3563, NM(1348), SITE(40644)); element(t65586, get(cut3_34107, NM(57), SITE(40645))); }))); }))) {
return get(G.LOOKS3_3562, NM(1725), SITE(40646));
}
if (({ Value t65589 = ({ const Value t65588[] = {id_34108, get(cut3_34107, NM(57), SITE(40647))}; call(G.soilOf2_1864, undefined, t65588, uint32_t(2)); }); !equal(t65589, ({ 0.0; undefined; })); })) {
return get(G.LOOKS3_3562, NM(60), SITE(40648));
}
return ({ const Value t65595 = ({ Value t65594 = G.LOOKS3_3562; element(t65594, ({ const Value t65593 = ({ Value t65591; t65591 = ({ const Value t65592 = element(G.TYPE_3563, id_34108); if (t65592.none()) goto L65590; element(t65592, get(cut3_34107, NM(57), SITE(40649))); }); L65590: t65591; }); truthy(t65593) ? t65593 : (equal(id_34108, TX(146)) ? TX(203) : element(G.BASE_3564, id_34108)); })); }); truthy(t65595) ? t65595 : get(G.LOOKS3_3562, NM(375), SITE(40650)); });
}
// p 106279
Value f4024(Value x_34369, double z_34370, Value T5_34354) { 
return ({ const Value t65972 = T5_34354; ({ const Value t65973[] = {x_34369, Value(z_34370), add(({ const Value t65974 = T5_34354; ({ const Value t65975[] = {x_34369, Value(z_34370)}; invoke(t65974, NM(664), SITE(40860), t65975, uint32_t(2)); }); }), Value(0.03))}; invoke(t65972, NM(126), SITE(40861), t65973, uint32_t(3)); }); });
}
// function 107198
Value w4083(const Call& c) { (void)c;     Value p_34826 = c[0]; Value q2_34827 = c[1]; 
return Value((num(p_34826) - num(q2_34827)));
}
// lines5 110023
Value f4187(double s2_35632, Value w_35600) { 
Value q2_35633 = ({ const Value t67974 = w_35600; ({ const Value t67975[] = {Value(s2_35632)}; invoke(t67974, NM(147), SITE(41803), t67975, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t67978 = (3.7 * (num(({ Value t67976 = get(q2_35633, NM(146), SITE(41804)); add(t67976, get(q2_35633, NM(265), SITE(41805))); })) - 1.0)); add(Value(t67978), ({ const Value t67977 = get(q2_35633, NM(1345), SITE(41806)); truthy(t67977) ? t67977 : Value(0.0); })); }), Value(1.78))});
}
// r 110682
Value f4253(double n4_36277, Value w_36268, Value i_36269) { Globals& G = *now_; 
return ({ const Value t68894[] = {get(w_36268, NM(137), SITE(42210)), Value(1471.0), ({ const Value t68895 = get(i_36269, NM(137), SITE(42211)); truthy(t68895) ? t68895 : Value(double(i32(num(get(i_36269, NM(78), SITE(42212)))) | i32(0.0))); }), Value(n4_36277)}; call(G.hash_260, undefined, t68894, uint32_t(4)); });
}
// function 112635
Value w4286(const Call& c) { (void)c;     Value q2_36451 = c[0]; 
return get(q2_36451, NM(127), SITE(43044));
}
// tone3 113808
Value w4469(const Call& c) { (void)c;     Value q2_37472 = c[0]; 
return q2_37472;
}
// function 114353
Value w4491(const Call& c) { (void)c;     Value a2_37630 = c[0]; Value b_37631 = c[1]; 
return Value(({ Value t71423 = get(b_37631, NM(248), SITE(44565)); (num(t71423) - num(get(a2_37630, NM(248), SITE(44566)))); }));
}
// clocks 115084
Value f4563(Value A3_38093, Value st4_38094) { Globals& G = *now_; 
Value m3_38095 = get(get(A3_38093, NM(4), SITE(45050)), NM(123), SITE(45051)); Value s2_38096 = ({ Value t72323 = get(m3_38095, NM(78), SITE(45052)); add(t72323, get(G.TOWER3_3689, NM(114), SITE(45053))); });
if ((((!truthy(get(({ const Value t72324[] = {get(A3_38093, NM(4), SITE(45054))}; call(G.siteOf_3693, undefined, t72324, uint32_t(1)); }), NM(1761), SITE(45055))) || ({ Value t72325 = get(st4_38094, NM(153), SITE(45056)); equal(t72325, ({ 0.0; undefined; })); })) || ((num(s2_38096) - num(get(st4_38094, NM(78), SITE(45057)))) > 420.0)) || ({ Value t72326 = add(s2_38096, Value(8.0)); less(t72326, get(st4_38094, NM(78), SITE(45058)), 0); }))) {
return undefined;
}
Value H6_38097 = ({ const Value t72328 = A3_38093; Value t72327 = get(t72328, NM(1829), SITE(45059)); if (!truthy(t72327)) { t72327 = ({ const Value t72329[] = {Value(8.0)}; construct(G.Heap_3984, t72329, uint32_t(1)); }); set(t72328, NM(1829), t72327, SITE(45060)); } t72327; }); Value e_38098 = get(A3_38093, NM(954), SITE(45061)); double o0_38099 = ({ double t72330 = (G.EL2_3891 - 0.15); (t72330 - num(get(G.TOWER3_3689, NM(248), SITE(45062)))); });
(void)({ const double t72331 = 0.0; set(H6_38097, NM(146), Value(t72331), SITE(45063)); t72331; });
(void)({ const Value t72333 = ({ const Value t72332[] = {get(st4_38094, NM(153), SITE(45064))}; call(G.hands_3690, undefined, t72332, uint32_t(1)); }); ({ const Value t72334[] = {Value(function(w4565, "", 2, {H6_38097, Value(o0_38099), A3_38093, m3_38095, e_38098}, 2))}; invoke(t72333, NM(21), SITE(45065), t72334, uint32_t(1)); }); });
(void)({ const Value t72335 = get(A3_38093, NM(339), SITE(45066)); ({ const Value t72336[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t72335, NM(200), SITE(45067), t72336, uint32_t(2)); }); });
(void)({ const Value t72337 = get(A3_38093, NM(339), SITE(45068)); ({ const Value t72338[] = {TX(1847), get(H6_38097, NM(202), SITE(45069)), Value((num(get(H6_38097, NM(146), SITE(45070))) * 7.0))}; invoke(t72337, NM(942), SITE(45071), t72338, uint32_t(3)); }); });
return undefined;
}
Value w4563(const Call& c) { (void)c;  return Value(f4563(c[0], c[1])); }
// line9 115232
Value w4585(const Call& c) { (void)c;   const Value g_38196 = c.fn->held_()[0]; const double x02_38192 = num(c.fn->held_()[1]); const double u_38193 = num(c.fn->held_()[2]);  Value l_38206 = restArgs(c, 0); 
return ({ const Value t72573 = l_38206; ({ const Value t72574[] = {Value(function(w4586, "", 2, {g_38196, Value(x02_38192), Value(u_38193)}, 2))}; invoke(t72573, NM(21), SITE(45248), t72574, uint32_t(1)); }); });
}
// w 115239
double f4587(double y_38216) { 
return (3.4 - ((2.7 * y_38216) / 30.0));
}
// function 118601
Value w4673(const Call& c) { (void)c;   const Value poly2_38723 = c.fn->held_()[0]; const Value v_38725 = c.fn->held_()[1]; const Value a2_38726 = c.fn->held_()[2]; const Value b_38727 = c.fn->held_()[3];  Value q2_38731 = c[0]; Value i_38732 = c[1]; 
Value r_38733 = element(poly2_38723, ({ Value t73187 = add(i_38732, Value(1.0)); Jmod(num(t73187), num(lengthOf(poly2_38723, SITE(45617)))); })); Value s2_38734 = element(v_38725, i_38732); Value t_38735 = element(v_38725, ({ Value t73188 = add(i_38732, Value(1.0)); Jmod(num(t73188), num(lengthOf(poly2_38723, SITE(45618)))); }));
if (less(s2_38734, Value(0.0), 2)) {
(void)({ const Value t73189 = a2_38726; ({ const Value t73190[] = {q2_38731}; invoke(t73189, NM(2), SITE(45619), t73190, uint32_t(1)); }); });
}
if (less(s2_38734, Value(0.0), 3)) {
(void)({ const Value t73191 = b_38727; ({ const Value t73192[] = {q2_38731}; invoke(t73191, NM(2), SITE(45620), t73192, uint32_t(1)); }); });
}
if (((num(s2_38734) * num(t_38735)) < 0.0)) {
{
double k_38736 = (num(s2_38734) / (num(s2_38734) - num(t_38735))); Value m3_38737 = made(SHAPE(671), {({ const Value t73193 = get(q2_38731, NM(254), SITE(45621)); ({ const Value t73194[] = {Value(function(w4674, "", 2, {r_38733, Value(k_38736)}, 2))}; invoke(t73193, NM(16), SITE(45622), t73194, uint32_t(1)); }); }), ({ const Value t73195 = get(q2_38731, NM(146), SITE(45623)); ({ const Value t73196[] = {Value(function(w4675, "", 2, {r_38733, Value(k_38736)}, 2))}; invoke(t73195, NM(16), SITE(45624), t73196, uint32_t(1)); }); })});
(void)({ const Value t73197 = a2_38726; ({ const Value t73198[] = {m3_38737}; invoke(t73197, NM(2), SITE(45625), t73198, uint32_t(1)); }); });
(void)({ const Value t73199 = b_38727; ({ const Value t73200[] = {m3_38737}; invoke(t73199, NM(2), SITE(45626), t73200, uint32_t(1)); }); });
}
}
return undefined;
}
// function 118647
Value w4686(const Call& c) { (void)c;     Value v_38817 = c[0]; Value i_38818 = c[1]; 
return (truthy(v_38817) ? i_38818 : Value((-1.0)));
}
// fade 118725
Value f4697(double t_38897, Value W22_38878) { 
return ((t_38897 <= 0.0) ? Value(0.5) : ((t_38897 >= 1.0) ? Value(0.0) : element(W22_38878, double(i32((t_38897 * 256.0)) | i32(0.0)))));
}
// fine 118881
Value w4727(const Call& c) { Globals& G = *now_; (void)c;   const double k_39011 = num(c.fn->held_()[0]); const double W9_39012 = num(c.fn->held_()[1]); const double H6_39013 = num(c.fn->held_()[2]); const Value top3_39016 = c.fn->held_()[3]; const Value d_39014 = c.fn->held_()[4];  Value x_39037 = c[0]; 
Value v_39038 = ({ const Value t73606[] = {Value(((num(x_39037) * k_39011) + 4.0)), Value(4.0), Value((W9_39012 - 6.0))}; call(G.clamp4_256, undefined, t73606, uint32_t(3)); }); double i_39039 = std::floor(num(v_39038));
return ({ const Value t73607[] = {f4728(i_39039, H6_39013, top3_39016, k_39011, d_39014, W9_39012), f4728((i_39039 + 1.0), H6_39013, top3_39016, k_39011, d_39014, W9_39012), Value((num(v_39038) - i_39039))}; call(G.mix3_257, undefined, t73607, uint32_t(3)); });
}
// function 118974
Value w4744(const Call& c) { (void)c;     Value v_39145 = c[0]; 
return Value((num(v_39145) * 0.5));
}
// put7 119163
Value f4770(Value p_39290, Value uv_39291, Value k_39292, Value m3_39293, Value n3_39294, Value V5_39120, Value len2_39081) { 
return ({ const Value t74643 = V5_39120; ({ const Value t74644[] = {Value((num(element(p_39290, 0.0)) / 100.0)), Value((num(element(p_39290, 1.0)) / 100.0)), Value((({ double t74645 = (num(len2_39081) / 2.0); (t74645 - num(element(p_39290, 2.0))); }) / 100.0)), element(uv_39291, 0.0), element(uv_39291, 1.0), k_39292, m3_39293, element(n3_39294, 0.0), element(n3_39294, 1.0), Value((-num(element(n3_39294, 2.0))))}; invoke(t74643, NM(2), SITE(46455), t74644, uint32_t(10)); }); });
}
Value w4770(const Call& c) { (void)c; const Value V5_39120 = c.fn->held_()[0]; const Value len2_39081 = c.fn->held_()[1]; return Value(f4770(c[0], c[1], c[2], c[3], c[4], V5_39120, len2_39081)); }
// function 119323
Value w4811(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_39069 = c.fn->held_()[0];  Value p_39496 = c[0]; 
return Value(({ double t74897 = std::fabs(num(element(p_39496, 0.0))); (t74897 - num(({ const Value t74896[] = {get(E2_39069, NM(970), SITE(46570)), element(p_39496, 2.0)}; call(G.line4_4018, undefined, t74896, uint32_t(2)); }))); }));
}
// wide 119366
Value w4826(const Call& c) { (void)c;   const Value X__39338 = c.fn->held_()[0]; const Value skin3_39339 = c.fn->held_()[1]; const Value W9_39314 = c.fn->held_()[2]; const Value E2_39069 = c.fn->held_()[3]; const Value len2_39081 = c.fn->held_()[4];  Value y_39535 = c[0]; 
return f4800(y_39535, ({ const Value t74942 = skin3_39339; ({ const Value t74943[] = {y_39535}; invoke(t74942, NM(387), SITE(46590), t74943, uint32_t(1)); }); }), W9_39314, E2_39069, len2_39081);
}
// function 119659
Value w4882(const Call& c) { (void)c;   const Value side7_39068 = c.fn->held_()[0];  Value v_39975 = c[0]; 
return (truthy(get(side7_39068, NM(662), SITE(46653))) ? ({ const Value t75106 = side7_39068; ({ const Value t75107[] = {v_39975}; invoke(t75106, NM(662), SITE(46652), t75107, uint32_t(1)); }); }) : v_39975);
}
// taxi 121895
Value f4931(Value P15_40166) { Globals& G = *now_; 
Value d_40167 = ({ const Value t75570[] = {Value(177.0), Value(26.0), Value(194.0), Value(18.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t75570, uint32_t(7)); });
(void)({ const Value t75571 = P15_40166; ({ const Value t75572[] = {({ const Value t75573[] = {Value((-24.0)), Value(172.0), Value(24.0), Value(178.0), Value(1.5)}; call(G.bx2_4025, undefined, t75573, uint32_t(5)); }), TX(2581)}; invoke(t75571, NM(202), SITE(46884), t75572, uint32_t(2)); }); });
(void)({ const Value t75574 = P15_40166; ({ const Value t75575[] = {d_40167, listed({Value(226.0), Value(224.0), Value(208.0)})}; invoke(t75574, NM(202), SITE(46885), t75575, uint32_t(2)); }); });
(void)({ const Value t75576 = P15_40166; ({ const Value t75577[] = {d_40167, Value(177.0), Value(195.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t75576, NM(266), SITE(46886), t75577, uint32_t(4)); }); });
(void)({ const Value t75578 = P15_40166; ({ const Value t75579[] = {({ const Value t75580[] = {Value((-19.0)), Value(182.0), Value(19.0), Value(185.0), Value(1.0)}; call(G.bx2_4025, undefined, t75580, uint32_t(5)); }), listed({Value(44.0), Value(74.0), Value(130.0)})}; invoke(t75578, NM(202), SITE(46887), t75579, uint32_t(2)); }); });
(void)({ const Value t75581 = P15_40166; ({ const Value t75582[] = {d_40167, Value(0.5), TX(242), Value(0.6)}; invoke(t75581, NM(204), SITE(46888), t75582, uint32_t(4)); }); });
return undefined;
}
// lens3 138796
Value w5004(const Call& c) { Globals& G = *now_; (void)c;     const Value t76552 = c[0]; needObject(t76552); Value yaw_40570 = get(t76552, NM(767), SITE(47354)); Value pitch_40571 = get(t76552, NM(190), SITE(47355)); Value t76553 = get(t76552, NM(565), SITE(47356)); if (t76553.undef()) t76553 = Value(0.0); Value roll4_40572 = t76553; Value F7_40573 = get(t76552, NM(312), SITE(47357)); Value asp_40574 = get(t76552, NM(1886), SITE(47358)); Value t76554 = get(t76552, NM(612), SITE(47359)); if (t76554.undef()) t76554 = Value(0.0); Value cy_40575 = t76554; Value t76555 = get(t76552, NM(218), SITE(47360)); if (t76555.undef()) t76555 = Value(0.35); Value near13_40576 = t76555; Value t76556 = get(t76552, NM(363), SITE(47361)); if (t76556.undef()) t76556 = Value(60000.0); Value far7_40577 = t76556; 
double cy__40578 = std::cos(num(yaw_40570)); double sy_40579 = std::sin(num(yaw_40570)); double cp_40580 = std::cos(num(pitch_40571)); double sp_40581 = std::sin(num(pitch_40571)); double cr_40582 = std::cos(num(roll4_40572)); double sr_40583 = std::sin(num(roll4_40572));
Box* X_40584 = box(listed({Value(cy__40578), Value(0.0), Value(sy_40579)})); Value f3_40585 = listed({Value((sy_40579 * cp_40580)), Value(sp_40581), Value(((-cy__40578) * cp_40580))}); Box* Y_40586 = box(listed({Value(((-sy_40579) * sp_40581)), Value(cp_40580), Value((cy__40578 * sp_40581))}));
Value X12_40587 = ({ const Value t76557 = X_40584->v; ({ const Value t76558[] = {Value(function(w5005, "", 2, {Value(cr_40582), Value(reinterpret_cast<uint64_t>(Y_40586), 0), Value(sr_40583)}, 2))}; invoke(t76557, NM(16), SITE(47362), t76558, uint32_t(1)); }); }); Value Y12_40588 = ({ const Value t76559 = Y_40586->v; ({ const Value t76560[] = {Value(function(w5006, "", 2, {Value(cr_40582), Value(reinterpret_cast<uint64_t>(X_40584), 0), Value(sr_40583)}, 2))}; invoke(t76559, NM(16), SITE(47363), t76560, uint32_t(1)); }); });
(void)(X_40584->v = X12_40587);
(void)(Y_40586->v = Y12_40588);
Value m3_40589 = call(G.M42_4458, undefined, nullptr, uint32_t(0)); double a2_40590 = ({ Value t76561 = add(far7_40577, near13_40576); (num(t76561) / (num(far7_40577) - num(near13_40576))); }); double b_40591 = ({ double t76562 = (((-2.0) * num(far7_40577)) * num(near13_40576)); (t76562 / (num(far7_40577) - num(near13_40576))); });
{ double i_40596 = 0.0;
for (; (i_40596 < 3.0); (i_40596 = (i_40596 + 1.0))) {
{
(void)({ double t76566 = (i_40596 * 4.0); ({ const double t76565 = (num(({ Value t76564 = X_40584->v; element(t76564, i_40596); })) * num(F7_40573)); put(m3_40589, Value(t76566), Value(t76565)); t76565; }); });
(void)({ double t76570 = ((i_40596 * 4.0) + 1.0); ({ const double t76569 = ({ double t76568 = ((num(({ Value t76567 = Y_40586->v; element(t76567, i_40596); })) * num(F7_40573)) * num(asp_40574)); (t76568 + (num(cy_40575) * num(element(f3_40585, i_40596)))); }); put(m3_40589, Value(t76570), Value(t76569)); t76569; }); });
(void)({ double t76572 = ((i_40596 * 4.0) + 2.0); ({ const double t76571 = (num(element(f3_40585, i_40596)) * a2_40590); put(m3_40589, Value(t76572), Value(t76571)); t76571; }); });
(void)({ double t76574 = ((i_40596 * 4.0) + 3.0); ({ const Value t76573 = element(f3_40585, i_40596); put(m3_40589, Value(t76574), t76573); t76573; }); });
}
} }
(void)({ const double t76575 = b_40591; put(m3_40589, Value(14.0), Value(t76575)); t76575; });
(void)({ const double t76578 = ({ const double t76577 = ({ const double t76576 = 0.0; put(m3_40589, Value(15.0), Value(t76576)); t76576; }); put(m3_40589, Value(13.0), Value(t76577)); t76577; }); put(m3_40589, Value(12.0), Value(t76578)); t76578; });
return m3_40589;
}
// share9 139191
Value f5010(Value c2_40704, Value k_40675) { Globals& G = *now_; 
return ({ const Value t76787 = ({ const Value t76786 = element(G.PAINT3_3695, c2_40704); truthy(t76786) ? t76786 : get(G.PAINT3_3695, NM(358), SITE(47484)); }); ({ const Value t76788[] = {Value(function(w5011, "", 2, {k_40675}, 2))}; invoke(t76787, NM(16), SITE(47485), t76788, uint32_t(1)); }); });
}
// function 139834
Value w5023(const Call& c) { (void)c;   const Value k_40841 = c.fn->held_()[0];  Value n4_40844 = c[0]; Value i_40845 = c[1]; 
return Value((num(n4_40844) * num(element(k_40841, i_40845))));
}
// roof4 142936
Value f5047(Value P15_41004, Value i_41005, double room8_41006, Value side7_41007) { 
double e_41008 = 47.4; double s2_41009 = (equal(side7_41007, TX(9)) ? 1.0 : (-1.0)); double y_41010 = (e_41008 + 2.6);
if ((room8_41006 < (e_41008 - 1.0))) {
return undefined;
}

(void)({ const Value t77445 = P15_41004; ({ const Value t77446[] = {glue({TX(2677), Value((e_41008 - 0.5)), TX(2678), Value((e_41008 + 0.4)), TX(2679), Value((e_41008 + 0.6)), TX(2680), Value((e_41008 + 0.6)), TX(2681), Value((e_41008 + 0.6)), TX(2682), Value((e_41008 + 0.4)), TX(2683), Value((e_41008 - 0.5)), TX(262)}), Value((e_41008 - 1.0)), Value((e_41008 + 34.0)), listed({listed({Value(0.0), TX(2581)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t77445, NM(266), SITE(48006), t77446, uint32_t(4)); }); });
for (Walk t77447(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t77447.next();) { const Value t77448 = listOf(t77447.now()); Value a2_41014 = element(t77448, 0.0); Value b_41015 = element(t77448, 1.0);
{
Value v_41016 = f5048(a2_41014, b_41015, s2_41009, y_41010);
(void)({ const Value t77449 = P15_41004; ({ const Value t77450[] = {v_41016, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t77449, NM(202), SITE(48007), t77450, uint32_t(2)); }); });
(void)({ const Value t77451 = P15_41004; ({ const Value t77452[] = {v_41016, Value(y_41010), Value((y_41010 + 14.0)), listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.16), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.34)})})}; invoke(t77451, NM(266), SITE(48008), t77452, uint32_t(4)); }); });
(void)({ const Value t77453 = P15_41004; ({ const Value t77454[] = {v_41016, Value(0.5), TX(242), Value(0.75)}; invoke(t77453, NM(204), SITE(48009), t77454, uint32_t(4)); }); });
(void)({ const Value t77455 = P15_41004; ({ const Value t77456[] = {glue({TX(260), Value(((num(a2_41014) - 3.0) * s2_41009)), TX(1), Value((y_41010 + 1.5)), TX(241), Value((num(add(b_41015, Value(3.0))) * s2_41009)), TX(1), Value((y_41010 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t77455, NM(204), SITE(48010), t77456, uint32_t(4)); }); });
(void)({ const Value t77457 = P15_41004; ({ const Value t77458[] = {glue({TX(260), Value(((num(a2_41014) - 6.0) * s2_41009)), TX(1), Value((y_41010 + 13.4)), TX(241), Value((num(add(b_41015, Value(6.0))) * s2_41009)), TX(1), Value((y_41010 + 13.4))}), Value(0.9), TX(242), Value(0.6)}; invoke(t77457, NM(204), SITE(48011), t77458, uint32_t(4)); }); });
}
}
return undefined;
}
// slowed 148913
Value w5118(const Call& c) { Globals& G = *now_; (void)c;     Value g_41522 = c[0]; Value G17_41523 = c[1]; Value t78555 = c[2]; if (t78555.undef()) t78555 = Value(object()); const Value t78556 = t78555; needObject(t78556); Value t78557 = get(t78556, NM(141), SITE(48721)); if (t78557.undef()) t78557 = Value((-1.0)); Value i_41524 = t78557; Value t78558 = get(t78556, NM(61), SITE(48722)); if (t78558.undef()) t78558 = null; Value share9_41525 = t78558; Value t78559 = get(t78556, NM(302), SITE(48723)); if (t78559.undef()) t78559 = Value(0.0); Value wind_41526 = t78559; Value t78560 = get(t78556, NM(1934), SITE(48724)); if (t78560.undef()) t78560 = Value(0.0); Value mm_41527 = t78560; Value t78561 = get(t78556, NM(1935), SITE(48725)); if (t78561.undef()) t78561 = Value(false); Value through_41528 = t78561; 
if (((!truthy(g_41522) || less(lengthOf(g_41522, SITE(48726)), Value(20.0), 0)) || ((((!truthy(through_41528) && !truthy(share9_41525)) && !truthy(wind_41526)) && !truthy(get(G17_41523, NM(1936), SITE(48727)))) && equal(get(G17_41523, NM(799), SITE(48728)), Value(1.0))))) {
return g_41522;
}
Value n3_41529 = lengthOf(g_41522, SITE(48729)); Value V5_41530 = Value(array()); Value A3_41531 = Value(array());
{ double k2_41540 = 0.0;
for (; less(Value(k2_41540), n3_41529, 0); (k2_41540 = (k2_41540 + 1.0))) {
(void)({ const Value t78563 = V5_41530; ({ const Value t78564[] = {Value((({ double t78569 = ({ Value t78566 = element(g_41522, ({ double t78565 = (num(n3_41529) - 1.0); Jmin(t78565, (k2_41540 + 2.0)); })); (num(t78566) - num(element(g_41522, Jmax(0.0, (k2_41540 - 2.0))))); }); (t78569 / ({ double t78568 = ({ double t78567 = (num(n3_41529) - 1.0); Jmin(t78567, (k2_41540 + 2.0)); }); (t78568 - Jmax(0.0, (k2_41540 - 2.0))); })); }) * 10.0))}; invoke(t78563, NM(2), SITE(48730), t78564, uint32_t(1)); }); });
} }
{ double k2_41541 = 0.0;
for (; less(Value(k2_41541), n3_41529, 0); (k2_41541 = (k2_41541 + 1.0))) {
{
double a2_41542 = Jmax(0.0, (k2_41541 - 2.0)); double b_41543 = ({ double t78571 = (num(n3_41529) - 1.0); Jmin(t78571, (k2_41541 + 2.0)); });
(void)({ const Value t78572 = A3_41531; ({ const Value t78573[] = {Value(((({ Value t78574 = element(V5_41530, b_41543); (num(t78574) - num(element(V5_41530, a2_41542))); }) / (b_41543 - a2_41542)) * 10.0))}; invoke(t78572, NM(2), SITE(48731), t78573, uint32_t(1)); }); });
}
} }
double top3_41532 = num(({ const Value t78575 = global(NM(14), SITE(48732)); ({ Arr* t78576 = array(2); t78576->push(Value(5.2)); spread(t78576, ({ const Value t78577 = A3_41531; ({ const Value t78578[] = {Value(0.0), Value(40.0)}; invoke(t78577, NM(232), SITE(48733), t78578, uint32_t(2)); }); })); const Value t78576r = invoke(t78575, NM(251), SITE(48734), t78576->a, uint32_t(t78576->n)); keep(t78576); t78576r; }); })); double go4_41533 = Jmax(0.0, num(({ const Value t78579 = g_41522; ({ const Value t78580[] = {Value(function(w5119, "", 1, {}, 2))}; invoke(t78579, NM(471), SITE(48735), t78580, uint32_t(1)); }); }))); Value out10_41534 = ({ const Value t78581 = g_41522; ({ const Value t78582[] = {Value(0.0), Value((go4_41533 + 1.0))}; invoke(t78581, NM(232), SITE(48736), t78582, uint32_t(2)); }); }); Value end_41535 = element(g_41522, (num(n3_41529) - 1.0));
Value p_41536 = ({ const Value t78583 = element(out10_41534, go4_41533); !t78583.none() ? t78583 : Value(0.0); }); Value v_41537 = ({ const Value t78584 = element(V5_41530, go4_41533); truthy(t78584) ? t78584 : Value(0.0); }); double k_41538 = go4_41533;
Value lay3_41539 = (truthy(get(G17_41523, NM(1936), SITE(48738))) ? ({ const Value t78585 = Value(function(w5120, "", 1, {Value(top3_41532)}, 2)); ({ const Value t78586[] = {Value((({ double t78589 = ({ Value t78587 = get(G17_41523, NM(1936), SITE(48737)); (num(t78587) * G.HOLD_4796); }); (t78589 * num(({ const Value t78588[] = {i_41524}; call(G.bears2_4797, undefined, t78588, uint32_t(1)); }))); }) * 9.81))}; call(t78585, undefined, t78586, uint32_t(1)); }); }) : Value(function(w5122, "", 2, {Value(top3_41532), G17_41523}, 2)));
while ((less(p_41536, end_41535, 0) && less(lengthOf(out10_41534, SITE(48739)), Value(1800.0), 0))) {
{
{ double e_41550 = 0.0;
for (; (e_41550 < 5.0); (e_41550 = (e_41550 + 1.0))) {
{
while ((({ double t78591 = k_41538; (t78591 < (num(n3_41529) - 2.0)); }) && ({ Value t78592 = element(V5_41530, k_41538); less(t78592, v_41537, 0); }))) {
(k_41538 = (k_41538 + 1.0));
}
double a2_41551 = ({ double t78601 = ({ double t78599 = ({ double t78595 = Jmax(num(element(A3_41531, k_41538)), 0.05); Jmin(t78595, num(({ const Value t78593[] = {p_41536, (truthy(share9_41525) ? ({ const Value t78594[] = {v_41537}; call(share9_41525, undefined, t78594, uint32_t(1)); }) : Value(1.0))}; call(lay3_41539, undefined, t78593, uint32_t(2)); }))); }); (t78599 - (0.00035 * ({ double t78598 = ({ Value t78596 = add(v_41537, wind_41526); (num(t78596) * std::fabs(num(add(v_41537, wind_41526)))); }); (t78598 - ({ Value t78597 = v_41537; (num(t78597) * num(v_41537)); })); }))); }); (t78601 - ({ double t78600 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_41527)) - 1.0))) * num(v_41537)); (t78600 * num(v_41537)); })); });
(void)(v_41537 = Value(Jmax(1.0, num(add(v_41537, Value((a2_41551 * 0.02)))))));
(void)(p_41536 = ({ Value t78602 = p_41536; add(t78602, Value((num(v_41537) * 0.02))); }));
}
} }
(void)({ const Value t78603 = out10_41534; ({ const Value t78604[] = {p_41536}; invoke(t78603, NM(2), SITE(48740), t78604, uint32_t(1)); }); });
}
}
return out10_41534;
}
// function 152416
Value w5146(const Call& c) { (void)c;   const Value k_41678 = c.fn->held_()[0];  Value q2_41679 = c[0]; 
return Value(equal(q2_41679, k_41678));
}
// tree4 157061
Value f5157(Value counts_41732, Value vals_41733) { Globals& G = *now_; 
Value quick2_41734 = ({ const Value t78943 = ({ const Value t78942[] = {Value(double(int32_t(u32(1.0) << (u32(G.QUICK2_4985) & 31))))}; construct(global(NM(1325), SITE(48925)), t78942, uint32_t(1)); }); ({ const Value t78944[] = {Value((-1.0))}; invoke(t78943, NM(182), SITE(48926), t78944, uint32_t(1)); }); }); Value first3_41735 = ({ const Value t78945[] = {Value(18.0)}; construct(global(NM(1325), SITE(48927)), t78945, uint32_t(1)); }); Value from3_41736 = ({ const Value t78946[] = {Value(18.0)}; construct(global(NM(1325), SITE(48928)), t78946, uint32_t(1)); }); Value most2_41737 = ({ const Value t78948 = ({ const Value t78947[] = {Value(18.0)}; construct(global(NM(1325), SITE(48929)), t78947, uint32_t(1)); }); ({ const Value t78949[] = {Value((-1.0))}; invoke(t78948, NM(182), SITE(48930), t78949, uint32_t(1)); }); });
double code_41738 = 0.0; double k_41739 = 0.0;
{ double n3_41740 = 1.0;
for (; (n3_41740 <= 16.0); (n3_41740 = (n3_41740 + 1.0))) {
{
(void)({ double t78952 = n3_41740; ({ const double t78951 = code_41738; put(first3_41735, Value(t78952), Value(t78951)); t78951; }); });
(void)({ double t78954 = n3_41740; ({ const double t78953 = k_41739; put(from3_41736, Value(t78954), Value(t78953)); t78953; }); });
{ double i_41741 = 0.0;
for (; ({ double t78956 = i_41741; less(Value(t78956), element(counts_41732, (n3_41740 - 1.0)), 0); }); (i_41741 = (i_41741 + 1.0)), (code_41738 = (code_41738 + 1.0)), (k_41739 = (k_41739 + 1.0))) {
if (({ double t78957 = n3_41740; (t78957 <= G.QUICK2_4985); })) {
{
double a2_41742 = ({ double t78959 = code_41738; double(int32_t(u32(t78959) << (u32(({ double t78958 = G.QUICK2_4985; (t78958 - n3_41740); })) & 31))); }); double b_41743 = double(int32_t(u32(1.0) << (u32(({ double t78960 = G.QUICK2_4985; (t78960 - n3_41740); })) & 31)));
{ double q2_41744 = 0.0;
for (; (q2_41744 < b_41743); (q2_41744 = (q2_41744 + 1.0))) {
(void)({ double t78964 = (a2_41742 + q2_41744); ({ const Value t78963 = ({ double t78962 = (n3_41740 * 256.0); add(Value(t78962), element(vals_41733, k_41739)); }); put(quick2_41734, Value(t78964), t78963); t78963; }); });
} }
}
}
} }
(void)({ double t78966 = n3_41740; ({ const double t78965 = (truthy(element(counts_41732, (n3_41740 - 1.0))) ? (code_41738 - 1.0) : (-1.0)); put(most2_41737, Value(t78966), Value(t78965)); t78965; }); });
(void)(code_41738 = double(int32_t(u32(code_41738) << (u32(1.0) & 31))));
}
} }
return made(SHAPE(728), {quick2_41734, first3_41735, from3_41736, most2_41737, vals_41733});
}
// function 158366
Value w5222(const Call& c) { (void)c;     Value x_42039 = c[0]; 
return get(x_42039, NM(673), SITE(49614));
}
// function 159764
Value w5309(const Call& c) { (void)c;     const Value t80185 = listOf(c[0]); Value i_42295 = element(t80185, 0.0); Value v_42296 = element(t80185, 1.0); 
return listed({i_42295, v_42296});
}
// function 159764
Value w5311(const Call& c) { (void)c;   const Value s2_42290 = c.fn->held_()[0];  Value i_42299 = c[0]; 
return ({ const Value t80188 = element(get(get(s2_42290, NM(1993), SITE(50229)), NM(2085), SITE(50230)), i_42299); !truthy(t80188) ? t80188 : Value(({ Value t80187 = element(get(get(s2_42290, NM(1993), SITE(50231)), NM(363), SITE(50232)), i_42299); less(t80187, element(get(get(s2_42290, NM(1993), SITE(50233)), NM(2085), SITE(50234)), i_42299), 1); })); });
}
// needs 160372
Value f5344(Value s2_42412, Value car3_42413, Value et_42414, Value trap_42415, Value mine5_42416) { Globals& G = *now_; if (missing(mine5_42416)) mine5_42416 = Value(true); 
Value c2_42417 = ({ Value t80542 = G.CARS4_5070; element(t80542, get(car3_42413, NM(141), SITE(50514))); }); bool bike2_42418 = equal(get(c2_42417, NM(57), SITE(50515)), TX(1555)); Value y_42419 = get(c2_42417, NM(422), SITE(50516)); Value out10_42420 = Value(array());
if (bike2_42418) {
(void)f5345(TX(3100), s2_42412, out10_42420);
}
if (less(et_42414, Value(14.0), 0)) {
(void)f5345(TX(2693), s2_42412, out10_42420);
}
if ((less(et_42414, Value(10.0), 0) || less(trap_42415, Value(217.3), 1))) {
(void)f5345(TX(3101), s2_42412, out10_42420);
}
if (((bike2_42418 || equal(get(c2_42417, NM(57), SITE(50517)), TX(1491))) || equal(get(c2_42417, NM(57), SITE(50518)), TX(1615)))) {
return out10_42420;
}
bool spared_42423 = (((less(y_42419, Value(2014.0), 3) && less(et_42414, Value(9.0), 3)) && less(trap_42415, Value(240.0), 2)) || ((less(y_42419, Value(2008.0), 3) && less(et_42414, Value(10.0), 3)) && less(trap_42415, Value(217.3), 2)));
if ((equal(get(get(car3_42413, NM(1755), SITE(50519)), NM(57), SITE(50520)), TX(3102)) && less(et_42414, Value(14.0), 0))) {
(void)f5346(TX(3103), mine5_42416, car3_42413, out10_42420);
}
if (!spared_42423) {
{
if (less(et_42414, Value(12.0), 0)) {
(void)f5346(TX(3104), mine5_42416, car3_42413, out10_42420);
}
if ((less(et_42414, Value(10.0), 0) || less(trap_42415, Value(217.3), 1))) {
(void)f5346(TX(3105), mine5_42416, car3_42413, out10_42420);
} else {
if ((less(et_42414, Value(11.5), 0) && !truthy(get(get(car3_42413, NM(2126), SITE(50521)), NM(2128), SITE(50522))))) {
(void)f5346(TX(3106), mine5_42416, car3_42413, out10_42420);
}
}
}
}
if (less(trap_42415, Value(240.0), 1)) {
(void)f5346(TX(3107), mine5_42416, car3_42413, out10_42420);
}
return out10_42420;
}
Value w5344(const Call& c) { (void)c;  return Value(f5344(c[0], c[1], c[2], c[3], c[4])); }
// under14 163607
Value f5583(Value p2_43201, double x02_43195, double W9_43193, double g_43204, Value A3_43191, double S37_43192) { 
return ({ const Value t83729 = p2_43201; ({ const Value t83730[] = {Value((x02_43195 + (W9_43193 / 2.0))), Value(g_43204), Value(((num(lengthOf(A3_43191, SITE(53565))) * S37_43192) * 0.52)), Value(0.008), TX(3838), Value(0.0)}; invoke(t83729, NM(247), SITE(53566), t83730, uint32_t(6)); }); });
}
// function 163926
Value w5604(const Call& c) { (void)c;     Value p2_43376 = c[0]; 
for (Walk t84005(listed({Value(0.15), Value(0.85)})); t84005.next();) { Value a2_43377 = t84005.now();
(void)({ const Value t84006 = p2_43376; ({ const Value t84007[] = {add(a2_43377, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1723), Value(0.02)}; invoke(t84006, NM(143), SITE(53720), t84007, uint32_t(6)); }); });
}
(void)({ const Value t84008 = p2_43376; ({ const Value t84009[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3893), Value(0.025)}; invoke(t84008, NM(204), SITE(53721), t84009, uint32_t(3)); }); });
(void)({ const Value t84010 = p2_43376; ({ const Value t84011[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3893), Value(0.025)}; invoke(t84010, NM(204), SITE(53722), t84011, uint32_t(3)); }); });
(void)({ const Value t84012 = p2_43376; ({ const Value t84013[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3893), Value(0.025)}; invoke(t84012, NM(204), SITE(53723), t84013, uint32_t(3)); }); });
return undefined;
}
// function 164014
Value w5633(const Call& c) { Globals& G = *now_; (void)c;     Value p3_43417 = c[0]; 
return ({ const Value t84095[] = {p3_43417, Value(5.0)}; call(G.lying_1773, undefined, t84095, uint32_t(2)); });
}
// function 164018
Value w5638(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p3_43422 = c[0]; 
return ({ const Value t84103[] = {p3_43422, ({ Obj* t84104 = object(3); t84104->put(NM(2254), Value(1.0)); t84104->put(NM(160), TX(3926)); copyInto(t84104, get(s2_43345, NM(2247), SITE(53776))); Value{t84104}; })}; call(G.mug_1800, undefined, t84103, uint32_t(2)); });
}
// hang2 164544
Value f5666(Value id_43555, Value f3_43556, Value P15_43547, Value p_43553, Value X_43551, Value B13_43552, Value k_43550) { 
Value q2_43557 = element(get(P15_43547, NM(54), SITE(53979)), id_43555);
if (truthy(q2_43557)) {
(void)({ const Value t84381 = p_43553; ({ const Value t84382[] = {({ const Value t84383[] = {get(q2_43557, NM(7), SITE(53980))}; call(X_43551, undefined, t84383, uint32_t(1)); }), Value((num(B13_43552) - (num(get(q2_43557, NM(8), SITE(53981))) * num(k_43550)))), f3_43556}; invoke(t84381, NM(54), SITE(53982), t84382, uint32_t(3)); }); });
}
return undefined;
}
// function 164897
Value w5690(const Call& c) { (void)c;   const Value X_43638 = c.fn->held_()[0]; const Value G17_43637 = c.fn->held_()[1]; const Value mx_43640 = c.fn->held_()[2]; const bool clu_43639 = truthy(c.fn->held_()[3]); const Value t_43641 = c.fn->held_()[4];  Value p_43644 = c[0]; 
(void)({ const Value t84553 = p_43644; ({ const Value t84554[] = {X_43638, Value(0.0), Value(function(w5691, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84553, NM(458), SITE(54094), t84554, uint32_t(6)); }); });
(void)({ const Value t84555 = p_43644; ({ const Value t84556[] = {X_43638, Value(0.195), Value(function(w5692, "", 1, {G17_43637}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t84555, NM(458), SITE(54095), t84556, uint32_t(6)); }); });
(void)({ const Value t84557 = p_43644; ({ const Value t84558[] = {Value((num(mx_43640) - 0.44)), Value(0.76), Value(function(w5693, "", 1, {Value(clu_43639), t_43641}, 2)), Value((clu_43639 ? 0.0 : (0.1 * std::sin((num(t_43641) * 2.0))))), Value(1.4)}; invoke(t84557, NM(458), SITE(54096), t84558, uint32_t(5)); }); });
return undefined;
}
// x 168207
double f5958(double t_44481, double run9_44473, double t1_44472) { Globals& G = *now_; 
return ((-run9_44473) * ({ double t87039 = (1.0 - (num(({ const Value t87037[] = {Value(t_44481), Value(0.0), Value(t1_44472)}; call(G.S19_5543, undefined, t87037, uint32_t(3)); })) * 0.25)); (t87039 - (0.75 * num(({ const Value t87038[] = {Value((t_44481 / t1_44472))}; call(G.clamp40_5539, undefined, t87038, uint32_t(1)); })))); }));
}
// at 168218
Value w5960(const Call& c) { Globals& G = *now_; (void)c;   const double t1_44472 = num(c.fn->held_()[0]); const Value z_44477 = c.fn->held_()[1]; const Value r_44476 = c.fn->held_()[2]; const Value G17_44471 = c.fn->held_()[3]; const Value t2_44478 = c.fn->held_()[4]; const Value w_44475 = c.fn->held_()[5]; const Value d_44469 = c.fn->held_()[6]; const Value P15_44470 = c.fn->held_()[7]; const double run9_44473 = num(c.fn->held_()[8]);  Value t_44485 = c[0]; 
double dx_44486 = f5958(Jmin(num(t_44485), t1_44472), run9_44473, t1_44472); bool going2_44487 = less(t_44485, Value(t1_44472), 0); Value M7_44488 = listed({({ const Value t87042 = z_44477; ({ const Value t87043[] = {t_44485}; invoke(t87042, NM(54), SITE(55374), t87043, uint32_t(1)); }); }), ({ const Value t87044 = r_44476; ({ const Value t87045[] = {t_44485}; invoke(t87044, NM(54), SITE(55375), t87045, uint32_t(1)); }); })});
if (going2_44487) {
{
(void)({ const Value t87046 = M7_44488; ({ const Value t87047[] = {Value(function(w5961, "", 2, {G17_44471, Value(dx_44486)}, 2))}; invoke(t87046, NM(21), SITE(55376), t87047, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t87048[] = {t_44485, t2_44478, add(t2_44478, Value(1.4))}; call(G.on6_5544, undefined, t87048, uint32_t(3)); }))) {
(void)({ Value t87049 = element(M7_44488, 1.0); Value t87050 = add(element(w_44475, 0.0), Value(0.1)); Value t87051 = add(element(w_44475, 1.0), Value(0.06)); f5680(t87049, t87050, t87051, made(SHAPE(899), {Value(1.0)})); });
}
}
return made(SHAPE(932), {({ Obj* t87052 = object(5); t87052->put(NM(267), Value(dx_44486)); t87052->put(NM(565), Value((dx_44486 / num(get(get(G17_44471, NM(387), SITE(55377)), NM(158), SITE(55378)))))); t87052->put(NM(499), Value((dx_44486 / num(get(get(G17_44471, NM(387), SITE(55379)), NM(158), SITE(55380)))))); t87052->put(NM(487), Value(0.0)); copyInto(t87052, ({ const Value t87053[] = {d_44469}; call(G.low7_5565, undefined, t87053, uint32_t(1)); })); Value{t87052}; }), ({ const Value t87054 = M7_44488; ({ const Value t87055[] = {global(NM(531), SITE(55381))}; invoke(t87054, NM(53), SITE(55382), t87055, uint32_t(1)); }); }), made(SHAPE(933), {Value(1.0), Value((less(t_44485, Value((num(get(z_44477, NM(153), SITE(55383))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t87056[] = {d_44469, G17_44471, get(({ const Value t87057[] = {d_44469}; call(G.low7_5565, undefined, t87057, uint32_t(1)); }), NM(190), SITE(55384)), Value(dx_44486)}; call(G.ghost_5568, undefined, t87056, uint32_t(4)); })}), listed({Value(function(w5962, "", 1, {t_44485, t2_44478, G17_44471, z_44477, P15_44470}, 2))})});
}
// silence 168372
Value f5990(Value c2_44590, Value d_44591) { 
const Value t87203 = c2_44590; needObject(t87203); Value P15_44592 = get(t87203, NM(794), SITE(55504)); Value G17_44593 = get(t87203, NM(452), SITE(55505)); bool v_44594 = equal(get(d_44591, NM(164), SITE(55506)), TX(4447)); Value X_44595 = ({ Value t87204 = get(G17_44593, NM(716), SITE(55507)); add(t87204, Value((equal(get(d_44591, NM(164), SITE(55508)), TX(2655)) ? 0.95 : 0.45))); }); bool hall5_44596 = equal(get(c2_44590, NM(446), SITE(55509)), TX(2958)); double len2_44597 = 7.5; bool mute_44598 = (v_44594 || equal(get(d_44591, NM(164), SITE(55510)), TX(2655)));
return made(SHAPE(950), {Value(len2_44597), Value((mute_44598 ? 0.0 : (len2_44597 - 0.1))), (mute_44598 ? null : listed({Value(0.62)})), (equal(get(d_44591, NM(164), SITE(55514)), TX(4461)) ? listed({Value((num(add(add(Value((num(get(G17_44593, NM(665), SITE(55511))) - 1.1)), X_44595), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall5_44596 ? listed({Value((num(add(add(get(G17_44593, NM(665), SITE(55512)), X_44595), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G17_44593, NM(665), SITE(55513)), X_44595), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5991, "at", 1, {X_44595, Value(v_44594), d_44591, G17_44593}, 2))});
}
// tells 168462
Value f6025(Value c2_44699, Value d_44700) { Globals& G = *now_; 
const Value t87338 = c2_44699; needObject(t87338); Value P15_44701 = get(t87338, NM(794), SITE(55602)); Value G17_44702 = get(t87338, NM(452), SITE(55603)); bool v_44703 = equal(get(d_44700, NM(164), SITE(55604)), TX(4447)); Value X_44704 = add(get(P15_44701, NM(158), SITE(55605)), Value(0.15)); Value r_44705 = ({ const Value t87339[] = {TX(2848), add(get(P15_44701, NM(327), SITE(55606)), Value(0.4))}; construct(G.Way2_5384, t87339, uint32_t(2)); }); Value z_44706 = ({ const Value t87340[] = {TX(2867), add(get(P15_44701, NM(327), SITE(55607)), Value(1.0))}; construct(G.Way2_5384, t87340, uint32_t(2)); });
(void)({ const Value t87349 = ({ const Value t87347 = ({ const Value t87345 = ({ const Value t87343 = ({ const Value t87341 = r_44705; ({ const Value t87342[] = {add(X_44704, Value(0.95)), Value(1.2)}; invoke(t87341, NM(1062), SITE(55608), t87342, uint32_t(2)); }); }); ({ const Value t87344[] = {Value((-1.0))}; invoke(t87343, NM(801), SITE(55609), t87344, uint32_t(1)); }); }); ({ const Value t87346[] = {TX(70), Value(2.0), made(SHAPE(927), {made(SHAPE(951), {Value(0.2)})})}; invoke(t87345, NM(1066), SITE(55610), t87346, uint32_t(3)); }); }); ({ const Value t87348[] = {TX(67), Value(9.0)}; invoke(t87347, NM(1066), SITE(55611), t87348, uint32_t(2)); }); }); invoke(t87349, NM(76), SITE(55612), nullptr, uint32_t(0)); });
(void)({ const Value t87356 = ({ const Value t87354 = ({ const Value t87352 = ({ const Value t87350 = z_44706; ({ const Value t87351[] = {add(X_44704, Value(1.6)), Value(1.2)}; invoke(t87350, NM(1062), SITE(55613), t87351, uint32_t(2)); }); }); ({ const Value t87353[] = {Value((-1.0))}; invoke(t87352, NM(801), SITE(55614), t87353, uint32_t(1)); }); }); ({ const Value t87355[] = {TX(70), Value(20.0), made(SHAPE(927), {made(SHAPE(951), {Value(0.3)})})}; invoke(t87354, NM(1066), SITE(55615), t87355, uint32_t(3)); }); }); invoke(t87356, NM(76), SITE(55616), nullptr, uint32_t(0)); });
return made(SHAPE(964), {Value(6.2), listed({add(X_44704, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2848), (truthy(({ const Value t87357[] = {d_44700}; call(G.eased_5579, undefined, t87357, uint32_t(1)); })) ? TX(4479) : TX(4480))})}), listed({listed({Value(0.1), TX(4466), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w6026, "at", 1, {r_44705, Value(v_44703), d_44700, G17_44702, z_44706, X_44704}, 2))});
}
// function 168599
Value w6076(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44842 = c.fn->held_()[0]; const Value X_44839 = c.fn->held_()[1]; const bool v_44838 = truthy(c.fn->held_()[2]);  Value p_44846 = c[0]; 
if (truthy(({ const Value t87594[] = {t_44842, Value(3.6), Value(8.0)}; call(G.on6_5544, undefined, t87594, uint32_t(3)); }))) {
(void)({ const Value t87595 = p_44846; ({ const Value t87596[] = {add(X_44839, Value(0.58)), Value(1.1), Value(function(w6077, "", 1, {Value(v_44838)}, 2))}; invoke(t87595, NM(458), SITE(55791), t87596, uint32_t(3)); }); });
}
if (less(t_44842, Value(9.0), 1)) {
(void)({ const Value t87597 = p_44846; ({ const Value t87598[] = {add(X_44839, Value(0.72)), Value(1.12), Value(function(w6078, "", 1, {}, 2))}; invoke(t87597, NM(458), SITE(55792), t87598, uint32_t(3)); }); });
}
return undefined;
}
// function 168600
Value w6077(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44838 = truthy(c.fn->held_()[0]);  Value p2_44847 = c[0]; 
if (v_44838) {
{
(void)({ const Value t87599 = p2_44847; ({ const Value t87600[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4509), G.INK14_5542, Value(0.02)}; invoke(t87599, NM(158), SITE(55793), t87600, uint32_t(7)); }); });
(void)({ const Value t87601 = p2_44847; ({ const Value t87602[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4510)}; invoke(t87601, NM(158), SITE(55794), t87602, uint32_t(5)); }); });
(void)({ const Value t87603 = p2_44847; ({ const Value t87604[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1747)}; invoke(t87603, NM(143), SITE(55795), t87604, uint32_t(4)); }); });
(void)({ const Value t87605 = p2_44847; ({ const Value t87606[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1746), G.INK14_5542, Value(0.004)}; invoke(t87605, NM(158), SITE(55796), t87606, uint32_t(7)); }); });
(void)({ const Value t87607 = p2_44847; ({ const Value t87608[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1712), G.INK14_5542, Value(0.004)}; invoke(t87607, NM(254), SITE(55797), t87608, uint32_t(4)); }); });
(void)({ const Value t87609 = p2_44847; ({ const Value t87610[] = {TX(4511), Value(0.0), TX(1723), Value(0.009)}; invoke(t87609, NM(248), SITE(55798), t87610, uint32_t(4)); }); });
(void)({ const Value t87611 = p2_44847; ({ const Value t87612[] = {TX(4512), Value(0.0), Value(0.115), Value(0.026), TX(1796)}; invoke(t87611, NM(153), SITE(55799), t87612, uint32_t(5)); }); });
}
} else {
for (Walk t87613(listed({Value((-0.04)), Value(0.03)})); t87613.next();) { Value a2_44848 = t87613.now();
{
(void)({ const Value t87614 = p2_44847; ({ const Value t87615[] = {a2_44848, Value(0.0), Value(0.02), Value(0.09), TX(1783), G.INK14_5542, Value(0.004)}; invoke(t87614, NM(158), SITE(55800), t87615, uint32_t(7)); }); });
(void)({ const Value t87616 = p2_44847; ({ const Value t87617[] = {Value((num(a2_44848) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1747), G.INK14_5542, Value(0.004)}; invoke(t87616, NM(158), SITE(55801), t87617, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 168632
Value w6081(const Call& c) { (void)c;   const Value v_44854 = c.fn->held_()[0]; const Value z_44861 = c.fn->held_()[1]; const Value y_44862 = c.fn->held_()[2]; const Value d_44851 = c.fn->held_()[3]; const double c22_44859 = num(c.fn->held_()[4]); const Value G17_44853 = c.fn->held_()[5]; const Value m3_44856 = c.fn->held_()[6]; const Value X_44857 = c.fn->held_()[7];  Value t_44864 = c[0]; 
Value run9_44865 = ({ const Value t87654 = v_44854; !truthy(t87654) ? t87654 : Value(less(t_44864, Value(9.1), 1)); }); Value a2_44866 = ({ const Value t87655 = z_44861; ({ const Value t87656[] = {t_44864}; invoke(t87655, NM(54), SITE(55824), t87656, uint32_t(1)); }); }); Value b_44867 = ({ const Value t87657 = y_44862; ({ const Value t87658[] = {t_44864}; invoke(t87657, NM(54), SITE(55825), t87658, uint32_t(1)); }); });
if ((equal(get(d_44851, NM(164), SITE(55826)), TX(1615)) && less(t_44864, Value(c22_44859), 1))) {
(void)({ const Value t87659 = TX(999); set(a2_44866, NM(144), t87659, SITE(55827)); t87659; });
(void)({ const Value t87660 = made(SHAPE(119), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_44866, NM(794), t87660, SITE(55828)); t87660; });
}
return made(SHAPE(979), {made(SHAPE(980), {Value((truthy(run9_44865) ? (0.013 * std::sin((num(t_44864) * 41.0))) : 0.0)), run9_44865, Value(0.0), Value((truthy(v_44854) ? 0.0 : (-0.012)))}), listed({a2_44866, b_44867}), listed({Value(function(w6082, "", 1, {d_44851, G17_44853, v_44854, m3_44856, t_44864, run9_44865, Value(c22_44859), X_44857}, 2))}), Value(function(w6088, "fx", 2, {run9_44865, G17_44853, t_44864}, 2))});
}
// at 171750
Value w6262(const Call& c) { Globals& G = *now_; (void)c;   const double walk6_45653 = num(c.fn->held_()[0]); const Value a2_45649 = c.fn->held_()[1]; const Value w_45654 = c.fn->held_()[2]; const Value q2_45648 = c.fn->held_()[3]; const Value c2_45644 = c.fn->held_()[4]; const Value G17_45647 = c.fn->held_()[5]; const Value d_45645 = c.fn->held_()[6]; const double t1_45651 = num(c.fn->held_()[7]); const double t2_45652 = num(c.fn->held_()[8]); const Value go4_45655 = c.fn->held_()[9]; const double bank7_45650 = num(c.fn->held_()[10]); const Value P15_45646 = c.fn->held_()[11]; const Value foot8_45657 = c.fn->held_()[12];  Value t_45660 = c[0]; 
Value y_45661 = (less(t_45660, Value(walk6_45653), 0) ? made(SHAPE(965), {TX(2952), add(a2_45649, Value(0.1)), Value(1.0), TX(70), t_45660}) : ({ const Value t89083 = w_45654; ({ const Value t89084[] = {t_45660}; invoke(t89083, NM(54), SITE(56748), t89084, uint32_t(1)); }); })); Value s2_45662 = made(SHAPE(965), {get(q2_45648, NM(696), SITE(56749)), add(a2_45649, Value(1.05)), Value((-1.0)), TX(70), t_45660}); Value o_45663 = ({ const Value t89085[] = {q2_45648, c2_45644, t_45660, Value(99.0)}; call(G.props_5696, undefined, t89085, uint32_t(4)); }); Value z_45664 = ({ const Value t89086[] = {G17_45647, get(d_45645, NM(265), SITE(56750)), t_45660}; call(G.see2_5701, undefined, t89086, uint32_t(3)); });
if (truthy(({ const Value t89087 = y_45661; !truthy(t89087) ? t89087 : Value(less(t_45660, Value(walk6_45653), 3)); }))) {
(void)({ const double t89088 = 1.0; set(y_45661, NM(139), Value(t89088), SITE(56751)); t89088; });
}
Value it_45665 = Value(array());
if (less(t_45660, Value(walk6_45653), 0)) {
{
(void)({ const Value t89089 = it_45665; ({ const Value t89090[] = {f6258(y_45661, s2_45662, t_45660, Value(t1_45651), TX(3084)), f6258(s2_45662, y_45661, t_45660, Value(t2_45652), TX(4641))}; invoke(t89089, NM(2), SITE(56752), t89090, uint32_t(2)); }); });
if (truthy(({ const Value t89091[] = {t_45660, Value((t1_45651 + 1.6)), Value((t2_45652 - 0.6))}; call(G.on10_5688, undefined, t89091, uint32_t(3)); }))) {
{
(void)({ const Value t89092 = TX(70); set(s2_45662, NM(144), t89092, SITE(56753)); t89092; });
(void)({ const Value t89093 = TX(3084); set(s2_45662, NM(58), t89093, SITE(56754)); t89093; });
(void)({ const Value t89094 = made(SHAPE(119), {listed({Value((0.3 + (0.03 * std::sin((num(t_45660) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(s2_45662, NM(794), t89094, SITE(56755)); t89094; });
}
}
}
} else {
(void)({ const Value t89095 = (less(t_45660, add(go4_45655, Value(1.0)), 0) ? TX(1138) : TX(1291)); set(s2_45662, NM(144), t89095, SITE(56756)); t89095; });
}
if (truthy(({ const double t89096 = bank7_45650; !truthy(t89096) ? Value(t89096) : Value(less(t_45660, Value((t1_45651 - 0.4)), 0)); }))) {
{
(void)({ const Value t89097 = TX(1253); set(y_45661, NM(144), t89097, SITE(56757)); t89097; });
(void)({ const Value t89098 = TX(1016); set(y_45661, NM(58), t89098, SITE(56758)); t89098; });
}
}
Value g_45666 = f6261(t_45660, G17_45647, go4_45655); Value clerk_45667 = (truthy(bank7_45650) ? ({ Value t89099 = listed({listed({Value(0.0), add(a2_45649, Value(0.62)), TX(70), made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.4), Value((-0.06))}), listed({Value(0.34), Value((-0.12))})})})}), listed({Value(2.4), add(a2_45649, Value(0.62)), TX(70), made(SHAPE(140), {TX(1016)})}), listed({Value(4.2), add(get(P15_45646, NM(327), SITE(56759)), Value(0.6)), TX(70)})}); f5679(t_45660, TX(4637), t89099, made(SHAPE(915), {Value((-1.0)), Value(1.0)})); }) : null);
return made(SHAPE(1047), {made(SHAPE(1053), {g_45666, Value((num(g_45666) / num(get(get(G17_45647, NM(387), SITE(56760)), NM(158), SITE(56761))))), Value((num(g_45666) / num(get(get(G17_45647, NM(387), SITE(56762)), NM(158), SITE(56763))))), Value(0.0), Value((less(t_45660, go4_45655, 1) && !truthy(foot8_45657))), Value(((less(t_45660, get(w_45654, NM(153), SITE(56764)), 1) && !truthy(foot8_45657)) ? 1.0 : 0.0))}), ({ Arr* t89100 = array(5); spread(t89100, get(o_45663, NM(2265), SITE(56765))); spread(t89100, (truthy(({ const Value t89102 = foot8_45657; !truthy(t89102) ? t89102 : Value(less(t_45660, get(w_45654, NM(153), SITE(56766)), 1)); })) ? listed({({ const Value t89101[] = {TX(2952), G17_45647, t_45660, g_45666}; call(G.leads_5704, undefined, t89101, uint32_t(4)); })}) : Value(array()))); spread(t89100, (truthy(({ const Value t89103 = clerk_45667; !truthy(t89103) ? t89103 : Value(less(t_45660, Value(4.2), 0)); })) ? listed({clerk_45667}) : Value(array()))); t89100->push(s2_45662); spread(t89100, (truthy(y_45661) ? listed({y_45661}) : Value(array()))); Value{t89100}; }), get(o_45663, NM(653), SITE(56767)), get(z_45664, NM(479), SITE(56768)), ({ Arr* t89104 = array(3); t89104->push(Value(function(w6263, "", 1, {g_45666, G17_45647, d_45645, t_45660}, 2))); spread(t89104, get(o_45663, NM(387), SITE(56769))); spread(t89104, ({ const Value t89105 = it_45665; ({ const Value t89106[] = {global(NM(531), SITE(56770))}; invoke(t89105, NM(53), SITE(56771), t89106, uint32_t(1)); }); })); Value{t89104}; })});
}
// function 171795
Value w6267(const Call& c) { (void)c;   const Value P15_45672 = c.fn->held_()[0];  Value p_45696 = c[0]; 
return ({ const Value t89167 = p_45696; ({ const Value t89168[] = {Value((num(get(P15_45672, NM(327), SITE(56821))) - 0.4)), Value(0.02), Value(function(w6268, "", 1, {}, 2))}; invoke(t89167, NM(458), SITE(56822), t89168, uint32_t(3)); }); });
}
// function 171795
Value w6268(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45697 = c[0]; 
(void)({ const Value t89169 = p2_45697; ({ const Value t89170[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4649), G.INK15_5686, Value(0.02)}; invoke(t89169, NM(158), SITE(56823), t89170, uint32_t(7)); }); });
(void)({ const Value t89171 = p2_45697; ({ const Value t89172[] = {Value(0.1), Value(0.24), Value(0.1), Value(0.03), TX(4650), G.INK15_5686, Value(0.01)}; invoke(t89171, NM(158), SITE(56824), t89172, uint32_t(7)); }); });
return undefined;
}
// live 177684
Value w6359(const Call& c) { (void)c;   const double held6_46054 = num(c.fn->held_()[0]);  Value p_46060 = c[0]; Value t_46061 = c[1]; Value q2_46062 = c[2]; 
(void)({ const Value t89898 = p_46060; ({ const Value t89899[] = {Value(4.45), Value(0.12), Value(function(w6360, "", 1, {}, 2)), Value((truthy(held6_46054) ? (-0.05) : 0.34))}; invoke(t89898, NM(458), SITE(57390), t89899, uint32_t(4)); }); });
(void)({ const Value t89900 = q2_46062; ({ const Value t89901[] = {p_46060, t_46061, TX(3032), Value(2.55), (truthy(held6_46054) ? made(SHAPE(1082), {TX(69), Value(1.0)}) : made(SHAPE(1083), {TX(955), TX(955), Value(1.0)}))}; invoke(t89900, NM(2055), SITE(57391), t89901, uint32_t(5)); }); });
return undefined;
}
// send 183284
Value w6451(const Call& c) { Globals& G = *now_; (void)c;     Value k_46390 = c[0]; Value v_46391 = c[1]; 
return ({ const Value t91880 = G.host3_6020; ({ const Value t91881[] = {TX(2804), made(SHAPE(1096), {k_46390, v_46391})}; invoke(t91880, NM(2387), SITE(59604), t91881, uint32_t(2)); }); });
}
// dynoGrid 114
Value w6497(const Call& c) { (void)c;     Value idle5_46448 = c[0]; Value redline_46449 = c[1]; Value t92002 = c[2]; if (t92002.undef()) t92002 = Value(1.0); Value limiter_46450 = t92002; Value t92003 = c[3]; if (t92003.undef()) t92003 = Value(22.0); Value n3_46451 = t92003; 
double a2_46452 = ({ double t92004 = (num(idle5_46448) * 1.3); Jmax(t92004, (num(redline_46449) * 0.2)); }); double b_46453 = (num(redline_46449) * Jmax(1.0, Jmin(num(limiter_46450), 1.2)));
return ({ const Value t92005 = global(NM(175), SITE(59713)); ({ const Value t92006[] = {made(SHAPE(12), {n3_46451}), Value(function(w6498, "", 2, {Value(a2_46452), Value(b_46453), n3_46451}, 2))}; invoke(t92005, NM(131), SITE(59714), t92006, uint32_t(2)); }); });
}
// wear 882
Value w6596(const Call& c) { Globals& G = *now_; (void)c;     Value x_46794 = c[0]; Value name_46795 = c[1]; Value l_46796 = c[2]; Value y_46797 = c[3]; Value w_46798 = c[4]; Value v_46799 = c[5]; 
Value c2_46800 = (less(v_46799, Value(60.0), 1) ? get(G.C_30, NM(572), SITE(60546)) : (less(v_46799, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(60547)) : get(G.C_30, NM(24), SITE(60548))));
(void)({ const Value t92899[] = {x_46794, name_46795, l_46796, Value((num(y_46797) - 18.2)), Value(11.5), TX(5182)}; call(G.label_55, undefined, t92899, uint32_t(6)); });
(void)({ double t92901 = (num(y_46797) - 4.5); Value t92902 = ({ const Value t92900[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t92900, uint32_t(2)); }); f4(x_46794, Value(std::ceil(num(v_46799))), l_46796, Value(t92901), t92902, (equal(c2_46800, get(G.C_30, NM(572), SITE(60550))) ? get(G.C_30, NM(39), SITE(60549)) : c2_46800), TX(13)); });
(void)({ const Value t92903 = TX(5183); set(x_46794, NM(27), t92903, SITE(60551)); t92903; });
(void)({ const Value t92904 = x_46794; ({ const Value t92905[] = {l_46796, y_46797, w_46798, Value(2.0)}; invoke(t92904, NM(46), SITE(60552), t92905, uint32_t(4)); }); });
(void)({ const Value t92906 = c2_46800; set(x_46794, NM(27), t92906, SITE(60553)); t92906; });
(void)({ const Value t92907 = x_46794; ({ const Value t92908[] = {l_46796, y_46797, Value((num(w_46798) * num(({ const Value t92909[] = {Value((num(v_46799) / 100.0))}; call(G.clamp_34, undefined, t92909, uint32_t(1)); })))), Value(2.0)}; invoke(t92907, NM(46), SITE(60554), t92908, uint32_t(4)); }); });
(void)({ const Value t92910 = get(G.C_30, NM(39), SITE(60555)); set(x_46794, NM(27), t92910, SITE(60556)); t92910; });
(void)({ const Value t92911 = x_46794; ({ const Value t92912[] = {Value((num(add(l_46796, Value((num(w_46798) * num(({ const Value t92913[] = {Value((num(v_46799) / 100.0))}; call(G.clamp_34, undefined, t92913, uint32_t(1)); })))))) - 1.0)), Value((num(y_46797) - 1.5)), Value(2.0), Value(5.0)}; invoke(t92911, NM(46), SITE(60557), t92912, uint32_t(4)); }); });
return undefined;
}
// function 921
Value w6605(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46814 = c[0]; Value b_46815 = c[1]; 
return Value(({ Value t92976 = ({ const Value t92972 = G.GROUPED_110; ({ const Value t92973[] = {a2_46814}; invoke(t92972, NM(383), SITE(60611), t92973, uint32_t(1)); }); }); (num(t92976) - num(({ const Value t92974 = G.GROUPED_110; ({ const Value t92975[] = {b_46815}; invoke(t92974, NM(383), SITE(60612), t92975, uint32_t(1)); }); }))); }));
}
// constructor 1313
Value w6657(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47105 = c[0]; 
(void)({ const Value t93576 = ({ const Value t93575[] = {el2_47105}; construct(G.Surface_48, t93575, uint32_t(1)); }); set(self, NM(78), t93576, SITE(61189)); t93576; });
return self;
}
// max 2559
Value w6773(const Call& c) { (void)c;      
return Value(11000.0);
}
// live 2752
Value w6787(const Call& c) { (void)c; Value self = c.self;  const Value clk2_47192 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value SOFT9_47210 = c.fn->held_()[3]; const Value U2_47203 = c.fn->held_()[4];  Value p_47954 = c[0]; Value S37_47955 = c[1]; Value D10_47956 = c[2]; Value v_47957 = c[3]; 
Value t_47958 = get(v_47957, NM(153), SITE(62471)); Value O2_47959 = TX(5681); const Value t95659 = listOf(get(self, NM(192), SITE(62472))); Value l_47960 = element(t95659, 0.0); Value m3_47961 = element(t95659, 1.0); Value q2_47962 = element(t95659, 2.0); const Value t95660 = listOf(get(self, NM(121), SITE(62473))); Value a2_47963 = element(t95660, 0.0); Value b_47964 = element(t95660, 1.0); Value r_47965 = element(t95660, 2.0);
(void)({ const Value t95666 = listed({listed({TX(5569), ({ const Value t95661 = get(v_47957, NM(132), SITE(62474)); !truthy(t95661) ? t95661 : Value(!truthy(get(t_47958, NM(2391), SITE(62475)))); })}), listed({TX(5569), ({ const Value t95664 = ({ const Value t95662 = get(v_47957, NM(132), SITE(62476)); !truthy(t95662) ? t95662 : get(t_47958, NM(2391), SITE(62477)); }); !truthy(t95664) ? t95664 : Value(less(({ const Value t95663 = get(t_47958, NM(2541), SITE(62478)); truthy(t95663) ? t95663 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t95665 = get(v_47957, NM(132), SITE(62479)); !truthy(t95665) ? t95665 : Value(!!truthy(get(t_47958, NM(2542), SITE(62480)))); })})}); ({ const Value t95667[] = {Value(function(w6788, "", 2, {p_47954, l_47960, m3_47961}, 2))}; invoke(t95666, NM(21), SITE(62481), t95667, uint32_t(1)); }); });
(void)({ Value t95668 = get(v_47957, NM(1045), SITE(62482)); double t95669 = (num(a2_47963) - 1.0); f6680(p_47954, t95668, Value(t95669), add(b_47964, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT9_47210); });
(void)({ Value t95672 = get(v_47957, NM(38), SITE(62483)); f6680(p_47954, t95672, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t95670 = v_47957; ({ const Value t95671[] = {TX(5251), TX(5682)}; invoke(t95670, NM(269), SITE(62484), t95671, uint32_t(2)); }); }), undefined, SOFT9_47210); });
(void)({ const Value t95673 = p_47954; ({ const Value t95674[] = {l_47960, m3_47961, ({ const Value t95675[] = {Value((218.0 - (76.0 * num(({ const Value t95676[] = {({ const Value t95677[] = {t_47958, D10_47956}; call(fuel2_47198, undefined, t95677, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95676, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95675, uint32_t(1)); }), TX(5273), Value((num(q2_47962) - 5.0)), Value(3.4), O2_47959, Value(10.0)}; invoke(t95673, NM(681), SITE(62485), t95674, uint32_t(8)); }); });
(void)({ const Value t95678 = p_47954; ({ const Value t95679[] = {l_47960, m3_47961, Value(6.4), TX(5683)}; invoke(t95678, NM(262), SITE(62486), t95679, uint32_t(4)); }); });
(void)({ const Value t95680 = p_47954; ({ const Value t95681[] = {l_47960, m3_47961, Value(6.4), Value(0.8), TX(5684)}; invoke(t95680, NM(48), SITE(62487), t95681, uint32_t(5)); }); });
for (Walk t95682(listed({listed({a2_47963, b_47964, ({ const Value t95684[] = {Value(((-162.0) + (290.0 * num(f6685(v_47957, Value(200.0), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t95684, uint32_t(1)); }), Value((num(r_47965) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t95685 = p_47954; ({ const Value t95686[] = {S37_47955, get(v_47957, NM(0), SITE(62488))}; invoke(t95685, NM(1425), SITE(62489), t95686, uint32_t(2)); }); }), Value(66.0)})})); t95682.next();) { const Value t95683 = listOf(t95682.now()); Value X_47969 = element(t95683, 0.0); Value y_47970 = element(t95683, 1.0); Value w_47971 = element(t95683, 2.0); Value n3_47972 = element(t95683, 3.0);
{
(void)({ const Value t95687 = p_47954; ({ const Value t95688[] = {X_47969, y_47970, w_47971, TX(5273), n3_47972, Value(4.6), O2_47959, Value(16.0)}; invoke(t95687, NM(681), SITE(62490), t95688, uint32_t(8)); }); });
(void)({ const Value t95689 = p_47954; ({ const Value t95690[] = {X_47969, y_47970, Value(8.4), TX(5683)}; invoke(t95689, NM(262), SITE(62491), t95690, uint32_t(4)); }); });
(void)({ const Value t95691 = p_47954; ({ const Value t95692[] = {X_47969, y_47970, Value(8.4), Value(1.0), TX(5684)}; invoke(t95691, NM(48), SITE(62492), t95692, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3018
Value w6810(const Call& c) { (void)c;     Value r_48128 = c[0]; 
return Value((std::ceil(((num(r_48128) * 1.1) / 1000.0)) * 1000.0));
}
// T5 3099
Value f6818(double x_48179, double a2_48180, Value hot3_48181, bool big3_48182, Value clk2_47192, Value p_48169, Value Y_48172) { 
Value g_48183 = ({ const Value t96233[] = {Value(a2_48180)}; call(clk2_47192, undefined, t96233, uint32_t(1)); }); double c2_48184 = std::cos(num(g_48183)); double s2_48185 = std::sin(num(g_48183)); double q2_48186 = (big3_48182 ? 41.4 : 43.6);
(void)({ const Value t96234 = p_48169; ({ const Value t96235[] = {(truthy(hot3_48181) ? TX(5774) : Y_48172), Value((big3_48182 ? 3.2 : 2.0)), Value((x_48179 + (c2_48184 * 48.6))), Value((8.0 + (s2_48185 * 48.6))), Value((x_48179 + (c2_48184 * q2_48186))), Value((8.0 + (s2_48185 * q2_48186)))}; invoke(t96234, NM(49), SITE(62801), t96235, uint32_t(6)); }); });
return undefined;
}
// constructor 6800
Value w7138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_49886 = c[0]; 
(void)({ const Value t100678 = ({ const Value t100677[] = {el2_49886}; construct(G.Surface_48, t100677, uint32_t(1)); }); set(self, NM(78), t100678, SITE(65647)); t100678; });
(void)({ const Value t100679 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(915), t100679, SITE(65648)); t100679; });
(void)({ const Value t100680 = null; set(self, NM(735), t100680, SITE(65649)); t100680; });
(void)({ const double t100681 = 0.0; set(self, NM(34), Value(t100681), SITE(65650)); t100681; });
(void)({ const double t100689 = ({ const double t100688 = ({ const double t100687 = ({ const double t100686 = ({ const double t100685 = ({ const double t100684 = ({ const double t100683 = ({ const double t100682 = 0.0; set(self, NM(2077), Value(t100682), SITE(65651)); t100682; }); set(self, NM(1482), Value(t100683), SITE(65652)); t100683; }); set(self, NM(391), Value(t100684), SITE(65653)); t100684; }); set(self, NM(983), Value(t100685), SITE(65654)); t100685; }); set(self, NM(2612), Value(t100686), SITE(65655)); t100686; }); set(self, NM(447), Value(t100687), SITE(65656)); t100687; }); set(self, NM(2613), Value(t100688), SITE(65657)); t100688; }); set(self, NM(146), Value(t100689), SITE(65658)); t100689; });
return self;
}
// function 6951
Value w7155(const Call& c) { (void)c;   const double m3_50021 = num(c.fn->held_()[0]);  Value n3_50022 = c[0]; 
return Value(Jround(((9.0 * num(n3_50022)) / m3_50021)));
}
// rad 7321
Value w7183(const Call& c) { (void)c;     Value d_50204 = c[0]; 
return Value((((num(d_50204) - 90.0) * M_PI) / 180.0));
}
// on 7459
Value w7214(const Call& c) { Globals& G = *now_; (void)c;     Value p_50298 = c[0]; Value v_50299 = c[1]; 
(void)({ const Value t101551[] = {p_50298, v_50299, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6442), TX(6443), Value(2.9)}; call(G.TEMPS_208, undefined, t101551, uint32_t(8)); });
return undefined;
}
// on 7616
Value w7226(const Call& c) { Globals& G = *now_; (void)c;     Value p_50362 = c[0]; Value v_50363 = c[1]; Value t_50364 = c[2]; 
Value I2_50365 = TX(6468); double n3_50367 = 38.0;
{ double i_50369 = 0.0;
for (; (i_50369 < n3_50367); (i_50369 = (i_50369 + 1.0))) {
(void)({ const Value t101669[] = {p_50362, Value(0.0), Value(4.2), Value((({ double t101671 = (i_50369 / n3_50367); (t101671 >= ({ Value t101670 = get(v_50363, NM(24), SITE(66690)); (num(t101670) / num(get(v_50363, NM(251), SITE(66691)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f7227((i_50369 / n3_50367)), Value(0.012)), Value((num(f7227(((i_50369 + 1.0) / n3_50367))) - 0.012)), (({ double t101673 = (i_50369 / n3_50367); (t101673 < ({ Value t101672 = get(v_50363, NM(0), SITE(66692)); (num(t101672) / num(get(v_50363, NM(251), SITE(66693)))); })); }) ? I2_50365 : TX(6469))}; call(G.wedge_209, undefined, t101669, uint32_t(8)); });
} }
{ double i_50370 = 0.0;
for (; ({ double t101675 = i_50370; (t101675 <= (num(get(v_50363, NM(251), SITE(66694))) / 1000.0)); }); (void)(i_50370 = (i_50370 + 2.0))) {
{
Value g_50371 = f7227(({ double t101676 = (i_50370 * 1000.0); (t101676 / num(get(v_50363, NM(251), SITE(66695)))); }));
(void)({ const Value t101677 = p_50362; ({ const Value t101678[] = {Value(i_50370), Value((std::cos(num(g_50371)) * 5.9)), Value((3.8 + (std::sin(num(g_50371)) * 5.7))), Value(1.1), I2_50365}; invoke(t101677, NM(2508), SITE(66696), t101678, uint32_t(5)); }); });
}
} }
(void)({ const Value t101679 = p_50362; ({ const Value t101680[] = {get(v_50363, NM(1045), SITE(66697)), Value(0.0), Value(1.4), Value(2.4), I2_50365, Value(0.0), made(SHAPE(1233), {Value(0.06)})}; invoke(t101679, NM(2589), SITE(66698), t101680, uint32_t(7)); }); });
(void)({ const Value t101681 = p_50362; ({ const Value t101682[] = {get(G.U_21, NM(146), SITE(66699)), Value(0.0), Value(3.6), Value(1.05), I2_50365}; invoke(t101681, NM(2626), SITE(66700), t101682, uint32_t(5)); }); });
(void)({ const Value t101683 = p_50362; ({ const Value t101684[] = {TX(5713), Value((-8.8)), Value((-4.6)), Value(1.5), I2_50365}; invoke(t101683, NM(1540), SITE(66701), t101684, uint32_t(5)); }); });
(void)({ const Value t101685 = p_50362; ({ const Value t101686[] = {Value(Jround(num(get(v_50363, NM(1509), SITE(66702))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_50365, Value(0.0)}; invoke(t101685, NM(2589), SITE(66703), t101686, uint32_t(6)); }); });
(void)({ const Value t101687 = p_50362; ({ const Value t101688[] = {TX(5714), Value(6.0), Value((-4.6)), Value(1.5), I2_50365}; invoke(t101687, NM(1540), SITE(66704), t101688, uint32_t(5)); }); });
(void)({ const Value t101689 = p_50362; ({ const Value t101690[] = {Value(Jround(num(get(v_50363, NM(2392), SITE(66705))))), Value(8.6), Value((-4.6)), Value(1.3), I2_50365, Value(0.0)}; invoke(t101689, NM(2589), SITE(66706), t101690, uint32_t(6)); }); });
return undefined;
}
// function 7852
Value w7244(const Call& c) { (void)c;     Value c2_50430 = c[0]; 
return Value(!truthy(get(c2_50430, NM(719), SITE(66808))));
}
// shine 8091
Value w7284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50576 = c[0]; Value glow4_50577 = c[1]; Value D10_50578 = c[2]; 
if (!less(glow4_50577, Value(0.02), 1)) {
return undefined;
}
Value l_50579 = ({ const Value t102155 = ({ const Value t102153 = get(self, NM(192), SITE(67168)); ({ const Value t102154[] = {Value(function(w7285, "", 1, {}, 2))}; invoke(t102153, NM(53), SITE(67169), t102154, uint32_t(1)); }); }); ({ const Value t102156[] = {Value(function(w7286, "", 1, {}, 2))}; invoke(t102155, NM(16), SITE(67170), t102156, uint32_t(1)); }); });
if (truthy(({ const Value t102157 = D10_50578; !truthy(t102157) ? t102157 : Value(!truthy(get(D10_50578, NM(719), SITE(67171)))); }))) {
(void)({ const Value t102158 = l_50579; ({ const Value t102159[] = {listed({get(D10_50578, NM(7), SITE(67172)), Value((-num(get(D10_50578, NM(8), SITE(67173))))), get(D10_50578, NM(158), SITE(67174)), ({ const Value t102168 = ({ const Value t102167 = ({ Value t102161; t102161 = ({ const Value t102162 = element(get(self, NM(192), SITE(67175)), 0.0); if (t102162.none()) goto L102160; get(t102162, NM(146), SITE(67176)); }); L102160: t102161; }); truthy(t102167) ? t102167 : ({ Value t102164; t102164 = ({ const Value t102166 = ({ const Value t102165 = element(get(self, NM(192), SITE(67177)), 0.0); if (t102165.none()) goto L102163; get(t102165, NM(2630), SITE(67178)); }); if (t102166.none()) goto L102163; element(t102166, 0.0); }); L102163: t102164; }); }); truthy(t102168) ? t102168 : TX(6333); })})}; invoke(t102158, NM(2), SITE(67179), t102159, uint32_t(1)); }); });
}
(void)({ const Value t102169 = x_50576; invoke(t102169, NM(35), SITE(67180), nullptr, uint32_t(0)); });
(void)({ const Value t102170 = TX(111); set(x_50576, NM(238), t102170, SITE(67181)); t102170; });
for (Walk t102171(l_50579); t102171.next();) { const Value t102172 = listOf(t102171.now()); Value X_50582 = element(t102172, 0.0); Value Y_50583 = element(t102172, 1.0); Value r_50584 = element(t102172, 2.0); Value n3_50585 = element(t102172, 3.0);
{
Value q2_50586 = ({ const Value t102173[] = {n3_50585}; call(G.rgb_184, undefined, t102173, uint32_t(1)); }); Value y_50587 = add(Y_50583, Value((num(r_50584) * 0.22))); double R5_50588 = (num(r_50584) * 1.9); Value g_50589 = ({ const Value t102174 = x_50576; ({ const Value t102175[] = {X_50582, y_50587, Value((num(r_50584) * 0.7)), X_50582, y_50587, Value(R5_50588)}; invoke(t102174, NM(44), SITE(67182), t102175, uint32_t(6)); }); });
for (Walk t102176(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t102176.next();) { const Value t102177 = listOf(t102176.now()); Value at15_50590 = element(t102177, 0.0); Value a2_50591 = element(t102177, 1.0);
(void)({ const Value t102178 = g_50589; ({ const Value t102179[] = {at15_50590, ({ const Value t102180[] = {q2_50586, Value((num(a2_50591) * num(glow4_50577)))}; call(G.css_185, undefined, t102180, uint32_t(2)); })}; invoke(t102178, NM(45), SITE(67183), t102179, uint32_t(2)); }); });
}
(void)({ const Value t102181 = x_50576; invoke(t102181, NM(35), SITE(67184), nullptr, uint32_t(0)); });
(void)({ const Value t102182 = x_50576; invoke(t102182, NM(180), SITE(67185), nullptr, uint32_t(0)); });
(void)({ const Value t102183 = x_50576; ({ const Value t102184[] = {Value((num(X_50582) - R5_50588)), Value((num(Y_50583) - (num(r_50584) * 1.36))), Value((2.0 * R5_50588)), Value((num(r_50584) * 3.6))}; invoke(t102183, NM(245), SITE(67186), t102184, uint32_t(4)); }); });
(void)({ const Value t102185 = x_50576; invoke(t102185, NM(317), SITE(67187), nullptr, uint32_t(0)); });
(void)({ const Value t102186 = g_50589; set(x_50576, NM(27), t102186, SITE(67188)); t102186; });
(void)({ const Value t102187 = x_50576; invoke(t102187, NM(180), SITE(67189), nullptr, uint32_t(0)); });
(void)({ const Value t102188 = x_50576; ({ const Value t102189[] = {X_50582, y_50587, Value(R5_50588), Value(0.0), Value(G.TAU3_179)}; invoke(t102188, NM(196), SITE(67190), t102189, uint32_t(5)); }); });
(void)({ const Value t102190 = x_50576; invoke(t102190, NM(182), SITE(67191), nullptr, uint32_t(0)); });
(void)({ const Value t102191 = x_50576; invoke(t102191, NM(40), SITE(67192), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t102192 = x_50576; invoke(t102192, NM(40), SITE(67193), nullptr, uint32_t(0)); });
return undefined;
}
// source 10267
Value w7514(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51640 = c[0]; Value x_51641 = c[1]; Value y_51642 = c[2]; Value dx_51643 = c[3]; Value dy_51644 = c[4]; Value r0_51645 = c[5]; Value r12_51646 = c[6]; Value col_51647 = c[7]; Value a2_51648 = c[8]; 
if (!truthy(G.list_408)) {
return Value(false);
}
Value M7_51649 = ({ const Value t104478 = c2_51640; invoke(t104478, NM(246), SITE(69157), nullptr, uint32_t(0)); }); double k_51650 = ({ Value t104479 = get(M7_51649, NM(126), SITE(69158)); Jhypot(num(t104479), num(get(M7_51649, NM(127), SITE(69159)))); });
(void)(G.last_409 = null);
(void)({ const Value t104480 = G.list_408; ({ const Value t104481[] = {listed({({ double t104483 = ({ double t104482 = (num(get(M7_51649, NM(126), SITE(69160))) * num(x_51641)); (t104482 + (num(get(M7_51649, NM(160), SITE(69161))) * num(y_51642))); }); add(Value(t104483), get(M7_51649, NM(247), SITE(69162))); }), ({ double t104485 = ({ double t104484 = (num(get(M7_51649, NM(127), SITE(69163))) * num(x_51641)); (t104484 + (num(get(M7_51649, NM(248), SITE(69164))) * num(y_51642))); }); add(Value(t104485), get(M7_51649, NM(202), SITE(69165))); }), Value(({ double t104486 = (num(get(M7_51649, NM(126), SITE(69166))) * num(dx_51643)); (t104486 + (num(get(M7_51649, NM(160), SITE(69167))) * num(dy_51644))); })), Value(({ double t104487 = (num(get(M7_51649, NM(127), SITE(69168))) * num(dx_51643)); (t104487 + (num(get(M7_51649, NM(248), SITE(69169))) * num(dy_51644))); })), Value((num(r0_51645) * k_51650)), Value((num(r12_51646) * k_51650)), col_51647, Value((num(a2_51648) * num(get(c2_51640, NM(30), SITE(69170)))))})}; invoke(t104480, NM(2), SITE(69171), t104481, uint32_t(1)); }); });
return Value(true);
}
// h4 13456
Value f7708(double q2_52634, Value T5_52626, Box* e_52631) { Globals& G = *now_; 
return ({ const Value t106643[] = {get(T5_52626, NM(266), SITE(70588)), e_52631->v, Value((q2_52634 + 60.0))}; call(G.hash_260, undefined, t106643, uint32_t(3)); });
}
// function 13550
Value w7727(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52706 = c.fn->held_()[0]; const Value i_52707 = c.fn->held_()[1];  Value z_52708 = c[0]; 
(void)({ const Value t106781[] = {K_52706, add(get(i_52707, NM(78), SITE(70700)), Value(40.0)), z_52708, TX(1278), TX(6579)}; call(G.cab_595, undefined, t106781, uint32_t(5)); });
for (Walk t106782(listed({Value(0.0), Value(1.0)})); t106782.next();) { Value e_52709 = t106782.now();
{
Value P15_52710 = f139(K_52706, made(SHAPE(38), {({ const Value t106783 = K_52706; ({ const Value t106784[] = {Value(({ double t106785 = (num(get(i_52707, NM(78), SITE(70701))) - 40.0); (t106785 + (num(e_52709) * 26.0)); })), z_52708}; invoke(t106783, NM(323), SITE(70702), t106784, uint32_t(2)); }); }), add(({ const Value t106786 = K_52706; ({ const Value t106787[] = {({ const Value t106788 = get(K_52706, NM(79), SITE(70703)); ({ const Value t106789[] = {Value(({ double t106790 = (num(get(i_52707, NM(78), SITE(70704))) - 40.0); (t106790 + (num(e_52709) * 26.0)); })), z_52708}; invoke(t106788, NM(54), SITE(70705), t106789, uint32_t(2)); }); }), z_52708}; invoke(t106786, NM(324), SITE(70706), t106787, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t106791 = get(K_52706, NM(202), SITE(70707)); (num(t106791) / num(add(z_52708, get(K_52706, NM(314), SITE(70708))))); })), ({ const Value t106792[] = {K_52706, z_52708}; call(G.matAt_579, undefined, t106792, uint32_t(2)); }), ({ const Value t106793 = K_52706; ({ const Value t106794[] = {get(K_52706, NM(49), SITE(70709)), Value(0.5)}; invoke(t106793, NM(263), SITE(70710), t106794, uint32_t(2)); }); }), Value(function(w7728, "r", 1, {i_52707, e_52709}, 2))}), undefined);
(void)({ const Value t106795 = P15_52710; ({ const Value t106796[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t106795, NM(113), SITE(70711), t106796, uint32_t(5)); }); });
(void)({ const Value t106797 = P15_52710; ({ const Value t106798[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t106799 = K_52706; ({ const Value t106800[] = {({ const Value t106801 = K_52706; ({ const Value t106802[] = {({ const Value t106803 = get(K_52706, NM(192), SITE(70712)); ({ const Value t106804[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t106803, NM(297), SITE(70713), t106804, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t106805 = get(K_52706, NM(192), SITE(70714)); ({ const Value t106806[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t106805, NM(132), SITE(70715), t106806, uint32_t(4)); }); }))))}; invoke(t106801, NM(264), SITE(70716), t106802, uint32_t(3)); }); })}; invoke(t106799, NM(263), SITE(70717), t106800, uint32_t(1)); }); })}; invoke(t106797, NM(113), SITE(70718), t106798, uint32_t(5)); }); });
(void)({ const Value t106807 = P15_52710; ({ const Value t106808[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t106807, NM(275), SITE(70719), t106808, uint32_t(2)); }); });
(void)({ const Value t106809 = P15_52710; ({ const Value t106810[] = {(truthy(e_52709) ? TX(6580) : TX(6581)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t106809, NM(39), SITE(70720), t106810, uint32_t(4)); }); });
}
}
return undefined;
}
// h 14009
Value w7771(const Call& c) { Globals& G = *now_; (void)c;     Value x_52948 = c[0]; Value o_52949 = c[1]; 
return Value(({ double t107448 = ({ double t107445 = (5.35 - (0.04 * num(x_52948))); (t107445 - (0.06 * (num(o_52949) - 11.8))); }); (t107448 + ({ double t107447 = (0.021 * Jpow(Jmax(0.0, ((-5.5) - num(x_52948))), 2.0)); (t107447 * num(({ const Value t107446[] = {Value(((20.0 - num(o_52949)) / 14.0)), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t107446, uint32_t(3)); }))); })); }));
}
// under2 14163
Value w7814(const Call& c) { Globals& G = *now_; (void)c;     Value K_53089 = c[0]; Value B13_53090 = c[1]; Value F7_53091 = c[2]; Value T5_53092 = c[3]; Value w_53093 = c[4]; Value y02_53094 = c[5]; Value y12_53095 = c[6]; Value col_53096 = c[7]; 
const Value t107748 = K_53089; needObject(t107748); Value c2_53097 = get(t107748, NM(160), SITE(71355));
(void)({ const Value t107749 = c2_53097; invoke(t107749, NM(180), SITE(71356), nullptr, uint32_t(0)); });
(void)({ const Value t107750 = c2_53097; ({ const Value t107751[] = {({ const Value t107752 = B13_53090; ({ const Value t107753[] = {Value((-num(w_53093)))}; invoke(t107752, NM(114), SITE(71357), t107753, uint32_t(1)); }); }), ({ const Value t107754 = B13_53090; ({ const Value t107755[] = {y02_53094}; invoke(t107754, NM(271), SITE(71358), t107755, uint32_t(1)); }); })}; invoke(t107750, NM(187), SITE(71359), t107751, uint32_t(2)); }); });
(void)({ const Value t107756 = c2_53097; ({ const Value t107757[] = {({ const Value t107758 = B13_53090; ({ const Value t107759[] = {w_53093}; invoke(t107758, NM(114), SITE(71360), t107759, uint32_t(1)); }); }), ({ const Value t107760 = B13_53090; ({ const Value t107761[] = {y02_53094}; invoke(t107760, NM(271), SITE(71361), t107761, uint32_t(1)); }); })}; invoke(t107756, NM(186), SITE(71362), t107757, uint32_t(2)); }); });
(void)({ const Value t107762 = c2_53097; ({ const Value t107763[] = {({ const Value t107764 = F7_53091; ({ const Value t107765[] = {w_53093}; invoke(t107764, NM(114), SITE(71363), t107765, uint32_t(1)); }); }), ({ const Value t107766 = F7_53091; ({ const Value t107767[] = {y12_53095}; invoke(t107766, NM(271), SITE(71364), t107767, uint32_t(1)); }); })}; invoke(t107762, NM(186), SITE(71365), t107763, uint32_t(2)); }); });
(void)({ const Value t107768 = c2_53097; ({ const Value t107769[] = {({ const Value t107770 = F7_53091; ({ const Value t107771[] = {Value((-num(w_53093)))}; invoke(t107770, NM(114), SITE(71366), t107771, uint32_t(1)); }); }), ({ const Value t107772 = F7_53091; ({ const Value t107773[] = {y12_53095}; invoke(t107772, NM(271), SITE(71367), t107773, uint32_t(1)); }); })}; invoke(t107768, NM(186), SITE(71368), t107769, uint32_t(2)); }); });
(void)({ const Value t107774 = c2_53097; invoke(t107774, NM(185), SITE(71369), nullptr, uint32_t(0)); });
(void)({ const Value t107776 = ({ const Value t107775[] = {K_53089, get(T5_53092, NM(794), SITE(71370)), col_53096}; call(G.below_670, undefined, t107775, uint32_t(3)); }); set(c2_53097, NM(27), t107776, SITE(71371)); t107776; });
(void)({ const Value t107777 = c2_53097; invoke(t107777, NM(182), SITE(71372), nullptr, uint32_t(0)); });
return undefined;
}
// function 14287
Value w7831(const Call& c) { (void)c;     Value y_53180 = c[0]; 
return listed({listed({Value((-5.4)), y_53180}), listed({Value(5.4), y_53180})});
}
// peakcable 14977
Value w7887(const Call& c) { Globals& G = *now_; (void)c;     Value K_53484 = c[0]; Value i_53485 = c[1]; Value T5_53486 = c[2]; 
Value P15_53487 = f139(K_53484, T5_53486, made(SHAPE(231), {Value((less(({ const Value t108877 = T5_53486; ({ const Value t108878[] = {Value(1.0)}; invoke(t108877, NM(158), SITE(72068), t108878, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_53488 = (215.0 + (60.0 * num(({ const Value t108879 = T5_53486; ({ const Value t108880[] = {Value(2.0)}; invoke(t108879, NM(158), SITE(72069), t108880, uint32_t(1)); }); })))); double W9_53489 = 230.0; double peak3_53490 = 330.0; Value l_53493 = Value(array());
{ double a3_53511 = (peak3_53490 - W9_53489);
for (; (a3_53511 <= ((peak3_53490 + W9_53489) + 0.1)); (void)(a3_53511 = (a3_53511 + (W9_53489 / 20.0)))) {
(void)({ const Value t108882 = l_53493; ({ const Value t108883[] = {listed({Value(a3_53511), Value(f7889(Value(a3_53511), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487))})}; invoke(t108882, NM(2), SITE(72070), t108883, uint32_t(1)); }); });
} }
Value foot8_53494 = Value(array());
{ double a3_53512 = (peak3_53490 + W9_53489);
for (; (a3_53512 >= ((peak3_53490 - W9_53489) - 0.1)); (void)(a3_53512 = (a3_53512 - (W9_53489 / 6.0)))) {
(void)({ const Value t108885 = foot8_53494; ({ const Value t108886[] = {listed({Value(a3_53512), Value((f7888(Value(a3_53512), K_53484, i_53485, P15_53487) - 2.0))})}; invoke(t108885, NM(2), SITE(72071), t108886, uint32_t(1)); }); });
} }
(void)({ const Value t108887 = P15_53487; ({ const Value t108888[] = {({ Arr* t108889 = array(2); spread(t108889, l_53493); spread(t108889, foot8_53494); Value{t108889}; }), ({ const Value t108890 = K_53484; ({ const Value t108891[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t108890, NM(310), SITE(72072), t108891, uint32_t(2)); }); })}; invoke(t108887, NM(275), SITE(72073), t108888, uint32_t(2)); }); });
(void)({ const Value t108892 = P15_53487; ({ const Value t108893[] = {({ Arr* t108894 = array(5); t108894->push(listed({Value(peak3_53490), Value(f7889(Value(peak3_53490), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487))})); spread(t108894, ({ const Value t108895 = l_53493; ({ const Value t108896[] = {Value(function(w7890, "", 1, {Value(peak3_53490)}, 2))}; invoke(t108895, NM(53), SITE(72074), t108896, uint32_t(1)); }); })); t108894->push(listed({Value((peak3_53490 + W9_53489)), Value((f7888(Value((peak3_53490 + W9_53489)), K_53484, i_53485, P15_53487) - 1.0))})); t108894->push(listed({Value((peak3_53490 + 60.0)), Value((f7888(Value((peak3_53490 + 60.0)), K_53484, i_53485, P15_53487) - 1.0))})); t108894->push(listed({Value((peak3_53490 + 26.0)), Value((h4_53488 * 0.5))})); Value{t108894}; }), Value(0.16)}; invoke(t108892, NM(280), SITE(72075), t108893, uint32_t(2)); }); });
Value v_53495 = Value(array());
{ double e_53514 = 0.0;
for (; (e_53514 < 16.0); (e_53514 = (e_53514 + 1.0))) {
{
double a3_53515 = (peak3_53490 + (((num(({ const Value t108898 = T5_53486; ({ const Value t108899[] = {Value(3.0), Value(e_53514)}; invoke(t108898, NM(158), SITE(72076), t108899, uint32_t(2)); }); })) - 0.5) * W9_53489) * 1.5)); double b_53516 = ({ double t108902 = f7889(Value(a3_53515), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487); (t108902 * (0.35 + (0.6 * num(({ const Value t108900 = T5_53486; ({ const Value t108901[] = {Value(4.0), Value(e_53514)}; invoke(t108900, NM(158), SITE(72077), t108901, uint32_t(2)); }); }))))); });
if ((b_53516 > (f7888(Value(a3_53515), K_53484, i_53485, P15_53487) + 20.0))) {
(void)({ const Value t108903 = v_53495; ({ const Value t108904[] = {listed({listed({Value(a3_53515), Value(b_53516)}), listed({Value((a3_53515 + 2.0)), Value((b_53516 - 9.0))}), listed({Value((a3_53515 + (6.0 * (num(({ const Value t108905 = T5_53486; ({ const Value t108906[] = {Value(5.0), Value(e_53514)}; invoke(t108905, NM(158), SITE(72078), t108906, uint32_t(2)); }); })) - 0.3)))), Value((b_53516 - 20.0))})})}; invoke(t108903, NM(2), SITE(72079), t108904, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t108907 = P15_53487; ({ const Value t108908[] = {v_53495, ({ const Value t108909 = K_53484; ({ const Value t108910[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t108909, NM(263), SITE(72080), t108910, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P15_53487, NM(265), SITE(72081))))))}; invoke(t108907, NM(276), SITE(72082), t108908, uint32_t(3)); }); });
if (less(get(K_53484, NM(358), SITE(72083)), Value(0.3), 1)) {
(void)({ const Value t108911[] = {K_53484, P15_53487, ({ const Value t108912 = l_53493; ({ const Value t108913[] = {Value(function(w7891, "", 1, {K_53484, i_53485, P15_53487}, 2))}; invoke(t108912, NM(53), SITE(72084), t108913, uint32_t(1)); }); }), Value(function(w7892, "", 1, {T5_53486, K_53484, i_53485, P15_53487}, 2))}; call(G.cap_691, undefined, t108911, uint32_t(4)); });
}
Value green4_53497 = Value(function(w7894, "green4", 1, {Value(h4_53488), i_53485, K_53484, P15_53487, Value(peak3_53490), Value(W9_53489)}, 2));
(void)({ const Value t108914[] = {Value(function(w7898, "", 0, {P15_53487, green4_53497, foot8_53494, T5_53486, K_53484, Value(peak3_53490), Value(W9_53489), i_53485, Value(h4_53488)}, 2))}; call(G.hush_454, undefined, t108914, uint32_t(1)); });
{ double e_53540 = 0.0;
for (; (e_53540 < 22.0); (e_53540 = (e_53540 + 1.0))) {
{
double a3_53541 = ((peak3_53490 - W9_53489) + (((2.0 * W9_53489) * ({ double t108918 = e_53540; (t108918 + (0.8 * num(({ const Value t108916 = T5_53486; ({ const Value t108917[] = {Value(6.0), Value(e_53540)}; invoke(t108916, NM(158), SITE(72085), t108917, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t108919 = P15_53487; ({ const Value t108920[] = {Value(a3_53541), Value(({ double t108924 = (f7888(Value(a3_53541), K_53484, i_53485, P15_53487) - 0.5); (t108924 + ({ double t108923 = (f7893(Value(a3_53541), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) * 0.06); (t108923 * num(({ const Value t108921 = T5_53486; ({ const Value t108922[] = {Value(7.0), Value(e_53540)}; invoke(t108921, NM(158), SITE(72086), t108922, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t108925 = T5_53486; ({ const Value t108926[] = {Value(8.0), Value(e_53540)}; invoke(t108925, NM(158), SITE(72087), t108926, uint32_t(2)); }); }))))), TX(119), Value(e_53540)}; invoke(t108919, NM(291), SITE(72088), t108920, uint32_t(5)); }); });
}
} }
double mast4_53500 = 178.0; double top3_53501 = (h4_53488 - 1.0); Value a0_53502 = listed({Value(6.0), Value(8.0)}); Value a1_53503 = listed({Value(mast4_53500), Value((f7889(Value(mast4_53500), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) + 26.0))}); Value a2_53504 = listed({Value((peak3_53490 - 10.0)), Value((top3_53501 + 6.0))});
(void)({ const Value t108927 = P15_53487; ({ const Value t108928[] = {Value((peak3_53490 - 14.0)), Value((h4_53488 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t108927, NM(113), SITE(72089), t108928, uint32_t(5)); }); });
(void)({ const Value t108929 = P15_53487; ({ const Value t108930[] = {listed({listed({Value((peak3_53490 - 16.0)), Value((h4_53488 + 2.0))}), listed({Value((peak3_53490 - 14.0)), Value((h4_53488 + 7.0))}), listed({Value((peak3_53490 + 14.0)), Value((h4_53488 + 4.5))}), listed({Value((peak3_53490 + 17.0)), Value((h4_53488 + 1.5))})}), ({ const Value t108931 = P15_53487; ({ const Value t108932[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t108931, NM(279), SITE(72090), t108932, uint32_t(1)); }); })}; invoke(t108929, NM(275), SITE(72091), t108930, uint32_t(2)); }); });
(void)({ const Value t108933 = P15_53487; ({ const Value t108934[] = {Value((peak3_53490 - 10.0)), Value((h4_53488 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_53485, NM(137), SITE(72092)), made(SHAPE(455), {Value(1.0)})}; invoke(t108933, NM(284), SITE(72093), t108934, uint32_t(10)); }); });
(void)({ const Value t108935 = P15_53487; ({ const Value t108936[] = {listed({listed({Value((mast4_53500 - 4.0)), Value((f7889(Value(mast4_53500), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) - 4.0))}), listed({Value((mast4_53500 - 1.2)), element(a1_53503, 1.0)}), listed({Value((mast4_53500 + 1.2)), element(a1_53503, 1.0)}), listed({Value((mast4_53500 + 4.0)), Value((f7889(Value(mast4_53500), peak3_53490, W9_53489, h4_53488, i_53485, K_53484, P15_53487) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t108935, NM(275), SITE(72094), t108936, uint32_t(2)); }); });
(void)({ const Value t108937 = P15_53487; ({ const Value t108938[] = {listed({listed({listed({Value((mast4_53500 - 5.0)), element(a1_53503, 1.0)}), listed({Value((mast4_53500 + 5.0)), element(a1_53503, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P15_53487, NM(265), SITE(72095))))))}; invoke(t108937, NM(276), SITE(72096), t108938, uint32_t(3)); }); });
for (Walk t108939(listed({Value(0.0), Value(2.4)})); t108939.next();) { Value o_53547 = t108939.now();
{
Value q2_53548 = Value(array());
{ double e_53549 = 0.0;
for (; (e_53549 <= 26.0); (e_53549 = (e_53549 + 1.0))) {
{
const Value t108941 = listOf(f7902((e_53549 / 26.0), a0_53502, a1_53503, a2_53504)); Value a3_53550 = element(t108941, 0.0); Value b_53551 = element(t108941, 1.0);
(void)({ const Value t108942 = q2_53548; ({ const Value t108943[] = {listed({a3_53550, Value((num(b_53551) - num(o_53547)))})}; invoke(t108942, NM(2), SITE(72097), t108943, uint32_t(1)); }); });
}
} }
(void)({ const Value t108944 = P15_53487; ({ const Value t108945[] = {listed({q2_53548}), get(P15_53487, NM(269), SITE(72098)), Value(0.7)}; invoke(t108944, NM(276), SITE(72099), t108945, uint32_t(3)); }); });
}
}
double u_53507 = ((1.0 - std::cos(num(({ double t108946 = (num(get(K_53484, NM(154), SITE(72100))) / 42.0); add(Value(t108946), get(i_53485, NM(137), SITE(72101))); })))) / 2.0);
if (less(get(get(K_53484, NM(192), SITE(72102)), NM(378), SITE(72103)), Value((-5.0)), 1)) {
for (Walk t108947(listed({listed({Value(u_53507), Value(0.0)}), listed({Value((1.0 - u_53507)), Value(2.4)})})); t108947.next();) { const Value t108948 = listOf(t108947.now()); Value q2_53552 = element(t108948, 0.0); Value o_53553 = element(t108948, 1.0);
{
const Value t108949 = listOf(f7902((0.03 + (0.94 * num(q2_53552))), a0_53502, a1_53503, a2_53504)); Value a3_53554 = element(t108949, 0.0); Value b_53555 = element(t108949, 1.0); double s2_53556 = Jmax(1.0, (1.5 / num(get(P15_53487, NM(265), SITE(72104)))));
(void)({ const Value t108950 = P15_53487; ({ const Value t108951[] = {listed({listed({listed({a3_53554, Value((num(b_53555) - num(o_53553)))}), listed({a3_53554, Value(((num(b_53555) - num(o_53553)) - (3.4 * s2_53556)))})})}), get(P15_53487, NM(269), SITE(72105)), Value(0.8)}; invoke(t108950, NM(276), SITE(72106), t108951, uint32_t(3)); }); });
(void)({ const Value t108952 = P15_53487; ({ const Value t108953[] = {Value((num(a3_53554) - (3.0 * s2_53556))), Value(((num(b_53555) - num(o_53553)) - (6.4 * s2_53556))), Value((6.0 * s2_53556)), Value((3.2 * s2_53556)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t108952, NM(113), SITE(72107), t108953, uint32_t(5)); }); });
(void)({ Value t108956 = get(P15_53487, NM(160), SITE(72108)); ({ const Value t108955 = ({ const Value t108954[] = {K_53484, Value(0.8)}; call(G.css__692, undefined, t108954, uint32_t(2)); }); set(t108956, NM(27), t108955, SITE(72109)); t108955; }); });
(void)({ const Value t108957 = get(P15_53487, NM(160), SITE(72110)); ({ const Value t108958[] = {Value(({ Value t108963 = ({ const Value t108959 = P15_53487; ({ const Value t108960[] = {Value((num(a3_53554) - (2.5 * s2_53556)))}; invoke(t108959, NM(114), SITE(72111), t108960, uint32_t(1)); }); }); Jmin(num(t108963), num(({ const Value t108961 = P15_53487; ({ const Value t108962[] = {add(a3_53554, Value((2.5 * s2_53556)))}; invoke(t108961, NM(114), SITE(72112), t108962, uint32_t(1)); }); }))); })), ({ const Value t108964 = P15_53487; ({ const Value t108965[] = {Value(((num(b_53555) - num(o_53553)) - (3.7 * s2_53556)))}; invoke(t108964, NM(271), SITE(72113), t108965, uint32_t(1)); }); }), Value(((5.0 * s2_53556) * num(get(P15_53487, NM(265), SITE(72114))))), Value(((1.3 * s2_53556) * num(get(P15_53487, NM(265), SITE(72115)))))}; invoke(t108957, NM(46), SITE(72116), t108958, uint32_t(4)); }); });
}
}
}
(void)({ const Value t108966 = P15_53487; ({ const Value t108967[] = {Value((-20.0)), Value((f7888(Value((-20.0)), K_53484, i_53485, P15_53487) - 2.0)), Value(28.0), Value((11.0 - f7888(Value((-20.0)), K_53484, i_53485, P15_53487))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t108966, NM(113), SITE(72117), t108967, uint32_t(5)); }); });
(void)({ const Value t108968 = P15_53487; ({ const Value t108969[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t108970 = P15_53487; ({ const Value t108971[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t108970, NM(279), SITE(72118), t108971, uint32_t(1)); }); })}; invoke(t108968, NM(275), SITE(72119), t108969, uint32_t(2)); }); });
(void)({ const Value t108972 = P15_53487; ({ const Value t108973[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_53485, NM(137), SITE(72120)), Value(1.0)), made(SHAPE(455), {Value(1.0)})}; invoke(t108972, NM(284), SITE(72121), t108973, uint32_t(10)); }); });
(void)({ const Value t108974 = P15_53487; ({ const Value t108975[] = {Value(3.4), Value((f7888(Value(4.0), K_53484, i_53485, P15_53487) - 1.0)), Value(2.0), Value((3.0 - (f7888(Value(4.0), K_53484, i_53485, P15_53487) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t108974, NM(113), SITE(72122), t108975, uint32_t(5)); }); });
return undefined;
}
// house7 17622
Value w8054(const Call& c) { (void)c;   const Value K_54775 = c.fn->held_()[0]; const Value T5_54777 = c.fn->held_()[1]; const double m3_54779 = num(c.fn->held_()[2]); const Value i_54776 = c.fn->held_()[3];  const Value t112956 = listOf(c[0]); Value a2_54791 = element(t112956, 0.0); Value up6_54792 = element(t112956, 1.0); Value e_54793 = element(t112956, 2.0); 
return ({ const Value t112957 = get(get(K_54775, NM(150), SITE(74808)), NM(79), SITE(74809)); ({ const Value t112958[] = {K_54775, ({ Value t112959 = get(T5_54777, NM(114), SITE(74810)); add(t112959, Value((num(a2_54791) * m3_54779))); }), Value((({ Value t112960 = get(T5_54777, NM(8), SITE(74811)); (num(t112960) - (num(up6_54792) * m3_54779)); }) + 1.0)), Value((m3_54779 * (0.94 + (0.12 * num(({ const Value t112961 = T5_54777; ({ const Value t112962[] = {Value(3.0), e_54793}; invoke(t112961, NM(158), SITE(74812), t112962, uint32_t(2)); }); })))))), made(SHAPE(413), {({ Value t112963 = get(i_54776, NM(137), SITE(74813)); add(t112963, Value((num(e_54793) * 7.0))); }), Value((21.0 + Jmod(num(e_54793), 3.0))), get(i_54776, NM(139), SITE(74814)), get(i_54776, NM(78), SITE(74815)), ({ const Value t112964 = get(K_54775, NM(192), SITE(74816)); ({ const Value t112965[] = {({ const Value t112966 = T5_54777; ({ const Value t112967[] = {Value(4.0), e_54793}; invoke(t112966, NM(158), SITE(74817), t112967, uint32_t(2)); }); }), ({ const Value t112968 = T5_54777; ({ const Value t112969[] = {Value(5.0), e_54793}; invoke(t112968, NM(158), SITE(74818), t112969, uint32_t(2)); }); })}; invoke(t112964, NM(299), SITE(74819), t112965, uint32_t(2)); }); }), Value((less(({ const Value t112970 = T5_54777; ({ const Value t112971[] = {Value(6.0), e_54793}; invoke(t112970, NM(158), SITE(74820), t112971, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_54792)))})}; invoke(t112957, NM(1453), SITE(74821), t112958, uint32_t(5)); }); });
}
// mat5 18114
Value f8105(Value q2_55152, Value a2_55153, Value css12_55147, Value mixc17_55148, Value K_55145, Value z_55146, Value L3_55149, double dark5_55150) { if (missing(a2_55153)) a2_55153 = Value(1.0); 
return ({ const Value t113838[] = {({ const Value t113839[] = {({ const Value t113840 = K_55145; ({ const Value t113841[] = {z_55146, ({ const Value t113842 = L3_55149; ({ const Value t113843[] = {q2_55152}; invoke(t113842, NM(297), SITE(75318), t113843, uint32_t(1)); }); })}; invoke(t113840, NM(313), SITE(75319), t113841, uint32_t(2)); }); }), get(L3_55149, NM(79), SITE(75320)), Value(dark5_55150)}; call(mixc17_55148, undefined, t113839, uint32_t(3)); }), a2_55153}; call(css12_55147, undefined, t113838, uint32_t(2)); });
}
Value w8105(const Call& c) { (void)c; const Value css12_55147 = c.fn->held_()[0]; const Value mixc17_55148 = c.fn->held_()[1]; const Value K_55145 = c.fn->held_()[2]; const Value z_55146 = c.fn->held_()[3]; const Value L3_55149 = c.fn->held_()[4]; const double dark5_55150 = num(c.fn->held_()[5]); return Value(f8105(c[0], c[1], css12_55147, mixc17_55148, K_55145, z_55146, L3_55149, dark5_55150)); }
// function 19964
Value w8258(const Call& c) { (void)c;   const Value h4_55886 = c.fn->held_()[0];  Value s2_55887 = c[0]; 
Value m3_55888 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_55889 = (4.0 + double(i32((num(({ const Value t115628[] = {s2_55887, Value(1.0)}; call(h4_55886, undefined, t115628, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_55890 = 0.0;
for (; (i_55890 < n3_55889); (i_55890 = (i_55890 + 1.0))) {
{
double y_55891 = (0.56 + ((0.38 * i_55890) / (n3_55889 - 1.0))); double w_55892 = ({ double t115631 = (0.25 - ((0.15 * i_55890) / n3_55889)); (t115631 * (0.75 + (0.5 * num(({ const Value t115630[] = {s2_55887, Value(i_55890), Value(2.0)}; call(h4_55886, undefined, t115630, uint32_t(3)); }))))); }); double x_55893 = ({ double t115633 = ((num(({ const Value t115632[] = {s2_55887, Value(i_55890), Value(3.0)}; call(h4_55886, undefined, t115632, uint32_t(3)); })) - 0.5) * 0.2); (t115633 * (1.0 - (i_55890 / n3_55889))); }); Value l_55894 = Value(array());
{ double e_55895 = 0.0;
for (; (e_55895 < 14.0); (e_55895 = (e_55895 + 1.0))) {
{
double a2_55896 = (((e_55895 / 14.0) * M_PI) * 2.0); double r_55897 = (0.82 + (0.3 * num(({ const Value t115635[] = {s2_55887, Value(({ double t115636 = (i_55890 * 20.0); (t115636 + e_55895); }))}; call(h4_55886, undefined, t115635, uint32_t(2)); }))));
(void)({ const Value t115637 = l_55894; ({ const Value t115638[] = {listed({Value((x_55893 + ((std::cos(a2_55896) * w_55892) * r_55897))), Value((y_55891 + (((std::sin(a2_55896) * 0.09) * r_55897) * ((std::sin(a2_55896) < 0.0) ? 0.55 : 1.0))))})}; invoke(t115637, NM(2), SITE(76452), t115638, uint32_t(1)); }); });
}
} }
(void)({ const Value t115639 = m3_55888; ({ const Value t115640[] = {l_55894}; invoke(t115639, NM(2), SITE(76453), t115640, uint32_t(1)); }); });
}
} }
return ({ const Value t115641 = global(NM(51), SITE(76454)); ({ const Value t115642[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(513), {m3_55888})}; invoke(t115641, NM(454), SITE(76455), t115642, uint32_t(2)); }); });
}
// ease2 22374
Value w8346(const Call& c) { (void)c;     Value v_56175 = c[0]; 
(void)(v_56175 = (less(v_56175, Value(0.0), 0) ? Value(0.0) : (less(v_56175, Value(1.0), 1) ? Value(1.0) : v_56175)));
return Value(({ double t116044 = ({ Value t116043 = v_56175; (num(t116043) * num(v_56175)); }); (t116044 * (3.0 - (2.0 * num(v_56175)))); }));
}
// f3 26214
Value f8417(Value r_56505, double e_56506, Box* l_56501, double t_56503, Value R5_56498) { 
return ({ const Value t116647 = l_56501->v; ({ const Value t116648[] = {listed({Value((num(r_56505) * std::cos((t_56503 + (e_56506 / num(R5_56498)))))), Value((num(r_56505) * std::sin((t_56503 + (e_56506 / num(R5_56498))))))})}; invoke(t116647, NM(2), SITE(76879), t116648, uint32_t(1)); }); });
}
// function 26319
Value w8426(const Call& c) { (void)c;     Value a2_56524 = c[0]; 
return listed({Value((num(get(a2_56524, NM(7), SITE(76945))) * 100.0)), Value((num(get(a2_56524, NM(8), SITE(76946))) * 100.0)), Value((num(get(a2_56524, NM(227), SITE(76947))) * 100.0))});
}
// function 26343
Value w8441(const Call& c) { (void)c;     Value a2_56556 = c[0]; Value b2_56557 = c[1]; 
return add(a2_56556, element(b2_56557, 0.0));
}
// stage 29876
Value w8610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57168 = c[0]; Value v_57169 = c[1]; Value st4_57170 = c[2]; Value hit3_57171 = c[3]; Value tail3_57172 = c[4]; Value three_57173 = c[5]; 
if (truthy(({ const Value t118350 = self; ({ const Value t118351[] = {s2_57168}; invoke(t118350, NM(1631), SITE(78481), t118351, uint32_t(1)); }); }))) {
return Value(false);
}
Value T5_57174 = get(self, NM(562), SITE(78482)); Value l_57175 = get(T5_57174, NM(204), SITE(78483)); Value P15_57176 = ({ const Value t118352 = get(T5_57174, NM(111), SITE(78484)); ({ const Value t118353[] = {add(s2_57168, Value(200.0))}; invoke(t118352, NM(54), SITE(78485), t118353, uint32_t(1)); }); }); double top3_57177 = (truthy(get(P15_57176, NM(497), SITE(78489))) ? ({ double t118354 = (num(get(P15_57176, NM(497), SITE(78486))) / 3.6); (t118354 * num(element(get(get(T5_57174, NM(562), SITE(78487)), NM(511), SITE(78488)), 0.0))); }) : 99.0); double u_57178 = Jmin(top3_57177, ({ Value t118358 = ({ const Value t118355 = T5_57174; ({ const Value t118356[] = {P15_57176}; invoke(t118355, NM(2022), SITE(78490), t118356, uint32_t(1)); }); }); (num(t118358) * (0.9 + (0.15 * num(({ const Value t118357 = self; invoke(t118357, NM(1305), SITE(78491), nullptr, uint32_t(0)); }))))); })); double at15_57179 = ({ double t118359 = (num(tail3_57172) * (truthy(three_57173) ? 0.55 : 1.0)); (t118359 + (truthy(three_57173) ? 0.0 : 0.7)); }); double tm_57180 = Jmax(at15_57179, ({ double t118360 = (G.FAR_1114 + 6.0); (t118360 / num(add(v_57169, Value(u_57178)))); }));
if (truthy(({ const bool t118363 = less(Value(tm_57180), add(tail3_57172, Value((truthy(three_57173) ? (-0.4) : 1.1))), 1); t118363 ? Value(t118363) : ({ const Value t118361 = l_57175; ({ const Value t118362[] = {Value(function(w8611, "", 1, {s2_57168, v_57169}, 2))}; invoke(t118361, NM(56), SITE(78492), t118362, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_57181 = add(add(s2_57168, Value((tm_57180 * num(add(v_57169, Value(u_57178)))))), Value(5.0));
if (!truthy(({ const Value t118364 = self; ({ const Value t118365[] = {s2_57168, add(x_57181, Value(60.0)), get(P15_57176, NM(497), SITE(78493))}; invoke(t118364, NM(1581), SITE(78494), t118365, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t118372 = !truthy(({ const Value t118366 = self; ({ const Value t118367[] = {s2_57168, add(x_57181, Value(60.0))}; invoke(t118366, NM(2814), SITE(78495), t118367, uint32_t(2)); }); })); t118372 ? Value(t118372) : ({ const Value t118370 = ({ const Value t118368 = get(T5_57174, NM(4), SITE(78496)); ({ const Value t118369[] = {Value((num(x_57181) - 60.0)), add(x_57181, Value(60.0))}; invoke(t118368, NM(75), SITE(78497), t118369, uint32_t(2)); }); }); ({ const Value t118371[] = {Value(function(w8612, "", 1, {}, 2))}; invoke(t118370, NM(56), SITE(78498), t118371, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_57185 = (num(lengthOf(l_57175, SITE(78499))) - 1.0);
for (; (i_57185 >= 0.0); (i_57185 = (i_57185 - 1.0))) {
if ((((less(get(element(l_57175, i_57185), NM(145), SITE(78500)), Value(0.0), 0) && !truthy(get(element(l_57175, i_57185), NM(553), SITE(78501)))) && less(get(element(l_57175, i_57185), NM(78), SITE(78502)), s2_57168, 1)) && ({ Value t118374 = get(element(l_57175, i_57185), NM(78), SITE(78503)); less(t118374, add(x_57181, Value(90.0)), 0); }))) {
(void)({ const Value t118375 = l_57175; ({ const Value t118376[] = {Value(i_57185), Value(1.0)}; invoke(t118375, NM(344), SITE(78504), t118376, uint32_t(2)); }); });
}
} }
Value o_57182 = ({ const Value t118377 = T5_57174; ({ const Value t118378[] = {x_57181, Value((-1.0)), ({ const Value t118379 = get(T5_57174, NM(4), SITE(78505)); ({ const Value t118380[] = {x_57181, Value(0.0)}; invoke(t118379, NM(54), SITE(78506), t118380, uint32_t(2)); }); }), Value(0.0), get(st4_57170, NM(1433), SITE(78507)), null, Value(function(w8613, "", 1, {Value(u_57178)}, 2))}; invoke(t118377, NM(241), SITE(78508), t118378, uint32_t(7)); }); });
if ((!truthy(o_57182) || (u_57178 < 11.0))) {
{
if (truthy(o_57182)) {
(void)({ const Value t118381 = l_57175; ({ const Value t118382[] = {({ const Value t118383 = l_57175; ({ const Value t118384[] = {o_57182}; invoke(t118383, NM(383), SITE(78509), t118384, uint32_t(1)); }); }), Value(1.0)}; invoke(t118381, NM(344), SITE(78510), t118382, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t118385 = regex(TX(6891), ""); ({ const Value t118386[] = {get(o_57182, NM(164), SITE(78511))}; invoke(t118385, NM(231), SITE(78512), t118386, uint32_t(1)); }); }))) {
{
(void)({ const Value t118387 = l_57175; ({ const Value t118388[] = {({ const Value t118389 = l_57175; ({ const Value t118390[] = {o_57182}; invoke(t118389, NM(383), SITE(78513), t118390, uint32_t(1)); }); }), Value(1.0)}; invoke(t118387, NM(344), SITE(78514), t118388, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t118391 = u_57178; set(o_57182, NM(188), Value(t118391), SITE(78515)); t118391; });
(void)({ const Value t118392 = made(SHAPE(1405), {o_57182, hit3_57171, add(get(T5_57174, NM(154), SITE(78516)), Value(tm_57180)), Value(u_57178), three_57173, Value(top3_57177)}); set(self, NM(1183), t118392, SITE(78517)); t118392; });
({ const Value t118393 = get(self, NM(1888), SITE(78518)); const Value t118395 = get(t118393, NM(981), SITE(78519)); const double t118396 = (num(t118395) + 1.0); set(t118393, NM(981), Value(t118396), SITE(78520)); t118396; });
(void)({ const Value t118399 = ({ const Value t118397 = self; ({ const Value t118398[] = {st4_57170}; invoke(t118397, NM(331), SITE(78521), t118398, uint32_t(1)); }); }); set(self, NM(526), t118399, SITE(78522)); t118399; });
return Value(true);
}
// tick 32160
Value w8810(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58305 = c[0]; Value s2_58306 = c[1]; Value v_58307 = c[2]; Value here3_58308 = c[3]; Value moto2_58309 = c[4]; Value flow2_58310 = c[5]; Value R5_58311 = c[6]; Value back5_58312 = c[7]; Value st4_58313 = c[8]; Value calm2_58314 = c[9]; 
(void)({ const Value t121505 = s2_58306; set(self, NM(78), t121505, SITE(81831)); t121505; });
(void)({ const Value t121506 = v_58307; set(self, NM(188), t121506, SITE(81832)); t121506; });
(void)({ const Value t121507 = dt_58305; set(self, NM(2826), t121507, SITE(81833)); t121507; });
(void)({ const Value t121508 = get(st4_58313, NM(57), SITE(81834)); set(self, NM(57), t121508, SITE(81835)); t121508; });
(void)({ const bool t121509 = equal(get(st4_58313, NM(57), SITE(81836)), Value(15.0)); set(self, NM(755), Value(t121509), SITE(81837)); t121509; });
Value w_58315 = get(self, NM(4), SITE(81838)); Value W9_58316 = get(self, NM(111), SITE(81839)); Value u0_58317 = ({ const Value t121510 = self; ({ const Value t121511[] = {here3_58308}; invoke(t121510, NM(2022), SITE(81840), t121511, uint32_t(1)); }); }); bool idler_58318 = (!truthy(get(st4_58313, NM(706), SITE(81841))) && less(v_58307, Value(3.0), 0)); Value hold4_58319 = ({ const Value t121513 = get(here3_58308, NM(482), SITE(81842)); truthy(t121513) ? t121513 : get(({ Value t121512 = get(get(w_58315, NM(79), SITE(81843)), NM(419), SITE(81844)); element(t121512, get(here3_58308, NM(404), SITE(81845))); }), NM(444), SITE(81846)); }); double me_58320 = (num(get(self, NM(59), SITE(81847))) / 2.0); Value l_58321 = get(self, NM(204), SITE(81848));
(void)({ const Value t121514 = ((!truthy(get(st4_58313, NM(706), SITE(81849))) && ((less(get(self, NM(581), SITE(81850)), Value((-0.6)), 1) || less(get(self, NM(564), SITE(81851)), Value(0.0), 3)) || less(v_58307, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2862), t121514, SITE(81852)); t121514; });
(void)({ const bool t121517 = (less(get(self, NM(581), SITE(81853)), Value(((std::fabs(num(v_58307)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t121515 = get(self, NM(765), SITE(81854)); ({ const Value t121516[] = {s2_58306}; invoke(t121515, NM(2879), SITE(81855), t121516, uint32_t(1)); }); }))); set(self, NM(1625), Value(t121517), SITE(81856)); t121517; });
bool inLane2_58322 = (!truthy(get(st4_58313, NM(706), SITE(81857))) && less(get(self, NM(581), SITE(81858)), Value((-0.6)), 1));
(void)({ const Value t121524 = ({ const Value t121523 = ({ Value t121519; t121519 = ({ const Value t121520 = w_58315; const Value t121521 = get(t121520, NM(2803), SITE(81859)); if (t121521.none()) goto L121518; ({ const Value t121522[] = {Value(((num(s2_58306) - num(back5_58312)) - 300.0)), add(add(s2_58306, R5_58311), Value(300.0))}; call(t121521, t121520, t121522, uint32_t(2)); }); }); L121518: t121519; }); truthy(t121523) ? t121523 : Value(array()); }); set(self, NM(2803), t121524, SITE(81860)); t121524; });
{
Value shut3_58330 = ({ Value t121526; t121526 = ({ const Value t121527 = get(w_58315, NM(79), SITE(81861)); const Value t121528 = get(t121527, NM(2806), SITE(81862)); if (t121528.none()) goto L121525; ({ const Value t121529[] = {w_58315, dt_58305, made(SHAPE(1434), {s2_58306, v_58307, get(self, NM(59), SITE(81863))}), l_58321}; call(t121528, t121527, t121529, uint32_t(4)); }); }); L121525: t121526; });
if (truthy(({ Value t121531; t121531 = ({ const Value t121532 = shut3_58330; if (t121532.none()) goto L121530; lengthOf(t121532, SITE(81864)); }); L121530: t121531; }))) {
(void)({ const Value t121534 = ({ Arr* t121533 = array(2); spread(t121533, get(self, NM(2803), SITE(81865))); spread(t121533, shut3_58330); Value{t121533}; }); set(self, NM(2803), t121534, SITE(81866)); t121534; });
}
Value red_58331 = ({ const Value t121535 = get(self, NM(73), SITE(81867)); ({ const Value t121536[] = {s2_58306, back5_58312, add(R5_58311, Value(120.0)), get(self, NM(154), SITE(81868))}; invoke(t121535, NM(2806), SITE(81869), t121536, uint32_t(4)); }); });
if (truthy(lengthOf(red_58331, SITE(81870)))) {
(void)({ const Value t121538 = ({ Arr* t121537 = array(2); spread(t121537, get(self, NM(2803), SITE(81871))); spread(t121537, red_58331); Value{t121537}; }); set(self, NM(2803), t121538, SITE(81872)); t121538; });
}
}
bool pass2_58323 = false;
for (Walk t121539(l_58321); t121539.next();) { Value o_58332 = t121539.now();
if (((((less(get(o_58332, NM(145), SITE(81873)), Value(0.0), 1) && !truthy(get(o_58332, NM(553), SITE(81874)))) && ({ Value t121540 = get(o_58332, NM(78), SITE(81875)); less(t121540, Value((num(s2_58306) - 8.0)), 1); })) && less(v_58307, add(get(o_58332, NM(188), SITE(81876)), Value(0.5)), 1)) && (({ double t121541 = (num(get(o_58332, NM(78), SITE(81877))) - num(s2_58306)); (t121541 / (num(v_58307) - num(get(o_58332, NM(188), SITE(81878))))); }) < 9.0))) {
(void)(pass2_58323 = true);
}
}
Value cross5_58324 = ({ const Value t121544 = ({ const Value t121542 = w_58315; ({ const Value t121543[] = {s2_58306}; invoke(t121542, NM(147), SITE(81879), t121543, uint32_t(1)); }); }); set(self, NM(496), t121544, SITE(81880)); t121544; }); Value N1_58325 = ({ const Value t121546 = ({ const Value t121545[] = {cross5_58324, Value(1.0)}; call(G.lanesOf_276, undefined, t121545, uint32_t(2)); }); set(self, NM(1432), t121546, SITE(81881)); t121546; }); bool multi_58326 = (Jmin(num(N1_58325), num(get(({ const Value t121547 = W9_58316; ({ const Value t121548[] = {add(add(s2_58306, Value(60.0)), Value((Jmax(0.0, num(v_58307)) * 4.0)))}; invoke(t121547, NM(54), SITE(81882), t121548, uint32_t(1)); }); }), NM(146), SITE(81883)))) > 1.0); Value near13_58327 = ({ const bool t121549 = (!truthy(get(get(self, NM(681), SITE(81884)), NM(132), SITE(81885))) && ((less(get(self, NM(581), SITE(81886)), Value(0.05), 1) && less(N1_58325, Value(2.0), 0)) || (pass2_58323 && less(N1_58325, Value(2.0), 0)))); t121549 ? Value(t121549) : get(get(self, NM(765), SITE(81887)), NM(2791), SITE(81888)); });
(void)({ moto2_58309; undefined; });
if (less(flow2_58310, Value(0.0), 1)) {
{
double lone3_58333 = ((((less(({ const Value t121550 = get(st4_58313, NM(61), SITE(81889)); !t121550.none() ? t121550 : Value(1.0); }), Value(1.0), 1) && less(v_58307, Value(3.0), 1)) && !truthy(get(st4_58313, NM(706), SITE(81890)))) && !truthy(({ const Value t121551 = l_58321; ({ const Value t121552[] = {Value(function(w8811, "", 1, {s2_58306}, 2))}; invoke(t121551, NM(56), SITE(81891), t121552, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t121555 = ({ const Value t121553 = self; invoke(t121553, NM(1305), SITE(81892), nullptr, uint32_t(0)); }); less(t121555, Value(((({ double t121554 = (num(flow2_58310) / num(u0_58317)); (t121554 * Jmax(4.0, num(add(u0_58317, v_58307)))); }) * num(dt_58305)) * lone3_58333)), 0); }) && !truthy(near13_58327)) && !truthy(get(get(self, NM(765), SITE(81893)), NM(2446), SITE(81894))))) {
(void)({ const Value t121556 = self; ({ const Value t121557[] = {add(s2_58306, R5_58311), Value((-1.0)), ({ const Value t121558 = w_58315; ({ const Value t121559[] = {add(s2_58306, R5_58311), Value(0.0)}; invoke(t121558, NM(54), SITE(81895), t121559, uint32_t(2)); }); }), Value(0.0), get(st4_58313, NM(1433), SITE(81896))}; invoke(t121556, NM(241), SITE(81897), t121557, uint32_t(5)); }); });
}
if (({ Value t121561 = ({ const Value t121560 = self; invoke(t121560, NM(1305), SITE(81898), nullptr, uint32_t(0)); }); less(t121561, Value((((num(flow2_58310) / num(u0_58317)) * 45.0) * num(dt_58305))), 0); })) {
{
Value who3_58335 = ({ const Value t121562 = self; ({ const Value t121563[] = {here3_58308}; invoke(t121562, NM(1063), SITE(81899), t121563, uint32_t(1)); }); }); Value was_58336 = lengthOf(l_58321, SITE(81900)); bool ahead3_58337 = (less(v_58307, Value(1.0), 1) && less(({ const Value t121564 = self; invoke(t121564, NM(1305), SITE(81901), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at15_58338 = (ahead3_58337 ? add(s2_58306, R5_58311) : Value(((num(s2_58306) - num(back5_58312)) + 20.0))); Value p_58339 = (ahead3_58337 ? ({ const Value t121565 = w_58315; ({ const Value t121566[] = {at15_58338, Value(0.0)}; invoke(t121565, NM(54), SITE(81902), t121566, uint32_t(2)); }); }) : here3_58308);
if ((!ahead3_58337 || !truthy(lengthOf(({ const Value t121567 = w_58315; ({ const Value t121568[] = {Value((num(at15_58338) - 200.0)), add(at15_58338, Value(200.0)), TX(41)}; invoke(t121567, NM(75), SITE(81903), t121568, uint32_t(3)); }); }), SITE(81904))))) {
{
Value o_58340 = ({ const Value t121569 = self; ({ const Value t121570[] = {at15_58338, Value(1.0), p_58339, Value(0.0), get(st4_58313, NM(1433), SITE(81905)), who3_58335}; invoke(t121569, NM(241), SITE(81906), t121570, uint32_t(6)); }); });
if (truthy(o_58340)) {
{
double d_58341 = (num(get(o_58340, NM(188), SITE(81907))) - num(v_58307)); double soft9_58342 = ((d_58341 < 0.0) ? (truthy(get(get(self, NM(765), SITE(81908)), NM(2790), SITE(81909))) ? 0.0 : (14.0 * (1.0 - std::exp((d_58341 / 14.0))))) : Jmin(45.0, d_58341));
if (truthy(({ const bool t121577 = (!(ahead3_58337 == (d_58341 < 0.0)) || ({ Value t121574 = ({ const Value t121571 = self; invoke(t121571, NM(1305), SITE(81910), nullptr, uint32_t(0)); }); less(t121574, Value(({ double t121573 = ({ double t121572 = ((soft9_58342 / 45.0) * num(u0_58317)); (t121572 / Jmax(3.0, num(get(o_58340, NM(188), SITE(81911))))); }); (t121573 * (less(v_58307, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t121577 ? Value(t121577) : ({ const Value t121575 = get(self, NM(1956), SITE(81912)); ({ const Value t121576[] = {Value(ahead3_58337)}; invoke(t121575, NM(1007), SITE(81913), t121576, uint32_t(1)); }); }); }))) {
(void)({ const Value t121578 = was_58336; set(l_58321, NM(55), t121578, SITE(81914)); t121578; });
} else {
if ((d_58341 > 14.0)) {
{
(void)({ const Value t121579 = was_58336; set(l_58321, NM(55), t121579, SITE(81915)); t121579; });
(void)({ const double t121580 = (num(s2_58306) - (40.0 + (d_58341 * 9.0))); set(o_58340, NM(78), Value(t121580), SITE(81916)); t121580; });
(void)({ const double t121581 = (90.0 + (d_58341 * 9.0)); set(o_58340, NM(363), Value(t121581), SITE(81917)); t121581; });
if (truthy(({ const Value t121582 = self; ({ const Value t121583[] = {o_58340}; invoke(t121582, NM(2823), SITE(81918), t121583, uint32_t(1)); }); }))) {
(void)({ const Value t121584 = l_58321; ({ const Value t121585[] = {o_58340}; invoke(t121584, NM(2), SITE(81919), t121585, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
}
}
}
if (!truthy(calm2_58314)) {
(void)({ const Value t121586 = get(self, NM(765), SITE(81920)); ({ const Value t121587[] = {dt_58305, s2_58306, v_58307, here3_58308, st4_58313}; invoke(t121586, NM(424), SITE(81921), t121587, uint32_t(5)); }); });
}
(void)({ const Value t121590 = ({ const Value t121588 = l_58321; ({ const Value t121589[] = {Value(function(w8812, "", 1, {}, 2))}; invoke(t121588, NM(53), SITE(81922), t121589, uint32_t(1)); }); }); set(self, NM(2871), t121590, SITE(81923)); t121590; });
{ double i_58344 = (num(lengthOf(l_58321, SITE(81924))) - 1.0);
for (; (i_58344 >= 0.0); (i_58344 = (i_58344 - 1.0))) {
{
Value o_58345 = element(l_58321, i_58344); double d_58346 = (num(get(o_58345, NM(78), SITE(81925))) - num(s2_58306));
if (truthy(get(o_58345, NM(553), SITE(81926)))) {
{
if ((std::fabs(d_58346) > 1100.0)) {
(void)({ const Value t121592 = l_58321; ({ const Value t121593[] = {Value(i_58344), Value(1.0)}; invoke(t121592, NM(344), SITE(81927), t121593, uint32_t(2)); }); });
}
continue;
}
}
if (((d_58346 > ({ Value t121595 = add(R5_58311, Value(60.0)); Jmax(num(t121595), num(({ const Value t121594 = get(o_58345, NM(363), SITE(81928)); truthy(t121594) ? t121594 : Value(0.0); }))); })) || (d_58346 < (-Jmax(num(back5_58312), num(({ const Value t121596 = get(o_58345, NM(363), SITE(81929)); truthy(t121596) ? t121596 : Value(0.0); }))))))) {
{
(void)({ const Value t121597 = l_58321; ({ const Value t121598[] = {Value(i_58344), Value(1.0)}; invoke(t121597, NM(344), SITE(81930), t121598, uint32_t(2)); }); });
(void)({ const Value t121599 = get(self, NM(1070), SITE(81931)); ({ const Value t121600[] = {o_58345}; invoke(t121599, NM(2), SITE(81932), t121600, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1070), SITE(81933)), SITE(81934)), Value(12.0), 1)) {
(void)({ const Value t121601 = get(self, NM(1070), SITE(81935)); invoke(t121601, NM(272), SITE(81936), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_58314)) {
(void)({ const Value t121602 = get(self, NM(1956), SITE(81937)); ({ const Value t121603[] = {o_58345}; invoke(t121602, NM(673), SITE(81938), t121603, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_58345, NM(2076), SITE(81939))) && (std::fabs(d_58346) < G.MET_1122))) {
(void)({ const bool t121604 = true; set(o_58345, NM(2076), Value(t121604), SITE(81940)); t121604; });
}
Value p_58347 = ({ const Value t121605 = W9_58316; ({ const Value t121606[] = {get(o_58345, NM(78), SITE(81941))}; invoke(t121605, NM(54), SITE(81942), t121606, uint32_t(1)); }); }); Value q2_58348 = ({ const Value t121607 = w_58315; ({ const Value t121608[] = {get(o_58345, NM(78), SITE(81943))}; invoke(t121607, NM(147), SITE(81944), t121608, uint32_t(1)); }); }); double dm_58349 = ({ Value t121609 = get(get(o_58345, NM(726), SITE(81945)), NM(265), SITE(81946)); (num(t121609) - num(get(q2_58348, NM(265), SITE(81947)))); }); Value N8_58350 = ({ const Value t121610[] = {q2_58348, get(o_58345, NM(145), SITE(81948))}; call(G.lanesOf_276, undefined, t121610, uint32_t(2)); }); bool m3_58351 = less(N8_58350, Value(1.0), 1);
if (truthy(({ const double t121611 = dm_58349; !truthy(t121611) ? Value(t121611) : Value(less(get(o_58345, NM(145), SITE(81949)), Value(0.0), 0)); }))) {
{
(void)({ const Value t121612 = o_58345; const Value t121614 = get(t121612, NM(54), SITE(81950)); const Value t121615 = add(t121614, Value(dm_58349)); set(t121612, NM(54), t121615, SITE(81951)); t121615; });
if (truthy(({ const Value t121617 = ({ const Value t121616 = get(o_58345, NM(549), SITE(81952)); !truthy(t121616) ? t121616 : Value(!truthy(get(o_58345, NM(2811), SITE(81953)))); }); !truthy(t121617) ? t121617 : Value(less(get(o_58345, NM(54), SITE(81954)), Value((-1.0)), 1)); }))) {
(void)({ const double t121618 = Jmax((-1.0), (num(get(o_58345, NM(54), SITE(81955))) - dm_58349)); set(o_58345, NM(54), Value(t121618), SITE(81956)); t121618; });
}
if (({ Value t121619 = get(o_58345, NM(534), SITE(81957)); !equal(t121619, ({ 0.0; undefined; })); })) {
(void)({ const Value t121620 = o_58345; const Value t121622 = get(t121620, NM(534), SITE(81958)); const Value t121623 = add(t121622, Value(dm_58349)); set(t121620, NM(534), t121623, SITE(81959)); t121623; });
}
}
}
(void)({ const Value t121624 = q2_58348; set(o_58345, NM(726), t121624, SITE(81960)); t121624; });
(void)({ const Value t121625 = o_58345; const Value t121627 = get(t121625, NM(1173), SITE(81961)); const Value t121628 = add(t121627, dt_58305); set(t121625, NM(1173), t121628, SITE(81962)); t121628; });
(void)({ const Value t121629 = o_58345; const Value t121631 = get(t121629, NM(2373), SITE(81963)); const Value t121632 = add(t121631, dt_58305); set(t121629, NM(2373), t121632, SITE(81964)); t121632; });
if ((({ const Value t121633 = o_58345; const Value t121635 = get(t121633, NM(2478), SITE(81965)); const double t121636 = (num(t121635) - num(dt_58305)); set(t121633, NM(2478), Value(t121636), SITE(81966)); t121636; }) <= 0.0)) {
{
(void)({ const Value t121637 = o_58345; const Value t121639 = get(t121637, NM(2478), SITE(81967)); const Value t121640 = add(t121639, Value(0.3)); set(t121637, NM(2478), t121640, SITE(81968)); t121640; });
(void)({ const Value t121643 = ({ const Value t121641 = self; ({ const Value t121642[] = {o_58345, p_58347}; invoke(t121641, NM(1436), SITE(81969), t121642, uint32_t(2)); }); }); set(o_58345, NM(2384), t121643, SITE(81970)); t121643; });
if (truthy(({ const Value t121649 = ({ const Value t121648 = ({ const Value t121647 = ({ const Value t121646 = ({ const Value t121645 = ({ const bool t121644 = less(get(o_58345, NM(1173), SITE(81971)), Value(0.2), 0); !t121644 ? Value(t121644) : get(p_58347, NM(497), SITE(81972)); }); !truthy(t121645) ? t121645 : Value(less(get(o_58345, NM(145), SITE(81973)), Value(0.0), 1)); }); !truthy(t121646) ? t121646 : Value(less(get(o_58345, NM(78), SITE(81974)), s2_58306, 0)); }); !truthy(t121647) ? t121647 : Value(!truthy(get(o_58345, NM(765), SITE(81975)))); }); !truthy(t121648) ? t121648 : Value(!truthy(get(o_58345, NM(743), SITE(81976)))); }); !truthy(t121649) ? t121649 : Value(!truthy(get(o_58345, NM(2769), SITE(81977)))); }))) {
(void)({ const double t121651 = ({ Value t121650 = get(o_58345, NM(188), SITE(81978)); Jmin(num(t121650), num(get(o_58345, NM(2384), SITE(81979)))); }); set(o_58345, NM(188), Value(t121651), SITE(81980)); t121651; });
}
(void)({ const double t121652 = G.FAR2_1167; set(o_58345, NM(2799), Value(t121652), SITE(81981)); t121652; });
Value b_58382 = get(o_58345, NM(761), SITE(81982)); double far7_58383 = (({ double t121655 = ({ double t121654 = ({ Value t121653 = get(o_58345, NM(188), SITE(81983)); (num(t121653) * num(get(o_58345, NM(188), SITE(81984)))); }); (t121654 / (2.0 * num(b_58382))); }); (t121655 + (num(get(o_58345, NM(188), SITE(81985))) * 2.0)); }) + 40.0); double n3_58384 = Jmin(90.0, std::ceil((far7_58383 / G.STEP_1079)));
Value best2_58385 = add(get(o_58345, NM(188), SITE(81986)), Value(9.0));
{ double k_58386 = 1.0;
for (; (k_58386 <= n3_58384); (k_58386 = (k_58386 + 1.0))) {
{
Value q3_58387 = ({ const Value t121657 = W9_58316; ({ const Value t121658[] = {Value(({ Value t121661 = add(({ Value t121660 = get(p_58347, NM(164), SITE(81987)); add(t121660, Value(({ double t121659 = k_58386; (t121659 * num(get(o_58345, NM(145), SITE(81988)))); }))); }), Value(0.5)); (num(t121661) * G.STEP_1079); }))}; invoke(t121657, NM(54), SITE(81989), t121658, uint32_t(1)); }); }); Value x_58388 = ({ const Value t121662 = self; ({ const Value t121663[] = {o_58345, q3_58387}; invoke(t121662, NM(1436), SITE(81990), t121663, uint32_t(2)); }); });
if (less(x_58388, Value((num(get(o_58345, NM(2384), SITE(81991))) - 0.2)), 0)) {
{
double dist_58389 = Jmax(0.0, (({ double t121669 = ({ double t121664 = (k_58386 - 0.5); (t121664 * G.STEP_1079); }); (t121669 - ({ double t121668 = ({ Value t121665 = get(o_58345, NM(78), SITE(81992)); (num(t121665) * num(get(o_58345, NM(145), SITE(81993)))); }); (t121668 - ({ double t121667 = ({ Value t121666 = add(get(p_58347, NM(164), SITE(81994)), Value(0.5)); (num(t121666) * G.STEP_1079); }); (t121667 * num(get(o_58345, NM(145), SITE(81995)))); })); })); }) - 14.0)); double va_58390 = std::sqrt(({ double t121670 = (num(x_58388) * num(x_58388)); (t121670 + ((2.0 * num(b_58382)) * dist_58389)); }));
if (less(Value(va_58390), best2_58385, 0)) {
{
(void)(best2_58385 = Value(va_58390));
(void)({ const Value t121671 = x_58388; set(o_58345, NM(2799), t121671, SITE(81996)); t121671; });
(void)({ const Value t121673 = ({ Value t121672 = get(o_58345, NM(78), SITE(81997)); add(t121672, Value((num(get(o_58345, NM(145), SITE(81998))) * dist_58389))); }); set(o_58345, NM(2800), t121673, SITE(81999)); t121673; });
}
}
}
}
}
} }
{
Value E2_58391 = N8_58350;
if (m3_58351) {
for (Walk t121674(listed({Value(60.0), Value((150.0 + (num(get(o_58345, NM(188), SITE(82000))) * 2.0))), Value((170.0 + (num(get(o_58345, NM(188), SITE(82001))) * 7.0)))})); t121674.next();) { Value a3_58392 = t121674.now();
{
Value c2_58393 = ({ const Value t121675 = W9_58316; ({ const Value t121676[] = {({ Value t121677 = get(o_58345, NM(78), SITE(82002)); add(t121677, Value((num(get(o_58345, NM(145), SITE(82003))) * num(a3_58392)))); })}; invoke(t121675, NM(54), SITE(82004), t121676, uint32_t(1)); }); });
(void)(E2_58391 = Value(({ Value t121678 = E2_58391; Jmin(num(t121678), num((less(get(o_58345, NM(145), SITE(82007)), Value(0.0), 1) ? get(c2_58393, NM(146), SITE(82005)) : get(c2_58393, NM(1934), SITE(82006))))); })));
}
}
}
(void)({ const double t121679 = (num(E2_58391) - 1.0); set(o_58345, NM(1311), Value(t121679), SITE(82008)); t121679; });
(void)({ const bool t121680 = less(E2_58391, N8_58350, 0); set(o_58345, NM(533), Value(t121680), SITE(82009)); t121680; });
}
}
}
if (equal(get(o_58345, NM(164), SITE(82010)), TX(2048))) {
(void)({ const double t121684 = ({ Value t121683 = get(o_58345, NM(188), SITE(82011)); Jmin(num(t121683), num(({ const Value t121681[] = {Value((8.5 - ({ double t121682 = (45.0 * num(get(p_58347, NM(418), SITE(82012)))); (t121682 * num(get(o_58345, NM(145), SITE(82013)))); }))), Value(2.6), get(o_58345, NM(13), SITE(82014))}; call(G.clamp4_256, undefined, t121681, uint32_t(3)); }))); }); set(o_58345, NM(188), Value(t121684), SITE(82015)); t121684; });
}
Value want2_58352 = get(o_58345, NM(2384), SITE(82016));
Value A3_58353 = ({ const Value t121685 = self; ({ const Value t121686[] = {o_58345, get(o_58345, NM(54), SITE(82017)), G.F1_1174}; invoke(t121685, NM(122), SITE(82018), t121686, uint32_t(3)); }); });
Value lead_58354 = get(A3_58353, NM(387), SITE(82019)); Value lv_58355 = get(A3_58353, NM(2869), SITE(82020)); Value whoLead_58356 = get(A3_58353, NM(696), SITE(82021));
if ((std::fabs(({ Value t121687 = get(o_58345, NM(534), SITE(82022)); (num(t121687) - num(get(o_58345, NM(54), SITE(82023)))); })) > 0.3)) {
{
Value B13_58394 = ({ const Value t121688 = self; ({ const Value t121689[] = {o_58345, get(o_58345, NM(534), SITE(82024)), G.F2_1175}; invoke(t121688, NM(122), SITE(82025), t121689, uint32_t(3)); }); });
if ((({ Value t121690 = get(B13_58394, NM(387), SITE(82026)); less(t121690, lead_58354, 0); }) && !((((m3_58351 && ({ Value t121691 = get(o_58345, NM(534), SITE(82027)); less(t121691, Value((num(get(o_58345, NM(54), SITE(82028))) - 0.45)), 0); })) && less(get(A3_58353, NM(653), SITE(82029)), Value(70.0), 0)) && ({ Value t121692 = get(A3_58353, NM(2868), SITE(82030)); less(t121692, add(get(o_58345, NM(188), SITE(82031)), Value(1.0)), 1); })) && ({ Value t121694 = get(B13_58394, NM(387), SITE(82032)); less(t121694, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t121693 = get(o_58345, NM(188), SITE(82033)); (num(t121693) - num(get(B13_58394, NM(2869), SITE(82034)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_58354 = get(B13_58394, NM(387), SITE(82035)));
(void)(lv_58355 = get(B13_58394, NM(2869), SITE(82036)));
(void)(whoLead_58356 = get(B13_58394, NM(696), SITE(82037)));
}
}
}
}
if (truthy(get(o_58345, NM(533), SITE(82038)))) {
{
Value B13_58395 = ({ const Value t121695 = self; ({ const Value t121696[] = {o_58345, ({ const Value t121697 = self; ({ const Value t121698[] = {o_58345, Value((({ Value t121700 = get(o_58345, NM(549), SITE(82041)); less(t121700, get(o_58345, NM(1311), SITE(82042)), 1); }) ? (num(get(o_58345, NM(549), SITE(82039))) - 1.0) : ({ double t121699 = (num(N8_58350) - 1.0); Jmin(t121699, num(add(get(o_58345, NM(549), SITE(82040)), Value(1.0)))); }))), q2_58348}; invoke(t121697, NM(476), SITE(82043), t121698, uint32_t(3)); }); }), G.F2_1175}; invoke(t121695, NM(122), SITE(82044), t121696, uint32_t(3)); }); });
if (({ Value t121701 = get(B13_58395, NM(387), SITE(82045)); less(t121701, lead_58354, 0); })) {
{
(void)(lead_58354 = Value(Jmax(1.0, num(get(B13_58395, NM(387), SITE(82046))))));
(void)(lv_58355 = get(B13_58395, NM(2869), SITE(82047)));
}
}
}
}
bool odd3_58357 = (!truthy(get(st4_58313, NM(706), SITE(82048))) && (less(v_58307, Value((-0.3)), 0) || (less(v_58307, Value(0.4), 0) && inLane2_58322))); double gap3_58358 = (({ double t121702 = (num(s2_58306) - num(get(o_58345, NM(78), SITE(82049)))); (t121702 - (num(get(o_58345, NM(59), SITE(82050))) / 2.0)); }) - me_58320);
if ((((odd3_58357 && less(get(o_58345, NM(145), SITE(82051)), Value(0.0), 1)) && (gap3_58358 > ((-num(get(o_58345, NM(59), SITE(82052)))) - 6.0))) && (gap3_58358 < (95.0 - (Jmin(0.0, num(v_58307)) * 4.0))))) {
(void)(want2_58352 = Value(Jmin(num(want2_58352), (7.0 + (Jmax(0.0, (gap3_58358 + (Jmin(0.0, num(v_58307)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_58318 && !truthy(get(here3_58308, NM(130), SITE(82053)))) && less(get(o_58345, NM(145), SITE(82054)), Value(0.0), 1)) && (gap3_58358 > (-num(get(o_58345, NM(59), SITE(82055)))))) && (gap3_58358 < (m3_58351 ? 80.0 : 130.0))) && !truthy(get(o_58345, NM(743), SITE(82056)))) && !truthy(({ const bool t121704 = m3_58351; !t121704 ? Value(t121704) : ({ const Value t121703 = get(o_58345, NM(549), SITE(82057)); truthy(t121703) ? t121703 : Value(less(get(o_58345, NM(54), SITE(82058)), Value(0.3), 1)); }); })))) {
(void)(want2_58352 = Value((num(want2_58352) * 0.8)));
}
}
if ((((((idler_58318 && !truthy(calm2_58314)) && ((gap3_58358 * num(get(o_58345, NM(145), SITE(82059)))) > 0.0)) && ({ Value t121705 = get(o_58345, NM(2765), SITE(82060)); equal(t121705, ({ 0.0; undefined; })); })) && !truthy(get(o_58345, NM(743), SITE(82061)))) && less(Value(std::fabs(d_58346)), ({ const Value t121707 = o_58345; Value t121706 = get(t121707, NM(2882), SITE(82062)); if (!truthy(t121706)) { t121706 = Value(({ double t121710 = Jmax(9.0, ({ Value t121709 = get(o_58345, NM(188), SITE(82064)); (num(t121709) * (0.45 + (1.5 * num(({ const Value t121708 = self; invoke(t121708, NM(1305), SITE(82065), nullptr, uint32_t(0)); }))))); })); (t121710 + (num(get(o_58345, NM(59), SITE(82066))) / 2.0)); })); set(t121707, NM(2882), t121706, SITE(82063)); } t121706; }), 0))) {
(void)({ const Value t121711 = get(self, NM(1370), SITE(82067)); ({ const Value t121712[] = {o_58345, Value(odd3_58357), Value(less(v_58307, Value((-0.3)), 0)), get(here3_58308, NM(130), SITE(82068))}; invoke(t121711, NM(2765), SITE(82069), t121712, uint32_t(4)); }); });
}
if (((((((odd3_58357 && less(get(o_58345, NM(145), SITE(82070)), Value(0.0), 1)) && less(get(o_58345, NM(188), SITE(82071)), Value(0.6), 0)) && (gap3_58358 > (-1.0))) && (gap3_58358 < 12.0)) && ({ Value t121713 = get(o_58345, NM(2765), SITE(82072)); !equal(t121713, ({ 0.0; undefined; })); })) && (({ const double t121718 = (num(({ const Value t121717 = get(o_58345, NM(1001), SITE(82073)); !t121717.none() ? t121717 : Value((truthy(({ const Value t121716 = get(self, NM(2763), SITE(82076)); truthy(t121716) ? t121716 : get(self, NM(2210), SITE(82077)); })) ? (3.0 + (8.0 * num(({ const Value t121714 = self; invoke(t121714, NM(1305), SITE(82074), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t121715 = self; invoke(t121715, NM(1305), SITE(82075), nullptr, uint32_t(0)); })))))); })) - num(dt_58305)); set(o_58345, NM(1001), Value(t121718), SITE(82078)); t121718; }) < 0.0))) {
{
(void)({ const Value t121719 = ({ 0.0; undefined; }); set(o_58345, NM(1001), t121719, SITE(82079)); t121719; });
(void)({ const Value t121720 = ({ 0.0; undefined; }); set(o_58345, NM(2765), t121720, SITE(82080)); t121720; });
}
}
if ((((((((equal(whoLead_58356, self) && inLane2_58322) && less(get(self, NM(581), SITE(82081)), Value(0.7), 1)) && less(v_58307, Value(20.0), 1)) && ({ Value t121721 = want2_58352; less(t121721, add(v_58307, Value(3.0)), 1); })) && less(lead_58354, Value(45.0), 0)) && !truthy(get(o_58345, NM(743), SITE(82082)))) && !truthy(get(o_58345, NM(755), SITE(82083))))) {
{
(void)({ const Value t121723 = add(({ const Value t121722 = get(o_58345, NM(1482), SITE(82084)); truthy(t121722) ? t121722 : Value(0.0); }), dt_58305); set(o_58345, NM(1482), t121723, SITE(82085)); t121723; });
if ((less(get(o_58345, NM(1482), SITE(82086)), Value(5.0), 1) && !less(get(o_58345, NM(2042), SITE(82087)), Value(1.0), 1))) {
{
(void)({ const Value t121725 = add(({ const Value t121724 = get(o_58345, NM(2042), SITE(82088)); truthy(t121724) ? t121724 : Value(0.0); }), Value(1.0)); set(o_58345, NM(2042), t121725, SITE(82089)); t121725; });
(void)({ const double t121726 = (-22.0); set(o_58345, NM(1482), Value(t121726), SITE(82090)); t121726; });
(void)({ const double t121727 = 0.42; set(o_58345, NM(225), Value(t121727), SITE(82091)); t121727; });
}
}
}
} else {
if (less(get(o_58345, NM(1482), SITE(82092)), Value(0.0), 1)) {
(void)({ const double t121728 = 0.0; set(o_58345, NM(1482), Value(t121728), SITE(82093)); t121728; });
}
}
if (truthy(get(o_58345, NM(926), SITE(82094)))) {
{
if (((less(get(o_58345, NM(2883), SITE(82095)), Value(0.1), 1) && ({ Value t121730 = get(o_58345, NM(78), SITE(82096)); less(t121730, add(({ Value t121729 = add(s2_58306, Value(me_58320)); add(t121729, Value((num(get(o_58345, NM(59), SITE(82097))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(681), SITE(82098)), NM(2834), SITE(82099))))) {
{
(void)({ const double t121731 = 0.56; set(o_58345, NM(2072), Value(t121731), SITE(82100)); t121731; });
(void)({ const double t121732 = 0.2; set(o_58345, NM(2802), Value(t121732), SITE(82101)); t121732; });
(void)({ const bool t121733 = false; set(o_58345, NM(1161), Value(t121733), SITE(82102)); t121733; });
}
} else {
(void)({ const bool t121734 = false; set(o_58345, NM(926), Value(t121734), SITE(82103)); t121734; });
}
}
}
if (less(get(o_58345, NM(2883), SITE(82104)), Value(0.0), 1)) {
{
(void)({ const Value t121735 = o_58345; const Value t121737 = get(t121735, NM(2883), SITE(82105)); const double t121738 = (num(t121737) - num(dt_58305)); set(t121735, NM(2883), Value(t121738), SITE(82106)); t121738; });
if (({ Value t121739 = get(o_58345, NM(78), SITE(82107)); less(t121739, add(s2_58306, Value(14.0)), 0); })) {
{
Value L3_58396 = get(({ const Value t121740 = get(self, NM(111), SITE(82108)); ({ const Value t121741[] = {get(o_58345, NM(78), SITE(82109))}; invoke(t121740, NM(54), SITE(82110), t121741, uint32_t(1)); }); }), NM(497), SITE(82111));
(void)(want2_58352 = Value(({ Value t121745 = want2_58352; Jmax(num(t121745), ({ Value t121743 = get(o_58345, NM(109), SITE(82112)); Value t121744 = add(v_58307, Value(4.5)); Jmin(Jmin(num(t121743), num(t121744)), (truthy(L3_58396) ? ({ double t121742 = (num(L3_58396) / 3.6); (t121742 * num(element(get(get(self, NM(562), SITE(82113)), NM(511), SITE(82114)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_58345, NM(725), SITE(82115)), Value(0.0), 1)) {
(void)({ const Value t121746 = o_58345; const Value t121748 = get(t121746, NM(725), SITE(82116)); const double t121749 = (num(t121748) - num(dt_58305)); set(t121746, NM(725), Value(t121749), SITE(82117)); t121749; });
}
if (less(get(o_58345, NM(2770), SITE(82118)), Value(0.0), 1)) {
{
(void)({ const Value t121750 = o_58345; const Value t121752 = get(t121750, NM(2770), SITE(82119)); const double t121753 = (num(t121752) - num(dt_58305)); set(t121750, NM(2770), Value(t121753), SITE(82120)); t121753; });
if ((!m3_58351 || equal(get(o_58345, NM(549), SITE(82121)), Value(0.0)))) {
(void)(want2_58352 = Value((num(want2_58352) * 0.88)));
}
}
}
if (less(get(o_58345, NM(2307), SITE(82122)), Value(0.0), 1)) {
(void)({ const Value t121754 = o_58345; const Value t121756 = get(t121754, NM(2307), SITE(82123)); const double t121757 = (num(t121756) - num(dt_58305)); set(t121754, NM(2307), Value(t121757), SITE(82124)); t121757; });
}
if (({ Value t121758 = get(o_58345, NM(2810), SITE(82125)); !equal(t121758, ({ 0.0; undefined; })); })) {
(void)(want2_58352 = get(o_58345, NM(2810), SITE(82126)));
} else {
if (truthy(get(o_58345, NM(2), SITE(82127)))) {
(void)(want2_58352 = Value(Jmax(1.0, ({ Value t121761 = (truthy(get(p_58347, NM(497), SITE(82134))) ? Value(({ Value t121760 = want2_58352; Jmax(num(t121760), ({ double t121759 = (num(get(p_58347, NM(497), SITE(82128))) / 3.6); (t121759 * num(element((truthy(get(o_58345, NM(755), SITE(82133))) ? get(get(self, NM(562), SITE(82129)), NM(755), SITE(82130)) : get(get(self, NM(562), SITE(82131)), NM(511), SITE(82132))), 2.0))); })); })) : add(want2_58352, Value(6.0))); Value t121762 = get(o_58345, NM(109), SITE(82135)); Jmin(Jmin(num(t121761), num(t121762)), num(add(v_58307, get(o_58345, NM(2), SITE(82136))))); }))));
}
}
{
Value c2_58397 = get(get(self, NM(765), SITE(82137)), NM(2789), SITE(82138)); Value i2_58398 = (truthy(c2_58397) ? ({ const Value t121763 = get(c2_58397, NM(204), SITE(82139)); ({ const Value t121764[] = {o_58345}; invoke(t121763, NM(383), SITE(82140), t121764, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_58398, Value(0.0), 1)) {
{
Value q3_58399 = ({ Value t121765 = get(c2_58397, NM(204), SITE(82141)); element(t121765, (num(i2_58398) - 1.0)); }); double g_58400 = ({ double t121769 = ({ double t121767 = ({ Value t121766 = get(q3_58399, NM(78), SITE(82142)); (num(t121766) - num(get(o_58345, NM(78), SITE(82143)))); }); (t121767 * num(get(o_58345, NM(145), SITE(82144)))); }); (t121769 - (num(({ Value t121768 = get(q3_58399, NM(59), SITE(82145)); add(t121768, get(o_58345, NM(59), SITE(82146))); })) / 2.0)); });
(void)(want2_58352 = Value(({ Value t121770 = want2_58352; Jmin(num(t121770), Jmax(0.0, num(add(get(q3_58399, NM(188), SITE(82147)), Value(((g_58400 - 9.0) * 0.5)))))); })));
}
}
}
double full_58359 = ({ Value t121774 = ({ const Value t121771[] = {o_58345}; call(G.drive_1078, undefined, t121771, uint32_t(1)); }); (num(t121774) - ({ double t121773 = ({ double t121772 = G.G5_1166; (t121772 * num(get(p_58347, NM(418), SITE(82148)))); }); (t121773 * num(get(o_58345, NM(145), SITE(82149)))); })); }); Value soft9_58360 = (truthy(get(o_58345, NM(2795), SITE(82151))) ? Value(0.95) : get(o_58345, NM(760), SITE(82150)));
Value a2_58361 = Value((({ Value t121781 = get(o_58345, NM(188), SITE(82157)); less(t121781, want2_58352, 0); }) ? ({ double t121778 = ({ Value t121777 = ({ const Value t121775 = get(o_58345, NM(2795), SITE(82152)); truthy(t121775) ? t121775 : get(o_58345, NM(759), SITE(82153)); }); (num(t121777) * (1.0 - Jpow(({ Value t121776 = get(o_58345, NM(188), SITE(82154)); (num(t121776) / Jmax(2.0, num(want2_58352))); }), 4.0))); }); Jmin(t121778, ((full_58359 > 0.0) ? (num(soft9_58360) * full_58359) : full_58359)); }) : (-({ double t121780 = (num(get(o_58345, NM(761), SITE(82155))) * 1.6); Jmin(t121780, (({ Value t121779 = get(o_58345, NM(188), SITE(82156)); (num(t121779) - num(want2_58352)); }) * 0.9)); }))));
if ((({ Value t121782 = get(o_58345, NM(188), SITE(82158)); less(t121782, want2_58352, 3); }) && less(Value(full_58359), a2_58361, 0))) {
(void)(a2_58361 = Value(full_58359));
}
if (({ Value t121783 = get(o_58345, NM(2799), SITE(82159)); less(t121783, Value(G.FAR2_1167), 0); })) {
{
double x_58401 = ({ double t121785 = ({ Value t121784 = get(o_58345, NM(2800), SITE(82160)); (num(t121784) - num(get(o_58345, NM(78), SITE(82161)))); }); (t121785 * num(get(o_58345, NM(145), SITE(82162)))); }); double va_58402 = std::sqrt(({ double t121787 = ({ Value t121786 = get(o_58345, NM(2799), SITE(82163)); (num(t121786) * num(get(o_58345, NM(2799), SITE(82164)))); }); (t121787 + ((2.0 * num(get(o_58345, NM(761), SITE(82165)))) * Jmax(0.0, x_58401))); }));
if (less(Value(va_58402), add(want2_58352, Value(4.0)), 0)) {
(void)(a2_58361 = Value(({ Value t121790 = a2_58361; Jmin(num(t121790), num(({ const Value t121788[] = {Value(({ double t121789 = ((x_58401 > 0.0) ? (-num(get(o_58345, NM(761), SITE(82166)))) : 0.0); (t121789 + ((va_58402 - num(get(o_58345, NM(188), SITE(82167)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_256, undefined, t121788, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t121791 = false; set(o_58345, NM(1485), Value(t121791), SITE(82168)); t121791; });
double bar3_58362 = 99.0;
for (Walk t121792(get(self, NM(2803), SITE(82169))); t121792.next();) { Value h4_58403 = t121792.now();
if (truthy(({ const Value t121797 = (less(get(o_58345, NM(145), SITE(82172)), Value(0.0), 1) ? get(h4_58403, NM(136), SITE(82170)) : get(h4_58403, NM(1631), SITE(82171))); !truthy(t121797) ? t121797 : Value(!truthy(({ Value t121794; t121794 = ({ const Value t121795 = get(h4_58403, NM(499), SITE(82173)); if (t121795.none()) goto L121793; ({ const Value t121796[] = {o_58345}; invoke(t121795, NM(58), SITE(82174), t121796, uint32_t(1)); }); }); L121793: t121794; }))); }))) {
{
double x_58404 = ({ double t121801 = ({ double t121800 = ({ double t121799 = ({ Value t121798 = get(h4_58403, NM(78), SITE(82175)); (num(t121798) - num(get(o_58345, NM(78), SITE(82176)))); }); (t121799 * num(get(o_58345, NM(145), SITE(82177)))); }); (t121800 - num(get(h4_58403, NM(371), SITE(82178)))); }); (t121801 - (num(get(o_58345, NM(59), SITE(82179))) / 2.0)); });
if (((x_58404 > 1.0) && (x_58404 < 250.0))) {
{
(void)(bar3_58362 = Jmin(bar3_58362, x_58404));
double b_58405 = 1.5; double va_58406 = std::sqrt(((2.0 * b_58405) * Jmax(0.0, (x_58404 - 8.0))));
(void)({ const bool t121802 = true; set(o_58345, NM(1485), Value(t121802), SITE(82180)); t121802; });
if (less(Value(va_58406), add(get(o_58345, NM(188), SITE(82181)), Value(5.0)), 0)) {
(void)(a2_58361 = Value(({ Value t121805 = a2_58361; Jmin(num(t121805), num(({ const Value t121803[] = {Value(({ double t121804 = ((x_58404 > 8.0) ? ((-b_58405) * (less(get(o_58345, NM(188), SITE(82182)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t121804 + ((va_58406 - num(get(o_58345, NM(188), SITE(82183)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_256, undefined, t121803, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t121806 = get(o_58345, NM(367), SITE(82184)); less(t121806, get(self, NM(154), SITE(82185)), 1); })) {
(void)(a2_58361 = Value(({ Value t121809 = a2_58361; Jmin(num(t121809), (less(get(o_58345, NM(188), SITE(82189)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t121808 = ({ Value t121807 = get(o_58345, NM(188), SITE(82186)); (num(t121807) * num(get(o_58345, NM(188), SITE(82187)))); }); (t121808 / (2.0 * Jmax(0.4, (((std::fabs(d_58346) - me_58320) - (num(get(o_58345, NM(59), SITE(82188))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_58345, NM(2000), SITE(82190)), Value(0.0), 1)) {
{
(void)({ const Value t121810 = o_58345; const Value t121812 = get(t121810, NM(2000), SITE(82191)); const double t121813 = (num(t121812) - num(dt_58305)); set(t121810, NM(2000), Value(t121813), SITE(82192)); t121813; });
(void)(a2_58361 = Value(({ Value t121815 = a2_58361; Jmin(num(t121815), (truthy(({ const Value t121814 = get(o_58345, NM(549), SITE(82193)); !truthy(t121814) ? t121814 : get(o_58345, NM(2811), SITE(82194)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t121816 = get(o_58345, NM(2536), SITE(82195)); !equal(t121816, ({ 0.0; undefined; })); })) {
(void)(a2_58361 = ({ const Value t121817[] = {get(o_58345, NM(2536), SITE(82196)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_58359)))}; call(G.clamp4_256, undefined, t121817, uint32_t(3)); }));
}
double safe2_58363 = ({ double t121825 = (3.0 + (({ Value t121818 = get(o_58345, NM(188), SITE(82197)); (num(t121818) * num(get(o_58345, NM(330), SITE(82198)))); }) * 0.75)); (t121825 + (({ Value t121824 = get(o_58345, NM(188), SITE(82204)); less(t121824, lv_58355, 1); }) ? ({ double t121821 = ({ Value t121820 = get(o_58345, NM(188), SITE(82199)); (num(t121820) * ({ Value t121819 = get(o_58345, NM(188), SITE(82200)); (num(t121819) - num(lv_58355)); })); }); (t121821 / (truthy(get(o_58345, NM(2795), SITE(82201))) ? 9.0 : 6.0)); }) : (({ Value t121823 = get(o_58345, NM(188), SITE(82202)); (num(t121823) * ({ Value t121822 = get(o_58345, NM(188), SITE(82203)); (num(t121822) - num(lv_58355)); })); }) / 7.0))); });
if ((less(lead_58354, Value((safe2_58363 * 2.2)), 0) && (safe2_58363 > 0.0))) {
(void)(a2_58361 = Value(({ Value t121826 = a2_58361; (num(t121826) - (2.2 * Jpow((safe2_58363 / Jmax(1.5, num(lead_58354))), 2.0))); })));
}
if (((((((((((((less(get(o_58345, NM(145), SITE(82205)), Value(0.0), 1) && !truthy(get(o_58345, NM(1485), SITE(82206)))) && inLane2_58322) && less(s2_58306, get(o_58345, NM(78), SITE(82207)), 0)) && !odd3_58357) && (std::fabs(({ Value t121827 = get(self, NM(581), SITE(82208)); (num(t121827) - num(get(o_58345, NM(54), SITE(82209)))); })) < 0.5)) && less(v_58307, add(get(o_58345, NM(188), SITE(82210)), Value(0.2)), 1)) && ((num(v_58307) - num(get(o_58345, NM(188), SITE(82211)))) < 12.0)) && !truthy(get(o_58345, NM(2794), SITE(82212)))) && less(lead_58354, Value((safe2_58363 * 0.9)), 1)) && ({ Value t121828 = get(o_58345, NM(2799), SITE(82213)); less(t121828, Value(G.FAR2_1167), 3); })) && ({ Value t121829 = get(o_58345, NM(188), SITE(82214)); less(t121829, add(get(o_58345, NM(2384), SITE(82215)), Value(3.0)), 0); })) && (!truthy(get(p_58347, NM(497), SITE(82216))) || ({ Value t121832 = get(o_58345, NM(188), SITE(82217)); less(t121832, Value(({ double t121831 = (num(get(p_58347, NM(497), SITE(82218))) / 3.6); (t121831 * num(({ Value t121830 = get(get(self, NM(562), SITE(82219)), NM(511), SITE(82220)); element(t121830, (truthy(get(o_58345, NM(755), SITE(82221))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_58407 = ({ double t121834 = Jpow((num(v_58307) - num(get(o_58345, NM(188), SITE(82222)))), 2.0); (t121834 / (2.0 * Jmax(0.6, (({ double t121833 = ((-gap3_58358) - num(get(o_58345, NM(59), SITE(82223)))); (t121833 - num(get(self, NM(59), SITE(82224)))); }) - 1.0)))); });
if ((b_58407 > 0.8)) {
(void)(a2_58361 = Value(Jmax(num(a2_58361), Jmin(5.0, (b_58407 * 1.3)))));
}
}
}
if (truthy(get(o_58345, NM(1070), SITE(82225)))) {
(void)(a2_58361 = Value(Jmin(num(a2_58361), (-3.0))));
}
(void)(a2_58361 = ({ const Value t121835[] = {a2_58361, Value((truthy(({ const Value t121839 = get(o_58345, NM(533), SITE(82229)); !truthy(t121839) ? t121839 : Value(less(lead_58354, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_58345, NM(755), SITE(82226))) && ({ Value t121836 = get(o_58345, NM(188), SITE(82227)); less(t121836, lv_58355, 1); })) && ({ Value t121838 = lead_58354; less(t121838, Value((4.0 + (Jpow(({ Value t121837 = get(o_58345, NM(188), SITE(82228)); (num(t121837) - num(lv_58355)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_256, undefined, t121835, uint32_t(3)); }));
{
bool free4_58408 = (((((((less(get(o_58345, NM(188), SITE(82230)), Value(1.6), 0) && less(want2_58352, Value(1.0), 1)) && !truthy(get(o_58345, NM(1485), SITE(82231)))) && !({ Value t121840 = get(o_58345, NM(367), SITE(82232)); less(t121840, get(self, NM(154), SITE(82233)), 1); })) && less(get(A3_58353, NM(387), SITE(82234)), Value(3.5), 1)) && !truthy(get(o_58345, NM(1070), SITE(82235)))) && ({ Value t121841 = get(o_58345, NM(2536), SITE(82236)); equal(t121841, ({ 0.0; undefined; })); })) && !(less(get(o_58345, NM(2799), SITE(82237)), Value(1.0), 0) && (({ double t121843 = ({ Value t121842 = get(o_58345, NM(2800), SITE(82238)); (num(t121842) - num(get(o_58345, NM(78), SITE(82239)))); }); (t121843 * num(get(o_58345, NM(145), SITE(82240)))); }) < 12.0)));
if ((free4_58408 && less(get(o_58345, NM(188), SITE(82241)), Value(0.3), 0))) {
(void)({ const Value t121845 = add(({ const Value t121844 = get(o_58345, NM(2874), SITE(82242)); truthy(t121844) ? t121844 : Value(0.0); }), dt_58305); set(o_58345, NM(2874), t121845, SITE(82243)); t121845; });
} else {
if (!free4_58408) {
(void)({ const double t121846 = 0.0; set(o_58345, NM(2874), Value(t121846), SITE(82244)); t121846; });
}
}
if (({ Value t121847 = get(o_58345, NM(2874), SITE(82245)); less(t121847, Value(G.PATIENCE_1172), 1); })) {
{
if (less(get(o_58345, NM(188), SITE(82246)), Value(1.5), 1)) {
(void)({ const double t121848 = (G.PATIENCE_1172 - 0.5); set(o_58345, NM(2874), Value(t121848), SITE(82247)); t121848; });
} else {
(void)(a2_58361 = Value(Jmax(num(a2_58361), 0.7)));
}
}
}
(void)(a2_58361 = ({ const Value t121849 = self; ({ const Value t121850[] = {o_58345, A3_58353, a2_58361, Value(gap3_58358), Value(m3_58351), Value((odd3_58357 && less(v_58307, Value((-0.3)), 1)))}; invoke(t121849, NM(2884), SITE(82248), t121850, uint32_t(6)); }); }));
}
if (less(get(o_58345, NM(145), SITE(82249)), Value(0.0), 1)) {
(void)({ const Value t121856 = ({ const bool t121855 = ((!m3_58351 && ({ Value t121851 = get(o_58345, NM(54), SITE(82250)); less(t121851, Value(G.OUT__1170), 1); })) && !less(get(o_58345, NM(2883), SITE(82251)), Value(0.0), 1)); !t121855 ? Value(t121855) : ({ const Value t121854 = get(o_58345, NM(2885), SITE(82252)); truthy(t121854) ? t121854 : Value(((odd3_58357 && (gap3_58358 < 12.0)) && (gap3_58358 > ({ double t121853 = ({ double t121852 = (-num(get(o_58345, NM(59), SITE(82253)))); (t121852 - num(get(self, NM(59), SITE(82254)))); }); (t121853 - G.CLEAR2_1169); })))); }); }); set(o_58345, NM(2885), t121856, SITE(82255)); t121856; });
}
if (truthy(({ const Value t121861 = ({ const Value t121858 = ({ const Value t121857 = get(o_58345, NM(2885), SITE(82256)); !truthy(t121857) ? t121857 : Value(inLane2_58322); }); !truthy(t121858) ? t121858 : Value(less(v_58307, Value(0.4), 1)); }); !truthy(t121861) ? t121861 : ({ const Value t121860 = get(o_58345, NM(1196), SITE(82257)); truthy(t121860) ? t121860 : Value((((num(s2_58306) - num(get(o_58345, NM(78), SITE(82258)))) > (-1.0)) && ({ Value t121859 = get(o_58345, NM(188), SITE(82259)); less(t121859, add(v_58307, Value(3.0)), 0); }))); }); }))) {
{
(void)({ const bool t121862 = true; set(o_58345, NM(1196), Value(t121862), SITE(82260)); t121862; });
if ((gap3_58358 < 1.2)) {
(void)(a2_58361 = Value(({ Value t121865 = a2_58361; Jmin(num(t121865), num(({ const Value t121863[] = {Value((({ double t121864 = Jmax(0.0, (num(v_58307) - 2.5)); (t121864 - num(get(o_58345, NM(188), SITE(82261)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_256, undefined, t121863, uint32_t(3)); }))); })));
} else {
(void)({ const double t121866 = 0.0; set(o_58345, NM(549), Value(t121866), SITE(82262)); t121866; });
}
}
} else {
(void)({ const bool t121867 = false; set(o_58345, NM(1196), Value(t121867), SITE(82263)); t121867; });
}
if (truthy(({ const Value t121869 = ({ const bool t121868 = less(get(o_58345, NM(145), SITE(82264)), Value(0.0), 0); !t121868 ? Value(t121868) : lengthOf(get(self, NM(2871), SITE(82265)), SITE(82266)); }); !truthy(t121869) ? t121869 : Value(less(get(q2_58348, NM(265), SITE(82267)), Value(2.0), 0)); }))) {
(void)(a2_58361 = ({ const Value t121870 = self; ({ const Value t121871[] = {o_58345, a2_58361, dt_58305}; invoke(t121870, NM(2886), SITE(82268), t121871, uint32_t(3)); }); }));
}
(void)({ const Value t121872 = a2_58361; set(o_58345, NM(126), t121872, SITE(82269)); t121872; });
Value v0_58364 = get(o_58345, NM(188), SITE(82270));
(void)({ const double t121874 = Jmax(0.0, num(({ Value t121873 = get(o_58345, NM(188), SITE(82271)); add(t121873, Value((num(a2_58361) * num(dt_58305)))); }))); set(o_58345, NM(188), Value(t121874), SITE(82272)); t121874; });
if (truthy(({ const Value t121882 = ({ const Value t121881 = ({ const Value t121880 = ({ const Value t121877 = ({ const bool t121876 = ({ Value t121875 = get(o_58345, NM(2072), SITE(82273)); !equal(t121875, ({ 0.0; undefined; })); }); !t121876 ? Value(t121876) : get(o_58345, NM(20), SITE(82274)); }); !truthy(t121877) ? t121877 : Value(less(get(o_58345, NM(188), SITE(82275)), Value(0.7), 0)); }); !truthy(t121880) ? t121880 : Value((std::fabs(({ Value t121879 = get(o_58345, NM(2072), SITE(82276)); (num(t121879) - num((less(get(o_58345, NM(145), SITE(82280)), Value(0.0), 1) ? get(o_58345, NM(54), SITE(82277)) : ({ Value t121878 = get(o_58345, NM(54), SITE(82278)); add(t121878, get(q2_58348, NM(265), SITE(82279))); })))); })) > 0.06)); }); !truthy(t121881) ? t121881 : Value(less(lead_58354, Value(2.2), 1)); }); !truthy(t121882) ? t121882 : Value((bar3_58362 > 6.0)); }))) {
(void)({ const double t121884 = ({ Value t121883 = get(o_58345, NM(188), SITE(82281)); Jmax(num(t121883), Jmin(0.7, num(add(v0_58364, Value((1.5 * num(dt_58305))))))); }); set(o_58345, NM(188), Value(t121884), SITE(82282)); t121884; });
}
if (truthy(({ const bool t121888 = ({ Value t121885 = a2_58361; less(t121885, Value((truthy(get(o_58345, NM(755), SITE(82283))) ? (-0.6) : (-0.8))), 0); }); t121888 ? Value(t121888) : ({ const bool t121887 = less(get(o_58345, NM(188), SITE(82284)), Value(0.4), 0); !t121887 ? Value(t121887) : ({ const bool t121886 = less(lead_58354, Value(9.0), 0); t121886 ? Value(t121886) : get(o_58345, NM(1485), SITE(82285)); }); }); }))) {
{
(void)({ const Value t121890 = (less(get(o_58345, NM(188), SITE(82286)), Value(0.4), 0) ? Value(0.5) : ({ const Value t121889[] = {Value((0.35 + (((-num(a2_58361)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_256, undefined, t121889, uint32_t(3)); })); set(o_58345, NM(666), t121890, SITE(82287)); t121890; });
(void)({ const double t121891 = 0.35; set(o_58345, NM(530), Value(t121891), SITE(82288)); t121891; });
}
} else {
if ((({ const Value t121892 = o_58345; const Value t121894 = get(t121892, NM(530), SITE(82289)); const double t121895 = (num(t121894) - num(dt_58305)); set(t121892, NM(530), Value(t121895), SITE(82290)); t121895; }) <= 0.0)) {
(void)({ const double t121896 = 0.0; set(o_58345, NM(666), Value(t121896), SITE(82291)); t121896; });
}
}
double ds_58365 = (({ Value t121897 = get(o_58345, NM(188), SITE(82292)); (num(t121897) * num(get(o_58345, NM(145), SITE(82293)))); }) * num(dt_58305));
if (equal(get(o_58345, NM(2875), SITE(82294)), Value(2.0))) {
{
(void)(ds_58365 = ((-0.6) * num(dt_58305)));
(void)({ const double t121898 = 0.0; set(o_58345, NM(188), Value(t121898), SITE(82295)); t121898; });
}
}
if (equal(whoLead_58356, self)) {
{
if ((((gap3_58358 < 0.6) && (gap3_58358 > (-3.0))) && ({ double t121902 = std::fabs(({ double t121899 = Jmax(0.0, num(get(self, NM(581), SITE(82296)))); (t121899 - num(get(o_58345, NM(54), SITE(82297)))); })); (t121902 < Jmin(0.47, num(({ const Value t121900 = self; ({ const Value t121901[] = {o_58345}; invoke(t121900, NM(1363), SITE(82298), t121901, uint32_t(1)); }); })))); }))) {
(void)(ds_58365 = ({ double t121903 = ds_58365; Jmin(t121903, Jmax((gap3_58358 - 0.6), ((num(v_58307) - 2.5) * num(dt_58305)))); }));
}
}
} else {
if ((((less(lead_58354, Value(0.8), 0) && less(lead_58354, Value((-2.5)), 1)) && !truthy(get(o_58345, NM(533), SITE(82299)))) && (std::fabs(({ Value t121904 = get(whoLead_58356, NM(54), SITE(82300)); (num(t121904) - num(get(o_58345, NM(54), SITE(82301)))); })) < 0.5))) {
{
double m__58409 = Jmax(0.0, ({ double t121905 = (num(lv_58355) * num(dt_58305)); (t121905 + ((num(lead_58354) - 0.8) * 0.2)); }));
if ((std::fabs(ds_58365) > m__58409)) {
{
(void)(ds_58365 = (m__58409 * num(get(o_58345, NM(145), SITE(82302)))));
(void)({ const double t121909 = ({ Value t121908 = get(o_58345, NM(188), SITE(82303)); Jmin(num(t121908), ({ Value t121907 = lv_58355; Jmax(num(t121907), ({ Value t121906 = get(o_58345, NM(188), SITE(82304)); (num(t121906) - (9.0 * num(dt_58305))); })); })); }); set(o_58345, NM(188), Value(t121909), SITE(82305)); t121909; });
}
}
}
}
}
if (((less(v_58307, Value((-0.3)), 0) && less(get(o_58345, NM(145), SITE(82306)), Value(0.0), 1)) && less(s2_58306, get(o_58345, NM(78), SITE(82307)), 1))) {
{
double g_58410 = ({ double t121911 = (num(s2_58306) - num(get(o_58345, NM(78), SITE(82308)))); (t121911 - (num(({ Value t121910 = get(o_58345, NM(59), SITE(82309)); add(t121910, get(self, NM(59), SITE(82310))); })) / 2.0)); });
double to3_58411 = ((((g_58410 < 1.2) && (g_58410 > (-3.5))) && ({ double t121917 = std::fabs(({ Value t121915 = get(self, NM(581), SITE(82311)); (num(t121915) - num(get(o_58345, NM(54), SITE(82312)))); })); (t121917 < ((({ Value t121916 = get(o_58345, NM(2804), SITE(82313)); equal(t121916, ({ 0.0; undefined; })); }) || less(get(o_58345, NM(188), SITE(82314)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t121914 = ({ Value t121913 = ({ const Value t121912[] = {Value(((g_58410 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_256, undefined, t121912, uint32_t(3)); }); (num(t121913) * Jmax((-num(v_58307)), 1.0)); }); (t121914 + ((g_58410 < 0.3) ? (num(v_58307) * 0.25) : 0.0)); }) : 0.0);
for (Walk t121918(l_58321); t121918.next();) { Value e_58412 = t121918.now();
if ((((((!equal(e_58412, o_58345) && less(get(e_58412, NM(145), SITE(82315)), Value(0.0), 1)) && !truthy(get(e_58412, NM(553), SITE(82316)))) && less(get(e_58412, NM(2854), SITE(82317)), Value(0.0), 0)) && (({ Value t121919 = get(e_58412, NM(78), SITE(82318)); less(t121919, get(o_58345, NM(78), SITE(82319)), 1); }) || (({ Value t121920 = get(e_58412, NM(78), SITE(82320)); equal(t121920, get(o_58345, NM(78), SITE(82321))); }) && ({ Value t121921 = get(e_58412, NM(50), SITE(82322)); less(t121921, get(o_58345, NM(50), SITE(82323)), 0); })))) && ({ double t121928 = std::fabs(({ Value t121922 = get(e_58412, NM(54), SITE(82324)); (num(t121922) - num(get(o_58345, NM(54), SITE(82325)))); })); (t121928 < Jmax(0.55, num(({ Value t121927 = ({ const Value t121923 = self; ({ const Value t121924[] = {e_58412}; invoke(t121923, NM(2887), SITE(82326), t121924, uint32_t(1)); }); }); add(t121927, ({ const Value t121925 = self; ({ const Value t121926[] = {o_58345}; invoke(t121925, NM(2887), SITE(82327), t121926, uint32_t(1)); }); })); })))); }))) {
{
double h4_58413 = ({ double t121931 = ({ Value t121929 = get(e_58412, NM(78), SITE(82328)); (num(t121929) - num(get(o_58345, NM(78), SITE(82329)))); }); (t121931 - (num(({ Value t121930 = get(e_58412, NM(59), SITE(82330)); add(t121930, get(o_58345, NM(59), SITE(82331))); })) / 2.0)); });
if (((h4_58413 < 1.2) && (h4_58413 > (-5.0)))) {
(void)(to3_58411 = ({ double t121932 = to3_58411; Jmin(t121932, num(add(get(e_58412, NM(2854), SITE(82332)), Value((Jmin(0.0, (h4_58413 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t121934 = (to3_58411 = ({ double t121933 = to3_58411; Jmax(t121933, ((num(v_58307) * 1.2) - 0.7)); })); set(o_58345, NM(2854), Value(t121934), SITE(82333)); t121934; });
if ((to3_58411 < 0.0)) {
{
(void)(ds_58365 = ({ double t121935 = ds_58365; Jmin(t121935, (to3_58411 * num(dt_58305))); }));
(void)({ const double t121937 = Jmax(0.0, ({ Value t121936 = get(o_58345, NM(188), SITE(82334)); (num(t121936) - (9.0 * num(dt_58305))); })); set(o_58345, NM(188), Value(t121937), SITE(82335)); t121937; });
}
}
}
} else {
(void)({ const double t121938 = 0.0; set(o_58345, NM(2854), Value(t121938), SITE(82336)); t121938; });
}
if (({ Value t121939 = get(o_58345, NM(188), SITE(82337)); less(t121939, Value((num(v0_58364) - (9.4 * num(dt_58305)))), 0); })) {
(void)({ const double t121940 = (num(v0_58364) - (9.4 * num(dt_58305))); set(o_58345, NM(188), Value(t121940), SITE(82338)); t121940; });
}
(void)({ const Value t121941 = o_58345; const Value t121943 = get(t121941, NM(78), SITE(82339)); const Value t121944 = add(t121943, Value(ds_58365)); set(t121941, NM(78), t121944, SITE(82340)); t121944; });
(void)({ const Value t121945 = o_58345; const Value t121947 = get(t121945, NM(565), SITE(82341)); const Value t121948 = add(t121947, Value(({ double t121949 = ds_58365; (t121949 * num(get(o_58345, NM(145), SITE(82342)))); }))); set(t121945, NM(565), t121948, SITE(82343)); t121948; });
(void)({ const Value t121950 = self; ({ const Value t121951[] = {o_58345, dt_58305, s2_58306, v_58307, made(SHAPE(1435), {want2_58352, lead_58354, lv_58355, Value(odd3_58357), Value(gap3_58358), Value(idler_58318), Value(inLane2_58322), hold4_58319, Value(me_58320), Value(m3_58351), q2_58348, N8_58350})}; invoke(t121950, NM(428), SITE(82344), t121951, uint32_t(5)); }); });
bool dodge_58366 = ((less(get(o_58345, NM(145), SITE(82345)), Value(0.0), 0) && less(get(q2_58348, NM(146), SITE(82346)), Value(1.5), 0)) && ((((less(get(self, NM(581), SITE(82347)), Value(0.3), 1) && less(N1_58325, Value(2.0), 0)) || (equal(get(self, NM(564), SITE(82348)), Value(1.0)) && less(N1_58325, Value(2.0), 0))) && ({ Value t121953 = get(o_58345, NM(78), SITE(82349)); less(t121953, Value((({ double t121952 = (num(s2_58306) - me_58320); (t121952 - (num(get(o_58345, NM(59), SITE(82350))) / 2.0)); }) - 4.0)), 1); })) && ({ double t121954 = (num(get(o_58345, NM(78), SITE(82351))) - num(s2_58306)); (t121954 < (90.0 + (num(add(Value(Jmax(0.0, num(v_58307))), get(o_58345, NM(188), SITE(82352)))) * 3.0))); })));
(void)({ const double t121955 = Jmax(0.0, (num(get(o_58345, NM(225), SITE(82353))) - num(dt_58305))); set(o_58345, NM(225), Value(t121955), SITE(82354)); t121955; });
(void)({ const double t121962 = ({ Value t121961 = get(o_58345, NM(225), SITE(82355)); Jmax(num(t121961), (truthy(({ const bool t121960 = (dodge_58366 && less(get(o_58345, NM(78), SITE(82356)), s2_58306, 1)); !t121960 ? Value(t121960) : ({ const Value t121956 = self; ({ const Value t121957[] = {o_58345, Value(({ double t121959 = ({ double t121958 = ((num(get(o_58345, NM(78), SITE(82357))) - num(s2_58306)) - me_58320); (t121958 - (num(get(o_58345, NM(59), SITE(82358))) / 2.0)); }); (t121959 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_58307))), get(o_58345, NM(188), SITE(82359)))))); }))}; invoke(t121956, NM(2815), SITE(82360), t121957, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_58345, NM(672), Value(t121962), SITE(82361)); t121962; });
bool wide4_58367 = (((((idler_58318 && !odd3_58357) && less(get(o_58345, NM(145), SITE(82362)), Value(0.0), 1)) && equal(get(o_58345, NM(549), SITE(82363)), Value(0.0))) && (gap3_58358 > ((-num(get(o_58345, NM(59), SITE(82364)))) - 8.0))) && (gap3_58358 < (m3_58351 ? (90.0 + (num(get(o_58345, NM(188), SITE(82365))) * 5.0)) : 90.0)));
if (((less(get(o_58345, NM(2307), SITE(82366)), Value(0.0), 1) && equal(get(o_58345, NM(549), SITE(82367)), Value(1.0))) && less(get(o_58345, NM(54), SITE(82368)), Value(0.3), 0))) {
{
(void)({ const double t121963 = 0.0; set(o_58345, NM(549), Value(t121963), SITE(82369)); t121963; });
(void)({ const double t121964 = 0.0; set(o_58345, NM(2373), Value(t121964), SITE(82370)); t121964; });
}
}
if ((((((wide4_58367 && m3_58351) && !truthy(get(o_58345, NM(533), SITE(82371)))) && less(lead_58354, Value(20.0), 1)) && less(get(({ const Value t121965 = self; ({ const Value t121966[] = {o_58345, Value(1.0), G.F2_1175}; invoke(t121965, NM(122), SITE(82372), t121966, uint32_t(3)); }); }), NM(387), SITE(82373)), Value(15.0), 1)) && ({ Value t121971 = get(G.F2_1175, NM(653), SITE(82374)); less(t121971, Value((20.0 + (({ Value t121970 = get(G.F2_1175, NM(2868), SITE(82379)); less(t121970, get(o_58345, NM(188), SITE(82380)), 1); }) ? ({ double t121969 = (({ Value t121967 = get(G.F2_1175, NM(2868), SITE(82375)); (num(t121967) - num(get(o_58345, NM(188), SITE(82376)))); }) * 1.4); (t121969 + (Jpow(({ Value t121968 = get(G.F2_1175, NM(2868), SITE(82377)); (num(t121968) - num(get(o_58345, NM(188), SITE(82378)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t121972 = 1.0; set(o_58345, NM(549), Value(t121972), SITE(82381)); t121972; });
(void)({ const double t121973 = 0.0; set(o_58345, NM(2373), Value(t121973), SITE(82382)); t121973; });
}
}
if ((((((m3_58351 && less(get(o_58345, NM(145), SITE(82383)), Value(0.0), 1)) && ({ Value t121974 = get(o_58345, NM(549), SITE(82384)); less(t121974, Value((num(get(o_58345, NM(54), SITE(82385))) - 0.35)), 0); })) && inLane2_58322) && less(s2_58306, get(o_58345, NM(78), SITE(82386)), 0)) && (std::fabs(({ Value t121975 = get(self, NM(581), SITE(82387)); (num(t121975) - num(get(o_58345, NM(549), SITE(82388)))); })) < 0.7))) {
{
double g_58414 = ({ double t121977 = (num(get(o_58345, NM(78), SITE(82389))) - num(s2_58306)); (t121977 - (num(({ Value t121976 = get(o_58345, NM(59), SITE(82390)); add(t121976, get(self, NM(59), SITE(82391))); })) / 2.0)); }); double dv3_58415 = (num(v_58307) - num(get(o_58345, NM(188), SITE(82392))));
if ((g_58414 < (3.0 + (Jmax(0.0, dv3_58415) * 1.9)))) {
{
(void)({ const double t121979 = ({ double t121978 = (num(N8_58350) - 1.0); Jmin(t121978, std::ceil((num(get(o_58345, NM(54), SITE(82393))) - 0.3))); }); set(o_58345, NM(549), Value(t121979), SITE(82394)); t121979; });
(void)({ const double t121980 = 0.0; set(o_58345, NM(2373), Value(t121980), SITE(82395)); t121980; });
(void)({ const double t121981 = 1.2; set(o_58345, NM(968), Value(t121981), SITE(82396)); t121981; });
}
}
}
}
if (!odd3_58357) {
{
Value r_58416 = ({ const Value t121982 = get(self, NM(15), SITE(82397)); ({ const Value t121983[] = {o_58345, dt_58305, lead_58354, whoLead_58356, want2_58352}; invoke(t121982, NM(424), SITE(82398), t121983, uint32_t(5)); }); });
if (!equal(r_58416, null)) {
{
(void)({ const Value t121984 = r_58416; set(o_58345, NM(2072), t121984, SITE(82399)); t121984; });
(void)({ const double t121985 = 0.2; set(o_58345, NM(2802), Value(t121985), SITE(82400)); t121985; });
(void)({ const bool t121986 = false; set(o_58345, NM(1161), Value(t121986), SITE(82401)); t121986; });
}
}
}
}
bool slip3_58368 = ({ Value t121987 = get(o_58345, NM(2072), SITE(82402)); !equal(t121987, ({ 0.0; undefined; })); }); Value base10_58369 = ({ const Value t121988 = self; ({ const Value t121989[] = {o_58345, get(o_58345, NM(549), SITE(82403)), q2_58348}; invoke(t121988, NM(476), SITE(82404), t121989, uint32_t(3)); }); }); Value stays2_58370 = ({ const bool t121993 = ((!slip3_58368 && !odd3_58357) && less((less(get(o_58345, NM(145), SITE(82408)), Value(0.0), 1) ? get(o_58345, NM(54), SITE(82405)) : ({ Value t121990 = get(o_58345, NM(54), SITE(82406)); add(t121990, get(q2_58348, NM(265), SITE(82407))); })), Value((-0.25)), 0)); !t121993 ? Value(t121993) : ({ const Value t121991 = l_58321; ({ const Value t121992[] = {Value(function(w8813, "", 1, {o_58345, q2_58348}, 2))}; invoke(t121991, NM(56), SITE(82409), t121992, uint32_t(1)); }); }); }); Value side7_58371 = (truthy(stays2_58370) ? get(o_58345, NM(54), SITE(82410)) : (slip3_58368 ? (less(get(o_58345, NM(145), SITE(82414)), Value(0.0), 1) ? get(o_58345, NM(2072), SITE(82411)) : Value(({ Value t121994 = get(o_58345, NM(2072), SITE(82412)); (num(t121994) - num(get(q2_58348, NM(265), SITE(82413)))); }))) : (less(get(o_58345, NM(145), SITE(82430)), Value(0.0), 0) ? ((dodge_58366 && !equal(get(o_58345, NM(164), SITE(82416)), TX(2048))) ? Value((num(base10_58369) - Jmin(0.24, (Jmax(0.0, ({ Value t121996 = add(Value(1.9), get(q2_58348, NM(363), SITE(82415))); (num(t121996) - num(({ const Value t121995[] = {o_58345}; call(G.halfOf_1136, undefined, t121995, uint32_t(1)); }))); })) / 3.7)))) : base10_58369) : ((less(get(o_58345, NM(2307), SITE(82428)), Value(0.0), 1) && equal(get(o_58345, NM(549), SITE(82429)), Value(0.0))) ? Value((less(get(q2_58348, NM(1344), SITE(82417)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_58367 && !m3_58351) || (((less(base10_58369, Value(0.0), 0) && less(get(self, NM(581), SITE(82426)), Value((-0.2)), 0)) && (gap3_58358 > ((-num(get(o_58345, NM(59), SITE(82427)))) - 12.0))) && (gap3_58358 < 70.0))) ? ((m3_58351 || less(get(o_58345, NM(145), SITE(82423)), Value(0.0), 0)) ? Value((truthy(({ const Value t121997 = self; ({ const Value t121998[] = {o_58345}; invoke(t121997, NM(499), SITE(82419), t121998, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_58348, NM(1345), SITE(82418)))))) : 0.1)) : ({ const Value t121999 = self; ({ const Value t122000[] = {o_58345, Value((truthy(({ const Value t122001 = self; ({ const Value t122002[] = {o_58345}; invoke(t122001, NM(499), SITE(82421), t122002, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_58348, NM(1345), SITE(82420)))))) : 0.1))}; invoke(t121999, NM(617), SITE(82422), t122000, uint32_t(2)); }); })) : ((less(get(o_58345, NM(2770), SITE(82424)), Value(0.0), 1) && equal(get(o_58345, NM(549), SITE(82425)), Value(0.0))) ? Value((-0.3)) : base10_58369)))))); Value to2_58372 = ({ const Value t122006 = (less(side7_58371, Value((num(base10_58369) - (equal(get(o_58345, NM(164), SITE(82434)), TX(2048)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_58371), Jmin(num(base10_58369), ({ Value t122005 = ({ const Value t122003 = self; ({ const Value t122004[] = {o_58345}; invoke(t122003, NM(446), SITE(82431), t122004, uint32_t(1)); }); }); (num(t122005) - num((less(get(o_58345, NM(145), SITE(82433)), Value(0.0), 1) ? Value(0.0) : get(q2_58348, NM(265), SITE(82432))))); })))) : side7_58371); set(o_58345, NM(534), t122006, SITE(82435)); t122006; }); Value rate_58373 = ((({ Value t122011 = get(o_58345, NM(2804), SITE(82448)); !equal(t122011, ({ 0.0; undefined; })); }) && slip3_58368) ? ({ const Value t122007 = get(get(self, NM(681), SITE(82436)), NM(766), SITE(82437)); ({ const Value t122008[] = {o_58345}; invoke(t122007, NM(1627), SITE(82438), t122008, uint32_t(1)); }); }) : Value((slip3_58368 ? ({ double t122009 = (truthy(get(o_58345, NM(1161), SITE(82439))) ? 1.25 : 0.8); Jmin(t122009, (truthy(get(o_58345, NM(1161), SITE(82442))) ? (0.1 + (num(get(o_58345, NM(188), SITE(82440))) * 0.14)) : (0.32 + (num(get(o_58345, NM(188), SITE(82441))) * 0.1)))); }) : ({ double t122010 = (odd3_58357 ? 1.3 : (less(get(o_58345, NM(2307), SITE(82444)), Value(0.0), 1) ? 1.1 : (truthy(get(o_58345, NM(2795), SITE(82443))) ? 0.85 : 0.7))); Jmin(t122010, ((dodge_58366 && less(get(o_58345, NM(188), SITE(82447)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_58345, NM(188), SITE(82445))) * 0.14))) : (0.05 + (num(get(o_58345, NM(188), SITE(82446))) * 0.14)))); })))); double turn6_58374 = (((((!slip3_58368 && !dodge_58366) && (less(get(o_58345, NM(145), SITE(82450)), Value(0.0), 1) || m3_58351)) && !((less(get(o_58345, NM(54), SITE(82451)), Value((-0.12)), 0) && less(get(o_58345, NM(145), SITE(82452)), Value(0.0), 1)) && less(to2_58372, get(o_58345, NM(54), SITE(82453)), 1))) && (std::fabs((num(to2_58372) - num(get(o_58345, NM(54), SITE(82454))))) > 0.1)) ? (less(to2_58372, get(o_58345, NM(54), SITE(82449)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_58368) {
(void)({ const bool t122012 = false; set(o_58345, NM(20), Value(t122012), SITE(82455)); t122012; });
}
(void)({ const Value t122014 = (truthy(({ const double t122013 = turn6_58374; !truthy(t122013) ? Value(t122013) : Value(equal(Value(turn6_58374), get(o_58345, NM(407), SITE(82457)))); })) ? add(get(o_58345, NM(1902), SITE(82456)), dt_58305) : Value(0.0)); set(o_58345, NM(1902), t122014, SITE(82458)); t122014; });
(void)({ const double t122019 = (truthy(({ const Value t122018 = ({ const Value t122017 = ({ const double t122015 = turn6_58374; !truthy(t122015) ? Value(t122015) : Value(!equal(Value(turn6_58374), get(o_58345, NM(407), SITE(82459)))); }); !truthy(t122017) ? t122017 : Value((std::fabs(num(({ const Value t122016 = get(o_58345, NM(557), SITE(82460)); truthy(t122016) ? t122016 : Value(0.0); }))) > 0.03)); }); !truthy(t122018) ? t122018 : Value(!less(get(o_58345, NM(2307), SITE(82461)), Value(0.0), 1)); })) ? 0.0 : turn6_58374); set(o_58345, NM(407), Value(t122019), SITE(82462)); t122019; });
if (truthy(({ const Value t122026 = ({ const Value t122025 = ({ const Value t122024 = ({ const Value t122023 = ({ const Value t122022 = ({ const Value t122021 = ({ const double t122020 = turn6_58374; !truthy(t122020) ? Value(t122020) : Value(less(get(o_58345, NM(1902), SITE(82463)), Value(1.0), 0)); }); !truthy(t122021) ? t122021 : Value(less(get(o_58345, NM(145), SITE(82464)), Value(0.0), 1)); }); !truthy(t122022) ? t122022 : Value((m3_58351 || (turn6_58374 > 0.0))); }); !truthy(t122023) ? t122023 : Value(!odd3_58357); }); !truthy(t122024) ? t122024 : Value(!truthy(get(o_58345, NM(533), SITE(82465)))); }); !truthy(t122025) ? t122025 : Value((std::fabs((num(to2_58372) - num(get(o_58345, NM(54), SITE(82466))))) > 0.6)); }); !truthy(t122026) ? t122026 : Value((std::fabs((num(to2_58372) - num(get(o_58345, NM(549), SITE(82467))))) < 0.1)); }))) {
{
Value B13_58419 = ({ const Value t122027 = self; ({ const Value t122028[] = {o_58345, to2_58372, G.F2_1175}; invoke(t122027, NM(122), SITE(82468), t122028, uint32_t(3)); }); });
if ((({ Value t122030 = get(B13_58419, NM(653), SITE(82469)); less(t122030, Value((2.0 + (Jmax(0.0, ({ Value t122029 = get(B13_58419, NM(2868), SITE(82470)); (num(t122029) - num(get(o_58345, NM(188), SITE(82471)))); })) * 2.4))), 0); }) || less(get(B13_58419, NM(387), SITE(82472)), Value(1.0), 0))) {
{
(void)({ const double t122032 = Jmax(0.0, ({ double t122031 = (num(N8_58350) - 1.0); Jmin(t122031, Jround(num(get(o_58345, NM(54), SITE(82473))))); })); set(o_58345, NM(549), Value(t122032), SITE(82474)); t122032; });
(void)({ const double t122033 = 0.0; set(o_58345, NM(2373), Value(t122033), SITE(82475)); t122033; });
(void)({ const double t122034 = 0.0; set(o_58345, NM(1902), Value(t122034), SITE(82476)); t122034; });
}
}
}
}
Value at0_58375 = get(o_58345, NM(54), SITE(82477)); Value V0_58376 = ({ const Value t122035 = get(o_58345, NM(557), SITE(82478)); truthy(t122035) ? t122035 : Value(0.0); }); bool wall5_58377 = ((less(add(at0_58375, (less(get(o_58345, NM(145), SITE(82480)), Value(0.0), 0) ? get(q2_58348, NM(265), SITE(82479)) : Value(0.0))), Value((-0.12)), 0) && less(to2_58372, add(at0_58375, Value(0.03)), 1)) && ({ Value t122038 = add(at0_58375, (less(get(o_58345, NM(145), SITE(82482)), Value(0.0), 0) ? get(q2_58348, NM(265), SITE(82481)) : Value(0.0))); less(t122038, ({ const Value t122036 = self; ({ const Value t122037[] = {o_58345}; invoke(t122036, NM(446), SITE(82483), t122037, uint32_t(1)); }); }), 0); }));
if (less(get(o_58345, NM(968), SITE(82484)), Value(0.0), 1)) {
(void)({ const Value t122039 = o_58345; const Value t122041 = get(t122039, NM(968), SITE(82485)); const double t122042 = (num(t122041) - num(dt_58305)); set(t122039, NM(968), Value(t122042), SITE(82486)); t122042; });
}
Value go4_58378 = ({ const Value t122045 = ({ const Value t122044 = ({ const bool t122043 = (((((!truthy(turn6_58374) || less(get(o_58345, NM(968), SITE(82487)), Value(0.0), 1)) || (less(to2_58372, Value(0.2), 1) && less(to2_58372, Value(0.4), 0))) || less(get(o_58345, NM(1902), SITE(82488)), Value(1.0), 3)) || less(get(o_58345, NM(2307), SITE(82489)), Value(0.0), 1)) || odd3_58357); t122043 ? Value(t122043) : get(o_58345, NM(743), SITE(82490)); }); truthy(t122044) ? t122044 : get(o_58345, NM(2769), SITE(82491)); }); truthy(t122045) ? t122045 : Value(equal(get(o_58345, NM(164), SITE(82492)), TX(2048))); }); double lo_58379 = (less(get(o_58345, NM(145), SITE(82494)), Value(0.0), 0) ? (-num(get(q2_58348, NM(265), SITE(82493)))) : 0.0); Value mid5_58380 = (truthy(go4_58378) ? to2_58372 : ({ const Value t122046[] = {Value(Jround(num(get(o_58345, NM(54), SITE(82495))))), Value(lo_58379), Value(((lo_58379 + Jmax(1.0, num(N8_58350))) - 1.0))}; call(G.clamp4_256, undefined, t122046, uint32_t(3)); })); bool sets2_58381 = ((!truthy(go4_58378) && (std::fabs((num(to2_58372) - num(mid5_58380))) > 0.5)) && (({ double t122047 = (num(mid5_58380) - num(get(o_58345, NM(54), SITE(82496)))); (t122047 * (num(to2_58372) - num(get(o_58345, NM(54), SITE(82497))))); }) > 0.02));
(void)({ const Value t122048 = self; ({ const Value t122049[] = {o_58345, (sets2_58381 ? mid5_58380 : to2_58372), Value((truthy(({ const Value t122050 = go4_58378; truthy(t122050) ? t122050 : Value(sets2_58381); })) ? 1.0 : 0.0)), dt_58305, (wall5_58377 ? Value(1.25) : rate_58373), (truthy(({ const bool t122054 = wall5_58377; t122054 ? Value(t122054) : ({ const bool t122053 = slip3_58368; !t122053 ? Value(t122053) : ({ const bool t122052 = ({ Value t122051 = get(o_58345, NM(2804), SITE(82500)); !equal(t122051, ({ 0.0; undefined; })); }); t122052 ? Value(t122052) : get(o_58345, NM(1161), SITE(82501)); }); }); })) ? Value(2.0) : Value(((((slip3_58368 || dodge_58366) || odd3_58357) || less(get(o_58345, NM(2307), SITE(82498)), Value(0.0), 1)) || less(get(o_58345, NM(968), SITE(82499)), Value(0.0), 1))))}; invoke(t122048, NM(2453), SITE(82502), t122049, uint32_t(6)); }); });
if (!equal(get(o_58345, NM(54), SITE(82503)), at0_58375)) {
{
for (Walk t122055(l_58321); t122055.next();) { Value q3_58420 = t122055.now();
if ((((!equal(q3_58420, o_58345) && ({ Value t122056 = get(q3_58420, NM(145), SITE(82504)); equal(t122056, get(o_58345, NM(145), SITE(82505))); })) && !truthy(get(q3_58420, NM(553), SITE(82506)))) && ({ double t122059 = std::fabs(({ Value t122057 = get(q3_58420, NM(78), SITE(82507)); (num(t122057) - num(get(o_58345, NM(78), SITE(82508)))); })); (t122059 < ((num(({ Value t122058 = get(q3_58420, NM(59), SITE(82509)); add(t122058, get(o_58345, NM(59), SITE(82510))); })) / 2.0) + 0.4)); }))) {
{
double n3_58421 = std::fabs(({ Value t122060 = get(o_58345, NM(54), SITE(82511)); (num(t122060) - num(get(q3_58420, NM(54), SITE(82512)))); })); double W_2_58422 = Jmax(0.5, num(({ Value t122069 = ({ double t122066 = (num(add(({ Value t122063 = ({ const Value t122061[] = {o_58345}; call(G.halfOf_1136, undefined, t122061, uint32_t(1)); }); add(t122063, ({ const Value t122062[] = {q3_58420}; call(G.halfOf_1136, undefined, t122062, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t122066), ({ const Value t122064 = self; ({ const Value t122065[] = {o_58345}; invoke(t122064, NM(2290), SITE(82513), t122065, uint32_t(1)); }); })); }); add(t122069, ({ const Value t122067 = self; ({ const Value t122068[] = {q3_58420}; invoke(t122067, NM(2290), SITE(82514), t122068, uint32_t(1)); }); })); }))); double F_2_58423 = ({ double t122071 = (G.FIRMER_1140 * 1.15); (t122071 * num(({ const Value t122070[] = {o_58345, Value(2.0)}; call(G.sway_1141, undefined, t122070, uint32_t(2)); }))); });
if ((n3_58421 >= std::fabs((num(at0_58375) - num(get(q3_58420, NM(54), SITE(82515))))))) {
continue;
}
if ((n3_58421 < W_2_58422)) {
{
(void)({ const Value t122072 = at0_58375; set(o_58345, NM(54), t122072, SITE(82516)); t122072; });
(void)({ const double t122073 = 0.0; set(o_58345, NM(557), Value(t122073), SITE(82517)); t122073; });
break;
}
}
if (((({ Value t122076 = ({ const Value t122074 = get(o_58345, NM(557), SITE(82518)); truthy(t122074) ? t122074 : Value(0.0); }); (num(t122076) * ({ Value t122075 = get(q3_58420, NM(54), SITE(82519)); (num(t122075) - num(get(o_58345, NM(54), SITE(82520)))); })); }) > 0.0) && ((n3_58421 - (({ Value t122077 = get(o_58345, NM(557), SITE(82521)); (num(t122077) * num(get(o_58345, NM(557), SITE(82522)))); }) / (2.0 * F_2_58423))) < W_2_58422))) {
{
double w2_58424 = Jsign(num(get(o_58345, NM(557), SITE(82523)))); double k_58425 = Jmax(0.0, ({ double t122078 = Jmax((num(V0_58376) * w2_58424), 0.0); (t122078 - (F_2_58423 * num(dt_58305))); }));
if (((num(get(o_58345, NM(557), SITE(82524))) * w2_58424) > k_58425)) {
(void)({ const double t122079 = (w2_58424 * k_58425); set(o_58345, NM(557), Value(t122079), SITE(82525)); t122079; });
}
}
}
}
}
}
}
}
if (less(dt_58305, Value(0.0), 1)) {
(void)({ const Value t122085 = ({ Value t122084 = ({ const Value t122080 = get(o_58345, NM(1228), SITE(82526)); truthy(t122080) ? t122080 : Value(0.0); }); add(t122084, Value(({ double t122083 = ({ double t122082 = (((num(get(o_58345, NM(54), SITE(82527))) - num(at0_58375)) / num(dt_58305)) * 3.7); (t122082 - num(({ const Value t122081 = get(o_58345, NM(1228), SITE(82528)); truthy(t122081) ? t122081 : Value(0.0); }))); }); (t122083 * Jmin(1.0, (num(dt_58305) * 8.0))); }))); }); set(o_58345, NM(1228), t122085, SITE(82529)); t122085; });
}
(void)({ const Value t122086 = (((slip3_58368 && less(get(o_58345, NM(2072), SITE(82533)), Value((-0.4)), 0)) && !truthy(get(o_58345, NM(20), SITE(82534)))) ? TX(6909) : (less(get(o_58345, NM(2307), SITE(82532)), Value(0.0), 1) ? TX(6910) : (((((dodge_58366 || slip3_58368) || less(get(o_58345, NM(2770), SITE(82531)), Value(0.0), 1)) || (less(to2_58372, Value(0.2), 1) && less(to2_58372, Value(0.4), 0))) || (less(base10_58369, Value(0.0), 0) && less(to2_58372, base10_58369, 1))) ? TX(6911) : (truthy(get(o_58345, NM(549), SITE(82530))) ? TX(6912) : TX(2))))); set(o_58345, NM(2133), t122086, SITE(82535)); t122086; });
}
} }
(void)({ const double t122088 = Jmax(0.0, (num(({ const Value t122087 = get(self, NM(1062), SITE(82536)); truthy(t122087) ? t122087 : Value(0.0); })) - num(dt_58305))); set(self, NM(1062), Value(t122088), SITE(82537)); t122088; });
(void)({ const double t122090 = Jmax(0.0, (num(({ const Value t122089 = get(self, NM(1058), SITE(82538)); truthy(t122089) ? t122089 : Value(0.0); })) - num(dt_58305))); set(self, NM(1058), Value(t122090), SITE(82539)); t122090; });
if (!truthy(calm2_58314)) {
(void)({ const Value t122091 = get(self, NM(1370), SITE(82540)); ({ const Value t122092[] = {dt_58305, s2_58306, v_58307, here3_58308, made(SHAPE(1436), {get(st4_58313, NM(706), SITE(82541)), get(st4_58313, NM(1435), SITE(82542)), Value(idler_58318)})}; invoke(t122091, NM(424), SITE(82543), t122092, uint32_t(5)); }); });
}
(void)({ const Value t122095 = ({ const Value t122093 = self; ({ const Value t122094[] = {s2_58306, v_58307, st4_58313, (multi_58326 ? N1_58325 : Value(1.0))}; invoke(t122093, NM(2384), SITE(82544), t122094, uint32_t(4)); }); }); set(self, NM(564), t122095, SITE(82545)); t122095; });
if (truthy(({ const Value t122097 = ({ const Value t122096 = get(self, NM(115), SITE(82546)); !truthy(t122096) ? t122096 : Value(less(get(self, NM(564), SITE(82547)), Value(0.0), 0)); }); !truthy(t122097) ? t122097 : Value(!truthy(get(st4_58313, NM(706), SITE(82548)))); }))) {
(void)({ const double t122101 = ({ Value t122100 = get(self, NM(564), SITE(82549)); Jmax(num(t122100), num(({ const Value t122098 = self; ({ const Value t122099[] = {self}; invoke(t122098, NM(446), SITE(82550), t122099, uint32_t(1)); }); }))); }); set(self, NM(564), Value(t122101), SITE(82551)); t122101; });
}
if (((less(get(self, NM(581), SITE(82552)), Value(1.2), 1) && less(get(self, NM(564), SITE(82553)), Value(1.5), 0)) && !truthy(get(get(self, NM(681), SITE(82554)), NM(132), SITE(82555))))) {
{
for (Walk t122102(l_58321); t122102.next();) { Value q2_58426 = t122102.now();
if ((((less(get(q2_58426, NM(145), SITE(82556)), Value(0.0), 1) && !truthy(get(q2_58426, NM(553), SITE(82557)))) && less(get(q2_58426, NM(54), SITE(82558)), Value(0.45), 1)) && less(get(q2_58426, NM(54), SITE(82559)), Value(1.55), 0))) {
{
double d_58427 = (num(get(q2_58426, NM(78), SITE(82560))) - num(s2_58306)); double g_58428 = (std::fabs(d_58427) - (num(({ Value t122103 = get(q2_58426, NM(59), SITE(82561)); add(t122103, get(self, NM(59), SITE(82562))); })) / 2.0)); double dv3_58429 = ((d_58427 > 0.0) ? (num(v_58307) - num(get(q2_58426, NM(188), SITE(82563)))) : (num(get(q2_58426, NM(188), SITE(82564))) - num(v_58307)));
if ((g_58428 < (3.0 + (Jmax(0.0, dv3_58429) * 1.6)))) {
{
(void)({ const double t122104 = 2.0; set(self, NM(564), Value(t122104), SITE(82565)); t122104; });
break;
}
}
}
}
}
}
}
(void)({ const Value t122105 = get(self, NM(981), SITE(82566)); ({ const Value t122106[] = {dt_58305, s2_58306, v_58307, cross5_58324, (multi_58326 ? N1_58325 : Value(1.0)), st4_58313, here3_58308}; invoke(t122105, NM(424), SITE(82567), t122106, uint32_t(7)); }); });
Value F7_58328 = (truthy(({ const Value t122110 = get(get(self, NM(681), SITE(82570)), NM(132), SITE(82571)); !truthy(t122110) ? t122110 : Value(less(({ Value t122108; t122108 = ({ const Value t122109 = get(get(self, NM(981), SITE(82572)), NM(2801), SITE(82573)); if (t122109.none()) goto L122107; get(t122109, NM(54), SITE(82574)); }); L122107: t122108; }), Value(0.0), 0)); })) ? null : get(get(self, NM(981), SITE(82568)), NM(2801), SITE(82569)));
Value want_58329 = get(self, NM(564), SITE(82575));
if (truthy(F7_58328)) {
(void)(want_58329 = ((less(get(F7_58328, NM(54), SITE(82581)), Value(0.0), 0) || equal(get(F7_58328, NM(54), SITE(82582)), Value(0.0))) ? get(F7_58328, NM(54), SITE(82576)) : ((less(get(self, NM(564), SITE(82579)), Value(0.3), 1) || less(get(self, NM(581), SITE(82580)), Value(0.3), 1)) ? get(F7_58328, NM(54), SITE(82577)) : get(self, NM(564), SITE(82578)))));
}
if (truthy(({ const Value t122111 = F7_58328; !truthy(t122111) ? t122111 : Value(less(get(F7_58328, NM(54), SITE(82583)), Value(0.0), 3)); }))) {
(void)({ const Value t122112 = want_58329; set(self, NM(564), t122112, SITE(82584)); t122112; });
}
if (!truthy(calm2_58314)) {
{
(void)({ const Value t122113 = get(self, NM(1120), SITE(82585)); ({ const Value t122114[] = {dt_58305}; invoke(t122113, NM(391), SITE(82586), t122114, uint32_t(1)); }); });
if (!truthy(get(st4_58313, NM(706), SITE(82587)))) {
(void)(want_58329 = ({ const Value t122115 = get(self, NM(1120), SITE(82588)); ({ const Value t122116[] = {want_58329}; invoke(t122115, NM(617), SITE(82589), t122116, uint32_t(1)); }); }));
}
}
}
{
Value I2_58430 = ({ const Value t122119 = (truthy(get(st4_58313, NM(706), SITE(82591))) ? null : ({ const Value t122117 = self; ({ const Value t122118[] = {s2_58306, v_58307, cross5_58324}; invoke(t122117, NM(1901), SITE(82590), t122118, uint32_t(3)); }); })); set(self, NM(2825), t122119, SITE(82592)); t122119; });
if (truthy(I2_58430)) {
(void)(want_58329 = ({ const Value t122120[] = {want_58329, element(I2_58430, 0.0), element(I2_58430, 1.0)}; call(G.clamp4_256, undefined, t122120, uint32_t(3)); }));
}
}
{
Value fast_58431 = ({ const Value t122124 = ({ Value t122122; t122122 = ({ const Value t122123 = F7_58328; if (t122123.none()) goto L122121; get(t122123, NM(1161), SITE(82593)); }); L122121: t122122; }); truthy(t122124) ? t122124 : get(self, NM(1090), SITE(82594)); }); double top3_58432 = Jmin((truthy(fast_58431) ? 1.55 : 0.95), (std::fabs(num(v_58307)) * 0.11)); double acc_58433 = ((less(want_58329, Value((-0.9)), 0) && (std::fabs(num(v_58307)) < 9.0)) ? 5.0 : (truthy(fast_58431) ? 2.6 : 1.05)); double d_58434 = ({ Value t122125 = want_58329; (num(t122125) - num(get(self, NM(581), SITE(82595)))); }); Value u_58435 = ({ const Value t122126[] = {Value((Jsign(d_58434) * Jmin((4.5 * std::fabs(d_58434)), std::sqrt(((1.7 * acc_58433) * std::fabs(d_58434)))))), Value((-top3_58432)), Value(top3_58432)}; call(G.clamp4_256, undefined, t122126, uint32_t(3)); }); Value was_58436 = get(self, NM(1500), SITE(82596));
{
double a2_58437 = (((std::fabs(num(u_58435)) < std::fabs(num(get(self, NM(1500), SITE(82597))))) || ((num(u_58435) * num(get(self, NM(1500), SITE(82598)))) < 0.0)) ? Jmax(acc_58433, 2.2) : acc_58433);
(void)({ const Value t122127 = self; const Value t122129 = get(t122127, NM(1500), SITE(82599)); const Value t122130 = add(t122129, ({ const Value t122131[] = {Value((num(u_58435) - num(get(self, NM(1500), SITE(82600))))), Value(((-a2_58437) * num(dt_58305))), Value((a2_58437 * num(dt_58305)))}; call(G.clamp4_256, undefined, t122131, uint32_t(3)); })); set(t122127, NM(1500), t122130, SITE(82601)); t122130; });
}
if ((std::fabs(num(get(self, NM(1500), SITE(82602)))) > top3_58432)) {
(void)({ const double t122132 = (Jsign(num(get(self, NM(1500), SITE(82603)))) * top3_58432); set(self, NM(1500), Value(t122132), SITE(82604)); t122132; });
}
(void)({ const Value t122133 = self; const Value t122135 = get(t122133, NM(581), SITE(82605)); const Value t122136 = add(t122135, Value((num(get(self, NM(1500), SITE(82606))) * num(dt_58305)))); set(t122133, NM(581), t122136, SITE(82607)); t122136; });
if (((std::fabs(({ Value t122137 = want_58329; (num(t122137) - num(get(self, NM(581), SITE(82608)))); })) < 0.004) && (std::fabs(num(get(self, NM(1500), SITE(82609)))) < 0.03))) {
{
(void)({ const Value t122138 = want_58329; set(self, NM(581), t122138, SITE(82610)); t122138; });
(void)({ const double t122139 = 0.0; set(self, NM(1500), Value(t122139), SITE(82611)); t122139; });
}
}
(void)({ const Value t122140 = self; const Value t122142 = get(t122140, NM(2828), SITE(82612)); const Value t122143 = add(t122142, Value(({ double t122145 = ({ double t122144 = (less(dt_58305, Value(0.0), 1) ? (((num(get(self, NM(1500), SITE(82613))) - num(was_58436)) / num(dt_58305)) * 3.7) : 0.0); (t122144 - num(get(self, NM(2828), SITE(82614)))); }); (t122145 * Jmin(1.0, (num(dt_58305) * 9.0))); }))); set(t122140, NM(2828), t122143, SITE(82615)); t122143; });
}
(void)({ const Value t122146 = self; ({ const Value t122147[] = {s2_58306, v_58307}; invoke(t122146, NM(199), SITE(82616), t122147, uint32_t(2)); }); });
if (!truthy(calm2_58314)) {
(void)({ const Value t122148 = get(self, NM(1120), SITE(82617)); ({ const Value t122149[] = {dt_58305, get(st4_58313, NM(706), SITE(82618))}; invoke(t122148, NM(424), SITE(82619), t122149, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2825), SITE(82620)))) {
{
Value I2_58438 = get(self, NM(2825), SITE(82621)); double r_58439 = (1.5 * Jmin(num(dt_58305), 0.1));
if (({ Value t122150 = get(self, NM(581), SITE(82622)); less(t122150, element(I2_58438, 0.0), 0); })) {
(void)({ const double t122152 = ({ Value t122151 = element(I2_58438, 0.0); Jmin(num(t122151), num(add(get(self, NM(581), SITE(82623)), Value((r_58439 / 2.4))))); }); set(self, NM(581), Value(t122152), SITE(82624)); t122152; });
} else {
if (({ Value t122153 = get(self, NM(581), SITE(82625)); less(t122153, element(I2_58438, 1.0), 1); })) {
(void)({ const double t122155 = ({ Value t122154 = element(I2_58438, 1.0); Jmax(num(t122154), (num(get(self, NM(581), SITE(82626))) - (r_58439 / 3.7))); }); set(self, NM(581), Value(t122155), SITE(82627)); t122155; });
}
}
}
}
return undefined;
}
// shrug 33183
Value w8895(const Call& c) { Globals& G = *now_; (void)c;     Value t_58649 = c[0]; 
Value a2_58650 = ({ const Value t122712[] = {t_58649, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_1203, undefined, t122712, uint32_t(4)); });
return made(SHAPE(1444), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_58650))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_58650))))}), Value(0.05)});
}
// fill 33203
Value w8909(const Call& c) { Globals& G = *now_; (void)c;     Value t_58661 = c[0]; 
return made(SHAPE(1468), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t122726[] = {Value((num(t_58661) * 0.5))}; call(G.sin2_1192, undefined, t122726, uint32_t(1)); }))))});
}
// shake 33214
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value t_58670 = c[0]; 
return made(SHAPE(646), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t122737[] = {Value((num(t_58670) * 9.0))}; call(G.sin2_1192, undefined, t122737, uint32_t(1)); })))))}), G.E_1206, Value(0.05)});
}
// knees 33238
Value w8932(const Call& c) { Globals& G = *now_; (void)c;     Value t_58687 = c[0]; 
return made(SHAPE(1475), {Value((0.74 + (0.1 * num(({ const Value t122765[] = {Value((num(t_58687) * 2.4))}; call(G.sin2_1192, undefined, t122765, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// function 36102
Value w8990(const Call& c) { Globals& G = *now_; (void)c;   const Value b_58876 = c.fn->held_()[0]; const Value k_58877 = c.fn->held_()[1];  Value p_58878 = c[0]; Value i_58879 = c[1]; 
return listed({({ const Value t123064[] = {element(p_58878, 0.0), element(element(b_58876, i_58879), 0.0), k_58877}; call(G.mix3_257, undefined, t123064, uint32_t(3)); }), ({ const Value t123065[] = {element(p_58878, 1.0), element(element(b_58876, i_58879), 1.0), k_58877}; call(G.mix3_257, undefined, t123065, uint32_t(3)); })});
}
// function 37448
Value w9051(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59140 = c.fn->held_()[0]; const Value X_59133 = c.fn->held_()[1]; const Value R5_59136 = c.fn->held_()[2];  Value d_59141 = c[0]; 
return Value(({ double t123565 = std::fabs(((({ Value t123564 = get(i_59140, NM(78), SITE(83552)); (num(t123564) - num(get(G.STOP_813, NM(131), SITE(83553)))); }) - num(d_59141)) - num(X_59133))); less(Value(t123565), add(R5_59136, Value(8.0)), 0); }));
}
// function 38593
Value w9161(const Call& c) { (void)c;   const Value B13_59564 = c.fn->held_()[0]; const Value P15_59566 = c.fn->held_()[1];  Value q2_59576 = c[0]; Value e_59577 = c[1]; 
{ double g_59578 = 0.0;
for (; (g_59578 < 3.0); (g_59578 = (g_59578 + 1.0))) {
(void)({ const Value t124870 = B13_59564; ({ const Value t124871[] = {Value(({ double t124872 = ((-6.0) + (num(e_59577) * 1.05)); (t124872 + (g_59578 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_59578) & i32(1.0))))), Value(0.15), ({ const Value t124873[] = {q2_59576}; call(P15_59566, undefined, t124873, uint32_t(1)); })}; invoke(t124870, NM(262), SITE(84418), t124871, uint32_t(4)); }); });
} }
return undefined;
}
// shop 39220
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value K_59756 = c[0]; Value i_59757 = c[1]; Value B13_59758 = c[2]; Value T5_59759 = c[3]; 
(void)({ const Value t125399 = B13_59758; ({ const Value t125400[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t125401 = T5_59759; ({ const Value t125402[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t125401, NM(794), SITE(84667), t125402, uint32_t(1)); }); })}; invoke(t125399, NM(245), SITE(84668), t125400, uint32_t(5)); }); });
(void)({ const Value t125403 = B13_59758; ({ const Value t125404[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t125405 = T5_59759; ({ const Value t125406[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t125405, NM(794), SITE(84669), t125406, uint32_t(1)); }); })}; invoke(t125403, NM(307), SITE(84670), t125404, uint32_t(2)); }); });
(void)({ const Value t125407 = B13_59758; ({ const Value t125408[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t125409 = T5_59759; ({ const Value t125410[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t125409, NM(794), SITE(84671), t125410, uint32_t(1)); }); })}; invoke(t125407, NM(245), SITE(84672), t125408, uint32_t(5)); }); });
(void)({ const Value t125411 = B13_59758; ({ const Value t125412[] = {({ const Value t125413 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t125414[] = {Value(function(w9197, "", 1, {}, 2))}; invoke(t125413, NM(16), SITE(84673), t125414, uint32_t(1)); }); })}; invoke(t125411, NM(276), SITE(84674), t125412, uint32_t(1)); }); });
(void)({ const Value t125415 = B13_59758; ({ const Value t125416[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t125417 = T5_59759; ({ const Value t125418[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t125417, NM(794), SITE(84675), t125418, uint32_t(1)); }); })}; invoke(t125415, NM(245), SITE(84676), t125416, uint32_t(5)); }); });
(void)({ const Value t125419 = B13_59758; ({ const Value t125420[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t125421 = T5_59759; ({ const Value t125422[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t125421, NM(794), SITE(84677), t125422, uint32_t(1)); }); })}; invoke(t125419, NM(245), SITE(84678), t125420, uint32_t(5)); }); });
(void)({ const Value t125423 = T5_59759; ({ const Value t125424[] = {B13_59758}; invoke(t125423, NM(446), SITE(84679), t125424, uint32_t(1)); }); });
(void)({ const Value t125425 = B13_59758; ({ const Value t125426[] = {TX(6638), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t125427 = K_59756; ({ const Value t125428[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t125427, NM(263), SITE(84680), t125428, uint32_t(2)); }); })}; invoke(t125425, NM(39), SITE(84681), t125426, uint32_t(5)); }); });
{ double q2_59761 = 0.0;
for (; (q2_59761 < 4.0); (q2_59761 = (q2_59761 + 1.0))) {
(void)({ const Value t125430 = B13_59758; ({ const Value t125431[] = {Value(11.6), Value((q2_59761 * 0.24)), Value(0.8), Value(0.24), ({ const Value t125432 = T5_59759; ({ const Value t125433[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t125432, NM(794), SITE(84682), t125433, uint32_t(1)); }); })}; invoke(t125430, NM(245), SITE(84683), t125431, uint32_t(5)); }); });
} }
(void)({ const Value t125434[] = {B13_59758, T5_59759, listed({listed({TX(6962), Value((-7.4))}), listed({TX(6961), Value(2.3)}), listed({TX(1613), Value(5.0)})})}; call(G.front_1426, undefined, t125434, uint32_t(3)); });
return undefined;
}
// wc 42730
Value w9309(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60150 = c[0]; 
return made(SHAPE(246), {get(G.WC_1448, NM(1005), SITE(86076)), get(G.Z_1493, NM(367), SITE(86077))});
}
// function 46282
Value w9472(const Call& c) { (void)c;   const Value g_60668 = c.fn->held_()[0];   
return Value(less(get(g_60668, NM(153), SITE(88115)), Value(0.0), 3));
}
// room_ 46734
Value w9548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60885 = c[0]; Value z_60886 = c[1]; Value w_60887 = c[2]; Value crowd4_60888 = c[3]; 
Value h4_60889 = ({ const Value t130484[] = {Value(0.4), Value(((num(w_60887) / 2.0) - 0.2))}; call(G.max8_1531, undefined, t130484, uint32_t(2)); });
return ({ const bool t130491 = !truthy(({ const Value t130486 = ({ const Value t130485 = self; invoke(t130485, NM(1122), SITE(88883), nullptr, uint32_t(0)); }); ({ const Value t130487[] = {Value(function(w9549, "", 1, {x_60885, h4_60889, z_60886}, 2))}; invoke(t130486, NM(56), SITE(88884), t130487, uint32_t(1)); }); })); !t130491 ? Value(t130491) : ({ const Value t130490 = crowd4_60888; truthy(t130490) ? t130490 : Value(!truthy(({ const Value t130488 = f1734(self); ({ const Value t130489[] = {Value(function(w9550, "", 1, {x_60885, h4_60889, z_60886}, 2))}; invoke(t130488, NM(56), SITE(88885), t130489, uint32_t(1)); }); }))); }); });
}
// on13 46768
Value f9557(Value a2_60930, Value b_60931, Value l_60928, Value P15_60922) { 
return ({ const Value t130563 = l_60928; ({ const Value t130564[] = {Value(function(w9558, "", 1, {a2_60930, P15_60922, b_60931}, 2))}; invoke(t130563, NM(56), SITE(88965), t130564, uint32_t(1)); }); });
}
// poly 46957
Value w9594(const Call& c) { (void)c;   const Value c2_61037 = c.fn->held_()[0]; const Value X_61039 = c.fn->held_()[1]; const Value Y_61040 = c.fn->held_()[2]; const Value line9_61036 = c.fn->held_()[3]; const Value x_61033 = c.fn->held_()[4]; const Value m3_61035 = c.fn->held_()[5]; const Value d_61038 = c.fn->held_()[6]; const Value y_61034 = c.fn->held_()[7];  Value p_61049 = c[0]; Value col_61050 = c[1]; Value t130835 = c[2]; if (t130835.undef()) t130835 = Value(true); Value ink2_61051 = t130835; 
(void)({ const Value t130836 = c2_61037; invoke(t130836, NM(180), SITE(89176), nullptr, uint32_t(0)); });
(void)({ const Value t130837 = p_61049; ({ const Value t130838[] = {Value(function(w9595, "", 2, {c2_61037, X_61039, Y_61040, x_61033, m3_61035, d_61038, y_61034}, 2))}; invoke(t130837, NM(21), SITE(89177), t130838, uint32_t(1)); }); });
(void)({ const Value t130839 = c2_61037; invoke(t130839, NM(185), SITE(89178), nullptr, uint32_t(0)); });
if (truthy(col_61050)) {
{
(void)({ const Value t130840 = col_61050; set(c2_61037, NM(27), t130840, SITE(89179)); t130840; });
(void)({ const Value t130841 = c2_61037; invoke(t130841, NM(182), SITE(89180), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_61051)) {
{
(void)({ const Value t130842 = line9_61036; set(c2_61037, NM(179), t130842, SITE(89181)); t130842; });
(void)({ const double t130843 = 0.8; set(c2_61037, NM(183), Value(t130843), SITE(89182)); t130843; });
(void)({ const Value t130844 = c2_61037; invoke(t130844, NM(184), SITE(89183), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bars2 47852
Value w9685(const Call& c) { (void)c;     Value l_61719 = c[0]; 
return ({ const Value t132221 = ({ const Value t132219 = l_61719; ({ const Value t132220[] = {Value(function(w9686, "", 1, {}, 2))}; invoke(t132219, NM(16), SITE(90033), t132220, uint32_t(1)); }); }); ({ const Value t132222[] = {TX(2)}; invoke(t132221, NM(17), SITE(90034), t132222, uint32_t(1)); }); });
}
// brick 48980
Value w9746(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_1825;
}
// function 49257
Value w9843(const Call& c) { (void)c;   const Value a2_62065 = c.fn->held_()[0]; const double m3_62067 = num(c.fn->held_()[1]); const Value b_62066 = c.fn->held_()[2];  Value i_62068 = c[0]; 
return Value((less(a2_62065, add(get(i_62068, NM(78), SITE(90659)), Value(m3_62067)), 0) && less(b_62066, Value((num(get(i_62068, NM(78), SITE(90660))) - m3_62067)), 1)));
}
// q2 49607
double f9911(double a2_62449, double b_62450, double dx_62451, double dy_62452, double j_62443, Value P15_62435, double i_62442, Value g_62437) { 
double o_62453 = (({ double t133570 = (Jmod((j_62443 + b_62450), num(P15_62435)) * num(P15_62435)); (t133570 + Jmod((i_62442 + a2_62449), num(P15_62435))); }) * 2.0);
return ({ double t133571 = (num(element(g_62437, o_62453)) * dx_62451); (t133571 + (num(element(g_62437, (o_62453 + 1.0))) * dy_62452)); });
}
// size 50334
Value w9971(const Call& c) { (void)c;     Value q2_63041 = c[0]; 
return Value(({ Value t134314 = get(get(q2_63041, NM(831), SITE(90867)), NM(29), SITE(90868)); (num(t134314) * num(get(get(q2_63041, NM(831), SITE(90869)), NM(42), SITE(90870)))); }));
}
// place2 50382
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value K_63046 = c[0]; 
double d_63047 = ({ Value t134332 = get(get(get(K_63046, NM(347), SITE(90889)), NM(292), SITE(90890)), NM(353), SITE(90891)); (num(t134332) - num(get(K_63046, NM(348), SITE(90892)))); });
(void)(d_63047 = ({ double t134335 = d_63047; (t134335 - ({ double t134334 = G.TAU25_1657; (t134334 * Jround(({ double t134333 = d_63047; (t134333 / G.TAU25_1657); }))); })); }));
Value q2_63048 = ({ const Value t134336[] = {Value(d_63047), Value((-1.25)), Value(1.25)}; call(G.clamp4_256, undefined, t134336, uint32_t(3)); }); Value round14_63049 = get(get(K_63046, NM(152), SITE(90893)), NM(15), SITE(90894));
return made(SHAPE(1592), {Value(d_63047), ({ Value t134340 = ({ Value t134338 = get(get(K_63046, NM(113), SITE(90895)), NM(7), SITE(90896)); add(t134338, Value((({ Value t134337 = get(K_63046, NM(327), SITE(90897)); (num(t134337) - num(get(get(K_63046, NM(113), SITE(90898)), NM(7), SITE(90899)))); }) / 2.0))); }); add(t134340, Value(({ Value t134339 = get(K_63046, NM(202), SITE(90900)); (num(t134339) * (truthy(round14_63049) ? d_63047 : std::tan(num(q2_63048)))); }))); }), Value(({ Value t134344 = get(K_63046, NM(776), SITE(90901)); (num(t134344) - ({ double t134343 = ({ Value t134342 = get(K_63046, NM(202), SITE(90902)); (num(t134342) * std::tan(num(({ const Value t134341[] = {get(get(get(K_63046, NM(347), SITE(90903)), NM(292), SITE(90904)), NM(350), SITE(90905)), Value((-0.1)), Value(1.3)}; call(G.clamp4_256, undefined, t134341, uint32_t(3)); })))); }); (t134343 / (truthy(round14_63049) ? 1.0 : std::cos(num(q2_63048)))); })); })), Value((1.0 - num(({ const Value t134345[] = {Value(std::fabs(d_63047)), Value(0.8), Value(1.35)}; call(G.ease_259, undefined, t134345, uint32_t(3)); }))))});
}
// drop 50955
Value w9999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_63145 = c[0]; Value q2_63146 = c[1]; 
(void)({ const Value t134607 = get(self, NM(467), SITE(91185)); ({ const Value t134608[] = {key7_63145}; invoke(t134607, NM(528), SITE(91186), t134608, uint32_t(1)); }); });
if (truthy(get(q2_63146, NM(526), SITE(91187)))) {
{
(void)({ const Value t134609 = get(self, NM(467), SITE(91188)); ({ const Value t134610[] = {get(get(q2_63146, NM(526), SITE(91189)), NM(214), SITE(91190))}; invoke(t134609, NM(528), SITE(91191), t134610, uint32_t(1)); }); });
(void)({ const Value t134611 = self; ({ const Value t134612[] = {get(q2_63146, NM(526), SITE(91192))}; invoke(t134611, NM(499), SITE(91193), t134612, uint32_t(1)); }); });
(void)({ const Value t134613 = null; set(q2_63146, NM(526), t134613, SITE(91194)); t134613; });
}
}
(void)({ const Value t134614 = self; ({ const Value t134615[] = {q2_63146}; invoke(t134614, NM(499), SITE(91195), t134615, uint32_t(1)); }); });
return undefined;
}
// heavenOf 51140
Value w10004(const Call& c) { Globals& G = *now_; (void)c;     Value w_63212 = c[0]; 
Value h4_63213 = ({ const Value t134834 = G.heavens2_1693; ({ const Value t134835[] = {w_63212}; invoke(t134834, NM(197), SITE(91457), t134835, uint32_t(1)); }); });
if (!truthy(h4_63213)) {
(void)({ const Value t134836 = G.heavens2_1693; ({ const Value t134837[] = {w_63212, (h4_63213 = ({ const Value t134838[] = {w_63212}; construct(G.Heaven_1692, t134838, uint32_t(1)); }))}; invoke(t134836, NM(200), SITE(91458), t134837, uint32_t(2)); }); });
}
return h4_63213;
}
// when 52228
Value w10062(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63489 = c[0]; 
return Value(({ Value t135877 = ({ const Value t135876[] = {get(q2_63489, NM(152), SITE(92372)), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t135876, uint32_t(3)); }); (num(t135877) * (1.0 - (0.7 * num(get(q2_63489, NM(134), SITE(92373)))))); }));
}
// chair 52388
Value w10083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63572 = c[0]; Value e_63573 = c[1]; Value c2_63574 = c[2]; Value P15_63575 = c[3]; Value t_63576 = c[4]; 
(void)({ const Value t136129 = c2_63574; ({ const Value t136130[] = {Value((num(t_63576) * num(get(e_63573, NM(685), SITE(92609)))))}; invoke(t136129, NM(650), SITE(92610), t136130, uint32_t(1)); }); });
(void)({ const Value t136131 = self; ({ const Value t136132[] = {c2_63574, ({ const Value t136133[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_63575, undefined, t136133, uint32_t(1)); }), Value((-0.45))}; invoke(t136131, NM(718), SITE(92611), t136132, uint32_t(3)); }); });
return undefined;
}
// P15 52633
Value w10102(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63668 = c.fn->held_()[0]; const Value y_63669 = c.fn->held_()[1];  Value col_63691 = c[0]; Value a2_63692 = c[1]; 
return ({ const Value t136515 = self; ({ const Value t136516[] = {K_63668, get(y_63669, NM(139), SITE(92879)), col_63691, a2_63692}; invoke(t136515, NM(297), SITE(92880), t136516, uint32_t(4)); }); });
}
// lamps 52954
Value w10124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63767 = c[0]; Value o_63768 = c[1]; Value z_63769 = c[2]; 
const Value t136965 = K_63767; needObject(t136965); Value c2_63770 = get(t136965, NM(160), SITE(93188)); Value here3_63771 = get(t136965, NM(151), SITE(93189)); Value time_63772 = get(t136965, NM(154), SITE(93190)); Value css12_63773 = get(t136965, NM(263), SITE(93191)); double m3_63774 = ({ Value t136966 = get(K_63767, NM(202), SITE(93192)); (num(t136966) / num(add(z_63769, get(K_63767, NM(314), SITE(93193))))); }); Value x_63775 = ({ const Value t136967 = K_63767; ({ const Value t136968[] = {get(o_63768, NM(78), SITE(93194)), z_63769}; invoke(t136967, NM(323), SITE(93195), t136968, uint32_t(2)); }); }); double W9_63776 = (num(({ const Value t136969 = get(o_63768, NM(59), SITE(93196)); truthy(t136969) ? t136969 : Value(4.0); })) * m3_63774);
if ((less(x_63775, Value((num(get(get(K_63767, NM(113), SITE(93197)), NM(7), SITE(93198))) - W9_63776)), 0) || less(x_63775, add(get(K_63767, NM(327), SITE(93199)), Value(W9_63776)), 1))) {
return undefined;
}
Value H6_63777 = get(get(self, NM(4), SITE(93200)), NM(42), SITE(93201)); Value y_63778 = ({ const Value t136970 = K_63767; ({ const Value t136971[] = {({ const Value t136972[] = {get(o_63768, NM(78), SITE(93202))}; call(H6_63777, undefined, t136972, uint32_t(1)); }), z_63769}; invoke(t136970, NM(324), SITE(93203), t136971, uint32_t(2)); }); }); Value g_63779 = ({ const Value t136973 = get(self, NM(188), SITE(93204)); ({ const Value t136974[] = {o_63768}; invoke(t136973, NM(296), SITE(93205), t136974, uint32_t(1)); }); });
if (!truthy(g_63779)) {
return undefined;
}
(void)({ const Value t136975 = c2_63770; invoke(t136975, NM(35), SITE(93206), nullptr, uint32_t(0)); });
(void)({ const Value t136976 = c2_63770; ({ const Value t136977[] = {x_63775, y_63778}; invoke(t136976, NM(201), SITE(93207), t136977, uint32_t(2)); }); });
(void)({ const Value t136978 = c2_63770; ({ const Value t136979[] = {Value((-std::atan((({ Value t136982 = ({ const Value t136980[] = {add(get(o_63768, NM(78), SITE(93208)), Value(1.0))}; call(H6_63777, undefined, t136980, uint32_t(1)); }); (num(t136982) - num(({ const Value t136981[] = {Value((num(get(o_63768, NM(78), SITE(93209))) - 1.0))}; call(H6_63777, undefined, t136981, uint32_t(1)); }))); }) / 2.0))))}; invoke(t136978, NM(650), SITE(93210), t136979, uint32_t(1)); }); });
(void)({ const Value t136983 = c2_63770; ({ const Value t136984[] = {get(o_63768, NM(145), SITE(93211)), Value(1.0)}; invoke(t136983, NM(176), SITE(93212), t136984, uint32_t(2)); }); });
Value id_63780 = ({ const Value t136985 = get(o_63768, NM(50), SITE(93213)); !t136985.none() ? t136985 : Value(double(i32((num(get(o_63768, NM(59), SITE(93214))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_63779, NM(4), SITE(93215)))) {
(void)({ const Value t136986 = self; ({ const Value t136987[] = {K_63767, get(g_63779, NM(4), SITE(93216)), Value(m3_63774), Value((0.5 + (0.5 * std::sin(({ Value t136990 = ({ const Value t136988 = self; ({ const Value t136989[] = {here3_63771, id_63780}; invoke(t136988, NM(969), SITE(93217), t136989, uint32_t(2)); }); }); (num(t136990) * G.TAU27_1739); }))))), Value(({ Value t136995 = ({ const Value t136991[] = {get(here3_63771, NM(134), SITE(93218)), Value(0.03), Value(0.1)}; call(G.ease_259, undefined, t136991, uint32_t(3)); }); Jmax(num(t136995), ({ Value t136994 = ({ const Value t136992[] = {get(here3_63771, NM(520), SITE(93219)), Value(0.4), Value(0.7)}; call(G.ease_259, undefined, t136992, uint32_t(3)); }); (num(t136994) * num(({ const Value t136993[] = {get(o_63768, NM(188), SITE(93220)), Value(8.0), Value(16.0)}; call(G.ease_259, undefined, t136993, uint32_t(3)); }))); })); }))}; invoke(t136986, NM(3009), SITE(93221), t136987, uint32_t(5)); }); });
}
if ((less(get(here3_63771, NM(205), SITE(93222)), Value(420.0), 0) && less(({ const Value t136996[] = {id_63780, Value(71.0)}; call(G.hash_260, undefined, t136996, uint32_t(2)); }), Value(0.85), 0))) {
{
double near13_63781 = (1.0 - num(({ const Value t136997[] = {get(here3_63771, NM(205), SITE(93223)), Value(160.0), Value(420.0)}; call(G.ease_259, undefined, t136997, uint32_t(3)); }))); double r_63782 = Jmax(2.2, (0.16 * m3_63774));
if (truthy(get(g_63779, NM(158), SITE(93224)))) {
{
(void)({ const Value t136998 = get(self, NM(188), SITE(93225)); ({ const Value t136999[] = {c2_63770, Value((num(element(get(g_63779, NM(158), SITE(93226)), 0.0)) * m3_63774)), Value(((-num(element(get(g_63779, NM(158), SITE(93227)), 1.0))) * m3_63774)), Value(((1.5 * m3_63774) * (0.5 + (0.5 * near13_63781)))), Value(((1.1 * m3_63774) * (0.5 + (0.5 * near13_63781)))), get(K_63767, NM(1369), SITE(93228)), Value((0.8 * near13_63781))}; invoke(t136998, NM(572), SITE(93229), t136999, uint32_t(7)); }); });
(void)({ const Value t137002 = ({ const Value t137000[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t137001[] = {Value(near13_63781), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t137001, uint32_t(3)); })}; call(css12_63773, undefined, t137000, uint32_t(2)); }); set(c2_63770, NM(27), t137002, SITE(93230)); t137002; });
(void)({ const Value t137003 = c2_63770; ({ const Value t137004[] = {Value(((num(element(get(g_63779, NM(158), SITE(93231)), 0.0)) * m3_63774) - (r_63782 * 0.3))), Value((((-num(element(get(g_63779, NM(158), SITE(93232)), 1.0))) * m3_63774) - (r_63782 * 0.4))), Value((r_63782 * 0.8)), Value((r_63782 * 0.8))}; invoke(t137003, NM(46), SITE(93233), t137004, uint32_t(4)); }); });
}
}
if (truthy(get(g_63779, NM(202), SITE(93234)))) {
{
(void)({ const Value t137005 = get(self, NM(188), SITE(93235)); ({ const Value t137006[] = {c2_63770, Value((num(add(element(get(g_63779, NM(202), SITE(93236)), 0.0), Value(0.9))) * m3_63774)), Value(((-0.32) * m3_63774)), Value((2.2 * m3_63774)), Value((0.5 * m3_63774)), get(K_63767, NM(1367), SITE(93237)), Value((0.34 * near13_63781))}; invoke(t137005, NM(572), SITE(93238), t137006, uint32_t(7)); }); });
(void)({ const Value t137009 = ({ const Value t137007[] = {get(K_63767, NM(1367), SITE(93239)), Value((0.95 * num(({ const Value t137008[] = {Value(near13_63781), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t137008, uint32_t(3)); }))))}; call(css12_63773, undefined, t137007, uint32_t(2)); }); set(c2_63770, NM(27), t137009, SITE(93240)); t137009; });
(void)({ const Value t137010 = c2_63770; ({ const Value t137011[] = {Value(((num(element(get(g_63779, NM(202), SITE(93241)), 0.0)) * m3_63774) - 1.6)), Value(((-0.38) * m3_63774)), Value(2.2), Value(1.8)}; invoke(t137010, NM(46), SITE(93242), t137011, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t137012 = c2_63770; invoke(t137012, NM(40), SITE(93243), nullptr, uint32_t(0)); });
return undefined;
}
// herd 53396
Value w10163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_64046 = c[0]; 
return ({ const Value t137583 = get(self, NM(595), SITE(93754)); ({ const Value t137584[] = {o_64046}; invoke(t137583, NM(1485), SITE(93755), t137584, uint32_t(1)); }); });
}
// mixc2 56691
Value w10421(const Call& c) { Globals& G = *now_; (void)c;     Value a2_65634 = c[0]; Value b_65635 = c[1]; Value t_65636 = c[2]; 
return listed({({ const Value t140736[] = {element(a2_65634, 0.0), element(b_65635, 0.0), t_65636}; call(G.mix3_257, undefined, t140736, uint32_t(3)); }), ({ const Value t140737[] = {element(a2_65634, 1.0), element(b_65635, 1.0), t_65636}; call(G.mix3_257, undefined, t140737, uint32_t(3)); }), ({ const Value t140738[] = {element(a2_65634, 2.0), element(b_65635, 2.0), t_65636}; call(G.mix3_257, undefined, t140738, uint32_t(3)); })});
}
// function 56784
Value w10433(const Call& c) { Globals& G = *now_; (void)c;      
Value i_65706 = ({ const Value t140852 = G.SE_1888; ({ const Value t140853[] = {Value(G.NOON_1918)}; invoke(t140852, NM(383), SITE(96025), t140853, uint32_t(1)); }); }); double j_65707 = (num(i_65706) * 3.0);
return listed({element(G.LUX_1894, (j_65707 + 1.0)), element(G.LUX_1894, (j_65707 + 2.0)), ({ Value t140854 = G.SUN_1893; element(t140854, ((num(i_65706) * 12.0) + 1.0)); }), ({ Value t140855 = G.SUN_1893; element(t140855, ((num(i_65706) * 12.0) + 2.0)); })});
}
// function 56800
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value r_65709 = c[0]; 
Value o_65710 = Value(array());
{ double i_65711 = 1.0;
for (; ({ double t140857 = i_65711; less(Value(t140857), lengthOf(r_65709, SITE(96026)), 0); }); (void)(i_65711 = (i_65711 + 3.0))) {
(void)({ const Value t140858 = o_65710; ({ const Value t140859[] = {element(r_65709, i_65711), Value(({ Value t140861 = element(r_65709, (i_65711 + 1.0)); (num(t140861) * std::cos(({ Value t140860 = element(r_65709, (i_65711 + 2.0)); (num(t140860) * G.RAD6_1899); }))); })), Value(({ Value t140863 = element(r_65709, (i_65711 + 1.0)); (num(t140863) * std::sin(({ Value t140862 = element(r_65709, (i_65711 + 2.0)); (num(t140862) * G.RAD6_1899); }))); }))}; invoke(t140858, NM(2), SITE(96027), t140859, uint32_t(3)); }); });
} }
return o_65710;
}
// function 58118
Value w10519(const Call& c) { (void)c;     Value q2_66214 = c[0]; 
return element(q2_66214, 3.0);
}
// bighotel 63658
Value w10602(const Call& c) { (void)c;     Value K_66816 = c[0]; Value i_66817 = c[1]; Value T5_66818 = c[2]; 
Value P15_66819 = f139(K_66816, T5_66818, made(SHAPE(1296), {Value(1.0)})); Value wood4_66820 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_66821 = 2.0;
{ double e_66822 = 0.0;
for (; (e_66822 < n3_66821); (e_66822 = (e_66822 + 1.0))) {
{
double a2_66823 = (truthy(e_66822) ? 1.0 : (-30.0)); double w_66824 = (truthy(e_66822) ? 22.0 : 28.0); double f3_66825 = (truthy(e_66822) ? ({ double t143539 = (3.0 + double(i32((num(({ const Value t143535 = T5_66818; ({ const Value t143536[] = {Value(1.0), Value(0.0)}; invoke(t143535, NM(158), SITE(97665), t143536, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t143539 - (less(({ const Value t143537 = T5_66818; ({ const Value t143538[] = {Value(1.0), Value(0.0)}; invoke(t143537, NM(158), SITE(97666), t143538, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t143540 = T5_66818; ({ const Value t143541[] = {Value(1.0), Value(0.0)}; invoke(t143540, NM(158), SITE(97667), t143541, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H6_66826 = (3.6 + (f3_66825 * 3.0));
(void)({ const Value t143542 = P15_66819; ({ const Value t143543[] = {listed({listed({Value(a2_66823), Value((-0.4))}), listed({Value(a2_66823), Value(H6_66826)}), listed({Value((a2_66823 + (w_66824 / 2.0))), Value((H6_66826 + 6.4))}), listed({Value((a2_66823 + w_66824)), Value(H6_66826)}), listed({Value((a2_66823 + w_66824)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t143542, NM(275), SITE(97668), t143543, uint32_t(2)); }); });
(void)({ const Value t143544 = P15_66819; ({ const Value t143545[] = {listed({listed({Value(a2_66823), Value((H6_66826 - 5.0))}), listed({Value(a2_66823), Value(H6_66826)}), listed({Value((a2_66823 + (w_66824 / 2.0))), Value((H6_66826 + 6.4))}), listed({Value((a2_66823 + w_66824)), Value(H6_66826)}), listed({Value((a2_66823 + w_66824)), Value((H6_66826 - 5.0))})}), wood4_66820}; invoke(t143544, NM(275), SITE(97669), t143545, uint32_t(2)); }); });
{ double q2_66827 = 0.0;
for (; (q2_66827 < f3_66825); (q2_66827 = (q2_66827 + 1.0))) {
{
double b_66828 = (3.4 + (q2_66827 * 3.0));
(void)({ const Value t143547 = P15_66819; ({ const Value t143548[] = {Value((a2_66823 + 1.8)), Value((b_66828 + 0.9)), Value((truthy(e_66822) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_66822) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t143550 = ({ Value t143549 = get(i_66817, NM(137), SITE(97670)); add(t143549, Value((e_66822 * 9.0))); }); add(t143550, Value(q2_66827)); })}; invoke(t143547, NM(284), SITE(97671), t143548, uint32_t(9)); }); });
(void)({ const Value t143551 = P15_66819; ({ const Value t143552[] = {Value((a2_66823 - 0.4)), Value(b_66828), Value((w_66824 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t143551, NM(113), SITE(97672), t143552, uint32_t(5)); }); });
if ((less(get(K_66816, NM(358), SITE(97673)), Value(0.3), 0) && less(get(get(K_66816, NM(192), SITE(97674)), NM(293), SITE(97675)), Value(0.1), 1))) {
(void)({ const Value t143553 = P15_66819; ({ const Value t143554[] = {Value((a2_66823 - 0.2)), Value((b_66828 + 0.9)), Value((w_66824 + 0.4)), Value(0.3), (truthy(e_66822) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t143553, NM(113), SITE(97676), t143554, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t143555 = P15_66819; ({ const Value t143556[] = {Value((a2_66823 + 1.4)), Value(0.5), Value((truthy(e_66822) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t143557 = get(i_66817, NM(137), SITE(97677)); add(t143557, Value(e_66822)); }), made(SHAPE(455), {Value(1.0)})}; invoke(t143555, NM(284), SITE(97678), t143556, uint32_t(10)); }); });
{
double d_66829 = (a2_66823 + (truthy(e_66822) ? 14.0 : 23.4));
(void)({ const Value t143558 = P15_66819; ({ const Value t143559[] = {Value(d_66829), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t143558, NM(113), SITE(97679), t143559, uint32_t(5)); }); });
(void)({ const Value t143560 = P15_66819; ({ const Value t143561[] = {Value((d_66829 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t143560, NM(113), SITE(97680), t143561, uint32_t(5)); }); });
}
(void)({ const Value t143562 = P15_66819; ({ const Value t143563[] = {listed({listed({Value((a2_66823 - 1.8)), Value((H6_66826 - 0.8))}), listed({Value((a2_66823 + (w_66824 / 2.0))), Value((H6_66826 + 6.6))}), listed({Value(((a2_66823 + w_66824) + 1.8)), Value((H6_66826 - 0.8))}), listed({Value(((a2_66823 + w_66824) + 1.8)), Value((H6_66826 - 0.1))}), listed({Value((a2_66823 + (w_66824 / 2.0))), Value((H6_66826 + 7.4))}), listed({Value((a2_66823 - 1.8)), Value((H6_66826 - 0.1))})}), ({ const Value t143564 = P15_66819; ({ const Value t143565[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t143564, NM(279), SITE(97681), t143565, uint32_t(1)); }); })}; invoke(t143562, NM(275), SITE(97682), t143563, uint32_t(2)); }); });
}
} }
return undefined;
}
// dorfkirche 64099
Value w10657(const Call& c) { (void)c;     Value K_67082 = c[0]; Value i_67083 = c[1]; Value T5_67084 = c[2]; 
Value m3_67085 = get(T5_67084, NM(265), SITE(98122));
(void)({ double t144275 = ({ Value t144274 = get(T5_67084, NM(114), SITE(98123)); (num(t144274) - (9.0 * num(m3_67085))); }); Value t144276 = get(T5_67084, NM(8), SITE(98124)); f256(K_67082, Value(t144275), t144276, m3_67085, made(SHAPE(1330), {get(i_67083, NM(137), SITE(98125)), Value((Jmod(num(get(i_67083, NM(137), SITE(98126))), 3.0) > 0.0)), get(T5_67084, NM(270), SITE(98127)), get(T5_67084, NM(49), SITE(98128))})); });
return undefined;
}
// shoreAt 64166
Value w10670(const Call& c) { Globals& G = *now_; (void)c;     Value w_67121 = c[0]; Value X_67122 = c[1]; 
if ((!equal(G.shoresOf_2091, w_67121) || less(get(G.SHORES_2090, NM(198), SITE(98165)), Value(4000.0), 1))) {
{
(void)({ const Value t144345 = G.SHORES_2090; invoke(t144345, NM(199), SITE(98166), nullptr, uint32_t(0)); });
(void)(G.shoresOf_2091 = w_67121);
}
}
Value v_67123 = ({ const Value t144346 = G.SHORES_2090; ({ const Value t144347[] = {X_67122}; invoke(t144346, NM(197), SITE(98167), t144347, uint32_t(1)); }); });
if (({ Value t144348 = v_67123; equal(t144348, ({ 0.0; undefined; })); })) {
(void)({ const Value t144349 = G.SHORES_2090; ({ const Value t144350[] = {X_67122, (v_67123 = ({ const Value t144351[] = {w_67121, X_67122}; call(G.far2_543, undefined, t144351, uint32_t(2)); }))}; invoke(t144349, NM(200), SITE(98168), t144350, uint32_t(2)); }); });
}
return v_67123;
}
// function 64175
Value w10672(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_67124 = c.fn->held_()[0]; const Value soft9_67127 = c.fn->held_()[1]; const Value low9_67125 = c.fn->held_()[2]; const Value more8_67126 = c.fn->held_()[3];  Value X_67128 = c[0]; Value z_67129 = c[1]; Value base10_67130 = c[2]; Value k_67131 = c[3]; Value sd_67132 = c[4]; Value w_67133 = c[5]; 
Value B13_67134 = ({ const Value t144352[] = {w_67133, X_67128}; call(G.shoreAt_2092, undefined, t144352, uint32_t(2)); }); double R5_67135 = (0.5 + (0.5 * num(({ const Value t144353[] = {sd_67132, add(Value(1430.0), k_67131), Value((num(X_67128) / ((num(z_67129) * 0.9) + 400.0)))}; call(G.noise_261, undefined, t144353, uint32_t(3)); })))); Value q2_67136 = ({ const Value t144354[] = {sd_67132, add(Value(1440.0), k_67131), Value((num(X_67128) / ((num(z_67129) * 0.16) + 80.0)))}; call(G.noise_261, undefined, t144354, uint32_t(3)); });
if (less(z_67129, Value(62.0), 0)) {
return Value(({ Value t144356 = add(V5_67124, Value(1.6)); Jmax(num(t144356), ({ double t144355 = (num(base10_67130) - 1.4); (t144355 + (0.3 * num(q2_67136))); })); }));
}
if (less(z_67129, Value(78.0), 0)) {
return Value((less(B13_67134, Value(90.0), 0) ? ({ Value t144357 = add(V5_67124, Value(1.4)); Jmax(num(t144357), (num(base10_67130) - 2.0)); }) : ({ Value t144358 = add(V5_67124, Value(0.9)); Jmax(num(t144358), (num(base10_67130) - 3.4)); })));
}
double L3_67138 = (200.0 * num(({ const Value t144359[] = {z_67129, Value(78.0), Value(110.0)}; call(G.ease_259, undefined, t144359, uint32_t(3)); })));
Value y_67139 = f10673(B13_67134, base10_67130, V5_67124, z_67129, soft9_67127, low9_67125, more8_67126, R5_67135);
if ((L3_67138 > 20.0)) {
{
Value b0_67141 = ({ const Value t144360[] = {w_67133, Value((num(X_67128) - L3_67138))}; call(G.shoreAt_2092, undefined, t144360, uint32_t(2)); }); Value b1_67142 = ({ const Value t144361[] = {w_67133, add(X_67128, Value(L3_67138))}; call(G.shoreAt_2092, undefined, t144361, uint32_t(2)); });
if ((std::fabs((num(b1_67142) - num(b0_67141))) > 60.0)) {
{
(void)(y_67139 = ({ double t144363 = (num(({ Value t144362 = f10673(b0_67141, base10_67130, V5_67124, z_67129, soft9_67127, low9_67125, more8_67126, R5_67135); add(t144362, f10673(b1_67142, base10_67130, V5_67124, z_67129, soft9_67127, low9_67125, more8_67126, R5_67135)); })) / 2.0); add(Value(t144363), y_67139); }));
for (Walk t144364(listed({Value(0.25), Value(0.5), Value(0.75)})); t144364.next();) { Value e_67143 = t144364.now();
(void)(y_67139 = ({ Value t144368 = y_67139; add(t144368, ({ Value t144367 = f10673(({ const Value t144365[] = {w_67133, Value((num(X_67128) - (L3_67138 * num(e_67143))))}; call(G.shoreAt_2092, undefined, t144365, uint32_t(2)); }), base10_67130, V5_67124, z_67129, soft9_67127, low9_67125, more8_67126, R5_67135); add(t144367, f10673(({ const Value t144366[] = {w_67133, add(X_67128, Value((L3_67138 * num(e_67143))))}; call(G.shoreAt_2092, undefined, t144366, uint32_t(2)); }), base10_67130, V5_67124, z_67129, soft9_67127, low9_67125, more8_67126, R5_67135)); })); }));
}
(void)(y_67139 = Value((num(y_67139) / 8.0)));
}
}
}
}
return ({ const Value t144369[] = {Value((num(V5_67124) - 3.0)), ({ Value t144370 = y_67139; add(t144370, Value(((2.0 + (num(z_67129) * 0.003)) * num(q2_67136)))); }), ({ const Value t144371[] = {Value((num(z_67129) - num(B13_67134))), Value(((-12.0) - (num(z_67129) * 0.05))), Value((8.0 + (num(z_67129) * 0.05)))}; call(G.ease_259, undefined, t144371, uint32_t(3)); })}; call(G.mix3_257, undefined, t144369, uint32_t(3)); });
}
// function 64776
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value e_67399 = c[0]; 
return ({ const Value t144799 = ({ const Value t144798[] = {e_67399}; call(G.open3_2115, undefined, t144798, uint32_t(1)); }); !truthy(t144799) ? t144799 : Value(less(get(get(e_67399, NM(151), SITE(98471)), NM(42), SITE(98472)), Value(2150.0), 0)); });
}
// function 65028
Value w10770(const Call& c) { (void)c;   const Value K_67537 = c.fn->held_()[0]; const Value q2_67538 = c.fn->held_()[1];  Value X_67543 = c[0]; 
return ({ const Value t145099 = get(K_67537, NM(79), SITE(98645)); ({ const Value t145100[] = {X_67543, get(q2_67538, NM(139), SITE(98646))}; invoke(t145099, NM(54), SITE(98647), t145100, uint32_t(2)); }); });
}
// stick 65825
Value w10854(const Call& c) { (void)c;     Value x02_67885 = c[0]; Value y02_67886 = c[1]; Value x12_67887 = c[2]; Value y12_67888 = c[3]; Value w0_67889 = c[4]; Value t145852 = c[5]; if (t145852.undef()) t145852 = w0_67889; Value w1_67890 = t145852; 
double d_67891 = ({ const double t145854 = ({ double t145853 = (num(x12_67887) - num(x02_67885)); Jhypot(t145853, (num(y12_67888) - num(y02_67886))); }); truthy(t145854) ? t145854 : 1.0; }); double a2_67892 = ((-(num(y12_67888) - num(y02_67886))) / d_67891); double b_67893 = ((num(x12_67887) - num(x02_67885)) / d_67891);
return listed({listed({add(x02_67885, Value((a2_67892 * num(w0_67889)))), add(y02_67886, Value((b_67893 * num(w0_67889))))}), listed({add(x12_67887, Value((a2_67892 * num(w1_67890)))), add(y12_67888, Value((b_67893 * num(w1_67890))))}), listed({Value((num(x12_67887) - (a2_67892 * num(w1_67890)))), Value((num(y12_67888) - (b_67893 * num(w1_67890))))}), listed({Value((num(x02_67885) - (a2_67892 * num(w0_67889)))), Value((num(y02_67886) - (b_67893 * num(w0_67889))))})});
}
// hue2 67989
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value K_68898 = c[0]; Value k_68899 = c[1]; Value t148595 = c[2]; if (t148595.undef()) t148595 = Value(26.0); Value slow5_68900 = t148595; 
double u_68901 = ({ double t148596 = (num(get(K_68898, NM(154), SITE(100751))) / num(slow5_68900)); (t148596 + (num(k_68899) * 3.7)); }); double i_68902 = std::floor(u_68901); Value t_68903 = ({ const Value t148597[] = {Value((u_68901 - i_68902)), Value(0.55), Value(1.0)}; call(G.ease_259, undefined, t148597, uint32_t(3)); });
return ({ const Value t148598 = K_68898; ({ const Value t148599[] = {({ Value t148600 = G.HUES2_2250; element(t148600, Jmod((Jmod(num(add(Value((i_68902 * 3.0)), k_68899)), 7.0) + 7.0), 7.0)); }), ({ Value t148601 = G.HUES2_2250; element(t148601, Jmod((Jmod(num(add(Value(((i_68902 + 1.0) * 3.0)), k_68899)), 7.0) + 7.0), 7.0)); }), t_68903}; invoke(t148598, NM(264), SITE(100752), t148599, uint32_t(3)); }); });
}
// houseboats 70092
Value w11197(const Call& c) { Globals& G = *now_; (void)c;     Value K_69632 = c[0]; Value i_69633 = c[1]; Value T5_69634 = c[2]; 
Value o_69635 = ({ const Value t150223[] = {K_69632, i_69633, T5_69634, Value(0.8), Value(400.0)}; call(G.afloat2_2040, undefined, t150223, uint32_t(5)); });
if (!truthy(o_69635)) {
return undefined;
}
Value P15_69636 = ({ const Value t150224[] = {K_69632, get(o_69635, NM(562), SITE(101745)), made(SHAPE(1646), {get(o_69635, NM(145), SITE(101746)), Value(Jmax(1.0, (2.1 / num(get(o_69635, NM(265), SITE(101747))))))})}; call(G.kit3_2317, undefined, t150224, uint32_t(3)); }); Value q2_69637 = ({ Value t150225 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t150225, Jmod(num(get(i_69633, NM(137), SITE(101748))), 3.0)); });
(void)({ const Value t150226 = P15_69636; ({ const Value t150227[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t150226, NM(275), SITE(101749), t150227, uint32_t(2)); }); });
(void)({ const Value t150228 = P15_69636; ({ const Value t150229[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t150228, NM(113), SITE(101750), t150229, uint32_t(5)); }); });
(void)({ const Value t150230 = P15_69636; ({ const Value t150231[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_69633, NM(137), SITE(101751)), made(SHAPE(460), {Value(0.9)})}; invoke(t150230, NM(284), SITE(101752), t150231, uint32_t(10)); }); });
(void)({ const Value t150232 = P15_69636; ({ const Value t150233[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_69637}; invoke(t150232, NM(113), SITE(101753), t150233, uint32_t(5)); }); });
(void)({ const Value t150234 = P15_69636; ({ const Value t150235[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_69636, NM(269), SITE(101754)), Value(0.9)}; invoke(t150234, NM(276), SITE(101755), t150235, uint32_t(3)); }); });
(void)({ const Value t150236 = P15_69636; ({ const Value t150237[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_69637}; invoke(t150236, NM(275), SITE(101756), t150237, uint32_t(2)); }); });
(void)({ const Value t150238 = P15_69636; ({ const Value t150239[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_69636, NM(265), SITE(101757))))))}; invoke(t150238, NM(276), SITE(101758), t150239, uint32_t(3)); }); });
if (truthy(({ const Value t150240[] = {K_69632}; call(G.day6_2318, undefined, t150240, uint32_t(1)); }))) {
{ double e_69638 = 0.0;
for (; (e_69638 < 3.0); (e_69638 = (e_69638 + 1.0))) {
(void)({ const Value t150242 = P15_69636; ({ const Value t150243[] = {listed({listed({listed({Value(((-7.0) + (e_69638 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_69638 * 4.0))), Value(5.4)})})}), ({ Value t150244 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t150244, e_69638); }), Value(Jmax(1.6, (0.4 * num(get(P15_69636, NM(265), SITE(101759))))))}; invoke(t150242, NM(276), SITE(101760), t150243, uint32_t(3)); }); });
} }
}
(void)({ const Value t150245 = P15_69636; ({ const Value t150246[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_69636, NM(269), SITE(101761)), Value(0.9)}; invoke(t150245, NM(276), SITE(101762), t150246, uint32_t(3)); }); });
(void)({ const Value t150247[] = {K_69632, P15_69636, Value((-11.0)), Value(14.0)}; call(G.wake3_2041, undefined, t150247, uint32_t(4)); });
(void)({ const Value t150248[] = {K_69632, P15_69636, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_471, undefined, t150248, uint32_t(5)); });
(void)({ const double t150249 = 1.0; set(get(K_69632, NM(160), SITE(101763)), NM(30), Value(t150249), SITE(101764)); t150249; });
return undefined;
}
// function 71470
Value w11346(const Call& c) { (void)c;     const Value t152542 = listOf(c[0]); Value a2_70509 = element(t152542, 0.0); Value b_70510 = element(t152542, 1.0); 
return listed({a2_70509, Value((5.6 - num(b_70510)))});
}
// cranes 71964
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value K_70822 = c[0]; Value q2_70823 = c[1]; Value T5_70824 = c[2]; 
Value doy_70825 = ({ const Value t153293[] = {K_70822}; call(G.doyOf_468, undefined, t153293, uint32_t(1)); }); double n3_70826 = ((less(doy_70825, Value(260.0), 1) || less(doy_70825, Value(95.0), 0)) ? 9.0 : 3.0);
{ double e_70827 = 0.0;
for (; (e_70827 < n3_70826); (e_70827 = (e_70827 + 1.0))) {
{
Value X_70828 = ({ Value t153298 = ({ Value t153295 = get(q2_70823, NM(78), SITE(103650)); add(t153295, Value(((e_70827 - (n3_70826 / 2.0)) * 3.0))); }); add(t153298, Value((2.0 * num(({ const Value t153296 = T5_70824; ({ const Value t153297[] = {Value(e_70827)}; invoke(t153296, NM(158), SITE(103651), t153297, uint32_t(1)); }); }))))); }); const Value t153301 = listOf(({ const Value t153299 = T5_70824; ({ const Value t153300[] = {X_70828}; invoke(t153299, NM(54), SITE(103652), t153300, uint32_t(1)); }); })); Value x_70829 = element(t153301, 0.0); Value y_70830 = element(t153301, 1.0); Value P15_70831 = ({ Value t153305 = ({ Obj* t153302 = object(3); copyInto(t153302, T5_70824); t153302->put(NM(7), x_70829); t153302->put(NM(8), y_70830); Value{t153302}; }); f139(K_70822, t153305, made(SHAPE(231), {Value((less(({ const Value t153303 = T5_70824; ({ const Value t153304[] = {Value((e_70827 + 20.0))}; invoke(t153303, NM(158), SITE(103653), t153304, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_70832 = ((std::sin(({ double t153306 = (num(get(K_70822, NM(154), SITE(103654))) * 0.3); (t153306 + (e_70827 * 2.2)); })) > 0.2) && !(e_70827 == 1.0));
(void)({ const Value t153307 = P15_70831; ({ const Value t153308[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153307, NM(276), SITE(103655), t153308, uint32_t(3)); }); });
(void)({ const Value t153309 = P15_70831; ({ const Value t153310[] = {Value((-0.05)), Value(0.78), Value(0.38), Value(0.2), listed({Value(158.0), Value(156.0), Value(154.0)})}; invoke(t153309, NM(278), SITE(103656), t153310, uint32_t(5)); }); });
(void)({ const Value t153311 = P15_70831; ({ const Value t153312[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(130.0), Value(126.0), Value(122.0)})}; invoke(t153311, NM(275), SITE(103657), t153312, uint32_t(2)); }); });
if (eat_70832) {
{
(void)({ const Value t153313 = P15_70831; ({ const Value t153314[] = {listed({listed({listed({Value(0.24), Value(0.8)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.62), Value(0.2)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t153313, NM(276), SITE(103658), t153314, uint32_t(3)); }); });
(void)({ const Value t153315 = P15_70831; ({ const Value t153316[] = {Value(0.62), Value(0.18), Value(0.07), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t153315, NM(262), SITE(103659), t153316, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t153317 = P15_70831; ({ const Value t153318[] = {listed({listed({listed({Value(0.24), Value(0.82)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.4)})})}), listed({Value(158.0), Value(156.0), Value(154.0)}), Value(1.8)}; invoke(t153317, NM(276), SITE(103660), t153318, uint32_t(3)); }); });
(void)({ const Value t153319 = P15_70831; ({ const Value t153320[] = {Value(0.42), Value(1.43), Value(0.08), listed({Value(190.0), Value(60.0), Value(50.0)}), Value(false)}; invoke(t153319, NM(262), SITE(103661), t153320, uint32_t(5)); }); });
(void)({ const Value t153321 = P15_70831; ({ const Value t153322[] = {listed({listed({listed({Value(0.46), Value(1.42)}), listed({Value(0.66), Value(1.38)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t153321, NM(276), SITE(103662), t153322, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// watchtower 72623
Value w11468(const Call& c) { Globals& G = *now_; (void)c;     Value K_71245 = c[0]; Value i_71246 = c[1]; Value T5_71247 = c[2]; 
Value P15_71248 = ({ const Value t154476[] = {K_71245, ({ const Value t154477[] = {K_71245, i_71246, T5_71247}; call(G.atRoad_2361, undefined, t154477, uint32_t(3)); })}; call(G.kit4_2359, undefined, t154476, uint32_t(2)); }); Value q2_71249 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_71250 = 20.6; Value c2_71251 = get(K_71245, NM(160), SITE(104369)); Value prof_71252 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_71250)}), listed({Value(3.9), Value(H6_71250)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t154478 = P15_71248; ({ const Value t154479[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t154478, NM(275), SITE(104370), t154479, uint32_t(2)); }); });
(void)({ const Value t154480 = P15_71248; ({ const Value t154481[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t154482 = P15_71248; ({ const Value t154483[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t154482, NM(279), SITE(104371), t154483, uint32_t(1)); }); })}; invoke(t154480, NM(275), SITE(104372), t154481, uint32_t(2)); }); });
{ double e_71253 = 0.0;
for (; (e_71253 < 5.0); (e_71253 = (e_71253 + 1.0))) {
(void)({ const Value t154485 = P15_71248; ({ const Value t154486[] = {Value((6.0 + (e_71253 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t154485, NM(262), SITE(104373), t154486, uint32_t(4)); }); });
} }
(void)({ const Value t154487 = P15_71248; ({ const Value t154488[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_71246, NM(137), SITE(104374)), made(SHAPE(455), {Value(1.0)})}; invoke(t154487, NM(284), SITE(104375), t154488, uint32_t(10)); }); });
(void)({ const Value t154489 = P15_71248; ({ const Value t154490[] = {prof_71252, q2_71249}; invoke(t154489, NM(275), SITE(104376), t154490, uint32_t(2)); }); });
(void)({ const Value t154491 = c2_71251; invoke(t154491, NM(35), SITE(104377), nullptr, uint32_t(0)); });
(void)({ const Value t154492 = P15_71248; ({ const Value t154493[] = {prof_71252}; invoke(t154492, NM(274), SITE(104378), t154493, uint32_t(1)); }); });
(void)({ const Value t154494 = c2_71251; invoke(t154494, NM(317), SITE(104379), nullptr, uint32_t(0)); });
{ double y_71254 = 0.0; double j_71255 = 0.0;
for (; (y_71254 < H6_71250); (void)(y_71254 = (y_71254 + 0.52)), (j_71255 = (j_71255 + 1.0))) {
{
double x_71256 = ((-5.0) + (0.4 * num(({ const Value t154496[] = {Value(j_71255), Value(1.0)}; call(G.hash_260, undefined, t154496, uint32_t(2)); }))));
while ((x_71256 < 5.0)) {
{
double w_71257 = (0.5 + (0.9 * num(({ const Value t154497[] = {Value(j_71255), Value(double(i32((x_71256 * 10.0)) | i32(0.0)))}; call(G.hash_260, undefined, t154497, uint32_t(2)); })))); Value v_71258 = ({ const Value t154498[] = {Value(j_71255), Value(double(i32((x_71256 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_260, undefined, t154498, uint32_t(3)); });
if (less(v_71258, Value(0.66), 0)) {
{
(void)({ const Value t154499 = P15_71248; ({ const Value t154500[] = {Value(x_71256), Value(y_71254), Value((w_71257 - 0.06)), Value(0.46), (less(v_71258, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_71258, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t154499, NM(113), SITE(104380), t154500, uint32_t(6)); }); });
}
}
(void)(x_71256 = (x_71256 + w_71257));
}
}
}
} }
(void)({ const Value t154501 = P15_71248; ({ const Value t154502[] = {({ const Value t154503 = global(NM(175), SITE(104381)); ({ const Value t154504[] = {made(SHAPE(12), {Value(40.0)}), Value(function(w11469, "", 2, {}, 2))}; invoke(t154503, NM(131), SITE(104382), t154504, uint32_t(2)); }); }), ({ const Value t154505 = K_71245; ({ const Value t154506[] = {get(get(K_71245, NM(192), SITE(104383)), NM(79), SITE(104384)), Value(0.3)}; invoke(t154505, NM(263), SITE(104385), t154506, uint32_t(2)); }); }), Value(0.7)}; invoke(t154501, NM(276), SITE(104386), t154502, uint32_t(3)); }); });
(void)({ const Value t154507 = c2_71251; invoke(t154507, NM(40), SITE(104387), nullptr, uint32_t(0)); });
(void)({ const Value t154508 = P15_71248; ({ const Value t154509[] = {Value((-4.3)), Value((H6_71250 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t154508, NM(113), SITE(104388), t154509, uint32_t(5)); }); });
for (Walk t154510(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t154510.next();) { const Value t154511 = listOf(t154510.now()); Value a2_71261 = element(t154511, 0.0); Value b_71262 = element(t154511, 1.0); Value w_71263 = element(t154511, 2.0); Value h4_71264 = element(t154511, 3.0);
(void)({ const Value t154512 = P15_71248; ({ const Value t154513[] = {a2_71261, b_71262, w_71263, h4_71264, ({ const Value t154514 = K_71245; ({ const Value t154515[] = {({ const Value t154516 = K_71245; ({ const Value t154517[] = {({ const Value t154518 = get(K_71245, NM(192), SITE(104389)); ({ const Value t154519[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t154518, NM(297), SITE(104390), t154519, uint32_t(1)); }); }), G.WARM4_460, Value((0.7 * num(({ const Value t154520 = get(K_71245, NM(192), SITE(104391)); ({ const Value t154521[] = {({ const Value t154522[] = {b_71262, Value(1.0)}; call(G.hash_260, undefined, t154522, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154520, NM(132), SITE(104392), t154521, uint32_t(4)); }); }))))}; invoke(t154516, NM(264), SITE(104393), t154517, uint32_t(3)); }); })}; invoke(t154514, NM(263), SITE(104394), t154515, uint32_t(1)); }); })}; invoke(t154512, NM(113), SITE(104395), t154513, uint32_t(5)); }); });
}
{ double e_71265 = 0.0;
for (; (e_71265 < 5.0); (e_71265 = (e_71265 + 1.0))) {
(void)({ const Value t154524 = P15_71248; ({ const Value t154525[] = {Value(((-3.4) + (e_71265 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t154526 = K_71245; ({ const Value t154527[] = {({ const Value t154528 = K_71245; ({ const Value t154529[] = {({ const Value t154530 = get(K_71245, NM(192), SITE(104396)); ({ const Value t154531[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t154530, NM(297), SITE(104397), t154531, uint32_t(1)); }); }), G.WARM4_460, Value((0.7 * num(({ const Value t154532 = get(K_71245, NM(192), SITE(104398)); ({ const Value t154533[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t154532, NM(132), SITE(104399), t154533, uint32_t(4)); }); }))))}; invoke(t154528, NM(264), SITE(104400), t154529, uint32_t(3)); }); })}; invoke(t154526, NM(263), SITE(104401), t154527, uint32_t(1)); }); })}; invoke(t154524, NM(113), SITE(104402), t154525, uint32_t(5)); }); });
} }
(void)({ const Value t154534 = P15_71248; ({ const Value t154535[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(123), Value(2.0)}; invoke(t154534, NM(291), SITE(104403), t154535, uint32_t(5)); }); });
(void)({ const Value t154536 = P15_71248; ({ const Value t154537[] = {Value(21.0), Value(0.0), Value(5.0), TX(123), Value(5.0)}; invoke(t154536, NM(291), SITE(104404), t154537, uint32_t(5)); }); });
(void)({ const Value t154538[] = {K_71245, i_71246, Value((num(get(i_71246, NM(139), SITE(104405))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(235), {Value(1.0), TX(950)})}), listed({Value(1.2), made(SHAPE(231), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(231), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1659), {Value((-1.0)), Value(2.0), TX(8012)})})})}; call(G.people4_2362, undefined, t154538, uint32_t(4)); });
(void)({ const Value t154539[] = {K_71245, i_71246, Value((num(get(i_71246, NM(139), SITE(104406))) - 0.4)), listed({listed({Value(27.0), TX(2131), TX(2042)}), listed({Value(33.0), TX(639), TX(7935), Value(1.0), Value(7.0)})})}; call(G.cars3_2363, undefined, t154539, uint32_t(4)); });
return undefined;
}
// function 73200
Value w11498(const Call& c) { (void)c;     Value q2_71398 = c[0]; 
return Value(!truthy(({ const Value t154830 = listed({TX(7750), TX(7859), TX(1895)}); ({ const Value t154831[] = {element(q2_71398, 0.0)}; invoke(t154830, NM(306), SITE(104607), t154831, uint32_t(1)); }); })));
}
// h4 73520
Value f11519(double n4_71509, Value s2_71504) { Globals& G = *now_; 
return ({ const Value t154957[] = {s2_71504, Value(n4_71509)}; call(G.hash_260, undefined, t154957, uint32_t(2)); });
}
// fever 73537
Value w11522(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71526 = c[0]; 
Value L3_71528 = Value(array()); Value W9_71529 = listed({({ const Value t154971[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2394, undefined, t154971, uint32_t(6)); })}); double n3_71530 = 6.0;
{ double i_71532 = 0.0;
for (; (i_71532 < n3_71530); (i_71532 = (i_71532 + 1.0))) {
{
double u_71533 = (((i_71532 / (n3_71530 - 1.0)) * 2.0) - 1.0); double x_71534 = (u_71533 * 0.36); double y_71535 = ((0.62 + (0.28 * num(({ const Value t154973[] = {s2_71526, Value(i_71532), Value(5.0)}; call(G.hash_260, undefined, t154973, uint32_t(3)); })))) - (0.1 * std::fabs(u_71533)));
(void)({ const Value t154974 = W9_71529; ({ const Value t154975[] = {({ const Value t154976[] = {Value(0.02), Value(0.34), Value((x_71534 * 0.6)), Value((y_71535 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2394, undefined, t154976, uint32_t(6)); }), ({ const Value t154977[] = {Value((x_71534 * 0.6)), Value((y_71535 - 0.12)), Value(x_71534), Value(y_71535), Value(0.01), Value(0.005)}; call(G.stick2_2394, undefined, t154977, uint32_t(6)); })}; invoke(t154974, NM(2), SITE(104642), t154975, uint32_t(2)); }); });
(void)({ const Value t154978 = L3_71528; ({ const Value t154979[] = {({ const Value t154980[] = {Value(({ double t154981 = (num(s2_71526) * 9.0); (t154981 + i_71532); })), Value(x_71534), Value(y_71535), Value((0.17 + (0.08 * num(f11523((20.0 + i_71532), s2_71526))))), Value((0.1 + (0.05 * num(f11523((30.0 + i_71532), s2_71526))))), Value(7.0)}; call(G.cushion_2396, undefined, t154980, uint32_t(6)); })}; invoke(t154978, NM(2), SITE(104643), t154979, uint32_t(1)); }); });
}
} }
return ({ const Value t154982[] = {({ const Value t154983[] = {L3_71528, W9_71529}; call(G.many2_2393, undefined, t154983, uint32_t(2)); }), G.ball2_2399}; call(G.far3_2397, undefined, t154982, uint32_t(2)); });
}
// palm3 73556
Value w11526(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71545 = c[0]; 
double lean5_71547 = (0.2 * (num(f11527(1.0, s2_71545)) - 0.5)); Value L3_71548 = Value(array()); Value W9_71549 = listed({({ const Value t155002[] = {Value(0.0), Value(0.0), Value((lean5_71547 * 0.5)), Value(0.5), Value(0.02), Value(0.015)}; call(G.stick2_2394, undefined, t155002, uint32_t(6)); }), ({ const Value t155003[] = {Value((lean5_71547 * 0.5)), Value(0.5), Value(lean5_71547), Value(0.84), Value(0.015), Value(0.013)}; call(G.stick2_2394, undefined, t155003, uint32_t(6)); })}); double n3_71550 = 9.0;
{ double i_71552 = 0.0;
for (; (i_71552 < n3_71550); (i_71552 = (i_71552 + 1.0))) {
{
double a2_71553 = ({ double t155005 = ((-1.9) + ((3.8 * i_71552) / (n3_71550 - 1.0))); (t155005 + (0.16 * (num(f11527((3.0 + i_71552), s2_71545)) - 0.5))); }); double r_71554 = (0.26 + (0.05 * num(f11527((20.0 + i_71552), s2_71545)))); double x_71555 = (lean5_71547 + (std::sin(a2_71553) * r_71554)); double y_71556 = ((0.84 + ((std::cos(a2_71553) * r_71554) * 0.62)) - (0.03 * std::fabs(a2_71553))); double cx_71557 = (lean5_71547 + ((std::sin(a2_71553) * r_71554) * 0.55)); double cy_71558 = ((0.84 + ((std::cos(a2_71553) * r_71554) * 0.62)) + 0.05);
(void)({ const Value t155006 = L3_71548; ({ const Value t155007[] = {listed({listed({Value(lean5_71547), Value(0.84)}), listed({Value(cx_71557), Value(cy_71558)}), listed({Value(x_71555), Value(y_71556)}), listed({Value((((cx_71557 * 0.96) + (lean5_71547 * 0.04)) + (std::cos(a2_71553) * 0.03))), Value((cy_71558 - 0.06))})})}; invoke(t155006, NM(2), SITE(104647), t155007, uint32_t(1)); }); });
}
} }
return ({ const Value t155008[] = {({ const Value t155009[] = {L3_71548, W9_71549}; call(G.many2_2393, undefined, t155009, uint32_t(2)); }), listed({listed({Value((-0.02)), Value(0.0)}), listed({Value((-0.01)), Value(0.7)}), listed({Value((-0.24)), Value(0.74)}), listed({Value((-0.14)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.16), Value(0.94)}), listed({Value(0.24), Value(0.74)}), listed({Value(0.02), Value(0.7)}), listed({Value(0.02), Value(0.0)})})}; call(G.far3_2397, undefined, t155008, uint32_t(2)); });
}
// h4 73634
Value f11538(Value n3_71626, Value s2_71621) { Globals& G = *now_; 
return ({ const Value t155093[] = {s2_71621, n3_71626}; call(G.hash_260, undefined, t155093, uint32_t(2)); });
}
// camel 73659
Value w11544(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155114[] = {Value(6.0), G.camel_2403}; call(G.set6_2392, undefined, t155114, uint32_t(2)); });
}
// marula 73659
Value w11545(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155115[] = {Value(5.0), Value(function(w11546, "", 1, {}, 2))}; call(G.set6_2392, undefined, t155115, uint32_t(2)); });
}
// hyenas 74084
Value w11618(const Call& c) { Globals& G = *now_; (void)c;     Value K_71883 = c[0]; Value q2_71884 = c[1]; Value T5_71885 = c[2]; 
(void)f2760(K_71883, q2_71884, T5_71885, TX(1428), ({ const Value t155485[] = {T5_71885, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155485, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_71886 = 0.0;
for (; (j_71886 < 1.0); (j_71886 = (j_71886 + 1.0))) {
(void)f2766(K_71883, q2_71884, T5_71885, 10.0, 0.8);
} }
return undefined;
}
// function 75248
Value w11763(const Call& c) { (void)c;   const Value K_72677 = c.fn->held_()[0]; const Value i_72678 = c.fn->held_()[1];   
(void)({ const Value t157979 = K_72677; ({ const Value t157980[] = {TX(8099), add(get(i_72678, NM(78), SITE(106534)), Value(4.0)), Value((num(get(i_72678, NM(139), SITE(106535))) - 2.0)), made(SHAPE(1793), {Value((-1.0)), get(K_72677, NM(154), SITE(106536))})}; invoke(t157979, NM(1087), SITE(106537), t157980, uint32_t(4)); }); });
return undefined;
}
// function 76129
Value w11841(const Call& c) { (void)c;   const double x_72987 = num(c.fn->held_()[0]);  Value __72988 = c[0]; Value k_72989 = c[1]; 
return listed({listed({Value(((x_72987 - 0.46) + (num(k_72989) * 0.23))), Value(0.0)}), listed({Value(((x_72987 - 0.3) + (num(k_72989) * 0.15))), Value(0.66)})});
}
// function 78248
Value w12019(const Call& c) { (void)c;   const Value K_74035 = c.fn->held_()[0]; const Value z_74037 = c.fn->held_()[1];  Value x_74040 = c[0]; 
return ({ const Value t161701 = get(K_74035, NM(79), SITE(108776)); ({ const Value t161702[] = {x_74040, z_74037}; invoke(t161701, NM(54), SITE(108777), t161702, uint32_t(2)); }); });
}
// knolls 79226
Value w12091(const Call& c) { Globals& G = *now_; (void)c;     Value X_74567 = c[0]; Value z_74568 = c[1]; Value base10_74569 = c[2]; Value k_74570 = c[3]; Value sd_74571 = c[4]; 
double G17_74572 = ((num(z_74568) * 0.34) + 150.0); Value a2_74573 = ({ const Value t163132[] = {sd_74571, k_74570, Value((num(X_74567) / G17_74572))}; call(G.noise_261, undefined, t163132, uint32_t(3)); }); Value b_74574 = ({ const Value t163133[] = {sd_74571, add(k_74570, Value(40.0)), Value((num(X_74567) / (G17_74572 * 0.37)))}; call(G.noise_261, undefined, t163133, uint32_t(3)); }); double off3_74575 = Jmax(0.0, (num(z_74568) - 40.0)); double s2_74576 = std::tanh(((num(({ const Value t163134[] = {sd_74571, Value(610.0), Value((num(X_74567) / 2300.0))}; call(G.noise_261, undefined, t163134, uint32_t(3)); })) * 2.0) + 0.5)); double d_74577 = (1.1 - Jhypot((num(a2_74573) * 1.5), 0.3));
if (less(z_74568, Value(60.0), 0)) {
return add(base10_74569, Value(((off3_74575 * 0.09) * s2_74576)));
}
Value hill2_74578 = ({ Value t163136 = add(add(base10_74569, Value((((s2_74576 > 0.0) ? ((Jmin(off3_74575, 900.0) * 0.2) * s2_74576) : ((((-Jmin(off3_74575, 260.0)) * 0.24) * (-s2_74576)) + ((Jmax(0.0, (off3_74575 - 420.0)) * 0.16) * num(({ const Value t163135[] = {Value((-s2_74576)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t163135, uint32_t(3)); }))))) * (0.55 + (0.7 * d_74577))))), Value(((Jmin(off3_74575, 1400.0) * 0.05) * d_74577))); add(t163136, Value(((off3_74575 * 0.006) * num(b_74574)))); });
return ({ const Value t163137[] = {hill2_74578, ({ Value t163139 = ({ Value t163138 = add(add(base10_74569, Value(190.0)), Value(((560.0 * d_74577) * d_74577))); add(t163138, Value((130.0 * num(b_74574)))); }); add(t163139, Value((less(z_74568, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t163140[] = {Value(std::log(num(z_74568))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_259, undefined, t163140, uint32_t(3)); })}; call(G.mix3_257, undefined, t163137, uint32_t(3)); });
}
// g 80507
Value f12157(Value e_75132, Value i_75123, Value P15_75127, Value T5_75124) { Globals& G = *now_; 
Value a2_75133 = e_75132; double h4_75134 = (5.4 + (2.0 * num(({ const Value t164893[] = {get(i_75123, NM(137), SITE(110810)), Value(double(i32((num(e_75132) * 3.0)) | i32(0.0)))}; call(G.hash_260, undefined, t164893, uint32_t(2)); }))));
{ double q2_75135 = 0.0;
for (; (q2_75135 < 7.0); (q2_75135 = (q2_75135 + 1.0))) {
{
double u_75136 = (((q2_75135 / 6.0) * 2.0) - 0.93);
(void)({ const Value t164895 = P15_75127; ({ const Value t164896[] = {({ const Value t164898 = ({ const Value t164897[] = {a2_75133, Value(0.0), Value(((M_PI / 2.0) - (u_75136 * 0.75))), Value(h4_75134), Value((0.4 + (1.2 * std::fabs(u_75136)))), Value(0.62), Value(4.0)}; call(G.frond_2528, undefined, t164897, uint32_t(7)); }); ({ const Value t164899[] = {Value(function(w12158, "", 1, {}, 2))}; invoke(t164898, NM(16), SITE(110811), t164899, uint32_t(1)); }); }), ({ const Value t164900 = T5_75124; ({ const Value t164901[] = {(truthy(double(i32(q2_75135) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t164900, NM(270), SITE(110812), t164901, uint32_t(1)); }); }), Value(false)}; invoke(t164895, NM(275), SITE(110813), t164896, uint32_t(3)); }); });
}
} }
return undefined;
}
// tapper 80741
Value w12174(const Call& c) { Globals& G = *now_; (void)c;     Value K_75291 = c[0]; Value q2_75292 = c[1]; Value T5_75293 = c[2]; 
Value f3_75294 = get(T5_75293, NM(182), SITE(111091)); const Value t165316 = K_75291; needObject(t165316); Value L3_75295 = get(t165316, NM(192), SITE(111092)); const Value t165318 = listOf(({ const Value t165317[] = {K_75291, get(q2_75292, NM(78), SITE(111093)), get(q2_75292, NM(139), SITE(111094))}; call(G.foot4_2560, undefined, t165317, uint32_t(3)); })); Value x_75296 = element(t165318, 0.0); Value y_75297 = element(t165318, 1.0); Value m3_75298 = element(t165318, 2.0); Value P15_75299 = ({ const Value t165319[] = {K_75291, x_75296, y_75297, m3_75298, get(T5_75293, NM(269), SITE(111095))}; call(G.pen5_2513, undefined, t165319, uint32_t(5)); });
(void)({ const Value t165320 = K_75291; ({ const Value t165321[] = {get(q2_75292, NM(78), SITE(111096)), get(q2_75292, NM(139), SITE(111097)), ({ Obj* t165322 = object(4); copyInto(t165322, ({ const Value t165323 = K_75291; ({ const Value t165324[] = {get(q2_75292, NM(141), SITE(111098))}; invoke(t165323, NM(379), SITE(111099), t165324, uint32_t(1)); }); })); t165322->put(NM(144), TX(951)); t165322->put(NM(145), Value(1.0)); t165322->put(NM(104), Value(1.0)); Value{t165322}; })}; invoke(t165320, NM(157), SITE(111100), t165321, uint32_t(3)); }); });
(void)({ const Value t165325 = P15_75299; ({ const Value t165326[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t165327[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_75294, undefined, t165327, uint32_t(1)); })}; invoke(t165325, NM(275), SITE(111101), t165326, uint32_t(2)); }); });
(void)({ const Value t165328 = P15_75299; ({ const Value t165329[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t165330[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_75294, undefined, t165330, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_75298))))}; invoke(t165328, NM(276), SITE(111102), t165329, uint32_t(3)); }); });
{ double e_75300 = 0.0;
for (; (e_75300 < 6.0); (e_75300 = (e_75300 + 1.0))) {
(void)({ const Value t165332 = P15_75299; ({ const Value t165333[] = {Value(((-1.7) + (e_75300 * 1.0))), Value(({ double t165336 = (9.9 + (1.5 * std::sin((((e_75300 + 0.5) / 6.0) * M_PI)))); (t165336 + (0.4 * num(({ const Value t165334 = T5_75293; ({ const Value t165335[] = {Value((20.0 + e_75300))}; invoke(t165334, NM(158), SITE(111103), t165335, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t165337 = T5_75293; ({ const Value t165338[] = {Value((30.0 + e_75300))}; invoke(t165337, NM(158), SITE(111104), t165338, uint32_t(1)); }); }))))), ({ const Value t165339[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_75294, undefined, t165339, uint32_t(1)); }), Value(false)}; invoke(t165332, NM(262), SITE(111105), t165333, uint32_t(5)); }); });
} }
(void)({ const Value t165340 = P15_75299; ({ const Value t165341[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t165342[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_75294, undefined, t165342, uint32_t(1)); }), Value(1.4)}; invoke(t165340, NM(276), SITE(111106), t165341, uint32_t(3)); }); });
(void)({ const Value t165343 = P15_75299; ({ const Value t165344[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t165345[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_75294, undefined, t165345, uint32_t(1)); })}; invoke(t165343, NM(113), SITE(111107), t165344, uint32_t(5)); }); });
(void)({ const Value t165346 = P15_75299; ({ const Value t165347[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t165348[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_75294, undefined, t165348, uint32_t(1)); })}; invoke(t165346, NM(275), SITE(111108), t165347, uint32_t(2)); }); });
if (less(({ const Value t165349 = T5_75293; ({ const Value t165350[] = {Value(1.0)}; invoke(t165349, NM(158), SITE(111109), t165350, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t165351 = K_75291; ({ const Value t165352[] = {made(SHAPE(462), {TX(1492), Value((num(get(q2_75292, NM(78), SITE(111110))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t165354 = G.BIKES_2572; element(t165354, ({ double t165353 = Jmod(num(get(q2_75292, NM(141), SITE(111111))), 7.0); (t165353 + ((Jmod(num(get(q2_75292, NM(141), SITE(111112))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_75292, NM(139), SITE(111113)), ({ const Value t165355[] = {K_75291, q2_75292}; call(G.verge3_2615, undefined, t165355, uint32_t(2)); })}; invoke(t165351, NM(1513), SITE(111114), t165352, uint32_t(3)); }); });
}
if (less(get(L3_75295, NM(224), SITE(111115)), Value(0.01), 1)) {
{
(void)({ const Value t165356[] = {K_75291, ({ const Value t165357 = P15_75299; ({ const Value t165358[] = {Value(0.55)}; invoke(t165357, NM(114), SITE(111116), t165358, uint32_t(1)); }); }), ({ const Value t165359 = P15_75299; ({ const Value t165360[] = {Value(1.3)}; invoke(t165359, NM(271), SITE(111117), t165360, uint32_t(1)); }); }), Value((1.9 * num(m3_75298))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_75295, NM(224), SITE(111118)))))}; call(G.glow3_2514, undefined, t165356, uint32_t(6)); });
(void)({ const Value t165361[] = {K_75291, P15_75299, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2569, undefined, t165361, uint32_t(6)); });
}
}
return undefined;
}
// minttea 82261
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value K_76141 = c[0]; Value q2_76142 = c[1]; Value T5_76143 = c[2]; 
Value P15_76144 = ({ const Value t167718[] = {K_76141, get(T5_76143, NM(7), SITE(112509)), get(T5_76143, NM(8), SITE(112510)), get(T5_76143, NM(265), SITE(112511)), get(T5_76143, NM(269), SITE(112512))}; call(G.pen5_2513, undefined, t167718, uint32_t(5)); }); Value f3_76145 = get(T5_76143, NM(182), SITE(112513));
(void)({ const Value t167719 = T5_76143; ({ const Value t167720[] = {get(T5_76143, NM(7), SITE(112514)), get(T5_76143, NM(8), SITE(112515)), Value(2.2)}; invoke(t167719, NM(341), SITE(112516), t167720, uint32_t(3)); }); });
(void)({ const Value t167721 = P15_76144; ({ const Value t167722[] = {listed({listed({Value((-2.6)), Value(2.1)}), listed({Value((-2.2)), Value(2.5)}), listed({Value(2.3), Value(2.4)}), listed({Value(2.7), Value(1.96)})}), ({ const Value t167723[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; call(f3_76145, undefined, t167723, uint32_t(1)); })}; invoke(t167721, NM(275), SITE(112517), t167722, uint32_t(2)); }); });
(void)({ const Value t167724 = P15_76144; ({ const Value t167725[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.3)), Value(2.3)})}), listed({listed({Value(2.5), Value(0.0)}), listed({Value(2.4), Value(2.2)})})}), ({ const Value t167726[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_76145, undefined, t167726, uint32_t(1)); }), Value(1.3)}; invoke(t167724, NM(276), SITE(112518), t167725, uint32_t(3)); }); });
(void)({ const Value t167727 = P15_76144; ({ const Value t167728[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(0.08), ({ const Value t167729[] = {listed({Value(176.0), Value(58.0), Value(50.0)})}; call(f3_76145, undefined, t167729, uint32_t(1)); })}; invoke(t167727, NM(113), SITE(112519), t167728, uint32_t(5)); }); });
(void)({ const Value t167730 = P15_76144; ({ const Value t167731[] = {listed({listed({listed({Value((-0.4)), Value(0.1)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.4), Value(0.1)})})}), get(T5_76143, NM(269), SITE(112520)), Value(0.8)}; invoke(t167730, NM(276), SITE(112521), t167731, uint32_t(3)); }); });
(void)({ const Value t167732 = P15_76144; ({ const Value t167733[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value(0.5), Value(0.5)}), listed({Value(0.42), Value(0.56)}), listed({Value((-0.42)), Value(0.56)})}), ({ const Value t167734[] = {listed({Value(222.0), Value(178.0), Value(88.0)})}; call(f3_76145, undefined, t167734, uint32_t(1)); })}; invoke(t167732, NM(275), SITE(112522), t167733, uint32_t(2)); }); });
(void)({ const Value t167735 = P15_76144; ({ const Value t167736[] = {Value((-0.1)), Value(0.72), Value(0.15), ({ const Value t167737[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_76145, undefined, t167737, uint32_t(1)); })}; invoke(t167735, NM(262), SITE(112523), t167736, uint32_t(4)); }); });
for (Walk t167738(listed({Value(0.18), Value(0.3)})); t167738.next();) { Value a2_76146 = t167738.now();
(void)({ const Value t167739 = P15_76144; ({ const Value t167740[] = {a2_76146, Value(0.56), Value(0.08), Value(0.16), ({ const Value t167741[] = {listed({Value(133.0), Value(153.0), Value(102.0)})}; call(f3_76145, undefined, t167741, uint32_t(1)); }), Value(false)}; invoke(t167739, NM(113), SITE(112524), t167740, uint32_t(6)); }); });
}
(void)({ const Value t167742 = K_76141; ({ const Value t167743[] = {Value((num(get(q2_76142, NM(78), SITE(112525))) - 1.2)), get(q2_76142, NM(139), SITE(112526)), ({ Obj* t167744 = object(3); copyInto(t167744, ({ const Value t167745 = K_76141; ({ const Value t167746[] = {get(q2_76142, NM(141), SITE(112527))}; invoke(t167745, NM(379), SITE(112528), t167746, uint32_t(1)); }); })); t167744->put(NM(144), TX(1197)); t167744->put(NM(145), Value(1.0)); Value{t167744}; })}; invoke(t167742, NM(157), SITE(112529), t167743, uint32_t(3)); }); });
(void)({ const Value t167747 = K_76141; ({ const Value t167748[] = {add(get(q2_76142, NM(78), SITE(112530)), Value(1.3)), get(q2_76142, NM(139), SITE(112531)), ({ Obj* t167749 = object(4); copyInto(t167749, ({ const Value t167750 = K_76141; ({ const Value t167751[] = {add(get(q2_76142, NM(141), SITE(112532)), Value(1.0))}; invoke(t167750, NM(379), SITE(112533), t167751, uint32_t(1)); }); })); t167749->put(NM(144), TX(1197)); t167749->put(NM(145), Value((-1.0))); t167749->put(NM(58), TX(949)); Value{t167749}; })}; invoke(t167747, NM(157), SITE(112534), t167748, uint32_t(3)); }); });
(void)({ Value t167752 = add(get(q2_76142, NM(78), SITE(112535)), Value(3.3)); Value t167753 = get(q2_76142, NM(139), SITE(112536)); f3032(K_76141, t167752, t167753, add(get(q2_76142, NM(141), SITE(112537)), Value(3.0)), Value((-1.0)), undefined); });
return undefined;
}
// longhorns 82290
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value K_76157 = c[0]; Value q2_76158 = c[1]; Value T5_76159 = c[2]; 
double dir_76160 = (less(({ const Value t167781 = T5_76159; ({ const Value t167782[] = {Value(1.0)}; invoke(t167781, NM(158), SITE(112559), t167782, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167784 = listOf(({ const Value t167783[] = {K_76157, T5_76159, Value(0.7), Value(36.0)}; call(G.pace2_2655, undefined, t167783, uint32_t(4)); })); Value u_76161 = element(t167784, 0.0); Value a2_76162 = element(t167784, 1.0); double n3_76163 = (4.0 + double(i32((num(({ const Value t167785 = T5_76159; ({ const Value t167786[] = {Value(2.0)}; invoke(t167785, NM(158), SITE(112560), t167786, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t167787[] = {K_76157, a2_76162, Value(function(w12304, "", 0, {Value(n3_76163), K_76157, q2_76158, Value(dir_76160), u_76161, T5_76159}, 2))}; call(G.faded_2656, undefined, t167787, uint32_t(3)); });
return undefined;
}
// dry 82612
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value d_76372 = c[0]; 
return Value(((0.24 * num(({ const Value t168143[] = {d_76372}; call(G.green2_2661, undefined, t168143, uint32_t(1)); }))) - 0.52));
}
// species 82960
Value w12358(const Call& c) { (void)c;     Value r_76384 = c[0]; 
return (less(r_76384, Value(0.34), 0) ? listed({TX(2060), Value(5.0), Value(9.0)}) : (less(r_76384, Value(0.62), 0) ? listed({TX(2059), Value(6.0), Value(10.0)}) : (less(r_76384, Value(0.8), 0) ? listed({TX(8151), Value(6.0), Value(11.0)}) : listed({TX(2112), Value(3.0), Value(5.0)}))));
}
// function 83906
Value w12413(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_76506 = c.fn->held_()[0]; const Value K_76508 = c.fn->held_()[1]; const Value S37_76505 = c.fn->held_()[2]; const Value cane2_76509 = c.fn->held_()[3]; const Value mat5_76507 = c.fn->held_()[4];   
{ double e_76510 = 0.0;
for (; (e_76510 < 3.0); (e_76510 = (e_76510 + 1.0))) {
{
double x_76511 = ((-1.7) + (e_76510 * 1.4));
(void)({ const Value t168512 = P15_76506; ({ const Value t168513[] = {listed({listed({Value((x_76511 - 0.6)), Value(0.0)}), listed({Value((x_76511 - 0.56)), Value(0.42)}), listed({Value((x_76511 - 0.28)), Value(0.72)}), listed({Value((x_76511 + 0.28)), Value(0.72)}), listed({Value((x_76511 + 0.56)), Value(0.42)}), listed({Value((x_76511 + 0.6)), Value(0.0)})}), ({ const Value t168514 = K_76508; ({ const Value t168515[] = {({ const Value t168516 = get(K_76508, NM(192), SITE(112942)); ({ const Value t168517[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t168516, NM(297), SITE(112943), t168517, uint32_t(1)); }); }), Value(0.3)}; invoke(t168514, NM(263), SITE(112944), t168515, uint32_t(2)); }); })}; invoke(t168512, NM(275), SITE(112945), t168513, uint32_t(2)); }); });
(void)({ const Value t168518 = K_76508; ({ const Value t168519[] = {TX(1360), Value((num(add(get(S37_76505, NM(114), SITE(112946)), Value(x_76511))) - 0.1)), get(S37_76505, NM(139), SITE(112947)), made(SHAPE(1805), {Value((truthy(double(i32(e_76510) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t168520 = (num(get(K_76508, NM(154), SITE(112948))) * 1.6); (t168520 + (e_76510 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t168522 = listed({TX(8113), TX(56), TX(8278)}); element(t168522, Jmod(num(({ double t168521 = e_76510; add(Value(t168521), get(S37_76505, NM(141), SITE(112949))); })), 3.0)); })})}; invoke(t168518, NM(1087), SITE(112950), t168519, uint32_t(4)); }); });
(void)({ const Value t168523 = P15_76506; ({ const Value t168524[] = {({ const Value t168527 = ({ const Value t168525 = global(NM(175), SITE(112951)); ({ const Value t168526[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12414, "", 2, {Value(x_76511)}, 2))}; invoke(t168525, NM(131), SITE(112952), t168526, uint32_t(2)); }); }); ({ const Value t168528[] = {listed({listed({listed({Value((x_76511 - 0.58)), Value(0.3)}), listed({Value((x_76511 + 0.58)), Value(0.3)})})})}; invoke(t168527, NM(413), SITE(112953), t168528, uint32_t(1)); }); }), cane2_76509, Value(1.0)}; invoke(t168523, NM(276), SITE(112954), t168524, uint32_t(3)); }); });
}
} }
(void)({ const Value t168529 = P15_76506; ({ const Value t168530[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t168531[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_76507, undefined, t168531, uint32_t(1)); })}; invoke(t168529, NM(113), SITE(112955), t168530, uint32_t(5)); }); });
(void)({ const Value t168532[] = {K_76508, add(get(S37_76505, NM(114), SITE(112956)), Value(2.7)), add(get(S37_76505, NM(139), SITE(112957)), Value(0.2)), Value(double(i32(num(get(S37_76505, NM(141), SITE(112958)))) & i32(4095.0))), made(SHAPE(1346), {Value((-1.0)), TX(1197)})}; call(G.farmer_2562, undefined, t168532, uint32_t(5)); });
return undefined;
}
// function 84994
Value w12501(const Call& c) { Globals& G = *now_; (void)c;     Value k_76780 = c[0]; 
return listed({k_76780, ({ const Value t169043 = G.TOWNS3_2742; const Value t169044 = element(t169043, ({ const Value t169045[] = {TX(79), k_76780}; call(G.peopleOf_333, undefined, t169045, uint32_t(2)); })); ({ const Value t169046[] = {k_76780}; call(t169044, t169043, t169046, uint32_t(1)); }); })});
}
// function 85043
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value K0_76785 = c[0]; 
Value K_76786 = ({ const Value t169052[] = {K0_76785}; call(G.onPavement_2480, undefined, t169052, uint32_t(1)); }); Value t_76787 = ({ const Value t169053 = get(K_76786, NM(218), SITE(113217)); ({ const Value t169054[] = {Value(function(w12504, "", 1, {K_76786}, 2))}; invoke(t169053, NM(381), SITE(113218), t169054, uint32_t(1)); }); }); Value look7_76788 = ({ const Value t169059 = t_76787; !truthy(t169059) ? t169059 : get(({ Value t169058 = get(K_76786, NM(400), SITE(113219)); element(t169058, get(({ const Value t169055 = get(K_76786, NM(150), SITE(113220)); ({ const Value t169056[] = {Value((num(({ Value t169057 = get(t_76787, NM(78), SITE(113221)); add(t169057, get(t_76787, NM(76), SITE(113222))); })) / 2.0))}; invoke(t169055, NM(118), SITE(113223), t169056, uint32_t(1)); }); }), NM(120), SITE(113224))); }), NM(122), SITE(113225)); });
if ((equal(look7_76788, TX(2062)) || equal(look7_76788, TX(8281)))) {
(void)({ const Value t169060[] = {K_76786, look7_76788}; call(G.fronts10_2711, undefined, t169060, uint32_t(2)); });
} else {
(void)({ const Value t169061 = G.more4_2617; ({ const Value t169062[] = {K_76786}; invoke(t169061, NM(1405), SITE(113226), t169062, uint32_t(1)); }); });
}
return undefined;
}
// coco 85248
Value w12530(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169304[] = {Value(8.0), ({ const Value t169305[] = {G.palm4_2529}; call(G.mid3_2542, undefined, t169305, uint32_t(1)); })}; call(G.set7_2521, undefined, t169304, uint32_t(2)); });
}
// raceboats 85787
Value w12562(const Call& c) { Globals& G = *now_; (void)c;     Value K_77084 = c[0]; Value i_77085 = c[1]; Value T5_77086 = c[2]; 
const Value t169693 = K_77084; needObject(t169693); Value c2_77087 = get(t169693, NM(160), SITE(113584)); Value css12_77088 = get(t169693, NM(263), SITE(113585)); Value L3_77089 = get(t169693, NM(192), SITE(113586)); Value time_77090 = get(t169693, NM(154), SITE(113587)); Value t0_77091 = add(time_77090, Value((num(({ const Value t169694 = T5_77086; ({ const Value t169695[] = {Value(1.0)}; invoke(t169694, NM(158), SITE(113588), t169695, uint32_t(1)); }); })) * 120.0)));
{ double j_77092 = 0.0;
for (; (j_77092 < 3.0); (j_77092 = (j_77092 + 1.0))) {
{
const Value t169700 = listOf(({ const Value t169697[] = {Value(({ double t169699 = (num(t0_77091) - j_77092); (t169699 - (0.4 * std::sin(({ double t169698 = (num(time_77090) * 0.21); (t169698 + (j_77092 * 2.0)); })))); })), Value(34.0), Value(520.0), Value(80.0)}; call(G.lap_2311, undefined, t169697, uint32_t(4)); })); Value u_77093 = element(t169700, 0.0); Value off3_77094 = element(t169700, 1.0); Value h4_77095 = element(t169700, 2.0); Value z_77096 = add(Value(({ Value t169701 = get(i_77085, NM(139), SITE(113589)); (num(t169701) * (1.0 - (0.1 * j_77092))); })), off3_77094); double m3_77097 = ({ Value t169702 = get(K_77084, NM(202), SITE(113590)); (num(t169702) / num(add(z_77096, get(K_77084, NM(314), SITE(113591))))); }); Value X_77098 = add(get(i_77085, NM(78), SITE(113592)), u_77093); Value x_77099 = ({ const Value t169703 = K_77084; ({ const Value t169704[] = {X_77098, z_77096}; invoke(t169703, NM(323), SITE(113593), t169704, uint32_t(2)); }); }); double hop2_77100 = (0.5 * std::fabs(std::sin(({ double t169705 = (num(time_77090) * 2.1); (t169705 + (j_77092 * 1.7)); })))); Value P15_77101 = ({ const Value t169706[] = {K_77084, x_77099, Value((num(({ const Value t169707 = K_77084; ({ const Value t169708[] = {Value(0.0), z_77096}; invoke(t169707, NM(324), SITE(113594), t169708, uint32_t(2)); }); })) - (hop2_77100 * m3_77097))), Value((m3_77097 * 1.5)), get(T5_77086, NM(49), SITE(113595)), ({ const Value t169709[] = {h4_77095, Value(0.26)}; call(G.broad_2313, undefined, t169709, uint32_t(2)); })}; call(G.pen5_2513, undefined, t169706, uint32_t(6)); });
if ((less(x_77099, Value((num(get(get(K_77084, NM(113), SITE(113596)), NM(7), SITE(113597))) - 160.0)), 0) || less(x_77099, add(get(K_77084, NM(327), SITE(113598)), Value(160.0)), 1))) {
continue;
}
(void)({ const double t169710 = 0.8; set(c2_77087, NM(183), Value(t169710), SITE(113599)); t169710; });
Value g_77102 = ({ const Value t169711 = c2_77087; ({ const Value t169712[] = {({ const Value t169713 = P15_77101; ({ const Value t169714[] = {Value((-5.0))}; invoke(t169713, NM(114), SITE(113600), t169714, uint32_t(1)); }); }), Value(0.0), ({ const Value t169715 = P15_77101; ({ const Value t169716[] = {Value((-70.0))}; invoke(t169715, NM(114), SITE(113601), t169716, uint32_t(1)); }); }), Value(0.0)}; invoke(t169711, NM(295), SITE(113602), t169712, uint32_t(4)); }); });
(void)({ const Value t169717 = g_77102; ({ const Value t169718[] = {Value(0.0), ({ const Value t169719[] = {({ const Value t169720 = K_77084; ({ const Value t169721[] = {get(L3_77089, NM(49), SITE(113603)), G.WHITE16_2747, Value((0.85 * num(get(L3_77089, NM(293), SITE(113604)))))}; invoke(t169720, NM(264), SITE(113605), t169721, uint32_t(3)); }); }), Value((0.3 + (0.55 * num(get(L3_77089, NM(293), SITE(113606))))))}; call(css12_77088, undefined, t169719, uint32_t(2)); })}; invoke(t169717, NM(45), SITE(113607), t169718, uint32_t(2)); }); });
(void)({ const Value t169722 = g_77102; ({ const Value t169723[] = {Value(1.0), ({ const Value t169724[] = {get(L3_77089, NM(49), SITE(113608)), Value(0.0)}; call(css12_77088, undefined, t169724, uint32_t(2)); })}; invoke(t169722, NM(45), SITE(113609), t169723, uint32_t(2)); }); });
(void)({ const Value t169725 = g_77102; set(c2_77087, NM(27), t169725, SITE(113610)); t169725; });
(void)({ const Value t169726 = c2_77087; invoke(t169726, NM(180), SITE(113611), nullptr, uint32_t(0)); });
(void)({ const Value t169727 = c2_77087; ({ const Value t169728[] = {({ const Value t169729 = P15_77101; ({ const Value t169730[] = {Value((-3.0))}; invoke(t169729, NM(114), SITE(113612), t169730, uint32_t(1)); }); }), ({ const Value t169731 = P15_77101; ({ const Value t169732[] = {Value((-0.4))}; invoke(t169731, NM(271), SITE(113613), t169732, uint32_t(1)); }); })}; invoke(t169727, NM(187), SITE(113614), t169728, uint32_t(2)); }); });
(void)({ const Value t169733 = c2_77087; ({ const Value t169734[] = {({ const Value t169735 = P15_77101; ({ const Value t169736[] = {Value((-12.0))}; invoke(t169735, NM(114), SITE(113615), t169736, uint32_t(1)); }); }), ({ const Value t169737 = P15_77101; ({ const Value t169738[] = {Value(4.4)}; invoke(t169737, NM(271), SITE(113616), t169738, uint32_t(1)); }); }), ({ const Value t169739 = P15_77101; ({ const Value t169740[] = {Value((-26.0))}; invoke(t169739, NM(114), SITE(113617), t169740, uint32_t(1)); }); }), ({ const Value t169741 = P15_77101; ({ const Value t169742[] = {Value(1.6)}; invoke(t169741, NM(271), SITE(113618), t169742, uint32_t(1)); }); })}; invoke(t169733, NM(243), SITE(113619), t169734, uint32_t(4)); }); });
(void)({ const Value t169743 = c2_77087; ({ const Value t169744[] = {({ const Value t169745 = P15_77101; ({ const Value t169746[] = {Value((-70.0))}; invoke(t169745, NM(114), SITE(113620), t169746, uint32_t(1)); }); }), ({ const Value t169747 = P15_77101; ({ const Value t169748[] = {Value(0.2)}; invoke(t169747, NM(271), SITE(113621), t169748, uint32_t(1)); }); })}; invoke(t169743, NM(186), SITE(113622), t169744, uint32_t(2)); }); });
(void)({ const Value t169749 = c2_77087; ({ const Value t169750[] = {({ const Value t169751 = P15_77101; ({ const Value t169752[] = {Value((-70.0))}; invoke(t169751, NM(114), SITE(113623), t169752, uint32_t(1)); }); }), ({ const Value t169753 = P15_77101; ({ const Value t169754[] = {Value((-0.5))}; invoke(t169753, NM(271), SITE(113624), t169754, uint32_t(1)); }); })}; invoke(t169749, NM(186), SITE(113625), t169750, uint32_t(2)); }); });
(void)({ const Value t169755 = c2_77087; invoke(t169755, NM(185), SITE(113626), nullptr, uint32_t(0)); });
(void)({ const Value t169756 = c2_77087; invoke(t169756, NM(182), SITE(113627), nullptr, uint32_t(0)); });
(void)({ const Value t169757 = P15_77101; ({ const Value t169758[] = {listed({listed({Value((-6.0)), Value(0.2)}), listed({Value((-6.0)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value(4.0), Value(1.7), Value(8.0), Value(2.2)}), listed({Value(3.0), Value(0.1), Value((-6.0)), Value(0.2)})}), ({ const Value t169759 = T5_77086; ({ const Value t169760[] = {({ Value t169761 = listed({listed({Value(214.0), Value(84.0), Value(96.0)}), listed({Value(80.0), Value(168.0), Value(176.0)}), listed({Value(236.0), Value(196.0), Value(92.0)})}); element(t169761, j_77092); })}; invoke(t169759, NM(270), SITE(113628), t169760, uint32_t(1)); }); })}; invoke(t169757, NM(513), SITE(113629), t169758, uint32_t(2)); }); });
(void)({ const Value t169762 = P15_77101; ({ const Value t169763[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value(0.4), Value(2.5)}), listed({Value(1.2), Value(2.4)}), listed({Value(2.2), Value(1.8)})}), ({ const Value t169764 = T5_77086; ({ const Value t169765[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t169764, NM(270), SITE(113630), t169765, uint32_t(1)); }); })}; invoke(t169762, NM(275), SITE(113631), t169763, uint32_t(2)); }); });
(void)({ const Value t169766 = P15_77101; ({ const Value t169767[] = {listed({listed({listed({Value((-5.6)), Value(1.0)}), listed({Value(6.0), Value(1.6)})})}), ({ const Value t169768[] = {G.WHITE16_2747, Value(0.7)}; call(css12_77088, undefined, t169768, uint32_t(2)); }), Value(1.0)}; invoke(t169766, NM(276), SITE(113632), t169767, uint32_t(3)); }); });
if (less(get(L3_77089, NM(224), SITE(113633)), Value(0.1), 1)) {
(void)({ const Value t169769[] = {K_77084, P15_77101, listed({listed({Value(7.6), Value(2.1)}), listed({Value((-6.0)), Value(1.7)})}), G.WHITE16_2747}; call(G.lampRow_2569, undefined, t169769, uint32_t(4)); });
}
}
} }
(void)({ const double t169770 = 1.0; set(c2_77087, NM(30), Value(t169770), SITE(113634)); t169770; });
return undefined;
}
// function 85986
Value w12578(const Call& c) { (void)c;     Value __77260 = c[0]; Value e_77261 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_77261) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_77261) * 4.0))), Value(1.7)})});
}
// balloons 86248
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value K_77408 = c[0]; Value i_77409 = c[1]; Value T5_77410 = c[2]; 
const Value t170900 = K_77408; needObject(t170900); Value c2_77411 = get(t170900, NM(160), SITE(114307)); Value time_77412 = get(t170900, NM(154), SITE(114308)); Value L3_77413 = get(t170900, NM(192), SITE(114309)); double a2_77414 = ({ double t170904 = ({ Value t170903 = ({ const Value t170901[] = {Value(Jmod(num(get(get(K_77408, NM(152), SITE(114310)), NM(153), SITE(114311))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_259, undefined, t170901, uint32_t(3)); }); (num(t170903) * (1.0 - num(({ const Value t170902[] = {Value(Jmod(num(get(get(K_77408, NM(152), SITE(114312)), NM(153), SITE(114313))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_259, undefined, t170902, uint32_t(3)); })))); }); (t170904 * ((less(get(get(K_77408, NM(151), SITE(114314)), NM(345), SITE(114315)), Value(7.0), 0) && less(get(get(K_77408, NM(151), SITE(114316)), NM(134), SITE(114317)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_77414 < 0.02)) {
return undefined;
}
(void)({ const Value t170905 = c2_77411; invoke(t170905, NM(35), SITE(114318), nullptr, uint32_t(0)); });
(void)({ const double t170906 = a2_77414; set(c2_77411, NM(30), Value(t170906), SITE(114319)); t170906; });
{ Box* j_77415 = box(Value(0.0));
for (bool t170907 = false;; t170907 = true) { if (t170907) { j_77415 = box(j_77415->v); (j_77415->v = Value((num(j_77415->v) + 1.0)));
 } if (!less(j_77415->v, Value(4.0), 0)) break;
{
double z_77417 = ({ Value t170908 = get(i_77409, NM(139), SITE(114320)); (num(t170908) * (0.8 + (0.6 * num(f12601(1.0, i_77409, j_77415))))); }); double m3_77418 = ({ Value t170909 = get(K_77408, NM(202), SITE(114321)); (num(t170909) / num(add(Value(z_77417), get(K_77408, NM(314), SITE(114322))))); }); Value P15_77419 = ({ const Value t170910[] = {K_77408, ({ const Value t170911 = K_77408; ({ const Value t170912[] = {({ Value t170914 = ({ Value t170913 = get(i_77409, NM(78), SITE(114323)); add(t170913, Value(((num(j_77415->v) - 1.5) * 90.0))); }); add(t170914, Value((40.0 * num(f12601(2.0, i_77409, j_77415))))); }), Value(z_77417)}; invoke(t170911, NM(323), SITE(114324), t170912, uint32_t(2)); }); }), Value(({ Value t170922 = add(get(get(K_77408, NM(113), SITE(114325)), NM(8), SITE(114326)), Value(116.0)); Jmax(num(t170922), ({ Value t170921 = ({ const Value t170915 = K_77408; ({ const Value t170916[] = {({ const Value t170917 = get(K_77408, NM(150), SITE(114327)); ({ const Value t170918[] = {get(i_77409, NM(78), SITE(114328))}; invoke(t170917, NM(42), SITE(114329), t170918, uint32_t(1)); }); }), Value(z_77417)}; invoke(t170915, NM(324), SITE(114330), t170916, uint32_t(2)); }); }); (num(t170921) - (({ double t170920 = (20.0 + (60.0 * num(f12601(3.0, i_77409, j_77415)))); (t170920 + (4.0 * std::sin(num(({ double t170919 = (num(time_77412) * 0.05); add(Value(t170919), j_77415->v); }))))); }) * m3_77418)); })); })), Value((Jmax(m3_77418, 0.5) * 1.2)), get(T5_77410, NM(49), SITE(114331))}; call(G.pen5_2513, undefined, t170910, uint32_t(5)); }); Value cols3_77420 = listed({({ Value t170924 = G.SHADE_2754; element(t170924, Jmod(num(({ Value t170923 = j_77415->v; add(t170923, get(i_77409, NM(137), SITE(114332))); })), 6.0)); }), ({ Value t170926 = G.SHADE_2754; element(t170926, Jmod(num(({ double t170925 = ((num(j_77415->v) * 2.0) + 3.0); add(Value(t170925), get(i_77409, NM(137), SITE(114333))); })), 6.0)); })});
(void)({ const double t170927 = 0.8; set(c2_77411, NM(183), Value(t170927), SITE(114334)); t170927; });
{ double e_77423 = 0.0;
for (; (e_77423 < 6.0); (e_77423 = (e_77423 + 1.0))) {
{

(void)({ const Value t170929 = P15_77419; ({ const Value t170930[] = {listed({listed({Value((f12602(e_77423) * 0.16)), Value(0.0)}), listed({Value(f12602(e_77423)), Value(6.0), Value(f12602(e_77423)), Value(12.0)}), listed({Value(f12602(e_77423)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f12602((e_77423 + 1.0))), Value(20.0), Value(f12602((e_77423 + 1.0))), Value(12.0)}), listed({Value(f12602((e_77423 + 1.0))), Value(6.0), Value((f12602((e_77423 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t170931 = T5_77410; ({ const Value t170932[] = {element(cols3_77420, double(i32(e_77423) & i32(1.0)))}; invoke(t170931, NM(270), SITE(114335), t170932, uint32_t(1)); }); }), Value(false)}; invoke(t170929, NM(513), SITE(114336), t170930, uint32_t(3)); }); });
}
} }
(void)({ const Value t170933 = P15_77419; ({ const Value t170934[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t170933, NM(513), SITE(114337), t170934, uint32_t(2)); }); });
(void)({ const Value t170935 = P15_77419; ({ const Value t170936[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t170937 = T5_77410; ({ const Value t170938[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t170937, NM(270), SITE(114338), t170938, uint32_t(1)); }); })}; invoke(t170935, NM(113), SITE(114339), t170936, uint32_t(5)); }); });
(void)({ const Value t170939 = P15_77419; ({ const Value t170940[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t170939, NM(276), SITE(114340), t170940, uint32_t(1)); }); });
double fire4_77421 = ((std::sin(({ double t170941 = (num(time_77412) * 0.7); (t170941 + (num(j_77415->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_77421)) {
(void)({ const Value t170942[] = {K_77408, ({ const Value t170943 = P15_77419; ({ const Value t170944[] = {Value(0.0)}; invoke(t170943, NM(114), SITE(114341), t170944, uint32_t(1)); }); }), ({ const Value t170945 = P15_77419; ({ const Value t170946[] = {Value(3.0)}; invoke(t170945, NM(271), SITE(114342), t170946, uint32_t(1)); }); }), Value((12.0 * num(get(P15_77419, NM(265), SITE(114343))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L3_77413, NM(224), SITE(114344))))))}; call(G.glow3_2514, undefined, t170942, uint32_t(6)); });
}
}
} }
(void)({ const Value t170947 = c2_77411; invoke(t170947, NM(40), SITE(114345), nullptr, uint32_t(0)); });
return undefined;
}
// parrothead 86720
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value K_77761 = c[0]; Value q2_77762 = c[1]; Value T5_77763 = c[2]; 
Value P15_77764 = ({ const Value t171906[] = {K_77761, T5_77763}; call(G.small6_2759, undefined, t171906, uint32_t(2)); }); Value s2_77765 = get(q2_77762, NM(141), SITE(114920)); const Value t171907 = listOf(listed({Value(0.0), Value(0.0)})); Value x_77766 = element(t171907, 0.0); Value y_77767 = element(t171907, 1.0);
(void)({ x_77766; undefined; });
(void)({ y_77767; undefined; });
(void)({ const Value t171908[] = {K_77761, P15_77764, Value(1.4), Value(2.4), ({ const Value t171909 = T5_77763; ({ const Value t171910[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t171909, NM(182), SITE(114921), t171910, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2795, undefined, t171908, uint32_t(6)); });
(void)({ const Value t171911 = K_77761; ({ const Value t171912[] = {get(q2_77762, NM(78), SITE(114922)), get(q2_77762, NM(139), SITE(114923)), ({ Obj* t171913 = object(6); copyInto(t171913, ({ const Value t171914 = K_77761; ({ const Value t171915[] = {s2_77765}; invoke(t171914, NM(379), SITE(114924), t171915, uint32_t(1)); }); })); t171913->put(NM(144), TX(1197)); t171913->put(NM(58), TX(949)); t171913->put(NM(92), TX(8473)); t171913->put(NM(104), Value(2.0)); t171913->put(NM(105), TX(8263)); Value{t171913}; })}; invoke(t171911, NM(157), SITE(114925), t171912, uint32_t(3)); }); });
(void)({ const Value t171916 = P15_77764; ({ const Value t171917[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t171918 = T5_77763; ({ const Value t171919[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t171918, NM(182), SITE(114926), t171919, uint32_t(1)); }); })}; invoke(t171916, NM(113), SITE(114927), t171917, uint32_t(5)); }); });
double a2_77768 = (-0.3); double h4_77769 = 1.2;
(void)({ const Value t171920 = P15_77764; ({ const Value t171921[] = {listed({listed({Value((a2_77768 - 0.1)), Value(h4_77769)}), listed({Value((a2_77768 - 0.34)), Value((h4_77769 - 0.34))}), listed({Value(a2_77768), Value((h4_77769 + 0.06))}), listed({Value((a2_77768 + 0.06)), Value((h4_77769 + 0.26))}), listed({Value((a2_77768 + 0.16)), Value((h4_77769 + 0.16))}), listed({Value((a2_77768 + 0.08)), Value((h4_77769 - 0.02))})}), ({ const Value t171922 = T5_77763; ({ const Value t171923[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t171922, NM(182), SITE(114928), t171923, uint32_t(1)); }); })}; invoke(t171920, NM(275), SITE(114929), t171921, uint32_t(2)); }); });
(void)({ const Value t171924 = P15_77764; ({ const Value t171925[] = {listed({listed({Value((a2_77768 - 0.14)), Value((h4_77769 - 0.02))}), listed({Value((a2_77768 - 0.4)), Value((h4_77769 - 0.4))}), listed({Value((a2_77768 - 0.02)), Value(h4_77769)})}), ({ const Value t171926 = T5_77763; ({ const Value t171927[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t171926, NM(182), SITE(114930), t171927, uint32_t(1)); }); }), Value(false)}; invoke(t171924, NM(275), SITE(114931), t171925, uint32_t(3)); }); });
return undefined;
}
// function 87309
Value w12691(const Call& c) { (void)c;     const Value t172868 = listOf(c[0]); Value k_78077 = element(t172868, 0.0); Value g_78078 = element(t172868, 1.0); 
return listed({k_78077, Value(function(w12692, "", 0, {g_78078}, 2))});
}
// dunes2 87549
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value X_78202 = c[0]; Value z_78203 = c[1]; Value base10_78204 = c[2]; Value k_78205 = c[3]; Value sd_78206 = c[4]; Value w_78207 = c[5]; Value land2_78208 = c[6]; 
(void)({ const Value t173147 = land2_78208; ({ const Value t173148[] = {X_78202, Value(1000000000.0), Value(0.0)}; invoke(t173147, NM(368), SITE(115777), t173148, uint32_t(3)); }); });
Value shore6_78209 = ({ const Value t173149[] = {land2_78208, X_78202, add(({ const Value t173150[] = {sd_78206, X_78202}; call(G.SHORE_2518, undefined, t173150, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2835, undefined, t173149, uint32_t(4)); }); Value n3_78210 = ({ const Value t173151[] = {sd_78206, k_78205, X_78202, z_78203}; call(G.roll3_2833, undefined, t173151, uint32_t(4)); });
if (less(z_78203, shore6_78209, 0)) {
{
double top3_78211 = ({ double t173161 = ({ double t173159 = (({ Value t173154 = ({ const Value t173152[] = {z_78203, Value(58.0), Value(68.0)}; call(G.ease_259, undefined, t173152, uint32_t(3)); }); (num(t173154) * (1.0 - num(({ const Value t173153[] = {z_78203, Value(76.0), Value(92.0)}; call(G.ease_259, undefined, t173153, uint32_t(3)); })))); }) * 3.4); (t173159 * num(({ const Value t173155[] = {({ Value t173158 = ({ const Value t173156[] = {sd_78206, Value(1625.0), Value((num(X_78202) / 95.0))}; call(G.noise_261, undefined, t173156, uint32_t(3)); }); add(t173158, Value((0.4 * num(({ const Value t173157[] = {sd_78206, Value(1626.0), Value((num(X_78202) / 31.0))}; call(G.noise_261, undefined, t173157, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_259, undefined, t173155, uint32_t(3)); }))); }); (t173161 * (1.0 - (0.97 * num(({ const Value t173160[] = {w_78207, X_78202}; call(G.low5_2839, undefined, t173160, uint32_t(2)); }))))); });
return ({ Value t173166 = add(({ const Value t173162[] = {Value((num(base10_78204) - 0.5)), ({ const Value t173163[] = {Value(Jmax(2.2, (num(base10_78204) - 3.2))), Value(0.9), ({ const Value t173164[] = {z_78203, Value(66.0), shore6_78209}; call(G.ease_259, undefined, t173164, uint32_t(3)); })}; call(G.mix3_257, undefined, t173163, uint32_t(3)); }), ({ const Value t173165[] = {z_78203, Value(40.0), Value(58.0)}; call(G.ease_259, undefined, t173165, uint32_t(3)); })}; call(G.mix3_257, undefined, t173162, uint32_t(3)); }), Value(top3_78211)); add(t173166, Value((0.2 * num(n3_78210)))); });
}
}
return Value(((less(z_78203, Value(5000.0), 1) && less(({ const Value t173167[] = {sd_78206, add(k_78205, Value(200.0)), Value((num(X_78202) / 3400.0))}; call(G.noise_261, undefined, t173167, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_78203))) : (-8.0)));
}
// megayacht 88161
Value w12737(const Call& c) { Globals& G = *now_; (void)c;     Value K_78298 = c[0]; Value i_78299 = c[1]; Value T5_78300 = c[2]; 
Value P15_78301 = ({ const Value t173322[] = {K_78298, i_78299, T5_78300}; call(G.float_2760, undefined, t173322, uint32_t(3)); }); const Value t173323 = T5_78300; needObject(t173323); Value mat5_78302 = get(t173323, NM(270), SITE(115835)); Value r_78303 = get(t173323, NM(158), SITE(115836)); Value q2_78304 = ({ const Value t173324[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_78302, undefined, t173324, uint32_t(1)); }); Value g_78305 = ({ const Value t173325 = K_78298; ({ const Value t173326[] = {({ const Value t173327 = K_78298; ({ const Value t173328[] = {({ const Value t173329 = get(K_78298, NM(192), SITE(115837)); ({ const Value t173330[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t173329, NM(297), SITE(115838), t173330, uint32_t(1)); }); }), G.WARM18_2815, Value((0.8 * num(({ const Value t173331 = get(K_78298, NM(192), SITE(115839)); ({ const Value t173332[] = {Value(0.4), Value(0.5)}; invoke(t173331, NM(299), SITE(115840), t173332, uint32_t(2)); }); }))))}; invoke(t173327, NM(264), SITE(115841), t173328, uint32_t(3)); }); })}; invoke(t173325, NM(263), SITE(115842), t173326, uint32_t(1)); }); }); Value hull6_78306 = ((Jmod(num(get(i_78299, NM(137), SITE(115843))), 3.0) == 1.0) ? ({ const Value t173333[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_78302, undefined, t173333, uint32_t(1)); }) : q2_78304); double k_78307 = (less(({ const Value t173334[] = {Value(1.0)}; call(r_78303, undefined, t173334, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_78308 = ({ const Value t173335[] = {K_78298, ({ const Value t173336 = P15_78301; ({ const Value t173337[] = {Value(0.0)}; invoke(t173336, NM(114), SITE(115844), t173337, uint32_t(1)); }); }), ({ const Value t173338 = P15_78301; ({ const Value t173339[] = {Value(0.0)}; invoke(t173338, NM(271), SITE(115845), t173339, uint32_t(1)); }); }), Value((num(get(P15_78301, NM(265), SITE(115846))) * k_78307)), get(P15_78301, NM(269), SITE(115847)), Value((less(({ const Value t173340[] = {Value(2.0)}; call(r_78303, undefined, t173340, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t173335, uint32_t(6)); });
if (less(get(get(K_78298, NM(192), SITE(115848)), NM(224), SITE(115849)), Value(0.02), 1)) {
(void)({ const Value t173341[] = {K_78298, ({ const Value t173342 = Q6_78308; ({ const Value t173343[] = {Value(0.0)}; invoke(t173342, NM(114), SITE(115850), t173343, uint32_t(1)); }); }), ({ const Value t173344 = Q6_78308; ({ const Value t173345[] = {Value(0.0)}; invoke(t173344, NM(271), SITE(115851), t173345, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_78308, NM(265), SITE(115852))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_78298, NM(192), SITE(115853)), NM(224), SITE(115854)))))}; call(G.glow3_2514, undefined, t173341, uint32_t(6)); });
}
(void)({ const Value t173346 = Q6_78308; ({ const Value t173347[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_78306}; invoke(t173346, NM(513), SITE(115855), t173347, uint32_t(2)); }); });
(void)({ const Value t173348 = Q6_78308; ({ const Value t173349[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_78304}; invoke(t173348, NM(113), SITE(115856), t173349, uint32_t(5)); }); });
(void)({ const Value t173350 = Q6_78308; ({ const Value t173351[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_78304}; invoke(t173350, NM(275), SITE(115857), t173351, uint32_t(2)); }); });
(void)({ const Value t173352 = Q6_78308; ({ const Value t173353[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_78304}; invoke(t173352, NM(275), SITE(115858), t173353, uint32_t(2)); }); });
(void)({ const Value t173354 = Q6_78308; ({ const Value t173355[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_78304}; invoke(t173354, NM(275), SITE(115859), t173355, uint32_t(2)); }); });
for (Walk t173356(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t173356.next();) { const Value t173357 = listOf(t173356.now()); Value a2_78309 = element(t173357, 0.0); Value b_78310 = element(t173357, 1.0); Value w_78311 = element(t173357, 2.0);
(void)({ const Value t173358 = Q6_78308; ({ const Value t173359[] = {listed({listed({a2_78309, b_78310}), listed({a2_78309, add(b_78310, Value(1.2))}), listed({Value((num(add(a2_78309, w_78311)) - 1.0)), add(b_78310, Value(1.2))}), listed({add(add(a2_78309, w_78311), Value(1.0)), b_78310})}), g_78305, Value(false)}; invoke(t173358, NM(275), SITE(115860), t173359, uint32_t(3)); }); });
}
(void)({ const Value t173360 = Q6_78308; ({ const Value t173361[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_78304}; invoke(t173360, NM(275), SITE(115861), t173361, uint32_t(2)); }); });
(void)({ const Value t173362 = Q6_78308; ({ const Value t173363[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t173364[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_78302, undefined, t173364, uint32_t(1)); }), Value(1.2)}; invoke(t173362, NM(276), SITE(115862), t173363, uint32_t(3)); }); });
(void)({ const Value t173365 = Q6_78308; ({ const Value t173366[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_78304}; invoke(t173365, NM(262), SITE(115863), t173366, uint32_t(4)); }); });
(void)({ const Value t173367 = Q6_78308; ({ const Value t173368[] = {({ Arr* t173369 = array(3); t173369->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t173369, ({ const Value t173370[] = {Q6_78308, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2862, undefined, t173370, uint32_t(6)); })); t173369->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t173369}; }), ({ const Value t173371[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_78302, undefined, t173371, uint32_t(1)); }), Value(0.9)}; invoke(t173367, NM(276), SITE(115864), t173368, uint32_t(3)); }); });
{ double e_78312 = 0.0;
for (; (e_78312 < 3.0); (e_78312 = (e_78312 + 1.0))) {
(void)({ const Value t173373[] = {K_78298, Q6_78308, Value(((-28.0) + (e_78312 * 2.4))), Value(4.7), ({ const Value t173374[] = {({ Value t173376 = G.SHADE_2754; element(t173376, Jmod(num(({ double t173375 = e_78312; add(Value(t173375), get(i_78299, NM(137), SITE(115865))); })), 6.0)); })}; call(mat5_78302, undefined, t173374, uint32_t(1)); }), ({ const Value t173377[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_78302, undefined, t173377, uint32_t(1)); }), Value(double(i32(e_78312) & i32(1.0)))}; call(G.body_2832, undefined, t173373, uint32_t(7)); });
} }
(void)({ const Value t173378[] = {K_78298, Q6_78308, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM18_2815}; call(G.lampRow_2569, undefined, t173378, uint32_t(4)); });
return undefined;
}
// at15 88694
Value w12783(const Call& c) { (void)c;   const Value K_78651 = c.fn->held_()[0]; const Value X_78659 = c.fn->held_()[1]; const Value H6_78663 = c.fn->held_()[2];  Value a2_78675 = c[0]; Value z_78676 = c[1]; 
return listed({({ const Value t174643 = K_78651; ({ const Value t174644[] = {add(X_78659, a2_78675), z_78676}; invoke(t174643, NM(323), SITE(116551), t174644, uint32_t(2)); }); }), add(({ const Value t174645 = K_78651; ({ const Value t174646[] = {H6_78663, z_78676}; invoke(t174645, NM(324), SITE(116552), t174646, uint32_t(2)); }); }), Value(1.0))});
}
// N32 89976
Value w12922(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79470 = c[0]; Value k_79471 = c[1]; Value X_79472 = c[2]; Value a2_79473 = c[3]; Value b_79474 = c[4]; Value c2_79475 = c[5]; 
return Value(({ double t177019 = ({ double t177017 = (num(({ const Value t177015[] = {sd_79470, k_79471, Value((num(X_79472) / num(a2_79473)))}; call(G.noise_261, undefined, t177015, uint32_t(3)); })) * 0.6); (t177017 + (num(({ const Value t177016[] = {sd_79470, add(k_79471, Value(40.0)), Value((num(X_79472) / num(b_79474)))}; call(G.noise_261, undefined, t177016, uint32_t(3)); })) * 0.27)); }); (t177019 + (num(({ const Value t177018[] = {sd_79470, add(k_79471, Value(80.0)), Value((num(X_79472) / num(c2_79475)))}; call(G.noise_261, undefined, t177018, uint32_t(3)); })) * 0.13)); }));
}
// ground 94298
Value w13237(const Call& c) { Globals& G = *now_; (void)c;   const Value w_80645 = c.fn->held_()[0]; const Value s2_80651 = c.fn->held_()[1]; const Value q2_80646 = c.fn->held_()[2]; const Value sum5_80650 = c.fn->held_()[3];  Value X_80657 = c[0]; 
return Value((num(({ const Value t179268 = w_80645; ({ const Value t179269[] = {({ const Value t179270[] = {Value(f13236(X_80657, sum5_80650)), get(q2_80646, NM(126), SITE(119194)), get(q2_80646, NM(127), SITE(119195))}; call(G.clamp4_256, undefined, t179270, uint32_t(3)); })}; invoke(t179268, NM(42), SITE(119196), t179269, uint32_t(1)); }); })) - 0.3));
}
// function 97256
Value w13434(const Call& c) { (void)c;   const Value K_81737 = c.fn->held_()[0];  Value X_81742 = c[0]; 
return ({ const Value t182225 = get(K_81737, NM(150), SITE(120946)); ({ const Value t182226[] = {X_81742}; invoke(t182225, NM(42), SITE(120947), t182226, uint32_t(1)); }); });
}
// function 97414
Value w13451(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_81799 = c.fn->held_()[0];  Value X_81800 = c[0]; Value z_81801 = c[1]; Value base10_81802 = c[2]; Value k_81803 = c[3]; Value sd_81804 = c[4]; Value w_81805 = c[5]; 
Value h4_81806 = ({ const Value t182313[] = {X_81800, z_81801, base10_81802, k_81803, sd_81804}; call(f3_81799, undefined, t182313, uint32_t(5)); });
if (!truthy(w_81805)) {
return h4_81806;
}
Value q2_81807 = (less(z_81801, Value(2400.0), 0) ? ({ const Value t182314[] = {w_81805, X_81800, ((equal(k_81803, Value(706.0)) || equal(k_81803, Value(711.0))) ? Value((63.7 - num(z_81801))) : z_81801)}; call(G.levelled_2956, undefined, t182314, uint32_t(3)); }) : Value(0.0));
if (less(q2_81807, Value(0.0), 1)) {
(void)(h4_81806 = ({ const Value t182315[] = {h4_81806, Value((num(base10_81802) - 0.35)), q2_81807}; call(G.mix3_257, undefined, t182315, uint32_t(3)); }));
}
Value m3_81808 = ({ const Value t182316[] = {w_81805, X_81800}; call(G.massifAt_2957, undefined, t182316, uint32_t(2)); });
if (less(m3_81808, Value(0.0), 1)) {
{
Value t_81809 = ({ const Value t182317[] = {w_81805, X_81800}; call(G.underAt_2944, undefined, t182317, uint32_t(2)); }); double d_81810 = (truthy(t_81809) ? ({ double t182318 = (num(X_81800) - num(get(t_81809, NM(78), SITE(120960)))); Jmin(t182318, (num(get(t_81809, NM(76), SITE(120961))) - num(X_81800))); }) : ((-1400.0) * (1.0 - num(m3_81808)))); double u_81811 = ((d_81810 + ({ double t182320 = (num(z_81801) - 34.0); (t182320 * (0.7 + (0.5 * num(({ const Value t182319[] = {sd_81804, Value(1810.0), add(Value((num(X_81800) / 700.0)), z_81801)}; call(G.noise_261, undefined, t182319, uint32_t(3)); }))))); })) - 14.0);
if ((u_81811 > 0.0)) {
(void)(h4_81806 = Value(({ Value t182326 = h4_81806; Jmax(num(t182326), num(add(base10_81802, Value(({ double t182325 = (num(({ const Value t182321[] = {m3_81808, Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t182321, uint32_t(3)); })) * Jmin((u_81811 * 0.82), (240.0 + (Jmin(num(z_81801), 1800.0) * 0.42)))); (t182325 * ({ double t182324 = (0.8 + (0.3 * num(({ const Value t182322[] = {sd_81804, add(k_81803, Value(1820.0)), Value((num(X_81800) / ((num(z_81801) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t182322, uint32_t(3)); })))); (t182324 + (0.08 * num(({ const Value t182323[] = {sd_81804, add(k_81803, Value(1821.0)), Value((num(X_81800) / ((num(z_81801) * 0.05) + 14.0)))}; call(G.noise_261, undefined, t182323, uint32_t(3)); })))); })); }))))); })));
}
}
}
return h4_81806;
}
// JF 97657
Value w13459(const Call& c) { (void)c;     Value px3_81823 = c[0]; Value t182335 = c[1]; if (t182335.undef()) t182335 = Value(700.0); Value w_81824 = t182335; 
return glue({w_81824, TX(231), Value(Jmax(1.0, (Jround((num(px3_81823) * 2.0)) / 2.0))), TX(8726)});
}
// W9 98669
Value f13569(double a2_82433, double b_82434, Value K_82411) { Globals& G = *now_; 
return ({ const Value t183362[] = {K_82411, Value(a2_82433), Value(b_82434)}; call(G.windows2_3243, undefined, t183362, uint32_t(3)); });
}
// roofOf 98693
Value w13571(const Call& c) { (void)c;     Value q2_82436 = c[0]; Value m3_82437 = c[1]; 
return add(({ Value t183364 = get(q2_82436, NM(153), SITE(121446)); add(t183364, Value((less(get(q2_82436, NM(409), SITE(121451)), Value(0.2), 0) ? (10.0 * num(m3_82437)) : (less(get(q2_82436, NM(409), SITE(121450)), Value(0.42), 0) ? (0.3 * num(get(q2_82436, NM(221), SITE(121447)))) : (less(get(q2_82436, NM(409), SITE(121449)), Value(0.56), 0) ? (0.3 * num(get(q2_82436, NM(924), SITE(121448)))) : 0.0))))); }), Value(1.0));
}
// oldshop 99128
Value w13576(const Call& c) { Globals& G = *now_; (void)c;     Value l_82450 = restArgs(c, 0); 
return ({ Arr* t183382 = array(3); t183382->push(TX(8745)); t183382->push(G.oldshop__7032); spread(t183382, l_82450); const Value t183382r = call(G.whole_3300, undefined, t183382->a, uint32_t(t183382->n)); keep(t183382); t183382r; });
}
// y 101079
double f13661(double u_82964, Value K_82954) { 
return ((14.0 - (5.0 * std::sin((u_82964 * M_PI)))) + (0.2 * std::sin(((num(get(K_82954, NM(154), SITE(122038))) * 0.9) + (u_82964 * 6.0)))));
}
// bump 101945
Value w13739(const Call& c) { (void)c;     Value t_83523 = c[0]; Value m3_83524 = c[1]; Value w_83525 = c[2]; 
return Value(std::exp(({ double t186086 = (-Jpow((Jmod(((num(t_83523) - num(m3_83524)) + 36.0), 24.0) - 12.0), 2.0)); (t186086 / ((2.0 * num(w_83525)) * num(w_83525))); })));
}
// taxirank 102353
Value w13782(const Call& c) { Globals& G = *now_; (void)c;     Value K_83812 = c[0]; Value q2_83813 = c[1]; Value T5_83814 = c[2]; 
Value P15_83815 = ({ const Value t186985[] = {K_83812, T5_83814}; call(G.at8_3388, undefined, t186985, uint32_t(2)); });
(void)({ const Value t186986[] = {K_83812, P15_83815, Value((-5.6)), Value(2.1), Value(0.9), Value(0.9)}; call(G.blue_3399, undefined, t186986, uint32_t(6)); });
(void)({ const Value t186987 = P15_83815; ({ const Value t186988[] = {listed({listed({listed({Value((-5.15)), Value(0.0)}), listed({Value((-5.15)), Value(2.1)})})}), ({ const Value t186990 = ({ const Value t186989[] = {K_83812}; call(G.near6_2510, undefined, t186989, uint32_t(1)); }); ({ const Value t186991[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(t186990, undefined, t186991, uint32_t(1)); }); }), Value(1.4)}; invoke(t186987, NM(276), SITE(123356), t186988, uint32_t(3)); }); });
(void)({ const Value t186992 = P15_83815; ({ const Value t186993[] = {TX(8835), Value((-5.15)), Value(2.42), Value(0.26), ({ const Value t186995 = ({ const Value t186994[] = {K_83812}; call(G.near6_2510, undefined, t186994, uint32_t(1)); }); ({ const Value t186996[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(t186995, undefined, t186996, uint32_t(1)); }); })}; invoke(t186992, NM(39), SITE(123357), t186993, uint32_t(5)); }); });
{ double e_83816 = 0.0;
for (; (e_83816 < 2.0); (e_83816 = (e_83816 + 1.0))) {
(void)({ const Value t186998[] = {K_83812, Value(({ double t186999 = (num(get(q2_83813, NM(78), SITE(123358))) - 2.0); (t186999 + (e_83816 * 5.0)); })), get(q2_83813, NM(139), SITE(123359)), TX(2381), Value(1.0), ({ Value t187000 = get(q2_83813, NM(141), SITE(123360)); add(t187000, Value(e_83816)); })}; call(G.park3_3352, undefined, t186998, uint32_t(6)); });
} }
(void)({ const Value t187001 = K_83812; ({ const Value t187002[] = {Value((num(get(q2_83813, NM(78), SITE(123361))) - 5.8)), Value((num(get(q2_83813, NM(139), SITE(123362))) - 0.2)), ({ Obj* t187003 = object(2); copyInto(t187003, ({ const Value t187004 = K_83812; ({ const Value t187005[] = {get(q2_83813, NM(141), SITE(123363))}; invoke(t187004, NM(379), SITE(123364), t187005, uint32_t(1)); }); })); t187003->put(NM(144), TX(68)); Value{t187003}; })}; invoke(t187001, NM(157), SITE(123365), t187002, uint32_t(3)); }); });
return undefined;
}
// function 102551
Value w13805(const Call& c) { (void)c;   const Value K_83951 = c.fn->held_()[0]; const Value q2_83952 = c.fn->held_()[1];  Value X_83954 = c[0]; Value d_83955 = c[1]; Value u_83956 = c[2]; 
return ({ const Value t187460 = K_83951; ({ const Value t187461[] = {X_83954, get(q2_83952, NM(139), SITE(123637)), ({ Obj* t187462 = object(6); copyInto(t187462, ({ const Value t187463 = K_83951; ({ const Value t187464[] = {get(q2_83952, NM(141), SITE(123638))}; invoke(t187463, NM(379), SITE(123639), t187464, uint32_t(1)); }); })); t187462->put(NM(362), Value(1.0)); t187462->put(NM(98), TX(7526)); t187462->put(NM(92), ({ Value t187465 = listed({TX(8857), TX(8858), TX(8859)}); element(t187465, double(i32(Jmod(num(get(q2_83952, NM(141), SITE(123640))), 3.0)) | i32(0.0))); })); t187462->put(NM(145), d_83955); t187462->put(NM(142), Value(((num(u_83956) / 1.1) * M_PI))); Value{t187462}; })}; invoke(t187460, NM(157), SITE(123641), t187461, uint32_t(3)); }); });
}
// function 104522
Value w13979(const Call& c) { (void)c;   const Value name_84760 = c.fn->held_()[0]; const Value dress9_84763 = c.fn->held_()[1];  Value e_84769 = c[0]; 
return Value((equal(get(e_84769, NM(65), SITE(124691)), name_84760) && equal(get(e_84769, NM(1481), SITE(124692)), dress9_84763)));
}
// plain_ 104598
Value f13987(Value o_84814, Value W9_84809) { 
return ({ const Value t189310 = o_84814; ({ const Value t189311[] = {Value(function(w13988, "", 2, {W9_84809}, 2))}; invoke(t189310, NM(16), SITE(124791), t189311, uint32_t(1)); }); });
}
// pickOf4 105099
Value w14007(const Call& c) { (void)c;     Value l_84862 = c[0]; Value r_84863 = c[1]; 
return element(({ const Value t189354 = l_84862; ({ const Value t189355[] = {Value(function(w14008, "", 1, {r_84863}, 2))}; invoke(t189354, NM(381), SITE(124828), t189355, uint32_t(1)); }); }), 0.0);
}
// function 106667
Value w14122(const Call& c) { (void)c;   const double a2_85476 = num(c.fn->held_()[0]);  Value t_85480 = c[0]; 
return Value(less(get(t_85480, NM(76), SITE(125333)), Value(a2_85476), 1));
}
// rise 106734
double f14137(double e_85565) { 
return std::sqrt(Jmax(0.0, (1.0 - Jpow((e_85565 / 74.0), 2.0))));
}
// tea 108411
Value w14245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86310 = c[0]; Value d_86311 = c[1]; Value c2_86312 = c[2]; 
(void)({ const Value t191623 = self; ({ const Value t191624[] = {X_86310, d_86311, Value(2.6), c2_86312, made(SHAPE(2011), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t191623, NM(1750), SITE(126063), t191624, uint32_t(5)); }); });
(void)({ const Value t191625 = self; ({ const Value t191626[] = {add(X_86310, Value(0.6)), Value(1.18), Value(0.2), add(d_86311, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t191625, NM(262), SITE(126064), t191626, uint32_t(5)); }); });
(void)({ const Value t191627 = self; ({ const Value t191628[] = {add(X_86310, Value(0.78)), Value(1.2), add(d_86311, Value(0.16)), add(X_86310, Value(0.98)), Value(1.32), add(d_86311, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t191627, NM(741), SITE(126065), t191628, uint32_t(8)); }); });
{ double i_86313 = 0.0;
for (; (i_86313 < 4.0); (i_86313 = (i_86313 + 1.0))) {
(void)({ const Value t191630 = self; ({ const Value t191631[] = {({ Value t191632 = add(X_86310, Value(1.4)); add(t191632, Value((i_86313 * 0.16))); }), ({ Value t191633 = add(X_86310, Value(1.5)); add(t191633, Value((i_86313 * 0.16))); }), Value(0.97), Value(1.1), add(d_86311, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t191630, NM(367), SITE(126066), t191631, uint32_t(6)); }); });
} }
(void)({ const Value t191634 = get(self, NM(1827), SITE(126067)); ({ const Value t191635[] = {made(SHAPE(2010), {add(X_86310, Value(0.62)), add(d_86311, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t191634, NM(2), SITE(126068), t191635, uint32_t(1)); }); });
return undefined;
}
// build 109538
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value K_86871 = c[0]; Value X_86872 = c[1]; Value near13_86873 = c[2]; Value s2_86874 = c[3]; 
Value n3_86875 = get(K_86871, NM(146), SITE(126918)); Value shell5_86876 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_86873, Value(0.3), 1)) {
{
(void)({ const Value t193337 = K_86871; ({ const Value t193338[] = {add(X_86872, Value(12.0)), Value(3.0)}; invoke(t193337, NM(54), SITE(126919), t193338, uint32_t(2)); }); });
(void)({ const Value t193339 = K_86871; ({ const Value t193340[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_86876}; invoke(t193339, NM(113), SITE(126920), t193340, uint32_t(7)); }); });
(void)({ const Value t193341 = K_86871; ({ const Value t193342[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t193341, NM(367), SITE(126921), t193342, uint32_t(6)); }); });
(void)({ const Value t193343 = K_86871; ({ const Value t193344[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t193343, NM(367), SITE(126922), t193344, uint32_t(6)); }); });
(void)({ const Value t193345 = K_86871; ({ const Value t193346[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3670, NM(89), SITE(126923)), Value(2.0)}; invoke(t193345, NM(367), SITE(126924), t193346, uint32_t(7)); }); });
(void)({ const Value t193347 = K_86871; ({ const Value t193348[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t193349[] = {shell5_86876, Value(1.05)}; call(G.dim8_3669, undefined, t193349, uint32_t(2)); })}; invoke(t193347, NM(445), SITE(126925), t193348, uint32_t(7)); }); });
(void)({ const Value t193350 = K_86871; ({ const Value t193351[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t193352[] = {shell5_86876, Value(0.82)}; call(G.dim8_3669, undefined, t193352, uint32_t(2)); })}; invoke(t193350, NM(445), SITE(126926), t193351, uint32_t(7)); }); });
(void)({ const Value t193353 = K_86871; ({ const Value t193354[] = {Value((num(X_86872) - 4.0)), add(X_86872, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_86876}; invoke(t193353, NM(367), SITE(126927), t193354, uint32_t(6)); }); });
(void)({ const Value t193355 = near13_86873; set(K_86871, NM(554), t193355, SITE(126928)); t193355; });
{ double r_86877 = 0.0;
for (; (r_86877 < 2.0); (r_86877 = (r_86877 + 1.0))) {
(void)({ const Value t193357 = K_86871; ({ const Value t193358[] = {Value((num(X_86872) - 3.6)), add(X_86872, Value(29.6)), Value((5.6 - (r_86877 * 1.4))), Value((1.75 - (r_86877 * 0.45)))}; invoke(t193357, NM(3182), SITE(126929), t193358, uint32_t(4)); }); });
} }
(void)({ const double t193359 = 1.0; set(K_86871, NM(554), Value(t193359), SITE(126930)); t193359; });
{ double i_86878 = 0.0;
for (; (i_86878 < 9.0); (i_86878 = (i_86878 + 1.0))) {
{
double a2_86879 = ({ double t193361 = (num(X_86872) - 4.0); (t193361 + (i_86878 * 4.25)); });
(void)({ const Value t193362 = K_86871; ({ const Value t193363[] = {Value((a2_86879 - 0.1)), Value((a2_86879 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_86876}; invoke(t193362, NM(113), SITE(126931), t193363, uint32_t(7)); }); });
}
} }
(void)({ const Value t193364 = get(K_86871, NM(288), SITE(126932)); ({ const Value t193365[] = {made(SHAPE(2008), {add(X_86872, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t193364, NM(2), SITE(126933), t193365, uint32_t(1)); }); });
}
} else {
if (({ double t193366 = Jmod((Jmod(num(n3_86875), 4.0) + 4.0), 4.0); (t193366 == (less(s2_86874, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t193367 = K_86871; ({ const Value t193368[] = {add(X_86872, Value(8.0)), Value(14.0)}; invoke(t193367, NM(54), SITE(126934), t193368, uint32_t(2)); }); });
(void)({ const Value t193369 = K_86871; ({ const Value t193370[] = {add(X_86872, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_86876}; invoke(t193369, NM(489), SITE(126935), t193370, uint32_t(6)); }); });
{ double i_86880 = 0.0;
for (; (i_86880 < 6.0); (i_86880 = (i_86880 + 1.0))) {
{
double t_86881 = (((i_86880 / 6.0) * M_PI) * 2.0); double u_86882 = (t_86881 + (M_PI / 3.0));
(void)({ const Value t193372 = K_86871; ({ const Value t193373[] = {listed({listed({add(add(X_86872, Value(8.0)), Value((3.0 * std::cos(t_86881)))), Value((5.0 + (3.0 * std::sin(t_86881)))), Value((13.0 - 0.4))}), listed({add(add(X_86872, Value(8.0)), Value((3.0 * std::cos(u_86882)))), Value((5.0 + (3.0 * std::sin(u_86882)))), Value((13.0 - 0.4))}), listed({add(X_86872, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_86872, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t193374[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_86880)))}; call(G.dim8_3669, undefined, t193374, uint32_t(2)); })}; invoke(t193372, NM(801), SITE(126936), t193373, uint32_t(2)); }); });
}
} }
(void)({ const Value t193375 = K_86871; ({ const Value t193376[] = {add(X_86872, Value(8.0)), Value(5.0), Value(13.8), add(X_86872, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3670, NM(1758), SITE(126937))}; invoke(t193375, NM(741), SITE(126938), t193376, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_86875), 4.0) == 2.0)) {
{
{ double i_86883 = 0.0;
for (; (i_86883 < 3.0); (i_86883 = (i_86883 + 1.0))) {
{
(void)({ const Value t193378 = K_86871; ({ const Value t193379[] = {({ Value t193380 = add(X_86872, Value(4.0)); add(t193380, Value((i_86883 * 7.0))); }), Value(13.0)}; invoke(t193378, NM(54), SITE(126939), t193379, uint32_t(2)); }); });
(void)({ const Value t193381 = K_86871; ({ const Value t193382[] = {({ Value t193383 = add(X_86872, Value(4.0)); add(t193383, Value((i_86883 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3670, NM(1758), SITE(126940))}; invoke(t193381, NM(489), SITE(126941), t193382, uint32_t(6)); }); });
(void)({ const Value t193384 = K_86871; ({ const Value t193385[] = {({ Value t193386 = add(X_86872, Value(1.2)); add(t193386, Value((i_86883 * 7.0))); }), ({ Value t193387 = add(X_86872, Value(6.8)); add(t193387, Value((i_86883 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t193384, NM(445), SITE(126942), t193385, uint32_t(7)); }); });
{ double j_86884 = 1.0;
for (; (j_86884 < 4.0); (j_86884 = (j_86884 + 1.0))) {
(void)({ const Value t193389 = K_86871; ({ const Value t193390[] = {({ Value t193392 = ({ Value t193391 = add(X_86872, Value(1.2)); add(t193391, Value((i_86883 * 7.0))); }); add(t193392, Value((j_86884 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t193394 = ({ Value t193393 = add(X_86872, Value(1.24)); add(t193393, Value((i_86883 * 7.0))); }); add(t193394, Value((j_86884 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t193389, NM(741), SITE(126943), t193390, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_86875), 2.0) == 0.0)) {
(void)({ const Value t193395 = K_86871; ({ const Value t193396[] = {Value((num(X_86872) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(921), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t193395, NM(510), SITE(126944), t193396, uint32_t(4)); }); });
}
return undefined;
}
// put 110881
Value w14404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87106 = c[0]; Value y_87107 = c[1]; Value z_87108 = c[2]; Value cx_87109 = c[3]; Value cz_87110 = c[4]; Value q2_87111 = c[5]; Value h4_87112 = c[6]; Value col_87113 = c[7]; Value sway2_87114 = c[8]; Value flip4_87115 = c[9]; 
double W9_87116 = ((num(get(q2_87111, NM(4), SITE(127219))) * num(h4_87112)) / 2.0); double H6_87117 = (num(get(q2_87111, NM(203), SITE(127220))) * num(h4_87112)); Value u0_87118 = ({ Value t193791 = get(q2_87111, NM(569), SITE(127221)); add(t193791, Value((truthy(flip4_87115) ? 0.1235 : 0.0015))); }); Value u1_87119 = ({ Value t193792 = get(q2_87111, NM(569), SITE(127222)); add(t193792, Value((truthy(flip4_87115) ? 0.0015 : 0.1235))); }); Value v0_87120 = add(get(q2_87111, NM(188), SITE(127223)), Value(0.1245)); Value v1_87121 = add(get(q2_87111, NM(188), SITE(127224)), Value(0.001)); Value V5_87122 = listed({listed({Value((-1.0)), Value(0.0), u0_87118, v0_87120}), listed({Value(1.0), Value(0.0), u1_87119, v0_87120}), listed({Value(1.0), Value(1.0), u1_87119, v1_87121}), listed({Value((-1.0)), Value(0.0), u0_87118, v0_87120}), listed({Value(1.0), Value(1.0), u1_87119, v1_87121}), listed({Value((-1.0)), Value(1.0), u0_87118, v1_87121})});
if (({ double t193793 = (num(add(get(self, NM(146), SITE(127225)), Value(6.0))) * 24.0); less(Value(t193793), get(get(self, NM(127), SITE(127226)), NM(3205), SITE(127227)), 1); })) {
return undefined;
}
for (Walk t193794(V5_87122); t193794.next();) { const Value t193795 = listOf(t193794.now()); Value a2_87123 = element(t193795, 0.0); Value b_87124 = element(t193795, 1.0); Value u_87125 = element(t193795, 2.0); Value v_87126 = element(t193795, 3.0);
{
double i_87127 = (num(get(self, NM(146), SITE(127228))) * 6.0); double j_87128 = ((num(get(self, NM(146), SITE(127229))) * 24.0) + 20.0);
(void)({ Value t193797 = get(self, NM(202), SITE(127230)); ({ const Value t193796 = add(x_87106, Value(((num(cx_87109) * num(a2_87123)) * W9_87116))); put(t193797, Value(i_87127), t193796); t193796; }); });
(void)({ Value t193799 = get(self, NM(202), SITE(127231)); ({ const Value t193798 = add(y_87107, Value((num(b_87124) * H6_87117))); put(t193799, Value((i_87127 + 1.0)), t193798); t193798; }); });
(void)({ Value t193801 = get(self, NM(202), SITE(127232)); ({ const Value t193800 = add(z_87108, Value(((num(cz_87110) * num(a2_87123)) * W9_87116))); put(t193801, Value((i_87127 + 2.0)), t193800); t193800; }); });
(void)({ const Value t193802 = u_87125; put(get(self, NM(202), SITE(127233)), Value((i_87127 + 3.0)), t193802); t193802; });
(void)({ const Value t193803 = v_87126; put(get(self, NM(202), SITE(127234)), Value((i_87127 + 4.0)), t193803); t193803; });
(void)({ Value t193806 = get(self, NM(569), SITE(127235)); ({ const Value t193805 = ({ const Value t193804[] = {element(col_87113, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t193804, uint32_t(3)); }); put(t193806, Value(j_87128), t193805); t193805; }); });
(void)({ Value t193809 = get(self, NM(569), SITE(127236)); ({ const Value t193808 = ({ const Value t193807[] = {element(col_87113, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t193807, uint32_t(3)); }); put(t193809, Value((j_87128 + 1.0)), t193808); t193808; }); });
(void)({ Value t193812 = get(self, NM(569), SITE(127237)); ({ const Value t193811 = ({ const Value t193810[] = {element(col_87113, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t193810, uint32_t(3)); }); put(t193812, Value((j_87128 + 2.0)), t193811); t193811; }); });
(void)({ Value t193816 = get(self, NM(569), SITE(127238)); ({ const double t193815 = (({ double t193814 = (num(b_87124) * num(sway2_87114)); (t193814 * num(({ const Value t193813[] = {Value((num(h4_87112) * 0.55))}; call(G.clamp4_256, undefined, t193813, uint32_t(1)); }))); }) * 255.0); put(t193816, Value((j_87128 + 3.0)), Value(t193815)); t193815; }); });
({ const Value t193817 = self; const Value t193819 = get(t193817, NM(146), SITE(127239)); const double t193820 = (num(t193819) + 1.0); set(t193817, NM(146), Value(t193820), SITE(127240)); t193820; });
}
}
return undefined;
}
// function 111591
Value w14559(const Call& c) { (void)c;   const Value side7_87966 = c.fn->held_()[0]; const Value stopNear_87961 = c.fn->held_()[1]; const Value q2_87978 = c.fn->held_()[2];  Value a2_87979 = c[0]; Value b_87980 = c[1]; 
return (truthy(({ const Value t195097 = ({ const bool t195096 = less(side7_87966, Value(0.0), 1); !t195096 ? Value(t195096) : ({ const Value t195095 = ({ const Value t195093[] = {get(a2_87979, NM(78), SITE(127996))}; call(stopNear_87961, undefined, t195093, uint32_t(1)); }); truthy(t195095) ? t195095 : ({ const Value t195094[] = {get(b_87980, NM(78), SITE(127997))}; call(stopNear_87961, undefined, t195094, uint32_t(1)); }); }); }); !truthy(t195097) ? t195097 : Value(false); })) ? null : q2_87978);
}
// function 112164
Value w14682(const Call& c) { (void)c;   const double w_88557 = num(c.fn->held_()[0]); const double h4_88558 = num(c.fn->held_()[1]); const Value t_88559 = c.fn->held_()[2];  Value B13_88561 = c[0]; 
(void)({ const Value t195944 = B13_88561; ({ const Value t195945[] = {Value(((-w_88557) / 2.0)), Value(0.0), Value(w_88557), Value(h4_88558), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t195944, NM(113), SITE(128768), t195945, uint32_t(6)); }); });
(void)({ const Value t195946 = B13_88561; ({ const Value t195947[] = {t_88559, Value(0.0), Value((h4_88558 * 0.27)), Value(Jmin((h4_88558 * 0.72), ((w_88557 * 1.9) / num(lengthOf(t_88559, SITE(128769)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t195946, NM(39), SITE(128770), t195947, uint32_t(5)); }); });
return undefined;
}
// helper 113649
Value w14759(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_7230;
}
// levelAt 115656
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value d_89103 = c[0]; 
return Value((less(d_89103, element(element(G.LEVELS2_3962, 1.0), 0.0), 1) ? 0.0 : (less(d_89103, element(element(G.LEVELS2_3962, 2.0), 0.0), 1) ? 1.0 : (less(d_89103, element(element(G.LEVELS2_3962, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// fold 116078
Value w14899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89370 = c[0]; Value k_89371 = c[1]; 
double a2_89372 = (num(k_89371) * G.PIECE_3950);
return Value(({ double t197667 = (truthy(({ const Value t197662 = self; ({ const Value t197663[] = {Value((num(k_89371) - 1.0))}; invoke(t197662, NM(1718), SITE(130034), t197663, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t197661[] = {Value((num(s2_89370) - a2_89372)), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t197661, uint32_t(3)); })))); Jmax(t197667, (truthy(({ const Value t197665 = self; ({ const Value t197666[] = {add(k_89371, Value(1.0))}; invoke(t197665, NM(1718), SITE(130035), t197666, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t197664[] = {Value(((a2_89372 + G.PIECE_3950) - num(s2_89370))), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t197664, uint32_t(3)); }))))); }));
}
// function 116374
Value w14940(const Call& c) { (void)c;     Value i_89702 = c[0]; 
return Value((equal(get(i_89702, NM(57), SITE(130840)), TX(41)) || (equal(get(i_89702, NM(57), SITE(130841)), TX(42)) && ({ Value t198611 = get(i_89702, NM(137), SITE(130842)); !equal(t198611, ({ 0.0; undefined; })); }))));
}
// function 117338
Value w15118(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_90627 = c.fn->held_()[0];  Value x_90642 = c[0]; 
return Value(({ Value t200500 = ({ const Value t200496 = get(self, NM(3175), SITE(132726)); ({ const Value t200497[] = {add(get(i_90627, NM(1841), SITE(132727)), x_90642), get(i_90627, NM(139), SITE(132728))}; invoke(t200496, NM(54), SITE(132729), t200497, uint32_t(2)); }); }); (num(t200500) - num(({ const Value t200498 = get(self, NM(3175), SITE(132730)); ({ const Value t200499[] = {get(i_90627, NM(1841), SITE(132731)), get(i_90627, NM(139), SITE(132732))}; invoke(t200498, NM(54), SITE(132733), t200499, uint32_t(2)); }); }))); }));
}
// gb 118465
Value w15242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91413 = c[0]; Value y02_91414 = c[1]; Value y12_91415 = c[2]; Value stops2_91416 = c[3]; 
(void)({ const Value t202044 = self; ({ const Value t202045[] = {element(({ const Value t202046[] = {d_91413}; call(G.path3_4003, undefined, t202046, uint32_t(1)); }), 1.0), ({ const Value t202047 = get(self, NM(160), SITE(134357)); ({ const Value t202048[] = {Value(0.0), y02_91414, Value(0.0), y12_91415}; invoke(t202047, NM(295), SITE(134358), t202048, uint32_t(4)); }); }), stops2_91416}; invoke(t202044, NM(3336), SITE(134359), t202045, uint32_t(3)); }); });
return undefined;
}
// sheet5 118800
Value w15263(const Call& c) { (void)c;     Value w_91502 = c[0]; Value h4_91503 = c[1]; 
Value k_91504 = ({ const Value t202198 = global(NM(5), SITE(134453)); ({ const Value t202199[] = {TX(19)}; invoke(t202198, NM(41), SITE(134454), t202199, uint32_t(1)); }); });
(void)({ const Value t202200 = w_91502; set(k_91504, NM(29), t202200, SITE(134455)); t202200; });
(void)({ const Value t202201 = h4_91503; set(k_91504, NM(42), t202201, SITE(134456)); t202201; });
return ({ const Value t202202 = k_91504; ({ const Value t202203[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t202202, NM(43), SITE(134457), t202203, uint32_t(2)); }); });
}
// wipe2 119878
Value w15298(const Call& c) { (void)c;     Value P15_91637 = c[0]; Value y_91638 = c[1]; Value l_91639 = c[2]; Value t202409 = c[3]; if (t202409.undef()) t202409 = Value(true); Value two8_91640 = t202409; 
(void)({ const Value t202410 = P15_91637; ({ const Value t202411[] = {glue({TX(260), Value(((-num(l_91639)) * 0.1)), TX(1), y_91638, TX(241), Value(((-num(l_91639)) * 0.96)), TX(1), add(y_91638, Value(4.0))}), Value(1.0), TX(242), Value(0.9)}; invoke(t202410, NM(204), SITE(134529), t202411, uint32_t(4)); }); });
if (truthy(two8_91640)) {
(void)({ const Value t202412 = P15_91637; ({ const Value t202413[] = {glue({TX(260), Value((num(l_91639) * 0.9)), TX(1), y_91638, TX(241), Value((num(l_91639) * 0.12)), TX(1), add(y_91638, Value(4.4))}), Value(1.0), TX(242), Value(0.9)}; invoke(t202412, NM(204), SITE(134530), t202413, uint32_t(4)); }); });
}
return undefined;
}
// back 121228
Value w15390(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91864 = c[0]; 
(void)({ const Value t203703[] = {P15_91864, TX(9102)}; call(G.line5_4048, undefined, t203703, uint32_t(2)); });
(void)({ const Value t203704[] = {P15_91864, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(9103), Value(true), Value(2.0), TX(8997)}; call(G.lam_7252, undefined, t203704, uint32_t(6)); });
(void)({ const Value t203705 = P15_91864; ({ const Value t203706[] = {({ const Value t203707[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx2_4025, undefined, t203707, uint32_t(5)); }), TX(363)}; invoke(t203705, NM(202), SITE(134901), t203706, uint32_t(2)); }); });
(void)({ const Value t203708 = P15_91864; ({ const Value t203709[] = {TX(362), ({ const Value t203710[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx2_4025, undefined, t203710, uint32_t(5)); })}; invoke(t203708, NM(287), SITE(134902), t203709, uint32_t(2)); }); });
(void)({ const Value t203711 = P15_91864; ({ const Value t203712[] = {({ const Value t203713[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx2_4025, undefined, t203713, uint32_t(5)); }), TX(8997)}; invoke(t203711, NM(127), SITE(134903), t203712, uint32_t(2)); }); });
return undefined;
}
// rear 123441
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92302 = c[0]; 
(void)({ const Value t206053 = P15_92302; ({ const Value t206054[] = {({ const Value t206055[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx2_4025, undefined, t206055, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t206053, NM(202), SITE(135630), t206054, uint32_t(2)); }); });
if (truthy(get(get(P15_92302, NM(143), SITE(135631)), NM(720), SITE(135632)))) {
{
Value q2_92304 = ({ const Value t206056[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_4024, undefined, t206056, uint32_t(4)); });
(void)({ const Value t206057 = P15_92302; ({ const Value t206058[] = {q2_92304, TX(387)}; invoke(t206057, NM(202), SITE(135633), t206058, uint32_t(2)); }); });
(void)({ const Value t206059 = P15_92302; ({ const Value t206060[] = {q2_92304, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206059, NM(266), SITE(135634), t206060, uint32_t(4)); }); });
(void)({ const Value t206061 = P15_92302; ({ const Value t206062[] = {q2_92304, Value(0.5), TX(2576), Value(0.7)}; invoke(t206061, NM(204), SITE(135635), t206062, uint32_t(4)); }); });
}
}
(void)({ const Value t206063[] = {P15_92302, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars3_4137, undefined, t206063, uint32_t(4)); });
(void)({ const Value t206064[] = {P15_92302, Value(34.3), Value(117.0)}; call(G.mirrorglass_4138, undefined, t206064, uint32_t(3)); });
(void)({ const Value t206065[] = {P15_92302, Value(32.0), Value(17.0)}; call(G.tyre_4126, undefined, t206065, uint32_t(3)); });
(void)({ const Value t206066 = P15_92302; ({ const Value t206067[] = {TX(9237), Value(4.0), TX(2581), Value(1.0)}; invoke(t206066, NM(570), SITE(135636), t206067, uint32_t(4)); }); });
(void)({ const Value t206068 = P15_92302; ({ const Value t206069[] = {({ const Value t206070[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov2_4026, undefined, t206070, uint32_t(3)); }), TX(2602)}; invoke(t206068, NM(127), SITE(135637), t206069, uint32_t(2)); }); });
(void)({ const Value t206071[] = {P15_92302, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4127}; call(G.arm_4130, undefined, t206071, uint32_t(5)); });
(void)({ const Value t206072[] = {P15_92302, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_4127}; call(G.leg_4129, undefined, t206072, uint32_t(5)); });
(void)({ const Value t206073 = P15_92302; ({ const Value t206074[] = {({ const Value t206075[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov2_4026, undefined, t206075, uint32_t(4)); }), TX(2602)}; invoke(t206073, NM(202), SITE(135638), t206074, uint32_t(2)); }); });
(void)({ const Value t206076 = P15_92302; ({ const Value t206077[] = {({ const Value t206078[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov2_4026, undefined, t206078, uint32_t(4)); }), TX(242)}; invoke(t206076, NM(202), SITE(135639), t206077, uint32_t(2)); }); });
(void)({ const Value t206079[] = {P15_92302, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_4127}; call(G.trunk2_4131, undefined, t206079, uint32_t(6)); });
if (!truthy(get(get(P15_92302, NM(143), SITE(135640)), NM(720), SITE(135641)))) {
(void)({ const Value t206080 = P15_92302; ({ const Value t206081[] = {TX(9238), Value(0.6), TX(242), Value(0.7)}; invoke(t206080, NM(204), SITE(135642), t206081, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_92302, NM(143), SITE(135643)), NM(720), SITE(135644)))) {
(void)({ const Value t206082 = P15_92302; ({ const Value t206083[] = {({ const Value t206084[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx2_4025, undefined, t206084, uint32_t(5)); }), TX(2632), Value(0.4)}; invoke(t206082, NM(202), SITE(135645), t206083, uint32_t(3)); }); });
}
Value t_92303 = ({ const Value t206085[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_4024, undefined, t206085, uint32_t(4)); });
(void)({ const Value t206086 = P15_92302; ({ const Value t206087[] = {t_92303, TX(387)}; invoke(t206086, NM(202), SITE(135646), t206087, uint32_t(2)); }); });
(void)({ const Value t206088 = P15_92302; ({ const Value t206089[] = {t_92303, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t206088, NM(266), SITE(135647), t206089, uint32_t(4)); }); });
(void)({ const Value t206090 = P15_92302; ({ const Value t206091[] = {t_92303, Value(0.5), TX(2576), Value(0.7)}; invoke(t206090, NM(204), SITE(135648), t206091, uint32_t(4)); }); });
(void)({ const Value t206092 = P15_92302; ({ const Value t206093[] = {TX(47), ({ const Value t206094[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx2_4025, undefined, t206094, uint32_t(5)); })}; invoke(t206092, NM(287), SITE(135649), t206093, uint32_t(2)); }); });
(void)({ const Value t206095 = P15_92302; ({ const Value t206096[] = {TX(1937), ({ const Value t206097[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov2_4026, undefined, t206097, uint32_t(4)); })}; invoke(t206095, NM(287), SITE(135650), t206096, uint32_t(2)); }); });
(void)({ const Value t206098 = P15_92302; ({ const Value t206099[] = {TX(9239), Value(1.4), TX(2581), Value(1.0)}; invoke(t206098, NM(570), SITE(135651), t206099, uint32_t(4)); }); });
(void)({ const Value t206100 = P15_92302; ({ const Value t206101[] = {({ const Value t206102[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_4024, undefined, t206102, uint32_t(4)); }), TX(2581)}; invoke(t206100, NM(202), SITE(135652), t206101, uint32_t(2)); }); });
(void)({ const Value t206103 = P15_92302; ({ const Value t206104[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t206103, NM(631), SITE(135653), t206104, uint32_t(4)); }); });
(void)({ const Value t206105[] = {P15_92302, Value(150.0), TX(387), Value(0.0), TX(2632)}; call(G.lid2_4132, undefined, t206105, uint32_t(5)); });
return undefined;
}
// back 124684
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92520 = c[0]; 
for (Walk t207539(listed({Value(0.0), Value(46.0), Value(92.0)})); t207539.next();) { Value x_92521 = t207539.now();
{
Value d_92522 = ({ const Value t207540[] = {listed({Value((num(x_92521) - (truthy(x_92521) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_92521, Value(5.0)), Value(121.0)}), listed({Value(((num(x_92521) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t207541 = (num(x_92521) * 1.24); (t207541 - (truthy(x_92521) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_4024, undefined, t207540, uint32_t(4)); });
(void)({ const Value t207542 = P15_92520; ({ const Value t207543[] = {d_92522, TX(356)}; invoke(t207542, NM(127), SITE(136144), t207543, uint32_t(2)); }); });
(void)({ const Value t207544 = P15_92520; ({ const Value t207545[] = {glue({TX(260), add(x_92521, Value(5.5)), TX(9166), ({ const Value t207546[] = {Value(((num(x_92521) * 1.24) + 5.5))}; call(G.N4_4022, undefined, t207546, uint32_t(1)); }), TX(9331)}), Value(0.8), TX(242), Value(0.5)}; invoke(t207544, NM(570), SITE(136145), t207545, uint32_t(4)); }); });
}
}
(void)({ const Value t207547 = P15_92520; ({ const Value t207548[] = {({ const Value t207549[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4025, undefined, t207549, uint32_t(5)); }), TX(289)}; invoke(t207547, NM(202), SITE(136146), t207548, uint32_t(2)); }); });
(void)({ const Value t207550 = P15_92520; ({ const Value t207551[] = {({ const Value t207552[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx2_4025, undefined, t207552, uint32_t(5)); }), Value(0.6), TX(2576), Value(0.7)}; invoke(t207550, NM(204), SITE(136147), t207551, uint32_t(4)); }); });
(void)({ const Value t207553 = P15_92520; ({ const Value t207554[] = {({ const Value t207555[] = {Value(168.0), Value(124.0), Value(178.0), Value(127.0), Value(1.0)}; call(G.pan2_4027, undefined, t207555, uint32_t(5)); }), TX(356)}; invoke(t207553, NM(202), SITE(136148), t207554, uint32_t(2)); }); });
(void)({ const Value t207556[] = {P15_92520, ({ const Value t207557[] = {listed({Value((-112.0)), Value(122.0)}), listed({Value(112.0), Value(122.0)}), listed({Value(118.0), Value(140.0)}), listed({Value((-118.0)), Value(140.0)})}; call(G.pp_4024, undefined, t207557, uint32_t(4)); }), Value(function(w15655, "", 0, {P15_92520}, 2))}; call(G.inside9_4032, undefined, t207556, uint32_t(3)); });
(void)({ const Value t207558[] = {P15_92520, Value((-138.0)), Value(92.0), Value(138.0), Value(150.0)}; call(G.dust_4149, undefined, t207558, uint32_t(5)); });
(void)({ const Value t207559[] = {P15_92520, Value(116.0), Value(92.0)}; call(G.moontail_4147, undefined, t207559, uint32_t(3)); });
return undefined;
}
// q2 125740
Value f15702(Value t_92792, Value k_92790) { Globals& G = *now_; 
return ({ const Value t209708[] = {({ const Value t209713 = ({ const Value t209711 = ({ const Value t209709 = t_92792; ({ const Value t209710[] = {TX(231)}; invoke(t209709, NM(20), SITE(136882), t209710, uint32_t(1)); }); }); ({ const Value t209712[] = {Value(function(w15703, "", 1, {k_92790}, 2))}; invoke(t209711, NM(16), SITE(136883), t209712, uint32_t(1)); }); }); ({ const Value t209714[] = {TX(231)}; invoke(t209713, NM(17), SITE(136884), t209714, uint32_t(1)); }); })}; call(G.s_4156, undefined, t209708, uint32_t(1)); });
}
// tube7 126552
Value f15726(Value d_92994, double w_92995, Value P15_92988) { 
(void)({ const Value t211410 = P15_92988; ({ const Value t211411[] = {d_92994, Value((w_92995 + 0.6)), TX(242), Value(0.35)}; invoke(t211410, NM(204), SITE(137492), t211411, uint32_t(4)); }); });
(void)({ const Value t211412 = P15_92988; ({ const Value t211413[] = {d_92994, Value(w_92995), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t211412, NM(204), SITE(137493), t211413, uint32_t(4)); }); });
(void)({ const Value t211414 = P15_92988; ({ const Value t211415[] = {d_92994, Value((w_92995 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t211414, NM(204), SITE(137494), t211415, uint32_t(4)); }); });
(void)({ const Value t211416 = P15_92988; ({ const Value t211417[] = {d_92994, Value((w_92995 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t211416, NM(204), SITE(137495), t211417, uint32_t(4)); }); });
return undefined;
}
// function 126939
Value w15746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93119 = c[0]; 
Value a2_93120 = ({ const Value t212069[] = {s2_93119}; call(G.list2_4178, undefined, t212069, uint32_t(1)); }); Value m3_93121 = ({ const Value t212070[] = {a2_93120}; call(G.flip2_4180, undefined, t212070, uint32_t(1)); });
if (equal(element(element(a2_93120, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t212071 = m3_93121; invoke(t212071, NM(223), SITE(137712), nullptr, uint32_t(0)); });
}
return ({ const Value t212072[] = {({ Arr* t212073 = array(2); spread(t212073, m3_93121); spread(t212073, a2_93120); Value{t212073}; }), Value(false)}; call(G.curve3_4179, undefined, t212072, uint32_t(2)); });
}
// draw 127705
Value w15791(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93385 = c[0]; 
for (Walk t213650(listed({Value((-1.0)), Value(1.0)})); t213650.next();) { Value k_93387 = t213650.now();
(void)({ const Value t213651[] = {P15_93385, listed({listed({Value((num(k_93387) * 5.0)), Value(2.4)}), listed({Value((num(k_93387) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_4193, undefined, t213651, uint32_t(5)); });
}
(void)({ const Value t213652[] = {P15_93385, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_4193, undefined, t213652, uint32_t(5)); });
(void)({ const Value t213653[] = {P15_93385, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_4192, undefined, t213653, uint32_t(4)); });
Value h4_93386 = ({ const Value t213654[] = {TX(10502)}; call(G.half2_4181, undefined, t213654, uint32_t(1)); });
(void)({ const Value t213655 = P15_93385; ({ const Value t213656[] = {h4_93386, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t213655, NM(266), SITE(138246), t213656, uint32_t(4)); }); });
(void)({ const Value t213657 = P15_93385; ({ const Value t213658[] = {h4_93386, Value(0.4), TX(242), Value(0.8)}; invoke(t213657, NM(204), SITE(138247), t213658, uint32_t(4)); }); });
(void)({ const Value t213659 = P15_93385; ({ const Value t213660[] = {({ const Value t213661[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov3_4185, undefined, t213661, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t213659, NM(204), SITE(138248), t213660, uint32_t(4)); }); });
return undefined;
}
// rear 128298
Value w15815(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93466 = c[0]; 
(void)({ const Value t214895 = P15_93466; ({ const Value t214896[] = {({ const Value t214897[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_4186, undefined, t214897, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(242)}), listed({Value(1.0), TX(2581)})})}; invoke(t214895, NM(266), SITE(138651), t214896, uint32_t(4)); }); });
(void)({ const Value t214898 = P15_93466; ({ const Value t214899[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t214898, NM(719), SITE(138652), t214899, uint32_t(3)); }); });
(void)({ const Value t214900 = P15_93466; ({ const Value t214901[] = {({ const Value t214902[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_4186, undefined, t214902, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t214900, NM(266), SITE(138653), t214901, uint32_t(4)); }); });
(void)({ const Value t214903 = P15_93466; ({ const Value t214904[] = {({ const Value t214905[] = {TX(10773)}; call(G.shut_4183, undefined, t214905, uint32_t(1)); }), TX(2602)}; invoke(t214903, NM(202), SITE(138654), t214904, uint32_t(2)); }); });
(void)({ const Value t214906 = P15_93466; ({ const Value t214907[] = {({ const Value t214908[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov3_4185, undefined, t214908, uint32_t(4)); }), TX(242)}; invoke(t214906, NM(202), SITE(138655), t214907, uint32_t(2)); }); });
Value b_93467 = ({ const Value t214909[] = {TX(10774)}; call(G.half2_4181, undefined, t214909, uint32_t(1)); });
(void)({ const Value t214910[] = {P15_93466, b_93467, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_4188, undefined, t214910, uint32_t(6)); });
(void)({ const Value t214911 = P15_93466; ({ const Value t214912[] = {({ const Value t214913[] = {TX(10775)}; call(G.half2_4181, undefined, t214913, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(0.25), TX(289), Value(0.08)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t214911, NM(266), SITE(138656), t214912, uint32_t(4)); }); });
(void)({ const Value t214914 = P15_93466; ({ const Value t214915[] = {({ const Value t214916[] = {TX(10776)}; call(G.arch2_4182, undefined, t214916, uint32_t(1)); }), Value(0.7), TX(363), Value(0.55)}; invoke(t214914, NM(204), SITE(138657), t214915, uint32_t(4)); }); });
(void)({ const Value t214917 = P15_93466; ({ const Value t214918[] = {({ const Value t214919[] = {TX(10777)}; call(G.arch2_4182, undefined, t214919, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.6)}; invoke(t214917, NM(204), SITE(138658), t214918, uint32_t(4)); }); });
(void)({ const Value t214920[] = {P15_93466, ({ const Value t214921[] = {TX(10778)}; call(G.half2_4181, undefined, t214921, uint32_t(1)); }), ({ const Value t214922[] = {TX(10779)}; call(G.half2_4181, undefined, t214922, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane6_4190, undefined, t214920, uint32_t(5)); });
(void)({ const Value t214923 = P15_93466; ({ const Value t214924[] = {({ const Value t214925[] = {TX(10780)}; call(G.arch2_4182, undefined, t214925, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t214923, NM(204), SITE(138659), t214924, uint32_t(4)); }); });
(void)({ const Value t214926 = P15_93466; ({ const Value t214927[] = {({ const Value t214928[] = {TX(10781)}; call(G.half2_4181, undefined, t214928, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(289), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.36)})})}; invoke(t214926, NM(266), SITE(138660), t214927, uint32_t(4)); }); });
(void)({ const Value t214929 = P15_93466; ({ const Value t214930[] = {({ const Value t214931[] = {TX(10782)}; call(G.run4_4184, undefined, t214931, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.8)}; invoke(t214929, NM(570), SITE(138661), t214930, uint32_t(4)); }); });
(void)({ const Value t214932 = P15_93466; ({ const Value t214933[] = {({ const Value t214934[] = {TX(10783)}; call(G.half2_4181, undefined, t214934, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(0.5), TX(289), Value(0.06)}), listed({Value(1.0), TX(1850), Value(0.35)})})}; invoke(t214932, NM(266), SITE(138662), t214933, uint32_t(4)); }); });
(void)({ const Value t214935 = P15_93466; ({ const Value t214936[] = {({ const Value t214937[] = {TX(10784)}; call(G.arch2_4182, undefined, t214937, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.35)}; invoke(t214935, NM(204), SITE(138663), t214936, uint32_t(4)); }); });
(void)({ const Value t214938 = P15_93466; ({ const Value t214939[] = {({ const Value t214940[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov3_4185, undefined, t214940, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t214938, NM(266), SITE(138664), t214939, uint32_t(4)); }); });
(void)({ const Value t214941 = P15_93466; ({ const Value t214942[] = {({ const Value t214943[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov3_4185, undefined, t214943, uint32_t(3)); }), TX(242)}; invoke(t214941, NM(202), SITE(138665), t214942, uint32_t(2)); }); });
(void)({ const Value t214944 = P15_93466; ({ const Value t214945[] = {({ const Value t214946[] = {TX(10785)}; call(G.shut_4183, undefined, t214946, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214944, NM(127), SITE(138666), t214945, uint32_t(2)); }); });
(void)({ const Value t214947 = P15_93466; ({ const Value t214948[] = {({ const Value t214949[] = {TX(10786)}; call(G.shut_4183, undefined, t214949, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t214947, NM(1869), SITE(138667), t214948, uint32_t(4)); }); });
(void)({ const Value t214950 = P15_93466; ({ const Value t214951[] = {TX(1937), ({ const Value t214952[] = {TX(10787)}; call(G.shut_4183, undefined, t214952, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t214950, NM(287), SITE(138668), t214951, uint32_t(3)); }); });
(void)({ const Value t214953 = P15_93466; ({ const Value t214954[] = {TX(47), ({ const Value t214955[] = {TX(10788)}; call(G.shut_4183, undefined, t214955, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t214953, NM(287), SITE(138669), t214954, uint32_t(3)); }); });
(void)({ const Value t214956 = P15_93466; ({ const Value t214957[] = {TX(192), ({ const Value t214958[] = {TX(10789)}; call(G.shut_4183, undefined, t214958, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t214956, NM(287), SITE(138670), t214957, uint32_t(3)); }); });
(void)({ const Value t214959 = P15_93466; ({ const Value t214960[] = {({ const Value t214961[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_4186, undefined, t214961, uint32_t(5)); }), TX(242), Value(0.85)}; invoke(t214959, NM(127), SITE(138671), t214960, uint32_t(3)); }); });
(void)({ const Value t214962 = P15_93466; ({ const Value t214963[] = {({ const Value t214964[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_4186, undefined, t214964, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t214962, NM(127), SITE(138672), t214963, uint32_t(2)); }); });
(void)({ const Value t214965 = P15_93466; ({ const Value t214966[] = {({ const Value t214967[] = {TX(10790)}; call(G.shut_4183, undefined, t214967, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.18)})})}; invoke(t214965, NM(1869), SITE(138673), t214966, uint32_t(4)); }); });
(void)({ const Value t214968 = P15_93466; ({ const Value t214969[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t214968, NM(631), SITE(138674), t214969, uint32_t(4)); }); });
(void)({ const Value t214970 = P15_93466; ({ const Value t214971[] = {({ const Value t214972[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_4186, undefined, t214972, uint32_t(5)); }), TX(242)}; invoke(t214970, NM(202), SITE(138675), t214971, uint32_t(2)); }); });
(void)({ const Value t214973 = P15_93466; ({ const Value t214974[] = {({ const Value t214975[] = {TX(10791)}; call(G.arch2_4182, undefined, t214975, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t214973, NM(204), SITE(138676), t214974, uint32_t(4)); }); });
Value u_93468 = ({ const Value t214976[] = {TX(10792)}; call(G.half2_4181, undefined, t214976, uint32_t(1)); });
(void)({ const Value t214977 = P15_93466; ({ const Value t214978[] = {u_93468, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(242)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t214977, NM(266), SITE(138677), t214978, uint32_t(4)); }); });
(void)({ const Value t214979 = P15_93466; ({ const Value t214980[] = {u_93468, Value(0.4), TX(242), Value(0.7)}; invoke(t214979, NM(204), SITE(138678), t214980, uint32_t(4)); }); });
(void)({ const Value t214981 = P15_93466; ({ const Value t214982[] = {({ const Value t214983[] = {TX(10793)}; call(G.arch2_4182, undefined, t214983, uint32_t(1)); }), Value(0.4), TX(242), Value(0.6)}; invoke(t214981, NM(204), SITE(138679), t214982, uint32_t(4)); }); });
(void)({ const Value t214984 = P15_93466; ({ const Value t214985[] = {({ const Value t214986[] = {TX(10794)}; call(G.run4_4184, undefined, t214986, uint32_t(1)); }), Value(0.55), TX(2576), Value(0.65)}; invoke(t214984, NM(570), SITE(138680), t214985, uint32_t(4)); }); });
return undefined;
}
// rear 128983
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93590 = c[0]; 
(void)({ const Value t216250[] = {P15_93590, ({ const Value t216251[] = {TX(11003)}; call(G.run4_4184, undefined, t216251, uint32_t(1)); }), Value(2.1), TX(2602)}; call(G.tube6_4207, undefined, t216250, uint32_t(4)); });
(void)({ const Value t216252[] = {P15_93590, TX(11004), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216252, uint32_t(5)); });
(void)({ const Value t216253 = P15_93590; ({ const Value t216254[] = {({ const Value t216255[] = {TX(11005)}; call(G.run4_4184, undefined, t216255, uint32_t(1)); }), Value(0.9), TX(2602), Value(1.0)}; invoke(t216253, NM(570), SITE(139100), t216254, uint32_t(4)); }); });
(void)({ const Value t216256 = P15_93590; ({ const Value t216257[] = {({ const Value t216258[] = {TX(11006)}; call(G.half2_4181, undefined, t216258, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t216256, NM(202), SITE(139101), t216257, uint32_t(2)); }); });
Value t_93591 = ({ const Value t216259[] = {TX(11007)}; call(G.half2_4181, undefined, t216259, uint32_t(1)); });
(void)({ const Value t216260 = P15_93590; ({ const Value t216261[] = {t_93591}; invoke(t216260, NM(202), SITE(139102), t216261, uint32_t(1)); }); });
(void)({ const Value t216262 = P15_93590; ({ const Value t216263[] = {t_93591, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(1.0), TX(1850), Value(0.1)})})}; invoke(t216262, NM(266), SITE(139103), t216263, uint32_t(4)); }); });
(void)({ const Value t216264 = P15_93590; ({ const Value t216265[] = {TX(11008), Value(2.0), TX(2602), Value(1.0)}; invoke(t216264, NM(570), SITE(139104), t216265, uint32_t(4)); }); });
(void)({ const Value t216266[] = {P15_93590, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216266, uint32_t(3)); });
(void)({ const Value t216267[] = {P15_93590, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_4199, undefined, t216267, uint32_t(2)); });
(void)({ const Value t216268[] = {P15_93590, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_4199, undefined, t216268, uint32_t(2)); });
(void)({ const Value t216269[] = {P15_93590, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216269, uint32_t(3)); });
(void)({ const Value t216270[] = {P15_93590, Value(154.0)}; call(G.hat3_4202, undefined, t216270, uint32_t(2)); });
(void)({ const Value t216271[] = {P15_93590, ({ const Value t216272[] = {TX(11009)}; call(G.half2_4181, undefined, t216272, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_4200, undefined, t216271, uint32_t(4)); });
(void)({ const Value t216273 = P15_93590; ({ const Value t216274[] = {({ const Value t216275[] = {TX(11010)}; call(G.shut_4183, undefined, t216275, uint32_t(1)); }), TX(263)}; invoke(t216273, NM(127), SITE(139105), t216274, uint32_t(2)); }); });
(void)({ const Value t216276 = P15_93590; ({ const Value t216277[] = {({ const Value t216278[] = {TX(11010)}; call(G.shut_4183, undefined, t216278, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.05)})})}; invoke(t216276, NM(1869), SITE(139106), t216277, uint32_t(4)); }); });
(void)({ const Value t216279 = P15_93590; ({ const Value t216280[] = {({ const Value t216281[] = {TX(11010)}; call(G.shut_4183, undefined, t216281, uint32_t(1)); }), Value(0.35), TX(242), Value(0.6)}; invoke(t216279, NM(570), SITE(139107), t216280, uint32_t(4)); }); });
(void)({ const Value t216282 = P15_93590; ({ const Value t216283[] = {({ const Value t216284[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4185, undefined, t216284, uint32_t(3)); }), TX(2602)}; invoke(t216282, NM(202), SITE(139108), t216283, uint32_t(2)); }); });
(void)({ const Value t216285 = P15_93590; ({ const Value t216286[] = {({ const Value t216287[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4185, undefined, t216287, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t216285, NM(266), SITE(139109), t216286, uint32_t(4)); }); });
(void)({ const Value t216288 = P15_93590; ({ const Value t216289[] = {({ const Value t216290[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov3_4185, undefined, t216290, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t216288, NM(204), SITE(139110), t216289, uint32_t(4)); }); });
(void)({ const Value t216291 = P15_93590; ({ const Value t216292[] = {({ const Value t216293[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov3_4185, undefined, t216293, uint32_t(3)); }), TX(242)}; invoke(t216291, NM(202), SITE(139111), t216292, uint32_t(2)); }); });
(void)({ const Value t216294 = P15_93590; ({ const Value t216295[] = {({ const Value t216296[] = {TX(11011)}; call(G.shut_4183, undefined, t216296, uint32_t(1)); }), TX(2619)}; invoke(t216294, NM(127), SITE(139112), t216295, uint32_t(2)); }); });
(void)({ const Value t216297 = P15_93590; ({ const Value t216298[] = {({ const Value t216299[] = {TX(11011)}; call(G.shut_4183, undefined, t216299, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t216297, NM(1869), SITE(139113), t216298, uint32_t(4)); }); });
(void)({ const Value t216300 = P15_93590; ({ const Value t216301[] = {({ const Value t216302[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov3_4185, undefined, t216302, uint32_t(3)); }), TX(2602)}; invoke(t216300, NM(127), SITE(139114), t216301, uint32_t(2)); }); });
(void)({ const Value t216303 = P15_93590; ({ const Value t216304[] = {({ const Value t216305[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box6_4186, undefined, t216305, uint32_t(5)); }), TX(2602)}; invoke(t216303, NM(202), SITE(139115), t216304, uint32_t(2)); }); });
(void)({ const Value t216306[] = {P15_93590, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_4206, undefined, t216306, uint32_t(4)); });
(void)({ const Value t216307 = P15_93590; ({ const Value t216308[] = {({ const Value t216309[] = {TX(11012)}; call(G.half2_4181, undefined, t216309, uint32_t(1)); }), ({ const Value t216310[] = {P15_93590}; call(G.second3_4208, undefined, t216310, uint32_t(1)); })}; invoke(t216307, NM(202), SITE(139116), t216308, uint32_t(2)); }); });
Value b_93592 = ({ const Value t216311[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box6_4186, undefined, t216311, uint32_t(5)); });
(void)({ const Value t216312 = P15_93590; ({ const Value t216313[] = {b_93592, ({ const Value t216314[] = {P15_93590}; call(G.second3_4208, undefined, t216314, uint32_t(1)); })}; invoke(t216312, NM(202), SITE(139117), t216313, uint32_t(2)); }); });
(void)({ const Value t216315 = P15_93590; ({ const Value t216316[] = {b_93592, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216315, NM(266), SITE(139118), t216316, uint32_t(4)); }); });
(void)({ const Value t216317 = P15_93590; ({ const Value t216318[] = {b_93592, Value(0.4), TX(242), Value(0.6)}; invoke(t216317, NM(204), SITE(139119), t216318, uint32_t(4)); }); });
(void)({ const Value t216319 = P15_93590; ({ const Value t216320[] = {TX(11013), Value(0.35), TX(242), Value(0.5)}; invoke(t216319, NM(204), SITE(139120), t216320, uint32_t(4)); }); });
Value g_93593 = ({ const Value t216321[] = {TX(11014)}; call(G.half2_4181, undefined, t216321, uint32_t(1)); });
(void)({ const Value t216322 = P15_93590; ({ const Value t216323[] = {g_93593}; invoke(t216322, NM(202), SITE(139121), t216323, uint32_t(1)); }); });
(void)({ const Value t216324 = P15_93590; ({ const Value t216325[] = {g_93593, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1850), Value(0.9)}), listed({Value(0.24), TX(1850), Value(0.5)}), listed({Value(0.3), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t216324, NM(266), SITE(139122), t216325, uint32_t(4)); }); });
(void)({ const Value t216326 = P15_93590; ({ const Value t216327[] = {g_93593, Value(0.4), TX(2576), Value(0.7)}; invoke(t216326, NM(204), SITE(139123), t216327, uint32_t(4)); }); });
(void)({ const Value t216328 = P15_93590; ({ const Value t216329[] = {TX(47), ({ const Value t216330[] = {TX(11015)}; call(G.shut_4183, undefined, t216330, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t216328, NM(287), SITE(139124), t216329, uint32_t(3)); }); });
return undefined;
}
// bonnet 129960
Value w15881(const Call& c) { (void)c;     Value P15_93830 = c[0]; 
(void)({ const Value t217844 = P15_93830; ({ const Value t217845[] = {TX(11342), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t217844, NM(266), SITE(139710), t217845, uint32_t(4)); }); });
(void)({ const Value t217846 = P15_93830; ({ const Value t217847[] = {TX(11343), Value(0.4), TX(2576), Value(0.6)}; invoke(t217846, NM(204), SITE(139711), t217847, uint32_t(4)); }); });
(void)({ const Value t217848 = P15_93830; ({ const Value t217849[] = {TX(11344), Value(0.4), TX(2576), Value(0.35)}; invoke(t217848, NM(204), SITE(139712), t217849, uint32_t(4)); }); });
(void)({ const Value t217850 = P15_93830; ({ const Value t217851[] = {TX(11345), Value(0.9), TX(242), Value(1.0)}; invoke(t217850, NM(204), SITE(139713), t217851, uint32_t(4)); }); });
(void)({ const Value t217852 = P15_93830; ({ const Value t217853[] = {TX(11346), Value(0.9), TX(242), Value(1.0)}; invoke(t217852, NM(204), SITE(139714), t217853, uint32_t(4)); }); });
return undefined;
}
// rear 131087
Value w15946(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94172 = c[0]; 
(void)({ const Value t219787 = P15_94172; ({ const Value t219788[] = {Value(72.6), Value(31.6), Value(22.0)}; invoke(t219787, NM(719), SITE(140480), t219788, uint32_t(3)); }); });
(void)({ const Value t219789 = P15_94172; ({ const Value t219790[] = {TX(11732), TX(242)}; invoke(t219789, NM(202), SITE(140481), t219790, uint32_t(2)); }); });
(void)({ const Value t219791[] = {P15_94172, ({ const Value t219792[] = {G.S26_4283}; call(G.hull5_4264, undefined, t219792, uint32_t(1)); }), Value(85.0), Value(141.5), made(SHAPE(2146), {Value(0.34)})}; call(G.shell3_4268, undefined, t219791, uint32_t(5)); });
(void)({ const Value t219793[] = {P15_94172, ({ const Value t219794[] = {listed({listed({Value(0.0), Value(96.6)}), listed({Value(68.4), Value(95.6), Value(1.0)}), listed({Value(69.6), Value(97.6), Value(1.0)}), listed({Value(63.0), Value(118.0)}), listed({Value(58.6), Value(131.4)}), listed({Value(55.4), Value(134.4)}), listed({Value(50.0), Value(135.6)}), listed({Value(0.0), Value(136.8)})})}; call(G.hull5_4264, undefined, t219794, uint32_t(1)); }), ({ const Value t219795[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(65.6), Value(97.6), Value(1.0)}), listed({Value(60.0), Value(117.0)}), listed({Value(55.8), Value(129.8)}), listed({Value(52.4), Value(132.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(0.0), Value(134.8)})})}; call(G.hull5_4264, undefined, t219795, uint32_t(1)); }), Value(97.0), Value(135.0)}; call(G.pane8_4269, undefined, t219793, uint32_t(5)); });
(void)({ const Value t219796 = P15_94172; ({ const Value t219797[] = {({ const Value t219798[] = {listed({listed({Value(0.0), Value(77.4)}), listed({Value(75.0), Value(77.4), Value(1.0)}), listed({Value(73.8), Value(86.0)}), listed({Value(72.0), Value(93.6), Value(1.0)}), listed({Value(0.0), Value(95.4)})})}; call(G.hull5_4264, undefined, t219798, uint32_t(1)); }), Value(77.0), Value(95.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(0.7), TX(289), Value(0.12)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t219796, NM(266), SITE(140482), t219797, uint32_t(4)); }); });
(void)({ const Value t219799 = P15_94172; ({ const Value t219800[] = {TX(11733), Value(0.5), TX(2576), Value(0.75)}; invoke(t219799, NM(570), SITE(140483), t219800, uint32_t(4)); }); });
(void)({ const Value t219801 = P15_94172; ({ const Value t219802[] = {({ const Value t219803[] = {listed({listed({Value(0.0), Value(92.4)}), listed({Value(30.0), Value(92.0)}), listed({Value(70.0), Value(90.4), Value(1.0)}), listed({Value(72.4), Value(92.0)}), listed({Value(72.2), Value(97.2), Value(1.0)}), listed({Value(64.0), Value(98.6)}), listed({Value(0.0), Value(100.4)})})}; call(G.hull5_4264, undefined, t219803, uint32_t(1)); }), Value(90.0), Value(100.4), listed({listed({Value(0.0), listed({Value(14.0), Value(16.0), Value(18.0)})}), listed({Value(0.55), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(0.8), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)})})})}; invoke(t219801, NM(266), SITE(140484), t219802, uint32_t(4)); }); });
(void)({ const Value t219804 = P15_94172; ({ const Value t219805[] = {TX(11734), Value(0.4), TX(2576), Value(0.6)}; invoke(t219804, NM(570), SITE(140485), t219805, uint32_t(4)); }); });
(void)({ const Value t219806 = P15_94172; ({ const Value t219807[] = {({ const Value t219808[] = {Value((-4.6)), Value(72.6), Value(9.2), Value(3.6), Value(0.7)}; call(G.rr_4266, undefined, t219808, uint32_t(5)); }), TX(242)}; invoke(t219806, NM(202), SITE(140486), t219807, uint32_t(2)); }); });
(void)({ const Value t219809 = P15_94172; ({ const Value t219810[] = {({ const Value t219811[] = {Value(0.0), Value(74.4), Value(0.9)}; call(G.el_4267, undefined, t219811, uint32_t(3)); }), TX(2619)}; invoke(t219809, NM(202), SITE(140487), t219810, uint32_t(2)); }); });
(void)({ const Value t219812 = P15_94172; ({ const Value t219813[] = {TX(11735), Value(57.0), Value(77.4), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t219812, NM(266), SITE(140488), t219813, uint32_t(4)); }); });
(void)({ const Value t219814 = P15_94172; ({ const Value t219815[] = {Value(0.0), Value(64.6), Value(52.0), Value(11.0)}; invoke(t219814, NM(631), SITE(140489), t219815, uint32_t(4)); }); });
(void)({ const Value t219816 = P15_94172; ({ const Value t219817[] = {TX(11736), TX(242)}; invoke(t219816, NM(127), SITE(140490), t219817, uint32_t(2)); }); });
(void)({ const Value t219818 = P15_94172; ({ const Value t219819[] = {TX(11737), Value(0.7), TX(363), Value(0.85)}; invoke(t219818, NM(570), SITE(140491), t219819, uint32_t(4)); }); });
(void)({ const Value t219820 = P15_94172; ({ const Value t219821[] = {TX(11738), Value(0.7), TX(363), Value(0.85)}; invoke(t219820, NM(570), SITE(140492), t219821, uint32_t(4)); }); });
(void)({ const Value t219822 = P15_94172; ({ const Value t219823[] = {TX(1937), TX(11739)}; invoke(t219822, NM(287), SITE(140493), t219823, uint32_t(2)); }); });
(void)({ const Value t219824 = P15_94172; ({ const Value t219825[] = {TX(2595), TX(11740)}; invoke(t219824, NM(287), SITE(140494), t219825, uint32_t(2)); }); });
(void)({ const Value t219826 = P15_94172; ({ const Value t219827[] = {TX(11741), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t219826, NM(127), SITE(140495), t219827, uint32_t(2)); }); });
(void)({ const Value t219828 = P15_94172; ({ const Value t219829[] = {TX(11742), Value(0.4), TX(363), Value(0.55)}; invoke(t219828, NM(570), SITE(140496), t219829, uint32_t(4)); }); });
(void)({ const Value t219830 = P15_94172; ({ const Value t219831[] = {TX(4964), TX(11743)}; invoke(t219830, NM(287), SITE(140497), t219831, uint32_t(2)); }); });
(void)({ const Value t219832 = P15_94172; ({ const Value t219833[] = {TX(192), TX(11744)}; invoke(t219832, NM(287), SITE(140498), t219833, uint32_t(2)); }); });
(void)({ const Value t219834 = P15_94172; ({ const Value t219835[] = {TX(11745), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t219834, NM(127), SITE(140499), t219835, uint32_t(2)); }); });
for (Walk t219836(listed({Value(60.3), Value(62.0), Value(63.7), Value(71.2), Value(72.8), Value(74.4)})); t219836.next();) { Value y_94173 = t219836.now();
(void)({ const Value t219837 = P15_94172; ({ const Value t219838[] = {glue({TX(11746), y_94173, TX(11747), y_94173}), Value(0.22), TX(242), Value(0.28)}; invoke(t219837, NM(570), SITE(140500), t219838, uint32_t(4)); }); });
}
(void)({ const Value t219839 = P15_94172; ({ const Value t219840[] = {TX(11748), Value(72.0), Value(76.0), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t219839, NM(1869), SITE(140501), t219840, uint32_t(4)); }); });
(void)({ const Value t219841 = P15_94172; ({ const Value t219842[] = {TX(11749), Value(0.7), TX(2576), Value(0.8)}; invoke(t219841, NM(204), SITE(140502), t219842, uint32_t(4)); }); });
(void)({ const Value t219843 = P15_94172; ({ const Value t219844[] = {({ const Value t219845[] = {listed({listed({Value(0.0), Value(46.4)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(84.8), Value(48.0)}), listed({Value(84.6), Value(52.4), Value(1.0)}), listed({Value(0.0), Value(54.0)})})}; call(G.hull5_4264, undefined, t219845, uint32_t(1)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.78), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t219843, NM(266), SITE(140503), t219844, uint32_t(4)); }); });
(void)({ const Value t219846 = P15_94172; ({ const Value t219847[] = {({ const Value t219848[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(82.0), Value(41.0), Value(1.0)}), listed({Value(82.6), Value(46.4), Value(1.0)}), listed({Value(0.0), Value(46.4)})})}; call(G.hull5_4264, undefined, t219848, uint32_t(1)); }), Value(40.0), Value(46.4), listed({listed({Value(0.0), TX(1850), Value(0.0)}), listed({Value(1.0), TX(1850), Value(0.75)})})}; invoke(t219846, NM(266), SITE(140504), t219847, uint32_t(4)); }); });
(void)({ const Value t219849 = P15_94172; ({ const Value t219850[] = {TX(11750), Value(0.4), TX(2576), Value(0.5)}; invoke(t219849, NM(204), SITE(140505), t219850, uint32_t(4)); }); });
(void)({ const Value t219851 = P15_94172; ({ const Value t219852[] = {TX(11751), Value(0.35), TX(2576), Value(0.3)}; invoke(t219851, NM(204), SITE(140506), t219852, uint32_t(4)); }); });
(void)({ const Value t219853 = P15_94172; ({ const Value t219854[] = {TX(11752), TX(242)}; invoke(t219853, NM(202), SITE(140507), t219854, uint32_t(2)); }); });
(void)({ const Value t219855 = P15_94172; ({ const Value t219856[] = {Value(5.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t219855, NM(898), SITE(140508), t219856, uint32_t(5)); }); });
(void)({ const Value t219857 = P15_94172; ({ const Value t219858[] = {Value(12.9), Value(31.0), Value(3.1), Value(3.1), Value(false)}; invoke(t219857, NM(898), SITE(140509), t219858, uint32_t(5)); }); });
(void)({ const Value t219859 = P15_94172; ({ const Value t219860[] = {TX(11753), Value(54.0), Value(79.0), listed({listed({Value(0.0), TX(289), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t219859, NM(1869), SITE(140510), t219860, uint32_t(4)); }); });
return undefined;
}
// bonnet 131656
Value w15964(const Call& c) { (void)c;     Value P15_94261 = c[0]; 
Value d_94262 = TX(11951);
(void)({ const Value t220859 = P15_94261; ({ const Value t220860[] = {d_94262, Value((-31.0)), Value((-17.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t220859, NM(266), SITE(140887), t220860, uint32_t(4)); }); });
(void)({ const Value t220861 = P15_94261; ({ const Value t220862[] = {TX(11952), Value(0.8), TX(242), Value(0.9)}; invoke(t220861, NM(204), SITE(140888), t220862, uint32_t(4)); }); });
(void)({ const Value t220863 = P15_94261; ({ const Value t220864[] = {TX(11953), Value(0.8), TX(242), Value(0.9)}; invoke(t220863, NM(204), SITE(140889), t220864, uint32_t(4)); }); });
return undefined;
}
// dash 134170
Value w16057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94959 = c[0]; 
Value T5_94960 = TX(12798);
(void)({ const Value t225091 = P15_94959; ({ const Value t225092[] = {T5_94960, listed({Value(29.0), Value(31.0), Value(32.0)})}; invoke(t225091, NM(202), SITE(142560), t225092, uint32_t(2)); }); });
(void)({ const Value t225093 = P15_94959; ({ const Value t225094[] = {TX(12799), Value((-32.0)), Value((-19.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(130.0)}), Value(0.75)})})}; invoke(t225093, NM(266), SITE(142561), t225094, uint32_t(4)); }); });
Value B13_94961 = TX(12800);
(void)({ const Value t225095 = P15_94959; ({ const Value t225096[] = {B13_94961, Value((-31.6)), Value((-24.4)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(0.35), listed({Value(92.0), Value(96.0), Value(98.0)})}), listed({Value(0.62), listed({Value(176.0), Value(178.0), Value(176.0)})}), listed({Value(0.8), listed({Value(132.0), Value(135.0), Value(135.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t225095, NM(266), SITE(142562), t225096, uint32_t(4)); }); });
(void)({ const Value t225097 = P15_94959; ({ const Value t225098[] = {B13_94961, Value(0.4), TX(242), Value(0.9)}; invoke(t225097, NM(204), SITE(142563), t225098, uint32_t(4)); }); });
for (Walk t225099(listed({listed({Value(33.0), Value(15.0)}), listed({Value(51.0), Value(15.0)}), listed({Value(101.0), Value(17.0)})})); t225099.next();) { const Value t225100 = listOf(t225099.now()); Value x_94964 = element(t225100, 0.0); Value w_94965 = element(t225100, 1.0);
{
(void)({ const Value t225101 = P15_94959; ({ const Value t225102[] = {({ const Value t225103[] = {x_94964, Value((-28.0)), w_94965, Value(3.8), Value(0.8)}; call(G.box7_4235, undefined, t225103, uint32_t(5)); }), TX(242)}; invoke(t225101, NM(202), SITE(142564), t225102, uint32_t(2)); }); });
{ double i_94966 = 1.0;
for (; (i_94966 < 6.0); (i_94966 = (i_94966 + 1.0))) {
(void)({ const Value t225105 = P15_94959; ({ const Value t225106[] = {glue({TX(260), Value(({ double t225107 = (num(x_94964) - (num(w_94965) / 2.0)); (t225107 + ((num(w_94965) * i_94966) / 6.0)); })), TX(12801), Value(({ double t225108 = (num(x_94964) - (num(w_94965) / 2.0)); (t225108 + ((num(w_94965) * i_94966) / 6.0)); })), TX(12802)}), Value(0.3), TX(2603), Value(0.6)}; invoke(t225105, NM(204), SITE(142565), t225106, uint32_t(4)); }); });
} }
(void)({ const Value t225109 = P15_94959; ({ const Value t225110[] = {glue({TX(260), Value(((num(x_94964) - (num(w_94965) / 2.0)) + 0.6)), TX(12803), Value((num(add(x_94964, Value((num(w_94965) / 2.0)))) - 0.6)), TX(12804)}), Value(0.35), TX(2619), Value(0.5)}; invoke(t225109, NM(204), SITE(142566), t225110, uint32_t(4)); }); });
}
}
(void)({ const Value t225111 = P15_94959; ({ const Value t225112[] = {({ const Value t225113[] = {Value(112.4), Value((-28.0)), Value(2.5)}; call(G.ell_4234, undefined, t225113, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(49.0)})}; invoke(t225111, NM(202), SITE(142567), t225112, uint32_t(2)); }); });
(void)({ const Value t225114 = P15_94959; ({ const Value t225115[] = {({ const Value t225116[] = {Value(112.4), Value((-28.0)), Value(1.5)}; call(G.ell_4234, undefined, t225116, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.7)}; invoke(t225114, NM(204), SITE(142568), t225115, uint32_t(4)); }); });
(void)({ const Value t225117 = P15_94959; ({ const Value t225118[] = {({ const Value t225119[] = {Value((-50.0)), Value((-30.4)), Value(11.0), Value(7.4), Value(2.0)}; call(G.box7_4235, undefined, t225119, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t225117, NM(202), SITE(142569), t225118, uint32_t(2)); }); });
(void)({ const Value t225120 = P15_94959; ({ const Value t225121[] = {({ const Value t225122[] = {Value((-50.0)), Value((-30.4)), Value(9.6), Value(6.0), Value(1.6)}; call(G.box7_4235, undefined, t225122, uint32_t(5)); }), TX(242)}; invoke(t225120, NM(202), SITE(142570), t225121, uint32_t(2)); }); });
{ double k_94967 = (-1.0);
for (; (k_94967 < 2.0); (k_94967 = (k_94967 + 1.0))) {
(void)({ const Value t225124 = P15_94959; ({ const Value t225125[] = {glue({TX(12805), Value(((-30.4) + (k_94967 * 1.7))), TX(12806), Value(((-30.4) + (k_94967 * 1.7)))}), Value(0.4), TX(2603), Value(0.7)}; invoke(t225124, NM(204), SITE(142571), t225125, uint32_t(4)); }); });
} }
(void)({ const Value t225126 = P15_94959; ({ const Value t225127[] = {TX(12807), listed({Value(116.0), Value(22.0), Value(27.0)})}; invoke(t225126, NM(202), SITE(142572), t225127, uint32_t(2)); }); });
(void)({ const Value t225128 = P15_94959; ({ const Value t225129[] = {TX(12807), Value((-46.0)), Value((-33.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t225128, NM(266), SITE(142573), t225129, uint32_t(4)); }); });
(void)({ const Value t225130 = P15_94959; ({ const Value t225131[] = {TX(12808), Value(0.5), TX(242), Value(0.8)}; invoke(t225130, NM(204), SITE(142574), t225131, uint32_t(4)); }); });
Value C6_94962 = TX(12809);
(void)({ const Value t225132 = P15_94959; ({ const Value t225133[] = {C6_94962, listed({Value(21.0), Value(22.0), Value(23.0)})}; invoke(t225132, NM(202), SITE(142575), t225133, uint32_t(2)); }); });
(void)({ const Value t225134 = P15_94959; ({ const Value t225135[] = {C6_94962, Value(0.4), TX(242), Value(0.8)}; invoke(t225134, NM(204), SITE(142576), t225135, uint32_t(4)); }); });
for (Walk t225136(listed({TX(12810), TX(12811)})); t225136.next();) { Value d_94968 = t225136.now();
{
(void)({ const Value t225137 = P15_94959; ({ const Value t225138[] = {d_94968, Value((-62.0)), Value((-33.0)), listed({listed({Value(0.0), listed({Value(82.0), Value(80.0), Value(76.0)})}), listed({Value(0.6), listed({Value(166.0), Value(163.0), Value(156.0)})}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(113.0)})})})}; invoke(t225137, NM(266), SITE(142577), t225138, uint32_t(4)); }); });
(void)({ const Value t225139 = P15_94959; ({ const Value t225140[] = {d_94968, Value(0.3), TX(242), Value(0.8)}; invoke(t225139, NM(204), SITE(142578), t225140, uint32_t(4)); }); });
}
}
for (Walk t225141(listed({listed({Value(29.0), Value((-37.0))}), listed({Value(28.4), Value((-41.0))}), listed({Value(28.2), Value((-45.4))}), listed({Value(57.4), Value((-37.0))}), listed({Value(58.6), Value((-41.0))}), listed({Value(59.6), Value((-45.4))})})); t225141.next();) { const Value t225142 = listOf(t225141.now()); Value x_94969 = element(t225142, 0.0); Value y_94970 = element(t225142, 1.0);
{
(void)({ const Value t225143 = P15_94959; ({ const Value t225144[] = {({ const Value t225145[] = {x_94969, y_94970, Value(1.2), Value(0.95)}; call(G.ell_4234, undefined, t225145, uint32_t(4)); }), TX(242)}; invoke(t225143, NM(202), SITE(142579), t225144, uint32_t(2)); }); });
(void)({ const Value t225146 = P15_94959; ({ const Value t225147[] = {({ const Value t225148[] = {x_94969, add(y_94970, Value(0.1)), Value(0.5), Value(0.15)}; call(G.ell_4234, undefined, t225148, uint32_t(4)); }), TX(263), Value(0.7)}; invoke(t225146, NM(202), SITE(142580), t225147, uint32_t(3)); }); });
}
}
(void)({ const Value t225149 = P15_94959; ({ const Value t225150[] = {({ const Value t225151[] = {Value(43.0), Value((-39.0)), Value(21.0), Value(8.0), Value(0.8)}; call(G.box7_4235, undefined, t225151, uint32_t(5)); }), TX(242)}; invoke(t225149, NM(202), SITE(142581), t225150, uint32_t(2)); }); });
(void)({ const Value t225152 = P15_94959; ({ const Value t225153[] = {({ const Value t225154[] = {Value(43.0), Value((-38.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box7_4235, undefined, t225154, uint32_t(5)); }), listed({Value(26.0), Value(40.0), Value(50.0)})}; invoke(t225152, NM(202), SITE(142582), t225153, uint32_t(2)); }); });
(void)({ const Value t225155 = P15_94959; ({ const Value t225156[] = {({ const Value t225157[] = {Value(36.4), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t225157, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225155, NM(202), SITE(142583), t225156, uint32_t(2)); }); });
(void)({ const Value t225158 = P15_94959; ({ const Value t225159[] = {({ const Value t225160[] = {Value(49.6), Value((-46.4)), Value(7.0), Value(3.2), Value(0.4)}; call(G.box7_4235, undefined, t225160, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225158, NM(202), SITE(142584), t225159, uint32_t(2)); }); });
(void)({ const Value t225161 = P15_94959; ({ const Value t225162[] = {({ const Value t225163[] = {Value(43.0), Value((-46.6)), Value(3.4), Value(2.7)}; call(G.ell_4234, undefined, t225163, uint32_t(4)); }), TX(2619)}; invoke(t225161, NM(202), SITE(142585), t225162, uint32_t(2)); }); });
(void)({ const Value t225164 = P15_94959; ({ const Value t225165[] = {({ const Value t225166[] = {Value(43.0), Value((-46.6)), Value(2.5), Value(2.0)}; call(G.ell_4234, undefined, t225166, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t225164, NM(202), SITE(142586), t225165, uint32_t(2)); }); });
(void)({ const Value t225167[] = {P15_94959, Value(43.0), Value((-52.0)), Value(19.0), Value(4.0), Value(4.0)}; call(G.slats2_4261, undefined, t225167, uint32_t(6)); });
Value H6_94963 = TX(12812);
(void)({ const Value t225168 = P15_94959; ({ const Value t225169[] = {H6_94963, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t225168, NM(202), SITE(142587), t225169, uint32_t(2)); }); });
(void)({ const Value t225170 = P15_94959; ({ const Value t225171[] = {H6_94963, Value((-25.0)), Value((-15.6)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(134.0), Value(139.0), Value(142.0)}), Value(0.9)})})}; invoke(t225170, NM(266), SITE(142588), t225171, uint32_t(4)); }); });
(void)({ const Value t225172 = P15_94959; ({ const Value t225173[] = {TX(12813), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t225172, NM(202), SITE(142589), t225173, uint32_t(2)); }); });
(void)({ const Value t225174[] = {P15_94959, Value(50.0), Value(18.0), Value(22.0), Value(6.4)}; call(G.mirror7_4240, undefined, t225174, uint32_t(5)); });
(void)({ const Value t225175 = P15_94959; ({ const Value t225176[] = {({ const Value t225177[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4235, undefined, t225177, uint32_t(5)); }), listed({Value(150.0), Value(152.0), Value(150.0)})}; invoke(t225175, NM(202), SITE(142590), t225176, uint32_t(2)); }); });
(void)({ const Value t225178 = P15_94959; ({ const Value t225179[] = {({ const Value t225180[] = {Value(23.6), Value((-23.0)), Value(3.6), Value(3.4), Value(1.2)}; call(G.box7_4235, undefined, t225180, uint32_t(5)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t225178, NM(204), SITE(142591), t225179, uint32_t(4)); }); });
{ double i_94971 = (-1.0);
for (; (i_94971 < 2.0); (i_94971 = (i_94971 + 1.0))) {
(void)({ const Value t225182 = P15_94959; ({ const Value t225183[] = {glue({TX(260), Value((23.6 + i_94971)), TX(12814), Value((23.6 + i_94971)), TX(12599)}), Value(0.25), TX(242), Value(0.6)}; invoke(t225182, NM(204), SITE(142592), t225183, uint32_t(4)); }); });
} }
return undefined;
}
// draw 134218
Value w16058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94972 = c[0]; 
for (Walk t225184(listed({Value((-1.0)), Value(1.0)})); t225184.next();) { Value s2_94975 = t225184.now();
{
Value d_94976 = glue({TX(260), Value((num(s2_94975) * 9.6)), TX(12815), Value((num(s2_94975) * 13.4)), TX(12816), Value((num(s2_94975) * 14.4)), TX(12817), Value((num(s2_94975) * 11.6)), TX(12818)});
(void)({ const Value t225185 = P15_94972; ({ const Value t225186[] = {d_94976, listed({Value(186.0), Value(189.0), Value(188.0)})}; invoke(t225185, NM(202), SITE(142593), t225186, uint32_t(2)); }); });
(void)({ const Value t225187 = P15_94972; ({ const Value t225188[] = {d_94976, Value(0.3), TX(2576), Value(0.8)}; invoke(t225187, NM(204), SITE(142594), t225188, uint32_t(4)); }); });
}
}
Value R5_94973 = TX(12819);
(void)({ const Value t225189 = P15_94972; ({ const Value t225190[] = {R5_94973, Value(2.8), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0)}; invoke(t225189, NM(204), SITE(142595), t225190, uint32_t(4)); }); });
{
Value c2_94977 = get(P15_94972, NM(160), SITE(142596));
(void)({ const Value t225191 = c2_94977; invoke(t225191, NM(35), SITE(142597), nullptr, uint32_t(0)); });
(void)({ Value t225193; t225193 = ({ const Value t225194 = c2_94977; const Value t225195 = get(t225194, NM(708), SITE(142598)); if (t225195.none()) goto L225192; ({ const Value t225196[] = {listed({Value(0.55), Value(0.55)})}; call(t225195, t225194, t225196, uint32_t(1)); }); }); L225192: t225193; });
(void)({ const Value t225197 = P15_94972; ({ const Value t225198[] = {R5_94973, Value(2.2), listed({Value(82.0), Value(86.0), Value(88.0)}), Value(0.5)}; invoke(t225197, NM(204), SITE(142599), t225198, uint32_t(4)); }); });
(void)({ const Value t225199 = c2_94977; invoke(t225199, NM(40), SITE(142600), nullptr, uint32_t(0)); });
}
(void)({ const Value t225200 = P15_94972; ({ const Value t225201[] = {TX(12820), Value(0.5), TX(263), Value(0.5)}; invoke(t225200, NM(204), SITE(142601), t225201, uint32_t(4)); }); });
for (Walk t225202(listed({Value((-1.0)), Value(1.0)})); t225202.next();) { Value s2_94978 = t225202.now();
{
Value G17_94980 = glue({TX(260), f16059(listed({listed({Value(11.0), Value(11.0)})}), s2_94978), TX(2599), f16059(listed({listed({Value(14.4), Value(9.4)}), listed({Value(18.2), Value(4.0)}), listed({Value(18.5), Value(0.0)})}), s2_94978), TX(2599), f16059(listed({listed({Value(18.4), Value((-4.0))}), listed({Value(17.4), Value((-7.0))}), listed({Value(16.0), Value((-8.4))})}), s2_94978), TX(241), f16059(listed({listed({Value(12.6), Value((-7.4))})}), s2_94978), TX(2599), f16059(listed({listed({Value(11.0), Value((-7.6))}), listed({Value(9.0), Value((-8.4))}), listed({Value(8.0), Value((-7.6))})}), s2_94978), TX(2599), f16059(listed({listed({Value(8.4), Value((-4.6))}), listed({Value(11.4), Value((-4.0))}), listed({Value(13.4), Value(0.0)})}), s2_94978), TX(2599), f16059(listed({listed({Value(14.0), Value(3.0)}), listed({Value(11.0), Value(6.0)}), listed({Value(9.4), Value(8.6)})}), s2_94978), TX(262)});
(void)({ const Value t225203 = P15_94972; ({ const Value t225204[] = {G17_94980, listed({Value(142.0), Value(24.0), Value(32.0)})}; invoke(t225203, NM(202), SITE(142602), t225204, uint32_t(2)); }); });
(void)({ const Value t225205 = P15_94972; ({ const Value t225206[] = {G17_94980, Value(({ double t225207 = (num(s2_94978) * 8.0); Jmin(t225207, (num(s2_94978) * 18.5)); })), Value(({ double t225208 = (num(s2_94978) * 8.0); Jmax(t225208, (num(s2_94978) * 18.5)); })), (less(s2_94978, Value(0.0), 1) ? listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.08)}), listed({Value(1.0), TX(242), Value(0.4)})}) : listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.4), TX(263), Value(0.08)}), listed({Value(1.0), TX(242), Value(0.3)})}))}; invoke(t225205, NM(1868), SITE(142603), t225206, uint32_t(4)); }); });
(void)({ const Value t225209 = P15_94972; ({ const Value t225210[] = {G17_94980, Value(0.3), TX(242), Value(0.7)}; invoke(t225209, NM(204), SITE(142604), t225210, uint32_t(4)); }); });
}
}
Value F7_94974 = TX(12821);
(void)({ const Value t225211 = P15_94972; ({ const Value t225212[] = {F7_94974, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(96.0), Value(93.0), Value(88.0)})}), listed({Value(0.5), listed({Value(178.0), Value(174.0), Value(166.0)})}), listed({Value(1.0), listed({Value(136.0), Value(133.0), Value(127.0)})})})}; invoke(t225211, NM(266), SITE(142605), t225212, uint32_t(4)); }); });
(void)({ const Value t225213 = P15_94972; ({ const Value t225214[] = {F7_94974, Value(0.3), TX(2576), Value(0.7)}; invoke(t225213, NM(204), SITE(142606), t225214, uint32_t(4)); }); });
(void)({ const Value t225215 = P15_94972; ({ const Value t225216[] = {({ const Value t225217[] = {Value(0.0), Value((-13.4)), Value(3.4), Value(1.0), Value(0.2)}; call(G.box7_4235, undefined, t225217, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(58.0)})}; invoke(t225215, NM(202), SITE(142607), t225216, uint32_t(2)); }); });
(void)({ const Value t225218 = P15_94972; ({ const Value t225219[] = {({ const Value t225220[] = {Value(0.0), Value((-2.0)), Value(6.9)}; call(G.ell_4234, undefined, t225220, uint32_t(3)); }), TX(242)}; invoke(t225218, NM(202), SITE(142608), t225219, uint32_t(2)); }); });
(void)({ const Value t225221 = P15_94972; ({ const Value t225222[] = {({ const Value t225223[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4234, undefined, t225223, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t225221, NM(202), SITE(142609), t225222, uint32_t(2)); }); });
(void)({ const Value t225224 = P15_94972; ({ const Value t225225[] = {({ const Value t225226[] = {Value(0.0), Value((-2.0)), Value(6.5)}; call(G.ell_4234, undefined, t225226, uint32_t(3)); }), Value((-9.0)), Value(5.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.45)})})}; invoke(t225224, NM(266), SITE(142610), t225225, uint32_t(4)); }); });
(void)({ const Value t225227 = P15_94972; ({ const Value t225228[] = {({ const Value t225229[] = {Value(0.0), Value((-2.0)), Value(2.6), Value(1.8)}; call(G.ell_4234, undefined, t225229, uint32_t(4)); }), TX(363)}; invoke(t225227, NM(202), SITE(142611), t225228, uint32_t(2)); }); });
(void)({ const Value t225230 = P15_94972; ({ const Value t225231[] = {({ const Value t225232[] = {Value(0.0), Value((-2.0)), Value(2.1), Value(1.35)}; call(G.ell_4234, undefined, t225232, uint32_t(4)); }), listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t225230, NM(202), SITE(142612), t225231, uint32_t(2)); }); });
for (Walk t225233(listed({Value((-8.9)), Value(8.9)})); t225233.next();) { Value x_94984 = t225233.now();
{
(void)({ const Value t225234 = P15_94972; ({ const Value t225235[] = {({ const Value t225236[] = {x_94984, Value(0.9), Value(1.45)}; call(G.ell_4234, undefined, t225236, uint32_t(3)); }), TX(242)}; invoke(t225234, NM(202), SITE(142613), t225235, uint32_t(2)); }); });
(void)({ const Value t225237 = P15_94972; ({ const Value t225238[] = {({ const Value t225239[] = {x_94984, Value(0.9), Value(1.45)}; call(G.ell_4234, undefined, t225239, uint32_t(3)); }), Value(0.25), TX(2619), Value(0.7)}; invoke(t225237, NM(204), SITE(142614), t225238, uint32_t(4)); }); });
}
}
return undefined;
}
// front 135812
Value w16122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95318 = c[0]; 
(void)({ const Value t228279 = P15_95318; ({ const Value t228280[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t228279, NM(719), SITE(143666), t228280, uint32_t(3)); }); });
if (!truthy(get(get(P15_95318, NM(143), SITE(143667)), NM(1120), SITE(143668)))) {
{
Value W9_95327 = TX(13382);
(void)({ const Value t228281 = P15_95318; ({ const Value t228282[] = {W9_95327, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t228281, NM(202), SITE(143669), t228282, uint32_t(2)); }); });
(void)({ const Value t228283 = P15_95318; ({ const Value t228284[] = {W9_95327, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t228283, NM(266), SITE(143670), t228284, uint32_t(4)); }); });
(void)({ const Value t228285 = P15_95318; ({ const Value t228286[] = {TX(13381), TX(387)}; invoke(t228285, NM(127), SITE(143671), t228286, uint32_t(2)); }); });
}
}
Value H6_95319 = ({ const Value t228287[] = {TX(13383)}; call(G.half2_4181, undefined, t228287, uint32_t(1)); });
(void)({ const Value t228288 = P15_95318; ({ const Value t228289[] = {H6_95319, TX(387)}; invoke(t228288, NM(202), SITE(143672), t228289, uint32_t(2)); }); });
(void)({ const Value t228290 = P15_95318; ({ const Value t228291[] = {H6_95319, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(242), Value(0.34)}), listed({Value(0.6), TX(242), Value(0.14)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t228290, NM(266), SITE(143673), t228291, uint32_t(4)); }); });
Value B13_95320 = ({ const Value t228292[] = {TX(13384)}; call(G.half2_4181, undefined, t228292, uint32_t(1)); });
(void)({ const Value t228293 = P15_95318; ({ const Value t228294[] = {B13_95320, TX(387)}; invoke(t228293, NM(202), SITE(143674), t228294, uint32_t(2)); }); });
(void)({ const Value t228295 = P15_95318; ({ const Value t228296[] = {B13_95320, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.14), TX(242), Value(0.08)}), listed({Value(0.3), TX(263), Value(0.1)}), listed({Value(0.46), TX(263), Value(0.02)}), listed({Value(0.6), TX(263), Value(0.2)}), listed({Value(0.64), TX(242), Value(0.1)}), listed({Value(0.8), TX(242), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.36)})})}; invoke(t228295, NM(266), SITE(143675), t228296, uint32_t(4)); }); });
(void)({ const Value t228297 = P15_95318; ({ const Value t228298[] = {B13_95320, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(242), Value(0.32)}), listed({Value(0.06), TX(242), Value(0.06)}), listed({Value(0.16), TX(263), Value(0.16)}), listed({Value(0.27), TX(242), Value(0.1)}), listed({Value(0.5), TX(263), Value(0.06)}), listed({Value(0.73), TX(242), Value(0.1)}), listed({Value(0.84), TX(263), Value(0.16)}), listed({Value(0.94), TX(242), Value(0.06)}), listed({Value(1.0), TX(242), Value(0.32)})})}; invoke(t228297, NM(1868), SITE(143676), t228298, uint32_t(4)); }); });
for (Walk t228299(listed({Value(1.0), Value((-1.0))})); t228299.next();) { Value s2_95328 = t228299.now();
(void)({ const Value t228300 = P15_95318; ({ const Value t228301[] = {({ const Value t228302[] = {glue({Value((num(s2_95328) * 58.0)), TX(13385), Value((num(s2_95328) * 64.0)), TX(13386), Value((num(s2_95328) * 58.0)), TX(13387), Value((num(s2_95328) * 50.0)), TX(13388), Value((num(s2_95328) * 43.0)), TX(13388), Value((num(s2_95328) * 48.0)), TX(13319)})}; call(G.shut_4183, undefined, t228302, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(242), Value(0.02)}), listed({Value(0.6), TX(242), Value(0.13)}), listed({Value(1.0), TX(242), Value(0.24)})})}; invoke(t228300, NM(266), SITE(143677), t228301, uint32_t(4)); }); });
}
(void)({ const Value t228303 = P15_95318; ({ const Value t228304[] = {({ const Value t228305[] = {TX(13389)}; call(G.run4_4184, undefined, t228305, uint32_t(1)); }), Value(0.45), TX(242), Value(0.45)}; invoke(t228303, NM(204), SITE(143678), t228304, uint32_t(4)); }); });
Value n3_95321 = ({ const Value t228306[] = {TX(13390)}; call(G.shut_4183, undefined, t228306, uint32_t(1)); });
(void)({ const Value t228307 = P15_95318; ({ const Value t228308[] = {n3_95321, TX(356)}; invoke(t228307, NM(202), SITE(143679), t228308, uint32_t(2)); }); });
(void)({ const Value t228309 = P15_95318; ({ const Value t228310[] = {n3_95321, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(263), Value(0.25)}), listed({Value(0.4), TX(242), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.85)})})}; invoke(t228309, NM(266), SITE(143680), t228310, uint32_t(4)); }); });
Value F7_95322 = ({ const Value t228311[] = {TX(13391)}; call(G.half2_4181, undefined, t228311, uint32_t(1)); }); Value g_95323 = ({ const Value t228312[] = {TX(13392)}; call(G.half2_4181, undefined, t228312, uint32_t(1)); });
(void)({ const Value t228313[] = {P15_95318, F7_95322, g_95323, Value(66.0), Value(96.0)}; call(G.pane6_4190, undefined, t228313, uint32_t(5)); });
(void)({ const Value t228314 = P15_95318; ({ const Value t228315[] = {({ const Value t228316[] = {TX(13393)}; call(G.shut_4183, undefined, t228316, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(263), Value(0.03)}), listed({Value(1.0), TX(263), Value(0.13)})})}; invoke(t228314, NM(266), SITE(143681), t228315, uint32_t(4)); }); });
(void)({ const Value t228317 = P15_95318; ({ const Value t228318[] = {({ const Value t228319[] = {TX(13394)}; call(G.run4_4184, undefined, t228319, uint32_t(1)); }), Value(1.1), TX(242), Value(0.95)}; invoke(t228317, NM(204), SITE(143682), t228318, uint32_t(4)); }); });
(void)({ const Value t228320 = P15_95318; ({ const Value t228321[] = {({ const Value t228322[] = {TX(13395)}; call(G.run4_4184, undefined, t228322, uint32_t(1)); }), Value(0.3), TX(2603), Value(0.5)}; invoke(t228320, NM(204), SITE(143683), t228321, uint32_t(4)); }); });
{ double i_95329 = 0.0;
for (; (i_95329 < 5.0); (i_95329 = (i_95329 + 1.0))) {
{
double y_95330 = (57.6 + (i_95329 * 1.75)); double a2_95331 = (66.0 + (i_95329 * 0.6)); double b_95332 = (92.0 - (i_95329 * 1.7));
(void)({ const Value t228324 = P15_95318; ({ const Value t228325[] = {glue({TX(260), Value(a2_95331), TX(1), Value(y_95330), TX(241), Value(b_95332), TX(1), Value((y_95330 - 0.5))}), Value(0.8), TX(242), Value(0.62)}; invoke(t228324, NM(570), SITE(143684), t228325, uint32_t(4)); }); });
(void)({ const Value t228326 = P15_95318; ({ const Value t228327[] = {glue({TX(260), Value(a2_95331), TX(1), Value((y_95330 + 0.55)), TX(241), Value(b_95332), TX(1), Value((y_95330 + 0.05))}), Value(0.3), TX(263), Value(0.45)}; invoke(t228326, NM(570), SITE(143685), t228327, uint32_t(4)); }); });
}
} }
Value L3_95324 = ({ const Value t228328[] = {TX(13396)}; call(G.shut_4183, undefined, t228328, uint32_t(1)); });
(void)({ const Value t228329 = P15_95318; ({ const Value t228330[] = {L3_95324, TX(387)}; invoke(t228329, NM(127), SITE(143686), t228330, uint32_t(2)); }); });
(void)({ const Value t228331 = P15_95318; ({ const Value t228332[] = {L3_95324, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(242), Value(0.12)}), listed({Value(0.5), TX(242), Value(0.34)}), listed({Value(1.0), TX(242), Value(0.5)})})}; invoke(t228331, NM(1869), SITE(143687), t228332, uint32_t(4)); }); });
(void)({ const Value t228333 = P15_95318; ({ const Value t228334[] = {({ const Value t228335[] = {TX(13397)}; call(G.shut_4183, undefined, t228335, uint32_t(1)); }), TX(242), Value(0.16)}; invoke(t228333, NM(127), SITE(143688), t228334, uint32_t(3)); }); });
for (Walk t228336(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t228336.next();) { const Value t228337 = listOf(t228336.now()); Value r_95333 = element(t228337, 0.0); Value c2_95334 = element(t228337, 1.0);
(void)({ const Value t228338 = P15_95318; ({ const Value t228339[] = {({ const Value t228340[] = {Value(86.0), Value(43.0), r_95333}; call(G.ov3_4185, undefined, t228340, uint32_t(3)); }), c2_95334}; invoke(t228338, NM(127), SITE(143689), t228339, uint32_t(2)); }); });
}
(void)({ const Value t228341 = P15_95318; ({ const Value t228342[] = {TX(212), ({ const Value t228343[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov3_4185, undefined, t228343, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t228341, NM(287), SITE(143690), t228342, uint32_t(3)); }); });
(void)({ const Value t228344 = P15_95318; ({ const Value t228345[] = {({ const Value t228346[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov3_4185, undefined, t228346, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t228344, NM(1869), SITE(143691), t228345, uint32_t(4)); }); });
(void)({ const Value t228347 = P15_95318; ({ const Value t228348[] = {TX(13398), Value(0.25), TX(2603), Value(0.5)}; invoke(t228347, NM(570), SITE(143692), t228348, uint32_t(4)); }); });
(void)({ const Value t228349 = P15_95318; ({ const Value t228350[] = {TX(1937), ({ const Value t228351[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov3_4185, undefined, t228351, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t228349, NM(287), SITE(143693), t228350, uint32_t(3)); }); });
(void)({ const Value t228352 = P15_95318; ({ const Value t228353[] = {({ const Value t228354[] = {TX(13399)}; call(G.shut_4183, undefined, t228354, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(263), Value(0.02)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228352, NM(1869), SITE(143694), t228353, uint32_t(4)); }); });
(void)({ const Value t228355 = P15_95318; ({ const Value t228356[] = {({ const Value t228357[] = {TX(13400)}; call(G.shut_4183, undefined, t228357, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(263), Value(0.16)}), listed({Value(1.0), TX(263), Value(0.0)})})}; invoke(t228355, NM(1869), SITE(143695), t228356, uint32_t(4)); }); });
(void)({ const Value t228358 = P15_95318; ({ const Value t228359[] = {L3_95324, Value(0.5), TX(242), Value(0.7)}; invoke(t228358, NM(570), SITE(143696), t228359, uint32_t(4)); }); });
for (Walk t228360(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t228360.next();) { const Value t228361 = listOf(t228360.now()); Value x_95335 = element(t228361, 0.0); Value y_95336 = element(t228361, 1.0);
(void)({ const Value t228362 = P15_95318; ({ const Value t228363[] = {({ const Value t228364[] = {x_95335, y_95336, Value(0.5)}; call(G.ov3_4185, undefined, t228364, uint32_t(3)); }), TX(242), Value(0.8)}; invoke(t228362, NM(127), SITE(143697), t228363, uint32_t(3)); }); });
}
Value M7_95325 = ({ const Value t228365[] = {TX(13401)}; call(G.half2_4181, undefined, t228365, uint32_t(1)); });
(void)({ const Value t228366 = P15_95318; ({ const Value t228367[] = {M7_95325, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t228366, NM(202), SITE(143698), t228367, uint32_t(2)); }); });
(void)({ const Value t228368 = P15_95318; ({ const Value t228369[] = {M7_95325, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t228368, NM(266), SITE(143699), t228369, uint32_t(4)); }); });
(void)({ const Value t228370 = P15_95318; ({ const Value t228371[] = {TX(13402), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t228370, NM(570), SITE(143700), t228371, uint32_t(4)); }); });
(void)({ const Value t228372 = P15_95318; ({ const Value t228373[] = {({ const Value t228374[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box6_4186, undefined, t228374, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t228372, NM(202), SITE(143701), t228373, uint32_t(2)); }); });
(void)({ const Value t228375 = P15_95318; ({ const Value t228376[] = {({ const Value t228377[] = {TX(13403)}; call(G.half2_4181, undefined, t228377, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t228375, NM(204), SITE(143702), t228376, uint32_t(4)); }); });
Value S37_95326 = ({ const Value t228378[] = {TX(13404)}; call(G.half2_4181, undefined, t228378, uint32_t(1)); });
(void)({ const Value t228379 = P15_95318; ({ const Value t228380[] = {S37_95326, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t228379, NM(202), SITE(143703), t228380, uint32_t(2)); }); });
(void)({ const Value t228381 = P15_95318; ({ const Value t228382[] = {S37_95326, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.8), TX(263), Value(0.04)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t228381, NM(266), SITE(143704), t228382, uint32_t(4)); }); });
return undefined;
}
// add9 136764
Value w16214(const Call& c) { (void)c;     Value a2_95859 = c[0]; Value b_95860 = c[1]; Value t229844 = c[2]; if (t229844.undef()) t229844 = Value(1.0); Value k_95861 = t229844; 
return ({ const Value t229845 = a2_95859; ({ const Value t229846[] = {Value(function(w16215, "", 2, {b_95860, k_95861}, 2))}; invoke(t229845, NM(16), SITE(144058), t229846, uint32_t(1)); }); });
}
// e 136816
Value f16232(Value l_95914) { 
return ({ const Value t229935 = l_95914; !truthy(t229935) ? t229935 : listed({element(l_95914, 0.0), element(l_95914, 2.0), element(l_95914, 3.0)}); });
}
// function 136848
Value w16245(const Call& c) { (void)c;   const double a2_95963 = num(c.fn->held_()[0]);  Value v_95964 = c[0]; 
return Value((num(v_95964) * std::cos(a2_95963)));
}
// far 137985
Value w16391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96557 = c[0]; Value wide4_96558 = c[1]; Value O2_96559 = c[2]; 
Value gl_96560 = get(self, NM(339), SITE(145396)); Value N8_96561 = get(get(get(self, NM(1425), SITE(145397)), NM(1731), SITE(145398)), NM(218), SITE(145399));
(void)({ const Value t231373 = gl_96560; ({ const Value t231374[] = {TX(8683), made(SHAPE(457), {Value(0.0)})}; invoke(t231373, NM(760), SITE(145400), t231374, uint32_t(2)); }); });
Box* was_96562 = box(null);

for (Walk t231375(({ const Value t231377 = ({ Arr* t231376 = array(1); spread(t231376, wide4_96558); Value{t231376}; }); ({ const Value t231378[] = {Value(function(w16393, "", 2, {}, 2))}; invoke(t231377, NM(68), SITE(145401), t231378, uint32_t(1)); }); })); t231375.next();) { Value q2_96568 = t231375.now();
{ Value n3_96569 = lengthOf(get(q2_96568, NM(467), SITE(145402)), SITE(145403));
for (; truthy(({ const double t231380 = num(n3_96569); n3_96569 = Value((t231380 - 1.0)); t231380; })); ) {
{
Value i_96570 = ({ Value t231381 = get(q2_96568, NM(467), SITE(145404)); element(t231381, n3_96569); });
if ((!truthy(({ Value t231383; t231383 = ({ const Value t231384 = i_96570; if (t231384.none()) goto L231382; get(t231384, NM(265), SITE(145405)); }); L231382: t231383; })) || !equal(get(get(i_96570, NM(265), SITE(145406)), NM(57), SITE(145407)), TX(8683)))) {
continue;
}
Value f3_96571 = ({ const Value t231385 = N8_96561; ({ const Value t231386[] = {Value(std::floor(({ Value t231387 = get(i_96570, NM(114), SITE(145408)); (num(t231387) / G.CHUNK_3764); })))}; invoke(t231385, NM(197), SITE(145409), t231386, uint32_t(1)); }); });
if (truthy(({ Value t231389; t231389 = ({ const Value t231391 = ({ const Value t231390 = f3_96571; if (t231390.none()) goto L231388; get(t231390, NM(467), SITE(145410)); }); ({ const Value t231392[] = {Value(function(w16394, "", 1, {}, 2))}; invoke(t231391, NM(56), SITE(145411), t231392, uint32_t(1)); }); }); L231388: t231389; }))) {
continue;
}
(void)f16392(q2_96568, i_96570, was_96562, gl_96560, O2_96559);
}
} }
}
for (Walk t231393(near13_96557); t231393.next();) { Value q2_96573 = t231393.now();
for (Walk t231394(get(q2_96573, NM(467), SITE(145412))); t231394.next();) { Value i_96574 = t231394.now();
if (truthy(({ const Value t231399 = ({ const Value t231398 = ({ Value t231396; t231396 = ({ const Value t231397 = i_96574; if (t231397.none()) goto L231395; get(t231397, NM(265), SITE(145413)); }); L231395: t231396; }); !truthy(t231398) ? t231398 : get(i_96574, NM(153), SITE(145414)); }); !truthy(t231399) ? t231399 : Value(equal(get(get(i_96574, NM(265), SITE(145415)), NM(57), SITE(145416)), TX(8683))); }))) {
(void)f16392(q2_96573, i_96574, was_96562, gl_96560, O2_96559);
}
}
}
(void)({ const Value t231400 = self; invoke(t231400, NM(1622), SITE(145417), nullptr, uint32_t(0)); });
return undefined;
}
// veils 138182
Value w16411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96736 = c[0]; Value wide4_96737 = c[1]; Value O2_96738 = c[2]; 
Value gl_96739 = get(self, NM(339), SITE(145646)); Value g_96740 = get(gl_96739, NM(266), SITE(145647));
bool any2_96741 = false;
for (Walk t231755(listed({({ const Value t231757 = ({ Arr* t231756 = array(1); spread(t231756, wide4_96737); Value{t231756}; }); ({ const Value t231758[] = {Value(function(w16412, "", 2, {}, 2))}; invoke(t231757, NM(68), SITE(145648), t231758, uint32_t(1)); }); }), near13_96736})); t231755.next();) { Value l_96744 = t231755.now();
for (Walk t231759(l_96744); t231759.next();) { Value q2_96745 = t231759.now();
for (Walk t231760(get(q2_96745, NM(467), SITE(145649))); t231760.next();) { Value i_96746 = t231760.now();
if (truthy(({ const Value t231764 = ({ Value t231762; t231762 = ({ const Value t231763 = i_96746; if (t231763.none()) goto L231761; get(t231763, NM(265), SITE(145650)); }); L231761: t231762; }); !truthy(t231764) ? t231764 : Value(equal(get(get(i_96746, NM(265), SITE(145651)), NM(57), SITE(145652)), TX(2452))); }))) {
{
if (!any2_96741) {
{
(void)(any2_96741 = true);
(void)({ const Value t231765 = gl_96739; ({ const Value t231766[] = {TX(2452)}; invoke(t231765, NM(760), SITE(145653), t231766, uint32_t(1)); }); });
(void)({ const Value t231767 = g_96740; ({ const Value t231768[] = {Value(false)}; invoke(t231767, NM(1738), SITE(145654), t231768, uint32_t(1)); }); });
}
}
Value k_96747 = ({ const Value t231769 = get(q2_96745, NM(1849), SITE(145655)); !t231769.none() ? t231769 : Value(1.0); });
if ((!equal(l_96744, near13_96736) && less(k_96747, Value(0.0), 0))) {
continue;
}
(void)({ k_96747; undefined; });
(void)({ const Value t231770 = gl_96739; ({ const Value t231771[] = {TX(642), ({ const Value t231772[] = {q2_96745}; call(O2_96738, undefined, t231772, uint32_t(1)); })}; invoke(t231770, NM(200), SITE(145656), t231771, uint32_t(2)); }); });
(void)({ const Value t231773 = gl_96739; ({ const Value t231774[] = {get(i_96746, NM(265), SITE(145657))}; invoke(t231773, NM(334), SITE(145658), t231774, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(75), SITE(145659)), SITE(145660)))) {
{
Value n3_96748 = ({ const Value t231775 = self; invoke(t231775, NM(1623), SITE(145661), nullptr, uint32_t(0)); });
if (truthy(n3_96748)) {
{
if (!any2_96741) {
{
(void)(any2_96741 = true);
(void)({ const Value t231776 = gl_96739; ({ const Value t231777[] = {TX(2452)}; invoke(t231776, NM(760), SITE(145662), t231777, uint32_t(1)); }); });
(void)({ const Value t231778 = g_96740; ({ const Value t231779[] = {Value(false)}; invoke(t231778, NM(1738), SITE(145663), t231779, uint32_t(1)); }); });
}
}
(void)({ const Value t231780 = gl_96739; ({ const Value t231781[] = {TX(642), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231780, NM(200), SITE(145664), t231781, uint32_t(2)); }); });
(void)({ const Value t231782 = gl_96739; ({ const Value t231783[] = {TX(2452), get(self, NM(1125), SITE(145665)), n3_96748}; invoke(t231782, NM(942), SITE(145666), t231783, uint32_t(3)); }); });
}
}
}
}
if (any2_96741) {
(void)({ const Value t231784 = g_96740; ({ const Value t231785[] = {Value(true)}; invoke(t231784, NM(1738), SITE(145667), t231785, uint32_t(1)); }); });
}
return undefined;
}
// stands2 139315
Value w16460(const Call& c) { (void)c;     Value o_97081 = c[0]; Value H6_97082 = c[1]; 
return (truthy(get(o_97081, NM(1433), SITE(146491))) ? listed({made(SHAPE(2211), {get(o_97081, NM(78), SITE(146483)), ({ const Value t232735[] = {get(o_97081, NM(78), SITE(146484))}; call(H6_97082, undefined, t232735, uint32_t(1)); }), Value(std::atan((({ Value t232738 = ({ const Value t232736[] = {add(get(o_97081, NM(78), SITE(146485)), Value(1.0))}; call(H6_97082, undefined, t232736, uint32_t(1)); }); (num(t232738) - num(({ const Value t232737[] = {Value((num(get(o_97081, NM(78), SITE(146486))) - 1.0))}; call(H6_97082, undefined, t232737, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t232740 = get(o_97081, NM(164), SITE(146487)); Value t232741 = get(o_97081, NM(727), SITE(146488)); Value t232742 = get(o_97081, NM(78), SITE(146489)); f706(t232740, t232741, t232742, ({ const Value t232739 = get(o_97081, NM(145), SITE(146490)); truthy(t232739) ? t232739 : Value(1.0); }), H6_97082); }));
}
// function 139478
Value w16477(const Call& c) { (void)c;     Value a2_97185 = c[0]; Value b_97186 = c[1]; 
return Value(({ Value t233199 = get(b_97186, NM(248), SITE(146930)); (num(t233199) - num(get(a2_97185, NM(248), SITE(146931)))); }));
}
// function 141366
Value w16682(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_98385 = c.fn->held_()[0];  Value p_98388 = c[0]; Value i_98389 = c[1]; 
return listed({Value(({ Value t236212 = element(p_98388, 0.0); (num(t236212) * num(get(self, NM(78), SITE(149430)))); })), element(p_98388, 1.0), Value((equal(i_98389, Value(0.0)) || equal(i_98389, Value((num(lengthOf(b_98385, SITE(149431))) - 1.0)))))});
}
// before 142358
Value w16750(const Call& c) { (void)c;     Value D10_98642 = c[0]; Value P15_98643 = c[1]; Value isFar_98644 = c[2]; 
Value p_98645 = (truthy(isFar_98644) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t237481 = P15_98643; ({ const Value t237482[] = {({ const Value t237483 = D10_98642; ({ const Value t237484[] = {p_98645, Value(false)}; invoke(t237483, NM(254), SITE(150068), t237484, uint32_t(2)); }); }), Value(1.7), TX(356), Value(1.0)}; invoke(t237481, NM(204), SITE(150069), t237482, uint32_t(4)); }); });
(void)({ const Value t237485 = P15_98643; ({ const Value t237486[] = {({ const Value t237487 = D10_98642; ({ const Value t237488[] = {({ const Value t237489 = p_98645; ({ const Value t237490[] = {Value(function(w16751, "", 1, {}, 2))}; invoke(t237489, NM(16), SITE(150070), t237490, uint32_t(1)); }); }), Value(false)}; invoke(t237487, NM(254), SITE(150071), t237488, uint32_t(2)); }); }), Value(0.5), TX(242), Value(0.9)}; invoke(t237485, NM(204), SITE(150072), t237486, uint32_t(4)); }); });
if (!truthy(isFar_98644)) {
{
(void)({ const Value t237491 = P15_98643; ({ const Value t237492[] = {({ const Value t237493 = D10_98642; ({ const Value t237494[] = {TX(13741)}; invoke(t237493, NM(254), SITE(150073), t237494, uint32_t(1)); }); }), TX(242)}; invoke(t237491, NM(202), SITE(150074), t237492, uint32_t(2)); }); });
}
}
return undefined;
}
// cut3 142982
double f16788(Value m4_98774, Value L3_98769, Value half6_98764) { 
double n3_98775 = 0.0;
for (Walk t238223(L3_98769); t238223.next();) { Value q2_98776 = t238223.now();
for (Walk t238224(listed({Value(((num(m4_98774) - num(half6_98764)) - 0.8)), add(add(m4_98774, half6_98764), Value(0.8))})); t238224.next();) { Value e_98777 = t238224.now();
if ((({ Value t238225 = element(q2_98776, 0.0); less(t238225, Value((num(e_98777) - 0.15)), 0); }) && ({ Value t238226 = element(q2_98776, 1.0); less(t238226, add(e_98777, Value(0.15)), 1); }))) {
(n3_98775 = (n3_98775 + 1.0));
}
}
}
return n3_98775;
}
// function 143481
Value w16845(const Call& c) { (void)c;     Value v_99043 = c[0]; 
return Value((num(v_99043) * 0.4));
}
// exhale 144912
Value w16946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_99446 = c[0]; Value life_99447 = c[1]; Value size2_99448 = c[2]; Value t239948 = c[3]; if (t239948.undef()) t239948 = Value(1.0); Value push_99449 = t239948; 
if (truthy(get(self, NM(1234), SITE(151882)))) {
{
double f3_99454 = (1.0 - num(({ const Value t239949[] = {Value(((num(({ const Value t239950 = get(self, NM(2214), SITE(151883)); truthy(t239950) ? t239950 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp19_4647, undefined, t239949, uint32_t(1)); })));
if (((f3_99454 <= 0.0) || less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(f3_99454), 1))) {
return undefined;
}
(void)(life_99447 = Value((num(life_99447) * (0.3 + (0.25 * f3_99454)))));
(void)(size2_99448 = Value((num(size2_99448) * (0.5 + (0.25 * f3_99454)))));
(void)(push_99449 = Value(1.6));
}
}
Value g_99450 = get(self, NM(3236), SITE(151884)); Value x_99451 = get(self, NM(255), SITE(151885)); bool up6_99452 = equal(get(self, NM(57), SITE(151886)), TX(1615)); Value n3_99453 = lengthOf(get(g_99450, NM(1787), SITE(151887)), SITE(151888));
{ double i_99455 = (less(n3_99453, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * num(n3_99453))) | i32(0.0)) : 0.0); double k_99456 = 0.0;
for (; (k_99456 < Jmin(num(n3_99453), 2.0)); (k_99456 = (k_99456 + 1.0)), (void)(i_99455 = Jmod((i_99455 + 1.0), num(n3_99453)))) {
{
Value q2_99457 = ({ Value t239952 = get(g_99450, NM(1787), SITE(151889)); element(t239952, i_99455); });
(void)({ const Value t239953 = self; ({ const Value t239954[] = {get(q2_99457, NM(7), SITE(151890)), get(q2_99457, NM(8), SITE(151891))}; invoke(t239953, NM(1071), SITE(151892), t239954, uint32_t(2)); }); });
(void)({ const Value t239955 = self; ({ const Value t239956[] = {type_99446, add(x_99451, get(self, NM(1881), SITE(151893))), get(self, NM(3511), SITE(151894)), Value(({ Value t239959 = get(self, NM(188), SITE(151895)); (num(t239959) - ({ Value t239958 = (up6_99452 ? Value(0.3) : ({ const Value t239957[] = {Value(0.6), Value(1.6)}; call(G.between3_3856, undefined, t239957, uint32_t(2)); })); (num(t239958) * num(push_99449)); })); })), (up6_99452 ? Value(({ Value t239961 = ({ const Value t239960[] = {Value(1.2), Value(2.4)}; call(G.between3_3856, undefined, t239960, uint32_t(2)); }); (num(t239961) * num(push_99449)); })) : ({ const Value t239962[] = {Value(0.0), Value(0.35)}; call(G.between3_3856, undefined, t239962, uint32_t(2)); })), Value(({ Value t239964 = life_99447; (num(t239964) * num(({ const Value t239963[] = {Value(0.8), Value(1.2)}; call(G.between3_3856, undefined, t239963, uint32_t(2)); }))); })), size2_99448}; invoke(t239955, NM(946), SITE(151896), t239956, uint32_t(7)); }); });
}
} }
return undefined;
}
// pen7 146230
Value w17033(const Call& c) { (void)c;   const Value k_100140 = c.fn->held_()[0]; const double more8_100169 = num(c.fn->held_()[1]); const Value x_100137 = c.fn->held_()[2]; const Value col_100170 = c.fn->held_()[3]; const Value at15_100162 = c.fn->held_()[4];  Value r_100172 = c[0]; Value l2_100173 = restArgs(c, 1); 
(void)({ const double t242221 = ((num(r_100172) * num(k_100140)) + more8_100169); set(x_100137, NM(183), Value(t242221), SITE(153803)); t242221; });
(void)({ const Value t242222 = col_100170; set(x_100137, NM(179), t242222, SITE(153804)); t242222; });
(void)({ const Value t242223 = x_100137; invoke(t242223, NM(180), SITE(153805), nullptr, uint32_t(0)); });
(void)({ const Value t242224 = l2_100173; ({ const Value t242225[] = {Value(function(w17034, "", 2, {x_100137, at15_100162}, 2))}; invoke(t242224, NM(21), SITE(153806), t242225, uint32_t(1)); }); });
(void)({ const Value t242226 = x_100137; invoke(t242226, NM(184), SITE(153807), nullptr, uint32_t(0)); });
return undefined;
}
// outside 146726
Value w17067(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(57), SITE(154393)), TX(13898)) && less(get(get(self, NM(254), SITE(154394)), NM(190), SITE(154395)), Value(0.8), 1)));
}
// wide 147424
Value w17118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100795 = c[0]; Value box10_100796 = c[1]; Value q2_100797 = c[2]; 
double more8_100798 = (truthy(get(q2_100797, NM(1847), SITE(155231))) ? 0.5 : 1.0); double base10_100799 = (truthy(get(q2_100797, NM(2050), SITE(155232))) ? 0.33 : 0.29); Value C6_100800 = ({ const bool t243828 = equal(get(q2_100797, NM(1380), SITE(155233)), Value(2.0)); !t243828 ? Value(t243828) : ({ Value t243826; t243826 = ({ const Value t243827 = element(G.ENDS2_4370, i_100795); if (t243827.none()) goto L243825; get(t243827, NM(1489), SITE(155234)); }); L243825: t243826; }); });
if (!truthy(C6_100800)) {
return Value((base10_100799 + (more8_100798 * (equal(get(q2_100797, NM(1380), SITE(155239)), Value(0.0)) ? (truthy(get(q2_100797, NM(2050), SITE(155235))) ? 0.11 : 0.025) : (truthy(({ const bool t243830 = equal(get(q2_100797, NM(1380), SITE(155238)), Value(1.0)); !t243830 ? Value(t243830) : ({ const Value t243829[] = {i_100795}; call(G.lensOf_4629, undefined, t243829, uint32_t(1)); }); })) ? (truthy(get(q2_100797, NM(2050), SITE(155236))) ? 0.09 : 0.07) : (truthy(get(q2_100797, NM(2050), SITE(155237))) ? 0.17 : 0.13))))));
}
return ({ const Value t243831[] = {Value(({ double t243835 = (-num(({ const Value t243832 = G.Cab_4613; ({ const Value t243833[] = {i_100795, box10_100796, ({ const Value t243834[] = {box10_100796}; call(G.scaleOf_4737, undefined, t243834, uint32_t(1)); }), q2_100797}; invoke(t243832, NM(3622), SITE(155240), t243833, uint32_t(4)); }); }))); (t243835 / num(get(box10_100796, NM(203), SITE(155241)))); })), Value(base10_100799), Value((truthy(get(q2_100797, NM(2050), SITE(155242))) ? 0.48 : 0.42))}; call(G.clamp21_4735, undefined, t243831, uint32_t(3)); });
}
// free 147453
Value w17127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_100829 = c[0]; Value t_100830 = c[1]; Value r_100831 = c[2]; Value b_100832 = c[3]; Value words2_100833 = c[4]; 
return (truthy(get(self, NM(2472), SITE(155273))) ? ({ const Value t243874 = ({ Arr* t243871 = array(2); spread(t243871, ({ const Value t243872 = get(get(self, NM(1489), SITE(155268)), NM(951), SITE(155269)); truthy(t243872) ? t243872 : Value(array()); })); spread(t243871, (truthy(words2_100833) ? Value(array()) : ({ const Value t243873 = get(get(self, NM(1489), SITE(155270)), NM(3508), SITE(155271)); truthy(t243873) ? t243873 : Value(array()); }))); Value{t243871}; }); ({ const Value t243875[] = {Value(function(w17128, "", 2, {t_100830, b_100832, r_100831}, 2)), l_100829}; invoke(t243874, NM(470), SITE(155272), t243875, uint32_t(2)); }); }) : l_100829);
}
// overlook 147704
Value w17158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_100954 = c[0]; Value t_100955 = c[1]; Value dt_100956 = c[2]; Value w_100957 = c[3]; Value k0_100958 = c[4]; 
Value c2_100959 = (truthy(({ Value t244310; t244310 = ({ const Value t244311 = get(self, NM(3628), SITE(155775)); if (t244311.none()) goto L244309; get(t244311, NM(151), SITE(155776)); }); L244309: t244310; })) ? get(get(self, NM(3628), SITE(155773)), NM(586), SITE(155774)) : null); double to2_100960 = (truthy(({ const Value t244317 = ({ const Value t244315 = ({ Value t244313; t244313 = ({ const Value t244314 = c2_100959; if (t244314.none()) goto L244312; get(t244314, NM(2055), SITE(155777)); }); L244312: t244313; }); !truthy(t244315) ? t244315 : Value(!less(get(t_100955, NM(1820), SITE(155778)), Value(0.0), 1)); }); !truthy(t244317) ? t244317 : Value(less(({ const Value t244316 = get(t_100955, NM(1819), SITE(155779)); truthy(t244316) ? t244316 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_100961 = ({ const Value t244318 = get(self, NM(3603), SITE(155780)); truthy(t244318) ? t244318 : Value(0.0); }); double u_100962 = ({ const double t244319 = (less(Value(to2_100960), o_100961, 1) ? Jmin(1.0, num(add(o_100961, Value((num(dt_100956) * 0.9))))) : Jmax(0.0, (num(o_100961) - (num(dt_100956) * 0.9)))); set(self, NM(3603), Value(t244319), SITE(155781)); t244319; });
if (((u_100962 <= 0.0) || !truthy(({ Value t244321; t244321 = ({ const Value t244322 = c2_100959; if (t244322.none()) goto L244320; get(t244322, NM(54), SITE(155782)); }); L244320: t244321; })))) {
return cam_100954;
}
double e_100963 = ((u_100962 * u_100962) * (3.0 - (2.0 * u_100962)));
return ({ Obj* t244323 = object(4); copyInto(t244323, cam_100954); t244323->put(NM(54), f17159(get(cam_100954, NM(54), SITE(155783)), Value(0.28), e_100963)); t244323->put(NM(3521), ({ Value t244325 = get(cam_100954, NM(3521), SITE(155784)); f17159(t244325, ({ const Value t244324 = get(t_100955, NM(1819), SITE(155785)); truthy(t244324) ? t244324 : Value(0.0); }), e_100963); })); t244323->put(NM(1377), ({ Value t244327 = get(cam_100954, NM(1377), SITE(155786)); f17159(t244327, Value(Jmax(0.6, Jmin(1.1, (({ double t244326 = (0.4 * num(w_100957)); (t244326 / num(get(c2_100959, NM(54), SITE(155787)))); }) / num(k0_100958))))), e_100963); })); Value{t244323}; });
}
// add 148406
Value w17223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_101257 = c[0]; 
double id_101258 = ({ const Value t245407 = G.D8_4777; const double t245409 = num(get(t245407, NM(526), SITE(156844))); const double t245410 = (t245409 + 1.0); set(t245407, NM(526), Value(t245410), SITE(156845)); t245409; }); Value from3_101259 = ({ const Value t245411[] = {get(G.D8_4777, NM(577), SITE(156846))}; call(G.pre_4773, undefined, t245411, uint32_t(1)); }); Value n3_101260 = ({ const Value t245416 = ({ const Value t245414 = ({ const Value t245413 = ({ const Value t245412 = name_101257; truthy(t245412) ? t245412 : TX(2); }); invoke(t245413, NM(611), SITE(156847), nullptr, uint32_t(0)); }); ({ const Value t245415[] = {Value(0.0), Value(18.0)}; invoke(t245414, NM(232), SITE(156848), t245415, uint32_t(2)); }); }); truthy(t245416) ? t245416 : glue({TX(13957), Value((id_101258 + 1.0))}); });
for (Walk t245417(G.TAKE_4776); t245417.next();) { Value k_101261 = t245417.now();
{
Value v_101262 = ({ const Value t245418 = global(NM(3648), SITE(156849)); ({ const Value t245419[] = {add(from3_101259, k_101261)}; invoke(t245418, NM(3649), SITE(156850), t245419, uint32_t(1)); }); });
if (!looseEqual(v_101262, null)) {
(void)({ const Value t245420 = global(NM(3648), SITE(156851)); ({ const Value t245421[] = {add(({ const Value t245422[] = {Value(id_101258)}; call(G.pre_4773, undefined, t245422, uint32_t(1)); }), k_101261), v_101262}; invoke(t245420, NM(3651), SITE(156852), t245421, uint32_t(2)); }); });
}
}
}
(void)({ const Value t245423 = get(G.D8_4777, NM(75), SITE(156853)); ({ const Value t245424[] = {made(SHAPE(2328), {Value(id_101258), n3_101260, ({ const Value t245425 = global(NM(541), SITE(156854)); invoke(t245425, NM(577), SITE(156855), nullptr, uint32_t(0)); })})}; invoke(t245423, NM(2), SITE(156856), t245424, uint32_t(1)); }); });
(void)({ const double t245426 = id_101258; set(G.D8_4777, NM(577), Value(t245426), SITE(156857)); t245426; });
(void)({ const Value t245427 = self; invoke(t245427, NM(35), SITE(156858), nullptr, uint32_t(0)); });
return Value(id_101258);
}
// function 148946
Value w17293(const Call& c) { (void)c;   const Value d_101440 = c.fn->held_()[0];  Value p_101442 = c[0]; 
return Value(less(p_101442, d_101440, 3));
}
// function 149569
Value w17333(const Call& c) { (void)c;     Value p_101543 = c[0]; 
return Value(less(get(p_101543, NM(3719), SITE(158038)), Value(1.0), 1));
}
// sound 149990
static Sleeper g17394(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_101741 = c[0]; 
if (!truthy(({ const Value t247363 = self; invoke(t247363, NM(3739), SITE(158761), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t247364 = self; invoke(t247364, NM(3555), SITE(158762), nullptr, uint32_t(0)); });
Value c2_101742 = get(self, NM(2070), SITE(158763)); Value p_101743 = get(v_101741, NM(254), SITE(158764)); Value t0_101744 = get(self, NM(153), SITE(158765)); Value buf2_101745 = (co_await Wait{({ const Value t247365 = self; ({ const Value t247366[] = {get(v_101741, NM(50), SITE(158766))}; invoke(t247365, NM(3757), SITE(158767), t247366, uint32_t(1)); }); })});
if (truthy(({ const Value t247371 = ({ const Value t247370 = ({ const Value t247368 = ({ const bool t247367 = (!truthy(buf2_101745) || !equal(c2_101742, get(self, NM(2070), SITE(158768)))); t247367 ? Value(t247367) : get(v_101741, NM(2210), SITE(158769)); }); truthy(t247368) ? t247368 : Value(((num(get(self, NM(153), SITE(158770))) - num(t0_101744)) > 1.3)); }); truthy(t247370) ? t247370 : Value(!truthy(({ const Value t247369 = self; invoke(t247369, NM(3702), SITE(158771), nullptr, uint32_t(0)); }))); }); truthy(t247371) ? t247371 : Value(!equal(get(c2_101742, NM(550), SITE(158772)), TX(14137))); }))) {
co_return undefined;
}
Value over23_101746 = ({ const Value t247374 = get(get(p_101743, NM(160), SITE(158773)), NM(696), SITE(158774)); !truthy(t247374) ? t247374 : ({ const Value t247372 = get(self, NM(1396), SITE(158775)); ({ const Value t247373[] = {Value(function(w17395, "", 1, {}, 2))}; invoke(t247372, NM(56), SITE(158776), t247373, uint32_t(1)); }); }); });
Value s2_101747 = ({ const Value t247375 = c2_101742; invoke(t247375, NM(3758), SITE(158777), nullptr, uint32_t(0)); }); Value f3_101748 = ({ const Value t247376 = c2_101742; invoke(t247376, NM(3754), SITE(158778), nullptr, uint32_t(0)); }); Value g_101749 = ({ const Value t247377 = c2_101742; invoke(t247377, NM(3753), SITE(158779), nullptr, uint32_t(0)); }); Value at15_101750 = add(get(c2_101742, NM(3735), SITE(158780)), Value(0.01));
(void)({ const Value t247378 = buf2_101745; set(s2_101747, NM(1695), t247378, SITE(158781)); t247378; });
(void)({ Value t247380 = get(s2_101747, NM(3759), SITE(158783)); ({ const Value t247379 = get(p_101743, NM(1627), SITE(158782)); set(t247380, NM(527), t247379, SITE(158784)); t247379; }); });
(void)({ const Value t247381 = TX(14135); set(f3_101748, NM(120), t247381, SITE(158785)); t247381; });
(void)({ Value t247384 = get(f3_101748, NM(3755), SITE(158790)); ({ const double t247383 = (truthy(get(get(p_101743, NM(160), SITE(158788)), NM(696), SITE(158789))) ? ({ double t247382 = (2600.0 * (1.0 - num(get(p_101743, NM(363), SITE(158786))))); (t247382 + (truthy(over23_101746) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_101743, NM(363), SITE(158787)))), 1.5)) + 1700.0)); set(t247384, NM(527), Value(t247383), SITE(158791)); t247383; }); });
(void)({ const Value t247385 = get(g_101749, NM(790), SITE(158792)); ({ const Value t247386[] = {Value(0.0), at15_101750}; invoke(t247385, NM(3760), SITE(158793), t247386, uint32_t(2)); }); });
(void)({ const Value t247387 = get(g_101749, NM(790), SITE(158794)); ({ const Value t247388[] = {({ const Value t247389[] = {({ Value t247390 = get(p_101743, NM(1049), SITE(158795)); add(t247390, Value((truthy(over23_101746) ? 12.0 : 0.0))); })}; call(G.db_4823, undefined, t247389, uint32_t(1)); }), add(at15_101750, Value(0.008))}; invoke(t247387, NM(3761), SITE(158796), t247388, uint32_t(2)); }); });
(void)({ const Value t247391 = s2_101747; ({ const Value t247392[] = {f3_101748}; invoke(t247391, NM(3745), SITE(158797), t247392, uint32_t(1)); }); });
(void)({ const Value t247393 = f3_101748; ({ const Value t247394[] = {g_101749}; invoke(t247393, NM(3745), SITE(158798), t247394, uint32_t(1)); }); });
(void)({ const Value t247395 = s2_101747; set(v_101741, NM(993), t247395, SITE(158799)); t247395; });
(void)({ const Value t247396 = g_101749; set(v_101741, NM(790), t247396, SITE(158800)); t247396; });
double len2_101751 = ({ Value t247397 = get(buf2_101745, NM(3762), SITE(158801)); (num(t247397) / num(get(p_101743, NM(1627), SITE(158802)))); }); double held6_101752 = Jmin(len2_101751, num(get(p_101743, NM(1058), SITE(158803))));
(void)({ const Value t247398 = add(get(self, NM(153), SITE(158804)), Value(held6_101752)); set(v_101741, NM(534), t247398, SITE(158805)); t247398; });
Value till2_101753 = add(at15_101750, Value(held6_101752));
Box* end_101754 = box(g_101749);
if (truthy(({ const Value t247399 = get(c2_101742, NM(3763), SITE(158806)); !truthy(t247399) ? t247399 : Value((std::fabs(num(get(p_101743, NM(896), SITE(158807)))) > 0.05)); }))) {
{
(void)(end_101754->v = ({ const Value t247400 = c2_101742; invoke(t247400, NM(3763), SITE(158808), nullptr, uint32_t(0)); }));
(void)({ Value t247402 = get(end_101754->v, NM(896), SITE(158810)); ({ const Value t247401 = get(p_101743, NM(896), SITE(158809)); set(t247402, NM(527), t247401, SITE(158811)); t247401; }); });
(void)({ const Value t247403 = g_101749; ({ const Value t247404[] = {end_101754->v}; invoke(t247403, NM(3745), SITE(158812), t247404, uint32_t(1)); }); });
}
}
(void)({ const Value t247405 = end_101754->v; ({ const Value t247406[] = {(truthy(({ const Value t247408 = ({ const Value t247407 = get(v_101741, NM(229), SITE(158815)); !truthy(t247407) ? t247407 : Value(equal(get(buf2_101745, NM(3764), SITE(158816)), Value(1.0))); }); !truthy(t247408) ? t247408 : Value(less(get(get(p_101743, NM(160), SITE(158817)), NM(198), SITE(158818)), Value(1.0), 1)); })) ? get(self, NM(326), SITE(158813)) : get(self, NM(218), SITE(158814)))}; invoke(t247405, NM(3745), SITE(158819), t247406, uint32_t(1)); }); });
(void)({ const Value t247409 = Value(function(w17396, "", 0, {Value(reinterpret_cast<uint64_t>(end_101754), 0), g_101749, f3_101748, s2_101747}, 2)); set(s2_101747, NM(3765), t247409, SITE(158820)); t247409; });
(void)({ const Value t247410 = s2_101747; ({ const Value t247411[] = {at15_101750}; invoke(t247410, NM(1074), SITE(158821), t247411, uint32_t(1)); }); });
if ((held6_101752 < (len2_101751 - 0.3))) {
{
(void)({ const Value t247412 = get(g_101749, NM(790), SITE(158822)); ({ const Value t247413[] = {Value(0.0), Value((num(till2_101753) - 1.8)), Value(0.5)}; invoke(t247412, NM(3737), SITE(158823), t247413, uint32_t(3)); }); });
(void)({ const Value t247414 = s2_101747; ({ const Value t247415[] = {add(till2_101753, Value(0.3))}; invoke(t247414, NM(1085), SITE(158824), t247415, uint32_t(1)); }); });
}
} else {
(void)({ const Value t247416 = get(g_101749, NM(790), SITE(158825)); ({ const Value t247417[] = {Value(0.0), Value((num(add(at15_101750, Value(len2_101751))) - 0.025)), Value(0.006)}; invoke(t247416, NM(3737), SITE(158826), t247417, uint32_t(3)); }); });
}
co_return undefined;
}
Value w17394(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17394(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// airy 150159
Value w17413(const Call& c) { Globals& G = *now_; (void)c;     Value e_101809 = c[0]; Value a2_101810 = c[1]; Value b_101811 = c[2]; 
return Value(({ Value t247615 = ({ const Value t247613[] = {get(e_101809, NM(302), SITE(159015)), a2_101810, b_101811}; call(G.up3_4828, undefined, t247613, uint32_t(3)); }); (num(t247615) * (1.0 - num(({ const Value t247614[] = {get(e_101809, NM(302), SITE(159016)), Value(9.0), Value(12.0)}; call(G.up3_4828, undefined, t247614, uint32_t(3)); })))); }));
}
// function 150279
Value w17523(const Call& c) { Globals& G = *now_; (void)c;     Value e_101921 = c[0]; 
return Value((({ double t248407 = ({ double t248404 = ({ Value t248401 = ({ const Value t248398 = e_101921; ({ const Value t248399[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t248398, NM(422), SITE(159405), t248399, uint32_t(3)); }); }); (num(t248401) * num(({ const Value t248400[] = {get(e_101921, NM(135), SITE(159406)), Value(20.0), Value(25.0)}; call(G.up3_4828, undefined, t248400, uint32_t(3)); }))); }); (t248404 * num(({ const Value t248402 = e_101921; ({ const Value t248403[] = {Value(4.0), Value(14.0)}; invoke(t248402, NM(405), SITE(159407), t248403, uint32_t(2)); }); }))); }); (t248407 * num(({ const Value t248405 = e_101921; ({ const Value t248406[] = {TX(61), TX(214), TX(1934)}; invoke(t248405, NM(54), SITE(159408), t248406, uint32_t(3)); }); }))); }) * 1.6));
}
// function 150355
Value w17594(const Call& c) { Globals& G = *now_; (void)c;     Value e_101992 = c[0]; 
return Value((({ double t248951 = ({ Value t248950 = ({ const Value t248948 = get(e_101992, NM(1657), SITE(159652)); truthy(t248948) ? t248948 : ({ const Value t248947[] = {e_101992, TX(2097), TX(6626)}; call(G.at13_4830, undefined, t248947, uint32_t(3)); }); }); (num(t248950) * num(({ const Value t248949[] = {get(e_101992, NM(302), SITE(159653)), Value(1.0), Value(4.0)}; call(G.up3_4828, undefined, t248949, uint32_t(3)); }))); }); (t248951 * double(less(get(e_101992, NM(135), SITE(159654)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150501
Value w17681(const Call& c) { (void)c;     Value e_102087 = c[0]; 
return Value((({ Value t249433 = ({ Value t249430 = ({ Value t249429 = get(e_102087, NM(3774), SITE(159886)); add(t249429, Value((0.5 * num(get(e_102087, NM(3773), SITE(159887)))))); }); add(t249430, Value((0.3 * num(get(e_102087, NM(352), SITE(159888)))))); }); (num(t249433) * num(({ const Value t249431 = e_102087; ({ const Value t249432[] = {Value(125.0), Value(250.0)}; invoke(t249431, NM(422), SITE(159889), t249432, uint32_t(2)); }); }))); }) * 1.2));
}
// thunder 150974
Value w17831(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t250837 = c[0]; if (t250837.undef()) t250837 = Value(0.0); Value wait_102369 = t250837; 
(void)({ const Value t250838 = get(self, NM(2025), SITE(160954)); ({ const Value t250839[] = {made(SHAPE(2369), {add(get(self, NM(153), SITE(160955)), wait_102369), Value(function(w17832, "do", 0, {self}, 2))})}; invoke(t250838, NM(2), SITE(160956), t250839, uint32_t(1)); }); });
return undefined;
}
// takes 151320
Value w17862(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102516 = c[0]; 
return ({ const Value t251342 = self; ({ const Value t251343[] = {k_102516}; invoke(t251342, NM(2890), SITE(161452), t251343, uint32_t(1)); }); });
}
// has 152852
Value w18062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103252 = c[0]; 
return ({ const Value t253778 = ({ const Value t253776 = global(NM(51), SITE(163676)); ({ const Value t253777[] = {get(self, NM(577), SITE(163677))}; invoke(t253776, NM(1333), SITE(163678), t253777, uint32_t(1)); }); }); ({ const Value t253779[] = {Value(function(w18063, "", 1, {g_103252}, 2))}; invoke(t253778, NM(56), SITE(163679), t253779, uint32_t(1)); }); });
}
// reply 152940
Value w18091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_103312 = c[0]; Value t253995 = c[1]; if (t253995.undef()) t253995 = Value(0.5); Value chance_103313 = t253995; 
Value l_103314 = ({ const Value t253996 = global(NM(51), SITE(163837)); ({ const Value t253997[] = {get(self, NM(577), SITE(163838))}; invoke(t253996, NM(469), SITE(163839), t253997, uint32_t(1)); }); });
if (((less(lengthOf(l_103314, SITE(163840)), Value(2.0), 0) || !truthy(get(get(self, NM(200), SITE(163841)), NM(2357), SITE(163842)))) || ({ Value t254000 = ({ const Value t253998 = self; invoke(t253998, NM(1305), SITE(163843), nullptr, uint32_t(0)); }); less(t254000, Value((num(chance_103313) * num(element(({ Value t253999 = G.CHANCE_4892; element(t253999, get(get(self, NM(200), SITE(163844)), NM(2357), SITE(163845))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_103315 = get(self, NM(2239), SITE(163846)); Value who3_103316 = (equal(get(self, NM(696), SITE(163847)), o_103315) ? TX(1850) : o_103315); Value c2_103317 = ({ const Value t254001 = self; ({ const Value t254002[] = {who3_103316, g_103312}; invoke(t254001, NM(1063), SITE(163848), t254002, uint32_t(2)); }); });
return (truthy(c2_103317) ? ({ const Value t254003 = self; ({ const Value t254004[] = {listed({Value(0.18), c2_103317}), Value(false), who3_103316}; invoke(t254003, NM(1037), SITE(163849), t254004, uint32_t(3)); }); }) : Value(false));
}
// function 152948
Value w18093(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value o_103320 = c.fn->held_()[0]; const Value day17_103322 = c.fn->held_()[1]; const Value H6_103321 = c.fn->held_()[2];  Value k2_103326 = c[0]; 
return ({ const Value t254036 = ({ const Value t254034 = ({ Value t254032 = get(get(self, NM(188), SITE(163872)), NM(159), SITE(163873)); element(t254032, add(TX(14262), k2_103326)); }); !truthy(t254034) ? t254034 : ({ Value t254033 = element(get(self, NM(188), SITE(163874)), o_103320); element(t254033, add(TX(14262), k2_103326)); }); }); !truthy(t254036) ? t254036 : Value(!({ double t254035 = (num(day17_103322) - num(element(H6_103321, add(TX(14262), k2_103326)))); (t254035 < G.AGAIN2_4901); })); });
}
// floor 153283
Value w18130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103444 = c[0]; 
const Value t254416 = get(self, NM(188), SITE(164299)); needObject(t254416); Value k_103445 = get(t254416, NM(164), SITE(164300)); Value X_103446 = get(t254416, NM(114), SITE(164301)); Value g_103447 = get(get(self, NM(188), SITE(164302)), NM(8), SITE(164303));
if (less(get(self, NM(1727), SITE(164304)), Value(0.02), 1)) {
{
Value a2_103448 = ({ const Value t254417[] = {get(self, NM(3876), SITE(164305))}; call(X_103446, undefined, t254417, uint32_t(1)); }); double r_103449 = ((0.14 + (0.64 * num(get(self, NM(1727), SITE(164306))))) * num(k_103445)); double b_103450 = Jmax(1.6, ({ double t254418 = (0.055 * num(k_103445)); (t254418 * (0.5 + (0.5 * num(get(self, NM(1727), SITE(164307)))))); })); double y_103451 = (num(g_103447) - (0.055 * num(k_103445)));
(void)({ const Value t254419 = TX(14265); set(x_103444, NM(27), t254419, SITE(164308)); t254419; });
(void)({ const Value t254420 = x_103444; invoke(t254420, NM(180), SITE(164309), nullptr, uint32_t(0)); });
(void)({ const Value t254421 = x_103444; ({ const Value t254422[] = {a2_103448, Value(y_103451), Value(r_103449), Value(b_103450), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t254421, NM(181), SITE(164310), t254422, uint32_t(7)); }); });
(void)({ const Value t254423 = x_103444; ({ const Value t254424[] = {add(a2_103448, Value((r_103449 * 0.7))), Value((y_103451 + (b_103450 * 0.3))), Value((r_103449 * 0.5)), Value((b_103450 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_4906)}; invoke(t254423, NM(181), SITE(164311), t254424, uint32_t(7)); }); });
(void)({ const Value t254425 = x_103444; invoke(t254425, NM(182), SITE(164312), nullptr, uint32_t(0)); });
(void)({ const Value t254426 = TX(14266); set(x_103444, NM(179), t254426, SITE(164313)); t254426; });
(void)({ const double t254427 = 0.8; set(x_103444, NM(183), Value(t254427), SITE(164314)); t254427; });
(void)({ const Value t254428 = x_103444; invoke(t254428, NM(180), SITE(164315), nullptr, uint32_t(0)); });
(void)({ const Value t254429 = x_103444; ({ const Value t254430[] = {Value((num(a2_103448) - (r_103449 * 0.1))), Value((y_103451 - (b_103450 * 0.1))), Value((r_103449 * 0.6)), Value((b_103450 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t254429, NM(181), SITE(164316), t254430, uint32_t(7)); }); });
(void)({ const Value t254431 = x_103444; invoke(t254431, NM(184), SITE(164317), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(789), SITE(164318)))) {
for (Walk t254432(get(self, NM(789), SITE(164319))); t254432.next();) { const Value t254433 = listOf(t254432.now()); Value m3_103452 = element(t254433, 0.0); Value d_103453 = element(t254433, 1.0); Value side7_103454 = element(t254433, 2.0); Value wet7_103455 = element(t254433, 3.0);
(void)({ Value t254435 = ({ const Value t254434[] = {m3_103452}; call(X_103446, undefined, t254434, uint32_t(1)); }); f5153(x_103444, t254435, (num(g_103447) - ((truthy(side7_103454) ? 0.045 : 0.13) * num(k_103445))), k_103445, d_103453, wet7_103455, undefined); });
}
}
return undefined;
}
// function 153322
Value w18137(const Call& c) { (void)c;     Value v_103477 = c[0]; 
return Value(!equal(v_103477, ({ 0.0; undefined; })));
}
// inner 154367
Value w18204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103905 = c[0]; 
return ({ const Value t255915 = global(NM(51), SITE(165466)); ({ const Value t255916[] = {({ const Value t255917 = global(NM(51), SITE(165467)); ({ const Value t255918[] = {w_103905}; invoke(t255917, NM(1525), SITE(165468), t255918, uint32_t(1)); }); }), made(SHAPE(2456), {({ const Value t255919 = global(NM(51), SITE(165469)); ({ const Value t255920[] = {({ const Value t255921 = global(NM(51), SITE(165470)); ({ const Value t255922[] = {get(w_103905, NM(79), SITE(165471))}; invoke(t255921, NM(1525), SITE(165472), t255922, uint32_t(1)); }); }), made(SHAPE(2457), {G.hall3_4549, ({ 0.0; undefined; })})}; invoke(t255919, NM(454), SITE(165473), t255920, uint32_t(2)); }); }), null})}; invoke(t255915, NM(454), SITE(165474), t255916, uint32_t(2)); }); });
}
// text 155089
Value w18307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104527 = c[0]; Value s2_104528 = c[1]; Value px3_104529 = c[2]; Value py2_104530 = c[3]; Value col_104531 = c[4]; 
if (truthy(({ const Value t257193 = get(self, NM(1130), SITE(166533)); !truthy(t257193) ? t257193 : Value(less(get(get(get(self, NM(1130), SITE(166534)), NM(192), SITE(166535)), NM(293), SITE(166536)), Value(0.12), 1)); }))) {
{
(void)({ const double t257194 = 3.0; set(x_104527, NM(183), Value(t257194), SITE(166537)); t257194; });
(void)({ const Value t257195 = TX(91); set(x_104527, NM(177), t257195, SITE(166538)); t257195; });
(void)({ const Value t257196 = TX(2505); set(x_104527, NM(179), t257196, SITE(166539)); t257196; });
(void)({ const Value t257197 = x_104527; ({ const Value t257198[] = {s2_104528, px3_104529, py2_104530}; invoke(t257197, NM(1804), SITE(166540), t257198, uint32_t(3)); }); });
}
}
(void)({ const Value t257199 = col_104531; set(x_104527, NM(27), t257199, SITE(166541)); t257199; });
(void)({ const Value t257200 = x_104527; ({ const Value t257201[] = {s2_104528, px3_104529, py2_104530}; invoke(t257200, NM(33), SITE(166542), t257201, uint32_t(3)); }); });
return undefined;
}
// clamp24 155109
Value w18309(const Call& c) { (void)c;     Value x_104533 = c[0]; Value a2_104534 = c[1]; Value b_104535 = c[2]; 
return (less(x_104533, a2_104534, 0) ? a2_104534 : (less(x_104533, b_104535, 1) ? b_104535 : x_104533));
}
// function 155813
Value w18361(const Call& c) { (void)c;   const Value door4_104792 = c.fn->held_()[0]; const Value q2_104801 = c.fn->held_()[1];  Value a2_104803 = c[0]; Value i_104804 = c[1]; 
return add(a2_104803, Value((equal(i_104804, door4_104792) ? 0.0 : (truthy(({ const Value t258085 = ({ const Value t258082 = ({ const Value t258079 = regex(TX(14350), ""); ({ const Value t258080[] = {get(i_104804, NM(57), SITE(167437))}; invoke(t258079, NM(231), SITE(167438), t258080, uint32_t(1)); }); }); !truthy(t258082) ? t258082 : Value(({ Value t258081 = get(i_104804, NM(78), SITE(167439)); less(t258081, add(q2_104801, Value(60.0)), 0); })); }); !truthy(t258085) ? t258085 : Value(({ Value t258084 = ({ const Value t258083 = get(i_104804, NM(76), SITE(167440)); !t258083.none() ? t258083 : get(i_104804, NM(78), SITE(167441)); }); less(t258084, Value((num(q2_104801) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t258078 = ({ const Value t258076 = ({ const Value t258073 = regex(TX(14349), ""); ({ const Value t258074[] = {get(i_104804, NM(57), SITE(167433))}; invoke(t258073, NM(231), SITE(167434), t258074, uint32_t(1)); }); }); !truthy(t258076) ? t258076 : Value(({ Value t258075 = get(i_104804, NM(78), SITE(167435)); less(t258075, Value((num(q2_104801) - 80.0)), 1); })); }); !truthy(t258078) ? t258078 : Value(({ Value t258077 = get(i_104804, NM(78), SITE(167436)); less(t258077, add(q2_104801, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// visit 155902
Value w18368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_104817 = c[0]; 
(void)({ const Value t258187 = self; invoke(t258187, NM(399), SITE(167578), nullptr, uint32_t(0)); });
(void)({ const Value t258189 = self; Value t258188 = get(t258189, NM(476), SITE(167579)); if (t258188.none()) { t258188 = made(SHAPE(2484), {get(self, NM(200), SITE(167581)), get(self, NM(673), SITE(167582)), get(self, NM(1416), SITE(167583)), get(self, NM(1819), SITE(167584)), get(self, NM(2643), SITE(167585)), get(self, NM(1050), SITE(167586)), made(SHAPE(2485), {get(self, NM(293), SITE(167587)), get(self, NM(133), SITE(167588)), get(get(self, NM(200), SITE(167589)), NM(437), SITE(167590)), get(get(self, NM(2315), SITE(167591)), NM(577), SITE(167592))})}); set(t258189, NM(476), t258188, SITE(167580)); } t258188; });
Value H6_104818 = get(self, NM(476), SITE(167593)); Value land2_104819 = ({ const Value t258190 = get(o_104817, NM(79), SITE(167594)); !t258190.none() ? t258190 : get(get(H6_104818, NM(200), SITE(167595)), NM(79), SITE(167596)); });
Box* n3_104820 = box(Value(0.0));
(void)({ const Value t258193 = ({ Obj* t258191 = object(3); copyInto(t258191, get(H6_104818, NM(200), SITE(167597))); t258191->put(NM(79), land2_104819); t258191->put(NM(437), ({ const Value t258192 = get(o_104817, NM(4), SITE(167598)); !t258192.none() ? t258192 : get(get(H6_104818, NM(200), SITE(167599)), NM(437), SITE(167600)); })); Value{t258191}; }); set(self, NM(200), t258193, SITE(167601)); t258193; });
(void)({ const Value t258196 = ({ Obj* t258194 = object(1); copyInto(t258194, (truthy(get(o_104817, NM(54), SITE(167607))) ? Value(object()) : (equal(land2_104819, get(get(H6_104818, NM(200), SITE(167605)), NM(79), SITE(167606))) ? get(H6_104818, NM(673), SITE(167602)) : ({ Value t258195 = get(H6_104818, NM(1416), SITE(167603)); element(t258195, get(element(G.LANDS2_3465, land2_104819), NM(50), SITE(167604))); })))); Value{t258194}; }); set(self, NM(673), t258196, SITE(167608)); t258196; });
if (truthy(get(o_104817, NM(54), SITE(167609)))) {
(void)({ Value t258198 = get(self, NM(673), SITE(167611)); ({ const Value t258197 = get(o_104817, NM(137), SITE(167610)); set(t258198, NM(137), t258197, SITE(167612)); t258197; }); });
} else {
(void)({ const Value t258200 = get(self, NM(673), SITE(167615)); Value t258199 = get(t258200, NM(137), SITE(167613)); if (t258199.none()) { t258199 = get(o_104817, NM(137), SITE(167616)); set(t258200, NM(137), t258199, SITE(167614)); } t258199; });
}
(void)({ const Value t258202 = (truthy(get(o_104817, NM(54), SITE(167622))) ? Value(5000.0) : (equal(land2_104819, get(get(H6_104818, NM(200), SITE(167620)), NM(79), SITE(167621))) ? get(H6_104818, NM(1819), SITE(167617)) : ({ const Value t258201 = get(get(self, NM(673), SITE(167618)), NM(78), SITE(167619)); !t258201.none() ? t258201 : Value(1200.0); }))); set(self, NM(1819), t258202, SITE(167623)); t258202; });
(void)({ const Value t258204 = (equal(land2_104819, get(get(H6_104818, NM(200), SITE(167627)), NM(79), SITE(167628))) ? get(H6_104818, NM(2643), SITE(167624)) : ({ const Value t258203 = get(get(self, NM(673), SITE(167625)), NM(2643), SITE(167626)); !t258203.none() ? t258203 : Value(0.0); })); set(self, NM(2643), t258204, SITE(167629)); t258204; });
(void)({ const Value t258205 = made(SHAPE(2486), {get(o_104817, NM(293), SITE(167630)), Value(function(w18369, "rnd", 0, {o_104817, Value(reinterpret_cast<uint64_t>(n3_104820), 0)}, 2))}); set(self, NM(1054), t258205, SITE(167631)); t258205; });
(void)({ const Value t258206 = null; set(self, NM(150), t258206, SITE(167632)); t258206; });
(void)({ const Value t258207 = self; invoke(t258207, NM(399), SITE(167633), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_104817, NM(203), SITE(167634)), null)) {
(void)({ const Value t258208 = get(o_104817, NM(203), SITE(167635)); set(self, NM(133), t258208, SITE(167636)); t258208; });
}
return undefined;
}
// function 157030
Value w18492(const Call& c) { (void)c;     Value q2_105316 = c[0]; 
return ({ const Value t260012[] = {q2_105316, Value(900.0)}; call(global(NM(579), SITE(169829)), undefined, t260012, uint32_t(2)); });
}
// function 157330
Value w18518(const Call& c) { Globals& G = *now_; (void)c;     const Value t260368 = listOf(c[0]); Value w_105482 = element(t260368, 0.0); Value s2_105483 = element(t260368, 1.0); Value i_105484 = c[1]; 
return glue({TX(2780), ({ const Value t260369[] = {i_105484}; call(G.bars5_5001, undefined, t260369, uint32_t(1)); }), TX(13988), w_105482, TX(14484), s2_105483, TX(14486)});
}
// run9 157812
Value f18565(Value y02_105692, Value y12_105693, Value l_105694, Value x_105683) { 
Value g_105695 = ({ const Value t260920 = x_105683; ({ const Value t260921[] = {Value(0.0), y02_105692, Value(0.0), y12_105693}; invoke(t260920, NM(295), SITE(170630), t260921, uint32_t(4)); }); });
for (Walk t260922(l_105694); t260922.next();) { const Value t260923 = listOf(t260922.now()); Value a2_105696 = element(t260923, 0.0); Value c2_105697 = element(t260923, 1.0);
(void)({ const Value t260924 = g_105695; ({ const Value t260925[] = {a2_105696, c2_105697}; invoke(t260924, NM(45), SITE(170631), t260925, uint32_t(2)); }); });
}
return g_105695;
}
// row5 159997
Value w18926(const Call& c) { (void)c;     Value good_106157 = c[0]; Value tired2_106158 = c[1]; Value eng_106159 = c[2]; Value box10_106160 = c[3]; Value clu_106161 = c[4]; Value tur_106162 = c[5]; Value tyre2_106163 = c[6]; Value tier2_106164 = c[7]; Value year_106165 = c[8]; Value kind3_106166 = c[9]; Value own9_106167 = c[10]; Value wear5_106168 = c[11]; Value fd_106169 = c[12]; Value gain2_106170 = c[13]; 
return made(SHAPE(2536), {good_106157, tired2_106158, eng_106159, box10_106160, clu_106161, tur_106162, tyre2_106163, tier2_106164, year_106165, kind3_106166, own9_106167, wear5_106168, fd_106169, gain2_106170});
}
// function 160734
Value w19064(const Call& c) { (void)c;     Value q2_106412 = c[0]; 
return Value(equal(get(q2_106412, NM(164), SITE(171748)), TX(1555)));
}
// ok 160927
Value w19165(const Call& c) { (void)c;      
return Value(true);
}
// cash 161045
Value w19175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106518 = c[0]; Value v_106519 = c[1]; 
return ({ const Value t262292[] = {Value((less(v_106519, Value(0.0), 2) || less(get(s2_106518, NM(1966), SITE(171907)), v_106519, 3))), TX(3272)}; call(G.need2_5246, undefined, t262292, uint32_t(2)); });
}
// isThere 162001
Value w19303(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106857 = c[0]; Value q2_106858 = c[1]; Value car3_106859 = c[2]; 
return Value((((!!truthy(get(q2_106858, NM(1486), SITE(172891))) && ({ Value t263594 = ({ Value t263591; t263591 = ({ const Value t263592 = get(get(s2_106857, NM(2006), SITE(172892)), NM(2153), SITE(172893)); if (t263592.none()) goto L263590; get(t263592, NM(4), SITE(172894)); }); L263590: t263591; }); equal(t263594, ({ const Value t263593[] = {s2_106857}; call(G.stamp2_5173, undefined, t263593, uint32_t(1)); })); })) && ({ Value t263595 = get(get(get(s2_106857, NM(2006), SITE(172895)), NM(2153), SITE(172896)), NM(79), SITE(172897)); equal(t263595, get(q2_106858, NM(1486), SITE(172898))); })) && ({ Value t263596 = get(get(get(s2_106857, NM(2006), SITE(172899)), NM(2153), SITE(172900)), NM(1072), SITE(172901)); equal(t263596, get(car3_106859, NM(50), SITE(172902))); })));
}
// function 163070
Value w19389(const Call& c) { (void)c;     Value x_107061 = c[0]; 
return Value(!truthy(get(x_107061, NM(706), SITE(173713))));
}
// function 163116
Value w19440(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107101 = c.fn->held_()[0];  Value p_107144 = c[0]; 
return ({ const bool t264817 = !truthy(element(get(c2_107101, NM(715), SITE(174139)), p_107144)); !t264817 ? Value(t264817) : ({ const Value t264815 = element(G.PARTS2_5251, p_107144); ({ const Value t264816[] = {get(c2_107101, NM(141), SITE(174140))}; invoke(t264815, NM(2823), SITE(174141), t264816, uint32_t(1)); }); }); });
}
// function 163117
Value w19442(const Call& c) { (void)c;   const Value s2_107098 = c.fn->held_()[0]; const Value c2_107101 = c.fn->held_()[1];  Value m3_107146 = c[0]; 
return ({ const Value t264821 = listed({TX(2952), TX(2956), TX(2958)}); ({ const Value t264822[] = {Value(function(w19443, "", 1, {s2_107098, c2_107101, m3_107146}, 2))}; invoke(t264821, NM(16), SITE(174147), t264822, uint32_t(1)); }); });
}
// function 163180
Value w19481(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107216 = c.fn->held_()[0];  Value c2_107218 = c[0]; 
return Value(f5342(({ const Value t265117[] = {s2_107216, c2_107218}; call(G.asLeft_5322, undefined, t265117, uint32_t(2)); })));
}
// land 163288
Value w19518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_107287 = ({ Value t265263; t265263 = ({ const Value t265265 = get(({ const Value t265264 = get(self, NM(3636), SITE(174627)); invoke(t265264, NM(3629), SITE(174628), nullptr, uint32_t(0)); }), NM(200), SITE(174629)); if (t265265.none()) goto L265262; get(t265265, NM(79), SITE(174630)); }); L265262: t265263; }); Value l_107288 = ({ const Value t265268 = element(G.LANDS8_5329, v_107287); truthy(t265268) ? t265268 : ({ const Value t265266 = G.LANDS8_5329; ({ const Value t265267[] = {Value(function(w19519, "", 1, {v_107287}, 2))}; invoke(t265266, NM(381), SITE(174631), t265267, uint32_t(1)); }); }); });
return ({ const Value t265269[] = {({ const Value t265273 = ({ Value t265271; t265271 = ({ const Value t265272 = l_107288; if (t265272.none()) goto L265270; get(t265272, NM(50), SITE(174632)); }); L265270: t265271; }); !t265273.none() ? t265273 : v_107287; })}; call(G.landOf3_5206, undefined, t265269, uint32_t(1)); });
}
// drive 163301
Value w19524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_107294 = c[0]; const Value t265281 = c[1]; needObject(t265281); Value done2_107295 = get(t265281, NM(1004), SITE(174641)); Value home2_107296 = get(t265281, NM(476), SITE(174642)); Value t265282 = get(t265281, NM(1652), SITE(174643)); if (t265282.undef()) t265282 = Value(object()); Value more8_107297 = t265282; 
const Value t265283 = get(self, NM(3636), SITE(174644)); needObject(t265283); Value S37_107298 = get(t265283, NM(766), SITE(174645)); Value go4_107299 = get(t265283, NM(1062), SITE(174646));
(void)({ const Value t265284 = self; ({ const Value t265285[] = {made(SHAPE(2637), {Value(true), car3_107294, done2_107295, home2_107296, more8_107297, construct(global(NM(483), SITE(174647)), nullptr, uint32_t(0)), Value(object()), Value(0.0)})}; invoke(t265284, NM(399), SITE(174648), t265285, uint32_t(1)); }); });
(void)({ const Value t265287 = ({ Obj* t265286 = object(3); copyInto(t265286, get(S37_107298, NM(2396), SITE(174649))); t265286->put(NM(2397), Value(2.0)); t265286->put(NM(468), Value(1.0)); Value{t265286}; }); set(S37_107298, NM(2396), t265287, SITE(174650)); t265287; });
(void)({ const Value t265288 = TX(2); set(S37_107298, NM(1158), t265288, SITE(174651)); t265288; });
Value t_107300 = ({ const Value t265289 = get(self, NM(3636), SITE(174652)); invoke(t265289, NM(3629), SITE(174653), nullptr, uint32_t(0)); });
Value y_107301 = ({ const Value t265290 = get(more8_107297, NM(347), SITE(174654)); truthy(t265290) ? t265290 : Value(object()); });
(void)({ const Value t265291 = t_107300; ({ const Value t265292[] = {({ Obj* t265293 = object(3); copyInto(t265293, y_107301); t265293->put(NM(4), (truthy(get(y_107301, NM(4), SITE(174657))) ? ({ const Value t265294 = G.WEATHERS_1696; ({ const Value t265295[] = {get(y_107301, NM(4), SITE(174655))}; invoke(t265294, NM(383), SITE(174656), t265295, uint32_t(1)); }); }) : ({ 0.0; undefined; }))); t265293->put(NM(79), ({ const Value t265296 = self; ({ const Value t265297[] = {get(more8_107297, NM(79), SITE(174658))}; invoke(t265296, NM(534), SITE(174659), t265297, uint32_t(1)); }); })); Value{t265293}; })}; invoke(t265291, NM(2903), SITE(174660), t265292, uint32_t(1)); }); });
(void)({ const Value t265298[] = {TX(2859)}; call(go4_107299, undefined, t265298, uint32_t(1)); });
(void)({ const Value t265299 = global(NM(51), SITE(174661)); ({ const Value t265300[] = {get(S37_107298, NM(1847), SITE(174662)), made(SHAPE(2638), {get(t_107300, NM(2643), SITE(174663)), Value(true)})}; invoke(t265299, NM(454), SITE(174664), t265300, uint32_t(2)); }); });
(void)({ const Value t265302 = (truthy(get(more8_107297, NM(1538), SITE(174667))) ? ({ Value t265301 = get(t_107300, NM(2643), SITE(174665)); add(t265301, Value((num(get(more8_107297, NM(1538), SITE(174666))) * 1000.0))); }) : Value(0.0)); set(t_107300, NM(564), t265302, SITE(174668)); t265302; });
return undefined;
}
// DEEP 163586
Value w19564(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_5349);
}
// function 164358
Value w19636(const Call& c) { (void)c;   const Value n3_107564 = c.fn->held_()[0]; const Value B13_107583 = c.fn->held_()[1]; const Value big3_107584 = c.fn->held_()[2]; const Value paper2_107565 = c.fn->held_()[3]; const Value p_107571 = c.fn->held_()[4];  Value b_107588 = c[0]; Value i_107589 = c[1]; 
if (({ double t266162 = (num(n3_107564) * num(lengthOf(B13_107583, SITE(175694)))); less(Value(t266162), add(i_107589, Value(0.3)), 0); })) {
return undefined;
}
const Value t266165 = listOf(({ const Value t266163 = b_107588; ({ const Value t266164[] = {Value(function(w19637, "", 1, {}, 2))}; invoke(t266163, NM(16), SITE(175695), t266164, uint32_t(1)); }); })); Value a2_107590 = element(t266165, 0.0); Value c2_107591 = element(t266165, 1.0); Value d_107592 = element(t266165, 2.0); Value e_107593 = element(t266165, 3.0);
(void)f19634(a2_107590, c2_107591, d_107592, e_107593, ((equal(i_107589, big3_107584) && ((num(d_107592) - num(a2_107590)) > 0.5)) ? listed({Value(({ double t266166 = (num(add(a2_107590, d_107592)) / 2.0); (t266166 - ((num(d_107592) - num(a2_107590)) * 0.1)); })), Value(((num(add(c2_107591, e_107593)) / 2.0) - 0.1))}) : null), i_107589, paper2_107565, p_107571);
return undefined;
}
// function 165712
Value w19827(const Call& c) { Globals& G = *now_; (void)c;   const Value l_108054 = c.fn->held_()[0]; const Value V5_108051 = c.fn->held_()[1];  Value m3_108055 = c[0]; Value n3_108056 = c[1]; 
return ({ const Value t267258 = l_108054; ({ const Value t267259[] = {made(SHAPE(2659), {add(TX(1662), n3_108056), ({ const Value t267260 = V5_108051; ({ const Value t267261[] = {Value((num(m3_108055) - 0.25))}; invoke(t267260, NM(114), SITE(176556), t267261, uint32_t(1)); }); }), Value(({ Value t267263 = get(V5_108051, NM(119), SITE(176557)); (num(t267263) - ({ double t267262 = (G.HIGH6_5409 - 0.7); (t267262 * num(get(V5_108051, NM(164), SITE(176558)))); })); })), Value((0.5 * num(get(V5_108051, NM(164), SITE(176559))))), Value((0.3 * num(get(V5_108051, NM(164), SITE(176560)))))})}; invoke(t267258, NM(2), SITE(176561), t267259, uint32_t(1)); }); });
}
// function 165894
Value w19852(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108115 = c[0]; 
(void)({ const Value t267367 = p2_108115; ({ const Value t267368[] = {Value(0.0), Value(0.0), Value(0.026), G.BRASS_5417}; invoke(t267367, NM(143), SITE(176623), t267368, uint32_t(4)); }); });
(void)({ const Value t267369 = p2_108115; ({ const Value t267370[] = {Value(0.0), Value(0.0), Value(0.02), TX(4330), Value(0.0)}; invoke(t267369, NM(143), SITE(176624), t267370, uint32_t(5)); }); });
(void)({ const Value t267371 = p2_108115; ({ const Value t267372[] = {listed({listed({Value(0.0), Value(0.026)}), listed({Value((-0.1)), Value(0.1)})}), G.BRASS_5417, Value(0.005)}; invoke(t267371, NM(204), SITE(176625), t267372, uint32_t(3)); }); });
return undefined;
}
// at 165911
Value w19856(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108122 = c.fn->held_()[0]; const Value t0_108123 = c.fn->held_()[1]; const Value P15_108121 = c.fn->held_()[2];  Value t_108124 = c[0]; 
return made(SHAPE(2661), {({ const Value t267413 = w_108122; ({ const Value t267414[] = {t_108124}; invoke(t267413, NM(54), SITE(176655), t267414, uint32_t(1)); }); }), made(SHAPE(2656), {({ const Value t267417 = ({ const Value t267415[] = {t_108124, Value(0.4), Value(4.4)}; call(G.on4_5407, undefined, t267415, uint32_t(3)); }); truthy(t267417) ? t267417 : ({ const Value t267416[] = {t_108124, add(t0_108123, Value(2.8)), add(t0_108123, Value(4.2))}; call(G.on4_5407, undefined, t267416, uint32_t(3)); }); })}), (truthy(({ const Value t267418[] = {t_108124, t0_108123, add(t0_108123, Value(2.6))}; call(G.on4_5407, undefined, t267418, uint32_t(3)); })) ? listed({Value(function(w19857, "", 1, {P15_108121}, 2))}) : Value(array()))});
}
// key5 166113
Value w19943(const Call& c) { (void)c;     Value s2_108208 = c[0]; 
return ({ const Value t267669 = listed({TX(2815), Value(Jround((num(({ const Value t267668 = get(s2_108208, NM(133), SITE(176833)); !t267668.none() ? t267668 : Value(14.0); })) * 3.0))), get(s2_108208, NM(520), SITE(176834)), get(s2_108208, NM(1384), SITE(176835)), get(s2_108208, NM(73), SITE(176836))}); invoke(t267669, NM(17), SITE(176837), nullptr, uint32_t(0)); });
}
// cup 166742
Value w20002(const Call& c) { Globals& G = *now_; (void)c;     Value p_108373 = c[0]; Value n3_108374 = c[1]; 
(void)({ const Value t268142 = p_108373; ({ const Value t268143[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4329)}; invoke(t268142, NM(158), SITE(177213), t268143, uint32_t(5)); }); });
(void)({ const Value t268144 = p_108373; ({ const Value t268145[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3922), Value(0.0)}; invoke(t268144, NM(158), SITE(177214), t268145, uint32_t(6)); }); });
(void)({ const Value t268146 = p_108373; ({ const Value t268147[] = {TX(16680), ({ const Value t268148 = p_108373; ({ const Value t268149[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16681)}), listed({Value(0.4), TX(16682)}), listed({Value(1.0), TX(16683)})}; invoke(t268148, NM(266), SITE(177215), t268149, uint32_t(7)); }); })}; invoke(t268146, NM(248), SITE(177216), t268147, uint32_t(2)); }); });
for (Walk t268150(listed({Value((-1.0)), Value(1.0)})); t268150.next();) { Value d_108375 = t268150.now();
(void)({ const Value t268151 = p_108373; ({ const Value t268152[] = {Value((num(d_108375) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU73_5489, TX(3922), Value(0.009)}; invoke(t268151, NM(196), SITE(177217), t268152, uint32_t(7)); }); });
}
(void)({ const Value t268153 = p_108373; ({ const Value t268154[] = {Value(toStr(add(n3_108374, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16684)}; invoke(t268153, NM(153), SITE(177218), t268154, uint32_t(5)); }); });
return undefined;
}
// shaft 166785
Value w20007(const Call& c) { (void)c;     Value p_108383 = c[0]; 
(void)({ const Value t268218 = p_108383; ({ const Value t268219[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4100)}; invoke(t268218, NM(158), SITE(177249), t268219, uint32_t(5)); }); });
(void)({ const double t268220 = 0.03; set(get(p_108383, NM(7), SITE(177250)), NM(183), Value(t268220), SITE(177251)); t268220; });
{ Box* n3_108384 = box(Value(0.0));
for (bool t268221 = false;; t268221 = true) { if (t268221) { n3_108384 = box(n3_108384->v); (n3_108384->v = Value((num(n3_108384->v) + 1.0)));
 } if (!less(n3_108384->v, Value(9.0), 0)) break;
(void)({ const Value t268222 = p_108383; ({ const Value t268223[] = {Value((0.045 + (num(n3_108384->v) * 0.031))), Value(0.13), Value(function(w20008, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108384), 0)}, 2)), Value(0.5)}; invoke(t268222, NM(458), SITE(177252), t268223, uint32_t(4)); }); });
} }
(void)({ const Value t268224 = p_108383; ({ const Value t268225[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(16696), Value(0.006)}; invoke(t268224, NM(204), SITE(177253), t268225, uint32_t(3)); }); });
for (Walk t268226(listed({Value(0.03), Value(0.31)})); t268226.next();) { Value a2_108386 = t268226.now();
(void)({ const Value t268227 = p_108383; ({ const Value t268228[] = {a2_108386, Value(0.13), Value(0.026), TX(1712)}; invoke(t268227, NM(143), SITE(177254), t268228, uint32_t(4)); }); });
}
for (Walk t268229(listed({Value(0.08), Value(0.26)})); t268229.next();) { Value a2_108387 = t268229.now();
(void)({ const Value t268230 = p_108383; ({ const Value t268231[] = {listed({listed({a2_108387, Value(0.02)}), listed({a2_108387, Value(0.11)})}), TX(4297), Value(0.008)}; invoke(t268230, NM(204), SITE(177255), t268231, uint32_t(3)); }); });
}
(void)({ const Value t268232 = p_108383; ({ const Value t268233[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4295), Value(1.0), Value(0.004)}; invoke(t268232, NM(158), SITE(177256), t268233, uint32_t(7)); }); });
(void)({ const Value t268234 = p_108383; ({ const Value t268235[] = {TX(16697), Value(0.17), Value(0.064), Value(0.023), TX(4378)}; invoke(t268234, NM(153), SITE(177257), t268235, uint32_t(5)); }); });
(void)({ const Value t268236 = p_108383; ({ const Value t268237[] = {TX(16698), Value(0.17), Value(0.036), Value(0.023), TX(4378)}; invoke(t268236, NM(153), SITE(177258), t268237, uint32_t(5)); }); });
return undefined;
}
// function 167490
Value w20091(const Call& c) { Globals& G = *now_; (void)c;     Value __108597 = c[0]; Value n3_108598 = c[1]; 
return listed({Value((std::cos(((num(n3_108598) * num(G.TAU73_5489)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_108598) * num(G.TAU73_5489)) / 6.0)) * 0.026))});
}
// state 167843
Value w20148(const Call& c) { (void)c;     Value shop2_108728 = c[0]; Value s2_108729 = c[1]; 
return made(SHAPE(2691), {Value(1.0)});
}
// what 168035
Value w20178(const Call& c) { (void)c;     Value p2_108841 = c[0]; 
return f5917(p2_108841, Value(object()));
}
// function 169668
Value w20313(const Call& c) { (void)c;   const Value x_109182 = c.fn->held_()[0]; const Value t_109179 = c.fn->held_()[1]; const bool sit2_109183 = truthy(c.fn->held_()[2]); const Value u_109181 = c.fn->held_()[3]; const bool back5_109180 = truthy(c.fn->held_()[4]);  Value p_109184 = c[0]; 
return ({ const Value t270156 = p_109184; ({ const Value t270157[] = {x_109182, Value(0.0), Value(function(w20314, "", 1, {t_109179, Value(sit2_109183), u_109181}, 2)), Value(0.0), Value((back5_109180 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t270156, NM(458), SITE(178529), t270157, uint32_t(6)); }); });
}
// function 169956
Value w20409(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170430
Value w20459(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_109546 = c.fn->held_()[0];  Value k_109563 = c[0]; 
return ({ const Value t271208[] = {I2_109546, k_109563}; call(G.takes_5664, undefined, t271208, uint32_t(2)); });
}
// S35 171826
Value w20697(const Call& c) { Globals& G = *now_; (void)c;     Value t_110224 = c[0]; Value a2_110225 = c[1]; Value b_110226 = c[2]; 
return ({ const Value t273344[] = {Value(({ double t273345 = (num(t_110224) - num(a2_110225)); (t273345 / (num(b_110226) - num(a2_110225))); }))}; call(G.ease22_5711, undefined, t273344, uint32_t(1)); });
}
// function 172566
Value w20800(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_110585 = num(c.fn->held_()[0]); const Value car3_110581 = c.fn->held_()[1]; const double door4_110587 = num(c.fn->held_()[2]); const bool sat_110588 = truthy(c.fn->held_()[3]); const Value c2_110577 = c.fn->held_()[4];  Value x_110589 = c[0]; Value k_110590 = c[1]; 
double f3_110591 = Jmax(1.0, (52.0 / num(k_110590))); double K_110592 = (num(k_110590) * f3_110591);
(void)({ const Value t274251 = x_110589; ({ const Value t274252[] = {Value(0.0), Value(((-jolt_110585) * num(k_110590)))}; invoke(t274251, NM(201), SITE(182078), t274252, uint32_t(2)); }); });
(void)({ const Value t274253 = x_110589; ({ const Value t274254[] = {Value((1.0 / f3_110591)), Value((1.0 / f3_110591))}; invoke(t274253, NM(176), SITE(182079), t274254, uint32_t(2)); }); });
(void)({ const Value t274255 = car3_110581; ({ const Value t274256[] = {x_110589, made(SHAPE(2304), {Value(function(w20801, "X", 1, {Value(K_110592)}, 2)), Value(0.0), Value(K_110592), Value((60.0 * K_110592)), Value((12.0 * K_110592))}), made(SHAPE(2784), {({ const Value t274257[] = {Value(door4_110587)}; call(G.clamp48_5740, undefined, t274257, uint32_t(1)); }), Value(sat_110588), get(c2_110577, NM(132), SITE(182080))})}; invoke(t274255, NM(334), SITE(182081), t274256, uint32_t(3)); }); });
return undefined;
}
// function 172626
Value w20807(const Call& c) { (void)c;   const Value t_110603 = c.fn->held_()[0]; const Value ex_110607 = c.fn->held_()[1]; const Value p_110600 = c.fn->held_()[2];  const Value t274321 = listOf(c[0]); Value b_110633 = element(t274321, 0.0); Value d_110634 = element(t274321, 1.0); Value i_110635 = c[1]; 
{ double n3_110636 = 0.0;
for (; (n3_110636 < 7.0); (n3_110636 = (n3_110636 + 1.0))) {
(void)({ Value t274325 = ({ Value t274323 = add(b_110633, Value(0.12)); add(t274323, Value(((n3_110636 * num(d_110634)) / 7.0))); }); double t274326 = ({ double t274324 = n3_110636; (t274324 + (num(i_110635) * 9.0)); }); f20805(t274325, t274326, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_110603, ex_110607, p_110600); });
} }
return undefined;
}
// function 172979
Value w20859(const Call& c) { (void)c;     Value t_110828 = c[0]; Value n3_110829 = c[1]; 
return listed({listed({Value((num(t_110828) - 0.45)), TX(1016), Value((-3.0)), Value((0.3 + (num(n3_110829) * 0.1))), Value(0.0)}), listed({t_110828, TX(1542), Value((-3.0)), Value((0.15 + (num(n3_110829) * 0.16))), Value(0.6)})});
}
// function 173869
Value w20968(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double w_111326 = num(c.fn->held_()[0]); const double h4_111327 = num(c.fn->held_()[1]); const Value u_111324 = c.fn->held_()[2];  Value p_111361 = c[0]; 
(void)({ const Value t276273 = p_111361; ({ const Value t276274[] = {TX(17364), Value((((-w_111326) / 2.0) + 0.012)), Value(((h4_111327 / 2.0) - 0.036)), Value(0.036), TX(17365), TX(13)}; invoke(t276273, NM(153), SITE(183686), t276274, uint32_t(6)); }); });
(void)({ const Value t276275 = p_111361; ({ const Value t276276[] = {listed({listed({Value((((-w_111326) / 2.0) + 0.012)), Value(((h4_111327 / 2.0) - 0.043))}), listed({Value(((w_111326 / 2.0) - 0.012)), Value(((h4_111327 / 2.0) - 0.043))})}), TX(17169), Value(0.003)}; invoke(t276275, NM(204), SITE(183687), t276276, uint32_t(3)); }); });
(void)({ const Value t276277 = p_111361; ({ const Value t276278[] = {TX(17366), Value((((-w_111326) / 2.0) + 0.012)), Value(((h4_111327 / 2.0) - 0.065)), Value(0.0168), TX(17367), TX(13), Value(600.0)}; invoke(t276277, NM(153), SITE(183688), t276278, uint32_t(7)); }); });
{ double i_111362 = 0.0;
for (; (i_111362 < 6.0); (i_111362 = (i_111362 + 1.0))) {
(void)({ const Value t276280 = p_111361; ({ const Value t276281[] = {listed({listed({Value((((-w_111326) / 2.0) + 0.012)), Value((((h4_111327 / 2.0) - 0.078) - (i_111362 * 0.0105)))}), listed({Value((((w_111326 / 2.0) - 0.014) - (0.03 * num(({ const Value t276282[] = {Value(3.0), Value(i_111362)}; call(G.hash_260, undefined, t276282, uint32_t(2)); }))))), Value((((h4_111327 / 2.0) - 0.078) - (i_111362 * 0.0105)))})}), TX(17368), Value(0.0024)}; invoke(t276280, NM(204), SITE(183689), t276281, uint32_t(3)); }); });
} }
(void)({ const Value t276283 = p_111361; ({ const Value t276284[] = {listed({listed({Value((((-w_111326) / 2.0) + 0.02)), Value((((-h4_111327) / 2.0) + 0.024))}), listed({Value(((w_111326 / 2.0) - 0.02)), Value((((-h4_111327) / 2.0) + 0.024))})}), TX(17367), Value(0.0016)}; invoke(t276283, NM(204), SITE(183690), t276284, uint32_t(3)); }); });
(void)({ const Value t276285 = p_111361; ({ const Value t276286[] = {listed({listed({Value((((-w_111326) / 2.0) + 0.01)), Value((((-h4_111327) / 2.0) + 0.024))}), listed({Value((((-w_111326) / 2.0) + 0.016)), Value((((-h4_111327) / 2.0) + 0.034))})}), TX(17169), Value(0.002)}; invoke(t276285, NM(204), SITE(183691), t276286, uint32_t(3)); }); });
(void)({ const Value t276287 = p_111361; ({ const Value t276288[] = {listed({listed({Value((((-w_111326) / 2.0) + 0.016)), Value((((-h4_111327) / 2.0) + 0.024))}), listed({Value((((-w_111326) / 2.0) + 0.01)), Value((((-h4_111327) / 2.0) + 0.034))})}), TX(17169), Value(0.002)}; invoke(t276287, NM(204), SITE(183692), t276288, uint32_t(3)); }); });
(void)({ const Value t276289 = p_111361; ({ const Value t276290[] = {Value(0.004), Value((((-h4_111327) / 2.0) + 0.03)), Value(function(w20969, "", 1, {u_111324, self}, 2))}; invoke(t276289, NM(458), SITE(183693), t276290, uint32_t(3)); }); });
return undefined;
}
// function 173935
Value w20981(const Call& c) { (void)c;     Value a2_111387 = c[0]; Value b_111388 = c[1]; 
return Value(({ double t276328 = std::fabs(num(element(b_111388, 1.0))); (t276328 - std::fabs(num(element(a2_111387, 1.0)))); }));
}
// draw 174264
Value w21018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(184023)))) {
(void)({ const Value t276693 = self; invoke(t276693, NM(4131), SITE(184024), nullptr, uint32_t(0)); });
}
const Value t276694 = self; needObject(t276694); Value x_111494 = get(t276694, NM(7), SITE(184025)); Value k_111495 = get(t276694, NM(164), SITE(184026)); Value P15_111496 = get(t276694, NM(794), SITE(184027)); Value t_111497 = get(t276694, NM(153), SITE(184028)); Value p_111498 = ({ const Value t276695[] = {x_111494, k_111495}; construct(G.Pen6_5819, t276695, uint32_t(2)); });
(void)({ const bool t276696 = true; set(p_111498, NM(980), Value(t276696), SITE(184029)); t276696; });
(void)({ const Value t276697 = x_111494; ({ const Value t276698[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t276697, NM(568), SITE(184030), t276698, uint32_t(6)); }); });
(void)({ const Value t276699 = TX(110); set(x_111494, NM(238), t276699, SITE(184031)); t276699; });
(void)({ const Value t276700 = x_111494; ({ const Value t276701[] = {get(self, NM(119), SITE(184032)), Value(0.0), Value(0.0)}; invoke(t276700, NM(47), SITE(184033), t276701, uint32_t(3)); }); });
(void)({ const Value t276702 = p_111498; ({ const Value t276703[] = {Value(0.0), get(self, NM(257), SITE(184034)), Value(function(w21019, "", 1, {P15_111496, t_111497, self}, 2))}; invoke(t276702, NM(54), SITE(184035), t276703, uint32_t(3)); }); });
(void)({ const Value t276704 = TX(1948); set(x_111494, NM(238), t276704, SITE(184036)); t276704; });
(void)({ const Value t276705 = x_111494; ({ const Value t276706[] = {get(self, NM(242), SITE(184037)), Value(0.0), Value(0.0)}; invoke(t276705, NM(47), SITE(184038), t276706, uint32_t(3)); }); });
(void)({ const Value t276707 = TX(110); set(x_111494, NM(238), t276707, SITE(184039)); t276707; });
return undefined;
}
// garden 174539
Value w21055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_111631 = std::ceil(({ Value t277071 = element(G.PANE3_5851, 2.0); (num(t277071) * num(get(self, NM(164), SITE(184275)))); })); double h4_111632 = std::ceil(({ Value t277072 = element(G.PANE3_5851, 3.0); (num(t277072) * num(get(self, NM(164), SITE(184276)))); })); double g_111633 = ({ const double t277073 = (w_111631 / G.ACROSS_5852); set(self, NM(266), Value(t277073), SITE(184277)); t277073; }); Value bare6_111635 = ({ const Value t277074 = f21056(w_111631, h4_111632); set(self, NM(305), t277074, SITE(184278)); t277074; }); Value snow2_111636 = ({ const Value t277075 = f21056(w_111631, h4_111632); set(self, NM(273), t277075, SITE(184279)); t277075; }); Value b_111637 = ({ const Value t277076 = get(G.PLACES7_5790, NM(3005), SITE(184280)); ({ const Value t277077[] = {Value(G.ACROSS_5852)}; invoke(t277076, NM(113), SITE(184281), t277077, uint32_t(1)); }); }); Value W9_111639 = TX(17460);
(void)f21057(bare6_111635, Value(function(w21058, "", 1, {b_111637}, 2)), g_111633, w_111631, h4_111632);
if (truthy(get(get(self, NM(248), SITE(184282)), NM(3235), SITE(184283)))) {
{
Value sky2_111644 = ({ const Value t277078 = f21056(w_111631, h4_111632); set(self, NM(387), t277078, SITE(184284)); t277078; }); Value q2_111645 = ({ const Value t277081 = ({ const Value t277079 = bare6_111635; ({ const Value t277080[] = {TX(20)}; invoke(t277079, NM(43), SITE(184285), t277080, uint32_t(1)); }); }); ({ const Value t277082[] = {Value(0.0), Value(0.0), Value(w_111631), Value(h4_111632)}; invoke(t277081, NM(592), SITE(184286), t277082, uint32_t(4)); }); }); Value z_111646 = get(q2_111645, NM(587), SITE(184287)); Value tone3_111647 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double j_111648 = 0.0;
for (; (j_111648 < h4_111632); (j_111648 = (j_111648 + 1.0))) {
{
Value row7_111649 = Value(array());
{ double i_111653 = 0.0;
for (; (i_111653 < w_111631); (i_111653 = (i_111653 + 1.0))) {
(void)({ const Value t277085 = row7_111649; ({ const Value t277086[] = {Value((({ double t277087 = (j_111648 * w_111631); (t277087 + i_111653); }) * 4.0))}; invoke(t277085, NM(2), SITE(184288), t277086, uint32_t(1)); }); });
} }
Value lum2_111650 = ({ const Value t277090 = ({ const Value t277088 = row7_111649; ({ const Value t277089[] = {Value(function(w21059, "", 1, {z_111646}, 2))}; invoke(t277088, NM(16), SITE(184289), t277089, uint32_t(1)); }); }); ({ const Value t277091[] = {Value(function(w21060, "", 2, {}, 2))}; invoke(t277090, NM(68), SITE(184290), t277091, uint32_t(1)); }); }); Value top3_111651 = element(lum2_111650, double(i32((w_111631 * 0.97)) | i32(0.0))); Value o_111652 = ({ const Value t277092 = row7_111649; ({ const Value t277093[] = {Value(function(w21061, "", 1, {z_111646, top3_111651}, 2))}; invoke(t277092, NM(381), SITE(184291), t277093, uint32_t(1)); }); });
if ((j_111648 < (h4_111632 * 0.5))) {
{ double c2_111658 = 0.0;
for (; (c2_111658 < 3.0); (c2_111658 = (c2_111658 + 1.0))) {
(void)({ double t277096 = c2_111658; ({ const Value t277095 = element(z_111646, add(o_111652, Value(c2_111658))); put(tone3_111647, Value(t277096), t277095); t277095; }); });
} }
}
for (Walk t277097(row7_111649); t277097.next();) { Value o2_111659 = t277097.now();
{
double far7_111660 = ({ double t277102 = ({ double t277100 = std::fabs(({ Value t277098 = element(z_111646, o2_111659); (num(t277098) - num(element(tone3_111647, 0.0))); })); (t277100 + std::fabs(({ Value t277099 = element(z_111646, add(o2_111659, Value(1.0))); (num(t277099) - num(element(tone3_111647, 1.0))); }))); }); (t277102 + std::fabs(({ Value t277101 = element(z_111646, add(o2_111659, Value(2.0))); (num(t277101) - num(element(tone3_111647, 2.0))); }))); });
(void)({ Value t277105 = add(o2_111659, Value(3.0)); ({ const double t277104 = ((j_111648 < (h4_111632 * 0.62)) ? (num(({ const Value t277103[] = {Value(((far7_111660 - 14.0) / 40.0))}; call(G.clamp51_5847, undefined, t277103, uint32_t(1)); })) * 255.0) : 255.0); put(z_111646, t277105, Value(t277104)); t277104; }); });
}
}
}
} }
(void)({ const Value t277108 = ({ const Value t277106 = sky2_111644; ({ const Value t277107[] = {TX(20)}; invoke(t277106, NM(43), SITE(184292), t277107, uint32_t(1)); }); }); ({ const Value t277109[] = {q2_111645, Value(0.0), Value(0.0)}; invoke(t277108, NM(593), SITE(184293), t277109, uint32_t(3)); }); });
}
}
(void)f21057(snow2_111636, Value(function(w21062, "", 1, {W9_111639, b_111637}, 2)), g_111633, w_111631, h4_111632);
return undefined;
}
// pcar 175387
Value w21182(const Call& c) { (void)c;     Value q2_112141 = c[0]; 
return made(SHAPE(2820), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4488), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(798), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(798), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(798), Value((-6.0)), Value(0.4)})}), Value(function(w21183, "back", 3, {}, 2)), Value(function(w21184, "live", 2, {q2_112141}, 0))});
}
// function 175899
Value w21267(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112359 = c[0]; 
(void)({ const Value t278911 = p2_112359; ({ const Value t278912[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(7175), G.INK21_5868, Value(0.01)}; invoke(t278911, NM(158), SITE(185076), t278912, uint32_t(7)); }); });
{ Box* i_112360 = box(Value(0.0));
for (bool t278913 = false;; t278913 = true) { if (t278913) { i_112360 = box(i_112360->v); (i_112360->v = Value((num(i_112360->v) + 1.0)));
 } if (!less(i_112360->v, Value(7.0), 0)) break;
(void)({ const Value t278914 = p2_112359; ({ const Value t278915[] = {Value((0.14 + (num(i_112360->v) * 0.16))), Value(0.16), Value(function(w21268, "", 1, {Value(reinterpret_cast<uint64_t>(i_112360), 0)}, 2)), Value(0.0)}; invoke(t278914, NM(458), SITE(185077), t278915, uint32_t(4)); }); });
} }
return undefined;
}
// live 178100
Value w21620(const Call& c) { Globals& G = *now_; (void)c;     Value p_113413 = c[0]; Value t_113414 = c[1]; Value q3_113415 = c[2]; 
double y_113416 = 0.16; double v_113417 = (truthy(get(q3_113415, NM(553), SITE(186419))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_113414) / 7.0))))); double spin_113418 = (less(t_113414, Value(7.0), 0) ? ({ double t281714 = (9.0 * num(t_113414)); (t281714 - (((9.0 * num(t_113414)) * num(t_113414)) / 14.0)); }) : 31.5);
(void)({ const Value t281715 = p_113413; ({ const Value t281716[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t281715, NM(341), SITE(186420), t281716, uint32_t(4)); }); });
(void)({ const Value t281717 = p_113413; ({ const Value t281718[] = {Value(0.98), Value((y_113416 - 0.04)), Value(function(w21621, "", 1, {Value(spin_113418)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t281717, NM(458), SITE(186421), t281718, uint32_t(6)); }); });
{ double i_113420 = 0.0;
for (; (i_113420 < 9.0); (i_113420 = (i_113420 + 1.0))) {
{
double a2_113421 = (0.2 + (i_113420 * 0.2));
(void)({ const Value t281720 = p_113413; ({ const Value t281721[] = {listed({listed({Value(a2_113421), Value((-0.05))}), listed({Value(((a2_113421 + 0.03) + (0.01 * num(({ const Value t281722[] = {add(t_113414, Value(i_113420))}; call(G.sin11_5926, undefined, t281722, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t281723[] = {Value(i_113420), Value(2.0)}; call(G.hash_260, undefined, t281723, uint32_t(2)); })))))})}), (truthy(Jmod(i_113420, 2.0)) ? TX(18169) : TX(18164)), Value(0.012)}; invoke(t281720, NM(204), SITE(186422), t281721, uint32_t(3)); }); });
}
} }
return undefined;
}
// what 178139
Value w21630(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113450 = c[0]; Value h4_113451 = c[1]; 
(void)({ const Value t281778 = p2_113450; ({ const Value t281779[] = {TX(18176), TX(17811), G.INK22_5923, Value(0.003)}; invoke(t281778, NM(248), SITE(186451), t281779, uint32_t(4)); }); });
{ double i_113452 = 0.0;
for (; (i_113452 < 4.0); (i_113452 = (i_113452 + 1.0))) {
(void)({ const Value t281781 = p2_113450; ({ const Value t281782[] = {listed({listed({Value((0.12 + (i_113452 * 0.01))), Value(((-0.58) + (i_113452 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_113452 * 0.06)))})}), TX(18177), Value(0.004)}; invoke(t281781, NM(204), SITE(186452), t281782, uint32_t(3)); }); });
} }
(void)({ const Value t281783 = p2_113450; ({ const Value t281784[] = {listed({listed({add(element(h4_113451, 0.0), Value(0.02)), Value((num(element(h4_113451, 1.0)) - 0.06))}), listed({add(element(h4_113451, 0.0), Value(0.24)), add(element(h4_113451, 1.0), Value(0.1))})}), TX(1747), Value(0.008)}; invoke(t281783, NM(285), SITE(186453), t281784, uint32_t(3)); }); });
(void)({ const Value t281785 = p2_113450; ({ const Value t281786[] = {listed({listed({add(element(h4_113451, 0.0), Value(0.06)), add(element(h4_113451, 1.0), Value(0.08))}), listed({add(element(h4_113451, 0.0), Value(0.28)), Value((num(element(h4_113451, 1.0)) - 0.04))})}), TX(1747), Value(0.008)}; invoke(t281785, NM(285), SITE(186454), t281786, uint32_t(3)); }); });
return undefined;
}
// function 178234
Value w21652(const Call& c) { Globals& G = *now_; (void)c;     Value p_113510 = c[0]; Value w_113511 = c[1]; Value h4_113512 = c[2]; 
(void)({ const Value t281927[] = {p_113510, w_113511, h4_113512, TX(17983), TX(17984)}; call(G.night10_5887, undefined, t281927, uint32_t(5)); });
for (Walk t281928(listed({listed({Value(0.12), TX(17987)}), listed({Value(1.42), TX(17988)})})); t281928.next();) { const Value t281929 = listOf(t281928.now()); Value a2_113513 = element(t281929, 0.0); Value c2_113514 = element(t281929, 1.0);
{
(void)({ const Value t281930 = p_113510; ({ const Value t281931[] = {Value((num(a2_113513) - 0.3)), Value((num(h4_113512) * 0.2)), Value(0.72), Value((num(h4_113512) * 0.4)), c2_113514}; invoke(t281930, NM(158), SITE(186525), t281931, uint32_t(5)); }); });
(void)({ const Value t281932 = p_113510; ({ const Value t281933[] = {listed({listed({Value((num(a2_113513) - 0.4)), Value((num(h4_113512) * 0.6))}), listed({add(a2_113513, Value(0.5)), Value((num(h4_113512) * 0.6))}), listed({add(a2_113513, Value(0.36)), Value((num(h4_113512) * 0.74))}), listed({Value((num(a2_113513) - 0.26)), Value((num(h4_113512) * 0.74))})}), TX(17990)}; invoke(t281932, NM(254), SITE(186526), t281933, uint32_t(2)); }); });
(void)({ const Value t281934 = p_113510; ({ const Value t281935[] = {a2_113513, Value((num(h4_113512) * 0.2)), Value(0.16), Value((num(h4_113512) * 0.26)), TX(17953)}; invoke(t281934, NM(158), SITE(186527), t281935, uint32_t(5)); }); });
}
}
(void)({ const Value t281936 = p_113510; ({ const Value t281937[] = {Value((-0.1)), Value((-0.1)), add(w_113511, Value(0.2)), Value((num(h4_113512) * 0.32)), TX(17899), Value(0.0)}; invoke(t281936, NM(158), SITE(186528), t281937, uint32_t(6)); }); });
return undefined;
}
// tick 178386
Value w21679(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113603 = c[0]; 
return ({ const Value t282158[] = {Value(0.56), Value(0.0), Value(function(w21680, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1016), Value((-6.0)), Value(0.5)})}), Value(function(w21682, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282158, uint32_t(4)); });
}
// function 179528
Value w21893(const Call& c) { Globals& G = *now_; (void)c;     const Value t283993 = listOf(c[0]); Value to2_114087 = element(t283993, 0.0); Value a2_114088 = element(t283993, 1.0); Value b_114089 = element(t283993, 2.0); 
return glue({TX(18435), to2_114087, TX(18436), ({ const Value t283994[] = {b_114089}; call(G.h3_5999, undefined, t283994, uint32_t(1)); }), TX(6555), ({ const Value t283995[] = {a2_114088}; call(G.h3_5999, undefined, t283995, uint32_t(1)); }), TX(4908)});
}
// wall 179641
Value w21944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_114214 = get(self, NM(78), SITE(188792)); Value o_114215 = get(s2_114214, NM(511), SITE(188793)); Value raced3_114216 = ({ const Value t284348 = ({ Arr* t284342 = array(1); spread(t284342, ({ const Value t284343[] = {({ const Value t284346 = ({ const Value t284344 = global(NM(51), SITE(188794)); ({ const Value t284345[] = {get(s2_114214, NM(2109), SITE(188795))}; invoke(t284344, NM(1333), SITE(188796), t284345, uint32_t(1)); }); }); ({ const Value t284347[] = {Value(function(w21945, "", 1, {}, 2))}; invoke(t284346, NM(501), SITE(188797), t284347, uint32_t(1)); }); })}; construct(global(NM(483), SITE(188798)), t284343, uint32_t(1)); })); Value{t284342}; }); ({ const Value t284349[] = {Value(function(w21947, "", 2, {}, 2))}; invoke(t284348, NM(68), SITE(188799), t284349, uint32_t(1)); }); }); bool won_114217 = less(lengthOf(get(o_114215, NM(82), SITE(188800)), SITE(188801)), Value(0.0), 1);
(void)({ const Value t284350 = get(self, NM(76), SITE(188802)); ({ const Value t284351[] = {made(SHAPE(2967), {glue({get(s2_114214, NM(137), SITE(188803)), TX(231), get(o_114215, NM(422), SITE(188804)), TX(231), raced3_114216, TX(231), get(o_114215, NM(82), SITE(188805))}), raced3_114216, (won_114217 ? lengthOf(get(s2_114214, NM(2115), SITE(188806)), SITE(188807)) : Value(0.0)), glue({TX(18546), (truthy(lengthOf(raced3_114216, SITE(188809))) ? glue({TX(18547), lengthOf(raced3_114216, SITE(188808)), TX(18548)}) : TX(18549)), TX(18550), (won_114217 ? TX(18551) : TX(2))})})}; invoke(t284350, NM(477), SITE(188810), t284351, uint32_t(1)); }); });
return TX(18552);
}
// function 179711
Value w21981(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_114278 = c.fn->held_()[0];   
return ({ const Value t284641 = ({ const Value t284639 = l_114278; ({ const Value t284640[] = {Value(function(w21982, "", 1, {self}, 2))}; invoke(t284639, NM(16), SITE(189081), t284640, uint32_t(1)); }); }); ({ const Value t284642[] = {TX(2)}; invoke(t284641, NM(17), SITE(189082), t284642, uint32_t(1)); }); });
}
// function 180288
Value w22050(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285130 = G.pa_6021; ({ const Value t285131[] = {Value(0.0), TX(71)}; invoke(t285130, NM(1108), SITE(189508), t285131, uint32_t(2)); }); });
}
// warmth 180436
Value w22051(const Call& c) { (void)c;     Value t_114392 = c[0]; 
return Value((({ Value t285135 = get(t_114392, NM(2465), SITE(189511)); less(t285135, ({ const Value t285134 = get(t_114392, NM(2466), SITE(189512)); !t285134.none() ? t285134 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t285133 = get(t_114392, NM(2465), SITE(189509)); less(t285133, ({ const Value t285132 = get(t_114392, NM(3583), SITE(189510)); !t285132.none() ? t285132 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// rein 180564
Value w22060(const Call& c) { Globals& G = *now_; (void)c;     Value t_114405 = c[0]; 
Value b_114406 = Value(0.0);
if (truthy(({ const Value t285198 = ({ const Value t285197 = ({ const bool t285190 = equal(get(G.S36_6039, NM(1158), SITE(189572)), TX(39)); !t285190 ? Value(t285190) : get(G.S36_6039, NM(362), SITE(189573)); }); !truthy(t285197) ? t285197 : ({ const Value t285191[] = {({ const Value t285196 = ({ Value t285193; t285193 = ({ const Value t285195 = ({ const Value t285194 = get(G.S36_6039, NM(1847), SITE(189574)); if (t285194.none()) goto L285192; get(t285194, NM(362), SITE(189575)); }); if (t285195.none()) goto L285192; get(t285195, NM(449), SITE(189576)); }); L285192: t285193; }); !t285196.none() ? t285196 : get(G.S36_6039, NM(449), SITE(189577)); })}; call(G.stopsFor_4414, undefined, t285191, uint32_t(1)); }); }); !truthy(t285198) ? t285198 : Value(equal(get(t_114405, NM(1820), SITE(189578)), Value(3.0))); }))) {
{
double v_114407 = (num(get(t_114405, NM(1907), SITE(189579))) / 3.6); Value r_114408 = get(G.S36_6039, NM(362), SITE(189580)); double left_114409 = ({ Value t285200 = ({ Value t285199 = get(get(get(G.S36_6039, NM(1072), SITE(189581)), NM(1471), SITE(189582)), NM(1763), SITE(189583)); add(t285199, get(get(get(G.S36_6039, NM(1072), SITE(189584)), NM(1471), SITE(189585)), NM(1940), SITE(189586))); }); (num(t285200) - num(get(t_114405, NM(1819), SITE(189587)))); }); double more8_114410 = ({ Value t285206 = ({ const Value t285204 = ({ Value t285202; t285202 = get(({ const Value t285203 = G.place8_6042; if (t285203.none()) goto L285201; get(t285203, NM(392), SITE(189588)); }), NM(446), SITE(189589)); L285201: t285202; }); truthy(t285204) ? t285204 : Value(1.0); }); (num(t285206) * num(({ const Value t285205 = get(G.S36_6039, NM(446), SITE(189590)); truthy(t285205) ? t285205 : Value(1.0); }))); });
(void)({ const Value t285208 = r_114408; Value t285207 = get(t285208, NM(511), SITE(189591)); if (t285207.none()) { t285207 = made(SHAPE(2975), {({ const Value t285209 = global(NM(576), SITE(189593)); invoke(t285209, NM(577), SITE(189594), nullptr, uint32_t(0)); }), Value(0.0), ({ const Value t285210[] = {({ Value t285212 = get(({ Value t285211 = G.cars5_6017; element(t285211, get(G.S36_6039, NM(141), SITE(189595))); }), NM(1374), SITE(189596)); element(t285212, get(G.S36_6039, NM(1374), SITE(189597))); }), Value(less(get(get(get(G.S36_6039, NM(1072), SITE(189598)), NM(1471), SITE(189599)), NM(2459), SITE(189600)), Value(0.0), 1)), Value(more8_114410), Value(({ Value t285223 = ({ const Value t285218 = ({ Value t285214; t285214 = ({ const Value t285217 = ({ const Value t285216 = ({ const Value t285215 = get(G.S36_6039, NM(1847), SITE(189601)); if (t285215.none()) goto L285213; get(t285215, NM(362), SITE(189602)); }); if (t285216.none()) goto L285213; get(t285216, NM(1072), SITE(189603)); }); if (t285217.none()) goto L285213; get(t285217, NM(487), SITE(189604)); }); L285213: t285214; }); !t285218.none() ? t285218 : Value(1.0); }); (num(t285223) * num(({ const Value t285222 = ({ Value t285220; t285220 = get(({ const Value t285221 = G.place8_6042; if (t285221.none()) goto L285219; get(t285221, NM(392), SITE(189605)); }), NM(799), SITE(189606)); L285219: t285220; }); truthy(t285222) ? t285222 : Value(1.0); }))); }))}; call(G.stopWay_4415, undefined, t285210, uint32_t(4)); })}); set(t285208, NM(511), t285207, SITE(189592)); } t285207; });
(void)({ Value t285226 = get(r_114408, NM(511), SITE(189610)); ({ const Value t285225 = ({ const Value t285224[] = {get(get(r_114408, NM(511), SITE(189607)), NM(209), SITE(189608)), get(G.S36_6039, NM(666), SITE(189609)), Value(more8_114410)}; call(G.footOf_4416, undefined, t285224, uint32_t(3)); }); set(t285226, NM(209), t285225, SITE(189611)); t285225; }); });
(void)(b_114406 = ({ const Value t285230 = G.reined_6086; truthy(t285230) ? t285230 : ({ const Value t285227[] = {Value(v_114407), Value(left_114409), Value((({ Value t285229 = ({ const Value t285228 = global(NM(576), SITE(189612)); invoke(t285228, NM(577), SITE(189613), nullptr, uint32_t(0)); }); (num(t285229) - num(get(get(r_114408, NM(511), SITE(189614)), NM(54), SITE(189615)))); }) / 1000.0)), get(get(r_114408, NM(511), SITE(189616)), NM(209), SITE(189617)), get(get(r_114408, NM(511), SITE(189618)), NM(111), SITE(189619))}; call(G.stopsItself_4417, undefined, t285227, uint32_t(5)); }); }));
if (truthy(({ const Value t285234 = ({ const Value t285233 = ({ const Value t285231 = b_114406; !truthy(t285231) ? t285231 : Value(equal(get(t_114405, NM(1837), SITE(189620)), Value(0.0))); }); !truthy(t285233) ? t285233 : Value(({ Value t285232 = get(t_114405, NM(1907), SITE(189621)); less(t285232, Value((num(get(get(get(G.S36_6039, NM(1072), SITE(189622)), NM(1471), SITE(189623)), NM(2459), SITE(189624))) * 0.98)), 0); })); }); !truthy(t285234) ? t285234 : Value(!truthy(get(r_114408, NM(3725), SITE(189625)))); }))) {
{
(void)({ const bool t285235 = true; set(r_114408, NM(3725), Value(t285235), SITE(189626)); t285235; });
(void)({ const Value t285236 = G.host3_6020; ({ const Value t285237[] = {TX(3107)}; invoke(t285236, NM(2387), SITE(189627), t285237, uint32_t(1)); }); });
}
}
}
}
if (({ Value t285238 = b_114406; !equal(t285238, G.reined_6086); })) {
{
(void)(G.reined_6086 = b_114406);
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// setHand 180898
Value w22101(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_6134 = equal(get(G.S36_6039, NM(1158), SITE(189882)), TX(2859)));
(void)(G.heldIn_6151 = get(get(G.host3_6020, NM(577), SITE(189883)), NM(38), SITE(189884)));
(void)({ const Value t285473[] = {Value(true)}; call(G.hand6_6135, undefined, t285473, uint32_t(1)); });
(void)({ const Value t285474[] = {glue({call(G.handName_6130, undefined, nullptr, uint32_t(0)), TX(18688)}), (truthy(call(G.easy_6195, undefined, nullptr, uint32_t(0))) ? TX(18689) : (G.handSelf_6134 ? TX(18690) : TX(18691))), Value(1800.0)}; call(G.say4_7562, undefined, t285474, uint32_t(3)); });
return undefined;
}
// function 181562
Value w22207(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_6240) || (((equal(get(G.S36_6039, NM(1158), SITE(190319)), TX(2859)) && equal(get(G.S36_6039, NM(348), SITE(190320)), TX(2859))) && !truthy(G.sheet9_6243)) && !truthy(({ const Value t285922 = get(G.body2_6013, NM(18), SITE(190321)); ({ const Value t285923[] = {TX(71)}; invoke(t285922, NM(2414), SITE(190322), t285923, uint32_t(1)); }); })))));
}
// half5 181590
Value w22214(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(call(G.flatWay_6257, undefined, nullptr, uint32_t(0))) ? ((num(global(NM(9), SITE(190343))) - 240.0) / 2.0) : Jmin(396.0, (num(global(NM(9), SITE(190344))) - 86.0))));
}
// slide3 181661
Value w22252(const Call& c) { (void)c;     Value k_114632 = c[0]; Value n3_114633 = c[1]; Value v_114634 = c[2]; Value hi_114635 = c[3]; Value t286115 = c[4]; if (t286115.undef()) t286115 = TX(2); Value note2_114636 = t286115; 
return glue({TX(14051), n3_114633, TX(14052), k_114632, TX(18785), k_114632, TX(18786), hi_114635, TX(14056), Value((less(hi_114635, Value(5.0), 1) ? 0.1 : 0.02)), TX(14082), v_114634, TX(18787), note2_114636, TX(14060)});
}
// function 181663
Value w22254(const Call& c) { (void)c;     const Value t286149 = listOf(c[0]); Value k_114637 = element(t286149, 0.0); Value n3_114638 = element(t286149, 1.0); 
return listed({k_114637, n3_114638});
}
// padRow 181723
Value w22294(const Call& c) { Globals& G = *now_; (void)c;     Value side7_114700 = c[0]; 
return ({ const Value t286401 = ({ const Value t286399 = element(G.PLACES5_5007, side7_114700); ({ const Value t286400[] = {Value(function(w22295, "", 1, {}, 2))}; invoke(t286399, NM(16), SITE(190724), t286400, uint32_t(1)); }); }); ({ const Value t286402[] = {TX(2)}; invoke(t286401, NM(17), SITE(190725), t286402, uint32_t(1)); }); });
}
// function 182593
Value w22491(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_6353, undefined, nullptr, uint32_t(0))) ? ({ const Value t287324[] = {Value((-1.0))}; call(G.next2_6204, undefined, t287324, uint32_t(1)); }) : ({ const bool t287325 = !equal(get(G.S36_6039, NM(1158), SITE(191462)), TX(39)); !t287325 ? Value(t287325) : call(G.cycBox_6224, undefined, nullptr, uint32_t(0)); }));
}
void endOf4() {}
extern const Place PLACES4[] = {{(const void*)f11, "roadshape.js:46 free4"},
{(const void*)f23, "roadshape.js:73 lightAt"},
{(const void*)f64, "flow.js:16 gust"},
{(const void*)f72, "shadows.js:5 scatter"},
{(const void*)f78, "shadows.js:24 lie"},
{(const void*)w113, "mould.js:25 function"},
{(const void*)w306, "germanyland.js:128 function"},
{(const void*)f310, "germanyland.js:136 shopfront"},
{(const void*)w357, "road.js:135 fuel"},
{(const void*)w513, "carlines.js:78 function"},
{(const void*)f604, "carart.js:1289 dir"},
{(const void*)w624, "carart.js:1302 function"},
{(const void*)f717, "roadcars.js:105 dot3"},
{(const void*)w800, "figure.js:204 function"},
{(const void*)w845, "figure.js:212 balloon"},
{(const void*)w861, "figure.js:212 tray"},
{(const void*)f974, "wildkin.js:132 ear"},
{(const void*)w989, "nature.js:22 function"},
{(const void*)f1000, "moonsuit.js:8 wear4"},
{(const void*)f1013, "stationroom.js:78 quad2"},
{(const void*)w1093, "roadstop.js:73 function"},
{(const void*)g1167, "stationlocal.js:58 function"}, {(const void*)w1167, "stationlocal.js:58 function"},
{(const void*)w1208, "stationlocal.js:81 function"},
{(const void*)w1264, "stationlocal.js:123 function"},
{(const void*)g1316, "stationlocal.js:149 function"}, {(const void*)w1316, "stationlocal.js:149 function"},
{(const void*)g1326, "stationlocal.js:152 function"}, {(const void*)w1326, "stationlocal.js:152 function"},
{(const void*)g1332, "stationlocal.js:161 function"}, {(const void*)w1332, "stationlocal.js:161 function"},
{(const void*)g1384, "stationwild.js:24 function"}, {(const void*)w1384, "stationwild.js:24 function"},
{(const void*)g1394, "stationwild.js:30 function"}, {(const void*)w1394, "stationwild.js:30 function"},
{(const void*)w1397, "stationwild.js:30 function"},
{(const void*)w1551, "stationrest.js:63 function"},
{(const void*)w1820, "clouds.js:193 function"},
{(const void*)f1909, "roadcut.js:40 blob3"},
{(const void*)f2095, "roadview.js:273 sea"},
{(const void*)f2256, "roadview.js:606 along3"}, {(const void*)w2256, "roadview.js:606 along3"},
{(const void*)w2297, "roadview.js:694 function"},
{(const void*)w2433, "roadview.js:313 laneSign"},
{(const void*)f2475, "roadview.js:799 x"},
{(const void*)f2548, "nevadaview.js:76 chimney2"},
{(const void*)f2609, "nevadaland.js:45 whitering"},
{(const void*)w2715, "nevadacity.js:132 function"},
{(const void*)w2739, "nevadacity.js:161 function"},
{(const void*)w2811, "africaview.js:145 function"},
{(const void*)w2841, "africamarket.js:66 function"},
{(const void*)f2891, "asiaview.js:145 seen2"},
{(const void*)f2898, "asiaview.js:161 sand"},
{(const void*)f2936, "asiaplaces.js:50 stupas"},
{(const void*)f3049, "floridaview.js:91 lev"},
{(const void*)f3055, "floridaview.js:106 pools"},
{(const void*)f3104, "floridaplaces.js:69 cane"},
{(const void*)w3152, "moonlock.js:42 function"},
{(const void*)f3335, "mooncity.js:192 G17"},
{(const void*)f3350, "mooncity.js:212 front6"},
{(const void*)w3379, "mooncity.js:247 mixc"},
{(const void*)f3536, "japankit.js:144 path4"},
{(const void*)w3552, "japankit.js:170 function"},
{(const void*)w3563, "japantokyo.js:13 function"},
{(const void*)f3844, "gorge.js:14 at15"},
{(const void*)f3877, "gorge.js:80 r"}, {(const void*)w3877, "gorge.js:80 r"},
{(const void*)w3980, "earth.js:88 function"},
{(const void*)f3997, "earth.js:108 lookOf6"},
{(const void*)f4024, "roofs.js:124 p"},
{(const void*)w4083, "borewall.js:9 function"},
{(const void*)f4187, "mend.js:17 lines5"},
{(const void*)f4253, "stop.js:85 r"},
{(const void*)w4286, "form3.js:84 function"},
{(const void*)w4469, "lineup.js:41 tone3"},
{(const void*)w4491, "storypeople.js:35 function"},
{(const void*)f4563, "meet.js:109 clocks"}, {(const void*)w4563, "meet.js:109 clocks"},
{(const void*)w4585, "lines.js:9 line9"},
{(const void*)f4587, "lines.js:10 w"},
{(const void*)w4673, "skin.js:15 function"},
{(const void*)w4686, "skin.js:22 function"},
{(const void*)f4697, "skin.js:30 fade"},
{(const void*)w4727, "solid.js:20 fine"},
{(const void*)w4744, "solid.js:37 function"},
{(const void*)f4770, "solid.js:57 put7"}, {(const void*)w4770, "solid.js:57 put7"},
{(const void*)w4811, "solid.js:77 function"},
{(const void*)w4826, "solid.js:80 wide"},
{(const void*)w4882, "solid.js:140 function"},
{(const void*)f4931, "traffic.js:326 taxi"},
{(const void*)w5004, "gl.js:321 lens3"},
{(const void*)f5010, "pits.js:12 share9"},
{(const void*)w5023, "rear.js:27 function"},
{(const void*)f5047, "sides.js:14 roof4"},
{(const void*)w5118, "ground.js:26 slowed"},
{(const void*)w5146, "radio.js:24 function"},
{(const void*)f5157, "jpg.js:6 tree4"},
{(const void*)w5222, "builder.js:15 function"},
{(const void*)w5309, "story.js:532 function"},
{(const void*)w5311, "story.js:532 function"},
{(const void*)f5344, "career.js:255 needs"}, {(const void*)w5344, "career.js:255 needs"},
{(const void*)f5583, "shopcal.js:10 under14"},
{(const void*)w5604, "shoprudy.js:25 function"},
{(const void*)w5633, "shoprudy.js:39 function"},
{(const void*)w5638, "shoprudy.js:40 function"},
{(const void*)f5666, "shopmarta.js:16 hang2"},
{(const void*)w5690, "shopunder.js:28 function"},
{(const void*)f5958, "shopshed.js:163 x"},
{(const void*)w5960, "shopshed.js:164 at"},
{(const void*)f5990, "shopshed.js:206 silence"},
{(const void*)f6025, "shopshed.js:245 tells"},
{(const void*)w6076, "shopshed.js:287 function"},
{(const void*)w6077, "shopshed.js:287 function"},
{(const void*)w6081, "shopshed.js:294 at"},
{(const void*)w6262, "shopdeal.js:88 at"},
{(const void*)w6267, "shopdeal.js:100 function"},
{(const void*)w6268, "shopdeal.js:100 function"},
{(const void*)w6359, "storyart.js:152 live"},
{(const void*)w6451, "main.js:693 send"},
{(const void*)w6497, "tune.js:18 dynoGrid"},
{(const void*)w6596, "draw.js:236 wear"},
{(const void*)w6605, "draw.js:247 function"},
{(const void*)w6657, "draw.js:343 constructor"},
{(const void*)w6773, "dials2.js:234 max"},
{(const void*)w6787, "dials2.js:276 live"},
{(const void*)w6810, "dials2.js:332 max"},
{(const void*)f6818, "dials2.js:348 T5"},
{(const void*)w7138, "dials.js:486 constructor"},
{(const void*)w7155, "dials.js:537 function"},
{(const void*)w7183, "clocks.js:6 rad"},
{(const void*)w7214, "clocks.js:60 on"},
{(const void*)w7226, "clocks.js:114 on"},
{(const void*)w7244, "clocks.js:209 function"},
{(const void*)w7284, "clocks.js:263 shine"},
{(const void*)w7514, "puff.js:12 source"},
{(const void*)f7708, "germanydom.js:36 h4"},
{(const void*)w7727, "germanydom.js:58 function"},
{(const void*)w7771, "pumproofs.js:29 h"},
{(const void*)w7814, "germanystation.js:21 under2"},
{(const void*)w7831, "germanystation.js:59 function"},
{(const void*)w7887, "alpsview.js:59 peakcable"},
{(const void*)w8054, "germanysights.js:151 house7"},
{(const void*)f8105, "germanyland.js:57 mat5"}, {(const void*)w8105, "germanyland.js:57 mat5"},
{(const void*)w8258, "europe.js:24 function"},
{(const void*)w8346, "carforms.js:381 ease2"},
{(const void*)f8417, "carart.js:1294 f3"},
{(const void*)w8426, "carart.js:1320 function"},
{(const void*)w8441, "carart.js:1333 function"},
{(const void*)w8610, "roadclose.js:48 stage"},
{(const void*)w8810, "traffic.js:150 tick"},
{(const void*)w8895, "figure.js:73 shrug"},
{(const void*)w8909, "figure.js:87 fill"},
{(const void*)w8920, "figure.js:98 shake"},
{(const void*)w8932, "figure.js:110 knees"},
{(const void*)w8990, "wildkin.js:9 function"},
{(const void*)w9051, "roadside.js:70 function"},
{(const void*)w9161, "stationkinds.js:90 function"},
{(const void*)w9196, "roadstop.js:98 shop"},
{(const void*)w9309, "stationrest.js:34 wc"},
{(const void*)w9472, "stationlife.js:105 function"},
{(const void*)w9548, "stationlife.js:190 room_"},
{(const void*)f9557, "stationlife.js:201 on13"},
{(const void*)w9594, "stationlife.js:247 poly"},
{(const void*)w9685, "africabeasts.js:10 bars2"},
{(const void*)w9746, "shopthings.js:1 brick"},
{(const void*)w9843, "roadage.js:90 function"},
{(const void*)f9911, "cloudpaint.js:10 q2"},
{(const void*)w9971, "leaf.js:5 size"},
{(const void*)w9974, "skylight.js:7 place2"},
{(const void*)w9999, "clouds.js:144 drop"},
{(const void*)w10004, "clouds.js:175 heavenOf"},
{(const void*)w10062, "wild.js:13 when"},
{(const void*)w10083, "wild.js:56 chair"},
{(const void*)w10102, "wild.js:83 P15"},
{(const void*)w10124, "wild.js:124 lamps"},
{(const void*)w10163, "weatherview.js:64 herd"},
{(const void*)w10421, "light.js:10 mixc2"},
{(const void*)w10433, "light.js:33 function"},
{(const void*)w10435, "light.js:47 function"},
{(const void*)w10519, "roadview.js:149 function"},
{(const void*)w10602, "alpssights.js:97 bighotel"},
{(const void*)w10657, "alpsvillage.js:76 dorfkirche"},
{(const void*)w10670, "alpsland.js:11 shoreAt"},
{(const void*)w10672, "alpsland.js:12 function"},
{(const void*)w10740, "alpsregions.js:41 function"},
{(const void*)w10770, "alpslittles.js:40 function"},
{(const void*)w10854, "nevadaview.js:28 stick"},
{(const void*)w11039, "nevadaland.js:101 hue2"},
{(const void*)w11197, "nevadasights.js:86 houseboats"},
{(const void*)w11346, "nevadalittles.js:100 function"},
{(const void*)w11405, "nevadalittles.js:168 cranes"},
{(const void*)w11468, "nevadacity.js:93 watchtower"},
{(const void*)w11498, "nevada.js:38 function"},
{(const void*)f11519, "africaplants.js:16 h4"},
{(const void*)w11522, "africaplants.js:18 fever"},
{(const void*)w11526, "africaplants.js:20 palm3"},
{(const void*)f11538, "africaplants.js:29 h4"},
{(const void*)w11544, "africaplants.js:32 camel"},
{(const void*)w11545, "africaplants.js:32 marula"},
{(const void*)w11618, "africalittles.js:44 hyenas"},
{(const void*)w11763, "africaview.js:73 function"},
{(const void*)w11841, "africamarket.js:23 function"},
{(const void*)w12019, "asiaview.js:308 function"},
{(const void*)w12091, "asiaplaces.js:27 knolls"},
{(const void*)f12157, "asiaplaces.js:214 g"},
{(const void*)w12174, "asiaplaces.js:239 tapper"},
{(const void*)w12301, "africaplaces.js:219 minttea"},
{(const void*)w12303, "africaplaces.js:223 longhorns"},
{(const void*)w12346, "africa.js:57 dry"},
{(const void*)w12358, "africa.js:97 species"},
{(const void*)w12413, "asiabazaar.js:32 function"},
{(const void*)w12501, "asia.js:128 function"},
{(const void*)w12503, "asia.js:151 function"},
{(const void*)w12530, "floridaview.js:31 coco"},
{(const void*)w12562, "floridaview.js:152 raceboats"},
{(const void*)w12578, "floridaview.js:172 function"},
{(const void*)w12600, "floridaview.js:199 balloons"},
{(const void*)w12640, "floridaview.js:245 parrothead"},
{(const void*)w12691, "floridaview.js:350 function"},
{(const void*)w12720, "floridaplaces.js:30 dunes2"},
{(const void*)w12737, "floridaplaces.js:147 megayacht"},
{(const void*)w12783, "floridaplaces.js:197 at15"},
{(const void*)w12922, "florida.js:7 N32"},
{(const void*)w13237, "mooncity.js:241 ground"},
{(const void*)w13434, "dreamview.js:163 function"},
{(const void*)w13451, "dream.js:17 function"},
{(const void*)w13459, "japankit.js:9 JF"},
{(const void*)f13569, "japantokyo.js:35 W9"},
{(const void*)w13571, "japantokyo.js:45 roofOf"},
{(const void*)w13576, "japantokyo.js:141 oldshop"},
{(const void*)f13661, "japanplaces.js:43 y"},
{(const void*)w13739, "japanlittles.js:40 bump"},
{(const void*)w13782, "japanlittles.js:86 taxirank"},
{(const void*)w13805, "japanlittles.js:107 function"},
{(const void*)w13979, "stamps.js:44 function"},
{(const void*)f13987, "stamps.js:57 plain_"},
{(const void*)w14007, "gorge.js:28 pickOf4"},
{(const void*)w14122, "rails.js:19 function"},
{(const void*)f14137, "rails.js:42 rise"},
{(const void*)w14245, "sites.js:108 tea"},
{(const void*)w14338, "sites.js:277 build"},
{(const void*)w14404, "close.js:21 put"},
{(const void*)w14559, "moon.js:139 function"},
{(const void*)w14682, "moon.js:235 function"},
{(const void*)w14759, "meet.js:1 helper"},
{(const void*)w14842, "scene.js:12 levelAt"},
{(const void*)w14899, "scene.js:108 fold"},
{(const void*)w14940, "scene.js:179 function"},
{(const void*)w15118, "scene.js:354 function"},
{(const void*)w15242, "pen.js:30 gb"},
{(const void*)w15263, "solid.js:4 sheet5"},
{(const void*)w15298, "traffic.js:40 wipe2"},
{(const void*)w15390, "traffic.js:252 back"},
{(const void*)w15565, "traffic.js:549 rear"},
{(const void*)w15654, "traffic.js:676 back"},
{(const void*)f15702, "eight.js:378 q2"},
{(const void*)f15726, "eight.js:631 tube7"},
{(const void*)w15746, "young.js:12 function"},
{(const void*)w15791, "young.js:267 draw"},
{(const void*)w15815, "young.js:494 rear"},
{(const void*)w15838, "young.js:690 rear"},
{(const void*)w15881, "street.js:246 bonnet"},
{(const void*)w15946, "icons.js:120 rear"},
{(const void*)w15964, "icons.js:359 bonnet"},
{(const void*)w16057, "cars3.js:441 dash"},
{(const void*)w16058, "cars3.js:456 draw"},
{(const void*)w16122, "groupc.js:99 front"},
{(const void*)w16214, "out.js:6 add9"},
{(const void*)f16232, "out.js:18 e"},
{(const void*)w16245, "out.js:29 function"},
{(const void*)w16391, "moonview.js:59 far"},
{(const void*)w16411, "moonview.js:99 veils"},
{(const void*)w16460, "others.js:12 stands2"},
{(const void*)w16477, "others.js:47 function"},
{(const void*)w16682, "room.js:52 function"},
{(const void*)w16750, "icons.js:40 before"},
{(const void*)f16788, "cab.js:14 cut3"},
{(const void*)w16845, "glass.js:21 function"},
{(const void*)w16946, "scene.js:312 exhale"},
{(const void*)w17033, "scene.js:625 pen7"},
{(const void*)w17067, "crash.js:42 outside"},
{(const void*)w17118, "ride.js:41 wide"},
{(const void*)w17127, "ride.js:55 free"},
{(const void*)w17158, "strip.js:38 overlook"},
{(const void*)w17223, "profile.js:15 add"},
{(const void*)w17293, "ground.js:37 function"},
{(const void*)w17333, "crowd.js:154 function"},
{(const void*)g17394, "crowd.js:280 sound"}, {(const void*)w17394, "crowd.js:280 sound"},
{(const void*)w17413, "surroundlife.js:9 airy"},
{(const void*)w17523, "surroundlife.js:126 function"},
{(const void*)w17594, "surroundlife.js:199 function"},
{(const void*)w17681, "surround.js:81 function"},
{(const void*)w17831, "surround.js:247 thunder"},
{(const void*)w17862, "station.js:37 takes"},
{(const void*)w18062, "announcer.js:85 has"},
{(const void*)w18091, "announcer.js:110 reply"},
{(const void*)w18093, "announcer.js:112 function"},
{(const void*)w18130, "stage.js:63 floor"},
{(const void*)w18137, "stage.js:75 function"},
{(const void*)w18204, "venue.js:49 inner"},
{(const void*)w18307, "venue.js:182 text"},
{(const void*)w18309, "roaddock.js:11 clamp24"},
{(const void*)w18361, "tour.js:27 function"},
{(const void*)w18368, "tour.js:39 visit"},
{(const void*)w18492, "tilt.js:15 function"},
{(const void*)w18518, "hello.js:28 function"},
{(const void*)f18565, "hello.js:102 run9"},
{(const void*)w18926, "career.js:28 row5"},
{(const void*)w19064, "career.js:407 function"},
{(const void*)w19165, "career.js:503 ok"},
{(const void*)w19175, "career.js:546 cash"},
{(const void*)w19303, "career.js:702 isThere"},
{(const void*)w19389, "career.js:1000 function"},
{(const void*)w19440, "career.js:1020 function"},
{(const void*)w19442, "career.js:1021 function"},
{(const void*)w19481, "career.js:1048 function"},
{(const void*)w19518, "careerrun.js:35 land"},
{(const void*)w19524, "careerrun.js:40 drive"},
{(const void*)w19564, "shoprudy.js:1 DEEP"},
{(const void*)w19636, "shopcar.js:33 function"},
{(const void*)w19827, "shopollie.js:125 function"},
{(const void*)w19852, "shopollie.js:178 function"},
{(const void*)w19856, "shopollie.js:180 at"},
{(const void*)w19943, "shopdrive.js:25 key5"},
{(const void*)w20002, "shophome.js:32 cup"},
{(const void*)w20007, "shophome.js:36 shaft"},
{(const void*)w20091, "shophome.js:136 function"},
{(const void*)w20148, "shopshed.js:55 state"},
{(const void*)w20178, "shopshed.js:94 what"},
{(const void*)w20313, "shoplife.js:25 function"},
{(const void*)w20409, "shoplife.js:57 function"},
{(const void*)w20459, "shopsound.js:30 function"},
{(const void*)w20697, "shopbig.js:4 S35"},
{(const void*)w20800, "firstplaces.js:80 function"},
{(const void*)w20807, "firstplaces.js:93 function"},
{(const void*)w20859, "firstevening.js:23 function"},
{(const void*)w20968, "firstevening.js:186 function"},
{(const void*)w20981, "tin.js:16 function"},
{(const void*)w21018, "tin.js:90 draw"},
{(const void*)w21055, "lastweek.js:50 garden"},
{(const void*)w21182, "weekcard.js:121 pcar"},
{(const void*)w21267, "weekcard.js:178 function"},
{(const void*)w21620, "storyart.js:195 live"},
{(const void*)w21630, "storyart.js:198 what"},
{(const void*)w21652, "storyart.js:207 function"},
{(const void*)w21679, "storyart.js:216 tick"},
{(const void*)w21893, "careerview.js:186 function"},
{(const void*)w21944, "careerview.js:246 wall"},
{(const void*)w21981, "careerview.js:270 function"},
{(const void*)w22050, "main.js:133 function"},
{(const void*)w22051, "main.js:160 warmth"},
{(const void*)w22060, "main.js:202 rein"},
{(const void*)w22101, "main.js:263 setHand"},
{(const void*)w22207, "main.js:350 function"},
{(const void*)w22214, "main.js:360 half5"},
{(const void*)w22252, "main.js:388 slide3"},
{(const void*)w22254, "main.js:390 function"},
{(const void*)w22294, "main.js:415 padRow"},
{(const void*)w22491, "main.js:554 function"},
{(const void*)endOf4, nullptr}};
extern const size_t PLACED4 = sizeof PLACES4 / sizeof(Place);
