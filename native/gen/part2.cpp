#include "game.hpp"
// shiftPoints 101
Value f1(Value dyno_7423, Value ratios_7424, Value redline_7425, Value limiter_7426) { Globals& G = *now_; if (missing(limiter_7426)) limiter_7426 = Value(1.0); 
Value out10_7427 = Value(array()); double top3_7428 = (num(redline_7425) * Jmin((num(limiter_7426) * 0.975), 1.02));
{ double g_7429 = 0.0;
for (; ({ double t2 = (g_7429 + 1.0); less(Value(t2), lengthOf(ratios_7424, SITE(0)), 0); }); (g_7429 = (g_7429 + 1.0))) {
{
double step4_7430 = ({ Value t3 = element(ratios_7424, (g_7429 + 1.0)); (num(t3) / num(element(ratios_7424, g_7429))); });
double best2_7431 = 0.0;
{ double r_7432 = (num(redline_7425) * 0.5);
for (; (r_7432 < top3_7428); (void)(r_7432 = ({ double t4 = r_7432; (t4 + (num(redline_7425) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7423, NM(0), SITE(1)), get(dyno_7423, NM(1), SITE(2)), Value(r_7432)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7423, NM(0), SITE(3)), get(dyno_7423, NM(1), SITE(4)), Value((r_7432 * step4_7430))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7430)), 1); })) {
(void)(best2_7431 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7431); if (!truthy(t9)) { t9 = Value(r_7432); best2_7431 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7427; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7431; truthy(t12) ? t12 : top3_7428; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7427;
}
// moveTo 10484
Value w111(const Call& c) { (void)c; Value self = c.self;  Box* cur_8224 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8221 = c.fn->held_()[1]; Box* subs_8223 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_8222 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_8265 = c[0]; Value y_8266 = c[1]; 
(void)(cur_8224->v = null);
(void)f107(self, x_8265, y_8266, undefined, cur_8224, subs_8223, M7_8222);
(void)({ const Value t1152 = get(own9_8221, NM(181), SITE(795)); ({ const Value t1153[] = {self, x_8265, y_8266}; invoke(t1152, NM(241), SITE(796), t1153, uint32_t(3)); }); });
return undefined;
}
// roof 10672
Value w140(const Call& c) { (void)c;   const Value snow2_8363 = c.fn->held_()[0]; const Value mat5_8358 = c.fn->held_()[1];  Value q2_8408 = c[0]; 
return ({ const Value t1321 = snow2_8363; truthy(t1321) ? t1321 : ({ const Value t1319 = ({ const Value t1318 = get(mat5_8358, NM(277), SITE(895)); truthy(t1318) ? t1318 : mat5_8358; }); ({ const Value t1320[] = {q2_8408}; call(t1319, undefined, t1320, uint32_t(1)); }); }); });
}
// function 12383
Value w212(const Call& c) { (void)c;   const Value d_9095 = c.fn->held_()[0];  Value v_9119 = c[0]; 
return Value((num(v_9119) * (truthy(d_9095) ? 0.8 : 0.98)));
}
// P15 13548
Value f234(Value c2_9268, Value K_9262) { 
return ({ const Value t2997 = K_9262; ({ const Value t2998[] = {({ const Value t2999 = get(K_9262, NM(186), SITE(1959)); ({ const Value t3000[] = {c2_9268}; invoke(t2999, NM(282), SITE(1960), t3000, uint32_t(1)); }); }), get(get(K_9262, NM(186), SITE(1961)), NM(78), SITE(1962)), Value(0.1)}; invoke(t2997, NM(249), SITE(1963), t2998, uint32_t(3)); }); });
}
// heartIn 17955
Value f300(Value K_9817, Value t_9818) { Globals& G = *now_; 
for (Walk t4362(({ const Value t4363[] = {get(K_9817, NM(144), SITE(2767)), t_9818}; call(G.heartsOf_721, undefined, t4363, uint32_t(2)); })); t4362.next();) { Value q2_9819 = t4362.now();
{
double m3_9820 = ({ Value t4365 = get(K_9817, NM(196), SITE(2768)); (num(t4365) / num(({ Value t4364 = get(q2_9819, NM(133), SITE(2769)); add(t4364, get(K_9817, NM(300), SITE(2770))); }))); }); Value x_9821 = ({ const Value t4366 = K_9817; ({ const Value t4367[] = {get(q2_9819, NM(77), SITE(2771)), get(q2_9819, NM(133), SITE(2772))}; invoke(t4366, NM(311), SITE(2773), t4367, uint32_t(2)); }); }); double w_9822 = ((num(get(({ Value t4368 = G.CHURCH_526; element(t4368, get(q2_9819, NM(56), SITE(2774))); }), NM(4), SITE(2775))) / 2.0) * m3_9820);
if ((({ double t4369 = (num(x_9821) - w_9822); less(Value(t4369), add(get(K_9817, NM(315), SITE(2776)), Value(40.0)), 0); }) && ({ Value t4370 = add(x_9821, Value(w_9822)); less(t4370, Value(((num(get(get(K_9817, NM(107), SITE(2777)), NM(7), SITE(2778))) - 40.0) - (24.0 * m3_9820))), 1); }))) {
(void)f301(K_9817, q2_9819, made(SHAPE(42), {x_9821, add(({ const Value t4371 = K_9817; ({ const Value t4372[] = {({ const Value t4373 = get(K_9817, NM(78), SITE(2779)); ({ const Value t4374[] = {Value((num(get(q2_9819, NM(77), SITE(2780))) - 10.0)), get(q2_9819, NM(133), SITE(2781))}; invoke(t4373, NM(53), SITE(2782), t4374, uint32_t(2)); }); }), get(q2_9819, NM(133), SITE(2783))}; invoke(t4371, NM(312), SITE(2784), t4372, uint32_t(2)); }); }), Value(1.0)), Value(m3_9820)}));
}
}
}
return undefined;
}
// function 20103
Value w344(const Call& c) { (void)c;   Box* top3_9964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_10161 = c[0]; 
return Value(({ Value t5124 = get(q2_10161, NM(7), SITE(3234)); less(t5124, top3_9964->v, 0); }));
}
// blend4 20270
Value f420(Value s2_10381, Box* find2_9923, Box* EDGE6_9926, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { Globals& G = *now_; 
Value c2_10382 = f417(s2_10381, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919); double a2_10383 = (num(s2_10381) - num(get(c2_10382, NM(123), SITE(3433)))); double b_10384 = (num(get(c2_10382, NM(75), SITE(3434))) - num(s2_10381)); double E2_10385 = Jmin(num(EDGE6_9926->v), ((a2_10383 + b_10384) / 2.0));
if ((a2_10383 < E2_10385)) {
return listed({get(c2_10382, NM(114), SITE(3435)), get(f388(c2_10382, journeys9_9893, JOURNEYS_9887, seed2_9883), NM(114), SITE(3436)), Value((0.5 - (0.5 * num(({ const Value t5369[] = {Value((a2_10383 / E2_10385))}; call(G.S2_226, undefined, t5369, uint32_t(1)); })))))});
}
if ((b_10384 < E2_10385)) {
return listed({get(c2_10382, NM(114), SITE(3437)), get(f387(c2_10382, journeys9_9893, JOURNEYS_9887, seed2_9883), NM(114), SITE(3438)), Value((0.5 - (0.5 * num(({ const Value t5370[] = {Value((b_10384 / E2_10385))}; call(G.S2_226, undefined, t5370, uint32_t(1)); })))))});
}
return listed({get(c2_10382, NM(114), SITE(3439)), get(c2_10382, NM(114), SITE(3440)), Value(0.0)});
}
Value w420(const Call& c) { (void)c; Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_9926 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f420(c[0], find2_9923, EDGE6_9926, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// function 20444
Value w451(const Call& c) { (void)c;   const Value s2_10496 = c.fn->held_()[0];  Value i_10501 = c[0]; 
return Value(less(get(i_10501, NM(77), SITE(3584)), s2_10496, 1));
}
// function 21362
Value w499(const Call& c) { (void)c;     Value x_10900 = c[0]; 
return x_10900;
}
// fiddle 27149
Value w649(const Call& c) { (void)c;   const Value S37_11577 = c.fn->held_()[0]; const Value L3_11568 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value disc_11576 = c.fn->held_()[3]; const Value x_11580 = c.fn->held_()[4]; const Value y_11581 = c.fn->held_()[5]; const Value line8_11573 = c.fn->held_()[6]; const Value c2_11569 = c.fn->held_()[7]; const Value w_11570 = c.fn->held_()[8];   
Value a2_11637 = listed({add(element(S37_11577, 0.0), Value(0.1)), add(element(S37_11577, 1.0), Value(0.07))});
(void)({ Value t8521 = listed({a2_11637, listed({add(element(L3_11568, 0.0), Value(0.1)), add(element(L3_11568, 1.0), Value(0.02))})}); f580(t8521, 0.03, ({ const Value t8520[] = {TX(453)}; call(tint4_11572, undefined, t8520, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8522[] = {add(element(a2_11637, 0.0), Value(0.06)), element(a2_11637, 1.0), Value(0.08), ({ const Value t8523[] = {TX(456)}; call(tint4_11572, undefined, t8523, uint32_t(1)); })}; call(disc_11576, undefined, t8522, uint32_t(4)); });
(void)({ const Value t8524[] = {add(element(a2_11637, 0.0), Value(0.17)), Value((num(element(a2_11637, 1.0)) - 0.005)), Value(0.065), ({ const Value t8525[] = {TX(456)}; call(tint4_11572, undefined, t8525, uint32_t(1)); })}; call(disc_11576, undefined, t8524, uint32_t(4)); });
(void)({ Value t8527 = listed({listed({Value((num(x_11580) - 0.1)), Value((num(y_11581) - 0.3))}), listed({add(x_11580, Value(0.08)), add(y_11581, Value(0.3))})}); f580(t8527, 0.014, ({ const Value t8526[] = {TX(457)}; call(tint4_11572, undefined, t8526, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
return undefined;
}
// spraygun 27167
Value w654(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3]; const Value it_11582 = c.fn->held_()[4]; const Value line8_11573 = c.fn->held_()[5]; const Value c2_11569 = c.fn->held_()[6]; const Value w_11570 = c.fn->held_()[7];   
(void)({ Value t8542 = listed({listed({Value((num(x_11580) - 0.02)), Value((num(y_11581) - 0.09))}), listed({add(x_11580, Value(0.015)), add(y_11581, Value(0.015))})}); f580(t8542, 0.034, ({ const Value t8541[] = {TX(439)}; call(tint4_11572, undefined, t8541, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ double t8544 = (num(x_11580) - 0.035); Value t8545 = add(y_11581, Value(0.005)); f579(Value(t8544), t8545, 0.125, 0.034, ({ const Value t8543[] = {TX(437)}; call(tint4_11572, undefined, t8543, uint32_t(1)); }), undefined, area5_11575); });
(void)({ Value t8547 = listed({listed({add(x_11580, Value(0.09)), add(y_11581, Value(0.022))}), listed({add(x_11580, Value(0.115)), add(y_11581, Value(0.022))})}); f580(t8547, 0.046, ({ const Value t8546[] = {TX(460)}; call(tint4_11572, undefined, t8546, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ Value t8549 = listed({listed({add(x_11580, Value(0.045)), add(y_11581, Value(0.035))}), listed({add(x_11580, Value(0.045)), add(y_11581, Value(0.06))})}); f580(t8549, 0.022, ({ const Value t8548[] = {TX(439)}; call(tint4_11572, undefined, t8548, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
(void)({ const Value t8550[] = {listed({listed({add(x_11580, Value(0.02)), add(y_11581, Value(0.058))}), listed({add(x_11580, Value(0.07)), add(y_11581, Value(0.058))}), listed({add(x_11580, Value(0.095)), add(y_11581, Value(0.1))}), listed({add(x_11580, Value(0.095)), add(y_11581, Value(0.17))}), listed({Value((num(x_11580) - 0.005)), add(y_11581, Value(0.17))}), listed({Value((num(x_11580) - 0.005)), add(y_11581, Value(0.1))})}), it_11582}; call(area5_11575, undefined, t8550, uint32_t(2)); });
(void)({ double t8552 = (num(x_11580) - 0.01); Value t8553 = add(y_11581, Value(0.165)); f579(Value(t8552), t8553, 0.11, 0.016, ({ const Value t8551[] = {TX(79)}; call(tint4_11572, undefined, t8551, uint32_t(1)); }), Value(false), area5_11575); });
return undefined;
}
// harp 27204
Value w663(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
return ({ double t8589 = (num(x_11580) - 0.1); double t8590 = (num(y_11581) - 0.02); f579(Value(t8589), Value(t8590), 0.11, 0.045, ({ const Value t8588[] = {TX(437)}; call(tint4_11572, undefined, t8588, uint32_t(1)); }), undefined, area5_11575); });
}
// tail3 27736
Value f688(Value q2_11667, Value R4_11716, bool step4_11675, double ph_11701, Value T5_11674, Value id_11673, bool fine_11676, Value itch_11693, Value o_11666, double tilt2_11711, double m3_11670, Value base10_11684, Box* c2_11661, Value pat_11685, Value other2_11686, Value al_11699, Value line8_11680, double lw_11679, bool near13_11677) { Globals& G = *now_; 
Value t_11848 = get(q2_11667, NM(563), SITE(6082)); Value p_11849 = ({ Arr* t9257 = array(1); spread(t9257, get(t_11848, NM(236), SITE(6083))); const Value t9257r = call(R4_11716, undefined, t9257->a, uint32_t(t9257->n)); keep(t9257); t9257r; });
const Value t9258 = listOf(get(t_11848, NM(232), SITE(6084))); Value dx_11850 = element(t9258, 0.0); Value dy_11851 = element(t9258, 1.0);
double sw_11852 = ({ double t9265 = (step4_11675 ? (0.12 * num(({ const Value t9259[] = {Value((ph_11701 * G.TAU16_1027))}; call(G.sin3_1028, undefined, t9259, uint32_t(1)); }))) : 0.0); (t9265 + (truthy(get(t_11848, NM(818), SITE(6087))) ? (0.3 * num(({ const Value t9260[] = {add(Value((num(T5_11674) * 1.6)), id_11673)}; call(G.sin3_1028, undefined, t9260, uint32_t(1)); }))) : (fine_11676 ? (({ Value t9264 = ({ const Value t9261[] = {T5_11674, id_11673, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_1067, undefined, t9261, uint32_t(8)); }); (num(t9264) * num(({ const Value t9262[] = {Value((num(T5_11674) * (truthy(({ const Value t9263 = get(t_11848, NM(817), SITE(6085)); truthy(t9263) ? t9263 : get(t_11848, NM(156), SITE(6086)); })) ? 5.0 : 9.0)))}; call(G.sin3_1028, undefined, t9262, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_11853 = (truthy(({ const Value t9269 = ({ const Value t9268 = get(q2_11667, NM(819), SITE(6089)); !truthy(t9268) ? t9268 : Value(!step4_11675); }); !truthy(t9269) ? t9269 : Value(!truthy(itch_11693)); })) ? (num(({ const Value t9266[] = {Value((num(({ const Value t9267 = get(o_11666, NM(783), SITE(6088)); truthy(t9267) ? t9267 : Value(0.0); })) * 1.7))}; call(G.sin3_1028, undefined, t9266, uint32_t(1)); })) * 0.16) : 0.0); double a2_11854 = (sw_11852 + wagd_11853); Value l_11855 = ({ const Value t9270[] = {dx_11850, dy_11851}; call(G.hypot3_1035, undefined, t9270, uint32_t(2)); }); Value b_11856 = ({ Value t9272 = add(add(({ const Value t9271[] = {dy_11851, dx_11850}; call(G.atan2_1034, undefined, t9271, uint32_t(2)); }), Value(a2_11854)), Value((tilt2_11711 * 0.6))); add(t9272, Value((truthy(get(o_11666, NM(791), SITE(6090))) ? (-0.5) : 0.0))); }); Value ex_11857 = ({ Value t9274 = element(p_11849, 0.0); add(t9274, Value((num(({ const Value t9273[] = {b_11856}; call(G.cos3_1029, undefined, t9273, uint32_t(1)); })) * num(l_11855)))); }); Value ey_11858 = ({ const Value t9275[] = {Value(0.03), ({ Value t9277 = element(p_11849, 1.0); add(t9277, Value((num(({ const Value t9276[] = {b_11856}; call(G.sin3_1028, undefined, t9276, uint32_t(1)); })) * num(l_11855)))); })}; call(G.max3_1031, undefined, t9275, uint32_t(2)); }); double mx_11859 = ({ Value t9279 = ({ Value t9278 = element(p_11849, 0.0); add(t9278, Value((num(dx_11850) * 0.5))); }); (num(t9279) - (less(dy_11851, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_11860 = ({ Value t9281 = ({ Value t9280 = element(p_11849, 1.0); add(t9280, Value((num(dy_11851) * 0.5))); }); add(t9281, Value((less(dy_11851, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_11861 = ({ const Value t9282[] = {get(t_11848, NM(4), SITE(6091)), Value((0.7 / m3_11670))}; call(G.max3_1031, undefined, t9282, uint32_t(2)); });
(void)({ const Value t9283 = base10_11684; set(c2_11661->v, NM(173), t9283, SITE(6092)); t9283; });
(void)({ const Value t9284 = base10_11684; set(c2_11661->v, NM(25), t9284, SITE(6093)); t9284; });
if (truthy(({ const Value t9287 = ({ const Value t9286 = ({ const Value t9285 = get(t_11848, NM(820), SITE(6094)); truthy(t9285) ? t9285 : get(t_11848, NM(156), SITE(6095)); }); truthy(t9286) ? t9286 : get(t_11848, NM(806), SITE(6096)); }); truthy(t9287) ? t9287 : get(t_11848, NM(665), SITE(6097)); }))) {
{
Value n3_11862 = listed({Value((-(num(ey_11858) - num(element(p_11849, 1.0))))), Value((num(ex_11857) - num(element(p_11849, 0.0))))}); Value d_11863 = ({ const Value t9289 = ({ Arr* t9288 = array(1); spread(t9288, n3_11862); const Value t9288r = call(G.hypot3_1035, undefined, t9288->a, uint32_t(t9288->n)); keep(t9288); t9288r; }); truthy(t9289) ? t9289 : Value(1.0); }); double u_11864 = ((num(element(n3_11862, 0.0)) / num(d_11863)) * num(w_11861)); double v_11865 = ((num(element(n3_11862, 1.0)) / num(d_11863)) * num(w_11861));
(void)({ const Value t9290 = c2_11661->v; invoke(t9290, NM(174), SITE(6098), nullptr, uint32_t(0)); });
(void)({ const Value t9291 = c2_11661->v; ({ const Value t9292[] = {add(element(p_11849, 0.0), Value(0.06)), element(p_11849, 1.0)}; invoke(t9291, NM(181), SITE(6099), t9292, uint32_t(2)); }); });
(void)({ const Value t9293 = c2_11661->v; ({ const Value t9294[] = {Value((mx_11859 + (u_11864 * 1.5))), add(my_11860, Value((v_11865 * 1.5))), ex_11857, ey_11858}; invoke(t9293, NM(227), SITE(6100), t9294, uint32_t(4)); }); });
(void)({ const Value t9295 = c2_11661->v; ({ const Value t9296[] = {Value((mx_11859 - (u_11864 * 1.5))), Value((num(my_11860) - (v_11865 * 1.5))), add(element(p_11849, 0.0), Value(0.05)), Value((num(element(p_11849, 1.0)) - 0.05))}; invoke(t9295, NM(227), SITE(6101), t9296, uint32_t(4)); }); });
(void)({ const Value t9297 = c2_11661->v; invoke(t9297, NM(179), SITE(6102), nullptr, uint32_t(0)); });
(void)({ Value t9300 = c2_11661->v; ({ const Value t9299 = (truthy(get(t_11848, NM(156), SITE(6103))) ? (equal(pat_11685, TX(506)) ? other2_11686 : ({ const Value t9298[] = {base10_11684, TX(486), Value((equal(pat_11685, TX(491)) ? 0.2 : 0.6))}; call(G.blend3_1042, undefined, t9298, uint32_t(3)); })) : base10_11684); set(t9300, NM(25), t9299, SITE(6104)); t9299; }); });
if (fine_11676) {
{
(void)({ Value t9302 = c2_11661->v; ({ const double t9301 = (num(al_11699) * 0.55); set(t9302, NM(45), Value(t9301), SITE(6105)); t9301; }); });
(void)({ const Value t9303 = line8_11680; set(c2_11661->v, NM(173), t9303, SITE(6106)); t9303; });
(void)({ const double t9304 = (lw_11679 * 2.0); set(c2_11661->v, NM(177), Value(t9304), SITE(6107)); t9304; });
(void)({ const Value t9305 = c2_11661->v; invoke(t9305, NM(178), SITE(6108), nullptr, uint32_t(0)); });
(void)({ const Value t9306 = al_11699; set(c2_11661->v, NM(45), t9306, SITE(6109)); t9306; });
}
}
(void)({ const Value t9307 = c2_11661->v; invoke(t9307, NM(176), SITE(6110), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9308 = get(t_11848, NM(547), SITE(6111)); !truthy(t9308) ? t9308 : Value(fine_11676); }))) {
{
(void)({ const Value t9309 = c2_11661->v; invoke(t9309, NM(31), SITE(6112), nullptr, uint32_t(0)); });
(void)({ const Value t9310 = c2_11661->v; invoke(t9310, NM(305), SITE(6113), nullptr, uint32_t(0)); });
(void)({ const Value t9311 = c2_11661->v; invoke(t9311, NM(174), SITE(6114), nullptr, uint32_t(0)); });
(void)({ const Value t9312 = c2_11661->v; ({ const Value t9313[] = {ex_11857, ey_11858, Value((num(l_11855) * 0.3)), Value(0.0), Value(G.TAU16_1027)}; invoke(t9312, NM(190), SITE(6115), t9313, uint32_t(5)); }); });
(void)({ Value t9317 = c2_11661->v; ({ const Value t9316 = (truthy(get(o_11666, NM(306), SITE(6119))) ? ({ const Value t9314 = o_11666; ({ const Value t9315[] = {get(t_11848, NM(547), SITE(6116))}; invoke(t9314, NM(306), SITE(6117), t9315, uint32_t(1)); }); }) : get(t_11848, NM(547), SITE(6118))); set(t9317, NM(25), t9316, SITE(6120)); t9316; }); });
(void)({ const Value t9318 = c2_11661->v; invoke(t9318, NM(176), SITE(6121), nullptr, uint32_t(0)); });
(void)({ const Value t9319 = c2_11661->v; invoke(t9319, NM(38), SITE(6122), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9320 = get(t_11848, NM(214), SITE(6123)); !truthy(t9320) ? t9320 : Value(fine_11676); }))) {
{
(void)({ const Value t9321 = c2_11661->v; invoke(t9321, NM(31), SITE(6124), nullptr, uint32_t(0)); });
(void)({ const Value t9322 = c2_11661->v; invoke(t9322, NM(305), SITE(6125), nullptr, uint32_t(0)); });
(void)({ Value t9325 = c2_11661->v; ({ const Value t9324 = ({ const Value t9323[] = {base10_11684, TX(486), Value(0.7)}; call(G.blend3_1042, undefined, t9323, uint32_t(3)); }); set(t9325, NM(173), t9324, SITE(6126)); t9324; }); });
(void)({ Value t9327 = c2_11661->v; ({ const double t9326 = (num(l_11855) * 0.09); set(t9327, NM(177), Value(t9326), SITE(6127)); t9326; }); });
{ double i_11866 = 1.0;
for (; (i_11866 < 6.0); (i_11866 = (i_11866 + 1.0))) {
{
double f3_11867 = (i_11866 / 5.4); Value X_11868 = ({ const Value t9329[] = {element(p_11849, 0.0), ex_11857, Value(f3_11867)}; call(G.mix3_225, undefined, t9329, uint32_t(3)); }); Value Y_11869 = ({ const Value t9330[] = {element(p_11849, 1.0), ey_11858, Value(f3_11867)}; call(G.mix3_225, undefined, t9330, uint32_t(3)); });
(void)({ const Value t9331 = c2_11661->v; invoke(t9331, NM(174), SITE(6128), nullptr, uint32_t(0)); });
(void)({ const Value t9332 = c2_11661->v; ({ const Value t9333[] = {add(X_11868, Value((u_11864 * 2.4))), add(Y_11869, Value((v_11865 * 2.4)))}; invoke(t9332, NM(181), SITE(6129), t9333, uint32_t(2)); }); });
(void)({ const Value t9334 = c2_11661->v; ({ const Value t9335[] = {Value((num(X_11868) - (u_11864 * 2.4))), Value((num(Y_11869) - (v_11865 * 2.4)))}; invoke(t9334, NM(180), SITE(6130), t9335, uint32_t(2)); }); });
(void)({ const Value t9336 = c2_11661->v; invoke(t9336, NM(178), SITE(6131), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t9337 = c2_11661->v; invoke(t9337, NM(38), SITE(6132), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11848, NM(47), SITE(6133)))) {
{
(void)({ const Value t9338 = c2_11661->v; invoke(t9338, NM(174), SITE(6134), nullptr, uint32_t(0)); });
(void)({ const Value t9339 = c2_11661->v; ({ const Value t9340[] = {add(element(p_11849, 0.0), Value(0.06)), add(element(p_11849, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t9339, NM(190), SITE(6135), t9340, uint32_t(5)); }); });
(void)({ Value t9342 = c2_11661->v; ({ const double t9341 = (num(w_11861) * 1.6); set(t9342, NM(177), Value(t9341), SITE(6136)); t9341; }); });
(void)({ const Value t9343 = c2_11661->v; invoke(t9343, NM(178), SITE(6137), nullptr, uint32_t(0)); });
if (near13_11677) {
{
(void)({ const Value t9344 = c2_11661->v; invoke(t9344, NM(174), SITE(6138), nullptr, uint32_t(0)); });
(void)({ const Value t9345 = c2_11661->v; ({ const Value t9346[] = {add(element(p_11849, 0.0), Value(0.06)), add(element(p_11849, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t9345, NM(190), SITE(6139), t9346, uint32_t(5)); }); });
(void)({ const Value t9347 = other2_11686; set(c2_11661->v, NM(173), t9347, SITE(6140)); t9347; });
(void)({ Value t9349 = c2_11661->v; ({ const double t9348 = (num(w_11861) * 0.6); set(t9349, NM(177), Value(t9348), SITE(6141)); t9348; }); });
(void)({ const Value t9350 = c2_11661->v; invoke(t9350, NM(178), SITE(6142), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11848, NM(821), SITE(6143)))) {
{
(void)({ const Value t9351 = c2_11661->v; invoke(t9351, NM(174), SITE(6144), nullptr, uint32_t(0)); });
(void)({ const Value t9352 = c2_11661->v; ({ const Value t9353[] = {add(element(p_11849, 0.0), Value(0.03)), element(p_11849, 1.0)}; invoke(t9352, NM(181), SITE(6145), t9353, uint32_t(2)); }); });
(void)({ const Value t9354 = c2_11661->v; ({ const Value t9355[] = {Value((num(element(p_11849, 0.0)) - 0.16)), add(element(p_11849, 1.0), Value(0.02)), Value((num(element(p_11849, 0.0)) - 0.13)), add(element(p_11849, 1.0), Value(0.16)), Value((num(element(p_11849, 0.0)) - 0.06)), add(element(p_11849, 1.0), Value(0.1))}; invoke(t9354, NM(228), SITE(6146), t9355, uint32_t(6)); }); });
(void)({ const Value t9356 = c2_11661->v; ({ const Value t9357[] = {Value((num(element(p_11849, 0.0)) - 0.02)), add(element(p_11849, 1.0), Value(0.04)), Value((num(element(p_11849, 0.0)) - 0.12)), Value((num(element(p_11849, 1.0)) - 0.02)), Value((num(element(p_11849, 0.0)) - 0.17)), add(add(element(p_11849, 1.0), Value(0.05)), Value((0.03 * a2_11854)))}; invoke(t9356, NM(228), SITE(6147), t9357, uint32_t(6)); }); });
(void)({ const Value t9358 = w_11861; set(c2_11661->v, NM(177), t9358, SITE(6148)); t9358; });
(void)({ const Value t9359 = c2_11661->v; invoke(t9359, NM(178), SITE(6149), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9360 = c2_11661->v; invoke(t9360, NM(174), SITE(6150), nullptr, uint32_t(0)); });
(void)({ const Value t9361 = c2_11661->v; ({ const Value t9362[] = {add(element(p_11849, 0.0), Value(0.04)), Value((num(element(p_11849, 1.0)) - 0.01))}; invoke(t9361, NM(181), SITE(6151), t9362, uint32_t(2)); }); });
(void)({ const Value t9363 = c2_11661->v; ({ const Value t9364[] = {Value(mx_11859), my_11860, ex_11857, ey_11858}; invoke(t9363, NM(227), SITE(6152), t9364, uint32_t(4)); }); });
(void)({ Value t9366 = c2_11661->v; ({ const double t9365 = (num(w_11861) * 1.7); set(t9366, NM(177), Value(t9365), SITE(6153)); t9365; }); });
(void)({ const Value t9367 = c2_11661->v; invoke(t9367, NM(178), SITE(6154), nullptr, uint32_t(0)); });
if (truthy(get(t_11848, NM(817), SITE(6155)))) {
{
(void)({ const Value t9368 = c2_11661->v; invoke(t9368, NM(174), SITE(6156), nullptr, uint32_t(0)); });
(void)({ const Value t9369 = c2_11661->v; ({ const Value t9370[] = {ex_11857, Value((num(ey_11858) - (num(get(t_11848, NM(817), SITE(6157))) * 0.6))), Value((num(get(t_11848, NM(817), SITE(6158))) * 0.7)), Value((num(get(t_11848, NM(817), SITE(6159))) * 1.7)), Value((a2_11854 * 0.5)), Value(0.0), Value(G.TAU16_1027)}; invoke(t9369, NM(175), SITE(6160), t9370, uint32_t(7)); }); });
(void)({ Value t9373 = c2_11661->v; ({ const Value t9372 = ({ const Value t9371[] = {base10_11684, TX(525), Value(0.5)}; call(G.blend3_1042, undefined, t9371, uint32_t(3)); }); set(t9373, NM(25), t9372, SITE(6161)); t9372; }); });
(void)({ const Value t9374 = c2_11661->v; invoke(t9374, NM(176), SITE(6162), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_11848, NM(822), SITE(6163)))) {
{
(void)({ const Value t9375 = c2_11661->v; invoke(t9375, NM(174), SITE(6164), nullptr, uint32_t(0)); });
(void)({ const Value t9376 = c2_11661->v; ({ const Value t9377[] = {ex_11857, ey_11858, get(t_11848, NM(822), SITE(6165)), Value(0.0), Value(G.TAU16_1027)}; invoke(t9376, NM(190), SITE(6166), t9377, uint32_t(5)); }); });
(void)({ const Value t9378 = c2_11661->v; invoke(t9378, NM(176), SITE(6167), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9380 = ({ const Value t9379 = get(t_11848, NM(818), SITE(6168)); !truthy(t9379) ? t9379 : get(t_11848, NM(547), SITE(6169)); }); !truthy(t9380) ? t9380 : Value(fine_11676); }))) {
{
(void)({ const Value t9381 = c2_11661->v; invoke(t9381, NM(174), SITE(6170), nullptr, uint32_t(0)); });
(void)({ const Value t9382 = c2_11661->v; ({ const Value t9383[] = {ex_11857, ey_11858, Value((num(w_11861) * 0.9)), Value(0.0), Value(G.TAU16_1027)}; invoke(t9382, NM(190), SITE(6171), t9383, uint32_t(5)); }); });
(void)({ Value t9385 = c2_11661->v; ({ const Value t9384 = get(t_11848, NM(547), SITE(6172)); set(t9385, NM(25), t9384, SITE(6173)); t9384; }); });
(void)({ const Value t9386 = c2_11661->v; invoke(t9386, NM(176), SITE(6174), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shade2 33020
Value f932(Value B13_13520, Value look7_13521, Value P15_13522, Value x_13523, double front6_13524) { Globals& G = *now_; 
for (Walk t14366((truthy(front6_13524) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t14366.next();) { Value q2_13525 = t14366.now();
(void)({ const Value t14367 = B13_13520; ({ const Value t14368[] = {Value((num(add(x_13523, q2_13525)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t14369[] = {({ const Value t14370 = get(look7_13521, NM(651), SITE(9352)); ({ const Value t14371[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14370, NM(16), SITE(9353), t14371, uint32_t(1)); }); })}; call(P15_13522, undefined, t14369, uint32_t(1)); })}; invoke(t14367, NM(229), SITE(9354), t14368, uint32_t(5)); }); });
}
if (!truthy(front6_13524)) {
return undefined;
}
(void)({ const Value t14372[] = {B13_13520, ({ Obj* t14373 = object(2); copyInto(t14373, look7_13521); t14373->put(NM(56), get(look7_13521, NM(330), SITE(9355))); Value{t14373}; }), P15_13522, Value((num(x_13523) - 1.8)), add(x_13523, Value(1.8)), Value(2.4), Value((equal(get(look7_13521, NM(330), SITE(9356)), TX(708)) ? 1.05 : 0.7))}; call(G.lid_1279, undefined, t14372, uint32_t(7)); });
return undefined;
}
// function 33449
Value w960(const Call& c) { (void)c;   const Value S37_13620 = c.fn->held_()[0];  Value a2_13622 = c[0]; Value i_13623 = c[1]; 
return ({ const Value t15028 = a2_13622; ({ const Value t15029[] = {add(Value((num(get(S37_13620, NM(7), SITE(9661))) - 1.5)), i_13623), get(S37_13620, NM(133), SITE(9662))}; invoke(t15028, NM(945), SITE(9663), t15029, uint32_t(2)); }); });
}
// function 34013
Value w1067(const Call& c) { (void)c;   const Value p_13834 = c.fn->held_()[0]; const Value d_13835 = c.fn->held_()[1];  Value a2_13836 = c[0]; 
return ({ const Value t16218 = a2_13836; ({ const Value t16219[] = {p_13834, Value(4.4), made(SHAPE(209), {d_13835})}; invoke(t16218, NM(949), SITE(10483), t16219, uint32_t(3)); }); });
}
// function 34015
Value w1068(const Call& c) { (void)c;     Value a2_13837 = c[0]; 
return ({ const Value t16220 = a2_13837; ({ const Value t16221[] = {Value((-1.0))}; invoke(t16220, NM(951), SITE(10484), t16221, uint32_t(1)); }); });
}
// function 34051
Value w1072(const Call& c) { (void)c;   const Value S37_13841 = c.fn->held_()[0]; const Value s2_13842 = c.fn->held_()[1];  Value c2_13846 = c[0]; Value i_13847 = c[1]; 
return ({ const Value t16303 = c2_13846; ({ const Value t16304[] = {Value(({ Value t16305 = get(S37_13841, NM(7), SITE(10546)); (num(t16305) - ((num(s2_13842) * num(i_13847)) * 0.3)); })), get(c2_13846, NM(133), SITE(10547)), made(SHAPE(207), {Value(0.6)})}; invoke(t16303, NM(945), SITE(10548), t16304, uint32_t(3)); }); });
}
// function 35362
Value w1237(const Call& c) { (void)c;   const Value S37_14216 = c.fn->held_()[0];   
return ({ const bool t19196 = less(get(get(S37_14216, NM(966), SITE(12503)), NM(974), SITE(12504)), Value(0.4), 1); t19196 ? Value(t19196) : get(get(S37_14216, NM(966), SITE(12505)), NM(815), SITE(12506)); });
}
// function 36097
static Sleeper g1331(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_14448 = c.fn->held_()[0]; const Value p_14450 = c.fn->held_()[1];  
while (!truthy(get(a2_14448, NM(955), SITE(13449)))) {
{
(void)({ const Value t20661 = ({ Value t20660 = get(a2_14448, NM(7), SITE(13450)); add(t20660, Value((num(get(a2_14448, NM(139), SITE(13451))) * 0.8))); }); set(p_14450, NM(7), t20661, SITE(13452)); t20661; });
(void)({ const Value t20662 = get(a2_14448, NM(139), SITE(13453)); set(p_14450, NM(139), t20662, SITE(13454)); t20662; });
(void)({ const Value t20663 = get(a2_14448, NM(979), SITE(13455)); set(p_14450, NM(979), t20663, SITE(13456)); t20663; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t20664 = true; set(p_14450, NM(955), Value(t20664), SITE(13457)); t20664; });
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36744
Value w1402(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14667 = c.fn->held_()[0];  Value q2_14671 = c[0]; Value i_14672 = c[1]; 
return ({ const Value t22091[] = {S37_14667, q2_14671, Value(({ double t22092 = (num(get(q2_14671, NM(7), SITE(14369))) - 0.12); (t22092 - (num(i_14672) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_14672) * 0.01)))}; call(G.lob_6427, undefined, t22091, uint32_t(5)); });
}
// function 38373
Value w1460(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14878 = c[0]; 
return ({ const Value t23278 = a2_14878; ({ const Value t23279[] = {Value(0.0), G.slow3_1319}; invoke(t23278, NM(951), SITE(15149), t23279, uint32_t(2)); }); });
}
// function 38624
Value w1505(const Call& c) { (void)c;   const Value S37_14972 = c.fn->held_()[0];  Value a2_14980 = c[0]; 
return ({ const Value t23887 = a2_14980; ({ const Value t23888[] = {({ const Value t23889 = S37_14972; ({ const Value t23890[] = {TX(837), TX(63), TX(62)}; invoke(t23889, NM(946), SITE(15563), t23890, uint32_t(3)); }); }), Value(5.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t23887, NM(949), SITE(15564), t23888, uint32_t(3)); }); });
}
// lit7 41909
Value f1567(Value col2_15411, double a2_15412, Value css12_15387, double g_15383, Value mixc17_15388, Value L3_15389, double thin2_15394) { Globals& G = *now_; 
return ({ const Value t24991[] = {((g_15383 > 0.02) ? ({ const Value t24992[] = {({ const Value t24993 = L3_15389; ({ const Value t24994[] = {col2_15411}; invoke(t24993, NM(282), SITE(16628), t24994, uint32_t(1)); }); }), ({ const Value t24995[] = {col2_15411, G.LAMP2_1405, Value(0.35)}; call(mixc17_15388, undefined, t24995, uint32_t(3)); }), Value(Jmin(1.0, g_15383))}; call(mixc17_15388, undefined, t24992, uint32_t(3)); }) : ({ const Value t24996 = L3_15389; ({ const Value t24997[] = {col2_15411}; invoke(t24996, NM(282), SITE(16629), t24997, uint32_t(1)); }); })), Value((a2_15412 * thin2_15394))}; call(css12_15387, undefined, t24991, uint32_t(2)); });
}
// grade 47260
Value f1719(double r0_16588, double r12_16589, Value L3_16590, Value ctx_16370, Value tone3_16388) { 
Value g_16591 = ({ const Value t27630 = ctx_16370; ({ const Value t27631[] = {Value(0.0), Value(0.0), Value(r0_16588), Value(0.0), Value(0.0), Value(r12_16589)}; invoke(t27630, NM(42), SITE(18416), t27631, uint32_t(6)); }); });
for (Walk t27632(L3_16590); t27632.next();) { const Value t27633 = listOf(t27632.now()); Value t_16592 = element(t27633, 0.0); Value h4_16593 = element(t27633, 1.0);
(void)({ const Value t27634 = g_16591; ({ const Value t27635[] = {t_16592, ({ const Value t27636[] = {h4_16593}; call(tone3_16388, undefined, t27636, uint32_t(1)); })}; invoke(t27634, NM(43), SITE(18417), t27635, uint32_t(2)); }); });
}
return g_16591;
}
// function 47996
Value w1748(const Call& c) { (void)c;     Value t_16759 = c[0]; 
return ({ const Value t28395[] = {element(({ const Value t28396 = t_16759; ({ const Value t28397[] = {TX(1)}; invoke(t28396, NM(20), SITE(18950), t28397, uint32_t(1)); }); }), 1.0)}; call(global(NM(243), SITE(18949)), undefined, t28395, uint32_t(1)); });
}
// billow 48817
static Sleeper g1755(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_16858 = c[0]; Value h4_16859 = c[1]; Value seed2_16860 = c[2]; Value ph_16861 = c[3]; Value roots_16862 = c[4]; Value t28505 = c[5]; if (t28505.undef()) t28505 = Value(object()); const Value t28506 = t28505; needObject(t28506); Value t28507 = get(t28506, NM(969), SITE(18980)); if (t28507.undef()) t28507 = Value(3.0); Value gen_16863 = t28507; Value t28508 = get(t28506, NM(1161), SITE(18981)); if (t28508.undef()) t28508 = Value(7.0); Value kids2_16864 = t28508; Value t28509 = get(t28506, NM(87), SITE(18982)); if (t28509.undef()) t28509 = Value(0.01); Value small11_16865 = t28509; Value t28510 = get(t28506, NM(1162), SITE(18983)); if (t28510.undef()) t28510 = Value(1.0); Value warp_16866 = t28510; Value t28511 = get(t28506, NM(203), SITE(18984)); if (t28511.undef()) t28511 = Value(0.06); Value foot8_16867 = t28511; Value t28512 = get(t28506, NM(789), SITE(18985)); if (t28512.undef()) t28512 = null; Value calm2_16868 = t28512; Value t28513 = get(t28506, NM(882), SITE(18986)); if (t28513.undef()) t28513 = Value(1.0); Value soft9_16869 = t28513; 
double n3_16870 = (num(w_16858) * num(h4_16859)); double W9_16871 = (num(w_16858) / num(h4_16859)); Value S37_16872 = ({ const Value t28515 = ({ const Value t28514[] = {Value(n3_16870)}; construct(global(NM(528), SITE(18987)), t28514, uint32_t(1)); }); ({ const Value t28516[] = {Value((-1.0))}; invoke(t28515, NM(176), SITE(18988), t28516, uint32_t(1)); }); }); Value Z6_16873 = ({ const Value t28517[] = {Value(n3_16870)}; construct(global(NM(528), SITE(18989)), t28517, uint32_t(1)); }); Value wx_16874 = ({ const Value t28518[] = {Value(n3_16870)}; construct(global(NM(528), SITE(18990)), t28518, uint32_t(1)); }); Value wy_16875 = ({ const Value t28519[] = {Value(n3_16870)}; construct(global(NM(528), SITE(18991)), t28519, uint32_t(1)); }); Value ox_16876 = ({ const Value t28520[] = {seed2_16860, Value(1.0)}; call(G.hash_228, undefined, t28520, uint32_t(2)); }); Value oy_16877 = ({ Value t28522 = ({ const Value t28521[] = {seed2_16860, Value(2.0)}; call(G.hash_228, undefined, t28521, uint32_t(2)); }); add(t28522, Value((num(ph_16861) * 0.01))); }); Value r_16878 = ({ const Value t28523[] = {seed2_16860, Value(31.0)}; call(G.dice3_1568, undefined, t28523, uint32_t(2)); });
{ double j_16887 = 0.0;
for (; less(Value(j_16887), h4_16859, 0); (j_16887 = (j_16887 + 1.0))) {
{
double y_16888 = (1.0 - ((j_16887 + 0.5) / num(h4_16859)));
{ double i_16889 = 0.0;
for (; less(Value(i_16889), w_16858, 0); (i_16889 = (i_16889 + 1.0))) {
{
double x_16890 = ((i_16889 + 0.5) / num(h4_16859)); Value a2_16891 = ({ const Value t28526[] = {add(Value((x_16890 * 0.8)), ox_16876), add(Value((y_16888 * 0.8)), oy_16877)}; call(G.fb_1562, undefined, t28526, uint32_t(2)); }); Value b_16892 = ({ const Value t28527[] = {add(add(Value((x_16890 * 0.8)), oy_16877), Value(0.37)), add(Value((y_16888 * 0.8)), ox_16876)}; call(G.fb_1562, undefined, t28527, uint32_t(2)); }); Value c2_16893 = ({ const Value t28528[] = {add(Value((x_16890 * 2.6)), oy_16877), add(Value((y_16888 * 2.6)), ox_16876)}; call(G.fb_1562, undefined, t28528, uint32_t(2)); });
(void)({ double t28532 = ({ double t28530 = (j_16887 * num(w_16858)); (t28530 + i_16889); }); ({ const double t28531 = (x_16890 + (num(warp_16866) * ({ double t28529 = (0.05 * num(a2_16891)); (t28529 + (0.012 * num(c2_16893))); }))); put(wx_16874, Value(t28532), Value(t28531)); t28531; }); });
(void)({ double t28536 = ({ double t28534 = (j_16887 * num(w_16858)); (t28534 + i_16889); }); ({ const double t28535 = (y_16888 + (num(warp_16866) * ({ double t28533 = (0.04 * num(b_16892)); (t28533 - (0.01 * num(c2_16893))); }))); put(wy_16875, Value(t28536), Value(t28535)); t28535; }); });
}
} }
(void)(co_await Rest{Value((num(w_16858) * 0.3))});
}
} }
Value level2_16879 = roots_16862; Value all6_16880 = ({ const Value t28537 = roots_16862; invoke(t28537, NM(226), SITE(18992), nullptr, uint32_t(0)); });
{ double g_16894 = 1.0;
for (; less(Value(g_16894), gen_16863, 0); (g_16894 = (g_16894 + 1.0))) {
{
Value next3_16895 = Value(array());
for (Walk t28539(level2_16879); t28539.next();) { const Value t28540 = listOf(t28539.now()); Value x_16896 = element(t28540, 0.0); Value y_16897 = element(t28540, 1.0); Value z_16898 = element(t28540, 2.0); Value R4_16899 = element(t28540, 3.0);
{
Value c2_16900 = (truthy(calm2_16868) ? ({ const Value t28541[] = {x_16896, y_16897}; call(calm2_16868, undefined, t28541, uint32_t(2)); }) : Value(0.0)); double m3_16901 = Jround((num(kids2_16864) * ((g_16894 == 1.0) ? 1.0 : 0.8)));
{ double k_16902 = 0.0;
for (; (k_16902 < m3_16901); (k_16902 = (k_16902 + 1.0))) {
{
Value a2_16903 = ({ Value t28546 = ({ const Value t28543[] = {Value(0.0), Value(G.TAU24_1552)}; call(r_16878, undefined, t28543, uint32_t(2)); }); add(t28546, Value(({ double t28545 = (num(ph_16861) * 0.03); (t28545 * num(({ const Value t28544[] = {Value((-1.0)), Value(1.0)}; call(r_16878, undefined, t28544, uint32_t(2)); }))); }))); }); double q2_16904 = std::sqrt(num(({ const Value t28547[] = {Value(0.05), Value(1.0)}; call(r_16878, undefined, t28547, uint32_t(2)); }))); double up6_16905 = std::sin(num(a2_16903)); double size2_16906 = (num(R4_16899) * num(({ const Value t28548[] = {Value(0.3), Value(0.6)}; call(r_16878, undefined, t28548, uint32_t(2)); }))); double far7_16907 = (0.8 + (0.1 * num(({ const Value t28549[] = {Value((-1.0)), Value(1.0)}; call(r_16878, undefined, t28549, uint32_t(2)); })))); Value keep4_16908 = call(r_16878, undefined, nullptr, uint32_t(0));
if (((((up6_16905 < (-0.2)) && less(keep4_16908, Value(0.6), 0)) || less(keep4_16908, Value((num(c2_16900) * 0.8)), 0)) || less(Value(size2_16906), small11_16865, 0))) {
continue;
}
Value Y_16909 = add(y_16897, Value((((num(R4_16899) * far7_16907) * q2_16904) * up6_16905)));
if (less(Y_16909, Value((num(foot8_16867) - (size2_16906 * 0.4))), 0)) {
continue;
}
(void)({ const Value t28550 = next3_16895; ({ const Value t28551[] = {listed({add(x_16896, Value((((num(R4_16899) * far7_16907) * q2_16904) * std::cos(num(a2_16903))))), Y_16909, add(z_16898, Value(((num(R4_16899) * far7_16907) * std::sqrt((1.0 - ((q2_16904 * q2_16904) * 0.96)))))), Value(size2_16906)})}; invoke(t28550, NM(2), SITE(18993), t28551, uint32_t(1)); }); });
}
} }
}
}
for (Walk t28552(next3_16895); t28552.next();) { Value q2_16910 = t28552.now();
(void)({ const Value t28553 = all6_16880; ({ const Value t28554[] = {q2_16910}; invoke(t28553, NM(2), SITE(18994), t28554, uint32_t(1)); }); });
}
(void)(level2_16879 = next3_16895);
}
} }
double done2_16881 = 0.0;
for (Walk t28555(all6_16880); t28555.next();) { const Value t28556 = listOf(t28555.now()); Value cx_16911 = element(t28556, 0.0); Value cy_16912 = element(t28556, 1.0); Value cz_16913 = element(t28556, 2.0); Value R4_16914 = element(t28556, 3.0);
{
Value m3_16915 = add(add(R4_16914, Value((0.05 * num(warp_16866)))), Value(0.02)); double i0_16916 = Jmax(0.0, std::floor(((num(cx_16911) - num(m3_16915)) * num(h4_16859)))); double i1_16917 = ({ double t28557 = (num(w_16858) - 1.0); Jmin(t28557, std::ceil((num(add(cx_16911, m3_16915)) * num(h4_16859)))); }); double j0_16918 = Jmax(0.0, std::floor((((1.0 - num(cy_16912)) - num(m3_16915)) * num(h4_16859)))); double j1_16919 = ({ double t28558 = (num(h4_16859) - 1.0); Jmin(t28558, std::ceil((num(add(Value((1.0 - num(cy_16912))), m3_16915)) * num(h4_16859)))); }); double R22_16920 = (num(R4_16914) * num(R4_16914)); double lim9_16921 = Jpow(num(add(R4_16914, Value(0.03))), 2.0); double kz_16922 = (num(R4_16914) * 0.24); double ks_16923 = (0.006 + (num(R4_16914) * 0.05));
{ double j_16924 = j0_16918;
for (; (j_16924 <= j1_16919); (j_16924 = (j_16924 + 1.0))) {
{
{ double o_16925 = ((j_16924 * num(w_16858)) + i0_16916); double e_16926 = ((j_16924 * num(w_16858)) + i1_16917);
for (; (o_16925 <= e_16926); (o_16925 = (o_16925 + 1.0))) {
{
double dx_16927 = (num(element(wx_16874, o_16925)) - num(cx_16911)); double dy_16928 = (num(element(wy_16875, o_16925)) - num(cy_16912)); double d2_16929 = ((dx_16927 * dx_16927) + (dy_16928 * dy_16928));
if ((d2_16929 > lim9_16921)) {
continue;
}
double s2_16930 = (num(R4_16914) - std::sqrt(d2_16929));
(void)({ double t28563 = o_16925; ({ const Value t28562 = (less(element(S37_16872, o_16925), Value((s2_16930 - ks_16923)), 0) ? Value(s2_16930) : (less(element(S37_16872, o_16925), Value((s2_16930 + ks_16923)), 1) ? element(S37_16872, o_16925) : ({ const Value t28561[] = {Value(s2_16930), element(S37_16872, o_16925), Value(ks_16923)}; call(G.join_1569, undefined, t28561, uint32_t(3)); }))); put(S37_16872, Value(t28563), t28562); t28562; }); });
if ((d2_16929 < R22_16920)) {
{
Value z_16931 = add(cz_16913, Value(std::sqrt((R22_16920 - d2_16929))));
(void)({ double t28568 = o_16925; ({ const Value t28567 = (({ Value t28566 = element(Z6_16873, o_16925); less(t28566, Value((num(z_16931) - kz_16922)), 0); }) ? z_16931 : (({ Value t28565 = element(Z6_16873, o_16925); less(t28565, add(z_16931, Value(kz_16922)), 1); }) ? element(Z6_16873, o_16925) : ({ const Value t28564[] = {z_16931, element(Z6_16873, o_16925), Value(kz_16922)}; call(G.join_1569, undefined, t28564, uint32_t(3)); }))); put(Z6_16873, Value(t28568), t28567); t28567; }); });
}
}
}
} }
if (((done2_16881 = (done2_16881 + ((i1_16917 - i0_16916) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_16881)});
(void)(done2_16881 = 0.0);
}
}
}
} }
}
}
Value C6_16882 = ({ const Value t28569[] = {Value(n3_16870)}; construct(global(NM(528), SITE(18995)), t28569, uint32_t(1)); }); Value box10_16883 = Value(function(w1756, "box10", 1, {Value(n3_16870), h4_16859, w_16858, S37_16872, Z6_16873}, 0));
Value B0_16884 = (co_await Each{({ const Value t28570[] = {Value(Jmax(3.0, Jround((num(h4_16859) * 0.075))))}; call(box10_16883, undefined, t28570, uint32_t(1)); })}); Value B1_16885 = (co_await Each{({ const Value t28571[] = {Value(Jmax(2.0, Jround((num(h4_16859) * 0.026))))}; call(box10_16883, undefined, t28571, uint32_t(1)); })}); Value B25_16886 = (co_await Each{({ const Value t28572[] = {Value(Jmax(1.0, Jround((num(h4_16859) * 0.009))))}; call(box10_16883, undefined, t28572, uint32_t(1)); })});
{ double o_16950 = 0.0;
for (; (o_16950 < n3_16870); (o_16950 = (o_16950 + 1.0))) {
{
if (!truthy(element(B1_16885, o_16950))) {
(void)({ double t28575 = o_16950; ({ const Value t28574 = element(B0_16884, o_16950); put(B1_16885, Value(t28575), t28574); t28574; }); });
}
if (!truthy(element(B25_16886, o_16950))) {
(void)({ double t28577 = o_16950; ({ const Value t28576 = element(B1_16885, o_16950); put(B25_16886, Value(t28577), t28576); t28576; }); });
}
Value z_16951 = (less(element(S37_16872, o_16950), Value(0.0), 1) ? element(Z6_16873, o_16950) : element(B25_16886, o_16950));
(void)({ double t28583 = o_16950; ({ const Value t28582 = ({ const Value t28578[] = {Value(({ double t28581 = (1.25 * ({ Value t28579 = element(B0_16884, o_16950); (num(t28579) - num(element(B1_16885, o_16950))); })); (t28581 + (1.5 * ({ Value t28580 = element(B1_16885, o_16950); (num(t28580) - num(element(B25_16886, o_16950))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_224, undefined, t28578, uint32_t(3)); }); put(C6_16882, Value(t28583), t28582); t28582; }); });
(void)({ double t28592 = o_16950; ({ const Value t28591 = ({ Value t28590 = ({ Value t28588 = ({ Value t28585 = element(B0_16884, o_16950); add(t28585, Value((0.8 * ({ Value t28584 = element(B1_16885, o_16950); (num(t28584) - num(element(B0_16884, o_16950))); })))); }); add(t28588, Value(({ double t28587 = (num(soft9_16869) * 0.42); (t28587 * ({ Value t28586 = element(B25_16886, o_16950); (num(t28586) - num(element(B1_16885, o_16950))); })); }))); }); add(t28590, Value(({ double t28589 = (num(soft9_16869) * 0.05); (t28589 * (num(z_16951) - num(element(B25_16886, o_16950)))); }))); }); put(Z6_16873, Value(t28592), t28591); t28591; }); });
}
} }
(void)(co_await Rest{Value((num(w_16858) * 4.0))});
co_return made(SHAPE(337), {S37_16872, Z6_16873, C6_16882});
}
Value w1755(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1755(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fromReport 51180
Value f1802(Value d_17743) { Globals& G = *now_; 
Value c2_17744 = ({ Value t29975; t29975 = ({ const Value t29976 = d_17743; if (t29976.none()) goto L29974; get(t29976, NM(1246), SITE(19727)); }); L29974: t29975; });
if (((!truthy(c2_17744) || !truthy(({ const Value t29977 = global(NM(1073), SITE(19728)); ({ const Value t29978[] = {get(c2_17744, NM(1247), SITE(19729))}; invoke(t29977, NM(1248), SITE(19730), t29978, uint32_t(1)); }); }))) || !truthy(({ const Value t29979 = global(NM(1073), SITE(19731)); ({ const Value t29980[] = {get(c2_17744, NM(1249), SITE(19732))}; invoke(t29979, NM(1248), SITE(19733), t29980, uint32_t(1)); }); })))) {
return null;
}
Value k_17745 = get(c2_17744, NM(1249), SITE(19734)); double i_17747 = (num(f1803(get(c2_17744, NM(1250), SITE(19735)))) * 4.0);
Value least_17748 = ({ const Value t29981 = element(made(SHAPE(353), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_17745); truthy(t29981) ? t29981 : Value(0.0); }); Value rain2_17749 = ({ const Value t29982[] = {Value(Jmax(num(least_17748), ((i_17747 > 0.1) ? Jpow((i_17747 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_224, undefined, t29982, uint32_t(1)); }); Value w_17750 = f1803(get(c2_17744, NM(1273), SITE(19736))); Value see3_17751 = (truthy(({ const Value t29983 = global(NM(1073), SITE(19738)); ({ const Value t29984[] = {get(c2_17744, NM(1274), SITE(19739))}; invoke(t29983, NM(1248), SITE(19740), t29984, uint32_t(1)); }); })) ? get(c2_17744, NM(1274), SITE(19737)) : Value(20000.0));
Value fog_17752 = (((equal(k_17745, Value(45.0)) || equal(k_17745, Value(48.0))) || less(see3_17751, Value(1000.0), 0)) ? ({ const Value t29985[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_17751)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_224, undefined, t29985, uint32_t(1)); }) : Value(((less(see3_17751, Value(5000.0), 0) && less(rain2_17749, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_17753 = (num(f1803(get(c2_17744, NM(1275), SITE(19741)))) / 100.0); double lo_17754 = (truthy(({ const Value t29986 = global(NM(1073), SITE(19743)); ({ const Value t29987[] = {get(c2_17744, NM(1276), SITE(19744))}; invoke(t29986, NM(1248), SITE(19745), t29987, uint32_t(1)); }); })) ? (num(get(c2_17744, NM(1276), SITE(19742))) / 100.0) : cc_17753); double mi_17755 = (num(f1803(get(c2_17744, NM(1277), SITE(19746)))) / 100.0); double hi_17756 = (num(f1803(get(c2_17744, NM(1278), SITE(19747)))) / 100.0); double open11_17757 = (1.0 - Jmax(lo_17754, (0.8 * mi_17755)));
return made(SHAPE(354), {Value(lo_17754), Value(mi_17755), Value(hi_17756), ({ const Value t29988[] = {Value(((1.1 * open11_17757) + 0.1))}; call(G.clamp4_224, undefined, t29988, uint32_t(1)); }), ({ const Value t29989[] = {Value(((1.15 * open11_17757) + 0.08))}; call(G.clamp4_224, undefined, t29989, uint32_t(1)); }), Value(cc_17753), rain2_17749, Value(((equal(k_17745, Value(96.0)) || equal(k_17745, Value(99.0))) ? 0.6 : 0.0)), fog_17752, w_17750, ({ const Value t29990[] = {Value(((num(f1803(get(c2_17744, NM(1285), SITE(19748)))) - num(w_17750)) / 10.0))}; call(G.clamp4_224, undefined, t29990, uint32_t(1)); }), Value(({ Value t29991 = f1803(get(c2_17744, NM(1286), SITE(19749))); (num(t29991) * G.RAD5_1625); })), Value((less(k_17745, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_17744, NM(1247), SITE(19750)), f1803(get(d_17743, NM(1283), SITE(19751))), (less(see3_17751, Value(1000.0), 0) ? Value(0.1) : ({ const Value t29992[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_17751)))) / 2.6))}; call(G.clamp4_224, undefined, t29992, uint32_t(1)); })), k_17745});
}
// heap5 54652
double f1872(Value X_18174, Value sd_17971) { Globals& G = *now_; 
return ({ double t30960 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t30958[] = {sd_17971, Value(1080.0), Value((num(X_18174) / 4.3))}; call(G.noise_229, undefined, t30958, uint32_t(3)); }))))); (t30960 + (0.16 * Jmax(0.0, num(({ const Value t30959[] = {sd_17971, Value(1081.0), Value((num(X_18174) / 1.3))}; call(G.noise_229, undefined, t30959, uint32_t(3)); }))))); });
}
// at15 55231
Value f1926(Value X_18584, Value Q5_18551, Value X02_18553, Value dX_18555, Value M7_18552) { Globals& G = *now_; 
return ({ const Value t31634 = element(Q5_18551, ({ const Value t31633[] = {Value(Jround(((num(X_18584) - num(X02_18553)) / num(dX_18555)))), Value(0.0), M7_18552}; call(G.clamp11_1797, undefined, t31633, uint32_t(3)); })); truthy(t31634) ? t31634 : element(Q5_18551, 0.0); });
}
Value w1926(const Call& c) { (void)c; const Value Q5_18551 = c.fn->held_()[0]; const Value X02_18553 = c.fn->held_()[1]; const Value dX_18555 = c.fn->held_()[2]; const Value M7_18552 = c.fn->held_()[3]; return Value(f1926(c[0], Q5_18551, X02_18553, dX_18555, M7_18552)); }
// function 55515
Value w1993(const Call& c) { Globals& G = *now_; (void)c;   const bool flat11_18831 = truthy(c.fn->held_()[0]); const double X02_18836 = num(c.fn->held_()[1]); const double soft9_18827 = num(c.fn->held_()[2]); const double W9_18834 = num(c.fn->held_()[3]); const Value hx7_18832 = c.fn->held_()[4]; const double Y02_18837 = num(c.fn->held_()[5]); const double Hh_18835 = num(c.fn->held_()[6]); const Value css12_18800 = c.fn->held_()[7]; const Value mixc17_18801 = c.fn->held_()[8]; const Value BLACK22_18806 = c.fn->held_()[9]; const Value c2_18796 = c.fn->held_()[10]; const double r_18838 = num(c.fn->held_()[11]); const Value L3_18802 = c.fn->held_()[12]; const Value now4_18815 = c.fn->held_()[13];  Value k_18839 = c[0]; Value n3_18840 = c[1]; 
Value cx_18841 = (flat11_18831 ? Value(((X02_18836 + (soft9_18827 / 2.0)) + ((W9_18834 * num(add(n3_18840, Value(0.5)))) / 3.0))) : hx7_18832); double cy_18842 = (flat11_18831 ? (Y02_18837 + (Hh_18835 / 2.0)) : (Y02_18837 + ((Hh_18835 * num(add(n3_18840, Value(0.5)))) / 3.0))); bool on13_18843 = f1990(k_18839, now4_18815);
(void)({ const Value t31941 = (on13_18843 ? ({ const Value t31938[] = {element(G.LAMP3_1806, k_18839)}; call(css12_18800, undefined, t31938, uint32_t(1)); }) : ({ const Value t31939[] = {({ const Value t31940[] = {element(G.LAMP3_1806, k_18839), BLACK22_18806, Value(0.82)}; call(mixc17_18801, undefined, t31940, uint32_t(3)); })}; call(css12_18800, undefined, t31939, uint32_t(1)); })); set(c2_18796, NM(25), t31941, SITE(20913)); t31941; });
(void)({ const Value t31942 = c2_18796; invoke(t31942, NM(174), SITE(20914), nullptr, uint32_t(0)); });
(void)({ const Value t31943 = c2_18796; ({ const Value t31944[] = {cx_18841, Value(cy_18842), Value(r_18838), Value(0.0), Value(7.0)}; invoke(t31943, NM(190), SITE(20915), t31944, uint32_t(5)); }); });
(void)({ const Value t31945 = c2_18796; invoke(t31945, NM(176), SITE(20916), nullptr, uint32_t(0)); });
if (on13_18843) {
{
double R4_18844 = (r_18838 * (3.0 + (4.5 * num(get(L3_18802, NM(218), SITE(20917)))))); Value g_18845 = ({ const Value t31946 = c2_18796; ({ const Value t31947[] = {cx_18841, Value(cy_18842), Value(0.0), cx_18841, Value(cy_18842), Value(R4_18844)}; invoke(t31946, NM(42), SITE(20918), t31947, uint32_t(6)); }); });
(void)({ const Value t31948 = g_18845; ({ const Value t31949[] = {Value(0.0), ({ const Value t31950[] = {element(G.LAMP3_1806, k_18839), Value(0.55)}; call(css12_18800, undefined, t31950, uint32_t(2)); })}; invoke(t31948, NM(43), SITE(20919), t31949, uint32_t(2)); }); });
(void)({ const Value t31951 = g_18845; ({ const Value t31952[] = {Value(0.4), ({ const Value t31953[] = {element(G.LAMP3_1806, k_18839), Value(0.2)}; call(css12_18800, undefined, t31953, uint32_t(2)); })}; invoke(t31951, NM(43), SITE(20920), t31952, uint32_t(2)); }); });
(void)({ const Value t31954 = g_18845; ({ const Value t31955[] = {Value(1.0), ({ const Value t31956[] = {element(G.LAMP3_1806, k_18839), Value(0.0)}; call(css12_18800, undefined, t31956, uint32_t(2)); })}; invoke(t31954, NM(43), SITE(20921), t31955, uint32_t(2)); }); });
(void)({ const Value t31957 = g_18845; set(c2_18796, NM(25), t31957, SITE(20922)); t31957; });
(void)({ const Value t31958 = c2_18796; ({ const Value t31959[] = {Value((num(cx_18841) - R4_18844)), Value((cy_18842 - R4_18844)), Value((2.0 * R4_18844)), Value((2.0 * R4_18844))}; invoke(t31958, NM(44), SITE(20923), t31959, uint32_t(4)); }); });
}
}
return undefined;
}
// function 55995
Value w2011(const Call& c) { (void)c;   const Value M0_18987 = c.fn->held_()[0]; const double grey2_18966 = num(c.fn->held_()[1]); const Value land2_18990 = c.fn->held_()[2]; const Value dusty2_18968 = c.fn->held_()[3]; const Value share__18975 = c.fn->held_()[4];  Value o_19125 = c[0]; 
return f2010(o_19125, M0_18987, grey2_18966, land2_18990, dusty2_18968, share__18975);
}
// red 59228
Value f2174(Value x_20724, Value yy_20725, Value a2_20726, Box* L3_19469, double m3_20697, double haze2_20701, Box* c2_19412, Box* X_20698, Box* y_20699) { Globals& G = *now_; if (missing(a2_20726)) a2_20726 = Value(1.0); 
if (less(get(L3_19469->v, NM(218), SITE(23939)), Value(0.02), 0)) {
return undefined;
}
Value q2_20727 = ({ const Value t37275[] = {Value(((1.6 * m3_20697) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_224, undefined, t37275, uint32_t(3)); });
(void)({ Value t37278 = c2_19412->v; ({ const Value t37277 = ({ const Value t37276[] = {G.RED8_1892, Value(((num(get(L3_19469->v, NM(218), SITE(23940))) * num(a2_20726)) * (0.9 - (0.5 * haze2_20701))))}; call(G.css2_1815, undefined, t37276, uint32_t(2)); }); set(t37278, NM(25), t37277, SITE(23941)); t37277; }); });
(void)({ const Value t37279 = c2_19412->v; ({ const Value t37280[] = {Value(({ Value t37282 = ({ Value t37281 = X_20698->v; add(t37281, Value((num(x_20724) * m3_20697))); }); (num(t37282) - (num(q2_20727) / 2.0)); })), Value(({ double t37284 = ({ Value t37283 = y_20699->v; (num(t37283) - (num(yy_20725) * m3_20697)); }); (t37284 - (num(q2_20727) / 2.0)); })), q2_20727, q2_20727}; invoke(t37279, NM(44), SITE(23942), t37280, uint32_t(4)); }); });
return undefined;
}
Value w2174(const Call& c) { (void)c; Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_20697 = num(c.fn->held_()[1]); const double haze2_20701 = num(c.fn->held_()[2]); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_20698 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_20699 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2174(c[0], c[1], c[2], L3_19469, m3_20697, haze2_20701, c2_19412, X_20698, y_20699)); }
// little 59768
Value f2189(Value q2_20900, Box* rests_19416, Box* f3_19433, Box* dz_19425, Box* PX_19448, Box* PY_19449, Value world_19414, Box* land2_19430, Box* line8_19508, Box* airy2_19510, Box* tone3_19512, Box* L3_19469, Box* c2_19412, Box* SOFT9_19472, Box* herd_19627, Box* time_19427, Box* here3_19440, Box* dust2_19628, Box* veh_19669, Box* turn5_19429, Box* white2_19463, Box* blinkOn_19629, Box* folk3_19623, Box* looks_19622, Box* RG_19426, Box* v_19422, Box* s2_19435, Box* frost_19502, Box* LEAFS2_19497, Box* stroll2_19624, Value st4_19415, Box* carX_19443, Box* yh_19445, Box* H0_19442, Box* keep4_19523, Box* big3_19516, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Value box10_19413, Box* right_19447, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* pale2_19507, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* lives_19619, Box* animal_19625, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519, Box* WX_19470, Box* note2_19517, Box* gone__19428, Box* snowy7_19501, Box* mo_19419, Box* need3_19477, Box* facing_19456, Box* w_19417) { 
(void)(rests_19416->v = ({ const Value t37462 = get(q2_20900, NM(1409), SITE(24027)); truthy(t37462) ? t37462 : Value(0.0); }));
{ Finally fin_37463([&] {
(void)(rests_19416->v = Value(0.0));
});
{
(void)f2190(q2_20900, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, land2_19430, line8_19508, airy2_19510, tone3_19512, L3_19469, c2_19412, SOFT9_19472, herd_19627, time_19427, here3_19440, dust2_19628, veh_19669, turn5_19429, white2_19463, blinkOn_19629, folk3_19623, looks_19622, RG_19426, v_19422, s2_19435, frost_19502, LEAFS2_19497, stroll2_19624, st4_19415, carX_19443, yh_19445, H0_19442, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, lives_19619, animal_19625, headlamp_19671, near13_19556, clearOf_19563, kit__19519, WX_19470, note2_19517, rests_19416, gone__19428, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
}
}
return undefined;
}
// at15 61422
Value f2313(Value X_21799, Value u_21800, Box* PX_19448, double z_21647, Box* PY_19449, double m3_21648, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Value world_19414, Box* yh_19445, Box* H0_19442) { 
return listed({f2318(X_21799, Value(z_21647), carX_19443, s2_19435, f3_19433, dz_19425), Value(({ double t39916 = f2319(Value(f2309(X_21799, world_19414)), Value(z_21647), yh_19445, H0_19442, f3_19433, dz_19425); (t39916 - (num(u_21800) * m3_21648)); }))});
}
// wetter 57923
Value f2395(Value k2_22115, Value R4_22073, Box* land2_19430, Box* n3_22067, Box* f3_19433, double i0_22070, Value R22_22103, double u2_22107, double q2_22108) { 
return ({ const Value t40304 = f2393(k2_22115, R4_22073, land2_19430, n3_22067, f3_19433, i0_22070); truthy(t40304) ? t40304 : f2394(k2_22115, R22_22103, land2_19430, n3_22067, f3_19433, u2_22107, q2_22108); });
}
Value w2395(const Call& c) { (void)c; const Value R4_22073 = c.fn->held_()[0]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22067 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22070 = num(c.fn->held_()[4]); const Value R22_22103 = c.fn->held_()[5]; const double u2_22107 = num(c.fn->held_()[6]); const double q2_22108 = num(c.fn->held_()[7]); return Value(f2395(c[0], R4_22073, land2_19430, n3_22067, f3_19433, i0_22070, R22_22103, u2_22107, q2_22108)); }
// no 61765
Value f2462(Value m4_22491, Value signs_22408, double half5_22488) { 
return ({ const Value t40794 = signs_22408; ({ const Value t40795[] = {Value(function(w2463, "", 1, {m4_22491, Value(half5_22488)}, 2))}; invoke(t40794, NM(55), SITE(26151), t40795, uint32_t(1)); }); });
}
// function 62788
Value w2469(const Call& c) { (void)c;   const Value c2_22496 = c.fn->held_()[0];  Value p_22516 = c[0]; Value n3_22517 = c[1]; 
return ({ const Value t40993 = c2_22496; const Value t40994 = element(t40993, (truthy(n3_22517) ? TX(106) : TX(107))); ({ Arr* t40995 = array(1); spread(t40995, p_22516); const Value t40995r = call(t40994, t40993, t40995->a, uint32_t(t40995->n)); keep(t40995); t40995r; }); });
}
// heartIn2 63323
Value f2482(Value K_22602, Value t_22603) { Globals& G = *now_; 
for (Walk t41091(({ const Value t41092[] = {get(K_22602, NM(144), SITE(26327)), t_22603}; call(G.heartsOf2_2024, undefined, t41092, uint32_t(2)); })); t41091.next();) { Value q2_22604 = t41091.now();
{
double m3_22605 = ({ Value t41094 = get(K_22602, NM(196), SITE(26328)); (num(t41094) / num(({ Value t41093 = get(q2_22604, NM(133), SITE(26329)); add(t41093, get(K_22602, NM(300), SITE(26330))); }))); }); Value X_22606 = ({ const Value t41095 = K_22602; ({ const Value t41096[] = {get(q2_22604, NM(77), SITE(26331)), get(q2_22604, NM(133), SITE(26332))}; invoke(t41095, NM(311), SITE(26333), t41096, uint32_t(2)); }); });
if ((equal(get(q2_22604, NM(110), SITE(26339)), TX(1922)) ? (std::fabs(({ Value t41097 = get(q2_22604, NM(77), SITE(26334)); (num(t41097) - num(get(K_22602, NM(77), SITE(26335)))); })) < 1100.0) : (less(X_22606, add(get(K_22602, NM(315), SITE(26336)), Value((40.0 * m3_22605))), 0) && less(X_22606, Value((num(get(get(K_22602, NM(107), SITE(26337)), NM(7), SITE(26338))) - (170.0 * m3_22605))), 1)))) {
(void)({ const Value t41101 = ({ const Value t41100 = ({ Value t41098 = G.sights4_1968; element(t41098, get(q2_22604, NM(110), SITE(26340))); }); truthy(t41100) ? t41100 : ({ Value t41099 = get(G.view2_657, NM(1385), SITE(26341)); element(t41099, get(q2_22604, NM(110), SITE(26342))); }); }); ({ const Value t41102[] = {K_22602, q2_22604, made(SHAPE(442), {X_22606, add(({ const Value t41103 = K_22602; ({ const Value t41104[] = {({ const Value t41105 = get(K_22602, NM(78), SITE(26343)); ({ const Value t41106[] = {add(get(q2_22604, NM(77), SITE(26344)), Value(4.0)), get(q2_22604, NM(133), SITE(26345))}; invoke(t41105, NM(53), SITE(26346), t41106, uint32_t(2)); }); }), get(q2_22604, NM(133), SITE(26347))}; invoke(t41103, NM(312), SITE(26348), t41104, uint32_t(2)); }); }), Value(2.0)), Value(m3_22605), ({ const Value t41107[] = {K_22602}; call(G.near_492, undefined, t41107, uint32_t(1)); }), get(K_22602, NM(254), SITE(26349)), ({ const Value t41108 = K_22602; ({ const Value t41109[] = {get(K_22602, NM(381), SITE(26350))}; invoke(t41108, NM(248), SITE(26351), t41109, uint32_t(1)); }); }), Value(function(w2483, "r", 1, {K_22602, q2_22604}, 2)), Value(function(w2484, "lit", 0, {K_22602}, 2))})}; call(t41101, undefined, t41102, uint32_t(3)); }); });
}
}
}
return undefined;
}
// to 66519
Value f2558(Value q2_23108, Value w_23109, double bare6_23106) { 
return ({ const Value t42204 = q2_23108; ({ const Value t42205[] = {Value(function(w2559, "", 2, {w_23109, Value(bare6_23106)}, 2))}; invoke(t42204, NM(16), SITE(27014), t42205, uint32_t(1)); }); });
}
// at15 66585
Value f2567(Value q2_23170, Value K_23144, Box* x_23164, Value PX_23147) { 
return ({ Value t42329 = get(K_23144, NM(77), SITE(27091)); add(t42329, Value(({ double t42328 = ({ double t42327 = ({ Value t42326 = x_23164->v; (num(t42326) - num(({ const Value t42325[] = {get(K_23144, NM(77), SITE(27092)), Value(30.0)}; call(PX_23147, undefined, t42325, uint32_t(2)); }))); }); (t42327 * num(add(q2_23170, get(K_23144, NM(300), SITE(27093))))); }); (t42328 / num(get(K_23144, NM(196), SITE(27094)))); }))); });
}
// Yb 66796
double f2594(Value b_23405, Value y_23386, Value m3_23387) { 
return (num(y_23386) - (num(b_23405) * num(m3_23387)));
}
// function 66999
Value w2609(const Call& c) { Globals& G = *now_; (void)c;   const Value z_23491 = c.fn->held_()[0]; const double X_23489 = num(c.fn->held_()[1]); const Value w_23490 = c.fn->held_()[2];  Value q2_23492 = c[0]; 
return Value(((({ Value t42863 = get(q2_23492, NM(133), SITE(27436)); less(t42863, Value((num(z_23491) - 25.0)), 1); }) && ({ Value t42866 = add(Value(X_23489), w_23490); less(t42866, Value(({ Value t42865 = get(q2_23492, NM(77), SITE(27437)); (num(t42865) - num(({ Value t42864 = G.HALF2_2172; element(t42864, get(q2_23492, NM(110), SITE(27438))); }))); })), 1); })) && less(Value(X_23489), ({ Value t42868 = get(q2_23492, NM(77), SITE(27439)); add(t42868, ({ Value t42867 = G.HALF2_2172; element(t42867, get(q2_23492, NM(110), SITE(27440))); })); }), 0)));
}
// function 73415
Value w2728(const Call& c) { (void)c;   const Value K_24249 = c.fn->held_()[0]; const Value X_24250 = c.fn->held_()[1]; const Value z_24251 = c.fn->held_()[2]; const Value i_24252 = c.fn->held_()[3];   
(void)({ const Value t44649 = K_24249; ({ const Value t44650[] = {Value((num(X_24250) - 2.9)), z_24251, ({ Obj* t44651 = object(3); copyInto(t44651, ({ const Value t44652 = K_24249; ({ const Value t44653[] = {i_24252}; invoke(t44652, NM(368), SITE(28506), t44653, uint32_t(1)); }); })); t44651->put(NM(138), TX(921)); t44651->put(NM(567), TX(1099)); Value{t44651}; })}; invoke(t44649, NM(151), SITE(28507), t44650, uint32_t(3)); }); });
(void)({ const Value t44654 = K_24249; ({ const Value t44655[] = {add(X_24250, Value(3.8)), z_24251, ({ Obj* t44656 = object(4); copyInto(t44656, ({ const Value t44657 = K_24249; ({ const Value t44658[] = {add(i_24252, Value(1.0))}; invoke(t44657, NM(368), SITE(28508), t44658, uint32_t(1)); }); })); t44656->put(NM(57), ((Jmod(num(get(K_24249, NM(148), SITE(28509))), 20.0) < 9.0) ? TX(665) : TX(664))); t44656->put(NM(98), Value(2.0)); t44656->put(NM(99), TX(2024)); Value{t44656}; })}; invoke(t44654, NM(151), SITE(28510), t44655, uint32_t(3)); }); });
return undefined;
}
// name 74182
Value f2731(double y_24281, double h4_24282, Value on13_24283, Value P15_24264, Value word4_24273, double W9_24276, Value K_24263, Value lit7_24270) { Globals& G = *now_; 
return ({ const Value t44750 = P15_24264; ({ const Value t44751[] = {word4_24273, Value((W9_24276 / 2.0)), Value(y_24281), ({ const Value t44752[] = {word4_24273, Value((W9_24276 * 0.86)), Value(h4_24282)}; call(G.fitOf_316, undefined, t44752, uint32_t(3)); }), ({ const Value t44753 = K_24263; ({ const Value t44754[] = {(f2730(on13_24283) ? ({ const Value t44755 = K_24263; ({ const Value t44756[] = {G.WHITE11_2340, G.WARM12_2341, Value((0.2 * num(lit7_24270)))}; invoke(t44755, NM(249), SITE(28549), t44756, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t44757 = get(get(K_24263, NM(186), SITE(28550)), NM(278), SITE(28551)); Jmax(num(t44757), (0.6 * num(lit7_24270))); }))))}; invoke(t44753, NM(248), SITE(28552), t44754, uint32_t(2)); }); })}; invoke(t44750, NM(37), SITE(28553), t44751, uint32_t(5)); }); });
}
// function 74242
Value w2741(const Call& c) { Globals& G = *now_; (void)c;   const Value K_24301 = c.fn->held_()[0]; const Value P15_24323 = c.fn->held_()[1]; const double X_24320 = num(c.fn->held_()[2]); const double z_24312 = num(c.fn->held_()[3]); Box* i_24319 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
(void)({ const Value t44811 = get(K_24301, NM(154), SITE(28589)); invoke(t44811, NM(31), SITE(28590), nullptr, uint32_t(0)); });
(void)({ const Value t44812 = get(K_24301, NM(154), SITE(28591)); ({ const Value t44813[] = {Value(0.0), Value(({ Value t44817 = ({ const Value t44814 = P15_24323; ({ const Value t44815[] = {Value(0.0)}; invoke(t44814, NM(256), SITE(28592), t44815, uint32_t(1)); }); }); (num(t44817) - num(({ const Value t44816[] = {K_24301, Value((X_24320 + 6.0)), Value((z_24312 - 1.0))}; call(G.floor5_2345, undefined, t44816, uint32_t(3)); }))); }))}; invoke(t44812, NM(195), SITE(28593), t44813, uint32_t(2)); }); });
{ double j_24326 = 0.0;
for (; (j_24326 < 3.0); (j_24326 = (j_24326 + 1.0))) {
(void)({ const Value t44819 = K_24301; ({ const Value t44820[] = {Value(((X_24320 + 4.0) + (j_24326 * 1.7))), Value((z_24312 - 1.0)), ({ Obj* t44821 = object(4); copyInto(t44821, ({ const Value t44822 = K_24301; ({ const Value t44823[] = {({ Value t44824 = i_24319->v; add(t44824, Value(j_24326)); })}; invoke(t44822, NM(368), SITE(28594), t44823, uint32_t(1)); }); })); t44821->put(NM(138), TX(921)); t44821->put(NM(567), TX(985)); t44821->put(NM(139), Value((truthy(j_24326) ? (-1.0) : 1.0))); Value{t44821}; })}; invoke(t44819, NM(151), SITE(28595), t44820, uint32_t(3)); }); });
} }
(void)({ const Value t44825 = get(K_24301, NM(154), SITE(28596)); invoke(t44825, NM(38), SITE(28597), nullptr, uint32_t(0)); });
return undefined;
}
// word4 75264
Value f2789(Value t_24783, double x_24784, double y_24785, double h4_24786, Value on13_24787, double ww_24788, Value P15_24764, Value K_24763, Value L3_24771) { Globals& G = *now_; 
return ({ const Value t45735 = P15_24764; ({ const Value t45736[] = {t_24783, Value(x_24784), Value(y_24785), ({ const Value t45737[] = {t_24783, Value(ww_24788), Value(h4_24786)}; call(G.fitOf_316, undefined, t45737, uint32_t(3)); }), ({ const Value t45738 = K_24763; ({ const Value t45739[] = {(f2788(on13_24787) ? ({ const Value t45740 = K_24763; ({ const Value t45741[] = {G.WHITE12_2390, G.WARM13_2389, Value((0.2 * num(get(L3_24771, NM(218), SITE(29192)))))}; invoke(t45740, NM(249), SITE(29193), t45741, uint32_t(3)); }); }) : listed({Value(48.0), Value(38.0), Value(40.0)})), Value(0.92)}; invoke(t45738, NM(248), SITE(29194), t45739, uint32_t(2)); }); })}; invoke(t45735, NM(37), SITE(29195), t45736, uint32_t(5)); }); });
}
// function 75268
Value w2792(const Call& c) { (void)c;     Value v_24794 = c[0]; 
return Value((num(v_24794) * 0.8));
}
// mist2 76178
Value f2850(Value K_25190, Value n3_25191, Value z_25192, Value i0_25193, Value N8_25194, Value x02_25195, Value dx_25196, Value SP_25197, Value Y_25198, bool high4_25199) { Globals& G = *now_; 
const Value t46531 = K_25190; needObject(t46531); Value c2_25200 = get(t46531, NM(154), SITE(29679)); Value L3_25201 = get(t46531, NM(186), SITE(29680)); Value css12_25202 = get(t46531, NM(248), SITE(29681)); Value mixc17_25203 = get(t46531, NM(249), SITE(29682)); Value here3_25204 = get(t46531, NM(145), SITE(29683)); double t_25205 = Jmod((Jmod(num(get(get(K_25190, NM(146), SITE(29684)), NM(147), SITE(29685))), 24.0) + 24.0), 24.0); double dawn_25206 = ({ Value t46534 = ({ const Value t46532[] = {Value(t_25205), Value(3.5), Value(5.6)}; call(G.ease_227, undefined, t46532, uint32_t(3)); }); (num(t46534) * (1.0 - num(({ const Value t46533[] = {Value(t_25205), Value(7.4), Value(10.0)}; call(G.ease_227, undefined, t46533, uint32_t(3)); })))); }); Value sd_25207 = get(get(K_25190, NM(144), SITE(29686)), NM(131), SITE(29687)); double G17_25208 = (num(z_25192) * (high4_25199 ? 0.75 : 0.55)); double T5_25209 = (num(get(K_25190, NM(148), SITE(29688))) * (high4_25199 ? 3.0 : 0.8)); Value col_25210 = ({ const Value t46535[] = {({ const Value t46536[] = {get(L3_25201, NM(289), SITE(29689)), ({ const Value t46537[] = {get(L3_25201, NM(48), SITE(29690)), G.WHITE13_2419, Value((0.8 * num(get(L3_25201, NM(278), SITE(29691)))))}; call(mixc17_25203, undefined, t46537, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_25201, NM(278), SITE(29692))))))}; call(mixc17_25203, undefined, t46536, uint32_t(3)); }), Value(1.0)}; call(css12_25202, undefined, t46535, uint32_t(2)); });
(void)({ const Value t46538 = col_25210; set(c2_25200, NM(25), t46538, SITE(29693)); t46538; });
(void)({ const Value t46539 = c2_25200; invoke(t46539, NM(31), SITE(29694), nullptr, uint32_t(0)); });
{ Box* i_25211 = box(Value((std::floor((((num(i0_25193) * num(dx_25196)) - T5_25209) / G17_25208)) - 1.0)));
for (bool t46540 = false;; t46540 = true) { if (t46540) { i_25211 = box(i_25211->v); (i_25211->v = Value((num(i_25211->v) + 1.0)));
 } if (!({ Value t46541 = i_25211->v; less(t46541, Value((std::ceil((((num(add(i0_25193, N8_25194)) * num(dx_25196)) - T5_25209) / G17_25208)) + 1.0)), 2); })) break;
{
double X_25213 = ((num(({ Value t46542 = i_25211->v; add(t46542, f2851(1.0, sd_25207, n3_25191, i_25211)); })) * G17_25208) + T5_25209); double a2_25214 = ({ double t46549 = ({ double t46548 = ({ Value t46546 = ({ const Value t46543 = get(K_25190, NM(144), SITE(29695)); ({ const Value t46544[] = {Value(X_25213), Value(function(w2852, "", 1, {}, 2))}; invoke(t46543, NM(317), SITE(29696), t46544, uint32_t(2)); }); }); (num(t46546) * ({ double t46545 = (((high4_25199 ? 0.3 : 0.08) + (0.62 * dawn_25206)) + (0.34 * num(get(here3_25204, NM(508), SITE(29697))))); (t46545 + (0.24 * num(get(here3_25204, NM(201), SITE(29698))))); })); }); (t46548 * ({ double t46547 = (0.4 + (0.6 * num(get(L3_25201, NM(278), SITE(29699))))); (t46547 + (0.2 * num(get(L3_25201, NM(340), SITE(29700))))); })); }); (t46549 - (num(f2851(0.0, sd_25207, n3_25191, i_25211)) * 0.55)); });
if ((a2_25214 < 0.04)) {
continue;
}
Value x_25215 = ({ const Value t46550 = K_25190; ({ const Value t46551[] = {Value(X_25213), z_25192}; invoke(t46550, NM(311), SITE(29701), t46551, uint32_t(2)); }); }); Value j_25216 = ({ const Value t46552[] = {Value(Jround(((num(x_25215) - num(x02_25195)) / num(SP_25197)))), Value(0.0), Value((num(N8_25194) - 1.0))}; call(G.clamp4_224, undefined, t46552, uint32_t(3)); }); double foot8_25217 = ({ Value t46557 = get(K_25190, NM(309), SITE(29702)); Jmin(num(t46557), num(({ const Value t46553 = K_25190; ({ const Value t46554[] = {Value((num(({ const Value t46555 = get(K_25190, NM(144), SITE(29703)); ({ const Value t46556[] = {Value(X_25213)}; invoke(t46555, NM(40), SITE(29704), t46556, uint32_t(1)); }); })) - 1.0)), z_25192}; invoke(t46553, NM(312), SITE(29705), t46554, uint32_t(2)); }); }))); }); Value y_25218 = (high4_25199 ? ({ const Value t46558[] = {element(Y_25198, j_25216), Value(foot8_25217), Value((0.12 + (0.4 * num(f2851(2.0, sd_25207, n3_25191, i_25211)))))}; call(G.mix3_225, undefined, t46558, uint32_t(3)); }) : ({ const Value t46559[] = {Value(foot8_25217), element(Y_25198, j_25216), Value((0.12 + (0.2 * num(f2851(2.0, sd_25207, n3_25191, i_25211)))))}; call(G.mix3_225, undefined, t46559, uint32_t(3)); })); double w_25219 = ((46.0 + (90.0 * num(f2851(3.0, sd_25207, n3_25191, i_25211)))) * (high4_25199 ? 0.8 : 1.0)); double h4_25220 = ((high4_25199 ? 5.0 : 3.0) + (5.0 * num(f2851(4.0, sd_25207, n3_25191, i_25211))));
if (((less(x_25215, Value((num(get(get(K_25190, NM(107), SITE(29706)), NM(7), SITE(29707))) - w_25219)), 0) || less(x_25215, add(get(K_25190, NM(315), SITE(29708)), Value(w_25219)), 1)) || (high4_25199 && ((foot8_25217 - num(element(Y_25198, j_25216))) < 16.0)))) {
continue;
}
double A3_25221 = Jmin(0.5, a2_25214);
for (Walk t46560(listed({Value(1.0), Value(0.72), Value(0.46)})); t46560.next();) { Value q2_25224 = t46560.now();
{
(void)({ const double t46561 = (A3_25221 * 0.42); set(c2_25200, NM(45), Value(t46561), SITE(29709)); t46561; });
(void)({ const Value t46562 = c2_25200; invoke(t46562, NM(174), SITE(29710), nullptr, uint32_t(0)); });
(void)({ const Value t46563 = c2_25200; ({ const Value t46564[] = {Value((num(x_25215) - (w_25219 * num(q2_25224)))), y_25218}; invoke(t46563, NM(181), SITE(29711), t46564, uint32_t(2)); }); });
(void)({ const Value t46565 = c2_25200; ({ const Value t46566[] = {Value((num(x_25215) - ((w_25219 * 0.5) * num(q2_25224)))), Value((num(y_25218) - ({ double t46567 = (h4_25220 * num(q2_25224)); (t46567 * (1.1 + (0.5 * num(f2851(5.0, sd_25207, n3_25191, i_25211))))); }))), add(x_25215, Value(((w_25219 * 0.1) * num(q2_25224)))), Value((num(y_25218) - ({ double t46568 = (h4_25220 * num(q2_25224)); (t46568 * (0.7 + (0.7 * num(f2851(6.0, sd_25207, n3_25191, i_25211))))); }))), add(x_25215, Value((w_25219 * num(q2_25224)))), add(y_25218, Value((h4_25220 * 0.15)))}; invoke(t46565, NM(228), SITE(29712), t46566, uint32_t(6)); }); });
(void)({ const Value t46569 = c2_25200; ({ const Value t46570[] = {add(x_25215, Value(((w_25219 * 0.4) * num(q2_25224)))), add(y_25218, Value(((h4_25220 * 0.7) * num(q2_25224)))), Value((num(x_25215) - ((w_25219 * 0.5) * num(q2_25224)))), add(y_25218, Value(((h4_25220 * 0.6) * num(q2_25224)))), Value((num(x_25215) - (w_25219 * num(q2_25224)))), y_25218}; invoke(t46569, NM(228), SITE(29713), t46570, uint32_t(6)); }); });
(void)({ const Value t46571 = c2_25200; invoke(t46571, NM(176), SITE(29714), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t46572 = c2_25200; invoke(t46572, NM(38), SITE(29715), nullptr, uint32_t(0)); });
return undefined;
}
// sand 76199
Value f2853(Value K_25225, Value z_25226, Value i0_25227, Value N8_25228, Value x02_25229, Value dx_25230, Value SP_25231, Value Y_25232, Value tint4_25233) { Globals& G = *now_; if (missing(tint4_25233)) tint4_25233 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t46575 = K_25225; needObject(t46575); Value c2_25234 = get(t46575, NM(154), SITE(29717)); Value L3_25235 = get(t46575, NM(186), SITE(29718)); Value css12_25236 = get(t46575, NM(248), SITE(29719)); Value mixc17_25237 = get(t46575, NM(249), SITE(29720)); Value tone3_25238 = get(t46575, NM(299), SITE(29721)); Value world_25239 = get(t46575, NM(144), SITE(29722)); Value PY_25240 = get(t46575, NM(312), SITE(29723)); Value on13_25241 = Value(array()); Value sd_25242 = get(world_25239, NM(131), SITE(29724)); double first3_25243 = double(i32(num(i0_25227)) & i32(1.0));
{ double i_25247 = first3_25243;
for (; less(Value(i_25247), N8_25228, 0); (void)(i_25247 = (i_25247 + 2.0))) {
{
double X_25248 = (num(add(i0_25227, Value(i_25247))) * num(dx_25230));
(void)({ const Value t46577 = on13_25241; ({ const Value t46578[] = {(((less(({ const Value t46579 = world_25239; ({ const Value t46580[] = {Value(X_25248), Value(function(w2854, "", 1, {}, 2))}; invoke(t46579, NM(317), SITE(29725), t46580, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t46581 = get(K_25225, NM(78), SITE(29726)); ({ const Value t46582[] = {Value(X_25248), Value(95.0)}; invoke(t46581, NM(53), SITE(29727), t46582, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t46583 = get(K_25225, NM(78), SITE(29728)); ({ const Value t46584[] = {Value(X_25248), z_25226}; invoke(t46583, NM(321), SITE(29729), t46584, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_25229, Value((i_25247 * num(SP_25231)))), element(Y_25232, i_25247), Value(X_25248), Value(i_25247)}) : null)}; invoke(t46577, NM(2), SITE(29730), t46578, uint32_t(1)); }); });
}
} }
Value runs5_25244 = Value(array());
Value l_25245 = Value(array());
for (Walk t46585(({ Arr* t46586 = array(2); spread(t46586, on13_25241); t46586->push(null); Value{t46586}; })); t46585.next();) { Value p_25250 = t46585.now();
{
if (truthy(p_25250)) {
(void)({ const Value t46587 = l_25245; ({ const Value t46588[] = {p_25250}; invoke(t46587, NM(2), SITE(29731), t46588, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_25245, SITE(29732)), Value(3.0), 1)) {
(void)({ const Value t46589 = runs5_25244; ({ const Value t46590[] = {l_25245}; invoke(t46589, NM(2), SITE(29733), t46590, uint32_t(1)); }); });
}
(void)(l_25245 = Value(array()));
}
}
}
}
double z2_25246 = (less(z_25226, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t46591(runs5_25244); t46591.next();) { Value q2_25251 = t46591.now();
{
Value n3_25252 = lengthOf(q2_25251, SITE(29734)); bool a2_25253 = less(element(element(q2_25251, 0.0), 3.0), Value(2.0), 1); bool b_25254 = ({ Value t46592 = element(element(q2_25251, (num(n3_25252) - 1.0)), 3.0); less(t46592, Value((num(N8_25228) - 3.0)), 0); });
{ double i_25256 = 0.0;
for (; ((i_25256 < 4.0) && ({ double t46594 = i_25256; (t46594 < double(i32(num(n3_25252)) >> (u32(1.0) & 31))); })); (i_25256 = (i_25256 + 1.0))) {
for (Walk t46595(listed({listed({element(q2_25251, i_25256), Value(a2_25253)}), listed({element(q2_25251, ({ double t46597 = (num(n3_25252) - 1.0); (t46597 - i_25256); })), Value(b_25254)})})); t46595.next();) { const Value t46596 = listOf(t46595.now()); Value p_25257 = element(t46596, 0.0); Value cut3_25258 = element(t46596, 1.0);
if (truthy(cut3_25258)) {
(void)({ const Value t46604 = ({ const Value t46598[] = {Value(({ Value t46602 = element(p_25257, 1.0); Jmax(num(t46602), num(({ const Value t46599[] = {({ const Value t46600 = get(K_25225, NM(78), SITE(29735)); ({ const Value t46601[] = {element(p_25257, 2.0), Value(z2_25246)}; invoke(t46600, NM(53), SITE(29736), t46601, uint32_t(2)); }); }), Value(z2_25246)}; call(PY_25240, undefined, t46599, uint32_t(2)); }))); })), element(p_25257, 1.0), ({ Value t46603 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t46603, i_25256); })}; call(G.mix3_225, undefined, t46598, uint32_t(3)); }); put(p_25257, Value(1.0), t46604); t46604; });
}
}
} }
if (less(z_25226, Value(80.0), 0)) {
{
(void)({ const Value t46605 = c2_25234; invoke(t46605, NM(174), SITE(29737), nullptr, uint32_t(0)); });
(void)({ const Value t46606 = q2_25251; ({ const Value t46607[] = {Value(function(w2855, "", 2, {c2_25234}, 2))}; invoke(t46606, NM(21), SITE(29738), t46607, uint32_t(1)); }); });
for (Walk t46608(({ const Value t46610 = ({ const Value t46609 = q2_25251; invoke(t46609, NM(226), SITE(29739), nullptr, uint32_t(0)); }); invoke(t46610, NM(216), SITE(29740), nullptr, uint32_t(0)); })); t46608.next();) { Value p_25261 = t46608.now();
(void)({ const Value t46611 = c2_25234; ({ const Value t46612[] = {element(p_25261, 0.0), ({ Value t46617 = ({ const Value t46613[] = {({ const Value t46614 = get(K_25225, NM(78), SITE(29741)); ({ const Value t46615[] = {element(p_25261, 2.0), Value(z2_25246)}; invoke(t46614, NM(53), SITE(29742), t46615, uint32_t(2)); }); }), Value(z2_25246)}; call(PY_25240, undefined, t46613, uint32_t(2)); }); add(t46617, Value((2.0 * num(({ const Value t46616[] = {sd_25242, Value(1971.0), Value((num(element(p_25261, 2.0)) / 9.0))}; call(G.noise_229, undefined, t46616, uint32_t(3)); }))))); })}; invoke(t46611, NM(180), SITE(29743), t46612, uint32_t(2)); }); });
}
(void)({ const Value t46618 = c2_25234; invoke(t46618, NM(179), SITE(29744), nullptr, uint32_t(0)); });
(void)({ const Value t46623 = ({ const Value t46619[] = {({ const Value t46620[] = {z_25226, ({ const Value t46621 = L3_25235; ({ const Value t46622[] = {element(tint4_25233, 0.0)}; invoke(t46621, NM(282), SITE(29745), t46622, uint32_t(1)); }); })}; call(tone3_25238, undefined, t46620, uint32_t(2)); })}; call(css12_25236, undefined, t46619, uint32_t(1)); }); set(c2_25234, NM(25), t46623, SITE(29746)); t46623; });
(void)({ const Value t46624 = c2_25234; invoke(t46624, NM(176), SITE(29747), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t46625 = c2_25234; invoke(t46625, NM(174), SITE(29748), nullptr, uint32_t(0)); });
(void)({ const Value t46626 = q2_25251; ({ const Value t46627[] = {Value(function(w2857, "", 2, {c2_25234}, 2))}; invoke(t46626, NM(21), SITE(29749), t46627, uint32_t(1)); }); });
for (Walk t46628(({ const Value t46630 = ({ const Value t46629 = q2_25251; invoke(t46629, NM(226), SITE(29750), nullptr, uint32_t(0)); }); invoke(t46630, NM(216), SITE(29751), nullptr, uint32_t(0)); })); t46628.next();) { Value p_25265 = t46628.now();
(void)({ const Value t46631 = c2_25234; ({ const Value t46632[] = {element(p_25265, 0.0), add(({ const Value t46633[] = {({ const Value t46634 = get(K_25225, NM(78), SITE(29752)); ({ const Value t46635[] = {element(p_25265, 2.0), Value(z2_25246)}; invoke(t46634, NM(53), SITE(29753), t46635, uint32_t(2)); }); }), Value(z2_25246)}; call(PY_25240, undefined, t46633, uint32_t(2)); }), Value(1.0))}; invoke(t46631, NM(180), SITE(29754), t46632, uint32_t(2)); }); });
}
(void)({ const Value t46636 = c2_25234; invoke(t46636, NM(179), SITE(29755), nullptr, uint32_t(0)); });
(void)({ const Value t46641 = ({ const Value t46637[] = {({ const Value t46638[] = {Value(95.0), ({ const Value t46639 = L3_25235; ({ const Value t46640[] = {element(tint4_25233, 1.0)}; invoke(t46639, NM(282), SITE(29756), t46640, uint32_t(1)); }); })}; call(tone3_25238, undefined, t46638, uint32_t(2)); })}; call(css12_25236, undefined, t46637, uint32_t(1)); }); set(c2_25234, NM(25), t46641, SITE(29757)); t46641; });
(void)({ const Value t46642 = c2_25234; invoke(t46642, NM(176), SITE(29758), nullptr, uint32_t(0)); });
(void)({ const Value t46643 = c2_25234; invoke(t46643, NM(174), SITE(29759), nullptr, uint32_t(0)); });
(void)({ const Value t46644 = q2_25251; ({ const Value t46645[] = {Value(function(w2858, "", 2, {c2_25234}, 2))}; invoke(t46644, NM(21), SITE(29760), t46645, uint32_t(1)); }); });
for (Walk t46646(({ const Value t46648 = ({ const Value t46647 = q2_25251; invoke(t46647, NM(226), SITE(29761), nullptr, uint32_t(0)); }); invoke(t46648, NM(216), SITE(29762), nullptr, uint32_t(0)); })); t46646.next();) { Value p_25268 = t46646.now();
(void)({ const Value t46649 = c2_25234; ({ const Value t46650[] = {element(p_25268, 0.0), add(({ Value t46651 = element(p_25268, 1.0); add(t46651, Value(f2856(p_25268, K_25225, sd_25242))); }), Value(1.6))}; invoke(t46649, NM(180), SITE(29763), t46650, uint32_t(2)); }); });
}
(void)({ const Value t46652 = c2_25234; invoke(t46652, NM(179), SITE(29764), nullptr, uint32_t(0)); });
(void)({ const Value t46657 = ({ const Value t46653[] = {({ const Value t46654[] = {Value(95.0), ({ const Value t46655 = L3_25235; ({ const Value t46656[] = {element(tint4_25233, 2.0)}; invoke(t46655, NM(282), SITE(29765), t46656, uint32_t(1)); }); })}; call(tone3_25238, undefined, t46654, uint32_t(2)); }), Value(0.8)}; call(css12_25236, undefined, t46653, uint32_t(2)); }); set(c2_25234, NM(25), t46657, SITE(29766)); t46657; });
(void)({ const Value t46658 = c2_25234; invoke(t46658, NM(176), SITE(29767), nullptr, uint32_t(0)); });
(void)({ const Value t46659 = c2_25234; invoke(t46659, NM(174), SITE(29768), nullptr, uint32_t(0)); });
(void)({ const Value t46660 = q2_25251; ({ const Value t46661[] = {Value(function(w2859, "", 2, {c2_25234}, 2))}; invoke(t46660, NM(21), SITE(29769), t46661, uint32_t(1)); }); });
for (Walk t46662(({ const Value t46664 = ({ const Value t46663 = q2_25251; invoke(t46663, NM(226), SITE(29770), nullptr, uint32_t(0)); }); invoke(t46664, NM(216), SITE(29771), nullptr, uint32_t(0)); })); t46662.next();) { Value p_25271 = t46662.now();
(void)({ const Value t46665 = c2_25234; ({ const Value t46666[] = {element(p_25271, 0.0), Value(({ double t46667 = (num(element(p_25271, 1.0)) - 0.4); (t46667 + (f2856(p_25271, K_25225, sd_25242) * 0.7)); }))}; invoke(t46665, NM(180), SITE(29772), t46666, uint32_t(2)); }); });
}
(void)({ const Value t46668 = c2_25234; invoke(t46668, NM(179), SITE(29773), nullptr, uint32_t(0)); });
(void)({ const Value t46671 = ({ const Value t46669[] = {({ const Value t46670[] = {get(L3_25235, NM(48), SITE(29774)), G.WHITE13_2419, Value((0.8 * num(get(L3_25235, NM(278), SITE(29775)))))}; call(mixc17_25237, undefined, t46670, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L3_25235, NM(278), SITE(29776))))))}; call(css12_25236, undefined, t46669, uint32_t(2)); }); set(c2_25234, NM(25), t46671, SITE(29777)); t46671; });
(void)({ const Value t46672 = c2_25234; invoke(t46672, NM(176), SITE(29778), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 78225
Value w2894(const Call& c) { (void)c;     Value q2_25642 = c[0]; 
return ({ const Value t47530 = get(q2_25642, NM(1590), SITE(30254)); truthy(t47530) ? t47530 : Value(0.0); });
}
// function 78611
Value w2924(const Call& c) { Globals& G = *now_; (void)c;   const double i_25876 = num(c.fn->held_()[0]);  Value K2_25937 = c[0]; Value P16_25938 = c[1]; 
const Value t48251 = K2_25937; needObject(t48251); Value c3_25939 = get(t48251, NM(154), SITE(30598)); Value L5_25940 = get(t48251, NM(186), SITE(30599)); Value time_25941 = get(t48251, NM(148), SITE(30600)); double T5_25942 = ((num(time_25941) / 6.0) + i_25876); double k_25943 = Jmod((Jmod(std::floor(T5_25942), 3.0) + 3.0), 3.0); double v_25944 = (T5_25942 - std::floor(T5_25942)); Value q2_25945 = ({ Value t48252 = G.NEON3_2424; element(t48252, element(G.COLS3_2425, Jmod(double(i32(i_25876) & i32(255.0)), 7.0))); }); Value q22_25946 = ({ Value t48253 = G.NEON3_2424; element(t48253, element(G.COLS3_2425, Jmod(double(i32((i_25876 + 2.0)) & i32(255.0)), 7.0))); }); double on13_25947 = (0.4 + (0.6 * num(get(L5_25940, NM(218), SITE(30601)))));
(void)({ const Value t48254 = c3_25939; invoke(t48254, NM(31), SITE(30602), nullptr, uint32_t(0)); });
(void)({ const Value t48255 = c3_25939; invoke(t48255, NM(174), SITE(30603), nullptr, uint32_t(0)); });
(void)({ const Value t48256 = c3_25939; ({ const Value t48257[] = {({ const Value t48258 = P16_25938; ({ const Value t48259[] = {Value(0.9)}; invoke(t48258, NM(108), SITE(30604), t48259, uint32_t(1)); }); }), ({ const Value t48260 = P16_25938; ({ const Value t48261[] = {Value(18.7)}; invoke(t48260, NM(256), SITE(30605), t48261, uint32_t(1)); }); }), Value((9.8 * num(get(P16_25938, NM(250), SITE(30606))))), Value((12.4 * num(get(P16_25938, NM(250), SITE(30607)))))}; invoke(t48256, NM(229), SITE(30608), t48257, uint32_t(4)); }); });
(void)({ const Value t48262 = c3_25939; invoke(t48262, NM(305), SITE(30609), nullptr, uint32_t(0)); });
(void)({ const Value t48263 = P16_25938; ({ const Value t48264[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t48265 = K2_25937; ({ const Value t48266[] = {({ const Value t48267 = K2_25937; ({ const Value t48268[] = {G.BLACK12_2502, q2_25945, Value((0.3 * on13_25947))}; invoke(t48267, NM(249), SITE(30610), t48268, uint32_t(3)); }); })}; invoke(t48265, NM(248), SITE(30611), t48266, uint32_t(1)); }); }), Value(false)}; invoke(t48263, NM(107), SITE(30612), t48264, uint32_t(6)); }); });
if ((k_25943 == 0.0)) {
{ double e_25948 = 0.0;
for (; (e_25948 < 7.0); (e_25948 = (e_25948 + 1.0))) {
(void)({ const Value t48270 = P16_25938; ({ const Value t48271[] = {Value((1.6 + (e_25948 * 1.4))), Value((6.3 + Jmod(((v_25944 * 14.0) + (e_25948 * 5.3)), 14.0))), Value(0.8), ({ const Value t48272 = K2_25937; ({ const Value t48273[] = {(truthy(double(i32(e_25948) & i32(1.0))) ? q2_25945 : q22_25946), Value((0.8 * on13_25947))}; invoke(t48272, NM(248), SITE(30613), t48273, uint32_t(2)); }); }), Value(false)}; invoke(t48270, NM(246), SITE(30614), t48271, uint32_t(5)); }); });
} }
} else {
if ((k_25943 == 1.0)) {
{ double e_25949 = 0.0;
for (; (e_25949 < 5.0); (e_25949 = (e_25949 + 1.0))) {
(void)({ const Value t48275 = P16_25938; ({ const Value t48276[] = {listed({listed({Value((((-6.0) + (v_25944 * 8.0)) + (e_25949 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_25944 * 8.0)) + (e_25949 * 4.0))), Value(18.7)}), listed({Value(((v_25944 * 8.0) + (e_25949 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_25944 * 8.0)) + (e_25949 * 4.0))), Value(6.3)})}), ({ const Value t48277 = K2_25937; ({ const Value t48278[] = {q22_25946, Value((0.5 * on13_25947))}; invoke(t48277, NM(248), SITE(30615), t48278, uint32_t(2)); }); }), Value(false)}; invoke(t48275, NM(260), SITE(30616), t48276, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t48279 = P16_25938; ({ const Value t48280[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_25944))), null, Value(true)}; invoke(t48279, NM(246), SITE(30617), t48280, uint32_t(5)); }); });
(void)({ const Value t48281 = P16_25938; ({ const Value t48282[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_25944) - 1.0))))), ({ const Value t48283 = K2_25937; ({ const Value t48284[] = {q2_25945, Value((0.8 * on13_25947))}; invoke(t48283, NM(248), SITE(30618), t48284, uint32_t(2)); }); }), Value(false)}; invoke(t48281, NM(246), SITE(30619), t48282, uint32_t(5)); }); });
(void)({ const Value t48285 = P16_25938; ({ const Value t48286[] = {TX(2056), Value(5.8), Value(11.4), Value(2.4), ({ const Value t48287 = K2_25937; ({ const Value t48288[] = {G.WHITE14_2500, Value(on13_25947)}; invoke(t48287, NM(248), SITE(30620), t48288, uint32_t(2)); }); })}; invoke(t48285, NM(37), SITE(30621), t48286, uint32_t(5)); }); });
}
}
}
(void)({ const Value t48289 = c3_25939; invoke(t48289, NM(38), SITE(30622), nullptr, uint32_t(0)); });
(void)({ const Value t48290[] = {K2_25937, ({ const Value t48291 = P16_25938; ({ const Value t48292[] = {Value(5.8)}; invoke(t48291, NM(108), SITE(30623), t48292, uint32_t(1)); }); }), ({ const Value t48293 = P16_25938; ({ const Value t48294[] = {Value(12.4)}; invoke(t48293, NM(256), SITE(30624), t48294, uint32_t(1)); }); }), Value((11.0 * num(get(P16_25938, NM(250), SITE(30625))))), q2_25945, Value((0.3 * num(get(L5_25940, NM(218), SITE(30626)))))}; call(G.glow3_2430, undefined, t48290, uint32_t(6)); });
return undefined;
}
// function 80016
Value w2950(const Call& c) { (void)c;   const Value c2_26104 = c.fn->held_()[0];   
return ({ const Value t48627 = c2_26104; invoke(t48627, NM(176), SITE(30842), nullptr, uint32_t(0)); });
}
// mat5 80144
Value f2960(Value q2_26275, Value K_26262, Value z_26270) { 
return ({ const Value t48826 = K_26262; ({ const Value t48827[] = {({ const Value t48828 = K_26262; ({ const Value t48829[] = {({ const Value t48830 = K_26262; ({ const Value t48831[] = {z_26270, ({ const Value t48832 = get(K_26262, NM(186), SITE(30949)); ({ const Value t48833[] = {q2_26275}; invoke(t48832, NM(282), SITE(30950), t48833, uint32_t(1)); }); })}; invoke(t48830, NM(299), SITE(30951), t48831, uint32_t(2)); }); }), get(get(K_26262, NM(186), SITE(30952)), NM(78), SITE(30953)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_26262, NM(186), SITE(30954)), NM(278), SITE(30955)))))))}; invoke(t48828, NM(249), SITE(30956), t48829, uint32_t(3)); }); })}; invoke(t48826, NM(248), SITE(30957), t48827, uint32_t(1)); }); });
}
Value w2960(const Call& c) { (void)c; const Value K_26262 = c.fn->held_()[0]; const Value z_26270 = c.fn->held_()[1]; return Value(f2960(c[0], K_26262, z_26270)); }
// coralhouse 80197
Value f2964(Value K_26305, Value P15_26306, Value r_26307, Value mat5_26308, Value i_26309, Value W9_26310, Value X_26311) { Globals& G = *now_; 
const Value t48905 = K_26305; needObject(t48905); Value L3_26312 = get(t48905, NM(186), SITE(30983)); Value w_26313 = add(W9_26310, Value(0.03)); double fl_26314 = (less(({ const Value t48906[] = {Value(1.0)}; call(r_26307, undefined, t48906, uint32_t(1)); }), Value(0.35), 0) ? 2.0 : 3.0); double h4_26315 = (3.6 * fl_26314); Value wall5_26317 = ({ const Value t48907[] = {({ Value t48909 = listed({listed({Value(226.0), Value(220.0), Value(202.0)}), listed({Value(206.0), Value(192.0), Value(164.0)}), listed({Value(218.0), Value(208.0), Value(190.0)}), listed({Value(200.0), Value(188.0), Value(168.0)})}); element(t48909, f2965(({ const Value t48908[] = {Value(2.0)}; call(r_26307, undefined, t48908, uint32_t(1)); }), i_26309)); })}; call(mat5_26308, undefined, t48907, uint32_t(1)); }); Value wood4_26318 = ({ const Value t48910[] = {listed({Value(92.0), Value(64.0), Value(48.0)})}; call(mat5_26308, undefined, t48910, uint32_t(1)); }); Value roof5_26319 = ({ const Value t48911[] = {({ Value t48913 = listed({listed({Value(148.0), Value(92.0), Value(72.0)}), listed({Value(140.0), Value(136.0), Value(128.0)})}); element(t48913, double(i32((num(({ const Value t48912[] = {Value(3.0)}; call(r_26307, undefined, t48912, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; call(mat5_26308, undefined, t48911, uint32_t(1)); }); Value sh3_26320 = ({ const Value t48914[] = {({ Value t48916 = listed({listed({Value(84.0), Value(118.0), Value(112.0)}), listed({Value(112.0), Value(82.0), Value(60.0)}), listed({Value(76.0), Value(100.0), Value(130.0)}), listed({Value(156.0), Value(146.0), Value(122.0)})}); element(t48916, f2965(({ const Value t48915[] = {Value(4.0)}; call(r_26307, undefined, t48915, uint32_t(1)); }), i_26309)); })}; call(mat5_26308, undefined, t48914, uint32_t(1)); }); bool big3_26321 = less(get(P15_26306, NM(250), SITE(30984)), Value(4.0), 1);
(void)({ const Value t48917 = P15_26306; ({ const Value t48918[] = {Value(0.0), Value(0.0), w_26313, Value(h4_26315), wall5_26317}; invoke(t48917, NM(107), SITE(30985), t48918, uint32_t(5)); }); });
if (big3_26321) {
{ double e_26324 = 0.0;
for (; (e_26324 < 4.0); (e_26324 = (e_26324 + 1.0))) {
(void)({ const Value t48920 = P15_26306; ({ const Value t48921[] = {({ const Value t48922[] = {Value(double(i32(({ double t48923 = (num(i_26309) * 3.0); (t48923 + e_26324); })) & i32(1023.0))), Value((num(w_26313) * num(({ const Value t48924[] = {Value((50.0 + e_26324))}; call(r_26307, undefined, t48924, uint32_t(1)); })))), Value((h4_26315 * num(({ const Value t48925[] = {Value((55.0 + e_26324))}; call(r_26307, undefined, t48925, uint32_t(1)); })))), Value(0.9), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2443, undefined, t48922, uint32_t(7)); }), ({ const Value t48926[] = {K_26305, Value(0.07)}; call(G.shade6_2544, undefined, t48926, uint32_t(2)); }), Value(false)}; invoke(t48920, NM(260), SITE(30986), t48921, uint32_t(3)); }); });
} }
}
(void)({ const Value t48927 = P15_26306; ({ const Value t48928[] = {listed({listed({Value((-0.4)), Value(h4_26315)}), listed({Value((num(w_26313) * 0.15)), Value((h4_26315 + 1.8))}), listed({Value((num(w_26313) * 0.85)), Value((h4_26315 + 1.8))}), listed({add(w_26313, Value(0.4)), Value(h4_26315)})}), roof5_26319}; invoke(t48927, NM(260), SITE(30987), t48928, uint32_t(2)); }); });
double x_26322 = (num(w_26313) * (0.26 + (0.4 * num(({ const Value t48929[] = {Value(5.0)}; call(r_26307, undefined, t48929, uint32_t(1)); })))));
(void)({ const Value t48930 = P15_26306; ({ const Value t48931[] = {Value((x_26322 - 0.95)), Value(0.0), Value(1.9), Value(3.0), wood4_26318}; invoke(t48930, NM(107), SITE(30988), t48931, uint32_t(5)); }); });
(void)({ const Value t48932 = P15_26306; ({ const Value t48933[] = {Value((x_26322 - 0.65)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t48934[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26308, undefined, t48934, uint32_t(1)); })}; invoke(t48932, NM(107), SITE(30989), t48933, uint32_t(5)); }); });
(void)({ const Value t48935 = P15_26306; ({ const Value t48936[] = {Value((x_26322 + 0.03)), Value(0.0), Value(0.62), Value(2.4), ({ const Value t48937[] = {listed({Value(120.0), Value(84.0), Value(60.0)})}; call(mat5_26308, undefined, t48937, uint32_t(1)); })}; invoke(t48935, NM(107), SITE(30990), t48936, uint32_t(5)); }); });
if (big3_26321) {
{ double e_26325 = 0.0;
for (; (e_26325 < 8.0); (e_26325 = (e_26325 + 1.0))) {
(void)({ const Value t48939 = P15_26306; ({ const Value t48940[] = {Value(((x_26322 - 0.34) + (double(i32(e_26325) & i32(1.0)) * 0.66))), Value((0.5 + (double(i32(e_26325) >> (u32(1.0) & 31)) * 0.5))), Value(0.06), ({ const Value t48941[] = {listed({Value(222.0), Value(182.0), Value(96.0)})}; call(mat5_26308, undefined, t48941, uint32_t(1)); }), Value(false)}; invoke(t48939, NM(246), SITE(30991), t48940, uint32_t(5)); }); });
} }
}
if (less(({ const Value t48942[] = {Value(6.0)}; call(r_26307, undefined, t48942, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26326 = ((x_26322 < (num(w_26313) / 2.0)) ? (num(w_26313) * 0.6) : 0.4); double b_26327 = (num(w_26313) * 0.32);
(void)({ const Value t48943 = P15_26306; ({ const Value t48944[] = {Value(a2_26326), Value(0.2), Value(b_26327), Value(2.2), ({ const Value t48945 = K_26305; ({ const Value t48946[] = {({ const Value t48947 = K_26305; ({ const Value t48948[] = {({ const Value t48949 = L3_26312; ({ const Value t48950[] = {listed({Value(58.0), Value(50.0), Value(46.0)})}; invoke(t48949, NM(282), SITE(30992), t48950, uint32_t(1)); }); }), G.OIL_2541, Value((0.75 * num(get(L3_26312, NM(218), SITE(30993)))))}; invoke(t48947, NM(249), SITE(30994), t48948, uint32_t(3)); }); })}; invoke(t48945, NM(248), SITE(30995), t48946, uint32_t(1)); }); })}; invoke(t48943, NM(107), SITE(30996), t48944, uint32_t(5)); }); });
{ double e_26328 = 0.0;
for (; (e_26328 < 4.0); (e_26328 = (e_26328 + 1.0))) {
(void)({ const Value t48952 = P15_26306; ({ const Value t48953[] = {Value(((a2_26326 + 0.1) + ((e_26328 * b_26327) / 4.2))), Value(0.2), Value((b_26327 / 6.0)), Value((0.5 + (1.2 * num(({ const Value t48954[] = {i_26309, Value(e_26328)}; call(G.hash_228, undefined, t48954, uint32_t(2)); }))))), ({ const Value t48955[] = {({ Value t48956 = G.STRONG_2343; element(t48956, Jmod(double(i32(num(add(Value(e_26328), i_26309))) & i32(255.0)), 9.0)); })}; call(mat5_26308, undefined, t48955, uint32_t(1)); }), Value(false)}; invoke(t48952, NM(107), SITE(30997), t48953, uint32_t(6)); }); });
} }
}
}
{ double f3_26329 = 1.0;
for (; (f3_26329 < fl_26314); (f3_26329 = (f3_26329 + 1.0))) {
(void)({ const Value t48958[] = {K_26305, P15_26306, Value(0.3), Value((num(w_26313) - 0.6)), Value(((3.6 * f3_26329) + 0.7)), Value(3.0), Value(1.7), r_26307, Value((20.0 + (f3_26329 * 4.0))), sh3_26320, Value(less(({ const Value t48959[] = {Value(7.0)}; call(r_26307, undefined, t48959, uint32_t(1)); }), Value(0.4), 0))}; call(G.wins_2561, undefined, t48958, uint32_t(11)); });
} }
if (less(({ const Value t48960[] = {Value(8.0)}; call(r_26307, undefined, t48960, uint32_t(1)); }), Value(0.65), 0)) {
{
(void)({ const Value t48961 = P15_26306; ({ const Value t48962[] = {Value(0.2), Value(3.5), Value((num(w_26313) - 0.4)), Value(0.2), wood4_26318}; invoke(t48961, NM(107), SITE(30998), t48962, uint32_t(5)); }); });
(void)({ const Value t48963 = P15_26306; ({ const Value t48964[] = {({ Arr* t48965 = array(2); t48965->push(listed({listed({Value(0.2), Value(4.6)}), listed({Value((num(w_26313) - 0.2)), Value(4.6)})})); spread(t48965, ({ const Value t48966 = global(NM(169), SITE(30999)); ({ const Value t48967[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w2966, "", 2, {w_26313}, 2))}; invoke(t48966, NM(125), SITE(31000), t48967, uint32_t(2)); }); })); Value{t48965}; }), wood4_26318, Value(1.0)}; invoke(t48963, NM(261), SITE(31001), t48964, uint32_t(3)); }); });
if ((fl_26314 > 2.0)) {
(void)({ const Value t48968 = P15_26306; ({ const Value t48969[] = {listed({listed({listed({Value(0.3), Value(4.6)}), listed({Value(0.3), Value(7.0)})}), listed({listed({Value((num(w_26313) - 0.3)), Value(4.6)}), listed({Value((num(w_26313) - 0.3)), Value(7.0)})}), listed({listed({Value(0.1), Value(7.0)}), listed({Value((num(w_26313) - 0.1)), Value(7.0)})})}), wood4_26318, Value(1.4)}; invoke(t48968, NM(261), SITE(31002), t48969, uint32_t(3)); }); });
}
}
}
if ((less(({ const Value t48970[] = {Value(9.0)}; call(r_26307, undefined, t48970, uint32_t(1)); }), Value(0.35), 0) && less(({ const Value t48971[] = {K_26305, i_26309}; call(G.day10_2335, undefined, t48971, uint32_t(2)); }), Value(0.5), 1))) {
(void)({ const Value t48972 = K_26305; ({ const Value t48973[] = {add(add(X_26311, Value(x_26322)), Value(1.6)), Value(60.0), ({ Obj* t48974 = object(3); copyInto(t48974, ({ const Value t48975 = K_26305; ({ const Value t48976[] = {i_26309}; invoke(t48975, NM(368), SITE(31003), t48976, uint32_t(1)); }); })); t48974->put(NM(138), TX(921)); t48974->put(NM(567), TX(985)); Value{t48974}; })}; invoke(t48972, NM(151), SITE(31004), t48973, uint32_t(3)); }); });
}
if (less(get(L3_26312, NM(218), SITE(31005)), Value(0.01), 1)) {
(void)({ const Value t48977[] = {K_26305, P15_26306, listed({listed({Value(x_26322), Value(3.1)})}), G.WARM16_2538, Value(1.0), Value(2.0)}; call(G.lampRow_2484, undefined, t48977, uint32_t(6)); });
}
return undefined;
}
Value w2964(const Call& c) { (void)c;  return Value(f2964(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 86996
Value w3088(const Call& c) { (void)c;   const Value K_27472 = c.fn->held_()[0];  Value q2_27475 = c[0]; 
return Value(((equal(get(q2_27475, NM(56), SITE(32338)), TX(56)) && ({ double t51464 = (num(get(q2_27475, NM(77), SITE(32339))) - 700.0); less(Value(t51464), get(K_27472, NM(77), SITE(32340)), 0); })) && ({ Value t51465 = add(get(q2_27475, NM(75), SITE(32341)), Value(700.0)); less(t51465, get(K_27472, NM(77), SITE(32342)), 1); })));
}
// function 90005
Value w3119(const Call& c) { (void)c;   const Value q2_27636 = c.fn->held_()[0]; Box* k_27725 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_27726 = c[0]; 
return Value(({ double t52265 = ({ double t52262 = ({ double t52261 = ({ Value t52260 = ({ Value t52259 = get(q2_27636, NM(1609), SITE(32882)); element(t52259, k_27725->v); }); (num(t52260) - num(get(o_27726, NM(77), SITE(32883)))); }); (t52261 * num(get(o_27726, NM(139), SITE(32884)))); }); (t52262 - (num(get(o_27726, NM(58), SITE(32885))) / 2.0)); }); (t52265 < ({ double t52264 = (14.0 + (num(get(o_27726, NM(182), SITE(32886))) * 2.0)); (t52264 + (({ Value t52263 = get(o_27726, NM(182), SITE(32887)); (num(t52263) * num(get(o_27726, NM(182), SITE(32888)))); }) / 3.0)); })); }));
}
// function 90007
Value w3120(const Call& c) { (void)c;   const Value eager_27640 = c.fn->held_()[0]; Box* S37_27637 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_27727 = c[0]; Value k_27728 = c[1]; 
return ({ const Value t52267 = ({ const Value t52266 = m3_27727; !truthy(t52266) ? t52266 : Value(f3116(k_27728, S37_27637)); }); !truthy(t52267) ? t52267 : Value(less(element(eager_27640, k_27728), Value(5.0), 0)); });
}
// x 91691
Value f3161(double i_28035, Value PX_28018, double i0_28023, double dx_28022, Value z_28012) { 
return ({ const Value t52795[] = {Value(((i0_28023 + i_28035) * dx_28022)), z_28012}; call(PX_28018, undefined, t52795, uint32_t(2)); });
}
// flood 92392
Value f3247(Value K_28501, Value Q5_28502, Value U2_28503, Value X_28504, Value r_28505) { Globals& G = *now_; 
if (truthy(get(K_28501, NM(1619), SITE(33922)))) {
return ({ const Value t53925[] = {K_28501, Q5_28502, TX(2184), G.flood_6760, X_28504, Value(57.6), Value((less(r_28505, Value(0.5), 0) ? 0.0 : 1.0)), Value(36.0), Value(18.0)}; call(G.still5_2967, undefined, t53925, uint32_t(9)); });
}
const Value t53927 = listOf(({ const Value t53926[] = {K_28501, Q5_28502, U2_28503, X_28504, Value(57.6)}; call(G.spot3_2968, undefined, t53926, uint32_t(5)); })); Value P15_28506 = element(t53927, 0.0); Value m3_28507 = element(t53927, 1.0); Value t_28508 = element(t53927, 2.0); const Value t53928 = K_28501; needObject(t53928); Value c2_28509 = get(t53928, NM(154), SITE(33923)); Value time_28510 = get(t53928, NM(148), SITE(33924)); double d_28511 = (less(r_28505, Value(0.5), 0) ? 1.0 : (-1.0)); double y_28512 = 11.0;
(void)({ const Value t53929 = P15_28506; ({ const Value t53930[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(y_28512)})})}), ({ const Value t53931[] = {listed({Value(112.0), Value(118.0), Value(124.0)})}; call(t_28508, undefined, t53931, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(m3_28507))))}; invoke(t53929, NM(261), SITE(33925), t53930, uint32_t(3)); }); });
(void)({ const Value t53932 = P15_28506; ({ const Value t53933[] = {Value((-1.1)), Value((y_28512 - 0.1)), Value(2.2), Value(0.7), ({ const Value t53934[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28508, undefined, t53934, uint32_t(1)); }), Value(true)}; invoke(t53932, NM(107), SITE(33926), t53933, uint32_t(6)); }); });
Value g_28513 = ({ const Value t53935 = c2_28509; ({ const Value t53936[] = {({ const Value t53937 = P15_28506; ({ const Value t53938[] = {Value(0.0)}; invoke(t53937, NM(108), SITE(33927), t53938, uint32_t(1)); }); }), ({ const Value t53939 = P15_28506; ({ const Value t53940[] = {Value(y_28512)}; invoke(t53939, NM(256), SITE(33928), t53940, uint32_t(1)); }); }), ({ const Value t53941 = P15_28506; ({ const Value t53942[] = {Value((d_28511 * 8.0))}; invoke(t53941, NM(108), SITE(33929), t53942, uint32_t(1)); }); }), ({ const Value t53943 = P15_28506; ({ const Value t53944[] = {Value(0.0)}; invoke(t53943, NM(256), SITE(33930), t53944, uint32_t(1)); }); })}; invoke(t53935, NM(280), SITE(33931), t53936, uint32_t(4)); }); });
(void)({ const Value t53945 = g_28513; ({ const Value t53946[] = {Value(0.0), ({ const Value t53947 = K_28501; ({ const Value t53948[] = {listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.42)}; invoke(t53947, NM(248), SITE(33932), t53948, uint32_t(2)); }); })}; invoke(t53945, NM(43), SITE(33933), t53946, uint32_t(2)); }); });
(void)({ const Value t53949 = g_28513; ({ const Value t53950[] = {Value(1.0), ({ const Value t53951 = K_28501; ({ const Value t53952[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.03)}; invoke(t53951, NM(248), SITE(33934), t53952, uint32_t(2)); }); })}; invoke(t53949, NM(43), SITE(33935), t53950, uint32_t(2)); }); });
(void)({ const Value t53953 = g_28513; set(c2_28509, NM(25), t53953, SITE(33936)); t53953; });
(void)({ const Value t53954 = c2_28509; invoke(t53954, NM(174), SITE(33937), nullptr, uint32_t(0)); });
(void)({ const Value t53955 = c2_28509; ({ const Value t53956[] = {({ const Value t53957 = P15_28506; ({ const Value t53958[] = {Value((-0.9))}; invoke(t53957, NM(108), SITE(33938), t53958, uint32_t(1)); }); }), ({ const Value t53959 = P15_28506; ({ const Value t53960[] = {Value(y_28512)}; invoke(t53959, NM(256), SITE(33939), t53960, uint32_t(1)); }); })}; invoke(t53955, NM(181), SITE(33940), t53956, uint32_t(2)); }); });
(void)({ const Value t53961 = c2_28509; ({ const Value t53962[] = {({ const Value t53963 = P15_28506; ({ const Value t53964[] = {Value(0.9)}; invoke(t53963, NM(108), SITE(33941), t53964, uint32_t(1)); }); }), ({ const Value t53965 = P15_28506; ({ const Value t53966[] = {Value(y_28512)}; invoke(t53965, NM(256), SITE(33942), t53966, uint32_t(1)); }); })}; invoke(t53961, NM(180), SITE(33943), t53962, uint32_t(2)); }); });
(void)({ const Value t53967 = c2_28509; ({ const Value t53968[] = {({ const Value t53969 = P15_28506; ({ const Value t53970[] = {Value(((d_28511 * 8.0) + 5.0))}; invoke(t53969, NM(108), SITE(33944), t53970, uint32_t(1)); }); }), ({ const Value t53971 = P15_28506; ({ const Value t53972[] = {Value(0.0)}; invoke(t53971, NM(256), SITE(33945), t53972, uint32_t(1)); }); })}; invoke(t53967, NM(180), SITE(33946), t53968, uint32_t(2)); }); });
(void)({ const Value t53973 = c2_28509; ({ const Value t53974[] = {({ const Value t53975 = P15_28506; ({ const Value t53976[] = {Value(((d_28511 * 8.0) - 5.0))}; invoke(t53975, NM(108), SITE(33947), t53976, uint32_t(1)); }); }), ({ const Value t53977 = P15_28506; ({ const Value t53978[] = {Value(0.0)}; invoke(t53977, NM(256), SITE(33948), t53978, uint32_t(1)); }); })}; invoke(t53973, NM(180), SITE(33949), t53974, uint32_t(2)); }); });
(void)({ const Value t53979 = c2_28509; invoke(t53979, NM(176), SITE(33950), nullptr, uint32_t(0)); });
(void)({ const Value t53980 = TX(2185); set(c2_28509, NM(25), t53980, SITE(33951)); t53980; });
for (Walk t53981(listed({Value((-0.7)), Value(0.1)})); t53981.next();) { Value x_28514 = t53981.now();
(void)({ const Value t53982 = c2_28509; ({ const Value t53983[] = {({ const Value t53984 = P15_28506; ({ const Value t53985[] = {x_28514}; invoke(t53984, NM(108), SITE(33952), t53985, uint32_t(1)); }); }), ({ const Value t53986 = P15_28506; ({ const Value t53987[] = {Value((y_28512 + 0.4))}; invoke(t53986, NM(256), SITE(33953), t53987, uint32_t(1)); }); }), Value((0.6 * num(m3_28507))), Value((0.32 * num(m3_28507)))}; invoke(t53982, NM(44), SITE(33954), t53983, uint32_t(4)); }); });
}
(void)({ const Value t53988[] = {K_28501, ({ const Value t53989 = P15_28506; ({ const Value t53990[] = {Value(0.0)}; invoke(t53989, NM(108), SITE(33955), t53990, uint32_t(1)); }); }), ({ const Value t53991 = P15_28506; ({ const Value t53992[] = {Value((y_28512 + 0.2))}; invoke(t53991, NM(256), SITE(33956), t53992, uint32_t(1)); }); }), Value((3.4 * num(m3_28507))), listed({Value(255.0), Value(246.0), Value(220.0)}), Value(0.8)}; call(G.glow3_2430, undefined, t53988, uint32_t(6)); });
(void)({ const Value t53995 = ({ const Value t53993 = K_28501; ({ const Value t53994[] = {listed({Value(255.0), Value(240.0), Value(214.0)}), Value(0.5)}; invoke(t53993, NM(248), SITE(33957), t53994, uint32_t(2)); }); }); set(c2_28509, NM(25), t53995, SITE(33958)); t53995; });
{ double i_28515 = 0.0;
for (; (i_28515 < 16.0); (i_28515 = (i_28515 + 1.0))) {
{
const Value t53997 = listOf(f61(time_28510, Value(0.03), Value(i_28515), Value(19.0))); Value u_28516 = element(t53997, 0.0); Value r4_28517 = element(t53997, 1.0); double Y_28518 = (y_28512 * (1.0 - num(u_28516))); double w_28519 = (1.0 + ((1.0 - (Y_28518 / y_28512)) * 5.0));
(void)({ const Value t53998 = c2_28509; ({ const Value t53999[] = {({ const Value t54000 = P15_28506; ({ const Value t54001[] = {Value(({ double t54003 = ((d_28511 * 8.0) * num(u_28516)); (t54003 + (((num(({ const Value t54002[] = {Value(1.0)}; call(r4_28517, undefined, t54002, uint32_t(1)); })) - 0.5) * 1.6) * w_28519)); }))}; invoke(t54000, NM(108), SITE(33959), t54001, uint32_t(1)); }); }), ({ const Value t54004 = P15_28506; ({ const Value t54005[] = {Value(Y_28518)}; invoke(t54004, NM(256), SITE(33960), t54005, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t53998, NM(44), SITE(33961), t53999, uint32_t(4)); }); });
}
} }
return undefined;
}
Value w3247(const Call& c) { (void)c;  return Value(f3247(c[0], c[1], c[2], c[3], c[4])); }
// y 92814
Value f3281(double X_28783, double h4_28784, Value K_28767, Value Q5_28768, double z_28769) { 
return ({ const Value t54741 = K_28767; ({ const Value t54742[] = {add(({ const Value t54743 = Q5_28768; ({ const Value t54744[] = {Value(X_28783)}; invoke(t54743, NM(381), SITE(34393), t54744, uint32_t(1)); }); }), Value(h4_28784)), Value(z_28769)}; invoke(t54741, NM(312), SITE(34394), t54742, uint32_t(2)); }); });
}
// X 93063
Value f3305(Value p_28958, Value K_28928) { 
return ({ const Value t55238 = K_28928; ({ const Value t55239[] = {element(p_28958, 0.0), element(p_28958, 1.0)}; invoke(t55238, NM(311), SITE(34727), t55239, uint32_t(2)); }); });
}
// function 93177
Value w3322(const Call& c) { (void)c;     Value B13_29056 = c[0]; 
(void)({ const Value t55342 = B13_29056; ({ const Value t55343[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t55342, NM(107), SITE(34820), t55343, uint32_t(5)); }); });
(void)({ const Value t55344 = B13_29056; ({ const Value t55345[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t55344, NM(107), SITE(34821), t55345, uint32_t(6)); }); });
return undefined;
}
// at15 97190
Value f3492(double a2_30354, double v_30355, Value l1_30339, Value r12_30340, Value l2_30341, Value r22_30342, Value ya_30343, Value yb_30344, Value yc_30345, Value yd_30346) { Globals& G = *now_; 
return listed({({ const Value t58087[] = {({ const Value t58088[] = {l1_30339, r12_30340, Value(a2_30354)}; call(G.mix3_225, undefined, t58088, uint32_t(3)); }), ({ const Value t58089[] = {l2_30341, r22_30342, Value(a2_30354)}; call(G.mix3_225, undefined, t58089, uint32_t(3)); }), Value(v_30355)}; call(G.mix3_225, undefined, t58087, uint32_t(3)); }), ({ const Value t58090[] = {({ const Value t58091[] = {ya_30343, yb_30344, Value(a2_30354)}; call(G.mix3_225, undefined, t58091, uint32_t(3)); }), ({ const Value t58092[] = {yc_30345, yd_30346, Value(a2_30354)}; call(G.mix3_225, undefined, t58092, uint32_t(3)); }), Value(v_30355)}; call(G.mix3_225, undefined, t58090, uint32_t(3)); })});
}
// r 98080
Value f3580(double n3_31038, Value s2_31029) { Globals& G = *now_; 
return ({ const Value t59610[] = {s2_31029, Value(n3_31038), Value(37.0)}; call(G.hash_228, undefined, t59610, uint32_t(3)); });
}
// function 98610
Value w3632(const Call& c) { (void)c;     Value q3_31408 = c[0]; 
return Value(((equal(get(q3_31408, NM(116), SITE(37770)), TX(1958)) || equal(get(q3_31408, NM(116), SITE(37771)), TX(2249))) ? 1.0 : 0.0));
}
// function 98952
Value w3668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_31616 = c[0]; Value P15_31617 = c[1]; Value r_31618 = c[2]; Value i_31619 = c[3]; Value G17_31620 = c[4]; Value X_31621 = c[5]; 
double n3_31622 = std::fabs(num(i_31619));
if (less(({ const Value t61101[] = {Value(1.0)}; call(r_31618, undefined, t61101, uint32_t(1)); }), Value(0.09), 0)) {
{
(void)({ const Value t61102[] = {K2_31616, P15_31617, Value((num(G17_31620) * 0.4)), Value(7.0), TX(2335), ({ const Value t61103[] = {Value(n3_31622), Value(6.0)}; call(G.mod2_3213, undefined, t61103, uint32_t(2)); })}; call(G.grow2_3200, undefined, t61102, uint32_t(6)); });
(void)({ const Value t61104[] = {K2_31616, P15_31617, Value((num(G17_31620) * 0.78)), Value(2.0)}; call(G.lantern_3260, undefined, t61104, uint32_t(4)); });
(void)({ const Value t61105 = P15_31617; ({ const Value t61106[] = {({ Arr* t61107 = array(3); t61107->push(listed({listed({Value(0.0), Value(0.5)}), listed({G17_31620, Value(0.5)})})); t61107->push(listed({listed({Value(0.0), Value(1.0)}), listed({G17_31620, Value(1.0)})})); spread(t61107, ({ const Value t61108 = global(NM(169), SITE(38035)); ({ const Value t61109[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w3669, "", 2, {G17_31620}, 2))}; invoke(t61108, NM(125), SITE(38036), t61109, uint32_t(2)); }); })); Value{t61107}; }), ({ const Value t61111 = ({ const Value t61110[] = {K2_31616}; call(G.near6_2426, undefined, t61110, uint32_t(1)); }); ({ const Value t61112[] = {listed({Value(170.0), Value(144.0), Value(100.0)})}; call(t61111, undefined, t61112, uint32_t(1)); }); }), Value(1.3)}; invoke(t61105, NM(261), SITE(38037), t61106, uint32_t(3)); }); });
}
} else {
if (less(({ const Value t61113[] = {Value(1.0)}; call(r_31618, undefined, t61113, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t61114[] = {K2_31616, P15_31617, Value(0.6), Value((num(G17_31620) - 1.4)), Value(n3_31622)}; call(G.storehouse_3265, undefined, t61114, uint32_t(5)); });
} else {
(void)f3662(K2_31616, P15_31617, 0.2, (num(G17_31620) - 0.5), n3_31622, X_31621);
}
}
return undefined;
}
// templegate 99342
Value f3693(Value K_31827, Value i_31828, Value T5_31829) { Globals& G = *now_; 
Value P15_31830 = ({ const Value t61749[] = {K_31827, T5_31829}; call(G.at7_3266, undefined, t61749, uint32_t(2)); }); Value f3_31831 = ({ const Value t61750[] = {K_31827}; call(G.near6_2426, undefined, t61750, uint32_t(1)); }); Value s2_31832 = get(i_31828, NM(131), SITE(38308));
(void)({ const Value t61751[] = {K_31827, P15_31830, listed({listed({Value((-13.0)), Value(12.0), TX(2372)}), listed({Value(12.0), Value(14.0), TX(2372)}), listed({Value((-18.0)), Value(9.0), TX(2335)}), listed({Value(18.0), Value(12.0), TX(2372)}), listed({Value(9.0), Value(7.0), TX(2335)})}), s2_31832}; call(G.trees_3271, undefined, t61751, uint32_t(4)); });
for (Walk t61752(listed({Value((-1.0)), Value(1.0)})); t61752.next();) { Value d_31833 = t61752.now();
{
(void)({ const Value t61753 = P15_31830; ({ const Value t61754[] = {Value(((num(d_31833) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t61755[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_31831, undefined, t61755, uint32_t(1)); })}; invoke(t61753, NM(107), SITE(38309), t61754, uint32_t(5)); }); });
(void)({ const Value t61756 = P15_31830; ({ const Value t61757[] = {listed({listed({Value(((num(d_31833) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_31833) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_31833) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_31833) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t61758[] = {element(G.TILE5_3254, 1.0)}; call(f3_31831, undefined, t61758, uint32_t(1)); })}; invoke(t61756, NM(260), SITE(38310), t61757, uint32_t(2)); }); });
}
}
(void)({ double t61763 = (9.0 + (3.0 * num(({ const Value t61759 = T5_31829; ({ const Value t61760[] = {Value(1.0)}; invoke(t61759, NM(152), SITE(38311), t61760, uint32_t(1)); }); })))); f3653(K_31827, P15_31830, 0.0, t61763, made(SHAPE(584), {s2_31832, ({ Value t61762 = listed({TX(2373), TX(2374), TX(2375)}); element(t61762, ({ const Value t61761[] = {s2_31832, Value(3.0)}; call(G.mod2_3213, undefined, t61761, uint32_t(2)); })); })})); });
for (Walk t61764(listed({Value((-1.0)), Value(1.0)})); t61764.next();) { Value d_31834 = t61764.now();
(void)({ const Value t61765[] = {K_31827, P15_31830, Value((num(d_31834) * 8.0)), Value(2.0)}; call(G.lantern_3260, undefined, t61765, uint32_t(4)); });
}
(void)G.komainu_3261;
return undefined;
}
Value w3693(const Call& c) { (void)c;  return Value(f3693(c[0], c[1], c[2])); }
// vines2 103745
Value f3778(Value sc_32546, Value X_32547, Value z_32548, Value side7_32549) { Globals& G = *now_; 
Value w_32550 = get(sc_32546, NM(4), SITE(39171));
if ((!equal(get(get(w_32550, NM(78), SITE(39172)), NM(49), SITE(39173)), TX(35)) || less(z_32548, Value(260.0), 0))) {
return null;
}
Value n3_32551 = ({ const Value t63486[] = {z_32548}; call(G.rowOf2_3403, undefined, t63486, uint32_t(1)); }); Value Q5_32552 = element(G.Z4_3398, n3_32551); Value W9_32553 = element(G.PANEL2_3410, Q5_32552);
if (!truthy(W9_32553)) {
return null;
}
double i_32554 = std::floor((num(X_32547) / num(W9_32553))); double k_32555 = (i_32554 + (less(side7_32549, Value(0.0), 1) ? G.OTHER_3399 : 0.0)); Value R4_32557 = ({ const Value t63487 = w_32550; ({ const Value t63488[] = {Value(({ double t63489 = (i_32554 * num(W9_32553)); (t63489 + (num(W9_32553) / 2.0)); })), Value(function(w3780, "", 1, {}, 2))}; invoke(t63487, NM(317), SITE(39174), t63488, uint32_t(2)); }); });
if (((!truthy(R4_32557) || ({ Value t63490 = f3779(0.0, w_32550, k_32555, n3_32551); less(t63490, Value((equal(Q5_32552, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_32547, Value(({ double t63491 = (i_32554 * num(W9_32553)); (t63491 + (num(W9_32553) * (0.82 + (0.18 * num(f3779(1.0, w_32550, k_32555, n3_32551)))))); })), 1))) {
return null;
}
double v_32558 = ({ double t63493 = (num(Q5_32552) - num(z_32548)); (t63493 / (num(Q5_32552) - num(({ Value t63492 = G.Z4_3398; element(t63492, add(n3_32551, Value(1.0))); })))); });
if ((equal(Q5_32552, Value(480.0)) ? ((v_32558 < 0.1) || (v_32558 > 0.6)) : (v_32558 < (0.1 + (0.22 * num(f3779(2.0, w_32550, k_32555, n3_32551))))))) {
return null;
}
return made(SHAPE(594), {({ const Value t63497 = f766(({ const Value t63495 = ({ const Value t63494[] = {get(sc_32546, NM(348), SITE(39175))}; call(G.VINES_501, undefined, t63494, uint32_t(1)); }); ({ const Value t63496[] = {Value(double(i32((num(f3779(3.0, w_32550, k_32555, n3_32551)) * 3.0)) | i32(0.0)))}; call(t63495, undefined, t63496, uint32_t(1)); }); }), undefined); ({ const Value t63498[] = {Value(function(w3781, "", 1, {}, 2))}; invoke(t63497, NM(16), SITE(39176), t63498, uint32_t(1)); }); }), Value(1.0), Value((num(W9_32553) / 26.0)), Value(1.0), add(Value((((k_32555 + 50000.0) * 64.0) + 13.0)), n3_32551), Value((i_32554 * num(W9_32553))), Value(({ double t63499 = (i_32554 * num(W9_32553)); (t63499 + (num(W9_32553) * (0.82 + (0.18 * num(f3779(1.0, w_32550, k_32555, n3_32551)))))); }))});
}
// function 104125
Value w3832(const Call& c) { (void)c;   Box* m3_33076 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_33053 = c.fn->held_()[1]; Box* s2_33056 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33055 = c.fn->held_()[3];  Value e_33078 = c[0]; 
return f3826(({ Value t64297 = add(Value(10.0), e_33078); add(t64297, Value((50.0 * num(m3_33076->v)))); }), sd_33053, s2_33056, side7_33055);
}
// one9 104426
double f3877(Value x_33453, Value y_33454, double d_33455) { 
return (std::fabs((num(x_33453) - num(y_33454))) / Jmax(d_33455, 3.0));
}
// function 104537
Value w3894(const Call& c) { (void)c;     Value e_33545 = c[0]; 
return get(e_33545, NM(1016), SITE(40221));
}
// function 111648
Value w4256(const Call& c) { (void)c;     Value q2_36113 = c[0]; 
return Value((Jround((num(element(q2_36113, 1.0)) * 20.0)) / 20.0));
}
// function 111881
Value w4316(const Call& c) { (void)c;   Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_36423 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_36426 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_36434 = c[0]; Value h4_36435 = c[1]; Value b_36436 = c[2]; 
return listed({Value((num(b_36436) - num(B13_36079->v))), Value(({ double t69846 = (num(a2_36434) - num(x_36423->v)); Jhypot(t69846, (num(h4_36435) - num(y_36426->v))); }))});
}
// afar 112270
Value f4370(Value i_36742, Value a2_36743, Value what_36744) { Globals& G = *now_; 
Value f3_36745 = get(i_36742, NM(398), SITE(43806)); Value H6_36746 = ({ const Value t70370[] = {what_36744}; call(G.hintOf_3729, undefined, t70370, uint32_t(1)); });
(void)f4355(f3_36745);
Value phi_36747 = ({ const Value t70371 = get(H6_36746, NM(380), SITE(43807)); !t70371.none() ? t70371 : Value(0.62); }); double cs2_36748 = std::cos(num(phi_36747)); double sn_36749 = std::sin(num(phi_36747)); double fx2_36750 = std::sin(num(a2_36743)); double fz_36751 = (-std::cos(num(a2_36743))); double rx_36752 = std::cos(num(a2_36743)); double rz_36753 = std::sin(num(a2_36743)); Value ex_36754 = listed({Value(((cs2_36748 * fx2_36750) + (sn_36749 * rx_36752))), Value(((cs2_36748 * fz_36751) + (sn_36749 * rz_36753)))}); Value eb_36755 = listed({Value((((-cs2_36748) * rx_36752) + (sn_36749 * fx2_36750))), Value((((-cs2_36748) * rz_36753) + (sn_36749 * fz_36751)))}); Value at15_36756 = Value(function(w4371, "at15", 3, {ex_36754, eb_36755}, 2));
return made(SHAPE(639), {ex_36754, eb_36755, listed({Value(rx_36752), Value(rz_36753)}), Value(function(w4372, "body", 1, {at15_36756, ex_36754, eb_36755, H6_36746}, 2)), Value(function(w4373, "sheet", 2, {at15_36756, ex_36754, eb_36755}, 2))});
}
// land2 112340
Value f4387(Value x_36841, Value b_36842, Value walk6_36826, Value sc_36819, Value off3_36823, Value mid5_36822, double sg_36824, Value cols2_36828, Value out10_36821) { 
Value p_36843 = f4385(x_36841, cols2_36828, sc_36819, mid5_36822, sg_36824, out10_36821);
return (((less(b_36842, Value(0.1), 0) && less(x_36841, element(walk6_36826, 0.0), 1)) && less(x_36841, element(walk6_36826, 1.0), 0)) ? ({ Value t70466 = get(p_36843, NM(215), SITE(43905)); add(t70466, element(walk6_36826, 2.0)); }) : ({ const Value t70467 = sc_36819; ({ const Value t70468[] = {p_36843, Value(1.0), add(off3_36823, b_36842), Value((num(mid5_36822) - (sg_36824 * num(x_36841))))}; invoke(t70467, NM(1194), SITE(43906), t70468, uint32_t(4)); }); }));
}
// function 112382
Value w4395(const Call& c) { (void)c;   const double n3_36874 = num(c.fn->held_()[0]); const double more7_36886 = num(c.fn->held_()[1]); const double cx_36875 = num(c.fn->held_()[2]); const Value at15_36871 = c.fn->held_()[3]; const Value f3_36870 = c.fn->held_()[4]; const double y_36887 = num(c.fn->held_()[5]); const double cb_36876 = num(c.fn->held_()[6]);  Value __36888 = c[0]; Value e_36889 = c[1]; 
double a2_36890 = (((num(e_36889) / n3_36874) * M_PI) * 2.0); double c2_36891 = std::cos(a2_36890); double s2_36892 = std::sin(a2_36890); double w_36893 = ((more7_36886 + (2.6 * std::sin(((a2_36890 * 3.0) + cx_36875)))) + (1.5 * std::sin(((a2_36890 * 7.0) + 1.0))));
return ({ const Value t70504[] = {Value((cx_36875 + ((Jsign(c2_36891) * Jpow(std::fabs(c2_36891), 0.6)) * ((({ Value t70505 = get(f3_36870, NM(238), SITE(43942)); (num(t70505) - num(get(f3_36870, NM(237), SITE(43943)))); }) / 2.0) + w_36893)))), Value(y_36887), Value((cb_36876 + ((Jsign(s2_36892) * Jpow(std::fabs(s2_36892), 0.6)) * ((({ Value t70506 = get(f3_36870, NM(1770), SITE(43944)); (num(t70506) - num(get(f3_36870, NM(1769), SITE(43945)))); }) / 2.0) + w_36893))))}; call(at15_36871, undefined, t70504, uint32_t(3)); });
}
// sc 113169
double f4434(Value d_37160) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_37160) - 0.7))));
}
// clump 114425
Value f4580(double X_38076, double z_38077, Value side7_38078, double wide4_38079, double H6_38080, Value seed2_38081, Value sc_38059, Value L3_38060, Value out10_38063) { 
double M7_38082 = 12.0; double deep4_38083 = Jmin((wide4_38079 * 0.6), (z_38077 * 0.12)); Value R4_38084 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_38085 = f4588(X_38076, Value(z_38077), side7_38078, sc_38059, out10_38063); Value l_38086 = ({ const Value t72748 = R4_38084; ({ const Value t72749[] = {Value(function(w4581, "", 2, {Value(M7_38082), seed2_38081, Value(X_38076), Value(wide4_38079), Value(z_38077), Value(deep4_38083), side7_38078, c0_38085, Value(H6_38080), sc_38059, out10_38063}, 2))}; invoke(t72748, NM(16), SITE(45378), t72749, uint32_t(1)); }); }); Value top3_38087 = ({ const Value t72750 = c0_38085; ({ const Value t72751[] = {add(get(c0_38085, NM(197), SITE(45379)), Value(H6_38080))}; invoke(t72750, NM(231), SITE(45380), t72751, uint32_t(1)); }); });
{ Box* e_38096 = box(Value(0.0));
for (bool t72752 = false;; t72752 = true) { if (t72752) { e_38096 = box(e_38096->v); (e_38096->v = Value((num(e_38096->v) + 1.0)));
 } if (!({ Value t72753 = e_38096->v; less(t72753, lengthOf(R4_38084, SITE(45381)), 0); })) break;
{ Box* i_38097 = box(Value(0.0));
for (bool t72754 = false;; t72754 = true) { if (t72754) { i_38097 = box(i_38097->v); (i_38097->v = Value((num(i_38097->v) + 1.0)));
 } if (!less(i_38097->v, Value(M7_38082), 0)) break;
{
double k_38098 = Jmod(num(add(i_38097->v, Value(1.0))), M7_38082); double sun_38099 = ({ double t72755 = (0.8 + ((0.16 * num(e_38096->v)) / 3.0)); (t72755 + (0.1 * std::cos((((num(add(i_38097->v, Value(0.5))) / M7_38082) * 6.2832) + 1.9)))); }); Value c2_38100 = ({ const Value t72756 = sc_38059; ({ const Value t72757[] = {({ const Value t72758 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t72759[] = {Value(function(w4583, "", 1, {Value(sun_38099), seed2_38081, Value(reinterpret_cast<uint64_t>(e_38096), 0), Value(reinterpret_cast<uint64_t>(i_38097), 0)}, 2))}; invoke(t72758, NM(16), SITE(45382), t72759, uint32_t(1)); }); }), Value(0.5)}; invoke(t72756, NM(296), SITE(45383), t72757, uint32_t(2)); }); });
(void)({ const Value t72760 = L3_38060; ({ const Value t72761[] = {({ Value t72762 = element(l_38086, e_38096->v); element(t72762, i_38097->v); }), element(element(l_38086, e_38096->v), k_38098), ({ const Value t72766 = ({ Value t72764; t72764 = ({ const Value t72765 = element(l_38086, add(e_38096->v, Value(1.0))); if (t72765.none()) goto L72763; element(t72765, k_38098); }); L72763: t72764; }); truthy(t72766) ? t72766 : top3_38087; }), ({ const Value t72770 = ({ Value t72768; t72768 = ({ const Value t72769 = element(l_38086, add(e_38096->v, Value(1.0))); if (t72769.none()) goto L72767; element(t72769, num(i_38097->v)); }); L72767: t72768; }); truthy(t72770) ? t72770 : top3_38087; }), c2_38100, Value(4.0), ({ Value t72771 = i_38097->v; f4584(num(t72771), element(element(R4_38084, e_38096->v), 0.0), M7_38082, wide4_38079, seed2_38081, H6_38080); }), ({ Value t72772 = add(i_38097->v, Value(1.0)); f4584(num(t72772), element(element(R4_38084, e_38096->v), 0.0), M7_38082, wide4_38079, seed2_38081, H6_38080); }), ({ Value t72777 = add(i_38097->v, Value(1.0)); f4584(num(t72777), ({ const Value t72776 = ({ Value t72774; t72774 = ({ const Value t72775 = element(R4_38084, add(e_38096->v, Value(1.0))); if (t72775.none()) goto L72773; element(t72775, 0.0); }); L72773: t72774; }); truthy(t72776) ? t72776 : Value(1.0); }), M7_38082, wide4_38079, seed2_38081, H6_38080); }), ({ Value t72782 = i_38097->v; f4584(num(t72782), ({ const Value t72781 = ({ Value t72779; t72779 = ({ const Value t72780 = element(R4_38084, add(e_38096->v, Value(1.0))); if (t72780.none()) goto L72778; element(t72780, 0.0); }); L72778: t72779; }); truthy(t72781) ? t72781 : Value(1.0); }), M7_38082, wide4_38079, seed2_38081, H6_38080); })}; invoke(t72760, NM(1650), SITE(45384), t72761, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// function 118093
Value w4775(const Call& c) { (void)c;   const Value q2_39090 = c.fn->held_()[0]; const Value ring7_38848 = c.fn->held_()[1];  const Value t74626 = listOf(c[0]); Value a2_39097 = element(t74626, 0.0); Value b_39098 = element(t74626, 1.0); 
return ({ const Value t74627[] = {element(element(ring7_38848, a2_39097), b_39098)}; call(q2_39090, undefined, t74627, uint32_t(1)); });
}
// quad2 118316
Value f4816(Value l2_39437, Value uv_39438, double k_39439, Value m4_39440, Value out__38868, Value put7_38643, Value V4_38642, Value len2_38603) { 
for (Walk t74757((truthy(({ const Value t74758[] = {element(l2_39437, 0.0), element(l2_39437, 1.0), element(l2_39437, 2.0), element(m4_39440, 0.0)}; call(out__38868, undefined, t74758, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t74757.next();) { Value i_39441 = t74757.now();
(void)({ Value t74759 = element(l2_39437, i_39441); Value t74760 = (truthy(uv_39438) ? element(uv_39438, i_39441) : listed({Value(0.0), Value(0.0)})); f4712(t74759, t74760, Value(k_39439), Value(0.0), element(m4_39440, i_39441), V4_38642, len2_38603); });
}
return undefined;
}
// function 118407
Value w4833(const Call& c) { (void)c;   const double dir_39542 = num(c.fn->held_()[0]); const Value V4_38642 = c.fn->held_()[1]; const Value len2_38603 = c.fn->held_()[2]; const Value E2_38591 = c.fn->held_()[3];  Value q2_39543 = c[0]; 
double x02_39544 = (num(({ Value t74806 = element(get(q2_39543, NM(107), SITE(46470)), 0.0); add(t74806, element(get(q2_39543, NM(107), SITE(46471)), 2.0)); })) / 200.0); const Value t74809 = listOf(({ double t74808 = (num(({ Value t74807 = element(get(q2_39543, NM(107), SITE(46472)), 1.0); add(t74807, element(get(q2_39543, NM(107), SITE(46473)), 3.0)); })) / 200.0); f4831(x02_39544, t74808, dir_39542, get(q2_39543, NM(56), SITE(46474)), V4_38642, len2_38603, E2_38591); })); Value x_39545 = element(t74809, 0.0); Value y_39546 = element(t74809, 1.0); Value z_39547 = element(t74809, 2.0);
return made(SHAPE(696), {get(q2_39543, NM(56), SITE(46475)), ((x02_39544 < 0.0) ? Value((-num(x_39545))) : x_39545), y_39546, Value((({ double t74812 = ({ Value t74810 = element(get(q2_39543, NM(107), SITE(46476)), 2.0); (num(t74810) - num(element(get(q2_39543, NM(107), SITE(46477)), 0.0))); }); Jmax(t74812, ({ Value t74811 = element(get(q2_39543, NM(107), SITE(46478)), 3.0); (num(t74811) - num(element(get(q2_39543, NM(107), SITE(46479)), 1.0))); })); }) / 200.0)), z_39547});
}
// stripes2 121459
Value f4893(Value P15_39798, double y02_39799, double y12_39800, double w_39801) { Globals& G = *now_; if (missing(w_39801)) w_39801 = 114.0; 
(void)({ const Value t75592[] = {P15_39798, ({ const Value t75593[] = {Value((-w_39801)), Value(y02_39799), Value(w_39801), Value(y12_39800)}; call(G.bx_3923, undefined, t75593, uint32_t(4)); }), Value(function(w4894, "", 0, {P15_39798, Value(w_39801), Value(y02_39799), Value(y12_39800)}, 2))}; call(G.inside10_3930, undefined, t75592, uint32_t(3)); });
return undefined;
}
// even 136366
Value f4932(Value n3_40030, double m3_40031) { 
if (less(n3_40030, Value(m3_40031), 2)) {
return n3_40030;
}
{ double k_40032 = m3_40031;
for (; (k_40032 > 1.0); (k_40032 = (k_40032 - 1.0))) {
if ((Jmod(num(n3_40030), k_40032) == 0.0)) {
return Value(k_40032);
}
} }
return Value(0.0);
}
// edge5 142240
Value f5000(double e_40566, Value L3_40556, Value P15_40505) { 
return ({ const Value t77254 = L3_40556; ({ const Value t77255[] = {Value(function(w5001, "", 1, {P15_40505, Value(e_40566)}, 2))}; invoke(t77254, NM(16), SITE(47881), t77255, uint32_t(1)); }); });
}
// row7 146935
Value f5038(Value n3_40916, Value v_40917) { Globals& G = *now_; 
return ((looseEqual(v_40917, null) || equal(v_40917, TX(2))) ? TX(2) : glue({TX(2746), n3_40916, TX(2747), ({ const Value t77979[] = {v_40917}; call(G.esc_4637, undefined, t77979, uint32_t(1)); }), TX(2748)}));
}
// function 147589
Value w5075(const Call& c) { (void)c;   const Value q2_41064 = c.fn->held_()[0];  Value a2_41067 = c[0]; Value v_41068 = c[1]; Value i_41069 = c[2]; 
return add(a2_41067, Value((num(v_41068) * num(element(q2_41064, i_41069)))));
}
// put8 157085
Value f5131(Value t2_41416, Value R4_41410, Box* he2_41277, Box* his2_41278) { 
return (truthy(R4_41410) ? ({ const Value t78867 = ({ const Value t78864 = ({ const Value t78862 = t2_41416; ({ const Value t78863[] = {TX(2853), get(R4_41410, NM(140), SITE(49058))}; invoke(t78862, NM(1561), SITE(49059), t78863, uint32_t(2)); }); }); ({ const Value t78865[] = {TX(2854), ({ const Value t78866[] = {R4_41410}; call(he2_41277->v, undefined, t78866, uint32_t(1)); })}; invoke(t78864, NM(1561), SITE(49060), t78865, uint32_t(2)); }); }); ({ const Value t78868[] = {TX(2855), ({ const Value t78869[] = {R4_41410}; call(his2_41278->v, undefined, t78869, uint32_t(1)); })}; invoke(t78867, NM(1561), SITE(49061), t78868, uint32_t(2)); }); }) : t2_41416);
}
// shelf 156722
Value f5154(Value s2_41492) { 
return ({ const Value t79094 = ({ Value t79092; t79092 = ({ const Value t79093 = get(s2_41492, NM(1112), SITE(49312)); if (t79093.none()) goto L79091; get(t79093, NM(2033), SITE(49313)); }); L79091: t79092; }); truthy(t79094) ? t79094 : Value(array()); });
}
// things21 156722
Value f5155(Value s2_41493) { 
return ({ const Value t79098 = ({ Value t79096; t79096 = ({ const Value t79097 = get(s2_41493, NM(1112), SITE(49314)); if (t79097.none()) goto L79095; get(t79097, NM(1385), SITE(49315)); }); L79095: t79096; }); truthy(t79098) ? t79098 : Value(array()); });
}
// dreamFor 156732
Value f5169(Value s2_41519, Value c2_41520, Box* die2_41267) { 
Value k_41521 = ({ const Value t79142 = f5166(s2_41519, die2_41267); ({ const Value t79143[] = {Value(function(w5170, "", 1, {c2_41520}, 2))}; invoke(t79142, NM(370), SITE(49361), t79143, uint32_t(1)); }); });
return (truthy(({ const Value t79146 = k_41521; !truthy(t79146) ? t79146 : Value(!truthy(({ const Value t79145 = get(get(s2_41519, NM(1990), SITE(49362)), NM(1993), SITE(49363)); !truthy(t79145) ? t79145 : Value(({ Value t79144 = get(get(get(s2_41519, NM(1990), SITE(49364)), NM(1993), SITE(49365)), NM(49), SITE(49366)); !equal(t79144, get(c2_41520, NM(49), SITE(49367))); })); }))); })) ? k_41521 : TX(2));
}
// late3 158208
Value f5236(Value s2_41713, Box* waiting_41671, Box* ctx_41669, Value D10_41667, Box* n3_41668) { Globals& G = *now_; 
if (!truthy(get(s2_41713, NM(2047), SITE(49798)))) {
return undefined;
}
double guard2_41714 = 0.0;
{ Value id_41716 = f5256(s2_41713, n3_41668, ctx_41669, D10_41667);
for (; truthy(({ const Value t79631 = id_41716; !truthy(t79631) ? t79631 : Value((({ const double t79630 = guard2_41714; guard2_41714 = (t79630 + 1.0); t79630; }) < 6.0)); })); (void)(id_41716 = f5256(s2_41713, n3_41668, ctx_41669, D10_41667))) {
{
Value c2_41717 = ({ Value t79632 = G.SCENES_4921; element(t79632, id_41716); }); Value x2_41718 = f5251(s2_41713, n3_41668, D10_41667);
if (truthy(({ const Value t79635 = ({ const Value t79634 = get(c2_41717, NM(894), SITE(49799)); !truthy(t79634) ? t79634 : Value(({ Value t79633 = get(x2_41718, NM(140), SITE(49800)); less(t79633, get(c2_41717, NM(894), SITE(49801)), 0); })); }); !truthy(t79635) ? t79635 : Value(!truthy(get(get(s2_41713, NM(2047), SITE(49802)), NM(463), SITE(49803)))); }))) {
{
(void)({ Value t79637 = get(x2_41718, NM(232), SITE(49804)); ({ const double t79636 = 1.0; put(t79637, add(TX(2828), id_41716), Value(t79636)); t79636; }); });
(void)({ const Value t79638 = D10_41667; ({ const Value t79639[] = {s2_41713, ({ const Value t79640 = c2_41717; ({ const Value t79641[] = {x2_41718, D10_41667}; invoke(t79640, NM(1785), SITE(49805), t79641, uint32_t(2)); }); })}; invoke(t79638, NM(495), SITE(49806), t79639, uint32_t(2)); }); });
break;
}
}
(void)({ Value t79643 = get(x2_41718, NM(232), SITE(49807)); ({ const Value t79642 = TX(2); put(t79643, id_41716, t79642); t79642; }); });
if ((equal(id_41716, TX(3017)) || equal(id_41716, TX(3022)))) {
(void)({ Value t79645 = get(x2_41718, NM(196), SITE(49808)); ({ const double t79644 = (equal(id_41716, TX(3017)) ? 1.0 : 0.0); set(t79645, NM(284), Value(t79644), SITE(49809)); t79644; }); });
}
Value t_41719 = (truthy(({ Value t79648 = get(x2_41718, NM(232), SITE(49811)); element(t79648, add(TX(2828), id_41716)); })) ? TX(2) : ({ const Value t79646 = c2_41717; ({ const Value t79647[] = {x2_41718, D10_41667}; invoke(t79646, NM(1785), SITE(49810), t79647, uint32_t(2)); }); }));
if (truthy(t_41719)) {
(void)({ const Value t79649 = D10_41667; ({ const Value t79650[] = {s2_41713, t_41719}; invoke(t79649, NM(495), SITE(49812), t79650, uint32_t(2)); }); });
}
}
} }
Value x_41715 = f5251(s2_41713, n3_41668, D10_41667);
if (truthy(({ const bool t79651 = equal(get(x_41715, NM(140), SITE(49813)), Value(5.0)); !t79651 ? Value(t79651) : get(get(x_41715, NM(196), SITE(49814)), NM(2060), SITE(49815)); }))) {
(void)f5237(s2_41713, x_41715, D10_41667);
}
(void)({ const Value t79652 = TX(2); set(get(s2_41713, NM(2047), SITE(49816)), NM(2010), t79652, SITE(49817)); t79652; });
(void)({ const Value t79653 = TX(2); set(get(s2_41713, NM(2047), SITE(49818)), NM(994), t79653, SITE(49819)); t79653; });
if (less(get(x_41715, NM(140), SITE(49820)), Value(17.0), 3)) {
(void)eraseName(get(s2_41713, NM(2047), SITE(49821)), NM(463));
}
return undefined;
}
Value w5236(const Call& c) { (void)c; Box* waiting_41671 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_41669 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_41667 = c.fn->held_()[2]; Box* n3_41668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5236(c[0], waiting_41671, ctx_41669, D10_41667, n3_41668)); }
// function 161288
Value w5502(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42566 = c.fn->held_()[0];  Value c2_42618 = c[0]; 
return ({ const Value t83027[] = {s2_42566, ({ Obj* t83028 = object(1); copyInto(t83028, c2_42618); Value{t83028}; })}; call(G.guard_5200, undefined, t83027, uint32_t(2)); });
}
// P15 161968
Value f5525(Value x_42686, double y_42687, double at15_42674, double S37_42663, double g_42675) { 
return listed({Value((at15_42674 + (num(x_42686) * S37_42663))), Value((g_42675 + (y_42687 * S37_42663)))});
}
// function 163566
Value w5663(const Call& c) { (void)c;   const Value w_43220 = c.fn->held_()[0]; const Value k_43217 = c.fn->held_()[1];  Value p2_43237 = c[0]; 
return ({ const Value t84403 = p2_43237; ({ const Value t84404[] = {Value(0.0), Value(0.0), Value((num(w_43220) / num(k_43217))), Value(0.14), TX(4011)}; invoke(t84403, NM(152), SITE(53967), t84404, uint32_t(5)); }); });
}
// function 164472
Value w5738(const Call& c) { (void)c;     Value q3_43488 = c[0]; 
return listed({get(q3_43488, NM(49), SITE(54256)), q3_43488});
}
// function 164637
Value w5765(const Call& c) { (void)c;   const Value dim15_43503 = c.fn->held_()[0];  Value p3_43588 = c[0]; 
(void)({ const Value t85345 = p3_43588; ({ const Value t85346[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t85347[] = {TX(4179)}; call(dim15_43503, undefined, t85347, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85345, NM(152), SITE(54458), t85346, uint32_t(7)); }); });
(void)({ const Value t85348 = p3_43588; ({ const Value t85349[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t85350[] = {TX(4180)}; call(dim15_43503, undefined, t85350, uint32_t(1)); })}; invoke(t85348, NM(152), SITE(54459), t85349, uint32_t(5)); }); });
return undefined;
}
// X 165928
double f5855(double q2_43823, double a2_43820) { 
return ((a2_43820 + 0.1) + (q2_43823 * 0.135));
}
// at 166810
Value w5964(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44151 = c.fn->held_()[0]; const Value P15_44150 = c.fn->held_()[1]; const double t0_44153 = num(c.fn->held_()[2]); const Value d_44149 = c.fn->held_()[3]; const double x02_44154 = num(c.fn->held_()[4]);  Value t_44161 = c[0]; 
double dx_44162 = f5961(t_44161); Value m3_44163 = ({ Value t86909 = listed({listed({Value(0.0), get(G17_44151, NM(154), SITE(55315)), TX(65), made(SHAPE(945), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G17_44151, NM(154), SITE(55316))) - 0.1)), TX(65), made(SHAPE(500), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G17_44151, NM(563), SITE(55317))) - 0.3)), TX(983), made(SHAPE(959), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G17_44151, NM(563), SITE(55318))) - 0.3)), TX(1044), made(SHAPE(959), {Value(1.0), Value((-1.0))})})}); f5622(t_44161, TX(2925), t86909, Value(object())); }); Value h4_44164 = ({ Value t86910 = listed({listed({Value(0.0), add(get(P15_44150, NM(315), SITE(55319)), Value(0.5)), TX(65)}), listed({Value(4.6), add(get(P15_44150, NM(315), SITE(55320)), Value(0.5)), TX(65)}), listed({Value(7.6), add(get(G17_44151, NM(561), SITE(55321)), Value(0.5)), TX(807)})}); f5622(t_44161, TX(4380), t86910, made(SHAPE(209), {Value((-1.0))})); });
return made(SHAPE(960), {made(SHAPE(961), {Value(dx_44162), Value(less(t_44161, Value(5.0), 0)), Value((dx_44162 / num(get(get(G17_44151, NM(376), SITE(55322)), NM(152), SITE(55323))))), Value((dx_44162 / num(get(get(G17_44151, NM(376), SITE(55324)), NM(152), SITE(55325))))), Value(0.0), Value(true), ({ const Value t86911[] = {Value(0.035), Value(G.UP_5449), ({ const Value t86912[] = {t_44161, Value(t0_44153), Value((t0_44153 + 0.25))}; call(G.S19_5425, undefined, t86912, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86911, uint32_t(3)); }), Value((less(t_44161, Value(t0_44153), 0) ? (0.012 * std::sin((num(t_44161) * 40.0))) : 0.0))}), ({ const Value t86913 = listed({(truthy(get(m3_44163, NM(955), SITE(55326))) ? null : m3_44163), h4_44164}); ({ const Value t86914[] = {global(NM(519), SITE(55327))}; invoke(t86913, NM(52), SITE(55328), t86914, uint32_t(1)); }); }), (less(t_44161, Value(t0_44153), 0) ? listed({({ const Value t86915[] = {d_44149, G17_44151, Value(0.035), Value(dx_44162), Value(0.0), made(SHAPE(957), {Value(1.0), t_44161})}; call(G.ghost_5450, undefined, t86915, uint32_t(6)); })}) : listed({({ const Value t86916[] = {d_44149, G17_44151, Value(G.UP_5449), Value(dx_44162), Value(0.0), made(SHAPE(945), {Value(1.0)})}; call(G.ghost_5450, undefined, t86916, uint32_t(6)); })})), (less(t_44161, Value(t0_44153), 0) ? Value(array()) : listed({Value(function(w5965, "", 1, {t_44161, Value(t0_44153), Value(x02_44154), G17_44151}, 2))})), Value(function(w5967, "fx", 2, {t_44161, Value(t0_44153), Value(x02_44154), G17_44151}, 2))});
}
// function 167215
Value w6059(const Call& c) { (void)c;   const Value wx_44488 = c.fn->held_()[0]; const Value h4_44485 = c.fn->held_()[1]; const Value y_44493 = c.fn->held_()[2]; const Value k_44492 = c.fn->held_()[3]; const double l_44495 = num(c.fn->held_()[4]); const double W9_44497 = num(c.fn->held_()[5]); const double r_44496 = num(c.fn->held_()[6]); const Value t_44490 = c.fn->held_()[7];  Value p2_44507 = c[0]; 
(void)({ const Value t87583 = p2_44507; ({ const Value t87584[] = {wx_44488, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t87583, NM(152), SITE(55797), t87584, uint32_t(8)); }); });
double deep4_44508 = (((num(h4_44485) - num(y_44493)) / num(k_44492)) + 0.1);
(void)({ const Value t87585 = p2_44507; ({ const Value t87586[] = {Value(l_44495), Value((-deep4_44508)), Value(W9_44497), Value(deep4_44508), TX(4534), Value(0.0)}; invoke(t87585, NM(152), SITE(55798), t87586, uint32_t(6)); }); });
(void)({ const Value t87587 = p2_44507; ({ const Value t87588[] = {Value(l_44495), Value((-0.42)), Value(W9_44497), Value(0.13), ({ const Value t87589 = p2_44507; ({ const Value t87590[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3871)}), listed({Value(1.0), TX(4535)})}; invoke(t87589, NM(251), SITE(55799), t87590, uint32_t(6)); }); }), Value(1.0)}; invoke(t87587, NM(152), SITE(55800), t87588, uint32_t(6)); }); });
{ double a2_44510 = (std::floor((l_44495 / 0.09)) * 0.09);
for (; (a2_44510 < r_44496); (void)(a2_44510 = (a2_44510 + 0.09))) {
(void)({ const Value t87592 = p2_44507; ({ const Value t87593[] = {listed({listed({Value(a2_44510), Value((-0.41))}), listed({Value((a2_44510 + 0.045)), Value((-0.3))})}), TX(4536), Value(0.008)}; invoke(t87592, NM(198), SITE(55801), t87593, uint32_t(3)); }); });
} }
(void)({ const Value t87594 = p2_44507; ({ const Value t87595[] = {Value(l_44495), Value((-0.1)), Value(W9_44497), Value(0.1), TX(1687), Value(1.0)}; invoke(t87594, NM(152), SITE(55802), t87595, uint32_t(6)); }); });
{ double a2_44511 = (std::floor((l_44495 / 0.075)) * 0.075);
for (; (a2_44511 < r_44496); (void)(a2_44511 = (a2_44511 + 0.075))) {
(void)({ const Value t87597 = p2_44507; ({ const Value t87598[] = {Value((a2_44511 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4534), Value(0.0)}; invoke(t87597, NM(152), SITE(55803), t87598, uint32_t(6)); }); });
} }
(void)({ const Value t87599 = p2_44507; ({ const Value t87600[] = {listed({listed({Value(l_44495), Value(0.0)}), listed({Value(r_44496), Value(0.0)})}), TX(1712), Value(0.014)}; invoke(t87599, NM(198), SITE(55804), t87600, uint32_t(3)); }); });
{ double a2_44512 = ((std::floor((l_44495 / 1.5)) * 1.5) + 0.4);
for (; (a2_44512 < r_44496); (void)(a2_44512 = (a2_44512 + 1.5))) {
(void)({ const Value t87602 = p2_44507; ({ const Value t87603[] = {Value(a2_44512), Value((-0.29)), Value(0.07), Value(0.19), TX(22), Value(1.0)}; invoke(t87602, NM(152), SITE(55805), t87603, uint32_t(6)); }); });
} }
double f3_44509 = Jmod((num(t_44490) * 0.9), 1.0);
{ double a2_44513 = (std::floor((l_44495 / 0.8)) * 0.8); double n3_44514 = 0.0;
for (; (a2_44513 < r_44496); (void)(a2_44513 = (a2_44513 + 0.8)), (n3_44514 = (n3_44514 + 1.0))) {
{
double u_44515 = Jmod((f3_44509 + (n3_44514 * 0.37)), 1.0);
(void)({ const Value t87605 = p2_44507; ({ const Value t87606[] = {listed({listed({Value((a2_44513 + 0.3)), Value(((-0.14) - (u_44515 * 0.1)))}), listed({Value((a2_44513 + 0.3)), Value(((-0.2) - (u_44515 * 0.1)))})}), glue({TX(4537), Value((0.28 * std::sin((u_44515 * M_PI)))), TX(21)}), Value(0.01)}; invoke(t87605, NM(198), SITE(55806), t87606, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 167254
Value w6063(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_44521 = c.fn->held_()[0]; const bool marta_44528 = truthy(c.fn->held_()[1]); const Value mx_44524 = c.fn->held_()[2]; const Value hy2_44522 = c.fn->held_()[3]; const Value r_44523 = c.fn->held_()[4]; const double wait_44526 = num(c.fn->held_()[5]); const double from3_44529 = num(c.fn->held_()[6]); const bool one9_44527 = truthy(c.fn->held_()[7]); const Value c2_44516 = c.fn->held_()[8]; const Value pose3_44525 = c.fn->held_()[9]; const Value gun_44531 = c.fn->held_()[10]; const double CLICK_44532 = num(c.fn->held_()[11]); const Value up6_44520 = c.fn->held_()[12]; const Value n3_44518 = c.fn->held_()[13]; const Value G17_44517 = c.fn->held_()[14];  Value t_44535 = c[0]; 
bool off3_44536 = (less(t_44535, Value(0.95), 1) && less(t_44535, Value(2.98), 0)); Value a2_44537 = ({ const Value t87615[] = {t_44535, Value(0.95), Value(1.25)}; call(G.S21_5483, undefined, t87615, uint32_t(3)); }); double roll4_44538 = Jmax(0.0, (num(t_44535) - 1.32)); Value ox_44539 = ({ Value t87618 = add(hx7_44521, Value((num(a2_44537) * 0.1))); add(t87618, Value((marta_44528 ? ({ double t87617 = (num(add(mx_44524, Value(0.62))) - num(hx7_44521)); (t87617 * num(({ const Value t87616[] = {t_44535, Value(1.35), Value(2.2)}; call(G.S21_5483, undefined, t87616, uint32_t(3)); }))); }) : (((1.55 * roll4_44538) * roll4_44538) / 1.1)))); }); Value fall3_44540 = ({ const Value t87619[] = {Value(((num(t_44535) - 1.02) / 0.28))}; call(G.clamp42_5480, undefined, t87619, uint32_t(1)); }); Value oy_44541 = ({ const Value t87620[] = {hy2_44522, r_44523, Value((num(fall3_44540) * num(fall3_44540)))}; call(G.mix27_5479, undefined, t87620, uint32_t(3)); }); Value u_44542 = ({ const Value t87621[] = {t_44535, Value(1.95), Value(2.6)}; call(G.S21_5483, undefined, t87621, uint32_t(3)); }); Value nx_44543 = ({ const Value t87622[] = {Value(wait_44526), hx7_44521, u_44542}; call(G.mix27_5479, undefined, t87622, uint32_t(3)); }); Value ny_44544 = ({ const Value t87623[] = {r_44523, hy2_44522, ({ const Value t87624[] = {t_44535, Value(2.62), Value(2.96)}; call(G.S21_5483, undefined, t87624, uint32_t(3)); })}; call(G.mix27_5479, undefined, t87623, uint32_t(3)); }); double end_44545 = (from3_44529 + (one9_44527 ? 1.2 : (5.0 * G.NUT2_5486)));
Value m3_44546 = ({ Value t87625 = get(c2_44516, NM(936), SITE(55823)); Value t87626 = (marta_44528 ? listed({listed({Value(0.0), mx_44524, pose3_44525, gun_44531}), listed({Value(0.95), mx_44524, pose3_44525}), listed({Value(1.35), mx_44524, TX(807)}), listed({Value(1.9), mx_44524, TX(3977)}), listed({Value(3.0), mx_44524, pose3_44525}), listed({Value(3.95), mx_44524, pose3_44525, made(SHAPE(118), {TX(3079)})}), listed({Value(4.8), mx_44524, pose3_44525})}) : listed({listed({Value(0.0), mx_44524, pose3_44525, gun_44531}), listed({Value(0.95), mx_44524, pose3_44525}), listed({Value(1.35), mx_44524, TX(807)}), listed({Value(1.9), mx_44524, TX(3977)}), listed({Value(from3_44529), mx_44524, pose3_44525, gun_44531}), listed({Value(end_44545), mx_44524, TX(861)})})); f5622(t_44535, t87625, t87626, made(SHAPE(209), {Value((-1.0))})); });
if (less(t_44535, Value(0.95), 0)) {
{
Value q2_44549 = (one9_44527 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t87627[] = {({ const Value t87628[] = {Value(std::floor((num(t_44535) / G.NUT_5485))), Value(0.0), Value(4.0)}; call(G.clamp42_5480, undefined, t87628, uint32_t(3)); })}; call(G.nutAt_5487, undefined, t87627, uint32_t(1)); }));
(void)({ Value t87631 = ({ Value t87629 = add(hx7_44521, Value(0.22)); add(t87629, element(q2_44549, 0.0)); }); f5623(m3_44546, t87631, ({ Value t87630 = add(hy2_44522, Value(0.02)); add(t87630, element(q2_44549, 1.0)); }), undefined); });
}
} else {
if (less(t_44535, Value(1.35), 0)) {
(void)({ double t87633 = ({ Value t87632 = add(ox_44539, Value((num(r_44523) * 0.55))); Jmin(num(t87632), (num(mx_44524) - 0.1)); }); Value t87634 = add(oy_44541, Value(0.06)); f5623(m3_44546, Value(t87633), t87634, made(SHAPE(897), {Value(1.0)})); });
} else {
if (truthy(({ const Value t87635[] = {t_44535, Value(1.9), Value(3.0)}; call(G.on8_5484, undefined, t87635, uint32_t(3)); }))) {
(void)({ Value t87636 = add(nx_44543, Value((num(r_44523) * 0.7))); Value t87637 = add(ny_44544, Value(0.05)); f5623(m3_44546, t87636, t87637, made(SHAPE(897), {Value(1.0)})); });
} else {
if (((marta_44528 && less(t_44535, Value(3.0), 3)) && less(t_44535, Value(3.95), 0))) {
{
Value q2_44550 = f6064(((num(t_44535) - 3.0) / 0.19), one9_44527);
(void)({ Value t87640 = ({ Value t87638 = add(hx7_44521, Value(0.05)); add(t87638, element(q2_44550, 0.0)); }); f5623(m3_44546, t87640, ({ Value t87639 = add(hy2_44522, element(q2_44550, 1.0)); add(t87639, Value((0.012 * std::sin((num(t_44535) * 40.0))))); }), undefined); });
}
} else {
if ((marta_44528 && less(t_44535, Value(3.95), 3))) {
(void)({ Value t87645 = add(hx7_44521, Value(0.3)); f5623(m3_44546, t87645, Value(({ Value t87644 = ({ Value t87642 = add(hy2_44522, Value(0.06)); add(t87642, Value((0.09 * num(({ const Value t87641[] = {t_44535, Value(4.0), Value(4.33)}; call(G.S21_5483, undefined, t87641, uint32_t(3)); }))))); }); (num(t87644) - (0.15 * num(({ const Value t87643[] = {Value(((num(t_44535) - 4.35) / (CLICK_44532 - 4.35)))}; call(G.clamp42_5480, undefined, t87643, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t87646[] = {t_44535, Value(from3_44529), Value(end_44545)}; call(G.on8_5484, undefined, t87646, uint32_t(3)); }))) {
{
Value q2_44551 = f6064(({ double t87647 = (num(t_44535) - from3_44529); (t87647 / G.NUT2_5486); }), one9_44527);
(void)({ Value t87650 = ({ Value t87648 = add(hx7_44521, Value(0.22)); add(t87648, element(q2_44551, 0.0)); }); f5623(m3_44546, t87650, ({ Value t87649 = add(hy2_44522, Value(0.02)); add(t87649, element(q2_44551, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1002), {made(SHAPE(1003), {up6_44520, (off3_44536 ? listed({n3_44518}) : null)}), up6_44520, up6_44520, listed({m3_44546}), listed({Value(function(w6065, "", 1, {t_44535, hx7_44521, hy2_44522, G17_44517, Value(off3_44536), ox_44539, oy_44541, r_44523, n3_44518, c2_44516, nx_44543, ny_44544, Value(wait_44526)}, 2))})});
}
// function 167330
Value w6086(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44608 = c.fn->held_()[0];  Value p3_44618 = c[0]; 
return ({ const Value t87785[] = {p3_44618, made(SHAPE(899), {Value(less(t_44608, Value(1.0), 1))})}; call(G.pan_1741, undefined, t87785, uint32_t(2)); });
}
// name 70
Value w6431(const Call& c) { (void)c; Value self = c.self;    Value kind3_45885 = c[0]; 
return element(element(get(self, NM(581), SITE(59346)), kind3_45885), 1.0);
}
// function 429
Value w6464(const Call& c) { (void)c;   const Value a2_45972 = c.fn->held_()[0]; Box* l_45970 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_45973 = c[0]; Value i_45974 = c[1]; 
if (equal(q2_45973, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_45975 = ({ const Value t91822 = element(a2_45972, (num(i_45974) - 1.0)); !t91822.none() ? t91822 : q2_45973; }); Value r_45976 = ({ const Value t91823 = element(a2_45972, add(i_45974, Value(1.0))); !t91823.none() ? t91823 : q2_45973; });
(void)({ Value t91825 = l_45970->v; ({ const double t91824 = (num(add(add(p_45975, Value((2.0 * num(q2_45973)))), r_45976)) / 4.0); put(t91825, i_45974, Value(t91824)); t91824; }); });
return undefined;
}
// constructor 694
Value w6505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46111 = c[0]; 
(void)({ const Value t92101 = ({ const Value t92100[] = {el2_46111}; construct(G.Surface_48, t92100, uint32_t(1)); }); set(self, NM(77), t92101, SITE(59995)); t92101; });
(void)({ const Value t92102 = null; set(self, NM(2370), t92102, SITE(59996)); t92102; });
(void)({ const Value t92103 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(789), t92103, SITE(59997)); t92103; });
return self;
}
// function 790
Value w6524(const Call& c) { (void)c;   const double cols2_46183 = num(c.fn->held_()[0]); const Value cw_46189 = c.fn->held_()[1]; const Value one9_46182 = c.fn->held_()[2]; const double y02_46200 = num(c.fn->held_()[3]); const double ch2_46197 = num(c.fn->held_()[4]);  Value i_46208 = c[0]; 
return listed({Value(({ double t92339 = Jmod(num(i_46208), cols2_46183); (t92339 * num(add(cw_46189, Value((truthy(one9_46182) ? 11.0 : 14.0))))); })), Value((y02_46200 + (double(i32((num(i_46208) / cols2_46183)) | i32(0.0)) * ch2_46197)))});
}
// function 2678
Value w6697(const Call& c) { (void)c;     Value q2_47333 = c[0]; 
return listed({element(q2_47333, 0.0), element(q2_47333, 1.0), add(element(q2_47333, 5.0), Value(2.0))});
}
// function 2831
Value w6711(const Call& c) { (void)c;   const Value p_47435 = c.fn->held_()[0];  const Value t95321 = listOf(c[0]); Value c2_47446 = element(t95321, 0.0); Value on13_47447 = element(t95321, 1.0); Value i_47448 = c[1]; 
return ({ const Value t95322 = p_47435; ({ const Value t95323[] = {Value(((-20.0) + (num(i_47448) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_47447) ? c2_47446 : TX(5225))}; invoke(t95322, NM(107), SITE(62042), t95323, uint32_t(6)); }); });
}
// function 2940
Value w6722(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47505 = c.fn->held_()[0]; const Value clk2_46397 = c.fn->held_()[1]; const Value clamp54_46399 = c.fn->held_()[2]; const Value N8_47510 = c.fn->held_()[3]; const Value hub2_47511 = c.fn->held_()[4];  Value f3_47512 = c[0]; Value i_47513 = c[1]; 
const Value t95488 = listOf(element(get(self, NM(1182), SITE(62140)), i_47513)); Value X_47514 = element(t95488, 0.0); Value y_47515 = element(t95488, 1.0);
(void)({ const Value t95489 = p_47505; ({ const Value t95490[] = {X_47514, y_47515, ({ const Value t95491[] = {Value(((-56.0) + (112.0 * num(({ const Value t95492[] = {f3_47512, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t95492, uint32_t(3)); })))))}; call(clk2_46397, undefined, t95491, uint32_t(1)); }), TX(5252), Value(19.0), Value(2.4), N8_47510, Value(0.0), made(SHAPE(1169), {Value(1.0)})}; invoke(t95489, NM(579), SITE(62141), t95490, uint32_t(9)); }); });
(void)({ const Value t95493 = p_47505; ({ const Value t95494[] = {X_47514, y_47515, Value(5.4), hub2_47511}; invoke(t95493, NM(246), SITE(62142), t95494, uint32_t(4)); }); });
return undefined;
}
// hear 3917
Value w6768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47778 = c[0]; Value px3_47779 = c[1]; Value py2_47780 = c[2]; 
Value q2_47781 = get(self, NM(535), SITE(62435));
if (truthy(({ const Value t96000 = ({ const Value t95997 = q2_47781; !truthy(t95997) ? t95997 : Value(!equal(s2_47778, TX(2))); }); !truthy(t96000) ? t96000 : Value(({ double t95999 = ({ double t95998 = (num(px3_47779) - num(get(q2_47781, NM(7), SITE(62436)))); Jhypot(t95998, (num(py2_47780) - num(get(q2_47781, NM(8), SITE(62437))))); }); less(Value(t95999), get(q2_47781, NM(152), SITE(62438)), 0); })); }))) {
{
if (({ Value t96001 = Value(toStr(s2_47778)); equal(t96001, get(q2_47781, NM(927), SITE(62439))); })) {
(void)({ const double t96002 = 1.0; set(q2_47781, NM(2585), Value(t96002), SITE(62440)); t96002; });
}
if (({ Value t96003 = Value(toStr(s2_47778)); equal(t96003, get(q2_47781, NM(35), SITE(62441))); })) {
(void)({ const double t96004 = 1.0; set(q2_47781, NM(2586), Value(t96004), SITE(62442)); t96004; });
}
}
}
return undefined;
}
// pos 5514
Value w6921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48646 = c[0]; Value r_48647 = c[1]; 
Value f3_48648 = ({ const Value t98324[] = {Value((num(r_48647) / num(get(S37_48646, NM(303), SITE(63938)))))}; call(G.clamp2_100, undefined, t98324, uint32_t(1)); }); const Value t98327 = listOf(({ const Value t98325 = self; ({ const Value t98326[] = {f3_48648, Value(1.0)}; invoke(t98325, NM(53), SITE(63939), t98326, uint32_t(2)); }); })); Value a2_48649 = element(t98327, 0.0); Value b_48650 = element(t98327, 1.0);
return (less(f3_48648, Value(0.34), 0) ? listed({add(a2_48649, Value(6.0)), add(b_48650, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_48649, Value(3.0)), ({ Value t98328 = add(b_48650, Value(8.0)); add(t98328, Value((num(f3_48648) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// pos 5744
Value w6944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48769 = c[0]; Value r_48770 = c[1]; 
Value f3_48771 = ({ const Value t98668[] = {Value((num(r_48770) / num(get(S37_48769, NM(303), SITE(64157)))))}; call(G.clamp2_100, undefined, t98668, uint32_t(1)); });
return listed({add(({ const Value t98669 = self; ({ const Value t98670[] = {f3_48771}; invoke(t98669, NM(108), SITE(64158), t98670, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t98671 = self; ({ const Value t98672[] = {f3_48771}; invoke(t98671, NM(256), SITE(64159), t98672, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// back 5771
Value w6948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48781 = c[0]; Value S37_48782 = c[1]; Value D10_48783 = c[2]; 
(void)({ const Value t98691 = p_48781; ({ const Value t98692[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t98693 = p_48781; ({ const Value t98694[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6199), TX(6200), TX(6201)}; invoke(t98693, NM(1092), SITE(64178), t98694, uint32_t(7)); }); }), TX(6202), Value(1.4)}; invoke(t98691, NM(107), SITE(64179), t98692, uint32_t(8)); }); });

(void)f6949(Value((-62.0)), Value(4.0), Value(76.0), p_48781);
for (Walk t98695(get(self, NM(215), SITE(64180))); t98695.next();) { const Value t98696 = listOf(t98695.now()); Value x_48788 = element(t98696, 0.0); Value y_48789 = element(t98696, 1.0); Value r_48790 = element(t98696, 2.0);
(void)f6949(x_48788, y_48789, r_48790, p_48781);
}
(void)({ const Value t98697 = p_48781; ({ const Value t98698[] = {S37_48782, Value(72.0), made(SHAPE(1156), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6203), TX(6203), TX(6204)}), TX(6205)})}; invoke(t98697, NM(2566), SITE(64181), t98698, uint32_t(3)); }); });
(void)({ const Value t98699 = p_48781; ({ const Value t98700[] = {S37_48782, get(S37_48782, NM(1126), SITE(64182)), get(S37_48782, NM(303), SITE(64183)), Value(73.0), Value(2.6), TX(6205)}; invoke(t98699, NM(929), SITE(64184), t98700, uint32_t(6)); }); });
(void)({ const Value t98701 = p_48781; ({ const Value t98702[] = {S37_48782, Value(51.0), Value(13.0), TX(6203), made(SHAPE(1157), {G.TALL_128, TX(5773)})}; invoke(t98701, NM(2567), SITE(64185), t98702, uint32_t(5)); }); });
(void)({ const Value t98703 = p_48781; ({ const Value t98704[] = {add(TX(5335), get(S37_48782, NM(2568), SITE(64186))), Value((-62.0)), Value(34.0), Value(8.0), TX(6206)}; invoke(t98703, NM(103), SITE(64187), t98704, uint32_t(5)); }); });
for (Walk t98705(listed({listed({Value(0.0), TX(5294)}), listed({Value(1.0), TX(5292)}), listed({Value(5.0), TX(5337)})})); t98705.next();) { const Value t98706 = listOf(t98705.now()); Value i_48791 = element(t98706, 0.0); Value n3_48792 = element(t98706, 1.0);
(void)({ const Value t98707 = p_48781; ({ Arr* t98708 = array(4); spread(t98708, element(get(self, NM(215), SITE(64188)), i_48791)); t98708->push(Value((-120.0))); t98708->push(Value(120.0)); t98708->push(made(SHAPE(1187), {Value(4.0), n3_48792, TX(6203), TX(6207), Value(0.8), Value(7.6), Value(0.58)})); const Value t98708r = invoke(t98707, NM(87), SITE(64189), t98708->a, uint32_t(t98708->n)); keep(t98708); t98708r; }); });
}
(void)({ const Value t98709 = p_48781; ({ const Value t98710[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(4012), TX(6208)}; invoke(t98709, NM(107), SITE(64190), t98710, uint32_t(7)); }); });
return undefined;
}
// function 5836
Value w6954(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48809 = c.fn->held_()[0];  Value f3_48814 = c[0]; Value i_48815 = c[1]; 
Value a2_48816 = ({ const Value t98811[] = {Value(((-76.0) + (num(i_48815) * 38.0)))}; call(G.clk_101, undefined, t98811, uint32_t(1)); });
(void)({ const Value t98812 = p_48809; ({ const Value t98813[] = {Value((std::cos(num(a2_48816)) * 68.0)), Value((4.0 + (std::sin(num(a2_48816)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), f3_48814, TX(5248), Value(0.12)}; invoke(t98812, NM(2571), SITE(64246), t98813, uint32_t(8)); }); });
return undefined;
}
// function 8228
Value w7233(const Call& c) { (void)c;   const Value b_50047 = c.fn->held_()[0]; const Value a2_50049 = c.fn->held_()[1]; const Value i_50048 = c.fn->held_()[2];  Value v_50050 = c[0]; 
return Value((less(v_50050, b_50047, 2) && less(v_50050, ({ const Value t101943 = element(a2_50049, (num(i_50048) - 1.0)); truthy(t101943) ? t101943 : Value(0.0); }), 1)));
}
// draw 8411
Value w7263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50122 = c[0]; Value b_50123 = c[1]; Value L3_50124 = c[2]; Value soil_50125 = c[3]; Value hor_50126 = c[4]; Value t102137 = c[5]; if (t102137.undef()) t102137 = TX(2); Value name_50127 = t102137; Value t102138 = c[6]; if (t102138.undef()) t102138 = Value(1.0); Value seed2_50128 = t102138; Value t102139 = c[7]; if (t102139.undef()) t102139 = ({ Value t102140 = get(b_50123, NM(8), SITE(67275)); add(t102140, Value((num(get(b_50123, NM(197), SITE(67276))) * 0.5))); }); Value mid5_50129 = t102139; 
if (less(get(self, NM(158), SITE(67277)), Value(0.0), 2)) {
return undefined;
}
double a2_50130 = ({ double t102142 = ({ Value t102141 = get(self, NM(158), SITE(67278)); (num(t102141) * num(get(self, NM(158), SITE(67279)))); }); (t102142 * (3.0 - (2.0 * num(get(self, NM(158), SITE(67280)))))); }); Value top3_50131 = ({ const Value t102143[] = {({ const Value t102147 = ({ Value t102145; t102145 = ({ const Value t102146 = L3_50124; if (t102146.none()) goto L102144; get(t102146, NM(13), SITE(67281)); }); L102144: t102145; }); truthy(t102147) ? t102147 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_222, Value(0.12)}; call(G.mixc_220, undefined, t102143, uint32_t(3)); }); Value low9_50132 = ({ const Value t102148[] = {({ const Value t102152 = ({ Value t102150; t102150 = ({ const Value t102151 = L3_50124; if (t102151.none()) goto L102149; get(t102151, NM(289), SITE(67282)); }); L102149: t102150; }); truthy(t102152) ? t102152 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_222, Value(0.12)}; call(G.mixc_220, undefined, t102148, uint32_t(3)); }); Value g_50133 = ({ const Value t102153[] = {({ const Value t102154 = soil_50125; truthy(t102154) ? t102154 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_222, Value(0.12)}; call(G.mixc_220, undefined, t102153, uint32_t(3)); }); Value y_50134 = ({ Value t102155 = get(b_50123, NM(8), SITE(67283)); add(t102155, Value((num(get(b_50123, NM(197), SITE(67284))) * num(hor_50126)))); });
(void)({ const Value t102156 = x_50122; invoke(t102156, NM(31), SITE(67285), nullptr, uint32_t(0)); });
(void)({ const Value t102157 = x_50122; invoke(t102157, NM(174), SITE(67286), nullptr, uint32_t(0)); });
(void)({ const Value t102158 = x_50122; ({ const Value t102159[] = {get(b_50123, NM(7), SITE(67287)), get(b_50123, NM(8), SITE(67288)), get(b_50123, NM(4), SITE(67289)), get(b_50123, NM(197), SITE(67290))}; invoke(t102158, NM(229), SITE(67291), t102159, uint32_t(4)); }); });
(void)({ const Value t102160 = x_50122; invoke(t102160, NM(305), SITE(67292), nullptr, uint32_t(0)); });
Value q2_50136 = ({ const Value t102161 = x_50122; ({ const Value t102162[] = {Value(0.0), get(b_50123, NM(8), SITE(67293)), Value(0.0), ({ Value t102163 = get(b_50123, NM(8), SITE(67294)); add(t102163, get(b_50123, NM(197), SITE(67295))); })}; invoke(t102161, NM(280), SITE(67296), t102162, uint32_t(4)); }); }); double h4_50137 = Jmin(0.96, Jmax(0.06, num(hor_50126)));
for (Walk t102164(listed({listed({Value(0.0), top3_50131}), listed({Value((h4_50137 * 0.62)), ({ const Value t102166[] = {top3_50131, low9_50132, Value(0.55)}; call(G.mixc_220, undefined, t102166, uint32_t(3)); })}), listed({Value((h4_50137 * 0.9)), low9_50132}), listed({Value(Jmin(1.0, (h4_50137 + 0.07))), ({ const Value t102167[] = {low9_50132, g_50133, Value(0.62)}; call(G.mixc_220, undefined, t102167, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_50137 + 0.2))), g_50133}), listed({Value(1.0), ({ const Value t102168[] = {g_50133, G.NIGHT_222, Value(0.38)}; call(G.mixc_220, undefined, t102168, uint32_t(3)); })})})); t102164.next();) { const Value t102165 = listOf(t102164.now()); Value p_50142 = element(t102165, 0.0); Value c2_50143 = element(t102165, 1.0);
(void)({ const Value t102169 = q2_50136; ({ const Value t102170[] = {Value(Jmin(1.0, num(p_50142))), ({ const Value t102171[] = {c2_50143, Value(a2_50130)}; call(G.rgb2_221, undefined, t102171, uint32_t(2)); })}; invoke(t102169, NM(43), SITE(67297), t102170, uint32_t(2)); }); });
}
(void)({ const Value t102172 = q2_50136; set(x_50122, NM(25), t102172, SITE(67298)); t102172; });
(void)({ const Value t102173 = x_50122; ({ const Value t102174[] = {get(b_50123, NM(7), SITE(67299)), get(b_50123, NM(8), SITE(67300)), get(b_50123, NM(4), SITE(67301)), get(b_50123, NM(197), SITE(67302))}; invoke(t102173, NM(44), SITE(67303), t102174, uint32_t(4)); }); });
double R4_50138 = Jmin(num(get(b_50123, NM(4), SITE(67304))), 520.0);
{ double n3_50151 = 0.0;
for (; (n3_50151 < 4.0); (n3_50151 = (n3_50151 + 1.0))) {
(void)({ Value t102181 = ({ Value t102178 = get(b_50123, NM(7), SITE(67305)); add(t102178, Value((({ Value t102177 = get(b_50123, NM(4), SITE(67306)); (num(t102177) * ({ double t102176 = n3_50151; (t102176 + f7264(n3_50151, seed2_50128)); })); }) / 4.0))); }); double t102182 = (num(y_50134) - ({ double t102179 = (num(get(b_50123, NM(197), SITE(67307))) * h4_50137); (t102179 * (0.25 + (0.5 * f7264((n3_50151 + 9.0), seed2_50128)))); })); double t102183 = (R4_50138 * (0.24 + (0.2 * f7264((n3_50151 + 5.0), seed2_50128)))); f7265(t102181, Value(t102182), t102183, (R4_50138 * 0.06), ({ const Value t102180[] = {low9_50132, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_220, undefined, t102180, uint32_t(3)); }), 0.22, x_50122, a2_50130); });
} }
{ double n3_50152 = 0.0;
for (; (n3_50152 < 7.0); (n3_50152 = (n3_50152 + 1.0))) {
(void)({ Value t102189 = ({ Value t102187 = get(b_50123, NM(7), SITE(67308)); add(t102187, Value((({ Value t102186 = get(b_50123, NM(4), SITE(67309)); (num(t102186) * ({ double t102185 = n3_50152; (t102185 + f7264((n3_50152 + 20.0), seed2_50128)); })); }) / 7.0))); }); Value t102190 = add(y_50134, Value(((R4_50138 * 0.008) * n3_50152))); double t102191 = (R4_50138 * (0.13 + (0.15 * f7264((n3_50152 + 30.0), seed2_50128)))); double t102192 = (R4_50138 * (0.035 + (0.05 * f7264((n3_50152 + 40.0), seed2_50128)))); f7265(t102189, t102190, t102191, t102192, ({ const Value t102188[] = {g_50133, (truthy(double(i32(n3_50152) & i32(1.0))) ? G.NIGHT_222 : low9_50132), Value((0.28 + (0.25 * f7264((n3_50152 + 50.0), seed2_50128))))}; call(G.mixc_220, undefined, t102188, uint32_t(3)); }), 0.7, x_50122, a2_50130); });
} }
{ double n3_50153 = 0.0;
for (; (n3_50153 < 5.0); (n3_50153 = (n3_50153 + 1.0))) {
(void)({ Value t102199 = ({ Value t102195 = get(b_50123, NM(7), SITE(67310)); add(t102195, Value(({ Value t102194 = get(b_50123, NM(4), SITE(67311)); (num(t102194) * f7264((n3_50153 + 60.0), seed2_50128)); }))); }); Value t102200 = add(y_50134, Value(({ double t102197 = (num(({ Value t102196 = get(b_50123, NM(8), SITE(67312)); add(t102196, get(b_50123, NM(197), SITE(67313))); })) - num(y_50134)); (t102197 * (0.3 + (0.6 * f7264((n3_50153 + 70.0), seed2_50128)))); }))); double t102201 = (R4_50138 * (0.22 + (0.2 * f7264((n3_50153 + 80.0), seed2_50128)))); double t102202 = (R4_50138 * (0.05 + (0.05 * f7264((n3_50153 + 90.0), seed2_50128)))); f7265(t102199, t102200, t102201, t102202, ({ const Value t102198[] = {g_50133, (truthy(double(i32(n3_50153) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_222), Value(0.16)}; call(G.mixc_220, undefined, t102198, uint32_t(3)); }), 0.5, x_50122, a2_50130); });
} }
if (truthy(name_50127)) {
{
(void)({ const double t102203 = a2_50130; set(x_50122, NM(45), Value(t102203), SITE(67314)); t102203; });
(void)({ const Value t102204 = TX(11); set(x_50122, NM(28), t102204, SITE(67315)); t102204; });
(void)({ const Value t102205 = TX(2477); set(x_50122, NM(1790), t102205, SITE(67316)); t102205; });
(void)({ const Value t102207 = ({ const Value t102206[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t102206, uint32_t(2)); }); set(x_50122, NM(24), t102207, SITE(67317)); t102207; });
(void)({ const Value t102208 = TX(6499); set(x_50122, NM(33), t102208, SITE(67318)); t102208; });
(void)({ const double t102209 = 8.0; set(x_50122, NM(34), Value(t102209), SITE(67319)); t102209; });
(void)({ const Value t102210 = TX(4142); set(x_50122, NM(25), t102210, SITE(67320)); t102210; });
(void)({ const Value t102211 = x_50122; ({ const Value t102212[] = {name_50127, ({ Value t102213 = get(b_50123, NM(7), SITE(67321)); add(t102213, Value((num(get(b_50123, NM(4), SITE(67322))) / 2.0))); }), Value((num(mid5_50129) - 12.0))}; invoke(t102211, NM(29), SITE(67323), t102212, uint32_t(3)); }); });
}
}
(void)({ const Value t102214 = x_50122; invoke(t102214, NM(38), SITE(67324), nullptr, uint32_t(0)); });
return undefined;
}
// soilOf 8631
Value w7286(const Call& c) { Globals& G = *now_; (void)c;     Value land2_50223 = c[0]; Value R4_50224 = c[1]; 
return ({ const Value t102325 = ({ const Value t102324 = get(R4_50224, NM(1313), SITE(67370)); truthy(t102324) ? t102324 : ({ Value t102321; t102321 = ({ const Value t102323 = ({ Value t102322 = G.DIRT_255; element(t102322, get(land2_50223, NM(49), SITE(67371))); }); if (t102323.none()) goto L102320; get(t102323, NM(188), SITE(67372)); }); L102320: t102321; }); }); truthy(t102325) ? t102325 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// function 12142
Value w7514(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_51401 = c.fn->held_()[0]; const double up6_51394 = num(c.fn->held_()[1]);  Value q2_51403 = c[0]; Value e_51404 = c[1]; 
return ({ const Value t104575[] = {element(n3_51401, e_51404), q2_51403, Value(up6_51394)}; call(G.mix3_225, undefined, t104575, uint32_t(3)); });
}
// function 13511
Value w7657(const Call& c) { (void)c;     Value x_52104 = c[0]; 
double a2_52105 = std::fabs(num(x_52104));
return Value(((a2_52105 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_52105 - 9.4) * 0.6)))));
}
// function 13829
Value w7712(const Call& c) { (void)c;     Value x_52360 = c[0]; 
return ({ const Value t107065 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t107066[] = {Value(function(w7713, "", 2, {x_52360}, 2))}; invoke(t107065, NM(490), SITE(70618), t107066, uint32_t(1)); }); });
}
// refuge 14309
Value w7749(const Call& c) { Globals& G = *now_; (void)c;     Value K_52524 = c[0]; Value i_52525 = c[1]; Value T5_52526 = c[2]; 
const Value t107449 = K_52524; needObject(t107449); Value c2_52527 = get(t107449, NM(154), SITE(70885)); const Value t107450 = T5_52526; needObject(t107450); Value m3_52528 = get(t107450, NM(250), SITE(70886)); Value X_52529 = get(t107450, NM(108), SITE(70887)); Value y_52530 = get(t107450, NM(8), SITE(70888)); Value mat5_52531 = get(t107450, NM(255), SITE(70889)); double w_52532 = 17.0;
(void)({ const Value t107451 = get(T5_52526, NM(48), SITE(70890)); set(c2_52527, NM(173), t107451, SITE(70891)); t107451; });
(void)({ const double t107452 = 0.8; set(c2_52527, NM(177), Value(t107452), SITE(70892)); t107452; });

(void)({ Value t107454 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_52532), Value(0.0)}), listed({Value((w_52532 + 4.0)), Value((-4.0))})}); f7750(t107454, ({ const Value t107453[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_52531, undefined, t107453, uint32_t(1)); }), c2_52527, X_52529, m3_52528, y_52530); });
(void)({ Value t107456 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_52532), Value(7.5)}), listed({Value(w_52532), Value(0.0)})}); f7750(t107456, ({ const Value t107455[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_52531, undefined, t107455, uint32_t(1)); }), c2_52527, X_52529, m3_52528, y_52530); });
(void)({ Value t107459 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_52532 - 2.0)), Value(11.5)}), listed({Value((w_52532 + 1.0)), Value(7.3)})}); f7750(t107459, (less(get(K_52524, NM(347), SITE(70893)), Value(0.3), 1) ? ({ const Value t107457[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_52531, undefined, t107457, uint32_t(1)); }) : ({ const Value t107458[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_52531, undefined, t107458, uint32_t(1)); })), c2_52527, X_52529, m3_52528, y_52530); });
{ double f3_52539 = 0.0;
for (; (f3_52539 < 2.0); (f3_52539 = (f3_52539 + 1.0))) {
{ double e_52540 = 0.0;
for (; (e_52540 < 6.0); (e_52540 = (e_52540 + 1.0))) {
{
(void)({ const Value t107473 = ({ const Value t107462 = K_52524; ({ const Value t107463[] = {({ const Value t107464[] = {K_52524, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t107465 = get(K_52524, NM(186), SITE(70894)); ({ const Value t107466[] = {({ const Value t107467 = T5_52526; ({ const Value t107468[] = {Value(4.0), Value(({ double t107469 = (e_52540 * 2.0); (t107469 + f3_52539); }))}; invoke(t107467, NM(152), SITE(70895), t107468, uint32_t(2)); }); }), ({ const Value t107470 = T5_52526; ({ const Value t107471[] = {Value(14.0), Value(({ double t107472 = (e_52540 * 2.0); (t107472 + f3_52539); }))}; invoke(t107470, NM(152), SITE(70896), t107471, uint32_t(2)); }); })}; invoke(t107465, NM(284), SITE(70897), t107466, uint32_t(2)); }); }))))}; call(G.lamp_646, undefined, t107464, uint32_t(3)); })}; invoke(t107462, NM(248), SITE(70898), t107463, uint32_t(1)); }); }); set(c2_52527, NM(25), t107473, SITE(70899)); t107473; });
(void)({ const Value t107474 = c2_52527; ({ const Value t107475[] = {add(X_52529, Value(((1.4 + (e_52540 * 2.7)) * num(m3_52528)))), Value((num(y_52530) - ((2.6 + (f3_52539 * 3.2)) * num(m3_52528)))), Value(Jmax(1.0, (1.1 * num(m3_52528)))), Value(Jmax(1.0, (1.3 * num(m3_52528))))}; invoke(t107474, NM(44), SITE(70900), t107475, uint32_t(4)); }); });
if (less(m3_52528, Value(1.0), 1)) {
{
(void)({ const Value t107477 = ({ const Value t107476[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_52531, undefined, t107476, uint32_t(1)); }); set(c2_52527, NM(25), t107477, SITE(70901)); t107477; });
(void)({ const Value t107478 = c2_52527; ({ const Value t107479[] = {add(X_52529, Value(((0.9 + (e_52540 * 2.7)) * num(m3_52528)))), Value((num(y_52530) - ((2.6 + (f3_52539 * 3.2)) * num(m3_52528)))), Value((0.45 * num(m3_52528))), Value((1.3 * num(m3_52528)))}; invoke(t107478, NM(44), SITE(70902), t107479, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t107481 = ({ const Value t107480[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_52531, undefined, t107480, uint32_t(1)); }); set(c2_52527, NM(25), t107481, SITE(70903)); t107481; });
if (less(m3_52528, Value(0.7), 1)) {
(void)({ const Value t107482 = c2_52527; ({ const Value t107483[] = {add(X_52529, Value((7.9 * num(m3_52528)))), Value((num(y_52530) - (2.3 * num(m3_52528)))), Value((1.3 * num(m3_52528))), Value((2.3 * num(m3_52528)))}; invoke(t107482, NM(44), SITE(70904), t107483, uint32_t(4)); }); });
}
(void)({ Value t107484 = add(X_52529, Value(((w_52532 + 2.5) * num(m3_52528)))); f238(K_52524, t107484, y_52530, Value(Jmax(num(m3_52528), 0.8)), 8.0, get(i_52525, NM(131), SITE(70905))); });
return undefined;
}
// tourers 15611
Value w7843(const Call& c) { Globals& G = *now_; (void)c;     Value K_53179 = c[0]; Value q2_53180 = c[1]; Value T5_53181 = c[2]; 
const Value t109524 = K_53179; needObject(t109524); Value c2_53182 = get(t109524, NM(154), SITE(72414));
{ double j_53183 = 0.0;
for (; (j_53183 < 4.0); (j_53183 = (j_53183 + 1.0))) {
{
Value a2_53184 = ({ const Value t109526[] = {K_53179, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t109527 = T5_53181; ({ const Value t109528[] = {Value(1.0)}; invoke(t109527, NM(152), SITE(72415), t109528, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t109526, uint32_t(5)); }); double X_53185 = ({ Value t109531 = ({ Value t109529 = get(q2_53180, NM(77), SITE(72416)); add(t109529, get(a2_53184, NM(7), SITE(72417))); }); (num(t109531) - (({ Value t109530 = get(a2_53184, NM(139), SITE(72418)); (num(t109530) * j_53183); }) * 3.4)); }); const Value t109534 = listOf(({ const Value t109532 = T5_53181; ({ const Value t109533[] = {Value(X_53185)}; invoke(t109532, NM(53), SITE(72419), t109533, uint32_t(1)); }); })); Value x_53186 = element(t109534, 0.0); Value y_53187 = element(t109534, 1.0);
(void)({ const Value t109535 = K_53179; ({ const Value t109536[] = {Value(X_53185), get(q2_53180, NM(133), SITE(72420)), ({ Obj* t109537 = object(7); copyInto(t109537, ({ const Value t109538 = K_53179; ({ const Value t109539[] = {({ Value t109540 = get(q2_53180, NM(135), SITE(72421)); add(t109540, Value(j_53183)); })}; invoke(t109538, NM(368), SITE(72422), t109539, uint32_t(1)); }); })); t109537->put(NM(136), Value(({ double t109541 = (num(get(a2_53184, NM(105), SITE(72423))) * 4.0); (t109541 + j_53183); }))); t109537->put(NM(139), get(a2_53184, NM(139), SITE(72424))); t109537->put(NM(57), TX(660)); t109537->put(NM(98), Value(3.0)); t109537->put(NM(99), ({ Value t109542 = G.HATS_654; element(t109542, j_53183); })); t109537->put(NM(163), TX(424)); Value{t109537}; })}; invoke(t109535, NM(151), SITE(72425), t109536, uint32_t(3)); }); });
(void)({ const Value t109545 = ({ const Value t109543 = T5_53181; ({ const Value t109544[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t109543, NM(176), SITE(72426), t109544, uint32_t(1)); }); }); set(c2_53182, NM(173), t109545, SITE(72427)); t109545; });
(void)({ const double t109546 = 1.0; set(c2_53182, NM(177), Value(t109546), SITE(72428)); t109546; });
(void)({ const Value t109547 = c2_53182; invoke(t109547, NM(174), SITE(72429), nullptr, uint32_t(0)); });
(void)({ const Value t109548 = c2_53182; ({ const Value t109549[] = {Value((num(x_53186) - (0.85 * num(get(T5_53181, NM(250), SITE(72430)))))), add(y_53187, Value(0.4))}; invoke(t109548, NM(181), SITE(72431), t109549, uint32_t(2)); }); });
(void)({ const Value t109550 = c2_53182; ({ const Value t109551[] = {add(x_53186, Value((0.85 * num(get(T5_53181, NM(250), SITE(72432)))))), add(y_53187, Value(0.4))}; invoke(t109550, NM(180), SITE(72433), t109551, uint32_t(2)); }); });
(void)({ const Value t109552 = c2_53182; invoke(t109552, NM(178), SITE(72434), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// over3 17614
Value w7983(const Call& c) { (void)c;     Value first3_54299 = c[0]; 
return Value(function(w7984, "", 9, {first3_54299}, 2));
}
// has 17619
Value w7988(const Call& c) { (void)c;   const Value k_54315 = c.fn->held_()[0];  Value R4_54321 = c[0]; 
return element(R4_54321, k_54315);
}
// tourgroup 19114
Value w8097(const Call& c) { Globals& G = *now_; (void)c;     Value K_54819 = c[0]; Value q2_54820 = c[1]; Value T5_54821 = c[2]; 
if (!truthy(({ const Value t113862[] = {K_54819}; call(G.out_742, undefined, t113862, uint32_t(1)); }))) {
return undefined;
}
Value g_54822 = ({ const Value t113863[] = {K_54819, Value(36.0), Value(0.7), Value((num(({ const Value t113864 = T5_54821; ({ const Value t113865[] = {Value(1.0)}; invoke(t113864, NM(152), SITE(75094), t113865, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t113863, uint32_t(4)); }); Value P15_54823 = f128(K_54819, ({ Obj* t113866 = object(3); copyInto(t113866, T5_54821); t113866->put(NM(7), element(({ const Value t113867 = T5_54821; ({ const Value t113868[] = {({ Value t113869 = get(q2_54820, NM(77), SITE(75095)); add(t113869, get(g_54822, NM(7), SITE(75096))); })}; invoke(t113867, NM(53), SITE(75097), t113868, uint32_t(1)); }); }), 0.0)); t113866->put(NM(8), element(({ const Value t113870 = T5_54821; ({ const Value t113871[] = {({ Value t113872 = get(q2_54820, NM(77), SITE(75098)); add(t113872, get(g_54822, NM(7), SITE(75099))); })}; invoke(t113870, NM(53), SITE(75100), t113871, uint32_t(1)); }); }), 1.0)); Value{t113866}; }), undefined);
(void)({ const Value t113873 = K_54819; ({ const Value t113874[] = {({ Value t113875 = get(q2_54820, NM(77), SITE(75101)); add(t113875, get(g_54822, NM(7), SITE(75102))); }), get(q2_54820, NM(133), SITE(75103)), ({ Obj* t113876 = object(4); copyInto(t113876, ({ const Value t113877 = K_54819; ({ const Value t113878[] = {get(q2_54820, NM(135), SITE(75104))}; invoke(t113877, NM(368), SITE(75105), t113878, uint32_t(1)); }); })); t113876->put(NM(138), TX(1015)); t113876->put(NM(139), get(g_54822, NM(139), SITE(75106))); t113876->put(NM(86), TX(6687)); Value{t113876}; })}; invoke(t113873, NM(151), SITE(75107), t113874, uint32_t(3)); }); });
(void)({ const Value t113879 = P15_54823; ({ const Value t113880[] = {listed({listed({listed({Value((0.3 * num(get(g_54822, NM(139), SITE(75108))))), Value(1.9)}), listed({Value((0.3 * num(get(g_54822, NM(139), SITE(75109))))), Value(3.0)})})}), get(P15_54823, NM(254), SITE(75110)), Value(1.0)}; invoke(t113879, NM(261), SITE(75111), t113880, uint32_t(3)); }); });
(void)({ const Value t113881 = P15_54823; ({ const Value t113882[] = {listed({listed({Value(((0.3 * num(get(g_54822, NM(139), SITE(75112)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_54822, NM(139), SITE(75113))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_54822, NM(139), SITE(75114)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t113881, NM(260), SITE(75115), t113882, uint32_t(2)); }); });
{ double e_54824 = 0.0;
for (; (e_54824 < 9.0); (e_54824 = (e_54824 + 1.0))) {
(void)({ const Value t113884 = K_54819; ({ const Value t113885[] = {Value(({ Value t113888 = ({ Value t113886 = get(q2_54820, NM(77), SITE(75116)); add(t113886, get(g_54822, NM(7), SITE(75117))); }); (num(t113888) - ({ Value t113887 = get(g_54822, NM(139), SITE(75118)); (num(t113887) * (1.6 + (e_54824 * 0.8))); })); })), get(q2_54820, NM(133), SITE(75119)), ({ Obj* t113889 = object(6); copyInto(t113889, ({ const Value t113890 = K_54819; ({ const Value t113891[] = {add(({ Value t113892 = get(q2_54820, NM(135), SITE(75120)); add(t113892, Value(e_54824)); }), Value(1.0))}; invoke(t113890, NM(368), SITE(75121), t113891, uint32_t(1)); }); })); t113889->put(NM(136), Value(({ double t113893 = (num(get(g_54822, NM(105), SITE(75122))) * 4.4); (t113893 + (e_54824 * 1.3)); }))); t113889->put(NM(139), get(g_54822, NM(139), SITE(75123))); t113889->put(NM(57), ((Jmod(e_54824, 4.0) == 1.0) ? TX(76) : ((Jmod(e_54824, 4.0) == 3.0) ? TX(665) : ({ 0.0; undefined; })))); t113889->put(NM(98), Value((truthy(Jmod(e_54824, 3.0)) ? 0.0 : 2.0))); t113889->put(NM(99), TX(6660)); Value{t113889}; })}; invoke(t113884, NM(151), SITE(75124), t113885, uint32_t(3)); }); });
} }
return undefined;
}
// species 19663
Value w8137(const Call& c) { (void)c;     Value r_55036 = c[0]; 
return (less(r_55036, Value(0.5), 0) ? listed({TX(86), Value(7.0), Value(13.0)}) : (less(r_55036, Value(0.62), 0) ? listed({TX(1823), Value(13.0), Value(20.0)}) : listed({TX(92), Value(1.5), Value(4.0)})));
}
// over 24853
Value w8482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_56652 = c[0]; 
return (truthy(({ const Value t118644 = get(self, NM(485), SITE(79596)); !truthy(t118644) ? t118644 : Value(less(out10_56652, Value(0.0), 1)); })) ? Value((num(({ const Value t118643[] = {get(self, NM(485), SITE(79595)), out10_56652}; call(G.oursAt_241, undefined, t118643, uint32_t(2)); })) / 3.7)) : out10_56652);
}
// tick 25226
Value w8509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_56812 = c[0]; Value s2_56813 = c[1]; Value v_56814 = c[2]; Value here3_56815 = c[3]; Value moto2_56816 = c[4]; Value flow2_56817 = c[5]; Value R4_56818 = c[6]; Value back5_56819 = c[7]; Value st4_56820 = c[8]; Value calm2_56821 = c[9]; 
(void)({ const Value t119132 = s2_56813; set(self, NM(77), t119132, SITE(80242)); t119132; });
(void)({ const Value t119133 = v_56814; set(self, NM(182), t119133, SITE(80243)); t119133; });
(void)({ const Value t119134 = dt_56812; set(self, NM(2810), t119134, SITE(80244)); t119134; });
(void)({ const Value t119135 = get(st4_56820, NM(56), SITE(80245)); set(self, NM(56), t119135, SITE(80246)); t119135; });
(void)({ const bool t119136 = equal(get(st4_56820, NM(56), SITE(80247)), Value(15.0)); set(self, NM(620), Value(t119136), SITE(80248)); t119136; });
Value w_56822 = get(self, NM(4), SITE(80249)); Value W9_56823 = get(self, NM(105), SITE(80250)); Value u0_56824 = ({ const Value t119137 = self; ({ const Value t119138[] = {here3_56815}; invoke(t119137, NM(2007), SITE(80251), t119138, uint32_t(1)); }); }); bool idler_56825 = (!truthy(get(st4_56820, NM(879), SITE(80252))) && less(v_56814, Value(3.0), 0)); Value hold4_56826 = ({ const Value t119140 = get(here3_56815, NM(471), SITE(80253)); truthy(t119140) ? t119140 : get(({ Value t119139 = get(get(w_56822, NM(78), SITE(80254)), NM(408), SITE(80255)); element(t119139, get(here3_56815, NM(393), SITE(80256))); }), NM(433), SITE(80257)); }); double me_56827 = (num(get(self, NM(58), SITE(80258))) / 2.0); Value l_56828 = get(self, NM(198), SITE(80259));
(void)({ const Value t119141 = ((!truthy(get(st4_56820, NM(879), SITE(80260))) && ((less(get(self, NM(951), SITE(80261)), Value((-0.6)), 1) || less(get(self, NM(552), SITE(80262)), Value(0.0), 3)) || less(v_56814, Value(2.0), 1))) ? Value(1.0) : null); set(self, NM(2846), t119141, SITE(80263)); t119141; });
(void)({ const bool t119144 = (less(get(self, NM(951), SITE(80264)), Value(((std::fabs(num(v_56814)) < 0.5) ? (-0.7) : (-0.35))), 0) && !truthy(({ const Value t119142 = get(self, NM(630), SITE(80265)); ({ const Value t119143[] = {s2_56813}; invoke(t119142, NM(2862), SITE(80266), t119143, uint32_t(1)); }); }))); set(self, NM(1612), Value(t119144), SITE(80267)); t119144; });
bool inLane2_56829 = (!truthy(get(st4_56820, NM(879), SITE(80268))) && less(get(self, NM(951), SITE(80269)), Value((-0.6)), 1));
(void)({ const Value t119151 = ({ const Value t119150 = ({ Value t119146; t119146 = ({ const Value t119147 = w_56822; const Value t119148 = get(t119147, NM(2787), SITE(80270)); if (t119148.none()) goto L119145; ({ const Value t119149[] = {Value(((num(s2_56813) - num(back5_56819)) - 300.0)), add(add(s2_56813, R4_56818), Value(300.0))}; call(t119148, t119147, t119149, uint32_t(2)); }); }); L119145: t119146; }); truthy(t119150) ? t119150 : Value(array()); }); set(self, NM(2787), t119151, SITE(80271)); t119151; });
{
Value shut3_56837 = ({ Value t119153; t119153 = ({ const Value t119154 = get(w_56822, NM(78), SITE(80272)); const Value t119155 = get(t119154, NM(2790), SITE(80273)); if (t119155.none()) goto L119152; ({ const Value t119156[] = {w_56822, dt_56812, made(SHAPE(1406), {s2_56813, v_56814, get(self, NM(58), SITE(80274))}), l_56828}; call(t119155, t119154, t119156, uint32_t(4)); }); }); L119152: t119153; });
if (truthy(({ Value t119158; t119158 = ({ const Value t119159 = shut3_56837; if (t119159.none()) goto L119157; lengthOf(t119159, SITE(80275)); }); L119157: t119158; }))) {
(void)({ const Value t119161 = ({ Arr* t119160 = array(2); spread(t119160, get(self, NM(2787), SITE(80276))); spread(t119160, shut3_56837); Value{t119160}; }); set(self, NM(2787), t119161, SITE(80277)); t119161; });
}
Value red_56838 = ({ const Value t119162 = get(self, NM(72), SITE(80278)); ({ const Value t119163[] = {s2_56813, back5_56819, add(R4_56818, Value(120.0)), get(self, NM(148), SITE(80279))}; invoke(t119162, NM(2790), SITE(80280), t119163, uint32_t(4)); }); });
if (truthy(lengthOf(red_56838, SITE(80281)))) {
(void)({ const Value t119165 = ({ Arr* t119164 = array(2); spread(t119164, get(self, NM(2787), SITE(80282))); spread(t119164, red_56838); Value{t119164}; }); set(self, NM(2787), t119165, SITE(80283)); t119165; });
}
}
bool pass2_56830 = false;
for (Walk t119166(l_56828); t119166.next();) { Value o_56839 = t119166.now();
if (((((less(get(o_56839, NM(139), SITE(80284)), Value(0.0), 1) && !truthy(get(o_56839, NM(541), SITE(80285)))) && ({ Value t119167 = get(o_56839, NM(77), SITE(80286)); less(t119167, Value((num(s2_56813) - 8.0)), 1); })) && less(v_56814, add(get(o_56839, NM(182), SITE(80287)), Value(0.5)), 1)) && (({ double t119168 = (num(get(o_56839, NM(77), SITE(80288))) - num(s2_56813)); (t119168 / (num(v_56814) - num(get(o_56839, NM(182), SITE(80289))))); }) < 9.0))) {
(void)(pass2_56830 = true);
}
}
Value cross5_56831 = ({ const Value t119171 = ({ const Value t119169 = w_56822; ({ const Value t119170[] = {s2_56813}; invoke(t119169, NM(141), SITE(80290), t119170, uint32_t(1)); }); }); set(self, NM(485), t119171, SITE(80291)); t119171; }); Value N1_56832 = ({ const Value t119173 = ({ const Value t119172[] = {cross5_56831, Value(1.0)}; call(G.lanesOf_244, undefined, t119172, uint32_t(2)); }); set(self, NM(1418), t119173, SITE(80292)); t119173; }); bool multi_56833 = (Jmin(num(N1_56832), num(get(({ const Value t119174 = W9_56823; ({ const Value t119175[] = {add(add(s2_56813, Value(60.0)), Value((Jmax(0.0, num(v_56814)) * 4.0)))}; invoke(t119174, NM(53), SITE(80293), t119175, uint32_t(1)); }); }), NM(140), SITE(80294)))) > 1.0); Value near13_56834 = ({ const bool t119176 = (!truthy(get(get(self, NM(579), SITE(80295)), NM(126), SITE(80296))) && ((less(get(self, NM(951), SITE(80297)), Value(0.05), 1) && less(N1_56832, Value(2.0), 0)) || (pass2_56830 && less(N1_56832, Value(2.0), 0)))); t119176 ? Value(t119176) : get(get(self, NM(630), SITE(80298)), NM(2775), SITE(80299)); });
(void)({ moto2_56816; undefined; });
if (less(flow2_56817, Value(0.0), 1)) {
{
double lone3_56840 = ((((less(({ const Value t119177 = get(st4_56820, NM(60), SITE(80300)); !t119177.none() ? t119177 : Value(1.0); }), Value(1.0), 1) && less(v_56814, Value(3.0), 1)) && !truthy(get(st4_56820, NM(879), SITE(80301)))) && !truthy(({ const Value t119178 = l_56828; ({ const Value t119179[] = {Value(function(w8510, "", 1, {s2_56813}, 2))}; invoke(t119178, NM(55), SITE(80302), t119179, uint32_t(1)); }); }))) ? 5.0 : 1.0);
if (((({ Value t119182 = ({ const Value t119180 = self; invoke(t119180, NM(1295), SITE(80303), nullptr, uint32_t(0)); }); less(t119182, Value(((({ double t119181 = (num(flow2_56817) / num(u0_56824)); (t119181 * Jmax(4.0, num(add(u0_56824, v_56814)))); }) * num(dt_56812)) * lone3_56840)), 0); }) && !truthy(near13_56834)) && !truthy(get(get(self, NM(630), SITE(80304)), NM(2433), SITE(80305))))) {
(void)({ const Value t119183 = self; ({ const Value t119184[] = {add(s2_56813, R4_56818), Value((-1.0)), ({ const Value t119185 = w_56822; ({ const Value t119186[] = {add(s2_56813, R4_56818), Value(0.0)}; invoke(t119185, NM(53), SITE(80306), t119186, uint32_t(2)); }); }), Value(0.0), get(st4_56820, NM(1419), SITE(80307))}; invoke(t119183, NM(247), SITE(80308), t119184, uint32_t(5)); }); });
}
if (({ Value t119188 = ({ const Value t119187 = self; invoke(t119187, NM(1295), SITE(80309), nullptr, uint32_t(0)); }); less(t119188, Value((((num(flow2_56817) / num(u0_56824)) * 45.0) * num(dt_56812))), 0); })) {
{
Value who4_56842 = ({ const Value t119189 = self; ({ const Value t119190[] = {here3_56815}; invoke(t119189, NM(946), SITE(80310), t119190, uint32_t(1)); }); }); Value was_56843 = lengthOf(l_56828, SITE(80311)); bool ahead3_56844 = (less(v_56814, Value(1.0), 1) && less(({ const Value t119191 = self; invoke(t119191, NM(1295), SITE(80312), nullptr, uint32_t(0)); }), Value(0.5), 0)); Value at15_56845 = (ahead3_56844 ? add(s2_56813, R4_56818) : Value(((num(s2_56813) - num(back5_56819)) + 20.0))); Value p_56846 = (ahead3_56844 ? ({ const Value t119192 = w_56822; ({ const Value t119193[] = {at15_56845, Value(0.0)}; invoke(t119192, NM(53), SITE(80313), t119193, uint32_t(2)); }); }) : here3_56815);
if ((!ahead3_56844 || !truthy(lengthOf(({ const Value t119194 = w_56822; ({ const Value t119195[] = {Value((num(at15_56845) - 200.0)), add(at15_56845, Value(200.0)), TX(40)}; invoke(t119194, NM(74), SITE(80314), t119195, uint32_t(3)); }); }), SITE(80315))))) {
{
Value o_56847 = ({ const Value t119196 = self; ({ const Value t119197[] = {at15_56845, Value(1.0), p_56846, Value(0.0), get(st4_56820, NM(1419), SITE(80316)), who4_56842}; invoke(t119196, NM(247), SITE(80317), t119197, uint32_t(6)); }); });
if (truthy(o_56847)) {
{
double d_56848 = (num(get(o_56847, NM(182), SITE(80318))) - num(v_56814)); double soft9_56849 = ((d_56848 < 0.0) ? (truthy(get(get(self, NM(630), SITE(80319)), NM(2774), SITE(80320))) ? 0.0 : (14.0 * (1.0 - std::exp((d_56848 / 14.0))))) : Jmin(45.0, d_56848));
if (truthy(({ const bool t119204 = (!(ahead3_56844 == (d_56848 < 0.0)) || ({ Value t119201 = ({ const Value t119198 = self; invoke(t119198, NM(1295), SITE(80321), nullptr, uint32_t(0)); }); less(t119201, Value(({ double t119200 = ({ double t119199 = ((soft9_56849 / 45.0) * num(u0_56824)); (t119199 / Jmax(3.0, num(get(o_56847, NM(182), SITE(80322))))); }); (t119200 * (less(v_56814, Value(1.0), 1) ? 2.0 : 1.0)); })), 1); })); t119204 ? Value(t119204) : ({ const Value t119202 = get(self, NM(1940), SITE(80323)); ({ const Value t119203[] = {Value(ahead3_56844)}; invoke(t119202, NM(888), SITE(80324), t119203, uint32_t(1)); }); }); }))) {
(void)({ const Value t119205 = was_56843; set(l_56828, NM(54), t119205, SITE(80325)); t119205; });
} else {
if ((d_56848 > 14.0)) {
{
(void)({ const Value t119206 = was_56843; set(l_56828, NM(54), t119206, SITE(80326)); t119206; });
(void)({ const double t119207 = (num(s2_56813) - (40.0 + (d_56848 * 9.0))); set(o_56847, NM(77), Value(t119207), SITE(80327)); t119207; });
(void)({ const double t119208 = (90.0 + (d_56848 * 9.0)); set(o_56847, NM(352), Value(t119208), SITE(80328)); t119208; });
if (truthy(({ const Value t119209 = self; ({ const Value t119210[] = {o_56847}; invoke(t119209, NM(2807), SITE(80329), t119210, uint32_t(1)); }); }))) {
(void)({ const Value t119211 = l_56828; ({ const Value t119212[] = {o_56847}; invoke(t119211, NM(2), SITE(80330), t119212, uint32_t(1)); }); });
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
if (!truthy(calm2_56821)) {
(void)({ const Value t119213 = get(self, NM(630), SITE(80331)); ({ const Value t119214[] = {dt_56812, s2_56813, v_56814, here3_56815, st4_56820}; invoke(t119213, NM(413), SITE(80332), t119214, uint32_t(5)); }); });
}
(void)({ const Value t119217 = ({ const Value t119215 = l_56828; ({ const Value t119216[] = {Value(function(w8511, "", 1, {}, 2))}; invoke(t119215, NM(52), SITE(80333), t119216, uint32_t(1)); }); }); set(self, NM(2854), t119217, SITE(80334)); t119217; });
{ double i_56851 = (num(lengthOf(l_56828, SITE(80335))) - 1.0);
for (; (i_56851 >= 0.0); (i_56851 = (i_56851 - 1.0))) {
{
Value o_56852 = element(l_56828, i_56851); double d_56853 = (num(get(o_56852, NM(77), SITE(80336))) - num(s2_56813));
if (truthy(get(o_56852, NM(541), SITE(80337)))) {
{
if ((std::fabs(d_56853) > 1100.0)) {
(void)({ const Value t119219 = l_56828; ({ const Value t119220[] = {Value(i_56851), Value(1.0)}; invoke(t119219, NM(333), SITE(80338), t119220, uint32_t(2)); }); });
}
continue;
}
}
if (((d_56853 > ({ Value t119222 = add(R4_56818, Value(60.0)); Jmax(num(t119222), num(({ const Value t119221 = get(o_56852, NM(352), SITE(80339)); truthy(t119221) ? t119221 : Value(0.0); }))); })) || (d_56853 < (-Jmax(num(back5_56819), num(({ const Value t119223 = get(o_56852, NM(352), SITE(80340)); truthy(t119223) ? t119223 : Value(0.0); }))))))) {
{
(void)({ const Value t119224 = l_56828; ({ const Value t119225[] = {Value(i_56851), Value(1.0)}; invoke(t119224, NM(333), SITE(80341), t119225, uint32_t(2)); }); });
(void)({ const Value t119226 = get(self, NM(955), SITE(80342)); ({ const Value t119227[] = {o_56852}; invoke(t119226, NM(2), SITE(80343), t119227, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(955), SITE(80344)), SITE(80345)), Value(12.0), 1)) {
(void)({ const Value t119228 = get(self, NM(955), SITE(80346)); invoke(t119228, NM(257), SITE(80347), nullptr, uint32_t(0)); });
}
if (!truthy(calm2_56821)) {
(void)({ const Value t119229 = get(self, NM(1940), SITE(80348)); ({ const Value t119230[] = {o_56852}; invoke(t119229, NM(668), SITE(80349), t119230, uint32_t(1)); }); });
}
continue;
}
}
if ((!truthy(get(o_56852, NM(2061), SITE(80350))) && (std::fabs(d_56853) < G.MET_943))) {
(void)({ const bool t119231 = true; set(o_56852, NM(2061), Value(t119231), SITE(80351)); t119231; });
}
Value p_56854 = ({ const Value t119232 = W9_56823; ({ const Value t119233[] = {get(o_56852, NM(77), SITE(80352))}; invoke(t119232, NM(53), SITE(80353), t119233, uint32_t(1)); }); }); Value q2_56855 = ({ const Value t119234 = w_56822; ({ const Value t119235[] = {get(o_56852, NM(77), SITE(80354))}; invoke(t119234, NM(141), SITE(80355), t119235, uint32_t(1)); }); }); double dm_56856 = ({ Value t119236 = get(get(o_56852, NM(581), SITE(80356)), NM(250), SITE(80357)); (num(t119236) - num(get(q2_56855, NM(250), SITE(80358)))); }); Value N8_56857 = ({ const Value t119237[] = {q2_56855, get(o_56852, NM(139), SITE(80359))}; call(G.lanesOf_244, undefined, t119237, uint32_t(2)); }); bool m3_56858 = less(N8_56857, Value(1.0), 1);
if (truthy(({ const double t119238 = dm_56856; !truthy(t119238) ? Value(t119238) : Value(less(get(o_56852, NM(139), SITE(80360)), Value(0.0), 0)); }))) {
{
(void)({ const Value t119239 = o_56852; const Value t119241 = get(t119239, NM(53), SITE(80361)); const Value t119242 = add(t119241, Value(dm_56856)); set(t119239, NM(53), t119242, SITE(80362)); t119242; });
if (truthy(({ const Value t119244 = ({ const Value t119243 = get(o_56852, NM(537), SITE(80363)); !truthy(t119243) ? t119243 : Value(!truthy(get(o_56852, NM(2795), SITE(80364)))); }); !truthy(t119244) ? t119244 : Value(less(get(o_56852, NM(53), SITE(80365)), Value((-1.0)), 1)); }))) {
(void)({ const double t119245 = Jmax((-1.0), (num(get(o_56852, NM(53), SITE(80366))) - dm_56856)); set(o_56852, NM(53), Value(t119245), SITE(80367)); t119245; });
}
if (({ Value t119246 = get(o_56852, NM(522), SITE(80368)); !equal(t119246, ({ 0.0; undefined; })); })) {
(void)({ const Value t119247 = o_56852; const Value t119249 = get(t119247, NM(522), SITE(80369)); const Value t119250 = add(t119249, Value(dm_56856)); set(t119247, NM(522), t119250, SITE(80370)); t119250; });
}
}
}
(void)({ const Value t119251 = q2_56855; set(o_56852, NM(581), t119251, SITE(80371)); t119251; });
(void)({ const Value t119252 = o_56852; const Value t119254 = get(t119252, NM(1164), SITE(80372)); const Value t119255 = add(t119254, dt_56812); set(t119252, NM(1164), t119255, SITE(80373)); t119255; });
(void)({ const Value t119256 = o_56852; const Value t119258 = get(t119256, NM(2359), SITE(80374)); const Value t119259 = add(t119258, dt_56812); set(t119256, NM(2359), t119259, SITE(80375)); t119259; });
if ((({ const Value t119260 = o_56852; const Value t119262 = get(t119260, NM(2465), SITE(80376)); const double t119263 = (num(t119262) - num(dt_56812)); set(t119260, NM(2465), Value(t119263), SITE(80377)); t119263; }) <= 0.0)) {
{
(void)({ const Value t119264 = o_56852; const Value t119266 = get(t119264, NM(2465), SITE(80378)); const Value t119267 = add(t119266, Value(0.3)); set(t119264, NM(2465), t119267, SITE(80379)); t119267; });
(void)({ const Value t119270 = ({ const Value t119268 = self; ({ const Value t119269[] = {o_56852, p_56854}; invoke(t119268, NM(1422), SITE(80380), t119269, uint32_t(2)); }); }); set(o_56852, NM(2370), t119270, SITE(80381)); t119270; });
if (truthy(({ const Value t119276 = ({ const Value t119275 = ({ const Value t119274 = ({ const Value t119273 = ({ const Value t119272 = ({ const bool t119271 = less(get(o_56852, NM(1164), SITE(80382)), Value(0.2), 0); !t119271 ? Value(t119271) : get(p_56854, NM(486), SITE(80383)); }); !truthy(t119272) ? t119272 : Value(less(get(o_56852, NM(139), SITE(80384)), Value(0.0), 1)); }); !truthy(t119273) ? t119273 : Value(less(get(o_56852, NM(77), SITE(80385)), s2_56813, 0)); }); !truthy(t119274) ? t119274 : Value(!truthy(get(o_56852, NM(630), SITE(80386)))); }); !truthy(t119275) ? t119275 : Value(!truthy(get(o_56852, NM(605), SITE(80387)))); }); !truthy(t119276) ? t119276 : Value(!truthy(get(o_56852, NM(2753), SITE(80388)))); }))) {
(void)({ const double t119278 = ({ Value t119277 = get(o_56852, NM(182), SITE(80389)); Jmin(num(t119277), num(get(o_56852, NM(2370), SITE(80390)))); }); set(o_56852, NM(182), Value(t119278), SITE(80391)); t119278; });
}
(void)({ const double t119279 = G.FAR2_981; set(o_56852, NM(2783), Value(t119279), SITE(80392)); t119279; });
Value b_56889 = get(o_56852, NM(626), SITE(80393)); double far7_56890 = (({ double t119282 = ({ double t119281 = ({ Value t119280 = get(o_56852, NM(182), SITE(80394)); (num(t119280) * num(get(o_56852, NM(182), SITE(80395)))); }); (t119281 / (2.0 * num(b_56889))); }); (t119282 + (num(get(o_56852, NM(182), SITE(80396))) * 2.0)); }) + 40.0); double n3_56891 = Jmin(90.0, std::ceil((far7_56890 / G.STEP_900)));
Value best2_56892 = add(get(o_56852, NM(182), SITE(80397)), Value(9.0));
{ double k_56893 = 1.0;
for (; (k_56893 <= n3_56891); (k_56893 = (k_56893 + 1.0))) {
{
Value q3_56894 = ({ const Value t119284 = W9_56823; ({ const Value t119285[] = {Value(({ Value t119288 = add(({ Value t119287 = get(p_56854, NM(158), SITE(80398)); add(t119287, Value(({ double t119286 = k_56893; (t119286 * num(get(o_56852, NM(139), SITE(80399)))); }))); }), Value(0.5)); (num(t119288) * G.STEP_900); }))}; invoke(t119284, NM(53), SITE(80400), t119285, uint32_t(1)); }); }); Value x_56895 = ({ const Value t119289 = self; ({ const Value t119290[] = {o_56852, q3_56894}; invoke(t119289, NM(1422), SITE(80401), t119290, uint32_t(2)); }); });
if (less(x_56895, Value((num(get(o_56852, NM(2370), SITE(80402))) - 0.2)), 0)) {
{
double dist_56896 = Jmax(0.0, (({ double t119296 = ({ double t119291 = (k_56893 - 0.5); (t119291 * G.STEP_900); }); (t119296 - ({ double t119295 = ({ Value t119292 = get(o_56852, NM(77), SITE(80403)); (num(t119292) * num(get(o_56852, NM(139), SITE(80404)))); }); (t119295 - ({ double t119294 = ({ Value t119293 = add(get(p_56854, NM(158), SITE(80405)), Value(0.5)); (num(t119293) * G.STEP_900); }); (t119294 * num(get(o_56852, NM(139), SITE(80406)))); })); })); }) - 14.0)); double va_56897 = std::sqrt(({ double t119297 = (num(x_56895) * num(x_56895)); (t119297 + ((2.0 * num(b_56889)) * dist_56896)); }));
if (less(Value(va_56897), best2_56892, 0)) {
{
(void)(best2_56892 = Value(va_56897));
(void)({ const Value t119298 = x_56895; set(o_56852, NM(2783), t119298, SITE(80407)); t119298; });
(void)({ const Value t119300 = ({ Value t119299 = get(o_56852, NM(77), SITE(80408)); add(t119299, Value((num(get(o_56852, NM(139), SITE(80409))) * dist_56896))); }); set(o_56852, NM(2784), t119300, SITE(80410)); t119300; });
}
}
}
}
}
} }
{
Value E2_56898 = N8_56857;
if (m3_56858) {
for (Walk t119301(listed({Value(60.0), Value((150.0 + (num(get(o_56852, NM(182), SITE(80411))) * 2.0))), Value((170.0 + (num(get(o_56852, NM(182), SITE(80412))) * 7.0)))})); t119301.next();) { Value a3_56899 = t119301.now();
{
Value c2_56900 = ({ const Value t119302 = W9_56823; ({ const Value t119303[] = {({ Value t119304 = get(o_56852, NM(77), SITE(80413)); add(t119304, Value((num(get(o_56852, NM(139), SITE(80414))) * num(a3_56899)))); })}; invoke(t119302, NM(53), SITE(80415), t119303, uint32_t(1)); }); });
(void)(E2_56898 = Value(({ Value t119305 = E2_56898; Jmin(num(t119305), num((less(get(o_56852, NM(139), SITE(80418)), Value(0.0), 1) ? get(c2_56900, NM(140), SITE(80416)) : get(c2_56900, NM(1918), SITE(80417))))); })));
}
}
}
(void)({ const double t119306 = (num(E2_56898) - 1.0); set(o_56852, NM(1297), Value(t119306), SITE(80419)); t119306; });
(void)({ const bool t119307 = less(E2_56898, N8_56857, 0); set(o_56852, NM(521), Value(t119307), SITE(80420)); t119307; });
}
}
}
if (equal(get(o_56852, NM(158), SITE(80421)), TX(2016))) {
(void)({ const double t119311 = ({ Value t119310 = get(o_56852, NM(182), SITE(80422)); Jmin(num(t119310), num(({ const Value t119308[] = {Value((8.5 - ({ double t119309 = (45.0 * num(get(p_56854, NM(407), SITE(80423)))); (t119309 * num(get(o_56852, NM(139), SITE(80424)))); }))), Value(2.6), get(o_56852, NM(13), SITE(80425))}; call(G.clamp4_224, undefined, t119308, uint32_t(3)); }))); }); set(o_56852, NM(182), Value(t119311), SITE(80426)); t119311; });
}
Value want2_56859 = get(o_56852, NM(2370), SITE(80427));
Value A3_56860 = ({ const Value t119312 = self; ({ const Value t119313[] = {o_56852, get(o_56852, NM(53), SITE(80428)), G.F1_988}; invoke(t119312, NM(116), SITE(80429), t119313, uint32_t(3)); }); });
Value lead_56861 = get(A3_56860, NM(376), SITE(80430)); Value lv_56862 = get(A3_56860, NM(2852), SITE(80431)); Value whoLead_56863 = get(A3_56860, NM(936), SITE(80432));
if ((std::fabs(({ Value t119314 = get(o_56852, NM(522), SITE(80433)); (num(t119314) - num(get(o_56852, NM(53), SITE(80434)))); })) > 0.3)) {
{
Value B13_56901 = ({ const Value t119315 = self; ({ const Value t119316[] = {o_56852, get(o_56852, NM(522), SITE(80435)), G.F2_989}; invoke(t119315, NM(116), SITE(80436), t119316, uint32_t(3)); }); });
if ((({ Value t119317 = get(B13_56901, NM(376), SITE(80437)); less(t119317, lead_56861, 0); }) && !((((m3_56858 && ({ Value t119318 = get(o_56852, NM(522), SITE(80438)); less(t119318, Value((num(get(o_56852, NM(53), SITE(80439))) - 0.45)), 0); })) && less(get(A3_56860, NM(562), SITE(80440)), Value(70.0), 0)) && ({ Value t119319 = get(A3_56860, NM(2851), SITE(80441)); less(t119319, add(get(o_56852, NM(182), SITE(80442)), Value(1.0)), 1); })) && ({ Value t119321 = get(B13_56901, NM(376), SITE(80443)); less(t119321, Value((4.5 + (Jpow(Jmax(0.0, ({ Value t119320 = get(o_56852, NM(182), SITE(80444)); (num(t119320) - num(get(B13_56901, NM(2852), SITE(80445)))); })), 2.0) / 14.0))), 1); })))) {
{
(void)(lead_56861 = get(B13_56901, NM(376), SITE(80446)));
(void)(lv_56862 = get(B13_56901, NM(2852), SITE(80447)));
(void)(whoLead_56863 = get(B13_56901, NM(936), SITE(80448)));
}
}
}
}
if (truthy(get(o_56852, NM(521), SITE(80449)))) {
{
Value B13_56902 = ({ const Value t119322 = self; ({ const Value t119323[] = {o_56852, ({ const Value t119324 = self; ({ const Value t119325[] = {o_56852, Value((({ Value t119327 = get(o_56852, NM(537), SITE(80452)); less(t119327, get(o_56852, NM(1297), SITE(80453)), 1); }) ? (num(get(o_56852, NM(537), SITE(80450))) - 1.0) : ({ double t119326 = (num(N8_56857) - 1.0); Jmin(t119326, num(add(get(o_56852, NM(537), SITE(80451)), Value(1.0)))); }))), q2_56855}; invoke(t119324, NM(465), SITE(80454), t119325, uint32_t(3)); }); }), G.F2_989}; invoke(t119322, NM(116), SITE(80455), t119323, uint32_t(3)); }); });
if (({ Value t119328 = get(B13_56902, NM(376), SITE(80456)); less(t119328, lead_56861, 0); })) {
{
(void)(lead_56861 = Value(Jmax(1.0, num(get(B13_56902, NM(376), SITE(80457))))));
(void)(lv_56862 = get(B13_56902, NM(2852), SITE(80458)));
}
}
}
}
bool odd3_56864 = (!truthy(get(st4_56820, NM(879), SITE(80459))) && (less(v_56814, Value((-0.3)), 0) || (less(v_56814, Value(0.4), 0) && inLane2_56829))); double gap3_56865 = (({ double t119329 = (num(s2_56813) - num(get(o_56852, NM(77), SITE(80460)))); (t119329 - (num(get(o_56852, NM(58), SITE(80461))) / 2.0)); }) - me_56827);
if ((((odd3_56864 && less(get(o_56852, NM(139), SITE(80462)), Value(0.0), 1)) && (gap3_56865 > ((-num(get(o_56852, NM(58), SITE(80463)))) - 6.0))) && (gap3_56865 < (95.0 - (Jmin(0.0, num(v_56814)) * 4.0))))) {
(void)(want2_56859 = Value(Jmin(num(want2_56859), (7.0 + (Jmax(0.0, (gap3_56865 + (Jmin(0.0, num(v_56814)) * 3.0))) * 0.22)))));
} else {
if (((((((idler_56825 && !truthy(get(here3_56815, NM(124), SITE(80464)))) && less(get(o_56852, NM(139), SITE(80465)), Value(0.0), 1)) && (gap3_56865 > (-num(get(o_56852, NM(58), SITE(80466)))))) && (gap3_56865 < (m3_56858 ? 80.0 : 130.0))) && !truthy(get(o_56852, NM(605), SITE(80467)))) && !truthy(({ const bool t119331 = m3_56858; !t119331 ? Value(t119331) : ({ const Value t119330 = get(o_56852, NM(537), SITE(80468)); truthy(t119330) ? t119330 : Value(less(get(o_56852, NM(53), SITE(80469)), Value(0.3), 1)); }); })))) {
(void)(want2_56859 = Value((num(want2_56859) * 0.8)));
}
}
if ((((((idler_56825 && !truthy(calm2_56821)) && ((gap3_56865 * num(get(o_56852, NM(139), SITE(80470)))) > 0.0)) && ({ Value t119332 = get(o_56852, NM(2749), SITE(80471)); equal(t119332, ({ 0.0; undefined; })); })) && !truthy(get(o_56852, NM(605), SITE(80472)))) && less(Value(std::fabs(d_56853)), ({ const Value t119334 = o_56852; Value t119333 = get(t119334, NM(2865), SITE(80473)); if (!truthy(t119333)) { t119333 = Value(({ double t119337 = Jmax(9.0, ({ Value t119336 = get(o_56852, NM(182), SITE(80475)); (num(t119336) * (0.45 + (1.5 * num(({ const Value t119335 = self; invoke(t119335, NM(1295), SITE(80476), nullptr, uint32_t(0)); }))))); })); (t119337 + (num(get(o_56852, NM(58), SITE(80477))) / 2.0)); })); set(t119334, NM(2865), t119333, SITE(80474)); } t119333; }), 0))) {
(void)({ const Value t119338 = get(self, NM(1356), SITE(80478)); ({ const Value t119339[] = {o_56852, Value(odd3_56864), Value(less(v_56814, Value((-0.3)), 0)), get(here3_56815, NM(124), SITE(80479))}; invoke(t119338, NM(2749), SITE(80480), t119339, uint32_t(4)); }); });
}
if (((((((odd3_56864 && less(get(o_56852, NM(139), SITE(80481)), Value(0.0), 1)) && less(get(o_56852, NM(182), SITE(80482)), Value(0.6), 0)) && (gap3_56865 > (-1.0))) && (gap3_56865 < 12.0)) && ({ Value t119340 = get(o_56852, NM(2749), SITE(80483)); !equal(t119340, ({ 0.0; undefined; })); })) && (({ const double t119345 = (num(({ const Value t119344 = get(o_56852, NM(881), SITE(80484)); !t119344.none() ? t119344 : Value((truthy(({ const Value t119343 = get(self, NM(2747), SITE(80487)); truthy(t119343) ? t119343 : get(self, NM(2195), SITE(80488)); })) ? (3.0 + (8.0 * num(({ const Value t119341 = self; invoke(t119341, NM(1295), SITE(80485), nullptr, uint32_t(0)); })))) : (7.0 + (16.0 * num(({ const Value t119342 = self; invoke(t119342, NM(1295), SITE(80486), nullptr, uint32_t(0)); })))))); })) - num(dt_56812)); set(o_56852, NM(881), Value(t119345), SITE(80489)); t119345; }) < 0.0))) {
{
(void)({ const Value t119346 = ({ 0.0; undefined; }); set(o_56852, NM(881), t119346, SITE(80490)); t119346; });
(void)({ const Value t119347 = ({ 0.0; undefined; }); set(o_56852, NM(2749), t119347, SITE(80491)); t119347; });
}
}
if ((((((((equal(whoLead_56863, self) && inLane2_56829) && less(get(self, NM(951), SITE(80492)), Value(0.7), 1)) && less(v_56814, Value(20.0), 1)) && ({ Value t119348 = want2_56859; less(t119348, add(v_56814, Value(3.0)), 1); })) && less(lead_56861, Value(45.0), 0)) && !truthy(get(o_56852, NM(605), SITE(80493)))) && !truthy(get(o_56852, NM(620), SITE(80494))))) {
{
(void)({ const Value t119350 = add(({ const Value t119349 = get(o_56852, NM(1470), SITE(80495)); truthy(t119349) ? t119349 : Value(0.0); }), dt_56812); set(o_56852, NM(1470), t119350, SITE(80496)); t119350; });
if ((less(get(o_56852, NM(1470), SITE(80497)), Value(5.0), 1) && !less(get(o_56852, NM(2027), SITE(80498)), Value(1.0), 1))) {
{
(void)({ const Value t119352 = add(({ const Value t119351 = get(o_56852, NM(2027), SITE(80499)); truthy(t119351) ? t119351 : Value(0.0); }), Value(1.0)); set(o_56852, NM(2027), t119352, SITE(80500)); t119352; });
(void)({ const double t119353 = (-22.0); set(o_56852, NM(1470), Value(t119353), SITE(80501)); t119353; });
(void)({ const double t119354 = 0.42; set(o_56852, NM(219), Value(t119354), SITE(80502)); t119354; });
}
}
}
} else {
if (less(get(o_56852, NM(1470), SITE(80503)), Value(0.0), 1)) {
(void)({ const double t119355 = 0.0; set(o_56852, NM(1470), Value(t119355), SITE(80504)); t119355; });
}
}
if (truthy(get(o_56852, NM(801), SITE(80505)))) {
{
if (((less(get(o_56852, NM(2866), SITE(80506)), Value(0.1), 1) && ({ Value t119357 = get(o_56852, NM(77), SITE(80507)); less(t119357, add(({ Value t119356 = add(s2_56813, Value(me_56827)); add(t119356, Value((num(get(o_56852, NM(58), SITE(80508))) / 2.0))); }), Value(5.0)), 0); })) && !truthy(get(get(self, NM(579), SITE(80509)), NM(2818), SITE(80510))))) {
{
(void)({ const double t119358 = 0.56; set(o_56852, NM(2057), Value(t119358), SITE(80511)); t119358; });
(void)({ const double t119359 = 0.2; set(o_56852, NM(2786), Value(t119359), SITE(80512)); t119359; });
(void)({ const bool t119360 = false; set(o_56852, NM(1050), Value(t119360), SITE(80513)); t119360; });
}
} else {
(void)({ const bool t119361 = false; set(o_56852, NM(801), Value(t119361), SITE(80514)); t119361; });
}
}
}
if (less(get(o_56852, NM(2866), SITE(80515)), Value(0.0), 1)) {
{
(void)({ const Value t119362 = o_56852; const Value t119364 = get(t119362, NM(2866), SITE(80516)); const double t119365 = (num(t119364) - num(dt_56812)); set(t119362, NM(2866), Value(t119365), SITE(80517)); t119365; });
if (({ Value t119366 = get(o_56852, NM(77), SITE(80518)); less(t119366, add(s2_56813, Value(14.0)), 0); })) {
{
Value L3_56903 = get(({ const Value t119367 = get(self, NM(105), SITE(80519)); ({ const Value t119368[] = {get(o_56852, NM(77), SITE(80520))}; invoke(t119367, NM(53), SITE(80521), t119368, uint32_t(1)); }); }), NM(486), SITE(80522));
(void)(want2_56859 = Value(({ Value t119372 = want2_56859; Jmax(num(t119372), ({ Value t119370 = get(o_56852, NM(103), SITE(80523)); Value t119371 = add(v_56814, Value(4.5)); Jmin(Jmin(num(t119370), num(t119371)), (truthy(L3_56903) ? ({ double t119369 = (num(L3_56903) / 3.6); (t119369 * num(element(get(get(self, NM(550), SITE(80524)), NM(499), SITE(80525)), 2.0))); }) : 99.0)); })); })));
}
}
}
}
if (less(get(o_56852, NM(578), SITE(80526)), Value(0.0), 1)) {
(void)({ const Value t119373 = o_56852; const Value t119375 = get(t119373, NM(578), SITE(80527)); const double t119376 = (num(t119375) - num(dt_56812)); set(t119373, NM(578), Value(t119376), SITE(80528)); t119376; });
}
if (less(get(o_56852, NM(2754), SITE(80529)), Value(0.0), 1)) {
{
(void)({ const Value t119377 = o_56852; const Value t119379 = get(t119377, NM(2754), SITE(80530)); const double t119380 = (num(t119379) - num(dt_56812)); set(t119377, NM(2754), Value(t119380), SITE(80531)); t119380; });
if ((!m3_56858 || equal(get(o_56852, NM(537), SITE(80532)), Value(0.0)))) {
(void)(want2_56859 = Value((num(want2_56859) * 0.88)));
}
}
}
if (less(get(o_56852, NM(2293), SITE(80533)), Value(0.0), 1)) {
(void)({ const Value t119381 = o_56852; const Value t119383 = get(t119381, NM(2293), SITE(80534)); const double t119384 = (num(t119383) - num(dt_56812)); set(t119381, NM(2293), Value(t119384), SITE(80535)); t119384; });
}
if (({ Value t119385 = get(o_56852, NM(2794), SITE(80536)); !equal(t119385, ({ 0.0; undefined; })); })) {
(void)(want2_56859 = get(o_56852, NM(2794), SITE(80537)));
} else {
if (truthy(get(o_56852, NM(2), SITE(80538)))) {
(void)(want2_56859 = Value(Jmax(1.0, ({ Value t119388 = (truthy(get(p_56854, NM(486), SITE(80545))) ? Value(({ Value t119387 = want2_56859; Jmax(num(t119387), ({ double t119386 = (num(get(p_56854, NM(486), SITE(80539))) / 3.6); (t119386 * num(element((truthy(get(o_56852, NM(620), SITE(80544))) ? get(get(self, NM(550), SITE(80540)), NM(620), SITE(80541)) : get(get(self, NM(550), SITE(80542)), NM(499), SITE(80543))), 2.0))); })); })) : add(want2_56859, Value(6.0))); Value t119389 = get(o_56852, NM(103), SITE(80546)); Jmin(Jmin(num(t119388), num(t119389)), num(add(v_56814, get(o_56852, NM(2), SITE(80547))))); }))));
}
}
{
Value c2_56904 = get(get(self, NM(630), SITE(80548)), NM(2773), SITE(80549)); Value i2_56905 = (truthy(c2_56904) ? ({ const Value t119390 = get(c2_56904, NM(198), SITE(80550)); ({ const Value t119391[] = {o_56852}; invoke(t119390, NM(372), SITE(80551), t119391, uint32_t(1)); }); }) : Value(0.0));
if (less(i2_56905, Value(0.0), 1)) {
{
Value q3_56906 = ({ Value t119392 = get(c2_56904, NM(198), SITE(80552)); element(t119392, (num(i2_56905) - 1.0)); }); double g_56907 = ({ double t119396 = ({ double t119394 = ({ Value t119393 = get(q3_56906, NM(77), SITE(80553)); (num(t119393) - num(get(o_56852, NM(77), SITE(80554)))); }); (t119394 * num(get(o_56852, NM(139), SITE(80555)))); }); (t119396 - (num(({ Value t119395 = get(q3_56906, NM(58), SITE(80556)); add(t119395, get(o_56852, NM(58), SITE(80557))); })) / 2.0)); });
(void)(want2_56859 = Value(({ Value t119397 = want2_56859; Jmin(num(t119397), Jmax(0.0, num(add(get(q3_56906, NM(182), SITE(80558)), Value(((g_56907 - 9.0) * 0.5)))))); })));
}
}
}
double full_56866 = ({ Value t119401 = ({ const Value t119398[] = {o_56852}; call(G.drive_899, undefined, t119398, uint32_t(1)); }); (num(t119401) - ({ double t119400 = ({ double t119399 = G.G5_980; (t119399 * num(get(p_56854, NM(407), SITE(80559)))); }); (t119400 * num(get(o_56852, NM(139), SITE(80560)))); })); }); Value soft9_56867 = (truthy(get(o_56852, NM(2779), SITE(80562))) ? Value(0.95) : get(o_56852, NM(625), SITE(80561)));
Value a2_56868 = Value((({ Value t119408 = get(o_56852, NM(182), SITE(80568)); less(t119408, want2_56859, 0); }) ? ({ double t119405 = ({ Value t119404 = ({ const Value t119402 = get(o_56852, NM(2779), SITE(80563)); truthy(t119402) ? t119402 : get(o_56852, NM(624), SITE(80564)); }); (num(t119404) * (1.0 - Jpow(({ Value t119403 = get(o_56852, NM(182), SITE(80565)); (num(t119403) / Jmax(2.0, num(want2_56859))); }), 4.0))); }); Jmin(t119405, ((full_56866 > 0.0) ? (num(soft9_56867) * full_56866) : full_56866)); }) : (-({ double t119407 = (num(get(o_56852, NM(626), SITE(80566))) * 1.6); Jmin(t119407, (({ Value t119406 = get(o_56852, NM(182), SITE(80567)); (num(t119406) - num(want2_56859)); }) * 0.9)); }))));
if ((({ Value t119409 = get(o_56852, NM(182), SITE(80569)); less(t119409, want2_56859, 3); }) && less(Value(full_56866), a2_56868, 0))) {
(void)(a2_56868 = Value(full_56866));
}
if (({ Value t119410 = get(o_56852, NM(2783), SITE(80570)); less(t119410, Value(G.FAR2_981), 0); })) {
{
double x_56908 = ({ double t119412 = ({ Value t119411 = get(o_56852, NM(2784), SITE(80571)); (num(t119411) - num(get(o_56852, NM(77), SITE(80572)))); }); (t119412 * num(get(o_56852, NM(139), SITE(80573)))); }); double va_56909 = std::sqrt(({ double t119414 = ({ Value t119413 = get(o_56852, NM(2783), SITE(80574)); (num(t119413) * num(get(o_56852, NM(2783), SITE(80575)))); }); (t119414 + ((2.0 * num(get(o_56852, NM(626), SITE(80576)))) * Jmax(0.0, x_56908))); }));
if (less(Value(va_56909), add(want2_56859, Value(4.0)), 0)) {
(void)(a2_56868 = Value(({ Value t119417 = a2_56868; Jmin(num(t119417), num(({ const Value t119415[] = {Value(({ double t119416 = ((x_56908 > 0.0) ? (-num(get(o_56852, NM(626), SITE(80577)))) : 0.0); (t119416 + ((va_56909 - num(get(o_56852, NM(182), SITE(80578)))) * 1.3)); })), Value((-4.0)), Value(3.0)}; call(G.clamp4_224, undefined, t119415, uint32_t(3)); }))); })));
}
}
}
(void)({ const bool t119418 = false; set(o_56852, NM(1473), Value(t119418), SITE(80579)); t119418; });
double bar3_56869 = 99.0;
for (Walk t119419(get(self, NM(2787), SITE(80580))); t119419.next();) { Value h4_56910 = t119419.now();
if (truthy(({ const Value t119424 = (less(get(o_56852, NM(139), SITE(80583)), Value(0.0), 1) ? get(h4_56910, NM(130), SITE(80581)) : get(h4_56910, NM(1618), SITE(80582))); !truthy(t119424) ? t119424 : Value(!truthy(({ Value t119421; t119421 = ({ const Value t119422 = get(h4_56910, NM(488), SITE(80584)); if (t119422.none()) goto L119420; ({ const Value t119423[] = {o_56852}; invoke(t119422, NM(57), SITE(80585), t119423, uint32_t(1)); }); }); L119420: t119421; }))); }))) {
{
double x_56911 = ({ double t119428 = ({ double t119427 = ({ double t119426 = ({ Value t119425 = get(h4_56910, NM(77), SITE(80586)); (num(t119425) - num(get(o_56852, NM(77), SITE(80587)))); }); (t119426 * num(get(o_56852, NM(139), SITE(80588)))); }); (t119427 - num(get(h4_56910, NM(360), SITE(80589)))); }); (t119428 - (num(get(o_56852, NM(58), SITE(80590))) / 2.0)); });
if (((x_56911 > 1.0) && (x_56911 < 250.0))) {
{
(void)(bar3_56869 = Jmin(bar3_56869, x_56911));
double b_56912 = 1.5; double va_56913 = std::sqrt(((2.0 * b_56912) * Jmax(0.0, (x_56911 - 8.0))));
(void)({ const bool t119429 = true; set(o_56852, NM(1473), Value(t119429), SITE(80591)); t119429; });
if (less(Value(va_56913), add(get(o_56852, NM(182), SITE(80592)), Value(5.0)), 0)) {
(void)(a2_56868 = Value(({ Value t119432 = a2_56868; Jmin(num(t119432), num(({ const Value t119430[] = {Value(({ double t119431 = ((x_56911 > 8.0) ? ((-b_56912) * (less(get(o_56852, NM(182), SITE(80593)), Value(1.0), 1) ? 1.0 : 0.0)) : (-4.0)); (t119431 + ((va_56913 - num(get(o_56852, NM(182), SITE(80594)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_224, undefined, t119430, uint32_t(3)); }))); })));
}
}
}
}
}
}
if (({ Value t119433 = get(o_56852, NM(356), SITE(80595)); less(t119433, get(self, NM(148), SITE(80596)), 1); })) {
(void)(a2_56868 = Value(({ Value t119436 = a2_56868; Jmin(num(t119436), (less(get(o_56852, NM(182), SITE(80600)), Value(0.3), 1) ? (-Jmin(9.0, (({ double t119435 = ({ Value t119434 = get(o_56852, NM(182), SITE(80597)); (num(t119434) * num(get(o_56852, NM(182), SITE(80598)))); }); (t119435 / (2.0 * Jmax(0.4, (((std::fabs(d_56853) - me_56827) - (num(get(o_56852, NM(58), SITE(80599))) / 2.0)) - 2.5)))); }) * 1.1))) : (-4.0))); })));
}
if (less(get(o_56852, NM(1984), SITE(80601)), Value(0.0), 1)) {
{
(void)({ const Value t119437 = o_56852; const Value t119439 = get(t119437, NM(1984), SITE(80602)); const double t119440 = (num(t119439) - num(dt_56812)); set(t119437, NM(1984), Value(t119440), SITE(80603)); t119440; });
(void)(a2_56868 = Value(({ Value t119442 = a2_56868; Jmin(num(t119442), (truthy(({ const Value t119441 = get(o_56852, NM(537), SITE(80604)); !truthy(t119441) ? t119441 : get(o_56852, NM(2795), SITE(80605)); })) ? 0.0 : (-1.9))); })));
}
}
if (({ Value t119443 = get(o_56852, NM(2524), SITE(80606)); !equal(t119443, ({ 0.0; undefined; })); })) {
(void)(a2_56868 = ({ const Value t119444[] = {get(o_56852, NM(2524), SITE(80607)), Value((-4.0)), Value(Jmax(0.2, (0.98 * full_56866)))}; call(G.clamp4_224, undefined, t119444, uint32_t(3)); }));
}
double safe2_56870 = ({ double t119452 = (3.0 + (({ Value t119445 = get(o_56852, NM(182), SITE(80608)); (num(t119445) * num(get(o_56852, NM(318), SITE(80609)))); }) * 0.75)); (t119452 + (({ Value t119451 = get(o_56852, NM(182), SITE(80615)); less(t119451, lv_56862, 1); }) ? ({ double t119448 = ({ Value t119447 = get(o_56852, NM(182), SITE(80610)); (num(t119447) * ({ Value t119446 = get(o_56852, NM(182), SITE(80611)); (num(t119446) - num(lv_56862)); })); }); (t119448 / (truthy(get(o_56852, NM(2779), SITE(80612))) ? 9.0 : 6.0)); }) : (({ Value t119450 = get(o_56852, NM(182), SITE(80613)); (num(t119450) * ({ Value t119449 = get(o_56852, NM(182), SITE(80614)); (num(t119449) - num(lv_56862)); })); }) / 7.0))); });
if ((less(lead_56861, Value((safe2_56870 * 2.2)), 0) && (safe2_56870 > 0.0))) {
(void)(a2_56868 = Value(({ Value t119453 = a2_56868; (num(t119453) - (2.2 * Jpow((safe2_56870 / Jmax(1.5, num(lead_56861))), 2.0))); })));
}
if (((((((((((((less(get(o_56852, NM(139), SITE(80616)), Value(0.0), 1) && !truthy(get(o_56852, NM(1473), SITE(80617)))) && inLane2_56829) && less(s2_56813, get(o_56852, NM(77), SITE(80618)), 0)) && !odd3_56864) && (std::fabs(({ Value t119454 = get(self, NM(951), SITE(80619)); (num(t119454) - num(get(o_56852, NM(53), SITE(80620)))); })) < 0.5)) && less(v_56814, add(get(o_56852, NM(182), SITE(80621)), Value(0.2)), 1)) && ((num(v_56814) - num(get(o_56852, NM(182), SITE(80622)))) < 12.0)) && !truthy(get(o_56852, NM(2778), SITE(80623)))) && less(lead_56861, Value((safe2_56870 * 0.9)), 1)) && ({ Value t119455 = get(o_56852, NM(2783), SITE(80624)); less(t119455, Value(G.FAR2_981), 3); })) && ({ Value t119456 = get(o_56852, NM(182), SITE(80625)); less(t119456, add(get(o_56852, NM(2370), SITE(80626)), Value(3.0)), 0); })) && (!truthy(get(p_56854, NM(486), SITE(80627))) || ({ Value t119459 = get(o_56852, NM(182), SITE(80628)); less(t119459, Value(({ double t119458 = (num(get(p_56854, NM(486), SITE(80629))) / 3.6); (t119458 * num(({ Value t119457 = get(get(self, NM(550), SITE(80630)), NM(499), SITE(80631)); element(t119457, (truthy(get(o_56852, NM(620), SITE(80632))) ? 0.0 : 1.0)); }))); })), 0); })))) {
{
double b_56914 = ({ double t119461 = Jpow((num(v_56814) - num(get(o_56852, NM(182), SITE(80633)))), 2.0); (t119461 / (2.0 * Jmax(0.6, (({ double t119460 = ((-gap3_56865) - num(get(o_56852, NM(58), SITE(80634)))); (t119460 - num(get(self, NM(58), SITE(80635)))); }) - 1.0)))); });
if ((b_56914 > 0.8)) {
(void)(a2_56868 = Value(Jmax(num(a2_56868), Jmin(5.0, (b_56914 * 1.3)))));
}
}
}
if (truthy(get(o_56852, NM(955), SITE(80636)))) {
(void)(a2_56868 = Value(Jmin(num(a2_56868), (-3.0))));
}
(void)(a2_56868 = ({ const Value t119462[] = {a2_56868, Value((truthy(({ const Value t119466 = get(o_56852, NM(521), SITE(80640)); !truthy(t119466) ? t119466 : Value(less(lead_56861, Value(2.0), 0)); })) ? (-3.5) : (((!truthy(get(o_56852, NM(620), SITE(80637))) && ({ Value t119463 = get(o_56852, NM(182), SITE(80638)); less(t119463, lv_56862, 1); })) && ({ Value t119465 = lead_56861; less(t119465, Value((4.0 + (Jpow(({ Value t119464 = get(o_56852, NM(182), SITE(80639)); (num(t119464) - num(lv_56862)); }), 2.0) / 11.0))), 0); })) ? (-9.2) : (-7.5)))), Value(6.0)}; call(G.clamp4_224, undefined, t119462, uint32_t(3)); }));
{
bool free4_56915 = (((((((less(get(o_56852, NM(182), SITE(80641)), Value(1.6), 0) && less(want2_56859, Value(1.0), 1)) && !truthy(get(o_56852, NM(1473), SITE(80642)))) && !({ Value t119467 = get(o_56852, NM(356), SITE(80643)); less(t119467, get(self, NM(148), SITE(80644)), 1); })) && less(get(A3_56860, NM(376), SITE(80645)), Value(3.5), 1)) && !truthy(get(o_56852, NM(955), SITE(80646)))) && ({ Value t119468 = get(o_56852, NM(2524), SITE(80647)); equal(t119468, ({ 0.0; undefined; })); })) && !(less(get(o_56852, NM(2783), SITE(80648)), Value(1.0), 0) && (({ double t119470 = ({ Value t119469 = get(o_56852, NM(2784), SITE(80649)); (num(t119469) - num(get(o_56852, NM(77), SITE(80650)))); }); (t119470 * num(get(o_56852, NM(139), SITE(80651)))); }) < 12.0)));
if ((free4_56915 && less(get(o_56852, NM(182), SITE(80652)), Value(0.3), 0))) {
(void)({ const Value t119472 = add(({ const Value t119471 = get(o_56852, NM(2857), SITE(80653)); truthy(t119471) ? t119471 : Value(0.0); }), dt_56812); set(o_56852, NM(2857), t119472, SITE(80654)); t119472; });
} else {
if (!free4_56915) {
(void)({ const double t119473 = 0.0; set(o_56852, NM(2857), Value(t119473), SITE(80655)); t119473; });
}
}
if (({ Value t119474 = get(o_56852, NM(2857), SITE(80656)); less(t119474, Value(G.PATIENCE_986), 1); })) {
{
if (less(get(o_56852, NM(182), SITE(80657)), Value(1.5), 1)) {
(void)({ const double t119475 = (G.PATIENCE_986 - 0.5); set(o_56852, NM(2857), Value(t119475), SITE(80658)); t119475; });
} else {
(void)(a2_56868 = Value(Jmax(num(a2_56868), 0.7)));
}
}
}
(void)(a2_56868 = ({ const Value t119476 = self; ({ const Value t119477[] = {o_56852, A3_56860, a2_56868, Value(gap3_56865), Value(m3_56858), Value((odd3_56864 && less(v_56814, Value((-0.3)), 1)))}; invoke(t119476, NM(2867), SITE(80659), t119477, uint32_t(6)); }); }));
}
if (less(get(o_56852, NM(139), SITE(80660)), Value(0.0), 1)) {
(void)({ const Value t119483 = ({ const bool t119482 = ((!m3_56858 && ({ Value t119478 = get(o_56852, NM(53), SITE(80661)); less(t119478, Value(G.OUT__984), 1); })) && !less(get(o_56852, NM(2866), SITE(80662)), Value(0.0), 1)); !t119482 ? Value(t119482) : ({ const Value t119481 = get(o_56852, NM(2868), SITE(80663)); truthy(t119481) ? t119481 : Value(((odd3_56864 && (gap3_56865 < 12.0)) && (gap3_56865 > ({ double t119480 = ({ double t119479 = (-num(get(o_56852, NM(58), SITE(80664)))); (t119479 - num(get(self, NM(58), SITE(80665)))); }); (t119480 - G.CLEAR2_983); })))); }); }); set(o_56852, NM(2868), t119483, SITE(80666)); t119483; });
}
if (truthy(({ const Value t119488 = ({ const Value t119485 = ({ const Value t119484 = get(o_56852, NM(2868), SITE(80667)); !truthy(t119484) ? t119484 : Value(inLane2_56829); }); !truthy(t119485) ? t119485 : Value(less(v_56814, Value(0.4), 1)); }); !truthy(t119488) ? t119488 : ({ const Value t119487 = get(o_56852, NM(1187), SITE(80668)); truthy(t119487) ? t119487 : Value((((num(s2_56813) - num(get(o_56852, NM(77), SITE(80669)))) > (-1.0)) && ({ Value t119486 = get(o_56852, NM(182), SITE(80670)); less(t119486, add(v_56814, Value(3.0)), 0); }))); }); }))) {
{
(void)({ const bool t119489 = true; set(o_56852, NM(1187), Value(t119489), SITE(80671)); t119489; });
if ((gap3_56865 < 1.2)) {
(void)(a2_56868 = Value(({ Value t119492 = a2_56868; Jmin(num(t119492), num(({ const Value t119490[] = {Value((({ double t119491 = Jmax(0.0, (num(v_56814) - 2.5)); (t119491 - num(get(o_56852, NM(182), SITE(80672)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_224, undefined, t119490, uint32_t(3)); }))); })));
} else {
(void)({ const double t119493 = 0.0; set(o_56852, NM(537), Value(t119493), SITE(80673)); t119493; });
}
}
} else {
(void)({ const bool t119494 = false; set(o_56852, NM(1187), Value(t119494), SITE(80674)); t119494; });
}
if (truthy(({ const Value t119496 = ({ const bool t119495 = less(get(o_56852, NM(139), SITE(80675)), Value(0.0), 0); !t119495 ? Value(t119495) : lengthOf(get(self, NM(2854), SITE(80676)), SITE(80677)); }); !truthy(t119496) ? t119496 : Value(less(get(q2_56855, NM(250), SITE(80678)), Value(2.0), 0)); }))) {
(void)(a2_56868 = ({ const Value t119497 = self; ({ const Value t119498[] = {o_56852, a2_56868, dt_56812}; invoke(t119497, NM(2869), SITE(80679), t119498, uint32_t(3)); }); }));
}
(void)({ const Value t119499 = a2_56868; set(o_56852, NM(120), t119499, SITE(80680)); t119499; });
Value v0_56871 = get(o_56852, NM(182), SITE(80681));
(void)({ const double t119501 = Jmax(0.0, num(({ Value t119500 = get(o_56852, NM(182), SITE(80682)); add(t119500, Value((num(a2_56868) * num(dt_56812)))); }))); set(o_56852, NM(182), Value(t119501), SITE(80683)); t119501; });
if (truthy(({ const Value t119509 = ({ const Value t119508 = ({ const Value t119507 = ({ const Value t119504 = ({ const bool t119503 = ({ Value t119502 = get(o_56852, NM(2057), SITE(80684)); !equal(t119502, ({ 0.0; undefined; })); }); !t119503 ? Value(t119503) : get(o_56852, NM(20), SITE(80685)); }); !truthy(t119504) ? t119504 : Value(less(get(o_56852, NM(182), SITE(80686)), Value(0.7), 0)); }); !truthy(t119507) ? t119507 : Value((std::fabs(({ Value t119506 = get(o_56852, NM(2057), SITE(80687)); (num(t119506) - num((less(get(o_56852, NM(139), SITE(80691)), Value(0.0), 1) ? get(o_56852, NM(53), SITE(80688)) : ({ Value t119505 = get(o_56852, NM(53), SITE(80689)); add(t119505, get(q2_56855, NM(250), SITE(80690))); })))); })) > 0.06)); }); !truthy(t119508) ? t119508 : Value(less(lead_56861, Value(2.2), 1)); }); !truthy(t119509) ? t119509 : Value((bar3_56869 > 6.0)); }))) {
(void)({ const double t119511 = ({ Value t119510 = get(o_56852, NM(182), SITE(80692)); Jmax(num(t119510), Jmin(0.7, num(add(v0_56871, Value((1.5 * num(dt_56812))))))); }); set(o_56852, NM(182), Value(t119511), SITE(80693)); t119511; });
}
if (truthy(({ const bool t119515 = ({ Value t119512 = a2_56868; less(t119512, Value((truthy(get(o_56852, NM(620), SITE(80694))) ? (-0.6) : (-0.8))), 0); }); t119515 ? Value(t119515) : ({ const bool t119514 = less(get(o_56852, NM(182), SITE(80695)), Value(0.4), 0); !t119514 ? Value(t119514) : ({ const bool t119513 = less(lead_56861, Value(9.0), 0); t119513 ? Value(t119513) : get(o_56852, NM(1473), SITE(80696)); }); }); }))) {
{
(void)({ const Value t119517 = (less(get(o_56852, NM(182), SITE(80697)), Value(0.4), 0) ? Value(0.5) : ({ const Value t119516[] = {Value((0.35 + (((-num(a2_56868)) - 0.6) * 0.11))), Value(0.35), Value(1.0)}; call(G.clamp4_224, undefined, t119516, uint32_t(3)); })); set(o_56852, NM(564), t119517, SITE(80698)); t119517; });
(void)({ const double t119518 = 0.35; set(o_56852, NM(518), Value(t119518), SITE(80699)); t119518; });
}
} else {
if ((({ const Value t119519 = o_56852; const Value t119521 = get(t119519, NM(518), SITE(80700)); const double t119522 = (num(t119521) - num(dt_56812)); set(t119519, NM(518), Value(t119522), SITE(80701)); t119522; }) <= 0.0)) {
(void)({ const double t119523 = 0.0; set(o_56852, NM(564), Value(t119523), SITE(80702)); t119523; });
}
}
double ds_56872 = (({ Value t119524 = get(o_56852, NM(182), SITE(80703)); (num(t119524) * num(get(o_56852, NM(139), SITE(80704)))); }) * num(dt_56812));
if (equal(get(o_56852, NM(2858), SITE(80705)), Value(2.0))) {
{
(void)(ds_56872 = ((-0.6) * num(dt_56812)));
(void)({ const double t119525 = 0.0; set(o_56852, NM(182), Value(t119525), SITE(80706)); t119525; });
}
}
if (equal(whoLead_56863, self)) {
{
if ((((gap3_56865 < 0.6) && (gap3_56865 > (-3.0))) && ({ double t119529 = std::fabs(({ double t119526 = Jmax(0.0, num(get(self, NM(951), SITE(80707)))); (t119526 - num(get(o_56852, NM(53), SITE(80708)))); })); (t119529 < Jmin(0.47, num(({ const Value t119527 = self; ({ const Value t119528[] = {o_56852}; invoke(t119527, NM(1349), SITE(80709), t119528, uint32_t(1)); }); })))); }))) {
(void)(ds_56872 = ({ double t119530 = ds_56872; Jmin(t119530, Jmax((gap3_56865 - 0.6), ((num(v_56814) - 2.5) * num(dt_56812)))); }));
}
}
} else {
if ((((less(lead_56861, Value(0.8), 0) && less(lead_56861, Value((-2.5)), 1)) && !truthy(get(o_56852, NM(521), SITE(80710)))) && (std::fabs(({ Value t119531 = get(whoLead_56863, NM(53), SITE(80711)); (num(t119531) - num(get(o_56852, NM(53), SITE(80712)))); })) < 0.5))) {
{
double m__56916 = Jmax(0.0, ({ double t119532 = (num(lv_56862) * num(dt_56812)); (t119532 + ((num(lead_56861) - 0.8) * 0.2)); }));
if ((std::fabs(ds_56872) > m__56916)) {
{
(void)(ds_56872 = (m__56916 * num(get(o_56852, NM(139), SITE(80713)))));
(void)({ const double t119536 = ({ Value t119535 = get(o_56852, NM(182), SITE(80714)); Jmin(num(t119535), ({ Value t119534 = lv_56862; Jmax(num(t119534), ({ Value t119533 = get(o_56852, NM(182), SITE(80715)); (num(t119533) - (9.0 * num(dt_56812))); })); })); }); set(o_56852, NM(182), Value(t119536), SITE(80716)); t119536; });
}
}
}
}
}
if (((less(v_56814, Value((-0.3)), 0) && less(get(o_56852, NM(139), SITE(80717)), Value(0.0), 1)) && less(s2_56813, get(o_56852, NM(77), SITE(80718)), 1))) {
{
double g_56917 = ({ double t119538 = (num(s2_56813) - num(get(o_56852, NM(77), SITE(80719)))); (t119538 - (num(({ Value t119537 = get(o_56852, NM(58), SITE(80720)); add(t119537, get(self, NM(58), SITE(80721))); })) / 2.0)); });
double to2_56918 = ((((g_56917 < 1.2) && (g_56917 > (-3.5))) && ({ double t119544 = std::fabs(({ Value t119542 = get(self, NM(951), SITE(80722)); (num(t119542) - num(get(o_56852, NM(53), SITE(80723)))); })); (t119544 < ((({ Value t119543 = get(o_56852, NM(2788), SITE(80724)); equal(t119543, ({ 0.0; undefined; })); }) || less(get(o_56852, NM(182), SITE(80725)), Value(0.3), 0)) ? 0.55 : 0.3)); })) ? ({ double t119541 = ({ Value t119540 = ({ const Value t119539[] = {Value(((g_56917 - 1.2) * 2.5)), Value((-1.0)), Value(0.0)}; call(G.clamp4_224, undefined, t119539, uint32_t(3)); }); (num(t119540) * Jmax((-num(v_56814)), 1.0)); }); (t119541 + ((g_56917 < 0.3) ? (num(v_56814) * 0.25) : 0.0)); }) : 0.0);
for (Walk t119545(l_56828); t119545.next();) { Value e_56919 = t119545.now();
if ((((((!equal(e_56919, o_56852) && less(get(e_56919, NM(139), SITE(80726)), Value(0.0), 1)) && !truthy(get(e_56919, NM(541), SITE(80727)))) && less(get(e_56919, NM(2838), SITE(80728)), Value(0.0), 0)) && (({ Value t119546 = get(e_56919, NM(77), SITE(80729)); less(t119546, get(o_56852, NM(77), SITE(80730)), 1); }) || (({ Value t119547 = get(e_56919, NM(77), SITE(80731)); equal(t119547, get(o_56852, NM(77), SITE(80732))); }) && ({ Value t119548 = get(e_56919, NM(49), SITE(80733)); less(t119548, get(o_56852, NM(49), SITE(80734)), 0); })))) && ({ double t119555 = std::fabs(({ Value t119549 = get(e_56919, NM(53), SITE(80735)); (num(t119549) - num(get(o_56852, NM(53), SITE(80736)))); })); (t119555 < Jmax(0.55, num(({ Value t119554 = ({ const Value t119550 = self; ({ const Value t119551[] = {e_56919}; invoke(t119550, NM(2870), SITE(80737), t119551, uint32_t(1)); }); }); add(t119554, ({ const Value t119552 = self; ({ const Value t119553[] = {o_56852}; invoke(t119552, NM(2870), SITE(80738), t119553, uint32_t(1)); }); })); })))); }))) {
{
double h4_56920 = ({ double t119558 = ({ Value t119556 = get(e_56919, NM(77), SITE(80739)); (num(t119556) - num(get(o_56852, NM(77), SITE(80740)))); }); (t119558 - (num(({ Value t119557 = get(e_56919, NM(58), SITE(80741)); add(t119557, get(o_56852, NM(58), SITE(80742))); })) / 2.0)); });
if (((h4_56920 < 1.2) && (h4_56920 > (-5.0)))) {
(void)(to2_56918 = ({ double t119559 = to2_56918; Jmin(t119559, num(add(get(e_56919, NM(2838), SITE(80743)), Value((Jmin(0.0, (h4_56920 - 0.5)) * 2.0))))); }));
}
}
}
}
(void)({ const double t119561 = (to2_56918 = ({ double t119560 = to2_56918; Jmax(t119560, ((num(v_56814) * 1.2) - 0.7)); })); set(o_56852, NM(2838), Value(t119561), SITE(80744)); t119561; });
if ((to2_56918 < 0.0)) {
{
(void)(ds_56872 = ({ double t119562 = ds_56872; Jmin(t119562, (to2_56918 * num(dt_56812))); }));
(void)({ const double t119564 = Jmax(0.0, ({ Value t119563 = get(o_56852, NM(182), SITE(80745)); (num(t119563) - (9.0 * num(dt_56812))); })); set(o_56852, NM(182), Value(t119564), SITE(80746)); t119564; });
}
}
}
} else {
(void)({ const double t119565 = 0.0; set(o_56852, NM(2838), Value(t119565), SITE(80747)); t119565; });
}
if (({ Value t119566 = get(o_56852, NM(182), SITE(80748)); less(t119566, Value((num(v0_56871) - (9.4 * num(dt_56812)))), 0); })) {
(void)({ const double t119567 = (num(v0_56871) - (9.4 * num(dt_56812))); set(o_56852, NM(182), Value(t119567), SITE(80749)); t119567; });
}
(void)({ const Value t119568 = o_56852; const Value t119570 = get(t119568, NM(77), SITE(80750)); const Value t119571 = add(t119570, Value(ds_56872)); set(t119568, NM(77), t119571, SITE(80751)); t119571; });
(void)({ const Value t119572 = o_56852; const Value t119574 = get(t119572, NM(553), SITE(80752)); const Value t119575 = add(t119574, Value(({ double t119576 = ds_56872; (t119576 * num(get(o_56852, NM(139), SITE(80753)))); }))); set(t119572, NM(553), t119575, SITE(80754)); t119575; });
(void)({ const Value t119577 = self; ({ const Value t119578[] = {o_56852, dt_56812, s2_56813, v_56814, made(SHAPE(1407), {want2_56859, lead_56861, lv_56862, Value(odd3_56864), Value(gap3_56865), Value(idler_56825), Value(inLane2_56829), hold4_56826, Value(me_56827), Value(m3_56858), q2_56855, N8_56857})}; invoke(t119577, NM(417), SITE(80755), t119578, uint32_t(5)); }); });
bool dodge_56873 = ((less(get(o_56852, NM(139), SITE(80756)), Value(0.0), 0) && less(get(q2_56855, NM(140), SITE(80757)), Value(1.5), 0)) && ((((less(get(self, NM(951), SITE(80758)), Value(0.3), 1) && less(N1_56832, Value(2.0), 0)) || (equal(get(self, NM(552), SITE(80759)), Value(1.0)) && less(N1_56832, Value(2.0), 0))) && ({ Value t119580 = get(o_56852, NM(77), SITE(80760)); less(t119580, Value((({ double t119579 = (num(s2_56813) - me_56827); (t119579 - (num(get(o_56852, NM(58), SITE(80761))) / 2.0)); }) - 4.0)), 1); })) && ({ double t119581 = (num(get(o_56852, NM(77), SITE(80762))) - num(s2_56813)); (t119581 < (90.0 + (num(add(Value(Jmax(0.0, num(v_56814))), get(o_56852, NM(182), SITE(80763)))) * 3.0))); })));
(void)({ const double t119582 = Jmax(0.0, (num(get(o_56852, NM(219), SITE(80764))) - num(dt_56812))); set(o_56852, NM(219), Value(t119582), SITE(80765)); t119582; });
(void)({ const double t119589 = ({ Value t119588 = get(o_56852, NM(219), SITE(80766)); Jmax(num(t119588), (truthy(({ const bool t119587 = (dodge_56873 && less(get(o_56852, NM(77), SITE(80767)), s2_56813, 1)); !t119587 ? Value(t119587) : ({ const Value t119583 = self; ({ const Value t119584[] = {o_56852, Value(({ double t119586 = ({ double t119585 = ((num(get(o_56852, NM(77), SITE(80768))) - num(s2_56813)) - me_56827); (t119585 - (num(get(o_56852, NM(58), SITE(80769))) / 2.0)); }); (t119586 / Jmax(2.0, num(add(Value(Jmax(0.0, num(v_56814))), get(o_56852, NM(182), SITE(80770)))))); }))}; invoke(t119583, NM(2799), SITE(80771), t119584, uint32_t(2)); }); }); })) ? 0.4 : 0.0)); }); set(o_56852, NM(601), Value(t119589), SITE(80772)); t119589; });
bool wide4_56874 = (((((idler_56825 && !odd3_56864) && less(get(o_56852, NM(139), SITE(80773)), Value(0.0), 1)) && equal(get(o_56852, NM(537), SITE(80774)), Value(0.0))) && (gap3_56865 > ((-num(get(o_56852, NM(58), SITE(80775)))) - 8.0))) && (gap3_56865 < (m3_56858 ? (90.0 + (num(get(o_56852, NM(182), SITE(80776))) * 5.0)) : 90.0)));
if (((less(get(o_56852, NM(2293), SITE(80777)), Value(0.0), 1) && equal(get(o_56852, NM(537), SITE(80778)), Value(1.0))) && less(get(o_56852, NM(53), SITE(80779)), Value(0.3), 0))) {
{
(void)({ const double t119590 = 0.0; set(o_56852, NM(537), Value(t119590), SITE(80780)); t119590; });
(void)({ const double t119591 = 0.0; set(o_56852, NM(2359), Value(t119591), SITE(80781)); t119591; });
}
}
if ((((((wide4_56874 && m3_56858) && !truthy(get(o_56852, NM(521), SITE(80782)))) && less(lead_56861, Value(20.0), 1)) && less(get(({ const Value t119592 = self; ({ const Value t119593[] = {o_56852, Value(1.0), G.F2_989}; invoke(t119592, NM(116), SITE(80783), t119593, uint32_t(3)); }); }), NM(376), SITE(80784)), Value(15.0), 1)) && ({ Value t119598 = get(G.F2_989, NM(562), SITE(80785)); less(t119598, Value((20.0 + (({ Value t119597 = get(G.F2_989, NM(2851), SITE(80790)); less(t119597, get(o_56852, NM(182), SITE(80791)), 1); }) ? ({ double t119596 = (({ Value t119594 = get(G.F2_989, NM(2851), SITE(80786)); (num(t119594) - num(get(o_56852, NM(182), SITE(80787)))); }) * 1.4); (t119596 + (Jpow(({ Value t119595 = get(G.F2_989, NM(2851), SITE(80788)); (num(t119595) - num(get(o_56852, NM(182), SITE(80789)))); }), 2.0) / 3.6)); }) : 0.0))), 1); }))) {
{
(void)({ const double t119599 = 1.0; set(o_56852, NM(537), Value(t119599), SITE(80792)); t119599; });
(void)({ const double t119600 = 0.0; set(o_56852, NM(2359), Value(t119600), SITE(80793)); t119600; });
}
}
if ((((((m3_56858 && less(get(o_56852, NM(139), SITE(80794)), Value(0.0), 1)) && ({ Value t119601 = get(o_56852, NM(537), SITE(80795)); less(t119601, Value((num(get(o_56852, NM(53), SITE(80796))) - 0.35)), 0); })) && inLane2_56829) && less(s2_56813, get(o_56852, NM(77), SITE(80797)), 0)) && (std::fabs(({ Value t119602 = get(self, NM(951), SITE(80798)); (num(t119602) - num(get(o_56852, NM(537), SITE(80799)))); })) < 0.7))) {
{
double g_56921 = ({ double t119604 = (num(get(o_56852, NM(77), SITE(80800))) - num(s2_56813)); (t119604 - (num(({ Value t119603 = get(o_56852, NM(58), SITE(80801)); add(t119603, get(self, NM(58), SITE(80802))); })) / 2.0)); }); double dv3_56922 = (num(v_56814) - num(get(o_56852, NM(182), SITE(80803))));
if ((g_56921 < (3.0 + (Jmax(0.0, dv3_56922) * 1.9)))) {
{
(void)({ const double t119606 = ({ double t119605 = (num(N8_56857) - 1.0); Jmin(t119605, std::ceil((num(get(o_56852, NM(53), SITE(80804))) - 0.3))); }); set(o_56852, NM(537), Value(t119606), SITE(80805)); t119606; });
(void)({ const double t119607 = 0.0; set(o_56852, NM(2359), Value(t119607), SITE(80806)); t119607; });
(void)({ const double t119608 = 1.2; set(o_56852, NM(846), Value(t119608), SITE(80807)); t119608; });
}
}
}
}
if (!odd3_56864) {
{
Value r_56923 = ({ const Value t119609 = get(self, NM(15), SITE(80808)); ({ const Value t119610[] = {o_56852, dt_56812, lead_56861, whoLead_56863, want2_56859}; invoke(t119609, NM(413), SITE(80809), t119610, uint32_t(5)); }); });
if (!equal(r_56923, null)) {
{
(void)({ const Value t119611 = r_56923; set(o_56852, NM(2057), t119611, SITE(80810)); t119611; });
(void)({ const double t119612 = 0.2; set(o_56852, NM(2786), Value(t119612), SITE(80811)); t119612; });
(void)({ const bool t119613 = false; set(o_56852, NM(1050), Value(t119613), SITE(80812)); t119613; });
}
}
}
}
bool slip3_56875 = ({ Value t119614 = get(o_56852, NM(2057), SITE(80813)); !equal(t119614, ({ 0.0; undefined; })); }); Value base10_56876 = ({ const Value t119615 = self; ({ const Value t119616[] = {o_56852, get(o_56852, NM(537), SITE(80814)), q2_56855}; invoke(t119615, NM(465), SITE(80815), t119616, uint32_t(3)); }); }); Value stays2_56877 = ({ const bool t119620 = ((!slip3_56875 && !odd3_56864) && less((less(get(o_56852, NM(139), SITE(80819)), Value(0.0), 1) ? get(o_56852, NM(53), SITE(80816)) : ({ Value t119617 = get(o_56852, NM(53), SITE(80817)); add(t119617, get(q2_56855, NM(250), SITE(80818))); })), Value((-0.25)), 0)); !t119620 ? Value(t119620) : ({ const Value t119618 = l_56828; ({ const Value t119619[] = {Value(function(w8512, "", 1, {o_56852, q2_56855}, 2))}; invoke(t119618, NM(55), SITE(80820), t119619, uint32_t(1)); }); }); }); Value side7_56878 = (truthy(stays2_56877) ? get(o_56852, NM(53), SITE(80821)) : (slip3_56875 ? (less(get(o_56852, NM(139), SITE(80825)), Value(0.0), 1) ? get(o_56852, NM(2057), SITE(80822)) : Value(({ Value t119621 = get(o_56852, NM(2057), SITE(80823)); (num(t119621) - num(get(q2_56855, NM(250), SITE(80824)))); }))) : (less(get(o_56852, NM(139), SITE(80841)), Value(0.0), 0) ? ((dodge_56873 && !equal(get(o_56852, NM(158), SITE(80827)), TX(2016))) ? Value((num(base10_56876) - Jmin(0.24, (Jmax(0.0, ({ Value t119623 = add(Value(1.9), get(q2_56855, NM(352), SITE(80826))); (num(t119623) - num(({ const Value t119622[] = {o_56852}; call(G.halfOf_957, undefined, t119622, uint32_t(1)); }))); })) / 3.7)))) : base10_56876) : ((less(get(o_56852, NM(2293), SITE(80839)), Value(0.0), 1) && equal(get(o_56852, NM(537), SITE(80840)), Value(0.0))) ? Value((less(get(q2_56855, NM(1330), SITE(80828)), Value(1.5), 1) ? (-0.78) : (-0.55))) : (((wide4_56874 && !m3_56858) || (((less(base10_56876, Value(0.0), 0) && less(get(self, NM(951), SITE(80837)), Value((-0.2)), 0)) && (gap3_56865 > ((-num(get(o_56852, NM(58), SITE(80838)))) - 12.0))) && (gap3_56865 < 70.0))) ? ((m3_56858 || less(get(o_56852, NM(139), SITE(80834)), Value(0.0), 0)) ? Value((truthy(({ const Value t119624 = self; ({ const Value t119625[] = {o_56852}; invoke(t119624, NM(488), SITE(80830), t119625, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_56855, NM(1331), SITE(80829)))))) : 0.1)) : ({ const Value t119626 = self; ({ const Value t119627[] = {o_56852, Value((truthy(({ const Value t119628 = self; ({ const Value t119629[] = {o_56852}; invoke(t119628, NM(488), SITE(80832), t119629, uint32_t(1)); }); })) ? (0.35 + (0.1 * Jmin(0.0, num(get(q2_56855, NM(1331), SITE(80831)))))) : 0.1))}; invoke(t119626, NM(669), SITE(80833), t119627, uint32_t(2)); }); })) : ((less(get(o_56852, NM(2754), SITE(80835)), Value(0.0), 1) && equal(get(o_56852, NM(537), SITE(80836)), Value(0.0))) ? Value((-0.3)) : base10_56876)))))); Value to_56879 = ({ const Value t119633 = (less(side7_56878, Value((num(base10_56876) - (equal(get(o_56852, NM(158), SITE(80845)), TX(2016)) ? 0.05 : 0.2))), 0) ? Value(Jmax(num(side7_56878), Jmin(num(base10_56876), ({ Value t119632 = ({ const Value t119630 = self; ({ const Value t119631[] = {o_56852}; invoke(t119630, NM(435), SITE(80842), t119631, uint32_t(1)); }); }); (num(t119632) - num((less(get(o_56852, NM(139), SITE(80844)), Value(0.0), 1) ? Value(0.0) : get(q2_56855, NM(250), SITE(80843))))); })))) : side7_56878); set(o_56852, NM(522), t119633, SITE(80846)); t119633; }); Value rate_56880 = ((({ Value t119638 = get(o_56852, NM(2788), SITE(80859)); !equal(t119638, ({ 0.0; undefined; })); }) && slip3_56875) ? ({ const Value t119634 = get(get(self, NM(579), SITE(80847)), NM(631), SITE(80848)); ({ const Value t119635[] = {o_56852}; invoke(t119634, NM(1614), SITE(80849), t119635, uint32_t(1)); }); }) : Value((slip3_56875 ? ({ double t119636 = (truthy(get(o_56852, NM(1050), SITE(80850))) ? 1.25 : 0.8); Jmin(t119636, (truthy(get(o_56852, NM(1050), SITE(80853))) ? (0.1 + (num(get(o_56852, NM(182), SITE(80851))) * 0.14)) : (0.32 + (num(get(o_56852, NM(182), SITE(80852))) * 0.1)))); }) : ({ double t119637 = (odd3_56864 ? 1.3 : (less(get(o_56852, NM(2293), SITE(80855)), Value(0.0), 1) ? 1.1 : (truthy(get(o_56852, NM(2779), SITE(80854))) ? 0.85 : 0.7))); Jmin(t119637, ((dodge_56873 && less(get(o_56852, NM(182), SITE(80858)), Value(0.05), 1)) ? Jmax(0.3, (0.05 + (num(get(o_56852, NM(182), SITE(80856))) * 0.14))) : (0.05 + (num(get(o_56852, NM(182), SITE(80857))) * 0.14)))); })))); double turn5_56881 = (((((!slip3_56875 && !dodge_56873) && (less(get(o_56852, NM(139), SITE(80861)), Value(0.0), 1) || m3_56858)) && !((less(get(o_56852, NM(53), SITE(80862)), Value((-0.12)), 0) && less(get(o_56852, NM(139), SITE(80863)), Value(0.0), 1)) && less(to_56879, get(o_56852, NM(53), SITE(80864)), 1))) && (std::fabs((num(to_56879) - num(get(o_56852, NM(53), SITE(80865))))) > 0.1)) ? (less(to_56879, get(o_56852, NM(53), SITE(80860)), 1) ? (-1.0) : 1.0) : 0.0);
if (!slip3_56875) {
(void)({ const bool t119639 = false; set(o_56852, NM(20), Value(t119639), SITE(80866)); t119639; });
}
(void)({ const Value t119641 = (truthy(({ const double t119640 = turn5_56881; !truthy(t119640) ? Value(t119640) : Value(equal(Value(turn5_56881), get(o_56852, NM(396), SITE(80868)))); })) ? add(get(o_56852, NM(1886), SITE(80867)), dt_56812) : Value(0.0)); set(o_56852, NM(1886), t119641, SITE(80869)); t119641; });
(void)({ const double t119646 = (truthy(({ const Value t119645 = ({ const Value t119644 = ({ const double t119642 = turn5_56881; !truthy(t119642) ? Value(t119642) : Value(!equal(Value(turn5_56881), get(o_56852, NM(396), SITE(80870)))); }); !truthy(t119644) ? t119644 : Value((std::fabs(num(({ const Value t119643 = get(o_56852, NM(545), SITE(80871)); truthy(t119643) ? t119643 : Value(0.0); }))) > 0.03)); }); !truthy(t119645) ? t119645 : Value(!less(get(o_56852, NM(2293), SITE(80872)), Value(0.0), 1)); })) ? 0.0 : turn5_56881); set(o_56852, NM(396), Value(t119646), SITE(80873)); t119646; });
if (truthy(({ const Value t119653 = ({ const Value t119652 = ({ const Value t119651 = ({ const Value t119650 = ({ const Value t119649 = ({ const Value t119648 = ({ const double t119647 = turn5_56881; !truthy(t119647) ? Value(t119647) : Value(less(get(o_56852, NM(1886), SITE(80874)), Value(1.0), 0)); }); !truthy(t119648) ? t119648 : Value(less(get(o_56852, NM(139), SITE(80875)), Value(0.0), 1)); }); !truthy(t119649) ? t119649 : Value((m3_56858 || (turn5_56881 > 0.0))); }); !truthy(t119650) ? t119650 : Value(!odd3_56864); }); !truthy(t119651) ? t119651 : Value(!truthy(get(o_56852, NM(521), SITE(80876)))); }); !truthy(t119652) ? t119652 : Value((std::fabs((num(to_56879) - num(get(o_56852, NM(53), SITE(80877))))) > 0.6)); }); !truthy(t119653) ? t119653 : Value((std::fabs((num(to_56879) - num(get(o_56852, NM(537), SITE(80878))))) < 0.1)); }))) {
{
Value B13_56926 = ({ const Value t119654 = self; ({ const Value t119655[] = {o_56852, to_56879, G.F2_989}; invoke(t119654, NM(116), SITE(80879), t119655, uint32_t(3)); }); });
if ((({ Value t119657 = get(B13_56926, NM(562), SITE(80880)); less(t119657, Value((2.0 + (Jmax(0.0, ({ Value t119656 = get(B13_56926, NM(2851), SITE(80881)); (num(t119656) - num(get(o_56852, NM(182), SITE(80882)))); })) * 2.4))), 0); }) || less(get(B13_56926, NM(376), SITE(80883)), Value(1.0), 0))) {
{
(void)({ const double t119659 = Jmax(0.0, ({ double t119658 = (num(N8_56857) - 1.0); Jmin(t119658, Jround(num(get(o_56852, NM(53), SITE(80884))))); })); set(o_56852, NM(537), Value(t119659), SITE(80885)); t119659; });
(void)({ const double t119660 = 0.0; set(o_56852, NM(2359), Value(t119660), SITE(80886)); t119660; });
(void)({ const double t119661 = 0.0; set(o_56852, NM(1886), Value(t119661), SITE(80887)); t119661; });
}
}
}
}
Value at0_56882 = get(o_56852, NM(53), SITE(80888)); Value V0_56883 = ({ const Value t119662 = get(o_56852, NM(545), SITE(80889)); truthy(t119662) ? t119662 : Value(0.0); }); bool wall5_56884 = ((less(add(at0_56882, (less(get(o_56852, NM(139), SITE(80891)), Value(0.0), 0) ? get(q2_56855, NM(250), SITE(80890)) : Value(0.0))), Value((-0.12)), 0) && less(to_56879, add(at0_56882, Value(0.03)), 1)) && ({ Value t119665 = add(at0_56882, (less(get(o_56852, NM(139), SITE(80893)), Value(0.0), 0) ? get(q2_56855, NM(250), SITE(80892)) : Value(0.0))); less(t119665, ({ const Value t119663 = self; ({ const Value t119664[] = {o_56852}; invoke(t119663, NM(435), SITE(80894), t119664, uint32_t(1)); }); }), 0); }));
if (less(get(o_56852, NM(846), SITE(80895)), Value(0.0), 1)) {
(void)({ const Value t119666 = o_56852; const Value t119668 = get(t119666, NM(846), SITE(80896)); const double t119669 = (num(t119668) - num(dt_56812)); set(t119666, NM(846), Value(t119669), SITE(80897)); t119669; });
}
Value go4_56885 = ({ const Value t119672 = ({ const Value t119671 = ({ const bool t119670 = (((((!truthy(turn5_56881) || less(get(o_56852, NM(846), SITE(80898)), Value(0.0), 1)) || (less(to_56879, Value(0.2), 1) && less(to_56879, Value(0.4), 0))) || less(get(o_56852, NM(1886), SITE(80899)), Value(1.0), 3)) || less(get(o_56852, NM(2293), SITE(80900)), Value(0.0), 1)) || odd3_56864); t119670 ? Value(t119670) : get(o_56852, NM(605), SITE(80901)); }); truthy(t119671) ? t119671 : get(o_56852, NM(2753), SITE(80902)); }); truthy(t119672) ? t119672 : Value(equal(get(o_56852, NM(158), SITE(80903)), TX(2016))); }); double lo_56886 = (less(get(o_56852, NM(139), SITE(80905)), Value(0.0), 0) ? (-num(get(q2_56855, NM(250), SITE(80904)))) : 0.0); Value mid5_56887 = (truthy(go4_56885) ? to_56879 : ({ const Value t119673[] = {Value(Jround(num(get(o_56852, NM(53), SITE(80906))))), Value(lo_56886), Value(((lo_56886 + Jmax(1.0, num(N8_56857))) - 1.0))}; call(G.clamp4_224, undefined, t119673, uint32_t(3)); })); bool sets2_56888 = ((!truthy(go4_56885) && (std::fabs((num(to_56879) - num(mid5_56887))) > 0.5)) && (({ double t119674 = (num(mid5_56887) - num(get(o_56852, NM(53), SITE(80907)))); (t119674 * (num(to_56879) - num(get(o_56852, NM(53), SITE(80908))))); }) > 0.02));
(void)({ const Value t119675 = self; ({ const Value t119676[] = {o_56852, (sets2_56888 ? mid5_56887 : to_56879), Value((truthy(({ const Value t119677 = go4_56885; truthy(t119677) ? t119677 : Value(sets2_56888); })) ? 1.0 : 0.0)), dt_56812, (wall5_56884 ? Value(1.25) : rate_56880), (truthy(({ const bool t119681 = wall5_56884; t119681 ? Value(t119681) : ({ const bool t119680 = slip3_56875; !t119680 ? Value(t119680) : ({ const bool t119679 = ({ Value t119678 = get(o_56852, NM(2788), SITE(80911)); !equal(t119678, ({ 0.0; undefined; })); }); t119679 ? Value(t119679) : get(o_56852, NM(1050), SITE(80912)); }); }); })) ? Value(2.0) : Value(((((slip3_56875 || dodge_56873) || odd3_56864) || less(get(o_56852, NM(2293), SITE(80909)), Value(0.0), 1)) || less(get(o_56852, NM(846), SITE(80910)), Value(0.0), 1))))}; invoke(t119675, NM(2440), SITE(80913), t119676, uint32_t(6)); }); });
if (!equal(get(o_56852, NM(53), SITE(80914)), at0_56882)) {
{
for (Walk t119682(l_56828); t119682.next();) { Value q3_56927 = t119682.now();
if ((((!equal(q3_56927, o_56852) && ({ Value t119683 = get(q3_56927, NM(139), SITE(80915)); equal(t119683, get(o_56852, NM(139), SITE(80916))); })) && !truthy(get(q3_56927, NM(541), SITE(80917)))) && ({ double t119686 = std::fabs(({ Value t119684 = get(q3_56927, NM(77), SITE(80918)); (num(t119684) - num(get(o_56852, NM(77), SITE(80919)))); })); (t119686 < ((num(({ Value t119685 = get(q3_56927, NM(58), SITE(80920)); add(t119685, get(o_56852, NM(58), SITE(80921))); })) / 2.0) + 0.4)); }))) {
{
double n3_56928 = std::fabs(({ Value t119687 = get(o_56852, NM(53), SITE(80922)); (num(t119687) - num(get(q3_56927, NM(53), SITE(80923)))); })); double W_2_56929 = Jmax(0.5, num(({ Value t119696 = ({ double t119693 = (num(add(({ Value t119690 = ({ const Value t119688[] = {o_56852}; call(G.halfOf_957, undefined, t119688, uint32_t(1)); }); add(t119690, ({ const Value t119689[] = {q3_56927}; call(G.halfOf_957, undefined, t119689, uint32_t(1)); })); }), Value(0.05))) / 3.7); add(Value(t119693), ({ const Value t119691 = self; ({ const Value t119692[] = {o_56852}; invoke(t119691, NM(2276), SITE(80924), t119692, uint32_t(1)); }); })); }); add(t119696, ({ const Value t119694 = self; ({ const Value t119695[] = {q3_56927}; invoke(t119694, NM(2276), SITE(80925), t119695, uint32_t(1)); }); })); }))); double F_2_56930 = ({ double t119698 = (G.FIRMER_961 * 1.15); (t119698 * num(({ const Value t119697[] = {o_56852, Value(2.0)}; call(G.sway_962, undefined, t119697, uint32_t(2)); }))); });
if ((n3_56928 >= std::fabs((num(at0_56882) - num(get(q3_56927, NM(53), SITE(80926))))))) {
continue;
}
if ((n3_56928 < W_2_56929)) {
{
(void)({ const Value t119699 = at0_56882; set(o_56852, NM(53), t119699, SITE(80927)); t119699; });
(void)({ const double t119700 = 0.0; set(o_56852, NM(545), Value(t119700), SITE(80928)); t119700; });
break;
}
}
if (((({ Value t119703 = ({ const Value t119701 = get(o_56852, NM(545), SITE(80929)); truthy(t119701) ? t119701 : Value(0.0); }); (num(t119703) * ({ Value t119702 = get(q3_56927, NM(53), SITE(80930)); (num(t119702) - num(get(o_56852, NM(53), SITE(80931)))); })); }) > 0.0) && ((n3_56928 - (({ Value t119704 = get(o_56852, NM(545), SITE(80932)); (num(t119704) * num(get(o_56852, NM(545), SITE(80933)))); }) / (2.0 * F_2_56930))) < W_2_56929))) {
{
double w2_56931 = Jsign(num(get(o_56852, NM(545), SITE(80934)))); double k_56932 = Jmax(0.0, ({ double t119705 = Jmax((num(V0_56883) * w2_56931), 0.0); (t119705 - (F_2_56930 * num(dt_56812))); }));
if (((num(get(o_56852, NM(545), SITE(80935))) * w2_56931) > k_56932)) {
(void)({ const double t119706 = (w2_56931 * k_56932); set(o_56852, NM(545), Value(t119706), SITE(80936)); t119706; });
}
}
}
}
}
}
}
}
if (less(dt_56812, Value(0.0), 1)) {
(void)({ const Value t119712 = ({ Value t119711 = ({ const Value t119707 = get(o_56852, NM(1219), SITE(80937)); truthy(t119707) ? t119707 : Value(0.0); }); add(t119711, Value(({ double t119710 = ({ double t119709 = (((num(get(o_56852, NM(53), SITE(80938))) - num(at0_56882)) / num(dt_56812)) * 3.7); (t119709 - num(({ const Value t119708 = get(o_56852, NM(1219), SITE(80939)); truthy(t119708) ? t119708 : Value(0.0); }))); }); (t119710 * Jmin(1.0, (num(dt_56812) * 8.0))); }))); }); set(o_56852, NM(1219), t119712, SITE(80940)); t119712; });
}
(void)({ const Value t119713 = (((slip3_56875 && less(get(o_56852, NM(2057), SITE(80944)), Value((-0.4)), 0)) && !truthy(get(o_56852, NM(20), SITE(80945)))) ? TX(6753) : (less(get(o_56852, NM(2293), SITE(80943)), Value(0.0), 1) ? TX(6754) : (((((dodge_56873 || slip3_56875) || less(get(o_56852, NM(2754), SITE(80942)), Value(0.0), 1)) || (less(to_56879, Value(0.2), 1) && less(to_56879, Value(0.4), 0))) || (less(base10_56876, Value(0.0), 0) && less(to_56879, base10_56876, 1))) ? TX(6755) : (truthy(get(o_56852, NM(537), SITE(80941))) ? TX(6756) : TX(2))))); set(o_56852, NM(2118), t119713, SITE(80946)); t119713; });
}
} }
(void)({ const double t119715 = Jmax(0.0, (num(({ const Value t119714 = get(self, NM(945), SITE(80947)); truthy(t119714) ? t119714 : Value(0.0); })) - num(dt_56812))); set(self, NM(945), Value(t119715), SITE(80948)); t119715; });
(void)({ const double t119717 = Jmax(0.0, (num(({ const Value t119716 = get(self, NM(941), SITE(80949)); truthy(t119716) ? t119716 : Value(0.0); })) - num(dt_56812))); set(self, NM(941), Value(t119717), SITE(80950)); t119717; });
if (!truthy(calm2_56821)) {
(void)({ const Value t119718 = get(self, NM(1356), SITE(80951)); ({ const Value t119719[] = {dt_56812, s2_56813, v_56814, here3_56815, made(SHAPE(1408), {get(st4_56820, NM(879), SITE(80952)), get(st4_56820, NM(1421), SITE(80953)), Value(idler_56825)})}; invoke(t119718, NM(413), SITE(80954), t119719, uint32_t(5)); }); });
}
(void)({ const Value t119722 = ({ const Value t119720 = self; ({ const Value t119721[] = {s2_56813, v_56814, st4_56820, (multi_56833 ? N1_56832 : Value(1.0))}; invoke(t119720, NM(2370), SITE(80955), t119721, uint32_t(4)); }); }); set(self, NM(552), t119722, SITE(80956)); t119722; });
if (truthy(({ const Value t119724 = ({ const Value t119723 = get(self, NM(109), SITE(80957)); !truthy(t119723) ? t119723 : Value(less(get(self, NM(552), SITE(80958)), Value(0.0), 0)); }); !truthy(t119724) ? t119724 : Value(!truthy(get(st4_56820, NM(879), SITE(80959)))); }))) {
(void)({ const double t119728 = ({ Value t119727 = get(self, NM(552), SITE(80960)); Jmax(num(t119727), num(({ const Value t119725 = self; ({ const Value t119726[] = {self}; invoke(t119725, NM(435), SITE(80961), t119726, uint32_t(1)); }); }))); }); set(self, NM(552), Value(t119728), SITE(80962)); t119728; });
}
if (((less(get(self, NM(951), SITE(80963)), Value(1.2), 1) && less(get(self, NM(552), SITE(80964)), Value(1.5), 0)) && !truthy(get(get(self, NM(579), SITE(80965)), NM(126), SITE(80966))))) {
{
for (Walk t119729(l_56828); t119729.next();) { Value q2_56933 = t119729.now();
if ((((less(get(q2_56933, NM(139), SITE(80967)), Value(0.0), 1) && !truthy(get(q2_56933, NM(541), SITE(80968)))) && less(get(q2_56933, NM(53), SITE(80969)), Value(0.45), 1)) && less(get(q2_56933, NM(53), SITE(80970)), Value(1.55), 0))) {
{
double d_56934 = (num(get(q2_56933, NM(77), SITE(80971))) - num(s2_56813)); double g_56935 = (std::fabs(d_56934) - (num(({ Value t119730 = get(q2_56933, NM(58), SITE(80972)); add(t119730, get(self, NM(58), SITE(80973))); })) / 2.0)); double dv3_56936 = ((d_56934 > 0.0) ? (num(v_56814) - num(get(q2_56933, NM(182), SITE(80974)))) : (num(get(q2_56933, NM(182), SITE(80975))) - num(v_56814)));
if ((g_56935 < (3.0 + (Jmax(0.0, dv3_56936) * 1.6)))) {
{
(void)({ const double t119731 = 2.0; set(self, NM(552), Value(t119731), SITE(80976)); t119731; });
break;
}
}
}
}
}
}
}
(void)({ const Value t119732 = get(self, NM(859), SITE(80977)); ({ const Value t119733[] = {dt_56812, s2_56813, v_56814, cross5_56831, (multi_56833 ? N1_56832 : Value(1.0)), st4_56820, here3_56815}; invoke(t119732, NM(413), SITE(80978), t119733, uint32_t(7)); }); });
Value F6_56835 = (truthy(({ const Value t119737 = get(get(self, NM(579), SITE(80981)), NM(126), SITE(80982)); !truthy(t119737) ? t119737 : Value(less(({ Value t119735; t119735 = ({ const Value t119736 = get(get(self, NM(859), SITE(80983)), NM(2785), SITE(80984)); if (t119736.none()) goto L119734; get(t119736, NM(53), SITE(80985)); }); L119734: t119735; }), Value(0.0), 0)); })) ? null : get(get(self, NM(859), SITE(80979)), NM(2785), SITE(80980)));
Value want_56836 = get(self, NM(552), SITE(80986));
if (truthy(F6_56835)) {
(void)(want_56836 = ((less(get(F6_56835, NM(53), SITE(80992)), Value(0.0), 0) || equal(get(F6_56835, NM(53), SITE(80993)), Value(0.0))) ? get(F6_56835, NM(53), SITE(80987)) : ((less(get(self, NM(552), SITE(80990)), Value(0.3), 1) || less(get(self, NM(951), SITE(80991)), Value(0.3), 1)) ? get(F6_56835, NM(53), SITE(80988)) : get(self, NM(552), SITE(80989)))));
}
if (truthy(({ const Value t119738 = F6_56835; !truthy(t119738) ? t119738 : Value(less(get(F6_56835, NM(53), SITE(80994)), Value(0.0), 3)); }))) {
(void)({ const Value t119739 = want_56836; set(self, NM(552), t119739, SITE(80995)); t119739; });
}
if (!truthy(calm2_56821)) {
{
(void)({ const Value t119740 = get(self, NM(1006), SITE(80996)); ({ const Value t119741[] = {dt_56812}; invoke(t119740, NM(380), SITE(80997), t119741, uint32_t(1)); }); });
if (!truthy(get(st4_56820, NM(879), SITE(80998)))) {
(void)(want_56836 = ({ const Value t119742 = get(self, NM(1006), SITE(80999)); ({ const Value t119743[] = {want_56836}; invoke(t119742, NM(669), SITE(81000), t119743, uint32_t(1)); }); }));
}
}
}
{
Value I2_56937 = ({ const Value t119746 = (truthy(get(st4_56820, NM(879), SITE(81002))) ? null : ({ const Value t119744 = self; ({ const Value t119745[] = {s2_56813, v_56814, cross5_56831}; invoke(t119744, NM(1885), SITE(81001), t119745, uint32_t(3)); }); })); set(self, NM(2809), t119746, SITE(81003)); t119746; });
if (truthy(I2_56937)) {
(void)(want_56836 = ({ const Value t119747[] = {want_56836, element(I2_56937, 0.0), element(I2_56937, 1.0)}; call(G.clamp4_224, undefined, t119747, uint32_t(3)); }));
}
}
{
Value fast_56938 = ({ const Value t119751 = ({ Value t119749; t119749 = ({ const Value t119750 = F6_56835; if (t119750.none()) goto L119748; get(t119750, NM(1050), SITE(81004)); }); L119748: t119749; }); truthy(t119751) ? t119751 : get(self, NM(976), SITE(81005)); }); double top3_56939 = Jmin((truthy(fast_56938) ? 1.55 : 0.95), (std::fabs(num(v_56814)) * 0.11)); double acc_56940 = ((less(want_56836, Value((-0.9)), 0) && (std::fabs(num(v_56814)) < 9.0)) ? 5.0 : (truthy(fast_56938) ? 2.6 : 1.05)); double d_56941 = ({ Value t119752 = want_56836; (num(t119752) - num(get(self, NM(951), SITE(81006)))); }); Value u_56942 = ({ const Value t119753[] = {Value((Jsign(d_56941) * Jmin((4.5 * std::fabs(d_56941)), std::sqrt(((1.7 * acc_56940) * std::fabs(d_56941)))))), Value((-top3_56939)), Value(top3_56939)}; call(G.clamp4_224, undefined, t119753, uint32_t(3)); }); Value was_56943 = get(self, NM(1488), SITE(81007));
{
double a2_56944 = (((std::fabs(num(u_56942)) < std::fabs(num(get(self, NM(1488), SITE(81008))))) || ((num(u_56942) * num(get(self, NM(1488), SITE(81009)))) < 0.0)) ? Jmax(acc_56940, 2.2) : acc_56940);
(void)({ const Value t119754 = self; const Value t119756 = get(t119754, NM(1488), SITE(81010)); const Value t119757 = add(t119756, ({ const Value t119758[] = {Value((num(u_56942) - num(get(self, NM(1488), SITE(81011))))), Value(((-a2_56944) * num(dt_56812))), Value((a2_56944 * num(dt_56812)))}; call(G.clamp4_224, undefined, t119758, uint32_t(3)); })); set(t119754, NM(1488), t119757, SITE(81012)); t119757; });
}
if ((std::fabs(num(get(self, NM(1488), SITE(81013)))) > top3_56939)) {
(void)({ const double t119759 = (Jsign(num(get(self, NM(1488), SITE(81014)))) * top3_56939); set(self, NM(1488), Value(t119759), SITE(81015)); t119759; });
}
(void)({ const Value t119760 = self; const Value t119762 = get(t119760, NM(951), SITE(81016)); const Value t119763 = add(t119762, Value((num(get(self, NM(1488), SITE(81017))) * num(dt_56812)))); set(t119760, NM(951), t119763, SITE(81018)); t119763; });
if (((std::fabs(({ Value t119764 = want_56836; (num(t119764) - num(get(self, NM(951), SITE(81019)))); })) < 0.004) && (std::fabs(num(get(self, NM(1488), SITE(81020)))) < 0.03))) {
{
(void)({ const Value t119765 = want_56836; set(self, NM(951), t119765, SITE(81021)); t119765; });
(void)({ const double t119766 = 0.0; set(self, NM(1488), Value(t119766), SITE(81022)); t119766; });
}
}
(void)({ const Value t119767 = self; const Value t119769 = get(t119767, NM(2812), SITE(81023)); const Value t119770 = add(t119769, Value(({ double t119772 = ({ double t119771 = (less(dt_56812, Value(0.0), 1) ? (((num(get(self, NM(1488), SITE(81024))) - num(was_56943)) / num(dt_56812)) * 3.7) : 0.0); (t119771 - num(get(self, NM(2812), SITE(81025)))); }); (t119772 * Jmin(1.0, (num(dt_56812) * 9.0))); }))); set(t119767, NM(2812), t119770, SITE(81026)); t119770; });
}
(void)({ const Value t119773 = self; ({ const Value t119774[] = {s2_56813, v_56814}; invoke(t119773, NM(193), SITE(81027), t119774, uint32_t(2)); }); });
if (!truthy(calm2_56821)) {
(void)({ const Value t119775 = get(self, NM(1006), SITE(81028)); ({ const Value t119776[] = {dt_56812, get(st4_56820, NM(879), SITE(81029))}; invoke(t119775, NM(413), SITE(81030), t119776, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2809), SITE(81031)))) {
{
Value I2_56945 = get(self, NM(2809), SITE(81032)); double r_56946 = (1.5 * Jmin(num(dt_56812), 0.1));
if (({ Value t119777 = get(self, NM(951), SITE(81033)); less(t119777, element(I2_56945, 0.0), 0); })) {
(void)({ const double t119779 = ({ Value t119778 = element(I2_56945, 0.0); Jmin(num(t119778), num(add(get(self, NM(951), SITE(81034)), Value((r_56946 / 2.4))))); }); set(self, NM(951), Value(t119779), SITE(81035)); t119779; });
} else {
if (({ Value t119780 = get(self, NM(951), SITE(81036)); less(t119780, element(I2_56945, 1.0), 1); })) {
(void)({ const double t119782 = ({ Value t119781 = element(I2_56945, 1.0); Jmax(num(t119781), (num(get(self, NM(951), SITE(81037))) - (r_56946 / 3.7))); }); set(self, NM(951), Value(t119782), SITE(81038)); t119782; });
}
}
}
}
return undefined;
}
// shake 26280
Value w8619(const Call& c) { Globals& G = *now_; (void)c;     Value t_57177 = c[0]; 
return made(SHAPE(644), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t120364[] = {Value((num(t_57177) * 9.0))}; call(G.sin2_1006, undefined, t120364, uint32_t(1)); })))))}), G.E_1020, Value(0.05)});
}
// function 27467
Value w8681(const Call& c) { Globals& G = *now_; (void)c;     Value __57334 = c[0]; Value i_57335 = c[1]; 
double x_57336 = ({ double t120625 = ((-0.56) + ((0.94 * ({ double t120623 = Jmod(num(i_57335), 10.0); (t120623 + (0.5 * double(i32(num(({ const Value t120622[] = {Value((num(i_57335) / 10.0))}; call(G.floor_1036, undefined, t120622, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t120625 + (0.02 * num(({ const Value t120624[] = {Value(3.0), i_57335}; call(G.hash_228, undefined, t120624, uint32_t(2)); })))); }); double y_57337 = ({ double t120628 = (0.92 - (0.085 * num(({ const Value t120626[] = {Value((num(i_57335) / 10.0))}; call(G.floor_1036, undefined, t120626, uint32_t(1)); })))); (t120628 + (0.02 * num(({ const Value t120627[] = {Value(4.0), i_57335}; call(G.hash_228, undefined, t120627, uint32_t(2)); })))); }); double r_57338 = (0.013 + (0.006 * num(({ const Value t120629[] = {Value(8.0), i_57335}; call(G.hash_228, undefined, t120629, uint32_t(2)); }))));
return glue({TX(1694), Value((x_57336 - r_57338)), TX(220), Value(y_57337), TX(1486), Value(r_57338), TX(220), Value(r_57338), TX(2639), Value((2.0 * r_57338)), TX(6760), Value(r_57338), TX(220), Value(r_57338), TX(2639), Value(((-2.0) * r_57338)), TX(6761)});
}
// B_ 28670
Value w8684(const Call& c) { (void)c;     Value b_57355 = c[0]; Value h4_57356 = c[1]; Value hf_57357 = c[2]; Value n3_57358 = c[3]; Value bill_57359 = c[4]; Value leg3_57360 = c[5]; Value tail3_57361 = c[6]; Value span7_57362 = c[7]; Value chord_57363 = c[8]; Value hz_57364 = c[9]; Value cols2_57365 = c[10]; Value o_57366 = c[11]; 
return ({ Obj* t120670 = object(13); t120670->put(NM(121), b_57355); t120670->put(NM(197), h4_57356); t120670->put(NM(844), hf_57357); t120670->put(NM(140), n3_57358); t120670->put(NM(845), bill_57359); t120670->put(NM(573), leg3_57360); t120670->put(NM(563), tail3_57361); t120670->put(NM(183), span7_57362); t120670->put(NM(854), chord_57363); t120670->put(NM(2523), hz_57364); t120670->put(NM(840), cols2_57365); t120670->put(NM(413), Value((num(element(leg3_57360, 1.0)) * 1.1))); copyInto(t120670, o_57366); Value{t120670}; });
}
// inner 30626
Value w8771(const Call& c) { Globals& G = *now_; (void)c;     Value d_57728 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t121354[] = {({ const Value t121355[] = {d_57728}; call(G.abs4_1154, undefined, t121355, uint32_t(1)); }), get(G.STOP_774, NM(522), SITE(82062)), add(get(G.STOP_774, NM(522), SITE(82063)), Value(30.0))}; call(G.ease_227, undefined, t121354, uint32_t(3)); })))));
}
// function 30788
Value w8790(const Call& c) { (void)c;   const Value q3_57780 = c.fn->held_()[0]; const double mid5_57773 = num(c.fn->held_()[1]); const Value T5_57779 = c.fn->held_()[2]; const double far7_57781 = num(c.fn->held_()[3]);  Value q5_57794 = c[0]; 
return listed({q5_57794, get(f8788(q5_57794, q3_57780, mid5_57773, T5_57779, far7_57781), NM(488), SITE(82174))});
}
// r 39183
Value w9144(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(896), SITE(86326)), NM(1295), SITE(86327));
}
// poly 40023
Value w9293(const Call& c) { (void)c;   const Value c2_59544 = c.fn->held_()[0]; const Value X_59546 = c.fn->held_()[1]; const Value Y_59547 = c.fn->held_()[2]; const Value line8_59543 = c.fn->held_()[3]; const Value x_59540 = c.fn->held_()[4]; const Value m3_59542 = c.fn->held_()[5]; const Value d_59545 = c.fn->held_()[6]; const Value y_59541 = c.fn->held_()[7];  Value p_59556 = c[0]; Value col_59557 = c[1]; Value t128462 = c[2]; if (t128462.undef()) t128462 = Value(true); Value ink_59558 = t128462; 
(void)({ const Value t128463 = c2_59544; invoke(t128463, NM(174), SITE(87587), nullptr, uint32_t(0)); });
(void)({ const Value t128464 = p_59556; ({ const Value t128465[] = {Value(function(w9294, "", 2, {c2_59544, X_59546, Y_59547, x_59540, m3_59542, d_59545, y_59541}, 2))}; invoke(t128464, NM(21), SITE(87588), t128465, uint32_t(1)); }); });
(void)({ const Value t128466 = c2_59544; invoke(t128466, NM(179), SITE(87589), nullptr, uint32_t(0)); });
if (truthy(col_59557)) {
{
(void)({ const Value t128467 = col_59557; set(c2_59544, NM(25), t128467, SITE(87590)); t128467; });
(void)({ const Value t128468 = c2_59544; invoke(t128468, NM(176), SITE(87591), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_59558)) {
{
(void)({ const Value t128469 = line8_59543; set(c2_59544, NM(173), t128469, SITE(87592)); t128469; });
(void)({ const double t128470 = 0.8; set(c2_59544, NM(177), Value(t128470), SITE(87593)); t128470; });
(void)({ const Value t128471 = c2_59544; invoke(t128471, NM(178), SITE(87594), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blink 40392
Value w9351(const Call& c) { Globals& G = *now_; (void)c;     Value K_60011 = c[0]; Value a2_60012 = c[1]; Value x_60013 = c[2]; Value y_60014 = c[3]; Value m3_60015 = c[4]; 
if ((Jmod((num(get(K_60011, NM(148), SITE(87895))) * 2.4), 1.0) < 0.5)) {
{
Value P15_60016 = ({ const Value t129093[] = {K_60011, a2_60012, x_60013, y_60014, m3_60015}; call(G.pen2_1368, undefined, t129093, uint32_t(5)); });
for (Walk t129094(listed({Value((-num(({ const Value t129095 = get(a2_60012, NM(314), SITE(87896)); truthy(t129095) ? t129095 : Value(2.1); })))), ({ const Value t129096 = get(a2_60012, NM(314), SITE(87897)); truthy(t129096) ? t129096 : Value(2.1); })})); t129094.next();) { Value u_60017 = t129094.now();
(void)({ const Value t129097 = P15_60016; ({ const Value t129098[] = {u_60017, Value(0.7), Value(0.22), ({ const Value t129099 = K_60011; ({ const Value t129100[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t129099, NM(248), SITE(87898), t129100, uint32_t(2)); }); }), Value(false)}; invoke(t129097, NM(246), SITE(87899), t129098, uint32_t(5)); }); });
}
}
}
return undefined;
}
// pieces 40556
Value w9370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60136 = c[0]; 
return ({ const Value t129391 = get(self, NM(198), SITE(88154)); ({ const Value t129392[] = {Value(function(w9371, "", 1, {K_60136}, 2))}; invoke(t129391, NM(16), SITE(88155), t129392, uint32_t(1)); }); });
}
// function 41233
Value w9387(const Call& c) { Globals& G = *now_; (void)c;     const Value t129868 = listOf(c[0]); Value w_60234 = element(t129868, 0.0); Value h4_60235 = element(t129868, 1.0); Value p_60236 = element(t129868, 2.0); Value col_60237 = element(t129868, 3.0); Value T5_60238 = element(t129868, 4.0); 
return listed({w_60234, h4_60235, ({ const Value t129869[] = {p_60236}; call(G.P9_1380, undefined, t129869, uint32_t(1)); }), col_60237, T5_60238});
}
// ease4 42816
Value w9432(const Call& c) { (void)c;     Value v_60443 = c[0]; 
(void)(v_60443 = (less(v_60443, Value(0.0), 0) ? Value(0.0) : (less(v_60443, Value(1.0), 1) ? Value(1.0) : v_60443)));
return Value(({ double t130270 = ({ Value t130269 = v_60443; (num(t130269) * num(v_60443)); }); (t130270 * (3.0 - (2.0 * num(v_60443)))); }));
}
// split 43594
Value w9471(const Call& c) { (void)c;     Value t_60644 = c[0]; 
return ({ const Value t130614 = ({ const Value t130612 = ({ const Value t130610 = ({ const Value t130607 = Value(array()); ({ const Value t130608[] = {({ const Value t130609 = t_60644; truthy(t130609) ? t130609 : Value(array()); })}; invoke(t130607, NM(402), SITE(89014), t130608, uint32_t(1)); }); }); ({ const Value t130611[] = {Value(function(w9472, "", 1, {}, 2))}; invoke(t130610, NM(490), SITE(89015), t130611, uint32_t(1)); }); }); ({ const Value t130613[] = {Value(function(w9473, "", 1, {}, 2))}; invoke(t130612, NM(16), SITE(89016), t130613, uint32_t(1)); }); }); ({ const Value t130615[] = {global(NM(519), SITE(89017))}; invoke(t130614, NM(52), SITE(89018), t130615, uint32_t(1)); }); });
}
// function 43621
Value w9476(const Call& c) { (void)c;   const Value S37_60668 = c.fn->held_()[0];  Value q2_60669 = c[0]; Value n3_60670 = c[1]; 
return Value(!truthy(({ const Value t130681 = S37_60668; ({ const Value t130682[] = {n3_60670}; invoke(t130681, NM(57), SITE(89047), t130682, uint32_t(1)); }); })));
}
// TAU 48165
Value w9576(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU29_1676);
}
// strips 48360
Value w9659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60982 = c[0]; Value b_60983 = c[1]; 
Value out10_60984 = Value(array()); Value w_60985 = get(self, NM(4), SITE(89432));
if (truthy(get(w_60985, NM(117), SITE(89433)))) {
return out10_60984;
}
for (Walk t131336(({ const Value t131338 = self; ({ const Value t131339[] = {a2_60982, b_60983}; invoke(t131338, NM(368), SITE(89437), t131339, uint32_t(2)); }); })); t131336.next();) { const Value t131337 = t131336.now(); needObject(t131337); Value x02_60995 = get(t131337, NM(120), SITE(89434)); Value x12_60996 = get(t131337, NM(121), SITE(89435)); Value k_60997 = get(t131337, NM(158), SITE(89436));
{
if ((equal(get(k_60997, NM(56), SITE(89438)), TX(28)) || equal(get(k_60997, NM(56), SITE(89439)), TX(217)))) {
continue;
}
Value Q5_60998 = ({ const Value t131340 = w_60985; ({ const Value t131341[] = {Value((num(add(x02_60995, x12_60996)) / 2.0))}; invoke(t131340, NM(141), SITE(89440), t131341, uint32_t(1)); }); }); Value h4_60999 = Value(function(w9661, "h4", 1, {k_60997, self}, 2)); bool tar5_61000 = (!equal(get(k_60997, NM(56), SITE(89441)), TX(32)) && !equal(get(k_60997, NM(56), SITE(89442)), TX(1802))); Value younger_61001 = ({ const Value t131342 = element(get(get(self, NM(550), SITE(89443)), NM(1299), SITE(89444)), 0.0); ({ const Value t131343[] = {Value(function(w9662, "", 2, {k_60997}, 2))}; invoke(t131342, NM(16), SITE(89445), t131343, uint32_t(1)); }); });
bool half5_61002 = (equal(get(k_60997, NM(56), SITE(89446)), TX(38)) || (((tar5_61000 && less(get(Q5_60998, NM(140), SITE(89447)), Value(1.9), 1)) && equal(get(k_60997, NM(56), SITE(89448)), TX(7012))) && less(({ const Value t131344[] = {Value(0.0)}; call(h4_60999, undefined, t131344, uint32_t(1)); }), Value(0.5), 0)));
if (half5_61002) {
{
(void)({ Value t131347 = Value(function(w9663, "", 1, {w_60985}, 2)); Value t131348 = Value(function(w9664, "", 0, {}, 2)); Value t131349 = ({ const Value t131345 = younger_61001; ({ const Value t131346[] = {Value(function(w9665, "", 1, {}, 2))}; invoke(t131345, NM(16), SITE(89449), t131346, uint32_t(1)); }); }); f9660(x02_60995, x12_60996, t131347, t131348, t131349, made(SHAPE(1557), {Value(1.0)}), a2_60982, b_60983, out10_60984); });
}
}
if (less(get(Q5_60998, NM(523), SITE(89450)), Value(0.5), 1)) {
{
for (Walk t131350(({ const Value t131352 = self; ({ const Value t131353[] = {x02_60995, x12_60996, Value((-1.0))}; invoke(t131352, NM(368), SITE(89454), t131353, uint32_t(3)); }); })); t131350.next();) { const Value t131351 = t131350.now(); needObject(t131351); Value y02_61008 = get(t131351, NM(120), SITE(89451)); Value y12_61009 = get(t131351, NM(121), SITE(89452)); Value t_61010 = get(t131351, NM(158), SITE(89453));
if ((!equal(get(t_61010, NM(56), SITE(89455)), TX(28)) && !equal(get(t_61010, NM(56), SITE(89456)), TX(217)))) {
(void)({ Value t131356 = Value(function(w9666, "", 1, {w_60985}, 2)); Value t131357 = Value(function(w9667, "", 1, {w_60985}, 2)); Value t131358 = ({ const Value t131354 = get(t_61010, NM(306), SITE(89457)); ({ const Value t131355[] = {Value(function(w9668, "", 2, {k_60997}, 2))}; invoke(t131354, NM(16), SITE(89458), t131355, uint32_t(1)); }); }); f9660(y02_61008, y12_61009, t131356, t131357, t131358, made(SHAPE(344), {Value(1.0)}), a2_60982, b_60983, out10_60984); });
}
}
}
}
}
}
{ Value K_61015 = ({ const Value t131360[] = {Value(((num(a2_60982) - 60.0) / 1000.0))}; call(G.floor4_1528, undefined, t131360, uint32_t(1)); });
for (; ({ double t131361 = (num(K_61015) * 1000.0); less(Value(t131361), add(b_60983, Value(60.0)), 0); }); (K_61015 = Value((num(K_61015) + 1.0)))) {
for (Walk t131362(get(({ const Value t131363 = self; ({ const Value t131364[] = {Value(((num(K_61015) * 1000.0) + 1.0))}; invoke(t131363, NM(1385), SITE(89459), t131364, uint32_t(1)); }); }), NM(72), SITE(89460))); t131362.next();) { Value i_61016 = t131362.now();
if ((({ Value t131365 = get(i_61016, NM(77), SITE(89461)); less(t131365, Value((num(K_61015) * 1000.0)), 3); }) && ({ Value t131366 = get(i_61016, NM(77), SITE(89462)); less(t131366, Value(((num(K_61015) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_61017 = ({ const Value t131367 = w_60985; ({ const Value t131368[] = {get(i_61016, NM(77), SITE(89463))}; invoke(t131367, NM(141), SITE(89464), t131368, uint32_t(1)); }); }); double g_61018 = (0.55 + (0.45 * num(({ const Value t131369 = self; ({ const Value t131370[] = {Value(46.0), ({ const Value t131371[] = {get(i_61016, NM(77), SITE(89465))}; call(G.round5_1529, undefined, t131371, uint32_t(1)); })}; invoke(t131369, NM(197), SITE(89466), t131370, uint32_t(2)); }); }))));
for (Walk t131372(listed({Value(1.0), Value((-1.0))})); t131372.next();) { Value side7_61019 = t131372.now();
{ double l_61020 = 0.0;
for (; ({ double t131375 = l_61020; less(Value(t131375), ({ const Value t131374[] = {q2_61017, side7_61019}; call(G.lanesOf_244, undefined, t131374, uint32_t(2)); }), 0); }); (l_61020 = (l_61020 + 1.0))) {
{
Value o_61021 = ({ const Value t131376 = self; ({ const Value t131377[] = {get(i_61016, NM(77), SITE(89467)), side7_61019, Value(l_61020)}; invoke(t131376, NM(537), SITE(89468), t131377, uint32_t(3)); }); });
if (equal(o_61021, null)) {
continue;
}
double e_61022 = ({ Value t131378 = get(i_61016, NM(77), SITE(89469)); (num(t131378) - (num(side7_61019) * 8.8)); }); double f3_61023 = ({ Value t131382 = get(i_61016, NM(77), SITE(89470)); (num(t131382) - (num(side7_61019) * (34.0 + (22.0 * num(({ const Value t131379 = self; ({ const Value t131380[] = {Value(47.0), ({ const Value t131381[] = {get(i_61016, NM(77), SITE(89471))}; call(G.round5_1529, undefined, t131381, uint32_t(1)); }), side7_61019}; invoke(t131379, NM(197), SITE(89472), t131380, uint32_t(3)); }); })))))); }); Value p_61024 = ({ const Value t131383[] = {Value(e_61022), Value(f3_61023)}; call(G.min9_1530, undefined, t131383, uint32_t(2)); }); Value r_61025 = ({ const Value t131384[] = {Value(e_61022), Value(f3_61023)}; call(G.max9_1531, undefined, t131384, uint32_t(2)); }); double fa_61026 = (less(side7_61019, Value(0.0), 1) ? 0.0 : 1.0); double fb2_61027 = (1.0 - fa_61026);
for (Walk t131385(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t131385.next();) { Value u_61028 = t131385.now();
(void)({ Value t131386 = Value(function(w9669, "", 0, {o_61021, u_61028}, 2)); Value t131387 = Value(function(w9670, "", 0, {o_61021, u_61028}, 2)); Value t131388 = listed({Value((1.0 - (0.2 * g_61018))), Value((1.0 - (0.2 * g_61018))), Value((1.0 - (0.19 * g_61018)))}); f9660(p_61024, r_61025, t131386, t131387, t131388, made(SHAPE(1558), {Value(fa_61026), Value(fb2_61027), p_61024, r_61025, add(add(get(i_61016, NM(77), SITE(89473)), TX(2142)), side7_61019)}), a2_60982, b_60983, out10_60984); });
}
(void)({ Value t131389 = Value(function(w9671, "", 0, {o_61021}, 2)); Value t131390 = Value(function(w9672, "", 0, {o_61021}, 2)); Value t131391 = listed({Value((1.0 - (0.11 * g_61018))), Value((1.0 - (0.12 * g_61018))), Value((1.0 - (0.13 * g_61018)))}); f9660(p_61024, r_61025, t131389, t131390, t131391, made(SHAPE(1558), {Value(fa_61026), Value(fb2_61027), p_61024, r_61025, add(add(get(i_61016, NM(77), SITE(89474)), TX(1443)), side7_61019)}), a2_60982, b_60983, out10_60984); });
}
} }
}
}
}
}
} }
return out10_60984;
}
// function 49205
Value w9772(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_61738 = c.fn->held_()[0]; const Value ph_61730 = c.fn->held_()[1]; const Value top3_61735 = c.fn->held_()[2]; const Value long5_61736 = c.fn->held_()[3]; const double x02_61733 = num(c.fn->held_()[4]); const double d_61732 = num(c.fn->held_()[5]); const Value slant_61737 = c.fn->held_()[6]; const double wide4_61734 = num(c.fn->held_()[7]);  Value x_61739 = c[0]; Value y_61740 = c[1]; 
Value m3_61741 = ({ const Value t132559[] = {add(Value((num(x_61739) * 0.12)), s2_61738), Value(({ double t132560 = (num(y_61740) * 0.12); (t132560 + (num(ph_61730) * 0.01)); }))}; call(G.fb_1562, undefined, t132559, uint32_t(2)); }); Value m22_61742 = ({ const Value t132561[] = {add(Value((num(x_61739) * 0.8)), s2_61738), Value((num(y_61740) * 0.8))}; call(G.fb_1562, undefined, t132561, uint32_t(2)); }); Value m32_61743 = ({ const Value t132562[] = {Value((num(x_61739) * 2.2)), add(Value((num(y_61740) * 2.2)), s2_61738)}; call(G.fb_1562, undefined, t132562, uint32_t(2)); }); double q2_61744 = (({ double t132563 = (num(top3_61735) - num(y_61740)); (t132563 + (0.1 * num(m3_61741))); }) / num(long5_61736)); Value p_61745 = ({ const Value t132564[] = {Value(q2_61744)}; call(G.clamp4_224, undefined, t132564, uint32_t(1)); }); double P15_61746 = Jmax(0.0, q2_61744); double X_61747 = (({ double t132565 = (num(x_61739) - x02_61733); (t132565 + (((d_61732 * num(slant_61737)) * num(long5_61736)) * ((0.25 * P15_61746) + ((0.75 * P15_61746) * P15_61746)))); }) / wide4_61734); Value reach7_61748 = ({ const Value t132566[] = {Value(({ double t132569 = (0.62 + (0.9 * num(({ const Value t132567[] = {add(Value((X_61747 * 0.16)), s2_61738), Value(0.3)}; call(G.fb_1562, undefined, t132567, uint32_t(2)); })))); (t132569 + (0.35 * num(({ const Value t132568[] = {add(Value((X_61747 * 0.6)), s2_61738), Value(0.7)}; call(G.fb_1562, undefined, t132568, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_224, undefined, t132566, uint32_t(3)); });
Value th2_61749 = ({ const Value t132570[] = {add(Value((X_61747 * 0.24)), s2_61738), Value(({ double t132571 = (num(p_61745) * 0.05); (t132571 + (num(s2_61738) * 0.37)); }))}; call(G.fb_1562, undefined, t132570, uint32_t(2)); }); Value t2_61750 = ({ const Value t132572[] = {add(Value((X_61747 * 0.85)), s2_61738), Value(({ double t132573 = (num(p_61745) * 0.09); (t132573 + (0.01 * num(m22_61742))); }))}; call(G.fb_1562, undefined, t132572, uint32_t(2)); }); double t_61751 = ({ double t132579 = ({ double t132577 = (std::exp((((-X_61747) * X_61747) * 1.1)) * num(({ const Value t132574[] = {Value(({ double t132575 = (0.3 + (1.2 * num(th2_61749))); (t132575 + (0.9 * num(t2_61750))); }))}; call(G.clamp4_224, undefined, t132574, uint32_t(1)); }))); (t132577 * num(({ const Value t132576[] = {Value(q2_61744), Value((-0.06)), Value(0.1)}; call(G.ease_227, undefined, t132576, uint32_t(3)); }))); }); (t132579 * (1.0 - num(({ const Value t132578[] = {Value(q2_61744), Value((num(reach7_61748) * 0.35)), reach7_61748}; call(G.ease_227, undefined, t132578, uint32_t(3)); })))); }); double v_61752 = (({ double t132580 = (num(y_61740) - num(top3_61735)); (t132580 + (0.1 * num(m3_61741))); }) / 0.075); double cap4_61753 = (std::exp(((((-X_61747) * X_61747) * 0.8) - ((v_61752 * v_61752) * ((v_61752 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t132581[] = {Value(({ double t132582 = (0.55 + (1.3 * num(m22_61742))); (t132582 + (0.7 * num(m32_61743))); }))}; call(G.clamp4_224, undefined, t132581, uint32_t(1)); })));
(void)(G.A_1564 = Value((1.0 - std::exp(((-1.6) * (cap4_61753 + (t_61751 * 0.9)))))));
(void)(G.H2_1565 = Value(0.0));
(void)(G.O_1566 = Value((0.2 * (1.0 - num(G.A_1564)))));
return undefined;
}
// function 51954
Value w9942(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62673 = c.fn->held_()[0]; const Value e_62679 = c.fn->held_()[1];   
return ({ const Value t135419 = self; ({ const Value t135420[] = {K_62673, e_62679}; invoke(t135419, NM(967), SITE(92001), t135420, uint32_t(2)); }); });
}
// rainAt 52321
Value w9975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62888 = c[0]; Value t_62889 = c[1]; 
Value W9_62890 = get(self, NM(799), SITE(92427)); double n3_62891 = Jround((num(X_62888) / 400.0)); Value m3_62892 = ({ const Value t135913 = self; Value t135912 = get(t135913, NM(352), SITE(92428)); if (!truthy(t135912)) { t135912 = construct(global(NM(412), SITE(92430)), nullptr, uint32_t(0)); set(t135913, NM(352), t135912, SITE(92429)); } t135912; }); Value v_62893 = ({ const Value t135914 = m3_62892; ({ const Value t135915[] = {Value(n3_62891)}; invoke(t135914, NM(191), SITE(92431), t135915, uint32_t(1)); }); });
if (truthy(({ const Value t135917 = v_62893; !truthy(t135917) ? t135917 : Value((({ Value t135916 = get(self, NM(148), SITE(92432)); (num(t135916) - num(element(v_62893, 2.0))); }) < 3.0)); }))) {
return v_62893;
}
Value o_62894 = ({ const Value t135918 = get(self, NM(4), SITE(92433)); ({ const Value t135919[] = {Value((n3_62891 * 400.0)), t_62889}; invoke(t135918, NM(53), SITE(92434), t135919, uint32_t(2)); }); });
if (less(get(m3_62892, NM(192), SITE(92435)), Value(160.0), 1)) {
(void)({ const Value t135920 = m3_62892; invoke(t135920, NM(193), SITE(92436), nullptr, uint32_t(0)); });
}
Value r_62895 = listed({(((({ Value t135921 = get(o_62894, NM(511), SITE(92439)); !equal(t135921, ({ 0.0; undefined; })); }) && equal(get(W9_62890, NM(966), SITE(92440)), TX(3267))) && less(get(W9_62890, NM(878), SITE(92441)), Value(1.0), 3)) ? get(o_62894, NM(511), SITE(92437)) : get(o_62894, NM(128), SITE(92438))), get(o_62894, NM(201), SITE(92442)), get(self, NM(148), SITE(92443))});
(void)({ const Value t135922 = m3_62892; ({ const Value t135923[] = {Value(n3_62891), r_62895}; invoke(t135922, NM(194), SITE(92444), t135923, uint32_t(2)); }); });
return r_62895;
}
// fade 53314
Value w10057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63837 = c[0]; Value f3_63838 = c[1]; 
if (less(a2_63837, Value(0.005), 0)) {
return undefined;
}
Value x_63839 = get(self, NM(7), SITE(93754)); Value was_63840 = get(x_63839, NM(45), SITE(93755));
(void)({ const double t137477 = (num(was_63840) * Jmin(1.0, num(a2_63837))); set(x_63839, NM(45), Value(t137477), SITE(93756)); t137477; });
(void)({ const Value t137478[] = {self}; call(f3_63838, undefined, t137478, uint32_t(1)); });
(void)({ const Value t137479 = was_63840; set(x_63839, NM(45), t137479, SITE(93757)); t137479; });
return undefined;
}
// function 54167
Value w10161(const Call& c) { (void)c;   const Value o_64156 = c.fn->held_()[0];  Value p3_64158 = c[0]; 
return f1830(p3_64158, o_64156);
}
// function 54370
Value w10193(const Call& c) { (void)c;     Value n3_64262 = c[0]; 
return made(SHAPE(88), {Value((2.44 + (num(n3_64262) * 0.228))), Value(1.02)});
}
// function 55675
Value w10243(const Call& c) { (void)c;     Value r_64565 = c[0]; 
return element(r_64565, 0.0);
}
// spiky 56991
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value x_65043 = c[0]; Value y_65044 = c[1]; Value r_65045 = c[2]; Value s2_65046 = c[3]; Value t140232 = c[4]; if (t140232.undef()) t140232 = Value(9.0); Value n3_65047 = t140232; 
Value l_65048 = Value(array());
{ double i_65049 = 0.0;
for (; ({ double t140234 = i_65049; (t140234 < (num(n3_65047) * 2.0)); }); (i_65049 = (i_65049 + 1.0))) {
{
double a2_65050 = ((i_65049 / num(n3_65047)) * M_PI); double q2_65051 = (truthy(double(i32(i_65049) & i32(1.0))) ? 0.5 : (0.85 + (0.3 * num(({ const Value t140235[] = {s2_65046, Value(i_65049)}; call(G.hash_228, undefined, t140235, uint32_t(2)); })))));
(void)({ const Value t140236 = l_65048; ({ const Value t140237[] = {listed({add(x_65043, Value(((std::cos(a2_65050) * num(r_65045)) * q2_65051))), add(y_65044, Value(((std::sin(a2_65050) * num(r_65045)) * q2_65051)))})}; invoke(t140236, NM(2), SITE(95425), t140237, uint32_t(1)); }); });
}
} }
return l_65048;
}
// arm3 57000
Value f10329(double x_65055, double y_65056, double a2_65057, double len2_65058, double w_65059, double deep4_65060, Value m3_65053, Value s2_65052) { Globals& G = *now_; 
double x12_65061 = (x_65055 + (std::sin(a2_65057) * len2_65058)); double y12_65062 = (y_65056 + (std::cos(a2_65057) * len2_65058)); double u_65063 = (std::cos(a2_65057) * w_65059); double v_65064 = ((-std::sin(a2_65057)) * w_65059);
(void)({ const Value t140241 = m3_65053; ({ const Value t140242[] = {listed({listed({Value((x_65055 - u_65063)), Value((y_65056 - v_65064))}), listed({Value((x12_65061 - (u_65063 * 0.8))), Value((y12_65062 - (v_65064 * 0.8)))}), listed({Value((x12_65061 + (u_65063 * 0.8))), Value((y12_65062 + (v_65064 * 0.8)))}), listed({Value((x_65055 + u_65063)), Value((y_65056 + v_65064))})})}; invoke(t140241, NM(2), SITE(95428), t140242, uint32_t(1)); }); });
if (!truthy(deep4_65060)) {
{
(void)({ const Value t140243 = m3_65053; ({ const Value t140244[] = {({ const Value t140245[] = {Value(x12_65061), Value((y12_65062 + 0.03)), Value(0.1), add(s2_65052, lengthOf(m3_65053, SITE(95429)))}; call(G.spiky_1912, undefined, t140245, uint32_t(4)); })}; invoke(t140243, NM(2), SITE(95430), t140244, uint32_t(1)); }); });
return undefined;
}
}
double n3_65065 = (2.0 + (less(({ const Value t140246[] = {s2_65052, add(Value(40.0), lengthOf(m3_65053, SITE(95431)))}; call(G.hash_228, undefined, t140246, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_65066 = 0.0;
for (; (i_65066 < n3_65065); (i_65066 = (i_65066 + 1.0))) {
(void)({ double t140251 = ((a2_65057 * 0.4) + ({ double t140249 = (i_65066 - ((n3_65065 - 1.0) / 2.0)); (t140249 * (0.75 + (0.4 * num(({ const Value t140248[] = {s2_65052, add(Value(50.0), lengthOf(m3_65053, SITE(95432)))}; call(G.hash_228, undefined, t140248, uint32_t(2)); }))))); })); f10329(x12_65061, (y12_65062 - 0.02), t140251, (len2_65058 * (0.55 + (0.25 * num(({ const Value t140250[] = {s2_65052, add(Value(60.0), lengthOf(m3_65053, SITE(95433)))}; call(G.hash_228, undefined, t140250, uint32_t(2)); }))))), (w_65059 * 0.75), (deep4_65060 - 1.0), m3_65053, s2_65052); });
} }
return undefined;
}
// function 57079
Value w10343(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65123 = c[0]; 
return ({ const Value t140337[] = {s2_65123, Value((0.29 + (0.09 * num(({ const Value t140338[] = {s2_65123, Value(9.0)}; call(G.hash_228, undefined, t140338, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1902, undefined, t140337, uint32_t(3)); });
}
// function 62236
Value w10395(const Call& c) { (void)c;   const Value T5_65488 = c.fn->held_()[0];  Value q2_65491 = c[0]; 
return Value(({ double t141323 = (num(element(q2_65491, 1.0)) - 0.8); (t141323 - (1.4 * num(({ const Value t141321 = T5_65488; ({ const Value t141322[] = {Value(5.0), add(element(q2_65491, 0.0), Value(50.0))}; invoke(t141321, NM(152), SITE(96030), t141322, uint32_t(2)); }); })))); }));
}
// apres 62962
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_65945 = c[0]; Value i_65946 = c[1]; Value T5_65947 = c[2]; 
Value P15_65948 = f128(K_65945, T5_65947, undefined); Value sd_65949 = get(i_65946, NM(131), SITE(96843));
(void)({ Value t142611 = ({ const Value t142607 = P15_65948; ({ const Value t142608[] = {Value((-19.0))}; invoke(t142607, NM(108), SITE(96844), t142608, uint32_t(1)); }); }); Value t142612 = ({ const Value t142609 = P15_65948; ({ const Value t142610[] = {Value(0.0)}; invoke(t142609, NM(256), SITE(96845), t142610, uint32_t(1)); }); }); Value t142613 = get(P15_65948, NM(250), SITE(96846)); f239(K_65945, t142611, t142612, t142613, made(SHAPE(444), {Value(15.0), Value(1.0), sd_65949, Value(true)})); });
(void)({ const Value t142614 = P15_65948; ({ const Value t142615[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t142614, NM(107), SITE(96847), t142615, uint32_t(5)); }); });
(void)({ const Value t142616 = P15_65948; ({ const Value t142617[] = {(truthy(({ const Value t142618[] = {K_65945}; call(G.snowy_1977, undefined, t142618, uint32_t(1)); })) ? TX(7323) : TX(7324)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t142616, NM(37), SITE(96848), t142617, uint32_t(5)); }); });
(void)({ const Value t142619 = P15_65948; ({ const Value t142620[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t142619, NM(107), SITE(96849), t142620, uint32_t(5)); }); });
(void)({ const Value t142621 = P15_65948; ({ const Value t142622[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED9_1971}; invoke(t142621, NM(260), SITE(96850), t142622, uint32_t(2)); }); });
(void)({ const Value t142623 = P15_65948; ({ const Value t142624[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_65948, NM(254), SITE(96851)), Value(1.0)}; invoke(t142623, NM(261), SITE(96852), t142624, uint32_t(3)); }); });
(void)({ const Value t142625 = P15_65948; ({ const Value t142626[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t142625, NM(261), SITE(96853), t142626, uint32_t(3)); }); });
(void)({ const Value t142627 = P15_65948; ({ const Value t142628[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t142627, NM(107), SITE(96854), t142628, uint32_t(5)); }); });
(void)({ const Value t142629 = P15_65948; ({ const Value t142630[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t142629, NM(107), SITE(96855), t142630, uint32_t(5)); }); });
{ double e_65950 = 0.0;
for (; (e_65950 <= 12.0); (e_65950 = (e_65950 + 1.0))) {
(void)({ const Value t142632 = P15_65948; ({ const Value t142633[] = {Value((1.8 + (e_65950 * 1.2))), Value(2.45), Value(2.0), ({ Value t142634 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t142634, Jmod(e_65950, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t142632, NM(272), SITE(96856), t142633, uint32_t(6)); }); });
} }
(void)({ const Value t142635 = P15_65948; ({ const Value t142636[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_422, Value(0.42), Value(0.3)}; invoke(t142635, NM(274), SITE(96857), t142636, uint32_t(6)); }); });
(void)({ const Value t142637 = P15_65948; ({ const Value t142638[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_422, Value(0.3), Value(0.3)}; invoke(t142637, NM(274), SITE(96858), t142638, uint32_t(6)); }); });
if ((less(get(get(K_65945, NM(145), SITE(96859)), NM(128), SITE(96860)), Value(0.5), 0) && less(get(K_65945, NM(127), SITE(96861)), Value(9.5), 1))) {
{
double busy3_65951 = (truthy(({ const Value t142639[] = {K_65945}; call(G.snowy_1977, undefined, t142639, uint32_t(1)); })) ? ((less(get(K_65945, NM(127), SITE(96862)), Value(14.5), 1) && less(get(K_65945, NM(127), SITE(96863)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_65952 = 0.0;
for (; (e_65952 < busy3_65951); (e_65952 = (e_65952 + 1.0))) {
(void)({ const Value t142641 = K_65945; ({ const Value t142642[] = {Value(({ double t142645 = ({ double t142643 = (num(get(i_65946, NM(77), SITE(96864))) - 2.0); (t142643 + (e_65952 * 1.45)); }); (t142645 + (0.5 * num(({ const Value t142644[] = {sd_65949, Value(e_65952)}; call(G.hash_228, undefined, t142644, uint32_t(2)); })))); })), Value(({ double t142646 = (num(get(i_65946, NM(133), SITE(96865))) - 1.4); (t142646 - (Jmod(e_65952, 3.0) * 0.7)); })), ({ Obj* t142647 = object(7); copyInto(t142647, ({ const Value t142648 = K_65945; ({ const Value t142649[] = {Value(double(i32(num(add(sd_65949, Value((e_65952 * 5.0))))) & i32(4095.0)))}; invoke(t142648, NM(368), SITE(96866), t142649, uint32_t(1)); }); })); t142647->put(NM(139), Value((truthy(double(i32(e_65952) & i32(1.0))) ? 1.0 : (-1.0)))); t142647->put(NM(138), (truthy(({ const Value t142652 = ({ const Value t142650[] = {K_65945}; call(G.snowy_1977, undefined, t142650, uint32_t(1)); }); !truthy(t142652) ? t142652 : Value((std::sin(({ double t142651 = (num(get(K_65945, NM(148), SITE(96867))) * 3.4); (t142651 + (e_65952 * 1.7)); })) > 0.55)); })) ? TX(1015) : ((Jmod(e_65952, 4.0) == 2.0) ? TX(921) : TX(65)))); t142647->put(NM(567), TX(1099)); t142647->put(NM(57), (truthy(double(i32(e_65952) & i32(1.0))) ? TX(664) : ({ 0.0; undefined; }))); t142647->put(NM(98), Value((truthy(({ const Value t142653[] = {K_65945}; call(G.snowy_1977, undefined, t142653, uint32_t(1)); })) ? 3.0 : 0.0))); t142647->put(NM(99), ({ Value t142654 = G.CAPS_1973; element(t142654, Jmod(e_65952, 6.0)); })); Value{t142647}; })}; invoke(t142641, NM(151), SITE(96868), t142642, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t142655[] = {K_65945}; call(G.snowy_1977, undefined, t142655, uint32_t(1)); }))) {
(void)({ const Value t142656 = P15_65948; ({ const Value t142657[] = {({ const Value t142658 = global(NM(169), SITE(96869)); ({ const Value t142659[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w10470, "", 2, {}, 2))}; invoke(t142658, NM(125), SITE(96870), t142659, uint32_t(2)); }); }), ({ Value t142660 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t142660, double(i32(num(sd_65949)) & i32(1.0))); }), Value(1.1)}; invoke(t142656, NM(261), SITE(96871), t142657, uint32_t(3)); }); });
}
return undefined;
}
// function 63126
Value w10503(const Call& c) { (void)c;     Value R4_66095 = c[0]; 
return Value((truthy(get(R4_66095, NM(2943), SITE(97058))) ? 1.0 : 0.0));
}
// function 63412
Value w10538(const Call& c) { (void)c;   const Value b_66232 = c.fn->held_()[0]; const Value u_66233 = c.fn->held_()[1];  Value q2_66234 = c[0]; Value i_66235 = c[1]; 
return add(q2_66234, Value(((num(element(b_66232, i_66235)) - num(q2_66234)) * num(u_66233))));
}
// wineyard 63852
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value K_66387 = c[0]; Value q2_66388 = c[1]; Value T5_66389 = c[2]; 
Value P15_66390 = f128(K_66387, T5_66389, undefined);
(void)({ const Value t143401 = P15_66390; ({ const Value t143402[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t143401, NM(261), SITE(97349), t143402, uint32_t(3)); }); });
if (less(get(K_66387, NM(291), SITE(97350)), Value(0.6), 0)) {
{ double e_66391 = 0.0;
for (; (e_66391 < 44.0); (e_66391 = (e_66391 + 1.0))) {
(void)({ const Value t143404 = P15_66390; ({ const Value t143405[] = {Value(((-3.7) + ((7.4 * num(({ double t143407 = e_66391; add(Value(t143407), ({ const Value t143406[] = {Value(e_66391), get(q2_66388, NM(135), SITE(97351))}; call(G.hash_228, undefined, t143406, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t143408[] = {Value(e_66391), Value(3.0)}; call(G.hash_228, undefined, t143408, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t143409[] = {Value(e_66391), Value(5.0)}; call(G.hash_228, undefined, t143409, uint32_t(2)); }))))), ({ const Value t143410 = K_66387; ({ const Value t143411[] = {({ Value t143412 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t143412, Jmod(e_66391, 3.0)); }), ({ Value t143413 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t143413, Jmod(e_66391, 3.0)); }), get(K_66387, NM(295), SITE(97352))}; invoke(t143410, NM(249), SITE(97353), t143411, uint32_t(3)); }); }), Value(false)}; invoke(t143404, NM(246), SITE(97354), t143405, uint32_t(5)); }); });
} }
}
(void)({ const Value t143414 = P15_66390; ({ const Value t143415[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t143414, NM(270), SITE(97355), t143415, uint32_t(5)); }); });
(void)({ const Value t143416 = P15_66390; ({ const Value t143417[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_66390, NM(254), SITE(97356)), Value(1.0)}; invoke(t143416, NM(261), SITE(97357), t143417, uint32_t(3)); }); });
(void)({ const Value t143418[] = {P15_66390, Value((-0.8)), Value(2.4)}; call(G.table4_2050, undefined, t143418, uint32_t(3)); });
if (truthy(({ const Value t143421 = ({ const Value t143420 = ({ const Value t143419[] = {K_66387}; call(G.warm6_2046, undefined, t143419, uint32_t(1)); }); !truthy(t143420) ? t143420 : Value(less(get(get(K_66387, NM(145), SITE(97358)), NM(128), SITE(97359)), Value(0.2), 0)); }); !truthy(t143421) ? t143421 : Value(less(get(get(K_66387, NM(186), SITE(97360)), NM(367), SITE(97361)), Value((-10.0)), 1)); }))) {
{
{ double e_66392 = 0.0;
for (; (e_66392 < 4.0); (e_66392 = (e_66392 + 1.0))) {
(void)({ const Value t143423[] = {K_66387, q2_66388, Value(((-1.2) + (e_66392 * 1.05))), made(SHAPE(1288), {TX(921), TX(1099), Value(((e_66392 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_66392) & i32(1.0))) ? TX(664) : ({ 0.0; undefined; }))}), Value(e_66392)}; call(G.one3_2048, undefined, t143423, uint32_t(5)); });
} }
}
}
(void)({ const Value t143424 = P15_66390; ({ const Value t143425[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_422, Value(1.0), Value(0.5)}; invoke(t143424, NM(272), SITE(97362), t143425, uint32_t(6)); }); });
return undefined;
}
// cold 64155
Value w10611(const Call& c) { (void)c;     Value e_66565 = c[0]; 
return Value(less(get(e_66565, NM(347), SITE(97623)), Value(0.5), 1));
}
// people2 65208
Value w10696(const Call& c) { Globals& G = *now_; (void)c;     Value K_66882 = c[0]; Value i_66883 = c[1]; Value x_66884 = c[2]; Value z_66885 = c[3]; Value seed2_66886 = c[4]; Value t144380 = c[5]; if (t144380.undef()) t144380 = Value(object()); Value o_66887 = t144380; 
return ({ const Value t144381 = K_66882; ({ const Value t144382[] = {add(get(i_66883, NM(77), SITE(97905)), x_66884), z_66885, ({ Obj* t144383 = object(4); copyInto(t144383, ({ const Value t144384 = K_66882; ({ const Value t144385[] = {seed2_66886}; invoke(t144384, NM(368), SITE(97906), t144385, uint32_t(1)); }); })); t144383->put(NM(98), Value((less(({ const Value t144386[] = {seed2_66886, Value(4.0)}; call(G.hash_228, undefined, t144386, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t144383->put(NM(99), ({ Value t144387 = listed({TX(7489), TX(7490), TX(7491)}); element(t144387, Jmod(num(seed2_66886), 3.0)); })); copyInto(t144383, o_66887); Value{t144383}; })}; invoke(t144381, NM(151), SITE(97907), t144382, uint32_t(3)); }); });
}
// ranch 65486
Value w10712(const Call& c) { Globals& G = *now_; (void)c;     Value K_67045 = c[0]; Value i_67046 = c[1]; Value T5_67047 = c[2]; 
const Value t144994 = T5_67047; needObject(t144994); Value r_67048 = get(t144994, NM(152), SITE(98272)); Value P15_67049 = ({ const Value t144995[] = {K_67045, get(T5_67047, NM(108), SITE(98273)), add(get(T5_67047, NM(8), SITE(98274)), Value(1.0)), get(T5_67047, NM(250), SITE(98275)), get(T5_67047, NM(48), SITE(98276))}; call(G.pen4_2081, undefined, t144995, uint32_t(5)); }); Value wood4_67050 = ({ const Value t144996 = T5_67047; ({ const Value t144997[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t144996, NM(255), SITE(98277), t144997, uint32_t(1)); }); }); Value roof5_67051 = ({ const Value t144998 = T5_67047; ({ const Value t144999[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t144998, NM(255), SITE(98278), t144999, uint32_t(1)); }); }); const Value t145000 = K_67045; needObject(t145000); Value c2_67052 = get(t145000, NM(154), SITE(98279)); Value wind_67053 = ({ const Value t145001[] = {get(get(K_67045, NM(145), SITE(98280)), NM(334), SITE(98281)), Value(1.0), Value(8.0)}; call(G.clamp4_224, undefined, t145001, uint32_t(3)); });
(void)({ const double t145002 = 0.9; set(c2_67052, NM(177), Value(t145002), SITE(98282)); t145002; });
(void)({ const Value t145003 = P15_67049; ({ const Value t145004[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t145005 = T5_67047; ({ const Value t145006[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t145005, NM(255), SITE(98283), t145006, uint32_t(1)); }); })}; invoke(t145003, NM(107), SITE(98284), t145004, uint32_t(5)); }); });
(void)({ const Value t145007 = P15_67049; ({ const Value t145008[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof5_67051}; invoke(t145007, NM(260), SITE(98285), t145008, uint32_t(2)); }); });
(void)({ const Value t145009 = P15_67049; ({ const Value t145010[] = {({ const Value t145011 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t145012[] = {Value(function(w10713, "", 1, {}, 2))}; invoke(t145011, NM(16), SITE(98286), t145012, uint32_t(1)); }); }), wood4_67050, Value(Jmax(1.0, (0.16 * num(get(T5_67047, NM(250), SITE(98287))))))}; invoke(t145009, NM(261), SITE(98288), t145010, uint32_t(3)); }); });
for (Walk t145013(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t145013.next();) { const Value t145014 = listOf(t145013.now()); Value a2_67056 = element(t145014, 0.0); Value b_67057 = element(t145014, 1.0);
(void)({ const Value t145015 = P15_67049; ({ const Value t145016[] = {a2_67056, Value(0.9), b_67057, Value(1.1), ({ const Value t145017[] = {K_67045, ({ const Value t145018[] = {Value(double(i32(num(add(a2_67056, Value(40.0)))) | i32(0.0)))}; call(r_67048, undefined, t145018, uint32_t(1)); })}; call(G.pane2_2080, undefined, t145017, uint32_t(2)); })}; invoke(t145015, NM(107), SITE(98289), t145016, uint32_t(5)); }); });
}
(void)({ const Value t145019 = P15_67049; ({ const Value t145020[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t145021 = T5_67047; ({ const Value t145022[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t145021, NM(255), SITE(98290), t145022, uint32_t(1)); }); })}; invoke(t145019, NM(107), SITE(98291), t145020, uint32_t(5)); }); });
(void)({ const Value t145023 = P15_67049; ({ const Value t145024[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t145025 = T5_67047; ({ const Value t145026[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t145025, NM(255), SITE(98292), t145026, uint32_t(1)); }); })}; invoke(t145023, NM(107), SITE(98293), t145024, uint32_t(5)); }); });
(void)({ const Value t145027 = P15_67049; ({ const Value t145028[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t145029 = T5_67047; ({ const Value t145030[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t145029, NM(255), SITE(98294), t145030, uint32_t(1)); }); })}; invoke(t145027, NM(107), SITE(98295), t145028, uint32_t(5)); }); });
(void)({ const Value t145031 = P15_67049; ({ const Value t145032[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t145033 = T5_67047; ({ const Value t145034[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t145033, NM(255), SITE(98296), t145034, uint32_t(1)); }); })}; invoke(t145031, NM(260), SITE(98297), t145032, uint32_t(2)); }); });
(void)({ const Value t145035 = P15_67049; ({ const Value t145036[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t145037 = T5_67047; ({ const Value t145038[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t145037, NM(255), SITE(98298), t145038, uint32_t(1)); }); })}; invoke(t145035, NM(107), SITE(98299), t145036, uint32_t(5)); }); });
(void)({ const Value t145039 = P15_67049; ({ const Value t145040[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t145041 = T5_67047; ({ const Value t145042[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t145041, NM(255), SITE(98300), t145042, uint32_t(1)); }); }), Value(0.9)}; invoke(t145039, NM(261), SITE(98301), t145040, uint32_t(3)); }); });
Value f3_67054 = Value(array());
for (Walk t145043(listed({Value(0.6), Value(1.2)})); t145043.next();) { Value b_67058 = t145043.now();
(void)({ const Value t145044 = f3_67054; ({ const Value t145045[] = {listed({listed({Value(20.0), b_67058}), listed({Value(44.0), b_67058})})}; invoke(t145044, NM(2), SITE(98302), t145045, uint32_t(1)); }); });
}
{ double a2_67059 = 20.0;
for (; (a2_67059 <= 44.0); (void)(a2_67059 = (a2_67059 + 3.0))) {
(void)({ const Value t145047 = f3_67054; ({ const Value t145048[] = {listed({listed({Value(a2_67059), Value(0.0)}), listed({Value(a2_67059), Value(1.5)})})}; invoke(t145047, NM(2), SITE(98303), t145048, uint32_t(1)); }); });
} }
(void)({ const Value t145049 = P15_67049; ({ const Value t145050[] = {f3_67054, wood4_67050, Value(1.0)}; invoke(t145049, NM(261), SITE(98304), t145050, uint32_t(3)); }); });
(void)({ const Value t145051 = P15_67049; ({ const Value t145052[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t145051, NM(261), SITE(98305), t145052, uint32_t(1)); }); });
{ double e_67060 = 0.0;
for (; (e_67060 < 10.0); (e_67060 = (e_67060 + 1.0))) {
{
Value t_67061 = ({ Value t145057 = ({ const Value t145054 = K_67045; ({ const Value t145055[] = {TX(7498), Value((num(wind_67053) * 0.34))}; invoke(t145054, NM(380), SITE(98306), t145055, uint32_t(2)); }); }); add(t145057, Value((({ double t145056 = e_67060; (t145056 * G.TAU35_2073); }) / 10.0))); });
(void)({ const Value t145058 = P15_67049; ({ const Value t145059[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_67061)) * 1.6))), Value((10.4 + (std::sin(num(t_67061)) * 1.7)))})})}), get(T5_67047, NM(48), SITE(98307)), Value(0.8)}; invoke(t145058, NM(261), SITE(98308), t145059, uint32_t(3)); }); });
}
} }
(void)({ const Value t145060 = P15_67049; ({ const Value t145061[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t145062 = T5_67047; ({ const Value t145063[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t145062, NM(255), SITE(98309), t145063, uint32_t(1)); }); })}; invoke(t145060, NM(260), SITE(98310), t145061, uint32_t(2)); }); });
(void)({ const Value t145064 = P15_67049; ({ const Value t145065[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t145066 = T5_67047; ({ const Value t145067[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t145066, NM(255), SITE(98311), t145067, uint32_t(1)); }); })}; invoke(t145064, NM(107), SITE(98312), t145065, uint32_t(5)); }); });
(void)({ const Value t145068 = P15_67049; ({ const Value t145069[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_67050, Value(Jmax(1.3, (0.3 * num(get(T5_67047, NM(250), SITE(98313))))))}; invoke(t145068, NM(261), SITE(98314), t145069, uint32_t(3)); }); });
if (less(get(T5_67047, NM(250), SITE(98315)), Value(2.0), 1)) {
{
(void)({ const Value t145070 = P15_67049; ({ const Value t145071[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t145072 = T5_67047; ({ const Value t145073[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t145072, NM(255), SITE(98316), t145073, uint32_t(1)); }); }), Value(false)}; invoke(t145070, NM(260), SITE(98317), t145071, uint32_t(3)); }); });
(void)({ const Value t145074 = P15_67049; ({ const Value t145075[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t145076 = T5_67047; ({ const Value t145077[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t145076, NM(255), SITE(98318), t145077, uint32_t(1)); }); }), Value(1.2)}; invoke(t145074, NM(261), SITE(98319), t145075, uint32_t(3)); }); });
}
}
{ Box* e_67062 = box(Value(0.0));
for (bool t145078 = false;; t145078 = true) { if (t145078) { e_67062 = box(e_67062->v); (e_67062->v = Value((num(e_67062->v) + 1.0)));
 } if (!less(e_67062->v, Value(3.0), 0)) break;
if (less(({ const Value t145079[] = {add(Value(60.0), e_67062->v)}; call(r_67048, undefined, t145079, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t145080[] = {K_67045, Value((1.0 - num(({ const Value t145081[] = {K_67045, ({ const Value t145082[] = {add(Value(64.0), e_67062->v)}; call(r_67048, undefined, t145082, uint32_t(1)); })}; call(G.night__2113, undefined, t145081, uint32_t(2)); })))), Value(function(w10714, "", 0, {K_67045, i_67046, Value(reinterpret_cast<uint64_t>(e_67062), 0), r_67048}, 2))}; call(G.shown_2114, undefined, t145080, uint32_t(3)); });
}
} }
(void)({ const Value t145083[] = {K_67045, i_67046, Value((num(get(i_67046, NM(133), SITE(98320))) - 3.0)), listed({listed({Value(3.0), TX(1338), TX(7499), Value(1.0)})})}; call(G.cars_2112, undefined, t145083, uint32_t(4)); });
return undefined;
}
// Y 66352
Value w10803(const Call& c) { (void)c;   const Value P15_67548 = c.fn->held_()[0];  Value b_67558 = c[0]; 
return ({ const Value t146663 = P15_67548; ({ const Value t146664[] = {add(b_67558, Value(0.2))}; invoke(t146663, NM(256), SITE(99407), t146664, uint32_t(1)); }); });
}
// function 68659
Value w10983(const Call& c) { (void)c;     Value a2_68330 = c[0]; 
return listed({listed({a2_68330, Value(0.0)}), listed({a2_68330, Value(3.0)})});
}
// sailcart 69856
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value K_69085 = c[0]; Value q2_69086 = c[1]; Value T5_69087 = c[2]; 
Value g_69088 = ({ const Value t150187[] = {K_69085, Value(240.0), Value((9.0 + (num(({ const Value t150188 = get(get(K_69085, NM(145), SITE(101487)), NM(334), SITE(101488)); truthy(t150188) ? t150188 : Value(3.0); })) * 0.6))), Value((num(({ const Value t150189 = T5_69087; ({ const Value t150190[] = {Value(1.0)}; invoke(t150189, NM(152), SITE(101489), t150190, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150187, uint32_t(4)); }); const Value t150194 = listOf(({ const Value t150191 = T5_69087; ({ const Value t150192[] = {({ Value t150193 = get(q2_69086, NM(77), SITE(101490)); add(t150193, get(g_69088, NM(7), SITE(101491))); })}; invoke(t150191, NM(53), SITE(101492), t150192, uint32_t(1)); }); })); Value x_69089 = element(t150194, 0.0); Value y_69090 = element(t150194, 1.0); Value P15_69091 = ({ Value t150197 = ({ Obj* t150195 = object(3); copyInto(t150195, T5_69087); t150195->put(NM(7), x_69089); t150195->put(NM(8), y_69090); Value{t150195}; }); f128(K_69085, t150197, made(SHAPE(209), {({ const Value t150196 = get(g_69088, NM(139), SITE(101493)); truthy(t150196) ? t150196 : Value(1.0); })})); });
(void)({ const Value t150198 = T5_69087; ({ const Value t150199[] = {x_69089, y_69090, Value(1.8)}; invoke(t150198, NM(330), SITE(101494), t150199, uint32_t(3)); }); });
(void)({ const Value t150200 = P15_69091; ({ const Value t150201[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_69091, NM(254), SITE(101495)), Value(1.3)}; invoke(t150200, NM(261), SITE(101496), t150201, uint32_t(3)); }); });
(void)({ const Value t150202 = P15_69091; ({ const Value t150203[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t150204 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t150204, Jmod(std::fabs(num(get(q2_69086, NM(135), SITE(101497)))), 3.0)); })}; invoke(t150202, NM(260), SITE(101498), t150203, uint32_t(2)); }); });
(void)({ const Value t150205 = P15_69091; ({ const Value t150206[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t150205, NM(246), SITE(101499), t150206, uint32_t(4)); }); });
(void)({ const Value t150207 = P15_69091; ({ const Value t150208[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t150207, NM(246), SITE(101500), t150208, uint32_t(4)); }); });
(void)({ const Value t150209 = K_69085; ({ const Value t150210[] = {({ Value t150211 = get(q2_69086, NM(77), SITE(101501)); add(t150211, get(g_69088, NM(7), SITE(101502))); }), get(q2_69086, NM(133), SITE(101503)), ({ Obj* t150212 = object(5); copyInto(t150212, ({ const Value t150213 = K_69085; ({ const Value t150214[] = {get(q2_69086, NM(135), SITE(101504))}; invoke(t150213, NM(368), SITE(101505), t150214, uint32_t(1)); }); })); t150212->put(NM(138), TX(921)); t150212->put(NM(139), ({ const Value t150215 = get(g_69088, NM(139), SITE(101506)); truthy(t150215) ? t150215 : Value(1.0); })); t150212->put(NM(98), Value(4.0)); t150212->put(NM(99), TX(6608)); Value{t150212}; })}; invoke(t150209, NM(151), SITE(101507), t150210, uint32_t(3)); }); });
return undefined;
}
// parade 70222
Value w11142(const Call& c) { Globals& G = *now_; (void)c;     Value K_69295 = c[0]; Value q2_69296 = c[1]; Value T5_69297 = c[2]; 
if (less(get(get(K_69295, NM(145), SITE(101811)), NM(128), SITE(101812)), Value(0.3), 1)) {
return undefined;
}
Value g_69298 = ({ const Value t150682[] = {K_69295, Value(60.0), Value(0.9), Value((num(({ const Value t150683 = T5_69297; ({ const Value t150684[] = {Value(1.0)}; invoke(t150683, NM(152), SITE(101813), t150684, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t150682, uint32_t(4)); }); Value P15_69299 = f128(K_69295, T5_69297, undefined);
{ double e_69301 = 0.0;
for (; (e_69301 < 8.0); (e_69301 = (e_69301 + 1.0))) {
{
double X2_69302 = ({ Value t150687 = get(g_69298, NM(7), SITE(101814)); (num(t150687) - (({ Value t150686 = get(g_69298, NM(139), SITE(101815)); (num(t150686) * e_69301); }) * 1.7)); });
(void)({ const Value t150688 = K_69295; ({ const Value t150689[] = {add(get(q2_69296, NM(77), SITE(101816)), Value(X2_69302)), get(q2_69296, NM(133), SITE(101817)), ({ Obj* t150690 = object(7); copyInto(t150690, ({ const Value t150691 = K_69295; ({ const Value t150692[] = {({ Value t150693 = get(q2_69296, NM(135), SITE(101818)); add(t150693, Value(e_69301)); })}; invoke(t150691, NM(368), SITE(101819), t150692, uint32_t(1)); }); })); t150690->put(NM(139), get(g_69298, NM(139), SITE(101820))); t150690->put(NM(136), Value(({ double t150694 = (num(get(K_69295, NM(148), SITE(101821))) * 5.0); (t150694 + (double(i32(e_69301) & i32(1.0)) * 0.2)); }))); t150690->put(NM(86), ({ Value t150695 = listed({TX(7893), TX(7894)}); element(t150695, double(i32(e_69301) & i32(1.0))); })); t150690->put(NM(92), TX(2139)); t150690->put(NM(98), Value(1.0)); t150690->put(NM(99), TX(7895)); Value{t150690}; })}; invoke(t150688, NM(151), SITE(101822), t150689, uint32_t(3)); }); });
if ((Jmod(e_69301, 3.0) == 0.0)) {
{
(void)({ const Value t150696 = P15_69299; ({ const Value t150697[] = {listed({listed({listed({Value((X2_69302 + 0.3)), Value(0.9)}), listed({Value((X2_69302 + 0.3)), Value(3.2)})})}), get(P15_69299, NM(254), SITE(101823)), Value(1.0)}; invoke(t150696, NM(261), SITE(101824), t150697, uint32_t(3)); }); });
(void)({ const Value t150698 = P15_69299; ({ const Value t150699[] = {listed({listed({Value((X2_69302 + 0.3)), Value(3.2)}), listed({Value((X2_69302 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t150700 = (num(get(K_69295, NM(148), SITE(101825))) * 4.0); (t150700 + e_69301); })))))}), listed({Value((X2_69302 + 1.5)), Value(2.3)}), listed({Value((X2_69302 + 0.3)), Value(2.4)})}), ({ Value t150701 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t150701, double(i32((e_69301 / 3.0)) | i32(0.0))); })}; invoke(t150698, NM(260), SITE(101826), t150699, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_69301, 3.0) == 1.0)) {
(void)({ const Value t150702 = P15_69299; ({ const Value t150703[] = {Value(({ double t150704 = (X2_69302 + (0.1 * num(get(g_69298, NM(139), SITE(101827))))); (t150704 - (0.3 * double(less(get(g_69298, NM(139), SITE(101828)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t150702, NM(107), SITE(101829), t150703, uint32_t(5)); }); });
}
}
}
} }
Value X_69300 = ({ Value t150705 = get(g_69298, NM(7), SITE(101830)); add(t150705, Value((num(get(g_69298, NM(139), SITE(101831))) * 3.4))); });
{
double w_69303 = std::sin((num(get(K_69295, NM(148), SITE(101832))) * 3.0)); double a2_69304 = (0.3 * w_69303);
(void)({ const Value t150706 = P15_69299; ({ const Value t150707[] = {listed({listed({Value((num(X_69300) - 0.12)), Value(1.75)}), listed({Value(((num(X_69300) - 0.12) - a2_69304)), Value(0.0)}), listed({Value((num(add(X_69300, Value(0.02))) - a2_69304)), Value(0.0)}), listed({add(X_69300, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t150706, NM(260), SITE(101833), t150707, uint32_t(2)); }); });
(void)({ const Value t150708 = P15_69299; ({ const Value t150709[] = {listed({listed({Value((num(X_69300) - 0.1)), Value(1.75)}), listed({Value(((num(X_69300) - 0.02) + a2_69304)), Value(0.0)}), listed({add(add(X_69300, Value(0.12)), Value(a2_69304)), Value(0.0)}), listed({add(X_69300, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t150708, NM(260), SITE(101834), t150709, uint32_t(2)); }); });
(void)({ const Value t150710[] = {K_69295, get(q2_69296, NM(133), SITE(101835)), ({ const Value t150711 = P15_69299; ({ const Value t150712[] = {X_69300}; invoke(t150711, NM(108), SITE(101836), t150712, uint32_t(1)); }); }), ({ const Value t150713 = P15_69299; ({ const Value t150714[] = {Value(1.02)}; invoke(t150713, NM(256), SITE(101837), t150714, uint32_t(1)); }); }), add(get(q2_69296, NM(135), SITE(101838)), Value(21.0)), made(SHAPE(1723), {({ const Value t150715 = get(g_69298, NM(139), SITE(101839)); truthy(t150715) ? t150715 : Value(1.0); }), TX(1015), TX(7896), TX(7897), made(SHAPE(1724), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K_69295, NM(148), SITE(101840))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_2260, undefined, t150710, uint32_t(6)); });
(void)({ const Value t150716 = P15_69299; ({ const Value t150717[] = {Value((num(X_69300) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t150716, NM(107), SITE(101841), t150717, uint32_t(5)); }); });
(void)({ const Value t150718 = P15_69299; ({ const Value t150719[] = {Value((num(X_69300) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t150718, NM(107), SITE(101842), t150719, uint32_t(5)); }); });
}
return undefined;
}
// boatramp 70343
Value w11155(const Call& c) { Globals& G = *now_; (void)c;     Value K_69370 = c[0]; Value q2_69371 = c[1]; Value T5_69372 = c[2]; 
if (!truthy(({ const Value t150902[] = {K_69370, q2_69371}; call(G.byWater_2254, undefined, t150902, uint32_t(2)); }))) {
return undefined;
}
Value P15_69373 = f128(K_69370, T5_69372, undefined);
(void)({ const Value t150903[] = {K_69370, q2_69371, Value((-4.6)), TX(1338), Value(5.4), ({ Value t150904 = G.PAINT2_2263; element(t150904, Jmod(std::fabs(num(get(q2_69371, NM(135), SITE(101942)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2264, undefined, t150903, uint32_t(7)); });
(void)({ const Value t150905 = P15_69373; ({ const Value t150906[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P15_69373, NM(254), SITE(101943)), Value(1.4)}; invoke(t150905, NM(261), SITE(101944), t150906, uint32_t(3)); }); });
(void)({ const Value t150907 = P15_69373; ({ const Value t150908[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150907, NM(246), SITE(101945), t150908, uint32_t(4)); }); });
(void)({ const Value t150909 = P15_69373; ({ const Value t150910[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150909, NM(246), SITE(101946), t150910, uint32_t(4)); }); });
(void)({ const Value t150911 = P15_69373; ({ const Value t150912[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t150911, NM(260), SITE(101947), t150912, uint32_t(2)); }); });
(void)({ const Value t150913 = P15_69373; ({ const Value t150914[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t150915 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t150915, double(i32(num(get(q2_69371, NM(135), SITE(101948)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T5_69372, NM(250), SITE(101949))))))}; invoke(t150913, NM(261), SITE(101950), t150914, uint32_t(3)); }); });
(void)({ const Value t150916 = P15_69373; ({ const Value t150917[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t150916, NM(260), SITE(101951), t150917, uint32_t(2)); }); });
(void)({ const Value t150918 = P15_69373; ({ const Value t150919[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t150918, NM(107), SITE(101952), t150919, uint32_t(5)); }); });
(void)({ const Value t150920[] = {K_69370, q2_69371, Value(7.2), made(SHAPE(1335), {Value((-1.0)), TX(1015)})}; call(G.one4_2259, undefined, t150920, uint32_t(4)); });
(void)({ const Value t150921[] = {K_69370, q2_69371, Value((-8.0)), made(SHAPE(1693), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2259, undefined, t150921, uint32_t(5)); });
return undefined;
}
// swather 70780
Value w11207(const Call& c) { Globals& G = *now_; (void)c;     Value K_69645 = c[0]; Value q2_69646 = c[1]; Value T5_69647 = c[2]; 
Value g_69648 = ({ const Value t151565[] = {K_69645, Value(150.0), Value(1.9), Value((num(({ const Value t151566 = T5_69647; ({ const Value t151567[] = {Value(1.0)}; invoke(t151566, NM(152), SITE(102343), t151567, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151565, uint32_t(4)); }); Value d_69649 = ({ const Value t151568 = get(g_69648, NM(139), SITE(102344)); truthy(t151568) ? t151568 : Value(1.0); }); Value X_69650 = ({ Value t151569 = get(q2_69646, NM(77), SITE(102345)); add(t151569, get(g_69648, NM(7), SITE(102346))); }); const Value t151572 = listOf(({ const Value t151570 = T5_69647; ({ const Value t151571[] = {X_69650}; invoke(t151570, NM(53), SITE(102347), t151571, uint32_t(1)); }); })); Value x_69651 = element(t151572, 0.0); Value y_69652 = element(t151572, 1.0); Value P15_69653 = ({ Value t151574 = ({ Obj* t151573 = object(3); copyInto(t151573, T5_69647); t151573->put(NM(7), x_69651); t151573->put(NM(8), y_69652); Value{t151573}; }); f128(K_69645, t151574, made(SHAPE(209), {d_69649})); });
(void)({ const Value t151575 = T5_69647; ({ const Value t151576[] = {x_69651, y_69652, Value(3.0)}; invoke(t151575, NM(330), SITE(102348), t151576, uint32_t(3)); }); });
(void)({ const Value t151577 = P15_69653; ({ const Value t151578[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t151577, NM(107), SITE(102349), t151578, uint32_t(5)); }); });
(void)({ const Value t151579 = P15_69653; ({ const Value t151580[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t151579, NM(107), SITE(102350), t151580, uint32_t(5)); }); });
(void)({ const Value t151581 = P15_69653; ({ const Value t151582[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t151581, NM(107), SITE(102351), t151582, uint32_t(5)); }); });
(void)({ const Value t151583 = P15_69653; ({ const Value t151584[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t151583, NM(246), SITE(102352), t151584, uint32_t(4)); }); });
(void)({ const Value t151585 = P15_69653; ({ const Value t151586[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t151585, NM(246), SITE(102353), t151586, uint32_t(4)); }); });
(void)({ const Value t151587 = P15_69653; ({ const Value t151588[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t151587, NM(107), SITE(102354), t151588, uint32_t(5)); }); });
double w_69654 = (num(get(K_69645, NM(148), SITE(102355))) * 3.0);
(void)({ const Value t151589 = P15_69653; ({ const Value t151590[] = {({ const Value t151591 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t151592[] = {Value(function(w11208, "", 1, {Value(w_69654)}, 2))}; invoke(t151591, NM(16), SITE(102356), t151592, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t151589, NM(261), SITE(102357), t151590, uint32_t(3)); }); });
return undefined;
}
// horses 70874
Value w11218(const Call& c) { (void)c;     Value K_69709 = c[0]; Value q2_69710 = c[1]; 
(void)({ const Value t151727 = K_69709; ({ const Value t151728[] = {q2_69710, TX(1033), made(SHAPE(1300), {Value(5.0), Value(18.0)})}; invoke(t151727, NM(1473), SITE(102440), t151728, uint32_t(3)); }); });
return undefined;
}
// function 72300
Value w11314(const Call& c) { (void)c;   const Value f3_70260 = c.fn->held_()[0];  Value __70261 = c[0]; Value i_70262 = c[1]; 
return ({ const Value t153178[] = {add(i_70262, Value(1.0))}; call(f3_70260, undefined, t153178, uint32_t(1)); });
}
// function 73825
Value w11548(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71366 = c.fn->held_()[0]; const Value K_71365 = c.fn->held_()[1]; const Value y_71368 = c.fn->held_()[2]; const Value T5_71367 = c.fn->held_()[3]; const Value P15_71369 = c.fn->held_()[4];   
{ double j_71372 = 0.0;
for (; (j_71372 < 4.0); (j_71372 = (j_71372 + 1.0))) {
{
Value X_71373 = ({ Value t155760 = get(i_71366, NM(77), SITE(104881)); add(t155760, ({ Value t155759 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t155759, j_71372); })); }); Value k_71374 = ((j_71372 == 1.0) ? TX(1207) : TX(1206));
(void)({ const Value t155761 = K_71365; ({ const Value t155762[] = {k_71374, X_71373, get(i_71366, NM(133), SITE(104882)), made(SHAPE(1805), {Value((truthy(double(i32(j_71372) & i32(1.0))) ? (-1.0) : 1.0)), add(y_71368, Value(({ double t155763 = (equal(k_71374, TX(1206)) ? 0.7 : 0.3); (t155763 * num(get(T5_71367, NM(250), SITE(104883)))); }))), ({ Value t155764 = get(K_71365, NM(148), SITE(104884)); add(t155764, Value(j_71372)); }), Value(((j_71372 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t155761, NM(973), SITE(104885), t155762, uint32_t(4)); }); });
(void)({ const Value t155765[] = {K_71365, ({ const Value t155766 = K_71365; ({ const Value t155767[] = {X_71373, get(i_71366, NM(133), SITE(104886))}; invoke(t155766, NM(311), SITE(104887), t155767, uint32_t(2)); }); }), add(y_71368, Value(2.0)), Value((3.0 * num(get(T5_71367, NM(250), SITE(104888))))), Value(2.0)}; call(G.ripple_2379, undefined, t155765, uint32_t(5)); });
}
} }
double s2_71371 = Jmod((num(get(K_71365, NM(148), SITE(104889))) * 0.3), 3.0);
if ((s2_71371 < 1.0)) {
{
(void)({ Value t155771 = get(K_71365, NM(154), SITE(104891)); ({ const Value t155770 = ({ const Value t155768 = K_71365; ({ const Value t155769[] = {G.WHITE11_2340, Value((0.5 * (1.0 - s2_71371)))}; invoke(t155768, NM(248), SITE(104890), t155769, uint32_t(2)); }); }); set(t155771, NM(25), t155770, SITE(104892)); t155770; }); });
{ double e_71375 = 0.0;
for (; (e_71375 < 12.0); (e_71375 = (e_71375 + 1.0))) {
{
(void)({ const Value t155773 = get(K_71365, NM(154), SITE(104893)); invoke(t155773, NM(174), SITE(104894), nullptr, uint32_t(0)); });
(void)({ const Value t155774 = get(K_71365, NM(154), SITE(104895)); ({ const Value t155775[] = {({ const Value t155776 = P15_71369; ({ const Value t155777[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t155778[] = {get(i_71366, NM(131), SITE(104896)), Value((40.0 + e_71375))}; call(G.hash_228, undefined, t155778, uint32_t(2)); })))) * s2_71371)))}; invoke(t155776, NM(108), SITE(104897), t155777, uint32_t(1)); }); }), ({ const Value t155779 = P15_71369; ({ const Value t155780[] = {Value((((0.9 + (5.0 * s2_71371)) - ((4.6 * s2_71371) * s2_71371)) + (0.9 * num(({ const Value t155781[] = {get(i_71366, NM(131), SITE(104898)), Value((60.0 + e_71375))}; call(G.hash_228, undefined, t155781, uint32_t(2)); })))))}; invoke(t155779, NM(256), SITE(104899), t155780, uint32_t(1)); }); }), Value(((0.1 * num(get(T5_71367, NM(250), SITE(104900)))) + 0.4)), Value(0.0), Value(G.TAU38_2339)}; invoke(t155774, NM(190), SITE(104901), t155775, uint32_t(5)); }); });
(void)({ const Value t155782 = get(K_71365, NM(154), SITE(104902)); invoke(t155782, NM(176), SITE(104903), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t155792 = get(K_71365, NM(154), SITE(104913)); ({ const Value t155791 = ({ const Value t155783 = K_71365; ({ const Value t155784[] = {({ const Value t155785 = K_71365; ({ const Value t155786[] = {({ const Value t155787 = K_71365; ({ const Value t155788[] = {get(get(K_71365, NM(186), SITE(104904)), NM(13), SITE(104905)), get(get(K_71365, NM(186), SITE(104906)), NM(289), SITE(104907)), Value(0.6)}; invoke(t155787, NM(249), SITE(104908), t155788, uint32_t(3)); }); }), ({ const Value t155789 = get(K_71365, NM(186), SITE(104909)); ({ const Value t155790[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t155789, NM(282), SITE(104910), t155790, uint32_t(1)); }); }), Value(0.5)}; invoke(t155785, NM(249), SITE(104911), t155786, uint32_t(3)); }); })}; invoke(t155783, NM(248), SITE(104912), t155784, uint32_t(1)); }); }); set(t155792, NM(25), t155791, SITE(104914)); t155791; }); });
(void)({ const Value t155793 = get(K_71365, NM(154), SITE(104915)); invoke(t155793, NM(174), SITE(104916), nullptr, uint32_t(0)); });
(void)({ const Value t155794 = get(K_71365, NM(154), SITE(104917)); ({ const Value t155795[] = {({ const Value t155796 = P15_71369; ({ const Value t155797[] = {Value(0.0)}; invoke(t155796, NM(108), SITE(104918), t155797, uint32_t(1)); }); }), add(y_71368, Value((0.5 * num(get(T5_71367, NM(250), SITE(104919)))))), Value((17.0 * num(get(T5_71367, NM(250), SITE(104920))))), Value((0.75 * num(get(T5_71367, NM(250), SITE(104921))))), Value(0.0), Value(0.0), Value(G.TAU38_2339)}; invoke(t155794, NM(175), SITE(104922), t155795, uint32_t(7)); }); });
(void)({ const Value t155798 = get(K_71365, NM(154), SITE(104923)); invoke(t155798, NM(176), SITE(104924), nullptr, uint32_t(0)); });
return undefined;
}
// dome3 74035
Value f11563(double x_71489, double y_71490, double r_71491, Value P15_71482, Value g_71484) { 
Value l_71492 = Value(array());
{ double e_71493 = 0.0;
for (; (e_71493 <= 12.0); (e_71493 = (e_71493 + 1.0))) {
{
double a2_71494 = (M_PI * (1.0 - (e_71493 / 12.0)));
(void)({ const Value t156196 = l_71492; ({ const Value t156197[] = {listed({Value((x_71489 + ((std::cos(a2_71494) * r_71491) * (1.0 + ((0.12 * std::sin((a2_71494 * 2.0))) * Jsign(std::cos(a2_71494))))))), Value(((y_71490 + ((std::sin(a2_71494) * r_71491) * 1.1)) + ((e_71493 == 6.0) ? (r_71491 * 0.3) : 0.0)))})}; invoke(t156196, NM(2), SITE(105200), t156197, uint32_t(1)); }); });
}
} }
(void)({ const Value t156198 = P15_71482; ({ const Value t156199[] = {l_71492, g_71484}; invoke(t156198, NM(260), SITE(105201), t156199, uint32_t(2)); }); });
return undefined;
}
// thicket 75694
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72235 = c[0]; 
Value m3_72236 = Value(array());
(void)f11735(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_72236, s2_72235);
(void)f11735(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_72236, s2_72235);
(void)f11735(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t158102[] = {s2_72235, Value(5.0)}; call(G.hash_228, undefined, t158102, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_72236, s2_72235);
return ({ const Value t158103[] = {m3_72236}; call(G.many3_2439, undefined, t158103, uint32_t(1)); });
}
// banj 75720
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72260 = c[0]; 
Value m3_72261 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_72263 = 0.0;
for (; (i_72263 < 9.0); (i_72263 = (i_72263 + 1.0))) {
{
double u_72264 = ((i_72263 < 5.0) ? (((i_72263 / 4.0) * 2.0) - 1.0) : ((((i_72263 - 5.0) / 3.0) * 1.3) - 0.65)); double y_72265 = ((i_72263 < 5.0) ? (0.3 + (0.09 * num(({ const Value t158136[] = {s2_72260, Value(i_72263)}; call(G.hash_228, undefined, t158136, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t158137[] = {s2_72260, Value(i_72263)}; call(G.hash_228, undefined, t158137, uint32_t(2)); })))) - ((0.1 * u_72264) * u_72264)));
(void)({ const Value t158138 = m3_72261; ({ const Value t158139[] = {({ const Value t158140[] = {Value(({ double t158141 = (num(s2_72260) * 5.0); (t158141 + i_72263); })), Value((u_72264 * 0.33)), Value(y_72265), Value((0.17 + (0.04 * num(({ const Value t158142[] = {s2_72260, Value(i_72263), Value(2.0)}; call(G.hash_228, undefined, t158142, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_2443, undefined, t158140, uint32_t(7)); })}; invoke(t158138, NM(2), SITE(106292), t158139, uint32_t(1)); }); });
}
} }
(void)({ const Value t158143 = m3_72261; ({ const Value t158144[] = {({ const Value t158145[] = {s2_72260, Value((0.1 * (num(({ const Value t158146[] = {s2_72260, Value(9.0)}; call(G.hash_228, undefined, t158146, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_2443, undefined, t158145, uint32_t(7)); })}; invoke(t158143, NM(2), SITE(106293), t158144, uint32_t(1)); }); });
Value g_72262 = ({ const Value t158147[] = {m3_72261}; call(G.many3_2439, undefined, t158147, uint32_t(1)); });
(void)({ const double t158148 = 13.0; set(g_72262, NM(1446), Value(t158148), SITE(106294)); t158148; });
(void)({ const Value t158149 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_72262, NM(352), t158149, SITE(106295)); t158149; });
return g_72262;
}
// longhouses 76605
Value w11783(const Call& c) { Globals& G = *now_; (void)c;     Value K_72469 = c[0]; Value i_72470 = c[1]; Value T5_72471 = c[2]; 
const Value t158672 = T5_72471; needObject(t158672); Value r_72472 = get(t158672, NM(152), SITE(106645)); Value P15_72473 = ({ const Value t158673[] = {K_72469, get(T5_72471, NM(108), SITE(106646)), add(get(T5_72471, NM(8), SITE(106647)), Value(1.0)), get(T5_72471, NM(250), SITE(106648)), get(T5_72471, NM(48), SITE(106649))}; call(G.pen5_2429, undefined, t158673, uint32_t(5)); }); double n3_72474 = (2.0 + double(i32((num(({ const Value t158674[] = {Value(1.0)}; call(r_72472, undefined, t158674, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t158675 = 0.9; set(get(K_72469, NM(154), SITE(106650)), NM(177), Value(t158675), SITE(106651)); t158675; });
{ double j_72475 = 0.0;
for (; (j_72475 < n3_72474); (j_72475 = (j_72475 + 1.0))) {
{
double a2_72476 = ({ double t158678 = ((j_72475 - (n3_72474 / 2.0)) * 17.0); (t158678 + (5.0 * num(({ const Value t158677[] = {Value((4.0 + j_72475))}; call(r_72472, undefined, t158677, uint32_t(1)); })))); }); double w_72477 = (9.0 + (4.0 * num(({ const Value t158679[] = {Value((8.0 + j_72475))}; call(r_72472, undefined, t158679, uint32_t(1)); })))); double up6_72478 = 1.7; double y_72479 = (1.5 * double(i32(j_72475) & i32(1.0))); Value wood4_72480 = ({ const Value t158680 = T5_72471; ({ const Value t158681[] = {({ Value t158683 = G.TEAK_2472; element(t158683, double(i32((num(({ const Value t158682[] = {Value((12.0 + j_72475))}; call(r_72472, undefined, t158682, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t158680, NM(255), SITE(106652), t158681, uint32_t(1)); }); }); Value l_72481 = Value(array());
{ double e_72482 = 0.0;
for (; (e_72482 <= 5.0); (e_72482 = (e_72482 + 1.0))) {
(void)({ const Value t158685 = l_72481; ({ const Value t158686[] = {listed({listed({Value((a2_72476 + ((w_72477 * e_72482) / 5.0))), Value((y_72479 - 1.0))}), listed({Value((a2_72476 + ((w_72477 * e_72482) / 5.0))), Value((y_72479 + up6_72478))})})}; invoke(t158685, NM(2), SITE(106653), t158686, uint32_t(1)); }); });
} }
(void)({ const Value t158687 = P15_72473; ({ const Value t158688[] = {l_72481, ({ const Value t158689 = T5_72471; ({ const Value t158690[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t158689, NM(255), SITE(106654), t158690, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_72471, NM(250), SITE(106655))))))}; invoke(t158687, NM(261), SITE(106656), t158688, uint32_t(3)); }); });
(void)({ const Value t158691 = P15_72473; ({ const Value t158692[] = {Value(a2_72476), Value((y_72479 + up6_72478)), Value(w_72477), Value(2.1), wood4_72480}; invoke(t158691, NM(107), SITE(106657), t158692, uint32_t(5)); }); });
(void)({ const Value t158693 = P15_72473; ({ const Value t158694[] = {Value((a2_72476 + (w_72477 * 0.4))), Value((y_72479 + up6_72478)), Value(0.9), Value(1.7), ({ const Value t158695[] = {K_72469, ({ const Value t158696[] = {Value((16.0 + j_72475))}; call(r_72472, undefined, t158696, uint32_t(1)); }), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t158695, uint32_t(3)); })}; invoke(t158693, NM(107), SITE(106658), t158694, uint32_t(5)); }); });
(void)({ const Value t158697 = P15_72473; ({ const Value t158698[] = {listed({listed({Value((a2_72476 - 1.5)), Value(((y_72479 + up6_72478) + 1.3))}), listed({Value((a2_72476 + 1.1)), Value(((y_72479 + up6_72478) + 4.9))}), listed({Value(((a2_72476 + w_72477) - 1.1)), Value(((y_72479 + up6_72478) + 4.9))}), listed({Value(((a2_72476 + w_72477) + 1.5)), Value(((y_72479 + up6_72478) + 1.3))})}), ({ const Value t158699 = T5_72471; ({ const Value t158700[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t158699, NM(255), SITE(106659), t158700, uint32_t(1)); }); })}; invoke(t158697, NM(260), SITE(106660), t158698, uint32_t(2)); }); });
if (less(get(T5_72471, NM(250), SITE(106661)), Value(2.2), 1)) {
(void)({ const Value t158701 = P15_72473; ({ const Value t158702[] = {({ const Value t158703 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t158704[] = {Value(function(w11784, "", 1, {Value(a2_72476), Value(w_72477), Value(y_72479), Value(up6_72478)}, 2))}; invoke(t158703, NM(16), SITE(106662), t158704, uint32_t(1)); }); }), ({ const Value t158705 = K_72469; ({ const Value t158706[] = {G.BLACK11_2421, Value(0.16)}; invoke(t158705, NM(248), SITE(106663), t158706, uint32_t(2)); }); }), Value(0.6)}; invoke(t158701, NM(261), SITE(106664), t158702, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// fleet 76913
Value w11804(const Call& c) { Globals& G = *now_; (void)c;     Value K_72697 = c[0]; Value i_72698 = c[1]; Value T5_72699 = c[2]; 
const Value t159432 = T5_72699; needObject(t159432); Value r_72700 = get(t159432, NM(152), SITE(107133)); const Value t159433 = K_72697; needObject(t159433); Value c2_72701 = get(t159433, NM(154), SITE(107134)); Value css12_72702 = get(t159433, NM(248), SITE(107135)); Value L3_72703 = get(t159433, NM(186), SITE(107136)); double n3_72704 = 5.0;
{ double j_72705 = 0.0;
for (; (j_72705 < n3_72704); (j_72705 = (j_72705 + 1.0))) {
{
Value z_72706 = ({ Value t159435 = get(i_72698, NM(133), SITE(107137)); add(t159435, Value((truthy(double(i32(j_72705) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_72707 = ({ Value t159436 = get(K_72697, NM(196), SITE(107138)); (num(t159436) / num(add(z_72706, get(K_72697, NM(300), SITE(107139))))); }); Value P15_72708 = ({ const Value t159437[] = {K_72697, ({ const Value t159438 = K_72697; ({ const Value t159439[] = {({ Value t159442 = ({ Value t159440 = get(i_72698, NM(77), SITE(107140)); add(t159440, Value(((j_72705 - (n3_72704 / 2.0)) * 21.0))); }); add(t159442, Value((6.0 * num(({ const Value t159441[] = {Value(j_72705)}; call(r_72700, undefined, t159441, uint32_t(1)); }))))); }), z_72706}; invoke(t159438, NM(311), SITE(107141), t159439, uint32_t(2)); }); }), ({ Value t159446 = ({ const Value t159443 = K_72697; ({ const Value t159444[] = {Value(0.0), z_72706}; invoke(t159443, NM(312), SITE(107142), t159444, uint32_t(2)); }); }); add(t159446, Value((std::sin(({ double t159445 = (num(get(K_72697, NM(148), SITE(107143))) * 0.8); (t159445 + (j_72705 * 2.0)); })) * 0.5))); }), Value(m3_72707), get(T5_72699, NM(48), SITE(107144)), Value((less(({ const Value t159447[] = {Value((10.0 + j_72705))}; call(r_72700, undefined, t159447, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t159437, uint32_t(6)); });
(void)({ const double t159448 = 0.9; set(c2_72701, NM(177), Value(t159448), SITE(107145)); t159448; });
(void)({ const Value t159449[] = {K_72697, ({ const Value t159450 = P15_72708; ({ const Value t159451[] = {Value(0.0)}; invoke(t159450, NM(108), SITE(107146), t159451, uint32_t(1)); }); }), ({ const Value t159452 = P15_72708; ({ const Value t159453[] = {Value(0.0)}; invoke(t159452, NM(256), SITE(107147), t159453, uint32_t(1)); }); }), Value((13.0 * m3_72707)), Value((0.8 * m3_72707))}; call(G.mirrorOf_2481, undefined, t159449, uint32_t(5)); });
(void)({ const Value t159454 = P15_72708; ({ const Value t159455[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t159456 = T5_72699; ({ const Value t159457[] = {({ Value t159459 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t159459, double(i32((num(({ const Value t159458[] = {Value((20.0 + j_72705))}; call(r_72700, undefined, t159458, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t159456, NM(255), SITE(107148), t159457, uint32_t(1)); }); })}; invoke(t159454, NM(501), SITE(107149), t159455, uint32_t(2)); }); });
(void)({ const Value t159460 = P15_72708; ({ const Value t159461[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t159462 = T5_72699; ({ const Value t159463[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t159462, NM(255), SITE(107150), t159463, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_72707)))}; invoke(t159460, NM(261), SITE(107151), t159461, uint32_t(3)); }); });
(void)({ const Value t159464 = P15_72708; ({ const Value t159465[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t159466 = T5_72699; ({ const Value t159467[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t159466, NM(255), SITE(107152), t159467, uint32_t(1)); }); })}; invoke(t159464, NM(107), SITE(107153), t159465, uint32_t(5)); }); });
(void)({ const Value t159468 = P15_72708; ({ const Value t159469[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t159470 = T5_72699; ({ const Value t159471[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t159470, NM(255), SITE(107154), t159471, uint32_t(1)); }); })}; invoke(t159468, NM(107), SITE(107155), t159469, uint32_t(5)); }); });
(void)({ const Value t159472 = P15_72708; ({ const Value t159473[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t159474[] = {K_72697, Value(0.1), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t159474, uint32_t(3)); })}; invoke(t159472, NM(107), SITE(107156), t159473, uint32_t(5)); }); });
(void)({ const Value t159475 = P15_72708; ({ const Value t159476[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t159477[] = {K_72697, Value(0.1), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t159477, uint32_t(3)); })}; invoke(t159475, NM(107), SITE(107157), t159476, uint32_t(5)); }); });
(void)({ const Value t159478 = P15_72708; ({ const Value t159479[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t159478, NM(261), SITE(107158), t159479, uint32_t(3)); }); });
(void)({ const Value t159480 = P15_72708; ({ const Value t159481[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t159482 = (num(get(K_72697, NM(148), SITE(107159))) * 3.0); (t159482 + j_72705); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t159483 = T5_72699; ({ const Value t159484[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t159483, NM(255), SITE(107160), t159484, uint32_t(1)); }); }), Value(false)}; invoke(t159480, NM(260), SITE(107161), t159481, uint32_t(3)); }); });
(void)({ const Value t159485 = P15_72708; ({ const Value t159486[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t159487 = T5_72699; ({ const Value t159488[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t159487, NM(255), SITE(107162), t159488, uint32_t(1)); }); })}; invoke(t159485, NM(246), SITE(107163), t159486, uint32_t(4)); }); });
(void)({ const Value t159489 = P15_72708; ({ const Value t159490[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t159491 = T5_72699; ({ const Value t159492[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t159491, NM(255), SITE(107164), t159492, uint32_t(1)); }); }), Value(false)}; invoke(t159489, NM(246), SITE(107165), t159490, uint32_t(5)); }); });
if (less(get(L3_72703, NM(218), SITE(107166)), Value(0.01), 1)) {
(void)({ const Value t159493[] = {K_72697, P15_72708, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_72705, 2.0)) ? G.WARM14_2420 : get(G.NEON3_2424, NM(71), SITE(107167))), Value(1.0), Value(2.4)}; call(G.lampRow_2484, undefined, t159493, uint32_t(6)); });
}
}
} }
{ double j_72709 = 0.0;
for (; (j_72709 < 3.0); (j_72709 = (j_72709 + 1.0))) {
{
double z_72710 = (num(get(i_72698, NM(133), SITE(107168))) - 45.0); Value P15_72711 = ({ const Value t159495[] = {K_72697, ({ const Value t159496 = K_72697; ({ const Value t159497[] = {Value(({ double t159500 = ({ double t159498 = (num(get(i_72698, NM(77), SITE(107169))) - 14.0); (t159498 + (j_72709 * 14.0)); }); (t159500 + (6.0 * std::sin(({ double t159499 = (num(get(K_72697, NM(148), SITE(107170))) * 0.05); (t159499 + j_72709); })))); })), Value(z_72710)}; invoke(t159496, NM(311), SITE(107171), t159497, uint32_t(2)); }); }), ({ const Value t159501 = K_72697; ({ const Value t159502[] = {Value(0.0), Value(z_72710)}; invoke(t159501, NM(312), SITE(107172), t159502, uint32_t(2)); }); }), Value(({ Value t159503 = get(K_72697, NM(196), SITE(107173)); (num(t159503) / num(add(Value(z_72710), get(K_72697, NM(300), SITE(107174))))); })), get(T5_72699, NM(48), SITE(107175))}; call(G.pen5_2429, undefined, t159495, uint32_t(5)); });
(void)({ const Value t159504 = P15_72711; ({ const Value t159505[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t159506 = T5_72699; ({ const Value t159507[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t159506, NM(255), SITE(107176), t159507, uint32_t(1)); }); })}; invoke(t159504, NM(501), SITE(107177), t159505, uint32_t(2)); }); });
}
} }
(void)({ css12_72702; undefined; });
return undefined;
}
// function 79443
Value w11967(const Call& c) { (void)c;   const Value q2_73992 = c.fn->held_()[0]; const Value K_73991 = c.fn->held_()[1];  Value X_73993 = c[0]; 
return (less(get(q2_73992, NM(133), SITE(109550)), Value(52.0), 0) ? ({ const Value t163236 = get(K_73991, NM(144), SITE(109545)); ({ const Value t163237[] = {X_73993}; invoke(t163236, NM(40), SITE(109546), t163237, uint32_t(1)); }); }) : ({ const Value t163238 = get(K_73991, NM(78), SITE(109547)); ({ const Value t163239[] = {X_73993, get(q2_73992, NM(133), SITE(109548))}; invoke(t163238, NM(53), SITE(109549), t163239, uint32_t(2)); }); }));
}
// fishercots 80398
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_74411 = c[0]; Value i_74412 = c[1]; Value T5_74413 = c[2]; 
const Value t164249 = T5_74413; needObject(t164249); Value r_74414 = get(t164249, NM(152), SITE(110167)); Value P15_74415 = ({ const Value t164250[] = {K_74411, T5_74413, ({ const Value t164251[] = {T5_74413}; call(G.flip_2545, undefined, t164251, uint32_t(1)); })}; call(G.P02_2542, undefined, t164250, uint32_t(3)); }); Value w_74416 = ({ const Value t164252 = T5_74413; ({ const Value t164253[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t164252, NM(255), SITE(110168), t164253, uint32_t(1)); }); }); Value th2_74417 = ({ const Value t164254 = T5_74413; ({ const Value t164255[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t164254, NM(255), SITE(110169), t164255, uint32_t(1)); }); });
{ double e_74418 = 0.0;
for (; (e_74418 < 5.0); (e_74418 = (e_74418 + 1.0))) {
{
double a2_74419 = ({ double t164258 = ((-26.0) + (e_74418 * 10.4)); (t164258 + (2.0 * num(({ const Value t164257[] = {Value(e_74418)}; call(r_74414, undefined, t164257, uint32_t(1)); })))); }); double ww_74420 = (7.0 + (2.0 * num(({ const Value t164259[] = {Value((e_74418 + 10.0))}; call(r_74414, undefined, t164259, uint32_t(1)); }))));
(void)({ const Value t164260 = P15_74415; ({ const Value t164261[] = {Value(a2_74419), Value(0.0), Value(ww_74420), Value(2.5), w_74416}; invoke(t164260, NM(107), SITE(110170), t164261, uint32_t(5)); }); });
(void)({ const Value t164262 = P15_74415; ({ const Value t164263[] = {listed({listed({Value((a2_74419 - 0.5)), Value(2.4)}), listed({Value((a2_74419 + 0.2)), Value(4.9)}), listed({Value(((a2_74419 + ww_74420) - 0.2)), Value(4.9)}), listed({Value(((a2_74419 + ww_74420) + 0.5)), Value(2.4)})}), th2_74417}; invoke(t164262, NM(260), SITE(110171), t164263, uint32_t(2)); }); });
(void)({ const Value t164264 = P15_74415; ({ const Value t164265[] = {Value((a2_74419 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_74416}; invoke(t164264, NM(107), SITE(110172), t164265, uint32_t(5)); }); });
(void)({ const Value t164266 = P15_74415; ({ const Value t164267[] = {Value((a2_74419 + (ww_74420 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t164268 = T5_74413; ({ const Value t164269[] = {({ Value t164271 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t164271, double(i32((num(({ const Value t164270[] = {Value((e_74418 + 20.0))}; call(r_74414, undefined, t164270, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t164268, NM(255), SITE(110173), t164269, uint32_t(1)); }); })}; invoke(t164266, NM(107), SITE(110174), t164267, uint32_t(5)); }); });
(void)({ const Value t164272 = P15_74415; ({ const Value t164273[] = {Value((a2_74419 + (ww_74420 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t164274[] = {K_74411, ({ const Value t164275[] = {Value((e_74418 + 30.0))}; call(r_74414, undefined, t164275, uint32_t(1)); }), G.OIL_2541}; call(G.pane3_2428, undefined, t164274, uint32_t(3)); })}; invoke(t164272, NM(107), SITE(110175), t164273, uint32_t(5)); }); });
(void)({ const Value t164276 = P15_74415; ({ const Value t164277[] = {Value((a2_74419 + (ww_74420 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t164278[] = {K_74411, ({ const Value t164279[] = {Value((e_74418 + 40.0))}; call(r_74414, undefined, t164279, uint32_t(1)); }), G.OIL_2541}; call(G.pane3_2428, undefined, t164278, uint32_t(3)); })}; invoke(t164276, NM(107), SITE(110176), t164277, uint32_t(5)); }); });
}
} }
{ double e_74421 = 0.0;
for (; (e_74421 < 3.0); (e_74421 = (e_74421 + 1.0))) {
{
Value Q5_74422 = ({ const Value t164281[] = {K_74411, ({ const Value t164282 = K_74411; ({ const Value t164283[] = {Value(({ double t164284 = (num(get(i_74412, NM(77), SITE(110177))) - 14.0); (t164284 + (e_74421 * 13.0)); })), Value((num(get(i_74412, NM(133), SITE(110178))) - 4.0))}; invoke(t164282, NM(311), SITE(110179), t164283, uint32_t(2)); }); }), add(({ const Value t164285 = K_74411; ({ const Value t164286[] = {({ const Value t164287 = get(K_74411, NM(78), SITE(110180)); ({ const Value t164288[] = {Value(({ double t164289 = (num(get(i_74412, NM(77), SITE(110181))) - 14.0); (t164289 + (e_74421 * 13.0)); })), Value((num(get(i_74412, NM(133), SITE(110182))) - 4.0))}; invoke(t164287, NM(53), SITE(110183), t164288, uint32_t(2)); }); }), Value((num(get(i_74412, NM(133), SITE(110184))) - 4.0))}; invoke(t164285, NM(312), SITE(110185), t164286, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t164291 = get(K_74411, NM(196), SITE(110186)); (num(t164291) / num(({ double t164290 = (num(get(i_74412, NM(133), SITE(110187))) - 4.0); add(Value(t164290), get(K_74411, NM(300), SITE(110188))); }))); })), get(T5_74413, NM(48), SITE(110189)), Value((truthy(double(i32(e_74421) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen5_2429, undefined, t164281, uint32_t(6)); });
(void)({ const Value t164292[] = {K_74411, Q5_74422, Value(0.0), Value(5.4), ({ const Value t164293 = T5_74413; ({ const Value t164294[] = {({ Value t164295 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t164295, e_74421); })}; invoke(t164293, NM(255), SITE(110190), t164294, uint32_t(1)); }); })}; call(G.boat_2480, undefined, t164292, uint32_t(5)); });
(void)({ const Value t164296 = Q5_74422; ({ const Value t164297[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_74416, Value(1.3)}; invoke(t164296, NM(261), SITE(110191), t164297, uint32_t(3)); }); });
}
} }
return undefined;
}
// minaret 80711
Value w12057(const Call& c) { Globals& G = *now_; (void)c;     Value K_74650 = c[0]; Value i_74651 = c[1]; Value T5_74652 = c[2]; 
Value P15_74653 = ({ const Value t164995[] = {K_74650, i_74651, T5_74652}; call(G.PT2_2543, undefined, t164995, uint32_t(3)); }); Value col_74654 = ({ const Value t164996 = T5_74652; ({ const Value t164997[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t164996, NM(255), SITE(110583), t164997, uint32_t(1)); }); }); Value g_74655 = ({ const Value t164998 = T5_74652; ({ const Value t164999[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t164998, NM(255), SITE(110584), t164999, uint32_t(1)); }); }); Value pale2_74656 = ({ const Value t165000 = T5_74652; ({ const Value t165001[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t165000, NM(255), SITE(110585), t165001, uint32_t(1)); }); });
(void)({ const Value t165002 = P15_74653; ({ const Value t165003[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t165004 = T5_74652; ({ const Value t165005[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t165004, NM(255), SITE(110586), t165005, uint32_t(1)); }); })}; invoke(t165002, NM(107), SITE(110587), t165003, uint32_t(5)); }); });
(void)({ const Value t165006 = P15_74653; ({ const Value t165007[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_74655}; invoke(t165006, NM(107), SITE(110588), t165007, uint32_t(5)); }); });
{ double e_74657 = 0.0;
for (; (e_74657 < 4.0); (e_74657 = (e_74657 + 1.0))) {
(void)({ const Value t165009 = P15_74653; ({ const Value t165010[] = {listed({listed({Value(((-8.8) + (e_74657 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_74657 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_74657 * 3.3))), Value(4.0), Value(((-7.8) + (e_74657 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_74657 * 3.3))), Value(4.0), Value(((-6.8) + (e_74657 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_74657 * 3.3))), Value(0.0)})}), ((e_74657 == 2.0) ? ({ const Value t165011 = T5_74652; ({ const Value t165012[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t165011, NM(255), SITE(110589), t165012, uint32_t(1)); }); }) : ({ const Value t165013[] = {K_74650, Value((0.1 + (0.15 * e_74657))), G.OIL_2541}; call(G.pane3_2428, undefined, t165013, uint32_t(3)); }))}; invoke(t165009, NM(501), SITE(110590), t165010, uint32_t(2)); }); });
} }
(void)({ const Value t165014 = P15_74653; ({ const Value t165015[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_74654}; invoke(t165014, NM(107), SITE(110591), t165015, uint32_t(5)); }); });
{ double y_74658 = 0.0;
for (; (y_74658 < 3.0); (y_74658 = (y_74658 + 1.0))) {
for (Walk t165017(listed({Value(0.0), Value(1.0)})); t165017.next();) { Value d_74659 = t165017.now();
(void)({ const Value t165018 = P15_74653; ({ const Value t165019[] = {listed({listed({Value((5.0 + (num(d_74659) * 2.5))), Value((8.0 + (y_74658 * 6.0)))}), listed({Value((5.0 + (num(d_74659) * 2.5))), Value((9.6 + (y_74658 * 6.0)))}), listed({Value((4.8 + (num(d_74659) * 2.5))), Value((10.8 + (y_74658 * 6.0))), Value((5.9 + (num(d_74659) * 2.5))), Value((11.0 + (y_74658 * 6.0)))}), listed({Value((7.0 + (num(d_74659) * 2.5))), Value((10.8 + (y_74658 * 6.0))), Value((6.8 + (num(d_74659) * 2.5))), Value((9.6 + (y_74658 * 6.0)))}), listed({Value((6.8 + (num(d_74659) * 2.5))), Value((8.0 + (y_74658 * 6.0)))})}), ({ const Value t165020[] = {K_74650, Value((0.2 + (0.1 * y_74658))), G.OIL_2541}; call(G.pane3_2428, undefined, t165020, uint32_t(3)); })}; invoke(t165018, NM(501), SITE(110592), t165019, uint32_t(2)); }); });
}
} }
(void)({ const Value t165021 = P15_74653; ({ const Value t165022[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_74655}; invoke(t165021, NM(107), SITE(110593), t165022, uint32_t(5)); }); });
{ double e_74660 = 0.0;
for (; (e_74660 < 5.0); (e_74660 = (e_74660 + 1.0))) {
(void)({ const Value t165024 = P15_74653; ({ const Value t165025[] = {Value((4.1 + (e_74660 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_74654}; invoke(t165024, NM(107), SITE(110594), t165025, uint32_t(5)); }); });
} }
(void)({ const Value t165026 = P15_74653; ({ const Value t165027[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_74654}; invoke(t165026, NM(107), SITE(110595), t165027, uint32_t(5)); }); });
(void)({ const Value t165028 = P15_74653; ({ const Value t165029[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_74655}; invoke(t165028, NM(107), SITE(110596), t165029, uint32_t(5)); }); });
(void)({ const Value t165030 = P15_74653; ({ const Value t165031[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_74656}; invoke(t165030, NM(501), SITE(110597), t165031, uint32_t(2)); }); });
(void)({ const Value t165032 = P15_74653; ({ const Value t165033[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t165034 = T5_74652; ({ const Value t165035[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t165034, NM(255), SITE(110598), t165035, uint32_t(1)); }); }), Value(1.2)}; invoke(t165032, NM(261), SITE(110599), t165033, uint32_t(3)); }); });
for (Walk t165036(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t165036.next();) { const Value t165037 = listOf(t165036.now()); Value y_74661 = element(t165037, 0.0); Value s2_74662 = element(t165037, 1.0);
(void)({ const Value t165038 = P15_74653; ({ const Value t165039[] = {Value(7.2), y_74661, s2_74662, ({ const Value t165040 = T5_74652; ({ const Value t165041[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t165040, NM(255), SITE(110600), t165041, uint32_t(1)); }); })}; invoke(t165038, NM(246), SITE(110601), t165039, uint32_t(4)); }); });
}
if (less(get(get(K_74650, NM(186), SITE(110602)), NM(218), SITE(110603)), Value(0.01), 1)) {
(void)({ const Value t165042[] = {K_74650, ({ const Value t165043 = P15_74653; ({ const Value t165044[] = {Value(7.2)}; invoke(t165043, NM(108), SITE(110604), t165044, uint32_t(1)); }); }), ({ const Value t165045 = P15_74653; ({ const Value t165046[] = {Value(26.0)}; invoke(t165045, NM(256), SITE(110605), t165046, uint32_t(1)); }); }), Value((11.0 * num(get(T5_74652, NM(250), SITE(110606))))), G.OIL_2541, Value((0.34 * num(get(get(K_74650, NM(186), SITE(110607)), NM(218), SITE(110608)))))}; call(G.glow3_2430, undefined, t165042, uint32_t(6)); });
}
return undefined;
}
// desertwell 80798
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K_74716 = c[0]; Value i_74717 = c[1]; Value T5_74718 = c[2]; 
Value P15_74719 = ({ const Value t165226[] = {K_74716, T5_74718, ({ const Value t165227[] = {T5_74718}; call(G.flip_2545, undefined, t165227, uint32_t(1)); })}; call(G.P02_2542, undefined, t165226, uint32_t(3)); }); Value wood4_74720 = ({ const Value t165228 = T5_74718; ({ const Value t165229[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t165228, NM(255), SITE(110694), t165229, uint32_t(1)); }); }); double u_74721 = (0.5 + (0.5 * std::sin((num(get(K_74716, NM(148), SITE(110695))) * 0.22))));
(void)({ const Value t165230 = P15_74719; ({ const Value t165231[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t165232 = T5_74718; ({ const Value t165233[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t165232, NM(255), SITE(110696), t165233, uint32_t(1)); }); })}; invoke(t165230, NM(501), SITE(110697), t165231, uint32_t(2)); }); });
(void)({ const Value t165234 = P15_74719; ({ const Value t165235[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood4_74720, Value(Jmax(1.4, (0.2 * num(get(T5_74718, NM(250), SITE(110698))))))}; invoke(t165234, NM(261), SITE(110699), t165235, uint32_t(3)); }); });
(void)({ const Value t165236 = P15_74719; ({ const Value t165237[] = {Value(0.0), Value(3.0), Value(0.36), wood4_74720}; invoke(t165236, NM(246), SITE(110700), t165237, uint32_t(4)); }); });
(void)({ const Value t165238 = P15_74719; ({ const Value t165239[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_74721))), Value(0.9)})})}), get(T5_74718, NM(48), SITE(110701)), Value(0.9)}; invoke(t165238, NM(261), SITE(110702), t165239, uint32_t(3)); }); });
(void)({ const Value t165240 = K_74716; ({ const Value t165241[] = {TX(8044), ({ Value t165242 = get(i_74717, NM(77), SITE(110703)); add(t165242, Value((num(get(P15_74719, NM(139), SITE(110704))) * (8.0 + (8.0 * u_74721))))); }), get(i_74717, NM(133), SITE(110705)), made(SHAPE(425), {((std::cos((num(get(K_74716, NM(148), SITE(110708))) * 0.22)) > 0.0) ? get(P15_74719, NM(139), SITE(110706)) : Value((-num(get(P15_74719, NM(139), SITE(110707)))))), Value(((num(get(K_74716, NM(148), SITE(110709))) * 0.22) * 4.0)), TX(8185), get(K_74716, NM(148), SITE(110710))})}; invoke(t165240, NM(973), SITE(110711), t165241, uint32_t(4)); }); });
(void)({ Value t165244 = ({ Value t165243 = get(i_74717, NM(77), SITE(110712)); add(t165243, Value((num(get(P15_74719, NM(139), SITE(110713))) * (6.6 + (8.0 * u_74721))))); }); double t165245 = (num(get(i_74717, NM(133), SITE(110714))) - 0.4); Value t165246 = get(i_74717, NM(131), SITE(110715)); Value t165247 = get(P15_74719, NM(139), SITE(110716)); f2986(K_74716, t165244, Value(t165245), t165246, t165247, Value((num(get(K_74716, NM(148), SITE(110717))) * 2.0))); });
(void)({ double t165249 = ({ Value t165248 = get(i_74717, NM(77), SITE(110718)); (num(t165248) - (num(get(P15_74719, NM(139), SITE(110719))) * 2.8)); }); double t165250 = (num(get(i_74717, NM(133), SITE(110720))) - 0.4); Value t165251 = add(get(i_74717, NM(131), SITE(110721)), Value(1.0)); f2986(K_74716, Value(t165249), Value(t165250), t165251, get(P15_74719, NM(139), SITE(110722)), undefined); });
(void)({ const Value t165252 = P15_74719; ({ const Value t165253[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t165254 = T5_74718; ({ const Value t165255[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t165254, NM(255), SITE(110723), t165255, uint32_t(1)); }); })}; invoke(t165252, NM(107), SITE(110724), t165253, uint32_t(5)); }); });
{ double e_74722 = 0.0;
for (; (e_74722 < 4.0); (e_74722 = (e_74722 + 1.0))) {
(void)({ const Value t165257 = K_74716; ({ const Value t165258[] = {TX(2019), Value(({ Value t165260 = get(i_74717, NM(77), SITE(110725)); (num(t165260) - ({ Value t165259 = get(P15_74719, NM(139), SITE(110726)); (num(t165259) * (8.0 + (e_74722 * 4.4))); })); })), add(get(i_74717, NM(133), SITE(110727)), Value(0.5)), made(SHAPE(1843), {(truthy(Jmod(e_74722, 3.0)) ? get(P15_74719, NM(139), SITE(110728)) : Value((-num(get(P15_74719, NM(139), SITE(110729)))))), Value(((e_74722 == 1.0) ? 1.0 : 0.1)), ({ Value t165261 = listed({TX(8186), TX(8187), TX(8188), TX(8189)}); element(t165261, e_74722); }), ({ Value t165262 = get(K_74716, NM(148), SITE(110730)); add(t165262, Value(e_74722)); }), Value((0.92 + (0.1 * e_74722)))})}; invoke(t165257, NM(973), SITE(110731), t165258, uint32_t(4)); }); });
} }
(void)({ Value t165264 = ({ Value t165263 = get(i_74717, NM(77), SITE(110732)); add(t165263, Value((num(get(P15_74719, NM(139), SITE(110733))) * 21.0))); }); Value t165265 = add(get(i_74717, NM(133), SITE(110734)), Value(1.0)); f2711(K_74716, TX(2079), t165264, t165265, Value(5.0), Value(3.0), get(T5_74718, NM(255), SITE(110735)), undefined, undefined); });
return undefined;
}
// clovemats 81223
Value w12111(const Call& c) { Globals& G = *now_; (void)c;     Value K_75017 = c[0]; Value q2_75018 = c[1]; Value T5_75019 = c[2]; 
Value P15_75020 = ({ const Value t166168[] = {K_75017, get(T5_75019, NM(7), SITE(111328)), get(T5_75019, NM(8), SITE(111329)), get(T5_75019, NM(250), SITE(111330)), get(T5_75019, NM(254), SITE(111331))}; call(G.pen5_2429, undefined, t166168, uint32_t(5)); }); Value f3_75021 = get(T5_75019, NM(176), SITE(111332));
{ double e_75022 = 0.0;
for (; (e_75022 < 4.0); (e_75022 = (e_75022 + 1.0))) {
{
double a2_75023 = ((-5.0) + (e_75022 * 2.7));
(void)({ const Value t166170 = P15_75020; ({ const Value t166171[] = {listed({listed({Value(a2_75023), Value(0.0)}), listed({Value((a2_75023 + 0.5)), Value(0.34)}), listed({Value((a2_75023 + 2.7)), Value(0.34)}), listed({Value((a2_75023 + 2.3)), Value(0.0)})}), ({ const Value t166172[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_75021, undefined, t166172, uint32_t(1)); })}; invoke(t166170, NM(260), SITE(111333), t166171, uint32_t(2)); }); });
(void)({ const Value t166173 = P15_75020; ({ const Value t166174[] = {listed({listed({Value((a2_75023 + 0.3)), Value(0.06)}), listed({Value((a2_75023 + 0.62)), Value(0.28)}), listed({Value((a2_75023 + 2.4)), Value(0.28)}), listed({Value((a2_75023 + 2.1)), Value(0.06)})}), ({ const Value t166175[] = {({ Value t166177 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t166177, Jmod(double(i32(num(({ double t166176 = e_75022; add(Value(t166176), get(q2_75018, NM(135), SITE(111334))); }))) & i32(255.0)), 4.0)); })}; call(f3_75021, undefined, t166175, uint32_t(1)); }), Value(false)}; invoke(t166173, NM(260), SITE(111335), t166174, uint32_t(3)); }); });
}
} }
(void)({ const Value t166178 = K_75017; ({ const Value t166179[] = {Value((num(get(q2_75018, NM(77), SITE(111336))) - 2.4)), Value((num(get(q2_75018, NM(133), SITE(111337))) - 0.3)), ({ Obj* t166180 = object(3); copyInto(t166180, ({ const Value t166181 = K_75017; ({ const Value t166182[] = {get(q2_75018, NM(135), SITE(111338))}; invoke(t166181, NM(368), SITE(111339), t166182, uint32_t(1)); }); })); t166180->put(NM(138), TX(666)); t166180->put(NM(139), Value(1.0)); Value{t166180}; })}; invoke(t166178, NM(151), SITE(111340), t166179, uint32_t(3)); }); });
{ double e_75024 = 0.0;
for (; (e_75024 < 7.0); (e_75024 = (e_75024 + 1.0))) {
(void)({ const Value t166184 = P15_75020; ({ const Value t166185[] = {Value((6.6 + (Jmod(e_75024, 4.0) * 0.34))), Value((0.17 + (double(i32(e_75024) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t166186[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_75021, undefined, t166186, uint32_t(1)); })}; invoke(t166184, NM(246), SITE(111341), t166185, uint32_t(4)); }); });
} }
(void)({ const Value t166187 = K_75017; ({ const Value t166188[] = {add(get(q2_75018, NM(77), SITE(111342)), Value(8.6)), get(q2_75018, NM(133), SITE(111343)), ({ Obj* t166189 = object(4); copyInto(t166189, ({ const Value t166190 = K_75017; ({ const Value t166191[] = {add(get(q2_75018, NM(135), SITE(111344)), Value(1.0))}; invoke(t166190, NM(368), SITE(111345), t166191, uint32_t(1)); }); })); t166189->put(NM(138), TX(921)); t166189->put(NM(567), TX(985)); t166189->put(NM(139), Value((-1.0))); Value{t166189}; })}; invoke(t166187, NM(151), SITE(111346), t166188, uint32_t(3)); }); });
return undefined;
}
// steep 83128
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value X_75549 = c[0]; Value z_75550 = c[1]; Value base10_75551 = c[2]; Value k_75552 = c[3]; Value sd_75553 = c[4]; 
Value n3_75554 = ({ const Value t167312[] = {sd_75553, k_75552, X_75549, Value(((num(z_75550) * 0.42) + 230.0)), Value(((num(z_75550) * 0.15) + 70.0)), Value(((num(z_75550) * 0.05) + 22.0))}; call(G.N3_2641, undefined, t167312, uint32_t(6)); }); double off3_75555 = Jmax(0.0, (num(z_75550) - 38.0)); double s2_75556 = std::tanh(((num(({ const Value t167313[] = {sd_75553, Value(610.0), Value((num(X_75549) / 3000.0))}; call(G.noise_229, undefined, t167313, uint32_t(3)); })) * 1.9) + 0.35)); Value r_75557 = ({ const Value t167314[] = {sd_75553, add(k_75552, Value(100.0)), X_75549, Value(((num(z_75550) * 0.3) + 700.0))}; call(G.ridge5_2642, undefined, t167314, uint32_t(4)); });
if (less(z_75550, Value(60.0), 0)) {
return add(base10_75551, Value(((off3_75555 * 0.1) * s2_75556)));
}
Value near13_75558 = ({ Value t167316 = add(base10_75551, Value(((s2_75556 > 0.0) ? (((Jmin(off3_75555, 1300.0) * 0.28) * s2_75556) * (0.75 + (0.6 * num(n3_75554)))) : ((Jmax(((-off3_75555) * 0.34), (-170.0)) * (-s2_75556)) + ((Jmax(0.0, (off3_75555 - 700.0)) * 0.2) * num(({ const Value t167315[] = {Value((-s2_75556)), Value(0.0), Value(0.4)}; call(G.ease_227, undefined, t167315, uint32_t(3)); }))))))); add(t167316, Value(((off3_75555 * 0.03) * num(n3_75554)))); });
return ({ const Value t167317[] = {near13_75558, ({ Value t167320 = ({ Value t167319 = ({ Value t167318 = add(base10_75551, Value(260.0)); add(t167318, Value((less(z_75550, Value(9000.0), 1) ? 420.0 : 0.0))); }); add(t167319, Value(((700.0 * num(r_75557)) * num(r_75557)))); }); add(t167320, Value((260.0 * num(n3_75554)))); }), ({ const Value t167321[] = {Value(std::log(num(z_75550))), Value(std::log(1100.0)), Value(std::log(7000.0))}; call(G.ease_227, undefined, t167321, uint32_t(3)); })}; call(G.mix3_225, undefined, t167317, uint32_t(3)); });
}
// species 83282
Value w12290(const Call& c) { (void)c;     Value r_75605 = c[0]; 
return (less(r_75605, Value(0.44), 0) ? listed({TX(7597), Value(8.0), Value(15.0)}) : (less(r_75605, Value(0.56), 0) ? listed({TX(8308), Value(7.0), Value(12.0)}) : (less(r_75605, Value(0.8), 0) ? listed({TX(1092), Value(2.6), Value(4.8)}) : listed({TX(8310), Value(7.0), Value(13.0)}))));
}
// function 84929
Value w12386(const Call& c) { (void)c;     Value x_76120 = c[0]; 
return listed({listed({listed({x_76120, Value(2.3)}), listed({Value((num(x_76120) - 1.2)), Value(1.7)}), listed({Value((num(x_76120) - 1.0)), Value(0.6)})}), listed({listed({add(x_76120, Value(0.4)), Value(2.3)}), listed({add(x_76120, Value(1.0)), Value(1.5)}), listed({add(x_76120, Value(1.4)), Value(0.6)})})});
}
// function 87907
Value w12620(const Call& c) { (void)c;     Value __77747 = c[0]; Value e_77748 = c[1]; 
return listed({add(Value(20.0), e_77748), Value((3.3 + (truthy(double(i32(num(e_77748)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// function 88085
Value w12643(const Call& c) { (void)c;     Value x_77871 = c[0]; 
return f12640(listed({listed({add(x_77871, Value(0.5)), Value(0.4)}), listed({add(x_77871, Value(0.5)), Value(13.0)})}));
}
// boardwalk 88162
Value w12647(const Call& c) { Globals& G = *now_; (void)c;     Value K_77905 = c[0]; Value i_77906 = c[1]; Value T5_77907 = c[2]; 
Value P15_77908 = ({ const Value t174263[] = {K_77905, T5_77907}; call(G.P04_2737, undefined, t174263, uint32_t(2)); }); const Value t174264 = T5_77907; needObject(t174264); Value mat5_77909 = get(t174264, NM(255), SITE(115961)); Value r_77910 = get(t174264, NM(152), SITE(115962)); Value w_77911 = ({ const Value t174265[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_77909, undefined, t174265, uint32_t(1)); });
(void)({ const double t174266 = 0.9; set(get(K_77905, NM(154), SITE(115963)), NM(177), Value(t174266), SITE(115964)); t174266; });
for (Walk t174267(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t174267.next();) { const Value t174268 = listOf(t174267.now()); Value x_77912 = element(t174268, 0.0); Value h4_77913 = element(t174268, 1.0); Value d_77914 = element(t174268, 2.0);
(void)({ Value t174270 = add(get(i_77906, NM(131), SITE(115965)), d_77914); f3015(K_77905, P15_77908, x_77912, h4_77913, t174270, ({ const Value t174269[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_77909, undefined, t174269, uint32_t(1)); }), TX(8480)); });
}
(void)({ const Value t174271 = P15_77908; ({ const Value t174272[] = {({ const Value t174273[] = {P15_77908, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2777, undefined, t174273, uint32_t(6)); }), w_77911, Value(Jmax(1.3, (0.2 * num(get(P15_77908, NM(250), SITE(115966))))))}; invoke(t174271, NM(261), SITE(115967), t174272, uint32_t(3)); }); });
(void)({ const Value t174274 = P15_77908; ({ const Value t174275[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_77911}; invoke(t174274, NM(107), SITE(115968), t174275, uint32_t(5)); }); });
if (truthy(({ const Value t174276[] = {K_77905}; call(G.day13_2742, undefined, t174276, uint32_t(1)); }))) {
{
double n3_77915 = 4.0;
{ double e_77916 = 0.0;
for (; (e_77916 < n3_77915); (e_77916 = (e_77916 + 1.0))) {
{
const Value t174281 = listOf(((e_77916 < 2.0) ? listed({Value(e_77916)}) : ({ const Value t174278[] = {({ Value t174280 = get(K_77905, NM(148), SITE(115969)); add(t174280, Value((num(({ const Value t174279[] = {Value(e_77916)}; call(r_77910, undefined, t174279, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2706, undefined, t174278, uint32_t(3)); }))); Value u_77917 = element(t174281, 0.0); Value a2_77918 = ({ Value t174282 = add(Value((-10.0)), u_77917); add(t174282, Value(((e_77916 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t174283 = P15_77908; ({ const Value t174284[] = {listed({listed({listed({Value((num(a2_77918) - 0.1)), Value(1.05)}), listed({a2_77918, Value(1.8)})}), listed({listed({add(a2_77918, Value(0.12)), Value(1.05)}), listed({a2_77918, Value(1.8)})})}), ({ const Value t174285[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_77909, undefined, t174285, uint32_t(1)); }), Value(1.7)}; invoke(t174283, NM(261), SITE(115970), t174284, uint32_t(3)); }); });
(void)({ const Value t174286 = P15_77908; ({ const Value t174287[] = {Value((num(a2_77918) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t174288[] = {({ Value t174290 = G.SHADE_2669; element(t174290, Jmod(num(({ double t174289 = e_77916; add(Value(t174289), get(i_77906, NM(131), SITE(115971))); })), 6.0)); })}; call(mat5_77909, undefined, t174288, uint32_t(1)); }), Value(false)}; invoke(t174286, NM(107), SITE(115972), t174287, uint32_t(6)); }); });
(void)({ const Value t174291 = P15_77908; ({ const Value t174292[] = {a2_77918, Value(2.72), Value(0.15), ({ const Value t174293[] = {({ Value t174294 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t174294, double(i32(e_77916) & i32(1.0))); })}; call(mat5_77909, undefined, t174293, uint32_t(1)); }), Value(false)}; invoke(t174291, NM(246), SITE(115973), t174292, uint32_t(5)); }); });
(void)({ const Value t174295 = P15_77908; ({ const Value t174296[] = {listed({listed({Value((num(a2_77918) - 0.28)), Value(2.8)}), listed({Value((num(a2_77918) - 0.1)), Value(2.98)}), listed({add(a2_77918, Value(0.12)), Value(2.98)}), listed({add(a2_77918, Value(0.3)), Value(2.8)})}), ({ const Value t174297[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_77909, undefined, t174297, uint32_t(1)); }), Value(false)}; invoke(t174295, NM(260), SITE(115974), t174296, uint32_t(3)); }); });
if ((e_77916 < 2.0)) {
(void)({ const Value t174298 = P15_77908; ({ const Value t174299[] = {listed({listed({listed({add(a2_77918, Value(0.1)), Value(2.4)}), listed({add(a2_77918, Value(0.6)), Value((2.7 + (0.4 * e_77916)))})})}), ({ const Value t174300[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_77909, undefined, t174300, uint32_t(1)); }), Value(1.6)}; invoke(t174298, NM(261), SITE(115975), t174299, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t174301 = P15_77908; ({ const Value t174302[] = {({ Arr* t174303 = array(3); t174303->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t174303->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t174303, ({ const Value t174304[] = {P15_77908, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2777, undefined, t174304, uint32_t(6)); })); Value{t174303}; }), w_77911, Value(1.2)}; invoke(t174301, NM(261), SITE(115976), t174302, uint32_t(3)); }); });
(void)({ const Value t174305 = P15_77908; ({ const Value t174306[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t174307[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_77909, undefined, t174307, uint32_t(1)); })}; invoke(t174305, NM(107), SITE(115977), t174306, uint32_t(5)); }); });
(void)({ const Value t174308 = P15_77908; ({ const Value t174309[] = {TX(8481), Value(23.2), Value(1.9), Value(0.34), ({ const Value t174310 = K_77905; ({ const Value t174311[] = {G.WHITE17_2729, Value(0.9)}; invoke(t174310, NM(248), SITE(115978), t174311, uint32_t(2)); }); })}; invoke(t174308, NM(37), SITE(115979), t174309, uint32_t(5)); }); });
return undefined;
}
// inTown 88613
Value w12692(const Call& c) { (void)c;     Value K_78201 = c[0]; Value X_78202 = c[1]; Value t175057 = c[2]; if (t175057.undef()) t175057 = Value(60.0); Value e_78203 = t175057; 
return ({ const Value t175058 = get(K_78201, NM(212), SITE(116394)); ({ const Value t175059[] = {Value(function(w12693, "", 1, {X_78202, e_78203}, 2))}; invoke(t175058, NM(55), SITE(116395), t175059, uint32_t(1)); }); });
}
// function 89500
Value w12770(const Call& c) { Globals& G = *now_; (void)c;     Value e_78389 = c[0]; 
return ({ const Value t175409 = ({ const Value t175408 = ({ const Value t175407[] = {e_78389}; call(G.night6_2813, undefined, t175407, uint32_t(1)); }); !truthy(t175408) ? t175408 : Value(less(get(e_78389, NM(348), SITE(116624)), Value(80.0), 1)); }); !truthy(t175409) ? t175409 : Value(less(get(e_78389, NM(348), SITE(116625)), Value(170.0), 0)); });
}
// r 90450
Value f12852(double i_78696, Value sd_78690) { Globals& G = *now_; 
return ({ const Value t175909[] = {sd_78690, Value(1.0), Value(i_78696)}; call(G.hash_228, undefined, t175909, uint32_t(3)); });
}
// function 91040
Value w12924(const Call& c) { (void)c;     Value p_79107 = c[0]; Value i_79108 = c[1]; 
return (equal(i_79108, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_79107);
}
// shed 91087
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79130 = c[0]; Value w_79131 = c[1]; Value h4_79132 = c[2]; Value sd_79133 = c[3]; 
Value q2_79134 = ({ Value t176827 = listed({listed({Value(166.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(206.0), Value(166.0), Value(92.0)})}); element(t176827, Jmod(num(sd_79133), 3.0)); });
(void)({ const Value t176828 = B13_79130; ({ const Value t176829[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.0), q2_79134}; invoke(t176828, NM(107), SITE(117353), t176829, uint32_t(5)); }); });
{ double x_79135 = (-3.0);
for (; (x_79135 < 3.0); (void)(x_79135 = (x_79135 + 0.4))) {
(void)({ const Value t176831 = B13_79130; ({ const Value t176832[] = {listed({listed({Value(x_79135), Value(0.0)}), listed({Value(x_79135), Value(3.0)})}), null, Value(0.0), Value(0.25)}; invoke(t176831, NM(48), SITE(117354), t176832, uint32_t(4)); }); });
} }
(void)({ const Value t176833[] = {B13_79130, listed({listed({Value((-3.4)), Value(3.0)}), listed({Value(0.0), Value(5.0)}), listed({Value(3.4), Value(3.0)})}), listed({Value(96.0), Value(92.0), Value(90.0)})}; call(G.tiles2_2906, undefined, t176833, uint32_t(3)); });
(void)({ const Value t176834 = B13_79130; ({ const Value t176835[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(2.3), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.4)}; invoke(t176834, NM(107), SITE(117355), t176835, uint32_t(6)); }); });
(void)({ const Value t176836 = B13_79130; ({ const Value t176837[] = {Value((-0.85)), Value(0.0), Value(1.7), Value(2.15), ({ const Value t176838[] = {B13_79130, ({ const Value t176839 = q2_79134; ({ const Value t176840[] = {Value(function(w12931, "", 1, {}, 2))}; invoke(t176839, NM(16), SITE(117356), t176840, uint32_t(1)); }); })}; call(G.dim_2903, undefined, t176838, uint32_t(2)); })}; invoke(t176836, NM(107), SITE(117357), t176837, uint32_t(5)); }); });
(void)({ const Value t176841[] = {B13_79130, Value(1.5), Value(1.1), Value(0.9), Value(0.9)}; call(G.win2_2904, undefined, t176841, uint32_t(5)); });
(void)({ const Value t176842 = B13_79130; ({ const Value t176843[] = {({ Value t176844 = listed({TX(8593), TX(8594), TX(8595)}); element(t176844, Jmod(num(sd_79133), 3.0)); }), Value(0.0), Value(2.5), Value(0.36), G.WHITE18_2897}; invoke(t176842, NM(37), SITE(117358), t176843, uint32_t(5)); }); });
return undefined;
}
// football 91290
Value w12959(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79244 = c[0]; 
(void)({ const Value t177133 = E2_79244; ({ const Value t177134[] = {TX(8608), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t177133, NM(466), SITE(117570), t177134, uint32_t(5)); }); });
(void)({ Value t177138 = get(get(E2_79244, NM(1016), SITE(117572)), NM(154), SITE(117573)); ({ const Value t177137 = ({ const Value t177135 = E2_79244; ({ const Value t177136[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t177135, NM(188), SITE(117571), t177136, uint32_t(1)); }); }); set(t177138, NM(173), t177137, SITE(117574)); t177137; }); });
if (less(get(E2_79244, NM(950), SITE(117575)), Value(0.25), 0)) {
return undefined;
}
double t_79245 = (num(get(E2_79244, NM(147), SITE(117576))) * 0.5); double bx2_79246 = ((6.0 * std::sin((t_79245 * 0.9))) + (1.5 * std::sin((t_79245 * 2.3)))); Value b_79247 = ({ const Value t177139[] = {get(E2_79244, NM(147), SITE(117577)), Value(1.7)}; call(G.flight2_2919, undefined, t177139, uint32_t(2)); });
{ double k_79248 = 0.0;
for (; (k_79248 < 7.0); (k_79248 = (k_79248 + 1.0))) {
{
double T5_79249 = ((t_79245 - 0.25) - (0.13 * k_79248)); Value x_79250 = ((k_79248 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_79245)))) : ({ const Value t177141[] = {Value(({ double t177142 = (((6.0 * std::sin((T5_79249 * 0.9))) + (1.5 * std::sin((T5_79249 * 2.3)))) * (0.6 + (0.1 * k_79248))); (t177142 + ((k_79248 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_224, undefined, t177141, uint32_t(3)); })); double v_79251 = ((((6.0 * 0.9) * 0.5) * std::cos((T5_79249 * 0.9))) + (1.7 * std::cos((T5_79249 * 2.3)))); bool go4_79252 = ((std::fabs(v_79251) > 0.5) && (k_79248 < 6.0));
(void)({ const Value t177143 = E2_79244; ({ const Value t177144[] = {Value((1.0 + k_79248)), x_79250, made(SHAPE(1903), {Value(go4_79252), (go4_79252 ? Value(({ double t177145 = (num(get(E2_79244, NM(147), SITE(117578))) * 5.0); (t177145 + k_79248); })) : ({ 0.0; undefined; })), (go4_79252 ? ({ 0.0; undefined; }) : TX(64)), Value(((k_79248 == 6.0) ? (-1.0) : ((v_79251 > 0.0) ? 1.0 : (-1.0)))), ((k_79248 == 6.0) ? TX(8609) : (truthy(double(i32(k_79248) & i32(1.0))) ? TX(6608) : TX(2173))), (truthy(double(i32(k_79248) & i32(1.0))) ? TX(2172) : TX(7920)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_79248, 3.0) - 1.0) * 1.0))}; invoke(t177143, NM(936), SITE(117579), t177144, uint32_t(5)); }); });
}
} }
(void)({ const Value t177146[] = {E2_79244, Value(bx2_79246), Value((0.12 + (num(get(b_79247, NM(197), SITE(117580))) * 0.5))), G.WHITE18_2897, Value(0.12)}; call(G.ball3_2922, undefined, t177146, uint32_t(5)); });
return undefined;
}
// flow 91553
Value w12983(const Call& c) { (void)c;     Value t_79330 = c[0]; Value v_79331 = c[1]; Value len2_79332 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_79330) * num(v_79331)), num(len2_79332))), len2_79332)), num(len2_79332)));
}
// space 93235
Value w13055(const Call& c) { Globals& G = *now_; (void)c;     Value y_79511 = c[0]; 
return ({ const Value t177615[] = {G.LOW7_2982, G.TOP3_2981, ({ const Value t177616[] = {y_79511, Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t177616, uint32_t(3)); })}; call(G.mixc2_1816, undefined, t177615, uint32_t(3)); });
}
// hazard 93726
Value w13071(const Call& c) { (void)c;     Value B13_79562 = c[0]; Value x_79563 = c[1]; Value y_79564 = c[2]; Value w_79565 = c[3]; Value h4_79566 = c[4]; 
const Value t177701 = B13_79562; needObject(t177701); Value c2_79567 = get(t177701, NM(154), SITE(117993));
(void)({ const Value t177702 = c2_79567; invoke(t177702, NM(31), SITE(117994), nullptr, uint32_t(0)); });
(void)({ const Value t177703 = c2_79567; invoke(t177703, NM(174), SITE(117995), nullptr, uint32_t(0)); });
(void)({ const Value t177704 = c2_79567; ({ const Value t177705[] = {x_79563, y_79564, w_79565, h4_79566}; invoke(t177704, NM(229), SITE(117996), t177705, uint32_t(4)); }); });
(void)({ const Value t177706 = c2_79567; invoke(t177706, NM(305), SITE(117997), nullptr, uint32_t(0)); });
(void)({ const Value t177707 = B13_79562; ({ const Value t177708[] = {x_79563, y_79564, w_79565, h4_79566, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t177707, NM(107), SITE(117998), t177708, uint32_t(6)); }); });
{ double e_79568 = (num(x_79563) - num(h4_79566));
for (; ({ double t177711 = e_79568; less(Value(t177711), add(x_79563, w_79565), 0); }); (void)(e_79568 = ({ double t177709 = e_79568; (t177709 + (num(h4_79566) * 1.4)); }))) {
(void)({ const Value t177712 = B13_79562; ({ const Value t177713[] = {listed({listed({Value(e_79568), y_79564}), listed({Value(({ double t177714 = e_79568; (t177714 + (num(h4_79566) * 0.7)); })), y_79564}), listed({Value(({ double t177715 = e_79568; (t177715 + (num(h4_79566) * 1.7)); })), add(y_79564, h4_79566)}), listed({add(Value(e_79568), h4_79566), add(y_79564, h4_79566)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t177712, NM(260), SITE(117999), t177713, uint32_t(3)); }); });
} }
(void)({ const Value t177716 = c2_79567; invoke(t177716, NM(38), SITE(118000), nullptr, uint32_t(0)); });
return undefined;
}
// stage 93748
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79572 = c[0]; Value w_79573 = c[1]; Value h4_79574 = c[2]; Value sd_79575 = c[3]; 
(void)({ const Value t177728[] = {B13_79572, G.HULL2_3017, G.DADO_3018}; call(G.base5_3016, undefined, t177728, uint32_t(3)); });
(void)({ const Value t177729[] = {B13_79572, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3020, undefined, t177729, uint32_t(5)); });
(void)({ const Value t177730 = B13_79572; ({ const Value t177731[] = {add(TX(8623), Value((Jmod(num(sd_79575), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(12)}; invoke(t177730, NM(37), SITE(118003), t177731, uint32_t(7)); }); });
(void)({ const Value t177732 = B13_79572; ({ const Value t177733[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t177732, NM(107), SITE(118004), t177733, uint32_t(6)); }); });
(void)({ const Value t177734[] = {B13_79572, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3015, undefined, t177734, uint32_t(2)); });
(void)({ const Value t177735[] = {B13_79572, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_3019, undefined, t177735, uint32_t(4)); });
return undefined;
}
// function 94371
Value w13105(const Call& c) { (void)c;   const Value l_79714 = c.fn->held_()[0]; Box* i_79715 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_79716 = c[0]; Value j_79717 = c[1]; 
return ({ const Value t178076 = l_79714; ({ const Value t178077[] = {({ Obj* t178078 = object(3); copyInto(t178078, w_79716); t178078->put(NM(208), glue({TX(8642), i_79715->v, TX(529), j_79717})); t178078->put(NM(282), Value(function(w13106, "paint", 1, {w_79716}, 2))); Value{t178078}; })}; invoke(t178076, NM(2), SITE(118151), t178077, uint32_t(1)); }); });
}
// ropeway 95936
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value K_80380 = c[0]; Value i_80381 = c[1]; Value T5_80382 = c[2]; 
Value P15_80383 = ({ const Value t180029[] = {K_80380, i_80381, T5_80382}; call(G.begin2_3094, undefined, t180029, uint32_t(3)); }); Value mat5_80384 = ({ const Value t180030[] = {K_80380, T5_80382}; call(G.matOf_3111, undefined, t180030, uint32_t(2)); }); bool red_80385 = false; Value A3_80386 = listed({Value((-88.0)), Value(22.0)}); Value B13_80387 = listed({Value(92.0), Value(50.0)});
for (Walk t180031(listed({A3_80386, B13_80387})); t180031.next();) { const Value t180032 = listOf(t180031.now()); Value x_80389 = element(t180032, 0.0); Value h4_80390 = element(t180032, 1.0);
{
(void)({ const Value t180033 = P15_80383; ({ const Value t180034[] = {f3458(P15_80383, x_80389, 4.0, 2.0, h4_80390, 6.0), null, Value(1.0)}; invoke(t180033, NM(261), SITE(119307), t180034, uint32_t(3)); }); });
(void)({ const Value t180035 = P15_80383; ({ const Value t180036[] = {Value((num(x_80389) - 5.0)), h4_80390, Value(10.0), Value(2.4), ({ const Value t180037[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_80384, undefined, t180037, uint32_t(1)); })}; invoke(t180035, NM(107), SITE(119308), t180036, uint32_t(5)); }); });
(void)({ const Value t180038[] = {K_80380, P15_80383, x_80389, add(h4_80390, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_80389}; call(G.blinker_3112, undefined, t180038, uint32_t(7)); });
}
}

(void)({ const Value t180039 = P15_80383; ({ const Value t180040[] = {listed({({ const Value t180041 = global(NM(169), SITE(119309)); ({ const Value t180042[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w13215, "", 2, {A3_80386, B13_80387}, 2))}; invoke(t180041, NM(125), SITE(119310), t180042, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_80386, 0.0), add(element(A3_80386, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B13_80387, 0.0), add(element(B13_80387, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t180039, NM(261), SITE(119311), t180040, uint32_t(3)); }); });
for (Walk t180043(listed({Value(0.0), Value(1.0)})); t180043.next();) { Value o_80394 = t180043.now();
{
const Value t180046 = listOf(({ const Value t180044[] = {({ Value t180045 = get(K_80380, NM(148), SITE(119312)); add(t180045, Value((num(o_80394) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3097, undefined, t180044, uint32_t(3)); })); Value d_80395 = element(t180046, 0.0); const Value t180047 = listOf(f13214(add(Value(0.5), (truthy(o_80394) ? Value((-num(d_80395))) : d_80395)), A3_80386, B13_80387)); Value x_80396 = element(t180047, 0.0); Value y_80397 = element(t180047, 1.0); Value c2_80398 = get(K_80380, NM(154), SITE(119313));
(void)({ const Value t180048 = P15_80383; ({ const Value t180049[] = {listed({listed({listed({x_80396, y_80397}), listed({x_80396, Value((num(y_80397) - 3.4))})})}), null, Value(1.0)}; invoke(t180048, NM(261), SITE(119314), t180049, uint32_t(3)); }); });
(void)({ const Value t180050 = P15_80383; ({ const Value t180051[] = {listed({listed({Value((num(x_80396) - 4.0)), Value((num(y_80397) - 8.0))}), listed({Value((num(x_80396) - 4.4)), Value((num(y_80397) - 4.6))}), listed({Value((num(x_80396) - 3.6)), Value((num(y_80397) - 3.4)), x_80396, Value((num(y_80397) - 3.4))}), listed({add(x_80396, Value(3.6)), Value((num(y_80397) - 3.4)), add(x_80396, Value(4.4)), Value((num(y_80397) - 4.6))}), listed({add(x_80396, Value(4.0)), Value((num(y_80397) - 8.0))})}), ({ const Value t180052[] = {(red_80385 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_80384, undefined, t180052, uint32_t(1)); })}; invoke(t180050, NM(501), SITE(119315), t180051, uint32_t(2)); }); });
(void)({ const Value t180054 = ({ const Value t180053[] = {K_80380, Value((0.3 + (0.2 * num(o_80394))))}; call(G.pane3_2428, undefined, t180053, uint32_t(2)); }); set(c2_80398, NM(25), t180054, SITE(119316)); t180054; });
(void)({ const Value t180055 = c2_80398; ({ const Value t180056[] = {({ const Value t180057 = P15_80383; ({ const Value t180058[] = {Value((num(x_80396) - 3.4))}; invoke(t180057, NM(108), SITE(119317), t180058, uint32_t(1)); }); }), ({ const Value t180059 = P15_80383; ({ const Value t180060[] = {Value((num(y_80397) - 4.4))}; invoke(t180059, NM(256), SITE(119318), t180060, uint32_t(1)); }); }), Value((6.8 * num(get(P15_80383, NM(250), SITE(119319))))), Value((1.9 * num(get(P15_80383, NM(250), SITE(119320)))))}; invoke(t180055, NM(44), SITE(119321), t180056, uint32_t(4)); }); });
}
}
return undefined;
}
// function 98167
Value w13384(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81293 = c.fn->held_()[0]; const Value P15_81294 = c.fn->held_()[1]; const Value G17_81297 = c.fn->held_()[2]; const double w_81303 = num(c.fn->held_()[3]); const double n3_81300 = num(c.fn->held_()[4]); const Value X_81298 = c.fn->held_()[5];   
return ({ const Value t181723[] = {K_81293, P15_81294, Value(0.0), Value((num(G17_81297) * w_81303)), Value((n3_81300 + 1.0)), X_81298, f13383(1.0, n3_81300)}; call(G.pencil_3237, undefined, t181723, uint32_t(7)); });
}
// function 98196
Value w13391(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81319 = c.fn->held_()[0]; const Value P15_81320 = c.fn->held_()[1]; const Value G17_81323 = c.fn->held_()[2]; const double n3_81326 = num(c.fn->held_()[3]); const Value X_81324 = c.fn->held_()[4];   
return ({ const Value t181749[] = {K_81319, P15_81320, Value(0.0), Value((num(G17_81323) * 0.5)), Value(n3_81326), X_81324}; call(G.oldshop_3240, undefined, t181749, uint32_t(6)); });
}
// suburb 98199
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K_81327 = c[0]; Value P15_81328 = c[1]; Value r_81329 = c[2]; Value i_81330 = c[3]; Value G17_81331 = c[4]; Value X_81332 = c[5]; 
Value u_81333 = ({ const Value t181753[] = {Value(1.0)}; call(r_81329, undefined, t181753, uint32_t(1)); }); double n3_81334 = ((std::fabs(num(i_81330)) * 4.0) + 7.0);
if (less(u_81333, Value(0.14), 0)) {
(void)({ const Value t181754[] = {K_81327, P15_81328, Value(0.5), Value((num(G17_81331) - 2.0)), Value(n3_81334), X_81332, Value((3.0 + double(i32((num(({ const Value t181755[] = {Value(2.0)}; call(r_81329, undefined, t181755, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_3238, undefined, t181754, uint32_t(7)); });
} else {
if (less(u_81333, Value(0.24), 0)) {
{
(void)f3595(K_81327, P15_81328, 0.4, (num(G17_81331) - 0.8), n3_81334, X_81332);
}
} else {
if (less(u_81333, Value(0.3), 0)) {
{
(void)({ const Value t181756[] = {K_81327, P15_81328, Value(0.0), Value((num(G17_81331) * 0.6)), Value(n3_81334), X_81332}; call(G.oldshop_3240, undefined, t181756, uint32_t(6)); });
(void)f3557(K_81327, P15_81328, Value((num(G17_81331) * 0.68)), Value(n3_81334), MISSING);
}
} else {
{
(void)({ const Value t181757[] = {K_81327, P15_81328, Value(0.4), Value((num(G17_81331) - 0.8)), Value(n3_81334), X_81332}; call(G.villa_3245, undefined, t181757, uint32_t(6)); });
}
}
}
}
return undefined;
}
// deckAt 98556
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_81348 = c[0]; Value X_81349 = c[1]; 
Value q2_81350 = ({ const Value t181765[] = {K_81348, X_81349}; call(G.lookAt2_3216, undefined, t181765, uint32_t(2)); });
return ({ const Value t181770 = ({ const bool t181767 = ((!!truthy(q2_81350) && equal(get(q2_81350, NM(116), SITE(120196)), TX(357))) && (std::fabs((num(X_81349) - num(get(q2_81350, NM(580), SITE(120197))))) > 130.0)); !t181767 ? Value(t181767) : ({ const Value t181766[] = {K_81348, X_81349}; call(G.stretch_3248, undefined, t181766, uint32_t(2)); }); }); !truthy(t181770) ? t181770 : ({ const Value t181768 = K_81348; ({ const Value t181769[] = {X_81349, Value(40.0)}; invoke(t181768, NM(320), SITE(120198), t181769, uint32_t(2)); }); }); });
}
// step3 100853
Value w13534(const Call& c) { (void)c;     Value u_82310 = c[0]; 
return Value(((num(u_82310) / 0.72) * M_PI));
}
// tetrapods 101641
Value w13623(const Call& c) { Globals& G = *now_; (void)c;     Value K_82893 = c[0]; Value q2_82894 = c[1]; Value T5_82895 = c[2]; 
if (less(({ const Value t186090 = get(K_82893, NM(78), SITE(122560)); ({ const Value t186091[] = {get(q2_82894, NM(77), SITE(122561)), Value(92.0)}; invoke(t186090, NM(53), SITE(122562), t186091, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_82896 = ({ const Value t186092[] = {K_82893, T5_82895}; call(G.at8_3305, undefined, t186092, uint32_t(2)); }); Value f3_82897 = ({ const Value t186093[] = {K_82893}; call(G.near6_2426, undefined, t186093, uint32_t(1)); });
{ double e_82898 = 0.0;
for (; (e_82898 < 13.0); (e_82898 = (e_82898 + 1.0))) {
(void)({ const Value t186095[] = {P15_82896, Value(((-8.0) + (e_82898 * 1.35))), Value((0.3 + (0.7 * double(i32(e_82898) & i32(1.0))))), ({ const Value t186096[] = {({ const Value t186097[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t186098[] = {get(q2_82894, NM(135), SITE(122563)), Value(e_82898)}; call(G.hash_228, undefined, t186098, uint32_t(2)); })}; call(G.rgb7_3154, undefined, t186097, uint32_t(3)); })}; call(f3_82897, undefined, t186096, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3287, undefined, t186095, uint32_t(5)); });
} }
return undefined;
}
// farm 104823
Value w13845(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83833 = c[0]; Value sc_83834 = c[1]; Value L3_83835 = c[2]; Value i_83836 = c[3]; 
const Value t187848 = T5_83833; needObject(t187848); Value a2_83837 = get(t187848, NM(120), SITE(123646)); Value box10_83838 = get(t187848, NM(107), SITE(123647)); Value m3_83839 = get(i_83836, NM(77), SITE(123648)); double M7_83840 = 12.7; double o_83841 = 5.7; double x_83842 = 15.5; double y_83843 = 4.62; double r_83844 = 6.2; double X_83845 = 12.4; Value tin_83846 = listed({Value(150.0), Value(82.0), Value(62.0)}); double N8_83847 = 14.0;
for (Walk t187849(listed({Value((-1.0)), Value(1.0)})); t187849.next();) { Value e_83848 = t187849.now();
{
{ double n3_83849 = 0.0;
for (; (n3_83849 < N8_83847); (n3_83849 = (n3_83849 + 1.0))) {
{
double u_83850 = (((n3_83849 / N8_83847) * 2.0) - 1.0); double v_83851 = ((((n3_83849 + 1.0) / N8_83847) * 2.0) - 1.0);
(void)({ const Value t187851 = L3_83835; ({ const Value t187852[] = {({ const Value t187853[] = {add(m3_83839, Value((u_83850 * x_83842))), Value((M7_83840 + (num(e_83848) * o_83841))), Value((y_83843 + 0.3))}; call(a2_83837, undefined, t187853, uint32_t(3)); }), ({ const Value t187854[] = {add(m3_83839, Value((v_83851 * x_83842))), Value((M7_83840 + (num(e_83848) * o_83841))), Value((y_83843 + 0.3))}; call(a2_83837, undefined, t187854, uint32_t(3)); }), ({ const Value t187855[] = {add(m3_83839, Value((v_83851 * X_83845))), Value(M7_83840), Value(r_83844)}; call(a2_83837, undefined, t187855, uint32_t(3)); }), ({ const Value t187856[] = {add(m3_83839, Value((u_83850 * X_83845))), Value(M7_83840), Value(r_83844)}; call(a2_83837, undefined, t187856, uint32_t(3)); }), ({ const Value t187857 = sc_83834; ({ const Value t187858[] = {({ const Value t187859[] = {tin_83846, Value(({ double t187860 = (truthy(double(i32(n3_83849) & i32(1.0))) ? 1.04 : 0.93); (t187860 * (less(e_83848, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim4_3477, undefined, t187859, uint32_t(2)); })}; invoke(t187857, NM(296), SITE(123649), t187858, uint32_t(1)); }); }), Value(3.0)}; invoke(t187851, NM(1650), SITE(123650), t187852, uint32_t(6)); }); });
}
} }
{ double n3_83852 = 0.0;
for (; (n3_83852 < 4.0); (n3_83852 = (n3_83852 + 1.0))) {
{
double u_83853 = ((n3_83852 / 2.0) - 1.0); double v_83854 = (((n3_83852 + 1.0) / 2.0) - 1.0);
(void)({ const Value t187862 = L3_83835; ({ const Value t187863[] = {({ const Value t187864[] = {add(m3_83839, Value((num(e_83848) * x_83842))), Value((M7_83840 + (u_83853 * o_83841))), Value((y_83843 + 0.3))}; call(a2_83837, undefined, t187864, uint32_t(3)); }), ({ const Value t187865[] = {add(m3_83839, Value((num(e_83848) * x_83842))), Value((M7_83840 + (v_83854 * o_83841))), Value((y_83843 + 0.3))}; call(a2_83837, undefined, t187865, uint32_t(3)); }), ({ const Value t187866[] = {add(m3_83839, Value((num(e_83848) * X_83845))), Value(M7_83840), Value(r_83844)}; call(a2_83837, undefined, t187866, uint32_t(3)); }), ({ const Value t187867[] = {add(m3_83839, Value((num(e_83848) * X_83845))), Value(M7_83840), Value(r_83844)}; call(a2_83837, undefined, t187867, uint32_t(3)); }), ({ const Value t187868 = sc_83834; ({ const Value t187869[] = {({ const Value t187870[] = {tin_83846, Value((truthy(double(i32(n3_83852) & i32(1.0))) ? 0.96 : 0.86))}; call(G.dim4_3477, undefined, t187870, uint32_t(2)); })}; invoke(t187868, NM(296), SITE(123651), t187869, uint32_t(1)); }); }), Value(3.0)}; invoke(t187862, NM(1650), SITE(123652), t187863, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t187871[] = {Value((num(m3_83839) - x_83842)), add(m3_83839, Value(x_83842)), Value((M7_83840 - o_83841)), Value((M7_83840 + o_83841)), Value(y_83843), Value((y_83843 + 0.3)), listed({Value(226.0), Value(220.0), Value(202.0)})}; call(box10_83838, undefined, t187871, uint32_t(7)); });
for (Walk t187872(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t187872.next();) { Value s2_83855 = t187872.now();
(void)({ const Value t187873[] = {Value((num(add(m3_83839, s2_83855)) - 0.1)), add(add(m3_83839, s2_83855), Value(0.1)), Value((G.P13_3476 - 0.1)), Value((G.P13_3476 + 0.1)), Value(0.15), Value(y_83843), listed({Value(214.0), Value(206.0), Value(186.0)})}; call(box10_83838, undefined, t187873, uint32_t(7)); });
}
return Value(y_83843);
}
// function 104898
Value w13857(const Call& c) { (void)c;   const Value T5_83930 = c.fn->held_()[0]; const Value s2_83951 = c.fn->held_()[1];  Value o_83952 = c[0]; 
return ({ const Value t188029 = T5_83930; ({ const Value t188030[] = {s2_83951, o_83952}; invoke(t188029, NM(665), SITE(123719), t188030, uint32_t(2)); }); });
}
// gable 106735
Value w13974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84661 = c[0]; Value X12_84662 = c[1]; Value d0_84663 = c[2]; Value d1_84664 = c[3]; Value y02_84665 = c[4]; Value y12_84666 = c[5]; Value up6_84667 = c[6]; Value c2_84668 = c[7]; Value roof5_84669 = c[8]; Value t189007 = c[9]; if (t189007.undef()) t189007 = Value(0.4); Value over22_84670 = t189007; 
double m3_84671 = (num(add(d0_84663, d1_84664)) / 2.0);
(void)({ const Value t189008 = self; ({ const Value t189009[] = {X02_84661, X12_84662, d0_84663, d1_84664, y02_84665, y12_84666, c2_84668}; invoke(t189008, NM(107), SITE(124315), t189009, uint32_t(7)); }); });
for (Walk t189010(listed({X02_84661, X12_84662})); t189010.next();) { Value X_84672 = t189010.now();
(void)({ const Value t189011 = self; ({ const Value t189012[] = {listed({listed({X_84672, y12_84666, d0_84663}), listed({X_84672, y12_84666, d1_84664}), listed({X_84672, add(y12_84666, up6_84667), Value(m3_84671)}), listed({X_84672, add(y12_84666, up6_84667), Value(m3_84671)})}), ({ const Value t189013[] = {c2_84668, Value(0.74)}; call(G.dim8_3573, undefined, t189013, uint32_t(2)); })}; invoke(t189011, NM(674), SITE(124316), t189012, uint32_t(2)); }); });
}
(void)({ const Value t189014 = self; ({ const Value t189015[] = {Value((num(X02_84661) - num(over22_84670))), add(X12_84662, over22_84670), Value((num(d0_84663) - num(over22_84670))), Value(m3_84671), Value((num(y12_84666) - ({ double t189016 = (num(over22_84670) * num(up6_84667)); (t189016 / (m3_84671 - num(d0_84663))); }))), add(y12_84666, up6_84667), roof5_84669}; invoke(t189014, NM(434), SITE(124317), t189015, uint32_t(7)); }); });
(void)({ const Value t189017 = self; ({ const Value t189018[] = {Value((num(X02_84661) - num(over22_84670))), add(X12_84662, over22_84670), add(d1_84664, over22_84670), Value(m3_84671), Value((num(y12_84666) - ({ double t189019 = (num(over22_84670) * num(up6_84667)); (t189019 / (m3_84671 - num(d0_84663))); }))), add(y12_84666, up6_84667), ({ const Value t189020[] = {roof5_84669, Value(0.8)}; call(G.dim8_3573, undefined, t189020, uint32_t(2)); })}; invoke(t189017, NM(434), SITE(124318), t189018, uint32_t(7)); }); });
return undefined;
}
// truck 106897
Value w13989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84788 = c[0]; Value d_84789 = c[1]; Value c2_84790 = c[2]; 
(void)({ const Value t189289 = self; ({ const Value t189290[] = {X_84788, d_84789}; invoke(t189289, NM(53), SITE(124464), t189290, uint32_t(2)); }); });
(void)({ const Value t189291 = self; ({ const Value t189292[] = {X_84788, d_84789, c2_84790, Value(6.2), Value(2.75)}; invoke(t189291, NM(1743), SITE(124465), t189292, uint32_t(5)); }); });
(void)({ const Value t189293 = self; ({ const Value t189294[] = {add(X_84788, Value(0.9)), add(X_84788, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_84789) - 0.025)), ({ const Value t189295[] = {get(G.C2_3574, NM(218), SITE(124466)), Value(1.1)}; call(G.dim8_3573, undefined, t189295, uint32_t(2)); })}; invoke(t189293, NM(356), SITE(124467), t189294, uint32_t(6)); }); });
(void)({ const Value t189296 = self; ({ const Value t189297[] = {add(X_84788, Value(0.9)), add(X_84788, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_84789) - 0.035)), get(G.C2_3574, NM(272), SITE(124468)), Value(2.0)}; invoke(t189296, NM(356), SITE(124469), t189297, uint32_t(7)); }); });
(void)({ const Value t189298 = self; ({ const Value t189299[] = {add(X_84788, Value(0.8)), add(X_84788, Value(3.8)), Value((num(d_84789) - 1.0)), Value((num(d_84789) - 0.02)), Value(2.3), Value(2.45), ({ const Value t189300[] = {({ const Value t189301 = self; ({ const Value t189302[] = {G.TENTS_3575}; invoke(t189301, NM(946), SITE(124470), t189302, uint32_t(1)); }); }), Value(1.0)}; call(G.dim8_3573, undefined, t189300, uint32_t(2)); })}; invoke(t189298, NM(434), SITE(124471), t189299, uint32_t(7)); }); });
(void)({ const Value t189303 = self; ({ const Value t189304[] = {add(X_84788, Value(0.8)), add(X_84788, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_84789) - 0.22)), get(G.C2_3574, NM(1748), SITE(124472))}; invoke(t189303, NM(356), SITE(124473), t189304, uint32_t(6)); }); });
(void)({ const Value t189305 = self; ({ const Value t189306[] = {add(X_84788, Value(1.7)), add(d_84789, Value(0.1)), Value(0.92)}; invoke(t189305, NM(1682), SITE(124474), t189306, uint32_t(3)); }); });
(void)({ const Value t189307 = get(self, NM(273), SITE(124475)); ({ const Value t189308[] = {made(SHAPE(1991), {add(X_84788, Value(2.3)), Value((num(d_84789) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t189307, NM(2), SITE(124476), t189308, uint32_t(1)); }); });
return undefined;
}
// reeds 107605
Value w14073(const Call& c) { Globals& G = *now_; (void)c;     Value K_85370 = c[0]; Value a2_85371 = c[1]; Value b_85372 = c[2]; Value d_85373 = c[3]; 
{ double X_85374 = (std::ceil((num(a2_85371) / 2.0)) * 2.0);
for (; less(Value(X_85374), b_85372, 0); (void)(X_85374 = (X_85374 + 2.0))) {
{
Value c2_85375 = ({ const Value t190384[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t190385[] = {Value(81.0), Value(X_85374), add(get(K_85370, NM(77), SITE(124934)), Value(2.0))}; call(G.hash_228, undefined, t190385, uint32_t(3)); })))))}; call(G.dim8_3573, undefined, t190384, uint32_t(2)); });
(void)({ const Value t190386 = K_85370; ({ const Value t190387[] = {Value(X_85374), Value((X_85374 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t190388[] = {Value(82.0), Value(X_85374), add(get(K_85370, NM(77), SITE(124935)), Value(2.0))}; call(G.hash_228, undefined, t190388, uint32_t(3)); }))))), d_85373, c2_85375}; invoke(t190386, NM(356), SITE(124936), t190387, uint32_t(6)); }); });
for (Walk t190389(listed({Value(0.25), Value(0.62)})); t190389.next();) { Value y_85376 = t190389.now();
(void)({ const Value t190390 = K_85370; ({ const Value t190391[] = {Value(X_85374), Value((X_85374 + 1.98)), y_85376, add(y_85376, Value(0.05)), Value((num(d_85373) - 0.02)), ({ const Value t190392[] = {c2_85375, Value(0.72)}; call(G.dim8_3573, undefined, t190392, uint32_t(2)); })}; invoke(t190390, NM(356), SITE(124937), t190391, uint32_t(6)); }); });
}
(void)({ const Value t190393 = K_85370; ({ const Value t190394[] = {Value(X_85374), Value((num(d_85373) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3574, NM(224), SITE(124938))}; invoke(t190393, NM(478), SITE(124939), t190394, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 107750
Value w14082(const Call& c) { (void)c;      
return TX(2449);
}
// shade 109615
Value w14169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_85823 = c[0]; Value t191908 = c[1]; if (t191908.undef()) t191908 = Value(1.0); Value h4_85824 = t191908; 
Value g_85825 = ({ const Value t191909 = c2_85823; ({ const Value t191910[] = {Value(0.0), Value(0.0), Value(0.0), h4_85824}; invoke(t191909, NM(280), SITE(125794), t191910, uint32_t(4)); }); });
(void)({ const Value t191911 = g_85825; ({ const Value t191912[] = {Value(0.0), TX(8872)}; invoke(t191911, NM(43), SITE(125795), t191912, uint32_t(2)); }); });
(void)({ const Value t191913 = g_85825; ({ const Value t191914[] = {Value(0.45), TX(8873)}; invoke(t191913, NM(43), SITE(125796), t191914, uint32_t(2)); }); });
(void)({ const Value t191915 = g_85825; ({ const Value t191916[] = {Value(1.0), TX(1411)}; invoke(t191915, NM(43), SITE(125797), t191916, uint32_t(2)); }); });
return g_85825;
}
// function 109912
Value w14213(const Call& c) { (void)c;   const Value s2_86043 = c.fn->held_()[0];  Value q2_86047 = c[0]; 
return Value(((!truthy(get(q2_86047, NM(76), SITE(126132))) && less(s2_86043, get(q2_86047, NM(77), SITE(126133)), 1)) && less(s2_86043, get(q2_86047, NM(75), SITE(126134)), 0)));
}
// function 110163
Value w14269(const Call& c) { (void)c;     Value v_86320 = c[0]; 
return Value((num(v_86320) / 255.0));
}
// function 110416
Value w14331(const Call& c) { (void)c;     Value e_86703 = c[0]; 
return Value(({ Value t193318 = element(e_86703, 1.0); less(t193318, element(e_86703, 0.0), 1); }));
}
// function 110651
Value w14416(const Call& c) { (void)c;   const Value o_87074 = c.fn->held_()[0];  Value f3_87087 = c[0]; 
return add(({ const Value t193775[] = {f3_87087}; call(o_87074, undefined, t193775, uint32_t(1)); }), Value(3.4));
}
// across3 111049
Value f14473(Value key7_87394, double o_87395, double w_87396, double y_87397, double h4_87398, Value put7_87348, Value f3_87392, Value out10_87339) { 
return ({ const Value t194275[] = {key7_87394, f14466(f3_87392, Value((o_87395 - (w_87396 / 2.0))), Value(y_87397), out10_87339), f14466(f3_87392, Value((o_87395 + (w_87396 / 2.0))), Value(y_87397), out10_87339), f14466(f3_87392, Value((o_87395 + (w_87396 / 2.0))), Value((y_87397 + h4_87398)), out10_87339), f14466(f3_87392, Value((o_87395 - (w_87396 / 2.0))), Value((y_87397 + h4_87398)), out10_87339)}; call(put7_87348, undefined, t194275, uint32_t(5)); });
}
// go 113221
Value w14579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_87747 = c[0]; 
Value A3_87748 = get(self, NM(1809), SITE(127929)); Value h4_87749 = ({ const Value t194991 = get(self, NM(127), SITE(127930)); !t194991.none() ? t194991 : Value(0.0); }); Value l_87750 = ({ const Value t194996 = ({ const Value t194992 = A3_87748; ({ const Value t194993[] = {Value(function(w14580, "", 1, {which_87747}, 2))}; invoke(t194992, NM(370), SITE(127931), t194993, uint32_t(1)); }); }); truthy(t194996) ? t194996 : ((equal(get(self, NM(956), SITE(127936)), TX(204)) && (less(h4_87749, Value(16.3), 1) && less(h4_87749, Value(17.2), 0))) ? element(A3_87748, 0.0) : element(A3_87748, (equal(get(self, NM(140), SITE(127935)), Value(0.0)) ? 0.0 : double(i32(({ Value t194995 = ({ const Value t194994[] = {get(self, NM(131), SITE(127932)), Value(71.0), get(self, NM(140), SITE(127933))}; call(G.hash_228, undefined, t194994, uint32_t(3)); }); (num(t194995) * num(lengthOf(A3_87748, SITE(127934)))); })) | i32(0.0))))); });
({ const Value t194997 = self; const Value t194999 = get(t194997, NM(140), SITE(127937)); const double t195000 = (num(t194999) + 1.0); set(t194997, NM(140), Value(t195000), SITE(127938)); t195000; });
(void)({ const Value t195004 = ({ Obj* t195001 = object(5); copyInto(t195001, l_87750); t195001->put(NM(147), Value(0.0)); t195001->put(NM(125), ({ const Value t195003 = ({ Value t195002 = get(self, NM(2611), SITE(127939)); element(t195002, get(l_87750, NM(64), SITE(127940))); }); truthy(t195003) ? t195003 : Value(1.0); })); t195001->put(NM(879), Value(false)); t195001->put(NM(1050), Value(0.0)); Value{t195001}; }); set(self, NM(2040), t195004, SITE(127941)); t195004; });
(void)({ const Value t195005 = get(self, NM(1244), SITE(127942)); ({ const Value t195006[] = {TX(5058)}; invoke(t195005, NM(2), SITE(127943), t195006, uint32_t(1)); }); });
return l_87750;
}
// function 114126
Value w14599(const Call& c) { (void)c;   const Value k_87826 = c.fn->held_()[0];  Value v_87827 = c[0]; 
return Value((num(v_87827) * num(k_87826)));
}
// W9 115362
Value f14750(Value e_88606, Value o_88607) { Globals& G = *now_; 
return listed({({ const Value t196906[] = {get(e_88606, NM(77), SITE(129624))}; call(G.toFro3_3884, undefined, t196906, uint32_t(1)); }), o_88607});
}
// sow 115471
Value w14776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_88667 = c[0]; Value S37_88668 = c[1]; 
Value list5_88669 = get(out10_88667, NM(74), SITE(129728));
(void)({ const Value t196979 = self; ({ const Value t196980[] = {out10_88667, S37_88668, made(SHAPE(2058), {({ const Value t196981 = list5_88669; ({ const Value t196982[] = {Value(function(w14777, "", 1, {}, 2))}; invoke(t196981, NM(52), SITE(129729), t196982, uint32_t(1)); }); }), ({ const Value t196983 = list5_88669; ({ const Value t196984[] = {Value(function(w14778, "", 1, {}, 2))}; invoke(t196983, NM(52), SITE(129730), t196984, uint32_t(1)); }); }), ({ const Value t196985 = list5_88669; ({ const Value t196986[] = {Value(function(w14779, "", 1, {}, 2))}; invoke(t196985, NM(52), SITE(129731), t196986, uint32_t(1)); }); }), ({ const Value t196987 = list5_88669; ({ const Value t196988[] = {Value(function(w14780, "", 1, {}, 2))}; invoke(t196987, NM(52), SITE(129732), t196988, uint32_t(1)); }); })})}; invoke(t196979, NM(3191), SITE(129733), t196980, uint32_t(3)); }); });
return undefined;
}
// function 115667
Value w14809(const Call& c) { (void)c;   const Value X_88853 = c.fn->held_()[0];  Value t_88856 = c[0]; 
return Value((less(X_88853, get(t_88856, NM(77), SITE(130012)), 1) && less(X_88853, get(t_88856, NM(75), SITE(130013)), 0)));
}
// free4 115931
Value w14865(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_89205 = c.fn->held_()[0]; const Value tun_89201 = c.fn->held_()[1]; const Value bri_89202 = c.fn->held_()[2];  Value X_89218 = c[0]; Value r_89219 = c[1]; 
return Value(((!truthy(({ const Value t198083 = get(self, NM(340), SITE(130636)); !truthy(t198083) ? t198083 : ({ const Value t198082 = ({ const Value t198079[] = {w_89205, X_89218}; call(G.domeAt_2860, undefined, t198079, uint32_t(2)); }); truthy(t198082) ? t198082 : lengthOf(({ const Value t198080 = get(self, NM(340), SITE(130637)); ({ const Value t198081[] = {Value((num(X_89218) - num(r_89219))), add(X_89218, r_89219)}; invoke(t198080, NM(2332), SITE(130638), t198081, uint32_t(2)); }); }), SITE(130639)); }); })) && !truthy(({ const Value t198084 = tun_89201; ({ const Value t198085[] = {Value(function(w14866, "", 1, {X_89218, r_89219}, 2))}; invoke(t198084, NM(55), SITE(130640), t198085, uint32_t(1)); }); }))) && !truthy(({ const Value t198086 = bri_89202; ({ const Value t198087[] = {Value(function(w14867, "", 1, {X_89218, r_89219}, 2))}; invoke(t198086, NM(55), SITE(130641), t198087, uint32_t(1)); }); }))));
}
// line4 117508
Value w15031(const Call& c) { Globals& G = *now_; (void)c;     Value l_90183 = c[0]; Value x_90184 = c[1]; 
if (less(x_90184, element(element(l_90183, 0.0), 0.0), 2)) {
return element(element(l_90183, 0.0), 1.0);
}
{ double i_90185 = 1.0;
for (; ({ double t200250 = i_90185; less(Value(t200250), lengthOf(l_90183, SITE(132978)), 0); }); (i_90185 = (i_90185 + 1.0))) {
if (less(x_90184, element(element(l_90183, i_90185), 0.0), 2)) {
return ({ const Value t200251[] = {element(element(l_90183, (i_90185 - 1.0)), 1.0), element(element(l_90183, i_90185), 1.0), Value(({ double t200253 = (num(x_90184) - num(element(element(l_90183, (i_90185 - 1.0)), 0.0))); (t200253 / Jmax(0.000001, ({ Value t200252 = element(element(l_90183, i_90185), 0.0); (num(t200252) - num(element(element(l_90183, (i_90185 - 1.0)), 0.0))); }))); }))}; call(G.mix3_225, undefined, t200251, uint32_t(3)); });
}
} }
return element(({ const Value t200254 = l_90183; ({ const Value t200255[] = {Value((-1.0))}; invoke(t200254, NM(53), SITE(132979), t200255, uint32_t(1)); }); }), 1.0);
}
// nose 120406
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90626 = c[0]; 
(void)({ const Value t202360[] = {P15_90626, ({ const Value t202361[] = {G.TROL_3992}; call(G.shell2_3928, undefined, t202361, uint32_t(1)); }), Value(function(w15199, "", 0, {P15_90626}, 2))}; call(G.inside10_3930, undefined, t202360, uint32_t(3)); });
(void)({ const Value t202362 = P15_90626; ({ const Value t202363[] = {({ const Value t202364[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3923, undefined, t202364, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t202362, NM(196), SITE(133589), t202363, uint32_t(2)); }); });
(void)({ const Value t202365 = P15_90626; ({ const Value t202366[] = {({ const Value t202367[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3923, undefined, t202367, uint32_t(5)); }), Value(1.2), TX(2607), Value(0.9)}; invoke(t202365, NM(198), SITE(133590), t202366, uint32_t(4)); }); });
(void)({ Value t202368 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4875(P15_90626, t202368, TX(12), made(SHAPE(2106), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t202369 = P15_90626; ({ const Value t202370[] = {({ const Value t202371[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3923, undefined, t202371, uint32_t(4)); }), TX(1499)}; invoke(t202369, NM(121), SITE(133591), t202370, uint32_t(2)); }); });
(void)({ const Value t202372 = P15_90626; ({ const Value t202373[] = {({ const Value t202374[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3923, undefined, t202374, uint32_t(4)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t202372, NM(1855), SITE(133592), t202373, uint32_t(4)); }); });
(void)({ const Value t202375 = P15_90626; ({ const Value t202376[] = {({ const Value t202377[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3924, undefined, t202377, uint32_t(3)); }), TX(2607)}; invoke(t202375, NM(196), SITE(133593), t202376, uint32_t(2)); }); });
(void)({ const Value t202378 = P15_90626; ({ const Value t202379[] = {({ const Value t202380[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3924, undefined, t202380, uint32_t(3)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t202378, NM(198), SITE(133594), t202379, uint32_t(4)); }); });
(void)({ const Value t202381 = P15_90626; ({ const Value t202382[] = {({ const Value t202383[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3924, undefined, t202383, uint32_t(3)); }), TX(1648)}; invoke(t202381, NM(196), SITE(133595), t202382, uint32_t(2)); }); });
(void)({ const Value t202384 = P15_90626; ({ const Value t202385[] = {({ const Value t202386[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3924, undefined, t202386, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t202384, NM(251), SITE(133596), t202385, uint32_t(4)); }); });
(void)f4854(P15_90626, TX(202), Value(82.0), 80.0, 9.0, TX(1476), undefined);
(void)({ const Value t202387 = P15_90626; ({ const Value t202388[] = {TX(1905), ({ const Value t202389[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3924, undefined, t202389, uint32_t(3)); })}; invoke(t202387, NM(272), SITE(133597), t202388, uint32_t(2)); }); });
for (Walk t202390(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t202390.next();) { Value x_90627 = t202390.now();
(void)({ const Value t202391 = P15_90626; ({ const Value t202392[] = {({ const Value t202393[] = {Value((num(x_90627) - 12.0)), Value(56.0), add(x_90627, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3923, undefined, t202393, uint32_t(5)); }), Value(0.9), TX(2607), Value(0.6)}; invoke(t202391, NM(198), SITE(133598), t202392, uint32_t(4)); }); });
}
(void)({ const Value t202394 = P15_90626; ({ const Value t202395[] = {({ const Value t202396[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3922, undefined, t202396, uint32_t(4)); }), TX(2555)}; invoke(t202394, NM(196), SITE(133599), t202395, uint32_t(2)); }); });
{ double x_90628 = 8.0;
for (; (x_90628 < 100.0); (void)(x_90628 = (x_90628 + 14.0))) {
(void)({ const Value t202398 = P15_90626; ({ const Value t202399[] = {glue({TX(1694), Value(x_90628), TX(9069), Value((x_90628 + 1.0)), TX(9070)}), Value(2.0), TX(2607), Value(0.55)}; invoke(t202398, NM(1855), SITE(133600), t202399, uint32_t(4)); }); });
} }
(void)({ const Value t202400[] = {P15_90626, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2555)}; call(G.ears2_3939, undefined, t202400, uint32_t(6)); });
return undefined;
}
// nose 120829
Value w15230(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90695 = c[0]; 
(void)({ const Value t202739 = P15_90695; ({ const Value t202740[] = {({ const Value t202741[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3923, undefined, t202741, uint32_t(4)); }), TX(2555)}; invoke(t202739, NM(121), SITE(133689), t202740, uint32_t(2)); }); });
{ double x_90696 = 8.0;
for (; (x_90696 < 112.0); (void)(x_90696 = (x_90696 + 15.0))) {
(void)({ const Value t202743 = P15_90695; ({ const Value t202744[] = {({ const Value t202745[] = {Value(x_90696), Value(146.0), Value((x_90696 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3923, undefined, t202745, uint32_t(5)); }), TX(1477), Value(0.18)}; invoke(t202743, NM(121), SITE(133690), t202744, uint32_t(3)); }); });
} }
(void)({ const Value t202746 = P15_90695; ({ const Value t202747[] = {({ const Value t202748[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3924, undefined, t202748, uint32_t(4)); }), TX(1477)}; invoke(t202746, NM(121), SITE(133691), t202747, uint32_t(2)); }); });
(void)({ const Value t202749 = P15_90695; ({ const Value t202750[] = {({ const Value t202751[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3924, undefined, t202751, uint32_t(4)); }), TX(1477)}; invoke(t202749, NM(121), SITE(133692), t202750, uint32_t(2)); }); });
return undefined;
}
// pair2 121020
Value w15239(const Call& c) { (void)c;     Value x02_90712 = c[0]; Value x12_90713 = c[1]; Value y02_90714 = c[2]; Value y12_90715 = c[3]; Value t202813 = c[4]; if (t202813.undef()) t202813 = Value(3.0); Value r_90716 = t202813; 
return Value(function(w15240, "", 1, {x02_90712, x12_90713, y02_90714, y12_90715, r_90716}, 2));
}
// nose 122051
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90923 = c[0]; 
(void)({ const Value t203991 = P15_90923; ({ const Value t203992[] = {({ const Value t203993[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3923, undefined, t203993, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t203991, NM(196), SITE(134086), t203992, uint32_t(2)); }); });
(void)({ const Value t203994 = P15_90923; ({ const Value t203995[] = {({ const Value t203996[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_3922, undefined, t203996, uint32_t(4)); }), TX(1409), Value(0.9)}; invoke(t203994, NM(196), SITE(134087), t203995, uint32_t(3)); }); });
(void)({ const Value t203997 = P15_90923; ({ const Value t203998[] = {({ const Value t203999[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_3922, undefined, t203999, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t203997, NM(1856), SITE(134088), t203998, uint32_t(4)); }); });
(void)({ const Value t204000 = P15_90923; ({ const Value t204001[] = {({ const Value t204002[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx_3923, undefined, t204002, uint32_t(5)); }), TX(2594)}; invoke(t204000, NM(196), SITE(134089), t204001, uint32_t(2)); }); });
(void)({ const Value t204003 = P15_90923; ({ const Value t204004[] = {({ const Value t204005[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx_3923, undefined, t204005, uint32_t(5)); }), TX(2555)}; invoke(t204003, NM(196), SITE(134090), t204004, uint32_t(2)); }); });
(void)({ const Value t204006 = P15_90923; ({ const Value t204007[] = {TX(9166), Value(2.2), TX(2594), Value(1.0)}; invoke(t204006, NM(198), SITE(134091), t204007, uint32_t(4)); }); });
(void)({ const Value t204008 = P15_90923; ({ const Value t204009[] = {({ const Value t204010[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx_3923, undefined, t204010, uint32_t(5)); }), TX(1479)}; invoke(t204008, NM(121), SITE(134092), t204009, uint32_t(2)); }); });
(void)({ const Value t204011[] = {P15_90923, Value(46.0), Value(40.0)}; call(G.drawbar_4019, undefined, t204011, uint32_t(3)); });
return undefined;
}
// rear 122182
Value w15333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90979 = c[0]; 
(void)({ const Value t204124 = P15_90979; ({ const Value t204125[] = {({ const Value t204126[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx_3923, undefined, t204126, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t204124, NM(196), SITE(134136), t204125, uint32_t(2)); }); });
(void)({ const Value t204127[] = {P15_90979, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_4033, undefined, t204127, uint32_t(4)); });
(void)({ const Value t204128[] = {P15_90979, Value(34.3), Value(117.0)}; call(G.mirrorglass_4034, undefined, t204128, uint32_t(3)); });
(void)({ const Value t204129[] = {P15_90979, Value(32.0), Value(17.0)}; call(G.tyre_4024, undefined, t204129, uint32_t(3)); });
(void)({ const Value t204130 = P15_90979; ({ const Value t204131[] = {TX(9174), Value(4.0), TX(2555), Value(1.0)}; invoke(t204130, NM(1855), SITE(134137), t204131, uint32_t(4)); }); });
(void)({ const Value t204132 = P15_90979; ({ const Value t204133[] = {({ const Value t204134[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov_3924, undefined, t204134, uint32_t(3)); }), TX(2576)}; invoke(t204132, NM(121), SITE(134138), t204133, uint32_t(2)); }); });
(void)({ const Value t204135[] = {P15_90979, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4025}; call(G.arm_4028, undefined, t204135, uint32_t(5)); });
(void)({ const Value t204136[] = {P15_90979, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_4025}; call(G.leg_4027, undefined, t204136, uint32_t(5)); });
(void)({ const Value t204137 = P15_90979; ({ const Value t204138[] = {({ const Value t204139[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov_3924, undefined, t204139, uint32_t(4)); }), TX(2576)}; invoke(t204137, NM(196), SITE(134139), t204138, uint32_t(2)); }); });
(void)({ const Value t204140 = P15_90979; ({ const Value t204141[] = {({ const Value t204142[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov_3924, undefined, t204142, uint32_t(4)); }), TX(1477)}; invoke(t204140, NM(196), SITE(134140), t204141, uint32_t(2)); }); });
(void)({ const Value t204143[] = {P15_90979, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_4025}; call(G.trunk2_4029, undefined, t204143, uint32_t(6)); });
(void)({ const Value t204144 = P15_90979; ({ const Value t204145[] = {TX(9175), Value(0.6), TX(1477), Value(0.7)}; invoke(t204144, NM(198), SITE(134141), t204145, uint32_t(4)); }); });
(void)({ const Value t204146 = P15_90979; ({ const Value t204147[] = {({ const Value t204148[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx_3923, undefined, t204148, uint32_t(5)); }), TX(2607), Value(0.4)}; invoke(t204146, NM(196), SITE(134142), t204147, uint32_t(3)); }); });
Value t_90980 = ({ const Value t204149[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_3922, undefined, t204149, uint32_t(4)); });
(void)({ const Value t204150 = P15_90979; ({ const Value t204151[] = {t_90980, TX(1499)}; invoke(t204150, NM(196), SITE(134143), t204151, uint32_t(2)); }); });
(void)({ const Value t204152 = P15_90979; ({ const Value t204153[] = {t_90980, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_3931, Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t204152, NM(251), SITE(134144), t204153, uint32_t(4)); }); });
(void)({ const Value t204154 = P15_90979; ({ const Value t204155[] = {t_90980, Value(0.5), TX(2550), Value(0.7)}; invoke(t204154, NM(198), SITE(134145), t204155, uint32_t(4)); }); });
(void)({ const Value t204156 = P15_90979; ({ const Value t204157[] = {TX(46), ({ const Value t204158[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx_3923, undefined, t204158, uint32_t(5)); })}; invoke(t204156, NM(272), SITE(134146), t204157, uint32_t(2)); }); });
(void)({ const Value t204159 = P15_90979; ({ const Value t204160[] = {TX(1905), ({ const Value t204161[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov_3924, undefined, t204161, uint32_t(4)); })}; invoke(t204159, NM(272), SITE(134147), t204160, uint32_t(2)); }); });
(void)({ const Value t204162 = P15_90979; ({ const Value t204163[] = {TX(9176), Value(1.4), TX(2555), Value(1.0)}; invoke(t204162, NM(1855), SITE(134148), t204163, uint32_t(4)); }); });
(void)({ const Value t204164 = P15_90979; ({ const Value t204165[] = {({ const Value t204166[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3922, undefined, t204166, uint32_t(4)); }), TX(2555)}; invoke(t204164, NM(196), SITE(134149), t204165, uint32_t(2)); }); });
(void)({ const Value t204167 = P15_90979; ({ const Value t204168[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t204167, NM(600), SITE(134150), t204168, uint32_t(4)); }); });
(void)({ const Value t204169[] = {P15_90979, Value(150.0), TX(1499), Value(0.0), TX(2607)}; call(G.lid2_4030, undefined, t204169, uint32_t(5)); });
return undefined;
}
// rear 122314
Value w15337(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90992 = c[0]; 
(void)({ const Value t204345 = P15_90992; ({ const Value t204346[] = {TX(9188), Value(2.4), TX(2555), Value(1.0)}; invoke(t204345, NM(198), SITE(134211), t204346, uint32_t(4)); }); });
(void)({ const Value t204347[] = {P15_90992, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_4023, undefined, t204347, uint32_t(4)); });
(void)({ const Value t204348 = P15_90992; ({ const Value t204349[] = {TX(9189), Value(1.8), TX(2607), Value(1.0)}; invoke(t204348, NM(1855), SITE(134212), t204349, uint32_t(4)); }); });
(void)({ const Value t204350 = P15_90992; ({ const Value t204351[] = {({ const Value t204352[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3923, undefined, t204352, uint32_t(5)); }), TX(2576)}; invoke(t204350, NM(121), SITE(134213), t204351, uint32_t(2)); }); });
Value sk_90993 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t204353 = P15_90992; ({ const Value t204354[] = {({ const Value t204355[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3923, undefined, t204355, uint32_t(5)); }), TX(2555)}; invoke(t204353, NM(196), SITE(134214), t204354, uint32_t(2)); }); });
(void)({ const Value t204356 = P15_90992; ({ const Value t204357[] = {({ const Value t204358[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3923, undefined, t204358, uint32_t(5)); }), TX(2555)}; invoke(t204356, NM(196), SITE(134215), t204357, uint32_t(2)); }); });
(void)({ const Value t204359 = P15_90992; ({ const Value t204360[] = {TX(9190), Value(10.4), sk_90993, Value(1.0)}; invoke(t204359, NM(198), SITE(134216), t204360, uint32_t(4)); }); });
(void)({ const Value t204361 = P15_90992; ({ const Value t204362[] = {TX(9191), Value(10.4), sk_90993, Value(1.0)}; invoke(t204361, NM(198), SITE(134217), t204362, uint32_t(4)); }); });
(void)({ const Value t204363 = P15_90992; ({ const Value t204364[] = {TX(9192), Value(3.0), TX(1477), Value(0.16)}; invoke(t204363, NM(198), SITE(134218), t204364, uint32_t(4)); }); });
(void)({ const Value t204365 = P15_90992; ({ const Value t204366[] = {TX(9193), Value(3.0), TX(1477), Value(0.16)}; invoke(t204365, NM(198), SITE(134219), t204366, uint32_t(4)); }); });
(void)({ const Value t204367 = P15_90992; ({ const Value t204368[] = {({ const Value t204369[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3923, undefined, t204369, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t204367, NM(196), SITE(134220), t204368, uint32_t(2)); }); });
(void)({ const Value t204370 = P15_90992; ({ const Value t204371[] = {({ const Value t204372[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3923, undefined, t204372, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t204370, NM(196), SITE(134221), t204371, uint32_t(2)); }); });
Value h4_90994 = ({ const Value t204373[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3922, undefined, t204373, uint32_t(4)); });
(void)({ const Value t204374 = P15_90992; ({ const Value t204375[] = {h4_90994, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t204374, NM(196), SITE(134222), t204375, uint32_t(2)); }); });
(void)({ const Value t204376 = P15_90992; ({ const Value t204377[] = {TX(9194), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t204376, NM(1855), SITE(134223), t204377, uint32_t(4)); }); });
(void)({ const Value t204378 = P15_90992; ({ const Value t204379[] = {({ const Value t204380[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3923, undefined, t204380, uint32_t(5)); }), TX(2555)}; invoke(t204378, NM(196), SITE(134224), t204379, uint32_t(2)); }); });
(void)({ const Value t204381[] = {P15_90992, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1499), Value(7.6), sk_90993}; call(G.arm_4028, undefined, t204381, uint32_t(7)); });
(void)({ const Value t204382[] = {P15_90992, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1499)}; call(G.trunk2_4029, undefined, t204382, uint32_t(6)); });
(void)({ const Value t204383 = P15_90992; ({ const Value t204384[] = {({ const Value t204385[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3923, undefined, t204385, uint32_t(5)); }), TX(1477), Value(0.16)}; invoke(t204383, NM(196), SITE(134225), t204384, uint32_t(3)); }); });
(void)({ const Value t204386 = P15_90992; ({ const Value t204387[] = {TX(9195), Value(0.6), TX(1477), Value(0.4)}; invoke(t204386, NM(198), SITE(134226), t204387, uint32_t(4)); }); });
(void)({ const Value t204388 = P15_90992; ({ const Value t204389[] = {TX(1475), ({ const Value t204390[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3923, undefined, t204390, uint32_t(5)); })}; invoke(t204388, NM(272), SITE(134227), t204389, uint32_t(2)); }); });
(void)({ const Value t204391 = P15_90992; ({ const Value t204392[] = {({ const Value t204393[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3923, undefined, t204393, uint32_t(5)); }), sk_90993}; invoke(t204391, NM(196), SITE(134228), t204392, uint32_t(2)); }); });
(void)f4902(P15_90992, 157.0, 0.0);
return undefined;
}
// first 123142
Value w15396(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91139 = c[0]; 
(void)({ const Value t205321[] = {P15_91139, Value(0.0), Value(217.0)}; call(G.beacon2_4044, undefined, t205321, uint32_t(3)); });
return undefined;
}
// first 123228
Value w15406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91154 = c[0]; Value back5_91155 = c[1]; 
for (Walk t205405(listed({Value(118.0)})); t205405.next();) { Value x_91157 = t205405.now();
{
Value d_91158 = ({ const Value t205406[] = {Value((num(x_91157) - 33.0)), Value(0.0), add(x_91157, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3923, undefined, t205406, uint32_t(5)); });
(void)({ const Value t205407 = P15_91154; ({ const Value t205408[] = {d_91158, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t205407, NM(121), SITE(134550), t205408, uint32_t(2)); }); });
{ double y_91159 = 5.0;
for (; (y_91159 < 118.0); (void)(y_91159 = (y_91159 + 12.0))) {
{
(void)({ const Value t205410 = P15_91154; ({ const Value t205411[] = {({ const Value t205412[] = {Value((num(x_91157) - 31.0)), Value(y_91159), add(x_91157, Value(31.0)), Value((y_91159 + 7.0)), Value(1.6)}; call(G.bx_3923, undefined, t205412, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t205410, NM(121), SITE(134551), t205411, uint32_t(2)); }); });
(void)({ const Value t205413 = P15_91154; ({ const Value t205414[] = {glue({TX(1694), Value((num(x_91157) - 31.0)), TX(1), Value((y_91159 + 7.0)), TX(2547), add(x_91157, Value(31.0)), TX(1), Value((y_91159 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t205413, NM(1855), SITE(134552), t205414, uint32_t(4)); }); });
(void)({ const Value t205415 = P15_91154; ({ const Value t205416[] = {({ const Value t205417[] = {Value((num(x_91157) - 5.0)), Value((y_91159 + 1.0)), add(x_91157, Value(5.0)), Value((y_91159 + 6.0)), Value(1.0)}; call(G.bx_3923, undefined, t205417, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t205415, NM(121), SITE(134553), t205416, uint32_t(2)); }); });
}
} }
(void)({ const Value t205418 = P15_91154; ({ const Value t205419[] = {d_91158, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t205418, NM(1856), SITE(134554), t205419, uint32_t(4)); }); });
(void)({ const Value t205420 = P15_91154; ({ const Value t205421[] = {({ const Value t205422[] = {Value((num(x_91157) - 34.0)), Value(116.0), add(x_91157, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3923, undefined, t205422, uint32_t(5)); }), TX(1499)}; invoke(t205420, NM(121), SITE(134555), t205421, uint32_t(2)); }); });
(void)({ const Value t205423 = P15_91154; ({ const Value t205424[] = {({ const Value t205425[] = {Value((num(x_91157) - 34.0)), Value(116.0), add(x_91157, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3923, undefined, t205425, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3931, Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t205423, NM(1856), SITE(134556), t205424, uint32_t(4)); }); });
}
}
Value c2_91156 = ({ const Value t205426[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3922, undefined, t205426, uint32_t(6)); });
if (truthy(back5_91155)) {
{
(void)({ const Value t205427 = P15_91154; ({ const Value t205428[] = {c2_91156, TX(1470)}; invoke(t205427, NM(196), SITE(134557), t205428, uint32_t(2)); }); });
(void)({ const Value t205429 = P15_91154; ({ const Value t205430[] = {c2_91156, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t205429, NM(251), SITE(134558), t205430, uint32_t(4)); }); });
(void)({ const Value t205431[] = {P15_91154, ({ const Value t205432[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3923, undefined, t205432, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_3966, undefined, t205431, uint32_t(5)); });
(void)({ const Value t205433 = P15_91154; ({ const Value t205434[] = {({ const Value t205435[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3923, undefined, t205435, uint32_t(5)); }), TX(2577)}; invoke(t205433, NM(121), SITE(134559), t205434, uint32_t(2)); }); });
Value k_91160 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t205436(k_91160); t205436.next();) { const Value t205437 = listOf(t205436.now()); Value x_91161 = element(t205437, 0.0); Value y_91162 = element(t205437, 1.0); Value w_91163 = element(t205437, 2.0); Value h4_91164 = element(t205437, 3.0); Value col_91165 = element(t205437, 4.0);
{
Value d_91166 = ({ const Value t205438[] = {x_91161, y_91162, add(x_91161, w_91163), add(y_91162, h4_91164), Value(3.0)}; call(G.bx_3923, undefined, t205438, uint32_t(5)); });
(void)({ const Value t205439 = P15_91154; ({ const Value t205440[] = {d_91166, col_91165}; invoke(t205439, NM(196), SITE(134560), t205440, uint32_t(2)); }); });
(void)({ const Value t205441 = P15_91154; ({ const Value t205442[] = {d_91166, y_91162, add(y_91162, h4_91164), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.6), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t205441, NM(251), SITE(134561), t205442, uint32_t(4)); }); });
(void)({ const Value t205443 = P15_91154; ({ const Value t205444[] = {d_91166, Value(0.9), TX(1477), Value(0.7)}; invoke(t205443, NM(198), SITE(134562), t205444, uint32_t(4)); }); });
(void)({ const Value t205445 = P15_91154; ({ const Value t205446[] = {({ const Value t205447[] = {add(x_91161, Value(6.0)), add(y_91162, Value(6.0)), Value((num(add(x_91161, w_91163)) - 6.0)), Value((num(add(y_91162, h4_91164)) - 6.0)), Value(2.0)}; call(G.bx_3923, undefined, t205447, uint32_t(5)); }), Value(0.8), TX(1477), Value(0.35)}; invoke(t205445, NM(198), SITE(134563), t205446, uint32_t(4)); }); });
(void)({ const Value t205448 = P15_91154; ({ const Value t205449[] = {({ const Value t205450[] = {Value((num(add(x_91161, Value((num(w_91163) / 2.0)))) - 8.0)), Value((num(add(y_91162, h4_91164)) - 16.0)), add(add(x_91161, Value((num(w_91163) / 2.0))), Value(8.0)), Value((num(add(y_91162, h4_91164)) - 11.0)), Value(1.0)}; call(G.bx_3923, undefined, t205450, uint32_t(5)); }), TX(1477), Value(0.6)}; invoke(t205448, NM(196), SITE(134564), t205449, uint32_t(3)); }); });
}
}
(void)({ const Value t205451 = P15_91154; ({ const Value t205452[] = {TX(9260), Value(3.4), TX(2594), Value(1.0)}; invoke(t205451, NM(1855), SITE(134565), t205452, uint32_t(4)); }); });
(void)({ const Value t205453 = P15_91154; ({ const Value t205454[] = {TX(9261), Value(3.0), TX(2594), Value(1.0)}; invoke(t205453, NM(198), SITE(134566), t205454, uint32_t(4)); }); });
(void)({ const Value t205455 = P15_91154; ({ const Value t205456[] = {TX(9262), Value(2.0), TX(2594), Value(1.0)}; invoke(t205455, NM(198), SITE(134567), t205456, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t205457 = P15_91154; ({ const Value t205458[] = {c2_91156, TX(1499)}; invoke(t205457, NM(196), SITE(134568), t205458, uint32_t(2)); }); });
(void)({ const Value t205459 = P15_91154; ({ const Value t205460[] = {c2_91156, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3931, Value(0.35)}), listed({Value(0.4), G.SH_3931, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t205459, NM(251), SITE(134569), t205460, uint32_t(4)); }); });
(void)({ const Value t205461 = P15_91154; ({ const Value t205462[] = {c2_91156, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3931, Value(0.34)}), listed({Value(0.1), G.SH_3931, Value(0.0)}), listed({Value(0.9), G.SH_3931, Value(0.0)}), listed({Value(1.0), G.SH_3931, Value(0.34)})})}; invoke(t205461, NM(1854), SITE(134570), t205462, uint32_t(4)); }); });
(void)({ const Value t205463 = P15_91154; ({ const Value t205464[] = {c2_91156, Value(0.7), TX(2550), Value(0.7)}; invoke(t205463, NM(198), SITE(134571), t205464, uint32_t(4)); }); });
(void)({ Value t205465 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4875(P15_91154, t205465, TX(12), made(SHAPE(701), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t205466 = P15_91154; ({ const Value t205467[] = {TX(9263), Value(2.6), TX(1499), Value(1.0)}; invoke(t205466, NM(198), SITE(134572), t205467, uint32_t(4)); }); });
for (Walk t205468(listed({Value(34.0), Value(70.0)})); t205468.next();) { Value x_91167 = t205468.now();
{
(void)({ const Value t205469 = P15_91154; ({ const Value t205470[] = {({ const Value t205471[] = {Value((num(x_91167) - 9.0)), Value(322.0), add(x_91167, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3923, undefined, t205471, uint32_t(5)); }), TX(1477)}; invoke(t205469, NM(121), SITE(134573), t205470, uint32_t(2)); }); });
(void)({ const Value t205472 = P15_91154; ({ const Value t205473[] = {({ const Value t205474[] = {Value((num(x_91167) - 7.0)), Value(323.6), add(x_91167, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3923, undefined, t205474, uint32_t(5)); }), TX(1648)}; invoke(t205472, NM(121), SITE(134574), t205473, uint32_t(2)); }); });
}
}
(void)({ const Value t205475 = P15_91154; ({ const Value t205476[] = {({ const Value t205477[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3923, undefined, t205477, uint32_t(5)); }), TX(2607)}; invoke(t205475, NM(196), SITE(134575), t205476, uint32_t(2)); }); });
}
}
(void)({ const Value t205478[] = {P15_91154, Value(40.0), Value(341.0)}; call(G.beacon2_4044, undefined, t205478, uint32_t(3)); });
return undefined;
}
// draw 125075
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91599 = c[0]; 
Value R4_91600 = ({ const Value t208983[] = {TX(9963)}; call(G.m_4053, undefined, t208983, uint32_t(1)); });
(void)({ const Value t208984 = P15_91599; ({ const Value t208985[] = {R4_91600, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t208984, NM(198), SITE(135781), t208985, uint32_t(4)); }); });
(void)({ const Value t208986 = P15_91599; ({ const Value t208987[] = {({ const Value t208988[] = {TX(9964)}; call(G.s_4052, undefined, t208988, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t208986, NM(1855), SITE(135782), t208987, uint32_t(4)); }); });
(void)({ const Value t208989 = P15_91599; ({ const Value t208990[] = {({ const Value t208991[] = {TX(9965)}; call(G.s_4052, undefined, t208991, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t208989, NM(1855), SITE(135783), t208990, uint32_t(4)); }); });
(void)({ const Value t208992 = P15_91599; ({ const Value t208993[] = {TX(9966), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t208992, NM(1855), SITE(135784), t208993, uint32_t(4)); }); });
Value F6_91601 = ({ const Value t208994[] = {TX(9967)}; call(G.m_4053, undefined, t208994, uint32_t(1)); });
(void)({ const Value t208995 = P15_91599; ({ const Value t208996[] = {F6_91601, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t208995, NM(196), SITE(135785), t208996, uint32_t(2)); }); });
(void)({ const Value t208997 = P15_91599; ({ const Value t208998[] = {F6_91601, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t208997, NM(251), SITE(135786), t208998, uint32_t(4)); }); });
(void)({ const Value t208999 = P15_91599; ({ const Value t209000[] = {F6_91601, Value(0.35), TX(1477), Value(0.8)}; invoke(t208999, NM(198), SITE(135787), t209000, uint32_t(4)); }); });
for (Walk t209001(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t209001.next();) { const Value t209002 = listOf(t209001.now()); Value x_91604 = element(t209002, 0.0); Value w_91605 = element(t209002, 1.0);
{
(void)({ const Value t209003 = P15_91599; ({ const Value t209004[] = {({ const Value t209005[] = {x_91604, Value(11.7), w_91605, Value(1.8), Value(0.3)}; call(G.box5_4056, undefined, t209005, uint32_t(5)); }), TX(1477)}; invoke(t209003, NM(196), SITE(135788), t209004, uint32_t(2)); }); });
(void)({ const Value t209006 = P15_91599; ({ const Value t209007[] = {({ const Value t209008[] = {x_91604, Value(11.7), w_91605, Value(1.8), Value(0.3)}; call(G.box5_4056, undefined, t209008, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t209006, NM(198), SITE(135789), t209007, uint32_t(4)); }); });
}
}
(void)({ const Value t209009 = P15_91599; ({ const Value t209010[] = {({ const Value t209011[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4056, undefined, t209011, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t209009, NM(196), SITE(135790), t209010, uint32_t(2)); }); });
(void)({ const Value t209012 = P15_91599; ({ const Value t209013[] = {({ const Value t209014[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_4056, undefined, t209014, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t209012, NM(198), SITE(135791), t209013, uint32_t(4)); }); });
(void)({ const Value t209015 = P15_91599; ({ const Value t209016[] = {({ const Value t209017[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4056, undefined, t209017, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t209015, NM(196), SITE(135792), t209016, uint32_t(2)); }); });
(void)({ const Value t209018 = P15_91599; ({ const Value t209019[] = {({ const Value t209020[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_4056, undefined, t209020, uint32_t(5)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t209018, NM(198), SITE(135793), t209019, uint32_t(4)); }); });

(void)f15492((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P15_91599);
(void)f15492(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P15_91599);
(void)f15492((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P15_91599);
(void)f15492(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_91599);
(void)f15492((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P15_91599);
(void)f15492(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P15_91599);
(void)f15491((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_91599);
(void)f15491((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P15_91599);
(void)f15491((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P15_91599);
(void)f15491(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P15_91599);
(void)f15491(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_91599);
(void)f15491((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P15_91599);
(void)f15491((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P15_91599);
(void)f15491(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P15_91599);
(void)f15491(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P15_91599);
(void)f15492((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_91599);
(void)f15492(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P15_91599);
(void)f15491(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P15_91599);
return undefined;
}
// draw 125357
Value w15498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91678 = c[0]; 
(void)({ const Value t209512 = P15_91678; ({ const Value t209513[] = {({ const Value t209514[] = {TX(10062)}; call(G.s_4052, undefined, t209514, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t209512, NM(196), SITE(135969), t209513, uint32_t(2)); }); });
(void)({ const Value t209515 = P15_91678; ({ const Value t209516[] = {({ const Value t209517[] = {TX(10062)}; call(G.s_4052, undefined, t209517, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t209515, NM(251), SITE(135970), t209516, uint32_t(4)); }); });
(void)({ const Value t209518 = P15_91678; ({ const Value t209519[] = {({ const Value t209520[] = {TX(10063)}; call(G.s_4052, undefined, t209520, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t209518, NM(198), SITE(135971), t209519, uint32_t(4)); }); });
(void)({ const Value t209521 = P15_91678; ({ const Value t209522[] = {TX(10064), Value(0.4), TX(1477), Value(0.7)}; invoke(t209521, NM(1855), SITE(135972), t209522, uint32_t(4)); }); });
(void)({ const Value t209523 = P15_91678; ({ const Value t209524[] = {TX(10065), Value(0.4), TX(1477), Value(0.7)}; invoke(t209523, NM(198), SITE(135973), t209524, uint32_t(4)); }); });
(void)({ const Value t209525 = P15_91678; ({ const Value t209526[] = {({ const Value t209527[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring4_4055, undefined, t209527, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209525, NM(196), SITE(135974), t209526, uint32_t(2)); }); });
(void)({ const Value t209528 = P15_91678; ({ const Value t209529[] = {({ const Value t209530[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring4_4055, undefined, t209530, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t209528, NM(198), SITE(135975), t209529, uint32_t(4)); }); });
(void)({ const Value t209531 = P15_91678; ({ const Value t209532[] = {({ const Value t209533[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring4_4055, undefined, t209533, uint32_t(3)); }), TX(1477)}; invoke(t209531, NM(196), SITE(135976), t209532, uint32_t(2)); }); });
(void)({ const Value t209534 = P15_91678; ({ const Value t209535[] = {({ const Value t209536[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring4_4055, undefined, t209536, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t209534, NM(251), SITE(135977), t209535, uint32_t(4)); }); });
{ double q2_91680 = 0.0;
for (; (q2_91680 < 6.0); (q2_91680 = (q2_91680 + 1.0))) {
{
double a2_91681 = ((((q2_91680 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t209538 = P15_91678; ({ const Value t209539[] = {({ const Value t209540[] = {Value((std::cos(a2_91681) * 4.5)), Value((std::sin(a2_91681) * 4.5)), Value(0.36)}; call(G.ring4_4055, undefined, t209540, uint32_t(3)); }), TX(2594), Value(0.8)}; invoke(t209538, NM(196), SITE(135978), t209539, uint32_t(3)); }); });
}
} }
Value R4_91679 = ({ const Value t209541[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4055, undefined, t209541, uint32_t(3)); });
(void)({ const Value t209542 = P15_91678; ({ const Value t209543[] = {R4_91679, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t209542, NM(198), SITE(135979), t209543, uint32_t(4)); }); });
(void)({ const Value t209544 = P15_91678; ({ const Value t209545[] = {({ const Value t209546[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring4_4055, undefined, t209546, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t209544, NM(198), SITE(135980), t209545, uint32_t(4)); }); });
(void)({ const Value t209547 = P15_91678; ({ const Value t209548[] = {({ const Value t209549[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4055, undefined, t209549, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t209547, NM(198), SITE(135981), t209548, uint32_t(4)); }); });
return undefined;
}
// cut2 128041
Value w15619(const Call& c) { (void)c;     Value d_92309 = c[0]; 
Value t_92310 = ({ const Value t214963 = d_92309; ({ const Value t214964[] = {regex(TX(11061), "g")}; invoke(t214963, NM(1075), SITE(137779), t214964, uint32_t(1)); }); }); Value out10_92311 = Value(array());
Value c2_92312 = TX(1694); Value p_92313 = Value(array());
for (Walk t214965(t_92310); t214965.next();) { Value q2_92314 = t214965.now();
{
if (truthy(({ const Value t214966 = regex(TX(11062), ""); ({ const Value t214967[] = {q2_92314}; invoke(t214966, NM(225), SITE(137780), t214967, uint32_t(1)); }); }))) {
{
(void)(c2_92312 = q2_92314);
continue;
}
}
(void)({ const Value t214968 = p_92313; ({ const Value t214969[] = {Value(num(q2_92314))}; invoke(t214968, NM(2), SITE(137781), t214969, uint32_t(1)); }); });
if (({ Value t214971 = lengthOf(p_92313, SITE(137782)); equal(t214971, ({ Value t214970 = made(SHAPE(2130), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t214970, c2_92312); })); })) {
{
(void)({ const Value t214972 = out10_92311; ({ const Value t214973[] = {listed({c2_92312, p_92313})}; invoke(t214972, NM(2), SITE(137783), t214973, uint32_t(1)); }); });
(void)(p_92313 = Value(array()));
if (equal(c2_92312, TX(1694))) {
(void)(c2_92312 = TX(1941));
}
}
}
}
}
return out10_92311;
}
// bonnet 128241
Value w15636(const Call& c) { (void)c;     Value P15_92420 = c[0]; 
(void)({ const Value t215239 = P15_92420; ({ const Value t215240[] = {TX(11105), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t215239, NM(251), SITE(137884), t215240, uint32_t(4)); }); });
(void)({ const Value t215241 = P15_92420; ({ const Value t215242[] = {TX(11106), Value(0.9), TX(1477), Value(1.0)}; invoke(t215241, NM(198), SITE(137885), t215242, uint32_t(4)); }); });
(void)({ const Value t215243 = P15_92420; ({ const Value t215244[] = {TX(11107), Value(0.9), TX(1477), Value(1.0)}; invoke(t215243, NM(198), SITE(137886), t215244, uint32_t(4)); }); });
return undefined;
}
// draw 128769
Value w15654(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92510 = c[0]; 
Value o_92511 = TX(11319);
(void)({ const Value t216095 = P15_92510; ({ const Value t216096[] = {o_92511, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t216095, NM(198), SITE(138237), t216096, uint32_t(4)); }); });
(void)({ const Value t216097 = P15_92510; ({ const Value t216098[] = {TX(11320), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t216097, NM(198), SITE(138238), t216098, uint32_t(4)); }); });
(void)({ const Value t216099 = P15_92510; ({ const Value t216100[] = {TX(11321), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t216099, NM(1855), SITE(138239), t216100, uint32_t(4)); }); });
(void)({ const Value t216101 = P15_92510; ({ const Value t216102[] = {TX(11322), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t216101, NM(1855), SITE(138240), t216102, uint32_t(4)); }); });
(void)({ const Value t216103 = P15_92510; ({ const Value t216104[] = {TX(11323), TX(1477)}; invoke(t216103, NM(121), SITE(138241), t216104, uint32_t(2)); }); });
(void)({ const Value t216105 = P15_92510; ({ const Value t216106[] = {TX(11324), Value(0.7), TX(2594), Value(0.85)}; invoke(t216105, NM(1855), SITE(138242), t216106, uint32_t(4)); }); });
for (Walk t216107(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t216107.next();) { const Value t216108 = listOf(t216107.now()); Value x_92512 = element(t216108, 0.0); Value y_92513 = element(t216108, 1.0);
(void)({ const Value t216109 = P15_92510; ({ const Value t216110[] = {({ const Value t216111[] = {x_92512, y_92513, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_4131, undefined, t216111, uint32_t(5)); }), TX(2555)}; invoke(t216109, NM(121), SITE(138243), t216110, uint32_t(2)); }); });
}
(void)({ const Value t216112 = P15_92510; ({ const Value t216113[] = {TX(11325), TX(1477)}; invoke(t216112, NM(196), SITE(138244), t216113, uint32_t(2)); }); });
(void)({ const Value t216114 = P15_92510; ({ const Value t216115[] = {TX(11326), Value(0.9), TX(2594), Value(0.85)}; invoke(t216114, NM(1855), SITE(138245), t216115, uint32_t(4)); }); });
(void)({ const Value t216116 = P15_92510; ({ const Value t216117[] = {({ const Value t216118[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4130, undefined, t216118, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t216116, NM(196), SITE(138246), t216117, uint32_t(2)); }); });
(void)({ const Value t216119 = P15_92510; ({ const Value t216120[] = {({ const Value t216121[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4130, undefined, t216121, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t216119, NM(251), SITE(138247), t216120, uint32_t(4)); }); });
(void)({ const Value t216122 = P15_92510; ({ const Value t216123[] = {({ const Value t216124[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4130, undefined, t216124, uint32_t(3)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t216122, NM(198), SITE(138248), t216123, uint32_t(4)); }); });
(void)({ const Value t216125 = P15_92510; ({ const Value t216126[] = {({ const Value t216127[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_4130, undefined, t216127, uint32_t(3)); }), TX(2594), Value(0.85)}; invoke(t216125, NM(196), SITE(138249), t216126, uint32_t(3)); }); });
(void)({ const Value t216128 = P15_92510; ({ const Value t216129[] = {({ const Value t216130[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_4130, undefined, t216130, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t216128, NM(196), SITE(138250), t216129, uint32_t(2)); }); });
return undefined;
}
// dash 134094
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93873 = c[0]; 
(void)({ const Value t225585 = P15_93873; ({ const Value t225586[] = {({ const Value t225587[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_4082, undefined, t225587, uint32_t(5)); }), TX(1477)}; invoke(t225585, NM(196), SITE(141843), t225586, uint32_t(2)); }); });
(void)({ const Value t225588 = P15_93873; ({ const Value t225589[] = {({ const Value t225590[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_4082, undefined, t225590, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t225588, NM(251), SITE(141844), t225589, uint32_t(4)); }); });
(void)({ const Value t225591 = P15_93873; ({ const Value t225592[] = {({ const Value t225593[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4082, undefined, t225593, uint32_t(4)); }), TX(1477)}; invoke(t225591, NM(196), SITE(141845), t225592, uint32_t(2)); }); });
Value T5_93874 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_93875 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_93876 = ({ const Value t225594[] = {TX(13187)}; call(G.shut_4079, undefined, t225594, uint32_t(1)); });
(void)({ const Value t225595 = P15_93873; ({ const Value t225596[] = {d_93876, K_93875}; invoke(t225595, NM(196), SITE(141846), t225596, uint32_t(2)); }); });
(void)({ const Value t225597 = P15_93873; ({ const Value t225598[] = {d_93876, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t225597, NM(251), SITE(141847), t225598, uint32_t(4)); }); });
for (Walk t225599(listed({Value(58.0), Value(78.0), Value(98.0)})); t225599.next();) { Value x_93880 = t225599.now();
{
(void)({ const Value t225600 = P15_93873; ({ const Value t225601[] = {({ const Value t225602[] = {x_93880, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_4082, undefined, t225602, uint32_t(5)); }), TX(1477)}; invoke(t225600, NM(196), SITE(141848), t225601, uint32_t(2)); }); });
(void)({ const Value t225603 = P15_93873; ({ const Value t225604[] = {glue({TX(1694), x_93880, TX(13188), add(x_93880, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t225603, NM(198), SITE(141849), t225604, uint32_t(4)); }); });
}
}
Value L3_93877 = ({ const Value t225605[] = {TX(13189)}; call(G.shut_4079, undefined, t225605, uint32_t(1)); });
(void)({ const Value t225606 = P15_93873; ({ const Value t225607[] = {L3_93877, T5_93874}; invoke(t225606, NM(196), SITE(141850), t225607, uint32_t(2)); }); });
(void)({ const Value t225608 = P15_93873; ({ const Value t225609[] = {L3_93877, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.12)}), listed({Value(1.0), TX(1628), Value(0.12)})})}; invoke(t225608, NM(251), SITE(141851), t225609, uint32_t(4)); }); });
(void)({ const Value t225610 = P15_93873; ({ const Value t225611[] = {({ const Value t225612[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_4082, undefined, t225612, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t225610, NM(198), SITE(141852), t225611, uint32_t(4)); }); });
(void)({ const Value t225613 = P15_93873; ({ const Value t225614[] = {TX(13190), Value(0.5), TX(1477), Value(0.7)}; invoke(t225613, NM(198), SITE(141853), t225614, uint32_t(4)); }); });
(void)({ const Value t225615[] = {P15_93873, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_4090, undefined, t225615, uint32_t(7)); });
(void)({ const Value t225616 = P15_93873; ({ const Value t225617[] = {({ const Value t225618[] = {TX(13191)}; call(G.shut_4079, undefined, t225618, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t225616, NM(196), SITE(141854), t225617, uint32_t(2)); }); });
(void)({ const Value t225619 = P15_93873; ({ const Value t225620[] = {({ const Value t225621[] = {TX(13192)}; call(G.shut_4079, undefined, t225621, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t225619, NM(196), SITE(141855), t225620, uint32_t(2)); }); });
(void)({ const Value t225622 = P15_93873; ({ const Value t225623[] = {({ const Value t225624[] = {TX(13193)}; call(G.shut_4079, undefined, t225624, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T5_93874})})}; invoke(t225622, NM(251), SITE(141856), t225623, uint32_t(4)); }); });
(void)({ const Value t225625[] = {P15_93873, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_4090, undefined, t225625, uint32_t(7)); });
Value H6_93878 = ({ const Value t225626[] = {TX(13194)}; call(G.shut_4079, undefined, t225626, uint32_t(1)); });
(void)({ const Value t225627 = P15_93873; ({ const Value t225628[] = {H6_93878, K_93875}; invoke(t225627, NM(196), SITE(141857), t225628, uint32_t(2)); }); });
(void)({ const Value t225629 = P15_93873; ({ const Value t225630[] = {H6_93878, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t225629, NM(251), SITE(141858), t225630, uint32_t(4)); }); });
(void)({ const Value t225631 = P15_93873; ({ const Value t225632[] = {({ const Value t225633[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4082, undefined, t225633, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t225631, NM(196), SITE(141859), t225632, uint32_t(2)); }); });
(void)({ const Value t225634 = P15_93873; ({ const Value t225635[] = {({ const Value t225636[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_4082, undefined, t225636, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t225634, NM(198), SITE(141860), t225635, uint32_t(4)); }); });
(void)({ const Value t225637 = P15_93873; ({ const Value t225638[] = {({ const Value t225639[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_4082, undefined, t225639, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.8)}; invoke(t225637, NM(198), SITE(141861), t225638, uint32_t(4)); }); });
(void)({ const Value t225640 = P15_93873; ({ const Value t225641[] = {({ const Value t225642[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4082, undefined, t225642, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t225640, NM(196), SITE(141862), t225641, uint32_t(2)); }); });
(void)({ const Value t225643 = P15_93873; ({ const Value t225644[] = {({ const Value t225645[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_4082, undefined, t225645, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t225643, NM(196), SITE(141863), t225644, uint32_t(2)); }); });
for (Walk t225646(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t225646.next();) { const Value t225647 = listOf(t225646.now()); Value x_93881 = element(t225647, 0.0); Value c2_93882 = element(t225647, 1.0);
(void)({ const Value t225648 = P15_93873; ({ const Value t225649[] = {({ const Value t225650[] = {x_93881, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_4082, undefined, t225650, uint32_t(5)); }), c2_93882, Value(0.75)}; invoke(t225648, NM(196), SITE(141864), t225649, uint32_t(3)); }); });
}
(void)({ const Value t225651 = P15_93873; ({ const Value t225652[] = {({ const Value t225653[] = {TX(13195)}; call(G.shut_4079, undefined, t225653, uint32_t(1)); }), T5_93874}; invoke(t225651, NM(196), SITE(141865), t225652, uint32_t(2)); }); });
(void)({ const Value t225654 = P15_93873; ({ const Value t225655[] = {({ const Value t225656[] = {TX(13195)}; call(G.shut_4079, undefined, t225656, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t225654, NM(251), SITE(141866), t225655, uint32_t(4)); }); });
for (Walk t225657(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t225657.next();) { const Value t225658 = listOf(t225657.now()); Value k_93883 = element(t225658, 0.0); Value c2_93884 = element(t225658, 1.0);
(void)({ const Value t225659 = P15_93873; ({ const Value t225660[] = {({ const Value t225661[] = {k_93883, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_4082, undefined, t225661, uint32_t(5)); }), c2_93884}; invoke(t225659, NM(196), SITE(141867), t225660, uint32_t(2)); }); });
}
(void)({ const Value t225662 = P15_93873; ({ const Value t225663[] = {({ const Value t225664[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_4082, undefined, t225664, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t225662, NM(196), SITE(141868), t225663, uint32_t(2)); }); });
(void)({ const Value t225665 = P15_93873; ({ const Value t225666[] = {({ const Value t225667[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_4082, undefined, t225667, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t225665, NM(196), SITE(141869), t225666, uint32_t(3)); }); });
for (Walk t225668(listed({Value(50.6), Value(65.4)})); t225668.next();) { Value x_93885 = t225668.now();
(void)({ const Value t225669 = P15_93873; ({ const Value t225670[] = {({ const Value t225671[] = {x_93885, Value((-41.4)), Value(1.3)}; call(G.ov2_4081, undefined, t225671, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t225669, NM(196), SITE(141870), t225670, uint32_t(2)); }); });
}
Value C6_93879 = ({ const Value t225672[] = {TX(13196)}; call(G.shut_4079, undefined, t225672, uint32_t(1)); });
(void)({ const Value t225673 = P15_93873; ({ const Value t225674[] = {C6_93879, T5_93874}; invoke(t225673, NM(196), SITE(141871), t225674, uint32_t(2)); }); });
(void)({ const Value t225675 = P15_93873; ({ const Value t225676[] = {C6_93879, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t225675, NM(251), SITE(141872), t225676, uint32_t(4)); }); });
(void)({ const Value t225677 = P15_93873; ({ const Value t225678[] = {({ const Value t225679[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_4082, undefined, t225679, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t225677, NM(196), SITE(141873), t225678, uint32_t(2)); }); });
{ double k_93886 = 0.0;
for (; (k_93886 < 5.0); (k_93886 = (k_93886 + 1.0))) {
(void)({ const Value t225681 = P15_93873; ({ const Value t225682[] = {({ const Value t225683[] = {Value((49.8 + (k_93886 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_4082, undefined, t225683, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t225681, NM(196), SITE(141874), t225682, uint32_t(2)); }); });
} }
(void)({ const Value t225684 = P15_93873; ({ const Value t225685[] = {({ const Value t225686[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_4081, undefined, t225686, uint32_t(4)); }), TX(2576)}; invoke(t225684, NM(196), SITE(141875), t225685, uint32_t(2)); }); });
(void)({ const Value t225687 = P15_93873; ({ const Value t225688[] = {({ const Value t225689[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_4081, undefined, t225689, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t225687, NM(198), SITE(141876), t225688, uint32_t(4)); }); });
for (Walk t225690(listed({Value(52.4), Value(56.0), Value(59.6)})); t225690.next();) { Value x_93887 = t225690.now();
(void)({ const Value t225691 = P15_93873; ({ const Value t225692[] = {glue({TX(1694), x_93887, TX(13197)}), Value(1.1), TX(1477), Value(1.0)}; invoke(t225691, NM(198), SITE(141877), t225692, uint32_t(4)); }); });
}
(void)({ const Value t225693 = P15_93873; ({ const Value t225694[] = {TX(13198), Value(0.9), TX(1477), Value(1.0)}; invoke(t225693, NM(198), SITE(141878), t225694, uint32_t(4)); }); });
(void)({ const Value t225695 = P15_93873; ({ const Value t225696[] = {TX(13199), Value(1.1), TX(1476), Value(1.0)}; invoke(t225695, NM(198), SITE(141879), t225696, uint32_t(4)); }); });
(void)({ const Value t225697 = P15_93873; ({ const Value t225698[] = {({ const Value t225699[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_4081, undefined, t225699, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t225697, NM(251), SITE(141880), t225698, uint32_t(4)); }); });
return undefined;
}
// draw 134551
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93990 = c[0]; 
Value c2_93991 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t226474[] = {P15_93990, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_93991}; call(G.spoke2_4089, undefined, t226474, uint32_t(5)); });
(void)({ const Value t226475[] = {P15_93990, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_93991}; call(G.spoke2_4089, undefined, t226475, uint32_t(5)); });
(void)({ const Value t226476[] = {P15_93990, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_93991}; call(G.spoke2_4089, undefined, t226476, uint32_t(5)); });
for (Walk t226477(listed({TX(13350), TX(13351), TX(13352)})); t226477.next();) { Value s2_93992 = t226477.now();
(void)({ const Value t226478 = P15_93990; ({ const Value t226479[] = {s2_93992, Value(0.5), TX(1628), Value(0.14)}; invoke(t226478, NM(198), SITE(142164), t226479, uint32_t(4)); }); });
}
(void)({ const Value t226480[] = {P15_93990, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_4088, undefined, t226480, uint32_t(4)); });
(void)({ const Value t226481 = P15_93990; ({ const Value t226482[] = {({ const Value t226483[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_4081, undefined, t226483, uint32_t(3)); }), c2_93991}; invoke(t226481, NM(196), SITE(142165), t226482, uint32_t(2)); }); });
(void)({ const Value t226484 = P15_93990; ({ const Value t226485[] = {({ const Value t226486[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_4081, undefined, t226486, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t226484, NM(198), SITE(142166), t226485, uint32_t(4)); }); });
{ double i_93993 = 0.0;
for (; (i_93993 < 6.0); (i_93993 = (i_93993 + 1.0))) {
{
double t_93994 = (((i_93993 * M_PI) / 3.0) + 0.52);
(void)({ const Value t226488 = P15_93990; ({ const Value t226489[] = {({ const Value t226490[] = {Value((std::cos(t_93994) * 4.3)), Value((std::sin(t_93994) * 4.3)), Value(0.5)}; call(G.ov2_4081, undefined, t226490, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226488, NM(196), SITE(142167), t226489, uint32_t(2)); }); });
}
} }
(void)({ const Value t226491 = P15_93990; ({ const Value t226492[] = {({ const Value t226493[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_4081, undefined, t226493, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t226491, NM(251), SITE(142168), t226492, uint32_t(4)); }); });
(void)({ const Value t226494 = P15_93990; ({ const Value t226495[] = {({ const Value t226496[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_4081, undefined, t226496, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t226494, NM(198), SITE(142169), t226495, uint32_t(4)); }); });
return undefined;
}
// draw 135092
Value w15926(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94244 = c[0]; Value L3_94245 = c[1]; Value X_94246 = c[2]; 
const Value t227471 = listOf(({ const Value t227470[] = {P15_94244, L3_94245, X_94246, made(SHAPE(2139), {Value(0.5), Value(0.4), Value(16.0), Value(4.0), Value(9.0)})}; call(G.gap2_4251, undefined, t227470, uint32_t(4)); })); Value x_94247 = element(t227471, 0.0); Value y_94248 = element(t227471, 1.0);
(void)({ const Value t227472[] = {P15_94244, ({ const Value t227473[] = {Value((num(x_94247) * 0.72)), Value(0.0), Value((num(x_94247) * 0.22)), y_94248}; call(G.between4_4262, undefined, t227473, uint32_t(4)); }), Value(0.0), y_94248, Value(0.04)}; call(G.raise_4254, undefined, t227472, uint32_t(5)); });
(void)({ const Value t227474[] = {P15_94244, glue({TX(1694), ({ const Value t227475[] = {Value((num(x_94247) * 0.72))}; call(G.N5_4247, undefined, t227475, uint32_t(1)); }), TX(8935), ({ const Value t227476[] = {Value((num(x_94247) * 0.52))}; call(G.N5_4247, undefined, t227476, uint32_t(1)); }), TX(1), ({ const Value t227477[] = {Value((num(y_94248) * 0.4))}; call(G.N5_4247, undefined, t227477, uint32_t(1)); }), TX(2547), ({ const Value t227478[] = {Value((num(x_94247) * 0.22))}; call(G.N5_4247, undefined, t227478, uint32_t(1)); }), TX(1), ({ const Value t227479[] = {y_94248}; call(G.N5_4247, undefined, t227479, uint32_t(1)); })}), Value(0.5), Value(1.3)}; call(G.fold_4253, undefined, t227474, uint32_t(4)); });
(void)({ const Value t227480[] = {P15_94244, Value((num(x_94247) * 1.95)), Value((num(x_94247) * 1.8)), Value(0.0), add(L3_94245, Value(20.0)), Value(1.6), Value(30.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t227480, uint32_t(8)); });
(void)({ const Value t227481[] = {P15_94244, glue({TX(1694), ({ const Value t227482[] = {Value((num(x_94247) * 1.62))}; call(G.N5_4247, undefined, t227482, uint32_t(1)); }), TX(8935), ({ const Value t227483[] = {Value((num(x_94247) * 1.32))}; call(G.N5_4247, undefined, t227483, uint32_t(1)); }), TX(1), ({ const Value t227484[] = {y_94248}; call(G.N5_4247, undefined, t227484, uint32_t(1)); })}), Value(0.35), Value(1.3)}; call(G.fold_4253, undefined, t227481, uint32_t(4)); });
return undefined;
}
// draw 135450
Value w15974(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94498 = c[0]; Value L3_94499 = c[1]; Value X_94500 = c[2]; 
const Value t228084 = listOf(({ const Value t228083[] = {P15_94498, L3_94499, X_94500, made(SHAPE(2139), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_4251, undefined, t228083, uint32_t(4)); })); Value x_94501 = element(t228084, 0.0); Value y_94502 = element(t228084, 1.0);
(void)({ const Value t228085[] = {P15_94498, ({ const Value t228086[] = {Value((num(x_94501) * 0.66)), Value(0.0), Value((num(x_94501) * 0.34)), Value((num(y_94502) - 6.0)), Value(6.0)}; call(G.between4_4262, undefined, t228086, uint32_t(5)); }), Value(0.0), y_94502, Value(0.1)}; call(G.raise_4254, undefined, t228085, uint32_t(5)); });
(void)({ const Value t228087[] = {P15_94498, ({ const Value t228088[] = {Value((num(x_94501) * 0.66)), Value(0.0), Value((num(x_94501) * 0.34)), Value((num(y_94502) - 6.0)), Value(6.0)}; call(G.two7_4260, undefined, t228088, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_4253, undefined, t228087, uint32_t(4)); });
Value q2_94503 = ({ const Value t228089[] = {Value((num(L3_94499) - 26.0))}; call(X_94500, undefined, t228089, uint32_t(1)); });
(void)({ const Value t228090[] = {P15_94498, Value((num(({ const Value t228091[] = {Value(4.0)}; call(X_94500, undefined, t228091, uint32_t(1)); })) * 0.86)), Value((num(q2_94503) * 0.76)), Value(0.0), add(L3_94499, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2135), {Value(3.0)})}; call(G.wing2_4249, undefined, t228090, uint32_t(8)); });
(void)({ const Value t228092[] = {P15_94498, Value((num(q2_94503) * 0.54)), Value((num(q2_94503) * 0.88)), Value((num(L3_94499) - 36.0)), Value((num(L3_94499) - 15.0))}; call(G.lid4_4258, undefined, t228092, uint32_t(5)); });
return undefined;
}
// function 135660
Value w16016(const Call& c) { (void)c;   const double a2_94650 = num(c.fn->held_()[0]);  Value v_94651 = c[0]; 
return Value((num(v_94651) * std::cos(a2_94650)));
}
// turn5 135688
Value f16027(double a3_94698, Value b2_94699, Value z_94700, Value d_94691, double C6_94692, double S37_94693) { 
return listed({Value((num(d_94691) * ((26.0 + (a3_94698 * C6_94692)) + (num(b2_94699) * S37_94693)))), Value(((101.0 - (a3_94698 * S37_94693)) + (num(b2_94699) * C6_94692))), z_94700});
}
// ring7 135688
Value f16028(Value z_94701, double k_94702, Value d_94691, double C6_94692, double S37_94693) { 
return ({ const Value t228409 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t228410[] = {Value(function(w16029, "", 1, {Value(k_94702), z_94701, d_94691, Value(C6_94692), Value(S37_94693)}, 2))}; invoke(t228409, NM(16), SITE(142731), t228410, uint32_t(1)); }); });
}
// sheet 136453
Value w16116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_94981 = c[0]; 
Value i_94982 = ({ const Value t229166 = get(self, NM(488), SITE(143494)); ({ const Value t229167[] = {Value(function(w16117, "", 1, {size2_94981}, 2))}; invoke(t229166, NM(460), SITE(143495), t229167, uint32_t(1)); }); });
return (less(i_94982, Value(0.0), 0) ? ({ const Value t229168 = get(self, NM(327), SITE(143496)); ({ const Value t229169[] = {size2_94981, size2_94981}; invoke(t229168, NM(1344), SITE(143497), t229169, uint32_t(2)); }); }) : element(({ const Value t229170 = get(self, NM(488), SITE(143498)); ({ const Value t229171[] = {i_94982, Value(1.0)}; invoke(t229170, NM(333), SITE(143499), t229171, uint32_t(2)); }); }), 0.0));
}
// function 137172
Value w16190(const Call& c) { (void)c;     Value a2_95497 = c[0]; Value b_95498 = c[1]; 
return Value(({ Value t230372 = get(b_95498, NM(352), SITE(144425)); (num(t230372) - num(get(a2_95497, NM(352), SITE(144426)))); }));
}
// stands2 138035
Value w16228(const Call& c) { (void)c;     Value o_95764 = c[0]; Value H6_95765 = c[1]; 
return (truthy(get(o_95764, NM(1419), SITE(145015))) ? listed({made(SHAPE(2197), {get(o_95764, NM(77), SITE(145007)), ({ const Value t231021[] = {get(o_95764, NM(77), SITE(145008))}; call(H6_95765, undefined, t231021, uint32_t(1)); }), Value(std::atan((({ Value t231024 = ({ const Value t231022[] = {add(get(o_95764, NM(77), SITE(145009)), Value(1.0))}; call(H6_95765, undefined, t231022, uint32_t(1)); }); (num(t231024) - num(({ const Value t231023[] = {Value((num(get(o_95764, NM(77), SITE(145010))) - 1.0))}; call(H6_95765, undefined, t231023, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t231026 = get(o_95764, NM(158), SITE(145011)); Value t231027 = get(o_95764, NM(582), SITE(145012)); Value t231028 = get(o_95764, NM(77), SITE(145013)); f490(t231026, t231027, t231028, ({ const Value t231025 = get(o_95764, NM(139), SITE(145014)); truthy(t231025) ? t231025 : Value(1.0); }), H6_95765); }));
}
// box 139977
Value w16423(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_96918 = c[0]; Value h0_96919 = c[1]; Value b1_96920 = c[2]; Value h1_96921 = c[3]; Value t234174 = c[4]; if (t234174.undef()) t234174 = Value(1.0); Value r_96922 = t234174; 
double x_96923 = Jmin(num(r_96922), ((num(b1_96920) - num(b0_96918)) / 2.01)); double y_96924 = Jmin(num(r_96922), ((num(h1_96921) - num(h0_96919)) / 2.01));
return ({ const Value t234175 = listed({listed({add(b0_96918, Value(x_96923)), h0_96919}), listed({Value((num(b1_96920) - x_96923)), h0_96919}), listed({Value((num(b1_96920) - (x_96923 * 0.29))), add(h0_96919, Value((y_96924 * 0.29)))}), listed({b1_96920, add(h0_96919, Value(y_96924))}), listed({b1_96920, Value((num(h1_96921) - y_96924))}), listed({Value((num(b1_96920) - (x_96923 * 0.29))), Value((num(h1_96921) - (y_96924 * 0.29)))}), listed({Value((num(b1_96920) - x_96923)), h1_96921}), listed({add(b0_96918, Value(x_96923)), h1_96921}), listed({add(b0_96918, Value((x_96923 * 0.29))), Value((num(h1_96921) - (y_96924 * 0.29)))}), listed({b0_96918, Value((num(h1_96921) - y_96924))}), listed({b0_96918, add(h0_96919, Value(y_96924))}), listed({add(b0_96918, Value((x_96923 * 0.29))), add(h0_96919, Value((y_96924 * 0.29)))})}); ({ const Value t234176[] = {Value(function(w16424, "", 2, {}, 2))}; invoke(t234175, NM(16), SITE(147728), t234176, uint32_t(1)); }); });
}
// roll 139997
Value w16429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_96948 = c[0]; Value t234220 = c[1]; if (t234220.undef()) t234220 = Value(4.0); Value h4_96949 = t234220; Value t234221 = c[2]; if (t234221.undef()) t234221 = Value(0.75); Value a2_96950 = t234221; 
(void)({ const Value t234222 = self; ({ const Value t234223[] = {({ const Value t234224 = self; ({ const Value t234225[] = {Value(0.0), h4_96949}; invoke(t234224, NM(1196), SITE(147752), t234225, uint32_t(2)); }); }), listed({listed({Value(0.0), col_96948, Value(0.0)}), listed({Value(0.55), col_96948, Value((num(a2_96950) * 0.35))}), listed({Value(1.0), col_96948, a2_96950})})}; invoke(t234222, NM(251), SITE(147753), t234223, uint32_t(2)); }); });
return undefined;
}
// sh3 140026
Value w16439(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_96999 = c[0]; Value b_97000 = c[1]; 
return ({ const Value t234340[] = {({ Arr* t234341 = array(2); spread(t234341, ({ const Value t234342 = a2_96999; ({ const Value t234343[] = {Value(function(w16440, "", 2, {a2_96999, self}, 2))}; invoke(t234342, NM(16), SITE(147814), t234343, uint32_t(1)); }); })); spread(t234341, ({ const Value t234346 = ({ const Value t234345 = ({ Arr* t234344 = array(1); spread(t234344, b_97000); Value{t234344}; }); invoke(t234345, NM(216), SITE(147815), nullptr, uint32_t(0)); }); ({ const Value t234347[] = {Value(function(w16441, "", 2, {b_97000, self}, 2))}; invoke(t234346, NM(16), SITE(147816), t234347, uint32_t(1)); }); })); Value{t234341}; }), Value(true)}; call(G.curve4_4450, undefined, t234340, uint32_t(2)); });
}
// door 140935
Value w16505(const Call& c) { (void)c;     Value D10_97246 = c[0]; 
(void)({ const Value t235519 = D10_97246; ({ const Value t235520[] = {TX(13719), Value(0.45), TX(1477), Value(0.75)}; invoke(t235519, NM(198), SITE(148410), t235520, uint32_t(4)); }); });
for (Walk t235521(listed({Value(9.0), Value(11.4), Value(13.8), Value(16.2)})); t235521.next();) { Value h4_97247 = t235521.now();
{
(void)({ const Value t235522 = D10_97246; ({ const Value t235523[] = {listed({listed({Value(8.0), h4_97247}), listed({Value(60.0), h4_97247})}), Value(0.4), TX(1477), Value(0.6)}; invoke(t235522, NM(198), SITE(148411), t235523, uint32_t(4)); }); });
(void)({ const Value t235524 = D10_97246; ({ const Value t235525[] = {listed({listed({Value(8.0), add(h4_97247, Value(0.5))}), listed({Value(60.0), add(h4_97247, Value(0.5))})}), Value(0.25), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.35)}; invoke(t235524, NM(198), SITE(148412), t235525, uint32_t(4)); }); });
}
}
(void)({ const Value t235526 = D10_97246; ({ const Value t235527[] = {({ const Value t235528 = D10_97246; ({ const Value t235529[] = {Value(20.0), Value(9.4), Value(31.0), Value(14.6), Value(1.6)}; invoke(t235528, NM(107), SITE(148413), t235529, uint32_t(5)); }); }), TX(1477)}; invoke(t235526, NM(196), SITE(148414), t235527, uint32_t(2)); }); });
(void)({ const Value t235530 = D10_97246; ({ const Value t235531[] = {({ const Value t235532 = D10_97246; ({ const Value t235533[] = {Value(21.4), Value(10.4), Value(29.6), Value(12.8), Value(0.8)}; invoke(t235532, NM(107), SITE(148415), t235533, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.4)}; invoke(t235530, NM(196), SITE(148416), t235531, uint32_t(4)); }); });
(void)({ const Value t235534 = D10_97246; ({ const Value t235535[] = {TX(13720), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t235534, NM(196), SITE(148417), t235535, uint32_t(4)); }); });
(void)({ const Value t235536 = D10_97246; ({ const Value t235537[] = {TX(13721), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.55), Value(5.0)}; invoke(t235536, NM(198), SITE(148418), t235537, uint32_t(5)); }); });
(void)({ const Value t235538 = D10_97246; ({ const Value t235539[] = {TX(13722), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0), Value(2.0)}; invoke(t235538, NM(196), SITE(148419), t235539, uint32_t(4)); }); });
(void)({ const Value t235540 = D10_97246; ({ const Value t235541[] = {TX(13723), Value(0.5), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.5), Value(2.0)}; invoke(t235540, NM(198), SITE(148420), t235541, uint32_t(5)); }); });
return undefined;
}
// keep 141809
Value w16572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_97467 = c[0]; Value a2_97468 = c[1]; Value b_97469 = c[2]; Value under14_97470 = c[3]; 
(void)({ const Value t236515 = get(a2_97468, NM(27), SITE(148958)); set(to_97467, NM(27), t236515, SITE(148959)); t236515; });
(void)({ const Value t236516 = get(a2_97468, NM(40), SITE(148960)); set(to_97467, NM(40), t236516, SITE(148961)); t236516; });
Value c2_97471 = ({ const Value t236517[] = {to_97467}; call(G.blank2_4477, undefined, t236517, uint32_t(1)); });
(void)({ const Value t236518 = c2_97471; ({ const Value t236519[] = {a2_97468, Value(0.0), Value(0.0)}; invoke(t236518, NM(46), SITE(148962), t236519, uint32_t(3)); }); });
if ((less(under14_97470, Value(0.004), 1) && ({ Value t236520 = get(b_97469, NM(27), SITE(148963)); equal(t236520, get(a2_97468, NM(27), SITE(148964))); }))) {
{
(void)({ const Value t236521 = under14_97470; set(c2_97471, NM(45), t236521, SITE(148965)); t236521; });
(void)({ const Value t236522 = c2_97471; ({ const Value t236523[] = {b_97469, Value(0.0), Value(0.0)}; invoke(t236522, NM(46), SITE(148966), t236523, uint32_t(3)); }); });
(void)({ const double t236524 = 1.0; set(c2_97471, NM(45), Value(t236524), SITE(148967)); t236524; });
}
}
(void)({ const Value t236525 = c2_97471; invoke(t236525, NM(38), SITE(148968), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 142033
Value w16595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236951 = ({ const Value t236950[] = {Value((G.N6_4498 * 6.0))}; construct(global(NM(528), SITE(149456)), t236950, uint32_t(1)); }); set(self, NM(887), t236951, SITE(149457)); t236951; });
(void)({ const double t236952 = 0.0; set(self, NM(140), Value(t236952), SITE(149458)); t236952; });
(void)({ const double t236953 = 0.0; set(self, NM(2769), Value(t236953), SITE(149459)); t236953; });
(void)({ const double t236954 = 0.0; set(self, NM(53), Value(t236954), SITE(149460)); t236954; });
(void)({ const double t236955 = 0.0; set(self, NM(945), Value(t236955), SITE(149461)); t236955; });
(void)({ const double t236956 = 0.0; set(self, NM(476), Value(t236956), SITE(149462)); t236956; });
(void)({ const double t236957 = 0.0; set(self, NM(508), Value(t236957), SITE(149463)); t236957; });
return self;
}
// sip 142769
Value w16661(const Call& c) { Globals& G = *now_; (void)c;     Value o_97882 = c[0]; Value u_97883 = c[1]; 
double s2_97884 = ({ Value t237489 = ({ const Value t237487[] = {Value(((Jmod(num(u_97883), 6.0) - 2.0) * 2.0))}; call(G.ease9_4531, undefined, t237487, uint32_t(1)); }); (num(t237489) * (1.0 - num(({ const Value t237488[] = {Value(((Jmod(num(u_97883), 6.0) - 3.6) * 2.0))}; call(G.ease9_4531, undefined, t237488, uint32_t(1)); })))); });
(void)({ const Value t237490[] = {o_97882, Value(G.STAND2_4551), Value((2.0 - (4.0 * s2_97884))), Value((4.0 - (16.0 * s2_97884))), TX(807), TX(2153)}; call(G.pose2_4567, undefined, t237490, uint32_t(6)); });
(void)({ const Value t237492 = ({ const Value t237491[] = {Value(0.24), Value(0.13), Value(s2_97884)}; call(G.mix13_4530, undefined, t237491, uint32_t(3)); }); put(o_97882, Value(11.0), t237492); t237492; });
(void)({ const Value t237494 = ({ const Value t237493[] = {Value((-0.3)), Value(0.06), Value(s2_97884)}; call(G.mix13_4530, undefined, t237493, uint32_t(3)); }); put(o_97882, Value(12.0), t237494); t237494; });
return undefined;
}
// blend 143012
Value w16682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_97947 = c[0]; 
(void)(f3_97947 = ({ const Value t237770[] = {f3_97947}; call(G.ease9_4531, undefined, t237770, uint32_t(1)); }));
Value s2_97948 = get(self, NM(77), SITE(149919)); Value o_97949 = get(self, NM(137), SITE(149920)); Value n3_97950 = get(self, NM(140), SITE(149921));
if (less(f3_97947, Value(1.0), 3)) {
(void)({ const Value t237771 = s2_97948; ({ const Value t237772[] = {n3_97950}; invoke(t237771, NM(194), SITE(149922), t237772, uint32_t(1)); }); });
} else {
{
{ double i_97951 = 0.0;
for (; ({ double t237774 = i_97951; (t237774 < G.N7_4564); }); (i_97951 = (i_97951 + 1.0))) {
(void)({ double t237779 = i_97951; ({ const Value t237778 = ({ Value t237777 = element(o_97949, i_97951); add(t237777, Value(({ double t237776 = ({ Value t237775 = element(n3_97950, i_97951); (num(t237775) - num(element(o_97949, i_97951))); }); (t237776 * num(f3_97947)); }))); }); put(s2_97948, Value(t237779), t237778); t237778; }); });
} }
(void)({ double t237781 = G.N7_4564; ({ const Value t237780 = (less(f3_97947, Value(0.5), 1) ? element(n3_97950, G.N7_4564) : Value(0.0)); put(s2_97948, Value(t237781), t237780); t237780; }); });
}
}
return undefined;
}
// engineGoes 143580
Value w16713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_98086 = c[0]; 
Value g_98087 = get(self, NM(3220), SITE(150294)); Value x_98088 = ({ Value t238135 = get(self, NM(237), SITE(150295)); add(t238135, get(get(self, NM(154), SITE(150296)), NM(1980), SITE(150297))); }); Value v_98089 = get(self, NM(182), SITE(150298)); double up6_98090 = (equal(get(self, NM(56), SITE(150299)), TX(134)) ? 1.7 : 0.4); Value big3_98091 = ({ const Value t238136[] = {Value(Jpow((num(({ const Value t238137 = get(get(self, NM(3493), SITE(150300)), NM(539), SITE(150301)); truthy(t238137) ? t238137 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_4529, undefined, t238136, uint32_t(3)); });
(void)({ const Value t238138 = made(SHAPE(2256), {mode_98086, Value(0.0)}); set(self, NM(2084), t238138, SITE(150302)); t238138; });
(void)({ const double t238139 = (equal(mode_98086, Value(1.0)) ? 1.0 : (equal(mode_98086, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2257), Value(t238139), SITE(150303)); t238139; });
if (equal(mode_98086, Value(1.0))) {
{
(void)({ const Value t238140 = self; ({ const Value t238141[] = {get(G.BIT_3762, NM(744), SITE(150304)), x_98088, Value(up6_98090), Value((num(v_98089) * 0.9)), Value(2.5), Value((0.2 * num(big3_98091))), Value(0.05)}; invoke(t238140, NM(3221), SITE(150305), t238141, uint32_t(7)); }); });
(void)({ const Value t238142 = self; ({ const Value t238143[] = {get(G.BIT_3762, NM(3521), SITE(150306)), add(x_98088, Value(0.1)), Value(up6_98090), Value((num(v_98089) * 0.8)), Value(1.4), Value((0.1 * num(big3_98091))), Value((0.08 * num(big3_98091)))}; invoke(t238142, NM(3221), SITE(150307), t238143, uint32_t(7)); }); });
{ double n3_98092 = 0.0;
for (; (n3_98092 < 6.0); (n3_98092 = (n3_98092 + 1.0))) {
(void)({ const Value t238145 = self; ({ const Value t238146[] = {get(G.BIT_3762, NM(3222), SITE(150308)), add(x_98088, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_98090 - 0.1) + (num(call(G.rnd2_3754, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_98089) * num(({ const Value t238147[] = {Value(0.6), Value(1.0)}; call(G.between3_3756, undefined, t238147, uint32_t(2)); })))), ({ const Value t238148[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3756, undefined, t238148, uint32_t(2)); }), Value((num(({ const Value t238149[] = {Value(0.02), Value(0.07)}; call(G.between3_3756, undefined, t238149, uint32_t(2)); })) * num(big3_98091))), Value(0.03)}; invoke(t238145, NM(3221), SITE(150309), t238146, uint32_t(7)); }); });
} }
(void)({ const double t238150 = 0.8; set(self, NM(3504), Value(t238150), SITE(150310)); t238150; });
}
}
if (equal(mode_98086, Value(2.0))) {
{ double n3_98093 = 0.0;
for (; (n3_98093 < 4.0); (n3_98093 = (n3_98093 + 1.0))) {
(void)({ const Value t238152 = self; ({ const Value t238153[] = {get(G.BIT_3762, NM(3222), SITE(150311)), add(x_98088, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_98090 - 0.1)), Value((num(v_98089) * num(({ const Value t238154[] = {Value(0.7), Value(1.0)}; call(G.between3_3756, undefined, t238154, uint32_t(2)); })))), ({ const Value t238155[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3756, undefined, t238155, uint32_t(2)); }), Value((num(({ const Value t238156[] = {Value(0.03), Value(0.07)}; call(G.between3_3756, undefined, t238156, uint32_t(2)); })) * num(big3_98091))), Value(0.04)}; invoke(t238152, NM(3221), SITE(150312), t238153, uint32_t(7)); }); });
} }
}
{ double n3_98094 = (equal(mode_98086, Value(3.0)) ? 5.0 : (equal(mode_98086, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t238158 = n3_98094; n3_98094 = (t238158 - 1.0); t238158; })); ) {
(void)({ const Value t238159 = self; ({ const Value t238160[] = {Value((equal(mode_98086, Value(3.0)) ? 1.0 : 3.0)), add(x_98088, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_98087, NM(444), SITE(150313))) * 0.5)), add(v_98089, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t238161[] = {Value(0.5), Value(3.0)}; call(G.between3_3756, undefined, t238161, uint32_t(2)); }), ({ const Value t238162[] = {Value(1.4), Value(2.6)}; call(G.between3_3756, undefined, t238162, uint32_t(2)); }), Value(1.2)}; invoke(t238159, NM(822), SITE(150314), t238160, uint32_t(7)); }); });
} }
(void)({ const Value t238163 = get(self, NM(2463), SITE(150315)); const Value t238165 = get(t238163, NM(3515), SITE(150316)); const Value t238166 = add(t238165, Value(((equal(mode_98086, Value(5.0)) || equal(mode_98086, Value(2.0))) ? (-0.9) : 0.4))); set(t238163, NM(3515), t238166, SITE(150317)); t238166; });
return undefined;
}
// function 143749
Value w16728(const Call& c) { (void)c;     Value s2_98189 = c[0]; 
(void)({ const double t238480 = 1.0; set(s2_98189, NM(2526), Value(t238480), SITE(150543)); t238480; });
return undefined;
}
// paint 146178
Value w16898(const Call& c) { (void)c;     Value v_99497 = c[0]; 
return ({ const Value t242310 = v_99497; ({ const Value t242311[] = {Value(function(w16899, "", 2, {}, 2))}; invoke(t242310, NM(16), SITE(153978), t242311, uint32_t(1)); }); });
}
// function 146706
Value w16940(const Call& c) { (void)c;   const Value FIN_99740 = c.fn->held_()[0];  Value s2_99753 = c[0]; 
return Value(({ Value t243253 = element(s2_99753, 1.0); less(t243253, add(FIN_99740, Value(3.0)), 2); }));
}
// show4 147196
Value w17005(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_99898 = c.fn->held_()[0]; const Value at15_99897 = c.fn->held_()[1]; const Value beside5_99899 = c.fn->held_()[2];  Value d_99907 = c[0]; 
if (truthy(element(side7_99898, d_99907))) {
return undefined;
}
Value c2_99908 = ({ const Value t243619 = global(NM(5), SITE(155277)); ({ const Value t243620[] = {TX(18)}; invoke(t243619, NM(39), SITE(155278), t243620, uint32_t(1)); }); });
(void)({ Value t243622 = get(c2_99908, NM(22), SITE(155279)); ({ const Value t243621 = add(Value((num(d_99907) * 108.0)), TX(4856)); set(t243622, NM(12), t243621, SITE(155280)); t243621; }); });
(void)({ const Value t243623 = call(at15_99897, undefined, nullptr, uint32_t(0)); ({ const Value t243624[] = {c2_99908}; invoke(t243623, NM(2402), SITE(155281), t243624, uint32_t(1)); }); });
const Value t243625 = get(self, NM(3602), SITE(155282)); needObject(t243625); Value cars6_99909 = get(t243625, NM(1417), SITE(155283)); Value i_99910 = ({ const Value t243626[] = {d_99907}; call(beside5_99899, undefined, t243626, uint32_t(1)); });
(void)({ const Value t243627 = G.U_21; ({ const Value t243628[] = {null, element(cars6_99909, i_99910)}; invoke(t243627, NM(194), SITE(155284), t243628, uint32_t(2)); }); });
(void)({ const Value t243629 = self; ({ const Value t243630[] = {c2_99908, i_99910}; invoke(t243629, NM(109), SITE(155285), t243630, uint32_t(2)); }); });
(void)({ const Value t243631 = G.U_21; ({ const Value t243632[] = {null, element(cars6_99909, get(self, NM(135), SITE(155286)))}; invoke(t243631, NM(194), SITE(155287), t243632, uint32_t(2)); }); });
(void)({ const Value t243633 = c2_99908; put(side7_99898, d_99907, t243633); t243633; });
return undefined;
}
// at11 147538
Value w17052(const Call& c) { (void)c;     Value g_100031 = c[0]; Value d_100032 = c[1]; 
Value k_100033 = ({ const Value t244079 = g_100031; ({ const Value t244080[] = {Value(function(w17053, "", 1, {d_100032}, 2))}; invoke(t244079, NM(460), SITE(155757), t244080, uint32_t(1)); }); });
return (less(k_100033, Value(1.0), 0) ? null : Value((num(k_100033) - ({ double t244082 = (num(element(g_100031, k_100033)) - num(d_100032)); (t244082 / Jmax(0.000001, ({ Value t244081 = element(g_100031, k_100033); (num(t244081) - num(element(g_100031, (num(k_100033) - 1.0)))); }))); }))));
}
// function 148162
Value w17093(const Call& c) { (void)c;     Value p_100135 = c[0]; 
return Value(less(get(p_100135, NM(3685), SITE(156279)), Value(1.0), 1));
}
// function 148772
Value w17190(const Call& c) { Globals& G = *now_; (void)c;     Value e_100420 = c[0]; 
return Value(({ double t245798 = ({ double t245796 = ({ Value t245793 = ({ Value t245790 = ({ const Value t245787[] = {e_100420, TX(2064)}; call(G.at13_4714, undefined, t245787, uint32_t(2)); }); add(t245790, Value(({ double t245789 = (0.6 * num(({ const Value t245788[] = {e_100420, TX(14124), TX(188)}; call(G.at13_4714, undefined, t245788, uint32_t(3)); }))); (t245789 * num(get(e_100420, NM(1644), SITE(157331)))); }))); }); (num(t245793) * num(({ Value t245792 = ({ double t245791 = (num(get(e_100420, NM(3740), SITE(157332))) * 1.2); add(Value(t245791), get(e_100420, NM(341), SITE(157333))); }); add(t245792, Value((0.25 * num(get(e_100420, NM(278), SITE(157334)))))); }))); }); (t245796 * num(({ const Value t245794 = e_100420; ({ const Value t245795[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t245794, NM(411), SITE(157335), t245795, uint32_t(3)); }); }))); }); (t245798 * num(({ const Value t245797[] = {get(e_100420, NM(129), SITE(157336)), Value(10.0), Value(15.0)}; call(G.up3_4712, undefined, t245797, uint32_t(3)); }))); }));
}
// function 148796
Value w17213(const Call& c) { Globals& G = *now_; (void)c;     Value e_100443 = c[0]; 
return Value(({ double t245986 = ({ double t245984 = ({ double t245982 = ({ Value t245979 = ({ const Value t245977[] = {e_100443, TX(6786), TX(6787)}; call(G.at13_4714, undefined, t245977, uint32_t(3)); }); (num(t245979) * num(({ Value t245978 = get(e_100443, NM(341), SITE(157422)); add(t245978, Value((0.7 * num(get(e_100443, NM(3740), SITE(157423)))))); }))); }); (t245982 * num(({ const Value t245980 = e_100443; ({ const Value t245981[] = {Value(80.0), Value(235.0)}; invoke(t245980, NM(411), SITE(157424), t245981, uint32_t(2)); }); }))); }); (t245984 * num(({ const Value t245983[] = {get(e_100443, NM(129), SITE(157425)), Value(10.0), Value(16.0)}; call(G.up3_4712, undefined, t245983, uint32_t(3)); }))); }); (t245986 * (truthy(({ const bool t245985 = equal(get(e_100443, NM(393), SITE(157426)), TX(6786)); t245985 ? Value(t245985) : get(e_100443, NM(1351), SITE(157427)); })) ? 1.0 : 0.0)); }));
}
// function 148830
Value w17244(const Call& c) { Globals& G = *now_; (void)c;     Value e_100474 = c[0]; 
return Value(({ Value t246207 = ({ const Value t246204[] = {e_100474, TX(14138), TX(1950)}; call(G.at13_4714, undefined, t246204, uint32_t(3)); }); (num(t246207) * ({ double t246206 = ({ double t246205 = (num(get(e_100474, NM(3739), SITE(157530))) * 1.5); (t246205 + (num(get(e_100474, NM(3740), SITE(157531))) * 1.2)); }); (t246206 + (0.12 * num(get(e_100474, NM(278), SITE(157532))))); })); }));
}
// function 148851
Value w17264(const Call& c) { Globals& G = *now_; (void)c;     Value e_100494 = c[0]; 
return Value((({ Value t246321 = ({ Value t246318 = ({ const Value t246316[] = {e_100494, TX(1950)}; call(G.at13_4714, undefined, t246316, uint32_t(2)); }); add(t246318, Value((0.5 * num(({ const Value t246317[] = {e_100494, TX(14140), TX(6503), TX(14143), TX(14139)}; call(G.at13_4714, undefined, t246317, uint32_t(5)); }))))); }); (num(t246321) * num(({ Value t246320 = ({ Value t246319 = get(e_100494, NM(278), SITE(157587)); add(t246319, get(e_100494, NM(3740), SITE(157588))); }); add(t246320, get(e_100494, NM(3739), SITE(157589))); }))); }) * 0.6));
}
// eve5 148960
Value w17367(const Call& c) { (void)c;     Value e_100599 = c[0]; 
return Value(({ Value t247061 = ({ Value t247060 = get(e_100599, NM(3740), SITE(157933)); add(t247060, get(e_100599, NM(341), SITE(157934))); }); (num(t247061) * double((less(get(e_100599, NM(127), SITE(157935)), Value(4.0), 1) || less(get(e_100599, NM(127), SITE(157936)), Value(1.0), 0)))); }));
}
// function 149057
Value w17405(const Call& c) { (void)c;     Value e_100643 = c[0]; 
return Value(({ double t247190 = ({ Value t247187 = ({ const Value t247184 = e_100643; ({ const Value t247185[] = {TX(14121), TX(14125)}; invoke(t247184, NM(53), SITE(157982), t247185, uint32_t(2)); }); }); (num(t247187) * num(({ double t247186 = (num(get(e_100643, NM(341), SITE(157983))) * 1.6); add(Value(t247186), get(e_100643, NM(3740), SITE(157984))); }))); }); (t247190 * num(({ const Value t247188 = e_100643; ({ const Value t247189[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t247188, NM(411), SITE(157985), t247189, uint32_t(3)); }); }))); }));
}
// function 149157
Value w17499(const Call& c) { Globals& G = *now_; (void)c;     Value e_100737 = c[0]; 
return Value(({ double t247839 = ({ double t247836 = ({ Value t247834 = ({ const Value t247830 = e_100737; ({ const Value t247831[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t247830, NM(411), SITE(158344), t247831, uint32_t(3)); }); }); (num(t247834) * num(({ const Value t247832 = e_100737; ({ const Value t247833[] = {TX(204)}; invoke(t247832, NM(53), SITE(158345), t247833, uint32_t(1)); }); }))); }); (t247836 * num(({ const Value t247835[] = {get(e_100737, NM(288), SITE(158346)), Value(0.8), Value(2.5)}; call(G.up4_4734, undefined, t247835, uint32_t(3)); }))); }); (t247839 * num(({ Value t247838 = ({ Value t247837 = get(e_100737, NM(278), SITE(158347)); add(t247837, get(e_100737, NM(3740), SITE(158348))); }); add(t247838, Value((0.4 * num(get(e_100737, NM(341), SITE(158349)))))); }))); }));
}
// function 149176
Value w17521(const Call& c) { Globals& G = *now_; (void)c;     Value e_100759 = c[0]; 
return Value(({ double t248010 = ({ double t248007 = ({ Value t248005 = ({ const Value t248002 = e_100759; ({ const Value t248003[] = {Value(140.0), Value(300.0)}; invoke(t248002, NM(411), SITE(158433), t248003, uint32_t(2)); }); }); (num(t248005) * num(({ Value t248004 = get(e_100759, NM(341), SITE(158434)); add(t248004, Value((0.7 * num(get(e_100759, NM(3740), SITE(158435)))))); }))); }); (t248007 * num(({ const Value t248006[] = {get(e_100759, NM(129), SITE(158436)), Value(12.0), Value(18.0)}; call(G.up4_4734, undefined, t248006, uint32_t(3)); }))); }); (t248010 * num(({ const Value t248008 = e_100759; ({ const Value t248009[] = {TX(14127), TX(56), TX(212), TX(1879)}; invoke(t248008, NM(53), SITE(158437), t248009, uint32_t(4)); }); }))); }));
}
// guests 150188
Value w17657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_101237 = c[0]; Value state4_101238 = c[1]; 
if (truthy(({ const Value t249883 = get(self, NM(944), SITE(160146)); truthy(t249883) ? t249883 : Value(less(get(self, NM(212), SITE(160147)), Value(0.1), 0)); }))) {
{
(void)({ const Value t249884 = get(self, NM(1417), SITE(160148)); invoke(t249884, NM(193), SITE(160149), nullptr, uint32_t(0)); });
(void)({ const Value t249885 = null; set(self, NM(119), t249885, SITE(160150)); t249885; });
return undefined;
}
}
if (truthy(list5_101237)) {
{
for (Walk t249886(list5_101237); t249886.next();) { Value g_101244 = t249886.now();
{
Box* q2_101245 = box(({ const Value t249887 = get(self, NM(1417), SITE(160151)); ({ const Value t249888[] = {g_101244}; invoke(t249887, NM(191), SITE(160152), t249888, uint32_t(1)); }); }));
if (!truthy(q2_101245->v)) {
(void)({ const Value t249889 = get(self, NM(1417), SITE(160153)); ({ const Value t249890[] = {g_101244, (q2_101245->v = made(SHAPE(2386), {Value((less(({ const Value t249891 = self; invoke(t249891, NM(1295), SITE(160154), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t249892 = self; invoke(t249892, NM(1295), SITE(160155), nullptr, uint32_t(0)); }))))}))}; invoke(t249889, NM(194), SITE(160156), t249890, uint32_t(2)); }); });
}
Value C7_101246 = Value(function(w17658, "C7", 3, {Value(reinterpret_cast<uint64_t>(q2_101245), 0), self}, 2));
if (((!truthy(get(q2_101245->v, NM(447), SITE(160157))) && less(get(g_101244, NM(182), SITE(160158)), Value(9.0), 0)) && less(get(g_101244, NM(147), SITE(160159)), Value(0.0), 0))) {
{
(void)({ const bool t249893 = true; set(q2_101245->v, NM(447), Value(t249893), SITE(160160)); t249893; });
(void)({ const Value t249894[] = {TX(4790), Value(0.0), Value((-13.0))}; call(C7_101246, undefined, t249894, uint32_t(3)); });
}
}
if (truthy(get(g_101244, NM(2052), SITE(160161)))) {
(void)({ Value t249899 = q2_101245->v; ({ const bool t249898 = ({ Value t249897 = q2_101245->v; ({ const bool t249896 = ({ const bool t249895 = true; set(q2_101245->v, NM(879), Value(t249895), SITE(160162)); t249895; }); set(t249897, NM(377), Value(t249896), SITE(160163)); t249896; }); }); set(t249899, NM(951), Value(t249898), SITE(160164)); t249898; }); });
}
if (((!truthy(get(q2_101245->v, NM(951), SITE(160165))) && less(get(g_101244, NM(147), SITE(160166)), Value(0.6), 1)) && !truthy(get(g_101244, NM(955), SITE(160167))))) {
{
(void)({ const bool t249900 = true; set(q2_101245->v, NM(951), Value(t249900), SITE(160168)); t249900; });
(void)({ const Value t249901[] = {TX(1182), Value(0.0), Value((-14.0))}; call(C7_101246, undefined, t249901, uint32_t(3)); });
(void)({ const Value t249902[] = {(less(({ const Value t249903 = self; invoke(t249903, NM(1295), SITE(160169), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1121) : TX(1220)), add(Value(1.4), ({ const Value t249904 = self; invoke(t249904, NM(1295), SITE(160170), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C7_101246, undefined, t249902, uint32_t(3)); });
}
}
if (truthy(({ const Value t249908 = ({ const Value t249907 = ({ const Value t249905 = get(q2_101245->v, NM(951), SITE(160171)); !truthy(t249905) ? t249905 : Value(!truthy(get(q2_101245->v, NM(377), SITE(160172)))); }); !truthy(t249907) ? t249907 : Value(({ Value t249906 = get(g_101244, NM(147), SITE(160173)); less(t249906, add(Value(24.0), get(q2_101245->v, NM(232), SITE(160174))), 1); })); }); !truthy(t249908) ? t249908 : Value(!truthy(get(g_101244, NM(955), SITE(160175)))); }))) {
{
(void)({ const bool t249909 = true; set(q2_101245->v, NM(377), Value(t249909), SITE(160176)); t249909; });
if (less(({ const Value t249910 = self; invoke(t249910, NM(1295), SITE(160177), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t249911 = self; ({ const Value t249912[] = {TX(1191), Value(0.0), Value((-20.0)), made(SHAPE(2334), {Value(0.5), Value(0.3)})}; invoke(t249911, NM(3698), SITE(160178), t249912, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t249913 = !truthy(get(q2_101245->v, NM(879), SITE(160179))); !t249913 ? Value(t249913) : get(g_101244, NM(955), SITE(160180)); }))) {
{
(void)({ const bool t249914 = true; set(q2_101245->v, NM(879), Value(t249914), SITE(160181)); t249914; });
(void)({ const Value t249915[] = {(less(({ const Value t249916 = self; invoke(t249916, NM(1295), SITE(160182), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1121) : TX(1220)), Value(0.0), Value((-12.0))}; call(C7_101246, undefined, t249915, uint32_t(3)); });
(void)({ const Value t249917[] = {TX(1199), Value(0.9), Value((-14.0))}; call(C7_101246, undefined, t249917, uint32_t(3)); });
(void)({ const Value t249918[] = {TX(4767), Value(2.6), Value((-14.0))}; call(C7_101246, undefined, t249918, uint32_t(3)); });
}
}
}
}
for (Walk t249919(({ const Value t249920 = get(self, NM(1417), SITE(160183)); invoke(t249920, NM(458), SITE(160184), nullptr, uint32_t(0)); })); t249919.next();) { Value g_101250 = t249919.now();
if (!truthy(({ const Value t249921 = list5_101237; ({ const Value t249922[] = {g_101250}; invoke(t249921, NM(292), SITE(160185), t249922, uint32_t(1)); }); }))) {
(void)({ const Value t249923 = get(self, NM(1417), SITE(160186)); ({ const Value t249924[] = {g_101250}; invoke(t249923, NM(516), SITE(160187), t249924, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_101239 = (equal(state4_101238, TX(696)) || equal(state4_101238, TX(697)));
if ((busy3_101239 && !truthy(get(self, NM(119), SITE(160188))))) {
(void)({ const Value t249927 = made(SHAPE(2387), {({ Value t249926 = add(get(self, NM(147), SITE(160189)), Value(6.0)); add(t249926, Value((6.0 * num(({ const Value t249925 = self; invoke(t249925, NM(1295), SITE(160190), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(119), t249927, SITE(160191)); t249927; });
}
Value o_101240 = get(self, NM(119), SITE(160192));
if ((((!truthy(o_101240) || !busy3_101239) || ({ Value t249928 = get(self, NM(147), SITE(160193)); less(t249928, get(o_101240, NM(514), SITE(160194)), 0); })) || less(get(o_101240, NM(140), SITE(160195)), Value(3.0), 1))) {
return undefined;
}
({ const Value t249929 = o_101240; const Value t249931 = get(t249929, NM(140), SITE(160196)); const double t249932 = (num(t249931) + 1.0); set(t249929, NM(140), Value(t249932), SITE(160197)); t249932; });
(void)({ const Value t249935 = ({ Value t249934 = add(get(self, NM(147), SITE(160198)), Value(16.0)); add(t249934, Value((30.0 * num(({ const Value t249933 = self; invoke(t249933, NM(1295), SITE(160199), nullptr, uint32_t(0)); }))))); }); set(o_101240, NM(514), t249935, SITE(160200)); t249935; });
double side7_101241 = (less(({ const Value t249936 = self; invoke(t249936, NM(1295), SITE(160201), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C6_101242 = Value(function(w17659, "C6", 3, {Value(side7_101241), self}, 2)); double stay_101243 = (18.0 + (40.0 * num(({ const Value t249937 = self; invoke(t249937, NM(1295), SITE(160202), nullptr, uint32_t(0)); }))));
(void)({ const Value t249938[] = {TX(4790), Value(0.0), Value((-13.0))}; call(C6_101242, undefined, t249938, uint32_t(3)); });
(void)({ const Value t249939[] = {TX(1182), Value(6.6), Value((-14.0))}; call(C6_101242, undefined, t249939, uint32_t(3)); });
(void)({ const Value t249940[] = {TX(1121), Value(8.4), Value((-12.0))}; call(C6_101242, undefined, t249940, uint32_t(3)); });
if (less(({ const Value t249941 = self; invoke(t249941, NM(1295), SITE(160203), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t249942 = self; ({ const Value t249943[] = {TX(1191), Value(14.0), Value((-20.0)), made(SHAPE(2388), {Value(0.5), Value(0.3), TX(3359)})}; invoke(t249942, NM(3698), SITE(160204), t249943, uint32_t(4)); }); });
}
(void)({ const Value t249944[] = {TX(1220), Value(stay_101243), Value((-12.0))}; call(C6_101242, undefined, t249944, uint32_t(3)); });
(void)({ const Value t249945[] = {TX(1199), Value((stay_101243 + 0.9)), Value((-14.0))}; call(C6_101242, undefined, t249945, uint32_t(3)); });
(void)({ const Value t249946[] = {TX(4767), Value((stay_101243 + 2.6)), Value((-14.0))}; call(C6_101242, undefined, t249946, uint32_t(3)); });
return undefined;
}
// function 151364
Value w17796(const Call& c) { (void)c;   const Value c2_101776 = c.fn->held_()[0];  Value q3_101778 = c[0]; 
return Value(({ Value t251691 = get(q3_101778, NM(64), SITE(161842)); equal(t251691, get(c2_101776, NM(64), SITE(161843))); }));
}
// function 151698
Value w17877(const Call& c) { (void)c;   const Value d_101973 = c.fn->held_()[0];  Value n3_101974 = c[0]; Value q2_101975 = c[1]; 
return Value((((num(n3_101974) * num(element(get(d_101973, NM(0), SITE(162234)), q2_101975))) * M_PI) / 30000.0));
}
// draw 152714
Value w17939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102409 = c[0]; Value light5_102410 = c[1]; 
if (!truthy(get(get(self, NM(77), SITE(163337)), NM(7), SITE(163338)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(1987), SITE(163339)))) {
(void)({ Value t253546; t253546 = ({ const Value t253548 = ({ const Value t253547 = get(G.CHIP_43, NM(298), SITE(163340)); if (t253547.none()) goto L253545; get(t253547, NM(2253), SITE(163341)); }); if (t253548.none()) goto L253545; ({ const Value t253549[] = {Value(false)}; invoke(t253548, NM(2469), SITE(163342), t253549, uint32_t(1)); }); }); L253545: t253546; });
}
(void)({ Value t253551; t253551 = ({ const Value t253552 = get(self, NM(77), SITE(163343)); const Value t253553 = get(t253552, NM(2469), SITE(163344)); if (t253553.none()) goto L253550; ({ const Value t253554[] = {get(G.CHIP_43, NM(1987), SITE(163345))}; call(t253553, t253552, t253554, uint32_t(1)); }); }); L253550: t253551; });
{ Finally fin_253555([&] {
(void)({ Value t253557; t253557 = ({ const Value t253558 = get(self, NM(77), SITE(163346)); const Value t253559 = get(t253558, NM(75), SITE(163347)); if (t253559.none()) goto L253556; call(t253559, t253558, nullptr, uint32_t(0)); }); L253556: t253557; });
});
{
(void)({ const Value t253560 = self; ({ const Value t253561[] = {t_102409, light5_102410}; invoke(t253560, NM(282), SITE(163348), t253561, uint32_t(2)); }); });
}
}
return undefined;
}
// function 153497
Value w18044(const Call& c) { (void)c;   const Value f3_102983 = c.fn->held_()[0];  Value v_102986 = c[0]; Value i_102987 = c[1]; 
return Value(Jmin(250.0, (num(v_102986) * num(element(f3_102983, i_102987)))));
}
// function 154373
Value w18118(const Call& c) { (void)c;   const Value s0_103371 = c.fn->held_()[0]; const Value type_103368 = c.fn->held_()[1];  Value i_103378 = c[0]; 
return Value((({ Value t256075 = get(i_103378, NM(77), SITE(165643)); less(t256075, Value((num(s0_103371) - 400.0)), 1); }) && ((equal(get(i_103378, NM(56), SITE(165644)), TX(359)) || equal(get(i_103378, NM(56), SITE(165645)), TX(56))) || (equal(type_103368, TX(536)) && equal(get(i_103378, NM(56), SITE(165646)), TX(47))))));
}
// resting 154622
Value w18149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t256353; t256353 = ({ const Value t256354 = get(self, NM(457), SITE(166053)); if (t256354.none()) goto L256352; get(t256354, NM(538), SITE(166054)); }); L256352: t256353; }), TX(41)));
}
// word_ 154920
Value w18174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103547 = c[0]; 
Value f3_103548 = get(self, NM(457), SITE(166672)); Value d_103549 = Value(function(w18175, "d", 1, {}, 2)); bool full_103550 = ({ Value t256896 = get(t_103547, NM(2434), SITE(166673)); less(t256896, Value((num(({ const Value t256895 = get(self, NM(3602), SITE(166674)); invoke(t256895, NM(536), SITE(166675), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_103551 = add(({ const Value t256897 = get(f3_103548, NM(914), SITE(166676)); !t256897.none() ? t256897 : Value(0.0); }), Value(1.0));
Value self2_103553 = ({ const bool t256901 = !!truthy(({ Value t256899; t256899 = ({ const Value t256900 = get(self, NM(3892), SITE(166677)); if (t256900.none()) goto L256898; get(t256900, NM(122), SITE(166678)); }); L256898: t256899; })); !t256901 ? Value(t256901) : get(get(self, NM(914), SITE(166679)), NM(447), SITE(166680)); }); bool quiet4_103554 = equal(({ Value t256903; t256903 = ({ const Value t256905 = get(({ const Value t256904 = get(self, NM(3602), SITE(166681)); invoke(t256904, NM(3885), SITE(166682), nullptr, uint32_t(0)); }), NM(2383), SITE(166683)); if (t256905.none()) goto L256902; get(t256905, NM(104), SITE(166684)); }); L256902: t256903; }), Value(2.0));
if (truthy(({ const Value t256909 = ({ const Value t256908 = ({ const Value t256907 = ({ const Value t256906 = self2_103553; !truthy(t256906) ? t256906 : Value(!equal(get(f3_103548, NM(538), SITE(166685)), TX(41))); }); !truthy(t256907) ? t256907 : Value(!equal(get(f3_103548, NM(538), SITE(166686)), TX(696))); }); !truthy(t256908) ? t256908 : Value(!equal(get(f3_103548, NM(538), SITE(166687)), TX(697))); }); !truthy(t256909) ? t256909 : Value((std::fabs(num(get(t_103547, NM(1891), SITE(166688)))) > 0.5)); }))) {
return (quiet4_103554 ? null : listed({(less(get(({ const Value t256910 = get(self, NM(3602), SITE(166689)); invoke(t256910, NM(3885), SITE(166690), nullptr, uint32_t(0)); }), NM(1927), SITE(166691)), Value(0.05), 1) ? TX(14365) : TX(14366)), TX(2831)}));
}
{
Value w_103561 = ({ const Value t256915 = ({ const bool t256911 = !truthy(get(self, NM(951), SITE(166692))); !t256911 ? Value(t256911) : get(self, NM(144), SITE(166693)); }); !truthy(t256915) ? t256915 : ({ const Value t256913 = get(get(({ const Value t256912[] = {get(self, NM(144), SITE(166694))}; call(G.liveOf_1929, undefined, t256912, uint32_t(1)); }), NM(613), SITE(166695)), NM(579), SITE(166696)); ({ const Value t256914[] = {d_103549, (truthy(get(self, NM(1750), SITE(166698))) ? (truthy(get(self, NM(2458), SITE(166697))) ? TX(12) : TX(9)) : TX(2))}; invoke(t256913, NM(1540), SITE(166699), t256914, uint32_t(2)); }); }); });
if (truthy(w_103561)) {
return w_103561;
}
}
bool rest5_103555 = equal(({ Value t256917; t256917 = ({ const Value t256918 = get(f3_103548, NM(540), SITE(166700)); if (t256918.none()) goto L256916; get(t256918, NM(56), SITE(166701)); }); L256916: t256917; }), TX(41)); bool low__103556 = less(get(t_103547, NM(2444), SITE(166702)), Value(30.0), 0);
if (truthy(get(self, NM(951), SITE(166703)))) {
return (equal(get(get(self, NM(951), SITE(166709)), NM(56), SITE(166710)), TX(707)) ? listed({TX(14367), TX(2)}) : (truthy(get(get(self, NM(951), SITE(166707)), NM(988), SITE(166708))) ? listed({glue({TX(14368), (truthy(get(({ const Value t256919 = get(self, NM(3602), SITE(166704)); invoke(t256919, NM(3885), SITE(166705), nullptr, uint32_t(0)); }), NM(1799), SITE(166706))) ? TX(1279) : TX(2570))}), TX(2)}) : listed({TX(14369), TX(2831)})));
}
if ((rest5_103555 && !equal(get(f3_103548, NM(538), SITE(166711)), TX(226)))) {
{
if (equal(get(f3_103548, NM(538), SITE(166712)), TX(41))) {
return listed({TX(14370), TX(2831)});
}
if (equal(get(f3_103548, NM(538), SITE(166713)), TX(26))) {
return ((less(get(f3_103548, NM(3862), SITE(166718)), Value((-3.0)), 0) && less(get(t_103547, NM(1891), SITE(166719)), Value(12.0), 1)) ? null : (less(get(f3_103548, NM(3862), SITE(166717)), Value(0.0), 1) ? listed({glue({TX(14371), f18176(get(f3_103548, NM(3862), SITE(166714)))}), TX(2831)}) : (less(get(f3_103548, NM(3862), SITE(166716)), Value((-3.0)), 0) ? listed({glue({TX(14372), f18176(get(f3_103548, NM(3862), SITE(166715))), TX(14373)}), TX(5008)}) : listed({TX(14374), TX(2831)}))));
}
if (equal(get(f3_103548, NM(538), SITE(166720)), TX(2793))) {
return listed({TX(14354), TX(2831)});
}
if ((equal(get(f3_103548, NM(538), SITE(166721)), TX(14086)) && less(get(t_103547, NM(1891), SITE(166722)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t256920 = get(self, NM(3602), SITE(166723)); invoke(t256920, NM(3885), SITE(166724), nullptr, uint32_t(0)); }), NM(1799), SITE(166725))) ? TX(14375) : TX(14376)), TX(2)});
}
if (truthy(({ const Value t256921 = get(get(self, NM(914), SITE(166726)), NM(447), SITE(166727)); truthy(t256921) ? t256921 : Value(less(get(f3_103548, NM(3862), SITE(166728)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(914), SITE(166729)), NM(380), SITE(166730)))) {
return null;
}
if ((((less(get(t_103547, NM(2434), SITE(166731)), Value(0.0), 1) && !low__103556) && !truthy(({ Value t256923; t256923 = ({ const Value t256924 = get(get(self, NM(144), SITE(166732)), NM(1416), SITE(166733)); if (t256924.none()) goto L256922; ({ const Value t256925[] = {get(self, NM(1806), SITE(166734)), d_103549}; invoke(t256924, NM(1540), SITE(166735), t256925, uint32_t(2)); }); }); L256922: t256923; }))) && (equal(get(f3_103548, NM(538), SITE(166736)), TX(228)) || equal(get(f3_103548, NM(538), SITE(166737)), TX(229))))) {
return listed({glue({TX(14377), (less(get(f3_103548, NM(3862), SITE(166739)), Value(15.0), 0) ? TX(4580) : f18175(get(f3_103548, NM(3862), SITE(166738)))), TX(14378)}), TX(2)});
}
}
}
if ((rest5_103555 && !equal(get(f3_103548, NM(538), SITE(166740)), TX(226)))) {
{
if (less(get(t_103547, NM(2434), SITE(166741)), Value(0.0), 2)) {
return (less(get(t_103547, NM(1891), SITE(166742)), Value(2.0), 0) ? listed({TX(14379), TX(2799)}) : listed({TX(14380), TX(2799)}));
}
Value h4_103562 = ({ Value t256927; t256927 = ({ const Value t256928 = get(get(self, NM(144), SITE(166743)), NM(1416), SITE(166744)); if (t256928.none()) goto L256926; ({ const Value t256929[] = {get(self, NM(1806), SITE(166745)), d_103549}; invoke(t256928, NM(1540), SITE(166746), t256929, uint32_t(2)); }); }); L256926: t256927; });
if (truthy(h4_103562)) {
return h4_103562;
}
if (low__103556) {
return ({ const Value t256930 = self; ({ const Value t256931[] = {d_103549}; invoke(t256930, NM(3902), SITE(166747), t256931, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t256933 = ({ const Value t256932 = get(get(self, NM(914), SITE(166748)), NM(380), SITE(166749)); !truthy(t256932) ? t256932 : Value(!truthy(get(get(self, NM(914), SITE(166750)), NM(447), SITE(166751)))); }); !truthy(t256933) ? t256933 : Value((equal(get(f3_103548, NM(538), SITE(166752)), TX(228)) || equal(get(f3_103548, NM(538), SITE(166753)), TX(229)))); }))) {
return null;
}
if (equal(get(f3_103548, NM(538), SITE(166754)), TX(695))) {
return listed({TX(14381), TX(2831)});
}
if (truthy(({ const Value t256939 = ({ const bool t256934 = equal(get(f3_103548, NM(538), SITE(166755)), TX(26)); !t256934 ? Value(t256934) : get(get(self, NM(914), SITE(166756)), NM(447), SITE(166757)); }); !truthy(t256939) ? t256939 : ({ Value t256936; t256936 = ({ const Value t256938 = get(({ const Value t256937 = get(self, NM(3602), SITE(166758)); invoke(t256937, NM(3885), SITE(166759), nullptr, uint32_t(0)); }), NM(2383), SITE(166760)); if (t256938.none()) goto L256935; get(t256938, NM(914), SITE(166761)); }); L256935: t256936; }); }))) {
return (less(get(f3_103548, NM(3862), SITE(166765)), Value(1.5), 1) ? listed({glue({TX(14382), n3_103551, TX(3517), f18176(get(f3_103548, NM(3862), SITE(166762)))}), TX(2831)}) : (less(get(f3_103548, NM(3862), SITE(166764)), Value((-1.5)), 0) ? listed({glue({TX(14372), f18176(get(f3_103548, NM(3862), SITE(166763))), TX(14383), n3_103551}), TX(5008)}) : listed({glue({TX(14384), n3_103551}), TX(2831)})));
}
if (equal(get(f3_103548, NM(538), SITE(166766)), TX(2793))) {
return listed({TX(14355), TX(2831)});
}
if (truthy(({ const bool t256941 = equal(get(f3_103548, NM(538), SITE(166767)), TX(697)); t256941 ? Value(t256941) : ({ const bool t256940 = equal(get(f3_103548, NM(538), SITE(166768)), TX(227)); !t256940 ? Value(t256940) : get(self, NM(3882), SITE(166769)); }); }))) {
return listed({TX(14385), TX(2831)});
}
double flown_103557 = ({ Value t256945 = ({ const Value t256942 = get(self, NM(2165), SITE(166770)); truthy(t256942) ? t256942 : Value(0.0); }); Jmin(num(t256945), ({ Value t256944 = get(t_103547, NM(2434), SITE(166771)); (num(t256944) - num(({ const Value t256943 = get(self, NM(2806), SITE(166772)); !t256943.none() ? t256943 : get(t_103547, NM(2434), SITE(166773)); }))); })); });
if (truthy(({ const bool t256947 = equal(get(f3_103548, NM(538), SITE(166774)), TX(696)); t256947 ? Value(t256947) : ({ const bool t256946 = equal(get(f3_103548, NM(538), SITE(166775)), TX(227)); !t256946 ? Value(t256946) : get(get(self, NM(914), SITE(166776)), NM(447), SITE(166777)); }); }))) {
return ((flown_103557 < 1.0) ? listed({TX(5094), TX(2831)}) : listed({glue({({ const Value t256948 = G.U_21; ({ const Value t256949[] = {TX(5031), Value(flown_103557)}; invoke(t256948, NM(77), SITE(166778), t256949, uint32_t(2)); }); }), TX(13939)}), TX(2831)}));
}
if ((equal(get(f3_103548, NM(538), SITE(166779)), TX(14086)) && less(get(t_103547, NM(1891), SITE(166780)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t256950 = get(self, NM(3602), SITE(166781)); invoke(t256950, NM(3885), SITE(166782), nullptr, uint32_t(0)); }), NM(1799), SITE(166783))) ? TX(14375) : TX(14376)), TX(2)});
}
if (less(get(t_103547, NM(2434), SITE(166784)), Value(0.0), 2)) {
return (less(get(t_103547, NM(1891), SITE(166785)), Value(2.0), 0) ? listed({TX(14379), TX(2799)}) : listed({TX(14380), TX(2799)}));
}
{
Value h4_103563 = ({ Value t256952; t256952 = ({ const Value t256953 = get(get(self, NM(144), SITE(166786)), NM(1416), SITE(166787)); if (t256953.none()) goto L256951; ({ const Value t256954[] = {get(self, NM(1806), SITE(166788)), d_103549}; invoke(t256953, NM(1540), SITE(166789), t256954, uint32_t(2)); }); }); L256951: t256952; });
if (truthy(h4_103563)) {
return h4_103563;
}
Value l_103564 = ({ Value t256956; t256956 = ({ const Value t256957 = get(get(self, NM(144), SITE(166790)), NM(78), SITE(166791)); const Value t256958 = get(t256957, NM(3903), SITE(166792)); if (t256958.none()) goto L256955; ({ const Value t256959[] = {get(self, NM(144), SITE(166793)), get(self, NM(1806), SITE(166794))}; call(t256958, t256957, t256959, uint32_t(2)); }); }); L256955: t256956; });
if (truthy(l_103564)) {
return listed({l_103564, TX(2)});
}
}
if (full_103550) {
return null;
}
bool low9_103558 = less(get(t_103547, NM(2444), SITE(166795)), Value(30.0), 0);
if (truthy(({ const Value t256964 = ({ Value t256961; t256961 = ({ const Value t256963 = get(({ const Value t256962 = get(self, NM(3602), SITE(166796)); invoke(t256962, NM(3885), SITE(166797), nullptr, uint32_t(0)); }), NM(2383), SITE(166798)); if (t256963.none()) goto L256960; get(t256963, NM(914), SITE(166799)); }); L256960: t256961; }); !truthy(t256964) ? t256964 : Value((equal(get(f3_103548, NM(538), SITE(166800)), TX(228)) || equal(get(f3_103548, NM(538), SITE(166801)), TX(229)))); }))) {
return listed({glue({TX(14386), (less(get(f3_103548, NM(3862), SITE(166803)), Value(15.0), 0) ? TX(4580) : f18175(get(f3_103548, NM(3862), SITE(166802)))), TX(14387), (truthy(get(self, NM(1750), SITE(166805))) ? glue({TX(14388), (truthy(get(self, NM(2458), SITE(166804))) ? TX(12) : TX(9))}) : TX(2))}), (low9_103558 ? TX(5008) : TX(2))});
}
if (((equal(get(f3_103548, NM(538), SITE(166806)), TX(228)) || equal(get(f3_103548, NM(538), SITE(166807)), TX(26))) || equal(get(f3_103548, NM(538), SITE(166808)), TX(227)))) {
return (truthy(get(get(self, NM(914), SITE(166814)), NM(447), SITE(166815))) ? (full_103550 ? null : listed({TX(14355), TX(2831)})) : (equal(get(f3_103548, NM(538), SITE(166813)), TX(228)) ? listed({glue({TX(14386), (less(get(f3_103548, NM(3862), SITE(166810)), Value(15.0), 0) ? TX(4580) : f18175(get(f3_103548, NM(3862), SITE(166809)))), TX(14387), (truthy(get(self, NM(1750), SITE(166812))) ? glue({TX(14388), (truthy(get(self, NM(2458), SITE(166811))) ? TX(12) : TX(9))}) : TX(2))}), (low9_103558 ? TX(5008) : TX(2))}) : null));
}
if (equal(get(f3_103548, NM(538), SITE(166816)), TX(229))) {
return listed({glue({TX(14386), (less(get(f3_103548, NM(3862), SITE(166818)), Value(15.0), 0) ? TX(4580) : f18175(get(f3_103548, NM(3862), SITE(166817)))), TX(14387), (truthy(get(self, NM(1750), SITE(166820))) ? glue({TX(14388), (truthy(get(self, NM(2458), SITE(166819))) ? TX(12) : TX(9))}) : TX(2))}), (low9_103558 ? TX(5008) : TX(2))});
}
if (low9_103558) {
return ({ const Value t256965 = self; ({ const Value t256966[] = {d_103549}; invoke(t256965, NM(3902), SITE(166821), t256966, uint32_t(1)); }); });
}
return null;
}
// m3 154922
Value f18176(Value q2_103560) { Globals& G = *now_; 
return (less(get(G.U_21, NM(158), SITE(166825)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_103560)) * 3.2808)))), TX(1889)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_103560))))), TX(1809)));
}
// function 155712
Value w18261(const Call& c) { (void)c;      
return TX(14470);
}
// lines 157388
Value w18425(const Call& c) { (void)c;     Value x_104406 = c[0]; 
return listed({listed({TX(2), TX(14751)}), listed({TX(14752), (({ Value t259118 = get(get(get(x_104406, NM(77), SITE(168925)), NM(1977), SITE(168926)), NM(989), SITE(168927)); less(t259118, get(get(get(x_104406, NM(77), SITE(168928)), NM(1977), SITE(168929)), NM(2071), SITE(168930)), 1); }) ? TX(14753) : TX(14754)), TX(14755)}), listed({TX(14756), TX(14757), TX(4801)}), listed({TX(14752), TX(14758), TX(14755)}), listed({TX(1446), TX(661)}), listed({TX(2), TX(14759)}), listed({TX(14756), TX(14760), TX(14761)}), listed({TX(1446), TX(14762)}), listed({TX(2), TX(14763)}), listed({TX(14752), TX(14764), TX(14765)})});
}
// act 157615
Value w18494(const Call& c) { (void)c;     Value x_104466 = c[0]; Value k_104467 = c[1]; 
(void)({ const double t259158 = 1.0; set(get(x_104466, NM(196), SITE(168995)), NM(2067), Value(t259158), SITE(168996)); t259158; });
if (equal(k_104467, TX(14098))) {
(void)({ const double t259159 = 1.0; set(get(x_104466, NM(196), SITE(168997)), NM(2065), Value(t259159), SITE(168998)); t259159; });
}
return undefined;
}
// none 157655
Value w18512(const Call& c) { (void)c;      
return TX(15086);
}
// then 157727
Value w18532(const Call& c) { (void)c;     Value x_104499 = c[0]; Value k_104500 = c[1]; 
return (equal(k_104500, TX(3009)) ? listed({listed({TX(2930), TX(15189), TX(2426)})}) : (equal(k_104500, TX(3008)) ? listed({listed({TX(2497), TX(15190), TX(2099)}), listed({TX(14752), TX(15191), TX(15192)})}) : (equal(k_104500, TX(2441)) ? listed({listed({TX(2497), TX(15193), TX(202)}), listed({TX(14752), TX(15194), TX(15195)})}) : listed({listed({TX(2497), TX(15196), TX(14601)}), listed({TX(2), TX(15197)})}))));
}
// ask 157905
Value w18572(const Call& c) { (void)c;     Value x_104546 = c[0]; 
return (truthy(get(get(x_104546, NM(196), SITE(169104)), NM(1793), SITE(169105))) ? listed({TX(15365), listed({listed({TX(15366), TX(15367), TX(15368)}), listed({TX(2913), TX(15369), TX(14804)})})}) : null);
}
// tease 157928
Value w18578(const Call& c) { (void)c;      
return TX(15381);
}
// tyres 159663
Value w18955(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105132 = c[0]; Value id_105133 = c[1]; Value kind3_105134 = c[2]; 
(void)({ const Value t260421[] = {s2_105132}; call(G.free2_5129, undefined, t260421, uint32_t(1)); });
Value c2_105135 = ({ const Value t260422[] = {s2_105132, id_105133}; call(G.own8_5056, undefined, t260422, uint32_t(2)); }); Value t_105136 = element(G.TYRES2_4971, kind3_105134); Value p_105137 = ({ const Value t260423[] = {get(c2_105135, NM(135), SITE(170073)), kind3_105134, get(get(c2_105135, NM(560), SITE(170074)), NM(314), SITE(170075))}; call(G.tyrePrice_5134, undefined, t260423, uint32_t(3)); });
(void)({ const Value t260424[] = {({ const Value t260428 = c2_105135; !truthy(t260428) ? t260428 : ({ const Value t260426 = ({ const Value t260425[] = {get(c2_105135, NM(135), SITE(170076))}; call(G.kindsFor_4973, undefined, t260425, uint32_t(1)); }); ({ const Value t260427[] = {kind3_105134}; invoke(t260426, NM(292), SITE(170077), t260427, uint32_t(1)); }); }); }), TX(15695)}; call(G.need2_5128, undefined, t260424, uint32_t(2)); });
(void)({ const Value t260429[] = {s2_105132, p_105137}; call(G.cash_5131, undefined, t260429, uint32_t(2)); });
(void)f5281(s2_105132, Value((-num(p_105137))), TX(3138));
if (less(get(get(c2_105135, NM(1745), SITE(170078)), NM(12), SITE(170079)), Value(12.0), 1)) {
(void)({ const Value t260433 = ({ const Value t260431 = ({ Arr* t260430 = array(2); spread(t260430, get(c2_105135, NM(893), SITE(170080))); t260430->push(get(c2_105135, NM(1745), SITE(170081))); Value{t260430}; }); ({ const Value t260432[] = {Value((-2.0))}; invoke(t260431, NM(226), SITE(170082), t260432, uint32_t(1)); }); }); set(c2_105135, NM(893), t260433, SITE(170083)); t260433; });
}
(void)({ const Value t260434 = made(SHAPE(794), {kind3_105134, Value(100.0)}); set(c2_105135, NM(1745), t260434, SITE(170084)); t260434; });
return undefined;
}
// final 159737
Value w18962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105165 = c[0]; Value id_105166 = c[1]; Value fd_105167 = c[2]; Value t260534 = c[3]; if (t260534.undef()) t260534 = TX(2925); Value who4_105168 = t260534; 
(void)({ const Value t260535[] = {s2_105165}; call(G.free2_5129, undefined, t260535, uint32_t(1)); });
Value c2_105169 = ({ const Value t260536[] = {s2_105165, id_105166}; call(G.own8_5056, undefined, t260536, uint32_t(2)); }); Value p_105170 = ({ const Value t260537[] = {({ Value t260539; t260539 = ({ const Value t260540 = c2_105169; if (t260540.none()) goto L260538; get(t260540, NM(135), SITE(170146)); }); L260538: t260539; }), who4_105168}; call(G.finalPrice_5135, undefined, t260537, uint32_t(2)); });
(void)({ const Value t260541[] = {({ const Value t260550 = ({ const Value t260548 = ({ const Value t260545 = ({ const Value t260542 = c2_105169; !truthy(t260542) ? t260542 : Value(!truthy(get(c2_105169, NM(1979), SITE(170147)))); }); !truthy(t260545) ? t260545 : Value(({ Value t260544 = get(c2_105169, NM(951), SITE(170148)); less(t260544, ({ const Value t260543[] = {s2_105165}; call(G.stamp2_5055, undefined, t260543, uint32_t(1)); }), 2); })); }); !truthy(t260548) ? t260548 : ({ const Value t260546 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t260547[] = {Value(num(fd_105167))}; invoke(t260546, NM(292), SITE(170149), t260547, uint32_t(1)); }); }); }); !truthy(t260550) ? t260550 : Value(({ Value t260549 = get(c2_105169, NM(1986), SITE(170150)); !equal(t260549, Value(num(fd_105167))); })); }), TX(15712)}; call(G.need2_5128, undefined, t260541, uint32_t(2)); });
(void)({ const Value t260551[] = {s2_105165, p_105170}; call(G.cash_5131, undefined, t260551, uint32_t(2)); });
if (equal(who4_105168, TX(2925))) {
(void)({ const Value t260552[] = {s2_105165}; call(G.evening_5130, undefined, t260552, uint32_t(1)); });
}
(void)({ double t260553 = (-num(p_105170)); f5281(s2_105165, Value(t260553), (equal(who4_105168, TX(2925)) ? TX(2964) : TX(2976))); });
(void)({ const double t260554 = num(fd_105167); set(c2_105169, NM(1986), Value(t260554), SITE(170151)); t260554; });
return undefined;
}
// weekly 160219
Value w19026(const Call& c) { Globals& G = *now_; (void)c;     Value l_105326 = c[0]; 
return ({ const Value t261208 = get(l_105326, NM(1965), SITE(170675)); truthy(t261208) ? t261208 : ({ const Value t261207[] = {Value(Jround((num(get(l_105326, NM(1226), SITE(170676))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp31_4937, undefined, t261207, uint32_t(3)); }); });
}
// function 160459
Value w19050(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_105370 = num(c.fn->held_()[0]);  Value i2_105373 = c[0]; 
return ({ const Value t261308 = ({ const Value t261307 = element(G.T4_4957, i2_105373); !truthy(t261307) ? t261307 : Value(((num(element(get(element(G.T4_4957, i2_105373), NM(1922), SITE(170760)), 2.0)) / mine5_105370) > 0.9)); }); !truthy(t261308) ? t261308 : Value(((num(element(get(element(G.T4_4957, i2_105373), NM(1922), SITE(170761)), 2.0)) / mine5_105370) < 1.3)); });
}
// RANK 161263
Value w19074(const Call& c) { (void)c;     Value q2_105427 = c[0]; 
return (truthy(get(q2_105427, NM(1474), SITE(170859))) ? Value(3.0) : (equal(get(q2_105427, NM(208), SITE(170858)), TX(3271)) ? Value(12.0) : (truthy(get(q2_105427, NM(251), SITE(170857))) ? Value(9.0) : ({ const Value t261413 = ({ Value t261412 = made(SHAPE(2549), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t261412, get(q2_105427, NM(56), SITE(170856))); }); !t261413.none() ? t261413 : Value(0.0); }))));
}
// ch 161329
Value w19087(const Call& c) { (void)c;     Value label2_105452 = c[0]; Value d_105453 = c[1]; Value t261460 = c[2]; if (t261460.undef()) t261460 = Value(object()); Value x_105454 = t261460; 
return ({ Obj* t261461 = object(7); t261461->put(NM(2017), label2_105452); t261461->put(NM(949), d_105453); t261461->put(NM(495), TX(2)); t261461->put(NM(496), Value(0.0)); t261461->put(NM(2021), Value(0.0)); t261461->put(NM(879), TX(2)); copyInto(t261461, x_105454); Value{t261461}; });
}
// function 161346
Value w19092(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105461 = c.fn->held_()[0]; const Value s2_105462 = c.fn->held_()[1];  Value v_105464 = c[0]; 
return ({ const Value t261482[] = {(truthy(get(q2_105461, NM(937), SITE(170951))) ? v_105464 : ({ const Value t261483[] = {s2_105462, v_105464}; call(G.pays_5188, undefined, t261483, uint32_t(2)); }))}; call(G.money_4941, undefined, t261482, uint32_t(1)); });
}
// function 161390
Value w19117(const Call& c) { (void)c;   const Value c2_105520 = c.fn->held_()[0];  Value x_105521 = c[0]; 
return Value(({ Value t261762 = get(x_105521, NM(49), SITE(171298)); equal(t261762, get(c2_105520, NM(49), SITE(171299))); }));
}
// function 161446
Value w19153(const Call& c) { (void)c;     Value x_105595 = c[0]; Value y_105596 = c[1]; 
return Value(({ double t262171 = f5285(y_105596); (t262171 - f5285(x_105595)); }));
}
// function 161541
Value w19225(const Call& c) { (void)c;   const Value s2_105717 = c.fn->held_()[0];  Value v_105723 = c[0]; 
return Value((less(v_105723, add(get(get(s2_105717, NM(2023), SITE(172310)), NM(12), SITE(172311)), Value(1.0)), 2) && less(v_105723, Value(0.0), 1)));
}
// function 161925
Value w19302(const Call& c) { (void)c;   const Value S37_105924 = c.fn->held_()[0]; const Value broke_105922 = c.fn->held_()[1];   
return ({ const Value t263404 = ({ Value t263402; t263402 = ({ const Value t263403 = get(S37_105924, NM(1834), SITE(173076)); if (t263403.none()) goto L263401; get(t263403, NM(2028), SITE(173077)); }); L263401: t263402; }); !truthy(t263404) ? t263404 : call(broke_105922, undefined, nullptr, uint32_t(0)); });
}
// function 162535
Value w19348(const Call& c) { (void)c;     Value c2_105991 = c[0]; 
(void)({ const Value t263542 = c2_105991; ({ const Value t263543[] = {TX(3840), Value(function(w19349, "", 1, {c2_105991}, 2))}; invoke(t263542, NM(2272), SITE(173218), t263543, uint32_t(2)); }); });
return undefined;
}
// put 162871
Value w19389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_106148 = c[0]; Value car3_106149 = c[1]; Value w_106150 = c[2]; Value h4_106151 = c[3]; 
if ((!equal(get(self, NM(135), SITE(173622)), i_106148) || !equal(get(self, NM(957), SITE(173623)), car3_106149))) {
(void)({ const Value t263977 = self; ({ const Value t263978[] = {i_106148, car3_106149}; invoke(t263977, NM(2371), SITE(173624), t263978, uint32_t(2)); }); });
}
(void)({ const Value t263979 = self; ({ const Value t263980[] = {w_106150, h4_106151}; invoke(t263979, NM(463), SITE(173625), t263980, uint32_t(2)); }); });
return self;
}
// BEAM 163162
Value w19438(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_5296);
}
// rest 163185
Value w19461(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_5305;
}
// S16 163198
Value w19470(const Call& c) { Globals& G = *now_; (void)c;     Value t_106251 = c[0]; Value a2_106252 = c[1]; Value b_106253 = c[2]; 
return ({ const Value t264188[] = {Value(({ double t264189 = (num(t_106251) - num(a2_106252)); (t264189 / (num(b_106253) - num(a2_106252))); }))}; call(G.ease14_5271, undefined, t264188, uint32_t(1)); });
}
// block5 164033
Value w19559(const Call& c) { Globals& G = *now_; (void)c;     Value p_106503 = c[0]; Value c2_106504 = c[1]; Value x_106505 = c[2]; Value hook_106506 = c[3]; Value t264854 = c[4]; if (t264854.undef()) t264854 = Value(0.0); Value a2_106507 = t264854; Value t264855 = c[5]; if (t264855.undef()) t264855 = Value(0.0); Value t_106508 = t264855; Value t264856 = c[6]; if (t264856.undef()) t264856 = Value(0.0); Value pull2_106509 = t264856; Value t264857 = c[7]; if (t264857.undef()) t264857 = Value(1.0); Value side7_106510 = t264857; 
return ({ const Value t264858 = p_106503; ({ const Value t264859[] = {({ const Value t264860 = c2_106504; ({ const Value t264861[] = {x_106505}; invoke(t264860, NM(108), SITE(174311), t264861, uint32_t(1)); }); }), Value(({ Value t264863 = get(get(c2_106504, NM(549), SITE(174312)), NM(8), SITE(174313)); (num(t264863) - ({ double t264862 = G.BEAM2_5296; (t264862 * num(get(get(c2_106504, NM(549), SITE(174314)), NM(158), SITE(174315)))); })); })), Value(function(w19560, "", 1, {hook_106506, a2_106507, t_106508, pull2_106509, side7_106510}, 2))}; invoke(t264858, NM(53), SITE(174316), t264859, uint32_t(3)); }); });
}
// function 165562
Value w19770(const Call& c) { (void)c;   const double o_106948 = num(c.fn->held_()[0]); const Value t_106946 = c.fn->held_()[1]; const Value s2_106945 = c.fn->held_()[2];  Value p_106951 = c[0]; 
return ({ const Value t266080 = p_106951; ({ const Value t266081[] = {Value(0.0), Value(0.0), Value(function(w19771, "", 1, {Value(o_106948)}, 2)), Value(({ double t266084 = (0.02 * std::sin((num(t_106946) * 0.8))); (t266084 + ({ double t266083 = (num(({ const Value t266082 = get(s2_106945, NM(2255), SITE(175196)); truthy(t266082) ? t266082 : Value(0.0); })) * 0.2); (t266083 * std::sin((num(t_106946) * 5.0))); })); }))}; invoke(t266080, NM(447), SITE(175197), t266081, uint32_t(4)); }); });
}
// state3 165647
Value w19797(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_107007 = c[0]; Value s2_107008 = c[1]; Value r_107009 = c[2]; Value touch2_107010 = c[3]; Value n3_107011 = c[4]; 
Value H6_107012 = ({ const Value t266219 = get(get(shop2_107007, NM(581), SITE(175342)), NM(465), SITE(175343)); truthy(t266219) ? t266219 : G.NONE9_5387; });
if (truthy(({ Value t266221; t266221 = ({ const Value t266222 = get(shop2_107007, NM(463), SITE(175344)); if (t266222.none()) goto L266220; get(t266222, NM(951), SITE(175345)); }); L266220: t266221; }))) {
return ({ Obj* t266223 = object(2); copyInto(t266223, ({ const Value t266224[] = {shop2_107007, s2_107008}; call(G.state2_5370, undefined, t266224, uint32_t(2)); })); t266223->put(NM(4031), ({ const Value t266225[] = {({ Obj* t266226 = object(2); copyInto(t266226, s2_107008); t266226->put(NM(72), Value(1.0)); Value{t266226}; })}; call(G.key5_5364, undefined, t266225, uint32_t(1)); })); Value{t266223}; });
}
return made(SHAPE(2658), {Value((truthy(({ const bool t266229 = less(({ const Value t266227[] = {TX(4226)}; call(touch2_107010, undefined, t266227, uint32_t(1)); }), Value(8.0), 0); t266229 ? Value(t266229) : ({ const Value t266228 = get(s2_107008, NM(4039), SITE(175346)); !truthy(t266228) ? t266228 : Value((Jmod(std::floor((num(get(shop2_107007, NM(147), SITE(175347))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t266230[] = {TX(680)}; call(touch2_107010, undefined, t266230, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t266231[] = {TX(3825)}; call(n3_107011, undefined, t266231, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_107009, TX(16727))), (truthy(lengthOf(get(H6_107012, NM(2033), SITE(175352)), SITE(175353))) ? ({ const Value t266239 = ({ Value t266233; t266233 = ({ const Value t266234 = get(shop2_107007, NM(2253), SITE(175348)); const Value t266235 = get(t266234, NM(1975), SITE(175349)); if (t266235.none()) goto L266232; ({ const Value t266236[] = {({ const Value t266237 = get(H6_107012, NM(2033), SITE(175350)); ({ const Value t266238[] = {Value((-1.0))}; invoke(t266237, NM(53), SITE(175351), t266238, uint32_t(1)); }); })}; call(t266235, t266234, t266236, uint32_t(1)); }); }); L266232: t266233; }); !t266239.none() ? t266239 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t266244 = listed({Value(double(i32((num(get(H6_107012, NM(2035), SITE(175354))) / 5.0)) | i32(0.0))), get(H6_107012, NM(2100), SITE(175355)), get(H6_107012, NM(1040), SITE(175356)), lengthOf(get(H6_107012, NM(2033), SITE(175357)), SITE(175358)), lengthOf(get(H6_107012, NM(1385), SITE(175359)), SITE(175360)), get(H6_107012, NM(1417), SITE(175361)), ({ const Value t266242 = ({ const Value t266240 = global(NM(50), SITE(175362)); ({ const Value t266241[] = {get(H6_107012, NM(35), SITE(175363))}; invoke(t266240, NM(458), SITE(175364), t266241, uint32_t(1)); }); }); ({ const Value t266243[] = {TX(2)}; invoke(t266242, NM(17), SITE(175365), t266243, uint32_t(1)); }); })}); ({ const Value t266245[] = {TX(2846)}; invoke(t266244, NM(17), SITE(175366), t266245, uint32_t(1)); }); }), Value(less(({ const Value t266246[] = {TX(1388)}; call(touch2_107010, undefined, t266246, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t266249 = double(i32(num(({ const Value t266247[] = {TX(1388)}; call(n3_107011, undefined, t266247, uint32_t(1)); }))) & i32(1.0)); !truthy(t266249) ? Value(t266249) : Value(less(({ const Value t266248[] = {TX(1388)}; call(touch2_107010, undefined, t266248, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t266250[] = {TX(1388)}; call(touch2_107010, undefined, t266250, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t266251[] = {TX(3829)}; call(touch2_107010, undefined, t266251, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_107009, TX(16728))), Value(equal(r_107009, TX(16729))), Value(equal(r_107009, TX(1076))), Value(equal(r_107009, TX(2466))), Value(equal(r_107009, TX(16730))), Value(equal(r_107009, TX(16731))), Value(equal(r_107009, TX(16732))), Value(equal(r_107009, TX(229))), Value(equal(r_107009, TX(16733)))});
}
// function 166103
Value w19875(const Call& c) { Globals& G = *now_; (void)c;   const Value shop2_107166 = c.fn->held_()[0]; const bool truck3_107178 = truthy(c.fn->held_()[1]);  Value p3_107200 = c[0]; 
(void)({ const Value t266824 = p3_107200; ({ const Value t266825[] = {Value(0.0), Value(0.06), Value(0.012), TX(1748)}; invoke(t266824, NM(137), SITE(175721), t266825, uint32_t(4)); }); });
Value D10_107201 = get(get(shop2_107166, NM(581), SITE(175722)), NM(1993), SITE(175723));
if (truck3_107178) {
{
(void)({ const Value t266826 = p3_107200; ({ const Value t266827[] = {Value((-0.06)), Value((-0.12)), Value(0.12), Value(0.16), TX(3866), G.INK14_5424, Value(0.01)}; invoke(t266826, NM(152), SITE(175724), t266827, uint32_t(7)); }); });
(void)({ const Value t266828 = p3_107200; ({ const Value t266829[] = {TX(16774), Value(0.0), Value((-0.07)), Value(0.045), TX(16775)}; invoke(t266828, NM(147), SITE(175725), t266829, uint32_t(5)); }); });
}
} else {
if (equal(D10_107201, TX(2629))) {
{
(void)({ const Value t266830 = p3_107200; ({ const Value t266831[] = {TX(16776), TX(16777), G.INK14_5424, Value(0.008)}; invoke(t266830, NM(232), SITE(175726), t266831, uint32_t(4)); }); });
(void)({ const Value t266832 = p3_107200; ({ const Value t266833[] = {Value((-0.1)), Value((-0.06)), Value(0.09), Value(0.055), TX(1775), G.INK14_5424, Value(0.02)}; invoke(t266832, NM(152), SITE(175727), t266833, uint32_t(7)); }); });
(void)({ const Value t266834 = p3_107200; ({ const Value t266835[] = {Value(0.01), Value((-0.06)), Value(0.09), Value(0.055), TX(1775), G.INK14_5424, Value(0.02)}; invoke(t266834, NM(152), SITE(175728), t266835, uint32_t(7)); }); });
}
} else {
if (equal(D10_107201, TX(4435))) {
{
(void)({ const Value t266836 = p3_107200; ({ const Value t266837[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value((-0.12))})}), TX(1712), Value(0.014)}; invoke(t266836, NM(198), SITE(175729), t266837, uint32_t(3)); }); });
(void)({ const Value t266838 = p3_107200; ({ const Value t266839[] = {Value((-0.06)), Value((-0.15)), Value(0.12), Value(0.035), TX(16778), G.INK14_5424, Value(0.012)}; invoke(t266838, NM(152), SITE(175730), t266839, uint32_t(7)); }); });
(void)({ const Value t266840 = p3_107200; ({ const Value t266841[] = {Value((-0.055)), Value((-0.25)), Value(0.11), Value(0.06), TX(1785), G.INK14_5424, Value(0.004)}; invoke(t266840, NM(152), SITE(175731), t266841, uint32_t(7)); }); });
(void)({ const Value t266842 = p3_107200; ({ const Value t266843[] = {TX(16779), Value(0.0), Value((-0.238)), Value(0.045), TX(1761)}; invoke(t266842, NM(147), SITE(175732), t266843, uint32_t(5)); }); });
}
} else {
(void)({ const Value t266844[] = {p3_107200}; call(G.shadesOn_5432, undefined, t266844, uint32_t(1)); });
}
}
}
return undefined;
}
// function 166224
Value w19895(const Call& c) { (void)c;     Value p2_107242 = c[0]; 
return ({ const Value t266983 = p2_107242; ({ const Value t266984[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4496), Value(0.0)}; invoke(t266983, NM(236), SITE(175823), t266984, uint32_t(3)); }); });
}
// function 166432
Value w19928(const Call& c) { (void)c;     Value q3_107375 = c[0]; 
return Value(less(element(q3_107375, 0.0), Value(0.3), 1));
}
// at 168151
Value w20088(const Call& c) { (void)c;   const Value t1_107789 = c.fn->held_()[0]; const Value k_107786 = c.fn->held_()[1]; const Value k2_107790 = c.fn->held_()[2]; const Value h4_107787 = c.fn->held_()[3]; const Value r_107783 = c.fn->held_()[4]; const Value G17_107782 = c.fn->held_()[5]; const Value c2_107780 = c.fn->held_()[6];  Value t_107792 = c[0]; 
Value m3_107793 = (less(t_107792, t1_107789, 0) ? ({ const Value t268122 = k_107786; ({ const Value t268123[] = {t_107792}; invoke(t268122, NM(53), SITE(176603), t268123, uint32_t(1)); }); }) : ({ const Value t268124 = k2_107790; ({ const Value t268125[] = {t_107792}; invoke(t268124, NM(53), SITE(176604), t268125, uint32_t(1)); }); })); Value hold4_107794 = ({ const Value t268126 = m3_107793; !truthy(t268126) ? t268126 : m3_107793; });
if (truthy(({ const Value t268128 = m3_107793; !truthy(t268128) ? t268128 : Value(({ Value t268127 = get(m3_107793, NM(136), SITE(176605)); !equal(t268127, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t268129 = 1.0; set(m3_107793, NM(668), Value(t268129), SITE(176606)); t268129; });
(void)({ const Value t268130 = made(SHAPE(644), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_107793, NM(663), t268130, SITE(176607)); t268130; });
}
}
return made(SHAPE(2700), {({ const Value t268131 = h4_107787; ({ const Value t268132[] = {t_107792}; invoke(t268131, NM(53), SITE(176608), t268132, uint32_t(1)); }); }), listed({m3_107793}), (truthy(m3_107793) ? listed({Value(function(w20089, "", 1, {m3_107793, r_107783, G17_107782, c2_107780}, 2))}) : Value(array()))});
}
// function 168207
Value w20108(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107841 = c[0]; 
const Value t268271 = c2_107841; needObject(t268271); Value P15_107842 = get(t268271, NM(663), SITE(176711)); Value g_107843 = ({ const Value t268272[] = {get(c2_107841, NM(937), SITE(176712)), Value((num(get(P15_107842, NM(12), SITE(176713))) - 0.5))}; construct(G.Way2_5266, t268272, uint32_t(2)); }); Value h4_107844 = ({ const Value t268273[] = {TX(2931), get(P15_107842, NM(465), SITE(176714))}; construct(G.Way2_5266, t268273, uint32_t(2)); }); Value a2_107845 = get(P15_107842, NM(4045), SITE(176715));
(void)({ const Value t268276 = ({ const Value t268274 = g_107843; ({ const Value t268275[] = {a2_107845, Value(1.35)}; invoke(t268274, NM(945), SITE(176716), t268275, uint32_t(2)); }); }); ({ const Value t268277[] = {Value(1.0)}; invoke(t268276, NM(674), SITE(176717), t268277, uint32_t(1)); }); });
Value t0_107846 = get(g_107843, NM(147), SITE(176718));
(void)({ const Value t268286 = ({ const Value t268284 = ({ const Value t268282 = ({ const Value t268280 = ({ const Value t268278 = g_107843; ({ const Value t268279[] = {TX(62), Value(3.0)}; invoke(t268278, NM(949), SITE(176719), t268279, uint32_t(2)); }); }); ({ const Value t268281[] = {TX(983), Value(0.8)}; invoke(t268280, NM(949), SITE(176720), t268281, uint32_t(2)); }); }); ({ const Value t268283[] = {TX(792), Value(3.0)}; invoke(t268282, NM(949), SITE(176721), t268283, uint32_t(2)); }); }); ({ const Value t268285[] = {Value((num(get(P15_107842, NM(12), SITE(176722))) - 0.5)), Value(1.35)}; invoke(t268284, NM(945), SITE(176723), t268285, uint32_t(2)); }); }); ({ const Value t268287[] = {Value(1.0)}; invoke(t268286, NM(75), SITE(176724), t268287, uint32_t(1)); }); });
(void)({ const Value t268296 = ({ const Value t268294 = ({ const Value t268292 = ({ const Value t268290 = ({ const Value t268288 = h4_107844; ({ const Value t268289[] = {Value((num(t0_107846) - 0.3))}; invoke(t268288, NM(962), SITE(176725), t268289, uint32_t(1)); }); }); ({ const Value t268291[] = {Value((-1.0))}; invoke(t268290, NM(674), SITE(176726), t268291, uint32_t(1)); }); }); ({ const Value t268293[] = {TX(997), Value(3.0)}; invoke(t268292, NM(949), SITE(176727), t268293, uint32_t(2)); }); }); ({ const Value t268295[] = {TX(977), Value(4.2), made(SHAPE(121), {TX(4356), TX(462)})}; invoke(t268294, NM(949), SITE(176728), t268295, uint32_t(3)); }); }); invoke(t268296, NM(75), SITE(176729), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {({ const Value t268297[] = {g_107843, h4_107844}; call(G.long2_5513, undefined, t268297, uint32_t(2)); }), listed({listed({add(t0_107846, Value(0.2)), TX(3359), TX(16882)}), listed({add(t0_107846, Value(3.2)), TX(2931), TX(16907)})}), Value(array()), Value(function(w20109, "at", 1, {h4_107844, g_107843}, 2))});
}
// function 169168
Value w20249(const Call& c) { (void)c;     Value p2_108205 = c[0]; 
(void)({ const Value t269442 = p2_108205; ({ const Value t269443[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16928), Value(1.0)}; invoke(t269442, NM(152), SITE(177812), t269443, uint32_t(6)); }); });
(void)({ const Value t269444 = p2_108205; ({ const Value t269445[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16928), Value(1.0)}; invoke(t269444, NM(152), SITE(177813), t269445, uint32_t(6)); }); });
return undefined;
}
// where 169243
Value w20253(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_108225 = c[0]; 
return (truthy(({ Value t269578; t269578 = ({ const Value t269579 = get(self, NM(182), SITE(177945)); if (t269579.none()) goto L269577; get(t269579, NM(2235), SITE(177946)); }); L269577: t269578; })) ? Value((1.0 - num(({ const Value t269575 = q2_108225; !t269575.none() ? t269575 : Value(0.5); })))) : ({ const Value t269576 = q2_108225; !t269576.none() ? t269576 : Value(0.5); }));
}
// w 169290
Value w20266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t269673 = ({ const Value t269672 = ({ Value t269667; t269667 = ({ const Value t269668 = get(self, NM(77), SITE(178036)); if (t269668.none()) goto L269666; get(t269668, NM(4), SITE(178037)); }); L269666: t269667; }); truthy(t269672) ? t269672 : ({ Value t269670; t269670 = ({ const Value t269671 = get(self, NM(192), SITE(178038)); if (t269671.none()) goto L269669; element(t269671, 0.0); }); L269669: t269670; }); }); truthy(t269673) ? t269673 : Value(0.0); });
}
// function 169803
Value w20376(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_108563 = c.fn->held_()[0]; const Value next3_108560 = c.fn->held_()[1]; const Value id_108562 = c.fn->held_()[2]; const Value say6_108580 = c.fn->held_()[3];   
(void)({ const Value t270768 = self; ({ const Value t270769[] = {x_108563}; invoke(t270768, NM(958), SITE(179114), t270769, uint32_t(1)); }); });
(void)({ const Value t270770 = null; set(get(self, NM(377), SITE(179115)), NM(208), t270770, SITE(179116)); t270770; });
if (!truthy(({ const Value t270771 = self; ({ const Value t270772[] = {next3_108560, id_108562, Value(true)}; invoke(t270771, NM(466), SITE(179117), t270772, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t270773 = null; set(get(self, NM(377), SITE(179118)), NM(2102), t270773, SITE(179119)); t270773; });
(void)({ const Value t270774 = get(self, NM(377), SITE(179120)); ({ const Value t270775[] = {x_108563, say6_108580, Value(0.4)}; invoke(t270774, NM(4027), SITE(179121), t270775, uint32_t(3)); }); });
return undefined;
}
// function 169973
Value w20398(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_108639 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_108640 = c[0]; 
(void)({ const Value t270903 = p2_108640; ({ const Value t270904[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.07), ({ Value t270905 = listed({TX(4182), TX(1681), TX(4183), TX(3895)}); element(t270905, n3_108639->v); }), G.INK15_5568, Value(0.01)}; invoke(t270903, NM(152), SITE(179257), t270904, uint32_t(7)); }); });
(void)({ const Value t270906 = p2_108640; ({ const Value t270907[] = {Value(0.22), Value(0.015), Value(0.06), Value(0.04), TX(4159), Value(0.0)}; invoke(t270906, NM(152), SITE(179258), t270907, uint32_t(6)); }); });
return undefined;
}
// function 170985
Value w20547(const Call& c) { (void)c;   const double g_109132 = num(c.fn->held_()[0]);  Value v_109133 = c[0]; 
return Value((num(v_109133) * g_109132));
}
// cam 171021
Value w20556(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109161 = c[0]; 
Value l_109162 = ({ const Value t272043 = G.lot3_5662; ({ const Value t272044[] = {c2_109161}; invoke(t272043, NM(828), SITE(179972), t272044, uint32_t(1)); }); }); Value e_109163 = ({ const Value t272045 = G.lot3_5662; ({ const Value t272046[] = {l_109162}; invoke(t272045, NM(75), SITE(179973), t272046, uint32_t(1)); }); }); double f3_109164 = Jmin(1.0, ({ Value t272047 = get(c2_109161, NM(182), SITE(179974)); (num(t272047) / num(add(e_109163, Value(2.4)))); }));
if (truthy(get(c2_109161, NM(468), SITE(179975)))) {
return made(SHAPE(224), {Value((num(e_109163) / 2.0)), Value(f3_109164)});
}
Value at15_109165 = ({ const Value t272048 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t272049[] = {Value(function(w20557, "", 2, {l_109162, c2_109161}, 2)), Value(0.0)}; invoke(t272048, NM(459), SITE(179976), t272049, uint32_t(2)); }); }); Value u_109166 = ({ const Value t272050[] = {get(c2_109161, NM(147), SITE(179977)), Value((G.SIGN3_5660 + 0.1)), Value((G.SIGN3_5660 + 1.9))}; call(G.st_5625, undefined, t272050, uint32_t(3)); }); double z_109167 = Jmax(0.6, f3_109164);
return made(SHAPE(224), {({ const Value t272051[] = {at15_109165, ({ const Value t272052[] = {Value((num(get(element(l_109162, 3.0), NM(250), SITE(179978))) - 0.6)), Value(0.0), e_109163}; call(G.clamp48_5622, undefined, t272052, uint32_t(3)); }), u_109166}; call(G.mix34_5623, undefined, t272051, uint32_t(3)); }), ({ const Value t272053[] = {Value(1.0), Value(z_109167), u_109166}; call(G.mix34_5623, undefined, t272053, uint32_t(3)); })});
}
// function 171348
Value w20601(const Call& c) { (void)c;     Value q2_109331 = c[0]; 
return element(q2_109331, 1.0);
}
// function 171385
Value w20610(const Call& c) { (void)c;   const Value a2_109355 = c.fn->held_()[0]; const Value n3_109361 = c.fn->held_()[1]; const Value z_109357 = c.fn->held_()[2]; const Value b_109356 = c.fn->held_()[3];  Value q2_109362 = c[0]; 
return ({ const Value t272612 = q2_109362; !truthy(t272612) ? t272612 : listed({({ Value t272610 = add(a2_109355, Value((({ double t272609 = ({ Value t272608 = ({ double t272607 = (num(n3_109361) * 0.74); add(Value(t272607), element(q2_109362, 0.0)); }); (num(t272608) - (less(n3_109361, Value(1.0), 1) ? 0.22 : 0.0)); }); (t272609 - (less(n3_109361, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_109357)))); add(t272610, Value(((num(element(q2_109362, 1.0)) * num(z_109357)) * 0.18))); }), add(b_109356, Value((num(({ Value t272611 = element(q2_109362, 1.0); add(t272611, Value((0.05 * std::sin((num(n3_109361) * 3.0))))); })) * num(z_109357))))}); });
}
// function 172230
Value w20707(const Call& c) { (void)c;   const double w_109827 = num(c.fn->held_()[0]); const double h4_109828 = num(c.fn->held_()[1]); const Value col_109857 = c.fn->held_()[2]; const Value more7_109859 = c.fn->held_()[3]; const Value r_109856 = c.fn->held_()[4];  Value p_109860 = c[0]; 
return ({ const Value t273959 = p_109860; ({ const Value t273960[] = {Value((-0.012)), Value(0.0), Value(function(w20708, "", 1, {Value(w_109827), Value(h4_109828), col_109857, more7_109859}, 2)), r_109856}; invoke(t273959, NM(447), SITE(181527), t273960, uint32_t(4)); }); });
}
// function 172983
Value w20810(const Call& c) { (void)c;     Value p3_110223 = c[0]; 
(void)({ const Value t274979 = p3_110223; ({ const Value t274980[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17087), Value(0.0)}; invoke(t274979, NM(231), SITE(182245), t274980, uint32_t(6)); }); });
(void)({ const Value t274981 = p3_110223; ({ const Value t274982[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t274981, NM(329), SITE(182246), t274982, uint32_t(5)); }); });
(void)({ const Value t274983 = p3_110223; ({ const Value t274984[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t274983, NM(329), SITE(182247), t274984, uint32_t(6)); }); });
return undefined;
}
// burst 173023
Value w20812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110237 = c[0]; Value u_110238 = c[1]; const Value t274989 = listOf(c[2]); Value at15_110239 = element(t274989, 0.0); Value a2_110240 = element(t274989, 1.0); Value b_110241 = element(t274989, 2.0); Value r_110242 = element(t274989, 3.0); Value col_110243 = element(t274989, 4.0); 
double n3_110244 = 38.0; Value c2_110245 = glue({TX(2448), col_110243, TX(21)});
if (less(u_110238, Value(0.5), 0)) {
(void)({ const Value t274990 = p_110237; ({ const Value t274991[] = {a2_110240, b_110241, Value(({ double t274992 = (num(r_110242) * 0.7); (t274992 * num(add(Value(0.4), u_110238))); })), col_110243, Value((0.5 * (1.0 - (num(u_110238) / 0.5))))}; invoke(t274990, NM(329), SITE(182249), t274991, uint32_t(5)); }); });
}
{ double i_110246 = 0.0;
for (; (i_110246 < n3_110244); (i_110246 = (i_110246 + 1.0))) {
{
double e_110247 = ({ double t274996 = ({ double t274994 = (i_110246 / n3_110244); (t274994 * num(G.TAU85_5727)); }); (t274996 + (num(({ const Value t274995[] = {Value(double(i32((num(at15_110239) * 10.0)) | i32(0.0))), Value(i_110246)}; call(G.hash_228, undefined, t274995, uint32_t(2)); })) * 0.2)); }); double v_110248 = (num(r_110242) * (0.62 + (0.42 * num(({ const Value t274997[] = {Value(51.0), Value(i_110246), Value(double(i32((num(at15_110239) * 10.0)) | i32(0.0)))}; call(G.hash_228, undefined, t274997, uint32_t(3)); }))))); double life_110249 = (1.35 + (0.7 * num(({ const Value t274998[] = {Value(52.0), Value(i_110246)}; call(G.hash_228, undefined, t274998, uint32_t(2)); })))); double q2_110250 = (num(u_110238) / life_110249);
if ((q2_110250 >= 1.0)) {
continue;
}

(void)({ const Value t274999 = p_110237; ({ const Value t275000[] = {Value(Jpow((1.0 - q2_110250), 0.8)), Value(function(w20814, "", 1, {u_110238, c2_110245, a2_110240, Value(e_110247), Value(v_110248), b_110241}, 2))}; invoke(t274999, NM(1012), SITE(182250), t275000, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 173142
Value w20826(const Call& c) { (void)c;   const Value q2_110294 = c.fn->held_()[0];  Value x_110295 = c[0]; Value k_110296 = c[1]; 
return f547(x_110295, Value(0.0), Value(0.0), k_110296, q2_110294);
}
// tarmac2 173186
Value w20839(const Call& c) { Globals& G = *now_; (void)c;     Value p_110369 = c[0]; Value w_110370 = c[1]; Value t275186 = c[2]; if (t275186.undef()) t275186 = TX(17460); Value c2_110371 = t275186; Value t275187 = c[3]; if (t275187.undef()) t275187 = Value(G.BACK6_5754); Value y_110372 = t275187; 
(void)({ const Value t275188 = p_110369; ({ const Value t275189[] = {Value((-0.1)), Value((-2.0)), add(w_110370, Value(0.2)), add(Value(2.0), y_110372), ({ const Value t275190 = p_110369; ({ const Value t275191[] = {Value(0.0), y_110372, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17461)}), listed({Value(1.0), c2_110371})}; invoke(t275190, NM(251), SITE(182374), t275191, uint32_t(6)); }); }), Value(0.0)}; invoke(t275188, NM(152), SITE(182375), t275189, uint32_t(6)); }); });
{ double i_110373 = 0.0;
for (; ({ double t275193 = i_110373; (t275193 < (num(w_110370) * 26.0)); }); (i_110373 = (i_110373 + 1.0))) {
(void)({ const Value t275194 = p_110369; ({ const Value t275195[] = {Value((num(({ const Value t275196[] = {Value(3.0), Value(i_110373)}; call(G.hash_228, undefined, t275196, uint32_t(2)); })) * num(w_110370))), Value((num(y_110372) - ({ Value t275198 = ({ const Value t275197[] = {Value(4.0), Value(i_110373)}; call(G.hash_228, undefined, t275197, uint32_t(2)); }); (num(t275198) * num(add(y_110372, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_110373, 2.0)) ? TX(17462) : TX(17463)), Value(0.0)}; invoke(t275194, NM(152), SITE(182376), t275195, uint32_t(6)); }); });
} }
return undefined;
}
// back 173430
Value w20865(const Call& c) { Globals& G = *now_; (void)c;     Value p_110507 = c[0]; 
(void)({ const Value t275581 = p_110507; ({ const Value t275582[] = {Value((-0.1)), Value((-0.34)), Value(10.8), Value(0.26), TX(4180), Value(0.0)}; invoke(t275581, NM(152), SITE(182530), t275582, uint32_t(6)); }); });
{ double i_110508 = 0.0;
for (; (i_110508 < 40.0); (i_110508 = (i_110508 + 1.0))) {
(void)({ const Value t275584 = p_110507; ({ const Value t275585[] = {Value((num(({ const Value t275586[] = {Value(1.0), Value(i_110508)}; call(G.hash_228, undefined, t275586, uint32_t(2)); })) * 10.5)), Value(((-0.3) + (0.2 * num(({ const Value t275587[] = {Value(2.0), Value(i_110508)}; call(G.hash_228, undefined, t275587, uint32_t(2)); }))))), add(Value(0.3), ({ const Value t275588[] = {Value(3.0), Value(i_110508)}; call(G.hash_228, undefined, t275588, uint32_t(2)); })), Value(0.012), TX(17539), Value(0.0)}; invoke(t275584, NM(152), SITE(182531), t275585, uint32_t(6)); }); });
} }
(void)({ const Value t275589 = p_110507; ({ const Value t275590[] = {Value(9.7), Value(0.08), Value(0.07), Value(0.9), TX(4205)}; invoke(t275589, NM(152), SITE(182532), t275590, uint32_t(5)); }); });
for (Walk t275591(listed({listed({Value(0.9), TX(17540)}), listed({Value(0.76), TX(17540)}), listed({Value(0.62), TX(17540)}), listed({Value(0.48), TX(17541)}), listed({Value(0.34), TX(17542)})})); t275591.next();) { const Value t275592 = listOf(t275591.now()); Value y_110509 = element(t275592, 0.0); Value c2_110510 = element(t275592, 1.0);
{
(void)({ const Value t275593 = p_110507; ({ const Value t275594[] = {Value(9.6), Value((num(y_110509) - 0.06)), Value(0.27), Value(0.12), TX(17543), G.INK21_5750, Value(0.02)}; invoke(t275593, NM(152), SITE(182533), t275594, uint32_t(7)); }); });
(void)({ const Value t275595 = p_110507; ({ const Value t275596[] = {Value(9.67), y_110509, Value(0.04), c2_110510, Value(0.0)}; invoke(t275595, NM(137), SITE(182534), t275596, uint32_t(5)); }); });
(void)({ const Value t275597 = p_110507; ({ const Value t275598[] = {Value(9.8), y_110509, Value(0.04), c2_110510, Value(0.0)}; invoke(t275597, NM(137), SITE(182535), t275598, uint32_t(5)); }); });
}
}
return undefined;
}
// live 173499
Value w20875(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110526 = c.fn->held_()[0];  Value p_110527 = c[0]; Value t_110528 = c[1]; 
(void)({ const Value t275662[] = {p_110527, get(q2_110526, NM(2756), SITE(182559)), Value(7.7), Value((-1.0))}; call(G.auto_5764, undefined, t275662, uint32_t(4)); });
(void)({ const Value t275663[] = {p_110527, Value(4.6), TX(2925), made(SHAPE(2792), {t_110528, TX(717), TX(664), TX(1789)})}; call(G.man2_5760, undefined, t275663, uint32_t(4)); });
Value u_110529 = ({ const Value t275664[] = {t_110528, Value(3.2), Value(4.2)}; call(G.st3_5707, undefined, t275664, uint32_t(3)); });
(void)({ const Value t275665[] = {p_110527, Value(5.75), TX(3366), made(SHAPE(2793), {t_110528, Value((-1.0)), Value(0.0), TX(65), Value(0.0), made(SHAPE(1427), {(truthy(u_110529) ? listed({({ const Value t275666[] = {Value(0.12), Value(0.4), u_110529}; call(G.mix38_5752, undefined, t275666, uint32_t(3)); }), ({ const Value t275667[] = {Value((-0.2)), Value((-0.12)), u_110529}; call(G.mix38_5752, undefined, t275667, uint32_t(3)); })}) : listed({Value(0.27), Value(((-0.24) + (0.02 * num(({ const Value t275668[] = {t_110528}; call(G.sin9_5755, undefined, t275668, uint32_t(1)); })))))})), (less(t_110528, Value(3.2), 0) ? listed({Value(0.05), Value((-0.5))}) : listed({Value(0.22), Value((-0.3))})), Value((0.03 + (0.05 * num(u_110529)))), Value((0.05 * num(({ const Value t275669[] = {Value((num(t_110528) * 2.1))}; call(G.sin9_5755, undefined, t275669, uint32_t(1)); }))))})})}; call(G.man2_5760, undefined, t275665, uint32_t(4)); });
if (less(t_110528, Value(3.2), 0)) {
(void)({ const Value t275670[] = {p_110527, Value(5.46), Value(1.16), TX(4116)}; call(G.cup3_5770, undefined, t275670, uint32_t(4)); });
} else {
(void)({ const Value t275671 = p_110527; ({ const Value t275672[] = {Value((5.75 - num(({ const Value t275673[] = {Value(0.14), Value(0.47), u_110529}; call(G.mix38_5752, undefined, t275673, uint32_t(3)); })))), Value((1.2 + (0.07 * num(u_110529)))), Value(function(w20876, "", 1, {}, 2)), Value(0.12)}; invoke(t275671, NM(447), SITE(182560), t275672, uint32_t(4)); }); });
}
(void)({ const Value t275674[] = {p_110527, t_110528, Value(4.9), Value(1.26)}; call(G.steam3_5768, undefined, t275674, uint32_t(4)); });
return undefined;
}
// live 174218
Value w21000(const Call& c) { Globals& G = *now_; (void)c;     Value p_110842 = c[0]; Value t_110843 = c[1]; 
for (Walk t276536(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t276536.next();) { const Value t276537 = listOf(t276536.now()); Value a2_110846 = element(t276537, 0.0); Value d_110847 = element(t276537, 1.0);
{
(void)({ const Value t276538 = p_110842; ({ const Value t276539[] = {Value(((num(a2_110846) - (num(d_110847) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17672)}; invoke(t276538, NM(152), SITE(182894), t276539, uint32_t(5)); }); });
(void)({ const Value t276540 = p_110842; ({ const Value t276541[] = {Value(({ double t276542 = (num(a2_110846) - (num(d_110847) * 0.2)); Jmin(t276542, num(add(a2_110846, Value((num(d_110847) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17504)}; invoke(t276540, NM(152), SITE(182895), t276541, uint32_t(5)); }); });
}
}
(void)({ const Value t276543[] = {p_110842, Value(1.2), TX(2925), made(SHAPE(2792), {t_110843, TX(1065), TX(664), TX(1789)})}; call(G.man2_5760, undefined, t276543, uint32_t(4)); });
Value u_110844 = (less(t_110843, Value(4.4), 0) ? ({ const Value t276544[] = {t_110843, Value(2.2), Value(4.3)}; call(G.st3_5707, undefined, t276544, uint32_t(3)); }) : Value((1.0 - num(({ const Value t276545[] = {t_110843, Value(5.2), Value(6.7)}; call(G.st3_5707, undefined, t276545, uint32_t(3)); }))))); Value X_110845 = ({ const Value t276546[] = {Value(3.36), Value(2.35), u_110844}; call(G.mix38_5752, undefined, t276546, uint32_t(3)); });
(void)({ const Value t276547[] = {p_110842, Value(4.2), TX(2840), ({ Obj* t276548 = object(4); t276548->put(NM(147), t_110843); t276548->put(NM(139), Value((-1.0))); t276548->put(NM(138), TX(1066)); copyInto(t276548, ((less(t_110843, Value(1.8), 1) && less(t_110843, Value(7.0), 0)) ? made(SHAPE(925), {made(SHAPE(1423), {Value(0.47), Value((0.12 + (0.3 * num(u_110844)))), listed({Value(({ double t276550 = ((4.2 - num(X_110845)) - 0.16); (t276550 - (0.52 * num(({ const Value t276549[] = {Value((0.12 + (0.3 * num(u_110844))))}; call(G.sin9_5755, undefined, t276549, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t276551[] = {Value((0.12 + (0.3 * num(u_110844))))}; call(G.cos8_5756, undefined, t276551, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_110843, Value(7.0), 3) ? made(SHAPE(925), {made(SHAPE(1423), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t276548}; })}; call(G.man2_5760, undefined, t276547, uint32_t(4)); });
(void)({ const Value t276552 = p_110842; ({ const Value t276553[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4653), G.INK21_5750, Value(0.01)}; invoke(t276552, NM(152), SITE(182896), t276553, uint32_t(7)); }); });
for (Walk t276554(listed({Value(1.85), Value(3.6)})); t276554.next();) { Value a2_110848 = t276554.now();
(void)({ const Value t276555 = p_110842; ({ const Value t276556[] = {a2_110848, Value(0.3), Value(0.06), Value(0.4), TX(17504)}; invoke(t276555, NM(152), SITE(182897), t276556, uint32_t(5)); }); });
}
(void)({ const Value t276557 = p_110842; ({ const Value t276558[] = {Value(2.05), Value(0.75), Value(function(w21001, "", 1, {}, 2))}; invoke(t276557, NM(447), SITE(182898), t276558, uint32_t(3)); }); });
(void)({ const Value t276559 = p_110842; ({ const Value t276560[] = {Value(2.62), Value(0.75), Value(function(w21002, "", 1, {}, 2))}; invoke(t276559, NM(447), SITE(182899), t276560, uint32_t(3)); }); });
(void)({ const Value t276561 = p_110842; ({ const Value t276562[] = {Value(3.55), Value(0.75), Value(function(w21003, "", 1, {}, 2))}; invoke(t276561, NM(447), SITE(182900), t276562, uint32_t(3)); }); });
(void)({ const Value t276563 = p_110842; ({ const Value t276564[] = {X_110845, Value(0.75), Value(function(w21004, "", 1, {t_110843}, 2))}; invoke(t276563, NM(447), SITE(182901), t276564, uint32_t(3)); }); });
if (less(t_110843, Value(6.75), 1)) {
(void)({ const Value t276565 = p_110842; ({ const Value t276566[] = {Value(3.2), Value(0.75), Value(function(w21005, "", 1, {}, 2))}; invoke(t276565, NM(447), SITE(182902), t276566, uint32_t(3)); }); });
}
return undefined;
}
// function 175390
Value w21166(const Call& c) { (void)c;   const Value q3_111375 = c.fn->held_()[0];  Value p2_111377 = c[0]; 
(void)({ const Value t277894 = p2_111377; ({ const Value t277895[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17887)}; invoke(t277894, NM(152), SITE(183594), t277895, uint32_t(5)); }); });
if (!equal(get(q3_111375, NM(946), SITE(183595)), TX(3980))) {
(void)({ const Value t277896 = p2_111377; ({ const Value t277897[] = {Value(0.5), Value(1.05), Value(function(w21167, "", 1, {}, 2))}; invoke(t277896, NM(447), SITE(183596), t277897, uint32_t(3)); }); });
}
if (equal(get(q3_111375, NM(946), SITE(183597)), TX(2182))) {
{
(void)({ const Value t277898 = p2_111377; ({ const Value t277899[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17768)}; invoke(t277898, NM(152), SITE(183598), t277899, uint32_t(5)); }); });
(void)({ const Value t277900 = p2_111377; ({ const Value t277901[] = {TX(17894), Value(0.43), Value(1.49), Value(0.17), TX(3866)}; invoke(t277900, NM(147), SITE(183599), t277901, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t277904 = ({ const Value t277902 = q3_111375; ({ const Value t277903[] = {TX(2152), TX(2182)}; invoke(t277902, NM(4104), SITE(183600), t277903, uint32_t(2)); }); }); !truthy(t277904) ? t277904 : Value(!equal(get(q3_111375, NM(946), SITE(183601)), TX(2182))); }))) {
(void)({ const Value t277905 = p2_111377; ({ const Value t277906[] = {Value(1.55), Value(1.05), Value(function(w21168, "", 1, {}, 2))}; invoke(t277905, NM(447), SITE(183602), t277906, uint32_t(3)); }); });
}
return undefined;
}
// back 175508
Value w21192(const Call& c) { Globals& G = *now_; (void)c;     Value p_111420 = c[0]; Value w_111421 = c[1]; Value h4_111422 = c[2]; 
(void)({ const Value t278029 = p_111420; ({ const Value t278030[] = {Value((-0.1)), Value(0.0), add(w_111421, Value(0.2)), add(h4_111422, Value(0.2)), ({ const Value t278031 = p_111420; ({ const Value t278032[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17923)}), listed({Value(1.0), TX(17924)})}; invoke(t278031, NM(251), SITE(183649), t278032, uint32_t(6)); }); }), Value(0.0)}; invoke(t278029, NM(152), SITE(183650), t278030, uint32_t(6)); }); });
(void)({ const Value t278033 = p_111420; ({ const Value t278034[] = {Value((-0.1)), Value(0.0), add(w_111421, Value(0.2)), Value(0.82), TX(17925), Value(0.0)}; invoke(t278033, NM(152), SITE(183651), t278034, uint32_t(6)); }); });
(void)({ const Value t278035 = p_111420; ({ const Value t278036[] = {Value((-0.1)), Value(0.8), add(w_111421, Value(0.2)), Value(0.05), TX(17926)}; invoke(t278035, NM(152), SITE(183652), t278036, uint32_t(5)); }); });
(void)({ const Value t278037 = p_111420; ({ const Value t278038[] = {glue({TX(17927), Value((num(w_111421) / 2.0)), TX(17928), add(w_111421, Value(0.1)), TX(17929)}), TX(16900)}; invoke(t278037, NM(232), SITE(183653), t278038, uint32_t(2)); }); });
for (Walk t278039(listed({Value(0.18), Value(1.42), Value(2.66)})); t278039.next();) { Value a2_111423 = t278039.now();
{
(void)({ const Value t278040 = p_111420; ({ const Value t278041[] = {a2_111423, Value(1.12), Value(1.08), Value(0.78), ({ const Value t278042 = p_111420; ({ const Value t278043[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17930)}), listed({Value(0.35), TX(17931)}), listed({Value(1.0), TX(17932)})}; invoke(t278042, NM(251), SITE(183654), t278043, uint32_t(7)); }); }), TX(17926), Value(0.08), Value(0.05)}; invoke(t278040, NM(152), SITE(183655), t278041, uint32_t(8)); }); });
(void)({ const Value t278044 = p_111420; ({ const Value t278045[] = {listed({listed({a2_111423, Value(1.9)}), listed({add(a2_111423, Value(0.22)), Value(1.9)}), listed({add(a2_111423, Value(0.1)), Value(1.12)}), listed({a2_111423, Value(1.12)})}), TX(17933)}; invoke(t278044, NM(236), SITE(183656), t278045, uint32_t(2)); }); });
}
}
(void)({ const Value t278046 = p_111420; ({ const Value t278047[] = {Value((-0.1)), Value((-2.0)), add(w_111421, Value(0.2)), Value(2.02), ({ const Value t278048 = p_111420; ({ const Value t278049[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17934)}), listed({Value(1.0), TX(17935)})}; invoke(t278048, NM(251), SITE(183657), t278049, uint32_t(6)); }); }), Value(0.0)}; invoke(t278046, NM(152), SITE(183658), t278047, uint32_t(6)); }); });
(void)({ const Value t278050 = p_111420; ({ const Value t278051[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17082), G.INK22_5805, Value(0.03)}; invoke(t278050, NM(152), SITE(183659), t278051, uint32_t(7)); }); });
(void)({ const Value t278052 = p_111420; ({ const Value t278053[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17936), G.INK22_5805, Value(0.02)}; invoke(t278052, NM(152), SITE(183660), t278053, uint32_t(7)); }); });
(void)({ const Value t278054 = p_111420; ({ const Value t278055[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6250), Value(0.0)}; invoke(t278054, NM(152), SITE(183661), t278055, uint32_t(6)); }); });
(void)({ const Value t278056 = p_111420; ({ const Value t278057[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5617), Value(0.09)}; invoke(t278056, NM(270), SITE(183662), t278057, uint32_t(3)); }); });
(void)({ const Value t278058 = p_111420; ({ const Value t278059[] = {Value(3.82), Value(0.86), Value(function(w21193, "", 1, {}, 2))}; invoke(t278058, NM(447), SITE(183663), t278059, uint32_t(3)); }); });
(void)({ const Value t278060 = p_111420; ({ const Value t278061[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17792)}; invoke(t278060, NM(152), SITE(183664), t278061, uint32_t(5)); }); });
(void)({ const Value t278062 = p_111420; ({ const Value t278063[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17937), Value(0.0)}; invoke(t278062, NM(152), SITE(183665), t278063, uint32_t(6)); }); });
{ double r_111425 = 0.0;
for (; (r_111425 < 2.0); (r_111425 = (r_111425 + 1.0))) {
{ double i_111426 = 0.0;
for (; (i_111426 < 6.0); (i_111426 = (i_111426 + 1.0))) {
{
(void)({ const Value t278066 = p_111420; ({ const Value t278067[] = {Value((0.4 + (i_111426 * 0.068))), Value((2.13 + (r_111425 * 0.06))), Value((0.018 + (truthy(({ const double t278068 = r_111425; !truthy(t278068) ? Value(t278068) : Value((i_111426 == 3.0)); })) ? 0.006 : 0.0))), TX(16605), Value(0.0)}; invoke(t278066, NM(137), SITE(183666), t278067, uint32_t(5)); }); });
(void)({ const Value t278069 = p_111420; ({ const Value t278070[] = {Value((0.38 + (i_111426 * 0.068))), Value((2.05 + (r_111425 * 0.06))), Value(0.04), Value(0.065), ({ Value t278072 = listed({TX(17479), TX(17938), TX(17939), TX(17799)}); element(t278072, Jmod(({ double t278071 = i_111426; (t278071 + r_111425); }), 4.0)); }), Value(0.0)}; invoke(t278069, NM(152), SITE(183667), t278070, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t278073 = p_111420; ({ const Value t278074[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3765), Value(0.006)}; invoke(t278073, NM(198), SITE(183668), t278074, uint32_t(3)); }); });
(void)({ const Value t278075 = p_111420; ({ const Value t278076[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3765), Value(0.005)}; invoke(t278075, NM(137), SITE(183669), t278076, uint32_t(6)); }); });
(void)({ const Value t278077 = p_111420; ({ const Value t278078[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17504)}; invoke(t278077, NM(152), SITE(183670), t278078, uint32_t(5)); }); });
{ double i_111427 = 0.0;
for (; (i_111427 < 26.0); (i_111427 = (i_111427 + 1.0))) {
(void)({ const Value t278080 = p_111420; ({ const Value t278081[] = {Value((1.0 + (i_111427 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t278082[] = {Value(i_111427), Value(2.0)}; call(G.hash_228, undefined, t278082, uint32_t(2)); }))))), ({ Value t278084 = listed({TX(4204), TX(17479), TX(17017), TX(17915)}); element(t278084, double(i32((num(({ const Value t278083[] = {Value(i_111427), Value(5.0)}; call(G.hash_228, undefined, t278083, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_5805, Value(0.004)}; invoke(t278080, NM(152), SITE(183671), t278081, uint32_t(7)); }); });
} }
for (Walk t278085(listed({Value(0.75), Value(2.6)})); t278085.next();) { Value a2_111428 = t278085.now();
{
(void)({ const Value t278086 = p_111420; ({ const Value t278087[] = {Value((num(a2_111428) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17479), G.INK22_5805, Value(0.03)}; invoke(t278086, NM(152), SITE(183672), t278087, uint32_t(7)); }); });
(void)({ const Value t278088 = p_111420; ({ const Value t278089[] = {add(a2_111428, Value((less(a2_111428, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17479), G.INK22_5805, Value(0.04)}; invoke(t278088, NM(152), SITE(183673), t278089, uint32_t(7)); }); });
}
}
(void)({ const Value t278090[] = {p_111420, Value(1.22), Value(0.92), Value(0.72), TX(1687)}; call(G.table9_5831, undefined, t278090, uint32_t(5)); });
for (Walk t278091(listed({Value(1.42), Value(1.98)})); t278091.next();) { Value a2_111429 = t278091.now();
(void)({ const Value t278092 = p_111420; ({ const Value t278093[] = {a2_111429, Value(0.72), Value(function(w21194, "", 1, {a2_111429}, 2))}; invoke(t278092, NM(447), SITE(183674), t278093, uint32_t(3)); }); });
}
(void)({ const Value t278094 = p_111420; ({ const Value t278095[] = {Value(1.7), Value(0.72), Value(function(w21195, "", 1, {}, 2))}; invoke(t278094, NM(447), SITE(183675), t278095, uint32_t(3)); }); });
return undefined;
}
// live 175583
Value w21200(const Call& c) { Globals& G = *now_; (void)c;     Value p_111445 = c[0]; Value t_111446 = c[1]; Value q3_111447 = c[2]; 
(void)({ const Value t278154 = q3_111447; ({ const Value t278155[] = {p_111445, t_111446, TX(3018), Value(1.65), made(SHAPE(577), {TX(64)})}; invoke(t278154, NM(2040), SITE(183701), t278155, uint32_t(5)); }); });
(void)({ const Value t278156 = p_111445; ({ const Value t278157[] = {Value(3.2), Value(0.0), Value(function(w21201, "", 1, {}, 2))}; invoke(t278156, NM(447), SITE(183702), t278157, uint32_t(3)); }); });
(void)({ const Value t278158[] = {p_111445, t_111446, Value(3.22), Value(0.86)}; call(G.steam3_5768, undefined, t278158, uint32_t(4)); });
(void)({ const Value t278159 = q3_111447; ({ const Value t278160[] = {p_111445, t_111446, TX(2821), Value(4.05), made(SHAPE(1335), {Value((-1.0)), TX(64)})}; invoke(t278159, NM(2040), SITE(183703), t278160, uint32_t(5)); }); });
Value a2_111448 = ({ const Value t278161 = q3_111447; ({ const Value t278162[] = {p_111445, t_111446, TX(14815), Value(6.7), made(SHAPE(2856), {Value((-1.0)), TX(17955), TX(17955), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t278161, NM(2040), SITE(183704), t278162, uint32_t(6)); }); });
if (!equal(a2_111448, null)) {
{
(void)({ const Value t278163 = p_111445; ({ const Value t278164[] = {a2_111448, Value(0.0), Value(function(w21203, "", 1, {}, 2))}; invoke(t278163, NM(447), SITE(183705), t278164, uint32_t(3)); }); });
}
}
return undefined;
}
// back 175734
Value w21229(const Call& c) { Globals& G = *now_; (void)c;     Value p_111512 = c[0]; Value w_111513 = c[1]; Value h4_111514 = c[2]; Value q2_111515 = c[3]; 
(void)({ const Value t278347[] = {p_111512, Value((-0.1)), add(w_111513, Value(0.2)), add(h4_111514, Value(0.2)), TX(17203)}; call(G.block6_5772, undefined, t278347, uint32_t(5)); });
(void)({ const Value t278348 = p_111512; ({ const Value t278349[] = {Value((-0.1)), Value((-2.0)), add(w_111513, Value(0.2)), Value(2.0), ({ const Value t278350 = p_111512; ({ const Value t278351[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17988)}), listed({Value(1.0), TX(17989)})}; invoke(t278350, NM(251), SITE(183774), t278351, uint32_t(6)); }); }), Value(0.0)}; invoke(t278348, NM(152), SITE(183775), t278349, uint32_t(6)); }); });
(void)({ const Value t278352 = p_111512; ({ const Value t278353[] = {Value(2.35), Value(1.35), Value(function(w21230, "", 1, {}, 2))}; invoke(t278352, NM(447), SITE(183776), t278353, uint32_t(3)); }); });
(void)({ const Value t278354 = p_111512; ({ const Value t278355[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t278356 = p_111512; ({ const Value t278357[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17960)}), listed({Value(1.0), TX(17959)})}; invoke(t278356, NM(251), SITE(183777), t278357, uint32_t(6)); }); }), TX(17777), Value(0.0), Value(0.06)}; invoke(t278354, NM(152), SITE(183778), t278355, uint32_t(8)); }); });
(void)({ const Value t278358 = p_111512; ({ const Value t278359[] = {Value(0.22), Value(0.0), Value(function(w21231, "", 1, {}, 2))}; invoke(t278358, NM(447), SITE(183779), t278359, uint32_t(3)); }); });
if (truthy(get(q2_111515, NM(872), SITE(183780)))) {
(void)({ const Value t278360[] = {p_111512, get(q2_111515, NM(872), SITE(183781)), Value(4.4), Value(1.0)}; call(G.auto_5764, undefined, t278360, uint32_t(4)); });
}
return undefined;
}
// function 176196
Value w21302(const Call& c) { (void)c;   const Value t_111725 = c.fn->held_()[0];  Value p2_111730 = c[0]; 
return ({ const Value t278921 = p2_111730; ({ const Value t278922[] = {Value(6.0), Value(0.0), Value(0.0), Value(0.34), made(SHAPE(2887), {Value(2.0), Value(1.0), Value(1.0), Value((num(t_111725) * 40.0))})}; invoke(t278921, NM(957), SITE(184040), t278922, uint32_t(5)); }); });
}
// paper 176272
Value w21322(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111784 = c[0]; 
return ({ const Value t279049[] = {Value(0.5), Value(0.0), Value(function(w21323, "", 3, {}, 2)), made(SHAPE(2885), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_111784, NM(946), SITE(184101)), TX(1282)) ? listed({listed({Value(0.3), TX(736), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(736), Value((-10.0)), Value(0.5)})})), Value(function(w21325, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279049, uint32_t(4)); });
}
// live 176906
Value w21458(const Call& c) { Globals& G = *now_; (void)c;     Value p_112214 = c[0]; Value t_112215 = c[1]; Value q3_112216 = c[2]; 
double y_112217 = (num(get(q3_112216, NM(215), SITE(184585))) / 2.0);
(void)({ const Value t280079 = p_112214; ({ const Value t280080[] = {Value(0.28), Value(y_112217), Value(function(w21459, "", 1, {}, 2)), Value((0.03 + (0.01 * num(({ const Value t280081[] = {Value((num(t_112215) * 0.8))}; call(G.sin11_5808, undefined, t280081, uint32_t(1)); })))))}; invoke(t280079, NM(447), SITE(184586), t280080, uint32_t(4)); }); });
(void)f6293(p_112214, TX(4753), Value(0.06), Value((y_112217 - 0.1)), Value(0.35), 0.85, get(G.CUFF_5857, NM(2065), SITE(184587)));
(void)f6293(p_112214, TX(4753), Value(0.5), Value((y_112217 - 0.08)), Value(0.3), 0.85, ({ Obj* t280082 = object(2); copyInto(t280082, get(G.CUFF_5857, NM(2065), SITE(184588))); t280082->put(NM(139), Value((-1.0))); Value{t280082}; }));
return undefined;
}
// has 177028
Value w21479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_112263 = c[0]; 
return Value(!!truthy(({ Value t280243; t280243 = ({ const Value t280244 = get(self, NM(1065), SITE(184706)); if (t280244.none()) goto L280242; ({ const Value t280245[] = {who4_112263}; invoke(t280244, NM(57), SITE(184707), t280245, uint32_t(1)); }); }); L280242: t280243; })));
}
// open 177463
Value w21550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_5218, NM(1540), SITE(185335)))) {
{
(void)({ const Value t280860 = get(G.Runs_5218, NM(1540), SITE(185336)); set(self, NM(1540), t280860, SITE(185337)); t280860; });
(void)({ const Value t280861 = TX(2); set(G.Runs_5218, NM(1540), t280861, SITE(185338)); t280861; });
}
}
(void)({ const Value t280864 = ({ const Value t280862 = get(get(self, NM(3602), SITE(185339)), NM(1543), SITE(185340)); ({ const Value t280863[] = {TX(4843), null}; invoke(t280862, NM(191), SITE(185341), t280863, uint32_t(2)); }); }); set(self, NM(77), t280864, SITE(185342)); t280864; });
if (truthy(({ const Value t280866 = get(self, NM(77), SITE(185343)); !truthy(t280866) ? t280866 : Value(({ Value t280865 = get(get(self, NM(77), SITE(185344)), NM(182), SITE(185345)); !equal(t280865, Value(G.VERSION_4934)); })); }))) {
(void)({ const Value t280867 = f5474(get(self, NM(77), SITE(185346))); set(self, NM(77), t280867, SITE(185347)); t280867; });
}
if (truthy(get(self, NM(77), SITE(185348)))) {
(void)f5468(get(self, NM(77), SITE(185349)));
}
(void)({ const Value t280868 = self; invoke(t280868, NM(928), SITE(185350), nullptr, uint32_t(0)); });
(void)({ const Value t280869 = listed({TX(2937)}); set(self, NM(53), t280869, SITE(185351)); t280869; });
if (truthy(({ Value t280871; t280871 = ({ const Value t280873 = ({ const Value t280872 = get(self, NM(77), SITE(185352)); if (t280872.none()) goto L280870; get(t280872, NM(2098), SITE(185353)); }); if (t280873.none()) goto L280870; get(t280873, NM(900), SITE(185354)); }); L280870: t280871; }))) {
{
(void)eraseName(get(get(self, NM(77), SITE(185355)), NM(2098), SITE(185356)), NM(900));
(void)({ const Value t280875 = ({ Value t280874 = get(self, NM(77), SITE(185357)); f5424(t280874, made(SHAPE(2926), {null, Value(0.0)})); }); set(self, NM(77), t280875, SITE(185358)); t280875; });
(void)({ const Value t280876 = self; invoke(t280876, NM(31), SITE(185359), nullptr, uint32_t(0)); });
(void)({ const Value t280877 = TX(18322); set(self, NM(1540), t280877, SITE(185360)); t280877; });
}
}
(void)({ const Value t280878 = null; set(self, NM(316), t280878, SITE(185361)); t280878; });
(void)({ const Value t280879 = self; invoke(t280879, NM(2166), SITE(185362), nullptr, uint32_t(0)); });
(void)({ const Value t280880 = get(self, NM(4114), SITE(185363)); invoke(t280880, NM(960), SITE(185364), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(77), SITE(185365)))) {
(void)({ const Value t280881 = self; invoke(t280881, NM(1939), SITE(185366), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(527), SITE(185367)), NM(126), SITE(185368)))) {
(void)({ const Value t280882 = get(self, NM(527), SITE(185369)); invoke(t280882, NM(859), SITE(185370), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2396), SITE(185371)), NM(126), SITE(185372)))) {
(void)({ const Value t280883 = get(self, NM(2396), SITE(185373)); invoke(t280883, NM(859), SITE(185374), nullptr, uint32_t(0)); });
}
(void)({ const Value t280884 = self; invoke(t280884, NM(322), SITE(185375), nullptr, uint32_t(0)); });
return undefined;
}
// function 177904
Value w21639(const Call& c) { (void)c;     Value c2_112604 = c[0]; 
return get(c2_112604, NM(2025), SITE(186322));
}
// function 177928
Value w21652(const Call& c) { (void)c;     Value g_112626 = c[0]; 
return get(g_112626, NM(2016), SITE(186426));
}
// wall 178007
Value w21685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_112715 = get(self, NM(77), SITE(186635)); Value o_112716 = get(s2_112715, NM(499), SITE(186636)); Value raced2_112717 = ({ const Value t282042 = ({ Arr* t282036 = array(1); spread(t282036, ({ const Value t282037[] = {({ const Value t282040 = ({ const Value t282038 = global(NM(50), SITE(186637)); ({ const Value t282039[] = {get(s2_112715, NM(2094), SITE(186638))}; invoke(t282038, NM(1319), SITE(186639), t282039, uint32_t(1)); }); }); ({ const Value t282041[] = {Value(function(w21686, "", 1, {}, 2))}; invoke(t282040, NM(490), SITE(186640), t282041, uint32_t(1)); }); })}; construct(global(NM(472), SITE(186641)), t282037, uint32_t(1)); })); Value{t282036}; }); ({ const Value t282043[] = {Value(function(w21688, "", 2, {}, 2))}; invoke(t282042, NM(67), SITE(186642), t282043, uint32_t(1)); }); }); bool won_112718 = less(lengthOf(get(o_112716, NM(2002), SITE(186643)), SITE(186644)), Value(0.0), 1);
(void)({ const Value t282044 = get(self, NM(75), SITE(186645)); ({ const Value t282045[] = {made(SHAPE(2947), {glue({get(s2_112715, NM(131), SITE(186646)), TX(220), get(o_112716, NM(411), SITE(186647)), TX(220), raced2_112717, TX(220), get(o_112716, NM(2002), SITE(186648))}), raced2_112717, (won_112718 ? lengthOf(get(s2_112715, NM(2100), SITE(186649)), SITE(186650)) : Value(0.0)), glue({TX(18534), (truthy(lengthOf(raced2_112717, SITE(186652))) ? glue({TX(18535), lengthOf(raced2_112717, SITE(186651)), TX(18536)}) : TX(18537)), TX(18538), (won_112718 ? TX(18539) : TX(2))})})}; invoke(t282044, NM(466), SITE(186653), t282045, uint32_t(1)); }); });
return TX(18540);
}
// hand7 178026
Value f21706(Value a2_112756) { 
return (equal(element(a2_112756, 0.0), TX(2778)) ? TX(2931) : (truthy(({ const Value t282184 = listed({TX(200), TX(2910)}); ({ const Value t282185[] = {element(a2_112756, 0.0)}; invoke(t282184, NM(292), SITE(186774), t282185, uint32_t(1)); }); })) ? TX(2925) : (truthy(({ const Value t282182 = listed({TX(666), TX(4573), TX(4574)}); ({ const Value t282183[] = {element(a2_112756, 0.0)}; invoke(t282182, NM(292), SITE(186773), t282183, uint32_t(1)); }); })) ? element(a2_112756, 3.0) : (equal(element(a2_112756, 0.0), TX(2429)) ? element(a2_112756, 2.0) : null))));
}
// once 178119
Value w21731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_112799 = c[0]; Value who4_112800 = c[1]; Value text2_112801 = c[2]; 
Value k_112802 = add(add(scene3_112799, who4_112800), text2_112801);
if (equal(k_112802, get(self, NM(2102), SITE(186950)))) {
return Value(0.0);
}
(void)({ const Value t282377 = k_112802; set(self, NM(2102), t282377, SITE(186951)); t282377; });
return ({ const Value t282378 = self; ({ const Value t282379[] = {scene3_112799, who4_112800, text2_112801}; invoke(t282378, NM(994), SITE(186952), t282379, uint32_t(3)); }); });
}
// oldBest 178525
Value w21781(const Call& c) { Globals& G = *now_; (void)c;     Value i_112867 = c[0]; 
return ({ const Value t282594 = G.store4_4662; ({ const Value t282595[] = {({ const Value t282596[] = {i_112867, TX(18607)}; call(G.bestKey_5927, undefined, t282596, uint32_t(2)); }), null}; invoke(t282594, NM(191), SITE(187187), t282595, uint32_t(2)); }); });
}
// auto2 179522
Value w21887(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5994, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t283368; t283368 = ({ const Value t283369 = get(G.S36_5921, NM(957), SITE(187905)); if (t283369.none()) goto L283367; get(t283369, NM(954), SITE(187906)); }); L283367: t283368; }))));
}
// sky 179922
Value w21974(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_113089 = get(G.tour_6167, NM(194), SITE(188349)); bool own9_113090 = ({ Value t283783 = get(q2_113089, NM(426), SITE(188350)); equal(t283783, Value(G.MINE_1629)); });
return glue({(truthy(({ Value t283785; t283785 = get(({ const Value t283786 = get(G.tour_6167, NM(144), SITE(188351)); if (t283786.none()) goto L283784; get(t283786, NM(78), SITE(188352)); }), NM(874), SITE(188353)); L283784: t283785; })) ? TX(18744) : TX(2)), ({ const Value t283787[] = {TX(18748), TX(18749), G.HOURS2_4851, get(q2_113089, NM(127), SITE(188354)), TX(18837)}; call(G.ask_6130, undefined, t283787, uint32_t(5)); }), (looseEqual(get(G.tour_6167, NM(127), SITE(188357)), null) ? TX(2) : ({ const Value t283788[] = {TX(18838), TX(18839), Value(num(({ const Value t283789 = Value(Jmod(num(get(G.tour_6167, NM(127), SITE(188355))), 24.0)); ({ const Value t283790[] = {Value(1.0)}; invoke(t283789, NM(189), SITE(188356), t283790, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_6134, undefined, t283788, uint32_t(4)); })), ({ const Value t283791[] = {TX(18840), TX(18841), G.PACES_4852, get(q2_113089, NM(500), SITE(188358))}; call(G.ask_6130, undefined, t283791, uint32_t(4)); }), ({ const Value t283792[] = {TX(18745), TX(18746), G.SKIES2_4853, get(q2_113089, NM(426), SITE(188359)), ({ const Value t283796 = ({ Value t283794; t283794 = ({ const Value t283795 = get(G.tour_6167, NM(2301), SITE(188360)); if (t283795.none()) goto L283793; get(t283795, NM(48), SITE(188361)); }); L283793: t283794; }); truthy(t283796) ? t283796 : TX(2); })}; call(G.ask_6130, undefined, t283792, uint32_t(5)); }), TX(18815), (own9_113090 ? glue({({ const Value t283797[] = {TX(18842), TX(18843), get(q2_113089, NM(873), SITE(188362)), Value(1.0)}; call(G.slide3_6134, undefined, t283797, uint32_t(4)); }), ({ const Value t283798[] = {TX(18844), TX(7028), get(q2_113089, NM(128), SITE(188363)), Value(1.0), TX(18845)}; call(G.slide3_6134, undefined, t283798, uint32_t(5)); }), ({ const Value t283799[] = {TX(18846), TX(18847), get(q2_113089, NM(1175), SITE(188364)), Value(1.0)}; call(G.slide3_6134, undefined, t283799, uint32_t(4)); }), ({ const Value t283800[] = {TX(18848), TX(18849), get(q2_113089, NM(288), SITE(188365)), Value(1.0)}; call(G.slide3_6134, undefined, t283800, uint32_t(4)); }), ({ const Value t283801[] = {TX(18850), TX(14324), get(q2_113089, NM(1208), SITE(188366)), Value(1.0)}; call(G.slide3_6134, undefined, t283801, uint32_t(4)); })}) : TX(18851)), TX(18815), ({ const Value t283802[] = {TX(18852), TX(18853), ({ const Value t283803 = G.KINDS__1631; ({ const Value t283804[] = {Value(function(w21975, "", 1, {}, 2))}; invoke(t283803, NM(16), SITE(188367), t283804, uint32_t(1)); }); }), get(q2_113089, NM(336), SITE(188368)), TX(18854)}; call(G.ask_6130, undefined, t283802, uint32_t(5)); }), ({ const Value t283805[] = {TX(18855), TX(18856), G.SEASONS_4854, get(q2_113089, NM(1370), SITE(188369)), TX(18857)}; call(G.ask_6130, undefined, t283805, uint32_t(5)); })});
}
// function 181532
Value w22198(const Call& c) { Globals& G = *now_; (void)c;   const Value b_113312 = c.fn->held_()[0];   
(void)f6368(get(get(b_113312, NM(2418), SITE(189316)), NM(105), SITE(189317)), undefined);
(void)call(G.begin3_7422, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w111, "mould.js:22 moveTo"},
{(const void*)w140, "germanykit.js:16 roof"},
{(const void*)w212, "germanyview.js:122 function"},
{(const void*)f234, "pumproofs.js:58 P15"},
{(const void*)f300, "germanyland.js:141 heartIn"},
{(const void*)w344, "road.js:133 function"},
{(const void*)f420, "road.js:174 blend4"}, {(const void*)w420, "road.js:174 blend4"},
{(const void*)w451, "road.js:213 function"},
{(const void*)w499, "roadcars.js:96 function"},
{(const void*)w649, "figure.js:213 fiddle"},
{(const void*)w654, "figure.js:214 spraygun"},
{(const void*)w663, "figure.js:215 harp"},
{(const void*)f688, "fauna.js:174 tail3"},
{(const void*)f932, "restplace.js:83 shade2"},
{(const void*)w960, "stationlocal.js:61 function"},
{(const void*)w1067, "stationlocal.js:126 function"},
{(const void*)w1068, "stationlocal.js:126 function"},
{(const void*)w1072, "stationlocal.js:128 function"},
{(const void*)w1237, "stationwild.js:55 function"},
{(const void*)g1331, "stationrest.js:62 function"}, {(const void*)w1331, "stationrest.js:62 function"},
{(const void*)w1402, "stationmoonrest.js:40 function"},
{(const void*)w1460, "stationmoon.js:20 function"},
{(const void*)w1505, "stationmoon.js:35 function"},
{(const void*)f1567, "roadposts.js:10 lit7"},
{(const void*)f1719, "carart.js:1411 grade"},
{(const void*)w1748, "carart.js:1483 function"},
{(const void*)g1755, "cloudpaint.js:49 billow"}, {(const void*)w1755, "cloudpaint.js:49 billow"},
{(const void*)f1802, "weather.js:226 fromReport"},
{(const void*)f1872, "roadcut.js:50 heap5"},
{(const void*)f1926, "roadpaint.js:57 at15"}, {(const void*)w1926, "roadpaint.js:57 at15"},
{(const void*)w1993, "roadpaint.js:111 function"},
{(const void*)w2011, "light.js:127 function"},
{(const void*)f2174, "roadview.js:527 red"}, {(const void*)w2174, "roadview.js:527 red"},
{(const void*)f2189, "roadview.js:569 little"},
{(const void*)f2313, "roadview.js:824 at15"},
{(const void*)f2395, "roadview.js:326 wetter"}, {(const void*)w2395, "roadview.js:326 wetter"},
{(const void*)f2462, "roadview.js:897 no"},
{(const void*)w2469, "alpsvillage.js:35 function"},
{(const void*)f2482, "alpsland.js:71 heartIn2"},
{(const void*)f2558, "nevadaland.js:35 to"},
{(const void*)f2567, "nevadaland.js:47 at15"},
{(const void*)f2594, "nevadaland.js:90 Yb"},
{(const void*)w2609, "nevadaland.js:129 function"},
{(const void*)w2728, "africalittles.js:107 function"},
{(const void*)f2731, "africaview.js:87 name"},
{(const void*)w2741, "africaview.js:97 function"},
{(const void*)f2789, "africamarket.js:63 word4"},
{(const void*)w2792, "africamarket.js:63 function"},
{(const void*)f2850, "asiaview.js:153 mist2"},
{(const void*)f2853, "asiaview.js:161 sand"},
{(const void*)w2894, "asiaplaces.js:52 function"},
{(const void*)w2924, "asiaplaces.js:120 function"},
{(const void*)w2950, "africaplaces.js:46 function"},
{(const void*)f2960, "africaplaces.js:76 mat5"}, {(const void*)w2960, "africaplaces.js:76 mat5"},
{(const void*)f2964, "africaplaces.js:89 coralhouse"}, {(const void*)w2964, "africaplaces.js:89 coralhouse"},
{(const void*)w3088, "floridaplaces.js:133 function"},
{(const void*)w3119, "moonlock.js:62 function"},
{(const void*)w3120, "moonlock.js:62 function"},
{(const void*)f3161, "mooncity.js:45 x"},
{(const void*)f3247, "mooncity.js:140 flood"}, {(const void*)w3247, "mooncity.js:140 flood"},
{(const void*)f3281, "mooncity.js:185 y"},
{(const void*)f3305, "mooncity.js:212 X"},
{(const void*)w3322, "mooncity.js:231 function"},
{(const void*)f3492, "japankit.js:144 at15"},
{(const void*)f3580, "japantokyo.js:142 r"},
{(const void*)w3632, "japantokyo.js:222 function"},
{(const void*)w3668, "japantowns.js:40 function"},
{(const void*)f3693, "japansights.js:59 templegate"}, {(const void*)w3693, "japansights.js:59 templegate"},
{(const void*)f3778, "coarse.js:56 vines2"},
{(const void*)w3832, "gorge.js:74 function"},
{(const void*)f3877, "earth.js:34 one9"},
{(const void*)w3894, "earth.js:58 function"},
{(const void*)w4256, "form3.js:139 function"},
{(const void*)w4316, "form3.js:131 function"},
{(const void*)f4370, "houses.js:26 afar"},
{(const void*)f4387, "houses.js:41 land2"},
{(const void*)w4395, "houses.js:47 function"},
{(const void*)f4434, "storypeople.js:36 sc"},
{(const void*)f4580, "wetland.js:24 clump"},
{(const void*)w4775, "solid.js:83 function"},
{(const void*)f4816, "solid.js:133 quad2"},
{(const void*)w4833, "solid.js:149 function"},
{(const void*)f4893, "traffic.js:438 stripes2"},
{(const void*)f4932, "rows.js:8 even"},
{(const void*)f5000, "fork.js:24 edge5"},
{(const void*)f5038, "carbook.js:18 row7"},
{(const void*)w5075, "rival.js:14 function"},
{(const void*)f5131, "builder.js:90 put8"},
{(const void*)f5154, "builder.js:14 shelf"},
{(const void*)f5155, "builder.js:14 things21"},
{(const void*)f5169, "builder.js:16 dreamFor"},
{(const void*)f5236, "story.js:557 late3"}, {(const void*)w5236, "story.js:557 late3"},
{(const void*)w5502, "career.js:929 function"},
{(const void*)f5525, "shopcal.js:10 P15"},
{(const void*)w5663, "shopollie.js:53 function"},
{(const void*)w5738, "shopdrive.js:23 function"},
{(const void*)w5765, "shopdrive.js:42 function"},
{(const void*)f5855, "shopshed.js:11 X"},
{(const void*)w5964, "shopshed.js:238 at"},
{(const void*)w6059, "shoppaint.js:67 function"},
{(const void*)w6063, "shopacts.js:18 at"},
{(const void*)w6086, "shopacts.js:47 function"},
{(const void*)w6431, "units.js:20 name"},
{(const void*)w6464, "draw.js:83 function"},
{(const void*)w6505, "draw.js:185 constructor"},
{(const void*)w6524, "draw.js:201 function"},
{(const void*)w6697, "dials2.js:335 function"},
{(const void*)w6711, "dials2.js:365 function"},
{(const void*)w6722, "dials2.js:388 function"},
{(const void*)w6768, "dials.js:38 hear"},
{(const void*)w6921, "dials.js:338 pos"},
{(const void*)w6944, "dials.js:382 pos"},
{(const void*)w6948, "dials.js:386 back"},
{(const void*)w6954, "dials.js:396 function"},
{(const void*)w7233, "report.js:42 function"},
{(const void*)w7263, "ready.js:35 draw"},
{(const void*)w7286, "roadshape.js:71 soilOf"},
{(const void*)w7514, "germanyview.js:86 function"},
{(const void*)w7657, "pumproofs.js:39 function"},
{(const void*)w7712, "germanystation.js:69 function"},
{(const void*)w7749, "alpsview.js:41 refuge"},
{(const void*)w7843, "alpsview.js:166 tourers"},
{(const void*)w7983, "germanyland.js:63 over3"},
{(const void*)w7988, "germanyland.js:67 has"},
{(const void*)w8097, "germanylittles.js:89 tourgroup"},
{(const void*)w8137, "europe.js:56 species"},
{(const void*)w8482, "traffic.js:66 over"},
{(const void*)w8509, "traffic.js:145 tick"},
{(const void*)w8619, "figure.js:98 shake"},
{(const void*)w8681, "fauna.js:118 function"},
{(const void*)w8684, "fauna.js:251 B_"},
{(const void*)w8771, "roadyard.js:12 inner"},
{(const void*)w8790, "roadyard.js:66 function"},
{(const void*)w9144, "stationlife.js:72 r"},
{(const void*)w9293, "stationlife.js:247 poly"},
{(const void*)w9351, "stationlife.js:267 blink"},
{(const void*)w9370, "roadsky.js:51 pieces"},
{(const void*)w9387, "africabeasts.js:78 function"},
{(const void*)w9432, "carforms.js:381 ease4"},
{(const void*)w9471, "carvents.js:37 split"},
{(const void*)w9476, "carvents.js:42 function"},
{(const void*)w9576, "shopthings.js:1 TAU"},
{(const void*)w9659, "roadage.js:71 strips"},
{(const void*)w9772, "cloudpaint.js:149 function"},
{(const void*)w9942, "wild.js:119 function"},
{(const void*)w9975, "weatherview.js:42 rainAt"},
{(const void*)w10057, "shopthings.js:39 fade"},
{(const void*)w10161, "shopwrecks.js:77 function"},
{(const void*)w10193, "outside.js:10 function"},
{(const void*)w10243, "light.js:29 function"},
{(const void*)w10327, "roadview.js:145 spiky"},
{(const void*)f10329, "roadview.js:146 arm3"},
{(const void*)w10343, "roadview.js:157 function"},
{(const void*)w10395, "alpssights.js:59 function"},
{(const void*)w10469, "alpsvillage.js:72 apres"},
{(const void*)w10503, "alpsland.js:25 function"},
{(const void*)w10538, "alpsregions.js:7 function"},
{(const void*)w10578, "alpslittles.js:36 wineyard"},
{(const void*)w10611, "alps.js:4 cold"},
{(const void*)w10696, "nevadaview.js:152 people2"},
{(const void*)w10712, "nevadaview.js:203 ranch"},
{(const void*)w10803, "nevadaview.js:346 Y"},
{(const void*)w10983, "nevadasights.js:57 function"},
{(const void*)w11104, "nevadalittles.js:32 sailcart"},
{(const void*)w11142, "nevadalittles.js:89 parade"},
{(const void*)w11155, "nevadalittles.js:103 boatramp"},
{(const void*)w11207, "nevadalittles.js:162 swather"},
{(const void*)w11218, "nevadalittles.js:175 horses"},
{(const void*)w11314, "africaplants.js:3 function"},
{(const void*)w11548, "africaview.js:55 function"},
{(const void*)f11563, "africaview.js:67 dome3"},
{(const void*)w11734, "asiaview.js:55 thicket"},
{(const void*)w11738, "asiaview.js:59 banj"},
{(const void*)w11783, "asiaview.js:239 longhouses"},
{(const void*)w11804, "asiaview.js:285 fleet"},
{(const void*)w11967, "asiaplaces.js:218 function"},
{(const void*)w12025, "africaplaces.js:126 fishercots"},
{(const void*)w12057, "africaplaces.js:160 minaret"},
{(const void*)w12065, "africaplaces.js:168 desertwell"},
{(const void*)w12111, "africaplaces.js:227 clovemats"},
{(const void*)w12269, "asia.js:13 steep"},
{(const void*)w12290, "asia.js:49 species"},
{(const void*)w12386, "floridaview.js:176 function"},
{(const void*)w12620, "floridaplaces.js:224 function"},
{(const void*)w12643, "floridaplaces.js:240 function"},
{(const void*)w12647, "floridaplaces.js:247 boardwalk"},
{(const void*)w12692, "floridacity.js:8 inTown"},
{(const void*)w12770, "florida.js:89 function"},
{(const void*)f12852, "moonstamp.js:54 r"},
{(const void*)w12924, "moontown.js:61 function"},
{(const void*)w12930, "moontown.js:67 shed"},
{(const void*)w12959, "moontown.js:104 football"},
{(const void*)w12983, "mooncity.js:8 flow"},
{(const void*)w13055, "moonsky.js:8 space"},
{(const void*)w13071, "moonlockview.js:18 hazard"},
{(const void*)w13073, "moonlockview.js:21 stage"},
{(const void*)w13105, "moonlockview.js:123 function"},
{(const void*)w13213, "dreamview.js:122 ropeway"},
{(const void*)w13384, "japantokyo.js:153 function"},
{(const void*)w13391, "japantokyo.js:156 function"},
{(const void*)w13395, "japantokyo.js:157 suburb"},
{(const void*)w13402, "japantokyo.js:210 deckAt"},
{(const void*)w13534, "japanlittles.js:26 step3"},
{(const void*)w13623, "japanlittles.js:122 tetrapods"},
{(const void*)w13845, "roofs.js:20 farm"},
{(const void*)w13857, "roofs.js:43 function"},
{(const void*)w13974, "sites.js:33 gable"},
{(const void*)w13989, "sites.js:55 truck"},
{(const void*)w14073, "sites.js:157 reeds"},
{(const void*)w14082, "sites.js:184 up"},
{(const void*)w14169, "close.js:13 shade"},
{(const void*)w14213, "moon.js:26 function"},
{(const void*)w14269, "moon.js:83 function"},
{(const void*)w14331, "moon.js:133 function"},
{(const void*)w14416, "moon.js:167 function"},
{(const void*)f14473, "moon.js:242 across3"},
{(const void*)w14579, "cast.js:17 go"},
{(const void*)w14599, "tokyo.js:4 function"},
{(const void*)f14750, "scene.js:188 W9"},
{(const void*)w14776, "scene.js:210 sow"},
{(const void*)w14809, "scene.js:246 function"},
{(const void*)w14865, "scene.js:306 free4"},
{(const void*)w15031, "solid.js:5 line4"},
{(const void*)w15198, "traffic.js:295 nose"},
{(const void*)w15230, "traffic.js:363 nose"},
{(const void*)w15239, "traffic.js:391 pair2"},
{(const void*)w15322, "traffic.js:517 nose"},
{(const void*)w15333, "traffic.js:548 rear"},
{(const void*)w15337, "traffic.js:556 rear"},
{(const void*)w15396, "traffic.js:653 first"},
{(const void*)w15406, "traffic.js:661 first"},
{(const void*)w15490, "eight.js:572 draw"},
{(const void*)w15498, "eight.js:649 draw"},
{(const void*)w15619, "street.js:3 cut2"},
{(const void*)w15636, "street.js:89 bonnet"},
{(const void*)w15654, "street.js:257 draw"},
{(const void*)w15868, "cars2.js:374 dash"},
{(const void*)w15891, "groupc.js:75 draw"},
{(const void*)w15926, "hoods.js:39 draw"},
{(const void*)w15974, "hoods.js:101 draw"},
{(const void*)w16016, "out.js:29 function"},
{(const void*)f16027, "out.js:45 turn5"},
{(const void*)f16028, "out.js:45 ring7"},
{(const void*)w16116, "herd.js:9 sheet"},
{(const void*)w16190, "folk.js:30 function"},
{(const void*)w16228, "others.js:12 stands2"},
{(const void*)w16423, "room.js:34 box"},
{(const void*)w16429, "room.js:41 roll"},
{(const void*)w16439, "room.js:52 sh3"},
{(const void*)w16505, "icons.js:16 door"},
{(const void*)w16572, "cab.js:53 keep"},
{(const void*)w16595, "glass.js:5 constructor"},
{(const void*)w16661, "scene.js:141 sip"},
{(const void*)w16682, "scene.js:183 blend"},
{(const void*)w16713, "scene.js:315 engineGoes"},
{(const void*)w16728, "scene.js:379 function"},
{(const void*)w16898, "ride.js:65 paint"},
{(const void*)w16940, "strip.js:86 function"},
{(const void*)w17005, "garage.js:33 show4"},
{(const void*)w17052, "ground.js:37 at11"},
{(const void*)w17093, "crowd.js:154 function"},
{(const void*)w17190, "surroundlife.js:28 function"},
{(const void*)w17213, "surroundlife.js:52 function"},
{(const void*)w17244, "surroundlife.js:85 function"},
{(const void*)w17264, "surroundlife.js:105 function"},
{(const void*)w17367, "surroundlife.js:206 eve5"},
{(const void*)w17405, "surround.js:44 function"},
{(const void*)w17499, "surround.js:142 function"},
{(const void*)w17521, "surround.js:162 function"},
{(const void*)w17657, "station.js:104 guests"},
{(const void*)w17796, "announcer.js:64 function"},
{(const void*)w17877, "stage.js:24 function"},
{(const void*)w17939, "stage.js:165 draw"},
{(const void*)w18044, "venue.js:158 function"},
{(const void*)w18118, "tour.js:26 function"},
{(const void*)w18149, "tour.js:74 resting"},
{(const void*)w18174, "tour.js:135 word_"},
{(const void*)f18176, "tour.js:137 m3"},
{(const void*)w18261, "hello.js:28 function"},
{(const void*)w18425, "story.js:128 lines"},
{(const void*)w18494, "story.js:259 act"},
{(const void*)w18512, "story.js:281 none"},
{(const void*)w18532, "story.js:319 then"},
{(const void*)w18572, "story.js:383 ask"},
{(const void*)w18578, "story.js:391 tease"},
{(const void*)w18955, "career.js:572 tyres"},
{(const void*)w18962, "career.js:581 final"},
{(const void*)w19026, "career.js:648 weekly"},
{(const void*)w19050, "career.js:724 function"},
{(const void*)w19074, "career.js:910 RANK"},
{(const void*)w19087, "career.js:950 ch"},
{(const void*)w19092, "career.js:957 function"},
{(const void*)w19117, "career.js:980 function"},
{(const void*)w19153, "career.js:1007 function"},
{(const void*)w19225, "career.js:1048 function"},
{(const void*)w19302, "careerrun.js:114 function"},
{(const void*)w19348, "shoprudy.js:71 function"},
{(const void*)w19389, "shopmarta.js:6 put"},
{(const void*)w19438, "shopollie.js:1 BEAM"},
{(const void*)w19461, "shopollie.js:1 rest"},
{(const void*)w19470, "shopunder.js:4 S16"},
{(const void*)w19559, "shopollie.js:115 block5"},
{(const void*)w19770, "shophome.js:89 function"},
{(const void*)w19797, "shophome.js:103 state3"},
{(const void*)w19875, "shopshed.js:50 function"},
{(const void*)w19895, "shopshed.js:58 function"},
{(const void*)w19928, "shopshed.js:101 function"},
{(const void*)w20088, "shoplife.js:36 at"},
{(const void*)w20108, "shoplife.js:42 function"},
{(const void*)w20249, "shop.js:33 function"},
{(const void*)w20253, "shop.js:45 where"},
{(const void*)w20266, "shop.js:56 w"},
{(const void*)w20376, "shopview.js:45 function"},
{(const void*)w20398, "shopdeal.js:42 function"},
{(const void*)w20547, "firstplaces.js:92 function"},
{(const void*)w20556, "firstplaces.js:106 cam"},
{(const void*)w20601, "firstevening.js:26 function"},
{(const void*)w20610, "firstevening.js:32 function"},
{(const void*)w20707, "firstevening.js:186 function"},
{(const void*)w20810, "lastweek.js:69 function"},
{(const void*)w20812, "lastweek.js:77 burst"},
{(const void*)w20826, "weekcard.js:24 function"},
{(const void*)w20839, "weekcard.js:34 tarmac2"},
{(const void*)w20865, "weekcard.js:77 back"},
{(const void*)w20875, "weekcard.js:88 live"},
{(const void*)w21000, "weekcard.js:174 live"},
{(const void*)w21166, "storyart.js:99 function"},
{(const void*)w21192, "storyart.js:113 back"},
{(const void*)w21200, "storyart.js:119 live"},
{(const void*)w21229, "storyart.js:131 back"},
{(const void*)w21302, "storyart.js:173 function"},
{(const void*)w21322, "storyart.js:183 paper"},
{(const void*)w21458, "storyart.js:229 live"},
{(const void*)w21479, "storyart.js:254 has"},
{(const void*)w21550, "careerview.js:75 open"},
{(const void*)w21639, "careerview.js:193 function"},
{(const void*)w21652, "careerview.js:199 function"},
{(const void*)w21685, "careerview.js:246 wall"},
{(const void*)f21706, "careerview.js:255 hand7"},
{(const void*)w21731, "storyvoice.js:21 once"},
{(const void*)w21781, "main.js:110 oldBest"},
{(const void*)w21887, "main.js:295 auto2"},
{(const void*)w21974, "main.js:372 sky"},
{(const void*)w22198, "main.js:670 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
