#include "game.hpp"
// ROUND2 10844
Value f76(double s2_9257, double u_9258) { 
return listed({Value(0.0), Value(u_9258), Value((s2_9257 * std::sqrt((1.0 - (u_9258 * u_9258)))))});
}
// bodyMesh 19867
Value f199(Value J4_10085, Value face7_10086, Value o_10087) { if (missing(o_10087)) o_10087 = Value(object()); 
Value N8_10088 = ({ const Value t2803 = get(o_10087, NM(126), SITE(1343)); truthy(t2803) ? t2803 : Value(8.0); });
for (Walk t2804(f188(J4_10085, o_10087)); t2804.next();) { Value q2_10089 = t2804.now();
(void)({ Value t2806 = get(q2_10089, NM(268), SITE(1344)); Value t2807 = get(q2_10089, NM(267), SITE(1345)); Value t2808 = (truthy(({ const Value t2805 = get(q2_10089, NM(269), SITE(1346)); truthy(t2805) ? t2805 : get(q2_10089, NM(272), SITE(1347)); })) ? add(N8_10088, Value(4.0)) : N8_10088); f200(t2806, t2807, face7_10086, t2808, Value((truthy(get(q2_10089, NM(269), SITE(1348))) ? 2.0 : 1.0)), undefined); });
}
(void)f208(J4_10085, face7_10086, o_10087);
return undefined;
}
// line10 20293
Value f235(double dy_10351, Value c2_10340, Value l_10346, Value n3_10348) { 
(void)({ const Value t3242 = c2_10340; invoke(t3242, NM(119), SITE(1601), nullptr, uint32_t(0)); });
(void)({ const Value t3243 = c2_10340; ({ const Value t3244[] = {element(element(l_10346, 0.0), 0.0), add(element(element(l_10346, 0.0), 1.0), Value(dy_10351))}; invoke(t3243, NM(326), SITE(1602), t3244, uint32_t(2)); }); });
{ double i_10352 = 1.0;
for (; ({ double t3246 = i_10352; (t3246 < (num(n3_10348) - 1.0)); }); (i_10352 = (i_10352 + 1.0))) {
(void)({ const Value t3247 = c2_10340; ({ const Value t3248[] = {element(element(l_10346, i_10352), 0.0), add(element(element(l_10346, i_10352), 1.0), Value(dy_10351)), Value((num(({ Value t3249 = element(element(l_10346, i_10352), 0.0); add(t3249, element(element(l_10346, (i_10352 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t3250 = element(element(l_10346, i_10352), 1.0); add(t3250, element(element(l_10346, (i_10352 + 1.0)), 1.0)); })) / 2.0) + dy_10351))}; invoke(t3247, NM(327), SITE(1603), t3248, uint32_t(4)); }); });
} }
(void)({ const Value t3251 = c2_10340; ({ const Value t3252[] = {element(element(l_10346, (num(n3_10348) - 1.0)), 0.0), add(element(element(l_10346, (num(n3_10348) - 1.0)), 1.0), Value(dy_10351))}; invoke(t3251, NM(276), SITE(1604), t3252, uint32_t(2)); }); });
return undefined;
}
// function 23617
Value w260(const Call& c) { (void)c;     Value t_10577 = c[0]; 
return ({ const Value t3682 = t_10577; invoke(t3682, NM(328), SITE(1891), nullptr, uint32_t(0)); });
}
// function 25260
Value w361(const Call& c) { (void)c;     Value t_11177 = c[0]; 
return ({ const Value t5707 = regex(TX(466), ""); ({ const Value t5708[] = {t_11177}; invoke(t5707, NM(72), SITE(3442), t5708, uint32_t(1)); }); });
}
// sides 37305
Value f368(Value i_11266, Value C7_11267, Value P15_11268, Value O2_11269) { Globals& G = *now_; 
Value q2_11270 = element(G.SIDES_971, i_11266);
if (!truthy(q2_11270)) {
return null;
}
double s2_11271 = (equal(get(C7_11267, NM(271), SITE(3470)), TX(9)) ? 1.0 : (-1.0)); Value near14_11272 = ({ const Value t5764[] = {P15_11268, O2_11269, Value(s2_11271), get(q2_11270, NM(450), SITE(3471))}; construct(G.Wall_950, t5764, uint32_t(4)); }); Value far8_11273 = ({ const Value t5766 = get(q2_11270, NM(57), SITE(3472)); !truthy(t5766) ? t5766 : ({ const Value t5765[] = {P15_11268, O2_11269, Value((-s2_11271)), (equal(get(q2_11270, NM(57), SITE(3475)), TX(472)) ? get(q2_11270, NM(450), SITE(3473)) : get(q2_11270, NM(57), SITE(3474)))}; construct(G.Wall_950, t5765, uint32_t(4)); }); });
return made(SHAPE(53), {near14_11272, far8_11273, Value(function(w373, "clip", 2, {q2_11270, near14_11272, Value(s2_11271), far8_11273}, 0)), Value(function(w374, "draw", 1, {near14_11272, far8_11273, q2_11270, P15_11268}, 0))});
}
// shine 38255
Value w445(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_11531 = c.fn->held_()[0]; const Value c2_11528 = c.fn->held_()[1]; const Value X_11539 = c.fn->held_()[2]; const Value Y_11540 = c.fn->held_()[3]; const double m3_11533 = num(c.fn->held_()[4]); const Value css12_11529 = c.fn->held_()[5]; const Value x_11535 = c.fn->held_()[6]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_11534 = c.fn->held_()[8]; const double y_11536 = num(c.fn->held_()[9]);  Value a2_11690 = c[0]; Value b_11691 = c[1]; Value R6_11692 = c[2]; Value t6324 = c[3]; if (t6324.undef()) t6324 = G.WARM3_1031; Value q2_11693 = t6324; Value t6325 = c[4]; if (t6325.undef()) t6325 = Value(0.3); Value al_11694 = t6325; Value t6326 = c[5]; if (t6326.undef()) t6326 = Value(0.4); Value p_11695 = t6326; 
double v_11696 = (num(({ const Value t6327 = L5_11531; ({ const Value t6328[] = {p_11695, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t6327, NM(220), SITE(3792), t6328, uint32_t(4)); }); })) * num(al_11694));
if ((v_11696 < 0.01)) {
return undefined;
}
Value g_11697 = ({ const Value t6329 = c2_11528; ({ const Value t6330[] = {f420(a2_11690, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11691, y_11536, m3_11533)), Value(0.0), f420(a2_11690, x_11535, ox_11545, m3_11533, dir_11534), Value(f421(b_11691, y_11536, m3_11533)), Value((num(R6_11692) * m3_11533))}; invoke(t6329, NM(44), SITE(3793), t6330, uint32_t(6)); }); });
(void)({ const Value t6331 = g_11697; ({ const Value t6332[] = {Value(0.0), ({ const Value t6333[] = {q2_11693, Value(v_11696)}; call(css12_11529, undefined, t6333, uint32_t(2)); })}; invoke(t6331, NM(45), SITE(3794), t6332, uint32_t(2)); }); });
(void)({ const Value t6334 = g_11697; ({ const Value t6335[] = {Value(1.0), ({ const Value t6336[] = {q2_11693, Value(0.0)}; call(css12_11529, undefined, t6336, uint32_t(2)); })}; invoke(t6334, NM(45), SITE(3795), t6335, uint32_t(2)); }); });
(void)({ const Value t6337 = g_11697; set(c2_11528, NM(27), t6337, SITE(3796)); t6337; });
double lo_11698 = (less(b_11691, Value(0.0), 3) ? Jmin(1.0, (num(add(b_11691, Value(0.4))) / num(R6_11692))) : 1.0);
if ((lo_11698 > 0.98)) {
{
(void)({ const Value t6338 = c2_11528; ({ const Value t6339[] = {Value(({ Value t6340 = f420(a2_11690, x_11535, ox_11545, m3_11533, dir_11534); (num(t6340) - (num(R6_11692) * m3_11533)); })), Value(({ double t6341 = f421(b_11691, y_11536, m3_11533); (t6341 - (num(R6_11692) * m3_11533)); })), Value(((2.0 * num(R6_11692)) * m3_11533)), Value(((2.0 * num(R6_11692)) * m3_11533))}; invoke(t6338, NM(46), SITE(3797), t6339, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6342 = c2_11528; ({ const Value t6343[] = {Value(({ Value t6344 = f420(a2_11690, x_11535, ox_11545, m3_11533, dir_11534); (num(t6344) - (num(R6_11692) * m3_11533)); })), Value(({ double t6345 = f421(b_11691, y_11536, m3_11533); (t6345 - (num(R6_11692) * m3_11533)); })), Value(((2.0 * num(R6_11692)) * m3_11533)), Value((num(R6_11692) * m3_11533))}; invoke(t6342, NM(46), SITE(3798), t6343, uint32_t(4)); }); });
(void)({ const Value t6346 = c2_11528; invoke(t6346, NM(35), SITE(3799), nullptr, uint32_t(0)); });
(void)({ const Value t6347 = c2_11528; ({ const Value t6348[] = {Value(0.0), Value(f421(b_11691, y_11536, m3_11533))}; invoke(t6347, NM(187), SITE(3800), t6348, uint32_t(2)); }); });
(void)({ const Value t6349 = c2_11528; ({ const Value t6350[] = {Value(1.0), Value(lo_11698)}; invoke(t6349, NM(188), SITE(3801), t6350, uint32_t(2)); }); });
(void)({ const Value t6351 = c2_11528; ({ const Value t6352[] = {Value(0.0), Value((-f421(b_11691, y_11536, m3_11533)))}; invoke(t6351, NM(187), SITE(3802), t6352, uint32_t(2)); }); });
(void)({ const Value t6353 = c2_11528; ({ const Value t6354[] = {Value(({ Value t6355 = f420(a2_11690, x_11535, ox_11545, m3_11533, dir_11534); (num(t6355) - (num(R6_11692) * m3_11533)); })), Value(f421(b_11691, y_11536, m3_11533)), Value(((2.0 * num(R6_11692)) * m3_11533)), Value((num(R6_11692) * m3_11533))}; invoke(t6353, NM(46), SITE(3803), t6354, uint32_t(4)); }); });
(void)({ const Value t6356 = c2_11528; invoke(t6356, NM(40), SITE(3804), nullptr, uint32_t(0)); });
return undefined;
}
// function 39192
Value w479(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_12080 = c.fn->held_()[0]; const Value b_12016 = c.fn->held_()[1]; const Value c2_12017 = c.fn->held_()[2]; const Value PX_12021 = c.fn->held_()[3]; const Value PY_12022 = c.fn->held_()[4]; const Value H7_12038 = c.fn->held_()[5];  Value p_12081 = c[0]; Value i_12082 = c[1]; 
double e_12083 = (num(wide4_12080) * (0.7 + (0.5 * num(({ const Value t7173[] = {get(b_12016, NM(532), SITE(4397)), Value(3121.0), Value((num(element(p_12081, 4.0)) / 40.0))}; call(G.noise_269, undefined, t7173, uint32_t(3)); }))))); double q2_12084 = (num(element(p_12081, 6.0)) * (1.0 + (e_12083 * 1.6)));
(void)({ const Value t7174 = c2_12017; const Value t7175 = element(t7174, (truthy(i_12082) ? TX(257) : TX(258))); ({ const Value t7176[] = {({ const Value t7177[] = {element(p_12081, 4.0), Value(q2_12084)}; call(PX_12021, undefined, t7177, uint32_t(2)); }), ({ const Value t7178[] = {add(H7_12038, Value(0.3)), Value(q2_12084)}; call(PY_12022, undefined, t7178, uint32_t(2)); })}; call(t7175, t7174, t7176, uint32_t(2)); }); });
return undefined;
}
// crest3 42491
double f549(double u_12637, double H7_12625, Value i_12612) { Globals& G = *now_; 
return ((u_12637 < 1.0) ? (((H7_12625 * Jpow(Jmax(0.0, u_12637), 1.15)) - 3.0) + ((4.0 * num(({ const Value t8506[] = {get(i_12612, NM(516), SITE(5217)), Value(21.0), Value((u_12637 * 5.0))}; call(G.noise_269, undefined, t8506, uint32_t(3)); }))) * Jmin(1.0, (u_12637 * 4.0)))) : (((H7_12625 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_12637 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t8507[] = {get(i_12612, NM(516), SITE(5218)), Value(21.0), Value((u_12637 * 5.0))}; call(G.noise_269, undefined, t8507, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_12637 - 1.0) / 1.5))))));
}
// function 43638
Value w570(const Call& c) { Globals& G = *now_; (void)c;     Value v_12855 = c[0]; Value i_12856 = c[1]; 
return ({ const Value t8891[] = {v_12855, element(G.GLASS4_1303, i_12856), Value(0.56)}; call(G.mix3_265, undefined, t8891, uint32_t(3)); });
}
// function 47974
Value w673(const Call& c) { (void)c;     Value i_13494 = c[0]; 
return Value(equal(get(i_13494, NM(83), SITE(6219)), TX(61)));
}
// function 47988
Value w679(const Call& c) { (void)c;   const Value base11_13280 = c.fn->held_()[0]; const Value cuts2_13283 = c.fn->held_()[1];  Value x2_13507 = c[0]; 
Value v_13508 = ({ const Value t10193 = base11_13280; truthy(t10193) ? t10193 : Value(999.0); });
for (Walk t10194(cuts2_13283); t10194.next();) { const Value t10195 = listOf(t10194.now()); Value a2_13509 = element(t10195, 0.0); Value q2_13510 = element(t10195, 1.0); Value b_13511 = element(t10195, 2.0);
if ((less(x2_13507, a2_13509, 3) && less(x2_13507, b_13511, 0))) {
(void)(v_13508 = Value(Jmin(num(v_13508), num(q2_13510))));
}
}
return (equal(v_13508, Value(999.0)) ? Value(0.0) : v_13508);
}
// function 48011
Value w689(const Call& c) { Globals& G = *now_; (void)c;   const Value by3_13524 = c.fn->held_()[0]; const Value z0_13521 = c.fn->held_()[1]; const Value z1_13522 = c.fn->held_()[2]; Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value out10_13518 = c.fn->held_()[4]; const Value was_13526 = c.fn->held_()[5]; const Value what_13520 = c.fn->held_()[6]; const Value put7_13519 = c.fn->held_()[7];  Value q2_13540 = c[0]; Value i_13541 = c[1]; 
Value x_13542 = ({ Value t10225 = get(q2_13540, NM(7), SITE(6254)); add(t10225, Value(({ double t10224 = (less(f683(0.0, i_13541, seed2_13152, out10_13518), Value(0.5), 0) ? (-1.0) : 1.0); (t10224 * (44.0 + (24.0 * num(f683(1.0, i_13541, seed2_13152, out10_13518))))); }))); });
if (truthy(({ const bool t10226 = less(f683(2.0, i_13541, seed2_13152, out10_13518), by3_13524, 0); !t10226 ? Value(t10226) : f684(x_13542, 40.0, out10_13518, was_13526, what_13520); }))) {
(void)f687(x_13542, ({ const Value t10227[] = {Value(({ double t10228 = (num(get(q2_13540, NM(522), SITE(6255))) - 12.0); (t10228 - (24.0 * num(f683(3.0, i_13541, seed2_13152, out10_13518)))); })), z0_13521, z1_13522}; call(G.clamp4_264, undefined, t10227, uint32_t(3)); }), 4.0, i_13541, was_13526, put7_13519, what_13520, seed2_13152, out10_13518);
}
return undefined;
}
// function 48023
Value w691(const Call& c) { (void)c;   Box* x_13549 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_13551 = c[0]; 
return Value(((((((equal(get(i_13551, NM(83), SITE(6268)), TX(592)) || equal(get(i_13551, NM(83), SITE(6269)), TX(61))) || equal(get(i_13551, NM(83), SITE(6270)), TX(54))) || equal(get(i_13551, NM(83), SITE(6271)), TX(55))) && ({ Value t10242 = x_13549->v; less(t10242, Value((num(get(i_13551, NM(7), SITE(6272))) - 260.0)), 1); })) && ({ Value t10245 = x_13549->v; less(t10245, add(({ Value t10244 = get(i_13551, NM(7), SITE(6273)); add(t10244, ({ const Value t10243 = get(i_13551, NM(85), SITE(6274)); truthy(t10243) ? t10243 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_13551, NM(83), SITE(6275)), TX(587)) || equal(get(i_13551, NM(83), SITE(6276)), TX(595))) && (std::fabs(({ Value t10246 = x_13549->v; (num(t10246) - num(get(i_13551, NM(7), SITE(6277)))); })) < 90.0))));
}
// code 47640
Value f721(Value t_13645) { 
return ({ const Value t10382 = ({ Arr* t10381 = array(1); spread(t10381, t_13645); Value{t10381}; }); ({ const Value t10383[] = {Value(function(w722, "", 2, {}, 2)), Value(7.0)}; invoke(t10382, NM(132), SITE(6389), t10383, uint32_t(2)); }); });
}
// function 48219
Value w768(const Call& c) { (void)c;     Value p_13792 = c[0]; Value q2_13793 = c[1]; 
return Value(({ Value t10579 = get(p_13792, NM(103), SITE(6567)); (num(t10579) - num(get(q2_13793, NM(103), SITE(6568)))); }));
}
// function 51279
Value w907(const Call& c) { (void)c;     Value p_14892 = c[0]; Value n3_14893 = c[1]; 
return add(p_14892, n3_14893);
}
// function 57739
Value w968(const Call& c) { (void)c;   const Value q2_15494 = c.fn->held_()[0];  Value e_15495 = c[0]; 
return Value(equal(element(e_15495, 2.0), q2_15494));
}
// function 62863
Value w1253(const Call& c) { (void)c;   const Value f3_17037 = c.fn->held_()[0]; const Value dz_17038 = c.fn->held_()[1]; const Value PX_17035 = c.fn->held_()[2]; const Value i_17028 = c.fn->held_()[3]; const Value PY_17036 = c.fn->held_()[4]; const Value K2_17027 = c.fn->held_()[5]; const Value c2_17031 = c.fn->held_()[6]; const Value css12_17033 = c.fn->held_()[7]; const Value ink2_17029 = c.fn->held_()[8]; const Value mixc18_17034 = c.fn->held_()[9]; const Value line10_17039 = c.fn->held_()[10]; const Value level2_17030 = c.fn->held_()[11]; const Value world_17032 = c.fn->held_()[12];  Value z_17042 = c[0]; 
double m3_17043 = (num(f3_17037) / num(add(z_17042, dz_17038)));
return made(SHAPE(174), {Value(m3_17043), z_17042, Value(function(w1254, "X", 1, {PX_17035, i_17028, z_17042}, 2)), Value(function(w1255, "Y", 1, {PY_17036, i_17028, z_17042, Value(m3_17043), level2_17030, world_17032}, 2)), Value(function(w1256, "see", 2, {PX_17035, i_17028, z_17042, K2_17027}, 2)), Value(function(w1257, "rect", 5, {c2_17031, Value(m3_17043), css12_17033, ink2_17029}, 0)), Value(function(w1258, "poly", 2, {c2_17031, css12_17033, ink2_17029}, 0)), Value(function(w1260, "lines", 1, {c2_17031, css12_17033, mixc18_17034, line10_17039}, 0)), Value(function(w1262, "disc", 4, {c2_17031, Value(m3_17043), css12_17033}, 0)), Value(function(w1263, "text", 5, {K2_17027, Value(m3_17043), c2_17031}, 0))});
}
// function 64473
Value w1399(const Call& c) { (void)c;     Value a2_17612 = c[0]; 
return ({ const Value t21183 = a2_17612; ({ const Value t21184[] = {TX(1368), Value(2.5)}; invoke(t21183, NM(1140), SITE(13377), t21184, uint32_t(2)); }); });
}
// function 64613
static Sleeper g1424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17657 = c[0]; 
Value s2_17658 = ({ const Value t21490 = S44_17657; ({ const Value t21491[] = {Value((-1.0)), Value(1.0)}; invoke(t21490, NM(1137), SITE(13579), t21491, uint32_t(2)); }); }); Value g_17659 = ({ const Value t21492 = S44_17657; ({ const Value t21493[] = {TX(1454), null, made(SHAPE(290), {(less(s2_17658, Value(0.0), 1) ? Value((num(element(get(S44_17657, NM(545), SITE(13580)), 0.0)) - 3.0)) : add(element(get(S44_17657, NM(545), SITE(13581)), 1.0), Value(3.0))), get(S44_17657, NM(522), SITE(13582)), ({ const Value t21494 = S44_17657; ({ const Value t21495[] = {Value(0.8), Value(1.1)}; invoke(t21494, NM(126), SITE(13583), t21495, uint32_t(2)); }); }), Value(3.0)})}; invoke(t21492, NM(1139), SITE(13584), t21493, uint32_t(3)); }); });
(void)({ const Value t21496 = s2_17658; set(g_17659, NM(370), t21496, SITE(13585)); t21496; });
(void)(co_await Each{({ const Value t21497 = g_17659; ({ const Value t21498[] = {Value(({ Value t21499 = get(S44_17657, NM(7), SITE(13586)); (num(t21499) - (num(s2_17658) * 0.8)); })), get(S44_17657, NM(522), SITE(13587)), made(SHAPE(271), {Value(0.45)})}; invoke(t21497, NM(1136), SITE(13588), t21498, uint32_t(3)); }); })});
Value a2_17660 = ({ const Value t21500 = S44_17657; ({ const Value t21501[] = {TX(1135), (less(s2_17658, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21500, NM(1138), SITE(13589), t21501, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21502 = a2_17660; ({ const Value t21503[] = {({ Value t21504 = get(S44_17657, NM(7), SITE(13590)); add(t21504, Value((num(s2_17658) * 3.4))); }), get(S44_17657, NM(522), SITE(13591))}; invoke(t21502, NM(1136), SITE(13592), t21503, uint32_t(2)); }); })});
(void)({ const Value t21505 = S44_17657; ({ const Value t21506[] = {TX(1444), Value((-12.0)), a2_17660}; invoke(t21505, NM(1122), SITE(13593), t21506, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21507 = a2_17660; ({ const Value t21508[] = {TX(1386), Value(1.6), made(SHAPE(273), {Value((-num(s2_17658)))})}; invoke(t21507, NM(1140), SITE(13594), t21508, uint32_t(3)); }); })});
(void)({ const double t21509 = (-num(s2_17658)); set(a2_17660, NM(370), Value(t21509), SITE(13595)); t21509; });
(void)(co_await Each{({ const Value t21510 = a2_17660; ({ const Value t21511[] = {TX(1075), Value(4.0), made(SHAPE(182), {TX(636)})}; invoke(t21510, NM(1140), SITE(13596), t21511, uint32_t(3)); }); })});
if (truthy(({ const Value t21512 = S44_17657; ({ const Value t21513[] = {Value(0.5)}; invoke(t21512, NM(124), SITE(13597), t21513, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21514 = g_17659; ({ const Value t21515[] = {({ Value t21516 = get(g_17659, NM(7), SITE(13598)); add(t21516, Value((num(s2_17658) * 0.9))); }), get(S44_17657, NM(522), SITE(13599)), made(SHAPE(271), {Value(2.4)})}; invoke(t21514, NM(1136), SITE(13600), t21515, uint32_t(3)); }); })});
(void)({ const Value t21517 = S44_17657; ({ const Value t21518[] = {TX(1454), Value((-10.0)), g_17659}; invoke(t21517, NM(1122), SITE(13601), t21518, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21519 = a2_17660; ({ const Value t21520[] = {s2_17658, made(SHAPE(282), {Value(true)})}; invoke(t21519, NM(143), SITE(13602), t21520, uint32_t(2)); }); })});
}
} else {
{
Value b_17661 = ({ const Value t21521 = S44_17657; ({ const Value t21522[] = {({ Obj* t21523 = object(3); copyInto(t21523, ({ const Value t21524 = S44_17657; ({ const Value t21525[] = {TX(1367)}; invoke(t21524, NM(425), SITE(13603), t21525, uint32_t(1)); }); })); t21523->put(NM(297), Value(2.0)); t21523->put(NM(597), TX(1384)); Value{t21523}; }), (less(s2_17658, Value(0.0), 1) ? TX(9) : TX(13))}; invoke(t21521, NM(1138), SITE(13604), t21522, uint32_t(2)); }); });
(void)({ const Value t21526 = TX(1081); set(b_17661, NM(84), t21526, SITE(13605)); t21526; });
(void)(co_await Each{({ const Value t21527 = b_17661; ({ const Value t21528[] = {({ Value t21529 = get(g_17659, NM(7), SITE(13606)); add(t21529, Value((num(s2_17658) * 1.9))); }), get(S44_17657, NM(522), SITE(13607))}; invoke(t21527, NM(1136), SITE(13608), t21528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21530 = b_17661; ({ const Value t21531[] = {TX(588), Value(5.0), made(SHAPE(273), {Value((-num(s2_17658)))})}; invoke(t21530, NM(1140), SITE(13609), t21531, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21532 = a2_17660; ({ const Value t21533[] = {TX(1265), Value(1.5)}; invoke(t21532, NM(1140), SITE(13610), t21533, uint32_t(2)); }); })});
(void)({ const Value t21534 = S44_17657; ({ const Value t21535[] = {({ const Value t21536 = a2_17660; ({ const Value t21537[] = {s2_17658}; invoke(t21536, NM(143), SITE(13611), t21537, uint32_t(1)); }); })}; invoke(t21534, NM(453), SITE(13612), t21535, uint32_t(1)); }); });
(void)({ const Value t21538 = S44_17657; ({ const Value t21539[] = {({ const Value t21540 = b_17661; ({ const Value t21541[] = {s2_17658}; invoke(t21540, NM(143), SITE(13613), t21541, uint32_t(1)); }); })}; invoke(t21538, NM(453), SITE(13614), t21539, uint32_t(1)); }); });
}
}
(void)({ const double t21542 = (-num(s2_17658)); set(g_17659, NM(370), Value(t21542), SITE(13615)); t21542; });
(void)(co_await Each{({ const Value t21543 = g_17659; ({ const Value t21544[] = {(less(s2_17658, Value(0.0), 1) ? Value((num(element(get(S44_17657, NM(545), SITE(13616)), 0.0)) - 3.0)) : add(element(get(S44_17657, NM(545), SITE(13617)), 1.0), Value(3.0))), get(S44_17657, NM(522), SITE(13618)), made(SHAPE(271), {Value(0.6)})}; invoke(t21543, NM(1136), SITE(13619), t21544, uint32_t(3)); }); })});
(void)({ const bool t21545 = true; set(g_17659, NM(1144), Value(t21545), SITE(13620)); t21545; });
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64866
Value w1462(const Call& c) { (void)c;   const Value S44_17737 = c.fn->held_()[0];  Value a2_17739 = c[0]; Value i_17740 = c[1]; 
return ({ const Value t22016 = a2_17739; ({ const Value t22017[] = {add(Value((num(get(S44_17737, NM(7), SITE(13965))) - 1.0)), i_17740), get(S44_17737, NM(522), SITE(13966))}; invoke(t22016, NM(1136), SITE(13967), t22017, uint32_t(2)); }); });
}
// police 65316
static Sleeper g1538(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17898 = c[0]; Value x_17899 = c[1]; Value t22977 = c[2]; if (t22977.undef()) t22977 = Value(false); Value loud_17900 = t22977; 
double s2_17901 = (truthy(loud_17900) ? ({ ({ const Value t22978 = S44_17898; ({ const Value t22979[] = {TX(1189), Value((-8.0)), made(SHAPE(288), {Value((num(element(get(S44_17898, NM(545), SITE(14611)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t22978, NM(1122), SITE(14612), t22979, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_17901; undefined; });
Value v_17902 = (co_await Each{({ const Value t22980 = S44_17898; ({ const Value t22981[] = {made(SHAPE(303), {TX(1391), ({ const Value t22983 = ({ Value t22982 = G.COPS_2148; element(t22982, get(get(S44_17898, NM(219), SITE(14613)), NM(104), SITE(14614))); }); truthy(t22983) ? t22983 : TX(764); }), x_17899, loud_17900})}; invoke(t22980, NM(1146), SITE(14615), t22981, uint32_t(1)); }); })});
if (!truthy(v_17902)) {
co_return null;
}
(void)({ const Value t22986 = ({ const Value t22985 = loud_17900; !truthy(t22985) ? t22985 : ({ const Value t22984[] = {S44_17898, TX(1519), v_17902, made(SHAPE(304), {Value(1.5)})}; call(G.ride3_2161, undefined, t22984, uint32_t(4)); }); }); set(v_17902, NM(98), t22986, SITE(14616)); t22986; });
co_return v_17902;
}
Value w1538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65928
Value w1620(const Call& c) { (void)c;   const Value a2_18080 = c.fn->held_()[0];  Value q2_18085 = c[0]; 
return Value(!equal(q2_18085, a2_18080));
}
// function 66274
Value w1648(const Call& c) { (void)c;   const Value S44_18146 = c.fn->held_()[0];  Value a2_18152 = c[0]; 
return ({ const Value t25089 = Value(function(w1649, "", 0, {S44_18146, a2_18152}, 0)); call(t25089, undefined, nullptr, uint32_t(0)); });
}
// function 66697
static Sleeper g1697(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_18261 = c.fn->held_()[0]; const Value q2_18264 = c.fn->held_()[1]; const Value i_18265 = c.fn->held_()[2]; const Value S44_18258 = c.fn->held_()[3]; const Value T6_18260 = c.fn->held_()[4];  
bool flies_18266 = (equal(k_18261, TX(1455)) || equal(k_18261, TX(1019))); Value X_18267 = get(q2_18264, NM(7), SITE(16556));
if (flies_18266) {
{
(void)({ const Value t25861 = add(add(X_18267, Value(11.0)), i_18265); set(q2_18264, NM(7), t25861, SITE(16557)); t25861; });
(void)({ const double t25862 = 5.0; set(q2_18264, NM(145), Value(t25862), SITE(16558)); t25862; });
(void)({ const double t25863 = (-1.0); set(q2_18264, NM(370), Value(t25863), SITE(16559)); t25863; });
(void)(co_await Each{({ const Value t25864 = q2_18264; ({ const Value t25865[] = {X_18267, Value(0.0), made(SHAPE(343), {Value(true)})}; invoke(t25864, NM(1155), SITE(16560), t25865, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25867 = ({ Value t25866 = add(element(get(S44_18258, NM(545), SITE(16561)), 1.0), Value(1.0)); add(t25866, Value((num(i_18265) * 0.7))); }); set(q2_18264, NM(7), t25867, SITE(16562)); t25867; });
(void)(co_await Each{({ const Value t25868 = q2_18264; ({ const Value t25869[] = {X_18267, get(q2_18264, NM(522), SITE(16563)), made(SHAPE(271), {Value(1.0)})}; invoke(t25868, NM(1136), SITE(16564), t25869, uint32_t(3)); }); })});
}
}
{ double n3_18268 = 0.0;
for (; (n3_18268 < 5.0); (n3_18268 = (n3_18268 + 1.0))) {
{
(void)(co_await Each{({ const Value t25871 = q2_18264; ({ const Value t25872[] = {({ Value t25875 = add(get(T6_18260, NM(7), SITE(16565)), Value(1.4)); add(t25875, ({ const Value t25873 = S44_18258; ({ const Value t25874[] = {Value(0.0), Value(1.4)}; invoke(t25873, NM(126), SITE(16566), t25874, uint32_t(2)); }); })); }), Value(({ double t25876 = (G.TZ_2130 - 0.5); (t25876 + (num(i_18265) * 0.14)); })), made(SHAPE(271), {Value(0.6)})}; invoke(t25871, NM(1136), SITE(16567), t25872, uint32_t(3)); }); })});
(void)({ const double t25877 = 1.0; set(q2_18264, NM(1006), Value(t25877), SITE(16568)); t25877; });
(void)(co_await Each{({ const Value t25878 = S44_18258; ({ const Value t25879[] = {({ const Value t25880 = S44_18258; ({ const Value t25881[] = {Value(1.0), Value(2.5)}; invoke(t25880, NM(126), SITE(16569), t25881, uint32_t(2)); }); })}; invoke(t25878, NM(859), SITE(16570), t25879, uint32_t(1)); }); })});
(void)({ const double t25882 = 0.0; set(q2_18264, NM(1006), Value(t25882), SITE(16571)); t25882; });
}
} }
if (flies_18266) {
{
(void)(co_await Each{({ const Value t25883 = q2_18264; ({ const Value t25884[] = {add(get(q2_18264, NM(7), SITE(16572)), Value(13.0)), Value(7.0), made(SHAPE(344), {Value(false)})}; invoke(t25883, NM(1155), SITE(16573), t25884, uint32_t(3)); }); })});
(void)({ const bool t25885 = true; set(q2_18264, NM(1144), Value(t25885), SITE(16574)); t25885; });
}
} else {
(void)(co_await Each{({ const Value t25886 = q2_18264; ({ const Value t25887[] = {Value(1.0), made(SHAPE(271), {Value(1.6)})}; invoke(t25886, NM(143), SITE(16575), t25887, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1697(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1697(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69174
static Sleeper g1843(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18757 = c[0]; 
Value l_18758 = ({ const Value t28907[] = {S44_18757, listed({TX(1123), TX(1346), TX(1403), TX(53)}), Value(4.0)}; call(G.group5_2188, undefined, t28907, uint32_t(3)); }); Value c2_18759 = element(l_18758, 0.0);
(void)(co_await Each{({ const Value t28908 = S44_18757; ({ Arr* t28909 = array(1); spread(t28909, ({ const Value t28910 = l_18758; ({ const Value t28911[] = {Value(function(w1844, "", 2, {S44_18757}, 2))}; invoke(t28910, NM(16), SITE(18529), t28911, uint32_t(1)); }); })); const Value t28909r = invoke(t28908, NM(292), SITE(18530), t28909->a, uint32_t(t28909->n)); keep(t28909); t28909r; }); })});
(void)({ const double t28912 = 1.0; set(c2_18759, NM(370), Value(t28912), SITE(18531)); t28912; });
(void)({ const Value t28915 = ({ const Value t28913 = l_18758; ({ const Value t28914[] = {Value(1.0)}; invoke(t28913, NM(74), SITE(18532), t28914, uint32_t(1)); }); }); ({ const Value t28916[] = {Value(function(w1845, "", 1, {}, 2))}; invoke(t28915, NM(21), SITE(18533), t28916, uint32_t(1)); }); });
{ double i_18763 = 0.0;
for (; (i_18763 < 3.0); (i_18763 = (i_18763 + 1.0))) {
(void)(co_await Each{({ const Value t28918 = S44_18757; ({ Arr* t28919 = array(2); t28919->push(({ const Value t28920 = c2_18759; ({ const Value t28921[] = {TX(1075), Value(2.6), made(SHAPE(182), {TX(1079)})}; invoke(t28920, NM(1140), SITE(18534), t28921, uint32_t(3)); }); })); spread(t28919, ({ const Value t28924 = ({ const Value t28922 = l_18758; ({ const Value t28923[] = {Value(1.0)}; invoke(t28922, NM(74), SITE(18535), t28923, uint32_t(1)); }); }); ({ const Value t28925[] = {Value(function(w1846, "", 1, {S44_18757}, 2))}; invoke(t28924, NM(16), SITE(18536), t28925, uint32_t(1)); }); })); const Value t28919r = invoke(t28918, NM(292), SITE(18537), t28919->a, uint32_t(t28919->n)); keep(t28919); t28919r; }); })});
} }
(void)(co_await Each{({ const Value t28926 = S44_18757; ({ Arr* t28927 = array(2); t28927->push(({ const Value t28928 = c2_18759; ({ const Value t28929[] = {TX(929), Value(2.4)}; invoke(t28928, NM(1140), SITE(18538), t28929, uint32_t(2)); }); })); spread(t28927, ({ const Value t28932 = ({ const Value t28930 = l_18758; ({ const Value t28931[] = {Value(1.0)}; invoke(t28930, NM(74), SITE(18539), t28931, uint32_t(1)); }); }); ({ const Value t28933[] = {Value(function(w1847, "", 1, {}, 2))}; invoke(t28932, NM(16), SITE(18540), t28933, uint32_t(1)); }); })); const Value t28927r = invoke(t28926, NM(292), SITE(18541), t28927->a, uint32_t(t28927->n)); keep(t28927); t28927r; }); })});
(void)(co_await Each{({ const Value t28934 = S44_18757; ({ Arr* t28935 = array(1); spread(t28935, ({ const Value t28936 = l_18758; ({ const Value t28937[] = {Value(function(w1848, "", 1, {}, 2))}; invoke(t28936, NM(16), SITE(18542), t28937, uint32_t(1)); }); })); const Value t28935r = invoke(t28934, NM(292), SITE(18543), t28935->a, uint32_t(t28935->n)); keep(t28935); t28935r; }); })});
co_return undefined;
}
Value w1843(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1843(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// anvil 73346
Value w1982(const Call& c) { Globals& G = *now_; (void)c;     Value body3_19563 = c[0]; Value W9_19564 = c[1]; Value seed2_19565 = c[2]; Value ph_19566 = c[3]; Value p_19567 = c[4]; const Value t31200 = c[5]; needObject(t31200); Value cx_19568 = get(t31200, NM(7), SITE(20248)); Value wa_19569 = get(t31200, NM(1244), SITE(20249)); Value k_19570 = get(t31200, NM(152), SITE(20250)); Value foot8_19571 = get(t31200, NM(191), SITE(20251)); Value far8_19572 = get(t31200, NM(214), SITE(20252)); Value wet7_19573 = get(t31200, NM(542), SITE(20253)); Value core2_19574 = get(t31200, NM(300), SITE(20254)); 
Value r4_19575 = ({ const Value t31201[] = {seed2_19565, Value(32.0)}; call(G.dice3_2294, undefined, t31201, uint32_t(2)); }); Value young2_19576 = ({ const Value t31205 = ({ Value t31203; t31203 = ({ const Value t31204 = p_19567; if (t31204.none()) goto L31202; get(t31204, NM(1065), SITE(20255)); }); L31202: t31203; }); !t31205.none() ? t31205 : Value(1.0); }); Value age2_19577 = (less(young2_19576, Value(1.0), 0) ? Value(0.0) : ({ const Value t31209 = ({ Value t31207; t31207 = ({ const Value t31208 = p_19567; if (t31208.none()) goto L31206; get(t31208, NM(1245), SITE(20256)); }); L31206: t31207; }); !t31209.none() ? t31209 : Value(1.0); })); Value s1_19578 = ({ const Value t31210[] = {seed2_19565, Value(21.0)}; call(G.hash_268, undefined, t31210, uint32_t(2)); }); Value s2_19579 = ({ const Value t31211[] = {seed2_19565, Value(22.0)}; call(G.hash_268, undefined, t31211, uint32_t(2)); }); Value ice_19580 = ({ const Value t31212[] = {age2_19577, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t31212, uint32_t(3)); }); Value gone2_19581 = ({ const Value t31213[] = {age2_19577, Value(1.25), Value(1.9)}; call(G.ease_267, undefined, t31213, uint32_t(3)); }); double al__19582 = ({ double t31215 = (num(cx_19568) - (num(W9_19564) * 0.05)); Jmin(t31215, (num(W9_19564) * num(({ const Value t31214[] = {Value(0.4), Value(0.54)}; call(r4_19575, undefined, t31214, uint32_t(2)); })))); }); double ar__19583 = ({ double t31217 = ((num(W9_19564) * 0.94) - num(cx_19568)); Jmin(t31217, (num(wa_19569) * num(({ const Value t31216[] = {Value(1.5), Value(2.1)}; call(r4_19575, undefined, t31216, uint32_t(2)); })))); }); double al_19584 = (truthy(far8_19572) ? ({ double t31218 = (num(cx_19568) - (num(W9_19564) * 0.03)); Jmin(t31218, num(element(far8_19572, 0.0))); }) : al__19582); double ar_19585 = (truthy(far8_19572) ? ({ double t31219 = ((num(W9_19564) * 0.97) - num(cx_19568)); Jmin(t31219, num(element(far8_19572, 1.0))); }) : ar__19583); Value top0_19586 = ({ const Value t31220[] = {Value(0.885), Value(0.915)}; call(r4_19575, undefined, t31220, uint32_t(2)); }); double dome3_19587 = ({ Value t31222 = ({ const Value t31221[] = {Value(0.018), Value(0.05)}; call(r4_19575, undefined, t31221, uint32_t(2)); }); (num(t31222) * (1.0 - num(gone2_19581))); }); Value droop_19588 = ({ const Value t31223[] = {Value(0.02), Value(0.06)}; call(r4_19575, undefined, t31223, uint32_t(2)); }); Value thin4_19589 = ({ const Value t31224[] = {Value(0.03), Value(0.05)}; call(r4_19575, undefined, t31224, uint32_t(2)); }); double rain2_19590 = ({ double t31233 = ({ double t31231 = ({ Value t31230 = ({ const Value t31228 = ({ Value t31226; t31226 = ({ const Value t31227 = p_19567; if (t31227.none()) goto L31225; get(t31227, NM(542), SITE(20257)); }); L31225: t31226; }); !t31228.none() ? t31228 : Value(1.0); }); (num(t31230) * num(({ const Value t31229 = wet7_19573; !t31229.none() ? t31229 : Value(1.0); }))); }); (t31231 * (1.0 - (0.5 * num(gone2_19581)))); }); (t31233 * num(({ const Value t31232[] = {young2_19576, Value(0.7), Value(1.0)}; call(G.ease_267, undefined, t31232, uint32_t(3)); }))); }); double rx__19591 = (num(cx_19568) - (num(wa_19569) * num(({ const Value t31234[] = {Value(0.1), Value(0.5)}; call(r4_19575, undefined, t31234, uint32_t(2)); })))); double rw__19592 = (num(wa_19569) * num(({ const Value t31235[] = {Value(0.6), Value(0.95)}; call(r4_19575, undefined, t31235, uint32_t(2)); }))); double rx_19593 = (truthy(core2_19574) ? (num(cx_19568) - (num(wa_19569) * num(element(core2_19574, 0.0)))) : rx__19591); double rw_19594 = (truthy(core2_19574) ? (num(wa_19569) * num(element(core2_19574, 1.0))) : rw__19592);
return Value(function(w1983, "", 3, {body3_19563, cx_19568, Value(ar_19585), Value(al_19584), ice_19580, s1_19578, s2_19579, k_19570, gone2_19581, ph_19566, wa_19569, top0_19586, Value(dome3_19587), thin4_19589, droop_19588, foot8_19571, Value(rain2_19590), Value(rx_19593), Value(rw_19594)}, 2));
}
// function 79625
Value w2123(const Call& c) { (void)c;   const Value c2_20930 = c.fn->held_()[0];  Value p_21043 = c[0]; Value x_21044 = c[1]; Value y_21045 = c[2]; Value k_21046 = c[3]; 
if (equal(get(p_21043, NM(152), SITE(21810)), TX(25))) {
(void)f2122(p_21043, x_21044, y_21045, k_21046, 0.0, c2_20930);
}
return undefined;
}
// function 83556
Value w2340(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38399 = c2_22179->v; invoke(t38399, NM(204), SITE(24536), nullptr, uint32_t(0)); });
}
// hem 83677
Value f2347(Value z_23045, Value world_22181, Box* land3_22197, Box* f3_22200, Box* dz_22192, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* right3_22214, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* tone3_22280, Box* frost_22270, Box* L5_22237, Box* yh_22212, Box* H0_22209, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
Value col_23046 = ({ Value t38606 = G.HEM_1489; element(t38606, get(get(world_22181, NM(104), SITE(24620)), NM(80), SITE(24621))); }); Value C7_23047 = ({ const Value t38608 = land3_22197->v; Value t38607 = get(t38608, NM(1541), SITE(24622)); if (!truthy(t38607)) { t38607 = construct(global(NM(653), SITE(24624)), nullptr, uint32_t(0)); set(t38608, NM(1541), t38607, SITE(24623)); } t38607; });
for (Walk t38609((less(z_23045, Value(100.0), 1) ? listed({Value(150.0), Value(126.0), Value(109.0)}) : (less(z_23045, Value(80.0), 1) ? listed({Value(95.0), Value(84.0), Value(75.0)}) : listed({Value(68.0), Value(62.0), Value(57.0)})))); t38609.next();) { Value zz_23048 = t38609.now();
{
double m3_23049 = (num(f3_22200->v) / num(add(zz_23048, dz_22192->v))); double w2_23050 = ((G.STEP8_2649 * num(zz_23048)) / num(f3_22200->v)); double W9_23051 = (w2_23050 * 24.0);
Value K2_23052 = ({ const Value t38610 = C7_23047; ({ const Value t38611[] = {zz_23048}; invoke(t38610, NM(75), SITE(24625), t38611, uint32_t(1)); }); });
if ((!truthy(K2_23052) || !equal(get(K2_23052, NM(4), SITE(24626)), Value(w2_23050)))) {
(void)({ const Value t38612 = C7_23047; ({ const Value t38613[] = {zz_23048, (K2_23052 = made(SHAPE(465), {Value(w2_23050), ({ const Value t38615 = ({ const Value t38614[] = {Value(64.0)}; construct(global(NM(1411), SITE(24627)), t38614, uint32_t(1)); }); ({ const Value t38616[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38615, NM(204), SITE(24628), t38616, uint32_t(1)); }); }), Value(array())}))}; invoke(t38612, NM(76), SITE(24629), t38613, uint32_t(2)); }); });
}
double a2_23053 = std::floor(((num(s2_22202->v) - (((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(24630)))) + 12.0) / m3_23049)) / W9_23051)); double b_23054 = std::floor((num(add(s2_22202->v, Value((((num(right3_22214->v) - num(carX_22210->v)) + 12.0) / m3_23049)))) / W9_23051));
{ Box* e_23055 = box(Value(0.0));
for (bool t38617 = false;; t38617 = true) { if (t38617) { e_23055 = box(e_23055->v); (e_23055->v = Value((num(e_23055->v) + 1.0)));
 } if (!less(e_23055->v, Value(2.0), 0)) break;
{
bool any2_23056 = false;
(void)({ const Value t38618 = c2_22179->v; invoke(t38618, NM(119), SITE(24631), nullptr, uint32_t(0)); });
{ double g_23057 = a2_23053;
for (; (g_23057 <= b_23054); (g_23057 = (g_23057 + 1.0))) {
{
double at19_23058 = double(i32(g_23057) & i32(63.0));
if (({ Value t38620 = element(get(K2_23052, NM(532), SITE(24632)), at19_23058); !equal(t38620, Value(g_23057)); })) {
{
(void)({ Value t38622 = get(K2_23052, NM(532), SITE(24633)); ({ const double t38621 = g_23057; put(t38622, Value(at19_23058), Value(t38621)); t38621; }); });
(void)({ Value t38624 = get(K2_23052, NM(296), SITE(24634)); ({ const Value t38623 = f2349(z_23045, zz_23048, (g_23057 * 24.0), w2_23050, m3_23049, world_22181, land3_22197); put(t38624, Value(at19_23058), t38623); t38623; }); });
}
}
Value o_23059 = element(get(K2_23052, NM(296), SITE(24635)), at19_23058);
if (truthy(lengthOf(({ Value t38625 = get(o_23059, NM(117), SITE(24636)); element(t38625, e_23055->v); }), SITE(24637)))) {
{
(void)(any2_23056 = true);
(void)({ const Value t38626[] = {c2_22179->v, ({ Value t38627 = get(o_23059, NM(302), SITE(24638)); element(t38627, e_23055->v); }), f2590(Value((g_23057 * W9_23051)), zz_23048, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(get(o_23059, NM(552), SITE(24639)), zz_23048, yh_22212, H0_22209, f3_22200, dz_22192)), Value(m3_23049)}; call(G.area4_2695, undefined, t38626, uint32_t(5)); });
}
}
}
} }
if (any2_23056) {
{
(void)({ Value t38634 = c2_22179->v; ({ const Value t38633 = ({ const Value t38628[] = {f2611(zz_23048, f2607(({ const Value t38629 = L5_22237->v; ({ const Value t38630[] = {({ const Value t38631 = col_23046; ({ const Value t38632[] = {Value(function(w2348, "", 1, {Value(reinterpret_cast<uint64_t>(e_23055), 0)}, 2))}; invoke(t38631, NM(16), SITE(24640), t38632, uint32_t(1)); }); })}; invoke(t38629, NM(193), SITE(24641), t38630, uint32_t(1)); }); }), Value(0.5), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t38628, uint32_t(1)); }); set(t38634, NM(27), t38633, SITE(24642)); t38633; }); });
(void)({ const Value t38635 = c2_22179->v; invoke(t38635, NM(204), SITE(24643), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// blinkOn 85361
bool f2475(Value p_24037, Box* time_22194) { 
return ({ double t41270 = Jmod(num(time_22194->v), num(p_24037)); (t41270 < (num(p_24037) / 2.0)); });
}
Value w2475(const Call& c) { (void)c; Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2475(c[0], time_22194)); }
// PY 82277
double f2591(Value H7_24812, Value z_24813, Box* yh_22212, Box* H0_22209, Box* f3_22200, Box* dz_22192) { 
return (num(yh_22212->v) - ({ double t43260 = ((num(H7_24812) - num(H0_22209->v)) * num(f3_22200->v)); (t43260 / num(add(z_24813, dz_22192->v))); }));
}
Value w2591(const Call& c) { (void)c; Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2591(c[0], c[1], yh_22212, H0_22209, f3_22200, dz_22192)); }
// go4 82343
Value f2625(Value K2_24882, Value paint4_24879, Value mk_24880) { 
return ({ const Value t43347[] = {K2_24882, ({ Value t43349; t43349 = ({ const Value t43350 = mk_24880; if (t43350.none()) goto L43348; ({ const Value t43351[] = {K2_24882}; call(t43350, undefined, t43351, uint32_t(1)); }); }); L43348: t43349; })}; call(paint4_24879, undefined, t43347, uint32_t(2)); });
}
// seaRaw 82349
bool f2628(Value X_24888, Value world_22181, Box* RG_22193) { 
const Value t43361 = listOf(({ const Value t43359 = world_22181; ({ const Value t43360[] = {X_24888}; invoke(t43359, NM(658), SITE(27379), t43360, uint32_t(1)); }); })); Value a2_24889 = element(t43361, 0.0); Value b_24890 = element(t43361, 1.0); Value t_24891 = element(t43361, 2.0);
return !!truthy(({ const Value t43364 = ({ const Value t43362 = get(element(RG_22193->v, a2_24889), NM(699), SITE(27380)); !truthy(t43362) ? t43362 : Value(less(t_24891, Value(0.985), 0)); }); truthy(t43364) ? t43364 : ({ const Value t43363 = get(element(RG_22193->v, b_24890), NM(699), SITE(27381)); !truthy(t43363) ? t43363 : Value(less(t_24891, Value(0.015), 1)); }); }));
}
// function 90450
Value w2803(const Call& c) { (void)c;   const Value K2_25841 = c.fn->held_()[0]; const Value n3_25842 = c.fn->held_()[1]; const Value z_25843 = c.fn->held_()[2]; const Value i0_25844 = c.fn->held_()[3]; const Value N8_25845 = c.fn->held_()[4]; const Value x02_25846 = c.fn->held_()[5]; const Value SP_25848 = c.fn->held_()[6]; const Value Y_25849 = c.fn->held_()[7];   
return f2795(K2_25841, n3_25842, z_25843, i0_25844, N8_25845, x02_25846, SP_25848, Y_25849);
}
// function 92121
Value w2865(const Call& c) { (void)c;   const Value d_26321 = c.fn->held_()[0];  Value i_26325 = c[0]; 
return Value(less(element(d_26321, i_26325), Value(0.03), 1));
}
// dim15 92206
Value f2875(Value q2_26407, Value css12_26395, Value mixc18_26396, Value K2_26389, Value o_26393, Value L5_26397) { 
return ({ const Value t46080[] = {({ const Value t46081[] = {({ const Value t46082 = K2_26389; ({ const Value t46083[] = {get(o_26393, NM(522), SITE(29203)), ({ const Value t46084 = L5_26397; ({ const Value t46085[] = {q2_26407}; invoke(t46084, NM(193), SITE(29204), t46085, uint32_t(1)); }); })}; invoke(t46082, NM(372), SITE(29205), t46083, uint32_t(2)); }); }), get(L5_26397, NM(104), SITE(29206)), Value((0.5 * (1.0 - num(get(L5_26397, NM(502), SITE(29207))))))}; call(mixc18_26396, undefined, t46081, uint32_t(3)); })}; call(css12_26395, undefined, t46080, uint32_t(1)); });
}
// function 92304
Value w2882(const Call& c) { (void)c;     Value v_26437 = c[0]; 
return Value((num(v_26437) * 0.8));
}
// function 92419
Value w2897(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_26484 = c.fn->held_()[0]; const Value W9_26513 = c.fn->held_()[1]; const Value H7_26514 = c.fn->held_()[2]; const double s2_26517 = num(c.fn->held_()[3]); const Value world_26485 = c.fn->held_()[4]; const double X_26512 = num(c.fn->held_()[5]); const Value towns2_26488 = c.fn->held_()[6]; const Value G23_26500 = c.fn->held_()[7]; Box* g_26510 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_26486 = c.fn->held_()[9];  Value K3_26520 = c[0]; Value P15_26521 = c[1]; 
if (equal(zr_26484, Value(150.0))) {
(void)f2899(K3_26520, P15_26521, W9_26513, H7_26514, s2_26517);
} else {
{
Value l_26522 = (equal(zr_26484, Value(480.0)) ? ({ const Value t46276[] = {world_26485, ({ const Value t46278 = ({ const Value t46277[] = {K3_26520, Value((X_26512 + (num(W9_26513) / 2.0)))}; call(G.townAt_989, undefined, t46277, uint32_t(2)); }); truthy(t46278) ? t46278 : element(towns2_26488, 0.0); }), G23_26500, Value(5.0), Value(3.0)}; call(G.once2_988, undefined, t46276, uint32_t(5)); }) : Value(array())); Value o_26523 = ({ const Value t46279 = l_26522; ({ const Value t46280[] = {g_26510->v}; invoke(t46279, NM(229), SITE(29328), t46280, uint32_t(1)); }); });
(void)({ Value t46283 = (equal(o_26523, Value(4.0)) ? Value(4.0) : (less(o_26523, Value(0.0), 3) ? Value(0.0) : ({ Value t46282 = G.TOWER_2944; element(t46282, Jmod((Jmod(num(({ Value t46281 = add(g_26510->v, sd_26486); add(t46281, Value((equal(zr_26484, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2880(K3_26520, P15_26521, W9_26513, H7_26514, t46283, s2_26517, element(listed({TX(2112), TX(2113), TX(2114), TX(2115)}), o_26523)); });
}
}
return undefined;
}
// function 92483
Value w2904(const Call& c) { (void)c;     Value q2_26557 = c[0]; 
return Value(equal(get(q2_26557, NM(83), SITE(29394)), TX(486)));
}
// function 92676
Value w2926(const Call& c) { (void)c;   const double X_26662 = num(c.fn->held_()[0]); const double G23_26656 = num(c.fn->held_()[1]);  Value q2_26666 = c[0]; 
return Value((((equal(get(q2_26666, NM(83), SITE(29563)), TX(587)) && less(get(q2_26666, NM(522), SITE(29564)), Value(210.0), 0)) && ((X_26662 + G23_26656) > (num(get(q2_26666, NM(103), SITE(29565))) - 46.0))) && less(Value(X_26662), add(get(q2_26666, NM(103), SITE(29566)), Value(60.0)), 0)));
}
// leg3 98033
Value f2987(double e_27111, Value q2_27112, double roll6_27106, Value P15_27105, Value tint4_27108) { 
double a2_27113 = (((-roll6_27106) / 0.9) + e_27111); Value f3_27114 = listed({Value((0.05 + (0.17 * std::cos(a2_27113)))), Value((0.36 + (0.17 * std::sin(a2_27113))))}); Value h4_27115 = listed({Value((-0.2)), Value(0.98)}); double d_27116 = ({ double t47678 = ({ Value t47676 = element(f3_27114, 0.0); (num(t47676) - num(element(h4_27115, 0.0))); }); Jhypot(t47678, ({ Value t47677 = element(f3_27114, 1.0); (num(t47677) - num(element(h4_27115, 1.0))); })); }); double u_27117 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_27116 * d_27116) / 4.0)))) / d_27116); Value k_27118 = listed({Value(({ double t47681 = (num(({ Value t47679 = element(h4_27115, 0.0); add(t47679, element(f3_27114, 0.0)); })) / 2.0); (t47681 - (({ Value t47680 = element(f3_27114, 1.0); (num(t47680) - num(element(h4_27115, 1.0))); }) * u_27117)); })), Value(({ double t47684 = (num(({ Value t47682 = element(h4_27115, 1.0); add(t47682, element(f3_27114, 1.0)); })) / 2.0); (t47684 + (({ Value t47683 = element(f3_27114, 0.0); (num(t47683) - num(element(h4_27115, 0.0))); }) * u_27117)); }))});
(void)({ const Value t47685 = P15_27105; ({ const Value t47686[] = {listed({listed({h4_27115, k_27118, f3_27114})}), q2_27112, Value((0.13 * num(get(P15_27105, NM(302), SITE(30154)))))}; invoke(t47685, NM(210), SITE(30155), t47686, uint32_t(3)); }); });
(void)({ const Value t47687 = P15_27105; ({ const Value t47688[] = {listed({listed({listed({Value((num(element(f3_27114, 0.0)) - 0.06)), element(f3_27114, 1.0)}), listed({add(element(f3_27114, 0.0), Value(0.14)), element(f3_27114, 1.0)})})}), ({ const Value t47689[] = {TX(2165)}; call(tint4_27108, undefined, t47689, uint32_t(1)); }), Value((0.08 * num(get(P15_27105, NM(302), SITE(30156)))))}; invoke(t47687, NM(210), SITE(30157), t47688, uint32_t(3)); }); });
return undefined;
}
// basket2 100314
Value f3068(Value S44_27732, double x_27733, double y_27734, double w_27735, double h4_27736, Value col_27737) { Globals& G = *now_; if (missing(col_27737)) col_27737 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t48984 = S44_27732; needObject(t48984); Value P15_27738 = get(t48984, NM(892), SITE(30930)); Value mat5_27739 = get(t48984, NM(484), SITE(30931));
(void)({ const Value t48985 = P15_27738; ({ const Value t48986[] = {listed({listed({Value((x_27733 - (w_27735 * 0.38))), Value(y_27734)}), listed({Value((x_27733 - (w_27735 / 2.0))), Value((y_27734 + h4_27736))}), listed({Value((x_27733 + (w_27735 / 2.0))), Value((y_27734 + h4_27736))}), listed({Value((x_27733 + (w_27735 * 0.38))), Value(y_27734)})}), ({ const Value t48987[] = {col_27737}; call(mat5_27739, undefined, t48987, uint32_t(1)); })}; invoke(t48985, NM(487), SITE(30932), t48986, uint32_t(2)); }); });
if (truthy(get(S44_27732, NM(34), SITE(30933)))) {
(void)({ const Value t48988 = P15_27738; ({ const Value t48989[] = {listed({listed({listed({Value((x_27733 - (w_27735 * 0.45))), Value((y_27734 + (h4_27736 * 0.5)))}), listed({Value((x_27733 + (w_27735 * 0.45))), Value((y_27734 + (h4_27736 * 0.5)))})})}), ({ const Value t48990[] = {S44_27732, Value(0.22)}; call(G.K__3168, undefined, t48990, uint32_t(2)); }), Value(0.7)}; invoke(t48988, NM(210), SITE(30934), t48989, uint32_t(3)); }); });
}
return undefined;
}
// function 100807
Value w3087(const Call& c) { (void)c;   const Value w_27814 = c.fn->held_()[0]; const double H7_27851 = num(c.fn->held_()[1]);  Value __27854 = c[0]; Value e_27855 = c[1]; 
return listed({listed({Value((num(w_27814) * (0.04 + (0.083 * num(e_27855))))), Value((H7_27851 + 0.3))}), listed({Value((num(w_27814) * (0.045 + (0.083 * num(e_27855))))), Value((H7_27851 + 2.4))})});
}
// function 101386
Value w3109(const Call& c) { (void)c;   const Value c2_27967 = c.fn->held_()[0];  Value p_27989 = c[0]; Value i_27990 = c[1]; 
return ({ const Value t49531 = c2_27967; const Value t49532 = element(t49531, (truthy(i_27990) ? TX(257) : TX(258))); ({ const Value t49533[] = {element(p_27989, 0.0), element(p_27989, 1.0)}; call(t49532, t49531, t49533, uint32_t(2)); }); });
}
// function 104269
Value w3222(const Call& c) { Globals& G = *now_; (void)c;   const double h4_29079 = num(c.fn->held_()[0]); const double D11_29081 = num(c.fn->held_()[1]);  Value __29082 = c[0]; Value e_29083 = c[1]; 
return listed({listed({Value((((-h4_29079) + 2.0) + ((num(e_29083) * (G.STOPS_3299 - 4.0)) / 8.0))), Value((D11_29081 + 1.2))}), listed({Value((((-h4_29079) + 2.0) + ((num(e_29083) * (G.STOPS_3299 - 4.0)) / 8.0))), Value(((D11_29081 + 5.9) + (std::sin(((num(e_29083) / 8.0) * M_PI)) * 1.0)))})});
}
// f3 105566
double f3239(double j_29205, Value D11_29177, Value sd_29172, Value n3_29159, Value i0_29161, Value dx_29164, Value z_29160, Value S44_29178) { Globals& G = *now_; 
return (less(element(D11_29177, j_29205), Value(40.0), 1) ? ({ double t52158 = (Jmax(0.0, (num(({ const Value t52156[] = {sd_29172, add(Value(2520.0), n3_29159), Value(({ double t52157 = (num(add(i0_29161, Value(j_29205))) * num(dx_29164)); (t52157 / (num(z_29160) * 0.021)); }))}; call(G.noise_269, undefined, t52156, uint32_t(3)); })) - 0.22)) * 46.0); (t52158 * num(element(S44_29178, j_29205))); }) : 0.0);
}
// medinahouse 105724
Value f3253(Value K2_29343, Value P15_29344, Value r4_29345, Value mat5_29346, Value i_29347, Value W9_29348, Value X_29349) { Globals& G = *now_; 
const Value t52367 = K2_29343; needObject(t52367); Value L5_29350 = get(t52367, NM(207), SITE(32855)); Value w_29351 = add(W9_29348, Value(0.03)); double fl_29352 = (less(({ const Value t52369[] = {Value(1.0)}; call(r4_29345, undefined, t52369, uint32_t(1)); }), Value(0.3), 0) ? 1.0 : (less(({ const Value t52368[] = {Value(1.0)}; call(r4_29345, undefined, t52368, uint32_t(1)); }), Value(0.8), 0) ? 2.0 : 3.0)); double h4_29353 = ((3.4 * fl_29352) + 0.4); Value wall6_29354 = ({ const Value t52370[] = {({ Value t52372 = listed({listed({Value(206.0), Value(138.0), Value(104.0)}), listed({Value(214.0), Value(158.0), Value(116.0)}), listed({Value(196.0), Value(122.0), Value(92.0)}), listed({Value(222.0), Value(176.0), Value(132.0)})}); element(t52372, double(i32((num(({ const Value t52371[] = {Value(2.0)}; call(r4_29345, undefined, t52371, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29346, undefined, t52370, uint32_t(1)); }); Value wood5_29355 = ({ const Value t52373[] = {listed({Value(102.0), Value(74.0), Value(56.0)})}; call(mat5_29346, undefined, t52373, uint32_t(1)); }); Value pale2_29356 = ({ const Value t52374[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; call(mat5_29346, undefined, t52374, uint32_t(1)); }); bool big4_29357 = less(get(P15_29344, NM(302), SITE(32856)), Value(4.0), 1); Value q2_29358 = ({ Value t52376 = G.STRONG_3112; element(t52376, double(i32((num(({ const Value t52375[] = {Value(3.0)}; call(r4_29345, undefined, t52375, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); bool open11_29359 = (less(get(get(K2_29343, NM(268), SITE(32857)), NM(174), SITE(32858)), Value(8.0), 1) && less(get(get(K2_29343, NM(268), SITE(32859)), NM(174), SITE(32860)), Value(22.0), 0));
(void)({ const Value t52377 = P15_29344; ({ const Value t52378[] = {Value(0.0), Value(0.0), w_29351, Value(h4_29353), wall6_29354}; invoke(t52377, NM(488), SITE(32861), t52378, uint32_t(5)); }); });
{ double e_29361 = 0.0;
for (; ({ double t52380 = e_29361; (t52380 < ((num(w_29351) / 1.2) - 0.5)); }); (e_29361 = (e_29361 + 1.0))) {
(void)({ const Value t52381 = P15_29344; ({ const Value t52382[] = {listed({listed({Value(((e_29361 * 1.2) + 0.15)), Value(h4_29353)}), listed({Value(((e_29361 * 1.2) + 0.15)), Value((h4_29353 + 0.5))}), listed({Value(((e_29361 * 1.2) + 0.45)), Value((h4_29353 + 0.8))}), listed({Value(((e_29361 * 1.2) + 0.75)), Value((h4_29353 + 0.5))}), listed({Value(((e_29361 * 1.2) + 0.75)), Value(h4_29353)})}), wall6_29354}; invoke(t52381, NM(487), SITE(32862), t52382, uint32_t(2)); }); });
} }
double x_29360 = (num(w_29351) * (0.24 + (0.1 * num(({ const Value t52383[] = {Value(4.0)}; call(r4_29345, undefined, t52383, uint32_t(1)); })))));
(void)({ const Value t52384 = P15_29344; ({ const Value t52385[] = {Value((x_29360 - 1.0)), Value(0.0), Value(2.0), Value(3.0), pale2_29356}; invoke(t52384, NM(488), SITE(32863), t52385, uint32_t(5)); }); });
(void)({ const Value t52386 = P15_29344; ({ const Value t52387[] = {listed({listed({Value((x_29360 - 0.7)), Value(0.0)}), listed({Value((x_29360 - 0.7)), Value(1.5)}), listed({Value((x_29360 - 1.0)), Value(2.5), Value(x_29360), Value(2.8)}), listed({Value((x_29360 + 1.0)), Value(2.5), Value((x_29360 + 0.7)), Value(1.5)}), listed({Value((x_29360 + 0.7)), Value(0.0)})}), ({ const Value t52388[] = {({ Value t52390 = listed({listed({Value(70.0), Value(112.0), Value(128.0)}), listed({Value(92.0), Value(70.0), Value(52.0)}), listed({Value(86.0), Value(120.0), Value(92.0)})}); element(t52390, double(i32((num(({ const Value t52389[] = {Value(5.0)}; call(r4_29345, undefined, t52389, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29346, undefined, t52388, uint32_t(1)); })}; invoke(t52386, NM(722), SITE(32864), t52387, uint32_t(2)); }); });
if (less(({ const Value t52391[] = {Value(6.0)}; call(r4_29345, undefined, t52391, uint32_t(1)); }), Value(0.75), 0)) {
{
double a2_29362 = (num(w_29351) * 0.5); double b_29363 = (num(w_29351) * 0.42);
(void)({ const Value t52392 = P15_29344; ({ const Value t52393[] = {Value(a2_29362), Value(0.0), Value(b_29363), Value(2.4), ({ const Value t52394 = K2_29343; ({ const Value t52395[] = {({ const Value t52396 = K2_29343; ({ const Value t52397[] = {({ const Value t52398 = L5_29350; ({ const Value t52399[] = {listed({Value(56.0), Value(46.0), Value(42.0)})}; invoke(t52398, NM(193), SITE(32865), t52399, uint32_t(1)); }); }), G.OIL_3313, Value(((0.8 * num(get(L5_29350, NM(65), SITE(32866)))) * (open11_29359 ? 1.0 : 0.1)))}; invoke(t52396, NM(480), SITE(32867), t52397, uint32_t(3)); }); })}; invoke(t52394, NM(479), SITE(32868), t52395, uint32_t(1)); }); })}; invoke(t52392, NM(488), SITE(32869), t52393, uint32_t(5)); }); });
(void)({ const Value t52400 = P15_29344; ({ const Value t52401[] = {listed({listed({Value((a2_29362 - 0.2)), Value(2.9)}), listed({Value(a2_29362), Value(3.1)}), listed({Value((a2_29362 + b_29363)), Value(3.1)}), listed({Value(((a2_29362 + b_29363) + 0.3)), Value(2.3)}), listed({Value((a2_29362 - 0.4)), Value(2.3)})}), ({ const Value t52402[] = {q2_29358}; call(mat5_29346, undefined, t52402, uint32_t(1)); })}; invoke(t52400, NM(487), SITE(32870), t52401, uint32_t(2)); }); });
if (open11_29359) {
{
double kind3_29364 = double(i32((num(({ const Value t52403[] = {Value(7.0)}; call(r4_29345, undefined, t52403, uint32_t(1)); })) * 3.0)) | i32(0.0));
{ double e_29365 = 0.0;
for (; (e_29365 < 5.0); (e_29365 = (e_29365 + 1.0))) {
{
double g_29366 = ((a2_29362 + 0.3) + ((e_29365 * b_29363) / 5.4));
if ((kind3_29364 == 0.0)) {
{
(void)({ const Value t52405 = P15_29344; ({ const Value t52406[] = {Value(g_29366), Value(0.3), Value((b_29363 / 6.6)), Value(1.7), ({ const Value t52407[] = {({ Value t52408 = listed({listed({Value(176.0), Value(60.0), Value(52.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(150.0), Value(74.0), Value(66.0)}), listed({Value(112.0), Value(122.0), Value(84.0)})}); element(t52408, Jmod(double(i32(num(add(Value(e_29365), i_29347))) & i32(255.0)), 5.0)); })}; call(mat5_29346, undefined, t52407, uint32_t(1)); })}; invoke(t52405, NM(488), SITE(32871), t52406, uint32_t(5)); }); });
if (big4_29357) {
(void)({ const Value t52409 = P15_29344; ({ const Value t52410[] = {listed({listed({listed({Value((g_29366 + 0.1)), Value(1.6)}), listed({Value((g_29366 + (b_29363 / 7.6))), Value(1.6)})}), listed({listed({Value((g_29366 + 0.1)), Value(0.8)}), listed({Value((g_29366 + (b_29363 / 7.6))), Value(0.8)})})}), pale2_29356, Value(0.8)}; invoke(t52409, NM(210), SITE(32872), t52410, uint32_t(3)); }); });
}
}
} else {
if ((kind3_29364 == 1.0)) {
{
(void)({ const Value t52411 = P15_29344; ({ const Value t52412[] = {Value((g_29366 + 0.24)), Value(0.34), Value(0.32), ({ const Value t52413[] = {({ Value t52414 = listed({listed({Value(214.0), Value(146.0), Value(62.0)}), listed({Value(186.0), Value(70.0), Value(50.0)}), listed({Value(206.0), Value(178.0), Value(96.0)}), listed({Value(150.0), Value(92.0), Value(60.0)}), listed({Value(122.0), Value(131.0), Value(84.0)})}); element(t52414, e_29365); })}; call(mat5_29346, undefined, t52413, uint32_t(1)); })}; invoke(t52411, NM(349), SITE(32873), t52412, uint32_t(4)); }); });
(void)({ const Value t52415 = P15_29344; ({ const Value t52416[] = {listed({listed({Value(g_29366), Value(0.5)}), listed({Value((g_29366 + 0.24)), Value(1.05)}), listed({Value((g_29366 + 0.5)), Value(0.5)})}), ({ const Value t52417[] = {({ Value t52418 = listed({listed({Value(222.0), Value(158.0), Value(66.0)}), listed({Value(196.0), Value(76.0), Value(50.0)}), listed({Value(216.0), Value(190.0), Value(100.0)}), listed({Value(160.0), Value(98.0), Value(62.0)}), listed({Value(132.0), Value(141.0), Value(91.0)})}); element(t52418, e_29365); })}; call(mat5_29346, undefined, t52417, uint32_t(1)); }), Value(false)}; invoke(t52415, NM(487), SITE(32874), t52416, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t52419 = P15_29344; ({ const Value t52420[] = {Value((g_29366 + 0.25)), Value((1.9 - (0.5 * double(i32(e_29365) & i32(1.0))))), Value(0.24), ({ const Value t52421[] = {listed({Value(212.0), Value(166.0), Value(84.0)})}; call(mat5_29346, undefined, t52421, uint32_t(1)); })}; invoke(t52419, NM(349), SITE(32875), t52420, uint32_t(4)); }); });
(void)({ const Value t52422 = P15_29344; ({ const Value t52423[] = {Value((g_29366 + 0.25)), Value(0.3), Value(0.28), ({ const Value t52424[] = {listed({Value(196.0), Value(146.0), Value(78.0)})}; call(mat5_29346, undefined, t52424, uint32_t(1)); })}; invoke(t52422, NM(349), SITE(32876), t52423, uint32_t(4)); }); });
}
}
}
}
} }
if (less(({ const Value t52425[] = {Value(8.0)}; call(r4_29345, undefined, t52425, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t52426 = K2_29343; ({ const Value t52427[] = {add(add(X_29349, Value(a2_29362)), Value((b_29363 * 0.4))), Value(60.0), ({ Obj* t52428 = object(4); copyInto(t52428, ({ const Value t52429 = K2_29343; ({ const Value t52430[] = {i_29347}; invoke(t52429, NM(578), SITE(32877), t52430, uint32_t(1)); }); })); t52428->put(NM(361), (less(({ const Value t52431[] = {Value(9.0)}; call(r4_29345, undefined, t52431, uint32_t(1)); }), Value(0.5), 0) ? TX(1324) : TX(509))); t52428->put(NM(818), TX(1388)); t52428->put(NM(370), Value((less(({ const Value t52432[] = {Value(10.0)}; call(r4_29345, undefined, t52432, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52428}; })}; invoke(t52426, NM(579), SITE(32878), t52427, uint32_t(3)); }); });
}
}
}
}
}
{ double f3_29367 = 1.0;
for (; (f3_29367 < fl_29352); (f3_29367 = (f3_29367 + 1.0))) {
(void)({ const Value t52434[] = {K2_29343, P15_29344, Value(0.5), Value((num(w_29351) - 1.0)), Value(((3.4 * f3_29367) + 0.7)), Value(2.0), Value(1.3), r4_29345, Value((20.0 + (f3_29367 * 3.0))), ({ const Value t52435[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(mat5_29346, undefined, t52435, uint32_t(1)); }), Value((f3_29367 == 1.0))}; call(G.wins_3333, undefined, t52434, uint32_t(11)); });
} }
if (less(get(L5_29350, NM(65), SITE(32879)), Value(0.01), 1)) {
(void)({ const Value t52436[] = {K2_29343, P15_29344, listed({listed({Value(x_29360), Value(3.2)})}), G.OIL_3313, Value(1.0), Value(2.2)}; call(G.lampRow_3258, undefined, t52436, uint32_t(6)); });
}
return undefined;
}
Value w3253(const Call& c) { (void)c;  return Value(f3253(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 105869
Value w3267(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_29474 = c.fn->held_()[0]; const Value draw5_29455 = c.fn->held_()[1]; const Value r4_29477 = c.fn->held_()[2]; Box* i_29475 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G23_29454 = num(c.fn->held_()[4]); const double X_29476 = num(c.fn->held_()[5]);  Value K3_29483 = c[0]; Value P15_29484 = c[1]; 
(void)({ const double t52732 = 0.9; set(get(K3_29483, NM(186), SITE(33011)), NM(290), Value(t52732), SITE(33012)); t52732; });
(void)({ const Value t52733 = ink2_29474; set(get(K3_29483, NM(186), SITE(33013)), NM(289), t52733, SITE(33014)); t52733; });
(void)({ const Value t52734[] = {K3_29483, P15_29484, r4_29477, ({ const Value t52735[] = {K3_29483}; call(G.near6_3195, undefined, t52735, uint32_t(1)); }), i_29475->v, Value(G23_29454), Value(X_29476)}; call(draw5_29455, undefined, t52734, uint32_t(7)); });
return undefined;
}
// pools 109971
Value f3299(Value K2_29792, Value n3_29793, Value z_29794, Value i0_29795, Value N8_29796, Value dx_29797) { Globals& G = *now_; 
const Value t53370 = K2_29792; needObject(t53370); Value c2_29798 = get(t53370, NM(186), SITE(33410)); Value css12_29799 = get(t53370, NM(479), SITE(33411)); Value mixc18_29800 = get(t53370, NM(480), SITE(33412)); Value L5_29801 = get(t53370, NM(207), SITE(33413)); Value world_29802 = get(t53370, NM(515), SITE(33414)); Value PX_29803 = get(t53370, NM(523), SITE(33415)); Value PY_29804 = get(t53370, NM(524), SITE(33416)); Value land3_29805 = get(t53370, NM(104), SITE(33417)); Value f3_29806 = get(t53370, NM(116), SITE(33418)); Value dz_29807 = get(t53370, NM(517), SITE(33419)); Value G23_29808 = element(G.POOLS_3473, z_29794); double m3_29809 = (num(f3_29806) / num(add(z_29794, dz_29807))); double a2_29810 = (std::floor(((num(i0_29795) * num(dx_29797)) / num(G23_29808))) - 1.0); double b_29811 = (std::ceil(((num(add(i0_29795, N8_29796)) * num(dx_29797)) / num(G23_29808))) + 1.0); Value water5_29812 = (truthy(get(L5_29801, NM(544), SITE(33423))) ? ({ const Value t53371[] = {get(L5_29801, NM(506), SITE(33420)), get(L5_29801, NM(13), SITE(33421)), Value(0.3)}; call(mixc18_29800, undefined, t53371, uint32_t(3)); }) : get(L5_29801, NM(506), SITE(33422)));
{ Box* i_29813 = box(Value(a2_29810));
for (bool t53372 = false;; t53372 = true) { if (t53372) { i_29813 = box(i_29813->v); (i_29813->v = Value((num(i_29813->v) + 1.0)));
 } if (!less(i_29813->v, Value(b_29811), 2)) break;
{

if (less(f3300(0.0, world_29802, n3_29793, i_29813), Value(0.5), 1)) {
continue;
}
double X_29815 = (num(({ Value t53373 = i_29813->v; add(t53373, f3300(1.0, world_29802, n3_29793, i_29813)); })) * num(G23_29808));
if ((less(({ const Value t53374[] = {K2_29792, Value(X_29815), TX(2239)}; call(G.share5_3469, undefined, t53374, uint32_t(3)); }), Value(0.8), 0) || (({ Value t53379 = ({ const Value t53375 = land3_29805; ({ const Value t53376[] = {Value(X_29815), z_29794}; invoke(t53375, NM(81), SITE(33424), t53376, uint32_t(2)); }); }); Jmin(num(t53379), num(({ const Value t53377 = land3_29805; ({ const Value t53378[] = {Value(X_29815), Value((num(z_29794) * 0.8))}; invoke(t53377, NM(81), SITE(33425), t53378, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_29816 = ({ const Value t53380[] = {({ Value t53383 = get(element(get(land3_29805, NM(871), SITE(33426)), n3_29793), NM(140), SITE(33427)); element(t53383, ({ const Value t53381 = land3_29805; ({ const Value t53382[] = {n3_29793, f3_29806, Value(Jround((X_29815 / num(dx_29797))))}; invoke(t53381, NM(1502), SITE(33428), t53382, uint32_t(3)); }); })); }), z_29794}; call(PY_29804, undefined, t53380, uint32_t(2)); }); double deep4_29817 = ({ Value t53386 = ({ const Value t53384[] = {Value(0.0), Value((num(z_29794) * 0.72))}; call(PY_29804, undefined, t53384, uint32_t(2)); }); (num(t53386) - num(({ const Value t53385[] = {Value(0.0), z_29794}; call(PY_29804, undefined, t53385, uint32_t(2)); }))); }); double w_29818 = ((num(G23_29808) * (0.22 + (0.3 * num(f3300(2.0, world_29802, n3_29793, i_29813))))) * m3_29809); double h4_29819 = Jmin((deep4_29817 * 0.34), (w_29818 * 0.12)); Value x_29820 = ({ const Value t53387[] = {Value(X_29815), z_29794}; call(PX_29803, undefined, t53387, uint32_t(2)); }); Value Y0_29821 = add(y_29816, Value((deep4_29817 * (0.3 + (0.35 * num(f3300(3.0, world_29802, n3_29793, i_29813)))))));
(void)({ const Value t53388 = c2_29798; invoke(t53388, NM(119), SITE(33429), nullptr, uint32_t(0)); });
(void)({ const Value t53389 = c2_29798; ({ const Value t53390[] = {x_29820, Y0_29821, Value(w_29818), Value(h4_29819), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53389, NM(324), SITE(33430), t53390, uint32_t(7)); }); });
(void)({ const Value t53391 = c2_29798; ({ const Value t53392[] = {add(x_29820, Value((w_29818 * (0.5 - num(f3300(4.0, world_29802, n3_29793, i_29813)))))), add(Y0_29821, Value((h4_29819 * 0.5))), Value((w_29818 * 0.62)), Value((h4_29819 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53391, NM(324), SITE(33431), t53392, uint32_t(7)); }); });
(void)({ const Value t53399 = ({ const Value t53393[] = {({ const Value t53394[] = {({ const Value t53395 = K2_29792; ({ const Value t53396[] = {z_29794, ({ const Value t53397 = L5_29801; ({ const Value t53398[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t53397, NM(193), SITE(33432), t53398, uint32_t(1)); }); })}; invoke(t53395, NM(372), SITE(33433), t53396, uint32_t(2)); }); }), water5_29812, Value(0.35)}; call(mixc18_29800, undefined, t53394, uint32_t(3)); })}; call(css12_29799, undefined, t53393, uint32_t(1)); }); set(c2_29798, NM(27), t53399, SITE(33434)); t53399; });
(void)({ const Value t53400 = c2_29798; invoke(t53400, NM(204), SITE(33435), nullptr, uint32_t(0)); });
(void)({ const Value t53401 = c2_29798; invoke(t53401, NM(119), SITE(33436), nullptr, uint32_t(0)); });
(void)({ const Value t53402 = c2_29798; ({ const Value t53403[] = {x_29820, add(Y0_29821, Value((h4_29819 * 0.22))), Value((w_29818 * 0.95)), Value((h4_29819 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t53402, NM(324), SITE(33437), t53403, uint32_t(7)); }); });
(void)({ const Value t53406 = ({ const Value t53404[] = {({ const Value t53405[] = {water5_29812, get(L5_29801, NM(104), SITE(33438)), Value(0.16)}; call(mixc18_29800, undefined, t53405, uint32_t(3)); })}; call(css12_29799, undefined, t53404, uint32_t(1)); }); set(c2_29798, NM(27), t53406, SITE(33439)); t53406; });
(void)({ const Value t53407 = c2_29798; invoke(t53407, NM(204), SITE(33440), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// deco 111619
bool f3318(double X_29987, Value world_29969) { 
return equal(get(({ const Value t53710 = world_29969; ({ const Value t53711[] = {Value(X_29987), Value(12.0)}; invoke(t53710, NM(81), SITE(33659), t53711, uint32_t(2)); }); }), NM(623), SITE(33660)), TX(2248));
}
// ring7 112055
Value f3340(double k_30138, Value c2_30120, Box* i_30134, Value PX_30125, Value q2_30135, Value PY_30126, Value H7_30136) { Globals& G = *now_; 
(void)({ const Value t54069 = c2_30120; invoke(t54069, NM(119), SITE(33820), nullptr, uint32_t(0)); });
{ double e_30139 = 0.0;
for (; (e_30139 <= 40.0); (e_30139 = (e_30139 + 1.0))) {
{
double g_30140 = ({ double t54071 = (e_30139 / 40.0); (t54071 * G.TAU45_3499); }); double w_30141 = ({ double t54072 = (1.0 + (0.1 * std::sin(num(add(Value((g_30140 * 3.0)), i_30134->v))))); (t54072 + (0.06 * std::sin(((g_30140 * 5.0) + (num(i_30134->v) * 2.0))))); }); Value z_30142 = ({ const Value t54073[] = {Value((63.2 + (((6.2 * k_30138) * w_30141) * std::sin(g_30140)))), Value(57.0), Value(71.0)}; call(G.clamp4_264, undefined, t54073, uint32_t(3)); });
(void)({ const Value t54074 = c2_30120; const Value t54075 = element(t54074, (truthy(e_30139) ? TX(257) : TX(258))); ({ const Value t54076[] = {({ const Value t54077[] = {({ Value t54078 = element(q2_30135, 0.0); add(t54078, Value((((num(element(q2_30135, 1.0)) * k_30138) * w_30141) * std::cos(g_30140)))); }), z_30142}; call(PX_30125, undefined, t54077, uint32_t(2)); }), ({ const Value t54079[] = {H7_30136, z_30142}; call(PY_30126, undefined, t54079, uint32_t(2)); })}; call(t54075, t54074, t54076, uint32_t(2)); }); });
}
} }
(void)({ const Value t54080 = c2_30120; invoke(t54080, NM(277), SITE(33821), nullptr, uint32_t(0)); });
return undefined;
}
// function 117702
Value w3495(const Call& c) { (void)c;   const double X_31396 = num(c.fn->held_()[0]); const Value K2_31308 = c.fn->held_()[1]; const Value Q6_31309 = c.fn->held_()[2]; const double z_31398 = num(c.fn->held_()[3]); const Value r4_31395 = c.fn->held_()[4]; const Value busy3_31315 = c.fn->held_()[5];   
{ double e_31406 = 0.0;
for (; (e_31406 < 2.0); (e_31406 = (e_31406 + 1.0))) {
{
double x_31407 = ((X_31396 + (e_31406 * 3.0)) - 1.5);
(void)f3514(K2_31308, Q6_31309, x_31407, z_31398, less(({ const Value t57060[] = {Value((5.0 + e_31406))}; call(r4_31395, undefined, t57060, uint32_t(1)); }), busy3_31315, 0));
}
} }
return undefined;
}
// function 117746
Value w3509(const Call& c) { (void)c;     Value p_31421 = c[0]; Value q2_31422 = c[1]; 
return Value(({ Value t57106 = element(q2_31422, 0.0); (num(t57106) - num(element(p_31421, 0.0))); }));
}
// function 117798
Value w3519(const Call& c) { (void)c;   const Value K2_31462 = c.fn->held_()[0];  Value q2_31474 = c[0]; 
return ({ const Value t57207 = get(K2_31462, NM(515), SITE(35709)); ({ const Value t57208[] = {q2_31474}; invoke(t57207, NM(42), SITE(35710), t57208, uint32_t(1)); }); });
}
// function 117855
Value w3529(const Call& c) { (void)c;   const Value K2_31487 = c.fn->held_()[0]; const Value Q6_31488 = c.fn->held_()[1]; const Value U2_31489 = c.fn->held_()[2];   
return f3538(K2_31487, Q6_31488, U2_31489, 58.2);
}
// rockAt 118039
Value f3545(double u_31649, Value mixc18_31632, Value day17_31639) { 
return ({ const Value t57779[] = {({ const Value t57780[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_31649)}; call(mixc18_31632, undefined, t57780, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_31639))))}; call(mixc18_31632, undefined, t57779, uint32_t(3)); });
}
// one11 118715
double f3608(double e_32114, double n3_32115, Value Q6_32102) { Globals& G = *now_; 
return double(i32((num(({ const Value t58869[] = {get(Q6_32102, NM(516), SITE(36711)), Value(7801.0), Value(e_32114)}; call(G.hash_268, undefined, t58869, uint32_t(3)); })) * n3_32115)) | i32(0.0));
}
// el2 121007
Value f3727(Value l2_33035, double k_33036, Value c2_32930) { Globals& G = *now_; 
(void)({ const Value t60784 = c2_32930; invoke(t60784, NM(119), SITE(37853), nullptr, uint32_t(0)); });
{ double i_33037 = 0.0;
for (; ({ double t60786 = i_33037; less(Value(t60786), lengthOf(l2_33035, SITE(37854)), 0); }); (void)(i_33037 = (i_33037 + 3.0))) {
{
(void)({ const Value t60787 = c2_32930; ({ const Value t60788[] = {({ Value t60789 = element(l2_33035, i_33037); add(t60789, element(l2_33035, (i_33037 + 2.0))); }), element(l2_33035, (i_33037 + 1.0))}; invoke(t60787, NM(326), SITE(37855), t60788, uint32_t(2)); }); });
(void)({ const Value t60790 = c2_32930; ({ const Value t60791[] = {element(l2_33035, i_33037), element(l2_33035, (i_33037 + 1.0)), element(l2_33035, (i_33037 + 2.0)), Value(Jmax(0.5, (num(element(l2_33035, (i_33037 + 2.0))) * k_33036))), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60790, NM(324), SITE(37856), t60791, uint32_t(7)); }); });
}
} }
(void)({ const Value t60792 = c2_32930; invoke(t60792, NM(204), SITE(37857), nullptr, uint32_t(0)); });
return undefined;
}
// dishOn 121185
Value f3743(Value K2_33145, Value P15_33146, double x_33147, Value y_33148, Value R6_33149, Value a2_33150, Value fill_33151, Value foot8_33152) { 
double u_33153 = std::cos(num(a2_33150)); double v_33154 = std::sin(num(a2_33150));
if (truthy(foot8_33152)) {
(void)({ const Value t61030 = P15_33146; ({ const Value t61031[] = {listed({listed({Value((x_33147 - (num(R6_33149) * 0.32))), Value(0.0)}), listed({Value((x_33147 - (num(R6_33149) * 0.1))), y_33148}), listed({Value((x_33147 + (num(R6_33149) * 0.1))), y_33148}), listed({Value((x_33147 + (num(R6_33149) * 0.32))), Value(0.0)})}), foot8_33152}; invoke(t61030, NM(487), SITE(38046), t61031, uint32_t(2)); }); });
}
Value l_33156 = Value(array());
{ double i_33159 = 0.0;
for (; (i_33159 <= 14.0); (i_33159 = (i_33159 + 1.0))) {
{
double e_33160 = ((i_33159 / 7.0) - 1.0);
(void)({ const Value t61033 = l_33156; ({ const Value t61034[] = {({ double t61035 = (((num(R6_33149) * 0.34) * e_33160) * e_33160); f3744(t61035, Value((e_33160 * num(R6_33149))), x_33147, u_33153, v_33154, y_33148); })}; invoke(t61033, NM(2), SITE(38047), t61034, uint32_t(1)); }); });
}
} }
(void)({ const Value t61036 = P15_33146; ({ const Value t61037[] = {l_33156, fill_33151}; invoke(t61036, NM(487), SITE(38048), t61037, uint32_t(2)); }); });
(void)({ const Value t61038 = P15_33146; ({ const Value t61039[] = {listed({listed({({ double t61040 = (num(R6_33149) * 0.34); f3744(t61040, Value((-num(R6_33149))), x_33147, u_33153, v_33154, y_33148); }), f3744((num(R6_33149) * 0.8), Value(0.0), x_33147, u_33153, v_33154, y_33148), f3744((num(R6_33149) * 0.34), R6_33149, x_33147, u_33153, v_33154, y_33148)}), listed({f3744(0.0, Value(0.0), x_33147, u_33153, v_33154, y_33148), f3744((num(R6_33149) * 0.8), Value(0.0), x_33147, u_33153, v_33154, y_33148)})}), null, Value(0.8)}; invoke(t61038, NM(210), SITE(38049), t61039, uint32_t(3)); }); });
(void)({ const Value t61041 = P15_33146; ({ Arr* t61042 = array(4); spread(t61042, f3744((num(R6_33149) * 0.8), Value(0.0), x_33147, u_33153, v_33154, y_33148)); t61042->push(Value((num(R6_33149) * 0.06))); t61042->push(fill_33151); t61042->push(Value(false)); const Value t61042r = invoke(t61041, NM(349), SITE(38050), t61042->a, uint32_t(t61042->n)); keep(t61042); t61042r; }); });
return undefined;
}
// pencil_ 123496
Value f3847(Value K2_33974, Value P15_33975, Value a2_33976, Value w_33977, Value s2_33978, Value X_33979, Value o_33980) { Globals& G = *now_; if (missing(o_33980)) o_33980 = Value(object()); 
const Value t62822 = K2_33974; needObject(t62822); Value L5_33981 = get(t62822, NM(207), SITE(39064)); Value f3_33982 = ({ const Value t62823[] = {K2_33974}; call(G.near6_3195, undefined, t62823, uint32_t(1)); }); Value neon_33984 = ({ const Value t62824 = get(o_33980, NM(837), SITE(39065)); !t62824.none() ? t62824 : Value(1.0); }); Value fl_33985 = ({ const Value t62825 = get(o_33980, NM(503), SITE(39066)); truthy(t62825) ? t62825 : Value((5.0 + double(i32((num(f3848(1.0, s2_33978)) * 6.0)) | i32(0.0)))); }); double h4_33986 = 3.25; double g_33987 = 3.7; double top3_33988 = (g_33987 + (num(fl_33985) * h4_33986)); Value ti_33989 = ({ Value t62826 = G.TILE4_4005; element(t62826, double(i32((num(f3848(2.0, s2_33978)) * 8.0)) | i32(0.0))); }); Value wall6_33990 = ({ const Value t62827[] = {ti_33989}; call(f3_33982, undefined, t62827, uint32_t(1)); }); Value kind3_33991 = f3848(3.0, s2_33978); Value on14_33992 = ({ const Value t62828[] = {K2_33974}; call(G.signOn_3984, undefined, t62828, uint32_t(1)); }); bool big4_33993 = less(get(P15_33975, NM(302), SITE(39067)), Value(5.0), 1); Value Z7_33994 = ({ const Value t62829 = get(o_33980, NM(883), SITE(39068)); truthy(t62829) ? t62829 : Value(G.FZ_3981); });
(void)({ const Value t62830[] = {K2_33974, P15_33975, X_33979, a2_33976, w_33977, Value(top3_33988), Z7_33994, Value(11.0), ({ const Value t62831[] = {({ const Value t62832 = ti_33989; ({ const Value t62833[] = {Value(function(w3849, "", 1, {}, 2))}; invoke(t62832, NM(16), SITE(39069), t62833, uint32_t(1)); }); })}; call(f3_33982, undefined, t62831, uint32_t(1)); })}; call(G.flank2_3989, undefined, t62830, uint32_t(9)); });
(void)({ const Value t62834 = P15_33975; ({ const Value t62835[] = {a2_33976, Value(0.0), w_33977, Value(top3_33988), wall6_33990}; invoke(t62834, NM(488), SITE(39070), t62835, uint32_t(5)); }); });
bool left_33995 = less(f3848(4.0, s2_33978), Value(0.5), 0); double SW_33996 = (truthy(neon_33984) ? (1.15 + (0.35 * num(f3848(5.0, s2_33978)))) : 0.0); Value wa_33997 = add(a2_33976, Value((left_33995 ? (SW_33996 + 0.15) : 0.3))); double ww_33998 = ((num(w_33977) - SW_33996) - 0.5);
if (less(kind3_33991, Value(0.38), 0)) {
(void)({ const Value t62836[] = {K2_33974, P15_33975, wa_33997, Value(g_33987), Value(ww_33998), Value((num(fl_33985) * h4_33986)), Value(Jmax(2.0, double(i32((ww_33998 / 1.7)) | i32(0.0)))), fl_33985, s2_33978, made(SHAPE(616), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3935, undefined, t62836, uint32_t(10)); });
} else {
if (less(kind3_33991, Value(0.7), 0)) {
{
(void)({ const Value t62837[] = {K2_33974, P15_33975, wa_33997, Value(g_33987), Value(ww_33998), Value((num(fl_33985) * h4_33986)), Value(Jmax(2.0, double(i32((ww_33998 / 1.4)) | i32(0.0)))), fl_33985, s2_33978, made(SHAPE(616), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3935, undefined, t62837, uint32_t(10)); });
{ double e_34002 = 0.0;
for (; less(Value(e_34002), fl_33985, 0); (e_34002 = (e_34002 + 1.0))) {
if (({ Value t62840 = ({ const Value t62839[] = {s2_33978, Value(e_34002), Value(40.0)}; call(G.hash_268, undefined, t62839, uint32_t(3)); }); less(t62840, Value((0.3 + (0.6 * num(neon_33984)))), 0); })) {
{
Value q2_34003 = ({ Value t62842 = G.BAND_3915; element(t62842, double(i32((num(({ const Value t62841[] = {s2_33978, Value(e_34002), Value(41.0)}; call(G.hash_268, undefined, t62841, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t62843[] = {K2_33974, P15_33975, wa_33997, Value(((g_33987 + (e_34002 * h4_33986)) + 2.12)), Value(ww_33998), Value(0.92), ({ const Value t62844[] = {get(G.WORD_3925, NM(175), SITE(39071)), ({ const Value t62845[] = {s2_33978, Value(e_34002), Value(42.0)}; call(G.hash_268, undefined, t62845, uint32_t(3)); })}; call(G.pickOf3_3983, undefined, t62844, uint32_t(2)); }), q2_34003, made(SHAPE(617), {Value((num(on14_33992) * (0.6 + (0.4 * num(({ const Value t62846[] = {s2_33978, Value(e_34002), Value(43.0)}; call(G.hash_268, undefined, t62846, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate5_3934, undefined, t62843, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_33991, Value(0.86), 0)) {
{
(void)({ const Value t62847 = P15_33975; ({ const Value t62848[] = {wa_33997, Value(g_33987), Value(ww_33998), Value(((num(fl_33985) * h4_33986) - 0.4)), ({ const Value t62849 = K2_33974; ({ const Value t62850[] = {({ const Value t62851 = K2_33974; ({ const Value t62852[] = {({ const Value t62853 = K2_33974; ({ const Value t62854[] = {({ const Value t62855 = L5_33981; ({ const Value t62856[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t62855, NM(193), SITE(39072), t62856, uint32_t(1)); }); }), get(L5_33981, NM(506), SITE(39073)), Value(0.34)}; invoke(t62853, NM(480), SITE(39074), t62854, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t62857[] = {K2_33974}; call(G.eve3_3928, undefined, t62857, uint32_t(1)); }))))}; invoke(t62851, NM(480), SITE(39075), t62852, uint32_t(3)); }); })}; invoke(t62849, NM(479), SITE(39076), t62850, uint32_t(1)); }); })}; invoke(t62847, NM(488), SITE(39077), t62848, uint32_t(5)); }); });
(void)({ const Value t62858[] = {K2_33974, P15_33975, wa_33997, Value(g_33987), Value(ww_33998), Value((num(fl_33985) * h4_33986)), Value(Jmax(3.0, double(i32((ww_33998 / 1.2)) | i32(0.0)))), fl_33985, s2_33978, made(SHAPE(618), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3935, undefined, t62858, uint32_t(10)); });
}
} else {
{
(void)({ const Value t62859[] = {K2_33974, P15_33975, wa_33997, Value(g_33987), Value((ww_33998 * 0.55)), Value((num(fl_33985) * h4_33986)), Value(2.0), fl_33985, s2_33978, made(SHAPE(619), {Value(0.6), Value(0.46)})}; call(G.panes4_3935, undefined, t62859, uint32_t(10)); });
Value l_34004 = Value(array());
{ double e_34005 = 0.0;
for (; less(Value(e_34005), fl_33985, 0); (e_34005 = (e_34005 + 1.0))) {
{
Value x02_34006 = add(wa_33997, Value((ww_33998 * 0.62))); Value x12_34007 = add(wa_33997, Value(ww_33998)); double y_34008 = (g_33987 + (e_34005 * h4_33986));
(void)({ const Value t62861 = l_34004; ({ const Value t62862[] = {listed({listed({(truthy(double(i32(e_34005) & i32(1.0))) ? x12_34007 : x02_34006), Value(y_34008)}), listed({(truthy(double(i32(e_34005) & i32(1.0))) ? x02_34006 : x12_34007), Value((y_34008 + h4_33986))})}), listed({listed({x02_34006, Value(y_34008)}), listed({x12_34007, Value(y_34008)})})}; invoke(t62861, NM(2), SITE(39078), t62862, uint32_t(2)); }); });
}
} }
(void)({ const Value t62863 = P15_33975; ({ const Value t62864[] = {l_34004, ({ const Value t62865[] = {({ const Value t62866 = ti_33989; ({ const Value t62867[] = {Value(function(w3850, "", 1, {}, 2))}; invoke(t62866, NM(16), SITE(39079), t62867, uint32_t(1)); }); })}; call(f3_33982, undefined, t62865, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_33975, NM(302), SITE(39080))))))}; invoke(t62863, NM(210), SITE(39081), t62864, uint32_t(3)); }); });
}
}
}
}
if ((big4_33993 && less(f3848(6.0, s2_33978), Value(0.6), 0))) {
{
Value l_34010 = Value(array());
{ double e_34011 = 1.0;
for (; less(Value(e_34011), fl_33985, 0); (e_34011 = (e_34011 + 1.0))) {
if (less(({ const Value t62869[] = {s2_33978, Value(e_34011), Value(50.0)}; call(G.hash_268, undefined, t62869, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t62870 = l_34010; ({ const Value t62871[] = {listed({add(wa_33997, Value((ww_33998 * 0.86))), Value(((g_33987 + (e_34011 * h4_33986)) + 0.12))})}; invoke(t62870, NM(2), SITE(39082), t62871, uint32_t(1)); }); });
}
} }
for (Walk t62872(l_34010); t62872.next();) { const Value t62873 = listOf(t62872.now()); Value x_34012 = element(t62873, 0.0); Value y_34013 = element(t62873, 1.0);
(void)({ const Value t62874 = P15_33975; ({ const Value t62875[] = {x_34012, y_34013, Value(0.8), Value(0.56), ({ const Value t62876[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_33982, undefined, t62876, uint32_t(1)); }), Value(false)}; invoke(t62874, NM(488), SITE(39083), t62875, uint32_t(6)); }); });
}
}
}
if (less(Z7_33994, Value(60.0), 0)) {
(void)({ Value t62877 = add(a2_33976, Value(0.1)); f3838(K2_33974, P15_33975, t62877, (num(w_33977) - 0.2), g_33987, s2_33978, X_33979, undefined); });
}
(void)({ const Value t62878 = P15_33975; ({ const Value t62879[] = {Value((num(a2_33976) - 0.05)), Value((top3_33988 - 0.12)), add(w_33977, Value(0.1)), Value(0.5), ({ const Value t62880[] = {({ const Value t62881 = ti_33989; ({ const Value t62882[] = {Value(function(w3851, "", 1, {}, 2))}; invoke(t62881, NM(16), SITE(39084), t62882, uint32_t(1)); }); })}; call(f3_33982, undefined, t62880, uint32_t(1)); })}; invoke(t62878, NM(488), SITE(39085), t62879, uint32_t(5)); }); });
if (truthy(neon_33984)) {
{
double x_34015 = (left_33995 ? (num(a2_33976) - 0.1) : ((num(add(a2_33976, w_33977)) - SW_33996) + 0.1)); double n3_34016 = Jmin(num(fl_33985), (3.0 + double(i32((num(f3848(7.0, s2_33978)) * 7.0)) | i32(0.0)))); double hh_34017 = (((num(fl_33985) * h4_33986) / Jmax(n3_34016, 3.0)) * 0.97); bool whole3_34018 = less(f3848(8.0, s2_33978), Value(0.2), 0);
if (whole3_34018) {
{
Value q2_34019 = ({ Value t62883 = G.BAND_3915; element(t62883, double(i32((num(f3848(9.0, s2_33978)) * 8.0)) | i32(0.0))); });
(void)({ const Value t62884[] = {K2_33974, P15_33975, Value(x_34015), Value((g_33987 + 0.4)), Value(SW_33996), Value(((num(fl_33985) * h4_33986) * 0.8)), ({ const Value t62885[] = {get(G.WORD_3925, NM(226), SITE(39086)), f3848(10.0, s2_33978)}; call(G.pickOf3_3983, undefined, t62885, uint32_t(2)); }), q2_34019, made(SHAPE(620), {Value(true), on14_33992})}; call(G.plate5_3934, undefined, t62884, uint32_t(9)); });
}
} else {
{ Box* e_34020 = box(Value(0.0));
for (bool t62886 = false;; t62886 = true) { if (t62886) { e_34020 = box(e_34020->v); (e_34020->v = Value((num(e_34020->v) + 1.0)));
 } if (!less(e_34020->v, Value(Jmax(n3_34016, 3.0)), 0)) break;
{
if (less(({ const Value t62887[] = {s2_33978, e_34020->v, Value(60.0)}; call(G.hash_268, undefined, t62887, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_34021 = less(({ const Value t62888[] = {s2_33978, e_34020->v, Value(61.0)}; call(G.hash_268, undefined, t62888, uint32_t(3)); }), Value(0.3), 0); Value q2_34022 = ({ Value t62890 = G.BAND_3915; element(t62890, double(i32((num(({ const Value t62889[] = {s2_33978, e_34020->v, Value(62.0)}; call(G.hash_268, undefined, t62889, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_34023 = less(({ const Value t62891[] = {s2_33978, e_34020->v, Value(64.0)}; call(G.hash_268, undefined, t62891, uint32_t(3)); }), Value(0.06), 0); Value put7_34024 = Value(function(w3852, "put7", 2, {Value(x_34015), Value(g_33987), Value(reinterpret_cast<uint64_t>(e_34020), 0), Value(hh_34017), Value(SW_33996), s2_33978, Value(white2_34021), q2_34022, on14_33992, Value(tired2_34023)}, 2));
if (tired2_34023) {
(void)({ const Value t62892[] = {K2_33974, P15_33975, put7_34024}; call(G.alive_2632, undefined, t62892, uint32_t(3)); });
} else {
(void)f3852(K2_33974, P15_33975, x_34015, g_33987, e_34020, hh_34017, SW_33996, s2_33978, white2_34021, q2_34022, on14_33992, tired2_34023);
}
}
} }
}
(void)({ const Value t62893 = P15_33975; ({ const Value t62894[] = {listed({listed({listed({Value((x_34015 + (SW_33996 / 2.0))), Value((g_33987 + 0.1))}), listed({Value((x_34015 + (SW_33996 / 2.0))), Value((g_33987 + 0.3))})})}), get(K2_33974, NM(190), SITE(39087)), Value(1.0)}; invoke(t62893, NM(210), SITE(39088), t62894, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t62897 = ({ const Value t62895 = neon_33984; !truthy(t62895) ? t62895 : Value(less(Z7_33994, Value(60.0), 0)); }); !truthy(t62897) ? t62897 : Value(less(({ const Value t62896[] = {K2_33974}; call(G.eve3_3928, undefined, t62896, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t62898[] = {K2_33974, ({ Value t62899 = add(X_33979, a2_33976); add(t62899, Value((left_33995 ? 0.5 : (num(w_33977) - 0.5)))); }), ({ Value t62901 = G.BAND_3915; element(t62901, double(i32((num(({ const Value t62900[] = {s2_33978, Value(1.0), Value(62.0)}; call(G.hash_268, undefined, t62900, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_4020, undefined, t62898, uint32_t(4)); });
}
Value u_33999 = f3848(11.0, s2_33978);
if (less(u_33999, Value(((0.42 * num(neon_33984)) + 0.1)), 0)) {
{
Value q2_34027 = ({ Value t62902 = G.BAND_3915; element(t62902, double(i32((num(f3848(12.0, s2_33978)) * 8.0)) | i32(0.0))); }); double H7_34028 = (3.4 + (2.0 * num(f3848(13.0, s2_33978))));
(void)({ const Value t62903 = P15_33975; ({ const Value t62904[] = {({ const Value t62905 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t62906[] = {Value(function(w3853, "", 1, {a2_33976, w_33977, Value(top3_33988)}, 2))}; invoke(t62905, NM(16), SITE(39089), t62906, uint32_t(1)); }); }), ({ const Value t62907[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_33982, undefined, t62907, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_33975, NM(302), SITE(39090))))))}; invoke(t62903, NM(210), SITE(39091), t62904, uint32_t(3)); }); });
(void)({ const Value t62908[] = {K2_33974, P15_33975, add(a2_33976, Value(0.2)), Value((top3_33988 + 1.2)), Value((num(w_33977) - 0.4)), Value(H7_34028), ({ const Value t62909[] = {({ Arr* t62910 = array(6); spread(t62910, get(G.WORD_3925, NM(1769), SITE(39092))); t62910->push(TX(2401)); t62910->push(TX(2402)); t62910->push(TX(2430)); t62910->push(TX(2431)); t62910->push(TX(2432)); Value{t62910}; }), f3848(14.0, s2_33978)}; call(G.pickOf3_3983, undefined, t62909, uint32_t(2)); }), (less(f3848(15.0, s2_33978), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_34027), made(SHAPE(614), {on14_33992, (less(f3848(15.0, s2_33978), Value(0.4), 0) ? q2_34027 : null)})}; call(G.plate5_3934, undefined, t62908, uint32_t(9)); });
if ((less(({ const Value t62911[] = {K2_33974}; call(G.eve3_3928, undefined, t62911, uint32_t(1)); }), Value(0.1), 1) && less(f3848(16.0, s2_33978), Value(0.5), 0))) {
(void)({ const Value t62912[] = {K2_33974, P15_33975, listed({listed({listed({add(a2_33976, Value(0.2)), Value((top3_33988 + 1.2))}), listed({Value((num(add(a2_33976, w_33977)) - 0.2)), Value((top3_33988 + 1.2))}), listed({Value((num(add(a2_33976, w_33977)) - 0.2)), Value(((top3_33988 + 1.2) + H7_34028))}), listed({add(a2_33976, Value(0.2)), Value(((top3_33988 + 1.2) + H7_34028))}), listed({add(a2_33976, Value(0.2)), Value((top3_33988 + 1.2))})})}), ({ Value t62913 = G.BAND_3915; element(t62913, double(i32((num(f3848(17.0, s2_33978)) * 8.0)) | i32(0.0))); }), Value(1.3), on14_33992}; call(G.tube6_3200, undefined, t62912, uint32_t(6)); });
}
}
} else {
if (less(u_33999, Value(0.8), 0)) {
{
(void)({ const Value t62914 = P15_33975; ({ const Value t62915[] = {add(a2_33976, Value((num(w_33977) * 0.2))), Value((top3_33988 + 0.3)), Value((num(w_33977) * 0.34)), Value(2.4), ({ const Value t62916[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_33982, undefined, t62916, uint32_t(1)); })}; invoke(t62914, NM(488), SITE(39093), t62915, uint32_t(5)); }); });
(void)({ const Value t62917 = P15_33975; ({ const Value t62918[] = {add(a2_33976, Value((num(w_33977) * 0.62))), Value((top3_33988 + 0.3)), Value((num(w_33977) * 0.24)), Value(1.1), ({ const Value t62919[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33982, undefined, t62919, uint32_t(1)); })}; invoke(t62917, NM(488), SITE(39094), t62918, uint32_t(5)); }); });
if (big4_33993) {
(void)({ const Value t62920 = P15_33975; ({ const Value t62921[] = {listed({listed({listed({add(a2_33976, Value((num(w_33977) * 0.37))), Value((top3_33988 + 2.7))}), listed({add(a2_33976, Value((num(w_33977) * 0.37))), Value((top3_33988 + 6.0))})})}), ({ const Value t62922[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33982, undefined, t62922, uint32_t(1)); }), Value(1.0)}; invoke(t62920, NM(210), SITE(39095), t62921, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3847(const Call& c) { (void)c;  return Value(f3847(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 123908
Value w3903(const Call& c) { (void)c;   const double G23_34291 = num(c.fn->held_()[0]);  Value e_34311 = c[0]; 
return listed({listed({Value(0.0), e_34311}), listed({Value(G23_34291), e_34311})});
}
// function 130151
Value w4165(const Call& c) { (void)c;   const Value o_36283 = c.fn->held_()[0]; const Value sc_36278 = c.fn->held_()[1];  Value e_36315 = c[0]; 
return listed({Value((0.22 * num(({ Value t68219 = ({ const Value t68217 = o_36283; ({ const Value t68218[] = {e_36315}; invoke(t68217, NM(7), SITE(41977), t68218, uint32_t(1)); }); }); add(t68219, Value((0.35 * num(get(e_36315, NM(522), SITE(41978)))))); })))), Value((2150.0 + (2.6 * ({ Value t68222 = get(e_36315, NM(140), SITE(41979)); (num(t68222) - num(({ const Value t68220 = get(sc_36278, NM(4), SITE(41980)); ({ const Value t68221[] = {get(e_36315, NM(103), SITE(41981))}; invoke(t68220, NM(42), SITE(41982), t68221, uint32_t(1)); }); }))); }))))});
}
// function 130246
Value w4206(const Call& c) { (void)c;   const Value o_36391 = c.fn->held_()[0];   
return get(o_36391, NM(699), SITE(42160));
}
// function 130446
Value w4230(const Call& c) { Globals& G = *now_; (void)c;   const double key7_36646 = num(c.fn->held_()[0]); Box* m3_36670 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_36647 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_36672 = c[0]; 
return ({ const Value t68707[] = {Value(key7_36646), ({ Value t68708 = add(Value(1850.0), e_36672); add(t68708, Value((50.0 * num(m3_36670->v)))); }), i_36647->v}; call(G.hash_268, undefined, t68707, uint32_t(3)); });
}
// blocks3 130574
Value w4248(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36886 = c[0]; Value out10_36887 = c[1]; Value S03_36888 = c[2]; Value S110_36889 = c[3]; const Value t69048 = c[4]; needObject(t69048); Value tun_36890 = get(t69048, NM(1797), SITE(42615)); Value bri_36891 = get(t69048, NM(1813), SITE(42616)); Value town2_36892 = get(t69048, NM(462), SITE(42617)); Value stops2_36893 = get(t69048, NM(1814), SITE(42618)); Value rl2_36894 = c[5]; 
Value w_36895 = get(sc_36886, NM(4), SITE(42619)); Value sd_36896 = get(w_36895, NM(516), SITE(42620)); Value keep4_36897 = f4243(sc_36886, S03_36888, S110_36889);
for (Walk t69049(listed({Value((-1.0)), Value(1.0)})); t69049.next();) { Value side8_36898 = t69049.now();
{ Box* s2_36899 = box(Value(std::ceil(num(S03_36888))));
for (bool t69050 = false;; t69050 = true) { if (t69050) { s2_36899 = box(s2_36899->v); (s2_36899->v = Value((num(s2_36899->v) + 1.0)));
 } if (!less(s2_36899->v, S110_36889, 0)) break;
{
const Value t69053 = listOf(({ const Value t69051 = w_36895; ({ const Value t69052[] = {s2_36899->v}; invoke(t69051, NM(658), SITE(42621), t69052, uint32_t(1)); }); })); Value a2_36901 = element(t69053, 0.0); Value b_36902 = element(t69053, 1.0); Value t_36903 = element(t69053, 2.0); Value l_36904 = ({ Value t69055; t69055 = ({ const Value t69058 = ({ const Value t69057 = ({ Value t69056 = get(get(sc_36886, NM(104), SITE(42622)), NM(619), SITE(42623)); element(t69056, (less(f4249(Value(0.0), sd_36896, s2_36899, side8_36898), t_36903, 0) ? b_36902 : a2_36901)); }); if (t69057.none()) goto L69054; get(t69057, NM(450), SITE(42624)); }); if (t69058.none()) goto L69054; ({ const Value t69059[] = {Value(function(w4250, "", 1, {}, 2))}; invoke(t69058, NM(208), SITE(42625), t69059, uint32_t(1)); }); }); L69054: t69055; });
if ((!truthy(l_36904) || ({ Value t69062 = f4249(Value(1.0), sd_36896, s2_36899, side8_36898); less(t69062, Value(({ double t69061 = (num(element(l_36904, 3.0)) * 0.42); (t69061 * (0.65 + (1.3 * num(({ const Value t69060[] = {sd_36896, Value(758.0), Value(((num(s2_36899->v) / 9.0) + 6.6))}; call(G.noise_269, undefined, t69060, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_36905 = ({ const Value t69063[] = {element(l_36904, 1.0), element(l_36904, 2.0), Value(Jpow(num(f4249(Value(2.0), sd_36896, s2_36899, side8_36898)), 2.0))}; call(G.mix3_265, undefined, t69063, uint32_t(3)); }); double D11_36906 = ({ double t69064 = (1.6 + (2.0 * num(high4_36905))); (t69064 + (15.0 * Jpow(num(f4249(Value(3.0), sd_36896, s2_36899, side8_36898)), 1.3))); });
if (truthy(({ const Value t69084 = ({ const Value t69082 = ({ const Value t69076 = ({ const Value t69073 = ({ const Value t69069 = ({ const Value t69065 = tun_36890; ({ const Value t69066[] = {Value(function(w4251, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36899), 0)}, 2))}; invoke(t69065, NM(73), SITE(42626), t69066, uint32_t(1)); }); }); truthy(t69069) ? t69069 : ({ const Value t69067 = bri_36891; ({ const Value t69068[] = {Value(function(w4252, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36899), 0)}, 2))}; invoke(t69067, NM(73), SITE(42627), t69068, uint32_t(1)); }); }); }); truthy(t69073) ? t69073 : ({ const bool t69072 = less(side8_36898, Value(0.0), 1); !t69072 ? Value(t69072) : ({ const Value t69070 = stops2_36893; ({ const Value t69071[] = {Value(function(w4253, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36899), 0)}, 2))}; invoke(t69070, NM(73), SITE(42628), t69071, uint32_t(1)); }); }); }); }); truthy(t69076) ? t69076 : ({ const Value t69074 = town2_36892; ({ const Value t69075[] = {Value(function(w4254, "", 1, {Value(reinterpret_cast<uint64_t>(s2_36899), 0)}, 2))}; invoke(t69074, NM(73), SITE(42629), t69075, uint32_t(1)); }); }); }); truthy(t69082) ? t69082 : Value(less(({ const Value t69081 = ({ Value t69078; t69078 = ({ const Value t69079 = get(sc_36886, NM(271), SITE(42630)); if (t69079.none()) goto L69077; ({ const Value t69080[] = {s2_36899->v, side8_36898}; invoke(t69079, NM(1508), SITE(42631), t69080, uint32_t(2)); }); }); L69077: t69078; }); truthy(t69081) ? t69081 : Value(0.0); }), Value(0.0), 1)); }); truthy(t69084) ? t69084 : ({ const Value t69083[] = {keep4_36897, s2_36899->v, Value(D11_36906), side8_36898}; call(G.held3_4266, undefined, t69083, uint32_t(4)); }); }))) {
continue;
}
Value p_36907 = ({ const Value t69085 = sc_36886; ({ const Value t69086[] = {s2_36899->v, out10_36887}; invoke(t69085, NM(178), SITE(42632), t69086, uint32_t(2)); }); }); Value o_36908 = add((less(side8_36898, Value(0.0), 0) ? get(p_36907, NM(768), SITE(42633)) : get(p_36907, NM(774), SITE(42634))), Value(D11_36906)); Value h4_36909 = ({ const Value t69087 = sc_36886; ({ const Value t69088[] = {p_36907, side8_36898, o_36908, s2_36899->v}; invoke(t69087, NM(775), SITE(42635), t69088, uint32_t(4)); }); }); double hx7_36910 = (num(({ const Value t69089 = sc_36886; ({ const Value t69090[] = {({ const Value t69091 = sc_36886; ({ const Value t69092[] = {add(s2_36899->v, Value(2.0)), out10_36887}; invoke(t69091, NM(178), SITE(42636), t69092, uint32_t(2)); }); }), side8_36898, o_36908, add(s2_36899->v, Value(2.0))}; invoke(t69089, NM(775), SITE(42637), t69090, uint32_t(4)); }); })) - num(h4_36909)); double hd_36911 = (num(({ const Value t69093 = sc_36886; ({ const Value t69094[] = {p_36907, side8_36898, add(o_36908, Value(2.0)), s2_36899->v}; invoke(t69093, NM(775), SITE(42638), t69094, uint32_t(4)); }); })) - num(h4_36909)); double z_36912 = ((less(side8_36898, Value(0.0), 0) ? 36.0 : 49.0) + D11_36906);
if (truthy(({ const Value t69106 = ({ const bool t69103 = ((Jhypot(hx7_36910, hd_36911) > 1.6) || !equal(({ const Value t69095 = sc_36886; ({ const Value t69096[] = {s2_36899->v, ({ const Value t69097 = sc_36886; ({ const Value t69098[] = {p_36907, Value((num(side8_36898) * num(o_36908)))}; invoke(t69097, NM(776), SITE(42639), t69098, uint32_t(2)); }); }), h4_36909}; invoke(t69095, NM(777), SITE(42640), t69096, uint32_t(3)); }); }), null)); t69103 ? Value(t69103) : ({ const Value t69102 = ({ const bool t69099 = less(side8_36898, Value(0.0), 0); !t69099 ? Value(t69099) : lengthOf(rl2_36894, SITE(42641)); }); !truthy(t69102) ? t69102 : Value(less(({ const Value t69100 = get(sc_36886, NM(342), SITE(42642)); ({ const Value t69101[] = {rl2_36894, s2_36899->v, add(Value(30.0), o_36908)}; invoke(t69100, NM(478), SITE(42643), t69101, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t69106) ? t69106 : get(({ const Value t69104 = sc_36886; ({ const Value t69105[] = {s2_36899->v, Value(z_36912), h4_36909, side8_36898}; invoke(t69104, NM(1792), SITE(42644), t69105, uint32_t(4)); }); }), NM(514), SITE(42645)); }))) {
continue;
}
{ Box* m3_36919 = box(Value(0.0)); double M7_36920 = (1.0 + double(i32((num(f4249(Value(4.0), sd_36896, s2_36899, side8_36898)) * 2.4)) | i32(0.0)));
for (bool t69107 = false;; t69107 = true) { if (t69107) { m3_36919 = box(m3_36919->v); (m3_36919->v = Value((num(m3_36919->v) + 1.0)));
 } if (!less(m3_36919->v, Value(M7_36920), 0)) break;
(void)({ Value t69108 = s2_36899->v; double t69109 = (num(high4_36905) * (truthy(m3_36919->v) ? 0.45 : 1.0)); Value t69110 = Value(function(w4255, "", 1, {Value(reinterpret_cast<uint64_t>(m3_36919), 0), sd_36896, Value(reinterpret_cast<uint64_t>(s2_36899), 0), side8_36898}, 2)); f4220(sc_36886, out10_36887, p_36907, side8_36898, o_36908, num(t69108), z_36912, h4_36909, Value((hx7_36910 / 2.0)), Value((hd_36911 / 2.0)), t69109, null, t69110, num(m3_36919->v)); });
} }
}
} }
}
return undefined;
}
// function 130668
Value w4274(const Call& c) { (void)c;   const double X_37044 = num(c.fn->held_()[0]);  Value q3_37057 = c[0]; 
return Value(((X_37044 > (num(get(q3_37057, NM(103), SITE(42825))) - 4.0)) && less(Value(X_37044), add(get(q3_37057, NM(101), SITE(42826)), Value(4.0)), 0)));
}
// function 130868
Value w4304(const Call& c) { (void)c;   const Value tun_37299 = c.fn->held_()[0]; const Value bri_37300 = c.fn->held_()[1]; const Value town2_37301 = c.fn->held_()[2]; const Value stops2_37302 = c.fn->held_()[3];  Value X_37316 = c[0]; Value r4_37317 = c[1]; 
return Value((((!truthy(({ const Value t69788 = tun_37299; ({ const Value t69789[] = {Value(function(w4305, "", 1, {X_37316, r4_37317}, 2))}; invoke(t69788, NM(73), SITE(43094), t69789, uint32_t(1)); }); })) && !truthy(({ const Value t69790 = bri_37300; ({ const Value t69791[] = {Value(function(w4306, "", 1, {X_37316, r4_37317}, 2))}; invoke(t69790, NM(73), SITE(43095), t69791, uint32_t(1)); }); }))) && !truthy(({ const Value t69792 = town2_37301; ({ const Value t69793[] = {Value(function(w4307, "", 1, {X_37316, r4_37317}, 2))}; invoke(t69792, NM(73), SITE(43096), t69793, uint32_t(1)); }); }))) && !truthy(({ const Value t69794 = stops2_37302; ({ const Value t69795[] = {Value(function(w4308, "", 1, {X_37316, r4_37317}, 2))}; invoke(t69794, NM(73), SITE(43097), t69795, uint32_t(1)); }); }))));
}
// function 130981
Value w4332(const Call& c) { (void)c;     Value v_37468 = c[0]; 
return Value((num(v_37468) * 0.8));
}
// function 131397
Value w4352(const Call& c) { (void)c;   const Value a2_37616 = c.fn->held_()[0]; const Value dock_37613 = c.fn->held_()[1]; const double o_37637 = num(c.fn->held_()[2]);  const Value t70296 = listOf(c[0]); Value x_37639 = element(t70296, 0.0); Value y_37640 = element(t70296, 1.0); 
return ({ const Value t70297[] = {add(dock_37613, x_37639), Value(o_37637), y_37640}; call(a2_37616, undefined, t70297, uint32_t(3)); });
}
// M7 132502
double f4418(Value f3_38239, Value w_37995) { Globals& G = *now_; 
Value x_38240 = ({ const Value t71419 = w_37995; ({ const Value t71420[] = {get(f3_38239, NM(103), SITE(44020))}; invoke(t71419, NM(661), SITE(44021), t71420, uint32_t(1)); }); });
return ((-({ double t71422 = ({ double t71421 = G.LANE_288; (t71421 * num(get(x_38240, NM(126), SITE(44022)))); }); (t71422 + (num(get(x_38240, NM(1430), SITE(44023))) / 2.0)); })) + 1.85);
}
// free4 132542
bool f4421(Value e_38271, Value s2_38272, Value list5_38008) { 
return !truthy(({ const Value t71424 = list5_38008; ({ const Value t71425[] = {Value(function(w4422, "", 1, {e_38271, s2_38272}, 2))}; invoke(t71424, NM(73), SITE(44026), t71425, uint32_t(1)); }); }));
}
// line10 134889
Value f4463(Value p_38609, double w_38610, double f3_38611, double z_38612, Value out10_38548) { 
return ({ const Value t71926 = out10_38548; ({ const Value t71927[] = {made(SHAPE(681), {p_38609, Value(w_38610), listed({Value(f3_38611), Value(f3_38611), Value(f3_38611)}), Value(z_38612)})}; invoke(t71926, NM(2), SITE(44237), t71927, uint32_t(1)); }); });
}
// function 135389
Value w4531(const Call& c) { Globals& G = *now_; (void)c;   const double cap5_39059 = num(c.fn->held_()[0]); const Value wide4_39047 = c.fn->held_()[1]; const Value sd_39035 = c.fn->held_()[2]; const Value X_39045 = c.fn->held_()[3]; const Value e_39048 = c.fn->held_()[4]; const double n3_39049 = num(c.fn->held_()[5]); const Value sc_39028 = c.fn->held_()[6]; const Value at19_39033 = c.fn->held_()[7]; const Value p_39044 = c.fn->held_()[8]; const Value side8_39040 = c.fn->held_()[9]; const Value H7_39057 = c.fn->held_()[10]; const double k_39058 = num(c.fn->held_()[11]); const double up6_39060 = num(c.fn->held_()[12]); const double away3_39055 = num(c.fn->held_()[13]); const double lit8_39062 = num(c.fn->held_()[14]); const Value more8_39063 = c.fn->held_()[15];  const Value t72492 = listOf(c[0]); Value h4_39064 = element(t72492, 0.0); Value out10_39065 = element(t72492, 1.0); Value light5_39066 = element(t72492, 2.0); Value col_39067 = element(t72492, 3.0); Value air_39068 = element(t72492, 4.0); Value j_39069 = c[1]; 
double v_39070 = ({ double t72495 = (num(h4_39064) - (less(j_39069, Value(2.0), 0) ? cap5_39059 : 0.0)); (t72495 + (truthy(j_39069) ? ({ double t72494 = (num(wide4_39047) * 17.0); (t72494 * num(({ const Value t72493[] = {sd_39035, add(Value(2020.0), j_39069), Value((num(X_39045) / 140.0))}; call(G.noise_269, undefined, t72493, uint32_t(3)); }))); }) : 0.0)); }); double o_39071 = ({ double t72500 = ({ double t72497 = (num(e_39048) - (num(out10_39065) * (0.7 + (0.6 * n3_39049)))); (t72497 - ((190.0 * n3_39049) * num(({ const Value t72496[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_39069) / 7.0)))}; call(G.mix3_265, undefined, t72496, uint32_t(3)); })))); }); (t72500 - ((less(j_39069, Value(1.0), 1) && less(j_39069, Value(9.0), 0)) ? ({ double t72499 = (num(wide4_39047) * 24.0); (t72499 * num(({ const Value t72498[] = {sd_39035, add(Value(2010.0), j_39069), Value((num(X_39045) / 210.0))}; call(G.noise_269, undefined, t72498, uint32_t(3)); }))); }) : 0.0)); }); Value c2_39072 = ({ const Value t72501 = sc_39028; ({ const Value t72502[] = {col_39067, Value((truthy(double(i32(num(j_39069)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t72501, NM(512), SITE(44454), t72502, uint32_t(2)); }); }); double tone3_39073 = (1.0 + (0.16 * num(({ const Value t72503[] = {sd_39035, add(Value(2040.0), j_39069), Value((num(X_39045) / 330.0))}; call(G.noise_269, undefined, t72503, uint32_t(3)); }))));
Value g_39074 = ({ const Value t72504[] = {p_39044, Value((num(side8_39040) * o_39071)), Value((num(add(H7_39057, Value((((v_39070 - G.EYE4_4438) * k_39058) * up6_39060)))) - ((1.0 - up6_39060) * 420.0)))}; call(at19_39033, undefined, t72504, uint32_t(3)); });
return made(SHAPE(691), {((away3_39055 > 1.0) ? listed({({ Value t72505 = element(g_39074, 0.0); add(t72505, Value(((num(get(p_39044, NM(186), SITE(44455))) * num(side8_39040)) * away3_39055))); }), element(g_39074, 1.0), ({ Value t72506 = element(g_39074, 2.0); add(t72506, Value(((num(get(p_39044, NM(126), SITE(44456))) * num(side8_39040)) * away3_39055))); })}) : g_39074), ({ const Value t72507 = c2_39072; ({ const Value t72508[] = {Value(function(w4532, "", 2, {Value(lit8_39062), light5_39066, Value(tone3_39073), air_39068, more8_39063}, 2))}; invoke(t72507, NM(16), SITE(44457), t72508, uint32_t(1)); }); }), listed({({ const Value t72509[] = {X_39045}; call(G.toFro2_4443, undefined, t72509, uint32_t(1)); }), Value((v_39070 * 0.9))})});
}
// function 137830
Value w4607(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_39706 = c.fn->held_()[0]; const Value b_39707 = c.fn->held_()[1]; const Value c2_39708 = c.fn->held_()[2];  Value q2_39710 = c[0]; 
return ({ const bool t73870 = ((!equal(q2_39710, a2_39706) && !equal(q2_39710, b_39707)) && !equal(q2_39710, c2_39708)); !t73870 ? Value(t73870) : ({ const Value t73869[] = {listed({a2_39706, b_39707, c2_39708}), element(q2_39710, 0.0), element(q2_39710, 1.0)}; call(G.inside10_4513, undefined, t73869, uint32_t(3)); }); });
}
// back6 138149
Value f4678(Value x_40056, Value sx_40057, Value n3_40058, Value col2_40059, double high4_40060, Value s2_39765, Value f3_39743, Box* B14_39777, Box* D11_39778, Value tone3_39746, Value V5_39747, Box* at19_39771) { Globals& G = *now_; 
Value d_40064 = add(B14_39777->v, Value((num(D11_39778->v) * (0.5 + (0.25 * num(f4679(1.0, s2_39765, sx_40057))))))); Value y_40065 = get(s2_39765, NM(368), SITE(45999)); double top3_40066 = ({ Value t74348 = get(s2_39765, NM(369), SITE(46000)); Jmin(Jmin(num(t74348), num(add(y_40065, get(s2_39765, NM(140), SITE(46001))))), high4_40060); });
(void)({ Value t74350 = add(B14_39777->v, D11_39778->v); Value t74351 = add(y_40065, Value(0.45)); f4682(B14_39777->v, t74350, y_40065, t74351, ({ const Value t74349[] = {col2_40059, Value(0.7)}; call(G.dark4_4542, undefined, t74349, uint32_t(2)); }), MISSING, x_40056, sx_40057, n3_40058, f3_39743, V5_39747, at19_39771); });
(void)({ Value t74353 = add(B14_39777->v, D11_39778->v); f4682(B14_39777->v, t74353, Value((top3_40066 - 0.28)), Value(top3_40066), ({ const Value t74352[] = {col2_40059, Value(0.82)}; call(G.dark4_4542, undefined, t74352, uint32_t(2)); }), MISSING, x_40056, sx_40057, n3_40058, f3_39743, V5_39747, at19_39771); });
(void)({ double t74355 = (num(d_40064) - 0.62); Value t74356 = add(d_40064, Value(0.62)); Value t74357 = add(y_40065, Value(2.2)); f4682(Value(t74355), t74356, y_40065, t74357, ({ const Value t74354[] = {col2_40059, Value(0.55)}; call(G.dark4_4542, undefined, t74354, uint32_t(2)); }), 2.0, x_40056, sx_40057, n3_40058, f3_39743, V5_39747, at19_39771); });
(void)({ double t74363 = (num(d_40064) - 0.5); Value t74364 = add(d_40064, Value(0.5)); Value t74365 = add(y_40065, Value(2.1)); f4682(Value(t74363), t74364, y_40065, t74365, ({ const Value t74362 = ({ Value t74359; t74359 = ({ const Value t74360 = get(tone3_39746, NM(1083), SITE(46002)); if (t74360.none()) goto L74358; element(t74360, (less(f4679(2.0, s2_39765, sx_40057), Value(0.5), 0) ? 0.0 : 1.0)); }); L74358: t74359; }); truthy(t74362) ? t74362 : ({ const Value t74361[] = {col2_40059, Value(0.7)}; call(G.dark4_4542, undefined, t74361, uint32_t(2)); }); }), 3.0, x_40056, sx_40057, n3_40058, f3_39743, V5_39747, at19_39771); });
Value e2_40067 = add(B14_39777->v, Value((num(D11_39778->v) * (0.16 + (0.14 * num(f4679(3.0, s2_39765, sx_40057)))))));
if (!truthy(({ Value t74367; t74367 = ({ const Value t74368 = get(f3_39743, NM(225), SITE(46003)); if (t74368.none()) goto L74366; ({ const Value t74369[] = {Value(function(w4683, "", 1, {x_40056, y_40065, e2_40067}, 2))}; invoke(t74368, NM(73), SITE(46004), t74369, uint32_t(1)); }); }); L74366: t74367; }))) {
(void)({ Value t74372 = add(e2_40067, Value(1.2)); Value t74373 = add(y_40065, Value(1.75)); Value t74374 = add(y_40065, Value(2.35)); f4682(e2_40067, t74372, t74373, t74374, ({ const Value t74370[] = {({ const Value t74371 = get(tone3_39746, NM(1113), SITE(46005)); truthy(t74371) ? t74371 : col2_40059; }), Value(0.38)}; call(G.dark4_4542, undefined, t74370, uint32_t(2)); }), 1.0, x_40056, sx_40057, n3_40058, f3_39743, V5_39747, at19_39771); });
}
return undefined;
}
// function 138237
Value w4695(const Call& c) { (void)c;     Value a2_40152 = c[0]; Value q2_40153 = c[1]; 
return listed({Value(({ Value t74527 = element(a2_40152, 0.0); Jmin(num(t74527), num(element(q2_40153, 0.0))); })), Value(({ Value t74528 = element(a2_40152, 1.0); Jmin(num(t74528), num(element(q2_40153, 1.0))); })), Value(({ Value t74529 = element(a2_40152, 2.0); Jmax(num(t74529), num(element(q2_40153, 2.0))); })), Value(({ Value t74530 = element(a2_40152, 3.0); Jmax(num(t74530), num(element(q2_40153, 3.0))); }))});
}
// function 138238
Value w4696(const Call& c) { (void)c;     Value s2_40154 = c[0]; 
return made(SHAPE(704), {s2_40154, listed({Value(({ Value t74535 = get(s2_40154, NM(321), SITE(46124)); Jmin(num(t74535), num(({ const Value t74534 = ({ Value t74532; t74532 = ({ const Value t74533 = get(s2_40154, NM(491), SITE(46125)); if (t74533.none()) goto L74531; get(t74533, NM(321), SITE(46126)); }); L74531: t74532; }); !t74534.none() ? t74534 : Value(1000000000.0); }))); })), get(s2_40154, NM(368), SITE(46127)), Value(({ Value t74540 = get(s2_40154, NM(322), SITE(46128)); Jmax(num(t74540), num(({ const Value t74539 = ({ Value t74537; t74537 = ({ const Value t74538 = get(s2_40154, NM(491), SITE(46129)); if (t74538.none()) goto L74536; get(t74538, NM(322), SITE(46130)); }); L74536: t74537; }); !t74539.none() ? t74539 : Value((-1000000000.0)); }))); })), f4693(s2_40154)}), Value((!equal(get(f4692(s2_40154), NM(1870), SITE(46131)), TX(2612)) && !equal(get(f4692(s2_40154), NM(1870), SITE(46132)), TX(2301))))});
}
// function 139433
Value w4798(const Call& c) { (void)c;   const Value X_40802 = c.fn->held_()[0]; const double u_40805 = num(c.fn->held_()[1]); const Value d_40803 = c.fn->held_()[2]; const double v_40806 = num(c.fn->held_()[3]);  const Value t75578 = listOf(c[0]); Value x_40809 = element(t75578, 0.0); Value y_40810 = element(t75578, 1.0); Value e_40811 = element(t75578, 2.0); 
return listed({Value(({ Value t75579 = add(X_40802, Value(((num(x_40809) - num(X_40802)) * u_40805))); (num(t75579) - ((num(e_40811) - num(d_40803)) * v_40806)); })), y_40810, ({ Value t75580 = add(d_40803, Value(((num(x_40809) - num(X_40802)) * v_40806))); add(t75580, Value(((num(e_40811) - num(d_40803)) * u_40805))); })});
}
// pole3 140070
Value f4849(double o_41065, double h4_41066, double lean6_41067, Value L5_40965, Value F6_40981, Value bam_41058, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { 
for (Walk t76364(listed({Value(0.0), Value(0.13)})); t76364.next();) { Value e_41068 = t76364.now();
(void)({ const Value t76365 = L5_40965; ({ const Value t76366[] = {f4853(F6_40981, Value((num(add(Value(o_41065), e_41068)) - 0.05)), Value(0.0), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(F6_40981, add(add(Value(o_41065), e_41068), Value(0.05)), Value(0.0), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(F6_40981, add(add(add(Value(o_41065), e_41068), Value(0.05)), Value(lean6_41067)), Value(h4_41066), out10_40966, cache2_40971, sc_40964, S03_40968), f4853(F6_40981, Value(((num(add(Value(o_41065), e_41068)) - 0.05) + lean6_41067)), Value(h4_41066), out10_40966, cache2_40971, sc_40964, S03_40968), f4854(bam_41058, (truthy(e_41068) ? 0.84 : 1.0)), Value(3.0)}; invoke(t76365, NM(767), SITE(47429), t76366, uint32_t(6)); }); });
}
return undefined;
}
// floodOf 140578
Value f4920(Value w_41620, Value s2_41621, Value dark5_41622) { Globals& G = *now_; 
Value g_41623 = get(w_41620, NM(1933), SITE(47955)); Value e_41624 = (({ double t77126 = std::fabs((num(s2_41621) - num(get(g_41623, NM(103), SITE(47958))))); (t77126 < std::fabs((num(s2_41621) - num(get(g_41623, NM(101), SITE(47959)))))); }) ? get(g_41623, NM(103), SITE(47956)) : get(g_41623, NM(101), SITE(47957))); Value far8_41625 = ({ const Value t77127[] = {w_41620, e_41624}; call(G.lonely_4657, undefined, t77127, uint32_t(2)); }); double a2_41626 = ((num(e_41624) - (truthy(far8_41625) ? 12.0 : 50.0)) - num(s2_41621)); double b_41627 = (num(add(e_41624, Value((truthy(far8_41625) ? 20.0 : 36.0)))) - num(s2_41621));
return (((b_41627 < (-60.0)) || (a2_41626 > 700.0)) ? listed({Value(0.0), Value(0.0), Value(0.0)}) : listed({Value((0.5 * num(dark5_41622))), Value(a2_41626), Value(b_41627)}));
}
// relit 140600
Value f4922(Value sc_41636) { Globals& G = *now_; 
Value st6_41637 = get(sc_41636, NM(268), SITE(47972)); Value c2_41638 = ({ const Value t77140 = st6_41637; Value t77139 = get(t77140, NM(1935), SITE(47973)); if (!truthy(t77139)) { t77139 = ({ const Value t77141 = global(NM(5), SITE(47975)); ({ const Value t77142[] = {TX(19)}; invoke(t77141, NM(41), SITE(47976), t77142, uint32_t(1)); }); }); set(t77140, NM(1935), t77139, SITE(47974)); } t77139; }); double x02_41639 = (G.W6_4663 * 0.575); double u_41640 = (G.H5_4664 / 46.0);
if (!truthy(get(st6_41637, NM(1936), SITE(47977)))) {
return undefined;
}
(void)({ const double t77143 = G.W6_4663; set(c2_41638, NM(29), Value(t77143), SITE(47978)); t77143; });
(void)({ const double t77144 = G.H5_4664; set(c2_41638, NM(42), Value(t77144), SITE(47979)); t77144; });
Value g_41643 = ({ const Value t77145 = c2_41638; ({ const Value t77146[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t77145, NM(43), SITE(47980), t77146, uint32_t(2)); }); });
Box* wood5_41644 = box(TX(2)); Box* steel_41645 = box(TX(2));
(void)({ const Value t77147 = st6_41637; ({ const Value t77148[] = {({ const Value t77150 = ({ const Value t77149 = get(st6_41637, NM(81), SITE(47981)); !t77149.none() ? t77149 : get(sc_41636, NM(461), SITE(47982)); }); !t77150.none() ? t77150 : Value(0.0); }), Value(function(w4925, "", 1, {Value(reinterpret_cast<uint64_t>(wood5_41644), 0), Value(reinterpret_cast<uint64_t>(steel_41645), 0)}, 2))}; invoke(t77147, NM(1937), SITE(47983), t77148, uint32_t(2)); }); });
(void)({ const Value t77151 = wood5_41644->v; set(g_41643, NM(27), t77151, SITE(47984)); t77151; });
(void)({ const Value t77152 = g_41643; ({ const Value t77153[] = {Value(0.0), Value(((G.H5_4664 / 2.0) - 24.0)), Value((G.W6_4663 * 0.12)), Value(48.0)}; invoke(t77152, NM(46), SITE(47985), t77153, uint32_t(4)); }); });
(void)({ const Value t77154 = steel_41645->v; set(g_41643, NM(289), t77154, SITE(47986)); t77154; });
(void)({ const double t77155 = 2.0; set(g_41643, NM(290), Value(t77155), SITE(47987)); t77155; });
(void)({ const Value t77156 = g_41643; invoke(t77156, NM(119), SITE(47988), nullptr, uint32_t(0)); });
Value line10_41646 = Value(function(w4927, "line10", 0, {g_41643, Value(x02_41639), Value(u_41640)}, 2));
(void)({ const Value t77157[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line10_41646, undefined, t77157, uint32_t(5)); });
for (Walk t77158(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t77158.next();) { const Value t77159 = listOf(t77158.now()); Value y_41657 = element(t77159, 0.0); Value q2_41658 = element(t77159, 1.0);
{
(void)({ const Value t77160[] = {listed({Value((-num(q2_41658))), y_41657}), listed({q2_41658, y_41657})}; call(line10_41646, undefined, t77160, uint32_t(2)); });
(void)({ const Value t77161[] = {listed({Value((-num(q2_41658))), y_41657}), listed({Value(0.0), add(y_41657, Value(2.2))}), listed({q2_41658, y_41657})}; call(line10_41646, undefined, t77161, uint32_t(3)); });
}
}
{ double e_41659 = 0.0;
for (; (e_41659 < 4.0); (e_41659 = (e_41659 + 1.0))) {
{
double a2_41660 = (e_41659 * 7.4); double b_41661 = (a2_41660 + 7.4);
(void)({ const Value t77163[] = {listed({Value((-f4929(a2_41660))), Value(a2_41660)}), listed({Value(f4929(b_41661)), Value(b_41661)})}; call(line10_41646, undefined, t77163, uint32_t(2)); });
(void)({ const Value t77164[] = {listed({Value(f4929(a2_41660)), Value(a2_41660)}), listed({Value((-f4929(b_41661))), Value(b_41661)})}; call(line10_41646, undefined, t77164, uint32_t(2)); });
}
} }
(void)({ const Value t77165 = g_41643; invoke(t77165, NM(291), SITE(47989), nullptr, uint32_t(0)); });
(void)({ const Value t77166 = get(sc_41636, NM(537), SITE(47990)); ({ const Value t77167[] = {get(st6_41637, NM(1936), SITE(47991)), c2_41638}; invoke(t77166, NM(204), SITE(47992), t77167, uint32_t(2)); }); });
return undefined;
}
// inside 144452
Value w5079(const Call& c) { Globals& G = *now_; (void)c;   const double H7_42491 = num(c.fn->held_()[0]); const double k_42489 = num(c.fn->held_()[1]); const double W9_42490 = num(c.fn->held_()[2]); const Value d_42492 = c.fn->held_()[3];  Value y_42523 = c[0]; Value x_42524 = c[1]; Value dir_42525 = c[2]; 
double r4_42526 = Jround(((H7_42491 - 2.0) - (num(y_42523) * k_42489)));
if (((r4_42526 < 0.0) || (r4_42526 >= H7_42491))) {
return x_42524;
}
{ double q2_42527 = 0.0;
for (; (q2_42527 < 18.0); (void)(q2_42527 = (q2_42527 + (1.0 / k_42489)))) {
{
Value i_42528 = ({ const Value t78283[] = {Value(Jround(((num(add(x_42524, Value((num(dir_42525) * q2_42527)))) * k_42489) + 4.0))), Value(0.0), Value((W9_42490 - 1.0))}; call(G.clamp4_264, undefined, t78283, uint32_t(3)); });
if (less(element(d_42492, add(Value((r4_42526 * W9_42490)), i_42528)), Value(150.0), 1)) {
return add(x_42524, Value((num(dir_42525) * q2_42527)));
}
}
} }
return x_42524;
}
// put7 144739
Value f5117(Value p_42769, Value uv_42770, Value k_42771, Value m3_42772, Value n3_42773, Value V5_42603, Value len3_42562) { 
return ({ const Value t79368 = V5_42603; ({ const Value t79369[] = {Value((num(element(p_42769, 0.0)) / 100.0)), Value((num(element(p_42769, 1.0)) / 100.0)), Value((({ double t79370 = (num(len3_42562) / 2.0); (t79370 - num(element(p_42769, 2.0))); }) / 100.0)), element(uv_42770, 0.0), element(uv_42770, 1.0), k_42771, m3_42772, element(n3_42773, 0.0), element(n3_42773, 1.0), Value((-num(element(n3_42773, 2.0))))}; invoke(t79368, NM(2), SITE(49301), t79369, uint32_t(10)); }); });
}
Value w5117(const Call& c) { (void)c; const Value V5_42603 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1]; return Value(f5117(c[0], c[1], c[2], c[3], c[4], V5_42603, len3_42562)); }
// back6 145196
Value f5219(Value p_43362, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558) { 
return ({ Value t79838 = element(p_43362, 0.0); f5116(t79838, element(p_43362, 1.0), Value(0.0), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
Value w5219(const Call& c) { (void)c; const double tw_42566 = num(c.fn->held_()[0]); const double kE_42568 = num(c.fn->held_()[1]); const double S44_42556 = num(c.fn->held_()[2]); const double sideY_42565 = num(c.fn->held_()[3]); const double th2_42567 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]); return Value(f5219(c[0], tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558)); }
// function 146629
Value w5305(const Call& c) { Globals& G = *now_; (void)c;   const double X_43767 = num(c.fn->held_()[0]);  Value q2_43773 = c[0]; 
return Value(({ double t80215 = std::fabs((num(get(q2_43773, NM(103), SITE(49724))) - X_43767)); (t80215 < (G.APART_1554 + 8.0)); }));
}
// up6 148751
Value f5331(double d_44078, double h4_44079, Value Y_44068, double F6_44069) { 
return add(({ const Value t80858[] = {Value(d_44078)}; call(Y_44068, undefined, t80858, uint32_t(1)); }), Value(((h4_44079 * F6_44069) / d_44078)));
}
// function 154895
Value w5384(const Call& c) { (void)c;   const Value x_44535 = c.fn->held_()[0]; const Value o_44563 = c.fn->held_()[1]; const Value cx_44538 = c.fn->held_()[2]; const Value k_44537 = c.fn->held_()[3]; const Value cy_44539 = c.fn->held_()[4];  const Value t81963 = listOf(c[0]); Value a2_44567 = element(t81963, 0.0); Value b_44568 = element(t81963, 1.0); Value i_44569 = c[1]; 
return ({ const Value t81964 = x_44535; const Value t81965 = element(t81964, (truthy(i_44569) ? TX(257) : TX(258))); ({ Arr* t81966 = array(1); spread(t81966, ({ Value t81967 = add(a2_44567, o_44563); f5382(t81967, Value((num(b_44568) - num(o_44563))), cx_44538, k_44537, cy_44539); })); const Value t81966r = call(t81965, t81964, t81966->a, uint32_t(t81966->n)); keep(t81966); t81966r; }); });
}
// fun 156114
bool f5398(Value c2_44647) { Globals& G = *now_; 
return ({ Value t82151 = ({ const Value t82150[] = {c2_44647}; call(G.headOf2_5158, undefined, t82150, uint32_t(1)); }); equal(t82151, G.FUN_5156); });
}
Value w5398(const Call& c) { (void)c;  return Value(f5398(c[0])); }
// at19 165435
Value f5506(Value s2_45413, Value c2_45395, double n3_45397, Value L5_45396) { Globals& G = *now_; 
double q2_45414 = (num(({ const Value t83584[] = {Value(({ double t83585 = (num(s2_45413) - num(get(c2_45395, NM(103), SITE(52170)))); (t83585 / num(get(c2_45395, NM(85), SITE(52171)))); }))}; call(G.clamp30_5469, undefined, t83584, uint32_t(1)); })) * n3_45397); double i_45415 = Jmin((n3_45397 - 1.0), double(i32(q2_45414) | i32(0.0)));
return ({ Value t83587 = element(L5_45396, i_45415); add(t83587, Value((({ Value t83586 = element(L5_45396, (i_45415 + 1.0)); (num(t83586) - num(element(L5_45396, i_45415))); }) * (q2_45414 - i_45415)))); });
}
// function 171169
Value w5542(const Call& c) { Globals& G = *now_; (void)c;   const Value has10_45625 = c.fn->held_()[0]; const Value r4_45623 = c.fn->held_()[1];  Value i_45627 = c[0]; 
Value k_45628 = ({ const Value t84021[] = {i_45627}; call(G.bodyOf_127, undefined, t84021, uint32_t(1)); });
const Value t84023 = listOf(f5545(({ const Value t84022 = element(G.PAINTS_371, k_45628); truthy(t84022) ? t84022 : G.PLAIN2_376; }), r4_45623, has10_45625)); Value q2_45631 = element(t84023, 0.0); Value d_45632 = element(t84023, 1.0);
if (less(d_45632, Value(G.APART5_5694), 0)) {
{
const Value t84024 = listOf(f5545(G.PLAIN2_376, r4_45623, has10_45625)); Value p_45642 = element(t84024, 0.0); Value e_45643 = element(t84024, 1.0);
if (less(e_45643, d_45632, 1)) {
(void)(q2_45631 = ({ const Value t84025[] = {k_45628, get(p_45642, NM(186), SITE(52542))}; call(G.paintOf_378, undefined, t84025, uint32_t(2)); }));
}
}
}
(void)({ const Value t84026 = has10_45625; ({ const Value t84027[] = {get(q2_45631, NM(186), SITE(52543))}; invoke(t84026, NM(2), SITE(52544), t84027, uint32_t(1)); }); });
return q2_45631;
}
// open11 171723
bool f5606(Value s2_45916, Value k_45917) { Globals& G = *now_; 
return (!truthy(get(element(G.KITS_130, k_45917), NM(1771), SITE(53233))) || ({ Value t84606 = get(s2_45916, NM(91), SITE(53234)); less(t84606, Value((12.0 * num(get(element(G.KITS_130, k_45917), NM(2178), SITE(53235))))), 3); }));
}
// slow5 174217
Value f5820(Value part3_46621, double v_46622, Value c2_46586) { 
(void)({ const double t86563 = ({ double t86562 = Jmin(num(element(c2_46586, part3_46621)), 2.0); Jmax(t86562, (num(element(c2_46586, part3_46621)) - v_46622)); }); put(c2_46586, part3_46621, Value(t86563)); t86563; });
return undefined;
}
// weekStart 174372
Value f5833(Value s2_46664) { Globals& G = *now_; 
(void)({ const Value t86629 = G.TALE_6025; ({ const Value t86630[] = {s2_46664}; invoke(t86629, NM(2136), SITE(55066), t86630, uint32_t(1)); }); });
(void)({ const double t86631 = G.EVENINGS_5751; set(s2_46664, NM(2188), Value(t86631), SITE(55067)); t86631; });
(void)({ const double t86632 = 0.0; set(s2_46664, NM(2283), Value(t86632), SITE(55068)); t86632; });
(void)({ const bool t86634 = ({ const bool t86633 = false; set(s2_46664, NM(2285), Value(t86633), SITE(55069)); t86633; }); set(s2_46664, NM(2284), Value(t86634), SITE(55070)); t86634; });
Value now5_46665 = ({ const Value t86635[] = {s2_46664}; call(G.stamp2_5870, undefined, t86635, uint32_t(1)); }); Value t_46666 = ({ const Value t86636[] = {s2_46664}; call(G.tier_5926, undefined, t86636, uint32_t(1)); });
for (Walk t86637(get(s2_46664, NM(1516), SITE(55071))); t86637.next();) { Value c2_46670 = t86637.now();
if (truthy(({ const Value t86638 = get(c2_46670, NM(143), SITE(55072)); !truthy(t86638) ? t86638 : Value(less(get(c2_46670, NM(143), SITE(55073)), now5_46665, 2)); }))) {
{
(void)({ const double t86639 = 0.0; set(c2_46670, NM(143), Value(t86639), SITE(55074)); t86639; });
(void)eraseName(c2_46670, NM(2334));
if (truthy(get(c2_46670, NM(2113), SITE(55075)))) {
{
(void)({ const Value t86640[] = {s2_46664, get(c2_46670, NM(2113), SITE(55076))}; call(G.note_5833, undefined, t86640, uint32_t(2)); });
(void)({ const Value t86641 = null; set(c2_46670, NM(2113), t86641, SITE(55077)); t86641; });
}
}
}
}
}
(void)({ const Value t86644 = ({ const Value t86642 = get(s2_46664, NM(1318), SITE(55078)); ({ const Value t86643[] = {Value(function(w5834, "", 1, {now5_46665}, 2))}; invoke(t86642, NM(70), SITE(55079), t86643, uint32_t(1)); }); }); set(s2_46664, NM(1318), t86644, SITE(55080)); t86644; });
Value can5_46667 = ({ const Value t86649 = ({ const Value t86647 = ({ const Value t86645 = global(NM(50), SITE(55081)); ({ const Value t86646[] = {G.CARS6_5767}; invoke(t86645, NM(112), SITE(55082), t86646, uint32_t(1)); }); }); ({ const Value t86648[] = {Value(function(w5835, "", 1, {t_46666}, 2))}; invoke(t86647, NM(70), SITE(55083), t86648, uint32_t(1)); }); }); ({ const Value t86650[] = {global(NM(305), SITE(55084))}; invoke(t86649, NM(16), SITE(55085), t86650, uint32_t(1)); }); });
double guard2_46668 = 0.0;
while ((less(lengthOf(get(s2_46664, NM(1318), SITE(55086)), SITE(55087)), Value(5.0), 0) && (({ const double t86651 = guard2_46668; guard2_46668 = (t86651 + 1.0); t86651; }) < 20.0))) {
{
Box* i_46673 = box(({ const Value t86652[] = {s2_46664, can5_46667}; call(G.pick4_5761, undefined, t86652, uint32_t(2)); }));
if (truthy(({ const Value t86653[] = {s2_46664, Value(0.45)}; call(G.hit_5763, undefined, t86653, uint32_t(2)); }))) {
(void)(i_46673->v = ({ const Value t86654[] = {s2_46664, ({ const Value t86655 = can5_46667; ({ const Value t86656[] = {Value(function(w5836, "", 1, {t_46666}, 2))}; invoke(t86655, NM(70), SITE(55088), t86656, uint32_t(1)); }); })}; call(G.pick4_5761, undefined, t86654, uint32_t(2)); }));
}
if (({ Value t86659 = lengthOf(({ const Value t86657 = get(s2_46664, NM(1318), SITE(55089)); ({ const Value t86658[] = {Value(function(w5837, "", 1, {Value(reinterpret_cast<uint64_t>(i_46673), 0)}, 2))}; invoke(t86657, NM(70), SITE(55090), t86658, uint32_t(1)); }); }), SITE(55091)); less(t86659, Value((1.0 + double((guard2_46668 > 12.0)))), 0); })) {
(void)({ const Value t86660 = get(s2_46664, NM(1318), SITE(55092)); ({ const Value t86661[] = {f5824(s2_46664, i_46673->v, undefined)}; invoke(t86660, NM(2), SITE(55093), t86661, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t86662 = get(s2_46664, NM(1318), SITE(55094)); ({ const Value t86663[] = {Value(function(w5838, "", 1, {s2_46664}, 2))}; invoke(t86662, NM(73), SITE(55095), t86663, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_46664, NM(1516), SITE(55096)), SITE(55097))))) {
(void)({ Value t86666 = get(s2_46664, NM(1318), SITE(55098)); ({ const Value t86665 = f5824(s2_46664, ({ const Value t86664[] = {s2_46664, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5761, undefined, t86664, uint32_t(2)); }), Value(0.7)); put(t86666, Value(0.0), t86665); t86665; }); });
}
(void)({ const Value t86680 = ({ const Value t86678 = ({ const Value t86676 = ({ const Value t86674 = ({ const Value t86667[] = {s2_46664, ({ const Value t86672 = ({ const Value t86670 = ({ const Value t86668 = global(NM(50), SITE(55099)); ({ const Value t86669[] = {G.CARS6_5767}; invoke(t86668, NM(112), SITE(55100), t86669, uint32_t(1)); }); }); ({ const Value t86671[] = {global(NM(305), SITE(55101))}; invoke(t86670, NM(16), SITE(55102), t86671, uint32_t(1)); }); }); ({ const Value t86673[] = {Value(function(w5839, "", 1, {t_46666, s2_46664}, 2))}; invoke(t86672, NM(70), SITE(55103), t86673, uint32_t(1)); }); })}; call(G.shuffle_5764, undefined, t86667, uint32_t(2)); }); ({ const Value t86675[] = {Value(0.0), Value(3.0)}; invoke(t86674, NM(74), SITE(55104), t86675, uint32_t(2)); }); }); ({ const Value t86677[] = {Value(function(w5840, "", 2, {}, 2))}; invoke(t86676, NM(78), SITE(55105), t86677, uint32_t(1)); }); }); ({ const Value t86679[] = {Value(function(w5841, "", 1, {}, 2))}; invoke(t86678, NM(16), SITE(55106), t86679, uint32_t(1)); }); }); set(s2_46664, NM(2290), t86680, SITE(55107)); t86680; });
if ((!truthy(lengthOf(get(s2_46664, NM(1516), SITE(55108)), SITE(55109))) && !truthy(({ const Value t86681 = get(s2_46664, NM(2290), SITE(55110)); ({ const Value t86682[] = {Value(function(w5842, "", 1, {}, 2))}; invoke(t86681, NM(73), SITE(55111), t86682, uint32_t(1)); }); })))) {
(void)({ const Value t86683 = get(s2_46664, NM(2290), SITE(55112)); ({ const Value t86684[] = {made(SHAPE(936), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t86683, NM(1190), SITE(55113), t86684, uint32_t(1)); }); });
}
{
Value l_46682 = ({ const Value t86685 = G.lands2_5927; ({ const Value t86686[] = {Value(function(w5843, "", 1, {}, 2))}; invoke(t86685, NM(70), SITE(55114), t86686, uint32_t(1)); }); });
Value to2_46683 = ({ const Value t86687 = G.TALE_6025; ({ const Value t86688[] = {s2_46664, Value((less(get(s2_46664, NM(2136), SITE(55115)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t86687, NM(1580), SITE(55116), t86688, uint32_t(2)); }); });
(void)({ const Value t86695 = (truthy(({ const Value t86694 = to2_46683; !truthy(t86694) ? t86694 : ({ const Value t86692 = G.lands2_5927; ({ const Value t86693[] = {(equal(to2_46683, TX(600)) ? TX(527) : to2_46683)}; invoke(t86692, NM(443), SITE(55120), t86693, uint32_t(1)); }); }); })) ? to2_46683 : ({ const Value t86691 = element(l_46682, ({ double t86690 = ({ double t86689 = (num(get(s2_46664, NM(652), SITE(55117))) * 2.0); (t86689 + (less(get(s2_46664, NM(2136), SITE(55118)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t86690, num(lengthOf(l_46682, SITE(55119)))); })); truthy(t86691) ? t86691 : TX(49); })); set(s2_46664, NM(1580), t86695, SITE(55121)); t86695; });
}
if (!(equal(get(s2_46664, NM(652), SITE(55122)), Value(1.0)) && equal(get(s2_46664, NM(2136), SITE(55123)), Value(1.0)))) {
(void)({ const Value t86697 = ({ const Value t86696[] = {s2_46664}; call(G.jobsNow_5915, undefined, t86696, uint32_t(1)); }); set(s2_46664, NM(670), t86697, SITE(55124)); t86697; });
}
(void)({ const Value t86698 = f5845(s2_46664); set(s2_46664, NM(2166), t86698, SITE(55125)); t86698; });
(void)({ const Value t86699 = f5848(s2_46664); set(s2_46664, NM(2291), t86699, SITE(55126)); t86699; });
if (truthy(({ const bool t86702 = (((!truthy(lengthOf(get(s2_46664, NM(2159), SITE(55127)), SITE(55128))) && less(lengthOf(get(s2_46664, NM(2160), SITE(55129)), SITE(55130)), Value(2.0), 0)) && less(get(s2_46664, NM(2292), SITE(55131)), now5_46665, 2)) && ({ Value t86700 = get(s2_46664, NM(2136), SITE(55132)); less(t86700, Value((G.LAST_RACE_5813 - 3.0)), 0); })); !t86702 ? Value(t86702) : ({ const Value t86701[] = {s2_46664, Value((0.1 + (num(get(s2_46664, NM(91), SITE(55133))) / 250.0)))}; call(G.hit_5763, undefined, t86701, uint32_t(2)); }); }))) {
(void)({ const Value t86703 = f5849(s2_46664); set(s2_46664, NM(2159), t86703, SITE(55134)); t86703; });
} else {
if (truthy(({ const Value t86705 = lengthOf(get(s2_46664, NM(2159), SITE(55135)), SITE(55136)); !truthy(t86705) ? t86705 : ({ const Value t86704[] = {s2_46664, Value(0.4)}; call(G.hit_5763, undefined, t86704, uint32_t(2)); }); }))) {
(void)({ const Value t86706 = Value(array()); set(s2_46664, NM(2159), t86706, SITE(55137)); t86706; });
}
}
if (truthy(({ const bool t86708 = (!truthy(get(s2_46664, NM(244), SITE(55138))) && less(get(s2_46664, NM(2136), SITE(55139)), Value(1.0), 1)); !t86708 ? Value(t86708) : ({ const Value t86707[] = {s2_46664, Value(0.33)}; call(G.hit_5763, undefined, t86707, uint32_t(2)); }); }))) {
(void)({ const Value t86709 = f5856(s2_46664); set(s2_46664, NM(244), t86709, SITE(55140)); t86709; });
}
Value cz_46669 = get(get(s2_46664, NM(2158), SITE(55141)), NM(2335), SITE(55142));
if (truthy(({ const Value t86710 = cz_46669; !truthy(t86710) ? t86710 : Value(less(cz_46669, now5_46665, 2)); }))) {
{
(void)eraseName(get(s2_46664, NM(2158), SITE(55143)), NM(2335));
if (truthy(({ const Value t86711[] = {s2_46664, Value(0.67)}; call(G.hit_5763, undefined, t86711, uint32_t(2)); }))) {
{
(void)f5774(s2_46664, Value(550.0), TX(3051));
(void)({ const Value t86712[] = {s2_46664, TX(3490)}; call(G.note_5833, undefined, t86712, uint32_t(2)); });
}
} else {
(void)({ const Value t86713[] = {s2_46664, TX(3491), TX(3031)}; call(G.note_5833, undefined, t86713, uint32_t(3)); });
}
}
}
if (truthy(element(G.T5_5772, (-11.0)))) {
(void)({ const Value t86714 = G.W8_6022; ({ const Value t86715[] = {s2_46664}; invoke(t86714, NM(2136), SITE(55144), t86715, uint32_t(1)); }); });
}
(void)({ const Value t86716 = G.WAY6_6023; ({ const Value t86717[] = {s2_46664}; invoke(t86716, NM(2136), SITE(55145), t86717, uint32_t(1)); }); });
return undefined;
}
// function 174395
Value w5841(const Call& c) { Globals& G = *now_; (void)c;     Value i_46680 = c[0]; 
return made(SHAPE(936), {i_46680, ({ const Value t86723[] = {Value(((num(get(element(G.CARS6_5767, i_46680), NM(2261), SITE(55158))) * 0.0075) + 45.0))}; call(G.round52_5757, undefined, t86723, uint32_t(1)); }), ({ const Value t86724[] = {Value(Jmax(150.0, (num(get(element(G.CARS6_5767, i_46680), NM(2261), SITE(55159))) * 0.12)))}; call(G.round52_5757, undefined, t86724, uint32_t(1)); })});
}
// function 176367
Value w5949(const Call& c) { (void)c;     Value x_47120 = c[0]; 
return get(x_47120, NM(2311), SITE(57074));
}
// function 177520
Value w6029(const Call& c) { (void)c;     Value p2_47367 = c[0]; 
return ({ const Value t89383 = p2_47367; ({ const Value t89384[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(4088), Value(0.0)}; invoke(t89383, NM(61), SITE(57713), t89384, uint32_t(6)); }); });
}
// function 177698
Value w6061(const Call& c) { (void)c;     Value p2_47476 = c[0]; 
(void)({ const Value t89596 = p2_47476; ({ const Value t89597[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(4128)}; invoke(t89596, NM(61), SITE(57848), t89597, uint32_t(5)); }); });
(void)({ const Value t89598 = p2_47476; ({ const Value t89599[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(4157)}; invoke(t89598, NM(61), SITE(57849), t89599, uint32_t(5)); }); });
(void)({ const Value t89600 = p2_47476; ({ const Value t89601[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(4158)}; invoke(t89600, NM(61), SITE(57850), t89601, uint32_t(5)); }); });
(void)({ const Value t89602 = p2_47476; ({ const Value t89603[] = {TX(4159), Value(0.46), Value(1.45), Value(0.12), TX(4160)}; invoke(t89602, NM(174), SITE(57851), t89603, uint32_t(5)); }); });
(void)({ const Value t89604 = p2_47476; ({ const Value t89605[] = {TX(4161), Value(0.46), Value(1.32), Value(0.055), TX(4160), TX(11), Value(500.0)}; invoke(t89604, NM(174), SITE(57852), t89605, uint32_t(7)); }); });
(void)({ const Value t89606 = p2_47476; ({ const Value t89607[] = {Value(0.83), Value(1.0), Value(0.028), TX(4162)}; invoke(t89606, NM(171), SITE(57853), t89607, uint32_t(4)); }); });
return undefined;
}
// function 179861
Value w6241(const Call& c) { Globals& G = *now_; (void)c;   const double W9_48111 = num(c.fn->held_()[0]); const Value dim15_48099 = c.fn->held_()[1]; const Value D11_48097 = c.fn->held_()[2]; const Value R6_48096 = c.fn->held_()[3]; const bool sn_48103 = truthy(c.fn->held_()[4]); const Value d_48098 = c.fn->held_()[5];  Value p2_48134 = c[0]; 
double E2_48135 = 2.62; double top3_48136 = (E2_48135 + (W9_48111 * 0.36));
(void)({ const Value t91059 = p2_48134; ({ const Value t91060[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_48111), Value(0.0)}), listed({Value(W9_48111), Value(E2_48135)}), listed({Value((W9_48111 / 2.0)), Value(top3_48136)}), listed({Value(0.0), Value(E2_48135)})}), ({ const Value t91061[] = {get(D11_48097, NM(568), SITE(58709))}; call(dim15_48099, undefined, t91061, uint32_t(1)); })}; invoke(t91059, NM(124), SITE(58710), t91060, uint32_t(2)); }); });
(void)({ const Value t91062 = get(p2_48134, NM(7), SITE(58711)); invoke(t91062, NM(35), SITE(58712), nullptr, uint32_t(0)); });
(void)({ const Value t91063 = get(p2_48134, NM(7), SITE(58713)); invoke(t91063, NM(119), SITE(58714), nullptr, uint32_t(0)); });
(void)({ const Value t91064 = get(p2_48134, NM(7), SITE(58715)); ({ const Value t91065[] = {Value(0.0), Value(0.0)}; invoke(t91064, NM(326), SITE(58716), t91065, uint32_t(2)); }); });
(void)({ const Value t91066 = get(p2_48134, NM(7), SITE(58717)); ({ const Value t91067[] = {Value(W9_48111), Value(0.0)}; invoke(t91066, NM(276), SITE(58718), t91067, uint32_t(2)); }); });
(void)({ const Value t91068 = get(p2_48134, NM(7), SITE(58719)); ({ const Value t91069[] = {Value(W9_48111), Value(E2_48135)}; invoke(t91068, NM(276), SITE(58720), t91069, uint32_t(2)); }); });
(void)({ const Value t91070 = get(p2_48134, NM(7), SITE(58721)); ({ const Value t91071[] = {Value((W9_48111 / 2.0)), Value(top3_48136)}; invoke(t91070, NM(276), SITE(58722), t91071, uint32_t(2)); }); });
(void)({ const Value t91072 = get(p2_48134, NM(7), SITE(58723)); ({ const Value t91073[] = {Value(0.0), Value(E2_48135)}; invoke(t91072, NM(276), SITE(58724), t91073, uint32_t(2)); }); });
(void)({ const Value t91074 = get(p2_48134, NM(7), SITE(58725)); invoke(t91074, NM(277), SITE(58726), nullptr, uint32_t(0)); });
(void)({ const Value t91075 = get(p2_48134, NM(7), SITE(58727)); invoke(t91075, NM(121), SITE(58728), nullptr, uint32_t(0)); });
if (truthy(get(D11_48097, NM(2451), SITE(58729)))) {
{
{ double r4_48140 = 0.0;
for (; (r4_48140 < 58.0); (r4_48140 = (r4_48140 + 1.0))) {
{ double c2_48141 = (-1.0);
for (; (c2_48141 < (W9_48111 / 0.22)); (c2_48141 = (c2_48141 + 1.0))) {
if (less(call(R6_48096, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_48142 = ({ double t91078 = (c2_48141 * 0.22); (t91078 + (truthy(double(i32(r4_48140) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_48143 = ({ const Value t91079[] = {Value(q2_48142), Value(0.0), Value(W9_48111)}; call(G.clamp50_6169, undefined, t91079, uint32_t(3)); }); Value e_48144 = ({ const Value t91080[] = {Value((q2_48142 + 0.21)), Value(0.0), Value(W9_48111)}; call(G.clamp50_6169, undefined, t91080, uint32_t(3)); });
if (less(e_48144, l_48143, 1)) {
(void)({ const Value t91081 = p2_48134; ({ const Value t91082[] = {l_48143, Value((r4_48140 * 0.075)), Value((num(e_48144) - num(l_48143))), Value(0.068), ({ const Value t91083[] = {({ const Value t91084[] = {({ const Value t91085[] = {get(D11_48097, NM(568), SITE(58730))}; call(G.hex13_6179, undefined, t91085, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc17_6177, undefined, t91084, uint32_t(3)); })}; call(dim15_48099, undefined, t91083, uint32_t(1)); }), Value(0.0)}; invoke(t91081, NM(61), SITE(58731), t91082, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_48145 = 0.0;
for (; (n3_48145 < (W9_48111 * 300.0)); (n3_48145 = (n3_48145 + 1.0))) {
(void)({ const Value t91087 = p2_48134; ({ const Value t91088[] = {Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * W9_48111)), Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t91089[] = {({ const Value t91090[] = {({ const Value t91091[] = {get(D11_48097, NM(568), SITE(58732))}; call(G.hex13_6179, undefined, t91091, uint32_t(1)); }), (less(call(R6_48096, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc17_6177, undefined, t91090, uint32_t(3)); }), Value(0.6)}; call(dim15_48099, undefined, t91089, uint32_t(2)); }), Value(0.0)}; invoke(t91087, NM(61), SITE(58733), t91088, uint32_t(6)); }); });
} }
}
(void)({ const Value t91092 = p2_48134; ({ const Value t91093[] = {Value(0.0), Value(0.0), Value(W9_48111), Value(0.26), ({ const Value t91094[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_48099, undefined, t91094, uint32_t(1)); })}; invoke(t91092, NM(61), SITE(58734), t91093, uint32_t(5)); }); });
(void)({ const Value t91095 = get(p2_48134, NM(7), SITE(58735)); invoke(t91095, NM(40), SITE(58736), nullptr, uint32_t(0)); });
(void)({ const Value t91096 = p2_48134; ({ const Value t91097[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_48135), ({ const Value t91098[] = {get(D11_48097, NM(328), SITE(58737))}; call(dim15_48099, undefined, t91098, uint32_t(1)); }), Value(0.0)}; invoke(t91096, NM(61), SITE(58738), t91097, uint32_t(6)); }); });
(void)({ const Value t91099 = p2_48134; ({ const Value t91100[] = {Value((W9_48111 - 0.05)), Value(0.0), Value(0.08), Value(E2_48135), ({ const Value t91101[] = {get(D11_48097, NM(328), SITE(58739))}; call(dim15_48099, undefined, t91101, uint32_t(1)); }), Value(0.0)}; invoke(t91099, NM(61), SITE(58740), t91100, uint32_t(6)); }); });
for (Walk t91102(listed({Value(0.0), Value(1.0)})); t91102.next();) { Value u_48146 = t91102.now();
{

(void)({ const Value t91103 = p2_48134; ({ const Value t91104[] = {listed({listed({Value(f6243((-0.32), u_48146, W9_48111)), Value((E2_48135 - 0.26))}), listed({Value(f6243((W9_48111 / 2.0), u_48146, W9_48111)), Value((top3_48136 + 0.06))}), listed({Value(f6243((W9_48111 / 2.0), u_48146, W9_48111)), Value((top3_48136 + 0.3))}), listed({Value(f6243((-0.32), u_48146, W9_48111)), Value((E2_48135 - 0.02))})}), ({ const Value t91105[] = {get(D11_48097, NM(328), SITE(58741))}; call(dim15_48099, undefined, t91105, uint32_t(1)); })}; invoke(t91103, NM(124), SITE(58742), t91104, uint32_t(2)); }); });
(void)({ const Value t91106 = p2_48134; ({ const Value t91107[] = {listed({listed({Value(f6243((-0.36), u_48146, W9_48111)), Value((E2_48135 - 0.03))}), listed({Value(f6243((W9_48111 / 2.0), u_48146, W9_48111)), Value((top3_48136 + 0.29))}), listed({Value(f6243((W9_48111 / 2.0), u_48146, W9_48111)), Value((top3_48136 + 0.4))}), listed({Value(f6243((-0.4), u_48146, W9_48111)), Value((E2_48135 + 0.05))})}), ({ const Value t91108[] = {(sn_48103 ? TX(4381) : ({ const Value t91109 = get(D11_48097, NM(491), SITE(58743)); truthy(t91109) ? t91109 : TX(4416); }))}; call(dim15_48099, undefined, t91108, uint32_t(1)); })}; invoke(t91106, NM(124), SITE(58744), t91107, uint32_t(2)); }); });
}
}
(void)({ const Value t91110 = p2_48134; ({ const Value t91111[] = {listed({listed({Value((W9_48111 - 0.26)), Value(0.1)}), listed({Value((W9_48111 - 0.26)), Value((E2_48135 - 0.1))}), listed({Value((W9_48111 + 0.16)), Value((E2_48135 - 0.02))})}), ({ const Value t91112[] = {TX(4417)}; call(dim15_48099, undefined, t91112, uint32_t(1)); }), Value(0.07)}; invoke(t91110, NM(496), SITE(58745), t91111, uint32_t(3)); }); });
(void)({ const Value t91113 = p2_48134; ({ const Value t91114[] = {listed({listed({Value((W9_48111 - 0.26)), Value(0.12)}), listed({Value((W9_48111 - 0.1)), Value(0.04)})}), ({ const Value t91115[] = {TX(4417)}; call(dim15_48099, undefined, t91115, uint32_t(1)); }), Value(0.07)}; invoke(t91113, NM(496), SITE(58746), t91114, uint32_t(3)); }); });
for (Walk t91116(listed({Value(0.8), Value(2.0)})); t91116.next();) { Value y_48149 = t91116.now();
(void)({ const Value t91117 = p2_48134; ({ const Value t91118[] = {Value((W9_48111 - 0.31)), y_48149, Value(0.1), Value(0.04), ({ const Value t91119[] = {TX(4418)}; call(dim15_48099, undefined, t91119, uint32_t(1)); }), Value(0.0)}; invoke(t91117, NM(61), SITE(58747), t91118, uint32_t(6)); }); });
}
(void)({ const Value t91120 = p2_48134; ({ const Value t91121[] = {Value((W9_48111 / 2.0)), Value(3.05), Value(function(w6244, "", 1, {dim15_48099, D11_48097, d_48098}, 2))}; invoke(t91120, NM(638), SITE(58748), t91121, uint32_t(3)); }); });
return undefined;
}
// function 180653
Value w6285(const Call& c) { (void)c;     Value p2_48295 = c[0]; 
(void)({ const Value t91765 = p2_48295; ({ const Value t91766[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4541), Value(0.02)}; invoke(t91765, NM(496), SITE(59057), t91766, uint32_t(3)); }); });
(void)({ const Value t91767 = p2_48295; ({ const Value t91768[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4542)}; invoke(t91767, NM(171), SITE(59058), t91768, uint32_t(4)); }); });
(void)({ const Value t91769 = p2_48295; ({ const Value t91770[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4543), Value(0.005)}; invoke(t91769, NM(117), SITE(59059), t91770, uint32_t(3)); }); });
return undefined;
}
// function 181846
Value w6374(const Call& c) { (void)c;     Value p2_48504 = c[0]; 
(void)({ const Value t92402 = p2_48504; ({ const Value t92403[] = {TX(4675), TX(4666)}; invoke(t92402, NM(473), SITE(59379), t92403, uint32_t(2)); }); });
return undefined;
}
// function 181867
Value w6383(const Call& c) { (void)c;   const Value u_48514 = c.fn->held_()[0]; const Value t_48513 = c.fn->held_()[1];  Value p2_48520 = c[0]; 
return f6357(p2_48520, Value(0.62), Value(1.42), u_48514, 0.98, 0.95, t_48513);
}
// function 182022
Value w6410(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48593 = c.fn->held_()[0]; const double x02_48589 = num(c.fn->held_()[1]);  Value p_48602 = c[0]; 
if (less(t_48593, Value(6.6), 1)) {
{
Value q2_48603 = ({ const Value t92657[] = {t_48593, Value(6.6), Value(9.6)}; call(G.S37_6242, undefined, t92657, uint32_t(3)); });
(void)({ const Value t92658[] = {p_48602, Value(x02_48589), q2_48603, t_48593}; call(G.glitter_6273, undefined, t92658, uint32_t(4)); });
double f3_48604 = Jmod((num(t_48593) * 1.1), 1.0);
if (less(t_48593, Value(12.0), 0)) {
(void)({ const Value t92659 = p_48602; ({ const Value t92660[] = {Value((x02_48589 + 0.01)), ({ const Value t92661[] = {Value(0.21), Value(0.015), Value((f3_48604 * f3_48604))}; call(G.mix24_6237, undefined, t92661, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4706), Value(0.0)}; invoke(t92659, NM(472), SITE(59528), t92660, uint32_t(6)); }); });
}
}
}
return undefined;
}
// at 182122
Value w6443(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48702 = c.fn->held_()[0]; const Value X_48706 = c.fn->held_()[1]; const Value P15_48701 = c.fn->held_()[2]; const Value d_48700 = c.fn->held_()[3]; const double dies_48704 = num(c.fn->held_()[4]); const Value pitch_48707 = c.fn->held_()[5]; const double len3_48705 = num(c.fn->held_()[6]);  Value t_48710 = c[0]; 
double dx_48711 = f6441(t_48710); Value m3_48712 = ({ Value t92789 = listed({listed({Value(0.0), get(G23_48702, NM(186), SITE(59630)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G23_48702, NM(186), SITE(59631))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value(6.4), X_48706, TX(1446), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.4), X_48706, TX(1241), made(SHAPE(273), {Value((-1.0))})})}); f6115(t_48710, TX(3155), t92789, Value(object())); }); Value h4_48713 = ({ Value t92790 = listed({listed({Value(0.0), add(get(P15_48701, NM(526), SITE(59632)), Value(0.5)), TX(509)}), listed({Value(5.0), add(get(P15_48701, NM(526), SITE(59633)), Value(0.5)), TX(509)}), listed({Value(8.0), add(X_48706, Value(0.8)), TX(1379), made(SHAPE(182), {TX(4716)})})}); f6115(t_48710, TX(4645), t92790, made(SHAPE(273), {Value((-1.0))})); });
if (equal(get(h4_48713, NM(361), SITE(59634)), TX(1379))) {
{
(void)eraseName(h4_48713, NM(84));
}
}
return made(SHAPE(1062), {({ Obj* t92791 = object(8); t92791->put(NM(482), Value(dx_48711)); t92791->put(NM(362), Value(less(t_48710, Value(4.5), 0))); t92791->put(NM(374), Value((dx_48711 / num(get(get(G23_48702, NM(149), SITE(59635)), NM(61), SITE(59636)))))); t92791->put(NM(710), Value((dx_48711 / num(get(get(G23_48702, NM(149), SITE(59637)), NM(61), SITE(59638)))))); t92791->put(NM(698), Value(0.0)); copyInto(t92791, ({ const Value t92792[] = {d_48700}; call(G.low7_6264, undefined, t92792, uint32_t(1)); })); t92791->put(NM(98), Value(true)); t92791->put(NM(2450), Value((less(t_48710, Value(dies_48704), 0) ? (0.014 * std::sin((num(t_48710) * 60.0))) : 0.0))); Value{t92791}; }), ({ const Value t92793 = listed({(truthy(get(m3_48712, NM(1144), SITE(59639))) ? null : m3_48712), h4_48713}); ({ const Value t92794[] = {global(NM(332), SITE(59640))}; invoke(t92793, NM(70), SITE(59641), t92794, uint32_t(1)); }); }), listed({({ const Value t92795[] = {d_48700, G23_48702, pitch_48707, Value(dx_48711), Value(0.0), made(SHAPE(1068), {Value((0.9 * (1.0 - num(({ const Value t92796[] = {t_48710, Value(4.0), Value(10.0)}; call(G.S37_6242, undefined, t92796, uint32_t(3)); })))))})}; call(G.ghost_6267, undefined, t92795, uint32_t(6)); })}), Value(function(w6444, "fx", 2, {G23_48702, t_48710, Value(len3_48705), Value(dx_48711)}, 2)), listed({Value(function(w6445, "", 1, {h4_48713}, 2))})});
}
// x 182209
double f6474(Value t_48814, double hit3_48810) { 
return (less(t_48814, Value(hit3_48810), 0) ? ((-9.5) * Jpow((1.0 - (num(t_48814) / hit3_48810)), 1.5)) : 0.0);
}
// function 182283
Value w6504(const Call& c) { (void)c;   const Value P15_48868 = c.fn->held_()[0];  Value p_48893 = c[0]; 
(void)({ const Value t93088 = p_48893; ({ const Value t93089[] = {glue({TX(89), Value((num(get(P15_48868, NM(12), SITE(59856))) - 0.2)), TX(4738), Value((num(get(P15_48868, NM(186), SITE(59857))) - 2.7)), TX(4739), Value((num(get(P15_48868, NM(186), SITE(59858))) - 1.9)), TX(4740), get(P15_48868, NM(186), SITE(59859)), TX(4741), add(get(P15_48868, NM(526), SITE(59860)), Value(1.0)), TX(4742), Value((num(get(P15_48868, NM(12), SITE(59861))) - 0.2)), TX(4008)}), TX(4743), Value(0.0)}; invoke(t93088, NM(473), SITE(59862), t93089, uint32_t(3)); }); });
return undefined;
}
// engineOut 182739
Value f6594(Value c2_49258) { Globals& G = *now_; 
const Value t93797 = c2_49258; needObject(t93797); Value G23_49259 = get(t93797, NM(678), SITE(60287));
if (truthy(({ const Value t93798 = get(G23_49259, NM(1934), SITE(60288)); !truthy(t93798) ? t93798 : Value(!equal(get(G23_49259, NM(83), SITE(60289)), TX(770))); }))) {
return f6597(c2_49258, TX(1567));
}
double y02_49260 = (equal(get(G23_49259, NM(83), SITE(60290)), TX(770)) ? 0.7 : 0.24); Value clear2_49261 = add(get(G23_49259, NM(2419), SITE(60291)), Value(0.12)); const Value t93800 = ({ const Value t93799[] = {G23_49259}; call(G.arch3_6309, undefined, t93799, uint32_t(1)); }); needObject(t93800); Value d_49262 = get(t93800, NM(473), SITE(60292)); Value i_49263 = get(G23_49259, NM(532), SITE(60293));
return made(SHAPE(1005), {TX(1567), listed({({ Value t93801 = get(G23_49259, NM(2149), SITE(60294)); add(t93801, Value((num(d_49262) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_49258, NM(425), SITE(60295)), TX(1567)})}), ({ Arr* t93802 = array(3); t93802->push(listed({Value(0.3), TX(4816), Value((-4.0))})); spread(t93802, ({ const Value t93803[] = {({ const Value t93804[] = {Value(0.0), Value(2.5)}; call(G.strokes2_6079, undefined, t93804, uint32_t(2)); }), TX(622)}; call(G.cue_6082, undefined, t93803, uint32_t(2)); })); t93802->push(listed({Value(2.97), TX(4249), Value(0.0), Value(0.5), Value(4.24)})); Value{t93802}; }), Value(function(w6595, "at", 1, {Value(y02_49260), clear2_49261, c2_49258, G23_49259, d_49262, i_49263}, 0))});
}
Value w6594(const Call& c) { (void)c;  return Value(f6594(c[0])); }
// at 182890
Value w6630(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_49384 = c.fn->held_()[0]; const Value c2_49382 = c.fn->held_()[1]; const double mx_49386 = num(c.fn->held_()[2]); const Value wy_49385 = c.fn->held_()[3];  Value t_49387 = c[0]; 
Value arc2_49388 = ({ const Value t94003 = ({ const Value t94001[] = {t_49387, Value(0.5), Value(1.5)}; call(G.on9_6301, undefined, t94001, uint32_t(3)); }); truthy(t94003) ? t94003 : ({ const Value t94002[] = {t_49387, Value(1.8), Value(3.0)}; call(G.on9_6301, undefined, t94002, uint32_t(3)); }); }); double f3_49389 = (truthy(arc2_49388) ? (0.55 + (0.45 * std::fabs(({ double t94004 = std::sin((num(t_49387) * 91.0)); (t94004 * std::sin(((num(t_49387) * 57.0) + 1.0))); })))) : 0.0); Value wux_49390 = add(wx_49384, Value((0.2 * num(({ const Value t94005[] = {Value(((num(t_49387) - 0.5) / 2.5))}; call(G.clamp54_6297, undefined, t94005, uint32_t(1)); }))))); Value m3_49391 = ({ Value t94006 = get(c2_49382, NM(425), SITE(60407)); Value t94007 = listed({listed({Value(0.0), Value(mx_49386), TX(2329), made(SHAPE(1139), {TX(4824), Value(1.0)})}), listed({Value(3.15), Value(mx_49386), TX(2329), made(SHAPE(1139), {TX(4830), Value(1.0)})})}); f6115(t_49387, t94006, t94007, made(SHAPE(273), {Value(1.0)})); }); Value gr_49392 = ({ const Value t94008[] = {t_49387, Value(3.4), Value(4.3)}; call(G.on9_6301, undefined, t94008, uint32_t(3)); }); Value gx_49393 = ({ Value t94010 = add(wx_49384, Value(0.02)); add(t94010, Value((0.17 * num(({ const Value t94009[] = {t_49387, Value(3.4), Value(4.3)}; call(G.S39_6300, undefined, t94009, uint32_t(3)); }))))); }); double lift6_49394 = ({ double t94013 = (0.1 * (1.0 - num(({ const Value t94011[] = {t_49387, Value(3.15), Value(3.4)}; call(G.S39_6300, undefined, t94011, uint32_t(3)); })))); (t94013 + (0.12 * num(({ const Value t94012[] = {t_49387, Value(4.3), Value(4.5)}; call(G.S39_6300, undefined, t94012, uint32_t(3)); })))); });
if (less(t_49387, Value(3.15), 0)) {
(void)({ double t94015 = (num(wux_49390) - 0.16); f6116(m3_49391, Value(t94015), ({ Value t94014 = add(wy_49385, Value(0.05)); add(t94014, Value((0.008 * std::sin((num(t_49387) * 21.0))))); }), undefined); });
} else {
(void)({ double t94016 = (num(gx_49393) - 0.19); Value t94017 = add(add(wy_49385, Value(0.1)), Value(lift6_49394)); f6116(m3_49391, Value(t94016), t94017, made(SHAPE(1101), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1143), {Value(object()), listed({m3_49391}), listed({Value(function(w6631, "", 1, {wx_49384, wy_49385, t_49387, wux_49390, arc2_49388, gx_49393}, 2))}), made(SHAPE(1142), {wux_49390, wy_49385, Value(f3_49389)}), gr_49392, Value(function(w6632, "fx", 3, {arc2_49388, wux_49390, wy_49385, t_49387, gr_49392, gx_49393}, 2))});
}
// round13 185395
Value f6685(Value c2_49652, Value d_49653) { Globals& G = *now_; 
const Value t94463 = c2_49652; needObject(t94463); Value P15_49654 = get(t94463, NM(892), SITE(60717)); Value G23_49655 = get(t94463, NM(678), SITE(60718)); Value q2_49656 = ({ Value t94464 = G.SELLERS_6394; element(t94464, get(d_49653, NM(123), SITE(60719))); }); Value a2_49657 = ({ const Value t94465[] = {P15_49654}; call(G.spot5_6396, undefined, t94465, uint32_t(1)); }); Value f3_49658 = get(G23_49655, NM(149), SITE(60720)); Value e_49659 = ({ const Value t94466[] = {G23_49655}; call(G.pipe5_6389, undefined, t94466, uint32_t(1)); }); Value y_49660 = ({ const Value t94467[] = {TX(3155), add(a2_49657, Value(0.1))}; construct(G.Way2_6083, t94467, uint32_t(2)); }); Value X_49661 = add(({ Value t94468 = get(f3_49658, NM(7), SITE(60721)); add(t94468, get(f3_49658, NM(61), SITE(60722))); }), Value(0.2));
(void)({ const Value t94475 = ({ const Value t94473 = ({ const Value t94471 = ({ const Value t94469 = y_49660; ({ const Value t94470[] = {Value((-1.0))}; invoke(t94469, NM(169), SITE(60723), t94470, uint32_t(1)); }); }); ({ const Value t94472[] = {TX(1213), Value(0.7)}; invoke(t94471, NM(1140), SITE(60724), t94472, uint32_t(2)); }); }); ({ const Value t94474[] = {X_49661, Value(1.1)}; invoke(t94473, NM(1136), SITE(60725), t94474, uint32_t(2)); }); }); ({ const Value t94476[] = {Value((-1.0))}; invoke(t94475, NM(169), SITE(60726), t94476, uint32_t(1)); }); });
Value kick_49662 = add(get(y_49660, NM(174), SITE(60727)), Value(0.45));
(void)({ const Value t94493 = ({ const Value t94491 = ({ const Value t94489 = ({ const Value t94487 = ({ const Value t94485 = ({ const Value t94483 = ({ const Value t94481 = ({ const Value t94479 = ({ const Value t94477 = y_49660; ({ const Value t94478[] = {TX(1216), Value(1.2)}; invoke(t94477, NM(1140), SITE(60728), t94478, uint32_t(2)); }); }); ({ const Value t94480[] = {TX(509), Value(0.5)}; invoke(t94479, NM(1140), SITE(60729), t94480, uint32_t(2)); }); }); ({ const Value t94482[] = {TX(1239), Value(2.2)}; invoke(t94481, NM(1140), SITE(60730), t94482, uint32_t(2)); }); }); ({ const Value t94484[] = {get(G23_49655, NM(186), SITE(60731)), Value(1.2)}; invoke(t94483, NM(1136), SITE(60732), t94484, uint32_t(2)); }); }); ({ const Value t94486[] = {Value((-1.0))}; invoke(t94485, NM(169), SITE(60733), t94486, uint32_t(1)); }); }); ({ const Value t94488[] = {TX(1238), Value(1.7)}; invoke(t94487, NM(1140), SITE(60734), t94488, uint32_t(2)); }); }); ({ const Value t94490[] = {add(get(e_49659, NM(7), SITE(60735)), Value(0.35)), Value(1.3)}; invoke(t94489, NM(1136), SITE(60736), t94490, uint32_t(2)); }); }); ({ const Value t94492[] = {Value((-1.0))}; invoke(t94491, NM(169), SITE(60737), t94492, uint32_t(1)); }); }); ({ const Value t94494[] = {TX(1239), Value(2.3)}; invoke(t94493, NM(1140), SITE(60738), t94494, uint32_t(2)); }); });
Value back6_49663 = get(y_49660, NM(174), SITE(60739));
(void)({ const Value t94503 = ({ const Value t94501 = ({ const Value t94499 = ({ const Value t94497 = ({ const Value t94495 = y_49660; ({ const Value t94496[] = {TX(509), Value(0.6)}; invoke(t94495, NM(1140), SITE(60740), t94496, uint32_t(2)); }); }); ({ const Value t94498[] = {a2_49657, Value(1.6)}; invoke(t94497, NM(1136), SITE(60741), t94498, uint32_t(2)); }); }); ({ const Value t94500[] = {Value(1.0)}; invoke(t94499, NM(169), SITE(60742), t94500, uint32_t(1)); }); }); ({ const Value t94502[] = {TX(1400), Value(3.4)}; invoke(t94501, NM(1140), SITE(60743), t94502, uint32_t(2)); }); }); invoke(t94503, NM(101), SITE(60744), nullptr, uint32_t(0)); });
Value A3_49664 = add(kick_49662, Value(1.6)); Value B14_49665 = add(A3_49664, Value(3.0)); Value C7_49666 = add(B14_49665, Value(2.7)); Value D11_49667 = add(C7_49666, Value(2.7)); Value len3_49668 = add(D11_49667, Value(3.2)); double sill3_49669 = Jmax(0.5, num(add(get(G23_49655, NM(813), SITE(60745)), Value(0.28))));
return made(SHAPE(1043), {len3_49668, listed({A3_49664, B14_49665, C7_49666, D11_49667}), Value(function(w6686, "view", 1, {A3_49664, B14_49665, f3_49658, G23_49655, C7_49666, Value(sill3_49669), D11_49667, e_49659, P15_49654}, 2)), listed({listed({add(kick_49662, Value(0.5)), get(q2_49656, NM(425), SITE(60746)), get(q2_49656, NM(80), SITE(60747))})}), ({ Arr* t94504 = array(4); t94504->push(listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), len3_49668})); t94504->push(listed({kick_49662, TX(4723), Value(0.0), Value(0.6)})); spread(t94504, (truthy(get(q2_49656, NM(2502), SITE(60748))) ? listed({listed({kick_49662, TX(1678), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t94504, (truthy(get(q2_49656, NM(280), SITE(60749))) ? listed({listed({kick_49662, TX(1425), Value(0.0), Value(0.5), add(kick_49662, Value(1.2))})}) : Value(array()))); Value{t94504}; }), Value(function(w6687, "at", 1, {D11_49667, y_49660, back6_49663, a2_49657, q2_49656, kick_49662, c2_49652, G23_49655, d_49653, A3_49664, B14_49665, f3_49658}, 0))});
}
// function 185472
Value w6699(const Call& c) { (void)c;   const Value g_49733 = c.fn->held_()[0]; const Value G23_49714 = c.fn->held_()[1]; const Value d_49712 = c.fn->held_()[2]; const Value t_49727 = c.fn->held_()[3];  Value p_49735 = c[0]; 
return ({ const Value t94633 = p_49735; ({ const Value t94634[] = {g_49733, Value(0.0), Value(function(w6700, "", 1, {G23_49714, d_49712, t_49727}, 2))}; invoke(t94633, NM(638), SITE(60860), t94634, uint32_t(3)); }); });
}
// function 185927
Value w6765(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49960 = c.fn->held_()[0]; const Value s2_49961 = c.fn->held_()[1]; const Value n3_49962 = c.fn->held_()[2]; const Value show4_49963 = c.fn->held_()[3];   
return ({ Value t95030 = G.coatOf2_5846; Value t95031 = G.CLASSES_5803; f6759(a2_49960, s2_49961, n3_49962, t95030, t95031, show4_49963, G.homeOf_6203); });
}
// spray2 195311
Value f6858(Value v_50335) { Globals& G = *now_; 
(void)(v_50335 = ({ const Value t96135 = v_50335; !truthy(t96135) ? t96135 : call(G.nosOn_6875, undefined, nullptr, uint32_t(0)); }));
if (({ Value t96136 = v_50335; equal(t96136, G.spraying_6876); })) {
return undefined;
}
(void)(G.spraying_6876 = v_50335);
(void)({ const Value t96137 = G.host4_6791; ({ const Value t96138[] = {TX(3010), made(SHAPE(1211), {Value(11.0), Value(num(v_50335))})}; invoke(t96137, NM(2539), SITE(62224), t96138, uint32_t(2)); }); });
if (truthy(v_50335)) {
(void)({ const Value t96139[] = {Value(15.0)}; call(G.buzz_6849, undefined, t96139, uint32_t(1)); });
}
return undefined;
}
// fingerTime 333
Value w6980(const Call& c) { (void)c;     Value e_50662 = c[0]; 
return ({ const Value t98266 = ({ Value t98264; t98264 = ({ const Value t98265 = get(e_50662, NM(2698), SITE(64536)); if (t98265.none()) goto L98263; get(t98265, NM(2690), SITE(64537)); }); L98263: t98264; }); truthy(t98266) ? t98266 : get(e_50662, NM(2689), SITE(64538)); });
}
// worry 936
Value w7072(const Call& c) { Globals& G = *now_; (void)c;     Value k_50994 = c[0]; Value v_50995 = c[1]; Value warn_50996 = c[2]; Value alarm_50997 = c[3]; 
return (equal(k_50994, TX(3303)) ? (less(v_50995, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(65198)) : (less(v_50995, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(65199)) : get(G.C_30, NM(211), SITE(65200)))) : (truthy(({ const Value t98994 = alarm_50997; !truthy(t98994) ? t98994 : Value(less(v_50995, alarm_50997, 3)); })) ? get(G.C_30, NM(24), SITE(65201)) : (truthy(({ const Value t98993 = warn_50996; !truthy(t98993) ? t98993 : Value(less(v_50995, warn_50996, 3)); })) ? get(G.C_30, NM(32), SITE(65202)) : get(G.C_30, NM(211), SITE(65203)))));
}
// kmOf 1509
Value f7162(Value D11_51449, Value TOP17_51424, Value bodyOf3_51414) { 
return (less(({ const Value t99910 = get(get(D11_51449, NM(1146), SITE(66058)), NM(2536), SITE(66059)); truthy(t99910) ? t99910 : Value(0.0); }), Value(125.0), 1) ? f7161(D11_51449, TOP17_51424, bodyOf3_51414) : Value(120.0));
}
// back 2106
Value w7212(const Call& c) { (void)c;   const Value LEAN4_51418 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51758 = c[0]; Value S44_51759 = c[1]; Value D11_51760 = c[2]; 
Value K2_51761 = TX(5754); Value B14_51762 = TX(5755);
(void)({ const Value t100781 = p_51758; ({ const Value t100782[] = {row({-158.0, -52.0, -140.0, -84.0, 140.0, -84.0, 158.0, -52.0, 158.0, 82.0, 146.0, 94.0, -146.0, 94.0, -158.0, 82.0}), listed({Value(20.0), Value(26.0), Value(26.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5701), TX(5698), Value(1.4)}; invoke(t100781, NM(509), SITE(66555), t100782, uint32_t(5)); }); });
(void)({ const Value t100783 = p_51758; ({ const Value t100784[] = {Value((-152.0)), Value((-76.0)), Value(304.0), Value(146.0), Value(12.0), TX(5756), TX(5544)}; invoke(t100783, NM(488), SITE(66556), t100784, uint32_t(7)); }); });

(void)f7213((-89.0), (-4.0), 58.0, 0.9, p_51758);
(void)f7213(28.0, (-2.0), 58.0, (-0.8), p_51758);
(void)({ const Value t100785 = p_51758; ({ const Value t100786[] = {Value(92.0), Value((-56.0)), Value(56.0), Value(108.0), Value(6.0), ({ const Value t100787 = p_51758; ({ const Value t100788[] = {Value(92.0), Value((-56.0)), Value(148.0), Value(52.0), TX(5757), TX(5758)}; invoke(t100787, NM(335), SITE(66557), t100788, uint32_t(6)); }); }), TX(5759), Value(0.8)}; invoke(t100785, NM(488), SITE(66558), t100786, uint32_t(8)); }); });
(void)({ const Value t100789 = p_51758; ({ const Value t100790[] = {S44_51759, get(S44_51759, NM(24), SITE(66559)), get(S44_51759, NM(130), SITE(66560)), Value(51.6), Value(5.0), TX(5760)}; invoke(t100789, NM(1121), SITE(66561), t100790, uint32_t(6)); }); });
(void)({ const Value t100791 = p_51758; ({ const Value t100792[] = {S44_51759, Value(54.0), made(SHAPE(1300), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({K2_51761, K2_51761, K2_51761})})}; invoke(t100791, NM(2748), SITE(66562), t100792, uint32_t(3)); }); });
(void)({ const Value t100793 = p_51758; ({ const Value t100794[] = {S44_51759, Value(37.0), Value(12.5), B14_51762, made(SHAPE(1298), {LEAN4_51418, TX(5761)})}; invoke(t100793, NM(2749), SITE(66563), t100794, uint32_t(5)); }); });
(void)({ const Value t100795 = p_51758; ({ const Value t100796[] = {add(add(TX(5534), get(S44_51759, NM(2750), SITE(66564))), TX(2829)), Value((-89.0)), Value((-21.0)), Value(6.8), TX(4290), made(SHAPE(1301), {Value(38.0)})}; invoke(t100795, NM(440), SITE(66565), t100796, uint32_t(6)); }); });
(void)({ Value t100797 = f7161(D11_51760, TOP17_51424, bodyOf3_51414); f7172(p_51758, 28.0, (-2.0), 58.0, t100797, made(SHAPE(1320), {K2_51761, Value((-126.0)), Value(126.0)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100798 = p_51758; ({ const Value t100799[] = {get(U2_51413, NM(126), SITE(66566)), Value(28.0), Value((-22.0)), Value(8.0), TX(4290)}; invoke(t100798, NM(440), SITE(66567), t100799, uint32_t(5)); }); });
for (Walk t100800(listed({listed({Value((-28.0)), TX(5492)}), listed({Value(25.0), TX(5491)})})); t100800.next();) { const Value t100801 = listOf(t100800.now()); Value y_51768 = element(t100801, 0.0); Value n3_51769 = element(t100801, 1.0);
{
{ double i_51770 = 0.0;
for (; (i_51770 <= 4.0); (i_51770 = (i_51770 + 1.0))) {
{
Value a2_51771 = ({ const Value t100803[] = {Value(((-52.0) + (i_51770 * 26.0)))}; call(clk2_51402, undefined, t100803, uint32_t(1)); }); double c2_51772 = std::cos(num(a2_51771)); double s2_51773 = std::sin(num(a2_51771));
(void)({ const Value t100804 = p_51758; ({ const Value t100805[] = {((less(y_51768, Value(0.0), 0) ? (i_51770 == 4.0) : (i_51770 == 0.0)) ? TX(5761) : K2_51761), Value((truthy(Jmod(i_51770, 2.0)) ? 1.2 : 2.2)), Value((120.0 + (c2_51772 * 27.0))), add(add(y_51768, Value(11.0)), Value((s2_51773 * 27.0))), Value((120.0 + (c2_51772 * 21.0))), add(add(y_51768, Value(11.0)), Value((s2_51773 * 21.0)))}; invoke(t100804, NM(49), SITE(66568), t100805, uint32_t(6)); }); });
}
} }
(void)({ const Value t100806 = p_51758; ({ const Value t100807[] = {n3_51769, Value(120.0), add(y_51768, Value(19.5)), Value(7.0), TX(4290), made(SHAPE(1311), {Value(5.4), Value(34.0)})}; invoke(t100806, NM(440), SITE(66569), t100807, uint32_t(6)); }); });
}
}
{ double i_51774 = 0.0;
for (; (i_51774 < 7.0); (i_51774 = (i_51774 + 1.0))) {
(void)({ const Value t100809 = p_51758; ({ const Value t100810[] = {Value(((-146.0) + (i_51774 * 20.0))), Value(74.0), Value(16.0), Value(13.0), Value(1.5), TX(1916), TX(5762), Value(0.8)}; invoke(t100809, NM(488), SITE(66570), t100810, uint32_t(8)); }); });
} }
(void)({ const Value t100811 = p_51758; ({ const Value t100812[] = {TX(5763), Value(0.8), Value(152.0), Value((-70.0)), Value(104.0), Value((-46.0)), Value(96.0), Value((-20.0)), Value(71.0), Value((-9.0)), Value(60.0), Value(14.0)}; invoke(t100811, NM(49), SITE(66571), t100812, uint32_t(12)); }); });
(void)({ const Value t100813 = p_51758; ({ const Value t100814[] = {TX(5764), Value(0.7), Value(96.0), Value((-20.0)), Value(112.0), Value(4.0), Value(108.0), Value(21.0)}; invoke(t100813, NM(49), SITE(66572), t100814, uint32_t(8)); }); });
return undefined;
}
// function 2987
Value w7283(const Call& c) { (void)c;   const Value p_52283 = c.fn->held_()[0]; const Value v_52286 = c.fn->held_()[1]; const Value on14_52290 = c.fn->held_()[2];  const Value t102127 = listOf(c[0]); Value x_52291 = element(t102127, 0.0); Value y_52292 = element(t102127, 1.0); Value c2_52293 = element(t102127, 2.0); Value i_52294 = c[1]; 
(void)({ const Value t102128 = p_52283; ({ const Value t102129[] = {x_52291, y_52292, Value(7.4), TX(4832)}; invoke(t102128, NM(349), SITE(67355), t102129, uint32_t(4)); }); });
(void)({ const Value t102130 = p_52283; ({ const Value t102131[] = {x_52291, y_52292, Value(6.0), c2_52293, ({ const Value t102132 = get(v_52286, NM(72), SITE(67356)); truthy(t102132) ? t102132 : element(on14_52290, i_52294); }), TX(5986)}; invoke(t102130, NM(133), SITE(67357), t102131, uint32_t(6)); }); });
return undefined;
}
// disc 4612
Value w7385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52982 = c[0]; Value py2_52983 = c[1]; Value r4_52984 = c[2]; Value c2_52985 = c[3]; 
if (truthy(({ const Value t103586 = self; ({ const Value t103587[] = {px3_52982, py2_52983}; invoke(t103586, NM(1144), SITE(68221), t103587, uint32_t(2)); }); }))) {
return undefined;
}
Value x_52986 = get(self, NM(7), SITE(68222));
(void)({ const Value t103588 = c2_52985; set(x_52986, NM(27), t103588, SITE(68223)); t103588; });
(void)({ const Value t103589 = x_52986; invoke(t103589, NM(119), SITE(68224), nullptr, uint32_t(0)); });
(void)({ const Value t103590 = x_52986; ({ const Value t103591[] = {px3_52982, py2_52983, r4_52984, Value(0.0), Value(G.TAU2_135)}; invoke(t103590, NM(275), SITE(68225), t103591, uint32_t(5)); }); });
(void)({ const Value t103592 = x_52986; invoke(t103592, NM(204), SITE(68226), nullptr, uint32_t(0)); });
return undefined;
}
// over 4965
Value w7435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53265 = c[0]; Value Y_53266 = c[1]; 
return ({ const Value t104086 = get(self, NM(36), SITE(68563)); ({ const Value t104087[] = {Value(function(w7436, "", 1, {X_53265, Y_53266}, 2))}; invoke(t104086, NM(73), SITE(68564), t104087, uint32_t(1)); }); });
}
// back 5667
Value w7496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53552 = c[0]; Value S44_53553 = c[1]; 
Value x_53554 = get(p_53552, NM(7), SITE(69250));
(void)({ const Value t105156 = p_53552; ({ const Value t105157[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t105158 = p_53552; ({ const Value t105159[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6374), TX(6375), TX(6376)}; invoke(t105158, NM(335), SITE(69251), t105159, uint32_t(7)); }); })}; invoke(t105156, NM(488), SITE(69252), t105157, uint32_t(6)); }); });
for (Walk t105160(listed({Value((-1.0)), Value(1.0)})); t105160.next();) { Value m3_53557 = t105160.now();
{
(void)({ const Value t105161 = p_53552; ({ const Value t105162[] = {Value(((num(m3_53557) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5985), TX(5883)}; invoke(t105161, NM(488), SITE(69253), t105162, uint32_t(7)); }); });
(void)({ const Value t105163 = p_53552; ({ const Value t105164[] = {Value((num(m3_53557) * 74.0)), Value((-84.0)), Value(4.6), m3_53557}; invoke(t105163, NM(2759), SITE(69254), t105164, uint32_t(4)); }); });
}
}
(void)({ const Value t105165 = p_53552; ({ const Value t105166[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6377)}; invoke(t105165, NM(509), SITE(69255), t105166, uint32_t(3)); }); });
(void)({ const Value t105167 = p_53552; ({ const Value t105168[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6378), TX(5516), Value(1.4)}; invoke(t105167, NM(509), SITE(69256), t105168, uint32_t(5)); }); });
(void)({ const Value t105169 = p_53552; ({ const Value t105170[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4326)}; invoke(t105169, NM(2757), SITE(69257), t105170, uint32_t(5)); }); });
for (Walk t105171(listed({listed({Value((-88.0)), TX(6379)}), listed({Value(88.0), TX(6380)})})); t105171.next();) { const Value t105172 = listOf(t105171.now()); Value px3_53558 = element(t105172, 0.0); Value n4_53559 = element(t105172, 1.0);
{
(void)({ const Value t105173 = p_53552; ({ const Value t105174[] = {px3_53558, Value((-36.0)), Value(11.5), TX(5516)}; invoke(t105173, NM(349), SITE(69258), t105174, uint32_t(4)); }); });
{ double i_53560 = 0.0;
for (; (i_53560 < 14.0); (i_53560 = (i_53560 + 1.0))) {
{
double a2_53561 = (({ double t105176 = i_53560; (t105176 * G.TAU2_135); }) / 14.0);
(void)({ const Value t105177 = p_53552; ({ const Value t105178[] = {TX(5576), Value(1.6), add(px3_53558, Value((std::cos(a2_53561) * 7.0))), Value(((-36.0) + (std::sin(a2_53561) * 7.0))), add(px3_53558, Value((std::cos(a2_53561) * 10.8))), Value(((-36.0) + (std::sin(a2_53561) * 10.8)))}; invoke(t105177, NM(49), SITE(69259), t105178, uint32_t(6)); }); });
}
} }
(void)({ const Value t105179 = p_53552; ({ const Value t105180[] = {px3_53558, Value((-36.0)), Value(7.0), TX(5866)}; invoke(t105179, NM(349), SITE(69260), t105180, uint32_t(4)); }); });
(void)({ const Value t105181 = p_53552; ({ const Value t105182[] = {n4_53559, px3_53558, Value((-15.0)), Value(8.0), TX(6381), made(SHAPE(186), {Value(6.8)})}; invoke(t105181, NM(440), SITE(69261), t105182, uint32_t(6)); }); });
}
}
if (!truthy(get(p_53552, NM(1891), SITE(69262)))) {
{
(void)({ const Value t105183 = p_53552; ({ const Value t105184[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t105183, NM(488), SITE(69263), t105184, uint32_t(8)); }); });
(void)({ const Value t105185 = p_53552; ({ const Value t105186[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t105187 = p_53552; ({ const Value t105188[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6382), TX(6383)}; invoke(t105187, NM(335), SITE(69264), t105188, uint32_t(6)); }); })}; invoke(t105185, NM(488), SITE(69265), t105186, uint32_t(6)); }); });
}
}
(void)({ const Value t105189 = p_53552; ({ const Value t105190[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t105189, NM(488), SITE(69266), t105190, uint32_t(8)); }); });
(void)({ const Value t105191 = p_53552; ({ const Value t105192[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t105193 = p_53552; ({ const Value t105194[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6382), TX(6383)}; invoke(t105193, NM(335), SITE(69267), t105194, uint32_t(6)); }); })}; invoke(t105191, NM(488), SITE(69268), t105192, uint32_t(6)); }); });
{ double i_53562 = 0.0;
for (; (i_53562 < 40.0); (i_53562 = (i_53562 + 1.0))) {
(void)({ const Value t105196 = p_53552; ({ const Value t105197[] = {({ const Value t105198 = self; ({ const Value t105199[] = {Value((i_53562 / 40.0))}; invoke(t105198, NM(481), SITE(69269), t105199, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t105200 = self; ({ const Value t105201[] = {Value((i_53562 / 40.0))}; invoke(t105200, NM(145), SITE(69270), t105201, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t105202 = self; ({ const Value t105203[] = {Value((i_53562 / 40.0))}; invoke(t105202, NM(145), SITE(69271), t105203, uint32_t(1)); }); })))), TX(6383)}; invoke(t105196, NM(120), SITE(69272), t105197, uint32_t(5)); }); });
} }
double n3_53555 = ({ Value t105204 = get(S44_53553, NM(130), SITE(69273)); (num(t105204) / num(get(S44_53553, NM(2770), SITE(69274)))); }); Value e_53556 = ({ const Value t105205 = p_53552; ({ const Value t105206[] = {S44_53553, Value((196.0 / n3_53555)), Value(9.6), Value(1.0)}; invoke(t105205, NM(529), SITE(69275), t105206, uint32_t(4)); }); });
{ Value i_53563 = Value(0.0);
for (; less(i_53563, Value(n3_53555), 2); (void)(i_53563 = add(i_53563, e_53556))) {
(void)({ const Value t105208 = p_53552; ({ const Value t105209[] = {Value(toStr(Value(({ double t105211 = ({ Value t105210 = i_53563; (num(t105210) * num(get(S44_53553, NM(2770), SITE(69276)))); }); (t105211 / num(get(S44_53553, NM(2750), SITE(69277)))); })))), ({ const Value t105212[] = {({ const Value t105213 = self; ({ const Value t105214[] = {Value((num(i_53563) / n3_53555))}; invoke(t105213, NM(481), SITE(69278), t105214, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_136, undefined, t105212, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6384), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105208, NM(39), SITE(69279), t105209, uint32_t(6)); }); });
} }
if (({ Value t105215 = get(p_53552, NM(152), SITE(69280)); less(t105215, Value(G.SMALL_184), 3); })) {
{ Value q2_53564 = ({ const Value t105217 = self; ({ const Value t105218[] = {Value(({ Value t105219 = get(S44_53553, NM(24), SITE(69281)); (num(t105219) / num(get(S44_53553, NM(130), SITE(69282)))); }))}; invoke(t105217, NM(481), SITE(69283), t105218, uint32_t(1)); }); });
for (; less(q2_53564, Value(97.0), 0); (void)(q2_53564 = add(q2_53564, Value(5.0)))) {
(void)({ const Value t105220 = p_53552; ({ const Value t105221[] = {q2_53564, Value(47.4), Value(3.0), Value(2.4), TX(6384)}; invoke(t105220, NM(120), SITE(69284), t105221, uint32_t(5)); }); });
} }
}
(void)({ const Value t105222 = p_53552; ({ const Value t105223[] = {add(add(TX(5534), get(S44_53553, NM(2750), SITE(69285))), TX(6297)), Value(0.0), Value(69.6), Value(7.4), TX(6384), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105222, NM(440), SITE(69286), t105223, uint32_t(6)); }); });
if (!truthy(get(p_53552, NM(2349), SITE(69287)))) {
(void)({ const Value t105224 = p_53552; ({ const Value t105225[] = {get(G.U_21, NM(126), SITE(69288)), Value(53.0), Value((-21.4)), Value(7.0), TX(6384), made(SHAPE(1305), {TX(9), Value(700.0), Value(21.0)})}; invoke(t105224, NM(39), SITE(69289), t105225, uint32_t(6)); }); });
}
return undefined;
}
// function 6730
Value w7607(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_54055 = c.fn->held_()[0]; const Value S44_54053 = c.fn->held_()[1]; const Value p_54052 = c.fn->held_()[2];  Value i_54057 = c[0]; Value f4_54058 = c[1]; 
if (truthy(({ const Value t106717 = v_54055; ({ const Value t106718[] = {Value((num(f4_54058) * num(get(S44_54053, NM(130), SITE(70256)))))}; invoke(t106717, NM(66), SITE(70257), t106718, uint32_t(1)); }); }))) {
(void)({ const Value t106719 = self; ({ const Value t106720[] = {p_54052, f4_54058, (({ double t106721 = (num(f4_54058) * num(get(S44_54053, NM(130), SITE(70258)))); less(Value(t106721), get(S44_54053, NM(24), SITE(70259)), 3); }) ? TX(6651) : TX(6652))}; invoke(t106719, NM(1734), SITE(70260), t106720, uint32_t(3)); }); });
}
return undefined;
}
// v 7502
Value w7680(const Call& c) { (void)c;     Value t_54472 = c[0]; 
return ({ const Value t107768 = get(t_54472, NM(2711), SITE(71319)); truthy(t107768) ? t107768 : Value(0.0); });
}
// function 8776
Value w7835(const Call& c) { (void)c;     const Value t109360 = listOf(c[0]); Value k_55135 = element(t109360, 0.0); Value v_55136 = element(t109360, 1.0); 
return add(k_55135, Value(Jround(num(v_55136))));
}
// function 10186
Value w7946(const Call& c) { (void)c;   const Value q2_55774 = c.fn->held_()[0]; const double k_55773 = num(c.fn->held_()[1]);  Value v_55775 = c[0]; Value i_55776 = c[1]; 
double a2_55777 = ((num(element(q2_55774, i_55776)) / 255.0) * 0.8); double b_55778 = ((num(v_55775) * 1.18) * 0.8);
return Value(Jmin(1.0, (((a2_55777 + ((b_55778 - a2_55777) * k_55773)) + 0.035) / 0.8)));
}
// bars 10693
Value w8009(const Call& c) { (void)c;     Value P15_56031 = c[0]; Value w_56032 = c[1]; Value h4_56033 = c[2]; Value n3_56034 = c[3]; 
{ double e_56035 = 0.0;
for (; less(Value(e_56035), n3_56034, 2); (e_56035 = (e_56035 + 1.0))) {
(void)({ const Value t111071 = P15_56031; ({ const Value t111072[] = {glue({TX(89), Value(((num(w_56032) * e_56035) / num(n3_56034))), TX(6906), Value(((num(w_56032) * e_56035) / num(n3_56034))), TX(1), add(h4_56033, Value(3.0))}), Value(1.7), listed({Value(186.0), Value(158.0), Value(108.0)}), Value(1.0)}; invoke(t111071, NM(117), SITE(74050), t111072, uint32_t(4)); }); });
} }
for (Walk t111073(listed({Value(0.03), Value(0.34), Value(0.66), Value(0.97)})); t111073.next();) { Value y_56036 = t111073.now();
(void)({ const Value t111074 = P15_56031; ({ const Value t111075[] = {glue({TX(6907), Value((num(h4_56033) * num(y_56036))), TX(69), add(w_56032, Value(3.0)), TX(1), Value((num(h4_56033) * num(y_56036)))}), Value(2.2), listed({Value(160.0), Value(128.0), Value(82.0)}), Value(1.0)}; invoke(t111074, NM(117), SITE(74051), t111075, uint32_t(4)); }); });
}
return undefined;
}
// pan 11327
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value y02_56314 = c[0]; Value w0_56315 = c[1]; Value y12_56316 = c[2]; Value w1_56317 = c[3]; Value t111597 = c[4]; if (t111597.undef()) t111597 = Value(4.0); Value r4_56318 = t111597; Value t111598 = c[5]; if (t111598.undef()) t111598 = Value(0.0); Value b0_56319 = t111598; Value t111599 = c[6]; if (t111599.undef()) t111599 = Value(0.0); Value b1_56320 = t111599; 
double l_56321 = ({ double t111600 = (num(w1_56317) - num(w0_56315)); Jhypot(t111600, (num(y12_56316) - num(y02_56314))); }); double k_56322 = (Jmin(num(r4_56318), (l_56321 / 2.0)) / l_56321); Value X_56324 = f8085(w0_56315, w1_56317, k_56322); Value Y_56325 = f8085(y02_56314, y12_56316, k_56322); Value U2_56326 = f8085(w1_56317, w0_56315, k_56322); Value V5_56327 = f8085(y12_56316, y02_56314, k_56322); Value p_56328 = ({ const Value t111601[] = {Value((num(w0_56315) - num(r4_56318)))}; call(G.N2_442, undefined, t111601, uint32_t(1)); }); Value q2_56329 = ({ const Value t111602[] = {Value((num(w1_56317) - num(r4_56318)))}; call(G.N2_442, undefined, t111602, uint32_t(1)); });
return glue({TX(89), Value((-num(p_56328))), TX(1), y02_56314, TX(125), ({ const Value t111603[] = {add(y02_56314, Value((2.0 * num(b0_56319))))}; call(G.N2_442, undefined, t111603, uint32_t(1)); }), TX(67), p_56328, TX(1), y02_56314, TX(90), w0_56315, TX(1), y02_56314, TX(67), X_56324, TX(1), Y_56325, TX(69), U2_56326, TX(1), V5_56327, TX(90), w1_56317, TX(1), y12_56316, TX(67), q2_56329, TX(1), y12_56316, TX(125), ({ const Value t111604[] = {add(y12_56316, Value((2.0 * num(b1_56320))))}; call(G.N2_442, undefined, t111604, uint32_t(1)); }), TX(67), Value((-num(q2_56329))), TX(1), y12_56316, TX(90), Value((-num(w1_56317))), TX(1), y12_56316, TX(67), Value((-num(U2_56326))), TX(1), V5_56327, TX(69), Value((-num(X_56324))), TX(1), Y_56325, TX(90), Value((-num(w0_56315))), TX(1), y02_56314, TX(67), Value((-num(p_56328))), TX(1), y02_56314, TX(91)});
}
// first 12456
Value w8170(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56571 = c[0]; 
(void)({ const Value t112610 = P15_56571; ({ const Value t112611[] = {({ const Value t112612[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112612, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t112610, NM(116), SITE(74503), t112611, uint32_t(2)); }); });
(void)({ const Value t112613 = P15_56571; ({ const Value t112614[] = {({ const Value t112615[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112615, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112613, NM(127), SITE(74504), t112614, uint32_t(4)); }); });
(void)({ const Value t112616 = P15_56571; ({ const Value t112617[] = {({ const Value t112618[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan_447, undefined, t112618, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t112616, NM(117), SITE(74505), t112617, uint32_t(4)); }); });
return undefined;
}
// back 12572
Value w8178(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56589 = c[0]; 
(void)({ const Value t112778 = P15_56589; ({ const Value t112779[] = {TX(7017), Value(0.5), TX(123), Value(0.6)}; invoke(t112778, NM(128), SITE(74552), t112779, uint32_t(4)); }); });
(void)({ const Value t112780 = P15_56589; ({ const Value t112781[] = {TX(7018), Value(0.9), TX(123), Value(0.7)}; invoke(t112780, NM(117), SITE(74553), t112781, uint32_t(4)); }); });
(void)({ const Value t112782 = P15_56589; ({ const Value t112783[] = {({ const Value t112784[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx3_445, undefined, t112784, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t112782, NM(117), SITE(74554), t112783, uint32_t(4)); }); });
for (Walk t112785(listed({Value(80.0), Value(116.0), Value(160.0)})); t112785.next();) { Value y_56590 = t112785.now();
(void)({ const Value t112786 = P15_56589; ({ const Value t112787[] = {({ const Value t112788[] = {Value((-50.0)), y_56590, Value((-40.0)), add(y_56590, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t112788, uint32_t(5)); }), TX(119), Value(0.85)}; invoke(t112786, NM(116), SITE(74555), t112787, uint32_t(3)); }); });
}
(void)({ const Value t112789[] = {P15_56589, ({ const Value t112790[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx3_445, undefined, t112790, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one_488, undefined, t112789, uint32_t(5)); });
(void)({ const Value t112791[] = {P15_56589, ({ const Value t112792[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx3_445, undefined, t112792, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane_487, undefined, t112791, uint32_t(5)); });
(void)({ const Value t112793[] = {P15_56589, Value(0.0), Value(108.0), Value(37.0), TX(129)}; call(G.spare_491, undefined, t112793, uint32_t(5)); });
(void)({ const Value t112794 = P15_56589; ({ const Value t112795[] = {({ const Value t112796[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx3_445, undefined, t112796, uint32_t(5)); }), TX(119)}; invoke(t112794, NM(116), SITE(74556), t112795, uint32_t(2)); }); });
(void)({ const Value t112797[] = {P15_56589, Value(77.0), Value(4.8), listed({listed({TX(143), Value(108.0)}), listed({TX(60), Value(94.0)})})}; call(G.discs_507, undefined, t112797, uint32_t(4)); });
(void)({ const Value t112798 = P15_56589; ({ const Value t112799[] = {TX(144), ({ const Value t112800[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov3_446, undefined, t112800, uint32_t(3)); })}; invoke(t112798, NM(133), SITE(74557), t112799, uint32_t(2)); }); });
(void)({ const Value t112801 = P15_56589; ({ const Value t112802[] = {({ const Value t112803[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112803, uint32_t(5)); }), TX(119)}; invoke(t112801, NM(116), SITE(74558), t112802, uint32_t(2)); }); });
(void)({ const Value t112804 = P15_56589; ({ const Value t112805[] = {({ const Value t112806[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t112806, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t112804, NM(127), SITE(74559), t112805, uint32_t(4)); }); });
(void)({ const Value t112807 = P15_56589; ({ const Value t112808[] = {({ const Value t112809[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx3_445, undefined, t112809, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t112807, NM(129), SITE(74560), t112808, uint32_t(2)); }); });
(void)({ const Value t112810 = P15_56589; ({ const Value t112811[] = {({ const Value t112812[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx3_445, undefined, t112812, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t112810, NM(116), SITE(74561), t112811, uint32_t(3)); }); });
(void)({ const Value t112813[] = {P15_56589, Value(70.0), TX(121), Value((-56.0))}; call(G.plate_7287, undefined, t112813, uint32_t(4)); });
(void)({ const Value t112814[] = {P15_56589, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe_460, undefined, t112814, uint32_t(4)); });
return undefined;
}
// back 12828
Value w8196(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56616 = c[0]; 
(void)({ const Value t113066 = P15_56616; ({ const Value t113067[] = {({ const Value t113068[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx3_445, undefined, t113068, uint32_t(5)); }), Value(0.6), TX(123), Value(0.5)}; invoke(t113066, NM(117), SITE(74630), t113067, uint32_t(4)); }); });
(void)({ const Value t113069[] = {P15_56616, ({ const Value t113070[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx3_445, undefined, t113070, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one_488, undefined, t113069, uint32_t(5)); });
(void)({ const Value t113071 = P15_56616; ({ const Value t113072[] = {({ const Value t113073[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx3_445, undefined, t113073, uint32_t(5)); }), TX(92), Value(0.14)}; invoke(t113071, NM(116), SITE(74631), t113072, uint32_t(3)); }); });
for (Walk t113074(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t113074.next();) { const Value t113075 = listOf(t113074.now()); Value x_56617 = element(t113075, 0.0); Value c2_56618 = element(t113075, 1.0);
{
(void)({ const Value t113076 = P15_56616; ({ const Value t113077[] = {({ const Value t113078[] = {listed({x_56617, Value(112.0), Value(0.0)}), listed({add(x_56617, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_56617) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_444, undefined, t113078, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t113076, NM(116), SITE(74632), t113077, uint32_t(2)); }); });
(void)({ const Value t113079 = P15_56616; ({ const Value t113080[] = {({ const Value t113081[] = {x_56617, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov3_446, undefined, t113081, uint32_t(4)); }), c2_56618}; invoke(t113079, NM(116), SITE(74633), t113080, uint32_t(2)); }); });
}
}
(void)({ const Value t113082[] = {P15_56616, Value(40.0), Value(58.0), TX(116), Value(98.0), Value(88.0)}; call(G.bump_7286, undefined, t113082, uint32_t(6)); });
(void)({ const Value t113083[] = {P15_56616, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(7036), Value(true), Value(1.4), TX(119)}; call(G.lam_7283, undefined, t113083, uint32_t(6)); });
(void)({ const Value t113084 = P15_56616; ({ const Value t113085[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t113084, NM(136), SITE(74634), t113085, uint32_t(4)); }); });
(void)({ const Value t113086 = P15_56616; ({ const Value t113087[] = {({ const Value t113088[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx3_445, undefined, t113088, uint32_t(5)); }), TX(59)}; invoke(t113086, NM(129), SITE(74635), t113087, uint32_t(2)); }); });
(void)({ const Value t113089 = P15_56616; ({ const Value t113090[] = {({ const Value t113091[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx3_445, undefined, t113091, uint32_t(5)); }), TX(119)}; invoke(t113089, NM(116), SITE(74636), t113090, uint32_t(2)); }); });
(void)({ const Value t113092[] = {P15_56616, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe_460, undefined, t113092, uint32_t(4)); });
return undefined;
}
// nose 13727
Value w8269(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56775 = c[0]; 
(void)f128(P15_56775, 0.0);
(void)({ const Value t114046 = P15_56775; ({ const Value t114047[] = {({ const Value t114048[] = {Value(30.0), Value(84.0), Value(46.0), Value(106.0)}; call(G.bx3_445, undefined, t114048, uint32_t(4)); }), TX(119)}; invoke(t114046, NM(129), SITE(74909), t114047, uint32_t(2)); }); });
return undefined;
}
// first 14673
Value w8340(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56955 = c[0]; Value back6_56956 = c[1]; 
if (!truthy(back6_56956)) {
(void)f138(P15_56955, 92.0, 88.0, 46.0, undefined);
} else {
(void)f138(P15_56955, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t114936 = P15_56955; ({ const Value t114937[] = {({ const Value t114938[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx3_445, undefined, t114938, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t114936, NM(116), SITE(75185), t114937, uint32_t(2)); }); });
(void)({ const Value t114939 = P15_56955; ({ const Value t114940[] = {({ const Value t114941[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx3_445, undefined, t114941, uint32_t(4)); }), TX(119)}; invoke(t114939, NM(129), SITE(75186), t114940, uint32_t(2)); }); });
(void)({ const Value t114942 = P15_56955; ({ const Value t114943[] = {({ const Value t114944[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx3_445, undefined, t114944, uint32_t(5)); }), TX(119)}; invoke(t114942, NM(116), SITE(75187), t114943, uint32_t(2)); }); });
(void)({ const Value t114945 = P15_56955; ({ const Value t114946[] = {({ const Value t114947[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114947, uint32_t(5)); }), TX(149)}; invoke(t114945, NM(116), SITE(75188), t114946, uint32_t(2)); }); });
(void)({ const Value t114948 = P15_56955; ({ const Value t114949[] = {({ const Value t114950[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx3_445, undefined, t114950, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t114948, NM(127), SITE(75189), t114949, uint32_t(4)); }); });
return undefined;
}
// first 15309
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57089 = c[0]; Value back6_57090 = c[1]; 
Value r4_57091 = ({ const Value t115823[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t115823, uint32_t(7)); });
if (truthy(back6_57090)) {
{
if (!truthy(get(get(P15_57089, NM(171), SITE(75541)), NM(1194), SITE(75542)))) {
{
(void)({ const Value t115824 = P15_57089; ({ const Value t115825[] = {({ const Value t115826[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115826, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t115824, NM(116), SITE(75543), t115825, uint32_t(2)); }); });
(void)({ const Value t115827 = P15_57089; ({ const Value t115828[] = {({ const Value t115829[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_447, undefined, t115829, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t115827, NM(116), SITE(75544), t115828, uint32_t(3)); }); });
}
}
(void)({ const Value t115830[] = {P15_57089, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd_560, undefined, t115830, uint32_t(3)); });
(void)({ const Value t115831 = P15_57089; ({ const Value t115832[] = {({ const Value t115833[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115833, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t115831, NM(129), SITE(75545), t115832, uint32_t(2)); }); });
(void)({ const Value t115834[] = {P15_57089, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd_560, undefined, t115834, uint32_t(3)); });
(void)({ const Value t115835[] = {P15_57089, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd_560, undefined, t115835, uint32_t(3)); });
for (Walk t115836(listed({Value(142.0), Value(168.0)})); t115836.next();) { Value y_57092 = t115836.now();
(void)({ const Value t115837 = P15_57089; ({ const Value t115838[] = {glue({TX(7204), y_57092, TX(7205), y_57092}), Value(2.0), TX(152), Value(0.9)}; invoke(t115837, NM(128), SITE(75546), t115838, uint32_t(4)); }); });
}
}
}
(void)({ const Value t115839 = P15_57089; ({ const Value t115840[] = {({ const Value t115841[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx3_445, undefined, t115841, uint32_t(5)); }), TX(120)}; invoke(t115839, NM(129), SITE(75547), t115840, uint32_t(2)); }); });
(void)({ const Value t115842 = P15_57089; ({ const Value t115843[] = {TX(7206), Value(1.0), TX(70), Value(0.4)}; invoke(t115842, NM(128), SITE(75548), t115843, uint32_t(4)); }); });
(void)({ const Value t115844 = P15_57089; ({ const Value t115845[] = {r4_57091, TX(120)}; invoke(t115844, NM(116), SITE(75549), t115845, uint32_t(2)); }); });
(void)({ const Value t115846 = P15_57089; ({ const Value t115847[] = {r4_57091, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115846, NM(127), SITE(75550), t115847, uint32_t(4)); }); });
(void)({ const Value t115848 = P15_57089; ({ const Value t115849[] = {r4_57091, Value(0.6), TX(123), Value(0.7)}; invoke(t115848, NM(117), SITE(75551), t115849, uint32_t(4)); }); });
(void)({ const Value t115850 = P15_57089; ({ const Value t115851[] = {({ const Value t115852[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx3_445, undefined, t115852, uint32_t(5)); }), TX(165)}; invoke(t115850, NM(116), SITE(75552), t115851, uint32_t(2)); }); });
{ double x_57093 = 10.0;
for (; (x_57093 < 80.0); (void)(x_57093 = (x_57093 + 14.0))) {
(void)({ const Value t115854 = P15_57089; ({ const Value t115855[] = {({ const Value t115856[] = {Value(x_57093), Value(209.0), Value(2.4)}; call(G.ov3_446, undefined, t115856, uint32_t(3)); }), ((Jmod(x_57093, 28.0) == 10.0) ? TX(149) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t115854, NM(129), SITE(75553), t115855, uint32_t(2)); }); });
} }
return undefined;
}
// nose 16115
Value w8447(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57244 = c[0]; 
(void)({ const Value t116690 = P15_57244; ({ const Value t116691[] = {({ const Value t116692[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116692, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t116690, NM(117), SITE(75805), t116691, uint32_t(4)); }); });
(void)({ const Value t116693[] = {P15_57244, Value(92.0), Value(108.0)}; call(G.deck_529, undefined, t116693, uint32_t(3)); });
(void)({ const Value t116694 = P15_57244; ({ const Value t116695[] = {({ const Value t116696[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx3_445, undefined, t116696, uint32_t(4)); }), TX(119)}; invoke(t116694, NM(129), SITE(75806), t116695, uint32_t(2)); }); });
return undefined;
}
// rear 17277
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57532 = c[0]; 
(void)({ const Value t118952 = P15_57532; ({ const Value t118953[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t118952, NM(150), SITE(76574), t118953, uint32_t(3)); }); });
(void)({ const Value t118954 = P15_57532; ({ const Value t118955[] = {({ const Value t118956[] = {TX(7746)}; call(G.m_577, undefined, t118956, uint32_t(1)); }), TX(70)}; invoke(t118954, NM(116), SITE(76575), t118955, uint32_t(2)); }); });
Value Q6_57533 = ({ const Value t118957[] = {G.S7_587, TX(7747)}; call(G.hull_578, undefined, t118957, uint32_t(2)); });
(void)({ const Value t118958 = P15_57532; ({ const Value t118959[] = {Q6_57533}; invoke(t118958, NM(116), SITE(76576), t118959, uint32_t(1)); }); });
(void)({ const Value t118960[] = {P15_57532, Q6_57533, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round3_581, undefined, t118960, uint32_t(6)); });
(void)({ const Value t118961 = P15_57532; ({ const Value t118962[] = {({ const Value t118963[] = {TX(7748)}; call(G.m_577, undefined, t118963, uint32_t(1)); }), TX(70)}; invoke(t118961, NM(116), SITE(76577), t118962, uint32_t(2)); }); });
(void)({ const Value t118964 = P15_57532; ({ const Value t118965[] = {({ const Value t118966[] = {TX(7749)}; call(G.m_577, undefined, t118966, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t118964, NM(127), SITE(76578), t118965, uint32_t(4)); }); });
{ double y_57536 = 102.4;
for (; (y_57536 < 120.0); (void)(y_57536 = (y_57536 + 1.6))) {
(void)({ const Value t118968 = P15_57532; ({ const Value t118969[] = {glue({TX(89), Value((-(50.0 - ((y_57536 - 101.0) * 0.5)))), TX(1), Value(y_57536), TX(7341), Value((50.0 - ((y_57536 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t118968, NM(117), SITE(76579), t118969, uint32_t(4)); }); });
} }
(void)({ const Value t118970 = P15_57532; ({ const Value t118971[] = {({ const Value t118972[] = {TX(7750)}; call(G.s_576, undefined, t118972, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.28)})})}; invoke(t118970, NM(135), SITE(76580), t118971, uint32_t(4)); }); });
(void)({ const Value t118973 = P15_57532; ({ const Value t118974[] = {({ const Value t118975[] = {TX(7751)}; call(G.s_576, undefined, t118975, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118973, NM(135), SITE(76581), t118974, uint32_t(4)); }); });
(void)({ const Value t118976 = P15_57532; ({ const Value t118977[] = {TX(7752), Value(1.5), TX(70)}; invoke(t118976, NM(117), SITE(76582), t118977, uint32_t(3)); }); });
(void)({ const Value t118978 = P15_57532; ({ const Value t118979[] = {TX(7753), Value(0.8), TX(70)}; invoke(t118978, NM(117), SITE(76583), t118979, uint32_t(3)); }); });
(void)({ const Value t118980 = P15_57532; ({ const Value t118981[] = {TX(7754), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t118980, NM(117), SITE(76584), t118981, uint32_t(3)); }); });
Value K2_57534 = ({ const Value t118982[] = {TX(7755)}; call(G.m_577, undefined, t118982, uint32_t(1)); });
(void)({ const Value t118983 = P15_57532; ({ const Value t118984[] = {K2_57534, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.5), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118983, NM(127), SITE(76585), t118984, uint32_t(4)); }); });
(void)({ const Value t118985 = P15_57532; ({ const Value t118986[] = {({ const Value t118987[] = {TX(7756)}; call(G.s_576, undefined, t118987, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t118985, NM(128), SITE(76586), t118986, uint32_t(4)); }); });
(void)({ const Value t118988 = P15_57532; ({ const Value t118989[] = {TX(7757), Value(0.5), TX(123), Value(0.85)}; invoke(t118988, NM(117), SITE(76587), t118989, uint32_t(4)); }); });
(void)({ const Value t118990 = P15_57532; ({ const Value t118991[] = {({ const Value t118992[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box3_580, undefined, t118992, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t118990, NM(116), SITE(76588), t118991, uint32_t(2)); }); });
(void)({ const Value t118993 = P15_57532; ({ const Value t118994[] = {TX(287), ({ const Value t118995[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box3_580, undefined, t118995, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t118993, NM(133), SITE(76589), t118994, uint32_t(3)); }); });
{ double x_57537 = (-18.0);
for (; (x_57537 < 19.0); (void)(x_57537 = (x_57537 + 1.8))) {
(void)({ const Value t118997 = P15_57532; ({ const Value t118998[] = {glue({TX(89), Value(x_57537), TX(7758)}), Value(0.18), TX(70), Value(0.3)}; invoke(t118997, NM(117), SITE(76590), t118998, uint32_t(4)); }); });
} }
Value L5_57535 = ({ const Value t118999[] = {TX(7759)}; call(G.s_576, undefined, t118999, uint32_t(1)); });
(void)({ const Value t119000 = P15_57532; ({ const Value t119001[] = {L5_57535, TX(70)}; invoke(t119000, NM(129), SITE(76591), t119001, uint32_t(2)); }); });
(void)({ const Value t119002 = P15_57532; ({ const Value t119003[] = {L5_57535, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t119002, NM(135), SITE(76592), t119003, uint32_t(4)); }); });
(void)({ const Value t119004 = P15_57532; ({ const Value t119005[] = {L5_57535, Value(0.7), TX(70), Value(0.95)}; invoke(t119004, NM(128), SITE(76593), t119005, uint32_t(4)); }); });
(void)({ const Value t119006 = P15_57532; ({ const Value t119007[] = {TX(143), ({ const Value t119008[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring_579, undefined, t119008, uint32_t(3)); })}; invoke(t119006, NM(133), SITE(76594), t119007, uint32_t(2)); }); });
(void)({ const Value t119009 = P15_57532; ({ const Value t119010[] = {TX(60), ({ const Value t119011[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring_579, undefined, t119011, uint32_t(3)); })}; invoke(t119009, NM(133), SITE(76595), t119010, uint32_t(2)); }); });
(void)({ const Value t119012 = P15_57532; ({ const Value t119013[] = {TX(60), ({ const Value t119014[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring_579, undefined, t119014, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t119012, NM(133), SITE(76596), t119013, uint32_t(3)); }); });
(void)({ const Value t119015 = P15_57532; ({ const Value t119016[] = {TX(144), ({ const Value t119017[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring_579, undefined, t119017, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t119015, NM(133), SITE(76597), t119016, uint32_t(3)); }); });
(void)({ const Value t119018 = P15_57532; ({ const Value t119019[] = {({ const Value t119020[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring_579, undefined, t119020, uint32_t(3)); }), Value(0.8), TX(6947), Value(0.8)}; invoke(t119018, NM(128), SITE(76598), t119019, uint32_t(4)); }); });
for (Walk t119021(listed({Value(57.2), Value(36.4), Value(25.8)})); t119021.next();) { Value x_57538 = t119021.now();
{ double i_57539 = (-3.0);
for (; (i_57539 < 4.0); (i_57539 = (i_57539 + 1.0))) {
{
double h4_57540 = std::sqrt((20.0 - (({ double t119023 = i_57539; (t119023 * i_57539); }) * 1.44)));
(void)({ const Value t119024 = P15_57532; ({ const Value t119025[] = {glue({TX(89), add(x_57538, Value((i_57539 * 1.2))), TX(1), Value((81.2 - (h4_57540 * 0.8))), TX(7684), Value((81.2 + (h4_57540 * 0.8)))}), Value(0.2), TX(70), Value(0.3)}; invoke(t119024, NM(128), SITE(76599), t119025, uint32_t(4)); }); });
}
} }
}
for (Walk t119026(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t119026.next();) { Value x_57541 = t119026.now();
(void)({ const Value t119027 = P15_57532; ({ const Value t119028[] = {({ const Value t119029[] = {x_57541, Value(81.2), Value(4.6)}; call(G.ring_579, undefined, t119029, uint32_t(3)); }), Value(0.3), TX(92), Value(0.16)}; invoke(t119027, NM(128), SITE(76600), t119028, uint32_t(4)); }); });
}
(void)({ const Value t119030 = P15_57532; ({ const Value t119031[] = {({ const Value t119032[] = {TX(7760)}; call(G.s_576, undefined, t119032, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t119030, NM(128), SITE(76601), t119031, uint32_t(4)); }); });
(void)({ const Value t119033 = P15_57532; ({ const Value t119034[] = {({ const Value t119035[] = {TX(7761)}; call(G.s_576, undefined, t119035, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.6), TX(281), Value(0.34)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119033, NM(135), SITE(76602), t119034, uint32_t(4)); }); });
(void)({ const Value t119036 = P15_57532; ({ const Value t119037[] = {({ const Value t119038[] = {TX(7762)}; call(G.s_576, undefined, t119038, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t119036, NM(128), SITE(76603), t119037, uint32_t(4)); }); });
(void)({ const Value t119039[] = {P15_57532, Q6_57533, Value(66.0), Value(74.6), TX(113), Value(0.42)}; call(G.band2_582, undefined, t119039, uint32_t(6)); });
(void)({ const Value t119040 = P15_57532; ({ const Value t119041[] = {({ const Value t119042[] = {TX(7763)}; call(G.m_577, undefined, t119042, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1974), Value(0.45)})})}; invoke(t119040, NM(127), SITE(76604), t119041, uint32_t(4)); }); });
(void)({ const Value t119043 = P15_57532; ({ const Value t119044[] = {({ const Value t119045[] = {TX(7764)}; call(G.s_576, undefined, t119045, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(281), Value(0.06)}), listed({Value(0.6), TX(281), Value(0.3)}), listed({Value(1.0), TX(1974), Value(0.4)})})}; invoke(t119043, NM(135), SITE(76605), t119044, uint32_t(4)); }); });
(void)({ const Value t119046 = P15_57532; ({ const Value t119047[] = {({ const Value t119048[] = {TX(7765)}; call(G.m_577, undefined, t119048, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119046, NM(127), SITE(76606), t119047, uint32_t(4)); }); });
(void)({ const Value t119049 = P15_57532; ({ const Value t119050[] = {({ const Value t119051[] = {TX(7766)}; call(G.s_576, undefined, t119051, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119049, NM(117), SITE(76607), t119050, uint32_t(4)); }); });
(void)({ const Value t119052 = P15_57532; ({ const Value t119053[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t119052, NM(136), SITE(76608), t119053, uint32_t(4)); }); });
(void)({ const Value t119054[] = {P15_57532, Q6_57533, Value(34.0), Value(42.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t119054, uint32_t(6)); });
(void)({ const Value t119055 = P15_57532; ({ const Value t119056[] = {({ const Value t119057[] = {TX(7767)}; call(G.s_576, undefined, t119057, uint32_t(1)); }), TX(70)}; invoke(t119055, NM(116), SITE(76609), t119056, uint32_t(2)); }); });
(void)({ const Value t119058 = P15_57532; ({ const Value t119059[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t119058, NM(153), SITE(76610), t119059, uint32_t(5)); }); });
(void)({ const Value t119060 = P15_57532; ({ const Value t119061[] = {({ const Value t119062[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring_579, undefined, t119062, uint32_t(4)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t119060, NM(117), SITE(76611), t119061, uint32_t(4)); }); });
if (!truthy(get(get(P15_57532, NM(171), SITE(76612)), NM(1194), SITE(76613)))) {
{
Value W9_57542 = ({ const Value t119063[] = {TX(7768)}; call(G.m_577, undefined, t119063, uint32_t(1)); });
(void)({ const Value t119064 = P15_57532; ({ const Value t119065[] = {W9_57542}; invoke(t119064, NM(116), SITE(76614), t119065, uint32_t(1)); }); });
(void)({ const Value t119066 = P15_57532; ({ const Value t119067[] = {W9_57542, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.24)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t119066, NM(127), SITE(76615), t119067, uint32_t(4)); }); });
(void)({ const Value t119068 = P15_57532; ({ const Value t119069[] = {W9_57542, Value(0.4), TX(123), Value(0.75)}; invoke(t119068, NM(117), SITE(76616), t119069, uint32_t(4)); }); });
(void)({ const Value t119070 = P15_57532; ({ const Value t119071[] = {({ const Value t119072[] = {TX(7769)}; call(G.s_576, undefined, t119072, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t119070, NM(128), SITE(76617), t119071, uint32_t(4)); }); });
(void)({ const Value t119073 = P15_57532; ({ const Value t119074[] = {TX(7770), Value(0.3), TX(123), Value(0.5)}; invoke(t119073, NM(128), SITE(76618), t119074, uint32_t(4)); }); });
}
}
return undefined;
}
// soft2 19334
Value w8550(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57871 = c[0]; Value b_57872 = c[1]; Value v_57873 = c[2]; 
(void)(v_57873 = ({ const Value t121314[] = {Value(({ double t121315 = (num(v_57873) - num(a2_57871)); (t121315 / (num(b_57872) - num(a2_57871))); }))}; call(G.clamp5_610, undefined, t121314, uint32_t(1)); }));
return Value(({ double t121317 = ({ Value t121316 = v_57873; (num(t121316) * num(v_57873)); }); (t121317 * (3.0 - (2.0 * num(v_57873)))); }));
}
// run 19338
Value w8551(const Call& c) { (void)c;     Value P15_57874 = c[0]; 
return Value(function(w8552, "", 1, {P15_57874}, 2));
}
// SHAFT 19719
Value w8570(const Call& c) { Globals& G = *now_; (void)c;     Value l_57947 = c[0]; 
return listed({({ const Value t121458[] = {({ const Value t121459[] = {get(l_57947, NM(250), SITE(77501)), get(l_57947, NM(262), SITE(77502)), Value(0.56)}; call(G.at2_635, undefined, t121459, uint32_t(3)); }), Value(6.0), Value(5.7)}; call(G.st_636, undefined, t121458, uint32_t(3)); }), ({ const Value t121460[] = {({ const Value t121461[] = {get(l_57947, NM(250), SITE(77503)), get(l_57947, NM(262), SITE(77504)), Value(0.8)}; call(G.at2_635, undefined, t121461, uint32_t(3)); }), Value(5.4), Value(5.2)}; call(G.st_636, undefined, t121460, uint32_t(3)); }), ({ const Value t121462[] = {get(l_57947, NM(262), SITE(77505)), Value(5.2), Value(4.8)}; call(G.st_636, undefined, t121462, uint32_t(3)); })});
}
// rear 26041
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58554 = c[0]; 
(void)({ const Value t123521 = P15_58554; ({ const Value t123522[] = {({ const Value t123523[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box4_742, undefined, t123523, uint32_t(4)); }), TX(70)}; invoke(t123521, NM(116), SITE(78367), t123522, uint32_t(2)); }); });
(void)({ const Value t123524 = P15_58554; ({ const Value t123525[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t123524, NM(150), SITE(78368), t123525, uint32_t(3)); }); });
(void)({ const Value t123526 = P15_58554; ({ const Value t123527[] = {({ const Value t123528[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123528, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t123526, NM(127), SITE(78369), t123527, uint32_t(4)); }); });
(void)({ const Value t123529 = P15_58554; ({ const Value t123530[] = {({ const Value t123531[] = {G.E56r_761}; call(G.half_737, undefined, t123531, uint32_t(1)); }), TX(119)}; invoke(t123529, NM(116), SITE(78370), t123530, uint32_t(2)); }); });
(void)({ const Value t123532 = P15_58554; ({ const Value t123533[] = {({ const Value t123534[] = {TX(8383)}; call(G.half_737, undefined, t123534, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t123532, NM(127), SITE(78371), t123533, uint32_t(4)); }); });
(void)({ const Value t123535 = P15_58554; ({ const Value t123536[] = {({ const Value t123537[] = {TX(8384)}; call(G.arch_738, undefined, t123537, uint32_t(1)); }), Value(0.5), TX(129), Value(0.5)}; invoke(t123535, NM(117), SITE(78372), t123536, uint32_t(4)); }); });
(void)({ const Value t123538 = P15_58554; ({ const Value t123539[] = {({ const Value t123540[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box4_742, undefined, t123540, uint32_t(5)); }), TX(70)}; invoke(t123538, NM(116), SITE(78373), t123539, uint32_t(2)); }); });
(void)({ const Value t123541 = P15_58554; ({ const Value t123542[] = {({ const Value t123543[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box4_742, undefined, t123543, uint32_t(5)); }), TX(70)}; invoke(t123541, NM(116), SITE(78374), t123542, uint32_t(2)); }); });
(void)({ const Value t123544 = P15_58554; ({ const Value t123545[] = {({ const Value t123546[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box4_742, undefined, t123546, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t123544, NM(127), SITE(78375), t123545, uint32_t(4)); }); });
(void)({ const Value t123547 = P15_58554; ({ const Value t123548[] = {({ const Value t123549[] = {TX(8385)}; call(G.shut_739, undefined, t123549, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t123547, NM(135), SITE(78376), t123548, uint32_t(4)); }); });
(void)({ const Value t123550 = P15_58554; ({ const Value t123551[] = {({ const Value t123552[] = {TX(8386)}; call(G.run2_740, undefined, t123552, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123550, NM(128), SITE(78377), t123551, uint32_t(4)); }); });
(void)({ const Value t123553 = P15_58554; ({ const Value t123554[] = {({ const Value t123555[] = {TX(8387)}; call(G.half_737, undefined, t123555, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t123553, NM(127), SITE(78378), t123554, uint32_t(4)); }); });
Value b_58555 = ({ const Value t123556[] = {TX(8388)}; call(G.half_737, undefined, t123556, uint32_t(1)); });
(void)({ const Value t123557 = P15_58554; ({ const Value t123558[] = {b_58555}; invoke(t123557, NM(116), SITE(78379), t123558, uint32_t(1)); }); });
(void)({ const Value t123559 = P15_58554; ({ const Value t123560[] = {b_58555, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.2), TX(1974), Value(0.4)}), listed({Value(0.42), TX(1974), Value(0.05)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.82), TX(113), Value(0.1)}), listed({Value(0.9), TX(113), Value(0.42)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123559, NM(127), SITE(78380), t123560, uint32_t(4)); }); });
(void)({ const Value t123561 = P15_58554; ({ const Value t123562[] = {b_58555, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1974), Value(0.65)}), listed({Value(0.08), TX(1974), Value(0.25)}), listed({Value(0.2), TX(1974), Value(0.0)}), listed({Value(0.8), TX(1974), Value(0.0)}), listed({Value(0.92), TX(1974), Value(0.25)}), listed({Value(1.0), TX(1974), Value(0.65)})})}; invoke(t123561, NM(131), SITE(78381), t123562, uint32_t(4)); }); });
(void)({ const Value t123563 = P15_58554; ({ const Value t123564[] = {({ const Value t123565[] = {TX(8389)}; call(G.half_737, undefined, t123565, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(281), Value(0.34)}), listed({Value(0.75), TX(281), Value(0.12)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t123563, NM(127), SITE(78382), t123564, uint32_t(4)); }); });
(void)({ const Value t123566 = P15_58554; ({ const Value t123567[] = {({ const Value t123568[] = {TX(8390)}; call(G.arch_738, undefined, t123568, uint32_t(1)); }), Value(0.45), TX(123), Value(0.28)}; invoke(t123566, NM(117), SITE(78383), t123567, uint32_t(4)); }); });
(void)({ const Value t123569 = P15_58554; ({ const Value t123570[] = {({ const Value t123571[] = {TX(8391)}; call(G.run2_740, undefined, t123571, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123569, NM(128), SITE(78384), t123570, uint32_t(4)); }); });
(void)({ const Value t123572 = P15_58554; ({ const Value t123573[] = {({ const Value t123574[] = {TX(8392)}; call(G.run2_740, undefined, t123574, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t123572, NM(128), SITE(78385), t123573, uint32_t(4)); }); });
(void)({ const Value t123575 = P15_58554; ({ const Value t123576[] = {({ const Value t123577[] = {TX(8393)}; call(G.half_737, undefined, t123577, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123575, NM(127), SITE(78386), t123576, uint32_t(4)); }); });
(void)({ const Value t123578 = P15_58554; ({ const Value t123579[] = {({ const Value t123580[] = {TX(8394)}; call(G.arch_738, undefined, t123580, uint32_t(1)); }), Value(0.6), TX(123), Value(0.85)}; invoke(t123578, NM(117), SITE(78387), t123579, uint32_t(4)); }); });
(void)({ const Value t123581 = P15_58554; ({ const Value t123582[] = {({ const Value t123583[] = {TX(8395)}; call(G.arch_738, undefined, t123583, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t123581, NM(117), SITE(78388), t123582, uint32_t(4)); }); });
(void)({ const Value t123584 = P15_58554; ({ const Value t123585[] = {({ const Value t123586[] = {TX(8396)}; call(G.arch_738, undefined, t123586, uint32_t(1)); }), Value(0.4), TX(123), Value(0.3)}; invoke(t123584, NM(117), SITE(78389), t123585, uint32_t(4)); }); });
(void)({ const Value t123587 = P15_58554; ({ const Value t123588[] = {({ const Value t123589[] = {TX(8397)}; call(G.half_737, undefined, t123589, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.12)})})}; invoke(t123587, NM(127), SITE(78390), t123588, uint32_t(4)); }); });
(void)({ const Value t123590 = P15_58554; ({ const Value t123591[] = {({ const Value t123592[] = {TX(8398)}; call(G.half_737, undefined, t123592, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1974), Value(0.12)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t123590, NM(127), SITE(78391), t123591, uint32_t(4)); }); });
(void)({ const Value t123593 = P15_58554; ({ const Value t123594[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t123593, NM(136), SITE(78392), t123594, uint32_t(4)); }); });
(void)({ const Value t123595 = P15_58554; ({ const Value t123596[] = {({ const Value t123597[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov4_741, undefined, t123597, uint32_t(3)); }), TX(119)}; invoke(t123595, NM(116), SITE(78393), t123596, uint32_t(2)); }); });
(void)({ const Value t123598 = P15_58554; ({ const Value t123599[] = {({ const Value t123600[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box4_742, undefined, t123600, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t123598, NM(116), SITE(78394), t123599, uint32_t(3)); }); });
(void)({ const Value t123601 = P15_58554; ({ const Value t123602[] = {TX(287), ({ const Value t123603[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box4_742, undefined, t123603, uint32_t(5)); }), TX(6947)}; invoke(t123601, NM(133), SITE(78395), t123602, uint32_t(3)); }); });
Value L5_58556 = TX(8399);
(void)({ const Value t123604 = P15_58554; ({ const Value t123605[] = {({ const Value t123606[] = {TX(8400)}; call(G.shut_739, undefined, t123606, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t123604, NM(129), SITE(78396), t123605, uint32_t(3)); }); });
(void)({ const Value t123607 = P15_58554; ({ const Value t123608[] = {TX(60), ({ const Value t123609[] = {L5_58556}; call(G.shut_739, undefined, t123609, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t123607, NM(133), SITE(78397), t123608, uint32_t(3)); }); });
(void)({ const Value t123610 = P15_58554; ({ const Value t123611[] = {TX(143), ({ const Value t123612[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov4_741, undefined, t123612, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123610, NM(133), SITE(78398), t123611, uint32_t(3)); }); });
(void)({ const Value t123613 = P15_58554; ({ const Value t123614[] = {TX(144), ({ const Value t123615[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov4_741, undefined, t123615, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t123613, NM(133), SITE(78399), t123614, uint32_t(3)); }); });
(void)({ const Value t123616 = P15_58554; ({ const Value t123617[] = {({ const Value t123618[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov4_741, undefined, t123618, uint32_t(4)); }), Value(0.5), TX(70), Value(0.5)}; invoke(t123616, NM(128), SITE(78400), t123617, uint32_t(4)); }); });
(void)({ const Value t123619 = P15_58554; ({ const Value t123620[] = {({ const Value t123621[] = {L5_58556}; call(G.shut_739, undefined, t123621, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t123619, NM(135), SITE(78401), t123620, uint32_t(4)); }); });
(void)({ const Value t123622 = P15_58554; ({ const Value t123623[] = {({ const Value t123624[] = {TX(8401)}; call(G.shut_739, undefined, t123624, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t123622, NM(129), SITE(78402), t123623, uint32_t(2)); }); });
(void)({ const Value t123625 = P15_58554; ({ const Value t123626[] = {({ const Value t123627[] = {TX(8402)}; call(G.shut_739, undefined, t123627, uint32_t(1)); }), TX(70)}; invoke(t123625, NM(116), SITE(78403), t123626, uint32_t(2)); }); });
(void)({ const Value t123628 = P15_58554; ({ const Value t123629[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t123628, NM(153), SITE(78404), t123629, uint32_t(5)); }); });
(void)({ const Value t123630 = P15_58554; ({ const Value t123631[] = {({ const Value t123632[] = {TX(8403)}; call(G.run2_740, undefined, t123632, uint32_t(1)); }), Value(0.55), TX(123), Value(0.75)}; invoke(t123630, NM(128), SITE(78405), t123631, uint32_t(4)); }); });
(void)({ const Value t123633 = P15_58554; ({ const Value t123634[] = {({ const Value t123635[] = {TX(8404)}; call(G.run2_740, undefined, t123635, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123633, NM(128), SITE(78406), t123634, uint32_t(4)); }); });
return undefined;
}
// bonnet 26128
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58562 = c[0]; 
Value b_58563 = ({ const Value t123732[] = {TX(8427)}; call(G.shut_739, undefined, t123732, uint32_t(1)); });
(void)({ const Value t123733 = P15_58562; ({ const Value t123734[] = {b_58563, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t123733, NM(127), SITE(78441), t123734, uint32_t(4)); }); });
(void)({ const Value t123735 = P15_58562; ({ const Value t123736[] = {({ const Value t123737[] = {TX(8428)}; call(G.run2_740, undefined, t123737, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t123735, NM(117), SITE(78442), t123736, uint32_t(4)); }); });
(void)({ const Value t123738 = P15_58562; ({ const Value t123739[] = {({ const Value t123740[] = {TX(8429)}; call(G.run2_740, undefined, t123740, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123738, NM(117), SITE(78443), t123739, uint32_t(4)); }); });
(void)({ const Value t123741 = P15_58562; ({ const Value t123742[] = {({ const Value t123743[] = {TX(8430)}; call(G.run2_740, undefined, t123743, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123741, NM(117), SITE(78444), t123742, uint32_t(4)); }); });
(void)({ const Value t123744 = P15_58562; ({ const Value t123745[] = {({ const Value t123746[] = {TX(8431)}; call(G.shut_739, undefined, t123746, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t123744, NM(127), SITE(78445), t123745, uint32_t(4)); }); });
return undefined;
}
// bonnet 26838
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58661 = c[0]; 
Value b_58662 = ({ const Value t125269[] = {TX(8757)}; call(G.shut_739, undefined, t125269, uint32_t(1)); });
(void)({ const Value t125270 = P15_58661; ({ const Value t125271[] = {b_58662, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t125270, NM(127), SITE(78940), t125271, uint32_t(4)); }); });
(void)({ const Value t125272 = P15_58661; ({ const Value t125273[] = {({ const Value t125274[] = {TX(8758)}; call(G.run2_740, undefined, t125274, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t125272, NM(117), SITE(78941), t125273, uint32_t(4)); }); });
(void)({ const Value t125275 = P15_58661; ({ const Value t125276[] = {({ const Value t125277[] = {TX(8759)}; call(G.run2_740, undefined, t125277, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125275, NM(117), SITE(78942), t125276, uint32_t(4)); }); });
(void)({ const Value t125278 = P15_58661; ({ const Value t125279[] = {({ const Value t125280[] = {TX(8760)}; call(G.run2_740, undefined, t125280, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125278, NM(117), SITE(78943), t125279, uint32_t(4)); }); });
return undefined;
}
// w 27075
Value f8785(Value d_58704, double y02_58705, double y12_58706, Value P15_58701) { 
(void)({ const Value t125776 = P15_58701; ({ const Value t125777[] = {d_58704, TX(2057)}; invoke(t125776, NM(116), SITE(79113), t125777, uint32_t(2)); }); });
(void)({ const Value t125778 = P15_58701; ({ const Value t125779[] = {d_58704, Value(y02_58705), Value(y12_58706), listed({listed({Value(0.0), listed({Value(40.0), Value(20.0), Value(12.0)}), Value(0.75)}), listed({Value(0.6), listed({Value(96.0), Value(52.0), Value(26.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(170.0), Value(108.0), Value(60.0)}), Value(0.4)})})}; invoke(t125778, NM(127), SITE(79114), t125779, uint32_t(4)); }); });
(void)({ const Value t125780 = P15_58701; ({ const Value t125781[] = {d_58704, Value(0.5), TX(70), Value(0.8)}; invoke(t125780, NM(117), SITE(79115), t125781, uint32_t(4)); }); });
return undefined;
}
// draw 30943
Value w8981(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59679 = c[0]; 
Value d_59680 = TX(9932);
(void)({ const Value t131543 = P15_59679; ({ const Value t131544[] = {d_59680, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t131543, NM(116), SITE(81358), t131544, uint32_t(2)); }); });
(void)({ const Value t131545 = P15_59679; ({ const Value t131546[] = {d_59680, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t131545, NM(127), SITE(81359), t131546, uint32_t(4)); }); });
(void)({ const Value t131547 = P15_59679; ({ const Value t131548[] = {d_59680, Value(0.45), TX(70), Value(0.8)}; invoke(t131547, NM(117), SITE(81360), t131548, uint32_t(4)); }); });
(void)({ const Value t131549[] = {P15_59679, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim2_848, undefined, t131549, uint32_t(5)); });
Value p_59681 = TX(9933);
(void)({ const Value t131550 = P15_59679; ({ const Value t131551[] = {p_59681, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131550, NM(116), SITE(81361), t131551, uint32_t(2)); }); });
(void)({ const Value t131552 = P15_59679; ({ const Value t131553[] = {p_59681, Value(0.35), TX(70), Value(0.8)}; invoke(t131552, NM(117), SITE(81362), t131553, uint32_t(4)); }); });
{ double i_59682 = (-3.0);
for (; (i_59682 < 4.0); (i_59682 = (i_59682 + 1.0))) {
(void)({ const Value t131555 = P15_59679; ({ const Value t131556[] = {glue({TX(89), Value(((-2.6) + (i_59682 * 0.3))), TX(1), Value((i_59682 * 0.9)), TX(69), Value((4.0 - (std::fabs(i_59682) * 0.4))), TX(1), Value(((i_59682 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t131555, NM(117), SITE(81363), t131556, uint32_t(4)); }); });
} }
return undefined;
}
// oil 31510
Value w8999(const Call& c) { (void)c;     Value t_59807 = c[0]; 
return Value(less(({ const Value t132499 = get(t_59807, NM(2711), SITE(81735)); truthy(t132499) ? t132499 : Value(0.0); }), Value(0.7), 0));
}
// wood 31554
Value w9006(const Call& c) { (void)c;     Value P15_59826 = c[0]; Value d_59827 = c[1]; Value x02_59828 = c[2]; Value x12_59829 = c[3]; Value y02_59830 = c[4]; Value y12_59831 = c[5]; 
(void)({ const Value t132510 = P15_59826; ({ const Value t132511[] = {d_59827, y02_59830, y12_59831, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t132510, NM(127), SITE(81742), t132511, uint32_t(4)); }); });
Value c2_59832 = get(P15_59826, NM(186), SITE(81743));
(void)({ const Value t132512 = c2_59832; invoke(t132512, NM(35), SITE(81744), nullptr, uint32_t(0)); });
(void)({ const Value t132513 = c2_59832; ({ const Value t132514[] = {({ const Value t132515[] = {d_59827}; construct(global(NM(274), SITE(81745)), t132515, uint32_t(1)); })}; invoke(t132513, NM(121), SITE(81746), t132514, uint32_t(1)); }); });
{ Value y_59833 = add(y02_59830, Value(0.5)); double i_59834 = 0.0;
for (; less(y_59833, y12_59831, 0); (void)(y_59833 = add(y_59833, Value(0.72))), (i_59834 = (i_59834 + 1.0))) {
(void)({ const Value t132517 = P15_59826; ({ const Value t132518[] = {glue({TX(89), x02_59828, TX(1), y_59833, TX(124), add(x02_59828, Value(((num(x12_59829) - num(x02_59828)) * 0.3))), TX(1), ({ Value t132519 = y_59833; add(t132519, Value((std::sin((i_59834 * 1.7)) * 0.7))); }), TX(67), add(x02_59828, Value(((num(x12_59829) - num(x02_59828)) * 0.7))), TX(1), Value(({ Value t132520 = y_59833; (num(t132520) - (std::cos((i_59834 * 2.3)) * 0.7)); })), TX(67), x12_59829, TX(1), ({ Value t132521 = y_59833; add(t132521, Value((std::sin(i_59834) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_59834, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t132517, NM(117), SITE(81747), t132518, uint32_t(4)); }); });
} }
(void)({ const Value t132522 = c2_59832; invoke(t132522, NM(40), SITE(81748), nullptr, uint32_t(0)); });
return undefined;
}
// strip6 32531
Value f9043(double y02_60126, double y12_60127) { 
Value d_60128 = glue({TX(89), ({ const Value t134245 = f9042(y02_60126, 0.0); ({ const Value t134246[] = {Value(1.0)}; invoke(t134245, NM(437), SITE(82431), t134246, uint32_t(1)); }); }), TX(1), Value(y02_60126)});
{ double y_60129 = y02_60126;
for (; (y_60129 <= (y12_60127 + 0.01)); (void)(y_60129 = (y_60129 + ((y12_60127 - y02_60126) / 4.0)))) {
(void)(d_60128 = ({ Value t134252 = d_60128; add(t134252, glue({TX(69), ({ const Value t134248 = f9042(y_60129, 1.0); ({ const Value t134249[] = {Value(1.0)}; invoke(t134248, NM(437), SITE(82432), t134249, uint32_t(1)); }); }), TX(1), ({ const Value t134250 = Value(y_60129); ({ const Value t134251[] = {Value(1.0)}; invoke(t134250, NM(437), SITE(82433), t134251, uint32_t(1)); }); })})); }));
} }
{ double y_60130 = y12_60127;
for (; (y_60130 >= (y02_60126 - 0.01)); (void)(y_60130 = (y_60130 - ((y12_60127 - y02_60126) / 4.0)))) {
(void)(d_60128 = ({ Value t134258 = d_60128; add(t134258, glue({TX(69), ({ const Value t134254 = f9042(y_60130, 0.0); ({ const Value t134255[] = {Value(1.0)}; invoke(t134254, NM(437), SITE(82434), t134255, uint32_t(1)); }); }), TX(1), ({ const Value t134256 = Value(y_60130); ({ const Value t134257[] = {Value(1.0)}; invoke(t134256, NM(437), SITE(82435), t134257, uint32_t(1)); }); })})); }));
} }
return add(d_60128, TX(91));
}
// dash 33469
Value w9072(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60361 = c[0]; 
(void)({ const Value t135872 = P15_60361; ({ const Value t135873[] = {({ const Value t135874[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box4_742, undefined, t135874, uint32_t(5)); }), TX(70)}; invoke(t135872, NM(116), SITE(83036), t135873, uint32_t(2)); }); });
(void)({ const Value t135875 = P15_60361; ({ const Value t135876[] = {({ const Value t135877[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box4_742, undefined, t135877, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t135875, NM(127), SITE(83037), t135876, uint32_t(4)); }); });
(void)({ const Value t135878 = P15_60361; ({ const Value t135879[] = {({ const Value t135880[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box4_742, undefined, t135880, uint32_t(4)); }), TX(70)}; invoke(t135878, NM(116), SITE(83038), t135879, uint32_t(2)); }); });
Value d_60362 = ({ const Value t135881[] = {TX(10787)}; call(G.shut_739, undefined, t135881, uint32_t(1)); });
(void)({ const Value t135882 = P15_60361; ({ const Value t135883[] = {d_60362, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t135882, NM(116), SITE(83039), t135883, uint32_t(2)); }); });
(void)({ const Value t135884 = P15_60361; ({ const Value t135885[] = {d_60362, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t135884, NM(127), SITE(83040), t135885, uint32_t(4)); }); });
Value w_60363 = ({ const Value t135886[] = {TX(10788)}; call(G.shut_739, undefined, t135886, uint32_t(1)); });
(void)({ const Value t135887 = P15_60361; ({ const Value t135888[] = {w_60363, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t135887, NM(127), SITE(83041), t135888, uint32_t(4)); }); });
{ double x_60364 = 34.0;
for (; (x_60364 < 128.0); (void)(x_60364 = (x_60364 + 3.0))) {
(void)({ const Value t135890 = P15_60361; ({ const Value t135891[] = {glue({TX(89), Value(x_60364), TX(10789)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135890, NM(117), SITE(83042), t135891, uint32_t(4)); }); });
} }
for (Walk t135892(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t135892.next();) { Value y_60365 = t135892.now();
(void)({ const Value t135893 = P15_60361; ({ const Value t135894[] = {glue({TX(10223), y_60365, TX(10790), Value((num(y_60365) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t135893, NM(117), SITE(83043), t135894, uint32_t(4)); }); });
}
(void)({ const Value t135895 = P15_60361; ({ const Value t135896[] = {({ const Value t135897[] = {TX(10791)}; call(G.run2_740, undefined, t135897, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t135895, NM(117), SITE(83044), t135896, uint32_t(4)); }); });
(void)({ const Value t135898 = P15_60361; ({ const Value t135899[] = {({ const Value t135900[] = {TX(10792)}; call(G.shut_739, undefined, t135900, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t135898, NM(127), SITE(83045), t135899, uint32_t(4)); }); });
(void)({ const Value t135901 = P15_60361; ({ const Value t135902[] = {({ const Value t135903[] = {TX(10793)}; call(G.shut_739, undefined, t135903, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t135901, NM(127), SITE(83046), t135902, uint32_t(4)); }); });
(void)({ const Value t135904 = P15_60361; ({ const Value t135905[] = {({ const Value t135906[] = {TX(10794)}; call(G.run2_740, undefined, t135906, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t135904, NM(117), SITE(83047), t135905, uint32_t(4)); }); });
(void)({ const Value t135907 = P15_60361; ({ const Value t135908[] = {({ const Value t135909[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135909, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t135907, NM(116), SITE(83048), t135908, uint32_t(2)); }); });
(void)({ const Value t135910 = P15_60361; ({ const Value t135911[] = {({ const Value t135912[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box4_742, undefined, t135912, uint32_t(5)); }), Value(0.4), TX(152), Value(0.7)}; invoke(t135910, NM(117), SITE(83049), t135911, uint32_t(4)); }); });
(void)({ const Value t135913 = P15_60361; ({ const Value t135914[] = {({ const Value t135915[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box4_742, undefined, t135915, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t135913, NM(116), SITE(83050), t135914, uint32_t(2)); }); });
for (Walk t135916(listed({Value(39.3), Value(52.7)})); t135916.next();) { Value x_60366 = t135916.now();
{
(void)({ const Value t135917 = P15_60361; ({ const Value t135918[] = {({ const Value t135919[] = {x_60366, Value((-35.8)), Value(1.5)}; call(G.ov4_741, undefined, t135919, uint32_t(3)); }), TX(152)}; invoke(t135917, NM(116), SITE(83051), t135918, uint32_t(2)); }); });
(void)({ const Value t135920 = P15_60361; ({ const Value t135921[] = {({ const Value t135922[] = {x_60366, Value((-35.8)), Value(0.7)}; call(G.ov4_741, undefined, t135922, uint32_t(3)); }), TX(70)}; invoke(t135920, NM(116), SITE(83052), t135921, uint32_t(2)); }); });
}
}
(void)({ const Value t135923 = P15_60361; ({ const Value t135924[] = {({ const Value t135925[] = {TX(10795)}; call(G.shut_739, undefined, t135925, uint32_t(1)); }), Value(0.4), TX(70), Value(0.9)}; invoke(t135923, NM(117), SITE(83053), t135924, uint32_t(4)); }); });
(void)({ const Value t135926 = P15_60361; ({ const Value t135927[] = {({ const Value t135928[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box4_742, undefined, t135928, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t135926, NM(116), SITE(83054), t135927, uint32_t(3)); }); });
(void)({ const Value t135929[] = {P15_60361, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_750, undefined, t135929, uint32_t(7)); });
for (Walk t135930(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t135930.next();) { const Value t135931 = listOf(t135930.now()); Value x_60367 = element(t135931, 0.0); Value c2_60368 = element(t135931, 1.0);
{
(void)({ const Value t135932 = P15_60361; ({ const Value t135933[] = {({ const Value t135934[] = {x_60367, Value((-39.4)), Value(1.7)}; call(G.ov4_741, undefined, t135934, uint32_t(3)); }), TX(70)}; invoke(t135932, NM(116), SITE(83055), t135933, uint32_t(2)); }); });
(void)({ const Value t135935 = P15_60361; ({ const Value t135936[] = {({ const Value t135937[] = {x_60367, Value((-39.4)), Value(1.3)}; call(G.ov4_741, undefined, t135937, uint32_t(3)); }), c2_60368}; invoke(t135935, NM(116), SITE(83056), t135936, uint32_t(2)); }); });
(void)({ const Value t135938 = P15_60361; ({ const Value t135939[] = {({ const Value t135940[] = {Value((num(x_60367) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov4_741, undefined, t135940, uint32_t(3)); }), TX(92), Value(0.35)}; invoke(t135938, NM(116), SITE(83057), t135939, uint32_t(3)); }); });
}
}
(void)({ const Value t135941 = P15_60361; ({ const Value t135942[] = {({ const Value t135943[] = {TX(10796)}; call(G.run2_740, undefined, t135943, uint32_t(1)); }), Value(1.3), TX(128), Value(1.0)}; invoke(t135941, NM(117), SITE(83058), t135942, uint32_t(4)); }); });
(void)({ const Value t135944 = P15_60361; ({ const Value t135945[] = {({ const Value t135946[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov4_741, undefined, t135946, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t135944, NM(116), SITE(83059), t135945, uint32_t(2)); }); });
(void)({ const Value t135947 = P15_60361; ({ const Value t135948[] = {({ const Value t135949[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov4_741, undefined, t135949, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t135947, NM(116), SITE(83060), t135948, uint32_t(3)); }); });
return undefined;
}
// rear 34063
Value w9096(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60480 = c[0]; 
(void)({ const Value t137065 = P15_60480; ({ const Value t137066[] = {({ const Value t137067[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box4_742, undefined, t137067, uint32_t(4)); }), TX(70)}; invoke(t137065, NM(116), SITE(83440), t137066, uint32_t(2)); }); });
(void)({ const Value t137068 = P15_60480; ({ const Value t137069[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t137068, NM(150), SITE(83441), t137069, uint32_t(3)); }); });
(void)({ const Value t137070[] = {P15_60480, ({ const Value t137071[] = {G.E52r_906}; call(G.half_737, undefined, t137071, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint_744, undefined, t137070, uint32_t(6)); });
Value V5_60481 = ({ const Value t137072[] = {TX(10993)}; call(G.half_737, undefined, t137072, uint32_t(1)); });
(void)({ const Value t137073 = P15_60480; ({ const Value t137074[] = {V5_60481, TX(70)}; invoke(t137073, NM(116), SITE(83442), t137074, uint32_t(2)); }); });
(void)({ const Value t137075 = P15_60480; ({ const Value t137076[] = {({ const Value t137077[] = {TX(10994)}; call(G.half_737, undefined, t137077, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t137075, NM(127), SITE(83443), t137076, uint32_t(4)); }); });
(void)({ const Value t137078 = P15_60480; ({ const Value t137079[] = {({ const Value t137080[] = {TX(10995)}; call(G.half_737, undefined, t137080, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137078, NM(116), SITE(83444), t137079, uint32_t(2)); }); });
for (Walk t137081(listed({Value(92.8), Value(93.8)})); t137081.next();) { Value y_60486 = t137081.now();
(void)({ const Value t137082 = P15_60480; ({ const Value t137083[] = {glue({TX(10996), y_60486, TX(10997)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t137082, NM(117), SITE(83445), t137083, uint32_t(4)); }); });
}
(void)({ const Value t137084 = P15_60480; ({ const Value t137085[] = {({ const Value t137086[] = {TX(10998)}; call(G.shut_739, undefined, t137086, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(113), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t137084, NM(135), SITE(83446), t137085, uint32_t(4)); }); });
(void)({ const Value t137087 = P15_60480; ({ const Value t137088[] = {({ const Value t137089[] = {TX(10999)}; call(G.run2_740, undefined, t137089, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t137087, NM(128), SITE(83447), t137088, uint32_t(4)); }); });
(void)({ const Value t137090 = P15_60480; ({ const Value t137091[] = {({ const Value t137092[] = {TX(11000)}; call(G.half_737, undefined, t137092, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(113), Value(0.45)}), listed({Value(0.45), TX(113), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t137090, NM(127), SITE(83448), t137091, uint32_t(4)); }); });
for (Walk t137093(listed({Value(1.0)})); t137093.next();) { Value k_60487 = t137093.now();
{
Value d_60488 = ({ const Value t137094[] = {TX(11001)}; call(G.shut_739, undefined, t137094, uint32_t(1)); });
(void)({ const Value t137095 = P15_60480; ({ const Value t137096[] = {d_60488}; invoke(t137095, NM(129), SITE(83449), t137096, uint32_t(1)); }); });
(void)({ const Value t137097 = P15_60480; ({ const Value t137098[] = {d_60488, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t137097, NM(135), SITE(83450), t137098, uint32_t(4)); }); });
(void)({ const Value t137099 = P15_60480; ({ const Value t137100[] = {d_60488, Value(0.35), TX(123), Value(0.6)}; invoke(t137099, NM(128), SITE(83451), t137100, uint32_t(4)); }); });
(void)({ k_60487; undefined; });
}
}
(void)({ const Value t137101 = P15_60480; ({ const Value t137102[] = {({ const Value t137103[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t137103, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t137101, NM(116), SITE(83452), t137102, uint32_t(2)); }); });
for (Walk t137104(listed({Value(88.0), Value(89.4), Value(90.8)})); t137104.next();) { Value y_60489 = t137104.now();
(void)({ const Value t137105 = P15_60480; ({ const Value t137106[] = {glue({TX(11002), y_60489, TX(11003)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t137105, NM(117), SITE(83453), t137106, uint32_t(4)); }); });
}
Value K2_60482 = ({ const Value t137107[] = {TX(11004)}; call(G.shut_739, undefined, t137107, uint32_t(1)); });
(void)({ const Value t137108 = P15_60480; ({ const Value t137109[] = {K2_60482, TX(70)}; invoke(t137108, NM(129), SITE(83454), t137109, uint32_t(2)); }); });
{ double i_60490 = 1.0;
for (; (i_60490 < 6.0); (i_60490 = (i_60490 + 1.0))) {
(void)({ const Value t137111 = P15_60480; ({ const Value t137112[] = {glue({TX(89), Value(((85.0 - (i_60490 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_60490 * 1.5))), TX(69), Value((60.0 - (i_60490 * 0.5))), TX(1), Value((85.6 + (i_60490 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t137111, NM(128), SITE(83455), t137112, uint32_t(4)); }); });
} }
(void)({ const Value t137113 = P15_60480; ({ const Value t137114[] = {K2_60482, Value(0.4), TX(123), Value(0.6)}; invoke(t137113, NM(128), SITE(83456), t137114, uint32_t(4)); }); });
(void)({ const Value t137115 = P15_60480; ({ const Value t137116[] = {({ const Value t137117[] = {TX(11005)}; call(G.shut_739, undefined, t137117, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137115, NM(135), SITE(83457), t137116, uint32_t(4)); }); });
(void)({ const Value t137118 = P15_60480; ({ const Value t137119[] = {({ const Value t137120[] = {TX(11006)}; call(G.half_737, undefined, t137120, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t137118, NM(117), SITE(83458), t137119, uint32_t(4)); }); });
Value A3_60483 = ({ const Value t137121[] = {TX(11007)}; call(G.shut_739, undefined, t137121, uint32_t(1)); });
(void)({ const Value t137122 = P15_60480; ({ const Value t137123[] = {A3_60483, TX(70)}; invoke(t137122, NM(129), SITE(83459), t137123, uint32_t(2)); }); });
Value B14_60484 = ({ const Value t137124[] = {TX(11008)}; call(G.shut_739, undefined, t137124, uint32_t(1)); });
(void)({ const Value t137125 = P15_60480; ({ const Value t137126[] = {B14_60484, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t137125, NM(129), SITE(83460), t137126, uint32_t(2)); }); });
(void)({ const Value t137127 = P15_60480; ({ const Value t137128[] = {B14_60484, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137127, NM(135), SITE(83461), t137128, uint32_t(4)); }); });
{ double y_60491 = 56.0;
for (; (y_60491 < 77.0); (void)(y_60491 = (y_60491 + 1.4))) {
(void)({ const Value t137130 = P15_60480; ({ const Value t137131[] = {glue({TX(11009), Value(y_60491), TX(7341), Value(((y_60491 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(70), Value(0.3)}; invoke(t137130, NM(128), SITE(83462), t137131, uint32_t(4)); }); });
} }
(void)({ const Value t137132 = P15_60480; ({ const Value t137133[] = {TX(143), ({ const Value t137134[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137134, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t137132, NM(133), SITE(83463), t137133, uint32_t(3)); }); });
(void)({ const Value t137135 = P15_60480; ({ const Value t137136[] = {TX(60), ({ const Value t137137[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137137, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t137135, NM(133), SITE(83464), t137136, uint32_t(3)); }); });
(void)({ const Value t137138 = P15_60480; ({ const Value t137139[] = {TX(144), ({ const Value t137140[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box4_742, undefined, t137140, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t137138, NM(133), SITE(83465), t137139, uint32_t(3)); }); });
(void)({ const Value t137141 = P15_60480; ({ const Value t137142[] = {({ const Value t137143[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t137143, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t137141, NM(129), SITE(83466), t137142, uint32_t(2)); }); });
(void)({ const Value t137144 = P15_60480; ({ const Value t137145[] = {({ const Value t137146[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box4_742, undefined, t137146, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t137144, NM(129), SITE(83467), t137145, uint32_t(2)); }); });
for (Walk t137147(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t137147.next();) { const Value t137148 = listOf(t137147.now()); Value x_60492 = element(t137148, 0.0); Value w_60493 = element(t137148, 1.0);
{
(void)({ const Value t137149 = P15_60480; ({ const Value t137150[] = {({ const Value t137151[] = {x_60492, Value(62.2), w_60493, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137151, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137149, NM(128), SITE(83468), t137150, uint32_t(4)); }); });
(void)({ const Value t137152 = P15_60480; ({ const Value t137153[] = {({ const Value t137154[] = {x_60492, Value(62.2), w_60493, Value(8.8), Value(0.5)}; call(G.box4_742, undefined, t137154, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.7), TX(92), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t137152, NM(135), SITE(83469), t137153, uint32_t(4)); }); });
{ double q2_60494 = 1.0;
for (; (q2_60494 < 5.0); (q2_60494 = (q2_60494 + 1.0))) {
(void)({ const Value t137156 = P15_60480; ({ const Value t137157[] = {glue({TX(89), add(x_60492, Value(((q2_60494 * num(w_60493)) / 5.0))), TX(11010)}), Value(0.2), TX(70), Value(0.3)}; invoke(t137156, NM(128), SITE(83470), t137157, uint32_t(4)); }); });
} }
}
}
Value C7_60485 = ({ const Value t137158[] = {TX(11011)}; call(G.half_737, undefined, t137158, uint32_t(1)); });
(void)({ const Value t137159 = P15_60480; ({ const Value t137160[] = {C7_60485, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(281), Value(0.16)}), listed({Value(0.7), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t137159, NM(127), SITE(83471), t137160, uint32_t(4)); }); });
(void)({ const Value t137161 = P15_60480; ({ const Value t137162[] = {C7_60485, Value(0.45), TX(123), Value(0.7)}; invoke(t137161, NM(117), SITE(83472), t137162, uint32_t(4)); }); });
(void)({ const Value t137163 = P15_60480; ({ const Value t137164[] = {({ const Value t137165[] = {TX(11012)}; call(G.shut_739, undefined, t137165, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1974), Value(0.65)}), listed({Value(0.6), TX(281), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t137163, NM(135), SITE(83473), t137164, uint32_t(4)); }); });
(void)({ const Value t137166 = P15_60480; ({ const Value t137167[] = {({ const Value t137168[] = {TX(11013)}; call(G.shut_739, undefined, t137168, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t137166, NM(135), SITE(83474), t137167, uint32_t(4)); }); });
(void)({ const Value t137169 = P15_60480; ({ const Value t137170[] = {({ const Value t137171[] = {TX(11014)}; call(G.run2_740, undefined, t137171, uint32_t(1)); }), Value(0.5), TX(123), Value(0.55)}; invoke(t137169, NM(128), SITE(83475), t137170, uint32_t(4)); }); });
(void)({ const Value t137172 = P15_60480; ({ const Value t137173[] = {({ const Value t137174[] = {TX(11015)}; call(G.half_737, undefined, t137174, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t137172, NM(116), SITE(83476), t137173, uint32_t(2)); }); });
(void)({ const Value t137175 = P15_60480; ({ const Value t137176[] = {({ const Value t137177[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box4_742, undefined, t137177, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t137175, NM(116), SITE(83477), t137176, uint32_t(2)); }); });
{ double x_60495 = (-18.0);
for (; (x_60495 < 19.0); (void)(x_60495 = (x_60495 + 2.0))) {
(void)({ const Value t137179 = P15_60480; ({ const Value t137180[] = {glue({TX(89), Value(x_60495), TX(11016)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t137179, NM(117), SITE(83478), t137180, uint32_t(4)); }); });
} }
(void)({ const Value t137181 = P15_60480; ({ const Value t137182[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t137181, NM(136), SITE(83479), t137182, uint32_t(4)); }); });
(void)({ const Value t137183 = P15_60480; ({ const Value t137184[] = {({ const Value t137185[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t137185, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t137183, NM(116), SITE(83480), t137184, uint32_t(2)); }); });
(void)({ const Value t137186 = P15_60480; ({ const Value t137187[] = {({ const Value t137188[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box4_742, undefined, t137188, uint32_t(5)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t137186, NM(117), SITE(83481), t137187, uint32_t(4)); }); });
(void)({ const Value t137189 = P15_60480; ({ const Value t137190[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t137189, NM(153), SITE(83482), t137190, uint32_t(3)); }); });
(void)({ const Value t137191 = P15_60480; ({ const Value t137192[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t137191, NM(153), SITE(83483), t137192, uint32_t(3)); }); });
return undefined;
}
// draw 35392
Value w9184(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61023 = c[0]; Value L5_61024 = c[1]; Value X_61025 = c[2]; 
const Value t139508 = listOf(({ const Value t139507[] = {P15_61023, L5_61024, X_61025, made(SHAPE(1479), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap_926, undefined, t139507, uint32_t(4)); })); Value x_61026 = element(t139508, 0.0); Value y_61027 = element(t139508, 1.0); Value d_61028 = ({ const Value t139509[] = {Value((num(x_61026) * 0.2)), Value(0.0), Value((num(x_61026) * 0.05)), Value((num(L5_61024) * 0.72)), Value(3.0)}; call(G.between_937, undefined, t139509, uint32_t(5)); });
(void)({ const Value t139510[] = {P15_61023, d_61028, Value(0.0), Value((num(L5_61024) * 0.72)), Value(0.16)}; call(G.raise_929, undefined, t139510, uint32_t(5)); });
(void)({ const Value t139511[] = {P15_61023, ({ const Value t139512[] = {Value((num(x_61026) * 0.2)), Value(0.0), Value((num(x_61026) * 0.05)), Value((num(L5_61024) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139512, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_928, undefined, t139511, uint32_t(4)); });
(void)({ const Value t139513[] = {P15_61023, ({ const Value t139514[] = {Value((num(x_61026) * 0.24)), Value(0.0), Value((num(x_61026) * 0.08)), Value((num(L5_61024) * 0.72)), Value(3.0)}; call(G.two3_935, undefined, t139514, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim2_925, undefined, t139513, uint32_t(4)); });
(void)({ const Value t139515[] = {P15_61023, Value((num(x_61026) * 1.0)), Value((num(x_61026) * 0.92)), Value(0.0), add(L5_61024, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1475), {Value(5.0)})}; call(G.wing2_924, undefined, t139515, uint32_t(8)); });
(void)({ const Value t139516[] = {P15_61023, Value((num(x_61026) * 0.22)), Value((num(x_61026) * 0.08)), Value(0.0), Value((num(L5_61024) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(1497), {Value(3.0), Value(24.0)})}; call(G.swell_923, undefined, t139516, uint32_t(8)); });
(void)({ const Value t139517[] = {P15_61023, ({ const Value t139518[] = {Value((num(x_61026) * 0.7)), Value((num(L5_61024) * 0.04)), Value((num(x_61026) * 0.56)), Value((num(L5_61024) * 0.7)), Value(6.0)}; call(G.two3_935, undefined, t139518, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_928, undefined, t139517, uint32_t(4)); });
(void)({ const Value t139519[] = {P15_61023, Value((num(x_61026) * 0.47)), Value((num(L5_61024) * 0.07)), Value((num(L5_61024) * 0.21)), Value((num(x_61026) * 0.115)), Value(9.0)}; call(G.slits_931, undefined, t139519, uint32_t(6)); });
return undefined;
}
// draw 35512
Value w9201(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61111 = c[0]; Value L5_61112 = c[1]; Value X_61113 = c[2]; 
Value q2_61114 = ({ const Value t139712[] = {Value((num(L5_61112) * 0.5))}; call(X_61113, undefined, t139712, uint32_t(1)); }); Value T6_61115 = get(get(P15_61111, NM(171), SITE(84241)), NM(328), SITE(84242));
(void)({ const Value t139713[] = {P15_61111, Value((num(q2_61114) * 0.62)), Value((num(q2_61114) * 0.5)), Value(4.0), Value((num(L5_61112) - 4.0)), Value((-14.0)), Value(22.0), made(SHAPE(1488), {Value((num(L5_61112) * 0.35)), Value((num(L5_61112) * 0.45))})}; call(G.swell_923, undefined, t139713, uint32_t(8)); });
(void)({ const Value t139714 = P15_61111; ({ const Value t139715[] = {glue({TX(89), ({ const Value t139716[] = {Value(((-num(q2_61114)) * 0.62))}; call(G.N3_922, undefined, t139716, uint32_t(1)); }), TX(1), ({ const Value t139717[] = {Value((num(L5_61112) * 0.1))}; call(G.N3_922, undefined, t139717, uint32_t(1)); }), TX(90), ({ const Value t139718[] = {Value(((-num(q2_61114)) * 0.58))}; call(G.N3_922, undefined, t139718, uint32_t(1)); }), TX(1), ({ const Value t139719[] = {Value((num(L5_61112) * 0.62))}; call(G.N3_922, undefined, t139719, uint32_t(1)); }), TX(67), ({ const Value t139720[] = {Value(((-num(q2_61114)) * 0.52))}; call(G.N3_922, undefined, t139720, uint32_t(1)); }), TX(1), ({ const Value t139721[] = {Value((num(L5_61112) * 0.9))}; call(G.N3_922, undefined, t139721, uint32_t(1)); }), TX(11335), ({ const Value t139722[] = {Value((num(q2_61114) * 0.62))}; call(G.N3_922, undefined, t139722, uint32_t(1)); }), TX(1), ({ const Value t139723[] = {Value((num(L5_61112) * 0.1))}; call(G.N3_922, undefined, t139723, uint32_t(1)); }), TX(90), ({ const Value t139724[] = {Value((num(q2_61114) * 0.58))}; call(G.N3_922, undefined, t139724, uint32_t(1)); }), TX(1), ({ const Value t139725[] = {Value((num(L5_61112) * 0.62))}; call(G.N3_922, undefined, t139725, uint32_t(1)); }), TX(67), ({ const Value t139726[] = {Value((num(q2_61114) * 0.52))}; call(G.N3_922, undefined, t139726, uint32_t(1)); }), TX(1), ({ const Value t139727[] = {Value((num(L5_61112) * 0.9))}; call(G.N3_922, undefined, t139727, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139714, NM(117), SITE(84243), t139715, uint32_t(4)); }); });
for (Walk t139728(listed({Value((-1.0)), Value(1.0)})); t139728.next();) { Value s2_61116 = t139728.now();
(void)({ const Value t139729 = P15_61111; ({ const Value t139730[] = {({ const Value t139731[] = {Value((less(s2_61116, Value(0.0), 1) ? (num(q2_61114) * 0.62) : ((-num(q2_61114)) * 0.98))), Value(0.0), Value((less(s2_61116, Value(0.0), 1) ? (num(q2_61114) * 0.98) : ((-num(q2_61114)) * 0.62))), Value((num(L5_61112) * 0.84)), Value(8.0)}; call(G.box6_932, undefined, t139731, uint32_t(5)); }), Value(0.0), Value((num(L5_61112) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139729, NM(127), SITE(84244), t139730, uint32_t(4)); }); });
}
if (truthy(T6_61115)) {
for (Walk t139732(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t139732.next();) { const Value t139733 = listOf(t139732.now()); Value a2_61117 = element(t139733, 0.0); Value c2_61118 = element(t139733, 1.0);
(void)({ const Value t139734 = P15_61111; ({ const Value t139735[] = {glue({TX(89), ({ const Value t139736[] = {Value((num(q2_61114) * num(a2_61117)))}; call(G.N3_922, undefined, t139736, uint32_t(1)); }), TX(6916), ({ const Value t139737[] = {Value(((num(q2_61114) * num(a2_61117)) * 0.95))}; call(G.N3_922, undefined, t139737, uint32_t(1)); }), TX(1), ({ const Value t139738[] = {Value((num(L5_61112) * 0.9))}; call(G.N3_922, undefined, t139738, uint32_t(1)); })}), Value(1.4), c2_61118, Value(1.0)}; invoke(t139734, NM(128), SITE(84245), t139735, uint32_t(4)); }); });
}
}
(void)({ const Value t139739 = P15_61111; ({ const Value t139740[] = {glue({TX(89), ({ const Value t139741[] = {Value((num(q2_61114) * 0.66))}; call(G.N3_922, undefined, t139741, uint32_t(1)); }), TX(1), ({ const Value t139742[] = {Value((num(L5_61112) * 0.86))}; call(G.N3_922, undefined, t139742, uint32_t(1)); }), TX(69), ({ const Value t139743[] = {Value((num(q2_61114) * 0.94))}; call(G.N3_922, undefined, t139743, uint32_t(1)); }), TX(1), ({ const Value t139744[] = {Value((num(L5_61112) * 0.84))}; call(G.N3_922, undefined, t139744, uint32_t(1)); })}), Value((truthy(get(get(P15_61111, NM(171), SITE(84246)), NM(628), SITE(84247))) ? 2.4 : 0.8)), TX(70), Value(0.8)}; invoke(t139739, NM(128), SITE(84248), t139740, uint32_t(4)); }); });
for (Walk t139745(listed({Value(0.26), Value(0.56)})); t139745.next();) { Value x_61119 = t139745.now();
(void)({ const Value t139746 = P15_61111; ({ const Value t139747[] = {({ const Value t139748[] = {Value(((num(q2_61114) * num(x_61119)) - 1.4)), Value(((num(L5_61112) * 0.8) - 1.4)), Value(((num(q2_61114) * num(x_61119)) + 1.4)), Value(((num(L5_61112) * 0.8) + 1.4)), Value(1.3)}; call(G.box6_932, undefined, t139748, uint32_t(5)); }), TX(116)}; invoke(t139746, NM(129), SITE(84249), t139747, uint32_t(2)); }); });
}
return undefined;
}
// at19 39666
Value f9515(Value u_62534, Value v_62535, Value L1_62519, Value R1_62520, Value l2_62521, Value r22_62522, Value ya_62523, Value yb_62524, Value yc_62525, Value yd_62526) { Globals& G = *now_; 
return listed({({ const Value t143844[] = {({ const Value t143845[] = {L1_62519, R1_62520, u_62534}; call(G.mix3_265, undefined, t143845, uint32_t(3)); }), ({ const Value t143846[] = {l2_62521, r22_62522, u_62534}; call(G.mix3_265, undefined, t143846, uint32_t(3)); }), v_62535}; call(G.mix3_265, undefined, t143844, uint32_t(3)); }), ({ const Value t143847[] = {({ const Value t143848[] = {ya_62523, yb_62524, u_62534}; call(G.mix3_265, undefined, t143848, uint32_t(3)); }), ({ const Value t143849[] = {yc_62525, yd_62526, u_62534}; call(G.mix3_265, undefined, t143849, uint32_t(3)); }), v_62535}; call(G.mix3_265, undefined, t143847, uint32_t(3)); })});
}
// function 40009
Value w9539(const Call& c) { (void)c;     Value __62661 = c[0]; Value e_62662 = c[1]; 
return listed({Value((14.0 + (num(e_62662) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// function 40150
Value w9547(const Call& c) { (void)c;     Value __62707 = c[0]; Value e_62708 = c[1]; 
return listed({Value((3.4 + (num(e_62708) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// stone 40335
Value w9567(const Call& c) { Globals& G = *now_; (void)c;     Value k_62801 = c[0]; 
Value q2_62802 = ({ const Value t144508 = G.STONE_1148; ({ const Value t144509[] = {Value(function(w9568, "", 1, {k_62801}, 2))}; invoke(t144508, NM(16), SITE(87003), t144509, uint32_t(1)); }); });
(void)({ const double t144510 = 1.0; set(q2_62802, NM(1113), Value(t144510), SITE(87004)); t144510; });
return q2_62802;
}
// function 41174
Value w9676(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145461 = ({ const Value t145459 = G.FLYING_1227; ({ const Value t145460[] = {Value(15.7)}; invoke(t145459, NM(140), SITE(87631), t145460, uint32_t(1)); }); }); add(t145461, get(G.FLYING_1227, NM(174), SITE(87632))); });
}
// function 41178
Value w9680(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_63213 = c.fn->held_()[0];   
return (truthy(get(S44_63213, NM(627), SITE(87638))) ? ({ const Value t145466[] = {S44_63213, Value((num(({ Value t145467 = get(S44_63213, NM(1095), SITE(87635)); add(t145467, get(S44_63213, NM(1096), SITE(87636))); })) / 2.0))}; call(G.slabTop_1180, undefined, t145466, uint32_t(2)); }) : ({ const Value t145468[] = {S44_63213, get(S44_63213, NM(1095), SITE(87637))}; call(G.slabTop_1180, undefined, t145468, uint32_t(2)); }));
}
// at19 41959
double f9770(double a2_63617, Value T6_63609) { 
return (num(get(T6_63609, NM(8), SITE(88272))) - (0.0 * a2_63617));
}
// tvskyline 44238
Value w9916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64711 = c[0]; Value i_64712 = c[1]; Value T6_64713 = c[2]; 
Value g_64714 = ({ const Value t149897 = K2_64711; ({ const Value t149898[] = {Value(0.2), get(T6_64713, NM(302), SITE(90648))}; invoke(t149897, NM(34), SITE(90649), t149898, uint32_t(2)); }); }); Value P15_64715 = f419(K2_64711, T6_64713, made(SHAPE(965), {g_64714})); Value glass3_64716 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_64717 = 0.0;
for (; (e_64717 < 26.0); (e_64717 = (e_64717 + 1.0))) {
{
double a2_64718 = ({ double t149902 = ((e_64717 - 13.0) * 34.0); (t149902 + (14.0 * num(({ const Value t149900 = T6_64713; ({ const Value t149901[] = {Value(1.0), Value(e_64717)}; invoke(t149900, NM(61), SITE(90650), t149901, uint32_t(2)); }); })))); }); Value k_64719 = ({ const Value t149903 = T6_64713; ({ const Value t149904[] = {Value(2.0), Value(e_64717)}; invoke(t149903, NM(61), SITE(90651), t149904, uint32_t(2)); }); }); double h4_64720 = (less(k_64719, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t149905 = T6_64713; ({ const Value t149906[] = {Value(3.0), Value(e_64717)}; invoke(t149905, NM(61), SITE(90652), t149906, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t149907 = T6_64713; ({ const Value t149908[] = {Value(3.0), Value(e_64717)}; invoke(t149907, NM(61), SITE(90653), t149908, uint32_t(2)); }); }))))); double w_64721 = (less(k_64719, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t149909 = T6_64713; ({ const Value t149910[] = {Value(4.0), Value(e_64717)}; invoke(t149909, NM(61), SITE(90654), t149910, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t149911 = P15_64715; ({ const Value t149912[] = {Value(a2_64718), Value((-3.0)), Value(w_64721), Value(h4_64720), (less(k_64719, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t149911, NM(488), SITE(90655), t149912, uint32_t(5)); }); });
if (less(k_64719, Value(0.35), 3)) {
(void)({ const Value t149913 = P15_64715; ({ const Value t149914[] = {listed({listed({Value(a2_64718), Value((h4_64720 - 3.0))}), listed({Value((a2_64718 + 3.0)), Value((h4_64720 + 2.0))}), listed({Value(((a2_64718 + w_64721) - 3.0)), Value((h4_64720 + 2.0))}), listed({Value((a2_64718 + w_64721)), Value((h4_64720 - 3.0))})}), ({ const Value t149915 = P15_64715; ({ const Value t149916[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t149915, NM(491), SITE(90656), t149916, uint32_t(1)); }); })}; invoke(t149913, NM(487), SITE(90657), t149914, uint32_t(2)); }); });
}
(void)({ const Value t149917 = P15_64715; ({ const Value t149918[] = {Value((a2_64718 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_64721 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_64720 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t149919 = get(i_64712, NM(516), SITE(90658)); add(t149919, Value(e_64717)); }), made(SHAPE(1520), {Value(0.85)})}; invoke(t149917, NM(495), SITE(90659), t149918, uint32_t(10)); }); });
}
} }
(void)({ const Value t149920 = P15_64715; ({ const Value t149921[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t149920, NM(496), SITE(90660), t149921, uint32_t(6)); }); });
(void)({ const Value t149922 = P15_64715; ({ const Value t149923[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t149922, NM(349), SITE(90661), t149923, uint32_t(4)); }); });
(void)({ const Value t149924 = P15_64715; ({ const Value t149925[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t149924, NM(215), SITE(90662), t149925, uint32_t(2)); }); });
(void)({ const Value t149926 = P15_64715; ({ const Value t149927[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_64712, NM(516), SITE(90663)), made(SHAPE(514), {Value(1.0)})}; invoke(t149926, NM(495), SITE(90664), t149927, uint32_t(10)); }); });
(void)({ const Value t149928 = P15_64715; ({ const Value t149929[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t149928, NM(496), SITE(90665), t149929, uint32_t(6)); }); });
for (Walk t149930(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t149930.next();) { const Value t149931 = listOf(t149930.now()); Value b_64722 = element(t149931, 0.0); Value q2_64723 = element(t149931, 1.0);
(void)({ const Value t149932 = P15_64715; ({ const Value t149933[] = {Value((-56.4)), b_64722, Value(1.8), Value(14.0), q2_64723, Value(false)}; invoke(t149932, NM(488), SITE(90666), t149933, uint32_t(6)); }); });
}
(void)({ const Value t149934 = P15_64715; ({ const Value t149935[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149934, NM(133), SITE(90667), t149935, uint32_t(4)); }); });
(void)({ const Value t149936 = P15_64715; ({ const Value t149937[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149936, NM(133), SITE(90668), t149937, uint32_t(4)); }); });
(void)({ const Value t149938 = P15_64715; ({ const Value t149939[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t149938, NM(488), SITE(90669), t149939, uint32_t(5)); }); });
(void)({ const Value t149940 = P15_64715; ({ const Value t149941[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_64712, NM(516), SITE(90670)), Value(60.0)), made(SHAPE(511), {Value(1.0), Value(0.6)})}; invoke(t149940, NM(495), SITE(90671), t149941, uint32_t(10)); }); });
(void)({ const Value t149942 = P15_64715; ({ const Value t149943[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t149944 = K2_64711; ({ const Value t149945[] = {({ const Value t149946 = K2_64711; ({ const Value t149947[] = {({ const Value t149948 = get(K2_64711, NM(207), SITE(90672)); ({ const Value t149949[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t149948, NM(193), SITE(90673), t149949, uint32_t(1)); }); }), G.WARM3_1031, Value((0.4 * num(({ const Value t149950 = get(K2_64711, NM(207), SITE(90674)); ({ const Value t149951[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t149950, NM(220), SITE(90675), t149951, uint32_t(4)); }); }))))}; invoke(t149946, NM(480), SITE(90676), t149947, uint32_t(3)); }); })}; invoke(t149944, NM(479), SITE(90677), t149945, uint32_t(1)); }); })}; invoke(t149942, NM(487), SITE(90678), t149943, uint32_t(2)); }); });
(void)({ const Value t149952 = P15_64715; ({ const Value t149953[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_64715, NM(190), SITE(90679)), Value(0.8)}; invoke(t149952, NM(210), SITE(90680), t149953, uint32_t(3)); }); });
for (Walk t149954(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t149954.next();) { Value a2_64724 = t149954.now();
{
(void)({ const Value t149955 = P15_64715; ({ const Value t149956[] = {listed({listed({Value((num(a2_64724) - 1.0)), Value(0.0)}), listed({Value((num(a2_64724) - 1.0)), Value(74.0)})}), listed({listed({add(a2_64724, Value(1.0)), Value(0.0)}), listed({add(a2_64724, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t149955, NM(497), SITE(90681), t149956, uint32_t(5)); }); });
(void)({ const Value t149957 = P15_64715; ({ const Value t149958[] = {listed({listed({listed({Value((num(a2_64724) - 16.0)), Value(74.0)}), listed({add(a2_64724, Value(50.0)), Value(74.0)})}), listed({listed({a2_64724, Value(80.0)}), listed({add(a2_64724, Value(44.0)), Value(74.0)})}), listed({listed({a2_64724, Value(80.0)}), listed({Value((num(a2_64724) - 14.0)), Value(74.0)})}), listed({listed({a2_64724, Value(74.0)}), listed({a2_64724, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t149957, NM(210), SITE(90682), t149958, uint32_t(3)); }); });
(void)({ const Value t149959 = P15_64715; ({ const Value t149960[] = {a2_64724, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149959, NM(133), SITE(90683), t149960, uint32_t(4)); }); });
}
}
(void)({ const Value t149961 = P15_64715; ({ const Value t149962[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_64716}; invoke(t149961, NM(488), SITE(90684), t149962, uint32_t(5)); }); });
(void)({ const Value t149963 = P15_64715; ({ const Value t149964[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_64712, NM(516), SITE(90685)), Value(90.0)), made(SHAPE(1520), {Value(0.9)})}; invoke(t149963, NM(495), SITE(90686), t149964, uint32_t(10)); }); });
return undefined;
}
// function 45002
Value w9980(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65205 = c.fn->held_()[0];  Value _2_65206 = c[0]; Value e_65207 = c[1]; 
double a2_65208 = ({ double t151364 = (num(e_65207) / 30.0); (t151364 * G.TAU7_1029); }); double r4_65209 = ({ double t151369 = ({ double t151367 = (0.86 + ({ double t151366 = (0.14 * std::sin(((a2_65208 * 3.0) + (num(s2_65205) * 1.9)))); (t151366 * num(({ const Value t151365[] = {s2_65205, Value(41.0)}; call(G.hash_268, undefined, t151365, uint32_t(2)); }))); })); (t151367 + (0.1 * std::fabs(std::sin(num(add(Value((a2_65208 * 5.5)), s2_65205)))))); }); (t151369 + (0.05 * num(({ const Value t151368[] = {s2_65205, e_65207}; call(G.hash_268, undefined, t151368, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_65208) * 0.95) * r4_65209)), Value((1.85 + ((std::sin(a2_65208) * ((std::sin(a2_65208) < 0.0) ? 0.95 : 1.2)) * r4_65209)))});
}
// avenue 45113
Value w9986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65279 = c[0]; Value l_65280 = c[1]; Value T6_65281 = c[2]; 
const Value t151556 = K2_65279; needObject(t151556); Value c2_65282 = get(t151556, NM(186), SITE(91612)); Value css12_65283 = get(t151556, NM(479), SITE(91613)); Value mixc18_65284 = get(t151556, NM(480), SITE(91614)); Value L5_65285 = get(t151556, NM(207), SITE(91615)); const Value t151557 = T6_65281; needObject(t151557); Value m3_65286 = get(t151557, NM(302), SITE(91616)); bool naked_65287 = less(get(K2_65279, NM(294), SITE(91617)), Value(0.5), 1);
for (Walk t151558(l_65280); t151558.next();) { Value p_65288 = t151558.now();
{
double h4_65289 = ((13.0 + (4.0 * num(get(p_65288, NM(140), SITE(91618))))) * num(m3_65286)); Value sh4_65290 = ({ Value t151560 = get(get(K2_65279, NM(508), SITE(91619)), NM(15), SITE(91620)); element(t151560, double(i32(({ double t151559 = (num(get(p_65288, NM(532), SITE(91621))) * 5.0); (t151559 + double(i32((num(get(p_65288, NM(140), SITE(91622))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_65287) {
{
(void)({ const Value t151567 = ({ const Value t151561[] = {({ const Value t151562[] = {({ const Value t151563 = K2_65279; ({ const Value t151564[] = {get(T6_65281, NM(522), SITE(91623)), ({ const Value t151565 = L5_65285; ({ const Value t151566[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t151565, NM(193), SITE(91624), t151566, uint32_t(1)); }); })}; invoke(t151563, NM(372), SITE(91625), t151564, uint32_t(2)); }); }), get(L5_65285, NM(104), SITE(91626)), Value((0.4 * (1.0 - num(get(L5_65285, NM(502), SITE(91627))))))}; call(mixc18_65284, undefined, t151562, uint32_t(3)); })}; call(css12_65283, undefined, t151561, uint32_t(1)); }); set(c2_65282, NM(289), t151567, SITE(91628)); t151567; });
(void)({ const Value t151568 = TX(225); set(c2_65282, NM(325), t151568, SITE(91629)); t151568; });
for (Walk t151569(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t151569.next();) { const Value t151570 = listOf(t151569.now()); Value lo_65293 = element(t151570, 0.0); Value hi_65294 = element(t151570, 1.0); Value thick_65295 = element(t151570, 2.0);
{
(void)({ const Value t151571 = c2_65282; invoke(t151571, NM(119), SITE(91630), nullptr, uint32_t(0)); });
for (Walk t151572(({ Value t151574 = get(get(K2_65279, NM(508), SITE(91631)), NM(294), SITE(91632)); element(t151574, Jmod((Jmod(num(get(p_65288, NM(532), SITE(91633))), 6.0) + 6.0), 6.0)); })); t151572.next();) { const Value t151573 = listOf(t151572.now()); Value a2_65296 = element(t151573, 0.0); Value b_65297 = element(t151573, 1.0); Value e_65298 = element(t151573, 2.0); Value g_65299 = element(t151573, 3.0); Value deep4_65300 = element(t151573, 4.0);
if ((less(deep4_65300, lo_65293, 3) && less(deep4_65300, hi_65294, 2))) {
{
(void)({ const Value t151575 = c2_65282; ({ const Value t151576[] = {({ Value t151577 = get(p_65288, NM(7), SITE(91634)); add(t151577, Value((num(a2_65296) * h4_65289))); }), Value(({ Value t151578 = get(p_65288, NM(8), SITE(91635)); (num(t151578) - (num(b_65297) * h4_65289)); }))}; invoke(t151575, NM(326), SITE(91636), t151576, uint32_t(2)); }); });
(void)({ const Value t151579 = c2_65282; ({ const Value t151580[] = {({ Value t151581 = get(p_65288, NM(7), SITE(91637)); add(t151581, Value((num(e_65298) * h4_65289))); }), Value(({ Value t151582 = get(p_65288, NM(8), SITE(91638)); (num(t151582) - (num(g_65299) * h4_65289)); }))}; invoke(t151579, NM(276), SITE(91639), t151580, uint32_t(2)); }); });
}
}
}
(void)({ const double t151583 = Jmax(1.0, (num(thick_65295) * num(m3_65286))); set(c2_65282, NM(290), Value(t151583), SITE(91640)); t151583; });
(void)({ const Value t151584 = c2_65282; invoke(t151584, NM(291), SITE(91641), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151585 = TX(241); set(c2_65282, NM(325), t151585, SITE(91642)); t151585; });
}
} else {
{
(void)({ const Value t151586 = c2_65282; invoke(t151586, NM(119), SITE(91643), nullptr, uint32_t(0)); });
(void)({ const Value t151587 = K2_65279; ({ const Value t151588[] = {c2_65282, sh4_65290, get(p_65288, NM(7), SITE(91644)), get(p_65288, NM(8), SITE(91645)), Value(h4_65289)}; invoke(t151587, NM(509), SITE(91646), t151588, uint32_t(5)); }); });
(void)({ const Value t151597 = ({ const Value t151589[] = {({ const Value t151590[] = {({ const Value t151591 = K2_65279; ({ const Value t151592[] = {get(T6_65281, NM(522), SITE(91647)), ({ const Value t151593 = L5_65285; ({ const Value t151594[] = {({ const Value t151595[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t151596 = get(K2_65279, NM(511), SITE(91648)); (num(t151596) * (0.5 + (0.5 * num(get(p_65288, NM(140), SITE(91649)))))); }))}; call(mixc18_65284, undefined, t151595, uint32_t(3)); })}; invoke(t151593, NM(193), SITE(91650), t151594, uint32_t(1)); }); })}; invoke(t151591, NM(372), SITE(91651), t151592, uint32_t(2)); }); }), get(L5_65285, NM(104), SITE(91652)), Value((0.45 * (1.0 - num(get(L5_65285, NM(502), SITE(91653))))))}; call(mixc18_65284, undefined, t151590, uint32_t(3)); })}; call(css12_65283, undefined, t151589, uint32_t(1)); }); set(c2_65282, NM(27), t151597, SITE(91654)); t151597; });
(void)({ const Value t151598 = c2_65282; invoke(t151598, NM(204), SITE(91655), nullptr, uint32_t(0)); });
(void)({ const Value t151599 = get(T6_65281, NM(190), SITE(91656)); set(c2_65282, NM(289), t151599, SITE(91657)); t151599; });
(void)({ const double t151600 = 0.7; set(c2_65282, NM(290), Value(t151600), SITE(91658)); t151600; });
(void)({ const Value t151601 = c2_65282; invoke(t151601, NM(35), SITE(91659), nullptr, uint32_t(0)); });
(void)({ const Value t151602 = c2_65282; const Value t151604 = get(t151602, NM(30), SITE(91660)); const double t151605 = (num(t151604) * 0.45); set(t151602, NM(30), Value(t151605), SITE(91661)); t151605; });
(void)({ const Value t151606 = c2_65282; invoke(t151606, NM(291), SITE(91662), nullptr, uint32_t(0)); });
(void)({ const Value t151607 = c2_65282; invoke(t151607, NM(40), SITE(91663), nullptr, uint32_t(0)); });
(void)({ const Value t151608 = c2_65282; invoke(t151608, NM(119), SITE(91664), nullptr, uint32_t(0)); });
(void)({ const Value t151609 = K2_65279; ({ const Value t151610[] = {c2_65282, sh4_65290, Value((num(get(p_65288, NM(7), SITE(91665))) - (0.02 * h4_65289))), Value((num(get(p_65288, NM(8), SITE(91666))) - (0.26 * h4_65289))), Value((h4_65289 * 0.66))}; invoke(t151609, NM(509), SITE(91667), t151610, uint32_t(5)); }); });
(void)({ const Value t151612 = ({ const Value t151611[] = {G.WHITE3_1030, Value((0.055 * num(get(L5_65285, NM(502), SITE(91668)))))}; call(css12_65283, undefined, t151611, uint32_t(2)); }); set(c2_65282, NM(27), t151612, SITE(91669)); t151612; });
(void)({ const Value t151613 = c2_65282; invoke(t151613, NM(204), SITE(91670), nullptr, uint32_t(0)); });
}
}
double w_65291 = (0.34 * num(m3_65286));
(void)({ const Value t151616 = ({ const Value t151614 = T6_65281; ({ const Value t151615[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t151614, NM(204), SITE(91671), t151615, uint32_t(1)); }); }); set(c2_65282, NM(27), t151616, SITE(91672)); t151616; });

(void)f9987(0.0, 4.2, w_65291, c2_65282, p_65288, m3_65286);
(void)({ const Value t151619 = ({ const Value t151617 = T6_65281; ({ const Value t151618[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t151617, NM(204), SITE(91673), t151618, uint32_t(1)); }); }); set(c2_65282, NM(27), t151619, SITE(91674)); t151619; });
(void)f9987(0.4, 1.9, w_65291, c2_65282, p_65288, m3_65286);
}
}
return undefined;
}
// summer 45833
Value w10058(const Call& c) { (void)c;     Value e_65601 = c[0]; 
return Value((less(get(e_65601, NM(560), SITE(92054)), Value(140.0), 1) && less(get(e_65601, NM(560), SITE(92055)), Value(262.0), 0)));
}
// feelOf 47487
Value w10168(const Call& c) { (void)c;     Value R6_66161 = c[0]; 
return (truthy(get(R6_66161, NM(2201), SITE(92928))) ? get(R6_66161, NM(2201), SITE(92924)) : (truthy(({ const Value t153631 = get(R6_66161, NM(681), SITE(92926)); truthy(t153631) ? t153631 : get(R6_66161, NM(674), SITE(92927)); })) ? TX(364) : (less(get(R6_66161, NM(682), SITE(92925)), Value(0.64), 3) ? TX(11793) : TX(265))));
}
// x 48848
double f10226(Value i_66344, Value n3_66336, double m3_66338) { Globals& G = *now_; 
return ({ double t153917 = (({ Value t153916 = add(Value((num(n3_66336) * m3_66338)), i_66344); (num(t153916) - G.PAD_1504); }) + 0.5); (t153917 * G.STEP_1503); });
}
// rail 48864
Value w10232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66359 = c[0]; Value side8_66360 = c[1]; 
double i_66361 = std::floor((num(s2_66359) / G.STEP_1503));
if (!truthy(({ const Value t153931 = self; ({ const Value t153932[] = {Value(i_66361), side8_66360}; invoke(t153931, NM(220), SITE(93152), t153932, uint32_t(2)); }); }))) {
return null;
}
double a2_66362 = i_66361; double b_66363 = (i_66361 + 1.0);
{ double e_66371 = 0.0;
for (; truthy(({ const bool t153936 = (e_66371 < 4.0); !t153936 ? Value(t153936) : ({ const Value t153934 = self; ({ const Value t153935[] = {Value((a2_66362 - 1.0)), side8_66360}; invoke(t153934, NM(220), SITE(93153), t153935, uint32_t(2)); }); }); })); (e_66371 = (e_66371 + 1.0))) {
(a2_66362 = (a2_66362 - 1.0));
} }
{ double e_66372 = 0.0;
for (; truthy(({ const bool t153940 = (e_66372 < 4.0); !t153940 ? Value(t153940) : ({ const Value t153938 = self; ({ const Value t153939[] = {Value(b_66363), side8_66360}; invoke(t153938, NM(220), SITE(93154), t153939, uint32_t(2)); }); }); })); (e_66372 = (e_66372 + 1.0))) {
(b_66363 = (b_66363 + 1.0));
} }
double A3_66364 = ({ double t153941 = a2_66362; (t153941 * G.STEP_1503); }); double B14_66365 = ({ double t153942 = b_66363; (t153942 * G.STEP_1503); }); Value w_66366 = get(self, NM(4), SITE(93155)); Value R6_66367 = ({ Value t153945 = get(get(w_66366, NM(104), SITE(93156)), NM(649), SITE(93157)); element(t153945, get(({ const Value t153943 = w_66366; ({ const Value t153944[] = {s2_66359}; invoke(t153943, NM(455), SITE(93158), t153944, uint32_t(1)); }); }), NM(199), SITE(93159))); }); Value k_66368 = (truthy(get(R6_66367, NM(681), SITE(93161))) ? ({ const Value t153946[] = {get(w_66366, NM(516), SITE(93160)), Value(646.0), Value(std::floor(((i_66361 * G.STEP_1503) / 2600.0)))}; call(G.hash_268, undefined, t153946, uint32_t(3)); }) : Value(0.0));
double left_66369 = (truthy(({ const Value t153951 = ({ const Value t153947 = self; ({ const Value t153948[] = {Value((a2_66362 - 1.0)), side8_66360}; invoke(t153947, NM(220), SITE(93162), t153948, uint32_t(2)); }); }); truthy(t153951) ? t153951 : Value(equal(({ const Value t153949 = self; ({ const Value t153950[] = {Value((A3_66364 - 6.0)), side8_66360}; invoke(t153949, NM(629), SITE(93163), t153950, uint32_t(2)); }); }), TX(592))); })) ? 99.0 : (num(s2_66359) - A3_66364)); double right3_66370 = (truthy(({ const Value t153956 = ({ const Value t153952 = self; ({ const Value t153953[] = {Value(b_66363), side8_66360}; invoke(t153952, NM(220), SITE(93164), t153953, uint32_t(2)); }); }); truthy(t153956) ? t153956 : Value(equal(({ const Value t153954 = self; ({ const Value t153955[] = {Value((B14_66365 + 6.0)), side8_66360}; invoke(t153954, NM(629), SITE(93165), t153955, uint32_t(2)); }); }), TX(592))); })) ? 99.0 : (B14_66365 - num(s2_66359)));
return made(SHAPE(1602), {Value(A3_66364), Value(B14_66365), Value((less(k_66368, Value(0.4), 0) ? 0.0 : (less(k_66368, Value(0.7), 0) ? 1.0 : (truthy(get(w_66366, NM(654), SITE(93166))) ? 0.0 : 2.0)))), ({ const Value t153957[] = {({ const Value t153958[] = {Value((Jmin(left_66369, right3_66370) / 9.0))}; call(G.clamp4_264, undefined, t153958, uint32_t(1)); })}; call(G.S2_266, undefined, t153957, uint32_t(1)); })});
}
// up 48879
Value w10235(const Call& c) { Globals& G = *now_; (void)c;   const Value l_66389 = c.fn->held_()[0]; const Value A3_66387 = c.fn->held_()[1]; const Value r4_66390 = c.fn->held_()[2]; const Value B14_66388 = c.fn->held_()[3];  Value X_66391 = c[0]; 
return ({ const Value t153979[] = {({ const Value t153980[] = {Value((({ double t153981 = (truthy(l_66389) ? (num(X_66391) - num(A3_66387)) : 99.0); Jmin(t153981, (truthy(r4_66390) ? (num(B14_66388) - num(X_66391)) : 99.0)); }) / 9.0))}; call(G.clamp4_264, undefined, t153980, uint32_t(1)); })}; call(G.S2_266, undefined, t153979, uint32_t(1)); });
}
// grass 49642
Value w10314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66767 = c[0]; Value d_66768 = c[1]; 
if (less(d_66768, Value((G.WALK_1567 + 0.5)), 0)) {
return Value(false);
}
for (Walk t154743(get(self, NM(892), SITE(93711))); t154743.next();) { Value p_66769 = t154743.now();
if ((less(X_66767, add(get(p_66769, NM(60), SITE(93712)), Value(0.2)), 1) && less(X_66767, Value((num(get(p_66769, NM(129), SITE(93713))) - 0.2)), 0))) {
return Value(((equal(get(p_66769, NM(83), SITE(93714)), TX(11806)) && !truthy(({ const Value t154744 = get(p_66769, NM(1933), SITE(93715)); !truthy(t154744) ? t154744 : Value((std::fabs((num(X_66767) - num(get(p_66769, NM(1933), SITE(93716))))) < 0.9)); }))) && (less(d_66768, Value((G.STRIP_1568 - 0.2)), 0) || less(d_66768, Value((G.STRIP_1568 + 1.1)), 1))));
}
}
return Value(false);
}
// function 49773
Value w10335(const Call& c) { Globals& G = *now_; (void)c;   const Value KB_66856 = c.fn->held_()[0];  Value X_66906 = c[0]; 
return ({ Value t155020 = ({ const Value t155019[] = {X_66906}; call(KB_66856, undefined, t155019, uint32_t(1)); }); add(t155020, Value(G.EDGE3_1566)); });
}
// manned 50655
Value w10407(const Call& c) { Globals& G = *now_; (void)c;     Value k_67206 = c[0]; 
return ({ const Value t155429 = ({ const Value t155428 = ({ const Value t155427 = ({ const Value t155425 = G.OPEN4_1658; ({ const Value t155426[] = {k_67206}; invoke(t155425, NM(84), SITE(94138), t155426, uint32_t(1)); }); }); truthy(t155427) ? t155427 : Value(isIn(k_67206, G.RIDER_1660)); }); truthy(t155428) ? t155428 : Value(equal(k_67206, TX(11811))); }); truthy(t155429) ? t155429 : Value(equal(k_67206, TX(2386))); });
}
// horn 51645
Value w10470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t155941 = self; needObject(t155941); Value Q6_67401 = get(t155941, NM(1262), SITE(94556)); Value T6_67402 = get(t155941, NM(807), SITE(94557)); Value A3_67403 = get(Q6_67401, NM(2137), SITE(94558)); Value s2_67404 = get(T6_67402, NM(103), SITE(94559));
(void)({ const double t155942 = Jmin(6.0, num(add(get(self, NM(2262), SITE(94560)), Value(1.0)))); set(self, NM(2262), Value(t155942), SITE(94561)); t155942; });
bool still13_67405 = less(get(self, NM(2262), SITE(94562)), Value(3.4), 1); Value l_67406 = ({ const Value t155945 = ({ const Value t155943 = get(T6_67402, NM(117), SITE(94563)); ({ const Value t155944[] = {Value(function(w10471, "", 1, {s2_67404}, 2))}; invoke(t155943, NM(70), SITE(94564), t155944, uint32_t(1)); }); }); ({ const Value t155946[] = {Value(function(w10472, "", 2, {s2_67404}, 2))}; invoke(t155945, NM(78), SITE(94565), t155946, uint32_t(1)); }); });
Box* n3_67407 = box(Value(0.0));
Value soon2_67408 = Value(function(w10473, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_67407), 0), self}, 2));
if (!still13_67405) {
(void)({ const Value t155947 = self; ({ const Value t155948[] = {Value(false)}; invoke(t155947, NM(751), SITE(94566), t155948, uint32_t(1)); }); });
}
if (still13_67405) {
return Value(0.0);
}
for (Walk t155949(l_67406); t155949.next();) { Value o_67414 = t155949.now();
{
Value c2_67415 = ({ const Value t155950[] = {o_67414}; call(G.classOf_1705, undefined, t155950, uint32_t(1)); }); Value r4_67416 = ({ const Value t155951 = self; invoke(t155951, NM(1391), SITE(94567), nullptr, uint32_t(0)); }); bool truck3_67417 = (equal(c2_67415, TX(770)) || equal(c2_67415, TX(2193)));
if (less(n3_67407->v, Value(2.0), 3)) {
break;
}
if (equal(c2_67415, TX(776))) {
{
(void)({ const double t155952 = 2.4; set(o_67414, NM(822), Value(t155952), SITE(94568)); t155952; });
(n3_67407->v = Value((num(n3_67407->v) + 1.0)));
if (less(r4_67416, get(A3_67403, NM(158), SITE(94569)), 0)) {
(void)({ const Value t155953[] = {o_67414, Value(function(w10474, "", 1, {self}, 2))}; call(soon2_67408, undefined, t155953, uint32_t(2)); });
}
continue;
}
}
if (({ Value t155955 = ({ const Value t155954 = self; invoke(t155954, NM(1391), SITE(94570), nullptr, uint32_t(0)); }); less(t155955, get(A3_67403, NM(399), SITE(94571)), 0); })) {
{
(n3_67407->v = Value((num(n3_67407->v) + 1.0)));
(void)({ const Value t155956[] = {o_67414, Value(function(w10475, "", 1, {}, 2))}; call(soon2_67408, undefined, t155956, uint32_t(2)); });
}
}
if (less(r4_67416, (truck3_67417 ? ({ const Value t155957 = get(A3_67403, NM(1839), SITE(94572)); !t155957.none() ? t155957 : get(A3_67403, NM(158), SITE(94573)); }) : get(A3_67403, NM(158), SITE(94574))), 0)) {
{
(n3_67407->v = Value((num(n3_67407->v) + 1.0)));
(void)({ const Value t155958[] = {o_67414, Value(function(w10476, "", 1, {Value(truck3_67417), A3_67403, self}, 2))}; call(soon2_67408, undefined, t155958, uint32_t(2)); });
}
}
}
}
return n3_67407->v;
}
// function 52885
Value w10602(const Call& c) { (void)c;   const Value w_67952 = c.fn->held_()[0]; const Value T6_67951 = c.fn->held_()[1];  Value s2_67953 = c[0]; 
Value i_67954 = element(({ const Value t157370 = w_67952; ({ const Value t157371[] = {Value((num(s2_67953) - 150.0)), add(s2_67953, Value(150.0)), TX(616)}; invoke(t157370, NM(100), SITE(96045), t157371, uint32_t(3)); }); }), 0.0);
return (truthy(i_67954) ? ({ const Value t157375 = ({ Value t157374 = made(SHAPE(1647), {Value(0.0), Value(1.0)}); element(t157374, element(({ Value t157373 = ({ const Value t157372 = get(T6_67951, NM(507), SITE(96046)); truthy(t157372) ? t157372 : Value(0.0); }); f58(i_67954, t157373, get(w_67952, NM(104), SITE(96047))); }), 0.0)); }); !t157375.none() ? t157375 : Value(2.0); }) : Value(0.0));
}
// function 52941
Value w10607(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_67971 = c.fn->held_()[0]; Box* far8_67972 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_67973 = c[0]; Value i_67974 = c[1]; 
if (({ double t157424 = std::fabs((num(get(q2_67973, NM(103), SITE(96106))) - num(s2_67971))); (t157424 > std::fabs((num(get(({ Value t157423 = get(self, NM(117), SITE(96107)); element(t157423, far8_67972->v); }), NM(103), SITE(96108))) - num(s2_67971)))); })) {
(void)(far8_67972->v = i_67974);
}
return undefined;
}
// room 53159
Value w10622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_68042 = c[0]; 
Value T6_68043 = get(self, NM(807), SITE(96295)); Value q2_68044 = get(T6_68043, NM(707), SITE(96296)); double w_68045 = (num(({ const Value t157595[] = {T6_68043}; call(G.halfOf_1802, undefined, t157595, uint32_t(1)); })) - 0.02); double x_68046 = (-(({ double t157596 = G.LANE3_1794; (t157596 * (num(get(q2_68044, NM(126), SITE(96297))) - 1.0)); }) + 1.9));
double l0_68047 = (((-(num(({ const Value t157597 = T6_68043; ({ const Value t157598[] = {q2_68044}; invoke(t157597, NM(3015), SITE(96298), t157598, uint32_t(1)); }); })) - 30.0)) + w_68045) + 0.12); double h0_68048 = Jmin(0.72, ({ double t157601 = ((30.0 - num(({ const Value t157599 = T6_68043; ({ const Value t157600[] = {q2_68044}; invoke(t157599, NM(3014), SITE(96299), t157600, uint32_t(1)); }); }))) - w_68045); (t157601 + (truthy(get(T6_68043, NM(3029), SITE(96300))) ? 0.0 : 0.5)); }));
if ((less(get(T6_68043, NM(143), SITE(96301)), Value((-0.4)), 0) && !truthy(get(T6_68043, NM(3029), SITE(96302))))) {
(void)(h0_68048 = ({ double t157604 = h0_68048; Jmax(t157604, ((-2.4) * num(({ const Value t157602 = T6_68043; ({ const Value t157603[] = {get(T6_68043, NM(103), SITE(96303)), get(T6_68043, NM(296), SITE(96304))}; invoke(t157602, NM(611), SITE(96305), t157603, uint32_t(2)); }); })))); }));
}
if (truthy(({ const Value t157605 = get(get(T6_68043, NM(1520), SITE(96306)), NM(3030), SITE(96307)); !truthy(t157605) ? t157605 : Value(!equal(get(get(T6_68043, NM(1520), SITE(96308)), NM(152), SITE(96309)), null)); }))) {
(void)(l0_68047 = ({ double t157608 = l0_68047; Jmin(t157608, ((-num(({ double t157607 = ({ double t157606 = G.LANE3_1794; (t157606 * num(get(get(T6_68043, NM(1520), SITE(96310)), NM(753), SITE(96311)))); }); add(Value(t157607), get(q2_68044, NM(1430), SITE(96312))); }))) - 0.1)); }));
}
if (less(get(q2_68044, NM(740), SITE(96313)), Value(0.02), 1)) {
{
if (({ Value t157609 = get(T6_68043, NM(143), SITE(96314)); less(t157609, Value((num(get(q2_68044, NM(126), SITE(96315))) - 0.5)), 0); })) {
(void)(l0_68047 = Jmax(l0_68047, ((x_68046 + w_68045) + 0.1)));
} else {
(void)(h0_68048 = Jmin(h0_68048, ((x_68046 - w_68045) - 0.1)));
}
}
}
Box* lo_68049 = box(Value(l0_68047)); Box* hi_68050 = box(Value(h0_68048));
Value me_68051 = ({ const Value t157610[] = {T6_68043}; call(G.mine2_1791, undefined, t157610, uint32_t(1)); });
for (Walk t157611(get(T6_68043, NM(117), SITE(96316))); t157611.next();) { Value o_68052 = t157611.now();
{
if (truthy(({ const Value t157617 = get(o_68052, NM(757), SITE(96317)); truthy(t157617) ? t157617 : Value(({ double t157616 = std::fabs(({ Value t157612 = get(o_68052, NM(103), SITE(96318)); (num(t157612) - num(get(T6_68043, NM(103), SITE(96319)))); })); (t157616 > ({ double t157615 = (12.0 + (num(get(o_68052, NM(85), SITE(96320))) / 2.0)); (t157615 + (std::fabs(({ Value t157614 = get(T6_68043, NM(296), SITE(96321)); (num(t157614) - ({ Value t157613 = get(o_68052, NM(296), SITE(96322)); (num(t157613) * num(get(o_68052, NM(370), SITE(96323)))); })); })) * num(t_68042))); })); })); }))) {
continue;
}
double u_68053 = ({ Value t157619 = get(T6_68043, NM(296), SITE(96324)); (num(t157619) - ({ Value t157618 = get(o_68052, NM(296), SITE(96325)); (num(t157618) * num(get(o_68052, NM(370), SITE(96326)))); })); });
(void)({ const Value t157620 = f925(T6_68043, o_68052, G.B2_1798); ({ const Value t157621[] = {Value(function(w10623, "", 2, {me_68051, Value(u_68053), t_68042, o_68052, Value(reinterpret_cast<uint64_t>(lo_68049), 0), Value(w_68045), Value(reinterpret_cast<uint64_t>(hi_68050), 0), self}, 2))}; invoke(t157620, NM(21), SITE(96327), t157621, uint32_t(1)); }); });
}
}
if (({ Value t157622 = lo_68049->v; less(t157622, hi_68050->v, 1); })) {
(void)(lo_68049->v = (hi_68050->v = ({ const Value t157623[] = {Value((num(({ Value t157624 = lo_68049->v; add(t157624, hi_68050->v); })) / 2.0)), Value(l0_68047), Value(h0_68048)}; call(G.clamp4_264, undefined, t157623, uint32_t(3)); })));
}
return listed({lo_68049->v, hi_68050->v});
}
// function 53386
Value w10645(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_68191 = c[0]; 
return Value(({ Value t157924 = get(e_68191, NM(779), SITE(96608)); equal(t157924, get(self, NM(807), SITE(96609))); }));
}
// back 54971
Value w10766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68980 = c[0]; Value A3_68981 = c[1]; Value gap3_68982 = c[2]; Value v_68983 = c[3]; 
if (truthy(({ const Value t160235 = ({ const Value t160232 = ({ const Value t160231 = ({ const Value t160230 = ({ const Value t160228 = self; ({ const Value t160229[] = {o_68980}; invoke(t160228, NM(159), SITE(98983), t160229, uint32_t(1)); }); }); truthy(t160230) ? t160230 : Value(less(gap3_68982, Value(1.6), 1)); }); truthy(t160231) ? t160231 : Value(less(gap3_68982, Value((-1.5)), 0)); }); truthy(t160232) ? t160232 : Value(!less(get(A3_68981, NM(158), SITE(98984)), Value(1.5), 1)); }); truthy(t160235) ? t160235 : Value(({ Value t160234 = ({ const Value t160233 = get(o_68980, NM(3085), SITE(98985)); truthy(t160233) ? t160233 : Value(0.0); }); less(t160234, Value(G.BACK2_1830), 3); })); }))) {
return Value(0.0);
}
if (!less(get(o_68980, NM(3085), SITE(98986)), Value(0.0), 1)) {
({ const Value t160236 = get(self, NM(1973), SITE(98987)); const Value t160238 = get(t160236, NM(3069), SITE(98988)); const double t160239 = (num(t160238) + 1.0); set(t160236, NM(3069), Value(t160239), SITE(98989)); t160239; });
}
return Value(({ double t160240 = ((num(v_68983) * 1.15) - 0.3); Jmax(t160240, ((num(gap3_68982) - 1.6) * 2.5)); }));
}
// times 56917
Value w10870(const Call& c) { (void)c;     Value c2_69614 = c[0]; Value k_69615 = c[1]; 
return listed({Value((num(element(c2_69614, 0.0)) * num(k_69615))), Value((num(element(c2_69614, 1.0)) * num(k_69615))), Value((num(element(c2_69614, 2.0)) * num(k_69615)))});
}
// weld 57640
Value w11107(const Call& c) { Globals& G = *now_; (void)c;     Value t_70323 = c[0]; 
return made(SHAPE(1716), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t163707[] = {Value((num(t_70323) * 21.0))}; call(G.sin4_1932, undefined, t163707, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// function 61755
Value w11192(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G23_70649 = c.fn->held_()[0];  Value x_70653 = c[0]; 
return Value((((less(x_70653, Value((num(element(G23_70649, 0.0)) - 0.3)), 0) || less(x_70653, add(element(G23_70649, 1.0), Value(0.3)), 1)) && less(x_70653, add(get(get(self, NM(2444), SITE(102368)), NM(60), SITE(102369)), Value(0.2)), 1)) && less(x_70653, Value((num(get(get(self, NM(2444), SITE(102370)), NM(129), SITE(102371))) - 0.2)), 0)));
}
// function 63104
Value w11278(const Call& c) { Globals& G = *now_; (void)c;   const Value front7_71068 = c.fn->held_()[0]; const Value id_71066 = c.fn->held_()[1]; const Value i_71067 = c.fn->held_()[2];  Value x_71070 = c[0]; 
if (truthy(front7_71068)) {
return ({ const Value t165688 = element(G.AHEAD_2116, id_71066); !t165688.none() ? t165688 : Value(5.35); });
}
if (equal(id_71066, TX(487))) {
{
Value k_71071 = ({ const Value t165689[] = {get(i_71067, NM(623), SITE(103203)), get(i_71067, NM(716), SITE(103204))}; call(G.pumpsOf_1187, undefined, t165689, uint32_t(2)); });
if (!equal(k_71071, TX(1106))) {
return Value((equal(k_71071, TX(179)) ? 6.0 : 5.75));
}
double n3_71072 = 0.0;
while (((n3_71072 < 3.0) && less(x_71070, element(({ Value t165690 = G.THATCH3_2115; element(t165690, (n3_71072 + 1.0)); }), 0.0), 1))) {
(n3_71072 = (n3_71072 + 1.0));
}
const Value t165692 = listOf(({ Value t165691 = G.THATCH3_2115; element(t165691, n3_71072); })); Value a2_71073 = element(t165692, 0.0); Value h4_71074 = element(t165692, 1.0); const Value t165694 = listOf(({ Value t165693 = G.THATCH3_2115; element(t165693, (n3_71072 + 1.0)); })); Value b_71075 = element(t165694, 0.0); Value j_71076 = element(t165694, 1.0);
return Value((num(add(h4_71074, Value(({ double t165696 = ({ double t165695 = (num(j_71076) - num(h4_71074)); (t165695 * (num(x_71070) - num(a2_71073))); }); (t165696 / (num(b_71075) - num(a2_71073))); })))) - 0.08));
}
}
return ({ const Value t165699 = element(G.TOPS2_2113, id_71066); !t165699.none() ? t165699 : (equal(get(i_71067, NM(256), SITE(103207)), TX(608)) ? Value((5.25 + (num(x_71070) * 0.0136))) : ({ const Value t165698 = ({ Value t165697 = G.OWN3_2114; element(t165697, get(i_71067, NM(256), SITE(103205))); }); !t165698.none() ? t165698 : get(G.OWN3_2114, NM(756), SITE(103206)); })); });
}
// others 63238
Value w11293(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(532), SITE(103385))) ? ({ const Value t165918 = get(self, NM(117), SITE(103383)); ({ const Value t165919[] = {Value(function(w11294, "", 1, {}, 2))}; invoke(t165918, NM(70), SITE(103384), t165919, uint32_t(1)); }); }) : Value(array()));
}
// function 64028
static Sleeper g11360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_71393 = c.fn->held_()[0]; Value S44_71394 = c[0]; 
Value a2_71395 = ({ const Value t166916 = S44_71394; ({ const Value t166917[] = {({ Obj* t166918 = object(2); copyInto(t166918, ({ const Value t166919 = S44_71394; ({ const Value t166920[] = {({ const Value t166921 = get(o_71393, NM(425), SITE(104372)); truthy(t166921) ? t166921 : TX(1123); })}; invoke(t166919, NM(425), SITE(104373), t166920, uint32_t(1)); }); })); copyInto(t166918, get(o_71393, NM(256), SITE(104374))); Value{t166918}; }), TX(13)}; invoke(t166916, NM(1138), SITE(104375), t166917, uint32_t(2)); }); });
(void)({ const Value t166922 = get(o_71393, NM(84), SITE(104376)); set(a2_71395, NM(84), t166922, SITE(104377)); t166922; });
bool st6_71396 = !equal(get(o_71393, NM(818), SITE(104378)), Value(false));
(void)(co_await Each{({ const Value t166923 = a2_71395; ({ const Value t166924[] = {get(S44_71394, NM(7), SITE(104379)), get(S44_71394, NM(522), SITE(104380))}; invoke(t166923, NM(1136), SITE(104381), t166924, uint32_t(2)); }); })});
Value t_71397 = ({ const bool t166927 = st6_71396; !t166927 ? Value(t166927) : ({ const Value t166925 = S44_71394; ({ const Value t166926[] = {TX(1501), get(S44_71394, NM(7), SITE(104382)), add(get(S44_71394, NM(522), SITE(104383)), Value(0.05))}; invoke(t166925, NM(411), SITE(104384), t166926, uint32_t(3)); }); }); }); Value h4_71398 = ({ const Value t166928 = S44_71394; ({ const Value t166929[] = {({ const Value t166930 = get(o_71393, NM(488), SITE(104385)); truthy(t166930) ? t166930 : TX(88); }), add(get(S44_71394, NM(7), SITE(104386)), Value(0.8)), Value((num(get(S44_71394, NM(522), SITE(104387))) - 0.08)), made(SHAPE(1768), {Value(0.0)})}; invoke(t166928, NM(411), SITE(104388), t166929, uint32_t(4)); }); });
(void)({ const double t166931 = 1.0; set(a2_71395, NM(370), Value(t166931), SITE(104389)); t166931; });
(void)({ const Value t166933 = ({ const Value t166932 = get(o_71393, NM(361), SITE(104390)); set(a2_71395, NM(361), t166932, SITE(104391)); t166932; }); set(a2_71395, NM(698), t166933, SITE(104392)); t166933; });
Value off3_71399 = ({ const Value t166934 = S44_71394; ({ const Value t166935[] = {get(o_71393, NM(1122), SITE(104393)), a2_71395, ({ const Value t166936 = get(o_71393, NM(1123), SITE(104394)); truthy(t166936) ? t166936 : Value((-12.0)); })}; invoke(t166934, NM(1153), SITE(104395), t166935, uint32_t(3)); }); }); Value more8_71400 = Value(array()); Value T6_71401 = ({ const Value t166937 = S44_71394; ({ const Value t166938[] = {({ const Value t166939 = get(o_71393, NM(123), SITE(104396)); truthy(t166939) ? t166939 : Value(45.0); }), ({ const Value t166940 = get(o_71393, NM(428), SITE(104397)); truthy(t166940) ? t166940 : Value(95.0); })}; invoke(t166937, NM(126), SITE(104398), t166938, uint32_t(2)); }); }); Value t0_71402 = get(S44_71394, NM(174), SITE(104399));
double n3_71403 = 0.0;
while (less(Value((num(get(S44_71394, NM(174), SITE(104400))) - num(t0_71402))), T6_71401, 0)) {
{
(void)(co_await Each{({ const Value t166941 = S44_71394; ({ const Value t166942[] = {({ const Value t166943 = S44_71394; ({ const Value t166944[] = {Value(3.0), Value(9.0)}; invoke(t166943, NM(126), SITE(104401), t166944, uint32_t(2)); }); })}; invoke(t166941, NM(859), SITE(104402), t166942, uint32_t(1)); }); })});
if (truthy(({ const bool t166949 = less(lengthOf(({ const Value t166945 = more8_71400; ({ const Value t166946[] = {Value(function(w11361, "", 1, {}, 2))}; invoke(t166945, NM(70), SITE(104403), t166946, uint32_t(1)); }); }), SITE(104404)), Value(3.0), 0); !t166949 ? Value(t166949) : ({ const Value t166947 = S44_71394; ({ const Value t166948[] = {Value(0.75)}; invoke(t166947, NM(124), SITE(104405), t166948, uint32_t(1)); }); }); }))) {
{
double i_71405 = (n3_71403 = (n3_71403 + 1.0));
(void)({ const Value t166950 = more8_71400; ({ const Value t166951[] = {({ const Value t166952 = S44_71394; ({ const Value t166953[] = {({ const Value t166954 = Value(function(w11362, "", 0, {S44_71394, Value(i_71405), o_71393, h4_71398}, 0)); call(t166954, undefined, nullptr, uint32_t(0)); })}; invoke(t166952, NM(453), SITE(104406), t166953, uint32_t(1)); }); })}; invoke(t166950, NM(2), SITE(104407), t166951, uint32_t(1)); }); });
}
}
}
}
(void)call(off3_71399, undefined, nullptr, uint32_t(0));
(void)({ const double t166955 = 0.0; set(a2_71395, NM(698), Value(t166955), SITE(104408)); t166955; });
(void)({ const Value t166956 = TX(509); set(a2_71395, NM(361), t166956, SITE(104409)); t166956; });
if (truthy(({ const Value t166957 = more8_71400; ({ const Value t166958[] = {Value(function(w11363, "", 1, {}, 2))}; invoke(t166957, NM(73), SITE(104410), t166958, uint32_t(1)); }); }))) {
(void)({ const Value t166959 = S44_71394; ({ const Value t166960[] = {TX(1423), Value((-16.0)), a2_71395}; invoke(t166959, NM(1122), SITE(104411), t166960, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t166961 = a2_71395; ({ const Value t166962[] = {TX(1368), Value(2.4)}; invoke(t166961, NM(1140), SITE(104412), t166962, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166963 = S44_71394; ({ const Value t166964[] = {Value(function(w11364, "", 0, {more8_71400}, 2)), Value(45.0)}; invoke(t166963, NM(1151), SITE(104413), t166964, uint32_t(2)); }); })});
(void)({ const bool t166965 = true; set(h4_71398, NM(1144), Value(t166965), SITE(104414)); t166965; });
if (truthy(t_71397)) {
(void)({ const bool t166966 = true; set(t_71397, NM(1144), Value(t166966), SITE(104415)); t166966; });
}
(void)(co_await Each{({ const Value t166967 = a2_71395; ({ const Value t166968[] = {TX(1238), Value(1.4)}; invoke(t166967, NM(1140), SITE(104416), t166968, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166969 = a2_71395; invoke(t166969, NM(143), SITE(104417), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69027
static Sleeper g11497(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71773 = c[0]; 
Value a2_71774 = ({ const Value t169318 = S44_71773; ({ const Value t169319[] = {({ const Value t169320 = S44_71773; ({ const Value t169321[] = {TX(1123), TX(1346), TX(1367)}; invoke(t169320, NM(1137), SITE(106082), t169321, uint32_t(3)); }); })}; invoke(t169318, NM(1138), SITE(106083), t169319, uint32_t(1)); }); });
(void)({ const Value t169322 = TX(1440); set(a2_71774, NM(84), t169322, SITE(106084)); t169322; });
(void)(co_await Each{({ const Value t169323 = a2_71774; ({ const Value t169324[] = {get(S44_71773, NM(7), SITE(106085)), get(S44_71773, NM(522), SITE(106086)), made(SHAPE(271), {Value(1.0)})}; invoke(t169323, NM(1136), SITE(106087), t169324, uint32_t(3)); }); })});
Value f3_71775 = ({ const Value t169325 = S44_71773; ({ const Value t169326[] = {TX(1570), add(get(S44_71773, NM(7), SITE(106088)), Value(1.0)), get(S44_71773, NM(522), SITE(106089))}; invoke(t169325, NM(411), SITE(106090), t169326, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169327 = a2_71774; ({ const Value t169328[] = {TX(117), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t169327, NM(1140), SITE(106091), t169328, uint32_t(3)); }); })});
(void)({ const Value t169329 = S44_71773; ({ const Value t169330[] = {TX(1441), Value((-24.0)), a2_71774}; invoke(t169329, NM(1122), SITE(106092), t169330, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169331 = a2_71774; ({ const Value t169332[] = {TX(1213), Value(3.0)}; invoke(t169331, NM(1140), SITE(106093), t169332, uint32_t(2)); }); })});
if (truthy(({ const Value t169333 = S44_71773; ({ const Value t169334[] = {Value(0.4)}; invoke(t169333, NM(124), SITE(106094), t169334, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t169335 = a2_71774; ({ const Value t169336[] = {TX(1239), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t169335, NM(1140), SITE(106095), t169336, uint32_t(3)); }); })});
}
(void)({ const Value t169337 = TX(1440); set(a2_71774, NM(84), t169337, SITE(106096)); t169337; });
(void)(co_await Each{({ const Value t169338 = a2_71774; invoke(t169338, NM(143), SITE(106097), nullptr, uint32_t(0)); })});
(void)({ const bool t169339 = true; set(f3_71775, NM(1144), Value(t169339), SITE(106098)); t169339; });
co_return undefined;
}
Value w11497(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11497(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69071
static Sleeper g11501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71784 = c[0]; 
Value s2_71785 = ({ const Value t169410 = S44_71784; ({ const Value t169411[] = {TX(13), TX(9)}; invoke(t169410, NM(1137), SITE(106150), t169411, uint32_t(2)); }); }); Value a2_71786 = ({ const Value t169412 = S44_71784; ({ const Value t169413[] = {({ const Value t169414 = S44_71784; ({ const Value t169415[] = {TX(1372), TX(1346), TX(1123)}; invoke(t169414, NM(1137), SITE(106151), t169415, uint32_t(3)); }); }), s2_71785}; invoke(t169412, NM(1138), SITE(106152), t169413, uint32_t(2)); }); });
(void)({ const Value t169416 = TX(568); set(a2_71786, NM(84), t169416, SITE(106153)); t169416; });
(void)({ const Value t169419 = ({ const Value t169417 = S44_71784; ({ const Value t169418[] = {TX(1315), TX(648), TX(11934)}; invoke(t169417, NM(1137), SITE(106154), t169418, uint32_t(3)); }); }); set(a2_71786, NM(792), t169419, SITE(106155)); t169419; });
(void)(co_await Each{({ const Value t169420 = a2_71786; ({ const Value t169421[] = {get(S44_71784, NM(7), SITE(106156)), get(S44_71784, NM(522), SITE(106157))}; invoke(t169420, NM(1136), SITE(106158), t169421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169422 = a2_71786; ({ const Value t169423[] = {TX(636), Value(6.0), made(SHAPE(182), {TX(636)})}; invoke(t169422, NM(1140), SITE(106159), t169423, uint32_t(3)); }); })});
if (truthy(({ const Value t169424 = S44_71784; ({ const Value t169425[] = {Value(0.3)}; invoke(t169424, NM(124), SITE(106160), t169425, uint32_t(1)); }); }))) {
{
Value c2_71787 = ({ const Value t169426 = S44_71784; ({ const Value t169427[] = {TX(568), add(get(S44_71784, NM(7), SITE(106161)), Value(0.4)), get(S44_71784, NM(522), SITE(106162))}; invoke(t169426, NM(411), SITE(106163), t169427, uint32_t(3)); }); });
(void)({ const Value t169428 = S44_71784; ({ const Value t169429[] = {TX(1442), Value((-18.0)), c2_71787}; invoke(t169428, NM(1122), SITE(106164), t169429, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169430 = a2_71786; ({ const Value t169431[] = {TX(1386), Value(1.6), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169430, NM(1140), SITE(106165), t169431, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169432 = a2_71786; ({ const Value t169433[] = {TX(1239), Value(4.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169432, NM(1140), SITE(106166), t169433, uint32_t(3)); }); })});
(void)({ const bool t169434 = true; set(c2_71787, NM(1144), Value(t169434), SITE(106167)); t169434; });
}
}
(void)(co_await Each{({ const Value t169435 = a2_71786; ({ const Value t169436[] = {Value((equal(s2_71785, TX(13)) ? 1.0 : (-1.0)))}; invoke(t169435, NM(143), SITE(106168), t169436, uint32_t(1)); }); })});
co_return undefined;
}
Value w11501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp8 69762
Value w11510(const Call& c) { (void)c;     Value x_71823 = c[0]; Value t169482 = c[1]; if (t169482.undef()) t169482 = Value(0.0); Value a2_71824 = t169482; Value t169483 = c[2]; if (t169483.undef()) t169483 = Value(1.0); Value b_71825 = t169483; 
return (less(x_71823, a2_71824, 0) ? a2_71824 : (less(x_71823, b_71825, 1) ? b_71825 : x_71823));
}
// flap 69990
Value w11530(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_71906 = c.fn->held_()[0];  Value dt_71919 = c[0]; 
(void)({ const Value t169814 = self; const Value t169816 = get(t169814, NM(1054), SITE(106506)); const Value t169817 = add(t169816, Value(({ double t169821 = ({ double t169820 = ({ double t169818 = (num(dt_71919) * G.TAU20_2217); (t169818 * num(get(q2_71906, NM(2706), SITE(106507)))); }); (t169820 / Jpow(num(({ const Value t169819 = get(self, NM(152), SITE(106508)); truthy(t169819) ? t169819 : Value(1.0); })), 0.5)); }); (t169821 * (less(get(self, NM(714), SITE(106509)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t169814, NM(1054), t169817, SITE(106510)); t169817; });
return undefined;
}
// function 70763
Value w11651(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_72287 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t171062 = listOf(c[0]); Value zb_72307 = element(t171062, 0.0); Value a3_72308 = element(t171062, 1.0); Value b_72309 = element(t171062, 2.0); 
return Value(((less(({ const Value t171063[] = {Value((num(zb_72307) - num(z0_72288->v)))}; call(G.abs8_2214, undefined, t171063, uint32_t(1)); }), Value(1.0), 0) && less(x02_72287->v, a3_72308, 1)) && less(x02_72287->v, b_72309, 0)));
}
// hung 72900
Value w11809(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_2505;
}
// torquecase 72971
Value w11875(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_2484;
}
// read3 73043
Value w11887(const Call& c) { Globals& G = *now_; (void)c;     Value T6_73262 = c[0]; Value x_73263 = c[1]; Value y_73264 = c[2]; 
(void)(x_73263 = Value((({ Value t172964 = x_73263; (num(t172964) * G.N4_2276); }) + 65536.0)));
(void)(y_73264 = Value((({ Value t172965 = y_73264; (num(t172965) * G.N4_2276); }) + 65536.0)));
double i_73265 = double(i32(num(x_73263)) | i32(0.0)); double j_73266 = double(i32(num(y_73264)) | i32(0.0)); double u_73267 = (num(x_73263) - i_73265); double v_73268 = (num(y_73264) - j_73266); double a2_73269 = double(i32(i_73265) & i32(G.NM2_2277)); double b_73270 = double(i32((i_73265 + 1.0)) & i32(G.NM2_2277)); double c2_73271 = ({ double t172966 = double(i32(j_73266) & i32(G.NM2_2277)); (t172966 * G.N4_2276); }); double d_73272 = ({ double t172967 = double(i32((j_73266 + 1.0)) & i32(G.NM2_2277)); (t172967 * G.N4_2276); }); Value p_73273 = element(T6_73262, (c2_73271 + a2_73269)); Value q2_73274 = element(T6_73262, (d_73272 + a2_73269));
Value l_73275 = add(p_73273, Value(((num(element(T6_73262, (c2_73271 + b_73270))) - num(p_73273)) * u_73267)));
return add(l_73275, Value(((num(add(q2_73274, Value(((num(element(T6_73262, (d_73272 + b_73270))) - num(q2_73274)) * u_73267)))) - num(l_73275)) * v_73268)));
}
// kh 73454
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73539 = c[0]; Value seed2_73540 = c[1]; Value ph_73541 = c[2]; 
Value r4_73542 = ({ const Value t173429[] = {seed2_73540, Value(17.0)}; call(G.dice3_2294, undefined, t173429, uint32_t(2)); }); Value P15_73543 = ({ const Value t173430[] = {Value(0.72), Value(0.92)}; call(r4_73542, undefined, t173430, uint32_t(2)); }); Value s2_73544 = ({ const Value t173431[] = {seed2_73540, Value(4.0)}; call(G.hash_268, undefined, t173431, uint32_t(2)); }); Value C7_73545 = Value(array()); double turn8_73546 = (2.7 + (0.2 * std::sin((num(ph_73541) * 0.7))));
{ double i_73547 = (-1.0);
for (; ({ double t173433 = i_73547; (t173433 < ((num(W9_73539) / num(P15_73543)) + 1.0)); }); (i_73547 = (i_73547 + 1.0))) {
(void)({ const Value t173434 = C7_73545; ({ const Value t173435[] = {listed({Value((num(({ double t173437 = (i_73547 + 0.5); add(Value(t173437), ({ const Value t173436[] = {Value((-0.13)), Value(0.13)}; call(r4_73542, undefined, t173436, uint32_t(2)); })); })) * num(P15_73543))), add(Value(0.56), ({ const Value t173438[] = {Value((-0.03)), Value(0.05)}; call(r4_73542, undefined, t173438, uint32_t(2)); })), ({ const Value t173439[] = {Value(0.75), Value(1.12)}; call(r4_73542, undefined, t173439, uint32_t(2)); })})}; invoke(t173434, NM(2), SITE(109057), t173435, uint32_t(1)); }); });
} }
return Value(function(w11915, "", 2, {s2_73544, ph_73541, C7_73545, P15_73543, Value(turn8_73546), W9_73539}, 2));
}
// con 73531
Value w11922(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73657 = c[0]; Value seed2_73658 = c[1]; Value ph_73659 = c[2]; 
Value r4_73660 = ({ const Value t173564[] = {seed2_73658, Value(22.0)}; call(G.dice3_2294, undefined, t173564, uint32_t(2)); }); Value a2_73661 = ({ const Value t173565[] = {Value((-0.13)), Value(0.13)}; call(r4_73660, undefined, t173565, uint32_t(2)); }); Value w_73662 = ({ const Value t173566[] = {Value(0.05), Value(0.13)}; call(r4_73660, undefined, t173566, uint32_t(2)); }); Value s2_73663 = ({ const Value t173567[] = {Value(0.0), Value(9.0)}; call(r4_73660, undefined, t173567, uint32_t(2)); }); Value old3_73664 = ({ const Value t173568[] = {Value(0.3), Value(1.0)}; call(r4_73660, undefined, t173568, uint32_t(2)); });
return Value(function(w11923, "", 2, {W9_73657, a2_73661, s2_73663, w_73662, ph_73659, old3_73664}, 2));
}
// snowman 76518
Value w12103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74617 = c[0]; Value P15_74618 = c[1]; Value r4_74619 = c[2]; Value thumb_74620 = c[3]; 
Value w_74621 = get(c2_74617, NM(290), SITE(111463));
(void)({ const Value t176485 = ({ const Value t176484[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_74618, undefined, t176484, uint32_t(1)); }); set(c2_74617, NM(27), t176485, SITE(111464)); t176485; });
for (Walk t176486(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t176486.next();) { const Value t176487 = listOf(t176486.now()); Value y_74622 = element(t176487, 0.0); Value R6_74623 = element(t176487, 1.0);
{
(void)({ const Value t176488 = c2_74617; invoke(t176488, NM(119), SITE(111465), nullptr, uint32_t(0)); });
(void)({ const Value t176489 = c2_74617; ({ const Value t176490[] = {Value(0.0), y_74622, R6_74623, Value(0.0), Value(G.TAU27_2404)}; invoke(t176489, NM(275), SITE(111466), t176490, uint32_t(5)); }); });
(void)({ const Value t176491 = c2_74617; invoke(t176491, NM(204), SITE(111467), nullptr, uint32_t(0)); });
(void)({ const double t176492 = (num(w_74621) * 0.7); set(c2_74617, NM(290), Value(t176492), SITE(111468)); t176492; });
(void)({ const Value t176493 = c2_74617; invoke(t176493, NM(291), SITE(111469), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176495 = ({ const Value t176494[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_74618, undefined, t176494, uint32_t(1)); }); set(c2_74617, NM(27), t176495, SITE(111470)); t176495; });
(void)({ const Value t176496 = c2_74617; invoke(t176496, NM(119), SITE(111471), nullptr, uint32_t(0)); });
(void)({ const Value t176497 = c2_74617; ({ const Value t176498[] = {Value(0.2), Value(1.74)}; invoke(t176497, NM(326), SITE(111472), t176498, uint32_t(2)); }); });
(void)({ const Value t176499 = c2_74617; ({ const Value t176500[] = {Value(0.52), Value(1.68)}; invoke(t176499, NM(276), SITE(111473), t176500, uint32_t(2)); }); });
(void)({ const Value t176501 = c2_74617; ({ const Value t176502[] = {Value(0.21), Value(1.64)}; invoke(t176501, NM(276), SITE(111474), t176502, uint32_t(2)); }); });
(void)({ const Value t176503 = c2_74617; invoke(t176503, NM(204), SITE(111475), nullptr, uint32_t(0)); });
(void)({ const Value t176505 = ({ const Value t176504[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_74618, undefined, t176504, uint32_t(1)); }); set(c2_74617, NM(27), t176505, SITE(111476)); t176505; });
(void)({ const Value t176506 = c2_74617; invoke(t176506, NM(119), SITE(111477), nullptr, uint32_t(0)); });
(void)({ const Value t176507 = c2_74617; ({ const Value t176508[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_2404)}; invoke(t176507, NM(275), SITE(111478), t176508, uint32_t(5)); }); });
for (Walk t176509(listed({Value(1.05), Value(1.25)})); t176509.next();) { Value y_74624 = t176509.now();
{
(void)({ const Value t176510 = c2_74617; ({ const Value t176511[] = {Value(0.34), y_74624}; invoke(t176510, NM(326), SITE(111479), t176511, uint32_t(2)); }); });
(void)({ const Value t176512 = c2_74617; ({ const Value t176513[] = {Value(0.32), y_74624, Value(0.035), Value(0.0), Value(G.TAU27_2404)}; invoke(t176512, NM(275), SITE(111480), t176513, uint32_t(5)); }); });
}
}
(void)({ const Value t176514 = c2_74617; invoke(t176514, NM(204), SITE(111481), nullptr, uint32_t(0)); });
if (less(r4_74619, Value(0.6), 0)) {
{
(void)({ const Value t176515 = c2_74617; ({ const Value t176516[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t176515, NM(46), SITE(111482), t176516, uint32_t(4)); }); });
(void)({ const Value t176517 = c2_74617; ({ const Value t176518[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t176517, NM(46), SITE(111483), t176518, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t176520 = ({ const Value t176519[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_74618, undefined, t176519, uint32_t(1)); }); set(c2_74617, NM(27), t176520, SITE(111484)); t176520; });
(void)({ const Value t176521 = c2_74617; invoke(t176521, NM(119), SITE(111485), nullptr, uint32_t(0)); });
(void)({ const Value t176522 = c2_74617; ({ const Value t176523[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t176522, NM(275), SITE(111486), t176523, uint32_t(5)); }); });
(void)({ const Value t176524 = c2_74617; invoke(t176524, NM(204), SITE(111487), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176526 = ({ const Value t176525[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_74618, undefined, t176525, uint32_t(1)); }); set(c2_74617, NM(289), t176526, SITE(111488)); t176526; });
(void)({ const double t176527 = Jmax(0.05, num(w_74621)); set(c2_74617, NM(290), Value(t176527), SITE(111489)); t176527; });
(void)({ const Value t176528 = c2_74617; invoke(t176528, NM(119), SITE(111490), nullptr, uint32_t(0)); });
(void)({ const Value t176529 = c2_74617; ({ const Value t176530[] = {Value((-0.3)), Value(1.3)}; invoke(t176529, NM(326), SITE(111491), t176530, uint32_t(2)); }); });
(void)({ const Value t176531 = c2_74617; ({ const Value t176532[] = {Value((-0.75)), Value(1.05)}; invoke(t176531, NM(276), SITE(111492), t176532, uint32_t(2)); }); });
if (truthy(thumb_74620)) {
{
(void)({ const Value t176533 = c2_74617; ({ const Value t176534[] = {Value(0.3), Value(1.28)}; invoke(t176533, NM(326), SITE(111493), t176534, uint32_t(2)); }); });
(void)({ const Value t176535 = c2_74617; ({ const Value t176536[] = {Value(0.8), Value(1.36)}; invoke(t176535, NM(276), SITE(111494), t176536, uint32_t(2)); }); });
(void)({ const Value t176537 = c2_74617; ({ const Value t176538[] = {Value(0.84), Value(1.58)}; invoke(t176537, NM(276), SITE(111495), t176538, uint32_t(2)); }); });
(void)({ const Value t176539 = c2_74617; ({ const Value t176540[] = {Value(0.8), Value(1.36)}; invoke(t176539, NM(326), SITE(111496), t176540, uint32_t(2)); }); });
(void)({ const Value t176541 = c2_74617; ({ const Value t176542[] = {Value(0.96), Value(1.36)}; invoke(t176541, NM(276), SITE(111497), t176542, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t176543 = c2_74617; ({ const Value t176544[] = {Value(0.3), Value(1.28)}; invoke(t176543, NM(326), SITE(111498), t176544, uint32_t(2)); }); });
(void)({ const Value t176545 = c2_74617; ({ const Value t176546[] = {Value(0.72), Value(1.5)}; invoke(t176545, NM(276), SITE(111499), t176546, uint32_t(2)); }); });
}
}
(void)({ const Value t176547 = c2_74617; invoke(t176547, NM(291), SITE(111500), nullptr, uint32_t(0)); });
return undefined;
}
// hitch 76744
Value w12120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74728 = c[0]; Value out10_74729 = c[1]; 
const Value t176830 = K2_74728; needObject(t176830); Value here3_74730 = get(t176830, NM(504), SITE(111790));
if (truthy(({ const bool t176831 = !less(get(here3_74730, NM(2954), SITE(111791)), Value(1.4), 1); t176831 ? Value(t176831) : get(K2_74728, NM(366), SITE(111792)); }))) {
return undefined;
}
double G23_74731 = 5200.0; Value S44_74732 = get(get(self, NM(4), SITE(111793)), NM(516), SITE(111794));
{ Box* i_74733 = box(Value(std::floor(((num(get(K2_74728, NM(613), SITE(111795))) - 5.0) / G23_74731))));
for (bool t176832 = false;; t176832 = true) { if (t176832) { i_74733 = box(i_74733->v); (i_74733->v = Value((num(i_74733->v) + 1.0)));
 } if (!({ Value t176833 = i_74733->v; less(t176833, Value(std::floor((num(add(get(K2_74728, NM(614), SITE(111796)), Value(5.0))) / G23_74731))), 2); })) break;
{
double X_74734 = (num(({ Value t176835 = add(i_74733->v, Value(0.2)); add(t176835, Value((0.6 * num(({ const Value t176834[] = {S44_74732, Value(1340.0), i_74733->v}; call(G.hash_268, undefined, t176834, uint32_t(3)); }))))); })) * G23_74731);
if (((((X_74734 < (num(get(K2_74728, NM(613), SITE(111797))) - 3.0)) || less(Value(X_74734), add(get(K2_74728, NM(614), SITE(111798)), Value(3.0)), 1)) || less(({ const Value t176836[] = {S44_74732, Value(1341.0), i_74733->v}; call(G.hash_268, undefined, t176836, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t176837 = K2_74728; ({ const Value t176838[] = {Value(X_74734), Value(40.0)}; invoke(t176837, NM(530), SITE(111799), t176838, uint32_t(2)); }); })))) {
continue;
}
Value z_74735 = add(get(K2_74728, NM(1601), SITE(111800)), Value(1.6));
(void)({ const Value t176839 = out10_74729; ({ const Value t176840[] = {listed({z_74735, Value(function(w12121, "", 0, {K2_74728, z_74735, here3_74730, Value(X_74734), S44_74732, Value(reinterpret_cast<uint64_t>(i_74733), 0), self}, 2))})}; invoke(t176839, NM(2), SITE(111801), t176840, uint32_t(1)); }); });
}
} }
return undefined;
}
// held 77091
Value w12150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74943 = c[0]; Value x_74944 = c[1]; Value y_74945 = c[2]; Value m3_74946 = c[3]; Value o_74947 = c[4]; 
(void)({ const Value t177299 = get(self, NM(110), SITE(112193)); ({ const Value t177300[] = {K2_74943, x_74944, y_74945, m3_74946, o_74947}; invoke(t177299, NM(1576), SITE(112194), t177300, uint32_t(5)); }); });
return undefined;
}
// puddles 77283
Value w12171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75107 = c[0]; Value R6_75108 = c[1]; 
const Value t177607 = K2_75107; needObject(t177607); Value c2_75109 = get(t177607, NM(186), SITE(112452)); Value css12_75110 = get(t177607, NM(479), SITE(112453)); Value mixc18_75111 = get(t177607, NM(480), SITE(112454)); Value L5_75112 = get(t177607, NM(207), SITE(112455)); Value here3_75113 = get(t177607, NM(504), SITE(112456)); Value PX_75114 = get(t177607, NM(523), SITE(112457)); Value PY_75115 = get(t177607, NM(524), SITE(112458)); Value world_75116 = get(t177607, NM(515), SITE(112459)); Value f3_75117 = get(t177607, NM(116), SITE(112460)); Value dz_75118 = get(t177607, NM(517), SITE(112461)); Value WHITE36_75119 = get(t177607, NM(1234), SITE(112462)); Value smear_75120 = get(t177607, NM(618), SITE(112463)); Value time_75121 = get(t177607, NM(507), SITE(112464)); Value W9_75122 = get(self, NM(1013), SITE(112465)); Value g_75123 = get(W9_75122, NM(611), SITE(112466));
Value l_75124 = ({ const Value t177608 = W9_75122; ({ const Value t177609[] = {Value((num(get(K2_75107, NM(613), SITE(112467))) - 6.0)), add(get(K2_75107, NM(614), SITE(112468)), Value(6.0))}; invoke(t177608, NM(1978), SITE(112469), t177609, uint32_t(2)); }); });
if ((less(get(g_75123, NM(769), SITE(112470)), Value(0.6), 0) || less(get(here3_75113, NM(1393), SITE(112471)), Value(0.7), 1))) {
return undefined;
}
Value sky3_75125 = ({ const Value t177610[] = {({ const Value t177611[] = {get(L5_75112, NM(506), SITE(112472)), get(L5_75112, NM(13), SITE(112473)), Value(0.25)}; call(mixc18_75111, undefined, t177611, uint32_t(3)); }), WHITE36_75119, Value((0.22 * num(get(L5_75112, NM(502), SITE(112474)))))}; call(mixc18_75111, undefined, t177610, uint32_t(3)); }); double i0_75126 = (std::floor((num(get(K2_75107, NM(613), SITE(112475))) / 26.0)) - 1.0); double i1_75127 = std::ceil((num(get(K2_75107, NM(614), SITE(112476))) / 26.0)); Value rim4_75128 = Value(array()); Value fill_75129 = Value(array()); Value land3_75130 = Value(array());
{ double i_75133 = i0_75126;
for (; (i_75133 <= i1_75127); (i_75133 = (i_75133 + 1.0))) {
{
double a2_75134 = ({ double t177614 = (i_75133 * 26.0); (t177614 + (20.0 * num(({ const Value t177613[] = {get(world_75116, NM(516), SITE(112477)), Value(2102.0), Value(i_75133)}; call(G.hash_268, undefined, t177613, uint32_t(3)); })))); });
if (less(get(g_75123, NM(769), SITE(112478)), Value(5.0), 1)) {
for (Walk t177615(listed({Value(0.0), Value(1.0)})); t177615.next();) { Value e_75135 = t177615.now();
{
double Z7_75136 = (38.0 + (46.0 * num(({ const Value t177616[] = {get(world_75116, NM(516), SITE(112479)), add(Value(2105.0), e_75135), Value(i_75133)}; call(G.hash_268, undefined, t177616, uint32_t(3)); })))); double X_75137 = (a2_75134 + (40.0 * num(({ const Value t177617[] = {get(world_75116, NM(516), SITE(112480)), add(Value(2107.0), e_75135), Value(i_75133)}; call(G.hash_268, undefined, t177617, uint32_t(3)); })))); double M7_75138 = (num(f3_75117) / num(add(Value(Z7_75136), dz_75118))); Value xx_75139 = ({ const Value t177618[] = {Value(X_75137), Value(Z7_75136)}; call(PX_75114, undefined, t177618, uint32_t(2)); }); Value yy_75140 = ((Z7_75136 < 52.0) ? add(({ const Value t177619[] = {({ const Value t177620 = world_75116; ({ const Value t177621[] = {Value(X_75137)}; invoke(t177620, NM(42), SITE(112481), t177621, uint32_t(1)); }); }), Value(Z7_75136)}; call(PY_75115, undefined, t177619, uint32_t(2)); }), Value(1.0)) : add(({ const Value t177622[] = {({ const Value t177623 = get(K2_75107, NM(104), SITE(112482)); ({ const Value t177624[] = {Value(X_75137), Value(Z7_75136)}; invoke(t177623, NM(81), SITE(112483), t177624, uint32_t(2)); }); }), Value(Z7_75136)}; call(PY_75115, undefined, t177622, uint32_t(2)); }), Value(2.0)));
if (less(Value(Z7_75136), add(get(R6_75108, NM(1601), SITE(112484)), Value(2.0)), 1)) {
(void)({ const Value t177625 = land3_75130; ({ const Value t177626[] = {listed({xx_75139, yy_75140, Value(({ double t177629 = ((2.0 + (6.0 * num(({ const Value t177627[] = {get(world_75116, NM(516), SITE(112485)), Value(2109.0), Value(i_75133)}; call(G.hash_268, undefined, t177627, uint32_t(3)); })))) * M7_75138); (t177629 * num(({ const Value t177628[] = {get(g_75123, NM(769), SITE(112486)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t177628, uint32_t(3)); }))); })), Value(Jmax(0.8, ((((5.5 * M7_75138) * M7_75138) / 14.0) * 0.1))), Value(0.0)})}; invoke(t177625, NM(2), SITE(112487), t177626, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t177630(l_75124); t177630.next();) { Value o_75141 = t177630.now();
{ double j_75142 = 0.0;
for (; (j_75142 < 16.0); (void)(j_75142 = (j_75142 + 4.0))) {
{
Value bx4_75143 = ({ Value t177632 = get(o_75141, NM(129), SITE(112488)); element(t177632, j_75142); }); Value by3_75144 = ({ Value t177633 = get(o_75141, NM(129), SITE(112489)); element(t177633, (j_75142 + 1.0)); }); Value rx_75145 = ({ Value t177634 = get(o_75141, NM(129), SITE(112490)); element(t177634, (j_75142 + 2.0)); }); Value ry_75146 = ({ Value t177635 = get(o_75141, NM(129), SITE(112491)); element(t177635, (j_75142 + 3.0)); }); double z_75147 = (({ double t177636 = G.OURS_289; (t177636 - num(get(o_75141, NM(7), SITE(112492)))); }) - num(bx4_75143)); double m3_75148 = (num(f3_75117) / num(add(Value(z_75147), dz_75118))); double a2_75149 = (num(add(get(o_75141, NM(103), SITE(112493)), by3_75144)) - num(ry_75146)); Value b_75150 = add(add(get(o_75141, NM(103), SITE(112494)), by3_75144), ry_75146); Value h4_75151 = ({ const Value t177637 = world_75116; ({ const Value t177638[] = {add(get(o_75141, NM(103), SITE(112495)), by3_75144)}; invoke(t177637, NM(42), SITE(112496), t177638, uint32_t(1)); }); });
if ((less(b_75150, get(K2_75107, NM(613), SITE(112497)), 0) || less(Value(a2_75149), get(K2_75107, NM(614), SITE(112498)), 1))) {
continue;
}
(void)({ const Value t177639 = fill_75129; ({ const Value t177640[] = {listed({({ const Value t177641[] = {add(get(o_75141, NM(103), SITE(112499)), by3_75144), Value(z_75147)}; call(PX_75114, undefined, t177641, uint32_t(2)); }), ({ const Value t177642[] = {h4_75151, Value(z_75147)}; call(PY_75115, undefined, t177642, uint32_t(2)); }), Value((num(ry_75146) * m3_75148)), Value(({ double t177646 = (truthy(j_75142) ? 0.8 : 1.5); Jmax(t177646, (0.5 * std::fabs(({ Value t177645 = ({ const Value t177643[] = {h4_75151, Value((z_75147 - num(rx_75145)))}; call(PY_75115, undefined, t177643, uint32_t(2)); }); (num(t177645) - num(({ const Value t177644[] = {h4_75151, add(Value(z_75147), rx_75145)}; call(PY_75115, undefined, t177644, uint32_t(2)); }))); })))); })), Value(std::atan(({ double t177652 = ({ Value t177651 = ({ const Value t177647 = world_75116; ({ const Value t177648[] = {b_75150}; invoke(t177647, NM(42), SITE(112500), t177648, uint32_t(1)); }); }); (num(t177651) - num(({ const Value t177649 = world_75116; ({ const Value t177650[] = {Value(a2_75149)}; invoke(t177649, NM(42), SITE(112501), t177650, uint32_t(1)); }); }))); }); (t177652 / (num(b_75150) - a2_75149)); }))), Value(({ double t177653 = (num(get(o_75141, NM(532), SITE(112502))) * 4.0); (t177653 + (j_75142 / 4.0)); }))})}; invoke(t177639, NM(2), SITE(112503), t177640, uint32_t(1)); }); });
}
} }
}

(void)({ rim4_75128; undefined; });
if (truthy(lengthOf(land3_75130, SITE(112504)))) {
{
(void)f12172(land3_75130, undefined, c2_75109);
(void)({ const Value t177656 = ({ const Value t177654[] = {({ const Value t177655[] = {sky3_75125, get(L5_75112, NM(104), SITE(112505)), Value(0.22)}; call(mixc18_75111, undefined, t177655, uint32_t(3)); }), Value(0.42)}; call(css12_75110, undefined, t177654, uint32_t(2)); }); set(c2_75109, NM(27), t177656, SITE(112506)); t177656; });
(void)({ const Value t177657 = c2_75109; invoke(t177657, NM(204), SITE(112507), nullptr, uint32_t(0)); });
}
}
if (!truthy(lengthOf(fill_75129, SITE(112508)))) {
return undefined;
}
double blur3_75132 = (1.0 / (1.0 + (num(smear_75120) * 0.25)));
(void)f12172(fill_75129, Value(true), c2_75109);
(void)({ const Value t177659 = ({ const Value t177658[] = {sky3_75125, Value((0.5 + (0.22 * blur3_75132)))}; call(css12_75110, undefined, t177658, uint32_t(2)); }); set(c2_75109, NM(27), t177659, SITE(112509)); t177659; });
(void)({ const Value t177660 = c2_75109; invoke(t177660, NM(204), SITE(112510), nullptr, uint32_t(0)); });
(void)({ const Value t177661 = c2_75109; invoke(t177661, NM(119), SITE(112511), nullptr, uint32_t(0)); });
for (Walk t177662(fill_75129); t177662.next();) { const Value t177663 = listOf(t177662.now()); Value x_75161 = element(t177663, 0.0); Value y_75162 = element(t177663, 1.0); Value rx_75163 = element(t177663, 2.0); Value ry_75164 = element(t177663, 3.0);
{
(void)({ const Value t177664 = c2_75109; ({ const Value t177665[] = {Value((num(x_75161) - (num(rx_75163) * 0.7))), Value((num(y_75162) - (num(ry_75164) * 0.35)))}; invoke(t177664, NM(326), SITE(112512), t177665, uint32_t(2)); }); });
(void)({ const Value t177666 = c2_75109; ({ const Value t177667[] = {x_75161, Value((num(y_75162) - (num(ry_75164) * 0.75))), add(x_75161, Value((num(rx_75163) * 0.55))), Value((num(y_75162) - (num(ry_75164) * 0.4)))}; invoke(t177666, NM(327), SITE(112513), t177667, uint32_t(4)); }); });
}
}
(void)({ const Value t177670 = ({ const Value t177668[] = {({ const Value t177669[] = {sky3_75125, WHITE36_75119, Value(0.5)}; call(mixc18_75111, undefined, t177669, uint32_t(3)); }), Value((0.45 * blur3_75132))}; call(css12_75110, undefined, t177668, uint32_t(2)); }); set(c2_75109, NM(289), t177670, SITE(112514)); t177670; });
(void)({ const double t177671 = 0.7; set(c2_75109, NM(290), Value(t177671), SITE(112515)); t177671; });
(void)({ const Value t177672 = c2_75109; invoke(t177672, NM(291), SITE(112516), nullptr, uint32_t(0)); });
if ((less(get(here3_75113, NM(542), SITE(112517)), Value(0.05), 1) && less(smear_75120, Value(1.6), 0))) {
{
(void)({ const Value t177673 = c2_75109; invoke(t177673, NM(119), SITE(112518), nullptr, uint32_t(0)); });
for (Walk t177674(fill_75129); t177674.next();) { const Value t177675 = listOf(t177674.now()); Value x_75165 = element(t177675, 0.0); Value y_75166 = element(t177675, 1.0); Value rx_75167 = element(t177675, 2.0); Value ry_75168 = element(t177675, 3.0); Value i_75169 = element(t177675, 5.0);
{ double e_75170 = 0.0;
for (; (e_75170 < 3.0); (e_75170 = (e_75170 + 1.0))) {
{
Value u_75171 = ({ double t177678 = (num(time_75121) * 1.7); add(Value(t177678), ({ const Value t177677[] = {i_75169, Value(e_75170)}; call(G.hash_268, undefined, t177677, uint32_t(2)); })); }); double n3_75172 = std::floor(num(u_75171)); double q2_75173 = (num(u_75171) - n3_75172); Value X_75174 = add(x_75165, Value(({ double t177680 = (num(rx_75167) * 1.4); (t177680 * (num(({ const Value t177679[] = {i_75169, Value(e_75170), Value(n3_75172)}; call(G.hash_268, undefined, t177679, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t177681 = c2_75109; ({ const Value t177682[] = {add(X_75174, Value(((num(ry_75168) * 1.8) * q2_75173))), y_75166}; invoke(t177681, NM(326), SITE(112519), t177682, uint32_t(2)); }); });
(void)({ const Value t177683 = c2_75109; ({ const Value t177684[] = {X_75174, y_75166, Value((((num(ry_75168) * 1.8) * q2_75173) + 0.3)), Value((((num(ry_75168) * 0.6) * q2_75173) + 0.15)), Value(0.0), Value(0.0), Value(G.TAU28_2413)}; invoke(t177683, NM(324), SITE(112520), t177684, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t177686 = ({ const Value t177685[] = {WHITE36_75119, Value(0.35)}; call(css12_75110, undefined, t177685, uint32_t(2)); }); set(c2_75109, NM(289), t177686, SITE(112521)); t177686; });
(void)({ const double t177687 = 0.6; set(c2_75109, NM(290), Value(t177687), SITE(112522)); t177687; });
(void)({ const Value t177688 = c2_75109; invoke(t177688, NM(291), SITE(112523), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// car 78027
Value w12224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75833 = c[0]; Value a2_75834 = c[1]; Value b_75835 = c[2]; Value s2_75836 = c[3]; Value t178759 = c[4]; if (t178759.undef()) t178759 = Value(object()); Value o_75837 = t178759; 
Value x_75838 = get(self, NM(7), SITE(113409));
(void)({ const Value t178760 = x_75838; invoke(t178760, NM(35), SITE(113410), nullptr, uint32_t(0)); });
(void)({ const Value t178761 = x_75838; ({ const Value t178762[] = {a2_75834, b_75835}; invoke(t178761, NM(187), SITE(113411), t178762, uint32_t(2)); }); });
(void)({ const Value t178763 = x_75838; ({ const Value t178764[] = {Value((1.0 / num(get(self, NM(152), SITE(113412))))), Value(((-1.0) / num(get(self, NM(152), SITE(113413)))))}; invoke(t178763, NM(188), SITE(113414), t178764, uint32_t(2)); }); });
(void)({ double t178768 = (num(get(self, NM(152), SITE(113415))) * num(s2_75836)); f301(x_75838, i_75833, Value(0.0), Value(0.0), Value(t178768), ({ Obj* t178765 = object(3); t178765->put(NM(362), Value(false)); copyInto(t178765, o_75837); copyInto(t178765, (({ Value t178767 = get(o_75837, NM(1232), SITE(113417)); !equal(t178767, ({ 0.0; undefined; })); }) ? made(SHAPE(1871), {({ const Value t178766[] = {i_75833, get(o_75837, NM(1232), SITE(113416))}; call(G.paintOf_378, undefined, t178766, uint32_t(2)); })}) : Value(object()))); Value{t178765}; })); });
(void)({ const Value t178769 = x_75838; invoke(t178769, NM(40), SITE(113418), nullptr, uint32_t(0)); });
return undefined;
}
// jacket 78524
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value p_76011 = c[0]; 
(void)({ const Value t179378 = p_76011; ({ const Value t179379[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL4_2430}; invoke(t179378, NM(171), SITE(113748), t179379, uint32_t(4)); }); });
(void)({ const Value t179380 = p_76011; ({ const Value t179381[] = {TX(12169), ({ const Value t179382 = p_76011; ({ const Value t179383[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(12170)}), listed({Value(0.5), TX(12171)}), listed({Value(1.0), TX(12172)})}; invoke(t179382, NM(127), SITE(113749), t179383, uint32_t(7)); }); })}; invoke(t179380, NM(473), SITE(113750), t179381, uint32_t(2)); }); });
(void)({ const Value t179384 = p_76011; ({ const Value t179385[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(12173), Value(0.012)}; invoke(t179384, NM(117), SITE(113751), t179385, uint32_t(3)); }); });
(void)({ const Value t179386 = p_76011; ({ const Value t179387[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2644)}; invoke(t179386, NM(61), SITE(113752), t179387, uint32_t(5)); }); });
(void)({ const Value t179388 = p_76011; ({ const Value t179389[] = {TX(12174), Value((-0.1)), Value(0.508), Value(0.034), TX(4135)}; invoke(t179388, NM(174), SITE(113753), t179389, uint32_t(5)); }); });
(void)({ const Value t179390 = p_76011; ({ const Value t179391[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(12175), Value(0.01)}; invoke(t179390, NM(117), SITE(113754), t179391, uint32_t(3)); }); });
(void)({ const Value t179392 = p_76011; ({ const Value t179393[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(12175), Value(0.01)}; invoke(t179392, NM(117), SITE(113755), t179393, uint32_t(3)); }); });
return undefined;
}
// function 78545
Value w12276(const Call& c) { (void)c;   const Value p_76022 = c.fn->held_()[0]; const Value l_76025 = c.fn->held_()[1];  Value q2_76026 = c[0]; Value n3_76027 = c[1]; 
return ({ const Value t179425 = p_76022; ({ const Value t179426[] = {q2_76026, Value(0.21), Value(({ double t179427 = (less(lengthOf(l_76025, SITE(113771)), Value(1.0), 1) ? 0.135 : 0.09); (t179427 - (num(n3_76027) * 0.085)); })), Value(((less(lengthOf(l_76025, SITE(113772)), Value(1.0), 1) || less(lengthOf(q2_76026, SITE(113773)), Value(5.0), 1)) ? 0.075 : 0.1)), TX(4310)}; invoke(t179425, NM(174), SITE(113774), t179426, uint32_t(5)); }); });
}
// function 78904
Value w12334(const Call& c) { Globals& G = *now_; (void)c;   const Value o_76174 = c.fn->held_()[0];  Value p3_76176 = c[0]; 
return ({ const Value t179789[] = {p3_76176, o_76174}; call(G.hung_2505, undefined, t179789, uint32_t(2)); });
}
// r4 79231
Value f12381(double e_76339, Value s2_76332) { Globals& G = *now_; 
return ({ const Value t180095[] = {s2_76332, Value(e_76339)}; call(G.hash_268, undefined, t180095, uint32_t(2)); });
}
// due2 79764
double f12403(double i_76444, Value e_76440, Value rnd5_76438) { 
double n3_76445 = 0.0;
while (less(element(e_76440, i_76444), Value(0.0), 1)) {
{
(void)({ const Value t180253 = e_76440; const Value t180254 = Value(i_76444); const Value t180255 = element(t180253, t180254); const double t180256 = (num(t180255) - (0.2 - (0.82 * std::log((1.0 - (0.985 * num(call(rnd5_76438, undefined, nullptr, uint32_t(0))))))))); put(t180253, t180254, Value(t180256)); t180256; });
(n3_76445 = (n3_76445 + 1.0));
}
}
return Jmin(n3_76445, 8.0);
}
// soil 79937
Value w12420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76596 = c[0]; Value s2_76597 = c[1]; 
const Value t180632 = K2_76596; needObject(t180632); Value L5_76598 = get(t180632, NM(207), SITE(114489)); Value mixc18_76599 = get(t180632, NM(480), SITE(114490)); Value world_76600 = get(t180632, NM(515), SITE(114491)); Value S44_76601 = ({ const Value t180636 = ({ Value t180634; t180634 = ({ const Value t180635 = get(world_76600, NM(1903), SITE(114492)); if (t180635.none()) goto L180633; get(t180635, NM(93), SITE(114493)); }); L180633: t180634; }); !truthy(t180636) ? t180636 : get(world_76600, NM(1903), SITE(114494)); }); Value c2_76602 = ({ const Value t180637[] = {({ const Value t180638[] = {({ const Value t180639 = L5_76598; ({ const Value t180640[] = {(truthy(S44_76601) ? get(S44_76601, NM(168), SITE(114495)) : ({ const Value t180641[] = {get(world_76600, NM(104), SITE(114496)), ({ const Value t180642 = world_76600; ({ const Value t180643[] = {s2_76597}; invoke(t180642, NM(665), SITE(114497), t180643, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t180641, uint32_t(2)); }))}; invoke(t180639, NM(193), SITE(114498), t180640, uint32_t(1)); }); }), get(L5_76598, NM(104), SITE(114499)), Value((0.15 * num(get(L5_76598, NM(65), SITE(114500)))))}; call(mixc18_76599, undefined, t180638, uint32_t(3)); }), ({ const Value t180644[] = {get(L5_76598, NM(506), SITE(114501)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L5_76598, NM(502), SITE(114502)))))}; call(mixc18_76599, undefined, t180644, uint32_t(3)); }), Value((0.32 + (equal(({ Value t180646; t180646 = ({ const Value t180647 = S44_76601; if (t180647.none()) goto L180645; get(t180647, NM(724), SITE(114504)); }); L180645: t180646; }), TX(2607)) ? (0.3 * num(get(L5_76598, NM(502), SITE(114503)))) : 0.0)))}; call(mixc18_76599, undefined, t180637, uint32_t(3)); });
return (truthy(S44_76601) ? ({ const Value t180648[] = {c2_76602, ({ const Value t180649 = get(S44_76601, NM(168), SITE(114505)); ({ const Value t180650[] = {Value(function(w12421, "", 1, {}, 2))}; invoke(t180649, NM(16), SITE(114506), t180650, uint32_t(1)); }); }), Value((0.85 * num(get(L5_76598, NM(65), SITE(114507)))))}; call(mixc18_76599, undefined, t180648, uint32_t(3)); }) : c2_76602);
}
// engadinvillage 87705
Value w12611(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77799 = c[0]; Value i_77800 = c[1]; Value T6_77801 = c[2]; 
Value g_77802 = ({ const Value t183249 = K2_77799; ({ const Value t183250[] = {Value(0.7), get(T6_77801, NM(302), SITE(116064))}; invoke(t183249, NM(34), SITE(116065), t183250, uint32_t(2)); }); }); Value P15_77803 = f419(K2_77799, T6_77801, made(SHAPE(965), {g_77802})); double n3_77804 = (8.0 + double(i32((num(({ const Value t183251 = T6_77801; ({ const Value t183252[] = {Value(1.0)}; invoke(t183251, NM(61), SITE(116066), t183252, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77805 = 1.0;
for (; (q2_77805 >= 0.0); (q2_77805 = (q2_77805 - 1.0))) {
{
if (!truthy(q2_77805)) {
{
double a2_77806 = (10.0 * (num(({ const Value t183254 = T6_77801; ({ const Value t183255[] = {Value(6.0)}; invoke(t183254, NM(61), SITE(116067), t183255, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t183256 = P15_77803; ({ const Value t183257[] = {Value((a2_77806 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t183256, NM(282), SITE(116068), t183257, uint32_t(8)); }); });
(void)({ const Value t183258 = P15_77803; ({ const Value t183259[] = {Value((a2_77806 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_77800, NM(516), SITE(116069)), Value(90.0)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t183258, NM(495), SITE(116070), t183259, uint32_t(10)); }); });
(void)({ const Value t183260[] = {P15_77803, Value(a2_77806), Value(2.0), Value(24.0), Value(5.0), get(i_77800, NM(516), SITE(116071)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_2730, undefined, t183260, uint32_t(8)); });
}
}
{ double e_77807 = 0.0;
for (; ({ double t183262 = e_77807; (t183262 < (n3_77804 - q2_77805)); }); (e_77807 = (e_77807 + 1.0))) {
{
double a2_77808 = ({ double t183267 = ({ double t183266 = ((e_77807 - (n3_77804 / 2.0)) * 17.0); (t183266 + (6.0 * num(({ const Value t183263 = T6_77801; ({ const Value t183264[] = {Value(2.0), Value(({ double t183265 = e_77807; (t183265 + (q2_77805 * 20.0)); }))}; invoke(t183263, NM(61), SITE(116072), t183264, uint32_t(2)); }); })))); }); (t183267 + (q2_77805 * 8.0)); }); double w_77809 = (13.0 + (4.0 * num(({ const Value t183268 = T6_77801; ({ const Value t183269[] = {Value(3.0), Value(({ double t183270 = e_77807; (t183270 + (q2_77805 * 9.0)); }))}; invoke(t183268, NM(61), SITE(116073), t183269, uint32_t(2)); }); })))); double h4_77810 = (8.0 + (2.6 * num(({ const Value t183271 = T6_77801; ({ const Value t183272[] = {Value(4.0), Value(({ double t183273 = e_77807; (t183273 + (q2_77805 * 7.0)); }))}; invoke(t183271, NM(61), SITE(116074), t183272, uint32_t(2)); }); })))); Value wall6_77811 = ({ Value t183277 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t183277, double(i32((num(({ const Value t183274 = T6_77801; ({ const Value t183275[] = {Value(5.0), Value(({ double t183276 = e_77807; (t183276 + (q2_77805 * 5.0)); }))}; invoke(t183274, NM(61), SITE(116075), t183275, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t183278 = P15_77803; ({ const Value t183279[] = {listed({listed({Value(a2_77808), Value(((q2_77805 * 4.0) - 1.0))}), listed({Value(a2_77808), Value(((q2_77805 * 4.0) + h4_77810))}), listed({Value((a2_77808 + (w_77809 / 2.0))), Value((((q2_77805 * 4.0) + h4_77810) + (w_77809 * 0.2)))}), listed({Value((a2_77808 + w_77809)), Value(((q2_77805 * 4.0) + h4_77810))}), listed({Value((a2_77808 + w_77809)), Value(((q2_77805 * 4.0) - 1.0))})}), wall6_77811}; invoke(t183278, NM(487), SITE(116076), t183279, uint32_t(2)); }); });
(void)({ const Value t183280 = P15_77803; ({ const Value t183281[] = {listed({listed({Value((a2_77808 - 0.8)), Value((((q2_77805 * 4.0) + h4_77810) - 0.4))}), listed({Value((a2_77808 + (w_77809 / 2.0))), Value(((((q2_77805 * 4.0) + h4_77810) + (w_77809 * 0.2)) + 0.4))}), listed({Value(((a2_77808 + w_77809) + 0.8)), Value((((q2_77805 * 4.0) + h4_77810) - 0.4))}), listed({Value((a2_77808 + (w_77809 / 2.0))), Value(((((q2_77805 * 4.0) + h4_77810) + (w_77809 * 0.2)) - 0.5))})}), ({ const Value t183282 = P15_77803; ({ const Value t183283[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t183282, NM(491), SITE(116077), t183283, uint32_t(1)); }); })}; invoke(t183280, NM(487), SITE(116078), t183281, uint32_t(2)); }); });
(void)({ const Value t183284 = P15_77803; ({ const Value t183285[] = {Value((a2_77808 + 2.0)), Value(((q2_77805 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_77809 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t183287 = ({ Value t183286 = get(i_77800, NM(516), SITE(116079)); add(t183286, Value(e_77807)); }); add(t183287, Value((q2_77805 * 30.0))); })}; invoke(t183284, NM(495), SITE(116080), t183285, uint32_t(9)); }); });
if (!truthy(q2_77805)) {
(void)({ const Value t183288 = P15_77803; ({ const Value t183289[] = {listed({listed({Value(((a2_77808 + (w_77809 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_77808 + (w_77809 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_77808 + (w_77809 * 0.33))), Value(2.4)}), listed({Value(((a2_77808 + (w_77809 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_77808 + (w_77809 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t183288, NM(487), SITE(116081), t183289, uint32_t(3)); }); });
}
if (less(get(P15_77803, NM(302), SITE(116082)), Value(1.4), 1)) {
(void)({ const Value t183290 = P15_77803; ({ const Value t183291[] = {listed({listed({listed({Value((a2_77808 + 0.5)), Value((q2_77805 * 4.0))}), listed({Value((a2_77808 + 0.5)), Value((((q2_77805 * 4.0) + h4_77810) - 0.4))})}), listed({listed({Value(((a2_77808 + w_77809) - 0.5)), Value((q2_77805 * 4.0))}), listed({Value(((a2_77808 + w_77809) - 0.5)), Value((((q2_77805 * 4.0) + h4_77810) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t183290, NM(210), SITE(116083), t183291, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// h4 88213
Value f12665(double n3_78110, Value sd_78107) { Globals& G = *now_; 
return ({ const Value t184202[] = {sd_78107, Value(n3_78110)}; call(G.hash_268, undefined, t184202, uint32_t(2)); });
}
// wrestling 89296
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78655 = c[0]; Value q2_78656 = c[1]; Value T6_78657 = c[2]; 
if (!truthy(({ const Value t185218[] = {K2_78655}; call(G.out4_2813, undefined, t185218, uint32_t(1)); }))) {
return undefined;
}
Value P15_78658 = f419(K2_78655, T6_78657, undefined);
(void)({ const Value t185219 = P15_78658; ({ const Value t185220[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t185219, NM(490), SITE(117318), t185220, uint32_t(5)); }); });
{ double e_78660 = 0.0;
for (; (e_78660 < 9.0); (e_78660 = (e_78660 + 1.0))) {
(void)({ const Value t185222[] = {K2_78655, q2_78656, Value(({ double t185223 = ((-8.0) + (e_78660 * 0.8)); (t185223 + ((e_78660 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1574), {Value(((e_78660 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K2_78655, NM(507), SITE(117319))), 9.0) > 7.4) ? TX(1417) : ((Jmod(e_78660, 3.0) == 0.0) ? TX(1324) : TX(509)))}), Value(e_78660)}; call(G.one6_2816, undefined, t185222, uint32_t(5)); });
} }
double u_78659 = (std::sin((num(get(K2_78655, NM(507), SITE(117320))) * 1.1)) * 0.25);
(void)({ const Value t185224 = K2_78655; ({ const Value t185225[] = {Value(((num(get(q2_78656, NM(103), SITE(117321))) - 0.42) + u_78659)), get(q2_78656, NM(522), SITE(117322)), ({ Obj* t185226 = object(5); copyInto(t185226, ({ const Value t185227 = K2_78655; ({ const Value t185228[] = {get(q2_78656, NM(532), SITE(117323))}; invoke(t185227, NM(578), SITE(117324), t185228, uint32_t(1)); }); })); t185226->put(NM(588), TX(12468)); t185226->put(NM(258), TX(12469)); t185226->put(NM(370), Value(1.0)); t185226->put(NM(361), TX(1080)); Value{t185226}; })}; invoke(t185224, NM(579), SITE(117325), t185225, uint32_t(3)); }); });
(void)({ const Value t185229 = K2_78655; ({ const Value t185230[] = {add(add(get(q2_78656, NM(103), SITE(117326)), Value(0.5)), Value(u_78659)), get(q2_78656, NM(522), SITE(117327)), ({ Obj* t185231 = object(5); copyInto(t185231, ({ const Value t185232 = K2_78655; ({ const Value t185233[] = {add(get(q2_78656, NM(532), SITE(117328)), Value(4.0))}; invoke(t185232, NM(578), SITE(117329), t185233, uint32_t(1)); }); })); t185231->put(NM(588), TX(12470)); t185231->put(NM(258), TX(12469)); t185231->put(NM(370), Value((-1.0))); t185231->put(NM(361), TX(1080)); Value{t185231}; })}; invoke(t185229, NM(579), SITE(117330), t185230, uint32_t(3)); }); });
return undefined;
}
// box 90000
Value w12864(const Call& c) { (void)c; Value self = c.self;    Value a2_78926 = c[0]; Value b_78927 = c[1]; Value w_78928 = c[2]; Value h4_78929 = c[3]; Value f3_78930 = c[4]; Value s2_78931 = c[5]; 
(void)({ const Value t185824 = self; ({ const Value t185825[] = {listed({listed({a2_78926, b_78927}), listed({add(a2_78926, w_78928), b_78927}), listed({add(a2_78926, w_78928), add(b_78927, h4_78929)}), listed({a2_78926, add(b_78927, h4_78929)})}), f3_78930, s2_78931}; invoke(t185824, NM(487), SITE(117693), t185825, uint32_t(3)); }); });
return undefined;
}
// pad3 90109
Value f12882(double x_79031, double y_79032, double a2_79033, double r4_79034, double deep4_79035, Value m3_79029, Value s2_79028) { Globals& G = *now_; 
Value l_79036 = Value(array()); double cx_79037 = (x_79031 + (std::sin(a2_79033) * r4_79034)); double cy_79038 = (y_79032 + (std::cos(a2_79033) * r4_79034));
{ double e_79039 = 0.0;
for (; (e_79039 < 8.0); (e_79039 = (e_79039 + 1.0))) {
{
double t_79040 = ({ double t185985 = (e_79039 / 8.0); (t185985 * G.TAU36_2841); });
(void)({ const Value t185986 = l_79036; ({ const Value t185987[] = {listed({Value(((cx_79037 + (((std::cos(t_79040) * r4_79034) * 0.72) * std::cos(a2_79033))) + ((std::sin(t_79040) * r4_79034) * std::sin(a2_79033)))), Value(Jmax(0.0, ((cy_79038 - (((std::cos(t_79040) * r4_79034) * 0.72) * std::sin(a2_79033))) + ((std::sin(t_79040) * r4_79034) * std::cos(a2_79033)))))})}; invoke(t185986, NM(2), SITE(117774), t185987, uint32_t(1)); }); });
}
} }
(void)({ const Value t185988 = m3_79029; ({ const Value t185989[] = {l_79036}; invoke(t185988, NM(2), SITE(117775), t185989, uint32_t(1)); }); });
if (truthy(deep4_79035)) {
{
for (Walk t185990(listed({Value((-1.0)), Value(1.0)})); t185990.next();) { Value d_79041 = t185990.now();
if (less(({ const Value t185991[] = {s2_79028, lengthOf(m3_79029, SITE(117776))}; call(G.hash_268, undefined, t185991, uint32_t(2)); }), Value(0.82), 0)) {
(void)f12882((x_79031 + ((std::sin(a2_79033) * r4_79034) * 1.8)), (y_79032 + ((std::cos(a2_79033) * r4_79034) * 1.8)), (a2_79033 + (num(d_79041) * (0.45 + (0.4 * num(({ const Value t185992[] = {s2_79028, lengthOf(m3_79029, SITE(117777)), Value(2.0)}; call(G.hash_268, undefined, t185992, uint32_t(3)); })))))), (r4_79034 * 0.82), (deep4_79035 - 1.0), m3_79029, s2_79028);
}
}
}
}
return undefined;
}
// function 91235
Value w12964(const Call& c) { (void)c;   const double breath_79522 = num(c.fn->held_()[0]);  Value p_79531 = c[0]; 
return listed({element(p_79531, 0.0), add(element(p_79531, 1.0), Value(breath_79522))});
}
// placed4 92683
Value w13094(const Call& c) { (void)c;     Value things21_80135 = c[0]; 
return ({ const Value t188883 = global(NM(50), SITE(119550)); ({ const Value t188884[] = {({ const Value t188887 = ({ const Value t188885 = global(NM(50), SITE(119551)); ({ const Value t188886[] = {things21_80135}; invoke(t188885, NM(71), SITE(119552), t188886, uint32_t(1)); }); }); ({ const Value t188888[] = {Value(function(w13095, "", 1, {}, 2))}; invoke(t188887, NM(16), SITE(119553), t188888, uint32_t(1)); }); })}; invoke(t188883, NM(1388), SITE(119554), t188884, uint32_t(1)); }); });
}
// lowjets 95433
Value w13333(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81396 = c[0]; Value q2_81397 = c[1]; Value T6_81398 = c[2]; 
double w_81399 = 900.0; double t_81400 = Jmod(({ double t192062 = (num(get(K2_81396, NM(507), SITE(121490))) * 150.0); (t192062 + (num(({ const Value t192060 = T6_81398; ({ const Value t192061[] = {Value(1.0)}; invoke(t192060, NM(61), SITE(121491), t192061, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_81401 = (less(({ const Value t192063 = T6_81398; ({ const Value t192064[] = {Value(2.0)}; invoke(t192063, NM(61), SITE(121492), t192064, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81402 = 0.0;
for (; (e_81402 < 2.0); (e_81402 = (e_81402 + 1.0))) {
{
Value X_81403 = ({ Value t192066 = get(q2_81397, NM(103), SITE(121493)); add(t192066, Value((d_81401 * ((t_81400 - w_81399) - (e_81402 * 46.0))))); }); double a2_81404 = std::fabs((num(X_81403) - num(get(q2_81397, NM(103), SITE(121494)))));
if ((a2_81404 > w_81399)) {
continue;
}
const Value t192075 = listOf(listed({({ const Value t192067 = K2_81396; ({ const Value t192068[] = {X_81403, get(q2_81397, NM(522), SITE(121495))}; invoke(t192067, NM(523), SITE(121496), t192068, uint32_t(2)); }); }), ({ const Value t192069 = K2_81396; ({ const Value t192070[] = {({ Value t192074 = ({ Value t192073 = add(({ const Value t192071 = get(K2_81396, NM(104), SITE(121497)); ({ const Value t192072[] = {X_81403, get(q2_81397, NM(522), SITE(121498))}; invoke(t192071, NM(81), SITE(121499), t192072, uint32_t(2)); }); }), Value(46.0)); add(t192073, Value((6.0 * std::sin((num(X_81403) / 160.0))))); }); add(t192074, Value((e_81402 * 7.0))); }), get(q2_81397, NM(522), SITE(121500))}; invoke(t192069, NM(524), SITE(121501), t192070, uint32_t(2)); }); })})); Value x_81405 = element(t192075, 0.0); Value y_81406 = element(t192075, 1.0); Value P15_81407 = ({ Value t192077 = ({ Obj* t192076 = object(3); copyInto(t192076, T6_81398); t192076->put(NM(7), x_81405); t192076->put(NM(8), y_81406); Value{t192076}; }); f419(K2_81396, t192077, made(SHAPE(273), {Value(d_81401)})); });
(void)({ const Value t192078 = get(K2_81396, NM(186), SITE(121502)); const Value t192080 = get(t192078, NM(30), SITE(121503)); const double t192081 = (num(t192080) * (1.0 - num(({ const Value t192082[] = {Value(a2_81404), Value((w_81399 * 0.8)), Value(w_81399)}; call(G.ease_267, undefined, t192082, uint32_t(3)); })))); set(t192078, NM(30), Value(t192081), SITE(121504)); t192081; });
(void)({ const Value t192083 = P15_81407; ({ const Value t192084[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t192083, NM(487), SITE(121505), t192084, uint32_t(2)); }); });
(void)({ const Value t192085 = P15_81407; ({ const Value t192086[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t192085, NM(487), SITE(121506), t192086, uint32_t(2)); }); });
(void)({ const Value t192087 = P15_81407; ({ const Value t192088[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t192087, NM(487), SITE(121507), t192088, uint32_t(3)); }); });
if (less(get(get(K2_81396, NM(207), SITE(121508)), NM(65), SITE(121509)), Value(0.2), 1)) {
{
(void)({ const Value t192089 = P15_81407; ({ const Value t192090[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t192089, NM(133), SITE(121510), t192090, uint32_t(5)); }); });
(void)({ const Value t192091 = P15_81407; ({ const Value t192092[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t192091, NM(133), SITE(121511), t192092, uint32_t(5)); }); });
}
}
(void)({ const Value t192093 = get(K2_81396, NM(186), SITE(121512)); const Value t192095 = get(t192093, NM(30), SITE(121513)); const double t192096 = (num(t192095) / Jmax(0.001, (1.0 - num(({ const Value t192097[] = {Value(a2_81404), Value((w_81399 * 0.8)), Value(w_81399)}; call(G.ease_267, undefined, t192097, uint32_t(3)); }))))); set(t192093, NM(30), Value(t192096), SITE(121514)); t192096; });
}
} }
return undefined;
}
// golfcart 95803
Value w13373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81624 = c[0]; Value q2_81625 = c[1]; Value T6_81626 = c[2]; 
Value g_81627 = ({ const Value t192587[] = {K2_81624, Value(60.0), Value(4.2), Value((num(({ const Value t192588 = T6_81626; ({ const Value t192589[] = {Value(1.0)}; invoke(t192588, NM(61), SITE(121813), t192589, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t192587, uint32_t(4)); }); const Value t192593 = listOf(({ const Value t192590 = T6_81626; ({ const Value t192591[] = {({ Value t192592 = get(q2_81625, NM(103), SITE(121814)); add(t192592, get(g_81627, NM(7), SITE(121815))); })}; invoke(t192590, NM(81), SITE(121816), t192591, uint32_t(1)); }); })); Value x_81628 = element(t192593, 0.0); Value y_81629 = element(t192593, 1.0); Value P15_81630 = ({ Value t192595 = ({ Obj* t192594 = object(3); copyInto(t192594, T6_81626); t192594->put(NM(7), x_81628); t192594->put(NM(8), y_81629); Value{t192594}; }); f419(K2_81624, t192595, made(SHAPE(273), {get(g_81627, NM(370), SITE(121817))})); });
(void)({ const Value t192596 = T6_81626; ({ const Value t192597[] = {x_81628, y_81629, Value(1.4)}; invoke(t192596, NM(239), SITE(121818), t192597, uint32_t(3)); }); });
(void)({ const Value t192598 = P15_81630; ({ const Value t192599[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t192598, NM(488), SITE(121819), t192599, uint32_t(5)); }); });
(void)({ const Value t192600[] = {K2_81624, get(q2_81625, NM(522), SITE(121820)), ({ const Value t192601 = P15_81630; ({ const Value t192602[] = {Value((-0.3))}; invoke(t192601, NM(481), SITE(121821), t192602, uint32_t(1)); }); }), ({ const Value t192603 = P15_81630; ({ const Value t192604[] = {Value(0.36)}; invoke(t192603, NM(485), SITE(121822), t192604, uint32_t(1)); }); }), get(q2_81625, NM(532), SITE(121823)), made(SHAPE(1577), {TX(2387), ({ const Value t192605 = get(g_81627, NM(370), SITE(121824)); truthy(t192605) ? t192605 : Value(1.0); }), Value(1.0), TX(2287)})}; call(G.manAt_3029, undefined, t192600, uint32_t(6)); });
(void)({ const Value t192606 = P15_81630; ({ const Value t192607[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_81630, NM(190), SITE(121825)), Value(1.0)}; invoke(t192606, NM(210), SITE(121826), t192607, uint32_t(3)); }); });
(void)({ const Value t192608 = P15_81630; ({ const Value t192609[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t192608, NM(487), SITE(121827), t192609, uint32_t(2)); }); });
(void)({ const Value t192610 = P15_81630; ({ const Value t192611[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_81630, NM(190), SITE(121828)), Value(1.0)}; invoke(t192610, NM(210), SITE(121829), t192611, uint32_t(3)); }); });
(void)({ const Value t192612 = P15_81630; ({ const Value t192613[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t192612, NM(488), SITE(121830), t192613, uint32_t(5)); }); });
for (Walk t192614(listed({Value((-0.8)), Value(0.85)})); t192614.next();) { Value a2_81631 = t192614.now();
(void)({ const Value t192615 = P15_81630; ({ const Value t192616[] = {a2_81631, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192615, NM(349), SITE(121831), t192616, uint32_t(4)); }); });
}
return undefined;
}
// c0 96759
Value f13473(Value P15_82216, Value q2_82218) { Globals& G = *now_; 
Value l_82223 = ({ const Value t194158[] = {Value(12.0), Value(function(w13474, "", 1, {}, 2))}; call(G.ring2_3053, undefined, t194158, uint32_t(2)); });
(void)({ const Value t194159 = P15_82216; ({ const Value t194160[] = {listed({l_82223}), q2_82218, Value(Jmax(1.4, (1.2 * num(get(P15_82216, NM(302), SITE(122777))))))}; invoke(t194159, NM(210), SITE(122778), t194160, uint32_t(3)); }); });
return undefined;
}
// oldtower 96938
Value w13493(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82343 = c[0]; Value i_82344 = c[1]; Value T6_82345 = c[2]; 
Value P15_82346 = ({ const Value t194516[] = {K2_82343, T6_82345}; call(G.kit4_3044, undefined, t194516, uint32_t(2)); }); double H7_82347 = 92.0; Value d_82348 = get(get(K2_82343, NM(207), SITE(122984)), NM(65), SITE(122985)); Value C7_82349 = ({ Value t194518 = G.NEON2_2846; element(t194518, ({ Value t194517 = G.COLS3_2881; element(t194517, Jmod(num(get(i_82344, NM(516), SITE(122986))), 6.0)); })); });
(void)({ const Value t194519 = P15_82346; ({ const Value t194520[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H7_82347 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t194519, NM(488), SITE(122987), t194520, uint32_t(5)); }); });
(void)({ const Value t194521 = P15_82346; ({ const Value t194522[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_82344, NM(516), SITE(122988))}; invoke(t194521, NM(495), SITE(122989), t194522, uint32_t(9)); }); });
(void)({ const Value t194523 = P15_82346; ({ const Value t194524[] = {Value((-16.0)), Value((H7_82347 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t194523, NM(488), SITE(122990), t194524, uint32_t(5)); }); });
(void)({ const Value t194525[] = {K2_82343, P15_82346, ({ Value t194526 = listed({TX(12983), TX(12984), TX(12985)}); element(t194526, Jmod(num(get(i_82344, NM(516), SITE(122991))), 3.0)); }), Value(0.0), Value((H7_82347 + 1.4)), Value(5.2), C7_82349}; call(G.word2_3051, undefined, t194525, uint32_t(7)); });
(void)({ const Value t194527[] = {K2_82343, P15_82346, listed({listed({listed({Value((-16.0)), Value((H7_82347 + 8.0))}), listed({Value(16.0), Value((H7_82347 + 8.0))})}), listed({listed({Value((-16.0)), Value((H7_82347 - 1.0))}), listed({Value(16.0), Value((H7_82347 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H7_82347 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H7_82347 - 1.0))})})}), C7_82349, Value(1.8)}; call(G.tube5_2851, undefined, t194527, uint32_t(5)); });
(void)({ const Value t194528[] = {K2_82343, P15_82346, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H7_82347)}), listed({Value(15.0), Value(H7_82347)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_3049, undefined, t194528, uint32_t(5)); });
(void)({ const Value t194529 = P15_82346; ({ const Value t194530[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t194529, NM(488), SITE(122992), t194530, uint32_t(5)); }); });
{ double e_82350 = 0.0;
for (; (e_82350 < 4.0); (e_82350 = (e_82350 + 1.0))) {
(void)({ const Value t194532[] = {K2_82343, P15_82346, Value((-39.0)), Value((1.6 + (e_82350 * 1.7))), Value(39.0), Value((1.6 + (e_82350 * 1.7))), Value(34.0), (truthy(double(i32(e_82350) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_3050, undefined, t194532, uint32_t(9)); });
} }
(void)({ const Value t194533 = P15_82346; ({ const Value t194534[] = {Value(0.0), Value((H7_82347 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t194533, NM(133), SITE(122993), t194534, uint32_t(5)); }); });
if (less(d_82348, Value(0.02), 1)) {
(void)({ const Value t194535 = P15_82346; ({ const Value t194536[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM3_1031, Value(0.3)}; invoke(t194535, NM(498), SITE(122994), t194536, uint32_t(5)); }); });
}
return undefined;
}
// function 98763
Value w13703(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_83293 = c.fn->held_()[0]; Box* e_83296 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83299 = c[0]; 
return ({ const Value t196377[] = {({ const Value t196380 = ({ Value t196379 = G.CLOTH4_3123; element(t196379, Jmod(num(({ Value t196378 = get(q2_83293, NM(532), SITE(124004)); add(t196378, e_83296->v); })), 8.0)); }); ({ const Value t196381[] = {n3_83299, add(n3_83299, Value(2.0))}; invoke(t196380, NM(74), SITE(124005), t196381, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(124003)), undefined, t196377, uint32_t(2)); });
}
// function 100407
Value w13857(const Call& c) { (void)c;   const Value P15_84093 = c.fn->held_()[0]; const Value S44_84092 = c.fn->held_()[1]; const Value mat5_84094 = c.fn->held_()[2];   

{ double e_84101 = 0.0;
for (; (e_84101 < 4.0); (e_84101 = (e_84101 + 1.0))) {
(void)({ double t198819 = ((-1.2) + (e_84101 * 0.8)); f13858(t198819, 1.2, 0.95, ((e_84101 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_84093, S44_84092, mat5_84094); });
} }
{ double e_84102 = 0.0;
for (; (e_84102 < 5.0); (e_84102 = (e_84102 + 1.0))) {
(void)({ double t198821 = ((-1.7) + (e_84102 * 0.82)); f13858(t198821, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_84102) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_84093, S44_84092, mat5_84094); });
} }
return undefined;
}
// neonText2 100980
Value w13935(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84363 = c[0]; Value P15_84364 = c[1]; Value t_84365 = c[2]; Value a2_84366 = c[3]; Value b_84367 = c[4]; Value h4_84368 = c[5]; Value col_84369 = c[6]; Value t199610 = c[7]; if (t199610.undef()) t199610 = Value(1.0); Value on14_84370 = t199610; Value t199611 = c[8]; if (t199611.undef()) t199611 = TX(11); Value al_84371 = t199611; 
double n3_84372 = (num(get(get(K2_84363, NM(207), SITE(126113)), NM(65), SITE(126114))) * num(on14_84370)); const Value t199612 = K2_84363; needObject(t199612); Value c2_84373 = get(t199612, NM(186), SITE(126115));
if (((num(h4_84368) * num(get(P15_84364, NM(302), SITE(126116)))) < 3.4)) {
return undefined;
}
(void)({ const Value t199615 = ({ const Value t199613 = K2_84363; ({ const Value t199614[] = {Value((num(h4_84368) * num(get(P15_84364, NM(302), SITE(126117))))), Value(700.0)}; invoke(t199613, NM(514), SITE(126118), t199614, uint32_t(2)); }); }); set(c2_84373, NM(26), t199615, SITE(126119)); t199615; });
(void)({ const Value t199616 = al_84371; set(c2_84373, NM(31), t199616, SITE(126120)); t199616; });
Value q2_84374 = ({ const Value t199617[] = {Value(n3_84372), Value(0.02), Value(0.4)}; call(G.ease_267, undefined, t199617, uint32_t(3)); });
if ((n3_84372 > 0.02)) {
{
(void)({ const Value t199620 = ({ const Value t199618 = K2_84363; ({ const Value t199619[] = {col_84369, Value((0.3 * n3_84372))}; invoke(t199618, NM(479), SITE(126121), t199619, uint32_t(2)); }); }); set(c2_84373, NM(289), t199620, SITE(126122)); t199620; });
(void)({ const double t199621 = 3.0; set(c2_84373, NM(290), Value(t199621), SITE(126123)); t199621; });
(void)({ const Value t199622 = c2_84373; ({ const Value t199623[] = {t_84365, ({ const Value t199624 = P15_84364; ({ const Value t199625[] = {a2_84366}; invoke(t199624, NM(481), SITE(126124), t199625, uint32_t(1)); }); }), ({ const Value t199626 = P15_84364; ({ const Value t199627[] = {b_84367}; invoke(t199626, NM(485), SITE(126125), t199627, uint32_t(1)); }); })}; invoke(t199622, NM(1896), SITE(126126), t199623, uint32_t(3)); }); });
}
}
(void)({ const Value t199640 = ({ const Value t199628 = K2_84363; ({ const Value t199629[] = {({ const Value t199630 = K2_84363; ({ const Value t199631[] = {({ const Value t199632 = K2_84363; ({ const Value t199633[] = {({ const Value t199634 = get(K2_84363, NM(207), SITE(126127)); ({ const Value t199635[] = {({ const Value t199636 = K2_84363; ({ const Value t199637[] = {col_84369, G.WHITE14_3188, Value(0.3)}; invoke(t199636, NM(480), SITE(126128), t199637, uint32_t(3)); }); })}; invoke(t199634, NM(193), SITE(126129), t199635, uint32_t(1)); }); }), get(get(K2_84363, NM(207), SITE(126130)), NM(104), SITE(126131)), Value(0.15)}; invoke(t199632, NM(480), SITE(126132), t199633, uint32_t(3)); }); }), ({ const Value t199638 = K2_84363; ({ const Value t199639[] = {col_84369, G.WHITE14_3188, Value(0.45)}; invoke(t199638, NM(480), SITE(126133), t199639, uint32_t(3)); }); }), q2_84374}; invoke(t199630, NM(480), SITE(126134), t199631, uint32_t(3)); }); }), Value((1.0 - ((num(q2_84374) * 0.7) * (1.0 - n3_84372))))}; invoke(t199628, NM(479), SITE(126135), t199629, uint32_t(2)); }); }); set(c2_84373, NM(27), t199640, SITE(126136)); t199640; });
(void)({ const Value t199641 = c2_84373; ({ const Value t199642[] = {t_84365, ({ const Value t199643 = P15_84364; ({ const Value t199644[] = {a2_84366}; invoke(t199643, NM(481), SITE(126137), t199644, uint32_t(1)); }); }), ({ const Value t199645 = P15_84364; ({ const Value t199646[] = {b_84367}; invoke(t199645, NM(485), SITE(126138), t199646, uint32_t(1)); }); })}; invoke(t199641, NM(33), SITE(126139), t199642, uint32_t(3)); }); });
(void)({ const Value t199647 = TX(13); set(c2_84373, NM(31), t199647, SITE(126140)); t199647; });
(void)({ const double t199648 = 1.0; set(c2_84373, NM(290), Value(t199648), SITE(126141)); t199648; });
return undefined;
}
// lookout 103146
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85584 = c[0]; Value q2_85585 = c[1]; Value T6_85586 = c[2]; 
Value P15_85587 = ({ const Value t202801[] = {K2_85584, get(T6_85586, NM(7), SITE(128105)), get(T6_85586, NM(8), SITE(128106)), get(T6_85586, NM(302), SITE(128107)), get(T6_85586, NM(190), SITE(128108))}; call(G.pen5_3198, undefined, t202801, uint32_t(5)); }); Value f3_85588 = get(T6_85586, NM(204), SITE(128109)); const Value t202802 = T6_85586; needObject(t202802); Value r4_85589 = get(t202802, NM(61), SITE(128110)); Value l_85590 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t202803 = 0.9; set(get(K2_85584, NM(186), SITE(128111)), NM(290), Value(t202803), SITE(128112)); t202803; });
{ double a2_85591 = (-7.0);
for (; (a2_85591 <= 7.0); (void)(a2_85591 = (a2_85591 + 2.0))) {
(void)({ const Value t202805 = l_85590; ({ const Value t202806[] = {listed({listed({Value(a2_85591), Value(0.0)}), listed({Value(a2_85591), Value(0.95)})})}; invoke(t202805, NM(2), SITE(128113), t202806, uint32_t(1)); }); });
} }
(void)({ const Value t202807 = K2_85584; ({ const Value t202808[] = {Value((num(get(q2_85585, NM(103), SITE(128114))) - 5.0)), add(get(q2_85585, NM(522), SITE(128115)), Value(0.2)), ({ Obj* t202809 = object(3); copyInto(t202809, ({ const Value t202810 = K2_85584; ({ const Value t202811[] = {add(get(q2_85585, NM(532), SITE(128116)), Value(1.0))}; invoke(t202810, NM(578), SITE(128117), t202811, uint32_t(1)); }); })); t202809->put(NM(361), TX(1417)); t202809->put(NM(370), Value(1.0)); Value{t202809}; })}; invoke(t202807, NM(579), SITE(128118), t202808, uint32_t(3)); }); });
(void)({ const Value t202812 = K2_85584; ({ const Value t202813[] = {Value((num(get(q2_85585, NM(103), SITE(128119))) - 5.8)), add(get(q2_85585, NM(522), SITE(128120)), Value(0.2)), ({ Obj* t202814 = object(3); copyInto(t202814, ({ const Value t202815 = K2_85584; ({ const Value t202816[] = {add(get(q2_85585, NM(532), SITE(128121)), Value(2.0))}; invoke(t202815, NM(578), SITE(128122), t202816, uint32_t(1)); }); })); t202814->put(NM(361), TX(509)); t202814->put(NM(370), Value(1.0)); Value{t202814}; })}; invoke(t202812, NM(579), SITE(128123), t202813, uint32_t(3)); }); });
(void)({ const Value t202817 = P15_85587; ({ const Value t202818[] = {l_85590, ({ const Value t202819[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_85588, undefined, t202819, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T6_85586, NM(302), SITE(128124))))))}; invoke(t202817, NM(210), SITE(128125), t202818, uint32_t(3)); }); });
(void)({ const Value t202820 = K2_85584; ({ const Value t202821[] = {Value((num(get(q2_85585, NM(103), SITE(128126))) - 3.0)), Value((num(get(q2_85585, NM(522), SITE(128127))) - 0.4)), ({ Obj* t202822 = object(3); copyInto(t202822, ({ const Value t202823 = K2_85584; ({ const Value t202824[] = {get(q2_85585, NM(532), SITE(128128))}; invoke(t202823, NM(578), SITE(128129), t202824, uint32_t(1)); }); })); t202822->put(NM(84), TX(1079)); t202822->put(NM(370), Value((-1.0))); Value{t202822}; })}; invoke(t202820, NM(579), SITE(128130), t202821, uint32_t(3)); }); });
{ double e_85592 = 0.0;
for (; (e_85592 < 3.0); (e_85592 = (e_85592 + 1.0))) {
(void)({ const Value t202826[] = {K2_85584, ({ Value t202827 = add(get(q2_85585, NM(103), SITE(128131)), Value(1.0)); add(t202827, Value((e_85592 * 1.1))); }), Value((num(get(q2_85585, NM(522), SITE(128132))) - 0.6)), Value(({ double t202829 = double(i32((num(({ const Value t202828[] = {Value(3.0)}; call(r4_85589, undefined, t202828, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t202829 + e_85592); }))}; call(G.scoot_3265, undefined, t202826, uint32_t(4)); });
} }
if (less(({ const Value t202830[] = {Value(1.0)}; call(r4_85589, undefined, t202830, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t202831 = P15_85587; ({ const Value t202832[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t202833[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_85588, undefined, t202833, uint32_t(1)); })}; invoke(t202831, NM(488), SITE(128133), t202832, uint32_t(5)); }); });
(void)({ const Value t202834 = P15_85587; ({ const Value t202835[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T6_85586, NM(190), SITE(128134)), Value(1.2)}; invoke(t202834, NM(210), SITE(128135), t202835, uint32_t(3)); }); });
(void)({ const Value t202836 = P15_85587; ({ const Value t202837[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t202838[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_85588, undefined, t202838, uint32_t(1)); })}; invoke(t202836, NM(487), SITE(128136), t202837, uint32_t(2)); }); });
(void)({ const Value t202839 = K2_85584; ({ const Value t202840[] = {add(get(q2_85585, NM(103), SITE(128137)), Value(7.2)), get(q2_85585, NM(522), SITE(128138)), ({ Obj* t202841 = object(3); copyInto(t202841, ({ const Value t202842 = K2_85584; ({ const Value t202843[] = {add(get(q2_85585, NM(532), SITE(128139)), Value(5.0))}; invoke(t202842, NM(578), SITE(128140), t202843, uint32_t(1)); }); })); t202841->put(NM(361), TX(509)); t202841->put(NM(370), Value((-1.0))); Value{t202841}; })}; invoke(t202839, NM(579), SITE(128141), t202840, uint32_t(3)); }); });
}
}
return undefined;
}
// knolls 103699
Value w14134(const Call& c) { Globals& G = *now_; (void)c;     Value X_85779 = c[0]; Value z_85780 = c[1]; Value base11_85781 = c[2]; Value k_85782 = c[3]; Value sd_85783 = c[4]; 
double G23_85784 = ((num(z_85780) * 0.34) + 150.0); Value a2_85785 = ({ const Value t203324[] = {sd_85783, k_85782, Value((num(X_85779) / G23_85784))}; call(G.noise_269, undefined, t203324, uint32_t(3)); }); Value b_85786 = ({ const Value t203325[] = {sd_85783, add(k_85782, Value(40.0)), Value((num(X_85779) / (G23_85784 * 0.37)))}; call(G.noise_269, undefined, t203325, uint32_t(3)); }); double off3_85787 = Jmax(0.0, (num(z_85780) - 40.0)); double s2_85788 = std::tanh(((num(({ const Value t203326[] = {sd_85783, Value(610.0), Value((num(X_85779) / 2300.0))}; call(G.noise_269, undefined, t203326, uint32_t(3)); })) * 2.0) + 0.5)); double d_85789 = (1.1 - Jhypot((num(a2_85785) * 1.5), 0.3));
if (less(z_85780, Value(60.0), 0)) {
return add(base11_85781, Value(((off3_85787 * 0.09) * s2_85788)));
}
Value hill2_85790 = ({ Value t203328 = add(add(base11_85781, Value((((s2_85788 > 0.0) ? ((Jmin(off3_85787, 900.0) * 0.2) * s2_85788) : ((((-Jmin(off3_85787, 260.0)) * 0.24) * (-s2_85788)) + ((Jmax(0.0, (off3_85787 - 420.0)) * 0.16) * num(({ const Value t203327[] = {Value((-s2_85788)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t203327, uint32_t(3)); }))))) * (0.55 + (0.7 * d_85789))))), Value(((Jmin(off3_85787, 1400.0) * 0.05) * d_85789))); add(t203328, Value(((off3_85787 * 0.006) * num(b_85786)))); });
return ({ const Value t203329[] = {hill2_85790, ({ Value t203331 = ({ Value t203330 = add(add(base11_85781, Value(190.0)), Value(((560.0 * d_85789) * d_85789))); add(t203330, Value((130.0 * num(b_85786)))); }); add(t203331, Value((less(z_85780, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t203332[] = {Value(std::log(num(z_85780))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_267, undefined, t203332, uint32_t(3)); })}; call(G.mix3_265, undefined, t203329, uint32_t(3)); });
}
// foodcarts 105273
Value w14225(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86553 = c[0]; Value q2_86554 = c[1]; Value T6_86555 = c[2]; 
Value f3_86556 = get(T6_86555, NM(204), SITE(129852)); const Value t205646 = K2_86553; needObject(t205646); Value L5_86557 = get(t205646, NM(207), SITE(129853)); Value c2_86558 = get(t205646, NM(186), SITE(129854)); Value time_86559 = get(t205646, NM(507), SITE(129855));
{ double j_86560 = 0.0;
for (; (j_86560 < 2.0); (j_86560 = (j_86560 + 1.0))) {
{
Value P15_86561 = ({ const Value t205648[] = {K2_86553, ({ Value t205650 = get(T6_86555, NM(7), SITE(129856)); add(t205650, Value(({ double t205649 = (truthy(j_86560) ? 2.8 : (-2.4)); (t205649 * num(get(T6_86555, NM(302), SITE(129857)))); }))); }), get(T6_86555, NM(8), SITE(129858)), get(T6_86555, NM(302), SITE(129859)), get(T6_86555, NM(190), SITE(129860))}; call(G.pen5_3198, undefined, t205648, uint32_t(5)); });
(void)({ const double t205651 = 0.9; set(c2_86558, NM(290), Value(t205651), SITE(129861)); t205651; });
(void)({ const Value t205652 = P15_86561; ({ const Value t205653[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t205654[] = {(truthy(j_86560) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_86556, undefined, t205654, uint32_t(1)); })}; invoke(t205652, NM(488), SITE(129862), t205653, uint32_t(5)); }); });
(void)({ const Value t205655 = P15_86561; ({ const Value t205656[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t205657[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86556, undefined, t205657, uint32_t(1)); })}; invoke(t205655, NM(349), SITE(129863), t205656, uint32_t(4)); }); });
(void)({ const Value t205658 = P15_86561; ({ const Value t205659[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t205660[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_86556, undefined, t205660, uint32_t(1)); })}; invoke(t205658, NM(349), SITE(129864), t205659, uint32_t(4)); }); });
(void)({ const Value t205661 = P15_86561; ({ const Value t205662[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t205661, NM(210), SITE(129865), t205662, uint32_t(1)); }); });
(void)({ const Value t205663 = P15_86561; ({ const Value t205664[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t205665[] = {(truthy(j_86560) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_86556, undefined, t205665, uint32_t(1)); })}; invoke(t205663, NM(487), SITE(129866), t205664, uint32_t(2)); }); });
if (truthy(j_86560)) {
{
(void)({ const Value t205666 = P15_86561; ({ const Value t205667[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t205668[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_86556, undefined, t205668, uint32_t(1)); })}; invoke(t205666, NM(349), SITE(129867), t205667, uint32_t(4)); }); });
(void)({ const Value t205669 = P15_86561; ({ const Value t205670[] = {({ const Value t205671 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t205672[] = {Value(function(w14226, "", 1, {}, 2))}; invoke(t205671, NM(16), SITE(129868), t205672, uint32_t(1)); }); }), ({ const Value t205673[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_86556, undefined, t205673, uint32_t(1)); }), Value(1.3)}; invoke(t205669, NM(210), SITE(129869), t205670, uint32_t(3)); }); });
}
} else {
{
{ double e_86563 = 0.0;
for (; (e_86563 < 6.0); (e_86563 = (e_86563 + 1.0))) {
(void)({ const Value t205675 = P15_86561; ({ const Value t205676[] = {listed({listed({listed({Value(((-0.8) + (e_86563 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_86563 * 0.28))), Value(1.42)})})}), ({ const Value t205677[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_86556, undefined, t205677, uint32_t(1)); }), Value(1.4)}; invoke(t205675, NM(210), SITE(129870), t205676, uint32_t(3)); }); });
} }
{ double e_86564 = 0.0;
for (; (e_86564 < 4.0); (e_86564 = (e_86564 + 1.0))) {
{
Value u_86565 = f379(time_86559, 0.26, e_86564, Value(4.0), undefined);
(void)({ Value t205686 = ({ const Value t205679 = P15_86561; ({ const Value t205680[] = {Value(((-0.2) + (num(u_86565) * 0.6)))}; invoke(t205679, NM(481), SITE(129871), t205680, uint32_t(1)); }); }); Value t205687 = ({ const Value t205681 = P15_86561; ({ const Value t205682[] = {Value((1.5 + (2.4 * num(u_86565))))}; invoke(t205681, NM(485), SITE(129872), t205682, uint32_t(1)); }); }); double t205688 = ({ double t205683 = (0.14 + (0.6 * num(u_86565))); (t205683 * num(get(T6_86555, NM(302), SITE(129873)))); }); Value t205689 = ({ const Value t205684 = K2_86553; ({ const Value t205685[] = {get(L5_86557, NM(506), SITE(129874)), G.WHITE15_3274, Value(0.25)}; invoke(t205684, NM(480), SITE(129875), t205685, uint32_t(3)); }); }); double t205690 = (0.36 * (1.0 - num(u_86565))); f417(c2_86558, t205686, t205687, t205688, t205689, Value(t205690), Value(e_86564)); });
}
} }
}
}
(void)({ const Value t205691 = K2_86553; ({ const Value t205692[] = {add(({ Value t205693 = get(q2_86554, NM(103), SITE(129876)); add(t205693, Value((truthy(j_86560) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_86554, NM(522), SITE(129877)), Value(0.3)), ({ Obj* t205694 = object(3); copyInto(t205694, ({ const Value t205695 = K2_86553; ({ const Value t205696[] = {({ Value t205697 = get(q2_86554, NM(532), SITE(129878)); add(t205697, Value(j_86560)); })}; invoke(t205695, NM(578), SITE(129879), t205696, uint32_t(1)); }); })); t205694->put(NM(370), Value((-1.0))); t205694->put(NM(361), TX(1080)); Value{t205694}; })}; invoke(t205691, NM(579), SITE(129880), t205692, uint32_t(3)); }); });
if (less(get(L5_86557, NM(65), SITE(129881)), Value(0.01), 1)) {
(void)({ const Value t205698[] = {K2_86553, P15_86561, listed({listed({Value(0.0), Value(2.1)})}), G.WARM16_3275, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t205698, uint32_t(6)); });
}
}
} }
{ double e_86566 = 0.0;
for (; (e_86566 < 3.0); (e_86566 = (e_86566 + 1.0))) {
(void)({ const Value t205700 = K2_86553; ({ const Value t205701[] = {Value(({ double t205702 = (num(get(q2_86554, NM(103), SITE(129882))) - 5.0); (t205702 - (e_86566 * 0.8)); })), get(q2_86554, NM(522), SITE(129883)), ({ Obj* t205703 = object(3); copyInto(t205703, ({ const Value t205704 = K2_86553; ({ const Value t205705[] = {({ Value t205706 = add(get(q2_86554, NM(532), SITE(129884)), Value(5.0)); add(t205706, Value(e_86566)); })}; invoke(t205704, NM(578), SITE(129885), t205705, uint32_t(1)); }); })); t205703->put(NM(370), Value(1.0)); t205703->put(NM(361), ((e_86566 == 1.0) ? TX(636) : TX(509))); Value{t205703}; })}; invoke(t205700, NM(579), SITE(129886), t205701, uint32_t(3)); }); });
} }
return undefined;
}
// viewstalls 106128
Value w14281(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86914 = c[0]; Value i_86915 = c[1]; Value T6_86916 = c[2]; 
const Value t206512 = T6_86916; needObject(t206512); Value r4_86917 = get(t206512, NM(61), SITE(130334)); Value P15_86918 = ({ const Value t206513[] = {K2_86914, T6_86916, ({ const Value t206514[] = {T6_86916}; call(G.flip2_3317, undefined, t206514, uint32_t(1)); })}; call(G.P02_3314, undefined, t206513, uint32_t(3)); }); Value wood5_86919 = ({ const Value t206515 = T6_86916; ({ const Value t206516[] = {listed({Value(124.0), Value(96.0), Value(74.0)})}; invoke(t206515, NM(484), SITE(130335), t206516, uint32_t(1)); }); });
{ double e_86920 = 0.0;
for (; (e_86920 < 4.0); (e_86920 = (e_86920 + 1.0))) {
{
double a2_86921 = ((-20.0) + (e_86920 * 7.0)); Value q2_86922 = ({ const Value t206518 = T6_86916; ({ const Value t206519[] = {({ Value t206521 = G.STRONG_3112; element(t206521, Jmod(num(({ double t206520 = (e_86920 * 2.0); add(Value(t206520), get(i_86915, NM(516), SITE(130336))); })), 9.0)); })}; invoke(t206518, NM(484), SITE(130337), t206519, uint32_t(1)); }); });
(void)({ const Value t206522 = P15_86918; ({ const Value t206523[] = {listed({listed({listed({Value(a2_86921), Value(0.0)}), listed({Value(a2_86921), Value(2.7)})}), listed({listed({Value((a2_86921 + 5.4)), Value(0.0)}), listed({Value((a2_86921 + 5.4)), Value(2.5)})})}), wood5_86919, Value(Jmax(1.1, (0.14 * num(get(T6_86916, NM(302), SITE(130338))))))}; invoke(t206522, NM(210), SITE(130339), t206523, uint32_t(3)); }); });
(void)({ const Value t206524 = P15_86918; ({ const Value t206525[] = {listed({listed({Value((a2_86921 - 0.5)), Value(2.6)}), listed({Value((a2_86921 - 0.1)), Value(3.1)}), listed({Value((a2_86921 + 5.6)), Value(2.9)}), listed({Value((a2_86921 + 6.0)), Value(2.4)})}), ({ const Value t206526 = T6_86916; ({ const Value t206527[] = {listed({Value(172.0), Value(166.0), Value(152.0)})}; invoke(t206526, NM(484), SITE(130340), t206527, uint32_t(1)); }); })}; invoke(t206524, NM(487), SITE(130341), t206525, uint32_t(2)); }); });
{ double k_86923 = 0.0;
for (; (k_86923 < 5.0); (k_86923 = (k_86923 + 1.0))) {
(void)({ const Value t206529 = P15_86918; ({ const Value t206530[] = {Value(((a2_86921 + 0.3) + k_86923)), Value(1.1), Value(0.9), Value(1.3), ({ const Value t206531 = T6_86916; ({ const Value t206532[] = {({ Value t206535 = G.STRONG_3112; element(t206535, Jmod(num(({ double t206534 = ({ double t206533 = e_86920; (t206533 + k_86923); }); add(Value(t206534), get(i_86915, NM(516), SITE(130342))); })), 9.0)); })}; invoke(t206531, NM(484), SITE(130343), t206532, uint32_t(1)); }); }), Value(less(get(T6_86916, NM(302), SITE(130344)), Value(4.0), 1))}; invoke(t206529, NM(488), SITE(130345), t206530, uint32_t(6)); }); });
} }
(void)({ const Value t206536 = P15_86918; ({ const Value t206537[] = {Value((a2_86921 + 0.2)), Value(0.7), Value(5.0), Value(0.2), wood5_86919}; invoke(t206536, NM(488), SITE(130346), t206537, uint32_t(5)); }); });
{ double k_86924 = 0.0;
for (; (k_86924 < 6.0); (k_86924 = (k_86924 + 1.0))) {
(void)({ const Value t206539 = P15_86918; ({ const Value t206540[] = {listed({listed({Value(((a2_86921 + 0.4) + (k_86924 * 0.8))), Value(0.9)}), listed({Value(((a2_86921 + 0.5) + (k_86924 * 0.8))), Value((1.2 + (0.4 * num(({ const Value t206541[] = {Value(({ double t206542 = k_86924; (t206542 + (e_86920 * 7.0)); }))}; call(r4_86917, undefined, t206541, uint32_t(1)); })))))}), listed({Value(((a2_86921 + 0.8) + (k_86924 * 0.8))), Value(0.9)})}), ({ const Value t206543 = T6_86916; ({ const Value t206544[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t206543, NM(484), SITE(130347), t206544, uint32_t(1)); }); }), Value(false)}; invoke(t206539, NM(487), SITE(130348), t206540, uint32_t(3)); }); });
} }
if (less(({ const Value t206545[] = {K2_86914, ({ Value t206546 = get(i_86915, NM(516), SITE(130349)); add(t206546, Value(e_86920)); })}; call(G.day10_3104, undefined, t206545, uint32_t(2)); }), Value(0.4), 1)) {
(void)({ const Value t206547 = K2_86914; ({ const Value t206548[] = {({ Value t206549 = get(i_86915, NM(103), SITE(130350)); add(t206549, Value((num(get(P15_86918, NM(370), SITE(130351))) * (a2_86921 + 2.6)))); }), Value((num(get(i_86915, NM(522), SITE(130352))) - 0.8)), ({ Obj* t206550 = object(3); copyInto(t206550, ({ const Value t206551 = K2_86914; ({ const Value t206552[] = {({ Value t206553 = get(i_86915, NM(516), SITE(130353)); add(t206553, Value(e_86920)); })}; invoke(t206551, NM(578), SITE(130354), t206552, uint32_t(1)); }); })); t206550->put(NM(361), (truthy(double(i32(e_86920) & i32(1.0))) ? TX(1417) : TX(509))); t206550->put(NM(370), Value((truthy(double(i32(e_86920) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t206550}; })}; invoke(t206547, NM(579), SITE(130355), t206548, uint32_t(3)); }); });
}
(void)({ q2_86922; undefined; });
}
} }
(void)({ const Value t206554 = P15_86918; ({ const Value t206555[] = {({ Arr* t206556 = array(3); t206556->push(listed({listed({Value(9.0), Value(1.0)}), listed({Value(27.0), Value(1.0)})})); t206556->push(listed({listed({Value(9.0), Value(0.5)}), listed({Value(27.0), Value(0.5)})})); spread(t206556, ({ const Value t206557 = listed({Value(9.0), Value(13.5), Value(18.0), Value(22.5), Value(27.0)}); ({ const Value t206558[] = {Value(function(w14282, "", 1, {}, 2))}; invoke(t206557, NM(16), SITE(130356), t206558, uint32_t(1)); }); })); Value{t206556}; }), ({ const Value t206559 = T6_86916; ({ const Value t206560[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; invoke(t206559, NM(484), SITE(130357), t206560, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86916, NM(302), SITE(130358))))))}; invoke(t206554, NM(210), SITE(130359), t206555, uint32_t(3)); }); });
(void)({ const Value t206561 = P15_86918; ({ const Value t206562[] = {Value(18.0), Value(1.7), Value(7.0), Value(2.0), ({ const Value t206563 = T6_86916; ({ const Value t206564[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t206563, NM(484), SITE(130360), t206564, uint32_t(1)); }); })}; invoke(t206561, NM(488), SITE(130361), t206562, uint32_t(5)); }); });
(void)({ const Value t206565 = P15_86918; ({ const Value t206566[] = {TX(13189), Value(21.5), Value(2.3), Value(0.9), ({ const Value t206567 = K2_86914; ({ const Value t206568[] = {listed({Value(240.0), Value(224.0), Value(180.0)}), Value(0.95)}; invoke(t206567, NM(479), SITE(130362), t206568, uint32_t(2)); }); })}; invoke(t206565, NM(39), SITE(130363), t206566, uint32_t(5)); }); });
(void)({ const Value t206569 = P15_86918; ({ const Value t206570[] = {listed({listed({listed({Value(18.6), Value(0.0)}), listed({Value(18.6), Value(1.7)})}), listed({listed({Value(24.4), Value(0.0)}), listed({Value(24.4), Value(1.7)})})}), wood5_86919, Value(1.4)}; invoke(t206569, NM(210), SITE(130364), t206570, uint32_t(3)); }); });
if (less(({ const Value t206571[] = {K2_86914, get(i_86915, NM(516), SITE(130365))}; call(G.day10_3104, undefined, t206571, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t206572 = K2_86914; ({ const Value t206573[] = {({ Value t206574 = get(i_86915, NM(103), SITE(130366)); add(t206574, Value((num(get(P15_86918, NM(370), SITE(130367))) * 12.0))); }), Value((num(get(i_86915, NM(522), SITE(130368))) - 0.6)), ({ Obj* t206575 = object(3); copyInto(t206575, ({ const Value t206576 = K2_86914; ({ const Value t206577[] = {add(get(i_86915, NM(516), SITE(130369)), Value(11.0))}; invoke(t206576, NM(578), SITE(130370), t206577, uint32_t(1)); }); })); t206575->put(NM(84), TX(1079)); t206575->put(NM(370), get(P15_86918, NM(370), SITE(130371))); Value{t206575}; })}; invoke(t206572, NM(579), SITE(130372), t206573, uint32_t(3)); }); });
(void)({ const Value t206578 = K2_86914; ({ const Value t206579[] = {({ Value t206580 = get(i_86915, NM(103), SITE(130373)); add(t206580, Value((num(get(P15_86918, NM(370), SITE(130374))) * 13.4))); }), Value((num(get(i_86915, NM(522), SITE(130375))) - 0.6)), ({ Obj* t206581 = object(2); copyInto(t206581, ({ const Value t206582 = K2_86914; ({ const Value t206583[] = {add(get(i_86915, NM(516), SITE(130376)), Value(12.0))}; invoke(t206582, NM(578), SITE(130377), t206583, uint32_t(1)); }); })); t206581->put(NM(370), get(P15_86918, NM(370), SITE(130378))); Value{t206581}; })}; invoke(t206578, NM(579), SITE(130379), t206579, uint32_t(3)); }); });
}
}
return undefined;
}
// function 108660
Value w14497(const Call& c) { (void)c;     Value e_87888 = c[0]; 
return Value(less(get(e_87888, NM(65), SITE(131864)), Value(0.4), 0));
}
// species 108891
Value w14530(const Call& c) { (void)c;     Value r4_87979 = c[0]; 
return (less(r4_87979, Value(0.44), 0) ? listed({TX(34), Value(13.0), Value(25.0)}) : (less(r4_87979, Value(0.6), 0) ? listed({TX(35), Value(11.0), Value(18.0)}) : (less(r4_87979, Value(0.74), 0) ? listed({TX(2566), Value(8.0), Value(14.0)}) : (less(r4_87979, Value(0.86), 0) ? listed({TX(1494), Value(2.6), Value(5.0)}) : (less(r4_87979, Value(0.94), 0) ? listed({TX(12610), Value(8.0), Value(14.0)}) : listed({TX(13314), Value(1.2), Value(2.6)}))))));
}
// panther 111402
Value w14713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89140 = c[0]; Value q2_89141 = c[1]; Value T6_89142 = c[2]; 
const Value t212615 = listOf(({ const Value t212611[] = {({ Value t212614 = get(K2_89140, NM(507), SITE(133952)); add(t212614, Value((60.0 * num(({ const Value t212612 = T6_89142; ({ const Value t212613[] = {Value(1.0)}; invoke(t212612, NM(61), SITE(133953), t212613, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_3477, undefined, t212611, uint32_t(3)); })); Value at19_89143 = element(t212615, 0.0); Value dir_89144 = element(t212615, 1.0);
(void)({ const Value t212616 = K2_89140; ({ const Value t212617[] = {TX(13431), add(get(q2_89141, NM(103), SITE(133954)), at19_89143), get(q2_89141, NM(522), SITE(133955)), made(SHAPE(2129), {dir_89144, Value((num(get(K2_89140, NM(507), SITE(133956))) * 5.0)), TX(13432), Value(0.2)})}; invoke(t212616, NM(1161), SITE(133957), t212617, uint32_t(4)); }); });
return undefined;
}
// function 113396
Value w14854(const Call& c) { (void)c;     Value __90059 = c[0]; Value e_90060 = c[1]; 
return listed({Value(((-66.0) + (num(e_90060) * 15.0))), Value((8.0 + (double(i32(num(e_90060)) & i32(1.0)) * 6.0)))});
}
// function 113606
Value w14876(const Call& c) { Globals& G = *now_; (void)c;   const double k_90207 = num(c.fn->held_()[0]); const double R6_90196 = num(c.fn->held_()[1]); const double H7_90197 = num(c.fn->held_()[2]);  Value __90208 = c[0]; Value e_90209 = c[1]; 
return f14873(({ double t215886 = (num(e_90209) / 48.0); (t215886 * G.TAU45_3499); }), k_90207, R6_90196, H7_90197);
}
// function 115043
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value e_90748 = c[0]; 
return ({ const Value t217252 = ({ const Value t217251[] = {e_90748}; call(G.day15_3583, undefined, t217251, uint32_t(1)); }); !truthy(t217252) ? t217252 : Value(less(get(get(e_90748, NM(504), SITE(136555)), NM(542), SITE(136556)), Value(0.3), 0)); });
}
// reach5 115429
Value w15044(const Call& c) { (void)c;     Value v_90827 = c[0]; Value t217359 = c[1]; if (t217359.undef()) t217359 = Value(0.0); Value a2_90828 = t217359; 
Value u_90829 = add(v_90827, Value((Jmax(0.0, num(a2_90828)) * 0.8)));
return Value(({ double t217360 = ((num(u_90829) * 1.42) + 7.0); Jmax(t217360, Jmin(13.0, ((num(u_90829) * 3.0) + 6.0))); }));
}
// r4 115982
Value f15089(double i_91046, Value sd_91044) { Globals& G = *now_; 
return ({ const Value t217724[] = {sd_91044, Value(61.0), Value(i_91046)}; call(G.hash_268, undefined, t217724, uint32_t(3)); });
}
// catch 116732
Value w15185(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91559 = c[0]; 
if ((!truthy(get(E2_91559, NM(502), SITE(137387))) || less(get(E2_91559, NM(1141), SITE(137388)), Value(0.3), 0))) {
return undefined;
}
double T6_91560 = 2.6; Value b_91561 = ({ const Value t218835[] = {({ Value t218838 = get(E2_91559, NM(174), SITE(137389)); add(t218838, Value((num(({ const Value t218836 = E2_91559; ({ const Value t218837[] = {Value(5.0)}; invoke(t218836, NM(61), SITE(137390), t218837, uint32_t(1)); }); })) * 9.0))); }), Value(T6_91560)}; call(G.flight2_3690, undefined, t218835, uint32_t(2)); }); double left_91562 = double(i32(num(get(b_91561, NM(126), SITE(137391)))) & i32(1.0)); Value u_91563 = (truthy(left_91562) ? Value((1.0 - num(get(b_91561, NM(125), SITE(137392))))) : get(b_91561, NM(125), SITE(137393)));
(void)({ const Value t218839[] = {E2_91559, Value(1.0), Value((-2.6)), made(SHAPE(124), {(truthy(left_91562) ? TX(286) : TX(1394)), Value(1.0)})}; call(G.kid2_3694, undefined, t218839, uint32_t(4)); });
(void)({ const Value t218840[] = {E2_91559, Value(2.0), Value(2.6), made(SHAPE(124), {(truthy(left_91562) ? TX(1394) : TX(286)), Value((-1.0))})}; call(G.kid2_3694, undefined, t218840, uint32_t(4)); });
(void)({ const Value t218841[] = {E2_91559, ({ const Value t218842[] = {Value((-2.3)), Value(2.3), u_91563}; call(G.mix3_265, undefined, t218842, uint32_t(3)); }), add(Value(1.2), get(b_91561, NM(140), SITE(137394))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball3_3693, undefined, t218841, uint32_t(5)); });
return undefined;
}
// function 116983
Value w15215(const Call& c) { Globals& G = *now_; (void)c;     Value e_91675 = c[0]; 
return Value(!truthy(({ const Value t219158 = G.ONCE_3697; ({ const Value t219159[] = {element(e_91675, 0.0)}; invoke(t219158, NM(443), SITE(137634), t219159, uint32_t(1)); }); })));
}
// span3 117090
Value w15220(const Call& c) { (void)c;     Value K2_91684 = c[0]; Value z_91685 = c[1]; Value t219168 = c[2]; if (t219168.undef()) t219168 = Value(0.0); Value pad3_91686 = t219168; 
if (truthy(get(K2_91684, NM(604), SITE(137638)))) {
return ({ const Value t219169 = K2_91684; ({ const Value t219170[] = {z_91685, pad3_91686}; invoke(t219169, NM(604), SITE(137639), t219170, uint32_t(2)); }); });
}
double q2_91687 = ({ Value t219171 = add(z_91685, get(K2_91684, NM(517), SITE(137640))); (num(t219171) / num(get(K2_91684, NM(116), SITE(137641)))); }); Value c2_91688 = ({ const Value t219172 = K2_91684; ({ const Value t219173[] = {get(K2_91684, NM(103), SITE(137642)), z_91685}; invoke(t219172, NM(523), SITE(137643), t219173, uint32_t(2)); }); });
return listed({Value((({ Value t219174 = get(K2_91684, NM(103), SITE(137644)); (num(t219174) - ((num(c2_91688) - num(get(get(K2_91684, NM(488), SITE(137645)), NM(7), SITE(137646)))) * q2_91687)); }) - num(pad3_91686))), add(({ Value t219175 = get(K2_91684, NM(103), SITE(137647)); add(t219175, Value(((num(get(K2_91684, NM(526), SITE(137648))) - num(c2_91688)) * q2_91687))); }), pad3_91686)});
}
// function 119573
Value w15326(const Call& c) { (void)c;   const Value v_92018 = c.fn->held_()[0];  Value i_92019 = c[0]; 
return ({ const Value t219833[] = {({ const Value t219834 = v_92018; ({ const Value t219835[] = {i_92019, add(i_92019, Value(2.0))}; invoke(t219834, NM(74), SITE(138043), t219835, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(138042)), undefined, t219833, uint32_t(2)); });
}
// PY 119886
Value w15335(const Call& c) { (void)c;   const Value S44_92055 = c.fn->held_()[0];  Value y_92059 = c[0]; 
return Value(((-num(y_92059)) * num(S44_92055)));
}
// paint 119914
Value w15345(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92076 = c.fn->held_()[0];  Value B14_92078 = c[0]; 
return ({ const Value t219925[] = {B14_92078, Value(function(w15346, "", 1, {w_92076}, 2))}; call(G.onto3_3802, undefined, t219925, uint32_t(2)); });
}
// crash 120112
Value w15364(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92202 = c[0]; Value i_92203 = c[1]; Value T6_92204 = c[2]; 
const Value t220246 = K2_92202; needObject(t220246); Value c2_92205 = get(t220246, NM(186), SITE(138290)); Value L5_92206 = get(t220246, NM(207), SITE(138291)); Value time_92207 = get(t220246, NM(507), SITE(138292)); Value P15_92208 = ({ const Value t220247[] = {K2_92202, i_92203, T6_92204}; call(G.begin2_3862, undefined, t220247, uint32_t(3)); }); Value mat5_92209 = ({ const Value t220248[] = {K2_92202, T6_92204}; call(G.matOf_3879, undefined, t220248, uint32_t(2)); }); Value n3_92210 = get(L5_92206, NM(65), SITE(138293)); double d_92211 = (truthy(double(i32(num(get(i_92203, NM(516), SITE(138294)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_92213 = ({ const Value t220249 = K2_92202; ({ const Value t220250[] = {get(i_92203, NM(522), SITE(138295)), get(K2_92202, NM(611), SITE(138296))}; invoke(t220249, NM(372), SITE(138297), t220250, uint32_t(2)); }); }); Value low9_92214 = ({ const Value t220251 = K2_92202; ({ const Value t220252[] = {({ const Value t220253 = K2_92202; ({ const Value t220254[] = {dust2_92213, G.BLACK19_3810, Value(0.42)}; invoke(t220253, NM(480), SITE(138298), t220254, uint32_t(3)); }); })}; invoke(t220251, NM(479), SITE(138299), t220252, uint32_t(1)); }); }); Value high4_92215 = ({ const Value t220255 = K2_92202; ({ const Value t220256[] = {({ const Value t220257 = K2_92202; ({ const Value t220258[] = {dust2_92213, G.WHITE22_3809, Value(0.12)}; invoke(t220257, NM(480), SITE(138300), t220258, uint32_t(3)); }); })}; invoke(t220255, NM(479), SITE(138301), t220256, uint32_t(1)); }); });
(void)({ const double t220259 = 0.9; set(c2_92205, NM(290), Value(t220259), SITE(138302)); t220259; });
(void)({ const Value t220260 = P15_92208; ({ const Value t220261[] = {listed({listed({Value(f15365((-150.0), d_92211)), Value(0.0)}), listed({Value(f15365((-96.0), d_92211)), Value(1.4), Value(f15365((-46.0), d_92211)), Value(8.0)}), listed({Value(f15365((-34.0), d_92211)), Value(4.0), Value(f15365((-30.0), d_92211)), Value(0.0)})}), high4_92215}; invoke(t220260, NM(722), SITE(138303), t220261, uint32_t(2)); }); });
(void)({ const Value t220262 = P15_92208; ({ const Value t220263[] = {listed({listed({Value(f15365((-138.0), d_92211)), Value(0.1)}), listed({Value(f15365((-90.0), d_92211)), Value(1.2), Value(f15365((-44.0), d_92211)), Value(5.4)}), listed({Value(f15365((-36.0), d_92211)), Value(2.0), Value(f15365((-32.0), d_92211)), Value(0.1)})}), low9_92214, Value(false)}; invoke(t220262, NM(722), SITE(138304), t220263, uint32_t(3)); }); });
(void)({ const Value t220264 = c2_92205; invoke(t220264, NM(35), SITE(138305), nullptr, uint32_t(0)); });
(void)({ const Value t220265 = c2_92205; invoke(t220265, NM(119), SITE(138306), nullptr, uint32_t(0)); });
(void)({ const Value t220266 = c2_92205; ({ const Value t220267[] = {({ const Value t220268 = P15_92208; ({ const Value t220269[] = {Value((-90.0))}; invoke(t220268, NM(481), SITE(138307), t220269, uint32_t(1)); }); }), ({ const Value t220270 = P15_92208; ({ const Value t220271[] = {Value(70.0)}; invoke(t220270, NM(485), SITE(138308), t220271, uint32_t(1)); }); }), Value((180.0 * num(get(P15_92208, NM(302), SITE(138309))))), Value((70.0 * num(get(P15_92208, NM(302), SITE(138310)))))}; invoke(t220266, NM(120), SITE(138311), t220267, uint32_t(4)); }); });
(void)({ const Value t220272 = c2_92205; invoke(t220272, NM(121), SITE(138312), nullptr, uint32_t(0)); });
(void)({ const Value t220273 = c2_92205; ({ const Value t220274[] = {({ const Value t220275 = P15_92208; ({ const Value t220276[] = {Value(f15365(4.0, d_92211))}; invoke(t220275, NM(481), SITE(138313), t220276, uint32_t(1)); }); }), ({ const Value t220277 = P15_92208; ({ const Value t220278[] = {Value(6.0)}; invoke(t220277, NM(485), SITE(138314), t220278, uint32_t(1)); }); })}; invoke(t220273, NM(187), SITE(138315), t220274, uint32_t(2)); }); });
(void)({ const Value t220279 = c2_92205; ({ const Value t220280[] = {Value(((-0.34) * d_92211))}; invoke(t220279, NM(279), SITE(138316), t220280, uint32_t(1)); }); });
double R6_92216 = (42.0 * num(get(P15_92208, NM(302), SITE(138317)))); Value g_92217 = ({ const Value t220281 = c2_92205; ({ const Value t220282[] = {Value(0.0), Value(((-R6_92216) * 0.32)), Value(0.0), Value((R6_92216 * 0.24))}; invoke(t220281, NM(301), SITE(138318), t220282, uint32_t(4)); }); });
(void)({ const Value t220283 = g_92217; ({ const Value t220284[] = {Value(0.0), ({ const Value t220285 = K2_92202; ({ const Value t220286[] = {({ const Value t220287 = K2_92202; ({ const Value t220288[] = {({ const Value t220289 = mat5_92209; ({ const Value t220290[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t220289, NM(1757), SITE(138319), t220290, uint32_t(1)); }); }), G.WHITE22_3809, Value((0.25 * num(get(L5_92206, NM(502), SITE(138320)))))}; invoke(t220287, NM(480), SITE(138321), t220288, uint32_t(3)); }); })}; invoke(t220285, NM(479), SITE(138322), t220286, uint32_t(1)); }); })}; invoke(t220283, NM(45), SITE(138323), t220284, uint32_t(2)); }); });
(void)({ const Value t220291 = g_92217; ({ const Value t220292[] = {Value(0.55), ({ const Value t220293 = K2_92202; ({ const Value t220294[] = {({ const Value t220295 = mat5_92209; ({ const Value t220296[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t220295, NM(1757), SITE(138324), t220296, uint32_t(1)); }); })}; invoke(t220293, NM(479), SITE(138325), t220294, uint32_t(1)); }); })}; invoke(t220291, NM(45), SITE(138326), t220292, uint32_t(2)); }); });
(void)({ const Value t220297 = g_92217; ({ const Value t220298[] = {Value(0.62), ({ const Value t220299 = K2_92202; ({ const Value t220300[] = {({ const Value t220301 = mat5_92209; ({ const Value t220302[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t220301, NM(1757), SITE(138327), t220302, uint32_t(1)); }); })}; invoke(t220299, NM(479), SITE(138328), t220300, uint32_t(1)); }); })}; invoke(t220297, NM(45), SITE(138329), t220298, uint32_t(2)); }); });
(void)({ const Value t220303 = g_92217; ({ const Value t220304[] = {Value(1.0), ({ const Value t220305 = K2_92202; ({ const Value t220306[] = {({ const Value t220307 = mat5_92209; ({ const Value t220308[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t220307, NM(1757), SITE(138330), t220308, uint32_t(1)); }); })}; invoke(t220305, NM(479), SITE(138331), t220306, uint32_t(1)); }); })}; invoke(t220303, NM(45), SITE(138332), t220304, uint32_t(2)); }); });
(void)({ const Value t220309 = c2_92205; invoke(t220309, NM(119), SITE(138333), nullptr, uint32_t(0)); });
(void)({ const Value t220310 = c2_92205; ({ const Value t220311[] = {Value((-R6_92216)), Value(0.0)}; invoke(t220310, NM(326), SITE(138334), t220311, uint32_t(2)); }); });
(void)({ const Value t220312 = c2_92205; ({ const Value t220313[] = {Value(((-R6_92216) * 0.7)), Value(((-R6_92216) * 0.13)), Value(((-R6_92216) * 0.5)), Value(((-R6_92216) * 0.2)), Value(((-R6_92216) * 0.3)), Value(((-R6_92216) * 0.22))}; invoke(t220312, NM(338), SITE(138335), t220313, uint32_t(6)); }); });
(void)({ const Value t220314 = c2_92205; ({ const Value t220315[] = {Value(((-R6_92216) * 0.22)), Value(((-R6_92216) * 0.38)), Value((R6_92216 * 0.22)), Value(((-R6_92216) * 0.38)), Value((R6_92216 * 0.3)), Value(((-R6_92216) * 0.22))}; invoke(t220314, NM(338), SITE(138336), t220315, uint32_t(6)); }); });
(void)({ const Value t220316 = c2_92205; ({ const Value t220317[] = {Value((R6_92216 * 0.5)), Value(((-R6_92216) * 0.2)), Value((R6_92216 * 0.7)), Value(((-R6_92216) * 0.13)), Value(R6_92216), Value(0.0)}; invoke(t220316, NM(338), SITE(138337), t220317, uint32_t(6)); }); });
(void)({ const Value t220318 = c2_92205; ({ const Value t220319[] = {Value((R6_92216 * 0.6)), Value((R6_92216 * 0.15)), Value((R6_92216 * 0.3)), Value((R6_92216 * 0.2)), Value(0.0), Value((R6_92216 * 0.2))}; invoke(t220318, NM(338), SITE(138338), t220319, uint32_t(6)); }); });
(void)({ const Value t220320 = c2_92205; ({ const Value t220321[] = {Value(((-R6_92216) * 0.3)), Value((R6_92216 * 0.2)), Value(((-R6_92216) * 0.6)), Value((R6_92216 * 0.15)), Value((-R6_92216)), Value(0.0)}; invoke(t220320, NM(338), SITE(138339), t220321, uint32_t(6)); }); });
(void)({ const Value t220322 = c2_92205; invoke(t220322, NM(277), SITE(138340), nullptr, uint32_t(0)); });
(void)({ const Value t220323 = g_92217; set(c2_92205, NM(27), t220323, SITE(138341)); t220323; });
(void)({ const Value t220324 = c2_92205; invoke(t220324, NM(204), SITE(138342), nullptr, uint32_t(0)); });
(void)({ const Value t220327 = ({ const Value t220325 = K2_92202; ({ const Value t220326[] = {get(K2_92202, NM(49), SITE(138343)), Value(0.85)}; invoke(t220325, NM(479), SITE(138344), t220326, uint32_t(2)); }); }); set(c2_92205, NM(289), t220327, SITE(138345)); t220327; });
(void)({ const Value t220328 = c2_92205; invoke(t220328, NM(291), SITE(138346), nullptr, uint32_t(0)); });
(void)({ const Value t220329 = c2_92205; invoke(t220329, NM(119), SITE(138347), nullptr, uint32_t(0)); });
(void)({ const Value t220330 = c2_92205; ({ const Value t220331[] = {Value(((-R6_92216) * 0.3)), Value(((-R6_92216) * 0.22))}; invoke(t220330, NM(326), SITE(138348), t220331, uint32_t(2)); }); });
(void)({ const Value t220332 = c2_92205; ({ const Value t220333[] = {Value(0.0), Value(((-R6_92216) * 0.15)), Value((R6_92216 * 0.3)), Value(((-R6_92216) * 0.22))}; invoke(t220332, NM(327), SITE(138349), t220333, uint32_t(4)); }); });
(void)({ const Value t220334 = c2_92205; ({ const Value t220335[] = {Value((-R6_92216)), Value(0.0)}; invoke(t220334, NM(326), SITE(138350), t220335, uint32_t(2)); }); });
(void)({ const Value t220336 = c2_92205; ({ const Value t220337[] = {Value(0.0), Value((R6_92216 * 0.1)), Value(R6_92216), Value(0.0)}; invoke(t220336, NM(327), SITE(138351), t220337, uint32_t(4)); }); });
{ double e_92221 = 0.0;
for (; (e_92221 < 9.0); (e_92221 = (e_92221 + 1.0))) {
{
double u_92222 = ((e_92221 - 4.0) / 4.6);
(void)({ const Value t220339 = c2_92205; ({ const Value t220340[] = {Value(((R6_92216 * u_92222) * 0.34)), Value((((-R6_92216) * 0.19) + ((R6_92216 * 0.04) * (1.0 - (u_92222 * u_92222)))))}; invoke(t220339, NM(326), SITE(138352), t220340, uint32_t(2)); }); });
(void)({ const Value t220341 = c2_92205; ({ const Value t220342[] = {Value(((R6_92216 * u_92222) * 0.86)), Value(((R6_92216 * 0.03) * (1.0 - (u_92222 * u_92222))))}; invoke(t220341, NM(276), SITE(138353), t220342, uint32_t(2)); }); });
}
} }
(void)({ const double t220343 = 0.7; set(c2_92205, NM(290), Value(t220343), SITE(138354)); t220343; });
(void)({ const Value t220348 = ({ const Value t220344 = K2_92202; ({ const Value t220345[] = {({ const Value t220346 = K2_92202; ({ const Value t220347[] = {get(K2_92202, NM(49), SITE(138355)), G.BLACK19_3810, Value(0.3)}; invoke(t220346, NM(480), SITE(138356), t220347, uint32_t(3)); }); }), Value(0.5)}; invoke(t220344, NM(479), SITE(138357), t220345, uint32_t(2)); }); }); set(c2_92205, NM(289), t220348, SITE(138358)); t220348; });
(void)({ const Value t220349 = c2_92205; invoke(t220349, NM(291), SITE(138359), nullptr, uint32_t(0)); });
(void)({ const Value t220350 = c2_92205; invoke(t220350, NM(119), SITE(138360), nullptr, uint32_t(0)); });
(void)({ const Value t220351 = c2_92205; ({ const Value t220352[] = {Value((R6_92216 * 0.34)), Value(((-R6_92216) * 0.12))}; invoke(t220351, NM(326), SITE(138361), t220352, uint32_t(2)); }); });
(void)({ const Value t220353 = c2_92205; ({ const Value t220354[] = {Value((R6_92216 * 0.5)), Value(((-R6_92216) * 0.15))}; invoke(t220353, NM(276), SITE(138362), t220354, uint32_t(2)); }); });
(void)({ const Value t220355 = c2_92205; ({ const Value t220356[] = {Value((R6_92216 * 0.58)), Value(((-R6_92216) * 0.05))}; invoke(t220355, NM(276), SITE(138363), t220356, uint32_t(2)); }); });
(void)({ const Value t220357 = c2_92205; ({ const Value t220358[] = {Value((R6_92216 * 0.47)), Value(((-R6_92216) * 0.01))}; invoke(t220357, NM(276), SITE(138364), t220358, uint32_t(2)); }); });
(void)({ const Value t220359 = c2_92205; ({ const Value t220360[] = {Value((R6_92216 * 0.4)), Value(((-R6_92216) * 0.05))}; invoke(t220359, NM(276), SITE(138365), t220360, uint32_t(2)); }); });
(void)({ const Value t220361 = c2_92205; invoke(t220361, NM(277), SITE(138366), nullptr, uint32_t(0)); });
(void)({ const Value t220364 = ({ const Value t220362 = K2_92202; ({ const Value t220363[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t220362, NM(479), SITE(138367), t220363, uint32_t(1)); }); }); set(c2_92205, NM(27), t220364, SITE(138368)); t220364; });
(void)({ const Value t220365 = c2_92205; invoke(t220365, NM(204), SITE(138369), nullptr, uint32_t(0)); });
double a2_92218 = (0.3 + ({ double t220366 = (0.22 * std::sin((num(time_92207) * 0.31))); (t220366 * std::sin((num(time_92207) * 0.083))); }));
{ double e_92223 = 0.0;
for (; (e_92223 < 7.0); (e_92223 = (e_92223 + 1.0))) {
{
double u_92224 = ((e_92223 - 3.0) / 3.4); Value q2_92225 = ({ const Value t220368[] = {Value((a2_92218 + (0.6 * ((std::sin(({ double t220369 = (num(time_92207) * 0.5); (t220369 - e_92223); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp4_264, undefined, t220368, uint32_t(1)); });
(void)({ const Value t220372 = ({ const Value t220370 = K2_92202; ({ const Value t220371[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_92225}; invoke(t220370, NM(479), SITE(138370), t220371, uint32_t(2)); }); }); set(c2_92205, NM(27), t220372, SITE(138371)); t220372; });
(void)({ const Value t220373 = c2_92205; ({ const Value t220374[] = {Value((((R6_92216 * u_92224) * 0.8) - 1.2)), Value((((R6_92216 * 0.035) * (1.0 - (u_92224 * u_92224))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t220373, NM(46), SITE(138372), t220374, uint32_t(4)); }); });
if (less(n3_92210, Value(0.1), 1)) {
(void)({ const Value t220375[] = {K2_92202, Value(((R6_92216 * u_92224) * 0.8)), Value((R6_92216 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_92225)) * num(n3_92210)))}; call(G.glow3_3199, undefined, t220375, uint32_t(6)); });
}
}
} }
(void)({ const Value t220376 = c2_92205; invoke(t220376, NM(40), SITE(138373), nullptr, uint32_t(0)); });
(void)({ const Value t220377 = P15_92208; ({ const Value t220378[] = {listed({listed({Value(f15365((-52.0), d_92211)), Value(0.0)}), listed({Value(f15365((-34.0), d_92211)), Value(11.0), Value(f15365((-8.0), d_92211)), Value(5.6)}), listed({Value(f15365(12.0, d_92211)), Value(2.2), Value(f15365(34.0, d_92211)), Value(7.4)}), listed({Value(f15365(52.0, d_92211)), Value(9.0), Value(f15365(70.0, d_92211)), Value(0.0)})}), ({ const Value t220379 = K2_92202; ({ const Value t220380[] = {dust2_92213}; invoke(t220379, NM(479), SITE(138374), t220380, uint32_t(1)); }); }), Value(false)}; invoke(t220377, NM(722), SITE(138375), t220378, uint32_t(3)); }); });
(void)({ const Value t220381 = P15_92208; ({ const Value t220382[] = {listed({listed({Value(f15365((-52.0), d_92211)), Value(0.0)}), listed({Value(f15365((-34.0), d_92211)), Value(11.0), Value(f15365((-8.0), d_92211)), Value(5.6)}), listed({Value(f15365(12.0, d_92211)), Value(2.2), Value(f15365(34.0, d_92211)), Value(7.4)}), listed({Value(f15365(52.0, d_92211)), Value(9.0), Value(f15365(70.0, d_92211)), Value(0.0)})}), null}; invoke(t220381, NM(722), SITE(138376), t220382, uint32_t(2)); }); });
Value posts3_92219 = Value(array());
{ double e_92226 = (-6.0);
for (; (e_92226 <= 6.0); (e_92226 = (e_92226 + 1.0))) {
(void)({ const Value t220384 = posts3_92219; ({ const Value t220385[] = {listed({listed({Value((e_92226 * 13.0)), Value(0.0)}), listed({Value((e_92226 * 13.0)), Value(1.7)})})}; invoke(t220384, NM(2), SITE(138377), t220385, uint32_t(1)); }); });
} }
(void)({ const Value t220386 = P15_92208; ({ const Value t220387[] = {posts3_92219, ({ const Value t220388[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_92209, undefined, t220388, uint32_t(1)); }), Value(1.4)}; invoke(t220386, NM(210), SITE(138378), t220387, uint32_t(3)); }); });
(void)({ const Value t220389 = P15_92208; ({ const Value t220390[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t220391[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_92209, undefined, t220391, uint32_t(1)); }), Value(0.9)}; invoke(t220389, NM(210), SITE(138379), t220390, uint32_t(3)); }); });
for (Walk t220392(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t220392.next();) { Value X_92227 = t220392.now();
{
(void)({ const Value t220393 = P15_92208; ({ const Value t220394[] = {listed({listed({listed({X_92227, Value(0.0)}), listed({X_92227, Value(10.0)})})}), null, Value(1.1)}; invoke(t220393, NM(210), SITE(138380), t220394, uint32_t(3)); }); });
(void)({ const Value t220395 = P15_92208; ({ const Value t220396[] = {Value((num(X_92227) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t220397[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_92209, undefined, t220397, uint32_t(1)); })}; invoke(t220395, NM(488), SITE(138381), t220396, uint32_t(5)); }); });
if (less(n3_92210, Value(0.02), 1)) {
{
(void)({ const Value t220398[] = {K2_92202, ({ const Value t220399 = P15_92208; ({ const Value t220400[] = {X_92227}; invoke(t220399, NM(481), SITE(138382), t220400, uint32_t(1)); }); }), ({ const Value t220401 = P15_92208; ({ const Value t220402[] = {Value(10.0)}; invoke(t220401, NM(485), SITE(138383), t220402, uint32_t(1)); }); }), Value((13.0 * num(get(P15_92208, NM(302), SITE(138384))))), G.COOL2_3649, Value((0.8 * num(n3_92210)))}; call(G.glow3_3199, undefined, t220398, uint32_t(6)); });
(void)({ const Value t220405 = ({ const Value t220403 = K2_92202; ({ const Value t220404[] = {G.COOL2_3649, Value((0.1 * num(n3_92210)))}; invoke(t220403, NM(479), SITE(138385), t220404, uint32_t(2)); }); }); set(c2_92205, NM(27), t220405, SITE(138386)); t220405; });
(void)({ const Value t220406 = c2_92205; invoke(t220406, NM(119), SITE(138387), nullptr, uint32_t(0)); });
(void)({ const Value t220407 = c2_92205; ({ const Value t220408[] = {({ const Value t220409 = P15_92208; ({ const Value t220410[] = {X_92227}; invoke(t220409, NM(481), SITE(138388), t220410, uint32_t(1)); }); }), ({ const Value t220411 = P15_92208; ({ const Value t220412[] = {Value(10.0)}; invoke(t220411, NM(485), SITE(138389), t220412, uint32_t(1)); }); })}; invoke(t220407, NM(326), SITE(138390), t220408, uint32_t(2)); }); });
(void)({ const Value t220413 = c2_92205; ({ const Value t220414[] = {({ const Value t220415 = P15_92208; ({ const Value t220416[] = {Value(((num(X_92227) * 0.4) - 18.0))}; invoke(t220415, NM(481), SITE(138391), t220416, uint32_t(1)); }); }), ({ const Value t220417 = P15_92208; ({ const Value t220418[] = {Value(0.0)}; invoke(t220417, NM(485), SITE(138392), t220418, uint32_t(1)); }); })}; invoke(t220413, NM(276), SITE(138393), t220414, uint32_t(2)); }); });
(void)({ const Value t220419 = c2_92205; ({ const Value t220420[] = {({ const Value t220421 = P15_92208; ({ const Value t220422[] = {Value(((num(X_92227) * 0.4) + 16.0))}; invoke(t220421, NM(481), SITE(138394), t220422, uint32_t(1)); }); }), ({ const Value t220423 = P15_92208; ({ const Value t220424[] = {Value(0.0)}; invoke(t220423, NM(485), SITE(138395), t220424, uint32_t(1)); }); })}; invoke(t220419, NM(276), SITE(138396), t220420, uint32_t(2)); }); });
(void)({ const Value t220425 = c2_92205; invoke(t220425, NM(204), SITE(138397), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t220426 = P15_92208; ({ const Value t220427[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t220428[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92209, undefined, t220428, uint32_t(1)); })}; invoke(t220426, NM(722), SITE(138398), t220427, uint32_t(2)); }); });
(void)({ const Value t220429 = P15_92208; ({ const Value t220430[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t220431 = K2_92202; ({ const Value t220432[] = {({ const Value t220433 = K2_92202; ({ const Value t220434[] = {({ const Value t220435 = mat5_92209; ({ const Value t220436[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t220435, NM(1757), SITE(138399), t220436, uint32_t(1)); }); }), G.WARM21_3648, Value((0.9 * num(n3_92210)))}; invoke(t220433, NM(480), SITE(138400), t220434, uint32_t(3)); }); })}; invoke(t220431, NM(479), SITE(138401), t220432, uint32_t(1)); }); })}; invoke(t220429, NM(488), SITE(138402), t220430, uint32_t(5)); }); });
for (Walk t220437(listed({listed({Value((-40.0)), TX(13644)}), listed({Value(44.0), TX(13644)}), listed({Value(84.0), TX(2386)})})); t220437.next();) { const Value t220438 = listOf(t220437.now()); Value X_92228 = element(t220438, 0.0); Value k_92229 = element(t220438, 1.0);
(void)({ const Value t220439 = K2_92202; ({ const Value t220440[] = {made(SHAPE(564), {k_92229, add(Value(Jmod(num(get(i_92203, NM(516), SITE(138403))), 90.0)), X_92228), add(get(i_92203, NM(103), SITE(138404)), X_92228), Value((less(X_92228, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(12867), Value(0.0), Value(1.0)}), Value((num(get(i_92203, NM(522), SITE(138405))) - 6.0)), Value(function(w15366, "", 1, {K2_92202, i_92203}, 2))}; invoke(t220439, NM(1604), SITE(138406), t220440, uint32_t(3)); }); });
}
{ double e_92231 = 0.0;
for (; (e_92231 < 6.0); (e_92231 = (e_92231 + 1.0))) {
(void)({ const Value t220442[] = {K2_92202, Value(({ double t220445 = ({ double t220443 = (num(get(i_92203, NM(103), SITE(138407))) - 22.0); (t220443 + (e_92231 * 9.4)); }); (t220445 + (1.5 * std::sin(({ double t220444 = (num(time_92207) * 0.1); (t220444 + e_92231); })))); })), Value((num(get(i_92203, NM(522), SITE(138408))) - 9.0)), made(SHAPE(2185), {Value((truthy(double(i32(e_92231) & i32(1.0))) ? (-1.0) : 1.0)), ((e_92231 == 2.0) ? TX(1080) : ({ 0.0; undefined; })), element(G.HUE2_3871, 2.0)})}; call(G.standing2_3811, undefined, t220442, uint32_t(4)); });
} }
return undefined;
}
// matOf 121180
Value w15430(const Call& c) { (void)c;     Value K2_92585 = c[0]; Value T6_92586 = c[1]; 
Value f3_92587 = Value(function(w15431, "f3", 1, {T6_92586}, 2));
(void)({ const Value t221401 = Value(function(w15432, "", 1, {K2_92585}, 2)); set(f3_92587, NM(1757), t221401, SITE(138968)); t221401; });
return f3_92587;
}
// bigdig 121381
Value w15448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92700 = c[0]; Value i_92701 = c[1]; Value T6_92702 = c[2]; 
Value P15_92703 = ({ const Value t221782[] = {K2_92700, i_92701, T6_92702}; call(G.begin2_3862, undefined, t221782, uint32_t(3)); }); Value mat5_92704 = ({ const Value t221783[] = {K2_92700, T6_92702}; call(G.matOf_3879, undefined, t221783, uint32_t(2)); }); const Value t221784 = K2_92700; needObject(t221784); Value c2_92705 = get(t221784, NM(186), SITE(139196)); Value time_92706 = get(t221784, NM(507), SITE(139197)); Value body3_92707 = ({ const Value t221785[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(mat5_92704, undefined, t221785, uint32_t(1)); });
(void)({ const Value t221786 = P15_92703; ({ const Value t221787[] = {listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-46.0)), Value(22.0), Value((-30.0)), Value(0.0)})}), ({ const Value t221788[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; call(mat5_92704, undefined, t221788, uint32_t(1)); })}; invoke(t221786, NM(722), SITE(139198), t221787, uint32_t(2)); }); });
(void)({ const Value t221789 = P15_92703; ({ const Value t221790[] = {listed({listed({listed({Value((-46.0)), Value(13.0)}), listed({Value(8.0), Value(18.0)})}), listed({listed({Value((-45.0)), Value(11.6)}), listed({Value(8.0), Value(16.4)})})}), null, Value(1.2)}; invoke(t221789, NM(210), SITE(139199), t221790, uint32_t(3)); }); });
(void)({ const Value t221791 = P15_92703; ({ const Value t221792[] = {listed({listed({listed({Value(8.0), Value(18.0)}), listed({Value(16.0), Value(34.0)}), listed({Value(44.0), Value(16.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value((-14.0)), Value(22.0)})}), listed({listed({Value(16.0), Value(34.0)}), listed({Value(16.0), Value(12.0)})})}), null, Value(1.0)}; invoke(t221791, NM(210), SITE(139200), t221792, uint32_t(3)); }); });
(void)({ const Value t221793 = P15_92703; ({ const Value t221794[] = {listed({listed({Value(4.0), Value(6.0)}), listed({Value(2.0), Value(18.0)}), listed({Value(24.0), Value(18.0)}), listed({Value(26.0), Value(6.0)})}), body3_92707}; invoke(t221793, NM(487), SITE(139201), t221794, uint32_t(2)); }); });
(void)({ const Value t221795 = P15_92703; ({ const Value t221796[] = {Value(8.0), Value(12.0), Value(5.0), Value(3.6), ({ const Value t221797[] = {K2_92700, Value(0.4)}; call(G.pane7_3197, undefined, t221797, uint32_t(2)); })}; invoke(t221795, NM(488), SITE(139202), t221796, uint32_t(5)); }); });
(void)({ const Value t221798 = P15_92703; ({ const Value t221799[] = {Value((-2.0)), Value(0.0), Value(32.0), Value(5.0), ({ const Value t221800[] = {listed({Value(92.0), Value(94.0), Value(98.0)})}; call(mat5_92704, undefined, t221800, uint32_t(1)); })}; invoke(t221798, NM(488), SITE(139203), t221799, uint32_t(5)); }); });
{ double e_92712 = 0.0;
for (; (e_92712 < 6.0); (e_92712 = (e_92712 + 1.0))) {
(void)({ const Value t221802 = P15_92703; ({ const Value t221803[] = {Value((1.0 + (e_92712 * 5.2))), Value(2.4), Value(1.8), ({ const Value t221804[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92704, undefined, t221804, uint32_t(1)); }), Value(true)}; invoke(t221802, NM(349), SITE(139204), t221803, uint32_t(5)); }); });
} }
(void)({ const Value t221805 = P15_92703; ({ const Value t221806[] = {listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(14.6)}), listed({Value(44.0), Value(17.0)}), listed({Value(24.0), Value(18.0)})}), body3_92707}; invoke(t221805, NM(487), SITE(139205), t221806, uint32_t(2)); }); });
double cx_92708 = 48.0; double cy_92709 = 14.0; double R6_92710 = 10.0;
(void)({ const Value t221807 = P15_92703; ({ const Value t221808[] = {Value(cx_92708), Value(cy_92709), Value(R6_92710), null, Value(true)}; invoke(t221807, NM(349), SITE(139206), t221808, uint32_t(5)); }); });
(void)({ const Value t221809 = P15_92703; ({ const Value t221810[] = {Value(cx_92708), Value(cy_92709), Value((R6_92710 * 0.72)), null, Value(true)}; invoke(t221809, NM(349), SITE(139207), t221810, uint32_t(5)); }); });
double a0_92711 = (num(time_92706) * 0.22);
(void)({ const Value t221811 = P15_92703; ({ const Value t221812[] = {({ const Value t221813 = global(NM(122), SITE(139208)); ({ const Value t221814[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15449, "", 2, {Value(a0_92711), Value(cx_92708), Value(cy_92709), Value(R6_92710)}, 2))}; invoke(t221813, NM(123), SITE(139209), t221814, uint32_t(2)); }); }), null, Value(1.0)}; invoke(t221811, NM(210), SITE(139210), t221812, uint32_t(3)); }); });
(void)({ const Value t221815 = body3_92707; set(c2_92705, NM(27), t221815, SITE(139211)); t221815; });
{ double e_92716 = 0.0;
for (; (e_92716 < 12.0); (e_92716 = (e_92716 + 1.0))) {
{
double a2_92717 = (a0_92711 + (({ double t221817 = e_92716; (t221817 * G.TAU53_3850); }) / 12.0)); Value x_92718 = ({ const Value t221818 = P15_92703; ({ const Value t221819[] = {Value((cx_92708 + ((std::cos(a2_92717) * R6_92710) * 1.06)))}; invoke(t221818, NM(481), SITE(139212), t221819, uint32_t(1)); }); }); Value y_92719 = ({ const Value t221820 = P15_92703; ({ const Value t221821[] = {Value((cy_92709 + ((std::sin(a2_92717) * R6_92710) * 1.06)))}; invoke(t221820, NM(485), SITE(139213), t221821, uint32_t(1)); }); });
(void)({ const Value t221822 = c2_92705; ({ const Value t221823[] = {Value((num(x_92718) - (1.1 * num(get(P15_92703, NM(302), SITE(139214)))))), Value((num(y_92719) - (1.1 * num(get(P15_92703, NM(302), SITE(139215)))))), Value((2.2 * num(get(P15_92703, NM(302), SITE(139216))))), Value((2.2 * num(get(P15_92703, NM(302), SITE(139217)))))}; invoke(t221822, NM(46), SITE(139218), t221823, uint32_t(4)); }); });
}
} }
(void)({ const Value t221824[] = {K2_92700, P15_92703, Value(16.0), Value(35.0)}; call(G.blinker_3880, undefined, t221824, uint32_t(4)); });
(void)({ const Value t221825 = P15_92703; ({ const Value t221826[] = {listed({listed({Value(52.0), Value(0.0)}), listed({Value(60.0), Value(6.0), Value(78.0), Value(0.0)})}), ({ const Value t221827[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; call(mat5_92704, undefined, t221827, uint32_t(1)); })}; invoke(t221825, NM(722), SITE(139219), t221826, uint32_t(2)); }); });
return undefined;
}
// sakura 122125
Value w15508(const Call& c) { Globals& G = *now_; (void)c;     Value d_93048 = c[0]; 
return ({ const Value t222538[] = {d_93048, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_3920, undefined, t222538, uint32_t(5)); });
}
// plate5 122228
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93125 = c[0]; Value P15_93126 = c[1]; Value a2_93127 = c[2]; Value b_93128 = c[3]; Value w_93129 = c[4]; Value h4_93130 = c[5]; Value t_93131 = c[6]; Value q2_93132 = c[7]; Value t222676 = c[8]; if (t222676.undef()) t222676 = Value(object()); Value o_93133 = t222676; 
Value ink2_93134 = ({ const Value t222679 = get(o_93133, NM(190), SITE(139719)); truthy(t222679) ? t222679 : (less(({ Value t222678 = ({ Value t222677 = element(q2_93132, 0.0); add(t222677, element(q2_93132, 1.0)); }); add(t222678, element(q2_93132, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on14_93135 = ({ const Value t222680 = get(o_93133, NM(220), SITE(139720)); !t222680.none() ? t222680 : Value(1.0); });
if (!equal(get(o_93133, NM(1289), SITE(139721)), Value(0.0))) {
(void)({ const Value t222681[] = {K2_93125, P15_93126, a2_93127, b_93128, w_93129, h4_93130, q2_93132, Value(((num(({ const Value t222682 = get(o_93133, NM(1289), SITE(139722)); !t222682.none() ? t222682 : Value(1.0); })) * 0.5) * num(on14_93135)))}; call(G.halo4_3933, undefined, t222681, uint32_t(8)); });
}
(void)({ const Value t222683[] = {Value(function(w15539, "", 0, {P15_93126, a2_93127, b_93128, w_93129, h4_93130, K2_93125, q2_93132, on14_93135, o_93133}, 2))}; call(G.plain2_1077, undefined, t222683, uint32_t(1)); });
if (!truthy(t_93131)) {
return undefined;
}
Value col_93136 = ({ const Value t222684 = K2_93125; ({ const Value t222685[] = {({ const Value t222686 = K2_93125; ({ const Value t222687[] = {({ const Value t222688 = get(K2_93125, NM(207), SITE(139723)); ({ const Value t222689[] = {ink2_93134}; invoke(t222688, NM(193), SITE(139724), t222689, uint32_t(1)); }); }), ink2_93134, Value((num(({ const Value t222690[] = {K2_93125}; call(G.eve3_3928, undefined, t222690, uint32_t(1)); })) * num(on14_93135)))}; invoke(t222686, NM(480), SITE(139725), t222687, uint32_t(3)); }); }), Value(0.97)}; invoke(t222684, NM(479), SITE(139726), t222685, uint32_t(2)); }); });
if (truthy(get(o_93133, NM(1009), SITE(139727)))) {
{
Value n3_93137 = lengthOf(({ Arr* t222691 = array(1); spread(t222691, t_93131); Value{t222691}; }), SITE(139728)); double e_93138 = ({ double t222692 = (num(w_93129) * 0.82); Jmin(t222692, ((num(h4_93130) / num(n3_93137)) / 1.1)); });
(void)({ const Value t222693[] = {K2_93125, P15_93126, t_93131, add(a2_93127, Value((num(w_93129) / 2.0))), Value(({ Value t222694 = add(b_93128, h4_93130); (num(t222694) - ((num(h4_93130) - ((num(n3_93137) * e_93138) * 1.08)) / 2.0)); })), Value(e_93138), col_93136, get(o_93133, NM(4), SITE(139729))}; call(G.down2_3927, undefined, t222693, uint32_t(8)); });
}
} else {
{
Value n3_93139 = ({ const Value t222696 = ({ Arr* t222695 = array(1); spread(t222695, t_93131); Value{t222695}; }); ({ const Value t222697[] = {Value(function(w15540, "", 2, {}, 2)), Value(0.0)}; invoke(t222696, NM(132), SITE(139730), t222697, uint32_t(2)); }); }); double e_93140 = ({ double t222698 = (num(h4_93130) * 0.74); Jmin(t222698, ((num(w_93129) * 0.92) / num(n3_93139))); });
(void)({ const Value t222699 = P15_93126; ({ const Value t222700[] = {t_93131, add(a2_93127, Value((num(w_93129) / 2.0))), Value((num(add(b_93128, Value((num(h4_93130) / 2.0)))) - (e_93140 * 0.36))), Value(e_93140), col_93136, TX(11), ({ const Value t222701 = get(o_93133, NM(4), SITE(139731)); truthy(t222701) ? t222701 : Value(700.0); })}; invoke(t222699, NM(39), SITE(139732), t222700, uint32_t(7)); }); });
}
}
return undefined;
}
// function 122571
Value w15588(const Call& c) { (void)c;   const Value k_93467 = c.fn->held_()[0]; const Value RG_93458 = c.fn->held_()[1];  Value e_93468 = c[0]; 
return ({ const bool t223288 = equal(element(e_93468, 0.0), k_93467); !t223288 ? Value(t223288) : ({ Value t223286; t223286 = ({ const Value t223287 = element(RG_93458, k_93467); if (t223287.none()) goto L223285; get(t223287, NM(3374), SITE(139971)); }); L223285: t223286; }); });
}
// function 122572
Value w15589(const Call& c) { (void)c;   const Value mid6_93463 = c.fn->held_()[0];  Value a3_93469 = c[0]; Value b_93470 = c[1]; 
return Value(({ double t223289 = std::fabs((num(get(a3_93469, NM(103), SITE(139972))) - num(mid6_93463))); (t223289 - std::fabs((num(get(b_93470, NM(103), SITE(139973))) - num(mid6_93463)))); }));
}
// cornershrineOr 123733
Value w15637(const Call& c) { (void)c;     Value K2_93701 = c[0]; Value P15_93702 = c[1]; Value r4_93703 = c[2]; Value i_93704 = c[3]; Value G23_93705 = c[4]; Value X_93706 = c[5]; 
return (less(({ const Value t223607[] = {Value(9.0)}; call(r4_93703, undefined, t223607, uint32_t(1)); }), Value(0.7), 0) ? f3871(K2_93701, P15_93702, 0.4, (num(G23_93705) - 0.8), std::fabs(num(i_93704))) : f3884(K2_93701, P15_93702, 0.3, (num(G23_93705) - 0.6), std::fabs(num(i_93704)), X_93706));
}
// greenhouses 125362
Value w15686(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94012 = c[0]; Value i_94013 = c[1]; Value T6_94014 = c[2]; 
Value P15_94015 = ({ const Value t224259[] = {K2_94012, T6_94014}; call(G.at10_4036, undefined, t224259, uint32_t(2)); }); Value f3_94016 = ({ const Value t224260[] = {K2_94012}; call(G.near6_3195, undefined, t224260, uint32_t(1)); }); double n3_94017 = (4.0 + double(i32((num(({ const Value t224261 = T6_94014; ({ const Value t224262[] = {Value(1.0)}; invoke(t224261, NM(61), SITE(140480), t224262, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_94018 = 0.0;
for (; (e_94018 < n3_94017); (e_94018 = (e_94018 + 1.0))) {
{
double a2_94019 = ((e_94018 - (n3_94017 / 2.0)) * 7.4); double on14_94020 = ({ Value t224267 = ({ const Value t224264[] = {K2_94012}; call(G.eve3_3928, undefined, t224264, uint32_t(1)); }); (num(t224267) * (less(({ const Value t224265 = T6_94014; ({ const Value t224266[] = {Value((10.0 + e_94018))}; invoke(t224265, NM(61), SITE(140481), t224266, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t224268 = P15_94015; ({ const Value t224269[] = {listed({listed({Value(a2_94019), Value(0.0)}), listed({Value(a2_94019), Value(2.0), Value((a2_94019 + 0.8)), Value(2.8)}), listed({Value((a2_94019 + 3.3)), Value(4.6), Value((a2_94019 + 5.8)), Value(2.8)}), listed({Value((a2_94019 + 6.6)), Value(2.0), Value((a2_94019 + 6.6)), Value(0.0)})}), ({ const Value t224270 = K2_94012; ({ const Value t224271[] = {({ const Value t224272 = K2_94012; ({ const Value t224273[] = {({ const Value t224274 = K2_94012; ({ const Value t224275[] = {({ const Value t224276 = get(K2_94012, NM(207), SITE(140482)); ({ const Value t224277[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t224276, NM(193), SITE(140483), t224277, uint32_t(1)); }); }), get(get(K2_94012, NM(207), SITE(140484)), NM(506), SITE(140485)), Value(0.3)}; invoke(t224274, NM(480), SITE(140486), t224275, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on14_94020)}; invoke(t224272, NM(480), SITE(140487), t224273, uint32_t(3)); }); }), Value(0.92)}; invoke(t224270, NM(479), SITE(140488), t224271, uint32_t(2)); }); })}; invoke(t224268, NM(722), SITE(140489), t224269, uint32_t(2)); }); });
(void)({ const Value t224278 = P15_94015; ({ const Value t224279[] = {listed({listed({listed({Value((a2_94019 + 3.3)), Value(0.0)}), listed({Value((a2_94019 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_94019 + 0.4)), Value(2.0)}), listed({Value((a2_94019 + 6.2)), Value(2.0)})})}), ({ const Value t224280[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_94016, undefined, t224280, uint32_t(1)); }), Value(0.8)}; invoke(t224278, NM(210), SITE(140490), t224279, uint32_t(3)); }); });
(void)({ const Value t224281 = P15_94015; ({ const Value t224282[] = {Value((a2_94019 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t224283[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_94016, undefined, t224283, uint32_t(1)); })}; invoke(t224281, NM(488), SITE(140491), t224282, uint32_t(5)); }); });
}
} }
(void)f3987(K2_94012, P15_94015, (((-n3_94017) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(13688), undefined);
(void)f3987(K2_94012, P15_94015, (((-n3_94017) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(13689), undefined);
return undefined;
}
// function 125910
Value w15737(const Call& c) { (void)c;   const double w_94414 = num(c.fn->held_()[0]);  Value __94419 = c[0]; Value e_94420 = c[1]; 
return listed({listed({Value((((-w_94414) / 2.0) + ((num(e_94420) * w_94414) / 5.0))), Value(4.1)}), listed({Value((((-w_94414) / 2.0) + ((num(e_94420) * w_94414) / 5.0))), Value(7.1)})});
}
// deckAt2 126192
Value w15763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94612 = c[0]; Value X_94613 = c[1]; Value t226076 = c[2]; if (t226076.undef()) t226076 = Value(1.0); Value side8_94614 = t226076; 
return ({ const Value t226077[] = {get(K2_94612, NM(515), SITE(141389)), X_94613, null, side8_94614}; call(G.deckOn_1470, undefined, t226077, uint32_t(4)); });
}
// busstop 126555
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94772 = c[0]; Value q2_94773 = c[1]; Value T6_94774 = c[2]; 
Value P15_94775 = ({ const Value t226432[] = {K2_94772, T6_94774}; call(G.at11_4075, undefined, t226432, uint32_t(2)); }); Value f3_94776 = ({ const Value t226433[] = {K2_94772}; call(G.near6_3195, undefined, t226433, uint32_t(1)); }); bool hut8_94777 = (less(({ const Value t226434 = T6_94774; ({ const Value t226435[] = {Value(1.0)}; invoke(t226434, NM(61), SITE(141575), t226435, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_94773, NM(522), SITE(141576)), Value(52.0), 0));
(void)({ const Value t226436 = P15_94775; ({ const Value t226437[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t226438[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94776, undefined, t226438, uint32_t(1)); })}; invoke(t226436, NM(487), SITE(141577), t226437, uint32_t(2)); }); });
(void)({ const Value t226439 = P15_94775; ({ const Value t226440[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t226441[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94776, undefined, t226441, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94775, NM(302), SITE(141578))))))}; invoke(t226439, NM(210), SITE(141579), t226440, uint32_t(3)); }); });
(void)({ const Value t226442 = P15_94775; ({ const Value t226443[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t226444[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_94776, undefined, t226444, uint32_t(1)); })}; invoke(t226442, NM(349), SITE(141580), t226443, uint32_t(4)); }); });
(void)({ const Value t226445 = P15_94775; ({ const Value t226446[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t226447[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_94776, undefined, t226447, uint32_t(1)); }), Value(false)}; invoke(t226445, NM(349), SITE(141581), t226446, uint32_t(5)); }); });
(void)({ const Value t226448 = P15_94775; ({ const Value t226449[] = {TX(13733), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t226450[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94776, undefined, t226450, uint32_t(1)); })}; invoke(t226448, NM(39), SITE(141582), t226449, uint32_t(5)); }); });
(void)({ const Value t226451 = P15_94775; ({ const Value t226452[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t226453[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_94776, undefined, t226453, uint32_t(1)); })}; invoke(t226451, NM(488), SITE(141583), t226452, uint32_t(5)); }); });
if (hut8_94777) {
{
(void)({ const Value t226454 = P15_94775; ({ const Value t226455[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t226456[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_94776, undefined, t226456, uint32_t(1)); })}; invoke(t226454, NM(488), SITE(141584), t226455, uint32_t(5)); }); });
(void)({ const Value t226457 = P15_94775; ({ const Value t226458[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t226459[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_94776, undefined, t226459, uint32_t(1)); }), Value(false)}; invoke(t226457, NM(488), SITE(141585), t226458, uint32_t(6)); }); });
(void)({ const Value t226460 = P15_94775; ({ const Value t226461[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t226462[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94776, undefined, t226462, uint32_t(1)); })}; invoke(t226460, NM(488), SITE(141586), t226461, uint32_t(5)); }); });
(void)({ const Value t226463 = P15_94775; ({ const Value t226464[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t226465[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_94776, undefined, t226465, uint32_t(1)); })}; invoke(t226463, NM(487), SITE(141587), t226464, uint32_t(2)); }); });
}
} else {
(void)({ const Value t226466 = P15_94775; ({ const Value t226467[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t226468[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_94776, undefined, t226468, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_94775, NM(302), SITE(141588))))))}; invoke(t226466, NM(210), SITE(141589), t226467, uint32_t(3)); }); });
}
Value t_94778 = ({ const Value t226469[] = {K2_94772}; call(G.hourOf_3917, undefined, t226469, uint32_t(1)); });
if (((less(t_94778, Value(5.5), 1) && less(t_94778, Value(22.0), 0)) && less(({ const Value t226470 = T6_94774; ({ const Value t226471[] = {Value(2.0)}; invoke(t226470, NM(61), SITE(141590), t226471, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t226472 = K2_94772; ({ const Value t226473[] = {add(get(q2_94773, NM(103), SITE(141591)), Value(0.4)), Value((num(get(q2_94773, NM(522), SITE(141592))) - 0.1)), ({ Obj* t226474 = object(3); copyInto(t226474, ({ const Value t226475 = K2_94772; ({ const Value t226476[] = {get(q2_94773, NM(532), SITE(141593))}; invoke(t226475, NM(578), SITE(141594), t226476, uint32_t(1)); }); })); t226474->put(NM(361), TX(1324)); t226474->put(NM(370), Value((-1.0))); Value{t226474}; })}; invoke(t226472, NM(579), SITE(141595), t226473, uint32_t(3)); }); });
}
return undefined;
}
// function 131014
Value w16125(const Call& c) { (void)c;     Value v_96341 = c[0]; 
return Value((num(v_96341) / 255.0));
}
// swept 131247
Value w16154(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96597 = c[0]; Value sc_96598 = c[1]; Value L5_96599 = c[2]; Value i_96600 = c[3]; 
const Value t230357 = T6_96597; needObject(t230357); Value a2_96601 = get(t230357, NM(60), SITE(143960)); Value box11_96602 = get(t230357, NM(488), SITE(143961)); Value m3_96603 = get(i_96600, NM(103), SITE(143962)); Value S44_96604 = G.SWEPT_1243; Value X_96605 = get(S44_96604, NM(1820), SITE(143963)); Value cream_96606 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_96607 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_96622 = 0.0;
for (; ({ double t230359 = n3_96622; (t230359 < (num(lengthOf(X_96605, SITE(143964))) - 1.0)); }); (n3_96622 = (n3_96622 + 1.0))) {
{
Value x_96623 = element(X_96605, n3_96622); Value z_96624 = element(X_96605, (n3_96622 + 1.0)); Value p_96625 = ({ const Value t230360 = S44_96604; ({ const Value t230361[] = {x_96623}; invoke(t230360, NM(450), SITE(143965), t230361, uint32_t(1)); }); }); Value q2_96626 = ({ const Value t230362 = S44_96604; ({ const Value t230363[] = {z_96624}; invoke(t230362, NM(450), SITE(143966), t230363, uint32_t(1)); }); }); Value r4_96627 = ({ const Value t230364 = S44_96604; ({ const Value t230365[] = {x_96623}; invoke(t230364, NM(57), SITE(143967), t230365, uint32_t(1)); }); }); Value t_96628 = ({ const Value t230366 = S44_96604; ({ const Value t230367[] = {z_96624}; invoke(t230366, NM(57), SITE(143968), t230367, uint32_t(1)); }); });
(void)({ const Value t230368 = L5_96599; ({ const Value t230369[] = {f16155(x_96623, p_96625, get(S44_96604, NM(68), SITE(143969)), a2_96601, m3_96603, S44_96604), f16155(x_96623, r4_96627, get(S44_96604, NM(68), SITE(143970)), a2_96601, m3_96603, S44_96604), f16155(z_96624, t_96628, get(S44_96604, NM(68), SITE(143971)), a2_96601, m3_96603, S44_96604), f16155(z_96624, q2_96626, get(S44_96604, NM(68), SITE(143972)), a2_96601, m3_96603, S44_96604), ({ const Value t230370 = sc_96598; ({ const Value t230371[] = {cream_96606}; invoke(t230370, NM(512), SITE(143973), t230371, uint32_t(1)); }); }), Value(3.0)}; invoke(t230368, NM(767), SITE(143974), t230369, uint32_t(6)); }); });
(void)({ const Value t230372[] = {T6_96597, L5_96599, m3_96603, listed({listed({z_96624, q2_96626}), listed({z_96624, t_96628}), listed({x_96623, r4_96627}), listed({x_96623, p_96625})}), Value(function(w16156, "", 2, {S44_96604}, 2)), ({ const Value t230373[] = {cream_96606, Value(0.8)}; call(G.dim7_4295, undefined, t230373, uint32_t(2)); }), listed({get(S44_96604, NM(278), SITE(143975)), get(S44_96604, NM(101), SITE(143976)), Value(5.4), Value(19.4)})}; call(G.soffit_4300, undefined, t230372, uint32_t(7)); });
(void)({ const Value t230374 = L5_96599; ({ const Value t230375[] = {f16155(z_96624, q2_96626, undefined, a2_96601, m3_96603, S44_96604), f16155(x_96623, p_96625, undefined, a2_96601, m3_96603, S44_96604), f16155(x_96623, p_96625, get(S44_96604, NM(68), SITE(143977)), a2_96601, m3_96603, S44_96604), f16155(z_96624, q2_96626, get(S44_96604, NM(68), SITE(143978)), a2_96601, m3_96603, S44_96604), ({ const Value t230376[] = {red_96607, Value(0.82)}; call(G.dim7_4295, undefined, t230376, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230374, NM(767), SITE(143979), t230375, uint32_t(6)); }); });
(void)({ const Value t230377 = L5_96599; ({ const Value t230378[] = {f16155(x_96623, r4_96627, undefined, a2_96601, m3_96603, S44_96604), f16155(z_96624, t_96628, undefined, a2_96601, m3_96603, S44_96604), f16155(z_96624, t_96628, get(S44_96604, NM(68), SITE(143980)), a2_96601, m3_96603, S44_96604), f16155(x_96623, r4_96627, get(S44_96604, NM(68), SITE(143981)), a2_96601, m3_96603, S44_96604), ({ const Value t230379[] = {red_96607, Value((less(x_96623, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim7_4295, undefined, t230379, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230377, NM(767), SITE(143982), t230378, uint32_t(6)); }); });
}
} }
(void)({ const Value t230380 = L5_96599; ({ const Value t230381[] = {({ Value t230384 = get(S44_96604, NM(101), SITE(143983)); f16155(t230384, ({ const Value t230382 = S44_96604; ({ const Value t230383[] = {get(S44_96604, NM(101), SITE(143984))}; invoke(t230382, NM(450), SITE(143985), t230383, uint32_t(1)); }); }), undefined, a2_96601, m3_96603, S44_96604); }), ({ Value t230387 = get(S44_96604, NM(101), SITE(143986)); f16155(t230387, ({ const Value t230385 = S44_96604; ({ const Value t230386[] = {get(S44_96604, NM(101), SITE(143987))}; invoke(t230385, NM(57), SITE(143988), t230386, uint32_t(1)); }); }), undefined, a2_96601, m3_96603, S44_96604); }), ({ Value t230390 = get(S44_96604, NM(101), SITE(143989)); Value t230391 = ({ const Value t230388 = S44_96604; ({ const Value t230389[] = {get(S44_96604, NM(101), SITE(143990))}; invoke(t230388, NM(57), SITE(143991), t230389, uint32_t(1)); }); }); f16155(t230390, t230391, get(S44_96604, NM(68), SITE(143992)), a2_96601, m3_96603, S44_96604); }), ({ Value t230394 = get(S44_96604, NM(101), SITE(143993)); Value t230395 = ({ const Value t230392 = S44_96604; ({ const Value t230393[] = {get(S44_96604, NM(101), SITE(143994))}; invoke(t230392, NM(450), SITE(143995), t230393, uint32_t(1)); }); }); f16155(t230394, t230395, get(S44_96604, NM(68), SITE(143996)), a2_96601, m3_96603, S44_96604); }), ({ const Value t230396[] = {red_96607, Value(0.74)}; call(G.dim7_4295, undefined, t230396, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230380, NM(767), SITE(143997), t230381, uint32_t(6)); }); });
(void)({ const Value t230397 = L5_96599; ({ const Value t230398[] = {({ Value t230401 = get(S44_96604, NM(278), SITE(143998)); f16155(t230401, ({ const Value t230399 = S44_96604; ({ const Value t230400[] = {get(S44_96604, NM(278), SITE(143999))}; invoke(t230399, NM(450), SITE(144000), t230400, uint32_t(1)); }); }), undefined, a2_96601, m3_96603, S44_96604); }), ({ Value t230404 = get(S44_96604, NM(278), SITE(144001)); f16155(t230404, ({ const Value t230402 = S44_96604; ({ const Value t230403[] = {get(S44_96604, NM(278), SITE(144002))}; invoke(t230402, NM(57), SITE(144003), t230403, uint32_t(1)); }); }), undefined, a2_96601, m3_96603, S44_96604); }), ({ Value t230407 = get(S44_96604, NM(278), SITE(144004)); Value t230408 = ({ const Value t230405 = S44_96604; ({ const Value t230406[] = {get(S44_96604, NM(278), SITE(144005))}; invoke(t230405, NM(57), SITE(144006), t230406, uint32_t(1)); }); }); f16155(t230407, t230408, get(S44_96604, NM(68), SITE(144007)), a2_96601, m3_96603, S44_96604); }), ({ Value t230411 = get(S44_96604, NM(278), SITE(144008)); Value t230412 = ({ const Value t230409 = S44_96604; ({ const Value t230410[] = {get(S44_96604, NM(278), SITE(144009))}; invoke(t230409, NM(450), SITE(144010), t230410, uint32_t(1)); }); }); f16155(t230411, t230412, get(S44_96604, NM(68), SITE(144011)), a2_96601, m3_96603, S44_96604); }), ({ const Value t230413[] = {red_96607, Value(0.9)}; call(G.dim7_4295, undefined, t230413, uint32_t(2)); }), Value(G.UNDER3_4297)}; invoke(t230397, NM(767), SITE(144012), t230398, uint32_t(6)); }); });
for (Walk t230414(listed({Value(0.16), Value(0.5), Value(0.84)})); t230414.next();) { Value u_96631 = t230414.now();
{ double n3_96632 = 0.0;
for (; ({ double t230416 = n3_96632; (t230416 < (num(lengthOf(X_96605, SITE(144013))) - 1.0)); }); (n3_96632 = (n3_96632 + 1.0))) {
{
Value x_96633 = element(X_96605, n3_96632); Value z_96634 = element(X_96605, (n3_96632 + 1.0));
(void)({ const Value t230417[] = {L5_96599, listed({f16157(z_96634, (-0.1), S44_96604, a2_96601, m3_96603, u_96631), f16157(z_96634, 0.1, S44_96604, a2_96601, m3_96603, u_96631), f16157(x_96633, 0.1, S44_96604, a2_96601, m3_96603, u_96631), f16157(x_96633, (-0.1), S44_96604, a2_96601, m3_96603, u_96631)})}; call(G.pane8_4307, undefined, t230417, uint32_t(2)); });
}
} }
}
Value A3_96609 = listed({Value((num(m3_96603) - 15.2)), Value((G.P13_4294 - 0.3)), Value(0.15)}); Value B14_96610 = listed({Value((num(m3_96603) - 15.2)), Value((G.P13_4294 + 0.3)), Value(0.15)}); Value C7_96611 = listed({Value((num(m3_96603) - 16.6)), Value((G.P13_4294 - 0.7)), ({ const Value t230418 = S44_96604; ({ const Value t230419[] = {Value((-16.6)), Value((G.P13_4294 - 0.7))}; invoke(t230418, NM(140), SITE(144014), t230419, uint32_t(2)); }); })}); Value D11_96612 = listed({Value((num(m3_96603) - 14.4)), Value((G.P13_4294 + 0.5)), ({ const Value t230420 = S44_96604; ({ const Value t230421[] = {Value((-14.4)), Value((G.P13_4294 + 0.5))}; invoke(t230420, NM(140), SITE(144015), t230421, uint32_t(2)); }); })});
(void)({ const Value t230422[] = {L5_96599, a2_96601, A3_96609, C7_96611, Value(0.1), cream_96606}; call(G.strut_4298, undefined, t230422, uint32_t(6)); });
(void)({ const Value t230423[] = {L5_96599, a2_96601, B14_96610, D11_96612, Value(0.1), cream_96606}; call(G.strut_4298, undefined, t230423, uint32_t(6)); });
{ double n3_96645 = 0.0;
for (; (n3_96645 < 5.0); (n3_96645 = (n3_96645 + 1.0))) {
{
double u_96646 = (n3_96645 / 5.0); double v_96647 = ((n3_96645 + 1.0) / 5.0);
(void)({ const Value t230425[] = {L5_96599, a2_96601, ({ Value t230426 = (truthy(double(i32(n3_96645) & i32(1.0))) ? A3_96609 : B14_96610); f16158(t230426, (truthy(double(i32(n3_96645) & i32(1.0))) ? C7_96611 : D11_96612), u_96646); }), ({ Value t230427 = (truthy(double(i32(n3_96645) & i32(1.0))) ? B14_96610 : A3_96609); f16158(t230427, (truthy(double(i32(n3_96645) & i32(1.0))) ? D11_96612 : C7_96611), v_96647); }), Value(0.035), ({ const Value t230428[] = {cream_96606, Value(0.86)}; call(G.dim7_4295, undefined, t230428, uint32_t(2)); })}; call(G.strut_4298, undefined, t230425, uint32_t(6)); });
}
} }
for (Walk t230429(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t230429.next();) { Value x_96648 = t230429.now();
(void)({ const Value t230430[] = {Value((num(add(m3_96603, x_96648)) - 0.09)), add(add(m3_96603, x_96648), Value(0.09)), Value((G.P13_4294 - 0.09)), Value((G.P13_4294 + 0.09)), Value(0.15), ({ const Value t230431 = S44_96604; ({ const Value t230432[] = {x_96648, Value(G.P13_4294)}; invoke(t230431, NM(140), SITE(144016), t230432, uint32_t(2)); }); }), cream_96606}; call(box11_96602, undefined, t230430, uint32_t(7)); });
}
double s2_96614 = (num(m3_96603) - 31.0); double o_96615 = 27.6; Value g_96616 = ({ const Value t230433 = T6_96597; ({ const Value t230434[] = {Value(s2_96614), Value(o_96615)}; invoke(t230433, NM(145), SITE(144017), t230434, uint32_t(2)); }); });
for (Walk t230435(listed({Value((-0.9)), Value(0.9)})); t230435.next();) { Value x_96655 = t230435.now();
(void)({ const Value t230436[] = {Value(s2_96614), Value((s2_96614 + 0.18)), Value((num(add(Value(o_96615), x_96655)) - 0.09)), add(add(Value(o_96615), x_96655), Value(0.09)), Value((num(g_96616) - 0.3)), add(g_96616, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box11_96602, undefined, t230436, uint32_t(7)); });
}
(void)f16160((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L5_96599, a2_96601, s2_96614, o_96615, g_96616);
(void)f16160((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L5_96599, a2_96601, s2_96614, o_96615, g_96616);

(void)f16161((-0.05), 1.0, a2_96601, s2_96614, o_96615, g_96616, red_96607, L5_96599);
(void)f16161(0.24, 0.7, a2_96601, s2_96614, o_96615, g_96616, red_96607, L5_96599);
return null;
}
// quad2 131815
Value f16214(Value o0_96921, Value h0_96922, Value k0_96923, Value o1_96924, Value h1_96925, Value k1_96926, Value col_96927, double k_96928, Value L5_96888, Value at19_96890, Value a2_96908, Value b_96909, Value o_96898) { if (missing(k_96928)) k_96928 = 3.0; 
return ({ const Value t230938 = L5_96888; ({ const Value t230939[] = {({ const Value t230940[] = {a2_96908, o0_96921, h0_96922}; call(at19_96890, undefined, t230940, uint32_t(3)); }), ({ const Value t230941[] = {b_96909, o1_96924, h1_96925}; call(at19_96890, undefined, t230941, uint32_t(3)); }), ({ const Value t230942[] = {b_96909, element(k1_96926, 0.0), element(k1_96926, 1.0)}; call(at19_96890, undefined, t230942, uint32_t(3)); }), ({ const Value t230943[] = {a2_96908, element(k0_96923, 0.0), element(k0_96923, 1.0)}; call(at19_96890, undefined, t230943, uint32_t(3)); }), col_96927, Value(k_96928), f16213(a2_96908, o_96898), f16213(b_96909, o_96898), f16213(b_96909, o_96898), f16213(a2_96908, o_96898)}; invoke(t230938, NM(767), SITE(144294), t230939, uint32_t(10)); }); });
}
// over19 132130
Value w16247(const Call& c) { Globals& G = *now_; (void)c;     Value w_97183 = c[0]; Value X_97184 = c[1]; 
return ({ const Value t231149 = ({ const Value t231148[] = {w_97183, X_97184}; call(G.near9_4355, undefined, t231148, uint32_t(2)); }); ({ const Value t231150[] = {Value(function(w16248, "", 1, {X_97184}, 2))}; invoke(t231149, NM(73), SITE(144435), t231150, uint32_t(1)); }); });
}
// slope 132961
Value w16266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97229 = c[0]; Value X1_97230 = c[1]; Value d0_97231 = c[2]; Value d1_97232 = c[3]; Value y02_97233 = c[4]; Value y12_97234 = c[5]; Value c2_97235 = c[6]; Value t231209 = c[7]; if (t231209.undef()) t231209 = Value(3.0); Value k_97236 = t231209; 
(void)({ const Value t231210 = self; ({ const Value t231211[] = {listed({listed({X0_97229, y02_97233, d0_97231}), listed({X0_97229, y12_97234, d1_97232}), listed({X1_97230, y12_97234, d1_97232}), listed({X1_97230, y02_97233, d0_97231})}), c2_97235, k_97236, Value(1.0)}; invoke(t231210, NM(169), SITE(144488), t231211, uint32_t(4)); }); });
return undefined;
}
// crop 133415
Value w16316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97627 = c[0]; Value d_97628 = c[1]; Value w_97629 = c[2]; Value deep4_97630 = c[3]; Value high4_97631 = c[4]; Value c2_97632 = c[5]; 
(void)({ const Value t231939 = self; ({ const Value t231940[] = {add(X_97627, Value((num(w_97629) / 2.0))), add(d_97628, Value((num(deep4_97630) / 2.0)))}; invoke(t231939, NM(81), SITE(144837), t231940, uint32_t(2)); }); });
(void)({ const Value t231941 = self; ({ const Value t231942[] = {X_97627, add(X_97627, w_97629), d_97628, add(d_97628, deep4_97630), Value((-0.6)), high4_97631, ({ const Value t231943[] = {c2_97632, Value(0.9)}; call(G.dim10_4391, undefined, t231943, uint32_t(2)); })}; invoke(t231941, NM(488), SITE(144838), t231942, uint32_t(7)); }); });
(void)({ const Value t231944 = self; ({ const Value t231945[] = {X_97627, add(X_97627, w_97629), d_97628, add(d_97628, deep4_97630), add(high4_97631, Value(0.01)), add(high4_97631, Value(0.01)), c2_97632}; invoke(t231944, NM(675), SITE(144839), t231945, uint32_t(7)); }); });
if (less(high4_97631, Value(1.5), 1)) {
{ double i_97633 = 0.0;
for (; ({ double t231947 = i_97633; (t231947 < (num(w_97629) / 1.3)); }); (i_97633 = (i_97633 + 1.0))) {
(void)({ const Value t231948 = self; ({ const Value t231949[] = {listed({listed({add(X_97627, Value((i_97633 * 1.3))), Value((num(high4_97631) - 0.3)), Value((num(d_97628) - 0.05))}), listed({add(add(X_97627, Value((i_97633 * 1.3))), Value(0.5)), Value((num(high4_97631) - 0.3)), Value((num(d_97628) - 0.05))}), listed({add(add(X_97627, Value((i_97633 * 1.3))), Value(0.7)), add(high4_97631, Value(0.5)), Value((num(d_97628) - 0.05))}), listed({add(add(X_97627, Value((i_97633 * 1.3))), Value(0.2)), add(high4_97631, Value(0.3)), Value((num(d_97628) - 0.05))})}), ({ const Value t231950[] = {c2_97632, Value((truthy(double(i32(i_97633) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim10_4391, undefined, t231950, uint32_t(2)); })}; invoke(t231948, NM(169), SITE(144840), t231949, uint32_t(2)); }); });
} }
}
return undefined;
}
// odds 133730
Value w16344(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97841 = c[0]; Value a2_97842 = c[1]; Value b_97843 = c[2]; 
Box* MAKE_97852 = box();
Value g_97844 = get(get(K2_97841, NM(1903), SITE(145064)), NM(359), SITE(145065)); Value lime_97845 = listed({Value(212.0), Value(208.0), Value(196.0)}); Value bam_97846 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value S44_97847 = add(get(K2_97841, NM(103), SITE(145066)), Value(2.0));

MAKE_97852->v = made(SHAPE(2257), {Value(function(w16350, "straw", 2, {K2_97841, a2_97842, b_97843, g_97844, S44_97847}, 2)), Value(function(w16352, "tyres", 2, {lime_97845, K2_97841, a2_97842, b_97843, g_97844, S44_97847}, 2)), Value(function(w16354, "drums", 2, {lime_97845, K2_97841, g_97844, a2_97842, b_97843, S44_97847}, 2)), Value(function(w16356, "bags", 2, {K2_97841, a2_97842, b_97843, g_97844, S44_97847}, 2)), Value(function(w16358, "bamboo", 2, {K2_97841, bam_97846, a2_97842, b_97843, g_97844, S44_97847}, 2)), Value(function(w16360, "rope", 2, {K2_97841, lime_97845, a2_97842, b_97843, g_97844, S44_97847, bam_97846}, 2)), Value(function(w16362, "bricks", 2, {K2_97841, a2_97842, b_97843, g_97844, S44_97847}, 2)), Value(function(w16364, "cloth", 2, {K2_97841, a2_97842, b_97843, g_97844, S44_97847, bam_97846}, 2)), Value(function(w16366, "cart", 2, {Value(reinterpret_cast<uint64_t>(MAKE_97852), 0), K2_97841, a2_97842, b_97843, g_97844, S44_97847}, 2))});
for (Walk t232429(({ const Value t232431[] = {get(K2_97841, NM(103), SITE(145067))}; call(G.runs3_4402, undefined, t232431, uint32_t(1)); })); t232429.next();) { const Value t232430 = listOf(t232429.now()); Value A3_97966 = element(t232430, 0.0); Value B14_97967 = element(t232430, 1.0); Value kind3_97968 = element(t232430, 2.0);
if ((less(B14_97967, a2_97842, 1) && less(A3_97966, b_97843, 0))) {
(void)({ const Value t232432 = MAKE_97852->v; const Value t232433 = element(t232432, kind3_97968); ({ const Value t232434[] = {A3_97966, B14_97967}; call(t232433, t232432, t232434, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t232436 = ({ const Value t232435 = g_97844; !truthy(t232435) ? t232435 : Value(less(element(g_97844, 0.0), a2_97842, 3)); }); !truthy(t232436) ? t232436 : Value(less(element(g_97844, 0.0), b_97843, 0)); }))) {
for (Walk t232437(listed({Value((num(element(g_97844, 0.0)) - 0.1)), add(element(g_97844, 1.0), Value(0.1))})); t232437.next();) { Value X_97969 = t232437.now();
{
(void)f16348(X_97969, 0.3, 2.3, MISSING, K2_97841, bam_97846);
(void)({ const Value t232438 = K2_97841; ({ const Value t232439[] = {listed({listed({X_97969, Value(1.9), Value(0.28)}), listed({add(X_97969, Value(0.5)), Value(2.05), Value(0.28)}), listed({add(X_97969, Value(0.5)), Value(2.05), Value(0.28)}), listed({X_97969, Value(2.25), Value(0.28)})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t232438, NM(169), SITE(145068), t232439, uint32_t(2)); }); });
}
}
}
return undefined;
}
// blk 133737
Value f16347(Value X0_97860, Value X1_97861, double d0_97862, double d1_97863, double y02_97864, double y12_97865, Value c2_97866, Value top3_97867, Value K2_97841) { Globals& G = *now_; 
(void)({ const Value t232446 = K2_97841; ({ const Value t232447[] = {X0_97860, X1_97861, Value(y02_97864), Value(y12_97865), Value(d0_97862), ({ const Value t232448[] = {c2_97866, Value(0.92)}; call(G.dim10_4391, undefined, t232448, uint32_t(2)); })}; invoke(t232446, NM(568), SITE(145069), t232447, uint32_t(6)); }); });
(void)({ const Value t232449 = K2_97841; ({ const Value t232450[] = {X0_97860, Value(d0_97862), Value(d1_97863), Value(y02_97864), Value(y12_97865), ({ const Value t232451[] = {c2_97866, Value(0.74)}; call(G.dim10_4391, undefined, t232451, uint32_t(2)); })}; invoke(t232449, NM(271), SITE(145070), t232450, uint32_t(6)); }); });
if (truthy(top3_97867)) {
(void)({ const Value t232452 = K2_97841; ({ const Value t232453[] = {X0_97860, X1_97861, Value(d0_97862), Value(d1_97863), Value(y12_97865), Value(y12_97865), ({ const Value t232454[] = {c2_97866, Value(1.06)}; call(G.dim10_4391, undefined, t232454, uint32_t(2)); })}; invoke(t232452, NM(675), SITE(145071), t232453, uint32_t(7)); }); });
}
return undefined;
}
// function 134436
Value w16408(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_98132 = c.fn->held_()[0];  Value a2_98196 = c[0]; 
(void)({ const Value t233641 = K2_98132; ({ const Value t233642[] = {add(a2_98196, Value(1.6)), Value(5.0)}; invoke(t233641, NM(81), SITE(145646), t233642, uint32_t(2)); }); });
(void)({ const Value t233643 = K2_98132; ({ const Value t233644[] = {add(a2_98196, Value(1.6)), Value(0.9), Value(5.6), Value(1.7), get(G.C2_4392, NM(3412), SITE(145647)), Value(0.75)}; invoke(t233643, NM(261), SITE(145648), t233644, uint32_t(6)); }); });
(void)({ const Value t233645 = K2_98132; ({ const Value t233646[] = {add(a2_98196, Value(1.6)), Value(2.2), Value(5.6), Value(0.95), ({ const Value t233647[] = {get(G.C2_4392, NM(3412), SITE(145649)), Value(1.05)}; call(G.dim10_4391, undefined, t233647, uint32_t(2)); }), Value(0.9)}; invoke(t233645, NM(261), SITE(145650), t233646, uint32_t(6)); }); });
return undefined;
}
// function 134544
Value w16414(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_98229 = c.fn->held_()[0]; const Value K2_98221 = c.fn->held_()[1]; const Value wallc_98225 = c.fn->held_()[2]; const Value ZONES_98227 = c.fn->held_()[3];  Value x_98232 = c[0]; Value i_98233 = c[1]; 
if (less(x_98232, end2_98229, 1)) {
return undefined;
}
for (Walk t233790(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t233790.next();) { const Value t233791 = listOf(t233790.now()); Value d_98234 = element(t233791, 0.0); Value w_98235 = element(t233791, 1.0);
{
(void)({ const Value t233792 = K2_98221; ({ const Value t233793[] = {x_98232, d_98234}; invoke(t233792, NM(81), SITE(145726), t233793, uint32_t(2)); }); });
(void)({ const Value t233794 = K2_98221; ({ const Value t233795[] = {Value((num(x_98232) - (num(w_98235) / 2.0))), add(x_98232, Value((num(w_98235) / 2.0))), d_98234, add(d_98234, w_98235), Value(0.0), get(get(K2_98221, NM(1903), SITE(145727)), NM(491), SITE(145728)), wallc_98225}; invoke(t233794, NM(488), SITE(145729), t233795, uint32_t(7)); }); });
if (less(d_98234, Value(7.0), 0)) {
{
(void)({ const Value t233796 = K2_98221; ({ const Value t233797[] = {Value(((num(x_98232) - (num(w_98235) / 2.0)) - 0.01)), add(add(x_98232, Value((num(w_98235) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_98234) - 0.012)), f16413(x_98232, ZONES_98227)}; invoke(t233796, NM(568), SITE(145730), t233797, uint32_t(6)); }); });
(void)({ const Value t233798 = K2_98221; ({ const Value t233799[] = {Value(((num(x_98232) - (num(w_98235) / 2.0)) - 0.012)), d_98234, add(d_98234, w_98235), Value(0.12), Value(1.25), ({ const Value t233800[] = {f16413(x_98232, ZONES_98227), Value(0.9)}; call(G.dim10_4391, undefined, t233800, uint32_t(2)); })}; invoke(t233798, NM(271), SITE(145731), t233799, uint32_t(6)); }); });
}
}
if (less(d_98234, Value(1.0), 0)) {
{
Value t_98236 = ({ const Value t233801 = Value(toStr(Value(Jmod((Jmod(num(i_98233), 100.0) + 100.0), 100.0)))); ({ const Value t233802[] = {Value(2.0), TX(10)}; invoke(t233801, NM(1203), SITE(145732), t233802, uint32_t(2)); }); });
(void)({ const Value t233803 = K2_98221; ({ const Value t233804[] = {t_98236, x_98232, Value(1.42), Value((num(d_98234) - 0.015)), Value(0.34), get(G.C2_4392, NM(559), SITE(145733))}; invoke(t233803, NM(1901), SITE(145734), t233804, uint32_t(6)); }); });
(void)({ const Value t233805 = K2_98221; ({ const Value t233806[] = {t_98236, Value(((num(x_98232) - (num(w_98235) / 2.0)) - 0.015)), Value(2.15), add(d_98234, Value((num(w_98235) / 2.0))), Value(0.4), get(G.C2_4392, NM(559), SITE(145735)), made(SHAPE(2270), {Value(1.0)})}; invoke(t233805, NM(1901), SITE(145736), t233806, uint32_t(7)); }); });
if ((less(x_98232, Value((-10.0)), 1) && less(x_98232, add(get(K2_98221, NM(514), SITE(145737)), Value(60.0)), 0))) {
{
{ double j_98237 = 0.0;
for (; (j_98237 < 4.0); (j_98237 = (j_98237 + 1.0))) {
{
(void)({ const Value t233808 = K2_98221; ({ const Value t233809[] = {Value((num(x_98232) - 0.62)), Value((({ double t233810 = (num(x_98232) - 0.02); (t233810 - (num(w_98235) / 2.0)); }) + 0.3)), Value((num(d_98234) - 0.1)), add(d_98234, Value(0.62)), Value((j_98237 * 0.22)), Value(((j_98237 * 0.22) + 0.2)), (truthy(double(i32(j_98237) & i32(1.0))) ? ({ const Value t233811[] = {get(G.C2_4392, NM(995), SITE(145738)), Value(1.35)}; call(G.dim10_4391, undefined, t233811, uint32_t(2)); }) : ({ const Value t233812[] = {get(G.C2_4392, NM(559), SITE(145739)), Value(0.82)}; call(G.dim10_4391, undefined, t233812, uint32_t(2)); }))}; invoke(t233808, NM(488), SITE(145740), t233809, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// constructor 135873
Value w16466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98437 = c[0]; Value stamps_98438 = c[1]; 
(void)({ const Value t234131 = gl_98437; set(self, NM(537), t234131, SITE(145965)); t234131; });
(void)({ const Value t234132 = stamps_98438; set(self, NM(268), t234132, SITE(145966)); t234132; });
(void)({ const Value t234135 = ({ const Value t234133 = gl_98437; ({ const Value t234134[] = {Value(G.S20_4478), Value(G.S20_4478)}; invoke(t234133, NM(1442), SITE(145967), t234134, uint32_t(2)); }); }); set(self, NM(1442), t234135, SITE(145968)); t234135; });
(void)({ const Value t234136 = construct(global(NM(653), SITE(145969)), nullptr, uint32_t(0)); set(self, NM(1743), t234136, SITE(145970)); t234136; });
(void)({ const Value t234137 = call(G.sheet3_4481, undefined, nullptr, uint32_t(0)); set(self, NM(186), t234137, SITE(145971)); t234137; });
(void)({ const Value t234139 = ({ const Value t234138[] = {Value((24.0 * 60000.0))}; construct(global(NM(1906), SITE(145972)), t234138, uint32_t(1)); }); set(self, NM(129), t234139, SITE(145973)); t234139; });
(void)({ const Value t234141 = ({ const Value t234140[] = {get(self, NM(129), SITE(145974))}; construct(global(NM(205), SITE(145975)), t234140, uint32_t(1)); }); set(self, NM(116), t234141, SITE(145976)); t234141; });
(void)({ const Value t234143 = ({ const Value t234142[] = {get(self, NM(129), SITE(145977))}; construct(global(NM(77), SITE(145978)), t234142, uint32_t(1)); }); set(self, NM(125), t234143, SITE(145979)); t234143; });
return self;
}
// y 136503
Value f16580(Value r4_99030, double u_99031) { Globals& G = *now_; 
return ({ const Value t235292[] = {Value((-4.0)), r4_99030, Value(u_99031)}; call(G.mix3_265, undefined, t235292, uint32_t(3)); });
}
// function 136863
Value w16683(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0]; const Value e_99561 = c.fn->held_()[1];  Value f3_99562 = c[0]; 
return add(({ const Value t235913[] = {f3_99562}; call(o_99553, undefined, t235913, uint32_t(1)); }), e_99561);
}
// tram 136884
Value w16691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99594 = c[0]; Value h4_99595 = c[1]; Value Q6_99596 = c[2]; Value l_99597 = c[3]; const Value t235932 = c[4]; needObject(t235932); Value z_99598 = get(t235932, NM(522), SITE(147079)); 
if (less(get(Q6_99596, NM(271), SITE(147080)), Value(0.0), 1)) {
return undefined;
}
const Value t235933 = k_99594; needObject(t235933); Value band7_99599 = get(t235933, NM(417), SITE(147081)); Value fine2_99600 = get(t235933, NM(285), SITE(147082)); Value m3_99601 = ({ const Value t235934 = l_99597; ({ const Value t235935[] = {Value(function(w16692, "", 1, {h4_99595}, 2))}; invoke(t235934, NM(70), SITE(147083), t235935, uint32_t(1)); }); });
if (less(lengthOf(m3_99601, SITE(147084)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235936(listed({Value((-G.TRACK2_4504)), Value(G.TRACK2_4504)})); t235936.next();) { Value e_99603 = t235936.now();
{
Value o_99604 = Value(function(w16693, "o", 1, {Q6_99596, z_99598, e_99603, self}, 2));
if (!truthy(fine2_99600)) {
{
(void)({ const Value t235937[] = {m3_99601, Value(function(w16694, "", 1, {o_99604}, 2)), Value(0.14), Value(function(w16695, "", 1, {o_99604}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3449), SITE(147085))}; call(band7_99599, undefined, t235937, uint32_t(7)); });
continue;
}
}
(void)({ const Value t235938[] = {m3_99601, Value(function(w16696, "", 1, {o_99604}, 2)), Value(0.13), Value(function(w16697, "", 1, {o_99604}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3449), SITE(147086))}; call(band7_99599, undefined, t235938, uint32_t(7)); });
for (Walk t235939(listed({Value((-0.72)), Value(0.72)})); t235939.next();) { Value x_99610 = t235939.now();
(void)({ const Value t235940[] = {m3_99601, Value(function(w16698, "", 1, {o_99604, x_99610}, 2)), Value(0.15), Value(function(w16699, "", 1, {o_99604, x_99610}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3449), SITE(147087))}; call(band7_99599, undefined, t235940, uint32_t(7)); });
}
}
}
return undefined;
}
// function 137338
Value w16771(const Call& c) { (void)c;     Value h4_100012 = c[0]; 
return add(get(h4_100012, NM(770), SITE(147711)), Value(1.2));
}
// TREE 138799
Value w16829(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_4620);
}
// ease7 138821
Value w16848(const Call& c) { Globals& G = *now_; (void)c;     Value x_100230 = c[0]; 
(void)(x_100230 = ({ const Value t236896[] = {x_100230}; call(G.clamp13_4553, undefined, t236896, uint32_t(1)); }));
return Value(({ double t236898 = ({ Value t236897 = x_100230; (num(t236897) * num(x_100230)); }); (t236898 * (3.0 - (2.0 * num(x_100230)))); }));
}
// mix10 139091
Value w16860(const Call& c) { (void)c;     Value a2_100265 = c[0]; Value b_100266 = c[1]; Value f3_100267 = c[2]; 
return add(a2_100265, Value(((num(b_100266) - num(a2_100265)) * num(f3_100267))));
}
// h4 139130
double f16865(double k_100273, Value n3_100270) { 
double s2_100274 = (std::sin(((num(n3_100270) * 12.9898) + (k_100273 * 78.233))) * 43758.5453);
return (s2_100274 - std::floor(s2_100274));
}
// puff 139225
Value w16872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_100300 = c[0]; Value x_100301 = c[1]; Value y_100302 = c[2]; Value vx_100303 = c[3]; Value vy_100304 = c[4]; Value life_100305 = c[5]; Value t237018 = c[6]; if (t237018.undef()) t237018 = Value(1.0); Value size2_100306 = t237018; 
Value s2_100307 = get(self, NM(863), SITE(148062)); double i_100308 = (num(get(self, NM(2790), SITE(148063))) * 9.0);
(void)({ const double t237020 = ({ Value t237019 = add(get(self, NM(2790), SITE(148064)), Value(1.0)); Jmod(num(t237019), G.NS2_4580); }); set(self, NM(2790), Value(t237020), SITE(148065)); t237020; });
(void)({ const Value t237021 = x_100301; put(s2_100307, Value(i_100308), t237021); t237021; });
(void)({ const Value t237022 = y_100302; put(s2_100307, Value((i_100308 + 1.0)), t237022); t237022; });
(void)({ const Value t237023 = vx_100303; put(s2_100307, Value((i_100308 + 2.0)), t237023); t237023; });
(void)({ const Value t237024 = vy_100304; put(s2_100307, Value((i_100308 + 3.0)), t237024); t237024; });
(void)({ const Value t237025 = life_100305; put(s2_100307, Value((i_100308 + 4.0)), t237025); t237025; });
(void)({ const double t237026 = 0.0; put(s2_100307, Value((i_100308 + 5.0)), Value(t237026)); t237026; });
(void)({ const Value t237027 = type_100300; put(s2_100307, Value((i_100308 + 6.0)), t237027); t237027; });
(void)({ const Value t237028 = size2_100306; put(s2_100307, Value((i_100308 + 7.0)), t237028); t237028; });
(void)({ const double t237030 = ({ Value t237029 = call(G.rnd2_4576, undefined, nullptr, uint32_t(0)); (num(t237029) * G.TAU58_4571); }); put(s2_100307, Value((i_100308 + 8.0)), Value(t237030)); t237030; });
return undefined;
}
// function 140940
Value w16921(const Call& c) { (void)c;     Value q2_100509 = c[0]; 
return Value((truthy(get(q2_100509, NM(3474), SITE(148418))) ? 1.0 : 0.0));
}
// rises 141367
Value w16969(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100693 = c[0]; Value side8_100694 = c[1]; Value o_100695 = c[2]; 
Value v_100696 = ({ const Value t238068 = self; ({ const Value t238069[] = {i_100693, side8_100694, o_100695}; invoke(t238068, NM(2319), SITE(148805), t238069, uint32_t(3)); }); });
if (equal(element(v_100696, 4.0), null)) {
{
Value a2_100697 = ({ const Value t238070 = self; ({ const Value t238071[] = {Value((num(i_100693) - 1.0)), side8_100694, o_100695}; invoke(t238070, NM(2319), SITE(148806), t238071, uint32_t(3)); }); }); Value b_100698 = ({ const Value t238072 = self; ({ const Value t238073[] = {add(i_100693, Value(1.0)), side8_100694, o_100695}; invoke(t238072, NM(2319), SITE(148807), t238073, uint32_t(3)); }); });
(void)({ const double t238083 = ({ double t238082 = std::fabs(({ Value t238078 = ({ const Value t238074 = self; ({ const Value t238075[] = {add(i_100693, Value(1.0)), side8_100694, o_100695}; invoke(t238074, NM(88), SITE(148808), t238075, uint32_t(3)); }); }); (num(t238078) - num(({ const Value t238076 = self; ({ const Value t238077[] = {Value((num(i_100693) - 1.0)), side8_100694, o_100695}; invoke(t238076, NM(88), SITE(148809), t238077, uint32_t(3)); }); }))); })); (t238082 / Jmax(20.0, ({ double t238081 = ({ Value t238079 = element(b_100698, 1.0); (num(t238079) - num(element(a2_100697, 1.0))); }); Jhypot(t238081, ({ Value t238080 = element(b_100698, 2.0); (num(t238080) - num(element(a2_100697, 2.0))); })); }))); }); put(v_100696, Value(4.0), Value(t238083)); t238083; });
}
}
return element(v_100696, 4.0);
}
// calm_ 141438
Value w16976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100757 = c[0]; Value side8_100758 = c[1]; Value o_100759 = c[2]; Value z_100760 = c[3]; 
Value f0_100761 = Value(function(w16977, "f0", 1, {side8_100758, z_100760, self}, 2)); Value k_100762 = (less(side8_100758, Value(0.0), 0) ? get(p_100757, NM(1859), SITE(148872)) : get(p_100757, NM(1503), SITE(148873)));
if ((!less(k_100762, Value(0.00002), 1) || less(o_100759, Value(80.0), 0))) {
return ({ const Value t238176[] = {get(p_100757, NM(103), SITE(148874))}; call(f0_100761, undefined, t238176, uint32_t(1)); });
}
double b0_100763 = std::fabs(num(({ const Value t238177[] = {p_100757, Value((num(side8_100758) * num(o_100759)))}; call(G.bow2_4175, undefined, t238177, uint32_t(2)); }))); double r0_100764 = ((b0_100763 * num(k_100762)) / 0.9); double out10_100765 = (truthy(get(self, NM(548), SITE(148875))) ? 0.0 : ({ Value t238180 = ({ const Value t238178[] = {Value(r0_100764), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t238178, uint32_t(3)); }); Jmax(num(t238180), num(({ const Value t238179[] = {Value((num(o_100759) - b0_100763)), Value(120.0), Value(480.0)}; call(G.ease_267, undefined, t238179, uint32_t(3)); }))); })); Value H8_100766 = ((out10_100765 > 0.0) ? ({ const Value t238181[] = {Value((num(({ const Value t238182 = get(self, NM(4), SITE(148876)); ({ const Value t238183[] = {get(p_100757, NM(103), SITE(148877))}; invoke(t238182, NM(42), SITE(148878), t238183, uint32_t(1)); }); })) - 8.0)), ({ const Value t238184 = self; ({ const Value t238185[] = {get(p_100757, NM(103), SITE(148879)), o_100759}; invoke(t238184, NM(3487), SITE(148880), t238185, uint32_t(2)); }); }), Value(({ Value t238188 = ({ const Value t238186[] = {Value(r0_100764), Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t238186, uint32_t(3)); }); Jmax(num(t238188), num(({ const Value t238187[] = {Value((num(o_100759) - b0_100763)), Value(200.0), Value(800.0)}; call(G.ease_267, undefined, t238187, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t238181, uint32_t(3)); }) : Value(0.0));
Value u_100768 = ({ const Value t238189[] = {Value((num(k_100762) * std::fabs(num(({ const Value t238190[] = {p_100757, o_100759}; call(G.bow2_4175, undefined, t238190, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_267, undefined, t238189, uint32_t(3)); });
if (less(u_100768, Value(0.02), 0)) {
return f16978(get(p_100757, NM(103), SITE(148881)), f0_100761, out10_100765, H8_100766);
}
double W9_100769 = (num(u_100768) * Jmin(620.0, (0.8 / num(k_100762))));
Value at__100770 = ({ Value t238195 = get(p_100757, NM(103), SITE(148882)); add(t238195, Value((truthy(get(self, NM(548), SITE(148885))) ? 0.0 : ({ double t238194 = ((num(u_100768) * num(({ const Value t238191[] = {o_100759, Value(400.0), Value(1300.0)}; call(G.ease_267, undefined, t238191, uint32_t(3)); }))) * 0.7); (t238194 * num(({ const Value t238192 = self; ({ const Value t238193[] = {get(p_100757, NM(103), SITE(148883)), o_100759}; invoke(t238192, NM(2647), SITE(148884), t238193, uint32_t(2)); }); }))); })))); });
double a2_100771 = 0.0; double n3_100772 = 0.0;
{ double e_100777 = (-3.0);
for (; (e_100777 <= 3.0); (e_100777 = (e_100777 + 1.0))) {
{
double g_100778 = (1.0 - (std::fabs(e_100777) / 4.5));
(void)(a2_100771 = ({ double t238197 = a2_100771; (t238197 + (g_100778 * num(f16978(add(at__100770, Value(((e_100777 * W9_100769) / 3.0))), f0_100761, out10_100765, H8_100766)))); }));
(void)(n3_100772 = (n3_100772 + g_100778));
}
} }
(void)(a2_100771 = ({ double t238198 = a2_100771; (t238198 / n3_100772); }));
double v_100773 = (truthy(get(self, NM(548), SITE(148886))) ? 0.0 : (num(u_100768) * num(({ const Value t238199[] = {o_100759, Value(480.0), Value(1250.0)}; call(G.ease_267, undefined, t238199, uint32_t(3)); }))));
if ((v_100773 > 0.0)) {
{
Value sd_100779 = get(get(self, NM(4), SITE(148887)), NM(516), SITE(148888)); double q2_100780 = ({ double t238202 = (26.0 * num(({ const Value t238200[] = {sd_100779, Value(633.0), Value((num(o_100759) / 830.0)), Value((num(get(p_100757, NM(103), SITE(148889))) / 210.0))}; call(G.noise2_270, undefined, t238200, uint32_t(4)); }))); (t238202 + (13.0 * num(({ const Value t238201[] = {sd_100779, Value(634.0), Value((num(o_100759) / 390.0)), Value((num(get(p_100757, NM(103), SITE(148890))) / 90.0))}; call(G.noise2_270, undefined, t238201, uint32_t(4)); })))); });
(void)(a2_100771 = ({ double t238205 = a2_100771; (t238205 + (v_100773 * ((q2_100780 > 0.0) ? q2_100780 : (q2_100780 * num(({ const Value t238203 = get(self, NM(104), SITE(148891)); ({ const Value t238204[] = {get(p_100757, NM(103), SITE(148892)), Value(100.0)}; invoke(t238203, NM(3274), SITE(148893), t238204, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_100771);
}
// line10 141820
Value w17034(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value T6_101106 = c.fn->held_()[0]; const Value w_101105 = c.fn->held_()[1]; const Value ox_101109 = c.fn->held_()[2]; const Value oy_101110 = c.fn->held_()[3]; const Value oz_101111 = c.fn->held_()[4]; const Value stops2_101124 = c.fn->held_()[5]; const Value tun_101121 = c.fn->held_()[6];  Value s2_101152 = c[0]; 
Value p_101153 = ({ const Value t239276 = T6_101106; ({ const Value t239277[] = {s2_101152, Value(object())}; invoke(t239276, NM(81), SITE(149803), t239277, uint32_t(2)); }); }); Value q2_101154 = ({ const Value t239278 = w_101105; ({ const Value t239279[] = {s2_101152}; invoke(t239278, NM(661), SITE(149804), t239279, uint32_t(1)); }); });
return ({ Obj* t239280 = object(13); t239280->put(NM(103), s2_101152); copyInto(t239280, ({ const Value t239281 = T6_101106; ({ const Value t239282[] = {s2_101152, Value(object())}; invoke(t239281, NM(1197), SITE(149805), t239282, uint32_t(2)); }); })); t239280->put(NM(7), Value((num(get(p_101153, NM(7), SITE(149806))) - num(ox_101109)))); t239280->put(NM(8), Value((num(get(p_101153, NM(8), SITE(149807))) - num(oy_101110)))); t239280->put(NM(522), Value((num(get(p_101153, NM(522), SITE(149808))) - num(oz_101111)))); t239280->put(NM(186), Value(std::cos(num(get(p_101153, NM(60), SITE(149809)))))); t239280->put(NM(126), Value(std::sin(num(get(p_101153, NM(60), SITE(149810)))))); t239280->put(NM(552), get(p_101153, NM(8), SITE(149811))); t239280->put(NM(779), q2_101154); t239280->put(NM(768), Value((num(({ const Value t239283[] = {q2_101154}; call(G.farOf_299, undefined, t239283, uint32_t(1)); })) - 30.0))); t239280->put(NM(774), ({ double t239288 = (30.0 - num(({ const Value t239284[] = {q2_101154}; call(G.nearOf_298, undefined, t239284, uint32_t(1)); }))); add(Value(t239288), (truthy(f17032(s2_101152, stops2_101124)) ? ({ const Value t239285 = self; ({ const Value t239286[] = {f17032(s2_101152, stops2_101124), s2_101152, Value((30.0 - num(({ const Value t239287[] = {q2_101154}; call(G.nearOf_298, undefined, t239287, uint32_t(1)); }))))}; invoke(t239285, NM(1533), SITE(149812), t239286, uint32_t(3)); }); }) : Value(0.0))); })); t239280->put(NM(770), Value((30.0 - num(({ const Value t239289[] = {q2_101154}; call(G.nearOf_298, undefined, t239289, uint32_t(1)); }))))); t239280->put(NM(1797), f17028(s2_101152, tun_101121)); Value{t239280}; });
}
// cut3 142006
Value f17060(Value q2_101305, Value r4_101306, Value p_101307, double u_101296, double w0_101295, Value at19_101132, Value side8_101171, Value oy_101110) { Globals& G = *now_; 
Value h4_101308 = ({ const Value t239458[] = {get(q2_101305, NM(140), SITE(149986)), get(r4_101306, NM(140), SITE(149987)), Value(u_101296)}; call(G.mix3_265, undefined, t239458, uint32_t(3)); });
return ({ Obj* t239459 = object(4); copyInto(t239459, q2_101305); t239459->put(NM(473), Value(w0_101295)); t239459->put(NM(140), h4_101308); t239459->put(NM(124), f17036(p_101307, Value((num(side8_101171) * num(add((less(side8_101171, Value(0.0), 0) ? get(p_101307, NM(768), SITE(149988)) : get(p_101307, NM(774), SITE(149989))), Value(w0_101295))))), h4_101308, oy_101110)); Value{t239459}; });
}
// function 142120
Value w17089(const Call& c) { (void)c;   const Value X2_101386 = c.fn->held_()[0]; const Value r4_101387 = c.fn->held_()[1];  Value q2_101389 = c[0]; 
return Value((less(X2_101386, Value((num(get(q2_101389, NM(103), SITE(150045))) - num(r4_101387))), 1) && less(X2_101386, add(get(q2_101389, NM(101), SITE(150046)), r4_101387), 0)));
}
// function 142413
Value w17137(const Call& c) { (void)c;   const Value X_101638 = c.fn->held_()[0];  Value q2_101642 = c[0]; 
return Value((less(X_101638, Value((num(get(q2_101642, NM(60), SITE(150460))) - 5.0)), 1) && less(X_101638, add(get(q2_101642, NM(129), SITE(150461)), Value(5.0)), 0)));
}
// work 142803
Value w17206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102086 = c[0]; Value most2_102087 = c[1]; Value t240795 = c[2]; if (t240795.undef()) t240795 = Value(7.0); Value budget_102088 = t240795; Value t240796 = c[3]; if (t240796.undef()) t240796 = Value(0.0); Value lead_102089 = t240796; 
Value t0_102090 = ({ const Value t240797 = global(NM(218), SITE(151151)); invoke(t240797, NM(219), SITE(151152), nullptr, uint32_t(0)); });
Value n3_102091 = ({ const Value t240798 = get(self, NM(268), SITE(151153)); ({ const Value t240799[] = {Value(8.0)}; invoke(t240798, NM(1552), SITE(151154), t240799, uint32_t(1)); }); });
if (truthy(get(self, NM(548), SITE(151155)))) {
{
(void)(n3_102091 = ({ Value t240802 = n3_102091; add(t240802, ({ const Value t240800 = get(self, NM(548), SITE(151156)); ({ const Value t240801[] = {self, s2_102086, Value((num(budget_102088) * 0.7))}; invoke(t240800, NM(1296), SITE(151157), t240801, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t240803 = global(NM(218), SITE(151158)); invoke(t240803, NM(219), SITE(151159), nullptr, uint32_t(0)); })) - num(t0_102090))), budget_102088, 1)) {
return n3_102091;
}
}
}
for (Walk t240804(({ const Value t240805 = get(self, NM(450), SITE(151160)); invoke(t240805, NM(1419), SITE(151161), nullptr, uint32_t(0)); })); t240804.next();) { Value q2_102093 = t240804.now();
if ((((!truthy(get(q2_102093, NM(1818), SITE(151162))) && !truthy(({ const Value t240807 = get(get(self, NM(4), SITE(151163)), NM(457), SITE(151164)); !truthy(t240807) ? t240807 : ({ const Value t240806[] = {get(self, NM(4), SITE(151165)), add(get(q2_102093, NM(103), SITE(151166)), Value(50.0))}; call(G.near10_4628, undefined, t240806, uint32_t(2)); }); }))) && ({ Value t240809 = ({ Value t240808 = get(q2_102093, NM(103), SITE(151167)); add(t240808, Value(G.PIECE_4692)); }); less(t240809, Value(((num(s2_102086) - 10.0) + Jmin(0.0, num(lead_102089)))), 1); })) && ((num(get(q2_102093, NM(103), SITE(151168))) - num(s2_102086)) < (330.0 + Jmax(0.0, num(lead_102089)))))) {
{
(void)({ const bool t240810 = true; set(q2_102093, NM(1818), Value(t240810), SITE(151169)); t240810; });
(void)({ const Value t240811 = get(self, NM(1064), SITE(151170)); ({ const Value t240812[] = {self, q2_102093, G.NEARD_4707, made(SHAPE(2339), {({ const Value t240815 = ({ const Value t240813 = get(q2_102093, NM(100), SITE(151171)); ({ const Value t240814[] = {Value(function(w17207, "", 1, {}, 2))}; invoke(t240813, NM(70), SITE(151172), t240814, uint32_t(1)); }); }); ({ const Value t240816[] = {(truthy(get(self, NM(548), SITE(151177))) ? ({ const Value t240817 = get(self, NM(548), SITE(151173)); ({ const Value t240818[] = {get(q2_102093, NM(103), SITE(151174)), add(get(q2_102093, NM(103), SITE(151175)), Value(100.0))}; invoke(t240817, NM(1818), SITE(151176), t240818, uint32_t(2)); }); }) : Value(array()))}; invoke(t240815, NM(358), SITE(151178), t240816, uint32_t(1)); }); }), ({ const Value t240819 = get(q2_102093, NM(100), SITE(151179)); ({ const Value t240820[] = {Value(function(w17208, "", 1, {}, 2))}; invoke(t240819, NM(70), SITE(151180), t240820, uint32_t(1)); }); }), ({ const Value t240821 = get(q2_102093, NM(100), SITE(151181)); ({ const Value t240822[] = {Value(function(w17209, "", 1, {}, 2))}; invoke(t240821, NM(70), SITE(151182), t240822, uint32_t(1)); }); })})}; invoke(t240811, NM(222), SITE(151183), t240812, uint32_t(4)); }); });
if ((less((n3_102091 = Value((num(n3_102091) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t240823 = global(NM(218), SITE(151184)); invoke(t240823, NM(219), SITE(151185), nullptr, uint32_t(0)); })) - num(t0_102090))), budget_102088, 1))) {
return n3_102091;
}
}
}
}
Value all6_102092 = Value(array());
for (Walk t240824(({ const Value t240825 = get(self, NM(450), SITE(151186)); invoke(t240825, NM(1419), SITE(151187), nullptr, uint32_t(0)); })); t240824.next();) { Value q2_102097 = t240824.now();
for (Walk t240826(get(q2_102097, NM(637), SITE(151188))); t240826.next();) { Value i_102098 = t240826.now();
{
if (truthy(get(i_102098, NM(1891), SITE(151189)))) {
continue;
}
double d_102099 = (num(get(i_102098, NM(481), SITE(151190))) - num(s2_102086)); Value want_102100 = (truthy(({ Value t240829; t240829 = ({ const Value t240830 = get(i_102098, NM(778), SITE(151194)); if (t240830.none()) goto L240828; get(t240830, NM(3132), SITE(151195)); }); L240828: t240829; })) ? get(i_102098, NM(677), SITE(151191)) : ({ const Value t240827[] = {Value(Jmax(num((equal(get(i_102098, NM(83), SITE(151193)), TX(272)) ? get(i_102098, NM(522), SITE(151192)) : Value(0.0))), (d_102099 - Jmax(0.0, num(lead_102089)))))}; call(G.levelAt_4705, undefined, t240827, uint32_t(1)); }));
if (truthy(({ const bool t240834 = (d_102099 < Jmin((-60.0), num(lead_102089))); t240834 ? Value(t240834) : ({ const Value t240833 = ({ const Value t240831 = get(i_102098, NM(862), SITE(151196)); !truthy(t240831) ? t240831 : Value(less(get(i_102098, NM(677), SITE(151197)), want_102100, 3)); }); !truthy(t240833) ? t240833 : Value(!truthy(({ const Value t240832 = get(i_102098, NM(584), SITE(151198)); !truthy(t240832) ? t240832 : Value((d_102099 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t240835 = all6_102092; ({ const Value t240836[] = {listed({Value(({ double t240839 = (truthy(get(i_102098, NM(862), SITE(151201))) ? (less(get(i_102098, NM(677), SITE(151199)), want_102100, 0) ? 300.0 : 2500.0) : ({ double t240837 = (equal(get(i_102098, NM(83), SITE(151200)), TX(629)) ? 60.0 : 0.0); (t240837 + (((d_102099 < 0.0) && less(lead_102089, Value(0.0), 3)) ? 90.0 : 0.0)); })); (t240839 + (std::fabs(d_102099) * (truthy(({ const Value t240838 = get(i_102098, NM(862), SITE(151202)); !truthy(t240838) ? t240838 : Value(less(get(i_102098, NM(677), SITE(151203)), want_102100, 0)); })) ? 0.5 : 1.0))); })), i_102098, q2_102097, (truthy(get(i_102098, NM(862), SITE(151205))) ? Value(Jmax(num(want_102100), num(get(i_102098, NM(677), SITE(151204))))) : want_102100)})}; invoke(t240835, NM(2), SITE(151206), t240836, uint32_t(1)); }); });
}
}
}
(void)({ const Value t240840 = all6_102092; ({ const Value t240841[] = {Value(function(w17210, "", 2, {}, 2))}; invoke(t240840, NM(78), SITE(151207), t240841, uint32_t(1)); }); });
for (Walk t240842(all6_102092); t240842.next();) { const Value t240843 = listOf(t240842.now()); Value i_102103 = element(t240843, 1.0); Value q2_102104 = element(t240843, 2.0); Value l_102105 = element(t240843, 3.0);
{
if ((less(n3_102091, most2_102087, 3) || less(Value((num(({ const Value t240844 = global(NM(218), SITE(151208)); invoke(t240844, NM(219), SITE(151209), nullptr, uint32_t(0)); })) - num(t0_102090))), budget_102088, 1))) {
break;
}
(void)({ const Value t240845 = self; ({ const Value t240846[] = {i_102103, q2_102104, l_102105}; invoke(t240845, NM(1463), SITE(151210), t240846, uint32_t(3)); }); });
(n3_102091 = Value((num(n3_102091) + 1.0)));
}
}
(void)({ const double t240848 = Jmax(0.0, ({ Value t240847 = lengthOf(all6_102092, SITE(151211)); (num(t240847) - num(n3_102091)); })); set(self, NM(1721), Value(t240848), SITE(151212)); t240848; });
return n3_102091;
}
// constructor 143948
Value w17327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102865 = c[0]; Value t242761 = c[1]; if (t242761.undef()) t242761 = Value(object()); Value o_102866 = t242761; 
(void)({ const Value t242762 = c2_102865; set(self, NM(186), t242762, SITE(153392)); t242762; });
(void)({ const Value t242763 = o_102866; set(self, NM(171), t242763, SITE(153393)); t242763; });
(void)({ const bool t242764 = false; set(self, NM(470), Value(t242764), SITE(153394)); t242764; });
(void)({ const bool t242765 = false; set(self, NM(775), Value(t242765), SITE(153395)); t242765; });
(void)({ const Value t242766 = null; set(self, NM(284), t242766, SITE(153396)); t242766; });
Value b_102867 = ({ const Value t242767 = get(o_102866, NM(6), SITE(153397)); truthy(t242767) ? t242767 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t242774 = ({ Obj* t242768 = object(7); copyInto(t242768, G.INKS_4754); t242768->put(NM(6), b_102867); t242768->put(NM(328), ({ const Value t242769 = get(o_102866, NM(328), SITE(153398)); truthy(t242769) ? t242769 : get(G.INKS_4754, NM(3562), SITE(153399)); })); t242768->put(NM(64), ({ const Value t242770[] = {b_102867, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc13_4753, undefined, t242770, uint32_t(3)); })); t242768->put(NM(65), ({ const Value t242771[] = {b_102867, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc13_4753, undefined, t242771, uint32_t(3)); })); t242768->put(NM(189), ({ const Value t242772[] = {b_102867, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc13_4753, undefined, t242772, uint32_t(3)); })); t242768->put(NM(190), ({ const Value t242773[] = {b_102867, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc13_4753, undefined, t242773, uint32_t(3)); })); Value{t242768}; }); set(self, NM(152), t242774, SITE(153400)); t242774; });
(void)({ const Value t242776 = ({ const Value t242775 = TX(225); set(c2_102865, NM(325), t242775, SITE(153401)); t242775; }); set(c2_102865, NM(303), t242776, SITE(153402)); t242776; });
return self;
}
// function 144000
Value w17338(const Call& c) { (void)c;     Value q2_102906 = c[0]; 
return Value(equal(element(q2_102906, 1.0), TX(120)));
}
// function 145517
Value w17421(const Call& c) { (void)c;   const double r4_103228 = num(c.fn->held_()[0]);  Value t_103232 = c[0]; 
return Value((num(t_103232) * r4_103228));
}
// r 148279
Value w17656(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104467 = c.fn->held_()[0]; const Value v_104471 = c.fn->held_()[1];  Value n3_104473 = c[0]; 
return ({ const Value t246699[] = {get(w_104467, NM(516), SITE(156748)), add(Value(964.0), n3_104473), get(v_104471, NM(532), SITE(156749))}; call(G.hash_268, undefined, t246699, uint32_t(3)); });
}
// spot 149125
Value w17730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104854 = c[0]; Value r4_104855 = c[1]; Value c2_104856 = c[2]; Value a2_104857 = c[3]; Value flat12_104858 = c[4]; 
Value l_104859 = get(self, NM(3641), SITE(157419)); Value i_104860 = get(self, NM(3645), SITE(157420));
if ((({ Value t247485 = add(i_104860, Value(54.0)); less(t247485, lengthOf(l_104859, SITE(157421)), 1); }) || less(a2_104857, Value(0.01), 0))) {
return undefined;
}
Value e_104861 = get(self, NM(287), SITE(157422)); double x_104862 = ({ Value t247486 = element(p_104854, 0.0); (num(t247486) - num(element(e_104861, 0.0))); }); double y_104863 = ({ Value t247487 = element(p_104854, 1.0); (num(t247487) - num(element(e_104861, 1.0))); }); double z_104864 = ({ Value t247488 = element(p_104854, 2.0); (num(t247488) - num(element(e_104861, 2.0))); });
if ((({ double t247489 = (x_104862 * num(element(get(self, NM(1823), SITE(157423)), 0.0))); (t247489 + (z_104864 * num(element(get(self, NM(1823), SITE(157424)), 2.0)))); }) < 0.5)) {
return undefined;
}
Value X_104865 = (truthy(flat12_104858) ? listed({r4_104855, Value(0.0), Value(0.0)}) : listed({Value((num(element(get(self, NM(1600), SITE(157425)), 0.0)) * num(r4_104855))), Value(0.0), Value((num(element(get(self, NM(1600), SITE(157426)), 2.0)) * num(r4_104855)))})); Value Y_104866 = (truthy(flat12_104858) ? listed({Value(0.0), Value((num(element(flat12_104858, 1.0)) * num(r4_104855))), r4_104855}) : listed({Value(0.0), r4_104855, Value(0.0)}));
if (truthy(flat12_104858)) {
(void)({ const double t247490 = (num(element(flat12_104858, 0.0)) * num(r4_104855)); put(X_104865, Value(1.0), Value(t247490)); t247490; });
}
Value j_104867 = i_104860;
for (Walk t247491(G.CORN2_4982); t247491.next();) { const Value t247492 = listOf(t247491.now()); Value u_104868 = element(t247492, 0.0); Value v_104869 = element(t247492, 1.0);
{
(void)({ double t247496 = ({ const double t247494 = num(j_104867); j_104867 = Value((t247494 + 1.0)); t247494; }); ({ const double t247495 = ({ double t247493 = (x_104862 + (num(element(X_104865, 0.0)) * num(u_104868))); (t247493 + (num(element(Y_104866, 0.0)) * num(v_104869))); }); put(l_104859, Value(t247496), Value(t247495)); t247495; }); });
(void)({ double t247500 = ({ const double t247498 = num(j_104867); j_104867 = Value((t247498 + 1.0)); t247498; }); ({ const double t247499 = ({ double t247497 = (y_104863 + (num(element(X_104865, 1.0)) * num(u_104868))); (t247497 + (num(element(Y_104866, 1.0)) * num(v_104869))); }); put(l_104859, Value(t247500), Value(t247499)); t247499; }); });
(void)({ double t247504 = ({ const double t247502 = num(j_104867); j_104867 = Value((t247502 + 1.0)); t247502; }); ({ const double t247503 = ({ double t247501 = (z_104864 + (num(element(X_104865, 2.0)) * num(u_104868))); (t247501 + (num(element(Y_104866, 2.0)) * num(v_104869))); }); put(l_104859, Value(t247504), Value(t247503)); t247503; }); });
(void)({ const Value t247506 = u_104868; put(l_104859, Value(({ const double t247505 = num(j_104867); j_104867 = Value((t247505 + 1.0)); t247505; })), t247506); t247506; });
(void)({ const Value t247508 = v_104869; put(l_104859, Value(({ const double t247507 = num(j_104867); j_104867 = Value((t247507 + 1.0)); t247507; })), t247508); t247508; });
(void)({ double t247511 = ({ const double t247509 = num(j_104867); j_104867 = Value((t247509 + 1.0)); t247509; }); ({ const Value t247510 = element(c2_104856, 0.0); put(l_104859, Value(t247511), t247510); t247510; }); });
(void)({ double t247514 = ({ const double t247512 = num(j_104867); j_104867 = Value((t247512 + 1.0)); t247512; }); ({ const Value t247513 = element(c2_104856, 1.0); put(l_104859, Value(t247514), t247513); t247513; }); });
(void)({ double t247517 = ({ const double t247515 = num(j_104867); j_104867 = Value((t247515 + 1.0)); t247515; }); ({ const Value t247516 = element(c2_104856, 2.0); put(l_104859, Value(t247517), t247516); t247516; }); });
(void)({ const Value t247519 = a2_104857; put(l_104859, Value(({ const double t247518 = num(j_104867); j_104867 = Value((t247518 + 1.0)); t247518; })), t247519); t247519; });
}
}
(void)({ const Value t247520 = j_104867; set(self, NM(3645), t247520, SITE(157427)); t247520; });
return undefined;
}
// wire 149184
Value w17734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104903 = c[0]; Value ahead3_104904 = c[1]; 
Value o_104905 = Value(object());
for (Keys t247594(st6_104903); t247594.next();) { Value k_104909 = t247594.now();
{
Value v_104910 = element(st6_104903, k_104909);
if (((equal(Value(kindOf(v_104910)), TX(1963)) || equal(Value(kindOf(v_104910)), TX(495))) || equal(Value(kindOf(v_104910)), TX(13996)))) {
(void)({ const Value t247595 = v_104910; put(o_104905, k_104909, t247595); t247595; });
}
}
}
Value W9_104906 = get(get(self, NM(4), SITE(157455)), NM(668), SITE(157456)); Value H7_104907 = (truthy(({ const Value t247598 = ahead3_104904; !truthy(t247598) ? t247598 : W9_104906; })) ? ({ const Value t247596 = W9_104906; ({ const Value t247597[] = {get(st6_104903, NM(103), SITE(157457)), get(st6_104903, NM(174), SITE(157458))}; invoke(t247596, NM(1340), SITE(157459), t247597, uint32_t(2)); }); }) : get(get(self, NM(1204), SITE(157460)), NM(504), SITE(157461))); Value here3_104908 = Value(object());
for (Walk t247599(G.AIR8_4977); t247599.next();) { Value k_104911 = t247599.now();
if (({ Value t247600 = element(H7_104907, k_104911); !equal(t247600, ({ 0.0; undefined; })); })) {
(void)({ const Value t247601 = element(H7_104907, k_104911); put(here3_104908, k_104911, t247601); t247601; });
}
}
if (truthy(get(st6_104903, NM(668), SITE(157462)))) {
(void)({ const Value t247602 = get(st6_104903, NM(668), SITE(157463)); set(o_104905, NM(668), t247602, SITE(157464)); t247602; });
}
if (truthy(get(st6_104903, NM(3181), SITE(157465)))) {
(void)({ const Value t247603 = get(st6_104903, NM(3181), SITE(157466)); set(o_104905, NM(3181), t247603, SITE(157467)); t247603; });
}
(void)({ const Value t247604 = here3_104908; set(o_104905, NM(504), t247604, SITE(157468)); t247604; });
(void)({ const Value t247610 = (truthy(W9_104906) ? made(SHAPE(2416), {({ const Value t247605 = get(W9_104906, NM(83), SITE(157469)); truthy(t247605) ? t247605 : TX(2); }), ({ const Value t247606 = get(W9_104906, NM(219), SITE(157470)); truthy(t247606) ? t247606 : TX(2); }), (truthy(ahead3_104904) ? Value(1.0) : ({ const Value t247607 = get(W9_104906, NM(125), SITE(157471)); !t247607.none() ? t247607 : Value(1.0); })), ({ const Value t247608 = get(W9_104906, NM(1300), SITE(157472)); truthy(t247608) ? t247608 : Value(0.0); }), ({ Obj* t247609 = object(1); copyInto(t247609, get(W9_104906, NM(3182), SITE(157473))); Value{t247609}; })}) : made(SHAPE(2416), {TX(2), TX(2), Value(1.0), Value(0.0), Value(object())})); set(o_104905, NM(544), t247610, SITE(157474)); t247610; });
return o_104905;
}
// function 149325
Value w17743(const Call& c) { (void)c;   const Value rift0_105006 = c.fn->held_()[0];  Value v2_105032 = c[0]; Value i_105033 = c[1]; 
return Value((num(v2_105032) - ({ Value t248457 = element(rift0_105006, i_105033); (num(t248457) * num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_105033))); })));
}
// function 150019
Value w17817(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_105403 = c.fn->held_()[0]; const double go4_105418 = num(c.fn->held_()[1]);  const Value t249369 = listOf(c[0]); Value q2_105431 = element(t249369, 1.0); Value lit8_105432 = element(t249369, 2.0); Value i_105433 = c[1]; 
(void)({ Value t249379 = get(q2_105431, NM(171), SITE(159151)); ({ const Value t249378 = ({ Value t249377 = ({ const Value t249370 = get(get(q2_105431, NM(171), SITE(159143)), NM(3629), SITE(159144)); !t249370.none() ? t249370 : (truthy(get(st6_105403, NM(757), SITE(159145))) ? lit8_105432 : Value(0.0)); }); add(t249377, Value(({ double t249376 = ({ double t249375 = (less(i_105433, Value(3.0), 0) ? ({ double t249373 = (num(lit8_105432) * (1.0 - num(({ const Value t249371[] = {get(q2_105431, NM(473), SITE(159146)), Value(150.0), Value(250.0)}; call(G.ease_267, undefined, t249371, uint32_t(3)); })))); (t249373 * (1.0 - num(({ const Value t249372[] = {Value((-num(get(q2_105431, NM(473), SITE(159147))))), Value(30.0), Value(95.0)}; call(G.ease_267, undefined, t249372, uint32_t(3)); })))); }) : 0.0); (t249375 - num(({ const Value t249374 = get(get(q2_105431, NM(171), SITE(159148)), NM(3629), SITE(159149)); !t249374.none() ? t249374 : Value(0.0); }))); }); (t249376 * (truthy(get(st6_105403, NM(757), SITE(159150))) ? 1.0 : go4_105418)); }))); }); set(t249379, NM(3629), t249378, SITE(159152)); t249378; }); });
return undefined;
}
// draw 150455
Value w17870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_105652 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_105731 = c[0]; Value box11_105732 = c[1]; Box* q2_105733 = box(c[2]); 
Value E2_105734 = ({ Value t249902 = G.ENDS_940; element(t249902, get(q2_105733->v, NM(1146), SITE(159561))); }); Value C7_105735 = ({ Value t249904; t249904 = ({ const Value t249905 = E2_105734; if (t249905.none()) goto L249903; get(t249905, NM(1582), SITE(159562)); }); L249903: t249904; });
if (!truthy(C7_105735)) {
return Value(false);
}
Value D11_105736 = ({ const Value t249906[] = {get(q2_105733->v, NM(1146), SITE(159563)), C7_105735}; call(G.chief_236, undefined, t249906, uint32_t(2)); });
(void)({ const double t249907 = 0.0; set(self, NM(434), Value(t249907), SITE(159564)); t249907; });
{
Value up6_105774 = ({ double t249927 = ({ Value t249919 = ({ const Value t249908 = get(C7_105735, NM(145), SITE(159565)); truthy(t249908) ? t249908 : Value(0.0); }); Value t249920 = (truthy(({ const Value t249914[] = {box11_105732}; call(G.upright3_4988, undefined, t249914, uint32_t(1)); })) ? Value(0.0) : ({ const Value t249913 = ({ Value t249910; t249910 = ({ const Value t249912 = ({ Value t249911 = G.LIFT2_4999; element(t249911, get(q2_105733->v, NM(1146), SITE(159566))); }); if (t249912.none()) goto L249909; element(t249912, (truthy(get(q2_105733->v, NM(1447), SITE(159567))) ? 0.0 : 1.0)); }); L249909: t249910; }); truthy(t249913) ? t249913 : Value(0.0); })); Jmax(Jmax(num(t249919), num(t249920)), ((({ Value t249918 = get(q2_105733->v, NM(433), SITE(159572)); !equal(t249918, ({ 0.0; undefined; })); }) && !truthy(get(E2_105734, NM(212), SITE(159573)))) ? Jmin(8.0, ({ Value t249917 = ({ double t249916 = ({ Value t249915 = get(q2_105733->v, NM(868), SITE(159568)); (num(t249915) - num(get(box11_105732, NM(8), SITE(159569)))); }); add(Value(t249916), get(q2_105733->v, NM(433), SITE(159570))); }); (num(t249917) / num(get(q2_105733->v, NM(152), SITE(159571)))); })) : 0.0)); }); add(Value(t249927), (truthy(({ const Value t249926[] = {box11_105732}; call(G.upright3_4988, undefined, t249926, uint32_t(1)); })) ? Value(0.0) : ({ const Value t249925 = ({ Value t249922; t249922 = ({ const Value t249924 = ({ Value t249923 = G.MORE4_5000; element(t249923, get(q2_105733->v, NM(1146), SITE(159574))); }); if (t249924.none()) goto L249921; element(t249924, (truthy(get(q2_105733->v, NM(1447), SITE(159575))) ? 0.0 : 1.0)); }); L249921: t249922; }); truthy(t249925) ? t249925 : Value(0.0); }))); });
if (less(up6_105774, Value(0.0), 1)) {
{
double u_105775 = ({ double t249928 = (Jround((num(up6_105774) * 4.0)) / 4.0); (t249928 * num(get(q2_105733->v, NM(152), SITE(159576)))); });
if (({ Value t249929 = get(C7_105735, NM(2917), SITE(159577)); !equal(t249929, ({ 0.0; undefined; })); })) {
(void)({ const double t249931 = Jmax(0.0, ({ double t249930 = (u_105775 / num(get(q2_105733->v, NM(152), SITE(159578)))); (t249930 - num(get(C7_105735, NM(2917), SITE(159579)))); })); set(self, NM(434), Value(t249931), SITE(159580)); t249931; });
}
(void)(q2_105733->v = ({ Obj* t249932 = object(3); copyInto(t249932, q2_105733->v); t249932->put(NM(868), Value((num(get(q2_105733->v, NM(868), SITE(159581))) - u_105775))); t249932->put(NM(604), ({ const Value t249935 = get(q2_105733->v, NM(604), SITE(159582)); !truthy(t249935) ? t249935 : ({ const Value t249933 = get(q2_105733->v, NM(604), SITE(159583)); ({ const Value t249934[] = {Value(function(w17871, "", 1, {Value(u_105775)}, 2))}; invoke(t249933, NM(16), SITE(159584), t249934, uint32_t(1)); }); }); })); Value{t249932}; }));
}
}
}
(void)({ const Value t249936 = get(q2_105733->v, NM(868), SITE(159585)); set(self, NM(868), t249936, SITE(159586)); t249936; });
double mid6_105737 = ({ double t249939 = (num(get(box11_105732, NM(4), SITE(159587))) / 2.0); (t249939 - ({ Value t249938 = ({ const Value t249937[] = {get(q2_105733->v, NM(1146), SITE(159588)), box11_105732, get(q2_105733->v, NM(152), SITE(159589))}; call(G.aside5_4989, undefined, t249937, uint32_t(3)); }); (num(t249938) * num(get(q2_105733->v, NM(152), SITE(159590)))); })); }); Value d_105738 = get(q2_105733->v, NM(2825), SITE(159591)); double W9_105739 = Jround((num(get(box11_105732, NM(4), SITE(159592))) * num(d_105738))); Value at19_105740 = (truthy(get(q2_105733->v, NM(604), SITE(159595))) ? element(get(q2_105733->v, NM(604), SITE(159593)), 1.0) : get(q2_105733->v, NM(868), SITE(159594))); Value tall2_105741 = (truthy(get(q2_105733->v, NM(604), SITE(159600))) ? Value(({ Value t249941 = ({ Value t249940 = get(box11_105732, NM(140), SITE(159596)); add(t249940, element(get(q2_105733->v, NM(604), SITE(159597)), 1.0)); }); (num(t249941) - num(element(get(q2_105733->v, NM(604), SITE(159598)), 0.0))); })) : get(box11_105732, NM(140), SITE(159599))); double H7_105742 = Jround((num(tall2_105741) * num(d_105738))); double k_105743 = (num(get(q2_105733->v, NM(152), SITE(159601))) * num(d_105738)); double hy2_105744 = (num(at19_105740) * num(d_105738)); Value l_105745 = ({ const Value t249942 = get(q2_105733->v, NM(189), SITE(159602)); ({ const Value t249943[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t249942, NM(193), SITE(159603), t249943, uint32_t(1)); }); }); Value now5_105746 = ({ const Value t249944 = global(NM(218), SITE(159604)); invoke(t249944, NM(219), SITE(159605), nullptr, uint32_t(0)); }); double glow4_105747 = ({ Value t249950 = ({ const Value t249947 = get(q2_105733->v, NM(197), SITE(159606)); truthy(t249947) ? t249947 : Value((truthy(({ const Value t249945 = G.SELF2_5003; ({ const Value t249946[] = {get(q2_105733->v, NM(1146), SITE(159607))}; invoke(t249945, NM(84), SITE(159608), t249946, uint32_t(1)); }); })) ? 1.0 : 0.0)); }); (num(t249950) * num(({ const Value t249948[] = {Value((num(({ const Value t249949 = get(get(q2_105733->v, NM(189), SITE(159609)), NM(65), SITE(159610)); truthy(t249949) ? t249949 : Value(0.0); })) * 1.5))}; call(G.clamp17_4983, undefined, t249948, uint32_t(1)); }))); }); double burn2_105748 = (truthy(get(q2_105733->v, NM(197), SITE(159611))) ? 1.0 : 0.0); double glow22_105749 = (truthy(({ const Value t249951 = get(q2_105733->v, NM(197), SITE(159612)); truthy(t249951) ? t249951 : get(get(G.SEEN_178, NM(133), SITE(159613)), NM(1495), SITE(159614)); })) ? 0.85 : 0.0); Value O2_105750 = get(self, NM(2371), SITE(159615));
(void)({ const Value t249952 = O2_105750; ({ const Value t249953[] = {get(q2_105733->v, NM(1146), SITE(159616)), get(q2_105733->v, NM(2444), SITE(159617)), ({ const Value t249954 = get(q2_105733->v, NM(2007), SITE(159618)); truthy(t249954) ? t249954 : Value(1.0); }), C7_105735}; invoke(t249952, NM(76), SITE(159619), t249953, uint32_t(4)); }); });
Value tight2_105751 = ({ const Value t249957 = ({ const Value t249956 = get(q2_105733->v, NM(1447), SITE(159620)); !truthy(t249956) ? t249956 : Value(!truthy(({ const Value t249955[] = {box11_105732}; call(G.upright3_4988, undefined, t249955, uint32_t(1)); }))); }); !truthy(t249957) ? t249957 : Value(!truthy(get(E2_105734, NM(212), SITE(159621)))); }); Value hid_105752 = (truthy(tight2_105751) ? Value(function(w17872, "", 1, {Value(reinterpret_cast<uint64_t>(q2_105733), 0), box11_105732, C7_105735, Value(mid6_105737)}, 2)) : null); Value base11_105753 = ({ const Value t249966 = listed({tight2_105751, get(self, NM(434), SITE(159622)), get(q2_105733->v, NM(1146), SITE(159623)), get(q2_105733->v, NM(1145), SITE(159624)), Value(W9_105739), Value(H7_105742), Value(Jround(hy2_105744)), ({ const Value t249958 = Value(k_105743); ({ const Value t249959[] = {Value(2.0)}; invoke(t249958, NM(437), SITE(159625), t249959, uint32_t(1)); }); }), get(get(q2_105733->v, NM(193), SITE(159626)), NM(186), SITE(159627)), ({ const Value t249961 = ({ const Value t249960 = get(get(q2_105733->v, NM(193), SITE(159628)), NM(13), SITE(159629)); truthy(t249960) ? t249960 : get(get(q2_105733->v, NM(193), SITE(159630)), NM(736), SITE(159631)); }); truthy(t249961) ? t249961 : TX(2); }), get(O2_105750, NM(221), SITE(159632)), ({ const Value t249962 = O2_105750; ({ const Value t249963[] = {get(q2_105733->v, NM(174), SITE(159633)), Value(0.0)}; invoke(t249962, NM(1002), SITE(159634), t249963, uint32_t(2)); }); }), Value(({ const double t249965 = Jround((num(({ const Value t249964 = get(q2_105733->v, NM(559), SITE(159635)); truthy(t249964) ? t249964 : Value(0.0); })) * 3.0)); set(self, NM(559), Value(t249965), SITE(159636)); t249965; }))}); invoke(t249966, NM(17), SITE(159637), nullptr, uint32_t(0)); }); Value key7_105754 = add(base11_105753, Value(Jround((glow4_105747 * 8.0)))); Value key22_105755 = ({ Value t249971 = add(add(add(base11_105753, TX(254)), Value(glow22_105749)), TX(254)); add(t249971, ({ const Value t249970 = ({ Value t249968; t249968 = ({ const Value t249969 = get(q2_105733->v, NM(3729), SITE(159638)); if (t249969.none()) goto L249967; get(t249969, NM(2355), SITE(159639)); }); L249967: t249968; }); truthy(t249970) ? t249970 : Value(0.0); })); }); bool far8_105756 = (!truthy(get(self, NM(117), SITE(159640))) || (({ double t249976 = ({ double t249974 = std::fabs(({ Value t249972 = element(l_105745, 0.0); (num(t249972) - num(element(get(self, NM(117), SITE(159641)), 0.0))); })); (t249974 + std::fabs(({ Value t249973 = element(l_105745, 1.0); (num(t249973) - num(element(get(self, NM(117), SITE(159642)), 1.0))); }))); }); (t249976 + std::fabs(({ Value t249975 = element(l_105745, 2.0); (num(t249975) - num(element(get(self, NM(117), SITE(159643)), 2.0))); }))); }) > 5.0)); Value other2_105757 = ({ const Value t249980 = get(q2_105733->v, NM(1507), SITE(159644)); !truthy(t249980) ? t249980 : ({ const bool t249979 = !truthy(get(self, NM(3728), SITE(159645))); t249979 ? Value(t249979) : ({ const bool t249978 = ((((num(now5_105746) - num(get(self, NM(81), SITE(159646)))) > 1500.0) && less(get(self, NM(1200), SITE(159647)), Value(1.0), 3)) && !less(get(q2_105733->v, NM(176), SITE(159648)), Value(0.004), 1)); !t249978 ? Value(t249978) : ({ const Value t249977[] = {get(q2_105733->v, NM(1507), SITE(159649)), get(self, NM(3728), SITE(159650))}; call(G.unlike_5002, undefined, t249977, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t249983 = (!equal(get(self, NM(1439), SITE(159651)), Value(burn2_105748)) && equal(get(self, NM(456), SITE(159652)), base11_105753)); !t249983 ? Value(t249983) : ({ const bool t249982 = !equal(key7_105754, get(self, NM(1313), SITE(159653))); t249982 ? Value(t249982) : ({ const Value t249981 = get(self, NM(3725), SITE(159654)); !truthy(t249981) ? t249981 : Value(!equal(key22_105755, get(self, NM(3725), SITE(159655)))); }); }); }))) {
{
(void)({ const Value t249984 = self; ({ const Value t249985[] = {get(self, NM(584), SITE(159656)), get(self, NM(158), SITE(159657)), get(self, NM(3722), SITE(159658)), ({ const Value t249986[] = {({ const Value t249987 = get(q2_105733->v, NM(176), SITE(159659)); truthy(t249987) ? t249987 : Value(0.0); })}; call(G.clamp17_4983, undefined, t249986, uint32_t(1)); })}; invoke(t249984, NM(400), SITE(159660), t249985, uint32_t(4)); }); });
(void)({ const Value t249988 = self; ({ const Value t249989[] = {get(self, NM(3724), SITE(159661)), get(self, NM(68), SITE(159662)), get(self, NM(3723), SITE(159663)), ({ const Value t249990[] = {({ const Value t249991 = get(q2_105733->v, NM(176), SITE(159664)); truthy(t249991) ? t249991 : Value(0.0); })}; call(G.clamp17_4983, undefined, t249990, uint32_t(1)); })}; invoke(t249988, NM(400), SITE(159665), t249989, uint32_t(4)); }); });
(void)({ const double t249992 = 0.0; set(self, NM(1200), Value(t249992), SITE(159666)); t249992; });
(void)({ const Value t249994 = ({ const Value t249993 = O2_105750; invoke(t249993, NM(3730), SITE(159667), nullptr, uint32_t(0)); }); set(self, NM(3731), t249994, SITE(159668)); t249994; });
}
}
(void)({ const double t249995 = burn2_105748; set(self, NM(1439), Value(t249995), SITE(159669)); t249995; });
(void)({ const Value t249996 = base11_105753; set(self, NM(456), t249996, SITE(159670)); t249996; });
double fresh5_105758 = 0.0;
if (truthy(({ const Value t249998 = ({ const bool t249997 = !equal(key7_105754, get(self, NM(1313), SITE(159671))); t249997 ? Value(t249997) : other2_105757; }); truthy(t249998) ? t249998 : Value((far8_105756 && ((num(now5_105746) - num(get(self, NM(81), SITE(159672)))) > 90.0))); }))) {
{
(void)({ const Value t249999 = key7_105754; set(self, NM(1313), t249999, SITE(159673)); t249999; });
(void)({ const Value t250000 = get(q2_105733->v, NM(1507), SITE(159674)); set(self, NM(3728), t250000, SITE(159675)); t250000; });
(void)({ const Value t250001 = l_105745; set(self, NM(117), t250001, SITE(159676)); t250001; });
(void)({ const Value t250002 = now5_105746; set(self, NM(81), t250002, SITE(159677)); t250002; });
(void)(fresh5_105758 = 1.0);
(void)({ const Value t250003 = self; ({ const Value t250004[] = {Value(W9_105739), Value(H7_105742), Value(k_105743), Value(hy2_105744), get(q2_105733->v, NM(1146), SITE(159678)), get(q2_105733->v, NM(193), SITE(159679)), get(q2_105733->v, NM(189), SITE(159680)), made(SHAPE(2442), {get(q2_105733->v, NM(1145), SITE(159681)), Value(glow4_105747), Value(double((({ Value t250005 = get(get(q2_105733->v, NM(174), SITE(159682)), NM(449), SITE(159683)); equal(t250005, ({ 0.0; undefined; })); }) || less(get(get(q2_105733->v, NM(174), SITE(159684)), NM(449), SITE(159685)), Value(0.0), 1)))), get(q2_105733->v, NM(152), SITE(159686)), hid_105752}), Value((mid6_105737 * num(d_105738)))}; invoke(t250003, NM(3732), SITE(159687), t250004, uint32_t(9)); }); });
(void)({ const Value t250007 = ({ const Value t250006 = O2_105750; invoke(t250006, NM(3730), SITE(159688), nullptr, uint32_t(0)); }); set(self, NM(3733), t250007, SITE(159689)); t250007; });
}
}
Value under__105759 = (truthy(get(q2_105733->v, NM(1322), SITE(159691))) ? ({ const Value t250008[] = {({ const Value t250009 = get(q2_105733->v, NM(176), SITE(159690)); truthy(t250009) ? t250009 : Value(0.0); })}; call(G.clamp17_4983, undefined, t250008, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t250012 = ({ const Value t250010 = get(q2_105733->v, NM(1322), SITE(159692)); !truthy(t250010) ? t250010 : Value(!equal(get(self, NM(3725), SITE(159693)), key22_105755)); }); !truthy(t250012) ? t250012 : Value(!truthy(({ const double t250011 = fresh5_105758; !truthy(t250011) ? Value(t250011) : Value(less(get(self, NM(1200), SITE(159694)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t250013 = key22_105755; set(self, NM(3725), t250013, SITE(159695)); t250013; });
(void)({ const Value t250014 = self; ({ const Value t250015[] = {Value(W9_105739), Value(H7_105742), Value(k_105743), Value(hy2_105744), get(q2_105733->v, NM(1146), SITE(159696)), get(q2_105733->v, NM(193), SITE(159697)), get(q2_105733->v, NM(3729), SITE(159698)), made(SHAPE(2442), {get(q2_105733->v, NM(1145), SITE(159699)), Value(glow22_105749), Value(double((({ Value t250016 = get(get(q2_105733->v, NM(174), SITE(159700)), NM(449), SITE(159701)); equal(t250016, ({ 0.0; undefined; })); }) || less(get(get(q2_105733->v, NM(174), SITE(159702)), NM(449), SITE(159703)), Value(0.0), 1)))), get(q2_105733->v, NM(152), SITE(159704)), hid_105752}), Value((mid6_105737 * num(d_105738))), get(self, NM(3722), SITE(159705)), get(self, NM(3723), SITE(159706)), ({ const Value t250017 = get(q2_105733->v, NM(1507), SITE(159707)); !truthy(t250017) ? t250017 : G.UNDER4_5001; })}; invoke(t250014, NM(3732), SITE(159708), t250015, uint32_t(12)); }); });
(void)({ const Value t250019 = ({ const Value t250018 = O2_105750; invoke(t250018, NM(3730), SITE(159709), nullptr, uint32_t(0)); }); set(self, NM(3734), t250019, SITE(159710)); t250019; });
}
} else {
if (truthy(({ const bool t250020 = !truthy(get(q2_105733->v, NM(1322), SITE(159711))); !t250020 ? Value(t250020) : get(self, NM(3725), SITE(159712)); }))) {
{
(void)({ const Value t250021 = TX(2); set(self, NM(3725), t250021, SITE(159713)); t250021; });
(void)({ Value t250028 = get(self, NM(3722), SITE(159720)); ({ const double t250027 = ({ Value t250026 = get(self, NM(3722), SITE(159718)); ({ const double t250025 = ({ Value t250024 = get(self, NM(3723), SITE(159716)); ({ const double t250023 = ({ const double t250022 = 1.0; set(get(self, NM(3723), SITE(159714)), NM(42), Value(t250022), SITE(159715)); t250022; }); set(t250024, NM(29), Value(t250023), SITE(159717)); t250023; }); }); set(t250026, NM(42), Value(t250025), SITE(159719)); t250025; }); }); set(t250028, NM(29), Value(t250027), SITE(159721)); t250027; }); });
}
}
}
bool two11_105760 = (less(under__105759, Value(0.004), 1) && equal(get(self, NM(3725), SITE(159722)), key22_105755)); bool ready7_105761 = (!less(under__105759, Value(0.004), 1) || two11_105760);
if ((less(get(self, NM(1200), SITE(159723)), Value(1.0), 0) && ready7_105761)) {
{
(void)({ const double t250030 = Jmin(1.0, num(({ Value t250029 = get(self, NM(1200), SITE(159724)); add(t250029, Value((Jmax(num(get(q2_105733->v, NM(2649), SITE(159725))), 0.004) / 0.3))); }))); set(self, NM(1200), Value(t250030), SITE(159726)); t250030; });
if (less(get(self, NM(1200), SITE(159727)), Value(1.0), 3)) {
(void)({ Value t250037 = get(self, NM(584), SITE(159734)); ({ const double t250036 = ({ Value t250035 = get(self, NM(584), SITE(159732)); ({ const double t250034 = ({ Value t250033 = get(self, NM(3724), SITE(159730)); ({ const double t250032 = ({ const double t250031 = 1.0; set(get(self, NM(3724), SITE(159728)), NM(42), Value(t250031), SITE(159729)); t250031; }); set(t250033, NM(29), Value(t250032), SITE(159731)); t250032; }); }); set(t250035, NM(42), Value(t250034), SITE(159733)); t250034; }); }); set(t250037, NM(29), Value(t250036), SITE(159735)); t250036; }); });
}
}
}
Value f__105762 = get(self, NM(1200), SITE(159736)); Value all6_105763 = ({ const Value t250038 = get(q2_105733->v, NM(375), SITE(159737)); !t250038.none() ? t250038 : Value(1.0); });
if (truthy(get(self, NM(3733), SITE(159738)))) {
{
(void)({ const Value t250039 = O2_105750; ({ const Value t250040[] = {get(self, NM(3733), SITE(159739)), (two11_105760 ? get(self, NM(3734), SITE(159740)) : null), under__105759}; invoke(t250039, NM(168), SITE(159741), t250040, uint32_t(3)); }); });
if (truthy(({ const bool t250041 = less(f__105762, Value(1.0), 0); !t250041 ? Value(t250041) : get(self, NM(3731), SITE(159742)); }))) {
(void)({ const Value t250042 = O2_105750; ({ const Value t250043[] = {get(self, NM(3731), SITE(159743)), ({ const Value t250044 = O2_105750; invoke(t250044, NM(3730), SITE(159744), nullptr, uint32_t(0)); }), f__105762}; invoke(t250042, NM(168), SITE(159745), t250043, uint32_t(3)); }); });
}
}
}
Value K2_105764 = get(self, NM(2227), SITE(159746));
(void)({ const Value t250045 = get(D11_105736, NM(2185), SITE(159747)); set(K2_105764, NM(212), t250045, SITE(159748)); t250045; });
if (({ Value t250050 = get(self, NM(83), SITE(159749)); !equal(t250050, ({ Value t250049 = add(get(q2_105733->v, NM(1146), SITE(159750)), TX(254)); add(t250049, ({ Value t250047; t250047 = ({ const Value t250048 = get(q2_105733->v, NM(2444), SITE(159751)); if (t250048.none()) goto L250046; get(t250048, NM(2006), SITE(159752)); }); L250046: t250047; })); })); })) {
{
(void)({ const Value t250055 = ({ Value t250054 = add(get(q2_105733->v, NM(1146), SITE(159753)), TX(254)); add(t250054, ({ Value t250052; t250052 = ({ const Value t250053 = get(q2_105733->v, NM(2444), SITE(159754)); if (t250053.none()) goto L250051; get(t250053, NM(2006), SITE(159755)); }); L250051: t250052; })); }); set(self, NM(83), t250055, SITE(159756)); t250055; });
(void)({ const Value t250056 = K2_105764; ({ const Value t250057[] = {get(q2_105733->v, NM(2444), SITE(159757)), ({ const Value t250058 = get(q2_105733->v, NM(2007), SITE(159758)); truthy(t250058) ? t250058 : Value(1.0); })}; invoke(t250056, NM(2538), SITE(159759), t250057, uint32_t(2)); }); });
}
}
double wide4_105765 = ({ double t250059 = (num(get(D11_105736, NM(61), SITE(159760))) * 2.0); (t250059 * num(get(q2_105733->v, NM(152), SITE(159761)))); }); double over25_105766 = (equal(get(K2_105764, NM(15), SITE(159762)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t250060 = K2_105764; ({ const Value t250061[] = {Value(Jmin(520.0, ((wide4_105765 * over25_105766) * Jmin(3.0, (num(d_105738) * 1.25)))))}; invoke(t250060, NM(111), SITE(159763), t250061, uint32_t(1)); }); });
(void)({ const Value t250062 = get(G.SEEN_178, NM(830), SITE(159764)); set(K2_105764, NM(830), t250062, SITE(159765)); t250062; });
(void)({ const Value t250063 = get(G.SEEN_178, NM(424), SITE(159766)); set(K2_105764, NM(424), t250063, SITE(159767)); t250063; });
(void)({ const Value t250064 = null; set(K2_105764, NM(146), t250064, SITE(159768)); t250064; });
(void)({ const Value t250065 = K2_105764; ({ const Value t250066[] = {get(q2_105733->v, NM(174), SITE(159769)), G.SEEN_178, get(q2_105733->v, NM(2649), SITE(159770))}; invoke(t250065, NM(451), SITE(159771), t250066, uint32_t(3)); }); });
(void)({ const Value t250067 = x_105731; invoke(t250067, NM(35), SITE(159772), nullptr, uint32_t(0)); });
(void)({ const Value t250069 = ({ const Value t250068 = get(q2_105733->v, NM(375), SITE(159773)); !t250068.none() ? t250068 : Value(1.0); }); set(x_105731, NM(30), t250069, SITE(159774)); t250069; });
(void)({ const bool t250070 = true; set(x_105731, NM(1263), Value(t250070), SITE(159775)); t250070; });
(void)({ const Value t250071 = x_105731; invoke(t250071, NM(119), SITE(159776), nullptr, uint32_t(0)); });
(void)({ const Value t250072 = x_105731; ({ const Value t250073[] = {get(box11_105732, NM(7), SITE(159777)), get(box11_105732, NM(8), SITE(159778)), get(box11_105732, NM(4), SITE(159779)), get(box11_105732, NM(140), SITE(159780))}; invoke(t250072, NM(120), SITE(159781), t250073, uint32_t(4)); }); });
(void)({ const Value t250074 = x_105731; invoke(t250074, NM(121), SITE(159782), nullptr, uint32_t(0)); });

(void)({ Value t250076 = get(self, NM(158), SITE(159783)); Value t250077 = get(self, NM(3722), SITE(159784)); Value t250078 = get(self, NM(584), SITE(159785)); Value t250079 = get(box11_105732, NM(7), SITE(159786)); double t250080 = (num(({ Value t250075 = get(box11_105732, NM(8), SITE(159787)); add(t250075, get(q2_105733->v, NM(868), SITE(159788))); })) - num(at19_105740)); f17873(t250076, t250077, t250078, t250079, t250080, get(box11_105732, NM(4), SITE(159789)), tall2_105741, f__105762, x_105731, all6_105763, two11_105760, under__105759); });
if (((less(get(q2_105733->v, NM(1275), SITE(159790)), Value(0.03), 1) && !truthy(get(E2_105734, NM(212), SITE(159791)))) && equal(all6_105763, Value(1.0)))) {
{
(void)({ const Value t250081 = x_105731; invoke(t250081, NM(35), SITE(159792), nullptr, uint32_t(0)); });
(void)({ const Value t250082 = x_105731; ({ const Value t250083[] = {({ const Value t250084 = self; ({ const Value t250085[] = {q2_105733->v, D11_105736, Value(mid6_105737), box11_105732}; invoke(t250084, NM(284), SITE(159793), t250085, uint32_t(4)); }); }), TX(194)}; invoke(t250082, NM(121), SITE(159794), t250083, uint32_t(2)); }); });
(void)({ const Value t250086 = TX(751); set(x_105731, NM(468), t250086, SITE(159795)); t250086; });
(void)({ const double t250087 = Jmin(1.0, (1.1 * num(get(q2_105733->v, NM(1275), SITE(159796))))); set(x_105731, NM(30), Value(t250087), SITE(159797)); t250087; });
(void)({ const Value t250088 = x_105731; ({ const Value t250089[] = {get(self, NM(158), SITE(159798)), get(box11_105732, NM(7), SITE(159799)), Value((num(({ Value t250090 = get(box11_105732, NM(8), SITE(159800)); add(t250090, get(q2_105733->v, NM(868), SITE(159801))); })) - num(at19_105740))), get(box11_105732, NM(4), SITE(159802)), tall2_105741}; invoke(t250088, NM(47), SITE(159803), t250089, uint32_t(5)); }); });
(void)({ const Value t250091 = x_105731; invoke(t250091, NM(40), SITE(159804), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_105733->v, NM(2962), SITE(159805)))) {
(void)({ const Value t250092 = get(q2_105733->v, NM(2962), SITE(159806)); ({ const Value t250093[] = {x_105731, made(SHAPE(2443), {add(get(box11_105732, NM(7), SITE(159807)), Value(mid6_105737)), ({ Value t250094 = get(box11_105732, NM(8), SITE(159808)); add(t250094, get(q2_105733->v, NM(868), SITE(159809))); }), get(q2_105733->v, NM(152), SITE(159810)), get(q2_105733->v, NM(189), SITE(159811))})}; invoke(t250092, NM(159), SITE(159812), t250093, uint32_t(2)); }); });
}
if (truthy(({ const Value t250102 = ({ const Value t250101 = ({ Value t250096; t250096 = ({ const Value t250097 = get(q2_105733->v, NM(1507), SITE(159813)); if (t250097.none()) goto L250095; get(t250097, NM(780), SITE(159814)); }); L250095: t250096; }); !truthy(t250101) ? t250101 : ({ Value t250099; t250099 = ({ const Value t250100 = get(self, NM(2517), SITE(159815)); if (t250100.none()) goto L250098; lengthOf(t250100, SITE(159816)); }); L250098: t250099; }); }); !truthy(t250102) ? t250102 : Value(equal(all6_105763, Value(1.0))); }))) {
{
double t_105785 = (truthy(get(C7_105735, NM(1312), SITE(159817))) ? (-1.0) : 1.0);
(void)({ const Value t250103 = x_105731; invoke(t250103, NM(35), SITE(159818), nullptr, uint32_t(0)); });
(void)({ const Value t250104 = x_105731; ({ const Value t250105[] = {add(get(box11_105732, NM(7), SITE(159819)), Value(mid6_105737)), ({ Value t250106 = get(box11_105732, NM(8), SITE(159820)); add(t250106, get(q2_105733->v, NM(868), SITE(159821))); })}; invoke(t250104, NM(187), SITE(159822), t250105, uint32_t(2)); }); });
(void)({ const Value t250107 = x_105731; ({ const Value t250108[] = {Value((num(get(q2_105733->v, NM(152), SITE(159823))) * t_105785)), Value((-num(get(q2_105733->v, NM(152), SITE(159824)))))}; invoke(t250107, NM(188), SITE(159825), t250108, uint32_t(2)); }); });
(void)({ const Value t250109 = x_105731; ({ const Value t250110[] = {Value(0.0), Value((-num(get(self, NM(434), SITE(159826)))))}; invoke(t250109, NM(187), SITE(159827), t250110, uint32_t(2)); }); });
(void)({ Value t250113 = ({ const Value t250111 = get(self, NM(2517), SITE(159828)); ({ const Value t250112[] = {Value(function(w17874, "", 1, {}, 2))}; invoke(t250111, NM(70), SITE(159829), t250112, uint32_t(1)); }); }); Value t250114 = get(get(q2_105733->v, NM(1507), SITE(159830)), NM(780), SITE(159831)); f5340(x_105731, t250113, t250114, (less(get(q2_105733->v, NM(176), SITE(159833)), Value(0.5), 1) ? G.UNDER4_5001 : get(q2_105733->v, NM(1507), SITE(159832))), t_105785); });
(void)({ const Value t250115 = x_105731; invoke(t250115, NM(40), SITE(159834), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C7_105735, NM(2356), SITE(159835)))) {
{
(void)({ const Value t250116 = x_105731; invoke(t250116, NM(35), SITE(159836), nullptr, uint32_t(0)); });
(void)({ const Value t250117 = x_105731; ({ const Value t250118[] = {add(get(box11_105732, NM(7), SITE(159837)), Value(mid6_105737)), ({ Value t250119 = get(box11_105732, NM(8), SITE(159838)); add(t250119, get(q2_105733->v, NM(868), SITE(159839))); })}; invoke(t250117, NM(187), SITE(159840), t250118, uint32_t(2)); }); });
(void)({ const Value t250120 = x_105731; ({ const Value t250121[] = {get(q2_105733->v, NM(152), SITE(159841)), get(q2_105733->v, NM(152), SITE(159842))}; invoke(t250120, NM(188), SITE(159843), t250121, uint32_t(2)); }); });
(void)({ Value t250122 = get(C7_105735, NM(2356), SITE(159844)); Value t250123 = get(q2_105733->v, NM(174), SITE(159845)); bool t250124 = less(get(K2_105764, NM(639), SITE(159846)), Value(0.3), 1); f364(x_105731, t250122, t250123, t250124, get(q2_105733->v, NM(197), SITE(159847))); });
(void)({ const Value t250125 = x_105731; invoke(t250125, NM(40), SITE(159848), nullptr, uint32_t(0)); });
}
}
Value own9_105768 = made(SHAPE(2444), {get(q2_105733->v, NM(633), SITE(159849)), get(q2_105733->v, NM(152), SITE(159850)), Value(k_105743), hid_105752});
(void)({ const Value t250126 = x_105731; invoke(t250126, NM(35), SITE(159851), nullptr, uint32_t(0)); });
(void)({ const Value t250127 = x_105731; ({ const Value t250128[] = {add(get(box11_105732, NM(7), SITE(159852)), Value(mid6_105737)), ({ Value t250129 = get(box11_105732, NM(8), SITE(159853)); add(t250129, get(q2_105733->v, NM(868), SITE(159854))); })}; invoke(t250127, NM(187), SITE(159855), t250128, uint32_t(2)); }); });
(void)({ const Value t250130 = x_105731; ({ const Value t250131[] = {get(q2_105733->v, NM(152), SITE(159856)), get(q2_105733->v, NM(152), SITE(159857))}; invoke(t250130, NM(188), SITE(159858), t250131, uint32_t(2)); }); });
(void)({ const Value t250132 = O2_105750; ({ const Value t250133[] = {x_105731, get(q2_105733->v, NM(174), SITE(159859)), get(q2_105733->v, NM(2649), SITE(159860)), own9_105768}; invoke(t250132, NM(780), SITE(159861), t250133, uint32_t(4)); }); });
(void)({ const Value t250134 = x_105731; invoke(t250134, NM(40), SITE(159862), nullptr, uint32_t(0)); });
Value cx_105769 = ({ Value t250136 = add(get(box11_105732, NM(7), SITE(159863)), Value(mid6_105737)); add(t250136, Value(({ Value t250135 = get(D11_105736, NM(7), SITE(159864)); (num(t250135) * num(get(q2_105733->v, NM(152), SITE(159865)))); }))); }); double cy_105770 = ({ Value t250139 = ({ Value t250137 = get(box11_105732, NM(8), SITE(159866)); add(t250137, get(q2_105733->v, NM(868), SITE(159867))); }); (num(t250139) - ({ Value t250138 = get(D11_105736, NM(8), SITE(159868)); (num(t250138) * num(get(q2_105733->v, NM(152), SITE(159869)))); })); }); double r4_105771 = (wide4_105765 / 2.0);
(void)({ const Value t250146 = ({ Arr* t250140 = array(2); spread(t250140, (equal(get(q2_105733->v, NM(1146), SITE(159871)), Value(13.0)) ? ({ const Value t250141 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t250142[] = {Value(function(w17875, "", 1, {cx_105769, Value(reinterpret_cast<uint64_t>(q2_105733), 0), Value(cy_105770)}, 2))}; invoke(t250141, NM(16), SITE(159870), t250142, uint32_t(1)); }); }) : listed({listed({cx_105769, Value(cy_105770), Value(r4_105771)})}))); spread(t250140, ({ const Value t250144 = ({ const Value t250143[] = {get(q2_105733->v, NM(1146), SITE(159872))}; call(G.large_227, undefined, t250143, uint32_t(1)); }); ({ const Value t250145[] = {Value(function(w17876, "", 1, {cx_105769, D11_105736, Value(reinterpret_cast<uint64_t>(q2_105733), 0), Value(cy_105770)}, 2))}; invoke(t250144, NM(16), SITE(159873), t250145, uint32_t(1)); }); })); Value{t250140}; }); set(self, NM(1037), t250146, SITE(159874)); t250146; });
(void)({ const Value t250152 = ({ const Value t250150 = (truthy(({ const Value t250149[] = {box11_105732}; call(G.upright3_4988, undefined, t250149, uint32_t(1)); })) ? Value(array()) : ({ const Value t250148 = ({ Value t250147 = G.KNOBS_5004; element(t250147, get(q2_105733->v, NM(1146), SITE(159875))); }); truthy(t250148) ? t250148 : Value(array()); })); ({ const Value t250151[] = {Value(function(w17877, "", 1, {cx_105769, D11_105736, Value(reinterpret_cast<uint64_t>(q2_105733), 0), Value(cy_105770)}, 2))}; invoke(t250150, NM(16), SITE(159876), t250151, uint32_t(1)); }); }); set(self, NM(3735), t250152, SITE(159877)); t250152; });
(void)({ const Value t250156 = ({ const Value t250154 = ({ const Value t250153[] = {get(q2_105733->v, NM(1146), SITE(159878)), C7_105735}; call(G.small_231, undefined, t250153, uint32_t(2)); }); ({ const Value t250155[] = {Value(function(w17878, "", 1, {box11_105732, Value(mid6_105737), Value(reinterpret_cast<uint64_t>(q2_105733), 0)}, 2))}; invoke(t250154, NM(16), SITE(159879), t250155, uint32_t(1)); }); }); set(self, NM(3736), t250156, SITE(159880)); t250156; });
{
Value f3_105797 = ({ const Value t250157[] = {get(q2_105733->v, NM(1146), SITE(159881)), C7_105735}; call(G.tank_233, undefined, t250157, uint32_t(2)); });
(void)({ const bool t250161 = ((!!truthy(f3_105797) && ((mid6_105737 + ({ Value t250158 = element(f3_105797, 0.0); (num(t250158) * num(get(q2_105733->v, NM(152), SITE(159882)))); })) > (-2.0))) && ({ double t250160 = (mid6_105737 + ({ Value t250159 = element(f3_105797, 1.0); (num(t250159) * num(get(q2_105733->v, NM(152), SITE(159883)))); })); less(Value(t250160), add(get(box11_105732, NM(4), SITE(159884)), Value(2.0)), 0); })); set(self, NM(685), Value(t250161), SITE(159885)); t250161; });
}
if (!truthy(get(D11_105736, NM(150), SITE(159886)))) {
(void)({ const Value t250162 = self; ({ const Value t250163[] = {x_105731, K2_105764, cx_105769, Value(cy_105770), Value(r4_105771), Value(over25_105766)}; invoke(t250162, NM(2306), SITE(159887), t250163, uint32_t(6)); }); });
}
if (truthy(({ const bool t250164 = equal(get(q2_105733->v, NM(1146), SITE(159888)), Value(1.0)); !t250164 ? Value(t250164) : get(D11_105736, NM(61), SITE(159889)); }))) {
{
double s2_105798 = (r4_105771 / 77.2);
(void)({ const Value t250165 = x_105731; invoke(t250165, NM(35), SITE(159890), nullptr, uint32_t(0)); });
(void)({ const Value t250166 = x_105731; ({ const Value t250167[] = {cx_105769, Value((cy_105770 + (20.0 * s2_105798)))}; invoke(t250166, NM(187), SITE(159891), t250167, uint32_t(2)); }); });
(void)({ const Value t250168 = x_105731; ({ const Value t250169[] = {Value(s2_105798), Value(s2_105798)}; invoke(t250168, NM(188), SITE(159892), t250169, uint32_t(2)); }); });
Value p_105799 = ({ const Value t250170[] = {x_105731, Value(s2_105798)}; construct(G.Pen_147, t250170, uint32_t(2)); });
(void)({ const Value t250174 = ({ const Value t250173 = get(G.SEEN_178, NM(133), SITE(159893)); !truthy(t250173) ? t250173 : Value(less(({ const Value t250171 = global(NM(14), SITE(159894)); ({ Arr* t250172 = array(1); spread(t250172, get(get(G.SEEN_178, NM(133), SITE(159895)), NM(732), SITE(159896))); const Value t250172r = invoke(t250171, NM(130), SITE(159897), t250172->a, uint32_t(t250172->n)); keep(t250172); t250172r; }); }), Value(0.5), 0)); }); set(p_105799, NM(549), t250174, SITE(159898)); t250174; });
(void)({ const Value t250175 = p_105799; ({ const Value t250176[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t250177 = p_105799; ({ const Value t250178[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t250177, NM(1848), SITE(159899), t250178, uint32_t(3)); }); }), TX(5519)}; invoke(t250175, NM(509), SITE(159900), t250176, uint32_t(4)); }); });
(void)({ const Value t250179 = p_105799; ({ const Value t250180[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(6197), get(K2_105764, NM(224), SITE(159901)), TX(5858)}; invoke(t250179, NM(133), SITE(159902), t250180, uint32_t(6)); }); });
(void)({ const Value t250181 = x_105731; invoke(t250181, NM(40), SITE(159903), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_105733->v, NM(1146), SITE(159904)), Value(12.0))) {
{
(void)({ const Value t250182 = x_105731; invoke(t250182, NM(35), SITE(159905), nullptr, uint32_t(0)); });
(void)({ const Value t250183 = x_105731; ({ const Value t250184[] = {cx_105769, Value(cy_105770)}; invoke(t250183, NM(187), SITE(159906), t250184, uint32_t(2)); }); });
double s2_105800 = (r4_105771 / 100.0); Value p_105801 = ({ const Value t250185[] = {x_105731, Value(s2_105800)}; construct(G.Pen_147, t250185, uint32_t(2)); }); Value t_105802 = ({ const Value t250186 = get(q2_105733->v, NM(174), SITE(159907)); truthy(t250186) ? t250186 : Value(object()); }); bool go4_105803 = !!truthy(get(t_105802, NM(449), SITE(159908))); bool all7_105804 = less(get(K2_105764, NM(639), SITE(159909)), Value(0.0), 1);
(void)({ const Value t250187 = x_105731; ({ const Value t250188[] = {Value(s2_105800), Value(s2_105800)}; invoke(t250187, NM(188), SITE(159910), t250188, uint32_t(2)); }); });
(void)({ const Value t250192 = ({ const Value t250191 = get(G.SEEN_178, NM(133), SITE(159911)); !truthy(t250191) ? t250191 : Value(less(({ const Value t250189 = global(NM(14), SITE(159912)); ({ Arr* t250190 = array(1); spread(t250190, get(get(G.SEEN_178, NM(133), SITE(159913)), NM(732), SITE(159914))); const Value t250190r = invoke(t250189, NM(130), SITE(159915), t250190->a, uint32_t(t250190->n)); keep(t250190); t250190r; }); }), Value(0.5), 0)); }); set(p_105801, NM(549), t250192, SITE(159916)); t250192; });
bool oil3_105805 = (go4_105803 && less(({ const Value t250193 = get(t_105802, NM(2711), SITE(159917)); truthy(t250193) ? t250193 : Value(0.0); }), Value(0.7), 0)); bool dry6_105806 = (go4_105803 && !!truthy(get(t_105802, NM(2712), SITE(159918))));
for (Walk t250194(listed({listed({Value((-89.0)), Value((-64.0)), TX(6130), Value(oil3_105805)}), listed({Value(105.0), Value(38.0), TX(5557), Value(dry6_105806)}), listed({Value(89.0), Value((-64.0)), TX(6131), Value((go4_105803 && !truthy(get(t_105802, NM(38), SITE(159919)))))})})); t250194.next();) { const Value t250195 = listOf(t250194.now()); Value X_105807 = element(t250195, 0.0); Value Y_105808 = element(t250195, 1.0); Value c2_105809 = element(t250195, 2.0); Value on14_105810 = element(t250195, 3.0);
if (truthy(({ const Value t250196 = on14_105810; truthy(t250196) ? t250196 : Value((go4_105803 && all7_105804)); }))) {
(void)({ const Value t250197 = p_105801; ({ const Value t250198[] = {Value((({ double t250199 = (num(X_105807) * 10.0); (t250199 * num(get(q2_105733->v, NM(152), SITE(159920)))); }) / r4_105771)), Value((({ double t250200 = (num(Y_105808) * 10.0); (t250200 * num(get(q2_105733->v, NM(152), SITE(159921)))); }) / r4_105771)), Value(((90.0 * num(get(q2_105733->v, NM(152), SITE(159922)))) / r4_105771)), c2_105809, ({ const bool t250201 = (go4_105803 && all7_105804); t250201 ? Value(t250201) : on14_105810; }), TX(4417)}; invoke(t250197, NM(133), SITE(159923), t250198, uint32_t(6)); }); });
}
}
(void)({ const Value t250202 = x_105731; invoke(t250202, NM(40), SITE(159924), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K2_105764, NM(146), SITE(159925)))) {
(void)({ const Value t250203 = get(get(G.Tach_186, NM(465), SITE(159926)), NM(98), SITE(159927)); ({ Arr* t250204 = array(4); t250204->push(K2_105764); t250204->push(x_105731); t250204->push(made(SHAPE(2445), {cx_105769, Value(0.0), Value((52.0 + (r4_105771 * 0.8))), Value((r4_105771 * 1.6)), Value(((cy_105770 - r4_105771) - 15.0))})); spread(t250204, get(K2_105764, NM(146), SITE(159928))); const Value t250204r = invoke(t250203, NM(467), SITE(159929), t250204->a, uint32_t(t250204->n)); keep(t250204); t250204r; }); });
}
Value w_105772 = get(C7_105735, NM(150), SITE(159930)); double R6_105773 = (num(get(self, NM(329), SITE(159931))) / num(d_105738));
(void)({ const Value t250205 = x_105731; invoke(t250205, NM(35), SITE(159932), nullptr, uint32_t(0)); });
(void)({ const Value t250206 = x_105731; ({ const Value t250207[] = {({ Value t250209 = add(get(box11_105732, NM(7), SITE(159933)), Value(mid6_105737)); add(t250209, Value(({ Value t250208 = get(w_105772, NM(7), SITE(159934)); (num(t250208) * num(get(q2_105733->v, NM(152), SITE(159935)))); }))); }), Value(({ Value t250214 = ({ Value t250210 = get(box11_105732, NM(8), SITE(159936)); add(t250210, get(q2_105733->v, NM(868), SITE(159937))); }); (num(t250214) - ({ Value t250213 = ({ const Value t250211 = _Cab_105652->v; ({ const Value t250212[] = {get(q2_105733->v, NM(1146), SITE(159938))}; invoke(t250211, NM(3716), SITE(159939), t250212, uint32_t(1)); }); }); (num(t250213) * num(get(q2_105733->v, NM(152), SITE(159940)))); })); }))}; invoke(t250206, NM(187), SITE(159941), t250207, uint32_t(2)); }); });
(void)({ const Value t250215 = x_105731; ({ const Value t250216[] = {Value(1.0), ({ const Value t250217 = get(w_105772, NM(1237), SITE(159942)); truthy(t250217) ? t250217 : Value(1.0); })}; invoke(t250215, NM(188), SITE(159943), t250216, uint32_t(2)); }); });
(void)({ const Value t250218 = x_105731; ({ const Value t250219[] = {(truthy(get(E2_105734, NM(212), SITE(159946))) ? ({ const Value t250220[] = {Value((num(get(q2_105733->v, NM(610), SITE(159944))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp17_4983, undefined, t250220, uint32_t(3)); }) : get(q2_105733->v, NM(610), SITE(159945)))}; invoke(t250218, NM(279), SITE(159947), t250219, uint32_t(1)); }); });
(void)({ Value t250221 = get(self, NM(68), SITE(159948)); Value t250222 = get(self, NM(3723), SITE(159949)); f17873(t250221, t250222, get(self, NM(3724), SITE(159950)), Value((-R6_105773)), (-R6_105773), Value((2.0 * R6_105773)), Value((2.0 * R6_105773)), f__105762, x_105731, all6_105763, two11_105760, under__105759); });
if (truthy(({ const Value t250231 = ({ const Value t250226 = ({ Value t250224; t250224 = ({ const Value t250225 = get(q2_105733->v, NM(1507), SITE(159951)); if (t250225.none()) goto L250223; get(t250225, NM(780), SITE(159952)); }); L250223: t250224; }); !truthy(t250226) ? t250226 : Value(equal(all6_105763, Value(1.0))); }); !truthy(t250231) ? t250231 : ({ Value t250228; t250228 = ({ const Value t250229 = get(self, NM(2517), SITE(159953)); if (t250229.none()) goto L250227; ({ const Value t250230[] = {Value(function(w17879, "", 1, {}, 2))}; invoke(t250229, NM(73), SITE(159954), t250230, uint32_t(1)); }); }); L250227: t250228; }); }))) {
{
(void)({ const Value t250232 = x_105731; invoke(t250232, NM(35), SITE(159955), nullptr, uint32_t(0)); });
(void)({ const Value t250233 = x_105731; ({ const Value t250234[] = {get(q2_105733->v, NM(152), SITE(159956)), Value((-num(get(q2_105733->v, NM(152), SITE(159957)))))}; invoke(t250233, NM(188), SITE(159958), t250234, uint32_t(2)); }); });
(void)({ Value t250237 = ({ const Value t250235 = get(self, NM(2517), SITE(159959)); ({ const Value t250236[] = {Value(function(w17880, "", 1, {}, 2))}; invoke(t250235, NM(70), SITE(159960), t250236, uint32_t(1)); }); }); Value t250238 = get(get(q2_105733->v, NM(1507), SITE(159961)), NM(780), SITE(159962)); f5340(x_105731, t250237, t250238, (less(get(q2_105733->v, NM(176), SITE(159964)), Value(0.5), 1) ? G.UNDER4_5001 : get(q2_105733->v, NM(1507), SITE(159963))), MISSING); });
(void)({ const Value t250239 = x_105731; invoke(t250239, NM(40), SITE(159965), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t250240 = get(O2_105750, NM(207), SITE(159966)); ({ const Value t250241[] = {Value(function(w17881, "", 1, {}, 2))}; invoke(t250240, NM(73), SITE(159967), t250241, uint32_t(1)); }); }))) {
{
(void)({ const Value t250242 = x_105731; ({ const Value t250243[] = {get(q2_105733->v, NM(152), SITE(159968)), get(q2_105733->v, NM(152), SITE(159969))}; invoke(t250242, NM(188), SITE(159970), t250243, uint32_t(2)); }); });
(void)({ const Value t250244 = O2_105750; ({ const Value t250245[] = {x_105731, get(q2_105733->v, NM(174), SITE(159971)), Value(0.0), ({ Obj* t250246 = object(2); copyInto(t250246, own9_105768); t250246->put(NM(382), Value(1.0)); Value{t250246}; })}; invoke(t250244, NM(780), SITE(159972), t250245, uint32_t(4)); }); });
}
}
(void)({ const Value t250247 = x_105731; invoke(t250247, NM(40), SITE(159973), nullptr, uint32_t(0)); });
if (truthy(get(D11_105736, NM(150), SITE(159974)))) {
(void)({ const Value t250248 = self; ({ const Value t250249[] = {x_105731, K2_105764, cx_105769, Value(cy_105770), Value(r4_105771), Value(over25_105766)}; invoke(t250248, NM(2306), SITE(159975), t250249, uint32_t(6)); }); });
}
(void)({ const Value t250250 = x_105731; invoke(t250250, NM(40), SITE(159976), nullptr, uint32_t(0)); });
return Value(true);
}
// far 150892
Value w17898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_105952 = c[0]; Value a2_105953 = c[1]; 
double s2_105954 = std::sin((2.0 * num(a2_105953)));
return Value((1.0 + (((0.06 * num(get(A3_105952, NM(1543), SITE(160256)))) * s2_105954) * s2_105954)));
}
// function 151042
Value w17906(const Call& c) { (void)c;     Value s2_106079 = c[0]; Value q2_106080 = c[1]; 
return listed({Value(({ Value t250851 = element(s2_106079, 0.0); Jmin(num(t250851), num(element(q2_106080, 0.0))); })), Value(({ Value t250852 = element(s2_106079, 1.0); Jmax(num(t250852), num(element(q2_106080, 0.0))); }))});
}
// clamp19 151219
Value w17923(const Call& c) { (void)c;     Value x_106204 = c[0]; Value t251084 = c[1]; if (t251084.undef()) t251084 = Value(0.0); Value a2_106205 = t251084; Value t251085 = c[2]; if (t251085.undef()) t251085 = Value(1.0); Value b_106206 = t251085; 
return (less(x_106204, a2_106205, 0) ? a2_106205 : (less(x_106204, b_106206, 1) ? b_106206 : x_106204));
}
// options 152476
Value w18010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106552 = c[0]; 
if (({ Value t251802 = get(o_106552, NM(677), SITE(161051)); !equal(t251802, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t251803 = get(o_106552, NM(677), SITE(161052)); set(self, NM(677), t251803, SITE(161053)); t251803; });
if (!truthy(get(self, NM(677), SITE(161054)))) {
(void)({ const Value t251804 = self; invoke(t251804, NM(1764), SITE(161055), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// dyno 156323
Value w18313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108455 = c[0]; Value t_108456 = c[1]; 
const Value t257813 = get(self, NM(3876), SITE(166614)); needObject(t257813); Value cars6_108457 = get(t257813, NM(1516), SITE(166615)); Value store5_108458 = get(t257813, NM(1645), SITE(166616)); Value s2_108459 = get(element(cars6_108457, i_108455), NM(1274), SITE(166617)); Value key7_108460 = glue({get(t_108456, NM(2070), SITE(166618)), TX(254), get(t_108456, NM(2007), SITE(166619))});
if ((equal(get(t_108456, NM(2070), SITE(166620)), Value(1.0)) && equal(get(t_108456, NM(2007), SITE(166621)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3876), SITE(166622)), NM(3896), SITE(166623)), NM(2548), SITE(166624)), NM(2359), SITE(166625)))) {
(void)({ const Value t257814 = store5_108458; ({ const Value t257815[] = {add(TX(14149), i_108455), null}; invoke(t257814, NM(76), SITE(166626), t257815, uint32_t(2)); }); });
}
(void)({ const Value t257816 = self; invoke(t257816, NM(3897), SITE(166627), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t257818; t257818 = ({ const Value t257821 = ({ const Value t257819 = store5_108458; ({ const Value t257820[] = {add(TX(14149), i_108455), null}; invoke(t257819, NM(75), SITE(166628), t257820, uint32_t(2)); }); }); if (t257821.none()) goto L257817; get(t257821, NM(221), SITE(166629)); }); L257817: t257818; }), key7_108460)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(166630)))) {
{
(void)({ const Value t257824 = ({ const Value t257822[] = {({ const Value t257823[] = {TX(14150), TX(13947)}; construct(global(NM(3575), SITE(166631)), t257823, uint32_t(2)); }), made(SHAPE(2382), {TX(13948)})}; construct(global(NM(3576), SITE(166632)), t257822, uint32_t(2)); }); set(self, NM(4), t257824, SITE(166633)); t257824; });
(void)({ Value t257826 = get(self, NM(4), SITE(166634)); ({ const Value t257825 = Value(function(w18314, "", 1, {store5_108458, cars6_108457, self}, 2)); set(t257826, NM(3577), t257825, SITE(166635)); t257825; }); });
}
}
(void)({ const Value t257827 = key7_108460; set(self, NM(221), t257827, SITE(166636)); t257827; });
(void)({ const Value t257828 = get(self, NM(4), SITE(166637)); ({ const Value t257829[] = {made(SHAPE(2526), {i_108455, key7_108460, t_108456, get(s2_108459, NM(2025), SITE(166638)), get(s2_108459, NM(2006), SITE(166639))})}; invoke(t257828, NM(2819), SITE(166640), t257829, uint32_t(1)); }); });
return undefined;
}
// function 156468
Value w18339(const Call& c) { (void)c;   const Value open11_108513 = c.fn->held_()[0];  Value __108536 = c[0]; Value g_108537 = c[1]; 
return ({ Value t258097 = add(TX(199), g_108537); f18334(t258097, add(TX(14244), add(g_108537, Value(1.0))), 0.7, Value(1.4), 0.01, TX(2), open11_108513); });
}
// chatter 159744
Value w18606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109582 = c[0]; 
Value n3_109583 = get(self, NM(219), SITE(170313)); Value W9_109584 = get(self, NM(110), SITE(170314)); Value S44_109585 = get(self, NM(4003), SITE(170315));
if (truthy(({ const Value t261487 = ({ const Value t261486 = ({ const Value t261485 = ({ const bool t261484 = less(get(t_109582, NM(2515), SITE(170316)), Value(0.0), 1); t261484 ? Value(t261484) : lengthOf(get(self, NM(1482), SITE(170317)), SITE(170318)); }); truthy(t261485) ? t261485 : lengthOf(get(self, NM(142), SITE(170319)), SITE(170320)); }); truthy(t261486) ? t261486 : Value(less(get(self, NM(4007), SITE(170321)), Value(0.2), 1)); }); truthy(t261487) ? t261487 : get(self, NM(2379), SITE(170322)); }))) {
{
(void)({ const Value t261488 = add(get(self, NM(174), SITE(170323)), Value(2.0)); set(self, NM(4013), t261488, SITE(170324)); t261488; });
return undefined;
}
}
double step5_109586 = ({ double t261491 = ({ double t261490 = (9.0 + (16.0 * num(({ const Value t261489 = self; invoke(t261489, NM(1391), SITE(170325), nullptr, uint32_t(0)); })))); (t261490 / num(add(Value(0.35), get(self, NM(4002), SITE(170326))))); }); (t261491 * (1.0 + (num(get(n3_109583, NM(4014), SITE(170327))) * 0.55))); });
(void)({ const Value t261492 = add(get(self, NM(174), SITE(170328)), Value(step5_109586)); set(self, NM(4013), t261492, SITE(170329)); t261492; });
if (({ Value t261493 = get(n3_109583, NM(4014), SITE(170330)); less(t261493, Value((2.0 + (5.0 * num(get(self, NM(4002), SITE(170331)))))), 1); })) {
return undefined;
}
if (((((less(W9_109584, Value(0.5), 3) && (({ Value t261494 = get(self, NM(174), SITE(170332)); (num(t261494) - num(get(n3_109583, NM(4015), SITE(170333)))); }) > 55.0)) && !truthy(get(get(n3_109583, NM(2251), SITE(170334)), NM(1163), SITE(170335)))) && (({ Value t261495 = get(self, NM(563), SITE(170336)); (num(t261495) - num(get(get(self, NM(3036), SITE(170337)), NM(4012), SITE(170338)))); }) > 3.0)) && less(S44_109585, Value(1.0), 1))) {
{
(void)({ const double t261496 = 1.0; set(get(n3_109583, NM(2251), SITE(170339)), NM(1163), Value(t261496), SITE(170340)); t261496; });
(void)({ Value t261498 = get(self, NM(3036), SITE(170342)); ({ const Value t261497 = get(self, NM(563), SITE(170341)); set(t261498, NM(4012), t261497, SITE(170343)); t261497; }); });
({ const Value t261499 = n3_109583; const Value t261501 = get(t261499, NM(4014), SITE(170344)); const double t261502 = (num(t261501) + 1.0); set(t261499, NM(4014), Value(t261502), SITE(170345)); t261502; });
return ({ const Value t261503 = self; ({ const Value t261504[] = {Value(0.0), TX(14429), made(SHAPE(2566), {Value(0.3)})}; invoke(t261503, NM(1112), SITE(170346), t261504, uint32_t(3)); }); });
}
}
Value bag2_109587 = listed({TX(14422), TX(14422), TX(1183), TX(1183), TX(14436), TX(1403), TX(970), TX(1432)});
if (less(W9_109584, Value(0.3), 1)) {
(void)({ const Value t261505 = bag2_109587; ({ const Value t261506[] = {TX(1676), TX(14419), TX(1240)}; invoke(t261505, NM(2), SITE(170347), t261506, uint32_t(3)); }); });
}
if (less(W9_109584, Value(0.6), 1)) {
(void)({ const Value t261507 = bag2_109587; ({ const Value t261508[] = {TX(778), TX(14431), TX(1676)}; invoke(t261507, NM(2), SITE(170348), t261508, uint32_t(3)); }); });
}
({ const Value t261509 = n3_109583; const Value t261511 = get(t261509, NM(4014), SITE(170349)); const double t261512 = (num(t261511) + 1.0); set(t261509, NM(4014), Value(t261512), SITE(170350)); t261512; });
(void)({ const Value t261513 = self; ({ const Value t261514[] = {Value(0.0), element(bag2_109587, double(i32(({ Value t261516 = ({ const Value t261515 = self; invoke(t261515, NM(1391), SITE(170351), nullptr, uint32_t(0)); }); (num(t261516) * num(lengthOf(bag2_109587, SITE(170352)))); })) | i32(0.0))), made(SHAPE(2576), {Value(0.0), Value(true)})}; invoke(t261513, NM(1112), SITE(170353), t261514, uint32_t(3)); }); });
return undefined;
}
// function 159860
Value w18629(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109673 = c[0]; 
return Value(((num(get(self, NM(174), SITE(170637))) - num(t_109673)) < 60.0));
}
// function 159872
Value w18635(const Call& c) { (void)c;   const Value young2_109670 = c.fn->held_()[0];  Value o_109682 = c[0]; 
return ({ const Value t261827[] = {element(o_109682, 0.0)}; call(young2_109670, undefined, t261827, uint32_t(1)); });
}
// function 160039
Value w18657(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_109746 = c[0]; 
return ({ const Value t262051 = b_109746; !truthy(t262051) ? t262051 : ({ const Value t262050[] = {Value(function(w18658, "", 2, {b_109746, self}, 2))}; construct(global(NM(3257), SITE(170867)), t262050, uint32_t(1)); }); });
}
// function 160301
Value w18759(const Call& c) { Globals& G = *now_; (void)c;     Value e_109900 = c[0]; 
return Value((({ Value t262926 = ({ const Value t262923[] = {e_109900, TX(14465)}; call(G.at16_5367, undefined, t262923, uint32_t(2)); }); (num(t262926) * num(({ const Value t262924 = e_109900; ({ const Value t262925[] = {Value(0.0), Value(5.0)}; invoke(t262924, NM(624), SITE(171424), t262925, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160433
Value w18880(const Call& c) { Globals& G = *now_; (void)c;     Value e_110024 = c[0]; 
return Value(({ Value t263737 = ({ const Value t263735[] = {e_110024}; call(G.eve5_5383, undefined, t263735, uint32_t(1)); }); (num(t263737) * num(({ const Value t263736[] = {e_110024}; call(G.dry5_5381, undefined, t263736, uint32_t(1)); }))); }));
}
// function 160536
Value w18928(const Call& c) { (void)c;     Value e_110077 = c[0]; 
return Value(({ double t263983 = ({ double t263980 = ({ bool t263977 = less(get(e_110077, NM(140), SITE(171917)), Value(1750.0), 1); (double(t263977) * num(({ const Value t263975 = e_110077; ({ const Value t263976[] = {TX(14450)}; invoke(t263975, NM(81), SITE(171918), t263976, uint32_t(1)); }); }))); }); (t263980 * num(({ const Value t263978 = e_110077; ({ const Value t263979[] = {Value(0.0), Value(5.0)}; invoke(t263978, NM(624), SITE(171919), t263979, uint32_t(2)); }); }))); }); (t263983 * num(({ const Value t263981 = e_110077; ({ const Value t263982[] = {Value(105.0), Value(205.0)}; invoke(t263981, NM(652), SITE(171920), t263982, uint32_t(2)); }); }))); }));
}
// function 160565
Value w18954(const Call& c) { (void)c;     Value e_110103 = c[0]; 
return Value(({ Value t264176 = ({ const Value t264172 = e_110103; ({ const Value t264173[] = {TX(179), TX(600), TX(486), TX(2103), TX(13078)}; invoke(t264172, NM(81), SITE(172025), t264173, uint32_t(5)); }); }); (num(t264176) * ({ double t264175 = ({ double t264174 = (num(get(e_110103, NM(4086), SITE(172026))) * 2.0); (t264174 + (num(get(e_110103, NM(426), SITE(172027))) * 1.8)); }); (t264175 + (0.25 * num(get(e_110103, NM(502), SITE(172028))))); })); }));
}
// function 160597
Value w18985(const Call& c) { (void)c;     Value e_110134 = c[0]; 
return Value(({ double t264356 = ({ double t264353 = (truthy(get(e_110134, NM(1449), SITE(172130))) ? 1.6 : 0.15); (t264353 * num(({ Value t264352 = ({ Value t264351 = get(e_110134, NM(549), SITE(172131)); add(t264351, get(e_110134, NM(426), SITE(172132))); }); add(t264352, Value((0.3 * num(get(e_110134, NM(502), SITE(172133)))))); }))); }); (t264356 * num(({ const Value t264354 = e_110134; ({ const Value t264355[] = {TX(3654), TX(600), TX(486), TX(634)}; invoke(t264354, NM(81), SITE(172134), t264355, uint32_t(4)); }); }))); }));
}
// function 160631
Value w19016(const Call& c) { (void)c;     Value e_110165 = c[0]; 
return Value((({ double t264573 = ({ Value t264570 = ({ const Value t264567 = e_110165; ({ const Value t264568[] = {TX(14457)}; invoke(t264567, NM(81), SITE(172249), t264568, uint32_t(1)); }); }); (num(t264570) * num(({ Value t264569 = get(e_110165, NM(4086), SITE(172250)); add(t264569, Value((0.3 * num(get(e_110165, NM(549), SITE(172251)))))); }))); }); (t264573 * num(({ const Value t264571 = e_110165; ({ const Value t264572[] = {Value(90.0), Value(170.0)}; invoke(t264571, NM(652), SITE(172252), t264572, uint32_t(2)); }); }))); }) * 0.6));
}
// tune 161704
Value w19166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110671 = c[0]; 
bool close3_110672 = less(get(self, NM(450), SITE(174080)), Value(0.02), 1); Value soon2_110673 = ({ const bool t266622 = close3_110672; t266622 ? Value(t266622) : ({ const Value t266620 = listed({TX(63), TX(265), TX(3025), TX(40), TX(622), TX(1107), TX(490), TX(1108)}); ({ const Value t266621[] = {state4_110671}; invoke(t266620, NM(443), SITE(174081), t266621, uint32_t(1)); }); }); }); Value m3_110674 = get(self, NM(219), SITE(174082));
if (less(get(self, NM(2552), SITE(174083)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t266626 = ({ const bool t266623 = !truthy(m3_110674); !t266623 ? Value(t266623) : soon2_110673; }); !truthy(t266626) ? t266626 : Value(({ Value t266625 = get(self, NM(174), SITE(174084)); less(t266625, ({ const Value t266624 = get(self, NM(4139), SITE(174085)); !t266624.none() ? t266624 : Value((-1.0)); }), 1); })); }))) {
{
Value k_110675 = ({ const Value t266627 = self; invoke(t266627, NM(1137), SITE(174086), nullptr, uint32_t(0)); });
if (!truthy(k_110675)) {
return undefined;
}
Value l_110676 = ({ const Value t266628 = get(element(get(self, NM(4125), SITE(174087)), k_110675), NM(638), SITE(174088)); truthy(t266628) ? t266628 : listed({Value(0.0)}); });
(void)({ const Value t266631 = made(SHAPE(2634), {k_110675, (truthy(get(self, NM(1449), SITE(174091))) ? Value(0.0) : element(l_110676, double(i32(({ Value t266630 = ({ const Value t266629 = self; invoke(t266629, NM(1391), SITE(174089), nullptr, uint32_t(0)); }); (num(t266630) * num(lengthOf(l_110676, SITE(174090)))); })) | i32(0.0)))), Value(true)}); set(self, NM(219), t266631, SITE(174092)); t266631; });
(void)({ const bool t266632 = false; set(self, NM(1449), Value(t266632), SITE(174093)); t266632; });
if (truthy(({ const Value t266633 = self; invoke(t266633, NM(4052), SITE(174094), nullptr, uint32_t(0)); }))) {
(void)({ const Value t266634 = self; ({ const Value t266635[] = {add(TX(14547), k_110675)}; invoke(t266634, NM(1329), SITE(174095), t266635, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t266636 = m3_110674; !truthy(t266636) ? t266636 : Value(close3_110672); }))) {
{
(void)({ const Value t266637 = null; set(self, NM(1144), t266637, SITE(174096)); t266637; });
if (truthy(get(m3_110674, NM(859), SITE(174097)))) {
{
if (truthy(({ const Value t266639 = get(self, NM(140), SITE(174098)); !truthy(t266639) ? t266639 : Value(!truthy(({ const Value t266638 = self; invoke(t266638, NM(780), SITE(174099), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t266640 = false; set(m3_110674, NM(859), Value(t266640), SITE(174100)); t266640; });
(void)({ const Value t266641 = get(self, NM(174), SITE(174101)); set(m3_110674, NM(123), t266641, SITE(174102)); t266641; });
(void)({ const double t266645 = ({ Value t266644 = ({ Value t266643 = get(self, NM(174), SITE(174103)); add(t266643, get(({ Value t266642 = get(self, NM(4125), SITE(174104)); element(t266642, get(m3_110674, NM(152), SITE(174105))); }), NM(103), SITE(174106))); }); (num(t266644) - num(get(m3_110674, NM(81), SITE(174107)))); }); set(m3_110674, NM(428), Value(t266645), SITE(174108)); t266645; });
(void)({ Value t266647; t266647 = ({ const Value t266648 = self; const Value t266649 = get(t266648, NM(2104), SITE(174109)); if (t266649.none()) goto L266646; ({ const Value t266650[] = {made(SHAPE(2635), {get(self, NM(174), SITE(174110)), get(m3_110674, NM(152), SITE(174111)), get(m3_110674, NM(81), SITE(174112))})}; call(t266649, t266648, t266650, uint32_t(1)); }); }); L266646: t266647; });
(void)({ const Value t266651 = self; ({ const Value t266652[] = {m3_110674}; invoke(t266651, NM(1133), SITE(174113), t266652, uint32_t(1)); }); });
}
} else {
if (({ Value t266653 = get(self, NM(174), SITE(174114)); less(t266653, add(get(m3_110674, NM(428), SITE(174115)), Value(1.4)), 1); })) {
{
(void)({ const Value t266654 = null; set(self, NM(219), t266654, SITE(174116)); t266654; });
(void)({ const bool t266655 = true; set(self, NM(1449), Value(t266655), SITE(174117)); t266655; });
}
}
}
}
} else {
if (truthy(({ const Value t266657 = ({ const Value t266656 = m3_110674; !truthy(t266656) ? t266656 : Value(!close3_110672); }); !truthy(t266657) ? t266657 : Value(!truthy(get(m3_110674, NM(859), SITE(174118)))); }))) {
{
(void)({ const Value t266659 = self; Value t266658 = get(t266659, NM(1144), SITE(174119)); if (t266658.none()) { t266658 = get(self, NM(174), SITE(174121)); set(t266659, NM(1144), t266658, SITE(174120)); } t266658; });
if ((({ Value t266660 = get(self, NM(174), SITE(174122)); (num(t266660) - num(get(self, NM(1144), SITE(174123)))); }) > 2.5)) {
{
(void)({ const Value t266661 = self; ({ const Value t266662[] = {Value(0.5)}; invoke(t266661, NM(4129), SITE(174124), t266662, uint32_t(1)); }); });
(void)({ const Value t266663 = null; set(self, NM(1144), t266663, SITE(174125)); t266663; });
}
}
}
}
}
}
return undefined;
}
// function 161742
Value w19172(const Call& c) { (void)c;   const Value H7_110677 = c.fn->held_()[0];  Value k2_110693 = c[0]; 
return element(element(H7_110677, k2_110693), 1.0);
}
// start 161842
Value w19186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110734 = c[0]; 
bool own9_110735 = equal(get(p_110734, NM(2342), SITE(174291)), TX(622));

if (((!own9_110735 && less(get(p_110734, NM(4032), SITE(174292)), Value(2.0), 0)) && ({ Value t266836 = lengthOf(({ const Value t266834 = get(self, NM(1482), SITE(174293)); ({ const Value t266835[] = {Value(function(w19188, "", 1, {p_110734}, 2))}; invoke(t266834, NM(70), SITE(174294), t266835, uint32_t(1)); }); }), SITE(174295)); less(t266836, Value((truthy(f19187(p_110734)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_110737 = made(SHAPE(2638), {get(p_110734, NM(152), SITE(174296)), p_110734, get(self, NM(174), SITE(174297)), ({ Value t266839 = get(self, NM(174), SITE(174298)); add(t266839, Value(({ Value t266838 = get(({ Value t266837 = get(self, NM(4001), SITE(174299)); element(t266837, get(p_110734, NM(152), SITE(174300))); }), NM(103), SITE(174301)); (num(t266838) / num(get(p_110734, NM(1723), SITE(174302)))); }))); })});
(void)({ const Value t266840 = get(self, NM(1482), SITE(174303)); ({ const Value t266841[] = {v_110737}; invoke(t266840, NM(2), SITE(174304), t266841, uint32_t(1)); }); });
(void)({ Value t266843; t266843 = ({ const Value t266844 = self; const Value t266845 = get(t266844, NM(2104), SITE(174305)); if (t266845.none()) goto L266842; ({ const Value t266846[] = {made(SHAPE(2639), {get(self, NM(174), SITE(174306)), get(p_110734, NM(152), SITE(174307)), get(p_110734, NM(1123), SITE(174308)), get(p_110734, NM(2342), SITE(174309)), get(p_110734, NM(57), SITE(174310)), get(self, NM(1992), SITE(174311)), get(self, NM(450), SITE(174312)), Value(!!truthy(get(p_110734, NM(81), SITE(174313))))})}; call(t266845, t266844, t266846, uint32_t(1)); }); }); L266842: t266843; });
(void)({ const Value t266847 = self; ({ const Value t266848[] = {v_110737}; invoke(t266847, NM(2358), SITE(174314), t266848, uint32_t(1)); }); });
return v_110737;
}
// bedOn 162186
static Sleeper g19217(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value k_110871 = c[0]; 
Value id_110872 = k_110871; Value c2_110873 = get(self, NM(2220), SITE(174829)); Value b_110874 = ({ Value t267343 = get(self, NM(518), SITE(174831)); Value t267344 = k_110871; ({ const Value t267342 = made(SHAPE(2644), {k_110871, get(self, NM(174), SITE(174830))}); put(t267343, t267344, t267342); t267342; }); }); Value dr_110875 = ({ Value t267346; t267346 = ({ const Value t267348 = ({ Value t267347 = get(self, NM(1530), SITE(174832)); element(t267347, k_110871); }); if (t267348.none()) goto L267345; get(t267348, NM(473), SITE(174833)); }); L267345: t267346; });
if (truthy(dr_110875)) {
(void)(k_110871 = (equal(get(dr_110875, NM(152), SITE(174835)), TX(4092)) ? null : get(dr_110875, NM(152), SITE(174834))));
} else {
if (!truthy(({ Value t267349 = get(self, NM(4001), SITE(174836)); element(t267349, k_110871); }))) {
(void)(k_110871 = element(({ const Value t267350 = self; ({ const Value t267351[] = {k_110871}; invoke(t267350, NM(3126), SITE(174837), t267351, uint32_t(1)); }); }), 0.0));
}
}
Value tune_110876 = (equal(({ Value t267357; t267357 = ({ const Value t267358 = dr_110875; if (t267358.none()) goto L267356; get(t267358, NM(152), SITE(174842)); }); L267356: t267357; }), TX(4092)) ? ({ const Value t267354 = ({ const Value t267352 = global(NM(50), SITE(174838)); ({ const Value t267353[] = {get(self, NM(4125), SITE(174839))}; invoke(t267352, NM(112), SITE(174840), t267353, uint32_t(1)); }); }); ({ const Value t267355[] = {Value(function(w19218, "", 1, {self}, 2))}; invoke(t267354, NM(70), SITE(174841), t267355, uint32_t(1)); }); }) : null); Value m3_110877 = (truthy(tune_110876) ? made(SHAPE(2645), {listed({Value(1.0), Value(80.0)})}) : ({ Value t267359 = get(self, NM(4001), SITE(174843)); element(t267359, k_110871); }));
if (truthy(({ const bool t267361 = !truthy(m3_110877); t267361 ? Value(t267361) : ({ const Value t267360 = tune_110876; !truthy(t267360) ? t267360 : Value(!truthy(lengthOf(tune_110876, SITE(174844)))); }); }))) {
{
(void)({ const Value t267362 = add(get(self, NM(174), SITE(174845)), Value(60.0)); set(b_110874, NM(1691), t267362, SITE(174846)); t267362; });
co_return undefined;
}
}
Value buf2_110878 = (co_await Wait{({ const Value t267363 = self; ({ const Value t267364[] = {(truthy(tune_110876) ? add(TX(14547), element(tune_110876, ({ double t267365 = std::fabs(Jround(num(get(dr_110875, NM(7), SITE(174847))))); Jmod(t267365, num(lengthOf(tune_110876, SITE(174848)))); }))) : k_110871)}; invoke(t267363, NM(4070), SITE(174849), t267364, uint32_t(1)); }); })});
(void)({ id_110872; undefined; });
if (truthy(({ const Value t267366 = get(b_110874, NM(2373), SITE(174850)); truthy(t267366) ? t267366 : Value(!equal(c2_110873, get(self, NM(2220), SITE(174851)))); }))) {
co_return undefined;
}
if (!truthy(buf2_110878)) {
{
(void)({ const Value t267367 = add(get(self, NM(174), SITE(174852)), Value(20.0)); set(b_110874, NM(1691), t267367, SITE(174853)); t267367; });
co_return undefined;
}
}
if (truthy(({ const Value t267370 = dr_110875; truthy(t267370) ? t267370 : ({ const Value t267368 = get(get(self, NM(4128), SITE(174854)), NM(4090), SITE(174855)); ({ const Value t267369[] = {Value(function(w19219, "", 1, {b_110874}, 2))}; invoke(t267368, NM(73), SITE(174856), t267369, uint32_t(1)); }); }); }))) {
co_return ({ const Value t267371 = self; ({ const Value t267372[] = {b_110874, buf2_110878, ({ const Value t267373 = get(m3_110877, NM(1153), SITE(174857)); truthy(t267373) ? t267373 : listed({Value(0.02), Value((num(get(buf2_110878, NM(4075), SITE(174858))) - 0.02))}); }), dr_110875}; invoke(t267371, NM(62), SITE(174859), t267372, uint32_t(4)); }); });
}
Value s2_110879 = ({ const Value t267374 = c2_110873; invoke(t267374, NM(4071), SITE(174860), nullptr, uint32_t(0)); }); Value g_110880 = ({ const Value t267375 = c2_110873; invoke(t267375, NM(4066), SITE(174861), nullptr, uint32_t(0)); }); const Value t267376 = listOf(get(m3_110877, NM(1153), SITE(174862))); Value i_110881 = element(t267376, 0.0); Value o_110882 = element(t267376, 1.0);
(void)({ const Value t267377 = buf2_110878; set(s2_110879, NM(1788), t267377, SITE(174863)); t267377; });
(void)({ const bool t267378 = true; set(s2_110879, NM(1153), Value(t267378), SITE(174864)); t267378; });
(void)({ const Value t267379 = i_110881; set(s2_110879, NM(4080), t267379, SITE(174865)); t267379; });
(void)({ const Value t267380 = o_110882; set(s2_110879, NM(4081), t267380, SITE(174866)); t267380; });
(void)({ const double t267381 = 0.0; set(get(g_110880, NM(886), SITE(174867)), NM(114), Value(t267381), SITE(174868)); t267381; });
Value end2_110883 = s2_110879;
if (truthy(get(self, NM(1135), SITE(174869)))) {
{
(void)(end2_110883 = ({ const Value t267382 = c2_110873; invoke(t267382, NM(4067), SITE(174870), nullptr, uint32_t(0)); }));
(void)({ const Value t267383 = TX(14441); set(end2_110883, NM(199), t267383, SITE(174871)); t267383; });
(void)({ const double t267384 = 420.0; set(get(end2_110883, NM(4068), SITE(174872)), NM(114), Value(t267384), SITE(174873)); t267384; });
(void)({ const Value t267385 = s2_110879; ({ const Value t267386[] = {end2_110883}; invoke(t267385, NM(4058), SITE(174874), t267386, uint32_t(1)); }); });
}
}
(void)({ const Value t267387 = end2_110883; ({ const Value t267388[] = {g_110880}; invoke(t267387, NM(4058), SITE(174875), t267388, uint32_t(1)); }); });
(void)({ const Value t267389 = g_110880; ({ const Value t267390[] = {get(self, NM(2393), SITE(174876))}; invoke(t267389, NM(4058), SITE(174877), t267390, uint32_t(1)); }); });
(void)({ const Value t267391 = Value(function(w19220, "", 0, {g_110880, s2_110879}, 2)); set(s2_110879, NM(4078), t267391, SITE(174878)); t267391; });
(void)({ const Value t267392 = s2_110879; ({ const Value t267393[] = {Value(0.0), add(i_110881, Value(({ Value t267395 = ({ const Value t267394 = self; invoke(t267394, NM(1391), SITE(174879), nullptr, uint32_t(0)); }); (num(t267395) * (num(o_110882) - num(i_110881))); })))}; invoke(t267392, NM(1148), SITE(174880), t267393, uint32_t(2)); }); });
(void)({ const Value t267396 = s2_110879; set(b_110874, NM(1076), t267396, SITE(174881)); t267396; });
(void)({ const Value t267397 = g_110880; set(b_110874, NM(886), t267397, SITE(174882)); t267397; });
co_return undefined;
}
Value w19217(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19217(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162524
Value w19255(const Call& c) { (void)c;   const double t_111035 = num(c.fn->held_()[0]);  Value q3_111037 = c[0]; 
return Value(less(get(q3_111037, NM(81), SITE(175281)), Value(t_111035), 2));
}
// function 162817
Value w19300(const Call& c) { (void)c;      
return null;
}
// has 162907
Value w19328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111261 = c[0]; 
return ({ const Value t268476 = ({ const Value t268474 = global(NM(50), SITE(175787)); ({ const Value t268475[] = {get(self, NM(219), SITE(175788))}; invoke(t268474, NM(1419), SITE(175789), t268475, uint32_t(1)); }); }); ({ const Value t268477[] = {Value(function(w19329, "", 1, {g_111261}, 2))}; invoke(t268476, NM(73), SITE(175790), t268477, uint32_t(1)); }); });
}
// wander 164359
Value w19456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111893 = c[0]; Value dt_111894 = c[1]; Value t270523 = c[2]; if (t270523.undef()) t270523 = Value(object()); const Value t270524 = t270523; needObject(t270524); Value t270525 = get(t270524, NM(1853), SITE(177503)); if (t270525.undef()) t270525 = Value(200.0); Value finish2_111895 = t270525; Value t270526 = get(t270524, NM(780), SITE(177504)); if (t270526.undef()) t270526 = Value(true); Value live3_111896 = t270526; Value t270527 = get(t270524, NM(2539), SITE(177505)); if (t270527.undef()) t270527 = null; Value send2_111897 = t270527; 
Value c2_111898 = get(self, NM(234), SITE(177506));
if (!truthy(({ Value t270529; t270529 = ({ const Value t270530 = c2_111898; if (t270530.none()) goto L270528; get(t270530, NM(1915), SITE(177507)); }); L270528: t270529; }))) {
return Value(array());
}
(void)({ const Value t270531 = c2_111898; ({ const Value t270532[] = {dt_111894, made(SHAPE(2680), {({ const Value t270533 = get(t_111893, NM(1913), SITE(177508)); truthy(t270533) ? t270533 : Value(0.0); }), ({ const Value t270534 = get(t_111893, NM(1912), SITE(177509)); truthy(t270534) ? t270534 : Value(0.0); }), ({ const Value t270535 = get(t_111893, NM(1527), SITE(177510)); truthy(t270535) ? t270535 : Value(0.0); }), get(get(self, NM(3870), SITE(177511)), NM(633), SITE(177512)), finish2_111895, live3_111896})}; invoke(t270531, NM(655), SITE(177513), t270532, uint32_t(2)); }); });
Value S44_111899 = ({ const Value t270537 = self; Value t270536 = get(t270537, NM(2253), SITE(177514)); if (!truthy(t270536)) { t270536 = Value(object()); set(t270537, NM(2253), t270536, SITE(177515)); } t270536; }); double v_111900 = (truthy(get(c2_111898, NM(1141), SITE(177516))) ? 1.0 : 0.0);
if (truthy(({ const Value t270538 = send2_111897; !truthy(t270538) ? t270538 : Value(!equal(element(S44_111899, 125.0), Value(v_111900))); }))) {
{
(void)({ const double t270539 = v_111900; put(S44_111899, Value(125.0), Value(t270539)); t270539; });
(void)({ const Value t270540[] = {Value(125.0), Value(v_111900)}; call(send2_111897, undefined, t270540, uint32_t(2)); });
}
}
return ({ const Value t270541 = get(c2_111898, NM(1339), SITE(177517)); ({ const Value t270542[] = {Value(0.0)}; invoke(t270541, NM(540), SITE(177518), t270542, uint32_t(1)); }); });
}
// mood 164393
Value w19463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111902 = get(get(self, NM(3870), SITE(177537)), NM(633), SITE(177538));
return made(SHAPE(2681), {Value((less(h4_111902, Value(5.5), 1) && less(h4_111902, Value(17.5), 0))), Value(less(({ const Value t270567 = ({ Value t270565; t270565 = ({ const Value t270566 = get(self, NM(504), SITE(177539)); if (t270566.none()) goto L270564; get(t270566, NM(608), SITE(177540)); }); L270564: t270565; }); !t270567.none() ? t270567 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(611), SITE(177541)), NM(176), SITE(177542)), Value(2.0), 3))});
}
// function 164678
Value w19510(const Call& c) { (void)c;   const Value c2_112063 = c.fn->held_()[0]; const Value X_112072 = c.fn->held_()[1]; const Value y_112060 = c.fn->held_()[2]; const double m3_112071 = num(c.fn->held_()[3]); const Value box11_112064 = c.fn->held_()[4]; const Value s2_112068 = c.fn->held_()[5];  const Value t271175 = listOf(c[0]); Value a2_112149 = element(t271175, 0.0); Value h4_112150 = element(t271175, 1.0); Value i_112151 = c[1]; 
return (truthy(i_112151) ? ({ const Value t271176 = c2_112063; ({ const Value t271177[] = {f19500(a2_112149, box11_112064, s2_112068, m3_112071), Value((num(y_112060) - (num(h4_112150) * m3_112071)))}; invoke(t271176, NM(276), SITE(178069), t271177, uint32_t(2)); }); }) : ({ const Value t271178 = c2_112063; ({ const Value t271179[] = {f19500(a2_112149, box11_112064, s2_112068, m3_112071), Value((num(y_112060) - (num(h4_112150) * m3_112071)))}; invoke(t271178, NM(326), SITE(178070), t271179, uint32_t(2)); }); }));
}
// PY 164756
double f19521(Value y_112224, Value d_112225, Value foot8_112181, double lift6_112195, Value sc_112197, Value m3_112183) { Globals& G = *now_; 
return ({ double t271394 = (num(foot8_112181) - ({ double t271393 = (lift6_112195 * num(d_112225)); (t271393 / num(add(Value(G.Z02_5464), d_112225))); })); (t271394 - (num(y_112224) * f19519(d_112225, m3_112183))); });
}
Value w19521(const Call& c) { (void)c; const Value foot8_112181 = c.fn->held_()[0]; const double lift6_112195 = num(c.fn->held_()[1]); const Value sc_112197 = c.fn->held_()[2]; const Value m3_112183 = c.fn->held_()[3]; return Value(f19521(c[0], c[1], foot8_112181, lift6_112195, sc_112197, m3_112183)); }
// tone3 164908
Value f19541(Value q2_112358, Value I2_112355, Value L5_112352) { Globals& G = *now_; 
Value v_112359 = ({ const Value t271560 = I2_112355; ({ const Value t271561[] = {q2_112358}; invoke(t271560, NM(75), SITE(178376), t271561, uint32_t(1)); }); });
if (!truthy(v_112359)) {
(void)({ const Value t271562 = I2_112355; ({ const Value t271563[] = {q2_112358, (v_112359 = ({ const Value t271564[] = {({ const Value t271565[] = {({ const Value t271566 = L5_112352; ({ const Value t271567[] = {({ const Value t271568[] = {q2_112358}; call(G.hex5_2577, undefined, t271568, uint32_t(1)); })}; invoke(t271566, NM(193), SITE(178377), t271567, uint32_t(1)); }); }), get(L5_112352, NM(104), SITE(178378)), Value((0.3 * num(get(L5_112352, NM(65), SITE(178379)))))}; call(G.mixc3_2579, undefined, t271565, uint32_t(3)); })}; call(G.css2_2578, undefined, t271564, uint32_t(1)); }))}; invoke(t271562, NM(76), SITE(178380), t271563, uint32_t(2)); }); });
}
return v_112359;
}
Value w19541(const Call& c) { (void)c; const Value I2_112355 = c.fn->held_()[0]; const Value L5_112352 = c.fn->held_()[1]; return Value(f19541(c[0], I2_112355, L5_112352)); }
// function 165043
Value w19561(const Call& c) { (void)c;   const Value base11_112466 = c.fn->held_()[0]; const double m4_112463 = num(c.fn->held_()[1]); const Value f3_112465 = c.fn->held_()[2]; const Value c2_112434 = c.fn->held_()[3]; const Value box11_112435 = c.fn->held_()[4]; const Value K2_112433 = c.fn->held_()[5]; const Value s2_112437 = c.fn->held_()[6]; const Value k_112432 = c.fn->held_()[7];  const Value t271790 = listOf(c[0]); Value a2_112468 = element(t271790, 0.0); Value h4_112469 = element(t271790, 1.0); Value d_112470 = element(t271790, 2.0); Value i_112471 = c[1]; 
Value x_112472 = f19556(a2_112468, box11_112435, K2_112433, s2_112437, k_112432); double y_112473 = ({ double t271791 = (num(base11_112466) - (num(h4_112469) * m4_112463)); (t271791 + (((num(element(get(f3_112465, NM(127), SITE(178590)), 1.0)) - num(d_112470)) * m4_112463) * 0.25)); });
if (truthy(i_112471)) { (void)({ const Value t271792 = c2_112434; ({ const Value t271793[] = {x_112472, Value(y_112473)}; invoke(t271792, NM(276), SITE(178591), t271793, uint32_t(2)); }); });
 } else { (void)({ const Value t271794 = c2_112434; ({ const Value t271795[] = {x_112472, Value(y_112473)}; invoke(t271794, NM(326), SITE(178592), t271795, uint32_t(2)); }); });
 }
return undefined;
}
// right2 165198
Value w19583(const Call& c) { Globals& G = *now_; (void)c;     Value v_112550 = c[0]; 
double k_112551 = ({ double t271915 = (num(v_112550) * 3.6); (t271915 * num(get(G.U_21, NM(152), SITE(178667)))); });
return Value((std::floor((k_112551 / 5.0)) * 5.0));
}
// free 166729
Value w19694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_113085 = get(self, NM(3870), SITE(180256)); Value H7_113086 = get(t_113085, NM(2540), SITE(180257));
return ({ const Value t273497 = get(t_113085, NM(2600), SITE(180258)); !truthy(t273497) ? t273497 : (truthy(H7_113086) ? Value(!truthy(({ const Value t273496 = get(t_113085, NM(662), SITE(180259)); !truthy(t273496) ? t273496 : get(H7_113086, NM(2609), SITE(180260)); }))) : get(t_113085, NM(2652), SITE(180261))); });
}
// function 166775
Value w19698(const Call& c) { Globals& G = *now_; (void)c;   const Value H7_113101 = c.fn->held_()[0];  Value a2_113108 = c[0]; Value b_113109 = c[1]; Value o_113110 = c[2]; 
Value B14_113111 = ({ const Value t273556 = get(({ const Value t273554 = global(NM(50), SITE(180323)); ({ const Value t273555[] = {H7_113101}; invoke(t273554, NM(463), SITE(180324), t273555, uint32_t(1)); }); }), NM(1274), SITE(180325)); ({ const Value t273557[] = {H7_113101, a2_113108, b_113109, o_113110}; invoke(t273556, NM(467), SITE(180326), t273557, uint32_t(4)); }); });
(void)({ const Value t273558 = B14_113111; const Value t273560 = get(t273558, NM(60), SITE(180327)); const double t273561 = (num(t273560) - G.ROOM13_5551); set(t273558, NM(60), Value(t273561), SITE(180328)); t273561; });
(void)({ const Value t273562 = B14_113111; const Value t273564 = get(t273562, NM(129), SITE(180329)); const Value t273565 = add(t273564, Value(G.ROOM13_5551)); set(t273562, NM(129), t273565, SITE(180330)); t273565; });
return B14_113111;
}
// step 167574
Value w19756(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t274780 = c[0]; needObject(t274780); Value world_113457 = get(t274780, NM(515), SITE(181463)); Value here3_113458 = get(t274780, NM(504), SITE(181464)); Value pos_113459 = get(t274780, NM(1912), SITE(181465)); Value v_113460 = get(t274780, NM(296), SITE(181466)); Value t274781 = get(t274780, NM(271), SITE(181467)); if (t274781.undef()) t274781 = Value(0.0); Value side8_113461 = t274781; Value t274782 = get(t274780, NM(149), SITE(181468)); if (t274782.undef()) t274782 = Value(1.3); Value front7_113462 = t274782; Value t274783 = get(t274780, NM(2649), SITE(181469)); if (t274783.undef()) t274783 = Value(0.016); Value dt_113463 = t274783; Value T6_113464 = get(t274780, NM(843), SITE(181470)); Value t274784 = get(t274780, NM(559), SITE(181471)); if (t274784.undef()) t274784 = Value(0.0); Value white2_113465 = t274784; Value t274785 = get(t274780, NM(729), SITE(181472)); if (t274785.undef()) t274785 = Value(0.0); Value wet7_113466 = t274785; Value t274786 = get(t274780, NM(442), SITE(181473)); if (t274786.undef()) t274786 = Value(false); Value off3_113467 = t274786; Value t274787 = get(t274780, NM(781), SITE(181474)); if (t274787.undef()) t274787 = null; Value exit_113468 = t274787; Value t274788 = get(t274780, NM(110), SITE(181475)); if (t274788.undef()) t274788 = Value(false); Value wild3_113469 = t274788; Value t274789 = get(t274780, NM(2706), SITE(181476)); if (t274789.undef()) t274789 = Value(1.7); Value hz_113470 = t274789; Value t274790 = get(t274780, NM(435), SITE(181477)); if (t274790.undef()) t274790 = Value(2.6); Value wb_113471 = t274790; Value send2_113472 = c[1]; 
if ((Jmod(num(get(self, NM(126), SITE(181478))), 240.0) == 239.0)) {
(void)({ const Value t274791 = Value(object()); set(self, NM(2253), t274791, SITE(181479)); t274791; });
}
Value say6_113473 = Value(function(w19757, "say6", 2, {send2_113472, self}, 2)); Value made5_113474 = get(here3_113458, NM(93), SITE(181480)); bool slabs2_113475 = (equal(made5_113474, TX(46)) && ({ Value t274792 = get(here3_113458, NM(725), SITE(181481)); !equal(t274792, ({ 0.0; undefined; })); })); Value away3_113476 = ({ const Value t274793 = off3_113467; truthy(t274793) ? t274793 : Value((less(get(T6_113464, NM(143), SITE(181482)), Value((-0.6)), 0) && (std::fabs(num(v_113460)) < 3.0))); });
(void)({ const Value t274794[] = {Value(110.0), (slabs2_113475 ? Value(1.0) : ({ const Value t274795 = element(G.GROUND_5583, made5_113474); !t274795.none() ? t274795 : Value(0.0); }))}; call(say6_113473, undefined, t274794, uint32_t(2)); });
Value at19_113477 = add(pos_113459, front7_113462); bool calm2_113478 = (((((!slabs2_113475 && !truthy(away3_113476)) && less(white2_113465, Value(0.4), 0)) && !equal(made5_113474, TX(42))) && !equal(made5_113474, TX(613))) && (std::fabs(num(v_113460)) > 2.0));
if (((({ Value t274796 = get(self, NM(452), SITE(181483)); !equal(t274796, ({ 0.0; undefined; })); }) && less(at19_113477, get(self, NM(452), SITE(181484)), 3)) && !truthy(get(self, NM(860), SITE(181485))))) {
{
(void)({ const bool t274798 = ({ const bool t274797 = true; set(self, NM(520), Value(t274797), SITE(181486)); t274797; }); set(self, NM(860), Value(t274798), SITE(181487)); t274798; });
(void)({ const Value t274799 = get(self, NM(3197), SITE(181488)); ({ const Value t274800[] = {Value(0.25), Value(0.0), made(SHAPE(2733), {v_113460, hz_113470, wb_113471, Value(false)})}; invoke(t274799, NM(4229), SITE(181489), t274800, uint32_t(3)); }); });
}
}
if ((({ Value t274801 = get(self, NM(452), SITE(181490)); !equal(t274801, ({ 0.0; undefined; })); }) && ((less(at19_113477, add(get(self, NM(452), SITE(181491)), Value(14.0)), 1) || less(at19_113477, Value((num(get(self, NM(452), SITE(181492))) - 60.0)), 0)) || !calm2_113478))) {
(void)({ const Value t274802 = ({ 0.0; undefined; }); set(self, NM(452), t274802, SITE(181493)); t274802; });
}
if ((((calm2_113478 && ({ Value t274803 = get(self, NM(452), SITE(181494)); equal(t274803, ({ 0.0; undefined; })); })) && less(v_113460, Value(0.0), 1)) && !less(get(self, NM(698), SITE(181495)), Value(0.0), 1))) {
{
Value e_113490 = element(({ const Value t274805 = ({ const Value t274804[] = {world_113457}; call(G.ageOf_1930, undefined, t274804, uint32_t(1)); }); ({ const Value t274806[] = {add(at19_113477, Value(1.0)), ({ Value t274807 = add(at19_113477, Value(4.0)); add(t274807, Value((num(v_113460) * 0.2))); })}; invoke(t274805, NM(3337), SITE(181496), t274806, uint32_t(2)); }); }), 0.0);
if (!equal(e_113490, ({ 0.0; undefined; }))) {
{
(void)({ const Value t274808 = e_113490; set(self, NM(452), t274808, SITE(181497)); t274808; });
(void)({ const bool t274809 = false; set(self, NM(860), Value(t274809), SITE(181498)); t274809; });
(void)({ const double t274810 = 9.0; set(self, NM(698), Value(t274810), SITE(181499)); t274810; });
(void)({ const Value t274811[] = {Value(111.0), Value(40.0)}; call(say6_113473, undefined, t274811, uint32_t(2)); });
(void)({ const Value t274812[] = {Value(112.0), Value((num(e_113490) - num(at19_113477)))}; call(send2_113472, undefined, t274812, uint32_t(2)); });
}
}
}
}
(void)({ const double t274814 = Jmax(0.0, (num(({ const Value t274813 = get(self, NM(698), SITE(181500)); truthy(t274813) ? t274813 : Value(0.0); })) - num(dt_113463))); set(self, NM(698), Value(t274814), SITE(181501)); t274814; });
{
Value s2_113491 = add(pos_113459, front7_113462); Value w_113492 = get(self, NM(1313), SITE(181502));
(void)({ const Value t274815 = s2_113491; set(self, NM(1313), t274815, SITE(181503)); t274815; });
if (((((calm2_113478 && less(v_113460, Value(0.0), 1)) && !equal(w_113492, ({ 0.0; undefined; }))) && less(s2_113491, w_113492, 1)) && ((num(s2_113491) - num(w_113492)) < 6.0))) {
{
Value A3_113493 = ({ const Value t274816[] = {world_113457}; call(G.ageOf_1930, undefined, t274816, uint32_t(1)); }); Value hard_113494 = ({ const Value t274817 = A3_113493; ({ const Value t274818[] = {w_113492, s2_113491, side8_113461, Value((less(wb_113471, Value(1.8), 0) && less(hz_113470, Value(4.0), 0)))}; invoke(t274817, NM(360), SITE(181504), t274818, uint32_t(4)); }); });
if (less(hard_113494, Value(0.0), 1)) {
{
if (!((num(s2_113491) - num(get(self, NM(2139), SITE(181505)))) < 0.6)) {
(void)({ const Value t274819 = get(self, NM(3197), SITE(181506)); ({ const Value t274820[] = {Value((0.3 + (0.7 * num(({ const Value t274821[] = {Value(((num(hard_113494) - 0.35) / 0.75))}; call(G.clamp37_5585, undefined, t274821, uint32_t(1)); }))))), get(A3_113493, NM(1633), SITE(181507)), made(SHAPE(2734), {v_113460, hz_113470, wb_113471})}; invoke(t274819, NM(4229), SITE(181508), t274820, uint32_t(3)); }); });
}
(void)({ const Value t274822 = s2_113491; set(self, NM(2139), t274822, SITE(181509)); t274822; });
}
}
if ((less(hard_113494, Value(0.0), 1) && !less(get(self, NM(2169), SITE(181510)), Value(0.0), 1))) {
{
(void)({ const bool t274823 = true; set(self, NM(520), Value(t274823), SITE(181511)); t274823; });
(void)({ const double t274824 = 0.09; set(self, NM(2169), Value(t274824), SITE(181512)); t274824; });
(void)({ const Value t274825[] = {Value(131.0), Value((Jround(({ double t274827 = (100.0 * num(hard_113494)); (t274827 * num(({ const Value t274826[] = {Value((num(v_113460) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp37_5585, undefined, t274826, uint32_t(3)); }))); })) / 100.0))}; call(send2_113472, undefined, t274825, uint32_t(2)); });
}
}
}
}
(void)({ const double t274829 = Jmax(0.0, (num(({ const Value t274828 = get(self, NM(2169), SITE(181513)); truthy(t274828) ? t274828 : Value(0.0); })) - num(dt_113463))); set(self, NM(2169), Value(t274829), SITE(181514)); t274829; });
}
(void)({ const Value t274830[] = {Value(111.0), Value((slabs2_113475 ? G.JOINT3_5586 : (({ Value t274831 = get(self, NM(452), SITE(181515)); !equal(t274831, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_113473, undefined, t274830, uint32_t(2)); });
if ((slabs2_113475 && (({ Value t274832 = get(self, NM(725), SITE(181516)); !equal(t274832, get(here3_113458, NM(725), SITE(181517))); }) || (Jmod(num(get(self, NM(126), SITE(181518))), 90.0) == 0.0)))) {
{
double x_113495 = ({ Value t274833 = add(pos_113459, front7_113462); (num(t274833) - num(get(here3_113458, NM(725), SITE(181519)))); });
(void)({ const Value t274834[] = {Value(112.0), Value(({ double t274837 = G.JOINT3_5586; (t274837 - ({ double t274836 = ({ double t274835 = Jmod(x_113495, G.JOINT3_5586); (t274835 + G.JOINT3_5586); }); Jmod(t274836, G.JOINT3_5586); })); }))}; call(send2_113472, undefined, t274834, uint32_t(2)); });
}
}
{
Value j_113496 = (slabs2_113475 ? Value(std::floor(({ double t274839 = ({ Value t274838 = add(pos_113459, front7_113462); (num(t274838) - num(get(here3_113458, NM(725), SITE(181520)))); }); (t274839 / G.JOINT3_5586); }))) : ({ 0.0; undefined; }));
if (((!equal(j_113496, ({ 0.0; undefined; })) && ({ Value t274840 = get(self, NM(420), SITE(181521)); !equal(t274840, ({ 0.0; undefined; })); })) && !equal(j_113496, get(self, NM(420), SITE(181522))))) {
(void)({ const bool t274841 = true; set(self, NM(520), Value(t274841), SITE(181523)); t274841; });
}
(void)({ const Value t274842 = j_113496; set(self, NM(420), t274842, SITE(181524)); t274842; });
}
(void)({ const Value t274843 = (slabs2_113475 ? get(here3_113458, NM(725), SITE(181525)) : ({ 0.0; undefined; })); set(self, NM(725), t274843, SITE(181526)); t274843; });
({ const Value t274844 = self; const Value t274846 = get(t274844, NM(126), SITE(181527)); const double t274847 = (num(t274846) + 1.0); set(t274844, NM(126), Value(t274847), SITE(181528)); t274847; });
Value wide4_113479 = (truthy(({ const Value t274848 = away3_113476; !truthy(t274848) ? t274848 : exit_113468; })) ? get(exit_113468, NM(1413), SITE(181529)) : Value(0.0)); Value beside8_113480 = (truthy(({ const Value t274855 = ({ const Value t274854 = ({ const bool t274853 = less(wide4_113479, Value(0.0), 1); t274853 ? Value(t274853) : away3_113476; }); truthy(t274854) ? t274854 : get(here3_113458, NM(726), SITE(181532)); }); truthy(t274855) ? t274855 : get(here3_113458, NM(695), SITE(181533)); })) ? Value(0.0) : ({ const Value t274852 = ({ Value t274850; t274850 = ({ const Value t274851 = get(T6_113464, NM(1064), SITE(181530)); if (t274851.none()) goto L274849; get(t274851, NM(1415), SITE(181531)); }); L274849: t274850; }); truthy(t274852) ? t274852 : Value(0.0); })); Value kind3_113481 = ((less(wide4_113479, Value(0.0), 1) || less(beside8_113480, Value(0.0), 1)) ? ({ const Value t274856[] = {world_113457, pos_113459, made(SHAPE(1881), {white2_113465, wet7_113466})}; call(G.verge2_7633, undefined, t274856, uint32_t(3)); }) : get(self, NM(83), SITE(181534))); Value R6_113482 = ({ const Value t274857 = get(self, NM(92), SITE(181535)); ({ const Value t274858[] = {made(SHAPE(2735), {pos_113459, v_113460, (truthy(off3_113467) ? Value(0.0) : side8_113461), beside8_113480, ({ const Value t274863 = ({ const bool t274862 = less(beside8_113480, Value(0.0), 1); !t274862 ? Value(t274862) : ({ Value t274860; t274860 = ({ const Value t274861 = get(T6_113464, NM(1064), SITE(181536)); if (t274861.none()) goto L274859; get(t274861, NM(64), SITE(181537)); }); L274859: t274860; }); }); truthy(t274863) ? t274863 : Value(0.0); }), kind3_113481, dt_113463, wild3_113469, Value(!!truthy(({ Value t274865; t274865 = ({ const Value t274866 = get(T6_113464, NM(1520), SITE(181538)); if (t274866.none()) goto L274864; get(t274866, NM(2077), SITE(181539)); }); L274864: t274865; })))})}; invoke(t274857, NM(655), SITE(181540), t274858, uint32_t(1)); }); }); Value out10_113483 = (less(wide4_113479, Value(0.0), 1) ? wide4_113479 : get(R6_113482, NM(143), SITE(181541)));
(void)({ const Value t274867 = (truthy(off3_113467) ? null : R6_113482); set(T6_113464, NM(92), t274867, SITE(181542)); t274867; });
if (((less(get(R6_113482, NM(1852), SITE(181543)), Value(0.0), 1) && less(out10_113483, get(self, NM(3030), SITE(181544)), 0)) && less(v_113460, Value(0.0), 1))) {
(void)({ const Value t274868 = get(self, NM(3197), SITE(181545)); ({ const Value t274869[] = {Value(0.45), Value(1.0), made(SHAPE(2733), {v_113460, hz_113470, wb_113471, Value(false)})}; invoke(t274868, NM(4229), SITE(181546), t274869, uint32_t(3)); }); });
}
(void)({ const Value t274870 = out10_113483; set(self, NM(3030), t274870, SITE(181547)); t274870; });
(void)({ const Value t274874 = ({ const Value t274871 = get(self, NM(3197), SITE(181548)); ({ const Value t274872[] = {Value((({ Value t274873 = get(self, NM(4230), SITE(181550)); equal(t274873, ({ 0.0; undefined; })); }) ? 0.0 : (num(pos_113459) - num(get(self, NM(4230), SITE(181549)))))), dt_113463, Value(!truthy(call(G.still2_328, undefined, nullptr, uint32_t(0))))}; invoke(t274871, NM(655), SITE(181551), t274872, uint32_t(3)); }); }); set(T6_113464, NM(3197), t274874, SITE(181552)); t274874; });
(void)({ const Value t274875 = pos_113459; set(self, NM(4230), t274875, SITE(181553)); t274875; });
(void)({ const double t274877 = Jmax(0.0, ({ Value t274876 = get(self, NM(1852), SITE(181554)); (num(t274876) - (num(dt_113463) * 2.0)); })); set(self, NM(1852), Value(t274877), SITE(181555)); t274877; });
if (less(get(R6_113482, NM(1852), SITE(181556)), Value(0.0), 1)) {
(void)({ const double t274879 = ({ Value t274878 = get(self, NM(1852), SITE(181557)); Jmax(num(t274878), num(get(R6_113482, NM(1852), SITE(181558)))); }); set(self, NM(1852), Value(t274879), SITE(181559)); t274879; });
}
if (less(out10_113483, Value(0.0), 1)) {
{
(void)({ const Value t274880 = kind3_113481; set(self, NM(83), t274880, SITE(181560)); t274880; });
(void)({ const Value t274881[] = {Value(113.0), ({ const Value t274882 = element(G.BESIDE4_5584, kind3_113481); !t274882.none() ? t274882 : Value(4.0); })}; call(say6_113473, undefined, t274881, uint32_t(2)); });
}
}
(void)({ const Value t274883[] = {Value(114.0), Value((Jround((num(out10_113483) * 20.0)) / 20.0))}; call(say6_113473, undefined, t274883, uint32_t(2)); });
Value across4_113484 = (truthy(({ const Value t274885 = exit_113468; !truthy(t274885) ? t274885 : Value((std::fabs(num(get(exit_113468, NM(867), SITE(181563)))) > 0.5)); })) ? get(exit_113468, NM(867), SITE(181561)) : (truthy(away3_113476) ? Value(0.0) : ({ const Value t274884 = get(T6_113464, NM(3033), SITE(181562)); truthy(t274884) ? t274884 : Value(0.0); }))); double a2_113485 = ((std::fabs(num(v_113460)) < 8.0) ? 0.0 : std::fabs(num(across4_113484)));
{
Value H7_113497 = get(T6_113464, NM(1520), SITE(181564)); double sq_113498 = ((less(get(R6_113482, NM(3646), SITE(181565)), Value(0.0), 1) && (std::fabs(num(v_113460)) > 8.0)) ? 8.5 : a2_113485);
(void)({ const Value t274886[] = {Value(115.0), Value(((sq_113498 < 2.0) ? 0.0 : (Jround((sq_113498 * 4.0)) / 4.0)))}; call(say6_113473, undefined, t274886, uint32_t(2)); });
if (truthy(get(R6_113482, NM(203), SITE(181566)))) {
(void)({ const Value t274887[] = {Value(144.0), Value((Jround((100.0 * (0.3 + (0.035 * std::fabs(num(v_113460)))))) / 100.0))}; call(send2_113472, undefined, t274887, uint32_t(2)); });
}
if (truthy(({ const Value t274891 = ({ Value t274889; t274889 = ({ const Value t274890 = H7_113497; if (t274890.none()) goto L274888; get(t274890, NM(3050), SITE(181567)); }); L274888: t274889; }); !truthy(t274891) ? t274891 : Value((std::fabs(num(v_113460)) > 2.0)); }))) {
{
(void)({ const Value t274893 = add(({ const Value t274892 = get(self, NM(3841), SITE(181568)); truthy(t274892) ? t274892 : Value(0.0); }), dt_113463); set(self, NM(3841), t274893, SITE(181569)); t274893; });
if (less(get(self, NM(3841), SITE(181570)), Value(0.1), 1)) {
{
(void)({ const Value t274894[] = {Value(144.0), Value((Jround((320.0 * num(get(self, NM(3841), SITE(181571))))) / 100.0))}; call(send2_113472, undefined, t274894, uint32_t(2)); });
(void)({ const Value t274895[] = {Value(145.0), Value((-1.0))}; call(send2_113472, undefined, t274895, uint32_t(2)); });
(void)({ const double t274896 = 0.0; set(self, NM(3841), Value(t274896), SITE(181572)); t274896; });
(void)({ const double t274897 = Jmax(num(get(self, NM(1852), SITE(181573))), 0.3); set(self, NM(1852), Value(t274897), SITE(181574)); t274897; });
}
}
}
} else {
(void)({ const double t274898 = 0.09; set(self, NM(3841), Value(t274898), SITE(181575)); t274898; });
}
}
{
Value to2_113499 = ({ const Value t274899[] = {Value((num((truthy(({ const Value t274901 = exit_113468; !truthy(t274901) ? t274901 : Value((std::fabs(num(get(exit_113468, NM(867), SITE(181578)))) > 0.5)); })) ? get(exit_113468, NM(867), SITE(181576)) : Value((truthy(away3_113476) ? 0.0 : (-num(({ const Value t274900 = get(T6_113464, NM(3033), SITE(181577)); truthy(t274900) ? t274900 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp37_5585, undefined, t274899, uint32_t(3)); });
{ double q2_113500 = Jmin(0.1, num(dt_113463));
for (; (q2_113500 > 0.0); (void)(q2_113500 = (q2_113500 - 0.008))) {
{
double h4_113501 = Jmin(0.008, q2_113500);
(void)({ const Value t274903 = self; const Value t274905 = get(t274903, NM(4228), SITE(181579)); const Value t274906 = add(t274905, Value((({ double t274907 = (110.0 * (num(to2_113499) - num(get(self, NM(245), SITE(181580))))); (t274907 - (9.0 * num(get(self, NM(4228), SITE(181581))))); }) * h4_113501))); set(t274903, NM(4228), t274906, SITE(181582)); t274906; });
(void)({ const Value t274908 = self; const Value t274910 = get(t274908, NM(245), SITE(181583)); const Value t274911 = add(t274910, Value((num(get(self, NM(4228), SITE(181584))) * h4_113501))); set(t274908, NM(245), t274911, SITE(181585)); t274911; });
}
} }
}
(void)({ const Value t274917 = ({ const Value t274912[] = {Value(({ double t274916 = ({ Value t274915 = (less(wide4_113479, Value(0.0), 1) ? wide4_113479 : Value(({ Value t274914 = get(R6_113482, NM(2450), SITE(181586)); Jmax(num(t274914), (0.6 * num(({ const Value t274913[] = {out10_113483}; call(G.clamp37_5585, undefined, t274913, uint32_t(1)); })))); }))); (num(t274915) * ((equal(kind3_113481, TX(1955)) || equal(kind3_113481, TX(1953))) ? 0.6 : 1.0)); }); (t274916 + ((equal(made5_113474, TX(42)) || equal(made5_113474, TX(613))) ? 0.3 : 0.0)); }))}; call(G.clamp37_5585, undefined, t274912, uint32_t(1)); }); set(self, NM(2450), t274917, SITE(181587)); t274917; });
return self;
}
// guide 168403
Value w19828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_113706 = c[0]; 
if (truthy(get(self, NM(203), SITE(182895)))) {
return null;
}
Value auto3_113707 = ({ const Value t276013 = ({ const Value t276010 = ({ const Value t276005[] = {get(({ const Value t276006 = get(self, NM(3876), SITE(182896)); invoke(t276006, NM(4223), SITE(182897), nullptr, uint32_t(0)); }), NM(2548), SITE(182898))}; call(G.helps_5527, undefined, t276005, uint32_t(1)); }); !truthy(t276010) ? t276010 : Value(!truthy(({ Value t276008; t276008 = ({ const Value t276009 = get(self, NM(4250), SITE(182899)); if (t276009.none()) goto L276007; get(t276009, NM(1892), SITE(182900)); }); L276007: t276008; }))); }); !truthy(t276013) ? t276013 : Value(!truthy(({ const Value t276011 = regex(TX(14675), ""); ({ const Value t276012[] = {get(get(get(self, NM(1107), SITE(182901)), NM(2467), SITE(182902)), NM(690), SITE(182903))}; invoke(t276011, NM(72), SITE(182904), t276012, uint32_t(1)); }); }))); }); Value D11_113708 = get(self, NM(1107), SITE(182905)); Value f3_113709 = get(self, NM(685), SITE(182906)); Value n3_113710 = get(self, NM(781), SITE(182907)); Value fresh5_113711 = ({ const Value t276016 = n3_113710; !truthy(t276016) ? t276016 : Value(({ double t276015 = ({ Value t276014 = get(self, NM(507), SITE(182908)); (num(t276014) - num(get(n3_113710, NM(174), SITE(182909)))); }); less(Value(t276015), get(n3_113710, NM(282), SITE(182910)), 0); })); }); Value booked_113712 = ({ const Value t276018 = ({ const Value t276017 = get(D11_113708, NM(610), SITE(182911)); !truthy(t276017) ? t276017 : Value(!truthy(get(D11_113708, NM(638), SITE(182912)))); }); !truthy(t276018) ? t276018 : Value(!equal(get(f3_113709, NM(754), SITE(182913)), TX(14411))); }); bool rest5_113713 = equal(({ Value t276020; t276020 = ({ const Value t276021 = get(f3_113709, NM(756), SITE(182914)); if (t276021.none()) goto L276019; get(t276021, NM(83), SITE(182915)); }); L276019: t276020; }), TX(55)); Value key7_113714 = (rest5_113713 ? TX(14699) : TX(14700));
Value k_113716 = (truthy(({ const Value t276024 = booked_113712; !truthy(t276024) ? t276024 : Value(!truthy(({ const Value t276023 = fresh5_113711; !truthy(t276023) ? t276023 : Value(equal(get(n3_113710, NM(152), SITE(182918)), TX(117))); }))); })) ? TX(3298) : (truthy(({ const Value t276022 = fresh5_113711; !truthy(t276022) ? t276022 : Value(!equal(get(n3_113710, NM(152), SITE(182917)), TX(2613))); })) ? get(n3_113710, NM(152), SITE(182916)) : TX(2)));
if (!truthy(k_113716)) {
return null;
}
Value next3_113717 = (equal(k_113716, TX(305)) ? ({ const Value t276025 = get(self, NM(515), SITE(182919)); ({ const Value t276026[] = {get(self, NM(1912), SITE(182920)), TX(54)}; invoke(t276025, NM(656), SITE(182921), t276026, uint32_t(2)); }); }) : (equal(k_113716, TX(14697)) ? ({ const Value t276027 = get(self, NM(515), SITE(182922)); ({ const Value t276028[] = {add(get(n3_113710, NM(123), SITE(182923)), Value(1.0)), get(n3_113710, NM(83), SITE(182924))}; invoke(t276027, NM(656), SITE(182925), t276028, uint32_t(2)); }); }) : null));
if (equal(k_113716, TX(14697))) {
return f19829(glue({TX(14701), (truthy(next3_113717) ? glue({TX(14702), ({ const Value t276029[] = {Value(({ double t276031 = ({ Value t276030 = get(next3_113717, NM(103), SITE(182926)); (num(t276030) - num(get(G.STOP_1423, NM(123), SITE(182927)))); }); (t276031 - num(get(self, NM(1912), SITE(182928)))); }))}; call(far8_113706, undefined, t276029, uint32_t(1)); })}) : TX(14703))}), TX(5299), undefined, rest5_113713, n3_113710);
}
if (equal(k_113716, TX(117))) {
return f19829(TX(14704), TX(3062), undefined, rest5_113713, n3_113710);
}
if (truthy(({ const Value t276033 = ({ const Value t276032 = booked_113712; !truthy(t276032) ? t276032 : fresh5_113711; }); !truthy(t276033) ? t276033 : Value(equal(get(n3_113710, NM(152), SITE(182929)), TX(2613))); }))) {
return f19829(glue({TX(14705), key7_113714, TX(14706)}), TX(3062), undefined, rest5_113713, n3_113710);
}
if (equal(k_113716, TX(3298))) {
return f19829(glue({TX(14707), ({ const Value t276034[] = {get(f3_113709, NM(3978), SITE(182930))}; call(far8_113706, undefined, t276034, uint32_t(1)); }), (truthy(({ Value t276036; t276036 = ({ const Value t276037 = get(self, NM(4253), SITE(182931)); if (t276037.none()) goto L276035; get(t276037, NM(460), SITE(182932)); }); L276035: t276036; })) ? TX(14708) : TX(2))}), TX(3062), undefined, rest5_113713, n3_113710);
}
return (equal(k_113716, TX(1297)) ? f19829(glue({TX(14709), (truthy(auto3_113707) ? (rest5_113713 ? TX(14710) : TX(14711)) : (rest5_113713 ? TX(14712) : TX(14713)))}), TX(3062), Value(false), rest5_113713, n3_113710) : (equal(k_113716, TX(3561)) ? f19829(TX(14714), TX(2), undefined, rest5_113713, n3_113710) : f19829(glue({TX(14715), (truthy(next3_113717) ? glue({TX(14716), ({ const Value t276038[] = {Value(({ Value t276039 = get(next3_113717, NM(103), SITE(182933)); (num(t276039) - num(get(self, NM(1912), SITE(182934)))); }))}; call(far8_113706, undefined, t276038, uint32_t(1)); })}) : TX(14717))}), TX(2), undefined, rest5_113713, n3_113710)));
}
// on14 169633
Value w19972(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_114360 = c.fn->held_()[0];  Value i_114362 = c[0]; 
return Value(((std::fabs((num(i_114362) - num(a2_114360))) < 0.999) || (equal(i_114362, get(self, NM(2140), SITE(185058))) && (std::fabs((num(i_114362) - num(a2_114360))) < 1.001))));
}
// function 170078
Value w20005(const Call& c) { (void)c;     Value a2_114562 = c[0]; 
return listed({element(a2_114562, 0.0), element(a2_114562, 2.0)});
}
// reckon 171607
Value w20125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_115075 = c[0]; 
Value W9_115076 = get(self, NM(219), SITE(187468)); Value X_115077 = get(self, NM(1565), SITE(187469)); Value T6_115078 = get(self, NM(1588), SITE(187470)); Value k_115079 = ({ const Value t280268[] = {Value((num(x_115075) / G.MARK3_5686)), Value(0.0), Value((num(lengthOf(T6_115078, SITE(187471))) - 1.0))}; call(G.clamp4_264, undefined, t280268, uint32_t(3)); }); double i_115080 = ({ double t280269 = (num(lengthOf(T6_115078, SITE(187472))) - 2.0); Jmin(t280269, double(i32(num(k_115079)) | i32(0.0))); });
return (({ Value t280277 = get(self, NM(1002), SITE(187478)); less(t280277, lengthOf(T6_115078, SITE(187479)), 0); }) ? ({ Value t280271 = get(W9_115076, NM(174), SITE(187473)); add(t280271, Value(({ double t280270 = (num(get(X_115077, NM(85), SITE(187474))) - num(x_115075)); (t280270 / Jmax(5.0, (num(x_115075) / Jmax(1.0, num(get(W9_115076, NM(174), SITE(187475))))))); }))); }) : ({ Value t280276 = element(T6_115078, (num(lengthOf(T6_115078, SITE(187476))) - 1.0)); add(t280276, Value(Jmax(0.0, ({ Value t280275 = get(W9_115076, NM(174), SITE(187477)); (num(t280275) - num(({ Value t280274 = element(T6_115078, i_115080); add(t280274, Value(({ double t280273 = ({ Value t280272 = element(T6_115078, (i_115080 + 1.0)); (num(t280272) - num(element(T6_115078, i_115080))); }); (t280273 * (num(k_115079) - i_115080)); }))); }))); })))); }));
}
// none 172454
Value w20221(const Call& c) { (void)c;      
return TX(15222);
}
// act 172632
Value w20278(const Call& c) { (void)c;     Value x_115234 = c[0]; Value k_115235 = c[1]; 
if (equal(k_115235, TX(3232))) {
(void)({ const double t280395 = 1.0; set(get(x_115234, NM(116), SITE(187670)), NM(2230), Value(t280395), SITE(187671)); t280395; });
} else {
(void)({ const double t280396 = 1.0; set(get(x_115234, NM(116), SITE(187672)), NM(4340), Value(t280396), SITE(187673)); t280396; });
}
return undefined;
}
// tease 172659
Value w20290(const Call& c) { (void)c;      
return TX(15472);
}
// none 172813
Value w20328(const Call& c) { (void)c;     Value x_115285 = c[0]; Value D11_115286 = c[1]; 
(void)({ const Value t280436 = TX(3238); set(get(get(x_115285, NM(103), SITE(187731)), NM(2212), SITE(187732)), NM(101), t280436, SITE(187733)); t280436; });
(void)({ const double t280437 = 1.0; set(get(x_115285, NM(116), SITE(187734)), NM(2230), Value(t280437), SITE(187735)); t280437; });
(void)({ const Value t280438 = D11_115286; ({ const Value t280439[] = {get(x_115285, NM(103), SITE(187736))}; invoke(t280438, NM(2744), SITE(187737), t280439, uint32_t(1)); }); });
return TX(15659);
}
// act 172943
Value w20358(const Call& c) { (void)c;     Value x_115325 = c[0]; Value k_115326 = c[1]; 
(void)({ Value t280477 = get(x_115325, NM(116), SITE(187810)); ({ const double t280476 = (equal(k_115326, TX(14959)) ? 1.0 : 0.0); set(t280477, NM(765), Value(t280476), SITE(187811)); t280476; }); });
return undefined;
}
// ok 173345
Value w20430(const Call& c) { (void)c;     Value q2_115390 = c[0]; 
return get(q2_115390, NM(2271), SITE(187939));
}
// carName 173690
Value w20455(const Call& c) { Globals& G = *now_; (void)c;     Value i_115444 = c[0]; 
return ({ const Value t280571 = ({ Value t280569; t280569 = ({ const Value t280570 = element(G.T5_5772, i_115444); if (t280570.none()) goto L280568; get(t280570, NM(91), SITE(187964)); }); L280568: t280569; }); truthy(t280571) ? t280571 : add(TX(15934), i_115444); });
}
// cap3 173811
Value w20484(const Call& c) { (void)c;     Value t_115487 = c[0]; 
return (truthy(t_115487) ? ({ Value t280653 = ({ const Value t280650 = element(t_115487, 0.0); invoke(t280650, NM(1697), SITE(188001), nullptr, uint32_t(0)); }); add(t280653, ({ const Value t280651 = t_115487; ({ const Value t280652[] = {Value(1.0)}; invoke(t280651, NM(74), SITE(188002), t280652, uint32_t(1)); }); })); }) : t_115487);
}
// ok 174541
Value w20687(const Call& c) { (void)c;     Value s2_115773 = c[0]; 
return Value(less(get(s2_115773, NM(2121), SITE(188408)), Value(900.0), 1));
}
// function 174733
Value w20722(const Call& c) { (void)c;   const Value id_115833 = c.fn->held_()[0];  Value x_115836 = c[0]; 
return Value(({ Value t281367 = get(x_115836, NM(80), SITE(188554)); equal(t281367, Value(num(id_115833))); }));
}
// check 174885
Value w20740(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115892 = c[0]; Value id_115893 = c[1]; Value who3_115894 = c[2]; 
(void)({ const Value t281603[] = {s2_115892}; call(G.free2_5944, undefined, t281603, uint32_t(1)); });
Value c2_115895 = ({ const Value t281604[] = {s2_115892, id_115893}; call(G.own8_5871, undefined, t281604, uint32_t(2)); }); double p_115896 = (equal(who3_115894, TX(3159)) ? 50.0 : 140.0);
(void)({ const Value t281605[] = {({ const Value t281609 = ({ const Value t281606 = c2_115895; !truthy(t281606) ? t281606 : Value(!truthy(get(c2_115895, NM(2148), SITE(188715)))); }); !truthy(t281609) ? t281609 : Value(({ Value t281608 = get(c2_115895, NM(143), SITE(188716)); less(t281608, ({ const Value t281607[] = {s2_115892}; call(G.stamp2_5870, undefined, t281607, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281605, uint32_t(2)); });
(void)({ const Value t281610[] = {s2_115892, Value(p_115896)}; call(G.cash_5946, undefined, t281610, uint32_t(2)); });
(void)f5774(s2_115892, Value((-p_115896)), TX(3206));
(void)({ const Value t281611[] = {c2_115895, Value(0.03)}; call(G.learn_5889, undefined, t281611, uint32_t(2)); });
Value found2_115897 = Value(array());
for (Walk t281612(get(c2_115895, NM(2147), SITE(188717))); t281612.next();) { Value x_115898 = t281612.now();
if ((!truthy(get(x_115898, NM(833), SITE(188718))) && !truthy(({ const Value t281613[] = {s2_115892, get(element(G.HANDS_5801, who3_115894), NM(3039), SITE(188719))}; call(G.hit_5763, undefined, t281613, uint32_t(2)); })))) {
{
(void)({ const bool t281615 = ({ const bool t281614 = true; set(x_115898, NM(2131), Value(t281614), SITE(188720)); t281614; }); set(x_115898, NM(833), Value(t281615), SITE(188721)); t281615; });
(void)({ const Value t281616 = found2_115897; ({ const Value t281617[] = {get(({ const Value t281618[] = {get(x_115898, NM(116), SITE(188722)), get(c2_115895, NM(532), SITE(188723))}; call(G.faultOf_5799, undefined, t281618, uint32_t(2)); }), NM(91), SITE(188724))}; invoke(t281616, NM(2), SITE(188725), t281617, uint32_t(1)); }); });
}
}
}
(void)({ const Value t281620 = ({ const Value t281619[] = {s2_115892}; call(G.stamp2_5870, undefined, t281619, uint32_t(1)); }); set(c2_115895, NM(2156), t281620, SITE(188726)); t281620; });
(void)({ const Value t281621[] = {s2_115892, (truthy(lengthOf(found2_115897, SITE(188733))) ? glue({get(element(G.HANDS_5801, who3_115894), NM(91), SITE(188727)), TX(3728), ({ const Value t281622[] = {get(c2_115895, NM(532), SITE(188728))}; call(G.the_5777, undefined, t281622, uint32_t(1)); }), TX(2954), ({ const Value t281625 = ({ const Value t281623 = found2_115897; ({ const Value t281624[] = {TX(16079)}; invoke(t281623, NM(17), SITE(188729), t281624, uint32_t(1)); }); }); invoke(t281625, NM(2208), SITE(188730), nullptr, uint32_t(0)); }), TX(2884)}) : glue({get(element(G.HANDS_5801, who3_115894), NM(91), SITE(188731)), TX(16080), ({ const Value t281626[] = {get(c2_115895, NM(532), SITE(188732))}; call(G.the_5777, undefined, t281626, uint32_t(1)); }), TX(3039), (equal(who3_115894, TX(3159)) ? TX(16081) : TX(16082))}))}; call(G.note_5833, undefined, t281621, uint32_t(2)); });
return undefined;
}
// function 176545
Value w20870(const Call& c) { (void)c;     Value c2_116218 = c[0]; 
return get(c2_116218, NM(80), SITE(189591));
}
// function 176630
Value w20889(const Call& c) { (void)c;   const Value s2_116246 = c.fn->held_()[0]; const Value x_116254 = c.fn->held_()[1];  Value r4_116255 = c[0]; 
Value m3_116256 = f5879(s2_116246, get(x_116254, NM(152), SITE(189784)), r4_116255);
return Value((!truthy(get(m3_116256, NM(442), SITE(189785))) || !truthy(({ const Value t282856 = regex(TX(16324), ""); ({ const Value t282857[] = {get(m3_116256, NM(442), SITE(189786))}; invoke(t282856, NM(72), SITE(189787), t282857, uint32_t(1)); }); }))));
}
// function 176727
Value w20939(const Call& c) { Globals& G = *now_; (void)c;     const Value t283416 = listOf(c[0]); Value n3_116368 = element(t283416, 0.0); Value v_116369 = element(t283416, 1.0); 
return listed({({ const Value t283417[] = {n3_116368}; call(G.cap3_5830, undefined, t283417, uint32_t(1)); }), ({ const Value t283418[] = {v_116369}; call(G.money_5756, undefined, t283418, uint32_t(1)); })});
}
// annul 176859
Value w21030(const Call& c) { Globals& G = *now_; (void)c;     Value s0_116519 = c[0]; 
Value s2_116520 = ({ const Value t284094[] = {s0_116519}; call(global(NM(2203), SITE(191048)), undefined, t284094, uint32_t(1)); }); Value again4_116521 = ({ const Value t284095 = G.WAY6_6023; ({ const Value t284096[] = {s2_116520}; invoke(t284095, NM(2244), SITE(191049), t284096, uint32_t(1)); }); });
return listed({s2_116520, again4_116521});
}
// function 177259
Value w21106(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host5_116740 = c.fn->held_()[0];   
return ({ const Value t284747 = get(self, NM(221), SITE(191905)); !truthy(t284747) ? t284747 : ({ const Value t284745 = host5_116740; ({ const Value t284746[] = {TX(1601), made(SHAPE(107), {Value(true)})}; invoke(t284745, NM(2539), SITE(191906), t284746, uint32_t(2)); }); }); });
}
// function 177812
Value w21130(const Call& c) { (void)c;   const Value c2_116758 = c.fn->held_()[0];  Value p_116759 = c[0]; 
return ({ const Value t284787 = p_116759; ({ const Value t284788[] = {Value(0.37), Value(0.28), Value(function(w21131, "", 1, {}, 2)), ({ Value t284790 = ({ const Value t284789 = get(get(c2_116758, NM(103), SITE(191954)), NM(1237), SITE(191955)); !t284789.none() ? t284789 : Value((-0.02)); }); add(t284790, Value((0.003 * std::sin((num(get(c2_116758, NM(174), SITE(191956))) * 2.2))))); })}; invoke(t284787, NM(638), SITE(191957), t284788, uint32_t(4)); }); });
}
// function 178129
Value w21192(const Call& c) { (void)c;     Value p_116940 = c[0]; 
return element(p_116940, 0.0);
}
// plan 178528
Value w21267(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan6_8393;
}
// DIM 179728
Value w21446(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_6200;
}
// PLACES 179761
Value w21474(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES7_6180;
}
// key5 179818
Value w21491(const Call& c) { (void)c;     Value s2_117524 = c[0]; 
return ({ const Value t286714 = listed({TX(3021), Value(Jround((num(({ const Value t286713 = get(s2_117524, NM(633), SITE(193522)); !t286713.none() ? t286713 : Value(14.0); })) * 3.0))), get(s2_117524, NM(729), SITE(193523)), get(s2_117524, NM(1468), SITE(193524)), get(s2_117524, NM(98), SITE(193525))}); invoke(t286714, NM(17), SITE(193526), nullptr, uint32_t(0)); });
}
// function 181244
Value w21654(const Call& c) { (void)c;      
return Value(1.0);
}
// at 181797
Value w21747(const Call& c) { (void)c;   const Value out10_118212 = c.fn->held_()[0]; const Value z_118210 = c.fn->held_()[1];  Value t_118217 = c[0]; 
return made(SHAPE(1186), {listed({({ const Value t288731 = out10_118212; ({ const Value t288732[] = {t_118217}; invoke(t288731, NM(81), SITE(194896), t288732, uint32_t(1)); }); }), ({ const Value t288733 = z_118210; ({ const Value t288734[] = {t_118217}; invoke(t288733, NM(81), SITE(194897), t288734, uint32_t(1)); }); })})});
}
// function 182959
Value w21815(const Call& c) { Globals& G = *now_; (void)c;     Value t_118402 = c[0]; 
return Value(less(t_118402, Value(G.HALF9_6315), 1));
}
// function 183307
Value w21840(const Call& c) { (void)c;     Value p2_118446 = c[0]; 
return ({ const Value t289068 = p2_118446; ({ const Value t289069[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(12221), Value(1.0), Value(0.004)}; invoke(t289068, NM(61), SITE(195111), t289069, uint32_t(7)); }); });
}
// at 183404
Value w21869(const Call& c) { (void)c;   const double stop2_118520 = num(c.fn->held_()[0]); const Value P15_118514 = c.fn->held_()[1]; const Value w_118519 = c.fn->held_()[2]; const Value r4_118516 = c.fn->held_()[3]; const Value G23_118515 = c.fn->held_()[4]; const Value a2_118517 = c.fn->held_()[5]; const Value c2_118513 = c.fn->held_()[6]; const double v_118518 = num(c.fn->held_()[7]);  Value t_118524 = c[0]; 
double back6_118525 = ((({ double t289265 = Jmin((stop2_118520 - 0.5), (num(get(P15_118514, NM(526), SITE(195271))) - 0.9)); (t289265 - num(get(P15_118514, NM(690), SITE(195272)))); }) / 1.9) + 1.9); Value m3_118526 = ({ const Value t289266 = w_118519; ({ const Value t289267[] = {t_118524}; invoke(t289266, NM(81), SITE(195273), t289267, uint32_t(1)); }); }); double x_118527 = (less(t_118524, Value(back6_118525), 0) ? Jmin(num(f21868(t_118524, a2_118517, v_118518)), stop2_118520) : Jmin(stop2_118520, ((num(get(m3_118526, NM(7), SITE(195274))) - 0.1) - num(r4_118516)))); bool gone2_118528 = less(t_118524, Value((num(get(w_118519, NM(174), SITE(195275))) - 0.1)), 1);
if ((({ Value t289268 = get(m3_118526, NM(784), SITE(195276)); !equal(t289268, ({ 0.0; undefined; })); }) && less(t_118524, Value(back6_118525), 1))) {
{
(void)({ const double t289269 = (-1.0); set(m3_118526, NM(370), Value(t289269), SITE(195277)); t289269; });
(void)({ const double t289270 = 1.0; set(m3_118526, NM(400), Value(t289270), SITE(195278)); t289270; });
(void)({ const Value t289271 = made(SHAPE(714), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_118526, NM(892), t289271, SITE(195279)); t289271; });
}
}
return made(SHAPE(2952), {m3_118526, (gone2_118528 ? Value(array()) : listed({Value(function(w21870, "", 1, {Value(x_118527), r4_118516, G23_118515, a2_118517, c2_118513}, 2))}))});
}
// at 183457
Value w21888(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118572 = c.fn->held_()[0]; const Value x_118571 = c.fn->held_()[1]; const Value G23_118570 = c.fn->held_()[2]; const Value t0_118573 = c.fn->held_()[3];  Value t_118574 = c[0]; 
Value m3_118575 = ({ const Value t289379 = w_118572; ({ const Value t289380[] = {t_118574}; invoke(t289379, NM(81), SITE(195374), t289380, uint32_t(1)); }); });
if (equal(get(m3_118575, NM(361), SITE(195375)), TX(1142))) {
(void)({ double t289382 = (num(x_118571) - 0.42); f6116(m3_118575, Value(t289382), Value(({ double t289381 = Jmin(1.25, (num(get(G23_118570, NM(227), SITE(195376))) * 0.72)); (t289381 + (0.06 * std::sin((num(t_118574) * 5.0)))); })), undefined); });
}
return made(SHAPE(2952), {m3_118575, (truthy(({ const Value t289383[] = {t_118574, add(t0_118573, Value(3.2)), add(t0_118573, Value(4.0))}; call(G.on10_6328, undefined, t289383, uint32_t(3)); })) ? listed({Value(function(w21889, "", 1, {t_118574, t0_118573, x_118571, G23_118570}, 2))}) : Value(array()))});
}
// function 183587
Value w21923(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118687 = c[0]; 
const Value t289713 = c2_118687; needObject(t289713); Value P15_118688 = get(t289713, NM(892), SITE(195631)); Value x_118689 = add(get(get(get(P15_118688, NM(81), SITE(195632)), NM(891), SITE(195633)), NM(7), SITE(195634)), Value(0.5)); Value w_118690 = ({ const Value t289714[] = {TX(3161), get(P15_118688, NM(690), SITE(195635)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289714, uint32_t(3)); });
(void)({ const Value t289717 = ({ const Value t289715 = w_118690; ({ const Value t289716[] = {add(x_118689, Value(0.4)), Value(1.15), made(SHAPE(182), {TX(3365)})}; invoke(t289715, NM(1136), SITE(195636), t289716, uint32_t(3)); }); }); ({ const Value t289718[] = {Value((-1.0))}; invoke(t289717, NM(169), SITE(195637), t289718, uint32_t(1)); }); });
Value t0_118691 = get(w_118690, NM(174), SITE(195638)); Value SHUT2_118692 = add(t0_118691, Value(1.9));
(void)({ const Value t289725 = ({ const Value t289723 = ({ const Value t289721 = ({ const Value t289719 = w_118690; ({ const Value t289720[] = {TX(1238), Value(2.6)}; invoke(t289719, NM(1140), SITE(195639), t289720, uint32_t(2)); }); }); ({ const Value t289722[] = {TX(1137), Value(1.4)}; invoke(t289721, NM(1140), SITE(195640), t289722, uint32_t(2)); }); }); ({ const Value t289724[] = {get(P15_118688, NM(690), SITE(195641)), Value(1.15)}; invoke(t289723, NM(1136), SITE(195642), t289724, uint32_t(2)); }); }); invoke(t289725, NM(101), SITE(195643), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_118690, NM(174), SITE(195644)), Value(array()), listed({listed({SHUT2_118692, TX(568), Value(0.0), Value(0.2)})}), Value(function(w21924, "at", 1, {w_118690, SHUT2_118692, t0_118691, x_118689}, 2))});
}
// function 184203
Value w22022(const Call& c) { (void)c;   const Value b_118918 = c.fn->held_()[0]; const double m3_118921 = num(c.fn->held_()[1]); Box* e_118922 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_118923 = c[0]; Value i_118924 = c[1]; 
(void)({ const Value t290367 = ({ const Value t290365 = b_118918; ({ const Value t290366[] = {i_118924}; invoke(t290365, NM(4164), SITE(196200), t290366, uint32_t(1)); }); }); ({ const Value t290368[] = {q2_118923}; invoke(t290367, NM(76), SITE(196201), t290368, uint32_t(1)); }); });
{ double n3_118925 = m3_118921;
for (; ({ double t290370 = n3_118925; less(Value(t290370), lengthOf(q2_118923, SITE(196202)), 2); }); (n3_118925 = (n3_118925 + 1.0))) {
{
Value s2_118926 = Value(0.0);
{ double k_118927 = (n3_118925 - m3_118921);
for (; ({ double t290372 = k_118927; (t290372 < n3_118925); }); (k_118927 = (k_118927 + 1.0))) {
(void)(s2_118926 = ({ Value t290373 = s2_118926; add(t290373, element(q2_118923, k_118927)); }));
} }
(void)(e_118922->v = ({ Value t290375 = e_118922->v; add(t290375, Value((({ Value t290374 = s2_118926; (num(t290374) * num(s2_118926)); }) / m3_118921))); }));
}
} }
return undefined;
}
// function 184309
Value w22031(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(get(self, NM(1482), SITE(196392)), NM(111), SITE(196393)))) {
{
(void)({ const Value t290544[] = {get(self, NM(2327), SITE(196395))}; call(global(NM(2556), SITE(196394)), undefined, t290544, uint32_t(1)); });
(void)({ const Value t290545 = null; set(self, NM(2327), t290545, SITE(196396)); t290545; });
}
} else {
if ((!truthy(get(self, NM(2220), SITE(196397))) || (({ Value t290546 = get(get(self, NM(2220), SITE(196398)), NM(4048), SITE(196399)); (num(t290546) - num(get(self, NM(1054), SITE(196400)))); }) > 0.4))) {
(void)({ const Value t290547 = self; invoke(t290547, NM(4435), SITE(196401), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// line 184608
Value w22067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_119051 = c[0]; Value id_119052 = c[1]; 
Value w_119053 = who3_119051; Value got_119054 = (truthy(element(G.BY_6321, id_119052)) ? id_119052 : ({ Value t290997 = ({ const Value t290996 = get(self, NM(2855), SITE(196843)); Value t290995 = get(t290996, NM(2253), SITE(196841)); if (!truthy(t290995)) { t290995 = Value(object()); set(t290996, NM(2253), t290995, SITE(196842)); } t290995; }); f6655(t290997, who3_119051, id_119052, get(get(self, NM(296), SITE(196844)), NM(126), SITE(196845)), undefined); }));
if (truthy(got_119054)) {
(void)({ const Value t290998 = self; ({ const Value t290999[] = {w_119053, got_119054}; invoke(t290998, NM(4408), SITE(196846), t290999, uint32_t(2)); }); });
}
return undefined;
}
// sounds 185807
Value w22280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_119625 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119634 = c[0]; Value info_119635 = c[1]; 
Value f3_119636 = ({ const Value t292594[] = {null}; construct(_Film_119625->v, t292594, uint32_t(1)); }); Value l_119637 = ({ const Value t292595[] = {(equal(get(q2_119634, NM(647), SITE(198369)), TX(3159)) ? listed({TX(4497), TX(17421), TX(1589)}) : Value(array()))}; construct(global(NM(306), SITE(198370)), t292595, uint32_t(1)); });
{ try {
(void)({ const Value t292597 = f3_119636; ({ const Value t292598[] = {({ Obj* t292599 = object(2); copyInto(t292599, q2_119634); t292599->put(NM(3763), info_119635); Value{t292599}; })}; invoke(t292597, NM(233), SITE(198371), t292598, uint32_t(1)); }); });
(void)({ const Value t292600 = f3_119636; ({ const Value t292601[] = {Value(440.0), Value(330.0)}; invoke(t292600, NM(4309), SITE(198372), t292601, uint32_t(2)); }); });
for (Walk t292602(({ const Value t292607 = get(({ const Value t292603 = q2_119634; ({ const Value t292604[] = {({ Obj* t292605 = object(3); copyInto(t292605, ({ const Value t292606 = f3_119636; invoke(t292606, NM(2220), SITE(198373), nullptr, uint32_t(0)); })); t292605->put(NM(647), get(q2_119634, NM(647), SITE(198374))); t292605->put(NM(779), get(f3_119636, NM(779), SITE(198375))); Value{t292605}; })}; invoke(t292603, NM(1112), SITE(198376), t292604, uint32_t(1)); }); }), NM(2425), SITE(198377)); truthy(t292607) ? t292607 : Value(array()); })); t292602.next();) { Value c2_119638 = t292602.now();
(void)({ const Value t292608 = l_119637; ({ const Value t292609[] = {element(c2_119638, 1.0)}; invoke(t292608, NM(307), SITE(198378), t292609, uint32_t(1)); }); });
}
}
 catch (Thrown& t292596) { (void)t292596; Value e_119639 = t292596.v;
(void)({ const Value t292610 = global(NM(2510), SITE(198379)); ({ const Value t292611[] = {TX(4925), e_119639}; invoke(t292610, NM(32), SITE(198380), t292611, uint32_t(2)); }); });
} }
return l_119637;
}
// live 186266
Value w22346(const Call& c) { Globals& G = *now_; (void)c;     Value p_119892 = c[0]; Value c2_119893 = c[1]; 
const Value t293254 = c2_119893; needObject(t293254); Value t_119894 = get(t293254, NM(174), SITE(198740)); Value T6_119895 = get(t293254, NM(807), SITE(198741)); Value L5_119896 = ({ const Value t293255 = G.barn_6475; ({ const Value t293256[] = {c2_119893}; invoke(t293255, NM(189), SITE(198742), t293256, uint32_t(1)); }); }); Value car3_119897 = ({ const Value t293258 = c2_119893; Value t293257 = get(t293258, NM(1146), SITE(198743)); if (!truthy(t293257)) { t293257 = ({ const Value t293259 = construct(G.ShopCar_6061, nullptr, uint32_t(0)); ({ const Value t293260[] = {get(get(get(c2_119893, NM(473), SITE(198745)), NM(2282), SITE(198746)), NM(532), SITE(198747)), get(get(get(c2_119893, NM(473), SITE(198748)), NM(2282), SITE(198749)), NM(1232), SITE(198750)), ({ const Value t293266 = ({ Value t293262; t293262 = ({ const Value t293263 = get(c2_119893, NM(473), SITE(198751)); const Value t293264 = get(t293263, NM(3763), SITE(198752)); if (t293264.none()) goto L293261; ({ const Value t293265[] = {get(get(get(c2_119893, NM(473), SITE(198753)), NM(2282), SITE(198754)), NM(532), SITE(198755))}; call(t293264, t293263, t293265, uint32_t(1)); }); }); L293261: t293262; }); truthy(t293266) ? t293266 : Value(object()); })}; invoke(t293259, NM(76), SITE(198756), t293260, uint32_t(3)); }); }); set(t293258, NM(1146), t293257, SITE(198744)); } t293257; }); double u_119898 = Jpow(num(({ const Value t293267[] = {t_119894, Value((G.PULL_6463 + 0.1)), Value((G.PULL_6463 + 1.35))}; call(G.st3_6442, undefined, t293267, uint32_t(3)); })), 1.25); Value run9_119899 = get(c2_119893, NM(563), SITE(198757)); Value turn8_119900 = get(c2_119893, NM(3867), SITE(198758)); double jolt_119901 = (truthy(turn8_119900) ? ({ double t293268 = (std::sin((num(T6_119895) * 46.0)) * 0.006); (t293268 + (std::sin((num(T6_119895) * 31.0)) * 0.004)); }) : (truthy(run9_119899) ? ({ double t293270 = (std::sin((num(T6_119895) * 83.0)) * 0.0022); (t293270 * (1.0 + (2.5 * std::exp(((-num(({ const Value t293269 = get(c2_119893, NM(2377), SITE(198759)); truthy(t293269) ? t293269 : Value(0.0); }))) * 1.6))))); }) : 0.0));
(void)({ const Value t293271 = p_119892; ({ const Value t293272[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293273 = G.D1_6468; (t293273 - G.D0_6467); })), Value((({ double t293274 = G.DH2_6469; (t293274 - G.FLOOR4_6470); }) + 0.0)), Value(function(w22347, "", 1, {t_119894, Value(jolt_119901), car3_119897, c2_119893, Value(u_119898), T6_119895, L5_119896}, 2))}; invoke(t293271, NM(121), SITE(198760), t293272, uint32_t(5)); }); });
(void)({ const Value t293275[] = {p_119892, c2_119893, Value(true)}; call(G.hens_6474, undefined, t293275, uint32_t(3)); });
return undefined;
}
// lay 187430
Value w22478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_120511 = c[0]; Value z_120512 = c[1]; Value f3_120513 = c[2]; Value t295036 = c[3]; if (t295036.undef()) t295036 = Value(0.0); Value dx_120514 = t295036; Value t295037 = c[4]; if (t295037.undef()) t295037 = Value(0.0); Value dy_120515 = t295037; 
const Value t295038 = self; needObject(t295038); Value x_120516 = get(t295038, NM(7), SITE(200227)); Value L5_120517 = get(t295038, NM(207), SITE(200228)); Value k_120518 = get(L5_120517, NM(152), SITE(200229)); Value cx_120519 = add((equal(Value(kindOf(n3_120511)), TX(1963)) ? element(get(L5_120517, NM(331), SITE(200230)), n3_120511) : element(n3_120511, 0.0)), dx_120514); Value cy_120520 = add((equal(Value(kindOf(n3_120511)), TX(1963)) ? get(L5_120517, NM(330), SITE(200231)) : element(n3_120511, 1.0)), dy_120515); double sh4_120521 = ({ double t295041 = ({ double t295040 = ({ double t295039 = G.F5_6499; (t295039 * ((num(get(self, NM(4), SITE(200232))) / 2.0) - num(cx_120519))); }); (t295040 / Jmax(60.0, (num(cy_120520) - num(get(L5_120517, NM(2706), SITE(200233)))))); }); (t295041 * num(get(L5_120517, NM(245), SITE(200234)))); });
(void)({ const Value t295042 = x_120516; invoke(t295042, NM(35), SITE(200235), nullptr, uint32_t(0)); });
(void)({ const Value t295043 = x_120516; ({ const Value t295044[] = {k_120518, Value(0.0), Value((num(k_120518) * sh4_120521)), Value(({ double t295045 = (-num(k_120518)); (t295045 * G.F5_6499); })), cx_120519, Value((num(cy_120520) - ({ double t295046 = (num(z_120512) * num(k_120518)); (t295046 * G.UP2_6500); })))}; invoke(t295043, NM(1536), SITE(200236), t295044, uint32_t(6)); }); });
(void)({ const Value t295048 = ({ const Value t295047 = TX(225); set(x_120516, NM(325), t295047, SITE(200237)); t295047; }); set(x_120516, NM(303), t295048, SITE(200238)); t295048; });
(void)({ const Value t295049[] = {({ const Value t295050[] = {x_120516, k_120518}; construct(G.Pen5_6492, t295050, uint32_t(2)); })}; call(f3_120513, undefined, t295049, uint32_t(1)); });
(void)({ const Value t295051 = x_120516; invoke(t295051, NM(40), SITE(200239), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 188165
Value w22593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120904 = c[0]; 
(void)({ const Value t295978[] = {app_120904, TX(17811), listed({TX(4825), TX(1143), TX(4714), TX(4709), TX(1442), TX(4934), TX(1240), TX(4685)})}; superCall(self, c.fn, t295978, uint32_t(3), fresh); });
(void)({ const Value t295979 = get(self, NM(488), SITE(200885)); ({ const Value t295980[] = {TX(17615), TX(17812)}; invoke(t295979, NM(106), SITE(200886), t295980, uint32_t(2)); }); });
return self;
}
// live 189232
Value w22751(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121512 = c.fn->held_()[0];  Value p_121513 = c[0]; Value t_121514 = c[1]; 
(void)({ const Value t297420[] = {p_121513, get(q2_121512, NM(1077), SITE(201587)), Value(7.0)}; call(G.auto_6581, undefined, t297420, uint32_t(3)); });
Value u_121515 = ({ const Value t297421[] = {Value((num(t_121514) / 3.0))}; call(G.clamp64_6568, undefined, t297421, uint32_t(1)); }); Value x_121516 = ({ const Value t297422[] = {Value((-1.1)), Value(2.1), u_121515}; call(G.mix37_6569, undefined, t297422, uint32_t(3)); }); double tilt2_121517 = (less(t_121514, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t297423[] = {t_121514, Value(3.0), Value(3.25)}; call(G.st5_6524, undefined, t297423, uint32_t(3)); })))));
(void)({ const Value t297424[] = {p_121513, Value((num(x_121516) - 0.72)), TX(17968), ({ Obj* t297425 = object(3); t297425->put(NM(174), t_121514); t297425->put(NM(370), Value(1.0)); copyInto(t297425, (less(t_121514, Value(3.0), 0) ? made(SHAPE(3112), {Value((num(x_121516) * 4.8)), Value(1.0), made(SHAPE(714), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_121514, Value(5.8), 0) ? made(SHAPE(1041), {made(SHAPE(1720), {listed({Value((0.46 + ({ double t297427 = (0.05 * num(({ const Value t297426[] = {Value((num(t_121514) * 9.0))}; call(G.sin10_6572, undefined, t297426, uint32_t(1)); }))); (t297427 * (less(t_121514, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t297429 = (0.1 * num(({ const Value t297428[] = {Value((num(t_121514) * 6.0))}; call(G.sin10_6572, undefined, t297428, uint32_t(1)); }))); (t297429 * (less(t_121514, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(1041), {made(SHAPE(1709), {listed({({ const Value t297430[] = {Value(0.4), Value(0.46), ({ const Value t297431[] = {t_121514, Value(5.8), Value(6.3)}; call(G.st5_6524, undefined, t297431, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297430, uint32_t(3)); }), ({ const Value t297432[] = {Value((-0.4)), Value(0.0), ({ const Value t297433[] = {t_121514, Value(5.8), Value(6.3)}; call(G.st5_6524, undefined, t297433, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297432, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t297425}; })}; call(G.man2_6577, undefined, t297424, uint32_t(4)); });
(void)({ const Value t297434 = p_121513; ({ const Value t297435[] = {x_121516, Value(0.02), Value(function(w22752, "", 1, {}, 2)), Value(tilt2_121517)}; invoke(t297434, NM(638), SITE(201588), t297435, uint32_t(4)); }); });
return undefined;
}
// car3 189262
Value f22756(Value q2_121520, Value p_121521, double a2_121523) { Globals& G = *now_; 
return ({ const Value t297462 = get(q2_121520, NM(1891), SITE(201602)); truthy(t297462) ? t297462 : ({ const Value t297461[] = {p_121521, get(q2_121520, NM(1077), SITE(201603)), Value(a2_121523)}; call(G.auto_6581, undefined, t297461, uint32_t(3)); }); });
}
// back 189594
Value w22814(const Call& c) { Globals& G = *now_; (void)c;     Value p_121672 = c[0]; Value w_121673 = c[1]; Value h4_121674 = c[2]; 
(void)({ const Value t297937[] = {p_121672, Value((-0.1)), add(w_121673, Value(0.2)), h4_121674, TX(18048)}; call(G.block7_6589, undefined, t297937, uint32_t(5)); });
(void)({ const Value t297938 = p_121672; ({ const Value t297939[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t297940 = p_121672; ({ const Value t297941[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(18049)}), listed({Value(0.45), TX(18050)}), listed({Value(1.0), TX(1936)})}; invoke(t297940, NM(127), SITE(201757), t297941, uint32_t(7)); }); }), G.INK21_6567}; invoke(t297938, NM(61), SITE(201758), t297939, uint32_t(6)); }); });
(void)({ const Value t297942 = p_121672; ({ const Value t297943[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(18051), Value(0.0)}; invoke(t297942, NM(124), SITE(201759), t297943, uint32_t(3)); }); });
(void)({ const Value t297944 = p_121672; ({ const Value t297945[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(18052), Value(0.0)}; invoke(t297944, NM(61), SITE(201760), t297945, uint32_t(6)); }); });
(void)({ const Value t297946 = p_121672; ({ const Value t297947[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4438)}; invoke(t297946, NM(61), SITE(201761), t297947, uint32_t(5)); }); });
(void)({ const Value t297948 = p_121672; ({ const Value t297949[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4438)}; invoke(t297948, NM(61), SITE(201762), t297949, uint32_t(5)); }); });
(void)({ const Value t297950[] = {p_121672, Value(0.2), Value(1.16), Value(2.05), TX(4923), Value(0.23), Value(0.02)}; call(G.planks3_6598, undefined, t297950, uint32_t(7)); });
(void)({ const Value t297951 = p_121672; ({ const Value t297952[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(18053), Value(0.1)}; invoke(t297951, NM(117), SITE(201763), t297952, uint32_t(3)); }); });
(void)({ const Value t297953[] = {p_121672, w_121673, TX(17990), Value(0.08)}; call(G.tarmac2_6588, undefined, t297953, uint32_t(4)); });
(void)({ const Value t297954 = p_121672; ({ const Value t297955[] = {Value(4.0), Value(1.08), Value(function(w22815, "", 1, {}, 2))}; invoke(t297954, NM(638), SITE(201764), t297955, uint32_t(3)); }); });
return undefined;
}
// rail2 190199
Value w22878(const Call& c) { Globals& G = *now_; (void)c;     Value p_121891 = c[0]; Value a2_121892 = c[1]; Value b_121893 = c[2]; Value t298416 = c[3]; if (t298416.undef()) t298416 = Value(0.2); Value y_121894 = t298416; Value t298417 = c[4]; if (t298417.undef()) t298417 = Value(object()); Value o_121895 = t298417; 
Value C7_121896 = (truthy(get(o_121895, NM(584), SITE(202045))) ? listed({listed({Value(0.0), TX(5030)}), listed({Value(0.45), TX(5029)}), listed({Value(1.0), TX(5028)})}) : listed({listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1832)})}));
{ Value x_121897 = add(a2_121892, Value(0.3));
for (; less(x_121897, b_121893, 0); (void)(x_121897 = add(x_121897, Value(1.5)))) {
(void)({ const Value t298419 = p_121891; ({ const Value t298420[] = {x_121897, y_121894, Value(0.09), Value(0.62), (truthy(get(o_121895, NM(584), SITE(202046))) ? TX(18129) : TX(1832))}; invoke(t298419, NM(61), SITE(202047), t298420, uint32_t(5)); }); });
} }
(void)({ const Value t298421 = p_121891; ({ const Value t298422[] = {a2_121892, add(y_121894, Value(0.34)), Value((num(b_121893) - num(a2_121892))), Value(0.3), ({ const Value t298423 = p_121891; ({ Arr* t298424 = array(5); t298424->push(Value(0.0)); t298424->push(add(y_121894, Value(0.34))); t298424->push(Value(0.0)); t298424->push(add(y_121894, Value(0.64))); spread(t298424, C7_121896); const Value t298424r = invoke(t298423, NM(127), SITE(202048), t298424->a, uint32_t(t298424->n)); keep(t298424); t298424r; }); })}; invoke(t298421, NM(61), SITE(202049), t298422, uint32_t(5)); }); });
(void)({ const Value t298425 = p_121891; ({ const Value t298426[] = {a2_121892, add(y_121894, Value(0.475)), Value((num(b_121893) - num(a2_121892))), Value(0.025), TX(18130), Value(0.0)}; invoke(t298425, NM(61), SITE(202050), t298426, uint32_t(6)); }); });
if (truthy(get(o_121895, NM(584), SITE(202051)))) {
{ double i_121898 = 0.0;
for (; ({ double t298428 = i_121898; (t298428 < ((num(b_121893) - num(a2_121892)) * 9.0)); }); (i_121898 = (i_121898 + 1.0))) {
(void)({ const Value t298429 = p_121891; ({ const Value t298430[] = {({ Value t298433 = add(a2_121892, Value(0.05)); add(t298433, Value(({ Value t298432 = ({ const Value t298431[] = {Value(i_121898), Value(3.0)}; call(G.hash_268, undefined, t298431, uint32_t(2)); }); (num(t298432) * ((num(b_121893) - num(a2_121892)) - 0.1)); }))); }), ({ Value t298435 = add(y_121894, Value(0.37)); add(t298435, Value((0.24 * num(({ const Value t298434[] = {Value(i_121898), Value(4.0)}; call(G.hash_268, undefined, t298434, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t298436[] = {Value(i_121898), Value(5.0)}; call(G.hash_268, undefined, t298436, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t298437[] = {Value(i_121898), Value(6.0)}; call(G.hash_268, undefined, t298437, uint32_t(2)); }))))), (truthy(Jmod(i_121898, 3.0)) ? TX(18131) : TX(18132)), Value(0.0)}; invoke(t298429, NM(472), SITE(202052), t298430, uint32_t(6)); }); });
} }
}
return undefined;
}
// fridge 190606
Value w22952(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299028[] = {Value(0.82), Value(0.04), Value(function(w22953, "", 4, {}, 2)), made(SHAPE(3141), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4714), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_6665, undefined, t299028, uint32_t(4)); });
}
// function 191492
Value w23097(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_122504 = c.fn->held_()[0]; const Value t_122503 = c.fn->held_()[1];  Value p2_122505 = c[0]; 
(void)({ const Value t300203 = p2_122505; ({ const Value t300204[] = {TX(18420), TX(800), G.INK22_6622, Value(0.0042)}; invoke(t300203, NM(473), SITE(202856), t300204, uint32_t(4)); }); });
(void)({ const Value t300205 = p2_122505; ({ const Value t300206[] = {TX(18421), TX(5879), G.INK22_6622, Value(0.003)}; invoke(t300205, NM(473), SITE(202857), t300206, uint32_t(4)); }); });
(void)({ const Value t300207 = p2_122505; ({ const Value t300208[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(18422), Value(0.012)}; invoke(t300207, NM(117), SITE(202858), t300208, uint32_t(3)); }); });
(void)({ const Value t300209 = p2_122505; ({ const Value t300210[] = {TX(18423), TX(18166), Value(0.0)}; invoke(t300209, NM(473), SITE(202859), t300210, uint32_t(3)); }); });
if (truthy(wet7_122504)) {
{ double i_122506 = 0.0;
for (; (i_122506 < 9.0); (i_122506 = (i_122506 + 1.0))) {
{
double u_122507 = Jmod(num(({ double t300213 = (num(t_122503) * 0.35); add(Value(t300213), ({ const Value t300212[] = {Value(i_122506), Value(3.0)}; call(G.hash_268, undefined, t300212, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300214 = p2_122505; ({ const Value t300215[] = {Value(((-0.12) + (0.27 * num(({ const Value t300216[] = {Value(i_122506), Value(1.0)}; call(G.hash_268, undefined, t300216, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_122507))), Value(0.004), Value(0.009), TX(18424), Value(0.0)}; invoke(t300214, NM(472), SITE(202860), t300215, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 191793
Value w23166(const Call& c) { Globals& G = *now_; (void)c;     Value p_122723 = c[0]; Value w_122724 = c[1]; Value h4_122725 = c[2]; Value q3_122726 = c[3]; 
(void)({ const Value t300740[] = {p_122723, w_122724, h4_122725, ({ Obj* t300741 = object(4); copyInto(t300741, G.NIGHTFIELD_6664); t300741->put(NM(8), Value(0.62)); t300741->put(NM(152), Value(0.34)); t300741->put(NM(670), Value(0.0)); Value{t300741}; })}; call(G.FAR15_6674, undefined, t300740, uint32_t(4)); });
Value f3_122727 = ({ const Value t300745 = ({ Value t300743; t300743 = ({ const Value t300744 = get(q3_122726, NM(267), SITE(203101)); if (t300744.none()) goto L300742; get(t300744, NM(116), SITE(203102)); }); L300742: t300743; }); truthy(t300745) ? t300745 : Value(object()); });
(void)({ const Value t300746[] = {p_122723, w_122724, Value((num(h4_122725) * 0.5)), TX(18525), TX(18526), Value(110.0), Value(0.2)}; call(G.grass2_6630, undefined, t300746, uint32_t(7)); });
if (truthy(get(f3_122727, NM(100), SITE(203103)))) {
{
(void)({ const Value t300747[] = {p_122723, Value((-0.1)), Value(0.5), Value((num(h4_122725) * 0.34)), Value(object())}; call(G.rail2_6635, undefined, t300747, uint32_t(5)); });
(void)({ const Value t300748 = p_122723; ({ const Value t300749[] = {glue({TX(18527), Value(((num(h4_122725) * 0.34) + 0.34)), TX(18528), Value(((num(h4_122725) * 0.34) + 0.2)), TX(18529), Value(((num(h4_122725) * 0.34) + 0.34)), TX(1829), Value(((num(h4_122725) * 0.34) + 0.64)), TX(18528), Value(((num(h4_122725) * 0.34) + 0.5)), TX(4739), Value(((num(h4_122725) * 0.34) + 0.64)), TX(4008)}), ({ const Value t300750 = p_122723; ({ const Value t300751[] = {Value(0.0), Value(((num(h4_122725) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_122725) * 0.34) + 0.64)), listed({Value(0.0), TX(5024)}), listed({Value(0.45), TX(5025)}), listed({Value(1.0), TX(1832)})}; invoke(t300750, NM(127), SITE(203104), t300751, uint32_t(7)); }); }), G.INK22_6622, Value(0.004)}; invoke(t300748, NM(473), SITE(203105), t300749, uint32_t(4)); }); });
(void)({ const Value t300752[] = {p_122723, Value(1.5), Value(2.1), Value((num(h4_122725) * 0.34)), Value(object())}; call(G.rail2_6635, undefined, t300752, uint32_t(5)); });
}
} else {
{
(void)({ const Value t300753[] = {p_122723, Value((-0.1)), Value(0.4), Value((num(h4_122725) * 0.34)), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t300753, uint32_t(5)); });
(void)({ const Value t300754 = p_122723; ({ const Value t300755[] = {Value(0.4), Value(((num(h4_122725) * 0.34) + 0.5)), Value(function(w23167, "", 1, {}, 2)), Value((-0.8))}; invoke(t300754, NM(638), SITE(203106), t300755, uint32_t(4)); }); });
(void)({ const Value t300756[] = {p_122723, Value(1.72), Value(2.1), Value((num(h4_122725) * 0.34)), made(SHAPE(1195), {Value(1.0)})}; call(G.rail2_6635, undefined, t300756, uint32_t(5)); });
}
}
return undefined;
}
// function 192063
Value w23221(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122901 = c[0]; 
(void)({ const Value t301167 = p2_122901; ({ const Value t301168[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.02)}), listed({Value(0.2), Value(0.024)})}), TX(1867), Value(0.014)}; invoke(t301167, NM(496), SITE(203308), t301168, uint32_t(3)); }); });
(void)({ const Value t301169 = p2_122901; ({ const Value t301170[] = {Value(0.0), Value(0.0), Value(0.022), TX(5025), G.INK22_6622, Value(0.002)}; invoke(t301169, NM(171), SITE(203309), t301170, uint32_t(6)); }); });
(void)f6786(p2_122901, TX(4985), Value(0.29), Value(0.06), Value(0.39), 0.95, ({ Obj* t301171 = object(2); copyInto(t301171, get(G.CUFF_6675, NM(2233), SITE(203310))); t301171->put(NM(370), Value((-1.0))); Value{t301171}; }));
return undefined;
}
// sweet 192134
Value w23237(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122947 = c[0]; 
return ({ const Value t301269[] = {Value(0.8), Value(0.0), Value(function(w23238, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(240.0), Value(230.0), Value(210.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4709), Value((-4.0)), Value(0.5)})}), Value(function(w23239, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301269, uint32_t(4)); });
}
// function 192556
Value w23308(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_123162 = c.fn->held_()[0];  const Value t301870 = listOf(c[0]); Value w_123163 = element(t301870, 0.0); Value t_123164 = element(t301870, 1.0); 
return glue({TX(2862), (truthy(w_123163) ? glue({TX(14165), ({ const Value t301871[] = {({ const Value t301872[] = {w_123163}; call(G.NAME3_6690, undefined, t301872, uint32_t(1)); })}; call(h4_123162, undefined, t301871, uint32_t(1)); }), TX(18652)}) : TX(2)), ({ const Value t301873[] = {t_123164}; call(h4_123162, undefined, t301873, uint32_t(1)); }), TX(2804)});
}
// function 192634
Value w23318(const Call& c) { (void)c;   const Value h4_123177 = c.fn->held_()[0];  Value c2_123180 = c[0]; 
return glue({TX(18662), get(c2_123180, NM(152), SITE(203988)), TX(14238), (truthy(get(c2_123180, NM(442), SITE(203989))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t301996[] = {get(c2_123180, NM(2184), SITE(203990))}; call(h4_123177, undefined, t301996, uint32_t(1)); }), TX(2964), ({ const Value t301997[] = {({ const Value t301998 = get(c2_123180, NM(442), SITE(203991)); truthy(t301998) ? t301998 : get(c2_123180, NM(717), SITE(203992)); })}; call(h4_123177, undefined, t301997, uint32_t(1)); }), TX(14231)});
}
// course 192737
Value w23336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123212 = c[0]; 
Value q2_123213 = ({ const Value t302102 = get(self, NM(833), SITE(204087)); ({ const Value t302103[] = {id_123212}; invoke(t302102, NM(75), SITE(204088), t302103, uint32_t(1)); }); });
if (!truthy(q2_123213)) {
{
Value course2_123214 = ({ const Value t302104[] = {id_123212}; call(G.courseOf_5326, undefined, t302104, uint32_t(1)); }); Value t_123215 = f5517(course2_123214, MISSING);
(void)({ const Value t302105 = get(self, NM(833), SITE(204089)); ({ const Value t302106[] = {id_123212, (q2_123213 = ({ Obj* t302107 = object(4); t302107->put(NM(1831), course2_123214); t302107->put(NM(1565), ({ const Value t302108[] = {course2_123214, get(course2_123214, NM(515), SITE(204090))}; construct(G.Track2_5656, t302108, uint32_t(2)); })); copyInto(t302107, t_123215); t302107->put(NM(2090), ({ const Value t302109[] = {f5522(course2_123214, MISSING)}; call(G.ways_5500, undefined, t302109, uint32_t(1)); })); Value{t302107}; }))}; invoke(t302105, NM(76), SITE(204091), t302106, uint32_t(2)); }); });
}
}
return q2_123213;
}
// sky2 192853
Value w23373(const Call& c) { Globals& G = *now_; (void)c;     Value p_123335 = c[0]; Value w_123336 = c[1]; Value h4_123337 = c[2]; Value o_123338 = c[3]; 
Value H7_123339 = ({ const Value t302445 = ({ Value t302444 = G.SKY4_6732; element(t302444, get(o_123338, NM(633), SITE(204445))); }); truthy(t302445) ? t302445 : element(G.SKY4_6732, 2.0); });
(void)({ Arr* t302446 = array(4); t302446->push(p_123335); t302446->push(w_123336); t302446->push(h4_123337); spread(t302446, H7_123339); const Value t302446r = call(G.night10_6586, undefined, t302446->a, uint32_t(t302446->n)); keep(t302446); t302446r; });
if (equal(get(o_123338, NM(633), SITE(204446)), Value(6.0))) {
(void)({ const Value t302447[] = {p_123335, w_123336, h4_123337, Value(2.2), Value(26.0)}; call(G.stars2_6716, undefined, t302447, uint32_t(5)); });
} else {
{
(void)({ const Value t302448[] = {p_123335, Value((num(w_123336) * 0.2)), Value((num(h4_123337) * 0.84)), Value(1.3), Value(0.55)}; call(G.cloud2_6715, undefined, t302448, uint32_t(5)); });
(void)({ const Value t302449[] = {p_123335, Value((num(w_123336) * 0.74)), Value((num(h4_123337) * 0.74)), Value(1.0), Value(0.4)}; call(G.cloud2_6715, undefined, t302449, uint32_t(5)); });
}
}
return undefined;
}
// live 193174
Value w23429(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123571 = c.fn->held_()[0]; const double W9_123576 = num(c.fn->held_()[1]); const double X_123577 = num(c.fn->held_()[2]); const double gap3_123575 = num(c.fn->held_()[3]);  Value p_123579 = c[0]; Value t_123580 = c[1]; 
if (truthy(get(({ Value t302912 = G.LAND3_6743; element(t302912, get(q2_123571, NM(104), SITE(204626))); }), NM(244), SITE(204627)))) {
(void)({ const Value t302913[] = {p_123579, Value(W9_123576), t_123580, Value(0.0)}; call(G.sitters_6752, undefined, t302913, uint32_t(4)); });
}
Value far8_123581 = listed({element(get(q2_123571, NM(2211), SITE(204628)), 0.0), element(get(q2_123571, NM(2211), SITE(204629)), 2.0)}); Value near14_123582 = listed({get(q2_123571, NM(1077), SITE(204630)), element(get(q2_123571, NM(2211), SITE(204631)), 1.0)});
(void)({ const Value t302914 = far8_123581; ({ const Value t302915[] = {Value(function(w23431, "", 2, {p_123579, Value(X_123577), Value(gap3_123575), t_123580}, 2))}; invoke(t302914, NM(21), SITE(204632), t302915, uint32_t(1)); }); });
(void)({ const Value t302916 = near14_123582; ({ const Value t302917[] = {Value(function(w23433, "", 2, {p_123579, Value(X_123577), Value(gap3_123575), t_123580}, 2))}; invoke(t302916, NM(21), SITE(204633), t302917, uint32_t(1)); }); });
Value u_123584 = ({ const Value t302918[] = {t_123580, Value(4.6), Value(5.4)}; call(G.st5_6524, undefined, t302918, uint32_t(3)); });
(void)({ const Value t302919[] = {p_123579, Value((W9_123576 - 1.0)), q2_123571, made(SHAPE(3104), {t_123580, Value((-1.0)), TX(509), made(SHAPE(1704), {Value((-0.02)), listed({({ const Value t302920[] = {Value(0.12), Value(0.2), u_123584}; call(G.mix39_6707, undefined, t302920, uint32_t(3)); }), ({ const Value t302921[] = {Value((-0.4)), Value(0.46), u_123584}; call(G.mix39_6707, undefined, t302921, uint32_t(3)); })}), listed({Value((-0.05)), Value((-0.5))})})})}; call(G.host3_6754, undefined, t302919, uint32_t(4)); });
if ((less(u_123584, Value(0.0), 1) || less(t_123580, Value(0.01), 0))) {
(void)({ const Value t302922 = p_123579; ({ const Value t302923[] = {u_123584, Value(function(w23434, "", 1, {Value(W9_123576), q2_123571, t_123580}, 2))}; invoke(t302922, NM(1200), SITE(204634), t302923, uint32_t(2)); }); });
}
return undefined;
}
// back 193278
Value w23451(const Call& c) { Globals& G = *now_; (void)c;     Value p_123638 = c[0]; 
(void)({ const Value t303022[] = {p_123638, Value(0.7), Value(0.02)}; call(G.cone5_6748, undefined, t303022, uint32_t(3)); });
return undefined;
}
// function 193643
Value w23523(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_123792 = c[0]; 
return ({ const Value t303477 = self; ({ const Value t303478[] = {e_123792}; invoke(t303477, NM(4495), SITE(204959), t303478, uint32_t(1)); }); });
}
// open 193653
Value w23526(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_6035, NM(1642), SITE(204971)))) {
{
(void)({ const Value t303502 = get(G.Runs_6035, NM(1642), SITE(204972)); set(self, NM(1642), t303502, SITE(204973)); t303502; });
(void)({ const Value t303503 = TX(2); set(G.Runs_6035, NM(1642), t303503, SITE(204974)); t303503; });
}
}
(void)({ const Value t303506 = ({ const Value t303504 = get(get(self, NM(3876), SITE(204975)), NM(1645), SITE(204976)); ({ const Value t303505[] = {TX(5101), null}; invoke(t303504, NM(75), SITE(204977), t303505, uint32_t(2)); }); }); set(self, NM(103), t303506, SITE(204978)); t303506; });
if (truthy(({ const Value t303508 = get(self, NM(103), SITE(204979)); !truthy(t303508) ? t303508 : Value(({ Value t303507 = get(get(self, NM(103), SITE(204980)), NM(296), SITE(204981)); !equal(t303507, Value(G.VERSION_5749)); })); }))) {
(void)({ const Value t303509 = f5967(get(self, NM(103), SITE(204982))); set(self, NM(103), t303509, SITE(204983)); t303509; });
}
if (truthy(get(self, NM(103), SITE(204984)))) {
(void)f5961(get(self, NM(103), SITE(204985)));
}
(void)({ const Value t303510 = self; invoke(t303510, NM(1120), SITE(204986), nullptr, uint32_t(0)); });
(void)({ const Value t303511 = listed({TX(3167)}); set(self, NM(81), t303511, SITE(204987)); t303511; });
if (equal(({ Value t303513; t303513 = ({ const Value t303515 = ({ const Value t303514 = get(self, NM(103), SITE(204988)); if (t303514.none()) goto L303512; get(t303514, NM(2255), SITE(204989)); }); if (t303515.none()) goto L303512; get(t303515, NM(83), SITE(204990)); }); L303512: t303513; }), TX(3298))) {
(void)({ const Value t303516 = self; invoke(t303516, NM(4497), SITE(204991), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t303518; t303518 = ({ const Value t303520 = ({ const Value t303519 = get(self, NM(103), SITE(204992)); if (t303519.none()) goto L303517; get(t303519, NM(2255), SITE(204993)); }); if (t303520.none()) goto L303517; get(t303520, NM(176), SITE(204994)); }); L303517: t303518; }))) {
{
(void)eraseName(get(get(self, NM(103), SITE(204995)), NM(2255), SITE(204996)), NM(176));
(void)({ const Value t303522 = ({ Value t303521 = get(self, NM(103), SITE(204997)); f5917(t303521, made(SHAPE(3253), {null, Value(0.0)})); }); set(self, NM(103), t303522, SITE(204998)); t303522; });
(void)({ const Value t303523 = self; invoke(t303523, NM(35), SITE(204999), nullptr, uint32_t(0)); });
(void)({ const Value t303524 = TX(18907); set(self, NM(1642), t303524, SITE(205000)); t303524; });
}
}
}
(void)({ const Value t303525 = null; set(self, NM(527), t303525, SITE(205001)); t303525; });
(void)({ const Value t303526 = self; invoke(t303526, NM(2349), SITE(205002), nullptr, uint32_t(0)); });
(void)({ const Value t303527 = get(self, NM(4493), SITE(205003)); invoke(t303527, NM(1149), SITE(205004), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(103), SITE(205005)))) {
(void)({ const Value t303528 = self; invoke(t303528, NM(2111), SITE(205006), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(744), SITE(205007)), NM(220), SITE(205008)))) {
(void)({ const Value t303529 = get(self, NM(744), SITE(205009)); invoke(t303529, NM(1064), SITE(205010), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2251), SITE(205011)), NM(220), SITE(205012)))) {
(void)({ const Value t303530 = get(self, NM(2251), SITE(205013)); invoke(t303530, NM(1064), SITE(205014), nullptr, uint32_t(0)); });
}
(void)({ const Value t303531 = self; invoke(t303531, NM(451), SITE(205015), nullptr, uint32_t(0)); });
return undefined;
}
// box 194074
Value w23597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_123938 = c[0]; Value t304207 = c[1]; if (t304207.undef()) t304207 = get(g_123938, NM(2183), SITE(205809)); Value rows6_123939 = t304207; 
if (equal(get(g_123938, NM(83), SITE(205810)), TX(3224))) {
return ({ const Value t304208 = self; ({ const Value t304209[] = {g_123938}; invoke(t304208, NM(1687), SITE(205811), t304209, uint32_t(1)); }); });
}
return glue({TX(18958), (truthy(get(g_123938, NM(1459), SITE(205812))) ? TX(18959) : TX(2)), TX(5098), (truthy(get(g_123938, NM(107), SITE(205814))) ? glue({TX(18960), ({ const Value t304210[] = {get(g_123938, NM(107), SITE(205813))}; call(G.h3_6769, undefined, t304210, uint32_t(1)); }), TX(18961)}) : TX(2)), (truthy(get(g_123938, NM(39), SITE(205816))) ? glue({TX(2862), ({ const Value t304211[] = {get(g_123938, NM(39), SITE(205815))}; call(G.h3_6769, undefined, t304211, uint32_t(1)); }), TX(2804)}) : TX(2)), ({ const Value t304214 = ({ const Value t304212 = rows6_123939; ({ const Value t304213[] = {Value(function(w23598, "", 1, {self}, 2))}; invoke(t304212, NM(16), SITE(205817), t304213, uint32_t(1)); }); }); ({ const Value t304215[] = {TX(2)}; invoke(t304214, NM(17), SITE(205818), t304215, uint32_t(1)); }); }), TX(2849)});
}
// box11 194218
Value w23664(const Call& c) { (void)c;   const Value on14_124090 = c.fn->held_()[0];  Value x_124094 = c[0]; const Value t304711 = listOf(c[1]); Value y_124095 = element(t304711, 0.0); Value hh_124096 = element(t304711, 1.0); Value id_124097 = c[2]; Value t_124098 = c[3]; 
return glue({TX(3000), x_124094, TX(2988), y_124095, TX(19083), hh_124096, TX(19084), (truthy(({ const Value t304719 = on14_124090; ({ const Value t304720[] = {id_124097}; invoke(t304719, NM(443), SITE(206296), t304720, uint32_t(1)); }); })) ? TX(2613) : (truthy(({ const Value t304718 = ({ const Value t304714 = ({ const Value t304712 = on14_124090; ({ const Value t304713[] = {TX(2687)}; invoke(t304712, NM(443), SITE(206294), t304713, uint32_t(1)); }); }); !truthy(t304714) ? t304714 : Value(equal(id_124097, TX(74))); }); truthy(t304718) ? t304718 : ({ const Value t304717 = ({ const Value t304715 = on14_124090; ({ const Value t304716[] = {TX(6148)}; invoke(t304715, NM(443), SITE(206295), t304716, uint32_t(1)); }); }); !truthy(t304717) ? t304717 : Value(equal(id_124097, TX(2585))); }); })) ? TX(3561) : TX(2))), TX(3002), (truthy(t_124098) ? glue({TX(19085), add(x_124094, Value(15.0)), TX(2988), add(add(y_124095, Value((num(hh_124096) / 2.0))), Value(3.0)), TX(5155), (truthy(({ const Value t304721 = on14_124090; ({ const Value t304722[] = {id_124097}; invoke(t304721, NM(443), SITE(206297), t304722, uint32_t(1)); }); })) ? TX(2613) : TX(2)), TX(5098), t_124098, TX(19086)}) : TX(2))});
}
// function 194258
Value w23692(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_124147 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_124151 = c[0]; 
return glue({(truthy(({ const bool t304865 = ({ Value t304864 = get(l_124151, NM(8), SITE(206476)); !equal(t304864, y_124147->v); }); !t304865 ? Value(t304865) : (y_124147->v = get(l_124151, NM(8), SITE(206477))); })) ? glue({TX(19128), get(l_124151, NM(8), SITE(206475)), TX(2849)}) : TX(2)), TX(19129), get(l_124151, NM(152), SITE(206478)), TX(19130), get(l_124151, NM(4), SITE(206479)), TX(19131), ({ const Value t304866[] = {get(l_124151, NM(174), SITE(206480))}; call(G.h3_6769, undefined, t304866, uint32_t(1)); }), ({ const Value t304870 = ({ const Value t304868 = ({ const Value t304867[] = {get(get(self, NM(3876), SITE(206481)), NM(1645), SITE(206482)), get(self, NM(103), SITE(206483)), l_124151}; call(G.kept16_6436, undefined, t304867, uint32_t(3)); }); ({ const Value t304869[] = {Value(function(w23693, "", 1, {self}, 2))}; invoke(t304868, NM(16), SITE(206484), t304869, uint32_t(1)); }); }); ({ const Value t304871[] = {TX(2)}; invoke(t304870, NM(17), SITE(206485), t304871, uint32_t(1)); }); }), TX(18680)});
}
// function 194402
Value w23740(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124237 = c[0]; 
return ({ Value t305216 = G.cars5_6788; element(t305216, get(c2_124237, NM(532), SITE(206788))); });
}
// function 194524
Value w23749(const Call& c) { (void)c;      
return Value(1.0);
}
// keyUp 195799
Value w23875(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6957)) {
{
(void)({ const Value t306195[] = {G.keyT_6957}; call(global(NM(1335), SITE(207739)), undefined, t306195, uint32_t(1)); });
(void)(G.keyT_6957 = Value(0.0));
if (equal(G.keyIs_6958, TX(3027))) {
if (truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t306196[] = {Value(true)}; call(G.crank7_6971, undefined, t306196, uint32_t(1)); });
 } else { (void)({ const Value t306197[] = {Value(false)}; call(G.power_6963, undefined, t306197, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6958, TX(3561))) {
(void)({ const Value t306198[] = {TX(19272), TX(2), Value(1500.0)}; call(G.say4_8514, undefined, t306198, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t306199 = G.cranking_6970; !truthy(t306199) ? t306199 : Value(!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t306200[] = {Value(false)}; call(G.crank7_6971, undefined, t306200, uint32_t(1)); });
if (((equal(G.keyIs_6958, TX(3027)) && ({ double t306203 = ({ Value t306202 = ({ const Value t306201 = global(NM(218), SITE(207740)); invoke(t306201, NM(219), SITE(207741), nullptr, uint32_t(0)); }); (num(t306202) - num(G.keyAt_6959)); }); (t306203 < G.TAP2_6956); })) && !less(get(get(G.host4_6791, NM(219), SITE(207742)), NM(2543), SITE(207743)), Value(0.0), 1))) {
(void)({ const Value t306204[] = {Value(false)}; call(G.power_6963, undefined, t306204, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6958 = TX(2));
return undefined;
}
// sky 196638
Value w24079(const Call& c) { Globals& G = *now_; (void)c;      
for (Walk t307298(G.SKYPAGE_7106); t307298.next();) { Value k_124691 = t307298.now();
(void)({ const Value t307299 = G.tour_7129; ({ const Value t307300[] = {k_124691, element(G.TOUR_5588, k_124691)}; invoke(t307299, NM(691), SITE(208709), t307300, uint32_t(2)); }); });
}
(void)({ const Value t307301 = G.tour_7129; invoke(t307301, NM(137), SITE(208710), nullptr, uint32_t(0)); });
return undefined;
}
// function 196652
Value w24096(const Call& c) { Globals& G = *now_; (void)c;     Value k_124701 = c[0]; 
return Value(({ Value t307362 = element(get(G.S43_6810, NM(233), SITE(208782)), k_124701); equal(t307362, element(G.SPEED2_323, k_124701)); }));
}
// function 197068
Value w24136(const Call& c) { Globals& G = *now_; (void)c;     Value e_124752 = c[0]; 
if (truthy(get(get(get(e_124752, NM(3895), SITE(209131)), NM(105), SITE(209132)), NM(2589), SITE(209133)))) {
(void)({ const Value t307799[] = {get(get(get(e_124752, NM(3895), SITE(209134)), NM(105), SITE(209135)), NM(2589), SITE(209136))}; call(G.toTab_7124, undefined, t307799, uint32_t(1)); });
}
return undefined;
}
// function 197824
Value w24294(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6810, NM(545), SITE(209613)), TX(2387)) ? call(G.nextTab_7125, undefined, nullptr, uint32_t(0)) : call(G.cycWipe_6946, undefined, nullptr, uint32_t(0)));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f76, "loads.js:51 ROUND2"},
{(const void*)f199, "bones.js:66 bodyMesh"},
{(const void*)f235, "carpipes.js:43 line10"},
{(const void*)w260, "carart.js:1394 function"},
{(const void*)w361, "carart.js:1650 function"},
{(const void*)f368, "sides.js:9 sides"},
{(const void*)w445, "germanykit.js:32 shine"},
{(const void*)w479, "waterface.js:38 function"},
{(const void*)f549, "alpsview.js:115 crest3"},
{(const void*)w570, "window.js:20 function"},
{(const void*)w673, "road.js:157 function"},
{(const void*)w679, "road.js:161 function"},
{(const void*)w689, "road.js:169 function"},
{(const void*)w691, "road.js:172 function"},
{(const void*)f721, "road.js:48 code"},
{(const void*)w768, "road.js:219 function"},
{(const void*)w907, "roadcars.js:153 function"},
{(const void*)w968, "figure.js:156 function"},
{(const void*)w1253, "roadstop.js:34 function"},
{(const void*)w1399, "stationlocal.js:81 function"},
{(const void*)g1424, "stationlocal.js:99 function"}, {(const void*)w1424, "stationlocal.js:99 function"},
{(const void*)w1462, "stationlocal.js:125 function"},
{(const void*)g1538, "stationwild.js:8 police"}, {(const void*)w1538, "stationwild.js:8 police"},
{(const void*)w1620, "stationwild.js:47 function"},
{(const void*)w1648, "stationwild.js:56 function"},
{(const void*)g1697, "stationrest.js:45 function"}, {(const void*)w1697, "stationrest.js:45 function"},
{(const void*)g1843, "stationmoon.js:16 function"}, {(const void*)w1843, "stationmoon.js:16 function"},
{(const void*)w1982, "cloudpaint.js:117 anvil"},
{(const void*)w2123, "groundwork.js:22 function"},
{(const void*)w2340, "roadview.js:420 function"},
{(const void*)f2347, "roadview.js:441 hem"},
{(const void*)f2475, "roadview.js:665 blinkOn"}, {(const void*)w2475, "roadview.js:665 blinkOn"},
{(const void*)f2591, "roadview.js:194 PY"}, {(const void*)w2591, "roadview.js:194 PY"},
{(const void*)f2625, "roadview.js:220 go4"},
{(const void*)f2628, "roadview.js:223 seaRaw"},
{(const void*)w2803, "nevadaview.js:116 function"},
{(const void*)w2865, "nevadaland.js:66 function"},
{(const void*)f2875, "nevadaland.js:89 dim15"},
{(const void*)w2882, "nevadaland.js:107 function"},
{(const void*)w2897, "nevadaland.js:130 function"},
{(const void*)w2904, "nevadaland.js:145 function"},
{(const void*)w2926, "nevadaland.js:180 function"},
{(const void*)f2987, "rider.js:4 leg3"},
{(const void*)f3068, "stalls.js:41 basket2"},
{(const void*)w3087, "africamarket.js:67 function"},
{(const void*)w3109, "asiaview.js:116 function"},
{(const void*)w3222, "asiaplaces.js:133 function"},
{(const void*)f3239, "africaplaces.js:46 f3"},
{(const void*)f3253, "africaplaces.js:84 medinahouse"}, {(const void*)w3253, "africaplaces.js:84 medinahouse"},
{(const void*)w3267, "africaplaces.js:108 function"},
{(const void*)f3299, "floridaview.js:105 pools"},
{(const void*)f3318, "floridaview.js:315 deco"},
{(const void*)f3340, "floridaplaces.js:50 ring7"},
{(const void*)w3495, "mooncity.js:108 function"},
{(const void*)w3509, "mooncity.js:113 function"},
{(const void*)w3519, "mooncity.js:118 function"},
{(const void*)w3529, "mooncity.js:129 function"},
{(const void*)f3545, "mooncity.js:147 rockAt"},
{(const void*)f3608, "mooncity.js:231 one11"},
{(const void*)f3727, "dreamview.js:43 el2"},
{(const void*)f3743, "dreamview.js:97 dishOn"},
{(const void*)f3847, "japantokyo.js:118 pencil_"}, {(const void*)w3847, "japantokyo.js:118 pencil_"},
{(const void*)w3903, "japantokyo.js:193 function"},
{(const void*)w4165, "earth.js:77 function"},
{(const void*)w4206, "earth.js:102 function"},
{(const void*)w4230, "gorge.js:24 function"},
{(const void*)w4248, "gorge.js:72 blocks3"},
{(const void*)w4274, "stand.js:29 function"},
{(const void*)w4304, "sown.js:48 function"},
{(const void*)w4332, "craters.js:12 function"},
{(const void*)w4352, "roofs.js:106 function"},
{(const void*)f4418, "borewall.js:49 M7"},
{(const void*)f4421, "borewall.js:55 free4"},
{(const void*)f4463, "sites.js:317 line10"},
{(const void*)w4531, "canyon.js:28 function"},
{(const void*)w4607, "form3.js:89 function"},
{(const void*)f4678, "form3.js:136 back6"},
{(const void*)w4695, "form3.js:172 function"},
{(const void*)w4696, "form3.js:173 function"},
{(const void*)w4798, "storypeople.js:13 function"},
{(const void*)f4849, "meet.js:68 pole3"},
{(const void*)f4920, "gate.js:47 floodOf"},
{(const void*)f4922, "lines.js:6 relit"},
{(const void*)w5079, "solid.js:21 inside"},
{(const void*)f5117, "solid.js:59 put7"}, {(const void*)w5117, "solid.js:59 put7"},
{(const void*)f5219, "solid.js:134 back6"}, {(const void*)w5219, "solid.js:134 back6"},
{(const void*)w5305, "moonview.js:39 function"},
{(const void*)f5331, "rear.js:53 up6"},
{(const void*)w5384, "crash.js:137 function"},
{(const void*)f5398, "order.js:10 fun"}, {(const void*)w5398, "order.js:10 fun"},
{(const void*)f5506, "board.js:79 at19"},
{(const void*)w5542, "heat.js:28 function"},
{(const void*)f5606, "builder.js:14 open11"},
{(const void*)f5820, "career.js:377 slow5"},
{(const void*)f5833, "career.js:419 weekStart"},
{(const void*)w5841, "career.js:426 function"},
{(const void*)w5949, "career.js:879 function"},
{(const void*)w6029, "shopyard.js:19 function"},
{(const void*)w6061, "shoprudy.js:37 function"},
{(const void*)w6241, "shopdrive.js:36 function"},
{(const void*)w6285, "shophome.js:52 function"},
{(const void*)w6374, "shopshed.js:130 function"},
{(const void*)w6383, "shopshed.js:138 function"},
{(const void*)w6410, "shopshed.js:186 function"},
{(const void*)w6443, "shopshed.js:224 at"},
{(const void*)f6474, "shopshed.js:258 x"},
{(const void*)w6504, "shopshed.js:280 function"},
{(const void*)f6594, "shopacts.js:63 engineOut"}, {(const void*)w6594, "shopacts.js:63 engineOut"},
{(const void*)w6630, "shopacts.js:131 at"},
{(const void*)f6685, "shopdeal.js:63 round13"},
{(const void*)w6699, "shopdeal.js:91 function"},
{(const void*)w6765, "shopfilm.js:51 function"},
{(const void*)f6858, "main.js:230 spray2"},
{(const void*)w6980, "draw.js:45 fingerTime"},
{(const void*)w7072, "draw.js:252 worry"},
{(const void*)f7162, "dials2.js:10 kmOf"},
{(const void*)w7212, "dials2.js:127 back"},
{(const void*)w7283, "dials2.js:316 function"},
{(const void*)w7385, "dials.js:77 disc"},
{(const void*)w7435, "dials.js:144 over"},
{(const void*)w7496, "dials.js:282 back"},
{(const void*)w7607, "dials.js:446 function"},
{(const void*)w7680, "clocks.js:19 v"},
{(const void*)w7835, "report.js:37 function"},
{(const void*)w7946, "shelter.js:16 function"},
{(const void*)w8009, "loads.js:25 bars"},
{(const void*)w8084, "traffic.js:13 pan"},
{(const void*)w8170, "traffic.js:215 first"},
{(const void*)w8178, "traffic.js:227 back"},
{(const void*)w8196, "traffic.js:259 back"},
{(const void*)w8269, "traffic.js:374 nose"},
{(const void*)w8340, "traffic.js:504 first"},
{(const void*)w8377, "traffic.js:575 first"},
{(const void*)w8447, "traffic.js:667 nose"},
{(const void*)w8503, "eight.js:388 rear"},
{(const void*)w8550, "bodylight.js:5 soft2"},
{(const void*)w8551, "bodylight.js:6 run"},
{(const void*)w8570, "bones.js:22 SHAFT"},
{(const void*)w8748, "young.js:221 rear"},
{(const void*)w8750, "young.js:261 bonnet"},
{(const void*)w8778, "young.js:530 bonnet"},
{(const void*)f8785, "young.js:597 w"},
{(const void*)w8981, "icons.js:509 draw"},
{(const void*)w8999, "tells.js:5 oil"},
{(const void*)w9006, "cars3.js:7 wood"},
{(const void*)f9043, "cars3.js:292 strip6"},
{(const void*)w9072, "cars2.js:122 dash"},
{(const void*)w9096, "cars2.js:336 rear"},
{(const void*)w9184, "hoods.js:80 draw"},
{(const void*)w9201, "hoods.js:98 draw"},
{(const void*)f9515, "germanyview.js:93 at19"},
{(const void*)w9539, "germanchurches.js:23 function"},
{(const void*)w9547, "germanchurches.js:40 function"},
{(const void*)w9567, "germanydom.js:21 stone"},
{(const void*)w9676, "pumproofs.js:39 function"},
{(const void*)w9680, "pumproofs.js:40 function"},
{(const void*)f9770, "alpsview.js:37 at19"},
{(const void*)w9916, "germanysights.js:88 tvskyline"},
{(const void*)w9980, "germanyland.js:25 function"},
{(const void*)w9986, "germanyland.js:36 avenue"},
{(const void*)w10058, "germanyregions.js:7 summer"},
{(const void*)w10168, "bends.js:8 feelOf"},
{(const void*)f10226, "roadside.js:55 x"},
{(const void*)w10232, "roadside.js:60 rail"},
{(const void*)w10235, "roadside.js:66 up"},
{(const void*)w10314, "townside.js:36 grass"},
{(const void*)w10335, "townside.js:64 function"},
{(const void*)w10407, "roadfine.js:58 manned"},
{(const void*)w10470, "roadhorn.js:65 horn"},
{(const void*)w10602, "roadclose.js:93 function"},
{(const void*)w10607, "roadknown.js:9 function"},
{(const void*)w10622, "roadsolid.js:55 room"},
{(const void*)w10645, "roadroom.js:40 function"},
{(const void*)w10766, "roadpast.js:83 back"},
{(const void*)w10870, "roadage.js:42 times"},
{(const void*)w11107, "figure.js:131 weld"},
{(const void*)w11192, "stationroom.js:22 function"},
{(const void*)w11278, "roadstop.js:92 function"},
{(const void*)w11293, "roadstop.js:123 others"},
{(const void*)g11360, "stationlocal.js:24 function"}, {(const void*)w11360, "stationlocal.js:24 function"},
{(const void*)g11497, "stationplays.js:128 function"}, {(const void*)w11497, "stationplays.js:128 function"},
{(const void*)g11501, "stationplays.js:132 function"}, {(const void*)w11501, "stationplays.js:132 function"},
{(const void*)w11510, "stationlife.js:17 clamp8"},
{(const void*)w11530, "stationlife.js:61 flap"},
{(const void*)w11651, "stationlife.js:210 function"},
{(const void*)w11809, "shopwrecks.js:1 hung"},
{(const void*)w11875, "shopthings.js:1 torquecase"},
{(const void*)w11887, "cloudpaint.js:18 read3"},
{(const void*)w11914, "cloudpaint.js:150 kh"},
{(const void*)w11922, "cloudpaint.js:172 con"},
{(const void*)w12103, "wild.js:98 snowman"},
{(const void*)w12120, "wild.js:139 hitch"},
{(const void*)w12150, "weatherview.js:63 held"},
{(const void*)w12171, "weatherview.js:95 puddles"},
{(const void*)w12224, "shopthings.js:37 car"},
{(const void*)w12272, "shopthings.js:116 jacket"},
{(const void*)w12276, "shopthings.js:118 function"},
{(const void*)w12334, "shopwrecks.js:78 function"},
{(const void*)f12381, "cropforms.js:11 r4"},
{(const void*)f12403, "roaddust.js:37 due2"},
{(const void*)w12420, "roaddust.js:81 soil"},
{(const void*)w12611, "alpssights.js:74 engadinvillage"},
{(const void*)f12665, "alpsvillage.js:50 h4"},
{(const void*)w12794, "alpslittles.js:45 wrestling"},
{(const void*)w12864, "nevadaview.js:15 box"},
{(const void*)f12882, "nevadaview.js:34 pad3"},
{(const void*)w12964, "nevadaview.js:262 function"},
{(const void*)w13094, "nevadaland.js:181 placed4"},
{(const void*)w13333, "nevadalittles.js:44 lowjets"},
{(const void*)w13373, "nevadalittles.js:99 golfcart"},
{(const void*)f13473, "nevadacity.js:51 c0"},
{(const void*)w13493, "nevadacity.js:82 oldtower"},
{(const void*)w13703, "africalittles.js:83 function"},
{(const void*)w13857, "africamarket.js:12 function"},
{(const void*)w13935, "asiaview.js:20 neonText2"},
{(const void*)w14095, "asiaview.js:399 lookout"},
{(const void*)w14134, "asiaplaces.js:25 knolls"},
{(const void*)w14225, "asiaplaces.js:245 foodcarts"},
{(const void*)w14281, "africaplaces.js:144 viewstalls"},
{(const void*)w14497, "asiabazaar.js:81 function"},
{(const void*)w14530, "asia.js:54 species"},
{(const void*)w14713, "floridaview.js:274 panther"},
{(const void*)w14854, "floridaplaces.js:218 function"},
{(const void*)w14876, "floridaplaces.js:238 function"},
{(const void*)w15008, "florida.js:89 function"},
{(const void*)w15044, "moonlock.js:37 reach5"},
{(const void*)f15089, "moonstamp.js:50 r4"},
{(const void*)w15185, "moontown.js:87 catch"},
{(const void*)w15215, "moontown.js:135 function"},
{(const void*)w15220, "mooncity.js:6 span3"},
{(const void*)w15326, "moonlockview.js:60 function"},
{(const void*)w15335, "moonlockview.js:118 PY"},
{(const void*)w15345, "moonlockview.js:123 paint"},
{(const void*)w15364, "moonsights.js:24 crash"},
{(const void*)w15430, "dreamview.js:95 matOf"},
{(const void*)w15448, "dreamview.js:118 bigdig"},
{(const void*)w15508, "japankit.js:15 sakura"},
{(const void*)w15538, "japankit.js:50 plate5"},
{(const void*)w15588, "japankit.js:121 function"},
{(const void*)w15589, "japankit.js:121 function"},
{(const void*)w15637, "japantokyo.js:158 cornershrineOr"},
{(const void*)w15686, "japanplaces.js:29 greenhouses"},
{(const void*)w15737, "japanplaces.js:74 function"},
{(const void*)w15763, "japanroad.js:10 deckAt2"},
{(const void*)w15796, "japanlittles.js:54 busstop"},
{(const void*)w16125, "shuto.js:4 function"},
{(const void*)w16154, "roofs.js:64 swept"},
{(const void*)f16214, "rails.js:30 quad2"},
{(const void*)w16247, "portal.js:10 over19"},
{(const void*)w16266, "sites.js:25 slope"},
{(const void*)w16316, "sites.js:94 crop"},
{(const void*)w16344, "sites.js:137 odds"},
{(const void*)f16347, "sites.js:137 blk"},
{(const void*)w16408, "sites.js:232 function"},
{(const void*)w16414, "sites.js:254 function"},
{(const void*)w16466, "close.js:7 constructor"},
{(const void*)f16580, "moon.js:94 y"},
{(const void*)w16683, "moon.js:158 function"},
{(const void*)w16691, "moon.js:161 tram"},
{(const void*)w16771, "moon.js:240 function"},
{(const void*)w16829, "meet.js:1 TREE"},
{(const void*)w16848, "lineup.js:5 ease7"},
{(const void*)w16860, "loose.js:4 mix10"},
{(const void*)f16865, "loose.js:23 h4"},
{(const void*)w16872, "loose.js:42 puff"},
{(const void*)w16921, "wetland.js:6 function"},
{(const void*)w16969, "scene.js:86 rises"},
{(const void*)w16976, "scene.js:103 calm_"},
{(const void*)w17034, "scene.js:192 line10"},
{(const void*)f17060, "scene.js:210 cut3"},
{(const void*)w17089, "scene.js:232 function"},
{(const void*)w17137, "scene.js:283 function"},
{(const void*)w17206, "scene.js:366 work"},
{(const void*)w17327, "pen.js:22 constructor"},
{(const void*)w17338, "pen.js:30 function"},
{(const void*)w17421, "out.js:54 function"},
{(const void*)w17656, "others.js:55 r"},
{(const void*)w17730, "view.js:26 spot"},
{(const void*)w17734, "view.js:32 wire"},
{(const void*)w17743, "view.js:58 function"},
{(const void*)w17817, "view.js:177 function"},
{(const void*)w17870, "cab.js:65 draw"},
{(const void*)w17898, "glass.js:52 far"},
{(const void*)w17906, "glass.js:84 function"},
{(const void*)w17923, "fork.js:3 clamp19"},
{(const void*)w18010, "scene.js:272 options"},
{(const void*)w18313, "garage.js:23 dyno"},
{(const void*)w18339, "garage.js:61 function"},
{(const void*)w18606, "crowd.js:195 chatter"},
{(const void*)w18629, "crowd.js:240 function"},
{(const void*)w18635, "crowd.js:245 function"},
{(const void*)w18657, "crowd.js:278 function"},
{(const void*)w18759, "surroundlife.js:94 function"},
{(const void*)w18880, "surroundlife.js:209 function"},
{(const void*)w18928, "surround.js:61 function"},
{(const void*)w18954, "surround.js:89 function"},
{(const void*)w18985, "surround.js:121 function"},
{(const void*)w19016, "surround.js:154 function"},
{(const void*)w19166, "station.js:117 tune"},
{(const void*)w19172, "station.js:127 function"},
{(const void*)w19186, "station.js:144 start"},
{(const void*)g19217, "station.js:205 bedOn"}, {(const void*)w19217, "station.js:205 bedOn"},
{(const void*)w19255, "radio.js:38 function"},
{(const void*)w19300, "announcer.js:64 function"},
{(const void*)w19328, "announcer.js:85 has"},
{(const void*)w19456, "venue.js:27 wander"},
{(const void*)w19463, "venue.js:39 mood"},
{(const void*)w19510, "venue.js:108 function"},
{(const void*)f19521, "venue.js:121 PY"}, {(const void*)w19521, "venue.js:121 PY"},
{(const void*)f19541, "venue.js:151 tone3"}, {(const void*)w19541, "venue.js:151 tone3"},
{(const void*)w19561, "venue.js:166 function"},
{(const void*)w19583, "board.js:22 right2"},
{(const void*)w19694, "reins.js:16 free"},
{(const void*)w19698, "reins.js:25 function"},
{(const void*)w19756, "roadfeel.js:9 step"},
{(const void*)w19828, "tour.js:153 guide"},
{(const void*)w19972, "hello.js:44 on14"},
{(const void*)w20005, "pad.js:19 function"},
{(const void*)w20125, "heat.js:94 reckon"},
{(const void*)w20221, "story.js:164 none"},
{(const void*)w20278, "story.js:270 act"},
{(const void*)w20290, "story.js:285 tease"},
{(const void*)w20328, "story.js:350 none"},
{(const void*)w20358, "story.js:403 act"},
{(const void*)w20430, "roadwords.js:31 ok"},
{(const void*)w20455, "career.js:79 carName"},
{(const void*)w20484, "career.js:172 cap3"},
{(const void*)w20687, "career.js:504 ok"},
{(const void*)w20722, "career.js:558 function"},
{(const void*)w20740, "career.js:572 check"},
{(const void*)w20870, "career.js:926 function"},
{(const void*)w20889, "career.js:970 function"},
{(const void*)w20939, "career.js:1015 function"},
{(const void*)w21030, "career.js:1073 annul"},
{(const void*)w21106, "careerrun.js:128 function"},
{(const void*)w21130, "shoprudy.js:61 function"},
{(const void*)w21192, "shopcar.js:40 function"},
{(const void*)w21267, "shopollie.js:1 plan"},
{(const void*)w21446, "shophome.js:1 DIM"},
{(const void*)w21474, "shopdrive.js:1 PLACES"},
{(const void*)w21491, "shopdrive.js:25 key5"},
{(const void*)w21654, "shophome.js:146 function"},
{(const void*)w21747, "shopshed.js:109 at"},
{(const void*)w21815, "shopacts.js:169 function"},
{(const void*)w21840, "shoplife.js:20 function"},
{(const void*)w21869, "shoplife.js:28 at"},
{(const void*)w21888, "shoplife.js:34 at"},
{(const void*)w21923, "shoplife.js:45 function"},
{(const void*)w22022, "shopsound.js:41 function"},
{(const void*)w22031, "shopsound.js:58 function"},
{(const void*)w22067, "shop.js:50 line"},
{(const void*)w22280, "shopfilm.js:28 sounds"},
{(const void*)w22346, "firstplaces.js:77 live"},
{(const void*)w22478, "firstevening.js:161 lay"},
{(const void*)w22593, "lastweek.js:24 constructor"},
{(const void*)w22751, "weekcard.js:135 live"},
{(const void*)f22756, "weekcard.js:138 car3"},
{(const void*)w22814, "weekcard.js:178 back"},
{(const void*)w22878, "storyart.js:26 rail2"},
{(const void*)w22952, "storyart.js:92 fridge"},
{(const void*)w23097, "storyart.js:167 function"},
{(const void*)w23166, "storyart.js:196 function"},
{(const void*)w23221, "storyart.js:214 function"},
{(const void*)w23237, "storyart.js:220 sweet"},
{(const void*)w23308, "storyview.js:40 function"},
{(const void*)w23318, "storyview.js:59 function"},
{(const void*)w23336, "roadpages.js:22 course"},
{(const void*)w23373, "roadcards.js:22 sky2"},
{(const void*)w23429, "roadcards.js:69 live"},
{(const void*)w23451, "roadcards.js:82 back"},
{(const void*)w23523, "careerview.js:72 function"},
{(const void*)w23526, "careerview.js:76 open"},
{(const void*)w23597, "careerview.js:168 box"},
{(const void*)w23664, "careerview.js:241 box11"},
{(const void*)w23692, "careerview.js:264 function"},
{(const void*)w23740, "main.js:21 function"},
{(const void*)w23749, "main.js:43 function"},
{(const void*)w23875, "main.js:297 keyUp"},
{(const void*)w24079, "main.js:471 sky"},
{(const void*)w24096, "main.js:474 function"},
{(const void*)w24136, "main.js:522 function"},
{(const void*)w24294, "main.js:636 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
