#include "game.hpp"
// next 19416
Value f174() { Globals& G = *now_; 
Value q2_9779 = ({ const Value t2310 = G.queue_618; invoke(t2310, NM(224), SITE(1076), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2313 = q2_9779; !truthy(t2313) ? t2313 : Value(!truthy(({ const Value t2311 = G.kept3_617; ({ const Value t2312[] = {get(q2_9779, NM(221), SITE(1077))}; invoke(t2311, NM(84), SITE(1078), t2312, uint32_t(1)); }); }))); }))) {
(void)({ const Value t2314 = q2_9779; ({ const Value t2315[] = {Value(true)}; invoke(t2314, NM(222), SITE(1079), t2315, uint32_t(1)); }); });
}
if (truthy(lengthOf(G.queue_618, SITE(1080)))) {
(void)({ const Value t2316[] = {G.next_7272, Value(60.0)}; call(global(NM(223), SITE(1081)), undefined, t2316, uint32_t(2)); });
} else {
(void)(G.busy_622 = false);
}
return undefined;
}
Value w174(const Call& c) { (void)c;  return Value(f174()); }
// ball4 19920
Value f211(Value R6_10134, Value m3_10135, Value E2_10136, Value A4_10137, Value col_10138, Value keep4_10139, Value o_10124, Value M7_10128, Value face7_10123, Value J4_10122, double ca_10126, double sa_10127) { 

{ double e_10147 = 0.0;
for (; ({ double t2904 = e_10147; (t2904 < (num(lengthOf(E2_10136, SITE(1373))) - 1.0)); }); (e_10147 = (e_10147 + 1.0))) {
{ double g_10148 = 0.0;
for (; ({ double t2906 = g_10148; less(Value(t2906), lengthOf(A4_10137, SITE(1374)), 0); }); (g_10148 = (g_10148 + 1.0))) {
{
double mid6_10149 = (num(({ Value t2908 = element(A4_10137, g_10148); add(t2908, ({ const Value t2907 = element(A4_10137, (g_10148 + 1.0)); !t2907.none() ? t2907 : Value(360.0); })); })) / 2.0); double h4_10150 = ((mid6_10149 > 180.0) ? (mid6_10149 - 360.0) : mid6_10149); double v_10151 = (num(({ Value t2909 = element(E2_10136, e_10147); add(t2909, element(E2_10136, (e_10147 + 1.0))); })) / 2.0);
if (truthy(({ const Value t2911 = keep4_10139; !truthy(t2911) ? t2911 : Value(!truthy(({ const Value t2910[] = {Value(h4_10150), Value(v_10151)}; call(keep4_10139, undefined, t2910, uint32_t(2)); }))); }))) {
continue;
}
Value p_10152 = ({ double t2912 = e_10147; f212(t2912, g_10148, E2_10136, A4_10137, o_10124, M7_10128, m3_10135, R6_10134, J4_10122, ca_10126, sa_10127); }); Value q2_10153 = ({ double t2913 = (e_10147 + 1.0); f212(t2913, g_10148, E2_10136, A4_10137, o_10124, M7_10128, m3_10135, R6_10134, J4_10122, ca_10126, sa_10127); }); Value r4_10154 = ({ double t2914 = (e_10147 + 1.0); f212(t2914, (g_10148 + 1.0), E2_10136, A4_10137, o_10124, M7_10128, m3_10135, R6_10134, J4_10122, ca_10126, sa_10127); }); Value s2_10155 = ({ double t2915 = e_10147; f212(t2915, (g_10148 + 1.0), E2_10136, A4_10137, o_10124, M7_10128, m3_10135, R6_10134, J4_10122, ca_10126, sa_10127); }); Value k_10156 = ({ const Value t2916[] = {Value(h4_10150), Value(v_10151)}; call(col_10138, undefined, t2916, uint32_t(2)); });
(void)({ const Value t2917[] = {element(p_10152, 0.0), element(q2_10153, 0.0), element(r4_10154, 0.0), element(p_10152, 1.0), element(q2_10153, 1.0), element(r4_10154, 1.0), k_10156}; call(face7_10123, undefined, t2917, uint32_t(7)); });
(void)({ const Value t2918[] = {element(p_10152, 0.0), element(r4_10154, 0.0), element(s2_10155, 0.0), element(p_10152, 1.0), element(r4_10154, 1.0), element(s2_10155, 1.0), k_10156}; call(face7_10123, undefined, t2918, uint32_t(7)); });
}
} }
} }
return undefined;
}
// shade2 20043
Value f220(Value c2_10172, Value glass3_10173, Value q2_10174, double a2_10175, double k_10176, Value eye5_10177) { Globals& G = *now_; if (missing(a2_10175)) a2_10175 = 1.0; if (missing(k_10176)) k_10176 = 1.0; if (missing(eye5_10177)) eye5_10177 = Value(0.0); 
(void)({ const Value t2932 = c2_10172; invoke(t2932, NM(35), SITE(1378), nullptr, uint32_t(0)); });
(void)({ const Value t2933 = c2_10172; ({ const Value t2934[] = {glass3_10173}; invoke(t2933, NM(121), SITE(1379), t2934, uint32_t(1)); }); });
if (!(k_10176 == 1.0)) {
(void)({ const Value t2935 = c2_10172; ({ const Value t2936[] = {Value(k_10176), Value(k_10176)}; invoke(t2935, NM(188), SITE(1380), t2936, uint32_t(2)); }); });
}
if (truthy(eye5_10177)) {
{
(void)({ const Value t2937 = c2_10172; ({ const Value t2938[] = {Value(0.0), Value((num(eye5_10177) * (1.0 - G.LIES_665)))}; invoke(t2937, NM(187), SITE(1381), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_10172; ({ const Value t2940[] = {Value(1.0), Value(G.LIES_665)}; invoke(t2939, NM(188), SITE(1382), t2940, uint32_t(2)); }); });
}
}
(void)({ const Value t2941 = TX(210); set(c2_10172, NM(27), t2941, SITE(1383)); t2941; });
if (!(a2_10175 == 1.0)) {
(void)({ const Value t2942 = c2_10172; const Value t2944 = get(t2942, NM(30), SITE(1384)); const double t2945 = (num(t2944) * a2_10175); set(t2942, NM(30), Value(t2945), SITE(1385)); t2945; });
}
(void)({ const Value t2946 = c2_10172; ({ const Value t2947[] = {get(q2_10174, NM(211), SITE(1386))}; invoke(t2946, NM(204), SITE(1387), t2947, uint32_t(1)); }); });
(void)({ const Value t2948 = TX(211); set(c2_10172, NM(27), t2948, SITE(1388)); t2948; });
(void)({ const Value t2949 = c2_10172; ({ const Value t2950[] = {get(q2_10174, NM(300), SITE(1389))}; invoke(t2949, NM(204), SITE(1390), t2950, uint32_t(1)); }); });
(void)({ const Value t2951 = c2_10172; invoke(t2951, NM(40), SITE(1391), nullptr, uint32_t(0)); });
return undefined;
}
// function 38907
Value w421(const Call& c) { Globals& G = *now_; (void)c;   const double seed2_11543 = num(c.fn->held_()[0]); Box* j_11545 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double k_11548 = num(c.fn->held_()[2]);  Value e_11549 = c[0]; 
return ({ const Value t6287[] = {add(Value(seed2_11543), e_11549), j_11545->v, Value(k_11548)}; call(G.hash_268, undefined, t6287, uint32_t(3)); });
}
// function 39567
Value w474(const Call& c) { (void)c; Value self = c.self;  Box* M7_11748 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11747 = c.fn->held_()[1]; const Value k_11875 = c.fn->held_()[2];   
(void)(M7_11748->v = null);
return ({ const Value t6705 = element(own9_11747, k_11875); ({ const Value t6706[] = {self, argumentsOf(c)}; invoke(t6705, NM(547), SITE(4192), t6706, uint32_t(2)); }); });
}
// function 40284
Value w523(const Call& c) { (void)c;   const Value sun_12294 = c.fn->held_()[0]; const Value lo_12295 = c.fn->held_()[1]; const Value hi_12296 = c.fn->held_()[2];  Value g_12297 = c[0]; 
return Value(((equal(element(g_12297, 5.0), sun_12294) && less(element(g_12297, 4.0), lo_12295, 1)) && less(element(g_12297, 4.0), hi_12296, 2)));
}
// hold 40293
Value f525(Value K2_12306, Value H7_12307, Value far8_12308, Value y02_12309, double keep4_12310, Value own9_12311, Value id_12312) { Globals& G = *now_; 
if ((keep4_12310 <= 0.04)) {
return undefined;
}
const Value t7459 = K2_12306; needObject(t7459); Value c2_12313 = get(t7459, NM(186), SITE(4661)); Value css12_12314 = get(t7459, NM(555), SITE(4662)); Value mixc18_12315 = get(t7459, NM(556), SITE(4663)); Value L5_12316 = get(t7459, NM(207), SITE(4664)); Value PY_12317 = get(t7459, NM(593), SITE(4665)); Value box11_12318 = get(t7459, NM(476), SITE(4666)); Value right2_12319 = get(t7459, NM(595), SITE(4667)); Value f3_12320 = get(t7459, NM(116), SITE(4668)); Value dz_12321 = get(t7459, NM(587), SITE(4669)); Value time_12322 = get(t7459, NM(502), SITE(4670)); Value land2_12323 = get(t7459, NM(104), SITE(4671)); Value rough_12324 = ({ const Value t7460[] = {K2_12306}; call(G.roughOf_1183, undefined, t7460, uint32_t(1)); });
for (Walk t7461(get(land2_12323, NM(610), SITE(4672))); t7461.next();) { Value R6_12325 = t7461.now();
{
if (((!truthy(R6_12325) || ({ Value t7462 = get(R6_12325, NM(493), SITE(4673)); less(t7462, Value((num(far8_12308) * 1.02)), 2); })) || less(get(R6_12325, NM(493), SITE(4674)), Value(16000.0), 1))) {
continue;
}
double base11_12326 = (2.0 * num(({ const Value t7463[] = {H7_12307, get(R6_12325, NM(493), SITE(4675))}; call(PY_12317, undefined, t7463, uint32_t(2)); }))); double grow3_12327 = (1.0 + (0.5 * num(rough_12324))); double shake_12328 = (num(rough_12324) * 1.6);
(void)({ const Value t7464 = c2_12313; invoke(t7464, NM(119), SITE(4676), nullptr, uint32_t(0)); });
(void)({ const Value t7465 = c2_12313; ({ const Value t7466[] = {Value((num(get(box11_12318, NM(7), SITE(4677))) - 4.0)), Value((num(y02_12309) - 2.0))}; invoke(t7465, NM(326), SITE(4678), t7466, uint32_t(2)); }); });
{ double i_12329 = 0.0;
for (; ({ double t7468 = i_12329; less(Value(t7468), get(R6_12325, NM(529), SITE(4679)), 0); }); (i_12329 = (i_12329 + 1.0))) {
{
Value x_12330 = ({ Value t7470 = get(R6_12325, NM(321), SITE(4680)); add(t7470, Value(({ double t7469 = i_12329; (t7469 * num(get(R6_12325, NM(611), SITE(4681)))); }))); }); double y_12331 = ({ double t7473 = (base11_12326 - num(({ Value t7471 = get(R6_12325, NM(560), SITE(4682)); element(t7471, i_12329); }))); (t7473 + (truthy(get(R6_12325, NM(574), SITE(4685))) ? ({ double t7472 = (num(get(R6_12325, NM(574), SITE(4683))) * num(f3_12320)); (t7472 / num(add(get(R6_12325, NM(493), SITE(4684)), dz_12321))); }) : 0.0)); });
(void)({ const Value t7474 = c2_12313; ({ const Value t7475[] = {x_12330, Value(({ double t7480 = (num(y02_12309) - 2.0); Jmax(t7480, num(({ Value t7479 = add(y02_12309, Value(((y_12331 - num(y02_12309)) * grow3_12327))); add(t7479, Value((truthy(shake_12328) ? (shake_12328 * num(({ const Value t7476[] = {id_12312, Value(3111.0), Value(({ double t7478 = (num(({ Value t7477 = get(R6_12325, NM(612), SITE(4686)); add(t7477, Value(i_12329)); })) * 1.7); (t7478 + (num(time_12322) * 0.8)); }))}; call(G.noise_269, undefined, t7476, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t7474, NM(276), SITE(4687), t7475, uint32_t(2)); }); });
}
} }
(void)({ const Value t7481 = c2_12313; ({ const Value t7482[] = {add(right2_12319, Value(4.0)), Value((num(y02_12309) - 2.0))}; invoke(t7481, NM(276), SITE(4688), t7482, uint32_t(2)); }); });
(void)({ const Value t7483 = c2_12313; invoke(t7483, NM(277), SITE(4689), nullptr, uint32_t(0)); });
(void)({ const Value t7487 = ({ const Value t7484[] = {({ const Value t7485[] = {get(R6_12325, NM(178), SITE(4690)), ({ const Value t7486[] = {get(L5_12316, NM(104), SITE(4691)), own9_12311, get(L5_12316, NM(576), SITE(4692))}; call(mixc18_12315, undefined, t7486, uint32_t(3)); }), Value(0.3)}; call(mixc18_12315, undefined, t7485, uint32_t(3)); }), Value(keep4_12310)}; call(css12_12314, undefined, t7484, uint32_t(2)); }); set(c2_12313, NM(27), t7487, SITE(4693)); t7487; });
(void)({ const Value t7488 = c2_12313; invoke(t7488, NM(204), SITE(4694), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// step5 49161
Value f811(Value s2_14060, Value t_14061, Value at19_13494, Box* find2_13474, Box* sky3_13489, Box* windAt_13492, Box* land2_13435, Box* self2_13500, Box* here3_13473, Box* seed2_13433, Box* of4_13488, Box* day0_13441, Box* journeys9_13443, Box* JOURNEYS_13437, Box* N8_13451, Box* chapters_13445, Box* build9_13469, Box* blend4_13478, Box* REG_13436, Box* EDGE8_13477) { if (missing(t_14061)) t_14061 = Value(12.0); 
Value a2_14062 = f739(s2_14060, t_14061, find2_13474, sky3_13489, windAt_13492, land2_13435, self2_13500, here3_13473, seed2_13433, of4_13488, day0_13441, journeys9_13443, JOURNEYS_13437, N8_13451, chapters_13445, build9_13469, blend4_13478, REG_13436, EDGE8_13477);
return listed({get(a2_14062, NM(674), SITE(6921)), get(a2_14062, NM(42), SITE(6922)), get(a2_14062, NM(490), SITE(6923)), ({ const Value t11008 = get(a2_14062, NM(767), SITE(6924)); !t11008.none() ? t11008 : get(a2_14062, NM(754), SITE(6925)); }), get(a2_14062, NM(578), SITE(6926))});
}
Value w811(const Call& c) { (void)c; const Value at19_13494 = c.fn->held_()[0]; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky3_13489 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_13492 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_13500 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of4_13488 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_13441 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_13478 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE8_13477 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f811(c[0], c[1], at19_13494, find2_13474, sky3_13489, windAt_13492, land2_13435, self2_13500, here3_13473, seed2_13433, of4_13488, day0_13441, journeys9_13443, JOURNEYS_13437, N8_13451, chapters_13445, build9_13469, blend4_13478, REG_13436, EDGE8_13477)); }
// upright2 49534
Value f837(Value o_14274, Value dt_14275) { 
(void)({ const Value t11285 = null; set(o_14274, NM(747), t11285, SITE(7133)); t11285; });
if ((!truthy(get(o_14274, NM(787), SITE(7134))) && !truthy(get(o_14274, NM(278), SITE(7135))))) {
{
(void)({ const double t11288 = ({ const double t11287 = ({ const double t11286 = 0.0; set(o_14274, NM(788), Value(t11286), SITE(7136)); t11286; }); set(o_14274, NM(278), Value(t11287), SITE(7137)); t11287; }); set(o_14274, NM(787), Value(t11288), SITE(7138)); t11288; });
return undefined;
}
}
Value g_14276 = made(SHAPE(129), {get(o_14274, NM(787), SITE(7139)), get(o_14274, NM(278), SITE(7140))});
(void)f840(g_14276, 0.0, dt_14275, MISSING);
if (((std::fabs(num(get(g_14276, NM(374), SITE(7141)))) < 0.001) && (std::fabs(num(get(g_14276, NM(278), SITE(7142)))) < 0.02))) {
(void)({ const double t11290 = ({ const double t11289 = 0.0; set(g_14276, NM(278), Value(t11289), SITE(7143)); t11289; }); set(g_14276, NM(374), Value(t11290), SITE(7144)); t11290; });
}
(void)({ const Value t11291 = get(g_14276, NM(374), SITE(7145)); set(o_14274, NM(787), t11291, SITE(7146)); t11291; });
(void)({ const Value t11293 = ({ const Value t11292 = get(g_14276, NM(278), SITE(7147)); set(o_14274, NM(788), t11292, SITE(7148)); t11292; }); set(o_14274, NM(278), t11293, SITE(7149)); t11293; });
return undefined;
}
// box11 50298
Value f869(Value x02_14573, Value x12_14574, double y02_14575, double y12_14576, Value col_14577, double A3_14578, Value al_14561, Value c2_14558, Value T6_14563) { if (missing(A3_14578)) A3_14578 = 1.0; 
(void)({ const double t12008 = (num(al_14561) * A3_14578); set(c2_14558, NM(30), Value(t12008), SITE(7733)); t12008; });
(void)({ const Value t12010 = ({ const Value t12009[] = {col_14577}; call(T6_14563, undefined, t12009, uint32_t(1)); }); set(c2_14558, NM(27), t12010, SITE(7734)); t12010; });
(void)({ const Value t12011 = c2_14558; ({ const Value t12012[] = {x02_14573, Value(y02_14575), Value((num(x12_14574) - num(x02_14573))), Value((y12_14576 - y02_14575))}; invoke(t12011, NM(46), SITE(7735), t12012, uint32_t(4)); }); });
return undefined;
}
// head2 57061
Value f961(Value K2_15301, Value o_15302, double R6_15303, Value skin4_15304, Value tint4_15305) { Globals& G = *now_; 
const Value t13588 = K2_15301; needObject(t13588); Value c2_15306 = get(t13588, NM(186), SITE(8861)); Value w_15307 = get(t13588, NM(4), SITE(8862)); Value line10_15308 = get(t13588, NM(49), SITE(8863)); Value disc2_15309 = get(t13588, NM(349), SITE(8864)); Value area6_15310 = get(t13588, NM(562), SITE(8865)); Value hair_15311 = ({ const Value t13590 = ({ const Value t13589 = get(o_15302, NM(169), SITE(8866)); truthy(t13589) ? t13589 : tint4_15305; }); ({ const Value t13591[] = {({ const Value t13592 = get(o_15302, NM(283), SITE(8867)); truthy(t13592) ? t13592 : TX(518); })}; call(t13590, undefined, t13591, uint32_t(1)); }); }); Value hc_15312 = ({ const Value t13593[] = {({ const Value t13594 = get(o_15302, NM(469), SITE(8868)); truthy(t13594) ? t13594 : TX(776); })}; call(tint4_15305, undefined, t13593, uint32_t(1)); });
if (truthy(get(o_15302, NM(282), SITE(8869)))) {
{
(void)({ const Value t13595 = hair_15311; set(c2_15306, NM(27), t13595, SITE(8870)); t13595; });
(void)({ const Value t13596 = c2_15306; invoke(t13596, NM(119), SITE(8871), nullptr, uint32_t(0)); });
(void)({ const Value t13597 = c2_15306; ({ const Value t13598[] = {Value(((-R6_15303) * 0.55)), Value(((-R6_15303) * 0.75)), Value((R6_15303 * 0.62)), Value((R6_15303 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13597, NM(324), SITE(8872), t13598, uint32_t(7)); }); });
(void)({ const Value t13599 = c2_15306; invoke(t13599, NM(204), SITE(8873), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15302, NM(394), SITE(8874)))) {
{
(void)({ const Value t13600 = hair_15311; set(c2_15306, NM(289), t13600, SITE(8875)); t13600; });
(void)({ const double t13601 = (R6_15303 * 0.5); set(c2_15306, NM(290), Value(t13601), SITE(8876)); t13601; });
(void)({ const Value t13602 = c2_15306; invoke(t13602, NM(119), SITE(8877), nullptr, uint32_t(0)); });
(void)({ const Value t13603 = c2_15306; ({ const Value t13604[] = {Value(((-R6_15303) * 0.8)), Value((R6_15303 * 0.3))}; invoke(t13603, NM(326), SITE(8878), t13604, uint32_t(2)); }); });
(void)({ const Value t13605 = c2_15306; ({ const Value t13606[] = {Value(((-R6_15303) * 1.9)), Value(0.0), Value(((-R6_15303) * 1.5)), Value(((-R6_15303) * 1.2))}; invoke(t13605, NM(327), SITE(8879), t13606, uint32_t(4)); }); });
(void)({ const Value t13607 = c2_15306; invoke(t13607, NM(291), SITE(8880), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15302, NM(514), SITE(8881)))) {
{
(void)({ const Value t13608 = hair_15311; set(c2_15306, NM(27), t13608, SITE(8882)); t13608; });
(void)({ const Value t13609 = c2_15306; invoke(t13609, NM(119), SITE(8883), nullptr, uint32_t(0)); });
(void)({ const Value t13610 = c2_15306; ({ const Value t13611[] = {Value(((-R6_15303) * 0.5)), Value(((-R6_15303) * 0.32)), Value((R6_15303 * 0.66)), Value((R6_15303 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13610, NM(324), SITE(8884), t13611, uint32_t(7)); }); });
(void)({ const Value t13612 = c2_15306; invoke(t13612, NM(204), SITE(8885), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15302, NM(515), SITE(8886)))) {
(void)({ const Value t13613[] = {Value(((-R6_15303) * 0.9)), Value((R6_15303 * 0.7)), Value((R6_15303 * 0.5)), hair_15311, Value(false)}; call(disc2_15309, undefined, t13613, uint32_t(5)); });
}
bool near15_15313 = less(w_15307, Value((1.0 / G.NEAR4_1860)), 0); bool open11_15314 = (((!truthy(get(o_15302, NM(896), SITE(8887))) && !truthy(get(o_15302, NM(897), SITE(8888)))) && !truthy(get(o_15302, NM(898), SITE(8889)))) && !truthy(get(o_15302, NM(899), SITE(8890))));
if ((near15_15313 && open11_15314)) {
{
(void)({ const Value t13614 = c2_15306; invoke(t13614, NM(119), SITE(8891), nullptr, uint32_t(0)); });
(void)({ const Value t13615 = c2_15306; ({ const Value t13616[] = {Value((R6_15303 * 0.9)), Value((R6_15303 * 0.12))}; invoke(t13615, NM(326), SITE(8892), t13616, uint32_t(2)); }); });
(void)({ const Value t13617 = c2_15306; ({ const Value t13618[] = {Value((R6_15303 * 1.12)), Value(((-R6_15303) * 0.1)), Value((R6_15303 * 1.17)), Value(((-R6_15303) * 0.24))}; invoke(t13617, NM(327), SITE(8893), t13618, uint32_t(4)); }); });
(void)({ const Value t13619 = c2_15306; ({ const Value t13620[] = {Value((R6_15303 * 1.1)), Value(((-R6_15303) * 0.36)), Value((R6_15303 * 0.9)), Value(((-R6_15303) * 0.34))}; invoke(t13619, NM(327), SITE(8894), t13620, uint32_t(4)); }); });
(void)({ const Value t13621 = skin4_15304; set(c2_15306, NM(27), t13621, SITE(8895)); t13621; });
(void)({ const Value t13622 = c2_15306; invoke(t13622, NM(204), SITE(8896), nullptr, uint32_t(0)); });
(void)({ const Value t13623 = line10_15308; set(c2_15306, NM(289), t13623, SITE(8897)); t13623; });
(void)({ const double t13624 = (0.8 * num(w_15307)); set(c2_15306, NM(290), Value(t13624), SITE(8898)); t13624; });
(void)({ const Value t13625 = c2_15306; invoke(t13625, NM(291), SITE(8899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13626[] = {Value(0.0), Value(0.0), Value(R6_15303), skin4_15304}; call(disc2_15309, undefined, t13626, uint32_t(4)); });
if ((near15_15313 && open11_15314)) {
{
(void)({ const Value t13627 = c2_15306; invoke(t13627, NM(119), SITE(8900), nullptr, uint32_t(0)); });
(void)({ const Value t13628 = c2_15306; ({ const Value t13629[] = {Value((R6_15303 * 0.92)), Value((R6_15303 * 0.02))}; invoke(t13628, NM(326), SITE(8901), t13629, uint32_t(2)); }); });
(void)({ const Value t13630 = c2_15306; ({ const Value t13631[] = {Value((R6_15303 * 0.92)), Value(((-R6_15303) * 0.3))}; invoke(t13630, NM(276), SITE(8902), t13631, uint32_t(2)); }); });
(void)({ const Value t13632 = skin4_15304; set(c2_15306, NM(289), t13632, SITE(8903)); t13632; });
(void)({ const double t13633 = (R6_15303 * 0.16); set(c2_15306, NM(290), Value(t13633), SITE(8904)); t13633; });
(void)({ const Value t13634 = c2_15306; invoke(t13634, NM(291), SITE(8905), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15302, NM(900), SITE(8906)))) {
{
(void)({ const Value t13635 = hair_15311; set(c2_15306, NM(27), t13635, SITE(8907)); t13635; });
(void)({ const Value t13636 = c2_15306; invoke(t13636, NM(119), SITE(8908), nullptr, uint32_t(0)); });
(void)({ const Value t13637 = c2_15306; ({ const Value t13638[] = {Value((-0.01)), Value(0.01), Value((R6_15303 * 1.07)), Value(0.35), ({ Value t13642 = G.PI3_1847; add(t13642, Value((truthy(({ const Value t13641 = ({ const Value t13640 = ({ const Value t13639 = get(o_15302, NM(282), SITE(8909)); truthy(t13639) ? t13639 : get(o_15302, NM(515), SITE(8910)); }); truthy(t13640) ? t13640 : get(o_15302, NM(394), SITE(8911)); }); truthy(t13641) ? t13641 : get(o_15302, NM(514), SITE(8912)); })) ? 0.75 : 0.55))); })}; invoke(t13637, NM(275), SITE(8913), t13638, uint32_t(5)); }); });
(void)({ const Value t13643 = c2_15306; invoke(t13643, NM(204), SITE(8914), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t13644 = hair_15311; set(c2_15306, NM(289), t13644, SITE(8915)); t13644; });
(void)({ const double t13645 = (R6_15303 * 0.3); set(c2_15306, NM(290), Value(t13645), SITE(8916)); t13645; });
(void)({ const Value t13646 = c2_15306; invoke(t13646, NM(119), SITE(8917), nullptr, uint32_t(0)); });
(void)({ const Value t13647 = c2_15306; ({ const Value t13648[] = {Value(0.0), Value(0.0), Value((R6_15303 * 0.92)), Value((num(G.PI3_1847) * 0.8)), Value((num(G.PI3_1847) * 1.2))}; invoke(t13647, NM(275), SITE(8918), t13648, uint32_t(5)); }); });
(void)({ const Value t13649 = c2_15306; invoke(t13649, NM(291), SITE(8919), nullptr, uint32_t(0)); });
}
}
if ((near15_15313 && open11_15314)) {
{
double y_15316 = (truthy(get(o_15302, NM(297), SITE(8920))) ? (-0.13) : 0.06); Value dark5_15317 = TX(784); bool shut3_15318 = (Jmod(num(add(get(K2_15301, NM(502), SITE(8921)), Value((R6_15303 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_15302, NM(282), SITE(8922))) && !truthy(get(o_15302, NM(514), SITE(8923)))) && !equal(get(o_15302, NM(297), SITE(8924)), Value(8.0)))) {
{
(void)({ const Value t13650 = c2_15306; invoke(t13650, NM(119), SITE(8925), nullptr, uint32_t(0)); });
(void)({ const Value t13651 = c2_15306; ({ const Value t13652[] = {Value(((-R6_15303) * 0.1)), Value(((-R6_15303) * 0.2)), Value((R6_15303 * 0.14)), Value((R6_15303 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU16_1841)}; invoke(t13651, NM(324), SITE(8926), t13652, uint32_t(7)); }); });
(void)({ const Value t13653 = skin4_15304; set(c2_15306, NM(27), t13653, SITE(8927)); t13653; });
(void)({ const Value t13654 = c2_15306; invoke(t13654, NM(204), SITE(8928), nullptr, uint32_t(0)); });
(void)({ const Value t13655 = line10_15308; set(c2_15306, NM(289), t13655, SITE(8929)); t13655; });
(void)({ const double t13656 = (0.8 * num(w_15307)); set(c2_15306, NM(290), Value(t13656), SITE(8930)); t13656; });
(void)({ const Value t13657 = c2_15306; invoke(t13657, NM(291), SITE(8931), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15302, NM(286), SITE(8932)))) {
{
if (!shut3_15318) {
{
(void)({ const Value t13658 = c2_15306; invoke(t13658, NM(119), SITE(8933), nullptr, uint32_t(0)); });
(void)({ const Value t13659 = c2_15306; ({ const Value t13660[] = {Value((R6_15303 * 0.64)), Value((R6_15303 * y_15316)), Value((R6_15303 * 0.13)), Value((R6_15303 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13659, NM(324), SITE(8934), t13660, uint32_t(7)); }); });
(void)({ const Value t13662 = ({ const Value t13661[] = {TX(785)}; call(tint4_15305, undefined, t13661, uint32_t(1)); }); set(c2_15306, NM(27), t13662, SITE(8935)); t13662; });
(void)({ const Value t13663 = c2_15306; invoke(t13663, NM(204), SITE(8936), nullptr, uint32_t(0)); });
(void)({ const Value t13664 = c2_15306; invoke(t13664, NM(119), SITE(8937), nullptr, uint32_t(0)); });
(void)({ const Value t13665 = c2_15306; ({ const Value t13666[] = {Value((R6_15303 * 0.69)), Value((R6_15303 * y_15316)), Value((R6_15303 * 0.07)), Value(0.0), Value(G.TAU16_1841)}; invoke(t13665, NM(275), SITE(8938), t13666, uint32_t(5)); }); });
(void)({ const Value t13667 = TX(786); set(c2_15306, NM(27), t13667, SITE(8939)); t13667; });
(void)({ const Value t13668 = c2_15306; invoke(t13668, NM(204), SITE(8940), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13669 = c2_15306; invoke(t13669, NM(119), SITE(8941), nullptr, uint32_t(0)); });
(void)({ const Value t13670 = c2_15306; ({ const Value t13671[] = {Value((R6_15303 * 0.5)), Value((R6_15303 * (y_15316 + (shut3_15318 ? 0.0 : 0.09))))}; invoke(t13670, NM(326), SITE(8942), t13671, uint32_t(2)); }); });
(void)({ const Value t13672 = c2_15306; ({ const Value t13673[] = {Value((R6_15303 * 0.64)), Value((R6_15303 * (y_15316 + (shut3_15318 ? (-0.03) : 0.13)))), Value((R6_15303 * 0.8)), Value((R6_15303 * (y_15316 + (shut3_15318 ? 0.0 : 0.06))))}; invoke(t13672, NM(327), SITE(8943), t13673, uint32_t(4)); }); });
(void)({ const Value t13674 = dark5_15317; set(c2_15306, NM(289), t13674, SITE(8944)); t13674; });
(void)({ const double t13675 = (R6_15303 * 0.045); set(c2_15306, NM(290), Value(t13675), SITE(8945)); t13675; });
(void)({ const Value t13676 = c2_15306; invoke(t13676, NM(291), SITE(8946), nullptr, uint32_t(0)); });
(void)({ const Value t13677 = c2_15306; invoke(t13677, NM(119), SITE(8947), nullptr, uint32_t(0)); });
(void)({ const Value t13678 = c2_15306; ({ const Value t13679[] = {Value((R6_15303 * 0.46)), Value((R6_15303 * (y_15316 + 0.24)))}; invoke(t13678, NM(326), SITE(8948), t13679, uint32_t(2)); }); });
(void)({ const Value t13680 = c2_15306; ({ const Value t13681[] = {Value((R6_15303 * 0.64)), Value((R6_15303 * (y_15316 + 0.33))), Value((R6_15303 * 0.84)), Value((R6_15303 * (y_15316 + 0.24)))}; invoke(t13680, NM(327), SITE(8949), t13681, uint32_t(4)); }); });
(void)({ const Value t13682 = hair_15311; set(c2_15306, NM(289), t13682, SITE(8950)); t13682; });
(void)({ const double t13683 = (R6_15303 * 0.08); set(c2_15306, NM(290), Value(t13683), SITE(8951)); t13683; });
(void)({ const Value t13684 = c2_15306; invoke(t13684, NM(291), SITE(8952), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_15302, NM(506), SITE(8953)))) {
{
(void)({ const Value t13685 = c2_15306; invoke(t13685, NM(119), SITE(8954), nullptr, uint32_t(0)); });
(void)({ const Value t13686 = c2_15306; ({ const Value t13687[] = {Value((R6_15303 * 0.56)), Value(((-R6_15303) * 0.55))}; invoke(t13686, NM(326), SITE(8955), t13687, uint32_t(2)); }); });
(void)({ const Value t13688 = c2_15306; ({ const Value t13689[] = {Value((R6_15303 * 0.7)), Value(((-R6_15303) * 0.59)), Value((R6_15303 * 0.82)), Value(((-R6_15303) * 0.53))}; invoke(t13688, NM(327), SITE(8956), t13689, uint32_t(4)); }); });
(void)({ const Value t13690 = dark5_15317; set(c2_15306, NM(289), t13690, SITE(8957)); t13690; });
(void)({ const double t13691 = (R6_15303 * 0.055); set(c2_15306, NM(290), Value(t13691), SITE(8958)); t13691; });
(void)({ const Value t13692 = c2_15306; invoke(t13692, NM(291), SITE(8959), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_15302, NM(506), SITE(8960)))) {
{
(void)({ const Value t13693 = hair_15311; set(c2_15306, NM(27), t13693, SITE(8961)); t13693; });
(void)({ const Value t13694 = c2_15306; invoke(t13694, NM(119), SITE(8962), nullptr, uint32_t(0)); });
(void)({ const Value t13695 = c2_15306; ({ const Value t13696[] = {Value((R6_15303 * 0.1)), Value(((-R6_15303) * 0.1)), Value((R6_15303 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t13695, NM(275), SITE(8963), t13696, uint32_t(5)); }); });
(void)({ const Value t13697 = c2_15306; invoke(t13697, NM(204), SITE(8964), nullptr, uint32_t(0)); });
if (less(get(o_15302, NM(506), SITE(8965)), Value(1.0), 1)) {
(void)({ const Value t13698[] = {listed({listed({Value((R6_15303 * 0.9)), Value(((-R6_15303) * 0.4))}), listed({Value((R6_15303 * 0.5)), Value(((-R6_15303) * 2.4))}), listed({Value(((-R6_15303) * 0.1)), Value(((-R6_15303) * 0.9))})}), hair_15311, Value(false)}; call(area6_15310, undefined, t13698, uint32_t(3)); });
}
}
}
if (truthy(get(o_15302, NM(286), SITE(8966)))) {
{
(void)({ const Value t13699 = TX(787); set(c2_15306, NM(289), t13699, SITE(8967)); t13699; });
(void)({ const double t13700 = (R6_15303 * 0.34); set(c2_15306, NM(290), Value(t13700), SITE(8968)); t13700; });
(void)({ const Value t13701 = c2_15306; invoke(t13701, NM(119), SITE(8969), nullptr, uint32_t(0)); });
(void)({ const Value t13702 = c2_15306; ({ const Value t13703[] = {Value((R6_15303 * 0.25)), Value((R6_15303 * 0.18))}; invoke(t13702, NM(326), SITE(8970), t13703, uint32_t(2)); }); });
(void)({ const Value t13704 = c2_15306; ({ const Value t13705[] = {Value((R6_15303 * 0.95)), Value((R6_15303 * 0.18))}; invoke(t13704, NM(276), SITE(8971), t13705, uint32_t(2)); }); });
(void)({ const Value t13706 = c2_15306; invoke(t13706, NM(291), SITE(8972), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15302, NM(901), SITE(8973)))) {
{
(void)({ const Value t13707 = hair_15311; set(c2_15306, NM(289), t13707, SITE(8974)); t13707; });
(void)({ const double t13708 = (R6_15303 * 0.3); set(c2_15306, NM(290), Value(t13708), SITE(8975)); t13708; });
(void)({ const Value t13709 = c2_15306; invoke(t13709, NM(119), SITE(8976), nullptr, uint32_t(0)); });
(void)({ const Value t13710 = c2_15306; ({ const Value t13711[] = {Value((R6_15303 * 0.5)), Value(((-R6_15303) * 0.35))}; invoke(t13710, NM(326), SITE(8977), t13711, uint32_t(2)); }); });
(void)({ const Value t13712 = c2_15306; ({ const Value t13713[] = {Value((R6_15303 * 1.05)), Value(((-R6_15303) * 0.42))}; invoke(t13712, NM(276), SITE(8978), t13713, uint32_t(2)); }); });
(void)({ const Value t13714 = c2_15306; invoke(t13714, NM(291), SITE(8979), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15302, NM(897), SITE(8980)))) {
{
(void)({ const Value t13716 = ({ const Value t13715[] = {TX(788)}; call(tint4_15305, undefined, t13715, uint32_t(1)); }); set(c2_15306, NM(27), t13716, SITE(8981)); t13716; });
(void)({ const Value t13717 = line10_15308; set(c2_15306, NM(289), t13717, SITE(8982)); t13717; });
(void)({ const double t13718 = (0.7 * num(w_15307)); set(c2_15306, NM(290), Value(t13718), SITE(8983)); t13718; });
(void)({ const Value t13719 = c2_15306; invoke(t13719, NM(119), SITE(8984), nullptr, uint32_t(0)); });
(void)({ const Value t13720 = c2_15306; ({ const Value t13721[] = {Value(((-R6_15303) * 0.2)), Value((R6_15303 * 1.2))}; invoke(t13720, NM(326), SITE(8985), t13721, uint32_t(2)); }); });
(void)({ const Value t13722 = c2_15306; ({ const Value t13723[] = {Value((R6_15303 * 0.9)), Value((R6_15303 * 1.05))}; invoke(t13722, NM(276), SITE(8986), t13723, uint32_t(2)); }); });
(void)({ const Value t13724 = c2_15306; ({ const Value t13725[] = {Value((R6_15303 * 1.35)), Value(((-R6_15303) * 0.2))}; invoke(t13724, NM(276), SITE(8987), t13725, uint32_t(2)); }); });
(void)({ const Value t13726 = c2_15306; ({ const Value t13727[] = {Value((R6_15303 * 0.8)), Value(((-R6_15303) * 1.45))}; invoke(t13726, NM(276), SITE(8988), t13727, uint32_t(2)); }); });
(void)({ const Value t13728 = c2_15306; ({ const Value t13729[] = {Value(((-R6_15303) * 0.1)), Value(((-R6_15303) * 0.8))}; invoke(t13728, NM(276), SITE(8989), t13729, uint32_t(2)); }); });
(void)({ const Value t13730 = c2_15306; invoke(t13730, NM(277), SITE(8990), nullptr, uint32_t(0)); });
(void)({ const Value t13731 = c2_15306; invoke(t13731, NM(204), SITE(8991), nullptr, uint32_t(0)); });
(void)({ const Value t13732 = c2_15306; invoke(t13732, NM(291), SITE(8992), nullptr, uint32_t(0)); });
(void)({ const Value t13733 = TX(789); set(c2_15306, NM(27), t13733, SITE(8993)); t13733; });
(void)({ const Value t13734 = c2_15306; ({ const Value t13735[] = {Value((R6_15303 * 0.82)), Value((R6_15303 * 0.05)), Value((R6_15303 * 0.36)), Value((R6_15303 * 0.5))}; invoke(t13734, NM(46), SITE(8994), t13735, uint32_t(4)); }); });
}
}
if (truthy(get(o_15302, NM(899), SITE(8995)))) {
{
(void)({ const Value t13736[] = {listed({listed({Value((R6_15303 * 0.55)), Value((R6_15303 * 0.12))}), listed({Value((R6_15303 * 1.12)), Value(((-R6_15303) * 0.1))}), listed({Value((R6_15303 * 1.2)), Value(((-R6_15303) * 0.42))}), listed({Value((R6_15303 * 0.5)), Value(((-R6_15303) * 0.82))})}), ({ const Value t13737[] = {TX(790)}; call(tint4_15305, undefined, t13737, uint32_t(1)); })}; call(area6_15310, undefined, t13736, uint32_t(2)); });
(void)({ const Value t13739 = ({ const Value t13738[] = {TX(791)}; call(tint4_15305, undefined, t13738, uint32_t(1)); }); set(c2_15306, NM(289), t13739, SITE(8996)); t13739; });
(void)({ const double t13740 = (0.8 * num(w_15307)); set(c2_15306, NM(290), Value(t13740), SITE(8997)); t13740; });
(void)({ const Value t13741 = c2_15306; invoke(t13741, NM(119), SITE(8998), nullptr, uint32_t(0)); });
(void)({ const Value t13742 = c2_15306; ({ const Value t13743[] = {Value((R6_15303 * 0.5)), Value(((-R6_15303) * 0.3))}; invoke(t13742, NM(326), SITE(8999), t13743, uint32_t(2)); }); });
(void)({ const Value t13744 = c2_15306; ({ const Value t13745[] = {Value(((-R6_15303) * 0.85)), Value((R6_15303 * 0.1))}; invoke(t13744, NM(276), SITE(9000), t13745, uint32_t(2)); }); });
(void)({ const Value t13746 = c2_15306; invoke(t13746, NM(291), SITE(9001), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_15302, NM(898), SITE(9002)))) {
{
(void)({ const Value t13747[] = {listed({listed({Value((R6_15303 * 0.5)), Value((R6_15303 * 0.1))}), listed({Value((R6_15303 * 1.05)), Value((R6_15303 * 0.02))}), listed({Value((R6_15303 * 1.25)), Value(((-R6_15303) * 0.5))}), listed({Value((R6_15303 * 0.4)), Value(((-R6_15303) * 0.9))})}), ({ const Value t13748[] = {TX(792)}; call(tint4_15305, undefined, t13748, uint32_t(1)); })}; call(area6_15310, undefined, t13747, uint32_t(2)); });
(void)({ const Value t13749[] = {Value((R6_15303 * 0.72)), Value(((-R6_15303) * 0.5)), Value((R6_15303 * 0.36)), ({ const Value t13750[] = {TX(793)}; call(tint4_15305, undefined, t13750, uint32_t(1)); })}; call(disc2_15309, undefined, t13749, uint32_t(4)); });
(void)({ const Value t13751[] = {Value((R6_15303 * 0.72)), Value(((-R6_15303) * 0.5)), Value((R6_15303 * 0.17)), ({ const Value t13752[] = {TX(794)}; call(tint4_15305, undefined, t13752, uint32_t(1)); }), Value(false)}; call(disc2_15309, undefined, t13751, uint32_t(5)); });
}
}
if (truthy(get(o_15302, NM(896), SITE(9003)))) {
{
(void)({ const Value t13753 = TX(795); set(c2_15306, NM(27), t13753, SITE(9004)); t13753; });
(void)({ const Value t13754 = c2_15306; invoke(t13754, NM(119), SITE(9005), nullptr, uint32_t(0)); });
(void)({ const Value t13755 = c2_15306; ({ const Value t13756[] = {Value(0.0), Value(0.0), Value((R6_15303 * 1.1)), Value(0.0), Value(G.TAU16_1841)}; invoke(t13755, NM(275), SITE(9006), t13756, uint32_t(5)); }); });
(void)({ const Value t13757 = c2_15306; invoke(t13757, NM(204), SITE(9007), nullptr, uint32_t(0)); });
(void)({ const Value t13758 = skin4_15304; set(c2_15306, NM(27), t13758, SITE(9008)); t13758; });
(void)({ const Value t13759 = c2_15306; ({ const Value t13760[] = {Value((R6_15303 * 0.3)), Value((R6_15303 * 0.05)), Value((R6_15303 * 0.8)), Value((R6_15303 * 0.35))}; invoke(t13759, NM(46), SITE(9009), t13760, uint32_t(4)); }); });
}
}
if (truthy(get(o_15302, NM(902), SITE(9010)))) {
{
bool u_15319 = less(get(o_15302, NM(902), SITE(9011)), Value(1.0), 1);
(void)({ const Value t13761 = TX(796); set(c2_15306, NM(289), t13761, SITE(9012)); t13761; });
(void)({ const Value t13763 = ({ const Value t13762[] = {Value((R6_15303 * 0.22)), Value((1.1 * num(w_15307)))}; call(G.max3_1845, undefined, t13762, uint32_t(2)); }); set(c2_15306, NM(290), t13763, SITE(9013)); t13763; });
(void)({ const Value t13764 = c2_15306; invoke(t13764, NM(119), SITE(9014), nullptr, uint32_t(0)); });
if (u_15319) {
(void)({ const Value t13765 = c2_15306; ({ const Value t13766[] = {Value(0.0), Value(0.0), Value((R6_15303 * 1.14)), Value(0.25), Value((num(G.PI3_1847) * 0.97))}; invoke(t13765, NM(275), SITE(9015), t13766, uint32_t(5)); }); });
} else {
(void)({ const Value t13767 = c2_15306; ({ const Value t13768[] = {Value((R6_15303 * 0.05)), Value(((-R6_15303) * 1.35)), Value((R6_15303 * 0.75)), Value((num(G.PI3_1847) * 0.95)), Value((G.TAU16_1841 * 0.99))}; invoke(t13767, NM(275), SITE(9016), t13768, uint32_t(5)); }); });
}
(void)({ const Value t13769 = c2_15306; invoke(t13769, NM(291), SITE(9017), nullptr, uint32_t(0)); });
(void)({ const Value t13770[] = {Value((u_15319 ? ((-R6_15303) * 0.22) : ((-R6_15303) * 0.55))), Value((u_15319 ? ((-R6_15303) * 0.06) : ((-R6_15303) * 1.45))), Value((R6_15303 * 0.36)), TX(796)}; call(disc2_15309, undefined, t13770, uint32_t(4)); });
}
}
Value H7_15315 = get(o_15302, NM(297), SITE(9018));
if (!truthy(H7_15315)) {
return undefined;
}
(void)({ const Value t13771 = hc_15312; set(c2_15306, NM(27), t13771, SITE(9019)); t13771; });
(void)({ const Value t13772 = line10_15308; set(c2_15306, NM(289), t13772, SITE(9020)); t13772; });
(void)({ const double t13773 = (0.7 * num(w_15307)); set(c2_15306, NM(290), Value(t13773), SITE(9021)); t13773; });
(void)({ const Value t13774 = c2_15306; invoke(t13774, NM(119), SITE(9022), nullptr, uint32_t(0)); });
if ((equal(H7_15315, Value(5.0)) || equal(H7_15315, Value(9.0)))) {
{
double W9_15320 = (equal(H7_15315, Value(9.0)) ? 3.1 : 2.05); double T6_15321 = (equal(H7_15315, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t13775 = c2_15306; ({ const Value t13776[] = {Value(((-R6_15303) * W9_15320)), Value((R6_15303 * 0.75))}; invoke(t13775, NM(326), SITE(9023), t13776, uint32_t(2)); }); });
(void)({ const Value t13777 = c2_15306; ({ const Value t13778[] = {Value(((-R6_15303) * 1.2)), Value((R6_15303 * 0.35)), Value(0.0), Value((R6_15303 * 0.4))}; invoke(t13777, NM(327), SITE(9024), t13778, uint32_t(4)); }); });
(void)({ const Value t13779 = c2_15306; ({ const Value t13780[] = {Value((R6_15303 * 1.2)), Value((R6_15303 * 0.35)), Value((R6_15303 * W9_15320)), Value((R6_15303 * 0.75))}; invoke(t13779, NM(327), SITE(9025), t13780, uint32_t(4)); }); });
(void)({ const Value t13781 = c2_15306; ({ const Value t13782[] = {Value((R6_15303 * 1.2)), Value((R6_15303 * 0.7)), Value((R6_15303 * 0.8)), Value((R6_15303 * 0.75))}; invoke(t13781, NM(327), SITE(9026), t13782, uint32_t(4)); }); });
(void)({ const Value t13783 = c2_15306; ({ const Value t13784[] = {Value((R6_15303 * 0.55)), Value((R6_15303 * T6_15321))}; invoke(t13783, NM(276), SITE(9027), t13784, uint32_t(2)); }); });
(void)({ const Value t13785 = c2_15306; ({ const Value t13786[] = {Value(0.0), Value((R6_15303 * (T6_15321 - 0.25))), Value(((-R6_15303) * 0.55)), Value((R6_15303 * T6_15321))}; invoke(t13785, NM(327), SITE(9028), t13786, uint32_t(4)); }); });
(void)({ const Value t13787 = c2_15306; ({ const Value t13788[] = {Value(((-R6_15303) * 0.8)), Value((R6_15303 * 0.75))}; invoke(t13787, NM(276), SITE(9029), t13788, uint32_t(2)); }); });
(void)({ const Value t13789 = c2_15306; invoke(t13789, NM(277), SITE(9030), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15315, Value(6.0))) {
{
(void)({ const Value t13790 = c2_15306; ({ const Value t13791[] = {Value(((-R6_15303) * 2.0)), Value((R6_15303 * 0.2))}; invoke(t13790, NM(326), SITE(9031), t13791, uint32_t(2)); }); });
(void)({ const Value t13792 = c2_15306; ({ const Value t13793[] = {Value(0.0), Value((R6_15303 * 1.75))}; invoke(t13792, NM(276), SITE(9032), t13793, uint32_t(2)); }); });
(void)({ const Value t13794 = c2_15306; ({ const Value t13795[] = {Value((R6_15303 * 2.0)), Value((R6_15303 * 0.2))}; invoke(t13794, NM(276), SITE(9033), t13795, uint32_t(2)); }); });
(void)({ const Value t13796 = c2_15306; invoke(t13796, NM(277), SITE(9034), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15315, Value(7.0))) {
{
(void)({ const Value t13797 = c2_15306; ({ const Value t13798[] = {Value(0.0), Value((R6_15303 * 0.7)), Value((R6_15303 * 1.25)), Value((R6_15303 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU16_1841)}; invoke(t13797, NM(324), SITE(9035), t13798, uint32_t(7)); }); });
}
} else {
if (equal(H7_15315, Value(8.0))) {
{
(void)({ const Value t13799 = c2_15306; ({ const Value t13800[] = {Value((-0.01)), Value(0.01), Value((R6_15303 * 1.13)), Value(0.3), add(G.PI3_1847, Value(1.1))}; invoke(t13799, NM(275), SITE(9036), t13800, uint32_t(5)); }); });
(void)({ const Value t13801 = c2_15306; ({ const Value t13802[] = {Value(((-R6_15303) * 0.9)), Value(((-R6_15303) * 1.5))}; invoke(t13801, NM(276), SITE(9037), t13802, uint32_t(2)); }); });
(void)({ const Value t13803 = c2_15306; invoke(t13803, NM(277), SITE(9038), nullptr, uint32_t(0)); });
}
} else {
if (equal(H7_15315, Value(4.0))) {
{
(void)({ const Value t13804 = c2_15306; ({ const Value t13805[] = {Value(0.0), Value((R6_15303 * 0.1)), Value((R6_15303 * 1.25)), Value((-0.35)), add(G.PI3_1847, Value(0.3))}; invoke(t13804, NM(275), SITE(9039), t13805, uint32_t(5)); }); });
(void)({ const Value t13806 = c2_15306; invoke(t13806, NM(277), SITE(9040), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t13807 = c2_15306; ({ const Value t13808[] = {Value(0.0), Value(0.02), Value((R6_15303 * 1.08)), Value(0.0), G.PI3_1847}; invoke(t13807, NM(275), SITE(9041), t13808, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t13809 = c2_15306; invoke(t13809, NM(204), SITE(9042), nullptr, uint32_t(0)); });
if (equal(H7_15315, Value(2.0))) {
(void)({ const Value t13810 = c2_15306; ({ const Value t13811[] = {Value(((-R6_15303) * 1.8)), Value(0.02), Value((R6_15303 * 3.6)), Value(0.035)}; invoke(t13810, NM(46), SITE(9043), t13811, uint32_t(4)); }); });
}
if (equal(H7_15315, Value(1.0))) {
(void)({ const Value t13812 = c2_15306; ({ const Value t13813[] = {Value(0.0), Value(0.02), Value((R6_15303 * 1.8)), Value(0.03)}; invoke(t13812, NM(46), SITE(9044), t13813, uint32_t(4)); }); });
}
if (equal(H7_15315, Value(3.0))) {
{
(void)({ const Value t13814 = c2_15306; invoke(t13814, NM(119), SITE(9045), nullptr, uint32_t(0)); });
(void)({ const Value t13815 = c2_15306; ({ const Value t13816[] = {Value(0.0), Value((R6_15303 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU16_1841)}; invoke(t13815, NM(275), SITE(9046), t13816, uint32_t(5)); }); });
(void)({ const Value t13817 = c2_15306; invoke(t13817, NM(204), SITE(9047), nullptr, uint32_t(0)); });
}
}
if ((less(H7_15315, Value(3.0), 1) && less(w_15307, Value(0.12), 0))) {
(void)({ const Value t13818 = c2_15306; invoke(t13818, NM(291), SITE(9048), nullptr, uint32_t(0)); });
}
if ((near15_15313 && equal(H7_15315, Value(3.0)))) {
{
(void)({ const Value t13819 = c2_15306; invoke(t13819, NM(119), SITE(9049), nullptr, uint32_t(0)); });
(void)({ const Value t13820 = c2_15306; ({ const Value t13821[] = {Value(0.0), Value(0.02), Value((R6_15303 * 1.08)), Value(0.0), G.PI3_1847}; invoke(t13820, NM(275), SITE(9050), t13821, uint32_t(5)); }); });
(void)({ const Value t13822 = c2_15306; invoke(t13822, NM(277), SITE(9051), nullptr, uint32_t(0)); });
(void)({ const Value t13823 = c2_15306; invoke(t13823, NM(291), SITE(9052), nullptr, uint32_t(0)); });
(void)({ const Value t13824 = c2_15306; ({ const Value t13825[] = {Value(((-R6_15303) * 1.14)), Value(((-R6_15303) * 0.06)), Value((R6_15303 * 2.28)), Value((R6_15303 * 0.34))}; invoke(t13824, NM(46), SITE(9053), t13825, uint32_t(4)); }); });
(void)({ const Value t13826 = c2_15306; ({ const Value t13827[] = {Value(((-R6_15303) * 1.14)), Value(((-R6_15303) * 0.06)), Value((R6_15303 * 2.28)), Value((R6_15303 * 0.34))}; invoke(t13826, NM(637), SITE(9054), t13827, uint32_t(4)); }); });
}
}
return undefined;
}
// phone 57394
Value w984(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value tint4_15330 = c.fn->held_()[2]; const Value area6_15333 = c.fn->held_()[3];   
return ({ double t13970 = (num(x_15338) - 0.02); double t13971 = (num(y_15339) - 0.01); f963(Value(t13970), Value(t13971), 0.045, 0.1, ({ const Value t13969[] = {TX(818)}; call(tint4_15330, undefined, t13969, uint32_t(1)); }), undefined, area6_15333); });
}
// rag 57437
Value w996(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value o_15336 = c.fn->held_()[4];   
return ({ const Value t14011[] = {listed({listed({Value((num(x_15338) - 0.02)), add(y_15339, Value(0.06))}), listed({add(x_15338, Value(0.1)), add(y_15339, Value(0.04))}), listed({add(x_15338, Value(0.08)), Value((num(y_15339) - 0.1))}), listed({Value((num(x_15338) - 0.03)), Value((num(y_15339) - 0.08))})}), ({ const Value t14012[] = {({ const Value t14013 = get(o_15336, NM(512), SITE(9118)); truthy(t14013) ? t14013 : TX(830); })}; call(tint4_15330, undefined, t14012, uint32_t(1)); })}; call(area6_15333, undefined, t14011, uint32_t(2)); });
}
// umbrella 57453
Value w999(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value S44_15335 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value line10_15331 = c.fn->held_()[4]; const Value c2_15327 = c.fn->held_()[5]; const Value w_15328 = c.fn->held_()[6];   
return ({ Value t14033 = listed({listed({x_15338, Value((num(y_15339) - 0.06))}), listed({add(element(S44_15335, 0.0), Value(0.04)), add(element(S44_15335, 1.0), Value(0.8))})}); f964(t14033, 0.025, ({ const Value t14032[] = {TX(520)}; call(tint4_15330, undefined, t14032, uint32_t(1)); }), line10_15331, c2_15327, w_15328); });
}
// handfan 57511
Value w1017(const Call& c) { (void)c;   const Value area6_15333 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value it_15340 = c.fn->held_()[3];   
(void)({ const Value t14092[] = {listed({listed({x_15338, y_15339}), listed({add(x_15338, Value(0.2)), add(y_15339, Value(0.14))}), listed({add(x_15338, Value(0.06)), add(y_15339, Value(0.24))}), listed({Value((num(x_15338) - 0.06)), add(y_15339, Value(0.2))})}), it_15340}; call(area6_15333, undefined, t14092, uint32_t(2)); });
return undefined;
}
// baby 57634
Value w1051(const Call& c) { (void)c;   const Value bone2_15332 = c.fn->held_()[0]; const Value x_15338 = c.fn->held_()[1]; const Value y_15339 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value o_15336 = c.fn->held_()[4]; const Value disc2_15334 = c.fn->held_()[5];   
(void)({ const Value t14261[] = {listed({listed({Value((num(x_15338) - 0.1)), add(y_15339, Value(0.02))}), listed({add(x_15338, Value(0.14)), add(y_15339, Value(0.08))})}), Value(0.13), ({ const Value t14262[] = {({ const Value t14263 = get(o_15336, NM(512), SITE(9144)); truthy(t14263) ? t14263 : TX(488); })}; call(tint4_15330, undefined, t14262, uint32_t(1)); })}; call(bone2_15332, undefined, t14261, uint32_t(3)); });
(void)({ const Value t14264[] = {add(x_15338, Value(0.2)), add(y_15339, Value(0.13)), Value(0.075), ({ const Value t14265[] = {({ const Value t14266 = get(o_15336, NM(284), SITE(9145)); truthy(t14266) ? t14266 : TX(888); })}; call(tint4_15330, undefined, t14265, uint32_t(1)); })}; call(disc2_15334, undefined, t14264, uint32_t(4)); });
return undefined;
}
// leg3 58012
Value f1064(Value l_15546, Box* c2_15419) { 
(void)({ Value t14747 = c2_15419->v; Value t14748 = get(l_15546, NM(124), SITE(9391)); f1060(t14747, t14748, get(l_15546, NM(4), SITE(9392))); });
return undefined;
}
Value w1064(const Call& c) { (void)c; Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1064(c[0], c2_15419)); }
// hump2 58406
Value f1085(Value q2_15425, Box* c2_15419) { 
if ((!truthy(get(q2_15425, NM(89), SITE(9688))) && !truthy(get(q2_15425, NM(1020), SITE(9689))))) {
return undefined;
}
(void)({ const Value t15231 = c2_15419->v; invoke(t15231, NM(119), SITE(9690), nullptr, uint32_t(0)); });
if (truthy(get(q2_15425, NM(89), SITE(9691)))) {
{
(void)({ const Value t15232 = c2_15419->v; ({ const Value t15233[] = {Value(0.16), Value(0.94)}; invoke(t15232, NM(326), SITE(9692), t15233, uint32_t(2)); }); });
(void)({ const Value t15234 = c2_15419->v; ({ const Value t15235[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t15234, NM(327), SITE(9693), t15235, uint32_t(4)); }); });
(void)({ const Value t15236 = c2_15419->v; ({ const Value t15237[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t15236, NM(327), SITE(9694), t15237, uint32_t(4)); }); });
(void)({ const Value t15238 = c2_15419->v; invoke(t15238, NM(277), SITE(9695), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15425, NM(1020), SITE(9696)))) {
{
(void)({ const Value t15239 = c2_15419->v; ({ const Value t15240[] = {Value(0.4), Value(0.62)}; invoke(t15239, NM(326), SITE(9697), t15240, uint32_t(2)); }); });
(void)({ const Value t15241 = c2_15419->v; ({ const Value t15242[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t15241, NM(327), SITE(9698), t15242, uint32_t(4)); }); });
(void)({ const Value t15243 = c2_15419->v; invoke(t15243, NM(277), SITE(9699), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// run9 60203
Value f1140(double off3_16198, double a2_16199, double b_16200, double x02_16201, double x12_16202, double lift6_16203, double f3_16177, double big4_16178) { Globals& G = *now_; 
double u_16204 = Jmod((Jmod((f3_16177 - off3_16198), 1.0) + 1.0), 1.0);
if (((u_16204 >= a2_16199) && (u_16204 < b_16200))) {
return listed({Value((num(({ const Value t17499[] = {Value(x02_16201), Value(x12_16202), Value(((u_16204 - a2_16199) / (b_16200 - a2_16199)))}; call(G.mix3_265, undefined, t17499, uint32_t(3)); })) * big4_16178)), Value(0.0), Value(((u_16204 - a2_16199) / (b_16200 - a2_16199)))});
}
double v_16205 = (((u_16204 < a2_16199) ? ((u_16204 + 1.0) - b_16200) : (u_16204 - b_16200)) / ((1.0 - b_16200) + a2_16199)); double e_16206 = ((v_16205 * v_16205) * (3.0 - (2.0 * v_16205)));
return listed({Value((num(({ const Value t17500[] = {Value(x12_16202), Value(x02_16201), Value(e_16206)}; call(G.mix3_265, undefined, t17500, uint32_t(3)); })) * big4_16178)), Value(((lift6_16203 * num(({ const Value t17501[] = {Value((v_16205 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t17501, uint32_t(1)); }))) * big4_16178)), Value((1.0 - v_16205))});
}
// side8 61364
Value f1170(double s3_16485, Value R6_16465, Value D11_16469) { Globals& G = *now_; 
Value e_16486 = Value(0.0);
for (Walk t18213(get(R6_16465, NM(154), SITE(11559))); t18213.next();) { const Value t18214 = listOf(t18213.now()); Value x2_16487 = element(t18214, 0.0); Value w_16488 = element(t18214, 2.0);
if (((s3_16485 < 0.0) ? less(x2_16487, D11_16469, 0) : less(add(x2_16487, w_16488), D11_16469, 1))) {
(void)(e_16486 = ({ const Value t18215[] = {e_16486, Value(((s3_16485 < 0.0) ? (num(D11_16469) - num(x2_16487)) : (num(add(x2_16487, w_16488)) - num(D11_16469))))}; call(G.max7_2048, undefined, t18215, uint32_t(2)); }));
}
}
return e_16486;
}
// function 61829
Value w1202(const Call& c) { (void)c;     Value e_16656 = c[0]; Value g_16657 = c[1]; 
return Value(({ Value t18761 = element(g_16657, 0.0); (num(t18761) - num(element(e_16656, 0.0))); }));
}
// function 62573
Value w1247(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16935 = c.fn->held_()[0]; const Value i_16926 = c.fn->held_()[1]; const Value K2_16925 = c.fn->held_()[2]; const Value T6_16940 = c.fn->held_()[3]; const Value box11_16937 = c.fn->held_()[4]; const Value hush2_16929 = c.fn->held_()[5];  Value B14_16941 = c[0]; 
Value R6_16942 = ({ const Value t19246[] = {world_16935, i_16926}; call(G.roomOf_2088, undefined, t19246, uint32_t(2)); });
if (!truthy(R6_16942)) {
return undefined;
}
Value go4_16943 = Value(function(w1248, "go4", 0, {K2_16925, B14_16941, T6_16940, R6_16942, i_16926, box11_16937}, 2));
if (!truthy(hush2_16929)) {
{
(void)f1248(K2_16925, B14_16941, T6_16940, R6_16942, i_16926, box11_16937);
return undefined;
}
}
for (Walk t19247(get(R6_16942, NM(154), SITE(12213))); t19247.next();) { const Value t19248 = listOf(t19247.now()); Value x_16944 = element(t19248, 0.0); Value w_16945 = element(t19248, 2.0);
for (Walk t19249(listed({Value(0.2), Value(0.6)})); t19249.next();) { Value u_16946 = t19249.now();
(void)({ const Value t19250 = B14_16941; ({ const Value t19251[] = {add(x_16944, Value((num(w_16945) * num(u_16946)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t19252 = T6_16940; ({ const Value t19253[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t19252, NM(876), SITE(12214), t19253, uint32_t(1)); }); }), Value(false)}; invoke(t19250, NM(120), SITE(12215), t19251, uint32_t(6)); }); });
}
}
(void)({ const Value t19254[] = {go4_16943}; call(hush2_16929, undefined, t19254, uint32_t(1)); });
return undefined;
}
// function 62686
Value w1261(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_17009 = c.fn->held_()[0]; const Value K2_17007 = c.fn->held_()[1]; const Value i_17008 = c.fn->held_()[2]; const bool m3_17012 = truthy(c.fn->held_()[3]); const Value x_17011 = c.fn->held_()[4];  Value p_17014 = c[0]; Value n3_17015 = c[1]; 
return ({ const Value t19461 = B14_17009; ({ const Value t19462[] = {({ const Value t19466 = ({ const Value t19463[] = {get(K2_17007, NM(500), SITE(12363)), get(i_17008, NM(103), SITE(12364)), p_17014}; call(G.moneyAt_996, undefined, t19463, uint32_t(3)); }); !t19466.none() ? t19466 : ({ const Value t19464 = (m3_17012 ? Value((num(p_17014) * 1.9)) : p_17014); ({ const Value t19465[] = {Value(2.0)}; invoke(t19464, NM(437), SITE(12365), t19465, uint32_t(1)); }); }); }), x_17011, Value((4.55 - (num(n3_17015) * 0.72))), Value(0.62), ({ const Value t19467 = K2_17007; ({ const Value t19468[] = {(truthy(n3_17015) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t19467, NM(555), SITE(12366), t19468, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19461, NM(39), SITE(12367), t19462, uint32_t(7)); }); });
}
// function 63337
Value w1286(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17110 = c.fn->held_()[0]; const Value P15_17111 = c.fn->held_()[1]; const Value r4_17112 = c.fn->held_()[2]; const Value box11_17108 = c.fn->held_()[3]; const Value out10_17109 = c.fn->held_()[4]; const Value c2_17100 = c.fn->held_()[5]; const Value K2_17098 = c.fn->held_()[6]; const Value i_17099 = c.fn->held_()[7]; const Value ink2_17107 = c.fn->held_()[8];  Value x_17140 = c[0]; Value q2_17141 = c[1]; 
if (truthy(get(look7_17110, NM(239), SITE(12550)))) {
(void)({ Value t19703 = add(TX(272), q2_17141); double t19704 = (G.TZ_2106 + 0.9); double t19705 = (num(x_17140) - 2.4); Value t19706 = add(x_17140, Value(2.4)); f1280(t19703, Value(t19704), t19705, t19706, 6.0, Value(function(w1287, "", 2, {look7_17110, P15_17111, x_17140}, 2)), MISSING, box11_17108, out10_17109, c2_17100, K2_17098, i_17099, ink2_17107); });
}
(void)({ Value t19707 = add(TX(1109), q2_17141); double t19708 = (G.TZ_2106 - 0.02); double t19709 = (num(x_17140) - 1.6); Value t19710 = add(x_17140, Value(1.6)); f1280(t19707, Value(t19708), t19709, t19710, 2.0, Value(function(w1288, "", 2, {look7_17110, P15_17111, x_17140, r4_17112, q2_17141, i_17099}, 2)), MISSING, box11_17108, out10_17109, c2_17100, K2_17098, i_17099, ink2_17107); });
if (truthy(get(look7_17110, NM(239), SITE(12551)))) {
(void)({ Value t19711 = add(TX(132), q2_17141); double t19712 = (G.TZ_2106 - 0.8); double t19713 = (num(x_17140) - 2.4); Value t19714 = add(x_17140, Value(2.4)); f1280(t19711, Value(t19712), t19713, t19714, 6.0, Value(function(w1289, "", 2, {look7_17110, P15_17111, x_17140}, 2)), MISSING, box11_17108, out10_17109, c2_17100, K2_17098, i_17099, ink2_17107); });
}
return undefined;
}
// function 64228
Value w1400(const Call& c) { (void)c;   const Value S44_17488 = c.fn->held_()[0];  Value b_17491 = c[0]; Value i_17492 = c[1]; 
return ({ const Value t21249 = b_17491; ({ const Value t21250[] = {({ Value t21251 = add(get(S44_17488, NM(7), SITE(13424)), Value(1.2)); add(t21251, Value((num(i_17492) * 0.7))); }), get(S44_17488, NM(493), SITE(13425)), made(SHAPE(281), {Value(true)})}; invoke(t21249, NM(1127), SITE(13426), t21250, uint32_t(3)); }); });
}
// function 64847
static Sleeper g1500(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17701 = c[0]; 
Value a2_17702 = ({ const Value t22558 = S44_17701; ({ const Value t22559[] = {TX(1368), TX(13)}; invoke(t22558, NM(1129), SITE(14355), t22559, uint32_t(2)); }); }); Value b_17703 = ({ const Value t22560 = S44_17701; ({ const Value t22561[] = {TX(1368), TX(9)}; invoke(t22560, NM(1129), SITE(14356), t22561, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22562 = S44_17701; ({ const Value t22563[] = {({ const Value t22564 = a2_17702; ({ const Value t22565[] = {Value((num(get(S44_17701, NM(7), SITE(14357))) - 0.75)), get(S44_17701, NM(493), SITE(14358))}; invoke(t22564, NM(1127), SITE(14359), t22565, uint32_t(2)); }); }), ({ const Value t22566 = b_17703; ({ const Value t22567[] = {add(get(S44_17701, NM(7), SITE(14360)), Value(0.75)), get(S44_17701, NM(493), SITE(14361))}; invoke(t22566, NM(1127), SITE(14362), t22567, uint32_t(2)); }); })}; invoke(t22562, NM(292), SITE(14363), t22563, uint32_t(2)); }); })});
(void)({ const double t22568 = 1.0; set(a2_17702, NM(370), Value(t22568), SITE(14364)); t22568; });
(void)({ const double t22569 = (-1.0); set(b_17703, NM(370), Value(t22569), SITE(14365)); t22569; });
{ double i_17704 = 0.0;
for (; (i_17704 < 2.0); (i_17704 = (i_17704 + 1.0))) {
(void)(co_await Each{({ const Value t22571 = S44_17701; ({ const Value t22572[] = {({ const Value t22573 = a2_17702; ({ const Value t22574[] = {TX(1364), Value(3.4)}; invoke(t22573, NM(1131), SITE(14366), t22574, uint32_t(2)); }); }), ({ const Value t22575 = b_17703; ({ const Value t22576[] = {TX(1364), Value(3.4)}; invoke(t22575, NM(1131), SITE(14367), t22576, uint32_t(2)); }); })}; invoke(t22571, NM(292), SITE(14368), t22572, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t22577 = a2_17702; ({ const Value t22578[] = {TX(1375), Value(1.6), made(SHAPE(181), {TX(1139)})}; invoke(t22577, NM(1131), SITE(14369), t22578, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22579[] = {S44_17701, a2_17702, b_17703, ({ const Value t22580 = S44_17701; ({ const Value t22581[] = {Value(8.0), Value(14.0)}; invoke(t22580, NM(126), SITE(14370), t22581, uint32_t(2)); }); })}; call(G.chat_7507, undefined, t22579, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22582 = S44_17701; ({ const Value t22583[] = {({ const Value t22584 = a2_17702; ({ const Value t22585[] = {TX(1364), Value(3.4)}; invoke(t22584, NM(1131), SITE(14371), t22585, uint32_t(2)); }); }), ({ const Value t22586 = b_17703; ({ const Value t22587[] = {TX(1364), Value(3.4)}; invoke(t22586, NM(1131), SITE(14372), t22587, uint32_t(2)); }); })}; invoke(t22582, NM(292), SITE(14373), t22583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22588 = S44_17701; ({ const Value t22589[] = {({ const Value t22590 = a2_17702; ({ const Value t22591[] = {Value((-1.0))}; invoke(t22590, NM(143), SITE(14374), t22591, uint32_t(1)); }); }), ({ const Value t22592 = b_17703; ({ const Value t22593[] = {Value(1.0)}; invoke(t22592, NM(143), SITE(14375), t22593, uint32_t(1)); }); })}; invoke(t22588, NM(292), SITE(14376), t22589, uint32_t(2)); }); })});
co_return undefined;
}
Value w1500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64866
Value w1506(const Call& c) { (void)c;   const Value S44_17705 = c.fn->held_()[0];  Value a2_17714 = c[0]; 
return ({ const Value t22628 = a2_17714; ({ const Value t22629[] = {({ const Value t22630 = S44_17705; ({ const Value t22631[] = {Value((-1.0)), Value(1.0)}; invoke(t22630, NM(1128), SITE(14393), t22631, uint32_t(2)); }); })}; invoke(t22628, NM(143), SITE(14394), t22629, uint32_t(1)); }); });
}
// function 65090
Value w1541(const Call& c) { (void)c;     Value b_17786 = c[0]; 
return Value(({ const double t23170 = (-1.0); set(b_17786, NM(370), Value(t23170), SITE(14712)); t23170; }));
}
// function 66537
static Sleeper g1703(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18173 = c[0]; 
Value l_18174 = ({ const Value t26096 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t26097[] = {Value(function(w1704, "", 2, {S44_18173}, 2))}; invoke(t26096, NM(16), SITE(16704), t26097, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26098 = S44_18173; ({ Arr* t26099 = array(1); spread(t26099, ({ const Value t26100 = l_18174; ({ const Value t26101[] = {Value(function(w1705, "", 1, {S44_18173}, 2))}; invoke(t26100, NM(16), SITE(16705), t26101, uint32_t(1)); }); })); const Value t26099r = invoke(t26098, NM(292), SITE(16706), t26099->a, uint32_t(t26099->n)); keep(t26099); t26099r; }); })});
for (Walk t26102(listed({TX(1178), TX(1494), TX(1507), ({ const Value t26103 = S44_18173; ({ const Value t26104[] = {TX(1429), TX(963)}; invoke(t26103, NM(1128), SITE(16707), t26104, uint32_t(2)); }); }), TX(1178)})); t26102.next();) { Value p_18179 = t26102.now();
(void)(co_await Each{({ const Value t26105 = S44_18173; ({ Arr* t26106 = array(1); spread(t26106, ({ const Value t26107 = l_18174; ({ const Value t26108[] = {Value(function(w1706, "", 2, {p_18179}, 2))}; invoke(t26107, NM(16), SITE(16708), t26108, uint32_t(1)); }); })); const Value t26106r = invoke(t26105, NM(292), SITE(16709), t26106->a, uint32_t(t26106->n)); keep(t26106); t26106r; }); })});
}
(void)({ const Value t26109 = S44_18173; ({ const Value t26110[] = {TX(1488), Value((-23.0)), element(l_18174, 1.0)}; invoke(t26109, NM(1113), SITE(16710), t26110, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26111 = S44_18173; ({ Arr* t26112 = array(1); spread(t26112, ({ const Value t26113 = l_18174; ({ const Value t26114[] = {Value(function(w1707, "", 1, {}, 2))}; invoke(t26113, NM(16), SITE(16711), t26114, uint32_t(1)); }); })); const Value t26112r = invoke(t26111, NM(292), SITE(16712), t26112->a, uint32_t(t26112->n)); keep(t26112); t26112r; }); })});
(void)(co_await Each{({ const Value t26115 = S44_18173; ({ Arr* t26116 = array(1); spread(t26116, ({ const Value t26117 = l_18174; ({ const Value t26118[] = {Value(function(w1708, "", 1, {}, 2))}; invoke(t26117, NM(16), SITE(16713), t26118, uint32_t(1)); }); })); const Value t26116r = invoke(t26115, NM(292), SITE(16714), t26116->a, uint32_t(t26116->n)); keep(t26116); t26116r; }); })});
co_return undefined;
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66911
Value w1747(const Call& c) { (void)c;   const Value S44_18288 = c.fn->held_()[0];  Value a2_18296 = c[0]; Value i_18297 = c[1]; 
return ({ const Value t26920 = Value(function(w1748, "", 0, {a2_18296, S44_18288, i_18297}, 0)); call(t26920, undefined, nullptr, uint32_t(0)); });
}
// function 69010
static Sleeper g1859(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18671 = c[0]; 
const Value t29208 = listOf(({ const Value t29207[] = {S44_18671, listed({TX(1399), TX(1168)}), Value(2.0)}; call(G.group5_2164, undefined, t29207, uint32_t(3)); })); Value a2_18672 = element(t29208, 0.0); Value b_18673 = element(t29208, 1.0);
(void)(co_await Each{({ const Value t29209 = S44_18671; ({ const Value t29210[] = {({ const Value t29211 = a2_18672; ({ const Value t29212[] = {Value((num(get(S44_18671, NM(7), SITE(18740))) - 2.4)), get(S44_18671, NM(493), SITE(18741))}; invoke(t29211, NM(1127), SITE(18742), t29212, uint32_t(2)); }); }), ({ const Value t29213 = b_18673; ({ const Value t29214[] = {add(get(S44_18671, NM(7), SITE(18743)), Value(2.4)), get(S44_18671, NM(493), SITE(18744))}; invoke(t29213, NM(1127), SITE(18745), t29214, uint32_t(2)); }); })}; invoke(t29209, NM(292), SITE(18746), t29210, uint32_t(2)); }); })});
(void)({ const double t29215 = 1.0; set(a2_18672, NM(370), Value(t29215), SITE(18747)); t29215; });
(void)({ const double t29216 = (-1.0); set(b_18673, NM(370), Value(t29216), SITE(18748)); t29216; });
Value p_18674 = ({ const Value t29217 = S44_18671; ({ const Value t29218[] = {TX(1776), add(get(a2_18672, NM(7), SITE(18749)), Value(0.3)), get(S44_18671, NM(493), SITE(18750)), made(SHAPE(8), {Value(0.9)})}; invoke(t29217, NM(411), SITE(18751), t29218, uint32_t(4)); }); });
Value from4_18675 = a2_18672; Value to2_18676 = b_18673;
{ double i_18677 = 0.0;
for (; ({ double t29222 = i_18677; less(Value(t29222), ({ const Value t29220 = S44_18671; ({ const Value t29221[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t29220, NM(1128), SITE(18752), t29221, uint32_t(3)); }); }), 0); }); (i_18677 = (i_18677 + 1.0))) {
{
(void)({ const Value t29223 = get(from4_18675, NM(370), SITE(18753)); set(p_18674, NM(370), t29223, SITE(18754)); t29223; });
(void)(co_await Each{({ const Value t29224 = from4_18675; ({ const Value t29225[] = {TX(1390), Value(0.5)}; invoke(t29224, NM(1131), SITE(18755), t29225, uint32_t(2)); }); })});
Value x02_18678 = ({ Value t29226 = get(from4_18675, NM(7), SITE(18756)); add(t29226, Value((0.3 * num(get(from4_18675, NM(370), SITE(18757)))))); }); double x12_18679 = ({ Value t29227 = get(to2_18676, NM(7), SITE(18758)); (num(t29227) - (0.3 * num(get(from4_18675, NM(370), SITE(18759))))); }); double T6_18680 = 5.0;
double t_18681 = 0.0;
while ((t_18681 < 1.0)) {
{
(void)(t_18681 = Jmin(1.0, ({ double t29228 = t_18681; (t29228 + (num((co_await Rest{undefined})) / T6_18680)); })));
(void)({ const Value t29230 = add(x02_18678, Value(({ double t29229 = (x12_18679 - num(x02_18678)); (t29229 * t_18681); }))); set(p_18674, NM(7), t29230, SITE(18760)); t29230; });
(void)({ const double t29233 = ({ double t29232 = (0.9 + ({ double t29231 = (2.6 * t_18681); (t29231 * (1.0 - t_18681)); })); (t29232 + (0.12 * std::sin((t_18681 * 9.0)))); }); set(p_18674, NM(145), Value(t29233), SITE(18761)); t29233; });
}
}
(void)(co_await Each{({ const Value t29234 = to2_18676; ({ const Value t29235[] = {TX(1486), Value(0.6)}; invoke(t29234, NM(1131), SITE(18762), t29235, uint32_t(2)); }); })});
(void)({ const Value t29236 = listed({to2_18676, from4_18675}); const Value t29237 = listOf(t29236); from4_18675 = element(t29237, 0.0); to2_18676 = element(t29237, 1.0); t29236; });
}
} }
(void)({ const Value t29238 = S44_18671; ({ const Value t29239[] = {TX(1412), Value((-18.0)), a2_18672}; invoke(t29238, NM(1113), SITE(18763), t29239, uint32_t(3)); }); });
(void)({ const bool t29240 = true; set(p_18674, NM(1135), Value(t29240), SITE(18764)); t29240; });
(void)(co_await Each{({ const Value t29241 = S44_18671; ({ const Value t29242[] = {({ const Value t29243 = a2_18672; ({ const Value t29244[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t29243, NM(143), SITE(18765), t29244, uint32_t(2)); }); }), ({ const Value t29245 = b_18673; ({ const Value t29246[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t29245, NM(143), SITE(18766), t29246, uint32_t(2)); }); })}; invoke(t29241, NM(292), SITE(18767), t29242, uint32_t(2)); }); })});
co_return undefined;
}
Value w1859(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1859(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 79998
Value w2167(const Call& c) { (void)c;     Value q2_21263 = c[0]; 
return Value(less(get(q2_21263, NM(452), SITE(22192)), Value(0.3), 1));
}
// function 80678
Value w2237(const Call& c) { (void)c;   const Value M1_21598 = c.fn->held_()[0]; const double grey2_21576 = num(c.fn->held_()[1]); const Value land2_21600 = c.fn->held_()[2]; const Value dusty2_21578 = c.fn->held_()[3]; const Value share__21585 = c.fn->held_()[4];  Value o_21736 = c[0]; 
return f2235(o_21736, M1_21598, grey2_21576, land2_21600, dusty2_21578, share__21585);
}
// function 80717
Value w2242(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21528 = c.fn->held_()[0];  Value r4_21770 = c[0]; Value t35410 = c[1]; if (t35410.undef()) t35410 = Value(0.0); Value from4_21771 = t35410; Value t35411 = c[2]; if (t35411.undef()) t35411 = Value((-4.0)); Value to2_21772 = t35411; Value t35412 = c[3]; if (t35412.undef()) t35412 = Value(0.8); Value soft9_21773 = t35412; 
return ({ const Value t35413[] = {get(L5_21528, NM(630), SITE(22545)), r4_21770, from4_21771, to2_21772, soft9_21773}; call(G.lampAt_2590, undefined, t35413, uint32_t(5)); });
}
// J5 83026
double f2302(Value q2_22674, Value world_22024, double n3_22594) { Globals& G = *now_; 
return ((num(({ const Value t38005[] = {get(world_22024, NM(492), SITE(24302)), Value((1745.0 + n3_22594)), q2_22674}; call(G.hash_268, undefined, t38005, uint32_t(3)); })) - 0.5) * 9.0);
}
// box_ 84215
Value f2420(Value x_23523, Value yy_23524, Value ww_23525, Value hh_23526, Box* c2_22022, Box* X_23501, double m3_23500, Box* y_23502) { 
return ({ const Value t40433 = c2_22022->v; ({ const Value t40434[] = {({ Value t40435 = X_23501->v; add(t40435, Value((num(x_23523) * m3_23500))); }), Value(({ Value t40436 = y_23502->v; (num(t40436) - (num(add(yy_23524, hh_23526)) * m3_23500)); })), Value((num(ww_23525) * m3_23500)), Value((num(hh_23526) * m3_23500))}; invoke(t40433, NM(120), SITE(25656), t40434, uint32_t(4)); }); });
}
Value w2420(const Call& c) { (void)c; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23501 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_23500 = num(c.fn->held_()[2]); Box* y_23502 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2420(c[0], c[1], c[2], c[3], c2_22022, X_23501, m3_23500, y_23502)); }
// bays2 85434
Value f2484(Box* inTunnel_22140, Box* land2_22040, Box* X0_22158, Box* X1_22159, Box* along4_22254, Box* c2_22022, Box* PX_22058, Box* PY_22059, Value world_22024, Box* frost_22113, Value asphalt_22256, Box* L5_22080, Box* ground8_22116, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052, Box* snowy7_22112, Box* white2_22074) { Globals& G = *now_; 
if (truthy(inTunnel_22140->v)) {
return undefined;
}
for (Walk t41456(({ const Value t41457 = get(land2_22040->v, NM(271), SITE(26239)); ({ const Value t41458[] = {Value((num(X0_22158->v) - 10.0)), add(X1_22159->v, Value(10.0)), Value((-1.0))}; invoke(t41457, NM(1553), SITE(26240), t41458, uint32_t(3)); }); })); t41456.next();) { Value q2_24021 = t41456.now();
{
if (truthy(get(q2_24021, NM(487), SITE(26241)))) {
continue;
}
Value XS_24022 = ({ Value t41459 = get(q2_24021, NM(60), SITE(26242)); f2458(t41459, get(q2_24021, NM(129), SITE(26243)), Value(3.0)); });
(void)({ const Value t41460 = c2_22022->v; invoke(t41460, NM(119), SITE(26244), nullptr, uint32_t(0)); });
(void)({ const Value t41461 = XS_24022; ({ const Value t41462[] = {Value(function(w2487, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(reinterpret_cast<uint64_t>(PY_22059), 0), world_22024, Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2))}; invoke(t41461, NM(21), SITE(26245), t41462, uint32_t(1)); }); });
{ double i_24029 = (num(lengthOf(XS_24022, SITE(26246))) - 1.0);
for (; (i_24029 >= 0.0); (i_24029 = (i_24029 - 1.0))) {
{
Value X_24030 = element(XS_24022, i_24029); double e_24031 = ({ double t41464 = f2485(X_24030, world_22024); (t41464 + f2486(X_24030, q2_24021)); });
(void)({ const Value t41465 = c2_22022->v; ({ const Value t41466[] = {f2571(X_24030, Value(e_24031), carX_22053, s2_22045, f3_22043, dz_22035), Value(f2572(({ const Value t41467 = world_22024; ({ const Value t41468[] = {X_24030}; invoke(t41467, NM(42), SITE(26247), t41468, uint32_t(1)); }); }), Value(e_24031), yh_22055, H0_22052, f3_22043, dz_22035))}; invoke(t41465, NM(276), SITE(26248), t41466, uint32_t(2)); }); });
}
} }
(void)({ const Value t41469 = c2_22022->v; invoke(t41469, NM(277), SITE(26249), nullptr, uint32_t(0)); });
(void)({ Value t41475 = c2_22022->v; ({ const Value t41474 = ({ const Value t41470[] = {f2588((truthy(get(q2_24021, NM(1504), SITE(26251))) ? asphalt_22256 : ({ const Value t41471[] = {({ const Value t41472 = L5_22080->v; ({ const Value t41473[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t41472, NM(193), SITE(26250), t41473, uint32_t(1)); }); }), ground8_22116->v, Value(0.3)}; call(G.mixc3_2555, undefined, t41471, uint32_t(3)); })), Value(0.9), snowy7_22112, white2_22074)}; call(G.css2_2554, undefined, t41470, uint32_t(1)); }); set(t41475, NM(27), t41474, SITE(26252)); t41474; }); });
(void)({ const Value t41476 = c2_22022->v; invoke(t41476, NM(204), SITE(26253), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// near15 86622
bool f2710(Value p_25275, Value q2_25276, double own9_25232, double past_25233, double per_25221) { 
return ({ double t43950 = ({ Value t43947 = get(q2_25276, NM(103), SITE(27860)); (num(t43947) - num(get(p_25275, NM(103), SITE(27861)))); }); (t43950 < (num(({ Value t43949 = add(({ Value t43948 = get(p_25275, NM(997), SITE(27862)); add(t43948, get(q2_25276, NM(997), SITE(27863))); }), Value(9.0)); add(t43949, Value(Jmax(0.0, ((num(get(p_25275, NM(997), SITE(27864))) - own9_25232) + (past_25233 / per_25221))))); })) * per_25221)); });
}
// h4 87812
Value f2731(double n3_25376, Value i_25327, Box* j_25364) { Globals& G = *now_; 
return ({ const Value t44192[] = {get(i_25327, NM(492), SITE(28014)), j_25364->v, Value(n3_25376)}; call(G.hash_268, undefined, t44192, uint32_t(3)); });
}
// function 89881
Value w2768(const Call& c) { (void)c;   const Value c2_25528 = c.fn->held_()[0];  Value p_25556 = c[0]; Value i_25557 = c[1]; 
return ({ const Value t44585 = c2_25528; const Value t44586 = element(t44585, (truthy(i_25557) ? TX(257) : TX(258))); ({ const Value t44587[] = {element(p_25556, 0.0), element(p_25556, 1.0)}; call(t44586, t44585, t44587, uint32_t(2)); }); });
}
// function 89930
Value w2770(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25528 = c.fn->held_()[0]; const double w_25525 = num(c.fn->held_()[1]); const Value x_25523 = c.fn->held_()[2]; const Value y_25524 = c.fn->held_()[3]; const double h4_25526 = num(c.fn->held_()[4]); const double foot8_25544 = num(c.fn->held_()[5]); const Value css12_25530 = c.fn->held_()[6]; const Value shade10_25546 = c.fn->held_()[7]; const double hard_25547 = num(c.fn->held_()[8]); const Value o_25527 = c.fn->held_()[9];  Value side8_25566 = c[0]; Value share9_25567 = c[1]; 
(void)({ const Value t44610 = c2_25528; invoke(t44610, NM(119), SITE(28309), nullptr, uint32_t(0)); });
double m3_25568 = Jround(num(({ const Value t44611[] = {Value((w_25525 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_264, undefined, t44611, uint32_t(3)); })));
{ double i_25569 = 0.0;
for (; (i_25569 < m3_25568); (i_25569 = (i_25569 + 1.0))) {
{
double a2_25570 = (((({ double t44613 = (i_25569 + 0.2); (t44613 + (0.6 * num(f2762((100.0 + i_25569), o_25527)))); }) / m3_25568) * 1.8) - 0.9); Value xx_25571 = add(x_25523, Value(((a2_25570 * w_25525) * 0.5))); double y02_25572 = (num(y_25524) - (h4_25526 * (0.97 - (0.06 * num(f2762((130.0 + i_25569), o_25527)))))); double y12_25573 = (num(y_25524) - (h4_25526 * ((foot8_25544 + 0.02) + (0.12 * num(f2762((150.0 + i_25569), o_25527)))))); double t_25574 = Jmax(0.7, (w_25525 * (0.006 + (0.014 * num(f2762((170.0 + i_25569), o_25527))))));
(void)({ const Value t44614 = c2_25528; ({ const Value t44615[] = {xx_25571, Value(y02_25572)}; invoke(t44614, NM(326), SITE(28310), t44615, uint32_t(2)); }); });
(void)({ const Value t44616 = c2_25528; ({ const Value t44617[] = {add(xx_25571, Value((num(side8_25566) * t_25574))), Value((y02_25572 + 2.0))}; invoke(t44616, NM(276), SITE(28311), t44617, uint32_t(2)); }); });
(void)({ const Value t44618 = c2_25528; ({ const Value t44619[] = {add(xx_25571, Value(((num(side8_25566) * t_25574) * 1.4))), Value(y12_25573)}; invoke(t44618, NM(276), SITE(28312), t44619, uint32_t(2)); }); });
(void)({ const Value t44620 = c2_25528; ({ const Value t44621[] = {xx_25571, Value((y12_25573 + (h4_25526 * 0.03)))}; invoke(t44620, NM(276), SITE(28313), t44621, uint32_t(2)); }); });
(void)({ const Value t44622 = c2_25528; invoke(t44622, NM(277), SITE(28314), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44624 = ({ const Value t44623[] = {shade10_25546, Value((((0.6 * hard_25547) + 0.12) * num(share9_25567)))}; call(css12_25530, undefined, t44623, uint32_t(2)); }); set(c2_25528, NM(27), t44624, SITE(28315)); t44624; });
(void)({ const Value t44625 = c2_25528; invoke(t44625, NM(204), SITE(28316), nullptr, uint32_t(0)); });
return undefined;
}
// function 92165
Value w2887(const Call& c) { (void)c;   const double w_26414 = num(c.fn->held_()[0]); const double h4_26413 = num(c.fn->held_()[1]);  Value K4_26417 = c[0]; Value P16_26418 = c[1]; 
return ({ const Value t46357 = P16_26418; ({ const Value t46358[] = {Value(7.0), Value(function(w2888, "", 1, {Value(w_26414), Value(h4_26413), K4_26417}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t46357, NM(197), SITE(29334), t46358, uint32_t(4)); }); });
}
// function 92233
Value w2892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26397 = c.fn->held_()[0];  Value K4_26442 = c[0]; Value P16_26443 = c[1]; 
return ({ const Value t46381 = P16_26443; ({ const Value t46382[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t46383 = K4_26442; ({ const Value t46384[] = {({ const Value t46385 = K4_26442; ({ const Value t46386[] = {({ const Value t46387 = get(K4_26442, NM(207), SITE(29348)); ({ const Value t46388[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t46387, NM(193), SITE(29349), t46388, uint32_t(1)); }); }), ({ const Value t46389[] = {K4_26442, Value(double(i32(num(i_26397)) & i32(7.0))), Value(11.0)}; call(G.hue2_2912, undefined, t46389, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K4_26442, NM(207), SITE(29350)), NM(65), SITE(29351))))))}; invoke(t46385, NM(556), SITE(29352), t46386, uint32_t(3)); }); })}; invoke(t46383, NM(555), SITE(29353), t46384, uint32_t(1)); }); })}; invoke(t46381, NM(476), SITE(29354), t46382, uint32_t(5)); }); });
}
// side8 93008
double f2918(double i_26618, Value i0_26504, Value dx_26507, Value w_26609, double sun_26542, Value k_26610, Value sd_26517, Value n3_26502) { 
return ({ double t46793 = (({ Value t46792 = f2917(({ double t46790 = (num(add(i0_26504, Value(i_26618))) * num(dx_26507)); (t46790 + (num(w_26609) * 0.2)); }), sd_26517, n3_26502, w_26609); (num(t46792) - num(f2917(({ double t46791 = (num(add(i0_26504, Value(i_26618))) * num(dx_26507)); (t46791 - (num(w_26609) * 0.2)); }), sd_26517, n3_26502, w_26609))); }) * sun_26542); (t46793 * (truthy(k_26610) ? 1.0 : (-1.0))); });
}
// function 100439
Value w3067(const Call& c) { (void)c;   const Value K2_27638 = c.fn->held_()[0]; const Value X_27644 = c.fn->held_()[1]; const Value i_27642 = c.fn->held_()[2];   
{ double j_27690 = 0.0;
for (; (j_27690 < 4.0); (j_27690 = (j_27690 + 1.0))) {
(void)({ const Value t49053 = K2_27638; ({ const Value t49054[] = {({ Value t49055 = add(X_27644, Value(2.0)); add(t49055, Value((j_27690 * 1.5))); }), Value(59.4), ({ Obj* t49056 = object(4); copyInto(t49056, ({ const Value t49057 = K2_27638; ({ const Value t49058[] = {Value(double(i32(num(add(i_27642, Value(j_27690)))) & i32(1023.0)))}; invoke(t49057, NM(631), SITE(30954), t49058, uint32_t(1)); }); })); t49056->put(NM(361), (truthy(double(i32(j_27690) & i32(1.0))) ? TX(1320) : TX(500))); t49056->put(NM(801), TX(1384)); t49056->put(NM(370), Value((truthy(double(i32(j_27690) & i32(1.0))) ? (-1.0) : 1.0))); Value{t49056}; })}; invoke(t49053, NM(505), SITE(30955), t49054, uint32_t(3)); }); });
} }
return undefined;
}
// backs 100491
Value f3068(Value K2_27691, Value zr_27692, Value i0_27693, Value N8_27694, Value dx_27695, Value houses3_27696) { Globals& G = *now_; 
Value at19_27697 = element(made(SHAPE(527), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_27692);
if (!truthy(at19_27697)) {
return undefined;
}
const Value t49059 = listOf(at19_27697); Value z_27698 = element(t49059, 0.0); Value G22_27699 = element(t49059, 1.0); Value n3_27700 = element(t49059, 2.0); const Value t49060 = K2_27691; needObject(t49060); Value world_27701 = get(t49060, NM(500), SITE(30956)); double m3_27702 = ({ Value t49061 = get(K2_27691, NM(116), SITE(30957)); (num(t49061) / num(add(z_27698, get(K2_27691, NM(587), SITE(30958))))); }); Value xl_27703 = ({ const Value t49062 = K2_27691; ({ const Value t49063[] = {get(K2_27691, NM(103), SITE(30959)), z_27698}; invoke(t49062, NM(592), SITE(30960), t49063, uint32_t(2)); }); }); double a2_27704 = (std::floor((({ Value t49064 = get(K2_27691, NM(103), SITE(30961)); (num(t49064) - ((num(xl_27703) - num(get(get(K2_27691, NM(476), SITE(30962)), NM(7), SITE(30963)))) / m3_27702)); }) / num(G22_27699))) - 1.0); double b_27705 = (std::ceil((num(({ Value t49065 = get(K2_27691, NM(103), SITE(30964)); add(t49065, Value(((num(get(K2_27691, NM(595), SITE(30965))) - num(xl_27703)) / m3_27702))); })) / num(G22_27699))) + 1.0); Value mat5_27706 = Value(function(w3069, "mat5", 1, {K2_27691, z_27698}, 2)); Value ink2_27707 = ({ const Value t49066 = K2_27691; ({ const Value t49067[] = {get(K2_27691, NM(49), SITE(30966)), Value(0.55)}; invoke(t49066, NM(555), SITE(30967), t49067, uint32_t(2)); }); });
(void)({ const double t49068 = 0.8; set(get(K2_27691, NM(186), SITE(30968)), NM(290), Value(t49068), SITE(30969)); t49068; });
(void)({ const Value t49069 = ink2_27707; set(get(K2_27691, NM(186), SITE(30970)), NM(289), t49069, SITE(30971)); t49069; });
{ Box* i_27709 = box(Value(a2_27704));
for (bool t49070 = false;; t49070 = true) { if (t49070) { i_27709 = box(i_27709->v); (i_27709->v = Value((num(i_27709->v) + 1.0)));
 } if (!less(i_27709->v, Value(b_27705), 2)) break;
{
Value r4_27710 = Value(function(w3070, "r4", 1, {world_27701, n3_27700, Value(reinterpret_cast<uint64_t>(i_27709), 0)}, 2)); double X_27711 = (num(({ Value t49071 = i_27709->v; add(t49071, Value((0.6 * num(f3070(Value(0.0), world_27701, n3_27700, i_27709))))); })) * num(G22_27699)); Value look7_27712 = ({ Value t49074 = get(K2_27691, NM(646), SITE(30972)); element(t49074, get(({ const Value t49072 = world_27701; ({ const Value t49073[] = {Value(X_27711)}; invoke(t49072, NM(480), SITE(30973), t49073, uint32_t(1)); }); }), NM(199), SITE(30974))); });
if (((!truthy(get(look7_27712, NM(1667), SITE(30975))) || !truthy(({ const Value t49075 = listed({TX(2178), TX(2179), ({ 0.0; undefined; })}); ({ const Value t49076[] = {get(look7_27712, NM(256), SITE(30976))}; invoke(t49075, NM(443), SITE(30977), t49076, uint32_t(1)); }); }))) || ({ Value t49077 = f3070(Value(1.0), world_27701, n3_27700, i_27709); less(t49077, Value((truthy(get(look7_27712, NM(256), SITE(30978))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t49084 = (!truthy(({ const Value t49078 = get(K2_27691, NM(450), SITE(30979)); ({ const Value t49079[] = {Value(function(w3071, "", 1, {Value(X_27711)}, 2))}; invoke(t49078, NM(73), SITE(30980), t49079, uint32_t(1)); }); })) || !truthy(({ const Value t49080 = K2_27691; ({ const Value t49081[] = {Value(X_27711), Value(20.0)}; invoke(t49080, NM(598), SITE(30981), t49081, uint32_t(2)); }); }))); t49084 ? Value(t49084) : ({ const Value t49082 = get(K2_27691, NM(450), SITE(30982)); ({ const Value t49083[] = {Value(function(w3072, "", 1, {z_27698, Value(X_27711)}, 2))}; invoke(t49082, NM(73), SITE(30983), t49083, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27713 = ({ const Value t49085[] = {K2_27691, ({ const Value t49086 = K2_27691; ({ const Value t49087[] = {Value(X_27711), z_27698}; invoke(t49086, NM(592), SITE(30984), t49087, uint32_t(2)); }); }), add(({ const Value t49088 = K2_27691; ({ const Value t49089[] = {({ const Value t49090 = get(K2_27691, NM(104), SITE(30985)); ({ const Value t49091[] = {Value((X_27711 + 4.0)), z_27698}; invoke(t49090, NM(81), SITE(30986), t49091, uint32_t(2)); }); }), z_27698}; invoke(t49088, NM(593), SITE(30987), t49089, uint32_t(2)); }); }), Value(2.0)), Value(m3_27702), ink2_27707}; call(G.pen4_2825, undefined, t49085, uint32_t(5)); });
(void)({ const Value t49092[] = {K2_27691, P15_27713, mat5_27706, get(look7_27712, NM(256), SITE(30988)), add(Value((double(i32(num(i_27709->v)) & i32(1023.0)) * 3.0)), n3_27700), r4_27710}; call(houses3_27696, undefined, t49092, uint32_t(6)); });
}
} }
return undefined;
}
// function 100964
Value w3083(const Call& c) { (void)c;   const Value c2_27732 = c.fn->held_()[0];   
return ({ const Value t49234 = c2_27732; invoke(t49234, NM(204), SITE(31081), nullptr, uint32_t(0)); });
}
// function 103915
Value w3206(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_28944 = c.fn->held_()[0]; Box* i_28942 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G22_28935 = num(c.fn->held_()[2]); const double X_28943 = num(c.fn->held_()[3]);  Value K3_28950 = c[0]; Value P15_28951 = c[1]; 
(void)({ const double t51785 = 0.9; set(get(K3_28950, NM(186), SITE(32493)), NM(290), Value(t51785), SITE(32494)); t51785; });
(void)({ Value t51787 = ({ const Value t51786[] = {K3_28950}; call(G.near6_3171, undefined, t51786, uint32_t(1)); }); f3189(K3_28950, P15_28951, r4_28944, t51787, num(i_28942->v), G22_28935, X_28943); });
return undefined;
}
// ok2 109517
bool f3273(double X_29572, Value K2_29548) { Globals& G = *now_; 
return less(({ const Value t53063[] = {K2_29548, Value(X_29572), TX(2237)}; call(G.share5_3445, undefined, t53063, uint32_t(3)); }), Value(0.6), 1);
}
// function 112088
Value w3347(const Call& c) { (void)c;     Value v_30309 = c[0]; 
return Value(((num(v_30309) * 0.6) + 70.0));
}
// band7 112133
Value f3354(double h0_30351, double h1_30352, Value q2_30353, Value st6_30354, Value c2_30345, Value go4_30344, Value PX_30327, double z_30335, double m3_30336, Value K2_30325, Value PY_30328, Value world_30334) { 
(void)({ const Value t54765 = c2_30345; invoke(t54765, NM(119), SITE(34082), nullptr, uint32_t(0)); });
(void)({ const Value t54766 = go4_30344; ({ const Value t54767[] = {Value(function(w3355, "", 2, {c2_30345, PX_30327, Value(z_30335), Value(h1_30352), Value(m3_30336), PY_30328, world_30334}, 2))}; invoke(t54766, NM(21), SITE(34083), t54767, uint32_t(1)); }); });
for (Walk t54768(({ const Value t54770 = ({ const Value t54769 = go4_30344; invoke(t54769, NM(74), SITE(34084), nullptr, uint32_t(0)); }); invoke(t54770, NM(59), SITE(34085), nullptr, uint32_t(0)); })); t54768.next();) { Value X_30357 = t54768.now();
(void)({ const Value t54771 = c2_30345; ({ const Value t54772[] = {({ const Value t54773[] = {X_30357, Value(z_30335)}; call(PX_30327, undefined, t54773, uint32_t(2)); }), Value((num(f3353(X_30357, PY_30328, world_30334, z_30335)) - (h0_30351 * m3_30336)))}; invoke(t54771, NM(276), SITE(34086), t54772, uint32_t(2)); }); });
}
(void)({ const Value t54774 = c2_30345; invoke(t54774, NM(277), SITE(34087), nullptr, uint32_t(0)); });
(void)({ const Value t54775 = q2_30353; set(c2_30345, NM(27), t54775, SITE(34088)); t54775; });
(void)({ const Value t54776 = c2_30345; invoke(t54776, NM(204), SITE(34089), nullptr, uint32_t(0)); });
if (truthy(st6_30354)) {
{
(void)({ const Value t54779 = ({ const Value t54777 = K2_30325; ({ const Value t54778[] = {get(K2_30325, NM(49), SITE(34090)), Value(0.7)}; invoke(t54777, NM(555), SITE(34091), t54778, uint32_t(2)); }); }); set(c2_30345, NM(289), t54779, SITE(34092)); t54779; });
(void)({ const Value t54780 = c2_30345; invoke(t54780, NM(291), SITE(34093), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 115070
Value w3374(const Call& c) { (void)c;   const Value id_30530 = c.fn->held_()[0];  Value q2_30531 = c[0]; 
return Value(equal(get(q2_30531, NM(80), SITE(34609)), id_30530));
}
// downs 115172
Value f3386(Box* S44_30533) { 
return ({ const Value t55586 = get(S44_30533->v, NM(171), SITE(34645)); ({ const Value t55587[] = {Value(function(w3387, "", 3, {Value(reinterpret_cast<uint64_t>(S44_30533), 0)}, 2)), Value(0.0)}; invoke(t55586, NM(132), SITE(34646), t55587, uint32_t(2)); }); });
}
// function 117334
Value w3475(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31153 = c.fn->held_()[0]; const double X_31229 = num(c.fn->held_()[1]); const double z_31231 = num(c.fn->held_()[2]); const double sd_31232 = num(c.fn->held_()[3]); const Value seen4_31151 = c.fn->held_()[4]; const Value K2_31141 = c.fn->held_()[5]; const Value Q6_31142 = c.fn->held_()[6];   
return f3460(TX(2298), Value(X_31229), Value(z_31231), Value(3.0), Value(3.0), Value(Jmod(sd_31232, 3.0)), G.KIOSK_3705, seen4_31151, K2_31141, Q6_31142);
}
// t 117393
Value f3494(Value q2_31284, Value K2_31276) { 
return ({ const Value t56961 = K2_31276; ({ const Value t56962[] = {({ const Value t56963 = K2_31276; ({ const Value t56964[] = {({ const Value t56965 = get(K2_31276, NM(207), SITE(35553)); ({ const Value t56966[] = {q2_31284}; invoke(t56965, NM(193), SITE(35554), t56966, uint32_t(1)); }); }), get(get(K2_31276, NM(207), SITE(35555)), NM(104), SITE(35556)), Value(0.1)}; invoke(t56963, NM(556), SITE(35557), t56964, uint32_t(3)); }); })}; invoke(t56961, NM(555), SITE(35558), t56962, uint32_t(1)); }); });
}
// function 118102
Value w3566(const Call& c) { (void)c;   const double X_31774 = num(c.fn->held_()[0]);  Value h4_31775 = c[0]; 
return Value(((X_31774 > (num(get(h4_31775, NM(60), SITE(36307))) - 1.0)) && less(Value(X_31774), add(get(h4_31775, NM(129), SITE(36308)), Value(1.0)), 0)));
}
// census 118386
Value f3597(Value w_31970, Value Q6_31971, Value a2_31972, Value b_31973, Value rec_31974, Value st6_31975) { Globals& G = *now_; if (missing(st6_31975)) st6_31975 = Value(object()); 
double mid6_31976 = (num(add(a2_31972, b_31973)) / 2.0); Value K2_31977 = ({ Obj* t58712 = object(25); t58712->put(NM(1720), rec_31974); t58712->put(NM(500), w_31970); t58712->put(NM(103), Value(mid6_31976)); t58712->put(NM(498), a2_31972); t58712->put(NM(499), b_31973); t58712->put(NM(476), made(SHAPE(33), {a2_31972, Value((-1000000.0))})); t58712->put(NM(595), b_31973); t58712->put(NM(591), Value(0.0)); t58712->put(NM(856), Value(0.0)); t58712->put(NM(116), Value(1.0)); t58712->put(NM(587), Value(0.0)); t58712->put(NM(857), Value(0.0)); t58712->put(NM(592), Value(function(w3598, "PX", 1, {}, 2))); t58712->put(NM(593), Value(function(w3599, "PY", 1, {}, 2))); t58712->put(NM(527), Value(function(w3600, "span", 2, {a2_31972, b_31973}, 2))); t58712->put(NM(186), G.NOTHING_3724); t58712->put(NM(555), Value(function(w3601, "css", 0, {}, 2))); t58712->put(NM(556), Value(function(w3602, "mixc", 1, {}, 2))); t58712->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t58712->put(NM(645), Value(0.0)); t58712->put(NM(488), Value(13.0)); t58712->put(NM(502), Value(20.0)); t58712->put(NM(450), Value(array())); t58712->put(NM(207), made(SHAPE(580), {Value(function(w3603, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t58712, st6_31975); Value{t58712}; });
if (truthy(get(Q6_31971, NM(619), SITE(36616)))) {
(void)f3523(K2_31977, Q6_31971);
} else {
(void)({ Value t58713 = get(Q6_31971, NM(57), SITE(36617)); f3580(K2_31977, Q6_31971, t58713, Value(1000000000.0), Value(0.0), Value(function(w3604, "", 1, {}, 2))); });
}
if (!truthy(get(st6_31975, NM(158), SITE(36618)))) {
(void)f3455(K2_31977, Q6_31971);
}
return undefined;
}
// rubble 121421
Value f3745(Value s2_33112, double flat__33113) { Globals& G = *now_; 
Value l_33114 = Value(array());
{ double i_33115 = 0.0;
for (; (i_33115 <= 7.0); (i_33115 = (i_33115 + 1.0))) {
{
double a2_33116 = (M_PI * (1.0 - (i_33115 / 7.0))); double r4_33117 = (0.74 + (0.36 * num(({ const Value t61071[] = {s2_33112, Value(i_33115), Value(3.0)}; call(G.hash_268, undefined, t61071, uint32_t(3)); }))));
(void)({ const Value t61072 = l_33114; ({ const Value t61073[] = {listed({Value(((std::cos(a2_33116) * r4_33117) * (0.8 + (0.4 * num(({ const Value t61074[] = {s2_33112, Value(20.0)}; call(G.hash_268, undefined, t61074, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_33116), 0.7) * r4_33117) * flat__33113)))})}; invoke(t61072, NM(2), SITE(38041), t61073, uint32_t(1)); }); });
}
} }
return l_33114;
}
// function 123074
Value w3824(const Call& c) { (void)c;     Value v_33786 = c[0]; 
return Value((num(v_33786) * 0.7));
}
// function 123363
Value w3854(const Call& c) { (void)c;     Value v_33981 = c[0]; 
return Value((num(v_33981) * 0.74));
}
// ok2 123522
bool f3880(Value X_34134, Value K2_34111) { Globals& G = *now_; 
return equal(({ Value t63553; t63553 = ({ const Value t63555 = ({ const Value t63554[] = {K2_34111, X_34134}; call(G.lookAt2_3961, undefined, t63554, uint32_t(2)); }); if (t63555.none()) goto L63552; get(t63555, NM(256), SITE(39314)); }); L63552: t63553; }), TX(2392));
}
// bed2 123708
Value f3892(Value K2_34237, Value o_34238) { Globals& G = *now_; 
const Value t63730 = K2_34237; needObject(t63730); Value c2_34239 = get(t63730, NM(186), SITE(39394)); Value L5_34240 = get(t63730, NM(207), SITE(39395)); Value css12_34241 = get(t63730, NM(555), SITE(39396)); Value PX_34242 = get(t63730, NM(592), SITE(39397)); Value PY_34243 = get(t63730, NM(593), SITE(39398)); Value world_34244 = get(t63730, NM(500), SITE(39399)); const Value t63731 = o_34238; needObject(t63731); Value X0_34245 = get(t63731, NM(498), SITE(39400)); Value M7_34246 = get(t63731, NM(1416), SITE(39401)); Value dX_34247 = get(t63731, NM(1414), SITE(39402)); Value a2_34248 = X0_34245; Value b_34249 = add(X0_34245, Value((num(M7_34246) * num(dX_34247)))); Value d_34250 = ({ const Value t63732[] = {K2_34237}; call(G.dayOf2_3892, undefined, t63732, uint32_t(1)); }); double pink_34251 = ({ Value t63735 = ({ const Value t63733[] = {d_34250, Value(104.0), Value(114.0)}; call(G.ease_267, undefined, t63733, uint32_t(3)); }); (num(t63735) * (1.0 - num(({ const Value t63734[] = {d_34250, Value(134.0), Value(146.0)}; call(G.ease_267, undefined, t63734, uint32_t(3)); })))); }); Value leaf4_34252 = ({ const Value t63736 = K2_34237; ({ const Value t63737[] = {({ const Value t63738 = K2_34237; ({ const Value t63739[] = {({ const Value t63740 = L5_34240; ({ const Value t63741[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t63740, NM(193), SITE(39403), t63741, uint32_t(1)); }); }), Value(0.9)}; invoke(t63738, NM(584), SITE(39404), t63739, uint32_t(2)); }); }), get(L5_34240, NM(104), SITE(39405)), Value(0.1)}; invoke(t63736, NM(556), SITE(39406), t63737, uint32_t(3)); }); }); Value stone3_34253 = ({ const Value t63742 = K2_34237; ({ const Value t63743[] = {({ const Value t63744 = K2_34237; ({ const Value t63745[] = {({ const Value t63746 = L5_34240; ({ const Value t63747[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t63746, NM(193), SITE(39407), t63747, uint32_t(1)); }); }), Value(0.5)}; invoke(t63744, NM(584), SITE(39408), t63745, uint32_t(2)); }); }), get(L5_34240, NM(104), SITE(39409)), Value(0.14)}; invoke(t63742, NM(556), SITE(39410), t63743, uint32_t(3)); }); }); double al_34254 = (1.0 - num(({ const Value t63748[] = {get(K2_34237, NM(645), SITE(39411)), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t63748, uint32_t(3)); })));

{ double i_34259 = (std::floor((num(a2_34248) / num(get(G.TUB2_3995, NM(359), SITE(39412))))) - 1.0);
for (; less(Value(({ double t63750 = i_34259; (t63750 * num(get(G.TUB2_3995, NM(359), SITE(39413)))); })), b_34249, 0); (i_34259 = (i_34259 + 1.0))) {
{
double p_34260 = ({ double t63753 = ({ double t63752 = i_34259; (t63752 + (0.5 * num(({ const Value t63751[] = {get(world_34244, NM(492), SITE(39414)), Value(4745.0), Value(i_34259)}; call(G.hash_268, undefined, t63751, uint32_t(3)); })))); }); (t63753 * num(get(G.TUB2_3995, NM(359), SITE(39415)))); }); Value q2_34261 = add(Value(p_34260), get(G.TUB2_3995, NM(282), SITE(39416)));
if (((less(q2_34261, Value((num(a2_34248) - 6.0)), 0) || (Jmod(p_34260, 70.0) > 52.0)) || !truthy(f3893(p_34260, q2_34261, K2_34237)))) {
continue;
}
const Value t63754 = G.TUB2_3995; needObject(t63754); Value z0_34265 = get(t63754, NM(494), SITE(39417)); Value z1_34266 = get(t63754, NM(609), SITE(39418)); Value h4_34267 = get(t63754, NM(140), SITE(39419));
if (({ Value t63755 = element(f3896(Value(p_34260), z0_34265, h4_34267, PX_34242, PY_34243, world_34244), 1.0); less(t63755, get(K2_34237, NM(591), SITE(39420)), 1); })) {
continue;
}
(void)({ Value t63757 = listed({f3896(Value(p_34260), z0_34265, h4_34267, PX_34242, PY_34243, world_34244), f3896(q2_34261, z0_34265, h4_34267, PX_34242, PY_34243, world_34244), f3896(q2_34261, z1_34266, h4_34267, PX_34242, PY_34243, world_34244), f3896(Value(p_34260), z1_34266, h4_34267, PX_34242, PY_34243, world_34244)}); f3897(t63757, ({ const Value t63756[] = {stone3_34253}; call(css12_34241, undefined, t63756, uint32_t(1)); }), c2_34239); });
(void)({ Value t63761 = listed({f3896(Value(p_34260), z1_34266, h4_34267, PX_34242, PY_34243, world_34244), f3896(q2_34261, z1_34266, h4_34267, PX_34242, PY_34243, world_34244), f3896(q2_34261, z1_34266, Value(0.0), PX_34242, PY_34243, world_34244), f3896(Value(p_34260), z1_34266, Value(0.0), PX_34242, PY_34243, world_34244)}); f3897(t63761, ({ const Value t63758[] = {({ const Value t63759 = K2_34237; ({ const Value t63760[] = {stone3_34253, G.BLACK21_3887, Value(0.2)}; invoke(t63759, NM(556), SITE(39421), t63760, uint32_t(3)); }); })}; call(css12_34241, undefined, t63758, uint32_t(1)); }), c2_34239); });
(void)({ Value t63767 = listed({f3896(Value((p_34260 + 0.3)), Value((num(z0_34265) - 0.3)), h4_34267, PX_34242, PY_34243, world_34244), ({ double t63762 = (num(q2_34261) - 0.3); f3896(Value(t63762), Value((num(z0_34265) - 0.3)), h4_34267, PX_34242, PY_34243, world_34244); }), ({ double t63763 = (num(q2_34261) - 0.3); f3896(Value(t63763), add(z1_34266, Value(0.3)), h4_34267, PX_34242, PY_34243, world_34244); }), f3896(Value((p_34260 + 0.3)), add(z1_34266, Value(0.3)), h4_34267, PX_34242, PY_34243, world_34244)}); f3897(t63767, ({ const Value t63764[] = {({ const Value t63765 = K2_34237; ({ const Value t63766[] = {leaf4_34252, G.BLACK21_3887, Value(0.22)}; invoke(t63765, NM(556), SITE(39422), t63766, uint32_t(3)); }); })}; call(css12_34241, undefined, t63764, uint32_t(1)); }), c2_34239); });
for (Walk t63768(listed({Value(22.0), Value(21.0), Value(20.2)})); t63768.next();) { Value zz_34276 = t63768.now();
{
double m3_34277 = ({ Value t63769 = get(K2_34237, NM(116), SITE(39423)); (num(t63769) / num(add(zz_34276, get(K2_34237, NM(587), SITE(39424))))); });
for (Walk t63770(listed({Value(0.0), Value(1.0)})); t63770.next();) { Value two11_34278 = t63770.now();
{
(void)({ const Value t63771 = c2_34239; invoke(t63771, NM(119), SITE(39425), nullptr, uint32_t(0)); });
{ double e_34279 = 0.0;
for (; (e_34279 < 9.0); (e_34279 = (e_34279 + 1.0))) {
{
Value r4_34280 = ({ const Value t63773[] = {get(world_34244, NM(492), SITE(39426)), Value(double(i32((4780.0 + (num(zz_34276) * 5.0))) | i32(0.0))), Value(({ double t63774 = (i_34259 * 9.0); (t63774 + e_34279); }))}; call(G.hash_268, undefined, t63773, uint32_t(3)); });
if (!equal(Value(double(less(r4_34280, Value(0.5), 0))), two11_34278)) {
continue;
}
double X_34281 = ((p_34260 + 0.8) + (({ double t63775 = e_34279; (t63775 * (num(get(G.TUB2_3995, NM(282), SITE(39427))) - 1.6)); }) / 8.0)); const Value t63776 = listOf(f3896(Value(X_34281), zz_34276, Value((num(h4_34267) - 0.05)), PX_34242, PY_34243, world_34244)); Value x_34282 = element(t63776, 0.0); Value y_34283 = element(t63776, 1.0); double w_34284 = ((0.62 + (0.1 * num(r4_34280))) * m3_34277); double H7_34285 = ((0.5 + (0.14 * num(r4_34280))) * m3_34277);
(void)({ const Value t63777 = c2_34239; ({ const Value t63778[] = {Value((num(x_34282) - w_34284)), y_34283}; invoke(t63777, NM(326), SITE(39428), t63778, uint32_t(2)); }); });
(void)({ const Value t63779 = c2_34239; ({ const Value t63780[] = {Value((num(x_34282) - (w_34284 * 1.02))), Value((num(y_34283) - (H7_34285 * 0.9))), Value((num(x_34282) - (w_34284 * 0.5))), Value((num(y_34283) - (H7_34285 * 1.05))), add(x_34282, Value((w_34284 * 0.1))), Value((num(y_34283) - H7_34285))}; invoke(t63779, NM(338), SITE(39429), t63780, uint32_t(6)); }); });
(void)({ const Value t63781 = c2_34239; ({ const Value t63782[] = {add(x_34282, Value((w_34284 * 0.7))), Value((num(y_34283) - (H7_34285 * 0.98))), add(x_34282, Value((w_34284 * 1.04))), Value((num(y_34283) - (H7_34285 * 0.6))), add(x_34282, Value(w_34284)), y_34283}; invoke(t63781, NM(338), SITE(39430), t63782, uint32_t(6)); }); });
(void)({ const Value t63783 = c2_34239; invoke(t63783, NM(277), SITE(39431), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t63787 = ({ const Value t63784[] = {(truthy(two11_34278) ? ({ const Value t63785 = K2_34237; ({ const Value t63786[] = {leaf4_34252, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L5_34240, NM(576), SITE(39432)))))}; invoke(t63785, NM(556), SITE(39433), t63786, uint32_t(3)); }); }) : leaf4_34252), Value(((al_34254 < 0.02) ? 0.8 : (0.8 + (0.2 * al_34254))))}; call(css12_34241, undefined, t63784, uint32_t(2)); }); set(c2_34239, NM(27), t63787, SITE(39434)); t63787; });
(void)({ const Value t63788 = c2_34239; invoke(t63788, NM(204), SITE(39435), nullptr, uint32_t(0)); });
}
}
if ((pink_34251 > 0.05)) {
{
(void)({ const Value t63789 = c2_34239; invoke(t63789, NM(119), SITE(39436), nullptr, uint32_t(0)); });
{ double e_34286 = 0.0;
for (; (e_34286 < 26.0); (e_34286 = (e_34286 + 1.0))) {
{
if (less(({ const Value t63791[] = {get(world_34244, NM(492), SITE(39437)), Value((4750.0 + e_34286)), Value(i_34259)}; call(G.hash_268, undefined, t63791, uint32_t(3)); }), Value((0.8 * pink_34251)), 1)) {
continue;
}
const Value t63797 = listOf(({ double t63796 = ((p_34260 + 0.5) + ({ double t63794 = (num(get(G.TUB2_3995, NM(282), SITE(39438))) - 1.0); (t63794 * num(({ const Value t63792[] = {get(world_34244, NM(492), SITE(39439)), Value((4760.0 + e_34286)), Value(double(i32(({ double t63793 = i_34259; (t63793 + (num(zz_34276) * 7.0)); })) | i32(0.0)))}; call(G.hash_268, undefined, t63792, uint32_t(3)); }))); })); f3896(Value(t63796), zz_34276, add(h4_34267, Value((0.4 * num(({ const Value t63795[] = {get(world_34244, NM(492), SITE(39440)), Value((4770.0 + e_34286)), Value(i_34259)}; call(G.hash_268, undefined, t63795, uint32_t(3)); }))))), PX_34242, PY_34243, world_34244); })); Value x_34287 = element(t63797, 0.0); Value y_34288 = element(t63797, 1.0); double R6_34289 = Jmax(1.1, (0.07 * m3_34277));
(void)({ const Value t63798 = c2_34239; ({ const Value t63799[] = {Value(({ double t63800 = (num(x_34287) - R6_34289); (t63800 - ((num(get(K2_34237, NM(645), SITE(39441))) * m3_34277) * 0.3)); })), Value((num(y_34288) - R6_34289)), Value(((2.0 * R6_34289) + ((num(get(K2_34237, NM(645), SITE(39442))) * m3_34277) * 0.6))), Value((2.0 * R6_34289))}; invoke(t63798, NM(120), SITE(39443), t63799, uint32_t(4)); }); });
}
} }
(void)({ const Value t63806 = ({ const Value t63801[] = {({ const Value t63802 = K2_34237; ({ const Value t63803[] = {({ const Value t63804 = L5_34240; ({ const Value t63805[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t63804, NM(193), SITE(39444), t63805, uint32_t(1)); }); }), get(L5_34240, NM(104), SITE(39445)), Value(0.1)}; invoke(t63802, NM(556), SITE(39446), t63803, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K2_34237, NM(645), SITE(39447))))))}; call(css12_34241, undefined, t63801, uint32_t(2)); }); set(c2_34239, NM(27), t63806, SITE(39448)); t63806; });
(void)({ const Value t63807 = c2_34239; invoke(t63807, NM(204), SITE(39449), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// X 124854
double f3992(double u_34996, double a2_34979, Value L__34987, Value w_34983) { Globals& G = *now_; 
return ((a2_34979 + 0.15) + ({ double t65966 = (num(L__34987) * u_34996); (t65966 * num(({ const Value t65965[] = {Value(0.42), Value(1.0), w_34983}; call(G.mix3_265, undefined, t65965, uint32_t(3)); }))); }));
}
// function 125960
Value w4006(const Call& c) { (void)c;     Value r4_35149 = c[0]; 
return ({ const Value t66283 = get(r4_35149, NM(1777), SITE(40704)); truthy(t66283) ? t66283 : Value(0.0); });
}
// walls 128952
Value f4022(Value c2_35288, double W9_35289, double H7_35290, double k_35291, double k2_35292, Value m3_35293, double ox_35294, double oy_35295) { 
Value d_35296 = get(({ const Value t66596 = c2_35288; ({ const Value t66597[] = {Value(0.0), Value(0.0), Value(W9_35289), Value(H7_35290)}; invoke(t66596, NM(242), SITE(40880), t66597, uint32_t(4)); }); }), NM(235), SITE(40881)); double step5_35297 = Jmax(1.0, Jround(((k_35291 * num(m3_35293)) * 0.5))); double foot8_35298 = std::floor(Jmin((H7_35290 - 1.0), Jround((oy_35295 * k2_35292)))); Value top3_35299 = Value(array()); Value out10_35300 = Value(array());
{ double x_35306 = 0.0;
for (; (x_35306 < W9_35289); (void)(x_35306 = (x_35306 + step5_35297))) {
{
double y_35307 = 0.0;
while (((y_35307 < foot8_35298) && less(element(d_35296, ((({ double t66599 = (y_35307 * W9_35289); (t66599 + x_35306); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_35307 = (y_35307 + 1.0));
}
double full_35308 = 0.0;
{ double e_35310 = y_35307;
for (; (e_35310 < foot8_35298); (void)(e_35310 = (e_35310 + 4.0))) {
if (less(element(d_35296, ((({ double t66601 = (e_35310 * W9_35289); (t66601 + x_35306); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_35308 = (full_35308 + 1.0));
}
} }
bool solid3_35309 = ({ double t66602 = (full_35308 * 4.0); (t66602 > ((foot8_35298 - y_35307) * 0.8)); });
(void)({ const Value t66603 = top3_35299; ({ const Value t66604[] = {Value((solid3_35309 ? (((foot8_35298 - y_35307) / k2_35292) / num(m3_35293)) : 0.0))}; invoke(t66603, NM(2), SITE(40882), t66604, uint32_t(1)); }); });
}
} }
Value raw_35301 = ({ const Value t66605 = top3_35299; invoke(t66605, NM(74), SITE(40883), nullptr, uint32_t(0)); }); double n3_35302 = Jmax(2.0, Jround((((2.6 * k_35291) * num(m3_35293)) / step5_35297))); Value low9_35303 = ({ const Value t66606 = top3_35299; ({ const Value t66607[] = {Value(function(w4023, "", 2, {Value(n3_35302), top3_35299}, 2))}; invoke(t66606, NM(16), SITE(40884), t66607, uint32_t(1)); }); });
{ double i_35315 = 0.0;
for (; ({ double t66609 = i_35315; less(Value(t66609), lengthOf(top3_35299, SITE(40885)), 0); }); (i_35315 = (i_35315 + 1.0))) {
{
double v_35316 = 0.0;
{ double e_35317 = Jmax(0.0, ((i_35315 - n3_35302) + 1.0));
for (; ({ double t66611 = e_35317; (t66611 <= i_35315); }); (e_35317 = (e_35317 + 1.0))) {
(void)(v_35316 = ({ double t66612 = v_35316; Jmax(t66612, num(element(low9_35303, e_35317))); }));
} }
(void)({ double t66614 = i_35315; ({ const double t66613 = v_35316; put(top3_35299, Value(t66614), Value(t66613)); t66613; }); });
}
} }
Value thin4_35304 = Value(array());
{ double i_35318 = 0.0;
for (; ({ double t66616 = i_35318; less(Value(t66616), lengthOf(raw_35301, SITE(40886)), 0); }); (i_35318 = (i_35318 + 1.0))) {
if ((less(element(raw_35301, i_35318), Value(3.5), 1) && less(element(top3_35299, i_35318), Value(2.0), 0))) {
{
double e_35319 = i_35318;
while (((({ double t66617 = (e_35319 + 1.0); less(Value(t66617), lengthOf(raw_35301, SITE(40887)), 0); }) && less(element(raw_35301, (e_35319 + 1.0)), Value(3.5), 1)) && less(element(top3_35299, (e_35319 + 1.0)), Value(2.0), 0))) {
(e_35319 = (e_35319 + 1.0));
}
(void)({ const Value t66618 = thin4_35304; ({ const Value t66619[] = {listed({Value(((((((({ double t66620 = i_35318; (t66620 + e_35319); }) + 1.0) / 2.0) * step5_35297) / k_35291) - ox_35294) / num(m3_35293))), ({ const Value t66621 = global(NM(14), SITE(40888)); ({ Arr* t66622 = array(1); spread(t66622, ({ const Value t66623 = raw_35301; ({ const Value t66624[] = {Value(i_35318), Value((e_35319 + 1.0))}; invoke(t66623, NM(74), SITE(40889), t66624, uint32_t(2)); }); })); const Value t66622r = invoke(t66621, NM(130), SITE(40890), t66622->a, uint32_t(t66622->n)); keep(t66622); t66622r; }); })})}; invoke(t66618, NM(2), SITE(40891), t66619, uint32_t(1)); }); });
(void)(i_35318 = e_35319);
}
}
} }
(void)({ const Value t66626 = made(SHAPE(649), {Value(((-ox_35294) / num(m3_35293))), Value(((step5_35297 / k_35291) / num(m3_35293))), ({ const Value t66625 = top3_35299; invoke(t66625, NM(74), SITE(40892), nullptr, uint32_t(0)); }), thin4_35304}); set(out10_35300, NM(688), t66626, SITE(40893)); t66626; });

{ double i_35334 = 1.0;
for (; ({ double t66628 = i_35334; less(Value(t66628), lengthOf(top3_35299, SITE(40894)), 0); }); (i_35334 = (i_35334 + 1.0))) {
for (Walk t66629(listed({Value(1.0), Value((-1.0))})); t66629.next();) { Value s2_35335 = t66629.now();
{
Value a2_35336 = (less(s2_35335, Value(0.0), 1) ? element(top3_35299, (i_35334 - 1.0)) : element(top3_35299, i_35334)); Value b_35337 = (less(s2_35335, Value(0.0), 1) ? element(top3_35299, i_35334) : element(top3_35299, (i_35334 - 1.0)));
if ((((num(b_35337) - num(a2_35336)) < 1.6) || less(b_35337, Value(2.5), 0))) {
continue;
}
double x_35338 = Jmin((W9_35289 - 1.0), Jmax(0.0, ((less(s2_35335, Value(0.0), 1) ? (i_35334 + 1.0) : (i_35334 - 2.0)) * step5_35297)));
Value up6_35339 = f4024(x_35338, s2_35335, 3.4, (num(b_35337) * 0.85), k_35291, m3_35293, k2_35292, foot8_35298, W9_35289, d_35296);
if (truthy(f4025(up6_35339))) {
continue;
}
Value l0_35341 = f4024(x_35338, s2_35335, 0.7, 2.5, k_35291, m3_35293, k2_35292, foot8_35298, W9_35289, d_35296); Value low10_35343 = (truthy(({ const bool t66638 = !truthy(up6_35339); t66638 ? Value(t66638) : ({ const Value t66637 = ({ const Value t66631 = l0_35341; !truthy(t66631) ? t66631 : Value(({ Value t66630 = f4026(l0_35341); less(t66630, add(f4026(up6_35339), Value(20.0)), 1); })); }); !truthy(t66637) ? t66637 : Value((({ Value t66636 = ({ const Value t66632 = global(NM(14), SITE(40895)); ({ Arr* t66633 = array(1); spread(t66633, l0_35341); const Value t66633r = invoke(t66632, NM(130), SITE(40896), t66633->a, uint32_t(t66633->n)); keep(t66633); t66633r; }); }); (num(t66636) - num(({ const Value t66634 = global(NM(14), SITE(40897)); ({ Arr* t66635 = array(1); spread(t66635, l0_35341); const Value t66635r = invoke(t66634, NM(134), SITE(40898), t66635->a, uint32_t(t66635->n)); keep(t66635); t66635r; }); }))); }) < 90.0)); }); })) ? l0_35341 : up6_35339);
if (truthy(low10_35343)) {
(void)({ const Value t66639 = out10_35300; ({ const Value t66640[] = {listed({Value(((((i_35334 * step5_35297) / k_35291) - ox_35294) / num(m3_35293))), b_35337, ({ const Value t66641 = up6_35339; truthy(t66641) ? t66641 : low10_35343; }), s2_35335, low10_35343})}; invoke(t66639, NM(2), SITE(40899), t66640, uint32_t(1)); }); });
}
}
}
} }
return out10_35300;
}
// at19 129271
Value f4066(Value a2_35648, double b_35649, Value y_35650, Value q2_35616, Value v_35627, Value side8_35605, Box* y02_35629, Value out10_35591) { 
return listed({({ Value t67068 = ({ Value t67067 = get(q2_35616, NM(7), SITE(41145)); add(t67067, Value(({ Value t67066 = get(q2_35616, NM(186), SITE(41146)); (num(t67066) * num(add(v_35627, Value((num(side8_35605) * b_35649))))); }))); }); add(t67068, Value((num(get(q2_35616, NM(126), SITE(41147))) * num(a2_35648)))); }), add(Value(({ Value t67069 = y02_35629->v; (num(t67069) - num(get(out10_35591, NM(8), SITE(41148)))); })), y_35650), Value(({ Value t67072 = ({ Value t67071 = get(q2_35616, NM(493), SITE(41149)); add(t67071, Value(({ Value t67070 = get(q2_35616, NM(126), SITE(41150)); (num(t67070) * num(add(v_35627, Value((num(side8_35605) * b_35649))))); }))); }); (num(t67072) - (num(get(q2_35616, NM(186), SITE(41151))) * num(a2_35648))); }))});
}
// q2 129509
Value f4103(Value a2_35915, Value b_35916, Value c2_35917, Value d_35918, Value k_35919, Value L5_35899, Value col_35906) { Globals& G = *now_; 
return ({ const Value t67452 = L5_35899; ({ const Value t67453[] = {a2_35915, b_35916, c2_35917, d_35918, ({ const Value t67454[] = {col_35906, k_35919}; call(G.dim4_4184, undefined, t67454, uint32_t(2)); }), Value(3.0), G.DECK2_4183, G.DECK2_4183, G.DECK2_4183, G.DECK2_4183}; invoke(t67452, NM(1749), SITE(41357), t67453, uint32_t(10)); }); });
}
// function 129681
Value w4116(const Call& c) { (void)c;   const Value l_36054 = c.fn->held_()[0]; const Value A3_36053 = c.fn->held_()[1]; const Value i_36055 = c.fn->held_()[2]; const Value N8_35965 = c.fn->held_()[3];  Value v_36056 = c[0]; Value j_36057 = c[1]; 
return ((less(j_36057, Value(4.0), 0) || less(j_36057, Value((num(lengthOf(l_36054, SITE(41633))) - 4.0)), 3)) ? v_36056 : Value(f4113(A3_36053, i_36055, j_36057, N8_35965)));
}
// function 129829
Value w4166(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36111 = c.fn->held_()[0];  Value e_36193 = c[0]; 
return ({ const Value t68067[] = {sc_36111, get(e_36193, NM(1195), SITE(41920))}; call(G.A__4208, undefined, t68067, uint32_t(2)); });
}
// function 129846
Value w4176(const Call& c) { (void)c;     Value e_36219 = c[0]; 
return get(get(e_36219, NM(1195), SITE(41956)), NM(61), SITE(41957));
}
// function 130148
Value w4214(const Call& c) { (void)c;   const Value r4_36533 = c.fn->held_()[0]; Box* m3_36598 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36514 = c.fn->held_()[2]; Box* i_36532 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36528 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36530 = c.fn->held_()[5];  Value e_36603 = c[0]; 
return f4211(add(e_36603, Value((60.0 * num(m3_36598->v)))), sd_36514, i_36532, j_36528, side8_36530);
}
// r4 130501
Value f4290(Value e_37168, Value sd_37137, Value P15_37142, Box* i_37157, Box* j_37158) { Globals& G = *now_; 
return ({ const Value t69595[] = {sd_37137, add(Value(1870.0), e_37168), ({ double t69596 = (num(get(P15_37142, NM(495), SITE(42977))) * 512.0); add(Value(t69596), i_37157->v); }), j_37158->v}; call(G.hash_268, undefined, t69595, uint32_t(4)); });
}
// function 131316
Value w4347(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_37612 = c.fn->held_()[0];  Value v_37623 = c[0]; Value k2_37624 = c[1]; 
return ({ const Value t70361[] = {Value((num(v_37623) / Jmax(0.04, num(element(lit8_37612, k2_37624))))), Value(0.4), Value(2.5)}; call(G.clamp4_264, undefined, t70361, uint32_t(3)); });
}
// girth 132077
double f4401(Value p_38017) { 
return (2.75 + ((1.7 * (f4399(p_38017) + 2.95)) * 0.5));
}
// canopy4 135330
Value f4548(Value s2_39244, Value o_39245, Value g_39246, Value R6_39233, Value W9_39234, Value box11_39231, double IN3_39239, Value L5_39224, Value a2_39228, Value roof6_39237, Value sc_39225, Value flat12_39230, Value top3_39238) { Globals& G = *now_; 
Value y_39247 = add(g_39246, Value(2.4)); Value pole3_39248 = (truthy(get(R6_39233, NM(1106), SITE(44585))) ? listed({Value(170.0), Value(176.0), Value(178.0)}) : f4550(W9_39234, 0.8));
for (Walk t72796(listed({Value((-1.5)), Value(1.5)})); t72796.next();) { Value x2_39256 = t72796.now();
for (Walk t72797(listed({Value((-1.02)), Value(1.02)})); t72797.next();) { Value z2_39257 = t72797.now();
(void)({ const Value t72798[] = {Value((num(add(s2_39244, x2_39256)) - 0.05)), add(add(s2_39244, x2_39256), Value(0.05)), Value((num(add(o_39245, z2_39257)) - 0.05)), add(add(o_39245, z2_39257), Value(0.05)), Value((num(g_39246) - IN3_39239)), y_39247, pole3_39248}; call(box11_39231, undefined, t72798, uint32_t(7)); });
}
}
if (truthy(get(R6_39233, NM(1106), SITE(44586)))) {
{
double N8_39258 = 6.0; Value c2_39260 = listed({Value(146.0), Value(144.0), Value(138.0)});
{ double e2_39262 = 0.0;
for (; (e2_39262 < N8_39258); (e2_39262 = (e2_39262 + 1.0))) {
{
double u_39263 = (((e2_39262 / N8_39258) * 2.0) - 1.0); double v_39264 = ((((e2_39262 + 1.0) / N8_39258) * 2.0) - 1.0); Value s0_39265 = add(s2_39244, Value((u_39263 * 1.95))); Value s1_39266 = add(s2_39244, Value((v_39264 * 1.95))); Value q0_39267 = f4549(u_39263, g_39246); Value q1_39268 = f4549(v_39264, g_39246); double k_39269 = (0.9 + (0.1 * double(i32(e2_39262) & i32(1.0))));
(void)({ const Value t72800 = L5_39224; ({ const Value t72801[] = {({ const Value t72802[] = {s0_39265, Value((num(o_39245) - 1.25)), add(q0_39267, Value(0.36))}; call(a2_39228, undefined, t72802, uint32_t(3)); }), ({ const Value t72803[] = {s0_39265, add(o_39245, Value(1.25)), add(q0_39267, Value(0.36))}; call(a2_39228, undefined, t72803, uint32_t(3)); }), ({ const Value t72804[] = {s1_39266, add(o_39245, Value(1.25)), add(q1_39268, Value(0.36))}; call(a2_39228, undefined, t72804, uint32_t(3)); }), ({ const Value t72805[] = {s1_39266, Value((num(o_39245) - 1.25)), add(q1_39268, Value(0.36))}; call(a2_39228, undefined, t72805, uint32_t(3)); }), f4550(c2_39260, (k_39269 * 1.08)), Value(3.0)}; invoke(t72800, NM(1749), SITE(44587), t72801, uint32_t(6)); }); });
(void)({ const Value t72806 = L5_39224; ({ const Value t72807[] = {({ const Value t72808[] = {s1_39266, Value((num(o_39245) - 1.25)), q1_39268}; call(a2_39228, undefined, t72808, uint32_t(3)); }), ({ const Value t72809[] = {s1_39266, add(o_39245, Value(1.25)), q1_39268}; call(a2_39228, undefined, t72809, uint32_t(3)); }), ({ const Value t72810[] = {s0_39265, add(o_39245, Value(1.25)), q0_39267}; call(a2_39228, undefined, t72810, uint32_t(3)); }), ({ const Value t72811[] = {s0_39265, Value((num(o_39245) - 1.25)), q0_39267}; call(a2_39228, undefined, t72811, uint32_t(3)); }), f4550(c2_39260, 0.9), Value(G.CEIL_4275)}; invoke(t72806, NM(1749), SITE(44588), t72807, uint32_t(6)); }); });
for (Walk t72812(listed({Value((-1.25)), Value(1.25)})); t72812.next();) { Value z2_39270 = t72812.now();
(void)({ const Value t72813 = L5_39224; ({ const Value t72814[] = {({ const Value t72815[] = {s1_39266, add(o_39245, z2_39270), q1_39268}; call(a2_39228, undefined, t72815, uint32_t(3)); }), ({ const Value t72816[] = {s0_39265, add(o_39245, z2_39270), q0_39267}; call(a2_39228, undefined, t72816, uint32_t(3)); }), ({ const Value t72817[] = {s0_39265, add(o_39245, z2_39270), add(q0_39267, Value(0.36))}; call(a2_39228, undefined, t72817, uint32_t(3)); }), ({ const Value t72818[] = {s1_39266, add(o_39245, z2_39270), add(q1_39268, Value(0.36))}; call(a2_39228, undefined, t72818, uint32_t(3)); }), f4550(c2_39260, (k_39269 * 0.86)), Value(3.0)}; invoke(t72813, NM(1749), SITE(44589), t72814, uint32_t(6)); }); });
}
}
} }
for (Walk t72819(listed({Value((-1.95)), Value(1.95)})); t72819.next();) { Value x2_39271 = t72819.now();
(void)({ const Value t72820 = L5_39224; ({ const Value t72821[] = {({ const Value t72822[] = {add(s2_39244, x2_39271), Value((num(o_39245) - 1.25)), f4549(1.0, g_39246)}; call(a2_39228, undefined, t72822, uint32_t(3)); }), ({ const Value t72823[] = {add(s2_39244, x2_39271), add(o_39245, Value(1.25)), f4549(1.0, g_39246)}; call(a2_39228, undefined, t72823, uint32_t(3)); }), ({ const Value t72824[] = {add(s2_39244, x2_39271), add(o_39245, Value(1.25)), add(f4549(1.0, g_39246), Value(0.36))}; call(a2_39228, undefined, t72824, uint32_t(3)); }), ({ const Value t72825[] = {add(s2_39244, x2_39271), Value((num(o_39245) - 1.25)), add(f4549(1.0, g_39246), Value(0.36))}; call(a2_39228, undefined, t72825, uint32_t(3)); }), f4550(c2_39260, 0.8), Value(3.0)}; invoke(t72820, NM(1749), SITE(44590), t72821, uint32_t(6)); }); });
}
return undefined;
}
}
if (equal(get(R6_39233, NM(239), SITE(44591)), TX(606))) {
{
(void)({ const Value t72826[] = {Value((num(s2_39244) - 2.15)), add(s2_39244, Value(2.15)), Value((num(o_39245) - 1.3)), add(o_39245, Value(1.3)), y_39247, add(y_39247, Value(0.2)), roof6_39237}; call(box11_39231, undefined, t72826, uint32_t(7)); });
if (less(get(sc_39225, NM(613), SITE(44592)), Value(0.2), 1)) {
(void)({ const Value t72827[] = {Value((num(s2_39244) - 2.15)), add(s2_39244, Value(2.15)), Value((num(o_39245) - 1.3)), add(o_39245, Value(1.3)), top3_39238, add(y_39247, Value(0.22))}; call(flat12_39230, undefined, t72827, uint32_t(6)); });
}
return undefined;
}
}
double x_39249 = 2.3; double z_39250 = 1.4; double th2_39251 = (equal(get(R6_39233, NM(239), SITE(44593)), TX(1112)) ? 0.16 : 0.08); double h4_39252 = (equal(get(R6_39233, NM(239), SITE(44594)), TX(1112)) ? 1.05 : 0.72); double r4_39253 = (equal(get(R6_39233, NM(239), SITE(44595)), TX(1112)) ? 0.7 : 1.6); Value e_39254 = add(y_39247, Value(th2_39251)); Value t_39255 = add(e_39254, Value(h4_39252));
(void)({ const Value t72828[] = {Value((num(s2_39244) - x_39249)), add(s2_39244, Value(x_39249)), Value((num(o_39245) - z_39250)), add(o_39245, Value(z_39250)), y_39247, e_39254, f4550(roof6_39237, 0.62)}; call(box11_39231, undefined, t72828, uint32_t(7)); });
(void)({ const Value t72829 = L5_39224; ({ const Value t72830[] = {({ const Value t72831[] = {add(s2_39244, Value(x_39249)), Value((num(o_39245) - z_39250)), e_39254}; call(a2_39228, undefined, t72831, uint32_t(3)); }), ({ const Value t72832[] = {Value((num(s2_39244) - x_39249)), Value((num(o_39245) - z_39250)), e_39254}; call(a2_39228, undefined, t72832, uint32_t(3)); }), ({ const Value t72833[] = {Value((num(s2_39244) - r4_39253)), o_39245, t_39255}; call(a2_39228, undefined, t72833, uint32_t(3)); }), ({ const Value t72834[] = {add(s2_39244, Value(r4_39253)), o_39245, t_39255}; call(a2_39228, undefined, t72834, uint32_t(3)); }), top3_39238, Value(3.0)}; invoke(t72829, NM(1749), SITE(44596), t72830, uint32_t(6)); }); });
(void)({ const Value t72835 = L5_39224; ({ const Value t72836[] = {({ const Value t72837[] = {Value((num(s2_39244) - x_39249)), add(o_39245, Value(z_39250)), e_39254}; call(a2_39228, undefined, t72837, uint32_t(3)); }), ({ const Value t72838[] = {add(s2_39244, Value(x_39249)), add(o_39245, Value(z_39250)), e_39254}; call(a2_39228, undefined, t72838, uint32_t(3)); }), ({ const Value t72839[] = {add(s2_39244, Value(r4_39253)), o_39245, t_39255}; call(a2_39228, undefined, t72839, uint32_t(3)); }), ({ const Value t72840[] = {Value((num(s2_39244) - r4_39253)), o_39245, t_39255}; call(a2_39228, undefined, t72840, uint32_t(3)); }), f4550(top3_39238, 0.82), Value(3.0)}; invoke(t72835, NM(1749), SITE(44597), t72836, uint32_t(6)); }); });
for (Walk t72841(listed({Value((-1.0)), Value(1.0)})); t72841.next();) { Value k_39272 = t72841.now();
(void)({ const Value t72842 = L5_39224; ({ const Value t72843[] = {({ const Value t72844[] = {add(s2_39244, Value((num(k_39272) * x_39249))), Value((num(o_39245) - z_39250)), e_39254}; call(a2_39228, undefined, t72844, uint32_t(3)); }), ({ const Value t72845[] = {add(s2_39244, Value((num(k_39272) * x_39249))), add(o_39245, Value(z_39250)), e_39254}; call(a2_39228, undefined, t72845, uint32_t(3)); }), ({ const Value t72846[] = {add(s2_39244, Value((num(k_39272) * r4_39253))), o_39245, t_39255}; call(a2_39228, undefined, t72846, uint32_t(3)); }), ({ const Value t72847[] = {add(s2_39244, Value((num(k_39272) * r4_39253))), o_39245, t_39255}; call(a2_39228, undefined, t72847, uint32_t(3)); }), f4550(top3_39238, 0.9), Value(3.0)}; invoke(t72842, NM(1749), SITE(44598), t72843, uint32_t(6)); }); });
}
if (equal(get(R6_39233, NM(239), SITE(44599)), TX(617))) {
(void)({ const Value t72848[] = {Value(((num(s2_39244) - r4_39253) - 0.15)), add(add(s2_39244, Value(r4_39253)), Value(0.15)), Value((num(o_39245) - 0.09)), add(o_39245, Value(0.09)), Value((num(t_39255) - 0.05)), add(t_39255, Value(0.1)), listed({Value(120.0), Value(56.0), Value(40.0)})}; call(box11_39231, undefined, t72848, uint32_t(7)); });
}
return undefined;
}
// depth 137320
Value f4583(Value s2_39529, Value H7_39530) { Globals& G = *now_; 
const Value t73459 = s2_39529; needObject(t73459); Value w_39531 = get(t73459, NM(4), SITE(45184)); Value h4_39532 = get(t73459, NM(140), SITE(45185)); Value r4_39533 = get(t73459, NM(565), SITE(45186)); bool apex_39534 = (({ Value t73460 = get(s2_39529, NM(13), SITE(45187)); less(t73460, Value((0.3 * num(get(s2_39529, NM(433), SITE(45188))))), 0); }) && less(lengthOf(get(s2_39529, NM(124), SITE(45189)), SITE(45190)), Value(4.0), 1));
Value dome3_39535 = ({ const Value t73467 = ({ const Value t73464 = ({ const Value t73463 = ({ const Value t73461 = r4_39533; !truthy(t73461) ? t73461 : get(r4_39533, NM(15), SITE(45191)); }); !truthy(t73463) ? t73463 : Value(({ Value t73462 = get(r4_39533, NM(140), SITE(45192)); less(t73462, Value((0.62 * num(get(r4_39533, NM(4), SITE(45193))))), 0); })); }); !truthy(t73464) ? t73464 : Value(less(h4_39532, Value((1.4 * num(w_39531))), 1)); }); !truthy(t73467) ? t73467 : Value(({ Value t73466 = ({ const Value t73465[] = {Value((num(get(r4_39533, NM(4), SITE(45194))) - num(w_39531)))}; call(G.abs10_4496, undefined, t73465, uint32_t(1)); }); less(t73466, Value((0.25 * num(w_39531))), 0); })); });
bool cone6_39536 = ((((((!truthy(r4_39533) && !truthy(get(s2_39529, NM(1266), SITE(45195)))) && less(w_39531, Value(11.0), 0)) && less(h4_39532, Value((0.85 * num(w_39531))), 1)) && ({ Value t73468 = get(s2_39529, NM(13), SITE(45196)); less(t73468, Value((0.2 * num(w_39531))), 0); })) && less(lengthOf(get(s2_39529, NM(124), SITE(45197)), SITE(45198)), Value(9.0), 0)) && less(get(s2_39529, NM(204), SITE(45199)), Value(0.62), 0));
(void)({ const Value t73485 = (truthy(({ const Value t73484 = ({ const Value t73472 = ({ const Value t73470 = ({ const Value t73469 = get(s2_39529, NM(570), SITE(45200)); truthy(t73469) ? t73469 : dome3_39535; }); truthy(t73470) ? t73470 : Value(cone6_39536); }); truthy(t73472) ? t73472 : Value(((({ Value t73471 = get(H7_39530, NM(15), SITE(45201)); !equal(t73471, ({ 0.0; undefined; })); }) && less(h4_39532, get(H7_39530, NM(15), SITE(45202)), 3)) && less(w_39531, Value(200.0), 0))); }); truthy(t73484) ? t73484 : ({ const Value t73483 = ({ const Value t73481 = ({ const Value t73480 = ({ const Value t73474 = ({ const bool t73473 = !less(get(H7_39530, NM(15), SITE(45203)), h4_39532, 1); !t73473 ? Value(t73473) : get(s2_39529, NM(15), SITE(45204)); }); !truthy(t73474) ? t73474 : Value(!equal(get(s2_39529, NM(1869), SITE(45205)), TX(2611))); }); !truthy(t73480) ? t73480 : Value(({ Value t73479 = ({ const Value t73475[] = {Value(({ Value t73478 = ({ Value t73476 = get(s2_39529, NM(321), SITE(45206)); add(t73476, get(s2_39529, NM(322), SITE(45207))); }); (num(t73478) - (2.0 * num(({ const Value t73477[] = {get(s2_39529, NM(124), SITE(45208))}; call(G.middle2_4510, undefined, t73477, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73475, uint32_t(1)); }); less(t73479, Value((0.12 * num(w_39531))), 0); })); }); !truthy(t73481) ? t73481 : Value(!((equal(get(s2_39529, NM(1869), SITE(45209)), TX(500)) && less(w_39531, Value(14.0), 1)) && less(w_39531, Value((1.5 * num(h4_39532))), 1))); }); !truthy(t73483) ? t73483 : Value(({ Value t73482 = get(s2_39529, NM(13), SITE(45210)); less(t73482, Value((num(get(s2_39529, NM(433), SITE(45211))) * 1.05)), 0); })); }); })) ? TX(143) : TX(2613)); set(s2_39529, NM(83), t73485, SITE(45212)); t73485; });
if (truthy(({ const bool t73488 = equal(get(s2_39529, NM(1869), SITE(45213)), TX(500)); !t73488 ? Value(t73488) : ({ const Value t73487 = get(H7_39530, NM(1874), SITE(45214)); truthy(t73487) ? t73487 : Value((((({ Value t73486 = get(s2_39529, NM(13), SITE(45215)); less(t73486, Value((1.03 * num(get(s2_39529, NM(433), SITE(45216))))), 1); }) && less(w_39531, Value((2.6 * num(h4_39532))), 1)) && less(w_39531, Value(5.0), 1)) && !truthy(r4_39533))); }); }))) {
{
(void)({ const Value t73489 = TX(2614); set(s2_39529, NM(83), t73489, SITE(45217)); t73489; });
(void)({ const Value t73492 = ({ const Value t73491 = get(H7_39530, NM(1074), SITE(45218)); truthy(t73491) ? t73491 : ({ const Value t73490[] = {Value((0.2 * num(w_39531))), Value(1.5), Value(34.0)}; call(G.clamp4_264, undefined, t73490, uint32_t(3)); }); }); set(s2_39529, NM(1074), t73492, SITE(45219)); t73492; });
return undefined;
}
}
if (truthy(({ const bool t73503 = (!truthy(r4_39533) && equal(get(s2_39529, NM(1869), SITE(45220)), TX(500))); !t73503 ? Value(t73503) : ({ const Value t73502 = ({ const Value t73500 = ({ const Value t73494 = ({ const Value t73493 = get(H7_39530, NM(1461), SITE(45221)); !truthy(t73493) ? t73493 : Value(less(h4_39532, get(H7_39530, NM(1461), SITE(45222)), 3)); }); !truthy(t73494) ? t73494 : Value(less(w_39531, Value(24.0), 1)); }); truthy(t73500) ? t73500 : ({ const Value t73499 = ({ const Value t73497 = ({ const Value t73496 = ({ const Value t73495[] = {get(s2_39529, NM(186), SITE(45223))}; call(G.green4_4503, undefined, t73495, uint32_t(1)); }); !truthy(t73496) ? t73496 : Value(less(w_39531, Value(30.0), 1)); }); !truthy(t73497) ? t73497 : Value(less(h4_39532, Value(4.0), 1)); }); !truthy(t73499) ? t73499 : Value(({ Value t73498 = get(s2_39529, NM(13), SITE(45224)); less(t73498, Value((0.93 * num(get(s2_39529, NM(433), SITE(45225))))), 0); })); }); }); truthy(t73502) ? t73502 : Value((((less(w_39531, Value(14.0), 1) && less(get(s2_39529, NM(204), SITE(45226)), Value(0.56), 0)) && ({ Value t73501 = get(s2_39529, NM(13), SITE(45227)); less(t73501, Value((0.12 * num(w_39531))), 0); })) && less(lengthOf(get(s2_39529, NM(124), SITE(45228)), SITE(45229)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t73504 = TX(1081); set(s2_39529, NM(83), t73504, SITE(45230)); t73504; });
(void)({ const Value t73507 = ({ const Value t73506 = get(H7_39530, NM(1074), SITE(45231)); truthy(t73506) ? t73506 : ({ const Value t73505[] = {Value((((less(get(s2_39529, NM(204), SITE(45232)), Value(0.56), 0) || (less(get(s2_39529, NM(204), SITE(45233)), Value(0.64), 0) && less(lengthOf(get(s2_39529, NM(124), SITE(45234)), SITE(45235)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_39531))), Value(10.0), Value(260.0)}; call(G.clamp4_264, undefined, t73505, uint32_t(3)); }); }); set(s2_39529, NM(1074), t73507, SITE(45236)); t73507; });
return undefined;
}
}
if (equal(get(s2_39529, NM(83), SITE(45237)), TX(143))) {
(void)({ const Value t73508 = w_39531; set(s2_39529, NM(1074), t73508, SITE(45238)); t73508; });
} else {
if (equal(get(s2_39529, NM(1869), SITE(45239)), TX(2611))) {
(void)({ const Value t73510 = ({ const Value t73509 = get(H7_39530, NM(136), SITE(45240)); truthy(t73509) ? t73509 : Value(0.3); }); set(s2_39529, NM(1074), t73510, SITE(45241)); t73510; });
} else {
if (equal(get(s2_39529, NM(1869), SITE(45242)), TX(1987))) {
(void)({ const Value t73511 = w_39531; set(s2_39529, NM(1074), t73511, SITE(45243)); t73511; });
} else {
if (truthy(r4_39533)) {
{
Value rise_39537 = get(r4_39533, NM(140), SITE(45244));
if (truthy(({ const Value t73518 = ({ const Value t73512 = get(r4_39533, NM(15), SITE(45245)); !truthy(t73512) ? t73512 : Value(less(get(r4_39533, NM(4), SITE(45246)), Value(26.0), 0)); }); !truthy(t73518) ? t73518 : Value(({ Value t73517 = ({ const Value t73513[] = {Value(({ Value t73516 = ({ Value t73514 = get(r4_39533, NM(321), SITE(45247)); add(t73514, get(r4_39533, NM(322), SITE(45248))); }); (num(t73516) - (2.0 * num(({ const Value t73515[] = {get(r4_39533, NM(124), SITE(45249))}; call(G.middle2_4510, undefined, t73515, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73513, uint32_t(1)); }); less(t73517, Value((0.1 * num(get(r4_39533, NM(4), SITE(45250))))), 0); })); }))) { (void)({ const Value t73519 = TX(143); set(r4_39533, NM(83), t73519, SITE(45251)); t73519; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t73529 = ({ const bool t73523 = ((({ Value t73520 = get(r4_39533, NM(140), SITE(45252)); less(t73520, Value((0.9 * num(get(r4_39533, NM(4), SITE(45253))))), 1); }) && less(get(r4_39533, NM(4), SITE(45254)), Value(26.0), 0)) && ({ Value t73521 = get(r4_39533, NM(13), SITE(45255)); less(t73521, Value((0.9 * num(get(r4_39533, NM(433), SITE(45256))))), 0); })); !t73523 ? Value(t73523) : ({ const Value t73522[] = {r4_39533}; call(G.taper2_4509, undefined, t73522, uint32_t(1)); }); }); !truthy(t73529) ? t73529 : Value(({ Value t73528 = ({ const Value t73524[] = {Value(({ Value t73527 = ({ Value t73525 = get(r4_39533, NM(321), SITE(45257)); add(t73525, get(r4_39533, NM(322), SITE(45258))); }); (num(t73527) - (2.0 * num(({ const Value t73526[] = {get(r4_39533, NM(124), SITE(45259))}; call(G.middle2_4510, undefined, t73526, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73524, uint32_t(1)); }); less(t73528, Value((0.1 * num(get(r4_39533, NM(4), SITE(45260))))), 0); })); }))) {
(void)({ const Value t73530 = TX(143); set(r4_39533, NM(83), t73530, SITE(45261)); t73530; });
}
(void)({ const Value t73533 = ((equal(get(r4_39533, NM(83), SITE(45262)), TX(143)) || (({ Value t73532 = get(r4_39533, NM(13), SITE(45263)); less(t73532, Value((0.24 * num(get(r4_39533, NM(433), SITE(45264))))), 0); }) && (less(w_39531, Value(9.0), 0) || less(h4_39532, Value((1.3 * num(w_39531))), 1)))) ? w_39531 : ({ const Value t73531[] = {Value((2.35 * num(rise_39537))), Value(Jmin(4.2, num(w_39531))), Value(Jmax(6.0, Jmin((1.15 * num(w_39531)), 30.0)))}; call(G.clamp4_264, undefined, t73531, uint32_t(3)); })); set(s2_39529, NM(1074), t73533, SITE(45265)); t73533; });
}
} else {
if (apex_39534) {
(void)({ const Value t73535 = ({ const Value t73534[] = {Value((1.35 * num(w_39531))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t73534, uint32_t(3)); }); set(s2_39529, NM(1074), t73535, SITE(45266)); t73535; });
} else {
(void)({ const Value t73538 = (less(h4_39532, Value((1.35 * num(w_39531))), 1) ? ({ const Value t73536[] = {w_39531, Value(0.4), Value(55.0)}; call(G.clamp4_264, undefined, t73536, uint32_t(3)); }) : ({ const Value t73537[] = {Value((0.62 * num(w_39531))), Value(1.6), Value((less(w_39531, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_264, undefined, t73537, uint32_t(3)); })); set(s2_39529, NM(1074), t73538, SITE(45267)); t73538; });
}
}
}
}
}
if (truthy(({ const Value t73541 = ({ const Value t73540 = ({ const Value t73539 = get(H7_39530, NM(1666), SITE(45268)); !truthy(t73539) ? t73539 : Value(equal(get(s2_39529, NM(1869), SITE(45269)), TX(500))); }); !truthy(t73540) ? t73540 : Value(equal(get(s2_39529, NM(83), SITE(45270)), TX(2613))); }); !truthy(t73541) ? t73541 : Value(less(w_39531, Value(2.2), 1)); }))) {
(void)({ const double t73543 = ({ Value t73542 = get(s2_39529, NM(1074), SITE(45271)); Jmax(num(t73542), num(get(H7_39530, NM(1666), SITE(45272)))); }); set(s2_39529, NM(1074), Value(t73543), SITE(45273)); t73543; });
}
if (truthy(get(H7_39530, NM(64), SITE(45274)))) {
(void)({ const double t73545 = ({ Value t73544 = get(s2_39529, NM(1074), SITE(45275)); Jmin(num(t73544), num(get(H7_39530, NM(64), SITE(45276)))); }); set(s2_39529, NM(1074), Value(t73545), SITE(45277)); t73545; });
}
if (truthy(({ const Value t73546 = get(H7_39530, NM(1074), SITE(45278)); !truthy(t73546) ? t73546 : Value(!(equal(get(s2_39529, NM(1869), SITE(45279)), TX(2611)) && less(get(H7_39530, NM(1074), SITE(45280)), Value(5.0), 1))); }))) {
(void)({ const Value t73547 = get(H7_39530, NM(1074), SITE(45281)); set(s2_39529, NM(1074), t73547, SITE(45282)); t73547; });
}
return undefined;
}
// back6 137847
Value f4673(Value x_39969, Value sx_39970, Value n3_39971, Value col2_39972, double high4_39973, Value s2_39678, Value f3_39656, Box* B14_39690, Box* D11_39691, Value tone3_39659, Value V5_39660, Box* at19_39684) { Globals& G = *now_; 
Value d_39977 = add(B14_39690->v, Value((num(D11_39691->v) * (0.5 + (0.25 * num(f4674(1.0, s2_39678, sx_39970))))))); Value y_39978 = get(s2_39678, NM(368), SITE(45919)); double top3_39979 = ({ Value t74254 = get(s2_39678, NM(369), SITE(45920)); Jmin(Jmin(num(t74254), num(add(y_39978, get(s2_39678, NM(140), SITE(45921))))), high4_39973); });
(void)({ Value t74256 = add(B14_39690->v, D11_39691->v); Value t74257 = add(y_39978, Value(0.45)); f4677(B14_39690->v, t74256, y_39978, t74257, ({ const Value t74255[] = {col2_39972, Value(0.7)}; call(G.dark4_4529, undefined, t74255, uint32_t(2)); }), MISSING, x_39969, sx_39970, n3_39971, f3_39656, V5_39660, at19_39684); });
(void)({ Value t74259 = add(B14_39690->v, D11_39691->v); f4677(B14_39690->v, t74259, Value((top3_39979 - 0.28)), Value(top3_39979), ({ const Value t74258[] = {col2_39972, Value(0.82)}; call(G.dark4_4529, undefined, t74258, uint32_t(2)); }), MISSING, x_39969, sx_39970, n3_39971, f3_39656, V5_39660, at19_39684); });
(void)({ double t74261 = (num(d_39977) - 0.62); Value t74262 = add(d_39977, Value(0.62)); Value t74263 = add(y_39978, Value(2.2)); f4677(Value(t74261), t74262, y_39978, t74263, ({ const Value t74260[] = {col2_39972, Value(0.55)}; call(G.dark4_4529, undefined, t74260, uint32_t(2)); }), 2.0, x_39969, sx_39970, n3_39971, f3_39656, V5_39660, at19_39684); });
(void)({ double t74269 = (num(d_39977) - 0.5); Value t74270 = add(d_39977, Value(0.5)); Value t74271 = add(y_39978, Value(2.1)); f4677(Value(t74269), t74270, y_39978, t74271, ({ const Value t74268 = ({ Value t74265; t74265 = ({ const Value t74266 = get(tone3_39659, NM(1073), SITE(45922)); if (t74266.none()) goto L74264; element(t74266, (less(f4674(2.0, s2_39678, sx_39970), Value(0.5), 0) ? 0.0 : 1.0)); }); L74264: t74265; }); truthy(t74268) ? t74268 : ({ const Value t74267[] = {col2_39972, Value(0.7)}; call(G.dark4_4529, undefined, t74267, uint32_t(2)); }); }), 3.0, x_39969, sx_39970, n3_39971, f3_39656, V5_39660, at19_39684); });
Value e2_39980 = add(B14_39690->v, Value((num(D11_39691->v) * (0.16 + (0.14 * num(f4674(3.0, s2_39678, sx_39970)))))));
if (!truthy(({ Value t74273; t74273 = ({ const Value t74274 = get(f3_39656, NM(225), SITE(45923)); if (t74274.none()) goto L74272; ({ const Value t74275[] = {Value(function(w4678, "", 1, {x_39969, y_39978, e2_39980}, 2))}; invoke(t74274, NM(73), SITE(45924), t74275, uint32_t(1)); }); }); L74272: t74273; }))) {
(void)({ Value t74278 = add(e2_39980, Value(1.2)); Value t74279 = add(y_39978, Value(1.75)); Value t74280 = add(y_39978, Value(2.35)); f4677(e2_39980, t74278, t74279, t74280, ({ const Value t74276[] = {({ const Value t74277 = get(tone3_39659, NM(1104), SITE(45925)); truthy(t74277) ? t74277 : col2_39972; }), Value(0.38)}; call(G.dark4_4529, undefined, t74276, uint32_t(2)); }), 1.0, x_39969, sx_39970, n3_39971, f3_39656, V5_39660, at19_39684); });
}
return undefined;
}
// of4 138220
Value f4725(Value s2_40261) { 
Value u_40262 = s2_40261;
while (truthy(get(u_40262, NM(176), SITE(46300)))) {
(void)(u_40262 = get(u_40262, NM(176), SITE(46301)));
}
return get(u_40262, NM(1310), SITE(46302));
}
// dl 138251
double f4730(Value x_40315, Value b_40316, double sn_40282, Value sg_40272, double cs2_40281) { 
return ({ double t74816 = (num(x_40315) * sn_40282); (t74816 + (num((less(sg_40272, Value(0.0), 0) ? Value((-num(b_40316))) : b_40316)) * cs2_40281)); });
}
// at19 138307
Value f4743(Value x_40394, Value b_40395, Value off3_40374, Value sg_40378, Value cols3_40380, Value sc_40370, Value M7_40379, Value out10_40372) { Globals& G = *now_; 
Value p_40396 = f4742(x_40394, cols3_40380, sc_40370, M7_40379, sg_40378, out10_40372); Value o_40397 = ({ const Value t74870[] = {p_40396, ({ Value t74872 = ({ const Value t74871[] = {p_40396}; call(off3_40374, undefined, t74871, uint32_t(1)); }); add(t74872, Value((num(sg_40378) * num(b_40395)))); })}; call(G.lay3_4147, undefined, t74870, uint32_t(2)); });
return listed({({ Value t74873 = get(p_40396, NM(7), SITE(46436)); add(t74873, element(o_40397, 0.0)); }), ({ Value t74874 = get(p_40396, NM(493), SITE(46437)); add(t74874, element(o_40397, 1.0)); })});
}
Value w4743(const Call& c) { (void)c; const Value off3_40374 = c.fn->held_()[0]; const Value sg_40378 = c.fn->held_()[1]; const Value cols3_40380 = c.fn->held_()[2]; const Value sc_40370 = c.fn->held_()[3]; const Value M7_40379 = c.fn->held_()[4]; const Value out10_40372 = c.fn->held_()[5]; return Value(f4743(c[0], c[1], off3_40374, sg_40378, cols3_40380, sc_40370, M7_40379, out10_40372)); }
// function 138430
Value w4765(const Call& c) { (void)c;   const Value at19_40516 = c.fn->held_()[0]; const Value x_40511 = c.fn->held_()[1]; const Value q2_40510 = c.fn->held_()[2];  const Value t75014 = listOf(c[0]); Value b_40527 = element(t75014, 0.0); Value h4_40528 = element(t75014, 1.0); 
return ({ const Value t75015[] = {add(x_40511, get(q2_40510, NM(493), SITE(46592))), h4_40528, b_40527}; call(at19_40516, undefined, t75015, uint32_t(3)); });
}
// P15 139137
Value f4795(Value l_40729, Value c2_40730, double e_40731, Value K2_40725, Value X_40726, Value d_40727) { if (missing(e_40731)) e_40731 = 0.0; 
{ double i_40732 = 1.0;
for (; ({ double t75515 = (i_40732 + 1.0); less(Value(t75515), lengthOf(l_40729, SITE(46963)), 0); }); (void)(i_40732 = (i_40732 + 2.0))) {
{
Value q2_40733 = ({ const Value t75516 = element(l_40729, (i_40732 + 2.0)); truthy(t75516) ? t75516 : element(l_40729, (i_40732 + 1.0)); });
(void)({ const Value t75517 = K2_40725; ({ const Value t75518[] = {({ const Value t75519 = listed({element(l_40729, 0.0), element(l_40729, i_40732), element(l_40729, (i_40732 + 1.0)), q2_40733}); ({ const Value t75520[] = {Value(function(w4796, "", 1, {X_40726, d_40727, Value(e_40731)}, 2))}; invoke(t75519, NM(16), SITE(46964), t75520, uint32_t(1)); }); }), c2_40730}; invoke(t75517, NM(169), SITE(46965), t75518, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 144453
Value w5117(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42460 = c.fn->held_()[0]; const Value len3_42475 = c.fn->held_()[1];  Value a2_42758 = c[0]; 
return Value(less(({ const Value t79284[] = {get(E2_42460, NM(142), SITE(49224)), Value((num(get(a2_42758, NM(7), SITE(49225))) / num(len3_42475)))}; call(G.line6_4752, undefined, t79284, uint32_t(2)); }), Value(0.8), 0));
}
// prof 144480
Value f5124(Value z_42782, Value O2_42716, Value len3_42475, Box* topH_42512, Value base11_42720, Value E2_42460, Box* hem_42726, Value roof6_42721, Value bay4_42722) { Globals& G = *now_; 
const Value t79299 = listOf(({ const Value t79296 = O2_42716; ({ const Value t79297[] = {({ const Value t79298[] = {z_42782, Value(1.0), Value((num(len3_42475) - 1.0))}; call(G.clamp4_264, undefined, t79298, uint32_t(3)); })}; invoke(t79296, NM(81), SITE(49233), t79297, uint32_t(1)); }); })); Value t_42783 = element(t79299, 0.0); Value b_42784 = element(t79299, 1.0);
(void)(t_42783 = ({ const Value t79304 = ({ Value t79301; t79301 = ({ const Value t79302 = topH_42512->v; if (t79302.none()) goto L79300; ({ const Value t79303[] = {z_42782}; call(t79302, undefined, t79303, uint32_t(1)); }); }); L79300: t79301; }); !t79304.none() ? t79304 : t_42783; }));
(void)(b_42784 = Value(Jmax(num(base11_42720), ({ Value t79305 = b_42784; Jmin(num(t79305), (num(t_42783) - 6.0)); }))));
if (truthy(({ const Value t79308 = get(E2_42460, NM(889), SITE(49234)); !truthy(t79308) ? t79308 : Value(less(z_42782, element(({ const Value t79306 = get(E2_42460, NM(889), SITE(49235)); ({ const Value t79307[] = {Value((-1.0))}; invoke(t79306, NM(81), SITE(49236), t79307, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_42784 = Value(({ double t79310 = (num(t_42783) - 6.0); Jmin(t79310, num(({ const Value t79309[] = {get(E2_42460, NM(889), SITE(49237)), z_42782}; call(G.line6_4752, undefined, t79309, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t79311 = hem_42726->v; !truthy(t79311) ? t79311 : Value(less(z_42782, add(element(hem_42726->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_42784 = ({ const Value t79312[] = {Value(({ Value t79313 = b_42784; Jmin(num(t79313), num(element(hem_42726->v, 1.0))); })), b_42784, ({ const Value t79314[] = {Value(((num(z_42782) - num(element(hem_42726->v, 0.0))) / 26.0))}; call(G.clamp4_264, undefined, t79314, uint32_t(1)); })}; call(G.mix3_265, undefined, t79312, uint32_t(3)); }));
}
}
(void)(t_42783 = Value(Jmin(({ Value t79315 = t_42783; Jmax(num(t79315), num(add(b_42784, Value(5.0)))); }), num(roof6_42721))));
if (truthy(({ const Value t79318 = get(E2_42460, NM(1244), SITE(49238)); !truthy(t79318) ? t79318 : Value(less(z_42782, element(({ const Value t79316 = get(E2_42460, NM(1244), SITE(49239)); ({ const Value t79317[] = {Value((-1.0))}; invoke(t79316, NM(81), SITE(49240), t79317, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_42783 = Value(({ Value t79321 = t_42783; Jmin(num(t79321), ({ Value t79320 = add(b_42784, Value(5.0)); Jmax(num(t79320), num(({ const Value t79319[] = {get(E2_42460, NM(1244), SITE(49241)), z_42782}; call(G.line6_4752, undefined, t79319, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t79323 = ({ const Value t79322 = get(E2_42460, NM(191), SITE(49242)); !truthy(t79322) ? t79322 : Value(less(z_42782, element(get(E2_42460, NM(191), SITE(49243)), 0.0), 1)); }); !truthy(t79323) ? t79323 : Value(less(z_42782, element(get(E2_42460, NM(191), SITE(49244)), 1.0), 0)); }))) {
(void)(t_42783 = Value(({ Value t79324 = t_42783; Jmax(num(t79324), num(element(get(E2_42460, NM(191), SITE(49245)), 2.0))); })));
}
if (truthy(({ const Value t79326 = ({ const Value t79325 = bay4_42722; !truthy(t79325) ? t79325 : Value(less(z_42782, element(bay4_42722, 0.0), 1)); }); !truthy(t79326) ? t79326 : Value(less(z_42782, element(bay4_42722, 1.0), 0)); }))) {
(void)(t_42783 = Value(({ Value t79327 = t_42783; Jmin(num(t79327), num(get(get(E2_42460, NM(1955), SITE(49246)), NM(13), SITE(49247)))); })));
}
return listed({t_42783, b_42784});
}
// hub2 144513
Value f5133(double z_42815, double y_42816, Value open11_42739) { 
return ({ const Value t79379 = open11_42739; ({ const Value t79380[] = {Value(function(w5134, "", 1, {Value(z_42815), Value(y_42816)}, 2))}; invoke(t79379, NM(208), SITE(49267), t79380, uint32_t(1)); }); });
}
// f3 144529
Value w5142(const Call& c) { (void)c;   const double tw_42479 = num(c.fn->held_()[0]); const double kE_42481 = num(c.fn->held_()[1]); const double S44_42469 = num(c.fn->held_()[2]); const double sideY_42478 = num(c.fn->held_()[3]); const double th2_42480 = num(c.fn->held_()[4]); const double TT_42471 = num(c.fn->held_()[5]);  Value p_42845 = c[0]; 
return ({ Value t79463 = element(p_42845, 0.0); f5111(t79463, element(p_42845, 1.0), Value(0.0), tw_42479, kE_42481, S44_42469, sideY_42478, th2_42480, TT_42471); });
}
// function 144609
Value w5160(const Call& c) { (void)c;     Value p_42915 = c[0]; 
return Value(std::fabs(num(element(get(p_42915, NM(124), SITE(49363)), 0.0))));
}
// function 144927
Value w5228(const Call& c) { (void)c;   const Value s2_43344 = c.fn->held_()[0]; const Value M_2_43328 = c.fn->held_()[1]; const double S44_42469 = num(c.fn->held_()[2]); const double TT_42471 = num(c.fn->held_()[3]);  Value p_43363 = c[0]; 
return listed({Value(((6.0 + (({ double t79759 = ({ double t79758 = (num(element(p_43363, 0.0)) * num(s2_43344)); (t79758 - num(get(M_2_43328, NM(7), SITE(49437)))); }); (t79759 / num(get(M_2_43328, NM(4), SITE(49438)))); }) * 6.0)) / S44_42469)), Value((((S44_42469 - 6.0) - (({ double t79761 = ({ Value t79760 = element(p_43363, 1.0); (num(t79760) - num(get(M_2_43328, NM(8), SITE(49439)))); }); (t79761 / num(get(M_2_43328, NM(140), SITE(49440)))); }) * 6.0)) / TT_42471))});
}
// even 145860
Value f5282(Value n3_43615, double m3_43616) { 
if (less(n3_43615, Value(m3_43616), 2)) {
return n3_43615;
}
{ double k_43617 = m3_43616;
for (; (k_43617 > 1.0); (k_43617 = (k_43617 - 1.0))) {
if ((Jmod(num(n3_43615), k_43617) == 0.0)) {
return Value(k_43617);
}
} }
return Value(0.0);
}
// lens3 147142
Value w5301(const Call& c) { Globals& G = *now_; (void)c;     const Value t80122 = c[0]; needObject(t80122); Value yaw_43687 = get(t80122, NM(847), SITE(49645)); Value pitch_43688 = get(t80122, NM(380), SITE(49646)); Value t80123 = get(t80122, NM(374), SITE(49647)); if (t80123.undef()) t80123 = Value(0.0); Value roll5_43689 = t80123; Value F6_43690 = get(t80122, NM(586), SITE(49648)); Value asp_43691 = get(t80122, NM(1970), SITE(49649)); Value t80124 = get(t80122, NM(330), SITE(49650)); if (t80124.undef()) t80124 = Value(0.0); Value cy_43692 = t80124; Value t80125 = get(t80122, NM(450), SITE(49651)); if (t80125.undef()) t80125 = Value(0.35); Value near15_43693 = t80125; Value t80126 = get(t80122, NM(57), SITE(49652)); if (t80126.undef()) t80126 = Value(60000.0); Value far8_43694 = t80126; 
double cy__43695 = std::cos(num(yaw_43687)); double sy_43696 = std::sin(num(yaw_43687)); double cp_43697 = std::cos(num(pitch_43688)); double sp_43698 = std::sin(num(pitch_43688)); double cr_43699 = std::cos(num(roll5_43689)); double sr_43700 = std::sin(num(roll5_43689));
Box* X_43701 = box(listed({Value(cy__43695), Value(0.0), Value(sy_43696)})); Value f3_43702 = listed({Value((sy_43696 * cp_43697)), Value(sp_43698), Value(((-cy__43695) * cp_43697))}); Box* Y_43703 = box(listed({Value(((-sy_43696) * sp_43698)), Value(cp_43697), Value((cy__43695 * sp_43698))}));
Value X1_43704 = ({ const Value t80127 = X_43701->v; ({ const Value t80128[] = {Value(function(w5302, "", 2, {Value(cr_43699), Value(reinterpret_cast<uint64_t>(Y_43703), 0), Value(sr_43700)}, 2))}; invoke(t80127, NM(16), SITE(49653), t80128, uint32_t(1)); }); }); Value Y1_43705 = ({ const Value t80129 = Y_43703->v; ({ const Value t80130[] = {Value(function(w5303, "", 2, {Value(cr_43699), Value(reinterpret_cast<uint64_t>(X_43701), 0), Value(sr_43700)}, 2))}; invoke(t80129, NM(16), SITE(49654), t80130, uint32_t(1)); }); });
(void)(X_43701->v = X1_43704);
(void)(Y_43703->v = Y1_43705);
Value m3_43706 = call(G.M42_4846, undefined, nullptr, uint32_t(0)); double a2_43707 = ({ Value t80131 = add(far8_43694, near15_43693); (num(t80131) / (num(far8_43694) - num(near15_43693))); }); double b_43708 = ({ double t80132 = (((-2.0) * num(far8_43694)) * num(near15_43693)); (t80132 / (num(far8_43694) - num(near15_43693))); });
{ double i_43713 = 0.0;
for (; (i_43713 < 3.0); (i_43713 = (i_43713 + 1.0))) {
{
(void)({ double t80136 = (i_43713 * 4.0); ({ const double t80135 = (num(({ Value t80134 = X_43701->v; element(t80134, i_43713); })) * num(F6_43690)); put(m3_43706, Value(t80136), Value(t80135)); t80135; }); });
(void)({ double t80140 = ((i_43713 * 4.0) + 1.0); ({ const double t80139 = ({ double t80138 = ((num(({ Value t80137 = Y_43703->v; element(t80137, i_43713); })) * num(F6_43690)) * num(asp_43691)); (t80138 + (num(cy_43692) * num(element(f3_43702, i_43713)))); }); put(m3_43706, Value(t80140), Value(t80139)); t80139; }); });
(void)({ double t80142 = ((i_43713 * 4.0) + 2.0); ({ const double t80141 = (num(element(f3_43702, i_43713)) * a2_43707); put(m3_43706, Value(t80142), Value(t80141)); t80141; }); });
(void)({ double t80144 = ((i_43713 * 4.0) + 3.0); ({ const Value t80143 = element(f3_43702, i_43713); put(m3_43706, Value(t80144), t80143); t80143; }); });
}
} }
(void)({ const double t80145 = b_43708; put(m3_43706, Value(14.0), Value(t80145)); t80145; });
(void)({ const double t80148 = ({ const double t80147 = ({ const double t80146 = 0.0; put(m3_43706, Value(15.0), Value(t80146)); t80146; }); put(m3_43706, Value(13.0), Value(t80147)); t80147; }); put(m3_43706, Value(12.0), Value(t80148)); t80148; });
return m3_43706;
}
// shred 151819
Value f5361(Value x_44349, double a2_44350, double b_44351, Value turn8_44352, double seed2_44353, Value k_44354, Value T6_44355, Value indoor_44356) { 
Value body3_44358 = ({ const Value t81548[] = {TX(2777)}; call(T6_44355, undefined, t81548, uint32_t(1)); }); Value edge7_44359 = (truthy(indoor_44356) ? TX(362) : ({ const Value t81549[] = {TX(362)}; call(T6_44355, undefined, t81549, uint32_t(1)); })); Value light5_44360 = ({ const Value t81550[] = {TX(421)}; call(T6_44355, undefined, t81550, uint32_t(1)); });
(void)({ const Value t81551 = TX(225); set(x_44349, NM(303), t81551, SITE(50667)); t81551; });
(void)({ const Value t81552 = body3_44358; set(x_44349, NM(27), t81552, SITE(50668)); t81552; });
(void)({ const Value t81553 = edge7_44359; set(x_44349, NM(289), t81553, SITE(50669)); t81553; });
(void)({ const double t81554 = 0.6; set(x_44349, NM(290), Value(t81554), SITE(50670)); t81554; });
if ((a2_44350 < (0.15 * num(k_44354)))) {
{
double c2_44367 = Jmax(1.6, (a2_44350 * 0.5)); double d2_44368 = Jmax(1.1, (b_44351 * 0.55));
(void)({ const Value t81555 = x_44349; invoke(t81555, NM(119), SITE(50671), nullptr, uint32_t(0)); });
(void)({ const Value t81556 = x_44349; ({ const Value t81557[] = {Value((-c2_44367)), Value((d2_44368 * 0.6))}; invoke(t81556, NM(326), SITE(50672), t81557, uint32_t(2)); }); });
(void)({ const Value t81558 = x_44349; ({ const Value t81559[] = {Value(((-c2_44367) * 0.7)), Value(((-d2_44368) * (0.5 + (0.5 * f5362(1.0, seed2_44353)))))}; invoke(t81558, NM(276), SITE(50673), t81559, uint32_t(2)); }); });
(void)({ const Value t81560 = x_44349; ({ const Value t81561[] = {Value((c2_44367 * 0.2)), Value((-d2_44368))}; invoke(t81560, NM(276), SITE(50674), t81561, uint32_t(2)); }); });
(void)({ const Value t81562 = x_44349; ({ const Value t81563[] = {Value(c2_44367), Value((((-d2_44368) * 0.2) * f5362(2.0, seed2_44353)))}; invoke(t81562, NM(276), SITE(50675), t81563, uint32_t(2)); }); });
(void)({ const Value t81564 = x_44349; ({ const Value t81565[] = {Value((c2_44367 * (0.5 + (0.4 * f5362(3.0, seed2_44353))))), Value((d2_44368 * 0.6))}; invoke(t81564, NM(276), SITE(50676), t81565, uint32_t(2)); }); });
(void)({ const Value t81566 = x_44349; invoke(t81566, NM(277), SITE(50677), nullptr, uint32_t(0)); });
(void)({ const Value t81567 = x_44349; invoke(t81567, NM(204), SITE(50678), nullptr, uint32_t(0)); });
(void)({ const Value t81568 = x_44349; invoke(t81568, NM(291), SITE(50679), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_44361 = Jmax(1.5, (b_44351 * 0.5)); double bow4_44362 = Jmin((a2_44350 * 0.2), ((a2_44350 * a2_44350) / (2.6 * num(k_44354)))); double N8_44364 = Jmax(4.0, Jmin(12.0, Jround((a2_44350 / Jmax(3.2, (0.05 * num(k_44354)))))));
{
double l_44370 = ((bow4_44362 * (1.0 - std::cos(num(turn8_44352)))) * 0.5);
(void)({ const Value t81569 = x_44349; ({ const Value t81570[] = {Value((l_44370 * std::sin(num(turn8_44352)))), Value(((-l_44370) * std::cos(num(turn8_44352))))}; invoke(t81569, NM(187), SITE(50680), t81570, uint32_t(2)); }); });
}
(void)({ const Value t81572 = ({ const Value t81571[] = {TX(2778)}; call(T6_44355, undefined, t81571, uint32_t(1)); }); set(x_44349, NM(289), t81572, SITE(50681)); t81572; });
(void)({ const double t81573 = 0.6; set(x_44349, NM(290), Value(t81573), SITE(50682)); t81573; });
(void)({ const Value t81574 = x_44349; invoke(t81574, NM(119), SITE(50683), nullptr, uint32_t(0)); });
for (Walk t81575(listed({Value((-1.0)), Value(1.0)})); t81575.next();) { Value e_44371 = t81575.now();
{ double n3_44372 = 0.0;
for (; (n3_44372 < 3.0); (n3_44372 = (n3_44372 + 1.0))) {
{
double u_44373 = (num(e_44371) * 0.48); double l_44374 = ((0.04 + (0.05 * f5362(({ double t81577 = n3_44372; (t81577 + (num(e_44371) * 5.0)); }), seed2_44353))) * num(k_44354));
(void)({ const Value t81578 = x_44349; ({ const Value t81579[] = {Value((u_44373 * a2_44350)), Value(({ double t81580 = f5363(u_44373, bow4_44362); (t81580 + (((n3_44372 - 1.0) * d_44361) * 0.5)); }))}; invoke(t81578, NM(326), SITE(50684), t81579, uint32_t(2)); }); });
(void)({ const Value t81581 = x_44349; ({ const Value t81582[] = {Value(((u_44373 * a2_44350) + (num(e_44371) * l_44374))), Value(({ double t81584 = f5363(u_44373, bow4_44362); (t81584 + ({ double t81583 = ((n3_44372 - 1.0) * d_44361); (t81583 * (0.7 + f5362((n3_44372 + 9.0), seed2_44353))); })); }))}; invoke(t81581, NM(276), SITE(50685), t81582, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t81585 = x_44349; invoke(t81585, NM(291), SITE(50686), nullptr, uint32_t(0)); });
(void)({ const Value t81586 = x_44349; invoke(t81586, NM(119), SITE(50687), nullptr, uint32_t(0)); });
{ double n3_44375 = 0.0;
for (; (n3_44375 <= N8_44364); (n3_44375 = (n3_44375 + 1.0))) {
{
double u_44376 = ((n3_44375 / N8_44364) - 0.5);
(void)({ const Value t81588 = x_44349; ({ const Value t81589[] = {Value(((u_44376 * a2_44350) * (((n3_44375 == 0.0) || (n3_44375 == N8_44364)) ? (0.9 + (0.1 * f5362(4.0, seed2_44353))) : 1.0))), Value((f5363(u_44376, bow4_44362) - d_44361))}; invoke(t81588, NM(276), SITE(50688), t81589, uint32_t(2)); }); });
}
} }
(void)({ const Value t81590 = x_44349; ({ const Value t81591[] = {Value((a2_44350 * 0.5)), Value((f5363(0.5, bow4_44362) - (d_44361 * 0.1)))}; invoke(t81590, NM(276), SITE(50689), t81591, uint32_t(2)); }); });
(void)({ const Value t81592 = x_44349; ({ const Value t81593[] = {Value((a2_44350 * 0.455)), Value((f5363(0.455, bow4_44362) + (d_44361 * 0.3)))}; invoke(t81592, NM(276), SITE(50690), t81593, uint32_t(2)); }); });
(void)({ const Value t81594 = x_44349; ({ const Value t81595[] = {Value((a2_44350 * 0.485)), Value((f5363(0.485, bow4_44362) + (d_44361 * 0.8)))}; invoke(t81594, NM(276), SITE(50691), t81595, uint32_t(2)); }); });
{ double n3_44377 = N8_44364;
for (; (n3_44377 >= 0.0); (n3_44377 = (n3_44377 - 1.0))) {
{
double u_44378 = (((n3_44377 / N8_44364) - 0.5) * 0.94);
(void)({ const Value t81597 = x_44349; ({ const Value t81598[] = {Value((u_44378 * a2_44350)), Value((f5363(u_44378, bow4_44362) + (d_44361 * 0.85)))}; invoke(t81597, NM(276), SITE(50692), t81598, uint32_t(2)); }); });
}
} }
(void)({ const Value t81599 = x_44349; ({ const Value t81600[] = {Value(((-a2_44350) * 0.5)), Value((f5363(0.5, bow4_44362) + (d_44361 * 0.2)))}; invoke(t81599, NM(276), SITE(50693), t81600, uint32_t(2)); }); });
(void)({ const Value t81601 = x_44349; ({ const Value t81602[] = {Value(((-a2_44350) * 0.46)), Value((f5363(0.46, bow4_44362) - (d_44361 * 0.4)))}; invoke(t81601, NM(276), SITE(50694), t81602, uint32_t(2)); }); });
(void)({ const Value t81603 = x_44349; invoke(t81603, NM(277), SITE(50695), nullptr, uint32_t(0)); });
(void)({ const Value t81604 = x_44349; invoke(t81604, NM(204), SITE(50696), nullptr, uint32_t(0)); });
(void)({ const Value t81605 = edge7_44359; set(x_44349, NM(289), t81605, SITE(50697)); t81605; });
(void)({ const double t81606 = 0.7; set(x_44349, NM(290), Value(t81606), SITE(50698)); t81606; });
(void)({ const Value t81607 = x_44349; invoke(t81607, NM(291), SITE(50699), nullptr, uint32_t(0)); });
(void)({ const Value t81608 = light5_44360; set(x_44349, NM(289), t81608, SITE(50700)); t81608; });
(void)({ const double t81609 = Jmax(0.7, (d_44361 * 0.34)); set(x_44349, NM(290), Value(t81609), SITE(50701)); t81609; });
(void)({ const Value t81610 = TX(241); set(x_44349, NM(325), t81610, SITE(50702)); t81610; });
(void)({ const Value t81611 = x_44349; invoke(t81611, NM(119), SITE(50703), nullptr, uint32_t(0)); });
{ double n3_44379 = 0.0;
for (; (n3_44379 < N8_44364); (n3_44379 = (n3_44379 + 1.0))) {
{
double u_44380 = (((n3_44379 + 0.16) / N8_44364) - 0.5); double w_44381 = (((n3_44379 + 0.8) / N8_44364) - 0.5);
(void)({ const Value t81613 = x_44349; ({ const Value t81614[] = {Value((u_44380 * a2_44350)), Value((f5363(u_44380, bow4_44362) - (d_44361 * 0.8)))}; invoke(t81613, NM(326), SITE(50704), t81614, uint32_t(2)); }); });
(void)({ const Value t81615 = x_44349; ({ const Value t81616[] = {Value((w_44381 * a2_44350)), Value((f5363(w_44381, bow4_44362) - (d_44361 * 0.8)))}; invoke(t81615, NM(276), SITE(50705), t81616, uint32_t(2)); }); });
}
} }
(void)({ const Value t81617 = x_44349; invoke(t81617, NM(291), SITE(50706), nullptr, uint32_t(0)); });
return undefined;
}
// y 151841
double f5363(double u_44369, double bow4_44362) { 
return ((-bow4_44362) * (1.0 - ((4.0 * u_44369) * u_44369)));
}
// function 164986
Value w5511(const Call& c) { (void)c;   const double cs2_45304 = num(c.fn->held_()[0]); const double sn_45305 = num(c.fn->held_()[1]);  const Value t83380 = listOf(c[0]); Value p_45312 = element(t83380, 0.0); Value q2_45313 = element(t83380, 1.0); 
return listed({Value(({ double t83381 = (num(p_45312) * cs2_45304); (t83381 - (num(q2_45313) * sn_45305)); })), Value(({ double t83382 = (num(p_45312) * sn_45305); (t83382 + (num(q2_45313) * cs2_45304)); }))});
}
// function 170674
Value w5550(const Call& c) { (void)c;   Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_45593 = c[0]; 
return ({ const Value t83831 = listed({TX(3027), TX(3028)}); ({ const Value t83832[] = {get(element(FAULTS2_45481->v, get(x2_45593, NM(116), SITE(52499))), NM(1945), SITE(52500))}; invoke(t83831, NM(443), SITE(52501), t83832, uint32_t(1)); }); });
}
// rumour 170720
Value w5618(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45517 = c.fn->held_()[0]; Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45488 = c.fn->held_()[2]; const Value evening3_45487 = c.fn->held_()[3]; Box* note2_45484 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_45503 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45773 = c[0]; Value id_45774 = c[1]; 
(void)({ const Value t84326[] = {s2_45773}; call(free4_45517, undefined, t84326, uint32_t(1)); });
Value c2_45775 = ({ const Value t84327[] = {s2_45773, id_45774}; call(own9_45492->v, undefined, t84327, uint32_t(2)); }); Value k_45776 = ({ const Value t84332 = c2_45775; !truthy(t84332) ? t84332 : ({ const Value t84330 = ({ const Value t84328 = global(NM(50), SITE(53040)); ({ const Value t84329[] = {G.KITS_130}; invoke(t84328, NM(112), SITE(53041), t84329, uint32_t(1)); }); }); ({ const Value t84331[] = {Value(function(w5619, "", 1, {c2_45775, s2_45773}, 2))}; invoke(t84330, NM(208), SITE(53042), t84331, uint32_t(1)); }); }); });
(void)({ const Value t84333[] = {k_45776, TX(3185)}; call(need3_45488, undefined, t84333, uint32_t(2)); });
(void)({ const Value t84334[] = {s2_45773}; call(evening3_45487, undefined, t84334, uint32_t(1)); });
(void)f5594(s2_45773, k_45776, MISSING);
(void)({ const Value t84335[] = {s2_45773, glue({TX(3186), ({ const Value t84336[] = {get(c2_45775, NM(495), SITE(53043))}; call(the2_45503->v, undefined, t84336, uint32_t(1)); }), TX(3038), element(get(get(element(G.KITS_130, k_45776), NM(2116), SITE(53044)), NM(636), SITE(53045)), 1.0)})}; call(note2_45484->v, undefined, t84335, uint32_t(2)); });
return undefined;
}
// function 170775
Value w5627(const Call& c) { (void)c;   const Value e_45801 = c.fn->held_()[0];  Value x_45804 = c[0]; 
return Value(!equal(x_45804, e_45801));
}
// function 170861
Value w5638(const Call& c) { (void)c;   const Value eid_45836 = c.fn->held_()[0];  Value x_45839 = c[0]; 
return Value(({ Value t84577 = get(x_45839, NM(80), SITE(53241)); equal(t84577, Value(num(eid_45836))); }));
}
// steps3 171015
Value f5654(Value k_45867, Value done2_45868, Value at19_45869, Value keep4_45870, Box* money2_45511) { Globals& G = *now_; 
return made(SHAPE(871), {TX(3223), TX(3100), ({ const Value t84639 = get(element(G.KITS_130, k_45867), NM(869), SITE(53297)); ({ const Value t84640[] = {Value(function(w5655, "", 1, {keep4_45870, Value(reinterpret_cast<uint64_t>(money2_45511), 0), done2_45868, at19_45869}, 2))}; invoke(t84639, NM(16), SITE(53298), t84640, uint32_t(1)); }); }), Value(array())});
}
// function 172398
Value w5737(const Call& c) { (void)c;   const Value c2_46151 = c.fn->held_()[0];  Value f3_46181 = c[0]; 
return Value(less(element(c2_46151, f3_46181), Value(0.0), 2));
}
// function 173307
Value w5829(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46485 = c.fn->held_()[0];  Value k_46493 = c[0]; 
return Value(({ Value t86368 = get(element(G.CARS6_5720, k_46493), NM(2163), SITE(54883)); less(t86368, Value((num(t_46485) - 1.0)), 3); }));
}
// function 174647
Value w5890(const Call& c) { (void)c;     Value __46699 = c[0]; Value k3_46700 = c[1]; 
return k3_46700;
}
// drawThem 174688
Value f5897(Value s2_46720, Value e_46721, Value vsYou_46722) { Globals& G = *now_; if (missing(vsYou_46722)) vsYou_46722 = Value(true); 
Value id_46723 = (truthy(vsYou_46722) ? get(e_46721, NM(2333), SITE(55602)) : get(e_46721, NM(2333), SITE(55603)));
if (truthy(get(e_46721, NM(2034), SITE(55604)))) {
{
double b_46727 = ({ Value t87133 = ({ Value t87131 = get(({ Value t87130 = G.T5_5725; element(t87130, get(e_46721, NM(2034), SITE(55605))); }), NM(2021), SITE(55606)); element(t87131, get(e_46721, NM(1450), SITE(55607))); }); (num(t87133) * num(({ const Value t87132[] = {s2_46720, e_46721, get(e_46721, NM(2034), SITE(55608)), get(e_46721, NM(1450), SITE(55609))}; call(G.flatK_5815, undefined, t87132, uint32_t(4)); }))); });
return made(SHAPE(949), {get(e_46721, NM(2034), SITE(55610)), ({ const Value t87134[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t87135[] = {s2_46720}; call(G.bell4_5713, undefined, t87135, uint32_t(1)); }))))))}; call(G.r3_5707, undefined, t87134, uint32_t(1)); }), ({ const Value t87136[] = {Value((b_46727 * (1.01 + (0.012 * num(({ const Value t87137[] = {s2_46720}; call(G.bell4_5713, undefined, t87137, uint32_t(1)); }))))))}; call(G.r3_5707, undefined, t87136, uint32_t(1)); }), null});
}
}
Value f3_46724 = ({ const Value t87138[] = {e_46721, id_46723}; call(G.fieldOf_5934, undefined, t87138, uint32_t(2)); }); Value p_46725 = ({ const Value t87139[] = {s2_46720, id_46723}; call(G.person5_5828, undefined, t87139, uint32_t(2)); }); Value r4_46726 = ({ const Value t87140[] = {s2_46720, id_46723, get(e_46721, NM(1450), SITE(55611)), made(SHAPE(950), {({ const Value t87141 = get(e_46721, NM(2290), SITE(55612)); !truthy(t87141) ? t87141 : Value(!truthy(get(e_46721, NM(211), SITE(55613)))); }), vsYou_46722, Value((truthy(f3_46724) ? ({ double t87152 = ({ double t87146 = ({ Value t87144 = ({ Value t87143 = get(({ Value t87142 = G.T5_5725; element(t87142, get(f3_46724, NM(495), SITE(55614))); }), NM(2021), SITE(55615)); element(t87143, get(e_46721, NM(1450), SITE(55616))); }); (num(t87144) * num(get(f3_46724, NM(152), SITE(55617)))); }); (t87146 * num(({ const Value t87145[] = {s2_46720, e_46721, get(f3_46724, NM(495), SITE(55618)), get(e_46721, NM(1450), SITE(55619))}; call(G.flatK_5815, undefined, t87145, uint32_t(4)); }))); }); (t87152 / ({ double t87151 = ({ Value t87149 = ({ Value t87148 = get(({ Value t87147 = G.T5_5725; element(t87147, get(p_46725, NM(495), SITE(55620))); }), NM(2021), SITE(55621)); element(t87148, get(e_46721, NM(1450), SITE(55622))); }); (num(t87149) * num(get(p_46725, NM(442), SITE(55623)))); }); (t87151 * num(({ const Value t87150[] = {s2_46720, e_46721, get(p_46725, NM(495), SITE(55624)), get(e_46721, NM(1450), SITE(55625))}; call(G.flatK_5815, undefined, t87150, uint32_t(4)); }))); })); }) : (truthy(get(e_46721, NM(127), SITE(55631))) ? (1.0 + ({ Value t87156 = ({ const Value t87153 = get(get(e_46721, NM(127), SITE(55626)), NM(655), SITE(55627)); truthy(t87153) ? t87153 : Value(0.0); }); (num(t87156) / num(({ Value t87155 = get(({ Value t87154 = G.T5_5725; element(t87154, get(p_46725, NM(495), SITE(55628))); }), NM(2021), SITE(55629)); element(t87155, get(e_46721, NM(1450), SITE(55630))); }))); })) : 1.0)))})}; call(G.theirRun_8255, undefined, t87140, uint32_t(4)); });
if (equal(get(e_46721, NM(83), SITE(55632)), TX(3580))) {
{
(void)({ const Value t87159 = ({ const Value t87157[] = {(less(get(r4_46726, NM(1591), SITE(55636)), Value(0.0), 0) ? get(r4_46726, NM(1591), SITE(55633)) : Value(({ Value t87158 = get(r4_46726, NM(1591), SITE(55634)); (num(t87158) * num(get(e_46721, NM(1558), SITE(55635)))); })))}; call(G.r3_5707, undefined, t87157, uint32_t(1)); }); set(r4_46726, NM(1591), t87159, SITE(55637)); t87159; });
}
}
if (((equal(get(e_46721, NM(83), SITE(55638)), TX(981)) && ({ Value t87161 = get(get(s2_46720, NM(2143), SITE(55639)), NM(2344), SITE(55640)); equal(t87161, ({ const Value t87160[] = {s2_46720}; call(G.stamp2_5823, undefined, t87160, uint32_t(1)); })); })) && equal(id_46723, TX(3642)))) {
(void)({ const bool t87162 = true; set(e_46721, NM(985), Value(t87162), SITE(55641)); t87162; });
}
return ({ Obj* t87163 = object(2); copyInto(t87163, r4_46726); t87163->put(NM(495), (truthy(f3_46724) ? get(f3_46724, NM(495), SITE(55642)) : get(p_46725, NM(495), SITE(55643)))); Value{t87163}; });
}
// firstRace 175495
Value f5993(Value s2_47038) { Globals& G = *now_; 
Value d_47039 = f5963(s2_47038); Value c2_47040 = get(d_47039, NM(1137), SITE(57164)); Value m3_47041 = ({ Value t88626 = element(get(get(element(get(d_47039, NM(2387), SITE(57165)), 1.0), NM(2071), SITE(57166)), NM(428), SITE(57167)), 1.0); f5872(s2_47038, t88626, (equal(get(s2_47038, NM(2088), SITE(57169)), c2_47040) ? TX(3614) : ({ Value t88624; t88624 = ({ const Value t88625 = c2_47040; if (t88625.none()) goto L88623; get(t88625, NM(80), SITE(57168)); }); L88623: t88624; }))); }); Value need3_47042 = (truthy(({ const Value t88627 = regex(TX(3968), ""); ({ const Value t88628[] = {get(m3_47041, NM(442), SITE(57171))}; invoke(t88627, NM(72), SITE(57172), t88628, uint32_t(1)); }); })) ? get(m3_47041, NM(2108), SITE(57170)) : Value(array())); Value it_47043 = glue({TX(3975), ({ const Value t88629[] = {({ Value t88631; t88631 = ({ const Value t88632 = c2_47040; if (t88632.none()) goto L88630; get(t88632, NM(495), SITE(57173)); }); L88630: t88631; })}; call(G.ride5_5735, undefined, t88629, uint32_t(1)); })});
return (truthy(lengthOf(need3_47042, SITE(57177))) ? glue({it_47043, TX(3976), ({ const Value t88635 = ({ const Value t88633 = need3_47042; ({ const Value t88634[] = {Value(function(w5994, "", 1, {}, 2))}; invoke(t88633, NM(16), SITE(57174), t88634, uint32_t(1)); }); }); ({ const Value t88636[] = {TX(3817)}; invoke(t88635, NM(17), SITE(57175), t88636, uint32_t(1)); }); }), TX(2834), ({ const Value t88637[] = {({ const Value t88638[] = {({ const Value t88639 = need3_47042; ({ const Value t88640[] = {Value(function(w5995, "", 1, {}, 2))}; invoke(t88639, NM(16), SITE(57176), t88640, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t88638, uint32_t(1)); })}; call(G.money_5709, undefined, t88637, uint32_t(1)); }), TX(2883)}) : glue({it_47043, TX(3977)}));
}
// function 176436
Value w6022(const Call& c) { (void)c;     Value p2_47186 = c[0]; 
return ({ const Value t89033 = p2_47186; ({ const Value t89034[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(4087), Value(0.0)}; invoke(t89033, NM(61), SITE(57448), t89034, uint32_t(6)); }); });
}
// lying3 177473
Value f6110(Value id_47494, Value c2_47495, Value ACTS3_47496) { 
const Value t89680 = c2_47495; needObject(t89680); Value G22_47497 = get(t89680, NM(703), SITE(57888));
if (truthy(get(G22_47497, NM(461), SITE(57889)))) {
return null;
}
Value who3_47498 = get(c2_47495, NM(425), SITE(57890));
if ((equal(id_47494, TX(3005)) || equal(id_47494, TX(3006)))) {
return (equal(get(G22_47497, NM(83), SITE(57891)), TX(766)) ? f6117(c2_47495, id_47494) : f6111(c2_47495, id_47494));
}
if (truthy(({ const bool t89681 = equal(id_47494, TX(4239)); !t89681 ? Value(t89681) : ACTS3_47496; }))) {
return f6123(c2_47495, ACTS3_47496);
}
if (equal(id_47494, TX(4240))) {
return f6129(c2_47495);
}
if (truthy(({ const Value t89684 = ({ const Value t89683 = ({ const bool t89682 = !equal(get(G22_47497, NM(83), SITE(57892)), TX(766)); !t89682 ? Value(t89682) : get(G22_47497, NM(1933), SITE(57893)); }); !truthy(t89683) ? t89683 : Value((equal(id_47494, TX(1563)) || equal(id_47494, TX(3019)))); }); !truthy(t89684) ? t89684 : ACTS3_47496; }))) {
return f6136(c2_47495, id_47494, ACTS3_47496);
}
return null;
}
// function 178003
Value w6175(const Call& c) { (void)c;     Value p3_47728 = c[0]; 
(void)({ const Value t90206 = p3_47728; ({ const Value t90207[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4354), Value(1.0), Value(0.008)}; invoke(t90206, NM(61), SITE(58160), t90207, uint32_t(7)); }); });
(void)({ const Value t90208 = p3_47728; ({ const Value t90209[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1829), Value(1.0), Value(0.008)}; invoke(t90208, NM(61), SITE(58161), t90209, uint32_t(7)); }); });
(void)({ const Value t90210 = p3_47728; ({ const Value t90211[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4353)}; invoke(t90210, NM(61), SITE(58162), t90211, uint32_t(5)); }); });
return undefined;
}
// function 178019
Value w6178(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47631 = c.fn->held_()[0];  Value p2_47732 = c[0]; 
return ({ const Value t90222[] = {p2_47732, made(SHAPE(1017), {get(s2_47631, NM(167), SITE(58168))})}; call(G.under9_6083, undefined, t90222, uint32_t(2)); });
}
// function 178769
Value w6230(const Call& c) { (void)c;   const Value R6_47915 = c.fn->held_()[0];  Value q2_47946 = c[0]; 
return Value((num(q2_47946) * (0.68 + (0.4 * num(call(R6_47915, undefined, nullptr, uint32_t(0)))))));
}
// function 180005
Value w6338(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48203 = c.fn->held_()[0];  Value p4_48225 = c[0]; 
return ({ const Value t91777[] = {p4_48225, made(SHAPE(927), {t_48203})}; call(G.mouse_2457, undefined, t91777, uint32_t(2)); });
}
// function 180215
Value w6344(const Call& c) { Globals& G = *now_; (void)c;     Value i_48253 = c[0]; 
return listed({Value((std::cos(((num(i_48253) * num(G.TAU76_6193)) / 6.0)) * 0.007)), Value((std::sin(((num(i_48253) * num(G.TAU76_6193)) / 6.0)) * 0.007))});
}
// function 181220
Value w6505(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48728 = c.fn->held_()[0]; const Value X_48725 = c.fn->held_()[1]; const bool v_48724 = truthy(c.fn->held_()[2]);  Value p_48732 = c[0]; 
if (truthy(({ const Value t92770[] = {t_48728, Value(3.6), Value(8.0)}; call(G.on7_6196, undefined, t92770, uint32_t(3)); }))) {
(void)({ const Value t92771 = p_48732; ({ const Value t92772[] = {add(X_48725, Value(0.58)), Value(1.1), Value(function(w6506, "", 1, {Value(v_48724)}, 2))}; invoke(t92771, NM(664), SITE(59614), t92772, uint32_t(3)); }); });
}
if (less(t_48728, Value(9.0), 1)) {
(void)({ const Value t92773 = p_48732; ({ const Value t92774[] = {add(X_48725, Value(0.72)), Value(1.12), Value(function(w6507, "", 1, {}, 2))}; invoke(t92773, NM(664), SITE(59615), t92774, uint32_t(3)); }); });
}
return undefined;
}
// view 184564
Value w6742(const Call& c) { Globals& G = *now_; (void)c;   const double A3_49725 = num(c.fn->held_()[0]); const double B14_49726 = num(c.fn->held_()[1]); const Value P15_49720 = c.fn->held_()[2]; const Value view10_49728 = c.fn->held_()[3];  Value t_49729 = c[0]; 
return (truthy(({ const Value t94534[] = {t_49729, Value(A3_49725), Value(B14_49726)}; call(G.on12_6366, undefined, t94534, uint32_t(3)); })) ? listed({get(P15_49720, NM(186), SITE(60783)), Value(1.3), Value((({ Value t94533 = get(P15_49720, NM(595), SITE(60784)); (num(t94533) - num(get(P15_49720, NM(12), SITE(60785)))); }) / 1.7))}) : view10_49728);
}
// function 184570
Value w6745(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49720 = c.fn->held_()[0]; const Value t_49730 = c.fn->held_()[1];  Value p_49737 = c[0]; 
Value x02_49739 = add(element(get(P15_49720, NM(713), SITE(60790)), 0.0), Value(0.1)); Value x12_49740 = get(P15_49720, NM(2329), SITE(60791));
for (Walk t94546(listed({listed({x02_49739, add(get(P15_49720, NM(186), SITE(60792)), Value(0.3))}), listed({add(get(P15_49720, NM(186), SITE(60793)), Value(0.3)), x12_49740})})); t94546.next();) { const Value t94547 = listOf(t94546.now()); Value f3_49742 = element(t94547, 0.0); Value g_49743 = element(t94547, 1.0);
{
Value q2_49744 = null;
{ double n3_49745 = 0.0;
for (; (n3_49745 <= 14.0); (n3_49745 = (n3_49745 + 1.0))) {
{
Value s2_49746 = listed({({ const Value t94549[] = {f3_49742, g_49743, Value((n3_49745 / 14.0))}; call(G.mix30_6362, undefined, t94549, uint32_t(3)); }), Value(f6746((n3_49745 / 14.0)))});
if (truthy(q2_49744)) {
(void)({ const Value t94550 = p_49737; ({ const Value t94551[] = {listed({q2_49744, s2_49746}), TX(652), Value(0.012)}; invoke(t94550, NM(117), SITE(60794), t94551, uint32_t(3)); }); });
}
(void)(q2_49744 = s2_49746);
if (truthy(Jmod(n3_49745, 2.0))) {
{
(void)({ const Value t94552 = p_49737; ({ const Value t94553[] = {element(s2_49746, 0.0), Value((num(element(s2_49746, 1.0)) - 0.05)), Value(0.035), ({ Value t94554 = listed({TX(4911), TX(4912), TX(4913), TX(4914)}); element(t94554, Jmod(double(i32(n3_49745) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t94552, NM(171), SITE(60795), t94553, uint32_t(5)); }); });
(void)({ const Value t94555 = p_49737; ({ const Value t94556[] = {element(s2_49746, 0.0), Value((num(element(s2_49746, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t94557 = (num(t_49730) * 3.0); (t94557 + n3_49745); })))))}; invoke(t94555, NM(524), SITE(60796), t94556, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// planOf2 186559
Value f6765(Value from4_49800, Value moves_49801) { Globals& G = *now_; 
Value P15_49802 = made(SHAPE(1188), {Value(array()), listed({listed({Value((-1.0)), from4_49800})}), listed({listed({Value((-1.0)), from4_49800})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from4_49800, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T6_49803 = Value(0.35); Value v_49804 = from4_49800;
for (Walk t94702(moves_49801); t94702.next();) { const Value t94703 = listOf(t94702.now()); Value what_49806 = element(t94703, 0.0); Value d_49807 = element(t94703, 1.0);
{
Value a2_49808 = ({ const Value t94704[] = {v_49804}; call(G.heapOf_6491, undefined, t94704, uint32_t(1)); }); Value b_49809 = ({ const Value t94705[] = {add(v_49804, d_49807)}; call(G.heapOf_6491, undefined, t94705, uint32_t(1)); }); Value H7_49810 = get(P15_49802, NM(1512), SITE(60937)); bool big4_49811 = (std::fabs(num(d_49807)) >= G.PACK_6478); double cross6_49812 = ({ Value t94706 = get(b_49809, NM(2500), SITE(60938)); (num(t94706) - num(get(a2_49808, NM(2500), SITE(60939)))); }); double notes_49813 = Jmin(5.0, std::ceil((std::fabs(num(d_49807)) / 400.0))); Value some2_49814 = ((std::fabs(num(d_49807)) < 100.0) ? TX(4926) : Value(notes_49813)); Value half6_49815 = ((std::fabs(cross6_49812) > 4.0) ? TX(2211) : TX(511)); Value stack4_49816 = (equal(half6_49815, TX(2211)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross6_49812 > 0.0) ? b_49809 : a2_49808), NM(2500), SITE(60940))), 10.0)))))})); Value t0_49817 = T6_49803;
Box* t_49818 = box(T6_49803);
if ((less(v_49804, Value(0.0), 2) && less(add(v_49804, d_49807), Value(0.0), 1))) {
{
(void)({ const Value t94707 = get(P15_49802, NM(278), SITE(60941)); ({ const Value t94708[] = {listed({t_49818->v, Value(0.0)})}; invoke(t94707, NM(2), SITE(60942), t94708, uint32_t(1)); }); });
(void)({ const Value t94709 = get(P15_49802, NM(2345), SITE(60943)); ({ const Value t94710[] = {listed({add(t_49818->v, Value(0.3)), TX(4708), Value((-6.0)), Value(0.8)})}; invoke(t94709, NM(2), SITE(60944), t94710, uint32_t(1)); }); });
(void)(t_49818->v = add(t_49818->v, Value(0.25)));
}
}
Value go4_49819 = Value(function(w6766, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_49818), 0), H7_49810}, 2));
(void)({ const Value t94711 = H7_49810; ({ const Value t94712[] = {({ Arr* t94713 = array(3); t94713->push(t_49818->v); spread(t94713, G.OFF5_6484); t94713->push((less(d_49807, Value(0.0), 1) ? (((cross6_49812 > 0.0) && big4_49811) ? half6_49815 : some2_49814) : Value(0.0))); Value{t94713}; })}; invoke(t94711, NM(2), SITE(60945), t94712, uint32_t(1)); }); });
if ((less(d_49807, Value(0.0), 1) && big4_49811)) {
{
if ((cross6_49812 > 0.0)) {
{
(void)({ Arr* t94714 = array(3); spread(t94714, stack4_49816); t94714->push(Value(0.0)); t94714->push(Value(0.5)); const Value t94714r = call(go4_49819, undefined, t94714->a, uint32_t(t94714->n)); keep(t94714); t94714r; });
(void)f6767(Value(({ Value t94715 = get(b_49809, NM(2500), SITE(60946)); (num(t94715) * G.PACK_6478); })), TX(1120), P15_49802, t_49818);
}
}
(void)({ const Value t94716[] = {Value(G.TIN6_6482), Value(0.25), Value(0.0), Value(0.3)}; call(go4_49819, undefined, t94716, uint32_t(4)); });
(void)f6767(add(v_49804, d_49807), TX(1139), P15_49802, t_49818);
}
} else {
if (less(d_49807, Value(0.0), 1)) {
{
(void)({ const Value t94717[] = {Value(G.TIN6_6482), Value(0.27), some2_49814}; call(go4_49819, undefined, t94717, uint32_t(3)); });
(void)({ const Value t94718[] = {Value(G.TIN6_6482), Value(0.215), Value(0.0), Value(0.14)}; call(go4_49819, undefined, t94718, uint32_t(4)); });
(void)({ Value t94720 = ((cross6_49812 > 0.0) ? Value((({ Value t94719 = get(b_49809, NM(2500), SITE(60947)); (num(t94719) * G.PACK_6478); }) - 1.0)) : add(v_49804, d_49807)); f6767(t94720, (equal(some2_49814, TX(4926)) ? TX(1405) : TX(1139)), P15_49802, t_49818); });
if ((cross6_49812 > 0.0)) {
{
(void)({ const Value t94721[] = {Value(G.TIN6_6482), Value(0.2), TX(511), Value(0.16)}; call(go4_49819, undefined, t94721, uint32_t(4)); });
(void)f6767(({ double t94723 = ({ Value t94722 = get(a2_49808, NM(2500), SITE(60948)); (num(t94722) * G.PACK_6478); }); add(Value(t94723), get(b_49809, NM(1530), SITE(60949))); }), TX(1139), P15_49802, t_49818);
(void)({ Arr* t94724 = array(3); spread(t94724, stack4_49816); t94724->push(Value(0.0)); t94724->push(Value(0.34)); const Value t94724r = call(go4_49819, undefined, t94724->a, uint32_t(t94724->n)); keep(t94724); t94724r; });
(void)f6767(add(v_49804, d_49807), TX(1120), P15_49802, t_49818);
}
}
}
} else {
if (truthy(({ const bool t94725 = (cross6_49812 < 0.0); !t94725 ? Value(t94725) : get(a2_49808, NM(2500), SITE(60950)); }))) {
{
(void)({ Arr* t94726 = array(3); spread(t94726, stack4_49816); t94726->push((big4_49811 ? half6_49815 : TX(511))); t94726->push(Value(0.5)); const Value t94726r = call(go4_49819, undefined, t94726->a, uint32_t(t94726->n)); keep(t94726); t94726r; });
(void)f6767(({ Value t94728 = get(a2_49808, NM(1530), SITE(60951)); add(t94728, Value(({ Value t94727 = get(b_49809, NM(2500), SITE(60952)); (num(t94727) * G.PACK_6478); }))); }), TX(1120), P15_49802, t_49818);
(void)({ const Value t94729[] = {Value(G.TIN6_6482), Value(0.24), (big4_49811 ? half6_49815 : Value(notes_49813)), Value(0.34)}; call(go4_49819, undefined, t94729, uint32_t(4)); });
(void)f6767(add(v_49804, d_49807), TX(1139), P15_49802, t_49818);
}
} else {
{
(void)({ const Value t94730[] = {Value(G.TIN6_6482), Value(0.27), Value(0.0)}; call(go4_49819, undefined, t94730, uint32_t(3)); });
(void)({ const Value t94731[] = {Value(G.TIN6_6482), Value(0.205), (less(get(a2_49808, NM(296), SITE(60953)), Value(0.0), 1) ? some2_49814 : Value(0.0)), Value(0.14)}; call(go4_49819, undefined, t94731, uint32_t(4)); });
(void)({ Value t94732 = add(v_49804, d_49807); f6767(t94732, (equal(some2_49814, TX(4926)) ? TX(1405) : TX(1139)), P15_49802, t_49818); });
(void)({ const Value t94733[] = {Value(G.TIN6_6482), Value(0.27), (less(get(a2_49808, NM(296), SITE(60954)), Value(0.0), 1) ? some2_49814 : Value(0.0)), Value(0.12)}; call(go4_49819, undefined, t94733, uint32_t(4)); });
}
}
}
}
(void)({ const Value t94734 = get(P15_49802, NM(2336), SITE(60955)); ({ const Value t94735[] = {listed({element(({ const Value t94736 = get(P15_49802, NM(777), SITE(60956)); ({ const Value t94737[] = {Value((-1.0))}; invoke(t94736, NM(81), SITE(60957), t94737, uint32_t(1)); }); }), 0.0), add(v_49804, d_49807)})}; invoke(t94734, NM(2), SITE(60958), t94735, uint32_t(1)); }); });
(void)({ Arr* t94738 = array(3); spread(t94738, G.OFF5_6484); t94738->push(Value(0.0)); t94738->push(Value(0.4)); const Value t94738r = call(go4_49819, undefined, t94738->a, uint32_t(t94738->n)); keep(t94738); t94738r; });
(void)({ const Value t94739 = get(P15_49802, NM(425), SITE(60959)); ({ const Value t94740[] = {listed({t0_49817, what_49806})}; invoke(t94739, NM(2), SITE(60960), t94740, uint32_t(1)); }); });
(void)({ const Value t94741 = get(P15_49802, NM(2207), SITE(60961)); ({ const Value t94742[] = {listed({add(t0_49817, Value(0.1)), what_49806, d_49807})}; invoke(t94741, NM(2), SITE(60962), t94742, uint32_t(1)); }); });
(void)({ const Value t94743 = get(P15_49802, NM(2345), SITE(60963)); ({ const Value t94744[] = {listed({add(t0_49817, Value(0.2)), TX(4713), Value((-9.0)), Value(0.4)})}; invoke(t94743, NM(2), SITE(60964), t94744, uint32_t(1)); }); });
(void)(v_49804 = add(v_49804, d_49807));
if ((less(v_49804, Value(0.0), 2) && ((num(v_49804) - num(d_49807)) > 0.0))) {
{
(void)({ const Value t94745 = get(P15_49802, NM(278), SITE(60965)); ({ const Value t94746[] = {listed({t_49818->v, Value(1.0)})}; invoke(t94745, NM(2), SITE(60966), t94746, uint32_t(1)); }); });
(void)({ const Value t94747 = get(P15_49802, NM(2345), SITE(60967)); ({ const Value t94748[] = {listed({add(t_49818->v, Value(0.36)), TX(4708), Value((-2.0)), Value(0.85)})}; invoke(t94747, NM(2), SITE(60968), t94748, uint32_t(1)); }); });
(void)({ const Value t94749 = add(t_49818->v, Value(0.45)); set(P15_49802, NM(2501), t94749, SITE(60969)); t94749; });
}
}
(void)(T6_49803 = add(t_49818->v, Value(0.04)));
}
}
double f3_49805 = Jmin(1.0, (6.4 / num(T6_49803)));
for (Walk t94750(listed({TX(4927), TX(4928), TX(4929), TX(3024), TX(4930), TX(4931), TX(4932)})); t94750.next();) { Value k_49827 = t94750.now();
for (Walk t94751(element(P15_49802, k_49827)); t94751.next();) { Value q2_49828 = t94751.now();
if (less(element(q2_49828, 0.0), Value(0.0), 1)) {
(void)({ const Value t94752 = q2_49828; const Value t94753 = Value(0.0); const Value t94754 = element(t94752, t94753); const double t94755 = (num(t94754) * f3_49805); put(t94752, t94753, Value(t94755)); t94755; });
}
}
}
if (truthy(get(P15_49802, NM(2501), SITE(60970)))) {
(void)({ const Value t94756 = P15_49802; const Value t94758 = get(t94756, NM(2501), SITE(60971)); const double t94759 = (num(t94758) * f3_49805); set(t94756, NM(2501), Value(t94759), SITE(60972)); t94759; });
}
(void)({ const double t94761 = ({ double t94760 = (num(T6_49803) * f3_49805); (t94760 + (truthy(get(P15_49802, NM(2501), SITE(60973))) ? 3.0 : 0.9)); }); set(P15_49802, NM(101), Value(t94761), SITE(60974)); t94761; });
return P15_49802;
}
// function 188939
Value w6775(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_49883 = c.fn->held_()[0];  Value p3_49902 = c[0]; 
return ({ const Value t94995[] = {p3_49902, Value(0.0), Value(0.0), Value(0.043), get(f3_49883, NM(895), SITE(61173)), Value(less(get(f3_49883, NM(1236), SITE(61174)), Value(0.3), 1))}; call(G.patch5_6570, undefined, t94995, uint32_t(6)); });
}
// saying 28
Value w6942(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_223;
}
// roomy 712
Value w7016(const Call& c) { (void)c;      
return ({ const Value t98298 = get(get(global(NM(5), SITE(64680)), NM(6), SITE(64681)), NM(18), SITE(64682)); ({ const Value t98299[] = {TX(5120)}; invoke(t98298, NM(2082), SITE(64683), t98299, uint32_t(1)); }); });
}
// function 1291
Value w7121(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_51075 = num(c.fn->held_()[0]); const Value x_51072 = c.fn->held_()[1]; const double cnt_51079 = num(c.fn->held_()[2]); const double W9_51078 = num(c.fn->held_()[3]); const double dx_51080 = num(c.fn->held_()[4]); const Value t_51071 = c.fn->held_()[5]; const Value w_51073 = c.fn->held_()[6];  const Value t99261 = listOf(c[0]); Value k_51085 = element(t99261, 0.0); Value top3_51086 = element(t99261, 2.0); Value col_51087 = element(t99261, 3.0); Value low9_51088 = element(t99261, 4.0); Value mul3_51089 = element(t99261, 5.0); Value unit5_51090 = element(t99261, 6.0); Value t99262 = element(t99261, 7.0); if (t99262.undef()) t99262 = Value(0.0); Value plus2_51091 = t99262; Value dec_51092 = element(t99261, 8.0); Value q2_51093 = c[1]; 
double y02_51094 = ((num(add(q2_51093, Value(1.0))) * lh_51075) - 4.0); double H7_51095 = (lh_51075 - 9.0); Value B14_51096 = element(get(self, NM(2703), SITE(65559)), k_51085);
(void)({ const Value t99263 = col_51087; set(x_51072, NM(289), t99263, SITE(65560)); t99263; });
(void)({ const double t99264 = 1.5; set(x_51072, NM(290), Value(t99264), SITE(65561)); t99264; });
(void)({ const Value t99265 = TX(225); set(x_51072, NM(303), t99265, SITE(65562)); t99265; });
(void)({ const Value t99266 = x_51072; invoke(t99266, NM(119), SITE(65563), nullptr, uint32_t(0)); });
{ double j_51099 = 0.0;
for (; (j_51099 < cnt_51079); (j_51099 = (j_51099 + 1.0))) {
{
Value v2_51100 = element(B14_51096, ({ double t99269 = ({ double t99268 = (num(get(self, NM(495), SITE(65564))) - cnt_51079); (t99268 + j_51099); }); Jmod(t99269, num(get(self, NM(126), SITE(65565)))); })); double px3_51101 = (W9_51078 - (((cnt_51079 - 1.0) - j_51099) * dx_51080)); double py2_51102 = (y02_51094 - (num(({ const Value t99270[] = {Value(({ double t99271 = (num(v2_51100) - num(low9_51088)); (t99271 / (num(top3_51086) - num(low9_51088))); }))}; call(G.clamp_34, undefined, t99270, uint32_t(1)); })) * H7_51095));
if (truthy(j_51099)) { (void)({ const Value t99272 = x_51072; ({ const Value t99273[] = {Value(px3_51101), Value(py2_51102)}; invoke(t99272, NM(276), SITE(65566), t99273, uint32_t(2)); }); });
 } else { (void)({ const Value t99274 = x_51072; ({ const Value t99275[] = {Value(px3_51101), Value(py2_51102)}; invoke(t99274, NM(326), SITE(65567), t99275, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t99276 = x_51072; invoke(t99276, NM(291), SITE(65568), nullptr, uint32_t(0)); });
Value v_51097 = ({ const Value t99277 = element(t_51071, k_51085); !t99277.none() ? t99277 : Value(0.0); });
(void)({ const Value t99278 = col_51087; set(x_51072, NM(27), t99278, SITE(65569)); t99278; });
(void)({ const Value t99279 = x_51072; invoke(t99279, NM(119), SITE(65570), nullptr, uint32_t(0)); });
(void)({ const Value t99280 = x_51072; ({ const Value t99281[] = {Value(W9_51078), Value((y02_51094 - (num(({ const Value t99282[] = {Value(({ double t99283 = (num(v_51097) - num(low9_51088)); (t99283 / (num(top3_51086) - num(low9_51088))); }))}; call(G.clamp_34, undefined, t99282, uint32_t(1)); })) * H7_51095))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t99280, NM(275), SITE(65571), t99281, uint32_t(5)); }); });
(void)({ const Value t99284 = x_51072; invoke(t99284, NM(204), SITE(65572), nullptr, uint32_t(0)); });
Value D11_51098 = ({ const Value t99285 = dec_51092; !t99285.none() ? t99285 : Value((equal(k_51085, TX(199)) ? 2.0 : 0.0)); });
(void)({ Value t99290 = ({ const Value t99286[] = {({ const Value t99287 = get(self, NM(989), SITE(65573)); ({ const Value t99288[] = {k_51085, add(Value((num(v_51097) * num(mul3_51089))), plus2_51091), Value(((num(top3_51086) - num(low9_51088)) * num(mul3_51089))), D11_51098}; invoke(t99287, NM(81), SITE(65574), t99288, uint32_t(4)); }); }), D11_51098}; call(G.fix_32, undefined, t99286, uint32_t(2)); }); double t99291 = (num(w_51073) - 2.0); double t99292 = ((num(q2_51093) * lh_51075) + Jmin((lh_51075 - 4.0), 32.0)); Value t99293 = ({ const Value t99289[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t99289, uint32_t(2)); }); f4(x_51072, t99290, Value(t99291), Value(t99292), t99293, get(G.C_30, NM(39), SITE(65575)), undefined); });
if ((lh_51075 > 52.0)) {
(void)({ const Value t99294[] = {x_51072, unit5_51090, Value((num(w_51073) - 2.0)), Value(((num(q2_51093) * lh_51075) + 45.0)), Value(11.0), get(G.C_30, NM(215), SITE(65576)), TX(9)}; call(G.label_60, undefined, t99294, uint32_t(7)); });
}
return undefined;
}
// function 3184
Value w7293(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52230 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_52235 = c.fn->held_()[3]; const Value H7_52236 = c.fn->held_()[4];  Value f3_52237 = c[0]; Value i_52238 = c[1]; 
const Value t102096 = listOf(element(get(self, NM(1253), SITE(67273)), i_52238)); Value x_52239 = element(t102096, 0.0); Value y_52240 = element(t102096, 1.0); double r4_52241 = (less(i_52238, Value(3.0), 1) ? 13.4 : (truthy(i_52238) ? 9.2 : 12.6));
(void)({ const Value t102097 = p_52230; ({ const Value t102098[] = {x_52239, y_52240, ({ const Value t102099[] = {Value(((-52.0) + (104.0 * num(({ const Value t102100[] = {f3_52237, Value((-0.03)), Value(1.05)}; call(clamp64_51220, undefined, t102100, uint32_t(3)); })))))}; call(clk2_51218, undefined, t102099, uint32_t(1)); }), TX(5566), Value(r4_52241), Value(1.9), N8_52235, Value(3.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102097, NM(1512), SITE(67274), t102098, uint32_t(9)); }); });
(void)({ const Value t102101 = p_52230; ({ const Value t102102[] = {x_52239, y_52240, Value(2.6), H7_52236}; invoke(t102101, NM(349), SITE(67275), t102102, uint32_t(4)); }); });
return undefined;
}
// max 3690
Value w7339(const Call& c) { (void)c;      
return Value(20000.0);
}
// mix 4324
Value w7351(const Call& c) { (void)c;     Value a2_52579 = c[0]; Value b_52580 = c[1]; Value f3_52581 = c[2]; 
return add(a2_52579, Value(((num(b_52580) - num(a2_52579)) * num(f3_52581))));
}
// star 4548
Value w7371(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_52634 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_52747 = box(c[0]); Value px3_52748 = c[1]; Value py2_52749 = c[2]; Value h4_52750 = c[3]; Value on14_52751 = c[4]; Value ghost2_52752 = c[5]; Value t103175 = c[6]; if (t103175.undef()) t103175 = Value(object()); Value o_52753 = t103175; 
if (truthy(({ const Value t103177 = get(self, NM(484), SITE(67927)); !truthy(t103177) ? t103177 : ({ const Value t103176[] = {on14_52751}; call(G.bright_150, undefined, t103176, uint32_t(1)); }); }))) {
(void)({ const Value t103178 = get(self, NM(484), SITE(67928)); ({ const Value t103179[] = {Value(function(w7372, "", 0, {Value(reinterpret_cast<uint64_t>(s2_52747), 0), px3_52748, py2_52749, h4_52750, on14_52751, o_52753, self}, 2))}; invoke(t103178, NM(2), SITE(67929), t103179, uint32_t(1)); }); });
}
Value x_52754 = get(self, NM(7), SITE(67930)); Value n3_52755 = ({ const Value t103180 = get(o_52753, NM(1735), SITE(67931)); truthy(t103180) ? t103180 : Value(0.0); });
(void)(s2_52747->v = Value(toStr(s2_52747->v)));
if (truthy(n3_52755)) {
(void)(s2_52747->v = ({ const Value t103181 = s2_52747->v; ({ const Value t103182[] = {n3_52755, TX(67)}; invoke(t103181, NM(1194), SITE(67932), t103182, uint32_t(2)); }); }));
}
double w_52756 = (num(h4_52750) * 0.58); double g_52757 = (num(h4_52750) * 0.24); double th2_52758 = (num(h4_52750) * 0.095); double W9_52759 = ((num(lengthOf(s2_52747->v, SITE(67933))) * (w_52756 + g_52757)) - g_52757); double sl_52760 = 0.12;
(void)({ const Value t103183 = x_52754; invoke(t103183, NM(35), SITE(67934), nullptr, uint32_t(0)); });
(void)({ const Value t103184 = x_52754; ({ const Value t103185[] = {px3_52748, py2_52749}; invoke(t103184, NM(187), SITE(67935), t103185, uint32_t(2)); }); });
if (truthy(get(o_52753, NM(1960), SITE(67936)))) {
(void)({ const Value t103186 = x_52754; ({ const Value t103187[] = {Value(Jmin(1.0, ({ Value t103188 = get(o_52753, NM(1960), SITE(67937)); (num(t103188) / (W9_52759 + (num(h4_52750) * sl_52760))); }))), Value(1.0)}; invoke(t103186, NM(188), SITE(67938), t103187, uint32_t(2)); }); });
}
(void)({ const Value t103189 = x_52754; ({ const Value t103190[] = {Value(1.0), Value(0.0), Value((-sl_52760)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t103189, NM(1528), SITE(67939), t103190, uint32_t(6)); }); });
(void)({ const double t103191 = th2_52758; set(x_52754, NM(290), Value(t103191), SITE(67940)); t103191; });
(void)({ const Value t103192 = TX(241); set(x_52754, NM(325), t103192, SITE(67941)); t103192; });
for (Walk t103193(listed({Value(0.0), Value(1.0)})); t103193.next();) { Value lit8_52761 = t103193.now();
{
Value col_52762 = (truthy(lit8_52761) ? on14_52751 : ghost2_52752);
if (!truthy(col_52762)) {
continue;
}
(void)({ const Value t103194 = col_52762; set(x_52754, NM(289), t103194, SITE(67942)); t103194; });
(void)({ const Value t103195 = x_52754; invoke(t103195, NM(119), SITE(67943), nullptr, uint32_t(0)); });
double p_52763 = ((-W9_52759) / 2.0);
for (Walk t103196(s2_52747->v); t103196.next();) { Value ch2_52764 = t103196.now();
{
double l_52765 = (p_52763 + (th2_52758 / 2.0)); double r4_52766 = ((p_52763 + w_52756) - (th2_52758 / 2.0)); double m3_52767 = ((l_52765 + r4_52766) / 2.0); double t_52768 = (((-num(h4_52750)) / 2.0) + (th2_52758 / 2.0)); double b_52769 = ((num(h4_52750) / 2.0) - (th2_52758 / 2.0)); double e_52770 = (th2_52758 * 0.7);
(void)f7374(TX(72), (l_52765 + e_52770), t_52768, (r4_52766 - e_52770), t_52768, lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(74), r4_52766, (t_52768 + e_52770), r4_52766, (-e_52770), lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(76), r4_52766, e_52770, r4_52766, (b_52769 - e_52770), lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(75), (l_52765 + e_52770), b_52769, (r4_52766 - e_52770), b_52769, lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(6147), l_52765, e_52770, l_52765, (b_52769 - e_52770), lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(250), l_52765, (t_52768 + e_52770), l_52765, (-e_52770), lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(199), (l_52765 + e_52770), 0.0, (m3_52767 - (e_52770 * 0.5)), 0.0, lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(199), (m3_52767 + (e_52770 * 0.5)), 0.0, (r4_52766 - e_52770), 0.0, lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(2686), (l_52765 + e_52770), (t_52768 + (e_52770 * 1.4)), (m3_52767 - (e_52770 * 0.6)), (-e_52770), lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(6148), (m3_52767 + (e_52770 * 0.6)), e_52770, (r4_52766 - e_52770), (b_52769 - (e_52770 * 1.4)), lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(247), (r4_52766 - e_52770), (t_52768 + (e_52770 * 1.4)), (m3_52767 + (e_52770 * 0.6)), (-e_52770), lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(247), (m3_52767 - (e_52770 * 0.6)), e_52770, (l_52765 + e_52770), (b_52769 - (e_52770 * 1.4)), lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(247), m3_52767, (t_52768 + e_52770), m3_52767, (-e_52770), lit8_52761, x_52754, ch2_52764);
(void)f7374(TX(247), m3_52767, e_52770, m3_52767, (b_52769 - e_52770), lit8_52761, x_52754, ch2_52764);
(void)(p_52763 = (p_52763 + (w_52756 + g_52757)));
}
}
(void)({ const Value t103197 = x_52754; invoke(t103197, NM(291), SITE(67944), nullptr, uint32_t(0)); });
}
}
(void)({ Value t103199; t103199 = ({ const Value t103200 = _Pen_52634->v; const Value t103201 = get(t103200, NM(742), SITE(67945)); if (t103201.none()) goto L103198; ({ const Value t103202[] = {x_52754, ({ const Value t103203 = s2_52747->v; invoke(t103203, NM(328), SITE(67946), nullptr, uint32_t(0)); }), Value(((W9_52759 / 2.0) - ((num(lengthOf(({ const Value t103204 = s2_52747->v; invoke(t103204, NM(328), SITE(67947), nullptr, uint32_t(0)); }), SITE(67948))) * (w_52756 + g_52757)) - g_52757))), Value(((-num(h4_52750)) / 2.0)), Value(((num(lengthOf(({ const Value t103205 = s2_52747->v; invoke(t103205, NM(328), SITE(67949), nullptr, uint32_t(0)); }), SITE(67950))) * (w_52756 + g_52757)) - g_52757)), h4_52750}; call(t103201, t103200, t103202, uint32_t(6)); }); }); L103198: t103199; });
(void)({ const Value t103206 = x_52754; invoke(t103206, NM(40), SITE(67951), nullptr, uint32_t(0)); });
return undefined;
}
// back 5568
Value w7480(const Call& c) { Globals& G = *now_; (void)c;     Value p_53325 = c[0]; Value S44_53326 = c[1]; 
Value T6_53327 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t104651 = p_53325; ({ const Value t104652[] = {T6_53327, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(6348), TX(6349), Value(1.2)}; invoke(t104651, NM(581), SITE(68889), t104652, uint32_t(5)); }); });
(void)({ const Value t104653 = p_53325; ({ const Value t104654[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t104655 = p_53325; ({ const Value t104656[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(6350), TX(4380), TX(6351), TX(6352), TX(5924)}; invoke(t104655, NM(335), SITE(68890), t104656, uint32_t(9)); }); })}; invoke(t104653, NM(581), SITE(68891), t104654, uint32_t(3)); }); });
(void)({ const Value t104657 = p_53325; ({ const Value t104658[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t104659 = p_53325; ({ const Value t104660[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t104659, NM(312), SITE(68892), t104660, uint32_t(3)); }); })}; invoke(t104657, NM(349), SITE(68893), t104658, uint32_t(4)); }); });
(void)({ const Value t104661 = p_53325; ({ const Value t104662[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(1913)}; invoke(t104661, NM(349), SITE(68894), t104662, uint32_t(4)); }); });
(void)({ const Value t104663 = p_53325; ({ const Value t104664[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(5594), TX(5516)}; invoke(t104663, NM(914), SITE(68895), t104664, uint32_t(5)); }); });
(void)({ const Value t104665 = p_53325; ({ const Value t104666[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(6353), ({ const Value t104667 = p_53325; ({ const Value t104668[] = {S44_53326, Value(0.0)}; invoke(t104667, NM(1502), SITE(68896), t104668, uint32_t(2)); }); }), ({ const Value t104669 = p_53325; ({ const Value t104670[] = {S44_53326, get(S44_53326, NM(24), SITE(68897))}; invoke(t104669, NM(1502), SITE(68898), t104670, uint32_t(2)); }); })}; invoke(t104665, NM(48), SITE(68899), t104666, uint32_t(7)); }); });
(void)({ const Value t104671 = p_53325; ({ const Value t104672[] = {S44_53326, get(S44_53326, NM(24), SITE(68900)), get(S44_53326, NM(130), SITE(68901)), Value(66.0), Value(6.5), TX(6354)}; invoke(t104671, NM(1112), SITE(68902), t104672, uint32_t(6)); }); });
(void)({ const Value t104673 = p_53325; ({ const Value t104674[] = {S44_53326, Value(69.4), made(SHAPE(1355), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(6355), TX(6355), TX(6356)})})}; invoke(t104673, NM(2733), SITE(68903), t104674, uint32_t(3)); }); });
(void)({ const Value t104675 = p_53325; ({ const Value t104676[] = {S44_53326, Value(51.0), Value(12.5), TX(6353), made(SHAPE(1296), {G.DECO_162, TX(6357)})}; invoke(t104675, NM(2734), SITE(68904), t104676, uint32_t(5)); }); });
Value x_53328 = get(p_53325, NM(7), SITE(68905));
(void)({ const Value t104677 = TX(6353); set(x_53328, NM(27), t104677, SITE(68906)); t104677; });
(void)({ const Value t104678 = x_53328; invoke(t104678, NM(119), SITE(68907), nullptr, uint32_t(0)); });
(void)({ const Value t104679 = x_53328; ({ const Value t104680[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_134), Value(0.0)}; invoke(t104679, NM(275), SITE(68908), t104680, uint32_t(5)); }); });
(void)({ const Value t104681 = x_53328; ({ const Value t104682[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_134), Value(true)}; invoke(t104681, NM(275), SITE(68909), t104682, uint32_t(6)); }); });
(void)({ const Value t104683 = x_53328; invoke(t104683, NM(204), SITE(68910), nullptr, uint32_t(0)); });
(void)({ const Value t104684 = p_53325; ({ const Value t104685[] = {add(TX(5781), get(S44_53326, NM(2735), SITE(68911))), Value(0.0), Value((-5.0)), Value(7.5), TX(6353), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104684, NM(440), SITE(68912), t104685, uint32_t(6)); }); });
(void)({ const Value t104686 = p_53325; ({ const Value t104687[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4856), TX(6358), Value(1.2)}; invoke(t104686, NM(154), SITE(68913), t104687, uint32_t(8)); }); });
(void)({ const Value t104688 = p_53325; ({ const Value t104689[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4856), TX(6358), Value(1.2)}; invoke(t104688, NM(154), SITE(68914), t104689, uint32_t(8)); }); });
(void)({ const Value t104690 = p_53325; ({ const Value t104691[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t104692 = p_53325; ({ const Value t104693[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t104692, NM(312), SITE(68915), t104693, uint32_t(3)); }); })}; invoke(t104690, NM(349), SITE(68916), t104691, uint32_t(4)); }); });
(void)({ const Value t104694 = p_53325; ({ const Value t104695[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t104696 = p_53325; ({ const Value t104697[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t104696, NM(1847), SITE(68917), t104697, uint32_t(3)); }); })}; invoke(t104694, NM(349), SITE(68918), t104695, uint32_t(4)); }); });
(void)({ const Value t104698 = p_53325; ({ const Value t104699[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(408)}; invoke(t104698, NM(476), SITE(68919), t104699, uint32_t(6)); }); });
return undefined;
}
// pos 6539
Value w7574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53779 = c[0]; Value r4_53780 = c[1]; 
Value f3_53781 = ({ const Value t106090[] = {Value((num(r4_53780) / num(get(S44_53779, NM(130), SITE(69812)))))}; call(G.clamp2_136, undefined, t106090, uint32_t(1)); });
return listed({({ const Value t106091 = self; ({ const Value t106092[] = {f3_53781}; invoke(t106091, NM(477), SITE(69813), t106092, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// parts 7481
Value w7666(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54276 = c[0]; 
Value q2_54277 = ({ const Value t107404 = G.RGBA_194; ({ const Value t107405[] = {s2_54276}; invoke(t107404, NM(75), SITE(71060), t107405, uint32_t(1)); }); });
if (!truthy(q2_54277)) {
{
if (less(get(G.RGBA_194, NM(111), SITE(71061)), Value(4000.0), 1)) {
(void)({ const Value t107406 = G.RGBA_194; invoke(t107406, NM(530), SITE(71062), nullptr, uint32_t(0)); });
}
(void)({ const Value t107407 = G.RGBA_194; ({ const Value t107408[] = {s2_54276, (q2_54277 = (equal(element(s2_54276, 0.0), TX(1788)) ? ({ Arr* t107409 = array(2); spread(t107409, ({ const Value t107410[] = {s2_54276}; call(G.rgb_192, undefined, t107410, uint32_t(1)); })); t107409->push(Value(1.0)); Value{t107409}; }) : ({ const Value t107417 = ({ const Value t107415 = ({ const Value t107411 = s2_54276; ({ const Value t107412[] = {add(({ const Value t107413 = s2_54276; ({ const Value t107414[] = {TX(251)}; invoke(t107413, NM(229), SITE(71063), t107414, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t107411, NM(74), SITE(71064), t107412, uint32_t(2)); }); }); ({ const Value t107416[] = {TX(1)}; invoke(t107415, NM(20), SITE(71065), t107416, uint32_t(1)); }); }); ({ const Value t107418[] = {global(NM(305), SITE(71066))}; invoke(t107417, NM(16), SITE(71067), t107418, uint32_t(1)); }); })))}; invoke(t107407, NM(76), SITE(71068), t107408, uint32_t(2)); }); });
}
}
return q2_54277;
}
// on 7885
Value w7714(const Call& c) { Globals& G = *now_; (void)c;     Value p_54471 = c[0]; Value v_54472 = c[1]; 
Value I2_54473 = TX(6754);
(void)({ const Value t107714 = p_54471; ({ const Value t107715[] = {TX(650), Value((-7.2)), Value(0.0), Value(1.9), I2_54473}; invoke(t107714, NM(1622), SITE(71303), t107715, uint32_t(5)); }); });
(void)({ const Value t107716[] = {p_54471, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_54472, NM(710), SITE(71304)), I2_54473, TX(6755)}; call(G.bar_214, undefined, t107716, uint32_t(8)); });
(void)({ const Value t107717 = p_54471; ({ const Value t107718[] = {TX(5976), Value(1.2), Value(0.0), Value(1.9), I2_54473}; invoke(t107717, NM(1622), SITE(71305), t107718, uint32_t(5)); }); });
(void)({ const Value t107719[] = {p_54471, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_54472, NM(1592), SITE(71306))) - 40.0) / 90.0)), (less(get(v_54472, NM(1592), SITE(71307)), Value(116.0), 1) ? TX(6756) : I2_54473), TX(6755)}; call(G.bar_214, undefined, t107719, uint32_t(8)); });
return undefined;
}
// lit 8576
Value w7794(const Call& c) { (void)c;     Value t_54890 = c[0]; 
return Value((({ Value t108728 = get(t_54890, NM(449), SITE(72305)); equal(t108728, ({ 0.0; undefined; })); }) || less(get(t_54890, NM(449), SITE(72306)), Value(0.0), 1)));
}
// function 8644
Value w7810(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_54911 = c[0]; 
return ({ const Value t108837 = self; ({ const Value t108838[] = {TX(6813), ({ const Value t108842 = ({ Value t108840; t108840 = ({ const Value t108841 = get(e_54911, NM(2819), SITE(72407)); if (t108841.none()) goto L108839; get(t108841, NM(1612), SITE(72408)); }); L108839: t108840; }); truthy(t108842) ? t108842 : glue({get(e_54911, NM(2817), SITE(72409)), TX(67), get(e_54911, NM(2820), SITE(72410)), TX(115), get(e_54911, NM(2821), SITE(72411))}); })}; invoke(t108837, NM(2818), SITE(72412), t108838, uint32_t(2)); }); });
}
// workOf 9395
Value w7883(const Call& c) { Globals& G = *now_; (void)c;     Value name_55151 = c[0]; Value sh4_55152 = c[1]; 
Value w_55153 = ({ const Value t109463 = G.store_280; ({ const Value t109464[] = {sh4_55152}; invoke(t109463, NM(75), SITE(72901), t109464, uint32_t(1)); }); });
if (({ Value t109465 = w_55153; equal(t109465, ({ 0.0; undefined; })); })) {
{
double s2_55154 = 0.0;
Value l_55155 = (truthy(get(sh4_55152, NM(51), SITE(72904))) ? ({ const Value t109466 = get(sh4_55152, NM(51), SITE(72902)); ({ const Value t109467[] = {Value((-1.0))}; invoke(t109466, NM(81), SITE(72903), t109467, uint32_t(1)); }); }) : sh4_55152);
for (Walk t109468(l_55155); t109468.next();) { Value p_55156 = t109468.now();
(void)(s2_55154 = Jmod(({ double t109470 = ({ double t109469 = (s2_55154 * 31.0); (t109469 + std::fabs(double(i32((num(element(p_55156, 0.0)) * 997.0)) | i32(0.0)))); }); (t109470 + double(i32((num(element(p_55156, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t109471 = G.store_280; ({ const Value t109472[] = {sh4_55152, (w_55153 = ({ Value t109475 = ({ const Value t109473 = name_55151; ({ const Value t109474[] = {regex(TX(6827), ""), TX(2)}; invoke(t109473, NM(1654), SITE(72905), t109474, uint32_t(2)); }); }); f14(t109475, sh4_55152, s2_55154); }))}; invoke(t109471, NM(76), SITE(72906), t109472, uint32_t(2)); }); });
}
}
return w_55153;
}
// base 9539
Value w7886(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55171 = c[0]; 
return ({ double t109481 = ({ double t109480 = G.OURS_289; (t109480 + ({ double t109479 = G.LANE_288; (t109479 * num(get(q2_55171, NM(126), SITE(72911)))); })); }); add(Value(t109481), get(q2_55171, NM(1422), SITE(72912))); });
}
// clear 10271
Value w7948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110319 = (truthy(get(self, NM(1891), SITE(73590))) ? G.OFF_357 : 0.0); set(self, NM(1221), Value(t110319), SITE(73591)); t110319; });
(void)({ const double t110325 = ({ const double t110324 = ({ const double t110323 = ({ const double t110322 = ({ const double t110321 = ({ const double t110320 = 0.0; set(self, NM(1800), Value(t110320), SITE(73592)); t110320; }); set(self, NM(754), Value(t110321), SITE(73593)); t110321; }); set(self, NM(723), Value(t110322), SITE(73594)); t110322; }); set(self, NM(1127), Value(t110323), SITE(73595)); t110323; }); set(self, NM(174), Value(t110324), SITE(73596)); t110324; }); set(self, NM(81), Value(t110325), SITE(73597)); t110325; });
return undefined;
}
// function 10510
Value w7965(const Call& c) { (void)c;   const Value g_55720 = c.fn->held_()[0];  const Value t110541 = listOf(c[0]); Value c2_55721 = element(t110541, 0.0); Value p_55722 = element(t110541, 1.0); 
return ({ const Value t110542 = g_55720; ({ const Value t110543[] = {p_55722, c2_55721}; invoke(t110542, NM(45), SITE(73729), t110543, uint32_t(2)); }); });
}
// rod 10755
Value w8009(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55879 = c[0]; Value w_55880 = c[1]; Value h4_55881 = c[2]; 
(void)({ const Value t110826 = P15_55879; ({ const Value t110827[] = {({ const Value t110828[] = {Value((-9.0)), Value((-9.0)), add(w_55880, Value(9.0)), add(h4_55881, Value(9.0))}; call(G.bx_400, undefined, t110828, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t110826, NM(116), SITE(73838), t110827, uint32_t(2)); }); });
return undefined;
}
// lid 12825
Value w8186(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56430 = c[0]; 
(void)({ const Value t112725 = P15_56430; ({ const Value t112726[] = {({ const Value t112727[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t112727, uint32_t(4)); }), TX(165)}; invoke(t112725, NM(116), SITE(74384), t112726, uint32_t(2)); }); });
(void)({ const Value t112728 = P15_56430; ({ const Value t112729[] = {({ const Value t112730[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx3_445, undefined, t112730, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112728, NM(116), SITE(74385), t112729, uint32_t(3)); }); });
return undefined;
}
// face 13056
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56477 = c[0]; 
(void)({ const Value t113037 = P15_56477; ({ const Value t113038[] = {({ const Value t113039[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113039, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113037, NM(116), SITE(74479), t113038, uint32_t(3)); }); });
(void)({ const Value t113040 = P15_56477; ({ const Value t113041[] = {({ const Value t113042[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113042, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113040, NM(116), SITE(74480), t113041, uint32_t(3)); }); });
return undefined;
}
// nose 13886
Value w8266(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56603 = c[0]; 
(void)f130(P15_56603, made(SHAPE(1421), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(120)}), Value(function(w8267, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t113762 = P15_56603; ({ const Value t113763[] = {TX(7089), Value(0.7), TX(123), Value(0.6)}; invoke(t113762, NM(128), SITE(74679), t113763, uint32_t(4)); }); });
(void)({ const Value t113764 = P15_56603; ({ const Value t113765[] = {TX(7090), Value(0.7), TX(123), Value(0.6)}; invoke(t113764, NM(117), SITE(74680), t113765, uint32_t(4)); }); });
(void)({ const Value t113766 = P15_56603; ({ const Value t113767[] = {({ const Value t113768[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113768, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t113766, NM(127), SITE(74681), t113767, uint32_t(4)); }); });
(void)({ const Value t113769 = P15_56603; ({ const Value t113770[] = {({ const Value t113771[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113771, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113769, NM(117), SITE(74682), t113770, uint32_t(4)); }); });
for (Walk t113772(listed({Value(82.0), Value(100.0)})); t113772.next();) { Value x_56605 = t113772.now();
(void)({ const Value t113773 = P15_56603; ({ const Value t113774[] = {({ const Value t113775[] = {Value((num(x_56605) - 5.0)), Value(370.0), add(x_56605, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx3_445, undefined, t113775, uint32_t(5)); }), TX(149)}; invoke(t113773, NM(129), SITE(74683), t113774, uint32_t(2)); }); });
}
(void)({ const Value t113776 = P15_56603; ({ const Value t113777[] = {({ const Value t113778[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx3_445, undefined, t113778, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t113776, NM(129), SITE(74684), t113777, uint32_t(3)); }); });
(void)({ const Value t113779 = P15_56603; ({ const Value t113780[] = {({ const Value t113781[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx3_445, undefined, t113781, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t113779, NM(129), SITE(74685), t113780, uint32_t(3)); }); });
for (Walk t113782(listed({Value(52.0), Value(82.0)})); t113782.next();) { Value y_56606 = t113782.now();
(void)({ const Value t113783 = P15_56603; ({ const Value t113784[] = {({ const Value t113785[] = {Value(119.0), y_56606, Value(125.0), add(y_56606, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t113785, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t113783, NM(129), SITE(74686), t113784, uint32_t(3)); }); });
}
return undefined;
}
// first 15436
Value w8376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56933 = c[0]; Value back6_56934 = c[1]; 
(void)({ const Value t115630 = P15_56933; ({ const Value t115631[] = {({ const Value t115632[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx3_445, undefined, t115632, uint32_t(5)); }), TX(152)}; invoke(t115630, NM(129), SITE(75351), t115631, uint32_t(2)); }); });
(void)({ const Value t115633 = P15_56933; ({ const Value t115634[] = {TX(7216), Value(0.7), TX(70), Value(0.4)}; invoke(t115633, NM(128), SITE(75352), t115634, uint32_t(4)); }); });
if (!truthy(back6_56934)) {
{
(void)({ const Value t115635 = P15_56933; ({ const Value t115636[] = {({ const Value t115637[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx3_445, undefined, t115637, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115635, NM(116), SITE(75353), t115636, uint32_t(2)); }); });
(void)({ Value t115638 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115639 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_56933, Value(0.0), Value(160.0), 1.0, t115638, t115639, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t115640 = P15_56933; ({ const Value t115641[] = {({ const Value t115642[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx3_445, undefined, t115642, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t115640, NM(129), SITE(75354), t115641, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t115643 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115644 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_56933, Value(0.0), Value(160.0), 1.0, t115643, t115644, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_56936 = ({ const Value t115645[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx3_445, undefined, t115645, uint32_t(5)); });
(void)({ const Value t115646 = P15_56933; ({ const Value t115647[] = {d_56936, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115646, NM(116), SITE(75355), t115647, uint32_t(2)); }); });
(void)({ const Value t115648 = P15_56933; ({ const Value t115649[] = {d_56936, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115648, NM(127), SITE(75356), t115649, uint32_t(4)); }); });
(void)({ const Value t115650 = P15_56933; ({ const Value t115651[] = {d_56936, Value(0.6), TX(70), Value(0.7)}; invoke(t115650, NM(117), SITE(75357), t115651, uint32_t(4)); }); });
}
}
Value r4_56935 = ({ const Value t115652[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115652, uint32_t(7)); });
(void)({ const Value t115653 = P15_56933; ({ const Value t115654[] = {r4_56935, TX(165)}; invoke(t115653, NM(116), SITE(75358), t115654, uint32_t(2)); }); });
(void)({ const Value t115655 = P15_56933; ({ const Value t115656[] = {r4_56935, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115655, NM(127), SITE(75359), t115656, uint32_t(4)); }); });
(void)({ const Value t115657 = P15_56933; ({ const Value t115658[] = {r4_56935, Value(0.5), TX(70), Value(0.5)}; invoke(t115657, NM(117), SITE(75360), t115658, uint32_t(4)); }); });
return undefined;
}
// back 15455
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56937 = c[0]; 
(void)({ const Value t115659[] = {P15_56937, TX(60), ({ const Value t115660[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx3_445, undefined, t115660, uint32_t(5)); })}; call(G.strip_564, undefined, t115659, uint32_t(3)); });
(void)({ const Value t115661[] = {P15_56937, TX(143), ({ const Value t115662[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx3_445, undefined, t115662, uint32_t(5)); })}; call(G.strip_564, undefined, t115661, uint32_t(3)); });
(void)({ const Value t115663 = P15_56937; ({ const Value t115664[] = {({ const Value t115665[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115665, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t115663, NM(117), SITE(75361), t115664, uint32_t(4)); }); });
(void)({ const Value t115666 = P15_56937; ({ const Value t115667[] = {({ const Value t115668[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t115668, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115666, NM(116), SITE(75362), t115667, uint32_t(3)); }); });
return undefined;
}
// function 16042
Value w8430(const Call& c) { (void)c;   const Value P15_57048 = c.fn->held_()[0];   
return f132(P15_57048, 134.0, 144.0, 70.0);
}
// band2 16273
Value w8463(const Call& c) { (void)c;     Value P15_57110 = c[0]; Value d_57111 = c[1]; Value a2_57112 = c[2]; Value b_57113 = c[3]; Value col_57114 = c[4]; Value q2_57115 = c[5]; 
return ({ const Value t116487 = P15_57110; ({ const Value t116488[] = {d_57111, a2_57112, b_57113, listed({listed({Value(0.0), col_57114, Value(0.0)}), listed({Value(0.5), col_57114, q2_57115}), listed({Value(1.0), col_57114, Value(0.0)})})}; invoke(t116487, NM(127), SITE(75604), t116488, uint32_t(4)); }); });
}
// front 16880
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57226 = c[0]; 
Value B14_57227 = ({ const Value t117764[] = {G.S3_586, TX(7560)}; call(G.hull_578, undefined, t117764, uint32_t(2)); });
(void)({ const Value t117765 = P15_57226; ({ const Value t117766[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t117765, NM(150), SITE(76042), t117766, uint32_t(3)); }); });
(void)({ const Value t117767 = P15_57226; ({ const Value t117768[] = {({ const Value t117769[] = {TX(7561)}; call(G.m_577, undefined, t117769, uint32_t(1)); }), TX(70)}; invoke(t117767, NM(116), SITE(76043), t117768, uint32_t(2)); }); });
(void)({ const Value t117770 = P15_57226; ({ const Value t117771[] = {B14_57227}; invoke(t117770, NM(116), SITE(76044), t117771, uint32_t(1)); }); });
(void)({ const Value t117772[] = {P15_57226, B14_57227, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round3_581, undefined, t117772, uint32_t(6)); });
(void)({ const Value t117773 = P15_57226; ({ const Value t117774[] = {({ const Value t117775[] = {TX(7562)}; call(G.m_577, undefined, t117775, uint32_t(1)); }), TX(70)}; invoke(t117773, NM(116), SITE(76045), t117774, uint32_t(2)); }); });
(void)({ const Value t117776 = P15_57226; ({ const Value t117777[] = {({ const Value t117778[] = {TX(7563)}; call(G.m_577, undefined, t117778, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t117776, NM(127), SITE(76046), t117777, uint32_t(4)); }); });
(void)({ const Value t117779 = P15_57226; ({ const Value t117780[] = {({ const Value t117781[] = {TX(7564)}; call(G.s_576, undefined, t117781, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t117779, NM(117), SITE(76047), t117780, uint32_t(4)); }); });
(void)({ const Value t117782 = P15_57226; ({ const Value t117783[] = {({ const Value t117784[] = {TX(7565)}; call(G.s_576, undefined, t117784, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t117782, NM(128), SITE(76048), t117783, uint32_t(4)); }); });
Value K2_57228 = ({ const Value t117785[] = {TX(7566)}; call(G.m_577, undefined, t117785, uint32_t(1)); });
(void)({ const Value t117786 = P15_57226; ({ const Value t117787[] = {K2_57228, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.4), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t117786, NM(127), SITE(76049), t117787, uint32_t(4)); }); });
(void)({ const Value t117788 = P15_57226; ({ const Value t117789[] = {({ const Value t117790[] = {TX(7567)}; call(G.s_576, undefined, t117790, uint32_t(1)); }), Value(0.45), TX(123), Value(0.85)}; invoke(t117788, NM(117), SITE(76050), t117789, uint32_t(4)); }); });
(void)({ const Value t117791 = P15_57226; ({ const Value t117792[] = {({ const Value t117793[] = {TX(7568)}; call(G.s_576, undefined, t117793, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t117791, NM(135), SITE(76051), t117792, uint32_t(4)); }); });
(void)({ const Value t117794 = P15_57226; ({ const Value t117795[] = {({ const Value t117796[] = {TX(7569)}; call(G.s_576, undefined, t117796, uint32_t(1)); }), Value(0.5), TX(113), Value(0.5)}; invoke(t117794, NM(128), SITE(76052), t117795, uint32_t(4)); }); });
(void)({ const Value t117797 = P15_57226; ({ const Value t117798[] = {({ const Value t117799[] = {TX(7570)}; call(G.s_576, undefined, t117799, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117797, NM(135), SITE(76053), t117798, uint32_t(4)); }); });
(void)({ const Value t117800 = P15_57226; ({ const Value t117801[] = {({ const Value t117802[] = {TX(7571)}; call(G.s_576, undefined, t117802, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t117800, NM(128), SITE(76054), t117801, uint32_t(4)); }); });
Value L5_57229 = ({ const Value t117803[] = {TX(7572)}; call(G.s_576, undefined, t117803, uint32_t(1)); });
(void)({ const Value t117804 = P15_57226; ({ const Value t117805[] = {L5_57229, TX(70)}; invoke(t117804, NM(129), SITE(76055), t117805, uint32_t(2)); }); });
(void)({ const Value t117806 = P15_57226; ({ const Value t117807[] = {({ const Value t117808[] = {TX(7573)}; call(G.s_576, undefined, t117808, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t117806, NM(129), SITE(76056), t117807, uint32_t(2)); }); });
(void)({ const Value t117809 = P15_57226; ({ const Value t117810[] = {({ const Value t117811[] = {TX(7573)}; call(G.s_576, undefined, t117811, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t117809, NM(135), SITE(76057), t117810, uint32_t(4)); }); });
(void)({ const Value t117812 = P15_57226; ({ const Value t117813[] = {TX(117), ({ const Value t117814[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring_579, undefined, t117814, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t117812, NM(133), SITE(76058), t117813, uint32_t(3)); }); });
(void)({ const Value t117815 = P15_57226; ({ const Value t117816[] = {TX(117), ({ const Value t117817[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring_579, undefined, t117817, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t117815, NM(133), SITE(76059), t117816, uint32_t(3)); }); });
(void)({ const Value t117818 = P15_57226; ({ const Value t117819[] = {TX(7020), ({ const Value t117820[] = {TX(7574)}; call(G.s_576, undefined, t117820, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t117818, NM(133), SITE(76060), t117819, uint32_t(3)); }); });
(void)({ const Value t117821 = P15_57226; ({ const Value t117822[] = {TX(7020), ({ const Value t117823[] = {TX(7575)}; call(G.s_576, undefined, t117823, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t117821, NM(133), SITE(76061), t117822, uint32_t(3)); }); });
(void)({ const Value t117824 = P15_57226; ({ const Value t117825[] = {TX(143), ({ const Value t117826[] = {TX(7576)}; call(G.s_576, undefined, t117826, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t117824, NM(133), SITE(76062), t117825, uint32_t(3)); }); });
(void)({ const Value t117827[] = {P15_57226, B14_57227, Value(32.0), Value(44.0), TX(113), Value(0.3)}; call(G.band2_582, undefined, t117827, uint32_t(6)); });
(void)({ const Value t117828 = P15_57226; ({ const Value t117829[] = {({ const Value t117830[] = {TX(7577)}; call(G.m_577, undefined, t117830, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t117828, NM(127), SITE(76063), t117829, uint32_t(4)); }); });
(void)({ const Value t117831 = P15_57226; ({ const Value t117832[] = {({ const Value t117833[] = {TX(7578)}; call(G.s_576, undefined, t117833, uint32_t(1)); }), Value(0.3), TX(113), Value(0.45)}; invoke(t117831, NM(117), SITE(76064), t117832, uint32_t(4)); }); });
Value M7_57230 = ({ const Value t117834[] = {TX(7579)}; call(G.m_577, undefined, t117834, uint32_t(1)); });
(void)({ const Value t117835 = P15_57226; ({ const Value t117836[] = {M7_57230, TX(70)}; invoke(t117835, NM(116), SITE(76065), t117836, uint32_t(2)); }); });
(void)({ const Value t117837 = P15_57226; ({ const Value t117838[] = {M7_57230, Value(0.4), TX(123), Value(0.8)}; invoke(t117837, NM(117), SITE(76066), t117838, uint32_t(4)); }); });
(void)({ const Value t117839 = P15_57226; ({ const Value t117840[] = {({ const Value t117841[] = {TX(7580)}; call(G.s_576, undefined, t117841, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t117839, NM(135), SITE(76067), t117840, uint32_t(4)); }); });
{ double r4_57232 = 0.0;
for (; (r4_57232 < 8.0); (r4_57232 = (r4_57232 + 1.0))) {
{ double q2_57233 = 0.0;
for (; (q2_57233 < 12.0); (q2_57233 = (q2_57233 + 1.0))) {
{
double x_57234 = (40.0 + (q2_57233 * 3.8)); double y_57235 = ({ double t117844 = (20.6 + (r4_57232 * 2.2)); (t117844 + (truthy(double(i32(q2_57233) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_57235 < (28.6 - ((x_57234 - 38.0) * 0.47))) || (y_57235 > (29.4 + ((x_57234 - 38.0) * 0.2)))) || (x_57234 > (83.4 - (Jmax(0.0, (y_57235 - 25.0)) * 0.86)))) || (y_57235 < 21.6))) {
continue;
}
(void)({ const Value t117845 = P15_57226; ({ const Value t117846[] = {glue({TX(89), Value((x_57234 - 1.4)), TX(1), Value((y_57235 + 1.1)), TX(69), Value((x_57234 + 1.4)), TX(1), Value((y_57235 + 1.1)), TX(69), Value((x_57234 + 2.4)), TX(1), Value(y_57235), TX(69), Value((x_57234 + 1.4)), TX(1), Value((y_57235 - 1.1)), TX(69), Value((x_57234 - 1.4)), TX(1), Value((y_57235 - 1.1)), TX(69), Value((x_57234 - 2.4)), TX(1), Value(y_57235), TX(91)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t117845, NM(128), SITE(76068), t117846, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t117847 = P15_57226; ({ const Value t117848[] = {({ const Value t117849[] = {TX(7581)}; call(G.m_577, undefined, t117849, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t117847, NM(116), SITE(76069), t117848, uint32_t(2)); }); });
{ double x_57236 = 2.0;
for (; (x_57236 < 32.0); (void)(x_57236 = (x_57236 + 3.0))) {
(void)({ const Value t117851 = P15_57226; ({ const Value t117852[] = {glue({TX(89), Value(x_57236), TX(7582)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t117851, NM(128), SITE(76070), t117852, uint32_t(4)); }); });
} }
(void)({ const Value t117853 = P15_57226; ({ const Value t117854[] = {({ const Value t117855[] = {TX(7583)}; call(G.s_576, undefined, t117855, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t117853, NM(128), SITE(76071), t117854, uint32_t(4)); }); });
{ double y_57237 = 17.0;
for (; (y_57237 < 24.6); (void)(y_57237 = (y_57237 + 2.2))) {
(void)({ const Value t117857 = P15_57226; ({ const Value t117858[] = {glue({TX(89), Value((-(48.0 - ((y_57237 - 14.0) * 1.5)))), TX(1), Value(y_57237), TX(7341), Value((48.0 - ((y_57237 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t117857, NM(117), SITE(76072), t117858, uint32_t(4)); }); });
} }
{ double x_57238 = 3.0;
for (; (x_57238 < 44.0); (void)(x_57238 = (x_57238 + 4.0))) {
(void)({ const Value t117860 = P15_57226; ({ const Value t117861[] = {glue({TX(89), Value(x_57238), TX(7584), Value(Jmin(24.4, (15.6 + ((46.0 - x_57238) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t117860, NM(128), SITE(76073), t117861, uint32_t(4)); }); });
} }
Value F6_57231 = ({ const Value t117862[] = {TX(7585)}; call(G.s_576, undefined, t117862, uint32_t(1)); });
(void)({ const Value t117863 = P15_57226; ({ const Value t117864[] = {F6_57231}; invoke(t117863, NM(129), SITE(76074), t117864, uint32_t(1)); }); });
(void)({ const Value t117865 = P15_57226; ({ const Value t117866[] = {F6_57231, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(0.35), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t117865, NM(135), SITE(76075), t117866, uint32_t(4)); }); });
(void)({ const Value t117867 = P15_57226; ({ const Value t117868[] = {({ const Value t117869[] = {TX(7586)}; call(G.s_576, undefined, t117869, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t117867, NM(128), SITE(76076), t117868, uint32_t(4)); }); });
(void)({ const Value t117870 = P15_57226; ({ const Value t117871[] = {({ const Value t117872[] = {TX(7587)}; call(G.s_576, undefined, t117872, uint32_t(1)); }), Value(0.35), TX(113), Value(0.5)}; invoke(t117870, NM(128), SITE(76077), t117871, uint32_t(4)); }); });
(void)({ const Value t117873 = P15_57226; ({ const Value t117874[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t117873, NM(136), SITE(76078), t117874, uint32_t(4)); }); });
(void)({ const Value t117875 = P15_57226; ({ const Value t117876[] = {({ const Value t117877[] = {TX(7588)}; call(G.m_577, undefined, t117877, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t117875, NM(116), SITE(76079), t117876, uint32_t(2)); }); });
(void)({ const Value t117878 = P15_57226; ({ const Value t117879[] = {({ const Value t117880[] = {TX(7589)}; call(G.s_576, undefined, t117880, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t117878, NM(117), SITE(76080), t117879, uint32_t(4)); }); });
return undefined;
}
// bonnet 17815
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57464 = c[0]; 
Value T6_57465 = ({ const Value t119731[] = {TX(7937)}; call(G.s_576, undefined, t119731, uint32_t(1)); }); Value G22_57466 = ({ const Value t119732[] = {TX(7938)}; call(G.s_576, undefined, t119732, uint32_t(1)); });
for (Walk t119733(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t119733.next();) { const Value t119734 = listOf(t119733.now()); Value a2_57468 = element(t119734, 0.0); Value b_57469 = element(t119734, 1.0); Value c2_57470 = element(t119734, 2.0); Value d_57471 = element(t119734, 3.0); Value w_57472 = element(t119734, 4.0);
{
(void)({ const Value t119735 = P15_57464; ({ const Value t119736[] = {glue({TX(89), a2_57468, TX(1), b_57469, TX(69), c2_57470, TX(1), d_57471}), w_57472, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119735, NM(128), SITE(76730), t119736, uint32_t(4)); }); });
(void)({ const Value t119737 = P15_57464; ({ const Value t119738[] = {glue({TX(89), a2_57468, TX(1), add(b_57469, Value((num(w_57472) * 0.25))), TX(69), c2_57470, TX(1), add(d_57471, Value((num(w_57472) * 0.25)))}), Value((num(w_57472) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t119737, NM(128), SITE(76731), t119738, uint32_t(4)); }); });
}
}
(void)({ const Value t119739 = P15_57464; ({ const Value t119740[] = {G22_57466, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t119739, NM(129), SITE(76732), t119740, uint32_t(2)); }); });
(void)({ const Value t119741 = P15_57464; ({ const Value t119742[] = {T6_57465, TX(154)}; invoke(t119741, NM(129), SITE(76733), t119742, uint32_t(2)); }); });
(void)({ const Value t119743 = P15_57464; ({ const Value t119744[] = {T6_57465, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t119743, NM(135), SITE(76734), t119744, uint32_t(4)); }); });
for (Walk t119745(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t119745.next();) { Value x_57473 = t119745.now();
(void)({ const Value t119746 = P15_57464; ({ const Value t119747[] = {glue({TX(89), x_57473, TX(7939)}), Value(0.6), TX(70), Value(0.85)}; invoke(t119746, NM(128), SITE(76735), t119747, uint32_t(4)); }); });
}
(void)({ const Value t119748 = P15_57464; ({ const Value t119749[] = {({ const Value t119750[] = {TX(7940)}; call(G.s_576, undefined, t119750, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t119748, NM(128), SITE(76736), t119749, uint32_t(4)); }); });
Value N8_57467 = ({ const Value t119751[] = {TX(7941)}; call(G.m_577, undefined, t119751, uint32_t(1)); });
(void)({ const Value t119752 = P15_57464; ({ const Value t119753[] = {N8_57467}; invoke(t119752, NM(116), SITE(76737), t119753, uint32_t(1)); }); });
(void)({ const Value t119754 = P15_57464; ({ const Value t119755[] = {N8_57467, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.6), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119754, NM(127), SITE(76738), t119755, uint32_t(4)); }); });
(void)({ const Value t119756 = P15_57464; ({ const Value t119757[] = {N8_57467, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1971), Value(0.45)}), listed({Value(0.25), TX(1971), Value(0.04)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(0.75), TX(1971), Value(0.04)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t119756, NM(131), SITE(76739), t119757, uint32_t(4)); }); });
(void)({ const Value t119758 = P15_57464; ({ const Value t119759[] = {({ const Value t119760[] = {TX(7942)}; call(G.s_576, undefined, t119760, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t119758, NM(117), SITE(76740), t119759, uint32_t(4)); }); });
(void)({ const Value t119761 = P15_57464; ({ const Value t119762[] = {TX(7943), Value(0.5), TX(70), Value(0.9)}; invoke(t119761, NM(117), SITE(76741), t119762, uint32_t(4)); }); });
return undefined;
}
// function 20018
Value w8602(const Call& c) { (void)c;     Value q2_57873 = c[0]; 
return Value(!equal(get(q2_57873, NM(267), SITE(77401)), TX(205)));
}
// tinted 23834
Value w8641(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_58011 = c[0]; Value c2_58012 = c[1]; 
(void)({ Value t121602 = G.dye_694; if (t121602.none()) { t121602 = ({ const Value t121603 = global(NM(5), SITE(77517)); ({ const Value t121604[] = {TX(19)}; invoke(t121603, NM(41), SITE(77518), t121604, uint32_t(1)); }); }); G.dye_694 = t121602; } t121602; });
(void)({ Value t121606 = G.dye_694; ({ const Value t121605 = get(pic4_58011, NM(29), SITE(77519)); set(t121606, NM(29), t121605, SITE(77520)); t121605; }); });
(void)({ Value t121608 = G.dye_694; ({ const Value t121607 = get(pic4_58011, NM(42), SITE(77521)); set(t121608, NM(42), t121607, SITE(77522)); t121607; }); });
Value x_58013 = ({ const Value t121609 = G.dye_694; ({ const Value t121610[] = {TX(20)}; invoke(t121609, NM(43), SITE(77523), t121610, uint32_t(1)); }); });
(void)({ const Value t121611 = x_58013; ({ const Value t121612[] = {pic4_58011, Value(0.0), Value(0.0)}; invoke(t121611, NM(47), SITE(77524), t121612, uint32_t(3)); }); });
(void)({ const Value t121613 = TX(8167); set(x_58013, NM(517), t121613, SITE(77525)); t121613; });
(void)({ const Value t121614 = c2_58012; set(x_58013, NM(27), t121614, SITE(77526)); t121614; });
(void)({ const Value t121615 = x_58013; ({ const Value t121616[] = {Value(0.0), Value(0.0), get(G.dye_694, NM(29), SITE(77527)), get(G.dye_694, NM(42), SITE(77528))}; invoke(t121615, NM(46), SITE(77529), t121616, uint32_t(4)); }); });
return G.dye_694;
}
// bonnet 27056
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58514 = c[0]; 
for (Walk t125374(listed({Value((-25.0)), Value(53.0)})); t125374.next();) { Value x_58516 = t125374.now();
{
(void)({ const Value t125375 = P15_58514; ({ const Value t125376[] = {({ const Value t125377[] = {x_58516, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125377, uint32_t(5)); }), TX(116)}; invoke(t125375, NM(116), SITE(78848), t125376, uint32_t(2)); }); });
(void)({ const Value t125378 = P15_58514; ({ const Value t125379[] = {({ const Value t125380[] = {x_58516, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125380, uint32_t(5)); }), x_58516, add(x_58516, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(92)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t125378, NM(131), SITE(78849), t125379, uint32_t(4)); }); });
(void)({ const Value t125381 = P15_58514; ({ const Value t125382[] = {({ const Value t125383[] = {x_58516, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box4_742, undefined, t125383, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125381, NM(116), SITE(78850), t125382, uint32_t(2)); }); });
(void)({ const Value t125384 = P15_58514; ({ const Value t125385[] = {({ const Value t125386[] = {Value((num(x_58516) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box4_742, undefined, t125386, uint32_t(5)); }), TX(128)}; invoke(t125384, NM(116), SITE(78851), t125385, uint32_t(2)); }); });
(void)({ const Value t125387 = P15_58514; ({ const Value t125388[] = {({ const Value t125389[] = {x_58516, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125389, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125387, NM(117), SITE(78852), t125388, uint32_t(4)); }); });
}
}
Value b_58515 = ({ const Value t125390[] = {TX(8815)}; call(G.shut_739, undefined, t125390, uint32_t(1)); });
(void)({ const Value t125391 = P15_58514; ({ const Value t125392[] = {b_58515}; invoke(t125391, NM(116), SITE(78853), t125392, uint32_t(1)); }); });
(void)({ const Value t125393 = P15_58514; ({ const Value t125394[] = {b_58515, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.5), TX(120), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125393, NM(127), SITE(78854), t125394, uint32_t(4)); }); });
(void)({ const Value t125395 = P15_58514; ({ const Value t125396[] = {b_58515, Value(0.5), TX(123), Value(0.7)}; invoke(t125395, NM(117), SITE(78855), t125396, uint32_t(4)); }); });
(void)({ const Value t125397 = P15_58514; ({ const Value t125398[] = {({ const Value t125399[] = {TX(8816)}; call(G.run2_740, undefined, t125399, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125397, NM(117), SITE(78856), t125398, uint32_t(4)); }); });
(void)({ const Value t125400 = P15_58514; ({ const Value t125401[] = {({ const Value t125402[] = {TX(8817)}; call(G.run2_740, undefined, t125402, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t125400, NM(117), SITE(78857), t125401, uint32_t(4)); }); });
(void)({ const Value t125403 = P15_58514; ({ const Value t125404[] = {({ const Value t125405[] = {TX(8818)}; call(G.run2_740, undefined, t125405, uint32_t(1)); }), Value(0.9), TX(116), Value(1.0)}; invoke(t125403, NM(117), SITE(78858), t125404, uint32_t(4)); }); });
(void)({ const Value t125406 = P15_58514; ({ const Value t125407[] = {({ const Value t125408[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125408, uint32_t(5)); }), TX(116)}; invoke(t125406, NM(116), SITE(78859), t125407, uint32_t(2)); }); });
(void)({ const Value t125409 = P15_58514; ({ const Value t125410[] = {({ const Value t125411[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box4_742, undefined, t125411, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t125409, NM(127), SITE(78860), t125410, uint32_t(4)); }); });
(void)({ const Value t125412 = P15_58514; ({ const Value t125413[] = {({ const Value t125414[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box4_742, undefined, t125414, uint32_t(5)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t125412, NM(117), SITE(78861), t125413, uint32_t(4)); }); });
return undefined;
}
// front 27963
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58734 = c[0]; 
(void)({ const Value t126262[] = {P15_58734, glue({TX(8943)})}; call(G.draw_786, undefined, t126262, uint32_t(2)); });
{ double y_58736 = 57.0;
for (; (y_58736 < 65.0); (void)(y_58736 = (y_58736 + 1.3))) {
(void)({ const Value t126264 = P15_58734; ({ const Value t126265[] = {glue({TX(8944), ({ const Value t126266[] = {Value(y_58736)}; call(G.R2_778, undefined, t126266, uint32_t(1)); }), TX(8945)}), Value(0.4), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.8)}; invoke(t126264, NM(117), SITE(79193), t126265, uint32_t(4)); }); });
} }
(void)({ const Value t126267[] = {P15_58734, Value(30.0), Value(12.0)}; call(G.tyre2_788, undefined, t126267, uint32_t(3)); });
(void)({ const Value t126268[] = {P15_58734, Value(7.2), Value(30.0), Value(15.8), listed({Value(178.0), Value(138.0), Value(58.0)})}; call(G.disc_791, undefined, t126268, uint32_t(5)); });
(void)({ const Value t126269[] = {P15_58734, glue({TX(8946)})}; call(G.draw_786, undefined, t126269, uint32_t(2)); });
Value L5_58735 = ({ const Value t126270[] = {Value(0.0), Value(85.5), Value(10.4)}; call(G.ov4_741, undefined, t126270, uint32_t(3)); });
(void)({ const Value t126271 = P15_58734; ({ const Value t126272[] = {L5_58735, TX(116)}; invoke(t126271, NM(116), SITE(79194), t126272, uint32_t(2)); }); });
(void)({ const Value t126273 = P15_58734; ({ const Value t126274[] = {L5_58735, Value(75.0), Value(96.0), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t126273, NM(127), SITE(79195), t126274, uint32_t(4)); }); });
(void)({ const Value t126275 = P15_58734; ({ const Value t126276[] = {L5_58735, Value(0.4), TX(70), Value(0.65)}; invoke(t126275, NM(117), SITE(79196), t126276, uint32_t(4)); }); });
(void)({ const Value t126277 = P15_58734; ({ const Value t126278[] = {TX(117), TX(8947), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t126277, NM(133), SITE(79197), t126278, uint32_t(3)); }); });
(void)({ const Value t126279 = P15_58734; ({ const Value t126280[] = {({ const Value t126281[] = {Value(0.0), Value(85.5), Value(9.5)}; call(G.ov4_741, undefined, t126281, uint32_t(3)); }), Value(76.0), Value(95.5), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126279, NM(127), SITE(79198), t126280, uint32_t(4)); }); });
for (Walk t126282(listed({Value((-7.5)), Value((-5.0)), Value((-2.5)), Value(0.0), Value(2.5), Value(5.0), Value(7.5)})); t126282.next();) { Value x_58737 = t126282.now();
(void)({ const Value t126283 = P15_58734; ({ const Value t126284[] = {glue({TX(89), x_58737, TX(1), ({ const Value t126285[] = {Value((85.5 - std::sqrt((87.0 - (num(x_58737) * num(x_58737))))))}; call(G.R2_778, undefined, t126285, uint32_t(1)); }), TX(7684), ({ const Value t126286[] = {Value((85.5 + std::sqrt((87.0 - (num(x_58737) * num(x_58737))))))}; call(G.R2_778, undefined, t126286, uint32_t(1)); })}), Value(0.25), TX(119), Value(0.35)}; invoke(t126283, NM(117), SITE(79199), t126284, uint32_t(4)); }); });
}
return undefined;
}
// front 29009
Value w8880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58984 = c[0]; 
Value D11_58985 = ({ const Value t127835[] = {G.F24_822}; call(G.sym_803, undefined, t127835, uint32_t(1)); });
(void)({ const Value t127836 = P15_58984; ({ const Value t127837[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t127836, NM(150), SITE(79796), t127837, uint32_t(3)); }); });
(void)({ const Value t127838[] = {P15_58984, Value(124.0), Value(14.0), Value(37.0)}; call(G.under2_809, undefined, t127838, uint32_t(4)); });
(void)({ const Value t127839 = P15_58984; ({ const Value t127840[] = {D11_58985}; invoke(t127839, NM(116), SITE(79797), t127840, uint32_t(1)); }); });
(void)({ const Value t127841[] = {P15_58984, D11_58985, Value(89.0), Value(35.0), Value(131.4)}; call(G.round6_807, undefined, t127841, uint32_t(5)); });
Value W9_58986 = TX(9262);
(void)({ const Value t127842[] = {P15_58984, W9_58986, TX(9263), Value(93.0), Value(125.0)}; call(G.pane3_810, undefined, t127842, uint32_t(5)); });
(void)({ const Value t127843 = P15_58984; ({ const Value t127844[] = {W9_58986, Value(1.0), TX(152), Value(0.95)}; invoke(t127843, NM(117), SITE(79798), t127844, uint32_t(4)); }); });
(void)({ const Value t127845 = P15_58984; ({ const Value t127846[] = {W9_58986, Value(0.3), TX(123), Value(0.4)}; invoke(t127845, NM(117), SITE(79799), t127846, uint32_t(4)); }); });
(void)({ const Value t127847 = P15_58984; ({ const Value t127848[] = {TX(9264), Value(0.8), TX(152), Value(0.9)}; invoke(t127847, NM(117), SITE(79800), t127848, uint32_t(4)); }); });
(void)({ const Value t127849 = P15_58984; ({ const Value t127850[] = {TX(9265), Value(0.8), TX(152), Value(0.9)}; invoke(t127849, NM(117), SITE(79801), t127850, uint32_t(4)); }); });
Value N8_58987 = TX(9266);
(void)({ const Value t127851 = P15_58984; ({ const Value t127852[] = {N8_58987, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t127851, NM(127), SITE(79802), t127852, uint32_t(4)); }); });
(void)({ const Value t127853 = P15_58984; ({ const Value t127854[] = {TX(9267), Value(0.5), TX(123), Value(0.85)}; invoke(t127853, NM(128), SITE(79803), t127854, uint32_t(4)); }); });
(void)({ const Value t127855 = P15_58984; ({ const Value t127856[] = {TX(9268), Value(0.6), TX(281), Value(0.4)}; invoke(t127855, NM(117), SITE(79804), t127856, uint32_t(4)); }); });
(void)({ const Value t127857 = P15_58984; ({ const Value t127858[] = {TX(9269), Value(1.4), TX(281), Value(0.22)}; invoke(t127857, NM(128), SITE(79805), t127858, uint32_t(4)); }); });

(void)({ const Value t127859 = P15_58984; ({ const Value t127860[] = {f8881((-0.2)), TX(116)}; invoke(t127859, NM(116), SITE(79806), t127860, uint32_t(2)); }); });
(void)({ const Value t127861 = P15_58984; ({ const Value t127862[] = {f8881((-0.3)), Value(0.4), TX(123), Value(0.8)}; invoke(t127861, NM(117), SITE(79807), t127862, uint32_t(4)); }); });
(void)({ const Value t127863 = P15_58984; ({ const Value t127864[] = {f8881(1.3), TX(120)}; invoke(t127863, NM(116), SITE(79808), t127864, uint32_t(2)); }); });
(void)({ const Value t127865 = P15_58984; ({ const Value t127866[] = {f8881(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t127865, NM(127), SITE(79809), t127866, uint32_t(4)); }); });
Value q2_58989 = ({ const Value t127867[] = {TX(9270)}; call(G.sym_803, undefined, t127867, uint32_t(1)); });
(void)({ const Value t127868 = P15_58984; ({ const Value t127869[] = {q2_58989, TX(70)}; invoke(t127868, NM(116), SITE(79810), t127869, uint32_t(2)); }); });
(void)({ const Value t127870 = P15_58984; ({ const Value t127871[] = {q2_58989, Value(0.5), TX(129), Value(0.8)}; invoke(t127870, NM(117), SITE(79811), t127871, uint32_t(4)); }); });
{ double x_58993 = 1.6;
for (; (x_58993 < 56.0); (void)(x_58993 = (x_58993 + 2.4))) {
(void)({ const Value t127873 = P15_58984; ({ const Value t127874[] = {glue({TX(89), Value(x_58993), TX(1), Value(((x_58993 > 47.0) ? (59.4 + ((x_58993 - 47.0) * 0.45)) : 58.9)), TX(69), Value(x_58993), TX(1), Value((76.6 - (x_58993 * 0.035)))}), Value(0.28), TX(129), Value(0.5)}; invoke(t127873, NM(128), SITE(79812), t127874, uint32_t(4)); }); });
} }
{ double y_58994 = 60.4;
for (; (y_58994 < 75.0); (void)(y_58994 = (y_58994 + 2.1))) {
(void)({ const Value t127876 = P15_58984; ({ const Value t127877[] = {glue({TX(89), Value((-(51.0 + ((y_58994 - 60.0) * 0.5)))), TX(1), Value(y_58994), TX(69), Value((51.0 + ((y_58994 - 60.0) * 0.5))), TX(1), Value(y_58994)}), Value(0.28), TX(129), Value(0.5)}; invoke(t127876, NM(117), SITE(79813), t127877, uint32_t(4)); }); });
} }
(void)({ const Value t127878 = P15_58984; ({ const Value t127879[] = {TX(9271), TX(152)}; invoke(t127878, NM(129), SITE(79814), t127879, uint32_t(2)); }); });
Value C7_58990 = ({ const Value t127880[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box5_806, undefined, t127880, uint32_t(5)); });
(void)({ const Value t127881 = P15_58984; ({ const Value t127882[] = {C7_58990, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t127881, NM(116), SITE(79815), t127882, uint32_t(2)); }); });
(void)({ const Value t127883 = P15_58984; ({ const Value t127884[] = {C7_58990, Value(0.8), TX(116), Value(0.95)}; invoke(t127883, NM(117), SITE(79816), t127884, uint32_t(4)); }); });
(void)({ const Value t127885 = P15_58984; ({ const Value t127886[] = {({ const Value t127887[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t127887, uint32_t(5)); }), TX(70)}; invoke(t127885, NM(116), SITE(79817), t127886, uint32_t(2)); }); });
(void)({ const Value t127888 = P15_58984; ({ const Value t127889[] = {({ const Value t127890[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box5_806, undefined, t127890, uint32_t(5)); }), Value(0.4), TX(152), Value(0.8)}; invoke(t127888, NM(117), SITE(79818), t127889, uint32_t(4)); }); });
(void)({ const Value t127891 = P15_58984; ({ const Value t127892[] = {({ const Value t127893[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_805, undefined, t127893, uint32_t(3)); }), TX(70)}; invoke(t127891, NM(129), SITE(79819), t127892, uint32_t(2)); }); });
(void)({ const Value t127894 = P15_58984; ({ const Value t127895[] = {({ const Value t127896[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_805, undefined, t127896, uint32_t(3)); }), TX(116)}; invoke(t127894, NM(129), SITE(79820), t127895, uint32_t(2)); }); });
(void)({ const Value t127897 = P15_58984; ({ const Value t127898[] = {TX(7020), ({ const Value t127899[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_805, undefined, t127899, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t127897, NM(133), SITE(79821), t127898, uint32_t(3)); }); });
{ double x_58995 = 43.0;
for (; (x_58995 < 52.0); (void)(x_58995 = (x_58995 + 1.6))) {
(void)({ const Value t127901 = P15_58984; ({ const Value t127902[] = {glue({TX(89), Value(x_58995), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_58995 - 47.0), 2.0))))), TX(69), Value(x_58995), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_58995 - 47.0), 2.0)))))}), Value(0.25), TX(129), Value(0.6)}; invoke(t127901, NM(128), SITE(79822), t127902, uint32_t(4)); }); });
} }
(void)({ const Value t127903 = P15_58984; ({ const Value t127904[] = {({ const Value t127905[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_805, undefined, t127905, uint32_t(4)); }), TX(281), Value(0.6)}; invoke(t127903, NM(129), SITE(79823), t127904, uint32_t(3)); }); });
(void)({ const Value t127906 = P15_58984; ({ const Value t127907[] = {({ const Value t127908[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_805, undefined, t127908, uint32_t(4)); }), TX(70), Value(0.85)}; invoke(t127906, NM(129), SITE(79824), t127907, uint32_t(3)); }); });
(void)({ const Value t127909 = P15_58984; ({ const Value t127910[] = {({ const Value t127911[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t127911, uint32_t(3)); }), TX(116)}; invoke(t127909, NM(129), SITE(79825), t127910, uint32_t(2)); }); });
(void)({ const Value t127912 = P15_58984; ({ const Value t127913[] = {({ const Value t127914[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_805, undefined, t127914, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t127912, NM(128), SITE(79826), t127913, uint32_t(4)); }); });
(void)({ const Value t127915 = P15_58984; ({ const Value t127916[] = {({ const Value t127917[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_805, undefined, t127917, uint32_t(3)); }), TX(129)}; invoke(t127915, NM(129), SITE(79827), t127916, uint32_t(2)); }); });
(void)({ const Value t127918 = P15_58984; ({ const Value t127919[] = {TX(117), ({ const Value t127920[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_805, undefined, t127920, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t127918, NM(133), SITE(79828), t127919, uint32_t(3)); }); });
{ double x_58996 = 70.6;
for (; (x_58996 < 83.0); (void)(x_58996 = (x_58996 + 2.0))) {
(void)({ const Value t127922 = P15_58984; ({ const Value t127923[] = {glue({TX(89), Value(x_58996), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_58996 - 76.2), 2.0))))), TX(69), Value(x_58996), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_58996 - 76.2), 2.0)))))}), Value(0.25), TX(129), Value(0.55)}; invoke(t127922, NM(128), SITE(79829), t127923, uint32_t(4)); }); });
} }
(void)({ const Value t127924 = P15_58984; ({ const Value t127925[] = {TX(9272), Value(0.5), TX(281), Value(0.5)}; invoke(t127924, NM(128), SITE(79830), t127925, uint32_t(4)); }); });
(void)({ const Value t127926 = P15_58984; ({ const Value t127927[] = {({ const Value t127928[] = {TX(9273)}; call(G.sym_803, undefined, t127928, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t127926, NM(127), SITE(79831), t127927, uint32_t(4)); }); });
(void)({ const Value t127929 = P15_58984; ({ const Value t127930[] = {({ const Value t127931[] = {TX(9274)}; call(G.sym_803, undefined, t127931, uint32_t(1)); }), TX(70), Value(0.7)}; invoke(t127929, NM(116), SITE(79832), t127930, uint32_t(3)); }); });
(void)({ const Value t127932 = P15_58984; ({ const Value t127933[] = {({ const Value t127934[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_805, undefined, t127934, uint32_t(4)); }), TX(70)}; invoke(t127932, NM(129), SITE(79833), t127933, uint32_t(2)); }); });
(void)({ const Value t127935 = P15_58984; ({ const Value t127936[] = {TX(143), ({ const Value t127937[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_805, undefined, t127937, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t127935, NM(133), SITE(79834), t127936, uint32_t(3)); }); });
(void)({ const Value t127938 = P15_58984; ({ const Value t127939[] = {TX(9275), TX(119)}; invoke(t127938, NM(129), SITE(79835), t127939, uint32_t(2)); }); });
(void)({ const Value t127940 = P15_58984; ({ const Value t127941[] = {TX(9276), Value(0.5), TX(129), Value(0.8)}; invoke(t127940, NM(128), SITE(79836), t127941, uint32_t(4)); }); });
Value M7_58991 = ({ const Value t127942[] = {TX(9277)}; call(G.sym_803, undefined, t127942, uint32_t(1)); });
(void)({ const Value t127943 = P15_58984; ({ const Value t127944[] = {M7_58991, TX(116)}; invoke(t127943, NM(116), SITE(79837), t127944, uint32_t(2)); }); });
(void)({ const Value t127945 = P15_58984; ({ const Value t127946[] = {M7_58991, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.14), TX(129), Value(0.5)}), listed({Value(0.3), TX(92), Value(0.4)}), listed({Value(0.42), TX(123), Value(0.35)}), listed({Value(0.52), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t127945, NM(127), SITE(79838), t127946, uint32_t(4)); }); });
(void)({ const Value t127947 = P15_58984; ({ const Value t127948[] = {M7_58991, Value(0.4), TX(123), Value(0.8)}; invoke(t127947, NM(117), SITE(79839), t127948, uint32_t(4)); }); });
(void)({ const Value t127949 = P15_58984; ({ const Value t127950[] = {TX(9278), Value(0.4), TX(92), Value(0.8)}; invoke(t127949, NM(128), SITE(79840), t127950, uint32_t(4)); }); });
return undefined;
}
// draw 29391
Value w8896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59069 = c[0]; 
(void)({ const Value t128494 = P15_59069; ({ const Value t128495[] = {({ const Value t128496[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_805, undefined, t128496, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t128494, NM(117), SITE(80056), t128495, uint32_t(4)); }); });
(void)({ const Value t128497 = P15_59069; ({ const Value t128498[] = {({ const Value t128499[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_805, undefined, t128499, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t128497, NM(117), SITE(80057), t128498, uint32_t(4)); }); });
for (Walk t128500(listed({Value(1.0), Value((-1.0))})); t128500.next();) { Value s2_59070 = t128500.now();
{
Value S44_59071 = glue({TX(89), Value((num(s2_59070) * 3.0)), TX(9396), Value((num(s2_59070) * 7.0)), TX(9397), Value((num(s2_59070) * 12.0)), TX(9398), Value((num(s2_59070) * 18.4)), TX(9399), Value((num(s2_59070) * 18.8)), TX(9400), Value((num(s2_59070) * 12.0)), TX(9401), Value((num(s2_59070) * 7.0)), TX(9402), Value((num(s2_59070) * 3.0)), TX(9403)});
(void)({ const Value t128501 = P15_59069; ({ const Value t128502[] = {S44_59071, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t128501, NM(116), SITE(80058), t128502, uint32_t(2)); }); });
(void)({ const Value t128503 = P15_59069; ({ const Value t128504[] = {glue({TX(89), Value((num(s2_59070) * 4.0)), TX(9404), Value((num(s2_59070) * 8.0)), TX(9405), Value((num(s2_59070) * 12.0)), TX(9406), Value((num(s2_59070) * 17.6)), TX(9407)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t128503, NM(117), SITE(80059), t128504, uint32_t(4)); }); });
(void)({ const Value t128505 = P15_59069; ({ const Value t128506[] = {S44_59071, Value(0.3), TX(70), Value(0.7)}; invoke(t128505, NM(117), SITE(80060), t128506, uint32_t(4)); }); });
}
}
(void)({ const Value t128507 = P15_59069; ({ const Value t128508[] = {({ const Value t128509[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128509, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t128507, NM(116), SITE(80061), t128508, uint32_t(2)); }); });
(void)({ const Value t128510 = P15_59069; ({ const Value t128511[] = {({ const Value t128512[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_805, undefined, t128512, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t128510, NM(117), SITE(80062), t128511, uint32_t(4)); }); });
(void)({ const Value t128513 = P15_59069; ({ const Value t128514[] = {({ const Value t128515[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_805, undefined, t128515, uint32_t(3)); }), Value(0.5), TX(152), Value(0.7)}; invoke(t128513, NM(117), SITE(80063), t128514, uint32_t(4)); }); });
(void)({ const Value t128516 = P15_59069; ({ const Value t128517[] = {({ const Value t128518[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_805, undefined, t128518, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t128516, NM(127), SITE(80064), t128517, uint32_t(4)); }); });
return undefined;
}
// front 31393
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59597 = c[0]; 
(void)({ const Value t131965 = P15_59597; ({ const Value t131966[] = {Value(76.8), Value(33.0), Value(24.0)}; invoke(t131965, NM(150), SITE(81413), t131966, uint32_t(3)); }); });
(void)({ const Value t131967 = P15_59597; ({ const Value t131968[] = {TX(10078), TX(70)}; invoke(t131967, NM(116), SITE(81414), t131968, uint32_t(2)); }); });
Value O2_59598 = ({ const Value t131969[] = {listed({listed({Value(0.0), Value(16.2)}), listed({Value(34.0), Value(17.0)}), listed({Value(60.0), Value(19.4), Value(1.0)}), listed({Value(74.0), Value(20.6)}), listed({Value(81.0), Value(22.8)}), listed({Value(86.4), Value(27.4)}), listed({Value(89.4), Value(38.0)}), listed({Value(90.4), Value(49.0)}), listed({Value(90.75), Value(57.0)}), listed({Value(89.8), Value(69.0)}), listed({Value(86.6), Value(77.4)}), listed({Value(80.6), Value(83.2)}), listed({Value(74.6), Value(87.6)}), listed({Value(69.4), Value(96.0), Value(1.0)}), listed({Value(65.0), Value(105.0)}), listed({Value(59.4), Value(115.0)}), listed({Value(54.0), Value(122.4)}), listed({Value(48.6), Value(127.4)}), listed({Value(40.0), Value(130.0)}), listed({Value(0.0), Value(131.5)})})}; call(G.hull2_835, undefined, t131969, uint32_t(1)); });
(void)({ const Value t131970[] = {P15_59597, O2_59598, Value(90.75), Value(131.5), made(SHAPE(1470), {Value(0.45), Value(0.3)})}; call(G.shell2_839, undefined, t131970, uint32_t(5)); });
(void)({ const Value t131971[] = {P15_59597, ({ const Value t131972[] = {listed({listed({Value(0.0), Value(94.6)}), listed({Value(58.0), Value(94.2)}), listed({Value(67.0), Value(95.4), Value(1.0)}), listed({Value(61.6), Value(106.4)}), listed({Value(55.8), Value(116.6)}), listed({Value(50.8), Value(123.0)}), listed({Value(46.0), Value(125.0)}), listed({Value(24.0), Value(126.4)}), listed({Value(0.0), Value(127.0)})})}; call(G.hull2_835, undefined, t131972, uint32_t(1)); }), ({ const Value t131973[] = {listed({listed({Value(0.0), Value(97.0)}), listed({Value(56.0), Value(96.6)}), listed({Value(63.6), Value(97.4), Value(1.0)}), listed({Value(59.0), Value(106.4)}), listed({Value(53.4), Value(116.0)}), listed({Value(48.8), Value(121.6)}), listed({Value(44.6), Value(123.4)}), listed({Value(24.0), Value(124.8)}), listed({Value(0.0), Value(125.4)})})}; call(G.hull2_835, undefined, t131973, uint32_t(1)); }), Value(97.0), Value(125.0)}; call(G.pane4_840, undefined, t131971, uint32_t(5)); });
(void)({ const Value t131974 = P15_59597; ({ const Value t131975[] = {TX(10079), Value(1.0), TX(70)}; invoke(t131974, NM(117), SITE(81415), t131975, uint32_t(3)); }); });
(void)({ const Value t131976 = P15_59597; ({ const Value t131977[] = {TX(10080), Value(1.0), TX(70)}; invoke(t131976, NM(117), SITE(81416), t131977, uint32_t(3)); }); });
(void)({ const Value t131978 = P15_59597; ({ const Value t131979[] = {({ const Value t131980[] = {listed({listed({Value(0.0), Value(65.0)}), listed({Value(30.0), Value(65.2)}), listed({Value(52.0), Value(67.4), Value(1.0)}), listed({Value(58.0), Value(81.0), Value(1.0)}), listed({Value(64.0), Value(83.0)}), listed({Value(66.4), Value(92.4), Value(1.0)}), listed({Value(57.0), Value(95.0)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull2_835, undefined, t131980, uint32_t(1)); }), Value(65.0), Value(95.6), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.45), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t131978, NM(127), SITE(81417), t131979, uint32_t(4)); }); });
(void)({ const Value t131981[] = {P15_59597, TX(10081), Value((-24.0)), Value((-15.6)), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.35)})})}; call(G.side3_843, undefined, t131981, uint32_t(5)); });
for (Walk t131982(listed({Value(1.0)})); t131982.next();) { Value x_59604 = t131982.now();
(void)({ const Value t131983 = P15_59597; ({ const Value t131984[] = {TX(10082), Value(0.5), TX(281), Value(0.7)}; invoke(t131983, NM(128), SITE(81418), t131984, uint32_t(4)); }); });
}
(void)({ const Value t131985 = P15_59597; ({ const Value t131986[] = {TX(10083), Value(0.95), TX(70), Value(0.85)}; invoke(t131985, NM(117), SITE(81419), t131986, uint32_t(4)); }); });
(void)({ const Value t131987 = P15_59597; ({ const Value t131988[] = {TX(10084), Value(0.6), TX(70), Value(0.75)}; invoke(t131987, NM(128), SITE(81420), t131988, uint32_t(4)); }); });
(void)({ const Value t131989 = P15_59597; ({ const Value t131990[] = {TX(10085), Value(0.4), TX(123), Value(0.55)}; invoke(t131989, NM(128), SITE(81421), t131990, uint32_t(4)); }); });
(void)({ const Value t131991[] = {P15_59597, TX(10086), Value(66.0), Value(90.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.35), TX(113), Value(0.5)}), listed({Value(0.7), TX(281), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.4)})})}; call(G.side3_843, undefined, t131991, uint32_t(5)); });
Value L5_59599 = TX(10087);
(void)({ const Value t131992 = P15_59597; ({ const Value t131993[] = {TX(10088), TX(113), Value(0.45)}; invoke(t131992, NM(129), SITE(81422), t131993, uint32_t(3)); }); });
(void)({ const Value t131994 = P15_59597; ({ const Value t131995[] = {TX(10089), Value(0.4), TX(281), Value(0.5)}; invoke(t131994, NM(128), SITE(81423), t131995, uint32_t(4)); }); });
(void)({ const Value t131996 = P15_59597; ({ const Value t131997[] = {L5_59599, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t131996, NM(129), SITE(81424), t131997, uint32_t(2)); }); });
Value i_59600 = TX(10090);
(void)({ const Value t131998 = P15_59597; ({ const Value t131999[] = {i_59600, listed({Value(118.0), Value(124.0), Value(128.0)})}; invoke(t131998, NM(129), SITE(81425), t131999, uint32_t(2)); }); });
(void)({ const Value t132000 = P15_59597; ({ const Value t132001[] = {i_59600, Value(59.0), Value(81.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(190.0), Value(194.0), Value(196.0)}), Value(0.6)})})}; invoke(t132000, NM(135), SITE(81426), t132001, uint32_t(4)); }); });
(void)({ const Value t132002 = P15_59597; ({ const Value t132003[] = {TX(10091), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t132002, NM(129), SITE(81427), t132003, uint32_t(2)); }); });
(void)({ const Value t132004 = P15_59597; ({ const Value t132005[] = {({ const Value t132006[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132006, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t132004, NM(129), SITE(81428), t132005, uint32_t(2)); }); });
(void)({ const Value t132007 = P15_59597; ({ const Value t132008[] = {({ const Value t132009[] = {Value(59.0), Value(67.6), Value(9.6), Value(8.6), Value(3.6)}; call(G.rr_837, undefined, t132009, uint32_t(5)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t132007, NM(128), SITE(81429), t132008, uint32_t(4)); }); });
(void)({ const Value t132010 = P15_59597; ({ const Value t132011[] = {({ const Value t132012[] = {Value(63.8), Value(71.6), Value(3.6)}; call(G.el_838, undefined, t132012, uint32_t(3)); }), TX(70)}; invoke(t132010, NM(129), SITE(81430), t132011, uint32_t(2)); }); });
(void)({ const Value t132013 = P15_59597; ({ const Value t132014[] = {TX(117), ({ const Value t132015[] = {Value(63.8), Value(71.6), Value(3.1)}; call(G.el_838, undefined, t132015, uint32_t(3)); }), listed({Value(138.0), Value(150.0), Value(158.0)})}; invoke(t132013, NM(133), SITE(81431), t132014, uint32_t(3)); }); });
if (!truthy(({ const Value t132016[] = {P15_59597, TX(117)}; call(G.on_841, undefined, t132016, uint32_t(2)); }))) {
(void)({ const Value t132017 = P15_59597; ({ const Value t132018[] = {({ const Value t132019[] = {Value(63.0), Value(72.6), Value(1.0)}; call(G.el_838, undefined, t132019, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t132017, NM(129), SITE(81432), t132018, uint32_t(3)); }); });
}
(void)({ const Value t132020 = P15_59597; ({ const Value t132021[] = {TX(7020), ({ const Value t132022[] = {Value(63.6), Value(64.4), Value(1.9)}; call(G.el_838, undefined, t132022, uint32_t(3)); }), listed({Value(196.0), Value(202.0), Value(204.0)})}; invoke(t132020, NM(133), SITE(81433), t132021, uint32_t(3)); }); });
(void)({ const Value t132023 = P15_59597; ({ const Value t132024[] = {({ const Value t132025[] = {Value(63.6), Value(64.4), Value(0.8)}; call(G.el_838, undefined, t132025, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t132023, NM(129), SITE(81434), t132024, uint32_t(3)); }); });
(void)({ const Value t132026 = P15_59597; ({ const Value t132027[] = {TX(143), TX(10092), listed({Value(168.0), Value(152.0), Value(128.0)})}; invoke(t132026, NM(133), SITE(81435), t132027, uint32_t(3)); }); });
for (Walk t132028(listed({Value(55.4), Value(57.2), Value(59.0), Value(60.8)})); t132028.next();) { Value x_59605 = t132028.now();
(void)({ const Value t132029 = P15_59597; ({ const Value t132030[] = {glue({TX(89), x_59605, TX(9018), add(x_59605, Value(0.6)), TX(10093)}), Value(0.25), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.6)}; invoke(t132029, NM(128), SITE(81436), t132030, uint32_t(4)); }); });
}
(void)({ const Value t132031 = P15_59597; ({ const Value t132032[] = {TX(10094), Value(0.9), listed({Value(206.0), Value(112.0), Value(40.0)}), Value(0.9)}; invoke(t132031, NM(128), SITE(81437), t132032, uint32_t(4)); }); });
(void)({ const Value t132033 = P15_59597; ({ const Value t132034[] = {TX(10095), TX(92), Value(0.22)}; invoke(t132033, NM(129), SITE(81438), t132034, uint32_t(3)); }); });
(void)({ const Value t132035 = P15_59597; ({ const Value t132036[] = {L5_59599, Value(0.5), TX(70), Value(0.85)}; invoke(t132035, NM(128), SITE(81439), t132036, uint32_t(4)); }); });
(void)({ const Value t132037 = P15_59597; ({ const Value t132038[] = {({ const Value t132039[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(89.0), Value(40.0), Value(1.0)}), listed({Value(90.6), Value(57.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(51.0), Value(57.0), Value(1.0)}), listed({Value(51.0), Value(65.0), Value(1.0)}), listed({Value(0.0), Value(65.0)})})}; call(G.hull2_835, undefined, t132039, uint32_t(1)); }), Value(40.0), Value(65.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.45), TX(113), Value(0.25)}), listed({Value(0.8), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t132037, NM(127), SITE(81440), t132038, uint32_t(4)); }); });
(void)({ const Value t132040 = P15_59597; ({ const Value t132041[] = {TX(10096), TX(281), Value(0.55)}; invoke(t132040, NM(129), SITE(81441), t132041, uint32_t(3)); }); });
(void)({ const Value t132042 = P15_59597; ({ const Value t132043[] = {TX(10096), Value(28.0), Value(50.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.3)})})}; invoke(t132042, NM(135), SITE(81442), t132043, uint32_t(4)); }); });
(void)({ const Value t132044 = P15_59597; ({ const Value t132045[] = {TX(10097), Value(0.7), listed({Value(196.0), Value(112.0), Value(60.0)}), Value(0.95)}; invoke(t132044, NM(128), SITE(81443), t132045, uint32_t(4)); }); });
Value e_59601 = TX(10098);
(void)({ const Value t132046 = P15_59597; ({ const Value t132047[] = {e_59601, Value(20.0), Value(41.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(0.8), TX(281), Value(0.3)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t132046, NM(127), SITE(81444), t132047, uint32_t(4)); }); });
(void)({ const Value t132048 = P15_59597; ({ const Value t132049[] = {TX(10099), Value(0.4), TX(123), Value(0.5)}; invoke(t132048, NM(128), SITE(81445), t132049, uint32_t(4)); }); });
Value m3_59602 = TX(10100);
(void)({ const Value t132050 = P15_59597; ({ const Value t132051[] = {m3_59602, TX(70)}; invoke(t132050, NM(116), SITE(81446), t132051, uint32_t(2)); }); });
for (Walk t132052(listed({listed({Value(28.4), Value(46.4)}), listed({Value(31.2), Value(47.0)}), listed({Value(34.0), Value(47.4)}), listed({Value(36.6), Value(47.6)})})); t132052.next();) { const Value t132053 = listOf(t132052.now()); Value y_59606 = element(t132053, 0.0); Value x_59607 = element(t132053, 1.0);
(void)({ const Value t132054 = P15_59597; ({ const Value t132055[] = {glue({TX(89), Value((-num(x_59607))), TX(1), add(y_59606, Value(0.4)), TX(10101), Value((num(y_59606) - 0.4)), TX(7112), Value((num(y_59606) - 0.4)), TX(67), x_59607, TX(1), add(y_59606, Value(0.4))}), Value(0.75), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)}; invoke(t132054, NM(117), SITE(81447), t132055, uint32_t(4)); }); });
}
(void)({ const Value t132056 = P15_59597; ({ const Value t132057[] = {TX(10102), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132056, NM(128), SITE(81448), t132057, uint32_t(4)); }); });
(void)({ const Value t132058 = P15_59597; ({ const Value t132059[] = {TX(10103), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t132058, NM(128), SITE(81449), t132059, uint32_t(4)); }); });
(void)({ const Value t132060 = P15_59597; ({ const Value t132061[] = {m3_59602, Value(0.5), TX(70), Value(0.8)}; invoke(t132060, NM(117), SITE(81450), t132061, uint32_t(4)); }); });
Value b_59603 = TX(10104);
(void)({ const Value t132062 = P15_59597; ({ const Value t132063[] = {b_59603, Value(17.4), Value(25.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.6)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t132062, NM(127), SITE(81451), t132063, uint32_t(4)); }); });
(void)({ const Value t132064 = P15_59597; ({ const Value t132065[] = {TX(10105), Value(0.35), TX(123), Value(0.4)}; invoke(t132064, NM(117), SITE(81452), t132065, uint32_t(4)); }); });
(void)({ const Value t132066 = P15_59597; ({ const Value t132067[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t132066, NM(136), SITE(81453), t132067, uint32_t(4)); }); });
return undefined;
}
// roll 35727
Value w9238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61138 = c[0]; Value t139752 = c[1]; if (t139752.undef()) t139752 = Value(4.0); Value h4_61139 = t139752; Value t139753 = c[2]; if (t139753.undef()) t139753 = Value(0.75); Value a2_61140 = t139753; 
(void)({ const Value t139754 = self; ({ const Value t139755[] = {({ const Value t139756 = self; ({ const Value t139757[] = {Value(0.0), h4_61139}; invoke(t139756, NM(1266), SITE(84120), t139757, uint32_t(2)); }); }), listed({listed({Value(0.0), col_61138, Value(0.0)}), listed({Value(0.55), col_61138, Value((num(a2_61140) * 0.35))}), listed({Value(1.0), col_61138, a2_61140})})}; invoke(t139754, NM(127), SITE(84121), t139755, uint32_t(2)); }); });
return undefined;
}
// door 36131
Value w9278(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61323 = c[0]; 
(void)({ const Value t140369 = D11_61323; ({ const Value t140370[] = {TX(11384), Value(0.5), TX(70), Value(0.7)}; invoke(t140369, NM(117), SITE(84457), t140370, uint32_t(4)); }); });
Value I2_61324 = TX(11385);
(void)({ const Value t140371 = D11_61323; ({ const Value t140372[] = {I2_61324, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t140371, NM(116), SITE(84458), t140372, uint32_t(2)); }); });
(void)({ const Value t140373 = D11_61323; ({ const Value t140374[] = {I2_61324, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140373, NM(127), SITE(84459), t140374, uint32_t(2)); }); });
(void)({ const Value t140375 = D11_61323; ({ const Value t140376[] = {I2_61324, Value(0.4), TX(70), Value(0.7)}; invoke(t140375, NM(48), SITE(84460), t140376, uint32_t(4)); }); });
(void)({ const Value t140377[] = {D11_61323, Value(5.0), Value(10.0)}; call(G.opener_957, undefined, t140377, uint32_t(3)); });
(void)({ const Value t140378 = D11_61323; ({ const Value t140379[] = {TX(11386), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t140378, NM(116), SITE(84461), t140379, uint32_t(4)); }); });
(void)({ const Value t140380 = D11_61323; ({ const Value t140381[] = {TX(11387), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t140380, NM(117), SITE(84462), t140381, uint32_t(5)); }); });
(void)({ const Value t140382 = D11_61323; ({ const Value t140383[] = {({ const Value t140384 = D11_61323; ({ const Value t140385[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t140384, NM(476), SITE(84463), t140385, uint32_t(5)); }); }), TX(70), Value(0.8), Value(5.4)}; invoke(t140382, NM(116), SITE(84464), t140383, uint32_t(4)); }); });
(void)({ const Value t140386[] = {D11_61323, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_956, undefined, t140386, uint32_t(4)); });
return undefined;
}
// door 36758
Value w9320(const Call& c) { (void)c;     Value D11_61453 = c[0]; 
(void)({ const Value t141165 = D11_61453; ({ const Value t141166[] = {({ const Value t141167 = D11_61453; ({ const Value t141168[] = {Value(0.0), Value(60.0)}; invoke(t141167, NM(1266), SITE(84832), t141168, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141165, NM(127), SITE(84833), t141166, uint32_t(2)); }); });
Value I2_61454 = TX(11425);
(void)({ const Value t141169 = D11_61453; ({ const Value t141170[] = {I2_61454, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t141169, NM(116), SITE(84834), t141170, uint32_t(2)); }); });
(void)({ const Value t141171 = D11_61453; ({ const Value t141172[] = {I2_61454, listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141171, NM(127), SITE(84835), t141172, uint32_t(2)); }); });
(void)({ const Value t141173 = D11_61453; ({ const Value t141174[] = {I2_61454, Value(0.5), TX(70), Value(0.8)}; invoke(t141173, NM(48), SITE(84836), t141174, uint32_t(4)); }); });
(void)({ const Value t141175 = D11_61453; ({ const Value t141176[] = {TX(11495), Value(0.5), TX(70), Value(0.7)}; invoke(t141175, NM(117), SITE(84837), t141176, uint32_t(4)); }); });
(void)({ const Value t141177 = D11_61453; ({ const Value t141178[] = {TX(11496), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t141177, NM(117), SITE(84838), t141178, uint32_t(4)); }); });
(void)({ const Value t141179 = D11_61453; ({ const Value t141180[] = {({ const Value t141181 = D11_61453; ({ const Value t141182[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t141181, NM(476), SITE(84839), t141182, uint32_t(5)); }); }), TX(70)}; invoke(t141179, NM(116), SITE(84840), t141180, uint32_t(2)); }); });
(void)({ const Value t141183 = D11_61453; ({ const Value t141184[] = {TX(11497), Value(1.4), TX(128), Value(1.0), Value(2.0)}; invoke(t141183, NM(117), SITE(84841), t141184, uint32_t(5)); }); });
(void)({ const Value t141185 = D11_61453; ({ const Value t141186[] = {TX(11498), Value(1.2), TX(70), Value(1.0), Value(3.0)}; invoke(t141185, NM(117), SITE(84842), t141186, uint32_t(5)); }); });
return undefined;
}
// door 36781
Value w9321(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61455 = c[0]; 
(void)({ const Value t141187 = D11_61455; ({ const Value t141188[] = {TX(11438), Value(0.45), TX(70), Value(0.75)}; invoke(t141187, NM(117), SITE(84843), t141188, uint32_t(4)); }); });
Value I2_61456 = TX(11499);
(void)({ const Value t141189 = D11_61455; ({ const Value t141190[] = {I2_61456, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t141189, NM(116), SITE(84844), t141190, uint32_t(2)); }); });
for (Walk t141191(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t141191.next();) { Value h4_61457 = t141191.now();
{
(void)({ const Value t141192 = D11_61455; ({ const Value t141193[] = {listed({listed({Value(4.0), h4_61457}), listed({Value(60.0), h4_61457})}), Value(0.4), TX(70), Value(0.65)}; invoke(t141192, NM(117), SITE(84845), t141193, uint32_t(4)); }); });
(void)({ const Value t141194 = D11_61455; ({ const Value t141195[] = {listed({listed({Value(4.0), add(h4_61457, Value(0.5))}), listed({Value(60.0), add(h4_61457, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t141194, NM(117), SITE(84846), t141195, uint32_t(4)); }); });
}
}
(void)({ const Value t141196 = D11_61455; ({ const Value t141197[] = {I2_61456, Value(0.4), TX(70), Value(0.7)}; invoke(t141196, NM(48), SITE(84847), t141197, uint32_t(4)); }); });
(void)({ const Value t141198 = D11_61455; ({ const Value t141199[] = {({ const Value t141200 = D11_61455; ({ const Value t141201[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t141200, NM(476), SITE(84848), t141201, uint32_t(5)); }); }), TX(70)}; invoke(t141198, NM(116), SITE(84849), t141199, uint32_t(2)); }); });
(void)({ const Value t141202 = D11_61455; ({ const Value t141203[] = {({ const Value t141204 = D11_61455; ({ const Value t141205[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t141204, NM(476), SITE(84850), t141205, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t141202, NM(116), SITE(84851), t141203, uint32_t(4)); }); });
(void)({ const Value t141206[] = {D11_61455, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK2_961}; call(G.crank3_963, undefined, t141206, uint32_t(6)); });
(void)({ const Value t141207 = D11_61455; ({ const Value t141208[] = {TX(11500), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t141207, NM(116), SITE(84852), t141208, uint32_t(4)); }); });
(void)({ const Value t141209 = D11_61455; ({ const Value t141210[] = {TX(11501), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t141209, NM(117), SITE(84853), t141210, uint32_t(5)); }); });
(void)({ const Value t141211[] = {D11_61455, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_962, undefined, t141211, uint32_t(4)); });
return undefined;
}
// homeAt 37831
Value w9400(const Call& c) { (void)c;     Value K2_61727 = c[0]; Value X_61728 = c[1]; Value t142128 = c[2]; if (t142128.undef()) t142128 = X_61728; Value X2_61729 = t142128; 
return ({ const Value t142129 = get(K2_61727, NM(450), SITE(85349)); ({ const Value t142130[] = {Value(function(w9401, "", 1, {K2_61727, X_61728, X2_61729}, 2))}; invoke(t142129, NM(208), SITE(85350), t142130, uint32_t(1)); }); });
}
// clear 37862
Value w9404(const Call& c) { (void)c;     Value l_61741 = c[0]; Value X_61742 = c[1]; Value r4_61743 = c[2]; 
return Value(!truthy(({ const Value t142137 = l_61741; ({ const Value t142138[] = {Value(function(w9405, "", 1, {X_61742, r4_61743}, 2))}; invoke(t142137, NM(73), SITE(85362), t142138, uint32_t(1)); }); })));
}
// run4 40771
Value w9607(const Call& c) { (void)c;     Value K2_62718 = c[0]; Value P15_62719 = c[1]; Value v_62720 = c[2]; Value ph_62721 = c[3]; Value dir_62722 = c[4]; 
return Value((num(dir_62722) * ({ double t144037 = Jmod(num(add(Value(Jmod(({ double t144036 = (num(get(K2_62718, NM(502), SITE(86775))) * num(v_62720)); (t144036 + (num(ph_62721) * num(P15_62719))); }), num(P15_62719))), P15_62719)), num(P15_62719)); (t144037 - (num(P15_62719) / 2.0)); })));
}
// r 41682
Value w9702(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63189 = c.fn->held_()[0]; const Value e_63191 = c.fn->held_()[1];  Value q2_63193 = c[0]; 
return ({ const Value t145133[] = {get(i_63189, NM(492), SITE(87453)), e_63191, q2_63193}; call(G.hash_268, undefined, t145133, uint32_t(3)); });
}
// japan 42129
Value w9741(const Call& c) { Globals& G = *now_; (void)c;     Value i_63425 = c[0]; 
return (equal(get(i_63425, NM(256), SITE(87867)), TX(555)) ? TX(2) : (equal(get(i_63425, NM(650), SITE(87866)), TX(1289)) ? (truthy(Jmod(num(({ const Value t145742 = get(i_63425, NM(741), SITE(87865)); !t145742.none() ? t145742 : Value(0.0); })), 2.0)) ? TX(53) : TX(2182)) : ({ const Value t145744 = ({ const Value t145743[] = {i_63425, listed({listed({TX(2182), G.RICE_1299}), listed({TX(53), G.TILES_1300})})}; call(G.second3_1301, undefined, t145743, uint32_t(2)); }); truthy(t145744) ? t145744 : TX(2); })));
}
// refuge 42956
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63873 = c[0]; Value i_63874 = c[1]; Value T6_63875 = c[2]; 
const Value t146931 = K2_63873; needObject(t146931); Value c2_63876 = get(t146931, NM(186), SITE(88605)); const Value t146932 = T6_63875; needObject(t146932); Value m3_63877 = get(t146932, NM(302), SITE(88606)); Value X_63878 = get(t146932, NM(477), SITE(88607)); Value y_63879 = get(t146932, NM(8), SITE(88608)); Value mat5_63880 = get(t146932, NM(559), SITE(88609)); double w_63881 = 17.0;
(void)({ const Value t146933 = get(T6_63875, NM(49), SITE(88610)); set(c2_63876, NM(289), t146933, SITE(88611)); t146933; });
(void)({ const double t146934 = 0.8; set(c2_63876, NM(290), Value(t146934), SITE(88612)); t146934; });

(void)({ Value t146936 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_63881), Value(0.0)}), listed({Value((w_63881 + 4.0)), Value((-4.0))})}); f9851(t146936, ({ const Value t146935[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_63880, undefined, t146935, uint32_t(1)); }), c2_63876, X_63878, m3_63877, y_63879); });
(void)({ Value t146938 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_63881), Value(7.5)}), listed({Value(w_63881), Value(0.0)})}); f9851(t146938, ({ const Value t146937[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_63880, undefined, t146937, uint32_t(1)); }), c2_63876, X_63878, m3_63877, y_63879); });
(void)({ Value t146941 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_63881 - 2.0)), Value(11.5)}), listed({Value((w_63881 + 1.0)), Value(7.3)})}); f9851(t146941, (less(get(K2_63873, NM(613), SITE(88613)), Value(0.3), 1) ? ({ const Value t146939[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63880, undefined, t146939, uint32_t(1)); }) : ({ const Value t146940[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_63880, undefined, t146940, uint32_t(1)); })), c2_63876, X_63878, m3_63877, y_63879); });
{ double f3_63888 = 0.0;
for (; (f3_63888 < 2.0); (f3_63888 = (f3_63888 + 1.0))) {
{ double e_63889 = 0.0;
for (; (e_63889 < 6.0); (e_63889 = (e_63889 + 1.0))) {
{
(void)({ const Value t146955 = ({ const Value t146944 = K2_63873; ({ const Value t146945[] = {({ const Value t146946[] = {K2_63873, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t146947 = get(K2_63873, NM(207), SITE(88614)); ({ const Value t146948[] = {({ const Value t146949 = T6_63875; ({ const Value t146950[] = {Value(4.0), Value(({ double t146951 = (e_63889 * 2.0); (t146951 + f3_63888); }))}; invoke(t146949, NM(61), SITE(88615), t146950, uint32_t(2)); }); }), ({ const Value t146952 = T6_63875; ({ const Value t146953[] = {Value(14.0), Value(({ double t146954 = (e_63889 * 2.0); (t146954 + f3_63888); }))}; invoke(t146952, NM(61), SITE(88616), t146953, uint32_t(2)); }); })}; invoke(t146947, NM(154), SITE(88617), t146948, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146946, uint32_t(3)); })}; invoke(t146944, NM(555), SITE(88618), t146945, uint32_t(1)); }); }); set(c2_63876, NM(27), t146955, SITE(88619)); t146955; });
(void)({ const Value t146956 = c2_63876; ({ const Value t146957[] = {add(X_63878, Value(((1.4 + (e_63889 * 2.7)) * num(m3_63877)))), Value((num(y_63879) - ((2.6 + (f3_63888 * 3.2)) * num(m3_63877)))), Value(Jmax(1.0, (1.1 * num(m3_63877)))), Value(Jmax(1.0, (1.3 * num(m3_63877))))}; invoke(t146956, NM(46), SITE(88620), t146957, uint32_t(4)); }); });
if (less(m3_63877, Value(1.0), 1)) {
{
(void)({ const Value t146959 = ({ const Value t146958[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63880, undefined, t146958, uint32_t(1)); }); set(c2_63876, NM(27), t146959, SITE(88621)); t146959; });
(void)({ const Value t146960 = c2_63876; ({ const Value t146961[] = {add(X_63878, Value(((0.9 + (e_63889 * 2.7)) * num(m3_63877)))), Value((num(y_63879) - ((2.6 + (f3_63888 * 3.2)) * num(m3_63877)))), Value((0.45 * num(m3_63877))), Value((1.3 * num(m3_63877)))}; invoke(t146960, NM(46), SITE(88622), t146961, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t146963 = ({ const Value t146962[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_63880, undefined, t146962, uint32_t(1)); }); set(c2_63876, NM(27), t146963, SITE(88623)); t146963; });
if (less(m3_63877, Value(0.7), 1)) {
(void)({ const Value t146964 = c2_63876; ({ const Value t146965[] = {add(X_63878, Value((7.9 * num(m3_63877)))), Value((num(y_63879) - (2.3 * num(m3_63877)))), Value((1.3 * num(m3_63877))), Value((2.3 * num(m3_63877)))}; invoke(t146964, NM(46), SITE(88624), t146965, uint32_t(4)); }); });
}
(void)({ Value t146966 = add(X_63878, Value(((w_63881 + 2.5) * num(m3_63877)))); f582(K2_63873, t146966, y_63879, Value(Jmax(num(m3_63877), 0.8)), 8.0, get(i_63874, NM(492), SITE(88625))); });
return undefined;
}
// green5 43123
double f9868(Value a3_64002, double h4_63970, Value i_63967, Value K2_63966, Value P15_63969, double peak3_63972, double W9_63971) { Globals& G = *now_; 
return ({ double t147318 = f9862(a3_64002, K2_63966, i_63967, P15_63969); (t147318 + ({ double t147317 = f9867(a3_64002, peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969); Jmin(t147317, ({ double t147316 = (h4_63970 * (0.38 + (0.15 * num(({ const Value t147313[] = {get(i_63967, NM(492), SITE(88867)), Value(11.0), Value((num(a3_64002) / 52.0))}; call(G.noise_269, undefined, t147313, uint32_t(3)); }))))); (t147316 + ({ double t147315 = (34.0 * num(({ const Value t147314[] = {get(i_63967, NM(492), SITE(88868)), Value(12.0), Value((num(a3_64002) / 13.0))}; call(G.noise_269, undefined, t147314, uint32_t(3)); }))); (t147315 * Jmin(1.0, (f9867(a3_64002, peak3_63972, W9_63971, h4_63970, i_63967, K2_63966, P15_63969) / 60.0))); })); })); })); });
}
Value w9868(const Call& c) { (void)c; const double h4_63970 = num(c.fn->held_()[0]); const Value i_63967 = c.fn->held_()[1]; const Value K2_63966 = c.fn->held_()[2]; const Value P15_63969 = c.fn->held_()[3]; const double peak3_63972 = num(c.fn->held_()[4]); const double W9_63971 = num(c.fn->held_()[5]); return Value(f9868(c[0], h4_63970, i_63967, K2_63966, P15_63969, peak3_63972, W9_63971)); }
// gasometer 44712
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64678 = c[0]; Value i_64679 = c[1]; Value T6_64680 = c[2]; 
Value P15_64681 = f477(K2_64678, T6_64680, made(SHAPE(1529), {Value(1.0)})); bool big4_64682 = less(({ const Value t149395 = T6_64680; ({ const Value t149396[] = {Value(1.0)}; invoke(t149395, NM(61), SITE(90411), t149396, uint32_t(1)); }); }), Value(0.6), 0); double w_64683 = (big4_64682 ? 68.0 : 45.0); double h4_64684 = (big4_64682 ? 112.0 : 66.0); Value q2_64685 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t149397 = P15_64681; ({ const Value t149398[] = {Value(((-w_64683) / 2.0)), Value(0.0), Value(w_64683), Value(h4_64684), q2_64685}; invoke(t149397, NM(570), SITE(90412), t149398, uint32_t(5)); }); });
(void)({ const Value t149399 = P15_64681; ({ const Value t149400[] = {listed({listed({Value(((-w_64683) / 2.0)), Value(h4_64684)}), listed({Value(((-w_64683) * 0.3)), Value((h4_64684 + (w_64683 * 0.07)))}), listed({Value((w_64683 * 0.3)), Value((h4_64684 + (w_64683 * 0.07)))}), listed({Value((w_64683 / 2.0)), Value(h4_64684)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t149399, NM(562), SITE(90413), t149400, uint32_t(2)); }); });
Value l_64686 = Value(array());
{ double e_64687 = 1.0;
for (; (e_64687 < 10.0); (e_64687 = (e_64687 + 1.0))) {
{
double a2_64688 = (((-std::cos(((e_64687 / 10.0) * M_PI))) * w_64683) / 2.0);
(void)({ const Value t149402 = l_64686; ({ const Value t149403[] = {listed({listed({Value(a2_64688), Value(0.0)}), listed({Value(a2_64688), Value(h4_64684)})})}; invoke(t149402, NM(2), SITE(90414), t149403, uint32_t(1)); }); });
}
} }
{ double e_64689 = 1.0;
for (; (e_64689 < 8.0); (e_64689 = (e_64689 + 1.0))) {
(void)({ const Value t149405 = l_64686; ({ const Value t149406[] = {listed({listed({Value(((-w_64683) / 2.0)), Value(((h4_64684 * e_64689) / 8.0))}), listed({Value((w_64683 / 2.0)), Value(((h4_64684 * e_64689) / 8.0))})})}; invoke(t149405, NM(2), SITE(90415), t149406, uint32_t(1)); }); });
} }
(void)({ const Value t149407 = P15_64681; ({ const Value t149408[] = {l_64686, ({ const Value t149409 = K2_64678; ({ const Value t149410[] = {({ const Value t149411 = K2_64678; ({ const Value t149412[] = {get(get(K2_64678, NM(207), SITE(90416)), NM(104), SITE(90417)), G.BLACK3_1158, Value(0.4)}; invoke(t149411, NM(556), SITE(90418), t149412, uint32_t(3)); }); }), Value(0.32)}; invoke(t149409, NM(555), SITE(90419), t149410, uint32_t(2)); }); }), Value(0.7)}; invoke(t149407, NM(210), SITE(90420), t149408, uint32_t(3)); }); });
(void)({ const Value t149413 = P15_64681; ({ const Value t149414[] = {Value(((w_64683 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_1159}; invoke(t149413, NM(476), SITE(90421), t149414, uint32_t(5)); }); });
(void)({ const Value t149415 = P15_64681; ({ const Value t149416[] = {Value(((w_64683 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_64679, NM(492), SITE(90422))}; invoke(t149415, NM(569), SITE(90423), t149416, uint32_t(9)); }); });
{ double e_64690 = 0.0;
for (; (e_64690 < 9.0); (e_64690 = (e_64690 + 1.0))) {
(void)({ const Value t149418 = P15_64681; ({ const Value t149419[] = {Value((((e_64690 - 4.0) * w_64683) / 9.0)), Value((h4_64684 + (w_64683 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_64690 * 0.02)))}; invoke(t149418, NM(133), SITE(90424), t149419, uint32_t(6)); }); });
} }
(void)({ const Value t149420 = P15_64681; ({ const Value t149421[] = {Value(0.0), Value((h4_64684 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t149420, NM(133), SITE(90425), t149421, uint32_t(5)); }); });
return undefined;
}
// inPit 46745
Value w10117(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65790 = c[0]; Value i_65791 = c[1]; 
return Value(({ Value t152477 = ({ const Value t152474[] = {get(get(K2_65790, NM(500), SITE(92257)), NM(492), SITE(92258)), get(i_65791, NM(103), SITE(92259))}; call(G.pit_1387, undefined, t152474, uint32_t(2)); }); (num(t152477) * num(({ const Value t152475 = get(K2_65790, NM(500), SITE(92260)); ({ const Value t152476[] = {get(i_65791, NM(103), SITE(92261)), Value(function(w10118, "", 1, {}, 2))}; invoke(t152475, NM(267), SITE(92262), t152476, uint32_t(2)); }); }))); }));
}
// species 48167
Value w10234(const Call& c) { (void)c;     Value r4_66381 = c[0]; 
return (less(r4_66381, Value(0.7), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// r4 48521
Value f10247(Value a2_66397, Value b_66398, Value c2_66399, Box* n3_66400) { Globals& G = *now_; 
return ({ const Value t153977[] = {a2_66397, b_66398, c2_66399, (n3_66400->v = Value((num(n3_66400->v) + 1.0)))}; call(G.hash_268, undefined, t153977, uint32_t(4)); });
}
Value w10247(const Call& c) { (void)c; const Value a2_66397 = c.fn->held_()[0]; const Value b_66398 = c.fn->held_()[1]; const Value c2_66399 = c.fn->held_()[2]; Box* n3_66400 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f10247(a2_66397, b_66398, c2_66399, n3_66400)); }
// step 52354
Value w10497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67375 = c[0]; Value off3_67376 = c[1]; 
Value T6_67377 = get(self, NM(790), SITE(95392));
if (truthy(({ const Value t156274 = ({ const bool t156273 = less(get(T6_67377, NM(224), SITE(95393)), Value(6.0), 1); t156273 ? Value(t156273) : ({ const Value t156272 = off3_67376; !truthy(t156272) ? t156272 : Value(!less(get(T6_67377, NM(224), SITE(95394)), Value(0.0), 1)); }); }); truthy(t156274) ? t156274 : Value(less(dt_67375, Value(0.0), 2)); }))) {
return undefined;
}
Value me_67378 = ({ const Value t156275[] = {T6_67377}; call(G.mine2_1689, undefined, t156275, uint32_t(1)); });
for (Walk t156276(get(T6_67377, NM(117), SITE(95395))); t156276.next();) { Value o_67379 = t156276.now();
{
if (truthy(({ const Value t156280 = get(o_67379, NM(780), SITE(95396)); truthy(t156280) ? t156280 : Value(({ double t156279 = std::fabs(({ Value t156277 = get(o_67379, NM(103), SITE(95397)); (num(t156277) - num(get(T6_67377, NM(103), SITE(95398)))); })); (t156279 > (({ double t156278 = (num(get(o_67379, NM(85), SITE(95399))) / 2.0); (t156278 + (num(get(T6_67377, NM(85), SITE(95400))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_67380 = f896(T6_67377, o_67379, G.B_1695);
{ double n3_67381 = 0.0;
for (; ({ double t156282 = n3_67381; less(Value(t156282), lengthOf(l_67380, SITE(95401)), 0); }); (n3_67381 = (n3_67381 + 1.0))) {
{
Value x_67382 = ({ Value t156283 = me_67378; f898(t156283, element(l_67380, n3_67381)); });
if ((!truthy(x_67382) || less(get(x_67382, NM(64), SITE(95402)), Value(0.0), 2))) {
continue;
}
double u_67383 = ({ Value t156285 = get(T6_67377, NM(296), SITE(95403)); (num(t156285) - ({ Value t156284 = get(o_67379, NM(296), SITE(95404)); (num(t156284) * num(get(o_67379, NM(370), SITE(95405)))); })); }); double weight2_67384 = (truthy(({ const Value t156288 = G.HEAVY2_1697; ({ const Value t156289[] = {get(T6_67377, NM(83), SITE(95411))}; invoke(t156288, NM(84), SITE(95412), t156289, uint32_t(1)); }); })) ? (truthy(get(o_67379, NM(834), SITE(95406))) ? 0.5 : 0.12) : (truthy(({ const Value t156286 = G.LIGHT_1698; ({ const Value t156287[] = {get(T6_67377, NM(83), SITE(95409))}; invoke(t156286, NM(84), SITE(95410), t156287, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_67379, NM(834), SITE(95408))) ? 0.85 : (less(get(o_67379, NM(85), SITE(95407)), Value(2.7), 0) ? 0.1 : 0.5)))); double side8_67385 = (-num(get(x_67382, NM(271), SITE(95413))));
if (truthy(({ const Value t156294 = ({ const Value t156292 = ({ const bool t156291 = ((less(get(o_67379, NM(370), SITE(95414)), Value(0.0), 1) && ({ double t156290 = n3_67381; (t156290 == (num(lengthOf(l_67380, SITE(95415))) - 1.0)); })) && less(get(x_67382, NM(64), SITE(95416)), Value(0.45), 1)); !t156291 ? Value(t156291) : get(x_67382, NM(149), SITE(95417)); }); !truthy(t156292) ? t156292 : Value((u_67383 > 0.0)); }); !truthy(t156294) ? t156294 : Value(({ Value t156293 = get(x_67382, NM(282), SITE(95418)); less(t156293, Value((1.2 + ((u_67383 * num(dt_67375)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t156296 = o_67379; Value t156295 = get(t156296, NM(3011), SITE(95419)); if (t156295.none()) { t156295 = get(o_67379, NM(296), SITE(95421)); set(t156296, NM(3011), t156295, SITE(95420)); } t156295; });
(void)({ const double t156299 = ({ Value t156298 = add(get(T6_67377, NM(296), SITE(95422)), Value(0.6)); Jmin(num(t156298), num(add(({ Value t156297 = get(o_67379, NM(296), SITE(95423)); add(t156297, Value((60.0 * num(dt_67375)))); }), Value((u_67383 * 0.5))))); }); set(o_67379, NM(296), Value(t156299), SITE(95424)); t156299; });
(void)({ const Value t156300 = o_67379; const Value t156302 = get(t156300, NM(103), SITE(95425)); const Value t156303 = add(t156302, Value(({ Value t156304 = get(x_67382, NM(282), SITE(95426)); Jmin(num(t156304), (16.0 * num(dt_67375))); }))); set(t156300, NM(103), t156303, SITE(95427)); t156303; });
}
}
bool held6_67386 = false;
if (truthy(({ const bool t156307 = (((n3_67381 == 0.0) && less(get(x_67382, NM(64), SITE(95428)), Value(0.45), 1)) && ({ Value t156305 = get(x_67382, NM(282), SITE(95429)); less(t156305, Value((1.2 + ((std::fabs(u_67383) * num(dt_67375)) * 2.0))), 0); })); !t156307 ? Value(t156307) : (less(get(o_67379, NM(370), SITE(95433)), Value(0.0), 1) ? Value((!truthy(get(x_67382, NM(149), SITE(95430))) && (u_67383 < 0.0))) : ({ const Value t156306 = get(x_67382, NM(149), SITE(95431)); !truthy(t156306) ? t156306 : Value((std::fabs(num(get(T6_67377, NM(296), SITE(95432)))) < 4.0)); })); }))) {
{
bool came2_67395 = ((less(get(o_67379, NM(370), SITE(95434)), Value(0.0), 0) || less(get(T6_67377, NM(296), SITE(95435)), Value((-0.3)), 1)) || less(get(o_67379, NM(296), SITE(95436)), Value(0.3), 1));
(void)(held6_67386 = true);
(void)({ const double t156308 = 0.0; set(o_67379, NM(296), Value(t156308), SITE(95437)); t156308; });
if (came2_67395) {
(void)({ const Value t156309 = o_67379; const Value t156311 = get(t156309, NM(103), SITE(95438)); const double t156312 = (num(t156311) - ({ Value t156314 = get(o_67379, NM(370), SITE(95439)); (num(t156314) * ({ Value t156313 = get(x_67382, NM(282), SITE(95440)); Jmin(num(t156313), (16.0 * num(dt_67375))); })); })); set(t156309, NM(103), Value(t156312), SITE(95441)); t156312; });
}
}
}
double part3_67387 = (held6_67386 ? 0.0 : ({ Value t156315 = get(x_67382, NM(64), SITE(95442)); Jmin(num(t156315), (7.0 * num(dt_67375))); })); double ours3_67388 = (truthy(off3_67376) ? 0.0 : Jmin((part3_67387 * weight2_67384), (5.5 * num(dt_67375)))); Value y_67389 = add(get(me_67378, NM(8), SITE(95443)), Value((side8_67385 * ours3_67388))); double a2_67390 = ({ double t156317 = (-(num(y_67389) - num(({ const Value t156316 = get(T6_67377, NM(224), SITE(95444)); truthy(t156316) ? t156316 : Value(0.0); })))); (t156317 / G.LANE3_1692); });
const Value t156320 = listOf(({ const Value t156318 = self; ({ const Value t156319[] = {Value(0.0)}; invoke(t156318, NM(673), SITE(95445), t156319, uint32_t(1)); }); })); Value lo_67391 = element(t156320, 0.0); Value hi_67392 = element(t156320, 1.0); bool free4_67393 = (!truthy(off3_67376) && ((side8_67385 > 0.0) ? less(y_67389, add(hi_67392, Value(0.05)), 2) : less(y_67389, Value((num(lo_67391) - 0.05)), 3)));
if (free4_67393) {
{
(void)({ const Value t156323 = ((a2_67390 < 0.0) ? Value(((-num(y_67389)) / 2.4)) : ({ const Value t156321 = get(T6_67377, NM(1512), SITE(95446)); ({ const Value t156322[] = {Value(a2_67390)}; invoke(t156321, NM(143), SITE(95447), t156322, uint32_t(1)); }); })); set(T6_67377, NM(143), t156323, SITE(95448)); t156323; });
if (((num(get(T6_67377, NM(1583), SITE(95449))) * (-side8_67385)) < 0.0)) {
(void)({ const Value t156324 = T6_67377; const Value t156326 = get(t156324, NM(1583), SITE(95450)); const double t156327 = (num(t156326) * 0.3); set(t156324, NM(1583), Value(t156327), SITE(95451)); t156327; });
}
(void)(me_67378 = ({ const Value t156328[] = {T6_67377}; call(G.mine2_1689, undefined, t156328, uint32_t(1)); }));
}
}
double his2_67394 = (part3_67387 - (free4_67393 ? ours3_67388 : 0.0));
{
double s2_67396 = ((-side8_67385) * his2_67394);
if (truthy(n3_67381)) {
{
Value g_67397 = get(o_67379, NM(665), SITE(95452)); double L5_67398 = (num(get(element(l_67380, n3_67381), NM(140), SITE(95453))) * 2.0);
if (truthy(g_67397)) {
{
(void)({ const Value t156329 = g_67397; const Value t156331 = get(t156329, NM(394), SITE(95454)); const Value t156332 = add(t156331, Value((s2_67396 * num(get(o_67379, NM(370), SITE(95455)))))); set(t156329, NM(394), t156332, SITE(95456)); t156332; });
(void)({ const Value t156333 = g_67397; const Value t156335 = get(t156333, NM(848), SITE(95457)); const double t156336 = (num(t156335) - ((s2_67396 * num(get(o_67379, NM(370), SITE(95458)))) / (L5_67398 * 0.75))); set(t156333, NM(848), Value(t156336), SITE(95459)); t156336; });
(void)({ const Value t156338 = ({ const Value t156337 = get(g_67397, NM(852), SITE(95460)); !t156337.none() ? t156337 : Value(0.0); }); set(g_67397, NM(852), t156338, SITE(95461)); t156338; });
}
}
}
} else {
{
double k_67399 = (({ Value t156343 = ({ const Value t156339 = get(T6_67377, NM(4), SITE(95462)); ({ const Value t156340[] = {get(o_67379, NM(103), SITE(95463)), add(get(o_67379, NM(81), SITE(95464)), Value(0.01)), get(o_67379, NM(370), SITE(95465))}; invoke(t156339, NM(493), SITE(95466), t156340, uint32_t(3)); }); }); (num(t156343) - num(({ const Value t156341 = get(T6_67377, NM(4), SITE(95467)); ({ const Value t156342[] = {get(o_67379, NM(103), SITE(95468)), get(o_67379, NM(81), SITE(95469)), get(o_67379, NM(370), SITE(95470))}; invoke(t156341, NM(493), SITE(95471), t156342, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t156344 = o_67379; const Value t156346 = get(t156344, NM(81), SITE(95472)); const Value t156347 = add(t156346, Value(((-s2_67396) / ({ const double t156348 = k_67399; truthy(t156348) ? t156348 : 3.7; })))); set(t156344, NM(81), t156347, SITE(95473)); t156347; });
}
}
}
if ((({ Value t156350 = get(T6_67377, NM(502), SITE(95474)); (num(t156350) - num(({ const Value t156349 = get(o_67379, NM(1070), SITE(95475)); !t156349.none() ? t156349 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_67400 = ({ const Value t156351[] = {Value(({ double t156353 = (0.12 + (std::fabs(u_67383) * (truthy(({ const Value t156352 = get(x_67382, NM(149), SITE(95476)); !truthy(t156352) ? t156352 : Value(less(get(x_67382, NM(64), SITE(95477)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t156353 + (num(get(x_67382, NM(64), SITE(95478))) * 0.5)); }))}; call(G.clamp4_264, undefined, t156351, uint32_t(1)); });
({ const Value t156354 = self; const Value t156356 = get(t156354, NM(1972), SITE(95479)); const double t156357 = (num(t156356) + 1.0); set(t156354, NM(1972), Value(t156357), SITE(95480)); t156357; });
(void)({ const Value t156358 = made(SHAPE(1641), {hard_67400, Value(side8_67385), Value(std::fabs(u_67383)), o_67379}); set(self, NM(1851), t156358, SITE(95481)); t156358; });
(void)({ const double t156359 = ((-side8_67385) * num(hard_67400)); set(o_67379, NM(3012), Value(t156359), SITE(95482)); t156359; });
}
}
(void)({ const Value t156360 = get(T6_67377, NM(502), SITE(95483)); set(o_67379, NM(1070), t156360, SITE(95484)); t156360; });
}
} }
}
}
return undefined;
}
// backs 53411
Value w10593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67975 = c[0]; Value t_67976 = c[1]; Value me_67977 = c[2]; Value g_67978 = c[3]; Value rel_67979 = c[4]; 
Value T6_67980 = get(self, NM(790), SITE(96849));
if (({ Value t157768 = get(o_67975, NM(3040), SITE(96850)); less(t157768, get(T6_67980, NM(502), SITE(96851)), 1); })) {
return undefined;
}
Value r4_67981 = ({ const Value t157769 = self; ({ const Value t157770[] = {o_67975, t_67976, me_67977, Value(Jmin(9.0, num(add(add(t_67976, Value((num(add(({ Value t157771 = get(o_67975, NM(85), SITE(96852)); add(t157771, get(T6_67980, NM(85), SITE(96853))); }), Value(6.0))) / Jmax(2.0, num(rel_67979))))), Value(1.0)))))}; invoke(t157769, NM(474), SITE(96854), t157770, uint32_t(4)); }); });
if (((!truthy(r4_67981) || less(get(r4_67981, NM(1069), SITE(96855)), Value(0.0), 1)) || (({ Value t157774 = get(r4_67981, NM(3017), SITE(96856)); less(t157774, add(({ const Value t157772 = self; ({ const Value t157773[] = {o_67975}; invoke(t157772, NM(3038), SITE(96857), t157773, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_67978, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t157775 = add(get(T6_67980, NM(502), SITE(96858)), Value(1.6)); set(o_67975, NM(3040), t157775, SITE(96859)); t157775; });
Value why_67982 = (truthy(get(r4_67981, NM(442), SITE(96865))) ? TX(11844) : (truthy(get(r4_67981, NM(3018), SITE(96864))) ? TX(3050) : (truthy(({ const Value t157776[] = {get(r4_67981, NM(493), SITE(96860)), ({ const Value t157777 = get(T6_67980, NM(4), SITE(96861)); ({ const Value t157778[] = {get(o_67975, NM(103), SITE(96862))}; invoke(t157777, NM(497), SITE(96863), t157778, uint32_t(1)); }); })}; call(G.S__1717, undefined, t157776, uint32_t(2)); })) ? TX(2329) : TX(1404))));
(void)({ const Value t157779 = self; ({ const Value t157780[] = {o_67975, r4_67981, t_67976, why_67982, Value(G.LONG2_1620)}; invoke(t157779, NM(3041), SITE(96866), t157780, uint32_t(5)); }); });
return undefined;
}
// function 55408
Value w10720(const Call& c) { (void)c;   const Value o_68764 = c.fn->held_()[0];  Value x_68790 = c[0]; 
return Value(((((less(get(x_68790, NM(370), SITE(100344)), Value(0.0), 1) && !truthy(get(x_68790, NM(780), SITE(100345)))) && less(get(x_68790, NM(81), SITE(100346)), Value(0.4), 1)) && (({ Value t160716 = get(o_68764, NM(103), SITE(100347)); (num(t160716) - num(get(x_68790, NM(103), SITE(100348)))); }) > (-8.0))) && ({ double t160719 = ({ Value t160717 = get(o_68764, NM(103), SITE(100349)); (num(t160717) - num(get(x_68790, NM(103), SITE(100350)))); }); (t160719 < (60.0 + (num(({ Value t160718 = get(o_68764, NM(296), SITE(100351)); add(t160718, get(x_68790, NM(296), SITE(100352))); })) * 5.0))); })));
}
// function 56151
Value w10783(const Call& c) { (void)c;   const Value o_69008 = c.fn->held_()[0];   
return Value((num(o_69008) - 0.3));
}
// function 68449
Value w11431(const Call& c) { (void)c;     Value j_71321 = c[0]; 
return get(j_71321, NM(1072), SITE(105228));
}
// function 68568
static Sleeper g11443(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71355 = c[0]; 
Value c2_71356 = listed({({ const Value t168298 = S44_71355; ({ const Value t168299[] = {TX(998), Value((num(get(S44_71355, NM(7), SITE(105385))) - 2.0)), get(S44_71355, NM(493), SITE(105386))}; invoke(t168298, NM(411), SITE(105387), t168299, uint32_t(3)); }); }), ({ const Value t168300 = S44_71355; ({ const Value t168301[] = {TX(998), add(get(S44_71355, NM(7), SITE(105388)), Value(2.0)), get(S44_71355, NM(493), SITE(105389))}; invoke(t168300, NM(411), SITE(105390), t168301, uint32_t(3)); }); })}); Value a2_71357 = ({ const Value t168302 = S44_71355; ({ const Value t168303[] = {TX(1126), TX(13)}; invoke(t168302, NM(1129), SITE(105391), t168303, uint32_t(2)); }); }); Value b_71358 = ({ const Value t168304 = S44_71355; ({ const Value t168305[] = {TX(1126), TX(13)}; invoke(t168304, NM(1129), SITE(105392), t168305, uint32_t(2)); }); });
(void)({ const Value t168306 = b_71358; const Value t168308 = get(t168306, NM(7), SITE(105393)); const double t168309 = (num(t168308) - 1.0); set(t168306, NM(7), Value(t168309), SITE(105394)); t168309; });
(void)({ const Value t168310 = TX(11935); set(a2_71357, NM(84), t168310, SITE(105395)); t168310; });
(void)(co_await Each{({ const Value t168311 = S44_71355; ({ const Value t168312[] = {({ const Value t168313 = a2_71357; ({ const Value t168314[] = {Value((num(get(S44_71355, NM(7), SITE(105396))) - 0.6)), get(S44_71355, NM(493), SITE(105397))}; invoke(t168313, NM(1127), SITE(105398), t168314, uint32_t(2)); }); }), ({ const Value t168315 = b_71358; ({ const Value t168316[] = {add(get(S44_71355, NM(7), SITE(105399)), Value(0.9)), get(S44_71355, NM(493), SITE(105400))}; invoke(t168315, NM(1127), SITE(105401), t168316, uint32_t(2)); }); })}; invoke(t168311, NM(292), SITE(105402), t168312, uint32_t(2)); }); })});
(void)({ const double t168317 = (-1.0); set(b_71358, NM(370), Value(t168317), SITE(105403)); t168317; });
{ double i_71359 = 0.0;
for (; (i_71359 < 4.0); (i_71359 = (i_71359 + 1.0))) {
{
(void)(co_await Each{({ const Value t168319 = S44_71355; ({ const Value t168320[] = {({ const Value t168321 = a2_71357; ({ const Value t168322[] = {TX(11935), ({ const Value t168323 = S44_71355; ({ const Value t168324[] = {Value(4.0), Value(7.0)}; invoke(t168323, NM(126), SITE(105404), t168324, uint32_t(2)); }); })}; invoke(t168321, NM(1131), SITE(105405), t168322, uint32_t(2)); }); }), ({ const Value t168325 = b_71358; ({ const Value t168326[] = {({ const Value t168327 = S44_71355; ({ const Value t168328[] = {TX(1209), TX(1396), TX(498), TX(925), TX(1121)}; invoke(t168327, NM(1128), SITE(105406), t168328, uint32_t(5)); }); }), ({ const Value t168329 = S44_71355; ({ const Value t168330[] = {Value(4.0), Value(7.0)}; invoke(t168329, NM(126), SITE(105407), t168330, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t168325, NM(1131), SITE(105408), t168326, uint32_t(3)); }); })}; invoke(t168319, NM(292), SITE(105409), t168320, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t168331 = S44_71355; ({ const Value t168332[] = {Value(0.4)}; invoke(t168331, NM(124), SITE(105410), t168332, uint32_t(1)); }); }))) {
{
(void)({ const Value t168333 = S44_71355; ({ const Value t168334[] = {TX(1180), Value((-20.0)), b_71358}; invoke(t168333, NM(1113), SITE(105411), t168334, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168335 = S44_71355; ({ const Value t168336[] = {({ const Value t168337 = a2_71357; ({ const Value t168338[] = {TX(1179), Value(2.5)}; invoke(t168337, NM(1131), SITE(105412), t168338, uint32_t(2)); }); }), ({ const Value t168339 = b_71358; ({ const Value t168340[] = {TX(1179), Value(2.5)}; invoke(t168339, NM(1131), SITE(105413), t168340, uint32_t(2)); }); })}; invoke(t168335, NM(292), SITE(105414), t168336, uint32_t(2)); }); })});
}
}
(void)({ const Value t168341 = c2_71356; ({ const Value t168342[] = {Value(function(w11444, "", 1, {}, 2))}; invoke(t168341, NM(21), SITE(105415), t168342, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168343 = S44_71355; ({ const Value t168344[] = {({ const Value t168345 = a2_71357; ({ const Value t168346[] = {Value(1.0)}; invoke(t168345, NM(143), SITE(105416), t168346, uint32_t(1)); }); }), ({ const Value t168347 = b_71358; ({ const Value t168348[] = {Value(1.0)}; invoke(t168347, NM(143), SITE(105417), t168348, uint32_t(1)); }); })}; invoke(t168343, NM(292), SITE(105418), t168344, uint32_t(2)); }); })});
co_return undefined;
}
Value w11443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 69587
static Sleeper g11484(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t168908 = c[0]; if (t168908.undef()) t168908 = Value(0.0); Value side8_71497 = t168908; Value t168909 = c[1]; if (t168909.undef()) t168909 = Value(object()); Value o_71498 = t168909; 
{ double n3_71499 = 0.0;
for (; (n3_71499 < 3.0); (n3_71499 = (n3_71499 + 1.0))) {
{
const Value t168911 = listOf(get(get(self, NM(1083), SITE(105859)), NM(603), SITE(105860))); Value a2_71500 = element(t168911, 0.0); Value b_71501 = element(t168911, 1.0); Value sd_71502 = ({ const Value t168913 = side8_71497; truthy(t168913) ? t168913 : Value((({ double t168912 = (num(get(self, NM(7), SITE(105861))) - num(a2_71500)); (t168912 < (num(b_71501) - num(get(self, NM(7), SITE(105862))))); }) ? (-1.0) : 1.0)); }); Value X0_71503 = (less(sd_71502, Value(0.0), 0) ? ({ const Value t168914[] = {Value((-75.0)), Value((num(a2_71500) - 2.5))}; call(G.max9_2189, undefined, t168914, uint32_t(2)); }) : ({ const Value t168915[] = {Value(75.0), add(b_71501, Value(2.5))}; call(G.min9_2188, undefined, t168915, uint32_t(2)); })); Value z0_71504 = ({ const Value t168916 = get(o_71498, NM(493), SITE(105863)); !t168916.none() ? t168916 : get(self, NM(493), SITE(105864)); });
Value X_71505 = X0_71503;
if (!truthy(get(self, NM(664), SITE(105865)))) {
{ double i_71506 = 0.0;
for (; truthy(({ const bool t168919 = (i_71506 < 6.0); !t168919 ? Value(t168919) : ({ const Value t168918[] = {get(self, NM(1083), SITE(105866)), self, X_71505, z0_71504, made(SHAPE(1771), {Value(false)})}; call(G.touch_7520, undefined, t168918, uint32_t(5)); }); })); (i_71506 = (i_71506 + 1.0))) {
(void)(X_71505 = ({ Value t168920 = X_71505; add(t168920, Value((num(sd_71502) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t168921 = self; ({ const Value t168922[] = {X_71505, ({ const Value t168923 = get(o_71498, NM(493), SITE(105867)); !t168923.none() ? t168923 : (truthy(get(self, NM(664), SITE(105870))) ? get(G.Z2_2196, NM(496), SITE(105868)) : get(self, NM(493), SITE(105869))); }), o_71498}; invoke(t168921, NM(1127), SITE(105871), t168922, uint32_t(3)); }); })});
if ((({ Value t168924 = get(self, NM(7), SITE(105872)); less(t168924, Value((num(element(get(get(self, NM(1083), SITE(105873)), NM(603), SITE(105874)), 0.0)) - 1.0)), 0); }) || ({ Value t168925 = get(self, NM(7), SITE(105875)); less(t168925, add(element(get(get(self, NM(1083), SITE(105876)), NM(603), SITE(105877)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t168926 = true; set(self, NM(1135), Value(t168926), SITE(105878)); t168926; });
co_return undefined;
}
Value w11484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70110
Value w11546(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71708 = c[0]; 
return Value(({ Value t169717 = get(a2_71708, NM(1142), SITE(106592)); less(t169717, get(self, NM(174), SITE(106593)), 1); }));
}
// toner 70476
Value w11629(const Call& c) { (void)c;     Value K2_71970 = c[0]; Value t170384 = c[1]; if (t170384.undef()) t170384 = Value(0.0); Value k_71971 = t170384; 
return (truthy(get(K2_71970, NM(1082), SITE(107225))) ? Value(function(w11630, "", 1, {K2_71970}, 2)) : Value(function(w11631, "", 1, {K2_71970, k_71971}, 2)));
}
// tint2 72117
Value w11736(const Call& c) { (void)c;     Value q2_72689 = c[0]; Value f3_72690 = c[1]; Value t171841 = c[2]; if (t171841.undef()) t171841 = Value(object()); Value o_72691 = t171841; 
Value n3_72692 = ({ const Value t171842 = get(o_72691, NM(239), SITE(108138)); !t171842.none() ? t171842 : Value(1.0); }); Value C7_72694 = ({ const Value t171843 = get(o_72691, NM(178), SITE(108139)); truthy(t171843) ? t171843 : get(q2_72689, NM(178), SITE(108140)); });
return made(SHAPE(1813), {f11737(get(C7_72694, NM(116), SITE(108141)), MISSING, f3_72690, n3_72692), f11737(get(C7_72694, NM(116), SITE(108142)), 0.74, f3_72690, n3_72692), f11737(get(C7_72694, NM(550), SITE(108143)), MISSING, f3_72690, n3_72692), f11737(get(C7_72694, NM(117), SITE(108144)), MISSING, f3_72690, n3_72692), f11737(get(C7_72694, NM(117), SITE(108145)), 0.74, f3_72690, n3_72692), f11737(get(C7_72694, NM(140), SITE(108146)), MISSING, f3_72690, n3_72692), f11737(({ const Value t171844 = get(q2_72689, NM(294), SITE(108147)); truthy(t171844) ? t171844 : get(C7_72694, NM(117), SITE(108148)); }), MISSING, f3_72690, n3_72692), f11737(({ const Value t171845 = get(q2_72689, NM(294), SITE(108149)); truthy(t171845) ? t171845 : get(C7_72694, NM(117), SITE(108150)); }), 0.74, f3_72690, n3_72692), get(o_72691, NM(49), SITE(108151))});
}
// packed 72554
Value w11772(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_2491;
}
// dice3 72706
Value w11849(const Call& c) { (void)c;     Value seed2_72893 = c[0]; Value k_72894 = c[1]; 
Box* n3_72895 = box(Value(0.0));
return Value(function(w11850, "", 0, {seed2_72893, k_72894, Value(reinterpret_cast<uint64_t>(n3_72895), 0)}, 2));
}
// function 73172
Value w11880(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73254 = c.fn->held_()[0]; const Value ph_73246 = c.fn->held_()[1]; const Value top3_73251 = c.fn->held_()[2]; const Value long4_73252 = c.fn->held_()[3]; const double x02_73249 = num(c.fn->held_()[4]); const double d_73248 = num(c.fn->held_()[5]); const Value slant_73253 = c.fn->held_()[6]; const double wide4_73250 = num(c.fn->held_()[7]);  Value x_73255 = c[0]; Value y_73256 = c[1]; 
Value m3_73257 = ({ const Value t172760[] = {add(Value((num(x_73255) * 0.12)), s2_73254), Value(({ double t172761 = (num(y_73256) * 0.12); (t172761 + (num(ph_73246) * 0.01)); }))}; call(G.fb_2264, undefined, t172760, uint32_t(2)); }); Value m22_73258 = ({ const Value t172762[] = {add(Value((num(x_73255) * 0.8)), s2_73254), Value((num(y_73256) * 0.8))}; call(G.fb_2264, undefined, t172762, uint32_t(2)); }); Value m32_73259 = ({ const Value t172763[] = {Value((num(x_73255) * 2.2)), add(Value((num(y_73256) * 2.2)), s2_73254)}; call(G.fb_2264, undefined, t172763, uint32_t(2)); }); double q2_73260 = (({ double t172764 = (num(top3_73251) - num(y_73256)); (t172764 + (0.1 * num(m3_73257))); }) / num(long4_73252)); Value p_73261 = ({ const Value t172765[] = {Value(q2_73260)}; call(G.clamp4_264, undefined, t172765, uint32_t(1)); }); double P15_73262 = Jmax(0.0, q2_73260); double X_73263 = (({ double t172766 = (num(x_73255) - x02_73249); (t172766 + (((d_73248 * num(slant_73253)) * num(long4_73252)) * ((0.25 * P15_73262) + ((0.75 * P15_73262) * P15_73262)))); }) / wide4_73250); Value reach9_73264 = ({ const Value t172767[] = {Value(({ double t172770 = (0.62 + (0.9 * num(({ const Value t172768[] = {add(Value((X_73263 * 0.16)), s2_73254), Value(0.3)}; call(G.fb_2264, undefined, t172768, uint32_t(2)); })))); (t172770 + (0.35 * num(({ const Value t172769[] = {add(Value((X_73263 * 0.6)), s2_73254), Value(0.7)}; call(G.fb_2264, undefined, t172769, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t172767, uint32_t(3)); });
Value th2_73265 = ({ const Value t172771[] = {add(Value((X_73263 * 0.24)), s2_73254), Value(({ double t172772 = (num(p_73261) * 0.05); (t172772 + (num(s2_73254) * 0.37)); }))}; call(G.fb_2264, undefined, t172771, uint32_t(2)); }); Value t2_73266 = ({ const Value t172773[] = {add(Value((X_73263 * 0.85)), s2_73254), Value(({ double t172774 = (num(p_73261) * 0.09); (t172774 + (0.01 * num(m22_73258))); }))}; call(G.fb_2264, undefined, t172773, uint32_t(2)); }); double t_73267 = ({ double t172780 = ({ double t172778 = (std::exp((((-X_73263) * X_73263) * 1.1)) * num(({ const Value t172775[] = {Value(({ double t172776 = (0.3 + (1.2 * num(th2_73265))); (t172776 + (0.9 * num(t2_73266))); }))}; call(G.clamp4_264, undefined, t172775, uint32_t(1)); }))); (t172778 * num(({ const Value t172777[] = {Value(q2_73260), Value((-0.06)), Value(0.1)}; call(G.ease_267, undefined, t172777, uint32_t(3)); }))); }); (t172780 * (1.0 - num(({ const Value t172779[] = {Value(q2_73260), Value((num(reach9_73264) * 0.35)), reach9_73264}; call(G.ease_267, undefined, t172779, uint32_t(3)); })))); }); double v_73268 = (({ double t172781 = (num(y_73256) - num(top3_73251)); (t172781 + (0.1 * num(m3_73257))); }) / 0.075); double cap5_73269 = (std::exp(((((-X_73263) * X_73263) * 0.8) - ((v_73268 * v_73268) * ((v_73268 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t172782[] = {Value(({ double t172783 = (0.55 + (1.3 * num(m22_73258))); (t172783 + (0.7 * num(m32_73259))); }))}; call(G.clamp4_264, undefined, t172782, uint32_t(1)); })));
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.6) * (cap5_73269 + (t_73267 * 0.9)))))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// function 73803
Value w11914(const Call& c) { (void)c;     const Value t173063 = listOf(c[0]); Value z_73509 = element(t173063, 0.0); Value gap3_73510 = element(t173063, 1.0); Value far8_73511 = element(t173063, 2.0); Value i_73512 = c[1]; 
return listed({made(SHAPE(1833), {TX(1804), Value((num(z_73509) * 1.04)), Value((num(gap3_73510) * 1.7)), (truthy(far8_73511) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far8_73511) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_73512, Value((less(i_73512, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1833), {TX(1805), z_73509, gap3_73510, (truthy(far8_73511) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far8_73511) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_73512, Value((less(i_73512, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// blend_ 73940
Value w11926(const Call& c) { (void)c;   const Value world_73547 = c.fn->held_()[0]; const Value s2_73548 = c.fn->held_()[1];  Value k_73556 = c[0]; 
return ({ const Value t173192 = world_73547; ({ const Value t173193[] = {s2_73548, Value(function(w11927, "", 1, {k_73556}, 2))}; invoke(t173192, NM(267), SITE(108691), t173193, uint32_t(2)); }); });
}
// function 73940
Value w11927(const Call& c) { (void)c;   const Value k_73556 = c.fn->held_()[0];  Value q2_73557 = c[0]; 
return Value((truthy(element(q2_73557, k_73556)) ? 1.0 : 0.0));
}
// begin 74954
Value w11970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value seconds_73772 = c[0]; 
Value k_73773 = ({ const Value t173911 = ({ const Value t173903 = self; ({ const Value t173904[] = {({ const Value t173909 = ({ const Value t173907 = ({ const Value t173905 = global(NM(50), SITE(109482)); ({ const Value t173906[] = {G.START3_2353}; invoke(t173905, NM(71), SITE(109483), t173906, uint32_t(1)); }); }); ({ const Value t173908[] = {Value(function(w11971, "", 1, {self}, 2))}; invoke(t173907, NM(16), SITE(109484), t173908, uint32_t(1)); }); }); ({ const Value t173910[] = {Value(function(w11972, "", 1, {}, 2))}; invoke(t173909, NM(70), SITE(109485), t173910, uint32_t(1)); }); })}; invoke(t173903, NM(1128), SITE(109486), t173904, uint32_t(1)); }); }); truthy(t173911) ? t173911 : TX(12031); }); Value c2_73774 = element(G.COURSE_2352, k_73773);
(void)({ const Value t173916 = ({ Value t173915 = get(c2_73774, NM(60), SITE(109487)); add(t173915, Value((({ double t173914 = ({ Value t173912 = get(c2_73774, NM(129), SITE(109488)); (num(t173912) - num(get(c2_73774, NM(60), SITE(109489)))); }); (t173914 * num(({ const Value t173913 = self; invoke(t173913, NM(1383), SITE(109490), nullptr, uint32_t(0)); }))); }) * 0.8))); }); set(self, NM(113), t173916, SITE(109491)); t173916; });
(void)({ const Value t173917 = self; ({ const Value t173918[] = {k_73773, seconds_73772}; invoke(t173917, NM(639), SITE(109492), t173918, uint32_t(2)); }); });
return undefined;
}
// ground 75658
Value w12024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74056 = c[0]; Value X_74057 = c[1]; Value z_74058 = c[2]; 
return (less(z_74058, Value(52.0), 0) ? ({ const Value t174937 = get(self, NM(4), SITE(110417)); ({ const Value t174938[] = {X_74057}; invoke(t174937, NM(42), SITE(110418), t174938, uint32_t(1)); }); }) : ({ const Value t174939 = get(K2_74056, NM(104), SITE(110419)); ({ const Value t174940[] = {X_74057, z_74058}; invoke(t174939, NM(81), SITE(110420), t174940, uint32_t(2)); }); }));
}
// herd 76284
Value w12067(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74271 = c[0]; 
Value q2_74272 = ({ const Value t175880 = get(self, NM(806), SITE(111074)); truthy(t175880) ? t175880 : ({ const Value t175878 = self; ({ const Value t175879[] = {o_74271}; invoke(t175878, NM(777), SITE(111075), t175879, uint32_t(1)); }); }); });
return made(SHAPE(1862), {({ const Value t175881[] = {Value(({ Value t175885 = ({ const Value t175882[] = {get(q2_74272, NM(268), SITE(111076)), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t175882, uint32_t(3)); }); Jmax(num(t175885), (0.9 * num(({ const Value t175883[] = {({ Value t175884 = get(q2_74272, NM(489), SITE(111077)); add(t175884, get(q2_74272, NM(561), SITE(111078))); }), Value(0.35), Value(0.75)}; call(G.ease_267, undefined, t175883, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t175881, uint32_t(1)); }), Value((less(get(o_74271, NM(578), SITE(111079)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// all6 76950
Value f12131(Value l2_74765, Value plain12_74766, Value c2_74722) { Globals& G = *now_; 
(void)({ const Value t176909 = c2_74722; invoke(t176909, NM(119), SITE(111991), nullptr, uint32_t(0)); });
for (Walk t176910(l2_74765); t176910.next();) { const Value t176911 = listOf(t176910.now()); Value x_74767 = element(t176911, 0.0); Value y_74768 = element(t176911, 1.0); Value rx_74769 = element(t176911, 2.0); Value ry_74770 = element(t176911, 3.0); Value p_74771 = element(t176911, 4.0);
{
double u_74772 = (num(rx_74769) * 0.45); double d_74773 = (num(ry_74770) * 0.3);
(void)({ const Value t176912 = c2_74722; ({ const Value t176913[] = {add(x_74767, rx_74769), y_74768}; invoke(t176912, NM(326), SITE(111992), t176913, uint32_t(2)); }); });
(void)({ const Value t176914 = c2_74722; ({ const Value t176915[] = {x_74767, y_74768, rx_74769, ry_74770, Value((-num(p_74771))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176914, NM(324), SITE(111993), t176915, uint32_t(7)); }); });
if (truthy(plain12_74766)) {
continue;
}
(void)({ const Value t176916 = c2_74722; ({ const Value t176917[] = {Value((num(x_74767) - (u_74772 * 0.2))), add(y_74768, Value(d_74773))}; invoke(t176916, NM(326), SITE(111994), t176917, uint32_t(2)); }); });
(void)({ const Value t176918 = c2_74722; ({ const Value t176919[] = {Value((num(x_74767) - (num(rx_74769) * 0.75))), add(y_74768, Value(d_74773)), Value(u_74772), Value((num(ry_74770) * 0.62)), Value((-num(p_74771))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176918, NM(324), SITE(111995), t176919, uint32_t(7)); }); });
(void)({ const Value t176920 = c2_74722; ({ const Value t176921[] = {add(add(x_74767, Value((num(rx_74769) * 0.7))), Value(u_74772)), Value((num(y_74768) - d_74773))}; invoke(t176920, NM(326), SITE(111996), t176921, uint32_t(2)); }); });
(void)({ const Value t176922 = c2_74722; ({ const Value t176923[] = {add(x_74767, Value((num(rx_74769) * 0.7))), Value((num(y_74768) - d_74773)), Value(u_74772), Value((num(ry_74770) * 0.55)), Value((-num(p_74771))), Value(0.0), Value(G.TAU28_2389)}; invoke(t176922, NM(324), SITE(111997), t176923, uint32_t(7)); }); });
}
}
return undefined;
}
// extinguisher 78166
Value w12230(const Call& c) { Globals& G = *now_; (void)c;     Value p_75622 = c[0]; Value t178583 = c[1]; if (t178583.undef()) t178583 = Value(object()); Value s2_75623 = t178583; 
(void)({ const Value t178584 = p_75622; ({ const Value t178585[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3997), Value(1.0), Value(0.035)}; invoke(t178584, NM(61), SITE(113207), t178585, uint32_t(7)); }); });
(void)({ const Value t178586 = p_75622; ({ const Value t178587[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK6_2411}; invoke(t178586, NM(61), SITE(113208), t178587, uint32_t(5)); }); });
(void)({ const Value t178588 = p_75622; ({ const Value t178589[] = {TX(12165), Value(0.0), G.BLACK6_2411, Value(0.018)}; invoke(t178588, NM(550), SITE(113209), t178589, uint32_t(4)); }); });
(void)({ const Value t178590 = p_75622; ({ const Value t178591[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2643), Value(0.7)}; invoke(t178590, NM(61), SITE(113210), t178591, uint32_t(6)); }); });
(void)({ const Value t178592 = p_75622; ({ const Value t178593[] = {({ const Value t178594 = get(s2_75623, NM(39), SITE(113211)); truthy(t178594) ? t178594 : TX(12166); }), Value(0.078), Value(0.225), Value(0.02), TX(4134), TX(11), Value(600.0)}; invoke(t178592, NM(174), SITE(113212), t178593, uint32_t(7)); }); });
(void)({ const Value t178595 = p_75622; ({ const Value t178596[] = {({ const Value t178597 = get(s2_75623, NM(678), SITE(113213)); truthy(t178597) ? t178597 : TX(12167); }), Value(0.078), Value(0.18), Value(0.036), G.RED8_2412}; invoke(t178595, NM(174), SITE(113214), t178596, uint32_t(5)); }); });
return undefined;
}
// function 79561
Value w12371(const Call& c) { (void)c;     Value q2_76175 = c[0]; Value i_76176 = c[1]; 
return Value(Jmin(255.0, (num(q2_76175) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_76176)))));
}
// haze 79574
Value w12375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76190 = c[0]; Value s2_76191 = c[1]; 
const Value t179821 = K2_76190; needObject(t179821); Value L5_76192 = get(t179821, NM(207), SITE(113931)); Value mixc18_76193 = get(t179821, NM(556), SITE(113932)); Value world_76194 = get(t179821, NM(500), SITE(113933)); Value t_76195 = ({ const Value t179822[] = {get(world_76194, NM(104), SITE(113934)), ({ const Value t179823 = world_76194; ({ const Value t179824[] = {s2_76191}; invoke(t179823, NM(690), SITE(113935), t179824, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t179822, uint32_t(2)); });
return ({ const Value t179825[] = {({ const Value t179826 = L5_76192; ({ const Value t179827[] = {({ const Value t179828 = t_76195; ({ const Value t179829[] = {Value(function(w12376, "", 2, {}, 2))}; invoke(t179828, NM(16), SITE(113936), t179829, uint32_t(1)); }); })}; invoke(t179826, NM(193), SITE(113937), t179827, uint32_t(1)); }); }), get(L5_76192, NM(579), SITE(113938)), Value(0.07)}; call(mixc18_76193, undefined, t179825, uint32_t(3)); });
}
// swing 80887
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value sky3_76470 = c[0]; Value view10_76471 = c[1]; 
return ({ Obj* t180275 = object(4); copyInto(t180275, sky3_76470); t180275->put(NM(575), ({ Obj* t180276 = object(3); copyInto(t180276, get(sky3_76470, NM(575), SITE(114186))); t180276->put(NM(1746), get(get(sky3_76470, NM(575), SITE(114187)), NM(608), SITE(114188))); t180276->put(NM(608), add(view10_76471, ({ const Value t180277[] = {Value((num(get(get(sky3_76470, NM(575), SITE(114189)), NM(608), SITE(114190))) - num(view10_76471)))}; call(G.squeeze_2604, undefined, t180277, uint32_t(1)); }))); Value{t180276}; })); t180275->put(NM(606), ({ Obj* t180278 = object(2); copyInto(t180278, get(sky3_76470, NM(606), SITE(114191))); t180278->put(NM(608), add(view10_76471, ({ const Value t180279[] = {Value((num(get(get(sky3_76470, NM(606), SITE(114192)), NM(608), SITE(114193))) - num(view10_76471)))}; call(G.squeeze_2604, undefined, t180279, uint32_t(1)); }))); Value{t180278}; })); t180275->put(NM(770), ({ Value t180281; t180281 = ({ const Value t180282 = get(sky3_76470, NM(770), SITE(114194)); if (t180282.none()) goto L180280; ({ const Value t180283[] = {Value(function(w12434, "", 1, {view10_76471}, 2))}; invoke(t180282, NM(16), SITE(114195), t180283, uint32_t(1)); }); }); L180280: t180281; })); Value{t180275}; });
}
// stage 81494
Value w12473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_76738 = c[0]; Value eye5_76739 = c[1]; 
if (truthy(({ Value t180911; t180911 = ({ const Value t180912 = get(get(get(self, NM(4), SITE(114639)), NM(104), SITE(114640)), NM(149), SITE(114641)); if (t180912.none()) goto L180910; ({ const Value t180913[] = {get(i_76738, NM(478), SITE(114642))}; invoke(t180912, NM(443), SITE(114643), t180913, uint32_t(1)); }); }); L180910: t180911; }))) {
{
Value m4_76742 = ({ const Value t180915 = self; Value t180914 = get(t180915, NM(3260), SITE(114644)); if (!truthy(t180914)) { t180914 = construct(global(NM(679), SITE(114646)), nullptr, uint32_t(0)); set(t180915, NM(3260), t180914, SITE(114645)); } t180914; });
Value g2_76743 = ({ const Value t180916 = m4_76742; ({ const Value t180917[] = {get(i_76738, NM(103), SITE(114647))}; invoke(t180916, NM(75), SITE(114648), t180917, uint32_t(1)); }); });
if (!truthy(g2_76743)) {
{
Value H7_76744 = add(({ const Value t180918 = get(self, NM(4), SITE(114649)); ({ const Value t180919[] = {get(i_76738, NM(103), SITE(114650))}; invoke(t180918, NM(42), SITE(114651), t180919, uint32_t(1)); }); }), eye5_76739); Value tan_76745 = Value(function(w12474, "tan", 1, {i_76738, H7_76744, self}, 2));
Value z_76746 = Value((less(get(i_76738, NM(493), SITE(114652)), Value(100.0), 0) ? 62.0 : 104.0));
{ Value q2_76748 = get(i_76738, NM(493), SITE(114653));
for (; ({ Value t180921 = q2_76748; less(t180921, z_76746, 1); }); (void)(q2_76748 = Value((num(q2_76748) * 0.94)))) {
{
bool ok2_76749 = true;
{ double p_76750 = 53.0;
for (; (({ double t180923 = p_76750; (t180923 < (num(q2_76748) - 1.0)); }) && ok2_76749); (void)(p_76750 = (p_76750 * 1.06))) {
if (({ Value t180926 = ({ const Value t180924[] = {Value(p_76750)}; call(tan_76745, undefined, t180924, uint32_t(1)); }); less(t180926, add(({ const Value t180925[] = {q2_76748}; call(tan_76745, undefined, t180925, uint32_t(1)); }), Value(0.012)), 1); })) {
(void)(ok2_76749 = false);
}
} }
if (ok2_76749) {
{
(void)(z_76746 = q2_76748);
break;
}
}
}
} }
if (less(get(m4_76742, NM(111), SITE(114654)), Value(300.0), 1)) {
(void)({ const Value t180927 = m4_76742; invoke(t180927, NM(530), SITE(114655), nullptr, uint32_t(0)); });
}
(void)({ const Value t180928 = m4_76742; ({ const Value t180929[] = {get(i_76738, NM(103), SITE(114656)), (g2_76743 = ({ Obj* t180930 = object(2); copyInto(t180930, i_76738); t180930->put(NM(493), z_76746); Value{t180930}; }))}; invoke(t180928, NM(76), SITE(114657), t180929, uint32_t(2)); }); });
}
}
return g2_76743;
}
}
if (((!truthy(get(get(get(self, NM(4), SITE(114658)), NM(104), SITE(114659)), NM(854), SITE(114660))) || equal(get(i_76738, NM(478), SITE(114661)), TX(627))) || less(get(i_76738, NM(493), SITE(114662)), Value(130.0), 0))) {
return i_76738;
}
Value m3_76740 = ({ const Value t180932 = self; Value t180931 = get(t180932, NM(3260), SITE(114663)); if (!truthy(t180931)) { t180931 = construct(global(NM(679), SITE(114665)), nullptr, uint32_t(0)); set(t180932, NM(3260), t180931, SITE(114664)); } t180931; });
Value g_76741 = ({ const Value t180933 = m3_76740; ({ const Value t180934[] = {get(i_76738, NM(103), SITE(114666))}; invoke(t180933, NM(75), SITE(114667), t180934, uint32_t(1)); }); });
if (!truthy(g_76741)) {
{
Value z_76751 = undefined; Value what_76752 = get(i_76738, NM(478), SITE(114668));
Value H7_76753 = add(({ const Value t180935 = get(self, NM(4), SITE(114669)); ({ const Value t180936[] = {get(i_76738, NM(103), SITE(114670))}; invoke(t180935, NM(42), SITE(114671), t180936, uint32_t(1)); }); }), eye5_76739); Value tan_76754 = Value(function(w12475, "tan", 1, {i_76738, H7_76753, self}, 2)); Value tall2_76755 = ({ const Value t180942 = ({ const Value t180941 = ({ Value t180938; t180938 = ({ const Value t180939 = get(get(get(self, NM(4), SITE(114672)), NM(104), SITE(114673)), NM(226), SITE(114674)); if (t180939.none()) goto L180937; element(t180939, get(i_76738, NM(478), SITE(114675))); }); L180937: t180938; }); truthy(t180941) ? t180941 : ({ Value t180940 = made(SHAPE(1883), {Value(8.0), Value(12.0), Value(24.0), Value(16.0), Value(14.0), Value(30.0), Value(16.0)}); element(t180940, get(i_76738, NM(478), SITE(114676))); }); }); truthy(t180942) ? t180942 : Value(60.0); });
{ Value q2_76762 = get(i_76738, NM(493), SITE(114677));
for (; ({ Value t180944 = q2_76762; less(t180944, Value(Jmax(120.0, (num(get(i_76738, NM(493), SITE(114678))) * 0.36))), 3); }); (void)(q2_76762 = Value((num(q2_76762) * 0.93)))) {
if (f12476(q2_76762, tall2_76755, tan_76754)) {
{
(void)(z_76751 = q2_76762);
break;
}
}
} }
if (!truthy(z_76751)) {
{
{ double q2_76763 = 140.0;
for (; (q2_76763 >= 60.0); (void)(q2_76763 = (q2_76763 * 0.95))) {
if (f12476(Value(q2_76763), Value(2.0), tan_76754)) {
{
(void)(z_76751 = Value(q2_76763));
(void)(what_76752 = (less(({ const Value t180946[] = {get(get(self, NM(4), SITE(114679)), NM(492), SITE(114680)), Value(990.0), get(i_76738, NM(492), SITE(114681))}; call(G.hash_268, undefined, t180946, uint32_t(3)); }), Value(0.75), 0) ? TX(12331) : TX(179)));
break;
}
}
} }
}
}
if (less(get(m3_76740, NM(111), SITE(114682)), Value(300.0), 1)) {
(void)({ const Value t180947 = m3_76740; invoke(t180947, NM(530), SITE(114683), nullptr, uint32_t(0)); });
}
(void)({ const Value t180948 = m3_76740; ({ const Value t180949[] = {get(i_76738, NM(103), SITE(114684)), (g_76741 = ({ Obj* t180950 = object(3); copyInto(t180950, i_76738); t180950->put(NM(493), ({ const Value t180951 = z_76751; truthy(t180951) ? t180951 : get(i_76738, NM(493), SITE(114685)); })); t180950->put(NM(478), (truthy(z_76751) ? what_76752 : get(i_76738, NM(478), SITE(114686)))); Value{t180950}; }))}; invoke(t180948, NM(76), SITE(114687), t180949, uint32_t(2)); }); });
}
}
return g_76741;
}
// has 88175
Value w12676(const Call& c) { (void)c;     Value R6_77978 = c[0]; 
return get(R6_77978, NM(1985), SITE(116431));
}
// day2 88410
Value w12699(const Call& c) { (void)c;     Value e_78071 = c[0]; 
return Value(less(get(e_78071, NM(65), SITE(116542)), Value(0.6), 0));
}
// boccia 88768
Value w12740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78183 = c[0]; Value q2_78184 = c[1]; Value T6_78185 = c[2]; 
Value P15_78186 = f477(K2_78183, T6_78185, undefined);
(void)({ const Value t184204 = P15_78186; ({ const Value t184205[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t184204, NM(476), SITE(116657), t184205, uint32_t(5)); }); });
(void)({ const Value t184206 = P15_78186; ({ const Value t184207[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t184206, NM(210), SITE(116658), t184207, uint32_t(3)); }); });
for (Walk t184208(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t184208.next();) { const Value t184209 = listOf(t184208.now()); Value a2_78188 = element(t184209, 0.0); Value c2_78189 = element(t184209, 1.0);
(void)({ const Value t184210 = P15_78186; ({ const Value t184211[] = {a2_78188, Value(0.22), Value(0.11), c2_78189}; invoke(t184210, NM(349), SITE(116659), t184211, uint32_t(4)); }); });
}
(void)({ const Value t184212 = P15_78186; ({ const Value t184213[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE3_1156}; invoke(t184212, NM(349), SITE(116660), t184213, uint32_t(4)); }); });
if (!truthy(({ const Value t184214[] = {K2_78183}; call(G.out4_2789, undefined, t184214, uint32_t(1)); }))) {
return undefined;
}
double u_78187 = Jmod(num(get(K2_78183, NM(502), SITE(116661))), 7.0);
(void)({ const Value t184215[] = {K2_78183, q2_78184, Value((-7.4)), made(SHAPE(1582), {((u_78187 < 1.2) ? TX(1413) : TX(500)), Value(1.0), Value(2.0), TX(12458)})}; call(G.one6_2792, undefined, t184215, uint32_t(4)); });
if (((u_78187 > 0.9) && (u_78187 < 3.0))) {
(void)({ const Value t184216 = P15_78186; ({ const Value t184217[] = {Value(((-6.6) + (9.6 * num(({ const Value t184218[] = {Value(u_78187), Value(0.9), Value(3.0)}; call(G.ease_267, undefined, t184218, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t184216, NM(349), SITE(116662), t184217, uint32_t(4)); }); });
}
{ double e_78190 = 0.0;
for (; (e_78190 < 3.0); (e_78190 = (e_78190 + 1.0))) {
(void)({ const Value t184220[] = {K2_78183, q2_78184, Value((6.4 + (e_78190 * 1.1))), made(SHAPE(1904), {Value((-1.0)), Value((truthy(double(i32(e_78190) & i32(1.0))) ? 2.0 : 0.0)), TX(12459), ((e_78190 == 2.0) ? TX(1389) : ({ 0.0; undefined; }))}), Value((e_78190 + 1.0))}; call(G.one6_2792, undefined, t184220, uint32_t(5)); });
} }
return undefined;
}
// P23 89552
Value w12807(const Call& c) { (void)c;     Value t_78498 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78498 : ({ const Value t184964[] = {t_78498}; construct(global(NM(274), SITE(117113)), t184964, uint32_t(1)); }));
}
// function 93517
Value w13134(const Call& c) { (void)c;   const double x_80025 = num(c.fn->held_()[0]); const double d_80024 = num(c.fn->held_()[1]);  const Value t188571 = listOf(c[0]); Value a2_80031 = element(t188571, 0.0); Value b_80032 = element(t188571, 1.0); 
return listed({Value((x_80025 + (num(a2_80031) * d_80024))), Value((num(b_80032) - 0.4))});
}
// rockpile 93564
Value w13138(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80056 = c[0]; Value i_80057 = c[1]; Value T6_80058 = c[2]; 
Value P15_80059 = ({ const Value t188630[] = {K2_80056, T6_80058, made(SHAPE(963), {Value(Jmax(1.0, ((1.5 / num(get(T6_80058, NM(302), SITE(119312)))) * 0.7)))})}; call(G.kit3_2978, undefined, t188630, uint32_t(3)); }); Value s2_80060 = get(i_80057, NM(492), SITE(119313)); Value l_80061 = Value(array());
{ double e_80062 = 0.0;
for (; (e_80062 < 15.0); (e_80062 = (e_80062 + 1.0))) {
{
double u_80063 = ((num(({ const Value t188632[] = {s2_80060, Value(e_80062)}; call(G.hash_268, undefined, t188632, uint32_t(2)); })) * 2.0) - 1.0); double v_80064 = Jpow(num(({ const Value t188633[] = {s2_80060, Value(e_80062), Value(1.0)}; call(G.hash_268, undefined, t188633, uint32_t(3)); })), 1.3); double w_80065 = (4.0 + (6.0 * num(({ const Value t188634[] = {s2_80060, Value(e_80062), Value(2.0)}; call(G.hash_268, undefined, t188634, uint32_t(3)); }))));
(void)({ const Value t188635 = l_80061; ({ const Value t188636[] = {listed({Value(((u_80063 * 20.0) * (1.0 - (0.5 * v_80064)))), Value((((v_80064 * 12.0) * (1.0 - (0.5 * std::fabs(u_80063)))) - 1.4)), Value(w_80065), Value((w_80065 * (0.6 + (0.35 * num(({ const Value t188637[] = {s2_80060, Value(e_80062), Value(3.0)}; call(G.hash_268, undefined, t188637, uint32_t(3)); })))))), Value(e_80062)})}; invoke(t188635, NM(2), SITE(119314), t188636, uint32_t(1)); }); });
}
} }
(void)({ const Value t188638 = l_80061; ({ const Value t188639[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)})}; invoke(t188638, NM(2), SITE(119315), t188639, uint32_t(4)); }); });
(void)({ const Value t188640 = l_80061; ({ const Value t188641[] = {Value(function(w13139, "", 2, {}, 2))}; invoke(t188640, NM(78), SITE(119316), t188641, uint32_t(1)); }); });
(void)({ const Value t188642 = l_80061; ({ const Value t188643[] = {listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t188642, NM(2), SITE(119317), t188643, uint32_t(1)); }); });
{ double n3_80068 = 0.0;
for (; ({ double t188645 = n3_80068; less(Value(t188645), lengthOf(l_80061, SITE(119318)), 0); }); (n3_80068 = (n3_80068 + 1.0))) {
{
Value q2_80069 = element(l_80061, n3_80068);
double top3_80070 = (-1.4);
{ double k_80071 = 0.0;
for (; ({ double t188647 = k_80071; (t188647 < n3_80068); }); (k_80071 = (k_80071 + 1.0))) {
{
Value o_80072 = element(l_80061, k_80071);
if (({ double t188650 = std::fabs(({ Value t188648 = element(o_80072, 0.0); (num(t188648) - num(element(q2_80069, 0.0))); })); (t188650 < (num(({ Value t188649 = element(o_80072, 2.0); add(t188649, element(q2_80069, 2.0)); })) * 0.2)); })) {
(void)(top3_80070 = ({ double t188652 = top3_80070; Jmax(t188652, num(({ Value t188651 = element(o_80072, 1.0); add(t188651, Value((num(element(o_80072, 3.0)) * 0.72))); }))); }));
}
}
} }
(void)({ const double t188654 = ({ Value t188653 = element(q2_80069, 1.0); Jmin(num(t188653), top3_80070); }); put(q2_80069, Value(1.0), Value(t188654)); t188654; });
}
} }
(void)({ const Value t188655 = l_80061; ({ const Value t188656[] = {Value(function(w13140, "", 2, {}, 2))}; invoke(t188655, NM(78), SITE(119319), t188656, uint32_t(1)); }); });
for (Walk t188657(l_80061); t188657.next();) { const Value t188658 = listOf(t188657.now()); Value a2_80075 = element(t188658, 0.0); Value b_80076 = element(t188658, 1.0); Value w_80077 = element(t188658, 2.0); Value h4_80078 = element(t188658, 3.0); Value e_80079 = element(t188658, 4.0);
(void)({ const Value t188659[] = {K2_80056, P15_80059, a2_80075, b_80076, w_80077, h4_80078, add(s2_80060, Value((num(e_80079) * 11.0))), ({ Value t188660 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t188660, Jmod(num(e_80079), 3.0)); })}; call(G.block3_2989, undefined, t188659, uint32_t(8)); });
}
return undefined;
}
// tint4 93842
Value f13165(Value e_80248, Value K2_80229, Value water5_80237, Value d_80234) { Globals& G = *now_; 
return ({ const Value t189163 = K2_80229; ({ const Value t189164[] = {water5_80237, ({ const Value t189165 = K2_80229; ({ const Value t189166[] = {({ const Value t189167[] = {K2_80229, add(e_80248, Value(1.0)), Value(15.0)}; call(G.hue2_2912, undefined, t189167, uint32_t(3)); }), G.WHITE3_1156, Value(0.16)}; invoke(t189165, NM(556), SITE(119620), t189166, uint32_t(3)); }); }), Value((0.86 * num(d_80234)))}; invoke(t189163, NM(556), SITE(119621), t189164, uint32_t(3)); }); });
}
// parade 95348
Value w13323(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81182 = c[0]; Value q2_81183 = c[1]; Value T6_81184 = c[2]; 
if (less(get(get(K2_81182, NM(501), SITE(121191)), NM(489), SITE(121192)), Value(0.3), 1)) {
return undefined;
}
Value g_81185 = ({ const Value t191656[] = {K2_81182, Value(60.0), Value(0.9), Value((num(({ const Value t191657 = T6_81184; ({ const Value t191658[] = {Value(1.0)}; invoke(t191657, NM(61), SITE(121193), t191658, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191656, uint32_t(4)); }); Value P15_81186 = f477(K2_81182, T6_81184, undefined);
{ double e_81188 = 0.0;
for (; (e_81188 < 8.0); (e_81188 = (e_81188 + 1.0))) {
{
double X2_81189 = ({ Value t191661 = get(g_81185, NM(7), SITE(121194)); (num(t191661) - (({ Value t191660 = get(g_81185, NM(370), SITE(121195)); (num(t191660) * e_81188); }) * 1.7)); });
(void)({ const Value t191662 = K2_81182; ({ const Value t191663[] = {add(get(q2_81183, NM(103), SITE(121196)), Value(X2_81189)), get(q2_81183, NM(493), SITE(121197)), ({ Obj* t191664 = object(7); copyInto(t191664, ({ const Value t191665 = K2_81182; ({ const Value t191666[] = {({ Value t191667 = get(q2_81183, NM(495), SITE(121198)); add(t191667, Value(e_81188)); })}; invoke(t191665, NM(631), SITE(121199), t191666, uint32_t(1)); }); })); t191664->put(NM(370), get(g_81185, NM(370), SITE(121200))); t191664->put(NM(496), Value(({ double t191668 = (num(get(K2_81182, NM(502), SITE(121201))) * 5.0); (t191668 + (double(i32(e_81188) & i32(1.0)) * 0.2)); }))); t191664->put(NM(460), ({ Value t191669 = listed({TX(12903), TX(12904)}); element(t191669, double(i32(e_81188) & i32(1.0))); })); t191664->put(NM(258), TX(2285)); t191664->put(NM(297), Value(1.0)); t191664->put(NM(469), TX(12905)); Value{t191664}; })}; invoke(t191662, NM(505), SITE(121202), t191663, uint32_t(3)); }); });
if ((Jmod(e_81188, 3.0) == 0.0)) {
{
(void)({ const Value t191670 = P15_81186; ({ const Value t191671[] = {listed({listed({listed({Value((X2_81189 + 0.3)), Value(0.9)}), listed({Value((X2_81189 + 0.3)), Value(3.2)})})}), get(P15_81186, NM(190), SITE(121203)), Value(1.0)}; invoke(t191670, NM(210), SITE(121204), t191671, uint32_t(3)); }); });
(void)({ const Value t191672 = P15_81186; ({ const Value t191673[] = {listed({listed({Value((X2_81189 + 0.3)), Value(3.2)}), listed({Value((X2_81189 + 1.5)), Value((3.05 + (0.1 * std::sin(({ double t191674 = (num(get(K2_81182, NM(502), SITE(121205))) * 4.0); (t191674 + e_81188); })))))}), listed({Value((X2_81189 + 1.5)), Value(2.3)}), listed({Value((X2_81189 + 0.3)), Value(2.4)})}), ({ Value t191675 = listed({listed({Value(214.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(190.0), Value(70.0)}), listed({Value(70.0), Value(120.0), Value(180.0)})}); element(t191675, double(i32((e_81188 / 3.0)) | i32(0.0))); })}; invoke(t191672, NM(562), SITE(121206), t191673, uint32_t(2)); }); });
}
} else {
if ((Jmod(e_81188, 3.0) == 1.0)) {
(void)({ const Value t191676 = P15_81186; ({ const Value t191677[] = {Value(({ double t191678 = (X2_81189 + (0.1 * num(get(g_81185, NM(370), SITE(121207))))); (t191678 - (0.3 * double(less(get(g_81185, NM(370), SITE(121208)), Value(0.0), 0)))); })), Value(0.85), Value(0.6), Value(0.5), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t191676, NM(476), SITE(121209), t191677, uint32_t(5)); }); });
}
}
}
} }
Value X_81187 = ({ Value t191679 = get(g_81185, NM(7), SITE(121210)); add(t191679, Value((num(get(g_81185, NM(370), SITE(121211))) * 3.4))); });
{
double w_81190 = std::sin((num(get(K2_81182, NM(502), SITE(121212))) * 3.0)); double a2_81191 = (0.3 * w_81190);
(void)({ const Value t191680 = P15_81186; ({ const Value t191681[] = {listed({listed({Value((num(X_81187) - 0.12)), Value(1.75)}), listed({Value(((num(X_81187) - 0.12) - a2_81191)), Value(0.0)}), listed({Value((num(add(X_81187, Value(0.02))) - a2_81191)), Value(0.0)}), listed({add(X_81187, Value(0.1)), Value(1.75)})}), listed({Value(176.0), Value(70.0), Value(66.0)})}; invoke(t191680, NM(562), SITE(121213), t191681, uint32_t(2)); }); });
(void)({ const Value t191682 = P15_81186; ({ const Value t191683[] = {listed({listed({Value((num(X_81187) - 0.1)), Value(1.75)}), listed({Value(((num(X_81187) - 0.02) + a2_81191)), Value(0.0)}), listed({add(add(X_81187, Value(0.12)), Value(a2_81191)), Value(0.0)}), listed({add(X_81187, Value(0.12)), Value(1.75)})}), listed({Value(196.0), Value(84.0), Value(76.0)})}; invoke(t191682, NM(562), SITE(121214), t191683, uint32_t(2)); }); });
(void)({ const Value t191684[] = {K2_81182, get(q2_81183, NM(493), SITE(121215)), ({ const Value t191685 = P15_81186; ({ const Value t191686[] = {X_81187}; invoke(t191685, NM(477), SITE(121216), t191686, uint32_t(1)); }); }), ({ const Value t191687 = P15_81186; ({ const Value t191688[] = {Value(1.02)}; invoke(t191687, NM(560), SITE(121217), t191688, uint32_t(1)); }); }), add(get(q2_81183, NM(495), SITE(121218)), Value(21.0)), made(SHAPE(1980), {({ const Value t191689 = get(g_81185, NM(370), SITE(121219)); truthy(t191689) ? t191689 : Value(1.0); }), TX(1413), TX(12906), TX(12907), made(SHAPE(1981), {listed({listed({Value(0.02), Value(0.5)}), listed({Value((-0.02)), Value(0.5)})}), listed({Value((0.2 + (0.1 * std::sin((num(get(K2_81182, NM(502), SITE(121220))) * 5.0))))), Value(0.46)}), listed({Value((-0.1)), Value((-0.4))})})})}; call(G.manAt_3005, undefined, t191684, uint32_t(6)); });
(void)({ const Value t191690 = P15_81186; ({ const Value t191691[] = {Value((num(X_81187) - 0.2)), Value(2.7), Value(0.4), Value(0.05), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t191690, NM(476), SITE(121221), t191691, uint32_t(5)); }); });
(void)({ const Value t191692 = P15_81186; ({ const Value t191693[] = {Value((num(X_81187) - 0.13)), Value(2.75), Value(0.26), Value(0.36), listed({Value(44.0), Value(44.0), Value(50.0)})}; invoke(t191692, NM(476), SITE(121222), t191693, uint32_t(5)); }); });
}
return undefined;
}
// roadcyclists 95646
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81364 = c[0]; Value q2_81365 = c[1]; Value T6_81366 = c[2]; 
Value P15_81367 = f477(K2_81364, T6_81366, undefined);
(void)({ const Value t192146 = P15_81367; ({ const Value t192147[] = {({ Arr* t192148 = array(2); t192148->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t192148, ({ const Value t192149 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t192150[] = {Value(function(w13357, "", 1, {}, 2))}; invoke(t192149, NM(16), SITE(121484), t192150, uint32_t(1)); }); })); Value{t192148}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T6_81366, NM(302), SITE(121485))))))}; invoke(t192146, NM(210), SITE(121486), t192147, uint32_t(3)); }); });
{ double e_81369 = 0.0;
for (; (e_81369 < 3.0); (e_81369 = (e_81369 + 1.0))) {
{
double a2_81370 = ((-2.4) + (e_81369 * 2.2));
(void)({ const Value t192152 = P15_81367; ({ const Value t192153[] = {Value((a2_81370 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t192152, NM(349), SITE(121487), t192153, uint32_t(4)); }); });
(void)({ const Value t192154 = P15_81367; ({ const Value t192155[] = {Value((a2_81370 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t192154, NM(349), SITE(121488), t192155, uint32_t(4)); }); });
(void)({ const Value t192156 = P15_81367; ({ const Value t192157[] = {listed({listed({listed({Value((a2_81370 - 0.5)), Value(0.34)}), listed({Value((a2_81370 - 0.15)), Value(0.85)}), listed({Value((a2_81370 + 0.38)), Value(0.85)}), listed({Value((a2_81370 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_81370 - 0.15)), Value(0.85)}), listed({Value(a2_81370), Value(0.32)}), listed({Value((a2_81370 + 0.38)), Value(0.85)})})}), ({ Value t192158 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t192158, e_81369); }), Value(1.4)}; invoke(t192156, NM(210), SITE(121489), t192157, uint32_t(3)); }); });
(void)({ const Value t192159 = P15_81367; ({ const Value t192160[] = {listed({listed({listed({Value((a2_81370 - 0.15)), Value(0.85)}), listed({Value((a2_81370 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_81370 - 0.3)), Value(0.98)}), listed({Value((a2_81370 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_81370 + 0.38)), Value(0.85)}), listed({Value((a2_81370 + 0.36)), Value(0.98)}), listed({Value((a2_81370 + 0.54)), Value(0.96)}), listed({Value((a2_81370 + 0.52)), Value(0.84)})})}), get(P15_81367, NM(190), SITE(121490)), Value(1.1)}; invoke(t192159, NM(210), SITE(121491), t192160, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t192161[] = {K2_81364}; call(G.out5_3001, undefined, t192161, uint32_t(1)); }))) {
{
(void)({ const Value t192162[] = {K2_81364, q2_81365, Value(4.0), made(SHAPE(1997), {Value((-1.0)), TX(1074), Value(4.0), TX(12930), TX(12481)})}; call(G.one7_3004, undefined, t192162, uint32_t(4)); });
(void)({ const Value t192163[] = {K2_81364, q2_81365, Value(4.9), made(SHAPE(1998), {Value((-1.0)), Value(4.0), TX(12931), TX(12932)}), Value(1.0)}; call(G.one7_3004, undefined, t192163, uint32_t(5)); });
(void)({ const Value t192164[] = {K2_81364, q2_81365, Value((-4.0)), made(SHAPE(1999), {Value(1.0), TX(498), Value(4.0), TX(11782)}), Value(2.0)}; call(G.one7_3004, undefined, t192164, uint32_t(5)); });
}
}
return undefined;
}
// minerstatue 95782
Value w13374(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81445 = c[0]; Value q2_81446 = c[1]; Value T6_81447 = c[2]; 
Value P15_81448 = f477(K2_81445, T6_81447, undefined); Value c2_81449 = listed({Value(120.0), Value(134.0), Value(110.0)});
(void)({ const Value t192329 = P15_81448; ({ const Value t192330[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.4), listed({Value(176.0), Value(164.0), Value(146.0)})}; invoke(t192329, NM(476), SITE(121591), t192330, uint32_t(5)); }); });
(void)({ const Value t192331 = P15_81448; ({ const Value t192332[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.5), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t192331, NM(476), SITE(121592), t192332, uint32_t(5)); }); });
{
Value b_81450 = TX(12950);
(void)({ const Value t192333[] = {K2_81445, get(q2_81446, NM(493), SITE(121593)), ({ const Value t192334 = P15_81448; ({ const Value t192335[] = {Value((-0.2))}; invoke(t192334, NM(477), SITE(121594), t192335, uint32_t(1)); }); }), ({ const Value t192336 = P15_81448; ({ const Value t192337[] = {Value(1.4)}; invoke(t192336, NM(560), SITE(121595), t192337, uint32_t(1)); }); }), Value(1.0), made(SHAPE(2001), {Value(1.4), Value(1.0), Value(0.0), Value(0.0), b_81450, b_81450, b_81450, b_81450, Value(4.0), b_81450, made(SHAPE(1701), {listed({Value(0.34), Value((-0.3))}), listed({Value(0.24), Value((-0.14))}), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value(0.04)})})}; call(G.manAt_3005, undefined, t192333, uint32_t(6)); });
}
(void)({ const Value t192338 = P15_81448; ({ const Value t192339[] = {listed({listed({listed({Value((-0.1)), Value(3.7)}), listed({Value(1.0), Value(2.6)})})}), c2_81449, Value(Jmax(1.6, (0.11 * num(get(T6_81447, NM(302), SITE(121596))))))}; invoke(t192338, NM(210), SITE(121597), t192339, uint32_t(3)); }); });
(void)({ const Value t192340 = P15_81448; ({ const Value t192341[] = {listed({listed({listed({Value((-0.5)), Value(3.36)}), listed({Value((-0.1)), Value(3.7)}), listed({Value(0.34), Value(3.94)})})}), c2_81449, Value(Jmax(1.8, (0.13 * num(get(T6_81447, NM(302), SITE(121598))))))}; invoke(t192340, NM(210), SITE(121599), t192341, uint32_t(3)); }); });
return undefined;
}
// show4 96273
Value f13429(double k_81782, Value K2_81763, Value c2_81767, Value x_81772, double r4_81774, Value y_81773, Value i_81764, Value L5_81771, Value d_81770) { Globals& G = *now_; 
Value t_81783 = get(K2_81763, NM(502), SITE(122140));
(void)({ const Value t193169 = f13430(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_81782), MISSING, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193169, SITE(122141)); t193169; });
(void)({ const Value t193170 = c2_81767; ({ const Value t193171[] = {Value((num(x_81772) - r4_81774)), Value((num(y_81773) - r4_81774)), Value((2.0 * r4_81774)), Value((2.0 * r4_81774))}; invoke(t193170, NM(46), SITE(122142), t193171, uint32_t(4)); }); });
if ((k_81782 == 0.0)) {
{ double e_81784 = 0.0;
for (; (e_81784 < 16.0); (e_81784 = (e_81784 + 1.0))) {
{
double lon_81785 = ({ double t193175 = ({ Value t193174 = ({ const Value t193173[] = {Value(e_81784), Value(1.0)}; call(G.hash_268, undefined, t193173, uint32_t(2)); }); (num(t193174) * G.TAU8_1155); }); (t193175 + (num(t_81783) * 0.16)); }); double lat2_81786 = ((num(({ const Value t193176[] = {Value(e_81784), Value(2.0)}; call(G.hash_268, undefined, t193176, uint32_t(2)); })) - 0.5) * 2.0); double s2_81787 = std::sin(lon_81785); double z_81788 = std::cos(lon_81785);
if ((z_81788 < 0.0)) {
continue;
}
double w_81789 = (r4_81774 * (0.16 + (0.24 * num(({ const Value t193177[] = {Value(e_81784), Value(3.0)}; call(G.hash_268, undefined, t193177, uint32_t(2)); })))));
(void)({ const Value t193178 = c2_81767; invoke(t193178, NM(119), SITE(122143), nullptr, uint32_t(0)); });
{ double q2_81790 = 0.0;
for (; (q2_81790 < 14.0); (q2_81790 = (q2_81790 + 1.0))) {
{
double a2_81791 = ({ double t193180 = (q2_81790 / 14.0); (t193180 * G.TAU8_1155); }); double rr2_81792 = ({ double t193181 = (1.0 + (0.3 * std::sin(((a2_81791 * 3.0) + e_81784)))); (t193181 + (0.16 * std::sin(((a2_81791 * 5.0) + (e_81784 * 2.0))))); });
(void)({ const Value t193182 = c2_81767; ({ const Value t193183[] = {add(add(x_81772, Value(((r4_81774 * s2_81787) * std::cos(lat2_81786)))), Value((((std::cos(a2_81791) * w_81789) * rr2_81792) * Jmax(0.1, z_81788)))), Value(((num(y_81773) - (r4_81774 * std::sin(lat2_81786))) + (((std::sin(a2_81791) * w_81789) * 0.7) * rr2_81792)))}; invoke(t193182, NM(276), SITE(122144), t193183, uint32_t(2)); }); });
}
} }
(void)({ const Value t193184 = c2_81767; invoke(t193184, NM(277), SITE(122145), nullptr, uint32_t(0)); });
(void)({ const Value t193186 = f13430(((Jmod(e_81784, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t193185 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t193185, Jmod(e_81784, 3.0)); })), (0.5 + (0.5 * z_81788)), K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193186, SITE(122146)); t193186; });
(void)({ const Value t193187 = c2_81767; invoke(t193187, NM(204), SITE(122147), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81782 == 1.0)) {
{ double e_81793 = 0.0;
for (; (e_81793 < 26.0); (e_81793 = (e_81793 + 1.0))) {
{
double a2_81794 = ({ Value t193190 = ({ const Value t193189[] = {Value(e_81793), Value(5.0)}; call(G.hash_268, undefined, t193189, uint32_t(2)); }); (num(t193190) * G.TAU8_1155); }); double q2_81795 = (std::sqrt(num(({ const Value t193191[] = {Value(e_81793), Value(6.0)}; call(G.hash_268, undefined, t193191, uint32_t(2)); }))) * 0.94); double w_81796 = (r4_81774 * (0.04 + (0.13 * Jpow(num(({ const Value t193192[] = {Value(e_81793), Value(7.0)}; call(G.hash_268, undefined, t193192, uint32_t(2)); })), 2.0)))); double sq_81797 = std::sqrt((1.0 - ((q2_81795 * q2_81795) * 0.9)));
(void)({ const Value t193193 = c2_81767; invoke(t193193, NM(35), SITE(122148), nullptr, uint32_t(0)); });
(void)({ const Value t193194 = c2_81767; ({ const Value t193195[] = {add(x_81772, Value(((std::cos(a2_81794) * q2_81795) * r4_81774))), add(y_81773, Value(((std::sin(a2_81794) * q2_81795) * r4_81774)))}; invoke(t193194, NM(187), SITE(122149), t193195, uint32_t(2)); }); });
(void)({ const Value t193196 = c2_81767; ({ const Value t193197[] = {Value(a2_81794)}; invoke(t193196, NM(279), SITE(122150), t193197, uint32_t(1)); }); });
(void)({ const Value t193198 = c2_81767; invoke(t193198, NM(119), SITE(122151), nullptr, uint32_t(0)); });
(void)({ const Value t193199 = c2_81767; ({ const Value t193200[] = {Value(0.0), Value(0.0), Value((w_81796 * sq_81797)), Value(w_81796), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193199, NM(324), SITE(122152), t193200, uint32_t(7)); }); });
(void)({ const Value t193201 = f13430((truthy(Jmod(e_81793, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193201, SITE(122153)); t193201; });
(void)({ const Value t193202 = c2_81767; invoke(t193202, NM(204), SITE(122154), nullptr, uint32_t(0)); });
(void)({ const Value t193203 = c2_81767; invoke(t193203, NM(119), SITE(122155), nullptr, uint32_t(0)); });
(void)({ const Value t193204 = c2_81767; ({ const Value t193205[] = {Value(((-w_81796) * 0.12)), Value(((-w_81796) * 0.1)), Value(((w_81796 * sq_81797) * 0.8)), Value((w_81796 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193204, NM(324), SITE(122156), t193205, uint32_t(7)); }); });
(void)({ const Value t193206 = f13430(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193206, SITE(122157)); t193206; });
(void)({ const Value t193207 = c2_81767; invoke(t193207, NM(204), SITE(122158), nullptr, uint32_t(0)); });
(void)({ const Value t193208 = c2_81767; invoke(t193208, NM(40), SITE(122159), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81782 == 2.0)) {
{ double j_81798 = 3.0;
for (; (j_81798 > 0.0); (j_81798 = (j_81798 - 1.0))) {
{ double e_81799 = 0.0;
for (; (e_81799 < 9.0); (e_81799 = (e_81799 + 1.0))) {
{
double a2_81800 = ({ double t193213 = ({ double t193212 = ({ double t193211 = (e_81799 / 9.0); (t193211 * G.TAU8_1155); }); (t193212 + (j_81798 * 0.35)); }); (t193213 + (num(t_81783) * 0.05)); }); double w_81801 = ({ double t193215 = (r4_81774 * (0.24 + (0.17 * j_81798))); (t193215 * (1.0 + (0.05 * std::sin(({ double t193214 = (num(t_81783) * 0.7); (t193214 + j_81798); }))))); });
(void)({ const Value t193216 = c2_81767; invoke(t193216, NM(119), SITE(122160), nullptr, uint32_t(0)); });
(void)({ const Value t193217 = c2_81767; ({ const Value t193218[] = {x_81772, Value((num(y_81773) - (r4_81774 * 0.1)))}; invoke(t193217, NM(326), SITE(122161), t193218, uint32_t(2)); }); });
(void)({ const Value t193219 = c2_81767; ({ const Value t193220[] = {add(x_81772, Value(((std::cos((a2_81800 - 0.42)) * w_81801) * 1.2))), Value(((num(y_81773) - (r4_81774 * 0.1)) + ((std::sin((a2_81800 - 0.42)) * w_81801) * 1.2))), add(x_81772, Value(((std::cos(a2_81800) * w_81801) * 1.5))), Value(((num(y_81773) - (r4_81774 * 0.1)) + ((std::sin(a2_81800) * w_81801) * 1.5)))}; invoke(t193219, NM(327), SITE(122162), t193220, uint32_t(4)); }); });
(void)({ const Value t193221 = c2_81767; ({ const Value t193222[] = {add(x_81772, Value(((std::cos((a2_81800 + 0.42)) * w_81801) * 1.2))), Value(((num(y_81773) - (r4_81774 * 0.1)) + ((std::sin((a2_81800 + 0.42)) * w_81801) * 1.2))), x_81772, Value((num(y_81773) - (r4_81774 * 0.1)))}; invoke(t193221, NM(327), SITE(122163), t193222, uint32_t(4)); }); });
(void)({ const Value t193224 = f13430(({ Value t193223 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t193223, (j_81798 - 1.0)); }), 0.92, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193224, SITE(122164)); t193224; });
(void)({ const Value t193225 = c2_81767; invoke(t193225, NM(204), SITE(122165), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_81782 == 3.0)) {
{ double e_81802 = 0.0;
for (; (e_81802 < 9.0); (e_81802 = (e_81802 + 1.0))) {
{
(void)({ const Value t193227 = c2_81767; invoke(t193227, NM(119), SITE(122166), nullptr, uint32_t(0)); });
double b_81803 = ({ double t193228 = (num(y_81773) - (r4_81774 * 0.8)); (t193228 + ((e_81802 * r4_81774) * 0.2)); });
(void)({ const Value t193229 = c2_81767; ({ const Value t193230[] = {Value((num(x_81772) - r4_81774)), add(y_81773, Value(r4_81774))}; invoke(t193229, NM(326), SITE(122167), t193230, uint32_t(2)); }); });
{ double q2_81804 = 0.0;
for (; (q2_81804 <= 16.0); (q2_81804 = (q2_81804 + 1.0))) {
{
double v_81805 = (((q2_81804 / 16.0) * 2.0) - 1.0);
(void)({ const Value t193232 = c2_81767; ({ const Value t193233[] = {add(x_81772, Value((v_81805 * r4_81774))), Value(((b_81803 + (r4_81774 * ({ double t193236 = (0.06 * std::sin(({ double t193234 = ((v_81805 * 5.0) + (num(t_81783) * 0.8)); (t193234 + (e_81802 * 1.3)); }))); (t193236 + (0.03 * std::sin(({ double t193235 = ((v_81805 * 11.0) - (num(t_81783) * 0.6)); (t193235 + e_81802); })))); }))) + (((v_81805 * v_81805) * r4_81774) * 0.08)))}; invoke(t193232, NM(276), SITE(122168), t193233, uint32_t(2)); }); });
}
} }
(void)({ const Value t193237 = c2_81767; ({ const Value t193238[] = {add(x_81772, Value(r4_81774)), add(y_81773, Value(r4_81774))}; invoke(t193237, NM(276), SITE(122169), t193238, uint32_t(2)); }); });
(void)({ const Value t193239 = c2_81767; invoke(t193239, NM(277), SITE(122170), nullptr, uint32_t(0)); });
(void)({ const Value t193242 = f13430(({ const Value t193240 = K2_81763; ({ const Value t193241[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_81802 / 9.0))}; invoke(t193240, NM(556), SITE(122171), t193241, uint32_t(3)); }); }), 0.62, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(27), t193242, SITE(122172)); t193242; });
(void)({ const Value t193243 = c2_81767; invoke(t193243, NM(204), SITE(122173), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_81782 == 4.0)) {
{
(void)({ const double t193244 = Jmax(1.2, (r4_81774 * 0.02)); set(c2_81767, NM(290), Value(t193244), SITE(122174)); t193244; });
{ double e_81806 = 0.0;
for (; (e_81806 < 12.0); (e_81806 = (e_81806 + 1.0))) {
{
double v_81807 = (Jmod(({ double t193246 = e_81806; (t193246 + (num(t_81783) * 0.12)); }), 12.0) / 12.0); double a2_81808 = std::cos((v_81807 * M_PI));
(void)({ const Value t193247 = c2_81767; invoke(t193247, NM(119), SITE(122175), nullptr, uint32_t(0)); });
(void)({ const Value t193248 = c2_81767; ({ const Value t193249[] = {x_81772, y_81773, Value((std::fabs(a2_81808) * r4_81774)), Value(r4_81774), Value(0.0), Value(((a2_81808 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_81808 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t193248, NM(324), SITE(122176), t193249, uint32_t(7)); }); });
(void)({ const Value t193251 = f13430(({ const Value t193250[] = {K2_81763, Value(Jmod(e_81806, 7.0)), Value(18.0)}; call(G.hue2_2912, undefined, t193250, uint32_t(3)); }), 0.95, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(289), t193251, SITE(122177)); t193251; });
(void)({ const Value t193252 = c2_81767; invoke(t193252, NM(291), SITE(122178), nullptr, uint32_t(0)); });
}
} }
{ double e_81809 = (-4.0);
for (; (e_81809 <= 4.0); (e_81809 = (e_81809 + 1.0))) {
{
double q2_81810 = (std::sqrt((1.0 - Jpow((e_81809 / 5.0), 2.0))) * r4_81774);
(void)({ const Value t193254 = c2_81767; invoke(t193254, NM(119), SITE(122179), nullptr, uint32_t(0)); });
(void)({ const Value t193255 = c2_81767; ({ const Value t193256[] = {Value((num(x_81772) - q2_81810)), Value((num(y_81773) - ((e_81809 / 5.0) * r4_81774)))}; invoke(t193255, NM(326), SITE(122180), t193256, uint32_t(2)); }); });
(void)({ const Value t193257 = c2_81767; ({ const Value t193258[] = {add(x_81772, Value(q2_81810)), Value((num(y_81773) - ((e_81809 / 5.0) * r4_81774)))}; invoke(t193257, NM(276), SITE(122181), t193258, uint32_t(2)); }); });
(void)({ const Value t193259 = f13430(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K2_81763, i_81764, L5_81771, d_81770); set(c2_81767, NM(289), t193259, SITE(122182)); t193259; });
(void)({ const Value t193260 = c2_81767; invoke(t193260, NM(291), SITE(122183), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_81811 = 0.0;
for (; (e_81811 < 60.0); (e_81811 = (e_81811 + 1.0))) {
{
Value q2_81812 = f417(t_81783, 0.05, e_81811, Value(60.0), undefined); Value X_81813 = ({ Value t193263 = add(x_81772, Value((((num(({ const Value t193262[] = {Value(e_81811), Value(8.0)}; call(G.hash_268, undefined, t193262, uint32_t(2)); })) * 2.0) - 1.0) * r4_81774))); add(t193263, Value((9.0 * std::sin(num(add(t_81783, Value(e_81811))))))); }); double Y_81814 = ({ double t193264 = (num(y_81773) - r4_81774); (t193264 + ((num(q2_81812) * 2.0) * r4_81774)); }); double w_81815 = (r4_81774 * (0.05 + (0.06 * num(({ const Value t193265[] = {Value(e_81811), Value(9.0)}; call(G.hash_268, undefined, t193265, uint32_t(2)); })))));
(void)({ const Value t193266 = c2_81767; invoke(t193266, NM(35), SITE(122184), nullptr, uint32_t(0)); });
(void)({ const Value t193267 = c2_81767; ({ const Value t193268[] = {X_81813, Value(Y_81814)}; invoke(t193267, NM(187), SITE(122185), t193268, uint32_t(2)); }); });
(void)({ const Value t193269 = c2_81767; ({ const Value t193270[] = {Value(({ double t193271 = (num(t_81783) * 0.5); (t193271 + e_81811); }))}; invoke(t193269, NM(279), SITE(122186), t193270, uint32_t(1)); }); });
(void)({ const Value t193272 = c2_81767; invoke(t193272, NM(119), SITE(122187), nullptr, uint32_t(0)); });
(void)({ const Value t193273 = c2_81767; ({ const Value t193274[] = {Value(0.0), Value(0.0), Value(w_81815), Value((w_81815 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU8_1155)}; invoke(t193273, NM(324), SITE(122188), t193274, uint32_t(7)); }); });
(void)({ const Value t193278 = ({ Value t193277 = ({ Value t193275 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t193275, double(i32(e_81811) & i32(3.0))); }); f13430(t193277, (0.95 * ({ double t193276 = (num(q2_81812) * 6.0); Jmin(Jmin(1.0, t193276), ((1.0 - num(q2_81812)) * 6.0)); })), K2_81763, i_81764, L5_81771, d_81770); }); set(c2_81767, NM(27), t193278, SITE(122189)); t193278; });
(void)({ const Value t193279 = c2_81767; invoke(t193279, NM(204), SITE(122190), nullptr, uint32_t(0)); });
(void)({ const Value t193280 = c2_81767; invoke(t193280, NM(40), SITE(122191), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// rimlodge 96636
Value w13459(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82006 = c[0]; Value i_82007 = c[1]; Value T6_82008 = c[2]; 
Value P15_82009 = ({ const Value t193857[] = {K2_82006, ({ const Value t193858[] = {K2_82006, i_82007, T6_82008}; call(G.atRoad_3022, undefined, t193858, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193857, uint32_t(2)); }); Value log_82010 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st6_82011 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_82012 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f13460((-24.0), 19.0, 2.0, P15_82009, st6_82011, log_82010, i_82007, rf_82012);
(void)f13460(6.0, 19.0, 2.0, P15_82009, st6_82011, log_82010, i_82007, rf_82012);
(void)f13460((-6.0), 13.0, 3.0, P15_82009, st6_82011, log_82010, i_82007, rf_82012);
(void)({ const Value t193859 = P15_82009; ({ const Value t193860[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_82010}; invoke(t193859, NM(562), SITE(122522), t193860, uint32_t(2)); }); });
(void)({ const Value t193861 = P15_82009; ({ const Value t193862[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t193863 = P15_82009; ({ const Value t193864[] = {rf_82012}; invoke(t193863, NM(565), SITE(122523), t193864, uint32_t(1)); }); })}; invoke(t193861, NM(562), SITE(122524), t193862, uint32_t(2)); }); });
(void)({ const Value t193865 = P15_82009; ({ const Value t193866[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st6_82011}; invoke(t193865, NM(476), SITE(122525), t193866, uint32_t(5)); }); });
(void)({ const Value t193867 = P15_82009; ({ const Value t193868[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st6_82011}; invoke(t193867, NM(476), SITE(122526), t193868, uint32_t(5)); }); });
(void)({ const Value t193869 = P15_82009; ({ const Value t193870[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t193871 = P15_82009; ({ const Value t193872[] = {rf_82012}; invoke(t193871, NM(565), SITE(122527), t193872, uint32_t(1)); }); })}; invoke(t193869, NM(562), SITE(122528), t193870, uint32_t(2)); }); });
for (Walk t193873(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t193873.next();) { Value a2_82021 = t193873.now();
(void)({ const Value t193874 = P15_82009; ({ const Value t193875[] = {Value((num(a2_82021) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_82010, Value(false)}; invoke(t193874, NM(476), SITE(122529), t193875, uint32_t(6)); }); });
}
(void)({ const Value t193876 = P15_82009; ({ const Value t193877[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t193876, NM(476), SITE(122530), t193877, uint32_t(5)); }); });
(void)({ const Value t193878 = P15_82009; ({ const Value t193879[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_1157, Value(0.3)}; invoke(t193878, NM(572), SITE(122531), t193879, uint32_t(5)); }); });
(void)({ const Value t193880 = P15_82009; ({ const Value t193881[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t193880, NM(573), SITE(122532), t193881, uint32_t(7)); }); });
if (less(({ const Value t193882[] = {K2_82006}; call(G.doyOf_1165, undefined, t193882, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_82022 = 0.0;
for (; (e_82022 < 30.0); (e_82022 = (e_82022 + 1.0))) {
(void)({ const Value t193884 = P15_82009; ({ const Value t193885[] = {Value(((-24.0) + (e_82022 * 1.7))), Value(8.2), Value(1.8), ({ Value t193886 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t193886, Jmod(e_82022, 3.0)); }), Value(0.9)}; invoke(t193884, NM(133), SITE(122533), t193885, uint32_t(5)); }); });
} }
}
(void)({ const Value t193887 = P15_82009; ({ const Value t193888[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(541), Value(1.0)}; invoke(t193887, NM(574), SITE(122534), t193888, uint32_t(5)); }); });
(void)({ const Value t193889[] = {K2_82006, i_82007, Value((num(get(i_82007, NM(493), SITE(122535))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(56), {TX(1320), Value(1.0)})}), listed({Value(3.4), made(SHAPE(276), {Value((-1.0)), TX(1074)})}), listed({Value(10.0), made(SHAPE(272), {Value(1.0)})})})}; call(G.people4_3023, undefined, t193889, uint32_t(4)); });
(void)({ const Value t193890[] = {K2_82006, i_82007, Value((num(get(i_82007, NM(493), SITE(122536))) - 0.6)), listed({listed({Value((-17.0)), TX(2191), TX(817), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(186), TX(12506)})})}; call(G.cars3_3024, undefined, t193890, uint32_t(4)); });
return undefined;
}
// LIGHTS 96904
Value w13474(const Call& c) { (void)c;      
return Value(function(w13475, "", 1, {}, 2));
}
// snow 97050
Value w13483(const Call& c) { (void)c;     Value d_82134 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_82134) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// mopane 97580
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82344 = c[0]; 
Value L5_82346 = Value(array()); Value W9_82347 = Value(array());
{ double i_82349 = 0.0;
for (; (i_82349 < 5.0); (i_82349 = (i_82349 + 1.0))) {
{
double a2_82350 = ((-0.7) + ((1.4 * i_82349) / 4.0)); double x_82351 = (std::sin(a2_82350) * 0.6); double y_82352 = (0.5 + ((0.34 * std::cos(a2_82350)) * num(f13522((3.0 + i_82349), s2_82344))));
(void)({ const Value t194367 = W9_82347; ({ const Value t194368[] = {({ const Value t194369[] = {Value(0.0), Value(0.0), Value((x_82351 * 0.8)), Value(y_82352), Value(0.016), Value(0.008)}; call(G.stick2_3055, undefined, t194369, uint32_t(6)); })}; invoke(t194367, NM(2), SITE(122770), t194368, uint32_t(1)); }); });
(void)({ const Value t194370 = L5_82346; ({ const Value t194371[] = {({ const Value t194372[] = {Value(({ double t194373 = (num(s2_82344) * 5.0); (t194373 + i_82349); })), Value(x_82351), Value((y_82352 + 0.1)), Value(0.24), Value((0.22 + (0.05 * num(f13522((9.0 + i_82349), s2_82344))))), Value(12.0), Value(0.2)}; call(G.lobe_3056, undefined, t194372, uint32_t(7)); })}; invoke(t194370, NM(2), SITE(122771), t194371, uint32_t(1)); }); });
}
} }
return ({ const Value t194374[] = {({ const Value t194375[] = {L5_82346, W9_82347}; call(G.many2_3054, undefined, t194375, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194374, uint32_t(2)); });
}
// each 98014
Value w13593(const Call& c) { (void)c;     Value j_82588 = c[0]; 
return made(SHAPE(229), {Value((equal(j_82588, Value(1.0)) ? 0.7 : 1.0))});
}
// seals 99314
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83503 = c[0]; Value i_83504 = c[1]; Value T03_83505 = c[2]; 
if (!truthy(({ const Value t197464[] = {K2_83503, i_83504, Value((-40.0)), Value(40.0)}; call(G.wide2_3118, undefined, t197464, uint32_t(4)); }))) {
return undefined;
}
Value T6_83506 = ({ const Value t197465[] = {K2_83503, i_83504, T03_83505, Value((-4.0))}; call(G.shoreline_3129, undefined, t197465, uint32_t(4)); }); Value y_83507 = ({ const Value t197466 = K2_83503; ({ const Value t197467[] = {Value(1.3), get(T6_83506, NM(493), SITE(124745))}; invoke(t197466, NM(593), SITE(124746), t197467, uint32_t(2)); }); }); Value P15_83508 = ({ const Value t197468[] = {K2_83503, get(T6_83506, NM(477), SITE(124747)), y_83507, get(T6_83506, NM(302), SITE(124748)), get(T6_83506, NM(49), SITE(124749))}; call(G.pen4_2825, undefined, t197468, uint32_t(5)); });
(void)({ const Value t197469 = P15_83508; ({ const Value t197470[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t197471 = T6_83506; ({ const Value t197472[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t197471, NM(559), SITE(124750), t197472, uint32_t(1)); }); })}; invoke(t197469, NM(562), SITE(124751), t197470, uint32_t(2)); }); });
{ double j_83509 = 0.0;
for (; (j_83509 < 34.0); (j_83509 = (j_83509 + 1.0))) {
{
double x_83510 = ((-31.0) + (63.0 * num(({ const Value t197474 = T6_83506; ({ const Value t197475[] = {Value((j_83509 + 100.0))}; invoke(t197474, NM(61), SITE(124752), t197475, uint32_t(1)); }); })))); double b_83511 = (0.9 - (1.4 * num(({ const Value t197476 = T6_83506; ({ const Value t197477[] = {Value((j_83509 + 140.0))}; invoke(t197476, NM(61), SITE(124753), t197477, uint32_t(1)); }); })))); double d_83512 = (less(({ const Value t197478 = T6_83506; ({ const Value t197479[] = {Value((j_83509 + 180.0))}; invoke(t197478, NM(61), SITE(124754), t197479, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_83513 = (less(({ const Value t197481 = T6_83506; ({ const Value t197482[] = {Value((j_83509 + 220.0))}; invoke(t197481, NM(61), SITE(124756), t197482, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t197480 = (num(get(K2_83503, NM(502), SITE(124755))) * 1.4); (t197480 + j_83509); })))) : 0.16); double k_83514 = (less(({ const Value t197483 = T6_83506; ({ const Value t197484[] = {Value((j_83509 + 260.0))}; invoke(t197483, NM(61), SITE(124757), t197484, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t197485 = P15_83508; ({ const Value t197486[] = {listed({f13761((-1.0), 0.0, x_83510, d_83512, k_83514, b_83511), f13761((-0.8), 0.3, x_83510, d_83512, k_83514, b_83511), f13761((-0.1), 0.5, x_83510, d_83512, k_83514, b_83511), f13761(0.3, (0.42 + (up6_83513 * 0.6)), x_83510, d_83512, k_83514, b_83511), f13761(0.42, (0.55 + up6_83513), x_83510, d_83512, k_83514, b_83511), f13761(0.62, (0.56 + up6_83513), x_83510, d_83512, k_83514, b_83511), f13761(0.8, (0.42 + up6_83513), x_83510, d_83512, k_83514, b_83511), f13761(0.62, (0.3 + (up6_83513 * 0.4)), x_83510, d_83512, k_83514, b_83511), f13761(0.7, 0.0, x_83510, d_83512, k_83514, b_83511)}), ({ const Value t197487 = T6_83506; ({ const Value t197488[] = {({ Value t197489 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t197489, Jmod(j_83509, 3.0)); })}; invoke(t197487, NM(559), SITE(124758), t197488, uint32_t(1)); }); }), Value(less(get(T6_83506, NM(302), SITE(124759)), Value(2.4), 1))}; invoke(t197485, NM(562), SITE(124760), t197486, uint32_t(3)); }); });
}
} }
return undefined;
}
// shop 99688
Value w13766(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83527 = c[0]; Value i_83528 = c[1]; Value B14_83529 = c[2]; Value T6_83530 = c[3]; 
Value P15_83531 = ({ const Value t197507[] = {K2_83527, ({ const Value t197508 = B14_83529; ({ const Value t197509[] = {Value(0.0)}; invoke(t197508, NM(477), SITE(124775), t197509, uint32_t(1)); }); }), ({ const Value t197510 = B14_83529; ({ const Value t197511[] = {Value(0.0)}; invoke(t197510, NM(560), SITE(124776), t197511, uint32_t(1)); }); }), get(B14_83529, NM(302), SITE(124777)), get(T6_83530, NM(190), SITE(124778))}; call(G.pen4_2825, undefined, t197507, uint32_t(5)); }); Value mat5_83532 = Value(function(w13767, "mat5", 1, {K2_83527, T6_83530}, 2)); Value acc_83533 = f13767(get(T6_83530, NM(1079), SITE(124779)), K2_83527, T6_83530); Value k_83534 = ({ const Value t197512[] = {i_83528}; call(G.look2_3130, undefined, t197512, uint32_t(1)); }); const Value t197513 = K2_83527; needObject(t197513); Value L5_83536 = get(t197513, NM(207), SITE(124780));
(void)({ const double t197514 = 1.0; set(get(K2_83527, NM(186), SITE(124781)), NM(290), Value(t197514), SITE(124782)); t197514; });
(void)({ Value t197516 = get(K2_83527, NM(186), SITE(124784)); ({ const Value t197515 = get(T6_83530, NM(190), SITE(124783)); set(t197516, NM(289), t197515, SITE(124785)); t197515; }); });
if (equal(k_83534, TX(558))) {
{
Value o_83539 = f13767(G.PLASTER_1323, K2_83527, T6_83530); Value w_83540 = f13767(listed({Value(250.0), Value(246.0), Value(232.0)}), K2_83527, T6_83530); Value glass3_83541 = ({ const Value t197517 = K2_83527; ({ const Value t197518[] = {({ const Value t197519 = K2_83527; ({ const Value t197520[] = {({ const Value t197521 = T6_83530; ({ const Value t197522[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t197521, NM(876), SITE(124786), t197522, uint32_t(1)); }); }), G.WARM13_3086, Value((0.7 * num(get(L5_83536, NM(65), SITE(124787)))))}; invoke(t197519, NM(556), SITE(124788), t197520, uint32_t(3)); }); })}; invoke(t197517, NM(555), SITE(124789), t197518, uint32_t(1)); }); });
if (!truthy(get(T6_83530, NM(682), SITE(124790)))) {
{
(void)({ const Value t197523 = P15_83531; ({ const Value t197524[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_83539}; invoke(t197523, NM(562), SITE(124791), t197524, uint32_t(2)); }); });
(void)({ const Value t197525 = P15_83531; ({ const Value t197526[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t197527 = K2_83527; ({ const Value t197528[] = {({ const Value t197529 = T6_83530; ({ const Value t197530[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t197529, NM(876), SITE(124792), t197530, uint32_t(1)); }); })}; invoke(t197527, NM(555), SITE(124793), t197528, uint32_t(1)); }); }), Value(1.2)}; invoke(t197525, NM(210), SITE(124794), t197526, uint32_t(3)); }); });
(void)({ const Value t197531 = P15_83531; ({ const Value t197532[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_83539}; invoke(t197531, NM(562), SITE(124795), t197532, uint32_t(2)); }); });
(void)({ const Value t197533 = P15_83531; ({ const Value t197534[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_83541}; invoke(t197533, NM(476), SITE(124796), t197534, uint32_t(5)); }); });
(void)({ const Value t197535 = P15_83531; ({ const Value t197536[] = {({ const Value t197537 = global(NM(122), SITE(124797)); ({ const Value t197538[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13769, "", 2, {}, 2))}; invoke(t197537, NM(123), SITE(124798), t197538, uint32_t(2)); }); }), w_83540, Value(1.2)}; invoke(t197535, NM(210), SITE(124799), t197536, uint32_t(3)); }); });
for (Walk t197539(listed({Value(5.75), Value(7.25)})); t197539.next();) { Value y_83544 = t197539.now();
(void)({ const Value t197540 = P15_83531; ({ const Value t197541[] = {Value((-3.6)), y_83544, Value(7.2), Value(0.1), w_83540, Value(false)}; invoke(t197540, NM(476), SITE(124800), t197541, uint32_t(6)); }); });
}
}
}
(void)({ const Value t197542 = P15_83531; ({ const Value t197543[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_83539}; invoke(t197542, NM(562), SITE(124801), t197543, uint32_t(2)); }); });
for (Walk t197544(listed({Value(3.05), Value(3.3), Value(3.55)})); t197544.next();) { Value y_83545 = t197544.now();
(void)({ const Value t197545 = P15_83531; ({ const Value t197546[] = {Value((-8.9)), y_83545, Value(18.8), Value(0.09), w_83540, Value(false)}; invoke(t197545, NM(476), SITE(124802), t197546, uint32_t(6)); }); });
}
if (!truthy(get(T6_83530, NM(682), SITE(124803)))) {
{
(void)({ const Value t197547 = P15_83531; ({ const Value t197548[] = {G.NDEGE_1322, Value(0.0), Value(9.45), ({ const Value t197549[] = {G.NDEGE_1322, Value(2.15), Value(0.66)}; call(G.fitOf_1007, undefined, t197549, uint32_t(3)); }), ({ const Value t197550 = K2_83527; ({ const Value t197551[] = {({ const Value t197552 = K2_83527; ({ const Value t197553[] = {({ const Value t197554 = T6_83530; ({ const Value t197555[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t197554, NM(876), SITE(124804), t197555, uint32_t(1)); }); }), G.WARM13_3086, Value((0.8 * num(get(L5_83536, NM(65), SITE(124805)))))}; invoke(t197552, NM(556), SITE(124806), t197553, uint32_t(3)); }); }), Value(0.96)}; invoke(t197550, NM(555), SITE(124807), t197551, uint32_t(2)); }); })}; invoke(t197547, NM(39), SITE(124808), t197548, uint32_t(5)); }); });
}
}
(void)({ const Value t197556 = T6_83530; ({ const Value t197557[] = {B14_83529}; invoke(t197556, NM(673), SITE(124809), t197557, uint32_t(1)); }); });
(void)({ const Value t197558 = P15_83531; ({ const Value t197559[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f13767(listed({Value(134.0), Value(104.0), Value(74.0)}), K2_83527, T6_83530), Value(Jmax(1.4, (0.14 * num(get(B14_83529, NM(302), SITE(124810))))))}; invoke(t197558, NM(210), SITE(124811), t197559, uint32_t(3)); }); });
}
} else {
if (equal(k_83534, TX(557))) {
{
Value c2_83546 = ({ Value t197560 = G.STRONG_3088; element(t197560, double(i32((num(f13768(1.0, i_83528)) * 7.0)) | i32(0.0))); });
(void)({ const Value t197561 = P15_83531; ({ const Value t197562[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f13767(c2_83546, K2_83527, T6_83530)}; invoke(t197561, NM(476), SITE(124812), t197562, uint32_t(5)); }); });
(void)({ const Value t197563 = P15_83531; ({ const Value t197564[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_83533, Value(false)}; invoke(t197563, NM(476), SITE(124813), t197564, uint32_t(6)); }); });
(void)({ const Value t197565 = P15_83531; ({ const Value t197566[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f13767(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83527, T6_83530)}; invoke(t197565, NM(562), SITE(124814), t197566, uint32_t(2)); }); });
Value name_83547 = ({ const Value t197567[] = {({ const Value t197569 = ({ const Value t197568[] = {get(K2_83527, NM(500), SITE(124815)), get(i_83528, NM(103), SITE(124816)), TX(1589)}; call(G.wordAt_998, undefined, t197568, uint32_t(3)); }); truthy(t197569) ? t197569 : listed({TX(2174)}); }), get(i_83528, NM(492), SITE(124817))}; call(G.pickOf_1000, undefined, t197567, uint32_t(2)); });
(void)({ const Value t197570 = T6_83530; ({ const Value t197571[] = {B14_83529}; invoke(t197570, NM(673), SITE(124818), t197571, uint32_t(1)); }); });
(void)({ const Value t197572 = P15_83531; ({ const Value t197573[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f13767(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83527, T6_83530)}; invoke(t197572, NM(476), SITE(124819), t197573, uint32_t(5)); }); });
(void)({ const Value t197574 = P15_83531; ({ const Value t197575[] = {name_83547, Value(3.75), Value(3.12), ({ const Value t197576[] = {name_83547, Value(8.2), Value(0.54)}; call(G.fitOf_1007, undefined, t197576, uint32_t(3)); }), ({ const Value t197577 = K2_83527; ({ const Value t197578[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t197577, NM(555), SITE(124820), t197578, uint32_t(2)); }); })}; invoke(t197574, NM(39), SITE(124821), t197575, uint32_t(5)); }); });
{ double e_83548 = 0.0;
for (; (e_83548 < 4.0); (e_83548 = (e_83548 + 1.0))) {
(void)({ const Value t197580 = P15_83531; ({ const Value t197581[] = {listed({listed({Value(((-7.4) + (e_83548 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_83548 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_83548 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_83548 * 1.25))), Value(3.0)})}), f13767((truthy(double(i32(e_83548) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T6_83530, NM(1079), SITE(124822))), K2_83527, T6_83530)}; invoke(t197580, NM(562), SITE(124823), t197581, uint32_t(2)); }); });
} }
(void)({ const Value t197582 = P15_83531; ({ const Value t197583[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f13767(listed({Value(190.0), Value(60.0), Value(48.0)}), K2_83527, T6_83530)}; invoke(t197582, NM(476), SITE(124824), t197583, uint32_t(5)); }); });
(void)({ const Value t197584 = P15_83531; ({ const Value t197585[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t197586 = K2_83527; ({ const Value t197587[] = {G.WHITE12_3085, Value(0.9)}; invoke(t197586, NM(555), SITE(124825), t197587, uint32_t(2)); }); }), Value(false)}; invoke(t197584, NM(562), SITE(124826), t197585, uint32_t(3)); }); });
(void)f2974(K2_83527, P15_83531, mat5_83532, 11.8, 2.0);
}
} else {
if (equal(k_83534, TX(1102))) {
{
Value th2_83549 = f13767(listed({Value(170.0), Value(138.0), Value(90.0)}), K2_83527, T6_83530); Value wood5_83550 = f13767(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83527, T6_83530);
(void)({ const Value t197588[] = {K2_83527, P15_83531, mat5_83532, get(i_83528, NM(492), SITE(124827)), made(SHAPE(2065), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_7655, undefined, t197588, uint32_t(5)); });
(void)({ const Value t197589 = P15_83531; ({ const Value t197590[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f13767(listed({Value(206.0), Value(152.0), Value(106.0)}), K2_83527, T6_83530)}; invoke(t197589, NM(476), SITE(124828), t197590, uint32_t(5)); }); });
(void)({ const Value t197591 = P15_83531; ({ const Value t197592[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f13767(listed({Value(122.0), Value(80.0), Value(62.0)}), K2_83527, T6_83530), Value(false)}; invoke(t197591, NM(476), SITE(124829), t197592, uint32_t(6)); }); });
(void)({ const Value t197593 = T6_83530; ({ const Value t197594[] = {B14_83529}; invoke(t197593, NM(673), SITE(124830), t197594, uint32_t(1)); }); });
(void)({ const Value t197595 = P15_83531; ({ const Value t197596[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_83549}; invoke(t197595, NM(562), SITE(124831), t197596, uint32_t(2)); }); });
(void)({ const Value t197597 = P15_83531; ({ const Value t197598[] = {({ const Value t197599 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t197600[] = {Value(function(w13770, "", 1, {}, 2))}; invoke(t197599, NM(16), SITE(124832), t197600, uint32_t(1)); }); }), ({ const Value t197601 = K2_83527; ({ const Value t197602[] = {G.BLACK10_3087, Value(0.16)}; invoke(t197601, NM(555), SITE(124833), t197602, uint32_t(2)); }); }), Value(0.8)}; invoke(t197597, NM(210), SITE(124834), t197598, uint32_t(3)); }); });
(void)({ const Value t197603 = P15_83531; ({ const Value t197604[] = {({ const Value t197605 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t197606[] = {Value(function(w13771, "", 1, {}, 2))}; invoke(t197605, NM(16), SITE(124835), t197606, uint32_t(1)); }); }), wood5_83550, Value(Jmax(1.6, (0.2 * num(get(B14_83529, NM(302), SITE(124836))))))}; invoke(t197603, NM(210), SITE(124837), t197604, uint32_t(3)); }); });
(void)({ const Value t197607 = P15_83531; ({ const Value t197608[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f13767(listed({Value(74.0), Value(58.0), Value(48.0)}), K2_83527, T6_83530)}; invoke(t197607, NM(476), SITE(124838), t197608, uint32_t(5)); }); });
(void)({ const Value t197609 = P15_83531; ({ const Value t197610[] = {({ Value t197611 = (equal(get(i_83528, NM(650), SITE(124839)), TX(13105)) ? listed({TX(13099), TX(13100), TX(13101), TX(13102)}) : listed({TX(13103), TX(13100), TX(13104), TX(13102)})); element(t197611, Jmod(num(get(i_83528, NM(492), SITE(124840))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t197612 = K2_83527; ({ const Value t197613[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t197612, NM(555), SITE(124841), t197613, uint32_t(2)); }); })}; invoke(t197609, NM(39), SITE(124842), t197610, uint32_t(5)); }); });
if (less(get(L5_83536, NM(65), SITE(124843)), Value(0.01), 1)) {
for (Walk t197614(listed({Value((-8.6)), Value(8.2)})); t197614.next();) { Value a2_83553 = t197614.now();
(void)({ const Value t197615[] = {K2_83527, ({ const Value t197616 = P15_83531; ({ const Value t197617[] = {a2_83553}; invoke(t197616, NM(477), SITE(124844), t197617, uint32_t(1)); }); }), ({ const Value t197618 = P15_83531; ({ const Value t197619[] = {Value(2.4)}; invoke(t197618, NM(560), SITE(124845), t197619, uint32_t(1)); }); }), Value((3.0 * num(get(B14_83529, NM(302), SITE(124846))))), G.WARM13_3086, Value((0.5 * num(get(L5_83536, NM(65), SITE(124847)))))}; call(G.glow2_2826, undefined, t197615, uint32_t(6)); });
}
}
}
} else {
{
Value white2_83554 = f13767(listed({Value(232.0), Value(226.0), Value(210.0)}), K2_83527, T6_83530);
(void)({ const Value t197620 = P15_83531; ({ const Value t197621[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_83554}; invoke(t197620, NM(476), SITE(124848), t197621, uint32_t(5)); }); });
(void)({ const Value t197622 = P15_83531; ({ const Value t197623[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f13767(listed({Value(112.0), Value(124.0), Value(112.0)}), K2_83527, T6_83530)}; invoke(t197622, NM(562), SITE(124849), t197623, uint32_t(2)); }); });
(void)({ const Value t197624 = P15_83531; ({ const Value t197625[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_83554}; invoke(t197624, NM(562), SITE(124850), t197625, uint32_t(2)); }); });
(void)({ const Value t197626 = P15_83531; ({ const Value t197627[] = {TX(13106), Value(0.5), Value(4.7), Value(0.6), ({ const Value t197628 = K2_83527; ({ const Value t197629[] = {G.BLACK10_3087, Value(0.55)}; invoke(t197628, NM(555), SITE(124851), t197629, uint32_t(2)); }); })}; invoke(t197626, NM(39), SITE(124852), t197627, uint32_t(5)); }); });
(void)({ const Value t197630 = T6_83530; ({ const Value t197631[] = {B14_83529}; invoke(t197630, NM(673), SITE(124853), t197631, uint32_t(1)); }); });
(void)({ const Value t197632 = P15_83531; ({ const Value t197633[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f13767(listed({Value(146.0), Value(80.0), Value(62.0)}), K2_83527, T6_83530)}; invoke(t197632, NM(562), SITE(124854), t197633, uint32_t(2)); }); });
(void)({ const Value t197634 = P15_83531; ({ const Value t197635[] = {({ const Value t197636 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t197637[] = {Value(function(w13772, "", 1, {}, 2))}; invoke(t197636, NM(16), SITE(124855), t197637, uint32_t(1)); }); }), f13767(listed({Value(226.0), Value(220.0), Value(204.0)}), K2_83527, T6_83530), Value(Jmax(1.5, (0.13 * num(get(B14_83529, NM(302), SITE(124856))))))}; invoke(t197634, NM(210), SITE(124857), t197635, uint32_t(3)); }); });
(void)({ const Value t197638 = P15_83531; ({ const Value t197639[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f13767(listed({Value(74.0), Value(98.0), Value(78.0)}), K2_83527, T6_83530)}; invoke(t197638, NM(476), SITE(124858), t197639, uint32_t(5)); }); });
Value name_83555 = ({ const Value t197640[] = {({ const Value t197642 = ({ const Value t197641[] = {get(K2_83527, NM(500), SITE(124859)), get(i_83528, NM(103), SITE(124860)), TX(1589)}; call(G.wordAt_998, undefined, t197641, uint32_t(3)); }); truthy(t197642) ? t197642 : listed({TX(13107)}); }), get(i_83528, NM(492), SITE(124861))}; call(G.pickOf_1000, undefined, t197640, uint32_t(2)); });
(void)({ const Value t197643 = P15_83531; ({ const Value t197644[] = {name_83555, Value((-4.2)), Value(3.25), ({ const Value t197645[] = {name_83555, Value(4.8), Value(0.6)}; call(G.fitOf_1007, undefined, t197645, uint32_t(3)); }), ({ const Value t197646 = K2_83527; ({ const Value t197647[] = {G.WHITE12_3085, Value(0.92)}; invoke(t197646, NM(555), SITE(124862), t197647, uint32_t(2)); }); })}; invoke(t197643, NM(39), SITE(124863), t197644, uint32_t(5)); }); });
Value w_83556 = f13767(listed({Value(140.0), Value(106.0), Value(78.0)}), K2_83527, T6_83530);
(void)({ const Value t197648 = P15_83531; ({ const Value t197649[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_83556}; invoke(t197648, NM(476), SITE(124864), t197649, uint32_t(5)); }); });
(void)({ const Value t197650 = P15_83531; ({ const Value t197651[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_83556, Value(1.5)}; invoke(t197650, NM(210), SITE(124865), t197651, uint32_t(3)); }); });
{ double e_83558 = 0.0;
for (; (e_83558 < 7.0); (e_83558 = (e_83558 + 1.0))) {
(void)({ const Value t197653 = P15_83531; ({ const Value t197654[] = {Value((10.3 + (e_83558 * 0.5))), Value(0.94), Value(0.17), f13767(({ Value t197655 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t197655, Jmod(e_83558, 4.0)); }), K2_83527, T6_83530), Value(true)}; invoke(t197653, NM(349), SITE(124866), t197654, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// function 100033
Value w13816(const Call& c) { (void)c;   const Value P15_83704 = c.fn->held_()[0]; const Value S44_83703 = c.fn->held_()[1]; const Value mat5_83705 = c.fn->held_()[2];   

{ double e_83712 = 0.0;
for (; (e_83712 < 4.0); (e_83712 = (e_83712 + 1.0))) {
(void)({ double t198026 = ((-1.2) + (e_83712 * 0.8)); f13817(t198026, 1.2, 0.95, ((e_83712 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_83704, S44_83703, mat5_83705); });
} }
{ double e_83713 = 0.0;
for (; (e_83713 < 5.0); (e_83713 = (e_83713 + 1.0))) {
(void)({ double t198028 = ((-1.7) + (e_83713 * 0.82)); f13817(t198028, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_83713) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_83704, S44_83703, mat5_83705); });
} }
return undefined;
}
// function 100144
Value w13834(const Call& c) { (void)c;   const Value K2_83765 = c.fn->held_()[0]; const Value S44_83762 = c.fn->held_()[1]; const Value P15_83763 = c.fn->held_()[2]; const Value mat5_83764 = c.fn->held_()[3];   
(void)({ const Value t198189 = K2_83765; ({ const Value t198190[] = {made(SHAPE(1890), {Value((num(get(S44_83762, NM(477), SITE(125191))) - 0.2)), get(S44_83762, NM(493), SITE(125192)), Value(double(i32(num(get(S44_83762, NM(495), SITE(125193)))) & i32(4095.0))), get(S44_83762, NM(61), SITE(125194))}), TX(1142), made(SHAPE(1544), {Value(4.0), Value(4.4)})}; invoke(t198189, NM(1570), SITE(125195), t198190, uint32_t(3)); }); });
(void)f3045(S44_83762, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t198191 = P15_83763; ({ const Value t198192[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t198193[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_83764, undefined, t198193, uint32_t(1)); })}; invoke(t198191, NM(562), SITE(125196), t198192, uint32_t(2)); }); });
(void)({ const Value t198194 = P15_83763; ({ const Value t198195[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t198196 = K2_83765; ({ const Value t198197[] = {({ const Value t198198 = K2_83765; ({ const Value t198199[] = {get(get(K2_83765, NM(207), SITE(125197)), NM(579), SITE(125198)), get(get(K2_83765, NM(207), SITE(125199)), NM(13), SITE(125200)), Value(0.4)}; invoke(t198198, NM(556), SITE(125201), t198199, uint32_t(3)); }); })}; invoke(t198196, NM(555), SITE(125202), t198197, uint32_t(1)); }); }), Value(false)}; invoke(t198194, NM(476), SITE(125203), t198195, uint32_t(6)); }); });
(void)({ const Value t198200 = K2_83765; ({ const Value t198201[] = {add(get(S44_83762, NM(477), SITE(125204)), Value(3.0)), Value((num(get(S44_83762, NM(493), SITE(125205))) - 0.4)), ({ Obj* t198202 = object(5); copyInto(t198202, ({ const Value t198203 = K2_83765; ({ const Value t198204[] = {Value(double(i32(num(get(S44_83762, NM(495), SITE(125206)))) & i32(1023.0)))}; invoke(t198203, NM(631), SITE(125207), t198204, uint32_t(1)); }); })); t198202->put(NM(84), TX(1389)); t198202->put(NM(370), Value((-1.0))); t198202->put(NM(297), Value(2.0)); t198202->put(NM(469), TX(2172)); Value{t198202}; })}; invoke(t198200, NM(505), SITE(125208), t198201, uint32_t(3)); }); });
return undefined;
}
// lines 100540
Value w13886(const Call& c) { (void)c;   const Value c2_83917 = c.fn->held_()[0]; const Value X_83918 = c.fn->held_()[1]; const Value Y_83919 = c.fn->held_()[2]; const Value ink2_83915 = c.fn->held_()[3]; const Value x_83912 = c.fn->held_()[4]; const Value m3_83914 = c.fn->held_()[5]; const Value dir_83916 = c.fn->held_()[6]; const Value y_83913 = c.fn->held_()[7];  Value l_83926 = c[0]; Value col_83927 = c[1]; Value w_83928 = c[2]; 
(void)({ const Value t198724 = c2_83917; invoke(t198724, NM(119), SITE(125517), nullptr, uint32_t(0)); });
for (Walk t198725(l_83926); t198725.next();) { Value q2_83930 = t198725.now();
{ double i_83931 = 0.0;
for (; ({ double t198727 = i_83931; less(Value(t198727), lengthOf(q2_83930, SITE(125518)), 0); }); (i_83931 = (i_83931 + 1.0))) {
(void)({ const Value t198728 = c2_83917; const Value t198729 = element(t198728, (truthy(i_83931) ? TX(257) : TX(258))); ({ const Value t198730[] = {f13883(element(element(q2_83930, i_83931), 0.0), x_83912, m3_83914, dir_83916), Value(f13884(element(element(q2_83930, i_83931), 1.0), y_83913, m3_83914))}; call(t198729, t198728, t198730, uint32_t(2)); }); });
} }
}
(void)({ const Value t198732 = ({ const Value t198731 = col_83927; truthy(t198731) ? t198731 : ink2_83915; }); set(c2_83917, NM(289), t198732, SITE(125519)); t198732; });
Value o_83929 = get(c2_83917, NM(290), SITE(125520));
(void)({ const Value t198734 = ({ const Value t198733 = w_83928; truthy(t198733) ? t198733 : o_83929; }); set(c2_83917, NM(290), t198734, SITE(125521)); t198734; });
(void)({ const Value t198735 = c2_83917; invoke(t198735, NM(291), SITE(125522), nullptr, uint32_t(0)); });
(void)({ const Value t198736 = o_83929; set(c2_83917, NM(290), t198736, SITE(125523)); t198736; });
return undefined;
}
// stilts 101772
Value w13980(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84450 = c[0]; Value i_84451 = c[1]; Value T6_84452 = c[2]; 
const Value t199711 = T6_84452; needObject(t199711); Value r4_84453 = get(t199711, NM(61), SITE(126008)); Value P15_84454 = ({ const Value t199712[] = {K2_84450, get(T6_84452, NM(477), SITE(126009)), add(get(T6_84452, NM(8), SITE(126010)), Value(1.0)), get(T6_84452, NM(302), SITE(126011)), get(T6_84452, NM(49), SITE(126012))}; call(G.pen5_3174, undefined, t199712, uint32_t(5)); }); double n3_84455 = (2.0 + double(i32((num(({ const Value t199713[] = {Value(1.0)}; call(r4_84453, undefined, t199713, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t199714 = 0.9; set(get(K2_84450, NM(186), SITE(126013)), NM(290), Value(t199714), SITE(126014)); t199714; });
double a2_84456 = ((-n3_84455) * 6.0);
(void)({ const Value t199715[] = {K2_84450, P15_84454, Value((a2_84456 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t199716[] = {Value(3.0)}; call(r4_84453, undefined, t199716, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_84451, NM(492), SITE(126015)))) & i32(3.0)))), ({ const Value t199717 = T6_84452; ({ const Value t199718[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t199717, NM(559), SITE(126016), t199718, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t199715, uint32_t(6)); });
{ double j_84459 = 0.0;
for (; (j_84459 < n3_84455); (j_84459 = (j_84459 + 1.0))) {
{
double w_84460 = (6.0 + (2.4 * num(({ const Value t199720[] = {Value((10.0 + j_84459))}; call(r4_84453, undefined, t199720, uint32_t(1)); }))));
(void)({ double t199722 = a2_84456; double t199723 = (1.8 + (0.7 * num(({ const Value t199721[] = {Value((14.0 + j_84459))}; call(r4_84453, undefined, t199721, uint32_t(1)); })))); double t199724 = (30.0 + (j_84459 * 20.0)); f3137(K2_84450, P15_84454, t199722, w_84460, t199723, r4_84453, t199724, get(T6_84452, NM(559), SITE(126017)), undefined); });
if ((j_84459 == 1.0)) {
(void)({ const Value t199725[] = {K2_84450, P15_84454, Value(((a2_84456 + w_84460) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t199726[] = {Value(4.0)}; call(r4_84453, undefined, t199726, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_84451, NM(492), SITE(126018)))) & i32(1.0)))), ({ const Value t199727 = T6_84452; ({ const Value t199728[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t199727, NM(559), SITE(126019), t199728, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t199725, uint32_t(6)); });
}
(void)(a2_84456 = ({ double t199730 = a2_84456; (t199730 + ((w_84460 + 3.0) + (3.0 * num(({ const Value t199729[] = {Value((18.0 + j_84459))}; call(r4_84453, undefined, t199729, uint32_t(1)); }))))); }));
}
} }
if (less(get(T6_84452, NM(302), SITE(126020)), Value(2.4), 1)) {
{
{ double e_84461 = 0.0;
for (; (e_84461 < 3.0); (e_84461 = (e_84461 + 1.0))) {
(void)({ const Value t199732 = P15_84454; ({ const Value t199733[] = {listed({listed({Value(((((-n3_84455) * 6.0) + 1.0) + (e_84461 * 0.9))), Value(0.0)}), listed({Value(((((-n3_84455) * 6.0) + 0.5) + (e_84461 * 0.9))), Value(0.5), Value(((((-n3_84455) * 6.0) + 1.1) + (e_84461 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84455) * 6.0) + 1.5) + (e_84461 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84455) * 6.0) + 2.0) + (e_84461 * 0.9))), Value(0.5), Value(((((-n3_84455) * 6.0) + 1.5) + (e_84461 * 0.9))), Value(0.0)})}), ({ const Value t199734 = T6_84452; ({ const Value t199735[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t199734, NM(559), SITE(126021), t199735, uint32_t(1)); }); })}; invoke(t199732, NM(747), SITE(126022), t199733, uint32_t(2)); }); });
} }
(void)({ const Value t199736[] = {K2_84450, P15_84454, Value(a2_84456), Value((a2_84456 + 5.0)), Value(1.9), get(i_84451, NM(492), SITE(126023)), get(T6_84452, NM(559), SITE(126024))}; call(G.washing_3229, undefined, t199736, uint32_t(7)); });
if (less(get(get(K2_84450, NM(501), SITE(126025)), NM(489), SITE(126026)), Value(0.4), 0)) {
(void)({ const Value t199737[] = {K2_84450, Value(((num(get(i_84451, NM(103), SITE(126027))) - (n3_84455 * 6.0)) - 1.5)), Value((num(get(i_84451, NM(493), SITE(126028))) - 1.0)), Value(Jmod(num(get(i_84451, NM(492), SITE(126029))), 91.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.farmer_3227, undefined, t199737, uint32_t(5)); });
}
}
}
if (less(get(get(K2_84450, NM(207), SITE(126030)), NM(65), SITE(126031)), Value(0.01), 1)) {
(void)({ const Value t199738[] = {K2_84450, P15_84454, listed({listed({Value((((-n3_84455) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_84456 - 6.0)), Value(2.6)})}), G.KEROSENE_3219, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t199738, uint32_t(6)); });
}
const Value t199739 = K2_84450; needObject(t199739); Value c2_84457 = get(t199739, NM(186), SITE(126032)); Value time_84458 = get(t199739, NM(502), SITE(126033));
if (less(({ const Value t199740[] = {Value(6.0)}; call(r4_84453, undefined, t199740, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84462 = 0.0;
for (; (e_84462 < 5.0); (e_84462 = (e_84462 + 1.0))) {
{
Value u_84463 = f417(time_84458, 0.07, e_84462, Value(5.0), undefined);
(void)({ const Value t199746 = ({ const Value t199742 = K2_84450; ({ const Value t199743[] = {({ const Value t199744 = K2_84450; ({ const Value t199745[] = {get(get(K2_84450, NM(207), SITE(126034)), NM(579), SITE(126035)), get(get(K2_84450, NM(207), SITE(126036)), NM(49), SITE(126037)), Value(0.3)}; invoke(t199744, NM(556), SITE(126038), t199745, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_84463))))}; invoke(t199742, NM(555), SITE(126039), t199743, uint32_t(2)); }); }); set(c2_84457, NM(27), t199746, SITE(126040)); t199746; });
(void)({ const Value t199747 = c2_84457; invoke(t199747, NM(119), SITE(126041), nullptr, uint32_t(0)); });
(void)({ const Value t199748 = c2_84457; ({ const Value t199749[] = {({ const Value t199750 = P15_84454; ({ const Value t199751[] = {Value(((((-n3_84455) * 6.0) + 5.0) + (num(u_84463) * 5.0)))}; invoke(t199750, NM(477), SITE(126042), t199751, uint32_t(1)); }); }), ({ const Value t199752 = P15_84454; ({ const Value t199753[] = {Value((5.6 + (num(u_84463) * 7.0)))}; invoke(t199752, NM(560), SITE(126043), t199753, uint32_t(1)); }); }), Value(({ double t199754 = (0.4 + (num(u_84463) * 1.7)); (t199754 * num(get(T6_84452, NM(302), SITE(126044)))); })), Value(0.0), Value(G.TAU41_3163)}; invoke(t199748, NM(275), SITE(126045), t199749, uint32_t(5)); }); });
(void)({ const Value t199755 = c2_84457; invoke(t199755, NM(204), SITE(126046), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// fishdry 102804
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85218 = c[0]; Value q2_85219 = c[1]; Value T6_85220 = c[2]; 
Value P15_85221 = ({ const Value t202076[] = {K2_85218, get(T6_85220, NM(7), SITE(127627)), get(T6_85220, NM(8), SITE(127628)), get(T6_85220, NM(302), SITE(127629)), get(T6_85220, NM(190), SITE(127630))}; call(G.pen5_3174, undefined, t202076, uint32_t(5)); }); Value f3_85222 = get(T6_85220, NM(204), SITE(127631));
(void)({ const double t202077 = 0.9; set(get(K2_85218, NM(186), SITE(127632)), NM(290), Value(t202077), SITE(127633)); t202077; });
{ double j_85223 = 0.0;
for (; (j_85223 < 3.0); (j_85223 = (j_85223 + 1.0))) {
{
double a2_85224 = ((-4.0) + (j_85223 * 2.8)); Value l_85225 = Value(array());
(void)({ const Value t202079 = P15_85221; ({ const Value t202080[] = {listed({listed({Value(a2_85224), Value(0.7)}), listed({Value((a2_85224 + 0.3)), Value(1.05)}), listed({Value((a2_85224 + 2.5)), Value(1.05)}), listed({Value((a2_85224 + 2.3)), Value(0.7)})}), ({ const Value t202081[] = {listed({Value(176.0), Value(146.0), Value(104.0)})}; call(f3_85222, undefined, t202081, uint32_t(1)); })}; invoke(t202079, NM(562), SITE(127634), t202080, uint32_t(2)); }); });
(void)({ const Value t202082 = P15_85221; ({ const Value t202083[] = {listed({listed({listed({Value((a2_85224 + 0.1)), Value(0.0)}), listed({Value((a2_85224 + 0.1)), Value(0.7)})}), listed({listed({Value((a2_85224 + 2.2)), Value(0.0)}), listed({Value((a2_85224 + 2.2)), Value(0.7)})})})}; invoke(t202082, NM(210), SITE(127635), t202083, uint32_t(1)); }); });
{ double e_85226 = 0.0;
for (; (e_85226 < 8.0); (e_85226 = (e_85226 + 1.0))) {
(void)({ const Value t202085 = l_85225; ({ const Value t202086[] = {listed({listed({Value(((a2_85224 + 0.3) + (e_85226 * 0.26))), Value(0.78)}), listed({Value(((a2_85224 + 0.42) + (e_85226 * 0.26))), Value(0.96)})})}; invoke(t202085, NM(2), SITE(127636), t202086, uint32_t(1)); }); });
} }
(void)({ const Value t202087 = P15_85221; ({ const Value t202088[] = {l_85225, ({ const Value t202089[] = {listed({Value(212.0), Value(208.0), Value(196.0)})}; call(f3_85222, undefined, t202089, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_85220, NM(302), SITE(127637))))))}; invoke(t202087, NM(210), SITE(127638), t202088, uint32_t(3)); }); });
}
} }
(void)({ const Value t202090[] = {K2_85218, add(get(q2_85219, NM(103), SITE(127639)), Value(5.0)), get(q2_85219, NM(493), SITE(127640)), get(q2_85219, NM(495), SITE(127641)), made(SHAPE(56), {TX(1076), Value((-1.0))})}; call(G.farmer_3227, undefined, t202090, uint32_t(5)); });
return undefined;
}
// function 105051
Value w14198(const Call& c) { (void)c;   const Value d_86255 = c.fn->held_()[0]; const Value P15_86252 = c.fn->held_()[1];  const Value t205082 = listOf(c[0]); Value x_86257 = element(t205082, 0.0); Value y_86258 = element(t205082, 1.0); 
return listed({Value(({ double t205083 = (num(x_86257) * (-num(d_86255))); (t205083 * num(get(P15_86252, NM(370), SITE(129477)))); })), y_86258});
}
// u 105602
double f14225(double y_86416) { 
return (2.7 - (0.06 * y_86416));
}
// painttowers 105668
Value w14228(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86452 = c[0]; Value i_86453 = c[1]; Value T6_86454 = c[2]; 
Value P15_86455 = ({ const Value t205497[] = {K2_86452, T6_86454, ({ const Value t205498[] = {T6_86454}; call(G.flip2_3293, undefined, t205498, uint32_t(1)); })}; call(G.P02_3290, undefined, t205497, uint32_t(3)); }); const Value t205499 = K2_86452; needObject(t205499); Value c2_86456 = get(t205499, NM(186), SITE(129677));
for (Walk t205500(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t205500.next();) { const Value t205501 = listOf(t205500.now()); Value a2_86457 = element(t205501, 0.0); Value s2_86458 = element(t205501, 1.0);
{
Value l_86461 = ({ Arr* t205502 = array(2); spread(t205502, f14230((-1.0), a2_86457)); spread(t205502, ({ const Value t205503 = f14230(1.0, a2_86457); invoke(t205503, NM(59), SITE(129678), nullptr, uint32_t(0)); })); Value{t205502}; });
(void)({ const Value t205504 = P15_86455; ({ const Value t205505[] = {l_86461, ({ const Value t205506 = T6_86454; ({ const Value t205507[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t205506, NM(559), SITE(129679), t205507, uint32_t(1)); }); })}; invoke(t205504, NM(562), SITE(129680), t205505, uint32_t(2)); }); });
(void)({ const Value t205508 = c2_86456; invoke(t205508, NM(35), SITE(129681), nullptr, uint32_t(0)); });
(void)({ const Value t205509 = c2_86456; invoke(t205509, NM(119), SITE(129682), nullptr, uint32_t(0)); });
for (Walk t205510(l_86461); t205510.next();) { const Value t205511 = listOf(t205510.now()); Value x_86466 = element(t205511, 0.0); Value y_86467 = element(t205511, 1.0);
(void)({ const Value t205512 = c2_86456; ({ const Value t205513[] = {({ const Value t205514 = P15_86455; ({ const Value t205515[] = {x_86466}; invoke(t205514, NM(477), SITE(129683), t205515, uint32_t(1)); }); }), ({ const Value t205516 = P15_86455; ({ const Value t205517[] = {y_86467}; invoke(t205516, NM(560), SITE(129684), t205517, uint32_t(1)); }); })}; invoke(t205512, NM(276), SITE(129685), t205513, uint32_t(2)); }); });
}
(void)({ const Value t205518 = c2_86456; invoke(t205518, NM(121), SITE(129686), nullptr, uint32_t(0)); });
(void)({ const Value t205519 = P15_86455; ({ const Value t205520[] = {Value((num(a2_86457) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t205521 = T6_86454; ({ const Value t205522[] = {element(G.STRONG_3088, s2_86458)}; invoke(t205521, NM(559), SITE(129687), t205522, uint32_t(1)); }); }), Value(false)}; invoke(t205519, NM(476), SITE(129688), t205520, uint32_t(6)); }); });
(void)({ const Value t205523 = P15_86455; ({ const Value t205524[] = {Value((num(a2_86457) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t205525 = T6_86454; ({ const Value t205526[] = {({ Value t205527 = G.STRONG_3088; element(t205527, add(s2_86458, Value(2.0))); })}; invoke(t205525, NM(559), SITE(129689), t205526, uint32_t(1)); }); }), Value(false)}; invoke(t205523, NM(476), SITE(129690), t205524, uint32_t(6)); }); });
(void)({ const Value t205528 = P15_86455; ({ const Value t205529[] = {Value((num(a2_86457) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t205530 = T6_86454; ({ const Value t205531[] = {({ Value t205532 = G.STRONG_3088; element(t205532, add(s2_86458, Value(1.0))); })}; invoke(t205530, NM(559), SITE(129691), t205531, uint32_t(1)); }); }), Value(false)}; invoke(t205528, NM(476), SITE(129692), t205529, uint32_t(6)); }); });
{ double e_86468 = 0.0;
for (; (e_86468 < 7.0); (e_86468 = (e_86468 + 1.0))) {
{
double x_86469 = ({ double t205534 = (num(a2_86457) - 21.0); (t205534 + (e_86468 * 7.0)); });
(void)({ const Value t205535 = P15_86455; ({ const Value t205536[] = {listed({listed({Value((x_86469 - 3.4)), Value(23.0)}), listed({Value(x_86469), Value(36.0)}), listed({Value((x_86469 + 3.4)), Value(23.0)})}), ({ const Value t205537 = T6_86454; ({ const Value t205538[] = {({ Value t205539 = G.STRONG_3088; element(t205539, Jmod(num(add(s2_86458, Value(e_86468))), 5.0)); })}; invoke(t205537, NM(559), SITE(129693), t205538, uint32_t(1)); }); }), Value(false)}; invoke(t205535, NM(562), SITE(129694), t205536, uint32_t(3)); }); });
(void)({ const Value t205540 = P15_86455; ({ const Value t205541[] = {Value(x_86469), Value((48.0 + (5.0 * double(i32(e_86468) & i32(1.0))))), Value(4.4), ({ const Value t205542 = T6_86454; ({ const Value t205543[] = {({ Value t205544 = G.STRONG_3088; element(t205544, Jmod(num(add(add(s2_86458, Value(e_86468)), Value(2.0))), 8.0)); })}; invoke(t205542, NM(559), SITE(129695), t205543, uint32_t(1)); }); }), Value(false)}; invoke(t205540, NM(349), SITE(129696), t205541, uint32_t(5)); }); });
(void)({ const Value t205545 = P15_86455; ({ const Value t205546[] = {listed({listed({Value((x_86469 - 3.4)), Value(74.0)}), listed({Value(x_86469), Value(63.0)}), listed({Value((x_86469 + 3.4)), Value(74.0)})}), ({ const Value t205547 = T6_86454; ({ const Value t205548[] = {({ Value t205549 = G.STRONG_3088; element(t205549, Jmod(num(add(add(s2_86458, Value(e_86468)), Value(1.0))), 6.0)); })}; invoke(t205547, NM(559), SITE(129697), t205548, uint32_t(1)); }); }), Value(false)}; invoke(t205545, NM(562), SITE(129698), t205546, uint32_t(3)); }); });
}
} }
(void)({ const Value t205550 = P15_86455; ({ const Value t205551[] = {listed({listed({add(a2_86457, Value(7.0)), Value(0.0)}), listed({add(a2_86457, Value(9.0)), Value(100.0)}), listed({add(a2_86457, Value(30.0)), Value(100.0)}), listed({add(a2_86457, Value(30.0)), Value(0.0)})}), ({ const Value t205552[] = {K2_86452, Value(0.15)}; call(G.shade8_3292, undefined, t205552, uint32_t(2)); }), Value(false)}; invoke(t205550, NM(562), SITE(129699), t205551, uint32_t(3)); }); });
(void)({ const Value t205553 = c2_86456; invoke(t205553, NM(40), SITE(129700), nullptr, uint32_t(0)); });
(void)({ const Value t205554 = P15_86455; ({ const Value t205555[] = {listed({({ Arr* t205556 = array(2); spread(t205556, l_86461); t205556->push(element(l_86461, 0.0)); Value{t205556}; })}), get(T6_86454, NM(49), SITE(129701)), Value(1.0)}; invoke(t205554, NM(210), SITE(129702), t205555, uint32_t(3)); }); });
}
}
(void)({ const Value t205557 = P15_86455; ({ const Value t205558[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T6_86454, NM(49), SITE(129703)), Value(1.0)}; invoke(t205557, NM(210), SITE(129704), t205558, uint32_t(3)); }); });
if (less(get(get(K2_86452, NM(207), SITE(129705)), NM(65), SITE(129706)), Value(0.01), 1)) {
(void)({ const Value t205559[] = {K2_86452, P15_86455, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED14_3288, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205559, uint32_t(6)); });
}
return undefined;
}
// function 105766
Value w14241(const Call& c) { (void)c;     Value a2_86536 = c[0]; 
return listed({listed({a2_86536, Value(0.0)}), listed({a2_86536, Value(1.1)})});
}
// species 107604
Value w14378(const Call& c) { (void)c;     Value r4_87228 = c[0]; 
return (less(r4_87228, Value(0.66), 0) ? listed({TX(2239), Value(8.0), Value(16.0)}) : (less(r4_87228, Value(0.8), 0) ? listed({TX(2176), Value(7.0), Value(12.0)}) : (less(r4_87228, Value(0.92), 0) ? listed({TX(13212), Value(2.4), Value(4.2)}) : listed({TX(24), Value(1.0), Value(2.4)}))));
}
// cars4 109190
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87642 = c[0]; Value i_87643 = c[1]; Value z_87644 = c[2]; Value l_87645 = c[3]; 
for (Walk t208519(l_87645); t208519.next();) { const Value t208520 = listOf(t208519.now()); Value x_87646 = element(t208520, 0.0); Value k_87647 = element(t208520, 1.0); Value col_87648 = element(t208520, 2.0); Value dir_87649 = element(t208520, 3.0);
(void)({ const Value t208521[] = {K2_87642, made(SHAPE(520), {k_87647, add(get(i_87643, NM(103), SITE(131430)), x_87646), ({ const Value t208522 = dir_87649; truthy(t208522) ? t208522 : Value(1.0); }), Value(0.0), Value(5.0), col_87648, Value(0.0), Value(1.0), Value(true)}), z_87644, Value(function(w14517, "", 1, {z_87644, K2_87642}, 2))}; call(G.park_3425, undefined, t208521, uint32_t(4)); });
}
return undefined;
}
// col 109731
Value f14557(Value d_87820, Value css12_87807, Value K2_87803, Value L5_87808) { 
return ({ const Value t208907[] = {({ const Value t208908 = K2_87803; ({ const Value t208909[] = {({ const Value t208910 = K2_87803; ({ const Value t208911[] = {d_87820, ({ const Value t208912 = L5_87808; ({ const Value t208913[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t208912, NM(193), SITE(131612), t208913, uint32_t(1)); }); })}; invoke(t208910, NM(372), SITE(131613), t208911, uint32_t(2)); }); }), get(L5_87808, NM(104), SITE(131614)), Value(0.1)}; invoke(t208908, NM(556), SITE(131615), t208909, uint32_t(3)); }); })}; call(css12_87807, undefined, t208907, uint32_t(1)); });
}
// bannerplane 109893
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87915 = c[0]; Value i_87916 = c[1]; Value T6_87917 = c[2]; 
const Value t209156 = K2_87915; needObject(t209156); Value c2_87918 = get(t209156, NM(186), SITE(131761)); Value css12_87919 = get(t209156, NM(555), SITE(131762)); Value L5_87920 = get(t209156, NM(207), SITE(131763)); Value time_87921 = get(t209156, NM(502), SITE(131764)); const Value t209160 = listOf(({ const Value t209157[] = {add(time_87921, Value((num(({ const Value t209158 = T6_87917; ({ const Value t209159[] = {Value(2.0)}; invoke(t209158, NM(61), SITE(131765), t209159, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2972, undefined, t209157, uint32_t(4)); })); Value u_87922 = element(t209160, 0.0); Value off3_87923 = element(t209160, 1.0); Value h4_87924 = element(t209160, 2.0); double fade__87925 = ({ double t209163 = (1.0 - num(({ const Value t209161[] = {get(L5_87920, NM(65), SITE(131766)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t209161, uint32_t(3)); }))); (t209163 * (1.0 - num(({ const Value t209162[] = {get(get(K2_87915, NM(501), SITE(131767)), NM(489), SITE(131768)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t209162, uint32_t(3)); })))); });
if ((fade__87925 < 0.02)) {
return undefined;
}
double dir_87926 = (less(h4_87924, Value(0.0), 0) ? (-1.0) : 1.0); Value z_87927 = add(get(i_87916, NM(493), SITE(131769)), off3_87923); double m3_87928 = ({ Value t209164 = get(K2_87915, NM(116), SITE(131770)); (num(t209164) / num(add(z_87927, get(K2_87915, NM(587), SITE(131771))))); }); Value x_87929 = ({ const Value t209165 = K2_87915; ({ const Value t209166[] = {add(get(i_87916, NM(103), SITE(131772)), u_87922), z_87927}; invoke(t209165, NM(592), SITE(131773), t209166, uint32_t(2)); }); }); double y_87930 = ({ double t209172 = ({ Value t209171 = ({ const Value t209167 = K2_87915; ({ const Value t209168[] = {add(({ const Value t209169 = get(K2_87915, NM(500), SITE(131774)); ({ const Value t209170[] = {get(i_87916, NM(103), SITE(131775))}; invoke(t209169, NM(42), SITE(131776), t209170, uint32_t(1)); }); }), Value(13.0)), z_87927}; invoke(t209167, NM(593), SITE(131777), t209168, uint32_t(2)); }); }); (num(t209171) - Jmin(30.0, ((0.035 * num(get(i_87916, NM(493), SITE(131778)))) * m3_87928))); }); (t209172 + (1.2 * std::sin((num(time_87921) * 0.8)))); }); Value P15_87931 = ({ const Value t209173[] = {K2_87915, Value(0.0), Value(0.0), Value((m3_87928 * 1.7)), get(T6_87917, NM(49), SITE(131779)), Value(dir_87926)}; call(G.pen5_3174, undefined, t209173, uint32_t(6)); }); Value t_87932 = ({ Value t209174 = listed({TX(13343), TX(13344), TX(13345), TX(13346), TX(13347)}); element(t209174, Jmod(num(get(i_87916, NM(492), SITE(131780))), 5.0)); });
if ((less(x_87929, Value((num(get(get(K2_87915, NM(476), SITE(131781)), NM(7), SITE(131782))) - (60.0 * m3_87928))), 0) || less(x_87929, add(get(K2_87915, NM(595), SITE(131783)), Value((60.0 * m3_87928))), 1))) {
return undefined;
}
(void)({ const Value t209175 = c2_87918; invoke(t209175, NM(35), SITE(131784), nullptr, uint32_t(0)); });
(void)({ const Value t209176 = c2_87918; ({ const Value t209177[] = {x_87929, Value(y_87930)}; invoke(t209176, NM(187), SITE(131785), t209177, uint32_t(2)); }); });
(void)({ const Value t209178 = c2_87918; ({ const Value t209179[] = {Value(Jmax(0.12, std::fabs(num(h4_87924)))), Value(1.0)}; invoke(t209178, NM(188), SITE(131786), t209179, uint32_t(2)); }); });
(void)({ const double t209180 = fade__87925; set(c2_87918, NM(30), Value(t209180), SITE(131787)); t209180; });
(void)({ const double t209181 = 0.9; set(c2_87918, NM(290), Value(t209181), SITE(131788)); t209181; });
(void)({ const Value t209182 = P15_87931; ({ const Value t209183[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t209184 = T6_87917; ({ const Value t209185[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t209184, NM(559), SITE(131789), t209185, uint32_t(1)); }); })}; invoke(t209182, NM(747), SITE(131790), t209183, uint32_t(2)); }); });
(void)({ const Value t209186 = P15_87931; ({ const Value t209187[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t209188 = T6_87917; ({ const Value t209189[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t209188, NM(559), SITE(131791), t209189, uint32_t(1)); }); })}; invoke(t209186, NM(562), SITE(131792), t209187, uint32_t(2)); }); });
(void)({ const Value t209190 = P15_87931; ({ const Value t209191[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t209192[] = {get(K2_87915, NM(49), SITE(131793)), Value(0.7)}; call(css12_87919, undefined, t209192, uint32_t(2)); })}; invoke(t209190, NM(210), SITE(131794), t209191, uint32_t(2)); }); });
double w_87933 = (num(lengthOf(t_87932, SITE(131795))) * 1.25); double a2_87934 = ((-8.0) - w_87933);
(void)({ const Value t209193 = P15_87931; ({ const Value t209194[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t209195[] = {get(K2_87915, NM(49), SITE(131796)), Value(0.5)}; call(css12_87919, undefined, t209195, uint32_t(2)); }), Value(0.7)}; invoke(t209193, NM(210), SITE(131797), t209194, uint32_t(3)); }); });
Value top3_87936 = Value(array()); Value bot_87937 = Value(array());
{ double e_87940 = 0.0;
for (; (e_87940 <= 12.0); (e_87940 = (e_87940 + 1.0))) {
{
double q2_87941 = (a2_87934 + ((w_87933 * e_87940) / 12.0));
(void)({ const Value t209197 = top3_87936; ({ const Value t209198[] = {listed({Value(q2_87941), Value((1.1 + f14567(q2_87941, time_87921)))})}; invoke(t209197, NM(2), SITE(131798), t209198, uint32_t(1)); }); });
(void)({ const Value t209199 = bot_87937; ({ const Value t209200[] = {listed({Value(q2_87941), Value(((-1.1) + f14567(q2_87941, time_87921)))})}; invoke(t209199, NM(2), SITE(131799), t209200, uint32_t(1)); }); });
}
} }
(void)({ const Value t209201 = P15_87931; ({ const Value t209202[] = {({ Arr* t209203 = array(2); spread(t209203, top3_87936); spread(t209203, ({ const Value t209204 = bot_87937; invoke(t209204, NM(59), SITE(131800), nullptr, uint32_t(0)); })); Value{t209203}; }), ({ const Value t209205[] = {({ const Value t209206 = K2_87915; ({ const Value t209207[] = {({ const Value t209208 = L5_87920; ({ const Value t209209[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t209208, NM(193), SITE(131801), t209209, uint32_t(1)); }); }), get(L5_87920, NM(579), SITE(131802)), Value(0.15)}; invoke(t209206, NM(556), SITE(131803), t209207, uint32_t(3)); }); }), Value(0.92)}; call(css12_87919, undefined, t209205, uint32_t(2)); })}; invoke(t209201, NM(562), SITE(131804), t209202, uint32_t(2)); }); });
Value n3_87938 = lengthOf(t_87932, SITE(131805));
{ double e_87942 = 0.0;
for (; less(Value(e_87942), n3_87938, 0); (e_87942 = (e_87942 + 1.0))) {
{
double q2_87943 = ((dir_87926 > 0.0) ? (a2_87934 + (((e_87942 + 0.5) * w_87933) / num(n3_87938))) : ((a2_87934 + w_87933) - (((e_87942 + 0.5) * w_87933) / num(n3_87938))));
(void)({ const Value t209211 = P15_87931; ({ const Value t209212[] = {element(t_87932, e_87942), Value(q2_87943), Value(((-0.62) + f14567(q2_87943, time_87921))), Value(1.55), ({ const Value t209213[] = {({ const Value t209214 = K2_87915; ({ const Value t209215[] = {({ const Value t209216 = L5_87920; ({ const Value t209217[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t209216, NM(193), SITE(131806), t209217, uint32_t(1)); }); }), get(L5_87920, NM(579), SITE(131807)), Value(0.15)}; invoke(t209214, NM(556), SITE(131808), t209215, uint32_t(3)); }); })}; call(css12_87919, undefined, t209213, uint32_t(1)); })}; invoke(t209211, NM(39), SITE(131809), t209212, uint32_t(5)); }); });
}
} }
(void)({ const Value t209218 = c2_87918; invoke(t209218, NM(40), SITE(131810), nullptr, uint32_t(0)); });
return undefined;
}
// citrustower 110292
Value w14600(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88201 = c[0]; Value i_88202 = c[1]; Value T6_88203 = c[2]; 
Value P15_88204 = ({ const Value t210202[] = {K2_88201, i_88202, T6_88203}; call(G.begin_3421, undefined, t210202, uint32_t(3)); }); Value q2_88205 = ({ const Value t210203 = T6_88203; ({ const Value t210204[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t210203, NM(559), SITE(132383), t210204, uint32_t(1)); }); });
(void)({ const Value t210205 = P15_88204; ({ const Value t210206[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t210207 = T6_88203; ({ const Value t210208[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t210207, NM(559), SITE(132384), t210208, uint32_t(1)); }); })}; invoke(t210205, NM(476), SITE(132385), t210206, uint32_t(5)); }); });
(void)({ const Value t210209 = P15_88204; ({ const Value t210210[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_88205}; invoke(t210209, NM(476), SITE(132386), t210210, uint32_t(5)); }); });
(void)({ const Value t210211 = P15_88204; ({ const Value t210212[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t210213 = T6_88203; ({ const Value t210214[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t210213, NM(559), SITE(132387), t210214, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_88204, NM(302), SITE(132388))))))}; invoke(t210211, NM(210), SITE(132389), t210212, uint32_t(3)); }); });
(void)({ const Value t210215 = P15_88204; ({ const Value t210216[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t210217 = T6_88203; ({ const Value t210218[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t210217, NM(559), SITE(132390), t210218, uint32_t(1)); }); })}; invoke(t210215, NM(476), SITE(132391), t210216, uint32_t(5)); }); });
(void)({ const Value t210219 = P15_88204; ({ const Value t210220[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_88205}; invoke(t210219, NM(476), SITE(132392), t210220, uint32_t(5)); }); });
(void)({ const Value t210221 = P15_88204; ({ const Value t210222[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t210221, NM(210), SITE(132393), t210222, uint32_t(1)); }); });
(void)({ const Value t210223[] = {K2_88201, P15_88204, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K2_88201, NM(502), SITE(132394))) * 2.0)))))}; call(G.lampRow_3234, undefined, t210223, uint32_t(5)); });
(void)({ const Value t210224[] = {K2_88201, P15_88204, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM18_3411}; call(G.lampRow_3234, undefined, t210224, uint32_t(4)); });
return undefined;
}
// pinkbird 110828
Value w14648(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88596 = c[0]; Value q2_88597 = c[1]; Value T6_88598 = c[2]; 
Value P15_88599 = ({ const Value t211350[] = {K2_88596, T6_88598}; call(G.small6_3422, undefined, t211350, uint32_t(2)); });
for (Walk t211351(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t211351.next();) { const Value t211352 = listOf(t211351.now()); Value a2_88600 = element(t211352, 0.0); Value d_88601 = element(t211352, 1.0);
{
(void)({ const Value t211353 = P15_88599; ({ const Value t211354[] = {listed({listed({listed({a2_88600, Value(0.0)}), listed({a2_88600, Value(0.55)})}), listed({listed({add(a2_88600, Value((0.08 * num(d_88601)))), Value(0.0)}), listed({add(a2_88600, Value((0.08 * num(d_88601)))), Value(0.55)})})}), get(T6_88598, NM(190), SITE(133096)), Value(0.9)}; invoke(t211353, NM(210), SITE(133097), t211354, uint32_t(3)); }); });
(void)({ const Value t211355 = P15_88599; ({ const Value t211356[] = {listed({listed({Value((num(a2_88600) - (0.36 * num(d_88601)))), Value(0.72)}), listed({Value((num(a2_88600) - (0.1 * num(d_88601)))), Value(0.45), add(a2_88600, Value((0.2 * num(d_88601)))), Value(0.58)}), listed({add(a2_88600, Value((0.32 * num(d_88601)))), Value(0.8), add(a2_88600, Value((0.16 * num(d_88601)))), Value(0.98)}), listed({add(a2_88600, Value((0.06 * num(d_88601)))), Value(1.14), add(a2_88600, Value((0.24 * num(d_88601)))), Value(1.16)}), listed({add(a2_88600, Value((0.4 * num(d_88601)))), Value(1.12), add(a2_88600, Value((0.36 * num(d_88601)))), Value(0.98)}), listed({add(a2_88600, Value((0.3 * num(d_88601)))), Value(1.28), add(a2_88600, Value((0.12 * num(d_88601)))), Value(1.24)}), listed({Value((num(a2_88600) - (0.04 * num(d_88601)))), Value(1.12), add(a2_88600, Value((0.1 * num(d_88601)))), Value(0.9)}), listed({a2_88600, Value(0.84), Value((num(a2_88600) - (0.36 * num(d_88601)))), Value(0.72)})}), ({ const Value t211357 = T6_88598; ({ const Value t211358[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t211357, NM(204), SITE(133098), t211358, uint32_t(1)); }); })}; invoke(t211355, NM(747), SITE(133099), t211356, uint32_t(2)); }); });
}
}
return undefined;
}
// S_3 111140
Value f14686(Value l_88857, double k_88854) { 
return ({ const Value t212138 = l_88857; ({ const Value t212139[] = {Value(function(w14687, "", 1, {Value(k_88854)}, 2))}; invoke(t212138, NM(16), SITE(133636), t212139, uint32_t(1)); }); });
}
// grid 111581
Value w14715(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88956 = c[0]; Value P15_88957 = c[1]; Value a2_88958 = c[2]; Value y_88959 = c[3]; Value w_88960 = c[4]; Value h4_88961 = c[5]; Value n3_88962 = c[6]; Value fl_88963 = c[7]; Value col_88964 = c[8]; Value s2_88965 = c[9]; Value t212441 = c[10]; if (t212441.undef()) t212441 = Value(0.68); Value u_88966 = t212441; Value t212442 = c[11]; if (t212442.undef()) t212442 = Value(0.56); Value v_88967 = t212442; 
Value g_88968 = Value(object()); const Value t212443 = K2_88956; needObject(t212443); Value L5_88969 = get(t212443, NM(207), SITE(133862)); Value c2_88970 = get(t212443, NM(186), SITE(133863));
{ double e_88971 = 0.0;
for (; less(Value(e_88971), fl_88963, 0); (e_88971 = (e_88971 + 1.0))) {
{ double k_88972 = 0.0;
for (; less(Value(k_88972), n3_88962, 0); (k_88972 = (k_88972 + 1.0))) {
(void)({ const Value t212450 = ({ const Value t212447 = g_88968; const Value t212448 = Value(std::floor((num(({ const Value t212449[] = {s2_88965, Value(e_88971), Value(k_88972)}; call(G.hash_268, undefined, t212449, uint32_t(3)); })) * 6.0))); Value t212446 = element(t212447, t212448); if (!truthy(t212446)) { t212446 = Value(array()); put(t212447, t212448, t212446); } t212446; }); ({ const Value t212451[] = {listed({add(a2_88958, Value(((({ double t212452 = k_88972; (t212452 + ((1.0 - num(u_88966)) / 2.0)); }) * num(w_88960)) / num(n3_88962)))), add(y_88959, Value((((e_88971 + 0.24) * num(h4_88961)) / num(fl_88963))))})}; invoke(t212450, NM(2), SITE(133864), t212451, uint32_t(1)); }); });
} }
} }
for (Keys t212453(g_88968); t212453.next();) { Value key7_88973 = t212453.now();
{
(void)({ const Value t212454 = c2_88970; invoke(t212454, NM(119), SITE(133865), nullptr, uint32_t(0)); });
for (Walk t212455(element(g_88968, key7_88973)); t212455.next();) { const Value t212456 = listOf(t212455.now()); Value x_88974 = element(t212456, 0.0); Value b_88975 = element(t212456, 1.0);
(void)({ const Value t212457 = c2_88970; ({ const Value t212458[] = {({ const Value t212459 = P15_88957; ({ const Value t212460[] = {x_88974}; invoke(t212459, NM(477), SITE(133866), t212460, uint32_t(1)); }); }), ({ const Value t212461 = P15_88957; ({ const Value t212462[] = {add(b_88975, Value(((num(h4_88961) / num(fl_88963)) * num(v_88967))))}; invoke(t212461, NM(560), SITE(133867), t212462, uint32_t(1)); }); }), Value(({ double t212463 = ((num(w_88960) / num(n3_88962)) * num(u_88966)); (t212463 * num(get(P15_88957, NM(302), SITE(133868)))); })), Value(({ double t212464 = ((num(h4_88961) / num(fl_88963)) * num(v_88967)); (t212464 * num(get(P15_88957, NM(302), SITE(133869)))); }))}; invoke(t212457, NM(120), SITE(133870), t212458, uint32_t(4)); }); });
}
(void)({ const Value t212475 = ({ const Value t212465 = K2_88956; ({ const Value t212466[] = {({ const Value t212467 = K2_88956; ({ const Value t212468[] = {({ const Value t212469 = K2_88956; ({ const Value t212470[] = {({ const Value t212471 = L5_88969; ({ const Value t212472[] = {col_88964}; invoke(t212471, NM(193), SITE(133871), t212472, uint32_t(1)); }); }), get(L5_88969, NM(579), SITE(133872)), Value((0.16 + (0.05 * num(key7_88973))))}; invoke(t212469, NM(556), SITE(133873), t212470, uint32_t(3)); }); }), ((Jmod(num(key7_88973), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM19_3477), Value((0.9 * num(({ const Value t212473 = L5_88969; ({ const Value t212474[] = {Value(((num(key7_88973) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_88973))))}; invoke(t212473, NM(154), SITE(133874), t212474, uint32_t(2)); }); }))))}; invoke(t212467, NM(556), SITE(133875), t212468, uint32_t(3)); }); })}; invoke(t212465, NM(555), SITE(133876), t212466, uint32_t(1)); }); }); set(c2_88970, NM(27), t212475, SITE(133877)); t212475; });
(void)({ const Value t212476 = c2_88970; invoke(t212476, NM(204), SITE(133878), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// ends2 111597
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value land2_88987 = c[0]; Value X_88988 = c[1]; Value end2_88989 = c[2]; Value more8_88990 = c[3]; 
for (Walk t212487(get(land2_88987, NM(530), SITE(133881))); t212487.next();) { Value i_88991 = t212487.now();
{
double d_88992 = std::fabs((num(X_88988) - num(get(i_88991, NM(103), SITE(133882)))));
if ((less(get(i_88991, NM(493), SITE(133883)), Value(95.0), 0) && (d_88992 < 110.0))) {
(void)(end2_88989 = ({ const Value t212488[] = {end2_88989, (truthy(({ Value t212492 = G.DOCKS_3496; element(t212492, get(i_88991, NM(478), SITE(133886))); })) ? Value(({ Value t212490 = end2_88989; Jmin(num(t212490), num(({ Value t212489 = G.DOCKS_3496; element(t212489, get(i_88991, NM(478), SITE(133884))); }))); })) : (truthy(more8_88990) ? Value(({ Value t212491 = end2_88989; Jmax(num(t212491), num(add(get(i_88991, NM(493), SITE(133885)), more8_88990))); })) : end2_88989)), Value((1.0 - num(({ const Value t212493[] = {Value(d_88992), Value(46.0), Value(110.0)}; call(G.ease_267, undefined, t212493, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t212488, uint32_t(3)); }));
}
}
}
return end2_88989;
}
// function 112874
Value w14796(const Call& c) { (void)c;   const double H7_89551 = num(c.fn->held_()[0]);  Value __89558 = c[0]; Value e_89559 = c[1]; 
return listed({listed({Value((-num(f14793(((num(e_89559) * 5.0) + 5.0), H7_89551)))), Value(((num(e_89559) * 5.0) + 5.0))}), listed({f14793(((num(e_89559) * 5.0) + 5.0), H7_89551), Value(((num(e_89559) * 5.0) + 5.0))})});
}
// function 113600
Value w14876(const Call& c) { (void)c;   const double n3_90089 = num(c.fn->held_()[0]); const Value K2_90085 = c.fn->held_()[1]; const Value q2_90086 = c.fn->held_()[2]; const double dir_90088 = num(c.fn->held_()[3]); const Value u_90090 = c.fn->held_()[4]; const Value T6_90087 = c.fn->held_()[5];   
{ double e_90092 = 0.0;
for (; (e_90092 < n3_90089); (e_90092 = (e_90092 + 1.0))) {
(void)({ Value t215912 = ({ Value t215908 = get(q2_90086, NM(103), SITE(135680)); add(t215908, Value((dir_90088 * (num(u_90090) - (e_90092 * 3.6))))); }); Value t215913 = ({ Value t215909 = get(q2_90086, NM(493), SITE(135681)); add(t215909, Value((double(i32(e_90092) & i32(1.0)) * 1.2))); }); Value t215914 = ({ Value t215910 = get(q2_90086, NM(495), SITE(135682)); add(t215910, Value(e_90092)); }); f3358(K2_90085, t215912, t215913, t215914, dir_90088, ({ double t215911 = (num(u_90090) * 1.3); (t215911 + e_90092); }), T6_90087, false); });
} }
return undefined;
}
// function 113843
Value w14897(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90190 = c.fn->held_()[0];  Value i_90192 = c[0]; Value X_90193 = c[1]; Value m3_90194 = c[2]; 
double b_90195 = std::floor(({ Value t216137 = add(X_90193, Value(18.0)); (num(t216137) / G.BLOCK_3539); })); Value kind3_90196 = ({ const Value t216138[] = {get(get(K2_90190, NM(500), SITE(135815)), NM(492), SITE(135816)), Value(b_90195)}; call(G.kindOf6_3541, undefined, t216138, uint32_t(2)); });
if (((((!truthy(({ const Value t216139[] = {K2_90190, add(X_90193, Value(18.0))}; call(G.isCity_3543, undefined, t216139, uint32_t(2)); })) || !truthy(({ const Value t216140[] = {K2_90190, add(X_90193, Value(18.0)), Value(130.0)}; call(G.inTown_3542, undefined, t216140, uint32_t(3)); }))) || equal(kind3_90196, TX(13492))) || ({ Value t216141 = f14898(1.0, K2_90190, i_90192); less(t216141, Value((equal(kind3_90196, TX(32)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t216142[] = {K2_90190, add(X_90193, Value(18.0)), Value(10.0)}; call(G.free_3545, undefined, t216142, uint32_t(3)); })))) {
return undefined;
}
double w_90198 = (17.0 + (10.0 * num(f14898(2.0, K2_90190, i_90192))));
(void)({ const double t216143 = 0.9; set(get(K2_90190, NM(186), SITE(135817)), NM(290), Value(t216143), SITE(135818)); t216143; });
(void)({ Value t216156 = ({ const Value t216144[] = {K2_90190, ({ const Value t216145 = K2_90190; ({ const Value t216146[] = {add(X_90193, Value((4.0 * num(f14898(3.0, K2_90190, i_90192))))), Value(88.0)}; invoke(t216145, NM(592), SITE(135819), t216146, uint32_t(2)); }); }), add(({ const Value t216147 = K2_90190; ({ const Value t216148[] = {({ const Value t216149 = get(K2_90190, NM(104), SITE(135820)); ({ const Value t216150[] = {add(X_90193, Value(18.0)), Value(88.0)}; invoke(t216149, NM(81), SITE(135821), t216150, uint32_t(2)); }); }), Value(88.0)}; invoke(t216147, NM(593), SITE(135822), t216148, uint32_t(2)); }); }), Value(1.0)), m3_90194, ({ const Value t216151 = K2_90190; ({ const Value t216152[] = {({ const Value t216153 = K2_90190; ({ const Value t216154[] = {get(K2_90190, NM(49), SITE(135823)), get(get(K2_90190, NM(207), SITE(135824)), NM(579), SITE(135825)), Value(0.12)}; invoke(t216153, NM(556), SITE(135826), t216154, uint32_t(3)); }); }), Value(0.6)}; invoke(t216151, NM(555), SITE(135827), t216152, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t216144, uint32_t(5)); }); double t216157 = double(i32(num(i_90192)) & i32(4095.0)); f3360(K2_90190, t216156, t216157, w_90198, (8.0 + double(i32(({ double t216155 = Jpow(num(f14898(4.0, K2_90190, i_90192)), 1.3); (t216155 * (equal(kind3_90196, TX(32)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// species 114842
Value w14976(const Call& c) { (void)c;     Value r4_90368 = c[0]; 
return (less(r4_90368, Value(0.4), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : (less(r4_90368, Value(0.64), 0) ? listed({TX(13515), Value(8.0), Value(15.0)}) : (less(r4_90368, Value(0.84), 0) ? listed({TX(13514), Value(3.0), Value(5.0)}) : listed({TX(13512), Value(1.0), Value(2.0)}))));
}
// massifAt 115376
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value w_90546 = c[0]; Value X_90547 = c[1]; 
double q2_90548 = 0.0;
for (Walk t216730(listed({X_90547, Value((num(X_90547) - 1500.0)), add(X_90547, Value(1500.0))})); t216730.next();) { Value s2_90549 = t216730.now();
{
Value t_90550 = get(({ const Value t216731[] = {w_90546, s2_90549}; call(G.chapter_3605, undefined, t216731, uint32_t(2)); }), NM(176), SITE(136253));
if (truthy(t_90550)) {
(void)(q2_90548 = ({ double t216735 = q2_90548; Jmax(t216735, ({ Value t216734 = ({ const Value t216732[] = {X_90547, Value((num(get(t_90550, NM(103), SITE(136254))) - 1500.0)), add(get(t_90550, NM(103), SITE(136255)), Value(60.0))}; call(G.ease_267, undefined, t216732, uint32_t(3)); }); (num(t216734) * num(({ const Value t216733[] = {Value((num(add(get(t_90550, NM(101), SITE(136256)), Value(1500.0))) - num(X_90547))), Value(0.0), Value(1560.0)}; call(G.ease_267, undefined, t216733, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_90548);
}
// r4 115748
Value f15069(double q2_90771, Value sd_90764, Box* i_90766) { Globals& G = *now_; 
return ({ const Value t217138[] = {sd_90764, Value((9.0 + q2_90771)), i_90766->v}; call(G.hash_268, undefined, t217138, uint32_t(3)); });
}
// crates 116242
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91088 = c[0]; Value w_91089 = c[1]; Value h4_91090 = c[2]; Value sd_91091 = c[3]; 
{ double i_91092 = 0.0;
for (; (i_91092 < 5.0); (i_91092 = (i_91092 + 1.0))) {
{
double x_91093 = ({ double t217863 = ((-1.4) + (Jmod(i_91092, 3.0) * 0.95)); (t217863 + ((i_91092 > 2.0) ? 0.45 : 0.0)); }); double y_91094 = ((i_91092 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t217864 = B14_91088; ({ const Value t217865[] = {Value(x_91093), Value(y_91094), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t217864, NM(476), SITE(136742), t217865, uint32_t(5)); }); });
{ double k_91095 = 0.0;
for (; (k_91095 < 4.0); (k_91095 = (k_91095 + 1.0))) {
(void)({ const Value t217867 = B14_91088; ({ const Value t217868[] = {Value(((x_91093 + 0.14) + (k_91095 * 0.2))), Value((y_91094 + 0.52)), Value(0.12), ({ const Value t217869[] = {B14_91088, ({ Value t217870 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t217870, double(i32(num(add(Value(i_91092), sd_91091))) & i32(3.0))); }), Value(0.8)}; call(G.dim3_3650, undefined, t217869, uint32_t(3)); })}; invoke(t217867, NM(349), SITE(136743), t217868, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// gauge 118926
Value w15272(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91547 = c[0]; 
(void)({ const Value t218789[] = {B14_91547, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218789, uint32_t(3)); });
(void)({ const Value t218790 = B14_91547; ({ const Value t218791[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t218790, NM(349), SITE(137400), t218791, uint32_t(5)); }); });
(void)({ const Value t218792 = B14_91547; ({ const Value t218793[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t218792, NM(349), SITE(137401), t218793, uint32_t(4)); }); });
Value c2_91548 = get(B14_91547, NM(186), SITE(137402));
{ double i_91549 = 0.0;
for (; (i_91549 <= 40.0); (i_91549 = (i_91549 + 1.0))) {
{
double a2_91550 = (M_PI * (1.25 - ((1.5 * i_91549) / 40.0))); double r4_91551 = (truthy(Jmod(i_91549, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t218795 = B14_91547; ({ const Value t218796[] = {listed({listed({Value(((-1.6) + (std::cos(a2_91550) * r4_91551))), Value((3.2 + (std::sin(a2_91550) * r4_91551)))}), listed({Value(((-1.6) + (std::cos(a2_91550) * 1.36))), Value((3.2 + (std::sin(a2_91550) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_91549, 5.0)) ? 0.03 : 0.06))}; invoke(t218795, NM(49), SITE(137403), t218796, uint32_t(3)); }); });
}
} }
(void)({ const Value t218797 = c2_91548; invoke(t218797, NM(119), SITE(137404), nullptr, uint32_t(0)); });
(void)({ const Value t218798 = c2_91548; ({ const Value t218799[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t218798, NM(275), SITE(137405), t218799, uint32_t(5)); }); });
(void)({ const Value t218802 = ({ const Value t218800 = B14_91547; ({ const Value t218801[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t218800, NM(806), SITE(137406), t218801, uint32_t(1)); }); }); set(c2_91548, NM(289), t218802, SITE(137407)); t218802; });
(void)({ const double t218803 = 0.12; set(c2_91548, NM(290), Value(t218803), SITE(137408)); t218803; });
(void)({ const Value t218804 = c2_91548; invoke(t218804, NM(291), SITE(137409), nullptr, uint32_t(0)); });
(void)({ const Value t218805 = B14_91547; ({ const Value t218806[] = {TX(13623), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t218805, NM(39), SITE(137410), t218806, uint32_t(5)); }); });
for (Walk t218807(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(13624)}), listed({Value(20.0), TX(13625)}), listed({Value(30.0), TX(13626)}), listed({Value(40.0), TX(13627)})})); t218807.next();) { const Value t218808 = listOf(t218807.now()); Value i_91552 = element(t218808, 0.0); Value t_91553 = element(t218808, 1.0);
{
double a2_91554 = (M_PI * (1.25 - ((1.5 * num(i_91552)) / 40.0)));
(void)({ const Value t218809 = B14_91547; ({ const Value t218810[] = {t_91553, Value(((-1.6) + (std::cos(a2_91554) * 0.9))), Value((3.12 + (std::sin(a2_91554) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t218809, NM(39), SITE(137411), t218810, uint32_t(6)); }); });
}
}
(void)({ const Value t218811 = B14_91547; ({ const Value t218812[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t218811, NM(49), SITE(137412), t218812, uint32_t(3)); }); });
(void)({ const Value t218813 = B14_91547; ({ const Value t218814[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t218813, NM(476), SITE(137413), t218814, uint32_t(6)); }); });
for (Walk t218815(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t218815.next();) { const Value t218816 = listOf(t218815.now()); Value x_91555 = element(t218816, 0.0); Value y_91556 = element(t218816, 1.0);
(void)({ const Value t218817 = B14_91547; ({ const Value t218818[] = {x_91555, y_91556, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t218817, NM(349), SITE(137414), t218818, uint32_t(5)); }); });
}
{ double e_91557 = 0.0;
for (; (e_91557 < 5.0); (e_91557 = (e_91557 + 1.0))) {
(void)({ const Value t218820 = B14_91547; ({ const Value t218821[] = {Value((1.95 + (e_91557 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t218822 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t218822, Jmod(e_91557, 3.0)); })}; invoke(t218820, NM(476), SITE(137415), t218821, uint32_t(5)); }); });
} }
(void)({ const Value t218823 = B14_91547; ({ const Value t218824[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t218823, NM(476), SITE(137416), t218824, uint32_t(5)); }); });
(void)({ const Value t218825[] = {B14_91547, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe2_3766, undefined, t218825, uint32_t(4)); });
(void)({ const Value t218826[] = {B14_91547, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218826, uint32_t(2)); });
return undefined;
}
// open 120193
Value w15350(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92027 = c[0]; Value i_92028 = c[1]; Value B14_92029 = c[2]; Value T6_92030 = c[3]; Value P15_92031 = c[4]; Value mat5_92032 = c[5]; Value F6_92033 = c[6]; 
const Value t220265 = K2_92027; needObject(t220265); Value c2_92034 = get(t220265, NM(186), SITE(138207)); Value L5_92035 = get(t220265, NM(207), SITE(138208)); Value H7_92036 = Value(function(w15351, "H7", 1, {}, 2));
for (Walk t220266(listed({Value((-9.0)), Value(9.0)})); t220266.next();) { Value a2_92038 = t220266.now();
{
(void)({ const Value t220267 = P15_92031; ({ const Value t220268[] = {Value((num(a2_92038) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_92038)) / 14.0))), ({ const Value t220269[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_92032, undefined, t220269, uint32_t(1)); })}; invoke(t220267, NM(476), SITE(138209), t220268, uint32_t(5)); }); });
(void)({ const Value t220270 = P15_92031; ({ const Value t220271[] = {listed({listed({listed({a2_92038, Value(3.7)}), listed({Value((num(a2_92038) - 3.0)), Value(f15351(Value(((num(a2_92038) - 3.0) / 14.0))))})}), listed({listed({a2_92038, Value(3.7)}), listed({add(a2_92038, Value(3.0)), Value(f15351(Value((num(add(a2_92038, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t220270, NM(210), SITE(138210), t220271, uint32_t(3)); }); });
}
}
(void)({ const Value t220272 = c2_92034; invoke(t220272, NM(119), SITE(138211), nullptr, uint32_t(0)); });
(void)({ const Value t220273 = c2_92034; ({ const Value t220274[] = {({ const Value t220275 = B14_92029; ({ const Value t220276[] = {Value((-14.0))}; invoke(t220275, NM(477), SITE(138212), t220276, uint32_t(1)); }); }), ({ const Value t220277 = B14_92029; ({ const Value t220278[] = {Value(f15351(Value((-1.0))))}; invoke(t220277, NM(560), SITE(138213), t220278, uint32_t(1)); }); })}; invoke(t220273, NM(326), SITE(138214), t220274, uint32_t(2)); }); });
(void)({ const Value t220279 = c2_92034; ({ const Value t220280[] = {({ const Value t220281 = B14_92029; ({ const Value t220282[] = {Value(14.0)}; invoke(t220281, NM(477), SITE(138215), t220282, uint32_t(1)); }); }), ({ const Value t220283 = B14_92029; ({ const Value t220284[] = {Value(f15351(Value(1.0)))}; invoke(t220283, NM(560), SITE(138216), t220284, uint32_t(1)); }); })}; invoke(t220279, NM(276), SITE(138217), t220280, uint32_t(2)); }); });
(void)({ const Value t220285 = c2_92034; ({ const Value t220286[] = {({ const Value t220287 = F6_92033; ({ const Value t220288[] = {Value(14.0)}; invoke(t220287, NM(477), SITE(138218), t220288, uint32_t(1)); }); }), ({ const Value t220289 = F6_92033; ({ const Value t220290[] = {Value(f15351(Value(1.0)))}; invoke(t220289, NM(560), SITE(138219), t220290, uint32_t(1)); }); })}; invoke(t220285, NM(276), SITE(138220), t220286, uint32_t(2)); }); });
(void)({ const Value t220291 = c2_92034; ({ const Value t220292[] = {({ const Value t220293 = F6_92033; ({ const Value t220294[] = {Value((-14.0))}; invoke(t220293, NM(477), SITE(138221), t220294, uint32_t(1)); }); }), ({ const Value t220295 = F6_92033; ({ const Value t220296[] = {Value(f15351(Value((-1.0))))}; invoke(t220295, NM(560), SITE(138222), t220296, uint32_t(1)); }); })}; invoke(t220291, NM(276), SITE(138223), t220292, uint32_t(2)); }); });
(void)({ const Value t220297 = c2_92034; invoke(t220297, NM(277), SITE(138224), nullptr, uint32_t(0)); });
(void)({ const Value t220304 = ({ const Value t220298 = K2_92027; ({ const Value t220299[] = {({ const Value t220300 = K2_92027; ({ const Value t220301[] = {({ const Value t220302 = T6_92030; ({ const Value t220303[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t220302, NM(876), SITE(138225), t220303, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L5_92035, NM(65), SITE(138226)))))}; invoke(t220300, NM(556), SITE(138227), t220301, uint32_t(3)); }); })}; invoke(t220298, NM(555), SITE(138228), t220299, uint32_t(1)); }); }); set(c2_92034, NM(27), t220304, SITE(138229)); t220304; });
(void)({ const Value t220305 = c2_92034; invoke(t220305, NM(204), SITE(138230), nullptr, uint32_t(0)); });
(void)({ const Value t220306 = P15_92031; ({ const Value t220307[] = {listed({listed({Value((-14.4)), Value((f15351(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f15351(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f15351(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f15351(Value((-1.0))) + 0.62))})}), ({ const Value t220308[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_92032, undefined, t220308, uint32_t(1)); })}; invoke(t220306, NM(562), SITE(138231), t220307, uint32_t(2)); }); });
(void)({ const Value t220309 = P15_92031; ({ const Value t220310[] = {listed({listed({Value((-14.4)), Value((f15351(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f15351(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f15351(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f15351(Value((-1.0))) + 0.38))})}), ({ const Value t220311[] = {get(T6_92030, NM(1079), SITE(138232))}; call(mat5_92032, undefined, t220311, uint32_t(1)); })}; invoke(t220309, NM(562), SITE(138233), t220310, uint32_t(2)); }); });
{ double e_92039 = (-7.0);
for (; (e_92039 < 7.0); (e_92039 = (e_92039 + 1.0))) {
(void)({ const Value t220313 = P15_92031; ({ const Value t220314[] = {listed({listed({Value(((e_92039 * 2.0) + 0.1)), Value((f15351(Value((e_92039 / 7.0))) + 0.66))}), listed({Value(((e_92039 * 2.0) + 1.9)), Value((f15351(Value(((e_92039 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_92039 * 2.0) + 2.2)), Value((f15351(Value(((e_92039 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_92039 * 2.0) + 0.4)), Value((f15351(Value((e_92039 / 7.0))) + 1.15))})}), ({ const Value t220315[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_92032, undefined, t220315, uint32_t(1)); })}; invoke(t220313, NM(562), SITE(138234), t220314, uint32_t(2)); }); });
} }
(void)({ const Value t220316[] = {K2_92027, B14_92029, H7_92036, Value(14.0)}; call(G.lampsUnder_3812, undefined, t220316, uint32_t(4)); });
return undefined;
}
// glass 120236
Value w15354(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92056 = c[0]; Value i_92057 = c[1]; Value B14_92058 = c[2]; Value T6_92059 = c[3]; Value P15_92060 = c[4]; Value mat5_92061 = c[5]; Value F6_92062 = c[6]; 
const Value t220366 = K2_92056; needObject(t220366); Value c2_92063 = get(t220366, NM(186), SITE(138266)); Value L5_92064 = get(t220366, NM(207), SITE(138267)); Value H7_92065 = Value(function(w15355, "H7", 1, {}, 2)); double n3_92066 = 14.0;
for (Walk t220367(listed({Value((-11.9)), Value(11.9)})); t220367.next();) { Value a2_92070 = t220367.now();
{
double y_92071 = (f15355(Value((num(a2_92070) / 14.0))) - 0.1);
(void)({ const Value t220368 = P15_92060; ({ const Value t220369[] = {listed({listed({Value((num(a2_92070) - 0.2)), Value(0.0)}), listed({Value((num(a2_92070) - 0.16)), Value((y_92071 - 1.6))}), listed({Value((num(a2_92070) - 0.3)), Value((y_92071 - 0.5)), Value((num(a2_92070) - 1.9)), Value(y_92071)}), listed({add(a2_92070, Value(1.9)), Value(y_92071)}), listed({add(a2_92070, Value(0.3)), Value((y_92071 - 0.5)), add(a2_92070, Value(0.16)), Value((y_92071 - 1.6))}), listed({add(a2_92070, Value(0.2)), Value(0.0)})}), ({ const Value t220370[] = {listed({Value(186.0), Value(144.0), Value(96.0)})}; call(mat5_92061, undefined, t220370, uint32_t(1)); })}; invoke(t220368, NM(747), SITE(138268), t220369, uint32_t(2)); }); });
}
}
(void)({ const Value t220371 = c2_92063; invoke(t220371, NM(119), SITE(138269), nullptr, uint32_t(0)); });
{ double e_92072 = 0.0;
for (; (e_92072 <= n3_92066); (e_92072 = (e_92072 + 1.0))) {
(void)({ const Value t220373 = c2_92063; ({ const Value t220374[] = {({ const Value t220375 = B14_92058; ({ const Value t220376[] = {Value(((((e_92072 / n3_92066) * 2.0) - 1.0) * 14.0))}; invoke(t220375, NM(477), SITE(138270), t220376, uint32_t(1)); }); }), ({ const Value t220377 = B14_92058; ({ const Value t220378[] = {Value(f15355(Value((((e_92072 / n3_92066) * 2.0) - 1.0))))}; invoke(t220377, NM(560), SITE(138271), t220378, uint32_t(1)); }); })}; invoke(t220373, NM(276), SITE(138272), t220374, uint32_t(2)); }); });
} }
{ double e_92073 = n3_92066;
for (; (e_92073 >= 0.0); (e_92073 = (e_92073 - 1.0))) {
(void)({ const Value t220380 = c2_92063; ({ const Value t220381[] = {({ const Value t220382 = F6_92062; ({ const Value t220383[] = {Value(((((e_92073 / n3_92066) * 2.0) - 1.0) * 14.0))}; invoke(t220382, NM(477), SITE(138273), t220383, uint32_t(1)); }); }), ({ const Value t220384 = F6_92062; ({ const Value t220385[] = {Value(f15355(Value((((e_92073 / n3_92066) * 2.0) - 1.0))))}; invoke(t220384, NM(560), SITE(138274), t220385, uint32_t(1)); }); })}; invoke(t220380, NM(276), SITE(138275), t220381, uint32_t(2)); }); });
} }
(void)({ const Value t220386 = c2_92063; invoke(t220386, NM(277), SITE(138276), nullptr, uint32_t(0)); });
(void)({ const Value t220393 = ({ const Value t220387 = K2_92056; ({ const Value t220388[] = {({ const Value t220389 = K2_92056; ({ const Value t220390[] = {({ const Value t220391 = T6_92059; ({ const Value t220392[] = {listed({Value(176.0), Value(192.0), Value(186.0)})}; invoke(t220391, NM(876), SITE(138277), t220392, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.5 * num(get(L5_92064, NM(65), SITE(138278)))))}; invoke(t220389, NM(556), SITE(138279), t220390, uint32_t(3)); }); }), Value(0.62)}; invoke(t220387, NM(555), SITE(138280), t220388, uint32_t(2)); }); }); set(c2_92063, NM(27), t220393, SITE(138281)); t220393; });
(void)({ const Value t220394 = c2_92063; invoke(t220394, NM(204), SITE(138282), nullptr, uint32_t(0)); });
(void)({ const Value t220396 = ({ const Value t220395[] = {listed({Value(176.0), Value(134.0), Value(88.0)})}; call(mat5_92061, undefined, t220395, uint32_t(1)); }); set(c2_92063, NM(289), t220396, SITE(138283)); t220396; });
(void)({ const double t220397 = Jmax(1.0, (0.1 * num(get(P15_92060, NM(302), SITE(138284))))); set(c2_92063, NM(290), Value(t220397), SITE(138285)); t220397; });
(void)({ const Value t220398 = c2_92063; invoke(t220398, NM(119), SITE(138286), nullptr, uint32_t(0)); });
{ double e_92074 = 0.0;
for (; (e_92074 <= n3_92066); (e_92074 = (e_92074 + 1.0))) {
{
double u_92075 = (((e_92074 / n3_92066) * 2.0) - 1.0);
(void)({ const Value t220400 = c2_92063; ({ const Value t220401[] = {({ const Value t220402 = B14_92058; ({ const Value t220403[] = {Value((u_92075 * 14.0))}; invoke(t220402, NM(477), SITE(138287), t220403, uint32_t(1)); }); }), ({ const Value t220404 = B14_92058; ({ const Value t220405[] = {Value(f15355(Value(u_92075)))}; invoke(t220404, NM(560), SITE(138288), t220405, uint32_t(1)); }); })}; invoke(t220400, NM(326), SITE(138289), t220401, uint32_t(2)); }); });
(void)({ const Value t220406 = c2_92063; ({ const Value t220407[] = {({ const Value t220408 = F6_92062; ({ const Value t220409[] = {Value((u_92075 * 14.0))}; invoke(t220408, NM(477), SITE(138290), t220409, uint32_t(1)); }); }), ({ const Value t220410 = F6_92062; ({ const Value t220411[] = {Value(f15355(Value(u_92075)))}; invoke(t220410, NM(560), SITE(138291), t220411, uint32_t(1)); }); })}; invoke(t220406, NM(276), SITE(138292), t220407, uint32_t(2)); }); });
}
} }
(void)({ const Value t220412 = c2_92063; invoke(t220412, NM(291), SITE(138293), nullptr, uint32_t(0)); });
Value top3_92067 = Value(array()); Value low9_92068 = Value(array());
{ double e_92076 = 0.0;
for (; (e_92076 <= n3_92066); (e_92076 = (e_92076 + 1.0))) {
{
double u_92077 = (((e_92076 / n3_92066) * 2.0) - 1.0);
(void)({ const Value t220414 = top3_92067; ({ const Value t220415[] = {listed({Value((u_92077 * 14.4)), Value((f15355(Value(u_92077)) + 0.5))})}; invoke(t220414, NM(2), SITE(138294), t220415, uint32_t(1)); }); });
(void)({ const Value t220416 = low9_92068; ({ const Value t220417[] = {listed({Value((u_92077 * 14.4)), Value((f15355(Value(u_92077)) - 0.06))})}; invoke(t220416, NM(1181), SITE(138295), t220417, uint32_t(1)); }); });
}
} }
{ double e_92078 = 0.0;
for (; (e_92078 < n3_92066); (e_92078 = (e_92078 + 1.0))) {
{
double u_92079 = ((((e_92078 + 0.5) / n3_92066) * 2.0) - 1.0);
(void)({ const Value t220419[] = {K2_92056, P15_92060, Value(((u_92079 * 14.4) - 1.0)), Value(((u_92079 * 14.4) + 1.0)), Value((f15355(Value(u_92079)) + 0.4)), Value(0.5), ({ double t220421 = e_92078; add(Value(t220421), ({ const Value t220420 = get(i_92057, NM(492), SITE(138296)); truthy(t220420) ? t220420 : Value(1.0); })); }), mat5_92061, Value(4.0)}; call(G.leaves2_3808, undefined, t220419, uint32_t(9)); });
}
} }
(void)({ const Value t220422 = P15_92060; ({ const Value t220423[] = {({ Arr* t220424 = array(2); spread(t220424, top3_92067); spread(t220424, low9_92068); Value{t220424}; }), ({ const Value t220425[] = {listed({Value(196.0), Value(154.0), Value(104.0)})}; call(mat5_92061, undefined, t220425, uint32_t(1)); })}; invoke(t220422, NM(562), SITE(138297), t220423, uint32_t(2)); }); });
(void)({ const Value t220426[] = {K2_92056, B14_92058, H7_92065, Value(14.0), G.WARM22_3794}; call(G.lampsUnder_3812, undefined, t220426, uint32_t(5)); });
return undefined;
}
// room 120278
Value w15357(const Call& c) { Globals& G = *now_; (void)c;     Value i_92087 = c[0]; 
return ({ Obj* t220443 = object(1); copyInto(t220443, ({ Value t220445 = G.ROOM10_3807; element(t220445, ({ const Value t220444[] = {i_92087}; call(G.kindOf7_3803, undefined, t220444, uint32_t(1)); })); })); Value{t220443}; });
}
// lander 120853
Value w15394(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92215 = c[0]; Value i_92216 = c[1]; Value T6_92217 = c[2]; 
Value P15_92218 = ({ const Value t220634[] = {K2_92215, i_92216, T6_92217}; call(G.begin2_3838, undefined, t220634, uint32_t(3)); }); Value mat5_92219 = ({ const Value t220635[] = {K2_92215, T6_92217}; call(G.matOf_3855, undefined, t220635, uint32_t(2)); }); const Value t220636 = K2_92215; needObject(t220636); Value c2_92220 = get(t220636, NM(186), SITE(138455)); Value r4_92221 = get(T6_92217, NM(61), SITE(138456));
(void)({ const Value t220637 = P15_92218; ({ const Value t220638[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t220637, NM(210), SITE(138457), t220638, uint32_t(3)); }); });
for (Walk t220639(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t220639.next();) { Value x_92222 = t220639.now();
(void)({ const Value t220640 = P15_92218; ({ const Value t220641[] = {listed({listed({Value((num(x_92222) - 0.5)), Value(0.12)}), listed({add(x_92222, Value(0.5)), Value(0.12)}), listed({add(x_92222, Value(0.3)), Value(0.0)}), listed({Value((num(x_92222) - 0.3)), Value(0.0)})}), ({ const Value t220642[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_92219, undefined, t220642, uint32_t(1)); })}; invoke(t220640, NM(562), SITE(138458), t220641, uint32_t(2)); }); });
}
(void)({ const Value t220643 = P15_92218; ({ const Value t220644[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t220645[] = {G.GOLD5_3836}; call(mat5_92219, undefined, t220645, uint32_t(1)); })}; invoke(t220643, NM(562), SITE(138459), t220644, uint32_t(2)); }); });
(void)({ const Value t220646 = P15_92218; ({ const Value t220647[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t220648 = T6_92217; ({ const Value t220649[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t220648, NM(559), SITE(138460), t220649, uint32_t(1)); }); }), Value(0.8)}; invoke(t220646, NM(210), SITE(138461), t220647, uint32_t(3)); }); });
(void)({ const Value t220650 = P15_92218; ({ const Value t220651[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t220652[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_92219, undefined, t220652, uint32_t(1)); })}; invoke(t220650, NM(562), SITE(138462), t220651, uint32_t(2)); }); });
(void)({ const Value t220653 = P15_92218; ({ const Value t220654[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t220655[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_92219, undefined, t220655, uint32_t(1)); })}; invoke(t220653, NM(562), SITE(138463), t220654, uint32_t(2)); }); });
(void)({ const Value t220656 = P15_92218; ({ const Value t220657[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t220658[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92219, undefined, t220658, uint32_t(1)); })}; invoke(t220656, NM(562), SITE(138464), t220657, uint32_t(2)); }); });
(void)({ const Value t220659 = P15_92218; ({ const Value t220660[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t220661[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92219, undefined, t220661, uint32_t(1)); })}; invoke(t220659, NM(562), SITE(138465), t220660, uint32_t(2)); }); });
(void)({ const Value t220662 = P15_92218; ({ const Value t220663[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t220662, NM(210), SITE(138466), t220663, uint32_t(1)); }); });
(void)({ const Value t220664 = P15_92218; ({ const Value t220665[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t220666[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_92219, undefined, t220666, uint32_t(1)); }), Value(true)}; invoke(t220664, NM(349), SITE(138467), t220665, uint32_t(5)); }); });
if (less(({ const Value t220667[] = {Value(1.0)}; call(r4_92221, undefined, t220667, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t220668 = G.littles11_3860; ({ const Value t220669[] = {K2_92215, made(SHAPE(2192), {Value(function(w15395, "r", 1, {r4_92221}, 2)), get(i_92216, NM(492), SITE(138468))}), made(SHAPE(2193), {({ const Value t220670 = P15_92218; ({ const Value t220671[] = {Value(9.0)}; invoke(t220670, NM(477), SITE(138469), t220671, uint32_t(1)); }); }), ({ const Value t220672 = P15_92218; ({ const Value t220673[] = {Value(0.0)}; invoke(t220672, NM(560), SITE(138470), t220673, uint32_t(1)); }); }), get(P15_92218, NM(302), SITE(138471)), get(T6_92217, NM(49), SITE(138472))})}; invoke(t220668, NM(3348), SITE(138473), t220669, uint32_t(3)); }); });
}
for (Walk t220674(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t220674.next();) { const Value t220675 = listOf(t220674.now()); Value x_92224 = element(t220675, 0.0); Value s2_92225 = element(t220675, 1.0);
(void)({ const Value t220676[] = {K2_92215, add(get(i_92216, NM(103), SITE(138474)), x_92224), ({ Value t220677 = get(i_92216, NM(493), SITE(138475)); add(t220677, Value((less(x_92224, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t220678 = object(2); t220678->put(NM(370), Value((truthy(double(i32(num(s2_92225)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t220678, ({ const Value t220679[] = {K2_92215, get(i_92216, NM(103), SITE(138476)), add(Value(Jmod(num(get(i_92216, NM(492), SITE(138477))), 7.0)), s2_92225)}; call(G.leap2_3849, undefined, t220679, uint32_t(3)); })); Value{t220678}; })}; call(G.who_3848, undefined, t220676, uint32_t(4)); });
}
(void)({ c2_92220; undefined; });
return undefined;
}
// ginkgo 121759
Value w15475(const Call& c) { Globals& G = *now_; (void)c;     Value d_92667 = c[0]; 
return ({ const Value t221753[] = {d_92667, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_3896, undefined, t221753, uint32_t(5)); });
}
// function 121965
Value w15511(const Call& c) { (void)c;   const Value x_92860 = c.fn->held_()[0]; const Value w_92862 = c.fn->held_()[1]; const Value y_92861 = c.fn->held_()[2]; const Value h4_92863 = c.fn->held_()[3];  Value u_92870 = c[0]; 
return listed({listed({Value((num(x_92860) - ({ double t222141 = (num(w_92862) * 0.5); (t222141 * std::sqrt((1.0 - (((4.0 * num(u_92870)) * num(u_92870)) * 0.9)))); }))), add(y_92861, Value((num(u_92870) * num(h4_92863))))}), listed({add(x_92860, Value(({ double t222142 = (num(w_92862) * 0.5); (t222142 * std::sqrt((1.0 - (((4.0 * num(u_92870)) * num(u_92870)) * 0.9)))); }))), add(y_92861, Value((num(u_92870) * num(h4_92863))))})});
}
// susuki 122069
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92974 = c[0]; 
Value m3_92975 = Value(array());
{ double i_92976 = 0.0;
for (; (i_92976 < 9.0); (i_92976 = (i_92976 + 1.0))) {
{
double a2_92977 = ({ double t222289 = ((-0.5) + (i_92976 / 8.0)); (t222289 + (0.1 * (num(({ const Value t222288[] = {s2_92974, Value(i_92976)}; call(G.hash_268, undefined, t222288, uint32_t(2)); })) - 0.5))); }); double L5_92978 = (0.7 + (0.3 * num(({ const Value t222290[] = {s2_92974, Value(i_92976), Value(2.0)}; call(G.hash_268, undefined, t222290, uint32_t(3)); })))); double x_92979 = ((std::sin(a2_92977) * L5_92978) * 0.8); double y_92980 = (std::cos(a2_92977) * L5_92978);
(void)({ const Value t222291 = m3_92975; ({ const Value t222292[] = {listed({listed({Value(((a2_92977 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_92979 * 0.5)), Value((y_92980 * 0.7))}), listed({Value(x_92979), Value(y_92980)}), listed({Value(((x_92979 * 0.5) + 0.02)), Value((y_92980 * 0.68))}), listed({Value(((a2_92977 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t222291, NM(2), SITE(139352), t222292, uint32_t(1)); }); });
if (truthy(double(i32(i_92976) & i32(1.0)))) {
(void)({ const Value t222293 = m3_92975; ({ const Value t222294[] = {({ const Value t222295[] = {add(s2_92974, Value(i_92976)), Value((x_92979 * 1.06)), Value((y_92980 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t222295, uint32_t(7)); })}; invoke(t222293, NM(2), SITE(139353), t222294, uint32_t(1)); }); });
}
}
} }
return ({ const Value t222296[] = {m3_92975}; call(G.many3_3183, undefined, t222296, uint32_t(1)); });
}
// function 122755
Value w15571(const Call& c) { (void)c;     Value z_93224 = c[0]; 
return Value(double(i32(num(z_93224)) | i32(0.0)));
}
// farmhouse 124915
Value w15637(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93569 = c[0]; Value i_93570 = c[1]; Value T6_93571 = c[2]; 
(void)({ Value t223312 = ({ const Value t223311[] = {K2_93569, T6_93571}; call(G.at10_4012, undefined, t223311, uint32_t(2)); }); f3986(K2_93569, t223312, 0.0, get(i_93570, NM(492), SITE(139831)), undefined); });
if (less(({ const Value t223313 = T6_93571; ({ const Value t223314[] = {Value(1.0)}; invoke(t223313, NM(61), SITE(139832), t223314, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t223315[] = {K2_93569, Value((num(get(i_93570, NM(103), SITE(139833))) - 9.0)), Value((num(get(i_93570, NM(493), SITE(139834))) - 3.0)), (less(({ const Value t223316 = T6_93571; ({ const Value t223317[] = {Value(2.0)}; invoke(t223316, NM(61), SITE(139835), t223317, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2528) : TX(2437)), Value(1.0), get(i_93570, NM(492), SITE(139836))}; call(G.park3_4015, undefined, t223315, uint32_t(6)); });
}
return undefined;
}
// catsharbour 126846
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94885 = c[0]; Value q2_94886 = c[1]; Value T6_94887 = c[2]; 
(void)({ const Value t227174 = G.littles12_4071; ({ const Value t227175[] = {K2_94885, q2_94886, T6_94887}; invoke(t227174, NM(3371), SITE(141963), t227175, uint32_t(3)); }); });
Value P15_94888 = ({ const Value t227176[] = {K2_94885, T6_94887}; call(G.at11_4051, undefined, t227176, uint32_t(2)); }); Value f3_94889 = ({ const Value t227177[] = {K2_94885}; call(G.near6_3171, undefined, t227177, uint32_t(1)); });
(void)({ const Value t227178 = P15_94888; ({ const Value t227179[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t227180[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_94889, undefined, t227180, uint32_t(1)); })}; invoke(t227178, NM(476), SITE(141964), t227179, uint32_t(5)); }); });
(void)({ const Value t227181 = P15_94888; ({ const Value t227182[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t227183[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_94889, undefined, t227183, uint32_t(1)); }), Value(1.6)}; invoke(t227181, NM(210), SITE(141965), t227182, uint32_t(3)); }); });
{ double e_94890 = 0.0;
for (; (e_94890 < 2.0); (e_94890 = (e_94890 + 1.0))) {
(void)({ const Value t227185 = K2_94885; ({ const Value t227186[] = {TX(1720), ({ Value t227187 = add(get(q2_94886, NM(103), SITE(141966)), Value(2.9)); add(t227187, Value((e_94890 * 0.6))); }), get(q2_94886, NM(493), SITE(141967)), made(SHAPE(1931), {Value((-1.0)), ({ Value t227188 = listed({TX(519), TX(13735)}); element(t227188, e_94890); })})}; invoke(t227185, NM(1152), SITE(141968), t227186, uint32_t(4)); }); });
} }
return undefined;
}
// snowman 127010
Value w15849(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95017 = c[0]; Value q2_95018 = c[1]; Value T6_95019 = c[2]; 
Value P15_95020 = ({ const Value t227515[] = {K2_95017, T6_95019}; call(G.at11_4051, undefined, t227515, uint32_t(2)); }); Value w_95021 = ({ const Value t227516 = K2_95017; ({ const Value t227517[] = {({ const Value t227518 = K2_95017; ({ const Value t227519[] = {({ const Value t227520 = get(K2_95017, NM(207), SITE(142116)); ({ const Value t227521[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t227520, NM(193), SITE(142117), t227521, uint32_t(1)); }); }), get(get(K2_95017, NM(207), SITE(142118)), NM(104), SITE(142119)), Value(0.1)}; invoke(t227518, NM(556), SITE(142120), t227519, uint32_t(3)); }); })}; invoke(t227516, NM(555), SITE(142121), t227517, uint32_t(1)); }); }); Value f3_95022 = ({ const Value t227522[] = {K2_95017}; call(G.near6_3171, undefined, t227522, uint32_t(1)); });
if (less(get(K2_95017, NM(613), SITE(142122)), Value(0.3), 0)) {
return ({ const Value t227523 = P15_95020; ({ const Value t227524[] = {Value(0.0), Value(0.12), Value(0.14), w_95021, Value(false)}; invoke(t227523, NM(349), SITE(142123), t227524, uint32_t(5)); }); });
}
(void)({ const Value t227525 = T6_95019; ({ const Value t227526[] = {get(T6_95019, NM(7), SITE(142124)), get(T6_95019, NM(8), SITE(142125)), Value(0.6)}; invoke(t227525, NM(239), SITE(142126), t227526, uint32_t(3)); }); });
(void)({ const Value t227527 = P15_95020; ({ const Value t227528[] = {Value(0.0), Value(0.42), Value(0.46), w_95021}; invoke(t227527, NM(349), SITE(142127), t227528, uint32_t(4)); }); });
(void)({ const Value t227529 = P15_95020; ({ const Value t227530[] = {Value(0.0), Value(1.08), Value(0.34), w_95021}; invoke(t227529, NM(349), SITE(142128), t227530, uint32_t(4)); }); });
(void)({ const Value t227531 = P15_95020; ({ const Value t227532[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t227533[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_95022, undefined, t227533, uint32_t(1)); })}; invoke(t227531, NM(476), SITE(142129), t227532, uint32_t(5)); }); });
(void)({ const Value t227534 = P15_95020; ({ const Value t227535[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t227536[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95022, undefined, t227536, uint32_t(1)); }), Value(false)}; invoke(t227534, NM(349), SITE(142130), t227535, uint32_t(5)); }); });
(void)({ const Value t227537 = P15_95020; ({ const Value t227538[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t227539[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_95022, undefined, t227539, uint32_t(1)); }), Value(false)}; invoke(t227537, NM(349), SITE(142131), t227538, uint32_t(5)); }); });
(void)({ const Value t227540 = P15_95020; ({ const Value t227541[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t227542[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_95022, undefined, t227542, uint32_t(1)); }), Value(1.2)}; invoke(t227540, NM(210), SITE(142132), t227541, uint32_t(3)); }); });
if ((less(({ const Value t227543 = T6_95019; ({ const Value t227544[] = {Value(1.0)}; invoke(t227543, NM(61), SITE(142133), t227544, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K2_95017, NM(207), SITE(142134)), NM(576), SITE(142135)), Value(0.3), 1))) {
(void)({ const Value t227545 = K2_95017; ({ const Value t227546[] = {add(get(q2_95018, NM(103), SITE(142136)), Value(1.3)), get(q2_95018, NM(493), SITE(142137)), ({ Obj* t227547 = object(5); copyInto(t227547, ({ const Value t227548 = K2_95017; ({ const Value t227549[] = {get(q2_95018, NM(495), SITE(142138))}; invoke(t227548, NM(631), SITE(142139), t227549, uint32_t(1)); }); })); t227547->put(NM(152), Value(0.66)); t227547->put(NM(297), Value(3.0)); t227547->put(NM(469), TX(1004)); t227547->put(NM(370), Value((-1.0))); Value{t227547}; })}; invoke(t227545, NM(505), SITE(142140), t227546, uint32_t(3)); }); });
}
return undefined;
}
// function 127081
Value w15857(const Call& c) { (void)c;   const Value P15_95064 = c.fn->held_()[0]; const Value f3_95065 = c.fn->held_()[1];   
(void)({ const Value t227675 = P15_95064; ({ const Value t227676[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t227677[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_95065, undefined, t227677, uint32_t(1)); }), Value(1.6)}; invoke(t227675, NM(210), SITE(142211), t227676, uint32_t(3)); }); });
return undefined;
}
// species 127842
Value w15921(const Call& c) { (void)c;     Value r4_95323 = c[0]; 
return (less(r4_95323, Value(0.36), 0) ? listed({TX(2387), Value(10.0), Value(18.0)}) : (less(r4_95323, Value(0.56), 0) ? listed({TX(2576), Value(8.0), Value(13.0)}) : (less(r4_95323, Value(0.74), 0) ? listed({TX(1820), Value(5.0), Value(8.0)}) : (less(r4_95323, Value(0.88), 0) ? listed({TX(2538), Value(3.0), Value(5.0)}) : listed({TX(2388), Value(6.0), Value(11.0)})))));
}
// glide 128261
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value d_95347 = c[0]; 
return Value((less(d_95347, Value(G.PLAIN4_4138), 2) ? 0.0 : Jmin(2000.0, (2.5 * (num(d_95347) - G.PLAIN4_4138)))));
}
// free 128777
Value w16000(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_95603 = c.fn->held_()[0];   
return ({ const Value t228799 = get(self, NM(522), SITE(142910)); ({ const Value t228800[] = {t_95603}; invoke(t228799, NM(1135), SITE(142911), t228800, uint32_t(1)); }); });
}
// kindAt2 130097
Value w16070(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95909 = c[0]; Value X_95910 = c[1]; Value z_95911 = c[2]; Value r4_95912 = c[3]; Value kinds4_95913 = c[4]; 
return element(kinds4_95913, std::floor(({ Value t229184 = lengthOf(kinds4_95913, SITE(143247)); (num(t229184) * num(({ const Value t229180[] = {Value(({ double t229183 = (0.5 + (0.75 * num(({ const Value t229181[] = {get(get(sc_95909, NM(4), SITE(143248)), NM(492), SITE(143249)), Value(1663.0), Value((num(X_95910) / 34.0)), Value((num(z_95911) / 29.0))}; call(G.noise2_270, undefined, t229181, uint32_t(4)); })))); (t229183 + ({ double t229182 = (equal(get(get(get(sc_95909, NM(4), SITE(143250)), NM(104), SITE(143251)), NM(80), SITE(143252)), TX(560)) ? 0.14 : 0.5); (t229182 * (num(r4_95912) - 0.5)); })); })), Value(0.0), Value(0.99)}; call(G.clamp4_264, undefined, t229180, uint32_t(3)); }))); })));
}
// lodge 130745
Value w16092(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96026 = c[0]; Value sc_96027 = c[1]; Value L5_96028 = c[2]; Value i_96029 = c[3]; 
const Value t229298 = T6_96026; needObject(t229298); Value a2_96030 = get(t229298, NM(60), SITE(143294)); Value box11_96031 = get(t229298, NM(476), SITE(143295)); Value m3_96032 = get(i_96029, NM(103), SITE(143296)); Value M7_96033 = get(G.THATCH2_1306, NM(58), SITE(143297)); Value R6_96034 = get(G.THATCH2_1306, NM(541), SITE(143298)); Value reed3_96035 = listed({Value(168.0), Value(138.0), Value(92.0)}); Value wood5_96038 = listed({Value(116.0), Value(86.0), Value(64.0)});
{ double r4_96046 = 0.0;
for (; (r4_96046 < 2.0); (r4_96046 = (r4_96046 + 1.0))) {
{
const Value t229300 = listOf(element(R6_96034, r4_96046)); Value x02_96047 = element(t229300, 0.0); Value o0_96048 = element(t229300, 1.0); Value y02_96049 = element(t229300, 2.0); const Value t229301 = listOf(element(R6_96034, (r4_96046 + 1.0))); Value x12_96050 = element(t229301, 0.0); Value o1_96051 = element(t229301, 1.0); Value y12_96052 = element(t229301, 2.0); double N8_96053 = 6.0;
for (Walk t229302(listed({Value((-1.0)), Value(1.0)})); t229302.next();) { Value e_96054 = t229302.now();
{
{ double n3_96055 = 0.0;
for (; (n3_96055 < N8_96053); (n3_96055 = (n3_96055 + 1.0))) {
{
double u_96056 = (((n3_96055 / N8_96053) * 2.0) - 1.0); double v_96057 = ((((n3_96055 + 1.0) / N8_96053) * 2.0) - 1.0); Value c2_96058 = f16093(({ const Value t229304[] = {reed3_96035, Value(({ double t229307 = f16094(({ double t229306 = ({ double t229305 = n3_96055; (t229305 + (r4_96046 * 7.0)); }); (t229306 + (less(e_96054, Value(0.0), 1) ? 3.0 : 0.0)); })); (t229307 * (less(e_96054, Value(0.0), 0) ? 1.0 : 0.84)); }))}; call(G.dim6_4271, undefined, t229304, uint32_t(2)); }), sc_96027);
(void)({ const Value t229308 = L5_96028; ({ const Value t229309[] = {({ const Value t229310[] = {add(m3_96032, Value((u_96056 * num(x02_96047)))), add(M7_96033, Value((num(e_96054) * num(o0_96048)))), y02_96049}; call(a2_96030, undefined, t229310, uint32_t(3)); }), ({ const Value t229311[] = {add(m3_96032, Value((v_96057 * num(x02_96047)))), add(M7_96033, Value((num(e_96054) * num(o0_96048)))), y02_96049}; call(a2_96030, undefined, t229311, uint32_t(3)); }), ({ const Value t229312[] = {add(m3_96032, Value((v_96057 * num(x12_96050)))), add(M7_96033, Value((num(e_96054) * num(o1_96051)))), y12_96052}; call(a2_96030, undefined, t229312, uint32_t(3)); }), ({ const Value t229313[] = {add(m3_96032, Value((u_96056 * num(x12_96050)))), add(M7_96033, Value((num(e_96054) * num(o1_96051)))), y12_96052}; call(a2_96030, undefined, t229313, uint32_t(3)); }), c2_96058, Value(3.0)}; invoke(t229308, NM(1749), SITE(143299), t229309, uint32_t(6)); }); });
}
} }
{ double n3_96059 = 0.0;
for (; (n3_96059 < 3.0); (n3_96059 = (n3_96059 + 1.0))) {
{
double u_96060 = (((n3_96059 / 3.0) * 2.0) - 1.0); double v_96061 = ((((n3_96059 + 1.0) / 3.0) * 2.0) - 1.0);
(void)({ const Value t229315 = L5_96028; ({ const Value t229316[] = {({ const Value t229317[] = {add(m3_96032, Value((num(e_96054) * num(x02_96047)))), add(M7_96033, Value((u_96060 * num(o0_96048)))), y02_96049}; call(a2_96030, undefined, t229317, uint32_t(3)); }), ({ const Value t229318[] = {add(m3_96032, Value((num(e_96054) * num(x02_96047)))), add(M7_96033, Value((v_96061 * num(o0_96048)))), y02_96049}; call(a2_96030, undefined, t229318, uint32_t(3)); }), ({ const Value t229319[] = {add(m3_96032, Value((num(e_96054) * num(x12_96050)))), add(M7_96033, Value((v_96061 * num(o1_96051)))), y12_96052}; call(a2_96030, undefined, t229319, uint32_t(3)); }), ({ const Value t229320[] = {add(m3_96032, Value((num(e_96054) * num(x12_96050)))), add(M7_96033, Value((u_96060 * num(o1_96051)))), y12_96052}; call(a2_96030, undefined, t229320, uint32_t(3)); }), f16093(({ const Value t229321[] = {reed3_96035, Value(({ double t229323 = f16094((({ double t229322 = n3_96059; (t229322 + (r4_96046 * 5.0)); }) + 2.0)); (t229323 * (less(e_96054, Value(0.0), 0) ? 0.95 : 0.8)); }))}; call(G.dim6_4271, undefined, t229321, uint32_t(2)); }), sc_96027), Value(3.0)}; invoke(t229315, NM(1749), SITE(143300), t229316, uint32_t(6)); }); });
}
} }
}
}
}
} }
const Value t229324 = listOf(element(R6_96034, 0.0)); Value x_96039 = element(t229324, 0.0); Value o_96040 = element(t229324, 1.0); Value y_96041 = element(t229324, 2.0); double f3_96042 = (num(y_96041) - 0.34); Value d_96043 = listed({listed({Value((-num(x_96039))), Value((-num(o_96040)))}), listed({x_96039, Value((-num(o_96040)))}), listed({x_96039, o_96040}), listed({Value((-num(x_96039))), o_96040})});
{ double n3_96062 = 0.0;
for (; (n3_96062 < 4.0); (n3_96062 = (n3_96062 + 1.0))) {
{
Value p_96063 = element(d_96043, n3_96062); Value q2_96064 = element(d_96043, Jmod((n3_96062 + 1.0), 4.0));
(void)({ const Value t229326 = L5_96028; ({ const Value t229327[] = {({ const Value t229328[] = {add(m3_96032, element(p_96063, 0.0)), add(M7_96033, element(p_96063, 1.0)), Value(f3_96042)}; call(a2_96030, undefined, t229328, uint32_t(3)); }), ({ const Value t229329[] = {add(m3_96032, element(q2_96064, 0.0)), add(M7_96033, element(q2_96064, 1.0)), Value(f3_96042)}; call(a2_96030, undefined, t229329, uint32_t(3)); }), ({ const Value t229330[] = {add(m3_96032, element(q2_96064, 0.0)), add(M7_96033, element(q2_96064, 1.0)), y_96041}; call(a2_96030, undefined, t229330, uint32_t(3)); }), ({ const Value t229331[] = {add(m3_96032, element(p_96063, 0.0)), add(M7_96033, element(p_96063, 1.0)), y_96041}; call(a2_96030, undefined, t229331, uint32_t(3)); }), ({ const Value t229332[] = {reed3_96035, Value((truthy(double(i32(n3_96062) & i32(1.0))) ? 0.62 : 0.7))}; call(G.dim6_4271, undefined, t229332, uint32_t(2)); }), Value(3.0)}; invoke(t229326, NM(1749), SITE(143301), t229327, uint32_t(6)); }); });
}
} }
(void)({ const Value t229333[] = {T6_96026, L5_96028, m3_96032, listed({listed({x_96039, Value((num(M7_96033) - num(o_96040)))}), listed({x_96039, add(M7_96033, o_96040)}), listed({Value((-num(x_96039))), add(M7_96033, o_96040)}), listed({Value((-num(x_96039))), Value((num(M7_96033) - num(o_96040)))})}), Value(function(w16095, "", 0, {Value(f3_96042)}, 2)), listed({Value(146.0), Value(114.0), Value(82.0)}), listed({Value((-num(x_96039))), x_96039, Value((num(M7_96033) - num(o_96040))), add(M7_96033, o_96040)}), Value(10.0)}; call(G.soffit_4276, undefined, t229333, uint32_t(8)); });
(void)({ const Value t229334[] = {Value(((num(m3_96032) - num(element(element(R6_96034, 2.0), 0.0))) - 0.3)), add(add(m3_96032, element(element(R6_96034, 2.0), 0.0)), Value(0.3)), Value((num(M7_96033) - 0.5)), add(M7_96033, Value(0.5)), Value((num(element(element(R6_96034, 2.0), 2.0)) - 0.3)), add(element(element(R6_96034, 2.0), 2.0), Value(0.28)), listed({Value(128.0), Value(100.0), Value(68.0)})}; call(box11_96031, undefined, t229334, uint32_t(7)); });
for (Walk t229335(listed({Value((-9.9)), Value((-3.3)), Value(3.3), Value(9.9)})); t229335.next();) { Value s2_96065 = t229335.now();
{
(void)({ const Value t229336[] = {Value((num(add(m3_96032, s2_96065)) - 0.16)), add(add(m3_96032, s2_96065), Value(0.16)), Value((G.P13_4270 - 0.16)), Value((G.P13_4270 + 0.16)), Value(0.15), Value(f3_96042), wood5_96038}; call(box11_96031, undefined, t229336, uint32_t(7)); });
for (Walk t229337(listed({Value((-1.0)), Value(1.0)})); t229337.next();) { Value e_96066 = t229337.now();
(void)({ const Value t229338[] = {L5_96028, a2_96030, listed({add(m3_96032, s2_96065), Value(G.P13_4270), Value(2.6)}), listed({add(m3_96032, s2_96065), Value(({ double t229339 = G.P13_4270; (t229339 + (num(e_96066) * 1.7)); })), Value(f3_96042)}), Value(0.07), wood5_96038}; call(G.strut_4274, undefined, t229338, uint32_t(6)); });
}
}
}
return Value(f3_96042);
}
// lead 130918
Value f16123(Value x_96292, Value W9_96282) { Globals& G = *now_; 
return ({ const Value t229766[] = {Value(6.8), Value(9.2), Value(({ double t229768 = (num(x_96292) - num(get(W9_96282, NM(6), SITE(143534)))); (t229768 / ({ Value t229767 = get(W9_96282, NM(390), SITE(143535)); (num(t229767) - num(get(W9_96282, NM(6), SITE(143536)))); })); }))}; call(G.mix3_265, undefined, t229766, uint32_t(3)); });
}
// around 131120
Value w16146(const Call& c) { (void)c;     Value x02_96408 = c[0]; Value x12_96409 = c[1]; Value o0_96410 = c[2]; Value o1_96411 = c[3]; Value y_96412 = c[4]; 
return made(SHAPE(43), {listed({listed({x02_96408, o0_96410}), listed({x12_96409, o0_96410}), listed({x12_96409, o1_96411}), listed({x02_96408, o1_96411})}), y_96412});
}
// vents2 131297
Value w16150(const Call& c) { (void)c;     Value l_96420 = c[0]; Value at19_96421 = c[1]; 
return (truthy(({ Value t229884; t229884 = ({ const Value t229885 = l_96420; if (t229885.none()) goto L229883; lengthOf(t229885, SITE(143583)); }); L229883: t229884; })) ? ({ const Value t229881 = ({ const Value t229879 = ({ const Value t229877 = l_96420; ({ const Value t229878[] = {Value(function(w16151, "", 2, {}, 2))}; invoke(t229877, NM(78), SITE(143580), t229878, uint32_t(1)); }); }); ({ const Value t229880[] = {Value(0.0), Value(12.0)}; invoke(t229879, NM(74), SITE(143581), t229880, uint32_t(2)); }); }); ({ const Value t229882[] = {Value(function(w16152, "", 1, {at19_96421}, 2))}; invoke(t229881, NM(16), SITE(143582), t229882, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 131297
Value w16152(const Call& c) { (void)c;   const Value at19_96421 = c.fn->held_()[0];  const Value t229889 = listOf(c[0]); Value x_96424 = element(t229889, 0.0); Value y_96425 = element(t229889, 1.0); Value dx_96426 = element(t229889, 2.0); Value dy_96427 = element(t229889, 3.0); Value r0_96428 = element(t229889, 4.0); Value r12_96429 = element(t229889, 5.0); Value col_96430 = element(t229889, 6.0); Value a2_96431 = element(t229889, 7.0); 
return ({ Arr* t229890 = array(6); spread(t229890, ({ const Value t229891[] = {x_96424, y_96425}; call(at19_96421, undefined, t229891, uint32_t(2)); })); spread(t229890, ({ const Value t229892[] = {add(x_96424, dx_96426), add(y_96425, dy_96427)}; call(at19_96421, undefined, t229892, uint32_t(2)); })); t229890->push(r0_96428); t229890->push(r12_96429); t229890->push(col_96430); t229890->push(a2_96431); Value{t229890}; });
}
// tree 133009
Value w16273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97162 = c[0]; Value d_97163 = c[1]; Value h4_97164 = c[2]; Value t230970 = c[3]; if (t230970.undef()) t230970 = listed({Value(74.0), Value(92.0), Value(52.0)}); Value c2_97165 = t230970; 
(void)({ const Value t230971 = self; ({ const Value t230972[] = {X_97162, d_97163}; invoke(t230971, NM(81), SITE(144237), t230972, uint32_t(2)); }); });
(void)({ const Value t230973 = self; ({ const Value t230974[] = {Value((num(X_97162) - 0.22)), add(X_97162, Value(0.22)), Value((num(d_97163) - 0.2)), add(d_97163, Value(0.2)), Value(0.0), Value((num(h4_97164) * 0.5)), get(G.C2_4379, NM(52), SITE(144238))}; invoke(t230973, NM(476), SITE(144239), t230974, uint32_t(7)); }); });
{ double i_97166 = 0.0;
for (; (i_97166 < 6.0); (i_97166 = (i_97166 + 1.0))) {
{
Value a2_97167 = ({ double t230977 = (((i_97166 / 6.0) * M_PI) * 2.0); add(Value(t230977), ({ const Value t230976 = self; invoke(t230976, NM(61), SITE(144240), nullptr, uint32_t(0)); })); }); double q2_97168 = ((i_97166 == 5.0) ? 0.0 : (0.22 * num(h4_97164))); Value x_97169 = add(X_97162, Value((std::cos(num(a2_97167)) * q2_97168))); double r4_97170 = (num(h4_97164) * (0.21 + (0.07 * num(({ const Value t230978 = self; invoke(t230978, NM(61), SITE(144241), nullptr, uint32_t(0)); })))));
(void)({ const Value t230979 = self; ({ const Value t230980[] = {x_97169, Value(({ double t230982 = (num(h4_97164) * (0.62 + (0.16 * num(({ const Value t230981 = self; invoke(t230981, NM(61), SITE(144242), nullptr, uint32_t(0)); }))))); (t230982 + ((i_97166 == 5.0) ? (num(h4_97164) * 0.1) : 0.0)); })), add(d_97163, Value(((std::sin(num(a2_97167)) * q2_97168) * 0.7))), Value(r4_97170), ({ const Value t230983[] = {c2_97165, Value((0.78 + (0.3 * num(({ const Value t230984 = self; invoke(t230984, NM(61), SITE(144243), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t230983, uint32_t(2)); })}; invoke(t230979, NM(261), SITE(144244), t230980, uint32_t(5)); }); });
}
} }
return undefined;
}
// palm 133317
Value w16294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97368 = c[0]; Value d_97369 = c[1]; Value h4_97370 = c[2]; 
(void)({ const Value t231471 = self; ({ const Value t231472[] = {X_97368, d_97369}; invoke(t231471, NM(81), SITE(144454), t231472, uint32_t(2)); }); });
double lean6_97371 = (0.8 * (num(({ const Value t231473 = self; invoke(t231473, NM(61), SITE(144455), nullptr, uint32_t(0)); })) - 0.5)); Value T6_97372 = add(X_97368, Value(((lean6_97371 * num(h4_97370)) * 0.3)));
{ double i_97373 = 0.0;
for (; (i_97373 < 4.0); (i_97373 = (i_97373 + 1.0))) {
{
double u_97374 = (i_97373 / 4.0); double v_97375 = ((i_97373 + 1.0) / 4.0); double w_97376 = (0.17 - (0.02 * i_97373));
(void)({ const Value t231475 = self; ({ const Value t231476[] = {listed({listed({Value((num(f16295(u_97374, X_97368, lean6_97371, h4_97370)) - w_97376)), Value((num(h4_97370) * u_97374)), d_97369}), listed({add(f16295(u_97374, X_97368, lean6_97371, h4_97370), Value(w_97376)), Value((num(h4_97370) * u_97374)), d_97369}), listed({add(f16295(v_97375, X_97368, lean6_97371, h4_97370), Value((w_97376 * 0.9))), Value((num(h4_97370) * v_97375)), d_97369}), listed({Value((num(f16295(v_97375, X_97368, lean6_97371, h4_97370)) - (w_97376 * 0.9))), Value((num(h4_97370) * v_97375)), d_97369})}), ({ const Value t231477[] = {get(G.C2_4379, NM(52), SITE(144456)), Value((truthy(double(i32(i_97373) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim10_4378, undefined, t231477, uint32_t(2)); })}; invoke(t231475, NM(169), SITE(144457), t231476, uint32_t(2)); }); });
}
} }
{ double i_97379 = 0.0;
for (; (i_97379 < 9.0); (i_97379 = (i_97379 + 1.0))) {
{
double a2_97380 = ((((i_97379 / 9.0) * M_PI) * 2.0) + 0.3); double L5_97381 = (2.1 + (0.5 * num(({ const Value t231479 = self; invoke(t231479, NM(61), SITE(144458), nullptr, uint32_t(0)); })))); double x_97382 = (std::cos(a2_97380) * L5_97381); double z_97383 = ((std::sin(a2_97380) * L5_97381) * 0.8); double up6_97384 = (0.35 + (0.3 * num(({ const Value t231480 = self; invoke(t231480, NM(61), SITE(144459), nullptr, uint32_t(0)); })))); double dn_97385 = (0.5 + (0.5 * num(({ const Value t231481 = self; invoke(t231481, NM(61), SITE(144460), nullptr, uint32_t(0)); })))); double w_97386 = 0.26; Value c2_97387 = ({ const Value t231482[] = {get(G.C2_4379, NM(1067), SITE(144461)), Value((0.8 + (0.35 * num(({ const Value t231483 = self; invoke(t231483, NM(61), SITE(144462), nullptr, uint32_t(0)); })))))}; call(G.dim10_4378, undefined, t231482, uint32_t(2)); });
(void)({ const Value t231484 = self; ({ const Value t231485[] = {listed({listed({T6_97372, h4_97370, d_97369}), listed({add(T6_97372, Value((x_97382 * 0.5))), Value((num(add(h4_97370, Value(up6_97384))) - w_97386)), add(d_97369, Value((z_97383 * 0.5)))}), listed({add(T6_97372, Value((x_97382 * 0.55))), add(add(h4_97370, Value(up6_97384)), Value((w_97386 * 0.7))), add(d_97369, Value((z_97383 * 0.55)))}), listed({T6_97372, add(h4_97370, Value(0.12)), d_97369})}), c2_97387, Value(3.0), Value(1.0)}; invoke(t231484, NM(169), SITE(144463), t231485, uint32_t(4)); }); });
(void)({ const Value t231486 = self; ({ const Value t231487[] = {listed({listed({add(T6_97372, Value((x_97382 * 0.5))), Value((num(add(h4_97370, Value(up6_97384))) - w_97386)), add(d_97369, Value((z_97383 * 0.5)))}), listed({add(T6_97372, Value(x_97382)), Value(((num(add(h4_97370, Value(up6_97384))) - dn_97385) - 0.3)), add(d_97369, Value(z_97383))}), listed({add(T6_97372, Value(x_97382)), Value(((num(add(h4_97370, Value(up6_97384))) - dn_97385) - 0.2)), add(d_97369, Value(z_97383))}), listed({add(T6_97372, Value((x_97382 * 0.55))), add(add(h4_97370, Value(up6_97384)), Value((w_97386 * 0.7))), add(d_97369, Value((z_97383 * 0.55)))})}), ({ const Value t231488[] = {c2_97387, Value(0.88)}; call(G.dim10_4378, undefined, t231488, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231486, NM(169), SITE(144464), t231487, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 133354
Value w16299(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97405 = c.fn->held_()[0];   
Value l_97406 = Value(array()); Value first4_97407 = (less(s2_97405, Value(0.0), 0) ? listed({TX(13831), TX(13832), TX(13833), TX(13834), TX(13835), TX(13836), TX(13837), TX(13838), TX(13839), TX(13840), TX(13841), TX(13842)}) : listed({TX(13843), TX(13844), TX(13845), TX(13846), TX(13847), TX(13848), TX(13839), TX(13849), TX(13850), TX(13851), TX(13852), TX(13833)})); Value all6_97408 = listed({TX(2598), TX(3302), TX(13853), TX(12494), TX(2564), TX(13854), TX(13855), TX(13856), TX(1613), TX(13854)});
double X_97409 = (less(s2_97405, Value(0.0), 0) ? (-76.0) : (-70.0)); Value was_97410 = TX(2);
{ double i_97411 = 0.0;
for (; (X_97409 < 1700.0); (i_97411 = (i_97411 + 1.0))) {
{
const Value t231530 = listOf(({ const Value t231529 = ({ Value t231526; t231526 = ({ const Value t231527 = element(first4_97407, i_97411); if (t231527.none()) goto L231525; ({ const Value t231528[] = {TX(1)}; invoke(t231527, NM(20), SITE(144483), t231528, uint32_t(1)); }); }); L231525: t231526; }); truthy(t231529) ? t231529 : Value(array()); })); Value k_97412 = element(t231530, 0.0); Value w_97413 = element(t231530, 1.0);
if (!truthy(k_97412)) {
{
double e_97414 = double(i32(({ Value t231532 = ({ const Value t231531[] = {Value(86.0), Value(i_97411), add(s2_97405, Value(2.0))}; call(G.hash_268, undefined, t231531, uint32_t(3)); }); (num(t231532) * num(lengthOf(all6_97408, SITE(144484)))); })) | i32(0.0));
if (({ Value t231533 = element(all6_97408, e_97414); equal(t231533, was_97410); })) {
(void)(e_97414 = ({ double t231534 = (e_97414 + 3.0); Jmod(t231534, num(lengthOf(all6_97408, SITE(144485)))); }));
}
(void)(k_97412 = element(all6_97408, e_97414));
(void)(w_97413 = Value((15.0 + (25.0 * num(({ const Value t231535[] = {Value(87.0), Value(i_97411), add(s2_97405, Value(2.0))}; call(G.hash_268, undefined, t231535, uint32_t(3)); }))))));
}
}
(void)({ const Value t231536 = l_97406; ({ const Value t231537[] = {listed({Value(X_97409), Value(({ double t231538 = X_97409; (t231538 + num(w_97413)); })), k_97412})}; invoke(t231536, NM(2), SITE(144486), t231537, uint32_t(1)); }); });
(void)(X_97409 = ({ double t231539 = X_97409; (t231539 + num(w_97413)); }));
(void)(was_97410 = k_97412);
}
} }
return l_97406;
}
// build 133960
Value w16353(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97738 = c[0]; Value X_97739 = c[1]; Value near15_97740 = c[2]; Value s2_97741 = c[3]; 
Value n3_97742 = get(K2_97738, NM(126), SITE(144925));
(void)({ const Value t232432 = K2_97738; ({ const Value t232433[] = {add(X_97739, Value(12.0)), Value(1.0)}; invoke(t232432, NM(81), SITE(144926), t232433, uint32_t(2)); }); });
(void)({ const double t232434 = (0.15 + (0.85 * num(near15_97740))); set(K2_97738, NM(280), Value(t232434), SITE(144927)); t232434; });
(void)({ const Value t232435 = K2_97738; ({ const Value t232436[] = {X_97739, add(X_97739, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t232435, NM(1837), SITE(144928), t232436, uint32_t(4)); }); });
if (less(near15_97740, Value(0.5), 1)) {
(void)({ const Value t232437 = K2_97738; ({ const Value t232438[] = {X_97739, add(X_97739, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t232437, NM(1837), SITE(144929), t232438, uint32_t(5)); }); });
}
(void)({ const double t232439 = 1.0; set(K2_97738, NM(280), Value(t232439), SITE(144930)); t232439; });
Value x_97743 = add(X_97739, Value(1.0));
double m3_97744 = Jmod((Jmod(num(n3_97742), 5.0) + 5.0), 5.0);
if (less(near15_97740, Value(0.25), 1)) {
while (({ Value t232440 = x_97743; less(t232440, add(X_97739, Value(23.0)), 0); })) {
{
Value q2_97745 = ({ const Value t232441 = K2_97738; invoke(t232441, NM(61), SITE(144931), nullptr, uint32_t(0)); });
if (less(q2_97745, Value(0.22), 0)) {
{
(void)({ const Value t232442 = K2_97738; ({ const Value t232443[] = {x_97743, Value(4.4), ({ const Value t232444 = K2_97738; ({ const Value t232445[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t232444, NM(1128), SITE(144932), t232445, uint32_t(1)); }); })}; invoke(t232442, NM(1838), SITE(144933), t232443, uint32_t(3)); }); });
(void)(x_97743 = add(x_97743, Value(7.0)));
}
} else {
if (less(q2_97745, Value(0.5), 0)) {
{
(void)({ const Value t232446 = K2_97738; ({ const Value t232447[] = {x_97743, add(Value(4.0), ({ const Value t232448 = K2_97738; invoke(t232448, NM(61), SITE(144934), nullptr, uint32_t(0)); })), ({ const Value t232449 = K2_97738; ({ const Value t232450[] = {G.CARS3_4382}; invoke(t232449, NM(1128), SITE(144935), t232450, uint32_t(1)); }); }), Value(less(({ const Value t232451 = K2_97738; invoke(t232451, NM(61), SITE(144936), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t232446, NM(1137), SITE(144937), t232447, uint32_t(4)); }); });
(void)(x_97743 = add(x_97743, Value(5.2)));
}
} else {
if (less(q2_97745, Value(0.66), 0)) {
{
(void)({ const Value t232452 = K2_97738; ({ const Value t232453[] = {x_97743, Value(4.0)}; invoke(t232452, NM(81), SITE(144938), t232453, uint32_t(2)); }); });
{ double i_97746 = 0.0;
for (; (i_97746 < 3.0); (i_97746 = (i_97746 + 1.0))) {
{
(void)({ const Value t232455 = K2_97738; ({ const Value t232456[] = {({ Value t232457 = x_97743; add(t232457, Value((i_97746 * 1.05))); }), ({ Value t232458 = add(x_97743, Value(1.0)); add(t232458, Value((i_97746 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t232459 = K2_97738; ({ const Value t232460[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t232459, NM(1128), SITE(144939), t232460, uint32_t(1)); }); })}; invoke(t232455, NM(476), SITE(144940), t232456, uint32_t(7)); }); });
(void)({ const Value t232461 = K2_97738; ({ const Value t232462[] = {({ Value t232463 = add(x_97743, Value(0.1)); add(t232463, Value((i_97746 * 1.05))); }), ({ Value t232464 = add(x_97743, Value(0.9)); add(t232464, Value((i_97746 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t232461, NM(621), SITE(144941), t232462, uint32_t(7)); }); });
}
} }
(void)({ const Value t232465 = get(K2_97738, NM(197), SITE(144942)); ({ const Value t232466[] = {made(SHAPE(2251), {add(x_97743, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t232465, NM(2), SITE(144943), t232466, uint32_t(1)); }); });
(void)(x_97743 = add(x_97743, Value(4.0)));
}
} else {
{
(void)(x_97743 = add(x_97743, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_97741, Value(0.0), 1) && ((m3_97744 == 1.0) || (m3_97744 == 2.0)))) {
{
(void)({ const Value t232467 = K2_97738; ({ const Value t232468[] = {add(X_97739, Value(12.0)), Value(9.0)}; invoke(t232467, NM(81), SITE(144944), t232468, uint32_t(2)); }); });
Value c2_97747 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t232469 = K2_97738; ({ const Value t232470[] = {Value((num(X_97739) - 4.0)), add(X_97739, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_97747}; invoke(t232469, NM(476), SITE(144945), t232470, uint32_t(7)); }); });
(void)({ const Value t232471 = K2_97738; ({ const Value t232472[] = {Value((num(X_97739) - 4.2)), add(X_97739, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t232473[] = {get(G.C2_4379, NM(1847), SITE(144946)), Value(0.8)}; call(G.dim10_4378, undefined, t232473, uint32_t(2)); })}; invoke(t232471, NM(700), SITE(144947), t232472, uint32_t(7)); }); });
{ double i_97748 = 0.0;
for (; (i_97748 < 3.0); (i_97748 = (i_97748 + 1.0))) {
{
(void)({ const Value t232475 = K2_97738; ({ const Value t232476[] = {({ Value t232477 = add(X_97739, Value(1.0)); add(t232477, Value((i_97748 * 9.5))); }), ({ Value t232478 = add(X_97739, Value(6.0)); add(t232478, Value((i_97748 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_97748 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t232475, NM(621), SITE(144948), t232476, uint32_t(6)); }); });
(void)({ const Value t232479 = K2_97738; ({ const Value t232480[] = {({ Value t232481 = add(X_97739, Value(7.3)); add(t232481, Value((i_97748 * 9.5))); }), ({ Value t232482 = add(X_97739, Value(9.0)); add(t232482, Value((i_97748 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_4379, NM(228), SITE(144949))}; invoke(t232479, NM(621), SITE(144950), t232480, uint32_t(6)); }); });
}
} }
(void)({ Value t232483 = add(X_97739, Value(11.6)); f4445(K2_97738, t232483, 5.0, 8.94, (m3_97744 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_97741, Value(0.0), 0) && (m3_97744 == 3.0))) {
{
(void)({ const Value t232484 = K2_97738; ({ const Value t232485[] = {add(X_97739, Value(12.0)), Value(10.0)}; invoke(t232484, NM(81), SITE(144951), t232485, uint32_t(2)); }); });
(void)f4444(K2_97738, add(X_97739, Value(1.0)), 12.0);
}
} else {
{ double i_97749 = 0.0;
for (; (i_97749 < 2.0); (i_97749 = (i_97749 + 1.0))) {
{
double a2_97750 = ({ double t232487 = (num(X_97739) - 3.0); (t232487 + (i_97749 * 16.5)); }); double h4_97751 = (2.0 + double(i32((num(({ const Value t232488 = K2_97738; invoke(t232488, NM(61), SITE(144952), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t232489 = K2_97738; ({ const Value t232490[] = {Value((a2_97750 + 6.0)), Value(9.0)}; invoke(t232489, NM(81), SITE(144953), t232490, uint32_t(2)); }); });
{ double j_97752 = 0.0;
for (; (j_97752 < h4_97751); (j_97752 = (j_97752 + 1.0))) {
if (less(({ const Value t232492 = K2_97738; invoke(t232492, NM(61), SITE(144954), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t232493 = K2_97738; ({ const Value t232494[] = {Value(a2_97750), Value(9.5), Value((j_97752 * 2.6)), ({ const Value t232495 = K2_97738; ({ const Value t232496[] = {G.BOXES2_4381}; invoke(t232495, NM(1128), SITE(144955), t232496, uint32_t(1)); }); }), Value(6.0)}; invoke(t232493, NM(1848), SITE(144956), t232494, uint32_t(5)); }); });
(void)({ const Value t232497 = K2_97738; ({ const Value t232498[] = {Value((a2_97750 + 6.15)), Value(9.5), Value((j_97752 * 2.6)), ({ const Value t232499 = K2_97738; ({ const Value t232500[] = {G.BOXES2_4381}; invoke(t232499, NM(1128), SITE(144957), t232500, uint32_t(1)); }); }), Value(6.0)}; invoke(t232497, NM(1848), SITE(144958), t232498, uint32_t(5)); }); });
}
} else {
(void)({ const Value t232501 = K2_97738; ({ const Value t232502[] = {Value(a2_97750), Value(9.5), Value((j_97752 * 2.6)), ({ const Value t232503 = K2_97738; ({ const Value t232504[] = {G.BOXES2_4381}; invoke(t232503, NM(1128), SITE(144959), t232504, uint32_t(1)); }); })}; invoke(t232501, NM(1848), SITE(144960), t232502, uint32_t(4)); }); });
}
} }
if ((h4_97751 < 5.0)) {
{ double j_97753 = 0.0;
for (; (j_97753 < (h4_97751 + 1.0)); (j_97753 = (j_97753 + 1.0))) {
(void)({ const Value t232506 = K2_97738; ({ const Value t232507[] = {Value((a2_97750 + 1.0)), Value((a2_97750 + 13.2)), Value((j_97753 * 2.6)), Value(((j_97753 * 2.6) + 2.59)), Value(12.4), ({ const Value t232508[] = {({ const Value t232509 = K2_97738; ({ const Value t232510[] = {G.BOXES2_4381}; invoke(t232509, NM(1128), SITE(144961), t232510, uint32_t(1)); }); }), Value(0.8)}; call(G.dim10_4378, undefined, t232508, uint32_t(2)); })}; invoke(t232506, NM(621), SITE(144962), t232507, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_97742), 2.0) == 0.0)) {
{
(void)({ const Value t232511 = K2_97738; ({ const Value t232512[] = {Value((num(X_97739) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2258), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t232511, NM(745), SITE(144963), t232512, uint32_t(4)); }); });
}
}
return undefined;
}
// function 135744
Value w16452(const Call& c) { (void)c;   const Value s2_98158 = c.fn->held_()[0];  Value i_98160 = c[0]; 
return Value((less(s2_98158, Value((num(get(i_98160, NM(103), SITE(145694))) - 2.0)), 1) && less(s2_98158, add(get(i_98160, NM(101), SITE(145695)), Value(2.0)), 0)));
}
// function 136039
Value w16502(const Call& c) { (void)c;     Value i_98434 = c[0]; 
return Value((equal(get(i_98434, NM(83), SITE(145990)), TX(54)) || (equal(get(i_98434, NM(83), SITE(145991)), TX(55)) && ({ Value t234058 = get(i_98434, NM(492), SITE(145992)); !equal(t234058, ({ 0.0; undefined; })); }))));
}
// veil 136049
Value w16503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98438 = c[0]; Value b_98439 = c[1]; Value c2_98440 = c[2]; Value d_98441 = c[3]; Value col_98442 = c[4]; Value ka_98443 = c[5]; Value t234059 = c[6]; if (t234059.undef()) t234059 = ka_98443; Value kb_98444 = t234059; Value t234060 = c[7]; if (t234060.undef()) t234060 = kb_98444; Value kc_98445 = t234060; Value t234061 = c[8]; if (t234061.undef()) t234061 = ka_98443; Value kd_98446 = t234061; 
Value q2_98447 = Value(function(w16504, "q2", 2, {col_98442, self}, 2));
(void)({ const Value t234062[] = {a2_98438, ka_98443}; call(q2_98447, undefined, t234062, uint32_t(2)); });
(void)({ const Value t234063[] = {b_98439, kb_98444}; call(q2_98447, undefined, t234063, uint32_t(2)); });
(void)({ const Value t234064[] = {c2_98440, kc_98445}; call(q2_98447, undefined, t234064, uint32_t(2)); });
(void)({ const Value t234065[] = {a2_98438, ka_98443}; call(q2_98447, undefined, t234065, uint32_t(2)); });
(void)({ const Value t234066[] = {c2_98440, kc_98445}; call(q2_98447, undefined, t234066, uint32_t(2)); });
(void)({ const Value t234067[] = {d_98441, kd_98446}; call(q2_98447, undefined, t234067, uint32_t(2)); });
return undefined;
}
// at19 136513
Value f16616(Value p_99070, Value o2_99071, Value y_99072, Value pt_99060) { 
return ({ const Value t235013[] = {p_99070, o2_99071, Value((num(y_99072) - num(get(p_99070, NM(542), SITE(146460)))))}; call(pt_99060, undefined, t235013, uint32_t(3)); });
}
Value w16616(const Call& c) { (void)c; const Value pt_99060 = c.fn->held_()[0]; return Value(f16616(c[0], c[1], c[2], pt_99060)); }
// function 136515
Value w16618(const Call& c) { (void)c;   const Value o_99064 = c.fn->held_()[0]; const Value e_99073 = c.fn->held_()[1];  Value f3_99078 = c[0]; 
return add(({ const Value t235015[] = {f3_99078}; call(o_99064, undefined, t235015, uint32_t(1)); }), e_99073);
}
// function 136559
Value w16646(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0];  Value f3_99171 = c[0]; 
return add(({ const Value t235120[] = {f3_99171}; call(o_99164, undefined, t235120, uint32_t(1)); }), Value(0.9));
}
// TREE 138497
Value w16793(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_4607);
}
// function 142105
Value w17101(const Call& c) { (void)c;   const Value X_101244 = c.fn->held_()[0];  Value q2_101248 = c[0]; 
return Value((less(X_101244, Value((num(get(q2_101248, NM(60), SITE(149898))) - 5.0)), 1) && less(X_101244, add(get(q2_101248, NM(129), SITE(149899)), Value(5.0)), 0)));
}
// lift6 142167
double f17123(Value X_101323, Value g_101306, Value to2_101309) { 
double u_101324 = 0.0;
if (!truthy(get(g_101306, NM(83), SITE(150068)))) {
for (Walk t239406(to2_101309); t239406.next();) { Value i_101325 = t239406.now();
(void)(u_101324 = ({ double t239407 = u_101324; Jmax(t239407, (1.0 - ((less(X_101323, add(get(i_101325, NM(103), SITE(150072)), Value(0.1)), 2) ? (num(get(i_101325, NM(103), SITE(150069))) - num(X_101323)) : (less(X_101323, Value((num(get(i_101325, NM(101), SITE(150071))) - 0.1)), 3) ? (num(X_101323) - num(get(i_101325, NM(101), SITE(150070)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_101324);
}
// RGN 142244
Value w17137(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_101401 = c.fn->held_()[0];  Value X_101417 = c[0]; 
const Value t239586 = listOf(({ const Value t239584 = w_101401; ({ const Value t239585[] = {X_101417}; invoke(t239584, NM(684), SITE(150224), t239585, uint32_t(1)); }); })); Value a2_101418 = element(t239586, 0.0); Value b_101419 = element(t239586, 1.0); Value t_101420 = element(t239586, 2.0);
return ({ const Value t239587[] = {({ const Value t239588 = get(element(get(get(self, NM(104), SITE(150225)), NM(646), SITE(150226)), a2_101418), NM(552), SITE(150227)); truthy(t239588) ? t239588 : Value(0.0); }), ({ const Value t239589 = get(element(get(get(self, NM(104), SITE(150228)), NM(646), SITE(150229)), b_101419), NM(552), SITE(150230)); truthy(t239589) ? t239589 : Value(0.0); }), t_101420}; call(G.mix3_265, undefined, t239587, uint32_t(3)); });
}
// quad2 142886
Value f17215(Value a2_101998, Value b_101999, Value d_102000, Value e_102001, double k_102002, Value L5_101971, Value pt_101980, Value C7_101977, Value W9_101981) { 
return ({ const Value t240757 = L5_101971; ({ const Value t240758[] = {({ Arr* t240759 = array(1); spread(t240759, a2_101998); const Value t240759r = call(pt_101980, undefined, t240759->a, uint32_t(t240759->n)); keep(t240759); t240759r; }), ({ Arr* t240760 = array(1); spread(t240760, b_101999); const Value t240760r = call(pt_101980, undefined, t240760->a, uint32_t(t240760->n)); keep(t240760); t240760r; }), ({ Arr* t240761 = array(1); spread(t240761, d_102000); const Value t240761r = call(pt_101980, undefined, t240761->a, uint32_t(t240761->n)); keep(t240761); t240761r; }), ({ Arr* t240762 = array(1); spread(t240762, e_102001); const Value t240762r = call(pt_101980, undefined, t240762->a, uint32_t(t240762->n)); keep(t240762); t240762r; }), ({ const Value t240763 = C7_101977; ({ const Value t240764[] = {Value(function(w17216, "", 1, {Value(k_102002)}, 2))}; invoke(t240763, NM(16), SITE(151607), t240764, uint32_t(1)); }); }), Value(0.0), ({ Arr* t240765 = array(1); spread(t240765, a2_101998); const Value t240765r = call(W9_101981, undefined, t240765->a, uint32_t(t240765->n)); keep(t240765); t240765r; }), ({ Arr* t240766 = array(1); spread(t240766, b_101999); const Value t240766r = call(W9_101981, undefined, t240766->a, uint32_t(t240766->n)); keep(t240766); t240766r; }), ({ Arr* t240767 = array(1); spread(t240767, d_102000); const Value t240767r = call(W9_101981, undefined, t240767->a, uint32_t(t240767->n)); keep(t240767); t240767r; }), ({ Arr* t240768 = array(1); spread(t240768, e_102001); const Value t240768r = call(W9_101981, undefined, t240768->a, uint32_t(t240768->n)); keep(t240768); t240768r; })}; invoke(t240757, NM(1749), SITE(151608), t240758, uint32_t(10)); }); });
}
// quad2 142922
Value f17223(Value L5_102048, Value a2_102049, Value b_102050, Value y02_102051, Value y12_102052, double ua_102053, double ub_102054, Value c2_102023) { 
double va_102055 = ({ double t240846 = (num(get(c2_102023, NM(369), SITE(151669))) - num(y02_102051)); (t240846 / ({ Value t240845 = get(c2_102023, NM(369), SITE(151670)); (num(t240845) - num(get(c2_102023, NM(368), SITE(151671)))); })); }); double vb_102056 = ({ double t240848 = (num(get(c2_102023, NM(369), SITE(151672))) - num(y12_102052)); (t240848 / ({ Value t240847 = get(c2_102023, NM(369), SITE(151673)); (num(t240847) - num(get(c2_102023, NM(368), SITE(151674)))); })); });
(void)({ const Value t240849 = L5_102048; ({ const Value t240850[] = {element(a2_102049, 0.0), add(element(a2_102049, 2.0), y02_102051), element(a2_102049, 1.0), Value(ua_102053), Value(va_102055), element(b_102050, 0.0), add(element(b_102050, 2.0), y02_102051), element(b_102050, 1.0), Value(ub_102054), Value(va_102055), element(b_102050, 0.0), add(element(b_102050, 2.0), y12_102052), element(b_102050, 1.0), Value(ub_102054), Value(vb_102056), element(a2_102049, 0.0), add(element(a2_102049, 2.0), y02_102051), element(a2_102049, 1.0), Value(ua_102053), Value(va_102055), element(b_102050, 0.0), add(element(b_102050, 2.0), y12_102052), element(b_102050, 1.0), Value(ub_102054), Value(vb_102056), element(a2_102049, 0.0), add(element(a2_102049, 2.0), y12_102052), element(a2_102049, 1.0), Value(ua_102053), Value(vb_102056)}; invoke(t240849, NM(2), SITE(151675), t240850, uint32_t(30)); }); });
return undefined;
}
// function 143086
Value w17245(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102246 = c[0]; 
return ({ const Value t241119 = self; ({ const Value t241120[] = {k_102246, Value(G.DEEP4_4681), Value(40.0), G.WIDED_4695, Value(false)}; invoke(t241119, NM(3515), SITE(151905), t241120, uint32_t(5)); }); });
}
// aero 145192
Value w17381(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102814 = c[0]; const Value t242514 = c[1]; needObject(t242514); Value len3_102815 = get(t242514, NM(85), SITE(153166)); Value top3_102816 = get(t242514, NM(13), SITE(153167)); Value tail4_102817 = c[2]; 
double z_102818 = (num(len3_102815) - 6.0); double y_102819 = 79.0;
(void)({ top3_102816; undefined; });
(void)({ const Value t242515 = s2_102814; ({ const Value t242516[] = {listed({listed({Value(0.0), Value(y_102819), Value((z_102818 - 14.0))}), listed({Value(0.0), Value(y_102819), Value((z_102818 + 12.0))})}), Value(24.0), TX(597), made(SHAPE(1115), {Value(18.0)})}; invoke(t242515, NM(945), SITE(153168), t242516, uint32_t(4)); }); });
(void)({ const Value t242517 = s2_102814; ({ const Value t242518[] = {listed({listed({Value(0.0), Value(y_102819), Value((z_102818 + 10.0))}), listed({Value(0.0), Value(y_102819), Value((z_102818 + 22.0))}), listed({Value(0.0), Value(y_102819), Value((z_102818 + 42.0))}), listed({Value(0.0), Value(y_102819), Value((z_102818 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(128), made(SHAPE(1115), {Value(16.0)})}; invoke(t242517, NM(945), SITE(153169), t242518, uint32_t(4)); }); });
(void)({ const Value t242519 = s2_102814; ({ const Value t242520[] = {listed({listed({Value(0.0), Value(y_102819), Value((z_102818 + 44.0))}), listed({Value(0.0), Value(y_102819), Value((z_102818 + 66.0))})}), Value(4.0), TX(152), made(SHAPE(1115), {Value(10.0)})}; invoke(t242519, NM(945), SITE(153170), t242520, uint32_t(4)); }); });
{ double q2_102824 = 0.0;
for (; (q2_102824 < 9.0); (q2_102824 = (q2_102824 + 1.0))) {
{
double a2_102825 = (({ double t242522 = q2_102824; (t242522 * G.TAU60_4756); }) / 9.0); Value D11_102826 = listed({Value(std::sin(a2_102825)), Value(std::cos(a2_102825)), Value(0.0)}); Value X_102827 = listed({Value(std::cos(a2_102825)), Value((-std::sin(a2_102825))), Value(0.0)});
(void)({ const Value t242523 = s2_102814; ({ const Value t242524[] = {listed({f17382(20.0, 0.0, 0.0, D11_102826, X_102827, y_102819, z_102818), f17382(46.0, 0.0, 0.0, D11_102826, X_102827, y_102819, z_102818)}), Value(10.6), TX(13931), made(SHAPE(2366), {Value(10.0), Value(true), Value(false)})}; invoke(t242523, NM(945), SITE(153171), t242524, uint32_t(4)); }); });
(void)({ const Value t242525 = s2_102814; ({ const Value t242526[] = {listed({f17382(45.0, 0.0, 0.0, D11_102826, X_102827, y_102819, z_102818), f17382(52.0, 0.0, 0.0, D11_102826, X_102827, y_102819, z_102818), f17382(61.0, 0.0, 0.0, D11_102826, X_102827, y_102819, z_102818)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(128), made(SHAPE(1115), {Value(10.0)})}; invoke(t242525, NM(945), SITE(153172), t242526, uint32_t(4)); }); });
for (Walk t242527(listed({Value((-1.0)), Value(1.0)})); t242527.next();) { Value e_102834 = t242527.now();
{
(void)({ const Value t242528 = s2_102814; ({ const Value t242529[] = {listed({f17382(18.0, (num(e_102834) * 3.5), 15.0, D11_102826, X_102827, y_102819, z_102818), f17382(60.0, (num(e_102834) * 8.0), 9.0, D11_102826, X_102827, y_102819, z_102818)}), Value(1.1), TX(13932), made(SHAPE(1115), {Value(5.0)})}; invoke(t242528, NM(945), SITE(153173), t242529, uint32_t(4)); }); });
(void)({ const Value t242530 = s2_102814; ({ const Value t242531[] = {listed({f17382(58.0, (num(e_102834) * 8.0), 3.0, D11_102826, X_102827, y_102819, z_102818), f17382(66.0, (num(e_102834) * 8.0), 3.0, D11_102826, X_102827, y_102819, z_102818)}), Value(3.8), TX(13932), made(SHAPE(1115), {Value(7.0)})}; invoke(t242530, NM(945), SITE(153174), t242531, uint32_t(4)); }); });
}
}
(void)({ const Value t242532 = s2_102814; ({ const Value t242533[] = {listed({f17382(19.0, 11.0, (-8.0), D11_102826, X_102827, y_102819, z_102818), f17382(36.0, 14.0, (-13.0), D11_102826, X_102827, y_102819, z_102818), f17382(52.0, 9.0, (-11.0), D11_102826, X_102827, y_102819, z_102818)}), Value(2.7), TX(1953), made(SHAPE(2367), {Value(6.0), Value(false)})}; invoke(t242532, NM(945), SITE(153175), t242533, uint32_t(4)); }); });
}
} }
Value r0_102820 = ({ const Value t242534[] = {Value(0.14), tail4_102817}; call(G.at13_4764, undefined, t242534, uint32_t(2)); }); Value r12_102821 = ({ const Value t242535[] = {Value(1.18), tail4_102817}; call(G.at13_4764, undefined, t242535, uint32_t(2)); }); double n3_102822 = 6.0; Value L5_102823 = ({ const Value t242536 = global(NM(122), SITE(153176)); ({ const Value t242537[] = {made(SHAPE(6), {Value((n3_102822 + 1.0))}), Value(function(w17384, "", 2, {Value(n3_102822), r0_102820, r12_102821}, 2))}; invoke(t242536, NM(123), SITE(153177), t242537, uint32_t(2)); }); });
(void)({ const Value t242538 = s2_102814; ({ const Value t242539[] = {L5_102823, TX(120)}; invoke(t242538, NM(3552), SITE(153178), t242539, uint32_t(2)); }); });
for (Walk t242540(listed({Value(0.36), Value(0.96)})); t242540.next();) { Value x_102839 = t242540.now();
{
Value Z7_102840 = ({ const Value t242541[] = {x_102839, tail4_102817}; call(G.at13_4764, undefined, t242541, uint32_t(2)); }); double h4_102841 = 153.6;
(void)({ const Value t242542 = s2_102814; ({ const Value t242543[] = {listed({listed({Value((-74.0)), Value(118.0), Z7_102840}), listed({Value((-52.0)), Value(147.0), Z7_102840}), listed({Value((-24.0)), Value(h4_102841), Z7_102840}), listed({Value(24.0), Value(h4_102841), Z7_102840}), listed({Value(52.0), Value(147.0), Z7_102840}), listed({Value(74.0), Value(118.0), Z7_102840})}), Value(0.8), TX(13933), made(SHAPE(1115), {Value(5.0)})}; invoke(t242542, NM(945), SITE(153179), t242543, uint32_t(4)); }); });
}
}
return undefined;
}
// wears 145341
Value w17397(const Call& c) { Globals& G = *now_; (void)c;     Value o_102892 = c[0]; 
return ((equal(get(o_102892, NM(152), SITE(153204)), TX(1614)) && ({ Value t242608 = get(o_102892, NM(80), SITE(153205)); !equal(t242608, ({ 0.0; undefined; })); })) ? ({ const Value t242607[] = {o_102892}; call(G.clad2_1575, undefined, t242607, uint32_t(1)); }) : ({ 0.0; undefined; }));
}
// unlit 147665
Value w17586(const Call& c) { (void)c;     Value o_103887 = c[0]; 
return Value((equal(get(o_103887, NM(442), SITE(155507)), Value(1.0)) || equal(get(o_103887, NM(442), SITE(155508)), Value(true))));
}
// function 149122
Value w17720(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104513 = c.fn->held_()[0]; const Value st6_104478 = c.fn->held_()[1]; const Value s2_104482 = c.fn->held_()[2];   
return ({ const Value t247561 = get(self, NM(2334), SITE(157643)); ({ const Value t247562[] = {self, K2_104513, st6_104478, s2_104482}; invoke(t247561, NM(100), SITE(157644), t247562, uint32_t(4)); }); });
}
// function 149568
Value w17766(const Call& c) { Globals& G = *now_; (void)c;   const Value st6_104922 = c.fn->held_()[0]; const double go4_104937 = num(c.fn->held_()[1]);  const Value t248321 = listOf(c[0]); Value q2_104950 = element(t248321, 1.0); Value lit8_104951 = element(t248321, 2.0); Value i_104952 = c[1]; 
(void)({ Value t248331 = get(q2_104950, NM(171), SITE(158353)); ({ const Value t248330 = ({ Value t248329 = ({ const Value t248322 = get(get(q2_104950, NM(171), SITE(158345)), NM(3610), SITE(158346)); !t248322.none() ? t248322 : (truthy(get(st6_104922, NM(780), SITE(158347))) ? lit8_104951 : Value(0.0)); }); add(t248329, Value(({ double t248328 = ({ double t248327 = (less(i_104952, Value(3.0), 0) ? ({ double t248325 = (num(lit8_104951) * (1.0 - num(({ const Value t248323[] = {get(q2_104950, NM(550), SITE(158348)), Value(150.0), Value(250.0)}; call(G.ease_267, undefined, t248323, uint32_t(3)); })))); (t248325 * (1.0 - num(({ const Value t248324[] = {Value((-num(get(q2_104950, NM(550), SITE(158349))))), Value(30.0), Value(95.0)}; call(G.ease_267, undefined, t248324, uint32_t(3)); })))); }) : 0.0); (t248327 - num(({ const Value t248326 = get(get(q2_104950, NM(171), SITE(158350)), NM(3610), SITE(158351)); !t248326.none() ? t248326 : Value(0.0); }))); }); (t248328 * (truthy(get(st6_104922, NM(780), SITE(158352))) ? 1.0 : go4_104937)); }))); }); set(t248331, NM(3610), t248330, SITE(158354)); t248330; }); });
return undefined;
}
// chance 150213
Value w17836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t249277 = Jmod((num(get(self, NM(492), SITE(159256))) * 16807.0), 2147483647.0); set(self, NM(492), Value(t249277), SITE(159257)); t249277; });
return Value((num(get(self, NM(492), SITE(159258))) / 2147483647.0));
}
// chip 151106
Value w17889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105798 = c[0]; Value from4_105799 = c[1]; const Value t250181 = c[2]; needObject(t250181); Value px3_105800 = get(t250181, NM(185), SITE(159956)); Value py2_105801 = get(t250181, NM(865), SITE(159957)); Value k_105802 = get(t250181, NM(152), SITE(159958)); Value span7_105803 = get(t250181, NM(527), SITE(159959)); Value D11_105804 = get(t250181, NM(1074), SITE(159960)); Value X0_105805 = get(t250181, NM(498), SITE(159961)); Value Y0_105806 = get(t250181, NM(3727), SITE(159962)); Value W9_105807 = get(t250181, NM(997), SITE(159963)); Value H7_105808 = get(t250181, NM(542), SITE(159964)); Value calm2_105809 = get(t250181, NM(989), SITE(159965)); Value ex_105810 = get(t250181, NM(1879), SITE(159966)); Value ey_105811 = get(t250181, NM(3728), SITE(159967)); 
Value F6_105812 = get(x_105798, NM(586), SITE(159968));
Value t_105813 = null;
for (Walk t250182(get(self, NM(117), SITE(159969))); t250182.next();) { Value q2_105814 = t250182.now();
{
double u_105815 = ({ Value t250183 = get(q2_105814, NM(1236), SITE(159970)); (num(t250183) / num(get(q2_105814, NM(1083), SITE(159971)))); }); double a2_105816 = (({ double t250184 = (std::sin((M_PI * Jmin(1.0, (((u_105815 * 1.6) > 1.0) ? (0.5 + ((u_105815 - 0.625) / 0.75)) : (u_105815 * 0.8))))) * num(get(q2_105814, NM(449), SITE(159972)))); (t250184 * num(get(self, NM(457), SITE(159973)))); }) * num(calm2_105809)); double up6_105817 = ({ Value t250185 = get(q2_105814, NM(1236), SITE(159974)); (num(t250185) * num(get(q2_105814, NM(654), SITE(159975)))); }); double tall2_105818 = (Jmin(num(get(q2_105814, NM(226), SITE(159976))), (0.12 + (up6_105817 * 1.25))) * num(k_105802));
if (((a2_105816 < 0.03) || (tall2_105818 < 5.0))) {
continue;
}
double lean6_105819 = ((-(0.05 + (0.09 * num(get(self, NM(578), SITE(159977)))))) * num(k_105802)); Value base11_105820 = add(px3_105800, Value(((num(get(q2_105814, NM(81), SITE(159978))) * num(span7_105803)) * num(k_105802))));
(void)({ lean6_105819; undefined; });
double w_105821 = std::ceil((((num(get(q2_105814, NM(62), SITE(159979))) * 3.4) * num(k_105802)) * num(D11_105804))); double h4_105822 = std::ceil((tall2_105818 * num(D11_105804))); double x02_105823 = Jround((num(add(Value((num(base11_105820) * num(D11_105804))), ex_105810)) - (w_105821 / 2.0))); double y02_105824 = Jround((num(add(Value((num(py2_105801) * num(D11_105804))), ey_105811)) - h4_105822)); double sl_105825 = Jmax(2.0, (2.0 * num(D11_105804))); double n3_105826 = (std::ceil((h4_105822 / sl_105825)) + 1.0); Value R6_105827 = ({ const Value t250187 = self; Value t250186 = get(t250187, NM(855), SITE(159980)); if (!truthy(t250186)) { t250186 = Value(array()); set(t250187, NM(855), t250186, SITE(159981)); } t250186; });
(void)({ Value t250188 = t_105813; if (!truthy(t250188)) { t250188 = (truthy(from4_105799) ? ({ const Value t250189 = F6_105812; ({ const Value t250190[] = {from4_105799}; invoke(t250189, NM(3729), SITE(159982), t250190, uint32_t(1)); }); }) : ({ const Value t250191 = F6_105812; ({ const Value t250192[] = {x_105798, X0_105805, Y0_105806, W9_105807, H7_105808}; invoke(t250191, NM(3730), SITE(159983), t250192, uint32_t(5)); }); })); t_105813 = t250188; } t250188; });
(void)({ const double t250193 = (n3_105826 * 3.0); set(R6_105827, NM(82), Value(t250193), SITE(159984)); t250193; });
{ double i_105828 = 0.0;
for (; (i_105828 < n3_105826); (i_105828 = (i_105828 + 1.0))) {
{
double j_105829 = Jmin(h4_105822, (i_105828 * sl_105825)); double m3_105830 = (((h4_105822 - j_105829) / num(D11_105804)) / num(k_105802)); double f3_105831 = (1.0 - (j_105829 / h4_105822)); double amp_105832 = ((((num(D11_105804) * num(k_105802)) * 0.034) * a2_105816) * (1.0 - (0.45 * f3_105831)));
(void)({ const double t250195 = j_105829; put(R6_105827, Value((i_105828 * 3.0)), Value(t250195)); t250195; });
(void)({ double t250200 = ((i_105828 * 3.0) + 1.0); ({ const double t250199 = (amp_105832 * num(({ Value t250198 = ({ const Value t250196[] = {Value(((m3_105830 * 6.0) - (up6_105817 * 6.0))), get(q2_105814, NM(103), SITE(159985))}; call(G.noise3_5004, undefined, t250196, uint32_t(2)); }); add(t250198, Value((0.3 * num(({ const Value t250197[] = {Value(((m3_105830 * 13.0) - (up6_105817 * 12.0))), add(get(q2_105814, NM(103), SITE(159986)), Value(3.0))}; call(G.noise3_5004, undefined, t250197, uint32_t(2)); }))))); }))); put(R6_105827, Value(t250200), Value(t250199)); t250199; }); });
(void)({ double t250203 = ((i_105828 * 3.0) + 2.0); ({ const double t250202 = ((amp_105832 * 0.4) * num(({ const Value t250201[] = {Value(((m3_105830 * 7.0) - (up6_105817 * 8.0))), add(get(q2_105814, NM(103), SITE(159987)), Value(5.0))}; call(G.noise3_5004, undefined, t250201, uint32_t(2)); }))); put(R6_105827, Value(t250203), Value(t250202)); t250202; }); });
}
} }
(void)({ const Value t250204 = F6_105812; ({ const Value t250205[] = {x_105798, t_105813, (truthy(from4_105799) ? Value(0.0) : X0_105805), (truthy(from4_105799) ? Value(0.0) : Y0_105806), Value(x02_105823), Value(y02_105824), Value(w_105821), R6_105827, Value((((0.02 * num(k_105802)) * num(D11_105804)) * a2_105816)), G.SOFT6_5005}; invoke(t250204, NM(708), SITE(159988), t250205, uint32_t(10)); }); });
}
}
return undefined;
}
// stand 151307
Value w17905(const Call& c) { Globals& G = *now_; (void)c;     Value o_105883 = c[0]; Value u_105884 = c[1]; 
return ({ const Value t250261[] = {o_105883, Value(G.STAND2_5034), Value((1.0 + (std::sin((num(u_105884) * 1.4)) * 0.5))), Value(2.0), TX(2299), TX(55)}; call(G.pose3_5050, undefined, t250261, uint32_t(6)); });
}
// hex12 153797
Value w18071(const Call& c) { (void)c;     Value s2_106936 = c[0]; 
Value q2_106937 = ({ const Value t253673 = regex(TX(13934), "i"); ({ const Value t253674[] = {({ const Value t253675 = s2_106936; truthy(t253675) ? t253675 : TX(2); })}; invoke(t253673, NM(553), SITE(162789), t253674, uint32_t(1)); }); });
return (truthy(q2_106937) ? ({ const Value t253676 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t253677[] = {Value(function(w18072, "", 1, {q2_106937}, 2))}; invoke(t253676, NM(16), SITE(162790), t253677, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// dyno 155850
Value w18258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107959 = c[0]; Value t_107960 = c[1]; 
const Value t256713 = get(self, NM(3851), SITE(165772)); needObject(t256713); Value cars6_107961 = get(t256713, NM(1508), SITE(165773)); Value store5_107962 = get(t256713, NM(1637), SITE(165774)); Value s2_107963 = get(element(cars6_107961, i_107959), NM(1266), SITE(165775)); Value key7_107964 = glue({get(t_107960, NM(2054), SITE(165776)), TX(254), get(t_107960, NM(2006), SITE(165777))});
if ((equal(get(t_107960, NM(2054), SITE(165778)), Value(1.0)) && equal(get(t_107960, NM(2006), SITE(165779)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3851), SITE(165780)), NM(3871), SITE(165781)), NM(2537), SITE(165782)), NM(2346), SITE(165783)))) {
(void)({ const Value t256714 = store5_107962; ({ const Value t256715[] = {add(TX(14145), i_107959), null}; invoke(t256714, NM(76), SITE(165784), t256715, uint32_t(2)); }); });
}
(void)({ const Value t256716 = self; invoke(t256716, NM(3872), SITE(165785), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t256718; t256718 = ({ const Value t256721 = ({ const Value t256719 = store5_107962; ({ const Value t256720[] = {add(TX(14145), i_107959), null}; invoke(t256719, NM(75), SITE(165786), t256720, uint32_t(2)); }); }); if (t256721.none()) goto L256717; get(t256721, NM(221), SITE(165787)); }); L256717: t256718; }), key7_107964)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(165788)))) {
{
(void)({ const Value t256724 = ({ const Value t256722[] = {({ const Value t256723[] = {TX(14146), TX(13947)}; construct(global(NM(3560), SITE(165789)), t256723, uint32_t(2)); }), made(SHAPE(2380), {TX(13948)})}; construct(global(NM(3561), SITE(165790)), t256722, uint32_t(2)); }); set(self, NM(4), t256724, SITE(165791)); t256724; });
(void)({ Value t256726 = get(self, NM(4), SITE(165792)); ({ const Value t256725 = Value(function(w18259, "", 1, {store5_107962, cars6_107961, self}, 2)); set(t256726, NM(3562), t256725, SITE(165793)); t256725; }); });
}
}
(void)({ const Value t256727 = key7_107964; set(self, NM(221), t256727, SITE(165794)); t256727; });
(void)({ const Value t256728 = get(self, NM(4), SITE(165795)); ({ const Value t256729[] = {made(SHAPE(2522), {i_107959, key7_107964, t_107960, get(s2_107963, NM(2024), SITE(165796)), get(s2_107963, NM(2005), SITE(165797))})}; invoke(t256728, NM(2805), SITE(165798), t256729, uint32_t(1)); }); });
return undefined;
}
// function 156017
Value w18288(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_108046 = num(c.fn->held_()[0]); const Value inp_108044 = c.fn->held_()[1]; const Value t_108014 = c.fn->held_()[2]; const Value k_108045 = c.fn->held_()[3];   
if ((g_108046 >= 0.0)) {
(void)({ Value t257006 = get(t_108014, NM(2052), SITE(166082)); ({ const double t257005 = num(get(inp_108044, NM(114), SITE(166081))); put(t257006, Value(g_108046), Value(t257005)); t257005; }); });
} else {
(void)({ const double t257007 = num(get(inp_108044, NM(114), SITE(166083))); put(t_108014, k_108045, Value(t257007)); t257007; });
}
(void)({ const Value t257008 = self; invoke(t257008, NM(35), SITE(166084), nullptr, uint32_t(0)); });
return undefined;
}
// function 156237
Value w18313(const Call& c) { (void)c;   const Value d_108116 = c.fn->held_()[0];  Value p_108118 = c[0]; 
return Value(less(p_108118, d_108116, 3));
}
// swims 157458
Value w18401(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108458 = c[0]; Value v_108459 = c[1]; 
double f3_108460 = (22.2 * Jpow((num(mm_108458) / 7.0), (-0.259)));
return Value(({ Value t258259 = ({ const Value t258257[] = {Value(((num(mm_108458) - 0.6) / 1.2))}; call(G.soft01_5269, undefined, t258257, uint32_t(1)); }); (num(t258259) * num(({ const Value t258258[] = {Value(((num(v_108459) - (0.66 * f3_108460)) / (0.55 * f3_108460)))}; call(G.soft01_5269, undefined, t258258, uint32_t(1)); }))); }));
}
// function 158902
Value w18527(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109000 = c[0]; 
return ({ const Value t260013 = get(v_109000, NM(51), SITE(169146)); !truthy(t260013) ? t260013 : Value((({ Value t260012 = get(self, NM(174), SITE(169147)); (num(t260012) - num(get(v_109000, NM(123), SITE(169148)))); }) < 1.6)); });
}
// function 159181
Value w18560(const Call& c) { (void)c;   const Value c2_109111 = c.fn->held_()[0];  Value x_109116 = c[0]; 
return Value(!equal(x_109116, get(c2_109111, NM(80), SITE(169585))));
}
// beds 159468
Value w18602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_109241 = get(self, NM(3980), SITE(170089));
if (!truthy(({ const Value t260966 = self; invoke(t260966, NM(501), SITE(170090), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2581), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_109242 = ({ Value t260968 = ({ const Value t260967[] = {Value(((-21.0) + (2.5 * num(S44_109241))))}; call(G.db_5319, undefined, t260967, uint32_t(1)); }); (num(t260968) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3979), SITE(170091))) * 1.6))))); }); Value idle5_109243 = ({ const Value t260969[] = {Value((1.25 - (({ Value t260972 = get(self, NM(174), SITE(170092)); (num(t260972) - ({ Value t260971 = ({ const Value t260970 = get(self, NM(3996), SITE(170093)); truthy(t260970) ? t260970 : Value(0.0); }); Jmax(num(t260971), num(get(get(self, NM(219), SITE(170094)), NM(3992), SITE(170095)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_5318, undefined, t260969, uint32_t(2)); });
return made(SHAPE(2581), {Value((({ double t260974 = ({ double t260973 = (many4_109242 * (0.45 + (0.75 * num(get(self, NM(3983), SITE(170096)))))); (t260973 * (1.0 - (0.86 * num(get(self, NM(3984), SITE(170097)))))); }); (t260974 * (1.0 - (0.95 * num(get(self, NM(2366), SITE(170098)))))); }) * num(idle5_109243))), Value(({ double t260975 = ((many4_109242 * 0.5) * num(get(self, NM(3984), SITE(170099)))); (t260975 * (truthy(get(self, NM(2366), SITE(170100))) ? 0.0 : 1.0)); })), Value(({ double t260979 = ({ double t260978 = ((many4_109242 * 0.8) * num(({ const Value t260976[] = {Value(((num(get(self, NM(3985), SITE(170101))) - 2.0) / 3.0))}; call(G.lim2_5318, undefined, t260976, uint32_t(1)); }))); (t260978 * num(({ const Value t260977[] = {Value((num(get(self, NM(2366), SITE(170102))) * 1.5))}; call(G.lim2_5318, undefined, t260977, uint32_t(1)); }))); }); (t260979 * (truthy(get(self, NM(2366), SITE(170103))) ? 1.0 : 0.0)); })), Value(({ double t260986 = (less(S44_109241, Value(1.0), 1) ? ({ double t260984 = ({ double t260983 = ({ double t260982 = Jpow(num(({ const Value t260980[] = {Value(((num(get(self, NM(3983), SITE(170104))) - 0.32) * 1.6))}; call(G.lim2_5318, undefined, t260980, uint32_t(1)); })), 1.3); (t260982 * (truthy(({ const Value t260981 = get(self, NM(2366), SITE(170105)); truthy(t260981) ? t260981 : get(self, NM(3984), SITE(170106)); })) ? 0.0 : 1.0)); }); (t260983 * (0.4 + (0.6 * num(get(self, NM(110), SITE(170107)))))); }); (t260984 * (less(S44_109241, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t260986 * num(({ const Value t260985[] = {Value((-3.0))}; call(G.db_5319, undefined, t260985, uint32_t(1)); }))); }))});
}
// function 159653
Value w18707(const Call& c) { (void)c;     Value e_109376 = c[0]; 
return Value((({ Value t261798 = ({ const Value t261794 = e_109376; ({ const Value t261795[] = {TX(3653), TX(34), TX(628)}; invoke(t261794, NM(81), SITE(170557), t261795, uint32_t(3)); }); }); (num(t261798) * num(({ const Value t261796 = e_109376; ({ const Value t261797[] = {Value((-3.0)), Value(2.0)}; invoke(t261796, NM(651), SITE(170558), t261797, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159744
Value w18791(const Call& c) { Globals& G = *now_; (void)c;     Value e_109460 = c[0]; 
return Value(({ double t262416 = ({ Value t262415 = ({ const Value t262412[] = {e_109460}; call(G.wet4_5334, undefined, t262412, uint32_t(1)); }); (num(t262415) * num(({ const Value t262413 = e_109460; ({ const Value t262414[] = {TX(2054), TX(34), TX(2238), TX(179), TX(14446), TX(14434)}; invoke(t262413, NM(81), SITE(170840), t262414, uint32_t(6)); }); }))); }); (t262416 * double(less(get(e_109460, NM(490), SITE(170841)), Value(1.0), 1))); }));
}
// function 159927
Value w18913(const Call& c) { (void)c;     Value e_109590 = c[0]; 
return Value(({ double t263119 = ({ Value t263118 = ({ const Value t263114 = e_109590; ({ const Value t263115[] = {TX(34), TX(628), TX(492), TX(3653), TX(496)}; invoke(t263114, NM(81), SITE(171200), t263115, uint32_t(5)); }); }); (num(t263118) * num(({ const Value t263116 = e_109590; ({ const Value t263117[] = {Value((-3.0)), Value(1.0)}; invoke(t263116, NM(651), SITE(171201), t263117, uint32_t(2)); }); }))); }); (t263119 * (truthy(get(e_109590, NM(1885), SITE(171202))) ? 0.5 : 1.4)); }));
}
// function 159972
Value w18954(const Call& c) { Globals& G = *now_; (void)c;     Value e_109631 = c[0]; 
return Value(({ double t263408 = ({ double t263406 = ({ double t263403 = ({ Value t263398 = ({ const Value t263394 = e_109631; ({ const Value t263395[] = {Value(125.0), Value(200.0)}; invoke(t263394, NM(678), SITE(171358), t263395, uint32_t(2)); }); }); (num(t263398) * (0.4 + (0.6 * num(({ const Value t263396 = e_109631; ({ const Value t263397[] = {Value(43.0)}; invoke(t263396, NM(96), SITE(171359), t263397, uint32_t(1)); }); }))))); }); (t263403 * num(({ Value t263402 = ({ Value t263399 = get(e_109631, NM(426), SITE(171360)); add(t263399, get(e_109631, NM(607), SITE(171361))); }); add(t263402, Value((0.3 * num(({ const Value t263400 = e_109631; ({ const Value t263401[] = {Value(20.0), Value(40.0)}; invoke(t263400, NM(651), SITE(171362), t263401, uint32_t(2)); }); }))))); }))); }); (t263406 * num(({ const Value t263404 = e_109631; ({ const Value t263405[] = {TX(265), TX(14438), TX(14434)}; invoke(t263404, NM(81), SITE(171363), t263405, uint32_t(3)); }); }))); }); (t263408 * num(({ const Value t263407[] = {get(e_109631, NM(490), SITE(171364)), Value(10.0), Value(15.0)}; call(G.up4_5346, undefined, t263407, uint32_t(3)); }))); }));
}
// thunder 160365
Value w19031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t264328 = c[0]; if (t264328.undef()) t264328 = Value(0.0); Value wait_109840 = t264328; 
(void)({ const Value t264329 = get(self, NM(2162), SITE(172153)); ({ const Value t264330[] = {made(SHAPE(2591), {add(get(self, NM(174), SITE(172154)), wait_109840), Value(function(w19032, "do", 0, {self}, 2))})}; invoke(t264329, NM(2), SITE(172155), t264330, uint32_t(1)); }); });
return undefined;
}
// function 161234
Value w19132(const Call& c) { (void)c;      
return null;
}
// ctxOk 161237
Value w19133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t265723; t265723 = ({ const Value t265724 = get(self, NM(140), SITE(173473)); if (t265724.none()) goto L265722; get(t265724, NM(2205), SITE(173474)); }); L265722: t265723; })) && !equal(get(get(get(self, NM(140), SITE(173475)), NM(2205), SITE(173476)), NM(777), SITE(173477)), TX(4861))));
}
// step 166557
Value w19671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273088 = c[0]; needObject(t273088); Value world_112739 = get(t273088, NM(500), SITE(180091)); Value here3_112740 = get(t273088, NM(501), SITE(180092)); Value pos_112741 = get(t273088, NM(1911), SITE(180093)); Value v_112742 = get(t273088, NM(296), SITE(180094)); Value t273089 = get(t273088, NM(271), SITE(180095)); if (t273089.undef()) t273089 = Value(0.0); Value side8_112743 = t273089; Value t273090 = get(t273088, NM(149), SITE(180096)); if (t273090.undef()) t273090 = Value(1.3); Value front7_112744 = t273090; Value t273091 = get(t273088, NM(2637), SITE(180097)); if (t273091.undef()) t273091 = Value(0.016); Value dt_112745 = t273091; Value T6_112746 = get(t273088, NM(827), SITE(180098)); Value t273092 = get(t273088, NM(613), SITE(180099)); if (t273092.undef()) t273092 = Value(0.0); Value white2_112747 = t273092; Value t273093 = get(t273088, NM(754), SITE(180100)); if (t273093.undef()) t273093 = Value(0.0); Value wet7_112748 = t273093; Value t273094 = get(t273088, NM(442), SITE(180101)); if (t273094.undef()) t273094 = Value(false); Value off3_112749 = t273094; Value t273095 = get(t273088, NM(473), SITE(180102)); if (t273095.undef()) t273095 = null; Value exit_112750 = t273095; Value t273096 = get(t273088, NM(110), SITE(180103)); if (t273096.undef()) t273096 = Value(false); Value wild3_112751 = t273096; Value t273097 = get(t273088, NM(2690), SITE(180104)); if (t273097.undef()) t273097 = Value(1.7); Value hz_112752 = t273097; Value t273098 = get(t273088, NM(435), SITE(180105)); if (t273098.undef()) t273098 = Value(2.6); Value wb_112753 = t273098; Value send2_112754 = c[1]; 
if ((Jmod(num(get(self, NM(126), SITE(180106))), 240.0) == 239.0)) {
(void)({ const Value t273099 = Value(object()); set(self, NM(2238), t273099, SITE(180107)); t273099; });
}
Value say6_112755 = Value(function(w19672, "say6", 2, {send2_112754, self}, 2)); Value made5_112756 = get(here3_112740, NM(93), SITE(180108)); bool slabs2_112757 = (equal(made5_112756, TX(46)) && ({ Value t273100 = get(here3_112740, NM(750), SITE(180109)); !equal(t273100, ({ 0.0; undefined; })); })); Value away3_112758 = ({ const Value t273101 = off3_112749; truthy(t273101) ? t273101 : Value((less(get(T6_112746, NM(143), SITE(180110)), Value((-0.6)), 0) && (std::fabs(num(v_112742)) < 3.0))); });
(void)({ const Value t273102[] = {Value(110.0), (slabs2_112757 ? Value(1.0) : ({ const Value t273103 = element(G.GROUND_5538, made5_112756); !t273103.none() ? t273103 : Value(0.0); }))}; call(say6_112755, undefined, t273102, uint32_t(2)); });
Value at19_112759 = add(pos_112741, front7_112744); bool calm2_112760 = (((((!slabs2_112757 && !truthy(away3_112758)) && less(white2_112747, Value(0.4), 0)) && !equal(made5_112756, TX(42))) && !equal(made5_112756, TX(641))) && (std::fabs(num(v_112742)) > 2.0));
if (((({ Value t273104 = get(self, NM(452), SITE(180111)); !equal(t273104, ({ 0.0; undefined; })); }) && less(at19_112759, get(self, NM(452), SITE(180112)), 3)) && !truthy(get(self, NM(1070), SITE(180113))))) {
{
(void)({ const bool t273106 = ({ const bool t273105 = true; set(self, NM(590), Value(t273105), SITE(180114)); t273105; }); set(self, NM(1070), Value(t273106), SITE(180115)); t273106; });
(void)({ const Value t273107 = get(self, NM(3179), SITE(180116)); ({ const Value t273108[] = {Value(0.25), Value(0.0), made(SHAPE(2723), {v_112742, hz_112752, wb_112753, Value(false)})}; invoke(t273107, NM(4195), SITE(180117), t273108, uint32_t(3)); }); });
}
}
if ((({ Value t273109 = get(self, NM(452), SITE(180118)); !equal(t273109, ({ 0.0; undefined; })); }) && ((less(at19_112759, add(get(self, NM(452), SITE(180119)), Value(14.0)), 1) || less(at19_112759, Value((num(get(self, NM(452), SITE(180120))) - 60.0)), 0)) || !calm2_112760))) {
(void)({ const Value t273110 = ({ 0.0; undefined; }); set(self, NM(452), t273110, SITE(180121)); t273110; });
}
if ((((calm2_112760 && ({ Value t273111 = get(self, NM(452), SITE(180122)); equal(t273111, ({ 0.0; undefined; })); })) && less(v_112742, Value(0.0), 1)) && !less(get(self, NM(723), SITE(180123)), Value(0.0), 1))) {
{
Value e_112772 = element(({ const Value t273113 = ({ const Value t273112[] = {world_112739}; call(G.ageOf_1840, undefined, t273112, uint32_t(1)); }); ({ const Value t273114[] = {add(at19_112759, Value(1.0)), ({ Value t273115 = add(at19_112759, Value(4.0)); add(t273115, Value((num(v_112742) * 0.2))); })}; invoke(t273113, NM(3320), SITE(180124), t273114, uint32_t(2)); }); }), 0.0);
if (!equal(e_112772, ({ 0.0; undefined; }))) {
{
(void)({ const Value t273116 = e_112772; set(self, NM(452), t273116, SITE(180125)); t273116; });
(void)({ const bool t273117 = false; set(self, NM(1070), Value(t273117), SITE(180126)); t273117; });
(void)({ const double t273118 = 9.0; set(self, NM(723), Value(t273118), SITE(180127)); t273118; });
(void)({ const Value t273119[] = {Value(111.0), Value(40.0)}; call(say6_112755, undefined, t273119, uint32_t(2)); });
(void)({ const Value t273120[] = {Value(112.0), Value((num(e_112772) - num(at19_112759)))}; call(send2_112754, undefined, t273120, uint32_t(2)); });
}
}
}
}
(void)({ const double t273122 = Jmax(0.0, (num(({ const Value t273121 = get(self, NM(723), SITE(180128)); truthy(t273121) ? t273121 : Value(0.0); })) - num(dt_112745))); set(self, NM(723), Value(t273122), SITE(180129)); t273122; });
{
Value s2_112773 = add(pos_112741, front7_112744); Value w_112774 = get(self, NM(1305), SITE(180130));
(void)({ const Value t273123 = s2_112773; set(self, NM(1305), t273123, SITE(180131)); t273123; });
if (((((calm2_112760 && less(v_112742, Value(0.0), 1)) && !equal(w_112774, ({ 0.0; undefined; }))) && less(s2_112773, w_112774, 1)) && ((num(s2_112773) - num(w_112774)) < 6.0))) {
{
Value A3_112775 = ({ const Value t273124[] = {world_112739}; call(G.ageOf_1840, undefined, t273124, uint32_t(1)); }); Value hard_112776 = ({ const Value t273125 = A3_112775; ({ const Value t273126[] = {w_112774, s2_112773, side8_112743, Value((less(wb_112753, Value(1.8), 0) && less(hz_112752, Value(4.0), 0)))}; invoke(t273125, NM(360), SITE(180132), t273126, uint32_t(4)); }); });
if (less(hard_112776, Value(0.0), 1)) {
{
if (!((num(s2_112773) - num(get(self, NM(2124), SITE(180133)))) < 0.6)) {
(void)({ const Value t273127 = get(self, NM(3179), SITE(180134)); ({ const Value t273128[] = {Value((0.3 + (0.7 * num(({ const Value t273129[] = {Value(((num(hard_112776) - 0.35) / 0.75))}; call(G.clamp34_5540, undefined, t273129, uint32_t(1)); }))))), get(A3_112775, NM(1625), SITE(180135)), made(SHAPE(2724), {v_112742, hz_112752, wb_112753})}; invoke(t273127, NM(4195), SITE(180136), t273128, uint32_t(3)); }); });
}
(void)({ const Value t273130 = s2_112773; set(self, NM(2124), t273130, SITE(180137)); t273130; });
}
}
if ((less(hard_112776, Value(0.0), 1) && !less(get(self, NM(2154), SITE(180138)), Value(0.0), 1))) {
{
(void)({ const bool t273131 = true; set(self, NM(590), Value(t273131), SITE(180139)); t273131; });
(void)({ const double t273132 = 0.09; set(self, NM(2154), Value(t273132), SITE(180140)); t273132; });
(void)({ const Value t273133[] = {Value(131.0), Value((Jround(({ double t273135 = (100.0 * num(hard_112776)); (t273135 * num(({ const Value t273134[] = {Value((num(v_112742) / 12.0)), Value(0.45), Value(1.0)}; call(G.clamp34_5540, undefined, t273134, uint32_t(3)); }))); })) / 100.0))}; call(send2_112754, undefined, t273133, uint32_t(2)); });
}
}
}
}
(void)({ const double t273137 = Jmax(0.0, (num(({ const Value t273136 = get(self, NM(2154), SITE(180141)); truthy(t273136) ? t273136 : Value(0.0); })) - num(dt_112745))); set(self, NM(2154), Value(t273137), SITE(180142)); t273137; });
}
(void)({ const Value t273138[] = {Value(111.0), Value((slabs2_112757 ? G.JOINT3_5541 : (({ Value t273139 = get(self, NM(452), SITE(180143)); !equal(t273139, ({ 0.0; undefined; })); }) ? 40.0 : 0.0)))}; call(say6_112755, undefined, t273138, uint32_t(2)); });
if ((slabs2_112757 && (({ Value t273140 = get(self, NM(750), SITE(180144)); !equal(t273140, get(here3_112740, NM(750), SITE(180145))); }) || (Jmod(num(get(self, NM(126), SITE(180146))), 90.0) == 0.0)))) {
{
double x_112777 = ({ Value t273141 = add(pos_112741, front7_112744); (num(t273141) - num(get(here3_112740, NM(750), SITE(180147)))); });
(void)({ const Value t273142[] = {Value(112.0), Value(({ double t273145 = G.JOINT3_5541; (t273145 - ({ double t273144 = ({ double t273143 = Jmod(x_112777, G.JOINT3_5541); (t273143 + G.JOINT3_5541); }); Jmod(t273144, G.JOINT3_5541); })); }))}; call(send2_112754, undefined, t273142, uint32_t(2)); });
}
}
{
Value j_112778 = (slabs2_112757 ? Value(std::floor(({ double t273147 = ({ Value t273146 = add(pos_112741, front7_112744); (num(t273146) - num(get(here3_112740, NM(750), SITE(180148)))); }); (t273147 / G.JOINT3_5541); }))) : ({ 0.0; undefined; }));
if (((!equal(j_112778, ({ 0.0; undefined; })) && ({ Value t273148 = get(self, NM(420), SITE(180149)); !equal(t273148, ({ 0.0; undefined; })); })) && !equal(j_112778, get(self, NM(420), SITE(180150))))) {
(void)({ const bool t273149 = true; set(self, NM(590), Value(t273149), SITE(180151)); t273149; });
}
(void)({ const Value t273150 = j_112778; set(self, NM(420), t273150, SITE(180152)); t273150; });
}
(void)({ const Value t273151 = (slabs2_112757 ? get(here3_112740, NM(750), SITE(180153)) : ({ 0.0; undefined; })); set(self, NM(750), t273151, SITE(180154)); t273151; });
({ const Value t273152 = self; const Value t273154 = get(t273152, NM(126), SITE(180155)); const double t273155 = (num(t273154) + 1.0); set(t273152, NM(126), Value(t273155), SITE(180156)); t273155; });
Value wide4_112761 = (truthy(({ const Value t273156 = away3_112758; !truthy(t273156) ? t273156 : exit_112750; })) ? get(exit_112750, NM(1405), SITE(180157)) : Value(0.0)); Value beside8_112762 = (truthy(({ const Value t273163 = ({ const Value t273162 = ({ const bool t273161 = less(wide4_112761, Value(0.0), 1); t273161 ? Value(t273161) : away3_112758; }); truthy(t273162) ? t273162 : get(here3_112740, NM(751), SITE(180160)); }); truthy(t273163) ? t273163 : get(here3_112740, NM(720), SITE(180161)); })) ? Value(0.0) : ({ const Value t273160 = ({ Value t273158; t273158 = ({ const Value t273159 = get(T6_112746, NM(1049), SITE(180158)); if (t273159.none()) goto L273157; get(t273159, NM(1407), SITE(180159)); }); L273157: t273158; }); truthy(t273160) ? t273160 : Value(0.0); })); Value kind3_112763 = ((less(wide4_112761, Value(0.0), 1) || less(beside8_112762, Value(0.0), 1)) ? ({ const Value t273164[] = {world_112739, pos_112741, made(SHAPE(1879), {white2_112747, wet7_112748})}; call(G.verge2_7578, undefined, t273164, uint32_t(3)); }) : get(self, NM(83), SITE(180162))); Value R6_112764 = ({ const Value t273165 = get(self, NM(92), SITE(180163)); ({ const Value t273166[] = {made(SHAPE(2725), {pos_112741, v_112742, (truthy(off3_112749) ? Value(0.0) : side8_112743), beside8_112762, kind3_112763, dt_112745, wild3_112751, Value(!!truthy(({ Value t273168; t273168 = ({ const Value t273169 = get(T6_112746, NM(1512), SITE(180164)); if (t273169.none()) goto L273167; get(t273169, NM(2062), SITE(180165)); }); L273167: t273168; })))})}; invoke(t273165, NM(681), SITE(180166), t273166, uint32_t(1)); }); }); Value out10_112765 = (less(wide4_112761, Value(0.0), 1) ? wide4_112761 : get(R6_112764, NM(143), SITE(180167)));
(void)({ const Value t273170 = (truthy(off3_112749) ? null : R6_112764); set(T6_112746, NM(92), t273170, SITE(180168)); t273170; });
if (((less(get(R6_112764, NM(1851), SITE(180169)), Value(0.0), 1) && less(out10_112765, get(self, NM(3009), SITE(180170)), 0)) && less(v_112742, Value(0.0), 1))) {
(void)({ const Value t273171 = get(self, NM(3179), SITE(180171)); ({ const Value t273172[] = {Value(0.45), Value(1.0), made(SHAPE(2723), {v_112742, hz_112752, wb_112753, Value(false)})}; invoke(t273171, NM(4195), SITE(180172), t273172, uint32_t(3)); }); });
}
(void)({ const Value t273173 = out10_112765; set(self, NM(3009), t273173, SITE(180173)); t273173; });
(void)({ const Value t273177 = ({ const Value t273174 = get(self, NM(3179), SITE(180174)); ({ const Value t273175[] = {Value((({ Value t273176 = get(self, NM(4196), SITE(180176)); equal(t273176, ({ 0.0; undefined; })); }) ? 0.0 : (num(pos_112741) - num(get(self, NM(4196), SITE(180175)))))), dt_112745, Value(!truthy(call(G.still2_328, undefined, nullptr, uint32_t(0))))}; invoke(t273174, NM(681), SITE(180177), t273175, uint32_t(3)); }); }); set(T6_112746, NM(3179), t273177, SITE(180178)); t273177; });
(void)({ const Value t273178 = pos_112741; set(self, NM(4196), t273178, SITE(180179)); t273178; });
(void)({ const double t273180 = Jmax(0.0, ({ Value t273179 = get(self, NM(1851), SITE(180180)); (num(t273179) - (num(dt_112745) * 2.0)); })); set(self, NM(1851), Value(t273180), SITE(180181)); t273180; });
if (less(get(R6_112764, NM(1851), SITE(180182)), Value(0.0), 1)) {
(void)({ const double t273182 = ({ Value t273181 = get(self, NM(1851), SITE(180183)); Jmax(num(t273181), num(get(R6_112764, NM(1851), SITE(180184)))); }); set(self, NM(1851), Value(t273182), SITE(180185)); t273182; });
}
if (less(out10_112765, Value(0.0), 1)) {
{
(void)({ const Value t273183 = kind3_112763; set(self, NM(83), t273183, SITE(180186)); t273183; });
(void)({ const Value t273184[] = {Value(113.0), ({ const Value t273185 = element(G.BESIDE4_5539, kind3_112763); !t273185.none() ? t273185 : Value(4.0); })}; call(say6_112755, undefined, t273184, uint32_t(2)); });
}
}
(void)({ const Value t273186[] = {Value(114.0), Value((Jround((num(out10_112765) * 20.0)) / 20.0))}; call(say6_112755, undefined, t273186, uint32_t(2)); });
Value across4_112766 = (truthy(({ const Value t273188 = exit_112750; !truthy(t273188) ? t273188 : Value((std::fabs(num(get(exit_112750, NM(851), SITE(180189)))) > 0.5)); })) ? get(exit_112750, NM(851), SITE(180187)) : (truthy(away3_112758) ? Value(0.0) : ({ const Value t273187 = get(T6_112746, NM(3012), SITE(180188)); truthy(t273187) ? t273187 : Value(0.0); }))); double a2_112767 = ((std::fabs(num(v_112742)) < 8.0) ? 0.0 : std::fabs(num(across4_112766)));
{
Value H7_112779 = get(T6_112746, NM(1512), SITE(180190)); double sq_112780 = ((less(get(R6_112764, NM(3627), SITE(180191)), Value(0.0), 1) && (std::fabs(num(v_112742)) > 8.0)) ? 8.5 : a2_112767);
(void)({ const Value t273189[] = {Value(115.0), Value(((sq_112780 < 2.0) ? 0.0 : (Jround((sq_112780 * 4.0)) / 4.0)))}; call(say6_112755, undefined, t273189, uint32_t(2)); });
if (truthy(get(R6_112764, NM(203), SITE(180192)))) {
(void)({ const Value t273190[] = {Value(144.0), Value((Jround((100.0 * (0.3 + (0.035 * std::fabs(num(v_112742)))))) / 100.0))}; call(send2_112754, undefined, t273190, uint32_t(2)); });
}
if (truthy(({ const Value t273194 = ({ Value t273192; t273192 = ({ const Value t273193 = H7_112779; if (t273193.none()) goto L273191; get(t273193, NM(3028), SITE(180193)); }); L273191: t273192; }); !truthy(t273194) ? t273194 : Value((std::fabs(num(v_112742)) > 2.0)); }))) {
{
(void)({ const Value t273196 = add(({ const Value t273195 = get(self, NM(3819), SITE(180194)); truthy(t273195) ? t273195 : Value(0.0); }), dt_112745); set(self, NM(3819), t273196, SITE(180195)); t273196; });
if (less(get(self, NM(3819), SITE(180196)), Value(0.1), 1)) {
{
(void)({ const Value t273197[] = {Value(144.0), Value((Jround((320.0 * num(get(self, NM(3819), SITE(180197))))) / 100.0))}; call(send2_112754, undefined, t273197, uint32_t(2)); });
(void)({ const Value t273198[] = {Value(145.0), Value((-1.0))}; call(send2_112754, undefined, t273198, uint32_t(2)); });
(void)({ const double t273199 = 0.0; set(self, NM(3819), Value(t273199), SITE(180198)); t273199; });
(void)({ const double t273200 = Jmax(num(get(self, NM(1851), SITE(180199))), 0.3); set(self, NM(1851), Value(t273200), SITE(180200)); t273200; });
}
}
}
} else {
(void)({ const double t273201 = 0.09; set(self, NM(3819), Value(t273201), SITE(180201)); t273201; });
}
}
{
Value to2_112781 = ({ const Value t273202[] = {Value((num((truthy(({ const Value t273204 = exit_112750; !truthy(t273204) ? t273204 : Value((std::fabs(num(get(exit_112750, NM(851), SITE(180204)))) > 0.5)); })) ? get(exit_112750, NM(851), SITE(180202)) : Value((truthy(away3_112758) ? 0.0 : (-num(({ const Value t273203 = get(T6_112746, NM(3012), SITE(180203)); truthy(t273203) ? t273203 : Value(0.0); }))))))) * 0.0075)), Value((-0.07)), Value(0.07)}; call(G.clamp34_5540, undefined, t273202, uint32_t(3)); });
{ double q2_112782 = Jmin(0.1, num(dt_112745));
for (; (q2_112782 > 0.0); (void)(q2_112782 = (q2_112782 - 0.008))) {
{
double h4_112783 = Jmin(0.008, q2_112782);
(void)({ const Value t273206 = self; const Value t273208 = get(t273206, NM(4194), SITE(180205)); const Value t273209 = add(t273208, Value((({ double t273210 = (110.0 * (num(to2_112781) - num(get(self, NM(245), SITE(180206))))); (t273210 - (9.0 * num(get(self, NM(4194), SITE(180207))))); }) * h4_112783))); set(t273206, NM(4194), t273209, SITE(180208)); t273209; });
(void)({ const Value t273211 = self; const Value t273213 = get(t273211, NM(245), SITE(180209)); const Value t273214 = add(t273213, Value((num(get(self, NM(4194), SITE(180210))) * h4_112783))); set(t273211, NM(245), t273214, SITE(180211)); t273214; });
}
} }
}
(void)({ const Value t273220 = ({ const Value t273215[] = {Value(({ double t273219 = ({ Value t273218 = (less(wide4_112761, Value(0.0), 1) ? wide4_112761 : Value(({ Value t273217 = get(R6_112764, NM(2437), SITE(180212)); Jmax(num(t273217), (0.6 * num(({ const Value t273216[] = {out10_112765}; call(G.clamp34_5540, undefined, t273216, uint32_t(1)); })))); }))); (num(t273218) * ((equal(kind3_112763, TX(1952)) || equal(kind3_112763, TX(1950))) ? 0.6 : 1.0)); }); (t273219 + ((equal(made5_112756, TX(42)) || equal(made5_112756, TX(641))) ? 0.3 : 0.0)); }))}; call(G.clamp34_5540, undefined, t273215, uint32_t(1)); }); set(self, NM(2437), t273220, SITE(180213)); t273220; });
return self;
}
// reach 167151
Value w19732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112911 = c[0]; Value q2_112912 = c[1]; 
Value T6_112913 = ({ const Value t273823 = get(self, NM(500), SITE(180933)); !truthy(t273823) ? t273823 : get(({ const Value t273822[] = {get(self, NM(500), SITE(180934))}; call(G.liveOf_2669, undefined, t273822, uint32_t(1)); }), NM(827), SITE(180935)); }); double ds_112914 = (num(v_112911) * num(q2_112912));
if (truthy(({ const Value t273825 = ({ const bool t273824 = !truthy(T6_112913); t273824 ? Value(t273824) : get(self, NM(143), SITE(180936)); }); truthy(t273825) ? t273825 : Value(!truthy(ds_112914)); }))) {
return Value(ds_112914);
}
Value S44_112915 = get(T6_112913, NM(1185), SITE(180937)); Value r4_112916 = ({ const Value t273826 = S44_112915; ({ const Value t273827[] = {get(self, NM(1911), SITE(180938)), Value(ds_112914), v_112911}; invoke(t273826, NM(1150), SITE(180939), t273827, uint32_t(3)); }); }); Value h4_112917 = get(S44_112915, NM(1070), SITE(180940));
if (truthy(h4_112917)) {
{
(void)({ const Value t273828 = null; set(S44_112915, NM(1070), t273828, SITE(180941)); t273828; });
(void)({ const Value t273829 = get(self, NM(3851), SITE(180942)); ({ const Value t273830[] = {TX(3009), made(SHAPE(1209), {Value(143.0), get(h4_112917, NM(296), SITE(180943))})}; invoke(t273829, NM(2528), SITE(180944), t273830, uint32_t(2)); }); });
(void)({ const Value t273831 = get(self, NM(1452), SITE(180945)); ({ const Value t273832[] = {Value((1.2 + Jmin(1.0, (num(get(h4_112917, NM(296), SITE(180946))) / 10.0))))}; invoke(t273831, NM(1070), SITE(180947), t273832, uint32_t(1)); }); });
if (truthy(get(self, NM(2186), SITE(180948)))) {
(void)({ const double t273833 = 0.5; set(get(self, NM(2186), SITE(180949)), NM(1851), Value(t273833), SITE(180950)); t273833; });
}
}
} else {
if (!equal(r4_112916, Value(ds_112914))) {
(void)({ const Value t273834 = get(self, NM(3851), SITE(180951)); ({ const Value t273835[] = {TX(3009), made(SHAPE(1209), {Value(143.0), Value(0.0)})}; invoke(t273834, NM(2528), SITE(180952), t273835, uint32_t(2)); }); });
}
}
return r4_112916;
}
// guide 167360
Value w19741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_112983 = c[0]; 
if (truthy(get(self, NM(203), SITE(181454)))) {
return null;
}
Value auto3_112984 = ({ const Value t274248 = ({ const Value t274245 = ({ const Value t274240[] = {get(({ const Value t274241 = get(self, NM(3851), SITE(181455)); invoke(t274241, NM(4192), SITE(181456), nullptr, uint32_t(0)); }), NM(2537), SITE(181457))}; call(G.helps_5486, undefined, t274240, uint32_t(1)); }); !truthy(t274245) ? t274245 : Value(!truthy(({ Value t274243; t274243 = ({ const Value t274244 = get(self, NM(4215), SITE(181458)); if (t274244.none()) goto L274242; get(t274244, NM(1891), SITE(181459)); }); L274242: t274243; }))); }); !truthy(t274248) ? t274248 : Value(!truthy(({ const Value t274246 = regex(TX(14664), ""); ({ const Value t274247[] = {get(get(get(self, NM(1098), SITE(181460)), NM(2454), SITE(181461)), NM(715), SITE(181462))}; invoke(t274246, NM(72), SITE(181463), t274247, uint32_t(1)); }); }))); }); Value D11_112985 = get(self, NM(1098), SITE(181464)); Value f3_112986 = get(self, NM(710), SITE(181465)); Value n3_112987 = get(self, NM(473), SITE(181466)); Value fresh5_112988 = ({ const Value t274251 = n3_112987; !truthy(t274251) ? t274251 : Value(({ double t274250 = ({ Value t274249 = get(self, NM(502), SITE(181467)); (num(t274249) - num(get(n3_112987, NM(174), SITE(181468)))); }); less(Value(t274250), get(n3_112987, NM(282), SITE(181469)), 0); })); }); Value booked_112989 = ({ const Value t274253 = ({ const Value t274252 = get(D11_112985, NM(639), SITE(181470)); !truthy(t274252) ? t274252 : Value(!truthy(get(D11_112985, NM(664), SITE(181471)))); }); !truthy(t274253) ? t274253 : Value(!equal(get(f3_112986, NM(777), SITE(181472)), TX(14400))); }); bool rest5_112990 = equal(({ Value t274255; t274255 = ({ const Value t274256 = get(f3_112986, NM(779), SITE(181473)); if (t274256.none()) goto L274254; get(t274256, NM(83), SITE(181474)); }); L274254: t274255; }), TX(55)); Value key7_112991 = (rest5_112990 ? TX(14688) : TX(14689));
Value k_112993 = (truthy(({ const Value t274259 = booked_112989; !truthy(t274259) ? t274259 : Value(!truthy(({ const Value t274258 = fresh5_112988; !truthy(t274258) ? t274258 : Value(equal(get(n3_112987, NM(152), SITE(181477)), TX(117))); }))); })) ? TX(3297) : (truthy(({ const Value t274257 = fresh5_112988; !truthy(t274257) ? t274257 : Value(!equal(get(n3_112987, NM(152), SITE(181476)), TX(2612))); })) ? get(n3_112987, NM(152), SITE(181475)) : TX(2)));
if (!truthy(k_112993)) {
return null;
}
Value next3_112994 = (equal(k_112993, TX(305)) ? ({ const Value t274260 = get(self, NM(500), SITE(181478)); ({ const Value t274261[] = {get(self, NM(1911), SITE(181479)), TX(54)}; invoke(t274260, NM(682), SITE(181480), t274261, uint32_t(2)); }); }) : (equal(k_112993, TX(14686)) ? ({ const Value t274262 = get(self, NM(500), SITE(181481)); ({ const Value t274263[] = {add(get(n3_112987, NM(123), SITE(181482)), Value(1.0)), get(n3_112987, NM(83), SITE(181483))}; invoke(t274262, NM(682), SITE(181484), t274263, uint32_t(2)); }); }) : null));
if (equal(k_112993, TX(14686))) {
return f19742(glue({TX(14690), (truthy(next3_112994) ? glue({TX(14691), ({ const Value t274264[] = {Value(({ double t274266 = ({ Value t274265 = get(next3_112994, NM(103), SITE(181485)); (num(t274265) - num(get(G.STOP_1480, NM(123), SITE(181486)))); }); (t274266 - num(get(self, NM(1911), SITE(181487)))); }))}; call(far8_112983, undefined, t274264, uint32_t(1)); })}) : TX(14692))}), TX(5301), undefined, rest5_112990, n3_112987);
}
if (equal(k_112993, TX(117))) {
return f19742(TX(14693), TX(3061), undefined, rest5_112990, n3_112987);
}
if (truthy(({ const Value t274268 = ({ const Value t274267 = booked_112989; !truthy(t274267) ? t274267 : fresh5_112988; }); !truthy(t274268) ? t274268 : Value(equal(get(n3_112987, NM(152), SITE(181488)), TX(2612))); }))) {
return f19742(glue({TX(14694), key7_112991, TX(14695)}), TX(3061), undefined, rest5_112990, n3_112987);
}
if (equal(k_112993, TX(3297))) {
return f19742(glue({TX(14696), ({ const Value t274269[] = {get(f3_112986, NM(3955), SITE(181489))}; call(far8_112983, undefined, t274269, uint32_t(1)); }), (truthy(({ Value t274271; t274271 = ({ const Value t274272 = get(self, NM(4219), SITE(181490)); if (t274272.none()) goto L274270; get(t274272, NM(485), SITE(181491)); }); L274270: t274271; })) ? TX(14697) : TX(2))}), TX(3061), undefined, rest5_112990, n3_112987);
}
return (equal(k_112993, TX(1293)) ? f19742(glue({TX(14698), (truthy(auto3_112984) ? (rest5_112990 ? TX(14699) : TX(14700)) : (rest5_112990 ? TX(14701) : TX(14702)))}), TX(3061), Value(false), rest5_112990, n3_112987) : (equal(k_112993, TX(3560)) ? f19742(TX(14703), TX(2), undefined, rest5_112990, n3_112987) : f19742(glue({TX(14704), (truthy(next3_112994) ? glue({TX(14705), ({ const Value t274273[] = {Value(({ Value t274274 = get(next3_112994, NM(103), SITE(181492)); (num(t274274) - num(get(self, NM(1911), SITE(181493)))); }))}; call(far8_112983, undefined, t274273, uint32_t(1)); })}) : TX(14706))}), TX(2), undefined, rest5_112990, n3_112987)));
}
// function 167697
Value w19776(const Call& c) { (void)c;   const Value C7_113236 = c.fn->held_()[0];  Value g2_113243 = c[0]; 
return Value(({ Value t275406 = element(g2_113243, 0.0); equal(t275406, get(C7_113236, NM(199), SITE(182992))); }));
}
// d 167723
double f19779(Value m4_113253, bool mph_113142) { 
return (num(m4_113253) / (mph_113142 ? 1609.34 : 1000.0));
}
// function 168999
Value w19908(const Call& c) { (void)c;   const Value ok2_113817 = c.fn->held_()[0]; const Value m3_113816 = c.fn->held_()[1];  Value n4_113821 = c[0]; 
return f19906(glue({TX(74), n4_113821, TX(975)}), m3_113816);
}
// function 169050
Value w19920(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_113837 = c[0]; 
return ({ const Value t276670 = self; ({ const Value t276671[] = {c2_113837}; invoke(t276670, NM(91), SITE(184034), t276671, uint32_t(1)); }); });
}
// lean 169059
Value w19921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113840 = ({ const Value t276673 = get(self, NM(220), SITE(184035)); !truthy(t276673) ? t276673 : ({ const Value t276672 = self; invoke(t276672, NM(208), SITE(184036), nullptr, uint32_t(0)); }); });
if (!truthy(p_113840)) {
return Value(0.0);
}
double a2_113841 = ({ Value t276678 = ({ const Value t276674 = self; ({ const Value t276675[] = {p_113840, get(get(self, NM(16), SITE(184037)), NM(595), SITE(184038))}; invoke(t276674, NM(1750), SITE(184039), t276675, uint32_t(2)); }); }); (num(t276678) - num(({ const Value t276676 = self; ({ const Value t276677[] = {p_113840, get(get(self, NM(16), SITE(184040)), NM(12), SITE(184041))}; invoke(t276676, NM(1750), SITE(184042), t276677, uint32_t(2)); }); }))); }); double b_113842 = std::fabs(a2_113841);
return Value(((b_113842 < 0.1) ? 0.0 : (Jsign(a2_113841) * Jpow(num(({ const Value t276679[] = {Value(((b_113842 - 0.1) / 0.85))}; call(G.clamp37_5598, undefined, t276679, uint32_t(1)); })), 1.5))));
}
// function 169163
Value w19938(const Call& c) { (void)c;     Value b_113889 = c[0]; Value i_113890 = c[1]; 
return (truthy(({ const Value t276887 = get(b_113889, NM(3025), SITE(184237)); truthy(t276887) ? t276887 : Value(less(get(b_113889, NM(114), SITE(184238)), Value(0.3), 1)); })) ? i_113890 : Value((-1.0)));
}
// gear 169952
Value w19984(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(185017)), NM(38), SITE(185018));
}
// rgb10 170072
Value w19993(const Call& c) { (void)c;     Value c2_114176 = c[0]; 
Value n3_114177 = ({ const Value t277835[] = {({ const Value t277836 = c2_114176; ({ const Value t277837[] = {Value(1.0)}; invoke(t277836, NM(74), SITE(185195), t277837, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(185194)), undefined, t277835, uint32_t(2)); });
return listed({Value(double(i32(num(n3_114177)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(n3_114177)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(n3_114177)) & i32(255.0)))});
}
// function 170138
Value w20003(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value taken2_114198 = c.fn->held_()[0]; const double longest2_114196 = num(c.fn->held_()[1]);  Value b_114210 = c[0]; Value k_114211 = c[1]; 
return ({ const Value t277996 = self; ({ const Value t277997[] = {b_114210, element(taken2_114198, k_114211), Value(longest2_114196)}; invoke(t277996, NM(875), SITE(185349), t277997, uint32_t(3)); }); });
}
// ask 171459
Value w20146(const Call& c) { (void)c;      
return listed({TX(15342), listed({listed({TX(2651), TX(15343), TX(15344)}), listed({TX(2649), TX(15345), TX(15346)}), listed({TX(3492), TX(15347), TX(15348)}), listed({TX(3239), TX(15349), TX(15350)})})});
}
// lines 171494
Value w20160(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15383)}), listed({TX(2649), TX(15384), TX(15385)}), listed({TX(2), TX(15386)}), listed({TX(2649), TX(15387), TX(6779)}), listed({TX(2649), TX(15388), TX(6779)}), listed({TX(2649), TX(15389), TX(15390)})});
}
// only 171653
Value w20213(const Call& c) { (void)c;     Value x_114524 = c[0]; 
return Value(equal(get(get(x_114524, NM(116), SITE(186163)), NM(142), SITE(186164)), TX(3238)));
}
// cap3 172727
Value w20385(const Call& c) { (void)c;     Value t_114744 = c[0]; 
return (truthy(t_114744) ? ({ Value t278834 = ({ const Value t278831 = element(t_114744, 0.0); invoke(t278831, NM(1689), SITE(186466), nullptr, uint32_t(0)); }); add(t278834, ({ const Value t278832 = t_114744; ({ const Value t278833[] = {Value(1.0)}; invoke(t278832, NM(74), SITE(186467), t278833, uint32_t(1)); }); })); }) : t_114744);
}
// added 172765
Value w20388(const Call& c) { (void)c;     Value l_114749 = c[0]; 
return ({ const Value t278848 = ({ const Value t278843 = global(NM(50), SITE(186478)); ({ const Value t278844[] = {({ const Value t278846 = ({ const Value t278845 = l_114749; truthy(t278845) ? t278845 : Value(array()); }); ({ const Value t278847[] = {Value(function(w20389, "", 2, {}, 2)), Value(object())}; invoke(t278846, NM(132), SITE(186479), t278847, uint32_t(2)); }); })}; invoke(t278843, NM(71), SITE(186480), t278844, uint32_t(1)); }); }); ({ const Value t278849[] = {Value(function(w20390, "", 1, {}, 2))}; invoke(t278848, NM(70), SITE(186481), t278849, uint32_t(1)); }); });
}
// baseOf2 172804
Value w20399(const Call& c) { Globals& G = *now_; (void)c;     Value i_114767 = c[0]; 
Value c2_114768 = element(G.CARS6_5720, i_114767);
return made(SHAPE(2811), {get(c2_114768, NM(2134), SITE(186496)), get(c2_114768, NM(476), SITE(186497)), get(c2_114768, NM(2264), SITE(186498)), get(c2_114768, NM(2136), SITE(186499)), get(c2_114768, NM(2246), SITE(186500))});
}
// function 172898
Value w20436(const Call& c) { (void)c;   const Value id_114850 = c.fn->held_()[0];  Value c2_114851 = c[0]; 
return Value(({ Value t279023 = get(c2_114851, NM(80), SITE(186610)); equal(t279023, Value(num(id_114850))); }));
}
// briefing 175512
Value w20773(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115478 = c[0]; Value r4_115479 = c[1]; 
return (equal(get(r4_115479, NM(1221), SITE(188071)), TX(3656)) ? TX(16271) : (equal(get(r4_115479, NM(83), SITE(188070)), TX(3551)) ? glue({TX(16265), ({ const Value t280869[] = {get(get(s2_115478, NM(2240), SITE(188057)), NM(986), SITE(188058)), Value(3.0)}; call(G.sec5_5711, undefined, t280869, uint32_t(2)); }), TX(2883)}) : (equal(get(r4_115479, NM(83), SITE(188069)), TX(767)) ? TX(16272) : (truthy(get(r4_115479, NM(211), SITE(188068))) ? TX(16273) : (truthy(get(r4_115479, NM(2290), SITE(188067))) ? glue({TX(16274), ({ const Value t280870[] = {get(r4_115479, NM(2291), SITE(188059))}; call(G.sec5_5711, undefined, t280870, uint32_t(1)); }), TX(2883)}) : (equal(get(r4_115479, NM(83), SITE(188066)), TX(3554)) ? (truthy(get(get(get(s2_115478, NM(2240), SITE(188063)), NM(127), SITE(188064)), NM(1027), SITE(188065))) ? TX(16275) : glue({({ const Value t280871[] = {get(get(get(s2_115478, NM(2240), SITE(188060)), NM(127), SITE(188061)), NM(2304), SITE(188062))}; call(G.money_5709, undefined, t280871, uint32_t(1)); }), TX(16276)})) : TX(16273)))))));
}
// function 175691
Value w20882(const Call& c) { (void)c;   const Value s2_115690 = c.fn->held_()[0];  Value key7_115694 = c[0]; 
return made(SHAPE(2887), {f5864(s2_115690, key7_115694), f5872(s2_115690, key7_115694, TX(3614))});
}
// order 175712
Value w20892(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115715 = c[0]; Box* i_115716 = box(c[1]); 
if (looseEqual(i_115716->v, null)) {
return made(SHAPE(2892), {TX(16605), TX(16606), TX(16607), listed({TX(3945)}), ({ const Value t282039 = ({ const Value t282037 = ({ const Value t282035 = ({ const Value t282033 = ({ const Value t282031 = global(NM(50), SITE(189244)); ({ const Value t282032[] = {G.CARS6_5720}; invoke(t282031, NM(112), SITE(189245), t282032, uint32_t(1)); }); }); ({ const Value t282034[] = {global(NM(305), SITE(189246))}; invoke(t282033, NM(16), SITE(189247), t282034, uint32_t(1)); }); }); ({ const Value t282036[] = {Value(function(w20893, "", 1, {s2_115715}, 2))}; invoke(t282035, NM(70), SITE(189248), t282036, uint32_t(1)); }); }); ({ const Value t282038[] = {Value(function(w20894, "", 2, {}, 2))}; invoke(t282037, NM(78), SITE(189249), t282038, uint32_t(1)); }); }); ({ const Value t282040[] = {Value(function(w20895, "", 1, {s2_115715}, 2))}; invoke(t282039, NM(16), SITE(189250), t282040, uint32_t(1)); }); })});
}
(void)(i_115716->v = Value(num(i_115716->v)));
Value p_115717 = ({ const Value t282041[] = {s2_115715, i_115716->v}; call(G.newPrice_5801, undefined, t282041, uint32_t(2)); });
return made(SHAPE(2889), {TX(16605), glue({TX(16608), ({ const Value t282042[] = {i_115716->v}; call(G.carName_5726, undefined, t282042, uint32_t(1)); })}), glue({({ const Value t282043[] = {p_115717}; call(G.money_5709, undefined, t282043, uint32_t(1)); }), TX(16609)}), i_115716->v, Value(0.0), listed({TX(16605)}), listed({made(SHAPE(2890), {i_115716->v, TX(2), ({ const Value t282045 = ({ Value t282044 = G.PAINTS_371; element(t282044, i_115716->v); }); ({ const Value t282046[] = {Value(function(w20896, "", 2, {Value(reinterpret_cast<uint64_t>(i_115716), 0), p_115717, s2_115715}, 2))}; invoke(t282045, NM(16), SITE(189251), t282046, uint32_t(1)); }); })})})});
}
// function 175722
Value w20905(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115727 = c.fn->held_()[0];  Value f3_115739 = c[0]; 
return get(({ const Value t282161[] = {f3_115739, get(c2_115727, NM(495), SITE(189404))}; call(G.faultOf_5752, undefined, t282161, uint32_t(2)); }), NM(91), SITE(189405));
}
// function 175738
Value w20920(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115754 = c.fn->held_()[0];  Value v_115762 = c[0]; 
return ({ const Value t282256[] = {glue({TX(16701), ({ const Value t282257[] = {v_115762}; call(G.money_5709, undefined, t282257, uint32_t(1)); })}), listed({TX(3344), v_115762}), made(SHAPE(2843), {v_115762, glue({TX(16702), ({ const Value t282258[] = {Value((num(v_115762) * 1.12))}; call(G.money_5709, undefined, t282258, uint32_t(1)); }), TX(2883)}), (({ Value t282260 = get(get(s2_115754, NM(2143), SITE(189493)), NM(4330), SITE(189494)); less(t282260, ({ const Value t282259[] = {s2_115754}; call(G.stamp2_5823, undefined, t282259, uint32_t(1)); }), 1); }) ? TX(16097) : TX(2))})}; call(G.ch_5966, undefined, t282256, uint32_t(3)); });
}
// constructor 175807
Value w20952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_115814 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_115815 = c[0]; 
(void)({ const Value t282323 = app_115815; set(self, NM(3851), t282323, SITE(189549)); t282323; });
(void)({ const Value t282324 = self; set(_Runs_115814->v, NM(219), t282324, SITE(189550)); t282324; });
(void)({ const Value t282325[] = {Value(function(w20953, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2548), SITE(189551)), undefined, t282325, uint32_t(2)); });
return self;
}
// function 176181
Value w21009(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host5_115997 = c.fn->held_()[0]; const Value S44_115996 = c.fn->held_()[1]; const Value car3_115993 = c.fn->held_()[2]; const Value broke_115994 = c.fn->held_()[3];   
Value t2_116000 = get(host5_115997, NM(219), SITE(190383));
if ((({ Value t282936 = get(S44_115996, NM(2531), SITE(190384)); equal(t282936, get(car3_115993, NM(495), SITE(190385))); }) && (less(get(t2_116000, NM(2000), SITE(190386)), Value(0.0), 2) || less(get(t2_116000, NM(2007), SITE(190387)), Value(0.0), 2)))) {
{
(void)({ const Value t282937[] = {get(self, NM(221), SITE(190389))}; call(global(NM(2545), SITE(190388)), undefined, t282937, uint32_t(1)); });
(void)({ const Value t282938[] = {Value(function(w21010, "", 0, {S44_115996, broke_115994}, 2)), Value(2600.0)}; call(global(NM(223), SITE(190390)), undefined, t282938, uint32_t(2)); });
}
}
return undefined;
}
// function 176733
Value w21034(const Call& c) { (void)c;     Value c2_116019 = c[0]; 
return ({ const Value t282977 = c2_116019; ({ const Value t282978[] = {TX(4095), Value(function(w21035, "", 1, {c2_116019}, 2))}; invoke(t282977, NM(2432), SITE(190425), t282978, uint32_t(2)); }); });
}
// function 176773
Value w21046(const Call& c) { (void)c;   const Value c2_116048 = c.fn->held_()[0];  Value p_116049 = c[0]; 
return ({ const Value t283051 = p_116049; ({ const Value t283052[] = {Value(0.21), Value(0.24), Value(function(w21047, "", 1, {c2_116048}, 2))}; invoke(t283051, NM(664), SITE(190505), t283052, uint32_t(3)); }); });
}
// inside 177035
Value w21090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116183 = c[0]; Value v_116184 = c[1]; Value k_116185 = c[2]; Value s2_116186 = c[3]; 
Value d_116187 = get(({ Value t283414 = G.ART2_708; element(t283414, get(self, NM(495), SITE(190869))); }), NM(228), SITE(190870)); Value a2_116188 = ({ Value t283415 = G.ART2_708; element(t283415, get(self, NM(495), SITE(190871))); });
if (!truthy(d_116187)) {
return undefined;
}
(void)({ const Value t283416 = x_116183; invoke(t283416, NM(35), SITE(190872), nullptr, uint32_t(0)); });
(void)({ const Value t283417 = x_116183; ({ const Value t283418[] = {({ const Value t283419 = v_116184; ({ const Value t283420[] = {get(get(self, NM(1245), SITE(190873)), NM(321), SITE(190874))}; invoke(t283419, NM(477), SITE(190875), t283420, uint32_t(1)); }); }), get(v_116184, NM(8), SITE(190876))}; invoke(t283417, NM(187), SITE(190877), t283418, uint32_t(2)); }); });
(void)({ const Value t283421 = x_116183; ({ const Value t283422[] = {Value((num(k_116185) / 100.0)), Value(((-num(k_116185)) / 100.0))}; invoke(t283421, NM(188), SITE(190878), t283422, uint32_t(2)); }); });
Value q2_116189 = ({ const Value t283423[] = {({ Value t283425; t283425 = ({ const Value t283427 = ({ const Value t283426[] = {get(self, NM(495), SITE(190879))}; call(G.panes_710, undefined, t283426, uint32_t(1)); }); if (t283427.none()) goto L283424; get(t283427, NM(314), SITE(190880)); }); L283424: t283425; })}; construct(global(NM(274), SITE(190881)), t283423, uint32_t(1)); }); Value lf_116190 = get(get(self, NM(1245), SITE(190882)), NM(1067), SITE(190883));
if (truthy(({ const Value t283432 = ({ const Value t283431 = get(s2_116186, NM(1073), SITE(190884)); !truthy(t283431) ? t283431 : ({ Value t283429; t283429 = ({ const Value t283430 = lf_116190; if (t283430.none()) goto L283428; get(t283430, NM(117), SITE(190885)); }); L283428: t283429; }); }); !truthy(t283432) ? t283432 : get(lf_116190, NM(61), SITE(190886)); }))) {
(void)({ const Value t283433 = q2_116189; ({ const Value t283434[] = {({ const Value t283435[] = {add(add(TX(89), ({ const Value t283441 = ({ const Value t283439 = ({ Arr* t283436 = array(2); spread(t283436, get(lf_116190, NM(117), SITE(190887))); spread(t283436, ({ const Value t283438 = ({ Arr* t283437 = array(1); spread(t283437, get(lf_116190, NM(61), SITE(190888))); Value{t283437}; }); invoke(t283438, NM(59), SITE(190889), nullptr, uint32_t(0)); })); Value{t283436}; }); ({ const Value t283440[] = {Value(function(w21091, "", 1, {}, 2))}; invoke(t283439, NM(16), SITE(190890), t283440, uint32_t(1)); }); }); ({ const Value t283442[] = {TX(473)}; invoke(t283441, NM(17), SITE(190891), t283442, uint32_t(1)); }); })), TX(4007))}; construct(global(NM(274), SITE(190892)), t283435, uint32_t(1)); })}; invoke(t283433, NM(379), SITE(190893), t283434, uint32_t(1)); }); });
}
(void)({ const Value t283443 = x_116183; invoke(t283443, NM(35), SITE(190894), nullptr, uint32_t(0)); });
(void)({ const Value t283444 = x_116183; ({ const Value t283445[] = {q2_116189}; invoke(t283444, NM(121), SITE(190895), t283445, uint32_t(1)); }); });
double sx_116191 = ({ double t283453 = ((num(get(get(a2_116188, NM(801), SITE(190896)), NM(7), SITE(190897))) * 100.0) - 42.0); Jmax(t283453, (truthy(({ Value t283451; t283451 = ({ const Value t283452 = lf_116190; if (t283452.none()) goto L283450; get(t283452, NM(117), SITE(190902)); }); L283450: t283451; })) ? ((num(({ const Value t283446 = global(NM(14), SITE(190898)); ({ Arr* t283447 = array(1); spread(t283447, ({ const Value t283448 = get(lf_116190, NM(117), SITE(190899)); ({ const Value t283449[] = {Value(function(w21093, "", 1, {}, 2))}; invoke(t283448, NM(16), SITE(190900), t283449, uint32_t(1)); }); })); const Value t283447r = invoke(t283446, NM(134), SITE(190901), t283447->a, uint32_t(t283447->n)); keep(t283447); t283447r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_116192 = (num(get(a2_116188, NM(42), SITE(190903))) * 100.0); Value g_116193 = ({ const Value t283454 = get(s2_116186, NM(524), SITE(190904)); truthy(t283454) ? t283454 : Value(0.0); }); Value dk_116194 = (less(g_116193, Value(0.3), 1) ? TX(387) : null);
if (less(g_116193, Value(0.01), 1)) {
{
(void)({ const Value t283455 = glue({TX(16793), Value((0.55 * num(g_116193))), TX(22)}); set(x_116183, NM(27), t283455, SITE(190905)); t283455; });
(void)({ const Value t283456 = x_116183; ({ const Value t283457[] = {Value((sx_116191 - 200.0)), Value(0.0), Value(420.0), Value((hi_116192 + 20.0))}; invoke(t283456, NM(46), SITE(190906), t283457, uint32_t(4)); }); });
Value G22_116198 = ({ const Value t283458 = x_116183; ({ const Value t283459[] = {Value((sx_116191 + 6.0)), Value((hi_116192 * 0.66)), Value(0.0), Value((sx_116191 + 6.0)), Value((hi_116192 * 0.66)), Value(95.0)}; invoke(t283458, NM(44), SITE(190907), t283459, uint32_t(6)); }); });
(void)({ const Value t283460 = G22_116198; ({ const Value t283461[] = {Value(0.0), glue({TX(400), g_116193, TX(22)})}; invoke(t283460, NM(45), SITE(190908), t283461, uint32_t(2)); }); });
(void)({ const Value t283462 = G22_116198; ({ const Value t283463[] = {Value(0.25), glue({TX(16794), Value((0.8 * num(g_116193))), TX(22)})}; invoke(t283462, NM(45), SITE(190909), t283463, uint32_t(2)); }); });
(void)({ const Value t283464 = G22_116198; ({ const Value t283465[] = {Value(1.0), TX(16795)}; invoke(t283464, NM(45), SITE(190910), t283465, uint32_t(2)); }); });
(void)({ const Value t283466 = G22_116198; set(x_116183, NM(27), t283466, SITE(190911)); t283466; });
(void)({ const Value t283467 = x_116183; ({ const Value t283468[] = {Value((sx_116191 - 120.0)), Value(0.0), Value(260.0), Value((hi_116192 + 20.0))}; invoke(t283467, NM(46), SITE(190912), t283468, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116186, NM(146), SITE(190913)))) {
{
(void)({ const Value t283469 = TX(225); set(x_116183, NM(325), t283469, SITE(190914)); t283469; });

Value u_116200 = (equal(get(s2_116186, NM(146), SITE(190916)), Value(true)) ? Value(1.0) : get(s2_116186, NM(146), SITE(190915)));
(void)({ Value t283471 = listed({listed({Value(sx_116191), Value(30.0)}), listed({Value((sx_116191 + 3.0)), Value((hi_116192 - 11.0))})}); f21094(t283471, ({ const Value t283470[] = {Value((num(u_116200) * 2.0))}; call(G.clamp42_6011, undefined, t283470, uint32_t(1)); }), dk_116194, x_116183); });
(void)({ Value t283473 = listed({listed({Value((sx_116191 + 2.0)), Value((hi_116192 - 14.0))}), listed({Value((sx_116191 - 62.0)), Value((hi_116192 * 0.5))})}); f21094(t283473, ({ const Value t283472[] = {Value(((num(u_116200) * 2.0) - 1.0))}; call(G.clamp42_6011, undefined, t283472, uint32_t(1)); }), dk_116194, x_116183); });
if (truthy(get(s2_116186, NM(2288), SITE(190917)))) {
{
(void)({ Value t283475 = listed({listed({Value((sx_116191 + 3.0)), Value((hi_116192 - 11.0))}), listed({Value((sx_116191 + 78.0)), Value((hi_116192 - 13.0))})}); f21094(t283475, ({ const Value t283474[] = {Value(((num(u_116200) * 2.0) - 0.6))}; call(G.clamp42_6011, undefined, t283474, uint32_t(1)); }), dk_116194, x_116183); });
(void)({ Value t283477 = listed({listed({Value((sx_116191 + 78.0)), Value((hi_116192 - 13.0))}), listed({Value((sx_116191 + 128.0)), Value((hi_116192 * 0.62))})}); f21094(t283477, ({ const Value t283476[] = {Value(((num(u_116200) * 2.0) - 1.0))}; call(G.clamp42_6011, undefined, t283476, uint32_t(1)); }), dk_116194, x_116183); });
}
}
}
}
(void)({ const Value t283478 = x_116183; invoke(t283478, NM(40), SITE(190918), nullptr, uint32_t(0)); });
(void)({ const Value t283479 = x_116183; invoke(t283479, NM(40), SITE(190919), nullptr, uint32_t(0)); });
return undefined;
}
// function 177301
Value w21121(const Call& c) { (void)c;     Value c2_116270 = c[0]; 
return ({ const Value t283633 = get(c2_116270, NM(124), SITE(191104)); ({ const Value t283634[] = {({ const Value t283635 = c2_116270; ({ const Value t283636[] = {add(get(get(get(get(c2_116270, NM(876), SITE(191105)), NM(81), SITE(191106)), NM(3420), SITE(191107)), NM(7), SITE(191108)), Value(0.52))}; invoke(t283635, NM(477), SITE(191109), t283636, uint32_t(1)); }); }), get(get(c2_116270, NM(789), SITE(191110)), NM(481), SITE(191111)), Value(function(w21122, "", 1, {c2_116270}, 2))}; invoke(t283633, NM(81), SITE(191112), t283634, uint32_t(3)); }); });
}
// function 178093
Value w21226(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_116474 = c.fn->held_()[0]; const double deck4_116472 = num(c.fn->held_()[1]);  Value p3_116477 = c[0]; 
return ({ const Value t284160[] = {p3_116477, R6_116474, Value(deck4_116472), Value(0.0)}; call(G.posts2_6093, undefined, t284160, uint32_t(4)); });
}
// function 178439
Value w21291(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116667 = c.fn->held_()[0]; const Value x_116665 = c.fn->held_()[1]; const Value a2_116666 = c.fn->held_()[2];  Value p_116668 = c[0]; 
double y_116669 = (1.42 + (0.24 * std::sin((num(t_116667) * 7.0))));
(void)({ const Value t284536[] = {p_116668, listed({x_116665, Value((G.BEAM2_6066 - 0.24))}), listed({a2_116666, Value(y_116669)})}; call(G.chain2_2432, undefined, t284536, uint32_t(3)); });
(void)({ const Value t284537[] = {p_116668, listed({a2_116666, Value(y_116669)}), listed({add(a2_116666, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_116667) * 7.0)))))})}; call(G.chain2_2432, undefined, t284537, uint32_t(3)); });
return undefined;
}
// function 178576
Value w21320(const Call& c) { (void)c;   const Value m3_116730 = c.fn->held_()[0]; const Value t_116729 = c.fn->held_()[1]; const Value t0_116723 = c.fn->held_()[2]; const Value t1_116726 = c.fn->held_()[3];  Value p_116731 = c[0]; 
return ({ const Value t284739 = p_116731; ({ const Value t284740[] = {add(get(m3_116730, NM(7), SITE(191882)), Value(0.14)), add(({ Value t284741 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t284741, (less(t_116729, add(t0_116723, Value(1.6)), 0) ? 0.0 : (less(t_116729, Value((num(t1_116726) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w21321, "", 1, {}, 2))}; invoke(t284739, NM(664), SITE(191883), t284740, uint32_t(3)); }); });
}
// function 180123
Value w21543(const Call& c) { (void)c;     Value q2_117178 = c[0]; 
return Value(less(({ Value t286066 = ({ const Value t286060 = ({ Value t286058; t286058 = ({ const Value t286059 = get(q2_117178, NM(715), SITE(192872)); if (t286059.none()) goto L286057; get(t286059, NM(2279), SITE(192873)); }); L286057: t286058; }); truthy(t286060) ? t286060 : Value(0.0); }); add(t286066, ({ const Value t286065 = ({ Value t286062; t286062 = ({ const Value t286064 = ({ const Value t286063 = get(q2_117178, NM(715), SITE(192874)); if (t286063.none()) goto L286061; get(t286063, NM(1477), SITE(192875)); }); if (t286064.none()) goto L286061; lengthOf(t286064, SITE(192876)); }); L286061: t286062; }); truthy(t286065) ? t286065 : Value(0.0); })); }), Value(0.0), 1));
}
// function 180543
Value w21611(const Call& c) { (void)c;     Value c2_117343 = c[0]; 
const Value t286602 = c2_117343; needObject(t286602); Value V5_117344 = get(t286602, NM(789), SITE(193195)); Value P15_117345 = get(t286602, NM(876), SITE(193196));
{ Box* n3_117346 = box(Value(0.0));
for (bool t286603 = false;; t286603 = true) { if (t286603) { n3_117346 = box(n3_117346->v); (n3_117346->v = Value((num(n3_117346->v) + 1.0)));
 } if (!less(n3_117346->v, Value(7.0), 0)) break;
{
Value a2_117347 = ({ Value t286605 = ({ Value t286604 = add(get(P15_117345, NM(12), SITE(193197)), Value(0.5)); add(t286604, Value((num(n3_117346->v) * 1.05))); }); add(t286605, Value((0.2 * std::sin((num(n3_117346->v) * 7.0))))); }); double j_117348 = (truthy(({ const Value t286606 = get(get(c2_117343, NM(103), SITE(193198)), NM(256), SITE(193199)); !truthy(t286606) ? t286606 : Value(Jmod(num(n3_117346->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t286607 = get(c2_117343, NM(124), SITE(193200)); ({ const Value t286608[] = {({ const Value t286609 = c2_117343; ({ const Value t286610[] = {a2_117347}; invoke(t286609, NM(477), SITE(193201), t286610, uint32_t(1)); }); }), Value(({ Value t286613 = get(V5_117344, NM(481), SITE(193202)); (num(t286613) - ({ double t286612 = (0.62 + (0.05 * std::sin(num(({ double t286611 = (num(get(c2_117343, NM(174), SITE(193203))) * 2.0); add(Value(t286611), n3_117346->v); }))))); (t286612 * num(get(V5_117344, NM(152), SITE(193204)))); })); })), Value(function(w21612, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117346), 0)}, 2))}; invoke(t286607, NM(81), SITE(193205), t286608, uint32_t(3)); }); });
}
} }
return undefined;
}
// arch3 181636
Value w21709(const Call& c) { Globals& G = *now_; (void)c;     Value G22_117629 = c[0]; 
Value d_117630 = ({ const Value t287172[] = {G22_117629}; call(G.side7_6260, undefined, t287172, uint32_t(1)); }); double post2_117631 = (truthy(get(G22_117629, NM(148), SITE(193530))) ? ({ double t287173 = (num(get(G22_117629, NM(2134), SITE(193526))) - 1.32); Jmin(t287173, (num(get(G22_117629, NM(394), SITE(193527))) - 0.14)); }) : ({ Value t287174 = add(get(G22_117629, NM(2134), SITE(193528)), Value(1.32)); Jmax(num(t287174), num(add(get(G22_117629, NM(166), SITE(193529)), Value(0.14)))); })); double out10_117632 = std::fabs((post2_117631 - num(get(G22_117629, NM(2134), SITE(193531)))));
return made(SHAPE(2970), {d_117630, Value(post2_117631), Value(out10_117632)});
}
// at 182220
Value w21739(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_117693 = num(c.fn->held_()[0]); const Value a2_117692 = c.fn->held_()[1];  Value t_117698 = c[0]; 
Value pose4_117699 = (less(t_117698, Value(4.0), 0) ? ({ const Value t287240[] = {Value((num(t_117698) / 4.0))}; call(G.clamp52_6276, undefined, t287240, uint32_t(1)); }) : Value((less(t_117698, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t287241[] = {Value(((num(t_117698) - 7.0) / 5.0))}; call(G.clamp52_6276, undefined, t287241, uint32_t(1)); })))))); Value x_117700 = ({ const Value t287242[] = {Value(hole5_117693), a2_117692, pose4_117699}; call(G.mix27_6277, undefined, t287242, uint32_t(3)); }); bool run9_117701 = ((less(t_117698, Value(4.0), 0) && (Jmod(num(t_117698), 1.4) < 1.0)) || less(t_117698, Value(7.0), 1));
return made(SHAPE(2973), {made(SHAPE(2974), {({ const Value t287243[] = {t_117698, Value(3.4), Value(10.0)}; call(G.on10_6281, undefined, t287243, uint32_t(3)); }), ({ const Value t287244[] = {t_117698, Value(6.4), Value(7.6)}; call(G.on10_6281, undefined, t287244, uint32_t(3)); })}), listed({Value(function(w21740, "", 1, {t_117698, a2_117692, x_117700, Value(run9_117701)}, 2))})});
}
// function 182249
Value w21746(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117714 = c[0]; 
return ({ const Value t287301[] = {p2_117714, Value(0.14), TX(4386)}; call(G.spanner_2439, undefined, t287301, uint32_t(3)); });
}
// at 182260
Value w21748(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117717 = c.fn->held_()[0]; const double hit3_117719 = num(c.fn->held_()[1]);  Value t_117720 = c[0]; 
Value m3_117721 = ({ const Value t287323 = w_117717; ({ const Value t287324[] = {t_117720}; invoke(t287323, NM(81), SITE(193634), t287324, uint32_t(1)); }); });
if (equal(get(m3_117721, NM(361), SITE(193635)), TX(17236))) {
(void)({ const Value t287326 = made(SHAPE(160), {listed({Value((0.32 - (0.24 * num((less(t_117720, Value(hit3_117719), 0) ? Value(Jmin(1.0, ((hit3_117719 - num(t_117720)) / 0.1))) : ({ const Value t287325[] = {Value(((num(t_117720) - hit3_117719) / 0.25))}; call(G.clamp52_6276, undefined, t287325, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_117720, Value(hit3_117719), 0) ? Jmin(1.0, ((hit3_117719 - num(t_117720)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_117721, NM(876), t287326, SITE(193636)); t287326; });
}
return made(SHAPE(2945), {m3_117721, made(SHAPE(2976), {Value((less(t_117720, Value(hit3_117719), 0) ? 0.08 : 1.0)), Value((less(t_117720, Value((hit3_117719 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_117720) - hit3_117719) - 0.4)))))})});
}
// function 182570
Value w21851(const Call& c) { (void)c;     Value c2_118001 = c[0]; 
return Value(!looseEqual(get(c2_118001, NM(177), SITE(194189)), null));
}
// function 182574
Value w21855(const Call& c) { (void)c;      
return Value(1.0);
}
// where 183503
Value w21961(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_118297 = c[0]; 
return (truthy(({ Value t289116; t289116 = ({ const Value t289117 = get(self, NM(296), SITE(195260)); if (t289117.none()) goto L289115; get(t289117, NM(2398), SITE(195261)); }); L289115: t289116; })) ? Value((1.0 - num(({ const Value t289113 = q2_118297; !t289113.none() ? t289113 : Value(0.5); })))) : ({ const Value t289114 = q2_118297; !t289114.none() ? t289114 : Value(0.5); }));
}
// frame 183541
Value w21972(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t289189 = listOf(c[0]); Value m3_118314 = element(t289189, 0.0); Value y_118315 = element(t289189, 1.0); Value z_118316 = element(t289189, 2.0); 
Value V5_118317 = get(self, NM(789), SITE(195338)); Value X_118318 = ({ const Value t289190 = V5_118317; ({ const Value t289191[] = {m3_118314}; invoke(t289190, NM(477), SITE(195339), t289191, uint32_t(1)); }); }); double Y_118319 = ({ Value t289192 = get(V5_118317, NM(8), SITE(195340)); (num(t289192) - (num(y_118315) * num(get(V5_118317, NM(152), SITE(195341))))); });
(void)(z_118316 = Value(({ Value t289194 = z_118316; Jmin(num(t289194), (({ Value t289193 = get(V5_118317, NM(4), SITE(195342)); (num(t289193) / num(get(V5_118317, NM(152), SITE(195343)))); }) / 3.4)); })));
return made(SHAPE(3009), {z_118316, ({ const Value t289195[] = {X_118318, Value(({ double t289196 = (num(get(V5_118317, NM(4), SITE(195344))) / 2.0); (t289196 / num(z_118316)); })), Value(({ Value t289198 = get(V5_118317, NM(4), SITE(195345)); (num(t289198) - ({ double t289197 = (num(get(V5_118317, NM(4), SITE(195346))) / 2.0); (t289197 / num(z_118316)); })); }))}; call(G.clamp53_6318, undefined, t289195, uint32_t(3)); }), ({ const Value t289199[] = {Value(Y_118319), Value(({ double t289200 = (num(get(V5_118317, NM(140), SITE(195347))) / 2.0); (t289200 / num(z_118316)); })), Value(({ Value t289202 = get(V5_118317, NM(140), SITE(195348)); (num(t289202) - ({ double t289201 = (num(get(V5_118317, NM(140), SITE(195349))) / 2.0); (t289201 / num(z_118316)); })); }))}; call(G.clamp53_6318, undefined, t289199, uint32_t(3)); })});
}
// on11 184123
Value w22091(const Call& c) { (void)c;     Value t_118664 = c[0]; Value a2_118665 = c[1]; Value b_118666 = c[2]; 
return Value((less(t_118664, a2_118665, 3) && less(t_118664, b_118666, 0)));
}
// lit8 185234
double f22253(double a2_119184, Value y_119185) { 
return (0.34 + (0.66 * std::exp((-((Jpow((a2_119184 - 0.7), 2.0) / 14.0) + (Jpow((num(y_119185) - 1.4), 2.0) / 7.0))))));
}
// function 185245
Value w22255(const Call& c) { (void)c;   const double g_119204 = num(c.fn->held_()[0]);  Value v_119205 = c[0]; 
return Value((num(v_119205) * g_119204));
}
// sign 185332
Value w22271(const Call& c) { (void)c;     Value l_119267 = c[0]; 
return Value(((num(({ Value t291688 = get(element(l_119267, 2.0), NM(302), SITE(197352)); add(t291688, get(element(l_119267, 3.0), NM(302), SITE(197353))); })) / 2.0) + 0.1));
}
// way 185524
Value w22292(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119353 = c[0]; 
Value t_119354 = get(c2_119353, NM(174), SITE(197529)); Value A3_119355 = ({ Value t291995 = G.ART2_708; element(t291995, get(get(get(c2_119353, NM(550), SITE(197530)), NM(2175), SITE(197531)), NM(495), SITE(197532))); }); double wb_119356 = ({ Value t291996 = get(element(get(A3_119355, NM(236), SITE(197533)), 1.0), NM(7), SITE(197534)); (num(t291996) - num(get(element(get(A3_119355, NM(236), SITE(197535)), 0.0), NM(7), SITE(197536)))); }); double X1_119357 = ({ Value t291999 = ({ Value t291997 = add(get(G.TRUCK2_6439, NM(270), SITE(197537)), Value(wb_119356)); add(t291997, get(element(get(A3_119355, NM(236), SITE(197538)), 0.0), NM(7), SITE(197539))); }); (num(t291999) - (num(({ Value t291998 = get(A3_119355, NM(394), SITE(197540)); add(t291998, get(A3_119355, NM(166), SITE(197541))); })) / 2.0)); }); double X0_119358 = ((X1_119357 - (num(get(c2_119353, NM(296), SITE(197542))) / 2.0)) - 9.0); Value u_119359 = ({ const Value t292000[] = {Value(({ double t292002 = (num(t_119354) - G.COME_6434); (t292002 / ({ double t292001 = G.STOP2_6435; (t292001 - G.COME_6434); })); }))}; call(G.clamp57_6392, undefined, t292000, uint32_t(1)); }); Value v_119360 = ({ const Value t292003[] = {Value(({ double t292005 = (num(t_119354) - G.GO4_6437); (t292005 / ({ double t292004 = G.OFF4_6438; (t292004 - G.GO4_6437); })); }))}; call(G.clamp57_6392, undefined, t292003, uint32_t(1)); }); Value X_119361 = (less(t_119354, Value(G.GO4_6437), 0) ? ({ const Value t292006[] = {Value(X0_119358), Value(X1_119357), Value((1.0 - Jpow((1.0 - num(u_119359)), 2.3)))}; call(G.mix31_6393, undefined, t292006, uint32_t(3)); }) : Value((X1_119357 + ({ double t292007 = ((num(get(c2_119353, NM(296), SITE(197543))) / 2.0) + 6.0); (t292007 * Jpow(num(v_119360), 2.1)); })))); double lift6_119362 = ((0.34 * (1.0 - num(({ const Value t292008[] = {t_119354, Value((G.STOP2_6435 + 0.35)), Value(G.DOWN2_6436)}; call(G.st3_6395, undefined, t292008, uint32_t(3)); })))) + 0.09); double arm3_119363 = ({ double t292010 = (lift6_119362 * (less(t_119354, Value(G.DOWN2_6436), 0) ? 1.0 : 1.0)); (t292010 + (0.12 * num(({ const Value t292009[] = {t_119354, Value((G.GO4_6437 - 0.5)), Value((G.GO4_6437 + 0.3))}; call(G.st3_6395, undefined, t292009, uint32_t(3)); })))); });
return made(SHAPE(3057), {A3_119355, Value(wb_119356), X_119361, Value(X1_119357), Value(X0_119358), Value(arm3_119363), Value(Jmax(0.0, (lift6_119362 - 0.09))), Value(less(t_119354, Value(G.DOWN2_6436), 1)), Value((less(t_119354, Value(G.COME_6434), 1) && less(t_119354, Value((G.OFF4_6438 + 0.2)), 0)))});
}
// leave 185784
Value w22333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t292310 = null; set(self, NM(1427), t292310, SITE(197804)); t292310; });
(void)({ const Value t292311 = self; invoke(t292311, NM(2335), SITE(197805), nullptr, uint32_t(0)); });
(void)({ Value t292313; t292313 = ({ const Value t292314 = self; const Value t292315 = get(t292314, NM(489), SITE(197806)); if (t292315.none()) goto L292312; call(t292315, t292314, nullptr, uint32_t(0)); }); L292312: t292313; });
(void)({ const Value t292316 = null; set(self, NM(489), t292316, SITE(197807)); t292316; });
(void)({ const Value t292317 = null; set(self, NM(220), t292317, SITE(197808)); t292317; });
(void)({ const Value t292318 = Value(object()); set(self, NM(4430), t292318, SITE(197809)); t292318; });
return undefined;
}
// f3 187284
Value f22521(Value s2_120324, Value a2_120312, double e_120319, double v_120320, Value b_120313) { 
double z_120325 = (1.0 - std::exp(((-3.1) * num(s2_120324))));
return listed({add(a2_120312, Value(((std::cos(e_120319) * v_120320) * z_120325))), Value(({ Value t294533 = add(b_120313, Value(((std::sin(e_120319) * v_120320) * z_120325))); (num(t294533) - ((0.34 * num(s2_120324)) * num(s2_120324))); }))});
}
// bands 187296
Value w22523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120329 = c[0]; Value a2_120330 = c[1]; Value b_120331 = c[2]; Value sway2_120332 = c[3]; 
double n3_120333 = Jmin(10.0, num(lengthOf(get(get(self, NM(550), SITE(199564)), NM(2494), SITE(199565)), SITE(199566))));
(void)({ const Value t294539 = p_120329; ({ const Value t294540[] = {a2_120330, b_120331, Value(function(w22524, "", 1, {Value(n3_120333)}, 2)), sway2_120332}; invoke(t294539, NM(664), SITE(199567), t294540, uint32_t(4)); }); });
return undefined;
}
// him2 187907
Value f22614(bool back6_120669, Value p_120663, Value t_120664, double r4_120668, double l_120667) { Globals& G = *now_; 
if (back6_120669) {
(void)({ const Value t295349 = p_120663; ({ const Value t295350[] = {Value(0.0), Value(0.12), Value(function(w22615, "", 1, {t_120664, Value(r4_120668), Value(l_120667)}, 2))}; invoke(t295349, NM(664), SITE(199939), t295350, uint32_t(3)); }); });
} else {
(void)({ const Value t295351[] = {p_120663, t_120664, TX(4879), listed({listed({Value(0.0), Value(l_120667)}), listed({Value(2.6), Value(r4_120668)}), listed({Value(2.7), Value(r4_120668)})}), Value(object())}; call(G.walk4_6531, undefined, t295351, uint32_t(5)); });
}
return undefined;
}
// function 187908
Value w22615(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120664 = c.fn->held_()[0]; const double r4_120668 = num(c.fn->held_()[1]); const double l_120667 = num(c.fn->held_()[2]);  Value p2_120671 = c[0]; 
return ({ const Value t295352[] = {p2_120671, t_120664, TX(4879), listed({listed({Value(2.7), Value(r4_120668)}), listed({Value(4.9), Value(l_120667)}), listed({Value(9.0), Value(l_120667)})}), Value(object())}; call(G.walk4_6531, undefined, t295352, uint32_t(5)); });
}
// under11 189334
Value w22821(const Call& c) { Globals& G = *now_; (void)c;     Value p_121313 = c[0]; Value q2_121314 = c[1]; Value i_121315 = c[2]; 
Value c2_121316 = ({ const Value t296981[] = {q2_121314, made(SHAPE(1220), {i_121315}), get(p_121313, NM(152), SITE(200685))}; call(G.sheeted_6555, undefined, t296981, uint32_t(3)); });
(void)({ const Value t296982 = p_121313; ({ const Value t296983[] = {Value(0.0), Value((num(({ const Value t296984[] = {made(SHAPE(1220), {i_121315})}; call(G.long3_6532, undefined, t296984, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t296982, NM(239), SITE(200686), t296983, uint32_t(4)); }); });
(void)({ const Value t296985 = get(p_121313, NM(7), SITE(200687)); invoke(t296985, NM(35), SITE(200688), nullptr, uint32_t(0)); });
(void)({ const Value t296986 = get(p_121313, NM(7), SITE(200689)); ({ const Value t296987[] = {Value((1.0 / num(get(p_121313, NM(152), SITE(200690))))), Value(((-1.0) / num(get(p_121313, NM(152), SITE(200691)))))}; invoke(t296986, NM(188), SITE(200692), t296987, uint32_t(2)); }); });
(void)({ const Value t296988 = get(p_121313, NM(7), SITE(200693)); ({ const Value t296989[] = {c2_121316, Value(((-num(get(c2_121316, NM(29), SITE(200694)))) / 2.0)), Value(({ double t296990 = (-num(get(c2_121316, NM(42), SITE(200695)))); (t296990 + (0.06 * num(get(p_121313, NM(152), SITE(200696))))); }))}; invoke(t296988, NM(47), SITE(200697), t296989, uint32_t(3)); }); });
(void)({ const Value t296991 = get(p_121313, NM(7), SITE(200698)); invoke(t296991, NM(40), SITE(200699), nullptr, uint32_t(0)); });
return undefined;
}
// live 189805
Value w22904(const Call& c) { Globals& G = *now_; (void)c;     Value p_121504 = c[0]; Value t_121505 = c[1]; Value q2_121506 = c[2]; 
(void)({ const Value t297641 = q2_121506; ({ const Value t297642[] = {p_121504, t_121505, TX(15120), Value(0.72), made(SHAPE(3146), {Value(1.0), TX(1463), TX(1074)}), Value((-0.02))}; invoke(t297641, NM(2190), SITE(200993), t297642, uint32_t(6)); }); });
(void)({ const Value t297643 = q2_121506; ({ const Value t297644[] = {p_121504, t_121505, TX(15116), Value(2.68), made(SHAPE(3147), {Value((-1.0)), Value(1.0), TX(1320)})}; invoke(t297643, NM(2190), SITE(200994), t297644, uint32_t(5)); }); });
(void)({ const Value t297645[] = {p_121504, t_121505, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_6538, undefined, t297645, uint32_t(5)); });
(void)({ const Value t297646[] = {p_121504, t_121505, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_6538, undefined, t297646, uint32_t(5)); });
return undefined;
}
// function 190700
Value w23062(const Call& c) { Globals& G = *now_; (void)c;     Value p_121963 = c[0]; Value w_121964 = c[1]; Value h4_121965 = c[2]; 
(void)({ const Value t298906[] = {p_121963, w_121964, h4_121965, ({ Obj* t298907 = object(3); copyInto(t298907, G.NIGHTFIELD_6617); t298907->put(NM(8), Value(0.34)); t298907->put(NM(695), TX(17214)); Value{t298907}; })}; call(G.FAR15_6627, undefined, t298906, uint32_t(4)); });
for (Walk t298908(listed({listed({Value(1.36), Value(0.62), Value(0.09)}), listed({Value(1.52), Value(0.46), Value(0.05)}), listed({Value(0.16), Value(0.5), Value(0.06)})})); t298908.next();) { const Value t298909 = listOf(t298908.now()); Value a2_121966 = element(t298909, 0.0); Value b_121967 = element(t298909, 1.0); Value r4_121968 = element(t298909, 2.0);
(void)({ const Value t298910 = p_121963; ({ const Value t298911[] = {a2_121966, Value((num(h4_121965) * num(b_121967))), r4_121968, TX(18504), Value(0.0)}; invoke(t298910, NM(171), SITE(201560), t298911, uint32_t(5)); }); });
}
return undefined;
}
// function 190705
Value w23064(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121970 = c.fn->held_()[0];  Value p2_121974 = c[0]; Value h4_121975 = c[1]; 
return ({ const Value t298917[] = {p2_121974, add(element(h4_121975, 0.0), Value(0.1)), element(h4_121975, 1.0), Value(0.95), t_121970, Value(1.0)}; call(G.helmet2_6634, undefined, t298917, uint32_t(6)); });
}
// function 190836
Value w23098(const Call& c) { Globals& G = *now_; (void)c;     Value p_122070 = c[0]; Value w_122071 = c[1]; Value h4_122072 = c[2]; 
(void)({ const Value t299119 = p_122070; ({ const Value t299120[] = {Value((-0.1)), Value((-0.1)), add(w_122071, Value(0.2)), add(h4_122072, Value(0.2)), ({ const Value t299121 = p_122070; ({ const Value t299122[] = {Value(0.0), Value(0.0), Value(0.0), h4_122072, listed({Value(0.0), TX(17915)}), listed({Value(1.0), TX(18532)})}; invoke(t299121, NM(127), SITE(201665), t299122, uint32_t(6)); }); }), Value(0.0)}; invoke(t299119, NM(61), SITE(201666), t299120, uint32_t(6)); }); });
{ double i_122074 = 0.0;
for (; (i_122074 < 90.0); (i_122074 = (i_122074 + 1.0))) {
(void)({ const Value t299124 = p_122070; ({ const Value t299125[] = {Value((num(({ const Value t299126[] = {Value(i_122074), Value(1.0)}; call(G.hash_268, undefined, t299126, uint32_t(2)); })) * num(w_122071))), Value((num(({ const Value t299127[] = {Value(i_122074), Value(2.0)}; call(G.hash_268, undefined, t299127, uint32_t(2)); })) * num(h4_122072))), Value(0.012), Value(0.006), (truthy(Jmod(i_122074, 2.0)) ? TX(18533) : TX(18534)), Value(0.0)}; invoke(t299124, NM(549), SITE(201667), t299125, uint32_t(6)); }); });
} }
double y_122073 = (num(h4_122072) / 2.0);
(void)({ const Value t299128 = p_122070; ({ const Value t299129[] = {Value(0.46), Value((y_122073 - 0.16)), Value(0.3), Value(0.05), TX(18535), Value(0.0)}; invoke(t299128, NM(549), SITE(201668), t299129, uint32_t(6)); }); });
(void)({ const Value t299130 = p_122070; ({ const Value t299131[] = {listed({listed({Value(0.2), Value((y_122073 - 0.16))}), listed({Value(0.72), Value((y_122073 - 0.17))}), listed({Value(0.69), Value((y_122073 + 0.15))}), listed({Value(0.24), Value((y_122073 + 0.16))})}), TX(18536), G.INK22_6575, Value(0.003)}; invoke(t299130, NM(124), SITE(201669), t299131, uint32_t(4)); }); });
(void)({ const Value t299132 = p_122070; ({ const Value t299133[] = {listed({listed({Value(0.2), Value((y_122073 - 0.16))}), listed({Value(0.72), Value((y_122073 - 0.17))}), listed({Value(0.715), Value((y_122073 - 0.12))}), listed({Value(0.207), Value((y_122073 - 0.11))})}), TX(18537), Value(0.0)}; invoke(t299132, NM(124), SITE(201670), t299133, uint32_t(3)); }); });
(void)({ const Value t299134 = p_122070; ({ const Value t299135[] = {listed({listed({Value(0.38), Value(y_122073)}), listed({Value(0.54), Value(y_122073)})}), TX(5700), Value(0.0035)}; invoke(t299134, NM(117), SITE(201671), t299135, uint32_t(3)); }); });
(void)({ const Value t299136 = p_122070; ({ const Value t299137[] = {listed({listed({Value(0.46), Value((y_122073 - 0.08))}), listed({Value(0.46), Value((y_122073 + 0.08))})}), TX(5700), Value(0.0035)}; invoke(t299136, NM(117), SITE(201672), t299137, uint32_t(3)); }); });
(void)({ const Value t299138 = p_122070; ({ const Value t299139[] = {TX(18538), Value(0.46), Value((y_122073 - 0.145)), Value(0.036), TX(4132)}; invoke(t299138, NM(174), SITE(201673), t299139, uint32_t(5)); }); });
return undefined;
}
// function 190972
Value w23121(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122156 = c[0]; 
(void)({ const Value t299343 = p2_122156; ({ const Value t299344[] = {TX(18565), TX(4032), G.INK22_6575, Value(0.003)}; invoke(t299343, NM(550), SITE(201771), t299344, uint32_t(4)); }); });
{ double i_122157 = 0.0;
for (; (i_122157 < 4.0); (i_122157 = (i_122157 + 1.0))) {
(void)({ const Value t299346 = p2_122156; ({ const Value t299347[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_122157 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_122157 * 0.022)))})}), TX(18566), Value(0.004)}; invoke(t299346, NM(117), SITE(201772), t299347, uint32_t(3)); }); });
} }
return undefined;
}
// tinnear 190989
Value w23124(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122162 = c[0]; 
return ({ const Value t299355[] = {Value(0.7), Value(0.0), Value(function(w23125, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1120), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(12054), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w23126, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299355, uint32_t(4)); });
}
// function 191010
Value w23130(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122180 = c[0]; 
(void)({ const Value t299388[] = {p2_122180, Value(0.3), Value(0.3), Value(15.0)}; call(G.ruled_6629, undefined, t299388, uint32_t(4)); });
(void)({ const Value t299389[] = {p2_122180, TX(18200), Value(0.03), Value(0.265), Value(0.0165)}; call(G.hand5_6619, undefined, t299389, uint32_t(5)); });
(void)({ const Value t299390[] = {p2_122180, TX(18201), Value(0.03), Value(0.225), Value(0.019)}; call(G.hand5_6619, undefined, t299390, uint32_t(5)); });
(void)({ const Value t299391[] = {p2_122180, TX(18202), Value(0.03), Value(0.2), Value(0.019)}; call(G.hand5_6619, undefined, t299391, uint32_t(5)); });
(void)({ const Value t299392[] = {p2_122180, TX(18203), Value(0.03), Value(0.155), Value(0.0205)}; call(G.hand5_6619, undefined, t299392, uint32_t(5)); });
(void)({ const Value t299393 = p2_122180; ({ const Value t299394[] = {listed({listed({Value(0.235), Value(0.152)}), listed({Value(0.258), Value(0.177)})}), TX(18571), Value(0.003)}; invoke(t299393, NM(117), SITE(201793), t299394, uint32_t(3)); }); });
(void)({ const Value t299395 = p2_122180; ({ const Value t299396[] = {listed({listed({Value(0.258), Value(0.152)}), listed({Value(0.235), Value(0.177)})}), TX(18571), Value(0.003)}; invoke(t299395, NM(117), SITE(201794), t299396, uint32_t(3)); }); });
(void)({ const Value t299397[] = {p2_122180, TX(18204), Value(0.03), Value(0.115), Value(0.017)}; call(G.hand5_6619, undefined, t299397, uint32_t(5)); });
(void)({ const Value t299398[] = {p2_122180, TX(18205), Value(0.03), Value(0.092), Value(0.017)}; call(G.hand5_6619, undefined, t299398, uint32_t(5)); });
(void)({ const Value t299399 = p2_122180; ({ const Value t299400[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.15), Value(0.124)})}), TX(17828), Value(0.002)}; invoke(t299399, NM(117), SITE(201795), t299400, uint32_t(3)); }); });
(void)({ const Value t299401 = p2_122180; ({ const Value t299402[] = {listed({listed({Value(0.03), Value(0.097)}), listed({Value(0.15), Value(0.101)})}), TX(17828), Value(0.002)}; invoke(t299401, NM(117), SITE(201796), t299402, uint32_t(3)); }); });
return undefined;
}
// what 191150
Value w23162(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122275 = c[0]; Value h4_122276 = c[1]; 
return ({ const Value t299602 = p2_122275; ({ const Value t299603[] = {add(element(h4_122276, 0.0), Value(0.06)), Value((num(element(h4_122276, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1864), G.INK22_6575, Value(0.008), Value(0.003)}; invoke(t299602, NM(61), SITE(201893), t299603, uint32_t(8)); }); });
}
// count 191563
Value w23222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122441 = c[0]; 
Value l_122442 = ({ const Value t300196 = get(self, NM(3851), SITE(202473)); ({ const Value t300197[] = {get(self, NM(80), SITE(202474)), k_122441}; invoke(t300196, NM(1441), SITE(202475), t300197, uint32_t(2)); }); });
(void)({ const bool t300198 = true; set(self, NM(2236), Value(t300198), SITE(202476)); t300198; });
(void)({ const bool t300199 = true; set(get(self, NM(7), SITE(202477)), NM(1158), Value(t300199), SITE(202478)); t300199; });
(void)({ const Value t300200 = get(self, NM(210), SITE(202479)); ({ Arr* t300201 = array(1); spread(t300201, l_122442); const Value t300201r = invoke(t300200, NM(2), SITE(202480), t300201->a, uint32_t(t300201->n)); keep(t300201); t300201r; }); });
(void)({ const Value t300202 = l_122442; set(self, NM(147), t300202, SITE(202481)); t300202; });
(void)({ const Value t300203 = get(self, NM(76), SITE(202482)); set(self, NM(81), t300203, SITE(202483)); t300203; });
for (Walk t300204(({ const Value t300205 = self; ({ const Value t300206[] = {made(SHAPE(3217), {Value(array())}), get(self, NM(76), SITE(202484)), l_122442, get(self, NM(76), SITE(202485))}; invoke(t300205, NM(425), SITE(202486), t300206, uint32_t(4)); }); })); t300204.next();) { Value q2_122443 = t300204.now();
(void)({ const Value t300207 = get(get(self, NM(1510), SITE(202487)), NM(234), SITE(202488)); ({ const Value t300208[] = {q2_122443}; invoke(t300207, NM(307), SITE(202489), t300208, uint32_t(1)); }); });
}
(void)({ const Value t300209 = get(self, NM(3851), SITE(202490)); ({ const Value t300210[] = {get(self, NM(80), SITE(202491)), k_122441}; invoke(t300209, NM(1072), SITE(202492), t300210, uint32_t(2)); }); });
return undefined;
}
// live 192212
Value w23357(const Call& c) { (void)c;      
return Value(0.0);
}
// over 192311
Value w23368(const Call& c) { (void)c;   const Value W9_122935 = c.fn->held_()[0];  Value p_122941 = c[0]; Value t_122942 = c[1]; 
if (less(t_122942, Value(0.5), 1)) {
(void)({ const Value t301349 = p_122941; ({ const Value t301350[] = {Value((num(W9_122935) - 1.92)), Value(1.65), Value(0.5), listed({Value(90.0), Value(230.0), Value(150.0)}), Value(0.7)}; invoke(t301349, NM(524), SITE(203201), t301350, uint32_t(5)); }); });
}
return undefined;
}
// function 192454
Value w23405(const Call& c) { Globals& G = *now_; (void)c;     Value __123025 = c[0]; Value n3_123026 = c[1]; 
return glue({TX(15909), ({ const Value t301543 = Value(({ double t301542 = num(n3_123026); (t301542 / num(element(get(get(G.U_21, NM(806), SITE(203328)), NM(2540), SITE(203329)), 0.0))); })); ({ const Value t301544[] = {Value(2.0)}; invoke(t301543, NM(437), SITE(203330), t301544, uint32_t(1)); }); }), TX(18874)});
}
// function 193190
Value w23606(const Call& c) { (void)c;     Value c2_123437 = c[0]; 
return get(c2_123437, NM(742), SITE(205036));
}
// seated2 193472
Value w23658(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6763, NM(680), SITE(205369))) ? ({ Value t303488; t303488 = ({ const Value t303489 = get(get(G.S43_6763, NM(680), SITE(205360)), NM(1137), SITE(205361)); if (t303489.none()) goto L303487; get(t303489, NM(495), SITE(205362)); }); L303487: t303488; }) : (truthy(get(G.tour_7081, NM(2529), SITE(205368))) ? get(get(G.tour_7081, NM(2529), SITE(205363)), NM(801), SITE(205364)) : ((((equal(get(G.S43_6763, NM(603), SITE(205366)), TX(52)) && equal(get(G.S43_6763, NM(1221), SITE(205367)), TX(52))) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(3.0), 2)) ? get(G.S43_6763, NM(2531), SITE(205365)) : ({ 0.0; undefined; }))));
}
// helped 194159
Value w23702(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123591 = c[0]; 
if ((!truthy(a2_123591) && !truthy(G.aided_6814))) {
return undefined;
}
Value was_123592 = G.aided_6814;
(void)(G.aided_6814 = (truthy(({ Value t303932; t303932 = ({ const Value t303933 = a2_123591; if (t303933.none()) goto L303931; get(t303933, NM(485), SITE(205773)); }); L303931: t303932; })) ? a2_123591 : null));
if (truthy(({ const Value t303934 = G.aided_6814; truthy(t303934) ? t303934 : was_123592; }))) {
(void)call(G.pedals_6818, undefined, nullptr, uint32_t(0));
}
for (Walk t303935(({ const Value t303939 = ({ Value t303937; t303937 = ({ const Value t303938 = a2_123591; if (t303938.none()) goto L303936; get(t303938, NM(2190), SITE(205774)); }); L303936: t303937; }); truthy(t303939) ? t303939 : Value(array()); })); t303935.next();) { Value k_123593 = t303935.now();
if (equal(k_123593, TX(13492))) { if (!truthy(G.handOn_6862)) { (void)(G.handSelf_6865 = true);
(void)({ const Value t303940[] = {Value(true)}; call(G.takes2_6875, undefined, t303940, uint32_t(1)); });
(void)({ const Value t303941[] = {Value(true)}; call(G.hand6_6866, undefined, t303941, uint32_t(1)); });
 }
 } else { if (((equal(k_123593, TX(3142)) || equal(k_123593, TX(5219))) || equal(k_123593, TX(5041)))) { (void)({ const Value t303942 = G.host4_6744; ({ const Value t303943[] = {TX(5219), made(SHAPE(119), {(equal(k_123593, TX(3142)) ? Value(Jmax(50.0, num(get(get(G.host4_6744, NM(219), SITE(205775)), NM(1991), SITE(205776))))) : ({ const Value t303944 = get(a2_123591, NM(1991), SITE(205777)); truthy(t303944) ? t303944 : Value(0.0); }))})}; invoke(t303942, NM(2528), SITE(205778), t303943, uint32_t(2)); }); });
 } else { (void)({ const Value t303945 = G.host4_6744; ({ const Value t303946[] = {TX(5200), made(SHAPE(119), {Value((equal(k_123593, TX(3002)) ? (-1.0) : (equal(k_123593, TX(286)) ? 1.0 : 0.0)))})}; invoke(t303945, NM(2528), SITE(205779), t303946, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// parks 194498
Value w23745(const Call& c) { Globals& G = *now_; (void)c;     Value now4_123645 = c[0]; 
if (truthy(({ const bool t304177 = ((!G.rollSaid_6872 && equal(get(G.S43_6763, NM(1221), SITE(206037)), TX(3062))) && !G.shut2_6778); !t304177 ? Value(t304177) : get(G.S43_6763, NM(2547), SITE(206038)); }))) {
{
double k_123646 = std::fabs(num(({ const Value t304178 = get(get(G.host4_6744, NM(219), SITE(206039)), NM(1991), SITE(206040)); truthy(t304178) ? t304178 : Value(0.0); }))); bool b_123647 = less(get(G.S43_6763, NM(392), SITE(206041)), Value(0.15), 1);
if ((b_123647 && (k_123646 < 0.5))) {
(void)(G.stoodAt_6871 = now4_123645);
} else {
if (((((((!b_123647 && !truthy(G.handOn_6862)) && less(get(G.S43_6763, NM(2026), SITE(206042)), Value(0.05), 0)) && (k_123646 > 1.0)) && (k_123646 < 6.0)) && ((num(now4_123645) - num(G.stoodAt_6871)) < 4000.0)) && !truthy(({ const Value t304181 = get(get(G.host4_6744, NM(219), SITE(206043)), NM(38), SITE(206044)); !truthy(t304181) ? t304181 : Value((({ Value t304180 = ({ const Value t304179 = get(get(G.host4_6744, NM(219), SITE(206045)), NM(1519), SITE(206046)); truthy(t304179) ? t304179 : Value(0.0); }); (num(t304180) * num(get(get(G.host4_6744, NM(219), SITE(206047)), NM(38), SITE(206048)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6872 = true);
(void)({ const Value t304182[] = {glue({call(G.handName_6861, undefined, nullptr, uint32_t(0)), TX(19244)}), TX(2), Value(3600.0)}; call(G.say4_8459, undefined, t304182, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// unpark 194520
Value w23747(const Call& c) { Globals& G = *now_; (void)c;     Value t_123649 = c[0]; 
if (truthy(({ const Value t304195 = ({ const Value t304194 = ({ const bool t304193 = !truthy(G.handOn_6862); t304193 ? Value(t304193) : G.aided_6814; }); truthy(t304194) ? t304194 : Value(G.pulled_6867); }); truthy(t304195) ? t304195 : Value((!G.handSelf_6865 && less(G.drawn_6884, Value(0.0), 1))); }))) {
return undefined;
}
Value g_123650 = get(t_123649, NM(38), SITE(206061));
if (!truthy(g_123650)) {
(void)(G.heldIn_6882 = Value(0.0));
}
if (!G.handSelf_6865) {
{
if ((((((!equal(get(G.S43_6763, NM(1221), SITE(206062)), TX(52)) && less(get(G.S43_6763, NM(2026), SITE(206063)), Value(0.05), 1)) && !equal(g_123650, Value(0.0))) && less(get(G.S43_6763, NM(2137), SITE(206064)), Value(0.6), 0)) && less(get(t_123649, NM(2532), SITE(206065)), Value(0.0), 1)) && (std::fabs(num(get(t_123649, NM(1991), SITE(206066)))) < 4.0))) {
(void)({ const Value t304196[] = {Value(false)}; call(G.hand6_6866, undefined, t304196, uint32_t(1)); });
}
return undefined;
}
}
double up6_123651 = (num(({ const Value t304200 = ({ Value t304198; t304198 = ({ const Value t304199 = get(G.tour_7081, NM(501), SITE(206067)); if (t304199.none()) goto L304197; element(t304199, 0.0); }); L304197: t304198; }); truthy(t304200) ? t304200 : Value(0.0); })) * Jsign(num(g_123650)));
if (truthy((less(get(G.S43_6763, NM(2026), SITE(206074)), Value(0.05), 1) ? Value(((!equal(g_123650, Value(0.0)) && less(get(G.S43_6763, NM(2137), SITE(206068)), Value(0.6), 0)) && less(get(t_123649, NM(2532), SITE(206069)), Value(0.0), 1))) : ({ const Value t304203 = ({ const bool t304202 = ((((!equal(g_123650, Value(0.0)) && !equal(g_123650, G.heldIn_6882)) && !truthy(get(t_123649, NM(2596), SITE(206070)))) && less(get(G.S43_6763, NM(2137), SITE(206071)), Value(0.6), 0)) && less(get(t_123649, NM(2532), SITE(206072)), Value(0.0), 1)); !t304202 ? Value(t304202) : ({ const Value t304201 = call(G.easy_6934, undefined, nullptr, uint32_t(0)); truthy(t304201) ? t304201 : get(G.S43_6763, NM(1904), SITE(206073)); }); }); !truthy(t304203) ? t304203 : Value((up6_123651 < 0.02)); })))) {
{
(void)(G.handSelf_6865 = false);
(void)({ const Value t304204[] = {Value(false)}; call(G.hand6_6866, undefined, t304204, uint32_t(1)); });
}
}
return undefined;
}
// function 195225
Value w23854(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304745 = get(G.body2_6737, NM(18), SITE(206575)); ({ const Value t304746[] = {TX(14091)}; invoke(t304745, NM(2582), SITE(206576), t304746, uint32_t(1)); }); });
}
// isOn 195279
Value w23862(const Call& c) { (void)c;     Value v_123750 = c[0]; Value on14_123751 = c[1]; 
return Value(({ Value t304782 = Value(toStr(v_123750)); equal(t304782, Value(toStr(on14_123751))); }));
}
// onScreen 195428
Value w23954(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t305293 = ({ const Value t305283[] = {TX(19382), TX(19582), G.MUCH_6960, get(get(G.S43_6763, NM(233), SITE(207025)), NM(4496), SITE(207026)), ({ Value t305290 = add(({ Value t305284 = G.MUCHLINE_7033; element(t305284, get(get(G.S43_6763, NM(233), SITE(207027)), NM(4496), SITE(207028))); }), TX(19583)); add(t305290, (truthy(get(G.pad2_7152, NM(220), SITE(207033))) ? glue({TX(19584), ({ const Value t305289 = ({ const Value t305288 = ({ const Value t305285 = G.pad2_7152; ({ const Value t305286[] = {element(({ const Value t305287[] = {get(get(G.pad2_7152, NM(16), SITE(207029)), NM(551), SITE(207030))}; call(G.codes_5586, undefined, t305287, uint32_t(1)); }), 0.0)}; invoke(t305285, NM(91), SITE(207031), t305286, uint32_t(1)); }); }); invoke(t305288, NM(2193), SITE(207032), nullptr, uint32_t(0)); }); truthy(t305289) ? t305289 : TX(19585); }), TX(2883)}) : TX(2))); })}; call(G.ask_7009, undefined, t305283, uint32_t(5)); }); add(t305293, ({ const Value t305291[] = {TX(19380), TX(19586), G.MUCH_6960, get(get(G.S43_6763, NM(233), SITE(207034)), NM(4495), SITE(207035)), add(({ Value t305292 = G.MUCHLINE_7033; element(t305292, get(get(G.S43_6763, NM(233), SITE(207036)), NM(4495), SITE(207037))); }), TX(19587))}; call(G.ask_7009, undefined, t305291, uint32_t(5)); })); });
}
// function 195662
Value w24023(const Call& c) { Globals& G = *now_; (void)c;     Value e_123989 = c[0]; 
{
Value q2_123995 = ({ Value t305700; t305700 = ({ const Value t305703 = ({ const Value t305701 = get(e_123989, NM(3870), SITE(207368)); ({ const Value t305702[] = {TX(19704)}; invoke(t305701, NM(2603), SITE(207369), t305702, uint32_t(1)); }); }); if (t305703.none()) goto L305699; get(t305703, NM(105), SITE(207370)); }); L305699: t305700; });
if (equal(({ Value t305705; t305705 = ({ const Value t305706 = q2_123995; if (t305706.none()) goto L305704; get(t305706, NM(124), SITE(207371)); }); L305704: t305705; }), TX(3026))) {
return call(G.toStart_7101, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const Value t305723 = ({ const bool t305719 = (equal(({ Value t305708; t305708 = ({ const Value t305709 = q2_123995; if (t305709.none()) goto L305707; get(t305709, NM(124), SITE(207372)); }); L305707: t305708; }), TX(12309)) || equal(({ Value t305711; t305711 = ({ const Value t305712 = q2_123995; if (t305712.none()) goto L305710; get(t305712, NM(124), SITE(207373)); }); L305710: t305711; }), TX(278))); t305719 ? Value(t305719) : ({ const bool t305718 = equal(({ Value t305714; t305714 = ({ const Value t305715 = q2_123995; if (t305715.none()) goto L305713; get(t305715, NM(124), SITE(207374)); }); L305713: t305714; }), TX(3076)); !t305718 ? Value(t305718) : ({ const Value t305716 = G.evening2_6998; ({ const Value t305717[] = {get(q2_123995, NM(296), SITE(207375))}; invoke(t305716, NM(4396), SITE(207376), t305717, uint32_t(1)); }); }); }); }); truthy(t305723) ? t305723 : Value(equal(({ Value t305721; t305721 = ({ const Value t305722 = q2_123995; if (t305722.none()) goto L305720; get(t305722, NM(124), SITE(207377)); }); L305720: t305721; }), TX(19003))); }))) {
{
if (equal(get(q2_123995, NM(124), SITE(207378)), TX(19003))) {
(void)({ const Value t305724 = G.evening2_6998; ({ const Value t305725[] = {get(q2_123995, NM(296), SITE(207379))}; invoke(t305724, NM(4396), SITE(207380), t305725, uint32_t(1)); }); });
}
if (equal(get(q2_123995, NM(124), SITE(207381)), TX(12309))) {
(void)({ const Value t305726 = G.evening2_6998; ({ const Value t305727[] = {get(q2_123995, NM(296), SITE(207382))}; invoke(t305726, NM(4266), SITE(207383), t305727, uint32_t(1)); }); });
}
if (equal(get(q2_123995, NM(124), SITE(207384)), TX(278))) {
(void)({ Value t305729 = G.evening2_6998; ({ const double t305728 = num(get(q2_123995, NM(296), SITE(207385))); set(t305729, NM(255), Value(t305728), SITE(207386)); t305728; }); });
}
(void)(G.openK_6992 = TX(2));
(void)f6862(TX(3026), Value(true));
return f6866();
}
}
if (truthy(({ const bool t305733 = equal(({ Value t305731; t305731 = ({ const Value t305732 = q2_123995; if (t305732.none()) goto L305730; get(t305732, NM(124), SITE(207387)); }); L305730: t305731; }), TX(13892)); !t305733 ? Value(t305733) : get(G.evening2_6998, NM(1119), SITE(207388)); }))) {
return ({ const Value t305734[] = {glue({get(G.evening2_6998, NM(424), SITE(207389)), TX(19705)}), TX(2), Value(2500.0)}; call(G.say4_8459, undefined, t305734, uint32_t(3)); });
}
if (truthy(({ const bool t305738 = equal(({ Value t305736; t305736 = ({ const Value t305737 = q2_123995; if (t305737.none()) goto L305735; get(t305737, NM(124), SITE(207390)); }); L305735: t305736; }), TX(19706)); !t305738 ? Value(t305738) : get(G.evening2_6998, NM(760), SITE(207391)); }))) {
{
(void)({ Value t305740 = G.evening2_6998; ({ const double t305739 = num(get(q2_123995, NM(296), SITE(207392))); set(t305740, NM(2166), Value(t305739), SITE(207393)); t305739; }); });
(void)(G.openK_6992 = TX(2));
return f6862(TX(3026), Value(true));
}
}
if ((equal(({ Value t305742; t305742 = ({ const Value t305743 = q2_123995; if (t305743.none()) goto L305741; get(t305743, NM(124), SITE(207394)); }); L305741: t305742; }), TX(13892)) || equal(({ Value t305745; t305745 = ({ const Value t305746 = q2_123995; if (t305746.none()) goto L305744; get(t305746, NM(124), SITE(207395)); }); L305744: t305745; }), TX(14308)))) {
{
if (equal(get(q2_123995, NM(124), SITE(207396)), TX(13892))) {
(void)({ Value t305748 = G.pick6_7091; ({ const Value t305747 = get(q2_123995, NM(296), SITE(207397)); set(t305748, NM(478), t305747, SITE(207398)); t305747; }); });
} else {
(void)({ Value t305750 = get(G.pick6_7091, NM(1830), SITE(207400)); Value t305751 = get(G.pick6_7091, NM(104), SITE(207401)); ({ const Value t305749 = get(q2_123995, NM(296), SITE(207399)); put(t305750, t305751, t305749); t305749; }); });
}
(void)(G.openK_6992 = TX(2));
(void)call(G.keepPick_7092, undefined, nullptr, uint32_t(0));
return f6862(TX(3026), Value(true));
}
}
if (truthy(({ Value t305753; t305753 = ({ const Value t305755 = ({ const Value t305754 = q2_123995; if (t305754.none()) goto L305752; get(t305754, NM(124), SITE(207402)); }); ({ const Value t305756[] = {TX(19707)}; invoke(t305755, NM(201), SITE(207403), t305756, uint32_t(1)); }); }); L305752: t305753; }))) {
{
(void)({ Value t305760 = G.pick6_7091; Value t305761 = ({ const Value t305757 = get(q2_123995, NM(124), SITE(207405)); ({ const Value t305758[] = {Value(5.0)}; invoke(t305757, NM(74), SITE(207406), t305758, uint32_t(1)); }); }); ({ const double t305759 = num(get(q2_123995, NM(296), SITE(207404))); put(t305760, t305761, Value(t305759)); t305759; }); });
(void)(G.openK_6992 = TX(2));
(void)call(G.keepPick_7092, undefined, nullptr, uint32_t(0));
return f6862(TX(3026), Value(true));
}
}
if (equal(({ Value t305763; t305763 = ({ const Value t305764 = q2_123995; if (t305764.none()) goto L305762; get(t305764, NM(124), SITE(207407)); }); L305762: t305763; }), TX(3926))) {
{
if (({ double t305765 = num(get(G.tour_7081, NM(1849), SITE(207408))); !(t305765 == num(get(q2_123995, NM(296), SITE(207409)))); })) {
(void)call(G.togThree_6966, undefined, nullptr, uint32_t(0));
}
return f6862(G.sheet9_6987, Value(true));
}
}
}
if (truthy(({ const Value t305769 = ({ const Value t305766 = G.openK_6992; !truthy(t305766) ? t305766 : Value(!equal(G.sheet9_6987, TX(3502))); }); !truthy(t305769) ? t305769 : Value(!truthy(({ const Value t305767 = get(e_123989, NM(3870), SITE(207410)); ({ const Value t305768[] = {TX(5134)}; invoke(t305767, NM(2603), SITE(207411), t305768, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_6992 = TX(2));
return f6862(G.sheet9_6987, Value(true));
}
}
Value b_123990 = ({ const Value t305770 = get(e_123989, NM(3870), SITE(207412)); ({ const Value t305771[] = {TX(19704)}; invoke(t305770, NM(2603), SITE(207413), t305771, uint32_t(1)); }); });
if (!truthy(b_123990)) {
return undefined;
}
const Value t305772 = get(b_123990, NM(105), SITE(207414)); needObject(t305772); Value p_123991 = get(t305772, NM(124), SITE(207415)); Value v_123992 = get(t305772, NM(296), SITE(207416)); const Value t305775 = listOf(({ const Value t305773 = p_123991; ({ const Value t305774[] = {TX(2883)}; invoke(t305773, NM(20), SITE(207417), t305774, uint32_t(1)); }); })); Value g_123993 = element(t305775, 0.0); Value k_123994 = element(t305775, 1.0);
if (equal(p_123991, TX(265))) {
{
if ((equal(G.sheet9_6987, TX(3502)) && equal(G.openK_6992, v_123992))) {
{
(void)(G.openK_6992 = TX(2));
return f6862(G.sheet9_6987, Value(true));
}
}
(void)(G.openK_6992 = v_123992);
(void)(G.openG_6993 = ({ const Value t305776[] = {v_123992, get(element(G.OPT_6994, v_123992), NM(220), SITE(207418))}; call(G.groupOf_7016, undefined, t305776, uint32_t(2)); }));
return f6862(G.sheet9_6987, Value(true));
}
}
if (equal(p_123991, TX(2397))) {
{
(void)(G.openG_6993 = (equal(G.openG_6993, v_123992) ? TX(2) : v_123992));
return f6862(G.sheet9_6987, Value(true));
}
}
if (equal(p_123991, TX(18638))) {
{
(void)({ const Value t305777 = G.more7_6995; ({ const Value t305778[] = {v_123992}; invoke(t305777, NM(307), SITE(207419), t305778, uint32_t(1)); }); });
return f6862(G.sheet9_6987, Value(true));
}
}
if ((!equal(p_123991, TX(79)) && !(equal(p_123991, TX(1448)) && equal(G.sheet9_6987, TX(3502))))) {
(void)(G.openK_6992 = TX(2));
}
if (equal(p_123991, TX(5330))) {
{
(void)(G.asking_7026 = (G.chosen_7027 = null));
(void)({ const Value t305779 = null; set(G.pad2_7152, NM(1069), t305779, SITE(207420)); t305779; });
return f6862(G.sheet9_6987, undefined);
}
}
if (equal(p_123991, TX(19708))) {
{
(void)(G.asking_7026 = (equal(G.asking_7026, v_123992) ? null : v_123992));
(void)({ const Value t305780 = null; set(G.pad2_7152, NM(1069), t305780, SITE(207421)); t305780; });
if (truthy(G.asking_7026)) {
(void)({ const Value t305781 = G.pad2_7152; ({ const Value t305782[] = {Value(function(w24024, "", 1, {}, 2)), Value(equal(G.asking_7026, TX(5255)))}; invoke(t305781, NM(2097), SITE(207422), t305782, uint32_t(2)); }); });
}
}
}
if (equal(p_123991, TX(19709))) {
{
(void)({ Value t305786 = G.rum_7151; ({ const Value t305785 = ({ const Value t305784 = ({ Value t305783 = G.POWER3_5601; element(t305783, get(get(G.S43_6763, NM(2566), SITE(207423)), NM(3607), SITE(207424))); }); truthy(t305784) ? t305784 : Value(1.0); }); set(t305786, NM(449), t305785, SITE(207425)); t305785; }); });
(void)({ const Value t305787 = G.rum_7151; invoke(t305787, NM(72), SITE(207426), nullptr, uint32_t(0)); });
(void)({ const bool t305788 = true; set(G.rum_7151, NM(2317), Value(t305788), SITE(207427)); t305788; });
}
}
if (equal(p_123991, TX(19710))) {
{
Value c2_124001 = ({ const Value t305789 = G.store4_5146; ({ const Value t305790[] = {TX(31), Value(object())}; invoke(t305789, NM(75), SITE(207428), t305790, uint32_t(2)); }); });
(void)eraseName(c2_124001, NM(16));
(void)({ const Value t305791 = G.store4_5146; ({ const Value t305792[] = {TX(31), c2_124001}; invoke(t305791, NM(76), SITE(207429), t305792, uint32_t(2)); }); });
(void)f6896();
}
}
if (equal(p_123991, TX(2687))) {
(void)(G.chosen_7027 = (equal(G.chosen_7027, v_123992) ? null : v_123992));
}
if (equal(p_123991, TX(19711))) {
{
Value m3_124002 = ({ const Value t305793 = global(NM(50), SITE(207430)); ({ const Value t305794[] = {({ const Value t305797 = ({ const Value t305795 = global(NM(50), SITE(207431)); ({ const Value t305796[] = {get(G.pad2_7152, NM(16), SITE(207432))}; invoke(t305795, NM(71), SITE(207433), t305796, uint32_t(1)); }); }); ({ const Value t305798[] = {Value(function(w24027, "", 1, {}, 2))}; invoke(t305797, NM(16), SITE(207434), t305798, uint32_t(1)); }); })}; invoke(t305793, NM(1380), SITE(207435), t305794, uint32_t(1)); }); });
if (truthy(v_123992)) {
(void)({ const Value t305802 = ({ const Value t305801 = ({ Arr* t305799 = array(2); spread(t305799, ({ const Value t305800[] = {element(m3_124002, v_123992)}; call(G.codes_5586, undefined, t305800, uint32_t(1)); })); t305799->push(G.chosen_7027); Value{t305799}; }); invoke(t305801, NM(17), SITE(207436), nullptr, uint32_t(0)); }); put(m3_124002, v_123992, t305802); t305802; });
}
(void)({ const Value t305803[] = {made(SHAPE(3287), {m3_124002})}; call(G.padPut_7053, undefined, t305803, uint32_t(1)); });
}
}
if (equal(g_123993, TX(31))) {
{
if ((equal(k_123994, TX(19712)) || equal(k_123994, TX(19713)))) {
(void)({ const Value t305804[] = {({ Obj* t305805 = object(2); { const Name k_ = nameOf(k_123994); t305805->put(k_, Value(num(v_123992))); } t305805->put(NM(16), Value(object())); Value{t305805}; })}; call(G.padPut_7053, undefined, t305804, uint32_t(1)); });
} else {
(void)({ const Value t305806[] = {({ Obj* t305807 = object(1); { const Name k_ = nameOf(k_123994); t305807->put(k_, (equal(k_123994, TX(2865)) ? v_123992 : Value(num(v_123992)))); } Value{t305807}; })}; call(G.padPut_7053, undefined, t305806, uint32_t(1)); });
}
}
}
if (equal(p_123991, TX(3249))) {
return ({ const Value t305811 = f6862(v_123992, Value(true)); truthy(t305811) ? t305811 : Value(({ const double t305810 = 0.0; set(({ const Value t305808 = G.shEl_6989; ({ const Value t305809[] = {TX(5135)}; invoke(t305808, NM(2575), SITE(207437), t305809, uint32_t(1)); }); }), NM(2576), Value(t305810), SITE(207438)); t305810; })); });
}
if (equal(p_123991, TX(19714))) {
{
if (truthy(({ const Value t305812 = G.shown2_6991; ({ const Value t305813[] = {v_123992}; invoke(t305812, NM(84), SITE(207439), t305813, uint32_t(1)); }); }))) { (void)({ const Value t305814 = G.shown2_6991; ({ const Value t305815[] = {v_123992}; invoke(t305814, NM(115), SITE(207440), t305815, uint32_t(1)); }); });
 } else { (void)({ const Value t305816 = G.shown2_6991; ({ const Value t305817[] = {v_123992}; invoke(t305816, NM(307), SITE(207441), t305817, uint32_t(1)); }); });
 }
Value n3_124006 = ({ const Value t305818 = G.shEl_6989; ({ const Value t305819[] = {glue({TX(19715), v_123992, TX(14272)})}; invoke(t305818, NM(2575), SITE(207442), t305819, uint32_t(1)); }); });
(void)({ const bool t305822 = !truthy(({ const Value t305820 = G.shown2_6991; ({ const Value t305821[] = {v_123992}; invoke(t305820, NM(84), SITE(207443), t305821, uint32_t(1)); }); })); set(n3_124006, NM(1158), Value(t305822), SITE(207444)); t305822; });
(void)({ const Value t305823 = b_123990; ({ const Value t305824[] = {TX(19716), ({ const Value t305825 = G.shown2_6991; ({ const Value t305826[] = {v_123992}; invoke(t305825, NM(84), SITE(207445), t305826, uint32_t(1)); }); })}; invoke(t305823, NM(106), SITE(207446), t305824, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_123993, TX(497))) {
{
(void)({ Value t305828 = get(G.S43_6763, NM(2503), SITE(207447)); ({ const double t305827 = num(v_123992); put(t305828, k_123994, Value(t305827)); t305827; }); });
(void)({ const Value t305829 = G.store4_5146; ({ const Value t305830[] = {TX(497), get(G.S43_6763, NM(2503), SITE(207448))}; invoke(t305829, NM(76), SITE(207449), t305830, uint32_t(2)); }); });
(void)({ const Value t305831 = G.pa_6745; ({ const Value t305832[] = {get(G.S43_6763, NM(2503), SITE(207450))}; invoke(t305831, NM(2574), SITE(207451), t305832, uint32_t(1)); }); });
(void)f6824();
if (!equal(k_123994, TX(4897))) {
(void)({ const Value t305833[] = {Value(function(w24029, "", 0, {}, 2)), Value(250.0)}; call(global(NM(223), SITE(207452)), undefined, t305833, uint32_t(2)); });
}
}
}
if ((equal(p_123991, TX(19717)) && !truthy(({ const Value t305834 = get(b_123990, NM(18), SITE(207453)); ({ const Value t305835[] = {TX(2612)}; invoke(t305834, NM(2082), SITE(207454), t305835, uint32_t(1)); }); })))) {
{
(void)f6822();
(void)({ const Value t305836 = G.drivers_5148; ({ const Value t305837[] = {Value(num(v_123992))}; invoke(t305836, NM(839), SITE(207455), t305837, uint32_t(1)); }); });
return ({ const Value t305838 = global(NM(2801), SITE(207456)); invoke(t305838, NM(4481), SITE(207457), nullptr, uint32_t(0)); });
}
}
if (equal(p_123991, TX(19718))) {
{
(void)f6822();
(void)({ const Value t305839 = G.drivers_5148; ({ const Value t305840[] = {TX(2)}; invoke(t305839, NM(307), SITE(207458), t305840, uint32_t(1)); }); });
return ({ const Value t305841 = global(NM(2801), SITE(207459)); invoke(t305841, NM(4481), SITE(207460), nullptr, uint32_t(0)); });
}
}
if (equal(p_123991, TX(19719))) {
{
if (!truthy(G.sureD_7064)) {
(void)(G.sureD_7064 = ({ const Value t305842[] = {Value(function(w24030, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(207461)), undefined, t305842, uint32_t(2)); }));
} else {
{
(void)({ const Value t305843[] = {G.sureD_7064}; call(global(NM(1327), SITE(207462)), undefined, t305843, uint32_t(1)); });
(void)(G.sureD_7064 = Value(0.0));
(void)({ Value t305845 = G.S43_6763; ({ const Value t305844 = ({ 0.0; undefined; }); set(t305845, NM(2531), t305844, SITE(207463)); t305844; }); });
(void)({ const Value t305846 = G.drivers_5148; ({ const Value t305847[] = {get(get(G.drivers_5148, NM(219), SITE(207464)), NM(80), SITE(207465))}; invoke(t305846, NM(2582), SITE(207466), t305847, uint32_t(1)); }); });
return ({ const Value t305848 = global(NM(2801), SITE(207467)); invoke(t305848, NM(4481), SITE(207468), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_123991, TX(2615))) {
{
(void)({ const Value t305849[] = {glue({TX(19720), get(get(G.drivers_5148, NM(219), SITE(207470)), NM(91), SITE(207471)), TX(14552)}), ({ const Value t305850 = G.drivers_5148; invoke(t305850, NM(3666), SITE(207472), nullptr, uint32_t(0)); })}; call(global(NM(4501), SITE(207469)), undefined, t305849, uint32_t(2)); });
}
}
if (equal(p_123991, TX(19721))) {
{
(void)({ const Value t305851[] = {Value(function(w24031, "", 1, {b_123990}, 2))}; call(global(NM(4502), SITE(207473)), undefined, t305851, uint32_t(1)); });
return undefined;
}
}
if (equal(p_123991, TX(19488))) {
{
(void)({ Value t305853 = G.S43_6763; ({ const double t305852 = num(v_123992); set(t305853, NM(2546), Value(t305852), SITE(207474)); t305852; }); });
(void)({ const Value t305854 = G.store4_5146; ({ const Value t305855[] = {TX(19488), get(G.S43_6763, NM(2546), SITE(207475))}; invoke(t305854, NM(76), SITE(207476), t305855, uint32_t(2)); }); });
if (!truthy(get(G.S43_6763, NM(2546), SITE(207477)))) {
(void)f6828(Value(true));
}
(void)f6824();
}
}
if (equal(p_123991, TX(3248))) {
(void)f6858(Value(num(v_123992)), undefined);
}
if (equal(g_123993, TX(19722))) {
(void)f6857(k_123994, Value(num(v_123992)));
}
if (truthy(({ const Value t305861 = ({ const Value t305860 = ({ const Value t305859 = ({ const Value t305858 = get(G.S43_6763, NM(680), SITE(207478)); !truthy(t305858) ? t305858 : ({ const Value t305856 = listed({TX(2638), TX(3076), TX(19290), TX(3654), TX(5101), TX(19723)}); ({ const Value t305857[] = {p_123991}; invoke(t305856, NM(443), SITE(207479), t305857, uint32_t(1)); }); }); }); !truthy(t305859) ? t305859 : Value(!equal(v_123992, TX(4930))); }); !truthy(t305860) ? t305860 : Value(!equal(v_123992, TX(19278))); }); !truthy(t305861) ? t305861 : Value(!equal(v_123992, TX(19373))); }))) {
return undefined;
}
if ((equal(p_123991, TX(5043)) && !truthy(get(G.S43_6763, NM(680), SITE(207480))))) {
(void)f6811(v_123992, undefined);
}
if (equal(p_123991, TX(2638))) {
{
(void)({ Value t305865 = G.S43_6763; ({ const double t305864 = ({ Value t305863 = G.S43_6763; ({ const double t305862 = num(v_123992); set(t305863, NM(1450), Value(t305862), SITE(207481)); t305862; }); }); set(t305865, NM(57), Value(t305864), SITE(207482)); t305864; }); });
(void)({ const Value t305866 = G.store4_5146; ({ const Value t305867[] = {TX(2638), get(G.S43_6763, NM(57), SITE(207483))}; invoke(t305866, NM(76), SITE(207484), t305867, uint32_t(2)); }); });
(void)f6816(undefined);
if (equal(get(G.S43_6763, NM(603), SITE(207485)), TX(637))) {
(void)({ const Value t305868 = G.garage2_7087; ({ const Value t305869[] = {call(G.mineNow_6780, undefined, nullptr, uint32_t(0))}; invoke(t305868, NM(137), SITE(207486), t305869, uint32_t(1)); }); });
}
}
}
if (equal(p_123991, TX(3076))) {
{
(void)({ const Value t305870 = v_123992; set(G.S43_6763, NM(1913), t305870, SITE(207487)); t305870; });
(void)({ const Value t305871 = G.store4_5146; ({ const Value t305872[] = {TX(3076), v_123992}; invoke(t305871, NM(76), SITE(207488), t305872, uint32_t(2)); }); });
(void)f6833();
}
}
if (equal(p_123991, TX(19290))) {
{
(void)({ Value t305874 = G.S43_6763; ({ const double t305873 = num(v_123992); set(t305874, NM(2553), Value(t305873), SITE(207489)); t305873; }); });
(void)({ const Value t305875 = G.store4_5146; ({ const Value t305876[] = {TX(19290), Value(num(v_123992))}; invoke(t305875, NM(76), SITE(207490), t305876, uint32_t(2)); }); });
(void)f6833();
}
}
if (equal(p_123991, TX(3654))) {
{
(void)({ Value t305878 = G.S43_6763; ({ const double t305877 = num(v_123992); set(t305878, NM(1894), Value(t305877), SITE(207491)); t305877; }); });
(void)({ const Value t305879 = G.store4_5146; ({ const Value t305880[] = {TX(3654), Value(num(v_123992))}; invoke(t305879, NM(76), SITE(207492), t305880, uint32_t(2)); }); });
(void)f6824();
(void)({ Value t305882 = G.strip5_6755; ({ const Value t305881 = get(G.S43_6763, NM(1894), SITE(207493)); set(t305882, NM(1894), t305881, SITE(207494)); t305881; }); });
}
}
if (equal(p_123991, TX(1448))) {
{
(void)({ Value t305884 = G.S43_6763; ({ const double t305883 = num(v_123992); set(t305884, NM(956), Value(t305883), SITE(207495)); t305883; }); });
(void)({ const Value t305885 = G.store4_5146; ({ const Value t305886[] = {TX(1448), get(G.S43_6763, NM(956), SITE(207496))}; invoke(t305885, NM(76), SITE(207497), t305886, uint32_t(2)); }); });
(void)f6824();
}
}
if (equal(g_123993, TX(14672))) {
{
(void)({ const Value t305887 = G.tour_7081; ({ const Value t305888[] = {k_123994, Value(num(v_123992))}; invoke(t305887, NM(716), SITE(207498), t305888, uint32_t(2)); }); });
(void)({ const Value t305889 = G.tour_7081; invoke(t305889, NM(137), SITE(207499), nullptr, uint32_t(0)); });
if (equal(k_123994, TX(1968))) {
(void)call(G.homeland_6944, undefined, nullptr, uint32_t(0));
}
if ((equal(k_123994, TX(14675)) && ({ double t305890 = num(v_123992); (t305890 == G.MINE_2340); }))) {
return ({ f6862(TX(1718), Value(true)); (f6866()); });
}
}
}
if ((equal(p_123991, TX(19321)) && !truthy(get(G.S43_6763, NM(680), SITE(207500))))) {
{
Value n3_124008 = ({ const Value t305891 = G.tour_7081; ({ const Value t305892[] = {v_123992}; invoke(t305891, NM(4503), SITE(207501), t305892, uint32_t(1)); }); });
if (truthy(n3_124008)) {
{
(void)({ const Value t305893 = G.tour_7081; invoke(t305893, NM(137), SITE(207502), nullptr, uint32_t(0)); });
if (equal(get(G.S43_6763, NM(1221), SITE(207503)), TX(3062))) {
{
(void)({ const Value t305894 = G.host4_6744; ({ const Value t305895[] = {TX(5101)}; invoke(t305894, NM(2528), SITE(207504), t305895, uint32_t(1)); }); });
(void)({ const Value t305896[] = {add(n3_124008, TX(19724)), TX(2), Value(4000.0)}; call(G.say4_8459, undefined, t305896, uint32_t(3)); });
}
}
(void)f6862(G.sheet9_6987, undefined);
if (!equal(get(G.S43_6763, NM(603), SITE(207505)), TX(3062))) {
(void)f6870(TX(3062), undefined);
}
return undefined;
}
}
}
}
if (equal(p_123991, TX(19725))) {
{
(void)({ const Value t305897 = G.tour_7081; invoke(t305897, NM(1390), SITE(207506), nullptr, uint32_t(0)); });
(void)({ const Value t305898 = G.tour_7081; invoke(t305898, NM(137), SITE(207507), nullptr, uint32_t(0)); });
}
}
if (equal(g_123993, TX(3010))) {
(void)({ const Value t305899[] = {v_123992}; call(G.toTab_7076, undefined, t305899, uint32_t(1)); });
}
if (equal(p_123991, TX(5050))) {
{
Value q2_124009 = G.came_7079;
(void)f6870(TX(637), undefined);
(void)({ const Value t305900 = G.garage2_7087; ({ const Value t305901[] = {TX(2385)}; invoke(t305900, NM(4487), SITE(207508), t305901, uint32_t(1)); }); });
(void)(G.came_7079 = made(SHAPE(3288), {TX(2385), q2_124009}));
if (truthy(get(G.pad2_7152, NM(220), SITE(207509)))) {
(void)(G.aim2_7140 = ({ const Value t305902[] = {TX(19726)}; call(G.__6736, undefined, t305902, uint32_t(1)); }));
}
return undefined;
}
}
if (equal(g_123993, TX(767))) {
{
(void)({ Value t305904 = get(G.S43_6763, NM(233), SITE(207510)); ({ const double t305903 = num(v_123992); put(t305904, k_123994, Value(t305903)); t305903; }); });
(void)({ const Value t305905 = G.store4_5146; ({ const Value t305906[] = {TX(767), get(G.S43_6763, NM(233), SITE(207511))}; invoke(t305905, NM(76), SITE(207512), t305906, uint32_t(2)); }); });
if (equal(k_123994, TX(19727))) {
(void)({ const Value t305907 = G.report_247; ({ const Value t305908[] = {Value(num(v_123992))}; invoke(t305907, NM(639), SITE(207513), t305908, uint32_t(1)); }); });
}
(void)f6861();
if (equal(get(G.S43_6763, NM(603), SITE(207514)), TX(637))) {
(void)({ const Value t305909 = G.garage2_7087; ({ const Value t305910[] = {call(G.mineNow_6780, undefined, nullptr, uint32_t(0))}; invoke(t305909, NM(137), SITE(207515), t305910, uint32_t(1)); }); });
}
}
}
if (equal(g_123993, TX(19728))) {
{
(void)({ Value t305912 = get(G.S43_6763, NM(2566), SITE(207516)); ({ const double t305911 = num(v_123992); put(t305912, k_123994, Value(t305911)); t305911; }); });
(void)({ const Value t305913 = G.store4_5146; ({ const Value t305914[] = {TX(19728), get(G.S43_6763, NM(2566), SITE(207517))}; invoke(t305913, NM(76), SITE(207518), t305914, uint32_t(2)); }); });
(void)f6861();
if (equal(k_123994, TX(5355))) {
{
(void)({ const Value t305915 = TX(2); set(G.tilt_6985, NM(777), t305915, SITE(207519)); t305915; });
(void)call(G.tiltNow_6986, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_123991, TX(79))) {
{
Value l_124010 = ({ Arr* t305916 = array(1); spread(t305916, ({ const Value t305917 = get(get(G.S43_6763, NM(233), SITE(207520)), NM(271), SITE(207521)); truthy(t305917) ? t305917 : G.SIDE_STD_117; })); Value{t305916}; });
if (!truthy(v_123992)) {
(void)(l_124010 = null);
} else {
if (truthy(({ const Value t305918 = l_124010; ({ const Value t305919[] = {v_123992}; invoke(t305918, NM(443), SITE(207522), t305919, uint32_t(1)); }); }))) {
(void)(l_124010 = ({ const Value t305920 = l_124010; ({ const Value t305921[] = {Value(function(w24032, "", 1, {v_123992}, 2))}; invoke(t305920, NM(70), SITE(207523), t305921, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_124010, SITE(207524)), Value(8.0), 0)) {
(void)({ const Value t305922 = l_124010; ({ const Value t305923[] = {v_123992}; invoke(t305922, NM(2), SITE(207525), t305923, uint32_t(1)); }); });
}
}
}
(void)({ Value t305925 = get(G.S43_6763, NM(233), SITE(207526)); ({ const Value t305924 = l_124010; set(t305925, NM(271), t305924, SITE(207527)); t305924; }); });
(void)({ const Value t305926 = G.store4_5146; ({ const Value t305927[] = {TX(767), get(G.S43_6763, NM(233), SITE(207528))}; invoke(t305926, NM(76), SITE(207529), t305927, uint32_t(2)); }); });
(void)f6861();
}
}
if (equal(p_123991, TX(4844))) {
return f6914(Value(true));
}
if (equal(p_123991, TX(5101))) {
(void)({ const Value t305928 = G.RESET_7061; const Value t305929 = element(t305928, v_123992); call(t305929, t305928, nullptr, uint32_t(0)); });
}
if (equal(p_123991, TX(19723))) {
{
if (!truthy(G.sure2_7063)) {
{
(void)(G.sure2_7063 = ({ const Value t305930[] = {Value(function(w24033, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(207530)), undefined, t305930, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t305931[] = {G.sure2_7063}; call(global(NM(1327), SITE(207531)), undefined, t305931, uint32_t(1)); });
(void)(G.sure2_7063 = Value(0.0));
(void)({ const double t305932 = 0.0; set(G.S43_6763, NM(702), Value(t305932), SITE(207532)); t305932; });
for (Walk t305933(({ const Value t305934 = global(NM(50), SITE(207533)); ({ const Value t305935[] = {G.RESET_7061}; invoke(t305934, NM(1411), SITE(207534), t305935, uint32_t(1)); }); })); t305933.next();) { Value f3_124012 = t305933.now();
(void)call(f3_124012, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6862(G.sheet9_6987, Value(true));
(void)f6866();
return undefined;
}
// function 195958
Value w24042(const Call& c) { Globals& G = *now_; (void)c;     Value e_124017 = c[0]; 
if (truthy(({ const bool t305982 = equal(G.sheet9_6987, TX(3502)); !t305982 ? Value(t305982) : ({ const Value t305980 = get(e_124017, NM(3870), SITE(207581)); ({ const Value t305981[] = {TX(19732)}; invoke(t305980, NM(2603), SITE(207582), t305981, uint32_t(1)); }); }); }))) {
(void)f6862(G.sheet9_6987, undefined);
}
return undefined;
}
// tank 196096
Value w24056(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S43_6763, NM(1137), SITE(207615)), NM(775), SITE(207616)), NM(130), SITE(207617));
}
// heatKey 196420
Value w24121(const Call& c) { Globals& G = *now_; (void)c;     Value id_124089 = c[0]; Value level2_124090 = c[1]; 
return glue({TX(19747), id_124089, TX(19158), level2_124090, (truthy(lengthOf(({ const Value t306216[] = {get(G.S43_6763, NM(702), SITE(207823)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t306216, uint32_t(2)); }), SITE(207824))) ? TX(249) : TX(2))});
}
// things20 196546
Value w24143(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306342 = ({ Arr* t306334 = array(2); spread(t306334, ({ const Value t306335 = call(G.room8_7122, undefined, nullptr, uint32_t(0)); ({ const Value t306336[] = {TX(19777)}; invoke(t306335, NM(2579), SITE(207914), t306336, uint32_t(1)); }); })); spread(t306334, (truthy(({ const Value t306341 = ({ const Value t306340 = ({ const Value t306339 = G.sheet9_6987; !truthy(t306339) ? t306339 : Value(!truthy(G.openK_6992)); }); !truthy(t306340) ? t306340 : Value(!truthy(G.hello_6984)); }); !truthy(t306341) ? t306341 : get(G.S43_6763, NM(2547), SITE(207917)); })) ? ({ const Value t306337 = global(NM(5), SITE(207915)); ({ const Value t306338[] = {TX(19778)}; invoke(t306337, NM(2579), SITE(207916), t306338, uint32_t(1)); }); }) : Value(array()))); Value{t306334}; }); ({ const Value t306343[] = {Value(function(w24144, "", 1, {}, 2))}; invoke(t306342, NM(70), SITE(207918), t306343, uint32_t(1)); }); });
}
// writes 196621
Value w24149(const Call& c) { Globals& G = *now_; (void)c;     Value e_124124 = c[0]; Value d_124125 = c[1]; 
Value s2_124126 = get(e_124124, NM(114), SITE(207968)); bool big4_124127 = equal(get(e_124124, NM(80), SITE(207969)), TX(19731)); Value low9_124128 = ({ const bool t306406 = (!big4_124127 && less(lengthOf(s2_124126, SITE(207970)), Value(1.0), 1)); !t306406 ? Value(t306406) : ({ const Value t306402 = regex(TX(19781), "i"); ({ const Value t306403[] = {({ const Value t306404 = s2_124126; ({ const Value t306405[] = {Value((-2.0))}; invoke(t306404, NM(81), SITE(207971), t306405, uint32_t(1)); }); })}; invoke(t306402, NM(72), SITE(207972), t306403, uint32_t(1)); }); }); }); Value c2_124129 = ({ const Value t306409 = ({ const Value t306407 = s2_124126; ({ const Value t306408[] = {Value((-1.0))}; invoke(t306407, NM(74), SITE(207973), t306408, uint32_t(1)); }); }); invoke(t306409, NM(1689), SITE(207974), nullptr, uint32_t(0)); }); Value l_124130 = (big4_124127 ? ({ const Value t306410 = G.LETTERS2_7134; ({ const Value t306411[] = {Value(0.0), Value(26.0)}; invoke(t306410, NM(74), SITE(207975), t306411, uint32_t(2)); }); }) : G.LETTERS2_7134); Value n3_124131 = lengthOf(l_124130, SITE(207976));
if (equal(d_124125, TX(13))) {
(void)({ const Value t306414 = ({ const Value t306412 = s2_124126; ({ const Value t306413[] = {Value(0.0), Value((-1.0))}; invoke(t306412, NM(74), SITE(207977), t306413, uint32_t(2)); }); }); set(e_124124, NM(114), t306414, SITE(207978)); t306414; });
} else {
if (equal(d_124125, TX(9))) {
{
if (({ Value t306415 = lengthOf(s2_124126, SITE(207979)); less(t306415, (big4_124127 ? Value(4.0) : (less(get(e_124124, NM(4515), SITE(207981)), Value(0.0), 1) ? get(e_124124, NM(4515), SITE(207980)) : Value(18.0))), 0); })) {
(void)({ const Value t306419 = add(s2_124126, (truthy(({ const bool t306418 = (big4_124127 || !truthy(s2_124126)); t306418 ? Value(t306418) : ({ const Value t306416 = s2_124126; ({ const Value t306417[] = {TX(67)}; invoke(t306416, NM(202), SITE(207982), t306417, uint32_t(1)); }); }); })) ? TX(11862) : TX(72))); set(e_124124, NM(114), t306419, SITE(207983)); t306419; });
}
}
} else {
(void)({ const Value t306426 = (truthy(s2_124126) ? ({ Value t306425 = ({ const Value t306420 = s2_124126; ({ const Value t306421[] = {Value(0.0), Value((-1.0))}; invoke(t306420, NM(74), SITE(207984), t306421, uint32_t(2)); }); }); add(t306425, f24150(element(l_124130, Jmod(num(add(Value(({ double t306424 = Jmax(0.0, num(({ const Value t306422 = l_124130; ({ const Value t306423[] = {c2_124129}; invoke(t306422, NM(229), SITE(207985), t306423, uint32_t(1)); }); }))); (t306424 + (equal(d_124125, TX(286)) ? 1.0 : (-1.0))); })), n3_124131)), num(n3_124131))), low9_124128)); }) : TX(11862)); set(e_124124, NM(114), t306426, SITE(207986)); t306426; });
}
}
return undefined;
}
// turn7 196663
Value w24171(const Call& c) { Globals& G = *now_; (void)c;     Value d_124160 = c[0]; 
if ((equal(get(G.S43_6763, NM(603), SITE(208042)), TX(2385)) && less(get(get(G.host4_6744, NM(219), SITE(208043)), NM(2532), SITE(208044)), Value(0.0), 1))) {
(void)({ const Value t306541[] = {TX(19791), TX(2), Value(3000.0)}; call(G.say4_8459, undefined, t306541, uint32_t(3)); });
} else {
(void)({ const Value t306542[] = {d_124160}; call(G.next2_6943, undefined, t306542, uint32_t(1)); });
}
return Value(true);
}
// lit 196681
Value w24177(const Call& c) { Globals& G = *now_; (void)c;     Value l_124164 = c[0]; 
if (equal(G.sheet9_6987, TX(19373))) {
(void)({ const Value t306552 = ({ const Value t306550 = G.shEl_6989; ({ const Value t306551[] = {TX(19792)}; invoke(t306550, NM(2579), SITE(208052), t306551, uint32_t(1)); }); }); ({ const Value t306553[] = {Value(function(w24178, "", 1, {l_124164}, 2))}; invoke(t306552, NM(21), SITE(208053), t306553, uint32_t(1)); }); });
}
return undefined;
}
// function 196698
Value w24183(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6966, undefined, nullptr, uint32_t(0));
}
// function 196700
Value w24186(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6858, undefined, nullptr, uint32_t(0));
}
// function 196718
Value w24203(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S43_6763, NM(1221), SITE(208069)), TX(2385)) && !truthy(({ const Value t306578 = get(G.body2_6737, NM(18), SITE(208070)); ({ const Value t306579[] = {TX(5260)}; invoke(t306578, NM(2082), SITE(208071), t306579, uint32_t(1)); }); })))) {
return call(G.togDemo_6972, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t306580[] = {G.againT_7144}; call(global(NM(1327), SITE(208072)), undefined, t306580, uint32_t(1)); });
if (((equal(get(G.S43_6763, NM(1221), SITE(208073)), TX(52)) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6942, undefined, nullptr, uint32_t(0)), Value(2.0), 2))) {
(void)(G.againT_7144 = ({ const Value t306581[] = {G.again3_7150, Value(600.0)}; call(global(NM(223), SITE(208074)), undefined, t306581, uint32_t(2)); }));
} else {
(void)call(G.again3_7150, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// lightly 197084
Value w24239(const Call& c) { Globals& G = *now_; (void)c;     Value t_124221 = c[0]; 
Value now4_124222 = ({ const Value t306823 = global(NM(218), SITE(208279)); invoke(t306823, NM(219), SITE(208280), nullptr, uint32_t(0)); }); Value on14_124223 = ({ const bool t306825 = (((((less(get(G.S43_6763, NM(392), SITE(208281)), Value(0.04), 1) && less(get(G.S43_6763, NM(392), SITE(208282)), Value(0.5), 2)) && less(get(G.S43_6763, NM(2026), SITE(208283)), Value(0.3), 0)) && (std::fabs(num(get(t_124221, NM(1991), SITE(208284)))) < 1.0)) && less(get(t_124221, NM(2532), SITE(208285)), Value(0.0), 1)) && !truthy(G.handOn_6862)); !t306825 ? Value(t306825) : get(({ const Value t306824[] = {get(t_124221, NM(2622), SITE(208286))}; call(G.beams2_4548, undefined, t306824, uint32_t(1)); }), NM(1613), SITE(208287)); });
if (!truthy(on14_124223)) {
{
(void)(G.lightAt3_7177 = Value(0.0));
return Value(false);
}
}
(void)({ Value t306826 = G.lightAt3_7177; if (!truthy(t306826)) { t306826 = now4_124222; G.lightAt3_7177 = t306826; } t306826; });
return Value(((num(now4_124222) - num(G.lightAt3_7177)) > 900.0));
}
// now 197878
Value w24280(const Call& c) { Globals& G = *now_; (void)c;      
return G.focusOn_7124;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f174, "bodylight.js:21 next"}, {(const void*)w174, "bodylight.js:21 next"},
{(const void*)f211, "bones.js:87 ball4"},
{(const void*)f220, "dusk.js:43 shade2"},
{(const void*)w421, "flow.js:16 function"},
{(const void*)w474, "mould.js:44 function"},
{(const void*)w523, "waterface.js:22 function"},
{(const void*)f525, "waterface.js:27 hold"},
{(const void*)f811, "road.js:217 step5"}, {(const void*)w811, "road.js:217 step5"},
{(const void*)f837, "roadlean.js:34 upright2"},
{(const void*)f869, "roadcars.js:121 box11"},
{(const void*)f961, "figure.js:184 head2"},
{(const void*)w984, "figure.js:208 phone"},
{(const void*)w996, "figure.js:210 rag"},
{(const void*)w999, "figure.js:211 umbrella"},
{(const void*)w1017, "figure.js:212 handfan"},
{(const void*)w1051, "figure.js:215 baby"},
{(const void*)f1064, "fauna.js:150 leg3"}, {(const void*)w1064, "fauna.js:150 leg3"},
{(const void*)f1085, "fauna.js:194 hump2"},
{(const void*)f1140, "wildkin.js:118 run9"},
{(const void*)f1170, "stationroom.js:11 side8"},
{(const void*)w1202, "stationroom.js:100 function"},
{(const void*)w1247, "roadstop.js:45 function"},
{(const void*)w1261, "roadstop.js:73 function"},
{(const void*)w1286, "restplace.js:43 function"},
{(const void*)w1400, "stationlocal.js:95 function"},
{(const void*)g1500, "stationlocal.js:160 function"}, {(const void*)w1500, "stationlocal.js:160 function"},
{(const void*)w1506, "stationlocal.js:161 function"},
{(const void*)w1541, "stationwild.js:19 function"},
{(const void*)g1703, "stationrest.js:58 function"}, {(const void*)w1703, "stationrest.js:58 function"},
{(const void*)w1747, "stationrest.js:74 function"},
{(const void*)g1859, "stationmoon.js:29 function"}, {(const void*)w1859, "stationmoon.js:29 function"},
{(const void*)w2167, "roadpaint.js:70 function"},
{(const void*)w2237, "light.js:127 function"},
{(const void*)w2242, "light.js:140 function"},
{(const void*)f2302, "roadview.js:395 J5"},
{(const void*)f2420, "roadview.js:589 box_"}, {(const void*)w2420, "roadview.js:589 box_"},
{(const void*)f2484, "roadview.js:744 bays2"},
{(const void*)f2710, "roadview.js:949 near15"},
{(const void*)f2731, "alpsvillage.js:42 h4"},
{(const void*)w2768, "nevadaview.js:82 function"},
{(const void*)w2770, "nevadaview.js:90 function"},
{(const void*)w2887, "nevadaland.js:158 function"},
{(const void*)w2892, "nevadaland.js:163 function"},
{(const void*)f2918, "nevadacanyon.js:47 side8"},
{(const void*)w3067, "africamarket.js:68 function"},
{(const void*)f3068, "africamarket.js:88 backs"},
{(const void*)w3083, "asiaview.js:105 function"},
{(const void*)w3206, "asiaplaces.js:137 function"},
{(const void*)f3273, "floridaview.js:90 ok2"},
{(const void*)w3347, "floridaplaces.js:116 function"},
{(const void*)f3354, "floridaplaces.js:128 band7"},
{(const void*)w3374, "moonlock.js:40 function"},
{(const void*)f3386, "moonlock.js:61 downs"},
{(const void*)w3475, "mooncity.js:108 function"},
{(const void*)f3494, "mooncity.js:116 t"},
{(const void*)w3566, "mooncity.js:199 function"},
{(const void*)f3597, "mooncity.js:246 census"},
{(const void*)f3745, "dreamview.js:190 rubble"},
{(const void*)w3824, "japantokyo.js:105 function"},
{(const void*)w3854, "japantokyo.js:161 function"},
{(const void*)f3880, "japantokyo.js:192 ok2"},
{(const void*)f3892, "japantokyo.js:214 bed2"},
{(const void*)f3992, "japanplaces.js:11 X"},
{(const void*)w4006, "japanroad.js:34 function"},
{(const void*)f4022, "stamps.js:66 walls"},
{(const void*)f4066, "coarse.js:95 at19"},
{(const void*)f4103, "bridges.js:53 q2"},
{(const void*)w4116, "earth.js:47 function"},
{(const void*)w4166, "earth.js:86 function"},
{(const void*)w4176, "earth.js:93 function"},
{(const void*)w4214, "gorge.js:48 function"},
{(const void*)f4290, "sown.js:49 r4"},
{(const void*)w4347, "steam.js:9 function"},
{(const void*)f4401, "borewall.js:28 girth"},
{(const void*)f4548, "stop.js:40 canopy4"},
{(const void*)f4583, "form3.js:50 depth"},
{(const void*)f4673, "form3.js:136 back6"},
{(const void*)f4725, "houses.js:13 of4"},
{(const void*)f4730, "houses.js:16 dl"},
{(const void*)f4743, "houses.js:32 at19"}, {(const void*)w4743, "houses.js:32 at19"},
{(const void*)w4765, "houses.js:52 function"},
{(const void*)f4795, "storypeople.js:16 P15"},
{(const void*)w5117, "solid.js:65 function"},
{(const void*)f5124, "solid.js:68 prof"},
{(const void*)f5133, "solid.js:71 hub2"},
{(const void*)w5142, "solid.js:73 f3"},
{(const void*)w5160, "solid.js:81 function"},
{(const void*)w5228, "solid.js:141 function"},
{(const void*)f5282, "rows.js:8 even"},
{(const void*)w5301, "gl.js:340 lens3"},
{(const void*)f5361, "scene.js:228 shred"},
{(const void*)f5363, "scene.js:231 y"},
{(const void*)w5511, "board.js:131 function"},
{(const void*)w5550, "builder.js:28 function"},
{(const void*)w5618, "builder.js:38 rumour"},
{(const void*)w5627, "builder.js:46 function"},
{(const void*)w5638, "builder.js:54 function"},
{(const void*)f5654, "builder.js:98 steps3"},
{(const void*)w5737, "careerroad.js:53 function"},
{(const void*)w5829, "career.js:424 function"},
{(const void*)w5890, "career.js:733 function"},
{(const void*)f5897, "career.js:744 drawThem"},
{(const void*)f5993, "career.js:940 firstRace"},
{(const void*)w6022, "shopyard.js:19 function"},
{(const void*)f6110, "shopunder.js:11 lying3"},
{(const void*)w6175, "shopollie.js:70 function"},
{(const void*)w6178, "shopollie.js:72 function"},
{(const void*)w6230, "shopdrive.js:33 function"},
{(const void*)w6338, "shophome.js:116 function"},
{(const void*)w6344, "shopshed.js:17 function"},
{(const void*)w6505, "shopshed.js:287 function"},
{(const void*)w6742, "shopbig.js:52 view"},
{(const void*)w6745, "shopbig.js:54 function"},
{(const void*)f6765, "tin.js:18 planOf2"},
{(const void*)w6775, "storynear.js:70 function"},
{(const void*)w6942, "clocks.js:1 saying"},
{(const void*)w7016, "draw.js:179 roomy"},
{(const void*)w7121, "draw.js:324 function"},
{(const void*)w7293, "dials2.js:353 function"},
{(const void*)w7339, "dials2.js:464 max"},
{(const void*)w7351, "dials.js:6 mix"},
{(const void*)w7371, "dials.js:65 star"},
{(const void*)w7480, "dials.js:265 back"},
{(const void*)w7574, "dials.js:421 pos"},
{(const void*)w7666, "clocks.js:8 parts"},
{(const void*)w7714, "clocks.js:162 on"},
{(const void*)w7794, "clocks.js:347 lit"},
{(const void*)w7810, "report.js:17 function"},
{(const void*)w7883, "leafwork.js:74 workOf"},
{(const void*)w7886, "roadshape.js:17 base"},
{(const void*)w7948, "wipers.js:12 clear"},
{(const void*)w7965, "paint.js:84 function"},
{(const void*)w8009, "loads.js:31 rod"},
{(const void*)w8186, "traffic.js:258 lid"},
{(const void*)w8203, "traffic.js:278 face"},
{(const void*)w8266, "traffic.js:402 nose"},
{(const void*)w8376, "traffic.js:592 first"},
{(const void*)w8377, "traffic.js:593 back"},
{(const void*)w8430, "traffic.js:660 function"},
{(const void*)w8463, "eight.js:20 band2"},
{(const void*)w8480, "eight.js:252 front"},
{(const void*)w8508, "eight.js:561 bonnet"},
{(const void*)w8602, "dusk.js:32 function"},
{(const void*)w8641, "carart.js:1444 tinted"},
{(const void*)w8775, "young.js:586 bonnet"},
{(const void*)w8831, "bikes.js:436 front"},
{(const void*)w8880, "street.js:286 front"},
{(const void*)w8896, "street.js:422 draw"},
{(const void*)w8987, "icons.js:685 front"},
{(const void*)w9238, "room.js:41 roll"},
{(const void*)w9278, "street.js:11 door"},
{(const void*)w9320, "icons.js:42 door"},
{(const void*)w9321, "icons.js:48 door"},
{(const void*)w9400, "built.js:21 homeAt"},
{(const void*)w9404, "built.js:32 clear"},
{(const void*)w9607, "germanyview.js:81 run4"},
{(const void*)w9702, "germanydom.js:58 r"},
{(const void*)w9741, "pumproofs.js:25 japan"},
{(const void*)w9850, "alpsview.js:41 refuge"},
{(const void*)f9868, "alpsview.js:63 green5"}, {(const void*)w9868, "alpsview.js:63 green5"},
{(const void*)w9964, "germanysights.js:24 gasometer"},
{(const void*)w10117, "germanyland.js:170 inPit"},
{(const void*)w10234, "europe.js:34 species"},
{(const void*)f10247, "road.js:7 r4"}, {(const void*)w10247, "road.js:7 r4"},
{(const void*)w10497, "roadsolid.js:66 step"},
{(const void*)w10593, "roadhand.js:152 backs"},
{(const void*)w10720, "traffic.js:248 function"},
{(const void*)w10783, "roadage.js:81 function"},
{(const void*)w11431, "stationplays.js:112 function"},
{(const void*)g11443, "stationplays.js:121 function"}, {(const void*)w11443, "stationplays.js:121 function"},
{(const void*)g11484, "stationlife.js:52 out"}, {(const void*)w11484, "stationlife.js:52 out"},
{(const void*)w11546, "stationlife.js:136 function"},
{(const void*)w11629, "stationlife.js:229 toner"},
{(const void*)w11736, "africabeasts.js:121 tint2"},
{(const void*)w11772, "shopwrecks.js:1 packed"},
{(const void*)w11849, "cloudpaint.js:24 dice3"},
{(const void*)w11880, "cloudpaint.js:168 function"},
{(const void*)w11914, "clouds.js:85 function"},
{(const void*)w11926, "clouds.js:129 blend_"},
{(const void*)w11927, "clouds.js:129 function"},
{(const void*)w11970, "weather.js:90 begin"},
{(const void*)w12024, "wild.js:44 ground"},
{(const void*)w12067, "wild.js:115 herd"},
{(const void*)f12131, "weatherview.js:101 all6"},
{(const void*)w12230, "shopthings.js:115 extinguisher"},
{(const void*)w12371, "roaddust.js:73 function"},
{(const void*)w12375, "roaddust.js:78 haze"},
{(const void*)w12433, "light.js:194 swing"},
{(const void*)w12473, "roadview.js:116 stage"},
{(const void*)w12676, "alpsland.js:36 has"},
{(const void*)w12699, "alpsregions.js:5 day2"},
{(const void*)w12740, "alpslittles.js:23 boccia"},
{(const void*)w12807, "tow.js:4 P23"},
{(const void*)w13134, "nevadasights.js:29 function"},
{(const void*)w13138, "nevadasights.js:36 rockpile"},
{(const void*)f13165, "nevadasights.js:62 tint4"},
{(const void*)w13323, "nevadalittles.js:89 parade"},
{(const void*)w13356, "nevadalittles.js:127 roadcyclists"},
{(const void*)w13374, "nevadalittles.js:144 minerstatue"},
{(const void*)f13429, "nevadacity.js:36 show4"},
{(const void*)w13459, "nevadacity.js:100 rimlodge"},
{(const void*)w13474, "nevadacity.js:146 LIGHTS"},
{(const void*)w13483, "nevada.js:22 snow"},
{(const void*)w13521, "africaplants.js:26 mopane"},
{(const void*)w13593, "africalittles.js:34 each"},
{(const void*)w13760, "africaview.js:81 seals"},
{(const void*)w13766, "africaview.js:151 shop"},
{(const void*)w13816, "africamarket.js:12 function"},
{(const void*)w13834, "africamarket.js:25 function"},
{(const void*)w13886, "asiaview.js:13 lines"},
{(const void*)w13980, "asiaview.js:265 stilts"},
{(const void*)w14056, "asiaview.js:403 fishdry"},
{(const void*)w14198, "africaplaces.js:8 function"},
{(const void*)f14225, "africaplaces.js:128 u"},
{(const void*)w14228, "africaplaces.js:134 painttowers"},
{(const void*)w14241, "africaplaces.js:144 function"},
{(const void*)w14378, "africa.js:161 species"},
{(const void*)w14516, "floridaview.js:13 cars4"},
{(const void*)f14557, "floridaview.js:137 col"},
{(const void*)w14566, "floridaview.js:153 bannerplane"},
{(const void*)w14600, "floridaview.js:194 citrustower"},
{(const void*)w14648, "floridaview.js:248 pinkbird"},
{(const void*)f14686, "floridaview.js:292 S_3"},
{(const void*)w14715, "floridaplaces.js:16 grid"},
{(const void*)w14718, "floridaplaces.js:23 ends2"},
{(const void*)w14796, "floridaplaces.js:206 function"},
{(const void*)w14876, "floridaplaces.js:284 function"},
{(const void*)w14897, "floridacity.js:23 function"},
{(const void*)w14976, "florida.js:108 species"},
{(const void*)w15027, "moonplace.js:48 massifAt"},
{(const void*)f15069, "moonstamp.js:70 r4"},
{(const void*)w15126, "moontown.js:65 crates"},
{(const void*)w15272, "moonlockview.js:22 gauge"},
{(const void*)w15350, "moonstation.js:62 open"},
{(const void*)w15354, "moonstation.js:66 glass"},
{(const void*)w15357, "moonstation.js:70 room"},
{(const void*)w15394, "dreamview.js:105 lander"},
{(const void*)w15475, "japankit.js:16 ginkgo"},
{(const void*)w15511, "japankit.js:82 function"},
{(const void*)w15528, "japankit.js:99 susuki"},
{(const void*)w15571, "japantokyo.js:33 function"},
{(const void*)w15637, "japanplaces.js:17 farmhouse"},
{(const void*)w15827, "japanlittles.js:123 catsharbour"},
{(const void*)w15849, "japanlittles.js:145 snowman"},
{(const void*)w15857, "japanlittles.js:152 function"},
{(const void*)w15921, "japan.js:69 species"},
{(const void*)w15936, "track.js:9 glide"},
{(const void*)w16000, "stamps.js:34 free"},
{(const void*)w16070, "gorge.js:36 kindAt2"},
{(const void*)w16092, "roofs.js:22 lodge"},
{(const void*)f16123, "roofs.js:74 lead"},
{(const void*)w16146, "roofs.js:136 around"},
{(const void*)w16150, "steam.js:4 vents2"},
{(const void*)w16152, "steam.js:4 function"},
{(const void*)w16273, "sites.js:79 tree"},
{(const void*)w16294, "sites.js:116 palm"},
{(const void*)w16299, "sites.js:122 function"},
{(const void*)w16353, "sites.js:206 build"},
{(const void*)w16452, "close.js:23 function"},
{(const void*)w16502, "moon.js:56 function"},
{(const void*)w16503, "moon.js:62 veil"},
{(const void*)f16616, "moon.js:152 at19"}, {(const void*)w16616, "moon.js:152 at19"},
{(const void*)w16618, "moon.js:152 function"},
{(const void*)w16646, "moon.js:158 function"},
{(const void*)w16793, "meet.js:1 TREE"},
{(const void*)w17101, "scene.js:283 function"},
{(const void*)f17123, "scene.js:296 lift6"},
{(const void*)w17137, "scene.js:310 RGN"},
{(const void*)f17215, "scene.js:424 quad2"},
{(const void*)f17223, "scene.js:432 quad2"},
{(const void*)w17245, "scene.js:466 function"},
{(const void*)w17381, "out.js:52 aero"},
{(const void*)w17397, "fleet.js:15 wears"},
{(const void*)w17586, "others.js:4 unlit"},
{(const void*)w17720, "view.js:80 function"},
{(const void*)w17766, "view.js:169 function"},
{(const void*)w17836, "glass.js:12 chance"},
{(const void*)w17889, "heat.js:35 chip"},
{(const void*)w17905, "scene.js:125 stand"},
{(const void*)w18071, "crash.js:9 hex12"},
{(const void*)w18258, "garage.js:23 dyno"},
{(const void*)w18288, "garage.js:65 function"},
{(const void*)w18313, "ground.js:37 function"},
{(const void*)w18401, "rivals.js:57 swims"},
{(const void*)w18527, "crowd.js:140 function"},
{(const void*)w18560, "crowd.js:232 function"},
{(const void*)w18602, "crowd.js:293 beds"},
{(const void*)w18707, "surroundlife.js:109 function"},
{(const void*)w18791, "surroundlife.js:197 function"},
{(const void*)w18913, "surround.js:115 function"},
{(const void*)w18954, "surround.js:160 function"},
{(const void*)w19031, "surround.js:247 thunder"},
{(const void*)w19132, "station.js:155 function"},
{(const void*)w19133, "station.js:158 ctxOk"},
{(const void*)w19671, "roadfeel.js:9 step"},
{(const void*)w19732, "tour.js:115 reach"},
{(const void*)w19741, "tour.js:149 guide"},
{(const void*)w19776, "tour.js:241 function"},
{(const void*)f19779, "tour.js:245 d"},
{(const void*)w19908, "pad.js:16 function"},
{(const void*)w19920, "pad.js:36 function"},
{(const void*)w19921, "pad.js:38 lean"},
{(const void*)w19938, "pad.js:63 function"},
{(const void*)w19984, "fed.js:22 gear"},
{(const void*)w19993, "heat.js:25 rgb10"},
{(const void*)w20003, "heat.js:37 function"},
{(const void*)w20146, "story.js:220 ask"},
{(const void*)w20160, "story.js:241 lines"},
{(const void*)w20213, "story.js:326 only"},
{(const void*)w20385, "career.js:172 cap3"},
{(const void*)w20388, "career.js:191 added"},
{(const void*)w20399, "career.js:205 baseOf2"},
{(const void*)w20436, "career.js:251 function"},
{(const void*)w20773, "career.js:950 briefing"},
{(const void*)w20882, "career.js:1037 function"},
{(const void*)w20892, "career.js:1046 order"},
{(const void*)w20905, "career.js:1052 function"},
{(const void*)w20920, "career.js:1056 function"},
{(const void*)w20952, "careerrun.js:18 constructor"},
{(const void*)w21009, "careerrun.js:128 function"},
{(const void*)w21034, "shoprudy.js:62 function"},
{(const void*)w21046, "shoprudy.js:67 function"},
{(const void*)w21090, "shopcar.js:39 inside"},
{(const void*)w21121, "shopmarta.js:45 function"},
{(const void*)w21226, "shopollie.js:84 function"},
{(const void*)w21291, "shopollie.js:151 function"},
{(const void*)w21320, "shopollie.js:183 function"},
{(const void*)w21543, "shophome.js:137 function"},
{(const void*)w21611, "shopshed.js:72 function"},
{(const void*)w21709, "shopacts.js:60 arch3"},
{(const void*)w21739, "shoplife.js:20 at"},
{(const void*)w21746, "shoplife.js:21 function"},
{(const void*)w21748, "shoplife.js:22 at"},
{(const void*)w21851, "shoplife.js:56 function"},
{(const void*)w21855, "shoplife.js:57 function"},
{(const void*)w21961, "shop.js:45 where"},
{(const void*)w21972, "shop.js:55 frame"},
{(const void*)w22091, "shopdeal.js:6 on11"},
{(const void*)f22253, "firstplaces.js:91 lit8"},
{(const void*)w22255, "firstplaces.js:92 function"},
{(const void*)w22271, "firstplaces.js:117 sign"},
{(const void*)w22292, "firstplaces.js:154 way"},
{(const void*)w22333, "firstevening.js:55 leave"},
{(const void*)f22521, "lastweek.js:77 f3"},
{(const void*)w22523, "lastweek.js:79 bands"},
{(const void*)f22614, "weekcard.js:111 him2"},
{(const void*)w22615, "weekcard.js:111 function"},
{(const void*)w22821, "storyart.js:66 under11"},
{(const void*)w22904, "storyart.js:117 live"},
{(const void*)w23062, "storyart.js:195 function"},
{(const void*)w23064, "storyart.js:195 function"},
{(const void*)w23098, "storyart.js:207 function"},
{(const void*)w23121, "storyart.js:214 function"},
{(const void*)w23124, "storyart.js:215 tinnear"},
{(const void*)w23130, "storyart.js:217 function"},
{(const void*)w23162, "storyart.js:229 what"},
{(const void*)w23222, "storyview.js:64 count"},
{(const void*)w23357, "roadcards.js:85 live"},
{(const void*)w23368, "roadcards.js:99 over"},
{(const void*)w23405, "careerview.js:13 function"},
{(const void*)w23606, "careerview.js:271 function"},
{(const void*)w23658, "main.js:60 seated2"},
{(const void*)w23702, "main.js:213 helped"},
{(const void*)w23745, "main.js:275 parks"},
{(const void*)w23747, "main.js:278 unpark"},
{(const void*)w23854, "main.js:364 function"},
{(const void*)w23862, "main.js:383 isOn"},
{(const void*)w23954, "main.js:446 onScreen"},
{(const void*)w24023, "main.js:498 function"},
{(const void*)w24042, "main.js:523 function"},
{(const void*)w24056, "main.js:543 tank"},
{(const void*)w24121, "main.js:588 heatKey"},
{(const void*)w24143, "main.js:609 things20"},
{(const void*)w24149, "main.js:624 writes"},
{(const void*)w24171, "main.js:634 turn7"},
{(const void*)w24177, "main.js:637 lit"},
{(const void*)w24183, "main.js:638 function"},
{(const void*)w24186, "main.js:638 function"},
{(const void*)w24203, "main.js:639 function"},
{(const void*)w24239, "main.js:695 lightly"},
{(const void*)w24280, "main.js:838 now"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
