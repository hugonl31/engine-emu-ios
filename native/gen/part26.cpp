#include "game.hpp"
// h4 9624
Value f52(double e_9015, Value seed2_9001, Value id_9002, Value i_9009) { Globals& G = *now_; 
return ({ const Value t677[] = {seed2_9001, Value((970.0 + e_9015)), id_9002, i_9009}; call(G.hash_268, undefined, t677, uint32_t(4)); });
}
// paintLoad 10774
Value w65(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_9069 = c[0]; Value c2_9070 = c[1]; const Value t758 = listOf(c[2]); Value x02_9071 = element(t758, 0.0); Value y02_9072 = element(t758, 1.0); Value size2_9073 = element(t758, 2.0); Value P15_9074 = c[3]; 
double k_9075 = (num(size2_9073) / 340.0);
for (Keys t759(element(G.PICS_409, kind3_9069)); t759.next();) { Value n3_9076 = t759.now();
{
const Value t760 = listOf(element(element(G.AT_403, kind3_9069), n3_9076)); Value x_9077 = element(t760, 0.0); Value y_9078 = element(t760, 1.0); Value w_9079 = element(t760, 2.0); Value h4_9080 = element(t760, 3.0); Value s2_9081 = element(t760, 4.0); double a2_9082 = (k_9075 * num(s2_9081)); double m3_9083 = (2.0 / a2_9082);
(void)({ const Value t761 = c2_9070; invoke(t761, NM(35), SITE(387), nullptr, uint32_t(0)); });
(void)({ const Value t762 = c2_9070; ({ const Value t763[] = {Value(a2_9082), Value(0.0), Value(0.0), Value((-a2_9082)), add(add(x02_9071, Value((num(x_9077) * k_9075))), Value(4.0)), add(add(y02_9072, Value((num(add(y_9078, Value((num(h4_9080) * num(s2_9081))))) * k_9075))), Value(4.0))}; invoke(t762, NM(118), SITE(388), t763, uint32_t(6)); }); });
(void)({ const Value t764 = c2_9070; invoke(t764, NM(119), SITE(389), nullptr, uint32_t(0)); });
(void)({ const Value t765 = c2_9070; ({ const Value t766[] = {Value((-m3_9083)), Value((-m3_9083)), add(w_9079, Value((2.0 * m3_9083))), add(h4_9080, Value((2.0 * m3_9083)))}; invoke(t765, NM(120), SITE(390), t766, uint32_t(4)); }); });
(void)({ const Value t767 = c2_9070; invoke(t767, NM(121), SITE(391), nullptr, uint32_t(0)); });
(void)({ const Value t768 = element(G.PICS_409, kind3_9069); const Value t769 = element(t768, n3_9076); ({ const Value t770[] = {P15_9074, w_9079, h4_9080}; call(t769, t768, t770, uint32_t(3)); }); });
(void)({ const Value t771 = c2_9070; invoke(t771, NM(40), SITE(392), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 19251
Value w165(const Call& c) { (void)c;     Value p_9664 = c[0]; 
return element(p_9664, 0.0);
}
// drawHead 19796
Value f195(Value c2_10003, Value J4_10004, Value w_10005, Value o_10006) { Globals& G = *now_; if (missing(o_10006)) o_10006 = Value(object()); 
(void)({ const Value t2751 = c2_10003; invoke(t2751, NM(35), SITE(1264), nullptr, uint32_t(0)); });
(void)({ const Value t2752 = c2_10003; ({ const Value t2753[] = {element(get(J4_10004, NM(255), SITE(1265)), 0.0), element(get(J4_10004, NM(255), SITE(1266)), 1.0)}; invoke(t2752, NM(187), SITE(1267), t2753, uint32_t(2)); }); });
(void)({ const Value t2754 = c2_10003; ({ const Value t2755[] = {({ Value t2757 = get(J4_10004, NM(256), SITE(1268)); add(t2757, ({ const Value t2756 = get(o_10006, NM(278), SITE(1269)); truthy(t2756) ? t2756 : Value(0.0); })); })}; invoke(t2754, NM(279), SITE(1270), t2755, uint32_t(1)); }); });
Value F6_10007 = call(G.FACE_648, undefined, nullptr, uint32_t(0));
if (truthy(get(o_10006, NM(280), SITE(1271)))) {
{
(void)({ const Value t2758 = c2_10003; ({ const Value t2759[] = {Value(0.94), Value(0.94)}; invoke(t2758, NM(188), SITE(1272), t2759, uint32_t(2)); }); });
(void)f196(element(get(o_10006, NM(280), SITE(1273)), 0.0), o_10006, c2_10003);
(void)({ Value t2760 = element(get(o_10006, NM(280), SITE(1274)), 0.0); f197(t2760, get(w_10005, NM(281), SITE(1275)), o_10006, c2_10003); });
if (!truthy(get(o_10006, NM(212), SITE(1276)))) {
(void)({ Value t2761 = element(get(o_10006, NM(280), SITE(1277)), 1.0); f197(t2761, get(o_10006, NM(228), SITE(1278)), o_10006, c2_10003); });
}
}
} else {
{
(void)f196(get(F6_10007, NM(255), SITE(1279)), o_10006, c2_10003);
if (truthy(get(o_10006, NM(282), SITE(1280)))) {
(void)({ Value t2762 = get(F6_10007, NM(282), SITE(1281)); f197(t2762, get(w_10005, NM(283), SITE(1282)), o_10006, c2_10003); });
}
(void)({ Value t2763 = get(F6_10007, NM(255), SITE(1283)); f197(t2763, get(w_10005, NM(284), SITE(1284)), o_10006, c2_10003); });
if (truthy(get(o_10006, NM(212), SITE(1285)))) {
{
(void)f197(get(F6_10007, NM(283), SITE(1286)), undefined, o_10006, c2_10003);
(void)({ const Value t2764 = c2_10003; invoke(t2764, NM(40), SITE(1287), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(get(o_10006, NM(285), SITE(1288)))) {
{
(void)({ Value t2765 = (truthy(get(o_10006, NM(286), SITE(1291))) ? get(F6_10007, NM(286), SITE(1289)) : get(F6_10007, NM(287), SITE(1290))); f197(t2765, get(o_10006, NM(228), SITE(1292)), o_10006, c2_10003); });
}
}
if (truthy(get(w_10005, NM(281), SITE(1293)))) {
{
(void)f196(get(F6_10007, NM(288), SITE(1294)), o_10006, c2_10003);
(void)({ Value t2766 = get(F6_10007, NM(288), SITE(1295)); f197(t2766, get(w_10005, NM(281), SITE(1296)), o_10006, c2_10003); });
}
} else {
(void)({ Value t2767 = get(F6_10007, NM(283), SITE(1297)); f197(t2767, get(w_10005, NM(283), SITE(1298)), o_10006, c2_10003); });
}
if (truthy(({ const Value t2768 = get(o_10006, NM(285), SITE(1299)); !truthy(t2768) ? t2768 : Value(!truthy(get(w_10005, NM(281), SITE(1300)))); }))) {
{
(void)({ const Value t2769 = c2_10003; const Value t2771 = get(t2769, NM(30), SITE(1301)); const double t2772 = (num(t2771) * 0.8); set(t2769, NM(30), Value(t2772), SITE(1302)); t2772; });
(void)({ Value t2773 = get(F6_10007, NM(144), SITE(1303)); f197(t2773, get(w_10005, NM(284), SITE(1304)), o_10006, c2_10003); });
}
}
}
}
(void)({ const Value t2774 = c2_10003; invoke(t2774, NM(40), SITE(1305), nullptr, uint32_t(0)); });
return undefined;
}
// function 19937
Value w215(const Call& c) { (void)c;      
return TX(206);
}
// function 19937
Value w216(const Call& c) { (void)c;     Value h4_10151 = c[0]; Value v_10152 = c[1]; 
return Value((less(v_10152, Value(12.0), 1) || (std::fabs(num(h4_10151)) > 95.0)));
}
// function 23550
Value w252(const Call& c) { Globals& G = *now_; (void)c;     Value t_10435 = c[0]; 
const Value t3511 = listOf(({ const Value t3510[] = {t_10435}; call(G.num3_687, undefined, t3510, uint32_t(1)); })); Value at19_10436 = element(t3511, 0.0); Value wi_10437 = element(t3511, 1.0); Value wo2_10438 = element(t3511, 2.0); Value t3512 = element(t3511, 3.0); if (t3512.undef()) t3512 = Value(0.0); Value lean6_10439 = t3512; Value t3513 = element(t3511, 4.0); if (t3513.undef()) t3513 = Value(0.0); Value lin2_10440 = t3513; Value t3514 = element(t3511, 5.0); if (t3514.undef()) t3514 = Value(0.0); Value rk_10441 = t3514; Value t3515 = element(t3511, 6.0); if (t3515.undef()) t3515 = Value(0.0); Value mid6_10442 = t3515; Value t3516 = element(t3511, 7.0); if (t3516.undef()) t3516 = Value(0.0); Value wk_10443 = t3516;
return made(SHAPE(35), {at19_10436, wi_10437, wo2_10438, lean6_10439, lin2_10440, rk_10441, mid6_10442, wk_10443});
}
// function 23907
Value w289(const Call& c) { (void)c;     Value e_10681 = c[0]; 
return element(e_10681, 0.0);
}
// put7 24072
Value f304(Value q2_10787, Value f3_10788, Value w_10789, Value al_10790, Value base11_10740, Value ctx_10712, Value P15_10729, Value grey2_10751, Value edge7_10745, Value ink2_10731, double u_10738) { Globals& G = *now_; 
if (!truthy(q2_10787)) {
return undefined;
}
if (truthy(f3_10788)) {
{
(void)({ const Value t4324 = base11_10740; set(ctx_10712, NM(30), t4324, SITE(2410)); t4324; });
(void)({ const Value t4325 = f3_10788; set(ctx_10712, NM(27), t4325, SITE(2411)); t4325; });
(void)({ const Value t4326 = ctx_10712; ({ const Value t4327[] = {q2_10787}; invoke(t4326, NM(204), SITE(2412), t4327, uint32_t(1)); }); });
}
}
if (truthy(w_10789)) {
{
(void)f303(w_10789, al_10790, u_10738, ctx_10712, base11_10740);
(void)({ const Value t4328 = (truthy(P15_10729) ? (((equal(q2_10787, G.hat_696) || equal(q2_10787, G.visor_697)) || equal(q2_10787, G.peak_698)) ? grey2_10751 : edge7_10745) : ink2_10731); set(ctx_10712, NM(289), t4328, SITE(2413)); t4328; });
(void)({ const Value t4329 = ctx_10712; ({ const Value t4330[] = {q2_10787}; invoke(t4329, NM(291), SITE(2414), t4330, uint32_t(1)); }); });
}
}
return undefined;
}
// seg2 24578
Value f335(double r0_10952, double r12_10953, double e_10954, Value h4_10955, double v_10956, Value ctx_10712, Value tone3_10730, Value base11_10740) { if (missing(v_10956)) v_10956 = 1.0; 
(void)({ const Value t5205 = ctx_10712; invoke(t5205, NM(119), SITE(3087), nullptr, uint32_t(0)); });
(void)({ const Value t5206 = ctx_10712; ({ const Value t5207[] = {Value(0.0), Value(0.0), Value(r12_10953), Value((-e_10954)), Value(e_10954)}; invoke(t5206, NM(275), SITE(3088), t5207, uint32_t(5)); }); });
(void)({ const Value t5208 = ctx_10712; ({ const Value t5209[] = {Value(0.0), Value(0.0), Value(r0_10952), Value((e_10954 * 0.94)), Value(((-e_10954) * 0.94)), Value(true)}; invoke(t5208, NM(275), SITE(3089), t5209, uint32_t(6)); }); });
(void)({ const Value t5210 = ctx_10712; invoke(t5210, NM(277), SITE(3090), nullptr, uint32_t(0)); });
(void)({ const Value t5212 = ({ const Value t5211[] = {h4_10955}; call(tone3_10730, undefined, t5211, uint32_t(1)); }); set(ctx_10712, NM(27), t5212, SITE(3091)); t5212; });
(void)({ const double t5213 = (num(base11_10740) * v_10956); set(ctx_10712, NM(30), Value(t5213), SITE(3092)); t5213; });
(void)({ const Value t5214 = ctx_10712; invoke(t5214, NM(204), SITE(3093), nullptr, uint32_t(0)); });
return undefined;
}
// function 25264
Value w361(const Call& c) { (void)c;     Value t_11112 = c[0]; 
return ({ const Value t5707 = regex(TX(466), ""); ({ const Value t5708[] = {t_11112}; invoke(t5707, NM(72), SITE(3442), t5708, uint32_t(1)); }); });
}
// function 37961
Value w396(const Call& c) { (void)c;     Value q2_11382 = c[0]; 
return Value((equal(get(q2_11382, NM(83), SITE(3727)), TX(54)) || equal(get(q2_11382, NM(83), SITE(3728)), TX(55))));
}
// set8 39383
Value f445(Value k_11715, Value q2_11716, Value c2_11707, Value was_11710) { 
if (truthy(({ const Value t6504 = get(get(global(NM(50), SITE(4079)), NM(545), SITE(4080)), NM(546), SITE(4081)); ({ const Value t6505[] = {c2_11707, k_11715}; invoke(t6504, NM(516), SITE(4082), t6505, uint32_t(2)); }); }))) {
(void)({ const Value t6506 = element(c2_11707, k_11715); put(was_11710, k_11715, t6506); t6506; });
}
(void)({ const Value t6507 = q2_11716; put(c2_11707, k_11715, t6507); t6507; });
return undefined;
}
// cover 39955
bool f511(Value K2_12143, Value z_12144, Value i0_12145, Value N8_12146, Value x02_12147, Value dx_12148, Value SP_12149, Value Y_12150, Value col_12151, Value share9_12152, double al_12153) { Globals& G = *now_; if (missing(al_12153)) al_12153 = 1.0; 
const Value t7218 = K2_12143; needObject(t7218); Value c2_12154 = get(t7218, NM(186), SITE(4464)); Value css12_12155 = get(t7218, NM(555), SITE(4465)); Value q2_12156 = ({ const Value t7219 = K2_12143; ({ const Value t7220[] = {z_12144, ({ const Value t7221 = K2_12143; ({ const Value t7222[] = {({ const Value t7223 = get(K2_12143, NM(207), SITE(4466)); ({ const Value t7224[] = {col_12151}; invoke(t7223, NM(193), SITE(4467), t7224, uint32_t(1)); }); }), Value(0.8)}; invoke(t7221, NM(584), SITE(4468), t7222, uint32_t(2)); }); })}; invoke(t7219, NM(372), SITE(4469), t7220, uint32_t(2)); }); }); Value g_12157 = ({ const Value t7225 = c2_12154; ({ const Value t7226[] = {x02_12147, Value(0.0), add(x02_12147, Value(((num(N8_12146) - 1.0) * num(SP_12149)))), Value(0.0)}; invoke(t7225, NM(301), SITE(4470), t7226, uint32_t(4)); }); });
double any2_12158 = 0.0;
{ double e_12159 = 0.0;
for (; (e_12159 <= 12.0); (e_12159 = (e_12159 + 1.0))) {
{
Value v_12160 = ({ const Value t7228[] = {({ const Value t7229[] = {Value((num(add(i0_12145, Value(({ double t7230 = (e_12159 / 12.0); (t7230 * (num(N8_12146) - 1.0)); })))) * num(dx_12148)))}; call(share9_12152, undefined, t7229, uint32_t(1)); })}; call(G.clamp4_264, undefined, t7228, uint32_t(1)); });
(void)(any2_12158 = Jmax(any2_12158, num(v_12160)));
(void)({ const Value t7231 = g_12157; ({ const Value t7232[] = {Value((e_12159 / 12.0)), ({ const Value t7233[] = {q2_12156, Value((num(v_12160) * al_12153))}; call(css12_12155, undefined, t7233, uint32_t(2)); })}; invoke(t7231, NM(45), SITE(4471), t7232, uint32_t(2)); }); });
}
} }
if ((any2_12158 < 0.01)) {
return false;
}
(void)({ const Value t7234 = c2_12154; invoke(t7234, NM(119), SITE(4472), nullptr, uint32_t(0)); });
{ double i_12161 = 0.0;
for (; less(Value(i_12161), N8_12146, 0); (i_12161 = (i_12161 + 1.0))) {
(void)({ const Value t7236 = c2_12154; ({ const Value t7237[] = {add(x02_12147, Value((i_12161 * num(SP_12149)))), element(Y_12150, i_12161)}; invoke(t7236, NM(276), SITE(4473), t7237, uint32_t(2)); }); });
} }
(void)({ const Value t7238 = c2_12154; ({ const Value t7239[] = {add(x02_12147, Value(((num(N8_12146) - 1.0) * num(SP_12149)))), add(get(K2_12143, NM(591), SITE(4474)), Value(2.0))}; invoke(t7238, NM(276), SITE(4475), t7239, uint32_t(2)); }); });
(void)({ const Value t7240 = c2_12154; ({ const Value t7241[] = {x02_12147, add(get(K2_12143, NM(591), SITE(4476)), Value(2.0))}; invoke(t7240, NM(276), SITE(4477), t7241, uint32_t(2)); }); });
(void)({ const Value t7242 = c2_12154; invoke(t7242, NM(277), SITE(4478), nullptr, uint32_t(0)); });
(void)({ const Value t7243 = g_12157; set(c2_12154, NM(27), t7243, SITE(4479)); t7243; });
(void)({ const Value t7244 = c2_12154; invoke(t7244, NM(204), SITE(4480), nullptr, uint32_t(0)); });
return true;
}
// by3 41332
Value f560(Value q2_12639, Value world_12616, Value dom_12627, Value c2_12624) { 
return ({ const Value t8123 = q2_12639; ({ const Value t8124[] = {Value(function(w561, "", 2, {world_12616, dom_12627, c2_12624}, 2))}; invoke(t8123, NM(78), SITE(5080), t8124, uint32_t(1)); }); });
}
// r4 46652
Value f649(Value n3_13358, Value sd_13331, Box* g_13335, Box* e_13345) { Globals& G = *now_; 
return ({ const Value t9826[] = {sd_13331, add(Value(1745.0), n3_13358), ({ double t9827 = (num(g_13335->v) * 9.0); add(Value(t9827), e_13345->v); })}; call(G.hash_268, undefined, t9826, uint32_t(3)); });
}
Value w649(const Call& c) { (void)c; const Value sd_13331 = c.fn->held_()[0]; Box* g_13335 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_13345 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f649(c[0], sd_13331, g_13335, e_13345)); }
// function 48450
Value w653(const Call& c) { Globals& G = *now_; (void)c;     Value i_13387 = c[0]; 
const Value t9862 = listOf(({ Value t9861 = G.CALM_1462; element(t9861, get(i_13387, NM(83), SITE(6132))); })); Value a2_13388 = element(t9862, 0.0); Value b_13389 = element(t9862, 1.0); Value r4_13390 = element(t9862, 2.0);
return listed({Value((num(get(i_13387, NM(7), SITE(6133))) - num(a2_13388))), add(({ Value t9864 = get(i_13387, NM(7), SITE(6134)); add(t9864, ({ const Value t9863 = get(i_13387, NM(85), SITE(6135)); truthy(t9863) ? t9863 : Value(0.0); })); }), b_13389), r4_13390});
}
// road 48535
Value f669(Value seed2_13423_p, Value opt_13424) { Globals& G = *now_; if (missing(seed2_13423_p)) seed2_13423_p = Value(1.0); Box* seed2_13423 = box(seed2_13423_p); if (missing(opt_13424)) opt_13424 = Value(object()); 
Box* land2_13425 = box();
Box* REG_13426 = box();
Box* JOURNEYS_13427 = box();
Box* NAMES14_13428 = box();
Box* day0_13431 = box();
Box* journeys9_13433 = box();
Box* levels_13434 = box();
Box* chapters_13435 = box();
Box* N8_13441 = box();
Box* wished_13447 = box();
Box* owners_13450 = box();
Box* here3_13463 = box();
Box* find2_13464 = box();
Box* EDGE8_13467 = box();
Box* blend4_13468 = box();
Box* of4_13478 = box();
Box* sky3_13479 = box();
Box* windAt_13482 = box();
Box* self2_13490 = box();
Box* build9_13459 = box();
build9_13459->v = Value(function(w670, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), opt_13424, Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13428), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(levels_13434), 0), Value(reinterpret_cast<uint64_t>(wished_13447), 0), Value(reinterpret_cast<uint64_t>(owners_13450), 0)}, 0));
Value at19_13484 = Value(function(w739, "at19", 1, {Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(sky3_13479), 0), Value(reinterpret_cast<uint64_t>(windAt_13482), 0), Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(self2_13490), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(of4_13478), 0), Value(reinterpret_cast<uint64_t>(day0_13431), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0), Value(reinterpret_cast<uint64_t>(blend4_13468), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13467), 0)}, 0));
(void)(seed2_13423->v = Value(double(i32(std::floor(num(seed2_13423->v))) | i32(0.0))));
land2_13425->v = ({ const Value t9932 = get(opt_13424, NM(104), SITE(6172)); truthy(t9932) ? t9932 : G.europe_1458; }); REG_13426->v = get(land2_13425->v, NM(675), SITE(6173)); JOURNEYS_13427->v = get(land2_13425->v, NM(676), SITE(6174)); NAMES14_13428->v = get(land2_13425->v, NM(659), SITE(6175));
(void)({ const Value t9933[] = {land2_13425->v}; call(G.known_305, undefined, t9933, uint32_t(1)); });
double lat2_13430 = ({ Value t9936 = ({ const Value t9935 = ({ const Value t9934 = get(opt_13424, NM(677), SITE(6176)); !t9934.none() ? t9934 : get(land2_13425->v, NM(677), SITE(6177)); }); !t9935.none() ? t9935 : Value(47.0); }); (num(t9936) * G.RAD4_1466); }); day0_13431->v = ({ const Value t9937 = get(opt_13424, NM(576), SITE(6178)); !t9937.none() ? t9937 : Value(285.0); }); Value year_13432 = ({ const Value t9938 = get(opt_13424, NM(678), SITE(6179)); !t9938.none() ? t9938 : Value(2026.0); });
journeys9_13433->v = construct(global(NM(679), SITE(6180)), nullptr, uint32_t(0)); levels_13434->v = construct(global(NM(679), SITE(6181)), nullptr, uint32_t(0)); chapters_13435->v = construct(global(NM(679), SITE(6182)), nullptr, uint32_t(0));




N8_13441->v = Value(16.0);


wished_13447->v = Value(function(w756, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0)}, 2));


owners_13450->v = construct(global(NM(679), SITE(6183)), nullptr, uint32_t(0));






here3_13463->v = null;
find2_13464->v = Value(function(w783, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));

Value height_13466 = Value(function(w785, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));
EDGE8_13467->v = Value(2500.0);
blend4_13468->v = Value(function(w786, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13467), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));

Value across4_13471 = Value(function(w789, "across4", 1, {Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0), Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2));
Value tops2_13472 = Value(function(w790, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));
Value laneEnds_13473 = Value(function(w791, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0), Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2));
Value regionOf_13474 = Value(function(w794, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));
Value made5_13475 = Value(function(w795, "made5", 1, {Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));
Value lanes2_13476 = Value(function(w796, "lanes2", 1, {across4_13471, Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0), Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2));
Value blind_13477 = Value(function(w797, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));
of4_13478->v = Value(function(w798, "of4", 2, {Value(reinterpret_cast<uint64_t>(blend4_13468), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13467), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));
sky3_13479->v = Value(function(w799, "sky3", 2, {Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(of4_13478), 0), Value(reinterpret_cast<uint64_t>(day0_13431), 0), Value(reinterpret_cast<uint64_t>(blend4_13468), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13467), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));


windAt_13482->v = Value(function(w808, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of4_13478), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(blend4_13468), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13467), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));

Value step5_13485 = Value(function(w811, "step5", 1, {at19_13484, Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(sky3_13479), 0), Value(reinterpret_cast<uint64_t>(windAt_13482), 0), Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(self2_13490), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(of4_13478), 0), Value(reinterpret_cast<uint64_t>(day0_13431), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0), Value(reinterpret_cast<uint64_t>(blend4_13468), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13467), 0)}, 2));

Value list5_13487 = Value(function(w813, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));
Value ahead3_13488 = Value(function(w816, "ahead3", 2, {list5_13487, Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));
Value profile2_13489 = Value(function(w818, "profile2", 3, {height_13466, Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2));
self2_13490->v = made(SHAPE(101), {seed2_13423->v, land2_13425->v, Value((truthy(get(opt_13424, NM(680), SITE(6184))) ? 1.0 : 0.0)), Value(lat2_13430), day0_13431->v, year_13432, at19_13484, step5_13485, height_13466, list5_13487, ahead3_13488, profile2_13489, blend4_13468->v, lanes2_13476, of4_13478->v, find2_13464->v, Value(function(w819, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0)}, 2)), across4_13471, blind_13477, tops2_13472, made5_13475, laneEnds_13473, regionOf_13474, Value(function(w820, "z", 2, {across4_13471, Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0), Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2)), Value(function(w821, "lanesEach", 1, {across4_13471, Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0), Value(reinterpret_cast<uint64_t>(land2_13425), 0), Value(reinterpret_cast<uint64_t>(REG_13426), 0)}, 2)), Value(function(w822, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2)), windAt_13482->v, sky3_13479->v, Value(function(w824, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_13464), 0), Value(reinterpret_cast<uint64_t>(here3_13463), 0), Value(reinterpret_cast<uint64_t>(journeys9_13433), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13427), 0), Value(reinterpret_cast<uint64_t>(seed2_13423), 0), Value(reinterpret_cast<uint64_t>(N8_13441), 0), Value(reinterpret_cast<uint64_t>(chapters_13435), 0), Value(reinterpret_cast<uint64_t>(build9_13459), 0)}, 2)), Value(function(w825, "sky", 1, {year_13432, Value(reinterpret_cast<uint64_t>(day0_13431), 0), Value(lat2_13430)}, 2))});
return self2_13490->v;
}
// function 55674
Value w913(const Call& c) { Globals& G = *now_; (void)c;   const Value row9_14864 = c.fn->held_()[0]; const double SP_14868 = num(c.fn->held_()[1]); const Value c2_14871 = c.fn->held_()[2]; const Value S110_14899 = c.fn->held_()[3]; const Value K2_14861 = c.fn->held_()[4]; const double i0_14865 = num(c.fn->held_()[5]); const double g_14878 = num(c.fn->held_()[6]); const Value sd_14879 = c.fn->held_()[7]; const double n3_14862 = num(c.fn->held_()[8]); const Value css12_14872 = c.fn->held_()[9]; const Value dark5_14898 = c.fn->held_()[10]; const double hard_14897 = num(c.fn->held_()[11]); const Value z_14863 = c.fn->held_()[12]; const Value x02_14867 = c.fn->held_()[13]; const double N8_14866 = num(c.fn->held_()[14]); const Value Y_14869 = c.fn->held_()[15];  Value side8_14942 = c[0]; Value share9_14943 = c[1]; 

(void)({ const Value t12966 = c2_14871; invoke(t12966, NM(119), SITE(8484), nullptr, uint32_t(0)); });
for (Walk t12967(S110_14899); t12967.next();) { const Value t12968 = t12967.now(); needObject(t12968); Value e_14946 = get(t12968, NM(549), SITE(8485)); Value j_14947 = get(t12968, NM(632), SITE(8486)); Value p_14948 = get(t12968, NM(124), SITE(8487)); Value px3_14949 = get(t12968, NM(185), SITE(8488)); Value py2_14950 = get(t12968, NM(865), SITE(8489)); Value len3_14951 = get(t12968, NM(85), SITE(8490));
{
double w_14952 = f914(p_14948, side8_14942, row9_14864, SP_14868);
double end2_14953 = 1.0;
double reach9_14954 = Jmax(2.0, Jround(((w_14952 * 0.62) / SP_14868)));
(void)({ const Value t12969 = c2_14871; ({ const Value t12970[] = {px3_14949, py2_14950}; invoke(t12969, NM(326), SITE(8491), t12970, uint32_t(2)); }); });
while (((end2_14953 < reach9_14954) && ({ double t12971 = f915((end2_14953 + 1.0), K2_14861, row9_14864, i0_14865, j_14947, side8_14942, g_14878); (t12971 >= (f915(end2_14953, K2_14861, row9_14864, i0_14865, j_14947, side8_14942, g_14878) - 1.2)); }))) {
{
(void)({ const Value t12972 = c2_14871; ({ const Value t12973[] = {add(px3_14949, Value(((num(side8_14942) * end2_14953) * SP_14868))), Value(f915(end2_14953, K2_14861, row9_14864, i0_14865, j_14947, side8_14942, g_14878))}; invoke(t12972, NM(276), SITE(8492), t12973, uint32_t(2)); }); });
(end2_14953 = (end2_14953 + 1.0));
}
}
(void)({ const Value t12974 = c2_14871; ({ const Value t12975[] = {add(px3_14949, Value(((num(side8_14942) * end2_14953) * SP_14868))), Value(f915(end2_14953, K2_14861, row9_14864, i0_14865, j_14947, side8_14942, g_14878))}; invoke(t12974, NM(276), SITE(8493), t12975, uint32_t(2)); }); });
(void)({ const Value t12976 = c2_14871; ({ const Value t12977[] = {add(px3_14949, Value((((num(side8_14942) * end2_14953) * SP_14868) * 0.86))), Value(({ double t12978 = f915(end2_14953, K2_14861, row9_14864, i0_14865, j_14947, side8_14942, g_14878); (t12978 + (num(len3_14951) * 0.34)); }))}; invoke(t12976, NM(276), SITE(8494), t12977, uint32_t(2)); }); });
double lean6_14956 = (((num(({ const Value t12979[] = {sd_14879, Value((1420.0 + n3_14862)), e_14946}; call(G.hash_268, undefined, t12979, uint32_t(3)); })) - 0.5) * w_14952) * 0.34);
{ double q2_14958 = 5.0;
for (; (q2_14958 >= 1.0); (q2_14958 = (q2_14958 - 1.0))) {
{
double u_14959 = (q2_14958 / 5.0);
(void)({ const Value t12981 = c2_14871; ({ const Value t12982[] = {({ Value t12984 = ({ Value t12983 = add(px3_14949, Value((lean6_14956 * u_14959))); add(t12983, Value((((num(side8_14942) * (truthy(double(i32(q2_14958) & i32(1.0))) ? 0.05 : (-0.03))) * w_14952) * (1.2 - u_14959)))); }); add(t12984, Value((((num(side8_14942) * w_14952) * 0.1) * u_14959))); }), add(py2_14950, Value(({ double t12986 = (num(len3_14951) * u_14959); (t12986 * (0.93 + (0.1 * num(({ const Value t12985[] = {sd_14879, Value((1430.0 + q2_14958)), e_14946}; call(G.hash_268, undefined, t12985, uint32_t(3)); }))))); })))}; invoke(t12981, NM(276), SITE(8495), t12982, uint32_t(2)); }); });
}
} }
(void)({ const Value t12987 = c2_14871; invoke(t12987, NM(277), SITE(8496), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12989 = ({ const Value t12988[] = {dark5_14898, Value(((0.62 * hard_14897) * num(share9_14943)))}; call(css12_14872, undefined, t12988, uint32_t(2)); }); set(c2_14871, NM(27), t12989, SITE(8497)); t12989; });
(void)({ const Value t12990 = c2_14871; invoke(t12990, NM(204), SITE(8498), nullptr, uint32_t(0)); });
if (less(z_14863, Value(20000.0), 0)) {
{
(void)({ const Value t12991 = c2_14871; invoke(t12991, NM(119), SITE(8499), nullptr, uint32_t(0)); });
for (Walk t12992(S110_14899); t12992.next();) { const Value t12993 = t12992.now(); needObject(t12993); Value e_14960 = get(t12993, NM(549), SITE(8500)); Value p_14961 = get(t12993, NM(124), SITE(8501)); Value px3_14962 = get(t12993, NM(185), SITE(8502)); Value py2_14963 = get(t12993, NM(865), SITE(8503)); Value len3_14964 = get(t12993, NM(85), SITE(8504));
{
double w_14965 = f914(p_14961, side8_14942, row9_14864, SP_14868);
{ double q2_14966 = 0.0;
for (; (q2_14966 < 5.0); (q2_14966 = (q2_14966 + 1.0))) {
{
Value r4_14967 = ({ const Value t12995[] = {sd_14879, Value((1440.0 + q2_14966)), e_14960, Value(n3_14862)}; call(G.hash_268, undefined, t12995, uint32_t(4)); }); double o_14968 = ({ double t12996 = (((q2_14966 - 2.0) * w_14965) * 0.17); (t12996 + (((num(r4_14967) - 0.5) * w_14965) * 0.08)); }); double k_14969 = Jround(((num(add(px3_14962, Value(o_14968))) - num(x02_14867)) / SP_14868));
if ((((k_14969 < 1.0) || (k_14969 > (N8_14866 - 2.0))) || !truthy(q2_14966))) {
continue;
}
double Y0_14970 = ({ double t12997 = (Jmax(num(element(Y_14869, k_14969)), num(py2_14963)) + 1.0); (t12997 + (3.0 * num(r4_14967))); }); double l_14971 = (num(len3_14964) * (0.22 + (0.3 * num(r4_14967)))); double s1_14972 = ((Jsign((o_14968 + 0.01)) * 0.16) * l_14971);
(void)({ const Value t12998 = c2_14871; ({ const Value t12999[] = {add(px3_14962, Value(o_14968)), Value(Y0_14970)}; invoke(t12998, NM(326), SITE(8505), t12999, uint32_t(2)); }); });
(void)({ const Value t13000 = c2_14871; ({ const Value t13001[] = {({ Value t13002 = add(add(px3_14962, Value(o_14968)), Value(s1_14972)); add(t13002, Value(((l_14971 * 0.1) * num(side8_14942)))); }), Value((Y0_14970 + (l_14971 * 0.55)))}; invoke(t13000, NM(276), SITE(8506), t13001, uint32_t(2)); }); });
(void)({ const Value t13003 = c2_14871; ({ const Value t13004[] = {add(add(px3_14962, Value(o_14968)), Value((s1_14972 * 1.6))), Value((Y0_14970 + l_14971))}; invoke(t13003, NM(276), SITE(8507), t13004, uint32_t(2)); }); });
(void)({ const Value t13005 = c2_14871; ({ const Value t13006[] = {({ Value t13007 = add(add(px3_14962, Value(o_14968)), Value((s1_14972 * 1.1))); add(t13007, Value(((num(side8_14942) * l_14971) * 0.3))); }), Value((Y0_14970 + (l_14971 * 0.62)))}; invoke(t13005, NM(276), SITE(8508), t13006, uint32_t(2)); }); });
(void)({ const Value t13008 = c2_14871; invoke(t13008, NM(277), SITE(8509), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t13010 = ({ const Value t13009[] = {dark5_14898, Value(((0.42 * hard_14897) * num(share9_14943)))}; call(css12_14872, undefined, t13009, uint32_t(2)); }); set(c2_14871, NM(27), t13010, SITE(8510)); t13010; });
(void)({ const Value t13011 = c2_14871; invoke(t13011, NM(204), SITE(8511), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// front 55923
Value f925(Value a2_15108, Value b_15109, Value z_15110, Value tint4_15111) { Globals& G = *now_; 
(void)({ const Value t13141[] = {tint4_15111}; call(G.toned_1797, undefined, t13141, uint32_t(1)); });
return ({ const Value t13142[] = {add(TX(250), ({ Arr* t13143 = array(4); t13143->push(a2_15108); t13143->push(b_15109); t13143->push(z_15110); spread(t13143, tint4_15111); const Value t13143r = call(G.key__1798, undefined, t13143->a, uint32_t(t13143->n)); keep(t13143); t13143r; })), Value(96.0), Value(20.0), Value(function(w926, "", 2, {b_15109, z_15110, a2_15108}, 2))}; call(G.bake_1795, undefined, t13142, uint32_t(4)); });
}
// function 56891
Value w947(const Call& c) { (void)c;   const Value c2_15152 = c.fn->held_()[0];  Value q2_15246 = c[0]; Value i_15247 = c[1]; 
return ({ const Value t13481 = c2_15152; const Value t13482 = element(t13481, (truthy(i_15247) ? TX(257) : TX(258))); ({ const Value t13483[] = {element(q2_15246, 0.0), element(q2_15246, 1.0)}; call(t13482, t13481, t13483, uint32_t(2)); }); });
}
// rod 57508
Value w1016(const Call& c) { (void)c;   const Value x_15328 = c.fn->held_()[0]; const Value y_15329 = c.fn->held_()[1]; const Value tint4_15320 = c.fn->held_()[2]; const Value line10_15321 = c.fn->held_()[3]; const Value c2_15317 = c.fn->held_()[4]; const Value w_15318 = c.fn->held_()[5];   
(void)({ Value t14091 = listed({listed({Value((num(x_15328) - 0.3)), Value((num(y_15329) - 0.3))}), listed({add(x_15328, Value(0.5)), add(y_15329, Value(1.2))})}); f964(t14091, 0.018, ({ const Value t14090[] = {TX(849)}; call(tint4_15320, undefined, t14090, uint32_t(1)); }), line10_15321, c2_15317, w_15318); });
return undefined;
}
// g 60296
Value w1144(const Call& c) { (void)c;   const Value c2_16151 = c.fn->held_()[0];  Value i_16227 = c[0]; Value p_16228 = restArgs(c, 1); 
return ({ const Value t17563 = c2_16151; const Value t17564 = element(t17563, i_16227); ({ Arr* t17565 = array(1); spread(t17565, ({ const Value t17566 = p_16228; invoke(t17566, NM(212), SITE(11050), nullptr, uint32_t(0)); })); const Value t17565r = call(t17564, t17563, t17565->a, uint32_t(t17565->n)); keep(t17565); t17565r; }); });
}
// function 61384
Value w1173(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_16459 = c.fn->held_()[0];  Value q2_16485 = c[0]; Value u_16486 = c[1]; 
return ((!truthy(q2_16485) || (({ Value t18219 = ({ const Value t18217[] = {Value((num(get(u_16486, NM(7), SITE(11562))) - num(D11_16459)))}; call(G.abs6_2049, undefined, t18217, uint32_t(1)); }); less(t18219, ({ const Value t18218[] = {Value((num(get(q2_16485, NM(7), SITE(11563))) - num(D11_16459)))}; call(G.abs6_2049, undefined, t18218, uint32_t(1)); }), 1); }) && less(({ const Value t18220[] = {Value((num(({ Value t18221 = get(u_16486, NM(7), SITE(11564)); add(t18221, Value((num(get(u_16486, NM(4), SITE(11565))) / 2.0))); })) - num(D11_16459)))}; call(G.abs6_2049, undefined, t18220, uint32_t(1)); }), Value(6.5), 0))) ? u_16486 : q2_16485);
}
// function 61677
Value w1185(const Call& c) { (void)c;     Value v_16565 = c[0]; 
return Value((num(v_16565) * 0.8));
}
// at19 62503
Value f1231(Value a2_16855, Value b_16856, Value PX_16844, Value X_16853, Value z_16851, Value PY_16845, Value world_16842) { 
return listed({({ const Value t19122[] = {add(X_16853, a2_16855), add(z_16851, b_16856)}; call(PX_16844, undefined, t19122, uint32_t(2)); }), ({ const Value t19123[] = {({ const Value t19124 = world_16842; ({ const Value t19125[] = {add(X_16853, a2_16855)}; invoke(t19124, NM(42), SITE(12133), t19125, uint32_t(1)); }); }), add(z_16851, b_16856)}; call(PY_16845, undefined, t19123, uint32_t(2)); })});
}
// see 62520
Value w1238(const Call& c) { (void)c;   const Value PX_16868 = c.fn->held_()[0]; const Value i_16861 = c.fn->held_()[1]; const Value z_16875 = c.fn->held_()[2]; const Value K2_16860 = c.fn->held_()[3];  Value a2_16880 = c[0]; Value b_16881 = c[1]; 
return Value((({ Value t19139 = ({ const Value t19138[] = {add(get(i_16861, NM(103), SITE(12146)), b_16881), z_16875}; call(PX_16868, undefined, t19138, uint32_t(2)); }); less(t19139, Value((num(get(get(K2_16860, NM(476), SITE(12147)), NM(7), SITE(12148))) - 5.0)), 1); }) && ({ Value t19141 = ({ const Value t19140[] = {add(get(i_16861, NM(103), SITE(12149)), a2_16880), z_16875}; call(PX_16868, undefined, t19140, uint32_t(2)); }); less(t19141, add(get(K2_16860, NM(595), SITE(12150)), Value(5.0)), 0); })));
}
// text 62561
Value w1245(const Call& c) { (void)c; Value self = c.self;  const Value K2_16860 = c.fn->held_()[0]; const double m3_16876 = num(c.fn->held_()[1]); const Value c2_16864 = c.fn->held_()[2];  Value t_16908 = c[0]; Value x_16909 = c[1]; Value y_16910 = c[2]; Value h4_16911 = c[3]; Value col_16912 = c[4]; Value t19207 = c[5]; if (t19207.undef()) t19207 = Value(600.0); Value w_16913 = t19207; Value t19208 = c[6]; if (t19208.undef()) t19208 = TX(13); Value al_16914 = t19208; 
(void)({ const Value t19211 = ({ const Value t19209 = K2_16860; ({ const Value t19210[] = {Value(Jmax(7.0, (num(h4_16911) * m3_16876))), w_16913}; invoke(t19209, NM(586), SITE(12183), t19210, uint32_t(2)); }); }); set(c2_16864, NM(26), t19211, SITE(12184)); t19211; });
(void)({ const Value t19212 = al_16914; set(c2_16864, NM(31), t19212, SITE(12185)); t19212; });
(void)({ const Value t19213 = col_16912; set(c2_16864, NM(27), t19213, SITE(12186)); t19213; });
(void)({ const Value t19214 = c2_16864; ({ const Value t19215[] = {t_16908, ({ const Value t19216 = self; ({ const Value t19217[] = {x_16909}; invoke(t19216, NM(477), SITE(12187), t19217, uint32_t(1)); }); }), ({ const Value t19218 = self; ({ const Value t19219[] = {y_16910, x_16909}; invoke(t19218, NM(560), SITE(12188), t19219, uint32_t(2)); }); })}; invoke(t19214, NM(33), SITE(12189), t19215, uint32_t(3)); }); });
(void)({ const Value t19220 = TX(13); set(c2_16864, NM(31), t19220, SITE(12190)); t19220; });
return undefined;
}
// function 64025
static Sleeper g1355(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17400 = c.fn->held_()[0]; const Value S44_17394 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20785 = a2_17400; ({ const Value t20786[] = {TX(1409), ({ const Value t20787 = S44_17394; ({ const Value t20788[] = {Value(8.0), Value(14.0)}; invoke(t20787, NM(126), SITE(13126), t20788, uint32_t(2)); }); })}; invoke(t20785, NM(1131), SITE(13127), t20786, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20789 = a2_17400; ({ const Value t20790[] = {Value(1.0)}; invoke(t20789, NM(143), SITE(13128), t20790, uint32_t(1)); }); })});
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64367
Value w1418(const Call& c) { (void)c;   const Value S44_17513 = c.fn->held_()[0];  Value a2_17520 = c[0]; 
const Value t21516 = listOf(f1417(S44_17513)); Value p_17521 = element(t21516, 0.0); Value q2_17522 = element(t21516, 1.0);
return ({ const Value t21517 = a2_17520; ({ const Value t21518[] = {p_17521, ({ const Value t21519 = S44_17513; ({ const Value t21520[] = {Value(5.0), Value(10.0)}; invoke(t21519, NM(126), SITE(13622), t21520, uint32_t(2)); }); }), made(SHAPE(181), {q2_17522})}; invoke(t21517, NM(1131), SITE(13623), t21518, uint32_t(3)); }); });
}
// function 65097
Value w1544(const Call& c) { (void)c;     Value q2_17779 = c[0]; 
return Value(equal(get(q2_17779, NM(1143), SITE(14716)), TX(1573)));
}
// function 65648
static Sleeper g1605(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17928 = c[0]; 
Value v_17929 = (co_await Each{({ const Value t24299 = S44_17928; ({ const Value t24300[] = {made(SHAPE(318), {TX(1561)})}; invoke(t24299, NM(1137), SITE(15516), t24300, uint32_t(1)); }); })});
if (!truthy(v_17929)) {
co_return undefined;
}
Value a2_17930 = ({ const Value t24301 = v_17929; ({ const Value t24302[] = {({ const Value t24303 = S44_17928; ({ const Value t24304[] = {TX(1165), TX(1119), TX(1590)}; invoke(t24303, NM(1128), SITE(15517), t24304, uint32_t(3)); }); })}; invoke(t24301, NM(143), SITE(15518), t24302, uint32_t(1)); }); });
(void)({ const double t24305 = 0.0; set(a2_17930, NM(896), Value(t24305), SITE(15519)); t24305; });
(void)(co_await Each{({ const Value t24306 = a2_17930; ({ const Value t24307[] = {add(get(v_17929, NM(158), SITE(15520)), Value(0.5)), get(v_17929, NM(271), SITE(15521))}; invoke(t24306, NM(1127), SITE(15522), t24307, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24308 = a2_17930; ({ const Value t24309[] = {TX(530), Value(13.0), made(SHAPE(298), {TX(1535), Value((-1.0))})}; invoke(t24308, NM(1131), SITE(15523), t24309, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24310 = a2_17930; ({ const Value t24311[] = {TX(499), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24310, NM(1131), SITE(15524), t24311, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24312 = a2_17930; ({ const Value t24313[] = {TX(499), Value(1.4), made(SHAPE(272), {Value((-1.0))})}; invoke(t24312, NM(1131), SITE(15525), t24313, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24314 = v_17929; ({ const Value t24315[] = {a2_17930}; invoke(t24314, NM(1138), SITE(15526), t24315, uint32_t(1)); }); })});
(void)({ const Value t24316 = v_17929; invoke(t24316, NM(1139), SITE(15527), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24317 = S44_17928; ({ const Value t24318[] = {Value(1.0)}; invoke(t24317, NM(1069), SITE(15528), t24318, uint32_t(1)); }); })});
(void)({ const Value t24319 = v_17929; invoke(t24319, NM(1161), SITE(15529), nullptr, uint32_t(0)); });
Value b_17931 = ({ const Value t24320 = S44_17928; ({ const Value t24321[] = {TX(1363), TX(78)}; invoke(t24320, NM(1129), SITE(15530), t24321, uint32_t(2)); }); });
(void)({ const Value t24322 = S44_17928; ({ const Value t24323[] = {TX(1506), Value((-8.0)), b_17931}; invoke(t24322, NM(1113), SITE(15531), t24323, uint32_t(3)); }); });
(void)({ const Value t24324 = TX(1077); set(b_17931, NM(84), t24324, SITE(15532)); t24324; });
(void)(co_await Each{({ const Value t24325 = b_17931; ({ const Value t24326[] = {add(({ const Value t24327[] = {S44_17928}; call(G.door_2135, undefined, t24327, uint32_t(1)); }), Value(6.0)), get(G.Z_2151, NM(1162), SITE(15533)), made(SHAPE(281), {Value(true)})}; invoke(t24325, NM(1127), SITE(15534), t24326, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24328 = b_17931; ({ const Value t24329[] = {TX(1379), Value(3.4)}; invoke(t24328, NM(1131), SITE(15535), t24329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24330 = b_17931; ({ const Value t24331[] = {TX(1494), Value(3.0)}; invoke(t24330, NM(1131), SITE(15536), t24331, uint32_t(2)); }); })});
if (truthy(({ const Value t24332 = S44_17928; ({ const Value t24333[] = {Value(0.5)}; invoke(t24332, NM(124), SITE(15537), t24333, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t24334 = b_17931; ({ const Value t24335[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t24334, NM(1131), SITE(15538), t24335, uint32_t(3)); }); })});
Value c2_17932 = (co_await Each{({ const Value t24336[] = {S44_17928, Value((num(({ const Value t24337[] = {S44_17928}; call(G.door_2135, undefined, t24337, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_7479, undefined, t24336, uint32_t(3)); })});
if (truthy(c2_17932)) {
{
(void)({ const double t24338 = (-1.0); set(b_17931, NM(370), Value(t24338), SITE(15539)); t24338; });
(void)(co_await Each{({ const Value t24339 = b_17931; ({ const Value t24340[] = {TX(925), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24339, NM(1131), SITE(15540), t24340, uint32_t(3)); }); })});
(void)({ const Value t24341 = S44_17928; ({ const Value t24342[] = {TX(1185), Value((-10.0)), c2_17932}; invoke(t24341, NM(1113), SITE(15541), t24342, uint32_t(3)); }); });
(void)({ const Value t24343 = c2_17932; invoke(t24343, NM(1161), SITE(15542), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24344 = b_17931; ({ const Value t24345[] = {TX(1261), Value(2.0)}; invoke(t24344, NM(1131), SITE(15543), t24345, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t24346 = b_17931; invoke(t24346, NM(715), SITE(15544), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1605(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1605(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65924
static Sleeper g1631(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17979 = c.fn->held_()[0]; const Value a2_17985 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24916 = S44_17979; ({ const Value t24917[] = {Value(6.0)}; invoke(t24916, NM(1069), SITE(15949), t24917, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24918 = a2_17985; ({ const Value t24919[] = {Value(1.0)}; invoke(t24918, NM(143), SITE(15950), t24919, uint32_t(1)); }); })});
co_return undefined;
}
Value w1631(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1631(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66463
static Sleeper g1692(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18136 = c[0]; 
Value a2_18137 = ({ const Value t25903 = S44_18136; ({ const Value t25904[] = {({ const Value t25905 = S44_18136; ({ const Value t25906[] = {TX(1119), TX(1368), TX(1135)}; invoke(t25905, NM(1128), SITE(16588), t25906, uint32_t(3)); }); }), ({ const Value t25907 = S44_18136; ({ const Value t25908[] = {TX(13), TX(9)}; invoke(t25907, NM(1128), SITE(16589), t25908, uint32_t(2)); }); })}; invoke(t25903, NM(1129), SITE(16590), t25904, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25909 = a2_18137; ({ const Value t25910[] = {Value((num(get(G.WC_2107, NM(1073), SITE(16591))) - 0.5)), get(G.Z_2151, NM(621), SITE(16592)), made(SHAPE(281), {Value(true)})}; invoke(t25909, NM(1127), SITE(16593), t25910, uint32_t(3)); }); })});
{ double i_18139 = 0.0;
for (; (i_18139 < 3.0); (i_18139 = (i_18139 + 1.0))) {
{
(void)({ const double t25912 = 1.0; set(a2_18137, NM(370), Value(t25912), SITE(16594)); t25912; });
(void)({ const Value t25913 = S44_18136; ({ const Value t25914[] = {TX(1662), Value((-22.0)), a2_18137}; invoke(t25913, NM(1113), SITE(16595), t25914, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25915 = a2_18137; ({ const Value t25916[] = {TX(1601), Value(0.9)}; invoke(t25915, NM(1131), SITE(16596), t25916, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25917 = a2_18137; ({ const Value t25918[] = {TX(1154), ({ const Value t25919 = S44_18136; ({ const Value t25920[] = {Value(2.0), Value(4.0)}; invoke(t25919, NM(126), SITE(16597), t25920, uint32_t(2)); }); })}; invoke(t25917, NM(1131), SITE(16598), t25918, uint32_t(2)); }); })});
}
} }
(void)({ const Value t25921 = a2_18137; ({ const Value t25922[] = {TX(1506), Value((-20.0))}; invoke(t25921, NM(1173), SITE(16599), t25922, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25923 = a2_18137; ({ const Value t25924[] = {TX(1379), Value(2.4)}; invoke(t25923, NM(1131), SITE(16600), t25924, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25925 = a2_18137; ({ const Value t25926[] = {Value(16.5), get(G.Z_2151, NM(158), SITE(16601)), made(SHAPE(281), {Value(true)})}; invoke(t25925, NM(1127), SITE(16602), t25926, uint32_t(3)); }); })});
(void)({ const Value t25927 = S44_18136; ({ const Value t25928[] = {TX(1657), Value((-27.0)), a2_18137}; invoke(t25927, NM(1113), SITE(16603), t25928, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25929 = a2_18137; ({ const Value t25930[] = {TX(1658), Value(8.0), made(SHAPE(272), {Value(1.0)})}; invoke(t25929, NM(1131), SITE(16604), t25930, uint32_t(3)); }); })});
Value o_18138 = ({ const Value t25931 = S44_18136; ({ const Value t25932[] = {TX(1118), get(G.WC_2107, NM(1073), SITE(16605)), get(G.Z_2151, NM(621), SITE(16606))}; invoke(t25931, NM(716), SITE(16607), t25932, uint32_t(3)); }); });
(void)({ const double t25933 = 1.0; set(o_18138, NM(370), Value(t25933), SITE(16608)); t25933; });
(void)({ const Value t25934 = S44_18136; ({ const Value t25935[] = {TX(1580), Value((-24.0)), o_18138}; invoke(t25934, NM(1113), SITE(16609), t25935, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25936 = o_18138; ({ const Value t25937[] = {TX(1209), Value(2.0)}; invoke(t25936, NM(1131), SITE(16610), t25937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25938 = o_18138; ({ const Value t25939[] = {TX(1237), Value(2.4)}; invoke(t25938, NM(1131), SITE(16611), t25939, uint32_t(2)); }); })});
(void)({ const Value t25940 = S44_18136; ({ const Value t25941[] = {({ const Value t25942 = o_18138; ({ const Value t25943[] = {Value((-1.0))}; invoke(t25942, NM(143), SITE(16612), t25943, uint32_t(1)); }); })}; invoke(t25940, NM(453), SITE(16613), t25941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25944 = a2_18137; ({ const Value t25945[] = {TX(1382), Value(2.0)}; invoke(t25944, NM(1131), SITE(16614), t25945, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25946 = a2_18137; ({ const Value t25947[] = {Value(1.0)}; invoke(t25946, NM(143), SITE(16615), t25947, uint32_t(1)); }); })});
co_return undefined;
}
Value w1692(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1692(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66547
Value w1707(const Call& c) { (void)c;     Value a2_18172 = c[0]; 
return ({ const Value t26132 = a2_18172; ({ const Value t26133[] = {TX(1179), Value(2.0)}; invoke(t26132, NM(1131), SITE(16725), t26133, uint32_t(2)); }); });
}
// function 66853
Value w1738(const Call& c) { (void)c;     Value a2_18269 = c[0]; 
(void)({ const double t26796 = 0.0; set(a2_18269, NM(723), Value(t26796), SITE(17178)); t26796; });
(void)({ const Value t26797 = TX(500); set(a2_18269, NM(361), t26797, SITE(17179)); t26797; });
return undefined;
}
// bring 67397
static Sleeper g1799(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18453 = c[0]; Value a2_18454 = c[1]; Value x_18455 = c[2]; 
Value b_18456 = ({ const Value t27959 = S44_18453; ({ const Value t27960[] = {TX(1734), get(a2_18454, NM(7), SITE(17902)), Value((num(get(S44_18453, NM(493), SITE(17903))) - 0.05)), made(SHAPE(358), {Value(true)})}; invoke(t27959, NM(411), SITE(17904), t27960, uint32_t(4)); }); }); Value q2_18457 = ({ const Value t27961[] = {S44_18453, a2_18454, b_18456}; call(G.wheel2_2157, undefined, t27961, uint32_t(3)); });
(void)({ const double t27962 = 1.0; set(a2_18454, NM(400), Value(t27962), SITE(17905)); t27962; });
(void)({ const Value t27963 = TX(1375); set(a2_18454, NM(361), t27963, SITE(17906)); t27963; });
(void)(co_await Each{({ const Value t27964 = a2_18454; ({ const Value t27965[] = {add(x_18455, Value((less(x_18455, get(a2_18454, NM(7), SITE(17907)), 0) ? 0.5 : (-0.5)))), get(S44_18453, NM(493), SITE(17908)), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t27964, NM(1127), SITE(17909), t27965, uint32_t(3)); }); })});
(void)({ const bool t27966 = false; set(q2_18457, NM(220), Value(t27966), SITE(17910)); t27966; });
(void)({ const double t27967 = 0.0; set(b_18456, NM(1177), Value(t27967), SITE(17911)); t27967; });
(void)({ const double t27968 = 0.0; set(a2_18454, NM(400), Value(t27968), SITE(17912)); t27968; });
(void)({ const Value t27969 = TX(500); set(a2_18454, NM(361), t27969, SITE(17913)); t27969; });
co_return b_18456;
}
Value w1799(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1799(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68831
Value w1830(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18599 = c[0]; 
return ({ const Value t28774 = a2_18599; ({ const Value t28775[] = {Value(1.0), G.slow3_2163}; invoke(t28774, NM(143), SITE(18443), t28775, uint32_t(2)); }); });
}
// function 71965
Value w1941(const Call& c) { (void)c;   const Value C7_18980 = c.fn->held_()[0]; const Value c2_18971 = c.fn->held_()[1]; const Value q2_18977 = c.fn->held_()[2];   
(void)({ const Value t30348 = get(C7_18980, NM(116), SITE(19683)); set(c2_18971, NM(27), t30348, SITE(19684)); t30348; });
(void)({ const Value t30349 = c2_18971; ({ const Value t30350[] = {get(q2_18977, NM(129), SITE(19685))}; invoke(t30349, NM(204), SITE(19686), t30350, uint32_t(1)); }); });
return undefined;
}
// function 78420
Value w2042(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20413 = c[0]; 
return ({ const Value t32934[] = {p2_20413, Value(0.34)}; call(G.leaf_2480, undefined, t32934, uint32_t(2)); });
}
// T7 83435
Value f2339(double i_22958, Box* B14_22181, Box* Y_22180, Value RIM3_22184, Value cap6_22955, Box* RG_22026, Box* ra_22065, Box* rb_22066, Value world_22014, double n3_22943, double i0_22946) { Globals& G = *now_; 
return ({ Value t38620 = ({ const Value t38608[] = {element(B14_22181->v, i_22958), element(Y_22180->v, i_22958), ({ const Value t38609[] = {element(RIM3_22184, i_22958), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38609, uint32_t(3)); })}; call(G.mix3_265, undefined, t38608, uint32_t(3)); }); add(t38620, Value(({ Value t38619 = ({ const Value t38610[] = {element(RIM3_22184, i_22958), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t38610, uint32_t(3)); }); (num(t38619) * ({ Value t38618 = add(cap6_22955, Value(({ double t38616 = ({ Value t38611 = element(B14_22181->v, i_22958); (num(t38611) - num(element(Y_22180->v, i_22958))); }); (t38616 * num(({ Value t38615 = ({ const Value t38613 = ({ const Value t38612 = get(element(RG_22026->v, ra_22065->v), NM(1534), SITE(24586)); truthy(t38612) ? t38612 : get(element(RG_22026->v, rb_22066->v), NM(1534), SITE(24587)); }); truthy(t38613) ? t38613 : Value(0.16); }); add(t38615, Value((0.12 * num(({ const Value t38614[] = {get(world_22014, NM(492), SITE(24588)), Value((742.0 + n3_22943)), Value(((i0_22946 + i_22958) / 5.0))}; call(G.noise_269, undefined, t38614, uint32_t(3)); }))))); }))); }))); Jmin(num(t38618), ({ Value t38617 = element(B14_22181->v, i_22958); (num(t38617) - num(element(Y_22180->v, i_22958))); })); })); }))); });
}
// face7 85010
Value f2459(Value q2_23873, Box* f3_22033, Box* dz_22025, Box* X0_22148, Box* X1_22149, Box* along4_22244, Box* smear_22114, Box* L5_22070, Value world_22014, Box* RG_22026, Box* frost_22103, Box* PX_22048, Box* PY_22049, Box* c2_22012, Box* LEAFS2_22098, Box* ground8_22106, Value box11_22013, Value h4_22018, Box* line10_22109, Box* white2_22064, Box* snowy7_22102, Box* carX_22043, Box* s2_22035, Box* yh_22045, Box* H0_22042, Value st6_22015, Box* keep4_22124, Box* big4_22117, Box* turn8_22029, Box* sunX_22054, Box* view10_22050, Box* inTunnel_22130, Box* right2_22047, Box* land2_22030, Box* v_22022, Box* vel_22021, Box* k_22032, Box* bot_22046, Box* pale2_22108, Box* here3_22040, Box* here__22068, Box* time_22027, Box* sky3_22051, Box* lamps4_22083, Box* lampK_22080, Box* glare2_22087, Box* thick_22089, Box* win3_22092, Box* hour_22088, Box* dew_22116, Box* doy_22059, Box* sunEl_22052, Box* bare6_22061, Box* autumn2_22060, Box* snow2_22062, Box* ra_22065, Box* rb_22066, Box* rt_22067, Box* now4_22095, Box* own9_22020, Box* len3_22031, Box* water5_22129, Box* seaNow_22138, Box* FARS2_22143, Box* motor_22144, Box* tone3_22113, Box* across4_22196, Box* airy2_22111, Box* dry6_22104, Box* rock3_22107, Box* ride6_22281, Box* veh_22283, Box* folk4_22237, Box* lives_22233, Box* herd_22241, Box* animal_22239, Box* stroll2_22238, Box* looks_22236, Box* dust2_22242, Box* blinkOn_22243, Box* headlamp_22285, Box* near15_22164, Box* clearOf_22171, Box* kit__22120) { Globals& G = *now_; 
Value z_23874 = add(f2615(Value((num(({ Value t41092 = get(q2_23873, NM(60), SITE(26028)); add(t41092, get(q2_23873, NM(129), SITE(26029))); })) / 2.0)), world_22014), Value(2.3)); double m3_23875 = (num(f3_22033->v) / num(add(z_23874, dz_22025->v))); double a2_23876 = ({ Value t41093 = get(q2_23873, NM(60), SITE(26030)); Jmax(num(t41093), (num(X0_22148->v) - 6.0)); }); double b_23877 = ({ Value t41094 = get(q2_23873, NM(129), SITE(26031)); Jmin(num(t41094), num(add(X1_22149->v, Value(6.0)))); }); Value XS_23878 = f2458(Value(a2_23876), Value(b_23877), Value(1.3)); double nn_23879 = (num(lengthOf(XS_23878, SITE(26032))) - 1.0); double blur3_23880 = (num(smear_22114->v) * m3_23875); double crisp_23881 = (1.0 - num(({ const Value t41095[] = {Value((blur3_23880 / 26.0))}; call(G.clamp4_264, undefined, t41095, uint32_t(1)); }))); Value r4_23882 = ({ const Value t41096 = L5_22070->v; ({ const Value t41097[] = {({ const Value t41099 = ({ const Value t41098[] = {get(get(world_22014, NM(104), SITE(26033)), NM(80), SITE(26034)), get(q2_23873, NM(83), SITE(26035))}; call(G.soilOf2_2518, undefined, t41098, uint32_t(2)); }); truthy(t41099) ? t41099 : get(element(RG_22026->v, get(q2_23873, NM(83), SITE(26036))), NM(619), SITE(26037)); })}; invoke(t41096, NM(193), SITE(26038), t41097, uint32_t(1)); }); }); Value col_23883 = f2588(r4_23882, Value(0.3), snowy7_22102, white2_22064); Value top3_23885 = Value(function(w2461, "top3", 1, {q2_23873, world_22014}, 2)); Value pts3_23886 = Value(array());
for (Walk t41100(XS_23878); t41100.next();) { Value X_23891 = t41100.now();
{
(void)({ const Value t41101 = pts3_23886; ({ const Value t41102[] = {listed({f2571(X_23891, z_23874, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(({ const Value t41103 = world_22014; ({ const Value t41104[] = {X_23891}; invoke(t41103, NM(42), SITE(26039), t41104, uint32_t(1)); }); }), z_23874, yh_22045, H0_22042, f3_22033, dz_22025)), Value((f2461(X_23891, q2_23873, world_22014) * m3_23875)), X_23891})}; invoke(t41101, NM(2), SITE(26040), t41102, uint32_t(1)); }); });
}
}
(void)({ const Value t41105 = c2_22012->v; invoke(t41105, NM(119), SITE(26041), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_22026->v, get(q2_23873, NM(83), SITE(26042))), NM(1387), SITE(26043)))) {
{ double i_23892 = std::floor((a2_23876 / 3.1));
for (; (i_23892 < (b_23877 / 3.1)); (i_23892 = (i_23892 + 1.0))) {
{
Value R6_23893 = ({ const Value t41107[] = {get(world_22014, NM(492), SITE(26044)), Value(999.0), Value(i_23892)}; call(G.hash_268, undefined, t41107, uint32_t(3)); });
if (less(R6_23893, Value(0.5), 1)) {
continue;
}
double X_23894 = (({ double t41108 = i_23892; (t41108 + (2.0 * num(R6_23893))); }) * 3.1); Value x_23895 = f2571(Value(X_23894), z_23874, carX_22043, s2_22035, f3_22033, dz_22025); double y_23896 = ({ double t41113 = ({ double t41111 = f2572(({ const Value t41109 = world_22014; ({ const Value t41110[] = {Value(X_23894)}; invoke(t41109, NM(42), SITE(26045), t41110, uint32_t(1)); }); }), z_23874, yh_22045, H0_22042, f3_22033, dz_22025); (t41111 - (f2461(Value(X_23894), q2_23873, world_22014) * m3_23875)); }); (t41113 + (({ double t41112 = (0.1 + (0.22 * num(R6_23893))); (t41112 * (0.7 + (2.0 * num(R6_23893)))); }) * m3_23875)); });
(void)({ const Value t41114[] = {c2_22012->v, ({ Value t41116 = ({ Value t41115 = G.SHAPES2_2661; element(t41115, (truthy(get(element(RG_22026->v, get(q2_23873, NM(83), SITE(26047))), NM(744), SITE(26048))) ? (truthy(get(G.SHAPES2_2661, NM(1572), SITE(26046))) ? TX(26) : TX(2014)) : TX(24))); }); element(t41116, double(i32(i_23892) & i32(3.0))); }), x_23895, Value(y_23896), Value(((0.7 + (2.0 * num(R6_23893))) * m3_23875)), Value((1.0 + (blur3_23880 / 40.0)))}; call(G.poly_2672, undefined, t41114, uint32_t(6)); });
}
} }
}
(void)({ Value t41122 = c2_22012->v; ({ const Value t41121 = ({ const Value t41117[] = {f2588(({ const Value t41118 = L5_22070->v; ({ const Value t41119[] = {element(LEAFS2_22098->v, (truthy(({ const Value t41120 = get(element(RG_22026->v, get(q2_23873, NM(83), SITE(26049))), NM(744), SITE(26050)); !truthy(t41120) ? t41120 : get(LEAFS2_22098->v, NM(1572), SITE(26051)); })) ? TX(26) : TX(24)))}; invoke(t41118, NM(193), SITE(26052), t41119, uint32_t(1)); }); }), Value(0.92), snowy7_22102, white2_22064)}; call(G.css2_2554, undefined, t41117, uint32_t(1)); }); set(t41122, NM(27), t41121, SITE(26053)); t41121; }); });
(void)({ const Value t41123 = c2_22012->v; invoke(t41123, NM(204), SITE(26054), nullptr, uint32_t(0)); });
(void)({ const Value t41124 = c2_22012->v; invoke(t41124, NM(119), SITE(26055), nullptr, uint32_t(0)); });
(void)({ const Value t41125 = pts3_23886; ({ const Value t41126[] = {Value(function(w2462, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; invoke(t41125, NM(21), SITE(26056), t41126, uint32_t(1)); }); });
{ double i_23899 = nn_23879;
for (; (i_23899 >= 0.0); (i_23899 = (i_23899 - 1.0))) {
(void)({ const Value t41128 = c2_22012->v; ({ const Value t41129[] = {element(element(pts3_23886, i_23899), 0.0), add(element(element(pts3_23886, i_23899), 1.0), Value(2.0))}; invoke(t41128, NM(276), SITE(26057), t41129, uint32_t(2)); }); });
} }
(void)({ const Value t41130 = c2_22012->v; invoke(t41130, NM(277), SITE(26058), nullptr, uint32_t(0)); });
(void)({ Value t41133 = c2_22012->v; ({ const Value t41132 = ({ const Value t41131[] = {col_23883}; call(G.css2_2554, undefined, t41131, uint32_t(1)); }); set(t41133, NM(27), t41132, SITE(26059)); t41132; }); });
(void)({ const Value t41134[] = {Value(function(w2463, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.row_1084, undefined, t41134, uint32_t(1)); });
Value sno_23887 = ({ const Value t41135[] = {get(L5_22070->v, NM(104), SITE(26060)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41136 = (0.2 + (0.16 * num(get(L5_22070->v, NM(606), SITE(26061))))); (t41136 + (0.64 * num(get(L5_22070->v, NM(576), SITE(26062))))); }))}; call(G.mixc3_2555, undefined, t41135, uint32_t(3)); });
(void)({ const Value t41137 = c2_22012->v; invoke(t41137, NM(35), SITE(26063), nullptr, uint32_t(0)); });
(void)({ const Value t41138 = c2_22012->v; invoke(t41138, NM(121), SITE(26064), nullptr, uint32_t(0)); });
(void)({ Value t41139 = f2594(st6_22015, keep4_22124, big4_22117, turn8_22029, sunX_22054, view10_22050, along4_22244, inTunnel_22130, c2_22012, box11_22013, right2_22047, world_22014, land2_22030, s2_22035, v_22022, vel_22021, f3_22033, k_22032, dz_22025, PX_22048, PY_22049, H0_22042, yh_22045, bot_22046, X0_22148, X1_22149, L5_22070, line10_22109, pale2_22108, white2_22064, here3_22040, here__22068, time_22027, sky3_22051, lamps4_22083, lampK_22080, glare2_22087, thick_22089, win3_22092, hour_22088, dew_22116, doy_22059, sunEl_22052, bare6_22061, autumn2_22060, snow2_22062, ra_22065, rb_22066, rt_22067, RG_22026, now4_22095, own9_22020, len3_22031, water5_22129, seaNow_22138, FARS2_22143, motor_22144, tone3_22113, across4_22196, airy2_22111, frost_22103, dry6_22104, ground8_22106, rock3_22107, smear_22114, ride6_22281, veh_22283, folk4_22237, lives_22233, herd_22241, animal_22239, stroll2_22238, looks_22236, dust2_22242, blinkOn_22243, headlamp_22285, near15_22164, clearOf_22171, kit__22120); f2064(t41139, q2_23873, made(SHAPE(483), {pts3_23886, z_23874, Value(m3_23875), Value(a2_23876), Value(b_23877), top3_23885, col_23883, ground8_22106->v, sno_23887, Value(crisp_23881), Value(blur3_23880)})); });
if (truthy(({ const Value t41140 = get(q2_23873, NM(1392), SITE(26065)); !truthy(t41140) ? t41140 : Value((crisp_23881 > 0.15)); }))) {
{
Value na_23900 = ({ const Value t41141[] = {get(q2_23873, NM(60), SITE(26066)), get(q2_23873, NM(129), SITE(26067)), Value(0.28)}; call(G.mix3_265, undefined, t41141, uint32_t(3)); }); Value nb_23901 = ({ const Value t41142[] = {get(q2_23873, NM(60), SITE(26068)), get(q2_23873, NM(129), SITE(26069)), Value((0.28 + (0.3 * num(({ const Value t41143[] = {get(q2_23873, NM(495), SITE(26070)), Value(5.0)}; call(G.hash_268, undefined, t41143, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t41142, uint32_t(3)); });
(void)({ const Value t41144 = c2_22012->v; invoke(t41144, NM(119), SITE(26071), nullptr, uint32_t(0)); });
(void)({ const Value t41145 = c2_22012->v; ({ const Value t41146[] = {f2571(na_23900, z_23874, carX_22043, s2_22035, f3_22033, dz_22025), Value(0.0)}; invoke(t41145, NM(326), SITE(26072), t41146, uint32_t(2)); }); });
{ double X_23904 = Jmax(num(na_23900), a2_23876);
for (; (X_23904 < Jmin(num(nb_23901), b_23877)); (void)(X_23904 = (X_23904 + 0.8))) {
for (Walk t41148(listed({Value((-1.0)), Value(1.0)})); t41148.next();) { Value d_23905 = t41148.now();
{
double y02_23906 = f2572(({ const Value t41149 = world_22014; ({ const Value t41150[] = {Value(X_23904)}; invoke(t41149, NM(42), SITE(26073), t41150, uint32_t(1)); }); }), z_23874, yh_22045, H0_22042, f3_22033, dz_22025);
(void)({ const Value t41151 = c2_22012->v; ({ const Value t41152[] = {f2571(Value(X_23904), z_23874, carX_22043, s2_22035, f3_22033, dz_22025), Value(y02_23906)}; invoke(t41151, NM(326), SITE(26074), t41152, uint32_t(2)); }); });
(void)({ const Value t41153 = c2_22012->v; ({ const Value t41154[] = {f2571(Value(({ double t41155 = X_23904; (t41155 + (num(d_23905) * 6.0)); })), z_23874, carX_22043, s2_22035, f3_22033, dz_22025), Value((y02_23906 - (9.0 * m3_23875)))}; invoke(t41153, NM(276), SITE(26075), t41154, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41156 = c2_22012->v; invoke(t41156, NM(35), SITE(26076), nullptr, uint32_t(0)); });
Value xa_23902 = f2571(na_23900, z_23874, carX_22043, s2_22035, f3_22033, dz_22025); Value xb_23903 = f2571(nb_23901, z_23874, carX_22043, s2_22035, f3_22033, dz_22025);
(void)({ const Value t41157 = c2_22012->v; invoke(t41157, NM(119), SITE(26077), nullptr, uint32_t(0)); });
(void)({ const Value t41158 = c2_22012->v; ({ const Value t41159[] = {xa_23902, get(box11_22013, NM(8), SITE(26078)), Value((num(xb_23903) - num(xa_23902))), h4_22018}; invoke(t41158, NM(120), SITE(26079), t41159, uint32_t(4)); }); });
(void)({ const Value t41160 = c2_22012->v; invoke(t41160, NM(121), SITE(26080), nullptr, uint32_t(0)); });
(void)({ const Value t41161 = c2_22012->v; invoke(t41161, NM(119), SITE(26081), nullptr, uint32_t(0)); });
{ double X_23907 = std::floor((Jmax(num(na_23900), a2_23876) - 7.0));
for (; (X_23907 < (Jmin(num(nb_23901), b_23877) + 7.0)); (void)(X_23907 = (X_23907 + 0.9))) {
for (Walk t41163(listed({Value((-1.0)), Value(1.0)})); t41163.next();) { Value d_23908 = t41163.now();
{
double y02_23909 = (f2572(({ const Value t41164 = world_22014; ({ const Value t41165[] = {Value(X_23907)}; invoke(t41164, NM(42), SITE(26082), t41165, uint32_t(1)); }); }), z_23874, yh_22045, H0_22042, f3_22033, dz_22025) - (0.3 * m3_23875));
(void)({ const Value t41166 = c2_22012->v; ({ const Value t41167[] = {f2571(Value(X_23907), z_23874, carX_22043, s2_22035, f3_22033, dz_22025), Value(y02_23909)}; invoke(t41166, NM(326), SITE(26083), t41167, uint32_t(2)); }); });
(void)({ const Value t41168 = c2_22012->v; ({ const Value t41169[] = {f2571(Value(({ double t41170 = X_23907; (t41170 + (num(d_23908) * 7.0)); })), z_23874, carX_22043, s2_22035, f3_22033, dz_22025), Value((y02_23909 - (11.0 * m3_23875)))}; invoke(t41168, NM(276), SITE(26084), t41169, uint32_t(2)); }); });
}
}
} }
(void)({ Value t41174 = c2_22012->v; ({ const Value t41173 = ({ const Value t41171[] = {({ const Value t41172[] = {line10_22109->v, G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t41172, uint32_t(3)); }), Value((0.26 * crisp_23881))}; call(G.css2_2554, undefined, t41171, uint32_t(2)); }); set(t41174, NM(289), t41173, SITE(26085)); t41173; }); });
(void)({ const double t41175 = 0.7; set(c2_22012->v, NM(290), Value(t41175), SITE(26086)); t41175; });
(void)({ const Value t41176 = c2_22012->v; invoke(t41176, NM(291), SITE(26087), nullptr, uint32_t(0)); });
(void)({ const Value t41177 = c2_22012->v; invoke(t41177, NM(40), SITE(26088), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41178 = c2_22012->v; invoke(t41178, NM(40), SITE(26089), nullptr, uint32_t(0)); });
if (less(white2_22064->v, Value(0.4), 1)) {
{
(void)({ const Value t41179 = c2_22012->v; invoke(t41179, NM(119), SITE(26090), nullptr, uint32_t(0)); });
(void)({ const Value t41180 = pts3_23886; ({ const Value t41181[] = {Value(function(w2464, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; invoke(t41180, NM(21), SITE(26091), t41181, uint32_t(1)); }); });
(void)({ const Value t41182 = TX(225); set(c2_22012->v, NM(303), t41182, SITE(26092)); t41182; });
(void)({ Value t41187 = c2_22012->v; ({ const Value t41186 = ({ const Value t41183[] = {({ const Value t41184[] = {get(L5_22070->v, NM(104), SITE(26093)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41185 = (0.2 + (0.16 * num(get(L5_22070->v, NM(606), SITE(26094))))); (t41185 + (0.64 * num(get(L5_22070->v, NM(576), SITE(26095))))); }))}; call(G.mixc3_2555, undefined, t41184, uint32_t(3)); })}; call(G.css2_2554, undefined, t41183, uint32_t(1)); }); set(t41187, NM(289), t41186, SITE(26096)); t41186; }); });
(void)({ Value t41189 = c2_22012->v; ({ const double t41188 = ((0.95 * m3_23875) * num(white2_22064->v)); set(t41189, NM(290), Value(t41188), SITE(26097)); t41188; }); });
(void)({ const Value t41190 = c2_22012->v; invoke(t41190, NM(291), SITE(26098), nullptr, uint32_t(0)); });
(void)({ const Value t41191 = TX(1789); set(c2_22012->v, NM(303), t41191, SITE(26099)); t41191; });
}
}
if ((crisp_23881 > 0.02)) {
{
Value dry7_23912 = ({ const Value t41192 = get(element(RG_22026->v, get(q2_23873, NM(83), SITE(26100))), NM(744), SITE(26101)); truthy(t41192) ? t41192 : get(element(RG_22026->v, get(q2_23873, NM(83), SITE(26102))), NM(1387), SITE(26103)); });
for (Walk t41193(listed({listed({Value(0.0), ({ const Value t41195[] = {ground8_22106->v, G.BLACK8_2634, Value(0.16)}; call(G.mixc3_2555, undefined, t41195, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t41196[] = {ground8_22106->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L5_22070->v, NM(576), SITE(26104)))))}; call(G.mixc3_2555, undefined, t41196, uint32_t(3)); }), Value(1.0)})})); t41193.next();) { const Value t41194 = listOf(t41193.now()); Value k2_23913 = element(t41194, 0.0); Value tint4_23914 = element(t41194, 1.0); Value al_23915 = element(t41194, 2.0);
{
(void)({ const Value t41197 = c2_22012->v; invoke(t41197, NM(119), SITE(26105), nullptr, uint32_t(0)); });
{ double i_23916 = std::floor((a2_23876 / 0.7));
for (; (i_23916 < (b_23877 / 0.7)); (i_23916 = (i_23916 + 1.0))) {
{
Value R6_23917 = ({ const Value t41199[] = {get(world_22014, NM(492), SITE(26106)), Value(1003.0), Value(i_23916)}; call(G.hash_268, undefined, t41199, uint32_t(3)); });
if ((less(R6_23917, Value((truthy(dry7_23912) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_23916) & i32(1.0))), k2_23913))) {
continue;
}
double X_23918 = (num(({ double t41201 = i_23916; add(Value(t41201), ({ const Value t41200[] = {get(world_22014, NM(492), SITE(26107)), Value(1004.0), Value(i_23916)}; call(G.hash_268, undefined, t41200, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_23918), add(get(q2_23873, NM(60), SITE(26108)), Value(1.0)), 0) || (X_23918 > (num(get(q2_23873, NM(129), SITE(26109))) - 1.0)))) {
continue;
}
Value x_23919 = f2571(Value(X_23918), z_23874, carX_22043, s2_22035, f3_22033, dz_22025); double y_23920 = (({ double t41204 = f2572(({ const Value t41202 = world_22014; ({ const Value t41203[] = {Value(X_23918)}; invoke(t41202, NM(42), SITE(26110), t41203, uint32_t(1)); }); }), z_23874, yh_22045, H0_22042, f3_22033, dz_22025); (t41204 - (f2461(Value(X_23918), q2_23873, world_22014) * m3_23875)); }) + 1.6); double H_3_23921 = ((0.16 + ({ double t41205 = (0.5 * num(R6_23917)); (t41205 * (truthy(dry7_23912) ? 0.8 : 1.0)); })) * m3_23875); double W9_23922 = (((0.16 + (0.3 * num(({ const Value t41206[] = {get(world_22014, NM(492), SITE(26111)), Value(1005.0), Value(i_23916)}; call(G.hash_268, undefined, t41206, uint32_t(3)); })))) * m3_23875) + (blur3_23880 * 0.3));
(void)({ const Value t41207 = c2_22012->v; ({ const Value t41208[] = {Value((num(x_23919) - W9_23922)), Value(y_23920)}; invoke(t41207, NM(326), SITE(26112), t41208, uint32_t(2)); }); });
(void)({ const Value t41209 = c2_22012->v; ({ const Value t41210[] = {Value((num(x_23919) - (W9_23922 * 0.55))), Value((y_23920 - (H_3_23921 * 0.55)))}; invoke(t41209, NM(276), SITE(26113), t41210, uint32_t(2)); }); });
(void)({ const Value t41211 = c2_22012->v; ({ const Value t41212[] = {Value((num(x_23919) - (W9_23922 * 0.3))), Value((y_23920 - (H_3_23921 * 0.3)))}; invoke(t41211, NM(276), SITE(26114), t41212, uint32_t(2)); }); });
(void)({ const Value t41213 = c2_22012->v; ({ const Value t41214[] = {add(x_23919, Value((W9_23922 * 0.08))), Value((y_23920 - H_3_23921))}; invoke(t41213, NM(276), SITE(26115), t41214, uint32_t(2)); }); });
(void)({ const Value t41215 = c2_22012->v; ({ const Value t41216[] = {add(x_23919, Value((W9_23922 * 0.3))), Value((y_23920 - (H_3_23921 * 0.42)))}; invoke(t41215, NM(276), SITE(26116), t41216, uint32_t(2)); }); });
(void)({ const Value t41217 = c2_22012->v; ({ const Value t41218[] = {add(x_23919, Value((W9_23922 * 0.7))), Value((y_23920 - (H_3_23921 * 0.62)))}; invoke(t41217, NM(276), SITE(26117), t41218, uint32_t(2)); }); });
(void)({ const Value t41219 = c2_22012->v; ({ const Value t41220[] = {add(x_23919, Value(W9_23922)), Value(y_23920)}; invoke(t41219, NM(276), SITE(26118), t41220, uint32_t(2)); }); });
}
} }
(void)({ Value t41223 = c2_22012->v; ({ const Value t41222 = ({ const Value t41221[] = {tint4_23914, al_23915}; call(G.css2_2554, undefined, t41221, uint32_t(2)); }); set(t41223, NM(27), t41222, SITE(26119)); t41222; }); });
(void)({ const Value t41224 = c2_22012->v; invoke(t41224, NM(204), SITE(26120), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t41225 = c2_22012->v; invoke(t41225, NM(119), SITE(26121), nullptr, uint32_t(0)); });
{ double i_23923 = std::floor((a2_23876 / 1.7));
for (; (i_23923 < (b_23877 / 1.7)); (i_23923 = (i_23923 + 1.0))) {
{
Value R6_23924 = ({ const Value t41227[] = {get(world_22014, NM(492), SITE(26122)), Value(1001.0), Value(i_23923)}; call(G.hash_268, undefined, t41227, uint32_t(3)); });
if (less(R6_23924, Value(0.4), 1)) {
continue;
}
double X_23925 = (({ double t41228 = i_23923; (t41228 + (num(R6_23924) / 0.4)); }) * 1.7); Value x_23926 = f2571(Value(X_23925), Value((num(z_23874) - 0.8)), carX_22043, s2_22035, f3_22033, dz_22025); double y_23927 = ({ Value t41231 = ({ const Value t41229 = world_22014; ({ const Value t41230[] = {Value(X_23925)}; invoke(t41229, NM(42), SITE(26123), t41230, uint32_t(1)); }); }); f2572(t41231, Value((num(z_23874) - 0.8)), yh_22045, H0_22042, f3_22033, dz_22025); }); double u_23928 = ((0.2 + (0.9 * num(R6_23924))) * m3_23875);
(void)({ const Value t41232 = c2_22012->v; ({ const Value t41233[] = {Value((num(x_23926) - u_23928)), Value(y_23927)}; invoke(t41232, NM(326), SITE(26124), t41233, uint32_t(2)); }); });
(void)({ const Value t41234 = c2_22012->v; ({ const Value t41235[] = {Value((num(x_23926) - (u_23928 * 0.6))), Value((y_23927 - (u_23928 * 0.8)))}; invoke(t41234, NM(276), SITE(26125), t41235, uint32_t(2)); }); });
(void)({ const Value t41236 = c2_22012->v; ({ const Value t41237[] = {add(x_23926, Value((u_23928 * 0.4))), Value((y_23927 - (u_23928 * 0.9)))}; invoke(t41236, NM(276), SITE(26126), t41237, uint32_t(2)); }); });
(void)({ const Value t41238 = c2_22012->v; ({ const Value t41239[] = {add(add(x_23926, Value(u_23928)), Value((blur3_23880 * 0.2))), Value(y_23927)}; invoke(t41238, NM(276), SITE(26127), t41239, uint32_t(2)); }); });
}
} }
(void)({ Value t41243 = c2_22012->v; ({ const Value t41242 = ({ const Value t41240[] = {({ const Value t41241[] = {col_23883, G.BLACK8_2634, Value(0.24)}; call(G.mixc3_2555, undefined, t41241, uint32_t(3)); })}; call(G.css2_2554, undefined, t41240, uint32_t(1)); }); set(t41243, NM(27), t41242, SITE(26128)); t41242; }); });
(void)({ const Value t41244 = c2_22012->v; invoke(t41244, NM(204), SITE(26129), nullptr, uint32_t(0)); });
(void)({ const Value t41245 = c2_22012->v; invoke(t41245, NM(35), SITE(26130), nullptr, uint32_t(0)); });
(void)({ const Value t41246 = c2_22012->v; ({ const Value t41247[] = {Value(((-0.05) * m3_23875)), Value(((-0.07) * m3_23875))}; invoke(t41246, NM(187), SITE(26131), t41247, uint32_t(2)); }); });
(void)({ const Value t41248 = c2_22012->v; invoke(t41248, NM(121), SITE(26132), nullptr, uint32_t(0)); });
(void)({ Value t41252 = c2_22012->v; ({ const Value t41251 = ({ const Value t41249[] = {({ const Value t41250[] = {col_23883, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L5_22070->v, NM(576), SITE(26133)))))}; call(G.mixc3_2555, undefined, t41250, uint32_t(3)); })}; call(G.css2_2554, undefined, t41249, uint32_t(1)); }); set(t41252, NM(27), t41251, SITE(26134)); t41251; }); });
(void)({ const Value t41253 = c2_22012->v; invoke(t41253, NM(204), SITE(26135), nullptr, uint32_t(0)); });
(void)({ const Value t41254 = c2_22012->v; invoke(t41254, NM(40), SITE(26136), nullptr, uint32_t(0)); });
return undefined;
}
// function 82546
Value w2640(const Call& c) { (void)c;     Value p_24846 = c[0]; Value q2_24847 = c[1]; 
return Value(({ Value t43391 = get(q2_24847, NM(493), SITE(27424)); (num(t43391) - num(get(p_24846, NM(493), SITE(27425)))); }));
}
// function 85259
Value w2669(const Call& c) { (void)c;   const double X_25048 = num(c.fn->held_()[0]);  Value q2_25049 = c[0]; 
return Value(((equal(get(q2_25049, NM(93), SITE(27470)), TX(42)) && less(Value(X_25048), get(q2_25049, NM(60), SITE(27471)), 1)) && less(Value(X_25048), get(q2_25049, NM(129), SITE(27472)), 0)));
}
// tracks 85316
Value w2675(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__22161 = c.fn->held_()[0]; const double M7_22150 = num(c.fn->held_()[1]);   
Value q2_25065 = element(Q__22161, double(i32(M7_22150) >> (u32(1.0) & 31))); Value out11_25066 = Value(array());
{ double k2_25067 = 0.0;
for (; ({ double t43519 = k2_25067; less(Value(t43519), ({ const Value t43518[] = {q2_25065}; call(G.tracksOf_315, undefined, t43518, uint32_t(1)); }), 0); }); (k2_25067 = (k2_25067 + 1.0))) {
{
Value l_25068 = Value(array());
{ double i_25069 = 0.0;
for (; (i_25069 <= M7_22150); (i_25069 = (i_25069 + 1.0))) {
(void)({ const Value t43521 = l_25068; ({ const Value t43522[] = {({ const Value t43523[] = {element(Q__22161, i_25069), Value(k2_25067)}; call(G.trackZ_314, undefined, t43523, uint32_t(2)); })}; invoke(t43521, NM(2), SITE(27480), t43522, uint32_t(1)); }); });
} }
(void)({ const Value t43524 = out11_25066; ({ const Value t43525[] = {l_25068}; invoke(t43524, NM(2), SITE(27481), t43525, uint32_t(1)); }); });
}
} }
return out11_25066;
}
// function 87774
Value w2729(const Call& c) { (void)c;   const Value c2_25319 = c.fn->held_()[0];  Value p_25341 = c[0]; 
return ({ const Value t44175 = c2_25319; ({ Arr* t44176 = array(1); spread(t44176, p_25341); const Value t44176r = invoke(t44175, NM(276), SITE(28007), t44176->a, uint32_t(t44176->n)); keep(t44176); t44176r; }); });
}
// side8 92987
double f2917(double i_26589, Value i0_26494, Value dx_26497, Value w_26580, double sun_26527, Value k_26581, Value sd_26507, Value n3_26492) { 
return ({ double t46765 = (({ Value t46764 = f2916(({ double t46762 = (num(add(i0_26494, Value(i_26589))) * num(dx_26497)); (t46762 + (num(w_26580) * 0.2)); }), sd_26507, n3_26492, w_26580); (num(t46764) - num(f2916(({ double t46763 = (num(add(i0_26494, Value(i_26589))) * num(dx_26497)); (t46763 - (num(w_26580) * 0.2)); }), sd_26507, n3_26492, w_26580))); }) * sun_26527); (t46765 * (truthy(k_26581) ? 1.0 : (-1.0))); });
}
// function 97949
Value w2987(const Call& c) { (void)c;   const Value K2_27090 = c.fn->held_()[0]; const Value load_27095 = c.fn->held_()[1];  Value P16_27101 = c[0]; 
(void)({ const Value t47835 = P16_27101; ({ const Value t47836[] = {listed({listed({listed({Value((-0.3)), Value(0.82)}), listed({Value((-1.12)), Value(0.82)})}), listed({listed({Value((-1.0)), Value(0.82)}), listed({Value((-0.55)), Value(0.36)})})}), get(K2_27090, NM(190), SITE(30221)), Value(1.4)}; invoke(t47835, NM(210), SITE(30222), t47836, uint32_t(3)); }); });
(void)({ const Value t47837[] = {P16_27101}; call(load_27095, undefined, t47837, uint32_t(1)); });
return undefined;
}
// function 98509
Value w2990(const Call& c) { (void)c;   const double x_27114 = num(c.fn->held_()[0]); const double w_27116 = num(c.fn->held_()[1]); const double y_27115 = num(c.fn->held_()[2]); const double h4_27117 = num(c.fn->held_()[3]);  Value a2_27123 = c[0]; 
return listed({listed({Value((x_27114 + (num(a2_27123) * w_27116))), Value((y_27115 + (h4_27117 * 0.1)))}), listed({Value((x_27114 + ((num(a2_27123) * w_27116) * 1.15))), Value((y_27115 + (h4_27117 * (0.7 - ((num(a2_27123) * num(a2_27123)) * 0.5)))))})});
}
// counter2 99306
Value f3000(double a2_27162, double w_27163, double b_27164, double h4_27165, Value P15_27142, Value K2_27141, Value r4_27143, Value lit8_27148, bool all6_27152) { Globals& G = *now_; if (missing(b_27164)) b_27164 = 0.9; if (missing(h4_27165)) h4_27165 = 1.3; 
(void)({ const Value t48049 = P15_27142; ({ const Value t48050[] = {Value(a2_27162), Value(b_27164), Value(w_27163), Value(h4_27165), ({ const Value t48051 = K2_27141; ({ const Value t48052[] = {({ const Value t48053 = K2_27141; ({ const Value t48054[] = {({ const Value t48055 = get(K2_27141, NM(207), SITE(30330)); ({ const Value t48056[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t48055, NM(193), SITE(30331), t48056, uint32_t(1)); }); }), G.WARM13_3086, Value(((less(({ const Value t48057[] = {Value(9.0)}; call(r4_27143, undefined, t48057, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit8_27148)))}; invoke(t48053, NM(556), SITE(30332), t48054, uint32_t(3)); }); })}; invoke(t48051, NM(555), SITE(30333), t48052, uint32_t(1)); }); })}; invoke(t48049, NM(476), SITE(30334), t48050, uint32_t(5)); }); });
if (all6_27152) {
(void)({ const Value t48058 = P15_27142; ({ const Value t48059[] = {listed({listed({listed({Value((a2_27162 + (w_27163 / 3.0))), Value(b_27164)}), listed({Value((a2_27162 + (w_27163 / 3.0))), Value((b_27164 + h4_27165))})}), listed({listed({Value((a2_27162 + (w_27163 * 0.66))), Value(b_27164)}), listed({Value((a2_27162 + (w_27163 * 0.66))), Value((b_27164 + h4_27165))})})}), ({ const Value t48060 = K2_27141; ({ const Value t48061[] = {G.BLACK10_3087, Value(0.45)}; invoke(t48060, NM(555), SITE(30335), t48061, uint32_t(2)); }); }), Value(0.7)}; invoke(t48058, NM(210), SITE(30336), t48059, uint32_t(3)); }); });
}
return undefined;
}
// function 100943
Value w3082(const Call& c) { (void)c;   const Value c2_27703 = c.fn->held_()[0];   
return ({ const Value t49206 = c2_27703; invoke(t49206, NM(204), SITE(31069), nullptr, uint32_t(0)); });
}
// function 101104
Value w3097(const Call& c) { (void)c;     Value o_27903 = c[0]; 
return ({ const Value t49584 = get(o_27903, NM(1680), SITE(31272)); truthy(t49584) ? t49584 : Value(0.0); });
}
// seen4 101319
bool f3113(Value q2_28049, Value K2_28006, double W9_28028) { 
return (({ Value t49886 = element(q2_28049, 0.0); less(t49886, Value((num(get(get(K2_28006, NM(476), SITE(31462)), NM(7), SITE(31463))) - (W9_28028 * 1.5))), 1); }) && ({ Value t49887 = element(q2_28049, 0.0); less(t49887, add(get(K2_28006, NM(595), SITE(31464)), Value((W9_28028 * 1.5))), 0); }));
}
// mat5 103387
Value f3159(Value q2_28497, Value css12_28493, Value mixc18_28492, Value tone3_28491, Value z_28475, Value L5_28490) { 
return ({ const Value t50823[] = {({ const Value t50824[] = {({ const Value t50825[] = {z_28475, ({ const Value t50826 = L5_28490; ({ const Value t50827[] = {q2_28497}; invoke(t50826, NM(193), SITE(31999), t50827, uint32_t(1)); }); })}; call(tone3_28491, undefined, t50825, uint32_t(2)); }), get(L5_28490, NM(104), SITE(32000)), Value((0.14 + (0.3 * (1.0 - num(get(L5_28490, NM(576), SITE(32001)))))))}; call(mixc18_28492, undefined, t50824, uint32_t(3)); })}; call(css12_28493, undefined, t50823, uint32_t(1)); });
}
Value w3159(const Call& c) { (void)c; const Value css12_28493 = c.fn->held_()[0]; const Value mixc18_28492 = c.fn->held_()[1]; const Value tone3_28491 = c.fn->held_()[2]; const Value z_28475 = c.fn->held_()[3]; const Value L5_28490 = c.fn->held_()[4]; return Value(f3159(c[0], css12_28493, mixc18_28492, tone3_28491, z_28475, L5_28490)); }
// ranks 103399
Value f3164(Value K2_28511, Value z_28512, Value i0_28513, Value N8_28514, Value x02_28515, Value dx_28516, Value SP_28517, Value Y_28518) { Globals& G = *now_; 
const Value t50833 = K2_28511; needObject(t50833); Value c2_28519 = get(t50833, NM(186), SITE(32009)); Value L5_28520 = get(t50833, NM(207), SITE(32010)); Value css12_28521 = get(t50833, NM(555), SITE(32011)); Value mixc18_28522 = get(t50833, NM(556), SITE(32012)); Value tone3_28523 = get(t50833, NM(372), SITE(32013)); Value world_28524 = get(t50833, NM(500), SITE(32014)); Value PX_28525 = get(t50833, NM(592), SITE(32015)); Value PY_28526 = get(t50833, NM(593), SITE(32016)); Value sd_28527 = get(world_28524, NM(492), SITE(32017)); Value sets2_28528 = element(made(SHAPE(531), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_28512);

for (Walk t50834(sets2_28528); t50834.next();) { Value zz_28539 = t50834.now();
{
double m3_28540 = ({ Value t50835 = get(K2_28511, NM(116), SITE(32018)); (num(t50835) / num(add(zz_28539, get(K2_28511, NM(587), SITE(32019))))); }); double G22_28541 = 6.6; double a2_28542 = (std::floor((num(({ Value t50838 = get(K2_28511, NM(103), SITE(32020)); add(t50838, Value((({ Value t50837 = get(get(K2_28511, NM(476), SITE(32021)), NM(7), SITE(32022)); (num(t50837) - num(({ const Value t50836[] = {get(K2_28511, NM(103), SITE(32023)), zz_28539}; call(PX_28525, undefined, t50836, uint32_t(2)); }))); }) / m3_28540))); })) / G22_28541)) - 1.0); double b_28543 = (std::ceil((num(({ Value t50841 = get(K2_28511, NM(103), SITE(32024)); add(t50841, Value((({ Value t50840 = get(K2_28511, NM(595), SITE(32025)); (num(t50840) - num(({ const Value t50839[] = {get(K2_28511, NM(103), SITE(32026)), zz_28539}; call(PX_28525, undefined, t50839, uint32_t(2)); }))); }) / m3_28540))); })) / G22_28541)) + 1.0); Value crowns2_28544 = Value(array()); Value palms2_28545 = Value(array()); Value bark2_28546 = Value(array()); Value cups2_28547 = Value(array());
{ double i_28552 = a2_28542;
for (; (i_28552 <= b_28543); (i_28552 = (i_28552 + 1.0))) {
{
double X_28553 = ({ double t50843 = (i_28552 * G22_28541); (t50843 + Jmod((num(zz_28539) * 1.7), G22_28541)); });
if (!truthy(f3167(X_28553, world_28524, sd_28527, K2_28511, z_28512))) {
continue;
}
Value x_28554 = ({ const Value t50844[] = {Value(X_28553), zz_28539}; call(PX_28525, undefined, t50844, uint32_t(2)); }); Value y_28555 = (equal(zz_28539, z_28512) ? f3165(X_28553, dx_28516, i0_28513, N8_28514, Y_28518) : ({ Value t50852 = f3165(X_28553, dx_28516, i0_28513, N8_28514, Y_28518); add(t50852, Value(({ Value t50851 = ({ const Value t50845[] = {({ const Value t50846 = get(K2_28511, NM(500), SITE(32027)); ({ const Value t50847[] = {Value(X_28553)}; invoke(t50846, NM(42), SITE(32028), t50847, uint32_t(1)); }); }), zz_28539}; call(PY_28526, undefined, t50845, uint32_t(2)); }); (num(t50851) - num(({ const Value t50848[] = {({ const Value t50849 = get(K2_28511, NM(500), SITE(32029)); ({ const Value t50850[] = {Value(X_28553)}; invoke(t50849, NM(42), SITE(32030), t50850, uint32_t(1)); }); }), z_28512}; call(PY_28526, undefined, t50848, uint32_t(2)); }))); }))); })); double k_28556 = f3166(X_28553, sd_28527); double t_28557 = (0.92 + (0.16 * num(({ const Value t50853[] = {sd_28527, Value(2322.0), Value(i_28552), Value(double(i32(num(zz_28539)) | i32(0.0)))}; call(G.hash_268, undefined, t50853, uint32_t(4)); }))));
(void)({ const Value t50854 = ((k_28556 == 1.0) ? crowns2_28544 : palms2_28545); ({ const Value t50855[] = {listed({x_28554, y_28555, Value(t_28557), Value(i_28552)})}; invoke(t50854, NM(2), SITE(32031), t50855, uint32_t(1)); }); });
if ((k_28556 == 1.0)) {
{
(void)({ const Value t50856 = bark2_28546; ({ const Value t50857[] = {listed({x_28554, y_28555, Value(t_28557)})}; invoke(t50856, NM(2), SITE(32032), t50857, uint32_t(1)); }); });
if (less(({ const Value t50858[] = {sd_28527, Value(2323.0), Value(i_28552)}; call(G.hash_268, undefined, t50858, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t50859 = cups2_28547; ({ const Value t50860[] = {listed({x_28554, y_28555})}; invoke(t50859, NM(2), SITE(32033), t50860, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_28548 = ({ double t50861 = (equal(z_28512, Value(150.0)) ? 0.5 : (equal(z_28512, Value(95.0)) ? 0.3 : 0.12)); (t50861 + (0.3 * (1.0 - num(get(L5_28520, NM(576), SITE(32034)))))); }); Value leaf4_28549 = ({ const Value t50862[] = {({ const Value t50863[] = {({ const Value t50864[] = {z_28512, ({ const Value t50865 = L5_28520; ({ const Value t50866[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t50865, NM(193), SITE(32035), t50866, uint32_t(1)); }); })}; call(tone3_28523, undefined, t50864, uint32_t(2)); }), get(L5_28520, NM(104), SITE(32036)), Value(deep4_28548)}; call(mixc18_28522, undefined, t50863, uint32_t(3)); })}; call(css12_28521, undefined, t50862, uint32_t(1)); }); Value stem2_28550 = ({ const Value t50867[] = {({ const Value t50868[] = {({ const Value t50869[] = {z_28512, ({ const Value t50870 = L5_28520; ({ const Value t50871[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t50870, NM(193), SITE(32037), t50871, uint32_t(1)); }); })}; call(tone3_28523, undefined, t50869, uint32_t(2)); }), get(L5_28520, NM(104), SITE(32038)), Value(deep4_28548)}; call(mixc18_28522, undefined, t50868, uint32_t(3)); })}; call(css12_28521, undefined, t50867, uint32_t(1)); }); Value frondy_28551 = ({ const Value t50872[] = {({ const Value t50873[] = {({ const Value t50874[] = {z_28512, ({ const Value t50875 = L5_28520; ({ const Value t50876[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t50875, NM(193), SITE(32039), t50876, uint32_t(1)); }); })}; call(tone3_28523, undefined, t50874, uint32_t(2)); }), get(L5_28520, NM(104), SITE(32040)), Value(deep4_28548)}; call(mixc18_28522, undefined, t50873, uint32_t(3)); })}; call(css12_28521, undefined, t50872, uint32_t(1)); });
if (truthy(lengthOf(crowns2_28544, SITE(32041)))) {
{
(void)({ const Value t50877 = c2_28519; invoke(t50877, NM(119), SITE(32042), nullptr, uint32_t(0)); });
for (Walk t50878(bark2_28546); t50878.next();) { const Value t50879 = listOf(t50878.now()); Value x_28558 = element(t50879, 0.0); Value y_28559 = element(t50879, 1.0); Value t_28560 = element(t50879, 2.0);
{
(void)({ const Value t50880 = c2_28519; ({ const Value t50881[] = {Value((num(x_28558) - (0.17 * m3_28540))), add(y_28559, Value(1.0))}; invoke(t50880, NM(326), SITE(32043), t50881, uint32_t(2)); }); });
(void)({ const Value t50882 = c2_28519; ({ const Value t50883[] = {Value((num(x_28558) - (0.1 * m3_28540))), Value((num(y_28559) - ((9.0 * m3_28540) * num(t_28560))))}; invoke(t50882, NM(276), SITE(32044), t50883, uint32_t(2)); }); });
(void)({ const Value t50884 = c2_28519; ({ const Value t50885[] = {add(x_28558, Value((0.1 * m3_28540))), Value((num(y_28559) - ((9.0 * m3_28540) * num(t_28560))))}; invoke(t50884, NM(276), SITE(32045), t50885, uint32_t(2)); }); });
(void)({ const Value t50886 = c2_28519; ({ const Value t50887[] = {add(x_28558, Value((0.19 * m3_28540))), add(y_28559, Value(1.0))}; invoke(t50886, NM(276), SITE(32046), t50887, uint32_t(2)); }); });
(void)({ const Value t50888 = c2_28519; ({ const Value t50889[] = {x_28558, Value((num(y_28559) - (6.4 * m3_28540)))}; invoke(t50888, NM(326), SITE(32047), t50889, uint32_t(2)); }); });
(void)({ const Value t50890 = c2_28519; ({ const Value t50891[] = {Value((num(x_28558) - (1.7 * m3_28540))), Value((num(y_28559) - (9.6 * m3_28540)))}; invoke(t50890, NM(276), SITE(32048), t50891, uint32_t(2)); }); });
(void)({ const Value t50892 = c2_28519; ({ const Value t50893[] = {Value((num(x_28558) - (1.5 * m3_28540))), Value((num(y_28559) - (9.7 * m3_28540)))}; invoke(t50892, NM(276), SITE(32049), t50893, uint32_t(2)); }); });
(void)({ const Value t50894 = c2_28519; ({ const Value t50895[] = {add(x_28558, Value((0.1 * m3_28540))), Value((num(y_28559) - (6.8 * m3_28540)))}; invoke(t50894, NM(276), SITE(32050), t50895, uint32_t(2)); }); });
(void)({ const Value t50896 = c2_28519; ({ const Value t50897[] = {x_28558, Value((num(y_28559) - (6.9 * m3_28540)))}; invoke(t50896, NM(326), SITE(32051), t50897, uint32_t(2)); }); });
(void)({ const Value t50898 = c2_28519; ({ const Value t50899[] = {add(x_28558, Value((1.6 * m3_28540))), Value((num(y_28559) - (10.0 * m3_28540)))}; invoke(t50898, NM(276), SITE(32052), t50899, uint32_t(2)); }); });
(void)({ const Value t50900 = c2_28519; ({ const Value t50901[] = {add(x_28558, Value((1.8 * m3_28540))), Value((num(y_28559) - (9.9 * m3_28540)))}; invoke(t50900, NM(276), SITE(32053), t50901, uint32_t(2)); }); });
(void)({ const Value t50902 = c2_28519; ({ const Value t50903[] = {add(x_28558, Value((0.1 * m3_28540))), Value((num(y_28559) - (6.3 * m3_28540)))}; invoke(t50902, NM(276), SITE(32054), t50903, uint32_t(2)); }); });
}
}
(void)({ const Value t50904 = stem2_28550; set(c2_28519, NM(27), t50904, SITE(32055)); t50904; });
(void)({ const Value t50905 = c2_28519; invoke(t50905, NM(204), SITE(32056), nullptr, uint32_t(0)); });
(void)({ const Value t50906 = c2_28519; invoke(t50906, NM(119), SITE(32057), nullptr, uint32_t(0)); });
for (Walk t50907(crowns2_28544); t50907.next();) { const Value t50908 = listOf(t50907.now()); Value x_28561 = element(t50908, 0.0); Value y_28562 = element(t50908, 1.0); Value t_28563 = element(t50908, 2.0); Value i_28564 = element(t50908, 3.0);
{ double e_28565 = 0.0;
for (; (e_28565 < 5.0); (e_28565 = (e_28565 + 1.0))) {
{
Value px3_28566 = ({ Value t50911 = add(x_28561, Value((((e_28565 - 2.0) * 1.7) * m3_28540))); add(t50911, Value(((0.8 * m3_28540) * (num(({ const Value t50910[] = {sd_28527, i_28564, Value(e_28565)}; call(G.hash_268, undefined, t50910, uint32_t(3)); })) - 0.5)))); }); double py2_28567 = (num(y_28562) - ((({ double t50913 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28565 - 2.0)) / 2.0)))); (t50913 + (0.8 * num(({ const Value t50912[] = {sd_28527, i_28564, Value(e_28565), Value(3.0)}; call(G.hash_268, undefined, t50912, uint32_t(4)); })))); }) * m3_28540) * num(t_28563))); double w_28568 = ((1.7 + (0.5 * num(({ const Value t50914[] = {sd_28527, i_28564, Value(e_28565), Value(5.0)}; call(G.hash_268, undefined, t50914, uint32_t(4)); })))) * m3_28540);
(void)({ const Value t50915 = c2_28519; ({ const Value t50916[] = {add(px3_28566, Value(w_28568)), Value(py2_28567)}; invoke(t50915, NM(326), SITE(32058), t50916, uint32_t(2)); }); });
(void)({ const Value t50917 = c2_28519; ({ const Value t50918[] = {px3_28566, Value(py2_28567), Value(w_28568), Value((1.45 * m3_28540)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t50917, NM(324), SITE(32059), t50918, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t50919 = leaf4_28549; set(c2_28519, NM(27), t50919, SITE(32060)); t50919; });
(void)({ const Value t50920 = c2_28519; invoke(t50920, NM(204), SITE(32061), nullptr, uint32_t(0)); });
if (less(z_28512, Value(150.0), 0)) {
{
(void)({ const Value t50921 = c2_28519; invoke(t50921, NM(119), SITE(32062), nullptr, uint32_t(0)); });
for (Walk t50922(crowns2_28544); t50922.next();) { const Value t50923 = listOf(t50922.now()); Value x_28569 = element(t50923, 0.0); Value y_28570 = element(t50923, 1.0); Value t_28571 = element(t50923, 2.0); Value i_28572 = element(t50923, 3.0);
{ double e_28573 = 0.0;
for (; (e_28573 < 5.0); (e_28573 = (e_28573 + 1.0))) {
{
Value px3_28574 = ({ Value t50926 = add(x_28569, Value((((e_28573 - 2.0) * 1.7) * m3_28540))); add(t50926, Value(((0.8 * m3_28540) * (num(({ const Value t50925[] = {sd_28527, i_28572, Value(e_28573)}; call(G.hash_268, undefined, t50925, uint32_t(3)); })) - 0.5)))); }); double py2_28575 = (num(y_28570) - ((({ double t50928 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28573 - 2.0)) / 2.0)))); (t50928 + (0.8 * num(({ const Value t50927[] = {sd_28527, i_28572, Value(e_28573), Value(3.0)}; call(G.hash_268, undefined, t50927, uint32_t(4)); })))); }) * m3_28540) * num(t_28571))); double w_28576 = ((1.7 + (0.5 * num(({ const Value t50929[] = {sd_28527, i_28572, Value(e_28573), Value(5.0)}; call(G.hash_268, undefined, t50929, uint32_t(4)); })))) * m3_28540);
(void)({ const Value t50930 = c2_28519; ({ const Value t50931[] = {Value((num(px3_28574) - (w_28576 * 0.7))), Value((py2_28575 - (1.03 * m3_28540)))}; invoke(t50930, NM(326), SITE(32063), t50931, uint32_t(2)); }); });
(void)({ const Value t50932 = c2_28519; ({ const Value t50933[] = {px3_28574, Value(py2_28575), Value(w_28576), Value((1.45 * m3_28540)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t50932, NM(324), SITE(32064), t50933, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t50935 = ({ const Value t50934[] = {get(K2_28511, NM(49), SITE(32065)), Value(0.3)}; call(css12_28521, undefined, t50934, uint32_t(2)); }); set(c2_28519, NM(289), t50935, SITE(32066)); t50935; });
(void)({ const double t50936 = 0.7; set(c2_28519, NM(290), Value(t50936), SITE(32067)); t50936; });
(void)({ const Value t50937 = c2_28519; invoke(t50937, NM(291), SITE(32068), nullptr, uint32_t(0)); });
}
}
if (equal(z_28512, Value(68.0))) {
{
(void)({ const Value t50938 = c2_28519; invoke(t50938, NM(119), SITE(32069), nullptr, uint32_t(0)); });
for (Walk t50939(cups2_28547); t50939.next();) { const Value t50940 = listOf(t50939.now()); Value x_28577 = element(t50940, 0.0); Value y_28578 = element(t50940, 1.0);
(void)({ const Value t50941 = c2_28519; ({ const Value t50942[] = {add(x_28577, Value((0.1 * m3_28540))), Value((num(y_28578) - (1.35 * m3_28540))), Value((0.26 * m3_28540)), Value((0.2 * m3_28540))}; invoke(t50941, NM(120), SITE(32070), t50942, uint32_t(4)); }); });
}
(void)({ const Value t50946 = ({ const Value t50943[] = {({ const Value t50944 = L5_28520; ({ const Value t50945[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t50944, NM(193), SITE(32071), t50945, uint32_t(1)); }); }), Value(0.9)}; call(css12_28521, undefined, t50943, uint32_t(2)); }); set(c2_28519, NM(27), t50946, SITE(32072)); t50946; });
(void)({ const Value t50947 = c2_28519; invoke(t50947, NM(204), SITE(32073), nullptr, uint32_t(0)); });
(void)({ const Value t50948 = c2_28519; invoke(t50948, NM(119), SITE(32074), nullptr, uint32_t(0)); });
for (Walk t50949(cups2_28547); t50949.next();) { const Value t50950 = listOf(t50949.now()); Value x_28579 = element(t50950, 0.0); Value y_28580 = element(t50950, 1.0);
{
(void)({ const Value t50951 = c2_28519; ({ const Value t50952[] = {Value((num(x_28579) - (0.14 * m3_28540))), Value((num(y_28580) - (1.9 * m3_28540)))}; invoke(t50951, NM(326), SITE(32075), t50952, uint32_t(2)); }); });
(void)({ const Value t50953 = c2_28519; ({ const Value t50954[] = {add(x_28579, Value((0.14 * m3_28540))), Value((num(y_28580) - (1.4 * m3_28540)))}; invoke(t50953, NM(276), SITE(32076), t50954, uint32_t(2)); }); });
}
}
(void)({ const Value t50958 = ({ const Value t50955[] = {({ const Value t50956 = L5_28520; ({ const Value t50957[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t50956, NM(193), SITE(32077), t50957, uint32_t(1)); }); }), Value(0.8)}; call(css12_28521, undefined, t50955, uint32_t(2)); }); set(c2_28519, NM(289), t50958, SITE(32078)); t50958; });
(void)({ const double t50959 = 0.9; set(c2_28519, NM(290), Value(t50959), SITE(32079)); t50959; });
(void)({ const Value t50960 = c2_28519; invoke(t50960, NM(291), SITE(32080), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_28545, SITE(32081)))) {
{
Value SH3_28581 = get(get(K2_28511, NM(580), SITE(32082)), NM(1693), SITE(32083));
for (Walk t50961(palms2_28545); t50961.next();) { const Value t50962 = listOf(t50961.now()); Value x_28582 = element(t50962, 0.0); Value y_28583 = element(t50962, 1.0); Value t_28584 = element(t50962, 2.0); Value i_28585 = element(t50962, 3.0);
if (truthy(({ const double t50963 = Jmod(num(i_28585), 9.0); !truthy(t50963) ? Value(t50963) : Value((Jmod(num(add(i_28585, Value(double(i32(num(zz_28539)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_28586 = element(SH3_28581, Jmod((Jmod(num(i_28585), 6.0) + 6.0), 6.0)); Value q2_28587 = (truthy(({ const bool t50964 = less(z_28512, Value(68.0), 1); !t50964 ? Value(t50964) : get(g_28586, NM(58), SITE(32085)); })) ? get(g_28586, NM(58), SITE(32084)) : g_28586); double H7_28588 = ((10.4 * m3_28540) * num(t_28584));
(void)({ const Value t50965 = c2_28519; invoke(t50965, NM(119), SITE(32086), nullptr, uint32_t(0)); });
(void)({ const Value t50966 = K2_28511; ({ const Value t50967[] = {c2_28519, q2_28587, x_28582, add(y_28583, Value(1.0)), Value(H7_28588)}; invoke(t50966, NM(581), SITE(32087), t50967, uint32_t(5)); }); });
(void)({ const Value t50968 = frondy_28551; set(c2_28519, NM(27), t50968, SITE(32088)); t50968; });
(void)({ const Value t50969 = c2_28519; invoke(t50969, NM(204), SITE(32089), nullptr, uint32_t(0)); });
(void)({ const Value t50971 = ({ const Value t50970[] = {get(K2_28511, NM(49), SITE(32090)), Value((equal(z_28512, Value(68.0)) ? 0.34 : 0.16))}; call(css12_28521, undefined, t50970, uint32_t(2)); }); set(c2_28519, NM(289), t50971, SITE(32091)); t50971; });
(void)({ const double t50972 = 0.6; set(c2_28519, NM(290), Value(t50972), SITE(32092)); t50972; });
(void)({ const Value t50973 = c2_28519; invoke(t50973, NM(291), SITE(32093), nullptr, uint32_t(0)); });
if (truthy(get(g_28586, NM(52), SITE(32094)))) {
{
(void)({ const Value t50974 = c2_28519; invoke(t50974, NM(119), SITE(32095), nullptr, uint32_t(0)); });
(void)({ const Value t50975 = K2_28511; ({ const Value t50976[] = {c2_28519, get(g_28586, NM(52), SITE(32096)), x_28582, add(y_28583, Value(1.0)), Value(H7_28588)}; invoke(t50975, NM(581), SITE(32097), t50976, uint32_t(5)); }); });
(void)({ const Value t50982 = ({ const Value t50977[] = {({ const Value t50978[] = {({ const Value t50979[] = {z_28512, ({ const Value t50980 = L5_28520; ({ const Value t50981[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t50980, NM(193), SITE(32098), t50981, uint32_t(1)); }); })}; call(tone3_28523, undefined, t50979, uint32_t(2)); }), get(L5_28520, NM(104), SITE(32099)), Value((deep4_28548 * 0.6))}; call(mixc18_28522, undefined, t50978, uint32_t(3)); })}; call(css12_28521, undefined, t50977, uint32_t(1)); }); set(c2_28519, NM(27), t50982, SITE(32100)); t50982; });
if (equal(z_28512, Value(68.0))) {
(void)({ const Value t50983 = c2_28519; invoke(t50983, NM(204), SITE(32101), nullptr, uint32_t(0)); });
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
return undefined;
}
// lit8 105211
Value f3221(Value v_29058, Value mixc18_29027, Value tone3_29029, Value z_29018, Value L5_29028) { 
return ({ const Value t51993[] = {({ const Value t51994[] = {z_29018, ({ const Value t51995 = L5_29028; ({ const Value t51996[] = {v_29058}; invoke(t51995, NM(193), SITE(32636), t51996, uint32_t(1)); }); })}; call(tone3_29029, undefined, t51994, uint32_t(2)); }), get(L5_29028, NM(104), SITE(32637)), Value((0.1 + (0.34 * (1.0 - num(get(L5_29028, NM(576), SITE(32638)))))))}; call(mixc18_29027, undefined, t51993, uint32_t(3)); });
}
// function 105314
Value w3230(const Call& c) { (void)c;   const Value r4_29141 = c.fn->held_()[0]; Box* e_29144 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_29135 = c.fn->held_()[2]; const Value n3_29136 = c.fn->held_()[3];  Value a2_29146 = c[0]; 
return f3229(add(a2_29146, Value((num(e_29144->v) * 9.0))), i_29135, n3_29136);
}
// function 105503
Value w3252(const Call& c) { (void)c;   const Value K2_29306 = c.fn->held_()[0];  Value q2_29309 = c[0]; 
return Value(((equal(get(q2_29309, NM(83), SITE(32892)), TX(492)) && ({ double t52570 = (num(get(q2_29309, NM(103), SITE(32893))) - 700.0); less(Value(t52570), get(K2_29306, NM(103), SITE(32894)), 0); })) && ({ Value t52571 = add(get(q2_29309, NM(101), SITE(32895)), Value(700.0)); less(t52571, get(K2_29306, NM(103), SITE(32896)), 1); })));
}
// rider6 112153
Value f3357(Value K2_30343, Value X_30344, Value z_30345, Value seed2_30346, double dir_30347, double w_30348, Value T6_30349, bool crouch_30350) { Globals& G = *now_; 
const Value t54768 = listOf(({ const Value t54767[] = {K2_30343, X_30344, z_30345}; call(G.foot4_3225, undefined, t54767, uint32_t(3)); })); Value x_30351 = element(t54768, 0.0); Value y_30352 = element(t54768, 1.0); Value m3_30353 = element(t54768, 2.0); Value P15_30354 = ({ const Value t54769[] = {K2_30343, x_30351, Value((num(y_30352) - (crouch_30350 ? ((0.06 * std::sin((w_30348 * 2.0))) * num(m3_30353)) : 0.0))), m3_30353, ({ const Value t54770 = get(T6_30349, NM(49), SITE(34096)); truthy(t54770) ? t54770 : get(T6_30349, NM(190), SITE(34097)); }), Value(dir_30347)}; call(G.pen5_3174, undefined, t54769, uint32_t(6)); }); Value f3_30355 = ({ const Value t54771 = get(T6_30349, NM(559), SITE(34098)); truthy(t54771) ? t54771 : get(T6_30349, NM(204), SITE(34099)); }); Value q2_30356 = ({ Value t54772 = G.LOUD_3518; element(t54772, Jmod(double(i32(num(seed2_30346)) & i32(1023.0)), 8.0)); });
(void)({ const Value t54773 = K2_30343; ({ const Value t54774[] = {TX(1431), X_30344, z_30345, made(SHAPE(539), {Value(dir_30347), Value(w_30348), Value(0.0), ({ Value t54775 = listed({TX(2276), TX(1433), TX(2277), TX(2278)}); element(t54775, Jmod(double(i32(num(seed2_30346)) & i32(1023.0)), 4.0)); }), TX(2279), add(Value((num(get(K2_30343, NM(502), SITE(34100))) * 2.0)), seed2_30346)})}; invoke(t54773, NM(1152), SITE(34101), t54774, uint32_t(4)); }); });
(void)({ const Value t54776 = P15_30354; ({ const Value t54777[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t54778[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_30355, undefined, t54778, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_30353))))}; invoke(t54776, NM(210), SITE(34102), t54777, uint32_t(3)); }); });
(void)({ const Value t54779 = P15_30354; ({ const Value t54780[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t54781[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30355, undefined, t54781, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_30353))))}; invoke(t54779, NM(210), SITE(34103), t54780, uint32_t(3)); }); });
(void)({ const Value t54782 = P15_30354; ({ const Value t54783[] = {(crouch_30350 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t54784[] = {q2_30356}; call(f3_30355, undefined, t54784, uint32_t(1)); })}; invoke(t54782, NM(562), SITE(34104), t54783, uint32_t(2)); }); });
const Value t54785 = listOf((crouch_30350 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_30357 = element(t54785, 0.0); Value b_30358 = element(t54785, 1.0);
(void)({ const Value t54786 = P15_30354; ({ const Value t54787[] = {a2_30357, b_30358, Value(0.13), ({ const Value t54788[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_30355, undefined, t54788, uint32_t(1)); })}; invoke(t54786, NM(349), SITE(34105), t54787, uint32_t(4)); }); });
(void)({ const Value t54789 = P15_30354; ({ const Value t54790[] = {listed({listed({Value((num(a2_30357) - 0.16)), add(b_30358, Value(0.02))}), listed({Value((num(a2_30357) - 0.1)), add(b_30358, Value(0.18))}), listed({add(a2_30357, Value(0.1)), add(b_30358, Value(0.18))}), listed({add(a2_30357, Value(0.15)), add(b_30358, Value(0.04))}), listed({add(a2_30357, Value(0.28)), add(b_30358, Value(0.02))})}), ({ const Value t54791[] = {({ Value t54792 = G.LOUD_3518; element(t54792, Jmod((double(i32(num(seed2_30346)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_30355, undefined, t54791, uint32_t(1)); })}; invoke(t54789, NM(562), SITE(34106), t54790, uint32_t(2)); }); });
(void)({ const Value t54793 = P15_30354; ({ const Value t54794[] = {listed({listed({listed({Value((num(a2_30357) - 0.3)), Value((num(b_30358) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t54795[] = {q2_30356}; call(f3_30355, undefined, t54795, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_30353))))}; invoke(t54793, NM(210), SITE(34107), t54794, uint32_t(3)); }); });
return undefined;
}
// puffs2 116989
Value f3437(Value K2_31003, double X_31004, double z_31005, Value g_31006, double r4_31007, double seed2_31008) { Globals& G = *now_; 
if (truthy(get(K2_31003, NM(1720), SITE(35168)))) {
return undefined;
}
({ const Value t56341 = G.fumes_3696; const Value t56343 = get(t56341, NM(126), SITE(35169)); const double t56344 = (num(t56343) + 1.0); set(t56341, NM(126), Value(t56344), SITE(35170)); t56344; });
{ double i_31009 = 0.0;
for (; (i_31009 < 4.0); (i_31009 = (i_31009 + 1.0))) {
{
Value u_31010 = ({ Value t56347 = get(K2_31003, NM(502), SITE(35171)); double t56348 = i_31009; f417(t56347, 0.07, t56348, Value(4.0), ({ const Value t56346[] = {Value(seed2_31008), Value(3.0)}; call(G.hash_268, undefined, t56346, uint32_t(2)); })); }); double m3_31011 = ({ Value t56349 = get(K2_31003, NM(116), SITE(35172)); (num(t56349) / num(add(Value(z_31005), get(K2_31003, NM(587), SITE(35173))))); });
(void)({ const Value t56350[] = {K2_31003, ({ const Value t56351 = K2_31003; ({ const Value t56352[] = {Value((X_31004 + ({ double t56354 = (6.0 * num(u_31010)); (t56354 * std::sin(({ double t56353 = i_31009; (t56353 + (num(get(K2_31003, NM(502), SITE(35174))) * 0.1)); }))); }))), Value(z_31005)}; invoke(t56351, NM(592), SITE(35175), t56352, uint32_t(2)); }); }), ({ const Value t56355 = K2_31003; ({ const Value t56356[] = {add(g_31006, Value(((24.0 * num(u_31010)) * r4_31007))), Value(z_31005)}; invoke(t56355, NM(593), SITE(35176), t56356, uint32_t(2)); }); }), Value((((3.0 + (12.0 * num(u_31010))) * r4_31007) * m3_31011)), ({ const Value t56357 = K2_31003; ({ const Value t56358[] = {({ const Value t56359 = get(K2_31003, NM(207), SITE(35177)); ({ const Value t56360[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t56359, NM(193), SITE(35178), t56360, uint32_t(1)); }); }), get(get(K2_31003, NM(207), SITE(35179)), NM(104), SITE(35180)), Value(0.2)}; invoke(t56357, NM(556), SITE(35181), t56358, uint32_t(3)); }); }), Value((0.3 * std::sin((M_PI * num(u_31010)))))}; call(G.glow3_3175, undefined, t56350, uint32_t(6)); });
}
} }
return undefined;
}
// seen4 117191
bool f3456(Value X_31130, Value z_31131, Value pad3_31132, Value K2_31112, Value Q6_31113) { if (missing(pad3_31132)) pad3_31132 = Value(9.0); 
Value x_31133 = ({ const Value t56671 = K2_31112; ({ const Value t56672[] = {X_31130, z_31131}; invoke(t56671, NM(592), SITE(35404), t56672, uint32_t(2)); }); });
return (((less(x_31133, Value(({ Value t56674 = get(get(K2_31112, NM(476), SITE(35405)), NM(7), SITE(35406)); (num(t56674) - ({ double t56673 = (num(pad3_31132) * num(get(K2_31112, NM(116), SITE(35407)))); (t56673 / num(add(z_31131, get(K2_31112, NM(587), SITE(35408))))); })); })), 1) && less(x_31133, ({ Value t56676 = get(K2_31112, NM(595), SITE(35409)); add(t56676, Value(({ double t56675 = (num(pad3_31132) * num(get(K2_31112, NM(116), SITE(35410)))); (t56675 / num(add(z_31131, get(K2_31112, NM(587), SITE(35411))))); }))); }), 0)) && less(X_31130, add(({ const Value t56677 = Q6_31113; ({ const Value t56678[] = {z_31131}; invoke(t56677, NM(60), SITE(35412), t56678, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_31130, Value((num(({ const Value t56679 = Q6_31113; ({ const Value t56680[] = {z_31131}; invoke(t56679, NM(129), SITE(35413), t56680, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3456(const Call& c) { (void)c; const Value K2_31112 = c.fn->held_()[0]; const Value Q6_31113 = c.fn->held_()[1]; return Value(f3456(c[0], c[1], c[2], K2_31112, Q6_31113)); }
// cyclists 117354
Value f3488(Value K2_31228, Value Q6_31229, double z_31230, Value v_31231, Value G22_31232, double share9_31233, Value key7_31234) { Globals& G = *now_; 
if (truthy(get(K2_31228, NM(1720), SITE(35505)))) {
return undefined;
}
double off3_31235 = (num(v_31231) * num(get(K2_31228, NM(502), SITE(35506)))); const Value t56877 = listOf(({ const Value t56876[] = {K2_31228, Value(z_31230), Value(4.0)}; call(G.span3_3681, undefined, t56876, uint32_t(3)); })); Value x02_31236 = element(t56877, 0.0); Value x12_31237 = element(t56877, 1.0);
{ Box* i_31238 = box(Value((std::floor(((num(x02_31236) - off3_31235) / num(G22_31232))) - 1.0)));
for (bool t56878 = false;; t56878 = true) { if (t56878) { i_31238 = box(i_31238->v); (i_31238->v = Value((num(i_31238->v) + 1.0)));
 } if (!({ Value t56879 = i_31238->v; less(t56879, Value(std::ceil(((num(x12_31237) - off3_31235) / num(G22_31232)))), 2); })) break;
{

if (less(f3489(0.0, Q6_31229, key7_31234, i_31238), Value(share9_31233), 1)) {
continue;
}
double X_31240 = ((num(({ Value t56880 = i_31238->v; add(t56880, Value((0.7 * num(f3489(1.0, Q6_31229, key7_31234, i_31238))))); })) * num(G22_31232)) + off3_31235);
if ((less(Value(X_31240), add(({ const Value t56881 = Q6_31229; ({ const Value t56882[] = {Value(z_31230)}; invoke(t56881, NM(60), SITE(35507), t56882, uint32_t(1)); }); }), Value(12.0)), 0) || (X_31240 > (num(({ const Value t56883 = Q6_31229; ({ const Value t56884[] = {Value(z_31230)}; invoke(t56883, NM(129), SITE(35508), t56884, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t56885 = K2_31228; ({ const Value t56886[] = {made(SHAPE(562), {TX(2164), Value(Jmod(std::fabs(num(i_31238->v)), 7.0)), Value(X_31240), Value(Jsign(num(v_31231))), Value(std::fabs(num(v_31231))), Value(1.8), ({ Value t56887 = listed({TX(2320), TX(2321), TX(2322), TX(2323)}); element(t56887, Jmod(std::fabs(num(i_31238->v)), 4.0)); }), Value(std::fabs(X_31240)), Value(0.0), Value(true)}), Value(z_31230), Value(function(w3490, "", 1, {Q6_31229}, 2))}; invoke(t56885, NM(1596), SITE(35509), t56886, uint32_t(3)); }); });
double m3_31241 = ({ Value t56888 = get(K2_31228, NM(116), SITE(35510)); (num(t56888) / num(add(Value(z_31230), get(K2_31228, NM(587), SITE(35511))))); }); double n3_31242 = (0.74 * num(get(get(K2_31228, NM(207), SITE(35512)), NM(65), SITE(35513))));
(void)({ Value t56898 = ({ const Value t56889[] = {K2_31228, ({ const Value t56890 = K2_31228; ({ const Value t56891[] = {Value(X_31240), Value(z_31230)}; invoke(t56890, NM(592), SITE(35514), t56891, uint32_t(2)); }); }), ({ const Value t56892 = K2_31228; ({ const Value t56893[] = {add(({ const Value t56894 = Q6_31229; ({ const Value t56895[] = {Value(X_31240)}; invoke(t56894, NM(640), SITE(35515), t56895, uint32_t(1)); }); }), Value(0.3)), Value(z_31230)}; invoke(t56892, NM(593), SITE(35516), t56893, uint32_t(2)); }); }), Value(m3_31241), ({ const Value t56896 = K2_31228; ({ const Value t56897[] = {get(K2_31228, NM(49), SITE(35517)), Value(0.6)}; invoke(t56896, NM(555), SITE(35518), t56897, uint32_t(2)); }); }), Value(Jsign(num(v_31231)))}; call(G.pen5_3174, undefined, t56889, uint32_t(6)); }); Value t56899 = f3438(Value(std::floor((num(f3489(2.0, Q6_31229, key7_31234, i_31238)) * 1000000.0)))); f2964(t56898, std::fabs(X_31240), t56899, Value(function(w3491, "", 1, {K2_31228, Value(n3_31242)}, 2)), undefined); });
}
} }
return undefined;
}
// t 117571
Value f3518(Value q2_31403, Value K2_31387, Value U2_31389) { 
return ({ const Value t57380 = K2_31387; ({ const Value t57381[] = {({ const Value t57382 = U2_31389; ({ const Value t57383[] = {q2_31403}; invoke(t57382, NM(876), SITE(35757), t57383, uint32_t(1)); }); })}; invoke(t57380, NM(555), SITE(35758), t57381, uint32_t(1)); }); });
}
// function 119089
Value w3638(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32303 = c.fn->held_()[0]; const double sd_32304 = num(c.fn->held_()[1]);  Value B14_32307 = c[0]; 
return ({ const Value t59340 = G.PANEL_3768; const Value t59341 = element(t59340, k_32303); ({ const Value t59342[] = {B14_32307, Value(12.0), Value(G.H4_3749), Value(sd_32304)}; call(t59341, t59340, t59342, uint32_t(4)); }); });
}
// wob 122394
double f3765(Value i_33273, Value sd_33237, Value n3_33220, Value i0_33222, Value dx_33225, Value z_33221) { Globals& G = *now_; 
return (0.35 * num(({ const Value t61452[] = {sd_33237, add(Value(3510.0), n3_33220), Value(({ double t61453 = (num(add(i0_33222, i_33273)) * num(dx_33225)); (t61453 / (30.0 + (num(z_33221) * 0.1))); }))}; call(G.noise_269, undefined, t61452, uint32_t(3)); })));
}
// function 123201
Value w3845(const Call& c) { (void)c;     Value v_33887 = c[0]; 
return Value((num(v_33887) * 0.86));
}
// townhouse_ 123340
Value f3851(Value K2_33936, Value P15_33937, Value a2_33938, Value w_33939, Value s2_33940, Value X_33941) { Globals& G = *now_; 
const Value t63014 = K2_33936; needObject(t63014); Value L5_33942 = get(t63014, NM(207), SITE(39083)); Value f3_33943 = ({ const Value t63015[] = {K2_33936}; call(G.near6_3171, undefined, t63015, uint32_t(1)); }); double fl_33945 = (2.0 + (less(f3852(1.0, s2_33940), Value(0.4), 0) ? 1.0 : 0.0)); double h4_33946 = 2.85; double top3_33947 = (fl_33945 * h4_33946); Value ti_33948 = ({ Value t63016 = listed({listed({Value(214.0), Value(208.0), Value(194.0)}), listed({Value(188.0), Value(184.0), Value(176.0)}), listed({Value(156.0), Value(138.0), Value(120.0)}), listed({Value(222.0), Value(220.0), Value(214.0)}), listed({Value(120.0), Value(118.0), Value(116.0)}), listed({Value(196.0), Value(178.0), Value(150.0)})}); element(t63016, double(i32((num(f3852(2.0, s2_33940)) * 6.0)) | i32(0.0))); }); Value tile2_33949 = ({ const Value t63017[] = {({ Value t63018 = listed({listed({Value(86.0), Value(92.0), Value(100.0)}), listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t63018, double(i32((num(f3852(3.0, s2_33940)) * 3.0)) | i32(0.0))); })}; call(f3_33943, undefined, t63017, uint32_t(1)); });
(void)({ const Value t63019[] = {K2_33936, P15_33937, X_33941, add(a2_33938, Value(0.25)), Value((num(w_33939) - 0.5)), Value(top3_33947), Value(G.FZ_3957), Value(8.0), ({ const Value t63020[] = {({ const Value t63021 = ti_33948; ({ const Value t63022[] = {Value(function(w3853, "", 1, {}, 2))}; invoke(t63021, NM(16), SITE(39084), t63022, uint32_t(1)); }); })}; call(f3_33943, undefined, t63020, uint32_t(1)); })}; call(G.flank2_3965, undefined, t63019, uint32_t(9)); });
(void)({ const Value t63023 = P15_33937; ({ const Value t63024[] = {add(a2_33938, Value(0.25)), Value(0.0), Value((num(w_33939) - 0.5)), Value(top3_33947), ({ const Value t63025[] = {ti_33948}; call(f3_33943, undefined, t63025, uint32_t(1)); })}; invoke(t63023, NM(476), SITE(39085), t63024, uint32_t(5)); }); });
if (less(f3852(4.0, s2_33940), Value(0.5), 0)) {
(void)({ const Value t63026 = P15_33937; ({ const Value t63027[] = {add(a2_33938, Value(0.25)), Value(0.0), Value((num(w_33939) - 0.5)), Value(h4_33946), ({ const Value t63028[] = {({ const Value t63029 = ti_33948; ({ const Value t63030[] = {Value(function(w3854, "", 1, {}, 2))}; invoke(t63029, NM(16), SITE(39086), t63030, uint32_t(1)); }); })}; call(f3_33943, undefined, t63028, uint32_t(1)); })}; invoke(t63026, NM(476), SITE(39087), t63027, uint32_t(5)); }); });
}
(void)({ const Value t63031[] = {K2_33936, P15_33937, add(a2_33938, Value(0.6)), Value(h4_33946), Value((num(w_33939) - 1.2)), Value(((fl_33945 - 1.0) * h4_33946)), Value(2.0), Value((fl_33945 - 1.0)), s2_33940, made(SHAPE(615), {Value(0.56), Value(0.46), Value(0.3)})}; call(G.panes4_3911, undefined, t63031, uint32_t(10)); });
(void)({ const Value t63032 = P15_33937; ({ const Value t63033[] = {add(a2_33938, Value((num(w_33939) * 0.56))), Value(0.0), Value(1.0), Value(2.1), ({ const Value t63034[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(f3_33943, undefined, t63034, uint32_t(1)); })}; invoke(t63032, NM(476), SITE(39088), t63033, uint32_t(5)); }); });
(void)({ const Value t63035 = P15_33937; ({ const Value t63036[] = {add(add(a2_33938, Value((num(w_33939) * 0.56))), Value(1.1)), Value(1.3), Value(0.3), Value(0.4), ({ const Value t63037[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(f3_33943, undefined, t63037, uint32_t(1)); })}; invoke(t63035, NM(476), SITE(39089), t63036, uint32_t(5)); }); });
(void)({ const Value t63038 = P15_33937; ({ const Value t63039[] = {add(a2_33938, Value(0.5)), Value(0.0), Value((num(w_33939) * 0.42)), Value(2.2), ({ const Value t63040[] = {listed({Value(70.0), Value(72.0), Value(76.0)})}; call(f3_33943, undefined, t63040, uint32_t(1)); })}; invoke(t63038, NM(476), SITE(39090), t63039, uint32_t(5)); }); });
double y_33950 = (h4_33946 + 0.2);
if (less(f3852(5.0, s2_33940), Value(0.7), 0)) {
{
(void)({ const Value t63041 = P15_33937; ({ const Value t63042[] = {add(a2_33938, Value(0.5)), Value(y_33950), Value((num(w_33939) - 1.0)), Value(0.85), ({ const Value t63043[] = {({ const Value t63044 = ti_33948; ({ const Value t63045[] = {Value(function(w3855, "", 1, {}, 2))}; invoke(t63044, NM(16), SITE(39091), t63045, uint32_t(1)); }); })}; call(f3_33943, undefined, t63043, uint32_t(1)); })}; invoke(t63041, NM(476), SITE(39092), t63042, uint32_t(5)); }); });
if (((less(get(get(K2_33936, NM(501), SITE(39093)), NM(489), SITE(39094)), Value(0.05), 0) && less(get(L5_33942, NM(576), SITE(39095)), Value(0.4), 1)) && less(f3852(6.0, s2_33940), Value(0.7), 0))) {
{
{ double e_33955 = 0.0;
for (; (e_33955 < 5.0); (e_33955 = (e_33955 + 1.0))) {
if (less(({ const Value t63047[] = {s2_33940, Value(e_33955), Value(8.0)}; call(G.hash_268, undefined, t63047, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t63048 = P15_33937; ({ const Value t63049[] = {({ Value t63051 = add(a2_33938, Value(0.8)); add(t63051, Value((({ double t63050 = e_33955; (t63050 * (num(w_33939) - 1.8)); }) / 5.0))); }), Value((y_33950 + 0.55)), Value(0.5), Value(0.9), ({ const Value t63052[] = {({ Value t63054 = G.BAND_3891; element(t63054, double(i32((num(({ const Value t63053[] = {s2_33940, Value(e_33955), Value(9.0)}; call(G.hash_268, undefined, t63053, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_33943, undefined, t63052, uint32_t(1)); }), Value(false)}; invoke(t63048, NM(476), SITE(39096), t63049, uint32_t(6)); }); });
}
} }
}
}
}
}
if (less(f3852(7.0, s2_33940), Value(0.7), 0)) {
(void)({ const Value t63055[] = {K2_33936, P15_33937, add(a2_33938, Value((num(w_33939) / 2.0))), Value((num(w_33939) - 0.5)), Value(top3_33947), Value(1.7), tile2_33949, made(SHAPE(623), {(less(f3852(8.0, s2_33940), Value(0.5), 0) ? TX(603) : TX(607)), Value(0.4), Value(0.3), Value(false)})}; call(G.roof4_3913, undefined, t63055, uint32_t(8)); });
} else {
(void)({ const Value t63056 = P15_33937; ({ const Value t63057[] = {add(a2_33938, Value(0.15)), Value(top3_33947), Value((num(w_33939) - 0.3)), Value(0.6), ({ const Value t63058[] = {({ const Value t63059 = ti_33948; ({ const Value t63060[] = {Value(function(w3856, "", 1, {}, 2))}; invoke(t63059, NM(16), SITE(39097), t63060, uint32_t(1)); }); })}; call(f3_33943, undefined, t63058, uint32_t(1)); })}; invoke(t63056, NM(476), SITE(39098), t63057, uint32_t(5)); }); });
}
if (less(({ const Value t63061[] = {K2_33936}; call(G.eve3_3904, undefined, t63061, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63062[] = {K2_33936, P15_33937, listed({listed({add(add(a2_33938, Value((num(w_33939) * 0.56))), Value(0.5)), Value(2.3)})}), G.WARM25_3885, ({ const Value t63063[] = {K2_33936, f3852(9.0, s2_33940), Value(0.3)}; call(G.windows2_3905, undefined, t63063, uint32_t(3)); }), Value(1.4)}; call(G.lampRow_3234, undefined, t63062, uint32_t(6)); });
}
return undefined;
}
Value w3851(const Call& c) { (void)c;  return Value(f3851(c[0], c[1], c[2], c[3], c[4], c[5])); }
// belltower 124431
Value f3956(Value K2_34655, Value P15_34656, double x_34657, Value s2_34658) { Globals& G = *now_; 
Value f3_34659 = ({ const Value t64939[] = {K2_34655}; call(G.near6_3171, undefined, t64939, uint32_t(1)); }); Value wood5_34660 = ({ const Value t64940[] = {element(G.WOOD5_4001, 1.0)}; call(f3_34659, undefined, t64940, uint32_t(1)); });
(void)({ const Value t64941 = P15_34656; ({ const Value t64942[] = {Value((x_34657 - 2.6)), Value(0.0), Value(5.2), Value(0.8), ({ const Value t64943[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_34659, undefined, t64943, uint32_t(1)); })}; invoke(t64941, NM(476), SITE(39995), t64942, uint32_t(5)); }); });
(void)({ const Value t64944 = P15_34656; ({ const Value t64945[] = {listed({listed({listed({Value((x_34657 - 2.2)), Value(0.8)}), listed({Value((x_34657 - 1.8)), Value(4.2)})}), listed({listed({Value((x_34657 + 2.2)), Value(0.8)}), listed({Value((x_34657 + 1.8)), Value(4.2)})}), listed({listed({Value((x_34657 - 2.0)), Value(3.6)}), listed({Value((x_34657 + 2.0)), Value(3.6)})})}), wood5_34660, Value(Jmax(1.4, (0.3 * num(get(P15_34656, NM(302), SITE(39996))))))}; invoke(t64944, NM(210), SITE(39997), t64945, uint32_t(3)); }); });
(void)({ const Value t64946 = P15_34656; ({ const Value t64947[] = {listed({listed({Value((x_34657 - 0.75)), Value(1.7)}), listed({Value((x_34657 - 0.7)), Value(3.0), Value((x_34657 - 0.4)), Value(3.4)}), listed({Value(x_34657), Value(3.6), Value((x_34657 + 0.4)), Value(3.4)}), listed({Value((x_34657 + 0.7)), Value(3.0), Value((x_34657 + 0.75)), Value(1.7)})}), ({ const Value t64948[] = {listed({Value(86.0), Value(104.0), Value(92.0)})}; call(f3_34659, undefined, t64948, uint32_t(1)); })}; invoke(t64946, NM(747), SITE(39998), t64947, uint32_t(2)); }); });
double u_34661 = Jmod(num(({ double t64950 = (num(get(K2_34655, NM(502), SITE(39999))) / 24.0); add(Value(t64950), ({ const Value t64949[] = {s2_34658, Value(3.0)}; call(G.hash_268, undefined, t64949, uint32_t(2)); })); })), 1.0); double sw_34662 = ((u_34661 < 0.05) ? (std::sin(((u_34661 / 0.05) * M_PI)) * 0.5) : 0.0);
(void)({ const Value t64951 = P15_34656; ({ const Value t64952[] = {listed({listed({listed({Value(((x_34657 - 2.6) + sw_34662)), Value(2.2)}), listed({Value(((x_34657 - 1.2) + sw_34662)), Value(2.2)})})}), ({ const Value t64953[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_34659, undefined, t64953, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P15_34656, NM(302), SITE(40000))))))}; invoke(t64951, NM(210), SITE(40001), t64952, uint32_t(3)); }); });
(void)({ const Value t64954[] = {K2_34655, P15_34656, Value(x_34657), Value(4.4), Value(4.1), Value(2.1), ({ const Value t64955[] = {({ Value t64957 = G.TILE5_4000; element(t64957, ({ const Value t64956[] = {s2_34658, Value(3.0)}; call(G.mod2_3958, undefined, t64956, uint32_t(2)); })); })}; call(f3_34659, undefined, t64955, uint32_t(1)); }), made(SHAPE(622), {Value(1.1)})}; call(G.roof4_3913, undefined, t64954, uint32_t(8)); });
return undefined;
}
// masts 125855
Value f3999(Value K2_35034, double side8_35035, Value z_35036) { Globals& G = *now_; 
const Value t66071 = K2_35034; needObject(t66071); Value c2_35037 = get(t66071, NM(186), SITE(40548)); Value css12_35038 = get(t66071, NM(555), SITE(40549)); Value mixc18_35039 = get(t66071, NM(556), SITE(40550)); Value L5_35040 = get(t66071, NM(207), SITE(40551)); Value f3_35041 = get(t66071, NM(116), SITE(40552)); Value dz_35042 = get(t66071, NM(587), SITE(40553)); Value PX_35043 = get(t66071, NM(592), SITE(40554)); Value PY_35044 = get(t66071, NM(593), SITE(40555)); Value world_35045 = get(t66071, NM(500), SITE(40556)); Value smear_35046 = get(t66071, NM(645), SITE(40557)); double m3_35047 = (num(f3_35041) / num(add(z_35036, dz_35042))); Value n3_35048 = ({ const Value t66072[] = {K2_35034}; call(G.eve3_3904, undefined, t66072, uint32_t(1)); }); double soft9_35049 = ((num(smear_35046) * m3_35047) * 0.35); double q2_35050 = (1.0 / (1.0 + (soft9_35049 / 14.0))); Value F6_35051 = ({ const Value t66073[] = {K2_35034}; call(G.near6_3171, undefined, t66073, uint32_t(1)); }); Value z1_35052 = add(z_35036, Value((side8_35035 * num(get(G.MAST_1801, NM(270), SITE(40558)))))); double m1_35053 = (num(f3_35041) / num(add(z1_35052, dz_35042)));
for (Walk t66074(({ double t66075 = (num(get(K2_35034, NM(498), SITE(40559))) - 14.0); f930(world_35045, Value(t66075), add(get(K2_35034, NM(499), SITE(40560)), Value(14.0)), undefined); })); t66074.next();) { Value e_35054 = t66074.now();
{
if (!equal(get(e_35054, NM(271), SITE(40561)), Value(side8_35035))) {
continue;
}
Value H7_35055 = ({ const Value t66076 = world_35045; ({ const Value t66077[] = {get(e_35054, NM(103), SITE(40562))}; invoke(t66076, NM(42), SITE(40563), t66077, uint32_t(1)); }); }); Value x_35056 = ({ const Value t66078[] = {get(e_35054, NM(103), SITE(40564)), z_35036}; call(PX_35043, undefined, t66078, uint32_t(2)); }); Value x12_35057 = ({ const Value t66079[] = {get(e_35054, NM(103), SITE(40565)), z1_35052}; call(PX_35043, undefined, t66079, uint32_t(2)); }); Value y_35058 = ({ const Value t66080[] = {add(H7_35055, get(G.MAST_1801, NM(227), SITE(40566))), z_35036}; call(PY_35044, undefined, t66080, uint32_t(2)); }); Value y12_35059 = ({ const Value t66081[] = {add(H7_35055, get(G.MAST_1801, NM(227), SITE(40567))), z1_35052}; call(PY_35044, undefined, t66081, uint32_t(2)); }); Value col_35060 = (truthy(get(e_35054, NM(613), SITE(40568))) ? G.PALE2_1805 : G.SODIUM_1804);
(void)({ const double t66082 = q2_35050; set(c2_35037, NM(30), Value(t66082), SITE(40569)); t66082; });
(void)({ const Value t66083 = c2_35037; invoke(t66083, NM(119), SITE(40570), nullptr, uint32_t(0)); });
(void)({ const Value t66084 = c2_35037; ({ const Value t66085[] = {x_35056, ({ const Value t66086[] = {add(H7_35055, Value(((side8_35035 < 0.0) ? 1.0 : 0.5))), z_35036}; call(PY_35044, undefined, t66086, uint32_t(2)); })}; invoke(t66084, NM(326), SITE(40571), t66085, uint32_t(2)); }); });
(void)({ const Value t66087 = c2_35037; ({ const Value t66088[] = {x_35056, y_35058}; invoke(t66087, NM(276), SITE(40572), t66088, uint32_t(2)); }); });
(void)({ const Value t66089 = c2_35037; ({ const Value t66090[] = {x12_35057, y12_35059}; invoke(t66089, NM(276), SITE(40573), t66090, uint32_t(2)); }); });
(void)({ const Value t66097 = (less(n3_35048, Value(0.05), 1) ? ({ const Value t66091[] = {({ const Value t66092[] = {({ const Value t66093[] = {({ const Value t66094 = L5_35040; ({ const Value t66095[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; invoke(t66094, NM(193), SITE(40574), t66095, uint32_t(1)); }); }), get(L5_35040, NM(104), SITE(40575)), Value(0.14)}; call(mixc18_35039, undefined, t66093, uint32_t(3)); }), col_35060, Value((0.2 * num(n3_35048)))}; call(mixc18_35039, undefined, t66092, uint32_t(3)); })}; call(css12_35038, undefined, t66091, uint32_t(1)); }) : ({ const Value t66096[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_35051, undefined, t66096, uint32_t(1)); })); set(c2_35037, NM(289), t66097, SITE(40576)); t66097; });
(void)({ const double t66098 = (Jmax(1.5, (0.14 * m3_35047)) + (soft9_35049 * 0.3)); set(c2_35037, NM(290), Value(t66098), SITE(40577)); t66098; });
(void)({ const Value t66099 = c2_35037; invoke(t66099, NM(291), SITE(40578), nullptr, uint32_t(0)); });
(void)({ const double t66100 = 1.0; set(c2_35037, NM(30), Value(t66100), SITE(40579)); t66100; });
(void)({ const Value t66107 = ({ const Value t66101[] = {({ const Value t66102[] = {({ const Value t66103 = L5_35040; ({ const Value t66104[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t66103, NM(193), SITE(40580), t66104, uint32_t(1)); }); }), ({ const Value t66105[] = {col_35060, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(mixc18_35039, undefined, t66105, uint32_t(3)); }), n3_35048}; call(mixc18_35039, undefined, t66102, uint32_t(3)); }), ({ const Value t66106[] = {Value(q2_35050), Value((0.5 + (0.5 * q2_35050))), n3_35048}; call(G.mix3_265, undefined, t66106, uint32_t(3)); })}; call(css12_35038, undefined, t66101, uint32_t(2)); }); set(c2_35037, NM(27), t66107, SITE(40581)); t66107; });
(void)({ const Value t66108 = c2_35037; ({ const Value t66109[] = {Value(((num(x12_35057) - (0.55 * m1_35053)) - (soft9_35049 / 2.0))), Value((num(y12_35059) - (0.1 * m1_35053))), Value(((1.1 * m1_35053) + soft9_35049)), Value((0.2 * m1_35053))}; invoke(t66108, NM(46), SITE(40582), t66109, uint32_t(4)); }); });
if (less(n3_35048, Value(0.05), 1)) {
(void)({ const Value t66110[] = {K2_35034, x12_35057, y12_35059, Value((3.6 * m1_35053)), col_35060, Value(((0.5 * num(n3_35048)) * ((side8_35035 < 0.0) ? 1.0 : 0.7)))}; call(G.glow3_3175, undefined, t66110, uint32_t(6)); });
}
}
}
return undefined;
}
// mantled 129071
double f4035(Value sc_35369, Value X_35370, Value z_35371, Value d_35372, Value slope2_35373) { Globals& G = *now_; 
Value id_35374 = get(get(get(sc_35369, NM(4), SITE(40923)), NM(104), SITE(40924)), NM(80), SITE(40925));
if ((((!equal(id_35374, TX(560)) && !equal(id_35374, TX(509))) || less(slope2_35373, Value(0.3), 0)) || less(d_35372, Value(4.0), 0))) {
return 0.0;
}
Value p_35375 = ({ const Value t66732 = get(sc_35369, NM(4), SITE(40926)); ({ const Value t66733[] = {X_35370, G.COVER_4170}; invoke(t66732, NM(267), SITE(40927), t66733, uint32_t(2)); }); }); Value sd_35376 = get(get(sc_35369, NM(4), SITE(40928)), NM(492), SITE(40929));
return ({ double t66740 = ({ Value t66736 = ({ const Value t66734[] = {d_35372, Value(4.0), Value(16.0)}; call(G.ease_267, undefined, t66734, uint32_t(3)); }); (num(t66736) * num(({ const Value t66735[] = {slope2_35373, Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t66735, uint32_t(3)); }))); }); (t66740 * num(({ const Value t66737[] = {({ Value t66739 = add(p_35375, Value((0.55 * num(({ const Value t66738[] = {sd_35376, Value(1664.0), Value((num(X_35370) / 74.0)), Value((num(z_35371) / 58.0))}; call(G.noise2_270, undefined, t66738, uint32_t(4)); }))))); add(t66739, Value((0.5 * (num(slope2_35373) - 0.5)))); }), Value(0.28), Value(0.5)}; call(G.ease_267, undefined, t66737, uint32_t(3)); }))); });
}
// F6 129335
Value f4073(Value s2_35688, Value C7_35684, Value sc_35675, Value out10_35679) { 
Value p_35689 = ({ const Value t67199 = C7_35684; ({ const Value t67200[] = {s2_35688}; invoke(t67199, NM(75), SITE(41197), t67200, uint32_t(1)); }); });
if (!truthy(p_35689)) {
(void)({ const Value t67201 = C7_35684; ({ const Value t67202[] = {s2_35688, (p_35689 = ({ const Value t67203 = sc_35675; ({ const Value t67204[] = {s2_35688, out10_35679}; invoke(t67203, NM(178), SITE(41198), t67204, uint32_t(2)); }); }))}; invoke(t67201, NM(76), SITE(41199), t67202, uint32_t(2)); }); });
}
return p_35689;
}
Value w4073(const Call& c) { (void)c; const Value C7_35684 = c.fn->held_()[0]; const Value sc_35675 = c.fn->held_()[1]; const Value out10_35679 = c.fn->held_()[2]; return Value(f4073(c[0], C7_35684, sc_35675, out10_35679)); }
// function 130182
Value w4233(const Call& c) { (void)c;   Box* m3_36723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_36700 = c.fn->held_()[1]; Box* s2_36703 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36702 = c.fn->held_()[3];  Value e_36725 = c[0]; 
return f4227(({ Value t68888 = add(Value(10.0), e_36725); add(t68888, Value((50.0 * num(m3_36723->v)))); }), sd_36700, s2_36703, side8_36702);
}
// quad2 130506
Value f4303(Value a2_37176, Value b_37177, Value c2_37178, Value d_37179, Value col_37180, Value wa_37181, Value wb_37182, Value wc2_37183, Value wd_37184, Value c22_37185, Value side8_37173, Value L5_37148) { 
return (less(side8_37173, Value(0.0), 0) ? ({ const Value t69755 = L5_37148; ({ const Value t69756[] = {a2_37176, b_37177, c2_37178, d_37179, col_37180, Value(0.0), wa_37181, wb_37182, wc2_37183, wd_37184, c22_37185}; invoke(t69755, NM(1749), SITE(43132), t69756, uint32_t(11)); }); }) : ({ const Value t69757 = L5_37148; ({ const Value t69758[] = {b_37177, a2_37176, d_37179, c2_37178, ({ const Value t69759 = c22_37185; truthy(t69759) ? t69759 : col_37180; }), Value(0.0), wb_37182, wa_37181, wd_37184, wc2_37183, (truthy(c22_37185) ? col_37180 : ({ 0.0; undefined; }))}; invoke(t69757, NM(1749), SITE(43133), t69758, uint32_t(11)); }); }));
}
// shuto 130615
Value f4312(Value sc_37298, Value L5_37299, Value at19_37300, Value out10_37301) { Globals& G = *now_; 
Value w_37302 = get(sc_37298, NM(4), SITE(43174)); Value S03_37303 = get(out10_37301, NM(103), SITE(43175)); Value S110_37304 = add(S03_37303, get(out10_37301, NM(85), SITE(43176))); Value list5_37305 = get(out10_37301, NM(100), SITE(43177)); Value all6_37306 = f930(w_37302, S03_37303, S110_37304, list5_37305);
if ((!truthy(lengthOf(all6_37306, SITE(43178))) && !truthy(({ const Value t69844 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t69845[] = {Value(function(w4313, "", 1, {w_37302, S03_37303, list5_37305, S110_37304}, 2))}; invoke(t69844, NM(73), SITE(43179), t69845, uint32_t(1)); }); })))) {
return undefined;
}
Value C7_37308 = construct(global(NM(679), SITE(43180)), nullptr, uint32_t(0));
{ Box* a2_37315 = box(S03_37303);
for (bool t69846 = false;; t69846 = true) { if (t69846) { a2_37315 = box(a2_37315->v); (void)(a2_37315->v = add(a2_37315->v, Value(10.0)));
 } if (!({ Value t69847 = a2_37315->v; less(t69847, Value((num(S110_37304) - 0.01)), 0); })) break;
{
Value b_37316 = add(a2_37315->v, Value(10.0)); Value has10_37317 = ({ const Value t69848 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t69849[] = {Value(function(w4316, "", 1, {w_37302, Value(reinterpret_cast<uint64_t>(a2_37315), 0), list5_37305}, 2))}; invoke(t69848, NM(70), SITE(43181), t69849, uint32_t(1)); }); });
if (!truthy(lengthOf(has10_37317, SITE(43182)))) {
continue;
}
Value A3_37318 = f4315(a2_37315->v, C7_37308, sc_37298, out10_37301); Value B14_37319 = f4315(b_37316, C7_37308, sc_37298, out10_37301); Value up6_37320 = ({ const Value t69850[] = {w_37302, add(a2_37315->v, Value(5.0))}; call(G.noiseAt_1811, undefined, t69850, uint32_t(2)); }); Value pane10_37321 = ({ const Value t69852 = up6_37320; !truthy(t69852) ? t69852 : ({ const Value t69851[] = {w_37302, a2_37315->v}; call(G.clearWall_1812, undefined, t69851, uint32_t(2)); }); });
for (Walk t69853(has10_37317); t69853.next();) { Value side8_37323 = t69853.now();
{

(void)f4317((-0.7), Value((-0.02)), 0.0, Value(0.0), ({ const Value t69854[] = {G.CONCRETE3_4261, Value(0.62)}; call(G.sh_4267, undefined, t69854, uint32_t(2)); }), at19_37300, side8_37323, L5_37299, A3_37318, B14_37319);
(void)f4317(0.0, Value(0.0), 0.0, Value(0.93), G.CONCRETE3_4261, at19_37300, side8_37323, L5_37299, A3_37318, B14_37319);
(void)({ Value t69856 = get(G.WALL_1802, NM(227), SITE(43183)); f4317((-0.03), Value(0.93), (-0.03), t69856, ({ const Value t69855[] = {G.CONCRETE3_4261, Value(0.86)}; call(G.sh_4267, undefined, t69855, uint32_t(2)); }), at19_37300, side8_37323, L5_37299, A3_37318, B14_37319); });
(void)({ Value t69858 = get(G.WALL_1802, NM(227), SITE(43184)); Value t69859 = get(G.WALL_1802, NM(227), SITE(43185)); f4317((-0.03), t69858, 0.3, t69859, ({ const Value t69857[] = {G.CONCRETE3_4261, Value(1.05)}; call(G.sh_4267, undefined, t69857, uint32_t(2)); }), at19_37300, side8_37323, L5_37299, A3_37318, B14_37319); });
(void)({ Value t69861 = get(G.WALL_1802, NM(227), SITE(43186)); f4317(0.3, Value((-1.2)), 0.3, t69861, ({ const Value t69860[] = {G.CONCRETE3_4261, Value(0.8)}; call(G.sh_4267, undefined, t69860, uint32_t(2)); }), at19_37300, side8_37323, L5_37299, A3_37318, B14_37319); });
if (truthy(({ const bool t69862 = less(side8_37323, Value(0.0), 0); !t69862 ? Value(t69862) : up6_37320; }))) {
{
(void)({ Value t69863 = get(G.WALL_1802, NM(227), SITE(43187)); Value t69864 = get(G.WALL_1802, NM(1415), SITE(43188)); f4317(0.1, t69863, 0.1, t69864, (truthy(pane10_37321) ? G.CLEAR4_4263 : G.PANEL3_4262), at19_37300, side8_37323, L5_37299, A3_37318, B14_37319); });
if (!truthy(pane10_37321)) {
(void)f4317(0.08, Value(1.7), 0.08, Value(1.86), ({ const Value t69865[] = {G.PANEL3_4262, Value(0.84)}; call(G.sh_4267, undefined, t69865, uint32_t(2)); }), at19_37300, side8_37323, L5_37299, A3_37318, B14_37319);
}
(void)({ double t69866 = (num(get(G.WALL_1802, NM(1415), SITE(43189))) - 0.1); Value t69867 = add(get(G.WALL_1802, NM(1415), SITE(43190)), Value(0.1)); f4317(0.06, Value(t69866), 0.06, t69867, G.RAIL_4265, at19_37300, side8_37323, L5_37299, A3_37318, B14_37319); });
(void)({ const Value t69868 = sc_37298; ({ const Value t69869[] = {L5_37299, A3_37318, at19_37300, Value((num(side8_37323) * num(add(({ Value t69870 = f4314(A3_37318, side8_37323); add(t69870, get(G.WALL_1802, NM(442), SITE(43191))); }), Value(0.1))))), Value(0.12), Value(({ Value t69871 = get(G.WALL_1802, NM(1415), SITE(43192)); (num(t69871) - num(get(G.WALL_1802, NM(227), SITE(43193)))); })), Value(0.16), G.STEEL6_4264, get(G.WALL_1802, NM(227), SITE(43194))}; invoke(t69868, NM(1097), SITE(43195), t69869, uint32_t(9)); }); });
}
}
for (Walk t69872((truthy(Jmod(num(a2_37315->v), 40.0)) ? listed({add(a2_37315->v, Value(2.0))}) : listed({add(a2_37315->v, Value(2.0)), add(a2_37315->v, Value(8.0))}))); t69872.next();) { Value X_37334 = t69872.now();
{
Value p_37335 = (equal(X_37334, a2_37315->v) ? A3_37318 : ({ const Value t69873 = sc_37298; ({ const Value t69874[] = {X_37334, out10_37301}; invoke(t69873, NM(178), SITE(43196), t69874, uint32_t(2)); }); })); double o_37336 = (num(side8_37323) * (num(({ Value t69875 = f4314(p_37335, side8_37323); add(t69875, get(G.WALL_1802, NM(442), SITE(43197))); })) - 0.05));
(void)({ const Value t69876 = get(out10_37301, NM(1088), SITE(43198)); ({ const Value t69877[] = {made(SHAPE(672), {({ const Value t69878[] = {p_37335, Value(o_37336), add(get(p_37335, NM(542), SITE(43199)), Value(0.8))}; call(at19_37300, undefined, t69878, uint32_t(3)); }), Value(0.12), G.LENS2_4266})}; invoke(t69876, NM(2), SITE(43200), t69877, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t69879(all6_37306); t69879.next();) { Value m3_37337 = t69879.now();
{
Value p_37338 = f4315(get(m3_37337, NM(103), SITE(43201)), C7_37308, sc_37298, out10_37301); Value d_37339 = get(m3_37337, NM(271), SITE(43202)); double o_37340 = (num(d_37339) * num(({ Value t69880 = f4314(p_37338, d_37339); add(t69880, get(G.MAST_1801, NM(442), SITE(43203))); }))); Value q2_37341 = get(G.WALL_1802, NM(227), SITE(43204));
(void)({ const Value t69881 = sc_37298; ({ const Value t69882[] = {L5_37299, p_37338, at19_37300, Value(o_37340), Value(0.2), Value((num(get(G.MAST_1801, NM(227), SITE(43205))) - num(q2_37341))), Value(0.2), G.STEEL6_4264, q2_37341}; invoke(t69881, NM(1097), SITE(43206), t69882, uint32_t(9)); }); });
(void)({ const Value t69883 = sc_37298; ({ const Value t69884[] = {L5_37299, p_37338, at19_37300, Value((o_37340 - (num(d_37339) * (num(get(G.MAST_1801, NM(270), SITE(43207))) / 2.0)))), get(G.MAST_1801, NM(270), SITE(43208)), Value(0.1), Value(0.12), G.STEEL6_4264, Value((num(get(G.MAST_1801, NM(227), SITE(43209))) - 0.06))}; invoke(t69883, NM(1097), SITE(43210), t69884, uint32_t(9)); }); });
(void)({ const Value t69885 = sc_37298; ({ const Value t69886[] = {L5_37299, p_37338, at19_37300, Value((o_37340 - (num(d_37339) * num(get(G.MAST_1801, NM(270), SITE(43211)))))), Value(0.95), Value(0.13), Value(0.34), listed({Value(200.0), Value(200.0), Value(196.0)}), Value((num(get(G.MAST_1801, NM(227), SITE(43212))) - 0.1))}; invoke(t69885, NM(1097), SITE(43213), t69886, uint32_t(9)); }); });
(void)({ const Value t69887 = get(out10_37301, NM(197), SITE(43214)); ({ const Value t69888[] = {made(SHAPE(673), {({ const Value t69889[] = {p_37338, Value((o_37340 - (num(d_37339) * num(get(G.MAST_1801, NM(270), SITE(43215)))))), Value((num(({ Value t69890 = get(p_37338, NM(542), SITE(43216)); add(t69890, get(G.MAST_1801, NM(227), SITE(43217))); })) - 0.2))}; call(at19_37300, undefined, t69889, uint32_t(3)); }), Value((truthy(get(m3_37337, NM(613), SITE(43218))) ? 2.6 : 3.0)), ({ Value t69891 = G.GLOW_4269; element(t69891, num(get(m3_37337, NM(613), SITE(43219)))); }), Value(0.8), Value(1.0), ({ const Value t69892[] = {p_37338, Value((o_37340 - (num(d_37339) * num(add(get(G.MAST_1801, NM(270), SITE(43220)), Value(1.4)))))), add(get(p_37338, NM(542), SITE(43221)), Value(0.05))}; call(at19_37300, undefined, t69892, uint32_t(3)); })})}; invoke(t69887, NM(2), SITE(43222), t69888, uint32_t(1)); }); });
}
}
return undefined;
}
// fan 132341
Value f4421(Value c2_38232, double n3_38233, double frame5_38234_p, Value tone3_38235, Value set8_38236) { Globals& G = *now_; Box* frame5_38234 = box(Value(frame5_38234_p)); if (missing(tone3_38235)) tone3_38235 = Value(function(w4422, "tone3", 1, {}, 2)); if (missing(set8_38236)) set8_38236 = null; 
Value q2_38238 = (truthy(({ const Value t71321 = set8_38236; !truthy(t71321) ? t71321 : element(G.MIX2_4370, set8_38236); })) ? ({ const Value t71320[] = {set8_38236, Value(n3_38233)}; call(G.of2_4372, undefined, t71320, uint32_t(2)); }) : null); Value HAS__38239 = (truthy(q2_38238) ? get(q2_38238, NM(84), SITE(43944)) : element(G.HAS2_4366, n3_38233));
if ((equal(frame5_38234->v, Value(3.0)) && (equal(HAS__38239, TX(250)) || equal(HAS__38239, TX(76))))) {
(void)(frame5_38234->v = Value(1.0));
}
Value worn0_38240 = (truthy(q2_38238) ? get(q2_38238, NM(729), SITE(43945)) : TX(2577)); Value does_38241 = (truthy(q2_38238) ? get(q2_38238, NM(1833), SITE(43946)) : ({ const Value t71322 = element(G.HOME5_4375, n3_38233); truthy(t71322) ? t71322 : TX(1413); }));
Value skins_38245 = (truthy(q2_38238) ? get(q2_38238, NM(123), SITE(43947)) : G.SKIN6_4362); Value skin4_38246 = (truthy(q2_38238) ? element(skins_38245, ({ double t71323 = double(i32((num(f4426(1.0, n3_38233)) * 97.0)) | i32(0.0)); Jmod(t71323, num(lengthOf(skins_38245, SITE(43948)))); })) : ({ Value t71324 = G.SKIN6_4362; element(t71324, double(i32((num(f4426(1.0, n3_38233)) * 5.0)) | i32(0.0))); })); bool dark5_38247 = less(element(skin4_38246, 0.0), Value(190.0), 0); Value hair_38248 = (truthy(({ Value t71330; t71330 = ({ const Value t71331 = q2_38238; if (t71331.none()) goto L71329; get(t71331, NM(456), SITE(43951)); }); L71329: t71330; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t71328 = G.HAIR4_4363; element(t71328, (truthy(q2_38238) ? ((dark5_38247 || ({ Value t71326 = get(q2_38238, NM(123), SITE(43949)); equal(t71326, get(G.FROM_4369, NM(1408), SITE(43950))); })) ? Value((less(f4426(2.0, n3_38233), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t71325 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t71325, double(i32((num(f4426(2.0, n3_38233)) * 5.0)) | i32(0.0))); })) : (less(element(skin4_38246, 0.0), Value(160.0), 0) ? ({ Value t71327 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t71327, double(i32((num(f4426(2.0, n3_38233)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4426(2.0, n3_38233)) * 6.0)) | i32(0.0)))))); })); Value top3_38249 = (truthy(q2_38238) ? get(q2_38238, NM(60), SITE(43952)) : element(G.TOP7_4365, n3_38233)); Value legs_38250 = (equal(worn0_38240, TX(2578)) ? skin4_38246 : (truthy(q2_38238) ? get(q2_38238, NM(129), SITE(43953)) : ({ Value t71332 = G.LEGS6_4364; element(t71332, double(i32((num(f4426(3.0, n3_38233)) * 4.0)) | i32(0.0))); }))); bool up6_38251 = (less(frame5_38234->v, Value(0.0), 1) && !equal(does_38241, TX(2579))); Value has10_38252 = HAS__38239; double big4_38253 = (truthy(({ Value t71335; t71335 = ({ const Value t71336 = q2_38238; if (t71336.none()) goto L71334; get(t71336, NM(455), SITE(43954)); }); L71334: t71335; })) ? 0.74 : ({ double t71333 = (0.94 + (0.1 * num(f4426(4.0, n3_38233)))); (t71333 * (equal(has10_38252, TX(2580)) ? 0.9 : 1.0)); })); Value L5_38254 = Value(array()); bool fem_38255 = (truthy(q2_38238) ? (!!truthy(({ Value t71337 = G.FEM_4374; element(t71337, get(q2_38238, NM(729), SITE(43955))); })) || ((!truthy(get(q2_38238, NM(456), SITE(43956))) && !truthy(get(q2_38238, NM(255), SITE(43957)))) && less(f4426(5.0, n3_38233), Value(0.3), 0))) : less(f4426(5.0, n3_38233), Value(0.42), 0)); double d_38256 = (equal(frame5_38234->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_38257 = (truthy(q2_38238) ? get(q2_38238, NM(729), SITE(43958)) : TX(2577));
double hip_38261 = (up6_38251 ? 0.86 : 0.46); double sh4_38262 = (hip_38261 + 0.54); double head6_38263 = (sh4_38262 + 0.23); double lean6_38264 = (up6_38251 ? ((0.05 * d_38256) * (less(frame5_38234->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_38266 = (equal(worn4_38257, TX(2581)) ? skin4_38246 : top3_38249);
Value hand7_38267 = Value(array());
if ((equal(has10_38252, TX(250)) && up6_38251)) {
{
double x02_38298 = ((0.27 * d_38256) + lean6_38264); double y02_38299 = (head6_38263 + 0.1); double y12_38300 = (head6_38263 + 0.5); Value q0_38301 = (truthy(q2_38238) ? get(q2_38238, NM(220), SITE(43959)) : element(G.CLOTH6_4367, n3_38233));
(void)({ Value t71338 = listed({listed({Value((x02_38298 * 0.8)), Value((y02_38299 - 0.1))}), listed({Value(x02_38298), Value(y12_38300)})}); f4427(t71338, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L5_38254); });

if (equal(q0_38301, TX(2582))) {
{ double i_38305 = 0.0;
for (; (i_38305 < 4.0); (i_38305 = (i_38305 + 1.0))) {
{ double j_38306 = 0.0;
for (; (j_38306 < 3.0); (j_38306 = (j_38306 + 1.0))) {
(void)({ Value t71346 = listed({({ double t71341 = (i_38305 / 4.0); f4432(t71341, (j_38306 / 3.0), x02_38298, d_38256, y12_38300, frame5_38234); }), ({ double t71342 = ((i_38305 + 1.0) / 4.0); f4432(t71342, (j_38306 / 3.0), x02_38298, d_38256, y12_38300, frame5_38234); }), ({ double t71343 = ((i_38305 + 1.0) / 4.0); f4432(t71343, ((j_38306 + 1.0) / 3.0), x02_38298, d_38256, y12_38300, frame5_38234); }), ({ double t71344 = (i_38305 / 4.0); f4432(t71344, ((j_38306 + 1.0) / 3.0), x02_38298, d_38256, y12_38300, frame5_38234); })}); f4429(t71346, (truthy(Jmod(({ double t71345 = i_38305; (t71345 + j_38306); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L5_38254); });
} }
} }
} else {
(void)f4429(listed({f4432(0.0, 0.0, x02_38298, d_38256, y12_38300, frame5_38234), f4432(0.33, 0.0, x02_38298, d_38256, y12_38300, frame5_38234), f4432(0.66, 0.0, x02_38298, d_38256, y12_38300, frame5_38234), f4432(1.0, 0.0, x02_38298, d_38256, y12_38300, frame5_38234), f4432(1.0, 1.0, x02_38298, d_38256, y12_38300, frame5_38234), f4432(0.66, 1.0, x02_38298, d_38256, y12_38300, frame5_38234), f4432(0.33, 1.0, x02_38298, d_38256, y12_38300, frame5_38234), f4432(0.0, 1.0, x02_38298, d_38256, y12_38300, frame5_38234)}), q0_38301, L5_38254);
}
}
}
if (equal(has10_38252, TX(2583))) {
{
double x02_38307 = 0.12; double y02_38308 = (head6_38263 + 0.2); double r4_38309 = 0.42; Value col_38310 = get(q2_38238, NM(129), SITE(43960));
(void)({ Value t71347 = listed({listed({Value(0.24), Value((hip_38261 + 0.32))}), listed({Value((x02_38307 + 0.03)), Value((y02_38308 + 0.24))})}); f4427(t71347, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L5_38254); });
{ double i_38311 = 0.0;
for (; (i_38311 < 6.0); (i_38311 = (i_38311 + 1.0))) {
{
double a2_38312 = (i_38311 / 6.0); double b_38313 = ((i_38311 + 1.0) / 6.0);
(void)({ Value t71349 = listed({f4433(a2_38312, (0.12 - (0.1 * double(i32(i_38311) & i32(1.0)))), x02_38307, r4_38309, y02_38308), f4433(b_38313, (0.12 - (0.1 * double(i32(i_38311) & i32(1.0)))), x02_38307, r4_38309, y02_38308), f4433(b_38313, 1.0, x02_38307, r4_38309, y02_38308), f4433(a2_38312, 1.0, x02_38307, r4_38309, y02_38308)}); f4429(t71349, (truthy(double(i32(i_38311) & i32(1.0))) ? col_38310 : f4424(col_38310, 0.84)), L5_38254); });
}
} }
}
}
if (up6_38251) {
{
for (Walk t71350(listed({Value((-1.0)), Value(1.0)})); t71350.next();) { Value s2_38317 = t71350.now();
{
(void)f4427(listed({listed({Value((num(s2_38317) * 0.09)), Value(hip_38261)}), listed({Value((num(s2_38317) * 0.1)), Value(((equal(worn4_38257, TX(2584)) || equal(worn4_38257, TX(765))) ? 0.42 : 0.04))})}), 0.15, legs_38250, L5_38254);
if ((equal(worn4_38257, TX(2584)) || equal(worn4_38257, TX(765)))) {
(void)f4427(listed({listed({Value((num(s2_38317) * 0.1)), Value(0.4)}), listed({Value((num(s2_38317) * 0.1)), Value(0.06)})}), 0.09, skin4_38246, L5_38254);
}
(void)({ Value t71352 = listed({listed({Value((num(s2_38317) * 0.11)), Value(0.03)}), listed({Value((num(s2_38317) * 0.14)), Value(0.03)})}); f4427(t71352, 0.09, (truthy(({ const Value t71351 = q2_38238; !truthy(t71351) ? t71351 : Value(dark5_38247); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L5_38254); });
}
}
}
} else {
for (Walk t71353(listed({Value((-1.0)), Value(1.0)})); t71353.next();) { Value s2_38318 = t71353.now();
(void)f4427(listed({listed({Value((num(s2_38318) * 0.1)), Value((hip_38261 - 0.02))}), listed({Value((num(s2_38318) * 0.12)), Value(0.04)})}), 0.16, legs_38250, L5_38254);
}
}
if (equal(worn4_38257, TX(2584))) {
(void)f4429(listed({listed({Value((-0.2)), Value((hip_38261 + 0.02))}), listed({Value(0.2), Value((hip_38261 + 0.02))}), listed({Value(0.22), Value((up6_38251 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_38251 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_38251 ? 0.46 : 0.14))})}), legs_38250, L5_38254);
}
if (truthy(element(G.LONG6_4373, worn4_38257))) {
{
Value k_38319 = (equal(worn4_38257, TX(2585)) ? top3_38249 : (equal(worn4_38257, TX(2578)) ? top3_38249 : legs_38250)); double w0_38320 = (equal(worn4_38257, TX(2578)) ? 0.3 : 0.24); double y02_38321 = ((equal(worn4_38257, TX(2578)) && up6_38251) ? 0.4 : 0.05);
(void)f4429(listed({listed({Value((-0.18)), Value((hip_38261 + 0.06))}), listed({Value(0.18), Value((hip_38261 + 0.06))}), listed({Value(w0_38320), Value(y02_38321)}), listed({Value((-w0_38320)), Value(y02_38321)})}), k_38319, L5_38254);
if (!equal(worn4_38257, TX(2578))) {
{
(void)({ Value t71354 = listed({listed({Value(((-w0_38320) + 0.005)), Value((y02_38321 + 0.09))}), listed({Value((w0_38320 - 0.005)), Value((y02_38321 + 0.09))}), listed({Value(w0_38320), Value(y02_38321)}), listed({Value((-w0_38320)), Value(y02_38321)})}); f4429(t71354, f4424((equal(worn4_38257, TX(2586)) ? get(q2_38238, NM(60), SITE(43961)) : get(q2_38238, NM(129), SITE(43962))), 0.95), L5_38254); });
if ((equal(worn4_38257, TX(2586)) || equal(worn4_38257, TX(2587)))) {
{
for (Walk t71355(listed({Value(0.36), Value(0.62)})); t71355.next();) { Value y_38322 = t71355.now();
if (less(y_38322, Value(hip_38261), 0)) {
(void)({ Value t71356 = listed({listed({Value(((-0.19) - (0.04 * (hip_38261 - num(y_38322))))), Value(((num(y_38322) * hip_38261) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_38261 - num(y_38322))))), Value(((num(y_38322) * hip_38261) / 0.86))})}); f4427(t71356, 0.025, (equal(worn4_38257, TX(2586)) ? get(G.HUE3_4368, NM(1834), SITE(43963)) : get(q2_38238, NM(60), SITE(43964))), L5_38254); });
}
}
}
}
}
} else {
(void)({ Value t71357 = listed({listed({Value((-0.17)), Value((hip_38261 + 0.1))}), listed({Value(0.17), Value((hip_38261 + 0.1))})}); f4427(t71357, 0.05, get(q2_38238, NM(129), SITE(43965)), L5_38254); });
}
if ((y02_38321 > 0.2)) {
for (Walk t71358(listed({Value((-1.0)), Value(1.0)})); t71358.next();) { Value s2_38323 = t71358.now();
(void)f4427(listed({listed({Value((num(s2_38323) * 0.1)), Value(y02_38321)}), listed({Value((num(s2_38323) * 0.11)), Value(0.06)})}), 0.08, skin4_38246, L5_38254);
}
}
}
}
Value blouse_38269 = (equal(worn4_38257, TX(2585)) ? get(q2_38238, NM(129), SITE(43966)) : (equal(worn4_38257, TX(2586)) ? get(q2_38238, NM(60), SITE(43967)) : top3_38249));
(void)f4429(listed({listed({Value((-0.17)), Value((hip_38261 - 0.05))}), listed({Value(0.17), Value((hip_38261 - 0.05))}), listed({Value((0.22 + f4430(sh4_38262, lean6_38264, hip_38261))), Value(sh4_38262)}), listed({Value((0.1 + f4430(sh4_38262, lean6_38264, hip_38261))), Value((sh4_38262 + 0.06))}), listed({Value(((-0.1) + f4430(sh4_38262, lean6_38264, hip_38261))), Value((sh4_38262 + 0.06))}), listed({Value(((-0.22) + f4430(sh4_38262, lean6_38264, hip_38261))), Value(sh4_38262)})}), blouse_38269, L5_38254);
if ((equal(worn4_38257, TX(2588)) || equal(worn4_38257, TX(2589)))) {
{
double y_38324 = (up6_38251 ? (hip_38261 - 0.36) : 0.16);
(void)f4429(listed({listed({Value((-0.17)), Value((hip_38261 + 0.04))}), listed({Value(0.17), Value((hip_38261 + 0.04))}), listed({Value(0.22), Value(y_38324)}), listed({Value((-0.22)), Value(y_38324)})}), top3_38249, L5_38254);
(void)({ Value t71359 = listed({listed({Value(0.0), Value((sh4_38262 + 0.02))}), listed({Value(0.0), Value((sh4_38262 - 0.2))})}); f4427(t71359, 0.022, f4424(top3_38249, 0.7), L5_38254); });
}
}
if (equal(worn4_38257, TX(2590))) {
{
(void)({ Value t71360 = listed({listed({Value(0.0), Value((sh4_38262 + 0.02))}), listed({Value(0.0), Value((hip_38261 - 0.02))})}); f4427(t71360, 0.024, f4424(top3_38249, 0.55), L5_38254); });
(void)({ Value t71361 = listed({listed({Value((-0.17)), Value((hip_38261 + 0.02))}), listed({Value(0.17), Value((hip_38261 + 0.02))})}); f4427(t71361, 0.05, f4424(top3_38249, 0.8), L5_38254); });
}
}
if (equal(worn4_38257, TX(2591))) {
{
(void)({ Value t71362 = listed({listed({Value((-0.15)), Value((sh4_38262 - 0.02))}), listed({Value(0.15), Value((sh4_38262 - 0.02))}), listed({Value(0.17), Value((sh4_38262 + 0.1))}), listed({Value((-0.17)), Value((sh4_38262 + 0.1))})}); f4429(t71362, f4424(top3_38249, 0.8), L5_38254); });
(void)({ Value t71363 = listed({listed({Value((-0.1)), Value((hip_38261 + 0.14))}), listed({Value(0.1), Value((hip_38261 + 0.14))})}); f4427(t71363, 0.1, f4424(top3_38249, 0.86), L5_38254); });
}
}
if (equal(worn4_38257, TX(765))) {
{
(void)({ Value t71364 = listed({listed({Value(0.0), Value(sh4_38262)}), listed({Value(0.0), Value((hip_38261 + 0.22))})}); f4427(t71364, 0.05, get(q2_38238, NM(129), SITE(43968)), L5_38254); });
}
}
if (truthy(({ const Value t71366 = ({ const bool t71365 = equal(worn4_38257, TX(2577)); !t71365 ? Value(t71365) : q2_38238; }); !truthy(t71366) ? t71366 : Value(less(f4426(8.0, n3_38233), Value(0.5), 0)); }))) {
(void)({ Value t71367 = listed({listed({Value(0.0), Value((sh4_38262 + 0.02))}), listed({Value(0.0), Value(hip_38261)})}); f4427(t71367, 0.018, f4424(top3_38249, 0.72), L5_38254); });
}
if (equal(worn4_38257, TX(2585))) {
{
(void)f4429(listed({listed({Value(0.18), Value(hip_38261)}), listed({Value(0.05), Value((hip_38261 - 0.02))}), listed({Value(((-0.21) + f4430(sh4_38262, lean6_38264, hip_38261))), Value((sh4_38262 - 0.04))}), listed({Value(((-0.17) + f4430(sh4_38262, lean6_38264, hip_38261))), Value((sh4_38262 + 0.05))}), listed({Value(((-0.05) + f4430(sh4_38262, lean6_38264, hip_38261))), Value((sh4_38262 + 0.05))})}), top3_38249, L5_38254);
(void)({ Value t71368 = listed({listed({Value(0.12), Value(hip_38261)}), listed({Value(((-0.12) + f4430(sh4_38262, lean6_38264, hip_38261))), Value((sh4_38262 + 0.02))})}); f4427(t71368, 0.025, get(q2_38238, NM(129), SITE(43969)), L5_38254); });
}
}
if (equal(worn4_38257, TX(2589))) {
{
(void)({ Value t71369 = listed({listed({Value((-0.13)), Value((sh4_38262 - 0.3))}), listed({Value((-0.12)), Value(sh4_38262)}), listed({Value(0.0), Value((sh4_38262 - 0.08))}), listed({Value(0.12), Value(sh4_38262)}), listed({Value(0.13), Value((sh4_38262 - 0.3))})}); f4427(t71369, 0.055, get(q2_38238, NM(129), SITE(43970)), L5_38254); });
}
}
if (equal(has10_38252, TX(2583))) {
{
(void)f4431(1.0, 0.29, (sh4_38262 - 0.22), 0.22, (hip_38261 + 0.36), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431((-1.0), (-0.27), (sh4_38262 - 0.3), (-0.1), (hip_38261 + 0.04), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
} else {
if (equal(has10_38252, TX(2580))) {
{
(void)f4431((-1.0), (-0.27), (sh4_38262 - 0.1), (-0.12), (sh4_38262 + 0.02), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431(1.0, 0.27, (sh4_38262 - 0.1), 0.12, (sh4_38262 + 0.02), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
} else {
if (!up6_38251) {
{
if (equal(has10_38252, TX(2592))) {
{
(void)f4431((-1.0), (-0.24), (sh4_38262 - 0.28), (-0.06), (sh4_38262 - 0.02), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431(1.0, 0.24, (sh4_38262 - 0.28), 0.06, (sh4_38262 - 0.02), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
} else {
if ((equal(has10_38252, TX(199)) || equal(has10_38252, TX(1958)))) {
{
(void)f4431((-1.0), (-0.27), (sh4_38262 - 0.3), (-0.1), (hip_38261 + 0.04), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431(1.0, 0.27, (sh4_38262 - 0.26), 0.11, (sh4_38262 - 0.1), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
const Value t71370 = listOf(element(hand7_38267, 1.0)); Value x_38325 = element(t71370, 0.0); Value y_38326 = element(t71370, 1.0);
if (equal(has10_38252, TX(199))) {
(void)({ Value t71371 = listed({listed({Value((num(x_38325) - 0.045)), add(y_38326, Value(0.03))}), listed({add(x_38325, Value(0.045)), add(y_38326, Value(0.03))}), listed({add(x_38325, Value(0.05)), add(y_38326, Value(0.13))}), listed({Value((num(x_38325) - 0.05)), add(y_38326, Value(0.13))})}); f4429(t71371, listed({Value(176.0), Value(112.0), Value(62.0)}), L5_38254); });
} else {
(void)({ Value t71372 = listed({listed({Value((num(x_38325) - 0.02)), y_38326}), listed({add(x_38325, Value(0.02)), y_38326}), listed({add(x_38325, Value(0.16)), add(y_38326, Value(0.16))}), listed({x_38325, add(y_38326, Value(0.22))}), listed({Value((num(x_38325) - 0.16)), add(y_38326, Value(0.16))})}); f4429(t71372, get(q2_38238, NM(129), SITE(43971)), L5_38254); });
}
}
} else {
if (truthy(({ const bool t71373 = less(f4426(9.0, n3_38233), Value(0.3), 0); !t71373 ? Value(t71373) : q2_38238; }))) {
{
(void)f4427(listed({listed({Value((-0.19)), Value((sh4_38262 - 0.06))}), listed({Value((-0.25)), Value((sh4_38262 - 0.28))}), listed({Value(0.1), Value((sh4_38262 - 0.24))})}), 0.1, sleeve2_38266, L5_38254);
(void)({ Value t71374 = listed({listed({Value(0.19), Value((sh4_38262 - 0.06))}), listed({Value(0.25), Value((sh4_38262 - 0.3))}), listed({Value((-0.08)), Value((sh4_38262 - 0.2))})}); f4427(t71374, 0.1, f4424(sleeve2_38266, 0.92), L5_38254); });
}
} else {
{
(void)f4431((-1.0), (-0.27), (sh4_38262 - 0.3), (-0.1), (hip_38261 + 0.04), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431(1.0, 0.27, (sh4_38262 - 0.3), 0.1, (hip_38261 + 0.04), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
}
}
}
}
} else {
if ((equal(does_38241, TX(2593)) && !((equal(has10_38252, TX(250)) || equal(has10_38252, TX(295))) || equal(has10_38252, TX(76))))) {
{
double o_38327 = (less(f4426(10.0, n3_38233), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4431(o_38327, ((o_38327 * 0.3) + (0.04 * d_38256)), (sh4_38262 + 0.13), ((o_38327 * 0.25) + (0.1 * d_38256)), (head6_38263 + 0.24), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431((-o_38327), ((-o_38327) * 0.28), (sh4_38262 - 0.26), ((-o_38327) * 0.13), (equal(frame5_38234->v, Value(3.0)) ? (sh4_38262 - 0.06) : (hip_38261 + 0.08)), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
} else {
if ((equal(does_38241, TX(925)) && less(frame5_38234->v, Value(3.0), 0))) {
{
(void)f4431(1.0, 0.3, (sh4_38262 + 0.0), 0.47, ((sh4_38262 + 0.06) + (0.03 * d_38256)), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431((-1.0), (-0.28), (sh4_38262 - 0.26), (-0.14), (hip_38261 + 0.06), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
} else {
if ((equal(frame5_38234->v, Value(3.0)) || equal(does_38241, TX(1428)))) {
{
if (equal(has10_38252, TX(295))) {
{
(void)f4431((-1.0), (-0.32), (sh4_38262 + 0.12), (-0.3), (head6_38263 + 0.24), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431(1.0, 0.32, (sh4_38262 + 0.12), 0.3, (head6_38263 + 0.24), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
} else {
{
double w_38328 = (equal(frame5_38234->v, Value(1.0)) ? 0.13 : 0.05); double y_38329 = ((equal(does_38241, TX(1428)) && less(frame5_38234->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4431((-1.0), (-0.3), (sh4_38262 - 0.14), (-w_38328), (sh4_38262 + y_38329), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431(1.0, 0.3, (sh4_38262 - 0.14), w_38328, (sh4_38262 + y_38329), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
}
}
} else {
if (equal(has10_38252, TX(295))) {
{
(void)f4431((-1.0), ((-0.3) + (0.05 * d_38256)), (sh4_38262 + 0.14), ((-0.3) + (0.09 * d_38256)), (head6_38263 + 0.2), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431(1.0, (0.3 + (0.05 * d_38256)), (sh4_38262 + 0.14), (0.3 + (0.09 * d_38256)), (head6_38263 + 0.2), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
} else {
if ((equal(has10_38252, TX(250)) || equal(has10_38252, TX(76)))) {
{
(void)f4431(d_38256, (0.3 * d_38256), (sh4_38262 + 0.12), ((0.23 * d_38256) + lean6_38264), (head6_38263 + 0.14), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431((-d_38256), ((-0.29) * d_38256), (sh4_38262 - 0.24), ((-0.22) * d_38256), (hip_38261 + 0.1), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
} else {
{
double k_38330 = (truthy(({ Value t71376; t71376 = ({ const Value t71377 = q2_38238; if (t71377.none()) goto L71375; get(t71377, NM(455), SITE(43972)); }); L71375: t71376; })) ? 0.8 : 1.0);
(void)f4431((-1.0), ((-0.31) + (0.05 * d_38256)), (sh4_38262 + (0.16 * k_38330)), ((-0.27) + (0.12 * d_38256)), (head6_38263 + (0.26 * k_38330)), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
(void)f4431(1.0, (0.31 + (0.05 * d_38256)), (sh4_38262 + (0.16 * k_38330)), (0.27 + (0.12 * d_38256)), (head6_38263 + (0.26 * k_38330)), sh4_38262, sleeve2_38266, worn4_38257, top3_38249, skin4_38246, hand7_38267, lean6_38264, hip_38261, L5_38254, n3_38233);
}
}
}
}
}
}
}
}
}
if ((equal(has10_38252, TX(295)) && up6_38251)) {
{
const Value t71378 = listOf(hand7_38267); Value a2_38331 = element(t71378, 0.0); Value b_38332 = element(t71378, 1.0); Value q1_38333 = element(G.CLOTH6_4367, n3_38233);
{ double i_38334 = 0.0;
for (; (i_38334 < 6.0); (i_38334 = (i_38334 + 1.0))) {
{
double u_38335 = (i_38334 / 6.0); double v_38336 = ((i_38334 + 1.0) / 6.0);
(void)({ Value t71380 = listed({listed({f4435(u_38335, a2_38331, b_38332), Value((f4434(u_38335, a2_38331, b_38332) + 0.06))}), listed({f4435(v_38336, a2_38331, b_38332), Value((f4434(v_38336, a2_38331, b_38332) + 0.06))}), listed({f4435(v_38336, a2_38331, b_38332), Value((f4434(v_38336, a2_38331, b_38332) - 0.06))}), listed({f4435(u_38335, a2_38331, b_38332), Value((f4434(u_38335, a2_38331, b_38332) - 0.06))})}); f4429(t71380, (truthy(Jmod(i_38334, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_38333), L5_38254); });
}
} }
}
} else {
if (equal(has10_38252, TX(295))) {
(void)({ Value t71381 = listed({listed({Value((-0.09)), Value((sh4_38262 + 0.05))}), listed({Value(0.0), Value((sh4_38262 - 0.02))}), listed({Value(0.09), Value((sh4_38262 + 0.05))})}); f4427(t71381, 0.08, element(G.CLOTH6_4367, n3_38233), L5_38254); });
}
}
if (equal(has10_38252, TX(2580))) {
{
double y_38341 = (sh4_38262 + 0.1); Value t_38342 = element(listed({get(q2_38238, NM(129), SITE(43973)), get(G.HUE3_4368, NM(1835), SITE(43974)), get(G.HUE3_4368, NM(1027), SITE(43975))}), Jmod(n3_38233, 3.0)); double w_38343 = (less(frame5_38234->v, Value(0.0), 1) ? 1.0 : 0.0); double H7_38344 = (head6_38263 + 0.29);
(void)f4429(listed({listed({Value((-0.12)), Value(y_38341)}), listed({Value(0.12), Value(y_38341)}), listed({Value(0.13), Value((H7_38344 - 0.1))}), listed({Value((-0.13)), Value((H7_38344 - 0.1))})}), t_38342, L5_38254);
for (Walk t71382(listed({Value((-1.0)), Value(1.0)})); t71382.next();) { Value e_38345 = t71382.now();
{
double hy2_38346 = (truthy(w_38343) ? ((H7_38344 + 0.15) + ((0.05 * num(e_38345)) * d_38256)) : (less(e_38345, Value(0.0), 1) ? (head6_38263 + 0.08) : (H7_38344 - 0.02)));
(void)f4427(listed({listed({Value((num(e_38345) * 0.11)), Value((H7_38344 - 0.13))}), listed({Value((num(e_38345) * 0.22)), Value((H7_38344 - (truthy(w_38343) ? 0.04 : 0.16)))}), listed({Value((num(e_38345) * (truthy(w_38343) ? 0.21 : (less(e_38345, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_38346)})}), 0.06, skin4_38246, L5_38254);
}
}
(void)f4428(0.0, H7_38344, 0.09, 0.105, skin4_38246, L5_38254);
(void)({ Value t71383 = listed({listed({Value((-0.1)), Value(H7_38344)}), listed({Value((-0.085)), Value((H7_38344 + 0.09))}), listed({Value(0.0), Value((H7_38344 + 0.13))}), listed({Value(0.085), Value((H7_38344 + 0.09))}), listed({Value(0.1), Value(H7_38344)}), listed({Value(0.06), Value((H7_38344 + 0.05))}), listed({Value((-0.06)), Value((H7_38344 + 0.05))})}); f4429(t71383, element(G.HAIR4_4363, (truthy(Jmod(n3_38233, 2.0)) ? 3.0 : 0.0)), L5_38254); });
}
}
double hx7_38270 = (f4430(head6_38263, lean6_38264, hip_38261) * 1.1); Value hat3_38271 = ({ Value t71385; t71385 = ({ const Value t71386 = q2_38238; if (t71386.none()) goto L71384; get(t71386, NM(255), SITE(43976)); }); L71384: t71385; }); Value on14_38272 = ({ Value t71388; t71388 = ({ const Value t71389 = q2_38238; if (t71389.none()) goto L71387; get(t71389, NM(220), SITE(43977)); }); L71387: t71388; });
if ((equal(hat3_38271, TX(2594)) || equal(hat3_38271, TX(2595)))) {
{
(void)f4428(hx7_38270, (head6_38263 + 0.02), 0.155, 0.185, on14_38272, L5_38254);
(void)f4429(listed({listed({Value((hx7_38270 - 0.15)), Value(head6_38263)}), listed({Value((hx7_38270 + 0.15)), Value(head6_38263)}), listed({Value((0.2 + f4430(sh4_38262, lean6_38264, hip_38261))), Value((sh4_38262 - 0.03))}), listed({Value(((-0.2) + f4430(sh4_38262, lean6_38264, hip_38261))), Value((sh4_38262 - 0.03))})}), on14_38272, L5_38254);
}
} else {
if (fem_38255) {
(void)f4428(hx7_38270, (head6_38263 - 0.03), 0.135, 0.165, hair_38248, L5_38254);
}
}
(void)f4427(listed({listed({Value(f4430(sh4_38262, lean6_38264, hip_38261)), Value((sh4_38262 + 0.02))}), listed({Value(hx7_38270), Value((head6_38263 - 0.06))})}), 0.09, skin4_38246, L5_38254);
(void)f4428(hx7_38270, head6_38263, 0.105, 0.13, skin4_38246, L5_38254);
(void)({ Value t71390 = listed({listed({Value((hx7_38270 - 0.115)), Value(head6_38263)}), listed({Value((hx7_38270 - 0.11)), Value((head6_38263 + 0.09))}), listed({Value((hx7_38270 - 0.05)), Value((head6_38263 + 0.15))}), listed({Value((hx7_38270 + 0.05)), Value((head6_38263 + 0.15))}), listed({Value((hx7_38270 + 0.11)), Value((head6_38263 + 0.09))}), listed({Value((hx7_38270 + 0.115)), Value(head6_38263)}), listed({Value((hx7_38270 + 0.08)), Value((head6_38263 + 0.055))}), listed({Value((hx7_38270 - 0.08)), Value((head6_38263 + 0.055))})}); f4429(t71390, (equal(hat3_38271, TX(2595)) ? on14_38272 : hair_38248), L5_38254); });
if (truthy(({ const Value t71394 = ({ const Value t71393 = ({ const Value t71392 = ({ const Value t71391 = q2_38238; !truthy(t71391) ? t71391 : Value(!fem_38255); }); !truthy(t71392) ? t71392 : Value(!truthy(get(q2_38238, NM(455), SITE(43978)))); }); !truthy(t71393) ? t71393 : Value(dark5_38247); }); !truthy(t71394) ? t71394 : Value(less(f4426(11.0, n3_38233), Value(0.55), 0)); }))) {
(void)f4427(listed({listed({Value((hx7_38270 - 0.045)), Value((head6_38263 - 0.035))}), listed({Value((hx7_38270 + 0.045)), Value((head6_38263 - 0.035))})}), 0.024, hair_38248, L5_38254);
}
if (truthy(({ const Value t71398 = ({ Value t71396; t71396 = ({ const Value t71397 = q2_38238; if (t71397.none()) goto L71395; get(t71397, NM(456), SITE(43979)); }); L71395: t71396; }); !truthy(t71398) ? t71398 : Value(!fem_38255); }))) {
(void)f4429(listed({listed({Value((hx7_38270 - 0.07)), Value((head6_38263 - 0.07))}), listed({Value((hx7_38270 + 0.07)), Value((head6_38263 - 0.07))}), listed({Value((hx7_38270 + 0.04)), Value((head6_38263 - 0.14))}), listed({Value((hx7_38270 - 0.04)), Value((head6_38263 - 0.14))})}), hair_38248, L5_38254);
}
if (equal(hat3_38271, TX(2596))) {
{
(void)f4428(hx7_38270, (head6_38263 + 0.115), 0.15, 0.1, on14_38272, L5_38254);
(void)({ Value t71399 = listed({listed({Value((hx7_38270 - 0.12)), Value((head6_38263 + 0.07))}), listed({Value((hx7_38270 + 0.02)), Value((head6_38263 + 0.15))}), listed({Value((hx7_38270 + 0.12)), Value((head6_38263 + 0.16))})}); f4427(t71399, 0.03, f4424(on14_38272, 0.84), L5_38254); });
(void)({ Value t71400 = listed({listed({Value((hx7_38270 + 0.12)), Value((head6_38263 + 0.07))}), listed({Value((hx7_38270 - 0.03)), Value((head6_38263 + 0.13))}), listed({Value((hx7_38270 - 0.11)), Value((head6_38263 + 0.16))})}); f4427(t71400, 0.03, f4424(on14_38272, 0.92), L5_38254); });
}
} else {
if (equal(hat3_38271, TX(2594))) {
(void)f4429(listed({listed({Value((hx7_38270 - 0.125)), Value((head6_38263 - 0.02))}), listed({Value((hx7_38270 - 0.12)), Value((head6_38263 + 0.1))}), listed({Value((hx7_38270 - 0.05)), Value((head6_38263 + 0.17))}), listed({Value((hx7_38270 + 0.05)), Value((head6_38263 + 0.17))}), listed({Value((hx7_38270 + 0.12)), Value((head6_38263 + 0.1))}), listed({Value((hx7_38270 + 0.125)), Value((head6_38263 - 0.02))}), listed({Value((hx7_38270 + 0.09)), Value((head6_38263 + 0.085))}), listed({Value((hx7_38270 - 0.09)), Value((head6_38263 + 0.085))})}), on14_38272, L5_38254);
} else {
if (equal(hat3_38271, TX(2587))) {
{
(void)f4429(listed({listed({Value((hx7_38270 - 0.125)), Value((head6_38263 + 0.05))}), listed({Value((hx7_38270 - 0.13)), Value((head6_38263 + 0.14))}), listed({Value((hx7_38270 - 0.04)), Value((head6_38263 + 0.22))}), listed({Value((hx7_38270 + 0.06)), Value((head6_38263 + 0.21))}), listed({Value((hx7_38270 + 0.13)), Value((head6_38263 + 0.13))}), listed({Value((hx7_38270 + 0.125)), Value((head6_38263 + 0.05))})}), on14_38272, L5_38254);
(void)({ Value t71401 = listed({listed({Value((hx7_38270 - 0.12)), Value((head6_38263 + 0.07))}), listed({Value((hx7_38270 + 0.12)), Value((head6_38263 + 0.09))})}); f4427(t71401, 0.03, f4424(on14_38272, 0.8), L5_38254); });
}
} else {
if (equal(hat3_38271, TX(2597))) {
{
(void)f4429(listed({listed({Value((hx7_38270 - 0.12)), Value((head6_38263 + 0.04))}), listed({Value((hx7_38270 - 0.11)), Value((head6_38263 + 0.14))}), listed({Value(hx7_38270), Value((head6_38263 + 0.2))}), listed({Value((hx7_38270 + 0.11)), Value((head6_38263 + 0.14))}), listed({Value((hx7_38270 + 0.12)), Value((head6_38263 + 0.04))})}), on14_38272, L5_38254);
(void)({ Value t71402 = listed({listed({Value((hx7_38270 - 0.11)), Value((head6_38263 + 0.055))}), listed({Value((hx7_38270 + 0.11)), Value((head6_38263 + 0.055))})}); f4427(t71402, 0.045, f4424(on14_38272, 0.84), L5_38254); });
}
} else {
if (equal(hat3_38271, TX(2397))) {
(void)f4427(listed({listed({Value((hx7_38270 - 0.11)), Value((head6_38263 + 0.07))}), listed({Value((hx7_38270 + 0.11)), Value((head6_38263 + 0.07))})}), 0.04, on14_38272, L5_38254);
} else {
if ((equal(hat3_38271, TX(88)) || equal(hat3_38271, TX(2598)))) {
{
double w_38347 = (equal(hat3_38271, TX(2598)) ? 0.25 : 0.2);
if ((equal(hat3_38271, TX(2598)) && equal(element(element(G.MIX2_4370, set8_38236), 0.0), TX(2599)))) {
(void)f4429(listed({listed({Value((hx7_38270 - w_38347)), Value((head6_38263 + 0.04))}), listed({Value(hx7_38270), Value((head6_38263 + 0.22))}), listed({Value((hx7_38270 + w_38347)), Value((head6_38263 + 0.04))})}), on14_38272, L5_38254);
} else {
{
(void)f4429(listed({listed({Value((hx7_38270 - 0.11)), Value((head6_38263 + 0.07))}), listed({Value((hx7_38270 - 0.09)), Value((head6_38263 + 0.18))}), listed({Value((hx7_38270 + 0.09)), Value((head6_38263 + 0.18))}), listed({Value((hx7_38270 + 0.11)), Value((head6_38263 + 0.07))})}), on14_38272, L5_38254);
(void)({ Value t71403 = listed({listed({Value((hx7_38270 - w_38347)), Value((head6_38263 + 0.065))}), listed({Value((hx7_38270 + w_38347)), Value((head6_38263 + 0.065))})}); f4427(t71403, 0.04, f4424(on14_38272, 0.94), L5_38254); });
(void)({ Value t71404 = listed({listed({Value((hx7_38270 - 0.1)), Value((head6_38263 + 0.095))}), listed({Value((hx7_38270 + 0.1)), Value((head6_38263 + 0.095))})}); f4427(t71404, 0.025, f4424(on14_38272, 0.6), L5_38254); });
}
}
}
}
}
}
}
}
}
bool cap5_38273 = (truthy(q2_38238) ? equal(hat3_38271, TX(267)) : (equal(has10_38252, TX(76)) ? (!up6_38251 || equal(frame5_38234->v, Value(3.0))) : less(f4426(7.0, n3_38233), Value(0.34), 0)));
if (cap5_38273) {
{
Value k_38348 = (truthy(q2_38238) ? on14_38272 : element(G.TOP7_4365, Jmod(((n3_38233 * 5.0) + 3.0), 16.0)));
(void)f4429(listed({listed({Value((hx7_38270 - 0.12)), Value((head6_38263 + 0.05))}), listed({Value((hx7_38270 - 0.1)), Value((head6_38263 + 0.14))}), listed({Value(hx7_38270), Value((head6_38263 + 0.18))}), listed({Value((hx7_38270 + 0.1)), Value((head6_38263 + 0.14))}), listed({Value((hx7_38270 + 0.12)), Value((head6_38263 + 0.05))})}), k_38348, L5_38254);
(void)f4427(listed({listed({Value((hx7_38270 - 0.1)), Value((head6_38263 + 0.055))}), listed({Value((hx7_38270 + 0.1)), Value((head6_38263 + 0.055))})}), 0.035, k_38348, L5_38254);
}
}
if (((equal(has10_38252, TX(76)) && up6_38251) && less(frame5_38234->v, Value(3.0), 0))) {
{
const Value t71405 = listOf(element(hand7_38267, 0.0)); Value x_38349 = element(t71405, 0.0); Value y_38350 = element(t71405, 1.0);
(void)({ Value t71406 = listed({listed({Value((num(x_38349) - 0.1)), add(y_38350, Value(0.02))}), listed({Value((num(x_38349) - 0.08)), add(y_38350, Value(0.12))}), listed({add(x_38349, Value(0.06)), add(y_38350, Value(0.13))}), listed({add(x_38349, Value(0.1)), add(y_38350, Value(0.02))})}); f4429(t71406, element(G.TOP7_4365, Jmod(((n3_38233 * 5.0) + 3.0), 16.0)), L5_38254); });
}
}
if (truthy(({ const bool t71408 = equal(has10_38252, TX(2592)); !t71408 ? Value(t71408) : ({ const bool t71407 = !up6_38251; t71407 ? Value(t71407) : q2_38238; }); }))) {
{
const Value t71409 = listOf(hand7_38267); Value a2_38351 = element(t71409, 0.0); Value b_38352 = element(t71409, 1.0);
if (!up6_38251) {
(void)({ Value t71410 = listed({listed({Value((-0.08)), element(a2_38351, 1.0)}), listed({Value(0.08), element(b_38352, 1.0)}), listed({Value(0.08), add(element(a2_38351, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_38351, 1.0), Value(0.09))})}); f4429(t71410, listed({Value(28.0), Value(30.0), Value(34.0)}), L5_38254); });
}
}
} else {
if ((!equal(hat3_38271, TX(2594)) || up6_38251)) {
(void)f4428(hx7_38270, (head6_38263 - 0.055), 0.03, (up6_38251 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L5_38254);
}
}
if (equal(has10_38252, TX(2580))) {
for (Walk t71411(listed({Value((-1.0)), Value(1.0)})); t71411.next();) { Value e_38353 = t71411.now();
{
(void)({ Value t71412 = listed({listed({Value((num(e_38353) * 0.1)), Value((sh4_38262 + 0.1))}), listed({Value((num(e_38353) * 0.13)), Value((sh4_38262 - 0.16))})}); f4427(t71412, 0.08, get(G.HUE3_4368, NM(1836), SITE(43980)), L5_38254); });
(void)f4427(listed({listed({Value((num(e_38353) * 0.13)), Value((sh4_38262 - 0.16))}), listed({Value((num(e_38353) * 0.12)), Value((sh4_38262 - 0.22))})}), 0.07, skin4_38246, L5_38254);
}
}
}
(void)({ const Value t71413 = c2_38232; invoke(t71413, NM(35), SITE(43981), nullptr, uint32_t(0)); });
(void)({ const Value t71414 = c2_38232; ({ const Value t71415[] = {Value(big4_38253), Value(big4_38253)}; invoke(t71414, NM(188), SITE(43982), t71415, uint32_t(2)); }); });
(void)({ const Value t71417 = ({ const Value t71416 = TX(225); set(c2_38232, NM(303), t71416, SITE(43983)); t71416; }); set(c2_38232, NM(325), t71417, SITE(43984)); t71417; });
for (Walk t71418(listed({Value(0.0), Value(1.0)})); t71418.next();) { Value pass2_38354 = t71418.now();
for (Walk t71419(L5_38254); t71419.next();) { const Value t71420 = listOf(t71419.now()); Value k_38355 = element(t71420, 0.0); Value p_38356 = element(t71420, 1.0); Value w_38357 = element(t71420, 2.0); Value col_38358 = element(t71420, 3.0);
{
(void)({ const Value t71422 = ({ const Value t71421 = (truthy(pass2_38354) ? f4423(col_38358, tone3_38235) : f4423(G.INK7_4360, tone3_38235)); set(c2_38232, NM(289), t71421, SITE(43985)); t71421; }); set(c2_38232, NM(27), t71422, SITE(43986)); t71422; });
double g_38359 = (truthy(pass2_38354) ? 0.0 : 0.034);
(void)({ const Value t71423 = c2_38232; invoke(t71423, NM(119), SITE(43987), nullptr, uint32_t(0)); });
if (equal(k_38355, Value(1.0))) {
{
(void)({ const Value t71424 = c2_38232; ({ const Value t71425[] = {element(p_38356, 0.0), element(p_38356, 1.0), add(element(p_38356, 2.0), Value((g_38359 / 2.0))), add(element(p_38356, 3.0), Value((g_38359 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU56_4361)}; invoke(t71424, NM(324), SITE(43988), t71425, uint32_t(7)); }); });
(void)({ const Value t71426 = c2_38232; invoke(t71426, NM(204), SITE(43989), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71427 = p_38356; ({ const Value t71428[] = {Value(function(w4436, "", 2, {c2_38232}, 2))}; invoke(t71427, NM(21), SITE(43990), t71428, uint32_t(1)); }); });
if (equal(k_38355, Value(0.0))) {
{
(void)({ const Value t71429 = add(w_38357, Value(g_38359)); set(c2_38232, NM(290), t71429, SITE(43991)); t71429; });
(void)({ const Value t71430 = c2_38232; invoke(t71430, NM(291), SITE(43992), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71431 = c2_38232; invoke(t71431, NM(277), SITE(43993), nullptr, uint32_t(0)); });
(void)({ const Value t71432 = c2_38232; invoke(t71432, NM(204), SITE(43994), nullptr, uint32_t(0)); });
if (truthy(g_38359)) {
{
(void)({ const double t71433 = g_38359; set(c2_38232, NM(290), Value(t71433), SITE(43995)); t71433; });
(void)({ const Value t71434 = c2_38232; invoke(t71434, NM(291), SITE(43996), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t71435 = c2_38232; invoke(t71435, NM(40), SITE(43997), nullptr, uint32_t(0)); });
return undefined;
}
// function 134599
Value w4467(const Call& c) { (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value out10_38432 = c.fn->held_()[1];  Value i_38545 = c[0]; Value X_38546 = c[1]; Value h4_38547 = c[2]; 
if (less(({ const Value t71845[] = {Value(0.0)}; call(h4_38547, undefined, t71845, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38548 = ({ Value t71847 = add(L5_38433, Value(1.0)); add(t71847, Value((8.0 * num(({ const Value t71846[] = {Value(1.0)}; call(h4_38547, undefined, t71846, uint32_t(1)); }))))); }); Value p_38549 = Value(array());
{ double k_38550 = 0.0;
for (; (k_38550 < 5.0); (k_38550 = (k_38550 + 1.0))) {
(void)({ const Value t71849 = p_38549; ({ const Value t71850[] = {listed({add(X_38546, Value(({ double t71852 = k_38550; (t71852 * (0.7 + (1.1 * num(({ const Value t71851[] = {Value(2.0)}; call(h4_38547, undefined, t71851, uint32_t(1)); }))))); }))), add(o_38548, Value(((num(({ const Value t71853[] = {Value(3.0), Value(k_38550)}; call(h4_38547, undefined, t71853, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t71849, NM(2), SITE(44152), t71850, uint32_t(1)); }); });
} }
(void)({ const Value t71854 = out10_38432; ({ const Value t71855[] = {made(SHAPE(681), {p_38549, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t71854, NM(2), SITE(44153), t71855, uint32_t(1)); }); });
if (less(({ const Value t71856[] = {Value(4.0)}; call(h4_38547, undefined, t71856, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t71857 = out10_38432; ({ const Value t71858[] = {made(SHAPE(681), {listed({element(p_38549, 2.0), listed({add(element(element(p_38549, 2.0), 0.0), Value(0.5)), ({ Value t71860 = element(element(p_38549, 2.0), 1.0); add(t71860, Value((1.2 * (less(({ const Value t71859[] = {Value(5.0)}; call(h4_38547, undefined, t71859, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_38549, 2.0), 0.0), Value(1.2)), ({ Value t71862 = element(element(p_38549, 2.0), 1.0); add(t71862, Value((1.9 * (less(({ const Value t71861[] = {Value(5.0)}; call(h4_38547, undefined, t71861, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t71857, NM(2), SITE(44154), t71858, uint32_t(1)); }); });
}
}
}
return undefined;
}
// strips 134821
Value w4491(const Call& c) { (void)c;      
return Value(array());
}
// function 137151
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39459 = c.fn->held_()[0];  Value s2_39466 = c[0]; 
return Value((((!truthy(get(s2_39466, NM(136), SITE(45091))) && ({ Value t73389 = ({ const Value t73388[] = {get(s2_39466, NM(321), SITE(45092)), get(s2_39466, NM(322), SITE(45093)), get(q2_39459, NM(321), SITE(45094)), get(q2_39459, NM(322), SITE(45095))}; call(G.cross4_4505, undefined, t73388, uint32_t(4)); }); less(t73389, Value((0.3 * num(get(q2_39459, NM(4), SITE(45096))))), 1); })) && ({ Value t73390 = get(s2_39466, NM(368), SITE(45097)); less(t73390, Value((num(get(q2_39459, NM(368), SITE(45098))) - 0.3)), 0); })) && ({ Value t73391 = get(s2_39466, NM(369), SITE(45099)); less(t73391, Value((num(get(q2_39459, NM(368), SITE(45100))) - 0.5)), 1); })));
}
// function 137642
Value w4630(const Call& c) { (void)c;   const Value r5_39670 = c.fn->held_()[0]; const double g_39682 = num(c.fn->held_()[1]); const Value rise_39677 = c.fn->held_()[2];  Value x_39715 = c[0]; Value y_39716 = c[1]; Value b2_39717 = c[2]; 
return listed({b2_39717, Value((((num(y_39716) - num(get(r5_39670, NM(368), SITE(45785)))) * g_39682) / num(rise_39677)))});
}
// function 137710
Value w4651(const Call& c) { (void)c;   const double g_39822 = num(c.fn->held_()[0]);  Value q2_39823 = c[0]; 
return Value((num(q2_39823) / g_39822));
}
// handmade 139736
Value f4842(Value L5_40849, Value F6_40865, Value out10_40850, Value cache2_40855, Value sc_40848, Value S03_40852) { Globals& G = *now_; 
Value bam_40942 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_40943 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4843((G.EL2_4600 - 0.75), 5.3, 0.12, L5_40849, F6_40865, bam_40942, out10_40850, cache2_40855, sc_40848, S03_40852);
(void)f4843((G.ER2_4601 + 0.7), 5.5, (-0.08), L5_40849, F6_40865, bam_40942, out10_40850, cache2_40855, sc_40848, S03_40852);
double W9_40945 = (({ double t76205 = G.ER2_4601; (t76205 - G.EL2_4600); }) + 1.5); double n3_40946 = 20.0;
{ double i_40956 = 0.0;
for (; (i_40956 < n3_40946); (i_40956 = (i_40956 + 1.0))) {
{ double j_40957 = 0.0;
for (; (j_40957 < 2.0); (j_40957 = (j_40957 + 1.0))) {
(void)({ const Value t76208 = L5_40849; ({ const Value t76209[] = {({ double t76210 = (i_40956 / n3_40946); f4845(t76210, (j_40957 * 0.42), F6_40865, W9_40945, out10_40850, cache2_40855, sc_40848, S03_40852); }), ({ double t76211 = ((i_40956 + 1.0) / n3_40946); f4845(t76211, (j_40957 * 0.42), F6_40865, W9_40945, out10_40850, cache2_40855, sc_40848, S03_40852); }), ({ double t76212 = ((i_40956 + 1.0) / n3_40946); f4845(t76212, ((j_40957 * 0.42) + 0.42), F6_40865, W9_40945, out10_40850, cache2_40855, sc_40848, S03_40852); }), ({ double t76213 = (i_40956 / n3_40946); f4845(t76213, ((j_40957 * 0.42) + 0.42), F6_40865, W9_40945, out10_40850, cache2_40855, sc_40848, S03_40852); }), (truthy(double(i32(({ double t76214 = i_40956; (t76214 + j_40957); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t76208, NM(1749), SITE(47332), t76209, uint32_t(6)); }); });
} }
} }
{ double i_40958 = 0.0;
for (; (i_40958 < 46.0); (i_40958 = (i_40958 + 1.0))) {
{
double u_40959 = ((i_40958 + 0.5) / 46.0); Value p_40960 = ({ double t76216 = (num(F6_40865) - 0.07); double t76217 = ((G.EL2_4600 - 0.7) + (u_40959 * W9_40945)); f4847(Value(t76216), Value(t76217), Value(((f4844(u_40959) - 0.1) - (0.22 * std::fabs(std::sin(((u_40959 * M_PI) * 7.0)))))), out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ const Value t76218 = L5_40849; ({ const Value t76219[] = {listed({Value((num(element(p_40960, 0.0)) - 0.1)), Value((num(element(p_40960, 1.0)) - 0.1)), element(p_40960, 2.0)}), listed({add(element(p_40960, 0.0), Value(0.1)), Value((num(element(p_40960, 1.0)) - 0.1)), element(p_40960, 2.0)}), listed({add(element(p_40960, 0.0), Value(0.1)), add(element(p_40960, 1.0), Value(0.1)), element(p_40960, 2.0)}), listed({Value((num(element(p_40960, 0.0)) - 0.1)), add(element(p_40960, 1.0), Value(0.1)), element(p_40960, 2.0)}), element(gold2_40943, (truthy(Jmod(i_40958, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76218, NM(1749), SITE(47333), t76219, uint32_t(6)); }); });
}
} }
for (Walk t76220(listed({listed({Value((G.EL2_4600 - 0.75)), Value(0.12)}), listed({Value((G.ER2_4601 + 0.7)), Value((-0.08))})})); t76220.next();) { const Value t76221 = listOf(t76220.now()); Value o_40961 = element(t76221, 0.0); Value l_40962 = element(t76221, 1.0);
{ double i_40963 = 0.0;
for (; (i_40963 < 26.0); (i_40963 = (i_40963 + 1.0))) {
{
double h4_40964 = (0.5 + (i_40963 * 0.16)); double t_40965 = (i_40963 * 1.1);
Value p_40966 = ({ double t76224 = ((num(F6_40865) - 0.1) - (0.03 * std::cos(t_40965))); f4847(Value(t76224), add(({ Value t76223 = add(o_40961, Value(0.06)); add(t76223, Value(((num(l_40962) * h4_40964) / 5.3))); }), Value((0.1 * std::sin(t_40965)))), Value(h4_40964), out10_40850, cache2_40855, sc_40848, S03_40852); });
(void)({ const Value t76225 = L5_40849; ({ const Value t76226[] = {listed({Value((num(element(p_40966, 0.0)) - 0.09)), Value((num(element(p_40966, 1.0)) - 0.09)), element(p_40966, 2.0)}), listed({add(element(p_40966, 0.0), Value(0.09)), Value((num(element(p_40966, 1.0)) - 0.09)), element(p_40966, 2.0)}), listed({add(element(p_40966, 0.0), Value(0.09)), add(element(p_40966, 1.0), Value(0.09)), element(p_40966, 2.0)}), listed({Value((num(element(p_40966, 0.0)) - 0.09)), add(element(p_40966, 1.0), Value(0.09)), element(p_40966, 2.0)}), element(gold2_40943, (truthy(Jmod(i_40963, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76225, NM(1749), SITE(47334), t76226, uint32_t(6)); }); });
}
} }
}
for (Walk t76227(listed({Value(0.22), Value(0.5), Value(0.78)})); t76227.next();) { Value u_40967 = t76227.now();
(void)({ const Value t76228 = get(out10_40850, NM(197), SITE(47335)); ({ const Value t76229[] = {made(SHAPE(674), {({ double t76232 = (num(F6_40865) - 0.4); f4847(Value(t76232), Value(({ double t76231 = G.EL2_4600; (t76231 + (num(u_40967) * ({ double t76230 = G.ER2_4601; (t76230 - G.EL2_4600); }))); })), Value(4.0), out10_40850, cache2_40855, sc_40848, S03_40852); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t76235 = (num(F6_40865) - 0.8); f4847(Value(t76235), Value(({ double t76234 = G.EL2_4600; (t76234 + (num(u_40967) * ({ double t76233 = G.ER2_4601; (t76233 - G.EL2_4600); }))); })), Value(0.05), out10_40850, cache2_40855, sc_40848, S03_40852); })})}; invoke(t76228, NM(2), SITE(47336), t76229, uint32_t(1)); }); });
}
return undefined;
}
// r4 140495
Value f4953(double n4_41750, Value w_41735, Box* i_41744) { Globals& G = *now_; 
return ({ const Value t77324[] = {get(w_41735, NM(492), SITE(48095)), Value((4700.0 + n4_41750)), i_41744->v}; call(G.hash_268, undefined, t77324, uint32_t(3)); });
}
// function 144032
Value w5056(const Call& c) { (void)c;   const Value n3_42311 = c.fn->held_()[0]; const Value o_42303 = c.fn->held_()[1];  const Value t78052 = listOf(c[0]); Value J4_42338 = element(t78052, 0.0); Value z_42339 = element(t78052, 1.0); Value i_42340 = element(t78052, 2.0); Value wear6_42341 = element(t78052, 3.0); Value hat3_42342 = element(t78052, 4.0); 
Value q2_42343 = add(n3_42311, Value((num(i_42340) * 5.0))); Value sk_42344 = (truthy(({ const Value t78055 = listed({TX(679), TX(175)}); ({ const Value t78056[] = {get(o_42303, NM(83), SITE(48533))}; invoke(t78055, NM(443), SITE(48534), t78056, uint32_t(1)); }); })) ? ({ Value t78053 = listed({TX(2711), TX(2712), TX(2713)}); element(t78053, Jmod(num(q2_42343), 3.0)); }) : ({ Value t78054 = listed({TX(2706), TX(2713), TX(2714)}); element(t78054, Jmod(num(q2_42343), 3.0)); }));
return made(SHAPE(757), {J4_42338, z_42339, ({ const Value t78057 = hat3_42342; !t78057.none() ? t78057 : Value((truthy(wear6_42341) ? 2.0 : 0.0)); }), Value(7.0), ({ const Value t78062 = wear6_42341; truthy(t78062) ? t78062 : made(SHAPE(758), {({ Value t78058 = listed({TX(2715), TX(2716), TX(2717)}); element(t78058, Jmod(num(q2_42343), 3.0)); }), TX(2693), ({ Value t78059 = listed({TX(2701), TX(2702), TX(2703), TX(2704), TX(2718), TX(2705)}); element(t78059, Jmod(num(q2_42343), 6.0)); }), ({ Value t78060 = listed({TX(2719), TX(2720), TX(2721)}); element(t78060, Jmod(num(q2_42343), 3.0)); }), TX(676), sk_42344, sk_42344, sk_42344, (truthy(Jmod(num(q2_42343), 3.0)) ? sk_42344 : TX(678)), ({ Value t78061 = listed({TX(2707), TX(2722), TX(2708)}); element(t78061, Jmod(num(q2_42343), 3.0)); })}); })});
}
// top3 144257
Value f5088(double m4_42523, Value Ol_42438, Value len3_42430) { Globals& G = *now_; 
return element(({ const Value t79150 = Ol_42438; ({ const Value t79151[] = {({ const Value t79152[] = {Value((num(len3_42430) - m4_42523)), Value(1.0), Value((num(len3_42430) - 1.0))}; call(G.clamp4_264, undefined, t79152, uint32_t(3)); })}; invoke(t79150, NM(81), SITE(49171), t79151, uint32_t(1)); }); }), 0.0);
}
// function 144545
Value w5150(const Call& c) { (void)c;     Value v_42853 = c[0]; Value q2_42854 = c[1]; 
return add(v_42853, element(get(q2_42854, NM(124), SITE(49313)), 1.0));
}
// d 144579
double f5160(Value z_42884, Value skin4_42699, Value O2_42671, Value len3_42430, Box* topH_42467, Value base11_42675, Value E2_42415, Box* hem_42681, Value roof6_42676, Value bay4_42677) { 
const Value t79519 = listOf(f5119(z_42884, O2_42671, len3_42430, topH_42467, base11_42675, E2_42415, hem_42681, roof6_42676, bay4_42677)); Value t_42885 = element(t79519, 0.0); Value b_42886 = element(t79519, 1.0);
return ({ double t79520 = (num(t_42885) - Jmin(3.2, ((num(t_42885) - num(b_42886)) * 0.25))); Jmin(t79520, num(get(skin4_42699, NM(13), SITE(49353)))); });
}
// function 144673
Value w5185(const Call& c) { (void)c;   const Value a2_42991 = c.fn->held_()[0]; const double near15_42996 = num(c.fn->held_()[1]);  Value q2_43000 = c[0]; 
return Value((std::fabs(({ Value t79614 = element(q2_43000, 1.0); (num(t79614) - num(get(a2_42991, NM(61), SITE(49390)))); })) < (near15_42996 + 1.5)));
}
// function 144923
Value w5238(const Call& c) { (void)c;   const Value l_43393 = c.fn->held_()[0];  Value q2_43394 = c[0]; Value i_43395 = c[1]; 
return listed({listed({element(l_43393, 0.0), element(l_43393, add(i_43395, Value(1.0))), q2_43394})});
}
// most2 145815
double f5275(Value l_43567, Value pad3_43568, double room9_43556) { 
return Jmax(1.0, ({ Value t79981 = lengthOf(l_43567, SITE(49573)); Jmin(num(t79981), std::floor(((room9_43556 + 6.0) / num(add(add(({ const Value t79977 = global(NM(14), SITE(49574)); ({ Arr* t79978 = array(1); spread(t79978, ({ const Value t79979 = l_43567; ({ const Value t79980[] = {Value(function(w5276, "", 1, {}, 2))}; invoke(t79979, NM(16), SITE(49575), t79980, uint32_t(1)); }); })); const Value t79978r = invoke(t79977, NM(130), SITE(49576), t79978->a, uint32_t(t79978->n)); keep(t79978); t79978r; }); }), pad3_43568), Value(6.0)))))); }));
}
// blow3 148428
Value f5336(Value d_44050, Box* at19_44005, Value R6_43992, double F6_44000, Value X_44003, Value G22_43999, Value x_43990, Value Y_44004, double hand7_43995, double off3_44002, double h4_44001) { 
{ for (; (({ Value t81012 = at19_44005->v; less(t81012, lengthOf(get(R6_43992, NM(899), SITE(50355)), SITE(50356)), 0); }) && less(get(({ Value t81013 = get(R6_43992, NM(899), SITE(50357)); element(t81013, at19_44005->v); }), NM(550), SITE(50358)), d_44050, 1)); (at19_44005->v = Value((num(at19_44005->v) + 1.0)))) {
{
Value q2_44051 = ({ Value t81014 = get(R6_43992, NM(899), SITE(50359)); element(t81014, at19_44005->v); }); double k_44052 = (F6_44000 / num(get(q2_44051, NM(550), SITE(50360)))); double r4_44053 = ((num(get(q2_44051, NM(61), SITE(50361))) * 1.25) * k_44052); Value cx_44054 = ({ Value t81015 = get(q2_44051, NM(7), SITE(50362)); f5331(t81015, get(q2_44051, NM(550), SITE(50363)), G22_43999, F6_44000, hand7_43995, R6_43992, off3_44002); });
if ((({ Value t81017 = add(cx_44054, Value(r4_44053)); less(t81017, Value(({ Value t81016 = get(G22_43999, NM(7), SITE(50364)); (num(t81016) - (num(get(G22_43999, NM(4), SITE(50365))) * 1.4)); })), 0); }) || ({ double t81019 = (num(cx_44054) - r4_44053); less(Value(t81019), ({ Value t81018 = get(G22_43999, NM(7), SITE(50366)); add(t81018, Value((num(get(G22_43999, NM(4), SITE(50367))) * 1.4))); }), 1); }))) {
continue;
}
(void)({ const Value t81020 = x_43990; invoke(t81020, NM(35), SITE(50368), nullptr, uint32_t(0)); });
(void)({ const Value t81021 = x_43990; ({ const Value t81022[] = {Value(0.05), Value(0.05)}; invoke(t81021, NM(188), SITE(50369), t81022, uint32_t(2)); }); });
(void)({ double t81024 = (num(cx_44054) * 20.0); double t81025 = (num(({ Value t81023 = f5332(get(q2_44051, NM(550), SITE(50370)), G22_43999, F6_44000, R6_43992, h4_44001); add(t81023, Value((num(get(q2_44051, NM(140), SITE(50371))) * k_44052))); })) * 20.0); Value t81026 = get(q2_44051, NM(186), SITE(50372)); Value t81027 = get(q2_44051, NM(60), SITE(50373)); f425(x_43990, Value(t81024), Value(t81025), (r4_44053 * 20.0), t81026, t81027, get(q2_44051, NM(126), SITE(50374))); });
(void)({ const Value t81028 = x_43990; invoke(t81028, NM(40), SITE(50375), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// weigh 157366
Value f5445(Value q2_44907, Value track3_44908, double want_44909) { 
Value own9_44910 = get(q2_44907, NM(2010), SITE(51471));
double a2_44911 = (num(own9_44910) * 0.88); double b_44912 = (num(own9_44910) * 1.2);
{ double k_44916 = 0.0;
for (; (k_44916 < 8.0); (k_44916 = (k_44916 + 1.0))) {
{
double m3_44917 = (({ double t82680 = a2_44911; (t82680 + b_44912); }) / 2.0);
if ((f5441(get(q2_44907, NM(495), SITE(51472)), track3_44908, Value(m3_44917), undefined, undefined) < want_44909)) {
(void)(a2_44911 = m3_44917);
} else {
(void)(b_44912 = m3_44917);
}
}
} }
double kg_44913 = (Jround((({ double t82681 = a2_44911; (t82681 + b_44912); }) / 20.0)) * 10.0); double t_44914 = f5441(get(q2_44907, NM(495), SITE(51473)), track3_44908, Value(kg_44913), undefined, undefined); double d_44915 = (kg_44913 - num(own9_44910));
return made(SHAPE(806), {get(q2_44907, NM(495), SITE(51474)), Value(kg_44913), Value(t_44914), Value(1.0), ((std::fabs(d_44915) < 10.0) ? TX(2) : ((d_44915 < 0.0) ? glue({Value(Jround((-d_44915))), TX(2877)}) : glue({Value(Jround(d_44915)), TX(2878)}))), Value(((t_44914 / want_44909) - 1.0))});
}
// function 162345
Value w5461(const Call& c) { (void)c;   const Value x_44974 = c.fn->held_()[0];  Value l2_44990 = c[0]; 
return get(({ const Value t82811 = x_44974; ({ const Value t82812[] = {l2_44990}; invoke(t82811, NM(28), SITE(51558), t82812, uint32_t(1)); }); }), NM(29), SITE(51559));
}
// car3 164880
Value f5502(Value q2_45235) { Globals& G = *now_; 
return (truthy(({ const Value t83252 = get(q2_45235, NM(1137), SITE(51966)); !truthy(t83252) ? t83252 : Value(!truthy(get(q2_45235, NM(1062), SITE(51967)))); })) ? glue({TX(2962), ({ const Value t83251[] = {get(q2_45235, NM(1137), SITE(51965))}; call(G.esc2_5452, undefined, t83251, uint32_t(1)); }), TX(2963)}) : TX(2));
}
// moment 168296
Value f5523(Value t_45346) { Globals& G = *now_; 
(void)(t_45346 = Value(({ Value t83454 = t_45346; Jmod(num(t83454), G.ROUND_5567); })));
return made(SHAPE(826), {Value((24.0 * num(({ double t83461 = ({ double t83459 = ({ Value t83457 = ({ const Value t83455[] = {Value(0.7), Value(1.25), t_45346}; call(G.ease16_5565, undefined, t83455, uint32_t(3)); }); (num(t83457) - num(({ const Value t83456[] = {Value(2.0), Value(2.5), t_45346}; call(G.ease16_5565, undefined, t83456, uint32_t(3)); }))); }); (t83459 - num(({ const Value t83458[] = {Value(4.2), Value(4.75), t_45346}; call(G.ease16_5565, undefined, t83458, uint32_t(3)); }))); }); add(Value(t83461), ({ const Value t83460[] = {Value(5.5), Value(6.0), t_45346}; call(G.ease16_5565, undefined, t83460, uint32_t(3)); })); })))), Value(({ Value t83464 = add(Value(1.0), ({ const Value t83462[] = {Value(1.05), Value(1.95), t_45346}; call(G.ease16_5565, undefined, t83462, uint32_t(3)); })); (num(t83464) - num(({ const Value t83463[] = {Value(4.55), Value(5.45), t_45346}; call(G.ease16_5565, undefined, t83463, uint32_t(3)); }))); }))});
}
// function 170765
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS3_45430 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_45803 = c[0]; Value x_45804 = c[1]; 
return ({ Value t84541 = add(n3_45803, get(x_45804, NM(743), SITE(53232))); add(t84541, Value(({ double t84540 = ({ Value t84539 = get(x_45804, NM(2172), SITE(53233)); (num(t84539) * G.HOURS3_5655); }); (t84540 * num(get(get(HANDS3_45430->v, NM(2191), SITE(53234)), NM(1715), SITE(53235)))); }))); });
}
// callAfter 174602
Value f5900(Value a2_46703, Value b_46704) { 

if (({ Value t87175 = f5901(b_46704); less(t87175, f5901(a2_46703), 1); })) {
return TX(3648);
}
if (truthy(({ const bool t87177 = (less(get(b_46704, NM(2105), SITE(55719)), Value(0.0), 0) && less(get(a2_46703, NM(2105), SITE(55720)), Value(0.0), 3)); t87177 ? Value(t87177) : ({ const Value t87176 = get(get(b_46704, NM(2142), SITE(55721)), NM(2146), SITE(55722)); !truthy(t87176) ? t87176 : Value(!truthy(get(get(a2_46703, NM(2142), SITE(55723)), NM(2146), SITE(55724)))); }); }))) {
return TX(3649);
}
if (truthy(({ const Value t87180 = ({ const Value t87179 = ({ const Value t87178 = get(a2_46703, NM(2239), SITE(55725)); !truthy(t87178) ? t87178 : Value(equal(get(get(a2_46703, NM(2239), SITE(55726)), NM(1912), SITE(55727)), TX(965))); }); !truthy(t87179) ? t87179 : f5902(b_46704); }); !truthy(t87180) ? t87180 : Value(less(get(get(b_46704, NM(2239), SITE(55728)), NM(2219), SITE(55729)), Value(1.0), 1)); }))) {
return TX(3650);
}

if ((({ Value t87181 = f5903(b_46704); less(t87181, f5903(a2_46703), 1); }) && !equal(({ Value t87183; t87183 = ({ const Value t87184 = get(b_46704, NM(2239), SITE(55730)); if (t87184.none()) goto L87182; get(t87184, NM(83), SITE(55731)); }); L87182: t87183; }), TX(3552)))) {
return TX(3651);
}
return null;
}
// function 175241
Value w5948(const Call& c) { (void)c;   const Value s2_46896 = c.fn->held_()[0];  Value c2_46911 = c[0]; 
return ({ Value t88251 = get(s2_46896, NM(2273), SITE(56868)); ({ const Value t88250 = Value(object()); put(t88251, c2_46911, t88250); t88250; }); });
}
// function 177043
Value w6091(const Call& c) { (void)c;   const Value V5_47382 = c.fn->held_()[0]; const Value k_47386 = c.fn->held_()[1];  Value p2_47394 = c[0]; 
double D11_47395 = (({ Value t89484 = get(V5_47382, NM(140), SITE(57770)); (num(t89484) - num(get(V5_47382, NM(8), SITE(57771)))); }) / num(k_47386));
(void)({ const Value t89485 = p2_47394; ({ const Value t89486[] = {Value((-0.11)), Value((-D11_47395)), Value(0.22), Value(D11_47395), ({ const Value t89487 = p2_47394; ({ const Value t89488[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1833)}), listed({Value(0.4), TX(4201)}), listed({Value(1.0), TX(1833)})}; invoke(t89487, NM(127), SITE(57772), t89488, uint32_t(7)); }); })}; invoke(t89485, NM(61), SITE(57773), t89486, uint32_t(5)); }); });
(void)({ const Value t89489 = p2_47394; ({ const Value t89490[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1840)}; invoke(t89489, NM(61), SITE(57774), t89490, uint32_t(5)); }); });
return undefined;
}
// function 177366
Value w6109(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47462 = c.fn->held_()[0]; const double v_47461 = num(c.fn->held_()[1]);  Value p2_47468 = c[0]; 
(void)({ const Value t89634 = p2_47468; ({ const Value t89635[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t89634, NM(239), SITE(57872), t89635, uint32_t(3)); }); });
(void)({ const Value t89636[] = {p2_47468, Value(Jmax(0.14, (num(y_47462) - 0.035))), Value((0.4 + (0.4 * v_47461)))}; call(G.jack_2419, undefined, t89636, uint32_t(3)); });
(void)({ const Value t89637[] = {p2_47468, Value(Jmax(0.14, (num(y_47462) - 0.035)))}; call(G.wood3_6044, undefined, t89637, uint32_t(2)); });
return undefined;
}
// at 177422
Value w6125(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_47504 = c.fn->held_()[0]; const double x_47510 = num(c.fn->held_()[1]); const double d_47509 = num(c.fn->held_()[2]); const double y02_47508 = num(c.fn->held_()[3]); const double X_47507 = num(c.fn->held_()[4]); const Value HITS_47512 = c.fn->held_()[5]; const Value up6_47506 = c.fn->held_()[6]; const double fl_47511 = num(c.fn->held_()[7]);  Value t_47513 = c[0]; 
Value f3_47514 = ({ const Value t89707[] = {Value(((num(t_47513) - 0.75) / 0.33))}; call(G.clamp45_6036, undefined, t89707, uint32_t(1)); }); Value u_47515 = ({ const Value t89708[] = {t_47513, Value(1.9), Value(2.8)}; call(G.S24_6038, undefined, t89708, uint32_t(3)); }); Value m3_47516 = ({ const Value t89709[] = {t_47513, get(c2_47504, NM(425), SITE(57915)), Value(x_47510), Value(d_47509), made(SHAPE(181), {(less(t_47513, Value(0.75), 0) ? TX(4246) : (less(t_47513, Value(2.9), 1) ? TX(4240) : ({ 0.0; undefined; })))})}; call(G.lies2_6045, undefined, t89709, uint32_t(5)); }); Value y_47517 = (less(t_47513, Value(1.7), 0) ? ({ const Value t89710[] = {Value(y02_47508), Value(0.02), Value((num(f3_47514) * num(f3_47514)))}; call(G.mix20_6035, undefined, t89710, uint32_t(3)); }) : ({ const Value t89711[] = {Value(0.1), Value(y02_47508), u_47515}; call(G.mix20_6035, undefined, t89711, uint32_t(3)); }));
if (less(t_47513, Value(0.75), 0)) {
(void)({ const Value t89712[] = {m3_47516, Value((X_47507 + 0.3)), Value(((y02_47508 - 0.04) - num(({ const Value t89713[] = {t_47513, HITS_47512, Value(0.14)}; call(G.blow2_6030, undefined, t89713, uint32_t(3)); }))))}; call(G.reach7_6041, undefined, t89712, uint32_t(3)); });
} else {
if (less(t_47513, Value(2.9), 1)) {
(void)({ const Value t89714[] = {m3_47516, Value((X_47507 + 0.3)), Value(((y02_47508 + 0.04) + (0.03 * num(({ const Value t89715[] = {t_47513, Value(2.95)}; call(G.swing2_6026, undefined, t89715, uint32_t(2)); })))))}; call(G.reach7_6041, undefined, t89714, uint32_t(3)); });
} else {
if (less(t_47513, Value(1.7), 0)) {
(void)({ const Value t89716[] = {m3_47516, Value((X_47507 + 0.36)), Value(0.34)}; call(G.reach7_6041, undefined, t89716, uint32_t(3)); });
} else {
(void)({ const Value t89717[] = {m3_47516, Value((X_47507 + 0.34)), add(y_47517, Value(0.08)), Value(1.0)}; call(G.reach7_6041, undefined, t89717, uint32_t(4)); });
}
}
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47506}), listed({m3_47516}), listed({({ const Value t89718[] = {Value(x_47510), Value(d_47509)}; call(G.board8_6042, undefined, t89718, uint32_t(2)); })}), listed({Value(function(w6126, "", 1, {Value(X_47507), Value(fl_47511), t_47513, y_47517, f3_47514, HITS_47512}, 2))})});
}
// function 178651
Value w6229(const Call& c) { Globals& G = *now_; (void)c;   const double W9_47880 = num(c.fn->held_()[0]); const Value dim15_47868 = c.fn->held_()[1]; const Value D11_47866 = c.fn->held_()[2]; const Value R6_47865 = c.fn->held_()[3]; const bool sn_47872 = truthy(c.fn->held_()[4]); const Value d_47867 = c.fn->held_()[5];  Value p2_47903 = c[0]; 
double E2_47904 = 2.62; double top3_47905 = (E2_47904 + (W9_47880 * 0.36));
(void)({ const Value t90633 = p2_47903; ({ const Value t90634[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_47880), Value(0.0)}), listed({Value(W9_47880), Value(E2_47904)}), listed({Value((W9_47880 / 2.0)), Value(top3_47905)}), listed({Value(0.0), Value(E2_47904)})}), ({ const Value t90635[] = {get(D11_47866, NM(621), SITE(58408))}; call(dim15_47868, undefined, t90635, uint32_t(1)); })}; invoke(t90633, NM(124), SITE(58409), t90634, uint32_t(2)); }); });
(void)({ const Value t90636 = get(p2_47903, NM(7), SITE(58410)); invoke(t90636, NM(35), SITE(58411), nullptr, uint32_t(0)); });
(void)({ const Value t90637 = get(p2_47903, NM(7), SITE(58412)); invoke(t90637, NM(119), SITE(58413), nullptr, uint32_t(0)); });
(void)({ const Value t90638 = get(p2_47903, NM(7), SITE(58414)); ({ const Value t90639[] = {Value(0.0), Value(0.0)}; invoke(t90638, NM(326), SITE(58415), t90639, uint32_t(2)); }); });
(void)({ const Value t90640 = get(p2_47903, NM(7), SITE(58416)); ({ const Value t90641[] = {Value(W9_47880), Value(0.0)}; invoke(t90640, NM(276), SITE(58417), t90641, uint32_t(2)); }); });
(void)({ const Value t90642 = get(p2_47903, NM(7), SITE(58418)); ({ const Value t90643[] = {Value(W9_47880), Value(E2_47904)}; invoke(t90642, NM(276), SITE(58419), t90643, uint32_t(2)); }); });
(void)({ const Value t90644 = get(p2_47903, NM(7), SITE(58420)); ({ const Value t90645[] = {Value((W9_47880 / 2.0)), Value(top3_47905)}; invoke(t90644, NM(276), SITE(58421), t90645, uint32_t(2)); }); });
(void)({ const Value t90646 = get(p2_47903, NM(7), SITE(58422)); ({ const Value t90647[] = {Value(0.0), Value(E2_47904)}; invoke(t90646, NM(276), SITE(58423), t90647, uint32_t(2)); }); });
(void)({ const Value t90648 = get(p2_47903, NM(7), SITE(58424)); invoke(t90648, NM(277), SITE(58425), nullptr, uint32_t(0)); });
(void)({ const Value t90649 = get(p2_47903, NM(7), SITE(58426)); invoke(t90649, NM(121), SITE(58427), nullptr, uint32_t(0)); });
if (truthy(get(D11_47866, NM(2437), SITE(58428)))) {
{
{ double r4_47909 = 0.0;
for (; (r4_47909 < 58.0); (r4_47909 = (r4_47909 + 1.0))) {
{ double c2_47910 = (-1.0);
for (; (c2_47910 < (W9_47880 / 0.22)); (c2_47910 = (c2_47910 + 1.0))) {
if (less(call(R6_47865, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_47911 = ({ double t90652 = (c2_47910 * 0.22); (t90652 + (truthy(double(i32(r4_47909) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_47912 = ({ const Value t90653[] = {Value(q2_47911), Value(0.0), Value(W9_47880)}; call(G.clamp47_6118, undefined, t90653, uint32_t(3)); }); Value e_47913 = ({ const Value t90654[] = {Value((q2_47911 + 0.21)), Value(0.0), Value(W9_47880)}; call(G.clamp47_6118, undefined, t90654, uint32_t(3)); });
if (less(e_47913, l_47912, 1)) {
(void)({ const Value t90655 = p2_47903; ({ const Value t90656[] = {l_47912, Value((r4_47909 * 0.075)), Value((num(e_47913) - num(l_47912))), Value(0.068), ({ const Value t90657[] = {({ const Value t90658[] = {({ const Value t90659[] = {get(D11_47866, NM(621), SITE(58429))}; call(G.hex13_6128, undefined, t90659, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc17_6126, undefined, t90658, uint32_t(3)); })}; call(dim15_47868, undefined, t90657, uint32_t(1)); }), Value(0.0)}; invoke(t90655, NM(61), SITE(58430), t90656, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_47914 = 0.0;
for (; (n3_47914 < (W9_47880 * 300.0)); (n3_47914 = (n3_47914 + 1.0))) {
(void)({ const Value t90661 = p2_47903; ({ const Value t90662[] = {Value((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * W9_47880)), Value((num(call(R6_47865, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t90663[] = {({ const Value t90664[] = {({ const Value t90665[] = {get(D11_47866, NM(621), SITE(58431))}; call(G.hex13_6128, undefined, t90665, uint32_t(1)); }), (less(call(R6_47865, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc17_6126, undefined, t90664, uint32_t(3)); }), Value(0.6)}; call(dim15_47868, undefined, t90663, uint32_t(2)); }), Value(0.0)}; invoke(t90661, NM(61), SITE(58432), t90662, uint32_t(6)); }); });
} }
}
(void)({ const Value t90666 = p2_47903; ({ const Value t90667[] = {Value(0.0), Value(0.0), Value(W9_47880), Value(0.26), ({ const Value t90668[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_47868, undefined, t90668, uint32_t(1)); })}; invoke(t90666, NM(61), SITE(58433), t90667, uint32_t(5)); }); });
(void)({ const Value t90669 = get(p2_47903, NM(7), SITE(58434)); invoke(t90669, NM(40), SITE(58435), nullptr, uint32_t(0)); });
(void)({ const Value t90670 = p2_47903; ({ const Value t90671[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_47904), ({ const Value t90672[] = {get(D11_47866, NM(328), SITE(58436))}; call(dim15_47868, undefined, t90672, uint32_t(1)); }), Value(0.0)}; invoke(t90670, NM(61), SITE(58437), t90671, uint32_t(6)); }); });
(void)({ const Value t90673 = p2_47903; ({ const Value t90674[] = {Value((W9_47880 - 0.05)), Value(0.0), Value(0.08), Value(E2_47904), ({ const Value t90675[] = {get(D11_47866, NM(328), SITE(58438))}; call(dim15_47868, undefined, t90675, uint32_t(1)); }), Value(0.0)}; invoke(t90673, NM(61), SITE(58439), t90674, uint32_t(6)); }); });
for (Walk t90676(listed({Value(0.0), Value(1.0)})); t90676.next();) { Value u_47915 = t90676.now();
{

(void)({ const Value t90677 = p2_47903; ({ const Value t90678[] = {listed({listed({Value(f6231((-0.32), u_47915, W9_47880)), Value((E2_47904 - 0.26))}), listed({Value(f6231((W9_47880 / 2.0), u_47915, W9_47880)), Value((top3_47905 + 0.06))}), listed({Value(f6231((W9_47880 / 2.0), u_47915, W9_47880)), Value((top3_47905 + 0.3))}), listed({Value(f6231((-0.32), u_47915, W9_47880)), Value((E2_47904 - 0.02))})}), ({ const Value t90679[] = {get(D11_47866, NM(328), SITE(58440))}; call(dim15_47868, undefined, t90679, uint32_t(1)); })}; invoke(t90677, NM(124), SITE(58441), t90678, uint32_t(2)); }); });
(void)({ const Value t90680 = p2_47903; ({ const Value t90681[] = {listed({listed({Value(f6231((-0.36), u_47915, W9_47880)), Value((E2_47904 - 0.03))}), listed({Value(f6231((W9_47880 / 2.0), u_47915, W9_47880)), Value((top3_47905 + 0.29))}), listed({Value(f6231((W9_47880 / 2.0), u_47915, W9_47880)), Value((top3_47905 + 0.4))}), listed({Value(f6231((-0.4), u_47915, W9_47880)), Value((E2_47904 + 0.05))})}), ({ const Value t90682[] = {(sn_47872 ? TX(4379) : ({ const Value t90683 = get(D11_47866, NM(565), SITE(58442)); truthy(t90683) ? t90683 : TX(4414); }))}; call(dim15_47868, undefined, t90682, uint32_t(1)); })}; invoke(t90680, NM(124), SITE(58443), t90681, uint32_t(2)); }); });
}
}
(void)({ const Value t90684 = p2_47903; ({ const Value t90685[] = {listed({listed({Value((W9_47880 - 0.26)), Value(0.1)}), listed({Value((W9_47880 - 0.26)), Value((E2_47904 - 0.1))}), listed({Value((W9_47880 + 0.16)), Value((E2_47904 - 0.02))})}), ({ const Value t90686[] = {TX(4415)}; call(dim15_47868, undefined, t90686, uint32_t(1)); }), Value(0.07)}; invoke(t90684, NM(570), SITE(58444), t90685, uint32_t(3)); }); });
(void)({ const Value t90687 = p2_47903; ({ const Value t90688[] = {listed({listed({Value((W9_47880 - 0.26)), Value(0.12)}), listed({Value((W9_47880 - 0.1)), Value(0.04)})}), ({ const Value t90689[] = {TX(4415)}; call(dim15_47868, undefined, t90689, uint32_t(1)); }), Value(0.07)}; invoke(t90687, NM(570), SITE(58445), t90688, uint32_t(3)); }); });
for (Walk t90690(listed({Value(0.8), Value(2.0)})); t90690.next();) { Value y_47918 = t90690.now();
(void)({ const Value t90691 = p2_47903; ({ const Value t90692[] = {Value((W9_47880 - 0.31)), y_47918, Value(0.1), Value(0.04), ({ const Value t90693[] = {TX(4416)}; call(dim15_47868, undefined, t90693, uint32_t(1)); }), Value(0.0)}; invoke(t90691, NM(61), SITE(58446), t90692, uint32_t(6)); }); });
}
(void)({ const Value t90694 = p2_47903; ({ const Value t90695[] = {Value((W9_47880 / 2.0)), Value(3.05), Value(function(w6232, "", 1, {dim15_47868, D11_47866, d_47867}, 2))}; invoke(t90694, NM(664), SITE(58447), t90695, uint32_t(3)); }); });
return undefined;
}
// function 179372
Value w6268(const Call& c) { (void)c;     Value p3_48051 = c[0]; 
return Value(0.0);
}
// function 180125
Value w6343(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48220 = c.fn->held_()[0];  Value p2_48222 = c[0]; 
if (equal(n3_48220, Value(0.0))) {
(void)({ const Value t91799 = p2_48222; ({ const Value t91800[] = {({ const Value t91801 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t91802[] = {Value(function(w6344, "", 1, {}, 2))}; invoke(t91801, NM(16), SITE(59003), t91802, uint32_t(1)); }); }), TX(1864), G.INK14_6190, Value(0.004)}; invoke(t91799, NM(124), SITE(59004), t91800, uint32_t(4)); }); });
}
if (equal(n3_48220, Value(1.0))) {
{
(void)({ const Value t91803 = p2_48222; ({ const Value t91804[] = {Value(0.0), Value(0.0), Value(0.022), TX(1839), G.INK14_6190, Value(0.004)}; invoke(t91803, NM(171), SITE(59005), t91804, uint32_t(6)); }); });
(void)({ const Value t91805 = p2_48222; ({ const Value t91806[] = {Value(0.0), Value(0.0), Value(0.009), TX(4653), Value(0.0)}; invoke(t91805, NM(171), SITE(59006), t91806, uint32_t(5)); }); });
}
}
if (equal(n3_48220, Value(2.0))) {
{
(void)({ const Value t91807 = p2_48222; ({ const Value t91808[] = {Value(0.0), Value(0.0), Value(0.022), TX(1863), G.INK14_6190, Value(0.004)}; invoke(t91807, NM(171), SITE(59007), t91808, uint32_t(6)); }); });
(void)({ const Value t91809 = p2_48222; ({ const Value t91810[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4656), Value(0.007)}; invoke(t91809, NM(117), SITE(59008), t91810, uint32_t(3)); }); });
}
}
if (equal(n3_48220, Value(3.0))) {
{
(void)({ const Value t91811 = p2_48222; ({ const Value t91812[] = {Value(0.0), Value(0.0), Value(0.013), TX(4654), G.INK14_6190, Value(0.004)}; invoke(t91811, NM(171), SITE(59009), t91812, uint32_t(6)); }); });
for (Walk t91813(listed({Value((-1.0)), Value(1.0)})); t91813.next();) { Value d_48224 = t91813.now();
(void)({ const Value t91814 = p2_48222; ({ const Value t91815[] = {Value((num(d_48224) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4655), G.INK14_6190, Value(0.004)}; invoke(t91814, NM(549), SITE(59010), t91815, uint32_t(7)); }); });
}
}
}
return undefined;
}
// shedTruck 180623
Value w6356(const Call& c) { Globals& G = *now_; (void)c;     const Value t91924 = c[0]; needObject(t91924); Value P15_48262 = get(t91924, NM(876), SITE(59056)); 
Value X_48263 = add(get(P15_48262, NM(186), SITE(59057)), Value(0.1)); Value r4_48264 = ({ const Value t91925[] = {TX(3050), add(X_48263, Value(1.3))}; construct(G.Way2_6032, t91925, uint32_t(2)); }); Value y_48265 = ({ const Value t91926[] = {TX(3153), Value((num(X_48263) - 2.3))}; construct(G.Way2_6032, t91926, uint32_t(2)); });
(void)({ const Value t91937 = ({ const Value t91935 = ({ const Value t91933 = ({ const Value t91931 = ({ const Value t91929 = ({ const Value t91927 = r4_48264; ({ const Value t91928[] = {Value((-1.0))}; invoke(t91927, NM(169), SITE(59058), t91928, uint32_t(1)); }); }); ({ const Value t91930[] = {TX(1209), Value(3.0)}; invoke(t91929, NM(1131), SITE(59059), t91930, uint32_t(2)); }); }); ({ const Value t91932[] = {TX(4242), Value(1.3), made(SHAPE(1039), {made(SHAPE(1040), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t91931, NM(1131), SITE(59060), t91932, uint32_t(3)); }); }); ({ const Value t91934[] = {TX(1375), Value(9.0)}; invoke(t91933, NM(1131), SITE(59061), t91934, uint32_t(2)); }); }); ({ const Value t91936[] = {TX(1237), Value(40.0)}; invoke(t91935, NM(1131), SITE(59062), t91936, uint32_t(2)); }); }); invoke(t91937, NM(101), SITE(59063), nullptr, uint32_t(0)); });
(void)({ const Value t91948 = ({ const Value t91946 = ({ const Value t91944 = ({ const Value t91942 = ({ const Value t91940 = ({ const Value t91938 = y_48265; ({ const Value t91939[] = {Value((num(X_48263) - 1.42)), Value(0.9)}; invoke(t91938, NM(1127), SITE(59064), t91939, uint32_t(2)); }); }); ({ const Value t91941[] = {Value(1.0)}; invoke(t91940, NM(169), SITE(59065), t91941, uint32_t(1)); }); }); ({ const Value t91943[] = {TX(500), Value(4.0)}; invoke(t91942, NM(1131), SITE(59066), t91943, uint32_t(2)); }); }); ({ const Value t91945[] = {TX(286), Value(1.2), made(SHAPE(1039), {made(SHAPE(714), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t91944, NM(1131), SITE(59067), t91945, uint32_t(3)); }); }); ({ const Value t91947[] = {TX(4668), Value(40.0)}; invoke(t91946, NM(1131), SITE(59068), t91947, uint32_t(2)); }); }); invoke(t91948, NM(101), SITE(59069), nullptr, uint32_t(0)); });
return made(SHAPE(1041), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w6357, "view", 1, {X_48263}, 2)), listed({listed({Value(0.3), TX(3050), TX(4674)}), listed({Value(7.7), TX(3050), TX(4675)}), listed({Value(12.2), TX(3050), TX(4676)})}), listed({listed({Value(3.02), TX(1077), Value(5.0)}), listed({Value(11.73), TX(1470), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(906), Value(0.0), Value(0.1)})}), Value(function(w6358, "at", 1, {r4_48264, y_48265, X_48263}, 0))});
}
// at 180824
Value w6401(const Call& c) { Globals& G = *now_; (void)c;   const double t0_48379 = num(c.fn->held_()[0]); const double t1_48380 = num(c.fn->held_()[1]); const Value X_48378 = c.fn->held_()[2]; const Value G22_48377 = c.fn->held_()[3]; const Value d_48375 = c.fn->held_()[4]; const Value f3_48382 = c.fn->held_()[5];  Value t_48385 = c[0]; 
bool run9_48386 = less(t_48385, Value(0.6), 1); double down5_48387 = ({ double t92239 = (Jpow(num(({ const Value t92237[] = {Value(((num(t_48385) - t0_48379) / (t1_48380 - t0_48379)))}; call(G.clamp49_6187, undefined, t92237, uint32_t(1)); })), 2.0) * 0.85); (t92239 + (0.15 * num(({ const Value t92238[] = {t_48385, Value((t0_48379 - 0.4)), Value(t0_48379)}; call(G.S37_6191, undefined, t92238, uint32_t(3)); })))); }); double bump3_48388 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_48385) - t1_48380) - 0.1)) * 10.0))) * 0.012); Value a2_48389 = ({ const Value t92240[] = {Value((-0.05)), Value(G.CHIN_6212), Value(down5_48387)}; call(G.mix24_6186, undefined, t92240, uint32_t(3)); }); Value y_48390 = ({ Value t92241 = listed({listed({Value(0.0), X_48378, TX(1209)}), listed({Value(t0_48379), X_48378, TX(1382)}), listed({Value(9.6), X_48378, TX(500)}), listed({Value(10.4), Value((num(X_48378) - 0.5)), TX(1234)}), listed({Value(12.0), Value((num(X_48378) - 0.5)), TX(500)}), listed({Value(13.3), Value((num(get(G22_48377, NM(186), SITE(59234))) - 0.1)), TX(4668)}), listed({Value(14.6), Value((num(get(G22_48377, NM(186), SITE(59235))) - 0.1)), TX(1237)})}); f6103(t_48385, TX(3153), t92241, made(SHAPE(272), {Value((-1.0))})); }); Value z_48391 = ({ Value t92242 = listed({listed({Value(0.0), add(X_48378, Value(0.85)), TX(1396)}), listed({Value((t0_48379 + 0.4)), add(X_48378, Value(0.85)), TX(1129)}), listed({Value(8.6), add(X_48378, Value(0.85)), TX(1209)})}); f6103(t_48385, TX(3050), t92242, made(SHAPE(272), {Value((-1.0))})); });
return made(SHAPE(1054), {made(SHAPE(1055), {Value(true), Value(run9_48386), add(a2_48389, Value(bump3_48388)), Value((run9_48386 ? (0.014 * std::sin((num(t_48385) * 34.0))) : 0.0))}), listed({z_48391, y_48390}), listed({({ const Value t92243[] = {d_48375, G22_48377, add(a2_48389, Value(bump3_48388)), Value(0.0), Value((run9_48386 ? (0.01 * std::sin((num(t_48385) * 34.0))) : 0.0))}; call(G.ghost_6216, undefined, t92243, uint32_t(5)); })}), made(SHAPE(1056), {Value(Jmin(num(t_48385), 12.4)), Value(Jmax(0.0, (num(t_48385) - 11.85))), ({ const Value t92244[] = {t_48385, Value(7.0), Value(9.0)}; call(G.S37_6191, undefined, t92244, uint32_t(3)); })}), made(SHAPE(1057), {Value(less(t_48385, Value(12.4), 3))}), Value(function(w6402, "fx", 3, {Value(run9_48386), G22_48377, d_48375, t_48385, Value(t1_48380)}, 2)), listed({Value(function(w6403, "", 1, {t_48385, Value(t1_48380), G22_48377, f3_48382}, 2))})});
}
// fx 180902
Value w6426(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48453 = c.fn->held_()[0]; const double dies_48446 = num(c.fn->held_()[1]); const Value G22_48444 = c.fn->held_()[2]; const Value d_48442 = c.fn->held_()[3]; const double len3_48447 = num(c.fn->held_()[4]);  Value x_48465 = c[0]; Value V5_48466 = c[1]; 
if ((less(t_48453, Value(0.7), 1) && less(t_48453, Value((dies_48446 + 1.5)), 0))) {
(void)({ const Value t92351[] = {x_48465, V5_48466, G22_48444, get(d_48442, NM(495), SITE(59323)), t_48453, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t92352[] = {t_48453, Value(dies_48446), Value((dies_48446 + 1.5))}; call(G.S37_6191, undefined, t92352, uint32_t(3)); })))))}; call(G.hazy_6207, undefined, t92351, uint32_t(8)); });
}
if (less(t_48453, Value(2.6), 1)) {
(void)({ const Value t92353[] = {x_48465, V5_48466, G22_48444, t_48453, Value(({ double t92356 = (0.55 * num(({ const Value t92354[] = {t_48453, Value(2.6), Value(5.0)}; call(G.S37_6191, undefined, t92354, uint32_t(3)); }))); (t92356 * (1.0 - (0.8 * num(({ const Value t92355[] = {t_48453, Value((dies_48446 + 2.0)), Value(len3_48447)}; call(G.S37_6191, undefined, t92355, uint32_t(3)); }))))); }))}; call(G.fumes2_6224, undefined, t92353, uint32_t(5)); });
}
return undefined;
}
// function 180982
Value w6458(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48566 = c[0]; 
return ({ const Value t92515[] = {p2_48566, Value(1.0)}; call(G.shadesOn_6198, undefined, t92515, uint32_t(2)); });
}
// function 181010
Value w6469(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48585 = c.fn->held_()[0]; const Value up6_48589 = c.fn->held_()[1]; const bool off3_48590 = truthy(c.fn->held_()[2]);  Value p2_48597 = c[0]; 
return ({ const Value t92562[] = {p2_48597, t_48585, up6_48589, Value(off3_48590), Value(function(w6470, "", 1, {}, 2))}; call(G.loader_6205, undefined, t92562, uint32_t(5)); });
}
// function 181073
Value w6490(const Call& c) { (void)c;   const Value X_48639 = c.fn->held_()[0]; const bool second4_48648 = truthy(c.fn->held_()[1]); const double s2_48649 = num(c.fn->held_()[2]); const Value t_48647 = c.fn->held_()[3];  Value p_48660 = c[0]; 
return ({ const Value t92659 = p_48660; ({ const Value t92660[] = {X_48639, Value((-0.14)), Value(function(w6491, "", 1, {Value(second4_48648), Value(s2_48649), t_48647}, 2))}; invoke(t92659, NM(664), SITE(59554), t92660, uint32_t(3)); }); });
}
// view 181127
Value w6504(const Call& c) { Globals& G = *now_; (void)c;   const double c1_48694 = num(c.fn->held_()[0]); const double c22_48695 = num(c.fn->held_()[1]); const Value v_48690 = c.fn->held_()[2]; const Value m3_48692 = c.fn->held_()[3]; const Value G22_48689 = c.fn->held_()[4]; const Value P15_48688 = c.fn->held_()[5];  Value t_48699 = c[0]; 
return (truthy(({ const Value t92753[] = {t_48699, Value(c1_48694), Value(c22_48695)}; call(G.on7_6192, undefined, t92753, uint32_t(3)); })) ? (truthy(v_48690) ? listed({add(element(m3_48692, 0.0), Value(0.05)), element(m3_48692, 1.0), Value(5.2)}) : listed({add(get(G22_48689, NM(186), SITE(59609)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_48688, NM(186), SITE(59610)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// fx 181148
Value w6512(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_48701 = c.fn->held_()[0]; const Value G22_48689 = c.fn->held_()[1]; const Value t_48700 = c.fn->held_()[2];  Value x_48710 = c[0]; Value V5_48711 = c[1]; 
if (truthy(run9_48701)) {
(void)({ const Value t92788[] = {x_48710, V5_48711, G22_48689, Value(19.0), t_48700, Value(9.0), (less(t_48700, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_6207, undefined, t92788, uint32_t(8)); });
}
return undefined;
}
// at 181533
Value w6583(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49029 = num(c.fn->held_()[0]); const Value clear2_49030 = c.fn->held_()[1]; const Value c2_49027 = c.fn->held_()[2]; const Value G22_49028 = c.fn->held_()[3]; const Value d_49031 = c.fn->held_()[4]; const Value i_49032 = c.fn->held_()[5];  Value t_49033 = c[0]; 
Value y_49034 = ({ const Value t93379[] = {Value(y02_49029), clear2_49030, ({ const Value t93380[] = {t_49033, Value(0.25), Value(2.5)}; call(G.S39_6249, undefined, t93380, uint32_t(3)); })}; call(G.mix26_6245, undefined, t93379, uint32_t(3)); }); double dx_49035 = (1.05 * num(({ const Value t93381[] = {t_49033, Value(2.9), Value(4.3)}; call(G.S39_6249, undefined, t93381, uint32_t(3)); }))); Value h4_49036 = f6578(c2_49027, G22_49028, y_49034, dx_49035, (less(t_49033, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_49033) * 9.0)))) : 0.0)); double swing3_49037 = (less(t_49033, Value(2.9), 1) ? ({ double t93382 = (0.05 * std::sin(((num(t_49033) - 2.9) * 5.0))); (t93382 * std::exp(((-(num(t_49033) - 2.9)) * 0.7))); }) : 0.0); Value m3_49038 = ({ Value t93386 = get(c2_49027, NM(425), SITE(59995)); Value t93387 = listed({listed({Value(0.0), ({ Value t93385 = get(h4_49036, NM(477), SITE(59996)); add(t93385, Value((num(d_49031) * num(({ const Value t93383[] = {Value(0.72), Value(0.62), ({ const Value t93384[] = {t_49033, Value(2.5), Value(2.9)}; call(G.S39_6249, undefined, t93384, uint32_t(3)); })}; call(G.mix26_6245, undefined, t93383, uint32_t(3)); }))))); }), (less(t_49033, Value(2.6), 0) ? TX(650) : TX(1383))})}); f6103(t_49033, t93386, t93387, made(SHAPE(272), {Value((-num(d_49031)))})); });
if (less(t_49033, Value(2.6), 0)) {
(void)({ Value t93389 = ({ Value t93388 = get(h4_49036, NM(477), SITE(59997)); add(t93388, Value((num(d_49031) * 0.42))); }); f6104(m3_49038, t93389, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49033) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t93390 = ((less(t_49033, Value(2.9), 1) && less(t_49033, Value(4.3), 0)) ? Value(((-num(t_49033)) * 6.0)) : ({ 0.0; undefined; })); set(m3_49038, NM(496), t93390, SITE(59998)); t93390; });
if (less(t_49033, Value(4.4), 1)) {
{
(void)({ const Value t93391 = TX(1209); set(m3_49038, NM(361), t93391, SITE(59999)); t93391; });
}
}
}
}
return made(SHAPE(1132), {made(SHAPE(1023), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1242)}), listed({m3_49038}), listed({Value(function(w6584, "", 1, {h4_49036, i_49032, Value(swing3_49037), c2_49027}, 2))}), Value(less(y_49034, Value((num(clear2_49030) - 0.02)), 0))});
}
// at 181598
Value w6604(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49101 = c.fn->held_()[0]; const double sx_49102 = num(c.fn->held_()[1]); const Value y_49103 = c.fn->held_()[2]; const Value c2_49099 = c.fn->held_()[3];  Value t_49104 = c[0]; 
Value u_49105 = ({ const Value t93491[] = {t_49104, Value(0.7), Value(1.4)}; call(G.S39_6249, undefined, t93491, uint32_t(3)); }); Value hx7_49106 = ({ const Value t93492[] = {add(x02_49101, Value(0.42)), Value((sx_49102 + 0.04)), u_49105}; call(G.mix26_6245, undefined, t93492, uint32_t(3)); }); Value hy2_49107 = ({ const Value t93493[] = {Value(1.12), add(y_49103, Value(0.09)), u_49105}; call(G.mix26_6245, undefined, t93493, uint32_t(3)); }); Value m3_49108 = ({ Value t93494 = get(c2_49099, NM(425), SITE(60051)); Value t93495 = listed({listed({Value(0.0), x02_49101, TX(4390)}), listed({Value(1.55), x02_49101, TX(117), made(SHAPE(181), {TX(4240)})}), listed({Value(3.2), x02_49101, TX(4390)})}); f6103(t_49104, t93494, t93495, made(SHAPE(272), {Value(1.0)})); });
(void)({ const Value t93496 = made(SHAPE(1135), {Value((less(t_49104, Value(1.55), 0) ? (0.5 * num(u_49105)) : (less(t_49104, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_49108, NM(876), t93496, SITE(60052)); t93496; });
if (less(t_49104, Value(1.55), 0)) {
(void)f6104(m3_49108, hx7_49106, hy2_49107, made(SHAPE(1011), {Value(1.0)}));
} else {
if (less(t_49104, Value(3.2), 0)) {
(void)f6104(m3_49108, Value(sx_49102), ({ Value t93498 = add(y_49103, Value(0.14)); add(t93498, Value((0.03 * num(({ const Value t93497[] = {t_49104, Value(1.62)}; call(G.swing2_6026, undefined, t93497, uint32_t(2)); }))))); }), undefined);
} else {
(void)f6104(m3_49108, add(x02_49101, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1125), {made(SHAPE(1136), {Value(({ Value t93501 = ({ const Value t93499[] = {t_49104, Value(0.06), Value(0.42)}; call(G.S39_6249, undefined, t93499, uint32_t(3)); }); (num(t93501) * (1.0 - num(({ const Value t93500[] = {t_49104, Value(3.45), Value(3.85)}; call(G.S39_6249, undefined, t93500, uint32_t(3)); })))); }))}), listed({m3_49108}), (less(t_49104, Value(3.6), 0) ? listed({Value(function(w6605, "", 1, {hx7_49106, hy2_49107, t_49104}, 2))}) : Value(array()))});
}
// keep2 184734
Value f6758(Value store5_49741, Value s2_49742, Value f3_49743) { Globals& G = *now_; 
Value m3_49744 = ({ const Value t94608 = store5_49741; ({ const Value t94609[] = {TX(4924), Value(object())}; invoke(t94608, NM(75), SITE(60889), t94609, uint32_t(2)); }); }); Value l_49745 = ({ const Value t94610 = get(s2_49742, NM(2277), SITE(60890)); ({ const Value t94611[] = {Value((-1.0))}; invoke(t94610, NM(81), SITE(60891), t94611, uint32_t(1)); }); });
if (!truthy(l_49745)) {
return undefined;
}
Value k_49746 = ({ const Value t94612[] = {s2_49742, l_49745}; call(G.line7_6384, undefined, t94612, uint32_t(2)); }); Value q2_49747 = ({ const Value t94614 = m3_49744; const Value t94615 = k_49746; Value t94613 = element(t94614, t94615); if (!truthy(t94613)) { t94613 = Value(array()); put(t94614, t94615, t94613); } t94613; });
if (!truthy(({ const Value t94616 = q2_49747; ({ const Value t94617[] = {Value(function(w6759, "", 1, {f3_49743}, 2))}; invoke(t94616, NM(73), SITE(60892), t94617, uint32_t(1)); }); }))) {
(void)({ const Value t94618 = q2_49747; ({ const Value t94619[] = {f3_49743}; invoke(t94618, NM(2), SITE(60893), t94619, uint32_t(1)); }); });
}
Value all6_49748 = ({ const Value t94620 = global(NM(50), SITE(60894)); ({ const Value t94621[] = {m3_49744}; invoke(t94620, NM(112), SITE(60895), t94621, uint32_t(1)); }); });
while (less(lengthOf(all6_49748, SITE(60896)), Value(60.0), 1)) {
(void)eraseAt(m3_49744, ({ const Value t94622 = all6_49748; invoke(t94622, NM(224), SITE(60897), nullptr, uint32_t(0)); }));
}
(void)({ const Value t94623 = store5_49741; ({ const Value t94624[] = {TX(4924), m3_49744}; invoke(t94623, NM(76), SITE(60898), t94624, uint32_t(2)); }); });
return undefined;
}
// still 197538
Value w6911(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S43_6759, NM(233), SITE(63906)), NM(2572), SITE(63907))));
}
// door4 197607
Value f6917() { Globals& G = *now_; 
(void)({ const Value t97513 = G.rum_7147; invoke(t97513, NM(780), SITE(63939), nullptr, uint32_t(0)); });
(void)call(G.quiet3_6301, undefined, nullptr, uint32_t(0));
(void)({ Value t97515 = G.S43_6759; ({ const Value t97514 = get(G.S43_6759, NM(1221), SITE(63940)); set(t97515, NM(603), t97514, SITE(63941)); t97514; }); });
(void)({ const bool t97517 = true; set(({ const Value t97516[] = {TX(5192)}; call(G.__6732, undefined, t97516, uint32_t(1)); }), NM(1158), Value(t97517), SITE(63942)); t97517; });
(void)({ const bool t97519 = false; set(({ const Value t97518[] = {TX(5191)}; call(G.__6732, undefined, t97518, uint32_t(1)); }), NM(1158), Value(t97519), SITE(63943)); t97519; });
(void)({ const bool t97520 = false; set(G.S43_6759, NM(2546), Value(t97520), SITE(63944)); t97520; });
(void)({ const bool t97522 = false; set(({ const Value t97521[] = {TX(5361)}; call(G.__6732, undefined, t97521, uint32_t(1)); }), NM(1158), Value(t97522), SITE(63945)); t97522; });
(void)({ const Value t97523 = get(G.body2_6733, NM(18), SITE(63946)); ({ const Value t97524[] = {TX(3559)}; invoke(t97523, NM(307), SITE(63947), t97524, uint32_t(1)); }); });
(void)({ const Value t97525 = G.host4_6740; ({ const Value t97526[] = {Value(true)}; invoke(t97525, NM(1568), SITE(63948), t97526, uint32_t(1)); }); });
(void)f6861();
(void)f6860();
(void)({ const Value t97527[] = {({ const Value t97528[] = {TX(5362)}; call(G.__6732, undefined, t97528, uint32_t(1)); })}; call(G.point_7129, undefined, t97527, uint32_t(1)); });
return undefined;
}
// watch 128
Value w6955(const Call& c) { (void)c;      
return undefined;
}
// label 513
Value w6987(const Call& c) { Globals& G = *now_; (void)c;     Value x_50497 = c[0]; Value t_50498 = c[1]; Value px3_50499 = c[2]; Value py2_50500 = c[3]; Value t98017 = c[4]; if (t98017.undef()) t98017 = Value(11.0); Value size2_50501 = t98017; Value t98018 = c[5]; if (t98018.undef()) t98018 = get(G.C_30, NM(215), SITE(64456)); Value color_50502 = t98018; Value t98019 = c[6]; if (t98019.undef()) t98019 = TX(13); Value align_50503 = t98019; Value t98020 = c[7]; if (t98020.undef()) t98020 = Value(500.0); Value w_50504 = t98020; 
(void)({ const Value t98022 = ({ const Value t98021[] = {size2_50501, w_50504}; call(G.F_31, undefined, t98021, uint32_t(2)); }); set(x_50497, NM(26), t98022, SITE(64457)); t98022; });
(void)({ const Value t98023 = color_50502; set(x_50497, NM(27), t98023, SITE(64458)); t98023; });
(void)({ const Value t98024 = align_50503; set(x_50497, NM(31), t98024, SITE(64459)); t98024; });
(void)({ const Value t98025[] = {x_50497, t_50498, px3_50499, py2_50500}; call(G.ink_55, undefined, t98025, uint32_t(4)); });
(void)({ const Value t98026 = TX(13); set(x_50497, NM(31), t98026, SITE(64460)); t98026; });
return undefined;
}
// clk 4323
Value w7345(const Call& c) { Globals& G = *now_; (void)c;     Value d_52528 = c[0]; 
return Value((({ double t102825 = (num(d_52528) - 90.0); (t102825 * G.PI_134); }) / 180.0));
}
// bar 7525
Value w7676(const Call& c) { Globals& G = *now_; (void)c;     Value p_54257 = c[0]; Value x_54258 = c[1]; Value y_54259 = c[2]; Value w_54260 = c[3]; Value h4_54261 = c[4]; Value f3_54262 = c[5]; Value on14_54263 = c[6]; Value t107350 = c[7]; if (t107350.undef()) t107350 = TX(2783); Value off3_54264 = t107350; 
(void)({ const Value t107351 = p_54257; ({ const Value t107352[] = {x_54258, y_54259, w_54260, h4_54261, off3_54264}; invoke(t107351, NM(120), SITE(71036), t107352, uint32_t(5)); }); });
(void)({ const Value t107353 = p_54257; ({ const Value t107354[] = {x_54258, y_54259, Value((num(w_54260) * num(({ const Value t107355[] = {f3_54262}; call(G.clamp3_188, undefined, t107355, uint32_t(1)); })))), h4_54261, on14_54263}; invoke(t107353, NM(120), SITE(71037), t107354, uint32_t(5)); }); });
return undefined;
}
// wedge 7564
Value w7682(const Call& c) { (void)c;     Value p_54298 = c[0]; Value x_54299 = c[1]; Value y_54300 = c[2]; Value r0_54301 = c[3]; Value r12_54302 = c[4]; Value a2_54303 = c[5]; Value b_54304 = c[6]; Value c2_54305 = c[7]; 
Value q2_54306 = get(p_54298, NM(7), SITE(71074));
(void)({ const Value t107396 = c2_54305; set(q2_54306, NM(27), t107396, SITE(71075)); t107396; });
(void)({ const Value t107397 = q2_54306; invoke(t107397, NM(119), SITE(71076), nullptr, uint32_t(0)); });
(void)({ const Value t107398 = q2_54306; ({ const Value t107399[] = {x_54299, y_54300, r12_54302, a2_54303, b_54304}; invoke(t107398, NM(275), SITE(71077), t107399, uint32_t(5)); }); });
(void)({ const Value t107400 = q2_54306; ({ const Value t107401[] = {x_54299, y_54300, r0_54301, b_54304, a2_54303, Value(true)}; invoke(t107400, NM(275), SITE(71078), t107401, uint32_t(6)); }); });
(void)({ const Value t107402 = q2_54306; invoke(t107402, NM(277), SITE(71079), nullptr, uint32_t(0)); });
(void)({ const Value t107403 = q2_54306; invoke(t107403, NM(204), SITE(71080), nullptr, uint32_t(0)); });
return undefined;
}
// line 8786
Value w7824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(72533)))) {
return undefined;
}
Value G22_54904 = get(self, NM(1421), SITE(72534)); Value n3_54905 = lengthOf(G22_54904, SITE(72535));
if (less(n3_54905, Value(3.0), 1)) {
{
Value s2_54907 = ({ const Value t108934 = G22_54904; ({ const Value t108935[] = {Value(function(w7825, "", 2, {}, 2)), Value(0.0)}; invoke(t108934, NM(132), SITE(72536), t108935, uint32_t(2)); }); });
Value at19_54908 = undefined; Value chip3_54909 = Value(object());
{ try {
(void)(at19_54908 = ({ const Value t108937 = self; invoke(t108937, NM(777), SITE(72537), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t108936) { (void)t108936; 
} }
{ try {
const Value t108940 = ({ const Value t108939 = self; invoke(t108939, NM(2803), SITE(72538), nullptr, uint32_t(0)); }); needObject(t108940); Value F6_54912 = get(t108940, NM(586), SITE(72539)); Value A3_54913 = get(t108940, NM(1502), SITE(72540)); Value ride6_54914 = get(t108940, NM(1595), SITE(72541)); Value pace5_54915 = get(t108940, NM(746), SITE(72542));
double tex2_54916 = 0.0;
if (truthy(F6_54912)) {
for (Walk t108941(({ const Value t108942 = get(F6_54912, NM(1434), SITE(72543)); invoke(t108942, NM(1411), SITE(72544), nullptr, uint32_t(0)); })); t108941.next();) { Value q2_54917 = t108941.now();
(void)(tex2_54916 = ({ double t108945 = tex2_54916; (t108945 + ({ double t108944 = (({ Value t108943 = get(q2_54917, NM(997), SITE(72545)); (num(t108943) * num(get(q2_54917, NM(542), SITE(72546)))); }) * 4.0); (t108944 * (truthy(get(q2_54917, NM(2838), SITE(72547))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_54909 = made(SHAPE(1402), {({ const Value t108946[] = {({ const Value t108947 = pace5_54915; !t108947.none() ? t108947 : Value(0.0); })}; call(G.r1_244, undefined, t108946, uint32_t(1)); }), (truthy(({ Value t108950; t108950 = ({ const Value t108951 = F6_54912; if (t108951.none()) goto L108949; get(t108951, NM(2414), SITE(72558)); }); L108949: t108950; })) ? listed({get(get(F6_54912, NM(872), SITE(72548)), NM(29), SITE(72549)), get(get(F6_54912, NM(872), SITE(72550)), NM(42), SITE(72551)), get(get(F6_54912, NM(2829), SITE(72552)), NM(2669), SITE(72553)), get(get(F6_54912, NM(2829), SITE(72554)), NM(296), SITE(72555)), get(get(F6_54912, NM(1434), SITE(72556)), NM(111), SITE(72557)), ({ const Value t108948[] = {Value((tex2_54916 / 1000000.0))}; call(G.r1_244, undefined, t108948, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_54913) ? listed({get(get(A3_54913, NM(872), SITE(72559)), NM(29), SITE(72560)), get(get(A3_54913, NM(872), SITE(72561)), NM(42), SITE(72562)), get(get(A3_54913, NM(522), SITE(72563)), NM(2839), SITE(72564)), lengthOf(get(get(A3_54913, NM(173), SITE(72565)), NM(806), SITE(72566)), SITE(72567)), get(get(get(A3_54913, NM(173), SITE(72568)), NM(171), SITE(72569)), NM(111), SITE(72570)), get(get(get(A3_54913, NM(173), SITE(72571)), NM(1508), SITE(72572)), NM(111), SITE(72573)), ({ const Value t108952[] = {Value((num(({ const Value t108953 = get(get(A3_54913, NM(522), SITE(72574)), NM(2840), SITE(72575)); truthy(t108953) ? t108953 : Value(0.0); })) / 1000000.0))}; call(G.r1_244, undefined, t108952, uint32_t(1)); }), Value((truthy(({ Value t108955; t108955 = ({ const Value t108956 = ride6_54914; if (t108956.none()) goto L108954; get(t108956, NM(2629), SITE(72576)); }); L108954: t108955; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t108938) { (void)t108938; 
} }
(void)({ const Value t108957 = self; ({ const Value t108958[] = {({ Obj* t108959 = object(15); t108959->put(NM(152), TX(4767)); t108959->put(NM(81), at19_54908); t108959->put(NM(2841), ({ const Value t108960[] = {Value(((num(n3_54905) / num(s2_54907)) * 1000.0))}; call(G.r1_244, undefined, t108960, uint32_t(1)); })); t108959->put(NM(1764), lengthOf(({ const Value t108961 = G22_54904; ({ const Value t108962[] = {Value(function(w7826, "", 1, {}, 2))}; invoke(t108961, NM(70), SITE(72577), t108962, uint32_t(1)); }); }), SITE(72578))); t108959->put(NM(126), n3_54905); t108959->put(NM(140), ({ const Value t108963 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t108964[] = {Value(function(w7827, "", 3, {G22_54904}, 2))}; invoke(t108963, NM(16), SITE(72579), t108964, uint32_t(1)); }); })); t108959->put(NM(130), Value(Jround(num(({ const Value t108965 = global(NM(14), SITE(72580)); ({ Arr* t108966 = array(1); spread(t108966, G22_54904); const Value t108966r = invoke(t108965, NM(130), SITE(72581), t108966->a, uint32_t(t108966->n)); keep(t108966); t108966r; }); }))))); t108959->put(NM(484), listed({({ const Value t108967[] = {get(self, NM(484), SITE(72582)), Value(0.5)}; call(G.mid_245, undefined, t108967, uint32_t(2)); }), ({ const Value t108968[] = {get(self, NM(484), SITE(72583)), Value(0.95)}; call(G.mid_245, undefined, t108968, uint32_t(2)); }), ({ const Value t108969[] = {get(self, NM(484), SITE(72584)), Value(1.0)}; call(G.mid_245, undefined, t108969, uint32_t(2)); })})); t108959->put(NM(798), ({ const Value t108970 = global(NM(50), SITE(72585)); ({ const Value t108971[] = {({ const Value t108974 = ({ const Value t108972 = global(NM(50), SITE(72586)); ({ const Value t108973[] = {get(self, NM(798), SITE(72587))}; invoke(t108972, NM(71), SITE(72588), t108973, uint32_t(1)); }); }); ({ const Value t108975[] = {Value(function(w7829, "", 1, {self}, 2))}; invoke(t108974, NM(16), SITE(72589), t108975, uint32_t(1)); }); })}; invoke(t108970, NM(1380), SITE(72590), t108971, uint32_t(1)); }); })); t108959->put(NM(2794), (truthy(lengthOf(get(self, NM(2794), SITE(72593)), SITE(72594))) ? listed({({ const Value t108976[] = {get(self, NM(2794), SITE(72591)), Value(0.5)}; call(G.mid_245, undefined, t108976, uint32_t(2)); }), ({ const Value t108977[] = {get(self, NM(2794), SITE(72592)), Value(1.0)}; call(G.mid_245, undefined, t108977, uint32_t(2)); })}) : Value(0.0))); t108959->put(NM(1499), get(self, NM(1499), SITE(72595))); t108959->put(NM(145), ({ const Value t108978[] = {Value((num(get(self, NM(145), SITE(72596))) / 1000000.0))}; call(G.r1_244, undefined, t108978, uint32_t(1)); })); t108959->put(NM(2795), get(self, NM(2795), SITE(72597))); t108959->put(NM(1154), get(self, NM(1154), SITE(72598))); copyInto(t108959, chip3_54909); Value{t108959}; })}; invoke(t108957, NM(2), SITE(72599), t108958, uint32_t(1)); }); });
}
}
Value held6_54906 = get(self, NM(1567), SITE(72600));
(void)({ const Value t108979 = self; invoke(t108979, NM(530), SITE(72601), nullptr, uint32_t(0)); });
(void)({ const Value t108980 = held6_54906; set(self, NM(1567), t108980, SITE(72602)); t108980; });
return undefined;
}
// draw 10437
Value w7951(const Call& c) { (void)c;     Value x_55607 = c[0]; Value w_55608 = c[1]; Value h4_55609 = c[2]; Value r4_55610 = c[3]; 
double W9_55611 = 160.0; double H7_55612 = Jround(((160.0 * num(h4_55609)) / num(w_55608))); Value o_55613 = ({ const Value t110350 = x_55607; ({ const Value t110351[] = {Value(W9_55611), Value(H7_55612)}; invoke(t110350, NM(871), SITE(73634), t110351, uint32_t(2)); }); }); Value q2_55614 = ({ const Value t110352 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t110353[] = {Value(function(w7952, "", 0, {r4_55610}, 2))}; invoke(t110352, NM(16), SITE(73635), t110353, uint32_t(1)); }); });
{ double j_55616 = 0.0;
for (; (j_55616 < H7_55612); (j_55616 = (j_55616 + 1.0))) {
{ double i_55617 = 0.0;
for (; (i_55617 < W9_55611); (i_55617 = (i_55617 + 1.0))) {
{
double u_55618 = (i_55617 / 26.0); double v_55619 = (j_55616 / 26.0);
for (Walk t110356(q2_55614); t110356.next();) { const Value t110357 = listOf(t110356.now()); Value a2_55623 = element(t110357, 0.0); Value b_55624 = element(t110357, 1.0); Value c3_55625 = element(t110357, 2.0); Value d_55626 = element(t110357, 3.0);
{
double U2_55627 = ({ double t110358 = u_55618; (t110358 + (0.8 * std::sin(num(add(Value(((v_55619 * num(c3_55625)) * 1.4)), a2_55623))))); });
(void)(v_55619 = ({ double t110359 = v_55619; (t110359 + (0.8 * std::sin(num(add(Value(((u_55618 * num(d_55626)) * 1.4)), b_55624))))); }));
(void)(u_55618 = U2_55627);
}
}
double t_55620 = ({ double t110360 = (u_55618 * 0.55); (t110360 + (v_55619 * 0.4)); }); double k_55621 = (({ double t110361 = (j_55616 * W9_55611); (t110361 + i_55617); }) * 4.0); double dark5_55622 = (0.62 + (0.2 * std::sin(v_55619)));
(void)({ const double t110362 = ((255.0 * dark5_55622) * (0.36 + (0.34 * std::cos((6.283 * t_55620))))); put(get(o_55613, NM(235), SITE(73636)), Value(k_55621), Value(t110362)); t110362; });
(void)({ const double t110363 = ((255.0 * dark5_55622) * (0.36 + (0.34 * std::cos((6.283 * (t_55620 + 0.33)))))); put(get(o_55613, NM(235), SITE(73637)), Value((k_55621 + 1.0)), Value(t110363)); t110363; });
(void)({ const double t110364 = ((255.0 * dark5_55622) * (0.45 + (0.36 * std::cos((6.283 * (t_55620 + 0.62)))))); put(get(o_55613, NM(235), SITE(73638)), Value((k_55621 + 2.0)), Value(t110364)); t110364; });
(void)({ const double t110365 = 255.0; put(get(o_55613, NM(235), SITE(73639)), Value((k_55621 + 3.0)), Value(t110365)); t110365; });
}
} }
} }
Value c2_55615 = ({ const Value t110366 = global(NM(5), SITE(73640)); ({ const Value t110367[] = {TX(19)}; invoke(t110366, NM(41), SITE(73641), t110367, uint32_t(1)); }); });
(void)({ const double t110368 = W9_55611; set(c2_55615, NM(29), Value(t110368), SITE(73642)); t110368; });
(void)({ const double t110369 = H7_55612; set(c2_55615, NM(42), Value(t110369), SITE(73643)); t110369; });
(void)({ const Value t110372 = ({ const Value t110370 = c2_55615; ({ const Value t110371[] = {TX(20)}; invoke(t110370, NM(43), SITE(73644), t110371, uint32_t(1)); }); }); ({ const Value t110373[] = {o_55613, Value(0.0), Value(0.0)}; invoke(t110372, NM(243), SITE(73645), t110373, uint32_t(3)); }); });
(void)({ const Value t110374 = TX(364); set(x_55607, NM(416), t110374, SITE(73646)); t110374; });
(void)({ const Value t110375 = x_55607; ({ const Value t110376[] = {c2_55615, Value(0.0), Value(0.0), w_55608, h4_55609}; invoke(t110375, NM(47), SITE(73647), t110376, uint32_t(5)); }); });
return undefined;
}
// pipe 11429
Value w8084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56136 = c[0]; Value x_56137 = c[1]; Value y_56138 = c[2]; Value t111274 = c[3]; if (t111274.undef()) t111274 = Value(2.6); Value r4_56139 = t111274; 
(void)({ const Value t111275 = P15_56136; ({ const Value t111276[] = {({ const Value t111277[] = {x_56137, y_56138, r4_56139}; call(G.ov3_446, undefined, t111277, uint32_t(3)); }), TX(152)}; invoke(t111275, NM(116), SITE(73948), t111276, uint32_t(2)); }); });
(void)({ const Value t111278 = P15_56136; ({ const Value t111279[] = {({ const Value t111280[] = {x_56137, y_56138, Value((num(r4_56139) * 0.74))}; call(G.ov3_446, undefined, t111280, uint32_t(3)); }), TX(70)}; invoke(t111278, NM(116), SITE(73949), t111279, uint32_t(2)); }); });
(void)({ const Value t111281 = P15_56136; ({ const Value t111282[] = {({ const Value t111283[] = {x_56137, y_56138, r4_56139}; call(G.ov3_446, undefined, t111283, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t111281, NM(117), SITE(73950), t111282, uint32_t(4)); }); });
return undefined;
}
// function 12952
Value w8192(const Call& c) { (void)c;   const Value P15_56407 = c.fn->held_()[0]; const Value s2_56408 = c.fn->held_()[1];   
return ({ double t112812 = ((-num(s2_56408)) * 38.0); Value t112813 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t112814 = listed({Value(104.0), Value(70.0), Value(50.0)}); f108(P15_56407, Value(t112812), Value(172.0), 1.0, t112813, t112814, ({ 0.0; undefined; }), Value(true)); });
}
// back 13874
Value w8260(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56551 = c[0]; 
(void)({ const Value t113644 = P15_56551; ({ const Value t113645[] = {({ const Value t113646[] = {Value((-121.0)), Value(60.0), Value(121.0), Value(116.0), Value(4.0)}; call(G.bx3_445, undefined, t113646, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113644, NM(116), SITE(74624), t113645, uint32_t(2)); }); });
(void)({ const Value t113647 = P15_56551; ({ const Value t113648[] = {({ const Value t113649[] = {Value((-112.0)), Value(124.0), Value(112.0), Value(366.0), Value(8.0)}; call(G.bx3_445, undefined, t113649, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t113647, NM(117), SITE(74625), t113648, uint32_t(4)); }); });
for (Walk t113650(listed({Value(40.0), Value(78.0)})); t113650.next();) { Value x_56552 = t113650.now();
(void)({ const Value t113651 = P15_56551; ({ const Value t113652[] = {glue({TX(89), x_56552, TX(7081), x_56552, TX(7082)}), Value(0.8), TX(123), Value(0.4)}; invoke(t113651, NM(128), SITE(74626), t113652, uint32_t(4)); }); });
}
(void)({ const Value t113653 = P15_56551; ({ const Value t113654[] = {({ const Value t113655[] = {Value(0.0), Value(118.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t113655, uint32_t(4)); }), TX(129)}; invoke(t113653, NM(116), SITE(74627), t113654, uint32_t(2)); }); });
(void)({ const Value t113656 = P15_56551; ({ const Value t113657[] = {({ const Value t113658[] = {Value((-6.0)), Value(106.0), Value(6.0), Value(122.0)}; call(G.bx3_445, undefined, t113658, uint32_t(4)); }), TX(70)}; invoke(t113656, NM(116), SITE(74628), t113657, uint32_t(2)); }); });
(void)({ const Value t113659 = P15_56551; ({ const Value t113660[] = {({ const Value t113661[] = {Value(96.0), Value(104.0), Value(7.0)}; call(G.ov3_446, undefined, t113661, uint32_t(3)); }), TX(119)}; invoke(t113659, NM(129), SITE(74629), t113660, uint32_t(2)); }); });
(void)f131(P15_56551, 96.0, made(SHAPE(9), {Value(0.0)}));
(void)({ const Value t113662 = P15_56551; ({ const Value t113663[] = {TX(7083), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t113662, NM(117), SITE(74630), t113663, uint32_t(4)); }); });
(void)({ const Value t113664 = P15_56551; ({ const Value t113665[] = {TX(7084), Value(2.0), listed({Value(52.0), Value(84.0), Value(140.0)}), Value(0.9)}; invoke(t113664, NM(117), SITE(74631), t113665, uint32_t(4)); }); });
(void)({ const Value t113666[] = {P15_56551, Value(104.0), Value(364.0)}; call(G.tops_524, undefined, t113666, uint32_t(3)); });
return undefined;
}
// lamps 13930
Value w8265(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56561 = c[0]; 
(void)({ Value t113730 = ({ const Value t113729[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_444, undefined, t113729, uint32_t(4)); }); f97(P16_56561, t113730, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113731 = P16_56561; ({ const Value t113732[] = {TX(143), ({ const Value t113733[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_444, undefined, t113733, uint32_t(4)); })}; invoke(t113731, NM(133), SITE(74651), t113732, uint32_t(2)); }); });
(void)({ const Value t113734 = P16_56561; ({ const Value t113735[] = {({ const Value t113736[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov3_446, undefined, t113736, uint32_t(3)); }), TX(70)}; invoke(t113734, NM(129), SITE(74652), t113735, uint32_t(2)); }); });
(void)f107(P16_56561, 76.0, 60.0, 4.0);
return undefined;
}
// nose 14713
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56726 = c[0]; 
(void)({ Value t114578 = listed({Value(168.0), Value(60.0), Value(258.0), Value(60.0), Value(7.0), Value(0.0), Value(0.0)}); f115(P15_56726, t114578, made(SHAPE(11), {Value(0.0), Value(2.6)})); });
(void)({ const Value t114579 = P15_56726; ({ const Value t114580[] = {TX(7139), Value(1.4), TX(70), Value(0.9)}; invoke(t114579, NM(117), SITE(74919), t114580, uint32_t(4)); }); });
(void)({ const Value t114581 = P15_56726; ({ const Value t114582[] = {({ const Value t114583[] = {Value(36.0), Value(262.0), Value(50.0), Value(270.0), Value(2.0)}; call(G.bx3_445, undefined, t114583, uint32_t(5)); }), TX(70)}; invoke(t114581, NM(129), SITE(74920), t114582, uint32_t(2)); }); });
(void)({ const Value t114584 = P15_56726; ({ const Value t114585[] = {({ const Value t114586[] = {Value(37.4), Value(263.4), Value(48.6), Value(268.6), Value(1.4)}; call(G.bx3_445, undefined, t114586, uint32_t(5)); }), TX(118), Value(0.8)}; invoke(t114584, NM(129), SITE(74921), t114585, uint32_t(3)); }); });
(void)f139(P15_56726);
(void)f138(P15_56726, 76.0, 58.0, 34.0, Value(1.0));
(void)({ const Value t114587 = P15_56726; ({ const Value t114588[] = {({ const Value t114589[] = {Value((-78.0)), Value(48.0), Value(78.0), Value(60.0), Value(3.0)}; call(G.bx3_445, undefined, t114589, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t114587, NM(116), SITE(74922), t114588, uint32_t(2)); }); });
(void)({ const Value t114590 = P15_56726; ({ const Value t114591[] = {({ const Value t114592[] = {Value(56.0), Value(116.0), Value(96.0), Value(121.0), Value(5.0)}; call(G.bx3_445, undefined, t114592, uint32_t(5)); }), TX(120)}; invoke(t114590, NM(129), SITE(74923), t114591, uint32_t(2)); }); });
Value h4_56727 = ({ const Value t114593[] = {listed({Value((-33.0)), Value(74.0), Value(5.0)}), listed({Value(33.0), Value(74.0), Value(5.0)}), listed({Value(36.0), Value(120.0), Value(8.0)}), listed({Value(31.0), Value(164.0), Value(12.0)}), listed({Value((-31.0)), Value(164.0), Value(12.0)}), listed({Value((-36.0)), Value(120.0), Value(8.0)})}; call(G.pp_444, undefined, t114593, uint32_t(6)); });
(void)({ const Value t114594 = P15_56726; ({ const Value t114595[] = {h4_56727, TX(120)}; invoke(t114594, NM(116), SITE(74924), t114595, uint32_t(2)); }); });
(void)({ const Value t114596 = P15_56726; ({ const Value t114597[] = {h4_56727, Value(74.0), Value(166.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t114596, NM(127), SITE(74925), t114597, uint32_t(4)); }); });
(void)({ const Value t114598 = P15_56726; ({ const Value t114599[] = {h4_56727, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.2), G.SH_453, Value(0.0)}), listed({Value(0.8), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.4)})})}; invoke(t114598, NM(131), SITE(74926), t114599, uint32_t(4)); }); });
(void)({ const Value t114600 = P15_56726; ({ const Value t114601[] = {h4_56727, Value(0.6), TX(123), Value(0.7)}; invoke(t114600, NM(117), SITE(74927), t114601, uint32_t(4)); }); });
Value g_56728 = ({ const Value t114602[] = {Value(82.0), Value(25.0), Value(144.0), Value(24.0), Value(5.0)}; call(G.pan_447, undefined, t114602, uint32_t(5)); });
(void)({ const Value t114603[] = {P15_56726, g_56728, Value(82.0), Value(144.0)}; call(G.hole_470, undefined, t114603, uint32_t(4)); });
(void)({ const Value t114604[] = {P15_56726, Value(84.0), Value(122.0), Value(9.0), Value(23.0), Value(23.0), TX(129), Value(0.6), Value(0.9)}; call(G.slats_469, undefined, t114604, uint32_t(9)); });
(void)({ const Value t114605 = P15_56726; ({ const Value t114606[] = {g_56728, Value(0.7), TX(70), Value(0.7)}; invoke(t114605, NM(117), SITE(74928), t114606, uint32_t(4)); }); });
(void)f97(P15_56726, ({ const Value t114607[] = {listed({Value(5.0), Value(126.0), Value(2.0)}), listed({Value(23.0), Value(126.0), Value(3.0)}), listed({Value(23.0), Value(140.0), Value(4.0)}), listed({Value(5.0), Value(138.0), Value(2.0)})}; call(G.pp_444, undefined, t114607, uint32_t(4)); }), Value(126.0), Value(140.0), Value(14.0), Value(132.6), 5.0, undefined);
(void)({ const Value t114608 = P15_56726; ({ const Value t114609[] = {TX(143), ({ const Value t114610[] = {Value(78.0), Value(160.0), Value(92.0), Value(166.0), Value(1.4)}; call(G.bx3_445, undefined, t114610, uint32_t(5)); })}; invoke(t114608, NM(133), SITE(74929), t114609, uint32_t(2)); }); });
Value w_56729 = ({ const Value t114611[] = {Value((-30.0)), Value(50.0), Value(30.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t114611, uint32_t(5)); });
(void)({ const Value t114612 = P15_56726; ({ const Value t114613[] = {w_56729, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t114612, NM(116), SITE(74930), t114613, uint32_t(2)); }); });
{ double x_56730 = (-24.0);
for (; (x_56730 < 30.0); (void)(x_56730 = (x_56730 + 8.0))) {
(void)({ const Value t114615 = P15_56726; ({ const Value t114616[] = {glue({TX(89), Value(x_56730), TX(7140), Value(x_56730), TX(7141)}), Value(0.9), TX(70), Value(0.6)}; invoke(t114615, NM(117), SITE(74931), t114616, uint32_t(4)); }); });
} }
(void)({ const Value t114617 = P15_56726; ({ const Value t114618[] = {w_56729, Value(0.6), TX(70), Value(0.7)}; invoke(t114617, NM(117), SITE(74932), t114618, uint32_t(4)); }); });
(void)({ const Value t114619 = P15_56726; ({ const Value t114620[] = {({ const Value t114621[] = {Value(36.0), Value(150.0), Value(42.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t114621, uint32_t(5)); }), TX(119)}; invoke(t114619, NM(116), SITE(74933), t114620, uint32_t(2)); }); });
(void)({ const Value t114622 = P15_56726; ({ const Value t114623[] = {({ const Value t114624[] = {Value(34.0), Value(170.0), Value(44.0), Value(214.0), Value(3.0)}; call(G.bx3_445, undefined, t114624, uint32_t(5)); }), TX(129)}; invoke(t114622, NM(116), SITE(74934), t114623, uint32_t(2)); }); });
(void)({ const Value t114625[] = {P15_56726, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(false), Value(14.0)}; call(G.bigear_490, undefined, t114625, uint32_t(7)); });
return undefined;
}
// flat2 14994
Value w8351(const Call& c) { (void)c;     Value q2_56806 = c[0]; 
return ({ Obj* t114931 = object(7); t114931->put(NM(4), get(q2_56806, NM(4), SITE(75046))); t114931->put(NM(140), get(q2_56806, NM(140), SITE(75047))); t114931->put(NM(138), ({ const Value t114932 = get(q2_56806, NM(138), SITE(75048)); truthy(t114932) ? t114932 : Value(100.0); })); t114931->put(NM(212), Value(true)); copyInto(t114931, ({ const Value t114933 = get(q2_56806, NM(147), SITE(75049)); truthy(t114933) ? t114933 : Value(object()); })); t114931->put(NM(148), get(q2_56806, NM(148), SITE(75050))); t114931->put(NM(149), get(q2_56806, NM(149), SITE(75051))); Value{t114931}; });
}
// front 15179
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56831 = c[0]; 
Value sk_56832 = listed({Value(168.0), Value(124.0), Value(96.0)});
if (!truthy(get(get(P15_56831, NM(171), SITE(75170)), NM(172), SITE(75171)))) {
{
(void)({ const Value t115225 = P15_56831; ({ const Value t115226[] = {TX(7185), Value(10.4), sk_56832, Value(1.0)}; invoke(t115225, NM(117), SITE(75172), t115226, uint32_t(4)); }); });
(void)({ const Value t115227 = P15_56831; ({ const Value t115228[] = {TX(7186), Value(10.4), sk_56832, Value(1.0)}; invoke(t115227, NM(117), SITE(75173), t115228, uint32_t(4)); }); });
(void)({ const Value t115229 = P15_56831; ({ const Value t115230[] = {({ const Value t115231[] = {Value(8.0), Value(26.0), Value(19.0), Value(37.0), Value(3.0)}; call(G.bx3_445, undefined, t115231, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115229, NM(116), SITE(75174), t115230, uint32_t(2)); }); });
(void)({ const Value t115232 = P15_56831; ({ const Value t115233[] = {({ const Value t115234[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115234, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115232, NM(116), SITE(75175), t115233, uint32_t(2)); }); });
(void)({ const Value t115235 = P15_56831; ({ const Value t115236[] = {TX(7187), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115235, NM(117), SITE(75176), t115236, uint32_t(4)); }); });
(void)({ const Value t115237 = P15_56831; ({ const Value t115238[] = {TX(7188), Value(12.6), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115237, NM(117), SITE(75177), t115238, uint32_t(4)); }); });
(void)({ const Value t115239[] = {P15_56831, Value(92.0), Value(142.0), Value(14.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115239, uint32_t(6)); });
(void)({ const Value t115240 = P15_56831; ({ const Value t115241[] = {TX(7189), Value(0.6), TX(70), Value(0.6)}; invoke(t115240, NM(117), SITE(75178), t115241, uint32_t(4)); }); });
}
}
(void)({ const Value t115242[] = {P15_56831, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115242, uint32_t(4)); });
(void)({ const Value t115243 = P15_56831; ({ const Value t115244[] = {TX(7190), Value(2.2), TX(165), Value(1.0)}; invoke(t115243, NM(128), SITE(75179), t115244, uint32_t(4)); }); });
(void)({ const Value t115245 = P15_56831; ({ const Value t115246[] = {TX(7191), Value(3.6), TX(165), Value(1.0)}; invoke(t115245, NM(117), SITE(75180), t115246, uint32_t(4)); }); });
(void)({ const Value t115247 = P15_56831; ({ const Value t115248[] = {TX(7176), Value(2.8), TX(119), Value(1.0)}; invoke(t115247, NM(117), SITE(75181), t115248, uint32_t(4)); }); });
(void)({ const Value t115249[] = {P15_56831, listed({Value(18.0), Value(137.0)}), listed({Value(25.0), Value(120.0)}), listed({Value(20.0), Value(104.0)}), TX(120), Value(7.6), sk_56832}; call(G.arm_550, undefined, t115249, uint32_t(7)); });
(void)({ const Value t115250 = P15_56831; ({ const Value t115251[] = {TX(7192), Value(2.4), TX(119), Value(1.0)}; invoke(t115250, NM(128), SITE(75182), t115251, uint32_t(4)); }); });
(void)({ const Value t115252 = P15_56831; ({ const Value t115253[] = {({ const Value t115254[] = {Value(0.0), Value(96.0), Value(3.6)}; call(G.ov3_446, undefined, t115254, uint32_t(3)); }), TX(70)}; invoke(t115252, NM(116), SITE(75183), t115253, uint32_t(2)); }); });
(void)({ const Value t115255 = P15_56831; ({ const Value t115256[] = {({ const Value t115257[] = {Value(0.0), Value(96.0), Value(2.6)}; call(G.ov3_446, undefined, t115257, uint32_t(3)); }), TX(118)}; invoke(t115255, NM(116), SITE(75184), t115256, uint32_t(2)); }); });
if (truthy(get(get(P15_56831, NM(171), SITE(75185)), NM(66), SITE(75186)))) {
(void)({ const Value t115258 = P15_56831; ({ const Value t115259[] = {({ const Value t115260[] = {Value(0.0), Value(96.0), Value(2.8)}; call(G.ov3_446, undefined, t115260, uint32_t(3)); }), listed({Value(255.0), Value(248.0), Value(230.0)})}; invoke(t115258, NM(116), SITE(75187), t115259, uint32_t(2)); }); });
}
if (!truthy(get(get(P15_56831, NM(171), SITE(75188)), NM(172), SITE(75189)))) {
{
(void)({ const Value t115261 = P15_56831; ({ const Value t115262[] = {({ const Value t115263[] = {Value((-5.0)), Value(140.0), Value(5.0), Value(150.0), Value(2.0)}; call(G.bx3_445, undefined, t115263, uint32_t(5)); }), sk_56832}; invoke(t115261, NM(116), SITE(75190), t115262, uint32_t(2)); }); });
(void)({ const Value t115264 = P15_56831; ({ const Value t115265[] = {({ const Value t115266[] = {Value(0.0), Value(153.0), Value(7.8), Value(10.0)}; call(G.ov3_446, undefined, t115266, uint32_t(4)); }), sk_56832}; invoke(t115264, NM(116), SITE(75191), t115265, uint32_t(2)); }); });
(void)({ const Value t115267 = P15_56831; ({ const Value t115268[] = {({ const Value t115269[] = {Value((-7.6)), Value(152.6), Value(7.6), Value(156.6), Value(1.6)}; call(G.bx3_445, undefined, t115269, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t115267, NM(116), SITE(75192), t115268, uint32_t(2)); }); });
}
}
(void)f141(P15_56831, 157.0, 1.0);
return undefined;
}
// function 15917
Value w8413(const Call& c) { (void)c;   const Value P15_56969 = c.fn->held_()[0];   
return f132(P15_56969, 46.0, 58.0, 82.0);
}
// back 16141
Value w8436(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57013 = c[0]; 
Value d_57014 = ({ const Value t116272[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx3_445, undefined, t116272, uint32_t(5)); });
(void)({ const Value t116273 = P15_57013; ({ const Value t116274[] = {d_57014, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t116273, NM(116), SITE(75517), t116274, uint32_t(2)); }); });
(void)({ const Value t116275 = P15_57013; ({ const Value t116276[] = {d_57014, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116275, NM(127), SITE(75518), t116276, uint32_t(4)); }); });
{ double x_57015 = 12.0;
for (; (x_57015 < 120.0); (void)(x_57015 = (x_57015 + 18.0))) {
(void)({ const Value t116278 = P15_57013; ({ const Value t116279[] = {glue({TX(89), Value(x_57015), TX(7244), Value(x_57015), TX(7245)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t116278, NM(128), SITE(75519), t116279, uint32_t(4)); }); });
} }
for (Walk t116280(listed({Value(186.0), Value(250.0)})); t116280.next();) { Value y_57016 = t116280.now();
(void)({ const Value t116281 = P15_57013; ({ const Value t116282[] = {({ const Value t116283[] = {Value((-120.0)), y_57016, Value(120.0), add(y_57016, Value(9.0))}; call(G.bx3_445, undefined, t116283, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t116281, NM(116), SITE(75520), t116282, uint32_t(2)); }); });
}
(void)({ const Value t116284 = P15_57013; ({ const Value t116285[] = {d_57014, Value(0.9), TX(70), Value(0.8)}; invoke(t116284, NM(117), SITE(75521), t116285, uint32_t(4)); }); });
(void)({ const Value t116286 = P15_57013; ({ const Value t116287[] = {({ const Value t116288[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx3_445, undefined, t116288, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t116286, NM(116), SITE(75522), t116287, uint32_t(2)); }); });
(void)({ const Value t116289 = P15_57013; ({ const Value t116290[] = {({ const Value t116291[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov3_446, undefined, t116291, uint32_t(4)); }), TX(129)}; invoke(t116289, NM(116), SITE(75523), t116290, uint32_t(2)); }); });
(void)({ const Value t116292 = P15_57013; ({ const Value t116293[] = {({ const Value t116294[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx3_445, undefined, t116294, uint32_t(4)); }), TX(70)}; invoke(t116292, NM(116), SITE(75524), t116293, uint32_t(2)); }); });
(void)({ const Value t116295[] = {P15_57013, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_569, undefined, t116295, uint32_t(5)); });
(void)({ const Value t116296[] = {P15_57013, Value(120.0), Value(92.0)}; call(G.moontail_567, undefined, t116296, uint32_t(3)); });
return undefined;
}
// function 20018
Value w8598(const Call& c) { (void)c;   const Value at19_57816 = c.fn->held_()[0];  Value q2_57824 = c[0]; 
return ({ const Value t121229 = (truthy(get(q2_57824, NM(270), SITE(77358))) ? ({ const Value t121227 = get(q2_57824, NM(268), SITE(77355)); ({ const Value t121228[] = {Value(0.0), Value(4.0)}; invoke(t121227, NM(74), SITE(77356), t121228, uint32_t(2)); }); }) : get(q2_57824, NM(268), SITE(77357))); ({ const Value t121230[] = {Value(function(w8599, "", 1, {at19_57816}, 2))}; invoke(t121229, NM(16), SITE(77359), t121230, uint32_t(1)); }); });
}
// function 23805
Value w8635(const Call& c) { (void)c;   const Value U2_57930 = c.fn->held_()[0];  Value v_57960 = c[0]; 
return Value(({ double t121506 = ({ Value t121504 = element(v_57960, 0.0); (num(t121504) * num(element(U2_57930, 0.0))); }); (t121506 + ({ Value t121505 = element(v_57960, 1.0); (num(t121505) * num(element(U2_57930, 1.0))); })); }));
}
// f3 23881
Value f8641(Value r4_57972, double e_57973, Box* l_57968, double t_57970, Value R6_57965) { 
return ({ const Value t121535 = l_57968->v; ({ const Value t121536[] = {listed({Value((num(r4_57972) * std::cos((t_57970 + (e_57973 / num(R6_57965)))))), Value((num(r4_57972) * std::sin((t_57970 + (e_57973 / num(R6_57965))))))})}; invoke(t121535, NM(2), SITE(77485), t121536, uint32_t(1)); }); });
}
// function 23998
Value w8653(const Call& c) { (void)c;     Value q2_57994 = c[0]; 
Value n3_57995 = ({ const Value t121603 = ({ const Value t121602 = ({ const Value t121600 = q2_57994; ({ const Value t121601[] = {regex(TX(256), "g")}; invoke(t121600, NM(309), SITE(77562), t121601, uint32_t(1)); }); }); truthy(t121602) ? t121602 : Value(array()); }); ({ const Value t121604[] = {Value(function(w8654, "", 1, {}, 2))}; invoke(t121603, NM(16), SITE(77563), t121604, uint32_t(1)); }); }); Value x_57996 = ({ const Value t121605 = n3_57995; ({ const Value t121606[] = {Value(function(w8655, "", 1, {}, 2))}; invoke(t121605, NM(16), SITE(77564), t121606, uint32_t(1)); }); }); Value y_57997 = ({ const Value t121607 = n3_57995; ({ const Value t121608[] = {Value(function(w8656, "", 1, {}, 2))}; invoke(t121607, NM(16), SITE(77565), t121608, uint32_t(1)); }); });
return listed({({ const Value t121609 = global(NM(14), SITE(77566)); ({ Arr* t121610 = array(1); spread(t121610, x_57996); const Value t121610r = invoke(t121609, NM(134), SITE(77567), t121610->a, uint32_t(t121610->n)); keep(t121610); t121610r; }); }), ({ const Value t121611 = global(NM(14), SITE(77568)); ({ Arr* t121612 = array(1); spread(t121612, y_57997); const Value t121612r = invoke(t121611, NM(134), SITE(77569), t121612->a, uint32_t(t121612->n)); keep(t121612); t121612r; }); }), ({ const Value t121613 = global(NM(14), SITE(77570)); ({ Arr* t121614 = array(1); spread(t121614, x_57996); const Value t121614r = invoke(t121613, NM(130), SITE(77571), t121614->a, uint32_t(t121614->n)); keep(t121614); t121614r; }); }), ({ const Value t121615 = global(NM(14), SITE(77572)); ({ Arr* t121616 = array(1); spread(t121616, y_57997); const Value t121616r = invoke(t121615, NM(130), SITE(77573), t121616->a, uint32_t(t121616->n)); keep(t121616); t121616r; }); })});
}
// function 25434
Value w8701(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58113 = c[0]; 
return ({ const Value t121860[] = {({ const Value t121861[] = {s2_58113}; call(G.list_734, undefined, t121861, uint32_t(1)); }), Value(true)}; call(G.curve_735, undefined, t121860, uint32_t(2)); });
}
// one2 29794
Value w8921(const Call& c) { (void)c;     Value P15_59182 = c[0]; Value kind3_59183 = c[1]; Value d_59184 = c[2]; Value col_59185 = c[3]; Value t129084 = c[4]; if (t129084.undef()) t129084 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_59186 = t129084; 
Value v_59187 = (equal(get(get(P15_59182, NM(171), SITE(80295)), NM(66), SITE(80296)), TX(8179)) ? Value(1.0) : ({ const Value t129088 = ({ Value t129086; t129086 = ({ const Value t129087 = get(get(P15_59182, NM(171), SITE(80293)), NM(66), SITE(80294)); if (t129087.none()) goto L129085; element(t129087, kind3_59183); }); L129085: t129086; }); truthy(t129088) ? t129088 : Value(0.0); }));
(void)({ const Value t129089 = P15_59182; ({ const Value t129090[] = {d_59184, col_59185}; invoke(t129089, NM(116), SITE(80297), t129090, uint32_t(2)); }); });
(void)({ const Value t129091 = P15_59182; ({ const Value t129092[] = {d_59184, Value(0.35), TX(70), Value(0.55)}; invoke(t129091, NM(117), SITE(80298), t129092, uint32_t(4)); }); });
if (less(v_59187, Value(0.01), 1)) {
{
(void)({ const Value t129093 = P15_59182; ({ const Value t129094[] = {d_59184, glow4_59186, v_59187}; invoke(t129093, NM(116), SITE(80299), t129094, uint32_t(3)); }); });
(void)({ const Value t129095 = P15_59182; ({ const Value t129096[] = {d_59184, TX(92), Value((0.3 * num(v_59187)))}; invoke(t129095, NM(116), SITE(80300), t129096, uint32_t(3)); }); });
}
}
return undefined;
}
// bonnet 30081
Value w8937(const Call& c) { (void)c;     Value P15_59267 = c[0]; 
Value d_59268 = TX(9634);
(void)({ const Value t129602 = P15_59267; ({ const Value t129603[] = {d_59268, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129602, NM(127), SITE(80486), t129603, uint32_t(4)); }); });
(void)({ const Value t129604 = P15_59267; ({ const Value t129605[] = {TX(9635), Value(0.4), TX(123), Value(0.4)}; invoke(t129604, NM(117), SITE(80487), t129605, uint32_t(4)); }); });
(void)({ const Value t129606 = P15_59267; ({ const Value t129607[] = {TX(9636), Value(0.4), TX(123), Value(0.4)}; invoke(t129606, NM(117), SITE(80488), t129607, uint32_t(4)); }); });
return undefined;
}
// bonnet 30899
Value w8965(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59429 = c[0]; 
for (Walk t131025(listed({Value((-1.0)), Value(1.0)})); t131025.next();) { Value s2_59431 = t131025.now();
{
Value d_59433 = glue({TX(89), Value(f8966(9.0, s2_59431)), TX(9905), Value(f8966(12.0, s2_59431)), TX(9906), Value(f8966(18.0, s2_59431)), TX(9907), Value(f8966(24.0, s2_59431)), TX(9908), Value(f8966(31.0, s2_59431)), TX(9909), Value(f8966(36.0, s2_59431)), TX(9910), Value(f8966(38.0, s2_59431)), TX(9911), Value(f8966(10.0, s2_59431)), TX(9912)});
(void)({ const Value t131026 = P15_59429; ({ const Value t131027[] = {d_59433, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131026, NM(127), SITE(81034), t131027, uint32_t(4)); }); });
(void)({ const Value t131028 = P15_59429; ({ const Value t131029[] = {d_59433, Value(0.35), TX(123), Value(0.6)}; invoke(t131028, NM(117), SITE(81035), t131029, uint32_t(4)); }); });
(void)({ const Value t131030 = P15_59429; ({ const Value t131031[] = {glue({TX(89), Value(f8966(14.0, s2_59431)), TX(9913), Value(f8966(20.0, s2_59431)), TX(9914)}), Value(1.0), TX(128), Value(1.0)}; invoke(t131030, NM(117), SITE(81036), t131031, uint32_t(4)); }); });
(void)({ const Value t131032 = P15_59429; ({ const Value t131033[] = {({ const Value t131034[] = {Value(f8966(20.4, s2_59431)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131034, uint32_t(3)); }), TX(152)}; invoke(t131032, NM(116), SITE(81037), t131033, uint32_t(2)); }); });
(void)({ const Value t131035 = P15_59429; ({ const Value t131036[] = {({ const Value t131037[] = {Value(f8966(20.4, s2_59431)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131037, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131035, NM(127), SITE(81038), t131036, uint32_t(4)); }); });
(void)({ const Value t131038 = P15_59429; ({ const Value t131039[] = {({ const Value t131040[] = {Value(f8966(20.4, s2_59431)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131040, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t131038, NM(117), SITE(81039), t131039, uint32_t(4)); }); });
}
}
Value b_59430 = TX(9915);
(void)({ const Value t131041 = P15_59429; ({ const Value t131042[] = {b_59430, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131041, NM(127), SITE(81040), t131042, uint32_t(4)); }); });
(void)({ const Value t131043 = P15_59429; ({ const Value t131044[] = {b_59430, Value(0.4), TX(123), Value(0.6)}; invoke(t131043, NM(117), SITE(81041), t131044, uint32_t(4)); }); });
for (Walk t131045(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t131045.next();) { const Value t131046 = listOf(t131045.now()); Value x02_59435 = element(t131046, 0.0); Value x12_59436 = element(t131046, 1.0);
(void)({ const Value t131047 = P15_59429; ({ const Value t131048[] = {glue({TX(89), x02_59435, TX(9916), Value((num(add(x02_59435, x12_59436)) / 2.0)), TX(9917), x12_59436, TX(9918)}), Value(0.4), ((equal(x02_59435, Value(10.0)) || equal(x02_59435, Value(56.0))) ? TX(281) : TX(113)), Value(0.7)}; invoke(t131047, NM(117), SITE(81042), t131048, uint32_t(4)); }); });
}
(void)({ const Value t131049 = P15_59429; ({ const Value t131050[] = {TX(9919), Value(0.4), TX(113), Value(0.6)}; invoke(t131049, NM(117), SITE(81043), t131050, uint32_t(4)); }); });
return undefined;
}
// dash 31970
Value w9014(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59737 = c[0]; 
(void)({ const Value t132772 = P15_59737; ({ const Value t132773[] = {TX(10280), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t132772, NM(116), SITE(81727), t132773, uint32_t(2)); }); });
(void)({ const Value t132774 = P15_59737; ({ const Value t132775[] = {TX(10281), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t132774, NM(127), SITE(81728), t132775, uint32_t(4)); }); });
(void)({ const Value t132776 = P15_59737; ({ const Value t132777[] = {TX(10282), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t132776, NM(127), SITE(81729), t132777, uint32_t(4)); }); });
Value H7_59738 = TX(10283);
(void)({ const Value t132778 = P15_59737; ({ const Value t132779[] = {H7_59738, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t132778, NM(116), SITE(81730), t132779, uint32_t(2)); }); });
(void)({ const Value t132780 = P15_59737; ({ const Value t132781[] = {TX(10284), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t132780, NM(127), SITE(81731), t132781, uint32_t(4)); }); });
(void)({ const Value t132782 = P15_59737; ({ const Value t132783[] = {TX(10285), Value(0.35), TX(70), Value(0.9)}; invoke(t132782, NM(117), SITE(81732), t132783, uint32_t(4)); }); });
(void)({ const Value t132784 = P15_59737; ({ const Value t132785[] = {TX(10286), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t132784, NM(116), SITE(81733), t132785, uint32_t(2)); }); });
for (Walk t132786(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t132786.next();) { const Value t132787 = listOf(t132786.now()); Value x_59741 = element(t132787, 0.0); Value w_59742 = element(t132787, 1.0);
{
(void)({ const Value t132788 = P15_59737; ({ const Value t132789[] = {({ const Value t132790[] = {x_59741, Value((-28.0)), add(w_59742, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_876, undefined, t132790, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t132788, NM(116), SITE(81734), t132789, uint32_t(2)); }); });
(void)({ const Value t132791 = P15_59737; ({ const Value t132792[] = {({ const Value t132793[] = {x_59741, Value((-28.0)), w_59742, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t132793, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t132791, NM(116), SITE(81735), t132792, uint32_t(2)); }); });
(void)({ const Value t132794 = P15_59737; ({ const Value t132795[] = {({ const Value t132796[] = {x_59741, Value((-28.0)), w_59742, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t132796, uint32_t(5)); }), Value(0.25), TX(70), Value(1.0)}; invoke(t132794, NM(117), SITE(81736), t132795, uint32_t(4)); }); });
}
}
(void)({ const Value t132797 = P15_59737; ({ const Value t132798[] = {({ const Value t132799[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132799, uint32_t(5)); }), TX(70)}; invoke(t132797, NM(116), SITE(81737), t132798, uint32_t(2)); }); });
(void)({ const Value t132800 = P15_59737; ({ const Value t132801[] = {({ const Value t132802[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132802, uint32_t(5)); }), TX(70)}; invoke(t132800, NM(116), SITE(81738), t132801, uint32_t(2)); }); });
for (Walk t132803(listed({Value((-26.0)), Value((-30.6))})); t132803.next();) { Value y_59743 = t132803.now();
{
(void)({ const Value t132804 = P15_59737; ({ const Value t132805[] = {({ const Value t132806[] = {Value((-27.0)), y_59743, Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132806, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t132804, NM(117), SITE(81739), t132805, uint32_t(4)); }); });
(void)({ const Value t132807 = P15_59737; ({ const Value t132808[] = {({ const Value t132809[] = {Value((-27.0)), y_59743, Value(5.0), Value(2.4), Value(0.3)}; call(G.box5_806, undefined, t132809, uint32_t(5)); }), Value((num(y_59743) - 1.2)), add(y_59743, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t132807, NM(127), SITE(81740), t132808, uint32_t(4)); }); });
}
}
(void)({ const Value t132810 = P15_59737; ({ const Value t132811[] = {TX(10287), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t132810, NM(116), SITE(81741), t132811, uint32_t(2)); }); });
(void)({ const Value t132812 = P15_59737; ({ const Value t132813[] = {TX(10288), Value(0.25), TX(129), Value(0.6)}; invoke(t132812, NM(117), SITE(81742), t132813, uint32_t(4)); }); });
Value O2_59739 = TX(10289);
(void)({ const Value t132814 = P15_59737; ({ const Value t132815[] = {O2_59739, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t132814, NM(116), SITE(81743), t132815, uint32_t(2)); }); });
(void)({ const Value t132816 = P15_59737; ({ const Value t132817[] = {O2_59739, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t132816, NM(117), SITE(81744), t132817, uint32_t(4)); }); });
(void)({ const Value t132818[] = {P15_59737, G.ALFA_875}; call(G.dark_868, undefined, t132818, uint32_t(2)); });
(void)({ const Value t132819 = P15_59737; ({ const Value t132820[] = {({ const Value t132821[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_805, undefined, t132821, uint32_t(3)); }), TX(70)}; invoke(t132819, NM(116), SITE(81745), t132820, uint32_t(2)); }); });
{ double i_59744 = 0.0;
for (; (i_59744 < 7.0); (i_59744 = (i_59744 + 1.0))) {
{
double x_59745 = (27.2 + (i_59744 * 2.7)); bool g_59746 = (i_59744 < 3.0);
(void)({ const Value t132823 = P15_59737; ({ const Value t132824[] = {({ const Value t132825[] = {Value(x_59745), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t132825, uint32_t(5)); }), (g_59746 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t132823, NM(116), SITE(81746), t132824, uint32_t(2)); }); });
if (g_59746) {
{
(void)({ const Value t132826 = P15_59737; ({ const Value t132827[] = {({ const Value t132828[] = {Value(x_59745), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box5_806, undefined, t132828, uint32_t(5)); }), (truthy(i_59744) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t132826, NM(116), SITE(81747), t132827, uint32_t(2)); }); });
(void)({ const Value t132829 = P15_59737; ({ const Value t132830[] = {({ const Value t132831[] = {Value(x_59745), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t132831, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132829, NM(127), SITE(81748), t132830, uint32_t(4)); }); });
}
} else {
(void)({ const Value t132832 = P15_59737; ({ const Value t132833[] = {({ const Value t132834[] = {Value(x_59745), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t132834, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t132832, NM(117), SITE(81749), t132833, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t132835 = P15_59737; ({ const Value t132836[] = {TX(10290), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t132835, NM(116), SITE(81750), t132836, uint32_t(2)); }); });
for (Walk t132837(listed({Value(29.0), Value(41.4)})); t132837.next();) { Value x_59747 = t132837.now();
(void)({ const Value t132838[] = {P15_59737, x_59747, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_832, undefined, t132838, uint32_t(6)); });
}
(void)({ const Value t132839 = P15_59737; ({ const Value t132840[] = {({ const Value t132841[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t132841, uint32_t(5)); }), TX(70)}; invoke(t132839, NM(116), SITE(81751), t132840, uint32_t(2)); }); });
(void)({ const Value t132842 = P15_59737; ({ const Value t132843[] = {({ const Value t132844[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t132844, uint32_t(5)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t132842, NM(117), SITE(81752), t132843, uint32_t(4)); }); });
(void)({ const Value t132845 = P15_59737; ({ const Value t132846[] = {TX(10291), TX(70), Value(0.18)}; invoke(t132845, NM(116), SITE(81753), t132846, uint32_t(3)); }); });
for (Walk t132847(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t132847.next();) { const Value t132848 = listOf(t132847.now()); Value x_59748 = element(t132848, 0.0); Value y_59749 = element(t132848, 1.0); Value r4_59750 = element(t132848, 2.0);
{
(void)({ const Value t132849 = P15_59737; ({ const Value t132850[] = {({ const Value t132851[] = {x_59748, y_59749, add(r4_59750, Value(0.7))}; call(G.ell_805, undefined, t132851, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t132849, NM(116), SITE(81754), t132850, uint32_t(2)); }); });
(void)({ const Value t132852 = P15_59737; ({ const Value t132853[] = {({ const Value t132854[] = {x_59748, y_59749, r4_59750}; call(G.ell_805, undefined, t132854, uint32_t(3)); }), TX(70)}; invoke(t132852, NM(116), SITE(81755), t132853, uint32_t(2)); }); });
{ double k_59751 = (-2.0);
for (; (k_59751 < 3.0); (k_59751 = (k_59751 + 1.0))) {
(void)({ const Value t132856 = P15_59737; ({ const Value t132857[] = {glue({TX(89), Value((num(x_59748) - std::sqrt(({ double t132859 = (num(r4_59750) * num(r4_59750)); (t132859 - (({ double t132858 = k_59751; (t132858 * k_59751); }) * 1.8)); })))), TX(1), add(y_59749, Value((k_59751 * 1.34))), TX(69), add(x_59748, Value(std::sqrt(({ double t132861 = (num(r4_59750) * num(r4_59750)); (t132861 - (({ double t132860 = k_59751; (t132860 * k_59751); }) * 1.8)); })))), TX(1), add(y_59749, Value((k_59751 * 1.34)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t132856, NM(117), SITE(81756), t132857, uint32_t(4)); }); });
} }
(void)({ const Value t132862 = P15_59737; ({ const Value t132863[] = {({ const Value t132864[] = {x_59748, y_59749, Value(1.0)}; call(G.ell_805, undefined, t132864, uint32_t(3)); }), TX(129)}; invoke(t132862, NM(116), SITE(81757), t132863, uint32_t(2)); }); });
}
}
Value G22_59740 = TX(10292);
(void)({ const Value t132865 = P15_59737; ({ const Value t132866[] = {G22_59740, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t132865, NM(127), SITE(81758), t132866, uint32_t(4)); }); });
(void)({ const Value t132867 = P15_59737; ({ const Value t132868[] = {G22_59740, Value(0.4), TX(70), Value(0.8)}; invoke(t132867, NM(117), SITE(81759), t132868, uint32_t(4)); }); });
(void)({ const Value t132869 = P15_59737; ({ const Value t132870[] = {({ const Value t132871[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t132871, uint32_t(5)); }), TX(70)}; invoke(t132869, NM(116), SITE(81760), t132870, uint32_t(2)); }); });
(void)({ const Value t132872[] = {P15_59737, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror_811, undefined, t132872, uint32_t(5)); });
return undefined;
}
// bonnet 33465
Value w9058(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60125 = c[0]; 
Value d_60126 = ({ const Value t135431[] = {TX(10779)}; call(G.shut_739, undefined, t135431, uint32_t(1)); });
(void)({ const Value t135432 = P15_60125; ({ const Value t135433[] = {d_60126}; invoke(t135432, NM(116), SITE(82741), t135433, uint32_t(1)); }); });
(void)({ const Value t135434 = P15_60125; ({ const Value t135435[] = {d_60126, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135434, NM(127), SITE(82742), t135435, uint32_t(4)); }); });
(void)({ const Value t135436 = P15_60125; ({ const Value t135437[] = {({ const Value t135438[] = {TX(10780)}; call(G.run2_740, undefined, t135438, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135436, NM(117), SITE(82743), t135437, uint32_t(4)); }); });
(void)({ const Value t135439 = P15_60125; ({ const Value t135440[] = {({ const Value t135441[] = {TX(10781)}; call(G.run2_740, undefined, t135441, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135439, NM(117), SITE(82744), t135440, uint32_t(4)); }); });
(void)({ const Value t135442 = P15_60125; ({ const Value t135443[] = {({ const Value t135444[] = {TX(10782)}; call(G.run2_740, undefined, t135444, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t135442, NM(117), SITE(82745), t135443, uint32_t(4)); }); });
return undefined;
}
// function 34450
Value w9102(const Call& c) { (void)c;   const Value h4_60346 = c.fn->held_()[0];  Value n3_60347 = c[0]; 
return ({ const Value t137406[] = {({ const Value t137407 = h4_60346; ({ const Value t137408[] = {n3_60347, add(n3_60347, Value(2.0))}; invoke(t137407, NM(74), SITE(83414), t137408, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(83413)), undefined, t137406, uint32_t(2)); });
}
// draw 34635
Value w9109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60390 = c[0]; 
Value c2_60391 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t137745[] = {P15_60390, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_60391}; call(G.spoke2_749, undefined, t137745, uint32_t(5)); });
(void)({ const Value t137746[] = {P15_60390, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_60391}; call(G.spoke2_749, undefined, t137746, uint32_t(5)); });
(void)({ const Value t137747[] = {P15_60390, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_60391}; call(G.spoke2_749, undefined, t137747, uint32_t(5)); });
for (Walk t137748(listed({TX(11194), TX(11195), TX(11196)})); t137748.next();) { Value s2_60392 = t137748.now();
(void)({ const Value t137749 = P15_60390; ({ const Value t137750[] = {s2_60392, Value(0.5), TX(92), Value(0.14)}; invoke(t137749, NM(117), SITE(83545), t137750, uint32_t(4)); }); });
}
(void)({ const Value t137751[] = {P15_60390, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim_748, undefined, t137751, uint32_t(4)); });
(void)({ const Value t137752 = P15_60390; ({ const Value t137753[] = {({ const Value t137754[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t137754, uint32_t(3)); }), c2_60391}; invoke(t137752, NM(116), SITE(83546), t137753, uint32_t(2)); }); });
(void)({ const Value t137755 = P15_60390; ({ const Value t137756[] = {({ const Value t137757[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov4_741, undefined, t137757, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t137755, NM(117), SITE(83547), t137756, uint32_t(4)); }); });
{ double i_60393 = 0.0;
for (; (i_60393 < 6.0); (i_60393 = (i_60393 + 1.0))) {
{
double t_60394 = (((i_60393 * M_PI) / 3.0) + 0.52);
(void)({ const Value t137759 = P15_60390; ({ const Value t137760[] = {({ const Value t137761[] = {Value((std::cos(t_60394) * 4.3)), Value((std::sin(t_60394) * 4.3)), Value(0.5)}; call(G.ov4_741, undefined, t137761, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t137759, NM(116), SITE(83548), t137760, uint32_t(2)); }); });
}
} }
(void)({ const Value t137762 = P15_60390; ({ const Value t137763[] = {({ const Value t137764[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t137764, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t137762, NM(127), SITE(83549), t137763, uint32_t(4)); }); });
(void)({ const Value t137765 = P15_60390; ({ const Value t137766[] = {({ const Value t137767[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t137767, uint32_t(3)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t137765, NM(117), SITE(83550), t137766, uint32_t(4)); }); });
return undefined;
}
// wing2 35061
Value w9122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60511 = c[0]; Value x02_60512 = c[1]; Value x12_60513 = c[2]; Value y02_60514 = c[3]; Value y12_60515 = c[4]; Value h4_60516 = c[5]; Value s2_60517 = c[6]; Value t138476 = c[7]; if (t138476.undef()) t138476 = Value(object()); Value o_60518 = t138476; 
return ({ const Value t138477[] = {P15_60511, x02_60512, x12_60513, y02_60514, y12_60515, h4_60516, s2_60517, ({ Obj* t138478 = object(2); t138478->put(NM(81), Value(1.0)); copyInto(t138478, o_60518); Value{t138478}; })}; call(G.swell_923, undefined, t138477, uint32_t(8)); });
}
// two3 35135
Value w9138(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60610 = c[0]; Value y02_60611 = c[1]; Value x12_60612 = c[2]; Value y12_60613 = c[3]; Value t138664 = c[4]; if (t138664.undef()) t138664 = Value(0.0); Value b_60614 = t138664; 
return glue({TX(89), ({ const Value t138665[] = {x02_60610}; call(G.N3_922, undefined, t138665, uint32_t(1)); }), TX(1), ({ const Value t138666[] = {y02_60611}; call(G.N3_922, undefined, t138666, uint32_t(1)); }), TX(90), ({ const Value t138667[] = {add(Value((num(add(x02_60610, x12_60612)) / 2.0)), b_60614)}; call(G.N3_922, undefined, t138667, uint32_t(1)); }), TX(1), ({ const Value t138668[] = {Value((num(add(y02_60611, y12_60613)) / 2.0))}; call(G.N3_922, undefined, t138668, uint32_t(1)); }), TX(67), ({ const Value t138669[] = {x12_60612}; call(G.N3_922, undefined, t138669, uint32_t(1)); }), TX(1), ({ const Value t138670[] = {y12_60613}; call(G.N3_922, undefined, t138670, uint32_t(1)); })});
}
// at0 35445
Value f9179(Value l_60833, Value X_60826, Value L5_60825) { 
return ({ const Value t139210 = l_60833; ({ const Value t139211[] = {Value(function(w9180, "", 1, {X_60826, L5_60825}, 2))}; invoke(t139210, NM(16), SITE(83942), t139211, uint32_t(1)); }); });
}
// U 35745
Value w9238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61106 = c[0]; Value k_61107 = c[1]; 
Value q2_61108 = get(self, NM(806), SITE(84100)); const Value t139703 = listOf(get(q2_61108, NM(191), SITE(84101))); Value uf_61109 = element(t139703, 0.0); Value vf_61110 = element(t139703, 1.0); const Value t139704 = listOf(get(q2_61108, NM(13), SITE(84102))); Value ut_61111 = element(t139704, 0.0); Value vt_61112 = element(t139704, 1.0); const Value t139706 = listOf(({ const Value t139705 = get(q2_61108, NM(62), SITE(84103)); truthy(t139705) ? t139705 : listed({Value(9.0), Value(12.0)}); })); Value wf_61113 = element(t139706, 0.0); Value wt_61114 = element(t139706, 1.0);
return listed({Value(({ Value t139712 = ({ Value t139710 = ({ const Value t139707[] = {uf_61109, ut_61111, t_61106}; call(G.mix5_947, undefined, t139707, uint32_t(3)); }); add(t139710, Value(({ Value t139709 = ({ const Value t139708[] = {wf_61113, wt_61114, t_61106}; call(G.mix5_947, undefined, t139708, uint32_t(3)); }); (num(t139709) * (0.3 + (0.7 * num(k_61107)))); }))); }); (num(t139712) - (num(({ const Value t139711 = get(q2_61108, NM(1965), SITE(84104)); truthy(t139711) ? t139711 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_61106)))))); })), add(vf_61110, Value(((num(vt_61112) - num(vf_61110)) * num(t_61106))))});
}
// sink 35807
Value w9256(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_61215 = c[0]; 
return Value(({ Value t139936 = ({ const Value t139934 = self; ({ const Value t139935[] = {u2_61215}; invoke(t139934, NM(13), SITE(84248), t139935, uint32_t(1)); }); }); (num(t139936) - (less(u2_61215, get(self, NM(2886), SITE(84249)), 0) ? 0.0 : 1.6)); }));
}
// door 36337
Value w9282(const Call& c) { (void)c;     Value D11_61300 = c[0]; 
(void)({ const Value t140498 = D11_61300; ({ const Value t140499[] = {TX(11419), Value(0.4), TX(70), Value(0.8)}; invoke(t140498, NM(117), SITE(84514), t140499, uint32_t(4)); }); });
{ double b_61301 = 3.0;
for (; (b_61301 < 60.0); (void)(b_61301 = (b_61301 + 6.0))) {
(void)({ const Value t140501 = D11_61300; ({ const Value t140502[] = {({ const Value t140503 = D11_61300; ({ const Value t140504[] = {Value(b_61301), Value(1.7), Value(0.5)}; invoke(t140503, NM(15), SITE(84515), t140504, uint32_t(3)); }); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t140501, NM(116), SITE(84516), t140502, uint32_t(2)); }); });
} }
(void)({ const Value t140505 = D11_61300; ({ const Value t140506[] = {({ const Value t140507 = D11_61300; ({ const Value t140508[] = {Value(8.0), Value(7.0), Value(17.0), Value(11.0), Value(1.0)}; invoke(t140507, NM(476), SITE(84517), t140508, uint32_t(5)); }); }), TX(70)}; invoke(t140505, NM(116), SITE(84518), t140506, uint32_t(2)); }); });
(void)({ const Value t140509 = D11_61300; ({ const Value t140510[] = {TX(11420), Value(1.2), TX(59), Value(0.9), Value(2.0)}; invoke(t140509, NM(117), SITE(84519), t140510, uint32_t(5)); }); });
(void)({ const Value t140511 = D11_61300; ({ const Value t140512[] = {TX(11421), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.7)}; invoke(t140511, NM(48), SITE(84520), t140512, uint32_t(4)); }); });
{ double i_61302 = 0.0;
for (; (i_61302 < 9.0); (i_61302 = (i_61302 + 1.0))) {
(void)({ const Value t140514 = D11_61300; ({ const Value t140515[] = {listed({listed({Value((8.0 + (i_61302 * 6.0))), Value(14.0)}), listed({Value((2.0 + (i_61302 * 6.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.4)}; invoke(t140514, NM(117), SITE(84521), t140515, uint32_t(4)); }); });
} }
return undefined;
}
// also 36392
Value w9287(const Call& c) { (void)c;     Value P15_61316 = c[0]; Value near15_61317 = c[1]; Value far8_61318 = c[2]; 
(void)({ const Value t140577 = P15_61316; ({ const Value t140578[] = {({ const Value t140579 = far8_61318; ({ const Value t140580[] = {TX(11426)}; invoke(t140579, NM(124), SITE(84548), t140580, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t140577, NM(116), SITE(84549), t140578, uint32_t(2)); }); });
(void)({ const Value t140581 = P15_61316; ({ const Value t140582[] = {({ const Value t140583 = far8_61318; ({ const Value t140584[] = {TX(11427)}; invoke(t140583, NM(124), SITE(84550), t140584, uint32_t(1)); }); }), TX(70)}; invoke(t140581, NM(116), SITE(84551), t140582, uint32_t(2)); }); });
{ double y_61319 = (-26.4);
for (; (y_61319 > (-33.0)); (void)(y_61319 = (y_61319 - 1.8))) {
(void)({ const Value t140586 = P15_61316; ({ const Value t140587[] = {({ const Value t140588 = far8_61318; ({ const Value t140589[] = {listed({listed({Value(69.0), Value(y_61319)}), listed({Value(76.2), Value((y_61319 - 0.4))})}), Value(false)}; invoke(t140588, NM(124), SITE(84552), t140589, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t140586, NM(117), SITE(84553), t140587, uint32_t(4)); }); });
} }
return undefined;
}
// door 36758
Value w9315(const Call& c) { (void)c;     Value D11_61403 = c[0]; 
(void)({ const Value t141070 = D11_61403; ({ const Value t141071[] = {({ const Value t141072 = D11_61403; ({ const Value t141073[] = {Value(0.0), Value(60.0)}; invoke(t141072, NM(1266), SITE(84785), t141073, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141070, NM(127), SITE(84786), t141071, uint32_t(2)); }); });
Value I2_61404 = TX(11421);
(void)({ const Value t141074 = D11_61403; ({ const Value t141075[] = {I2_61404, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t141074, NM(116), SITE(84787), t141075, uint32_t(2)); }); });
(void)({ const Value t141076 = D11_61403; ({ const Value t141077[] = {I2_61404, listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.7), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t141076, NM(127), SITE(84788), t141077, uint32_t(2)); }); });
(void)({ const Value t141078 = D11_61403; ({ const Value t141079[] = {I2_61404, Value(0.5), TX(70), Value(0.8)}; invoke(t141078, NM(48), SITE(84789), t141079, uint32_t(4)); }); });
(void)({ const Value t141080 = D11_61403; ({ const Value t141081[] = {TX(11491), Value(0.5), TX(70), Value(0.7)}; invoke(t141080, NM(117), SITE(84790), t141081, uint32_t(4)); }); });
(void)({ const Value t141082 = D11_61403; ({ const Value t141083[] = {TX(11492), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t141082, NM(117), SITE(84791), t141083, uint32_t(4)); }); });
(void)({ const Value t141084 = D11_61403; ({ const Value t141085[] = {({ const Value t141086 = D11_61403; ({ const Value t141087[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t141086, NM(476), SITE(84792), t141087, uint32_t(5)); }); }), TX(70)}; invoke(t141084, NM(116), SITE(84793), t141085, uint32_t(2)); }); });
(void)({ const Value t141088 = D11_61403; ({ const Value t141089[] = {TX(11493), Value(1.4), TX(128), Value(1.0), Value(2.0)}; invoke(t141088, NM(117), SITE(84794), t141089, uint32_t(5)); }); });
(void)({ const Value t141090 = D11_61403; ({ const Value t141091[] = {TX(11494), Value(1.2), TX(70), Value(1.0), Value(3.0)}; invoke(t141090, NM(117), SITE(84795), t141091, uint32_t(5)); }); });
return undefined;
}
// transform 38342
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61760 = c[0]; Value b_61761 = c[1]; Value d_61762 = c[2]; Value e_61763 = c[3]; Value x_61764 = c[4]; Value y_61765 = c[5]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)(G.kx_1063 = Value((num(G.kx_1063) * Jhypot(num(a2_61760), num(b_61761)))));
(void)(G.ky_1064 = Value((num(G.ky_1064) * Jhypot(num(d_61762), num(e_61763)))));
(void)({ const Value t142149 = get(G.P_1053, NM(1528), SITE(85396)); ({ const Value t142150[] = {self, a2_61760, b_61761, d_61762, e_61763, x_61764, y_61765}; invoke(t142149, NM(516), SITE(85397), t142150, uint32_t(7)); }); });
return undefined;
}
// h4 38509
Value f9439(double e_61799, Value n3_61789, Value kind3_61786) { Globals& G = *now_; 
return ({ const Value t142202[] = {Value((1462.0 + e_61799)), n3_61789, lengthOf(kind3_61786, SITE(85450))}; call(G.hash_268, undefined, t142202, uint32_t(3)); });
}
// wAt 40752
Value f9600(double b_62659, double H7_62656) { Globals& G = *now_; 
return ({ const Value t143937[] = {Value(4.2), Value(2.5), Value((b_62659 / H7_62656))}; call(G.mix3_265, undefined, t143937, uint32_t(3)); });
}
// function 41110
Value w9639(const Call& c) { (void)c;   const Value u_62883 = c.fn->held_()[0]; const Value w_62881 = c.fn->held_()[1]; const Value b_62880 = c.fn->held_()[2]; const double k_62885 = num(c.fn->held_()[3]);  const Value t144293 = listOf(c[0]); Value x_62886 = element(t144293, 0.0); Value y_62887 = element(t144293, 1.0); 
return listed({Value((num(u_62883) - (num(x_62886) * num(w_62881)))), add(b_62880, Value(((num(y_62887) * k_62885) * 1.5)))});
}
// draw 41129
Value w9642(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62898 = c[0]; Value r4_62899 = c[1]; Value s2_62900 = c[2]; 
(void)({ const Value t144345 = P15_62898; ({ const Value t144346[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t144347 = G.TUFF_1208; ({ const Value t144348[] = {Value(function(w9643, "", 1, {}, 2))}; invoke(t144347, NM(16), SITE(87008), t144348, uint32_t(1)); }); })}; invoke(t144345, NM(476), SITE(87009), t144346, uint32_t(5)); }); });
(void)({ const Value t144349 = P15_62898; ({ const Value t144350[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_1208}; invoke(t144349, NM(476), SITE(87010), t144350, uint32_t(5)); }); });
(void)({ const Value t144351 = P15_62898; ({ const Value t144352[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t144353 = P15_62898; ({ const Value t144354[] = {G.LEAD_1213}; invoke(t144353, NM(565), SITE(87011), t144354, uint32_t(1)); }); })}; invoke(t144351, NM(562), SITE(87012), t144352, uint32_t(2)); }); });
(void)({ const Value t144355[] = {P15_62898, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_62900}; call(G.win_1219, undefined, t144355, uint32_t(8)); });
(void)({ const Value t144356[] = {P15_62898, Value(42.0), Value(12.0), Value(14.0), G.TUFF_1208, G.LEAD_1213, add(s2_62900, Value(1.0))}; call(G.apse_1222, undefined, t144356, uint32_t(7)); });
(void)({ const Value t144357 = P15_62898; ({ const Value t144358[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_1208}; invoke(t144357, NM(476), SITE(87013), t144358, uint32_t(5)); }); });
(void)({ const Value t144359 = P15_62898; ({ const Value t144360[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t144361 = P15_62898; ({ const Value t144362[] = {G.LEAD_1213}; invoke(t144361, NM(565), SITE(87014), t144362, uint32_t(1)); }); })}; invoke(t144359, NM(562), SITE(87015), t144360, uint32_t(2)); }); });
(void)({ const Value t144363[] = {P15_62898, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_62900, Value(2.0))}; call(G.win_1219, undefined, t144363, uint32_t(8)); });
for (Walk t144364(listed({Value(0.0), Value(9.0)})); t144364.next();) { Value a2_62902 = t144364.now();
{
(void)({ const Value t144365 = P15_62898; ({ const Value t144366[] = {a2_62902, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_1208}; invoke(t144365, NM(476), SITE(87016), t144366, uint32_t(5)); }); });
for (Walk t144367(listed({Value(10.0), Value(20.0), Value(30.0)})); t144367.next();) { Value b_62903 = t144367.now();
(void)({ const Value t144368 = P15_62898; ({ const Value t144369[] = {listed({listed({listed({a2_62902, b_62903}), listed({add(a2_62902, Value(8.4)), b_62903})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62898, NM(302), SITE(87017))))))}; invoke(t144368, NM(210), SITE(87018), t144369, uint32_t(3)); }); });
}
(void)({ const Value t144370 = P15_62898; ({ const Value t144371[] = {add(a2_62902, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_62900, a2_62902), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t144370, NM(569), SITE(87019), t144371, uint32_t(10)); }); });
(void)({ const Value t144372 = P15_62898; ({ const Value t144373[] = {listed({listed({Value((num(a2_62902) - 0.2)), Value(38.8)}), listed({add(a2_62902, Value(2.1)), Value(45.0)}), listed({add(a2_62902, Value(4.2)), Value(53.0)}), listed({add(a2_62902, Value(6.3)), Value(45.0)}), listed({add(a2_62902, Value(8.6)), Value(38.8)})}), ({ const Value t144374 = P15_62898; ({ const Value t144375[] = {G.LEAD_1213}; invoke(t144374, NM(565), SITE(87020), t144375, uint32_t(1)); }); })}; invoke(t144372, NM(562), SITE(87021), t144373, uint32_t(2)); }); });
(void)({ const Value t144376[] = {P15_62898, add(a2_62902, Value(4.2)), Value(53.0)}; call(G.cross2_1220, undefined, t144376, uint32_t(3)); });
}
}
return undefined;
}
// people 41650
Value w9690(const Call& c) { (void)c;     Value K2_63109 = c[0]; Value i_63110 = c[1]; Value z_63111 = c[2]; Value l_63112 = c[3]; 
if (less(get(get(K2_63109, NM(207), SITE(87342)), NM(630), SITE(87343)), Value((-14.0)), 0)) {
return undefined;
}
for (Walk t144932(l_63112); t144932.next();) { const Value t144933 = listOf(t144932.now()); Value a2_63113 = element(t144933, 0.0); Value o_63114 = element(t144933, 1.0); Value t144934 = element(t144933, 2.0); if (t144934.undef()) t144934 = Value(0.0); Value e_63115 = t144934;
(void)({ const Value t144935 = K2_63109; ({ const Value t144936[] = {add(get(i_63110, NM(103), SITE(87344)), a2_63113), z_63111, ({ Obj* t144937 = object(3); copyInto(t144937, ({ const Value t144938 = K2_63109; ({ const Value t144939[] = {Value(double(i32(num(add(Value(double(i32(num(({ Value t144940 = get(i_63110, NM(492), SITE(87345)); add(t144940, Value((num(a2_63113) * 7.0))); }))) | i32(0.0))), e_63115))) & i32(4095.0)))}; invoke(t144938, NM(631), SITE(87346), t144939, uint32_t(1)); }); })); t144937->put(NM(370), Value((truthy(double(i32(num(a2_63113)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t144937, o_63114); Value{t144937}; })}; invoke(t144935, NM(505), SITE(87347), t144936, uint32_t(3)); }); });
}
return undefined;
}
// lorrymast 42534
Value w9818(const Call& c) { (void)c;     Value K2_63689 = c[0]; Value i_63690 = c[1]; Value T6_63691 = c[2]; 
if (!truthy(get(K2_63689, NM(780), SITE(88355)))) {
{
const Value t146554 = K2_63689; needObject(t146554); Value c2_63698 = get(t146554, NM(186), SITE(88356)); double a2_63699 = (num(get(i_63690, NM(103), SITE(88357))) - 25.0); Value b_63700 = add(get(i_63690, NM(103), SITE(88358)), Value(42.0)); Value l_63701 = ({ const Value t146555 = global(NM(122), SITE(88359)); ({ const Value t146556[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w9819, "", 2, {Value(a2_63699), b_63700}, 2))}; invoke(t146555, NM(123), SITE(88360), t146556, uint32_t(2)); }); });
(void)({ const Value t146557 = c2_63698; invoke(t146557, NM(119), SITE(88361), nullptr, uint32_t(0)); });
(void)({ const Value t146558 = l_63701; ({ const Value t146559[] = {Value(function(w9821, "", 2, {c2_63698, K2_63689}, 2))}; invoke(t146558, NM(21), SITE(88362), t146559, uint32_t(1)); }); });
for (Walk t146560(({ const Value t146561 = l_63701; invoke(t146561, NM(59), SITE(88363), nullptr, uint32_t(0)); })); t146560.next();) { Value X_63710 = t146560.now();
(void)({ const Value t146562 = c2_63698; ({ Arr* t146563 = array(1); spread(t146563, f9820(X_63710, 68.2, 0.0, K2_63689)); const Value t146563r = invoke(t146562, NM(276), SITE(88364), t146563->a, uint32_t(t146563->n)); keep(t146563); t146563r; }); });
}
(void)({ const Value t146564 = c2_63698; invoke(t146564, NM(277), SITE(88365), nullptr, uint32_t(0)); });
(void)({ const Value t146569 = ({ const Value t146565 = K2_63689; ({ const Value t146566[] = {({ const Value t146567 = get(K2_63689, NM(207), SITE(88366)); ({ const Value t146568[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t146567, NM(193), SITE(88367), t146568, uint32_t(1)); }); })}; invoke(t146565, NM(555), SITE(88368), t146566, uint32_t(1)); }); }); set(c2_63698, NM(27), t146569, SITE(88369)); t146569; });
(void)({ const Value t146570 = c2_63698; invoke(t146570, NM(204), SITE(88370), nullptr, uint32_t(0)); });
}
}
Value P15_63692 = f477(K2_63689, T6_63691, undefined); const Value t146571 = K2_63689; needObject(t146571); Value L5_63693 = get(t146571, NM(207), SITE(88371)); Value loud_63694 = (truthy(double(i32(num(get(i_63690, NM(492), SITE(88372)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)}));
(void)({ const Value t146572 = P15_63692; ({ const Value t146573[] = {Value((-21.0)), Value((-2.0)), Value(13.0), Value(12.0), listed({Value(206.0), Value(200.0), Value(188.0)})}; invoke(t146572, NM(476), SITE(88373), t146573, uint32_t(5)); }); });
(void)({ const Value t146574 = P15_63692; ({ const Value t146575[] = {Value((-21.2)), Value(10.0), Value(13.4), Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t146574, NM(476), SITE(88374), t146575, uint32_t(5)); }); });
(void)({ const Value t146576 = P15_63692; ({ const Value t146577[] = {Value((-21.0)), Value(8.6), Value(13.0), Value(0.75), loud_63694, Value(false)}; invoke(t146576, NM(476), SITE(88375), t146577, uint32_t(6)); }); });
for (Walk t146578(listed({Value(3.35), Value(6.35)})); t146578.next();) { Value y_63712 = t146578.now();
(void)({ const Value t146579 = P15_63692; ({ const Value t146580[] = {Value((-21.0)), y_63712, Value(13.0), Value(0.4), loud_63694, Value(false)}; invoke(t146579, NM(476), SITE(88376), t146580, uint32_t(6)); }); });
}
for (Walk t146581(listed({Value((-18.6)), Value((-10.4))})); t146581.next();) { Value x_63713 = t146581.now();
(void)({ const Value t146582 = P15_63692; ({ const Value t146583[] = {x_63713, Value(10.35), Value(0.16), Value(0.8), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(false)}; invoke(t146582, NM(476), SITE(88377), t146583, uint32_t(6)); }); });
}
(void)({ const Value t146584 = P15_63692; ({ const Value t146585[] = {TX(11674), Value((-14.5)), Value(11.0), Value(2.3), ({ const Value t146586 = loud_63694; ({ const Value t146587[] = {Value(function(w9823, "", 1, {L5_63693}, 2))}; invoke(t146586, NM(16), SITE(88378), t146587, uint32_t(1)); }); })}; invoke(t146584, NM(39), SITE(88379), t146585, uint32_t(5)); }); });
(void)({ const Value t146588 = P15_63692; ({ const Value t146589[] = {Value((-15.6)), Value(0.0), Value(2.2), Value(2.4), listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t146588, NM(476), SITE(88380), t146589, uint32_t(5)); }); });
(void)({ const Value t146590 = P15_63692; ({ const Value t146591[] = {Value((-16.4)), Value(2.6), Value(3.8), Value(0.25), loud_63694, Value(false)}; invoke(t146590, NM(476), SITE(88381), t146591, uint32_t(6)); }); });
{ double y_63715 = 0.0;
for (; (y_63715 < 3.0); (y_63715 = (y_63715 + 1.0))) {
{
(void)({ const Value t146593 = P15_63692; ({ const Value t146594[] = {Value((-20.0)), Value((1.3 + (y_63715 * 3.0))), Value(6.0), Value(1.0), Value(2.0), Value(0.0), Value(1.1), Value(1.4), ({ Value t146595 = get(i_63690, NM(492), SITE(88382)); add(t146595, Value(y_63715)); })}; invoke(t146593, NM(569), SITE(88383), t146594, uint32_t(9)); }); });
if (less(get(P15_63692, NM(302), SITE(88384)), Value(3.0), 1)) {
{ double e_63716 = 0.0;
for (; (e_63716 < 6.0); (e_63716 = (e_63716 + 1.0))) {
{
double c2_63717 = Jmod(num(({ double t146598 = ({ double t146597 = (e_63716 * 5.0); (t146597 + (y_63715 * 3.0)); }); add(Value(t146598), get(i_63690, NM(492), SITE(88385))); })), 4.0);
if (truthy(({ const double t146599 = c2_63717; !truthy(t146599) ? Value(t146599) : Value(!((!truthy(y_63715) && (e_63716 > 1.0)) && (e_63716 < 5.0))); }))) {
(void)({ const Value t146600 = P15_63692; ({ const Value t146601[] = {Value((((-20.0) + (2.0 * e_63716)) + ((c2_63717 == 2.0) ? 0.7 : 0.0))), Value((1.3 + (y_63715 * 3.0))), Value(((c2_63717 == 3.0) ? 1.1 : 0.4)), Value(((c2_63717 == 3.0) ? 0.5 : 1.4)), f9822((truthy(double(i32(c2_63717) & i32(1.0))) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(204.0), Value(130.0), Value(96.0)})), K2_63689, L5_63693), Value(false)}; invoke(t146600, NM(476), SITE(88386), t146601, uint32_t(6)); }); });
}
}
} }
}
}
} }
for (Walk t146602(listed({Value((-2.3)), Value((-0.2)), Value(1.9)})); t146602.next();) { Value x_63718 = t146602.now();
(void)({ const Value t146603 = P15_63692; ({ const Value t146604[] = {x_63718, Value((-2.0)), Value(0.42), Value(24.5), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t146603, NM(476), SITE(88387), t146604, uint32_t(5)); }); });
}

(void)f9824(30.2, 4.8, loud_63694, P15_63692, K2_63689, L5_63693);
(void)f9824(26.6, 3.4, listed({Value(238.0), Value(238.0), Value(230.0)}), P15_63692, K2_63689, L5_63693);
(void)f9824(23.4, 3.0, listed({Value(236.0), Value(196.0), Value(70.0)}), P15_63692, K2_63689, L5_63693);
(void)f9824(20.4, 2.8, listed({Value(58.0), Value(92.0), Value(140.0)}), P15_63692, K2_63689, L5_63693);
(void)({ const Value t146605 = P15_63692; ({ const Value t146606[] = {TX(549), Value(0.0), Value(31.9), Value(1.75), listed({Value(255.0), Value(252.0), Value(240.0)})}; invoke(t146605, NM(39), SITE(88388), t146606, uint32_t(5)); }); });
(void)({ const Value t146607 = P15_63692; ({ const Value t146608[] = {TX(11675), Value(0.0), Value(27.4), Value(2.0), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t146607, NM(39), SITE(88389), t146608, uint32_t(5)); }); });
(void)({ const Value t146609 = P15_63692; ({ const Value t146610[] = {Value(0.0), Value(35.4), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t146609, NM(133), SITE(88390), t146610, uint32_t(6)); }); });
Value w_63697 = f9822(listed({Value(54.0), Value(50.0), Value(40.0)}), K2_63689, L5_63693);
(void)({ const Value t146611 = P15_63692; ({ const Value t146612[] = {Value((-2.5)), Value(24.0), Value(0.22), Value(1.8), w_63697, Value(false)}; invoke(t146611, NM(476), SITE(88391), t146612, uint32_t(6)); }); });
for (Walk t146613(listed({Value((-2.8)), Value((-2.5)), Value((-2.2))})); t146613.next();) { Value x_63722 = t146613.now();
(void)({ const Value t146614 = P15_63692; ({ const Value t146615[] = {x_63722, Value(24.9), Value(0.16), Value(0.9), w_63697, Value(false)}; invoke(t146614, NM(476), SITE(88392), t146615, uint32_t(6)); }); });
}
(void)({ const Value t146616 = P15_63692; ({ const Value t146617[] = {Value((-1.4)), Value(24.0), Value(0.24), Value(1.8), w_63697, Value(false)}; invoke(t146616, NM(476), SITE(88393), t146617, uint32_t(6)); }); });
(void)({ const Value t146618 = P15_63692; ({ const Value t146619[] = {Value((-1.28)), Value(25.3), Value(0.3), w_63697, Value(false)}; invoke(t146618, NM(349), SITE(88394), t146619, uint32_t(5)); }); });
(void)({ const Value t146620 = P15_63692; ({ const Value t146621[] = {Value(0.6), Value(24.3), Value(2.0), Value(0.5), w_63697, Value(false)}; invoke(t146620, NM(476), SITE(88395), t146621, uint32_t(6)); }); });
(void)({ const Value t146622 = P15_63692; ({ const Value t146623[] = {Value(0.6), Value(24.3), Value(0.18), Value(1.2), w_63697, Value(false)}; invoke(t146622, NM(476), SITE(88396), t146623, uint32_t(6)); }); });
(void)({ const Value t146624 = P15_63692; ({ const Value t146625[] = {Value(1.15), Value(25.05), Value(0.24), w_63697, Value(false)}; invoke(t146624, NM(349), SITE(88397), t146625, uint32_t(5)); }); });
(void)({ const Value t146626 = P15_63692; ({ const Value t146627[] = {TX(2382), Value(0.0), Value(21.0), Value(1.7), listed({Value(248.0), Value(248.0), Value(240.0)})}; invoke(t146626, NM(39), SITE(88398), t146627, uint32_t(5)); }); });
return undefined;
}
// function 42550
Value w9823(const Call& c) { (void)c;   const Value L5_63693 = c.fn->held_()[0];  Value v_63714 = c[0]; 
return (less(get(L5_63693, NM(65), SITE(88407)), Value(0.1), 1) ? add(v_63714, Value(((255.0 - num(v_63714)) * 0.45))) : Value((num(v_63714) * 0.55)));
}
// p 43030
Value f9854(Value X_63892, Value h4_63893, Value K2_63872, Value z_63880) { 
return listed({({ const Value t147098 = K2_63872; ({ const Value t147099[] = {X_63892, z_63880}; invoke(t147098, NM(592), SITE(88749), t147099, uint32_t(2)); }); }), ({ const Value t147100 = K2_63872; ({ const Value t147101[] = {h4_63893, z_63880}; invoke(t147100, NM(593), SITE(88750), t147101, uint32_t(2)); }); })});
}
// function 43130
Value w9866(const Call& c) { Globals& G = *now_; (void)c;   const Value green5_63929 = c.fn->held_()[0]; const Value lo_63958 = c.fn->held_()[1]; const Value hi_63959 = c.fn->held_()[2]; const Value i_63917 = c.fn->held_()[3]; const Value k_63960 = c.fn->held_()[4]; const Value K2_63916 = c.fn->held_()[5]; const Value P15_63919 = c.fn->held_()[6]; const double h4_63920 = num(c.fn->held_()[7]); const double peak3_63922 = num(c.fn->held_()[8]); const double W9_63921 = num(c.fn->held_()[9]);  Value a3_63961 = c[0]; 
return Value(({ double t147233 = f9857(a3_63961, K2_63916, i_63917, P15_63919); (t147233 + ({ double t147232 = ({ double t147228 = f9863(a3_63961, h4_63920, i_63917, K2_63916, P15_63919, peak3_63922, W9_63921); (t147228 - f9857(a3_63961, K2_63916, i_63917, P15_63919)); }); (t147232 * num(({ const Value t147229[] = {add(lo_63958, Value(({ double t147231 = (num(hi_63959) - num(lo_63958)); (t147231 * (0.5 + (0.9 * num(({ const Value t147230[] = {get(i_63917, NM(492), SITE(88823)), k_63960, Value((num(a3_63961) / 60.0))}; call(G.noise_269, undefined, t147230, uint32_t(3)); }))))); })))}; call(G.clamp4_264, undefined, t147229, uint32_t(1)); }))); })); }));
}
// cows 43570
Value w9901(const Call& c) { (void)c;     Value K2_64167 = c[0]; Value q2_64168 = c[1]; 
(void)({ const Value t147720 = K2_64167; ({ const Value t147721[] = {q2_64168, TX(11681), made(SHAPE(1542), {Value(true), listed({listed({TX(11682), null}), listed({TX(11683), null}), listed({TX(11684), null}), listed({TX(11685), TX(11686)}), listed({TX(11687), TX(11686)}), listed({TX(11688), null})})})}; invoke(t147720, NM(1570), SITE(89158), t147721, uint32_t(3)); }); });
return undefined;
}
// quay 46247
Value w10076(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65587 = c[0]; Value l_65588 = c[1]; Value T6_65589 = c[2]; 
Value P15_65590 = f477(K2_65587, made(SHAPE(88), {get(element(l_65588, 0.0), NM(7), SITE(92010)), get(element(l_65588, 0.0), NM(8), SITE(92011)), get(T6_65589, NM(302), SITE(92012)), ({ const Value t152077[] = {K2_65587, get(T6_65589, NM(493), SITE(92013))}; call(G.near22_1401, undefined, t152077, uint32_t(2)); }), get(T6_65589, NM(190), SITE(92014)), get(T6_65589, NM(61), SITE(92015))}), undefined);
double a2_65591 = ({ get(element(l_65588, 0.0), NM(7), SITE(92016)); (0.0); }); double w_65592 = ({ double t152081 = ({ Value t152080 = get(({ const Value t152078 = l_65588; ({ const Value t152079[] = {Value((-1.0))}; invoke(t152078, NM(81), SITE(92017), t152079, uint32_t(1)); }); }), NM(7), SITE(92018)); (num(t152080) - num(get(element(l_65588, 0.0), NM(7), SITE(92019)))); }); (t152081 / num(get(T6_65589, NM(302), SITE(92020)))); });
(void)({ a2_65591; undefined; });
(void)({ const Value t152082 = P15_65590; ({ const Value t152083[] = {({ Arr* t152084 = array(3); t152084->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_65592), Value(1.0)})})); t152084->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_65592), Value(0.55)})})); spread(t152084, ({ const Value t152085 = l_65588; ({ const Value t152086[] = {Value(function(w10077, "", 1, {l_65588, T6_65589}, 2))}; invoke(t152085, NM(16), SITE(92021), t152086, uint32_t(1)); }); })); Value{t152084}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t152082, NM(210), SITE(92022), t152083, uint32_t(3)); }); });
for (Walk t152087(l_65588); t152087.next();) { Value p_65594 = t152087.now();
if ((Jmod(num(get(p_65594, NM(495), SITE(92023))), 6.0) == 2.0)) {
{
double u_65595 = ({ double t152089 = ({ Value t152088 = get(p_65594, NM(7), SITE(92024)); (num(t152088) - num(get(element(l_65588, 0.0), NM(7), SITE(92025)))); }); (t152089 / num(get(T6_65589, NM(302), SITE(92026)))); });
(void)({ const Value t152090 = P15_65590; ({ const Value t152091[] = {listed({listed({listed({Value(u_65595), Value(0.0)}), listed({Value(u_65595), Value(6.0)})}), listed({listed({Value(u_65595), Value(6.0)}), listed({Value((u_65595 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t152090, NM(210), SITE(92027), t152091, uint32_t(3)); }); });
(void)({ const Value t152092 = P15_65590; ({ const Value t152093[] = {Value((u_65595 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t152092, NM(476), SITE(92028), t152093, uint32_t(5)); }); });
(void)({ const Value t152094 = P15_65590; ({ const Value t152095[] = {Value((u_65595 + 1.3)), Value(5.9), Value(2.6), G.WARM4_1157, Value(1.0), Value(0.4)}; invoke(t152094, NM(133), SITE(92029), t152095, uint32_t(6)); }); });
(void)({ const Value t152096 = P15_65590; ({ const Value t152097[] = {Value((u_65595 + 1.3)), Value(5.9), Value(3.0), G.WARM4_1157, Value(0.26), Value(0.4)}; invoke(t152096, NM(572), SITE(92030), t152097, uint32_t(6)); }); });
}
}
}
return undefined;
}
// panes2 46293
Value w10092(const Call& c) { (void)c;     Value c2_65647 = c[0]; Value walls2_65648 = c[1]; Value X_65649 = c[2]; Value Y_65650 = c[3]; Value m3_65651 = c[4]; Value dim15_65652 = c[5]; Value t152184 = c[6]; if (t152184.undef()) t152184 = Value(true); Value barns_65653 = t152184; 
Value pane10_65654 = Value(array()); Value gate3_65655 = Value(array());
(void)({ const Value t152185 = walls2_65648; ({ const Value t152186[] = {Value(function(w10093, "", 2, {barns_65653, gate3_65655, pane10_65654}, 2))}; invoke(t152185, NM(21), SITE(92082), t152186, uint32_t(1)); }); });
for (Walk t152187(listed({listed({pane10_65654, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_65655, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t152187.next();) { const Value t152188 = listOf(t152187.now()); Value l_65667 = element(t152188, 0.0); Value q2_65668 = element(t152188, 1.0);
{
(void)({ const Value t152189 = c2_65647; invoke(t152189, NM(119), SITE(92083), nullptr, uint32_t(0)); });
for (Walk t152190(l_65667); t152190.next();) { const Value t152191 = listOf(t152190.now()); Value a2_65669 = element(t152191, 0.0); Value b_65670 = element(t152191, 1.0); Value w_65671 = element(t152191, 2.0); Value H7_65672 = element(t152191, 3.0);
(void)({ const Value t152192 = c2_65647; ({ const Value t152193[] = {({ const Value t152194[] = {a2_65669}; call(X_65649, undefined, t152194, uint32_t(1)); }), ({ const Value t152195[] = {add(b_65670, H7_65672)}; call(Y_65650, undefined, t152195, uint32_t(1)); }), Value((num(w_65671) * num(m3_65651))), Value((num(H7_65672) * num(m3_65651)))}; invoke(t152192, NM(120), SITE(92084), t152193, uint32_t(4)); }); });
}
(void)({ const Value t152197 = ({ const Value t152196[] = {q2_65668}; call(dim15_65652, undefined, t152196, uint32_t(1)); }); set(c2_65647, NM(27), t152197, SITE(92085)); t152197; });
(void)({ const Value t152198 = c2_65647; invoke(t152198, NM(204), SITE(92086), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// blossom 46792
Value w10122(const Call& c) { (void)c;     Value e_65778 = c[0]; 
return Value(less(get(e_65778, NM(1475), SITE(92265)), Value(0.3), 1));
}
// out 47251
Value w10144(const Call& c) { (void)c;     Value K2_65800 = c[0]; 
return Value((less(get(get(K2_65800, NM(207), SITE(92283)), NM(630), SITE(92284)), Value((-4.0)), 1) && less(get(get(K2_65800, NM(501), SITE(92285)), NM(489), SITE(92286)), Value(0.3), 0)));
}
// amber 47406
Value w10164(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65914 = c[0]; Value q2_65915 = c[1]; Value T6_65916 = c[2]; 
if (!truthy(({ const Value t152718[] = {K2_65914}; call(G.out_1443, undefined, t152718, uint32_t(1)); }))) {
return undefined;
}
{ double e_65917 = 0.0;
for (; (e_65917 < 3.0); (e_65917 = (e_65917 + 1.0))) {
{
Value g_65918 = ({ const Value t152720[] = {K2_65914, Value(14.0), Value(0.5), Value((num(({ const Value t152721 = T6_65916; ({ const Value t152722[] = {Value(e_65917)}; invoke(t152721, NM(61), SITE(92446), t152722, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t152720, uint32_t(4)); });
(void)({ const Value t152723 = K2_65914; ({ const Value t152724[] = {({ Value t152726 = ({ Value t152725 = get(q2_65915, NM(103), SITE(92447)); add(t152725, Value(((e_65917 - 1.0) * 7.0))); }); add(t152726, get(g_65918, NM(7), SITE(92448))); }), get(q2_65915, NM(493), SITE(92449)), ({ Obj* t152727 = object(6); copyInto(t152727, ({ const Value t152728 = K2_65914; ({ const Value t152729[] = {({ Value t152730 = get(q2_65915, NM(495), SITE(92450)); add(t152730, Value(e_65917)); })}; invoke(t152728, NM(631), SITE(92451), t152729, uint32_t(1)); }); })); t152727->put(NM(361), TX(1076)); t152727->put(NM(84), TX(1389)); t152727->put(NM(370), get(g_65918, NM(370), SITE(92452))); t152727->put(NM(297), Value(3.0)); t152727->put(NM(469), ({ Value t152731 = listed({TX(11695), TX(11748), TX(11749)}); element(t152731, e_65917); })); Value{t152727}; })}; invoke(t152723, NM(505), SITE(92453), t152724, uint32_t(3)); }); });
}
} }
(void)({ G.art_7329; undefined; });
return undefined;
}
// fruitstall 47456
Value w10169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65944 = c[0]; Value q2_65945 = c[1]; Value T6_65946 = c[2]; 
Value P15_65947 = f477(K2_65944, T6_65946, undefined); Value doy_65948 = ({ const Value t152784[] = {K2_65944}; call(G.doyOf_1165, undefined, t152784, uint32_t(1)); }); Value what_65949 = ((less(doy_65948, Value(140.0), 1) && less(doy_65948, Value(176.0), 0)) ? listed({TX(11752), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_65948, Value(215.0), 0) && less(doy_65948, Value(140.0), 1)) ? listed({TX(11753), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_65948, Value(245.0), 0) && less(doy_65948, Value(140.0), 1)) ? listed({TX(11754), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_65948, Value(90.0), 1) && less(doy_65948, Value(141.0), 0)) ? listed({TX(11755), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(11756), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t152785 = T6_65946; ({ const Value t152786[] = {get(T6_65946, NM(7), SITE(92490)), get(T6_65946, NM(8), SITE(92491)), Value(2.0)}; invoke(t152785, NM(239), SITE(92492), t152786, uint32_t(3)); }); });
(void)({ const Value t152787 = P15_65947; ({ const Value t152788[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t152787, NM(476), SITE(92493), t152788, uint32_t(5)); }); });
{ double e_65950 = 0.0;
for (; (e_65950 < 6.0); (e_65950 = (e_65950 + 1.0))) {
{
(void)({ const Value t152790 = P15_65947; ({ const Value t152791[] = {Value(((-1.7) + (e_65950 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t152790, NM(476), SITE(92494), t152791, uint32_t(6)); }); });
(void)({ const Value t152792 = P15_65947; ({ const Value t152793[] = {Value(((-1.45) + (e_65950 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_65949, 1.0), Value(false)}; invoke(t152792, NM(564), SITE(92495), t152793, uint32_t(6)); }); });
}
} }
(void)({ const Value t152794 = P15_65947; ({ const Value t152795[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_65947, NM(190), SITE(92496)), Value(1.2)}; invoke(t152794, NM(210), SITE(92497), t152795, uint32_t(3)); }); });
(void)({ const Value t152796[] = {P15_65947, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes3_1447, undefined, t152796, uint32_t(9)); });
(void)({ const Value t152797 = P15_65947; ({ const Value t152798[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_65947, NM(302), SITE(92498))))))}; invoke(t152797, NM(210), SITE(92499), t152798, uint32_t(3)); }); });
(void)({ const Value t152799 = P15_65947; ({ const Value t152800[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t152799, NM(476), SITE(92500), t152800, uint32_t(5)); }); });
(void)({ const Value t152801 = P15_65947; ({ const Value t152802[] = {element(what_65949, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t152801, NM(39), SITE(92501), t152802, uint32_t(4)); }); });
if (truthy(({ const bool t152806 = less(({ const Value t152803 = T6_65946; ({ const Value t152804[] = {Value(3.0)}; invoke(t152803, NM(61), SITE(92502), t152804, uint32_t(1)); }); }), Value(0.6), 0); !t152806 ? Value(t152806) : ({ const Value t152805[] = {K2_65944}; call(G.out_1443, undefined, t152805, uint32_t(1)); }); }))) {
{
(void)({ const Value t152807[] = {K2_65944, q2_65945, Value((-2.6)), made(SHAPE(272), {Value(1.0)})}; call(G.one5_1445, undefined, t152807, uint32_t(4)); });
if (less(({ const Value t152808 = T6_65946; ({ const Value t152809[] = {Value(4.0)}; invoke(t152808, NM(61), SITE(92503), t152809, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152810 = K2_65944; ({ const Value t152811[] = {Value((num(get(q2_65945, NM(103), SITE(92504))) - 3.5)), get(q2_65945, NM(493), SITE(92505)), ({ const Value t152812[] = {K2_65944, add(get(q2_65945, NM(495), SITE(92506)), Value(3.0)), made(SHAPE(272), {Value(1.0)})}; call(G.kids_1166, undefined, t152812, uint32_t(3)); })}; invoke(t152810, NM(505), SITE(92507), t152811, uint32_t(3)); }); });
}
}
}
return undefined;
}
// two5 49438
Value w10269(const Call& c) { (void)c;     Value o_66448 = c[0]; 
return Value((truthy(get(o_66448, NM(1510), SITE(93187))) ? (((equal(get(o_66448, NM(152), SITE(93180)), Value(12.0)) || equal(get(o_66448, NM(152), SITE(93181)), Value(13.0))) || equal(get(o_66448, NM(152), SITE(93182)), Value(14.0))) || equal(get(o_66448, NM(152), SITE(93183)), Value(20.0))) : ((equal(get(o_66448, NM(152), SITE(93184)), TX(259)) || equal(get(o_66448, NM(152), SITE(93185)), TX(1614))) || equal(get(o_66448, NM(152), SITE(93186)), TX(2164)))));
}
// partsOf 52160
Value w10476(const Call& c) { Globals& G = *now_; (void)c;     Value o_67232 = c[0]; 
if (truthy(get(o_67232, NM(1510), SITE(95120)))) {
return null;
}
Value id_67233 = ({ Value t155988 = get(o_67232, NM(152), SITE(95121)); add(t155988, ({ const Value t155987 = get(o_67232, NM(148), SITE(95122)); truthy(t155987) ? t155987 : TX(2); })); });
Value p_67234 = ({ const Value t155989 = G.kinds3_1687; ({ const Value t155990[] = {id_67233}; invoke(t155989, NM(75), SITE(95123), t155990, uint32_t(1)); }); });
if (!truthy(p_67234)) {
(void)({ const Value t155991 = G.kinds3_1687; ({ const Value t155992[] = {id_67233, (p_67234 = ({ const Value t155994 = get(({ Value t155993 = get(o_67232, NM(152), SITE(95124)); f852(t155993, get(o_67232, NM(148), SITE(95125))); }), NM(798), SITE(95126)); ({ const Value t155995[] = {Value(function(w10477, "", 3, {}, 2))}; invoke(t155994, NM(16), SITE(95127), t155995, uint32_t(1)); }); }))}; invoke(t155991, NM(76), SITE(95128), t155992, uint32_t(2)); }); });
}
return p_67234;
}
// jump 53374
Value w10587(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67911 = c[0]; Value v_67912 = c[1]; Value N8_67913 = c[2]; Value t_67914 = c[3]; Value me_67915 = c[4]; Value rel_67916 = c[5]; 
Value T6_67917 = get(self, NM(790), SITE(96724));
if (({ Value t157604 = get(o_67911, NM(3039), SITE(96725)); less(t157604, get(T6_67917, NM(502), SITE(96726)), 1); })) {
return undefined;
}
Value soon2_67918 = ({ const Value t157605 = self; invoke(t157605, NM(1314), SITE(96727), nullptr, uint32_t(0)); }); Value nerve_67919 = ({ Value t157609 = ({ Value t157608 = ({ const Value t157606 = self; ({ const Value t157607[] = {o_67911}; invoke(t157606, NM(3037), SITE(96728), t157607, uint32_t(1)); }); }); add(t157608, Value((less(get(o_67911, NM(85), SITE(96729)), Value(7.0), 1) ? G.SOONER_1713 : 0.0))); }); add(t157609, Value((1.9 * num(soon2_67918)))); }); double g_67920 = Jmax(0.0, ({ double t157612 = ({ Value t157610 = get(o_67911, NM(103), SITE(96730)); (num(t157610) - num(get(T6_67917, NM(103), SITE(96731)))); }); (t157612 - (num(({ Value t157611 = get(o_67911, NM(85), SITE(96732)); add(t157611, get(T6_67917, NM(85), SITE(96733))); })) / 2.0)); })); double W9_67921 = Jmin(9.0, num(add(add(t_67914, Value((num(add(({ Value t157613 = get(o_67911, NM(85), SITE(96734)); add(t157613, get(T6_67917, NM(85), SITE(96735))); }), Value(6.0))) / Jmax(2.0, num(rel_67916))))), Value(1.0)))); double lazy_67922 = ((equal(N8_67913, Value(1.0)) && !truthy(({ const Value t157614 = self; ({ const Value t157615[] = {({ Value t157616 = get(T6_67917, NM(103), SITE(96736)); add(t157616, Value((num(v_67912) * 1.5))); })}; invoke(t157614, NM(211), SITE(96737), t157615, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_67916, Value(5.0), 0) && less(t_67914, add(Value(0.8), nerve_67919), 0)) && ({ Value t157617 = get(o_67911, NM(989), SITE(96738)); equal(t157617, ({ 0.0; undefined; })); }))) {
(void)({ const bool t157619 = less(({ const Value t157618 = T6_67917; invoke(t157618, NM(1383), SITE(96739), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_67911, NM(989), Value(t157619), SITE(96740)); t157619; });
}
if (truthy(({ const Value t157626 = ({ const Value t157621 = ({ const bool t157620 = less(rel_67916, Value(5.0), 0); !t157620 ? Value(t157620) : get(o_67911, NM(989), SITE(96741)); }); !truthy(t157621) ? t157621 : Value(less(t_67914, add(Value(0.8), nerve_67919), 0)); }); !truthy(t157626) ? t157626 : Value(less(get(({ const Value t157622 = T6_67917; ({ const Value t157623[] = {o_67911, get(o_67911, NM(81), SITE(96742)), ({ const Value t157625 = self; Value t157624 = get(t157625, NM(61), SITE(96743)); if (!truthy(t157624)) { t157624 = Value(object()); set(t157625, NM(61), t157624, SITE(96744)); } t157624; })}; invoke(t157622, NM(256), SITE(96745), t157623, uint32_t(3)); }); }), NM(149), SITE(96746)), Value(26.0), 1)); }))) {
{
(void)({ const Value t157627 = add(get(T6_67917, NM(502), SITE(96747)), Value(2.4)); set(o_67911, NM(3039), t157627, SITE(96748)); t157627; });
(void)({ const double t157628 = 2.4; set(o_67911, NM(3019), Value(t157628), SITE(96749)); t157628; });
({ const Value t157629 = get(self, NM(1972), SITE(96750)); const Value t157631 = get(t157629, NM(3019), SITE(96751)); const double t157632 = (num(t157631) + 1.0); set(t157629, NM(3019), Value(t157632), SITE(96752)); t157632; });
(void)({ const Value t157633 = self; ({ const Value t157634[] = {o_67911, Value(G.DOUBLE_1621), TX(11837)}; invoke(t157633, NM(2342), SITE(96753), t157634, uint32_t(3)); }); });
return undefined;
}
}
if (((((((less(soon2_67918, Value(0.0), 1) && less(rel_67916, Value(7.0), 0)) && less(t_67914, add(Value(2.6), nerve_67919), 0)) && less(({ const Value t157635 = get(o_67911, NM(3044), SITE(96754)); truthy(t157635) ? t157635 : Value(0.0); }), Value(2.0), 0)) && !equal(get(o_67911, NM(152), SITE(96755)), TX(2164))) && !truthy(get(o_67911, NM(834), SITE(96756)))) && ({ Value t157640 = get(({ const Value t157636 = T6_67917; ({ const Value t157637[] = {o_67911, get(o_67911, NM(81), SITE(96757)), ({ const Value t157639 = self; Value t157638 = get(t157639, NM(61), SITE(96758)); if (!truthy(t157638)) { t157638 = Value(object()); set(t157639, NM(61), t157638, SITE(96759)); } t157638; })}; invoke(t157636, NM(256), SITE(96760), t157637, uint32_t(3)); }); }), NM(149), SITE(96761)); less(t157640, add(Value(22.0), get(o_67911, NM(296), SITE(96762))), 1); }))) {
{
(void)({ const Value t157641 = add(get(T6_67917, NM(502), SITE(96763)), Value(3.0)); set(o_67911, NM(3039), t157641, SITE(96764)); t157641; });
(void)({ const double t157642 = 2.6; set(o_67911, NM(3019), Value(t157642), SITE(96765)); t157642; });
(void)({ const bool t157643 = true; set(o_67911, NM(3045), Value(t157643), SITE(96766)); t157643; });
(void)({ const Value t157645 = add(({ const Value t157644 = get(o_67911, NM(3044), SITE(96767)); truthy(t157644) ? t157644 : Value(0.0); }), Value(1.0)); set(o_67911, NM(3044), t157645, SITE(96768)); t157645; });
return undefined;
}
}
(void)({ const Value t157646 = soon2_67918; set(get(self, NM(846), SITE(96769)), NM(989), t157646, SITE(96770)); t157646; });
Value r4_67923 = ({ const Value t157647 = self; ({ const Value t157648[] = {o_67911, t_67914, me_67915, Value(W9_67921)}; invoke(t157647, NM(474), SITE(96771), t157648, uint32_t(4)); }); });
(void)({ const double t157649 = 0.0; set(get(self, NM(846), SITE(96772)), NM(989), Value(t157649), SITE(96773)); t157649; });
if (truthy(r4_67923)) {
{
if (((({ Value t157650 = get(r4_67923, NM(3016), SITE(96774)); less(t157650, add(nerve_67919, Value(lazy_67922)), 1); }) && (g_67920 > 1.6)) || less(get(r4_67923, NM(1069), SITE(96775)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t157651 = add(get(T6_67917, NM(502), SITE(96776)), Value(1.6)); set(o_67911, NM(3039), t157651, SITE(96777)); t157651; });
Value why_67924 = (truthy(get(r4_67923, NM(442), SITE(96783))) ? TX(11840) : (truthy(get(r4_67923, NM(3017), SITE(96782))) ? TX(3049) : (truthy(({ const Value t157652[] = {get(r4_67923, NM(493), SITE(96778)), ({ const Value t157653 = get(T6_67917, NM(4), SITE(96779)); ({ const Value t157654[] = {get(o_67911, NM(103), SITE(96780))}; invoke(t157653, NM(497), SITE(96781), t157654, uint32_t(1)); }); })}; call(G.S__1717, undefined, t157652, uint32_t(2)); })) ? TX(2329) : TX(1404))));
(void)({ const Value t157655 = self; ({ const Value t157656[] = {o_67911, r4_67923, t_67914, why_67924, ((less(get(r4_67923, NM(3016), SITE(96785)), Value(0.7), 1) && less(soon2_67918, Value(0.0), 1)) ? ({ 0.0; undefined; }) : Value((equal(why_67924, TX(1404)) ? (less(({ const Value t157657 = T6_67917; invoke(t157657, NM(1383), SITE(96784), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT4_1619 : G.DOUBLE_1621) : G.LONG2_1620)))}; invoke(t157655, NM(3040), SITE(96786), t157656, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_67914, add(Value(1.35), ({ const Value t157658 = self; ({ const Value t157659[] = {o_67911}; invoke(t157658, NM(3037), SITE(96787), t157659, uint32_t(1)); }); })), 1)) {
return undefined;
}
(void)({ const Value t157660 = add(get(T6_67917, NM(502), SITE(96788)), Value(2.4)); set(o_67911, NM(3039), t157660, SITE(96789)); t157660; });
if (((((!truthy(get(T6_67917, NM(1140), SITE(96790))) && less(rel_67916, Value(5.0), 1)) && (std::fabs(({ Value t157663 = get(o_67911, NM(81), SITE(96791)); (num(t157663) - num(({ const Value t157661 = self; ({ const Value t157662[] = {get(self, NM(776), SITE(96792))}; invoke(t157661, NM(8), SITE(96793), t157662, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_67911, NM(81), SITE(96794)), Value(0.5), 0)) && less(get(T6_67917, NM(143), SITE(96795)), Value(0.6), 0))) {
return ({ const Value t157664 = self; ({ const Value t157665[] = {o_67911, rel_67916, Value(g_67920)}; invoke(t157664, NM(1492), SITE(96796), t157665, uint32_t(3)); }); });
}
(void)({ const double t157666 = 2.6; set(o_67911, NM(3019), Value(t157666), SITE(96797)); t157666; });
({ const Value t157667 = get(self, NM(1972), SITE(96798)); const Value t157669 = get(t157667, NM(3019), SITE(96799)); const double t157670 = (num(t157669) + 1.0); set(t157667, NM(3019), Value(t157670), SITE(96800)); t157670; });
(void)({ const Value t157671 = self; ({ const Value t157672[] = {o_67911, Value(G.LONG2_1620), TX(11837)}; invoke(t157671, NM(2342), SITE(96801), t157672, uint32_t(3)); }); });
return undefined;
}
// step 53728
Value w10606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68071 = c[0]; Value dt_68072 = c[1]; Value lead_68073 = c[2]; Value who3_68074 = c[3]; Value want_68075 = c[4]; 
Value T6_68076 = get(self, NM(790), SITE(97338));
Value c2_68077 = get(o_68071, NM(15), SITE(97339));
if (truthy(c2_68077)) {
{
Value e_68078 = ({ const Value t158145 = self; ({ const Value t158146[] = {c2_68077, get(o_68071, NM(370), SITE(97340))}; invoke(t158145, NM(1286), SITE(97341), t158146, uint32_t(2)); }); });
if (truthy(({ const Value t158156 = ({ const Value t158154 = ({ const Value t158152 = ({ const bool t158151 = !truthy(({ const Value t158147 = get(T6_68076, NM(117), SITE(97342)); ({ const Value t158148[] = {c2_68077}; invoke(t158147, NM(443), SITE(97343), t158148, uint32_t(1)); }); })); t158151 ? Value(t158151) : ({ const Value t158149 = self; ({ const Value t158150[] = {o_68071, e_68078, Value((2.5 + (num(get(e_68078, NM(296), SITE(97344))) * 0.4)))}; invoke(t158149, NM(3014), SITE(97345), t158150, uint32_t(3)); }); }); }); truthy(t158152) ? t158152 : Value((less(get(get(o_68071, NM(806), SITE(97346)), NM(126), SITE(97347)), Value(1.5), 1) && less(get(o_68071, NM(370), SITE(97348)), Value(0.0), 1))); }); truthy(t158154) ? t158154 : Value(({ Value t158153 = get(o_68071, NM(2986), SITE(97349)); !equal(t158153, ({ 0.0; undefined; })); })); }); truthy(t158156) ? t158156 : Value(({ Value t158155 = get(T6_68076, NM(502), SITE(97350)); less(t158155, get(o_68071, NM(1168), SITE(97351)), 1); })); }))) {
(void)(c2_68077 = null);
} else {
if (truthy(({ const Value t158157 = self; ({ const Value t158158[] = {o_68071, c2_68077}; invoke(t158157, NM(2184), SITE(97352), t158158, uint32_t(2)); }); }))) {
{
(void)(c2_68077 = null);
(void)({ const Value t158159 = add(get(T6_68076, NM(502), SITE(97353)), Value(1.0)); set(o_68071, NM(3056), t158159, SITE(97354)); t158159; });
({ const Value t158160 = get(self, NM(1972), SITE(97355)); const Value t158162 = get(t158160, NM(2146), SITE(97356)); const double t158163 = (num(t158162) + 1.0); set(t158160, NM(2146), Value(t158163), SITE(97357)); t158163; });
}
}
}
if (!truthy(c2_68077)) {
{
(void)({ const Value t158164 = ({ 0.0; undefined; }); set(o_68071, NM(15), t158164, SITE(97358)); t158164; });
return null;
}
}
return ({ const Value t158167 = ({ const Value t158165 = self; ({ const Value t158166[] = {o_68071, c2_68077}; invoke(t158165, NM(271), SITE(97359), t158166, uint32_t(2)); }); }); set(o_68071, NM(432), t158167, SITE(97360)); t158167; });
}
}
if (truthy(({ const Value t158182 = ({ const Value t158180 = ({ const Value t158179 = ({ const Value t158177 = ({ const Value t158176 = ({ const Value t158174 = ({ const Value t158172 = ({ const bool t158171 = ((((!truthy(who3_68074) || equal(who3_68074, T6_68076)) || !truthy(({ const Value t158168[] = {who3_68074}; call(G.slow_1721, undefined, t158168, uint32_t(1)); }))) || ({ Value t158169 = get(who3_68074, NM(370), SITE(97361)); !equal(t158169, get(o_68071, NM(370), SITE(97362))); })) || less(lead_68073, Value((9.0 + (num(get(o_68071, NM(296), SITE(97363))) * 2.0))), 1)); t158171 ? Value(t158171) : ({ const Value t158170[] = {o_68071}; call(G.slow_1721, undefined, t158170, uint32_t(1)); }); }); truthy(t158172) ? t158172 : get(o_68071, NM(776), SITE(97364)); }); truthy(t158174) ? t158174 : Value(({ Value t158173 = get(o_68071, NM(2206), SITE(97365)); !equal(t158173, ({ 0.0; undefined; })); })); }); truthy(t158176) ? t158176 : Value(({ Value t158175 = get(o_68071, NM(2986), SITE(97366)); !equal(t158175, ({ 0.0; undefined; })); })); }); truthy(t158177) ? t158177 : get(o_68071, NM(1135), SITE(97367)); }); truthy(t158179) ? t158179 : Value(({ Value t158178 = get(o_68071, NM(2690), SITE(97368)); !equal(t158178, ({ 0.0; undefined; })); })); }); truthy(t158180) ? t158180 : Value(less(get(o_68071, NM(2453), SITE(97369)), Value(0.0), 1)); }); truthy(t158182) ? t158182 : Value(({ Value t158181 = get(o_68071, NM(3056), SITE(97370)); less(t158181, get(T6_68076, NM(502), SITE(97371)), 1); })); }))) {
return null;
}
if (!truthy(({ const Value t158183 = self; ({ const Value t158184[] = {o_68071, who3_68074, lead_68073, Value(({ double t158191 = (truthy(get(o_68071, NM(834), SITE(97372))) ? 0.9 : 1.6); Jmin(t158191, (0.8 * ({ Value t158190 = ({ const Value t158185[] = {o_68071}; call(G.drive_1637, undefined, t158185, uint32_t(1)); }); (num(t158190) - ({ double t158189 = ({ double t158188 = G.G4_1720; (t158188 * num(get(({ const Value t158186 = get(T6_68076, NM(474), SITE(97373)); ({ const Value t158187[] = {get(o_68071, NM(103), SITE(97374))}; invoke(t158186, NM(81), SITE(97375), t158187, uint32_t(1)); }); }), NM(674), SITE(97376)))); }); (t158189 * num(get(o_68071, NM(370), SITE(97377)))); })); }))); })), want_68075}; invoke(t158183, NM(1306), SITE(97378), t158184, uint32_t(5)); }); }))) {
{
(void)({ const Value t158192 = add(get(T6_68076, NM(502), SITE(97379)), Value(0.3)); set(o_68071, NM(3056), t158192, SITE(97380)); t158192; });
return null;
}
}
(void)({ const Value t158193 = who3_68074; set(o_68071, NM(15), t158193, SITE(97381)); t158193; });
(void)({ const Value t158194 = add(get(T6_68076, NM(502), SITE(97382)), Value(25.0)); set(o_68071, NM(1168), t158194, SITE(97383)); t158194; });
({ const Value t158195 = get(self, NM(1972), SITE(97384)); const Value t158197 = get(t158195, NM(3055), SITE(97385)); const double t158198 = (num(t158197) + 1.0); set(t158195, NM(3055), Value(t158198), SITE(97386)); t158198; });
return ({ const Value t158201 = ({ const Value t158199 = self; ({ const Value t158200[] = {o_68071, who3_68074}; invoke(t158199, NM(271), SITE(97387), t158200, uint32_t(2)); }); }); set(o_68071, NM(432), t158201, SITE(97388)); t158201; });
}
// function 55415
Value w10716(const Call& c) { (void)c;   const Value o_68714 = c.fn->held_()[0]; const Value s2_68716 = c.fn->held_()[1]; const Value me_68727 = c.fn->held_()[2];  Value x_68747 = c[0]; 
return Value(((((!equal(x_68747, o_68714) && less(get(x_68747, NM(370), SITE(100306)), Value(0.0), 1)) && !truthy(get(x_68747, NM(780), SITE(100307)))) && ({ Value t160625 = get(x_68747, NM(103), SITE(100308)); less(t160625, get(o_68714, NM(103), SITE(100309)), 1); })) && ({ double t160627 = ({ Value t160626 = get(x_68747, NM(103), SITE(100310)); (num(t160626) - (num(get(x_68747, NM(85), SITE(100311))) / 2.0)); }); less(Value(t160627), add(s2_68716, me_68727), 0); })));
}
// down 55431
Value w10717(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68749 = c[0]; Value dt_68750 = c[1]; Value s2_68751 = c[2]; Value v_68752 = c[3]; const Value t160628 = c[4]; needObject(t160628); Value want_68753 = get(t160628, NM(2525), SITE(100312)); Value odd3_68754 = get(t160628, NM(2946), SITE(100313)); Value idler_68755 = get(t160628, NM(2947), SITE(100314)); Value inLane2_68756 = get(t160628, NM(3096), SITE(100315)); Value m3_68757 = get(t160628, NM(302), SITE(100316)); Value me_68758 = get(t160628, NM(1062), SITE(100317)); Value q2_68759 = get(t160628, NM(806), SITE(100318)); 
if ((less(get(o_68749, NM(3061), SITE(100319)), Value(0.0), 1) && ({ Value t160630 = get(o_68749, NM(103), SITE(100320)); less(t160630, add(({ Value t160629 = add(s2_68751, me_68758); add(t160629, Value((num(get(o_68749, NM(85), SITE(100321))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t160634 = m3_68757; !truthy(t160634) ? t160634 : Value((std::fabs(({ Value t160633 = get(o_68749, NM(81), SITE(100322)); (num(t160633) - num(({ const Value t160631 = self; ({ const Value t160632[] = {o_68749, get(o_68749, NM(776), SITE(100323)), q2_68759}; invoke(t160631, NM(715), SITE(100324), t160632, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_68760 = less(get(o_68749, NM(370), SITE(100325)), Value(0.0), 1); Value B14_68761 = ({ const Value t160635 = self; ({ const Value t160636[] = {o_68749, (truthy(m3_68757) ? ({ const Value t160637 = self; ({ const Value t160638[] = {o_68749, Value((num(get(o_68749, NM(776), SITE(100326))) - 1.0)), q2_68759}; invoke(t160637, NM(715), SITE(100327), t160638, uint32_t(3)); }); }) : Value(0.0)), G.F25_1766}; invoke(t160635, NM(256), SITE(100328), t160636, uint32_t(3)); }); });
bool clear2_68762 = (((({ Value t160641 = get(B14_68761, NM(149), SITE(100329)); less(t160641, Value(({ double t160640 = (9.0 + (0.35 * num(get(o_68749, NM(296), SITE(100330))))); (t160640 + (Jmax(0.0, ({ Value t160639 = get(o_68749, NM(296), SITE(100331)); (num(t160639) - num(get(B14_68761, NM(3068), SITE(100332)))); })) * 6.0)); })), 1); }) && ({ Value t160644 = get(B14_68761, NM(158), SITE(100333)); less(t160644, Value(({ double t160643 = (4.0 + (0.16 * num(get(o_68749, NM(296), SITE(100334))))); (t160643 + (Jmax(0.0, ({ Value t160642 = get(B14_68761, NM(3073), SITE(100335)); (num(t160642) - num(get(o_68749, NM(296), SITE(100336)))); })) * 3.0)); })), 1); })) && less(get(o_68749, NM(2516), SITE(100337)), Value(1.2), 1)) && ((!truthy(m3_68757) || less(want_68753, add(get(B14_68761, NM(3068), SITE(100338)), Value(1.5)), 0)) || ({ Value t160648 = get(B14_68761, NM(149), SITE(100339)); less(t160648, Value(({ double t160647 = (34.0 + (({ Value t160645 = get(o_68749, NM(296), SITE(100340)); (num(t160645) * num(get(o_68749, NM(359), SITE(100341)))); }) * 1.35)); (t160647 + (Jmax(0.0, ({ Value t160646 = get(o_68749, NM(296), SITE(100342)); (num(t160646) - num(get(B14_68761, NM(3068), SITE(100343)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t160651 = ({ const Value t160650 = ({ const bool t160649 = !clear2_68762; !t160649 ? Value(t160649) : m3_68757; }); !truthy(t160650) ? t160650 : Value(less(get(o_68749, NM(2516), SITE(100344)), Value(0.6), 1)); }); !truthy(t160651) ? t160651 : Value(!truthy(get(o_68749, NM(822), SITE(100345)))); }))) {
{
Value C7_68763 = ({ const Value t160652 = self; ({ const Value t160653[] = {o_68749, ({ const Value t160654 = self; ({ const Value t160655[] = {o_68749, get(o_68749, NM(776), SITE(100346)), q2_68759}; invoke(t160654, NM(715), SITE(100347), t160655, uint32_t(3)); }); }), G.F1_1765}; invoke(t160652, NM(256), SITE(100348), t160653, uint32_t(3)); }); }); double behind6_68764 = (truthy(({ const Value t160659 = ({ const bool t160658 = ours3_68760; !t160658 ? Value(t160658) : inLane2_68756; }); !truthy(t160659) ? t160659 : Value(less(s2_68751, get(o_68749, NM(103), SITE(100352)), 0)); })) ? ({ double t160657 = ({ double t160656 = ((num(get(o_68749, NM(103), SITE(100349))) - num(s2_68751)) - num(me_68758)); (t160656 - (num(get(o_68749, NM(85), SITE(100350))) / 2.0)); }); (t160657 / Jmax(0.1, (num(v_68752) - num(get(o_68749, NM(296), SITE(100351)))))); }) : 99.0);
if (((((({ Value t160660 = get(C7_68763, NM(158), SITE(100353)); less(t160660, get(C7_68763, NM(1062), SITE(100354)), 0); }) && (({ Value t160662 = get(C7_68763, NM(158), SITE(100355)); (num(t160662) / Jmax(0.1, ({ Value t160661 = get(C7_68763, NM(3073), SITE(100356)); (num(t160661) - num(get(o_68749, NM(296), SITE(100357)))); }))); }) < 6.0)) && ({ Value t160663 = get(C7_68763, NM(3073), SITE(100358)); less(t160663, add(get(o_68749, NM(296), SITE(100359)), Value(1.0)), 1); })) || ((behind6_68764 > 0.0) && less(Value(behind6_68764), (truthy(get(get(self, NM(1512), SITE(100362)), NM(220), SITE(100363))) ? ({ const Value t160664 = get(self, NM(1512), SITE(100360)); ({ const Value t160665[] = {o_68749}; invoke(t160664, NM(1764), SITE(100361), t160665, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_68749, NM(2957), SITE(100364)), Value(0.0), 1))) {
(void)(clear2_68762 = (({ Value t160668 = get(B14_68761, NM(149), SITE(100365)); less(t160668, Value(({ double t160667 = (6.0 + (0.22 * num(get(o_68749, NM(296), SITE(100366))))); (t160667 + (Jmax(0.0, ({ Value t160666 = get(o_68749, NM(296), SITE(100367)); (num(t160666) - num(get(B14_68761, NM(3068), SITE(100368)))); })) * 1.8)); })), 1); }) && ({ Value t160671 = get(B14_68761, NM(158), SITE(100369)); less(t160671, Value(({ double t160670 = (3.0 + (0.1 * num(get(o_68749, NM(296), SITE(100370))))); (t160670 + (Jmax(0.0, ({ Value t160669 = get(B14_68761, NM(3073), SITE(100371)); (num(t160669) - num(get(o_68749, NM(296), SITE(100372)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t160684 = ({ const Value t160679 = ({ const Value t160677 = ({ const Value t160676 = ({ const Value t160675 = ({ const Value t160674 = ({ const Value t160673 = ({ const bool t160672 = clear2_68762; !t160672 ? Value(t160672) : get(get(self, NM(1512), SITE(100373)), NM(220), SITE(100374)); }); !truthy(t160673) ? t160673 : m3_68757; }); !truthy(t160674) ? t160674 : Value(ours3_68760); }); !truthy(t160675) ? t160675 : inLane2_68756; }); !truthy(t160676) ? t160676 : Value(less(s2_68751, get(o_68749, NM(103), SITE(100375)), 0)); }); !truthy(t160677) ? t160677 : Value(less(v_68752, get(o_68749, NM(296), SITE(100376)), 1)); }); !truthy(t160679) ? t160679 : Value((std::fabs(({ Value t160678 = get(get(self, NM(1512), SITE(100377)), NM(776), SITE(100378)); (num(t160678) - num(get(o_68749, NM(776), SITE(100379)))); })) < 0.6)); }); !truthy(t160684) ? t160684 : ({ const Value t160680 = get(self, NM(1512), SITE(100380)); ({ const Value t160681[] = {o_68749, Value(({ double t160683 = ({ double t160682 = ((num(get(o_68749, NM(103), SITE(100381))) - num(s2_68751)) - num(me_68758)); (t160682 - (num(get(o_68749, NM(85), SITE(100382))) / 2.0)); }); (t160683 / (num(v_68752) - num(get(o_68749, NM(296), SITE(100383))))); }))}; invoke(t160680, NM(1713), SITE(100384), t160681, uint32_t(2)); }); }); }))) {
(void)(clear2_68762 = false);
}
if (({ Value t160685 = get(B14_68761, NM(1062), SITE(100385)); less(t160685, Value((3.0 + (Jmax(0.0, (num(v_68752) - num(get(o_68749, NM(296), SITE(100386))))) * 2.0))), 0); })) {
(void)(clear2_68762 = false);
}
if (truthy(({ const Value t160689 = ({ const Value t160688 = odd3_68754; !truthy(t160688) ? t160688 : Value(({ Value t160687 = get(o_68749, NM(103), SITE(100387)); less(t160687, ({ Value t160686 = add(s2_68751, Value(9.0)); add(t160686, Value((num(get(o_68749, NM(85), SITE(100388))) / 2.0))); }), 0); })); }); !truthy(t160689) ? t160689 : Value(((num(s2_68751) - num(get(o_68749, NM(103), SITE(100389)))) < 90.0)); }))) {
(void)(clear2_68762 = false);
}
if (truthy(({ const Value t160693 = ({ const Value t160691 = ({ const Value t160690 = idler_68755; !truthy(t160690) ? t160690 : Value(!truthy(odd3_68754)); }); !truthy(t160691) ? t160691 : Value(ours3_68760); }); !truthy(t160693) ? t160693 : Value(({ double t160692 = std::fabs((num(get(o_68749, NM(103), SITE(100390))) - num(s2_68751))); (t160692 < (14.0 + (num(get(o_68749, NM(85), SITE(100391))) / 2.0))); })); }))) {
(void)(clear2_68762 = false);
}
if (truthy(({ const Value t160694 = get(o_68749, NM(1123), SITE(100392)); truthy(t160694) ? t160694 : Value(less(get(o_68749, NM(2958), SITE(100393)), Value(0.0), 1)); }))) {
(void)(clear2_68762 = false);
}
(void)({ const Value t160695 = o_68749; const Value t160697 = get(t160695, NM(2958), SITE(100394)); const double t160698 = (num(t160697) - num(dt_68750)); set(t160695, NM(2958), Value(t160698), SITE(100395)); t160698; });
if (clear2_68762) {
{
({ const Value t160699 = o_68749; const Value t160701 = get(t160699, NM(776), SITE(100396)); const double t160702 = (num(t160701) - 1.0); set(t160699, NM(776), Value(t160702), SITE(100397)); t160702; });
(void)({ const double t160703 = 0.0; set(o_68749, NM(2516), Value(t160703), SITE(100398)); t160703; });
}
}
}
return undefined;
}
// looks 56112
Value w10764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_68908 = c[0]; Value b_68909 = c[1]; Value t160979 = c[2]; if (t160979.undef()) t160979 = Value(1.0); Value side8_68910 = t160979; 
Value out10_68911 = Value(array());
{ Value n3_68912 = ({ const Value t160981[] = {Value((num(a2_68908) / G.STEP3_1814))}; call(G.floor_1820, undefined, t160981, uint32_t(1)); });
for (; less(Value(({ Value t160982 = n3_68912; (num(t160982) * G.STEP3_1814); })), b_68909, 0); (n3_68912 = Value((num(n3_68912) + 1.0)))) {
{
Value k_68913 = ({ const Value t160983 = self; ({ const Value t160984[] = {Value((({ Value t160985 = n3_68912; (num(t160985) * G.STEP3_1814); }) + 1.0)), side8_68910}; invoke(t160983, NM(256), SITE(100637), t160984, uint32_t(2)); }); }); Value q2_68914 = ({ const Value t160986 = out10_68911; ({ const Value t160987[] = {Value((-1.0))}; invoke(t160986, NM(81), SITE(100638), t160987, uint32_t(1)); }); });
if (truthy(({ const Value t160989 = q2_68914; !truthy(t160989) ? t160989 : Value(({ Value t160988 = get(get(q2_68914, NM(152), SITE(100639)), NM(221), SITE(100640)); equal(t160988, get(k_68913, NM(221), SITE(100641))); })); }))) {
(void)({ const Value t160993 = ({ const Value t160990[] = {b_68909, Value(({ double t160992 = ({ Value t160991 = n3_68912; (num(t160991) * G.STEP3_1814); }); (t160992 + G.STEP3_1814); }))}; call(G.min2_1822, undefined, t160990, uint32_t(2)); }); set(q2_68914, NM(129), t160993, SITE(100642)); t160993; });
} else {
(void)({ const Value t160994 = out10_68911; ({ const Value t160995[] = {made(SHAPE(1677), {({ const Value t160996[] = {a2_68908, Value(({ Value t160997 = n3_68912; (num(t160997) * G.STEP3_1814); }))}; call(G.max2_1823, undefined, t160996, uint32_t(2)); }), ({ const Value t160998[] = {b_68909, Value(({ double t161000 = ({ Value t160999 = n3_68912; (num(t160999) * G.STEP3_1814); }); (t161000 + G.STEP3_1814); }))}; call(G.min2_1822, undefined, t160998, uint32_t(2)); }), k_68913})}; invoke(t160994, NM(2), SITE(100643), t160995, uint32_t(1)); }); });
}
}
} }
return out10_68911;
}
// function 56138
Value w10770(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68922 = c.fn->held_()[0];  Value X_68943 = c[0]; 
return Value(((-({ double t161072 = G.OURS_289; (t161072 - num(({ const Value t161069[] = {({ const Value t161070 = w_68922; ({ const Value t161071[] = {X_68943}; invoke(t161070, NM(497), SITE(100695), t161071, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161069, uint32_t(1)); }))); })) + 0.25));
}
// ageOf 56526
Value w10853(const Call& c) { Globals& G = *now_; (void)c;     Value w_69393 = c[0]; 
Value a2_69394 = ({ const Value t161868 = G.own3_1839; ({ const Value t161869[] = {w_69393}; invoke(t161868, NM(75), SITE(100981), t161869, uint32_t(1)); }); });
if (!truthy(a2_69394)) {
(void)({ const Value t161870 = G.own3_1839; ({ const Value t161871[] = {w_69393, (a2_69394 = ({ const Value t161872[] = {w_69393}; construct(G.Age_1838, t161872, uint32_t(1)); }))}; invoke(t161870, NM(76), SITE(100982), t161871, uint32_t(2)); }); });
}
return a2_69394;
}
// heavy 56687
Value w10929(const Call& c) { (void)c;      
return made(SHAPE(1046), {listed({Value(0.36), Value((-0.38))}), listed({Value(0.32), Value((-0.4))}), Value((-0.16)), Value(0.86)});
}
// rgb6 57689
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69578 = c[0]; 
Value q2_69579 = ({ const Value t162166 = G.RGB_1875; ({ const Value t162167[] = {s2_69578}; invoke(t162166, NM(75), SITE(100983), t162167, uint32_t(1)); }); });
if (truthy(q2_69579)) {
return q2_69579;
}
if (truthy(({ const Value t162168 = global(NM(122), SITE(100984)); ({ const Value t162169[] = {s2_69578}; invoke(t162168, NM(785), SITE(100985), t162169, uint32_t(1)); }); }))) {
return s2_69578;
}
if (equal(element(s2_69578, 0.0), TX(1788))) {
(void)(q2_69579 = (less(lengthOf(s2_69578, SITE(100988)), Value(5.0), 0) ? ({ const Value t162170 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t162171[] = {Value(function(w10988, "", 1, {s2_69578}, 2))}; invoke(t162170, NM(16), SITE(100986), t162171, uint32_t(1)); }); }) : ({ const Value t162172 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t162173[] = {Value(function(w10989, "", 1, {s2_69578}, 2))}; invoke(t162172, NM(16), SITE(100987), t162173, uint32_t(1)); }); })));
} else {
(void)(q2_69579 = ({ const Value t162179 = ({ const Value t162177 = ({ const Value t162176 = ({ const Value t162174 = s2_69578; ({ const Value t162175[] = {regex(TX(8169), "g")}; invoke(t162174, NM(309), SITE(100989), t162175, uint32_t(1)); }); }); truthy(t162176) ? t162176 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t162178[] = {Value(0.0), Value(3.0)}; invoke(t162177, NM(74), SITE(100990), t162178, uint32_t(2)); }); }); ({ const Value t162180[] = {global(NM(305), SITE(100991))}; invoke(t162179, NM(16), SITE(100992), t162180, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1875, NM(111), SITE(100993)), Value(600.0), 1)) {
(void)({ const Value t162181 = G.RGB_1875; invoke(t162181, NM(530), SITE(100994), nullptr, uint32_t(0)); });
}
(void)({ const Value t162182 = G.RGB_1875; ({ const Value t162183[] = {s2_69578, q2_69579}; invoke(t162182, NM(76), SITE(100995), t162183, uint32_t(2)); }); });
return q2_69579;
}
// build2 57917
Value w11009(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69680 = c[0]; 
if (truthy(get(q2_69680, NM(1328), SITE(101065)))) {
return q2_69680;
}
(void)({ const Value t162337 = ({ const Value t162335[] = {({ const Value t162336[] = {get(q2_69680, NM(6), SITE(101066)), Value(0.55)}; call(G.smooth_1879, undefined, t162336, uint32_t(2)); })}; call(G.P5_1880, undefined, t162335, uint32_t(1)); }); set(q2_69680, NM(365), t162337, SITE(101067)); t162337; });
if (truthy(get(q2_69680, NM(1003), SITE(101068)))) {
{
Value l_69681 = Value(array()); Value n3_69682 = lengthOf(get(q2_69680, NM(6), SITE(101069)), SITE(101070));
{ double i_69684 = 0.0;
for (; less(Value(i_69684), n3_69682, 0); (i_69684 = (i_69684 + 1.0))) {
{
Value a2_69685 = ({ Value t162339 = get(q2_69680, NM(6), SITE(101071)); element(t162339, i_69684); }); Value b_69686 = ({ Value t162340 = get(q2_69680, NM(6), SITE(101072)); element(t162340, Jmod((i_69684 + 1.0), num(n3_69682))); }); Value d_69687 = ({ const Value t162341[] = {Value(({ Value t162342 = element(b_69686, 0.0); (num(t162342) - num(element(a2_69685, 0.0))); })), Value(({ Value t162343 = element(b_69686, 1.0); (num(t162343) - num(element(a2_69685, 1.0))); }))}; call(G.hypot3_1871, undefined, t162341, uint32_t(2)); }); Value k_69688 = ({ const Value t162344[] = {Value(1.0), Value(Jround((num(d_69687) / (0.115 / (less(get(q2_69680, NM(1003), SITE(101073)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max4_1867, undefined, t162344, uint32_t(2)); });
{ double e_69689 = 0.0;
for (; less(Value(e_69689), k_69688, 0); (e_69689 = (e_69689 + 1.0))) {
(void)({ const Value t162346 = l_69681; ({ const Value t162347[] = {listed({({ const Value t162348[] = {element(a2_69685, 0.0), element(b_69686, 0.0), Value((e_69689 / num(k_69688)))}; call(G.mix3_265, undefined, t162348, uint32_t(3)); }), ({ const Value t162349[] = {element(a2_69685, 1.0), element(b_69686, 1.0), Value((e_69689 / num(k_69688)))}; call(G.mix3_265, undefined, t162349, uint32_t(3)); })})}; invoke(t162346, NM(2), SITE(101074), t162347, uint32_t(1)); }); });
} }
}
} }
Value s2_69683 = glue({TX(89), ({ const Value t162350 = element(element(l_69681, 0.0), 0.0); ({ const Value t162351[] = {Value(3.0)}; invoke(t162350, NM(437), SITE(101075), t162351, uint32_t(1)); }); }), TX(67), ({ const Value t162352 = element(element(l_69681, 0.0), 1.0); ({ const Value t162353[] = {Value(3.0)}; invoke(t162352, NM(437), SITE(101076), t162353, uint32_t(1)); }); })});
{ double i_69690 = 0.0;
for (; ({ double t162355 = i_69690; less(Value(t162355), lengthOf(l_69681, SITE(101077)), 0); }); (i_69690 = (i_69690 + 1.0))) {
{
Value a2_69691 = element(l_69681, i_69690); Value b_69692 = element(l_69681, ({ double t162356 = (i_69690 + 1.0); Jmod(t162356, num(lengthOf(l_69681, SITE(101078)))); })); double r4_69693 = (num(({ const Value t162357[] = {Value(({ Value t162358 = element(b_69692, 0.0); (num(t162358) - num(element(a2_69691, 0.0))); })), Value(({ Value t162359 = element(b_69692, 1.0); (num(t162359) - num(element(a2_69691, 1.0))); }))}; call(G.hypot3_1871, undefined, t162357, uint32_t(2)); })) * 0.62);
(void)(s2_69683 = ({ Value t162368 = s2_69683; add(t162368, glue({TX(11858), ({ const Value t162360 = Value(r4_69693); ({ const Value t162361[] = {Value(3.0)}; invoke(t162360, NM(437), SITE(101079), t162361, uint32_t(1)); }); }), TX(67), ({ const Value t162362 = Value(r4_69693); ({ const Value t162363[] = {Value(3.0)}; invoke(t162362, NM(437), SITE(101080), t162363, uint32_t(1)); }); }), TX(8176), ({ const Value t162364 = element(b_69692, 0.0); ({ const Value t162365[] = {Value(3.0)}; invoke(t162364, NM(437), SITE(101081), t162365, uint32_t(1)); }); }), TX(67), ({ const Value t162366 = element(b_69692, 1.0); ({ const Value t162367[] = {Value(3.0)}; invoke(t162366, NM(437), SITE(101082), t162367, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t162370 = ({ const Value t162369[] = {add(s2_69683, TX(4006))}; call(G.P5_1880, undefined, t162369, uint32_t(1)); }); set(q2_69680, NM(365), t162370, SITE(101083)); t162370; });
}
}
(void)({ const Value t162373 = ({ const Value t162371[] = {({ const Value t162372[] = {get(q2_69680, NM(117), SITE(101084)), Value(0.55)}; call(G.smooth_1879, undefined, t162372, uint32_t(2)); })}; call(G.P5_1880, undefined, t162371, uint32_t(1)); }); set(q2_69680, NM(542), t162373, SITE(101085)); t162373; });
return ({ ({ const bool t162374 = true; set(q2_69680, NM(1328), Value(t162374), SITE(101086)); t162374; }); (q2_69680); });
}
// open 60968
Value w11081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70005 = c[0]; Value side8_70006 = c[1]; 
for (Walk t162924(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t162924.next();) { Value d_70007 = t162924.now();
if (truthy(({ const Value t162925 = self; ({ const Value t162926[] = {Value(std::floor(({ Value t162927 = add(X_70005, d_70007); (num(t162927) / G.STEP4_1972); }))), side8_70006}; invoke(t162925, NM(220), SITE(101452), t162926, uint32_t(2)); }); }))) {
return Value(false);
}
}
return Value((!truthy(({ const Value t162928 = self; ({ const Value t162929[] = {X_70005, side8_70006, Value(10.0)}; invoke(t162928, NM(656), SITE(101453), t162929, uint32_t(3)); }); })) || equal(({ const Value t162930 = self; ({ const Value t162931[] = {X_70005, side8_70006, Value(10.0)}; invoke(t162930, NM(656), SITE(101454), t162931, uint32_t(3)); }); }), TX(492))));
}
// r 61006
Value w11091(const Call& c) { Globals& G = *now_; (void)c;   const Value w_70024 = c.fn->held_()[0]; const double id_70042 = num(c.fn->held_()[1]);  Value n4_70045 = c[0]; 
return ({ const Value t163017[] = {get(w_70024, NM(492), SITE(101502)), add(Value(964.0), n4_70045), Value(id_70042)}; call(G.hash_268, undefined, t163017, uint32_t(3)); });
}
// function 61027
Value w11095(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_70057 = c.fn->held_()[0]; const Value side8_70058 = c.fn->held_()[1];   
return ({ const Value t163041 = self; ({ const Value t163042[] = {Value(((std::floor((num(s2_70057) / 10.0)) * 10.0) + 5.0)), side8_70058}; invoke(t163041, NM(3113), SITE(101519), t163042, uint32_t(2)); }); });
}
// face 61342
Value w11140(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_70192 = c.fn->held_()[0];  Value v_70195 = c[0]; 
return ({ const Value t163351 = K2_70192; ({ const Value t163352[] = {({ const Value t163353 = K2_70192; ({ const Value t163354[] = {({ const Value t163355 = K2_70192; ({ const Value t163356[] = {({ const Value t163357 = get(K2_70192, NM(207), SITE(101764)); ({ const Value t163358[] = {({ const Value t163359[] = {v_70195}; call(G.hx2_2044, undefined, t163359, uint32_t(1)); })}; invoke(t163357, NM(193), SITE(101765), t163358, uint32_t(1)); }); }), get(get(K2_70192, NM(207), SITE(101766)), NM(104), SITE(101767)), Value(0.1)}; invoke(t163355, NM(556), SITE(101768), t163356, uint32_t(3)); }); }), ({ const Value t163360 = K2_70192; ({ const Value t163361[] = {({ const Value t163362[] = {v_70195}; call(G.hx2_2044, undefined, t163362, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t163360, NM(556), SITE(101769), t163361, uint32_t(3)); }); }), get(get(K2_70192, NM(207), SITE(101770)), NM(65), SITE(101771))}; invoke(t163353, NM(556), SITE(101772), t163354, uint32_t(3)); }); })}; invoke(t163351, NM(555), SITE(101773), t163352, uint32_t(1)); }); });
}
// function 63052
Value w11273(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_70761 = c.fn->held_()[0]; const Value i_70762 = c.fn->held_()[1]; Box* r4_70812 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_70814 = c[0]; 
return ({ const Value t165600 = ({ const Value t165596 = ({ const Value t165595 = ({ const bool t165594 = ((!equal(q3_70814, g_70761) && !truthy(get(q3_70814, NM(1585), SITE(103423)))) && !truthy(get(q3_70814, NM(639), SITE(103424)))); !t165594 ? Value(t165594) : ({ const bool t165593 = less(get(q3_70814, NM(174), SITE(103425)), Value(0.0), 0); t165593 ? Value(t165593) : get(q3_70814, NM(1135), SITE(103426)); }); }); !truthy(t165595) ? t165595 : Value((std::fabs(num(get(q3_70814, NM(296), SITE(103427)))) < 0.1)); }); !truthy(t165596) ? t165596 : Value(!less(get(q3_70814, NM(158), SITE(103428)), Value(0.0), 1)); }); !truthy(t165600) ? t165600 : Value(({ Value t165599 = get(q3_70814, NM(476), SITE(103429)); f1163(t165599, ({ const Value t165597 = self; ({ const Value t165598[] = {g_70761, i_70762, add(r4_70812->v, Value(0.5))}; invoke(t165597, NM(148), SITE(103430), t165598, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// merge 63169
Value w11283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70854 = c[0]; Value i_70855 = c[1]; Value dt_70856 = c[2]; 
if (truthy(({ const Value t165649 = get(g_70854, NM(530), SITE(103481)); truthy(t165649) ? t165649 : Value(!truthy(({ Value t165647; t165647 = ({ const Value t165648 = get(self, NM(695), SITE(103482)); if (t165648.none()) goto L165646; get(t165648, NM(117), SITE(103483)); }); L165646: t165647; }))); }))) {
return Value(true);
}
(void)({ const Value t165652 = ({ Value t165651 = ({ const Value t165650 = get(g_70854, NM(1567), SITE(103484)); truthy(t165650) ? t165650 : Value(0.0); }); add(t165651, (less(get(g_70854, NM(296), SITE(103485)), Value(0.5), 0) ? dt_70856 : Value(0.0))); }); set(g_70854, NM(1567), t165652, SITE(103486)); t165652; });
if (less(get(g_70854, NM(1567), SITE(103487)), Value(25.0), 1)) {
return Value(({ const bool t165653 = true; set(g_70854, NM(530), Value(t165653), SITE(103488)); t165653; }));
}
for (Walk t165654(get(get(self, NM(695), SITE(103489)), NM(117), SITE(103490))); t165654.next();) { Value o_70857 = t165654.now();
if (((less(get(o_70857, NM(370), SITE(103491)), Value(0.0), 1) && less(({ const Value t165655 = get(o_70857, NM(81), SITE(103492)); !t165655.none() ? t165655 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_70857, NM(780), SITE(103493))))) {
{
Value m3_70858 = add(({ Value t165656 = get(i_70855, NM(103), SITE(103494)); add(t165656, get(G.STOP_1480, NM(123), SITE(103495))); }), Value(90.0)); double his2_70859 = ({ double t165657 = (num(m3_70858) - num(get(o_70857, NM(103), SITE(103496)))); (t165657 / Jmax(4.0, num(get(o_70857, NM(296), SITE(103497))))); }); double mine7_70860 = ({ double t165658 = (num(m3_70858) - num(get(g_70854, NM(103), SITE(103498)))); (t165658 / Jmax(9.0, num(add(get(g_70854, NM(296), SITE(103499)), Value(5.0))))); });
if (((less(get(o_70857, NM(103), SITE(103500)), m3_70858, 0) && (his2_70859 < (mine7_70860 + 1.5))) && ({ Value t165659 = get(o_70857, NM(103), SITE(103501)); less(t165659, Value((num(get(g_70854, NM(103), SITE(103502))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t165661 = get(g_70854, NM(103), SITE(103504)); less(t165661, add(get(i_70855, NM(103), SITE(103505)), Value(140.0)), 1); }) ? ({ const bool t165660 = true; set(g_70854, NM(530), Value(t165660), SITE(103503)); t165660; }) : true));
}
// function 67820
static Sleeper g11372(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71103 = c.fn->held_()[0]; const Value c2_71104 = c.fn->held_()[1];  
while ((!truthy(get(a2_71103, NM(1135), SITE(104273))) && !truthy(get(a2_71103, NM(1158), SITE(104274))))) {
{
(void)({ const Value t166702 = ({ Value t166701 = get(a2_71103, NM(7), SITE(104275)); add(t166701, Value((num(get(a2_71103, NM(370), SITE(104276))) * 0.5))); }); set(c2_71104, NM(7), t166702, SITE(104277)); t166702; });
(void)({ const Value t166703 = get(a2_71103, NM(370), SITE(104278)); set(c2_71104, NM(370), t166703, SITE(104279)); t166703; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w11372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67911
static Sleeper g11377(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71127 = c[0]; 
Value a2_71128 = ({ const Value t166868 = S44_71127; ({ const Value t166869[] = {TX(1131), TX(13)}; invoke(t166868, NM(1129), SITE(104396), t166869, uint32_t(2)); }); }); Value b_71129 = ({ const Value t166870 = S44_71127; ({ const Value t166871[] = {TX(1131), TX(9)}; invoke(t166870, NM(1129), SITE(104397), t166871, uint32_t(2)); }); }); Value d_71130 = ({ const Value t166872 = S44_71127; ({ const Value t166873[] = {({ const Value t166874[] = {S44_71127}; call(G.breed_2154, undefined, t166874, uint32_t(1)); }), a2_71128}; invoke(t166872, NM(1130), SITE(104398), t166873, uint32_t(2)); }); }); Value e_71131 = ({ const Value t166875 = S44_71127; ({ const Value t166876[] = {({ const Value t166877[] = {S44_71127}; call(G.breed_2154, undefined, t166877, uint32_t(1)); }), b_71129}; invoke(t166875, NM(1130), SITE(104399), t166876, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166878 = S44_71127; ({ const Value t166879[] = {({ const Value t166880 = a2_71128; ({ const Value t166881[] = {Value((num(get(S44_71127, NM(7), SITE(104400))) - 1.4)), get(S44_71127, NM(493), SITE(104401))}; invoke(t166880, NM(1127), SITE(104402), t166881, uint32_t(2)); }); }), ({ const Value t166882 = b_71129; ({ const Value t166883[] = {add(get(S44_71127, NM(7), SITE(104403)), Value(1.4)), get(S44_71127, NM(493), SITE(104404))}; invoke(t166882, NM(1127), SITE(104405), t166883, uint32_t(2)); }); })}; invoke(t166878, NM(292), SITE(104406), t166879, uint32_t(2)); }); })});
(void)({ const bool t166885 = ({ const bool t166884 = true; set(e_71131, NM(1132), Value(t166884), SITE(104407)); t166884; }); set(d_71130, NM(1132), Value(t166885), SITE(104408)); t166885; });
Value D11_71132 = add(({ const Value t166886 = S44_71127; ({ const Value t166887[] = {d_71130}; invoke(t166886, NM(295), SITE(104409), t166887, uint32_t(1)); }); }), Value(0.08)); Value F6_71133 = add(({ const Value t166888 = S44_71127; ({ const Value t166889[] = {e_71131}; invoke(t166888, NM(295), SITE(104410), t166889, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t166890 = S44_71127; ({ const Value t166891[] = {({ const Value t166892 = d_71130; ({ const Value t166893[] = {Value((num(get(S44_71127, NM(7), SITE(104411))) - num(D11_71132))), Value((num(get(S44_71127, NM(493), SITE(104412))) - 0.5))}; invoke(t166892, NM(1127), SITE(104413), t166893, uint32_t(2)); }); }), ({ const Value t166894 = e_71131; ({ const Value t166895[] = {add(get(S44_71127, NM(7), SITE(104414)), F6_71133), Value((num(get(S44_71127, NM(493), SITE(104415))) - 0.5))}; invoke(t166894, NM(1127), SITE(104416), t166895, uint32_t(2)); }); })}; invoke(t166890, NM(292), SITE(104417), t166891, uint32_t(2)); }); })});
(void)({ const double t166896 = 1.0; set(d_71130, NM(370), Value(t166896), SITE(104418)); t166896; });
(void)({ const double t166897 = (-1.0); set(e_71131, NM(370), Value(t166897), SITE(104419)); t166897; });
(void)({ const double t166899 = ({ const double t166898 = 0.4; set(e_71131, NM(990), Value(t166898), SITE(104420)); t166898; }); set(d_71130, NM(990), Value(t166899), SITE(104421)); t166899; });
(void)({ const Value t166900[] = {S44_71127, d_71130, Value((-22.0))}; call(G.bark_2155, undefined, t166900, uint32_t(3)); });
Value q2_71134 = ({ const Value t166901 = S44_71127; ({ const Value t166902[] = {({ const Value t166903[] = {S44_71127, a2_71128, b_71129, ({ const Value t166904 = S44_71127; ({ const Value t166905[] = {Value(9.0), Value(18.0)}; invoke(t166904, NM(126), SITE(104422), t166905, uint32_t(2)); }); })}; call(G.chat_7498, undefined, t166903, uint32_t(4)); })}; invoke(t166901, NM(453), SITE(104423), t166902, uint32_t(1)); }); });
{ double i_71135 = 0.0;
for (; (i_71135 < 3.0); (i_71135 = (i_71135 + 1.0))) {
{
(void)(co_await Each{({ const Value t166907 = S44_71127; ({ const Value t166908[] = {({ const Value t166909 = S44_71127; ({ const Value t166910[] = {Value(1.0), Value(3.0)}; invoke(t166909, NM(126), SITE(104424), t166910, uint32_t(2)); }); })}; invoke(t166907, NM(1069), SITE(104425), t166908, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166911 = S44_71127; ({ const Value t166912[] = {({ const Value t166913 = d_71130; ({ const Value t166914[] = {({ Value t166915 = get(S44_71127, NM(7), SITE(104426)); add(t166915, (truthy(double(i32(i_71135) & i32(1.0))) ? Value((-num(D11_71132))) : D11_71132)); }), Value((num(get(S44_71127, NM(493), SITE(104427))) - 0.5))}; invoke(t166913, NM(1127), SITE(104428), t166914, uint32_t(2)); }); }), ({ const Value t166916 = e_71131; ({ const Value t166917[] = {({ Value t166918 = get(S44_71127, NM(7), SITE(104429)); add(t166918, (truthy(double(i32(i_71135) & i32(1.0))) ? F6_71133 : Value((-num(F6_71133))))); }), Value((num(get(S44_71127, NM(493), SITE(104430))) - 0.9))}; invoke(t166916, NM(1127), SITE(104431), t166917, uint32_t(2)); }); })}; invoke(t166911, NM(292), SITE(104432), t166912, uint32_t(2)); }); })});
(void)({ const double t166920 = (({ Value t166919 = get(d_71130, NM(7), SITE(104433)); less(t166919, get(e_71131, NM(7), SITE(104434)), 0); }) ? 1.0 : (-1.0)); set(d_71130, NM(370), Value(t166920), SITE(104435)); t166920; });
(void)({ const double t166921 = (-num(get(d_71130, NM(370), SITE(104436)))); set(e_71131, NM(370), Value(t166921), SITE(104437)); t166921; });
}
} }
(void)(co_await Each{({ const Value t166922 = S44_71127; ({ const Value t166923[] = {Value(function(w11378, "", 0, {q2_71134}, 2))}; invoke(t166922, NM(1142), SITE(104438), t166923, uint32_t(1)); }); })});
(void)({ const double t166925 = ({ const double t166924 = 0.0; set(e_71131, NM(990), Value(t166924), SITE(104439)); t166924; }); set(d_71130, NM(990), Value(t166925), SITE(104440)); t166925; });
(void)({ const bool t166927 = ({ const bool t166926 = false; set(e_71131, NM(1132), Value(t166926), SITE(104441)); t166926; }); set(d_71130, NM(1132), Value(t166927), SITE(104442)); t166927; });
(void)(co_await Each{({ const Value t166928 = S44_71127; ({ const Value t166929[] = {({ const Value t166930 = a2_71128; ({ const Value t166931[] = {Value(1.0)}; invoke(t166930, NM(143), SITE(104443), t166931, uint32_t(1)); }); }), ({ const Value t166932 = b_71129; ({ const Value t166933[] = {Value((-1.0))}; invoke(t166932, NM(143), SITE(104444), t166933, uint32_t(1)); }); })}; invoke(t166928, NM(292), SITE(104445), t166929, uint32_t(2)); }); })});
co_return undefined;
}
Value w11377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68020
static Sleeper g11385(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71157 = c.fn->held_()[0]; const Value c2_71158 = c.fn->held_()[1];  
while (!truthy(get(a2_71157, NM(1135), SITE(104568)))) {
{
(void)({ const Value t167101 = ({ Value t167100 = get(a2_71157, NM(7), SITE(104569)); add(t167100, Value((num(get(a2_71157, NM(370), SITE(104570))) * 0.72))); }); set(c2_71158, NM(7), t167101, SITE(104571)); t167101; });
(void)({ const Value t167102 = get(a2_71157, NM(370), SITE(104572)); set(c2_71158, NM(370), t167102, SITE(104573)); t167102; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t167103 = true; set(c2_71158, NM(1135), Value(t167103), SITE(104574)); t167103; });
co_return undefined;
}
Value w11385(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11385(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 69317
Value w11462(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71378 = c[0]; Value x_71379 = c[1]; Value z_71380 = c[2]; Value w_71381 = c[3]; Value d_71382 = c[4]; 
return ({ const Value t168601 = ({ const Value t168598 = ({ const Value t168595 = get(L5_71378, NM(1062), SITE(105614)); !truthy(t168595) ? t168595 : Value(!equal(get(get(L5_71378, NM(1136), SITE(105615)), NM(83), SITE(105616)), TX(55))); }); !truthy(t168598) ? t168598 : Value(({ Value t168597 = ({ const Value t168596[] = {Value((num(x_71379) - num(get(get(L5_71378, NM(1062), SITE(105617)), NM(7), SITE(105618)))))}; call(G.abs7_2170, undefined, t168596, uint32_t(1)); }); less(t168597, add(Value((num(get(get(L5_71378, NM(1062), SITE(105619)), NM(85), SITE(105620))) / 2.0)), w_71381), 0); })); }); !truthy(t168601) ? t168601 : Value(({ Value t168600 = ({ const Value t168599[] = {Value((num(z_71380) - num(get(get(L5_71378, NM(1062), SITE(105621)), NM(493), SITE(105622)))))}; call(G.abs7_2170, undefined, t168599, uint32_t(1)); }); less(t168600, add(Value(0.8), d_71382), 0); })); });
}
// me 69716
Value w11490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105951)), NM(1062), SITE(105952));
}
// shut3 69973
Value f11533(Value x_71609, Value z_71610, Value L5_71598, Value a2_71595, Value w_71599, Value h4_71600) { Globals& G = *now_; 
return ({ const Value t169436 = ({ const Value t169434[] = {L5_71598, a2_71595, x_71609, z_71610, made(SHAPE(1771), {Value(false)})}; call(G.touch_7511, undefined, t169434, uint32_t(5)); }); truthy(t169436) ? t169436 : ({ const Value t169435[] = {L5_71598, x_71609, z_71610, Value((num(w_71599) * 0.8)), h4_71600}; call(G.deepIn_2184, undefined, t169435, uint32_t(5)); }); });
}
// at19 70464
Value w11621(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_71910 = c.fn->held_()[0]; const Value K2_71908 = c.fn->held_()[1]; const Value out10_71909 = c.fn->held_()[2];  Value a2_71912 = c[0]; 
if (truthy(({ const Value t170268 = ({ const Value t170266 = ({ const Value t170265 = get(a2_71912, NM(1158), SITE(107153)); truthy(t170265) ? t170265 : get(a2_71912, NM(1135), SITE(107154)); }); truthy(t170266) ? t170266 : get(a2_71912, NM(664), SITE(107155)); }); truthy(t170268) ? t170268 : ({ const Value t170267 = get(a2_71912, NM(1184), SITE(107156)); !truthy(t170267) ? t170267 : Value(less(get(a2_71912, NM(493), SITE(107157)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_71913 = ({ Value t170269 = get(P15_71910, NM(103), SITE(107158)); add(t170269, get(a2_71912, NM(7), SITE(107159))); }); double m3_71914 = ({ Value t170271 = get(K2_71908, NM(116), SITE(107160)); (num(t170271) / num(({ Value t170270 = get(a2_71912, NM(493), SITE(107161)); add(t170270, get(K2_71908, NM(587), SITE(107162))); }))); }); Value x_71915 = ({ const Value t170272 = K2_71908; ({ const Value t170273[] = {X_71913, get(a2_71912, NM(493), SITE(107163))}; invoke(t170272, NM(592), SITE(107164), t170273, uint32_t(2)); }); }); Value y_71916 = ({ const Value t170274 = K2_71908; ({ const Value t170275[] = {({ Value t170279 = ({ const Value t170276 = get(K2_71908, NM(500), SITE(107165)); ({ const Value t170277[] = {X_71913}; invoke(t170276, NM(42), SITE(107166), t170277, uint32_t(1)); }); }); add(t170279, ({ const Value t170278 = get(a2_71912, NM(145), SITE(107167)); truthy(t170278) ? t170278 : Value(0.0); })); }), get(a2_71912, NM(493), SITE(107168))}; invoke(t170274, NM(593), SITE(107169), t170275, uint32_t(2)); }); });
if ((less(x_71915, Value(({ double t170281 = (num(get(get(K2_71908, NM(476), SITE(107170)), NM(7), SITE(107171))) - 60.0); (t170281 - (num(({ const Value t170280 = get(a2_71912, NM(62), SITE(107172)); truthy(t170280) ? t170280 : Value(0.0); })) * m3_71914)); })), 0) || less(x_71915, ({ Value t170283 = add(get(K2_71908, NM(595), SITE(107173)), Value(60.0)); add(t170283, Value((num(({ const Value t170282 = get(a2_71912, NM(62), SITE(107174)); truthy(t170282) ? t170282 : Value(0.0); })) * m3_71914))); }), 1))) {
return undefined;
}
(void)({ const Value t170284 = out10_71909; ({ const Value t170285[] = {listed({Value(({ Value t170287 = get(a2_71912, NM(493), SITE(107175)); (num(t170287) - num(({ const Value t170286 = get(a2_71912, NM(1963), SITE(107176)); truthy(t170286) ? t170286 : Value(0.0); }))); })), Value(function(w11622, "", 0, {K2_71908, a2_71912, x_71915, y_71916, Value(m3_71914), self}, 2))})}; invoke(t170284, NM(2), SITE(107177), t170285, uint32_t(1)); }); });
return undefined;
}
// function 70472
Value w11623(const Call& c) { (void)c;   const Value K2_71908 = c.fn->held_()[0]; const Value P15_71910 = c.fn->held_()[1]; const Value a2_71919 = c.fn->held_()[2];   
return f1921(K2_71908, P15_71910, a2_71919);
}
// paraglider 71163
Value w11716(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72540 = c[0]; Value x_72541 = c[1]; Value y_72542 = c[2]; Value m3_72543 = c[3]; Value d_72544 = c[4]; Value o_72545 = c[5]; 
double k_72546 = Jmax(num(m3_72543), 0.55); double R6_72547 = (5.0 * k_72546);
(void)({ const Value t171309 = ({ const Value t171306 = o_72545; ({ const Value t171307[] = {({ Value t171308 = G.HUES_2219; element(t171308, double(i32((num(get(o_72545, NM(1197), SITE(107811))) * 5.0)) | i32(0.0))); })}; invoke(t171306, NM(178), SITE(107812), t171307, uint32_t(1)); }); }); set(c2_72540, NM(27), t171309, SITE(107813)); t171309; });
(void)({ const Value t171310 = get(o_72545, NM(190), SITE(107814)); set(c2_72540, NM(289), t171310, SITE(107815)); t171310; });
(void)({ const double t171311 = 0.6; set(c2_72540, NM(290), Value(t171311), SITE(107816)); t171311; });
(void)({ const Value t171312 = c2_72540; invoke(t171312, NM(119), SITE(107817), nullptr, uint32_t(0)); });
(void)({ const Value t171313 = c2_72540; ({ const Value t171314[] = {Value((num(x_72541) - R6_72547)), Value((num(y_72542) - (5.2 * k_72546)))}; invoke(t171313, NM(326), SITE(107818), t171314, uint32_t(2)); }); });
(void)({ const Value t171315 = c2_72540; ({ const Value t171316[] = {x_72541, Value((num(y_72542) - (10.4 * k_72546))), add(x_72541, Value(R6_72547)), Value((num(y_72542) - (5.2 * k_72546)))}; invoke(t171315, NM(327), SITE(107819), t171316, uint32_t(4)); }); });
(void)({ const Value t171317 = c2_72540; ({ const Value t171318[] = {x_72541, Value((num(y_72542) - (8.4 * k_72546))), Value((num(x_72541) - R6_72547)), Value((num(y_72542) - (5.2 * k_72546)))}; invoke(t171317, NM(327), SITE(107820), t171318, uint32_t(4)); }); });
(void)({ const Value t171319 = c2_72540; invoke(t171319, NM(204), SITE(107821), nullptr, uint32_t(0)); });
(void)({ const Value t171320 = c2_72540; invoke(t171320, NM(119), SITE(107822), nullptr, uint32_t(0)); });
for (Walk t171321(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t171321.next();) { Value e_72548 = t171321.now();
{
(void)({ const Value t171322 = c2_72540; ({ const Value t171323[] = {add(x_72541, Value((num(e_72548) * R6_72547))), Value((num(y_72542) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_72548))))) * k_72546)))}; invoke(t171322, NM(326), SITE(107823), t171323, uint32_t(2)); }); });
(void)({ const Value t171324 = c2_72540; ({ const Value t171325[] = {x_72541, y_72542}; invoke(t171324, NM(276), SITE(107824), t171325, uint32_t(2)); }); });
}
}
(void)({ const double t171326 = 0.5; set(c2_72540, NM(30), Value(t171326), SITE(107825)); t171326; });
(void)({ const Value t171327 = c2_72540; invoke(t171327, NM(291), SITE(107826), nullptr, uint32_t(0)); });
(void)({ const double t171328 = 1.0; set(c2_72540, NM(30), Value(t171328), SITE(107827)); t171328; });
(void)({ const Value t171329 = get(o_72545, NM(190), SITE(107828)); set(c2_72540, NM(27), t171329, SITE(107829)); t171329; });
(void)({ const Value t171330 = c2_72540; invoke(t171330, NM(119), SITE(107830), nullptr, uint32_t(0)); });
(void)({ const Value t171331 = c2_72540; ({ const Value t171332[] = {x_72541, Value((num(y_72542) - (0.3 * k_72546))), Value(Jmax(0.6, (0.17 * k_72546))), Value(0.0), Value(G.TAU21_2218)}; invoke(t171331, NM(275), SITE(107831), t171332, uint32_t(5)); }); });
(void)({ const Value t171333 = c2_72540; ({ const Value t171334[] = {Value((num(x_72541) - ((num(d_72544) * 0.1) * k_72546))), add(y_72542, Value((0.25 * k_72546))), Value(Jmax(0.7, (0.28 * k_72546))), Value(Jmax(1.0, (0.42 * k_72546))), Value(0.0), Value(0.0), Value(G.TAU21_2218)}; invoke(t171333, NM(324), SITE(107832), t171334, uint32_t(7)); }); });
(void)({ const Value t171335 = c2_72540; ({ const Value t171336[] = {x_72541, add(y_72542, Value((0.35 * k_72546))), Value(((num(d_72544) * 0.75) * k_72546)), Value(Jmax(0.6, (0.18 * k_72546)))}; invoke(t171335, NM(120), SITE(107833), t171336, uint32_t(4)); }); });
(void)({ const Value t171337 = c2_72540; invoke(t171337, NM(204), SITE(107834), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 72603
Value w11811(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp3_2465;
}
// begin 73924
Value w11920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73494 = c[0]; 
Value dt_73495 = (equal(get(self, NM(502), SITE(108578)), null) ? Value(0.0) : ({ const Value t173029[] = {Value(({ Value t173030 = get(K2_73494, NM(502), SITE(108576)); (num(t173030) - num(get(self, NM(502), SITE(108577)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t173029, uint32_t(3)); }));
if (((!equal(get(self, NM(502), SITE(108579)), null) && !truthy(get(get(K2_73494, NM(268), SITE(108580)), NM(1123), SITE(108581)))) && (({ Value t173031 = get(K2_73494, NM(502), SITE(108582)); (num(t173031) - num(get(self, NM(502), SITE(108583)))); }) > 0.4))) {
(void)({ const Value t173032 = add(get(self, NM(126), SITE(108584)), Value(24.0)); set(self, NM(1314), t173032, SITE(108585)); t173032; });
}
(void)({ const Value t173033 = get(K2_73494, NM(502), SITE(108586)); set(self, NM(502), t173033, SITE(108587)); t173033; });
({ const Value t173034 = self; const Value t173036 = get(t173034, NM(126), SITE(108588)); const double t173037 = (num(t173036) + 1.0); set(t173034, NM(126), Value(t173037), SITE(108589)); t173037; });
const Value t173038 = K2_73494; needObject(t173038); Value here3_73496 = get(t173038, NM(501), SITE(108590)); Value world_73497 = get(t173038, NM(500), SITE(108591)); Value s2_73498 = get(t173038, NM(103), SITE(108592)); Value st6_73499 = get(t173038, NM(268), SITE(108593)); Value sky3_73500 = get(t173038, NM(602), SITE(108594)); Value wind_73501 = ({ const Value t173039 = get(here3_73496, NM(600), SITE(108595)); !t173039.none() ? t173039 : Value(4.0); }); Value stay_73502 = get(st6_73499, NM(1123), SITE(108596));
if (truthy(stay_73502)) {
{
Value go4_73505 = ({ const Value t173040[] = {Value(({ Value t173042 = get(stay_73502, NM(219), SITE(108597)); (num(t173042) - num(({ const Value t173041 = get(self, NM(219), SITE(108598)); !t173041.none() ? t173041 : get(stay_73502, NM(219), SITE(108599)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t173040, uint32_t(3)); });
(void)({ const Value t173043 = get(stay_73502, NM(219), SITE(108600)); set(self, NM(219), t173043, SITE(108601)); t173043; });
(void)({ const Value t173048 = listed({Value(({ Value t173045 = ({ const Value t173044[] = {Value((3.0 + (num(wind_73501) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_264, undefined, t173044, uint32_t(3)); }); (num(t173045) * (truthy(double(i32(num(get(self, NM(492), SITE(108602)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t173046[] = {Value((num(({ const Value t173047 = get(here3_73496, NM(578), SITE(108603)); truthy(t173047) ? t173047 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173046, uint32_t(3)); })}); set(self, NM(1369), t173048, SITE(108604)); t173048; });
(void)({ const Value t173049 = get(self, NM(1300), SITE(108605)); const Value t173050 = Value(0.0); const Value t173051 = element(t173049, t173050); const Value t173052 = add(t173051, Value((num(go4_73505) * num(element(get(self, NM(1369), SITE(108606)), 0.0))))); put(t173049, t173050, t173052); t173052; });
(void)({ const Value t173053 = get(self, NM(1300), SITE(108607)); const Value t173054 = Value(1.0); const Value t173055 = element(t173053, t173054); const Value t173056 = add(t173055, Value((num(go4_73505) * num(({ const Value t173057[] = {Value((9.0 + (num(wind_73501) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173057, uint32_t(3)); }))))); put(t173053, t173054, t173056); t173056; });
(void)({ const Value t173058 = get(self, NM(1300), SITE(108608)); const Value t173059 = Value(2.0); const Value t173060 = element(t173058, t173059); const Value t173061 = add(t173060, Value((num(go4_73505) * num(({ const Value t173062[] = {Value((num(({ const Value t173063 = get(here3_73496, NM(578), SITE(108609)); truthy(t173063) ? t173063 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173062, uint32_t(3)); }))))); put(t173058, t173059, t173061); t173061; });
}
} else {
(void)({ const Value t173064 = get(self, NM(1300), SITE(108610)); const Value t173065 = Value(0.0); const Value t173066 = element(t173064, t173065); const Value t173067 = add(t173066, Value((num(dt_73495) * num(({ const Value t173068[] = {Value((num(({ const Value t173069 = get(here3_73496, NM(578), SITE(108611)); truthy(t173069) ? t173069 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_264, undefined, t173068, uint32_t(3)); }))))); put(t173064, t173065, t173067); t173067; });
}
if (!truthy(stay_73502)) {
(void)({ const Value t173070 = get(self, NM(1300), SITE(108612)); const Value t173071 = Value(1.0); const Value t173072 = element(t173070, t173071); const Value t173073 = add(t173072, Value((num(dt_73495) * num(({ const Value t173074[] = {Value((9.0 + (num(wind_73501) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_264, undefined, t173074, uint32_t(3)); }))))); put(t173070, t173071, t173073); t173073; });
}
Value W9_73503 = get(world_73497, NM(693), SITE(108613)); Value kind3_73504 = ({ const Value t173078 = ({ Value t173076; t173076 = ({ const Value t173077 = W9_73503; if (t173077.none()) goto L173075; get(t173077, NM(83), SITE(108614)); }); L173075: t173076; }); truthy(t173078) ? t173078 : TX(2); });
(void)({ const Value t173082 = ({ Value t173081 = made(SHAPE(1837), {get(get(world_73497, NM(104), SITE(108615)), NM(80), SITE(108616)), made(SHAPE(1838), {Value(function(w11921, "blend_", 1, {world_73497, s2_73498}, 2))}), get(world_73497, NM(492), SITE(108617)), s2_73498, get(st6_73499, NM(174), SITE(108618)), get(world_73497, NM(629), SITE(108619)), get(world_73497, NM(677), SITE(108620)), Value(({ Value t173079 = get(get(sky3_73500, NM(575), SITE(108621)), NM(605), SITE(108622)); (num(t173079) / G.RAD5_2303); }))}); f1977(here3_73496, t173081, ({ const Value t173080 = get(self, NM(329), SITE(108623)); truthy(t173080) ? t173080 : Value(object()); })); }); set(self, NM(329), t173082, SITE(108624)); t173082; });
(void)({ const Value t173083 = self; ({ const Value t173084[] = {kind3_73504, W9_73503, dt_73495, here3_73496}; invoke(t173083, NM(3160), SITE(108625), t173084, uint32_t(4)); }); });
if (truthy(get(st6_73499, NM(3161), SITE(108626)))) {
{
for (Keys t173085(get(get(self, NM(329), SITE(108627)), NM(60), SITE(108628))); t173085.next();) { Value k_73508 = t173085.now();
(void)({ const double t173086 = 0.0; put(get(get(self, NM(329), SITE(108629)), NM(60), SITE(108630)), k_73508, Value(t173086)); t173086; });
}
(void)({ Value t173091 = get(self, NM(329), SITE(108635)); ({ const double t173090 = ({ Value t173089 = get(self, NM(329), SITE(108633)); ({ const double t173088 = ({ const double t173087 = 0.0; set(get(self, NM(329), SITE(108631)), NM(1281), Value(t173087), SITE(108632)); t173087; }); set(t173089, NM(599), Value(t173088), SITE(108634)); t173088; }); }); set(t173091, NM(1246), Value(t173090), SITE(108636)); t173090; }); });
for (Keys t173092(get(st6_73499, NM(3161), SITE(108637))); t173092.next();) { Value k_73509 = t173092.now();
if (isIn(k_73509, get(self, NM(329), SITE(108638)))) {
(void)({ Value t173094 = get(self, NM(329), SITE(108640)); ({ const Value t173093 = element(get(st6_73499, NM(3161), SITE(108639)), k_73509); put(t173094, k_73509, t173093); t173093; }); });
} else {
(void)({ Value t173096 = get(get(self, NM(329), SITE(108642)), NM(60), SITE(108643)); ({ const Value t173095 = element(get(st6_73499, NM(3161), SITE(108641)), k_73509); put(t173096, k_73509, t173095); t173095; }); });
}
}
}
}
return undefined;
}
// make6 74058
Value w11930(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double step5_73566 = num(c.fn->held_()[0]); const Value kind3_73558 = c.fn->held_()[1]; const Value cw_73559 = c.fn->held_()[2]; const Value ch2_73560 = c.fn->held_()[3]; const Value seed2_73561 = c.fn->held_()[4]; const Value p_73562 = c.fn->held_()[5];  Value key8_73570 = c[0]; Value ph_73571 = c[1]; Value t173294 = c[2]; if (t173294.undef()) t173294 = Value(step5_73566); Value form2_73572 = t173294; 
Value q3_73573 = made(SHAPE(1842), {key8_73570, kind3_73558, cw_73559, ch2_73560, seed2_73561, p_73562, form2_73572, form2_73572, Value(0.0), null, null, ph_73571, null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t173295 = G.LOOK6_2320; element(t173295, element(G.KIN3_2321, kind3_73558)); })});
(void)({ const Value t173296 = get(self, NM(663), SITE(108851)); ({ const Value t173297[] = {key8_73570, q3_73573}; invoke(t173296, NM(76), SITE(108852), t173297, uint32_t(2)); }); });
return q3_73573;
}
// funnel 76457
Value w12078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74320 = c[0]; 
Value q2_74321 = get(get(get(self, NM(4), SITE(111296)), NM(693), SITE(111297)), NM(3182), SITE(111298));
if ((!truthy(q2_74321) || less(get(q2_74321, NM(125), SITE(111299)), Value(0.01), 0))) {
return undefined;
}
const Value t176053 = K2_74320; needObject(t176053); Value c2_74322 = get(t176053, NM(186), SITE(111300)); Value css12_74323 = get(t176053, NM(555), SITE(111301)); Value mixc18_74324 = get(t176053, NM(556), SITE(111302)); Value L5_74325 = get(t176053, NM(207), SITE(111303)); Value box11_74326 = get(t176053, NM(476), SITE(111304)); Value time_74327 = get(t176053, NM(502), SITE(111305)); Value WHITE36_74328 = get(t176053, NM(1225), SITE(111306)); Value z_74329 = get(q2_74321, NM(493), SITE(111307)); double m3_74330 = ({ Value t176054 = get(K2_74320, NM(116), SITE(111308)); (num(t176054) / num(add(z_74329, get(K2_74320, NM(587), SITE(111309))))); }); Value G22_74331 = ({ const Value t176055 = self; ({ const Value t176056[] = {K2_74320, get(q2_74321, NM(477), SITE(111310)), z_74329}; invoke(t176055, NM(640), SITE(111311), t176056, uint32_t(3)); }); }); double H7_74332 = Jmax(430.0, ((({ Value t176059 = ({ const Value t176057 = K2_74320; ({ const Value t176058[] = {G22_74331, z_74329}; invoke(t176057, NM(593), SITE(111312), t176058, uint32_t(2)); }); }); (num(t176059) - num(get(box11_74326, NM(8), SITE(111313)))); }) + 30.0) / m3_74330)); double tip2_74335 = (H7_74332 * Jpow((1.0 - num(get(q2_74321, NM(125), SITE(111314)))), 1.4)); double slim4_74336 = (1.0 - (0.72 * num(get(q2_74321, NM(162), SITE(111315))))); Value x02_74338 = ({ const Value t176060 = K2_74320; ({ const Value t176061[] = {get(q2_74321, NM(477), SITE(111316)), z_74329}; invoke(t176060, NM(592), SITE(111317), t176061, uint32_t(2)); }); });
if ((less(x02_74338, Value((num(get(box11_74326, NM(7), SITE(111318))) - (260.0 * m3_74330))), 0) || less(x02_74338, add(get(K2_74320, NM(595), SITE(111319)), Value((260.0 * m3_74330))), 1))) {
return undefined;
}
Value air_74339 = ({ const Value t176062[] = {Value((num(({ const Value t176063 = K2_74320; ({ const Value t176064[] = {z_74329}; invoke(t176063, NM(589), SITE(111320), t176064, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_264, undefined, t176062, uint32_t(1)); }); Value cloud3_74340 = ({ const Value t176065[] = {({ const Value t176066[] = {({ const Value t176067[] = {get(L5_74325, NM(13), SITE(111321)), get(L5_74325, NM(104), SITE(111322)), Value(0.34)}; call(mixc18_74324, undefined, t176067, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L5_74325, NM(576), SITE(111323)))))}; call(mixc18_74324, undefined, t176066, uint32_t(3)); }), get(L5_74325, NM(579), SITE(111324)), Value((num(air_74339) * 0.7))}; call(mixc18_74324, undefined, t176065, uint32_t(3)); }); Value soil_74341 = ({ const Value t176068[] = {({ const Value t176069[] = {get(K2_74320, NM(640), SITE(111325)), ({ const Value t176070 = L5_74325; ({ const Value t176071[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t176070, NM(193), SITE(111326), t176071, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_74324, undefined, t176069, uint32_t(3)); }), get(L5_74325, NM(579), SITE(111327)), air_74339}; call(mixc18_74324, undefined, t176068, uint32_t(3)); }); double N8_74342 = 44.0; Value hs_74343 = ({ const Value t176072 = global(NM(122), SITE(111328)); ({ const Value t176073[] = {made(SHAPE(6), {Value((N8_74342 + 1.0))}), Value(function(w12082, "", 2, {Value(tip2_74335), Value(H7_74332), Value(N8_74342)}, 2))}; invoke(t176072, NM(123), SITE(111329), t176073, uint32_t(2)); }); }); Value y12_74345 = f12080(Value(H7_74332), K2_74320, G22_74331, z_74329); Value y02_74346 = f12080(Value(tip2_74335), K2_74320, G22_74331, z_74329);
(void)({ const Value t176074 = c2_74322; invoke(t176074, NM(35), SITE(111330), nullptr, uint32_t(0)); });
(void)({ const Value t176075 = TX(225); set(c2_74322, NM(303), t176075, SITE(111331)); t176075; });
{
double R6_74360 = (420.0 * m3_74330);
(void)({ const Value t176076 = get(self, NM(296), SITE(111332)); ({ const Value t176077[] = {c2_74322, f12079(Value(H7_74332), K2_74320, q2_74321, time_74327, z_74329), add(y12_74345, Value(4.0)), Value((R6_74360 * 1.5)), Value(((62.0 * m3_74330) + 12.0)), ({ const Value t176078[] = {cloud3_74340, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc18_74324, undefined, t176078, uint32_t(3)); }), Value(({ double t176080 = (0.9 * num(({ const Value t176079[] = {get(q2_74321, NM(174), SITE(111333)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t176079, uint32_t(3)); }))); (t176080 * (1.0 - (0.6 * num(get(q2_74321, NM(162), SITE(111334)))))); }))}; invoke(t176076, NM(211), SITE(111335), t176077, uint32_t(7)); }); });
}
double dusty2_74347 = ({ Value t176082 = ({ const Value t176081[] = {get(q2_74321, NM(125), SITE(111336)), Value(0.72), Value(1.0)}; call(G.ease_267, undefined, t176081, uint32_t(3)); }); (num(t176082) * (1.0 - (0.5 * num(get(q2_74321, NM(162), SITE(111337)))))); }); Value swarm_74348 = Value(function(w12085, "swarm", 1, {Value(dusty2_74347), css12_74323, mixc18_74324, L5_74325, air_74339, c2_74322, time_74327, q2_74321, Value(slim4_74336), Value(m3_74330), K2_74320, z_74329, G22_74331, self}, 2));
Value foot8_74349 = Value(function(w12086, "foot8", 2, {q2_74321, Value(slim4_74336), time_74327, c2_74322, K2_74320, z_74329, Value(m3_74330), soil_74341, Value(dusty2_74347), G22_74331, self}, 2));
(void)({ const Value t176083[] = {Value(false), Value(0.8)}; call(foot8_74349, undefined, t176083, uint32_t(2)); });
(void)({ const Value t176084[] = {Value(false)}; call(swarm_74348, undefined, t176084, uint32_t(1)); });
Value g_74350 = ({ const Value t176085 = c2_74322; ({ const Value t176086[] = {Value(0.0), y12_74345, Value(0.0), add(y02_74346, Value(1.0))}; invoke(t176085, NM(301), SITE(111338), t176086, uint32_t(4)); }); });
(void)({ const Value t176087 = g_74350; ({ const Value t176088[] = {Value(0.0), ({ const Value t176089[] = {cloud3_74340, Value(0.0)}; call(css12_74323, undefined, t176089, uint32_t(2)); })}; invoke(t176087, NM(45), SITE(111339), t176088, uint32_t(2)); }); });
(void)({ const Value t176090 = g_74350; ({ const Value t176091[] = {Value(0.12), ({ const Value t176092[] = {cloud3_74340, Value(0.8)}; call(css12_74323, undefined, t176092, uint32_t(2)); })}; invoke(t176090, NM(45), SITE(111340), t176091, uint32_t(2)); }); });
(void)({ const Value t176093 = g_74350; ({ const Value t176094[] = {Value(0.4), ({ const Value t176095[] = {cloud3_74340, Value(0.97)}; call(css12_74323, undefined, t176095, uint32_t(2)); })}; invoke(t176093, NM(45), SITE(111341), t176094, uint32_t(2)); }); });
(void)({ const Value t176096 = g_74350; ({ const Value t176097[] = {Value(0.78), ({ const Value t176098[] = {({ const Value t176099[] = {cloud3_74340, soil_74341, Value(0.25)}; call(mixc18_74324, undefined, t176099, uint32_t(3)); }), Value(0.95)}; call(css12_74323, undefined, t176098, uint32_t(2)); })}; invoke(t176096, NM(45), SITE(111342), t176097, uint32_t(2)); }); });
(void)({ const Value t176100 = g_74350; ({ const Value t176101[] = {Value(1.0), ({ const Value t176102[] = {({ const Value t176103[] = {cloud3_74340, soil_74341, Value(0.6)}; call(mixc18_74324, undefined, t176103, uint32_t(3)); }), Value(0.9)}; call(css12_74323, undefined, t176102, uint32_t(2)); })}; invoke(t176100, NM(45), SITE(111343), t176101, uint32_t(2)); }); });
(void)f12087(1.2, 1.2, 0.14, g_74350, c2_74322, N8_74342, hs_74343, m3_74330, K2_74320, q2_74321, time_74327, z_74329, slim4_74336, H7_74332, tip2_74335, G22_74331);
(void)f12087(1.1, 1.1, 0.3, g_74350, c2_74322, N8_74342, hs_74343, m3_74330, K2_74320, q2_74321, time_74327, z_74329, slim4_74336, H7_74332, tip2_74335, G22_74331);
(void)f12087(1.0, 1.0, 1.0, g_74350, c2_74322, N8_74342, hs_74343, m3_74330, K2_74320, q2_74321, time_74327, z_74329, slim4_74336, H7_74332, tip2_74335, G22_74331);
{ double i_74397 = 0.0;
for (; (i_74397 < 6.0); (i_74397 = (i_74397 + 1.0))) {
(void)({ double t176106 = (0.45 - (0.24 * i_74397)); f12087(t176106, 0.985, 0.055, ({ const Value t176105[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_74323, undefined, t176105, uint32_t(1)); }), c2_74322, N8_74342, hs_74343, m3_74330, K2_74320, q2_74321, time_74327, z_74329, slim4_74336, H7_74332, tip2_74335, G22_74331); });
} }
{ double i_74398 = 0.0;
for (; (i_74398 < 5.0); (i_74398 = (i_74398 + 1.0))) {
(void)({ double t176110 = (0.97 - (0.015 * i_74398)); double t176111 = ((-0.1) - (0.17 * i_74398)); f12087(t176110, t176111, 0.05, ({ const Value t176108[] = {({ const Value t176109[] = {get(L5_74325, NM(579), SITE(111344)), WHITE36_74328, Value(0.4)}; call(mixc18_74324, undefined, t176109, uint32_t(3)); })}; call(css12_74323, undefined, t176108, uint32_t(1)); }), c2_74322, N8_74342, hs_74343, m3_74330, K2_74320, q2_74321, time_74327, z_74329, slim4_74336, H7_74332, tip2_74335, G22_74331); });
} }
(void)({ const double t176112 = 1.0; set(c2_74322, NM(30), Value(t176112), SITE(111345)); t176112; });
{ double i_74399 = 0.0;
for (; (i_74399 < 11.0); (i_74399 = (i_74399 + 1.0))) {
{
const Value t176114 = listOf(f418(time_74327, Value(0.13), Value(i_74399), Value(87.0))); Value u_74400 = element(t176114, 0.0); Value r4_74401 = element(t176114, 1.0); Value sh4_74402 = ({ const Value t176115[] = {Value(1.0)}; call(r4_74401, undefined, t176115, uint32_t(1)); });
(void)({ const Value t176122 = ({ const Value t176116[] = {(less(sh4_74402, Value(0.5), 0) ? ({ const Value t176117[] = {cloud3_74340, get(L5_74325, NM(579), SITE(111346)), Value(0.5)}; call(mixc18_74324, undefined, t176117, uint32_t(3)); }) : ({ const Value t176118[] = {cloud3_74340, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc18_74324, undefined, t176118, uint32_t(3)); })), Value(({ double t176121 = (0.16 * num(({ const Value t176119[] = {u_74400, Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t176119, uint32_t(3)); }))); (t176121 * (1.0 - num(({ const Value t176120[] = {u_74400, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t176120, uint32_t(3)); })))); }))}; call(css12_74323, undefined, t176116, uint32_t(2)); }); set(c2_74322, NM(289), t176122, SITE(111347)); t176122; });
(void)({ const double t176125 = Jmax(1.0, ({ double t176124 = ((2.5 + (5.0 * num(({ const Value t176123[] = {Value(2.0)}; call(r4_74401, undefined, t176123, uint32_t(1)); })))) * m3_74330); (t176124 * (1.0 + (2.0 * num(u_74400)))); })); set(c2_74322, NM(290), Value(t176125), SITE(111348)); t176125; });
(void)({ const Value t176126 = c2_74322; invoke(t176126, NM(119), SITE(111349), nullptr, uint32_t(0)); });
double h4_74403 = (tip2_74335 + (((H7_74332 * 0.86) - tip2_74335) * num(u_74400)));
if ((h4_74403 < (tip2_74335 + 4.0))) {
continue;
}
double w_74404 = (f12081(Value(h4_74403), q2_74321, slim4_74336, H7_74332, time_74327, tip2_74335) * m3_74330);
{ double e_74405 = 0.0;
for (; (e_74405 <= 6.0); (e_74405 = (e_74405 + 1.0))) {
{
double a2_74406 = (M_PI * (0.06 + ((0.88 * e_74405) / 6.0))); double X_74407 = (num(f12079(Value((h4_74403 + ((34.0 * e_74405) / 6.0))), K2_74320, q2_74321, time_74327, z_74329)) - ((std::cos(a2_74406) * w_74404) * 0.93)); Value Y_74408 = add(f12080(Value((h4_74403 + ((34.0 * e_74405) / 6.0))), K2_74320, G22_74331, z_74329), Value(((std::sin(a2_74406) * w_74404) * 0.16)));
(void)({ const Value t176128 = c2_74322; const Value t176129 = element(t176128, (truthy(e_74405) ? TX(257) : TX(258))); ({ const Value t176130[] = {Value(X_74407), Y_74408}; call(t176129, t176128, t176130, uint32_t(2)); }); });
}
} }
(void)({ const Value t176131 = c2_74322; invoke(t176131, NM(291), SITE(111350), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t176132[] = {Value(true)}; call(swarm_74348, undefined, t176132, uint32_t(1)); });
(void)({ const Value t176133[] = {Value(true), Value(0.9)}; call(foot8_74349, undefined, t176133, uint32_t(2)); });
(void)({ const Value t176134 = get(self, NM(296), SITE(111351)); ({ const Value t176135[] = {c2_74322, ({ const Value t176136 = K2_74320; ({ const Value t176137[] = {get(q2_74321, NM(477), SITE(111352)), z_74329}; invoke(t176136, NM(592), SITE(111353), t176137, uint32_t(2)); }); }), Value((num(y02_74346) - (3.0 * m3_74330))), Value(((((num(get(q2_74321, NM(61), SITE(111354))) * 2.4) * slim4_74336) + 34.0) * m3_74330)), Value((((num(get(q2_74321, NM(61), SITE(111355))) * 0.8) + 12.0) * m3_74330)), soil_74341, Value((0.8 * dusty2_74347))}; invoke(t176134, NM(211), SITE(111356), t176135, uint32_t(7)); }); });
(void)({ const Value t176138 = c2_74322; invoke(t176138, NM(40), SITE(111357), nullptr, uint32_t(0)); });
return undefined;
}
// glass 76752
Value w12107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74520 = c[0]; 
Value key7_74521 = (truthy(get(o_74520, NM(1510), SITE(111625))) ? add(TX(72), get(o_74520, NM(152), SITE(111622))) : ({ Value t176433 = get(o_74520, NM(152), SITE(111623)); add(t176433, ({ const Value t176432 = get(o_74520, NM(148), SITE(111624)); truthy(t176432) ? t176432 : TX(2); })); }));
Value g_74522 = ({ const Value t176434 = G.GLASS6_2394; ({ const Value t176435[] = {key7_74521}; invoke(t176434, NM(75), SITE(111626), t176435, uint32_t(1)); }); });
if (({ Value t176436 = g_74522; !equal(t176436, ({ 0.0; undefined; })); })) {
return g_74522;
}
(void)(g_74522 = null);
if (truthy(get(o_74520, NM(1510), SITE(111627)))) {
{
Value a2_74523 = ({ Value t176437 = G.ART2_708; element(t176437, get(o_74520, NM(152), SITE(111628))); });
if (truthy(a2_74523)) {
{
double mid6_74524 = (num(({ Value t176438 = get(a2_74523, NM(166), SITE(111629)); add(t176438, get(a2_74523, NM(394), SITE(111630))); })) / 2.0); Value P15_74525 = Value(array());
for (Walk t176439(({ const Value t176440 = Value(array()); ({ const Value t176441[] = {({ const Value t176442 = get(a2_74523, NM(228), SITE(111631)); truthy(t176442) ? t176442 : Value(array()); })}; invoke(t176440, NM(358), SITE(111632), t176441, uint32_t(1)); }); })); t176439.next();) { Value t_74526 = t176439.now();
(void)({ const Value t176443 = P15_74525; ({ const Value t176444[] = {({ const Value t176447 = ({ const Value t176445 = t_74526; ({ const Value t176446[] = {regex(TX(256), "g")}; invoke(t176445, NM(309), SITE(111633), t176446, uint32_t(1)); }); }); ({ const Value t176448[] = {Value(function(w12108, "", 1, {}, 2))}; invoke(t176447, NM(16), SITE(111634), t176448, uint32_t(1)); }); })}; invoke(t176443, NM(2), SITE(111635), t176444, uint32_t(1)); }); });
}
(void)(g_74522 = made(SHAPE(1865), {f2029(P15_74525, Value(mid6_74524)), listed({Value((num(get(get(a2_74523, NM(825), SITE(111636)), NM(7), SITE(111637))) - mid6_74524)), Value((num(get(get(a2_74523, NM(825), SITE(111638)), NM(8), SITE(111639))) - 0.12))}), listed({Value(((num(get(a2_74523, NM(166), SITE(111640))) - mid6_74524) - 0.12))})}));
}
}
}
} else {
{
Value q2_74529 = ({ Value t176449 = get(o_74520, NM(152), SITE(111641)); f852(t176449, get(o_74520, NM(148), SITE(111642))); }); Value F6_74530 = ({ Value t176451; t176451 = ({ const Value t176452 = q2_74529; if (t176452.none()) goto L176450; get(t176452, NM(149), SITE(111643)); }); L176450: t176451; }); Value last4_74531 = ({ Value t176454; t176454 = ({ Value t176456 = ({ const Value t176455 = q2_74529; if (t176455.none()) goto L176453; get(t176455, NM(798), SITE(111644)); }); element(t176456, (num(lengthOf(get(q2_74529, NM(798), SITE(111645)), SITE(111646))) - 1.0)); }); L176453: t176454; });
if (truthy(F6_74530)) {
{
Value P15_74532 = Value(array());
Value x_74533 = Value(0.0); Value y_74534 = Value(0.0);
for (Walk t176457(({ const Value t176460 = ({ const Value t176459 = get(F6_74530, NM(2938), SITE(111647)); truthy(t176459) ? t176459 : TX(2); }); ({ const Value t176461[] = {regex(TX(11862), "g")}; invoke(t176460, NM(2488), SITE(111648), t176461, uint32_t(1)); }); })); t176457.next();) { const Value t176458 = listOf(t176457.now()); Value k_74536 = element(t176458, 1.0); Value n3_74537 = element(t176458, 2.0);
{
Value v_74538 = ({ const Value t176465 = ({ const Value t176464 = ({ const Value t176462 = n3_74537; ({ const Value t176463[] = {regex(TX(12065), "g")}; invoke(t176462, NM(309), SITE(111649), t176463, uint32_t(1)); }); }); truthy(t176464) ? t176464 : Value(array()); }); ({ const Value t176466[] = {global(NM(305), SITE(111650))}; invoke(t176465, NM(16), SITE(111651), t176466, uint32_t(1)); }); });
if (equal(k_74536, TX(89))) {
(void)({ const Value t176467 = P15_74532; ({ const Value t176468[] = {Value(array())}; invoke(t176467, NM(2), SITE(111652), t176468, uint32_t(1)); }); });
}
if (equal(k_74536, TX(2089))) {
(void)(x_74533 = element(v_74538, 0.0));
} else {
if (equal(k_74536, TX(1826))) {
(void)(y_74534 = element(v_74538, 0.0));
} else {
{
(void)(x_74533 = element(v_74538, (num(lengthOf(v_74538, SITE(111653))) - 2.0)));
(void)(y_74534 = element(v_74538, (num(lengthOf(v_74538, SITE(111654))) - 1.0)));
}
}
}
(void)({ Value t176470; t176470 = ({ const Value t176471 = element(P15_74532, (num(lengthOf(P15_74532, SITE(111655))) - 1.0)); if (t176471.none()) goto L176469; ({ const Value t176472[] = {listed({x_74533, y_74534})}; invoke(t176471, NM(2), SITE(111656), t176472, uint32_t(1)); }); }); L176469: t176470; });
}
}
Value off3_74535 = (!equal(last4_74531, F6_74530) ? element(get(F6_74530, NM(418), SITE(111657)), 0.0) : Value(0.0));
(void)(g_74522 = made(SHAPE(1865), {f2029(P15_74532, get(q2_74529, NM(58), SITE(111658))), ({ const Value t176474 = get(last4_74531, NM(394), SITE(111659)); !truthy(t176474) ? t176474 : listed({Value(({ Value t176473 = add(element(get(last4_74531, NM(394), SITE(111660)), 0.0), off3_74535); (num(t176473) - num(get(q2_74529, NM(58), SITE(111661)))); })), Value((num(element(get(last4_74531, NM(394), SITE(111662)), 1.0)) - 0.12))}); }), listed({Value((({ Value t176475 = get(F6_74530, NM(166), SITE(111663)); (num(t176475) - num(get(q2_74529, NM(58), SITE(111664)))); }) - 0.12))})}));
}
}
}
}
(void)({ const Value t176476 = G.GLASS6_2394; ({ const Value t176477[] = {key7_74521, g_74522}; invoke(t176476, NM(76), SITE(111665), t176477, uint32_t(2)); }); });
return g_74522;
}
// function 76896
Value w12123(const Call& c) { (void)c;   const Value R6_74583 = c.fn->held_()[0];  Value i_74640 = c[0]; 
return Value((num(element(get(R6_74583, NM(1502), SITE(111870)), i_74640)) - 0.7));
}
// key 78567
Value w12291(const Call& c) { (void)c;     Value s2_75745 = c[0]; 
return ({ const Value t178916 = listed({TX(3652), Value(Jround(num(get(s2_75745, NM(488), SITE(113406)))))}); invoke(t178916, NM(17), SITE(113407), nullptr, uint32_t(0)); });
}
// clamp10 79328
Value w12347(const Call& c) { (void)c;     Value x_75937 = c[0]; Value t179253 = c[1]; if (t179253.undef()) t179253 = Value(0.0); Value a2_75938 = t179253; Value t179254 = c[2]; if (t179254.undef()) t179254 = Value(1.0); Value b_75939 = t179254; 
return (less(x_75937, a2_75938, 0) ? a2_75938 : (less(x_75937, b_75939, 1) ? b_75939 : x_75937));
}
// function 79674
Value w12389(const Call& c) { (void)c;     Value p_76272 = c[0]; Value q3_76273 = c[1]; 
return (({ double t179901 = ({ Value t179899 = get(q3_76273, NM(129), SITE(114057)); (num(t179899) - num(get(q3_76273, NM(60), SITE(114058)))); }); (t179901 > ({ Value t179900 = get(p_76272, NM(129), SITE(114059)); (num(t179900) - num(get(p_76272, NM(60), SITE(114060)))); })); }) ? q3_76273 : p_76272);
}
// afloat2 86787
Value w12522(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76974 = c[0]; Value i_76975 = c[1]; Value T6_76976 = c[2]; Value v_76977 = c[3]; Value way4_76978 = c[4]; Value t181338 = c[5]; if (t181338.undef()) t181338 = get(i_76975, NM(493), SITE(114896)); Value z_76979 = t181338; 
Value R6_76980 = ({ const Value t181339[] = {K2_76974}; call(G.river3_2693, undefined, t181339, uint32_t(1)); });
if (!truthy(R6_76980)) {
return null;
}
double dir_76981 = (less(({ const Value t181340 = T6_76976; ({ const Value t181341[] = {Value(2.0)}; invoke(t181340, NM(61), SITE(114897), t181341, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_76982 = ({ Value t181345 = get(i_76975, NM(103), SITE(114898)); add(t181345, (truthy(v_76977) ? ({ const Value t181342[] = {K2_76974, way4_76978, v_76977, ({ const Value t181343 = T6_76976; ({ const Value t181344[] = {Value(3.0)}; invoke(t181343, NM(61), SITE(114899), t181344, uint32_t(1)); }); }), Value(dir_76981)}; call(G.run3_1163, undefined, t181342, uint32_t(5)); }) : Value(0.0))); }); Value deep4_76983 = ({ const Value t181346[] = {Value(({ Value t181349 = get(R6_76980, NM(702), SITE(114900)); (num(t181349) - num(({ const Value t181347 = get(K2_76974, NM(104), SITE(114901)); ({ const Value t181348[] = {x_76982, z_76979}; invoke(t181347, NM(81), SITE(114902), t181348, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_267, undefined, t181346, uint32_t(3)); }); double m3_76984 = ({ Value t181350 = get(K2_76974, NM(116), SITE(114903)); (num(t181350) / num(add(z_76979, get(K2_76974, NM(587), SITE(114904))))); }); Value X_76985 = ({ const Value t181351 = K2_76974; ({ const Value t181352[] = {x_76982, z_76979}; invoke(t181351, NM(592), SITE(114905), t181352, uint32_t(2)); }); });
if (less(deep4_76983, Value(0.03), 0)) {
return null;
}
(void)({ const Value t181353 = get(K2_76974, NM(186), SITE(114906)); const Value t181355 = get(t181353, NM(30), SITE(114907)); const double t181356 = (num(t181355) * num(deep4_76983)); set(t181353, NM(30), Value(t181356), SITE(114908)); t181356; });
return made(SHAPE(1886), {Value(dir_76981), X_76985, Value(m3_76984), ({ Obj* t181357 = object(4); copyInto(t181357, T6_76976); t181357->put(NM(477), X_76985); t181357->put(NM(8), ({ const Value t181358 = K2_76974; ({ const Value t181359[] = {get(R6_76980, NM(702), SITE(114909)), z_76979}; invoke(t181358, NM(593), SITE(114910), t181359, uint32_t(2)); }); })); t181357->put(NM(302), Value(m3_76984)); Value{t181357}; })});
}
// palewall 87177
Value w12553(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77251 = c[0]; Value i_77252 = c[1]; Value T6_77253 = c[2]; 
Value g_77254 = ({ const Value t182043 = K2_77251; ({ const Value t182044[] = {Value(0.3), get(T6_77253, NM(302), SITE(115299)), Value(3.2)}; invoke(t182043, NM(34), SITE(115300), t182044, uint32_t(3)); }); }); Value P15_77255 = f477(K2_77251, T6_77253, made(SHAPE(1565), {g_77254, Value((less(({ const Value t182045 = T6_77253; ({ const Value t182046[] = {Value(1.0)}; invoke(t182045, NM(61), SITE(115301), t182046, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_77256 = get(i_77252, NM(492), SITE(115302)); Value l_77257 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_77260 = 0.0;
for (; (e_77260 <= 34.0); (e_77260 = (e_77260 + 1.0))) {
{
double u_77261 = (e_77260 / 34.0);
(void)({ const Value t182048 = l_77257; ({ const Value t182049[] = {listed({Value(((-440.0) + (880.0 * u_77261))), Value(({ double t182052 = ((66.0 + (78.0 * Jpow(std::sin((u_77261 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t182050[] = {h4_77256, Value((60.0 + double(i32(e_77260) >> (u32(1.0) & 31))))}; call(G.hash_268, undefined, t182050, uint32_t(2)); }))))); (t182052 + (16.0 * num(({ const Value t182051[] = {h4_77256, Value((90.0 + e_77260))}; call(G.hash_268, undefined, t182051, uint32_t(2)); })))); }))})}; invoke(t182048, NM(2), SITE(115303), t182049, uint32_t(1)); }); });
}
} }
(void)({ const Value t182053 = l_77257; ({ const Value t182054[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t182053, NM(2), SITE(115304), t182054, uint32_t(2)); }); });
(void)({ const Value t182055 = P15_77255; ({ const Value t182056[] = {l_77257, ({ const Value t182057 = K2_77251; ({ const Value t182058[] = {({ const Value t182059 = G.PALE3_2697; ({ const Value t182060[] = {Value(function(w12554, "", 1, {}, 2))}; invoke(t182059, NM(16), SITE(115305), t182060, uint32_t(1)); }); }), Value(0.22)}; invoke(t182057, NM(584), SITE(115306), t182058, uint32_t(2)); }); })}; invoke(t182055, NM(562), SITE(115307), t182056, uint32_t(2)); }); });
Value v_77258 = Value(array());
{ double e_77263 = 0.0;
for (; (e_77263 < 24.0); (e_77263 = (e_77263 + 1.0))) {
{
double a3_77264 = ({ double t182063 = ((-410.0) + (e_77263 * 35.0)); (t182063 + (16.0 * num(({ const Value t182062[] = {h4_77256, Value((130.0 + e_77263))}; call(G.hash_268, undefined, t182062, uint32_t(2)); })))); }); double y_77265 = (30.0 + (60.0 * num(({ const Value t182064[] = {h4_77256, Value((160.0 + e_77263))}; call(G.hash_268, undefined, t182064, uint32_t(2)); }))));
(void)({ const Value t182065 = v_77258; ({ const Value t182066[] = {listed({listed({Value(a3_77264), Value(y_77265)}), listed({Value((a3_77264 + 3.0)), Value(((y_77265 + 26.0) + (26.0 * num(({ const Value t182067[] = {h4_77256, Value((190.0 + e_77263))}; call(G.hash_268, undefined, t182067, uint32_t(2)); })))))})})}; invoke(t182065, NM(2), SITE(115308), t182066, uint32_t(1)); }); });
}
} }
(void)({ const Value t182068 = P15_77255; ({ const Value t182069[] = {v_77258, ({ const Value t182070 = K2_77251; ({ const Value t182071[] = {G.BLACK3_1158, Value(0.2)}; invoke(t182070, NM(555), SITE(115309), t182071, uint32_t(2)); }); }), Value(0.8)}; invoke(t182068, NM(210), SITE(115310), t182069, uint32_t(3)); }); });
double a2_77259 = (-400.0);
{ double e_77266 = 0.0;
for (; ((a2_77259 < 380.0) && (e_77266 < 9.0)); (e_77266 = (e_77266 + 1.0))) {
{
double u_77267 = ((a2_77259 + 420.0) / 840.0); double w_77268 = (70.0 + (130.0 * Jpow(num(({ const Value t182073 = T6_77253; ({ const Value t182074[] = {Value(7.0), Value(e_77266)}; invoke(t182073, NM(61), SITE(115311), t182074, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t182075[] = {K2_77251, P15_77255, Value((a2_77259 + (w_77268 / 2.0))), Value(w_77268), Value(((96.0 + (104.0 * std::sin((u_77267 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t182076 = T6_77253; ({ const Value t182077[] = {Value(8.0), Value(e_77266)}; invoke(t182076, NM(61), SITE(115312), t182077, uint32_t(2)); }); })))))), add(h4_77256, Value((e_77266 * 3.0)))}; call(G.tower2_2707, undefined, t182075, uint32_t(6)); });
(void)(a2_77259 = ({ double t182080 = a2_77259; (t182080 + (((w_77268 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t182078 = T6_77253; ({ const Value t182079[] = {Value(6.0), Value(e_77266)}; invoke(t182078, NM(61), SITE(115313), t182079, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t182081[] = {K2_77251, P15_77255, Value(500.0), Value(40.0), add(h4_77256, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2708, undefined, t182081, uint32_t(6)); });
return undefined;
}
// kerbstones 89047
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78290 = c[0]; Value q2_78291 = c[1]; Value T6_78292 = c[2]; 
Value P15_78293 = f477(K2_78290, T6_78292, undefined);
{ double e_78294 = 0.0;
for (; (e_78294 < 12.0); (e_78294 = (e_78294 + 1.0))) {
{
const Value t184477 = listOf(({ const Value t184474 = T6_78292; ({ const Value t184475[] = {({ Value t184476 = get(q2_78291, NM(103), SITE(116820)); add(t184476, Value(((e_78294 - 5.5) * 3.2))); })}; invoke(t184474, NM(81), SITE(116821), t184475, uint32_t(1)); }); })); Value x_78295 = element(t184477, 0.0); Value y_78296 = element(t184477, 1.0); Value Q6_78297 = f477(K2_78290, ({ Obj* t184478 = object(3); copyInto(t184478, T6_78292); t184478->put(NM(7), x_78295); t184478->put(NM(8), y_78296); Value{t184478}; }), undefined); double h4_78298 = (0.75 + (0.2 * num(({ const Value t184479[] = {get(q2_78291, NM(495), SITE(116822)), Value(e_78294)}; call(G.hash_268, undefined, t184479, uint32_t(2)); }))));
(void)({ const Value t184480 = Q6_78297; ({ const Value t184481[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_78298 * 0.8))}), listed({Value((-0.1)), Value(h4_78298)}), listed({Value(0.12), Value((h4_78298 * 0.98))}), listed({Value(0.22), Value((h4_78298 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t184480, NM(562), SITE(116823), t184481, uint32_t(2)); }); });
if (less(get(K2_78290, NM(613), SITE(116824)), Value(0.3), 1)) {
(void)({ const Value t184482 = Q6_78297; ({ const Value t184483[] = {Value((-0.2)), Value((h4_78298 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t184482, NM(476), SITE(116825), t184483, uint32_t(6)); }); });
}
}
} }
(void)({ P15_78293; undefined; });
return undefined;
}
// hexed 89587
Value w12807(const Call& c) { (void)c;     Value h4_78459 = c[0]; 
return ({ const Value t184887 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t184888[] = {Value(function(w12808, "", 1, {h4_78459}, 2))}; invoke(t184887, NM(16), SITE(117074), t184888, uint32_t(1)); }); });
}
// yucca 89749
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78604 = c[0]; 
Value m3_78605 = Value(array());
{ double i_78606 = 0.0;
for (; (i_78606 < 13.0); (i_78606 = (i_78606 + 1.0))) {
{
double a2_78607 = ((-1.35) + ((2.7 * i_78606) / 12.0)); double L5_78608 = (0.5 + (0.16 * num(({ const Value t185106[] = {s2_78604, Value(i_78606)}; call(G.hash_268, undefined, t185106, uint32_t(2)); }))));
(void)({ const Value t185107 = m3_78605; ({ const Value t185108[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_78607) * L5_78608)), Value((0.06 + (std::cos(a2_78607) * L5_78608)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t185107, NM(2), SITE(117193), t185108, uint32_t(1)); }); });
}
} }
if (less(({ const Value t185109[] = {s2_78604, Value(40.0)}; call(G.hash_268, undefined, t185109, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t185110 = m3_78605; ({ const Value t185111[] = {({ const Value t185112[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_2833, undefined, t185112, uint32_t(6)); })}; invoke(t185110, NM(2), SITE(117194), t185111, uint32_t(1)); }); });
(void)({ const Value t185113 = m3_78605; ({ const Value t185114[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t185113, NM(2), SITE(117195), t185114, uint32_t(1)); }); });
}
}
return ({ const Value t185115[] = {m3_78605}; call(G.many_2831, undefined, t185115, uint32_t(1)); });
}
// cottonwood 89827
Value w12854(const Call& c) { (void)c;     Value q2_78674 = c[0]; Value h4_78675 = c[1]; Value S44_78676 = c[2]; 
return get(S44_78676, NM(15), SITE(117211));
}
// drivein 90624
Value w12889(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78924 = c[0]; Value i_78925 = c[1]; Value T6_78926 = c[2]; 
const Value t186090 = T6_78926; needObject(t186090); Value r4_78927 = get(t186090, NM(61), SITE(117719)); const Value t186091 = K2_78924; needObject(t186091); Value c2_78928 = get(t186091, NM(186), SITE(117720)); Value css12_78929 = get(t186091, NM(555), SITE(117721)); Value L5_78930 = get(t186091, NM(207), SITE(117722)); Value time_78931 = get(t186091, NM(502), SITE(117723)); Value P15_78932 = ({ const Value t186092[] = {K2_78924, get(T6_78926, NM(477), SITE(117724)), add(get(T6_78926, NM(8), SITE(117725)), Value(1.0)), get(T6_78926, NM(302), SITE(117726)), get(T6_78926, NM(49), SITE(117727))}; call(G.pen4_2825, undefined, t186092, uint32_t(5)); }); double W9_78933 = 24.0; double H7_78934 = 11.0; double b_78935 = 5.0; double on14_78936 = ({ Value t186094 = ({ const Value t186093[] = {get(L5_78930, NM(65), SITE(117728)), Value(0.5), Value(0.8)}; call(G.ease_267, undefined, t186093, uint32_t(3)); }); (num(t186094) * (less(get(get(K2_78924, NM(501), SITE(117729)), NM(489), SITE(117730)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t186095 = 0.9; set(c2_78928, NM(290), Value(t186095), SITE(117731)); t186095; });
(void)({ const Value t186096 = P15_78932; ({ const Value t186097[] = {({ const Value t186100 = ({ const Value t186098 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t186099[] = {Value(function(w12890, "", 1, {Value(b_78935)}, 2))}; invoke(t186098, NM(16), SITE(117732), t186099, uint32_t(1)); }); }); ({ const Value t186101[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_78935)})}), listed({listed({Value(5.0), Value(b_78935)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t186100, NM(358), SITE(117733), t186101, uint32_t(1)); }); }), get(T6_78926, NM(49), SITE(117734)), Value(1.0)}; invoke(t186096, NM(210), SITE(117735), t186097, uint32_t(3)); }); });
(void)({ const Value t186102 = P15_78932; ({ const Value t186103[] = {Value(((-W9_78933) / 2.0)), Value(b_78935), Value(W9_78933), Value(H7_78934), (truthy(on14_78936) ? ({ const Value t186104[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_78929, undefined, t186104, uint32_t(1)); }) : ({ const Value t186105 = T6_78926; ({ const Value t186106[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t186105, NM(559), SITE(117736), t186106, uint32_t(1)); }); }))}; invoke(t186102, NM(476), SITE(117737), t186103, uint32_t(5)); }); });
if ((on14_78936 > 0.05)) {
{
(void)({ const Value t186107 = c2_78928; invoke(t186107, NM(35), SITE(117738), nullptr, uint32_t(0)); });
(void)({ const Value t186108 = c2_78928; invoke(t186108, NM(119), SITE(117739), nullptr, uint32_t(0)); });
(void)({ const Value t186109 = c2_78928; ({ const Value t186110[] = {add(({ const Value t186111 = P15_78932; ({ const Value t186112[] = {Value(((-W9_78933) / 2.0))}; invoke(t186111, NM(477), SITE(117740), t186112, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t186113 = P15_78932; ({ const Value t186114[] = {Value((b_78935 + H7_78934))}; invoke(t186113, NM(560), SITE(117741), t186114, uint32_t(1)); }); }), Value(1.0)), Value(((W9_78933 * num(get(T6_78926, NM(302), SITE(117742)))) - 2.0)), Value(((H7_78934 * num(get(T6_78926, NM(302), SITE(117743)))) - 2.0))}; invoke(t186109, NM(120), SITE(117744), t186110, uint32_t(4)); }); });
(void)({ const Value t186115 = c2_78928; invoke(t186115, NM(121), SITE(117745), nullptr, uint32_t(0)); });
Value n3_78938 = ({ double t186116 = std::floor((num(time_78931) / 7.0)); add(Value(t186116), get(i_78925, NM(492), SITE(117746))); }); double k_78939 = Jmod(num(n3_78938), 4.0); double u_78940 = Jmod((num(time_78931) / 7.0), 1.0); Value g_78941 = ({ const Value t186117 = c2_78928; ({ const Value t186118[] = {Value(0.0), ({ const Value t186119 = P15_78932; ({ const Value t186120[] = {Value((b_78935 + H7_78934))}; invoke(t186119, NM(560), SITE(117747), t186120, uint32_t(1)); }); }), Value(0.0), ({ const Value t186121 = P15_78932; ({ const Value t186122[] = {Value(b_78935)}; invoke(t186121, NM(560), SITE(117748), t186122, uint32_t(1)); }); })}; invoke(t186117, NM(301), SITE(117749), t186118, uint32_t(4)); }); }); Value col_78942 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_78939);
(void)({ const Value t186123 = g_78941; ({ const Value t186124[] = {Value(0.0), ({ const Value t186125[] = {element(col_78942, 0.0), Value(on14_78936)}; call(css12_78929, undefined, t186125, uint32_t(2)); })}; invoke(t186123, NM(45), SITE(117750), t186124, uint32_t(2)); }); });
(void)({ const Value t186126 = g_78941; ({ const Value t186127[] = {Value(1.0), ({ const Value t186128[] = {element(col_78942, 1.0), Value(on14_78936)}; call(css12_78929, undefined, t186128, uint32_t(2)); })}; invoke(t186126, NM(45), SITE(117751), t186127, uint32_t(2)); }); });
(void)({ const Value t186129 = g_78941; set(c2_78928, NM(27), t186129, SITE(117752)); t186129; });
(void)({ const Value t186130 = c2_78928; ({ const Value t186131[] = {({ const Value t186132 = P15_78932; ({ const Value t186133[] = {Value((-12.0))}; invoke(t186132, NM(477), SITE(117753), t186133, uint32_t(1)); }); }), ({ const Value t186134 = P15_78932; ({ const Value t186135[] = {Value((b_78935 + H7_78934))}; invoke(t186134, NM(560), SITE(117754), t186135, uint32_t(1)); }); }), Value((W9_78933 * num(get(T6_78926, NM(302), SITE(117755))))), Value((H7_78934 * num(get(T6_78926, NM(302), SITE(117756)))))}; invoke(t186130, NM(46), SITE(117757), t186131, uint32_t(4)); }); });
Value B14_78943 = ({ const Value t186136[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_78929, undefined, t186136, uint32_t(2)); });
if ((k_78939 == 0.0)) {
{
(void)({ const Value t186137 = P15_78932; ({ const Value t186138[] = {listed({listed({Value((-12.0)), Value(b_78935)}), listed({Value((-12.0)), Value((b_78935 + 3.0))}), listed({Value((-6.0)), Value((b_78935 + 5.5))}), listed({Value((-3.0)), Value((b_78935 + 3.0))}), listed({Value(2.0), Value((b_78935 + 6.4))}), listed({Value(6.0), Value((b_78935 + 3.0))}), listed({Value(12.0), Value((b_78935 + 4.4))}), listed({Value(12.0), Value(b_78935)})}), B14_78943, Value(false)}; invoke(t186137, NM(562), SITE(117758), t186138, uint32_t(3)); }); });
(void)({ const Value t186139 = P15_78932; ({ const Value t186140[] = {Value(4.0), Value((b_78935 + 8.0)), Value(1.2), ({ const Value t186141[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on14_78936)}; call(css12_78929, undefined, t186141, uint32_t(2)); })}; invoke(t186139, NM(349), SITE(117759), t186140, uint32_t(4)); }); });
}
} else {
if ((k_78939 == 1.0)) {
{
(void)({ const Value t186142 = P15_78932; ({ const Value t186143[] = {Value(((-3.4) + u_78940)), Value((b_78935 + 6.0)), Value(1.7), B14_78943}; invoke(t186142, NM(349), SITE(117760), t186143, uint32_t(4)); }); });
(void)({ const Value t186144 = P15_78932; ({ const Value t186145[] = {Value((2.6 - u_78940)), Value((b_78935 + 5.6)), Value(1.6), B14_78943}; invoke(t186144, NM(349), SITE(117761), t186145, uint32_t(4)); }); });
(void)({ const Value t186146 = P15_78932; ({ const Value t186147[] = {listed({listed({Value(((-6.0) + u_78940)), Value(b_78935)}), listed({Value(((-5.0) + u_78940)), Value((b_78935 + 4.4))}), listed({Value(((-1.6) + u_78940)), Value((b_78935 + 4.4))}), listed({Value(((-1.0) + u_78940)), Value(b_78935)})}), B14_78943, Value(false)}; invoke(t186146, NM(562), SITE(117762), t186147, uint32_t(3)); }); });
(void)({ const Value t186148 = P15_78932; ({ const Value t186149[] = {listed({listed({Value((0.6 - u_78940)), Value(b_78935)}), listed({Value((1.2 - u_78940)), Value((b_78935 + 4.0))}), listed({Value((4.4 - u_78940)), Value((b_78935 + 4.0))}), listed({Value((5.4 - u_78940)), Value(b_78935)})}), B14_78943, Value(false)}; invoke(t186148, NM(562), SITE(117763), t186149, uint32_t(3)); }); });
}
} else {
if ((k_78939 == 2.0)) {
{
(void)({ const Value t186150 = B14_78943; set(c2_78928, NM(27), t186150, SITE(117764)); t186150; });
(void)({ const Value t186151 = c2_78928; ({ const Value t186152[] = {({ const Value t186153 = P15_78932; ({ const Value t186154[] = {Value((-12.0))}; invoke(t186153, NM(477), SITE(117765), t186154, uint32_t(1)); }); }), ({ const Value t186155 = P15_78932; ({ const Value t186156[] = {Value((b_78935 + 2.0))}; invoke(t186155, NM(560), SITE(117766), t186156, uint32_t(1)); }); }), Value((W9_78933 * num(get(T6_78926, NM(302), SITE(117767))))), Value((2.0 * num(get(T6_78926, NM(302), SITE(117768)))))}; invoke(t186151, NM(46), SITE(117769), t186152, uint32_t(4)); }); });
(void)({ Value t186161 = ({ const Value t186157 = P15_78932; ({ const Value t186158[] = {Value(((-9.0) + (17.0 * u_78940)))}; invoke(t186157, NM(477), SITE(117770), t186158, uint32_t(1)); }); }); Value t186162 = ({ const Value t186159 = P15_78932; ({ const Value t186160[] = {Value((b_78935 + 1.8))}; invoke(t186159, NM(560), SITE(117771), t186160, uint32_t(1)); }); }); double t186163 = (2.2 * num(get(T6_78926, NM(302), SITE(117772)))); f1145(c2_78928, TX(1431), t186161, t186162, Value(t186163), made(SHAPE(1928), {Value(1.0), Value((num(time_78931) * 9.0)), B14_78943, B14_78943})); });
(void)({ const Value t186164 = P15_78932; ({ const Value t186165[] = {Value(((-8.9) + (17.0 * u_78940))), Value((b_78935 + 7.4)), Value(0.6), B14_78943}; invoke(t186164, NM(349), SITE(117773), t186165, uint32_t(4)); }); });
(void)({ const Value t186166 = P15_78932; ({ const Value t186167[] = {listed({listed({Value(((-9.5) + (17.0 * u_78940))), Value((b_78935 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_78940))), Value((b_78935 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_78940))), Value((b_78935 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_78940))), Value((b_78935 + 5.0))})}), B14_78943, Value(false)}; invoke(t186166, NM(562), SITE(117774), t186167, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t186168 = P15_78932; ({ const Value t186169[] = {listed({listed({Value(((-3.0) + (2.0 * u_78940))), Value((b_78935 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_78940))), Value((b_78935 + 8.4))}), listed({Value((1.0 + (2.0 * u_78940))), Value((b_78935 + 8.4))}), listed({Value((3.0 + (2.0 * u_78940))), Value((b_78935 + 7.0))}), listed({Value((1.0 + (2.0 * u_78940))), Value((b_78935 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_78940))), Value((b_78935 + 6.4))})}), B14_78943, Value(false)}; invoke(t186168, NM(562), SITE(117775), t186169, uint32_t(3)); }); });
(void)({ const Value t186170 = P15_78932; ({ const Value t186171[] = {listed({listed({Value(((-1.0) + (2.0 * u_78940))), Value((b_78935 + 6.4))}), listed({Value((1.0 + (2.0 * u_78940))), Value((b_78935 + 6.4))}), listed({Value((3.0 + (2.0 * u_78940))), Value(b_78935)}), listed({Value(((-3.0) + (2.0 * u_78940))), Value(b_78935)})}), ({ const Value t186172[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_78929, undefined, t186172, uint32_t(2)); }), Value(false)}; invoke(t186170, NM(562), SITE(117776), t186171, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t186173 = c2_78928; invoke(t186173, NM(40), SITE(117777), nullptr, uint32_t(0)); });
(void)({ const Value t186174[] = {K2_78924, get(T6_78926, NM(477), SITE(117778)), ({ const Value t186175 = P15_78932; ({ const Value t186176[] = {Value(b_78935)}; invoke(t186175, NM(560), SITE(117779), t186176, uint32_t(1)); }); }), Value((26.0 * num(get(T6_78926, NM(302), SITE(117780))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on14_78936) * (0.8 + (0.2 * num(({ const Value t186177[] = {Value(4.0), Value(1.0), Value((num(time_78931) * 5.0))}; call(G.noise_269, undefined, t186177, uint32_t(3)); }))))))}; call(G.glow2_2826, undefined, t186174, uint32_t(6)); });
}
}
if ((on14_78936 > 0.3)) {
{
{ double e_78944 = 0.0;
for (; (e_78944 < 7.0); (e_78944 = (e_78944 + 1.0))) {
if (less(({ const Value t186179[] = {Value((20.0 + e_78944))}; call(r4_78927, undefined, t186179, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_78945 = ({ double t186180 = (num(get(i_78925, NM(103), SITE(117781))) - 22.0); (t186180 + (e_78944 * 7.0)); });
(void)({ const Value t186181 = K2_78924; ({ const Value t186182[] = {made(SHAPE(1553), {({ Value t186184 = listed({TX(139), TX(1735), TX(186), TX(187), TX(11708)}); element(t186184, double(i32((num(({ const Value t186183[] = {Value((30.0 + e_78944))}; call(r4_78927, undefined, t186183, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_78945), Value(((e_78944 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t186186 = listed({TX(2158), TX(2155), TX(820), TX(12502)}); element(t186186, double(i32((num(({ const Value t186185[] = {Value((40.0 + e_78944))}; call(r4_78927, undefined, t186185, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_78925, NM(493), SITE(117782))) - 9.0)), Value(function(w12891, "", 1, {K2_78924, i_78925}, 2))}; invoke(t186181, NM(1596), SITE(117783), t186182, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t186187 = P15_78932; ({ const Value t186188[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t186189 = T6_78926; ({ const Value t186190[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t186189, NM(559), SITE(117784), t186190, uint32_t(1)); }); })}; invoke(t186187, NM(476), SITE(117785), t186188, uint32_t(5)); }); });
(void)({ const Value t186191 = P15_78932; ({ const Value t186192[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t186193 = T6_78926; ({ const Value t186194[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t186193, NM(559), SITE(117786), t186194, uint32_t(1)); }); })}; invoke(t186191, NM(476), SITE(117787), t186192, uint32_t(5)); }); });
(void)({ const Value t186195[] = {K2_78924, P15_78932, TX(12512), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_2822, NM(1107), SITE(117788)), ({ const Value t186196[] = {K2_78924, get(i_78925, NM(492), SITE(117789))}; call(G.flick2_2829, undefined, t186196, uint32_t(2)); })}; call(G.neonText_2828, undefined, t186195, uint32_t(8)); });
return undefined;
}
// hitcher 90993
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79200 = c[0]; Value q2_79201 = c[1]; Value T6_79202 = c[2]; 
Value P15_79203 = ({ const Value t186983[] = {K2_79200, q2_79201, T6_79202}; call(G.straight2_2864, undefined, t186983, uint32_t(3)); }); Value o_79204 = ({ const Value t186984 = K2_79200; ({ const Value t186985[] = {get(q2_79201, NM(495), SITE(118365))}; invoke(t186984, NM(631), SITE(118366), t186985, uint32_t(1)); }); }); Value word5_79205 = ({ Value t186986 = listed({TX(12573), TX(12574), TX(12575), TX(12576), TX(12577)}); element(t186986, Jmod(num(get(q2_79201, NM(495), SITE(118367))), 5.0)); });
(void)({ const Value t186987 = K2_79200; ({ const Value t186988[] = {get(q2_79201, NM(103), SITE(118368)), get(q2_79201, NM(493), SITE(118369)), ({ Obj* t186989 = object(5); copyInto(t186989, o_79204); t186989->put(NM(297), Value((less(({ const Value t186990 = T6_79202; ({ const Value t186991[] = {Value(2.0)}; invoke(t186990, NM(61), SITE(118370), t186991, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t186989->put(NM(469), ({ Value t186992 = G.HATS2_2865; element(t186992, Jmod(num(get(q2_79201, NM(495), SITE(118371))), 4.0)); })); t186989->put(NM(361), ((std::fabs(({ Value t186993 = get(q2_79201, NM(103), SITE(118372)); (num(t186993) - num(get(K2_79200, NM(103), SITE(118373)))); })) < 70.0) ? TX(1413) : TX(500))); t186989->put(NM(370), Value((-1.0))); Value{t186989}; })}; invoke(t186987, NM(505), SITE(118374), t186988, uint32_t(3)); }); });
(void)({ const Value t186994 = P15_79203; ({ const Value t186995[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t186996 = T6_79202; ({ const Value t186997[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t186996, NM(204), SITE(118375), t186997, uint32_t(1)); }); })}; invoke(t186994, NM(562), SITE(118376), t186995, uint32_t(2)); }); });
(void)({ const Value t186998 = P15_79203; ({ const Value t186999[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t187000 = T6_79202; ({ const Value t187001[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t187000, NM(204), SITE(118377), t187001, uint32_t(1)); }); })}; invoke(t186998, NM(562), SITE(118378), t186999, uint32_t(2)); }); });
(void)({ const Value t187002 = P15_79203; ({ const Value t187003[] = {word5_79205, Value(1.6), Value(0.14), Value(0.28), ({ const Value t187004 = K2_79200; ({ const Value t187005[] = {G.BLACK9_2820, Value(0.85)}; invoke(t187004, NM(555), SITE(118379), t187005, uint32_t(2)); }); })}; invoke(t187002, NM(39), SITE(118380), t187003, uint32_t(5)); }); });
return undefined;
}
// cone3 91441
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79423 = c[0]; Value k_79424 = c[1]; Value X_79425 = c[2]; Value w_79426 = c[3]; 
double u_79427 = (num(X_79425) / num(w_79426)); double i_79428 = std::floor(u_79427);
double h4_79429 = 0.0;
{ double e_79430 = (i_79428 - 1.0);
for (; (e_79430 <= (i_79428 + 1.0)); (e_79430 = (e_79430 + 1.0))) {
{
double c2_79431 = ({ double t187641 = (e_79430 + 0.5); (t187641 + (0.5 * (num(({ const Value t187640[] = {sd_79423, k_79424, Value(e_79430)}; call(G.hash_268, undefined, t187640, uint32_t(3)); })) - 0.5))); }); double r4_79432 = (0.55 + (0.4 * num(({ const Value t187642[] = {sd_79423, add(k_79424, Value(1.0)), Value(e_79430)}; call(G.hash_268, undefined, t187642, uint32_t(3)); })))); double d_79433 = (std::fabs((u_79427 - c2_79431)) / r4_79432);
if ((d_79433 < 1.0)) {
(void)(h4_79429 = ({ double t187644 = h4_79429; Jmax(t187644, ((0.35 + (0.65 * num(({ const Value t187643[] = {sd_79423, add(k_79424, Value(2.0)), Value(e_79430)}; call(G.hash_268, undefined, t187643, uint32_t(3)); })))) * Jpow((1.0 - d_79433), 0.82))); }));
}
}
} }
return Value(h4_79429);
}
// palmtree 91546
Value w13013(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t187758[] = {Value(6.0), Value(function(w13014, "", 1, {}, 2))}; call(G.set5_2894, undefined, t187758, uint32_t(2)); });
}
// function 92104
Value w13037(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79656 = c.fn->held_()[0]; const Value T6_79655 = c.fn->held_()[1];  Value K3_79661 = c[0]; 
return ({ const Value t187948 = global(NM(50), SITE(118920)); ({ const Value t187949[] = {f477(K3_79661, made(SHAPE(88), {get(p_79656, NM(7), SITE(118921)), get(p_79656, NM(8), SITE(118922)), get(T6_79655, NM(302), SITE(118923)), ({ const Value t187950[] = {K3_79661, get(T6_79655, NM(493), SITE(118924))}; call(G.near23_2756, undefined, t187950, uint32_t(2)); }), get(T6_79655, NM(190), SITE(118925)), get(T6_79655, NM(61), SITE(118926))}), undefined), made(SHAPE(507), {K3_79661})}; invoke(t187948, NM(55), SITE(118927), t187949, uint32_t(2)); }); });
}
// species 92744
Value w13076(const Call& c) { (void)c;     Value r4_79740 = c[0]; 
return (less(r4_79740, Value(0.7), 0) ? listed({TX(26), Value(0.3), Value(0.8)}) : listed({TX(542), Value(0.5), Value(1.6)}));
}
// function 93751
Value w13155(const Call& c) { (void)c;     Value __80157 = c[0]; Value e_80158 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_80158) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_80158) * 0.62)))})});
}
// grainbins 94740
Value w13244(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80736 = c[0]; Value i_80737 = c[1]; Value T6_80738 = c[2]; 
Value P15_80739 = ({ const Value t190665[] = {K2_80736, T6_80738, made(SHAPE(272), {Value((less(({ const Value t190666 = T6_80738; ({ const Value t190667[] = {Value(1.0)}; invoke(t190666, NM(61), SITE(120531), t190667, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190665, uint32_t(3)); }); Value q2_80740 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_80741 = 0.0;
for (; (e_80741 < 4.0); (e_80741 = (e_80741 + 1.0))) {
{
double a2_80742 = ((-20.0) + (e_80741 * 8.6)); double w_80743 = 7.6; Value h4_80744 = ({ Value t190669 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t190669, e_80741); });
(void)({ const Value t190670 = P15_80739; ({ const Value t190671[] = {Value(a2_80742), Value((-0.5)), Value(w_80743), h4_80744, q2_80740}; invoke(t190670, NM(570), SITE(120532), t190671, uint32_t(5)); }); });
(void)({ const Value t190672 = P15_80739; ({ const Value t190673[] = {({ const Value t190674 = global(NM(122), SITE(120533)); ({ const Value t190675[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w13245, "", 2, {Value(a2_80742), h4_80744, Value(w_80743)}, 2))}; invoke(t190674, NM(123), SITE(120534), t190675, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t190672, NM(210), SITE(120535), t190673, uint32_t(3)); }); });
(void)({ const Value t190676 = P15_80739; ({ const Value t190677[] = {listed({listed({Value((a2_80742 - 0.2)), Value((num(h4_80744) - 0.5))}), listed({Value((a2_80742 + (w_80743 * 0.42))), add(h4_80744, Value(2.6))}), listed({Value((a2_80742 + (w_80743 * 0.58))), add(h4_80744, Value(2.6))}), listed({Value(((a2_80742 + w_80743) + 0.2)), Value((num(h4_80744) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t190676, NM(562), SITE(120536), t190677, uint32_t(2)); }); });
}
} }
(void)({ const Value t190678 = P15_80739; ({ const Value t190679[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t190678, NM(476), SITE(120537), t190679, uint32_t(5)); }); });
(void)({ const Value t190680 = P15_80739; ({ const Value t190681[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t190680, NM(210), SITE(120538), t190681, uint32_t(3)); }); });
(void)({ const Value t190682 = P15_80739; ({ const Value t190683[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t190682, NM(133), SITE(120539), t190683, uint32_t(4)); }); });
(void)({ const Value t190684 = P15_80739; ({ const Value t190685[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t190684, NM(476), SITE(120540), t190685, uint32_t(5)); }); });
(void)({ const Value t190686 = P15_80739; ({ const Value t190687[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t190688 = P15_80739; ({ const Value t190689[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t190688, NM(565), SITE(120541), t190689, uint32_t(1)); }); })}; invoke(t190686, NM(562), SITE(120542), t190687, uint32_t(2)); }); });
(void)({ const Value t190690 = K2_80736; ({ const Value t190691[] = {made(SHAPE(1553), {TX(12524), Value((num(get(i_80737, NM(103), SITE(120543))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(2080), Value(0.0), Value(1.0)}), Value((num(get(i_80737, NM(493), SITE(120544))) - 1.0)), Value(function(w13246, "", 1, {K2_80736, i_80737}, 2))}; invoke(t190690, NM(1596), SITE(120545), t190691, uint32_t(3)); }); });
return undefined;
}
// function 94764
Value w13248(const Call& c) { (void)c;     Value a2_80755 = c[0]; 
return listed({listed({a2_80755, Value(0.0)}), listed({a2_80755, Value(2.7)})});
}
// balloons 95211
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81066 = c[0]; Value q2_81067 = c[1]; Value T6_81068 = c[2]; 
Value h0_81069 = get(K2_81066, NM(488), SITE(121056)); double calm2_81070 = ({ double t191425 = ({ Value t191421 = ({ const Value t191419[] = {h0_81069, Value(5.0), Value(5.6)}; call(G.ease_267, undefined, t191419, uint32_t(3)); }); (num(t191421) * (1.0 - num(({ const Value t191420[] = {h0_81069, Value(10.0), Value(11.0)}; call(G.ease_267, undefined, t191420, uint32_t(3)); })))); }); (t191425 + ({ Value t191424 = ({ const Value t191422[] = {h0_81069, Value(16.4), Value(17.2)}; call(G.ease_267, undefined, t191422, uint32_t(3)); }); (num(t191424) * (1.0 - num(({ const Value t191423[] = {h0_81069, Value(20.0), Value(20.8)}; call(G.ease_267, undefined, t191423, uint32_t(3)); })))); })); });
if ((calm2_81070 < 0.03)) {
return undefined;
}
(void)({ const Value t191426 = get(K2_81066, NM(186), SITE(121057)); const Value t191428 = get(t191426, NM(30), SITE(121058)); const double t191429 = (num(t191428) * calm2_81070); set(t191426, NM(30), Value(t191429), SITE(121059)); t191429; });
Value P15_81071 = f477(K2_81066, T6_81068, undefined); Value t_81072 = get(K2_81066, NM(502), SITE(121060));
{ Box* e_81073 = box(Value(0.0));
for (bool t191430 = false;; t191430 = true) { if (t191430) { e_81073 = box(e_81073->v); (e_81073->v = Value((num(e_81073->v) + 1.0)));
 } if (!less(e_81073->v, Value(6.0), 0)) break;
{
double a2_81075 = ({ double t191432 = ((-110.0) + (220.0 * num(f13308(1.0, q2_81067, e_81073)))); (t191432 + (9.0 * std::sin(num(({ double t191431 = (num(t_81072) * 0.03); add(Value(t191431), e_81073->v); }))))); }); double b_81076 = ({ double t191434 = (22.0 + (70.0 * num(f13308(2.0, q2_81067, e_81073)))); (t191434 + (3.0 * std::sin(({ double t191433 = (num(t_81072) * 0.08); (t191433 + (num(e_81073->v) * 2.0)); })))); }); double r4_81077 = (7.6 + (2.0 * num(f13308(3.0, q2_81067, e_81073)))); Value c1_81078 = ({ Value t191435 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(236.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(170.0)}), listed({Value(120.0), Value(80.0), Value(150.0)}), listed({Value(80.0), Value(150.0), Value(110.0)}), listed({Value(230.0), Value(120.0), Value(60.0)})}); element(t191435, e_81073->v); }); Value c2_81079 = ({ Value t191436 = listed({listed({Value(240.0), Value(220.0), Value(180.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(240.0), Value(200.0), Value(80.0)})}); element(t191436, Jmod(num(e_81073->v), 3.0)); });
Value L5_81080 = Value(array());
{ double k_81083 = 0.0;
for (; (k_81083 <= 14.0); (k_81083 = (k_81083 + 1.0))) {
{
double u_81084 = ((-0.62) + (((M_PI + 1.24) * k_81083) / 14.0));
(void)({ const Value t191438 = L5_81080; ({ const Value t191439[] = {listed({Value((a2_81075 + (r4_81077 * std::cos(u_81084)))), Value((b_81076 + ((r4_81077 * 1.04) * std::sin(u_81084))))})}; invoke(t191438, NM(2), SITE(121061), t191439, uint32_t(1)); }); });
}
} }
(void)({ const Value t191440 = L5_81080; ({ const Value t191441[] = {listed({Value((a2_81075 - (r4_81077 * 0.16))), Value((b_81076 - (r4_81077 * 1.28)))}), listed({Value((a2_81075 + (r4_81077 * 0.16))), Value((b_81076 - (r4_81077 * 1.28)))})}; invoke(t191440, NM(2), SITE(121062), t191441, uint32_t(2)); }); });
(void)({ const Value t191442 = P15_81071; ({ const Value t191443[] = {L5_81080, c1_81078}; invoke(t191442, NM(562), SITE(121063), t191443, uint32_t(2)); }); });
(void)({ const Value t191444 = P15_81071; ({ const Value t191445[] = {listed({listed({Value((a2_81075 - (r4_81077 * 0.36))), Value((b_81076 + (r4_81077 * 0.96)))}), listed({Value((a2_81075 + (r4_81077 * 0.36))), Value((b_81076 + (r4_81077 * 0.96)))}), listed({Value((a2_81075 + (r4_81077 * 0.44))), Value(b_81076)}), listed({Value((a2_81075 + (r4_81077 * 0.08))), Value((b_81076 - (r4_81077 * 1.26)))}), listed({Value((a2_81075 - (r4_81077 * 0.08))), Value((b_81076 - (r4_81077 * 1.26)))}), listed({Value((a2_81075 - (r4_81077 * 0.44))), Value(b_81076)})}), c2_81079, Value(false)}; invoke(t191444, NM(562), SITE(121064), t191445, uint32_t(3)); }); });
(void)({ const Value t191446 = P15_81071; ({ const Value t191447[] = {listed({listed({Value((a2_81075 + (r4_81077 * 0.4))), Value((b_81076 + (r4_81077 * 0.9)))}), listed({Value((a2_81075 + r4_81077)), Value(b_81076)}), listed({Value((a2_81075 + (r4_81077 * 0.7))), Value((b_81076 - (r4_81077 * 0.6)))}), listed({Value((a2_81075 + (r4_81077 * 0.16))), Value((b_81076 - (r4_81077 * 1.28)))}), listed({Value((a2_81075 + (r4_81077 * 0.7))), Value(b_81076)})}), Value(0.16)}; invoke(t191446, NM(215), SITE(121065), t191447, uint32_t(2)); }); });
(void)({ const Value t191448 = P15_81071; ({ const Value t191449[] = {listed({listed({listed({Value((a2_81075 - 0.8)), Value((b_81076 - (r4_81077 * 1.26)))}), listed({Value((a2_81075 - 0.6)), Value((b_81076 - (r4_81077 * 1.7)))})}), listed({listed({Value((a2_81075 + 0.8)), Value((b_81076 - (r4_81077 * 1.26)))}), listed({Value((a2_81075 + 0.6)), Value((b_81076 - (r4_81077 * 1.7)))})})}), get(P15_81071, NM(190), SITE(121066)), Value(0.7)}; invoke(t191448, NM(210), SITE(121067), t191449, uint32_t(3)); }); });
(void)({ const Value t191450 = P15_81071; ({ const Value t191451[] = {Value((a2_81075 - 0.8)), Value(((b_81076 - (r4_81077 * 1.7)) - 1.1)), Value(1.6), Value(1.1), listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t191450, NM(476), SITE(121068), t191451, uint32_t(5)); }); });
double on14_81081 = (Jmax(0.0, (std::sin(({ double t191452 = (num(t_81072) * 0.5); (t191452 + (num(e_81073->v) * 2.1)); })) - 0.7)) * 3.0);
if ((on14_81081 > 0.02)) {
(void)({ const Value t191453 = P15_81071; ({ const Value t191454[] = {Value(a2_81075), Value((b_81076 - (r4_81077 * 1.1))), Value((r4_81077 * 1.2)), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(((0.5 * on14_81081) * (0.4 + (0.6 * num(get(get(K2_81066, NM(207), SITE(121069)), NM(65), SITE(121070)))))))}; invoke(t191453, NM(572), SITE(121071), t191454, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 96426
Value w13441(const Call& c) { (void)c;   const double W9_81827 = num(c.fn->held_()[0]); const double u_81841 = num(c.fn->held_()[1]); const double vx_81829 = num(c.fn->held_()[2]); const double vy_81830 = num(c.fn->held_()[3]);  Value v_81842 = c[0]; 
double a2_81843 = (M_PI * (1.0 - num(v_81842)));
return f13438((std::cos(a2_81843) * W9_81827), (15.0 + (std::sin(a2_81843) * 12.0)), Value(u_81841), vx_81829, vy_81830);
}
// mulecorral 96644
Value w13457(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81973 = c[0]; Value i_81974 = c[1]; Value T6_81975 = c[2]; 
Value P15_81976 = ({ const Value t193817[] = {K2_81973, ({ const Value t193818[] = {K2_81973, i_81974, T6_81975}; call(G.atRoad_3022, undefined, t193818, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193817, uint32_t(2)); });
(void)({ const Value t193819 = P15_81976; ({ const Value t193820[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t193819, NM(476), SITE(122503), t193820, uint32_t(5)); }); });
(void)({ const Value t193821 = P15_81976; ({ const Value t193822[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t193823 = P15_81976; ({ const Value t193824[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t193823, NM(565), SITE(122504), t193824, uint32_t(1)); }); })}; invoke(t193821, NM(562), SITE(122505), t193822, uint32_t(2)); }); });
(void)({ const Value t193825 = P15_81976; ({ const Value t193826[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t193825, NM(476), SITE(122506), t193826, uint32_t(5)); }); });
Value l_81977 = Value(array());
for (Walk t193827(listed({Value(0.5), Value(1.0), Value(1.45)})); t193827.next();) { Value b_81978 = t193827.now();
(void)({ const Value t193828 = l_81977; ({ const Value t193829[] = {listed({listed({Value((-10.0)), b_81978}), listed({Value(16.0), b_81978})})}; invoke(t193828, NM(2), SITE(122507), t193829, uint32_t(1)); }); });
}
{ double e_81979 = 0.0;
for (; (e_81979 < 11.0); (e_81979 = (e_81979 + 1.0))) {
(void)({ const Value t193831 = l_81977; ({ const Value t193832[] = {listed({listed({Value(((-10.0) + (e_81979 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_81979 * 2.6))), Value(1.6)})})}; invoke(t193831, NM(2), SITE(122508), t193832, uint32_t(1)); }); });
} }
{ double e_81980 = 0.0;
for (; (e_81980 < 7.0); (e_81980 = (e_81980 + 1.0))) {
{
Value h4_81981 = ({ const Value t193834[] = {get(i_81974, NM(492), SITE(122509)), Value(e_81980)}; call(G.hash_268, undefined, t193834, uint32_t(2)); });
(void)({ const Value t193835 = K2_81973; ({ const Value t193836[] = {TX(1218), add(Value(({ double t193837 = (num(get(i_81974, NM(103), SITE(122510))) - 7.0); (t193837 + (e_81980 * 3.1)); })), h4_81981), Value((num(get(i_81974, NM(493), SITE(122511))) - 0.1)), made(SHAPE(2013), {Value((less(h4_81981, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t193838[] = {Value(std::sin(({ double t193839 = (num(get(K2_81973, NM(502), SITE(122512))) * 0.15); (t193839 + (e_81980 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t193838, uint32_t(3)); }), ({ Value t193840 = get(K2_81973, NM(502), SITE(122513)); add(t193840, Value(e_81980)); }), ({ Value t193841 = listed({TX(12870), TX(12987), TX(11634), TX(12538)}); element(t193841, double(i32((num(h4_81981) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t193835, NM(1152), SITE(122514), t193836, uint32_t(4)); }); });
}
} }
(void)({ const Value t193842 = P15_81976; ({ const Value t193843[] = {l_81977, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_81976, NM(302), SITE(122515))))))}; invoke(t193842, NM(210), SITE(122516), t193843, uint32_t(3)); }); });
{ double e_81982 = 0.0;
for (; (e_81982 < 4.0); (e_81982 = (e_81982 + 1.0))) {
(void)({ const Value t193845 = P15_81976; ({ const Value t193846[] = {listed({listed({Value(((-9.0) + (e_81982 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_81982 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_81982 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_81982 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_81982 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t193845, NM(562), SITE(122517), t193846, uint32_t(2)); }); });
} }
(void)({ const Value t193847 = P15_81976; ({ const Value t193848[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t193847, NM(476), SITE(122518), t193848, uint32_t(5)); }); });
(void)({ const Value t193849[] = {K2_81973, i_81974, Value((num(get(i_81974, NM(493), SITE(122519))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1905), {Value(1.0), Value(2.0), TX(12988), TX(1076)})}), listed({Value(8.0), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(12887)})}), listed({Value(12.0), made(SHAPE(1949), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_3023, undefined, t193849, uint32_t(4)); });
(void)({ const Value t193850 = P15_81976; ({ const Value t193851[] = {Value(22.0), Value(0.0), Value(5.0), TX(541), Value(3.0)}; invoke(t193850, NM(574), SITE(122520), t193851, uint32_t(5)); }); });
return undefined;
}
// rapids 96663
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81983 = c[0]; Value i_81984 = c[1]; Value T6_81985 = c[2]; 
Value c2_81986 = get(K2_81983, NM(186), SITE(122521)); Value R6_81987 = ({ const Value t193854 = get(({ Value t193852 = get(K2_81983, NM(646), SITE(122522)); element(t193852, get(K2_81983, NM(647), SITE(122523))); }), NM(701), SITE(122524)); truthy(t193854) ? t193854 : get(({ Value t193853 = get(K2_81983, NM(646), SITE(122525)); element(t193853, get(K2_81983, NM(649), SITE(122526))); }), NM(701), SITE(122527)); });
if (!truthy(R6_81987)) {
return undefined;
}
Value day_2_81988 = get(get(K2_81983, NM(207), SITE(122528)), NM(576), SITE(122529)); Value foam_81989 = ({ const Value t193855 = K2_81983; ({ const Value t193856[] = {get(get(K2_81983, NM(207), SITE(122530)), NM(104), SITE(122531)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_81988))))}; invoke(t193855, NM(556), SITE(122532), t193856, uint32_t(3)); }); });
for (Walk t193857(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t193857.next();) { const Value t193858 = listOf(t193857.now()); Value z_81990 = element(t193858, 0.0); Value n3_81991 = element(t193858, 1.0); Value w_81992 = element(t193858, 2.0);
{
double m3_81993 = ({ Value t193859 = get(K2_81983, NM(116), SITE(122533)); (num(t193859) / num(add(z_81990, get(K2_81983, NM(587), SITE(122534))))); }); Value y_81994 = ({ const Value t193860 = K2_81983; ({ const Value t193861[] = {get(R6_81987, NM(702), SITE(122535)), z_81990}; invoke(t193860, NM(593), SITE(122536), t193861, uint32_t(2)); }); });
(void)({ const Value t193862 = c2_81986; invoke(t193862, NM(119), SITE(122537), nullptr, uint32_t(0)); });
{ Box* e_81995 = box(Value(0.0));
for (bool t193863 = false;; t193863 = true) { if (t193863) { e_81995 = box(e_81995->v); (e_81995->v = Value((num(e_81995->v) + 1.0)));
 } if (!less(e_81995->v, n3_81991, 0)) break;
{
double a2_81997 = ((num(f13459(1.0, i_81984, e_81995, z_81990)) - 0.5) * 92.0); double b_81998 = Jmax(0.0, (1.0 - (std::fabs(a2_81997) / 50.0))); double u_81999 = (0.6 + (0.4 * std::sin(({ double t193865 = ({ Value t193864 = get(K2_81983, NM(502), SITE(122538)); (num(t193864) * num(add(Value(2.2), f13459(2.0, i_81984, e_81995, z_81990)))); }); (t193865 + (num(f13459(3.0, i_81984, e_81995, z_81990)) * 9.0)); })))); double H7_82000 = ((((0.5 + (1.1 * num(f13459(4.0, i_81984, e_81995, z_81990)))) * num(w_81992)) * u_81999) * b_81998); double W9_82001 = ((2.0 + (4.0 * num(f13459(5.0, i_81984, e_81995, z_81990)))) * b_81998); Value x_82002 = ({ const Value t193866 = K2_81983; ({ const Value t193867[] = {add(get(i_81984, NM(103), SITE(122539)), Value(a2_81997)), z_81990}; invoke(t193866, NM(592), SITE(122540), t193867, uint32_t(2)); }); });
(void)({ const Value t193868 = c2_81986; ({ const Value t193869[] = {Value((num(x_82002) - (W9_82001 * m3_81993))), add(y_81994, Value(0.8))}; invoke(t193868, NM(326), SITE(122541), t193869, uint32_t(2)); }); });
(void)({ const Value t193870 = c2_81986; ({ const Value t193871[] = {Value((num(x_82002) - ((W9_82001 * 0.3) * m3_81993))), Value((num(y_81994) - ((H7_82000 * m3_81993) * 0.5))), x_82002, Value((num(y_81994) - (H7_82000 * m3_81993)))}; invoke(t193870, NM(327), SITE(122542), t193871, uint32_t(4)); }); });
(void)({ const Value t193872 = c2_81986; ({ const Value t193873[] = {add(x_82002, Value(((W9_82001 * 0.24) * m3_81993))), Value((num(y_81994) - ((H7_82000 * m3_81993) * 0.4))), add(x_82002, Value((W9_82001 * m3_81993))), add(y_81994, Value(0.8))}; invoke(t193872, NM(327), SITE(122543), t193873, uint32_t(4)); }); });
}
} }
(void)({ const Value t193876 = ({ const Value t193874 = K2_81983; ({ const Value t193875[] = {foam_81989, Value(0.8)}; invoke(t193874, NM(555), SITE(122544), t193875, uint32_t(2)); }); }); set(c2_81986, NM(27), t193876, SITE(122545)); t193876; });
(void)({ const Value t193877 = c2_81986; invoke(t193877, NM(204), SITE(122546), nullptr, uint32_t(0)); });
if (less(z_81990, Value(100.0), 1)) {
{ Box* e_82004 = box(Value(0.0));
for (bool t193878 = false;; t193878 = true) { if (t193878) { e_82004 = box(e_82004->v); (e_82004->v = Value((num(e_82004->v) + 1.0)));
 } if (!less(e_82004->v, Value(5.0), 0)) break;
{
Value x_82006 = ({ const Value t193879 = K2_81983; ({ const Value t193880[] = {({ Value t193881 = get(i_81984, NM(103), SITE(122547)); add(t193881, Value(((num(f13460(1.0, i_81984, e_82004, z_81990)) - 0.5) * 80.0))); }), z_81990}; invoke(t193879, NM(592), SITE(122548), t193880, uint32_t(2)); }); }); double r4_82007 = ((0.8 + (1.6 * num(f13460(2.0, i_81984, e_82004, z_81990)))) * m3_81993);
(void)({ const Value t193882 = c2_81986; invoke(t193882, NM(119), SITE(122549), nullptr, uint32_t(0)); });
(void)({ const Value t193883 = c2_81986; ({ const Value t193884[] = {Value((num(x_82006) - (r4_82007 * 1.4))), add(y_81994, Value(1.0))}; invoke(t193883, NM(326), SITE(122550), t193884, uint32_t(2)); }); });
(void)({ const Value t193885 = c2_81986; ({ const Value t193886[] = {Value((num(x_82006) - r4_82007)), Value((num(y_81994) - (r4_82007 * 0.7)))}; invoke(t193885, NM(276), SITE(122551), t193886, uint32_t(2)); }); });
(void)({ const Value t193887 = c2_81986; ({ const Value t193888[] = {add(x_82006, Value((r4_82007 * 0.2))), Value((num(y_81994) - r4_82007))}; invoke(t193887, NM(276), SITE(122552), t193888, uint32_t(2)); }); });
(void)({ const Value t193889 = c2_81986; ({ const Value t193890[] = {add(x_82006, Value((r4_82007 * 1.2))), Value((num(y_81994) - (r4_82007 * 0.5)))}; invoke(t193889, NM(276), SITE(122553), t193890, uint32_t(2)); }); });
(void)({ const Value t193891 = c2_81986; ({ const Value t193892[] = {add(x_82006, Value((r4_82007 * 1.5))), add(y_81994, Value(1.0))}; invoke(t193891, NM(276), SITE(122554), t193892, uint32_t(2)); }); });
(void)({ const Value t193893 = c2_81986; invoke(t193893, NM(277), SITE(122555), nullptr, uint32_t(0)); });
(void)({ const Value t193900 = ({ const Value t193894 = K2_81983; ({ const Value t193895[] = {({ const Value t193896 = K2_81983; ({ const Value t193897[] = {z_81990, ({ const Value t193898 = get(K2_81983, NM(207), SITE(122556)); ({ const Value t193899[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t193898, NM(193), SITE(122557), t193899, uint32_t(1)); }); })}; invoke(t193896, NM(372), SITE(122558), t193897, uint32_t(2)); }); })}; invoke(t193894, NM(555), SITE(122559), t193895, uint32_t(1)); }); }); set(c2_81986, NM(27), t193900, SITE(122560)); t193900; });
(void)({ const Value t193901 = c2_81986; invoke(t193901, NM(204), SITE(122561), nullptr, uint32_t(0)); });
}
} }
}
{ double e_82009 = 0.0;
for (; (e_82009 < 4.0); (e_82009 = (e_82009 + 1.0))) {
{
Value u_82010 = ({ Value t193903 = get(K2_81983, NM(502), SITE(122562)); f417(t193903, 0.5, e_82009, Value(4.0), undefined); }); Value h4_82011 = ({ const Value t193904[] = {get(i_81984, NM(492), SITE(122563)), Value(e_82009), z_81990}; call(G.hash_268, undefined, t193904, uint32_t(3)); });
(void)({ Value t193909 = ({ const Value t193905 = K2_81983; ({ const Value t193906[] = {({ Value t193908 = ({ Value t193907 = get(i_81984, NM(103), SITE(122564)); add(t193907, Value(((num(h4_82011) - 0.5) * 60.0))); }); add(t193908, Value((num(u_82010) * 4.0))); }), z_81990}; invoke(t193905, NM(592), SITE(122565), t193906, uint32_t(2)); }); }); double t193910 = (num(y_81994) - ((1.0 + (num(u_82010) * 1.6)) * m3_81993)); double t193911 = ((0.6 + (1.2 * num(u_82010))) * m3_81993); double t193912 = (0.22 * (1.0 - num(u_82010))); f425(c2_81986, t193909, Value(t193910), t193911, foam_81989, Value(t193912), Value(e_82009)); });
}
} }
}
}
return undefined;
}
// raft 96698
Value f13462(double a2_82017, Value q2_82018, Value P15_82015) { 
(void)({ const Value t193950 = P15_82015; ({ const Value t193951[] = {listed({listed({Value((a2_82017 - 3.0)), Value(0.1)}), listed({Value((a2_82017 - 3.2)), Value(0.7)}), listed({Value((a2_82017 - 2.6)), Value(1.0)}), listed({Value((a2_82017 + 2.6)), Value(1.0)}), listed({Value((a2_82017 + 3.3)), Value(0.8)}), listed({Value((a2_82017 + 3.0)), Value(0.1)})}), q2_82018}; invoke(t193950, NM(562), SITE(122597), t193951, uint32_t(2)); }); });
(void)({ const Value t193952 = P15_82015; ({ const Value t193953[] = {listed({listed({listed({Value((a2_82017 - 2.8)), Value(0.55)}), listed({Value((a2_82017 + 2.9)), Value(0.55)})})}), ({ const Value t193954 = q2_82018; ({ const Value t193955[] = {Value(function(w13463, "", 1, {}, 2))}; invoke(t193954, NM(16), SITE(122598), t193955, uint32_t(1)); }); }), Value(1.0)}; invoke(t193952, NM(210), SITE(122599), t193953, uint32_t(3)); }); });
(void)({ const Value t193956 = P15_82015; ({ const Value t193957[] = {Value((a2_82017 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t193956, NM(476), SITE(122600), t193957, uint32_t(5)); }); });
(void)({ const Value t193958 = P15_82015; ({ const Value t193959[] = {Value((a2_82017 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t193958, NM(476), SITE(122601), t193959, uint32_t(5)); }); });
(void)({ const Value t193960 = P15_82015; ({ const Value t193961[] = {listed({listed({listed({Value((a2_82017 - 1.8)), Value(1.1)}), listed({Value((a2_82017 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_82017 + 1.4)), Value(1.1)}), listed({Value((a2_82017 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t193960, NM(210), SITE(122602), t193961, uint32_t(3)); }); });
return undefined;
}
// grow3 97608
Value f13525(double x_82345, double y_82346, double a2_82347, double r4_82348, double deep4_82349, Value W9_82342, Value L5_82341, Value s2_82339) { Globals& G = *now_; 
double X_82350 = (x_82345 + (std::sin(a2_82347) * r4_82348)); double Y_82351 = (y_82346 + (std::cos(a2_82347) * r4_82348));
(void)({ const Value t194330 = W9_82342; ({ const Value t194331[] = {({ const Value t194332[] = {Value(x_82345), Value(y_82346), Value(X_82350), Value(Y_82351), Value((0.012 + (0.009 * deep4_82349))), Value((0.009 + (0.007 * deep4_82349)))}; call(G.stick2_3055, undefined, t194332, uint32_t(6)); })}; invoke(t194330, NM(2), SITE(122733), t194331, uint32_t(1)); }); });
if (truthy(deep4_82349)) {
for (Walk t194333(listed({Value((-1.0)), Value(1.0)})); t194333.next();) { Value d_82352 = t194333.now();
(void)f13525(X_82350, Y_82351, ((a2_82347 * 0.8) + (num(d_82352) * (0.34 + (0.12 * num(f13524(lengthOf(W9_82342, SITE(122734)), s2_82339)))))), (r4_82348 * 0.74), (deep4_82349 - 1.0), W9_82342, L5_82341, s2_82339);
}
} else {
{ double e_82353 = 0.0;
for (; (e_82353 < 7.0); (e_82353 = (e_82353 + 1.0))) {
{
double q2_82354 = ((-1.6) + ((3.2 * e_82353) / 6.0));
(void)({ const Value t194335 = L5_82341; ({ const Value t194336[] = {listed({listed({Value((X_82350 - 0.012)), Value(Y_82351)}), listed({Value((X_82350 + (std::sin(q2_82354) * 0.1))), Value((Y_82351 + (std::cos(q2_82354) * 0.09)))}), listed({Value((X_82350 + 0.012)), Value(Y_82351)})})}; invoke(t194335, NM(2), SITE(122735), t194336, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// table6 97954
Value w13576(const Call& c) { (void)c;     Value K2_82486 = c[0]; Value P15_82487 = c[1]; Value T6_82488 = c[2]; Value x_82489 = c[3]; Value w_82490 = c[4]; Value wood5_82491 = c[5]; 
(void)({ const Value t194538 = P15_82487; ({ const Value t194539[] = {Value((num(x_82489) - (num(w_82490) / 2.0))), Value(0.62), w_82490, Value(0.1), wood5_82491}; invoke(t194538, NM(476), SITE(122820), t194539, uint32_t(5)); }); });
(void)({ const Value t194540 = P15_82487; ({ const Value t194541[] = {listed({listed({listed({Value(((num(x_82489) - (num(w_82490) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_82489) - (num(w_82490) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_82489, Value((num(w_82490) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_82489, Value((num(w_82490) / 2.0)))) - 0.1)), Value(0.62)})})}), wood5_82491, Value(Jmax(1.2, (0.08 * num(get(P15_82487, NM(302), SITE(122821))))))}; invoke(t194540, NM(210), SITE(122822), t194541, uint32_t(3)); }); });
return undefined;
}
// walkers 98146
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82688 = c[0]; Value q2_82689 = c[1]; Value T6_82690 = c[2]; 
Value n3_82691 = ({ const Value t194869[] = {T6_82690, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194869, uint32_t(4)); }); const Value t194871 = listOf(({ const Value t194870[] = {K2_82688, q2_82689, T6_82690, Value(34.0), Value(1.2)}; call(G.walkOf_3105, undefined, t194870, uint32_t(5)); })); Value X_82692 = element(t194871, 0.0); Value dir_82693 = element(t194871, 1.0); Value walk6_82694 = element(t194871, 2.0);
{ double j_82695 = 0.0;
for (; less(Value(j_82695), n3_82691, 0); (j_82695 = (j_82695 + 1.0))) {
{
double x_82696 = (num(X_82692) - ((num(dir_82693) * j_82695) * 1.15)); Value i_82697 = ({ Value t194873 = get(q2_82689, NM(495), SITE(123034)); add(t194873, Value((j_82695 * 7.0))); }); Value z_82698 = ({ Value t194874 = get(q2_82689, NM(493), SITE(123035)); add(t194874, Value((0.3 * double(i32(j_82695) & i32(1.0))))); }); Value w_82699 = ({ const Value t194875 = T6_82690; ({ const Value t194876[] = {Value((10.0 + j_82695))}; invoke(t194875, NM(61), SITE(123036), t194876, uint32_t(1)); }); });
if (less(w_82699, Value(0.6), 0)) {
{
(void)f2983(K2_82688, Value(x_82696), z_82698, i_82697, made(SHAPE(1530), {dir_82693, add(walk6_82694, Value(j_82695))}));
Value P15_82700 = ({ const Value t194877[] = {K2_82688, Value(x_82696), z_82698, get(T6_82690, NM(190), SITE(123037)), dir_82693}; call(G.spot_3091, undefined, t194877, uint32_t(5)); }); Value k_82701 = ({ const Value t194878 = T6_82690; ({ const Value t194879[] = {Value((20.0 + j_82695))}; invoke(t194878, NM(61), SITE(123038), t194879, uint32_t(1)); }); });
if (less(k_82701, Value(0.3), 0)) {
(void)({ const Value t194880[] = {P15_82700, ({ const Value t194881 = T6_82690; ({ const Value t194882[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t194881, NM(204), SITE(123039), t194882, uint32_t(1)); }); }), Value(1.78), ({ const Value t194883 = T6_82690; ({ const Value t194884[] = {({ Value t194885 = G.FRUIT2_3109; element(t194885, Jmod(j_82695, 5.0)); })}; invoke(t194883, NM(204), SITE(123040), t194884, uint32_t(1)); }); })}; call(G.basin_3102, undefined, t194880, uint32_t(4)); });
} else {
if (less(k_82701, Value(0.55), 0)) {
(void)({ const Value t194886[] = {P15_82700, ({ const Value t194887 = T6_82690; ({ const Value t194888[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t194887, NM(204), SITE(123041), t194888, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_3103, undefined, t194886, uint32_t(3)); });
} else {
if (less(k_82701, Value(0.75), 0)) {
(void)({ const Value t194889[] = {P15_82700, ({ const Value t194890 = T6_82690; ({ const Value t194891[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t194890, NM(204), SITE(123042), t194891, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_3104, undefined, t194889, uint32_t(3)); });
} else {
(void)({ const Value t194892 = P15_82700; ({ const Value t194893[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t194894 = T6_82690; ({ const Value t194895[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t194894, NM(204), SITE(123043), t194895, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_82700, NM(302), SITE(123044))))))}; invoke(t194892, NM(210), SITE(123045), t194893, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t194896 = T6_82690; ({ const Value t194897[] = {Value((30.0 + j_82695))}; invoke(t194896, NM(61), SITE(123046), t194897, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t194898 = K2_82688; ({ const Value t194899[] = {Value((x_82696 - (num(dir_82693) * 0.8))), z_82698, ({ Obj* t194900 = object(4); copyInto(t194900, ({ const Value t194901 = K2_82688; ({ const Value t194902[] = {add(i_82697, Value(3.0))}; invoke(t194901, NM(631), SITE(123047), t194902, uint32_t(1)); }); })); t194900->put(NM(152), Value(0.6)); t194900->put(NM(370), dir_82693); t194900->put(NM(496), Value((num(walk6_82694) * 1.5))); Value{t194900}; })}; invoke(t194898, NM(505), SITE(123048), t194899, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t194903 = K2_82688; ({ const Value t194904[] = {Value(x_82696), z_82698, ({ Obj* t194905 = object(6); copyInto(t194905, ({ const Value t194906 = K2_82688; ({ const Value t194907[] = {i_82697}; invoke(t194906, NM(631), SITE(123049), t194907, uint32_t(1)); }); })); t194905->put(NM(370), dir_82693); t194905->put(NM(496), add(walk6_82694, Value(j_82695))); t194905->put(NM(297), Value((less(({ const Value t194908 = T6_82690; ({ const Value t194909[] = {Value((40.0 + j_82695))}; invoke(t194908, NM(61), SITE(123050), t194909, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t194905->put(NM(469), ({ const Value t194910[] = {K2_82688, i_82697}; call(G.shirtOf_3101, undefined, t194910, uint32_t(2)); })); t194905->put(NM(84), (less(({ const Value t194911 = T6_82690; ({ const Value t194912[] = {Value((41.0 + j_82695))}; invoke(t194911, NM(61), SITE(123051), t194912, uint32_t(1)); }); }), Value(0.3), 0) ? TX(511) : ({ 0.0; undefined; }))); Value{t194905}; })}; invoke(t194903, NM(505), SITE(123052), t194904, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// tailor 98363
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82853 = c[0]; Value q2_82854 = c[1]; Value T6_82855 = c[2]; 
Value P15_82856 = ({ const Value t195460[] = {K2_82853, q2_82854, T6_82855}; call(G.straight3_3097, undefined, t195460, uint32_t(3)); });
(void)({ const Value t195461[] = {K2_82853, P15_82856, Value(0.0), Value(3.4), Value(2.2), ({ const Value t195462 = T6_82855; ({ const Value t195463[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t195462, NM(204), SITE(123402), t195463, uint32_t(1)); }); })}; call(G.shade6_3107, undefined, t195461, uint32_t(6)); });
(void)({ const Value t195464 = P15_82856; ({ const Value t195465[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T6_82855, NM(190), SITE(123403)), Value(0.9)}; invoke(t195464, NM(210), SITE(123404), t195465, uint32_t(3)); }); });
{ Box* e_82857 = box(Value(0.0));
for (bool t195466 = false;; t195466 = true) { if (t195466) { e_82857 = box(e_82857->v); (e_82857->v = Value((num(e_82857->v) + 1.0)));
 } if (!less(e_82857->v, Value(4.0), 0)) break;
{
double a2_82858 = ((-1.5) + (num(e_82857->v) * 0.8)); Value col_82859 = ({ const Value t195467 = T6_82855; ({ const Value t195468[] = {({ const Value t195469 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t195470[] = {Value(function(w13657, "", 1, {q2_82854, Value(reinterpret_cast<uint64_t>(e_82857), 0)}, 2))}; invoke(t195469, NM(16), SITE(123405), t195470, uint32_t(1)); }); })}; invoke(t195467, NM(204), SITE(123406), t195468, uint32_t(1)); }); });
(void)({ const Value t195471 = P15_82856; ({ const Value t195472[] = {listed({listed({Value(a2_82858), Value(1.84)}), listed({Value((a2_82858 - 0.12)), Value(1.6)}), listed({Value((a2_82858 + 0.02)), Value(1.55)}), listed({Value((a2_82858 - 0.08)), Value(0.95)}), listed({Value((a2_82858 + 0.5)), Value(0.95)}), listed({Value((a2_82858 + 0.4)), Value(1.55)}), listed({Value((a2_82858 + 0.54)), Value(1.6)}), listed({Value((a2_82858 + 0.42)), Value(1.84)})}), col_82859}; invoke(t195471, NM(562), SITE(123407), t195472, uint32_t(2)); }); });
}
} }
(void)({ const Value t195473[] = {K2_82853, P15_82856, T6_82855, Value(0.5), Value(1.2), ({ const Value t195474 = T6_82855; ({ const Value t195475[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t195474, NM(204), SITE(123408), t195475, uint32_t(1)); }); })}; call(G.table6_3106, undefined, t195473, uint32_t(6)); });
(void)({ const Value t195476 = P15_82856; ({ const Value t195477[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t195478 = T6_82855; ({ const Value t195479[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t195478, NM(204), SITE(123409), t195479, uint32_t(1)); }); })}; invoke(t195476, NM(562), SITE(123410), t195477, uint32_t(2)); }); });
(void)({ const Value t195480 = P15_82856; ({ const Value t195481[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t195482 = T6_82855; ({ const Value t195483[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t195482, NM(204), SITE(123411), t195483, uint32_t(1)); }); }), Value(true)}; invoke(t195480, NM(349), SITE(123412), t195481, uint32_t(5)); }); });
(void)({ const Value t195484 = K2_82853; ({ const Value t195485[] = {Value((num(get(q2_82854, NM(103), SITE(123413))) - 0.5)), get(q2_82854, NM(493), SITE(123414)), ({ Obj* t195486 = object(3); copyInto(t195486, ({ const Value t195487 = K2_82853; ({ const Value t195488[] = {get(q2_82854, NM(495), SITE(123415))}; invoke(t195487, NM(631), SITE(123416), t195488, uint32_t(1)); }); })); t195486->put(NM(361), TX(1320)); t195486->put(NM(801), TX(1497)); Value{t195486}; })}; invoke(t195484, NM(505), SITE(123417), t195485, uint32_t(3)); }); });
return undefined;
}
// lift6 99815
double f13780(Value X_83577, Value z_83578, Value K2_83563, Value i_83564) { 
return (less(z_83578, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t197764 = ({ const Value t197756 = K2_83563; ({ const Value t197757[] = {({ const Value t197758 = get(K2_83563, NM(500), SITE(124954)); ({ const Value t197759[] = {get(i_83564, NM(103), SITE(124955))}; invoke(t197758, NM(42), SITE(124956), t197759, uint32_t(1)); }); }), z_83578}; invoke(t197756, NM(593), SITE(124957), t197757, uint32_t(2)); }); }); (num(t197764) - num(({ const Value t197760 = K2_83563; ({ const Value t197761[] = {({ const Value t197762 = get(K2_83563, NM(104), SITE(124958)); ({ const Value t197763[] = {X_83577, z_83578}; invoke(t197762, NM(81), SITE(124959), t197763, uint32_t(2)); }); }), z_83578}; invoke(t197760, NM(593), SITE(124960), t197761, uint32_t(2)); }); }))); })));
}
// function 100060
Value w13820(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_83677 = c.fn->held_()[0]; const Value S44_83674 = c.fn->held_()[1]; const Value P15_83675 = c.fn->held_()[2]; const Value mat5_83676 = c.fn->held_()[3];   
{ double e_83678 = 0.0;
for (; (e_83678 < 5.0); (e_83678 = (e_83678 + 1.0))) {
{
double x_83679 = ((-1.8) + (e_83678 * 0.86)); double n3_83680 = (3.0 + double(i32((num(({ const Value t198002[] = {Value((20.0 + e_83678))}; call(r4_83677, undefined, t198002, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_83681 = ({ Value t198004 = G.PLASTIC_3137; element(t198004, Jmod(double(i32(num(({ double t198003 = (e_83678 * 2.0); add(Value(t198003), get(S44_83674, NM(495), SITE(125088))); }))) & i32(7.0)), 6.0)); });
{ double k_83682 = 0.0;
for (; (k_83682 < n3_83680); (k_83682 = (k_83682 + 1.0))) {
(void)({ const Value t198006 = P15_83675; ({ const Value t198007[] = {listed({listed({Value((x_83679 - 0.3)), Value((k_83682 * 0.16))}), listed({Value((x_83679 - 0.4)), Value(((k_83682 * 0.16) + 0.24))}), listed({Value((x_83679 + 0.4)), Value(((k_83682 * 0.16) + 0.24))}), listed({Value((x_83679 + 0.3)), Value((k_83682 * 0.16))})}), ({ const Value t198008[] = {(truthy(double(i32(k_83682) & i32(1.0))) ? ({ const Value t198009 = q2_83681; ({ const Value t198010[] = {Value(function(w13821, "", 1, {}, 2))}; invoke(t198009, NM(16), SITE(125089), t198010, uint32_t(1)); }); }) : q2_83681)}; call(mat5_83676, undefined, t198008, uint32_t(1)); })}; invoke(t198006, NM(562), SITE(125090), t198007, uint32_t(2)); }); });
} }
}
} }
{ double e_83684 = 0.0;
for (; (e_83684 < 3.0); (e_83684 = (e_83684 + 1.0))) {
{
double x_83685 = (2.4 + (e_83684 * 0.1)); double y_83686 = (e_83684 * 0.44);
(void)({ const Value t198012 = P15_83675; ({ const Value t198013[] = {listed({listed({Value((x_83685 - 0.16)), Value(y_83686)}), listed({Value((x_83685 - 0.17)), Value((y_83686 + 0.34))}), listed({Value((x_83685 - 0.06)), Value((y_83686 + 0.42))}), listed({Value((x_83685 + 0.14)), Value((y_83686 + 0.42))}), listed({Value((x_83685 + 0.17)), Value((y_83686 + 0.34))}), listed({Value((x_83685 + 0.17)), Value(y_83686)})}), ({ const Value t198014[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_83676, undefined, t198014, uint32_t(1)); })}; invoke(t198012, NM(562), SITE(125091), t198013, uint32_t(2)); }); });
}
} }
(void)({ const Value t198015 = P15_83675; ({ const Value t198016[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S44_83674, NM(190), SITE(125092)), Value(1.0)}; invoke(t198015, NM(210), SITE(125093), t198016, uint32_t(3)); }); });
(void)f3048(S44_83674, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_3137, 0.34);
return undefined;
}
// function 100443
Value w13868(const Call& c) { (void)c;   const Value K2_83822 = c.fn->held_()[0]; const Value z_83826 = c.fn->held_()[1];  Value X_83839 = c[0]; 
return ({ const Value t198540 = get(K2_83822, NM(104), SITE(125404)); ({ const Value t198541[] = {X_83839, Value((num(z_83826) - 1.4))}; invoke(t198540, NM(81), SITE(125405), t198541, uint32_t(2)); }); });
}
// temple 101723
Value w13974(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84382 = c[0]; Value i_84383 = c[1]; Value T6_84384 = c[2]; 
const Value t199536 = T6_84384; needObject(t199536); Value r4_84385 = get(t199536, NM(61), SITE(125911)); double dir_84386 = (less(({ const Value t199537[] = {Value(1.0)}; call(r4_84385, undefined, t199537, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_84387 = ({ const Value t199538[] = {K2_84382, i_84383, T6_84384, Value(27.0), Value(dir_84386)}; call(G.street2_3232, undefined, t199538, uint32_t(5)); }); Value wall6_84388 = ({ const Value t199539 = T6_84384; ({ const Value t199540[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t199539, NM(559), SITE(125912), t199540, uint32_t(1)); }); }); Value tile2_84389 = ({ const Value t199541 = T6_84384; ({ const Value t199542[] = {({ Value t199544 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t199544, double(i32((num(({ const Value t199543[] = {Value(2.0)}; call(r4_84385, undefined, t199543, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t199541, NM(559), SITE(125913), t199542, uint32_t(1)); }); }); Value gold2_84390 = ({ const Value t199545 = T6_84384; ({ const Value t199546[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t199545, NM(559), SITE(125914), t199546, uint32_t(1)); }); }); Value rim4_84391 = ({ const Value t199547 = T6_84384; ({ const Value t199548[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t199547, NM(559), SITE(125915), t199548, uint32_t(1)); }); }); const Value t199549 = K2_84382; needObject(t199549); Value c2_84392 = get(t199549, NM(186), SITE(125916)); Value L5_84393 = get(t199549, NM(207), SITE(125917));
(void)({ const double t199550 = 0.9; set(c2_84392, NM(290), Value(t199550), SITE(125918)); t199550; });
(void)({ const Value t199551 = P15_84387; ({ const Value t199552[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t199553 = T6_84384; ({ const Value t199554[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t199553, NM(559), SITE(125919), t199554, uint32_t(1)); }); })}; invoke(t199551, NM(476), SITE(125920), t199552, uint32_t(5)); }); });
(void)({ const Value t199555 = P15_84387; ({ const Value t199556[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall6_84388}; invoke(t199555, NM(476), SITE(125921), t199556, uint32_t(5)); }); });
{ double e_84395 = 0.0;
for (; (e_84395 < 7.0); (e_84395 = (e_84395 + 1.0))) {
(void)({ const Value t199558 = P15_84387; ({ const Value t199559[] = {Value(((-8.6) + (e_84395 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t199560 = T6_84384; ({ const Value t199561[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t199560, NM(559), SITE(125922), t199561, uint32_t(1)); }); }), Value(false)}; invoke(t199558, NM(476), SITE(125923), t199559, uint32_t(6)); }); });
} }
(void)({ const Value t199562 = P15_84387; ({ const Value t199563[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t199564[] = {K2_84382, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t199564, uint32_t(3)); })}; invoke(t199562, NM(476), SITE(125924), t199563, uint32_t(5)); }); });
for (Walk t199565(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t199565.next();) { const Value t199566 = listOf(t199565.now()); Value w_84396 = element(t199566, 0.0); Value y_84397 = element(t199566, 1.0); Value h4_84398 = element(t199566, 2.0);
{
(void)({ const Value t199567 = P15_84387; ({ const Value t199568[] = {listed({listed({Value((-num(w_84396))), y_84397}), listed({Value(((-num(w_84396)) * 0.82)), add(y_84397, Value(0.5)), Value(((-num(w_84396)) * 0.62)), add(y_84397, h4_84398)}), listed({Value((num(w_84396) * 0.62)), add(y_84397, h4_84398)}), listed({Value((num(w_84396) * 0.82)), add(y_84397, Value(0.5)), w_84396, y_84397})}), tile2_84389}; invoke(t199567, NM(747), SITE(125925), t199568, uint32_t(2)); }); });
(void)({ const Value t199569 = P15_84387; ({ const Value t199570[] = {listed({listed({listed({Value((-num(w_84396))), y_84397}), listed({w_84396, y_84397})})}), rim4_84391, Value(Jmax(1.0, (0.3 * num(get(T6_84384, NM(302), SITE(125926))))))}; invoke(t199569, NM(210), SITE(125927), t199570, uint32_t(3)); }); });
for (Walk t199571(listed({Value((-1.0)), Value(1.0)})); t199571.next();) { Value d_84399 = t199571.now();
(void)({ const Value t199572 = P15_84387; ({ const Value t199573[] = {listed({listed({Value(((num(d_84399) * num(w_84396)) * 0.62)), add(y_84397, h4_84398)}), listed({Value((num(d_84399) * (num(w_84396) * 0.7))), add(add(y_84397, h4_84398), Value(0.2)), Value((num(d_84399) * (num(w_84396) * 0.74))), add(add(y_84397, h4_84398), Value(1.5))})}), null, rim4_84391}; invoke(t199572, NM(747), SITE(125928), t199573, uint32_t(3)); }); });
}
}
}
double S44_84394 = 18.5;
(void)({ const Value t199574 = P15_84387; ({ const Value t199575[] = {Value((S44_84394 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t199576 = T6_84384; ({ const Value t199577[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t199576, NM(559), SITE(125929), t199577, uint32_t(1)); }); })}; invoke(t199574, NM(476), SITE(125930), t199575, uint32_t(5)); }); });
(void)({ const Value t199578 = P15_84387; ({ const Value t199579[] = {listed({listed({Value((S44_84394 - 5.0)), Value(2.4)}), listed({Value((S44_84394 - 4.9)), Value(4.4), Value((S44_84394 - 4.0)), Value(5.0)}), listed({Value((S44_84394 - 3.4)), Value(8.6), Value((S44_84394 - 1.4)), Value(9.6)}), listed({Value((S44_84394 - 0.8)), Value(13.0), Value(S44_84394), Value(19.0)}), listed({Value((S44_84394 + 0.8)), Value(13.0), Value((S44_84394 + 1.4)), Value(9.6)}), listed({Value((S44_84394 + 3.4)), Value(8.6), Value((S44_84394 + 4.0)), Value(5.0)}), listed({Value((S44_84394 + 4.9)), Value(4.4), Value((S44_84394 + 5.0)), Value(2.4)})}), gold2_84390}; invoke(t199578, NM(747), SITE(125931), t199579, uint32_t(2)); }); });
if (less(get(T6_84384, NM(302), SITE(125932)), Value(1.6), 1)) {
(void)({ const Value t199580 = P15_84387; ({ const Value t199581[] = {listed({listed({listed({Value((S44_84394 - 4.0)), Value(5.0)}), listed({Value((S44_84394 + 4.0)), Value(5.0)})}), listed({listed({Value((S44_84394 - 1.5)), Value(9.6)}), listed({Value((S44_84394 + 1.5)), Value(9.6)})}), listed({listed({Value((S44_84394 - 1.1)), Value(11.0)}), listed({Value((S44_84394 + 1.1)), Value(11.0)})}), listed({listed({Value((S44_84394 - 0.8)), Value(12.4)}), listed({Value((S44_84394 + 0.8)), Value(12.4)})})})}; invoke(t199580, NM(210), SITE(125933), t199581, uint32_t(1)); }); });
}
if (less(get(L5_84393, NM(575), SITE(125934)), Value(0.1), 1)) {
{
(void)({ const Value t199584 = ({ const Value t199582 = K2_84382; ({ const Value t199583[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L5_84393, NM(575), SITE(125935)))))}; invoke(t199582, NM(555), SITE(125936), t199583, uint32_t(2)); }); }); set(c2_84392, NM(27), t199584, SITE(125937)); t199584; });
(void)({ const Value t199585 = c2_84392; ({ const Value t199586[] = {Value((num(({ const Value t199587 = P15_84387; ({ const Value t199588[] = {Value((S44_84394 + ((1.4 * num(({ const Value t199589[] = {K2_84382}; call(G.sunSide_1153, undefined, t199589, uint32_t(1)); }))) * dir_84386)))}; invoke(t199587, NM(477), SITE(125938), t199588, uint32_t(1)); }); })) - 0.8)), ({ const Value t199590 = P15_84387; ({ const Value t199591[] = {Value(8.4)}; invoke(t199590, NM(560), SITE(125939), t199591, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T6_84384, NM(302), SITE(125940)))))}; invoke(t199585, NM(46), SITE(125941), t199586, uint32_t(4)); }); });
}
}
(void)({ const Value t199592[] = {K2_84382, ({ const Value t199593 = P15_84387; ({ const Value t199594[] = {Value(S44_84394)}; invoke(t199593, NM(477), SITE(125942), t199594, uint32_t(1)); }); }), ({ const Value t199595 = P15_84387; ({ const Value t199596[] = {Value(6.0)}; invoke(t199595, NM(560), SITE(125943), t199596, uint32_t(1)); }); }), Value((15.0 * num(get(T6_84384, NM(302), SITE(125944))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L5_84393, NM(65), SITE(125945)))))}; call(G.glow3_3175, undefined, t199592, uint32_t(6)); });
if (less(get(L5_84393, NM(65), SITE(125946)), Value(0.01), 1)) {
{
(void)({ const Value t199599 = ({ const Value t199597 = K2_84382; ({ const Value t199598[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L5_84393, NM(65), SITE(125947)))))}; invoke(t199597, NM(555), SITE(125948), t199598, uint32_t(2)); }); }); set(c2_84392, NM(27), t199599, SITE(125949)); t199599; });
(void)({ const Value t199600 = c2_84392; ({ const Value t199601[] = {Value(({ Value t199604 = ({ const Value t199602 = P15_84387; ({ const Value t199603[] = {Value(S44_84394)}; invoke(t199602, NM(477), SITE(125950), t199603, uint32_t(1)); }); }); (num(t199604) - (3.4 * num(get(T6_84384, NM(302), SITE(125951))))); })), ({ const Value t199605 = P15_84387; ({ const Value t199606[] = {Value(9.0)}; invoke(t199605, NM(560), SITE(125952), t199606, uint32_t(1)); }); }), Value((6.8 * num(get(T6_84384, NM(302), SITE(125953))))), Value((6.6 * num(get(T6_84384, NM(302), SITE(125954)))))}; invoke(t199600, NM(46), SITE(125955), t199601, uint32_t(4)); }); });
}
}
if (less(({ const Value t199607[] = {Value(4.0)}; call(r4_84385, undefined, t199607, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t199608 = P15_84387; ({ const Value t199609[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t199610 = T6_84384; ({ const Value t199611[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t199610, NM(559), SITE(125956), t199611, uint32_t(1)); }); }), Value(1.2)}; invoke(t199608, NM(210), SITE(125957), t199609, uint32_t(3)); }); });
(void)({ const Value t199612 = P15_84387; ({ const Value t199613[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K2_84382, NM(502), SITE(125958))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t199614 = T6_84384; ({ const Value t199615[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t199614, NM(559), SITE(125959), t199615, uint32_t(1)); }); })}; invoke(t199612, NM(562), SITE(125960), t199613, uint32_t(2)); }); });
}
return undefined;
}
// function 101788
Value w13977(const Call& c) { Globals& G = *now_; (void)c;   const double a2_84421 = num(c.fn->held_()[0]); const double w_84422 = num(c.fn->held_()[1]); const double y_84424 = num(c.fn->held_()[2]); const double up6_84423 = num(c.fn->held_()[3]);  Value u_84428 = c[0]; 
return listed({listed({({ const Value t199696[] = {Value((a2_84421 - 1.4)), Value(((a2_84421 + w_84422) + 1.4)), u_84428}; call(G.mix3_265, undefined, t199696, uint32_t(3)); }), Value(((y_84424 + up6_84423) + 1.4))}), listed({({ const Value t199697[] = {Value((a2_84421 + 1.1)), Value(((a2_84421 + w_84422) - 1.1)), u_84428}; call(G.mix3_265, undefined, t199697, uint32_t(3)); }), Value(((y_84424 + up6_84423) + 4.8))})});
}
// function 103287
Value w14081(const Call& c) { (void)c;     Value s2_85320 = c[0]; 
return f9(s2_85320, 0.155, 0.0125, 5.0, undefined);
}
// function 105032
Value w14196(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86209 = c[0]; 
return ({ const Value t204993[] = {add(s2_86209, Value(40.0))}; call(G.palm4_3189, undefined, t204993, uint32_t(1)); });
}
// side8 105650
Value f14225(double d_86413, Value a2_86407) { 
return ({ const Value t205466 = global(NM(122), SITE(129660)); ({ const Value t205467[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w14226, "", 2, {a2_86407, Value(d_86413)}, 2))}; invoke(t205466, NM(123), SITE(129661), t205467, uint32_t(2)); }); });
}
// citygate 105859
Value w14248(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86570 = c[0]; Value i_86571 = c[1]; Value T6_86572 = c[2]; 
Value P15_86573 = ({ const Value t205937[] = {K2_86570, i_86571, T6_86572}; call(G.PT2_3291, undefined, t205937, uint32_t(3)); }); Value q2_86574 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_86575 = ({ const Value t205938 = T6_86572; ({ const Value t205939[] = {q2_86574}; invoke(t205938, NM(559), SITE(129917), t205939, uint32_t(1)); }); }); Value pale2_86576 = ({ const Value t205940 = T6_86572; ({ const Value t205941[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t205940, NM(559), SITE(129918), t205941, uint32_t(1)); }); });
(void)({ const Value t205942 = P15_86573; ({ const Value t205943[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_86575}; invoke(t205942, NM(476), SITE(129919), t205943, uint32_t(5)); }); });
(void)({ const Value t205944 = P15_86573; ({ const Value t205945[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_86575}; invoke(t205944, NM(476), SITE(129920), t205945, uint32_t(5)); }); });

(void)f14249((-16.0), (-7.0), 7.0, P15_86573, col_86575);
(void)f14249(7.0, 16.0, 7.0, P15_86573, col_86575);
(void)f14249((-7.0), 7.0, 10.4, P15_86573, col_86575);
{ double e_86582 = 0.0;
for (; (e_86582 < 3.0); (e_86582 = (e_86582 + 1.0))) {
(void)({ const Value t205947 = P15_86573; ({ const Value t205948[] = {listed({listed({Value(((-3.4) - (e_86582 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_86582 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_86582 * 0.7))), Value((7.0 + (e_86582 * 0.6))), Value(0.0), Value((7.6 + (e_86582 * 0.6)))}), listed({Value((4.7 + (e_86582 * 0.7))), Value((7.0 + (e_86582 * 0.6))), Value((3.4 + (e_86582 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_86582 * 0.7))), Value(0.0)})}), (truthy(e_86582) ? null : ({ const Value t205949 = K2_86570; ({ const Value t205950[] = {({ const Value t205951 = K2_86570; ({ const Value t205952[] = {({ const Value t205953 = get(K2_86570, NM(207), SITE(129921)); ({ const Value t205954[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t205953, NM(193), SITE(129922), t205954, uint32_t(1)); }); }), G.OIL_3289, Value((0.4 * num(get(get(K2_86570, NM(207), SITE(129923)), NM(65), SITE(129924)))))}; invoke(t205951, NM(556), SITE(129925), t205952, uint32_t(3)); }); })}; invoke(t205949, NM(555), SITE(129926), t205950, uint32_t(1)); }); })), pale2_86576}; invoke(t205947, NM(747), SITE(129927), t205948, uint32_t(3)); }); });
} }
(void)({ const Value t205955 = P15_86573; ({ const Value t205956[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_86576, Value(1.0)}; invoke(t205955, NM(210), SITE(129928), t205956, uint32_t(3)); }); });
for (Walk t205957(listed({Value((-12.0)), Value(12.0)})); t205957.next();) { Value a2_86583 = t205957.now();
(void)({ Value t205960 = add(get(i_86571, NM(103), SITE(129929)), a2_86583); double t205961 = (num(get(i_86571, NM(493), SITE(129930))) - 0.4); double t205962 = double(i32(num(a2_86583)) & i32(7.0)); Value t205963 = get(T6_86572, NM(559), SITE(129931)); Value t205964 = ({ 0.0; undefined; }); f2979(K2_86570, TX(13186), t205960, Value(t205961), Value(8.0), Value(t205962), t205963, t205964, ({ const Value t205958 = P15_86573; ({ const Value t205959[] = {Value(0.0)}; invoke(t205958, NM(560), SITE(129932), t205959, uint32_t(1)); }); })); });
}
if (less(get(get(K2_86570, NM(207), SITE(129933)), NM(65), SITE(129934)), Value(0.01), 1)) {
(void)({ const Value t205965[] = {K2_86570, P15_86573, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_3289, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t205965, uint32_t(6)); });
}
return undefined;
}
// dunes 106493
Value w14326(const Call& c) { Globals& G = *now_; (void)c;     Value X_87055 = c[0]; Value z_87056 = c[1]; Value base11_87057 = c[2]; Value k_87058 = c[3]; Value sd_87059 = c[4]; 
if (less(z_87056, Value(60.0), 0)) {
return base11_87057;
}
Value n3_87060 = ({ const Value t207352[] = {sd_87059, k_87058, X_87055, z_87056}; call(G.roll3_3333, undefined, t207352, uint32_t(4)); }); double W9_87061 = 410.0; double u_87062 = (({ double t207357 = ({ double t207355 = ({ double t207353 = (num(z_87056) * 0.86); (t207353 + (num(X_87055) * 0.62)); }); (t207355 + (60.0 * num(({ const Value t207354[] = {sd_87059, Value(612.0), Value((num(X_87055) / 900.0))}; call(G.noise_269, undefined, t207354, uint32_t(3)); })))); }); (t207357 + (46.0 * num(({ const Value t207356[] = {sd_87059, Value(613.0), Value((num(z_87056) / 700.0))}; call(G.noise_269, undefined, t207356, uint32_t(3)); })))); }) / W9_87061); double a2_87063 = (1.0 - std::fabs((((u_87062 - std::floor(u_87062)) * 2.0) - 1.0))); double tall2_87064 = (14.0 + (7.0 * num(({ const Value t207358[] = {sd_87059, Value(614.0), Value(((std::floor(u_87062) * 3.7) + (num(X_87055) / 5200.0)))}; call(G.noise_269, undefined, t207358, uint32_t(3)); })))); double far8_87065 = (less(z_87056, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t207363 = (num(add(base11_87057, Value(({ double t207362 = ({ double t207361 = ((tall2_87064 * far8_87065) * num(({ const Value t207359[] = {z_87056, Value(60.0), Value(130.0)}; call(G.ease_267, undefined, t207359, uint32_t(3)); }))); (t207361 * num(({ const Value t207360[] = {Value(a2_87063), Value(0.16), Value(1.0)}; call(G.ease_267, undefined, t207360, uint32_t(3)); }))); }); (t207362 * (0.84 + (0.22 * num(n3_87060)))); })))) - 2.0); (t207363 + (less(z_87056, Value(9000.0), 1) ? (30.0 * num(n3_87060)) : 0.0)); }));
}
// function 107982
Value w14411(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87281 = c.fn->held_()[0]; const Value K2_87283 = c.fn->held_()[1]; const Value S44_87280 = c.fn->held_()[2]; const Value cane2_87284 = c.fn->held_()[3]; const Value mat5_87282 = c.fn->held_()[4];   
{ double e_87285 = 0.0;
for (; (e_87285 < 3.0); (e_87285 = (e_87285 + 1.0))) {
{
double x_87286 = ((-1.7) + (e_87285 * 1.4));
(void)({ const Value t207818 = P15_87281; ({ const Value t207819[] = {listed({listed({Value((x_87286 - 0.6)), Value(0.0)}), listed({Value((x_87286 - 0.56)), Value(0.42)}), listed({Value((x_87286 - 0.28)), Value(0.72)}), listed({Value((x_87286 + 0.28)), Value(0.72)}), listed({Value((x_87286 + 0.56)), Value(0.42)}), listed({Value((x_87286 + 0.6)), Value(0.0)})}), ({ const Value t207820 = K2_87283; ({ const Value t207821[] = {({ const Value t207822 = get(K2_87283, NM(207), SITE(131026)); ({ const Value t207823[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t207822, NM(193), SITE(131027), t207823, uint32_t(1)); }); }), Value(0.3)}; invoke(t207820, NM(555), SITE(131028), t207821, uint32_t(2)); }); })}; invoke(t207818, NM(562), SITE(131029), t207819, uint32_t(2)); }); });
(void)({ const Value t207824 = K2_87283; ({ const Value t207825[] = {TX(1482), Value((num(add(get(S44_87280, NM(477), SITE(131030)), Value(x_87286))) - 0.1)), get(S44_87280, NM(493), SITE(131031)), made(SHAPE(2047), {Value((truthy(double(i32(e_87285) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t207826 = (num(get(K2_87283, NM(502), SITE(131032))) * 1.6); (t207826 + (e_87285 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t207828 = listed({TX(13052), TX(488), TX(13212)}); element(t207828, Jmod(num(({ double t207827 = e_87285; add(Value(t207827), get(S44_87280, NM(495), SITE(131033))); })), 3.0)); })})}; invoke(t207824, NM(1152), SITE(131034), t207825, uint32_t(4)); }); });
(void)({ const Value t207829 = P15_87281; ({ const Value t207830[] = {({ const Value t207833 = ({ const Value t207831 = global(NM(122), SITE(131035)); ({ const Value t207832[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14412, "", 2, {Value(x_87286)}, 2))}; invoke(t207831, NM(123), SITE(131036), t207832, uint32_t(2)); }); }); ({ const Value t207834[] = {listed({listed({listed({Value((x_87286 - 0.58)), Value(0.3)}), listed({Value((x_87286 + 0.58)), Value(0.3)})})})}; invoke(t207833, NM(358), SITE(131037), t207834, uint32_t(1)); }); }), cane2_87284, Value(1.0)}; invoke(t207829, NM(210), SITE(131038), t207830, uint32_t(3)); }); });
}
} }
(void)({ const Value t207835 = P15_87281; ({ const Value t207836[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t207837[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_87282, undefined, t207837, uint32_t(1)); })}; invoke(t207835, NM(476), SITE(131039), t207836, uint32_t(5)); }); });
(void)({ const Value t207838[] = {K2_87283, add(get(S44_87280, NM(477), SITE(131040)), Value(2.7)), add(get(S44_87280, NM(493), SITE(131041)), Value(0.2)), Value(double(i32(num(get(S44_87280, NM(495), SITE(131042)))) & i32(4095.0))), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}; call(G.farmer_3227, undefined, t207838, uint32_t(5)); });
return undefined;
}
// species 108597
Value w14487(const Call& c) { (void)c;     Value r4_87543 = c[0]; 
return (less(r4_87543, Value(0.56), 0) ? listed({TX(34), Value(6.0), Value(13.0)}) : (less(r4_87543, Value(0.7), 0) ? listed({TX(2564), Value(5.0), Value(9.0)}) : (less(r4_87543, Value(0.84), 0) ? listed({TX(13310), Value(1.2), Value(2.8)}) : listed({TX(1490), Value(2.4), Value(4.0)}))));
}
// liveoak 109215
Value w14519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87642 = c[0]; 
Value m3_87643 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_87645 = 0.0;
for (; (i_87645 < 7.0); (i_87645 = (i_87645 + 1.0))) {
{
double u_87646 = (((i_87645 / 6.0) * 2.0) - 1.0);
(void)({ const Value t208492 = m3_87643; ({ const Value t208493[] = {({ const Value t208494[] = {Value(({ double t208495 = (num(s2_87642) * 13.0); (t208495 + i_87645); })), Value((u_87646 * 0.56)), Value(((0.6 - ((0.1 * u_87646) * u_87646)) + (0.06 * num(({ const Value t208496[] = {s2_87642, Value(i_87645)}; call(G.hash_268, undefined, t208496, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_3187, undefined, t208494, uint32_t(7)); })}; invoke(t208492, NM(2), SITE(131426), t208493, uint32_t(1)); }); });
}
} }
(void)({ const Value t208497 = m3_87643; ({ const Value t208498[] = {({ const Value t208499[] = {s2_87642, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_3187, undefined, t208499, uint32_t(7)); })}; invoke(t208497, NM(2), SITE(131427), t208498, uint32_t(1)); }); });
{ double i_87647 = 0.0;
for (; (i_87647 < 13.0); (i_87647 = (i_87647 + 1.0))) {
{
double x_87648 = ({ double t208502 = ((((i_87647 / 12.0) * 2.0) - 1.0) * 0.62); (t208502 + (0.04 * (num(({ const Value t208501[] = {s2_87642, Value(i_87647), Value(8.0)}; call(G.hash_268, undefined, t208501, uint32_t(3)); })) - 0.5))); }); double y_87649 = (0.5 - (0.06 * num(({ const Value t208503[] = {s2_87642, Value(i_87647), Value(6.0)}; call(G.hash_268, undefined, t208503, uint32_t(3)); })))); double L5_87650 = (0.1 + (0.16 * num(({ const Value t208504[] = {s2_87642, Value(i_87647), Value(5.0)}; call(G.hash_268, undefined, t208504, uint32_t(3)); }))));
(void)({ const Value t208505 = m3_87643; ({ const Value t208506[] = {listed({listed({Value((x_87648 - 0.014)), Value(y_87649)}), listed({Value((x_87648 - 0.01)), Value((y_87649 - (L5_87650 * 0.6)))}), listed({Value(x_87648), Value((y_87649 - L5_87650))}), listed({Value((x_87648 + 0.012)), Value((y_87649 - (L5_87650 * 0.5)))}), listed({Value((x_87648 + 0.014)), Value(y_87649)})})}; invoke(t208505, NM(2), SITE(131428), t208506, uint32_t(1)); }); });
}
} }
Value g_87644 = ({ const Value t208507[] = {m3_87643}; call(G.many3_3183, undefined, t208507, uint32_t(1)); });
(void)({ const Value t208508 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_87644, NM(52), t208508, SITE(131429)); t208508; });
(void)({ const double t208509 = 24.0; set(g_87644, NM(56), Value(t208509), SITE(131430)); t208509; });
(void)({ const Value t208510 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_87644, NM(57), t208510, SITE(131431)); t208510; });
return g_87644;
}
// function 112218
Value w14734(const Call& c) { (void)c;     Value x_89059 = c[0]; 
return listed({x_89059, Value(3.0)});
}
// storks 113422
Value w14854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89918 = c[0]; Value q2_89919 = c[1]; Value T6_89920 = c[2]; 
Value f3_89921 = get(T6_89920, NM(204), SITE(135415)); double n3_89922 = (3.0 + double(i32((num(({ const Value t215426 = T6_89920; ({ const Value t215427[] = {Value(1.0)}; invoke(t215426, NM(61), SITE(135416), t215427, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_89923 = 0.0;
for (; (e_89923 < n3_89922); (e_89923 = (e_89923 + 1.0))) {
{
Value X_89924 = ({ Value t215432 = ({ Value t215429 = get(q2_89919, NM(103), SITE(135417)); add(t215429, Value(((e_89923 - (n3_89922 / 2.0)) * 2.1))); }); add(t215432, ({ const Value t215430 = T6_89920; ({ const Value t215431[] = {Value((e_89923 + 5.0))}; invoke(t215430, NM(61), SITE(135418), t215431, uint32_t(1)); }); })); }); Value z_89925 = ({ Value t215433 = get(q2_89919, NM(493), SITE(135419)); add(t215433, Value((Jmod(e_89923, 3.0) * 1.2))); }); const Value t215435 = listOf(({ const Value t215434[] = {K2_89918, X_89924, z_89925}; call(G.foot4_3225, undefined, t215434, uint32_t(3)); })); Value x_89926 = element(t215435, 0.0); Value y_89927 = element(t215435, 1.0); Value m3_89928 = element(t215435, 2.0); double d_89929 = (less(({ const Value t215436 = T6_89920; ({ const Value t215437[] = {Value((e_89923 + 10.0))}; invoke(t215436, NM(61), SITE(135420), t215437, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_89930 = ({ const Value t215438[] = {K2_89918, x_89926, y_89927, m3_89928, get(T6_89920, NM(190), SITE(135421)), Value(d_89929)}; call(G.pen5_3174, undefined, t215438, uint32_t(6)); }); bool dip2_89931 = (std::sin(({ double t215439 = (num(get(K2_89918, NM(502), SITE(135422))) * 0.5); (t215439 + (e_89923 * 2.0)); })) > 0.0);
(void)({ const double t215440 = 0.8; set(get(K2_89918, NM(186), SITE(135423)), NM(290), Value(t215440), SITE(135424)); t215440; });
(void)({ const Value t215441 = P15_89930; ({ const Value t215442[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t215443[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_89921, undefined, t215443, uint32_t(1)); }), Value(1.1)}; invoke(t215441, NM(210), SITE(135425), t215442, uint32_t(3)); }); });
(void)({ const Value t215444 = P15_89930; ({ const Value t215445[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t215446[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_89921, undefined, t215446, uint32_t(1)); })}; invoke(t215444, NM(747), SITE(135426), t215445, uint32_t(2)); }); });
(void)({ const Value t215447 = P15_89930; ({ const Value t215448[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t215449[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_89921, undefined, t215449, uint32_t(1)); }), Value(false)}; invoke(t215447, NM(562), SITE(135427), t215448, uint32_t(3)); }); });
if (dip2_89931) {
{
(void)({ const Value t215450 = P15_89930; ({ const Value t215451[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t215452[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_89921, undefined, t215452, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_89928))))}; invoke(t215450, NM(210), SITE(135428), t215451, uint32_t(3)); }); });
(void)({ const Value t215453 = P15_89930; ({ const Value t215454[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t215455[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_89921, undefined, t215455, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_89928))))}; invoke(t215453, NM(210), SITE(135429), t215454, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t215456 = P15_89930; ({ const Value t215457[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t215458[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_89921, undefined, t215458, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_89928))))}; invoke(t215456, NM(210), SITE(135430), t215457, uint32_t(3)); }); });
(void)({ const Value t215459 = P15_89930; ({ const Value t215460[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t215461[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_89921, undefined, t215461, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_89928))))}; invoke(t215459, NM(210), SITE(135431), t215460, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// each3 113765
Value w14890(const Call& c) { (void)c;     Value K2_90132 = c[0]; Value z_90133 = c[1]; Value G22_90134 = c[2]; Value f3_90135 = c[3]; 
double m3_90136 = ({ Value t216030 = get(K2_90132, NM(116), SITE(135757)); (num(t216030) / num(add(z_90133, get(K2_90132, NM(587), SITE(135758))))); }); double a2_90137 = (std::floor((num(({ Value t216034 = get(K2_90132, NM(103), SITE(135759)); add(t216034, Value(((({ Value t216033 = get(get(K2_90132, NM(476), SITE(135760)), NM(7), SITE(135761)); (num(t216033) - num(({ const Value t216031 = K2_90132; ({ const Value t216032[] = {get(K2_90132, NM(103), SITE(135762)), z_90133}; invoke(t216031, NM(592), SITE(135763), t216032, uint32_t(2)); }); }))); }) - 60.0) / m3_90136))); })) / num(G22_90134))) - 1.0); double b_90138 = std::ceil((num(({ Value t216038 = get(K2_90132, NM(103), SITE(135764)); add(t216038, Value(((({ Value t216037 = get(K2_90132, NM(595), SITE(135765)); (num(t216037) - num(({ const Value t216035 = K2_90132; ({ const Value t216036[] = {get(K2_90132, NM(103), SITE(135766)), z_90133}; invoke(t216035, NM(592), SITE(135767), t216036, uint32_t(2)); }); }))); }) + 60.0) / m3_90136))); })) / num(G22_90134)));
{ double i_90139 = a2_90137;
for (; (i_90139 <= b_90138); (i_90139 = (i_90139 + 1.0))) {
(void)({ const Value t216040[] = {Value(i_90139), Value((i_90139 * num(G22_90134))), Value(m3_90136)}; call(f3_90135, undefined, t216040, uint32_t(3)); });
} }
return undefined;
}
// palms 114066
Value w14928(const Call& c) { (void)c;     Value r4_90276 = c[0]; 
return (less(r4_90276, Value(0.5), 0) ? listed({TX(2239), Value(7.0), Value(13.0)}) : (less(r4_90276, Value(0.72), 0) ? listed({TX(2247), Value(5.0), Value(10.0)}) : (less(r4_90276, Value(0.84), 0) ? listed({TX(2240), Value(11.0), Value(17.0)}) : (less(r4_90276, Value(0.94), 0) ? listed({TX(2283), Value(1.6), Value(3.4)}) : listed({TX(13508), Value(0.9), Value(1.8)})))));
}
// species 114477
Value w14950(const Call& c) { (void)c;     Value r4_90297 = c[0]; 
return (less(r4_90297, Value(0.4), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : (less(r4_90297, Value(0.7), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(11.0)})));
}
// species 114735
Value w14967(const Call& c) { (void)c;     Value r4_90314 = c[0]; 
return (less(r4_90314, Value(0.4), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90314, Value(0.66), 0) ? listed({TX(13510), Value(3.0), Value(5.5)}) : (less(r4_90314, Value(0.86), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(11.0)}))));
}
// twin 115658
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90661 = c[0]; Value w_90662 = c[1]; Value h4_90663 = c[2]; Value sd_90664 = c[3]; 
Value st6_90666 = ({ Value t216936 = G.STONE3_3631; element(t216936, Jmod(num(add(sd_90664, Value(1.0))), 5.0)); }); double W9_90667 = (num(w_90662) * 0.36); double k_90668 = (0.78 + (0.18 * num(f15056(1.0, sd_90664))));
for (Walk t216937(listed({listed({Value(((-num(w_90662)) * 0.32)), h4_90663, st6_90666}), listed({Value((num(w_90662) * 0.32)), Value((num(h4_90663) * k_90668)), ({ const Value t216939[] = {st6_90666, element(G.METAL2_3632, 0.0), Value(0.4)}; call(G.mixc4_3623, undefined, t216939, uint32_t(3)); })})})); t216937.next();) { const Value t216938 = listOf(t216937.now()); Value x_90670 = element(t216938, 0.0); Value hh_90671 = element(t216938, 1.0); Value q2_90672 = element(t216938, 2.0);
{
(void)({ const Value t216940 = B14_90661; ({ const Value t216941[] = {Value((num(x_90670) - (W9_90667 / 2.0))), Value(0.0), Value(W9_90667), hh_90671, q2_90672}; invoke(t216940, NM(476), SITE(136368), t216941, uint32_t(5)); }); });
(void)({ const Value t216942 = B14_90661; ({ const Value t216943[] = {Value(((num(x_90670) - (W9_90667 / 2.0)) + 0.8)), Value((num(add(x_90670, Value((W9_90667 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_90671) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_90664, Value(double(i32(num(x_90670)) | i32(0.0))))}; invoke(t216942, NM(1730), SITE(136369), t216943, uint32_t(9)); }); });
(void)({ const Value t216944 = B14_90661; ({ const Value t216945[] = {Value((num(x_90670) - (W9_90667 / 2.0))), Value(0.0), Value(W9_90667), hh_90671, Value(0.26)}; invoke(t216944, NM(15), SITE(136370), t216945, uint32_t(5)); }); });
(void)({ const Value t216946 = B14_90661; ({ const Value t216947[] = {Value((num(x_90670) - (W9_90667 / 2.0))), hh_90671, Value(W9_90667), Value(2.0), add(sd_90664, Value(4.0))}; invoke(t216946, NM(97), SITE(136371), t216947, uint32_t(5)); }); });
}
}
{ double y_90673 = (22.0 + (12.0 * num(f15056(2.0, sd_90664))));
for (; ({ double t216950 = y_90673; (t216950 < ((num(h4_90663) * k_90668) - 8.0)); }); (void)(y_90673 = ({ double t216948 = y_90673; (t216948 + (30.0 + (14.0 * num(f15056(double(i32(y_90673) | i32(0.0)), sd_90664))))); }))) {
{
(void)({ const Value t216951 = B14_90661; ({ const Value t216952[] = {Value(((-num(w_90662)) * 0.16)), Value(y_90673), Value((num(w_90662) * 0.32)), Value(4.0), element(G.STONE3_3631, 2.0)}; invoke(t216951, NM(476), SITE(136372), t216952, uint32_t(5)); }); });
(void)({ const Value t216953 = B14_90661; ({ const Value t216954[] = {Value(((-num(w_90662)) * 0.16)), Value((y_90673 + 1.0)), Value((num(w_90662) * 0.32)), Value(1.7), ({ const Value t216955 = B14_90661; ({ const Value t216956[] = {G.WARM21_3624, Value(0.95), Value(0.35)}; invoke(t216955, NM(220), SITE(136373), t216956, uint32_t(3)); }); }), Value(0.0)}; invoke(t216953, NM(476), SITE(136374), t216954, uint32_t(6)); }); });
(void)({ const Value t216957 = B14_90661; ({ const Value t216958[] = {Value(((-num(w_90662)) * 0.15)), Value((y_90673 + 4.0)), Value((num(w_90662) * 0.3)), Value(1.4), sd_90664}; invoke(t216957, NM(97), SITE(136375), t216958, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 120446
Value w15368(const Call& c) { (void)c;   const Value s2_92100 = c.fn->held_()[0];  Value h4_92104 = c[0]; 
return Value((({ double t220462 = (num(s2_92100) - 170.0); less(Value(t220462), get(h4_92104, NM(60), SITE(138334)), 1); }) && ({ Value t220463 = add(s2_92100, Value(170.0)); less(t220463, get(h4_92104, NM(129), SITE(138335)), 0); })));
}
// begin2 120464
Value w15369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92105 = c[0]; Value i_92106 = c[1]; Value T6_92107 = c[2]; 
(void)({ const double t220464 = 0.9; set(get(K2_92105, NM(186), SITE(138336)), NM(290), Value(t220464), SITE(138337)); t220464; });
return ({ const Value t220465[] = {K2_92105, get(T6_92107, NM(477), SITE(138338)), add(get(T6_92107, NM(8), SITE(138339)), Value(1.0)), get(T6_92107, NM(302), SITE(138340)), get(T6_92107, NM(49), SITE(138341))}; call(G.pen5_3174, undefined, t220465, uint32_t(5)); });
}
// function 121398
Value w15438(const Call& c) { (void)c;     Value s2_92515 = c[0]; 
return f3744(add(s2_92515, Value(60.0)), 1.05);
}
// line5 124845
Value w15630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93483 = c[0]; Value i_93484 = c[1]; Value T6_93485 = c[2]; Value low9_93486 = c[3]; 
Value P15_93487 = ({ const Value t223112[] = {K2_93483, T6_93485}; call(G.at10_4012, undefined, t223112, uint32_t(2)); }); Value m3_93488 = get(T6_93485, NM(302), SITE(139726)); const Value t223113 = K2_93483; needObject(t223113); Value c2_93489 = get(t223113, NM(186), SITE(139727)); Value L5_93490 = get(t223113, NM(207), SITE(139728)); double H7_93491 = 9.5; double A3_93492 = 1500.0; Value f3_93493 = get(T6_93485, NM(559), SITE(139729)); double P05_93494 = Jmax((-A3_93492), (truthy(get(P15_93487, NM(3367), SITE(139733))) ? 0.0 : ((({ Value t223114 = get(get(K2_93483, NM(476), SITE(139730)), NM(7), SITE(139731)); (num(t223114) - num(get(T6_93485, NM(477), SITE(139732)))); }) / num(m3_93488)) - 30.0))); double P1_93495 = Jmin(A3_93492, ((({ Value t223115 = get(K2_93483, NM(595), SITE(139734)); (num(t223115) - num(get(T6_93485, NM(477), SITE(139735)))); }) / num(m3_93488)) + 30.0));
if ((P1_93495 > P05_93494)) {
{
(void)({ const Value t223116 = c2_93489; invoke(t223116, NM(119), SITE(139736), nullptr, uint32_t(0)); });
{ double e_93498 = std::floor((P05_93494 / 25.0));
for (; (e_93498 <= (P1_93495 / 25.0)); (e_93498 = (e_93498 + 1.0))) {
(void)({ const Value t223118 = c2_93489; ({ const Value t223119[] = {({ const Value t223120 = P15_93487; ({ const Value t223121[] = {Value(((e_93498 * 25.0) - 1.6))}; invoke(t223120, NM(477), SITE(139737), t223121, uint32_t(1)); }); }), ({ const Value t223122 = P15_93487; ({ const Value t223123[] = {Value((H7_93491 - 1.8))}; invoke(t223122, NM(560), SITE(139738), t223123, uint32_t(1)); }); }), Value((3.2 * num(m3_93488))), Value((((H7_93491 - 1.8) - num(({ const Value t223124[] = {Value((e_93498 * 25.0))}; call(low9_93486, undefined, t223124, uint32_t(1)); }))) * num(m3_93488)))}; invoke(t223118, NM(120), SITE(139739), t223119, uint32_t(4)); }); });
} }
(void)({ const Value t223126 = ({ const Value t223125[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_93493, undefined, t223125, uint32_t(1)); }); set(c2_93489, NM(27), t223126, SITE(139740)); t223126; });
(void)({ const Value t223127 = c2_93489; invoke(t223127, NM(204), SITE(139741), nullptr, uint32_t(0)); });
(void)({ const Value t223128 = P15_93487; ({ const Value t223129[] = {Value(P05_93494), Value((H7_93491 - 1.9)), Value((P1_93495 - P05_93494)), Value(1.9), ({ const Value t223130[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_93493, undefined, t223130, uint32_t(1)); }), Value(false)}; invoke(t223128, NM(476), SITE(139742), t223129, uint32_t(6)); }); });
(void)({ const Value t223131 = P15_93487; ({ const Value t223132[] = {Value(P05_93494), Value(H7_93491), Value((P1_93495 - P05_93494)), Value(1.1), ({ const Value t223133[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_93493, undefined, t223133, uint32_t(1)); }), Value(false)}; invoke(t223131, NM(476), SITE(139743), t223132, uint32_t(6)); }); });
(void)({ const Value t223134 = P15_93487; ({ const Value t223135[] = {listed({listed({listed({Value(P05_93494), Value((H7_93491 + 1.1))}), listed({Value(P1_93495), Value((H7_93491 + 1.1))})}), listed({listed({Value(P05_93494), Value((H7_93491 - 1.9))}), listed({Value(P1_93495), Value((H7_93491 - 1.9))})})}), get(T6_93485, NM(49), SITE(139744)), Value(0.8)}; invoke(t223134, NM(210), SITE(139745), t223135, uint32_t(3)); }); });
Value po_93496 = Value(array());
{ double e_93499 = std::floor((P05_93494 / 50.0));
for (; (e_93499 <= (P1_93495 / 50.0)); (e_93499 = (e_93499 + 1.0))) {
(void)({ const Value t223137 = po_93496; ({ const Value t223138[] = {listed({listed({Value((e_93499 * 50.0)), Value((H7_93491 + 1.0))}), listed({Value((e_93499 * 50.0)), Value((H7_93491 + 7.6))}), listed({Value(((e_93499 * 50.0) + 3.0)), Value((H7_93491 + 7.4))})})}; invoke(t223137, NM(2), SITE(139746), t223138, uint32_t(1)); }); });
} }
(void)({ const Value t223139 = P15_93487; ({ const Value t223140[] = {po_93496, ({ const Value t223141[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_93493, undefined, t223141, uint32_t(1)); }), Value(1.0)}; invoke(t223139, NM(210), SITE(139747), t223140, uint32_t(3)); }); });
(void)({ const Value t223142 = P15_93487; ({ const Value t223143[] = {listed({listed({listed({Value(P05_93494), Value((H7_93491 + 6.6))}), listed({Value(P1_93495), Value((H7_93491 + 6.6))})}), listed({listed({Value(P05_93494), Value((H7_93491 + 7.6))}), listed({Value(P1_93495), Value((H7_93491 + 7.6))})})}), get(T6_93485, NM(49), SITE(139748)), Value(0.5)}; invoke(t223142, NM(210), SITE(139749), t223143, uint32_t(3)); }); });
Value t_93497 = f422(i_93484, get(K2_93483, NM(502), SITE(139750)));
if (truthy(t_93497)) {
{
Value d_93500 = get(t_93497, NM(370), SITE(139751)); double x_93501 = ({ Value t223144 = get(t_93497, NM(7), SITE(139752)); (num(t223144) - num(get(i_93484, NM(103), SITE(139753)))); }); Value L__93502 = get(t_93497, NM(85), SITE(139754)); double a2_93503 = (less(d_93500, Value(0.0), 1) ? (x_93501 - num(L__93502)) : x_93501); Value b_93504 = (less(d_93500, Value(0.0), 1) ? Value(x_93501) : add(Value(x_93501), L__93502)); double a1_93505 = Jmax(a2_93503, P05_93494); double b1_93506 = Jmin(num(b_93504), P1_93495);
if ((b1_93506 > a1_93505)) {
{
double N8_93507 = 13.0; Value w_93508 = ({ const Value t223145[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_93493, undefined, t223145, uint32_t(1)); }); Value body3_93509 = listed({listed({Value((a2_93503 + (less(d_93500, Value(0.0), 1) ? 0.0 : N8_93507))), Value((H7_93491 + 4.4))}), listed({Value((num(b_93504) - (less(d_93500, Value(0.0), 1) ? N8_93507 : 0.0))), Value((H7_93491 + 4.4))})});
(void)({ const Value t223146 = c2_93489; invoke(t223146, NM(35), SITE(139755), nullptr, uint32_t(0)); });
(void)({ const Value t223147 = c2_93489; invoke(t223147, NM(119), SITE(139756), nullptr, uint32_t(0)); });
(void)({ const Value t223148 = c2_93489; ({ const Value t223149[] = {({ const Value t223150 = P15_93487; ({ const Value t223151[] = {Value(P05_93494)}; invoke(t223150, NM(477), SITE(139757), t223151, uint32_t(1)); }); }), Value(0.0), Value(((P1_93495 - P05_93494) * num(m3_93488))), Value(9999.0)}; invoke(t223148, NM(120), SITE(139758), t223149, uint32_t(4)); }); });
(void)({ const Value t223152 = c2_93489; invoke(t223152, NM(121), SITE(139759), nullptr, uint32_t(0)); });

(void)({ const Value t223153 = P15_93487; ({ const Value t223154[] = {element(element(body3_93509, 0.0), 0.0), Value((H7_93491 + 0.9)), Value(({ Value t223155 = element(element(body3_93509, 1.0), 0.0); (num(t223155) - num(element(element(body3_93509, 0.0), 0.0))); })), Value(3.5), w_93508, Value(false)}; invoke(t223153, NM(476), SITE(139760), t223154, uint32_t(6)); }); });
(void)f15631((num(b_93504) - N8_93507), 1.0, P15_93487, H7_93491, N8_93507, w_93508);
(void)f15631((a2_93503 + N8_93507), (-1.0), P15_93487, H7_93491, N8_93507, w_93508);
(void)({ const Value t223156 = P15_93487; ({ const Value t223157[] = {Value((a2_93503 + 3.0)), Value((H7_93491 + 1.5)), Value((num(L__93502) - 6.0)), Value(0.5), ({ const Value t223158[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_93493, undefined, t223158, uint32_t(1)); }), Value(false)}; invoke(t223156, NM(476), SITE(139761), t223157, uint32_t(6)); }); });
(void)({ const Value t223159 = c2_93489; invoke(t223159, NM(119), SITE(139762), nullptr, uint32_t(0)); });
{ double q2_93514 = std::floor((a1_93505 / 1.3));
for (; (q2_93514 <= (b1_93506 / 1.3)); (q2_93514 = (q2_93514 + 1.0))) {
{
double X_93515 = (q2_93514 * 1.3);
if ((((X_93515 > (a2_93503 + (N8_93507 * 0.8))) && (X_93515 < (num(b_93504) - (N8_93507 * 0.8)))) && (std::fabs(Jmod((X_93515 - a2_93503), 25.0)) > 2.4))) {
(void)({ const Value t223161 = c2_93489; ({ const Value t223162[] = {({ const Value t223163 = P15_93487; ({ const Value t223164[] = {Value(X_93515)}; invoke(t223163, NM(477), SITE(139763), t223164, uint32_t(1)); }); }), ({ const Value t223165 = P15_93487; ({ const Value t223166[] = {Value((H7_93491 + 3.5))}; invoke(t223165, NM(560), SITE(139764), t223166, uint32_t(1)); }); }), Value((0.75 * num(m3_93488))), Value(Jmax(1.0, (0.75 * num(m3_93488))))}; invoke(t223161, NM(120), SITE(139765), t223162, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t223174 = ({ const Value t223167 = K2_93483; ({ const Value t223168[] = {({ const Value t223169 = K2_93483; ({ const Value t223170[] = {({ const Value t223171 = L5_93490; ({ const Value t223172[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t223171, NM(193), SITE(139766), t223172, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t223173[] = {K2_93483}; call(G.eve3_3904, undefined, t223173, uint32_t(1)); })}; invoke(t223169, NM(556), SITE(139767), t223170, uint32_t(3)); }); })}; invoke(t223167, NM(555), SITE(139768), t223168, uint32_t(1)); }); }); set(c2_93489, NM(27), t223174, SITE(139769)); t223174; });
(void)({ const Value t223175 = c2_93489; invoke(t223175, NM(204), SITE(139770), nullptr, uint32_t(0)); });
double hx7_93511 = (less(d_93500, Value(0.0), 1) ? (num(b_93504) - 2.0) : (a2_93503 + 2.0));
if (less(({ const Value t223176[] = {K2_93483}; call(G.eve3_3904, undefined, t223176, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t223177[] = {K2_93483, ({ const Value t223178 = P15_93487; ({ const Value t223179[] = {Value(hx7_93511)}; invoke(t223178, NM(477), SITE(139771), t223179, uint32_t(1)); }); }), ({ const Value t223180 = P15_93487; ({ const Value t223181[] = {Value((H7_93491 + 1.7))}; invoke(t223180, NM(560), SITE(139772), t223181, uint32_t(1)); }); }), Value((9.0 * num(m3_93488))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t223182[] = {K2_93483}; call(G.eve3_3904, undefined, t223182, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t223177, uint32_t(6)); });
}
(void)({ const Value t223183 = c2_93489; invoke(t223183, NM(40), SITE(139773), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t223184(listed({Value((-1.0)), Value(1.0)})); t223184.next();) { Value e_93516 = t223184.now();
if ((({ Value t223188 = ({ const Value t223185 = P15_93487; ({ const Value t223186[] = {Value((num(e_93516) * A3_93492))}; invoke(t223185, NM(477), SITE(139774), t223186, uint32_t(1)); }); }); less(t223188, Value(({ Value t223187 = get(get(K2_93483, NM(476), SITE(139775)), NM(7), SITE(139776)); (num(t223187) - (90.0 * num(m3_93488))); })), 1); }) && ({ Value t223192 = ({ const Value t223189 = P15_93487; ({ const Value t223190[] = {Value((num(e_93516) * A3_93492))}; invoke(t223189, NM(477), SITE(139777), t223190, uint32_t(1)); }); }); less(t223192, ({ Value t223191 = get(K2_93483, NM(595), SITE(139778)); add(t223191, Value((90.0 * num(m3_93488)))); }), 0); }))) {
{
double y02_93517 = ({ Value t223195 = ({ const Value t223193[] = {Value(((num(e_93516) * A3_93492) - 60.0))}; call(low9_93486, undefined, t223193, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t223195)), num(({ const Value t223194[] = {Value(((num(e_93516) * A3_93492) + 60.0))}; call(low9_93486, undefined, t223194, uint32_t(1)); }))); });
(void)({ const Value t223196 = P15_93487; ({ const Value t223197[] = {listed({listed({Value(((num(e_93516) * A3_93492) - 60.0)), Value(y02_93517)}), listed({Value(((num(e_93516) * A3_93492) - 46.0)), Value(14.0), Value(((num(e_93516) * A3_93492) - 20.0)), Value(22.0)}), listed({Value((num(e_93516) * A3_93492)), Value(30.0), Value(((num(e_93516) * A3_93492) + 24.0)), Value(21.0)}), listed({Value(((num(e_93516) * A3_93492) + 50.0)), Value(14.0), Value(((num(e_93516) * A3_93492) + 62.0)), Value(y02_93517)})}), ({ const Value t223198[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_93493, undefined, t223198, uint32_t(1)); })}; invoke(t223196, NM(747), SITE(139779), t223197, uint32_t(2)); }); });
(void)({ const Value t223199 = P15_93487; ({ const Value t223200[] = {listed({listed({Value((({ double t223201 = (num(e_93516) * A3_93492); (t223201 - (num(e_93516) * 34.0)); }) - 5.0)), Value((H7_93491 - 0.5))}), listed({Value((({ double t223202 = (num(e_93516) * A3_93492); (t223202 - (num(e_93516) * 34.0)); }) - 5.0)), Value((H7_93491 + 5.0))}), listed({Value(({ double t223203 = (num(e_93516) * A3_93492); (t223203 - (num(e_93516) * 34.0)); })), Value((H7_93491 + 7.4))}), listed({Value((({ double t223204 = (num(e_93516) * A3_93492); (t223204 - (num(e_93516) * 34.0)); }) + 5.0)), Value((H7_93491 + 5.0))}), listed({Value((({ double t223205 = (num(e_93516) * A3_93492); (t223205 - (num(e_93516) * 34.0)); }) + 5.0)), Value((H7_93491 - 0.5))})}), ({ const Value t223206[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_93493, undefined, t223206, uint32_t(1)); })}; invoke(t223199, NM(562), SITE(139780), t223200, uint32_t(2)); }); });
{ double k_93518 = 0.0;
for (; (k_93518 < 16.0); (k_93518 = (k_93518 + 1.0))) {
(void)({ const Value t223208[] = {K2_93483, P15_93487, Value(({ double t223209 = ((num(e_93516) * A3_93492) - 54.0); (t223209 + (k_93518 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t223210 = T6_93485; ({ const Value t223211[] = {Value((50.0 + k_93518))}; invoke(t223210, NM(61), SITE(139781), t223211, uint32_t(1)); }); }))))), (truthy(Jmod(k_93518, 3.0)) ? TX(2387) : TX(2388)), ({ const Value t223212[] = {({ Value t223213 = get(i_93484, NM(492), SITE(139782)); add(t223213, Value(k_93518)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223212, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_93518 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3945, undefined, t223208, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// footbath 125575
Value w15698(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94019 = c[0]; Value i_94020 = c[1]; Value T6_94021 = c[2]; 
Value P15_94022 = ({ const Value t224800[] = {K2_94019, T6_94021}; call(G.at10_4012, undefined, t224800, uint32_t(2)); }); Value f3_94023 = ({ const Value t224801[] = {K2_94019}; call(G.near6_3171, undefined, t224801, uint32_t(1)); }); Value s2_94024 = get(i_94020, NM(492), SITE(140611));
(void)({ const Value t224802 = P15_94022; ({ const Value t224803[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t224804[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94023, undefined, t224804, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_94022, NM(302), SITE(140612))))))}; invoke(t224802, NM(210), SITE(140613), t224803, uint32_t(3)); }); });
(void)({ const Value t224805 = P15_94022; ({ const Value t224806[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t224807[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94023, undefined, t224807, uint32_t(1)); })}; invoke(t224805, NM(476), SITE(140614), t224806, uint32_t(5)); }); });
(void)({ const Value t224808 = P15_94022; ({ const Value t224809[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t224810 = K2_94019; ({ const Value t224811[] = {({ const Value t224812 = K2_94019; ({ const Value t224813[] = {get(get(K2_94019, NM(207), SITE(140615)), NM(579), SITE(140616)), ({ const Value t224814 = get(K2_94019, NM(207), SITE(140617)); ({ const Value t224815[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t224814, NM(193), SITE(140618), t224815, uint32_t(1)); }); }), Value(0.5)}; invoke(t224812, NM(556), SITE(140619), t224813, uint32_t(3)); }); })}; invoke(t224810, NM(555), SITE(140620), t224811, uint32_t(1)); }); }), Value(false)}; invoke(t224808, NM(476), SITE(140621), t224809, uint32_t(6)); }); });
(void)({ const Value t224816[] = {K2_94019, P15_94022, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t224817[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_94023, undefined, t224817, uint32_t(1)); }), made(SHAPE(622), {Value(0.8)})}; call(G.roof4_3913, undefined, t224816, uint32_t(8)); });
(void)({ const Value t224818[] = {K2_94019, P15_94022, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(13718), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(614), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate5_3910, undefined, t224818, uint32_t(9)); });
Value t_94025 = ({ const Value t224819[] = {K2_94019}; call(G.hourOf_3893, undefined, t224819, uint32_t(1)); });
if ((less(t_94025, Value(7.0), 1) && less(t_94025, Value(22.0), 0))) {
{
{ double e_94026 = 0.0;
for (; (e_94026 < 4.0); (e_94026 = (e_94026 + 1.0))) {
if (less(({ const Value t224821 = T6_94021; ({ const Value t224822[] = {Value(e_94026)}; invoke(t224821, NM(61), SITE(140622), t224822, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t224823 = K2_94019; ({ const Value t224824[] = {Value(({ double t224825 = (num(get(i_94020, NM(103), SITE(140623))) - 2.8); (t224825 + (e_94026 * 1.8)); })), Value((num(get(i_94020, NM(493), SITE(140624))) - 0.2)), ({ Obj* t224826 = object(4); copyInto(t224826, ({ const Value t224827 = K2_94019; ({ const Value t224828[] = {add(s2_94024, Value(e_94026))}; invoke(t224827, NM(631), SITE(140625), t224828, uint32_t(1)); }); })); t224826->put(NM(361), TX(1320)); t224826->put(NM(370), Value((truthy(double(i32(e_94026) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t224826, (truthy(double(i32(e_94026) & i32(1.0))) ? made(SHAPE(248), {TX(13719), TX(13719)}) : Value(object()))); Value{t224826}; })}; invoke(t224823, NM(505), SITE(140626), t224824, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t224829[] = {K2_94019, P15_94022, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_94024}; call(G.steam_3953, undefined, t224829, uint32_t(8)); });
(void)({ const Value t224830[] = {K2_94019, P15_94022, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2467), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3917, undefined, t224830, uint32_t(9)); });
return undefined;
}
// schoolkids 126225
Value w15758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94381 = c[0]; Value q2_94382 = c[1]; Value T6_94383 = c[2]; 
bool small11_94384 = less(({ const Value t225697 = T6_94383; ({ const Value t225698[] = {Value(5.0)}; invoke(t225697, NM(61), SITE(141085), t225698, uint32_t(1)); }); }), Value(0.45), 0); double n3_94385 = (2.0 + double(i32((num(({ const Value t225699 = T6_94383; ({ const Value t225700[] = {Value(3.0)}; invoke(t225699, NM(61), SITE(141086), t225700, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t225701[] = {K2_94381, q2_94382, T6_94383, Value(n3_94385), Value(60.0), Value((small11_94384 ? 0.95 : 1.25)), Value(function(w15759, "", 4, {K2_94381, q2_94382, Value(small11_94384)}, 2))}; call(G.walkers3_4055, undefined, t225701, uint32_t(7)); });
return undefined;
}
// one11 126512
Value f15788(Value X_94612, Value j_94613, Value dir_94614, Value u_94615, Value K2_94604, Value q2_94605, Value summer3_94608, bool par_94610, Value T6_94606) { Globals& G = *now_; 
(void)({ Value t226368 = get(q2_94605, NM(493), SITE(141478)); Value t226369 = add(Value((num(get(q2_94605, NM(495), SITE(141479))) * 3.0)), j_94613); f4009(K2_94604, X_94612, t226368, t226369, made(SHAPE(2225), {summer3_94608, dir_94614, (equal(u_94615, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t226367[] = {u_94615}; call(G.step3_4056, undefined, t226367, uint32_t(1)); })) * 1.25)), j_94613)), Value((equal(j_94613, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_94610 && !truthy(j_94613))) {
{
Value P15_94616 = ({ const Value t226370[] = {K2_94604, ({ const Value t226371 = K2_94604; ({ const Value t226372[] = {X_94612, get(q2_94605, NM(493), SITE(141480))}; invoke(t226371, NM(592), SITE(141481), t226372, uint32_t(2)); }); }), ({ const Value t226373 = K2_94604; ({ const Value t226374[] = {({ const Value t226375 = get(K2_94604, NM(500), SITE(141482)); ({ const Value t226376[] = {X_94612}; invoke(t226375, NM(42), SITE(141483), t226376, uint32_t(1)); }); }), get(q2_94605, NM(493), SITE(141484))}; invoke(t226373, NM(593), SITE(141485), t226374, uint32_t(2)); }); }), get(T6_94606, NM(302), SITE(141486)), get(T6_94606, NM(190), SITE(141487)), dir_94614}; call(G.pen6_3895, undefined, t226370, uint32_t(6)); }); Value f3_94617 = ({ const Value t226377[] = {K2_94604}; call(G.near6_3171, undefined, t226377, uint32_t(1)); }); Value c2_94618 = ({ Value t226379 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t226379, ({ const Value t226378[] = {get(q2_94605, NM(495), SITE(141488)), Value(3.0)}; call(G.mod2_3958, undefined, t226378, uint32_t(2)); })); });
(void)({ const Value t226380 = P15_94616; ({ const Value t226381[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t226382[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94617, undefined, t226382, uint32_t(1)); }), Value(1.0)}; invoke(t226380, NM(210), SITE(141489), t226381, uint32_t(3)); }); });
(void)({ const Value t226383 = P15_94616; ({ const Value t226384[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t226385[] = {c2_94618}; call(f3_94617, undefined, t226385, uint32_t(1)); })}; invoke(t226383, NM(747), SITE(141490), t226384, uint32_t(2)); }); });
(void)({ const Value t226386 = P15_94616; ({ const Value t226387[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t226388[] = {({ const Value t226389[] = {c2_94618, G.WHITE25_3884, Value(0.4)}; call(G.rgb9_3899, undefined, t226389, uint32_t(3)); })}; call(f3_94617, undefined, t226388, uint32_t(1)); }), Value(0.8)}; invoke(t226386, NM(210), SITE(141491), t226387, uint32_t(3)); }); });
}
}
return undefined;
}
Value w15788(const Call& c) { (void)c; const Value K2_94604 = c.fn->held_()[0]; const Value q2_94605 = c.fn->held_()[1]; const Value summer3_94608 = c.fn->held_()[2]; const bool par_94610 = truthy(c.fn->held_()[3]); const Value T6_94606 = c.fn->held_()[4]; return Value(f15788(c[0], c[1], c[2], c[3], K2_94604, q2_94605, summer3_94608, par_94610, T6_94606)); }
// stopsign 127054
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95011 = c[0]; Value q2_95012 = c[1]; Value T6_95013 = c[2]; 
Value P15_95014 = ({ const Value t227565[] = {K2_95011, T6_95013}; call(G.at11_4051, undefined, t227565, uint32_t(2)); }); Value f3_95015 = ({ const Value t227566[] = {K2_95011}; call(G.near6_3171, undefined, t227566, uint32_t(1)); });
(void)({ const Value t227567[] = {K2_95011, P15_95014, Value(0.0), Value(2.7)}; call(G.mast3_4060, undefined, t227567, uint32_t(4)); });
(void)({ const Value t227568 = P15_95014; ({ const Value t227569[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t227570[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_95015, undefined, t227570, uint32_t(1)); })}; invoke(t227568, NM(562), SITE(142160), t227569, uint32_t(2)); }); });
(void)({ const Value t227571 = P15_95014; ({ const Value t227572[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t227573[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95015, undefined, t227573, uint32_t(1)); }), Value(1.0)}; invoke(t227571, NM(210), SITE(142161), t227572, uint32_t(3)); }); });
(void)({ const Value t227574 = P15_95014; ({ const Value t227575[] = {TX(13809), Value(0.0), Value(2.62), Value(0.19), ({ const Value t227576[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95015, undefined, t227576, uint32_t(1)); })}; invoke(t227574, NM(39), SITE(142162), t227575, uint32_t(5)); }); });
if (less(({ const Value t227577 = T6_95013; ({ const Value t227578[] = {Value(1.0)}; invoke(t227577, NM(61), SITE(142163), t227578, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t227579[] = {K2_95011, P15_95014, Value(0.0), Value(1.5), Value(0.36), Value(function(w15852, "", 0, {P15_95014, f3_95015}, 2))}; call(G.diamond_4061, undefined, t227579, uint32_t(6)); });
}
return undefined;
}
// function 127522
Value w15898(const Call& c) { (void)c;     Value i_95200 = c[0]; 
return get(i_95200, NM(103), SITE(142347));
}
// get 128388
Value w15943(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value j_95367 = c[0]; 
Value q2_95368 = ({ const Value t228303 = get(self, NM(1294), SITE(142540)); ({ const Value t228304[] = {j_95367}; invoke(t228303, NM(75), SITE(142541), t228304, uint32_t(1)); }); });
if (!truthy(q2_95368)) {
{
(void)(q2_95368 = listed({Value(0.0), Value(0.0)}));
double m3_95369 = (num(j_95367) * 10.0);
if (less(Value((m3_95369 + 260.0)), get(self, NM(126), SITE(142542)), 1)) {
(void)({ const Value t228305 = self; ({ const Value t228306[] = {Value((m3_95369 + 300.0))}; invoke(t228305, NM(1544), SITE(142543), t228306, uint32_t(1)); }); });
}
if (less(Value((m3_95369 - 240.0)), get(self, NM(302), SITE(142544)), 2)) {
(void)({ const Value t228307 = self; ({ const Value t228308[] = {Value((m3_95369 - 300.0))}; invoke(t228307, NM(158), SITE(142545), t228308, uint32_t(1)); }); });
}
{ double e_95370 = (-240.0);
for (; (e_95370 <= 240.0); (void)(e_95370 = (e_95370 + 2.0))) {
{
double k_95371 = ({ Value t228312 = ({ Value t228311 = get(self, NM(1195), SITE(142546)); element(t228311, ({ Value t228310 = add(get(self, NM(171), SITE(142547)), Value(m3_95369)); add(t228310, Value(e_95370)); })); }); (num(t228312) * (1.0 - (std::fabs(e_95370) / 270.0))); });
(void)({ Value t228314 = q2_95368; ({ const double t228313 = Jmax(num(element(q2_95368, 0.0)), (-k_95371)); put(t228314, Value(0.0), Value(t228313)); t228313; }); });
(void)({ Value t228316 = q2_95368; ({ const double t228315 = Jmax(num(element(q2_95368, 1.0)), k_95371); put(t228316, Value(1.0), Value(t228315)); t228315; }); });
}
} }
if (less(get(get(self, NM(1294), SITE(142548)), NM(111), SITE(142549)), Value(4000.0), 1)) {
(void)({ const Value t228317 = get(self, NM(1294), SITE(142550)); invoke(t228317, NM(530), SITE(142551), nullptr, uint32_t(0)); });
}
(void)({ const Value t228318 = get(self, NM(1294), SITE(142552)); ({ const Value t228319[] = {j_95367, q2_95368}; invoke(t228318, NM(76), SITE(142553), t228319, uint32_t(2)); }); });
}
}
return q2_95368;
}
// b 130801
Value f16098(Value v_96103, Value d_96104, Value a2_96070, Value m3_96072, double y2_96100) { 
return ({ const Value t229362[] = {add(m3_96072, element(v_96103, 0.0)), element(v_96103, 1.0), add(Value(y2_96100), d_96104)}; call(a2_96070, undefined, t229362, uint32_t(3)); });
}
// mix33 131567
Value w16178(const Call& c) { (void)c;     Value a2_96554 = c[0]; Value b_96555 = c[1]; Value t_96556 = c[2]; 
return ({ const Value t230073 = a2_96554; ({ const Value t230074[] = {Value(function(w16179, "", 2, {b_96555, t_96556}, 2))}; invoke(t230073, NM(16), SITE(143726), t230074, uint32_t(1)); }); });
}
// pt 131635
Value f16190(Value u_96649, Value y_96650, Value v_96651, Value m3_96627, Value U2_96625, Value V5_96626) { 
return listed({({ Value t230220 = ({ Value t230219 = element(m3_96627, 0.0); add(t230219, Value((num(element(U2_96625, 0.0)) * num(u_96649)))); }); add(t230220, Value((num(element(V5_96626, 0.0)) * num(v_96651)))); }), add(({ Value t230221 = element(m3_96627, 1.0); add(t230221, Value((num(element(U2_96625, 1.0)) * num(u_96649)))); }), y_96650), ({ Value t230223 = ({ Value t230222 = element(m3_96627, 2.0); add(t230222, Value((num(element(U2_96625, 2.0)) * num(u_96649)))); }); add(t230223, Value((num(element(V5_96626, 2.0)) * num(v_96651)))); })});
}
// mixc8 131793
Value w16201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96739 = c[0]; Value b_96740 = c[1]; Value t_96741 = c[2]; 
return listed({({ const Value t230248[] = {element(a2_96739, 0.0), element(b_96740, 0.0), t_96741}; call(G.mix3_265, undefined, t230248, uint32_t(3)); }), ({ const Value t230249[] = {element(a2_96739, 1.0), element(b_96740, 1.0), t_96741}; call(G.mix3_265, undefined, t230249, uint32_t(3)); }), ({ const Value t230250[] = {element(a2_96739, 2.0), element(b_96740, 2.0), t_96741}; call(G.mix3_265, undefined, t230250, uint32_t(3)); })});
}
// up 133858
Value w16344(const Call& c) { (void)c;     Value X_97671 = c[0]; 
return (less(X_97671, Value(150.0), 0) ? TX(13853) : TX(2600));
}
// function 135876
Value w16469(const Call& c) { (void)c;   const Value s2_98236 = c.fn->held_()[0];  Value q2_98238 = c[0]; 
return Value((less(s2_98236, Value((num(get(q2_98238, NM(60), SITE(145756))) - 2.0)), 1) && less(s2_98236, add(get(q2_98238, NM(129), SITE(145757)), Value(2.0)), 0)));
}
// falls 136538
Value w16645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99127 = c[0]; Value h4_99128 = c[1]; Value Q6_99129 = c[2]; Value l_99130 = c[3]; const Value t235021 = c[4]; needObject(t235021); Value X_99131 = get(t235021, NM(477), SITE(146474)); Value wide4_99132 = get(t235021, NM(4), SITE(146475)); Value H7_99133 = get(t235021, NM(542), SITE(146476)); Value a2_99134 = c[5]; Value b_99135 = c[6]; 
Value s2_99136 = ({ const Value t235022 = Q6_99129; ({ const Value t235023[] = {X_99131}; invoke(t235022, NM(103), SITE(146477), t235023, uint32_t(1)); }); }); const Value t235024 = k_99127; needObject(t235024); Value F6_99137 = get(t235024, NM(586), SITE(146478)); Value pt_99138 = get(t235024, NM(3427), SITE(146479));
if (((less(s2_99136, a2_99134, 0) || less(s2_99136, b_99135, 3)) || !truthy(get(self, NM(211), SITE(146480))))) {
return undefined;
}
Value f3_99139 = ({ const Value t235025[] = {s2_99136}; call(F6_99137, undefined, t235025, uint32_t(1)); }); double last4_99140 = (num(get(h4_99128, NM(64), SITE(146481))) - 34.0); double e_99141 = (num(wide4_99132) / 2.0); Value side8_99142 = get(Q6_99129, NM(271), SITE(146482)); Value col_99144 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t235026(listed({listed({Value((e_99141 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_99141 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_99141 * 1.1)), Value(2.0), Value(0.3)})})); t235026.next();) { const Value t235027 = listOf(t235026.now()); Value d_99149 = element(t235027, 0.0); Value x_99150 = element(t235027, 1.0); Value c2_99151 = element(t235027, 2.0);
(void)({ const Value t235028 = self; ({ const Value t235029[] = {f16646(Value((-num(d_99149))), x_99150, H7_99133, pt_99138, f3_99139, side8_99142, last4_99140), f16646(d_99149, x_99150, H7_99133, pt_99138, f3_99139, side8_99142, last4_99140), ({ double t235030 = (num(d_99149) * 1.5); f16646(Value(t235030), add(x_99150, Value(3.0)), Value((-0.3)), pt_99138, f3_99139, side8_99142, last4_99140); }), ({ double t235031 = ((-num(d_99149)) * 1.5); f16646(Value(t235031), add(x_99150, Value(3.0)), Value((-0.3)), pt_99138, f3_99139, side8_99142, last4_99140); }), col_99144, c2_99151, c2_99151, Value((num(c2_99151) * 0.45)), Value((num(c2_99151) * 0.45))}; invoke(t235028, NM(1052), SITE(146483), t235029, uint32_t(9)); }); });
}
return undefined;
}
// v 136951
double f16712(Value h4_99489, Value d_99467, Value NH2_99458) { 
return (num(({ Value t235584 = get(d_99467, NM(8), SITE(147029)); add(t235584, Value(({ double t235583 = (num(element(get(d_99467, NM(476), SITE(147030)), 3.0)) - num(h4_99489)); (t235583 * num(get(d_99467, NM(806), SITE(147031)))); }))); })) / num(NH2_99458));
}
// between4 138767
Value w16821(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99826 = c[0]; Value b_99827 = c[1]; 
return add(a2_99826, Value(({ double t236066 = (num(b_99827) - num(a2_99826)); (t236066 * num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)))); })));
}
// gateOf 140071
Value w16855(const Call& c) { (void)c;     Value c2_100010 = c[0]; 
return made(SHAPE(2307), {get(c2_100010, NM(103), SITE(147768)), get(c2_100010, NM(101), SITE(147769)), get(c2_100010, NM(656), SITE(147770)), Value(8.0), Value(0.0), Value(0.3)});
}
// asia 140516
Value w16868(const Call& c) { (void)c;     Value R6_100046 = c[0]; 
return (truthy(get(R6_100046, NM(1695), SITE(147799))) ? listed({listed({Value(1800.0), Value(900.0), Value(260.0), Value(0.6)})}) : null);
}
// colours 141341
Value w16961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100520 = c[0]; Value z_100521 = c[1]; Value h4_100522 = c[2]; Value side8_100523 = c[3]; Value s0_100524 = c[4]; 
Value w_100525 = get(self, NM(4), SITE(148600)); const Value t237667 = listOf(({ const Value t237665 = w_100525; ({ const Value t237666[] = {X_100520}; invoke(t237665, NM(684), SITE(148601), t237666, uint32_t(1)); }); })); Value a2_100526 = element(t237667, 0.0); Value b_100527 = element(t237667, 1.0); Value t_100528 = element(t237667, 2.0); Value R6_100529 = ({ Value t237668 = get(get(self, NM(104), SITE(148602)), NM(646), SITE(148603)); element(t237668, (less(t_100528, Value(0.5), 0) ? a2_100526 : b_100527)); }); Value both2_100530 = Value(function(w16962, "both2", 1, {a2_100526, t_100528, b_100527, self}, 2));
Value c2_100531 = undefined;
if (truthy(get(self, NM(606), SITE(148604)))) {
{
Value A3_100542 = element(get(get(self, NM(104), SITE(148605)), NM(646), SITE(148606)), a2_100526); Value B14_100543 = element(get(get(self, NM(104), SITE(148607)), NM(646), SITE(148608)), b_100527); double d2_100544 = ({ double t237673 = (1.0 + (0.07 * num(({ const Value t237669[] = {get(w_100525, NM(492), SITE(148609)), Value(22.0), Value((num(X_100520) / 52.0)), Value((num(z_100521) / 60.0))}; call(G.noise2_270, undefined, t237669, uint32_t(4)); })))); (t237673 + ({ double t237672 = (0.035 * (1.0 - num(({ const Value t237670[] = {z_100521, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t237670, uint32_t(3)); })))); (t237672 * num(({ const Value t237671[] = {get(w_100525, NM(492), SITE(148610)), Value(23.0), Value((num(X_100520) / 17.0)), Value((num(z_100521) / 19.0))}; call(G.noise2_270, undefined, t237671, uint32_t(4)); }))); })); });
Value g_100545 = ({ const Value t237674[] = {({ const Value t237675 = self; ({ const Value t237676[] = {get(A3_100542, NM(640), SITE(148611))}; invoke(t237675, NM(219), SITE(148612), t237676, uint32_t(1)); }); }), ({ const Value t237677 = self; ({ const Value t237678[] = {get(B14_100543, NM(640), SITE(148613))}; invoke(t237677, NM(219), SITE(148614), t237678, uint32_t(1)); }); }), t_100528}; call(G.mixc12_4698, undefined, t237674, uint32_t(3)); }); Value r4_100546 = ({ const Value t237679[] = {({ const Value t237682 = ({ const Value t237680 = self; ({ const Value t237681[] = {get(A3_100542, NM(619), SITE(148615))}; invoke(t237680, NM(219), SITE(148616), t237681, uint32_t(1)); }); }); truthy(t237682) ? t237682 : G.ROCK3_4703; }), ({ const Value t237685 = ({ const Value t237683 = self; ({ const Value t237684[] = {get(B14_100543, NM(619), SITE(148617))}; invoke(t237683, NM(219), SITE(148618), t237684, uint32_t(1)); }); }); truthy(t237685) ? t237685 : G.ROCK3_4703; }), t_100528}; call(G.mixc12_4698, undefined, t237679, uint32_t(3)); }); double q2_100547 = ({ Value t237690 = ({ Value t237687 = ({ Value t237686 = element(r4_100546, 0.0); add(t237686, element(r4_100546, 1.0)); }); add(t237687, element(r4_100546, 2.0)); }); (num(t237690) / num(({ Value t237689 = ({ Value t237688 = element(g_100545, 0.0); add(t237688, element(g_100545, 1.0)); }); add(t237689, element(g_100545, 2.0)); }))); });
return made(SHAPE(2313), {({ const Value t237691 = g_100545; ({ const Value t237692[] = {Value(function(w16963, "", 1, {Value(d2_100544)}, 2))}; invoke(t237691, NM(16), SITE(148619), t237692, uint32_t(1)); }); }), ({ const Value t237693 = g_100545; ({ const Value t237694[] = {Value(function(w16964, "", 1, {Value(q2_100547)}, 2))}; invoke(t237693, NM(16), SITE(148620), t237694, uint32_t(1)); }); }), ({ Value t237695 = get(get(self, NM(104), SITE(148621)), NM(646), SITE(148622)); element(t237695, (less(t_100528, Value(0.5), 0) ? a2_100526 : b_100527)); })});
}
}
Value over25_100532 = ({ const Value t237696[] = {w_100525, X_100520}; call(G.over19_4345, undefined, t237696, uint32_t(2)); }); Value gv_100533 = (truthy(over25_100532) ? Value(0.0) : ({ const Value t237697[] = {w_100525, X_100520, Value((num(z_100521) - num(({ const Value t237698[] = {w_100525, X_100520, side8_100523}; call(G.tarAt_1498, undefined, t237698, uint32_t(3)); })))), side8_100523}; call(G.woodAt_1499, undefined, t237697, uint32_t(4)); })); Value F6_100534 = (truthy(({ const Value t237708 = ({ const Value t237706 = ({ const bool t237705 = less(z_100521, Value(57.0), 1); t237705 ? Value(t237705) : ({ const Value t237704[] = {self, X_100520, z_100521, side8_100523}; call(G.closeTo_4168, undefined, t237704, uint32_t(4)); }); }); !truthy(t237706) ? t237706 : Value(less(gv_100533, Value(0.3), 0)); }); !truthy(t237708) ? t237708 : Value(!truthy(({ const Value t237707 = over25_100532; !truthy(t237707) ? t237707 : Value(less(z_100521, Value(280.0), 0)); }))); })) ? (truthy(({ const Value t237703 = get(R6_100529, NM(1695), SITE(148627)); !truthy(t237703) ? t237703 : Value(!truthy(get(R6_100529, NM(724), SITE(148628)))); })) ? ((less(z_100521, Value(1300.0), 0) && !truthy(get(w_100525, NM(482), SITE(148624)))) ? ({ const Value t237699 = self; ({ const Value t237700[] = {X_100520, z_100521, side8_100523}; invoke(t237699, NM(1310), SITE(148623), t237700, uint32_t(3)); }); }) : null) : (!truthy(get(R6_100529, NM(487), SITE(148626))) ? ({ const Value t237701 = self; ({ const Value t237702[] = {f4053(self, X_100520, z_100521, side8_100523), X_100520, z_100521, side8_100523}; invoke(t237701, NM(483), SITE(148625), t237702, uint32_t(4)); }); }) : null)) : null);
(void)(c2_100531 = (truthy(F6_100534) ? ({ const Value t237709[] = {({ const Value t237710 = self; ({ const Value t237711[] = {({ const Value t237712[] = {TX(1079)}; call(both2_100530, undefined, t237712, uint32_t(1)); })}; invoke(t237710, NM(628), SITE(148629), t237711, uint32_t(1)); }); }), get(F6_100534, NM(186), SITE(148630)), ({ const Value t237713 = get(F6_100534, NM(1783), SITE(148631)); truthy(t237713) ? t237713 : Value(0.85); })}; call(G.mixc12_4698, undefined, t237709, uint32_t(3)); }) : ({ const Value t237714 = self; ({ const Value t237715[] = {({ const Value t237716[] = {TX(1079)}; call(both2_100530, undefined, t237716, uint32_t(1)); })}; invoke(t237714, NM(628), SITE(148632), t237715, uint32_t(1)); }); })));
(void)(c2_100531 = ({ const Value t237717[] = {get(get(w_100525, NM(104), SITE(148633)), NM(80), SITE(148634)), c2_100531, get(self, NM(614), SITE(148635)), h4_100522}; call(G.straw2_1510, undefined, t237717, uint32_t(4)); }));
if (less(gv_100533, Value(0.01), 1)) {
(void)(c2_100531 = ({ const Value t237718[] = {c2_100531, ({ Value t237719 = G.FLOOR2_1491; element(t237719, get(get(w_100525, NM(104), SITE(148636)), NM(80), SITE(148637))); }), Value((0.8 * num(gv_100533)))}; call(G.mixc12_4698, undefined, t237718, uint32_t(3)); }));
}
Value sb_100535 = (truthy(F6_100534) ? null : ({ const Value t237720[] = {w_100525, X_100520}; call(G.shrubsAt_1502, undefined, t237720, uint32_t(2)); }));
if (truthy(sb_100535)) {
(void)(c2_100531 = ({ const Value t237721[] = {c2_100531, element(sb_100535, 2.0), Value(({ Value t237724 = element(sb_100535, 3.0); (num(t237724) * num(({ const Value t237722[] = {Value((num(z_100521) - num(({ const Value t237723[] = {w_100525, X_100520, side8_100523}; call(G.tarAt_1498, undefined, t237723, uint32_t(3)); })))), Value(8.0), Value(90.0)}; call(G.ease_267, undefined, t237722, uint32_t(3)); }))); }))}; call(G.mixc12_4698, undefined, t237721, uint32_t(3)); }));
}
double d_100536 = ({ double t237730 = (1.0 + ({ double t237726 = (less(z_100521, Value(57.0), 0) ? 0.03 : 0.06); (t237726 * num(({ const Value t237725[] = {get(w_100525, NM(492), SITE(148638)), Value(22.0), Value((num(X_100520) / (40.0 + (num(z_100521) * 0.12)))), Value((num(z_100521) / (36.0 + (num(z_100521) * 0.16))))}; call(G.noise2_270, undefined, t237725, uint32_t(4)); }))); })); (t237730 + ({ double t237729 = (0.025 * (1.0 - num(({ const Value t237727[] = {z_100521, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t237727, uint32_t(3)); })))); (t237729 * num(({ const Value t237728[] = {get(w_100525, NM(492), SITE(148639)), Value(23.0), Value((num(X_100520) / 15.0)), Value((num(z_100521) / 17.0))}; call(G.noise2_270, undefined, t237728, uint32_t(4)); }))); })); });
Value far8_100537 = (truthy(get(R6_100529, NM(1461), SITE(148642))) ? ({ Arr* t237731 = array(2); t237731->push(z_100521); spread(t237731, (truthy(get(R6_100529, NM(1408), SITE(148641))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R6_100529, NM(1493), SITE(148640))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t237731r = call(G.ease_267, undefined, t237731->a, uint32_t(t237731->n)); keep(t237731); t237731r; }) : Value(0.0));
if (less(far8_100537, Value(0.0), 1)) {
(void)(c2_100531 = ({ const Value t237732[] = {c2_100531, ({ const Value t237733[] = {TX(1081)}; call(both2_100530, undefined, t237733, uint32_t(1)); }), far8_100537}; call(G.mixc12_4698, undefined, t237732, uint32_t(3)); }));
}
(void)(c2_100531 = listed({Value((num(element(c2_100531, 0.0)) * d_100536)), Value((num(element(c2_100531, 1.0)) * d_100536)), Value((num(element(c2_100531, 2.0)) * d_100536))}));
Value rock3_100538 = ({ const Value t237734[] = {TX(1966)}; call(both2_100530, undefined, t237734, uint32_t(1)); });
return made(SHAPE(2314), {c2_100531, rock3_100538, R6_100529, over25_100532, F6_100534, ({ Value t237736; t237736 = ({ const Value t237737 = F6_100534; if (t237737.none()) goto L237735; get(t237737, NM(754), SITE(148643)); }); L237735: t237736; }), ({ Value t237739; t237739 = ({ const Value t237740 = F6_100534; if (t237740.none()) goto L237738; get(t237740, NM(855), SITE(148644)); }); L237738: t237739; }), ({ Value t237742; t237742 = ({ const Value t237743 = F6_100534; if (t237743.none()) goto L237741; get(t237743, NM(869), SITE(148645)); }); L237741: t237742; }), ({ Value t237745; t237745 = ({ const Value t237746 = F6_100534; if (t237746.none()) goto L237744; get(t237746, NM(993), SITE(148646)); }); L237744: t237745; })});
}
// W9 142005
Value f17088(double a2_101136, double b2_101137, double y02_101138, double y12_101139, Value c3_101140, Value col_101129, Value L5_101091, Value R03_101103, Value p_101126) { if (missing(c3_101140)) c3_101140 = col_101129; 
return ({ const Value t239079 = L5_101091; ({ const Value t239080[] = {({ const Value t239081[] = {p_101126, Value(a2_101136), Value(y02_101138)}; call(R03_101103, undefined, t239081, uint32_t(3)); }), ({ const Value t239082[] = {p_101126, Value(b2_101137), Value(y02_101138)}; call(R03_101103, undefined, t239082, uint32_t(3)); }), ({ const Value t239083[] = {p_101126, Value(b2_101137), Value(y12_101139)}; call(R03_101103, undefined, t239083, uint32_t(3)); }), ({ const Value t239084[] = {p_101126, Value(a2_101136), Value(y12_101139)}; call(R03_101103, undefined, t239084, uint32_t(3)); }), c3_101140, Value(3.0)}; invoke(t239079, NM(1749), SITE(149822), t239080, uint32_t(6)); }); });
}
// function 142042
Value w17092(const Call& c) { (void)c;   Box* X_101175 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101177 = c[0]; 
return Value((({ Value t239096 = X_101175->v; less(t239096, Value((num(get(i_101177, NM(103), SITE(149827))) - 5.0)), 1); }) && ({ Value t239097 = X_101175->v; less(t239097, add(get(i_101177, NM(101), SITE(149828)), Value(5.0)), 0); })));
}
// function 142104
Value w17108(const Call& c) { (void)c;     Value i_101239 = c[0]; 
return Value(equal(get(i_101239, NM(83), SITE(149971)), TX(495)));
}
// pt 142838
Value w17207(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_101912 = c.fn->held_()[0];  Value X_101934 = c[0]; Value o_101935 = c[1]; Value h4_101936 = c[2]; 
Value p_101937 = ({ const Value t240636 = self; ({ const Value t240637[] = {X_101934, out10_101912}; invoke(t240636, NM(178), SITE(151538), t240637, uint32_t(2)); }); }); Value l_101938 = ({ const Value t240638[] = {p_101937, o_101935}; call(G.lay3_4147, undefined, t240638, uint32_t(2)); });
return listed({({ Value t240639 = get(p_101937, NM(7), SITE(151539)); add(t240639, element(l_101938, 0.0)); }), Value((num(h4_101936) - num(get(out10_101912, NM(8), SITE(151540))))), ({ Value t240640 = get(p_101937, NM(493), SITE(151541)); add(t240640, element(l_101938, 1.0)); })});
}
// function 143042
Value w17240(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102190 = c[0]; 
return ({ const Value t241006 = self; ({ const Value t241007[] = {k_102190}; invoke(t241006, NM(2479), SITE(151841), t241007, uint32_t(1)); }); });
}
// sheet10 143218
Value w17253(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_102256 = c[0]; Value canvas2_102257 = c[1]; 
Value t_102258 = (less(lengthOf(l_102256, SITE(152208)), Value(1.0), 1) ? ({ const Value t241298 = l_102256; invoke(t241298, NM(224), SITE(152207), nullptr, uint32_t(0)); }) : null);
Value w_102259 = get(canvas2_102257, NM(29), SITE(152209)); Value h4_102260 = get(canvas2_102257, NM(42), SITE(152210));
if (((!truthy(t_102258) || !equal(get(t_102258, NM(3520), SITE(152211)), w_102259)) || !equal(get(t_102258, NM(3521), SITE(152212)), h4_102260))) {
{
if (truthy(t_102258)) {
(void)({ const Value t241299 = get(self, NM(522), SITE(152213)); ({ const Value t241300[] = {t_102258}; invoke(t241299, NM(1135), SITE(152214), t241300, uint32_t(1)); }); });
}
(void)(t_102258 = ({ const Value t241301 = get(self, NM(522), SITE(152215)); ({ const Value t241302[] = {w_102259, h4_102260, Value(false)}; invoke(t241301, NM(1434), SITE(152216), t241302, uint32_t(3)); }); }));
(void)({ const Value t241303 = w_102259; set(t_102258, NM(3520), t241303, SITE(152217)); t241303; });
(void)({ const Value t241304 = h4_102260; set(t_102258, NM(3521), t241304, SITE(152218)); t241304; });
}
}
(void)({ const Value t241305 = l_102256; ({ const Value t241306[] = {t_102258}; invoke(t241305, NM(2), SITE(152219), t241306, uint32_t(1)); }); });
(void)({ const Value t241307 = get(self, NM(522), SITE(152220)); ({ const Value t241308[] = {t_102258, canvas2_102257, Value(0.0), Value(0.0), Value(false)}; invoke(t241307, NM(204), SITE(152221), t241308, uint32_t(5)); }); });
return get(t_102258, NM(80), SITE(152222));
}
// function 145123
Value w17368(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_102721 = c.fn->held_()[0]; const Value top3_102717 = c.fn->held_()[1]; const Value H7_102720 = c.fn->held_()[2];  Value z_102723 = c[0]; Value i_102724 = c[1]; 
return ({ const Value t242353[] = {element(W9_102721, i_102724), Value((num(({ const Value t242354[] = {z_102723}; call(top3_102717, undefined, t242354, uint32_t(1)); })) - 7.0)), ({ Value t242356 = ({ const Value t242355[] = {z_102723}; call(top3_102717, undefined, t242355, uint32_t(1)); }); add(t242356, element(H7_102720, i_102724)); }), z_102723, Value(0.32)}; call(G.rounded_4765, undefined, t242353, uint32_t(5)); });
}
// blown 145177
Value w17379(const Call& c) { Globals& G = *now_; (void)c;     Value s2_102785 = c[0]; const Value t242433 = c[1]; needObject(t242433); Value top3_102786 = get(t242433, NM(13), SITE(153116)); Value tail4_102787 = c[2]; 
(void)({ top3_102786; undefined; });
double y_102788 = 38.0;
(void)f17381((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13928), s2_102785, y_102788);
(void)f17381((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(597), s2_102785, y_102788);
for (Walk t242434(listed({Value((-1.0)), Value(1.0)})); t242434.next();) { Value d_102803 = t242434.now();
{
double C7_102804 = std::cos((M_PI / 4.0));
(void)({ const Value t242435 = s2_102785; ({ const Value t242436[] = {listed({f17383((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_102803, C7_102804, y_102788), f17383((-9.0), 9.0, (-12.0), 7.0, 0.28, d_102803, C7_102804, y_102788)}), TX(128)}; invoke(t242435, NM(3550), SITE(153117), t242436, uint32_t(2)); }); });
(void)({ const Value t242437 = s2_102785; ({ const Value t242438[] = {listed({f17383((-7.0), 7.0, 7.0, 14.0, (-0.31), d_102803, C7_102804, y_102788), f17383((-7.0), 7.0, 7.0, 14.0, 0.26, d_102803, C7_102804, y_102788)}), TX(152)}; invoke(t242437, NM(3550), SITE(153118), t242438, uint32_t(2)); }); });
{ double q3_102815 = 0.0;
for (; (q3_102815 < 4.0); (q3_102815 = (q3_102815 + 1.0))) {
{
double u_102816 = ((-0.24) + (q3_102815 * 0.13));
(void)({ const Value t242440 = s2_102785; ({ const Value t242441[] = {listed({listed({Value((num(d_102803) * 30.0)), Value((y_102788 + 30.0)), Value(f17380(Value(u_102816)))}), listed({Value((num(d_102803) * 40.0)), Value((y_102788 + 24.0)), Value(f17380(Value((u_102816 + 0.03))))}), listed({Value((num(d_102803) * 48.0)), Value((y_102788 + 28.0)), Value(f17380(Value((u_102816 + 0.08))))}), listed({Value((num(d_102803) * 53.0)), Value((y_102788 + 46.0)), Value(f17380(Value((u_102816 + 0.13))))})}), Value(2.5), TX(152), made(SHAPE(2365), {TX(281)})}; invoke(t242440, NM(945), SITE(153119), t242441, uint32_t(4)); }); });
}
} }
}
}
(void)f17381((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(597), s2_102785, y_102788);
(void)f17381((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(152), s2_102785, y_102788);
{ double e_102817 = 0.0;
for (; (e_102817 < 8.0); (e_102817 = (e_102817 + 1.0))) {
for (Walk t242443(listed({Value((-1.0)), Value(1.0)})); t242443.next();) { Value d_102818 = t242443.now();
(void)({ double t242444 = ((num(d_102818) * 15.6) - 0.7); double t242445 = ((num(d_102818) * 15.6) + 0.7); double t242446 = ((-0.27) + (e_102817 * 0.062)); f17381(t242444, t242445, 52.0, 68.0, t242446, ((-0.25) + (e_102817 * 0.062)), TX(13928), s2_102785, y_102788); });
}
} }
(void)f17381((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13928), s2_102785, y_102788);
(void)({ const Value t242447 = s2_102785; ({ const Value t242448[] = {({ const Value t242449 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t242450[] = {Value(function(w17384, "", 1, {Value(y_102788)}, 2))}; invoke(t242449, NM(16), SITE(153120), t242450, uint32_t(1)); }); }), TX(59)}; invoke(t242447, NM(3550), SITE(153121), t242448, uint32_t(2)); }); });
for (Walk t242451(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t242451.next();) { Value x_102820 = t242451.now();
(void)({ const Value t242452 = s2_102785; ({ const Value t242453[] = {listed({listed({x_102820, Value((y_102788 + 85.0)), Value(f17380(Value(0.19)))}), listed({x_102820, Value((y_102788 + 85.0)), Value(f17380(Value(0.215)))})}), Value(3.6), TX(281), made(SHAPE(1115), {Value(10.0)})}; invoke(t242452, NM(945), SITE(153122), t242453, uint32_t(4)); }); });
}
for (Walk t242454(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t242454.next();) { const Value t242455 = listOf(t242454.now()); Value h4_102821 = element(t242455, 0.0); Value r4_102822 = element(t242455, 1.0);
(void)({ const Value t242456 = s2_102785; ({ const Value t242457[] = {listed({listed({Value(0.0), add(Value(y_102788), h4_102821), Value(f17380(Value(0.3)))}), listed({Value(0.0), add(Value(y_102788), h4_102821), Value(f17380(Value(0.42)))})}), r4_102822, TX(152), made(SHAPE(1115), {Value(14.0)})}; invoke(t242456, NM(945), SITE(153123), t242457, uint32_t(4)); }); });
}
for (Walk t242458(listed({Value((-1.0)), Value(1.0)})); t242458.next();) { Value d_102823 = t242458.now();
(void)({ const Value t242459 = s2_102785; ({ const Value t242460[] = {Value(((num(d_102823) * 6.8) - 0.6)), Value(((num(d_102823) * 6.8) + 0.6)), Value((y_102788 + 17.0)), Value((y_102788 + 60.0)), Value(f17380(Value(0.41))), Value(f17380(Value(0.345))), TX(70)}; invoke(t242459, NM(476), SITE(153124), t242460, uint32_t(7)); }); });
}
(void)({ const Value t242461 = s2_102785; ({ const Value t242462[] = {listed({listed({Value((-14.0)), Value((y_102788 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_102788 + 22.0)), Value(f17380(Value((-0.36))))})}), Value(9.0), TX(597), made(SHAPE(1115), {Value(10.0)})}; invoke(t242461, NM(945), SITE(153125), t242462, uint32_t(4)); }); });
Value a2_102791 = listed({Value(2.0), Value(118.0)}); Value b_102792 = listed({Value((-50.0)), Value(152.0)}); Value N8_102793 = ({ const Value t242463[] = {listed({Value(0.0), Value(({ Value t242464 = element(a2_102791, 0.0); (num(t242464) - num(element(b_102792, 0.0))); })), Value(({ Value t242465 = element(b_102792, 1.0); (num(t242465) - num(element(a2_102791, 1.0))); }))})}; call(G.unit3_4761, undefined, t242463, uint32_t(1)); });
(void)({ const Value t242466 = s2_102785; ({ const Value t242467[] = {listed({listed({f17385((-50.0), a2_102791, 0.0, N8_102793), f17385(50.0, a2_102791, 0.0, N8_102793), f17385(50.0, a2_102791, 3.4, N8_102793), f17385((-50.0), a2_102791, 3.4, N8_102793)}), listed({f17385((-47.0), b_102792, 0.0, N8_102793), f17385(47.0, b_102792, 0.0, N8_102793), f17385(47.0, b_102792, 3.4, N8_102793), f17385((-47.0), b_102792, 3.4, N8_102793)})}), TX(120)}; invoke(t242466, NM(3550), SITE(153126), t242467, uint32_t(2)); }); });
return undefined;
}
// constructor 145307
Value w17396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_102841 = c[0]; 
(void)({ const Value t242525 = say6_102841; set(self, NM(1173), t242525, SITE(153168)); t242525; });
(void)({ const Value t242526 = null; set(self, NM(127), t242526, SITE(153169)); t242526; });
(void)({ const Value t242527 = Value(array()); set(self, NM(3552), t242527, SITE(153170)); t242527; });
return self;
}
// function 146206
Value w17503(const Call& c) { (void)c;   const Value s2_103266 = c.fn->held_()[0];  Value h4_103269 = c[0]; 
return Value((less(s2_103266, get(h4_103269, NM(60), SITE(154289)), 1) && less(s2_103266, Value((num(get(h4_103269, NM(129), SITE(154290))) - 100.0)), 0)));
}
// function 148673
Value w17675(const Call& c) { (void)c;   const double q2_104362 = num(c.fn->held_()[0]);  Value k_104364 = c[0]; 
return Value((num(k_104364) * q2_104362));
}
// css 149757
Value w17791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105078 = c[0]; Value t248495 = c[1]; if (t248495.undef()) t248495 = Value(1.0); Value a2_105079 = t248495; 
Value v_105080 = (equal(Value(kindOf(q2_105078)), TX(523)) ? element(get(self, NM(152), SITE(158465)), q2_105078) : q2_105078);
if (!truthy(v_105080)) {
throw Thrown{({ const Value t248496[] = {add(TX(13922), q2_105078)}; call(global(NM(1611), SITE(158466)), undefined, t248496, uint32_t(1)); })};
}
return glue({TX(218), ({ const Value t248499 = ({ const Value t248497 = self; ({ const Value t248498[] = {v_105080}; invoke(t248497, NM(372), SITE(158467), t248498, uint32_t(1)); }); }); ({ const Value t248500[] = {Value(function(w17792, "", 1, {}, 2))}; invoke(t248499, NM(16), SITE(158468), t248500, uint32_t(1)); }); }), TX(1), a2_105079, TX(22)});
}
// Wreck 150859
Value w17863(const Call& c) { Globals& G = *now_; (void)c;      
return G.Wreck_5096;
}
// function 151884
Value w17942(const Call& c) { (void)c;   const Value w_105969 = c.fn->held_()[0];  Value s2_105970 = c[0]; 
(void)({ const Value t250550 = w_105969; set(s2_105970, NM(84), t250550, SITE(160118)); t250550; });
return undefined;
}
// event 152059
Value w17958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_106022 = c[0]; Value t250752 = c[1]; if (t250752.undef()) t250752 = Value(0.0); Value a2_106023 = t250752; Value t250753 = c[2]; if (t250753.undef()) t250753 = Value(0.0); Value b_106024 = t250753; 
if ((!truthy(get(self, NM(702), SITE(160357))) || !truthy(get(self, NM(3447), SITE(160358))))) {
return undefined;
}
Value g_106025 = get(self, NM(3447), SITE(160359)); Value x_106026 = get(self, NM(321), SITE(160360)); Value v_106027 = get(self, NM(296), SITE(160361)); Value t_106028 = get(self, NM(219), SITE(160362)); Value e0_106029 = get(get(self, NM(186), SITE(160363)), NM(2133), SITE(160364));
if (equal(e_106022, Value(15.0))) {
(void)({ const Value t250754 = self; ({ const Value t250755[] = {a2_106023}; invoke(t250754, NM(1070), SITE(160365), t250755, uint32_t(1)); }); });
}
if (equal(e_106022, Value(5.0))) {
(void)({ const Value t250756 = self; ({ const Value t250757[] = {({ const Value t250758 = b_106024; truthy(t250758) ? t250758 : Value(1.0); })}; invoke(t250756, NM(3761), SITE(160366), t250757, uint32_t(1)); }); });
}
if (equal(e_106022, Value(6.0))) {
(void)({ const Value t250759 = self; ({ const Value t250760[] = {({ const Value t250761 = b_106024; truthy(t250761) ? t250761 : Value(1.0); })}; invoke(t250759, NM(3762), SITE(160367), t250760, uint32_t(1)); }); });
}
if (equal(e_106022, Value(25.0))) {
(void)({ const double t250762 = 0.0; set(self, NM(3740), Value(t250762), SITE(160368)); t250762; });
}
if (equal(e_106022, Value(23.0))) {
(void)({ const bool t250763 = true; set(self, NM(628), Value(t250763), SITE(160369)); t250763; });
}
if (equal(e_106022, Value(16.0))) {
(void)({ const Value t250764 = b_106024; set(self, NM(3753), t250764, SITE(160370)); t250764; });
}
if (equal(e_106022, Value(101.0))) {
(void)({ const bool t250765 = true; set(self, NM(2070), Value(t250765), SITE(160371)); t250765; });
}
if (equal(e_106022, Value(102.0))) {
(void)({ const bool t250766 = true; set(self, NM(2219), Value(t250766), SITE(160372)); t250766; });
}
if (truthy(({ const Value t250772 = ({ const Value t250770 = ({ const Value t250769 = ({ const Value t250768 = ({ const bool t250767 = less(e_106022, Value(100.0), 1); !t250767 ? Value(t250767) : get(self, NM(2235), SITE(160373)); }); !truthy(t250768) ? t250768 : Value(!truthy(lengthOf(get(self, NM(200), SITE(160374)), SITE(160375)))); }); !truthy(t250769) ? t250769 : Value(!truthy(get(self, NM(2194), SITE(160376)))); }); !truthy(t250770) ? t250770 : get(get(self, NM(2039), SITE(160377)), NM(362), SITE(160378)); }); !truthy(t250772) ? t250772 : Value(!truthy(({ const Value t250771 = get(self, NM(404), SITE(160379)); !truthy(t250771) ? t250771 : Value(equal(get(get(self, NM(404), SITE(160380)), NM(83), SITE(160381)), TX(14029))); }))); }))) {
(void)({ const Value t250773 = made(SHAPE(2459), {Value(0.0), (equal(e_106022, Value(101.0)) ? TX(14029) : TX(1413))}); set(self, NM(404), t250773, SITE(160382)); t250773; });
}
if (equal(e_106022, Value(13.0))) {
(void)({ const Value t250774 = made(SHAPE(2460), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_106025, NM(1929), SITE(160383)), NM(8), SITE(160384)), Value(0.5), Value(1.0)}); set(self, NM(1929), t250774, SITE(160385)); t250774; });
}
if (equal(e_106022, Value(14.0))) {
(void)({ const Value t250775 = made(SHAPE(2461), {Value(0.0), Value(true), Value((num(add(x_106026, get(get(g_106025, NM(1929), SITE(160386)), NM(7), SITE(160387)))) - 3.0)), Value(1.4), Value((num(v_106027) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1929), t250775, SITE(160388)); t250775; });
}
if (equal(e_106022, Value(19.0))) {
(void)({ const double t250776 = 1.0; set(self, NM(79), Value(t250776), SITE(160389)); t250776; });
}
if (truthy(({ const Value t250778 = ({ const bool t250777 = equal(e_106022, Value(7.0)); !t250777 ? Value(t250777) : get(get(self, NM(3738), SITE(160390)), NM(2345), SITE(160391)); }); !truthy(t250778) ? t250778 : Value(less(get(get(get(self, NM(3738), SITE(160392)), NM(2345), SITE(160393)), NM(2288), SITE(160394)), Value(0.0), 1)); }))) {
(void)({ const double t250779 = 1.0; set(self, NM(3748), Value(t250779), SITE(160395)); t250779; });
}
if (equal(e_106022, Value(20.0))) {
{
(void)({ const double t250780 = 1.6; set(self, NM(79), Value(t250780), SITE(160396)); t250780; });
{ double n3_106030 = 0.0;
for (; (n3_106030 < 9.0); (n3_106030 = (n3_106030 + 1.0))) {
(void)({ const Value t250782 = self; ({ const Value t250783[] = {Value(2.0), add(x_106026, e0_106029), Value((num(get(g_106025, NM(227), SITE(160397))) * 0.6)), add(v_106027, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t250782, NM(1018), SITE(160398), t250783, uint32_t(7)); }); });
} }
(void)({ const Value t250784 = get(self, NM(2039), SITE(160399)); const Value t250786 = get(t250784, NM(3760), SITE(160400)); const double t250787 = (num(t250786) - 0.5); set(t250784, NM(3760), Value(t250787), SITE(160401)); t250787; });
}
}
if ((equal(e_106022, Value(21.0)) && less(({ const Value t250788 = get(t_106028, NM(2693), SITE(160402)); !t250788.none() ? t250788 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_106031 = 0.0;
for (; (n3_106031 < 5.0); (n3_106031 = (n3_106031 + 1.0))) {
(void)({ const Value t250790 = self; ({ const Value t250791[] = {Value((truthy(get(get(self, NM(3738), SITE(160403)), NM(2265), SITE(160404))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t250790, NM(3764), SITE(160405), t250791, uint32_t(3)); }); });
} }
}
if (equal(e_106022, Value(22.0))) {
(void)({ const Value t250792 = get(self, NM(2039), SITE(160406)); const Value t250794 = get(t250792, NM(3760), SITE(160407)); const Value t250795 = add(t250794, Value(((equal(get(self, NM(2008), SITE(160408)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t250792, NM(3760), t250795, SITE(160409)); t250795; });
}
if ((equal(e_106022, Value(2.0)) || equal(e_106022, Value(3.0)))) {
(void)({ const Value t250796 = get(self, NM(2039), SITE(160410)); const Value t250798 = get(t250796, NM(3760), SITE(160411)); const Value t250799 = add(t250798, Value((0.25 * num(call(G.bi_4564, undefined, nullptr, uint32_t(0)))))); set(t250796, NM(3760), t250799, SITE(160412)); t250799; });
}
if (truthy(({ const bool t250800 = equal(e_106022, Value(24.0)); !t250800 ? Value(t250800) : get(self, NM(1082), SITE(160413)); }))) {
{
(void)({ const Value t250801 = made(SHAPE(2462), {Value(0.0), Value((equal(get(self, NM(2008), SITE(160414)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2244), t250801, SITE(160415)); t250801; });
Value wx_106032 = add(x_106026, (truthy(get(get(self, NM(2244), SITE(160418)), NM(81), SITE(160419))) ? get(g_106025, NM(149), SITE(160416)) : get(g_106025, NM(148), SITE(160417)))); double s2_106033 = Jmax(4.0, std::fabs(num(({ const Value t250802 = get(self, NM(3765), SITE(160420)); truthy(t250802) ? t250802 : Value(0.0); }))));
{ double n3_106034 = 0.0;
for (; (n3_106034 < 12.0); (n3_106034 = (n3_106034 + 1.0))) {
(void)({ const Value t250804 = self; ({ const Value t250805[] = {get(G.BIT_4571, NM(1266), SITE(160421)), Value(({ double t250806 = (num(wx_106032) - 0.1); (t250806 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t250808 = ((-s2_106033) * num(({ const Value t250807[] = {Value(0.03), Value(0.24)}; call(G.between4_4565, undefined, t250807, uint32_t(2)); }))); (t250808 + ((n3_106034 > 8.0) ? (s2_106033 * 0.25) : 0.0)); })), ({ const Value t250809[] = {Value(1.0), Value(5.5)}; call(G.between4_4565, undefined, t250809, uint32_t(2)); }), ((n3_106034 < 2.0) ? ({ const Value t250810[] = {Value(0.48), Value(0.66)}; call(G.between4_4565, undefined, t250810, uint32_t(2)); }) : ((n3_106034 < 5.0) ? ({ const Value t250811[] = {Value(0.2), Value(0.32)}; call(G.between4_4565, undefined, t250811, uint32_t(2)); }) : ({ const Value t250812[] = {Value(0.06), Value(0.13)}; call(G.between4_4565, undefined, t250812, uint32_t(2)); }))), Value(((n3_106034 < 5.0) ? 0.05 : 0.04))}; invoke(t250804, NM(3448), SITE(160422), t250805, uint32_t(7)); }); });
} }
{ double n3_106035 = 0.0;
for (; (n3_106035 < 12.0); (n3_106035 = (n3_106035 + 1.0))) {
(void)({ const Value t250814 = self; ({ const Value t250815[] = {Value(0.0), wx_106032, Value(0.2), Value((-num(({ const Value t250816[] = {Value(0.0), Value(3.0)}; call(G.between4_4565, undefined, t250816, uint32_t(2)); })))), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t250814, NM(1018), SITE(160423), t250815, uint32_t(6)); }); });
} }
(void)({ const Value t250817 = get(self, NM(2039), SITE(160424)); const Value t250819 = get(t250817, NM(3760), SITE(160425)); const Value t250820 = add(t250819, Value(0.5)); set(t250817, NM(3760), t250820, SITE(160426)); t250820; });
(void)({ const Value t250821 = get(self, NM(2039), SITE(160427)); const Value t250823 = get(t250821, NM(3759), SITE(160428)); const double t250824 = (num(t250823) - 0.4); set(t250821, NM(3759), Value(t250824), SITE(160429)); t250824; });
}
} else {
if (equal(e_106022, Value(24.0))) {
{
(void)({ const Value t250825 = made(SHAPE(2462), {Value(0.0), Value((equal(get(self, NM(2008), SITE(160430)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2244), t250825, SITE(160431)); t250825; });
Value wx_106036 = add(x_106026, (truthy(get(get(self, NM(2244), SITE(160434)), NM(81), SITE(160435))) ? get(g_106025, NM(149), SITE(160432)) : get(g_106025, NM(148), SITE(160433))));
{ double n3_106037 = 0.0;
for (; (n3_106037 < 10.0); (n3_106037 = (n3_106037 + 1.0))) {
(void)({ const Value t250827 = self; ({ const Value t250828[] = {get(G.BIT_4571, NM(1266), SITE(160436)), add(wx_106036, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_106027) * num(({ const Value t250829[] = {Value(0.4), Value(0.95)}; call(G.between4_4565, undefined, t250829, uint32_t(2)); })))), ({ const Value t250830[] = {Value(1.0), Value(5.0)}; call(G.between4_4565, undefined, t250830, uint32_t(2)); }), ((n3_106037 < 2.0) ? ({ const Value t250831[] = {Value(0.45), Value(0.7)}; call(G.between4_4565, undefined, t250831, uint32_t(2)); }) : ((n3_106037 < 5.0) ? ({ const Value t250832[] = {Value(0.18), Value(0.32)}; call(G.between4_4565, undefined, t250832, uint32_t(2)); }) : ({ const Value t250833[] = {Value(0.06), Value(0.13)}; call(G.between4_4565, undefined, t250833, uint32_t(2)); }))), Value(((n3_106037 < 5.0) ? 0.05 : 0.04))}; invoke(t250827, NM(3448), SITE(160437), t250828, uint32_t(7)); }); });
} }
{ double n3_106038 = 0.0;
for (; (n3_106038 < 12.0); (n3_106038 = (n3_106038 + 1.0))) {
(void)({ const Value t250835 = self; ({ const Value t250836[] = {Value(0.0), wx_106036, Value(0.2), Value(({ double t250837 = (num(v_106027) * 0.6); (t250837 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t250835, NM(1018), SITE(160438), t250836, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// lean 153823
Value w18068(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_106893 = c[0]; Value a2_106894 = c[1]; Value d_106895 = c[2]; 
(void)({ const Value t253659 = p_106893; const Value t253661 = get(t253659, NM(380), SITE(162855)); const Value t253662 = add(t253661, a2_106894); set(t253659, NM(380), t253662, SITE(162856)); t253662; });
(void)({ const Value t253663 = p_106893; const Value t253665 = get(t253663, NM(145), SITE(162857)); const Value t253666 = add(t253665, Value(((-num(d_106895)) * std::sin(num(a2_106894))))); set(t253663, NM(145), t253666, SITE(162858)); t253666; });
(void)({ const Value t253667 = p_106893; const Value t253669 = get(t253667, NM(642), SITE(162859)); const Value t253670 = add(t253669, Value((num(d_106895) * (1.0 - std::cos(num(a2_106894)))))); set(t253667, NM(642), t253670, SITE(162860)); t253670; });
return undefined;
}
// outside 153874
Value w18072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(83), SITE(162930)), TX(14071)) && less(get(get(self, NM(124), SITE(162931)), NM(380), SITE(162932)), Value(0.8), 1)));
}
// under 154586
Value w18126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107363 = c[0]; Value t_107364 = c[1]; Value r4_107365 = c[2]; Value b_107366 = c[3]; 
return ({ const Value t254701 = get(self, NM(2629), SITE(163791)); !truthy(t254701) ? t254701 : ({ const Value t254699 = ({ Arr* t254696 = array(2); spread(t254696, ({ const Value t254697 = get(get(self, NM(1573), SITE(163792)), NM(1022), SITE(163793)); truthy(t254697) ? t254697 : Value(array()); })); spread(t254696, ({ const Value t254698 = get(get(self, NM(1573), SITE(163794)), NM(3710), SITE(163795)); truthy(t254698) ? t254698 : Value(array()); })); Value{t254696}; }); ({ const Value t254700[] = {Value(function(w18127, "", 1, {l_107363, r4_107365, t_107364, b_107366}, 2))}; invoke(t254699, NM(73), SITE(163796), t254700, uint32_t(1)); }); }); });
}
// scene 158493
Value w18496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259479 = c[0]; if (t259479.undef()) t259479 = Value(object()); const Value t259480 = t259479; needObject(t259480); Value mode_108877 = get(t259480, NM(1221), SITE(168720)); Value seats3_108878 = get(t259480, NM(3978), SITE(168721)); Value car3_108879 = get(t259480, NM(1137), SITE(168722)); Value finish2_108880 = get(t259480, NM(1852), SITE(168723)); Value barrier2_108881 = get(t259480, NM(2549), SITE(168724)); 
if ((!looseEqual(car3_108879, null) && !equal(car3_108879, get(self, NM(1137), SITE(168725))))) {
{
(void)({ const Value t259481 = car3_108879; set(self, NM(1137), t259481, SITE(168726)); t259481; });
(void)({ const bool t259482 = true; set(self, NM(3992), Value(t259482), SITE(168727)); t259482; });
}
}
if (truthy(finish2_108880)) {
(void)({ const Value t259483 = finish2_108880; set(self, NM(1852), t259483, SITE(168728)); t259483; });
}
if (truthy(barrier2_108881)) {
(void)({ const Value t259484 = barrier2_108881; set(self, NM(2549), t259484, SITE(168729)); t259484; });
}
if (!looseEqual(seats3_108878, null)) {
(void)({ const Value t259485 = seats3_108878; set(self, NM(2525), t259485, SITE(168730)); t259485; });
}
Value w_108882 = ({ const Value t259486 = get(self, NM(2525), SITE(168731)); !t259486.none() ? t259486 : TX(307); }); Value love_108883 = get(self, NM(3993), SITE(168732));
(void)({ const Value t259489 = (equal(w_108882, TX(307)) ? Value((less(love_108883, Value(0.9), 3) ? 3.0 : (less(love_108883, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_108882)), TX(523)) ? ({ const Value t259487 = element(G.SEATS_5303, w_108882); !t259487.none() ? t259487 : Value(2.0); }) : ({ const Value t259488[] = {Value(Jround(num(w_108882))), Value(0.0), Value(3.0)}; call(G.lim2_5314, undefined, t259488, uint32_t(3)); }))); set(self, NM(3978), t259489, SITE(168733)); t259489; });
if ((!looseEqual(mode_108877, null) && !equal(mode_108877, get(self, NM(1221), SITE(168734))))) {
{
(void)({ const Value t259490 = self; invoke(t259490, NM(2583), SITE(168735), nullptr, uint32_t(0)); });
(void)({ const Value t259491 = mode_108877; set(self, NM(1221), t259491, SITE(168736)); t259491; });
(void)({ const Value t259492 = self; invoke(t259492, NM(1390), SITE(168737), nullptr, uint32_t(0)); });
(void)({ const Value t259493 = add(get(self, NM(174), SITE(168738)), Value(5.0)); set(self, NM(3988), t259493, SITE(168739)); t259493; });
(void)({ const bool t259494 = equal(mode_108877, TX(52)); set(self, NM(3992), Value(t259494), SITE(168740)); t259494; });
}
}
return undefined;
}
// function 159514
Value w18638(const Call& c) { Globals& G = *now_; (void)c;     Value e_109241 = c[0]; 
return Value((({ Value t261264 = ({ const Value t261261[] = {e_109241, TX(2104), TX(2105), TX(11883)}; call(G.at16_5322, undefined, t261261, uint32_t(4)); }); (num(t261264) * num(({ const Value t261262 = e_109241; ({ const Value t261263[] = {Value(0.0), Value(5.0)}; invoke(t261262, NM(651), SITE(170278), t261263, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159577
Value w18696(const Call& c) { Globals& G = *now_; (void)c;     Value e_109299 = c[0]; 
return Value((({ Value t261648 = ({ Value t261645 = ({ const Value t261642 = e_109299; ({ const Value t261643[] = {TX(34)}; invoke(t261642, NM(81), SITE(170464), t261643, uint32_t(1)); }); }); add(t261645, Value((0.5 * num(({ const Value t261644[] = {e_109299, TX(1289), TX(13261)}; call(G.at16_5322, undefined, t261644, uint32_t(3)); }))))); }); (num(t261648) * num(({ const Value t261646 = e_109299; ({ const Value t261647[] = {Value((-4.0)), Value(1.0)}; invoke(t261646, NM(651), SITE(170465), t261647, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159692
Value w18802(const Call& c) { Globals& G = *now_; (void)c;     Value e_109408 = c[0]; 
return Value(({ Value t262373 = ({ const Value t262371[] = {e_109408}; call(G.eve5_5338, undefined, t262371, uint32_t(1)); }); (num(t262373) * num(({ const Value t262372[] = {e_109408}; call(G.dry5_5336, undefined, t262372, uint32_t(1)); }))); }));
}
// sees 159992
Value w18973(const Call& c) { (void)c;   const Value S44_109600 = c.fn->held_()[0];  Value what_109603 = c[0]; Value r4_109604 = c[1]; 
return ({ const Value t263593 = S44_109600; ({ const Value t263594[] = {what_109603, r4_109604}; invoke(t263593, NM(3376), SITE(171500), t263594, uint32_t(2)); }); });
}
// at 159995
Value w18974(const Call& c) { (void)c;   const Value tags_109594 = c.fn->held_()[0];  Value t_109605 = restArgs(c, 0); 
return Value((truthy(({ const Value t263595 = t_109605; ({ const Value t263596[] = {Value(function(w18975, "", 1, {tags_109594}, 2))}; invoke(t263595, NM(73), SITE(171501), t263596, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// spl 160017
Value w18984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_109622 = c[0]; Value x_109623 = c[1]; Value z_109624 = c[2]; Value t263616 = c[3]; if (t263616.undef()) t263616 = Value(0.0); Value h4_109625 = t263616; 
Value e_109626 = get(self, NM(549), SITE(171516)); double d_109627 = Jmax(5.0, Jhypot({(num(x_109623) - num(get(self, NM(1911), SITE(171517)))), num(z_109624), num(h4_109625)})); double low9_109628 = (less(h4_109625, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t263625 = ({ double t263623 = ({ double t263622 = (num(L5_109622) - (20.0 * std::log10(d_109627))); (t263622 - (low9_109628 * Jmin(9.0, (d_109627 * (truthy(({ const Value t263621 = ({ const Value t263617 = get(e_109626, NM(4070), SITE(171518)); ({ const Value t263618[] = {TX(2054)}; invoke(t263617, NM(84), SITE(171519), t263618, uint32_t(1)); }); }); truthy(t263621) ? t263621 : ({ const Value t263619 = get(e_109626, NM(4070), SITE(171520)); ({ const Value t263620[] = {TX(34)}; invoke(t263619, NM(84), SITE(171521), t263620, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t263623 - (truthy(get(e_109626, NM(4072), SITE(171522))) ? (Jmin(7.0, (1.5 + (d_109627 * 0.008))) * low9_109628) : 0.0)); }); (t263625 - (3.0 * num(({ const Value t263624[] = {Value(((num(get(e_109626, NM(578), SITE(171523))) - 4.0) / 8.0))}; call(G.lim4_5341, undefined, t263624, uint32_t(1)); })))); }));
}
// function 160520
Value w19045(const Call& c) { (void)c;   const Value i_109881 = c.fn->held_()[0]; const Value T6_109882 = c.fn->held_()[1];  Value q3_109896 = c[0]; 
return Value(((equal(get(q3_109896, NM(478), SITE(172515)), TX(14513)) && ({ double t264636 = std::fabs(({ Value t264635 = get(q3_109896, NM(103), SITE(172516)); (num(t264635) - num(get(i_109881, NM(103), SITE(172517)))); })); (t264636 < (num(get(T6_109882, NM(527), SITE(172518))) / 2.0)); })) && ({ Value t264637 = get(q3_109896, NM(493), SITE(172519)); less(t264637, Value((num(get(i_109881, NM(493), SITE(172520))) - 60.0)), 1); })));
}
// C7 160952
Value w19087(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side8_110042 = num(c.fn->held_()[0]);  Value k_110052 = c[0]; Value w_110053 = c[1]; Value d_110054 = c[2]; 
return ({ const Value t265254 = self; ({ const Value t265255[] = {k_110052, w_110053, Value((num(d_110054) - 3.0)), made(SHAPE(2628), {Value(side8_110042), Value(0.3), TX(3635)})}; invoke(t265254, NM(4020), SITE(173072), t265255, uint32_t(4)); }); });
}
// airs 161559
Value w19151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_110315 = c[0]; 
Box* r4_110316 = box(Value(271.0));

Value out10_110321 = Value(function(w19156, "out10", 1, {self}, 2));
Value air_110322 = f19153(7.0, Value(function(w19157, "", 2, {Value(reinterpret_cast<uint64_t>(r4_110316), 0)}, 2)), c2_110315); Value dry6_110323 = f19153(11.3, Value(function(w19158, "", 2, {c2_110315, Value(reinterpret_cast<uint64_t>(r4_110316), 0)}, 2)), c2_110315);
Value hi_110324 = f19154(TX(14427), 260.0, c2_110315); Value lo_110325 = f19154(TX(14426), 1150.0, c2_110315); Value split4_110326 = ({ const Value t266176 = c2_110315; ({ const Value t266177[] = {Value(2.0)}; invoke(t266176, NM(4144), SITE(173989), t266177, uint32_t(1)); }); }); Value join2_110327 = ({ const Value t266178 = c2_110315; ({ const Value t266179[] = {Value(2.0)}; invoke(t266178, NM(4040), SITE(173990), t266179, uint32_t(1)); }); }); Value l_110328 = f19155(c2_110315); Value R6_110329 = f19155(c2_110315);
(void)({ const Value t266180 = air_110322; ({ const Value t266181[] = {hi_110324}; invoke(t266180, NM(4033), SITE(173991), t266181, uint32_t(1)); }); });
(void)({ const Value t266182 = hi_110324; ({ const Value t266183[] = {lo_110325}; invoke(t266182, NM(4033), SITE(173992), t266183, uint32_t(1)); }); });
(void)({ const Value t266184 = lo_110325; ({ const Value t266185[] = {split4_110326}; invoke(t266184, NM(4033), SITE(173993), t266185, uint32_t(1)); }); });
(void)({ const Value t266186 = split4_110326; ({ const Value t266187[] = {l_110328, Value(0.0)}; invoke(t266186, NM(4033), SITE(173994), t266187, uint32_t(2)); }); });
(void)({ const Value t266188 = split4_110326; ({ const Value t266189[] = {R6_110329, Value(1.0)}; invoke(t266188, NM(4033), SITE(173995), t266189, uint32_t(2)); }); });
(void)({ const Value t266190 = l_110328; ({ const Value t266191[] = {join2_110327, Value(0.0), Value(0.0)}; invoke(t266190, NM(4033), SITE(173996), t266191, uint32_t(3)); }); });
(void)({ const Value t266192 = R6_110329; ({ const Value t266193[] = {join2_110327, Value(0.0), Value(1.0)}; invoke(t266192, NM(4033), SITE(173997), t266193, uint32_t(3)); }); });
(void)({ const Value t266194 = join2_110327; ({ const Value t266195[] = {get(self, NM(2379), SITE(173998))}; invoke(t266194, NM(4033), SITE(173999), t266195, uint32_t(1)); }); });
Value deep4_110330 = f19154(TX(14427), 42.0, c2_110315); Value deeper_110331 = f19154(TX(14426), 150.0, c2_110315); Value low9_110332 = ({ const Value t266196[] = {f19155(c2_110315)}; call(out10_110321, undefined, t266196, uint32_t(1)); });
(void)({ const Value t266197 = air_110322; ({ const Value t266198[] = {deep4_110330}; invoke(t266197, NM(4033), SITE(174000), t266198, uint32_t(1)); }); });
(void)({ const Value t266199 = deep4_110330; ({ const Value t266200[] = {deeper_110331}; invoke(t266199, NM(4033), SITE(174001), t266200, uint32_t(1)); }); });
(void)({ const Value t266201 = deeper_110331; ({ const Value t266202[] = {low9_110332}; invoke(t266201, NM(4033), SITE(174002), t266202, uint32_t(1)); }); });
Value top3_110333 = f19154(TX(14427), 1900.0, c2_110315); Value soft9_110334 = f19154(TX(14426), 6200.0, c2_110315); Value g_110335 = ({ const Value t266203[] = {f19155(c2_110315)}; call(out10_110321, undefined, t266203, uint32_t(1)); });
(void)({ const Value t266204 = dry6_110323; ({ const Value t266205[] = {top3_110333}; invoke(t266204, NM(4033), SITE(174003), t266205, uint32_t(1)); }); });
(void)({ const Value t266206 = top3_110333; ({ const Value t266207[] = {soft9_110334}; invoke(t266206, NM(4033), SITE(174004), t266207, uint32_t(1)); }); });
(void)({ const Value t266208 = soft9_110334; ({ const Value t266209[] = {g_110335}; invoke(t266208, NM(4033), SITE(174005), t266209, uint32_t(1)); }); });
return made(SHAPE(2642), {c2_110315, hi_110324, lo_110325, l_110328, R6_110329, low9_110332, g_110335});
}
// function 161592
Value w19158(const Call& c) { (void)c;   const Value c2_110315 = c.fn->held_()[0]; Box* r4_110316 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_110355 = c[0]; Value n3_110356 = c[1]; 
double y_110357 = 0.0; double a2_110358 = 0.0;
double p_110359 = (34.0 / num(get(c2_110315, NM(4137), SITE(174027))));
{ double i_110360 = 0.0;
for (; less(Value(i_110360), n3_110356, 0); (i_110360 = (i_110360 + 1.0))) {
{
if ((((f19152(r4_110316) * 0.5) + 0.5) < p_110359)) {
(void)(a2_110358 = ({ double t266239 = a2_110358; (t266239 + (0.12 / (0.06 + std::fabs(f19152(r4_110316))))); }));
}
(void)(a2_110358 = ({ double t266240 = a2_110358; (t266240 * (1.0 - (260.0 / num(get(c2_110315, NM(4137), SITE(174028)))))); }));
(void)(y_110357 = ({ double t266241 = f19152(r4_110316); (t266241 * Jmin(a2_110358, 1.6)); }));
(void)({ double t266243 = i_110360; ({ const double t266242 = (0.3 * y_110357); put(x_110355, Value(t266243), Value(t266242)); t266242; }); });
}
} }
return undefined;
}
// take3 162044
static Sleeper g19214(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on14_110527 = c.fn->held_()[0]; Box* first4_110529 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who3_110534 = c[0]; Value file2_110535 = c[1]; Value clips2_110536 = c[2]; Value rate_110537 = c[3]; 
Value raw_110538 = (co_await Wait{({ const Value t266873 = ({ const Value t266872[] = {f19213(file2_110535)}; call(global(NM(1321), SITE(174635)), undefined, t266872, uint32_t(1)); }); ({ const Value t266874[] = {Value(function(w19215, "", 1, {file2_110535}, 2))}; invoke(t266873, NM(1332), SITE(174636), t266874, uint32_t(1)); }); })});
if (!truthy(call(on14_110527, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_110539 = Value(object());
if (truthy(first4_110529->v)) {
(void)({ const Value t266875 = Value(object()); set(self, NM(296), t266875, SITE(174637)); t266875; });
}
Value g_110540 = ({ const Value t266877 = get(self, NM(296), SITE(174638)); const Value t266878 = who3_110534; Value t266876 = element(t266877, t266878); if (!truthy(t266876)) { t266876 = Value(object()); put(t266877, t266878, t266876); } t266876; });
for (Walk t266879(clips2_110536); t266879.next();) { const Value t266880 = listOf(t266879.now()); Value id_110542 = element(t266880, 0.0); const Value t266881 = listOf(element(t266880, 1.0)); Value s2_110543 = element(t266881, 0.0); Value len3_110544 = element(t266881, 1.0); Value t266882 = element(t266881, 2.0); if (t266882.undef()) t266882 = Value(1.0); Value rank_110545 = t266882; Value t266883 = element(t266881, 3.0); if (t266883.undef()) t266883 = TX(2579); Value mood_110546 = t266883; Value t266884 = element(t266881, 4.0); if (t266884.undef()) t266884 = Value(0.2); Value wild3_110547 = t266884; Value t266885 = element(t266881, 5.0); if (t266885.undef()) t266885 = Value(0.0); Value part3_110548 = t266885;
{
Value dot4_110549 = ({ const Value t266886 = id_110542; ({ const Value t266887[] = {TX(2883)}; invoke(t266886, NM(230), SITE(174639), t266887, uint32_t(1)); }); }); Value grp_110550 = (less(dot4_110549, Value(0.0), 1) ? ({ const Value t266888 = id_110542; ({ const Value t266889[] = {Value(0.0), dot4_110549}; invoke(t266888, NM(74), SITE(174640), t266889, uint32_t(2)); }); }) : id_110542);
(void)({ Value t266891 = add(add(who3_110534, TX(115)), id_110542); ({ const Value t266890 = listed({s2_110543, len3_110544}); put(map_110539, t266891, t266890); t266890; }); });
(void)({ const Value t266895 = ({ const Value t266893 = g_110540; const Value t266894 = grp_110550; Value t266892 = element(t266893, t266894); if (!truthy(t266892)) { t266892 = Value(array()); put(t266893, t266894, t266892); } t266892; }); ({ const Value t266896[] = {made(SHAPE(2651), {add(add(who3_110534, TX(115)), id_110542), id_110542, len3_110544, mood_110546, wild3_110547, rank_110545, Value(!truthy(part3_110548))})}; invoke(t266895, NM(2), SITE(174641), t266896, uint32_t(1)); }); });
}
}
(void)({ const Value t266897 = get(self, NM(140), SITE(174642)); ({ const Value t266898[] = {TX(14544), made(SHAPE(2652), {get(raw_110538, NM(4147), SITE(174643)), map_110539, rate_110537, first4_110529->v})}; invoke(t266897, NM(2527), SITE(174644), t266898, uint32_t(2)); }); });
(void)(first4_110529->v = Value(false));
co_return undefined;
}
Value w19214(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19214(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// q_ 163909
double f19425(Value v_111502) { 
return (Jround((num(v_111502) / 10.0)) * 10.0);
}
Value w19425(const Call& c) { (void)c;  return Value(f19425(c[0])); }
// rand2 165572
Value w19585(const Call& c) { (void)c;     Value n3_112300 = c[0]; 
double s2_112301 = (std::sin(((num(n3_112300) * 91.7) + 3.1)) * 43758.5453);
return Value((s2_112301 - std::floor(s2_112301)));
}
// function 167573
Value w19761(const Call& c) { (void)c;   const double lies4_113146 = num(c.fn->held_()[0]);  Value v_113151 = c[0]; Value i2_113152 = c[1]; 
return add(v_113151, Value(((num(element(listed({Value(222.0), Value(229.0), Value(236.0)}), i2_113152)) - num(v_113151)) * lies4_113146)));
}
// put7 167796
Value f19787(Value x03_113250, double x12_113251, double y2_113252, Value L5_113253_p, Value soft9_113069, Value x_113044, Box* pour_113086, Box* fuel2_113087, Box* level2_113089) { Box* L5_113253 = box(L5_113253_p); 
(void)(L5_113253->v = ({ const Value t275320 = L5_113253->v; ({ const Value t275321[] = {Value(function(w19788, "", 1, {}, 2))}; invoke(t275320, NM(70), SITE(182915), t275321, uint32_t(1)); }); }));

while ((less(lengthOf(L5_113253->v, SITE(182916)), Value(1.0), 1) && ({ Value t275322 = f19789(L5_113253, x_113044); less(t275322, Value((x12_113251 - num(x03_113250))), 1); }))) {
{
Box* k_113261 = box(Value(0.0));
(void)({ const Value t275323 = L5_113253->v; ({ const Value t275324[] = {Value(function(w19791, "", 2, {Value(reinterpret_cast<uint64_t>(L5_113253), 0), Value(reinterpret_cast<uint64_t>(k_113261), 0)}, 2))}; invoke(t275323, NM(21), SITE(182917), t275324, uint32_t(1)); }); });
(void)({ const Value t275325 = L5_113253->v; ({ const Value t275326[] = {k_113261->v, Value(1.0)}; invoke(t275325, NM(526), SITE(182918), t275326, uint32_t(2)); }); });
}
}
if (({ Value t275327 = f19789(L5_113253, x_113044); less(t275327, Value((x12_113251 - num(x03_113250))), 1); })) {
return undefined;
}
double n3_113255 = (num(lengthOf(L5_113253->v, SITE(182919))) - 1.0); double gap3_113256 = ((n3_113255 > 0.0) ? (({ double t275330 = (x12_113251 - num(x03_113250)); (t275330 - num(({ const Value t275328 = L5_113253->v; ({ const Value t275329[] = {Value(function(w19792, "", 2, {x_113044}, 2)), Value(0.0)}; invoke(t275328, NM(132), SITE(182920), t275329, uint32_t(2)); }); }))); }) / n3_113255) : 0.0);
Box* X_113257 = box(x03_113250);
(void)({ const Value t275331 = L5_113253->v; ({ const Value t275332[] = {Value(function(w19793, "", 2, {soft9_113069, x_113044, Value(n3_113255), Value(x12_113251), Value(y2_113252), Value(reinterpret_cast<uint64_t>(X_113257), 0), Value(reinterpret_cast<uint64_t>(pour_113086), 0), Value(reinterpret_cast<uint64_t>(fuel2_113087), 0), Value(reinterpret_cast<uint64_t>(level2_113089), 0), Value(reinterpret_cast<uint64_t>(L5_113253), 0), Value(gap3_113256)}, 2))}; invoke(t275331, NM(21), SITE(182921), t275332, uint32_t(1)); }); });
return undefined;
}
// function 167909
Value w19805(const Call& c) { (void)c;     Value q2_113310 = c[0]; 
return listed({element(q2_113310, 0.0), element(q2_113310, 1.0), element(q2_113310, 3.0), element(q2_113310, 4.0)});
}
// function 168149
Value w19820(const Call& c) { (void)c;     Value q2_113374 = c[0]; 
return get(q2_113374, NM(296), SITE(183092));
}
// with 171122
Value w20068(const Call& c) { (void)c;      
return made(SHAPE(2793), {TX(15054)});
}
// ask 171420
Value w20161(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15414), listed({listed({TX(3230), TX(15415), glue({({ const Value t278351[] = {G.FOOT4_5659}; call(G.cap2_5661, undefined, t278351, uint32_t(1)); }), TX(2883)})}), listed({TX(2680), TX(15211), TX(15416)})})});
}
// only 171787
Value w20263(const Call& c) { (void)c;     Value x_114509 = c[0]; 
return get(get(x_114509, NM(116), SITE(186156)), NM(2217), SITE(186157));
}
// ok 172135
Value w20315(const Call& c) { (void)c;     Value q2_114554 = c[0]; 
return get(q2_114554, NM(2255), SITE(186235));
}
// money 172373
Value w20329(const Call& c) { (void)c;     Value v_114572 = c[0]; 
return ({ Value t278501 = add((less(v_114572, Value(0.0), 0) ? TX(5093) : TX(2)), TX(15901)); add(t278501, ({ const Value t278499 = ({ const Value t278498 = Value(std::fabs(Jround(num(v_114572)))); invoke(t278498, NM(1193), SITE(186249), nullptr, uint32_t(0)); }); ({ const Value t278500[] = {regex(TX(15902), "g"), TX(1)}; invoke(t278499, NM(1654), SITE(186250), t278500, uint32_t(2)); }); })); });
}
// title 173311
Value w20507(const Call& c) { (void)c;     Value r4_114899 = c[0]; 
return glue({get(r4_114899, NM(126), SITE(186640)), TX(15948)});
}
// function 173330
Value w20564(const Call& c) { (void)c;     Value x_114930 = c[0]; 
return Value(!truthy(get(x_114930, NM(817), SITE(186691))));
}
// function 174060
Value w20661(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115150 = c.fn->held_()[0];  Value c3_115178 = c[0]; 
return ({ const Value t280184 = ({ const Value t280181[] = {s2_115150, c3_115178}; call(G.fit2_5884, undefined, t280181, uint32_t(2)); }); !truthy(t280184) ? t280184 : ({ const Value t280182 = get(c3_115178, NM(2131), SITE(187453)); ({ const Value t280183[] = {Value(function(w20662, "", 1, {}, 2))}; invoke(t280182, NM(73), SITE(187454), t280183, uint32_t(1)); }); }); });
}
// winterCar 175191
Value w20738(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115343 = c[0]; 
return Value((((less(get(({ Value t280558 = G.CARS6_5716; element(t280558, get(c2_115343, NM(495), SITE(187794))); }), NM(2245), SITE(187795)), Value(100000.0), 0) && !truthy(get(c2_115343, NM(2145), SITE(187796)))) && !truthy(get(c2_115343, NM(288), SITE(187797)))) && !equal(({ Value t280560; t280560 = ({ const Value t280561 = get(c2_115343, NM(2132), SITE(187798)); if (t280561.none()) goto L280559; get(t280561, NM(478), SITE(187799)); }); L280559: t280560; }), TX(3018))));
}
// function 175425
Value w20775(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115410 = c.fn->held_()[0];  Value o_115421 = c[0]; Value k_115422 = c[1]; 
return ({ const Value t280815[] = {({ const Value t280816[] = {get(o_115421, NM(1625), SITE(188084))}; call(G.cap3_5779, undefined, t280816, uint32_t(1)); }), listed({TX(16298), k_115422}), made(SHAPE(2841), {get(o_115421, NM(145), SITE(188085)), glue({get(o_115421, NM(39), SITE(188086)), TX(16104), get(o_115421, NM(1081), SITE(188087)), TX(16299), ({ const Value t280817[] = {Value(({ Value t280818 = get(o_115421, NM(1075), SITE(188088)); (num(t280818) - num(get(o_115421, NM(145), SITE(188089)))); }))}; call(G.money_5705, undefined, t280817, uint32_t(1)); }), TX(16300)}), (less(lengthOf(get(s2_115410, NM(2144), SITE(188090)), SITE(188091)), Value(2.0), 3) ? TX(16099) : TX(2))})}; call(G.ch_5962, undefined, t280815, uint32_t(3)); });
}
// function 175548
Value w20856(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115544 = c.fn->held_()[0];  Value p_115587 = c[0]; 
return ({ const bool t281720 = !truthy(element(get(c2_115544, NM(798), SITE(188981)), p_115587)); !t281720 ? Value(t281720) : ({ const Value t281718 = element(G.PARTS2_5897, p_115587); ({ const Value t281719[] = {get(c2_115544, NM(495), SITE(188982))}; invoke(t281718, NM(3005), SITE(188983), t281719, uint32_t(1)); }); }); });
}
// function 175720
Value w20943(const Call& c) { (void)c;   const Value S44_115740 = c.fn->held_()[0];  Value k_115742 = c[0]; 
return listed({k_115742, element(get(S44_115740, NM(2536), SITE(189491)), k_115742)});
}
// dayOf4 176260
Value w21009(const Call& c) { Globals& G = *now_; (void)c;     Value h4_115916 = c[0]; 
return ({ const Value t282737[] = {Value(((std::sin(({ double t282738 = ((num(h4_115916) - 6.6) / 24.0); (t282738 * G.TAU29_2397); })) + 0.2) / 0.55))}; call(G.clamp8_2398, undefined, t282737, uint32_t(1)); });
}
// function 177137
Value w21093(const Call& c) { (void)c;     Value c2_116152 = c[0]; 
return ({ const Value t283349 = get(c2_116152, NM(124), SITE(190848)); ({ const Value t283350[] = {({ const Value t283351 = c2_116152; ({ const Value t283352[] = {add(get(get(get(get(c2_116152, NM(876), SITE(190849)), NM(81), SITE(190850)), NM(2406), SITE(190851)), NM(7), SITE(190852)), Value(0.1))}; invoke(t283351, NM(477), SITE(190853), t283352, uint32_t(1)); }); }), Value(({ Value t283353 = get(get(c2_116152, NM(789), SITE(190854)), NM(481), SITE(190855)); (num(t283353) - (3.2 * num(get(get(c2_116152, NM(789), SITE(190856)), NM(152), SITE(190857))))); })), Value(function(w21094, "", 1, {c2_116152}, 2))}; invoke(t283349, NM(81), SITE(190858), t283350, uint32_t(3)); }); });
}
// function 177147
Value w21095(const Call& c) { (void)c;     Value c2_116155 = c[0]; 
if (truthy(get(get(c2_116155, NM(103), SITE(190874)), NM(4355), SITE(190875)))) {
return undefined;
}
(void)({ const Value t283371 = c2_116155; ({ const Value t283372[] = {TX(1366), Value(function(w21096, "", 1, {c2_116155}, 2))}; invoke(t283371, NM(2431), SITE(190876), t283372, uint32_t(2)); }); });
return undefined;
}
// function 178152
Value w21248(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116473 = c[0]; 
if (truthy(({ const Value t284153 = get(c2_116473, NM(617), SITE(191434)); truthy(t284153) ? t284153 : Value(!truthy(get(get(c2_116473, NM(876), SITE(191435)), NM(882), SITE(191436)))); }))) {
return undefined;
}
double a2_116474 = (std::sin((num(get(c2_116473, NM(174), SITE(191437))) * 0.8)) * 0.012);
(void)({ const Value t284154[] = {get(c2_116473, NM(124), SITE(191438)), c2_116473, Value((num(element(get(get(c2_116473, NM(876), SITE(191439)), NM(1088), SITE(191440)), 0.0)) - 0.02)), Value(2.62), Value(a2_116474), get(c2_116473, NM(174), SITE(191441))}; call(G.block6_6095, undefined, t284154, uint32_t(6)); });
return undefined;
}
// function 178380
Value w21281(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116587 = c[0]; 
return ({ const Value t284348[] = {p2_116587, made(SHAPE(1033), {TX(4381)})}; call(G.mug_2441, undefined, t284348, uint32_t(2)); });
}
// function 178428
Value w21297(const Call& c) { (void)c;     Value q2_116618 = c[0]; 
return Value(!equal(get(q2_116618, NM(2120), SITE(191670)), Value(0.0)));
}
// function 178508
Value w21327(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179032
Value w21401(const Call& c) { (void)c;   const Value u_116765 = c.fn->held_()[0]; const Value c2_116763 = c.fn->held_()[1]; Box* n3_116764 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_116766 = c[0]; 
return ({ const Value t284874 = p_116766; ({ const Value t284875[] = {Value(({ double t284877 = (num(u_116765) * 0.5); (t284877 + (0.05 * std::sin(num(({ Value t284876 = get(c2_116763, NM(174), SITE(192030)); add(t284876, Value((num(n3_116764->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_116765) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_116765))))}; invoke(t284874, NM(524), SITE(192031), t284875, uint32_t(5)); }); });
}
// function 179727
Value w21474(const Call& c) { (void)c;   const double u_116950 = num(c.fn->held_()[0]);  Value p_116953 = c[0]; 
return ({ const Value t285450 = p_116953; ({ const Value t285451[] = {Value(0.0), Value(0.0), Value(function(w21475, "", 1, {Value(u_116950)}, 2))}; invoke(t285450, NM(664), SITE(192401), t285451, uint32_t(3)); }); });
}
// talk 179885
Value w21493(const Call& c) { (void)c;     Value a2_116999 = c[0]; 
return ({ Obj* t285584 = object(3); copyInto(t285584, a2_116999); t285584->put(NM(210), ({ const Value t285587 = ({ const Value t285585 = get(a2_116999, NM(210), SITE(192535)); ({ const Value t285586[] = {Value(function(w21494, "", 1, {}, 2))}; invoke(t285585, NM(70), SITE(192536), t285586, uint32_t(1)); }); }); ({ const Value t285588[] = {Value(function(w21495, "", 1, {}, 2))}; invoke(t285587, NM(16), SITE(192537), t285588, uint32_t(1)); }); })); t285584->put(NM(81), Value(function(w21496, "at", 1, {a2_116999}, 2))); Value{t285584}; });
}
// what 180530
Value w21611(const Call& c) { (void)c;     Value p2_117321 = c[0]; 
return f6341(p2_117321, Value(object()));
}
// function 181178
Value w21681(const Call& c) { (void)c;   const Value c2_117487 = c.fn->held_()[0];  Value n3_117488 = c[0]; 
return ({ const Value t286881[] = {({ const Value t286882 = c2_117487; ({ const Value t286883[] = {n3_117488, add(n3_117488, Value(2.0))}; invoke(t286882, NM(74), SITE(193301), t286883, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(193300)), undefined, t286881, uint32_t(2)); });
}
// function 182212
Value w21761(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117703 = c[0]; 
const Value t287256 = c2_117703; needObject(t287256); Value P15_117704 = get(t287256, NM(876), SITE(193603)); Value G22_117705 = get(t287256, NM(703), SITE(193604)); double d_117706 = (truthy(get(G22_117705, NM(148), SITE(193605))) ? (-1.0) : 1.0); double x_117707 = (truthy(get(G22_117705, NM(148), SITE(193610))) ? ({ double t287257 = (num(get(G22_117705, NM(2133), SITE(193606))) - 0.55); Jmax(t287257, num(get(P15_117704, NM(715), SITE(193607)))); }) : ({ double t287258 = (num(get(G22_117705, NM(166), SITE(193608))) - 0.15); Jmin(t287258, num(add(get(G22_117705, NM(2133), SITE(193609)), Value(0.62)))); })); Value w_117708 = ({ const Value t287259[] = {TX(3157), get(P15_117704, NM(715), SITE(193611))}; construct(G.Way2_6032, t287259, uint32_t(2)); });
(void)({ const Value t287262 = ({ const Value t287260 = w_117708; ({ const Value t287261[] = {Value(x_117707)}; invoke(t287260, NM(1127), SITE(193612), t287261, uint32_t(1)); }); }); ({ const Value t287263[] = {Value((-d_117706))}; invoke(t287262, NM(169), SITE(193613), t287263, uint32_t(1)); }); });
Value t0_117709 = get(w_117708, NM(174), SITE(193614));
(void)({ const Value t287272 = ({ const Value t287270 = ({ const Value t287268 = ({ const Value t287266 = ({ const Value t287264 = w_117708; ({ const Value t287265[] = {TX(1563), Value(2.6), made(SHAPE(1039), {made(SHAPE(1135), {Value(0.62)})})}; invoke(t287264, NM(1131), SITE(193615), t287265, uint32_t(3)); }); }); ({ const Value t287267[] = {TX(1382), Value(1.8), made(SHAPE(1039), {made(SHAPE(1135), {Value(0.1)})})}; invoke(t287266, NM(1131), SITE(193616), t287267, uint32_t(3)); }); }); ({ const Value t287269[] = {TX(1442), Value(1.8)}; invoke(t287268, NM(1131), SITE(193617), t287269, uint32_t(2)); }); }); ({ const Value t287271[] = {get(P15_117704, NM(715), SITE(193618))}; invoke(t287270, NM(1127), SITE(193619), t287271, uint32_t(1)); }); }); invoke(t287272, NM(101), SITE(193620), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117708, NM(174), SITE(193621)), listed({listed({add(t0_117709, Value(2.9)), TX(3157), TX(17238)})}), listed({listed({add(t0_117709, Value(2.7)), TX(4245), Value(0.0), Value(0.6)})}), Value(function(w21762, "at", 1, {w_117708, t0_117709}, 2))});
}
// function 182867
Value w21880(const Call& c) { (void)c;   const Value k_118011 = c.fn->held_()[0];  Value q2_118013 = c[0]; 
return ({ const bool t288105 = equal(q2_118013, k_118011); t288105 ? Value(t288105) : ({ const Value t288104 = ({ const Value t288098 = q2_118013; ({ const Value t288099[] = {k_118011}; invoke(t288098, NM(201), SITE(194305), t288099, uint32_t(1)); }); }); !truthy(t288104) ? t288104 : ({ const Value t288100 = regex(TX(14521), ""); ({ const Value t288101[] = {({ const Value t288102 = q2_118013; ({ const Value t288103[] = {lengthOf(k_118011, SITE(194306))}; invoke(t288102, NM(74), SITE(194307), t288103, uint32_t(1)); }); })}; invoke(t288100, NM(72), SITE(194308), t288101, uint32_t(1)); }); }); }); });
}
// w 183424
Value w21958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t288987 = ({ const Value t288986 = ({ Value t288981; t288981 = ({ const Value t288982 = get(self, NM(103), SITE(195182)); if (t288982.none()) goto L288980; get(t288982, NM(4), SITE(195183)); }); L288980: t288981; }); truthy(t288986) ? t288986 : ({ Value t288984; t288984 = ({ const Value t288985 = get(self, NM(111), SITE(195184)); if (t288985.none()) goto L288983; element(t288985, 0.0); }); L288983: t288984; }); }); truthy(t288987) ? t288987 : Value(0.0); });
}
// hang 183566
Value w21985(const Call& c) { (void)c;   const Value P15_118296 = c.fn->held_()[0]; const Value p_118315 = c.fn->held_()[1]; const Value X_118316 = c.fn->held_()[2]; const Value B14_118314 = c.fn->held_()[3]; const Value k_118297 = c.fn->held_()[4];  Value id_118327 = c[0]; Value f3_118328 = c[1]; 
Value q2_118329 = element(get(P15_118296, NM(81), SITE(195721)), id_118327);
if (truthy(q2_118329)) {
(void)({ const Value t289536 = p_118315; ({ const Value t289537[] = {({ const Value t289538[] = {get(q2_118329, NM(7), SITE(195722))}; call(X_118316, undefined, t289538, uint32_t(1)); }), Value((num(B14_118314) - (num(get(q2_118329, NM(8), SITE(195723))) * num(k_118297)))), f3_118328}; invoke(t289536, NM(81), SITE(195724), t289537, uint32_t(3)); }); });
}
return undefined;
}
// function 184147
Value w22102(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118639 = c.fn->held_()[0]; const Value kick_118640 = c.fn->held_()[1];  Value p2_118643 = c[0]; 
(void)({ const Value t290269 = p2_118643; ({ const Value t290270[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(5564), Value(0.0)}; invoke(t290269, NM(61), SITE(196444), t290270, uint32_t(6)); }); });
double j_118644 = (less(t_118639, kick_118640, 1) ? ({ double t290271 = (0.012 * std::sin((num(t_118639) * 40.0))); (t290271 * Jmax(0.0, (1.0 - (num(t_118639) - num(kick_118640))))); }) : 0.0);
Value R6_118645 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(17342)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(4437)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(4436)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(4160)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(4447)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(17342)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(4376)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(17353)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(1834)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(17342)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(4178)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(16957)})});
for (Walk t290272(R6_118645); t290272.next();) { const Value t290273 = listOf(t290272.now()); Value a2_118646 = element(t290273, 0.0); Value b_118647 = element(t290273, 1.0); Value w_118648 = element(t290273, 2.0); Value h4_118649 = element(t290273, 3.0); Value f3_118650 = element(t290273, 4.0);
(void)({ const Value t290274 = p2_118643; ({ const Value t290275[] = {add(a2_118646, Value((j_118644 * num(b_118647)))), b_118647, w_118648, h4_118649, f3_118650, G.INK15_6334, Value(0.02)}; invoke(t290274, NM(61), SITE(196445), t290275, uint32_t(7)); }); });
}
(void)({ const Value t290276 = p2_118643; ({ const Value t290277[] = {Value(1.2), Value(1.74), Value(function(w22103, "", 1, {}, 2))}; invoke(t290276, NM(664), SITE(196446), t290277, uint32_t(3)); }); });
(void)({ const Value t290278 = p2_118643; ({ const Value t290279[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(4447), G.INK15_6334, Value(0.01)}; invoke(t290278, NM(61), SITE(196447), t290279, uint32_t(7)); }); });
return undefined;
}
// function 184158
Value w22104(const Call& c) { (void)c;   const Value c2_118638 = c.fn->held_()[0];  Value p_118652 = c[0]; 
Value G22_118653 = get(c2_118638, NM(703), SITE(196450));
for (Walk t290284(listed({get(G22_118653, NM(158), SITE(196451)), get(G22_118653, NM(149), SITE(196452))})); t290284.next();) { Value w_118654 = t290284.now();
{ double n3_118655 = 0.0;
for (; (n3_118655 < 22.0); (n3_118655 = (n3_118655 + 1.0))) {
{
double a2_118656 = ({ double t290288 = ({ Value t290286 = get(w_118654, NM(7), SITE(196453)); (num(t290286) - (num(get(w_118654, NM(61), SITE(196454))) * 1.15)); }); (t290288 + ((({ double t290287 = n3_118655; (t290287 * num(get(w_118654, NM(61), SITE(196455)))); }) * 2.3) / 21.0)); }); double h4_118657 = (0.1 + (0.16 * std::fabs(std::sin((n3_118655 * 7.3)))));
(void)({ const Value t290289 = p_118652; ({ const Value t290290[] = {listed({listed({Value(a2_118656), Value(0.0)}), listed({Value((a2_118656 + (0.03 * std::sin((n3_118655 * 5.0))))), Value(h4_118657)})}), (truthy(Jmod(n3_118655, 3.0)) ? TX(17354) : TX(17355)), Value(0.012)}; invoke(t290289, NM(117), SITE(196456), t290290, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 184668
Value w22179(const Call& c) { (void)c;   const Value q2_118826 = c.fn->held_()[0];  Value c2_118827 = c[0]; 
return Value(({ Value t290700 = get(c2_118827, NM(495), SITE(196773)); equal(t290700, get(q2_118826, NM(495), SITE(196774))); }));
}
// posts 185205
Value w22253(const Call& c) { (void)c;     Value l_119172 = c[0]; 
return ({ const Value t291461 = l_119172; ({ const Value t291462[] = {Value(function(w22254, "", 1, {}, 2))}; invoke(t291461, NM(16), SITE(197179), t291462, uint32_t(1)); }); });
}
// function 185243
Value w22266(const Call& c) { (void)c;   const double o_119213 = num(c.fn->held_()[0]);  Value h4_119215 = c[0]; 
return ({ const Value t291557 = add(TX(10), ({ const Value t291555 = Value(double(i32((num(({ const Value t291554[] = {h4_119215, Value(16.0)}; call(global(NM(414), SITE(197234)), undefined, t291554, uint32_t(2)); })) * o_119213)) | i32(0.0))); ({ const Value t291556[] = {Value(16.0)}; invoke(t291555, NM(1193), SITE(197235), t291556, uint32_t(1)); }); })); ({ const Value t291558[] = {Value((-2.0))}; invoke(t291557, NM(74), SITE(197236), t291558, uint32_t(1)); }); });
}
// function 185410
Value w22282(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_119280 = c.fn->held_()[0]; const double a2_119278 = num(c.fn->held_()[1]); const Value c2_119275 = c.fn->held_()[2]; const Value w_119276 = c.fn->held_()[3];  Value x_119284 = c[0]; Value k_119285 = c[1]; 
(void)({ const Value t291813 = x_119284; ({ const Value t291814[] = {Value(0.0), Value(((-num(r4_119280)) * num(k_119285)))}; invoke(t291813, NM(187), SITE(197401), t291814, uint32_t(2)); }); });
(void)({ const Value t291815 = x_119284; ({ const Value t291816[] = {Value((-a2_119278))}; invoke(t291815, NM(279), SITE(197402), t291816, uint32_t(1)); }); });
(void)({ const Value t291817 = x_119284; ({ const Value t291818[] = {Value(0.0), Value((num(r4_119280) * num(k_119285)))}; invoke(t291817, NM(187), SITE(197403), t291818, uint32_t(2)); }); });
Value q2_119286 = ({ const Value t291819[] = {x_119284, k_119285}; construct(G.Pen2_2405, t291819, uint32_t(2)); });
(void)({ const Value t291820 = x_119284; ({ const Value t291821[] = {k_119285, Value((-num(k_119285)))}; invoke(t291820, NM(188), SITE(197404), t291821, uint32_t(2)); }); });
(void)({ const Value t291822 = q2_119286; ({ const Value t291823[] = {get(get(get(c2_119275, NM(550), SITE(197405)), NM(2174), SITE(197406)), NM(495), SITE(197407)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1871), {get(get(get(c2_119275, NM(550), SITE(197408)), NM(2174), SITE(197409)), NM(1223), SITE(197410)), Value(2.0), Value(((-({ Value t291824 = (truthy(get(w_119276, NM(735), SITE(197413))) ? get(w_119276, NM(499), SITE(197411)) : get(w_119276, NM(477), SITE(197412))); (num(t291824) - num(get(w_119276, NM(498), SITE(197414)))); })) / num(r4_119280)))})}; invoke(t291822, NM(1137), SITE(197415), t291823, uint32_t(5)); }); });
return undefined;
}
// rag 186307
Value f22380(double i_119759) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t293168[] = {Value(7.0), Value(i_119759)}; call(G.hash_268, undefined, t293168, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t293169[] = {Value(8.0), Value(i_119759)}; call(G.hash_268, undefined, t293169, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t293170[] = {Value(9.0), Value(i_119759)}; call(G.hash_268, undefined, t293170, uint32_t(2)); })) - 0.5) * 0.006))});
}
// live 187495
Value w22552(const Call& c) { Globals& G = *now_; (void)c;   const double T6_120455 = num(c.fn->held_()[0]); const double C7_120457 = num(c.fn->held_()[1]); const Value q2_120453 = c.fn->held_()[2]; const bool big4_120454 = truthy(c.fn->held_()[3]); const double V5_120456 = num(c.fn->held_()[4]);  Value p_120464 = c[0]; Value t_120465 = c[1]; 
for (Walk t294803(listed({listed({Value(1.6), Value(1.0), Value(10.0), Value(0.36)}), listed({Value(5.9), Value((-1.0)), Value(9.0), Value(0.4)})})); t294803.next();) { const Value t294804 = listOf(t294803.now()); Value a2_120467 = element(t294804, 0.0); Value b_120468 = element(t294804, 1.0); Value i_120469 = element(t294804, 2.0); Value y_120470 = element(t294804, 3.0);
{
double u_120471 = ((num(t_120465) - num(a2_120467)) / 1.5);
if (((u_120471 > 0.0) && (u_120471 < 1.0))) {
(void)({ const Value t294805 = p_120464; ({ const Value t294806[] = {i_120469, (less(b_120468, Value(0.0), 1) ? ({ const Value t294807[] = {Value((-3.0)), Value(14.0), Value(u_120471)}; call(G.mix37_6518, undefined, t294807, uint32_t(3)); }) : ({ const Value t294808[] = {Value(14.0), Value((-3.0)), Value(u_120471)}; call(G.mix37_6518, undefined, t294808, uint32_t(3)); })), y_120470, Value(0.9), made(SHAPE(3073), {Value(1.0), b_120468, Value(1.0), Value((num(t_120465) * 40.0)), Value(1.0)})}; invoke(t294805, NM(1137), SITE(199638), t294806, uint32_t(5)); }); });
}
}
}
(void)({ const Value t294809 = p_120464; ({ const Value t294810[] = {Value(T6_120455), Value(2.4), Value(0.5), Value(0.07)}; invoke(t294809, NM(239), SITE(199639), t294810, uint32_t(4)); }); });
double lean6_120466 = 0.03;
(void)({ const Value t294811 = p_120464; ({ const Value t294812[] = {Value((T6_120455 + 0.3)), Value(0.3), Value(function(w22553, "", 1, {Value(C7_120457), q2_120453}, 2)), Value((-lean6_120466))}; invoke(t294811, NM(664), SITE(199640), t294812, uint32_t(4)); }); });
(void)({ const Value t294813 = p_120464; ({ const Value t294814[] = {Value((T6_120455 + 0.1)), Value(0.0), Value(function(w22554, "", 1, {}, 2))}; invoke(t294813, NM(664), SITE(199641), t294814, uint32_t(3)); }); });
if (big4_120454) {
(void)({ const Value t294815[] = {p_120464, get(q2_120453, NM(2959), SITE(199642)), Value((V5_120456 + (num(({ const Value t294816[] = {get(q2_120453, NM(2959), SITE(199643))}; call(G.long3_6528, undefined, t294816, uint32_t(1)); })) / 2.0))), Value(1.0)}; call(G.auto_6530, undefined, t294815, uint32_t(4)); });
} else {
{
(void)({ const Value t294817 = p_120464; ({ const Value t294818[] = {Value((V5_120456 + 2.4)), Value(2.6), Value(0.5), Value(0.07)}; invoke(t294817, NM(239), SITE(199644), t294818, uint32_t(4)); }); });
(void)({ const Value t294819 = p_120464; ({ const Value t294820[] = {glue({TX(89), Value(V5_120456), TX(17875), Value((V5_120456 + 5.0)), TX(17876), Value((V5_120456 + 0.12)), TX(393), Value(V5_120456), TX(17877), Value(V5_120456), TX(17878)}), ({ const Value t294821 = p_120464; ({ const Value t294822[] = {Value(0.0), Value(0.4), Value(0.0), Value(2.2), listed({Value(0.0), TX(17879)}), listed({Value(0.6), TX(17133)}), listed({Value(1.0), TX(17839)})}; invoke(t294821, NM(127), SITE(199645), t294822, uint32_t(7)); }); })}; invoke(t294819, NM(550), SITE(199646), t294820, uint32_t(2)); }); });
(void)({ const Value t294823 = p_120464; ({ const Value t294824[] = {Value(V5_120456), Value(0.34), Value(5.0), Value(0.14), TX(5928)}; invoke(t294823, NM(61), SITE(199647), t294824, uint32_t(5)); }); });
(void)({ const Value t294825 = p_120464; ({ const Value t294826[] = {Value((V5_120456 + 0.3)), Value(1.35), Value(1.1), Value(0.5), TX(17880), G.INK21_6516, Value(0.04)}; invoke(t294825, NM(61), SITE(199648), t294826, uint32_t(7)); }); });
(void)({ const Value t294827 = p_120464; ({ const Value t294828[] = {listed({listed({Value((V5_120456 + 1.7)), Value(0.5)}), listed({Value((V5_120456 + 1.7)), Value(2.1)})}), TX(4419), Value(0.015)}; invoke(t294827, NM(117), SITE(199649), t294828, uint32_t(3)); }); });
(void)({ const Value t294829 = p_120464; ({ const Value t294830[] = {Value((V5_120456 - 0.02)), Value(0.72), Value(0.1), Value(0.42), TX(4131)}; invoke(t294829, NM(61), SITE(199650), t294830, uint32_t(5)); }); });
(void)({ const Value t294831 = p_120464; ({ const Value t294832[] = {Value((V5_120456 - 0.02)), Value(1.14), Value(0.1), Value(0.14), TX(6919)}; invoke(t294831, NM(61), SITE(199651), t294832, uint32_t(5)); }); });
(void)({ const Value t294833 = p_120464; ({ const Value t294834[] = {Value((V5_120456 + 1.25)), Value(0.33), Value(0.33), TX(5515)}; invoke(t294833, NM(171), SITE(199652), t294834, uint32_t(4)); }); });
(void)({ const Value t294835 = p_120464; ({ const Value t294836[] = {Value((V5_120456 + 1.25)), Value(0.33), Value(0.18), TX(1900)}; invoke(t294835, NM(171), SITE(199653), t294836, uint32_t(4)); }); });
}
}
(void)({ const Value t294837[] = {p_120464, Value((big4_120454 ? 2.75 : 6.35)), get(q2_120453, NM(80), SITE(199654)), ({ Obj* t294838 = object(5); t294838->put(NM(174), t_120465); t294838->put(NM(361), ((less(t_120465, Value(4.1), 1) && less(t_120465, Value(6.2), 0)) ? TX(1155) : TX(1183))); t294838->put(NM(84), TX(498)); t294838->put(NM(370), Value((-1.0))); copyInto(t294838, ((less(t_120465, Value(4.1), 1) && less(t_120465, Value(6.2), 0)) ? made(SHAPE(3074), {TX(1183), made(SHAPE(3075), {Value(({ double t294841 = (0.3 * num(({ const Value t294839[] = {t_120465, Value(4.1), Value(4.6)}; call(G.st5_6473, undefined, t294839, uint32_t(3)); }))); (t294841 * (1.0 - num(({ const Value t294840[] = {t_120465, Value(5.7), Value(6.2)}; call(G.st5_6473, undefined, t294840, uint32_t(3)); })))); })), Value(({ double t294844 = (0.12 * num(({ const Value t294842[] = {t_120465, Value(4.1), Value(4.6)}; call(G.st5_6473, undefined, t294842, uint32_t(3)); }))); (t294844 * (1.0 - num(({ const Value t294843[] = {t_120465, Value(5.7), Value(6.2)}; call(G.st5_6473, undefined, t294843, uint32_t(3)); })))); }))})}) : Value(0.0))); Value{t294838}; })}; call(G.man2_6526, undefined, t294837, uint32_t(4)); });
(void)({ const Value t294845[] = {p_120464, t_120465, Value(11.0), Value(26.0)}; call(G.splash_6532, undefined, t294845, uint32_t(4)); });
(void)({ const Value t294846[] = {p_120464, t_120465, Value(11.0), Value(2.8), Value(90.0), get(q2_120453, NM(492), SITE(199655))}; call(G.rain_6531, undefined, t294846, uint32_t(6)); });
return undefined;
}
// live 187676
Value w22574(const Call& c) { Globals& G = *now_; (void)c;     Value p_120526 = c[0]; Value t_120527 = c[1]; 
double f3_120528 = ({ double t295009 = (0.05 * num(({ const Value t295008[] = {Value((num(t_120527) * 2.3))}; call(G.sin10_6521, undefined, t295008, uint32_t(1)); }))); (t295009 * (less(t_120527, Value(6.0), 0) ? 1.0 : 0.0)); });
(void)({ const Value t295010 = p_120526; ({ const Value t295011[] = {Value(2.13), Value(0.96), Value(function(w22575, "", 1, {Value(f3_120528)}, 2)), Value((-0.02))}; invoke(t295010, NM(664), SITE(199720), t295011, uint32_t(4)); }); });
(void)({ const Value t295012[] = {p_120526, t_120527, TX(3153), listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.5), Value(3.72)}), listed({Value(9.0), Value(3.72)})}), ({ Obj* t295013 = object(3); t295013->put(NM(370), Value((-1.0))); t295013->put(NM(361), (less(t_120527, Value(4.0), 0) ? TX(500) : TX(925))); copyInto(t295013, (less(t_120527, Value(4.0), 1) ? made(SHAPE(1039), {made(SHAPE(2933), {listed({({ const Value t295014[] = {Value(0.1), Value(0.5), ({ const Value t295015[] = {t_120527, Value(4.0), Value(4.5)}; call(G.st5_6473, undefined, t295015, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295014, uint32_t(3)); }), ({ const Value t295016[] = {Value((-0.4)), Value((-0.22)), ({ const Value t295017[] = {t_120527, Value(4.0), Value(4.5)}; call(G.st5_6473, undefined, t295017, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295016, uint32_t(3)); })}), Value(0.12)})}) : Value(0.0))); Value{t295013}; })}; call(G.walk4_6527, undefined, t295012, uint32_t(5)); });
return undefined;
}
// function 187718
Value w22584(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120542 = c[0]; 
(void)({ const Value t295060 = p2_120542; ({ const Value t295061[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17914), G.INK21_6516, Value(0.01)}; invoke(t295060, NM(61), SITE(199740), t295061, uint32_t(7)); }); });
{ Box* i_120543 = box(Value(0.0));
for (bool t295062 = false;; t295062 = true) { if (t295062) { i_120543 = box(i_120543->v); (i_120543->v = Value((num(i_120543->v) + 1.0)));
 } if (!less(i_120543->v, Value(11.0), 0)) break;
(void)({ const Value t295063 = p2_120542; ({ const Value t295064[] = {Value((0.09 + (num(i_120543->v) * 0.13))), Value(0.16), Value(function(w22585, "", 1, {Value(reinterpret_cast<uint64_t>(i_120543), 0)}, 2)), Value(0.0)}; invoke(t295063, NM(664), SITE(199741), t295064, uint32_t(4)); }); });
} }
return undefined;
}
// now 188604
Value w22737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_120928 = get(get(self, NM(704), SITE(200178)), NM(101), SITE(200179)); Value u_120929 = ({ const Value t296179[] = {Value(((num(get(self, NM(174), SITE(200180))) - num(e_120928)) + 0.5))}; call(G.clamp61_6517, undefined, t296179, uint32_t(1)); });
return (({ Value t296181 = get(self, NM(174), SITE(200182)); less(t296181, Value((num(e_120928) - 0.5)), 0); }) ? get(self, NM(174), SITE(200181)) : Value(({ Value t296180 = add(Value((num(e_120928) - 0.5)), u_120929); (num(t296180) - ((num(u_120929) * num(u_120929)) / 2.0)); })));
}
// function 188648
Value w22746(const Call& c) { (void)c;   const Value E2_120960 = c.fn->held_()[0]; const Value t_120962 = c.fn->held_()[1];  Value p2_120966 = c[0]; 
return ({ const Value t296257 = E2_120960; ({ const Value t296258[] = {p2_120966, t_120962}; invoke(t296257, NM(1015), SITE(200292), t296258, uint32_t(2)); }); });
}
// function 189530
Value w22860(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121358 = c[0]; 
(void)({ const Value t297219 = p3_121358; ({ const Value t297220[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.17), TX(4380), G.INK22_6571, Value(0.01)}; invoke(t297219, NM(61), SITE(200747), t297220, uint32_t(7)); }); });
(void)({ const Value t297221 = p3_121358; ({ const Value t297222[] = {TX(18186), Value(0.17), Value(0.05), Value(0.09), TX(18187)}; invoke(t297221, NM(174), SITE(200748), t297222, uint32_t(5)); }); });
return undefined;
}
// function 189551
Value w22866(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121370 = c.fn->held_()[0];  Value p2_121371 = c[0]; 
return ({ const Value t297242[] = {p2_121371, q2_121370, Value(59.0)}; call(G.under11_6605, undefined, t297242, uint32_t(3)); });
}
// live 189573
Value w22869(const Call& c) { (void)c;     Value p_121375 = c[0]; Value t_121376 = c[1]; Value q2_121377 = c[2]; 
(void)({ const Value t297261 = q2_121377; ({ const Value t297262[] = {p_121375, t_121376, TX(2649), Value(2.35), made(SHAPE(635), {TX(499)})}; invoke(t297261, NM(2189), SITE(200762), t297262, uint32_t(5)); }); });
(void)({ const Value t297263 = q2_121377; ({ const Value t297264[] = {p_121375, t_121376, TX(3233), Value(3.05), (equal(get(q2_121377, NM(1128), SITE(200763)), TX(3057)) ? made(SHAPE(3138), {Value((-1.0)), TX(499), Value(1.0), TX(1139)}) : made(SHAPE(3139), {Value((-1.0)), TX(1236), TX(1139), TX(1236), Value(1.0)}))}; invoke(t297263, NM(2189), SITE(200764), t297264, uint32_t(5)); }); });
(void)({ const Value t297265 = q2_121377; ({ const Value t297266[] = {p_121375, t_121376, TX(14944), Value(4.9), made(SHAPE(1579), {Value((-1.0)), TX(1396)})}; invoke(t297265, NM(2189), SITE(200765), t297266, uint32_t(5)); }); });
return undefined;
}
// back 189864
Value w22921(const Call& c) { Globals& G = *now_; (void)c;     Value p_121491 = c[0]; Value w_121492 = c[1]; Value h4_121493 = c[2]; Value q2_121494 = c[3]; 
(void)({ const Value t297655[] = {p_121491, Value((-0.1)), add(w_121492, Value(0.2)), add(h4_121493, Value(0.2)), TX(17552)}; call(G.block7_6538, undefined, t297655, uint32_t(5)); });
(void)({ const Value t297656 = p_121491; ({ const Value t297657[] = {Value((-0.1)), Value((-2.0)), add(w_121492, Value(0.2)), Value(2.0), ({ const Value t297658 = p_121491; ({ const Value t297659[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18336)}), listed({Value(1.0), TX(18337)})}; invoke(t297658, NM(127), SITE(200916), t297659, uint32_t(6)); }); }), Value(0.0)}; invoke(t297656, NM(61), SITE(200917), t297657, uint32_t(6)); }); });
(void)({ const Value t297660 = p_121491; ({ const Value t297661[] = {Value(2.35), Value(1.35), Value(function(w22922, "", 1, {}, 2))}; invoke(t297660, NM(664), SITE(200918), t297661, uint32_t(3)); }); });
(void)({ const Value t297662 = p_121491; ({ const Value t297663[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t297664 = p_121491; ({ const Value t297665[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(18308)}), listed({Value(1.0), TX(18307)})}; invoke(t297664, NM(127), SITE(200919), t297665, uint32_t(6)); }); }), TX(18125), Value(0.0), Value(0.06)}; invoke(t297662, NM(61), SITE(200920), t297663, uint32_t(8)); }); });
(void)({ const Value t297666 = p_121491; ({ const Value t297667[] = {Value(0.22), Value(0.0), Value(function(w22923, "", 1, {}, 2))}; invoke(t297666, NM(664), SITE(200921), t297667, uint32_t(3)); }); });
if (truthy(get(q2_121494, NM(1062), SITE(200922)))) {
(void)({ const Value t297668[] = {p_121491, get(q2_121494, NM(1062), SITE(200923)), Value(4.4), Value(1.0)}; call(G.auto_6530, undefined, t297668, uint32_t(4)); });
}
return undefined;
}
// launch 189975
Value w22940(const Call& c) { (void)c;      
return f6786(1.0);
}
// live 189989
Value w22944(const Call& c) { Globals& G = *now_; (void)c;     Value p_121542 = c[0]; Value t_121543 = c[1]; Value q3_121544 = c[2]; 
Value a2_121545 = ({ const Value t297814 = q3_121544; ({ const Value t297815[] = {p_121542, t_121543, TX(15687), Value(2.95), made(SHAPE(3164), {TX(1375), TX(497), Value(1.0), (equal(get(q3_121544, NM(1128), SITE(200986)), TX(15720)) ? TX(1140) : Value(0.0)), TX(18234)})}; invoke(t297814, NM(2189), SITE(200987), t297815, uint32_t(5)); }); }); double roll5_121546 = 0.0;
if (!equal(a2_121545, null)) {
{
(void)({ const Value t297816 = p_121542; ({ const Value t297817[] = {listed({listed({add(a2_121545, Value(0.3)), Value(0.95)}), listed({add(a2_121545, Value(0.62)), Value(0.16)})}), TX(1840), Value(0.025)}; invoke(t297816, NM(570), SITE(200988), t297817, uint32_t(3)); }); });
(void)({ const Value t297818 = p_121542; ({ const Value t297819[] = {add(a2_121545, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18355), Value(0.03)}; invoke(t297818, NM(171), SITE(200989), t297819, uint32_t(6)); }); });
{ double i_121547 = 0.0;
for (; (i_121547 < 4.0); (i_121547 = (i_121547 + 1.0))) {
(void)({ const Value t297821 = p_121542; ({ const Value t297822[] = {listed({listed({({ Value t297824 = add(a2_121545, Value(0.64)); add(t297824, Value((num(({ const Value t297823[] = {Value(((i_121547 * 0.785) + roll5_121546))}; call(G.cos11_6575, undefined, t297823, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t297825[] = {Value(((i_121547 * 0.785) + roll5_121546))}; call(G.sin12_6574, undefined, t297825, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t297827 = add(a2_121545, Value(0.64)); (num(t297827) - (num(({ const Value t297826[] = {Value(((i_121547 * 0.785) + roll5_121546))}; call(G.cos11_6575, undefined, t297826, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t297828[] = {Value(((i_121547 * 0.785) + roll5_121546))}; call(G.sin12_6574, undefined, t297828, uint32_t(1)); })) * 0.15)))})}), TX(4469), Value(0.01)}; invoke(t297821, NM(117), SITE(200990), t297822, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t297829 = q3_121544; ({ const Value t297830[] = {p_121542, t_121543, TX(2649), Value(1.95), made(SHAPE(635), {TX(499)})}; invoke(t297829, NM(2189), SITE(200991), t297830, uint32_t(5)); }); });
(void)({ const Value t297831 = q3_121544; ({ const Value t297832[] = {p_121542, t_121543, TX(3158), Value(1.25), made(SHAPE(3165), {TX(1121), TX(1074), Value(1.0), Value((-1.0))})}; invoke(t297831, NM(2189), SITE(200992), t297832, uint32_t(5)); }); });
(void)({ const Value t297833 = q3_121544; ({ const Value t297834[] = {p_121542, t_121543, TX(15108), Value(0.6), made(SHAPE(1194), {TX(1396), Value(1.0)})}; invoke(t297833, NM(2189), SITE(200993), t297834, uint32_t(5)); }); });
if (truthy(get(get(q3_121544, NM(4443), SITE(200994)), NM(2214), SITE(200995)))) {
(void)({ const Value t297835 = q3_121544; ({ const Value t297836[] = {p_121542, t_121543, TX(2651), Value(4.5), made(SHAPE(3166), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t297835, NM(2189), SITE(200996), t297836, uint32_t(6)); }); });
}
(void)({ const Value t297837 = q3_121544; ({ const Value t297838[] = {p_121542, t_121543, TX(3491), Value(5.0), ({ Obj* t297839 = object(3); t297839->put(NM(370), Value((-1.0))); t297839->put(NM(361), TX(499)); copyInto(t297839, (truthy(get(get(q3_121544, NM(4443), SITE(200997)), NM(2216), SITE(200998))) ? Value(0.0) : made(SHAPE(2076), {Value(2.0), TX(4980)}))); Value{t297839}; })}; invoke(t297837, NM(2189), SITE(200999), t297838, uint32_t(5)); }); });
return undefined;
}
// function 190279
Value w22979(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121655 = c.fn->held_()[0]; const Value r4_121657 = c.fn->held_()[1]; const Value b_121656 = c.fn->held_()[2];  Value __121659 = c[0]; Value i_121660 = c[1]; 
return listed({add(a2_121655, Value((num(r4_121657) * num(({ const Value t298148[] = {Value(({ double t298149 = ((num(i_121660) * num(G.TAU88_6570)) / 6.0); (t298149 + (num(a2_121655) * 9.0)); }))}; call(G.cos11_6575, undefined, t298148, uint32_t(1)); }))))), add(b_121656, Value((num(r4_121657) * num(({ const Value t298150[] = {Value(({ double t298151 = ((num(i_121660) * num(G.TAU88_6570)) / 6.0); (t298151 + (num(a2_121655) * 9.0)); }))}; call(G.sin12_6574, undefined, t298150, uint32_t(1)); })))))});
}
// function 190730
Value w23085(const Call& c) { Globals& G = *now_; (void)c;     Value p_121990 = c[0]; Value w_121991 = c[1]; Value h4_121992 = c[2]; 
(void)({ const Value t298929[] = {p_121990, w_121991, h4_121992, TX(18319), TX(18320)}; call(G.night10_6535, undefined, t298929, uint32_t(5)); });
for (Walk t298930(listed({listed({Value(0.12), TX(18323)}), listed({Value(1.42), TX(18324)})})); t298930.next();) { const Value t298931 = listOf(t298930.now()); Value a2_121993 = element(t298931, 0.0); Value c2_121994 = element(t298931, 1.0);
{
(void)({ const Value t298932 = p_121990; ({ const Value t298933[] = {Value((num(a2_121993) - 0.3)), Value((num(h4_121992) * 0.2)), Value(0.72), Value((num(h4_121992) * 0.4)), c2_121994}; invoke(t298932, NM(61), SITE(201510), t298933, uint32_t(5)); }); });
(void)({ const Value t298934 = p_121990; ({ const Value t298935[] = {listed({listed({Value((num(a2_121993) - 0.4)), Value((num(h4_121992) * 0.6))}), listed({add(a2_121993, Value(0.5)), Value((num(h4_121992) * 0.6))}), listed({add(a2_121993, Value(0.36)), Value((num(h4_121992) * 0.74))}), listed({Value((num(a2_121993) - 0.26)), Value((num(h4_121992) * 0.74))})}), TX(18326)}; invoke(t298934, NM(124), SITE(201511), t298935, uint32_t(2)); }); });
(void)({ const Value t298936 = p_121990; ({ const Value t298937[] = {a2_121993, Value((num(h4_121992) * 0.2)), Value(0.16), Value((num(h4_121992) * 0.26)), TX(18289)}; invoke(t298936, NM(61), SITE(201512), t298937, uint32_t(5)); }); });
}
}
(void)({ const Value t298938 = p_121990; ({ const Value t298939[] = {Value((-0.1)), Value((-0.1)), add(w_121991, Value(0.2)), Value((num(h4_121992) * 0.32)), TX(18235), Value(0.0)}; invoke(t298938, NM(61), SITE(201513), t298939, uint32_t(6)); }); });
return undefined;
}
// function 190862
Value w23107(const Call& c) { (void)c;     Value p_122066 = c[0]; Value t_122067 = c[1]; Value q3_122068 = c[2]; 
return ({ const Value t299129 = p_122066; ({ const Value t299130[] = {Value(0.9), Value((num(get(q3_122068, NM(542), SITE(201607))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_122068, NM(1128), SITE(201608)), TX(3141)) ? 0.06 : 0.35))}; invoke(t299129, NM(524), SITE(201609), t299130, uint32_t(5)); }); });
}
// tinnear 190863
Value w23108(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122069 = c[0]; 
return ({ const Value t299131[] = {Value(0.7), Value(0.0), Value(function(w23109, "", 3, {}, 2)), made(SHAPE(3174), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1120), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(12050), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w23110, "live", 3, {}, 2))})}; call(G.FLAT3_6614, undefined, t299131, uint32_t(4)); });
}
// function 191220
Value w23180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value E2_122286 = c.fn->held_()[0]; const Value t_122288 = c.fn->held_()[1];  Value p2_122292 = c[0]; 
if (truthy(get(E2_122286, NM(3400), SITE(201960)))) {
(void)({ Arr* t299665 = array(3); t299665->push(p2_122292); spread(t299665, get(E2_122286, NM(3400), SITE(201961))); t299665->push(t_122288); const Value t299665r = call(G.pennant_6588, undefined, t299665->a, uint32_t(t299665->n)); keep(t299665); t299665r; });
}
(void)({ const Value t299666 = E2_122286; ({ const Value t299667[] = {p2_122292, t_122288, self}; invoke(t299666, NM(1015), SITE(201962), t299667, uint32_t(3)); }); });
if (truthy(({ const Value t299668 = get(E2_122286, NM(2500), SITE(201963)); !truthy(t299668) ? t299668 : Value(!truthy(get(self, NM(1820), SITE(201964)))); }))) {
{
(void)({ const Value t299669[] = {p2_122292, t_122288, element(get(E2_122286, NM(2500), SITE(201965)), 0.0), element(get(E2_122286, NM(2500), SITE(201966)), 1.0), ({ const Value t299670 = element(get(E2_122286, NM(2500), SITE(201967)), 2.0); truthy(t299670) ? t299670 : Value(0.22); }), ({ const Value t299671 = element(get(E2_122286, NM(2500), SITE(201968)), 3.0); truthy(t299671) ? t299671 : Value(1.7); })}; call(G.moth_6568, undefined, t299669, uint32_t(6)); });
}
}
return undefined;
}
// function 191429
Value w23205(const Call& c) { (void)c;   const Value k_122345 = c.fn->held_()[0];  Value c3_122347 = c[0]; 
return Value(equal(get(c3_122347, NM(152), SITE(202303)), k_122345));
}
// way4 191564
double f23233(double k_122423, Value q2_122406) { 
return (Jround((num(({ const Value t300165 = get(q2_122406, NM(1461), SITE(202498)); ({ const Value t300166[] = {Value(function(w23234, "", 3, {Value(k_122423), q2_122406}, 2)), Value(0.0)}; invoke(t300165, NM(132), SITE(202499), t300166, uint32_t(2)); }); })) / 10.0)) * 10.0);
}
// sky2 191643
Value w23258(const Call& c) { Globals& G = *now_; (void)c;     Value p_122499 = c[0]; Value w_122500 = c[1]; Value h4_122501 = c[2]; Value o_122502 = c[3]; 
Value H7_122503 = ({ const Value t300402 = ({ Value t300401 = G.SKY4_6681; element(t300401, get(o_122502, NM(488), SITE(202741))); }); truthy(t300402) ? t300402 : element(G.SKY4_6681, 2.0); });
(void)({ Arr* t300403 = array(4); t300403->push(p_122499); t300403->push(w_122500); t300403->push(h4_122501); spread(t300403, H7_122503); const Value t300403r = call(G.night10_6535, undefined, t300403->a, uint32_t(t300403->n)); keep(t300403); t300403r; });
if (equal(get(o_122502, NM(488), SITE(202742)), Value(6.0))) {
(void)({ const Value t300404[] = {p_122499, w_122500, h4_122501, Value(2.2), Value(26.0)}; call(G.stars2_6665, undefined, t300404, uint32_t(5)); });
} else {
{
(void)({ const Value t300405[] = {p_122499, Value((num(w_122500) * 0.2)), Value((num(h4_122501) * 0.84)), Value(1.3), Value(0.55)}; call(G.cloud2_6664, undefined, t300405, uint32_t(5)); });
(void)({ const Value t300406[] = {p_122499, Value((num(w_122500) * 0.74)), Value((num(h4_122501) * 0.74)), Value(1.0), Value(0.4)}; call(G.cloud2_6664, undefined, t300406, uint32_t(5)); });
}
}
return undefined;
}
// europe 191819
Value w23277(const Call& c) { Globals& G = *now_; (void)c;     Value p_122633 = c[0]; 
(void)({ const Value t300654 = p_122633; ({ const Value t300655[] = {TX(18801), TX(18802), G.INK23_6654, Value(0.006)}; invoke(t300654, NM(550), SITE(202833), t300655, uint32_t(4)); }); });
(void)({ const Value t300656 = p_122633; ({ const Value t300657[] = {Value((-0.045)), Value(0.07), Value(0.09), Value(0.09), TX(18803), Value(0.0)}; invoke(t300656, NM(61), SITE(202834), t300657, uint32_t(6)); }); });
return undefined;
}
// live 192086
Value w23341(const Call& c) { (void)c;      
return Value(0.0);
}
// function 192107
Value w23345(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122809 = c.fn->held_()[0];  Value p2_122831 = c[0]; 
return ({ const Value t301040[] = {p2_122831, get(q2_122809, NM(1062), SITE(202989)), Value(0.0), Value(1.0), Value(object()), Value(0.0001)}; call(G.auto_6530, undefined, t301040, uint32_t(6)); });
}
// began 192710
Value w23442(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(103), SITE(203679)), NM(2239), SITE(203680)))) {
(void)({ const bool t301817 = true; set(get(get(self, NM(103), SITE(203681)), NM(2239), SITE(203682)), NM(176), Value(t301817), SITE(203683)); t301817; });
}
(void)({ const Value t301818 = self; invoke(t301818, NM(35), SITE(203684), nullptr, uint32_t(0)); });
return undefined;
}
// function 192848
Value w23477(const Call& c) { (void)c;     Value a2_123092 = c[0]; Value q2_123093 = c[1]; 
return add(a2_123092, element(q2_123093, 1.0));
}
// function 192898
Value w23495(const Call& c) { (void)c;     Value q2_123137 = c[0]; 
return Value(equal(get(get(q2_123137, NM(1137), SITE(204176)), NM(495), SITE(204177)), Value(9.0)));
}
// function 193048
Value w23576(const Call& c) { Globals& G = *now_; (void)c;     Value x_123314 = c[0]; 
return glue({TX(2861), ({ const Value t302820[] = {x_123314}; call(G.h3_6718, undefined, t302820, uint32_t(1)); }), TX(2803)});
}
// function 193048
Value w23577(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_123311 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_123315 = c[0]; 
return glue({(truthy(({ const bool t302822 = ({ Value t302821 = get(l_123315, NM(8), SITE(204772)); !equal(t302821, y_123311->v); }); !t302822 ? Value(t302822) : (y_123311->v = get(l_123315, NM(8), SITE(204773))); })) ? glue({TX(19104), get(l_123315, NM(8), SITE(204771)), TX(2848)}) : TX(2)), TX(19105), get(l_123315, NM(152), SITE(204774)), TX(19106), get(l_123315, NM(4), SITE(204775)), TX(19107), ({ const Value t302823[] = {get(l_123315, NM(174), SITE(204776))}; call(G.h3_6718, undefined, t302823, uint32_t(1)); }), ({ const Value t302827 = ({ const Value t302825 = ({ const Value t302824[] = {get(get(self, NM(3849), SITE(204777)), NM(1637), SITE(204778)), get(self, NM(103), SITE(204779)), l_123315}; call(G.kept16_6385, undefined, t302824, uint32_t(3)); }); ({ const Value t302826[] = {Value(function(w23578, "", 1, {self}, 2))}; invoke(t302825, NM(16), SITE(204780), t302826, uint32_t(1)); }); }); ({ const Value t302828[] = {TX(2)}; invoke(t302827, NM(17), SITE(204781), t302828, uint32_t(1)); }); }), TX(18654)});
}
// upUp 194308
Value w23718(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t303927[] = {G.inT_6846}; call(global(NM(1327), SITE(205840)), undefined, t303927, uint32_t(1)); });
if (truthy(call(G.pro_6844, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t303928 = !truthy(G.footOnly_6845); !t303928 ? Value(t303928) : Value(G.byUp_6848); }))) {
(void)({ const Value t303929 = G.host4_6740; ({ const Value t303930[] = {TX(5198), made(SHAPE(119), {Value(1.0)})}; invoke(t303929, NM(2527), SITE(205841), t303930, uint32_t(2)); }); });
}
(void)(G.footOnly_6845 = Value(false));
(void)(G.byUp_6848 = 0.0);
(void)call(G.foot7_6852, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// aUp 194616
Value w23764(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_6913 == 1.0)) {
(void)({ const Value t304179 = G.host4_6740; ({ const Value t304180[] = {TX(3008), made(SHAPE(1209), {Value(6.0), Value(0.0)})}; invoke(t304179, NM(2527), SITE(206066), t304180, uint32_t(2)); }); });
}
if ((G.holdA_6913 == 5.0)) {
(void)call(G.handUp_6874, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_6913 = 0.0);
return undefined;
}
// function 195025
Value w23834(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6965, undefined, nullptr, uint32_t(0));
(void)({ const Value t304510[] = {glue({TX(19280), (truthy(get(call(G.ruled2_6843, undefined, nullptr, uint32_t(0)), NM(2760), SITE(206397))) ? TX(2612) : TX(3559))})}; call(G.spellOut_6971, undefined, t304510, uint32_t(1)); });
return undefined;
}
// function 195245
Value w23907(const Call& c) { Globals& G = *now_; (void)c;     Value k_123774 = c[0]; 
return Value((!truthy(({ const Value t304867 = listed({TX(5128), TX(178), TX(965), TX(15427)}); ({ const Value t304868[] = {k_123774}; invoke(t304867, NM(443), SITE(206681), t304868, uint32_t(1)); }); })) && !(equal(k_123774, TX(307)) && !equal(call(G.boxNow_6842, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 195258
Value w23913(const Call& c) { (void)c;   const Value k_123785 = c.fn->held_()[0];  Value q2_123786 = c[0]; 
return Value(equal(element(q2_123786, 0.0), k_123785));
}
// function 195307
Value w23947(const Call& c) { (void)c;     Value q2_123835 = c[0]; 
return element(q2_123835, 1.0);
}
// function 195824
Value w24025(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6967, undefined, nullptr, uint32_t(0));
if (equal(G.sheet9_6983, TX(3501))) {
(void)f6857(G.sheet9_6983, Value(true));
}
return undefined;
}
// send 195967
Value w24038(const Call& c) { Globals& G = *now_; (void)c;     Value k_123934 = c[0]; Value v_123935 = c[1]; 
return ({ const Value t305776 = G.host4_6740; ({ const Value t305777[] = {k_123934, v_123935}; invoke(t305776, NM(2527), SITE(207442), t305777, uint32_t(2)); }); });
}
// heatKey 196291
Value w24105(const Call& c) { Globals& G = *now_; (void)c;     Value id_123996 = c[0]; Value level2_123997 = c[1]; 
return glue({TX(19741), id_123996, TX(19152), level2_123997, (truthy(lengthOf(({ const Value t305987[] = {get(G.S43_6759, NM(702), SITE(207653)), call(G.ruled2_6843, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t305987, uint32_t(2)); }), SITE(207654))) ? TX(249) : TX(2))});
}
// function 196604
Value w24192(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S43_6759, NM(603), SITE(207909)), TX(3061)) ? f6869() : ({ const Value t306356 = G.host4_6740; ({ const Value t306357[] = {TX(19279)}; invoke(t306356, NM(2527), SITE(207908), t306357, uint32_t(1)); }); }));
}
// redraw 197711
Value w24256(const Call& c) { Globals& G = *now_; (void)c;      
if (((equal(G.sheet9_6983, TX(3025)) && !truthy(G.openK_6988)) && !equal(({ Value t306741; t306741 = ({ const Value t306742 = get(global(NM(5), SITE(208275)), NM(4516), SITE(208276)); if (t306742.none()) goto L306740; get(t306742, NM(4512), SITE(208277)); }); L306740: t306741; }), TX(19817)))) {
(void)f6857(TX(3025), Value(true));
}
return undefined;
}
// send 197743
Value w24265(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_7189, SITE(208286)))) {
{
(void)({ const Value t306757[] = {G.buf_7189, G.move2_7190}; call(global(NM(2804), SITE(208287)), undefined, t306757, uint32_t(2)); });
(void)(G.buf_7189 = Value(array()));
(void)(G.move2_7190 = Value(array()));
}
}
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f52, "roadshape.js:64 h4"},
{(const void*)w65, "loads.js:37 paintLoad"},
{(const void*)w165, "carforms.js:384 function"},
{(const void*)f195, "bones.js:52 drawHead"},
{(const void*)w215, "bones.js:90 function"},
{(const void*)w216, "bones.js:90 function"},
{(const void*)w252, "carart.js:1378 function"},
{(const void*)w289, "carart.js:1458 function"},
{(const void*)f304, "carart.js:1513 put7"},
{(const void*)f335, "carart.js:1584 seg2"},
{(const void*)w361, "carart.js:1650 function"},
{(const void*)w396, "townfolk.js:50 function"},
{(const void*)f445, "mould.js:21 set8"},
{(const void*)f511, "germanykit.js:59 cover"},
{(const void*)f560, "germanchurches.js:49 by3"},
{(const void*)f649, "germanyland.js:152 r4"}, {(const void*)w649, "germanyland.js:152 r4"},
{(const void*)w653, "bends.js:12 function"},
{(const void*)f669, "road.js:18 road"},
{(const void*)w913, "massif.js:34 function"},
{(const void*)f925, "townlight.js:27 front"},
{(const void*)w947, "figure.js:159 function"},
{(const void*)w1016, "figure.js:212 rod"},
{(const void*)w1144, "wildkin.js:132 g"},
{(const void*)w1173, "stationroom.js:15 function"},
{(const void*)w1185, "stationroom.js:79 function"},
{(const void*)f1231, "roadstop.js:29 at19"},
{(const void*)w1238, "roadstop.js:34 see"},
{(const void*)w1245, "roadstop.js:39 text"},
{(const void*)g1355, "stationlocal.js:65 function"}, {(const void*)w1355, "stationlocal.js:65 function"},
{(const void*)w1418, "stationlocal.js:110 function"},
{(const void*)w1544, "stationwild.js:19 function"},
{(const void*)g1605, "stationwild.js:49 function"}, {(const void*)w1605, "stationwild.js:49 function"},
{(const void*)g1631, "stationwild.js:56 function"}, {(const void*)w1631, "stationwild.js:56 function"},
{(const void*)g1692, "stationrest.js:53 function"}, {(const void*)w1692, "stationrest.js:53 function"},
{(const void*)w1707, "stationrest.js:58 function"},
{(const void*)w1738, "stationrest.js:71 function"},
{(const void*)g1799, "stationplays.js:21 bring"}, {(const void*)w1799, "stationplays.js:21 bring"},
{(const void*)w1830, "stationmoon.js:16 function"},
{(const void*)w1941, "africabeasts.js:107 function"},
{(const void*)w2042, "shopwrecks.js:31 function"},
{(const void*)f2339, "roadview.js:467 T7"},
{(const void*)f2459, "roadview.js:670 face7"},
{(const void*)w2640, "roadview.js:320 function"},
{(const void*)w2669, "roadview.js:709 function"},
{(const void*)w2675, "roadview.js:721 tracks"},
{(const void*)w2729, "alpsvillage.js:35 function"},
{(const void*)f2917, "nevadacanyon.js:46 side8"},
{(const void*)w2987, "africalittles.js:21 function"},
{(const void*)w2990, "africalittles.js:104 function"},
{(const void*)f3000, "africaview.js:87 counter2"},
{(const void*)w3082, "asiaview.js:105 function"},
{(const void*)w3097, "asiaview.js:139 function"},
{(const void*)f3113, "asiaview.js:172 seen4"},
{(const void*)f3159, "asiaplaces.js:49 mat5"}, {(const void*)w3159, "asiaplaces.js:49 mat5"},
{(const void*)f3164, "asiaplaces.js:55 ranks"},
{(const void*)f3221, "africaplaces.js:52 lit8"},
{(const void*)w3230, "africaplaces.js:77 function"},
{(const void*)w3252, "africaplaces.js:115 function"},
{(const void*)f3357, "floridaplaces.js:138 rider6"},
{(const void*)f3437, "mooncity.js:58 puffs2"},
{(const void*)f3456, "mooncity.js:95 seen4"}, {(const void*)w3456, "mooncity.js:95 seen4"},
{(const void*)f3488, "mooncity.js:115 cyclists"},
{(const void*)f3518, "mooncity.js:142 t"},
{(const void*)w3638, "moonlockview.js:42 function"},
{(const void*)f3765, "japankit.js:158 wob"},
{(const void*)w3845, "japantokyo.js:139 function"},
{(const void*)f3851, "japantokyo.js:161 townhouse_"}, {(const void*)w3851, "japantokyo.js:161 townhouse_"},
{(const void*)f3956, "japansights.js:54 belltower"},
{(const void*)f3999, "japanroad.js:21 masts"},
{(const void*)f4035, "coarse.js:36 mantled"},
{(const void*)f4073, "bridges.js:12 F6"}, {(const void*)w4073, "bridges.js:12 F6"},
{(const void*)w4233, "gorge.js:75 function"},
{(const void*)f4303, "terraces.js:8 quad2"},
{(const void*)f4312, "shuto.js:5 shuto"},
{(const void*)f4421, "fans.js:29 fan"},
{(const void*)w4467, "sites.js:321 function"},
{(const void*)w4491, "mend.js:12 strips"},
{(const void*)w4573, "form3.js:24 function"},
{(const void*)w4630, "form3.js:147 function"},
{(const void*)w4651, "form3.js:116 function"},
{(const void*)f4842, "meet.js:67 handmade"},
{(const void*)f4953, "tokyo.js:42 r4"},
{(const void*)w5056, "solid.js:12 function"},
{(const void*)f5088, "solid.js:44 top3"},
{(const void*)w5150, "solid.js:80 function"},
{(const void*)f5160, "solid.js:82 d"},
{(const void*)w5185, "solid.js:98 function"},
{(const void*)w5238, "solid.js:147 function"},
{(const void*)f5275, "rows.js:8 most2"},
{(const void*)f5336, "rear.js:80 blow3"},
{(const void*)f5445, "rivals.js:52 weigh"},
{(const void*)w5461, "stage.js:14 function"},
{(const void*)f5502, "board.js:119 car3"},
{(const void*)f5523, "hello.js:9 moment"},
{(const void*)w5639, "builder.js:59 function"},
{(const void*)f5900, "career.js:761 callAfter"},
{(const void*)w5948, "career.js:893 function"},
{(const void*)w6091, "shopmarta.js:18 function"},
{(const void*)w6109, "shopunder.js:19 function"},
{(const void*)w6125, "shopunder.js:37 at"},
{(const void*)w6229, "shopdrive.js:36 function"},
{(const void*)w6268, "shophome.js:48 function"},
{(const void*)w6343, "shopshed.js:26 function"},
{(const void*)w6356, "shopshed.js:126 shedTruck"},
{(const void*)w6401, "shopshed.js:191 at"},
{(const void*)w6426, "shopshed.js:219 fx"},
{(const void*)w6458, "shopshed.js:254 function"},
{(const void*)w6469, "shopshed.js:263 function"},
{(const void*)w6490, "shopshed.js:280 function"},
{(const void*)w6504, "shopshed.js:294 view"},
{(const void*)w6512, "shopshed.js:296 fx"},
{(const void*)w6583, "shopacts.js:65 at"},
{(const void*)w6604, "shopacts.js:96 at"},
{(const void*)f6758, "shopfilm.js:58 keep2"},
{(const void*)w6911, "main.js:815 still"},
{(const void*)f6917, "main.js:822 door4"},
{(const void*)w6955, "flat.js:2 watch"},
{(const void*)w6987, "draw.js:105 label"},
{(const void*)w7345, "dials.js:6 clk"},
{(const void*)w7676, "clocks.js:33 bar"},
{(const void*)w7682, "clocks.js:41 wedge"},
{(const void*)w7824, "report.js:40 line"},
{(const void*)w7951, "paint.js:79 draw"},
{(const void*)w8084, "traffic.js:37 pipe"},
{(const void*)w8192, "traffic.js:269 function"},
{(const void*)w8260, "traffic.js:401 back"},
{(const void*)w8265, "traffic.js:406 lamps"},
{(const void*)w8329, "traffic.js:506 nose"},
{(const void*)w8351, "traffic.js:545 flat2"},
{(const void*)w8359, "traffic.js:560 front"},
{(const void*)w8413, "traffic.js:650 function"},
{(const void*)w8436, "traffic.js:670 back"},
{(const void*)w8598, "dusk.js:32 function"},
{(const void*)w8635, "carart.js:1432 function"},
{(const void*)f8641, "carart.js:1455 f3"},
{(const void*)w8653, "carart.js:1482 function"},
{(const void*)w8701, "young.js:13 function"},
{(const void*)w8921, "icons.js:17 one2"},
{(const void*)w8937, "icons.js:157 bonnet"},
{(const void*)w8965, "icons.js:493 bonnet"},
{(const void*)w9014, "cars3.js:145 dash"},
{(const void*)w9058, "cars2.js:121 bonnet"},
{(const void*)w9102, "groupc.js:13 function"},
{(const void*)w9109, "groupc.js:74 draw"},
{(const void*)w9122, "hoods.js:7 wing2"},
{(const void*)w9138, "hoods.js:28 two3"},
{(const void*)f9179, "hoods.js:87 at0"},
{(const void*)w9238, "room.js:47 U"},
{(const void*)w9256, "room.js:69 sink"},
{(const void*)w9282, "street.js:61 door"},
{(const void*)w9287, "eight.js:19 also"},
{(const void*)w9315, "icons.js:42 door"},
{(const void*)w9428, "form.js:44 transform"},
{(const void*)f9439, "townside.js:18 h4"},
{(const void*)f9600, "germanyview.js:77 wAt"},
{(const void*)w9639, "germanchurches.js:11 function"},
{(const void*)w9642, "germanchurches.js:17 draw"},
{(const void*)w9690, "germanydom.js:52 people"},
{(const void*)w9818, "germanystation.js:95 lorrymast"},
{(const void*)w9823, "germanystation.js:97 function"},
{(const void*)f9854, "alpsview.js:51 p"},
{(const void*)w9866, "alpsview.js:63 function"},
{(const void*)w9901, "alpsview.js:130 cows"},
{(const void*)w10076, "germanyland.js:59 quay"},
{(const void*)w10092, "germanyland.js:77 panes2"},
{(const void*)w10122, "germanyregions.js:7 blossom"},
{(const void*)w10144, "germanylittles.js:4 out"},
{(const void*)w10164, "germanylittles.js:34 amber"},
{(const void*)w10169, "germanylittles.js:43 fruitstall"},
{(const void*)w10269, "roadlean.js:8 two5"},
{(const void*)w10476, "roadsolid.js:17 partsOf"},
{(const void*)w10587, "roadhand.js:143 jump"},
{(const void*)w10606, "roadround.js:31 step"},
{(const void*)w10716, "traffic.js:251 function"},
{(const void*)w10717, "traffic.js:257 down"},
{(const void*)w10764, "roadage.js:67 looks"},
{(const void*)w10770, "roadage.js:76 function"},
{(const void*)w10853, "roadage.js:176 ageOf"},
{(const void*)w10929, "figure.js:82 heavy"},
{(const void*)w10987, "fauna.js:10 rgb6"},
{(const void*)w11009, "fauna.js:122 build2"},
{(const void*)w11081, "roadside.js:80 open"},
{(const void*)w11091, "roadside.js:91 r"},
{(const void*)w11095, "roadside.js:98 function"},
{(const void*)w11140, "moonsuit.js:20 face"},
{(const void*)w11273, "roadstop.js:165 function"},
{(const void*)w11283, "roadstop.js:188 merge"},
{(const void*)g11372, "stationplays.js:81 function"}, {(const void*)w11372, "stationplays.js:81 function"},
{(const void*)g11377, "stationplays.js:86 function"}, {(const void*)w11377, "stationplays.js:86 function"},
{(const void*)g11385, "stationplays.js:90 function"}, {(const void*)w11385, "stationplays.js:90 function"},
{(const void*)w11462, "stationway.js:47 deepIn"},
{(const void*)w11490, "stationlife.js:72 me"},
{(const void*)f11533, "stationlife.js:115 shut3"},
{(const void*)w11621, "stationlife.js:224 at19"},
{(const void*)w11623, "stationlife.js:225 function"},
{(const void*)w11716, "roadsky.js:70 paraglider"},
{(const void*)w11811, "shopthings.js:1 lamp"},
{(const void*)w11920, "clouds.js:126 begin"},
{(const void*)w11930, "clouds.js:157 make6"},
{(const void*)w12078, "wild.js:144 funnel"},
{(const void*)w12107, "weatherview.js:67 glass"},
{(const void*)w12123, "weatherview.js:89 function"},
{(const void*)w12291, "shopwrecks.js:83 key"},
{(const void*)w12347, "roaddust.js:6 clamp10"},
{(const void*)w12389, "roadpaint.js:14 function"},
{(const void*)w12522, "alpssights.js:7 afloat2"},
{(const void*)w12553, "alpssights.js:55 palewall"},
{(const void*)w12762, "alpslittles.js:66 kerbstones"},
{(const void*)w12807, "tow.js:17 hexed"},
{(const void*)w12837, "nevadaview.js:35 yucca"},
{(const void*)w12854, "nevadaview.js:46 cottonwood"},
{(const void*)w12889, "nevadaview.js:221 drivein"},
{(const void*)w12942, "nevadaview.js:284 hitcher"},
{(const void*)w12984, "nevadaland.js:7 cone3"},
{(const void*)w13013, "nevadaland.js:30 palmtree"},
{(const void*)w13037, "nevadaland.js:142 function"},
{(const void*)w13076, "nevadaregions.js:60 species"},
{(const void*)w13155, "nevadasights.js:57 function"},
{(const void*)w13244, "nevadasights.js:159 grainbins"},
{(const void*)w13248, "nevadasights.js:161 function"},
{(const void*)w13307, "nevadalittles.js:74 balloons"},
{(const void*)w13441, "nevadacity.js:65 function"},
{(const void*)w13457, "nevadacity.js:105 mulecorral"},
{(const void*)w13458, "nevadacity.js:109 rapids"},
{(const void*)f13462, "nevadacity.js:114 raft"},
{(const void*)f13525, "africaplants.js:32 grow3"},
{(const void*)w13576, "africalittles.js:22 table6"},
{(const void*)w13626, "africalittles.js:59 walkers"},
{(const void*)w13656, "africalittles.js:83 tailor"},
{(const void*)f13780, "stalls.js:16 lift6"},
{(const void*)w13820, "africamarket.js:19 function"},
{(const void*)w13868, "africamarket.js:78 function"},
{(const void*)w13974, "asiaview.js:258 temple"},
{(const void*)w13977, "asiaview.js:271 function"},
{(const void*)w14081, "asiaplaces.js:16 function"},
{(const void*)w14196, "africaplaces.js:11 function"},
{(const void*)f14225, "africaplaces.js:134 side8"},
{(const void*)w14248, "africaplaces.js:158 citygate"},
{(const void*)w14326, "africa.js:16 dunes"},
{(const void*)w14411, "asiabazaar.js:32 function"},
{(const void*)w14487, "asia.js:64 species"},
{(const void*)w14519, "floridaview.js:22 liveoak"},
{(const void*)w14734, "floridaplaces.js:145 function"},
{(const void*)w14854, "floridaplaces.js:266 storks"},
{(const void*)w14890, "floridacity.js:10 each3"},
{(const void*)w14928, "florida.js:23 palms"},
{(const void*)w14950, "florida.js:70 species"},
{(const void*)w14967, "florida.js:98 species"},
{(const void*)w15055, "moonstamp.js:62 twin"},
{(const void*)w15368, "moonrest.js:48 function"},
{(const void*)w15369, "dreamview.js:8 begin2"},
{(const void*)w15438, "dreamview.js:188 function"},
{(const void*)w15630, "japanplaces.js:12 line5"},
{(const void*)w15698, "japanplaces.js:80 footbath"},
{(const void*)w15758, "japanlittles.js:61 schoolkids"},
{(const void*)f15788, "japanlittles.js:89 one11"}, {(const void*)w15788, "japanlittles.js:89 one11"},
{(const void*)w15851, "japanlittles.js:152 stopsign"},
{(const void*)w15898, "japan.js:18 function"},
{(const void*)w15943, "track.js:38 get"},
{(const void*)f16098, "roofs.js:47 b"},
{(const void*)w16178, "rails.js:51 mix33"},
{(const void*)f16190, "rails.js:74 pt"},
{(const void*)w16201, "portal.js:6 mixc8"},
{(const void*)w16344, "sites.js:200 up"},
{(const void*)w16469, "moon.js:26 function"},
{(const void*)w16645, "moon.js:159 falls"},
{(const void*)f16712, "moon.js:222 v"},
{(const void*)w16821, "loose.js:5 between4"},
{(const void*)w16855, "gate.js:8 gateOf"},
{(const void*)w16868, "skyline.js:5 asia"},
{(const void*)w16961, "scene.js:150 colours"},
{(const void*)f17088, "scene.js:272 W9"},
{(const void*)w17092, "scene.js:275 function"},
{(const void*)w17108, "scene.js:289 function"},
{(const void*)w17207, "scene.js:419 pt"},
{(const void*)w17240, "scene.js:461 function"},
{(const void*)w17253, "sky.js:21 sheet10"},
{(const void*)w17368, "out.js:40 function"},
{(const void*)w17379, "out.js:59 blown"},
{(const void*)w17396, "maker.js:5 constructor"},
{(const void*)w17503, "moonview.js:51 function"},
{(const void*)w17675, "view.js:27 function"},
{(const void*)w17791, "cab.js:28 css"},
{(const void*)w17863, "crash.js:1 Wreck"},
{(const void*)w17942, "scene.js:250 function"},
{(const void*)w17958, "scene.js:300 event"},
{(const void*)w18068, "crash.js:29 lean"},
{(const void*)w18072, "crash.js:42 outside"},
{(const void*)w18126, "ride.js:49 under"},
{(const void*)w18496, "crowd.js:50 scene"},
{(const void*)w18638, "surroundlife.js:49 function"},
{(const void*)w18696, "surroundlife.js:110 function"},
{(const void*)w18802, "surroundlife.js:209 function"},
{(const void*)w18973, "surround.js:185 sees"},
{(const void*)w18974, "surround.js:186 at"},
{(const void*)w18984, "surround.js:194 spl"},
{(const void*)w19045, "surround.js:293 function"},
{(const void*)w19087, "station.js:112 C7"},
{(const void*)w19151, "station.js:224 airs"},
{(const void*)w19158, "station.js:227 function"},
{(const void*)g19214, "announcer.js:56 take3"}, {(const void*)w19214, "announcer.js:56 take3"},
{(const void*)f19425, "venue.js:107 q_"}, {(const void*)w19425, "venue.js:107 q_"},
{(const void*)w19585, "plume.js:6 rand2"},
{(const void*)w19761, "tour.js:240 function"},
{(const void*)f19787, "tour.js:291 put7"},
{(const void*)w19805, "tour.js:315 function"},
{(const void*)w19820, "jpg.js:24 function"},
{(const void*)w20068, "story.js:100 with"},
{(const void*)w20161, "story.js:268 ask"},
{(const void*)w20263, "story.js:435 only"},
{(const void*)w20315, "roadwords.js:31 ok"},
{(const void*)w20329, "career.js:15 money"},
{(const void*)w20507, "career.js:487 title"},
{(const void*)w20564, "career.js:503 function"},
{(const void*)w20661, "career.js:615 function"},
{(const void*)w20738, "career.js:890 winterCar"},
{(const void*)w20775, "career.js:972 function"},
{(const void*)w20856, "career.js:1028 function"},
{(const void*)w20943, "careerrun.js:32 function"},
{(const void*)w21009, "shopyard.js:5 dayOf4"},
{(const void*)w21093, "shopmarta.js:38 function"},
{(const void*)w21095, "shopmarta.js:39 function"},
{(const void*)w21248, "shopollie.js:111 function"},
{(const void*)w21281, "shopollie.js:177 function"},
{(const void*)w21297, "shopollie.js:181 function"},
{(const void*)w21327, "shopollie.js:192 function"},
{(const void*)w21401, "shopdrive.js:66 function"},
{(const void*)w21474, "shophome.js:94 function"},
{(const void*)w21493, "shophome.js:122 talk"},
{(const void*)w21611, "shopshed.js:94 what"},
{(const void*)w21681, "shoppaint.js:8 function"},
{(const void*)w21761, "shoplife.js:30 function"},
{(const void*)w21880, "shopsound.js:18 function"},
{(const void*)w21958, "shop.js:56 w"},
{(const void*)w21985, "shop.js:83 hang"},
{(const void*)w22102, "shopdeal.js:54 function"},
{(const void*)w22104, "shopdeal.js:55 function"},
{(const void*)w22179, "shopfilm.js:43 function"},
{(const void*)w22253, "firstplaces.js:117 posts"},
{(const void*)w22266, "firstplaces.js:124 function"},
{(const void*)w22282, "firstplaces.js:158 function"},
{(const void*)f22380, "firstevening.js:176 rag"},
{(const void*)w22552, "weekcard.js:66 live"},
{(const void*)w22574, "weekcard.js:95 live"},
{(const void*)w22584, "weekcard.js:101 function"},
{(const void*)w22737, "weekcard.js:203 now"},
{(const void*)w22746, "weekcard.js:214 function"},
{(const void*)w22860, "storyart.js:100 function"},
{(const void*)w22866, "storyart.js:102 function"},
{(const void*)w22869, "storyart.js:105 live"},
{(const void*)w22921, "storyart.js:132 back"},
{(const void*)w22940, "storyart.js:138 launch"},
{(const void*)w22944, "storyart.js:140 live"},
{(const void*)w22979, "storyart.js:166 function"},
{(const void*)w23085, "storyart.js:208 function"},
{(const void*)w23107, "storyart.js:214 function"},
{(const void*)w23108, "storyart.js:215 tinnear"},
{(const void*)w23180, "storyart.js:268 function"},
{(const void*)w23205, "storyview.js:62 function"},
{(const void*)f23233, "roadpages.js:31 way4"},
{(const void*)w23258, "roadcards.js:22 sky2"},
{(const void*)w23277, "roadcards.js:45 europe"},
{(const void*)w23341, "roadcards.js:85 live"},
{(const void*)w23345, "roadcards.js:89 function"},
{(const void*)w23442, "careerview.js:126 began"},
{(const void*)w23477, "careerview.js:158 function"},
{(const void*)w23495, "careerview.js:181 function"},
{(const void*)w23576, "careerview.js:264 function"},
{(const void*)w23577, "careerview.js:264 function"},
{(const void*)w23718, "main.js:266 upUp"},
{(const void*)w23764, "main.js:301 aUp"},
{(const void*)w23834, "main.js:352 function"},
{(const void*)w23907, "main.js:426 function"},
{(const void*)w23913, "main.js:428 function"},
{(const void*)w23947, "main.js:451 function"},
{(const void*)w24025, "main.js:523 function"},
{(const void*)w24038, "main.js:543 send"},
{(const void*)w24105, "main.js:588 heatKey"},
{(const void*)w24192, "main.js:640 function"},
{(const void*)w24256, "main.js:832 redraw"},
{(const void*)w24265, "makerwork.js:3 send"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
