#include "game.hpp"
// ringed 7410
Value f8(Value p_7460, double x_7461, double y_7462, double r_7463, double f3_7464, Value c2_7465, Value hot3_7466) { Globals& G = *now_; 
Value a2_7467 = ({ const Value t105[] = {Value((-130.0))}; call(G.rad_154, undefined, t105, uint32_t(1)); }); Value b_7468 = ({ const Value t106[] = {Value(130.0)}; call(G.rad_154, undefined, t106, uint32_t(1)); }); Value q2_7469 = ({ const Value t107[] = {({ const Value t108[] = {Value((-130.0)), Value(130.0), ({ const Value t109[] = {Value(f3_7464)}; call(G.clamp3_152, undefined, t109, uint32_t(1)); })}; call(G.mix2_153, undefined, t108, uint32_t(3)); })}; call(G.rad_154, undefined, t107, uint32_t(1)); });
(void)({ const Value t110 = p_7460; ({ const Value t111[] = {Value(x_7461), Value(y_7462), Value((r_7463 - 0.35)), Value(0.55), TX(22), a2_7467, b_7468}; invoke(t110, NM(47), SITE(78), t111, uint32_t(7)); }); });
if ((f3_7464 > 0.003)) {
(void)({ const Value t112 = p_7460; ({ const Value t113[] = {Value(x_7461), Value(y_7462), Value((r_7463 - 0.35)), Value(0.55), c2_7465, a2_7467, q2_7469}; invoke(t112, NM(47), SITE(79), t113, uint32_t(7)); }); });
}
double C6_7470 = std::cos(num(q2_7469)); double s2_7471 = std::sin(num(q2_7469));
(void)({ const Value t114 = p_7460; ({ const Value t115[] = {hot3_7466, Value(0.5), Value((x_7461 + (C6_7470 * (r_7463 - 1.7)))), Value((y_7462 + (s2_7471 * (r_7463 - 1.7)))), Value((x_7461 + (C6_7470 * r_7463))), Value((y_7462 + (s2_7471 * r_7463)))}; invoke(t114, NM(48), SITE(80), t115, uint32_t(6)); }); });
return undefined;
}
// poolsIn 9549
Value f44(Value w_7705, double a2_7706, Value b_7707) { Globals& G = *now_; 
Value out10_7708 = Value(array()); double G17_7709 = 11.0;
if (truthy(({ const bool t480 = equal(get(get(w_7705, NM(78), SITE(380)), NM(49), SITE(381)), TX(59)); t480 ? Value(t480) : get(w_7705, NM(117), SITE(382)); }))) {
return out10_7708;
}
Value built3_7710 = f32(w_7705, Value((a2_7706 - 40.0)), add(b_7707, Value(40.0))); Value stops2_7711 = ({ const Value t483 = ({ const Value t481 = w_7705; ({ const Value t482[] = {Value((a2_7706 - 200.0)), add(b_7707, Value(200.0))}; invoke(t481, NM(74), SITE(383), t482, uint32_t(2)); }); }); ({ const Value t484[] = {Value(function(w45, "", 1, {}, 2))}; invoke(t483, NM(52), SITE(384), t484, uint32_t(1)); }); });
{ Box* i_7713 = box(Value(std::floor((a2_7706 / G17_7709))));
for (bool t485 = false;; t485 = true) { if (t485) { i_7713 = box(i_7713->v); (i_7713->v = Value((num(i_7713->v) + 1.0)));
 } if (!({ Value t486 = i_7713->v; less(t486, Value(std::ceil((num(b_7707) / G17_7709))), 2); })) break;
{
double X_7714 = (num(i_7713->v) * G17_7709); Value c2_7715 = ({ const Value t487 = w_7705; ({ const Value t488[] = {Value(X_7714)}; invoke(t487, NM(112), SITE(385), t488, uint32_t(1)); }); });
if ((!truthy(({ Value t490; t490 = ({ const Value t491 = get(c2_7715, NM(115), SITE(386)); if (t491.none()) goto L489; get(t491, NM(124), SITE(387)); }); L489: t490; })) || (X_7714 < 0.0))) {
continue;
}
Value T5_7716 = ({ const Value t492[] = {c2_7715}; call(G.townOf_354, undefined, t492, uint32_t(1)); });
if (truthy(({ const Value t493 = T5_7716; !truthy(t493) ? t493 : Value((less(Value(X_7714), add(get(T5_7716, NM(77), SITE(388)), Value(8.0)), 0) || (X_7714 > (num(get(T5_7716, NM(75), SITE(389))) - 8.0)))); }))) {
continue;
}
Value g_7717 = ({ const Value t494[] = {w_7705, Value(X_7714)}; call(G.glowOf2_348, undefined, t494, uint32_t(2)); }); Value S37_7718 = ({ const Value t495 = w_7705; ({ const Value t496[] = {Value(X_7714)}; invoke(t495, NM(141), SITE(390), t496, uint32_t(1)); }); });
for (Walk t497(listed({Value((-1.0)), Value(1.0)})); t497.next();) { Value side7_7719 = t497.now();
{

if (truthy(({ const bool t506 = (({ Value t498 = f46(0.0, w_7705, side7_7719, i_7713); less(t498, Value((0.35 + (0.6 * num(g_7717)))), 1); }) || !truthy(({ const Value t499 = built3_7710; ({ const Value t500[] = {Value(function(w47, "", 1, {Value(X_7714)}, 2))}; invoke(t499, NM(55), SITE(391), t500, uint32_t(1)); }); }))); t506 ? Value(t506) : ({ const bool t505 = less(side7_7719, Value(0.0), 1); !t505 ? Value(t505) : ({ const Value t504 = ({ const Value t501[] = {w_7705, Value((X_7714 - 8.0)), Value((X_7714 + 8.0))}; call(G.placeNear_352, undefined, t501, uint32_t(3)); }); truthy(t504) ? t504 : ({ const Value t502 = stops2_7711; ({ const Value t503[] = {Value(function(w48, "", 1, {Value(X_7714)}, 2))}; invoke(t502, NM(55), SITE(392), t503, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7721 = (less(side7_7719, Value(0.0), 0) ? (num(({ const Value t507[] = {S37_7718}; call(G.farOf_243, undefined, t507, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t508[] = {S37_7718}; call(G.nearOf_242, undefined, t508, uint32_t(1)); }))));
(void)({ const Value t509 = out10_7708; ({ const Value t510[] = {made(SHAPE(9), {Value((X_7714 + ((G17_7709 * (num(f46(1.0, w_7705, side7_7719, i_7713)) - 0.5)) * 0.7))), Value((num(side7_7719) * ((kerb2_7721 + 5.2) + (2.6 * num(f46(2.0, w_7705, side7_7719, i_7713)))))), Value((6.0 + (5.0 * num(f46(3.0, w_7705, side7_7719, i_7713))))), Value((5.4 + (3.0 * num(f46(4.0, w_7705, side7_7719, i_7713))))), ((less(g_7717, Value(1.0), 3) && less(f46(5.0, w_7705, side7_7719, i_7713), Value(0.55), 0)) ? ({ Value t511 = G.NEON_355; element(t511, double(i32((num(f46(6.0, w_7705, side7_7719, i_7713)) * 6.0)) | i32(0.0))); }) : ({ Value t512 = G.WARM3_356; element(t512, double(i32((num(f46(6.0, w_7705, side7_7719, i_7713)) * 3.0)) | i32(0.0))); })), Value(({ double t513 = (0.3 + (0.3 * num(f46(7.0, w_7705, side7_7719, i_7713)))); (t513 * (0.4 + (0.6 * num(g_7717)))); }))})}; invoke(t509, NM(2), SITE(393), t510, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7713->v), 2.0) == 0.0)) {
(void)({ const Value t514 = out10_7708; ({ const Value t515[] = {made(SHAPE(9), {Value(X_7714), Value(((({ Value t518 = ({ const Value t516[] = {S37_7718}; call(G.nearOf_242, undefined, t516, uint32_t(1)); }); (num(t518) - num(({ const Value t517[] = {S37_7718}; call(G.farOf_243, undefined, t517, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t521 = ({ const Value t519[] = {S37_7718}; call(G.farOf_243, undefined, t519, uint32_t(1)); }); (num(t521) - num(({ const Value t520[] = {S37_7718}; call(G.nearOf_242, undefined, t520, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7717))))})}; invoke(t514, NM(2), SITE(394), t515, uint32_t(1)); }); });
}
}
} }
return out10_7708;
}
// stream 9710
Value f60(Value time_7805, double rate_7806, double j_7807, Value n3_7808, Value off3_7809) { Globals& G = *now_; if (missing(off3_7809)) off3_7809 = Value(0.0); 
double p_7810 = (num(time_7805) * rate_7806); double A3_7811 = Jmin((0.42 / num(n3_7808)), 0.15); double q2_7812 = ((j_7807 * 1.71) + (num(off3_7809) * 5.3));
return ({ const Value t626[] = {add(add(Value((p_7810 + (j_7807 / num(n3_7808)))), off3_7809), Value((A3_7811 * ((0.6 * std::sin(((p_7810 * 3.9) + (q2_7812 * 2.3)))) + (0.4 * std::sin((((p_7810 * 2.3) + (q2_7812 * 4.1)) + 1.0)))))))}; call(G.frac_362, undefined, t626, uint32_t(1)); });
}
// fillRect 10544
Value w123(const Call& c) { (void)c; Value self = c.self;  const Value own9_8191 = c.fn->held_()[0]; Box* M7_8192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value X_8187 = c.fn->held_()[2]; const Value Y_8188 = c.fn->held_()[3]; const Value out10_8190 = c.fn->held_()[4]; Box* n3_8196 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value x_8288 = c[0]; Value y_8289 = c[1]; Value w_8290 = c[2]; Value h4_8291 = c[3]; 
(void)({ const Value t1231 = get(own9_8191, NM(44), SITE(839)); ({ const Value t1232[] = {self, x_8288, y_8289, w_8290, h4_8291}; invoke(t1231, NM(241), SITE(840), t1232, uint32_t(5)); }); });
(void)f109(listed({f106(self, x_8288, y_8289, M7_8192), f106(self, add(x_8288, w_8290), y_8289, M7_8192), ({ Value t1233 = add(x_8288, w_8290); f106(self, t1233, add(y_8289, h4_8291), M7_8192); }), f106(self, x_8288, add(y_8289, h4_8291), M7_8192)}), self, X_8187, Y_8188, out10_8190, n3_8196);
return undefined;
}
// at15 11579
Value f175(Value o_8692, double a2_8693, Value view10_8686, Value box10_8683, double w_8688, Value f3_8685, Value K_8679, Value here3_8681) { Globals& G = *now_; 
double d_8694 = (num(get(o_8692, NM(342), SITE(1302))) - num(view10_8686));
(void)(d_8694 = ({ double t1963 = d_8694; (t1963 - ({ double t1962 = G.TAU9_478; (t1962 * Jround(({ double t1961 = d_8694; (t1961 / G.TAU9_478); }))); })); }));
return listed({({ Value t1968 = add(get(box10_8683, NM(7), SITE(1303)), Value((w_8688 / 2.0))); add(t1968, Value((num(f3_8685) * (truthy(({ Value t1966; t1966 = ({ const Value t1967 = get(K_8679, NM(146), SITE(1304)); if (t1967.none()) goto L1965; get(t1967, NM(15), SITE(1305)); }); L1965: t1966; })) ? d_8694 : std::tan(num(({ const Value t1964[] = {Value(d_8694), Value((-1.4)), Value(1.4)}; call(G.clamp4_224, undefined, t1964, uint32_t(3)); }))))))); }), Value(({ double t1970 = (a2_8693 * (1.0 - num(({ const Value t1969[] = {Value(std::fabs(d_8694)), Value(1.0), Value(1.3)}; call(G.ease_227, undefined, t1969, uint32_t(3)); })))); (t1970 * (1.0 - (num(get(here3_8681, NM(201), SITE(1306))) * 0.9))); }))});
}
// line8 14784
Value f253(double u0_9390, double u1_9391, Value up6_9392, Value c2_9367, Value X_9371, double d_9374, double W9_9376, Value m3_9370, Value y_9372, double H6_9377, Value i_9364) { 
{ double e_9393 = 0.0;
for (; (e_9393 <= 26.0); (e_9393 = (e_9393 + 1.0))) {
{
double u_9394 = (u0_9390 + (((u1_9391 - u0_9390) * e_9393) / 26.0));
(void)({ const Value t3571 = c2_9367; ({ const Value t3572[] = {add(X_9371, Value((((d_9374 * W9_9376) * u_9394) * num(m3_9370)))), Value((num(y_9372) - (num(({ double t3574 = f252(u_9394, H6_9377, i_9364); add(Value(t3574), ({ const Value t3573[] = {Value(u_9394)}; call(up6_9392, undefined, t3573, uint32_t(1)); })); })) * num(m3_9370))))}; invoke(t3571, NM(180), SITE(2310), t3572, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 20083
Value w341(const Call& c) { (void)c;     Value o_10127 = c[0]; 
return get(o_10127, NM(452), SITE(3223));
}
// function 20114
Value w350(const Call& c) { (void)c;   const Value what_10153 = c.fn->held_()[0]; const Value x2_10154 = c.fn->held_()[1];  Value q2_10155 = c[0]; 
return Value((equal(element(q2_10155, 0.0), what_10153) && (std::fabs((num(element(q2_10155, 1.0)) - num(x2_10154))) < 8000.0)));
}
// function 19869
Value w411(const Call& c) { (void)c;   const Value q2_10334 = c.fn->held_()[0];  Value o_10335 = c[0]; 
return Value((({ double t5349 = ({ Value t5348 = get(q2_10334, NM(123), SITE(3416)); (num(t5348) - num(get(o_10335, NM(123), SITE(3417)))); }); (t5349 - num(get(o_10335, NM(186), SITE(3418)))); }) > 120000.0));
}
// function 20349
Value w439(const Call& c) { (void)c;     Value R4_10437 = c[0]; 
return ({ const Value t5503 = get(R4_10437, NM(526), SITE(3557)); !t5503.none() ? t5503 : Value((truthy(get(R4_10437, NM(497), SITE(3558))) ? 9.0 : 0.0)); });
}
// list5 20416
Value f447(Value a2_10458, Value b_10459, Value kind4_10460, Box* land2_9855, Box* find2_9893, Box* here3_9892, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853, Box* N8_9871, Box* chapters_9865, Box* build9_9889) { Globals& G = *now_; 
Value out10_10461 = Value(array());
(void)({ double t5513 = Jmax((num(a2_10458) - 3000.0), (-1000000000000.0)); Value t5514 = (truthy(get(land2_9855->v, NM(118), SITE(3573))) ? add(b_10459, element(G.PAVED_334, 0.0)) : b_10459); f446(t5513, t5514, Value(function(w448, "", 1, {b_10459, a2_10458, kind4_10460, out10_10461}, 2)), find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); });
return ({ const Value t5515 = out10_10461; ({ const Value t5516[] = {Value(function(w449, "", 2, {}, 2))}; invoke(t5515, NM(67), SITE(3574), t5516, uint32_t(1)); }); });
}
Value w447(const Call& c) { (void)c; Box* land2_9855 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f447(c[0], c[1], c[2], land2_9855, find2_9893, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889)); }
// rider 21023
Value f482(Value c2_10740, Value o_10741, Value T5_10742, Value ink_10743, double w_10744, double m3_10745) { Globals& G = *now_; 
Value R4_10746 = ({ Value t6092 = G.RIDER_840; element(t6092, get(o_10741, NM(158), SITE(3978))); });
if (truthy(({ const bool t6093 = !truthy(R4_10746); t6093 ? Value(t6093) : get(o_10741, NM(569), SITE(3979)); }))) {
return undefined;
}
Value W9_10747 = ({ const Value t6094 = get(o_10741, NM(150), SITE(3980)); truthy(t6094) ? t6094 : Value(object()); }); double id_10748 = double(i32(num(get(o_10741, NM(49), SITE(3981)))) | i32(0.0)); double turn5_10749 = ((-num(({ const Value t6095 = get(o_10741, NM(553), SITE(3982)); truthy(t6095) ? t6095 : Value(0.0); }))) * 1.1); Value sk_10750 = ({ const Value t6096[] = {({ const Value t6101 = get(W9_10747, NM(84), SITE(3983)); truthy(t6101) ? t6101 : ({ Value t6100 = G.SKIN3_824; element(t6100, ({ const Value t6097[] = {({ const Value t6099 = ({ Value t6098 = G.LOOK2_831; element(t6098, get(o_10741, NM(116), SITE(3984))); }); truthy(t6099) ? t6099 : get(G.LOOK2_831, NM(565), SITE(3985)); }), Value(id_10748), Value(1.0)}; call(G.of_823, undefined, t6097, uint32_t(3)); })); }); })}; call(T5_10742, undefined, t6096, uint32_t(1)); }); Value jac_10751 = ({ const Value t6102[] = {(truthy(get(W9_10747, NM(572), SITE(3988))) ? get(W9_10747, NM(572), SITE(3986)) : (truthy(get(R4_10746, NM(291), SITE(3987))) ? ({ const Value t6103[] = {listed({TX(261), TX(262), TX(263), TX(264), TX(265), TX(266)}), Value(id_10748), Value(2.0)}; call(G.of_823, undefined, t6103, uint32_t(3)); }) : ({ const Value t6104[] = {G.JACKET_827, Value(id_10748), Value(2.0)}; call(G.of_823, undefined, t6104, uint32_t(3)); })))}; call(T5_10742, undefined, t6102, uint32_t(1)); }); Value leg3_10752 = ({ const Value t6105[] = {(truthy(get(W9_10747, NM(573), SITE(3991))) ? get(W9_10747, NM(573), SITE(3989)) : (truthy(get(R4_10746, NM(291), SITE(3990))) ? TX(267) : ({ const Value t6106[] = {G.LEGS2_829, Value(id_10748), Value(3.0)}; call(G.of_823, undefined, t6106, uint32_t(3)); })))}; call(T5_10742, undefined, t6105, uint32_t(1)); }); Value foot8_10753 = ({ const Value t6107[] = {TX(268)}; call(T5_10742, undefined, t6107, uint32_t(1)); }); bool big3_10754 = (m3_10745 > 8.0);



if (truthy(get(R4_10746, NM(574), SITE(3992)))) {
{
(void)f485(M_PI, Value(true), R4_10746, leg3_10752, sk_10750, foot8_10753, turn5_10749, c2_10740, big3_10754, ink_10743, w_10744);
(void)f486(0.03, R4_10746, jac_10751, sk_10750, T5_10742, c2_10740, big3_10754, ink_10743, w_10744);
}
}
(void)f483(listed({get(R4_10746, NM(575), SITE(3993)), listed({Value((num(element(get(R4_10746, NM(576), SITE(3994)), 0.0)) - 0.02)), Value((num(element(get(R4_10746, NM(576), SITE(3995)), 1.0)) - 0.06))})}), 0.23, jac_10751, c2_10740, big3_10754, ink_10743, w_10744);
if (truthy(get(R4_10746, NM(574), SITE(3996)))) {
{
const Value t6108 = listOf(listed({f484(0.0, R4_10746, turn5_10749), f484(M_PI, R4_10746, turn5_10749)})); Value a2_10776 = element(t6108, 0.0); Value b_10777 = element(t6108, 1.0);
(void)({ const Value t6110 = ({ const Value t6109[] = {TX(269)}; call(T5_10742, undefined, t6109, uint32_t(1)); }); set(c2_10740, NM(173), t6110, SITE(3997)); t6110; });
(void)({ const Value t6112 = ({ const Value t6111[] = {Value(0.03), Value(w_10744)}; call(G.max_818, undefined, t6111, uint32_t(2)); }); set(c2_10740, NM(177), t6112, SITE(3998)); t6112; });
(void)({ const Value t6113[] = {c2_10740, listed({a2_10776, b_10777})}; call(G.line2_830, undefined, t6113, uint32_t(2)); });
(void)({ const Value t6114 = c2_10740; invoke(t6114, NM(178), SITE(3999), nullptr, uint32_t(0)); });
}
}
(void)f485(0.0, undefined, R4_10746, leg3_10752, sk_10750, foot8_10753, turn5_10749, c2_10740, big3_10754, ink_10743, w_10744);
double lean5_10759 = ({ Value t6115 = element(get(R4_10746, NM(576), SITE(4000)), 0.0); (num(t6115) - num(element(get(R4_10746, NM(575), SITE(4001)), 0.0))); }); Value hx7_10760 = add(add(element(get(R4_10746, NM(576), SITE(4002)), 0.0), Value(0.05)), Value((lean5_10759 * 0.22))); Value hy2_10761 = add(element(get(R4_10746, NM(576), SITE(4003)), 1.0), Value(0.16));
(void)({ Value t6116 = listed({listed({element(get(R4_10746, NM(576), SITE(4004)), 0.0), Value((num(element(get(R4_10746, NM(576), SITE(4005)), 1.0)) - 0.02))}), listed({hx7_10760, Value((num(hy2_10761) - 0.06))})}); f483(t6116, 0.09, (less(get(R4_10746, NM(577), SITE(4006)), Value(1.0), 1) ? jac_10751 : sk_10750), c2_10740, big3_10754, ink_10743, w_10744); });
(void)({ const double t6117 = w_10744; set(c2_10740, NM(177), Value(t6117), SITE(4007)); t6117; });
(void)({ const Value t6118 = ink_10743; set(c2_10740, NM(173), t6118, SITE(4008)); t6118; });
if (less(get(R4_10746, NM(577), SITE(4009)), Value(1.0), 1)) {
{
(void)({ const Value t6122 = ({ const Value t6119[] = {({ const Value t6121 = get(W9_10747, NM(577), SITE(4010)); truthy(t6121) ? t6121 : ({ const Value t6120[] = {G.HELM_828, Value(id_10748), Value(4.0)}; call(G.of_823, undefined, t6120, uint32_t(3)); }); })}; call(T5_10742, undefined, t6119, uint32_t(1)); }); set(c2_10740, NM(25), t6122, SITE(4011)); t6122; });
(void)({ const Value t6123 = c2_10740; invoke(t6123, NM(174), SITE(4012), nullptr, uint32_t(0)); });
(void)({ const Value t6124 = c2_10740; ({ const Value t6125[] = {add(hx7_10760, Value(0.01)), add(hy2_10761, Value(0.02)), Value(0.145), Value(0.138), Value((-0.1)), Value(0.0), Value(G.TAU12_816)}; invoke(t6124, NM(175), SITE(4013), t6125, uint32_t(7)); }); });
(void)({ const Value t6126 = c2_10740; invoke(t6126, NM(176), SITE(4014), nullptr, uint32_t(0)); });
if (big3_10754) {
(void)({ const Value t6127 = c2_10740; invoke(t6127, NM(178), SITE(4015), nullptr, uint32_t(0)); });
}
(void)({ const Value t6129 = ({ const Value t6128[] = {TX(270)}; call(T5_10742, undefined, t6128, uint32_t(1)); }); set(c2_10740, NM(25), t6129, SITE(4016)); t6129; });
(void)({ const Value t6130 = c2_10740; invoke(t6130, NM(174), SITE(4017), nullptr, uint32_t(0)); });
(void)({ const Value t6131 = c2_10740; ({ const Value t6132[] = {add(hx7_10760, Value(0.03)), add(hy2_10761, Value(0.07))}; invoke(t6131, NM(181), SITE(4018), t6132, uint32_t(2)); }); });
(void)({ const Value t6133 = c2_10740; ({ const Value t6134[] = {add(hx7_10760, Value(0.15)), add(hy2_10761, Value(0.06))}; invoke(t6133, NM(180), SITE(4019), t6134, uint32_t(2)); }); });
(void)({ const Value t6135 = c2_10740; ({ const Value t6136[] = {add(hx7_10760, Value(0.17)), hy2_10761, add(hx7_10760, Value(0.14)), Value((num(hy2_10761) - 0.035))}; invoke(t6135, NM(227), SITE(4020), t6136, uint32_t(4)); }); });
(void)({ const Value t6137 = c2_10740; ({ const Value t6138[] = {add(hx7_10760, Value(0.05)), Value((num(hy2_10761) - 0.02))}; invoke(t6137, NM(180), SITE(4021), t6138, uint32_t(2)); }); });
(void)({ const Value t6139 = c2_10740; invoke(t6139, NM(176), SITE(4022), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t6140 = sk_10750; set(c2_10740, NM(25), t6140, SITE(4023)); t6140; });
(void)({ const Value t6141 = c2_10740; invoke(t6141, NM(174), SITE(4024), nullptr, uint32_t(0)); });
(void)({ const Value t6142 = c2_10740; ({ const Value t6143[] = {add(hx7_10760, Value(0.01)), hy2_10761, Value(0.1), Value(0.12), Value((-0.1)), Value(0.0), Value(G.TAU12_816)}; invoke(t6142, NM(175), SITE(4025), t6143, uint32_t(7)); }); });
(void)({ const Value t6144 = c2_10740; invoke(t6144, NM(176), SITE(4026), nullptr, uint32_t(0)); });
if (big3_10754) {
(void)({ const Value t6145 = c2_10740; invoke(t6145, NM(178), SITE(4027), nullptr, uint32_t(0)); });
}
Value hat3_10778 = ({ const Value t6147 = get(R4_10746, NM(577), SITE(4028)); truthy(t6147) ? t6147 : Value(less(({ const Value t6146[] = {Value(id_10748), Value(58.0)}; call(G.hash_228, undefined, t6146, uint32_t(2)); }), Value(0.5), 0)); });
(void)({ const Value t6152 = ({ const Value t6148[] = {(truthy(hat3_10778) ? ({ const Value t6150 = get(W9_10747, NM(577), SITE(4029)); truthy(t6150) ? t6150 : ({ const Value t6149[] = {G.HELM_828, Value(id_10748), Value(4.0)}; call(G.of_823, undefined, t6149, uint32_t(3)); }); }) : ({ const Value t6151[] = {G.HAIR2_825, Value(id_10748), Value(3.0)}; call(G.of_823, undefined, t6151, uint32_t(3)); }))}; call(T5_10742, undefined, t6148, uint32_t(1)); }); set(c2_10740, NM(25), t6152, SITE(4030)); t6152; });
(void)({ const Value t6153 = c2_10740; invoke(t6153, NM(174), SITE(4031), nullptr, uint32_t(0)); });
if (truthy(hat3_10778)) {
{
(void)({ const Value t6154 = c2_10740; ({ const Value t6155[] = {Value((num(hx7_10760) - 0.015)), add(hy2_10761, Value(0.045)), Value(0.14), Value(0.095), Value((-0.12)), Value(0.0), Value(M_PI)}; invoke(t6154, NM(175), SITE(4032), t6155, uint32_t(7)); }); });
(void)({ const Value t6156 = c2_10740; invoke(t6156, NM(179), SITE(4033), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t6157 = c2_10740; ({ const Value t6158[] = {Value((num(hx7_10760) - 0.01)), add(hy2_10761, Value(0.02)), Value(0.115), Value(0.35), Value((M_PI * 1.2))}; invoke(t6157, NM(190), SITE(4034), t6158, uint32_t(5)); }); });
}
(void)({ const Value t6159 = c2_10740; invoke(t6159, NM(176), SITE(4035), nullptr, uint32_t(0)); });
if (truthy(({ const bool t6160 = big3_10754; !t6160 ? Value(t6160) : hat3_10778; }))) {
(void)({ const Value t6161 = c2_10740; invoke(t6161, NM(178), SITE(4036), nullptr, uint32_t(0)); });
}
}
}
(void)f486(0.0, R4_10746, jac_10751, sk_10750, T5_10742, c2_10740, big3_10754, ink_10743, w_10744);
if (less(get(o_10741, NM(578), SITE(4037)), Value(0.0), 1)) {
{
Value a2_10779 = listed({element(get(R4_10746, NM(576), SITE(4038)), 0.0), Value((num(element(get(R4_10746, NM(576), SITE(4039)), 1.0)) - 0.05))});
(void)f483(listed({a2_10779, listed({add(element(a2_10779, 0.0), Value(0.2)), add(element(a2_10779, 1.0), Value(0.16))}), listed({({ Value t6164 = add(element(a2_10779, 0.0), Value(0.26)); add(t6164, Value((0.05 * num(({ const Value t6162[] = {Value((num(({ const Value t6163 = get(o_10741, NM(148), SITE(4040)); truthy(t6163) ? t6163 : Value(0.0); })) * 9.0))}; call(G.sin_821, undefined, t6162, uint32_t(1)); }))))); }), add(element(a2_10779, 1.0), Value(0.44))})}), 0.085, jac_10751, c2_10740, big3_10754, ink_10743, w_10744);
}
}
return undefined;
}
// function 27943
Value w703(const Call& c) { (void)c;   const Value face5_11705 = c.fn->held_()[0]; Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11637 = c.fn->held_()[2];   
if (!truthy(face5_11705)) {
(void)({ const Value t9592 = c2_11631->v; ({ const Value t9593[] = {get(q2_11637, NM(215), SITE(6310))}; invoke(t9592, NM(178), SITE(6311), t9593, uint32_t(1)); }); });
}
return undefined;
}
// function 29363
Value w745(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_12206 = c.fn->held_()[0]; Box* A3_12236 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_12208 = c.fn->held_()[2]; Box* c2_12201 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_12214 = c.fn->held_()[4]; const Value base10_12211 = c.fn->held_()[5]; const Value m0_12204 = c.fn->held_()[6]; const Value skin3_12219 = c.fn->held_()[7]; const Value near13_12213 = c.fn->held_()[8];   
if (truthy(get(q2_12206, NM(809), SITE(7337)))) {
{
(void)({ Value t11301 = c2_12201->v; ({ const double t11300 = ({ Value t11299 = A3_12236->v; (num(t11299) * num(get(K_12208, NM(202), SITE(7338)))); }); set(t11301, NM(45), Value(t11300), SITE(7339)); t11300; }); });
(void)({ Value t11303 = c2_12201->v; ({ const Value t11302 = get(K_12208, NM(48), SITE(7340)); set(t11303, NM(173), t11302, SITE(7341)); t11302; }); });
(void)({ Value t11305 = c2_12201->v; ({ const double t11304 = (num(get(K_12208, NM(857), SITE(7342))) * 2.0); set(t11305, NM(177), Value(t11304), SITE(7343)); t11304; }); });
if (truthy(fine_12214)) {
{
(void)({ const Value t11306 = c2_12201->v; ({ const Value t11307[] = {get(q2_12206, NM(115), SITE(7344))}; invoke(t11306, NM(178), SITE(7345), t11307, uint32_t(1)); }); });
(void)({ const Value t11308 = c2_12201->v; ({ const Value t11309[] = {get(q2_12206, NM(215), SITE(7346))}; invoke(t11308, NM(178), SITE(7347), t11309, uint32_t(1)); }); });
}
}
(void)({ Value t11311 = c2_12201->v; ({ const Value t11310 = A3_12236->v; set(t11311, NM(45), t11310, SITE(7348)); t11310; }); });
(void)({ const Value t11312 = base10_12211; set(c2_12201->v, NM(25), t11312, SITE(7349)); t11312; });
(void)({ const Value t11313 = c2_12201->v; ({ const Value t11314[] = {get(q2_12206, NM(215), SITE(7350))}; invoke(t11313, NM(176), SITE(7351), t11314, uint32_t(1)); }); });
(void)({ Value t11317 = c2_12201->v; ({ const Value t11316 = ({ const Value t11315[] = {base10_12211, TX(625), Value(0.2)}; call(G.blend3_1040, undefined, t11315, uint32_t(3)); }); set(t11317, NM(25), t11316, SITE(7352)); t11316; }); });
(void)({ const Value t11318 = c2_12201->v; ({ const Value t11319[] = {get(q2_12206, NM(115), SITE(7353))}; invoke(t11318, NM(176), SITE(7354), t11319, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_12214)) {
{
(void)({ Value t11322 = c2_12201->v; ({ const double t11321 = ({ Value t11320 = A3_12236->v; (num(t11320) * num(get(K_12208, NM(202), SITE(7355)))); }); set(t11322, NM(45), Value(t11321), SITE(7356)); t11321; }); });
(void)({ Value t11324 = c2_12201->v; ({ const Value t11323 = get(K_12208, NM(48), SITE(7357)); set(t11324, NM(173), t11323, SITE(7358)); t11323; }); });
(void)({ Value t11326 = c2_12201->v; ({ const double t11325 = (num(get(K_12208, NM(857), SITE(7359))) * 2.0); set(t11326, NM(177), Value(t11325), SITE(7360)); t11325; }); });
(void)({ const Value t11327 = c2_12201->v; ({ const Value t11328[] = {get(q2_12206, NM(215), SITE(7361))}; invoke(t11327, NM(178), SITE(7362), t11328, uint32_t(1)); }); });
(void)({ Value t11330 = c2_12201->v; ({ const Value t11329 = A3_12236->v; set(t11330, NM(45), t11329, SITE(7363)); t11329; }); });
}
}
(void)({ const Value t11331 = base10_12211; set(c2_12201->v, NM(25), t11331, SITE(7364)); t11331; });
(void)({ const Value t11332 = c2_12201->v; ({ const Value t11333[] = {get(q2_12206, NM(215), SITE(7365))}; invoke(t11332, NM(176), SITE(7366), t11333, uint32_t(1)); }); });
}
}
if ((!truthy(fine_12214) && less(m0_12204, Value(5.0), 1))) {
{
(void)({ const Value t11334 = skin3_12219; set(c2_12201->v, NM(25), t11334, SITE(7367)); t11334; });
(void)({ const Value t11335 = c2_12201->v; ({ const Value t11336[] = {get(q2_12206, NM(298), SITE(7368))}; invoke(t11335, NM(176), SITE(7369), t11336, uint32_t(1)); }); });
}
}
if (truthy(fine_12214)) {
{
if (!truthy(get(q2_12206, NM(809), SITE(7370)))) {
{
(void)({ const Value t11337 = c2_12201->v; invoke(t11337, NM(174), SITE(7371), nullptr, uint32_t(0)); });
(void)({ const Value t11338[] = {c2_12201->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_1087, undefined, t11338, uint32_t(2)); });
(void)({ const Value t11339 = K_12208; ({ const Value t11340[] = {({ const Value t11341[] = {base10_12211, TX(625), Value(0.28)}; call(G.blend3_1040, undefined, t11341, uint32_t(3)); })}; invoke(t11339, NM(176), SITE(7372), t11340, uint32_t(1)); }); });
}
}
(void)({ const Value t11342 = skin3_12219; set(c2_12201->v, NM(25), t11342, SITE(7373)); t11342; });
(void)({ const Value t11343 = c2_12201->v; ({ const Value t11344[] = {get(q2_12206, NM(298), SITE(7374))}; invoke(t11343, NM(176), SITE(7375), t11344, uint32_t(1)); }); });
(void)({ const Value t11345 = c2_12201->v; invoke(t11345, NM(174), SITE(7376), nullptr, uint32_t(0)); });
(void)({ const Value t11346 = c2_12201->v; ({ const Value t11347[] = {Value(0.052), Value(0.124)}; invoke(t11346, NM(181), SITE(7377), t11347, uint32_t(2)); }); });
(void)({ const Value t11348 = c2_12201->v; ({ const Value t11349[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t11348, NM(227), SITE(7378), t11349, uint32_t(4)); }); });
(void)({ const Value t11350 = K_12208; ({ const Value t11351[] = {({ const Value t11352[] = {base10_12211, TX(486), Value(0.5)}; call(G.blend3_1040, undefined, t11352, uint32_t(3)); }), Value(0.011)}; invoke(t11350, NM(322), SITE(7379), t11351, uint32_t(2)); }); });
}
}
(void)({ Value t11354 = c2_12201->v; ({ const Value t11353 = A3_12236->v; set(t11354, NM(45), t11353, SITE(7380)); t11353; }); });
double ex_12284 = (truthy(get(q2_12206, NM(809), SITE(7381))) ? (-0.012) : (-0.006)); double ey_12285 = (truthy(get(q2_12206, NM(809), SITE(7382))) ? 0.082 : 0.078); double er_12286 = (truthy(get(q2_12206, NM(809), SITE(7383))) ? 0.019 : 0.026);
if (truthy(fine_12214)) {
{
(void)({ const Value t11355 = c2_12201->v; invoke(t11355, NM(174), SITE(7384), nullptr, uint32_t(0)); });
(void)({ const Value t11356 = c2_12201->v; ({ const Value t11357[] = {Value(ex_12284), Value(ey_12285), Value((er_12286 * 0.82)), Value(er_12286), Value(0.25), Value(0.0), Value(G.TAU17_1077)}; invoke(t11356, NM(175), SITE(7385), t11357, uint32_t(7)); }); });
(void)({ const Value t11358 = K_12208; ({ const Value t11359[] = {(truthy(get(q2_12206, NM(809), SITE(7386))) ? ({ const Value t11360[] = {base10_12211, TX(626), Value(0.3)}; call(G.blend3_1040, undefined, t11360, uint32_t(3)); }) : ({ const Value t11361[] = {skin3_12219, base10_12211, Value(0.25)}; call(G.blend3_1040, undefined, t11361, uint32_t(3)); }))}; invoke(t11358, NM(176), SITE(7387), t11359, uint32_t(1)); }); });
}
}
if (truthy(near13_12213)) {
{
(void)({ const Value t11362 = K_12208; ({ const Value t11363[] = {TX(627), get(K_12208, NM(857), SITE(7388))}; invoke(t11362, NM(322), SITE(7389), t11363, uint32_t(2)); }); });
(void)({ const Value t11364 = c2_12201->v; invoke(t11364, NM(174), SITE(7390), nullptr, uint32_t(0)); });
(void)({ const Value t11365 = c2_12201->v; ({ const Value t11366[] = {Value((ex_12284 + 0.003)), Value((ey_12285 - 0.002)), Value((er_12286 * 0.42)), Value((er_12286 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU17_1077)}; invoke(t11365, NM(175), SITE(7391), t11366, uint32_t(7)); }); });
(void)({ const Value t11367 = K_12208; ({ const Value t11368[] = {({ const Value t11369[] = {skin3_12219, TX(628), Value(0.4)}; call(G.blend3_1040, undefined, t11369, uint32_t(3)); })}; invoke(t11367, NM(176), SITE(7392), t11368, uint32_t(1)); }); });
}
}
return undefined;
}
// function 31803
Value w832(const Call& c) { (void)c;   const Value c2_12899 = c.fn->held_()[0];  const Value t13285 = listOf(c[0]); Value x_12960 = element(t13285, 0.0); Value y_12961 = element(t13285, 1.0); Value e_12962 = c[1]; 
return ({ const Value t13286 = c2_12899; const Value t13287 = element(t13286, (truthy(e_12962) ? TX(106) : TX(107))); ({ const Value t13288[] = {x_12960, y_12961}; call(t13287, t13286, t13288, uint32_t(2)); }); });
}
// lanes 31925
Value f847(Value K_13057, Value i_13058, Value slab3_13059, Value mark2_13060, Value lines5_13061, Value arrows2_13062, double reach7_13063) { if (missing(reach7_13063)) reach7_13063 = 46.0; 
const Value t13453 = K_13057; needObject(t13453); Value c2_13064 = get(t13453, NM(154), SITE(8726)); Value world_13065 = get(t13453, NM(144), SITE(8727)); Value css12_13066 = get(t13453, NM(248), SITE(8728)); Value PX_13067 = get(t13453, NM(311), SITE(8729)); Value PY_13068 = get(t13453, NM(312), SITE(8730)); Value X02_13069 = get(t13453, NM(142), SITE(8731)); Value X12_13070 = get(t13453, NM(143), SITE(8732));
for (Walk t13454(lines5_13061); t13454.next();) { const Value t13455 = listOf(t13454.now()); Value z_13071 = element(t13455, 0.0); Value al_13072 = element(t13455, 1.0);
{ double X_13073 = (num(get(i_13058, NM(77), SITE(8733))) - reach7_13063);
for (; ({ double t13457 = X_13073; less(Value(t13457), add(get(i_13058, NM(77), SITE(8734)), Value(reach7_13063)), 0); }); (void)(X_13073 = (X_13073 + 4.5))) {
(void)({ const Value t13458[] = {Value(X_13073), Value((X_13073 + 2.4)), Value((num(z_13071) - 0.06)), add(z_13071, Value(0.06)), mark2_13060, Value((0.62 * num(al_13072)))}; call(slab3_13059, undefined, t13458, uint32_t(6)); });
} }
}
for (Walk t13459(arrows2_13062); t13459.next();) { Value z_13074 = t13459.now();
for (Walk t13460(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t13460.next();) { Value x_13075 = t13460.now();
{
Value X_13076 = add(get(i_13058, NM(77), SITE(8735)), x_13075);
if ((less(X_13076, Value((num(X02_13069) - 3.0)), 0) || less(X_13076, add(X12_13070, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t13461 = c2_13064; invoke(t13461, NM(174), SITE(8736), nullptr, uint32_t(0)); });
(void)({ const Value t13462 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t13463[] = {Value(function(w849, "", 2, {c2_13064, PX_13067, X_13076, z_13074, PY_13068, world_13065}, 2))}; invoke(t13462, NM(21), SITE(8737), t13463, uint32_t(1)); }); });
(void)({ const Value t13464 = c2_13064; invoke(t13464, NM(179), SITE(8738), nullptr, uint32_t(0)); });
(void)({ const Value t13466 = ({ const Value t13465[] = {mark2_13060, Value(0.5)}; call(css12_13066, undefined, t13465, uint32_t(2)); }); set(c2_13064, NM(25), t13466, SITE(8739)); t13466; });
(void)({ const Value t13467 = c2_13064; invoke(t13467, NM(176), SITE(8740), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 31964
Value w858(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_13087 = c.fn->held_()[0];  const Value t13515 = listOf(c[0]); Value x_13116 = element(t13515, 0.0); Value y_13117 = element(t13515, 1.0); Value q2_13118 = c[1]; 
return ({ const Value t13516 = c2_13087; const Value t13517 = element(t13516, (truthy(q2_13118) ? TX(106) : TX(107))); ({ const Value t13518[] = {({ const Value t13519 = self; ({ const Value t13520[] = {x_13116}; invoke(t13519, NM(108), SITE(8776), t13520, uint32_t(1)); }); }), ({ const Value t13521 = self; ({ const Value t13522[] = {y_13117}; invoke(t13521, NM(256), SITE(8777), t13522, uint32_t(1)); }); })}; call(t13517, t13516, t13518, uint32_t(2)); }); });
}
// function 33290
static Sleeper g949(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13551 = c.fn->held_()[0]; const Value i_13565 = c.fn->held_()[1]; const Value a2_13564 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14807 = S37_13551; ({ const Value t14808[] = {Value((num(i_13565) * 0.3))}; invoke(t14807, NM(881), SITE(9513), t14808, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14809 = a2_13564; ({ const Value t14810[] = {Value(1.0), made(SHAPE(207), {Value((1.0 - (0.05 * num(i_13565))))})}; invoke(t14809, NM(951), SITE(9514), t14810, uint32_t(2)); }); })});
co_return undefined;
}
Value w949(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g949(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34328
static Sleeper g1134(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13944 = c[0]; 
Value a2_13945 = ({ const Value t17107 = S37_13944; ({ const Value t17108[] = {TX(715), TX(12)}; invoke(t17107, NM(947), SITE(11082), t17108, uint32_t(2)); }); });
(void)({ const Value t17109 = TX(1069); set(a2_13945, NM(57), t17109, SITE(11083)); t17109; });
(void)(co_await Each{({ const Value t17110 = a2_13945; ({ const Value t17111[] = {get(S37_13944, NM(7), SITE(11084)), get(S37_13944, NM(133), SITE(11085)), made(SHAPE(207), {Value(0.8)})}; invoke(t17110, NM(945), SITE(11086), t17111, uint32_t(3)); }); })});
(void)({ const double t17112 = 1.0; set(a2_13945, NM(139), Value(t17112), SITE(11087)); t17112; });
Value b_13946 = ({ const Value t17113 = S37_13944; ({ const Value t17114[] = {TX(1001), add(get(S37_13944, NM(7), SITE(11088)), Value(0.6)), get(S37_13944, NM(133), SITE(11089))}; invoke(t17113, NM(954), SITE(11090), t17114, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17115 = a2_13945; ({ const Value t17116[] = {TX(1070), Value(2.4)}; invoke(t17115, NM(949), SITE(11091), t17116, uint32_t(2)); }); })});
double t_13947 = 0.0;
while ((t_13947 < 1.0)) {
{
(void)(t_13947 = ({ double t17117 = t_13947; (t17117 + (num((co_await Rest{undefined})) / 5.0)); }));
(void)({ const Value t17118 = b_13946; const Value t17120 = get(t17118, NM(7), SITE(11092)); const Value t17121 = add(t17120, Value(0.06)); set(t17118, NM(7), t17121, SITE(11093)); t17121; });
(void)({ const double t17122 = (9.0 * t_13947); set(b_13946, NM(665), Value(t17122), SITE(11094)); t17122; });
}
}
(void)({ const bool t17123 = true; set(b_13946, NM(955), Value(t17123), SITE(11095)); t17123; });
(void)(co_await Each{({ const Value t17124 = a2_13945; ({ const Value t17125[] = {TX(725), Value(4.0)}; invoke(t17124, NM(949), SITE(11096), t17125, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17126 = a2_13945; ({ const Value t17127[] = {TX(836), Value(2.0)}; invoke(t17126, NM(949), SITE(11097), t17127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17128 = a2_13945; ({ const Value t17129[] = {Value((-1.0)), made(SHAPE(207), {Value(0.8)})}; invoke(t17128, NM(951), SITE(11098), t17129, uint32_t(2)); }); })});
co_return undefined;
}
Value w1134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34555
static Sleeper g1167(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14014 = c[0]; 
Value c2_14015 = TX(1178); Value a2_14016 = ({ const Value t17623 = S37_14014; ({ const Value t17624[] = {made(SHAPE(258), {c2_14015, c2_14015, c2_14015, c2_14015, Value(2.0), c2_14015, c2_14015, TX(715)}), TX(12)}; invoke(t17623, NM(947), SITE(11398), t17624, uint32_t(2)); }); }); Value h4_14017 = ({ const Value t17625 = S37_14014; ({ const Value t17626[] = {TX(793), add(get(S37_14014, NM(7), SITE(11399)), Value(0.8)), Value((num(get(S37_14014, NM(133), SITE(11400))) - 0.06))}; invoke(t17625, NM(954), SITE(11401), t17626, uint32_t(3)); }); }); Value b_14018 = ({ const Value t17627 = S37_14014; ({ const Value t17628[] = {TX(55), get(S37_14014, NM(7), SITE(11402)), add(get(S37_14014, NM(133), SITE(11403)), Value(0.02))}; invoke(t17627, NM(954), SITE(11404), t17628, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17629 = a2_14016; ({ const Value t17630[] = {get(S37_14014, NM(7), SITE(11405)), get(S37_14014, NM(133), SITE(11406))}; invoke(t17629, NM(945), SITE(11407), t17630, uint32_t(2)); }); })});
(void)({ const double t17631 = 0.32; set(a2_14016, NM(665), Value(t17631), SITE(11408)); t17631; });
(void)({ const Value t17633 = ({ const Value t17632 = TX(976); set(a2_14016, NM(138), t17632, SITE(11409)); t17632; }); set(a2_14016, NM(476), t17633, SITE(11410)); t17633; });
{ double i_14019 = 0.0;
for (; (i_14019 < 3.0); (i_14019 = (i_14019 + 1.0))) {
{
Value q2_14020 = ({ const Value t17635 = S37_14014; ({ const Value t17636[] = {TX(727), ({ const Value t17637 = S37_14014; ({ const Value t17638[] = {TX(12), TX(9)}; invoke(t17637, NM(946), SITE(11411), t17638, uint32_t(2)); }); })}; invoke(t17635, NM(947), SITE(11412), t17636, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17639 = q2_14020; ({ const Value t17640[] = {add(get(S37_14014, NM(7), SITE(11413)), Value(1.3)), get(S37_14014, NM(133), SITE(11414))}; invoke(t17639, NM(945), SITE(11415), t17640, uint32_t(2)); }); })});
(void)({ const double t17641 = (-1.0); set(q2_14020, NM(139), Value(t17641), SITE(11416)); t17641; });
(void)(co_await Each{({ const Value t17642 = q2_14020; ({ const Value t17643[] = {TX(807), Value(3.0)}; invoke(t17642, NM(949), SITE(11417), t17643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17644 = q2_14020; ({ const Value t17645[] = {TX(202), Value(1.0)}; invoke(t17644, NM(949), SITE(11418), t17645, uint32_t(2)); }); })});
(void)({ const Value t17646 = S37_14014; ({ const Value t17647[] = {TX(1007), Value((-22.0)), q2_14020}; invoke(t17646, NM(930), SITE(11419), t17647, uint32_t(3)); }); });
(void)({ const Value t17649 = ({ const Value t17648 = TX(965); set(a2_14016, NM(476), t17648, SITE(11420)); t17648; }); set(a2_14016, NM(138), t17649, SITE(11421)); t17649; });
if (truthy(({ const Value t17650 = S37_14014; ({ const Value t17651[] = {Value(0.5)}; invoke(t17650, NM(236), SITE(11422), t17651, uint32_t(1)); }); }))) {
{
(void)({ const Value t17652 = S37_14014; ({ const Value t17653[] = {TX(1042), Value((-16.0)), q2_14020}; invoke(t17652, NM(930), SITE(11423), t17653, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17654 = q2_14020; ({ const Value t17655[] = {TX(983), Value(1.6)}; invoke(t17654, NM(949), SITE(11424), t17655, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17656 = q2_14020; ({ const Value t17657[] = {TX(776), Value(1.8)}; invoke(t17656, NM(949), SITE(11425), t17657, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t17658 = S37_14014; ({ const Value t17659[] = {Value(2.4)}; invoke(t17658, NM(881), SITE(11426), t17659, uint32_t(1)); }); })});
}
(void)({ const Value t17663 = ({ const Value t17662 = ({ const Value t17660 = S37_14014; ({ const Value t17661[] = {TX(976), TX(511), TX(1015)}; invoke(t17660, NM(946), SITE(11427), t17661, uint32_t(3)); }); }); set(a2_14016, NM(476), t17662, SITE(11428)); t17662; }); set(a2_14016, NM(138), t17663, SITE(11429)); t17663; });
(void)({ const Value t17664 = S37_14014; ({ const Value t17665[] = {({ const Value t17666 = q2_14020; invoke(t17666, NM(951), SITE(11430), nullptr, uint32_t(0)); })}; invoke(t17664, NM(332), SITE(11431), t17665, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17667 = S37_14014; ({ const Value t17668[] = {({ const Value t17669 = S37_14014; ({ const Value t17670[] = {Value(2.0), Value(5.0)}; invoke(t17669, NM(140), SITE(11432), t17670, uint32_t(2)); }); })}; invoke(t17667, NM(881), SITE(11433), t17668, uint32_t(1)); }); })});
}
} }
(void)({ const double t17671 = 0.0; set(a2_14016, NM(476), Value(t17671), SITE(11434)); t17671; });
(void)({ const double t17672 = 0.0; set(a2_14016, NM(665), Value(t17672), SITE(11435)); t17672; });
(void)({ const bool t17674 = ({ const bool t17673 = true; set(h4_14017, NM(955), Value(t17673), SITE(11436)); t17673; }); set(b_14018, NM(955), Value(t17674), SITE(11437)); t17674; });
(void)(co_await Each{({ const Value t17675 = a2_14016; ({ const Value t17676[] = {TX(1109), Value(3.0)}; invoke(t17675, NM(949), SITE(11438), t17676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17677 = a2_14016; ({ const Value t17678[] = {Value((-1.0))}; invoke(t17677, NM(951), SITE(11439), t17678, uint32_t(1)); }); })});
co_return undefined;
}
Value w1167(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1167(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35441
static Sleeper g1257(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14224 = c[0]; 
Value L3_14225 = get(get(S37_14224, NM(966), SITE(12710)), NM(78), SITE(12711)); Value b_14226 = ({ const Value t19471 = S37_14224; ({ const Value t19472[] = {(equal(L3_14225, TX(34)) ? TX(1211) : (equal(L3_14225, TX(57)) ? TX(1212) : TX(492))), null, made(SHAPE(268), {Value((num(element(get(S37_14224, NM(337), SITE(12712)), 0.0)) - 3.0)), get(S37_14224, NM(133), SITE(12713)), Value(3.0), ({ const Value t19473 = S37_14224; ({ const Value t19474[] = {TX(1213), TX(1214), TX(1036)}; invoke(t19473, NM(946), SITE(12714), t19474, uint32_t(3)); }); })})}; invoke(t19471, NM(948), SITE(12715), t19472, uint32_t(3)); }); }); Value l_14227 = ({ const Value t19475[] = {S37_14224, TX(727), Value(3.0), TX(9)}; call(G.group2_1290, undefined, t19475, uint32_t(4)); });
(void)({ const Value t19476 = S37_14224; ({ const Value t19477[] = {TX(492), Value((-6.0)), b_14226}; invoke(t19476, NM(930), SITE(12716), t19477, uint32_t(3)); }); });
(void)({ const Value t19478 = S37_14224; ({ const Value t19479[] = {({ const Value t19480 = S37_14224; ({ Arr* t19481 = array(1); spread(t19481, ({ const Value t19482 = l_14227; ({ const Value t19483[] = {Value(function(w1258, "", 2, {S37_14224}, 2))}; invoke(t19482, NM(16), SITE(12717), t19483, uint32_t(1)); }); })); const Value t19481r = invoke(t19480, NM(285), SITE(12718), t19481->a, uint32_t(t19481->n)); keep(t19481); t19481r; }); })}; invoke(t19478, NM(332), SITE(12719), t19479, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19484 = b_14226; ({ const Value t19485[] = {get(S37_14224, NM(7), SITE(12720)), get(S37_14224, NM(133), SITE(12721)), made(SHAPE(207), {Value(3.0)})}; invoke(t19484, NM(945), SITE(12722), t19485, uint32_t(3)); }); })});
(void)({ const Value t19486 = S37_14224; ({ const Value t19487[] = {TX(1042), Value((-8.0)), element(l_14227, 0.0)}; invoke(t19486, NM(930), SITE(12723), t19487, uint32_t(3)); }); });
(void)({ const Value t19488 = S37_14224; ({ const Value t19489[] = {({ const Value t19490 = S37_14224; ({ Arr* t19491 = array(1); spread(t19491, ({ const Value t19492 = l_14227; ({ const Value t19493[] = {Value(function(w1259, "", 1, {}, 2))}; invoke(t19492, NM(16), SITE(12724), t19493, uint32_t(1)); }); })); const Value t19491r = invoke(t19490, NM(285), SITE(12725), t19491->a, uint32_t(t19491->n)); keep(t19491); t19491r; }); })}; invoke(t19488, NM(332), SITE(12726), t19489, uint32_t(1)); }); });
(void)({ const double t19494 = 1.0; set(b_14226, NM(790), Value(t19494), SITE(12727)); t19494; });
(void)(co_await Each{({ const Value t19495 = S37_14224; ({ const Value t19496[] = {Value(4.0)}; invoke(t19495, NM(881), SITE(12728), t19496, uint32_t(1)); }); })});
(void)({ const double t19497 = 0.0; set(b_14226, NM(790), Value(t19497), SITE(12729)); t19497; });
Value m3_14228 = ({ const Value t19498 = S37_14224; ({ const Value t19499[] = {(equal(L3_14225, TX(34)) ? TX(804) : TX(39)), TX(12)}; invoke(t19498, NM(947), SITE(12730), t19499, uint32_t(2)); }); });
(void)({ const Value t19500 = (equal(L3_14225, TX(34)) ? TX(723) : TX(990)); set(m3_14228, NM(57), t19500, SITE(12731)); t19500; });
(void)(co_await Each{({ const Value t19501 = m3_14228; ({ const Value t19502[] = {Value((num(get(S37_14224, NM(7), SITE(12732))) - 3.0)), get(S37_14224, NM(133), SITE(12733)), made(SHAPE(218), {Value(true)})}; invoke(t19501, NM(945), SITE(12734), t19502, uint32_t(3)); }); })});
(void)({ const Value t19503 = S37_14224; ({ const Value t19504[] = {TX(782), Value((-10.0)), m3_14228}; invoke(t19503, NM(930), SITE(12735), t19504, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19505 = m3_14228; ({ const Value t19506[] = {TX(835), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t19505, NM(949), SITE(12736), t19506, uint32_t(3)); }); })});
{ double i_14232 = 0.0;
for (; (i_14232 < 2.0); (i_14232 = (i_14232 + 1.0))) {
{
(void)(co_await Each{({ const Value t19508 = b_14226; ({ const Value t19509[] = {add(get(S37_14224, NM(7), SITE(12737)), Value(3.6)), get(S37_14224, NM(133), SITE(12738)), made(SHAPE(207), {Value(2.6)})}; invoke(t19508, NM(945), SITE(12739), t19509, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19510 = m3_14228; ({ const Value t19511[] = {Value((num(get(b_14226, NM(7), SITE(12740))) - 1.7)), get(S37_14224, NM(133), SITE(12741)), made(SHAPE(218), {Value(true)})}; invoke(t19510, NM(945), SITE(12742), t19511, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19512 = b_14226; ({ const Value t19513[] = {Value((num(get(S37_14224, NM(7), SITE(12743))) - 1.0)), get(S37_14224, NM(133), SITE(12744)), made(SHAPE(207), {Value(2.0)})}; invoke(t19512, NM(945), SITE(12745), t19513, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19514 = m3_14228; ({ const Value t19515[] = {TX(983), Value(1.4)}; invoke(t19514, NM(949), SITE(12746), t19515, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t19516 = m3_14228; ({ const Value t19517[] = {TX(991), Value(1.2), made(SHAPE(209), {Value(1.0)})}; invoke(t19516, NM(949), SITE(12747), t19517, uint32_t(3)); }); })});
(void)({ const Value t19518 = ({ 0.0; undefined; }); set(m3_14228, NM(57), t19518, SITE(12748)); t19518; });
(void)({ const Value t19519 = m3_14228; set(b_14226, NM(984), t19519, SITE(12749)); t19519; });
(void)({ const bool t19520 = true; set(b_14226, NM(953), Value(t19520), SITE(12750)); t19520; });
(void)({ const double t19521 = 1.9; set(b_14226, NM(965), Value(t19521), SITE(12751)); t19521; });
(void)({ const double t19522 = 1.0; set(b_14226, NM(985), Value(t19522), SITE(12752)); t19522; });
(void)(co_await Each{({ const Value t19523 = m3_14228; ({ const Value t19524[] = {TX(725), Value(2.4)}; invoke(t19523, NM(949), SITE(12753), t19524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19525 = m3_14228; ({ const Value t19526[] = {Value((-1.0)), made(SHAPE(207), {Value(1.0)})}; invoke(t19525, NM(951), SITE(12754), t19526, uint32_t(2)); }); })});
co_return undefined;
}
Value w1257(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1257(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36078
Value w1341(const Call& c) { (void)c;     Value q2_14436 = c[0]; 
return Value(({ const bool t20731 = true; set(q2_14436, NM(955), Value(t20731), SITE(13499)); t20731; }));
}
// function 38309
static Sleeper g1462(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_14853 = c.fn->held_()[0]; const Value a2_14850 = c.fn->held_()[1]; const Value b_14851 = c.fn->held_()[2];  
while (!truthy(get(g_14853, NM(955), SITE(15199)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t23344 = (num(({ Value t23343 = get(a2_14850, NM(7), SITE(15200)); add(t23343, get(b_14851, NM(7), SITE(15201))); })) / 2.0); set(g_14853, NM(7), Value(t23344), SITE(15202)); t23344; });
(void)({ const bool t23345 = false; set(g_14853, NM(979), Value(t23345), SITE(15203)); t23345; });
}
}
co_return undefined;
}
Value w1462(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1462(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41210
Value w1546(const Call& c) { (void)c;   const Value c2_15191 = c.fn->held_()[0]; const Value q2_15197 = c.fn->held_()[1]; const double turn5_15216 = num(c.fn->held_()[2]); const Value f3_15248 = c.fn->held_()[3];   
(void)({ const Value t24561 = c2_15191; ({ Arr* t24562 = array(1); spread(t24562, get(q2_15197, NM(236), SITE(16156))); const Value t24562r = invoke(t24561, NM(195), SITE(16157), t24562->a, uint32_t(t24562->n)); keep(t24562); t24562r; }); });
(void)({ const Value t24563 = c2_15191; ({ const Value t24564[] = {Value(turn5_15216)}; invoke(t24563, NM(583), SITE(16158), t24564, uint32_t(1)); }); });
(void)call(f3_15248, undefined, nullptr, uint32_t(0));
return undefined;
}
// f3 46136
Value f1623(double u_15967, double v_15968, Value x_15956, double c2_15963, double d_15964, Value y_15957) { 
return listed({Value((num(add(x_15956, Value((u_15967 * c2_15963)))) - (v_15968 * d_15964))), add(add(y_15957, Value((u_15967 * d_15964))), Value((v_15968 * c2_15963)))});
}
// lineTo 46335
Value w1648(const Call& c) { (void)c;   const Value o_16151 = c.fn->held_()[0]; const double c2_16146 = num(c.fn->held_()[1]); const double d_16147 = num(c.fn->held_()[2]);  Value x_16155 = c[0]; Value y_16156 = c[1]; 
return ({ const Value t26466 = o_16151; ({ Arr* t26467 = array(1); spread(t26467, f1646(x_16155, y_16156, c2_16146, d_16147)); const Value t26467r = invoke(t26466, NM(180), SITE(17472), t26467->a, uint32_t(t26467->n)); keep(t26467); t26467r; }); });
}
// Y02 54336
Value f1843(Value X_17957, Value PY_17925, Value world_17926, Value z_17930) { 
return ({ const Value t30805[] = {({ const Value t30806 = world_17926; ({ const Value t30807[] = {X_17957}; invoke(t30806, NM(40), SITE(20147), t30807, uint32_t(1)); }); }), z_17930}; call(PY_17925, undefined, t30805, uint32_t(2)); });
}
// loose3 55239
Value f1935(Value q2_18616, Value S37_18528) { 
return ({ const Value t31711 = ({ const Value t31709 = get(S37_18528, NM(71), SITE(20735)); !truthy(t31709) ? t31709 : Value(less(get(q2_18616, NM(580), SITE(20736)), Value(0.3), 0)); }); !truthy(t31711) ? t31711 : Value(less(({ Value t31710 = get(q2_18616, NM(140), SITE(20737)); add(t31710, get(q2_18616, NM(250), SITE(20738))); }), Value(2.1), 0)); });
}
Value w1935(const Call& c) { (void)c; const Value S37_18528 = c.fn->held_()[0]; return Value(f1935(c[0], S37_18528)); }
// H6 58295
Value f2086(double q2_20086, Box* PY_19419, Box* land2_19400, Value z_20071, Value z2_20073, double u_20079, Box* yh_19415, Box* H0_19412, Box* f3_19403, Box* dz_19395) { Globals& G = *now_; 
return ({ const Value t35290[] = {Value(f2319(({ const Value t35291 = land2_19400->v; ({ const Value t35292[] = {Value(q2_20086), z_20071}; invoke(t35291, NM(53), SITE(22832), t35292, uint32_t(2)); }); }), z_20071, yh_19415, H0_19412, f3_19403, dz_19395)), Value(f2319(({ const Value t35293 = land2_19400->v; ({ const Value t35294[] = {Value(q2_20086), z2_20073}; invoke(t35293, NM(53), SITE(22833), t35294, uint32_t(2)); }); }), z2_20073, yh_19415, H0_19412, f3_19403, dz_19395)), Value(u_20079)}; call(G.mix3_225, undefined, t35290, uint32_t(3)); });
}
// pave2 58700
Value f2128(Value t_20368, Box* X02_19517, Box* X12_19518, Box* along3_19600, Value world_19384, Box* frost_19472, Box* L3_19439, Box* FARS2_19512, Box* c2_19382, Box* PX_19418, Box* PY_19419, Box* smear_19483, Box* line8_19478, Box* snowy7_19471, Box* white2_19433, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
double a2_20369 = ({ double t35917 = (num(X02_19517->v) - 12.0); Jmax(t35917, num(add(get(t_20368, NM(77), SITE(23133)), Value(60.0)))); }); double b_20370 = ({ Value t35918 = add(X12_19518->v, Value(12.0)); Jmin(num(t35918), (num(get(t_20368, NM(75), SITE(23134))) - 80.0)); });
if ((b_20370 <= a2_20369)) {
return undefined;
}
Value XS_20371 = f2210(Value(a2_20369), Value(b_20370), Value(5.0)); double n3_20372 = (num(lengthOf(XS_20371, SITE(23135))) - 1.0); double z0_20373 = 60.5; Value yd_20374 = ({ const Value t35922 = get(get(({ const Value t35919 = world_19384; ({ const Value t35920[] = {Value((num(({ Value t35921 = get(t_20368, NM(77), SITE(23136)); add(t35921, get(t_20368, NM(75), SITE(23137))); })) / 2.0))}; invoke(t35919, NM(112), SITE(23138), t35920, uint32_t(1)); }); }), NM(115), SITE(23139)), NM(1441), SITE(23140)); !t35922.none() ? t35922 : get(get(world_19384, NM(78), SITE(23141)), NM(1441), SITE(23142)); }); Value q2_20375 = f2335(({ const Value t35923 = L3_19439->v; ({ const Value t35924[] = {({ const Value t35925 = yd_20374; truthy(t35925) ? t35925 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t35923, NM(282), SITE(23143), t35924, uint32_t(1)); }); }), Value(0.7), snowy7_19471, white2_19433); Value z1_20376 = add(FARS2_19512->v, Value(0.4));
(void)({ const Value t35926 = c2_19382->v; invoke(t35926, NM(174), SITE(23144), nullptr, uint32_t(0)); });
{ double i_20377 = 0.0;
for (; (i_20377 <= n3_20372); (i_20377 = (i_20377 + 1.0))) {
{
Value X_20378 = element(XS_20371, i_20377);
(void)({ const Value t35928 = c2_19382->v; ({ const Value t35929[] = {f2318(X_20378, Value(z0_20373), carX_19413, s2_19405, f3_19403, dz_19395), Value((f2319(({ const Value t35930 = world_19384; ({ const Value t35931[] = {X_20378}; invoke(t35930, NM(40), SITE(23145), t35931, uint32_t(1)); }); }), Value(z0_20373), yh_19415, H0_19412, f3_19403, dz_19395) + 1.5))}; invoke(t35928, NM(180), SITE(23146), t35929, uint32_t(2)); }); });
}
} }
{ double i_20379 = n3_20372;
for (; (i_20379 >= 0.0); (i_20379 = (i_20379 - 1.0))) {
{
Value X_20380 = element(XS_20371, i_20379);
(void)({ const Value t35933 = c2_19382->v; ({ const Value t35934[] = {f2318(X_20380, z1_20376, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(({ const Value t35935 = world_19384; ({ const Value t35936[] = {X_20380}; invoke(t35935, NM(40), SITE(23147), t35936, uint32_t(1)); }); }), z1_20376, yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t35933, NM(180), SITE(23148), t35934, uint32_t(2)); }); });
}
} }
(void)({ const Value t35937 = c2_19382->v; invoke(t35937, NM(179), SITE(23149), nullptr, uint32_t(0)); });
(void)({ Value t35941 = c2_19382->v; ({ const Value t35940 = ({ const Value t35938[] = {({ const Value t35939[] = {q2_20375, get(L3_19439->v, NM(78), SITE(23150)), Value((0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23151))))))}; call(G.mixc2_1814, undefined, t35939, uint32_t(3)); })}; call(G.css2_1813, undefined, t35938, uint32_t(1)); }); set(t35941, NM(25), t35940, SITE(23152)); t35940; }); });
(void)({ const Value t35942[] = {Value(function(w2129, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.plain_468, undefined, t35942, uint32_t(1)); });
if (truthy(yd_20374)) {
return undefined;
}
(void)({ const Value t35943 = c2_19382->v; invoke(t35943, NM(174), SITE(23153), nullptr, uint32_t(0)); });
{ double X_20381 = (std::ceil((a2_20369 / 3.0)) * 3.0);
for (; (X_20381 < b_20370); (void)(X_20381 = (X_20381 + 3.0))) {
{
(void)({ const Value t35945 = c2_19382->v; ({ const Value t35946[] = {f2318(Value(X_20381), Value(z0_20373), carX_19413, s2_19405, f3_19403, dz_19395), Value((f2319(({ const Value t35947 = world_19384; ({ const Value t35948[] = {Value(X_20381)}; invoke(t35947, NM(40), SITE(23154), t35948, uint32_t(1)); }); }), Value(z0_20373), yh_19415, H0_19412, f3_19403, dz_19395) + 1.5))}; invoke(t35945, NM(181), SITE(23155), t35946, uint32_t(2)); }); });
(void)({ const Value t35949 = c2_19382->v; ({ const Value t35950[] = {f2318(Value(X_20381), z1_20376, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(({ const Value t35951 = world_19384; ({ const Value t35952[] = {Value(X_20381)}; invoke(t35951, NM(40), SITE(23156), t35952, uint32_t(1)); }); }), z1_20376, yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t35949, NM(180), SITE(23157), t35950, uint32_t(2)); }); });
}
} }
for (Walk t35953(listed({Value(52.0), Value(45.0), Value(40.0)})); t35953.next();) { Value z_20382 = t35953.now();
{ double i_20383 = 0.0;
for (; (i_20383 <= n3_20372); (i_20383 = (i_20383 + 1.0))) {
{
Value X_20384 = element(XS_20371, i_20383);
(void)({ const Value t35955 = c2_19382->v; const Value t35956 = element(t35955, (truthy(i_20383) ? TX(106) : TX(107))); ({ const Value t35957[] = {f2318(X_20384, z_20382, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(({ const Value t35958 = world_19384; ({ const Value t35959[] = {X_20384}; invoke(t35958, NM(40), SITE(23158), t35959, uint32_t(1)); }); }), z_20382, yh_19415, H0_19412, f3_19403, dz_19395))}; call(t35956, t35955, t35957, uint32_t(2)); }); });
}
} }
}
(void)({ Value t35963 = c2_19382->v; ({ const Value t35962 = ({ const Value t35960[] = {G.BLACK7_1892, Value((0.13 * (1.0 - num(({ const Value t35961[] = {Value(((num(smear_19483->v) - 0.6) / 0.6))}; call(G.clamp4_224, undefined, t35961, uint32_t(1)); })))))}; call(G.css2_1813, undefined, t35960, uint32_t(2)); }); set(t35963, NM(173), t35962, SITE(23159)); t35962; }); });
(void)({ const double t35964 = 0.7; set(c2_19382->v, NM(177), Value(t35964), SITE(23160)); t35964; });
(void)({ const Value t35965 = c2_19382->v; invoke(t35965, NM(178), SITE(23161), nullptr, uint32_t(0)); });
(void)({ const Value t35966 = c2_19382->v; invoke(t35966, NM(174), SITE(23162), nullptr, uint32_t(0)); });
{ double i_20385 = 0.0;
for (; (i_20385 <= n3_20372); (i_20385 = (i_20385 + 1.0))) {
{
Value X_20386 = element(XS_20371, i_20385);
(void)({ const Value t35968 = c2_19382->v; const Value t35969 = element(t35968, (truthy(i_20385) ? TX(106) : TX(107))); ({ const Value t35970[] = {f2318(X_20386, z1_20376, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add(({ const Value t35971 = world_19384; ({ const Value t35972[] = {X_20386}; invoke(t35971, NM(40), SITE(23163), t35972, uint32_t(1)); }); }), Value(0.12)), z1_20376, yh_19415, H0_19412, f3_19403, dz_19395))}; call(t35969, t35968, t35970, uint32_t(2)); }); });
}
} }
(void)({ Value t35976 = c2_19382->v; ({ const Value t35975 = ({ const Value t35973[] = {({ const Value t35974[] = {line8_19478->v, get(L3_19439->v, NM(78), SITE(23164)), Value(0.3)}; call(G.mixc2_1814, undefined, t35974, uint32_t(3)); }), Value(0.8)}; call(G.css2_1813, undefined, t35973, uint32_t(2)); }); set(t35976, NM(173), t35975, SITE(23165)); t35975; }); });
(void)({ const double t35977 = 1.2; set(c2_19382->v, NM(177), Value(t35977), SITE(23166)); t35977; });
(void)({ const Value t35978 = c2_19382->v; invoke(t35978, NM(178), SITE(23167), nullptr, uint32_t(0)); });
return undefined;
}
// inner2 58988
Value f2147(Value l_20531, Value name_20532, Value paint4_20533, Value leaf4_20534, Value z_20535, double crisp_20536, Box* c2_19382, Box* L3_19439, Box* airy2_19480, Box* WX_19440, Value st4_19385, Box* here3_19410) { Globals& G = *now_; 
double s0_20538 = f2148(0.0, l_20531);
{ double i_20551 = 5.0;
for (; ({ double t36422 = i_20551; less(Value(t36422), lengthOf(l_20531, SITE(23447)), 0); }); (void)(i_20551 = (i_20551 + 5.0))) {
if (!(f2148(i_20551, l_20531) == s0_20538)) {
{
Value parts4_20552 = construct(global(NM(412), SITE(23448)), nullptr, uint32_t(0));
{ double e_20553 = 0.0;
for (; ({ double t36424 = e_20553; less(Value(t36424), lengthOf(l_20531, SITE(23449)), 0); }); (void)(e_20553 = (e_20553 + 5.0))) {
{
double k3_20554 = f2148(e_20553, l_20531);
if ((k3_20554 > 0.0)) {
(void)({ const Value t36432 = ({ const Value t36431 = ({ const Value t36425 = parts4_20552; ({ const Value t36426[] = {Value(k3_20554)}; invoke(t36425, NM(191), SITE(23450), t36426, uint32_t(1)); }); }); truthy(t36431) ? t36431 : ({ const Value t36429 = ({ const Value t36427 = parts4_20552; ({ const Value t36428[] = {Value(k3_20554), Value(array())}; invoke(t36427, NM(194), SITE(23451), t36428, uint32_t(2)); }); }); ({ const Value t36430[] = {Value(k3_20554)}; invoke(t36429, NM(191), SITE(23452), t36430, uint32_t(1)); }); }); }); ({ const Value t36433[] = {element(l_20531, e_20553), element(l_20531, (e_20553 + 1.0)), element(l_20531, (e_20553 + 2.0)), element(l_20531, (e_20553 + 3.0)), element(l_20531, (e_20553 + 4.0))}; invoke(t36432, NM(2), SITE(23453), t36433, uint32_t(5)); }); });
}
}
} }
for (Walk t36434(({ const Value t36435 = parts4_20552; invoke(t36435, NM(1319), SITE(23454), nullptr, uint32_t(0)); })); t36434.next();) { Value p_20555 = t36434.now();
(void)f2147(p_20555, name_20532, paint4_20533, leaf4_20534, z_20535, crisp_20536, c2_19382, L3_19439, airy2_19480, WX_19440, st4_19385, here3_19410);
}
return undefined;
}
}
} }
Value P16_20539 = ({ const Value t36436 = global(NM(50), SITE(23455)); ({ const Value t36437[] = {c2_19382->v}; invoke(t36436, NM(1450), SITE(23456), t36437, uint32_t(1)); }); }); Value move__20540 = ({ const Value t36438 = get(P16_20539, NM(181), SITE(23457)); truthy(t36438) ? t36438 : get(c2_19382->v, NM(181), SITE(23458)); }); Value line_2_20541 = ({ const Value t36439 = get(P16_20539, NM(180), SITE(23459)); truthy(t36439) ? t36439 : get(c2_19382->v, NM(180), SITE(23460)); });
double day17_20542 = (0.28 + (0.72 * num(get(L3_19439->v, NM(278), SITE(23461))))); double k2_20543 = (less(get(L3_19439->v, NM(109), SITE(23462)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_20544 = ({ const Value t36440[] = {Value((0.45 + (0.55 * ({ Value t36442 = get(L3_19439->v, NM(277), SITE(23463)); Jmax(num(t36442), ({ const double t36441 = (0.7 * num(get(L3_19439->v, NM(297), SITE(23464)))); truthy(t36441) ? t36441 : 0.0; })); }))))}; call(G.clamp4_224, undefined, t36440, uint32_t(1)); }); Value big4_20546 = ({ const Value t36443 = l_20531; ({ const Value t36444[] = {Value(function(w2150, "", 3, {l_20531}, 2)), Value(0.0)}; invoke(t36443, NM(459), SITE(23465), t36444, uint32_t(2)); }); }); double A4_20547 = ({ double t36445 = ((crisp_20536 * num(f2149(big4_20546))) * day17_20542); (t36445 * (1.0 - f2337(z_20535, st4_19385, here3_19410))); });
if ((A4_20547 < 0.03)) {
return undefined;
}

if (((crisp_20536 * num(f2149(big4_20546))) <= 0.85)) {
(void)({ Value t36446 = Value(function(w2153, "", 1, {}, 2)); f2151(t36446, paint4_20533, (crisp_20536 * num(f2149(big4_20546))), 22.0, c2_19382, l_20531, name_20532, WX_19440, line_2_20541, move__20540); });
} else {
{
(void)({ Value t36449 = c2_19382->v; ({ const Value t36448 = ({ const Value t36447[] = {paint4_20533, Value((crisp_20536 * num(f2149(big4_20546))))}; call(G.css2_1813, undefined, t36447, uint32_t(2)); }); set(t36449, NM(25), t36448, SITE(23466)); t36448; }); });
{ Box* i_20575 = box(Value(0.0));
for (bool t36450 = false;; t36450 = true) { if (t36450) { i_20575 = box(i_20575->v); (void)(i_20575->v = add(i_20575->v, Value(5.0)));
 } if (!({ Value t36451 = i_20575->v; less(t36451, lengthOf(l_20531, SITE(23467)), 0); })) break;
{
Value T6_20576 = element(l_20531, add(i_20575->v, Value(3.0))); Value X_20577 = element(l_20531, add(i_20575->v, Value(1.0))); Value Y2_20578 = element(l_20531, add(i_20575->v, Value(2.0))); Value w2_20579 = ({ const Value t36452[] = {name_20532, element(l_20531, i_20575->v)}; call(G.workOf_406, undefined, t36452, uint32_t(2)); });
if ((!truthy(w2_20579) || !truthy(lengthOf(get(w2_20579, NM(221), SITE(23468)), SITE(23469))))) {
continue;
}
if (truthy(WX_19440->v)) {
(void)(G.BEND_1928 = ({ const Value t36453 = WX_19440->v; ({ const Value t36454[] = {X_20577, element(l_20531, add(i_20575->v, Value(4.0))), name_20532}; invoke(t36453, NM(454), SITE(23470), t36454, uint32_t(3)); }); }));
}
const Value t36458 = listOf(({ const Value t36456 = w2_20579; Value t36455 = get(t36456, NM(107), SITE(23471)); if (!truthy(t36455)) { t36455 = ({ const Value t36457 = Value(function(w2154, "", 0, {l_20531, Value(reinterpret_cast<uint64_t>(i_20575), 0)}, 2)); call(t36457, undefined, nullptr, uint32_t(0)); }); set(t36456, NM(107), t36455, SITE(23472)); } t36455; })); Value a2_20580 = element(t36458, 0.0); Value b_20581 = element(t36458, 1.0); Value d_20582 = element(t36458, 2.0); Value e_20583 = element(t36458, 3.0);
(void)({ const Value t36459 = c2_19382->v; invoke(t36459, NM(174), SITE(23473), nullptr, uint32_t(0)); });
for (Walk t36460(get(w2_20579, NM(221), SITE(23474))); t36460.next();) { Value q2_20591 = t36460.now();
{ double o_20592 = 0.0;
for (; ({ double t36462 = o_20592; less(Value(t36462), lengthOf(q2_20591, SITE(23475)), 0); }); (o_20592 = (o_20592 + 1.0))) {
{
Value y_20593 = element(element(q2_20591, o_20592), 1.0); Value x_20594 = add(X_20577, Value((num(({ Value t36463 = element(element(q2_20591, o_20592), 0.0); add(t36463, Value(((num(G.BEND_1928) * num(y_20593)) * num(y_20593)))); })) * num(T6_20576))));
if (truthy(o_20592)) { (void)({ const Value t36464 = c2_19382->v; ({ const Value t36465[] = {x_20594, Value((num(Y2_20578) - (num(y_20593) * num(T6_20576))))}; invoke(t36464, NM(180), SITE(23476), t36465, uint32_t(2)); }); });
 } else { (void)({ const Value t36466 = c2_19382->v; ({ const Value t36467[] = {x_20594, Value((num(Y2_20578) - (num(y_20593) * num(T6_20576))))}; invoke(t36466, NM(181), SITE(23477), t36467, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t36468[] = {add(X_20577, Value((num(a2_20580) * num(T6_20576)))), Value((num(Y2_20578) - (num(e_20583) * num(T6_20576)))), add(X_20577, Value((num(b_20581) * num(T6_20576)))), Value((num(Y2_20578) - (num(d_20582) * num(T6_20576)))), Value(function(w2155, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.partOf_467, undefined, t36468, uint32_t(5)); });
}
} }
}
}
(void)({ Value t36470 = Value(function(w2156, "", 1, {}, 2)); f2151(t36470, ({ const Value t36469[] = {paint4_20533, G.BLACK7_1892, Value(0.36)}; call(G.mixc2_1814, undefined, t36469, uint32_t(3)); }), (0.6 * A4_20547), MISSING, c2_19382, l_20531, name_20532, WX_19440, line_2_20541, move__20540); });
Value light5_20549 = ({ const Value t36471[] = {paint4_20533, ({ const Value t36472[] = {({ const Value t36473 = L3_19439->v; ({ const Value t36474[] = {leaf4_20534}; invoke(t36473, NM(219), SITE(23478), t36474, uint32_t(1)); }); }), get(L3_19439->v, NM(246), SITE(23479)), Value(0.22)}; call(G.mixc2_1814, undefined, t36472, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_1814, undefined, t36471, uint32_t(3)); });
(void)({ Value t36475 = Value(function(w2157, "", 1, {Value(k2_20543)}, 2)); f2151(t36475, light5_20549, ((0.72 * A4_20547) * num(sun_20544)), MISSING, c2_19382, l_20531, name_20532, WX_19440, line_2_20541, move__20540); });
(void)({ Value t36476 = Value(function(w2158, "", 1, {Value(k2_20543)}, 2)); f2151(t36476, light5_20549, ((0.8 * A4_20547) * num(sun_20544)), 44.0, c2_19382, l_20531, name_20532, WX_19440, line_2_20541, move__20540); });
(void)({ Value t36478 = Value(function(w2159, "", 1, {}, 2)); f2151(t36478, ({ const Value t36477[] = {paint4_20533, G.BLACK7_1892, Value(0.72)}; call(G.mixc2_1814, undefined, t36477, uint32_t(3)); }), (0.6 * A4_20547), 34.0, c2_19382, l_20531, name_20532, WX_19440, line_2_20541, move__20540); });
return undefined;
}
// done2 59155
Value f2173(Box* c2_19382) { 
(void)({ const Value t37273 = c2_19382->v; invoke(t37273, NM(176), SITE(23937), nullptr, uint32_t(0)); });
(void)({ const Value t37274 = c2_19382->v; invoke(t37274, NM(178), SITE(23938), nullptr, uint32_t(0)); });
return undefined;
}
Value w2173(const Call& c) { (void)c; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2173(c2_19382)); }
// tall2 60314
double f2230(Value X_21151, Value g_21141, double m3_21145) { 
return ((0.78 * num(({ const Value t38254 = g_21141; ({ const Value t38255[] = {X_21151}; invoke(t38254, NM(665), SITE(24505), t38255, uint32_t(1)); }); }))) * m3_21145);
}
// rail3 60382
Value f2240(Value a2_21199, Value b_21200, Value z__21201, Value up__21202, Value alpha_21203, Value tip2_21204, Box* X02_19517, Box* X12_19518, Box* f3_19403, Box* dz_19395, Box* c2_19382, Box* along3_19600, Box* PX_19418, Box* PY_19419, Value world_19384, Box* L3_19439, Box* pale2_19477, Box* smear_19483, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
(void)(a2_21199 = Value(Jmax(num(a2_21199), num(X02_19517->v))));
(void)(b_21200 = Value(Jmin(num(b_21200), num(X12_19518->v))));
if (({ Value t38325 = b_21200; less(t38325, a2_21199, 2); })) {
return undefined;
}
Value zf_21205 = (equal(Value(kindOf(z__21201)), TX(115)) ? z__21201 : Value(function(w2241, "", 0, {z__21201}, 2))); Value z_21206 = ({ const Value t38326[] = {Value((num(({ Value t38327 = a2_21199; add(t38327, b_21200); })) / 2.0))}; call(zf_21205, undefined, t38326, uint32_t(1)); }); Value up6_21207 = up__21202; double m3_21209 = (num(f3_19403->v) / num(add(z_21206, dz_19395->v)));
(void)({ const Value t38328 = c2_19382->v; invoke(t38328, NM(174), SITE(24542), nullptr, uint32_t(0)); });
Value XS_21210 = ({ Value t38329 = a2_21199; f2210(t38329, b_21200, Value(3.0)); }); double n3_21211 = (num(lengthOf(XS_21210, SITE(24543))) - 1.0);
{ double i_21215 = 0.0;
for (; (i_21215 <= n3_21211); (i_21215 = (i_21215 + 1.0))) {
{
Value X_21216 = element(XS_21210, i_21215);
(void)({ const Value t38331 = c2_19382->v; const Value t38332 = element(t38331, (truthy(i_21215) ? TX(106) : TX(107))); ({ const Value t38333[] = {f2318(X_21216, ({ const Value t38334[] = {X_21216}; call(zf_21205, undefined, t38334, uint32_t(1)); }), carX_19413, s2_19405, f3_19403, dz_19395), Value(({ double t38339 = (num(({ Value t38337 = ({ const Value t38335 = world_19384; ({ const Value t38336[] = {X_21216}; invoke(t38335, NM(40), SITE(24544), t38336, uint32_t(1)); }); }); add(t38337, Value(f2242(X_21216, up__21202, tip2_21204))); })) - 0.16); f2319(Value(t38339), ({ const Value t38338[] = {X_21216}; call(zf_21205, undefined, t38338, uint32_t(1)); }), yh_19415, H0_19412, f3_19403, dz_19395); }))}; call(t38332, t38331, t38333, uint32_t(2)); }); });
}
} }
Value steel_21212 = ({ const Value t38340[] = {({ const Value t38341 = L3_19439->v; ({ const Value t38342[] = {listed({Value(158.0), Value(164.0), Value(168.0)})}; invoke(t38341, NM(282), SITE(24545), t38342, uint32_t(1)); }); }), pale2_19477->v, Value(0.3)}; call(G.mixc2_1814, undefined, t38340, uint32_t(3)); });
(void)({ Value t38346 = c2_19382->v; ({ const Value t38345 = ({ const Value t38343[] = {({ const Value t38344[] = {steel_21212, G.BLACK7_1892, Value(0.22)}; call(G.mixc2_1814, undefined, t38344, uint32_t(3)); }), alpha_21203}; call(G.css2_1813, undefined, t38343, uint32_t(2)); }); set(t38346, NM(173), t38345, SITE(24546)); t38345; }); });
(void)({ const double t38347 = Jmax(1.2, (0.31 * m3_21209)); set(c2_19382->v, NM(177), Value(t38347), SITE(24547)); t38347; });
(void)({ const Value t38348 = c2_19382->v; invoke(t38348, NM(178), SITE(24548), nullptr, uint32_t(0)); });
if ((m3_21209 > 5.0)) {
{
(void)({ Value t38351 = c2_19382->v; ({ const Value t38350 = ({ const Value t38349[] = {steel_21212, alpha_21203}; call(G.css2_1813, undefined, t38349, uint32_t(2)); }); set(t38351, NM(173), t38350, SITE(24549)); t38350; }); });
(void)({ const Value t38352 = c2_19382->v; invoke(t38352, NM(31), SITE(24550), nullptr, uint32_t(0)); });
for (Walk t38353(listed({listed({Value((-0.085)), Value(0.11)}), listed({Value(0.085), Value(0.11)})})); t38353.next();) { const Value t38354 = listOf(t38353.now()); Value e_21217 = element(t38354, 0.0); Value w2_21218 = element(t38354, 1.0);
{
(void)({ const Value t38355 = c2_19382->v; ({ const Value t38356[] = {Value(0.0), Value((num(e_21217) * m3_21209))}; invoke(t38355, NM(195), SITE(24551), t38356, uint32_t(2)); }); });
(void)({ Value t38358 = c2_19382->v; ({ const double t38357 = (num(w2_21218) * m3_21209); set(t38358, NM(177), Value(t38357), SITE(24552)); t38357; }); });
(void)({ const Value t38359 = c2_19382->v; invoke(t38359, NM(178), SITE(24553), nullptr, uint32_t(0)); });
(void)({ const Value t38360 = c2_19382->v; ({ const Value t38361[] = {Value(0.0), Value(((-num(e_21217)) * m3_21209))}; invoke(t38360, NM(195), SITE(24554), t38361, uint32_t(2)); }); });
}
}
(void)({ const Value t38362 = c2_19382->v; invoke(t38362, NM(38), SITE(24555), nullptr, uint32_t(0)); });
}
}
double fade2_21213 = (1.0 - num(({ const Value t38363[] = {Value((num(smear_19483->v) / 2.2))}; call(G.clamp4_224, undefined, t38363, uint32_t(1)); })));
if ((fade2_21213 > 0.03)) {
{
(void)({ const Value t38364 = c2_19382->v; invoke(t38364, NM(174), SITE(24556), nullptr, uint32_t(0)); });
{ double X_21219 = (std::ceil((num(a2_21199) / 4.0)) * 4.0);
for (; ({ double t38366 = X_21219; less(Value(t38366), b_21200, 0); }); (void)(X_21219 = (X_21219 + 4.0))) {
{
Value H6_21220 = ({ const Value t38367 = world_19384; ({ const Value t38368[] = {Value(X_21219)}; invoke(t38367, NM(40), SITE(24557), t38368, uint32_t(1)); }); }); Value x_21221 = ({ double t38370 = X_21219; f2318(Value(t38370), ({ const Value t38369[] = {Value(X_21219)}; call(zf_21205, undefined, t38369, uint32_t(1)); }), carX_19413, s2_19405, f3_19403, dz_19395); });
(void)({ const Value t38371 = c2_19382->v; ({ const Value t38372[] = {x_21221, Value(f2319(H6_21220, ({ const Value t38373[] = {Value(X_21219)}; call(zf_21205, undefined, t38373, uint32_t(1)); }), yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t38371, NM(181), SITE(24558), t38372, uint32_t(2)); }); });
(void)({ const Value t38374 = c2_19382->v; ({ const Value t38375[] = {x_21221, Value(({ Value t38377 = add(H6_21220, Value(Jmax(0.0, f2242(Value(X_21219), up__21202, tip2_21204)))); f2319(t38377, ({ const Value t38376[] = {Value(X_21219)}; call(zf_21205, undefined, t38376, uint32_t(1)); }), yh_19415, H0_19412, f3_19403, dz_19395); }))}; invoke(t38374, NM(180), SITE(24559), t38375, uint32_t(2)); }); });
}
} }
(void)({ Value t38383 = c2_19382->v; ({ const Value t38382 = ({ const Value t38378[] = {({ const Value t38379[] = {({ const Value t38380 = L3_19439->v; ({ const Value t38381[] = {listed({Value(134.0), Value(140.0), Value(144.0)})}; invoke(t38380, NM(282), SITE(24560), t38381, uint32_t(1)); }); }), pale2_19477->v, Value(0.25)}; call(G.mixc2_1814, undefined, t38379, uint32_t(3)); }), Value((num(alpha_21203) * fade2_21213))}; call(G.css2_1813, undefined, t38378, uint32_t(2)); }); set(t38383, NM(173), t38382, SITE(24561)); t38382; }); });
(void)({ const double t38384 = Jmax(0.8, (0.1 * m3_21209)); set(c2_19382->v, NM(177), Value(t38384), SITE(24562)); t38384; });
(void)({ const Value t38385 = c2_19382->v; invoke(t38385, NM(178), SITE(24563), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2240(const Call& c) { (void)c; Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value world_19384 = c.fn->held_()[8]; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[15].b); return Value(f2240(c[0], c[1], c[2], c[3], c[4], c[5], X02_19517, X12_19518, f3_19403, dz_19395, c2_19382, along3_19600, PX_19418, PY_19419, world_19384, L3_19439, pale2_19477, smear_19483, carX_19413, s2_19405, yh_19415, H0_19412)); }
// shadow3 60853
Value f2273(Value x_21447, double y_21448, double W9_21449, Value z_21450, Value dir_21451, Box* f3_19403, Box* dz_19395, Value world_19384, Box* L3_19439, Box* bore2_19446, Box* SOFT9_19442, Box* onGround_19445, Box* s2_19405, Box* carX_19413, Box* PX_19418, Box* PY_19419, Box* c2_19382, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; if (missing(dir_21451)) dir_21451 = Value(1.0); 
double m3_21452 = (num(f3_19403->v) / num(add(z_21450, dz_19395->v))); double bareAir_21453 = (truthy(get(get(world_19384, NM(78), SITE(24977)), NM(874), SITE(24978))) ? 1.0 : 0.0); double sun_21454 = ({ double t39045 = ({ Value t39043 = get(L3_19439->v, NM(297), SITE(24979)); (num(t39043) * (1.0 - num(bore2_19446->v))); }); (t39045 * (truthy(bareAir_21453) ? 0.8 : ({ double t39044 = (0.3 + (0.1 * num(get(L3_19439->v, NM(277), SITE(24980))))); (t39044 * (1.0 - (0.3 * num(get(L3_19439->v, NM(1349), SITE(24981)))))); }))); });
if ((sun_21454 > 0.01)) {
{
Value D__21455 = ({ const Value t39046 = f76(get(L3_19439->v, NM(1065), SITE(24982)), Value(6.0)); set(G.drawRoad_6529, NM(1482), t39046, SITE(24983)); t39046; }); double high4_21456 = (((W9_21449 / m3_21452) > 7.0) ? 3.4 : 1.3); double half5_21457 = (num(get(SOFT9_19442->v, NM(202), SITE(24984))) * 0.5); Value cells3_21458 = ({ const Value t39047[] = {Value(({ double t39050 = (truthy(get(get(world_19384, NM(78), SITE(24985)), NM(874), SITE(24986))) ? 1.0 : 4.0); Jmax(t39050, (num(({ Value t39049 = get(SOFT9_19442->v, NM(203), SITE(24987)); add(t39049, Value(({ double t39048 = (num(get(SOFT9_19442->v, NM(202), SITE(24988))) * high4_21456); (t39048 * Jhypot(1.0, num(get(D__21455, NM(198), SITE(24989))))); }))); })) * m3_21452)); }))}; call(G.rings_386, undefined, t39047, uint32_t(1)); });
for (Walk t39051(cells3_21458); t39051.next();) { Value e_21459 = t39051.now();
{
Value p_21460 = f82(({ const Value t39055 = ({ Value t39052 = add(s2_19405->v, Value(((num(x_21447) - num(carX_19413->v)) / m3_21452))); double t39053 = (7.0 - num(dz_19395->v)); double t39054 = (num(e_21459) * half5_21457); f86(D__21455, onGround_19445->v, t39052, z_21450, (W9_21449 / m3_21452), dir_21451, t39053, t39054, (num(e_21459) * num(get(SOFT9_19442->v, NM(203), SITE(24990))))); }); ({ const Value t39056[] = {Value(function(w2274, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2))}; invoke(t39055, NM(16), SITE(24991), t39056, uint32_t(1)); }); })); double dy_21461 = (num(({ const Value t39057 = p_21460; ({ const Value t39058[] = {Value(function(w2275, "", 2, {}, 2)), Value(y_21448)}; invoke(t39057, NM(459), SITE(24992), t39058, uint32_t(2)); }); })) - y_21448); Value A4_21462 = ({ const Value t39059[] = {Value(({ double t39063 = (sun_21454 * num(({ const Value t39060[] = {Value(0.6), Value(1.0), Value(({ Value t39062 = get(D__21455, NM(198), SITE(24993)); (num(t39062) / num(({ const Value t39061 = get(get(L3_19439->v, NM(1065), SITE(24994)), NM(58), SITE(24995)); truthy(t39061) ? t39061 : Value(1.0); }))); }))}; call(G.mix3_225, undefined, t39060, uint32_t(3)); }))); (t39063 * num(get(SOFT9_19442->v, NM(32), SITE(24996)))); })), lengthOf(cells3_21458, SITE(24997))}; call(G.each_387, undefined, t39059, uint32_t(2)); }); Value long5_21463 = ({ const Value t39064[] = {Value(dy_21461), Value(4.0), Value(22.0)}; call(G.ease_227, undefined, t39064, uint32_t(3)); }); Value col_21464 = ({ const Value t39065[] = {G.BLACK7_1892, get(L3_19439->v, NM(78), SITE(24998)), Value((0.35 * num(long5_21463)))}; call(G.mixc2_1814, undefined, t39065, uint32_t(3)); });
if (less(long5_21463, Value(0.0), 1)) {
{
Value g_21468 = ({ const Value t39066 = c2_19382->v; ({ const Value t39067[] = {Value(0.0), Value(y_21448), Value(0.0), Value((y_21448 + dy_21461))}; invoke(t39066, NM(280), SITE(24999), t39067, uint32_t(4)); }); });
(void)({ const Value t39068 = g_21468; ({ const Value t39069[] = {Value(0.0), ({ const Value t39070[] = {col_21464, A4_21462}; call(G.css2_1813, undefined, t39070, uint32_t(2)); })}; invoke(t39068, NM(43), SITE(25000), t39069, uint32_t(2)); }); });
(void)({ const Value t39071 = g_21468; ({ const Value t39072[] = {Value(0.55), ({ const Value t39073[] = {col_21464, Value((num(A4_21462) * (1.0 - (0.35 * num(long5_21463)))))}; call(G.css2_1813, undefined, t39073, uint32_t(2)); })}; invoke(t39071, NM(43), SITE(25001), t39072, uint32_t(2)); }); });
(void)({ const Value t39074 = g_21468; ({ const Value t39075[] = {Value(1.0), ({ const Value t39076[] = {col_21464, Value((num(A4_21462) * (1.0 - (0.8 * num(long5_21463)))))}; call(G.css2_1813, undefined, t39076, uint32_t(2)); })}; invoke(t39074, NM(43), SITE(25002), t39075, uint32_t(2)); }); });
(void)({ const Value t39077 = g_21468; set(c2_19382->v, NM(25), t39077, SITE(25003)); t39077; });
}
} else {
(void)({ Value t39080 = c2_19382->v; ({ const Value t39079 = ({ const Value t39078[] = {G.BLACK7_1892, A4_21462}; call(G.css2_1813, undefined, t39078, uint32_t(2)); }); set(t39080, NM(25), t39079, SITE(25004)); t39079; }); });
}
(void)({ const Value t39081 = c2_19382->v; invoke(t39081, NM(174), SITE(25005), nullptr, uint32_t(0)); });
(void)({ const Value t39082 = p_21460; ({ const Value t39083[] = {Value(function(w2276, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; invoke(t39082, NM(21), SITE(25006), t39083, uint32_t(1)); }); });
(void)({ const Value t39084 = c2_19382->v; invoke(t39084, NM(179), SITE(25007), nullptr, uint32_t(0)); });
(void)({ const Value t39085 = c2_19382->v; invoke(t39085, NM(176), SITE(25008), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t39089 = c2_19382->v; ({ const Value t39088 = ({ const Value t39086[] = {G.BLACK7_1892, ({ const Value t39087[] = {Value((0.3 + (0.16 * num(get(L3_19439->v, NM(277), SITE(25009)))))), Value(6.0)}; call(G.each_387, undefined, t39087, uint32_t(2)); })}; call(G.css2_1813, undefined, t39086, uint32_t(2)); }); set(t39089, NM(25), t39088, SITE(25010)); t39088; }); });
{ double e_21471 = 0.0;
for (; (e_21471 < 6.0); (e_21471 = (e_21471 + 1.0))) {
{
double k2_21472 = ({ double t39091 = ((e_21471 - 2.5) / 2.5); (t39091 * (1.0 - ((0.85 * bareAir_21453) * num(get(L3_19439->v, NM(297), SITE(25011)))))); });
(void)({ const Value t39092 = c2_19382->v; invoke(t39092, NM(174), SITE(25012), nullptr, uint32_t(0)); });
(void)({ const Value t39093 = c2_19382->v; ({ const Value t39094[] = {add(x_21447, Value((W9_21449 * 0.02))), Value((y_21448 + 1.0)), Value((W9_21449 * (0.49 + (0.055 * k2_21472)))), Value(((Jmax(1.6, (m3_21452 * 0.2)) * (1.0 + (0.75 * k2_21472))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU34_1876)}; invoke(t39093, NM(175), SITE(25013), t39094, uint32_t(7)); }); });
(void)({ const Value t39095 = c2_19382->v; invoke(t39095, NM(176), SITE(25014), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 61475
Value w2433(const Call& c) { (void)c;   const Value T6_22282 = c.fn->held_()[0]; const Value x_22273 = c.fn->held_()[1]; const Value dir_22266 = c.fn->held_()[2]; const double lean5_22285 = num(c.fn->held_()[3]);  Value a2_22304 = c[0]; 
return ({ const Value t40502 = listed({get(T6_22282, NM(239), SITE(25884)), get(T6_22282, NM(240), SITE(25885))}); ({ const Value t40503[] = {Value(function(w2434, "", 1, {x_22273, dir_22266, a2_22304, Value(lean5_22285)}, 2))}; invoke(t40502, NM(16), SITE(25886), t40503, uint32_t(1)); }); });
}
// function 61596
Value w2456(const Call& c) { (void)c;     Value q2_22422 = c[0]; 
return Value(less(get(q2_22422, NM(152), SITE(26140)), Value(4.0), 3));
}
// long5 63148
Value f2481(double a2_22564, double w2_22565, double H6_22566, double R4_22567, Value wall5_22568, Value roof5_22569, Value walls2_22543, Value dim15_22538, Value css12_22532, Value mixc17_22533, Value K_22526, Value o_22530, Value L3_22534, Value c2_22531, Value X_22540, Value Yb_22541, Value x_22527, Value m3_22529, Value y_22528) { 
(void)({ const Value t41086 = walls2_22543; ({ const Value t41087[] = {listed({Value(a2_22564), Value(w2_22565), Value(H6_22566), Value(0.0)})}; invoke(t41086, NM(2), SITE(26325), t41087, uint32_t(1)); }); });
(void)({ Value t41088 = listed({listed({Value(a2_22564), Value(0.0)}), listed({Value(a2_22564), Value(H6_22566)}), listed({Value((a2_22564 + w2_22565)), Value(H6_22566)}), listed({Value((a2_22564 + w2_22565)), Value(0.0)})}); f2479(t41088, f2475(wall5_22568, css12_22532, mixc17_22533, K_22526, o_22530, L3_22534), c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
(void)({ Value t41089 = listed({listed({Value((a2_22564 - 0.6)), Value((H6_22566 - 0.1))}), listed({Value((a2_22564 + 1.4)), Value((H6_22566 + R4_22567))}), listed({Value(((a2_22564 + w2_22565) - 1.4)), Value((H6_22566 + R4_22567))}), listed({Value(((a2_22564 + w2_22565) + 0.6)), Value((H6_22566 - 0.1))})}); f2479(t41089, f2476(roof5_22569, K_22526, dim15_22538, css12_22532, mixc17_22533, o_22530, L3_22534), c2_22531, X_22540, Yb_22541, x_22527, m3_22529, y_22528); });
return undefined;
}
// function 69646
Value w2659(const Call& c) { (void)c;   const Value x_23783 = c.fn->held_()[0]; const double d_23785 = num(c.fn->held_()[1]); const double y_23784 = num(c.fn->held_()[2]);  const Value t43632 = listOf(c[0]); Value a2_23790 = element(t43632, 0.0); Value b_23791 = element(t43632, 1.0); 
return listed({add(x_23783, Value((num(a2_23790) * d_23785))), add(Value(y_23784), b_23791)});
}
// front 72544
Value w2709(const Call& c) { (void)c;   const double x_24065 = num(c.fn->held_()[0]); const double r_24066 = num(c.fn->held_()[1]); const Value s2_24067 = c.fn->held_()[2]; const Value P15_24063 = c.fn->held_()[3]; const Value wood4_24068 = c.fn->held_()[4];   
return f2707((-0.7), 9.0, x_24065, r_24066, s2_24067, P15_24063, wood4_24068);
}
// over9 74246
Value f2750(Value K_24359, Value n3_24360, Value z_24361, Value i0_24362, Value N8_24363, Value x02_24364, Value dx_24365, Value SP_24366, Value Y_24367) { Globals& G = *now_; 
if ((equal(z_24361, Value(480.0)) && (less(({ Value t44955; t44955 = ({ const Value t44957 = get(({ Value t44956 = get(K_24359, NM(389), SITE(28683)); element(t44956, get(K_24359, NM(390), SITE(28684))); }), NM(437), SITE(28685)); if (t44957.none()) goto L44954; get(t44957, NM(438), SITE(28686)); }); L44954: t44955; }), Value(1.0), 1) || less(({ Value t44959; t44959 = ({ const Value t44961 = get(({ Value t44960 = get(K_24359, NM(389), SITE(28687)); element(t44960, get(K_24359, NM(392), SITE(28688))); }), NM(437), SITE(28689)); if (t44961.none()) goto L44958; get(t44961, NM(438), SITE(28690)); }); L44958: t44959; }), Value(1.0), 1)))) {
(void)f2744(K_24359);
}
Value A3_24368 = ({ Value t44962 = get(K_24359, NM(389), SITE(28691)); element(t44962, get(K_24359, NM(390), SITE(28692))); }); Value B13_24369 = ({ Value t44963 = get(K_24359, NM(389), SITE(28693)); element(t44963, get(K_24359, NM(392), SITE(28694))); }); const Value t44964 = K_24359; needObject(t44964); Value c2_24370 = get(t44964, NM(154), SITE(28695)); Value css12_24371 = get(t44964, NM(248), SITE(28696)); Value mixc17_24372 = get(t44964, NM(249), SITE(28697)); Value L3_24373 = get(t44964, NM(186), SITE(28698)); Value sharp_24374 = ({ const Value t44965[] = {({ const Value t44966 = get(A3_24368, NM(1570), SITE(28699)); truthy(t44966) ? t44966 : Value(0.0); }), ({ const Value t44967 = get(B13_24369, NM(1570), SITE(28700)); truthy(t44967) ? t44967 : Value(0.0); }), ({ const Value t44968 = get(K_24359, NM(1496), SITE(28701)); truthy(t44968) ? t44968 : Value(0.0); })}; call(G.mix3_225, undefined, t44965, uint32_t(3)); }); Value tables_24375 = ({ const Value t44969[] = {({ const Value t44970 = get(A3_24368, NM(1571), SITE(28702)); truthy(t44970) ? t44970 : Value(0.0); }), ({ const Value t44971 = get(B13_24369, NM(1571), SITE(28703)); truthy(t44971) ? t44971 : Value(0.0); }), ({ const Value t44972 = get(K_24359, NM(1496), SITE(28704)); truthy(t44972) ? t44972 : Value(0.0); })}; call(G.mix3_225, undefined, t44969, uint32_t(3)); }); Value air_24376 = ({ const Value t44973 = K_24359; ({ const Value t44974[] = {z_24361}; invoke(t44973, NM(307), SITE(28705), t44974, uint32_t(1)); }); }); Value sun_24377 = ({ const Value t44975[] = {Value(0.35), Value(1.0), ({ const Value t44976[] = {get(L3_24373, NM(277), SITE(28706)), Value(0.01), Value(0.12)}; call(G.ease_227, undefined, t44976, uint32_t(3)); })}; call(G.mix3_225, undefined, t44975, uint32_t(3)); });
if ((less(sharp_24374, Value(0.05), 1) && less(z_24361, Value(200.0), 1))) {
{
double M7_24378 = 100.0; Value R4_24379 = ({ Value t44978; t44978 = ({ const Value t44979 = get(get(K_24359, NM(78), SITE(28707)), NM(641), SITE(28708)); if (t44979.none()) goto L44977; element(t44979, n3_24360); }); L44977: t44978; }); Value lv_24380 = ({ const Value t44987 = ({ const Value t44986 = ({ Value t44981; t44981 = ({ const Value t44982 = get(A3_24368, NM(437), SITE(28709)); if (t44982.none()) goto L44980; get(t44982, NM(438), SITE(28710)); }); L44980: t44981; }); truthy(t44986) ? t44986 : ({ Value t44984; t44984 = ({ const Value t44985 = get(B13_24369, NM(437), SITE(28711)); if (t44985.none()) goto L44983; get(t44985, NM(438), SITE(28712)); }); L44983: t44984; }); }); truthy(t44987) ? t44987 : Value(0.0); }); Value V4_24381 = ({ const Value t44989 = G.over9_6598; Value t44988 = get(t44989, NM(182), SITE(28713)); if (!truthy(t44988)) { t44988 = ({ const Value t44990[] = {Value(1200.0)}; construct(global(NM(528), SITE(28715)), t44990, uint32_t(1)); }); set(t44989, NM(182), t44988, SITE(28714)); } t44988; });
{ double k_24385 = ((-2.0) * M7_24378);
for (; ({ double t44992 = k_24385; less(Value(t44992), add(add(N8_24363, Value(M7_24378)), Value(1.0)), 2); }); (k_24385 = (k_24385 + 1.0))) {
if (((k_24385 >= 0.0) && less(Value(k_24385), N8_24363, 0))) {
(void)({ double t44994 = (k_24385 + (2.0 * M7_24378)); ({ const Value t44993 = element(Y_24367, k_24385); put(V4_24381, Value(t44994), t44993); t44993; }); });
} else {
if (!truthy(R4_24379)) {
(void)({ double t44996 = (k_24385 + (2.0 * M7_24378)); ({ const Value t44995 = element(Y_24367, ((k_24385 < 0.0) ? 0.0 : (num(N8_24363) - 1.0))); put(V4_24381, Value(t44996), t44995); t44995; }); });
} else {
{
Value q2_24386 = ({ const Value t44997 = get(K_24359, NM(78), SITE(28716)); ({ const Value t44998[] = {n3_24360, get(K_24359, NM(196), SITE(28717)), add(i0_24362, Value(k_24385))}; invoke(t44997, NM(1404), SITE(28718), t44998, uint32_t(3)); }); });
(void)({ double t45003 = (k_24385 + (2.0 * M7_24378)); ({ const Value t45002 = ({ const Value t44999 = K_24359; ({ const Value t45000[] = {(truthy(element(get(R4_24379, NM(477), SITE(28722)), q2_24386)) ? Value(({ Value t45001 = element(get(R4_24379, NM(197), SITE(28719)), q2_24386); Jmax(num(t45001), num((less(element(get(R4_24379, NM(477), SITE(28720)), q2_24386), Value(1.0), 1) ? lv_24380 : Value(0.0)))); })) : element(get(R4_24379, NM(197), SITE(28721)), q2_24386)), z_24361}; invoke(t44999, NM(312), SITE(28723), t45000, uint32_t(2)); }); }); put(V4_24381, Value(t45003), t45002); t45002; }); });
}
}
}
} }
double from3_24383 = 0.0;
while (((from3_24383 > (-M7_24378)) && !({ Value t45004 = f2751(from3_24383, V4_24381, M7_24378); less(t45004, Value((num(f2751((from3_24383 - 1.0), V4_24381, M7_24378)) - 0.3)), 0); }))) {
(from3_24383 = (from3_24383 - 1.0));
}
if ((from3_24383 == (-M7_24378))) {
(void)(from3_24383 = ((-Jmod((Jmod(num(i0_24362), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t45005 = c2_24370; invoke(t45005, NM(174), SITE(28724), nullptr, uint32_t(0)); });
{ double i_24387 = from3_24383;
for (; ({ double t45007 = i_24387; less(Value(t45007), add(N8_24363, Value(3.0)), 0); }); (i_24387 = (i_24387 + 1.0))) {
{
if (!(({ Value t45008 = f2751(i_24387, V4_24381, M7_24378); less(t45008, f2751((i_24387 - 1.0), V4_24381, M7_24378), 0); }) && ({ Value t45009 = f2751(i_24387, V4_24381, M7_24378); less(t45009, f2751((i_24387 + 1.0), V4_24381, M7_24378), 2); }))) {
continue;
}
double e_24388 = i_24387; Value top3_24389 = f2751(i_24387, V4_24381, M7_24378);
while ((({ double t45010 = e_24388; less(Value(t45010), add(N8_24363, Value(M7_24378)), 0); }) && ({ Value t45011 = f2751((e_24388 + 1.0), V4_24381, M7_24378); less(t45011, Value((num(f2751(e_24388, V4_24381, M7_24378)) - 0.3)), 3); }))) {
(e_24388 = (e_24388 + 1.0));
}
double fall3_24390 = (num(f2751(e_24388, V4_24381, M7_24378)) - num(top3_24389));
if (((fall3_24390 < 3.0) || (e_24388 < (-1.0)))) {
{
(void)(i_24387 = ({ double t45012 = i_24387; Jmax(t45012, e_24388); }));
continue;
}
}
Value x_24391 = add(x02_24364, Value((i_24387 * num(SP_24366)))); Value xe_24392 = add(x02_24364, Value((e_24388 * num(SP_24366))));
(void)({ const Value t45013 = c2_24370; ({ const Value t45014[] = {x_24391, top3_24389}; invoke(t45013, NM(181), SITE(28725), t45014, uint32_t(2)); }); });
{ double q2_24394 = (i_24387 + 1.0);
for (; ({ double t45016 = q2_24394; (t45016 <= e_24388); }); (q2_24394 = (q2_24394 + 1.0))) {
(void)({ const Value t45017 = c2_24370; ({ const Value t45018[] = {add(x02_24364, Value((q2_24394 * num(SP_24366)))), f2751(q2_24394, V4_24381, M7_24378)}; invoke(t45017, NM(180), SITE(28726), t45018, uint32_t(2)); }); });
} }
double lean5_24393 = (({ double t45020 = (num(({ const Value t45019[] = {get(get(K_24359, NM(144), SITE(28727)), NM(131), SITE(28728)), add(Value(1801.0), n3_24360), add(i0_24362, Value(i_24387))}; call(G.hash_228, undefined, t45019, uint32_t(3)); })) - 0.35); (t45020 * (num(xe_24392) - num(x_24391))); }) * 0.7);
(void)({ const Value t45021 = c2_24370; ({ const Value t45022[] = {({ const Value t45023[] = {x_24391, xe_24392, Value(0.72)}; call(G.mix3_225, undefined, t45023, uint32_t(3)); }), add(f2751(e_24388, V4_24381, M7_24378), Value((fall3_24390 * 0.16))), add(x_24391, Value(lean5_24393)), add(top3_24389, Value((fall3_24390 * 0.9))), add(x_24391, Value((lean5_24393 * 0.4))), add(top3_24389, Value((fall3_24390 * 0.45)))}; invoke(t45021, NM(228), SITE(28729), t45022, uint32_t(6)); }); });
(void)({ const Value t45024 = c2_24370; ({ const Value t45025[] = {Value((num(x_24391) - ((num(xe_24392) - num(x_24391)) * 0.06))), add(top3_24389, Value((fall3_24390 * 0.2))), x_24391, top3_24389}; invoke(t45024, NM(227), SITE(28730), t45025, uint32_t(4)); }); });
(void)(i_24387 = e_24388);
}
} }
(void)({ const Value t45030 = ({ const Value t45026[] = {({ const Value t45027[] = {({ const Value t45028[] = {get(L3_24373, NM(78), SITE(28731)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc17_24372, undefined, t45028, uint32_t(3)); }), get(L3_24373, NM(289), SITE(28732)), Value((num(air_24376) * 0.7))}; call(mixc17_24372, undefined, t45027, uint32_t(3)); }), Value(({ double t45029 = ((0.42 * num(sharp_24374)) * num(sun_24377)); (t45029 * (0.3 + (0.7 * num(get(L3_24373, NM(278), SITE(28733)))))); }))}; call(css12_24371, undefined, t45026, uint32_t(2)); }); set(c2_24370, NM(25), t45030, SITE(28734)); t45030; });
(void)({ const Value t45031 = c2_24370; invoke(t45031, NM(176), SITE(28735), nullptr, uint32_t(0)); });
if (less(z_24361, Value(2700.0), 0)) {
{
(void)({ const Value t45032 = c2_24370; invoke(t45032, NM(174), SITE(28736), nullptr, uint32_t(0)); });
{ double i_24395 = 1.0;
for (; ({ double t45034 = i_24395; (t45034 < (num(N8_24363) - 1.0)); }); (i_24395 = (i_24395 + 1.0))) {
if ((({ Value t45035 = element(Y_24367, i_24395); less(t45035, element(Y_24367, (i_24395 - 1.0)), 0); }) || ({ Value t45036 = element(Y_24367, i_24395); less(t45036, element(Y_24367, (i_24395 + 1.0)), 0); }))) {
{
(void)({ const Value t45037 = c2_24370; ({ const Value t45038[] = {add(x02_24364, Value(((i_24395 - 0.5) * num(SP_24366)))), Value((num(({ Value t45039 = element(Y_24367, i_24395); add(t45039, element(Y_24367, (i_24395 - 1.0))); })) / 2.0))}; invoke(t45037, NM(181), SITE(28737), t45038, uint32_t(2)); }); });
(void)({ const Value t45040 = c2_24370; ({ const Value t45041[] = {add(x02_24364, Value((i_24395 * num(SP_24366)))), element(Y_24367, i_24395)}; invoke(t45040, NM(180), SITE(28738), t45041, uint32_t(2)); }); });
(void)({ const Value t45042 = c2_24370; ({ const Value t45043[] = {add(x02_24364, Value(((i_24395 + 0.5) * num(SP_24366)))), Value((num(({ Value t45044 = element(Y_24367, i_24395); add(t45044, element(Y_24367, (i_24395 + 1.0))); })) / 2.0))}; invoke(t45042, NM(180), SITE(28739), t45043, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t45049 = ({ const Value t45045[] = {({ const Value t45046[] = {G.WARM12_2339, G.WHITE11_2338, Value(0.4)}; call(mixc17_24372, undefined, t45046, uint32_t(3)); }), Value(({ double t45048 = ({ double t45047 = ((0.25 * num(sharp_24374)) * num(sun_24377)); (t45047 * num(get(L3_24373, NM(278), SITE(28740)))); }); (t45048 * (1.0 - num(air_24376))); }))}; call(css12_24371, undefined, t45045, uint32_t(2)); }); set(c2_24370, NM(173), t45049, SITE(28741)); t45049; });
(void)({ const double t45050 = 1.0; set(c2_24370, NM(177), Value(t45050), SITE(28742)); t45050; });
(void)({ const Value t45051 = c2_24370; invoke(t45051, NM(178), SITE(28743), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_24375, Value(0.05), 1) && less(z_24361, Value(1300.0), 1))) {
{
double m3_24396 = ({ Value t45052 = get(K_24359, NM(196), SITE(28744)); (num(t45052) / num(add(z_24361, get(K_24359, NM(300), SITE(28745))))); }); Value base10_24397 = ({ Value t45055 = ({ const Value t45053 = get(K_24359, NM(144), SITE(28746)); ({ const Value t45054[] = {get(K_24359, NM(77), SITE(28747))}; invoke(t45053, NM(40), SITE(28748), t45054, uint32_t(1)); }); }); add(t45055, Value((Jmin((num(z_24361) - 45.0), 5000.0) * 0.004))); }); double sheet10_24398 = (less(z_24361, Value(2600.0), 0) ? 120.0 : (less(z_24361, Value(5000.0), 0) ? 190.0 : (less(z_24361, Value(9000.0), 0) ? 330.0 : (less(z_24361, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_24399 = ({ const Value t45056[] = {({ const Value t45057[] = {get(L3_24373, NM(78), SITE(28749)), ({ const Value t45058 = L3_24373; ({ const Value t45059[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t45058, NM(282), SITE(28750), t45059, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_24372, undefined, t45057, uint32_t(3)); }), get(L3_24373, NM(289), SITE(28751)), Value((num(air_24376) * 0.75))}; call(mixc17_24372, undefined, t45056, uint32_t(3)); }); Value F6_24400 = ({ const Value t45060[] = {Value(0.65), Value(0.3), get(L3_24373, NM(341), SITE(28752))}; call(G.mix3_225, undefined, t45060, uint32_t(3)); });
Value T_2_24401 = ({ const Value t45061[] = {N8_24363}; construct(global(NM(528), SITE(28753)), t45061, uint32_t(1)); });
{ double i_24404 = 0.0;
for (; less(Value(i_24404), N8_24363, 0); (i_24404 = (i_24404 + 1.0))) {
(void)({ double t45066 = i_24404; ({ const double t45065 = ((num(({ const Value t45063 = get(K_24359, NM(78), SITE(28754)); ({ const Value t45064[] = {Value((num(add(i0_24362, Value(i_24404))) * num(dx_24365))), z_24361}; invoke(t45063, NM(53), SITE(28755), t45064, uint32_t(2)); }); })) - num(base10_24397)) / sheet10_24398); put(T_2_24401, Value(t45066), Value(t45065)); t45065; }); });
} }

(void)({ const Value t45067 = c2_24370; invoke(t45067, NM(174), SITE(28756), nullptr, uint32_t(0)); });
Value cr_24403 = Value(array());
{ double i_24406 = 0.0;
for (; less(Value(i_24406), N8_24363, 0); (i_24406 = (i_24406 + 1.0))) {
{
if (less(f2752(i_24406, T_2_24401), Value(0.84), 2)) {
continue;
}
double e_24407 = i_24406;
while ((({ double t45069 = e_24407; (t45069 < (num(N8_24363) - 1.0)); }) && less(f2752((e_24407 + 1.0), T_2_24401), Value(0.84), 1))) {
(e_24407 = (e_24407 + 1.0));
}
double h4_24408 = Jmax(2.0, ((0.34 * sheet10_24398) * m3_24396)); Value u_24411 = ({ double t45070 = i_24406; f2754(t45070, (i_24406 - 1.0), N8_24363, T_2_24401); }); Value v_24412 = ({ double t45071 = e_24407; f2754(t45071, (e_24407 + 1.0), N8_24363, T_2_24401); }); Value P15_24414 = ({ double t45072 = i_24406; f2755(t45072, (i_24406 - 1.0), u_24411, x02_24364, SP_24366, Y_24367, K_24359, n3_24360, i0_24362); }); Value Q4_24415 = ({ double t45073 = e_24407; f2755(t45073, (e_24407 + 1.0), v_24412, x02_24364, SP_24366, Y_24367, K_24359, n3_24360, i0_24362); });
(void)({ const Value t45074 = c2_24370; ({ const Value t45075[] = {Value(({ Value t45076 = element(P15_24414, 0.0); (num(t45076) - (0.4 * num(SP_24366))); })), ({ Value t45077 = element(P15_24414, 1.0); add(t45077, Value((h4_24408 * num(element(P15_24414, 2.0))))); })}; invoke(t45074, NM(181), SITE(28757), t45075, uint32_t(2)); }); });
(void)({ const Value t45078 = c2_24370; ({ const Value t45079[] = {element(P15_24414, 0.0), element(P15_24414, 1.0)}; invoke(t45078, NM(180), SITE(28758), t45079, uint32_t(2)); }); });
{ double q2_24422 = i_24406;
for (; ({ double t45081 = q2_24422; (t45081 <= e_24407); }); (q2_24422 = (q2_24422 + 1.0))) {
(void)({ const Value t45082 = c2_24370; ({ const Value t45083[] = {add(x02_24364, Value((q2_24422 * num(SP_24366)))), element(Y_24367, q2_24422)}; invoke(t45082, NM(180), SITE(28759), t45083, uint32_t(2)); }); });
} }
(void)({ const Value t45084 = c2_24370; ({ const Value t45085[] = {element(Q4_24415, 0.0), element(Q4_24415, 1.0)}; invoke(t45084, NM(180), SITE(28760), t45085, uint32_t(2)); }); });
(void)({ const Value t45086 = c2_24370; ({ const Value t45087[] = {({ Value t45088 = element(Q4_24415, 0.0); add(t45088, Value((0.4 * num(SP_24366)))); }), ({ Value t45089 = element(Q4_24415, 1.0); add(t45089, Value((h4_24408 * num(element(Q4_24415, 2.0))))); })}; invoke(t45086, NM(180), SITE(28761), t45087, uint32_t(2)); }); });
{ double q2_24423 = e_24407;
for (; ({ double t45091 = q2_24423; (t45091 >= i_24406); }); (q2_24423 = (q2_24423 - 1.0))) {
(void)({ const Value t45092 = c2_24370; ({ const Value t45093[] = {add(x02_24364, Value((q2_24423 * num(SP_24366)))), ({ Value t45094 = element(Y_24367, q2_24423); add(t45094, Value((h4_24408 * f2753(q2_24423, K_24359, n3_24360, i0_24362)))); })}; invoke(t45092, NM(180), SITE(28762), t45093, uint32_t(2)); }); });
} }
(void)({ const Value t45095 = c2_24370; invoke(t45095, NM(179), SITE(28763), nullptr, uint32_t(0)); });
{ double q2_24424 = i_24406;
for (; ({ double t45097 = q2_24424; (t45097 <= e_24407); }); (q2_24424 = (q2_24424 + 1.0))) {
if (less(({ const Value t45098[] = {get(get(K_24359, NM(144), SITE(28764)), NM(131), SITE(28765)), add(Value(1812.0), n3_24360), add(i0_24362, Value(q2_24424))}; call(G.hash_228, undefined, t45098, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45099 = cr_24403; ({ const Value t45100[] = {listed({add(x02_24364, Value((q2_24424 * num(SP_24366)))), element(Y_24367, q2_24424), Value((h4_24408 * ({ Value t45105 = (truthy(({ const bool t45102 = ({ double t45101 = q2_24424; (t45101 == i_24406); }); !t45102 ? Value(t45102) : Value(i_24406); })) ? u_24411 : Value(1.0)); Jmin(num(t45105), num(((({ double t45103 = q2_24424; (t45103 == e_24407); }) && ({ double t45104 = e_24407; (t45104 < (num(N8_24363) - 1.0)); })) ? v_24412 : Value(1.0)))); })))})}; invoke(t45099, NM(2), SITE(28766), t45100, uint32_t(1)); }); });
}
} }
(void)(i_24406 = e_24407);
}
} }
(void)({ const Value t45107 = ({ const Value t45106[] = {dark5_24399, Value((num(F6_24400) * num(tables_24375)))}; call(css12_24371, undefined, t45106, uint32_t(2)); }); set(c2_24370, NM(25), t45107, SITE(28767)); t45107; });
(void)({ const Value t45108 = c2_24370; invoke(t45108, NM(176), SITE(28768), nullptr, uint32_t(0)); });
if (less(z_24361, Value(9000.0), 0)) {
{
(void)({ const Value t45109 = c2_24370; invoke(t45109, NM(174), SITE(28769), nullptr, uint32_t(0)); });
for (Walk t45110(cr_24403); t45110.next();) { const Value t45111 = listOf(t45110.now()); Value x_24425 = element(t45111, 0.0); Value y_24426 = element(t45111, 1.0); Value h4_24427 = element(t45111, 2.0);
{
(void)({ const Value t45112 = c2_24370; ({ const Value t45113[] = {x_24425, add(y_24426, Value((num(h4_24427) * 0.2)))}; invoke(t45112, NM(181), SITE(28770), t45113, uint32_t(2)); }); });
(void)({ const Value t45114 = c2_24370; ({ const Value t45115[] = {add(x_24425, Value(1.0)), add(y_24426, Value((num(h4_24427) * 0.9)))}; invoke(t45114, NM(180), SITE(28771), t45115, uint32_t(2)); }); });
}
}
(void)({ const Value t45118 = ({ const Value t45116[] = {({ const Value t45117[] = {dark5_24399, G.BLACK9_2340, Value(0.4)}; call(mixc17_24372, undefined, t45117, uint32_t(3)); }), Value((0.5 * num(tables_24375)))}; call(css12_24371, undefined, t45116, uint32_t(2)); }); set(c2_24370, NM(173), t45118, SITE(28772)); t45118; });
(void)({ const double t45119 = 0.8; set(c2_24370, NM(177), Value(t45119), SITE(28773)); t45119; });
(void)({ const Value t45120 = c2_24370; invoke(t45120, NM(178), SITE(28774), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45121 = c2_24370; invoke(t45121, NM(174), SITE(28775), nullptr, uint32_t(0)); });
{ double i_24428 = 1.0;
for (; less(Value(i_24428), N8_24363, 0); (i_24428 = (i_24428 + 1.0))) {
for (Walk t45123(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t45123.next();) { const Value t45124 = listOf(t45123.now()); Value u_24429 = element(t45124, 0.0); Value t_24430 = element(t45124, 1.0);
{
Value a2_24431 = f2752(i_24428, T_2_24401); Value b_24432 = f2752((i_24428 - 1.0), T_2_24401);
if ((less(a2_24431, add(u_24429, Value(0.05)), 1) && less(b_24432, add(u_24429, Value(0.05)), 1))) {
{
(void)({ const Value t45125 = c2_24370; ({ const Value t45126[] = {add(x02_24364, Value(((i_24428 - 1.0) * num(SP_24366)))), ({ Value t45127 = element(Y_24367, (i_24428 - 1.0)); add(t45127, Value((((num(b_24432) - num(u_24429)) * sheet10_24398) * m3_24396))); })}; invoke(t45125, NM(181), SITE(28776), t45126, uint32_t(2)); }); });
(void)({ const Value t45128 = c2_24370; ({ const Value t45129[] = {add(x02_24364, Value((i_24428 * num(SP_24366)))), ({ Value t45130 = element(Y_24367, i_24428); add(t45130, Value((((num(a2_24431) - num(u_24429)) * sheet10_24398) * m3_24396))); })}; invoke(t45128, NM(180), SITE(28777), t45129, uint32_t(2)); }); });
}
}
(void)({ t_24430; undefined; });
}
}
} }
(void)({ const Value t45133 = ({ const Value t45131[] = {dark5_24399, Value(({ double t45132 = (0.3 * num(tables_24375)); (t45132 * (1.0 - num(air_24376))); }))}; call(css12_24371, undefined, t45131, uint32_t(2)); }); set(c2_24370, NM(173), t45133, SITE(28778)); t45133; });
(void)({ const double t45134 = Jmax(0.8, (5.0 * m3_24396)); set(c2_24370, NM(177), Value(t45134), SITE(28779)); t45134; });
(void)({ const Value t45135 = c2_24370; invoke(t45135, NM(178), SITE(28780), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2750(const Call& c) { (void)c;  return Value(f2750(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 78582
Value w2926(const Call& c) { (void)c;     Value __25926 = c[0]; Value e_25927 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_25927) * 3.3))}), listed({Value(20.0), Value((num(e_25927) * 3.3))})});
}
// capehouse 80040
Value f2957(Value K_26205, Value P15_26206, Value mat5_26207, Value r_26208, double w_26209, double kind3_26210) { Globals& G = *now_; 
Value white2_26211 = ({ const Value t48742[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_26207, undefined, t48742, uint32_t(1)); }); Value th2_26212 = ({ const Value t48743[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_26207, undefined, t48743, uint32_t(1)); }); Value sh3_26213 = ({ const Value t48744[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_26207, undefined, t48744, uint32_t(1)); }); bool big3_26214 = less(get(P15_26206, NM(250), SITE(30909)), Value(3.0), 1);
(void)({ const Value t48745 = P15_26206; ({ const Value t48746[] = {Value(((-w_26209) / 2.0)), Value(0.0), Value(w_26209), Value(3.2), white2_26211}; invoke(t48745, NM(107), SITE(30910), t48746, uint32_t(5)); }); });
(void)({ const Value t48747 = P15_26206; ({ const Value t48748[] = {listed({listed({Value((((-w_26209) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_26209) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_26209 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_26209 / 2.0) + 0.4)), Value(3.0)})}), th2_26212}; invoke(t48747, NM(260), SITE(30911), t48748, uint32_t(2)); }); });
Value G17_26215 = ((kind3_26210 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_26210 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t48749(listed({Value((-1.0)), Value(1.0)})); t48749.next();) { Value d_26217 = t48749.now();
(void)({ const Value t48750 = P15_26206; ({ const Value t48751[] = {listed({listed({Value(((num(d_26217) * w_26209) / 2.0)), Value(0.0)}), listed({Value(((num(d_26217) * w_26209) / 2.0)), Value(3.2)}), listed({Value((num(d_26217) * ((w_26209 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_26217) * ((w_26209 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_26217) * ((w_26209 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_26217) * ((w_26209 / 2.0) - 1.2))), Value(3.0)})}), white2_26211}; invoke(t48750, NM(260), SITE(30912), t48751, uint32_t(2)); }); });
}
(void)({ const Value t48752 = P15_26206; ({ const Value t48753[] = {G17_26215, white2_26211}; invoke(t48752, NM(260), SITE(30913), t48753, uint32_t(2)); }); });
(void)({ const Value t48754 = P15_26206; ({ const Value t48755[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t48756[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_26207, undefined, t48756, uint32_t(1)); })}; invoke(t48754, NM(107), SITE(30914), t48755, uint32_t(5)); }); });
(void)({ const Value t48757 = P15_26206; ({ const Value t48758[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t48759[] = {K_26205, ({ const Value t48760[] = {Value(40.0)}; call(r_26208, undefined, t48760, uint32_t(1)); })}; call(G.pane3_2426, undefined, t48759, uint32_t(2)); })}; invoke(t48757, NM(107), SITE(30915), t48758, uint32_t(5)); }); });
double nw_26216 = std::floor((((w_26209 / 2.0) - 3.4) / 2.4));
for (Walk t48761(listed({Value((-1.0)), Value(1.0)})); t48761.next();) { Value d_26218 = t48761.now();
{ double e_26219 = 0.0;
for (; (e_26219 < nw_26216); (e_26219 = (e_26219 + 1.0))) {
{
double x_26220 = (num(d_26218) * (4.0 + (e_26219 * 2.4)));
(void)({ const Value t48763 = P15_26206; ({ const Value t48764[] = {Value((x_26220 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t48765[] = {K_26205, ({ const Value t48766[] = {Value(({ double t48767 = (41.0 + e_26219); (t48767 + (less(d_26218, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_26208, undefined, t48766, uint32_t(1)); })}; call(G.pane3_2426, undefined, t48765, uint32_t(2)); })}; invoke(t48763, NM(107), SITE(30916), t48764, uint32_t(5)); }); });
if (big3_26214) {
{
(void)({ const Value t48768 = P15_26206; ({ const Value t48769[] = {Value((x_26220 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh3_26213}; invoke(t48768, NM(107), SITE(30917), t48769, uint32_t(5)); }); });
(void)({ const Value t48770 = P15_26206; ({ const Value t48771[] = {Value((x_26220 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh3_26213}; invoke(t48770, NM(107), SITE(30918), t48771, uint32_t(5)); }); });
(void)({ const Value t48772 = P15_26206; ({ const Value t48773[] = {listed({listed({listed({Value(x_26220), Value(1.0)}), listed({Value(x_26220), Value(2.5)})}), listed({listed({Value((x_26220 - 0.5)), Value(1.75)}), listed({Value((x_26220 + 0.5)), Value(1.75)})})}), white2_26211, Value(0.7)}; invoke(t48772, NM(261), SITE(30919), t48773, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t48774 = P15_26206; ({ const Value t48775[] = {Value((((-w_26209) / 2.0) - 0.8)), Value(0.0), Value((w_26209 + 1.6)), Value(0.3), ({ const Value t48776[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_26207, undefined, t48776, uint32_t(1)); })}; invoke(t48774, NM(107), SITE(30920), t48775, uint32_t(5)); }); });
return undefined;
}
// grid2 80163
Value f2970(double a2_26319, double y_26320, double ww_26321, double h4_26322, double n3_26323, double fl_26324, Value dark5_26325, double k0_26326, Value i_26306, Value c2_26310, Value P15_26303, Value K_26302, Value L3_26309) { Globals& G = *now_; 
Value g_26327 = Value(object());
{ double e_26328 = 0.0;
for (; (e_26328 < fl_26324); (e_26328 = (e_26328 + 1.0))) {
{ double k_26329 = 0.0;
for (; (k_26329 < n3_26323); (k_26329 = (k_26329 + 1.0))) {
(void)({ const Value t49126 = ({ const Value t49123 = g_26327; const Value t49124 = Value(std::floor((num(({ const Value t49125[] = {i_26306, Value(((e_26328 * 19.0) + k0_26326)), Value(k_26329)}; call(G.hash_228, undefined, t49125, uint32_t(3)); })) * 6.0))); Value t49122 = element(t49123, t49124); if (!truthy(t49122)) { t49122 = Value(array()); put(t49123, t49124, t49122); } t49122; }); ({ const Value t49127[] = {listed({Value((a2_26319 + (((k_26329 + 0.16) * ww_26321) / n3_26323))), Value((y_26320 + (((e_26328 + 0.22) * h4_26322) / fl_26324)))})}; invoke(t49126, NM(2), SITE(31064), t49127, uint32_t(1)); }); });
} }
} }
for (Keys t49128(g_26327); t49128.next();) { Value key7_26330 = t49128.now();
{
(void)({ const Value t49129 = c2_26310; invoke(t49129, NM(174), SITE(31065), nullptr, uint32_t(0)); });
for (Walk t49130(element(g_26327, key7_26330)); t49130.next();) { const Value t49131 = listOf(t49130.now()); Value x_26331 = element(t49131, 0.0); Value b_26332 = element(t49131, 1.0);
(void)({ const Value t49132 = c2_26310; ({ const Value t49133[] = {({ const Value t49134 = P15_26303; ({ const Value t49135[] = {x_26331}; invoke(t49134, NM(108), SITE(31066), t49135, uint32_t(1)); }); }), ({ const Value t49136 = P15_26303; ({ const Value t49137[] = {add(b_26332, Value(((h4_26322 / fl_26324) * 0.58)))}; invoke(t49136, NM(256), SITE(31067), t49137, uint32_t(1)); }); }), Value((((ww_26321 / n3_26323) * 0.68) * num(get(P15_26303, NM(250), SITE(31068))))), Value((((h4_26322 / fl_26324) * 0.58) * num(get(P15_26303, NM(250), SITE(31069)))))}; invoke(t49132, NM(229), SITE(31070), t49133, uint32_t(4)); }); });
}
(void)({ const Value t49148 = ({ const Value t49138 = K_26302; ({ const Value t49139[] = {({ const Value t49140 = K_26302; ({ const Value t49141[] = {({ const Value t49142 = K_26302; ({ const Value t49143[] = {({ const Value t49144 = L3_26309; ({ const Value t49145[] = {dark5_26325}; invoke(t49144, NM(282), SITE(31071), t49145, uint32_t(1)); }); }), get(L3_26309, NM(289), SITE(31072)), Value((0.16 + (0.05 * num(key7_26330))))}; invoke(t49142, NM(249), SITE(31073), t49143, uint32_t(3)); }); }), ((Jmod(num(key7_26330), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2536), Value((0.9 * num(({ const Value t49146 = L3_26309; ({ const Value t49147[] = {Value(((num(key7_26330) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_26330))))}; invoke(t49146, NM(284), SITE(31074), t49147, uint32_t(2)); }); }))))}; invoke(t49140, NM(249), SITE(31075), t49141, uint32_t(3)); }); })}; invoke(t49138, NM(248), SITE(31076), t49139, uint32_t(1)); }); }); set(c2_26310, NM(25), t49148, SITE(31077)); t49148; });
(void)({ const Value t49149 = c2_26310; invoke(t49149, NM(176), SITE(31078), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// street3 80232
Value f2974(Value K_26360, double G17_26361, Value draw4_26362, double free4_26363, Value rooms2_26364) { Globals& G = *now_; 
const Value t49175 = K_26360; needObject(t49175); Value world_26365 = get(t49175, NM(144), SITE(31089)); Value right_26366 = get(t49175, NM(315), SITE(31090)); Value box10_26367 = get(t49175, NM(107), SITE(31091)); Value PX_26368 = get(t49175, NM(311), SITE(31092)); Value PY_26369 = get(t49175, NM(312), SITE(31093)); Value f3_26370 = get(t49175, NM(196), SITE(31094)); Value dz_26371 = get(t49175, NM(300), SITE(31095)); Value s2_26372 = get(t49175, NM(77), SITE(31096)); Value around_26373 = get(t49175, NM(212), SITE(31097)); Value clearOf_26374 = get(t49175, NM(320), SITE(31098)); Value c2_26375 = get(t49175, NM(154), SITE(31099)); double z_26376 = 60.0; double m3_26377 = (num(f3_26370) / num(add(Value(z_26376), dz_26371))); double a2_26378 = (std::floor(((num(s2_26372) - ((({ Value t49177 = ({ const Value t49176[] = {s2_26372, Value(z_26376)}; call(PX_26368, undefined, t49176, uint32_t(2)); }); (num(t49177) - num(get(box10_26367, NM(7), SITE(31100)))); }) + 60.0) / m3_26377)) / G17_26361)) - 1.0); double b_26379 = std::ceil((num(add(s2_26372, Value((((num(right_26366) - num(({ const Value t49178[] = {s2_26372, Value(z_26376)}; call(PX_26368, undefined, t49178, uint32_t(2)); }))) + 40.0) / m3_26377)))) / G17_26361)); Value mat5_26380 = ({ const Value t49179[] = {K_26360}; call(G.near6_2424, undefined, t49179, uint32_t(1)); }); Value ink_26381 = ({ const Value t49180 = K_26360; ({ const Value t49181[] = {get(K_26360, NM(48), SITE(31101)), Value(0.7)}; invoke(t49180, NM(248), SITE(31102), t49181, uint32_t(2)); }); });
(void)({ const double t49182 = 0.9; set(c2_26375, NM(177), Value(t49182), SITE(31103)); t49182; });
(void)({ const Value t49183 = ink_26381; set(c2_26375, NM(173), t49183, SITE(31104)); t49183; });
{ Box* i_26382 = box(Value(a2_26378));
for (bool t49184 = false;; t49184 = true) { if (t49184) { i_26382 = box(i_26382->v); (i_26382->v = Value((num(i_26382->v) + 1.0)));
 } if (!less(i_26382->v, Value(b_26379), 2)) break;
{
double X_26383 = (num(i_26382->v) * G17_26361); Value r_26384 = Value(function(w2975, "r", 1, {world_26365, Value(reinterpret_cast<uint64_t>(i_26382), 0)}, 2)); Value t_26385 = ({ const Value t49185[] = {K_26360, Value(X_26383), Value((X_26383 + G17_26361))}; call(G.homeAt_338, undefined, t49185, uint32_t(3)); });
if (truthy(({ const bool t49189 = ((!truthy(t_26385) || less(f2975(Value(0.0), world_26365, i_26382), Value(free4_26363), 1)) || !truthy(({ const Value t49186[] = {Value((X_26383 + (G17_26361 / 2.0))), Value(((G17_26361 / 2.0) + 18.0))}; call(clearOf_26374, undefined, t49186, uint32_t(2)); }))); t49189 ? Value(t49189) : ({ const Value t49187 = around_26373; ({ const Value t49188[] = {Value(function(w2976, "", 1, {Value(X_26383), Value(G17_26361), rooms2_26364}, 2))}; invoke(t49187, NM(55), SITE(31105), t49188, uint32_t(1)); }); }); }))) {
continue;
}
Value x_26386 = ({ const Value t49190[] = {Value(X_26383), Value(z_26376)}; call(PX_26368, undefined, t49190, uint32_t(2)); }); Value y_26387 = add(({ const Value t49191[] = {({ const Value t49192 = world_26365; ({ const Value t49193[] = {Value((X_26383 + (G17_26361 / 2.0)))}; invoke(t49192, NM(40), SITE(31106), t49193, uint32_t(1)); }); }), Value(z_26376)}; call(PY_26369, undefined, t49191, uint32_t(2)); }), Value(2.0));
(void)({ const Value t49194[] = {K_26360, ({ Value t49195 = get(draw4_26362, NM(64), SITE(31107)); add(t49195, i_26382->v); }), x_26386, y_26387, Value(m3_26377), listed({Value((-6.0)), Value(130.0), Value((G17_26361 + 8.0)), Value(2.0)}), Value(function(w2977, "", 2, {ink_26381, draw4_26362, r_26384, Value(reinterpret_cast<uint64_t>(i_26382), 0), Value(G17_26361), Value(X_26383)}, 2)), Value(function(w2978, "", 1, {x_26386, y_26387, Value(m3_26377), ink_26381}, 2))}; call(G.kept4_1869, undefined, t49194, uint32_t(8)); });
}
} }
return undefined;
}
// function 86036
Value w3037(const Call& c) { (void)c;     Value v_26962 = c[0]; 
return Value((num(v_26962) * 0.5));
}
// function 91402
Value w3137(const Call& c) { Globals& G = *now_; (void)c;   const Value k_27820 = c.fn->held_()[0]; const Value w_27823 = c.fn->held_()[1]; const Value h4_27824 = c.fn->held_()[2]; const Value sd_27825 = c.fn->held_()[3];  Value B13_27826 = c[0]; 
return ({ const Value t52412 = G.S11_2916; const Value t52413 = element(t52412, k_27820); ({ const Value t52414[] = {B13_27826, w_27823, h4_27824, sd_27825}; call(t52413, t52412, t52414, uint32_t(4)); }); });
}
// function 92837
Value w3292(const Call& c) { (void)c;   const Value c2_28800 = c.fn->held_()[0];  Value q2_28825 = c[0]; Value i_28826 = c[1]; 
return ({ const Value t54888 = c2_28800; const Value t54889 = element(t54888, (truthy(i_28826) ? TX(106) : TX(107))); ({ const Value t54890[] = {element(q2_28825, 0.0), element(q2_28825, 1.0)}; call(t54889, t54888, t54890, uint32_t(2)); }); });
}
// r 93102
Value f3317(double n3_29020, Value Q4_29009, Box* i_29014) { Globals& G = *now_; 
return ({ const Value t55335[] = {get(Q4_29009, NM(131), SITE(34812)), Value((7800.0 + n3_29020)), i_29014->v}; call(G.hash_228, undefined, t55335, uint32_t(3)); });
}
// function 93993
Value w3376(const Call& c) { Globals& G = *now_; (void)c;   Box* i_29472 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_29474 = c[0]; 
return ({ const Value t56170[] = {B13_29474, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_29472->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_3025, undefined, t56170, uint32_t(4)); });
}
// function 97615
Value w3536(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_30670 = c.fn->held_()[0]; const Value mixc17_30671 = c.fn->held_()[1]; const Value tone3_30672 = c.fn->held_()[2]; const Value z_30660 = c.fn->held_()[3]; const Value L3_30669 = c.fn->held_()[4]; const double dim15_30678 = num(c.fn->held_()[5]); const Value shone_30681 = c.fn->held_()[6]; const double sun_30680 = num(c.fn->held_()[7]);  Value d_30692 = c[0]; 
return ({ const Value t58822 = G.BODY2_3227; ({ const Value t58823[] = {Value(function(w3537, "", 2, {css12_30670, mixc17_30671, tone3_30672, z_30660, L3_30669, Value(dim15_30678), shone_30681, d_30692, Value(sun_30680)}, 2))}; invoke(t58822, NM(16), SITE(36988), t58823, uint32_t(1)); }); });
}
// baybridge 97758
Value f3546(Value K_30787, Value X_30788, double D10_30789) { Globals& G = *now_; if (missing(D10_30789)) D10_30789 = 960.0; 
const Value t58979 = K_30787; needObject(t58979); Value L3_30790 = get(t58979, NM(186), SITE(37087)); Value mixc17_30791 = get(t58979, NM(249), SITE(37088)); Value css12_30792 = get(t58979, NM(248), SITE(37089)); Value tone3_30793 = get(t58979, NM(299), SITE(37090)); double m3_30794 = ({ Value t58980 = get(K_30787, NM(196), SITE(37091)); (num(t58980) / num(add(Value(D10_30789), get(K_30787, NM(300), SITE(37092))))); }); Value x_30795 = ({ const Value t58981 = K_30787; ({ const Value t58982[] = {X_30788, Value(D10_30789)}; invoke(t58981, NM(311), SITE(37093), t58982, uint32_t(2)); }); }); double W9_30796 = 760.0;
if ((less(x_30795, Value((num(get(get(K_30787, NM(107), SITE(37094)), NM(7), SITE(37095))) - (W9_30796 * m3_30794))), 0) || less(x_30795, add(get(K_30787, NM(315), SITE(37096)), Value((W9_30796 * m3_30794))), 1))) {
return undefined;
}
Value n3_30797 = ({ const Value t58983[] = {K_30787}; call(G.eve3_3157, undefined, t58983, uint32_t(1)); }); double dim15_30798 = (0.3 * (1.0 - num(get(L3_30790, NM(278), SITE(37097))))); Value pale2_30799 = ({ const Value t58984[] = {({ const Value t58985[] = {({ const Value t58986[] = {({ const Value t58987[] = {Value(D10_30789), ({ const Value t58988 = L3_30790; ({ const Value t58989[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t58988, NM(282), SITE(37098), t58989, uint32_t(1)); }); })}; call(tone3_30793, undefined, t58987, uint32_t(2)); }), get(L3_30790, NM(78), SITE(37099)), Value(dim15_30798)}; call(mixc17_30791, undefined, t58986, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_30797)))}; call(mixc17_30791, undefined, t58985, uint32_t(3)); })}; call(css12_30792, undefined, t58984, uint32_t(1)); }); Value steel_30800 = ({ const Value t58990[] = {({ const Value t58991[] = {({ const Value t58992[] = {({ const Value t58993[] = {Value(D10_30789), ({ const Value t58994 = L3_30790; ({ const Value t58995[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t58994, NM(282), SITE(37100), t58995, uint32_t(1)); }); })}; call(tone3_30793, undefined, t58993, uint32_t(2)); }), get(L3_30790, NM(78), SITE(37101)), Value(dim15_30798)}; call(mixc17_30791, undefined, t58992, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_30797)))}; call(mixc17_30791, undefined, t58991, uint32_t(3)); })}; call(css12_30792, undefined, t58990, uint32_t(1)); }); Value P15_30801 = ({ const Value t58996[] = {K_30787, x_30795, ({ const Value t58997 = K_30787; ({ const Value t58998[] = {Value(0.0), Value(D10_30789)}; invoke(t58997, NM(312), SITE(37102), t58998, uint32_t(2)); }); }), Value(m3_30794), TX(1496)}; call(G.pen6_3148, undefined, t58996, uint32_t(5)); }); double T5_30802 = 285.0; Value cab3_30803 = Value(array()); Value han_30804 = Value(array()); Value beads_30805 = Value(array());
{ double a2_30810 = (-399.0);
for (; (a2_30810 <= 399.0); (void)(a2_30810 = (a2_30810 + 14.25))) {
{
(void)({ const Value t59000 = cab3_30803; ({ const Value t59001[] = {listed({Value(a2_30810), f3547(a2_30810, T5_30802)})}; invoke(t59000, NM(2), SITE(37103), t59001, uint32_t(1)); }); });
if ((std::fabs(a2_30810) < 392.0)) {
{
(void)({ const Value t59002 = han_30804; ({ const Value t59003[] = {listed({listed({Value(a2_30810), f3547(a2_30810, T5_30802)}), listed({Value(a2_30810), Value(55.0)})})}; invoke(t59002, NM(2), SITE(37104), t59003, uint32_t(1)); }); });
(void)({ const Value t59004 = beads_30805; ({ const Value t59005[] = {listed({Value(a2_30810), f3547(a2_30810, T5_30802)})}; invoke(t59004, NM(2), SITE(37105), t59005, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t59006 = P15_30801; ({ const Value t59007[] = {listed({listed({Value((-W9_30796)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W9_30796), Value(4.0)}), listed({Value(W9_30796), Value(0.0)}), listed({Value((W9_30796 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W9_30796) + 40.0)), Value(0.0)}), listed({Value((-W9_30796)), Value(0.0)})}), steel_30800, Value(false)}; invoke(t59006, NM(260), SITE(37106), t59007, uint32_t(3)); }); });
(void)({ const Value t59008 = P15_30801; ({ const Value t59009[] = {listed({listed({listed({Value((-W9_30796)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W9_30796), Value(8.0)})})}), pale2_30799, Value(Jmax(1.0, (3.0 * m3_30794)))}; invoke(t59008, NM(261), SITE(37107), t59009, uint32_t(3)); }); });
{ double a2_30811 = ((-W9_30796) + 90.0);
for (; (a2_30811 < W9_30796); (void)(a2_30811 = (a2_30811 + 60.0))) {
if ((std::fabs(a2_30811) > 405.0)) {
(void)({ const Value t59011 = P15_30801; ({ const Value t59012[] = {Value((a2_30811 - 3.0)), Value(0.0), Value(6.0), ({ const Value t59013[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_30811) - 399.0) / (W9_30796 - 399.0)))}; call(G.mix3_225, undefined, t59013, uint32_t(3)); }), steel_30800, Value(false)}; invoke(t59011, NM(107), SITE(37108), t59012, uint32_t(6)); }); });
}
} }
Value tr_30807 = Value(array());
{ double a2_30812 = (-399.0);
for (; (a2_30812 < 399.0); (void)(a2_30812 = (a2_30812 + 14.25))) {
(void)({ const Value t59015 = tr_30807; ({ const Value t59016[] = {listed({listed({Value(a2_30812), Value(44.0)}), listed({Value((a2_30812 + 7.0)), Value(52.0)}), listed({Value((a2_30812 + 14.25)), Value(44.0)})})}; invoke(t59015, NM(2), SITE(37109), t59016, uint32_t(1)); }); });
} }
(void)({ const Value t59017 = P15_30801; ({ const Value t59018[] = {tr_30807, ({ const Value t59019[] = {({ const Value t59020[] = {get(L3_30790, NM(78), SITE(37110)), get(L3_30790, NM(289), SITE(37111)), Value(0.4)}; call(mixc17_30791, undefined, t59020, uint32_t(3)); }), Value(0.5)}; call(css12_30792, undefined, t59019, uint32_t(2)); }), Value(0.5)}; invoke(t59017, NM(261), SITE(37112), t59018, uint32_t(3)); }); });
(void)({ const Value t59021 = P15_30801; ({ const Value t59022[] = {han_30804, pale2_30799, Value(0.45)}; invoke(t59021, NM(261), SITE(37113), t59022, uint32_t(3)); }); });
(void)({ const Value t59023 = P15_30801; ({ const Value t59024[] = {listed({cab3_30803}), pale2_30799, Value(Jmax(1.0, (2.2 * m3_30794)))}; invoke(t59023, NM(261), SITE(37114), t59024, uint32_t(3)); }); });
for (Walk t59025(listed({Value((-1.0)), Value(1.0)})); t59025.next();) { Value d_30813 = t59025.now();
{
(void)({ const Value t59026 = P15_30801; ({ const Value t59027[] = {listed({listed({Value(((num(d_30813) * T5_30802) - 9.0)), Value(0.0)}), listed({Value(((num(d_30813) * T5_30802) - 5.0)), Value(126.0)}), listed({Value(((num(d_30813) * T5_30802) - 1.6)), Value(126.0)}), listed({Value(((num(d_30813) * T5_30802) - 3.6)), Value(0.0)})}), pale2_30799, Value(false)}; invoke(t59026, NM(260), SITE(37115), t59027, uint32_t(3)); }); });
(void)({ const Value t59028 = P15_30801; ({ const Value t59029[] = {listed({listed({Value(((num(d_30813) * T5_30802) + 9.0)), Value(0.0)}), listed({Value(((num(d_30813) * T5_30802) + 5.0)), Value(126.0)}), listed({Value(((num(d_30813) * T5_30802) + 1.6)), Value(126.0)}), listed({Value(((num(d_30813) * T5_30802) + 3.6)), Value(0.0)})}), pale2_30799, Value(false)}; invoke(t59028, NM(260), SITE(37116), t59029, uint32_t(3)); }); });
for (Walk t59030(listed({Value(62.0), Value(96.0), Value(118.0)})); t59030.next();) { Value h4_30814 = t59030.now();
(void)({ const Value t59031 = P15_30801; ({ const Value t59032[] = {Value(((num(d_30813) * T5_30802) - 6.0)), h4_30814, Value(12.0), Value(4.0), pale2_30799, Value(false)}; invoke(t59031, NM(107), SITE(37117), t59032, uint32_t(6)); }); });
}
(void)({ const Value t59033 = P15_30801; ({ const Value t59034[] = {Value(((num(d_30813) * T5_30802) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_30800, Value(false)}; invoke(t59033, NM(107), SITE(37118), t59034, uint32_t(6)); }); });
}
}
if (less(n3_30797, Value(0.03), 1)) {
{
Value d_30815 = ({ const Value t59035[] = {K_30787}; call(G.dayOf2_3145, undefined, t59035, uint32_t(1)); }); Value q2_30816 = ((less(d_30815, Value(80.0), 1) && less(d_30815, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_30817 = ({ Value t59037 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t59037, Jmod(std::floor((num(({ const Value t59036[] = {K_30787}; call(G.hourOf_3146, undefined, t59036, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t59038[] = {K_30787, P15_30801, ({ const Value t59039 = beads_30805; ({ const Value t59040[] = {Value(function(w3548, "", 2, {}, 2))}; invoke(t59039, NM(52), SITE(37119), t59040, uint32_t(1)); }); }), ((less(d_30815, Value(334.0), 1) || less(d_30815, Value(6.0), 0)) ? q22_30817 : q2_30816), n3_30797, Value(1.1)}; call(G.lampRow_2482, undefined, t59038, uint32_t(6)); });
const Value t59041 = K_30787; needObject(t59041); Value c2_30818 = get(t59041, NM(154), SITE(37120));
(void)({ const Value t59043 = ({ const Value t59042[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_30797)))}; call(css12_30792, undefined, t59042, uint32_t(2)); }); set(c2_30818, NM(25), t59043, SITE(37121)); t59043; });
{ double e_30821 = 0.0;
for (; (e_30821 < 26.0); (e_30821 = (e_30821 + 1.0))) {
{
double u_30822 = (Jmod((Jmod(({ double t59048 = ({ double t59046 = ({ Value t59045 = get(K_30787, NM(148), SITE(37122)); (num(t59045) * (truthy(double(i32(e_30821) & i32(1.0))) ? 17.0 : (-15.0))); }); (t59046 + (e_30821 * 61.0)); }); (t59048 + (9.0 * num(({ const Value t59047[] = {Value(4.0), Value(e_30821)}; call(G.hash_228, undefined, t59047, uint32_t(2)); })))); }), (2.0 * W9_30796)) + (2.0 * W9_30796)), (2.0 * W9_30796)) - W9_30796);
(void)({ const Value t59052 = ({ const Value t59049[] = {(truthy(double(i32(e_30821) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t59051 = (0.85 * num(n3_30797)); (t59051 * num(({ const Value t59050[] = {Value(((W9_30796 - std::fabs(u_30822)) / 80.0))}; call(G.clamp4_224, undefined, t59050, uint32_t(1)); }))); }))}; call(css12_30792, undefined, t59049, uint32_t(2)); }); set(c2_30818, NM(25), t59052, SITE(37123)); t59052; });
(void)({ const Value t59053 = c2_30818; ({ const Value t59054[] = {({ const Value t59055 = P15_30801; ({ const Value t59056[] = {Value(u_30822)}; invoke(t59055, NM(108), SITE(37124), t59056, uint32_t(1)); }); }), Value((num(({ const Value t59057 = P15_30801; ({ const Value t59058[] = {({ const Value t59059[] = {Value(54.0), Value(10.0), ({ const Value t59060[] = {Value(std::fabs(u_30822)), Value(399.0), Value(W9_30796)}; call(G.ease_227, undefined, t59060, uint32_t(3)); })}; call(G.mix3_225, undefined, t59059, uint32_t(3)); })}; invoke(t59057, NM(256), SITE(37125), t59058, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t59053, NM(44), SITE(37126), t59054, uint32_t(4)); }); });
}
} }
for (Walk t59061(listed({Value((-1.0)), Value(1.0)})); t59061.next();) { Value e_30823 = t59061.now();
{
(void)({ const Value t59062[] = {K_30787, ({ const Value t59063 = P15_30801; ({ const Value t59064[] = {Value((num(e_30823) * T5_30802))}; invoke(t59063, NM(108), SITE(37127), t59064, uint32_t(1)); }); }), ({ const Value t59065 = P15_30801; ({ const Value t59066[] = {Value(90.0)}; invoke(t59065, NM(256), SITE(37128), t59066, uint32_t(1)); }); }), Value((60.0 * m3_30794)), G.WHITE24_3137, Value((0.3 * num(n3_30797)))}; call(G.glow3_2428, undefined, t59062, uint32_t(6)); });
(void)({ const Value t59067[] = {K_30787, ({ const Value t59068 = P15_30801; ({ const Value t59069[] = {Value((num(e_30823) * T5_30802))}; invoke(t59068, NM(108), SITE(37129), t59069, uint32_t(1)); }); }), ({ const Value t59070 = K_30787; ({ const Value t59071[] = {Value(0.0), Value(D10_30789)}; invoke(t59070, NM(312), SITE(37130), t59071, uint32_t(2)); }); }), Value((12.0 * m3_30794)), Value(26.0), G.WHITE24_3137, Value((0.3 * num(n3_30797)))}; call(G.mirror6_3232, undefined, t59067, uint32_t(7)); });
}
}
}
}
return undefined;
}
// r 98457
Value f3623(double n3_31307, Value world_31289, Box* i_31301) { Globals& G = *now_; 
return ({ const Value t60432[] = {get(world_31289, NM(131), SITE(37666)), Value((4700.0 + n3_31307)), i_31301->v}; call(G.hash_228, undefined, t60432, uint32_t(3)); });
}
// r 98841
Value f3665(double n3_31569, double s2_31560) { Globals& G = *now_; 
return ({ const Value t61068[] = {Value(s2_31560), Value(n3_31569), Value(65.0)}; call(G.hash_228, undefined, t61068, uint32_t(3)); });
}
// lines 103820
Value f3796(Value land2_32684, Value b_32685) { Globals& G = *now_; 
Value M7_32686 = ({ const Value t63712 = land2_32684; Value t63711 = get(t63712, NM(1691), SITE(39309)); if (!truthy(t63711)) { t63711 = construct(global(NM(412), SITE(39311)), nullptr, uint32_t(0)); set(t63712, NM(1691), t63711, SITE(39310)); } t63711; }); double key7_32687 = Jround(num(get(b_32685, NM(77), SITE(39312))));
Value l_32688 = ({ const Value t63713 = M7_32686; ({ const Value t63714[] = {Value(key7_32687)}; invoke(t63713, NM(191), SITE(39313), t63714, uint32_t(1)); }); });
if (truthy(l_32688)) {
return l_32688;
}
if (less(get(M7_32686, NM(192), SITE(39314)), Value(60.0), 1)) {
(void)({ const Value t63715 = M7_32686; invoke(t63715, NM(193), SITE(39315), nullptr, uint32_t(0)); });
}
(void)(l_32688 = Value(array()));
double a2_32689 = ({ Value t63716 = get(b_32685, NM(77), SITE(39316)); (num(t63716) - G.REACH3_3411); }); double n3_32690 = std::ceil((({ double t63718 = ({ Value t63717 = get(b_32685, NM(75), SITE(39317)); (num(t63717) - num(get(b_32685, NM(77), SITE(39318)))); }); (t63718 + (2.0 * G.REACH3_3411)); }) / 2.0)); Value sum5_32691 = ({ const Value t63719[] = {Value((n3_32690 + 1.0))}; construct(global(NM(528), SITE(39319)), t63719, uint32_t(1)); }); Value top3_32692 = ({ const Value t63720[] = {Value((n3_32690 + 1.0))}; construct(global(NM(528), SITE(39320)), t63720, uint32_t(1)); });
for (Walk t63721(listed({Value((-1.0)), Value(1.0)})); t63721.next();) { Value side7_32694 = t63721.now();
for (Walk t63722(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t63722.next();) { Value e_32695 = t63722.now();
{
Value z_32696 = add(Value((less(side7_32694, Value(0.0), 0) ? 36.0 : 49.0)), e_32695);
Value was_32697 = ({ const Value t63723 = land2_32684; ({ const Value t63724[] = {Value(a2_32689), z_32696, side7_32694}; invoke(t63723, NM(321), SITE(39321), t63724, uint32_t(3)); }); });
{ double i_32698 = 1.0;
for (; (i_32698 <= n3_32690); (i_32698 = (i_32698 + 1.0))) {
{
Value v_32699 = ({ const Value t63726 = land2_32684; ({ const Value t63727[] = {Value((a2_32689 + (i_32698 * 2.0))), z_32696, side7_32694}; invoke(t63726, NM(321), SITE(39322), t63727, uint32_t(3)); }); }); double q2_32700 = ({ double t63728 = (std::fabs((num(v_32699) - num(was_32697))) / 2.0); (t63728 * (less(e_32695, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t63729 = sum5_32691; const Value t63730 = Value(i_32698); const Value t63731 = element(t63729, t63730); const Value t63732 = add(t63731, Value((q2_32700 / 12.0))); put(t63729, t63730, t63732); t63732; });
(void)({ double t63734 = i_32698; ({ const double t63733 = Jmax(num(element(top3_32692, i_32698)), q2_32700); put(top3_32692, Value(t63734), Value(t63733)); t63733; }); });
(void)(was_32697 = v_32699);
}
} }
}
}
}
double way3_32693 = 0.0;
{ double i_32701 = 1.0;
for (; (i_32701 <= n3_32690); (i_32701 = (i_32701 + 1.0))) {
{
double q2_32702 = ({ Value t63736 = element(sum5_32691, i_32701); Jmax(num(t63736), (0.55 * num(element(top3_32692, i_32701)))); });
if ((q2_32702 < 0.05)) {
{
(void)(way3_32693 = 0.0);
continue;
}
}
(void)(way3_32693 = (way3_32693 + (2.0 * Jhypot(1.0, Jmin(q2_32702, 2.2)))));
if (({ double t63737 = way3_32693; (t63737 >= ((q2_32702 < 0.3) ? 6.5 : G.LONG4_3412)); })) {
{
(void)({ const Value t63738 = l_32688; ({ const Value t63739[] = {Value(((a2_32689 + (i_32701 * 2.0)) - 1.0))}; invoke(t63738, NM(2), SITE(39323), t63739, uint32_t(1)); }); });
(void)(way3_32693 = 0.0);
}
}
}
} }
(void)({ const Value t63740 = M7_32686; ({ const Value t63741[] = {Value(key7_32687), l_32688}; invoke(t63740, NM(194), SITE(39324), t63741, uint32_t(2)); }); });
return l_32688;
}
// one9 104342
double f3877(Value x_33417, Value y_33418, double d_33419) { 
return (std::fabs((num(x_33417) - num(y_33418))) / Jmax(d_33419, 3.0));
}
// function 104533
Value w3918(const Call& c) { (void)c;   Box* I2_33547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near13_33549 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_33512 = c.fn->held_()[2];  Value e_33575 = c[0]; 
return f3912(e_33575, (({ Value t65226 = get(get(e_33575, NM(1016), SITE(40402)), NM(196), SITE(40403)); equal(t65226, I2_33547->v); }) ? get(e_33575, NM(1016), SITE(40401)) : near13_33549->v), sc_33512);
}
// face5 104984
Value f3971(Value l_33870, double d_33871, Value c3_33872, Value e_33866, Value a2_33852, Value dock_33849, Value L3_33847) { Globals& G = *now_; 
double o_33873 = ({ double t65649 = G.P13_3473; (t65649 + (num(e_33866) * d_33871)); }); Value g_33874 = ({ const Value t65650 = l_33870; ({ const Value t65651[] = {Value(function(w3972, "", 1, {a2_33852, dock_33849, Value(o_33873)}, 2))}; invoke(t65650, NM(16), SITE(40730), t65651, uint32_t(1)); }); });
(void)({ const Value t65652 = L3_33847; ({ Arr* t65653 = array(3); spread(t65653, (less(e_33866, Value(0.0), 0) ? listed({element(g_33874, 1.0), element(g_33874, 0.0), element(g_33874, 3.0), element(g_33874, 2.0)}) : g_33874)); t65653->push(c3_33872); t65653->push(Value(3.0)); const Value t65653r = invoke(t65652, NM(1650), SITE(40731), t65653->a, uint32_t(t65653->n)); keep(t65653); t65653r; }); });
return undefined;
}
// bar3 104987
Value f3973(double x_33877, double y_33878, double w_33879, double h4_33880, double d_33881, Value c3_33882, Value e_33866, Value a2_33852, Value dock_33849, Value L3_33847) { 
return f3971(listed({listed({Value(x_33877), Value(y_33878)}), listed({Value((x_33877 + w_33879)), Value(y_33878)}), listed({Value((x_33877 + w_33879)), Value((y_33878 + h4_33880))}), listed({Value(x_33877), Value((y_33878 + h4_33880))})}), d_33881, c3_33882, e_33866, a2_33852, dock_33849, L3_33847);
}
// flag3 106176
Value f4057(Value q2_34577, double h4_34578, double high4_34579, Value word4_34580, Value col_34581, Value ink_34582, Value L3_34292, Value C6_34299, Value sc_34291, Value out10_34293) { Globals& G = *now_; 
Value G17_34583 = ({ const Value t66857[] = {word4_34580}; call(G.strokes_331, undefined, t66857, uint32_t(1)); }); double k_34584 = (high4_34579 * 0.6); double wide4_34585 = ((num(get(G17_34583, NM(4), SITE(41325))) * k_34584) + (high4_34579 * 0.34)); Value e_34586 = get(q2_34577, NM(109), SITE(41326));
for (Walk t66858(listed({Value((-1.0)), Value(1.0)})); t66858.next();) { Value dir_34587 = t66858.now();
{
Value p_34588 = f4025(({ Value t66859 = get(q2_34577, NM(108), SITE(41327)); add(t66859, Value((num(dir_34587) * 0.07))); }), C6_34299, sc_34291, out10_34293); double o0_34589 = ({ Value t66860 = f4027(p_34588, e_34586); (num(t66860) - (num(e_34586) * (0.06 + wide4_34585))); }); Value lo_34590 = (less(e_34586, Value(0.0), 1) ? Value(o0_34589) : add(f4027(p_34588, e_34586), Value(0.06)));
(void)({ const Value t66861 = L3_34292; ({ const Value t66862[] = {f4026(p_34588, lo_34590, Value(h4_34578), out10_34293), f4026(p_34588, add(lo_34590, Value(wide4_34585)), Value(h4_34578), out10_34293), f4026(p_34588, add(lo_34590, Value(wide4_34585)), Value((h4_34578 + high4_34579)), out10_34293), f4026(p_34588, lo_34590, Value((h4_34578 + high4_34579)), out10_34293), col_34581, Value(2.0)}; invoke(t66861, NM(1650), SITE(41328), t66862, uint32_t(6)); }); });
Value f3_34591 = f4025(({ Value t66863 = get(q2_34577, NM(108), SITE(41329)); add(t66863, Value((num(dir_34587) * 0.1))); }), C6_34299, sc_34291, out10_34293); bool flip4_34592 = less(dir_34587, Value(0.0), 1);
for (Walk t66864(get(G17_34583, NM(198), SITE(41330))); t66864.next();) { const Value t66865 = listOf(t66864.now()); Value x02_34593 = element(t66865, 0.0); Value y02_34594 = element(t66865, 1.0); Value x12_34595 = element(t66865, 2.0); Value y12_34596 = element(t66865, 3.0); Value th2_34597 = element(t66865, 4.0);
{
double dx_34600 = (num(x12_34595) - num(x02_34593)); double dy_34601 = (num(y12_34596) - num(y02_34594)); double z_34602 = ({ const double t66866 = Jhypot(dx_34600, dy_34601); truthy(t66866) ? t66866 : 1.0; }); double nx_34603 = ((((-dy_34601) / z_34602) * num(th2_34597)) / 2.0); double ny_34604 = (((dx_34600 / z_34602) * num(th2_34597)) / 2.0); double ex_34605 = (((dx_34600 / z_34602) * num(th2_34597)) * 0.5); double ey_34606 = (((dy_34601 / z_34602) * num(th2_34597)) * 0.5);
(void)({ const Value t66867 = L3_34292; ({ const Value t66868[] = {({ Value t66869 = f4058(Value(((num(x02_34593) - ex_34605) + nx_34603)), lo_34590, flip4_34592, wide4_34585, high4_34579, k_34584); f4026(f3_34591, t66869, Value(f4059(Value(((num(y02_34594) - ey_34606) + ny_34604)), h4_34578, high4_34579, k_34584)), out10_34293); }), ({ Value t66870 = f4058(add(add(x12_34595, Value(ex_34605)), Value(nx_34603)), lo_34590, flip4_34592, wide4_34585, high4_34579, k_34584); f4026(f3_34591, t66870, Value(f4059(add(add(y12_34596, Value(ey_34606)), Value(ny_34604)), h4_34578, high4_34579, k_34584)), out10_34293); }), ({ Value t66871 = f4058(Value((num(add(x12_34595, Value(ex_34605))) - nx_34603)), lo_34590, flip4_34592, wide4_34585, high4_34579, k_34584); f4026(f3_34591, t66871, Value(f4059(Value((num(add(y12_34596, Value(ey_34606))) - ny_34604)), h4_34578, high4_34579, k_34584)), out10_34293); }), ({ Value t66872 = f4058(Value(((num(x02_34593) - ex_34605) - nx_34603)), lo_34590, flip4_34592, wide4_34585, high4_34579, k_34584); f4026(f3_34591, t66872, Value(f4059(Value(((num(y02_34594) - ey_34606) - ny_34604)), h4_34578, high4_34579, k_34584)), out10_34293); }), ink_34582, Value(2.0)}; invoke(t66867, NM(1650), SITE(41331), t66868, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(261), {Value(wide4_34585)});
}
// function 108651
Value w4121(const Call& c) { (void)c;   const Value out10_34848 = c.fn->held_()[0];  Value i_35066 = c[0]; Value X_35067 = c[1]; 
if ((less(X_35067, Value(6.0), 0) && less(X_35067, Value((-8.0)), 1))) {
return undefined;
}
for (Walk t67498(listed({listed({Value((-3.7)), Value(1.0)}), listed({Value(0.0), Value(1.0)})})); t67498.next();) { const Value t67499 = listOf(t67498.now()); Value o_35068 = element(t67499, 0.0); Value g_35069 = element(t67499, 1.0);
{
Value c2_35070 = listed({Value(172.0), Value(172.0), Value(160.0)}); Value x_35071 = add(X_35067, Value(9.0));
(void)({ const Value t67500 = out10_34848; ({ const Value t67501[] = {made(SHAPE(614), {listed({listed({x_35071, Value((num(o_35068) - 0.09))}), listed({add(x_35071, Value(1.9)), Value((num(o_35068) - 0.09))}), listed({add(x_35071, Value(1.9)), add(o_35068, Value(0.09))}), listed({x_35071, add(o_35068, Value(0.09))})}), c2_35070})}; invoke(t67500, NM(2), SITE(41551), t67501, uint32_t(1)); }); });
(void)({ const Value t67502 = out10_34848; ({ const Value t67503[] = {made(SHAPE(614), {listed({listed({add(x_35071, Value(1.9)), Value((num(o_35068) - 0.32))}), listed({add(x_35071, Value(3.0)), o_35068}), listed({add(x_35071, Value(3.0)), o_35068}), listed({add(x_35071, Value(1.9)), add(o_35068, Value(0.32))})}), c2_35070})}; invoke(t67502, NM(2), SITE(41552), t67503, uint32_t(1)); }); });
(void)({ g_35069; undefined; });
}
}
return undefined;
}
// rise 112048
Value f4358(Value x_36594, Value lots_36577, Value drawn2_36569, Value ground5_36568, Value off3_36567, Value sg_36571, Value M7_36572, Value cols2_36573, Value sc_36563, Value out10_36565) { 
(void)(x_36594 = Value((Jround((num(x_36594) * 2.0)) / 2.0)));
Value v_36595 = ({ const Value t70147 = lots_36577; ({ const Value t70148[] = {x_36594}; invoke(t70147, NM(191), SITE(43645), t70148, uint32_t(1)); }); });
if (({ Value t70149 = v_36595; equal(t70149, ({ 0.0; undefined; })); })) {
{
Value a2_36596 = f4357(x_36594, 0.0, ground5_36568, off3_36567, sg_36571, M7_36572, cols2_36573, sc_36563, out10_36565);
(void)({ const Value t70150 = lots_36577; ({ const Value t70151[] = {x_36594, (v_36595 = listed({Value((num(a2_36596) - num(({ const Value t70152[] = {x_36594}; call(drawn2_36569, undefined, t70152, uint32_t(1)); })))), Value(std::fabs(({ Value t70153 = f4357(add(x_36594, Value(5.0)), 0.0, ground5_36568, off3_36567, sg_36571, M7_36572, cols2_36573, sc_36563, out10_36565); (num(t70153) - num(f4357(Value((num(x_36594) - 5.0)), 0.0, ground5_36568, off3_36567, sg_36571, M7_36572, cols2_36573, sc_36563, out10_36565))); })))}))}; invoke(t70150, NM(194), SITE(43646), t70151, uint32_t(2)); }); });
}
}
return v_36595;
}
// wall3 113572
Value f4474(Value A3_37336) { 
Value H6_37337 = get(A3_37336, NM(1793), SITE(44548)); Value p_37338 = get(A3_37336, NM(1795), SITE(44549)); Value e_37339 = get(A3_37336, NM(832), SITE(44550));
if ((!truthy(({ Value t71616; t71616 = ({ const Value t71617 = H6_37337; if (t71617.none()) goto L71615; get(t71617, NM(140), SITE(44551)); }); L71615: t71616; })) || !truthy(p_37338))) {
return undefined;
}
(void)({ const Value t71618 = get(A3_37336, NM(327), SITE(44552)); ({ const Value t71619[] = {TX(351), listed({Value(({ Value t71620 = get(p_37338, NM(7), SITE(44553)); (num(t71620) - num(element(e_37339, 0.0))); })), Value(({ Value t71621 = get(p_37338, NM(8), SITE(44554)); (num(t71621) - num(element(e_37339, 1.0))); })), Value(({ Value t71622 = get(p_37338, NM(133), SITE(44555)); (num(t71622) - num(element(e_37339, 2.0))); }))})}; invoke(t71618, NM(194), SITE(44556), t71619, uint32_t(2)); }); });
(void)({ const Value t71623 = get(A3_37336, NM(327), SITE(44557)); ({ const Value t71624[] = {TX(1813), get(H6_37337, NM(196), SITE(44558)), Value((num(get(H6_37337, NM(140), SITE(44559))) * 7.0))}; invoke(t71623, NM(818), SITE(44560), t71624, uint32_t(3)); }); });
return undefined;
}
Value w4474(const Call& c) { (void)c;  return Value(f4474(c[0])); }
// F6 113902
double f4520(Value p_37627) { Globals& G = *now_; 
return ({ double t72181 = (-num(get(p_37627, NM(1688), SITE(44994)))); (t72181 - G.ARCH_3807); });
}
Value w4520(const Call& c) { (void)c;  return Value(f4520(c[0])); }
// function 114184
Value w4562(const Call& c) { Globals& G = *now_; (void)c;   const double M7_37882 = num(c.fn->held_()[0]); const Value k_37889 = c.fn->held_()[1]; const Value seed2_37881 = c.fn->held_()[2]; const double X_37876 = num(c.fn->held_()[3]); const double wide4_37879 = num(c.fn->held_()[4]); const double z_37877 = num(c.fn->held_()[5]); const double deep4_37883 = num(c.fn->held_()[6]); const Value side7_37878 = c.fn->held_()[7]; const Value c0_37885 = c.fn->held_()[8]; const Value u_37888 = c.fn->held_()[9]; const double H6_37880 = num(c.fn->held_()[10]); const Value e_37890 = c.fn->held_()[11]; const Value sc_37859 = c.fn->held_()[12]; const Value out10_37863 = c.fn->held_()[13];  Value __37891 = c[0]; Value i_37892 = c[1]; 
double g_37893 = ((num(i_37892) / M7_37882) * 6.2832); double b_37894 = (num(k_37889) * (0.86 + (0.28 * num(({ const Value t72531[] = {seed2_37881, Value(5.0), i_37892}; call(G.hash_228, undefined, t72531, uint32_t(3)); }))))); Value s2_37895 = f4568((X_37876 + ((wide4_37879 * b_37894) * std::cos(g_37893))), Value((z_37877 + ((deep4_37883 * b_37894) * std::sin(g_37893)))), side7_37878, sc_37859, out10_37863);
return ({ const Value t72532 = s2_37895; ({ const Value t72533[] = {({ Value t72537 = ({ const Value t72534[] = {Value((num(get(s2_37895, NM(197), SITE(45191))) - 0.4)), get(c0_37885, NM(197), SITE(45192)), u_37888}; call(G.mix3_225, undefined, t72534, uint32_t(3)); }); add(t72537, Value(({ double t72536 = (H6_37880 * num(u_37888)); (t72536 * (truthy(e_37890) ? (0.86 + (0.28 * num(({ const Value t72535[] = {seed2_37881, e_37890, i_37892}; call(G.hash_228, undefined, t72535, uint32_t(3)); })))) : 1.0)); }))); })}; invoke(t72532, NM(231), SITE(45193), t72533, uint32_t(1)); }); });
}
// function 114128
Value w4566(const Call& c) { (void)c;   const Value k_37906 = c.fn->held_()[0];  Value q2_37907 = c[0]; 
return Value((truthy(element(q2_37907, k_37906)) ? 1.0 : 0.0));
}
// up6 117334
double f4674(double m4_38500, Value Ol_38411, Value len2_38403) { 
return (({ Value t73987 = f4673(m4_38500, Ol_38411, len2_38403); (num(t73987) - num(f4673((m4_38500 - 12.0), Ol_38411, len2_38403))); }) / 12.0);
}
// function 117949
Value w4807(const Call& c) { (void)c;   Box* topH_38438 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_38403 = c.fn->held_()[1]; const Value m3_39304 = c.fn->held_()[2]; const Value liftH_38436 = c.fn->held_()[3]; const Value Ol_38411 = c.fn->held_()[4];  Value __39308 = c[0]; Value i_39309 = c[1]; 
return Value((num(f4805(((num(i_39309) * 5.0) + 0.5), topH_38438, len2_38403, m3_39304, liftH_38436, Ol_38411)) / 100.0));
}
// bone 142589
Value f4986(Value ax2_40438, Value ay2_40439, Value bx2_40440, Value by3_40441, Value l1_40442, Value l2_40443, Value side7_40444) { Globals& G = *now_; 
double dx_40445 = (num(bx2_40440) - num(ax2_40438)); double dy_40446 = (num(by3_40441) - num(ay2_40439)); double d_40447 = ({ double t77058 = dx_40445; Jhypot(t77058, dy_40446); });
double top3_40448 = (num(add(l1_40442, l2_40443)) - 0.003);
if ((d_40447 > top3_40448)) {
{
double f3_40451 = (top3_40448 / d_40447);
(void)(dx_40445 = (dx_40445 * f3_40451));
(void)(dy_40446 = (dy_40446 * f3_40451));
(void)(d_40447 = top3_40448);
}
}
if ((d_40447 < 0.08)) {
{
(void)(d_40447 = 0.08);
(void)(dy_40446 = (-d_40447));
(void)(dx_40445 = 0.0);
}
}
double a2_40449 = ({ double t77062 = ({ double t77061 = ({ double t77059 = (num(l1_40442) * num(l1_40442)); (t77059 - (num(l2_40443) * num(l2_40443))); }); (t77061 + ({ double t77060 = d_40447; (t77060 * d_40447); })); }); (t77062 / (2.0 * d_40447)); }); double h4_40450 = (std::sqrt(Jmax(0.0, ((num(l1_40442) * num(l1_40442)) - (a2_40449 * a2_40449)))) * num(side7_40444));
(void)({ Value t77066 = G.J3_4550; ({ const Value t77065 = add(ax2_40438, Value(({ double t77064 = ({ double t77063 = (dx_40445 * a2_40449); (t77063 - (dy_40446 * h4_40450)); }); (t77064 / d_40447); }))); put(t77066, Value(0.0), t77065); t77065; }); });
(void)({ Value t77070 = G.J3_4550; ({ const Value t77069 = add(ay2_40439, Value(({ double t77068 = ({ double t77067 = (dy_40446 * a2_40449); (t77067 + (dx_40445 * h4_40450)); }); (t77068 / d_40447); }))); put(t77070, Value(1.0), t77069); t77069; }); });
(void)({ Value t77072 = G.J3_4550; ({ const Value t77071 = add(ax2_40438, Value(dx_40445)); put(t77072, Value(2.0), t77071); t77071; }); });
(void)({ Value t77074 = G.J3_4550; ({ const Value t77073 = add(ay2_40439, Value(dy_40446)); put(t77074, Value(3.0), t77073); t77073; }); });
return undefined;
}
Value w4986(const Call& c) { (void)c;  return Value(f4986(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 150527
Value w5066(const Call& c) { (void)c;   const Value was_40932 = c.fn->held_()[0];  Value q3_40939 = c[0]; 
return Value(({ Value t78147 = get(q3_40939, NM(1531), SITE(48373)); !equal(t78147, ({ Value t78145; t78145 = ({ const Value t78146 = was_40932; if (t78146.none()) goto L78144; get(t78146, NM(1531), SITE(48374)); }); L78144: t78145; })); }));
}
// amends 156527
Value f5101(Value s2_41176, Value k_41177, Value id_41178, Box* own9_41062, Box* makeCar2_41076, Box* between6_41065, Box* pick7_41066, Box* worth3_41088, Box* stamp3_41061, Box* note2_41054, Box* carName2_41071, Box* low9_41080) { Globals& G = *now_; 
Value D10_41179 = element(G.DOOMED_95, k_41177); Value lost2_41180 = ({ const Value t78464[] = {s2_41176, id_41178}; call(own9_41062->v, undefined, t78464, uint32_t(2)); }); Value was_41181 = ({ const Value t78468 = ({ Value t78466; t78466 = ({ const Value t78467 = lost2_41180; if (t78467.none()) goto L78465; get(t78467, NM(1151), SITE(48698)); }); L78465: t78466; }); !t78468.none() ? t78468 : Value(0.0); }); Value n3_41182 = ({ const Value t78469[] = {s2_41176, Value(19.0), Value(0.72)}; call(makeCar2_41076->v, undefined, t78469, uint32_t(3)); });
(void)({ const Value t78470 = global(NM(50), SITE(48699)); ({ const Value t78471[] = {n3_41182, made(SHAPE(735), {Value(Jmax(46.0, num(get(n3_41182, NM(1893), SITE(48700))))), Value(Jmax(40.0, num(get(n3_41182, NM(1900), SITE(48701))))), Value(Jmax(30.0, num(get(n3_41182, NM(1975), SITE(48702))))), Value(Jmax(45.0, num(get(n3_41182, NM(1977), SITE(48703))))), Value(Jmin(num(get(n3_41182, NM(6), SITE(48704))), 58.0)), Value((390000.0 + (Jround(num(({ const Value t78472[] = {s2_41176, Value(0.0), Value(600.0)}; call(between6_41065->v, undefined, t78472, uint32_t(3)); }))) * 100.0))), listed({made(SHAPE(736), {TX(2793), Value(true), Value(true), Value(0.3)}), made(SHAPE(736), {TX(808), Value(true), Value(true), Value(0.5)}), made(SHAPE(733), {({ const Value t78473[] = {s2_41176, listed({TX(2800), TX(2801), TX(2802)})}; call(pick7_41066->v, undefined, t78473, uint32_t(2)); }), Value(false)})}), Value(0.0), TX(2803)})}; invoke(t78470, NM(443), SITE(48705), t78471, uint32_t(2)); }); });
(void)({ const double t78474 = 290000.0; set(n3_41182, NM(1226), Value(t78474), SITE(48706)); t78474; });
(void)({ Value t78476 = get(n3_41182, NM(1742), SITE(48709)); ({ const double t78475 = Jmax(35.0, num(get(get(n3_41182, NM(1742), SITE(48707)), NM(12), SITE(48708)))); set(t78476, NM(12), Value(t78475), SITE(48710)); t78475; }); });
{ double g_41183 = 0.0;
for (; ((g_41183 < 12.0) && ({ Value t78479 = ({ const Value t78478[] = {n3_41182}; call(worth3_41088->v, undefined, t78478, uint32_t(1)); }); less(t78479, Value((0.85 * num(was_41181))), 1); })); (g_41183 = (g_41183 + 1.0))) {
{
(void)({ const double t78480 = Jmax(32.0, (num(get(n3_41182, NM(6), SITE(48711))) - 4.0)); set(n3_41182, NM(6), Value(t78480), SITE(48712)); t78480; });
(void)({ const Value t78481 = n3_41182; const Value t78483 = get(t78481, NM(1988), SITE(48713)); const Value t78484 = add(t78483, Value(20000.0)); set(t78481, NM(1988), t78484, SITE(48714)); t78484; });
}
} }
(void)({ const Value t78487 = ({ const Value t78485 = get(s2_41176, NM(1417), SITE(48715)); ({ const Value t78486[] = {Value(function(w5102, "", 1, {id_41178}, 2))}; invoke(t78485, NM(52), SITE(48716), t78486, uint32_t(1)); }); }); set(s2_41176, NM(1417), t78487, SITE(48717)); t78487; });
(void)({ const Value t78490 = ({ const Value t78488 = get(s2_41176, NM(1990), SITE(48718)); ({ const Value t78489[] = {Value(function(w5103, "", 1, {id_41178}, 2))}; invoke(t78488, NM(52), SITE(48719), t78489, uint32_t(1)); }); }); set(s2_41176, NM(1990), t78490, SITE(48720)); t78490; });
(void)({ const Value t78491 = get(s2_41176, NM(1417), SITE(48721)); ({ const Value t78492[] = {n3_41182}; invoke(t78491, NM(2), SITE(48722), t78492, uint32_t(1)); }); });
(void)f5136(s2_41176, TX(2804), made(SHAPE(737), {element(get(D10_41179, NM(963), SITE(48723)), 0.0), element(get(D10_41179, NM(963), SITE(48724)), 1.0)}));
(void)({ const Value t78495 = ({ const Value t78494 = get(s2_41176, NM(1982), SITE(48727)); Value t78493 = get(t78494, NM(1991), SITE(48725)); if (!truthy(t78493)) { t78493 = Value(array()); set(t78494, NM(1991), t78493, SITE(48726)); } t78493; }); ({ const Value t78496[] = {made(SHAPE(738), {k_41177, Value(0.0), add(({ const Value t78497[] = {s2_41176}; call(stamp3_41061->v, undefined, t78497, uint32_t(1)); }), Value(3.0))})}; invoke(t78495, NM(2), SITE(48728), t78496, uint32_t(1)); }); });
(void)({ const Value t78498[] = {s2_41176, get(D10_41179, NM(1992), SITE(48729))}; call(note2_41054->v, undefined, t78498, uint32_t(2)); });
(void)({ const Value t78499[] = {s2_41176, glue({TX(2805), ({ const Value t78500[] = {get(D10_41179, NM(6), SITE(48730))}; call(carName2_41071->v, undefined, t78500, uint32_t(1)); }), TX(2806), ({ const Value t78501[] = {element(get(D10_41179, NM(963), SITE(48731)), 0.0)}; call(low9_41080->v, undefined, t78501, uint32_t(1)); }), TX(2807), element(get(D10_41179, NM(963), SITE(48732)), 1.0)})}; call(note2_41054->v, undefined, t78499, uint32_t(2)); });
(void)f5100(s2_41176, k_41177);
return undefined;
}
// function 156463
Value w5177(const Call& c) { (void)c;     Value x2_41399 = c[0]; 
return get(x2_41399, NM(560), SITE(49388));
}
// price 156705
Value w5206(const Call& c) { Globals& G = *now_; (void)c;     Value s2_41454 = c[0]; 
return Value((equal(({ Value t79295; t79295 = ({ const Value t79296 = get(s2_41454, NM(798), SITE(49521)); if (t79296.none()) goto L79294; get(t79296, NM(158), SITE(49522)); }); L79294: t79295; }), TX(2814)) ? (-num(get(({ Value t79293 = G.DOOMED_95; element(t79293, get(get(get(s2_41454, NM(1982), SITE(49517)), NM(1985), SITE(49518)), NM(158), SITE(49519))); }), NM(496), SITE(49520)))) : 0.0));
}
// function 157675
Value w5213(const Call& c) { (void)c;     Value q2_41499 = c[0]; 
return (equal(q2_41499, TX(3017)) ? listed({TX(3017), TX(3022)}) : listed({q2_41499}));
}
// ctx 157659
Value f5231(Value s2_41561, Box* n3_41468, Value D10_41467) { 
Value st4_41562 = ({ const Value t79501 = get(s2_41561, NM(2039), SITE(49738)); truthy(t79501) ? t79501 : made(SHAPE(776), {Value(object()), Value(object())}); }); Value bests_41563 = ({ const Value t79504 = ({ const Value t79502 = global(NM(50), SITE(49739)); ({ const Value t79503[] = {get(get(s2_41561, NM(1969), SITE(49740)), NM(2062), SITE(49741))}; invoke(t79502, NM(51), SITE(49742), t79503, uint32_t(1)); }); }); ({ const Value t79505[] = {Value(function(w5232, "", 1, {}, 2))}; invoke(t79504, NM(16), SITE(49743), t79505, uint32_t(1)); }); }); Value best2_41564 = element(({ const Value t79506 = bests_41563; ({ const Value t79507[] = {Value(function(w5233, "", 2, {}, 2))}; invoke(t79506, NM(67), SITE(49744), t79507, uint32_t(1)); }); }), 0.0); Value both_41565 = ({ const Value t79511 = ({ const Value t79508 = global(NM(50), SITE(49745)); ({ const Value t79509[] = {({ const Value t79510 = get(get(s2_41561, NM(1969), SITE(49746)), NM(352), SITE(49747)); truthy(t79510) ? t79510 : Value(object()); })}; invoke(t79508, NM(458), SITE(49748), t79509, uint32_t(1)); }); }); ({ const Value t79512[] = {Value(function(w5234, "", 1, {s2_41561}, 2))}; invoke(t79511, NM(370), SITE(49749), t79512, uint32_t(1)); }); });
return made(SHAPE(777), {s2_41561, get(st4_41562, NM(196), SITE(49750)), get(st4_41562, NM(1959), SITE(49751)), Value(f5230(s2_41561, D10_41467)), ({ const Value t79513 = D10_41467; ({ const Value t79514[] = {s2_41561}; invoke(t79513, NM(1365), SITE(49752), t79514, uint32_t(1)); }); }), ({ const Value t79515 = best2_41564; !truthy(t79515) ? t79515 : element(best2_41564, 1.0); }), (truthy(both_41565) ? element(get(get(s2_41561, NM(1969), SITE(49753)), NM(2062), SITE(49754)), both_41565) : Value(0.0)), (truthy(both_41565) ? element(get(get(s2_41561, NM(1969), SITE(49755)), NM(352), SITE(49756)), both_41565) : Value(0.0)), ({ const Value t79517 = get(get(st4_41562, NM(196), SITE(49757)), NM(284), SITE(49758)); !t79517.none() ? t79517 : Value((less(get(get(s2_41561, NM(1969), SITE(49759)), NM(2063), SITE(49760)), Value(4.0), 1) && (({ Value t79516 = get(get(s2_41561, NM(1969), SITE(49761)), NM(2063), SITE(49762)); (num(t79516) / Jmax(1.0, num(get(get(s2_41561, NM(1969), SITE(49763)), NM(989), SITE(49764))))); }) > 0.55))); })});
}
Value w5231(const Call& c) { (void)c; Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_41467 = c.fn->held_()[1]; return Value(f5231(c[0], n3_41468, D10_41467)); }
// function 158316
Value w5275(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_41729 = c.fn->held_()[0]; const Value s2_41728 = c.fn->held_()[1];  Value id_41731 = c[0]; 
return ({ const Value t79955 = ({ const Value t79951 = get(element(G.RIVALS_4981, id_41731), NM(2113), SITE(50119)); ({ const Value t79952[] = {cls_41729}; invoke(t79951, NM(292), SITE(50120), t79952, uint32_t(1)); }); }); !truthy(t79955) ? t79955 : Value(({ Value t79954 = get(element(get(s2_41728, NM(2006), SITE(50121)), id_41731), NM(951), SITE(50122)); less(t79954, ({ const Value t79953[] = {s2_41728}; call(G.stamp2_5031, undefined, t79953, uint32_t(1)); }), 2); })); });
}
// function 158639
Value w5317(const Call& c) { (void)c;     Value l_41866 = c[0]; 
return get(l_41866, NM(125), SITE(50524));
}
// callAfter 160083
Value f5399(Value a2_42139, Value b_42140) { 

if (({ Value t81421 = f5400(b_42140); less(t81421, f5400(a2_42139), 1); })) {
return TX(3373);
}
if (truthy(({ const bool t81423 = (less(get(b_42140, NM(1942), SITE(51483)), Value(0.0), 0) && less(get(a2_42139, NM(1942), SITE(51484)), Value(0.0), 3)); t81423 ? Value(t81423) : ({ const Value t81422 = get(get(b_42140, NM(1982), SITE(51485)), NM(1986), SITE(51486)); !truthy(t81422) ? t81422 : Value(!truthy(get(get(a2_42139, NM(1982), SITE(51487)), NM(1986), SITE(51488)))); }); }))) {
return TX(3374);
}
if (truthy(({ const Value t81426 = ({ const Value t81425 = ({ const Value t81424 = get(a2_42139, NM(2090), SITE(51489)); !truthy(t81424) ? t81424 : Value(equal(get(get(a2_42139, NM(2090), SITE(51490)), NM(1799), SITE(51491)), TX(553))); }); !truthy(t81425) ? t81425 : f5401(b_42140); }); !truthy(t81426) ? t81426 : Value(less(get(get(b_42140, NM(2090), SITE(51492)), NM(2063), SITE(51493)), Value(1.0), 1)); }))) {
return TX(3375);
}

if ((({ Value t81427 = f5402(b_42140); less(t81427, f5402(a2_42139), 1); }) && !equal(({ Value t81429; t81429 = ({ const Value t81430 = get(b_42140, NM(2090), SITE(51494)); if (t81430.none()) goto L81428; get(t81430, NM(56), SITE(51495)); }); L81428: t81429; }), TX(3272)))) {
return TX(3376);
}
return null;
}
// function 160830
Value w5485(const Call& c) { (void)c;   const Value s2_42366 = c.fn->held_()[0];  Value g_42421 = c[0]; 
return ({ Obj* t82779 = object(2); copyInto(t82779, g_42421); t82779->put(NM(2008), ({ const Value t82780 = get(g_42421, NM(2008), SITE(52881)); ({ const Value t82781[] = {Value(function(w5486, "", 1, {s2_42366}, 2))}; invoke(t82780, NM(16), SITE(52882), t82781, uint32_t(1)); }); })); Value{t82779}; });
}
// function 160876
Value w5495(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42441 = c.fn->held_()[0];  Value c2_42446 = c[0]; 
return (truthy(get(c2_42446, NM(949), SITE(52963))) ? ({ const Value t82857[] = {s2_42441, c2_42446}; call(G.guard_5176, undefined, t82857, uint32_t(2)); }) : c2_42446);
}
// hang2 162440
Value f5589(Value id_42826, Value f3_42827, Value P15_42818, Value p_42824, Value X_42822, Value B13_42823, Value k_42821) { 
Value q2_42828 = element(get(P15_42818, NM(53), SITE(53515)), id_42826);
if (truthy(q2_42828)) {
(void)({ const Value t83714 = p_42824; ({ const Value t83715[] = {({ const Value t83716[] = {get(q2_42828, NM(7), SITE(53516))}; call(X_42822, undefined, t83716, uint32_t(1)); }), Value((num(B13_42823) - (num(get(q2_42828, NM(8), SITE(53517))) * num(k_42821)))), f3_42827}; invoke(t83714, NM(53), SITE(53518), t83715, uint32_t(3)); }); });
}
return undefined;
}
// cat 162584
Value f5601(Value p_42848, Value t_42849, Value s2_42850) { if (missing(s2_42850)) s2_42850 = Value(object()); 
Value f3_42851 = TX(3961); double tail3_42852 = (std::sin((num(t_42849) * 1.3)) * 0.05); bool blink2_42853 = (Jmod(num(t_42849), 5.3) < 0.15); Value up6_42854 = get(s2_42850, NM(2240), SITE(53566));
(void)({ const Value t83790 = p_42848; ({ const Value t83791[] = {glue({TX(3962), Value((0.37 + tail3_42852)), TX(3963), Value((0.36 + tail3_42852)), TX(3964), Value((0.33 + tail3_42852)), TX(3965)}), Value(0.0), f3_42851, Value(0.035)}; invoke(t83790, NM(232), SITE(53567), t83791, uint32_t(4)); }); });
(void)({ const Value t83792 = p_42848; ({ const Value t83793[] = {TX(3966), f3_42851}; invoke(t83792, NM(232), SITE(53568), t83793, uint32_t(2)); }); });
(void)({ const Value t83794 = p_42848; ({ const Value t83795[] = {TX(3967), f3_42851}; invoke(t83794, NM(232), SITE(53569), t83795, uint32_t(2)); }); });
(void)({ const Value t83796 = p_42848; ({ const Value t83797[] = {TX(3968), f3_42851, f3_42851, Value(0.008)}; invoke(t83796, NM(232), SITE(53570), t83797, uint32_t(4)); }); });
(void)({ const Value t83798 = p_42848; ({ const Value t83799[] = {TX(3969), TX(3970), Value(0.0)}; invoke(t83798, NM(232), SITE(53571), t83799, uint32_t(3)); }); });
for (Walk t83800(listed({Value(0.065), Value(0.13)})); t83800.next();) { Value a2_42855 = t83800.now();
if (blink2_42853) { (void)({ const Value t83801 = p_42848; ({ const Value t83802[] = {listed({listed({Value((num(a2_42855) - 0.014)), Value(0.2)}), listed({add(a2_42855, Value(0.014)), Value(0.2)})}), TX(1712), Value(0.006)}; invoke(t83801, NM(198), SITE(53572), t83802, uint32_t(3)); }); });
 } else { (void)({ const Value t83803 = p_42848; ({ const Value t83804[] = {a2_42855, Value(0.2), Value(0.015), Value((truthy(up6_42854) ? 0.018 : 0.012)), TX(3971), Value(0.0)}; invoke(t83803, NM(231), SITE(53573), t83804, uint32_t(6)); }); });
 }
}
(void)({ const Value t83805 = p_42848; ({ const Value t83806[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3972), Value(0.0)}; invoke(t83805, NM(236), SITE(53574), t83806, uint32_t(3)); }); });
return undefined;
}
Value w5601(const Call& c) { (void)c;  return Value(f5601(c[0], c[1], c[2])); }
// at 162761
Value w5606(const Call& c) { Globals& G = *now_; (void)c;   const double y02_42890 = num(c.fn->held_()[0]); const double y12_42891 = num(c.fn->held_()[1]); const Value c2_42884 = c.fn->held_()[2]; const Value x_42892 = c.fn->held_()[3]; const double d_42889 = num(c.fn->held_()[4]); const Value X_42888 = c.fn->held_()[5]; const Value up6_42887 = c.fn->held_()[6]; const Value G17_42886 = c.fn->held_()[7]; const bool clu_42893 = truthy(c.fn->held_()[8]);  Value t_42895 = c[0]; 
double v_42896 = ({ Value t83851 = ({ const Value t83847[] = {t_42895, Value(0.85), Value(1.9)}; call(G.S16_5248, undefined, t83847, uint32_t(3)); }); (num(t83851) * ({ double t83850 = (1.0 - (0.5 * num(({ const Value t83848[] = {t_42895, Value(3.34), Value(3.66)}; call(G.S16_5248, undefined, t83848, uint32_t(3)); })))); (t83850 - (0.5 * num(({ const Value t83849[] = {t_42895, Value(3.78), Value(4.12)}; call(G.S16_5248, undefined, t83849, uint32_t(3)); })))); })); }); Value y_42897 = ({ const Value t83852[] = {Value(y02_42890), Value(y12_42891), Value(v_42896)}; call(G.mix21_5245, undefined, t83852, uint32_t(3)); }); Value show4_42898 = ({ const Value t83853[] = {t_42895, Value(1.95), Value(3.25)}; call(G.on3_5249, undefined, t83853, uint32_t(3)); }); Value m3_42899 = ({ const Value t83854[] = {t_42895, get(c2_42884, NM(936), SITE(53616)), x_42892, Value(d_42889), made(SHAPE(118), {((less(t_42895, Value(0.85), 0) || less(t_42895, Value(4.2), 1)) ? TX(3975) : ({ 0.0; undefined; }))})}; call(G.lies2_5255, undefined, t83854, uint32_t(5)); }); Value hx7_42900 = add(X_42888, Value((d_42889 * 0.2))); double hy2_42901 = 0.5;
if (truthy(show4_42898)) {
(void)({ const Value t83855[] = {m3_42899, Value((num(x_42892) - (d_42889 * 0.5))), Value((G.LIE_5250 + 0.34)), Value(1.0)}; call(G.reach5_5251, undefined, t83855, uint32_t(4)); });
} else {
if ((less(t_42895, Value(0.85), 0) || less(t_42895, Value(4.2), 1))) {
(void)({ const Value t83856[] = {m3_42899, add(X_42888, Value((d_42889 * 0.12))), Value(((y02_42890 + 0.06) + (0.03 * num(({ const Value t83857[] = {t_42895, Value((less(t_42895, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5236, undefined, t83857, uint32_t(2)); })))))}; call(G.reach5_5251, undefined, t83856, uint32_t(3)); });
} else {
(void)({ const Value t83858[] = {m3_42899, add(X_42888, Value((d_42889 * 0.22))), Value(({ Value t83859 = add(y_42897, Value(0.2)); Jmin(num(t83859), (G.LIE_5250 + 0.42)); })), Value(1.0)}; call(G.reach5_5251, undefined, t83858, uint32_t(4)); });
}
}
return made(SHAPE(886), {made(SHAPE(272), {up6_42887}), listed({m3_42899}), listed({({ const Value t83860[] = {x_42892, Value(d_42889)}; call(G.board8_5252, undefined, t83860, uint32_t(2)); })}), listed({Value(function(w5607, "", 1, {X_42888, y_42897, Value(v_42896), Value(d_42889), G17_42886, show4_42898, x_42892, Value(clu_42893), t_42895}, 2))})});
}
// function 163402
Value w5679(const Call& c) { (void)c;   const Value d_43128 = c.fn->held_()[0];  Value q2_43136 = c[0]; 
return Value((num(q2_43136) * (0.2 + (0.8 * num(d_43128)))));
}
// function 164242
Value w5753(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p3_43410 = c[0]; 
(void)({ const Value t85231 = p3_43410; ({ const Value t85232[] = {Value(0.0), Value(0.0), Value(0.31), TX(1761)}; invoke(t85231, NM(137), SITE(54310), t85232, uint32_t(4)); }); });
(void)({ const Value t85233 = p3_43410; ({ const Value t85234[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t85235[] = {TX(1748)}; call(dim15_43303, undefined, t85235, uint32_t(1)); })}; invoke(t85233, NM(137), SITE(54311), t85234, uint32_t(4)); }); });
return undefined;
}
// function 164866
Value w5779(const Call& c) { (void)c;   const Value s2_43452 = c.fn->held_()[0];  Value p3_43509 = c[0]; 
(void)({ Value t85597 = ({ const Value t85596 = get(s2_43452, NM(2228), SITE(54519)); !t85596.none() ? t85596 : Value(0.0); }); f5500(p3_43509, t85597, made(SHAPE(919), {get(s2_43452, NM(2277), SITE(54520))})); });
return undefined;
}
// function 164943
Value w5796(const Call& c) { (void)c;   const double L3_43538 = num(c.fn->held_()[0]);  Value p3_43539 = c[0]; 
return ({ const Value t85728 = p3_43539; ({ const Value t85729[] = {Value(0.5), Value(function(w5797, "", 0, {p3_43539, Value(L3_43538)}, 2))}; invoke(t85728, NM(1012), SITE(54584), t85729, uint32_t(2)); }); });
}
// function 165490
Value w5838(const Call& c) { Globals& G = *now_; (void)c;     Value i_43638 = c[0]; 
return listed({Value((std::cos(((num(i_43638) * num(G.TAU75_5399)) / 6.0)) * 0.007)), Value((std::sin(((num(i_43638) * num(G.TAU75_5399)) / 6.0)) * 0.007))});
}
// function 166992
Value w6101(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44533 = c[0]; 
return ({ const Value t87718[] = {p2_44533, made(SHAPE(888), {Value(1.0)})}; call(G.silencer_1706, undefined, t87718, uint32_t(2)); });
}
// rub 167049
Value f6113(Value c2_44573) { 
const Value t87790 = c2_44573; needObject(t87790); Value G17_44574 = get(t87790, NM(441), SITE(55832)); Value bike2_44575 = get(G17_44574, NM(87), SITE(55833)); Value X_44576 = (truthy(bike2_44575) ? add(get(G17_44574, NM(1972), SITE(55834)), Value(0.12)) : Value((({ Value t87791 = get(get(G17_44574, NM(376), SITE(55835)), NM(7), SITE(55836)); (num(t87791) - num(get(get(G17_44574, NM(376), SITE(55837)), NM(152), SITE(55838)))); }) - 0.3))); double y_44577 = (truthy(bike2_44575) ? (num(get(G17_44574, NM(444), SITE(55839))) * 0.62) : Jmax(0.42, num(add(get(G17_44574, NM(557), SITE(55840)), Value(0.3))))); double mx_44578 = (num(X_44576) - 0.62);
return made(SHAPE(885), {TX(499), listed({X_44576, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_44573, NM(936), SITE(55841)), TX(3979)})}), listed({listed({Value(0.0), TX(4561), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6114, "at", 1, {c2_44573, Value(mx_44578), X_44576, Value(y_44577)}, 0))});
}
// function 169663
Value w6186(const Call& c) { (void)c;   const Value g_44937 = c.fn->held_()[0]; const Value G17_44918 = c.fn->held_()[1]; const Value d_44916 = c.fn->held_()[2]; const Value t_44931 = c.fn->held_()[3];  Value p_44939 = c[0]; 
return ({ const Value t88440 = p_44939; ({ const Value t88441[] = {g_44937, Value(0.0), Value(function(w6187, "", 1, {G17_44918, d_44916, t_44931}, 2))}; invoke(t88440, NM(447), SITE(56308), t88441, uint32_t(3)); }); });
}
// at 169800
Value w6229(const Call& c) { Globals& G = *now_; (void)c;   const double run9_45084 = num(c.fn->held_()[0]); const Value d_45079 = c.fn->held_()[1];  Value t_45085 = c[0]; 
return made(SHAPE(1063), {Value(1.0), Value(array()), made(SHAPE(1057), {(less(t_45085, Value(run9_45084), 0) ? ({ const Value t88666[] = {Value(({ Value t88667 = get(d_45079, NM(2107), SITE(56476)); (num(t88667) * Jmin(1.0, (num(t_45085) / run9_45084))); }))}; call(G.sec6_5579, undefined, t88666, uint32_t(1)); }) : (truthy(({ const Value t88669[] = {Value(Jmod((num(t_45085) - run9_45084), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5572, undefined, t88669, uint32_t(3)); })) ? TX(2) : ({ const Value t88668[] = {get(d_45079, NM(2107), SITE(56477))}; call(G.sec6_5579, undefined, t88668, uint32_t(1)); }))), Value((less(t_45085, Value(run9_45084), 1) ? 1.0 : 0.0))})});
}
// filmOf3 169922
Value f6246(Value a2_45141, Value s2_45142, Value n3_45143, Value coat3_45144, Value classes_45145, Value show4_45146, Value homeOf2_45147) { Globals& G = *now_; 
Value w_45148 = made(SHAPE(1068), {get(n3_45143, NM(1957), SITE(56524)), ({ double t88746 = ((num(get(n3_45143, NM(411), SITE(56525))) - 1.0) * 20.0); add(Value(t88746), get(n3_45143, NM(1957), SITE(56526))); })});
if ((equal(({ Value t88748; t88748 = ({ const Value t88749 = show4_45146; if (t88749.none()) goto L88747; get(t88749, NM(2032), SITE(56527)); }); L88747: t88748; }), TX(2787)) && !equal(a2_45141, TX(2867)))) {
{
Value c2_45150 = ({ const Value t88750 = get(n3_45143, NM(1417), SITE(56528)); ({ const Value t88751[] = {Value(function(w6247, "", 1, {show4_45146}, 2))}; invoke(t88750, NM(370), SITE(56529), t88751, uint32_t(1)); }); }); Value b_45151 = ({ const Value t88752 = get(s2_45142, NM(1417), SITE(56530)); ({ const Value t88753[] = {Value(function(w6248, "", 1, {c2_45150}, 2))}; invoke(t88752, NM(370), SITE(56531), t88753, uint32_t(1)); }); });
if (truthy(({ const Value t88757 = ({ const Value t88756 = ({ const Value t88754 = c2_45150; !truthy(t88754) ? t88754 : b_45151; }); !truthy(t88756) ? t88756 : Value(({ Value t88755 = get(b_45151, NM(135), SITE(56532)); !equal(t88755, get(c2_45150, NM(135), SITE(56533))); })); }); !truthy(t88757) ? t88757 : Value(less(get(c2_45150, NM(135), SITE(56534)), Value(0.0), 0)); }))) {
return made(SHAPE(976), {TX(2795), ({ Obj* t88758 = object(8); copyInto(t88758, w_45148); t88758->put(NM(135), get(c2_45150, NM(135), SITE(56535))); t88758->put(NM(1049), ({ const Value t88759[] = {c2_45150}; call(coat3_45144, undefined, t88759, uint32_t(1)); })); t88758->put(NM(435), get(show4_45146, NM(435), SITE(56536))); t88758->put(NM(579), ({ const Value t88760 = get(get(show4_45146, NM(137), SITE(56537)), NM(579), SITE(56538)); truthy(t88760) ? t88760 : null; })); t88758->put(NM(2250), get(get(show4_45146, NM(137), SITE(56539)), NM(2250), SITE(56540))); t88758->put(NM(2251), get(get(show4_45146, NM(137), SITE(56541)), NM(2251), SITE(56542))); copyInto(t88758, (equal(get(show4_45146, NM(435), SITE(56543)), TX(3379)) ? made(SHAPE(1069), {({ const Value t88761[] = {n3_45143}; call(homeOf2_45147, undefined, t88761, uint32_t(1)); })}) : Value(0.0))); Value{t88758}; })});
}
}
}
Value e_45149 = get(s2_45142, NM(2090), SITE(56544));
if (truthy(({ const Value t88766 = ({ const bool t88762 = equal(a2_45141, TX(3070)); !t88762 ? Value(t88762) : e_45149; }); !truthy(t88766) ? t88766 : ({ Value t88764; t88764 = ({ const Value t88765 = get(n3_45143, NM(2049), SITE(56545)); if (t88765.none()) goto L88763; get(t88765, NM(2178), SITE(56546)); }); L88763: t88764; }); }))) {
{
Value l_45154 = ({ const Value t88767 = get(get(n3_45143, NM(2049), SITE(56547)), NM(1969), SITE(56548)); ({ const Value t88768[] = {Value((-1.0))}; invoke(t88767, NM(53), SITE(56549), t88768, uint32_t(1)); }); }); Value car3_45155 = (equal(get(e_45149, NM(2153), SITE(56554)), TX(3334)) ? get(s2_45142, NM(2082), SITE(56550)) : ({ const Value t88771 = ({ const Value t88769 = get(s2_45142, NM(1417), SITE(56551)); ({ const Value t88770[] = {Value(function(w6249, "", 1, {e_45149}, 2))}; invoke(t88769, NM(370), SITE(56552), t88770, uint32_t(1)); }); }); truthy(t88771) ? t88771 : element(get(s2_45142, NM(1417), SITE(56553)), 0.0); })); Value q2_45156 = ({ const Value t88775 = car3_45155; !truthy(t88775) ? t88775 : ({ Obj* t88772 = object(5); copyInto(t88772, w_45148); t88772->put(NM(135), get(car3_45155, NM(135), SITE(56555))); t88772->put(NM(1049), ((looseEqual(get(car3_45155, NM(1049), SITE(56556)), null) && equal(get(e_45149, NM(2153), SITE(56557)), TX(3334))) ? Value(0.0) : ({ const Value t88773[] = {car3_45155}; call(coat3_45144, undefined, t88773, uint32_t(1)); }))); t88772->put(NM(411), get(s2_45142, NM(411), SITE(56558))); t88772->put(NM(127), ({ const Value t88774[] = {e_45149}; call(G.hourOf2_5583, undefined, t88774, uint32_t(1)); })); Value{t88772}; }); });
if (truthy(({ const bool t88778 = ((!truthy(q2_45156) || !truthy(l_45154)) || !less(get(l_45154, NM(2107), SITE(56559)), Value(0.0), 1)); t88778 ? Value(t88778) : ({ const Value t88776 = listed({TX(3272), TX(3273), TX(3216)}); ({ const Value t88777[] = {get(e_45149, NM(56), SITE(56560))}; invoke(t88776, NM(292), SITE(56561), t88777, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_45149, NM(56), SITE(56562)), TX(3270))) {
{
Value m3_45159 = ({ Value t88779 = get(n3_45143, NM(1040), SITE(56563)); element(t88779, glue({get(car3_45155, NM(135), SITE(56564)), TX(2846), get(e_45149, NM(1360), SITE(56565))})); });
return (truthy(m3_45159) ? made(SHAPE(976), {TX(3377), ({ Obj* t88780 = object(5); copyInto(t88780, q2_45156); t88780->put(NM(56), TX(3270)); t88780->put(NM(2107), get(m3_45159, NM(2107), SITE(56566))); t88780->put(NM(1226), get(e_45149, NM(786), SITE(56567))); t88780->put(NM(2329), Value(equal(get(e_45149, NM(1360), SITE(56568)), Value(4.0)))); Value{t88780}; })}) : null);
}
}
Value key7_45157 = ({ const Value t88782 = ({ const Value t88781 = get(e_45149, NM(2113), SITE(56569)); truthy(t88781) ? t88781 : get(e_45149, NM(2148), SITE(56570)); }); truthy(t88782) ? t88782 : (truthy(get(e_45149, NM(1474), SITE(56572))) ? TX(2494) : get(e_45149, NM(56), SITE(56571))); });
if (truthy(({ Value t88784; t88784 = ({ const Value t88785 = get(get(n3_45143, NM(2049), SITE(56573)), NM(2037), SITE(56574)); if (t88785.none()) goto L88783; get(t88785, NM(1330), SITE(56575)); }); L88783: t88784; }))) {
return null;
}
if (truthy(({ const bool t88790 = !truthy(({ const Value t88788 = ({ const Value t88786 = global(NM(50), SITE(56576)); ({ const Value t88787[] = {get(s2_45142, NM(2093), SITE(56577))}; invoke(t88786, NM(1319), SITE(56578), t88787, uint32_t(1)); }); }); ({ const Value t88789[] = {global(NM(519), SITE(56579))}; invoke(t88788, NM(55), SITE(56580), t88789, uint32_t(1)); }); })); t88790 ? Value(t88790) : get(get(s2_45142, NM(1982), SITE(56581)), NM(2201), SITE(56582)); }))) {
return made(SHAPE(976), {TX(3377), ({ Obj* t88791 = object(4); copyInto(t88791, q2_45156); t88791->put(NM(56), TX(4633)); t88791->put(NM(1668), Value((truthy(get(get(s2_45142, NM(1982), SITE(56583)), NM(2201), SITE(56584))) ? 1.0 : 0.0))); t88791->put(NM(2107), ({ const Value t88792 = get(l_45154, NM(2107), SITE(56585)); ({ const Value t88793[] = {Value(3.0)}; invoke(t88792, NM(189), SITE(56586), t88793, uint32_t(1)); }); })); Value{t88791}; })});
}
if (truthy(({ const Value t88794 = get(e_45149, NM(2113), SITE(56587)); !truthy(t88794) ? t88794 : Value(!truthy(element(get(s2_45142, NM(2093), SITE(56588)), key7_45157))); }))) {
return made(SHAPE(976), {TX(3377), ({ Obj* t88795 = object(4); copyInto(t88795, q2_45156); t88795->put(NM(56), TX(4573)); t88795->put(NM(2113), ({ Value t88797; t88797 = ({ const Value t88798 = element(classes_45145, get(e_45149, NM(2113), SITE(56589))); if (t88798.none()) goto L88796; get(t88798, NM(64), SITE(56590)); }); L88796: t88797; })); t88795->put(NM(2107), ({ const Value t88799 = get(l_45154, NM(2107), SITE(56591)); ({ const Value t88800[] = {Value(3.0)}; invoke(t88799, NM(189), SITE(56592), t88800, uint32_t(1)); }); })); Value{t88795}; })});
}
}
}
if (truthy(({ const Value t88805 = ({ Value t88802; t88802 = ({ const Value t88804 = ({ const Value t88803 = get(n3_45143, NM(499), SITE(56593)); if (t88803.none()) goto L88801; get(t88803, NM(1994), SITE(56594)); }); if (t88804.none()) goto L88801; lengthOf(t88804, SITE(56595)); }); L88801: t88802; }); !truthy(t88805) ? t88805 : Value(!truthy(get(s2_45142, NM(499), SITE(56596)))); }))) {
{
Value k_45160 = ({ const Value t88806 = get(get(n3_45143, NM(499), SITE(56597)), NM(1994), SITE(56598)); ({ const Value t88807[] = {Value((-1.0))}; invoke(t88806, NM(53), SITE(56599), t88807, uint32_t(1)); }); }); Value p_45161 = get(n3_45143, NM(499), SITE(56600)); Value c2_45162 = element(({ const Value t88808 = get(n3_45143, NM(1417), SITE(56601)); ({ const Value t88809[] = {Value(function(w6250, "", 1, {}, 2))}; invoke(t88808, NM(52), SITE(56602), t88809, uint32_t(1)); }); }), 0.0);
if (truthy(c2_45162)) {
return made(SHAPE(976), {TX(4660), ({ Obj* t88810 = object(7); copyInto(t88810, w_45148); t88810->put(NM(135), get(c2_45162, NM(135), SITE(56603))); t88810->put(NM(1049), ({ const Value t88811[] = {c2_45162}; call(coat3_45144, undefined, t88811, uint32_t(1)); })); t88810->put(NM(2113), get(element(classes_45145, k_45160), NM(64), SITE(56604))); t88810->put(NM(786), element(get(element(classes_45145, k_45160), NM(64), SITE(56605)), 0.0)); t88810->put(NM(411), get(p_45161, NM(411), SITE(56606))); t88810->put(NM(140), lengthOf(get(n3_45143, NM(2092), SITE(56607)), SITE(56608))); Value{t88810}; })});
}
}
}
return null;
}
// T5 174277
Value f6274(Value q2_45306, double W9_45307, double w_45302, Value p_45293, Value k_45300) { if (missing(W9_45307)) W9_45307 = w_45302; 
return ({ const Value t89171 = p_45293; ({ const Value t89172[] = {q2_45306, k_45300, Value(W9_45307)}; invoke(t89171, NM(270), SITE(56904), t89172, uint32_t(3)); }); });
}
// loadCar 177877
Value f6299(Value car3_45379) { Globals& G = *now_; 
Value t_45380 = get(G.host3_5878, NM(966), SITE(57076)); bool on13_45381 = ((({ Value t89395 = get(G.S36_5897, NM(2369), SITE(57077)); equal(t89395, get(G.S36_5897, NM(135), SITE(57078))); }) && less(get(t_45380, NM(2370), SITE(57079)), Value(0.0), 1)) && less(get(t_45380, NM(1893), SITE(57080)), Value(0.0), 1));
if (truthy(({ const bool t89397 = ({ Value t89396 = get(G.S36_5897, NM(2369), SITE(57081)); !equal(t89396, ({ 0.0; undefined; })); }); !t89397 ? Value(t89397) : get(t_45380, NM(2371), SITE(57082)); }))) {
(void)({ Value t89400 = get(G.S36_5897, NM(2368), SITE(57086)); Value t89401 = get(G.S36_5897, NM(2369), SITE(57087)); ({ const Value t89399 = listed({get(t_45380, NM(2371), SITE(57083)), ({ const Value t89398 = global(NM(529), SITE(57084)); invoke(t89398, NM(966), SITE(57085), nullptr, uint32_t(0)); })}); put(t89400, t89401, t89399); t89399; }); });
}
(void)f6303();
(void)({ const Value t89403 = ({ const Value t89402[] = {call(G.ruled2_5971, undefined, nullptr, uint32_t(0))}; call(G.toSim_4288, undefined, t89402, uint32_t(1)); }); ({ const Value t89404[] = {Value(function(w6300, "", 1, {}, 2))}; invoke(t89403, NM(21), SITE(57088), t89404, uint32_t(1)); }); });
(void)({ const Value t89405 = G.host3_5878; ({ const Value t89406[] = {TX(3138), made(SHAPE(1087), {get(get(car3_45379, NM(2172), SITE(57089)), NM(779), SITE(57090)), get(get(car3_45379, NM(2172), SITE(57091)), NM(314), SITE(57092))})}; invoke(t89405, NM(2366), SITE(57093), t89406, uint32_t(2)); }); });
bool out10_45382 = equal(get(G.S36_5897, NM(1047), SITE(57094)), TX(2832)); Value full_45383 = ((out10_45382 && !truthy(get(G.S36_5897, NM(1826), SITE(57097)))) ? ({ Obj* t89407 = object(2); copyInto(t89407, get(car3_45379, NM(2172), SITE(57095))); t89407->put(NM(457), ({ const Value t89408[] = {car3_45379}; call(G.tankful_5920, undefined, t89408, uint32_t(1)); })); Value{t89407}; }) : get(car3_45379, NM(2172), SITE(57096)));
(void)({ const Value t89409 = G.host3_5878; ({ const Value t89410[] = {TX(4787), made(SHAPE(1089), {get(G.S36_5897, NM(135), SITE(57098)), Value(equal(get(G.S36_5897, NM(1047), SITE(57099)), TX(38))), ((out10_45382 && !truthy(get(G.S36_5897, NM(1826), SITE(57101)))) ? full_45383 : get(car3_45379, NM(2172), SITE(57100))), get(car3_45379, NM(536), SITE(57102)), get(car3_45379, NM(2354), SITE(57103)), get(car3_45379, NM(1459), SITE(57104)), f6298(get(G.S36_5897, NM(135), SITE(57105)))})}; invoke(t89409, NM(2366), SITE(57106), t89410, uint32_t(2)); }); });
(void)({ const Value t89411 = G.host3_5878; ({ const Value t89412[] = {TX(2777), made(SHAPE(1090), {Value(46.0), Value(double((equal(get(G.S36_5897, NM(1047), SITE(57107)), TX(2243)) && !truthy(get(G.S36_5897, NM(1826), SITE(57108))))))})}; invoke(t89411, NM(2366), SITE(57109), t89412, uint32_t(2)); }); });
(void)({ const bool t89413 = false; set(G.S36_5897, NM(2372), Value(t89413), SITE(57110)); t89413; });
if (truthy(({ const bool t89418 = on13_45381; t89418 ? Value(t89418) : ({ const Value t89417 = ({ Value t89415; t89415 = ({ const Value t89416 = get(G.S36_5897, NM(1826), SITE(57111)); if (t89416.none()) goto L89414; get(t89416, NM(351), SITE(57112)); }); L89414: t89415; }); !truthy(t89417) ? t89417 : Value(!truthy(get(get(get(G.S36_5897, NM(1826), SITE(57113)), NM(351), SITE(57114)), NM(475), SITE(57115)))); }); }))) {
(void)({ const Value t89419 = G.host3_5878; ({ const Value t89420[] = {TX(3221), made(SHAPE(1091), {Value(false)})}; invoke(t89419, NM(2366), SITE(57116), t89420, uint32_t(2)); }); });
} else {
if (({ Value t89421 = get(G.S36_5897, NM(2369), SITE(57117)); !equal(t89421, get(G.S36_5897, NM(135), SITE(57118))); })) {
(void)({ const Value t89422 = G.host3_5878; ({ const Value t89423[] = {TX(2715), made(SHAPE(67), {Value(false)})}; invoke(t89422, NM(2366), SITE(57119), t89423, uint32_t(2)); }); });
}
}
(void)({ Value t89425 = G.S36_5897; ({ const Value t89424 = get(G.S36_5897, NM(135), SITE(57120)); set(t89425, NM(2369), t89424, SITE(57121)); t89424; }); });
(void)({ Value t89428 = G.S36_5897; ({ const Value t89427 = ({ const Value t89426 = global(NM(1058), SITE(57122)); invoke(t89426, NM(966), SITE(57123), nullptr, uint32_t(0)); }); set(t89428, NM(2373), t89427, SITE(57124)); t89427; }); });
(void)({ const Value t89430 = ({ const Value t89429 = G.runs4_6151; invoke(t89429, NM(2374), SITE(57125), nullptr, uint32_t(0)); }); ({ const Value t89431[] = {Value(function(w6301, "", 1, {}, 2))}; invoke(t89430, NM(21), SITE(57126), t89431, uint32_t(1)); }); });
Value w_45384 = (truthy(get(G.S36_5897, NM(1826), SITE(57132))) ? ({ const Value t89432 = G.runs4_6151; invoke(t89432, NM(150), SITE(57127), nullptr, uint32_t(0)); }) : ({ const bool t89434 = equal(get(get(G.S36_5897, NM(2375), SITE(57128)), NM(2376), SITE(57129)), Value(2.0)); !t89434 ? Value(t89434) : ({ Value t89433 = get(G.S36_5897, NM(150), SITE(57130)); element(t89433, get(G.S36_5897, NM(135), SITE(57131))); }); }));
if (truthy(w_45384)) {
(void)({ const Value t89435 = w_45384; ({ const Value t89436[] = {Value(function(w6302, "", 2, {}, 2))}; invoke(t89435, NM(21), SITE(57133), t89436, uint32_t(1)); }); });
}
return undefined;
}
// called2 178327
Value f6317(Value et_45427, Value v_45428) { Globals& G = *now_; 
Value t_45429 = get(G.host3_5878, NM(966), SITE(57384)); Value rv_45430 = get(G.S36_5897, NM(2390), SITE(57385)); Value mine5_45431 = add(get(t_45429, NM(1496), SITE(57386)), et_45427); Value b_45432 = ({ const Value t89631[] = {get(G.S36_5897, NM(135), SITE(57387))}; call(G.best_5927, undefined, t89631, uint32_t(1)); }); bool foul_45433 = less(get(t_45429, NM(1797), SITE(57388)), Value(0.0), 1); Value won_45434 = (truthy(({ Value t89637; t89637 = get(({ const Value t89638 = get(G.S36_5897, NM(1826), SITE(57391)); if (t89638.none()) goto L89636; get(t89638, NM(351), SITE(57392)); }), NM(2038), SITE(57393)); L89636: t89637; })) ? ({ const Value t89632 = G.runs4_6151; ({ const Value t89633[] = {({ const Value t89634 = G.runs4_6151; ({ const Value t89635[] = {t_45429}; invoke(t89634, NM(2396), SITE(57389), t89635, uint32_t(1)); }); })}; invoke(t89632, NM(2063), SITE(57390), t89633, uint32_t(1)); }); }) : null); Value d_45435 = (truthy(won_45434) ? Value(({ double t89639 = (truthy(get(won_45434, NM(284), SITE(57394))) ? 1.0 : (-1.0)); (t89639 * num((equal(get(won_45434, NM(2110), SITE(57396)), TX(553)) ? get(won_45434, NM(2111), SITE(57395)) : Value(0.5)))); })) : (truthy(({ const Value t89640 = rv_45430; !truthy(t89640) ? t89640 : Value(!looseEqual(get(rv_45430, NM(485), SITE(57398)), null)); })) ? Value((num(get(rv_45430, NM(485), SITE(57397))) - num(mine5_45431))) : null)); bool rec_45436 = ((!foul_45433 && !truthy(get(get(G.S36_5897, NM(351), SITE(57399)), NM(508), SITE(57400)))) && (!truthy(b_45432) || less(et_45427, get(b_45432, NM(2107), SITE(57401)), 0))); Value out10_45437 = Value(array());
if (truthy(({ const Value t89642 = ({ const bool t89641 = !foul_45433; t89641 ? Value(t89641) : won_45434; }); !truthy(t89642) ? t89642 : Value(!looseEqual(d_45435, null)); }))) {
{
if (((std::fabs(num(d_45435)) < 0.06) && !foul_45433)) {
(void)({ const Value t89643 = out10_45437; ({ const Value t89644[] = {TX(661), Value(0.1)}; invoke(t89643, NM(2), SITE(57402), t89644, uint32_t(2)); }); });
}
(void)({ const Value t89645 = out10_45437; ({ const Value t89646[] = {add((less(d_45435, Value(0.0), 1) ? TX(1457) : TX(4798)), ((std::fabs(num(d_45435)) < 0.06) ? TX(4799) : ((std::fabs(num(d_45435)) > 1.5) ? TX(3514) : TX(2)))), Value(0.12)}; invoke(t89645, NM(2), SITE(57403), t89646, uint32_t(2)); }); });
}
} else {
if ((foul_45433 && !looseEqual(d_45435, null))) {
(void)({ const Value t89647 = out10_45437; ({ const Value t89648[] = {TX(4798), Value(0.12)}; invoke(t89647, NM(2), SITE(57404), t89648, uint32_t(2)); }); });
} else {
if (!foul_45433) {
(void)({ const Value t89649 = out10_45437; ({ const Value t89650[] = {TX(4800), Value(0.15)}; invoke(t89649, NM(2), SITE(57405), t89650, uint32_t(2)); }); });
}
}
}
(void)({ const Value t89651 = out10_45437; ({ const Value t89652[] = {({ const Value t89653 = G.pa_5879; ({ const Value t89654[] = {et_45427, v_45428, Value((less(d_45435, Value(0.0), 1) || (rec_45436 && !!truthy(b_45432)))), Value((less(d_45435, Value(0.0), 0) && !truthy(({ const bool t89655 = rec_45436; !t89655 ? Value(t89655) : b_45432; }))))}; invoke(t89653, NM(2397), SITE(57406), t89654, uint32_t(4)); }); })}; invoke(t89651, NM(2), SITE(57407), t89652, uint32_t(1)); }); });
if (truthy(({ const bool t89656 = rec_45436; !t89656 ? Value(t89656) : b_45432; }))) {
(void)({ const Value t89657 = out10_45437; ({ const Value t89658[] = {Value(0.2), TX(3270)}; invoke(t89657, NM(2), SITE(57408), t89658, uint32_t(2)); }); });
}
(void)({ const Value t89659 = G.pa_5879; ({ const Value t89660[] = {Value(2.0), out10_45437}; invoke(t89659, NM(994), SITE(57409), t89660, uint32_t(2)); }); });
if (((!foul_45433 && !truthy(get(get(G.S36_5897, NM(351), SITE(57410)), NM(508), SITE(57411)))) && less(et_45427, Value((num(get(({ Value t89662 = get(({ Value t89661 = G.cars5_5875; element(t89661, get(G.S36_5897, NM(135), SITE(57412))); }), NM(1360), SITE(57413)); element(t89662, get(G.S36_5897, NM(1360), SITE(57414))); }), NM(1914), SITE(57415))) * 1.35)), 1))) {
(void)({ const Value t89663 = G.pa_5879; ({ const Value t89664[] = {Value(0.0), Value(0.3), TX(4801)}; invoke(t89663, NM(994), SITE(57416), t89664, uint32_t(3)); }); });
}
(void)({ const Value t89665 = G.stand7_5880; ({ const Value t89666[] = {TX(4802), made(SHAPE(1104), {et_45427, v_45428, (foul_45433 ? null : d_45435), Value((rec_45436 && !!truthy(b_45432))), ({ Value t89668; t89668 = ({ const Value t89669 = b_45432; if (t89669.none()) goto L89667; get(t89669, NM(2107), SITE(57417)); }); L89667: t89668; }), Value(foul_45433)})}; invoke(t89665, NM(126), SITE(57418), t89666, uint32_t(2)); }); });
(void)({ const Value t89670[] = {Value(23.0), Value((truthy(({ const bool t89671 = rec_45436; !t89671 ? Value(t89671) : b_45432; })) ? 1.1 : ((looseEqual(d_45435, null) || less(d_45435, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5938, undefined, t89670, uint32_t(2)); });
return undefined;
}
// openSheet 179581
Value f6341(Value k_45523, Value again3_45524) { Globals& G = *now_; 
(void)(G.sheet9_6094 = ((!truthy(again3_45524) && equal(G.sheet9_6094, k_45523)) ? TX(2) : k_45523));
(void)({ Value t90011 = G.shEl_6097; ({ const bool t90010 = !truthy(G.sheet9_6094); set(t90011, NM(979), Value(t90010), SITE(57798)); t90010; }); });
if (!truthy(G.sheet9_6094)) {
return undefined;
}
(void)(G.laid2_6096 = call(G.flatWay_6103, undefined, nullptr, uint32_t(0)));
if ((!equal(k_45523, TX(3019)) && !equal(k_45523, TX(4455)))) {
(void)(G.last5_6095 = k_45523);
}
Value y_45525 = (truthy(again3_45524) ? ({ Value t90013; t90013 = ({ const Value t90016 = ({ const Value t90014 = G.shEl_6097; ({ const Value t90015[] = {TX(4875)}; invoke(t90014, NM(2417), SITE(57799), t90015, uint32_t(1)); }); }); if (t90016.none()) goto L90012; get(t90016, NM(2418), SITE(57800)); }); L90012: t90013; }) : Value(0.0));
(void)({ const Value t90017 = get(G.shEl_6097, NM(18), SITE(57801)); ({ const Value t90018[] = {TX(1321), Value(((equal(k_45523, TX(1321)) && equal(get(G.S36_5897, NM(1047), SITE(57802)), TX(2832))) && !truthy(get(G.S36_5897, NM(1826), SITE(57803)))))}; invoke(t90017, NM(19), SITE(57804), t90018, uint32_t(2)); }); });
(void)({ Value t90029 = G.shEl_6097; ({ const Value t90028 = (equal(k_45523, TX(3019)) ? glue({TX(4876), ({ const Value t90019 = G.PAGE_6111; invoke(t90019, NM(438), SITE(57805), nullptr, uint32_t(0)); }), TX(2740)}) : glue({TX(4877), ({ const Value t90022 = ({ const Value t90020 = G.PAGES3_6098; ({ const Value t90021[] = {Value(function(w6342, "", 1, {k_45523}, 2))}; invoke(t90020, NM(16), SITE(57806), t90021, uint32_t(1)); }); }); ({ const Value t90023[] = {TX(2)}; invoke(t90022, NM(17), SITE(57807), t90023, uint32_t(1)); }); }), TX(4878), (truthy(({ const Value t90024 = get(G.S36_5897, NM(1826), SITE(57808)); !truthy(t90024) ? t90024 : element(G.INRACE_6101, k_45523); })) ? glue({TX(4879), call(G.raceLine_6102, undefined, nullptr, uint32_t(0)), TX(2695)}) : TX(2)), ({ const Value t90025 = G.PAGE_6111; const Value t90026 = element(t90025, k_45523); call(t90026, t90025, nullptr, uint32_t(0)); }), TX(2740), ({ const Value t90027[] = {k_45523}; call(G.footer_6139, undefined, t90027, uint32_t(1)); })})); set(t90029, NM(2399), t90028, SITE(57809)); t90028; }); });
(void)({ Value t90034 = ({ const Value t90031 = G.shEl_6097; ({ const Value t90032[] = {TX(4875)}; invoke(t90031, NM(2417), SITE(57810), t90032, uint32_t(1)); }); }); ({ const Value t90033 = ({ const Value t90030 = y_45525; truthy(t90030) ? t90030 : Value(0.0); }); set(t90034, NM(2418), t90033, SITE(57811)); t90033; }); });
(void)call(G.labels_6141, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6341(const Call& c) { (void)c;  return Value(f6341(c[0], c[1])); }
// placeOn 179986
Value f6352() { Globals& G = *now_; 
if (truthy(({ const bool t90209 = equal(get(G.S36_5897, NM(337), SITE(57976)), TX(2832)); !t90209 ? Value(t90209) : get(G.tour_6143, NM(951), SITE(57977)); }))) {
{
(void)({ const Value t90210 = get(G.tour_6143, NM(896), SITE(57978)); invoke(t90210, NM(465), SITE(57979), nullptr, uint32_t(0)); });
return ({ const Value t90211[] = {Value(10.0)}; call(G.buzz_5935, undefined, t90211, uint32_t(1)); });
}
}
if (truthy(({ const bool t90212 = equal(get(G.S36_5897, NM(337), SITE(57980)), TX(2832)); !t90212 ? Value(t90212) : get(G.tour_6143, NM(2428), SITE(57981)); }))) {
{
(void)({ const Value t90213[] = {G.holdOut_6146}; call(global(NM(1240), SITE(57982)), undefined, t90213, uint32_t(1)); });
(void)(G.holdOut_6146 = ({ const Value t90214[] = {Value(function(w6353, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1060), SITE(57983)), undefined, t90214, uint32_t(2)); }));
return undefined;
}
}
(void)f6349();
return undefined;
}
// function 180360
Value w6361(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_45558 = c.fn->held_()[0]; const Value used_45559 = c.fn->held_()[1];  const Value t90331 = listOf(c[0]); Value a2_45565 = element(t90331, 0.0); Value q2_45566 = element(t90331, 1.0); 
return listed({a2_45565, (isIn(a2_45565, own9_45558) ? element(own9_45558, a2_45565) : ({ const Value t90335 = ({ const Value t90333 = ({ const Value t90332[] = {q2_45566}; call(G.codes_4864, undefined, t90332, uint32_t(1)); }); ({ const Value t90334[] = {Value(function(w6362, "", 1, {used_45559}, 2))}; invoke(t90333, NM(52), SITE(58097), t90334, uint32_t(1)); }); }); invoke(t90335, NM(17), SITE(58098), nullptr, uint32_t(0)); }))});
}
// free3 180414
Value f6365(Value t_45578) { Globals& G = *now_; 
if (equal(get(G.S36_5897, NM(1047), SITE(58138)), TX(2832))) {
{
(void)({ Value t90366 = G.ck_6178; ({ const Value t90365 = ({ const Value t90364 = TX(2); set(G.cs_6179, NM(2365), t90364, SITE(58139)); t90364; }); set(t90366, NM(2365), t90365, SITE(58140)); t90365; }); });
return undefined;
}
}
if (equal(get(G.S36_5897, NM(1047), SITE(58141)), TX(2243))) {
{
Value b_45579 = get(G.stage_5890, NM(2062), SITE(58142));
(void)({ Value t90370 = G.ck_6178; ({ const Value t90369 = (truthy(b_45579) ? glue({({ const Value t90367 = G.U_21; ({ const Value t90368[] = {TX(2715), element(element(b_45579, 0.0), 1.0)}; invoke(t90367, NM(77), SITE(58143), t90368, uint32_t(2)); }); }), TX(2752), element(element(b_45579, 0.0), 0.0)}) : TX(2)); set(t90370, NM(2365), t90369, SITE(58144)); t90369; }); });
(void)({ Value t90374 = G.cs_6179; ({ const Value t90373 = (truthy(b_45579) ? glue({({ const Value t90371 = G.U_21; ({ const Value t90372[] = {TX(2718), element(element(b_45579, 1.0), 1.0)}; invoke(t90371, NM(77), SITE(58145), t90372, uint32_t(2)); }); }), TX(2752), element(element(b_45579, 1.0), 0.0)}) : TX(2)); set(t90374, NM(2365), t90373, SITE(58146)); t90373; }); });
return undefined;
}
}
(void)({ Value t90379 = G.ck_6178; ({ const Value t90378 = (!looseEqual(get(G.trip3_6180, NM(966), SITE(58150)), null) ? ({ Value t90377 = ({ const Value t90375 = get(G.trip3_6180, NM(966), SITE(58147)); ({ const Value t90376[] = {Value(2.0)}; invoke(t90375, NM(189), SITE(58148), t90376, uint32_t(1)); }); }); add(t90377, glue({TX(4966), Value((less(get(G.U_21, NM(158), SITE(58149)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(2)); set(t90379, NM(2365), t90378, SITE(58151)); t90378; }); });
(void)({ Value t90383 = G.cs_6179; ({ const Value t90382 = (less(get(G.trip3_6180, NM(13), SITE(58155)), Value(1.0), 1) ? glue({TX(4967), ({ const Value t90380 = G.U_21; ({ const Value t90381[] = {get(G.trip3_6180, NM(13), SITE(58152))}; invoke(t90380, NM(182), SITE(58153), t90381, uint32_t(1)); }); }), TX(220), get(G.U_21, NM(140), SITE(58154))}) : TX(2)); set(t90383, NM(2365), t90382, SITE(58156)); t90382; }); });
return undefined;
}
// greetings 180964
Value f6377(Value again3_45663) { Globals& G = *now_; if (missing(again3_45663)) again3_45663 = Value(false); 
if (truthy(G.hello_6091)) {
return undefined;
}
Value runs5_45664 = get(G.S36_5897, NM(2385), SITE(59063));
if (truthy(runs5_45664)) {
{
(void)({ const Value t91136[] = {Value(0.0)}; call(G.setGas_5955, undefined, t91136, uint32_t(1)); });
(void)({ const Value t91137[] = {Value(0.0)}; call(G.setBrake_5956, undefined, t91137, uint32_t(1)); });
(void)call(G.aUp_6036, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6057, undefined, nullptr, uint32_t(0));
(void)({ const Value t91138[] = {Value(false)}; call(G.horn2_6013, undefined, t91138, uint32_t(1)); });
(void)({ const Value t91139 = G.rum_6167; invoke(t91139, NM(541), SITE(59064), nullptr, uint32_t(0)); });
(void)({ const Value t91140 = G.host3_5878; ({ const Value t91141[] = {Value(true)}; invoke(t91140, NM(1471), SITE(59065), t91141, uint32_t(1)); }); });
}
}

(void)(G.hello_6091 = ({ const Value t91142[] = {({ const Value t91143[] = {TX(5067)}; call(G.__5870, undefined, t91143, uint32_t(1)); }), made(SHAPE(1112), {again3_45663, Value((!truthy(again3_45663) && !!truthy(({ const Value t91144 = G.store4_4638; ({ const Value t91145[] = {TX(5068), Value(0.0)}; invoke(t91144, NM(191), SITE(59066), t91145, uint32_t(2)); }); })))), G.LANDS6_4824, G.PADPIC_6118, Value(function(w6379, "still", 0, {}, 2)), ({ Obj* t91146 = object(2); accessor(t91146, NM(2470), Value(function(w6380, "angle", 0, {}, 0)), false); t91146->put(NM(535), Value(function(w6381, "ask", 0, {}, 0))); Value{t91146}; }), Value(function(w6382, "pad", 0, {}, 2)), Value(function(w6383, "moved", 0, {}, 2)), Value(function(w6384, "done", 1, {runs5_45664}, 0))})}; construct(G.Hello_4861, t91142, uint32_t(2)); }));
return undefined;
}
// Clocks 21
Value w6397(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_197;
}
// function 429
Value w6444(const Call& c) { (void)c;   const Value a2_45772 = c.fn->held_()[0]; Box* l_45770 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_45773 = c[0]; Value i_45774 = c[1]; 
if (equal(q2_45773, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_45775 = ({ const Value t91567 = element(a2_45772, (num(i_45774) - 1.0)); !t91567.none() ? t91567 : q2_45773; }); Value r_45776 = ({ const Value t91568 = element(a2_45772, add(i_45774, Value(1.0))); !t91568.none() ? t91568 : q2_45773; });
(void)({ Value t91570 = l_45770->v; ({ const double t91569 = (num(add(add(p_45775, Value((2.0 * num(q2_45773)))), r_45776)) / 4.0); put(t91570, i_45774, Value(t91569)); t91569; }); });
return undefined;
}
// function 1030
Value w6537(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_46157 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_46126 = c.fn->held_()[1]; const double y02_46158 = num(c.fn->held_()[2]); const double H6_46125 = num(c.fn->held_()[3]); Box* on13_46159 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_46121 = c.fn->held_()[5];  Value q2_46160 = c[0]; Value n3_46161 = c[1]; 
if (!less(n3_46161, Value(3.0), 1)) {
return undefined;
}
Value v_46162 = (truthy(k_46157->v) ? Value(({ double t92399 = ((num(q2_46160) * 30000.0) / M_PI); (t92399 / (num(n3_46161) * 100.0)); })) : q2_46160); Value p_46163 = listed({({ const Value t92400[] = {Value((num(n3_46161) * 100.0))}; call(X_46126, undefined, t92400, uint32_t(1)); }), Value((y02_46158 - (num(({ const Value t92401[] = {Value((num(v_46162) / num(({ Value t92402 = get(self, NM(13), SITE(60283)); element(t92402, k_46157->v); }))))}; call(G.clamp_34, undefined, t92401, uint32_t(1)); })) * (H6_46125 - 20.0))))});
if (truthy(on13_46159->v)) { (void)({ const Value t92403 = x_46121; ({ Arr* t92404 = array(1); spread(t92404, p_46163); const Value t92404r = invoke(t92403, NM(180), SITE(60284), t92404->a, uint32_t(t92404->n)); keep(t92404); t92404r; }); });
 } else { (void)({ const Value t92405 = x_46121; ({ Arr* t92406 = array(1); spread(t92406, p_46163); const Value t92406r = invoke(t92405, NM(181), SITE(60285), t92406->a, uint32_t(t92406->n)); keep(t92406); t92406r; }); });
 }
(void)(on13_46159->v = Value(true));
return undefined;
}
// live 1336
Value w6573(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_46201 = c.fn->held_()[0]; const Value water5_46202 = c.fn->held_()[1]; const Value fuel2_46203 = c.fn->held_()[2]; const Value oilP2_46200 = c.fn->held_()[3]; const Value volt2_46205 = c.fn->held_()[4]; const Value ITAL_46214 = c.fn->held_()[5];  Value p_46381 = c[0]; Value S37_46382 = c[1]; Value D10_46383 = c[2]; Value v_46384 = c[3]; 
Value t_46385 = get(v_46384, NM(147), SITE(60541));
(void)({ const Value t92807 = listed({({ const Value t92802[] = {t_46385}; call(oilT2_46201, undefined, t92802, uint32_t(1)); }), ({ const Value t92803[] = {t_46385}; call(water5_46202, undefined, t92803, uint32_t(1)); }), ({ const Value t92804[] = {t_46385, D10_46383}; call(fuel2_46203, undefined, t92804, uint32_t(2)); }), ({ const Value t92805[] = {t_46385}; call(oilP2_46200, undefined, t92805, uint32_t(1)); }), ({ const Value t92806[] = {t_46385}; call(volt2_46205, undefined, t92806, uint32_t(1)); })}); ({ const Value t92808[] = {Value(function(w6574, "", 2, {p_46381, self}, 2))}; invoke(t92807, NM(21), SITE(60542), t92808, uint32_t(1)); }); });
(void)({ const Value t92809 = p_46381; ({ const Value t92810[] = {get(v_46384, NM(35), SITE(60543)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t92811 = v_46384; ({ const Value t92812[] = {TX(5284), TX(5297)}; invoke(t92811, NM(254), SITE(60544), t92812, uint32_t(2)); }); }), ({ Obj* t92813 = object(2); copyInto(t92813, ITAL_46214); t92813->put(NM(2510), Value(17.0)); Value{t92813}; })}; invoke(t92809, NM(2557), SITE(60545), t92810, uint32_t(6)); }); });
(void)({ const Value t92814 = p_46381; ({ const Value t92815[] = {get(v_46384, NM(927), SITE(60546)), Value((-28.0)), Value(54.0), Value(14.5), TX(5284), ({ Obj* t92816 = object(2); copyInto(t92816, ITAL_46214); t92816->put(NM(2510), Value(36.0)); Value{t92816}; })}; invoke(t92814, NM(2557), SITE(60547), t92815, uint32_t(6)); }); });
(void)({ const Value t92817 = p_46381; ({ const Value t92818[] = {get(v_46384, NM(2566), SITE(60548)), Value((-28.0)), Value(66.6), Value(6.8), TX(5285), made(SHAPE(1158), {Value(1.0), Value(36.0)})}; invoke(t92817, NM(37), SITE(60549), t92818, uint32_t(6)); }); });
(void)({ const Value t92819 = p_46381; ({ const Value t92820[] = {Value((-40.0)), Value(0.0), ({ const Value t92821 = p_46381; ({ const Value t92822[] = {S37_46382, get(v_46384, NM(0), SITE(60550))}; invoke(t92821, NM(1411), SITE(60551), t92822, uint32_t(2)); }); }), TX(5298), Value(82.0), Value(5.4), TX(5284), Value(18.0)}; invoke(t92819, NM(579), SITE(60552), t92820, uint32_t(8)); }); });
(void)({ const Value t92823 = p_46381; ({ const Value t92824[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5299)}; invoke(t92823, NM(246), SITE(60553), t92824, uint32_t(4)); }); });
(void)({ const Value t92825 = p_46381; ({ const Value t92826[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5300)}; invoke(t92825, NM(47), SITE(60554), t92826, uint32_t(5)); }); });
return undefined;
}
// function 2187
Value w6637(const Call& c) { (void)c;   const Value clamp54_46199 = c.fn->held_()[0]; const Value p_46830 = c.fn->held_()[1];  const Value t94058 = listOf(c[0]); Value x_46836 = element(t94058, 0.0); Value f3_46837 = element(t94058, 1.0); Value bad_46838 = element(t94058, 2.0); 
double h4_46839 = (72.0 * num(({ const Value t94059[] = {f3_46837}; call(clamp54_46199, undefined, t94059, uint32_t(1)); })));
(void)({ const Value t94060 = p_46830; ({ const Value t94061[] = {Value((num(x_46836) - 4.0)), Value((49.0 - h4_46839)), Value(8.0), Value(h4_46839), (truthy(bad_46838) ? TX(5414) : TX(5569))}; invoke(t94060, NM(229), SITE(61278), t94061, uint32_t(5)); }); });
return undefined;
}
// shape11 4262
Value f6786(Value x_47856, Value kind3_47850, Value T5_47857, double h4_47858, Value L3_47851, Value w_47852, Value o_47855) { 
(void)({ const Value t96185 = x_47856; invoke(t96185, NM(174), SITE(62551), nullptr, uint32_t(0)); });
if (equal(kind3_47850, TX(5223))) {
{
(void)({ const Value t96186 = x_47856; ({ const Value t96187[] = {Value((-num(T5_47857))), Value(((-h4_47858) * 1.15))}; invoke(t96186, NM(181), SITE(62552), t96187, uint32_t(2)); }); });
(void)({ const Value t96188 = x_47856; ({ const Value t96189[] = {L3_47851, Value((-0.5))}; invoke(t96188, NM(180), SITE(62553), t96189, uint32_t(2)); }); });
(void)({ const Value t96190 = x_47856; ({ const Value t96191[] = {L3_47851, Value(0.5)}; invoke(t96190, NM(180), SITE(62554), t96191, uint32_t(2)); }); });
(void)({ const Value t96192 = x_47856; ({ const Value t96193[] = {Value((-num(T5_47857))), Value((h4_47858 * 1.15))}; invoke(t96192, NM(180), SITE(62555), t96193, uint32_t(2)); }); });
}
} else {
if (equal(kind3_47850, TX(5252))) {
{
(void)({ const Value t96194 = x_47856; ({ const Value t96195[] = {Value((-num(T5_47857))), Value((-h4_47858))}; invoke(t96194, NM(181), SITE(62556), t96195, uint32_t(2)); }); });
(void)({ const Value t96196 = x_47856; ({ const Value t96197[] = {Value((num(L3_47851) - num(w_47852))), Value((-h4_47858))}; invoke(t96196, NM(180), SITE(62557), t96197, uint32_t(2)); }); });
(void)({ const Value t96198 = x_47856; ({ const Value t96199[] = {L3_47851, Value(0.0)}; invoke(t96198, NM(180), SITE(62558), t96199, uint32_t(2)); }); });
(void)({ const Value t96200 = x_47856; ({ const Value t96201[] = {Value((num(L3_47851) - num(w_47852))), Value(h4_47858)}; invoke(t96200, NM(180), SITE(62559), t96201, uint32_t(2)); }); });
(void)({ const Value t96202 = x_47856; ({ const Value t96203[] = {Value((-num(T5_47857))), Value(h4_47858)}; invoke(t96202, NM(180), SITE(62560), t96203, uint32_t(2)); }); });
}
} else {
if (equal(kind3_47850, TX(990))) {
{
(void)({ const Value t96204 = x_47856; ({ const Value t96205[] = {Value((-num(T5_47857))), Value((-h4_47858)), add(L3_47851, T5_47857), w_47852}; invoke(t96204, NM(229), SITE(62561), t96205, uint32_t(4)); }); });
}
} else {
if (equal(kind3_47850, TX(5298))) {
{
(void)({ const Value t96206 = x_47856; ({ const Value t96207[] = {Value((-num(T5_47857))), Value((-h4_47858))}; invoke(t96206, NM(181), SITE(62562), t96207, uint32_t(2)); }); });
(void)({ const Value t96208 = x_47856; ({ const Value t96209[] = {Value(((-num(T5_47857)) * 0.5)), Value(((-h4_47858) * 0.4))}; invoke(t96208, NM(180), SITE(62563), t96209, uint32_t(2)); }); });
(void)({ const Value t96210 = x_47856; ({ const Value t96211[] = {Value((num(L3_47851) * 0.56)), Value(((-h4_47858) * 0.4))}; invoke(t96210, NM(180), SITE(62564), t96211, uint32_t(2)); }); });
(void)({ const Value t96212 = x_47856; ({ const Value t96213[] = {Value((num(L3_47851) * 0.66)), Value((-h4_47858))}; invoke(t96212, NM(180), SITE(62565), t96213, uint32_t(2)); }); });
(void)({ const Value t96214 = x_47856; ({ const Value t96215[] = {L3_47851, Value(0.0)}; invoke(t96214, NM(180), SITE(62566), t96215, uint32_t(2)); }); });
(void)({ const Value t96216 = x_47856; ({ const Value t96217[] = {Value((num(L3_47851) * 0.66)), Value(h4_47858)}; invoke(t96216, NM(180), SITE(62567), t96217, uint32_t(2)); }); });
(void)({ const Value t96218 = x_47856; ({ const Value t96219[] = {Value((num(L3_47851) * 0.56)), Value((h4_47858 * 0.4))}; invoke(t96218, NM(180), SITE(62568), t96219, uint32_t(2)); }); });
(void)({ const Value t96220 = x_47856; ({ const Value t96221[] = {Value(((-num(T5_47857)) * 0.5)), Value((h4_47858 * 0.4))}; invoke(t96220, NM(180), SITE(62569), t96221, uint32_t(2)); }); });
(void)({ const Value t96222 = x_47856; ({ const Value t96223[] = {Value((-num(T5_47857))), Value(h4_47858)}; invoke(t96222, NM(180), SITE(62570), t96223, uint32_t(2)); }); });
}
} else {
if (equal(kind3_47850, TX(5821))) {
{
(void)({ const Value t96224 = x_47856; ({ const Value t96225[] = {Value((-num(T5_47857))), Value(0.0)}; invoke(t96224, NM(181), SITE(62571), t96225, uint32_t(2)); }); });
(void)({ const Value t96226 = x_47856; ({ const Value t96227[] = {Value(0.0), Value(((-h4_47858) * 0.5))}; invoke(t96226, NM(180), SITE(62572), t96227, uint32_t(2)); }); });
(void)({ const Value t96228 = x_47856; ({ const Value t96229[] = {Value((num(L3_47851) * 0.62)), Value(((-h4_47858) * 0.35))}; invoke(t96228, NM(180), SITE(62573), t96229, uint32_t(2)); }); });
(void)({ const Value t96230 = x_47856; ({ const Value t96231[] = {Value((num(L3_47851) * 0.74)), Value(((-h4_47858) * 1.7)), L3_47851, Value(0.0)}; invoke(t96230, NM(227), SITE(62574), t96231, uint32_t(4)); }); });
(void)({ const Value t96232 = x_47856; ({ const Value t96233[] = {Value((num(L3_47851) * 0.74)), Value((h4_47858 * 1.7)), Value((num(L3_47851) * 0.62)), Value((h4_47858 * 0.35))}; invoke(t96232, NM(227), SITE(62575), t96233, uint32_t(4)); }); });
(void)({ const Value t96234 = x_47856; ({ const Value t96235[] = {Value(0.0), Value((h4_47858 * 0.5))}; invoke(t96234, NM(180), SITE(62576), t96235, uint32_t(2)); }); });
}
} else {
if (equal(kind3_47850, TX(4669))) {
{
Value q2_47860 = ({ const Value t96236 = get(o_47855, NM(125), SITE(62577)); !t96236.none() ? t96236 : Value((num(L3_47851) * 0.6)); });
(void)({ const Value t96237 = x_47856; ({ const Value t96238[] = {q2_47860, Value((-h4_47858))}; invoke(t96237, NM(181), SITE(62578), t96238, uint32_t(2)); }); });
(void)({ const Value t96239 = x_47856; ({ const Value t96240[] = {L3_47851, Value((-0.7))}; invoke(t96239, NM(180), SITE(62579), t96240, uint32_t(2)); }); });
(void)({ const Value t96241 = x_47856; ({ const Value t96242[] = {L3_47851, Value(0.7)}; invoke(t96241, NM(180), SITE(62580), t96242, uint32_t(2)); }); });
(void)({ const Value t96243 = x_47856; ({ const Value t96244[] = {q2_47860, Value(h4_47858)}; invoke(t96243, NM(180), SITE(62581), t96244, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// figs 4443
Value w6808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_47982 = c[0]; Value px3_47983 = c[1]; Value py2_47984 = c[2]; Value h4_47985 = c[3]; Value color_47986 = c[4]; Value st4_47987 = c[5]; Value rot_47988 = c[6]; 
return ({ const Value t96455[] = {s2_47982, px3_47983, py2_47984, h4_47985, ({ const Value t96456 = self; ({ const Value t96457[] = {color_47986}; invoke(t96456, NM(154), SITE(62734), t96457, uint32_t(1)); }); }), st4_47987, rot_47988}; call(superGet(HOMECLASS, NM(2557), false, self), self, t96455, uint32_t(7)); });
}
// function 4693
Value w6846(const Call& c) { (void)c;   const double lit7_48122 = num(c.fn->held_()[0]); const Value S37_48119 = c.fn->held_()[1]; const Value v_48121 = c.fn->held_()[2];  Value i_48123 = c[0]; Value f3_48124 = c[1]; 
return (less(add(i_48123, Value(0.3)), Value(lit7_48122), 1) ? Value(0.0) : (less(f3_48124, get(S37_48119, NM(1126), SITE(62982)), 3) ? TX(5891) : (truthy(get(v_48121, NM(82), SITE(62981))) ? TX(5892) : (((num(i_48123) / 22.0) < 0.06) ? TX(5893) : TX(5894)))));
}
// low 5738
Value w6923(const Call& c) { (void)c; Value self = c.self;    Value p_48564 = c[0]; Value f3_48565 = c[1]; Value c2_48566 = c[2]; 
Value x_48567 = add(({ const Value t98405 = self; ({ const Value t98406[] = {f3_48565}; invoke(t98405, NM(108), SITE(63954), t98406, uint32_t(1)); }); }), Value(8.0)); Value y_48568 = add(({ const Value t98407 = self; ({ const Value t98408[] = {f3_48565}; invoke(t98407, NM(256), SITE(63955), t98408, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t98409 = p_48564; ({ const Value t98410[] = {listed({Value((num(x_48567) - 4.0)), add(y_48568, Value(1.6)), add(x_48567, Value(4.2)), Value((num(y_48568) - 3.0)), add(x_48567, Value(2.8)), add(y_48568, Value(3.0)), Value((num(x_48567) - 5.4)), add(y_48568, Value(7.6))})}; invoke(t98409, NM(259), SITE(63956), t98410, uint32_t(1)); }); });
(void)({ const Value t98411 = c2_48566; set(get(p_48564, NM(7), SITE(63957)), NM(25), t98411, SITE(63958)); t98411; });
(void)({ const Value t98412 = get(p_48564, NM(7), SITE(63959)); invoke(t98412, NM(176), SITE(63960), nullptr, uint32_t(0)); });
return undefined;
}
// back 5811
Value w6932(const Call& c) { Globals& G = *now_; (void)c;     Value p_48601 = c[0]; Value S37_48602 = c[1]; Value D10_48603 = c[2]; 
(void)({ const Value t98492 = p_48601; ({ const Value t98493[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6214)}; invoke(t98492, NM(47), SITE(64017), t98493, uint32_t(5)); }); });
(void)({ const Value t98494 = p_48601; ({ const Value t98495[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6215)}; invoke(t98494, NM(47), SITE(64018), t98495, uint32_t(5)); }); });
(void)({ const Value t98496 = p_48601; ({ const Value t98497[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6216)}; invoke(t98496, NM(47), SITE(64019), t98497, uint32_t(5)); }); });
{ double i_48604 = 0.0;
for (; (i_48604 < 40.0); (i_48604 = (i_48604 + 1.0))) {
{
double a2_48605 = (({ double t98499 = i_48604; (t98499 * G.TAU2_99); }) / 40.0);
(void)({ const Value t98500 = p_48601; ({ const Value t98501[] = {TX(6217), Value(1.0), Value((std::cos(a2_48605) * 89.0)), Value((std::sin(a2_48605) * 89.0)), Value((std::cos(a2_48605) * 99.0)), Value((std::sin(a2_48605) * 99.0))}; invoke(t98500, NM(48), SITE(64020), t98501, uint32_t(6)); }); });
}
} }
for (Walk t98502(listed({Value((-1.0)), Value(1.0)})); t98502.next();) { Value m3_48606 = t98502.now();
(void)({ const Value t98503 = p_48601; ({ const Value t98504[] = {listed({Value((num(m3_48606) * 70.0)), Value((-9.0)), Value((num(m3_48606) * 90.0)), Value((-7.0)), Value((num(m3_48606) * 90.0)), Value(7.0), Value((num(m3_48606) * 70.0)), Value(9.0)}), Value(0.0), TX(6218)}; invoke(t98503, NM(293), SITE(64021), t98504, uint32_t(3)); }); });
}
(void)({ const Value t98505 = p_48601; ({ const Value t98506[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t98507 = p_48601; ({ const Value t98508[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t98507, NM(1745), SITE(64022), t98508, uint32_t(3)); }); })}; invoke(t98505, NM(246), SITE(64023), t98506, uint32_t(4)); }); });
(void)({ const Value t98509 = p_48601; ({ const Value t98510[] = {Value(0.0), Value(0.0), Value(82.5), TX(1761)}; invoke(t98509, NM(246), SITE(64024), t98510, uint32_t(4)); }); });
(void)({ const Value t98511 = p_48601; ({ const Value t98512[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t98513 = p_48601; ({ const Value t98514[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t98513, NM(1077), SITE(64025), t98514, uint32_t(3)); }); })}; invoke(t98511, NM(246), SITE(64026), t98512, uint32_t(4)); }); });
(void)({ const Value t98515 = p_48601; ({ const Value t98516[] = {Value(0.0), Value(4.0), Value(52.0), TX(5230)}; invoke(t98515, NM(246), SITE(64027), t98516, uint32_t(4)); }); });
(void)({ const Value t98517 = p_48601; ({ const Value t98518[] = {S37_48602, Value(51.0), made(SHAPE(1194), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5701), TX(5701), Value(0.0)}), TX(6219)})}; invoke(t98517, NM(2558), SITE(64028), t98518, uint32_t(3)); }); });
(void)({ const Value t98519 = p_48601; ({ const Value t98520[] = {S37_48602, get(S37_48602, NM(1126), SITE(64029)), get(S37_48602, NM(303), SITE(64030)), Value(50.6), Value(2.0), TX(6219)}; invoke(t98519, NM(929), SITE(64031), t98520, uint32_t(6)); }); });
(void)({ const Value t98521 = p_48601; ({ const Value t98522[] = {S37_48602, Value(35.0), Value(11.5), TX(5701), made(SHAPE(1153), {G.SANS_130, TX(6220)})}; invoke(t98521, NM(2559), SITE(64032), t98522, uint32_t(5)); }); });
{ double i_48607 = 0.0;
for (; (i_48607 < 5.0); (i_48607 = (i_48607 + 1.0))) {
{
Value a2_48608 = ({ const Value t98524[] = {Value(((-76.0) + (i_48607 * 38.0)))}; call(G.clk_101, undefined, t98524, uint32_t(1)); });
(void)({ const Value t98525 = p_48601; ({ const Value t98526[] = {Value((std::cos(num(a2_48608)) * 68.0)), Value((4.0 + (std::sin(num(a2_48608)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1222), {Value(4.0), TX(5419), Value(1.0)})}; invoke(t98525, NM(87), SITE(64033), t98526, uint32_t(6)); }); });
}
} }
(void)({ const Value t98527 = p_48601; ({ const Value t98528[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5203), TX(6018)}; invoke(t98527, NM(107), SITE(64034), t98528, uint32_t(7)); }); });
(void)({ const Value t98529 = p_48601; ({ const Value t98530[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5203), TX(6018)}; invoke(t98529, NM(107), SITE(64035), t98530, uint32_t(7)); }); });
return undefined;
}
// cell 5967
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48670 = c[0]; Value m3_48671 = c[1]; Value f3_48672 = c[2]; Value c2_48673 = c[3]; Value t98741 = c[4]; if (t98741.undef()) t98741 = Value(26.0); Value n3_48674 = t98741; 
const Value t98744 = listOf(({ const Value t98742 = self; ({ const Value t98743[] = {m3_48671, f3_48672}; invoke(t98742, NM(663), SITE(64172), t98743, uint32_t(2)); }); })); Value x_48675 = element(t98744, 0.0); Value y_48676 = element(t98744, 1.0); Value w_48677 = ({ const Value t98745[] = {Value(20.0), Value(9.0), f3_48672}; call(G.mix_102, undefined, t98745, uint32_t(3)); }); double h4_48678 = ((100.0 / num(n3_48674)) * 0.74);
(void)({ const Value t98746 = p_48670; ({ const Value t98747[] = {listed({Value((num(x_48675) - ({ double t98748 = (num(w_48677) / 2.0); (t98748 * (less(m3_48671, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_48676, Value((h4_48678 / 2.0))), add(x_48675, Value((num(w_48677) / 2.0))), add(y_48676, Value((h4_48678 / 2.0))), Value(({ Value t98749 = add(x_48675, Value((num(w_48677) / 2.0))); (num(t98749) - ((num(m3_48671) * h4_48678) * 0.6)); })), Value((num(y_48676) - (h4_48678 / 2.0))), Value(({ double t98750 = (num(x_48675) - (num(w_48677) / 2.0)); (t98750 - ((num(m3_48671) * h4_48678) * 0.6)); })), Value((num(y_48676) - (h4_48678 / 2.0)))})}; invoke(t98746, NM(259), SITE(64173), t98747, uint32_t(1)); }); });
(void)({ const Value t98751 = c2_48673; set(get(p_48670, NM(7), SITE(64174)), NM(25), t98751, SITE(64175)); t98751; });
(void)({ const Value t98752 = get(p_48670, NM(7), SITE(64176)); invoke(t98752, NM(176), SITE(64177), nullptr, uint32_t(0)); });
return undefined;
}
// back 6063
Value w6964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48722 = c[0]; Value S37_48723 = c[1]; 
(void)({ const Value t98858 = p_48722; ({ const Value t98859[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5441), TX(6085), Value(1.4)}; invoke(t98858, NM(293), SITE(64257), t98859, uint32_t(5)); }); });
(void)({ const Value t98860 = p_48722; ({ const Value t98861[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6277), TX(6278)}; invoke(t98860, NM(107), SITE(64258), t98861, uint32_t(7)); }); });
(void)({ const Value t98862 = p_48722; ({ const Value t98863[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6277), TX(6278)}; invoke(t98862, NM(107), SITE(64259), t98863, uint32_t(7)); }); });
{ double i_48727 = 0.0;
for (; (i_48727 < 5.0); (i_48727 = (i_48727 + 1.0))) {
(void)({ const Value t98865 = p_48722; ({ const Value t98866[] = {TX(6279), Value(1.0), Value((-134.0)), Value((34.0 - (i_48727 * 24.0))), Value(22.0), Value((34.0 - (i_48727 * 24.0)))}; invoke(t98865, NM(48), SITE(64260), t98866, uint32_t(6)); }); });
} }
(void)({ const Value t98867[] = {Value(36.0), Value(function(w6965, "", 2, {p_48722, S37_48723, self}, 2))}; call(G.rowOf_139, undefined, t98867, uint32_t(2)); });
double n3_48724 = ({ Value t98868 = get(S37_48723, NM(303), SITE(64261)); (num(t98868) / num(get(S37_48723, NM(2583), SITE(64262)))); }); Value e_48725 = ({ const Value t98869 = p_48722; ({ const Value t98870[] = {S37_48723, Value((152.0 / n3_48724)), Value(9.6)}; invoke(t98869, NM(319), SITE(64263), t98870, uint32_t(3)); }); });
{ Value i_48730 = Value(0.0);
for (; less(i_48730, Value(n3_48724), 2); (void)(i_48730 = add(i_48730, e_48725))) {
(void)({ const Value t98872 = p_48722; ({ const Value t98873[] = {Value(({ double t98875 = ({ Value t98874 = i_48730; (num(t98874) * num(get(S37_48723, NM(2583), SITE(64264)))); }); (t98875 / num(get(S37_48723, NM(2560), SITE(64265)))); })), ({ const Value t98876[] = {({ const Value t98877 = self; ({ const Value t98878[] = {Value((num(i_48730) / n3_48724))}; invoke(t98877, NM(108), SITE(64266), t98878, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_100, undefined, t98876, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t98880 = ({ Value t98879 = i_48730; (num(t98879) * num(get(S37_48723, NM(2583), SITE(64267)))); }); less(Value(t98880), get(S37_48723, NM(1126), SITE(64268)), 3); }) ? TX(6280) : TX(6281)), ({ Obj* t98881 = object(2); copyInto(t98881, G.SQUARE_133); t98881->put(NM(147), Value(0.13)); Value{t98881}; })}; invoke(t98872, NM(2557), SITE(64269), t98873, uint32_t(6)); }); });
} }
Value x_48726 = get(p_48722, NM(7), SITE(64270));
(void)({ const Value t98882 = TX(6281); set(x_48726, NM(173), t98882, SITE(64271)); t98882; });
(void)({ const double t98883 = 1.4; set(x_48726, NM(177), Value(t98883), SITE(64272)); t98883; });
(void)({ const Value t98884 = x_48726; invoke(t98884, NM(174), SITE(64273), nullptr, uint32_t(0)); });
{ double i_48731 = 0.0;
for (; (i_48731 <= 40.0); (i_48731 = (i_48731 + 1.0))) {
(void)({ const Value t98886 = x_48726; ({ const Value t98887[] = {({ const Value t98888 = self; ({ const Value t98889[] = {Value((i_48731 / 40.0))}; invoke(t98888, NM(108), SITE(64274), t98889, uint32_t(1)); }); }), Value((num(({ const Value t98890 = self; ({ const Value t98891[] = {Value((i_48731 / 40.0))}; invoke(t98890, NM(550), SITE(64275), t98891, uint32_t(1)); }); })) - 3.0))}; invoke(t98886, NM(180), SITE(64276), t98887, uint32_t(2)); }); });
} }
(void)({ const Value t98892 = x_48726; invoke(t98892, NM(178), SITE(64277), nullptr, uint32_t(0)); });
(void)({ const Value t98893 = p_48722; ({ const Value t98894[] = {add(TX(5466), get(S37_48723, NM(2560), SITE(64278))), Value((-56.0)), Value(64.0), Value(7.8), TX(4205)}; invoke(t98893, NM(103), SITE(64279), t98894, uint32_t(5)); }); });
(void)({ const Value t98895 = p_48722; ({ const Value t98896[] = {TX(5417), Value(90.0), Value(62.0), Value(7.8), TX(4205)}; invoke(t98895, NM(103), SITE(64280), t98896, uint32_t(5)); }); });
(void)({ const Value t98897 = p_48722; ({ const Value t98898[] = {TX(6278), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t98897, NM(48), SITE(64281), t98898, uint32_t(6)); }); });
return undefined;
}
// unit 6464
Value w7006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_21, NM(140), SITE(64645));
}
// side7 7285
Value f7091(Value v_49325, Value p_49324) { 
(void)({ const Value t100310 = listed({listed({TX(5660), Value(((num(get(v_49325, NM(1497), SITE(65548))) - 40.0) / 90.0)), Value(less(get(v_49325, NM(1497), SITE(65549)), Value(116.0), 1)), Value((-1.0))}), listed({TX(227), get(v_49325, NM(457), SITE(65550)), Value(less(get(v_49325, NM(457), SITE(65551)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t100311[] = {Value(function(w7092, "", 1, {p_49324}, 2))}; invoke(t100310, NM(21), SITE(65552), t100311, uint32_t(1)); }); });
return undefined;
}
// function 7692
Value w7146(const Call& c) { (void)c;     Value c2_49533 = c[0]; 
return ({ Arr* t100781 = array(4); spread(t100781, ({ const Value t100782 = get(c2_49533, NM(1210), SITE(66012)); truthy(t100782) ? t100782 : Value(array()); })); t100781->push(({ const Value t100783 = get(c2_49533, NM(188), SITE(66013)); truthy(t100783) ? t100783 : TX(2); })); t100781->push(({ const Value t100787 = ({ Value t100785; t100785 = ({ const Value t100786 = get(c2_49533, NM(284), SITE(66014)); if (t100786.none()) goto L100784; get(t100786, NM(188), SITE(66015)); }); L100784: t100785; }); truthy(t100787) ? t100787 : TX(2); })); spread(t100781, ({ const Value t100791 = ({ Value t100789; t100789 = ({ const Value t100790 = get(c2_49533, NM(2611), SITE(66016)); if (t100790.none()) goto L100788; get(t100790, NM(188), SITE(66017)); }); L100788: t100789; }); truthy(t100791) ? t100791 : Value(array()); })); Value{t100781}; });
}
// lively 8654
Value w7271(const Call& c) { Globals& G = *now_; (void)c;     Value k_50033 = c[0]; 
return Value((equal(element(G.set_269, k_50033), Value(2.0)) || (equal(element(G.set_269, k_50033), Value(1.0)) && !truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))))));
}
// both 8825
Value w7283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_50103 = c[0]; Value k_50104 = c[1]; Value w_50105 = c[2]; Value at15_50106 = c[3]; Value len2_50107 = c[4]; Value dt_50108 = c[5]; 
double need3_50109 = ((equal(gap3_50103, null) || !truthy(get(self, NM(126), SITE(67376)))) ? 1.0 : (less(gap3_50103, Value(0.0), 1) ? ({ double t102334 = ((num(w_50105) * (1.0 - num(at15_50106))) - 14.0); (t102334 / Jmax(1.0, (num(gap3_50103) * num(k_50104)))); }) : ({ double t102335 = ((num(w_50105) * num(at15_50106)) - 14.0); (t102335 / Jmax(1.0, ((num(len2_50107) - num(gap3_50103)) * num(k_50104)))); }))); Value R4_50110 = ({ const Value t102337 = self; Value t102336 = get(t102337, NM(115), SITE(67377)); if (!truthy(t102336)) { t102336 = made(SHAPE(1261), {Value(1.0), Value(0.0), Value(1.0), Value(true)}); set(t102337, NM(115), t102336, SITE(67378)); } t102336; });
if ((need3_50109 < 0.5)) {
(void)({ const bool t102338 = false; set(R4_50110, NM(1470), Value(t102338), SITE(67379)); t102338; });
} else {
if ((need3_50109 > 0.66)) {
(void)({ const bool t102339 = true; set(R4_50110, NM(1470), Value(t102339), SITE(67380)); t102339; });
}
}
double goal_50111 = (((need3_50109 >= 1.0) || !truthy(get(R4_50110, NM(1470), SITE(67381)))) ? 1.0 : Jmax(0.62, need3_50109));
if (((less(Value(goal_50111), get(R4_50110, NM(522), SITE(67382)), 0) || less(Value(goal_50111), add(get(R4_50110, NM(522), SITE(67383)), Value(0.1)), 1)) || ((goal_50111 == 1.0) && ((need3_50109 > 1.12) || !truthy(get(R4_50110, NM(1470), SITE(67384))))))) {
(void)({ const double t102340 = goal_50111; set(R4_50110, NM(522), Value(t102340), SITE(67385)); t102340; });
}
Value to_50112 = get(R4_50110, NM(522), SITE(67386));
if (!truthy(get(self, NM(126), SITE(67387)))) {
{
(void)({ const double t102341 = 1.0; set(get(self, NM(115), SITE(67388)), NM(7), Value(t102341), SITE(67389)); t102341; });
(void)({ const double t102342 = 0.0; set(get(self, NM(115), SITE(67390)), NM(182), Value(t102342), SITE(67391)); t102342; });
}
} else {
(void)({ const Value t102343[] = {get(self, NM(115), SITE(67392)), to_50112, Value(1.8), ({ const Value t102344[] = {dt_50108, Value(0.0), Value(0.1)}; call(G.clamp4_224, undefined, t102344, uint32_t(3)); })}; call(G.spring_277, undefined, t102343, uint32_t(4)); });
}
return get(get(self, NM(115), SITE(67393)), NM(7), SITE(67394));
}
// open 8921
Value w7290(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50184 = c[0]; Value X_50185 = c[1]; 
for (Walk t102461(get(K_50184, NM(212), SITE(67486))); t102461.next();) { Value i_50186 = t102461.now();
if ((equal(get(i_50186, NM(56), SITE(67493)), TX(40)) ? (std::fabs((num(X_50185) - num(get(i_50186, NM(77), SITE(67487))))) < 170.0) : ((((({ Value t102462 = get(i_50186, NM(75), SITE(67488)); !equal(t102462, ({ 0.0; undefined; })); }) && !equal(get(i_50186, NM(56), SITE(67489)), TX(198))) && !equal(get(i_50186, NM(56), SITE(67490)), TX(194))) && less(X_50185, Value((num(get(i_50186, NM(77), SITE(67491))) - 14.0)), 1)) && less(X_50185, add(get(i_50186, NM(75), SITE(67492)), Value(14.0)), 0)))) {
return Value(false);
}
}
return Value(true);
}
// noon 9175
Value w7308(const Call& c) { Globals& G = *now_; (void)c;      
return G.DAY_287;
}
// arcTo 11204
Value w7422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_50794 = restArgs(c, 0); 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103339 = get(G.P2_434, NM(2580), SITE(68135)); ({ const Value t103340[] = {self, l_50794}; invoke(t103339, NM(242), SITE(68136), t103340, uint32_t(2)); }); });
return undefined;
}
// hallig 12078
Value w7484(const Call& c) { Globals& G = *now_; (void)c;     Value K_51140 = c[0]; Value i_51141 = c[1]; Value T5_51142 = c[2]; 
const Value t104181 = T5_51142; needObject(t104181); Value r_51143 = get(t104181, NM(152), SITE(68762)); double m3_51144 = Jmax(num(get(T5_51142, NM(250), SITE(68763))), 0.3); Value y_51145 = ({ const Value t104182 = K_51140; ({ const Value t104183[] = {Value(0.0), get(i_51141, NM(133), SITE(68764))}; invoke(t104182, NM(312), SITE(68765), t104183, uint32_t(2)); }); }); Value P15_51146 = ({ const Value t104184[] = {K_51140, get(T5_51142, NM(108), SITE(68766)), y_51145, Value(m3_51144), get(T5_51142, NM(48), SITE(68767))}; call(G.pen_493, undefined, t104184, uint32_t(5)); });
(void)({ const double t104185 = 0.8; set(get(K_51140, NM(154), SITE(68768)), NM(177), Value(t104185), SITE(68769)); t104185; });
(void)({ const Value t104186 = P15_51146; ({ const Value t104187[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t104188 = K_51140; ({ const Value t104189[] = {({ const Value t104190 = K_51140; ({ const Value t104191[] = {get(i_51141, NM(133), SITE(68770)), ({ const Value t104192 = K_51140; ({ const Value t104193[] = {({ const Value t104194 = get(K_51140, NM(186), SITE(68771)); ({ const Value t104195[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t104194, NM(282), SITE(68772), t104195, uint32_t(1)); }); })}; invoke(t104192, NM(296), SITE(68773), t104193, uint32_t(1)); }); })}; invoke(t104190, NM(299), SITE(68774), t104191, uint32_t(2)); }); })}; invoke(t104188, NM(248), SITE(68775), t104189, uint32_t(1)); }); })}; invoke(t104186, NM(260), SITE(68776), t104187, uint32_t(2)); }); });
{ double e_51147 = 0.0;
for (; (e_51147 < 4.0); (e_51147 = (e_51147 + 1.0))) {
{
double a2_51148 = ((-23.0) + (e_51147 * 12.4)); double w_51149 = (8.0 + (3.0 * num(({ const Value t104197[] = {Value(e_51147)}; call(r_51143, undefined, t104197, uint32_t(1)); }))));
(void)({ const Value t104198 = P15_51146; ({ const Value t104199[] = {Value(a2_51148), Value(6.6), Value(w_51149), Value(4.0), ({ const Value t104200 = T5_51142; ({ const Value t104201[] = {(less(({ const Value t104202[] = {Value((e_51147 + 9.0))}; call(r_51143, undefined, t104202, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t104200, NM(255), SITE(68777), t104201, uint32_t(1)); }); })}; invoke(t104198, NM(107), SITE(68778), t104199, uint32_t(5)); }); });
(void)({ const Value t104203 = P15_51146; ({ const Value t104204[] = {listed({listed({Value((a2_51148 - 0.8)), Value(10.4)}), listed({Value((a2_51148 + 2.0)), Value(16.0)}), listed({Value(((a2_51148 + w_51149) - 2.0)), Value(16.0)}), listed({Value(((a2_51148 + w_51149) + 0.8)), Value(10.4)})}), ({ const Value t104205 = T5_51142; ({ const Value t104206[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t104205, NM(255), SITE(68779), t104206, uint32_t(1)); }); })}; invoke(t104203, NM(260), SITE(68780), t104204, uint32_t(2)); }); });
}
} }
(void)({ Value t104210 = get(K_51140, NM(154), SITE(68782)); ({ const Value t104209 = ({ const Value t104207 = T5_51142; ({ const Value t104208[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t104207, NM(255), SITE(68781), t104208, uint32_t(1)); }); }); set(t104210, NM(25), t104209, SITE(68783)); t104209; }); });
(void)({ const Value t104211 = get(K_51140, NM(154), SITE(68784)); invoke(t104211, NM(174), SITE(68785), nullptr, uint32_t(0)); });
(void)({ const Value t104212 = get(K_51140, NM(154), SITE(68786)); ({ const Value t104213[] = {({ const Value t104214 = P15_51146; ({ const Value t104215[] = {Value(30.0)}; invoke(t104214, NM(108), SITE(68787), t104215, uint32_t(1)); }); }), ({ const Value t104216 = P15_51146; ({ const Value t104217[] = {Value(9.6)}; invoke(t104216, NM(256), SITE(68788), t104217, uint32_t(1)); }); }), Value((3.6 * m3_51144)), Value(0.0), Value(G.TAU10_488)}; invoke(t104212, NM(190), SITE(68789), t104213, uint32_t(5)); }); });
(void)({ const Value t104218 = get(K_51140, NM(154), SITE(68790)); invoke(t104218, NM(176), SITE(68791), nullptr, uint32_t(0)); });
if (less(get(get(K_51140, NM(186), SITE(68792)), NM(218), SITE(68793)), Value(0.01), 1)) {
{
(void)({ Value t104222 = get(K_51140, NM(154), SITE(68795)); ({ const Value t104221 = ({ const Value t104219 = T5_51142; ({ const Value t104220[] = {Value(0.9)}; invoke(t104219, NM(219), SITE(68794), t104220, uint32_t(1)); }); }); set(t104222, NM(25), t104221, SITE(68796)); t104221; }); });
for (Walk t104223(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t104223.next();) { Value a2_51150 = t104223.now();
(void)({ const Value t104224 = get(K_51140, NM(154), SITE(68797)); ({ const Value t104225[] = {({ const Value t104226 = P15_51146; ({ const Value t104227[] = {a2_51150}; invoke(t104226, NM(108), SITE(68798), t104227, uint32_t(1)); }); }), ({ const Value t104228 = P15_51146; ({ const Value t104229[] = {Value(9.4)}; invoke(t104228, NM(256), SITE(68799), t104229, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t104224, NM(44), SITE(68800), t104225, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 12463
Value w7526(const Call& c) { (void)c;   const Value u_51386 = c.fn->held_()[0]; const Value w_51384 = c.fn->held_()[1]; const Value b_51383 = c.fn->held_()[2]; const double k_51388 = num(c.fn->held_()[3]);  const Value t104645 = listOf(c[0]); Value x_51391 = element(t104645, 0.0); Value y_51392 = element(t104645, 1.0); 
return listed({add(u_51386, Value((num(x_51391) * num(w_51384)))), add(b_51383, Value(((num(y_51392) * k_51388) * 1.5)))});
}
// lit3 12827
Value w7556(const Call& c) { (void)c;     Value K_51535 = c[0]; Value T5_51536 = c[1]; 
const Value t105161 = K_51535; needObject(t105161); Value c2_51537 = get(t105161, NM(154), SITE(69351)); Value L3_51538 = get(t105161, NM(186), SITE(69352)); Value css12_51539 = get(t105161, NM(248), SITE(69353)); Value mixc17_51540 = get(t105161, NM(249), SITE(69354)); Value v_51541 = ({ const Value t105162 = L3_51538; ({ const Value t105163[] = {Value(0.18)}; invoke(t105162, NM(279), SITE(69355), t105163, uint32_t(1)); }); }); Value base10_51542 = get(T5_51536, NM(255), SITE(69356));
if (less(v_51541, Value(0.02), 0)) {
return T5_51536;
}
Value made4_51543 = construct(global(NM(412), SITE(69357)), nullptr, uint32_t(0)); Value mat5_51544 = Value(function(w7557, "mat5", 2, {base10_51542, made4_51543, mixc17_51540, K_51535, T5_51536, L3_51538, css12_51539, v_51541, c2_51537}, 2));
(void)({ const Value t105164 = get(base10_51542, NM(277), SITE(69358)); set(mat5_51544, NM(277), t105164, SITE(69359)); t105164; });
return ({ Obj* t105165 = object(2); copyInto(t105165, T5_51536); t105165->put(NM(255), mat5_51544); Value{t105165}; });
}
// over2 12989
Value w7569(const Call& c) { (void)c;     Value first3_51594 = c[0]; 
return Value(function(w7570, "", 9, {first3_51594}, 2));
}
// accentOf 13502
Value w7630(const Call& c) { Globals& G = *now_; (void)c;     Value w_51890 = c[0]; Value i_51891 = c[1]; Value l_51892 = c[2]; 
return ({ const Value t106039 = ({ const Value t106033[] = {({ const Value t106034[] = {get(get(w_51890, NM(78), SITE(69959)), NM(49), SITE(69960)), i_51891}; call(G.kindOf_603, undefined, t106034, uint32_t(2)); }), i_51891}; call(G.ownColour_587, undefined, t106033, uint32_t(2)); }); truthy(t106039) ? t106039 : (equal(({ const Value t106038[] = {get(get(w_51890, NM(78), SITE(69963)), NM(49), SITE(69964)), i_51891}; call(G.kindOf_603, undefined, t106038, uint32_t(2)); }), TX(137)) ? G.LARK_576 : (truthy(({ const Value t106037[] = {w_51890, i_51891}; call(G.inIndia_612, undefined, t106037, uint32_t(2)); })) ? element(G.INDIA_611, 0.0) : element(l_51892, ({ Value t106036 = ({ const Value t106035 = get(i_51891, NM(131), SITE(69961)); truthy(t106035) ? t106035 : Value(0.0); }); Jmod(num(t106036), num(lengthOf(l_51892, SITE(69962)))); })))); });
}
// function 13510
Value w7634(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51899 = c.fn->held_()[0];   
return ({ const Value t106053[] = {element(G.SLABS_568, k_51899), Value(15.7)}; call(G.slabTop_571, undefined, t106053, uint32_t(2)); });
}
// shop 13822
Value w7689(const Call& c) { Globals& G = *now_; (void)c;     Value K_52141 = c[0]; Value i_52142 = c[1]; Value B13_52143 = c[2]; Value T5_52144 = c[3]; 
Value P15_52145 = get(T5_52144, NM(663), SITE(70396)); const Value t106756 = K_52141; needObject(t106756); Value L3_52146 = get(t106756, NM(186), SITE(70397)); Value north_52148 = ({ const Value t106757 = G.NORTH2_635; ({ const Value t106758[] = {get(i_52142, NM(393), SITE(70398))}; invoke(t106757, NM(57), SITE(70399), t106758, uint32_t(1)); }); }); Value foot8_52149 = ({ const Value t106759[] = {(truthy(north_52148) ? listed({Value(112.0), Value(60.0), Value(48.0)}) : listed({Value(154.0), Value(148.0), Value(138.0)}))}; call(P15_52145, undefined, t106759, uint32_t(1)); }); Value wall5_52150 = ({ const Value t106760[] = {(truthy(north_52148) ? listed({Value(160.0), Value(88.0), Value(68.0)}) : listed({Value(222.0), Value(212.0), Value(188.0)}))}; call(P15_52145, undefined, t106760, uint32_t(1)); }); Value tile_52151 = ({ const Value t106761[] = {(truthy(north_52148) ? listed({Value(140.0), Value(122.0), Value(94.0)}) : listed({Value(146.0), Value(78.0), Value(58.0)}))}; call(P15_52145, undefined, t106761, uint32_t(1)); }); Value dark5_52152 = ({ const Value t106762[] = {(truthy(north_52148) ? listed({Value(118.0), Value(102.0), Value(78.0)}) : listed({Value(128.0), Value(68.0), Value(52.0)}))}; call(P15_52145, undefined, t106762, uint32_t(1)); });
(void)({ const Value t106763 = B13_52143; ({ const Value t106764[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.1), wall5_52150}; invoke(t106763, NM(229), SITE(70400), t106764, uint32_t(5)); }); });
(void)({ const Value t106765 = B13_52143; ({ const Value t106766[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(0.75), foot8_52149, Value(false)}; invoke(t106765, NM(229), SITE(70401), t106766, uint32_t(6)); }); });
for (Walk t106767(listed({Value((-9.0)), Value(13.1)})); t106767.next();) { Value x_52154 = t106767.now();
(void)({ const Value t106768 = B13_52143; ({ const Value t106769[] = {x_52154, Value(0.0), Value(0.9), Value(4.1), foot8_52149, Value(false)}; invoke(t106768, NM(229), SITE(70402), t106769, uint32_t(6)); }); });
}
{ double e_52155 = 0.0;
for (; (e_52155 < 18.0); (e_52155 = (e_52155 + 1.0))) {
(void)({ const Value t106771 = B13_52143; ({ const Value t106772[] = {Value(({ double t106773 = ((-8.7) + (e_52155 * 1.28)); (t106773 + (0.3 * Jmod(e_52155, 3.0))); })), Value((truthy(double(i32(e_52155) & i32(1.0))) ? 0.06 : 0.42)), Value((0.55 + (0.1 * Jmod(e_52155, 4.0)))), Value(0.28), ({ const Value t106774[] = {(truthy(north_52148) ? listed({Value(128.0), Value(70.0), Value(56.0)}) : (truthy(Jmod(e_52155, 3.0)) ? listed({Value(172.0), Value(165.0), Value(152.0)}) : listed({Value(132.0), Value(124.0), Value(112.0)})))}; call(P15_52145, undefined, t106774, uint32_t(1)); }), Value(false)}; invoke(t106771, NM(229), SITE(70403), t106772, uint32_t(6)); }); });
} }
if (less(get(B13_52143, NM(250), SITE(70404)), Value(6.0), 1)) {
(void)({ const Value t106775 = B13_52143; ({ const Value t106776[] = {({ Arr* t106777 = array(3); t106777->push(listed({listed({Value((-9.0)), Value(0.38)}), listed({Value(14.0), Value(0.4)})})); spread(t106777, ({ const Value t106778 = global(NM(169), SITE(70405)); ({ const Value t106779[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w7691, "", 2, {}, 2))}; invoke(t106778, NM(125), SITE(70406), t106779, uint32_t(2)); }); })); spread(t106777, ({ const Value t106780 = listed({Value((-9.0)), Value(13.1)}); ({ const Value t106781[] = {Value(function(w7692, "", 1, {}, 2))}; invoke(t106780, NM(490), SITE(70407), t106781, uint32_t(1)); }); })); Value{t106777}; }), Value(0.6), Value(0.55)}; invoke(t106775, NM(261), SITE(70408), t106776, uint32_t(3)); }); });
}
(void)({ const Value t106782 = B13_52143; ({ const Value t106783[] = {listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-5.2)), Value(8.6)}), listed({Value(10.2), Value(8.6)}), listed({Value(15.0), Value(3.9)})}), tile_52151}; invoke(t106782, NM(293), SITE(70409), t106783, uint32_t(2)); }); });
if (less(get(B13_52143, NM(250), SITE(70410)), Value(6.0), 1)) {
(void)({ const Value t106784 = B13_52143; ({ const Value t106785[] = {({ const Value t106786 = listed({Value(5.0), Value(6.1), Value(7.2)}); ({ const Value t106787[] = {Value(function(w7694, "", 1, {}, 2))}; invoke(t106786, NM(16), SITE(70411), t106787, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t106784, NM(261), SITE(70412), t106785, uint32_t(3)); }); });
}
(void)({ const Value t106788 = B13_52143; ({ const Value t106789[] = {Value(6.2), Value(8.0), Value(1.1), Value(1.9), ({ const Value t106790[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_52145, undefined, t106790, uint32_t(1)); })}; invoke(t106788, NM(229), SITE(70413), t106789, uint32_t(5)); }); });
(void)({ const Value t106791 = listed({Value((-3.4)), Value(2.5), Value(8.4)}); ({ const Value t106792[] = {Value(function(w7695, "", 2, {B13_52143, dark5_52152, wall5_52150, K_52141, P15_52145, L3_52146}, 2))}; invoke(t106791, NM(21), SITE(70414), t106792, uint32_t(1)); }); });
(void)({ const Value t106793 = T5_52144; ({ const Value t106794[] = {B13_52143}; invoke(t106793, NM(435), SITE(70415), t106794, uint32_t(1)); }); });
if (truthy(north_52148)) {
{
(void)({ const Value t106795 = B13_52143; ({ const Value t106796[] = {Value((-5.2)), Value(8.45), Value((10.4 + 5.0)), Value(0.45), dark5_52152}; invoke(t106795, NM(229), SITE(70416), t106796, uint32_t(5)); }); });
(void)({ const Value t106797 = B13_52143; ({ const Value t106798[] = {Value((-3.1)), Value(3.17), Value(3.4), Value(0.78), ({ const Value t106799[] = {listed({Value(238.0), Value(230.0), Value(208.0)})}; call(P15_52145, undefined, t106799, uint32_t(1)); })}; invoke(t106797, NM(229), SITE(70417), t106798, uint32_t(5)); }); });
}
}
(void)({ const Value t106800[] = {K_52141, B13_52143, T5_52144, TX(125), Value((-1.4)), Value(3.3), Value(0.62), listed({Value(84.0), Value(58.0), Value(40.0)})}; call(G.word_629, undefined, t106800, uint32_t(8)); });
return undefined;
}
// function 14276
Value w7725(const Call& c) { (void)c;     Value p_52302 = c[0]; Value q2_52303 = c[1]; 
return Value(({ Value t107135 = element(q2_52303, 1.0); (num(t107135) - num(element(p_52302, 1.0))); }));
}
// oldskyline 16499
Value w7861(const Call& c) { Globals& G = *now_; (void)c;     Value K_53350 = c[0]; Value i_53351 = c[1]; Value T5_53352 = c[2]; 
Value g_53353 = ({ const Value t110389 = K_53350; ({ const Value t110390[] = {Value(0.5), get(T5_53352, NM(250), SITE(72946))}; invoke(t110389, NM(30), SITE(72947), t110390, uint32_t(2)); }); }); Value P15_53354 = f128(K_53350, T5_53352, made(SHAPE(844), {g_53353})); Value sand3_53355 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_53356 = (less(get(K_53350, NM(347), SITE(72948)), Value(0.4), 1) ? null : G.TILE_426);
for (Walk t110391(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t110391.next();) { const Value t110392 = listOf(t110391.now()); Value h0_53357 = element(t110392, 0.0); Value k_53358 = element(t110392, 1.0);
{ double e_53359 = 0.0;
for (; (e_53359 < 26.0); (e_53359 = (e_53359 + 1.0))) {
{
double a2_53360 = ({ double t110396 = ((e_53359 - 13.0) * 13.0); (t110396 + (6.0 * num(({ const Value t110394 = T5_53352; ({ const Value t110395[] = {add(Value(1.0), k_53358), Value(e_53359)}; invoke(t110394, NM(152), SITE(72949), t110395, uint32_t(2)); }); })))); }); double w_53361 = (9.0 + (5.0 * num(({ const Value t110397 = T5_53352; ({ const Value t110398[] = {add(Value(2.0), k_53358), Value(e_53359)}; invoke(t110397, NM(152), SITE(72950), t110398, uint32_t(2)); }); })))); double h4_53362 = (8.0 + (5.0 * num(({ const Value t110399 = T5_53352; ({ const Value t110400[] = {add(Value(3.0), k_53358), Value(e_53359)}; invoke(t110399, NM(152), SITE(72951), t110400, uint32_t(2)); }); }))));
(void)({ const Value t110401 = P15_53354; ({ const Value t110402[] = {Value(a2_53360), Value((-2.0)), Value(w_53361), add(Value(h4_53362), h0_53357), ({ Value t110405 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t110405, double(i32((num(({ const Value t110403 = T5_53352; ({ const Value t110404[] = {add(Value(4.0), k_53358), Value(e_53359)}; invoke(t110403, NM(152), SITE(72952), t110404, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t110401, NM(107), SITE(72953), t110402, uint32_t(5)); }); });
(void)({ const Value t110406 = P15_53354; ({ const Value t110407[] = {listed({listed({Value((a2_53360 - 0.5)), Value((num(add(Value(h4_53362), h0_53357)) - 2.0))}), listed({Value((a2_53360 + (w_53361 / 2.0))), add(add(Value(h4_53362), h0_53357), Value(6.0))}), listed({Value(((a2_53360 + w_53361) + 0.5)), Value((num(add(Value(h4_53362), h0_53357)) - 2.0))})}), ({ const Value t110408 = P15_53354; ({ const Value t110409[] = {({ const Value t110410 = q2_53356; truthy(t110410) ? t110410 : G.TILE_426; })}; invoke(t110408, NM(264), SITE(72954), t110409, uint32_t(1)); }); })}; invoke(t110406, NM(260), SITE(72955), t110407, uint32_t(2)); }); });
if (((num(get(T5_53352, NM(250), SITE(72956))) * num(g_53353)) > 0.4)) {
(void)({ const Value t110411 = P15_53354; ({ const Value t110412[] = {Value((a2_53360 + 1.6)), add(h0_53357, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t110413 = get(i_53351, NM(131), SITE(72957)); add(t110413, Value(e_53359)); }), k_53358), made(SHAPE(1278), {Value(0.8)})}; invoke(t110411, NM(269), SITE(72958), t110412, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t110414 = P15_53354; ({ const Value t110415[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_53350, NM(347), SITE(72960)), Value(0.4), 1) ? get(T5_53352, NM(1313), SITE(72959)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t110414, NM(260), SITE(72961), t110415, uint32_t(2)); }); });
(void)({ const Value t110416 = P15_53354; ({ const Value t110417[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_53355}; invoke(t110416, NM(107), SITE(72962), t110417, uint32_t(5)); }); });
(void)({ const Value t110418 = P15_53354; ({ const Value t110419[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t110420 = P15_53354; ({ const Value t110421[] = {G.TILE_426}; invoke(t110420, NM(264), SITE(72963), t110421, uint32_t(1)); }); })}; invoke(t110418, NM(260), SITE(72964), t110419, uint32_t(2)); }); });
(void)({ const Value t110422 = P15_53354; ({ const Value t110423[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_53355}; invoke(t110422, NM(270), SITE(72965), t110423, uint32_t(5)); }); });
(void)({ const Value t110424 = P15_53354; ({ const Value t110425[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t110426 = P15_53354; ({ const Value t110427[] = {G.TILE_426}; invoke(t110426, NM(264), SITE(72966), t110427, uint32_t(1)); }); })}; invoke(t110424, NM(260), SITE(72967), t110425, uint32_t(2)); }); });
(void)({ const Value t110428 = P15_53354; ({ const Value t110429[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_53351, NM(131), SITE(72968)), Value(7.0))}; invoke(t110428, NM(269), SITE(72969), t110429, uint32_t(9)); }); });
for (Walk t110430(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t110430.next();) { const Value t110431 = listOf(t110430.now()); Value a2_53363 = element(t110431, 0.0); Value h4_53364 = element(t110431, 1.0);
{
(void)({ const Value t110432 = P15_53354; ({ const Value t110433[] = {add(a2_53363, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_53355}; invoke(t110432, NM(107), SITE(72970), t110433, uint32_t(5)); }); });
(void)({ const Value t110434 = P15_53354; ({ const Value t110435[] = {listed({listed({add(a2_53363, Value(12.0)), Value(23.0)}), listed({add(a2_53363, Value(15.0)), Value(40.0)}), listed({add(a2_53363, Value(46.0)), Value(40.0)}), listed({add(a2_53363, Value(47.0)), Value(23.0)})}), ({ const Value t110436 = P15_53354; ({ const Value t110437[] = {G.TILE_426}; invoke(t110436, NM(264), SITE(72971), t110437, uint32_t(1)); }); })}; invoke(t110434, NM(260), SITE(72972), t110435, uint32_t(2)); }); });
for (Walk t110438((less(a2_53363, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t110438.next();) { Value d_53365 = t110438.now();
{
(void)({ const Value t110439 = P15_53354; ({ const Value t110440[] = {add(a2_53363, d_53365), Value(0.0), Value(8.4), Value((num(h4_53364) * 0.62)), sand3_53355}; invoke(t110439, NM(107), SITE(72973), t110440, uint32_t(5)); }); });
(void)({ const Value t110441 = P15_53354; ({ const Value t110442[] = {listed({listed({Value((num(add(a2_53363, d_53365)) - 0.4)), Value((num(h4_53364) * 0.62))}), listed({add(add(a2_53363, d_53365), Value(4.2)), h4_53364}), listed({add(add(a2_53363, d_53365), Value(8.8)), Value((num(h4_53364) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t110441, NM(260), SITE(72974), t110442, uint32_t(2)); }); });
}
}
(void)({ const Value t110443 = P15_53354; ({ const Value t110444[] = {listed({listed({a2_53363, Value(0.0)}), listed({a2_53363, Value((num(h4_53364) * 0.62))}), listed({add(a2_53363, Value((less(a2_53363, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_53364) * 0.62))}), listed({add(a2_53363, Value((less(a2_53363, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t110443, NM(267), SITE(72975), t110444, uint32_t(3)); }); });
}
}
(void)({ const Value t110445 = P15_53354; ({ const Value t110446[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t110445, NM(267), SITE(72976), t110446, uint32_t(3)); }); });
(void)({ const Value t110447 = P15_53354; ({ const Value t110448[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t110447, NM(107), SITE(72977), t110448, uint32_t(5)); }); });
{ double e_53366 = 0.0;
for (; (e_53366 < 5.0); (e_53366 = (e_53366 + 1.0))) {
{
double a2_53367 = ((-160.0) + (e_53366 * 78.0));
(void)({ const Value t110450 = P15_53354; ({ const Value t110451[] = {Value(a2_53367), Value((-4.0)), Value(11.0), Value(22.0), sand3_53355}; invoke(t110450, NM(270), SITE(72978), t110451, uint32_t(5)); }); });
(void)({ const Value t110452 = P15_53354; ({ const Value t110453[] = {listed({listed({Value((a2_53367 - 1.0)), Value(18.0)}), listed({Value((a2_53367 + 5.5)), Value(28.0)}), listed({Value((a2_53367 + 12.0)), Value(18.0)})}), ({ const Value t110454 = P15_53354; ({ const Value t110455[] = {G.TILE_426}; invoke(t110454, NM(264), SITE(72979), t110455, uint32_t(1)); }); })}; invoke(t110452, NM(260), SITE(72980), t110453, uint32_t(2)); }); });
}
} }
return undefined;
}
// viewtower 16994
Value w7892(const Call& c) { (void)c;     Value K_53643 = c[0]; Value i_53644 = c[1]; Value T5_53645 = c[2]; 
Value P15_53646 = f128(K_53643, T5_53645, made(SHAPE(1281), {Value(0.2)})); double h4_53647 = (30.0 + (12.0 * num(({ const Value t111320 = T5_53645; ({ const Value t111321[] = {Value(1.0)}; invoke(t111320, NM(152), SITE(73493), t111321, uint32_t(1)); }); })))); Value q2_53648 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t111322 = P15_53646; ({ const Value t111323[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_53647)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_53647)})}), Value(8.0), q2_53648, Value(Jmax(1.0, (0.3 * num(get(T5_53645, NM(250), SITE(73494))))))}; invoke(t111322, NM(271), SITE(73495), t111323, uint32_t(5)); }); });
(void)({ const Value t111324 = P15_53646; ({ const Value t111325[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_53647)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_53647)})})}), q2_53648, Value(Jmax(1.2, (0.5 * num(get(T5_53645, NM(250), SITE(73496))))))}; invoke(t111324, NM(261), SITE(73497), t111325, uint32_t(3)); }); });
Value l_53649 = Value(array());
{ double e_53650 = 0.0;
for (; (e_53650 < 9.0); (e_53650 = (e_53650 + 1.0))) {
(void)({ const Value t111327 = l_53649; ({ const Value t111328[] = {listed({listed({Value(((-3.0) + (double(i32(e_53650) & i32(1.0)) * 6.0))), Value(((h4_53647 * e_53650) / 9.0))}), listed({Value((3.0 - (double(i32(e_53650) & i32(1.0)) * 6.0))), Value(((h4_53647 * (e_53650 + 1.0)) / 9.0))})})}; invoke(t111327, NM(2), SITE(73498), t111328, uint32_t(1)); }); });
} }
(void)({ const Value t111329 = P15_53646; ({ const Value t111330[] = {l_53649, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t111329, NM(261), SITE(73499), t111330, uint32_t(3)); }); });
(void)({ const Value t111331 = P15_53646; ({ const Value t111332[] = {Value((-3.6)), Value(h4_53647), Value(7.2), Value(1.2), q2_53648}; invoke(t111331, NM(107), SITE(73500), t111332, uint32_t(5)); }); });
(void)({ const Value t111333 = P15_53646; ({ const Value t111334[] = {listed({listed({Value((-4.4)), Value((h4_53647 + 3.8))}), listed({Value(0.0), Value((h4_53647 + 6.4))}), listed({Value(4.4), Value((h4_53647 + 3.8))})}), ({ const Value t111335 = P15_53646; ({ const Value t111336[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t111335, NM(264), SITE(73501), t111336, uint32_t(1)); }); })}; invoke(t111333, NM(260), SITE(73502), t111334, uint32_t(2)); }); });
(void)({ const Value t111337 = P15_53646; ({ const Value t111338[] = {listed({listed({listed({Value((-3.2)), Value((h4_53647 + 1.0))}), listed({Value((-3.2)), Value((h4_53647 + 3.8))})}), listed({listed({Value(3.2), Value((h4_53647 + 1.0))}), listed({Value(3.2), Value((h4_53647 + 3.8))})})}), q2_53648, Value(1.0)}; invoke(t111337, NM(261), SITE(73503), t111338, uint32_t(3)); }); });
if (less(get(get(K_53643, NM(186), SITE(73504)), NM(367), SITE(73505)), Value((-2.0)), 1)) {
for (Walk t111339(listed({Value((-1.6)), Value(0.8)})); t111339.next();) { Value a2_53651 = t111339.now();
(void)({ const Value t111340 = P15_53646; ({ const Value t111341[] = {a2_53651, Value((h4_53647 + 0.6)), Value(0.6), Value(1.5), ({ Value t111342 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t111342, (less(a2_53651, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t111340, NM(107), SITE(73506), t111341, uint32_t(6)); }); });
}
}
return undefined;
}
// kirk 17057
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     Value P15_53673 = c[0]; Value k_53674 = c[1]; Value wall5_53675 = c[2]; Value roof5_53676 = c[3]; 
double h4_53677 = (13.0 + (Jmod(num(k_53674), 5.0) * 1.4)); double w_53678 = 5.6; double t_53679 = Jmod(num(k_53674), 4.0);
(void)({ const Value t111429 = P15_53673; ({ const Value t111430[] = {Value((w_53678 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall5_53675, roof5_53676, Value(1.6)}; invoke(t111429, NM(90), SITE(73571), t111430, uint32_t(8)); }); });
(void)({ const Value t111431 = P15_53673; ({ const Value t111432[] = {Value((w_53678 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_53674, made(SHAPE(450), {Value(1.0), Value(0.5)})}; invoke(t111431, NM(269), SITE(73572), t111432, uint32_t(10)); }); });
(void)({ const Value t111433 = P15_53673; ({ const Value t111434[] = {Value(0.0), Value((-1.0)), Value(w_53678), Value((h4_53677 + 1.0)), wall5_53675}; invoke(t111433, NM(107), SITE(73573), t111434, uint32_t(5)); }); });
(void)({ const Value t111435 = P15_53673; ({ const Value t111436[] = {Value(1.9), Value((h4_53677 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_53674, Value(1.0)), made(SHAPE(450), {Value(1.0), Value(0.2)})}; invoke(t111435, NM(269), SITE(73574), t111436, uint32_t(10)); }); });
(void)({ const Value t111437 = P15_53673; ({ const Value t111438[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t111437, NM(107), SITE(73575), t111438, uint32_t(6)); }); });
if ((t_53679 == 0.0)) {
(void)({ const Value t111439 = P15_53673; ({ const Value t111440[] = {listed({listed({Value((-0.4)), Value((h4_53677 - 0.2))}), listed({Value((w_53678 / 2.0)), Value((h4_53677 + 14.0))}), listed({Value((w_53678 + 0.4)), Value((h4_53677 - 0.2))})}), ({ const Value t111441 = P15_53673; ({ const Value t111442[] = {G.SLATE_425}; invoke(t111441, NM(264), SITE(73576), t111442, uint32_t(1)); }); })}; invoke(t111439, NM(260), SITE(73577), t111440, uint32_t(2)); }); });
} else {
if ((t_53679 == 1.0)) {
(void)({ const Value t111443 = P15_53673; ({ const Value t111444[] = {listed({listed({Value((-0.4)), Value((h4_53677 - 0.2))}), listed({Value(0.5), Value((h4_53677 + 2.0))}), listed({Value((-0.1)), Value((h4_53677 + 4.0))}), listed({Value(1.6), Value((h4_53677 + 6.4))}), listed({Value((w_53678 / 2.0)), Value((h4_53677 + 10.0))}), listed({Value((w_53678 - 1.6)), Value((h4_53677 + 6.4))}), listed({Value((w_53678 + 0.1)), Value((h4_53677 + 4.0))}), listed({Value((w_53678 - 0.5)), Value((h4_53677 + 2.0))}), listed({Value((w_53678 + 0.4)), Value((h4_53677 - 0.2))})}), ({ const Value t111445 = P15_53673; ({ const Value t111446[] = {G.COPPER2_675}; invoke(t111445, NM(264), SITE(73578), t111446, uint32_t(1)); }); })}; invoke(t111443, NM(260), SITE(73579), t111444, uint32_t(2)); }); });
} else {
if ((t_53679 == 2.0)) {
{
(void)({ const Value t111447 = P15_53673; ({ const Value t111448[] = {listed({listed({Value(0.0), Value((h4_53677 - 0.1))}), listed({Value((w_53678 / 2.0)), Value((h4_53677 + 5.0))}), listed({Value(w_53678), Value((h4_53677 - 0.1))})}), wall5_53675}; invoke(t111447, NM(260), SITE(73580), t111448, uint32_t(2)); }); });
(void)({ const Value t111449 = P15_53673; ({ const Value t111450[] = {listed({listed({Value((-0.5)), Value((h4_53677 - 0.6))}), listed({Value((w_53678 / 2.0)), Value((h4_53677 + 5.6))}), listed({Value((w_53678 + 0.5)), Value((h4_53677 - 0.6))}), listed({Value((w_53678 + 0.5)), Value(h4_53677)}), listed({Value((w_53678 / 2.0)), Value((h4_53677 + 6.4))}), listed({Value((-0.5)), Value(h4_53677)})}), ({ const Value t111451 = P15_53673; ({ const Value t111452[] = {roof5_53676}; invoke(t111451, NM(264), SITE(73581), t111452, uint32_t(1)); }); })}; invoke(t111449, NM(260), SITE(73582), t111450, uint32_t(2)); }); });
}
} else {
(void)({ const Value t111453 = P15_53673; ({ const Value t111454[] = {listed({listed({Value((-0.5)), Value((h4_53677 - 0.2))}), listed({Value(1.2), Value((h4_53677 + 4.0))}), listed({Value((w_53678 / 2.0)), Value((h4_53677 + 12.0))}), listed({Value((w_53678 - 1.2)), Value((h4_53677 + 4.0))}), listed({Value((w_53678 + 0.5)), Value((h4_53677 - 0.2))})}), ({ const Value t111455 = P15_53673; ({ const Value t111456[] = {roof5_53676}; invoke(t111455, NM(264), SITE(73583), t111456, uint32_t(1)); }); })}; invoke(t111453, NM(260), SITE(73584), t111454, uint32_t(2)); }); });
}
}
}
Value top3_53680 = add(Value(h4_53677), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_53679));
(void)({ const Value t111457 = P15_53673; ({ const Value t111458[] = {listed({listed({listed({Value((w_53678 / 2.0)), top3_53680}), listed({Value((w_53678 / 2.0)), add(top3_53680, Value(1.8))})}), listed({listed({Value(((w_53678 / 2.0) - 0.5)), add(top3_53680, Value(1.2))}), listed({Value(((w_53678 / 2.0) + 0.5)), add(top3_53680, Value(1.2))})})}), get(P15_53673, NM(254), SITE(73585)), Value(0.9)}; invoke(t111457, NM(261), SITE(73586), t111458, uint32_t(3)); }); });
if (less(get(P15_53673, NM(250), SITE(73587)), Value(0.9), 1)) {
{
(void)({ const Value t111459 = P15_53673; ({ const Value t111460[] = {Value((w_53678 / 2.0)), Value((h4_53677 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t111459, NM(246), SITE(73588), t111460, uint32_t(4)); }); });
}
}
(void)({ const Value t111461 = P15_53673; ({ const Value t111462[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_53677)}), listed({Value(w_53678), Value(h4_53677)}), listed({Value(w_53678), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t111461, NM(267), SITE(73589), t111462, uint32_t(3)); }); });
return undefined;
}
// function 18286
Value w8011(const Call& c) { (void)c;     Value e_54265 = c[0]; 
return Value((less(get(e_54265, NM(348), SITE(74391)), Value(255.0), 1) && less(get(e_54265, NM(348), SITE(74392)), Value(290.0), 0)));
}
// function 18601
Value w8029(const Call& c) { (void)c;   const Value a2_54308 = c.fn->held_()[0]; const Value w_54309 = c.fn->held_()[1]; const Value b_54312 = c.fn->held_()[2]; const Value h4_54313 = c.fn->held_()[3];  Value __54314 = c[0]; Value e_54315 = c[1]; 
return listed({add(a2_54308, Value(((num(w_54309) * num(add(e_54315, Value(0.5)))) / 9.0))), add(b_54312, Value(({ double t112812 = (num(h4_54313) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_54315, Value(0.5)))) / 9.0))))); (t112812 * (truthy(double(i32(num(e_54315)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// brassband 18885
Value w8052(const Call& c) { Globals& G = *now_; (void)c;     Value K_54467 = c[0]; Value q2_54468 = c[1]; Value T5_54469 = c[2]; 
if ((!truthy(({ const Value t113237[] = {K_54467}; call(G.out_742, undefined, t113237, uint32_t(1)); })) || !truthy(({ const Value t113238[] = {K_54467}; call(G.warm3_743, undefined, t113238, uint32_t(1)); })))) {
return undefined;
}
Value P15_54470 = f128(K_54467, T5_54469, undefined);
(void)({ const Value t113239 = P15_54470; ({ const Value t113240[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t113239, NM(107), SITE(74691), t113240, uint32_t(5)); }); });
{ double e_54471 = 0.0;
for (; (e_54471 < 7.0); (e_54471 = (e_54471 + 1.0))) {
{
double a2_54472 = ((-4.2) + (e_54471 * 1.4)); const Value t113244 = listOf(({ const Value t113242 = T5_54469; ({ const Value t113243[] = {add(get(q2_54468, NM(77), SITE(74692)), Value(a2_54472))}; invoke(t113242, NM(53), SITE(74693), t113243, uint32_t(1)); }); })); Value x_54473 = element(t113244, 0.0); Value y_54474 = element(t113244, 1.0);
(void)({ const Value t113245 = K_54467; ({ const Value t113246[] = {get(P15_54470, NM(154), SITE(74694)), x_54473, Value((num(y_54474) - (0.55 * num(get(T5_54469, NM(250), SITE(74695)))))), get(T5_54469, NM(250), SITE(74696)), ({ Obj* t113247 = object(9); copyInto(t113247, ({ const Value t113248 = K_54467; ({ const Value t113249[] = {({ Value t113250 = get(q2_54468, NM(135), SITE(74697)); add(t113250, Value(e_54471)); })}; invoke(t113248, NM(368), SITE(74698), t113249, uint32_t(1)); }); })); t113247->put(NM(86), ({ const Value t113251 = T5_54469; ({ const Value t113252[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t113251, NM(176), SITE(74699), t113252, uint32_t(1)); }); })); t113247->put(NM(92), ({ const Value t113253 = T5_54469; ({ const Value t113254[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t113253, NM(176), SITE(74700), t113254, uint32_t(1)); }); })); t113247->put(NM(84), ({ const Value t113255 = T5_54469; ({ const Value t113256[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t113255, NM(176), SITE(74701), t113256, uint32_t(1)); }); })); t113247->put(NM(98), Value(2.0)); t113247->put(NM(99), ({ const Value t113257 = T5_54469; ({ const Value t113258[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t113257, NM(176), SITE(74702), t113258, uint32_t(1)); }); })); t113247->put(NM(57), TX(664)); t113247->put(NM(48), get(T5_54469, NM(254), SITE(74703))); t113247->put(NM(148), ({ Value t113259 = get(K_54467, NM(148), SITE(74704)); add(t113259, Value(e_54471)); })); Value{t113247}; })}; invoke(t113245, NM(1511), SITE(74705), t113246, uint32_t(5)); }); });
(void)({ const Value t113260 = P15_54470; ({ const Value t113261[] = {Value((a2_54472 + 0.45)), Value(1.95), Value(((e_54471 == 3.0) ? 0.5 : 0.26)), ((e_54471 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t113260, NM(246), SITE(74706), t113261, uint32_t(4)); }); });
}
} }
{ double e_54475 = 0.0;
for (; (e_54475 < 6.0); (e_54475 = (e_54475 + 1.0))) {
(void)({ const Value t113263[] = {P15_54470, Value(((-5.0) + (e_54475 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_746, undefined, t113263, uint32_t(9)); });
} }
return undefined;
}
// species 19531
Value w8106(const Call& c) { (void)c;     Value r_54806 = c[0]; 
return (less(r_54806, Value(0.6), 0) ? listed({TX(86), Value(9.0), Value(18.0)}) : (less(r_54806, Value(0.82), 0) ? listed({TX(109), Value(12.0), Value(20.0)}) : listed({TX(92), Value(1.5), Value(4.0)})));
}
// function 23653
Value w8349(const Call& c) { (void)c;   const Value o_55818 = c.fn->held_()[0]; const Value back5_55822 = c.fn->held_()[1];  Value e_55823 = c[0]; 
double d_55824 = ({ double t116566 = ({ Value t116564 = get(e_55823, NM(77), SITE(77536)); (num(t116564) - num(get(o_55818, NM(77), SITE(77537)))); }); (t116566 - (num(({ Value t116565 = get(e_55823, NM(58), SITE(77538)); add(t116565, get(o_55818, NM(58), SITE(77539))); })) / 2.0)); });
return Value((((less(get(e_55823, NM(139), SITE(77540)), Value(0.0), 0) && !truthy(get(e_55823, NM(541), SITE(77541)))) && (d_55824 > ({ double t116567 = (-num(get(o_55818, NM(58), SITE(77542)))); (t116567 - num(get(e_55823, NM(58), SITE(77543)))); }))) && (d_55824 < (num(({ Value t116568 = get(o_55818, NM(182), SITE(77544)); add(t116568, Value(Jmax(num(get(e_55823, NM(182), SITE(77545))), 9.0))); })) * num(back5_55822)))));
}
// function 23701
Value w8355(const Call& c) { (void)c;   const Value o_55859 = c.fn->held_()[0];  Value q2_55866 = c[0]; 
return Value((((!equal(q2_55866, o_55859) && ({ Value t116658 = get(q2_55866, NM(139), SITE(77611)); equal(t116658, get(o_55859, NM(139), SITE(77612))); })) && !truthy(get(q2_55866, NM(541), SITE(77613)))) && ({ double t116661 = std::fabs(({ Value t116659 = get(q2_55866, NM(77), SITE(77614)); (num(t116659) - num(get(o_55859, NM(77), SITE(77615)))); })); (t116661 < ((num(({ Value t116660 = get(q2_55866, NM(58), SITE(77616)); add(t116660, get(o_55859, NM(58), SITE(77617))); })) / 2.0) + 3.0)); })));
}
// function 24858
Value w8461(const Call& c) { Globals& G = *now_; (void)c;   const Value o_56429 = c.fn->held_()[0]; const Value near13_56440 = c.fn->held_()[1];  Value x_56447 = c[0]; 
return ({ const bool t118398 = (({ Value t118393 = get(x_56447, NM(77), SITE(79430)); less(t118393, get(o_56429, NM(77), SITE(79431)), 1); }) && (f8460(x_56447, o_56429) < 2.5)); !t118398 ? Value(t118398) : ({ const Value t118394[] = {x_56447, get(o_56429, NM(53), SITE(79432)), Value((num(add(({ Value t118397 = ({ const Value t118395[] = {x_56447}; call(G.halfOf_957, undefined, t118395, uint32_t(1)); }); add(t118397, ({ const Value t118396[] = {o_56429}; call(G.halfOf_957, undefined, t118396, uint32_t(1)); })); }), Value(0.2))) / 3.7))}; call(near13_56440, undefined, t118394, uint32_t(3)); }); });
}
// step 24888
Value w8467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56471 = c[0]; 
if (truthy(({ const Value t118453 = get(st4_56471, NM(879), SITE(79494)); truthy(t118453) ? t118453 : Value((std::fabs(({ Value t118452 = get(st4_56471, NM(77), SITE(79495)); (num(t118452) - num(get(self, NM(77), SITE(79496)))); })) > 400.0)); }))) {
(void)({ const bool t118454 = false; set(self, NM(1778), Value(t118454), SITE(79497)); t118454; });
} else {
if (truthy(({ const Value t118456 = ({ const Value t118455 = get(get(self, NM(579), SITE(79498)), NM(126), SITE(79499)); !truthy(t118455) ? t118455 : Value(!truthy(get(st4_56471, NM(579), SITE(79500)))); }); !truthy(t118456) ? t118456 : Value(!equal(get(get(self, NM(579), SITE(79501)), NM(158), SITE(79502)), null)); }))) {
(void)({ const bool t118457 = true; set(self, NM(1778), Value(t118457), SITE(79503)); t118457; });
} else {
if (truthy(({ const Value t118460 = ({ const Value t118458 = get(self, NM(1778), SITE(79504)); !truthy(t118458) ? t118458 : Value(equal(get(get(self, NM(579), SITE(79505)), NM(158), SITE(79506)), null)); }); !truthy(t118460) ? t118460 : Value(({ Value t118459 = get(self, NM(951), SITE(79507)); less(t118459, Value((num(get(self, NM(1418), SITE(79508))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t118461 = false; set(self, NM(1778), Value(t118461), SITE(79509)); t118461; });
(void)({ const bool t118462 = ((!truthy(get(self, NM(960), SITE(79510))) && less(get(get(self, NM(579), SITE(79511)), NM(198), SITE(79512)), Value(0.0), 1)) && less(get(self, NM(1418), SITE(79513)), Value(1.0), 1)); set(self, NM(12), Value(t118462), SITE(79514)); t118462; });
(void)({ const double t118463 = 0.0; set(self, NM(945), Value(t118463), SITE(79515)); t118463; });
(void)({ const double t118464 = 0.0; set(self, NM(941), Value(t118464), SITE(79516)); t118464; });
}
}
}
}
(void)({ Value t118467 = get(self, NM(579), SITE(79519)); ({ const Value t118466 = ({ const bool t118465 = !!truthy(get(st4_56471, NM(579), SITE(79517))); t118465 ? Value(t118465) : get(self, NM(1778), SITE(79518)); }); set(t118467, NM(126), t118466, SITE(79520)); t118466; }); });
(void)({ const Value t118471 = ({ const Value t118470 = get(st4_56471, NM(1422), SITE(79521)); truthy(t118470) ? t118470 : (((((less(get(self, NM(1050), SITE(79523)), Value(0.0), 1) && less(get(self, NM(552), SITE(79524)), Value(0.6), 1)) && !truthy(get(get(self, NM(579), SITE(79525)), NM(126), SITE(79526)))) && ({ Value t118468 = get(st4_56471, NM(182), SITE(79527)); less(t118468, Value((num(get(self, NM(1050), SITE(79528))) * 0.6)), 1); })) && (({ Value t118469 = get(st4_56471, NM(148), SITE(79529)); (num(t118469) - num(get(self, NM(2829), SITE(79530)))); }) < 6.0)) ? get(self, NM(1050), SITE(79522)) : Value(0.0)); }); set(self, NM(1050), t118471, SITE(79531)); t118471; });
if (truthy(get(st4_56471, NM(1422), SITE(79532)))) {
(void)({ const Value t118472 = get(st4_56471, NM(148), SITE(79533)); set(self, NM(2829), t118472, SITE(79534)); t118472; });
}
const Value t118473 = st4_56471; needObject(t118473); Value s2_56472 = get(t118473, NM(77), SITE(79535)); Value v_56473 = get(t118473, NM(182), SITE(79536)); Value time_56474 = get(t118473, NM(148), SITE(79537)); Value w_56475 = get(self, NM(4), SITE(79538)); double a2_56476 = std::fabs(num(v_56473)); Value R4_56477 = add(({ const Value t118475 = ({ const Value t118474 = get(st4_56471, NM(352), SITE(79539)); truthy(t118474) ? t118474 : Value(260.0); }); set(self, NM(352), t118475, SITE(79540)); t118475; }), Value((a2_56476 * 2.5))); double back5_56478 = (170.0 + a2_56476);
double dt_56479 = (equal(get(self, NM(148), SITE(79542)), null) ? 9.0 : (num(time_56474) - num(get(self, NM(148), SITE(79541)))));
(void)({ const Value t118476 = get(st4_56471, NM(218), SITE(79543)); set(self, NM(218), t118476, SITE(79544)); t118476; });
(void)({ const Value t118478 = ({ Obj* t118477 = object(4); t118477->put(NM(347), Value(0.0)); t118477->put(NM(1424), Value(false)); copyInto(t118477, get(st4_56471, NM(966), SITE(79545))); t118477->put(NM(218), get(st4_56471, NM(218), SITE(79546))); Value{t118477}; }); set(self, NM(966), t118478, SITE(79547)); t118478; });
(void)({ const Value t118479 = get(st4_56471, NM(1419), SITE(79548)); set(self, NM(1419), t118479, SITE(79549)); t118479; });
(void)({ const Value t118481 = ({ const Value t118480 = get(st4_56471, NM(58), SITE(79550)); truthy(t118480) ? t118480 : Value(4.6); }); set(self, NM(58), t118481, SITE(79551)); t118481; });
bool jump_56480 = (std::fabs(({ double t118482 = (num(s2_56472) - num(get(self, NM(77), SITE(79552)))); (t118482 - (num(v_56473) * dt_56479)); })) > (25.0 + (a2_56476 * 1.3)));
(void)({ const Value t118483 = time_56474; set(self, NM(148), t118483, SITE(79553)); t118483; });
Value here3_56481 = ({ const Value t118484 = w_56475; ({ const Value t118485[] = {s2_56472, ({ const Value t118486 = get(st4_56471, NM(147), SITE(79554)); truthy(t118486) ? t118486 : Value(0.0); })}; invoke(t118484, NM(53), SITE(79555), t118485, uint32_t(2)); }); }); bool moto2_56482 = ({ const bool t118487 = equal(get(here3_56481, NM(428), SITE(79556)), TX(196)); set(self, NM(1100), Value(t118487), SITE(79557)); t118487; });
(void)({ const Value t118490 = ({ const Value t118488 = w_56475; ({ const Value t118489[] = {s2_56472}; invoke(t118488, NM(141), SITE(79558), t118489, uint32_t(1)); }); }); set(self, NM(485), t118490, SITE(79559)); t118490; });
(void)({ const Value t118492 = ({ const Value t118491[] = {get(self, NM(485), SITE(79560)), Value(1.0)}; call(G.lanesOf_244, undefined, t118491, uint32_t(2)); }); set(self, NM(1418), t118492, SITE(79561)); t118492; });
(void)({ const Value t118493 = get(get(self, NM(579), SITE(79562)), NM(631), SITE(79563)); ({ const Value t118494[] = {here3_56481, get(get(self, NM(966), SITE(79564)), NM(347), SITE(79565)), ({ Value t118496; t118496 = ({ const Value t118497 = w_56475; const Value t118498 = get(t118497, NM(66), SITE(79566)); if (t118498.none()) goto L118495; ({ const Value t118499[] = {s2_56472}; call(t118498, t118497, t118499, uint32_t(1)); }); }); L118495: t118496; })}; invoke(t118493, NM(2028), SITE(79567), t118494, uint32_t(3)); }); });
double busy3_56483 = ({ double t118508 = ({ Value t118503 = ({ const Value t118500 = get(st4_56471, NM(60), SITE(79568)); !t118500.none() ? t118500 : Value(1.0); }); (num(t118503) * num(({ const Value t118502 = get(({ Value t118501 = get(get(w_56475, NM(78), SITE(79569)), NM(408), SITE(79570)); element(t118501, get(here3_56481, NM(393), SITE(79571))); }), NM(60), SITE(79572)); !t118502.none() ? t118502 : Value(1.0); }))); }); (t118508 * num(({ const Value t118504[] = {Value(1.0), ({ const Value t118507 = get(get(self, NM(550), SITE(79573)), NM(341), SITE(79574)); !t118507.none() ? t118507 : Value(Jmin(0.95, (num(({ const Value t118505 = self; ({ const Value t118506[] = {get(st4_56471, NM(147), SITE(79575))}; invoke(t118505, NM(341), SITE(79576), t118506, uint32_t(1)); }); })) * (moto2_56482 ? 1.0 : 1.4)))); }), get(st4_56471, NM(218), SITE(79577))}; call(G.mix3_225, undefined, t118504, uint32_t(3)); }))); }); double flow2_56484 = ((num(({ const Value t118510 = ({ Value t118509 = get(get(self, NM(550), SITE(79578)), NM(2848), SITE(79579)); element(t118509, get(here3_56481, NM(428), SITE(79580))); }); truthy(t118510) ? t118510 : Value(150.0); })) / 3600.0) * busy3_56483);
(void)({ const double t118511 = busy3_56483; set(self, NM(950), Value(t118511), SITE(79581)); t118511; });
(void)({ const double t118513 = Jmax(0.0, num(({ const Value t118512 = get(st4_56471, NM(257), SITE(79582)); truthy(t118512) ? t118512 : Value(0.0); }))); set(self, NM(257), Value(t118513), SITE(79583)); t118513; });
Value lamps3_56485 = get(st4_56471, NM(273), SITE(79584));
(void)({ const bool t118514 = (((!!truthy(lamps3_56485) && !(less(get(lamps3_56485, NM(468), SITE(79585)), Value(0.05), 1) || less(get(lamps3_56485, NM(444), SITE(79586)), Value(0.05), 1))) && (less(get(st4_56471, NM(218), SITE(79587)), Value(0.35), 1) || !!truthy(get(here3_56481, NM(471), SITE(79588))))) && !truthy(get(st4_56471, NM(879), SITE(79589)))); set(self, NM(2741), Value(t118514), SITE(79590)); t118514; });
(void)({ const bool t118515 = (equal(get(st4_56471, NM(1420), SITE(79591)), Value(false)) && !truthy(get(st4_56471, NM(879), SITE(79592)))); set(self, NM(2187), Value(t118515), SITE(79593)); t118515; });
(void)({ const Value t118517 = (((a2_56476 < 3.0) && (dt_56479 < 2.0)) ? ({ Value t118516 = get(self, NM(1917), SITE(79594)); add(t118516, Value(Jmax(0.0, dt_56479))); }) : Value(0.0)); set(self, NM(1917), t118517, SITE(79595)); t118517; });
if (truthy(lamps3_56485)) {
{
if (((less(get(lamps3_56485, NM(444), SITE(79596)), Value(0.3), 1) && less(get(self, NM(444), SITE(79597)), Value(0.3), 2)) && !truthy(get(st4_56471, NM(879), SITE(79598))))) {
(void)({ const Value t118518 = get(self, NM(1356), SITE(79599)); invoke(t118518, NM(601), SITE(79600), nullptr, uint32_t(0)); });
}
(void)({ const Value t118520 = ({ const Value t118519 = get(lamps3_56485, NM(444), SITE(79601)); truthy(t118519) ? t118519 : Value(0.0); }); set(self, NM(444), t118520, SITE(79602)); t118520; });
}
}
if ((((dt_56479 < 0.0) || (dt_56479 > 2.0)) || jump_56480)) {
{
(void)({ const double t118521 = 0.0; set(get(self, NM(198), SITE(79603)), NM(54), Value(t118521), SITE(79604)); t118521; });
(void)({ const double t118522 = Jmod(((std::fabs(Jround(num(s2_56472))) * 7.0) + Jround(num(time_56474))), 100000.0); set(self, NM(140), Value(t118522), SITE(79605)); t118522; });
(void)(dt_56479 = 0.0);
(void)({ const Value t118524 = ({ const Value t118523 = v_56473; set(self, NM(182), t118523, SITE(79606)); t118523; }); set(self, NM(1144), t118524, SITE(79607)); t118524; });
(void)({ const Value t118525 = get(self, NM(630), SITE(79608)); invoke(t118525, NM(1299), SITE(79609), nullptr, uint32_t(0)); });
(void)({ const Value t118526 = get(self, NM(859), SITE(79610)); invoke(t118526, NM(1299), SITE(79611), nullptr, uint32_t(0)); });
(void)({ const Value t118527 = get(self, NM(1006), SITE(79612)); invoke(t118527, NM(1299), SITE(79613), nullptr, uint32_t(0)); });
(void)({ const Value t118528 = get(self, NM(1932), SITE(79614)); invoke(t118528, NM(1299), SITE(79615), nullptr, uint32_t(0)); });
(void)({ const Value t118529 = get(self, NM(579), SITE(79616)); invoke(t118529, NM(1299), SITE(79617), nullptr, uint32_t(0)); });
(void)({ const Value t118530 = get(self, NM(15), SITE(79618)); invoke(t118530, NM(1299), SITE(79619), nullptr, uint32_t(0)); });
(void)({ const double t118531 = 0.0; set(self, NM(975), Value(t118531), SITE(79620)); t118531; });
(void)({ const bool t118532 = false; set(self, NM(1778), Value(t118532), SITE(79621)); t118532; });
(void)({ Value t118534 = get(self, NM(579), SITE(79623)); ({ const bool t118533 = !!truthy(get(st4_56471, NM(579), SITE(79622))); set(t118534, NM(126), Value(t118533), SITE(79624)); t118533; }); });
(void)({ const double t118537 = ({ const double t118536 = ({ const double t118535 = 0.0; set(self, NM(1488), Value(t118535), SITE(79625)); t118535; }); set(self, NM(552), Value(t118536), SITE(79626)); t118536; }); set(self, NM(951), Value(t118537), SITE(79627)); t118537; });
(void)({ const double t118538 = 99.0; set(self, NM(2652), Value(t118538), SITE(79628)); t118538; });
double q0_56486 = (num(v_56473) * 8.0); Value per_56487 = ({ const Value t118539 = self; ({ const Value t118540[] = {here3_56481}; invoke(t118539, NM(1999), SITE(79629), t118540, uint32_t(1)); }); });
(void)({ const double t118541 = (num(s2_56472) - q0_56486); set(self, NM(77), Value(t118541), SITE(79630)); t118541; });
(void)({ const bool t118542 = (a2_56476 < 0.5); set(self, NM(109), Value(t118542), SITE(79631)); t118542; });
if (truthy(({ const Value t118543 = get(self, NM(109), SITE(79632)); !truthy(t118543) ? t118543 : Value(!truthy(get(st4_56471, NM(879), SITE(79633)))); }))) {
{
(void)({ const bool t118544 = equal(get(st4_56471, NM(56), SITE(79634)), Value(15.0)); set(self, NM(620), Value(t118544), SITE(79635)); t118544; });
Value I2_56490 = ({ const Value t118545 = self; ({ const Value t118546[] = {s2_56472, v_56473}; invoke(t118545, NM(1877), SITE(79636), t118546, uint32_t(2)); }); });
(void)({ const double t118551 = ({ const double t118550 = ({ Value t118549 = ({ const Value t118547 = self; ({ const Value t118548[] = {self}; invoke(t118547, NM(435), SITE(79637), t118548, uint32_t(1)); }); }); Jmax(Jmax((-1.0), num(t118549)), num((truthy(I2_56490) ? element(I2_56490, 0.0) : Value((-1.0))))); }); set(self, NM(552), Value(t118550), SITE(79638)); t118550; }); set(self, NM(951), Value(t118551), SITE(79639)); t118551; });
}
}
if (truthy(flow2_56484)) {
{
for (Walk t118552(listed({Value((-1.0)), Value(1.0)})); t118552.next();) { Value dir_56491 = t118552.now();
{ double q2_56492 = ({ double t118554 = (num(s2_56472) - 130.0); (t118554 - (less(dir_56491, Value(0.0), 0) ? 0.0 : q0_56486)); });
for (; ({ double t118556 = q2_56492; less(Value(t118556), ({ Value t118555 = add(add(s2_56472, get(self, NM(352), SITE(79640))), Value(40.0)); add(t118555, Value((less(dir_56491, Value(0.0), 0) ? (num(per_56487) * 8.0) : 0.0))); }), 0); }); (void)(q2_56492 = (q2_56492 + 14.0))) {
if (({ Value t118558 = ({ const Value t118557 = self; invoke(t118557, NM(1295), SITE(79641), nullptr, uint32_t(0)); }); less(t118558, Value(((flow2_56484 / num(per_56487)) * 14.0)), 0); })) {
(void)({ const Value t118559 = self; ({ const Value t118560[] = {Value(q2_56492), dir_56491, ({ const Value t118561 = w_56475; ({ const Value t118562[] = {Value(q2_56492), Value(0.0)}; invoke(t118561, NM(53), SITE(79642), t118562, uint32_t(2)); }); }), Value(0.0), get(st4_56471, NM(1419), SITE(79643))}; invoke(t118559, NM(247), SITE(79644), t118560, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_56493 = (num(lengthOf(get(self, NM(198), SITE(79645)), SITE(79646))) - 1.0);
for (; (i_56493 >= 0.0); (i_56493 = (i_56493 - 1.0))) {
if ((less(get(({ Value t118564 = get(self, NM(198), SITE(79647)); element(t118564, i_56493); }), NM(139), SITE(79648)), Value(0.0), 1) && (std::fabs(({ Value t118566 = get(({ Value t118565 = get(self, NM(198), SITE(79649)); element(t118565, i_56493); }), NM(77), SITE(79650)); (num(t118566) - num(get(self, NM(77), SITE(79651)))); })) < 16.0))) {
(void)({ const Value t118567 = get(self, NM(198), SITE(79652)); ({ const Value t118568[] = {Value(i_56493), Value(1.0)}; invoke(t118567, NM(333), SITE(79653), t118568, uint32_t(2)); }); });
}
} }
Value calm2_56488 = lengthOf(get(self, NM(1359), SITE(79654)), SITE(79655)); Value quiet4_56489 = get(get(self, NM(1356), SITE(79656)), NM(2158), SITE(79657));
(void)({ const double t118569 = 1000000000000.0; set(get(self, NM(1356), SITE(79658)), NM(2158), Value(t118569), SITE(79659)); t118569; });
{ double t_56494 = 8.0;
for (; (t_56494 > 0.000001); (void)(t_56494 = (t_56494 - 0.05))) {
(void)({ const Value t118571 = self; ({ const Value t118572[] = {Value(0.05), Value((num(s2_56472) - (num(v_56473) * Jmax(0.0, (t_56494 - 0.05))))), v_56473, here3_56481, Value(moto2_56482), Value(0.0), R4_56477, Value(back5_56478), st4_56471, Value(true)}; invoke(t118571, NM(2457), SITE(79660), t118572, uint32_t(10)); }); });
} }
(void)({ const Value t118573 = quiet4_56489; set(get(self, NM(1356), SITE(79661)), NM(2158), t118573, SITE(79662)); t118573; });
(void)({ Value t118575 = get(self, NM(1359), SITE(79665)); ({ const double t118574 = Jmin(num(calm2_56488), num(lengthOf(get(self, NM(1359), SITE(79663)), SITE(79664)))); set(t118575, NM(54), Value(t118574), SITE(79666)); t118574; }); });
}
}
if ((dt_56479 > 0.0)) {
(void)({ const Value t118583 = ({ Value t118582 = ({ const Value t118576 = get(self, NM(975), SITE(79667)); truthy(t118576) ? t118576 : Value(0.0); }); add(t118582, Value(({ double t118581 = ({ Value t118580 = ({ const Value t118577[] = {Value(({ double t118578 = (num(v_56473) - num(get(self, NM(1144), SITE(79668)))); (t118578 / dt_56479); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_224, undefined, t118577, uint32_t(3)); }); (num(t118580) - num(({ const Value t118579 = get(self, NM(975), SITE(79669)); truthy(t118579) ? t118579 : Value(0.0); }))); }); (t118581 * Jmin(1.0, (dt_56479 * 4.0))); }))); }); set(self, NM(975), t118583, SITE(79670)); t118583; });
}
{ double left_56495 = Jmin(dt_56479, 1.0);
for (; (left_56495 > 0.0); (void)(left_56495 = (left_56495 - 0.05))) {
(void)({ const Value t118585 = self; ({ const Value t118586[] = {Value(Jmin(0.05, left_56495)), Value((num(s2_56472) - (num(v_56473) * Jmax(0.0, (left_56495 - 0.05))))), v_56473, here3_56481, Value(moto2_56482), Value(flow2_56484), R4_56477, Value(back5_56478), st4_56471}; invoke(t118585, NM(2457), SITE(79671), t118586, uint32_t(9)); }); });
} }
(void)({ const Value t118587 = get(self, NM(1932), SITE(79672)); ({ const Value t118588[] = {Value(Jmin(dt_56479, 1.0)), s2_56472, v_56473, R4_56477, Value(back5_56478)}; invoke(t118587, NM(413), SITE(79673), t118588, uint32_t(5)); }); });
(void)({ const Value t118589 = s2_56472; set(self, NM(77), t118589, SITE(79674)); t118589; });
(void)({ const Value t118590 = v_56473; set(self, NM(182), t118590, SITE(79675)); t118590; });
(void)({ const Value t118591 = v_56473; set(self, NM(1144), t118591, SITE(79676)); t118591; });
(void)({ const Value t118592 = get(self, NM(630), SITE(79677)); ({ const Value t118593[] = {st4_56471}; invoke(t118592, NM(2024), SITE(79678), t118593, uint32_t(1)); }); });
return self;
}
// tracks 30465
Value w8718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_57406 = c[0]; 
Value R4_57407 = get(({ const Value t120818 = get(self, NM(4), SITE(81676)); ({ const Value t120819[] = {X_57406}; invoke(t120818, NM(112), SITE(81677), t120819, uint32_t(1)); }); }), NM(115), SITE(81678));
return Value(!!truthy(({ Value t120821; t120821 = ({ const Value t120822 = get(R4_57407, NM(87), SITE(81679)); if (t120822.none()) goto L120820; ({ const Value t120823[] = {Value(function(w8719, "", 1, {self}, 2))}; invoke(t120822, NM(55), SITE(81680), t120823, uint32_t(1)); }); }); L120820: t120821; })));
}
// scare 30945
Value w8788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value secs2_57620 = c[0]; 
(void)({ const Value t121350 = secs2_57620; set(self, NM(2871), t121350, SITE(82115)); t121350; });
return undefined;
}
// lampOn 32059
Value w8850(const Call& c) { (void)c;     Value q2_57954 = c[0]; Value t122436 = c[1]; if (t122436.undef()) t122436 = Value(0.66); Value k_57955 = t122436; 
return listed({Value((num(element(q2_57954, 0.0)) * num(k_57955))), Value(((num(element(q2_57954, 1.0)) * num(k_57955)) * 0.9)), Value(((num(element(q2_57954, 2.0)) * num(k_57955)) * 0.74))});
}
// others 32306
Value w8870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(135), SITE(82918))) ? ({ const Value t122797 = get(self, NM(198), SITE(82916)); ({ const Value t122798[] = {Value(function(w8871, "", 1, {}, 2))}; invoke(t122797, NM(52), SITE(82917), t122798, uint32_t(1)); }); }) : Value(array()));
}
// move 32369
Value w8892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58112 = c[0]; Value i_58113 = c[1]; Value st4_58114 = c[2]; Value f3_58115 = c[3]; Value dt_58116 = c[4]; Value n3_58117 = c[5]; Value walkers4_58118 = c[6]; 
if (truthy(({ const Value t123005 = get(g_58112, NM(2876), SITE(83118)); truthy(t123005) ? t123005 : Value(!truthy(dt_58116)); }))) {
return undefined;
}
double hot3_58119 = (truthy(get(g_58112, NM(976), SITE(83119))) ? 2.6 : 1.0); bool still12_58120 = (less(get(g_58112, NM(147), SITE(83120)), Value(0.0), 3) && !truthy(get(g_58112, NM(955), SITE(83121)))); double d_58121 = ({ Value t123006 = get(g_58112, NM(77), SITE(83122)); (num(t123006) - num(get(i_58113, NM(77), SITE(83123)))); }); bool rest5_58122 = equal(get(i_58113, NM(56), SITE(83124)), TX(41)); Value home2_58123 = (rest5_58122 ? TX(16) : get(g_58112, NM(465), SITE(83125)));
if (still12_58120) {
{
(void)({ const Value t123007 = g_58112; const Value t123009 = get(t123007, NM(147), SITE(83126)); const Value t123010 = add(t123009, dt_58116); set(t123007, NM(147), t123010, SITE(83127)); t123010; });
(void)({ const bool t123011 = (!truthy(get(g_58112, NM(987), SITE(83128))) && less(get(g_58112, NM(147), SITE(83129)), Value(0.8), 1)); set(g_58112, NM(569), Value(t123011), SITE(83130)); t123011; });
if ((!truthy(get(g_58112, NM(518), SITE(83131))) && ({ Value t123012 = get(g_58112, NM(147), SITE(83132)); less(t123012, get(g_58112, NM(75), SITE(83133)), 1); }))) {
{
(void)({ const bool t123013 = true; set(g_58112, NM(955), Value(t123013), SITE(83134)); t123013; });
(void)({ const bool t123014 = false; set(g_58112, NM(569), Value(t123014), SITE(83135)); t123014; });
(void)({ const double t123018 = ({ const double t123017 = ({ const double t123016 = ({ const double t123015 = 0.0; set(g_58112, NM(880), Value(t123015), SITE(83136)); t123015; }); set(g_58112, NM(1766), Value(t123016), SITE(83137)); t123016; }); set(g_58112, NM(2879), Value(t123017), SITE(83138)); t123017; }); set(g_58112, NM(881), Value(t123018), SITE(83139)); t123018; });
}
}
(void)({ const double t123019 = 0.0; set(g_58112, NM(182), Value(t123019), SITE(83140)); t123019; });
(void)({ const double t123020 = (less(get(g_58112, NM(147), SITE(83141)), Value(0.8), 0) ? 1.0 : 0.0); set(g_58112, NM(564), Value(t123020), SITE(83142)); t123020; });
(void)({ const bool t123021 = false; set(g_58112, NM(396), Value(t123021), SITE(83143)); t123021; });
return undefined;
}
}
Value bodies7_58124 = ({ Arr* t123022 = array(1); spread(t123022, get(self, NM(785), SITE(83144))); Value{t123022}; }); Value own9_58125 = Value(array());
double ahead3_58126 = 1000000000.0;
for (Walk t123023(get(self, NM(198), SITE(83145))); t123023.next();) { Value q2_58142 = t123023.now();
{
if (equal(q2_58142, g_58112)) {
continue;
}
Value same_58143 = ({ const bool t123024 = ((std::fabs(d_58121) > 60.0) && !truthy(get(q2_58142, NM(2876), SITE(83146)))); !t123024 ? Value(t123024) : ((d_58121 > 0.0) ? get(q2_58142, NM(955), SITE(83147)) : Value((!truthy(get(q2_58142, NM(955), SITE(83148))) && less(get(q2_58142, NM(147), SITE(83149)), Value(0.0), 0)))); }); bool first3_58144 = (({ Value t123025 = get(q2_58142, NM(77), SITE(83150)); less(t123025, get(g_58112, NM(77), SITE(83151)), 1); }) || (({ Value t123026 = get(q2_58142, NM(77), SITE(83152)); equal(t123026, get(g_58112, NM(77), SITE(83153))); }) && ({ Value t123027 = get(q2_58142, NM(131), SITE(83154)); less(t123027, get(g_58112, NM(131), SITE(83155)), 1); })));
if (truthy(({ const Value t123028 = same_58143; !truthy(t123028) ? t123028 : Value(first3_58144); }))) {
(void)(ahead3_58126 = ({ double t123032 = ahead3_58126; Jmin(t123032, (({ double t123031 = ({ Value t123029 = get(q2_58142, NM(77), SITE(83156)); (num(t123029) - num(get(g_58112, NM(77), SITE(83157)))); }); (t123031 - (num(({ Value t123030 = get(q2_58142, NM(58), SITE(83158)); add(t123030, get(g_58112, NM(58), SITE(83159))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t123034 = ({ const Value t123033 = same_58143; !truthy(t123033) ? t123033 : Value(!first3_58144); }); !truthy(t123034) ? t123034 : Value(!less(get(g_58112, NM(562), SITE(83160)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t123035 = bodies7_58124; ({ const Value t123036[] = {q2_58142}; invoke(t123035, NM(2), SITE(83161), t123036, uint32_t(1)); }); });
if (truthy(get(q2_58142, NM(380), SITE(83162)))) {
for (Walk t123037(get(get(q2_58142, NM(380), SITE(83163)), NM(198), SITE(83164))); t123037.next();) { Value e_58145 = t123037.now();
(void)({ const Value t123038 = own9_58125; ({ const Value t123039[] = {e_58145}; invoke(t123038, NM(2), SITE(83165), t123039, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(872), SITE(83166)))) {
(void)({ const Value t123040 = bodies7_58124; ({ const Value t123041[] = {get(self, NM(872), SITE(83167))}; invoke(t123040, NM(2), SITE(83168), t123041, uint32_t(1)); }); });
}
Value all6_58127 = ({ Arr* t123042 = array(2); spread(t123042, bodies7_58124); spread(t123042, walkers4_58118); Value{t123042}; }); Value U2_58128 = ({ Value t123043 = G.YARD_1160; element(t123043, get(g_58112, NM(522), SITE(83169))); }); bool straight3_58129 = ((!truthy(get(g_58112, NM(380), SITE(83170))) && (std::fabs((num(get(g_58112, NM(879), SITE(83171))) - num(U2_58128))) < 0.21)) && (std::fabs(num(get(g_58112, NM(632), SITE(83172)))) < 0.065)); Value goal_58130 = (truthy(get(g_58112, NM(955), SITE(83176))) ? add(({ Value t123044 = get(i_58113, NM(77), SITE(83173)); add(t123044, get(G.STOP_774, NM(125), SITE(83174))); }), Value(300.0)) : get(g_58112, NM(941), SITE(83175))); double near13_58131 = Jmax(0.0, (num(goal_58130) - num(get(g_58112, NM(77), SITE(83177)))));
if (less(get(g_58112, NM(562), SITE(83178)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t123045 = self; ({ const Value t123046[] = {g_58112, i_58113, all6_58127, Value(0.7)}; invoke(t123045, NM(571), SITE(83179), t123046, uint32_t(4)); }); }))) {
{
(void)({ const double t123047 = 0.0; set(g_58112, NM(562), Value(t123047), SITE(83180)); t123047; });
(void)({ const double t123048 = 0.0; set(g_58112, NM(182), Value(t123048), SITE(83181)); t123048; });
(void)({ const double t123049 = 0.3; set(g_58112, NM(2880), Value(t123049), SITE(83182)); t123049; });
}
} else {
{
(void)({ const double t123052 = ({ double t123051 = ({ Value t123050 = get(g_58112, NM(182), SITE(83183)); (num(t123050) - (1.2 * num(dt_58116))); }); Jmax(Jmax((-1.1), t123051), (-std::sqrt(((2.0 * 0.9) * num(get(g_58112, NM(562), SITE(83184))))))); }); set(g_58112, NM(182), Value(t123052), SITE(83185)); t123052; });
double q2_58146 = (num(get(g_58112, NM(182), SITE(83186))) * num(dt_58116));
(void)({ const Value t123053 = g_58112; const Value t123055 = get(t123053, NM(562), SITE(83187)); const Value t123056 = add(t123055, Value(q2_58146)); set(t123053, NM(562), t123056, SITE(83188)); t123056; });
(void)({ const double t123057 = 0.0; set(g_58112, NM(564), Value(t123057), SITE(83189)); t123057; });
if (!truthy(({ const Value t123058 = self; ({ const Value t123059[] = {g_58112, get(g_58112, NM(879), SITE(83190)), Value(q2_58146), Value(1.0), i_58113, all6_58127, dt_58116}; invoke(t123058, NM(466), SITE(83191), t123059, uint32_t(7)); }); }))) {
{
(void)({ const double t123060 = 0.0; set(g_58112, NM(562), Value(t123060), SITE(83192)); t123060; });
(void)({ const double t123061 = 0.0; set(g_58112, NM(182), Value(t123061), SITE(83193)); t123061; });
(void)({ const double t123062 = 0.4; set(g_58112, NM(2880), Value(t123062), SITE(83194)); t123062; });
return undefined;
}
}
if (less(get(g_58112, NM(562), SITE(83195)), Value(0.03), 0)) {
{
(void)({ const double t123063 = 0.0; set(g_58112, NM(562), Value(t123063), SITE(83196)); t123063; });
(void)({ const double t123064 = 0.0; set(g_58112, NM(182), Value(t123064), SITE(83197)); t123064; });
(void)({ const double t123065 = 0.0; set(g_58112, NM(2880), Value(t123065), SITE(83198)); t123065; });
}
}
return undefined;
}
}
}
}
Value p_58132 = (truthy(get(g_58112, NM(380), SITE(83207))) ? ({ Value t123066 = get(i_58113, NM(77), SITE(83199)); f781(g_58112, U2_58128, t123066, all6_58127, Value(9.0), 0.0, get(get(g_58112, NM(380), SITE(83200)), NM(2567), SITE(83201)), null, Value(true)); }) : (straight3_58129 ? ({ Value t123070 = get(i_58113, NM(77), SITE(83202)); Value t123071 = ({ Arr* t123067 = array(3); spread(t123067, bodies7_58124); spread(t123067, own9_58125); spread(t123067, walkers4_58118); Value{t123067}; }); Value t123072 = ({ const Value t123068[] = {Value(((({ Value t123069 = get(g_58112, NM(182), SITE(83203)); (num(t123069) * num(get(g_58112, NM(182), SITE(83204)))); }) / (3.0 * hot3_58119)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_224, undefined, t123068, uint32_t(3)); }); Value t123073 = ({ 0.0; undefined; }); f781(g_58112, U2_58128, t123070, t123071, t123072, 0.0, t123073, null, Value(less(get(g_58112, NM(880), SITE(83205)), Value(3.0), 1))); }) : made(SHAPE(1473), {Value(0.0), ({ const Value t123074 = get(g_58112, NM(883), SITE(83206)); truthy(t123074) ? t123074 : null; })})));
Value hit2_58133 = get(p_58132, NM(883), SITE(83208)); Value stands5_58134 = ({ const Value t123076 = hit2_58133; !truthy(t123076) ? t123076 : Value((std::fabs(num(({ const Value t123075 = get(hit2_58133, NM(182), SITE(83209)); truthy(t123075) ? t123075 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t123077 = get(p_58132, NM(488), SITE(83210)); set(g_58112, NM(488), t123077, SITE(83211)); t123077; });
(void)({ const Value t123078 = hit2_58133; set(g_58112, NM(883), t123078, SITE(83212)); t123078; });
(void)({ const Value t123083 = (truthy(({ const bool t123082 = !straight3_58129; t123082 ? Value(t123082) : ({ const Value t123081 = ({ const Value t123080 = hit2_58133; !truthy(t123080) ? t123080 : Value(less(get(p_58132, NM(488), SITE(83214)), Value(Jmin(near13_58131, 26.0)), 0)); }); !truthy(t123081) ? t123081 : stands5_58134; }); })) ? add(({ const Value t123079 = get(g_58112, NM(1766), SITE(83213)); truthy(t123079) ? t123079 : Value(0.0); }), dt_58116) : Value(0.0)); set(g_58112, NM(1766), t123083, SITE(83215)); t123083; });
(void)({ const double t123085 = (num(({ const Value t123084 = get(g_58112, NM(2880), SITE(83216)); truthy(t123084) ? t123084 : Value(0.0); })) - num(dt_58116)); set(g_58112, NM(2880), Value(t123085), SITE(83217)); t123085; });
if ((less(get(g_58112, NM(1766), SITE(83218)), Value(0.1), 1) && less(get(g_58112, NM(182), SITE(83219)), Value(0.5), 0))) {
{
(void)({ const Value t123087 = add(({ const Value t123086 = get(g_58112, NM(880), SITE(83220)); truthy(t123086) ? t123086 : Value(0.0); }), dt_58116); set(g_58112, NM(880), t123087, SITE(83221)); t123087; });
(void)({ const Value t123089 = g_58112; Value t123088 = get(t123089, NM(2881), SITE(83222)); if (t123088.none()) { t123088 = get(g_58112, NM(553), SITE(83224)); set(t123089, NM(2881), t123088, SITE(83223)); } t123088; });
}
} else {
if ((({ Value t123090 = get(g_58112, NM(2881), SITE(83225)); equal(t123090, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t123091 = get(g_58112, NM(553), SITE(83226)); (num(t123091) - num(get(g_58112, NM(2881), SITE(83227)))); })) > 3.0))) {
{
(void)({ const double t123092 = 0.0; set(g_58112, NM(880), Value(t123092), SITE(83228)); t123092; });
(void)({ const Value t123093 = ({ 0.0; undefined; }); set(g_58112, NM(2881), t123093, SITE(83229)); t123093; });
}
}
}
if (truthy(get(g_58112, NM(380), SITE(83230)))) {
{
if (truthy(({ const Value t123099 = ({ const Value t123095 = ({ const bool t123094 = less(get(g_58112, NM(182), SITE(83231)), Value(0.05), 0); !t123094 ? Value(t123094) : stands5_58134; }); !truthy(t123095) ? t123095 : Value(!truthy(get(hit2_58133, NM(882), SITE(83232)))); }); !truthy(t123099) ? t123099 : Value(less(({ Value t123098 = get(g_58112, NM(380), SITE(83235)); ({ const Value t123097 = add(({ const Value t123096 = get(get(g_58112, NM(380), SITE(83233)), NM(1470), SITE(83234)); truthy(t123096) ? t123096 : Value(0.0); }), dt_58116); set(t123098, NM(1470), t123097, SITE(83236)); t123097; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t123100 = null; set(g_58112, NM(380), t123100, SITE(83237)); t123100; });
(void)({ const double t123101 = 0.0; set(g_58112, NM(2880), Value(t123101), SITE(83238)); t123101; });
}
}
}
} else {
if (((less(get(g_58112, NM(2880), SITE(83239)), Value(0.0), 2) && less(get(g_58112, NM(182), SITE(83240)), Value(3.4), 0)) && (std::fabs(d_58121) < 170.0))) {
{
(void)({ const double t123102 = 0.2; set(g_58112, NM(2880), Value(t123102), SITE(83241)); t123102; });
(void)({ const Value t123103 = null; set(g_58112, NM(1422), t123103, SITE(83242)); t123103; });
Value solid3_58147 = ({ Arr* t123104 = array(2); spread(t123104, bodies7_58124); spread(t123104, own9_58125); Value{t123104}; }); Value l_58148 = (rest5_58122 ? listed({TX(16), TX(1694)}) : (equal(get(g_58112, NM(465), SITE(83245)), TX(6765)) ? listed({TX(6765), TX(1577)}) : ((equal(get(g_58112, NM(465), SITE(83243)), TX(988)) && !truthy(get(g_58112, NM(955), SITE(83244)))) ? listed({TX(988)}) : listed({TX(1163), TX(988)}))));
if (truthy(({ const Value t123107 = ({ const Value t123106 = ({ const bool t123105 = (std::fabs(d_58121) > (num(get(G.STOP_774, NM(522), SITE(83246))) - 20.0)); !t123105 ? Value(t123105) : get(g_58112, NM(955), SITE(83247)); }); !truthy(t123106) ? t123106 : Value(!rest5_58122); }); truthy(t123107) ? t123107 : Value((rest5_58122 && (d_58121 > 30.0))); }))) {
(void)({ const Value t123108 = l_58148; ({ const Value t123109[] = {TX(6765), TX(1577)}; invoke(t123108, NM(2), SITE(83248), t123109, uint32_t(2)); }); });
}
if ((less(get(g_58112, NM(2879), SITE(83249)), Value(11.0), 1) && (equal(get(g_58112, NM(465), SITE(83250)), TX(6765)) || (std::fabs(d_58121) > (num(get(G.STOP_774, NM(522), SITE(83251))) - 20.0))))) {
(void)({ const bool t123110 = true; set(g_58112, NM(202), Value(t123110), SITE(83252)); t123110; });
}
if (truthy(get(g_58112, NM(202), SITE(83253)))) {
(void)({ const Value t123111 = l_58148; ({ const Value t123112[] = {TX(1692), TX(6809)}; invoke(t123111, NM(2), SITE(83254), t123112, uint32_t(2)); }); });
}

Box* plan9_58150 = box(null);
double far__58151 = Jmax(24.0, (3.5 * num(get(g_58112, NM(58), SITE(83255)))));
if ((!truthy(get(g_58112, NM(955), SITE(83256))) && !equal(get(g_58112, NM(522), SITE(83257)), home2_58123))) {
{
Value q2_58158 = f8893(home2_58123, 40.0, 0.0, undefined, g_58112, i_58113, solid3_58147);
if (truthy(({ const Value t123119 = ({ const Value t123114 = q2_58158; !truthy(t123114) ? t123114 : Value(({ Value t123113 = get(get(q2_58158, NM(198), SITE(83258)), NM(75), SITE(83259)); less(t123113, add(get(g_58112, NM(941), SITE(83260)), Value(1.2)), 2); })); }); !truthy(t123119) ? t123119 : Value(!truthy(({ const Value t123118 = get(q2_58158, NM(883), SITE(83261)); !truthy(t123118) ? t123118 : Value(({ Value t123117 = get(q2_58158, NM(488), SITE(83262)); less(t123117, Value(({ double t123116 = ({ Value t123115 = get(g_58112, NM(941), SITE(83263)); Jmax(num(t123115), num(get(get(q2_58158, NM(198), SITE(83264)), NM(75), SITE(83265)))); }); (t123116 - num(get(g_58112, NM(77), SITE(83266)))); })), 0); })); }))); }))) {
{
(void)(plan9_58150->v = q2_58158);
(void)({ Value t123122 = plan9_58150->v; ({ const double t123121 = ({ Value t123120 = get(g_58112, NM(941), SITE(83267)); Jmax(num(t123120), num(add(get(get(q2_58158, NM(198), SITE(83268)), NM(75), SITE(83269)), Value(0.1)))); }); set(t123122, NM(941), Value(t123121), SITE(83270)); t123121; }); });
}
}
}
}
if ((!truthy(plan9_58150->v) && ((!straight3_58129 || less(get(g_58112, NM(1766), SITE(83271)), Value(0.5), 1)) || less(get(g_58112, NM(2879), SITE(83272)), Value(3.0), 1)))) {
{
Value tights_58160 = (less(get(g_58112, NM(880), SITE(83274)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t123123[] = {get(g_58112, NM(58), SITE(83273))}; call(G.tight_1174, undefined, t123123, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach7_58161 = (truthy(({ const bool t123127 = less(get(g_58112, NM(182), SITE(83275)), Value(0.1), 0); !t123127 ? Value(t123127) : ({ const Value t123126 = ({ const Value t123125 = ({ const Value t123124 = get(g_58112, NM(955), SITE(83276)); truthy(t123124) ? t123124 : Value(!straight3_58129); }); truthy(t123125) ? t123125 : Value(!equal(get(g_58112, NM(522), SITE(83277)), home2_58123)); }); truthy(t123126) ? t123126 : Value(less(get(g_58112, NM(1766), SITE(83278)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_58163 = box(Value(0.0));
for (bool t123128 = false;; t123128 = true) { if (t123128) { r_58163 = box(r_58163->v); (void)(r_58163->v = add(r_58163->v, Value(0.4)));
 } if (!(less(r_58163->v, Value(reach7_58161), 0) && !truthy(plan9_58150->v))) break;
{
if (truthy(({ const Value t123131 = r_58163->v; !truthy(t123131) ? t123131 : Value(!truthy(({ const Value t123129 = self; ({ const Value t123130[] = {g_58112, i_58113, all6_58127, add(r_58163->v, Value(0.5))}; invoke(t123129, NM(571), SITE(83279), t123130, uint32_t(4)); }); }))); }))) {
{
Value q2_58164 = ({ const bool t123134 = (less(r_58163->v, Value(2.0), 0) && less(get(g_58112, NM(880), SITE(83280)), Value(8.0), 1)); !t123134 ? Value(t123134) : ({ const Value t123132 = get(self, NM(198), SITE(83281)); ({ const Value t123133[] = {Value(function(w8895, "", 1, {g_58112, i_58113, Value(reinterpret_cast<uint64_t>(r_58163), 0), self}, 2))}; invoke(t123132, NM(370), SITE(83282), t123133, uint32_t(1)); }); }); });
if (truthy(({ const Value t123140 = q2_58164; !truthy(t123140) ? t123140 : ({ const Value t123135 = self; ({ const Value t123136[] = {q2_58164, i_58113, ({ Arr* t123137 = array(4); spread(t123137, get(self, NM(785), SITE(83283))); spread(t123137, ({ const Value t123138 = get(self, NM(198), SITE(83284)); ({ const Value t123139[] = {Value(function(w8896, "", 1, {q2_58164}, 2))}; invoke(t123138, NM(52), SITE(83285), t123139, uint32_t(1)); }); })); spread(t123137, walkers4_58118); spread(t123137, (truthy(get(self, NM(872), SITE(83287))) ? listed({get(self, NM(872), SITE(83286))}) : Value(array()))); Value{t123137}; }), Value(2.2)}; invoke(t123135, NM(571), SITE(83288), t123136, uint32_t(4)); }); }); }))) {
{
(void)({ const double t123141 = 1.7; set(q2_58164, NM(562), Value(t123141), SITE(83289)); t123141; });
(void)({ const double t123142 = 0.0; set(q2_58164, NM(182), Value(t123142), SITE(83290)); t123142; });
}
}
break;
}
}
for (Walk t123143(({ const Value t123144[] = {l_58148}; construct(global(NM(472), SITE(83291)), t123144, uint32_t(1)); })); t123143.next();) { Value V4_58167 = t123143.now();
{
if ((equal(V4_58167, get(g_58112, NM(522), SITE(83292))) && straight3_58129)) {
continue;
}
for (Walk t123145(tights_58160); t123145.next();) { Value T5_58168 = t123145.now();
if (!truthy(plan9_58150->v)) {
{
Value q2_58169 = f8893(V4_58167, far__58151, num(r_58163->v), T5_58168, g_58112, i_58113, solid3_58147);
if (truthy(({ const Value t123149 = ({ const Value t123146 = q2_58169; !truthy(t123146) ? t123146 : Value(f8894(q2_58169, hit2_58133, g_58112)); }); !truthy(t123149) ? t123149 : ({ const Value t123147 = self; ({ const Value t123148[] = {g_58112, element(G.YARD_1160, V4_58167)}; invoke(t123147, NM(318), SITE(83293), t123148, uint32_t(2)); }); }); }))) {
(void)(plan9_58150->v = q2_58169);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_58150->v) && !straight3_58129)) {
{
for (Walk t123150(({ const Value t123151[] = {l_58148}; construct(global(NM(472), SITE(83294)), t123151, uint32_t(1)); })); t123150.next();) { Value V4_58170 = t123150.now();
if (!truthy(plan9_58150->v)) {
{
Value q2_58171 = f8893(V4_58170, far__58151, 0.0, undefined, g_58112, i_58113, solid3_58147);
if (truthy(({ const Value t123157 = ({ const Value t123154 = q2_58171; !truthy(t123154) ? t123154 : Value((!truthy(get(q2_58171, NM(883), SITE(83295))) || ({ Value t123153 = get(q2_58171, NM(488), SITE(83296)); less(t123153, add(({ Value t123152 = get(q2_58171, NM(885), SITE(83297)); add(t123152, Value(G.KEEP3_1162)); }), Value(0.6)), 1); }))); }); !truthy(t123157) ? t123157 : ({ const Value t123155 = self; ({ const Value t123156[] = {g_58112, element(G.YARD_1160, V4_58170)}; invoke(t123155, NM(318), SITE(83298), t123156, uint32_t(2)); }); }); }))) {
(void)(plan9_58150->v = q2_58171);
}
}
}
}
}
}
}
}
if (truthy(plan9_58150->v)) {
{
Value on13_58172 = ({ const Value t123158 = walkers4_58118; ({ const Value t123159[] = {Value(function(w8897, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_58150), 0), g_58112}, 2))}; invoke(t123158, NM(52), SITE(83299), t123159, uint32_t(1)); }); });
for (Walk t123160(on13_58172); t123160.next();) { Value t_58175 = t123160.now();
(void)({ Value t123162; t123162 = ({ const Value t123163 = self; const Value t123164 = get(t123163, NM(2285), SITE(83300)); if (t123164.none()) goto L123161; ({ const Value t123165[] = {get(t_58175, NM(120), SITE(83301)), Value((30.0 - num(({ const Value t123166[] = {Value(d_58121), ({ Value t123167 = G.YARD_1160; element(t123167, get(plan9_58150->v, NM(522), SITE(83302))); })}; call(G.lat_1165, undefined, t123166, uint32_t(2)); })))), Value(0.2), Value(less(get(g_58112, NM(880), SITE(83303)), Value(6.0), 1)), Value((30.0 - num(({ const Value t123168[] = {Value(d_58121), get(g_58112, NM(879), SITE(83304))}; call(G.lat_1165, undefined, t123168, uint32_t(2)); }))))}; call(t123164, t123163, t123165, uint32_t(5)); }); }); L123161: t123162; });
}
if (truthy(({ const Value t123169 = lengthOf(on13_58172, SITE(83305)); !truthy(t123169) ? t123169 : Value(less(get(g_58112, NM(880), SITE(83306)), Value(15.0), 0)); }))) {
{
(void)({ const Value t123170 = plan9_58150->v; set(g_58112, NM(1422), t123170, SITE(83307)); t123170; });
(void)({ const Value t123171 = element(on13_58172, 0.0); set(g_58112, NM(2213), t123171, SITE(83308)); t123171; });
}
} else {
if (truthy(get(plan9_58150->v, NM(562), SITE(83309)))) {
(void)({ const Value t123172 = get(plan9_58150->v, NM(562), SITE(83310)); set(g_58112, NM(562), t123172, SITE(83311)); t123172; });
} else {
{
(void)({ const Value t123173 = made(SHAPE(1474), {get(plan9_58150->v, NM(198), SITE(83312)), get(plan9_58150->v, NM(2567), SITE(83313)), get(g_58112, NM(553), SITE(83314))}); set(g_58112, NM(380), t123173, SITE(83315)); t123173; });
(void)({ const Value t123174 = get(plan9_58150->v, NM(522), SITE(83316)); set(g_58112, NM(522), t123174, SITE(83317)); t123174; });
if (truthy(get(plan9_58150->v, NM(941), SITE(83318)))) {
(void)({ const Value t123175 = get(plan9_58150->v, NM(941), SITE(83319)); set(g_58112, NM(941), t123175, SITE(83320)); t123175; });
}
(void)({ const double t123176 = 0.0; set(g_58112, NM(1766), Value(t123176), SITE(83321)); t123176; });
(void)({ const double t123177 = 0.0; set(g_58112, NM(880), Value(t123177), SITE(83322)); t123177; });
(void)({ const Value t123178 = ({ 0.0; undefined; }); set(g_58112, NM(2881), t123178, SITE(83323)); t123178; });
(void)(p_58132 = ({ Value t123180 = ({ Value t123179 = G.YARD_1160; element(t123179, get(g_58112, NM(522), SITE(83324))); }); Value t123181 = get(i_58113, NM(77), SITE(83325)); f781(g_58112, t123180, t123181, all6_58127, Value(9.0), 0.0, get(plan9_58150->v, NM(2567), SITE(83326)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_58135 = (!truthy(get(p_58132, NM(883), SITE(83343))) ? 0.0 : (truthy(get(get(p_58132, NM(883), SITE(83341)), NM(882), SITE(83342))) ? 0.6 : (truthy(({ const Value t123189 = get(g_58112, NM(380), SITE(83338)); truthy(t123189) ? t123189 : get(get(p_58132, NM(883), SITE(83339)), NM(356), SITE(83340)); })) ? 0.1 : (truthy(({ const Value t123188 = ({ const bool t123186 = less(get(get(p_58132, NM(883), SITE(83330)), NM(147), SITE(83331)), Value(0.0), 3); t123186 ? Value(t123186) : get(get(p_58132, NM(883), SITE(83332)), NM(872), SITE(83333)); }); truthy(t123188) ? t123188 : Value((!truthy(get(get(p_58132, NM(883), SITE(83334)), NM(380), SITE(83335))) && (std::fabs(num(({ const Value t123187 = get(get(p_58132, NM(883), SITE(83336)), NM(182), SITE(83337)); truthy(t123187) ? t123187 : Value(0.0); }))) < 0.3))); })) ? ({ double t123185 = ({ double t123184 = ({ double t123183 = G.KEEP3_1162; Jmax(t123183, num(add(({ const Value t123182[] = {get(g_58112, NM(58), SITE(83327))}; call(G.need_1183, undefined, t123182, uint32_t(1)); }), Value(0.1)))); }); (t123184 + (truthy(get(g_58112, NM(955), SITE(83328))) ? 0.5 : 0.0)); }); (t123185 + ((std::fabs(d_58121) > 60.0) ? (0.7 * num(get(g_58112, NM(58), SITE(83329)))) : 0.0)); }) : 1.6))));
double left_58136 = ({ double t123191 = (truthy(({ const Value t123190 = get(g_58112, NM(380), SITE(83344)); truthy(t123190) ? t123190 : Value(!equal(get(g_58112, NM(522), SITE(83345)), home2_58123)); })) ? 1000000000.0 : near13_58131); double t123192 = (num(get(p_58132, NM(488), SITE(83346))) - keep4_58135); Jmin(Jmin(t123191, t123192), ahead3_58126); });
if (truthy(({ const Value t123197 = ({ const Value t123196 = ({ const Value t123195 = ({ const Value t123194 = ({ const Value t123193 = get(g_58112, NM(955), SITE(83347)); !truthy(t123193) ? t123193 : Value(!truthy(get(g_58112, NM(380), SITE(83348)))); }); !truthy(t123194) ? t123194 : Value(less(get(g_58112, NM(182), SITE(83349)), Value(0.1), 0)); }); !truthy(t123195) ? t123195 : stands5_58134; }); !truthy(t123196) ? t123196 : Value(!truthy(get(hit2_58133, NM(882), SITE(83350)))); }); !truthy(t123197) ? t123197 : Value((left_58136 < 2.0)); }))) {
(void)(left_58136 = 0.0);
}
if (truthy(({ const bool t123200 = !truthy(get(g_58112, NM(380), SITE(83351))); !t123200 ? Value(t123200) : ({ const bool t123199 = !straight3_58129; t123199 ? Value(t123199) : ({ const Value t123198 = get(g_58112, NM(1422), SITE(83352)); !truthy(t123198) ? t123198 : stands5_58134; }); }); }))) {
(void)(left_58136 = 0.0);
}
if (truthy(({ const Value t123204 = ({ const Value t123201 = get(g_58112, NM(955), SITE(83353)); !truthy(t123201) ? t123201 : Value((d_58121 > 120.0)); }); !truthy(t123204) ? t123204 : Value(equal(({ const Value t123202 = self; ({ const Value t123203[] = {g_58112, i_58113, dt_58116}; invoke(t123202, NM(2882), SITE(83354), t123203, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_58136 = ({ double t123214 = left_58136; Jmin(t123214, ({ double t123213 = ({ Value t123212 = add(get(i_58113, NM(77), SITE(83355)), Value(152.0)); Jmin(num(t123212), (truthy(({ const Value t123211 = ({ const Value t123209 = get(self, NM(872), SITE(83362)); !truthy(t123209) ? t123209 : Value(({ Value t123208 = get(get(self, NM(872), SITE(83363)), NM(77), SITE(83364)); less(t123208, add(get(i_58113, NM(77), SITE(83365)), Value(100.0)), 1); })); }); !truthy(t123211) ? t123211 : Value(({ Value t123210 = get(get(self, NM(872), SITE(83366)), NM(77), SITE(83367)); less(t123210, get(g_58112, NM(77), SITE(83368)), 1); })); })) ? (({ double t123207 = ({ Value t123206 = get(get(self, NM(872), SITE(83356)), NM(77), SITE(83357)); (num(t123206) - (num(({ Value t123205 = get(get(self, NM(872), SITE(83358)), NM(58), SITE(83359)); add(t123205, get(g_58112, NM(58), SITE(83360))); })) / 2.0)); }); (t123207 - (1.3 * num(get(g_58112, NM(58), SITE(83361))))); }) - 3.0) : 1000000000000.0)); }); (t123213 - num(get(g_58112, NM(77), SITE(83369)))); })); }));
}
Value slow5_58137 = ({ const Value t123219 = ({ const Value t123215 = get(g_58112, NM(380), SITE(83370)); truthy(t123215) ? t123215 : Value((!truthy(get(g_58112, NM(955), SITE(83371))) && !equal(get(g_58112, NM(522), SITE(83372)), home2_58123))); }); truthy(t123219) ? t123219 : ({ const Value t123218 = ({ const Value t123217 = ({ const Value t123216 = hit2_58133; !truthy(t123216) ? t123216 : stands5_58134; }); !truthy(t123217) ? t123217 : Value(!truthy(get(hit2_58133, NM(882), SITE(83373)))); }); !truthy(t123218) ? t123218 : Value((d_58121 > (-num(get(G.STOP_774, NM(522), SITE(83374)))))); }); }); double top3_58138 = ({ double t123225 = (truthy(({ const bool t123223 = (d_58121 < (-num(get(G.STOP_774, NM(522), SITE(83377))))); t123223 ? Value(t123223) : ({ const Value t123222 = get(g_58112, NM(955), SITE(83378)); !truthy(t123222) ? t123222 : Value((d_58121 > 20.0)); }); })) ? ({ double t123221 = (truthy(({ const Value t123220 = get(g_58112, NM(955), SITE(83375)); !truthy(t123220) ? t123220 : Value((d_58121 > 150.0)); })) ? 24.0 : 15.0); (t123221 * (truthy(get(g_58112, NM(976), SITE(83376))) ? 1.7 : 1.0)); }) : (5.5 * hot3_58119)); double t123226 = (truthy(({ const Value t123224 = slow5_58137; !truthy(t123224) ? t123224 : Value((std::fabs(d_58121) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_58112, NM(58), SITE(83379))))) : 99.0); Jmin(Jmin(t123225, t123226), std::sqrt((((2.0 * 1.6) * hot3_58119) * Jmax(0.0, left_58136)))); }); Value was_58139 = get(g_58112, NM(182), SITE(83380));
(void)({ const double t123232 = Jmax(0.0, num(({ Value t123231 = get(g_58112, NM(182), SITE(83381)); add(t123231, ({ const Value t123227[] = {Value((top3_58138 - num(get(g_58112, NM(182), SITE(83382))))), Value((((-(({ Value t123229 = get(p_58132, NM(488), SITE(83383)); less(t123229, Value((1.0 + (({ Value t123228 = get(g_58112, NM(182), SITE(83384)); (num(t123228) * num(get(g_58112, NM(182), SITE(83385)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_58119) * num(dt_58116))), Value((((truthy(({ const Value t123230 = get(g_58112, NM(955), SITE(83386)); !truthy(t123230) ? t123230 : Value((d_58121 > 150.0)); })) ? 2.6 : 1.7) * hot3_58119) * num(dt_58116)))}; call(G.clamp4_224, undefined, t123227, uint32_t(3)); })); }))); set(g_58112, NM(182), Value(t123232), SITE(83387)); t123232; });
if ((left_58136 < 0.05)) {
(void)({ const double t123233 = 0.0; set(g_58112, NM(182), Value(t123233), SITE(83388)); t123233; });
}
double go4_58140 = ({ double t123234 = (num(get(g_58112, NM(182), SITE(83389))) * num(dt_58116)); Jmin(t123234, Jmax(0.0, num(get(p_58132, NM(488), SITE(83390))))); });
if (((go4_58140 > 0.0) && !truthy(({ const Value t123235 = self; ({ const Value t123236[] = {g_58112, ({ Value t123237 = G.YARD_1160; element(t123237, get(g_58112, NM(522), SITE(83391))); }), Value(go4_58140), get(g_58112, NM(182), SITE(83392)), i_58113, all6_58127, dt_58116}; invoke(t123235, NM(466), SITE(83393), t123236, uint32_t(7)); }); })))) {
(void)({ const double t123238 = 0.0; set(g_58112, NM(182), Value(t123238), SITE(83394)); t123238; });
}
(void)({ const double t123240 = ((({ Value t123239 = get(g_58112, NM(182), SITE(83395)); less(t123239, Value((num(was_58139) - (0.4 * num(dt_58116)))), 0); }) || (!truthy(get(g_58112, NM(955), SITE(83396))) && less(get(g_58112, NM(182), SITE(83397)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_58112, NM(564), Value(t123240), SITE(83398)); t123240; });
(void)({ const Value t123244 = ({ const Value t123243 = ({ const bool t123242 = (d_58121 < ((-num(get(G.STOP_774, NM(522), SITE(83399)))) - 20.0)); t123242 ? Value(t123242) : ({ const Value t123241 = get(g_58112, NM(955), SITE(83400)); !truthy(t123241) ? t123241 : Value(less(Value(d_58121), get(G.STOP_774, NM(522), SITE(83401)), 1)); }); }); truthy(t123243) ? t123243 : Value(!!truthy(get(g_58112, NM(380), SITE(83402)))); }); set(g_58112, NM(396), t123244, SITE(83403)); t123244; });
if (truthy(get(g_58112, NM(380), SITE(83404)))) {
{
double gone2_58176 = ({ Value t123245 = get(g_58112, NM(553), SITE(83405)); (num(t123245) - num(get(get(g_58112, NM(380), SITE(83406)), NM(125), SITE(83407)))); });
(void)({ Value t123249 = get(g_58112, NM(380), SITE(83411)); ({ const Value t123248 = ({ const Value t123246 = get(get(g_58112, NM(380), SITE(83408)), NM(198), SITE(83409)); ({ const Value t123247[] = {Value(function(w8899, "", 1, {Value(gone2_58176)}, 2))}; invoke(t123246, NM(52), SITE(83410), t123247, uint32_t(1)); }); }); set(t123249, NM(198), t123248, SITE(83412)); t123248; }); });
if (truthy(({ const Value t123250[] = {Value(({ Value t123252 = get(g_58112, NM(879), SITE(83413)); (num(t123252) - num(({ Value t123251 = G.YARD_1160; element(t123251, get(g_58112, NM(522), SITE(83414))); }))); })), get(g_58112, NM(632), SITE(83415))}; call(G.inLane_1179, undefined, t123250, uint32_t(2)); }))) {
(void)({ const Value t123253 = null; set(g_58112, NM(380), t123253, SITE(83416)); t123253; });
}
}
}
bool waits_58141 = less(get(g_58112, NM(182), SITE(83417)), Value(0.1), 0);
(void)({ const Value t123255 = (waits_58141 ? add(({ const Value t123254 = get(g_58112, NM(881), SITE(83418)); truthy(t123254) ? t123254 : Value(0.0); }), dt_58116) : Value(0.0)); set(g_58112, NM(881), t123255, SITE(83419)); t123255; });
(void)({ const Value t123264 = (truthy(({ const bool t123263 = waits_58141; !t123263 ? Value(t123263) : ({ Value t123261; t123261 = ({ const Value t123262 = get(p_58132, NM(883), SITE(83423)); if (t123262.none()) goto L123260; get(t123262, NM(872), SITE(83424)); }); L123260: t123261; }); })) ? add(({ const Value t123256 = get(g_58112, NM(2879), SITE(83420)); truthy(t123256) ? t123256 : Value(0.0); }), dt_58116) : (waits_58141 ? ({ const Value t123257 = get(g_58112, NM(2879), SITE(83421)); truthy(t123257) ? t123257 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t123259 = ({ const Value t123258 = get(g_58112, NM(2879), SITE(83422)); truthy(t123258) ? t123258 : Value(0.0); }); (num(t123259) - (num(dt_58116) * 0.5)); }))))); set(g_58112, NM(2879), t123264, SITE(83425)); t123264; });
if (truthy(({ const Value t123276 = ({ const Value t123275 = ({ const Value t123273 = ({ const Value t123269 = ({ const Value t123268 = ({ Value t123266; t123266 = ({ const Value t123267 = get(p_58132, NM(883), SITE(83426)); if (t123267.none()) goto L123265; get(t123267, NM(872), SITE(83427)); }); L123265: t123266; }); !truthy(t123268) ? t123268 : Value(waits_58141); }); !truthy(t123269) ? t123269 : Value(!truthy(get(g_58112, NM(2883), SITE(83428)))); }); !truthy(t123273) ? t123273 : Value(({ Value t123272 = get(g_58112, NM(2879), SITE(83429)); less(t123272, ({ const Value t123271 = ({ Value t123270 = G.PATIENCE2_1253; element(t123270, get(get(get(self, NM(4), SITE(83430)), NM(78), SITE(83431)), NM(49), SITE(83432))); }); truthy(t123271) ? t123271 : Value(4.0); }), 1); })); }); !truthy(t123275) ? t123275 : Value(({ Value t123274 = get(self, NM(148), SITE(83433)); less(t123274, get(self, NM(2158), SITE(83434)), 1); })); }); !truthy(t123276) ? t123276 : Value((std::fabs(num(get(get(self, NM(872), SITE(83435)), NM(182), SITE(83436)))) < 0.5)); }))) {
{
if (!equal(({ Value t123278; t123278 = ({ const Value t123279 = self; const Value t123280 = get(t123279, NM(815), SITE(83437)); if (t123280.none()) goto L123277; ({ const Value t123281[] = {g_58112, Value((30.0 - num(({ const Value t123282[] = {Value(d_58121), get(g_58112, NM(879), SITE(83438))}; call(G.lat_1165, undefined, t123282, uint32_t(2)); }))))}; call(t123280, t123279, t123281, uint32_t(2)); }); }); L123277: t123278; }), Value(false))) {
{
(void)({ const bool t123283 = true; set(g_58112, NM(2883), Value(t123283), SITE(83439)); t123283; });
(void)({ const Value t123284 = add(get(self, NM(148), SITE(83440)), Value(9.0)); set(self, NM(2158), t123284, SITE(83441)); t123284; });
}
}
}
}
if (waits_58141) {
{
for (Walk t123285(walkers4_58118); t123285.next();) { Value t_58178 = t123285.now();
if (({ Value t123286 = get(g_58112, NM(107), SITE(83442)); f779(t123286, get(t_58178, NM(107), SITE(83443)), Value((-0.1)), undefined); })) {
(void)({ Value t123288; t123288 = ({ const Value t123289 = self; const Value t123290 = get(t123289, NM(2285), SITE(83444)); if (t123290.none()) goto L123287; ({ const Value t123291[] = {get(t_58178, NM(120), SITE(83445)), Value((30.0 - num(({ const Value t123292[] = {Value(d_58121), get(g_58112, NM(879), SITE(83446))}; call(G.lat_1165, undefined, t123292, uint32_t(2)); })))), dt_58116, Value(true)}; call(t123290, t123289, t123291, uint32_t(4)); }); }); L123287: t123288; });
}
}
if (truthy(({ const Value t123298 = ({ const Value t123297 = ({ Value t123294; t123294 = ({ const Value t123295 = get(p_58132, NM(883), SITE(83447)); if (t123295.none()) goto L123293; get(t123295, NM(882), SITE(83448)); }); L123293: t123294; }); !truthy(t123297) ? t123297 : Value(({ Value t123296 = get(g_58112, NM(881), SITE(83449)); less(t123296, Value((truthy(get(g_58112, NM(380), SITE(83450))) ? 0.3 : 2.5)), 1); })); }); !truthy(t123298) ? t123298 : get(get(p_58132, NM(883), SITE(83451)), NM(120), SITE(83452)); }))) {
(void)({ Value t123300; t123300 = ({ const Value t123301 = self; const Value t123302 = get(t123301, NM(2285), SITE(83453)); if (t123302.none()) goto L123299; ({ const Value t123303[] = {get(get(p_58132, NM(883), SITE(83454)), NM(120), SITE(83455)), Value((30.0 - num(({ const Value t123304[] = {Value(d_58121), ({ Value t123305 = G.YARD_1160; element(t123305, get(g_58112, NM(522), SITE(83456))); })}; call(G.lat_1165, undefined, t123304, uint32_t(2)); })))), dt_58116, Value(less(get(g_58112, NM(880), SITE(83457)), Value(8.0), 1)), Value((30.0 - num(({ const Value t123306[] = {Value(d_58121), get(g_58112, NM(879), SITE(83458))}; call(G.lat_1165, undefined, t123306, uint32_t(2)); }))))}; call(t123302, t123301, t123303, uint32_t(5)); }); }); L123299: t123300; });
}
}
}
if ((!truthy(get(g_58112, NM(955), SITE(83459))) && !truthy(get(g_58112, NM(380), SITE(83460))))) {
{
bool row7_58179 = (equal(get(g_58112, NM(522), SITE(83461)), home2_58123) && straight3_58129);
if (((row7_58179 && less(get(g_58112, NM(182), SITE(83462)), Value(0.05), 0)) && (({ Value t123307 = get(g_58112, NM(941), SITE(83463)); (num(t123307) - num(get(g_58112, NM(77), SITE(83464)))); }) < 0.4))) {
{
(void)({ const double t123308 = 0.0; set(g_58112, NM(147), Value(t123308), SITE(83465)); t123308; });
(void)({ const bool t123309 = false; set(g_58112, NM(976), Value(t123309), SITE(83466)); t123309; });
(void)({ const double t123310 = 0.0; set(g_58112, NM(881), Value(t123310), SITE(83467)); t123310; });
}
} else {
if ((!equal(get(g_58112, NM(537), SITE(83468)), TX(988)) && ((!equal(get(g_58112, NM(522), SITE(83469)), home2_58123) && (near13_58131 < 2.5)) || less(get(g_58112, NM(881), SITE(83470)), Value(3.0), 1)))) {
{
Value q2_58181 = ({ const Value t123311 = self; ({ const Value t123312[] = {get(g_58112, NM(537), SITE(83471)), get(g_58112, NM(58), SITE(83472)), Value(true), g_58112}; invoke(t123311, NM(2878), SITE(83473), t123312, uint32_t(4)); }); });
if ((row7_58179 && (std::fabs(({ Value t123313 = get(g_58112, NM(941), SITE(83474)); (num(t123313) - num(get(g_58112, NM(77), SITE(83475)))); })) < 2.4))) {
(void)({ const Value t123314 = get(g_58112, NM(77), SITE(83476)); set(g_58112, NM(941), t123314, SITE(83477)); t123314; });
} else {
if (truthy(({ const Value t123321 = ({ const Value t123319 = q2_58181; !truthy(t123319) ? t123319 : Value(({ Value t123318 = get(q2_58181, NM(941), SITE(83478)); less(t123318, ({ Value t123317 = get(g_58112, NM(77), SITE(83479)); add(t123317, (row7_58179 ? Value((-0.3)) : ({ Value t123316 = get(g_58112, NM(58), SITE(83480)); add(t123316, ({ const Value t123315[] = {get(g_58112, NM(58), SITE(83481))}; call(G.into_1181, undefined, t123315, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t123321) ? t123321 : Value((std::fabs(({ Value t123320 = get(q2_58181, NM(941), SITE(83482)); (num(t123320) - num(get(g_58112, NM(941), SITE(83483)))); })) > 0.3)); }))) {
{
(void)({ const Value t123322 = get(q2_58181, NM(941), SITE(83484)); set(g_58112, NM(941), t123322, SITE(83485)); t123322; });
(void)({ const Value t123323 = get(q2_58181, NM(914), SITE(83486)); set(g_58112, NM(914), t123323, SITE(83487)); t123323; });
}
} else {
if ((!equal(get(g_58112, NM(522), SITE(83488)), home2_58123) || less(get(g_58112, NM(881), SITE(83489)), Value(25.0), 1))) {
(void)f8900(g_58112);
}
}
}
}
} else {
if ((equal(get(g_58112, NM(537), SITE(83490)), TX(988)) && less(get(g_58112, NM(881), SITE(83491)), Value(25.0), 1))) {
(void)({ const Value t123324 = get(g_58112, NM(77), SITE(83492)); set(g_58112, NM(941), t123324, SITE(83493)); t123324; });
}
}
}
(void)({ const bool t123325 = false; set(g_58112, NM(569), Value(t123325), SITE(83494)); t123325; });
}
}
if (({ Value t123327 = get(g_58112, NM(77), SITE(83495)); less(t123327, add(({ Value t123326 = get(i_58113, NM(77), SITE(83496)); add(t123326, get(G.STOP_774, NM(125), SITE(83497))); }), Value(90.0)), 1); })) {
(void)({ const Value t123328 = get(self, NM(198), SITE(83498)); ({ const Value t123329[] = {n3_58117, Value(1.0)}; invoke(t123328, NM(333), SITE(83499), t123329, uint32_t(2)); }); });
}
return undefined;
}
// try_ 32446
Value f8893(Value V4_58152, double far7_58153, double back5_58154, Value tightest_58155, Value g_58112, Value i_58113, Value solid3_58147) { Globals& G = *now_; 
Value rec_58156 = Value(array()); Value q2_58157 = ({ Value t123330 = element(G.YARD_1160, V4_58152); Value t123331 = get(i_58113, NM(77), SITE(83500)); f781(g_58112, t123330, t123331, solid3_58147, Value(far7_58153), back5_58154, tightest_58155, rec_58156, Value(less(get(g_58112, NM(880), SITE(83501)), Value(6.0), 1))); });
return (({ Value t123333 = get(q2_58157, NM(885), SITE(83502)); equal(t123333, ({ 0.0; undefined; })); }) ? null : ({ Obj* t123332 = object(5); copyInto(t123332, q2_58157); t123332->put(NM(198), rec_58156); t123332->put(NM(522), V4_58152); t123332->put(NM(2567), tightest_58155); t123332->put(NM(562), Value(back5_58154)); Value{t123332}; }));
}
// function 33022
Value w8929(const Call& c) { (void)c;   const Value S37_58272 = c.fn->held_()[0]; const Value s2_58274 = c.fn->held_()[1]; const Value scared_58280 = c.fn->held_()[2]; const Value v_58278 = c.fn->held_()[3];  Value c2_58289 = c[0]; Value i_58290 = c[1]; 
return ({ const Value t123634 = Value(function(w8930, "", 0, {S37_58272, i_58290, c2_58289, s2_58274, scared_58280, v_58278}, 0)); call(t123634, undefined, nullptr, uint32_t(0)); });
}
// function 37376
static Sleeper g9004(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58496 = c[0]; 
Value o_58497 = ({ const Value t124735 = S37_58496; ({ const Value t124736[] = {TX(727)}; invoke(t124735, NM(947), SITE(84577), t124736, uint32_t(1)); }); }); Value d_58498 = ({ const Value t124737 = S37_58496; ({ const Value t124738[] = {({ const Value t124739[] = {S37_58496}; call(G.breed_1308, undefined, t124739, uint32_t(1)); }), o_58497}; invoke(t124737, NM(948), SITE(84578), t124738, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t124740 = o_58497; ({ const Value t124741[] = {get(S37_58496, NM(7), SITE(84579)), get(S37_58496, NM(133), SITE(84580))}; invoke(t124740, NM(945), SITE(84581), t124741, uint32_t(2)); }); })});
Value b_58499 = ({ const Value t124742 = S37_58496; ({ const Value t124743[] = {TX(880), add(get(S37_58496, NM(7), SITE(84582)), Value(0.8)), Value((num(get(S37_58496, NM(133), SITE(84583))) - 0.05))}; invoke(t124742, NM(954), SITE(84584), t124743, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124744 = o_58497; ({ const Value t124745[] = {TX(834), Value(1.6), made(SHAPE(235), {TX(859), Value(1.0)})}; invoke(t124744, NM(949), SITE(84585), t124745, uint32_t(3)); }); })});
(void)({ const bool t124746 = true; set(d_58498, NM(950), Value(t124746), SITE(84586)); t124746; });
(void)(co_await Each{({ const Value t124747 = d_58498; ({ const Value t124748[] = {add(get(S37_58496, NM(7), SITE(84587)), Value(0.35)), Value((num(get(S37_58496, NM(133), SITE(84588))) - 0.06))}; invoke(t124747, NM(945), SITE(84589), t124748, uint32_t(2)); }); })});
(void)({ const double t124749 = 1.0; set(d_58498, NM(139), Value(t124749), SITE(84590)); t124749; });
(void)({ const double t124750 = 0.9; set(d_58498, NM(790), Value(t124750), SITE(84591)); t124750; });
(void)({ const Value t124751 = S37_58496; ({ const Value t124752[] = {TX(970), Value((-24.0)), d_58498}; invoke(t124751, NM(930), SITE(84592), t124752, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t124753 = o_58497; ({ const Value t124754[] = {TX(807), ({ const Value t124755 = S37_58496; ({ const Value t124756[] = {Value(5.0), Value(9.0)}; invoke(t124755, NM(140), SITE(84593), t124756, uint32_t(2)); }); })}; invoke(t124753, NM(949), SITE(84594), t124754, uint32_t(2)); }); })});
(void)({ const double t124757 = 0.0; set(d_58498, NM(790), Value(t124757), SITE(84595)); t124757; });
(void)(co_await Each{({ const Value t124758 = o_58497; ({ const Value t124759[] = {TX(833), Value(1.4)}; invoke(t124758, NM(949), SITE(84596), t124759, uint32_t(2)); }); })});
(void)({ const bool t124760 = true; set(b_58499, NM(955), Value(t124760), SITE(84597)); t124760; });
(void)({ const bool t124761 = false; set(d_58498, NM(950), Value(t124761), SITE(84598)); t124761; });
(void)(co_await Each{({ const Value t124762 = o_58497; invoke(t124762, NM(951), SITE(84599), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9004(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9004(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37914
static Sleeper g9055(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58637 = c[0]; 
Value a2_58638 = ({ const Value t125823 = S37_58637; ({ const Value t125824[] = {TX(727)}; invoke(t125823, NM(947), SITE(85338), t125824, uint32_t(1)); }); }); Value b_58639 = ({ const Value t125825 = S37_58637; ({ const Value t125826[] = {TX(727)}; invoke(t125825, NM(947), SITE(85339), t125826, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t125827 = S37_58637; ({ const Value t125828[] = {({ const Value t125829 = a2_58638; ({ const Value t125830[] = {Value((num(get(S37_58637, NM(7), SITE(85340))) - 0.5)), get(S37_58637, NM(133), SITE(85341))}; invoke(t125829, NM(945), SITE(85342), t125830, uint32_t(2)); }); }), ({ const Value t125831 = b_58639; ({ const Value t125832[] = {add(get(S37_58637, NM(7), SITE(85343)), Value(0.5)), get(S37_58637, NM(133), SITE(85344))}; invoke(t125831, NM(945), SITE(85345), t125832, uint32_t(2)); }); })}; invoke(t125827, NM(285), SITE(85346), t125828, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125833 = S37_58637; ({ const Value t125834[] = {({ const Value t125835 = a2_58638; ({ const Value t125836[] = {TX(835), Value(2.0), made(SHAPE(209), {Value(1.0)})}; invoke(t125835, NM(949), SITE(85347), t125836, uint32_t(3)); }); }), ({ const Value t125837 = b_58639; ({ const Value t125838[] = {TX(837), Value(2.0)}; invoke(t125837, NM(949), SITE(85348), t125838, uint32_t(2)); }); })}; invoke(t125833, NM(285), SITE(85349), t125834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t125839[] = {S37_58637, a2_58638, b_58639, ({ const Value t125840 = S37_58637; ({ const Value t125841[] = {Value(14.0), Value(30.0)}; invoke(t125840, NM(140), SITE(85350), t125841, uint32_t(2)); }); })}; call(G.chat_6414, undefined, t125839, uint32_t(4)); })});
(void)(co_await Each{({ const Value t125842 = S37_58637; ({ const Value t125843[] = {({ const Value t125844 = a2_58638; ({ const Value t125845[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t125844, NM(951), SITE(85351), t125845, uint32_t(2)); }); }), ({ const Value t125846 = b_58639; ({ const Value t125847[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t125846, NM(951), SITE(85352), t125847, uint32_t(2)); }); })}; invoke(t125842, NM(285), SITE(85353), t125843, uint32_t(2)); }); })});
co_return undefined;
}
Value w9055(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9055(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39268
Value w9133(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_58918 = c[0]; 
return ({ const Value t126947 = self; ({ const Value t126948[] = {g_58918}; invoke(t126947, NM(332), SITE(86217), t126948, uint32_t(1)); }); });
}
// room_ 39730
Value w9212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59138 = c[0]; Value z_59139 = c[1]; Value w_59140 = c[2]; Value crowd4_59141 = c[3]; 
Value h4_59142 = ({ const Value t127725[] = {Value(0.4), Value(((num(w_59140) / 2.0) - 0.2))}; call(G.max8_1343, undefined, t127725, uint32_t(2)); });
return ({ const bool t127732 = !truthy(({ const Value t127727 = ({ const Value t127726 = self; invoke(t127726, NM(1008), SITE(86998), nullptr, uint32_t(0)); }); ({ const Value t127728[] = {Value(function(w9213, "", 1, {x_59138, h4_59142, z_59139}, 2))}; invoke(t127727, NM(55), SITE(86999), t127728, uint32_t(1)); }); })); !t127732 ? Value(t127732) : ({ const Value t127731 = crowd4_59141; truthy(t127731) ? t127731 : Value(!truthy(({ const Value t127729 = f1519(self); ({ const Value t127730[] = {Value(function(w9214, "", 1, {x_59138, h4_59142, z_59139}, 2))}; invoke(t127729, NM(55), SITE(87000), t127730, uint32_t(1)); }); }))); }); });
}
// room 42870
Value w9403(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_60213 = 0.0;
for (Walk t129910(({ const Value t129911 = G.kept3_1423; invoke(t129911, NM(1319), SITE(88571), nullptr, uint32_t(0)); })); t129910.next();) { Value m3_60214 = t129910.now();
(void)(sum5_60213 = ({ double t129913 = sum5_60213; (t129913 + (truthy(m3_60214) ? (({ Value t129912 = get(get(m3_60214, NM(286), SITE(88572)), NM(27), SITE(88573)); (num(t129912) * num(get(get(m3_60214, NM(286), SITE(88574)), NM(40), SITE(88575)))); }) * 8.0) : 0.0)); }));
}
for (Walk t129914(G.kept3_1423); t129914.next();) { const Value t129915 = listOf(t129914.now()); Value k_60215 = element(t129915, 0.0); Value m3_60216 = element(t129915, 1.0);
{
if (({ double t129916 = sum5_60213; (t129916 <= G.ROOM2_1425); })) {
break;
}
if (truthy(({ const Value t129917 = m3_60216; !truthy(t129917) ? t129917 : Value(less(get(G.kept3_1423, NM(192), SITE(88576)), Value(1.0), 1)); }))) {
{
(void)(sum5_60213 = ({ double t129919 = sum5_60213; (t129919 - (({ Value t129918 = get(get(m3_60216, NM(286), SITE(88577)), NM(27), SITE(88578)); (num(t129918) * num(get(get(m3_60216, NM(286), SITE(88579)), NM(40), SITE(88580)))); }) * 8.0)); }));
(void)({ Value t129922 = get(m3_60216, NM(286), SITE(88583)); ({ const double t129921 = ({ const double t129920 = 0.0; set(get(m3_60216, NM(330), SITE(88581)), NM(27), Value(t129920), SITE(88582)); t129920; }); set(t129922, NM(27), Value(t129921), SITE(88584)); t129921; }); });
if (truthy(get(m3_60216, NM(1056), SITE(88585)))) {
(void)({ const double t129923 = 0.0; set(get(m3_60216, NM(1056), SITE(88586)), NM(27), Value(t129923), SITE(88587)); t129923; });
}
(void)({ const Value t129924 = G.kept3_1423; ({ const Value t129925[] = {k_60215}; invoke(t129924, NM(516), SITE(88588), t129925, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// wear4 43450
Value w9430(const Call& c) { Globals& G = *now_; (void)c;     Value i_60368 = c[0]; Value v_60369 = c[1]; 
(void)({ const Value t130198 = v_60369; put(G.mine2_1448, i_60368, t130198); t130198; });
return undefined;
}
// compressor 48108
Value w9554(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1711;
}
// engine 48114
Value w9560(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6496;
}
// extinguisher 48116
Value w9562(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1725;
}
// holesOf 48189
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value w_60648 = c[0]; Value a2_60649 = c[1]; Value b_60650 = c[2]; 
double G17_60651 = 7.0; Value out10_60652 = Value(array()); Value sd_60653 = get(w_60648, NM(131), SITE(89030));
if (!equal(get(get(w_60648, NM(78), SITE(89031)), NM(49), SITE(89032)), TX(74))) {
return out10_60652;
}
{ double i_60654 = (num(({ const Value t130791[] = {Value((num(a2_60649) / G17_60651))}; call(G.floor4_1526, undefined, t130791, uint32_t(1)); })) - 1.0);
for (; less(Value((i_60654 * G17_60651)), b_60650, 0); (i_60654 = (i_60654 + 1.0))) {
{
Value bad_60655 = ({ const Value t130792 = w_60648; ({ const Value t130793[] = {Value(((i_60654 + 0.5) * G17_60651)), Value(function(w9600, "", 1, {}, 2))}; invoke(t130792, NM(317), SITE(89033), t130793, uint32_t(2)); }); });
if (less(bad_60655, Value(0.4), 1)) {
{
{ double e_60657 = 0.0;
for (; (e_60657 < 2.0); (e_60657 = (e_60657 + 1.0))) {
if (({ Value t130796 = ({ const Value t130795[] = {sd_60653, Value((1313.0 + e_60657)), Value(i_60654)}; call(G.hash_228, undefined, t130795, uint32_t(3)); }); less(t130796, Value(((num(bad_60655) * 0.24) - 0.06)), 0); })) {
{
double X_60658 = (num(({ double t130798 = i_60654; add(Value(t130798), ({ const Value t130797[] = {sd_60653, Value(1310.0), Value(i_60654), Value(e_60657)}; call(G.hash_228, undefined, t130797, uint32_t(4)); })); })) * G17_60651);
double z_60659 = (29.0 + (6.2 * num(({ const Value t130799[] = {sd_60653, Value(1311.0), Value(i_60654), Value(e_60657)}; call(G.hash_228, undefined, t130799, uint32_t(4)); })))); double r_60660 = (0.2 + (0.7 * Jpow(num(({ const Value t130800[] = {sd_60653, Value(1312.0), Value(i_60654), Value(e_60657)}; call(G.hash_228, undefined, t130800, uint32_t(4)); })), 2.0))); Value q2_60661 = ({ const Value t130801 = w_60648; ({ const Value t130802[] = {Value(X_60658)}; invoke(t130801, NM(141), SITE(89034), t130802, uint32_t(1)); }); });
if ((((less(Value(X_60658), a2_60649, 3) && less(Value(X_60658), b_60650, 0)) && (z_60659 < (num(({ const Value t130803[] = {q2_60661}; call(G.farOf_243, undefined, t130803, uint32_t(1)); })) - (r_60660 * 0.5)))) && !truthy(lengthOf(({ const Value t130804 = w_60648; ({ const Value t130805[] = {Value(X_60658), Value((X_60658 + 1.0)), TX(60)}; invoke(t130804, NM(74), SITE(89035), t130805, uint32_t(3)); }); }), SITE(89036))))) {
(void)({ const Value t130806 = out10_60652; ({ const Value t130807[] = {listed({Value(X_60658), Value(z_60659), Value(r_60660)})}; invoke(t130806, NM(2), SITE(89037), t130807, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out10_60652;
}
// soft_ 48204
Value w9601(const Call& c) { Globals& G = *now_; (void)c;     Value x_60662 = c[0]; Value a2_60663 = c[1]; Value b_60664 = c[2]; 
(void)(x_60662 = ({ const Value t130809[] = {Value(({ double t130810 = (num(x_60662) - num(a2_60663)); (t130810 / (num(b_60664) - num(a2_60663))); })), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t130809, uint32_t(3)); }));
return Value(({ double t130812 = ({ Value t130811 = x_60662; (num(t130811) * num(x_60662)); }); (t130812 * (3.0 - (2.0 * num(x_60662)))); }));
}
// looks 48275
Value w9622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60717 = c[0]; Value b_60718 = c[1]; Value t130923 = c[2]; if (t130923.undef()) t130923 = Value(1.0); Value side7_60719 = t130923; 
Value out10_60720 = Value(array());
{ Value n3_60721 = ({ const Value t130925[] = {Value((num(a2_60717) / G.STEP5_1523))}; call(G.floor4_1526, undefined, t130925, uint32_t(1)); });
for (; less(Value(({ Value t130926 = n3_60721; (num(t130926) * G.STEP5_1523); })), b_60718, 0); (n3_60721 = Value((num(n3_60721) + 1.0)))) {
{
Value k_60722 = ({ const Value t130927 = self; ({ const Value t130928[] = {Value((({ Value t130929 = n3_60721; (num(t130929) * G.STEP5_1523); }) + 1.0)), side7_60719}; invoke(t130927, NM(116), SITE(89125), t130928, uint32_t(2)); }); }); Value q2_60723 = ({ const Value t130930 = out10_60720; ({ const Value t130931[] = {Value((-1.0))}; invoke(t130930, NM(53), SITE(89126), t130931, uint32_t(1)); }); });
if (truthy(({ const Value t130933 = q2_60723; !truthy(t130933) ? t130933 : Value(({ Value t130932 = get(get(q2_60723, NM(158), SITE(89127)), NM(208), SITE(89128)); equal(t130932, get(k_60722, NM(208), SITE(89129))); })); }))) {
(void)({ const Value t130937 = ({ const Value t130934[] = {b_60718, Value(({ double t130936 = ({ Value t130935 = n3_60721; (num(t130935) * G.STEP5_1523); }); (t130936 + G.STEP5_1523); }))}; call(G.min9_1528, undefined, t130934, uint32_t(2)); }); set(q2_60723, NM(121), t130937, SITE(89130)); t130937; });
} else {
(void)({ const Value t130938 = out10_60720; ({ const Value t130939[] = {made(SHAPE(1552), {({ const Value t130940[] = {a2_60717, Value(({ Value t130941 = n3_60721; (num(t130941) * G.STEP5_1523); }))}; call(G.max9_1529, undefined, t130940, uint32_t(2)); }), ({ const Value t130942[] = {b_60718, Value(({ double t130944 = ({ Value t130943 = n3_60721; (num(t130943) * G.STEP5_1523); }); (t130944 + G.STEP5_1523); }))}; call(G.min9_1528, undefined, t130942, uint32_t(2)); }), k_60722})}; invoke(t130938, NM(2), SITE(89131), t130939, uint32_t(1)); }); });
}
}
} }
return out10_60720;
}
// dirt2 48550
Value w9681(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_61042 = c[0]; 
return Value(equal(get(({ const Value t131521 = self; ({ const Value t131522[] = {X_61042}; invoke(t131521, NM(116), SITE(89354), t131522, uint32_t(1)); }); }), NM(56), SITE(89355)), TX(28)));
}
// function 49237
Value w9755(const Call& c) { Globals& G = *now_; (void)c;   const double ca_61640 = num(c.fn->held_()[0]); const double sa_61641 = num(c.fn->held_()[1]); const Value s0_61642 = c.fn->held_()[2]; const Value s1_61643 = c.fn->held_()[3]; const Value ph_61636 = c.fn->held_()[4]; const Value torn_61644 = c.fn->held_()[5]; const Value p_61638 = c.fn->held_()[6]; const Value gap3_61645 = c.fn->held_()[7];  Value U2_61646 = c[0]; Value Z6_61647 = c[1]; Value lod_61648 = c[2]; 
double x_61649 = ({ double t132339 = (num(U2_61646) * ca_61640); (t132339 + (num(Z6_61647) * sa_61641)); }); double y_61650 = ({ double t132340 = ((-num(U2_61646)) * sa_61641); (t132340 + (num(Z6_61647) * ca_61640)); }); Value m3_61651 = ({ const Value t132341[] = {add(Value((x_61649 * 0.05)), s0_61642), ({ Value t132342 = add(Value((y_61650 * 0.05)), s1_61643); add(t132342, Value((num(ph_61636) * 0.005))); })}; call(G.fb_1560, undefined, t132341, uint32_t(2)); }); double w_61652 = (0.1 * num(m3_61651)); Value n3_61653 = ({ const Value t132343[] = {add(add(Value(((x_61649 * 0.125) * num(torn_61644))), s1_61643), Value(w_61652)), Value(((y_61650 * 0.135) + w_61652))}; call(G.fb_1560, undefined, t132343, uint32_t(2)); }); Value g_61654 = ({ const Value t132344[] = {({ Value t132345 = add(add(Value((x_61649 * 0.15)), s0_61642), Value((0.5 * w_61652))); add(t132345, Value((0.06 * num(n3_61653)))); }), ({ Value t132346 = add(Value((y_61650 * 0.17)), s1_61643); add(t132346, Value((0.06 * num(n3_61653)))); })}; call(G.wo_1561, undefined, t132344, uint32_t(2)); }); Value g2_61655 = ({ const Value t132347[] = {({ Value t132348 = add(Value((x_61649 * 0.36)), s1_61643); add(t132348, Value((0.05 * num(n3_61653)))); }), ({ Value t132349 = add(Value((y_61650 * 0.4)), s0_61642); add(t132349, Value((0.05 * num(n3_61653)))); })}; call(G.wo_1561, undefined, t132347, uint32_t(2)); }); Value f3_61656 = ({ const Value t132350[] = {Value(((x_61649 * 0.44) + (0.12 * num(n3_61653)))), add(Value((y_61650 * 0.52)), s0_61642)}; call(G.fb_1560, undefined, t132350, uint32_t(2)); }); Value e_61657 = ({ const Value t132351[] = {add(Value((x_61649 * 1.25)), s1_61643), Value((y_61650 * 1.5))}; call(G.fb_1560, undefined, t132351, uint32_t(2)); }); double d_61658 = ({ double t132360 = ({ double t132358 = ({ double t132352 = (truthy(get(p_61638, NM(595), SITE(89432))) ? 0.66 : 0.56); (t132352 + (1.15 * num(m3_61651))); }); (t132358 + ({ double t132357 = ({ double t132355 = ({ double t132353 = (0.66 * num(n3_61653)); (t132353 + (0.72 * (num(g_61654) - 0.52))); }); (t132355 + ({ double t132354 = (0.26 * num(lod_61648)); (t132354 * (num(g2_61655) - 0.5)); })); }); (t132357 * num(({ const Value t132356[] = {Value(0.45), Value(1.0), lod_61648}; call(G.mix3_225, undefined, t132356, uint32_t(3)); }))); })); }); (t132360 + ((({ double t132359 = (0.22 * num(f3_61656)); (t132359 + ((0.09 * num(e_61657)) * num(lod_61648))); }) * num(lod_61648)) * num(lod_61648))); });
Value k_61659 = Value(1.0);
if (truthy(get(p_61638, NM(595), SITE(89433)))) {
{
double t_61660 = (1.0 / num(Z6_61647));
(void)(k_61659 = ({ const Value t132361[] = {Value(({ double t132366 = ({ double t132364 = ({ double t132363 = (t_61660 - num(get(p_61638, NM(595), SITE(89434)))); (t132363 - (0.06 * num(({ const Value t132362[] = {Value((((num(U2_61646) * t_61660) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1560, undefined, t132362, uint32_t(2)); })))); }); (t132364 - (0.016 * num(n3_61653))); }); (t132366 - (({ double t132365 = (0.02 * num(f3_61656)); (t132365 + (0.012 * num(e_61657))); }) * num(lod_61648))); })), Value((-0.006)), Value(0.034)}; call(G.ease_227, undefined, t132361, uint32_t(3)); }));
}
}
(void)(G.A_1562 = Value(({ Value t132371 = ({ const Value t132367[] = {Value(({ Value t132370 = ({ const Value t132368[] = {Value(d_61658), Value((num(gap3_61645) - 0.16)), add(gap3_61645, Value(0.34))}; call(G.ease_227, undefined, t132368, uint32_t(3)); }); (num(t132370) * (0.6 + (0.4 * num(({ const Value t132369[] = {Value(d_61658), Value(0.15), Value(0.62)}; call(G.ease_227, undefined, t132369, uint32_t(3)); }))))); }))}; call(G.clamp4_224, undefined, t132367, uint32_t(1)); }); (num(t132371) * num(k_61659)); })));
(void)(G.H2_1563 = Value(((0.16 * d_61658) * num(lod_61648))));
(void)(G.O_1564 = ({ const Value t132372[] = {({ Value t132374 = ({ const Value t132373[] = {Value(d_61658), Value(0.1), Value(0.92)}; call(G.ease_227, undefined, t132373, uint32_t(3)); }); add(t132374, Value(((0.1 * num(f3_61656)) * num(lod_61648)))); })}; call(G.clamp4_224, undefined, t132372, uint32_t(1)); }));
return undefined;
}
// when 51171
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62153 = c[0]; 
return Value(({ Value t133953 = ({ const Value t133952[] = {get(q2_62153, NM(146), SITE(90895)), Value(0.45), Value(0.8)}; call(G.ease_227, undefined, t133952, uint32_t(3)); }); (num(t133953) * (1.0 - num(get(q2_62153, NM(258), SITE(90896))))); }));
}
// tick 51943
Value w9912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_62459 = c[0]; Value here3_62460 = c[1]; 
(void)({ const Value t135118 = ({ Value t135117 = ({ const Value t135114 = get(self, NM(1799), SITE(91783)); truthy(t135114) ? t135114 : Value(0.0); }); add(t135117, Value((num(dt_62459) * num(({ const Value t135115[] = {Value(0.45), Value(1.35), ({ const Value t135116[] = {get(here3_62460, NM(128), SITE(91784)), Value(0.1), Value(0.85)}; call(G.ease_227, undefined, t135116, uint32_t(3)); })}; call(G.mix3_225, undefined, t135115, uint32_t(3)); }))))); }); set(self, NM(1799), t135118, SITE(91785)); t135118; });
return undefined;
}
// wake 52715
Value w9978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63054 = c[0]; Value X_63055 = c[1]; Value Y_63056 = c[2]; Value m3_63057 = c[3]; Value len2_63058 = c[4]; 
const Value t136300 = K_63054; needObject(t136300); Value c2_63059 = get(t136300, NM(154), SITE(92830)); Value css12_63060 = get(t136300, NM(248), SITE(92831)); Value mixc17_63061 = get(t136300, NM(249), SITE(92832)); Value L3_63062 = get(t136300, NM(186), SITE(92833)); Value here3_63063 = get(t136300, NM(145), SITE(92834)); Value v_63064 = get(t136300, NM(182), SITE(92835)); Value WHITE33_63065 = get(t136300, NM(1051), SITE(92836)); Value time_63066 = get(t136300, NM(148), SITE(92837)); Value LAMP9_63067 = get(t136300, NM(1353), SITE(92838)); Value W9_63068 = get(self, NM(799), SITE(92839)); Value mm_63069 = ({ const Value t136301 = get(W9_63068, NM(2961), SITE(92840)); truthy(t136301) ? t136301 : Value(0.0); }); Value cloud2_63070 = ({ const Value t136302[] = {get(L3_63062, NM(289), SITE(92841)), WHITE33_63065, Value((0.3 + (0.2 * num(get(L3_63062, NM(278), SITE(92842))))))}; call(mixc17_63061, undefined, t136302, uint32_t(3)); }); Value fast_63071 = ({ const Value t136303[] = {Value((num(v_63064) / 32.0))}; call(G.clamp4_224, undefined, t136303, uint32_t(1)); });
if (truthy(get(here3_63063, NM(471), SITE(92843)))) {
return undefined;
}
(void)({ LAMP9_63067; undefined; });
if (((less(get(here3_63063, NM(508), SITE(92844)), Value(0.25), 1) && less(get(L3_63062, NM(218), SITE(92845)), Value(0.02), 1)) && less(get(K_63054, NM(1337), SITE(92846)), Value(0.02), 1))) {
(void)({ const Value t136304 = self; ({ const Value t136305[] = {K_63054, add(X_63055, Value(((num(len2_63058) * 0.46) * num(m3_63057)))), Value((num(X_63055) - ((num(len2_63058) * 0.46) * num(m3_63057)))), Y_63056, m3_63057}; invoke(t136304, NM(1127), SITE(92847), t136305, uint32_t(5)); }); });
}
if (less(v_63064, Value(3.0), 0)) {
return undefined;
}
Value deep4_63072 = ({ const Value t136306[] = {Value(((num(mm_63069) - 1.2) / 5.0))}; call(G.clamp4_224, undefined, t136306, uint32_t(1)); });
(void)({ const double t136309 = Jmax(({ Value t136308 = ({ const Value t136307 = get(self, NM(883), SITE(92848)); truthy(t136307) ? t136307 : Value(0.0); }); (num(t136308) * std::exp(((-num(get(self, NM(2460), SITE(92849)))) * 5.0))); }), num(deep4_63072)); set(self, NM(883), Value(t136309), SITE(92850)); t136309; });
if ((less(get(here3_63063, NM(508), SITE(92851)), Value(0.3), 1) && less(get(here3_63063, NM(2958), SITE(92852)), Value(0.5), 0))) {
{ double j_63073 = 0.0;
for (; (j_63073 < 5.0); (j_63073 = (j_63073 + 1.0))) {
{
Value go4_63074 = ({ double t136314 = ({ double t136312 = (num(time_63066) * 2.3); (t136312 * (0.8 + (0.4 * num(({ const Value t136311[] = {Value(j_63073), Value(94.0)}; call(G.hash_228, undefined, t136311, uint32_t(2)); }))))); }); add(Value(t136314), ({ const Value t136313[] = {Value(j_63073), Value(95.0)}; call(G.hash_228, undefined, t136313, uint32_t(2)); })); }); Value u_63075 = ({ const Value t136315[] = {go4_63074}; call(G.frac2_1664, undefined, t136315, uint32_t(1)); }); Value w_63076 = ({ const Value t136316[] = {Value(j_63073), Value(96.0), Value(std::floor(num(go4_63074)))}; call(G.hash_228, undefined, t136316, uint32_t(3)); });
(void)({ double t136324 = (num(X_63055) - (({ double t136317 = (num(len2_63058) * 0.4); (t136317 + ((num(u_63075) * num(v_63064)) * 0.17)); }) * num(m3_63057))); double t136325 = (num(Y_63056) - (({ double t136318 = (0.12 + (0.16 * num(w_63076))); (t136318 + ((0.3 + (0.5 * num(w_63076))) * num(u_63075))); }) * num(m3_63057))); double t136326 = (num(({ double t136320 = ({ double t136319 = (0.5 + (0.4 * num(w_63076))); (t136319 + (num(add(Value(1.1), w_63076)) * num(u_63075))); }); add(Value(t136320), get(self, NM(883), SITE(92853))); })) * num(m3_63057)); double t136327 = (({ double t136321 = (0.35 + (0.75 * num(u_63075))); (t136321 + (0.5 * num(get(self, NM(883), SITE(92854))))); }) * num(m3_63057)); f1813(c2_63059, Value(t136324), Value(t136325), Value(t136326), Value(t136327), cloud2_63070, Value(({ double t136323 = (({ double t136322 = (0.3 + (0.3 * num(get(self, NM(883), SITE(92855))))); (t136322 * (1.0 - num(u_63075))); }) * num(fast_63071)); (t136323 * num(get(here3_63063, NM(508), SITE(92856)))); }))); });
}
} }
}
if ((less(get(here3_63063, NM(2958), SITE(92857)), Value(0.15), 1) || less(get(here3_63063, NM(695), SITE(92858)), Value(0.12), 1))) {
{
Value col_63077 = (less(get(here3_63063, NM(2958), SITE(92862)), Value(0.15), 1) ? ({ const Value t136328[] = {get(L3_63062, NM(78), SITE(92859)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_63062, NM(278), SITE(92860))))))}; call(mixc17_63061, undefined, t136328, uint32_t(3)); }) : ({ const Value t136329 = L3_63062; ({ const Value t136330[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t136329, NM(282), SITE(92861), t136330, uint32_t(1)); }); })); Value a2_63078 = (less(get(here3_63063, NM(2958), SITE(92865)), Value(0.15), 1) ? get(here3_63063, NM(2958), SITE(92863)) : get(here3_63063, NM(695), SITE(92864)));
{ double j_63079 = 0.0;
for (; (j_63079 < 6.0); (j_63079 = (j_63079 + 1.0))) {
{
Value go4_63080 = ({ double t136335 = ({ double t136333 = (num(time_63066) * 1.6); (t136333 * (0.8 + (0.4 * num(({ const Value t136332[] = {Value(j_63079), Value(97.0)}; call(G.hash_228, undefined, t136332, uint32_t(2)); }))))); }); add(Value(t136335), ({ const Value t136334[] = {Value(j_63079), Value(98.0)}; call(G.hash_228, undefined, t136334, uint32_t(2)); })); }); Value u_63081 = ({ const Value t136336[] = {go4_63080}; call(G.frac2_1664, undefined, t136336, uint32_t(1)); }); Value w_63082 = ({ const Value t136337[] = {Value(j_63079), Value(99.0), Value(std::floor(num(go4_63080)))}; call(G.hash_228, undefined, t136337, uint32_t(3)); });
(void)({ double t136342 = (num(X_63055) - (({ double t136338 = (num(len2_63058) * 0.42); (t136338 + ((num(u_63081) * num(v_63064)) * 0.24)); }) * num(m3_63057))); double t136343 = (num(Y_63056) - (({ double t136339 = (0.12 + (0.16 * num(w_63082))); (t136339 + ((0.4 + (0.8 * num(w_63082))) * num(u_63081))); }) * num(m3_63057))); double t136344 = (({ double t136340 = (0.4 + (0.4 * num(w_63082))); (t136340 + ((1.3 + (1.2 * num(w_63082))) * num(u_63081))); }) * num(m3_63057)); double t136345 = ((0.4 + (1.1 * num(u_63081))) * num(m3_63057)); f1813(c2_63059, Value(t136342), Value(t136343), Value(t136344), Value(t136345), col_63077, Value((({ double t136341 = (0.36 * num(a2_63078)); (t136341 * (1.0 - num(u_63081))); }) * num(fast_63071)))); });
}
} }
}
}
if (less(get(self, NM(883), SITE(92866)), Value(0.06), 1)) {
{
(void)({ const Value t136348 = ({ const Value t136346[] = {({ const Value t136347[] = {cloud2_63070, WHITE33_63065, Value(0.3)}; call(mixc17_63061, undefined, t136347, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(883), SITE(92867))) * 1.6))))}; call(css12_63060, undefined, t136346, uint32_t(2)); }); set(c2_63059, NM(173), t136348, SITE(92868)); t136348; });
(void)({ const double t136349 = 1.1; set(c2_63059, NM(177), Value(t136349), SITE(92869)); t136349; });
(void)({ const Value t136350 = c2_63059; invoke(t136350, NM(174), SITE(92870), nullptr, uint32_t(0)); });
for (Walk t136351(listed({listed({Value((num(len2_63058) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_63058)) * 0.3)), Value(1.0)}), listed({Value(((-num(len2_63058)) * 0.3)), Value((-1.0))})})); t136351.next();) { const Value t136352 = listOf(t136351.now()); Value x02_63083 = element(t136352, 0.0); Value dir_63084 = element(t136352, 1.0);
{ double i_63085 = 0.0;
for (; (i_63085 < 9.0); (i_63085 = (i_63085 + 1.0))) {
{
Value go4_63086 = ({ double t136356 = (num(time_63066) * (2.5 + (1.3 * num(({ const Value t136354[] = {Value(i_63085), Value(4.0)}; call(G.hash_228, undefined, t136354, uint32_t(2)); }))))); add(Value(t136356), ({ const Value t136355[] = {Value(i_63085), Value(5.0)}; call(G.hash_228, undefined, t136355, uint32_t(2)); })); }); Value u_63087 = ({ const Value t136357[] = {go4_63086}; call(G.frac2_1664, undefined, t136357, uint32_t(1)); }); double a2_63088 = (0.25 + (1.05 * num(({ const Value t136358[] = {Value(i_63085), Value(3.0), Value((less(x02_63083, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_63086)))}; call(G.hash_228, undefined, t136358, uint32_t(4)); })))); double p_63089 = ({ double t136359 = ((0.5 + (1.5 * num(get(self, NM(883), SITE(92871))))) * num(fast_63071)); (t136359 * num(add(Value(0.4), u_63087))); }); Value x_63090 = add(X_63055, Value(((num(x02_63083) - (less(dir_63084, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_63057)))); double dx_63091 = ({ double t136361 = ({ double t136360 = ((std::cos(a2_63088) * p_63089) * num(m3_63057)); (t136360 * (less(dir_63084, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t136361 - (((num(u_63087) * num(v_63064)) * 0.012) * num(m3_63057))); }); double dy_63092 = ({ double t136362 = ((std::sin(a2_63088) * p_63089) * num(m3_63057)); (t136362 * (1.1 - (0.8 * num(u_63087)))); });
(void)({ const Value t136363 = c2_63059; ({ const Value t136364[] = {add(x_63090, Value((dx_63091 * 0.5))), Value((num(Y_63056) - (dy_63092 * 0.55)))}; invoke(t136363, NM(181), SITE(92872), t136364, uint32_t(2)); }); });
(void)({ const Value t136365 = c2_63059; ({ const Value t136366[] = {add(x_63090, Value(dx_63091)), Value((num(Y_63056) - dy_63092))}; invoke(t136365, NM(180), SITE(92873), t136366, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t136367 = c2_63059; invoke(t136367, NM(178), SITE(92874), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 54242
Value w10152(const Call& c) { (void)c;     Value p3_63989 = c[0]; 
(void)({ const Value t138273 = p3_63989; ({ const Value t138274[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5850), Value(0.05)}; invoke(t138273, NM(198), SITE(94113), t138274, uint32_t(3)); }); });
(void)({ const Value t138275 = p3_63989; ({ const Value t138276[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1687)}; invoke(t138275, NM(152), SITE(94114), t138276, uint32_t(5)); }); });
(void)({ const Value t138277 = p3_63989; ({ const Value t138278[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t138277, NM(329), SITE(94115), t138278, uint32_t(5)); }); });
return undefined;
}
// function 55535
Value w10198(const Call& c) { (void)c;   const Value s2_64250 = c.fn->held_()[0];  Value i_64251 = c[0]; 
return ({ const Value t138732[] = {({ const Value t138733 = s2_64250; ({ const Value t138734[] = {i_64251, add(i_64251, Value(2.0))}; invoke(t138733, NM(226), SITE(94472), t138734, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(94471)), undefined, t138732, uint32_t(2)); });
}
// row 56713
Value w10270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_64638 = c[0]; Value f3_64639 = c[1]; Value i_64640 = c[2]; 
Value r_64641 = element(get(self, NM(641), SITE(94971)), n3_64638); double q2_64642 = double(i32(num(i_64640)) & i32(1023.0));
if (!equal(element(get(r_64641, NM(135), SITE(94972)), q2_64642), i_64640)) {
{
const Value t139613 = listOf(({ const Value t139610 = self; ({ const Value t139611[] = {Value((({ double t139612 = (num(i_64640) * G.STEP7_1883); (t139612 * num(element(G.Z3_1882, n3_64638))); }) / num(f3_64639))), element(G.Z3_1882, n3_64638), add(Value(700.0), n3_64638)}; invoke(t139610, NM(40), SITE(94973), t139611, uint32_t(3)); }); })); Value h4_64643 = element(t139613, 0.0); Value s2_64644 = element(t139613, 1.0);
(void)({ const Value t139614 = i_64640; put(get(r_64641, NM(135), SITE(94974)), Value(q2_64642), t139614); t139614; });
(void)({ const Value t139615 = h4_64643; put(get(r_64641, NM(197), SITE(94975)), Value(q2_64642), t139615); t139615; });
(void)({ const Value t139616 = s2_64644; put(get(r_64641, NM(477), SITE(94976)), Value(q2_64642), t139616); t139616; });
}
}
return Value(q2_64642);
}
// threepeaks 62105
Value w10354(const Call& c) { Globals& G = *now_; (void)c;     Value K_65195 = c[0]; Value i_65196 = c[1]; Value T5_65197 = c[2]; 
Value g_65198 = ({ const Value t140823 = K_65195; ({ const Value t140824[] = {Value(0.3), get(T5_65197, NM(250), SITE(95667)), Value(2.6)}; invoke(t140823, NM(30), SITE(95668), t140824, uint32_t(3)); }); }); Value P15_65199 = f128(K_65195, T5_65197, made(SHAPE(1317), {g_65198, Value((less(({ const Value t140825 = T5_65197; ({ const Value t140826[] = {Value(1.0)}; invoke(t140825, NM(152), SITE(95669), t140826, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t140827[] = {K_65195, P15_65199, Value(330.0), Value(64.0), get(i_65196, NM(131), SITE(95670))}; call(G.scree_1965, undefined, t140827, uint32_t(5)); });
(void)({ const Value t140828[] = {K_65195, P15_65199, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_65196, NM(131), SITE(95671)), Value(1.0))}; call(G.tower2_1964, undefined, t140828, uint32_t(6)); });
(void)({ const Value t140829[] = {K_65195, P15_65199, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_65196, NM(131), SITE(95672)), Value(2.0))}; call(G.tower2_1964, undefined, t140829, uint32_t(6)); });
(void)({ const Value t140830[] = {K_65195, P15_65199, Value(150.0), Value(150.0), Value(214.0), add(get(i_65196, NM(131), SITE(95673)), Value(3.0))}; call(G.tower2_1964, undefined, t140830, uint32_t(6)); });
(void)({ const Value t140831[] = {K_65195, P15_65199, Value(40.0), Value(110.0), Value(252.0), add(get(i_65196, NM(131), SITE(95674)), Value(4.0))}; call(G.tower2_1964, undefined, t140831, uint32_t(6)); });
(void)({ const Value t140832[] = {K_65195, P15_65199, Value(300.0), Value(34.0), add(get(i_65196, NM(131), SITE(95675)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1965, undefined, t140832, uint32_t(6)); });
return undefined;
}
// wet3 63318
Value w10490(const Call& c) { (void)c;     Value K_65958 = c[0]; Value i_65959 = c[1]; 
Value R4_65960 = ({ const Value t142722 = get(({ Value t142720 = get(K_65958, NM(389), SITE(96850)); element(t142720, get(K_65958, NM(390), SITE(96851))); }), NM(437), SITE(96852)); truthy(t142722) ? t142722 : get(({ Value t142721 = get(K_65958, NM(389), SITE(96853)); element(t142721, get(K_65958, NM(392), SITE(96854))); }), NM(437), SITE(96855)); });
return ({ const Value t142727 = ({ const Value t142723 = R4_65960; !truthy(t142723) ? t142723 : Value(less(get(i_65959, NM(133), SITE(96856)), Value(70.0), 1)); }); !truthy(t142727) ? t142727 : Value(({ Value t142726 = ({ const Value t142724 = get(K_65958, NM(78), SITE(96857)); ({ const Value t142725[] = {get(i_65959, NM(77), SITE(96858)), get(i_65959, NM(133), SITE(96859))}; invoke(t142724, NM(53), SITE(96860), t142725, uint32_t(2)); }); }); less(t142726, add(get(R4_65960, NM(438), SITE(96861)), Value(0.3)), 0); })); });
}
// function 63323
Value w10492(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_65961 = c.fn->held_()[0];  Value K_65962 = c[0]; Value i_65963 = c[1]; Value T5_65964 = c[2]; 
if (!truthy(({ const Value t142730[] = {K_65962, i_65963}; call(G.wet3_2023, undefined, t142730, uint32_t(2)); }))) {
return ({ const Value t142731[] = {K_65962, i_65963, T5_65964}; call(f3_65961, undefined, t142731, uint32_t(3)); });
}
Value z_65965 = add(({ const Value t142732[] = {get(K_65962, NM(144), SITE(96864)), get(i_65963, NM(77), SITE(96865))}; call(G.far2_505, undefined, t142732, uint32_t(2)); }), Value(24.0));
if (less(z_65965, Value(200.0), 0)) {
return undefined;
}
double m3_65966 = ({ Value t142733 = get(K_65962, NM(196), SITE(96866)); (num(t142733) / num(add(z_65965, get(K_65962, NM(300), SITE(96867))))); });
(void)({ const Value t142734[] = {K_65962, ({ Obj* t142735 = object(2); copyInto(t142735, i_65963); t142735->put(NM(133), z_65965); Value{t142735}; }), ({ Obj* t142736 = object(5); copyInto(t142736, T5_65964); t142736->put(NM(108), ({ const Value t142737 = K_65962; ({ const Value t142738[] = {get(i_65963, NM(77), SITE(96868)), z_65965}; invoke(t142737, NM(311), SITE(96869), t142738, uint32_t(2)); }); })); t142736->put(NM(8), add(({ const Value t142739 = K_65962; ({ const Value t142740[] = {({ const Value t142741 = get(K_65962, NM(78), SITE(96870)); ({ const Value t142742[] = {get(i_65963, NM(77), SITE(96871)), z_65965}; invoke(t142741, NM(53), SITE(96872), t142742, uint32_t(2)); }); }), z_65965}; invoke(t142739, NM(312), SITE(96873), t142740, uint32_t(2)); }); }), Value(1.0))); t142736->put(NM(250), Value(m3_65966)); t142736->put(NM(255), ({ const Value t142743[] = {K_65962, z_65965}; call(G.near23_2010, undefined, t142743, uint32_t(2)); })); Value{t142736}; })}; call(f3_65961, undefined, t142734, uint32_t(3)); });
return undefined;
}
// P24 64519
Value w10610(const Call& c) { (void)c;     Value t_66410 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_66410 : ({ const Value t143678[] = {t_66410}; construct(global(NM(386), SITE(97458)), t143678, uint32_t(1)); }));
}
// city 65316
Value w10673(const Call& c) { Globals& G = *now_; (void)c;     Value K_66728 = c[0]; Value i_66729 = c[1]; Value T5_66730 = c[2]; 
const Value t144383 = K_66728; needObject(t144383); Value c2_66731 = get(t144383, NM(154), SITE(97838)); Value css12_66732 = get(t144383, NM(248), SITE(97839)); Value mixc17_66733 = get(t144383, NM(249), SITE(97840)); Value L3_66734 = get(t144383, NM(186), SITE(97841)); Value time_66735 = get(t144383, NM(148), SITE(97842)); const Value t144384 = T5_66730; needObject(t144384); Value r_66736 = get(t144384, NM(152), SITE(97843)); double m3_66737 = Jmax((num(get(T5_66730, NM(250), SITE(97844))) * 1.1), 0.085); double y_66738 = (({ Value t144385 = get(T5_66730, NM(8), SITE(97845)); Jmin(num(t144385), num(add(get(K_66728, NM(642), SITE(97846)), Value(1.0)))); }) + 1.0); Value P15_66739 = ({ const Value t144386[] = {K_66728, get(T5_66730, NM(108), SITE(97847)), Value(y_66738), Value(m3_66737), get(T5_66730, NM(48), SITE(97848))}; call(G.pen4_2079, undefined, t144386, uint32_t(5)); }); Value n3_66740 = get(L3_66734, NM(341), SITE(97849)); Value hz_66741 = get(T5_66730, NM(382), SITE(97850));
if (less(n3_66740, Value(0.05), 1)) {
{
double R4_66744 = (1500.0 * m3_66737); Value g_66745 = ({ const Value t144387 = c2_66731; ({ const Value t144388[] = {get(T5_66730, NM(108), SITE(97851)), Value(y_66738), Value(0.0), get(T5_66730, NM(108), SITE(97852)), Value(y_66738), Value(R4_66744)}; invoke(t144387, NM(42), SITE(97853), t144388, uint32_t(6)); }); });
(void)({ const Value t144389 = g_66745; ({ const Value t144390[] = {Value(0.0), ({ const Value t144391[] = {listed({Value(255.0), Value(190.0), Value(126.0)}), Value((0.5 * num(n3_66740)))}; call(css12_66732, undefined, t144391, uint32_t(2)); })}; invoke(t144389, NM(43), SITE(97854), t144390, uint32_t(2)); }); });
(void)({ const Value t144392 = g_66745; ({ const Value t144393[] = {Value(0.35), ({ const Value t144394[] = {listed({Value(214.0), Value(140.0), Value(150.0)}), Value((0.2 * num(n3_66740)))}; call(css12_66732, undefined, t144394, uint32_t(2)); })}; invoke(t144392, NM(43), SITE(97855), t144393, uint32_t(2)); }); });
(void)({ const Value t144395 = g_66745; ({ const Value t144396[] = {Value(1.0), ({ const Value t144397[] = {listed({Value(140.0), Value(110.0), Value(170.0)}), Value(0.0)}; call(css12_66732, undefined, t144397, uint32_t(2)); })}; invoke(t144395, NM(43), SITE(97856), t144396, uint32_t(2)); }); });
(void)({ const Value t144398 = c2_66731; invoke(t144398, NM(31), SITE(97857), nullptr, uint32_t(0)); });
(void)({ const Value t144399 = c2_66731; ({ const Value t144400[] = {Value(0.0), Value(y_66738)}; invoke(t144399, NM(195), SITE(97858), t144400, uint32_t(2)); }); });
(void)({ const Value t144401 = c2_66731; ({ const Value t144402[] = {Value(1.0), Value(0.55)}; invoke(t144401, NM(170), SITE(97859), t144402, uint32_t(2)); }); });
(void)({ const Value t144403 = c2_66731; ({ const Value t144404[] = {Value(0.0), Value((-y_66738))}; invoke(t144403, NM(195), SITE(97860), t144404, uint32_t(2)); }); });
(void)({ const Value t144405 = g_66745; set(c2_66731, NM(25), t144405, SITE(97861)); t144405; });
(void)({ const Value t144406 = c2_66731; ({ const Value t144407[] = {Value((num(get(T5_66730, NM(108), SITE(97862))) - R4_66744)), Value((y_66738 - R4_66744)), Value((2.0 * R4_66744)), Value(R4_66744)}; invoke(t144406, NM(44), SITE(97863), t144407, uint32_t(4)); }); });
(void)({ const Value t144408 = c2_66731; invoke(t144408, NM(38), SITE(97864), nullptr, uint32_t(0)); });
}
}
Value body3_66742 = ({ const Value t144409[] = {({ const Value t144410[] = {({ const Value t144411[] = {({ const Value t144412 = K_66728; ({ const Value t144413[] = {get(i_66729, NM(133), SITE(97865))}; invoke(t144412, NM(299), SITE(97866), t144413, uint32_t(1)); }); }), get(L3_66734, NM(289), SITE(97867)), Value(0.3)}; call(mixc17_66733, undefined, t144411, uint32_t(3)); }), (less(get(L3_66734, NM(278), SITE(97869)), Value(0.4), 1) ? listed({Value(196.0), Value(186.0), Value(178.0)}) : get(L3_66734, NM(78), SITE(97868))), Value(0.35)}; call(mixc17_66733, undefined, t144410, uint32_t(3)); })}; call(css12_66732, undefined, t144409, uint32_t(1)); });
(void)({ const double t144414 = 0.7; set(c2_66731, NM(177), Value(t144414), SITE(97870)); t144414; });
Value win3_66743 = Value(array());
{ double j_66746 = 0.0;
for (; (j_66746 < 22.0); (j_66746 = (j_66746 + 1.0))) {
{
double a2_66747 = ({ double t144417 = ((j_66746 - 11.0) * 46.0); (t144417 + (26.0 * num(({ const Value t144416[] = {Value(1.0), Value(j_66746)}; call(r_66736, undefined, t144416, uint32_t(2)); })))); }); double mid5_66748 = (1.0 - (std::fabs((j_66746 - 11.0)) / 11.0)); double h4_66749 = ({ double t144420 = (26.0 + (40.0 * num(({ const Value t144418[] = {Value(2.0), Value(j_66746)}; call(r_66736, undefined, t144418, uint32_t(2)); })))); (t144420 + ((110.0 * mid5_66748) * num(({ const Value t144419[] = {Value(3.0), Value(j_66746)}; call(r_66736, undefined, t144419, uint32_t(2)); })))); }); double w_66750 = (30.0 + (34.0 * num(({ const Value t144421[] = {Value(4.0), Value(j_66746)}; call(r_66736, undefined, t144421, uint32_t(2)); }))));
(void)({ const Value t144422 = P15_66739; ({ const Value t144423[] = {Value(a2_66747), Value((-6.0)), Value(w_66750), Value((h4_66749 + 6.0)), body3_66742, Value(false)}; invoke(t144422, NM(107), SITE(97871), t144423, uint32_t(6)); }); });
double k_66751 = Jmax(2.0, double(i32((h4_66749 / 16.0)) | i32(0.0)));
{ double e_66752 = 0.0;
for (; (e_66752 < k_66751); (e_66752 = (e_66752 + 1.0))) {
{ double q2_66753 = 0.0;
for (; (q2_66753 < 3.0); (q2_66753 = (q2_66753 + 1.0))) {
if (less(({ const Value t144426[] = {Value(({ double t144427 = (30.0 + (e_66752 * 3.0)); (t144427 + q2_66753); })), Value(j_66746)}; call(r_66736, undefined, t144426, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t144428 = win3_66743; ({ const Value t144429[] = {listed({Value((a2_66747 + ((w_66750 * (q2_66753 + 0.5)) / 3.0))), Value(((h4_66749 * (e_66752 + 0.7)) / k_66751)), ({ const Value t144430[] = {Value(5.0), Value(j_66746)}; call(r_66736, undefined, t144430, uint32_t(2)); })})}; invoke(t144428, NM(2), SITE(97872), t144429, uint32_t(1)); }); });
}
} }
} }
if ((less(n3_66740, Value(0.2), 1) && less(({ const Value t144431[] = {Value(6.0), Value(j_66746)}; call(r_66736, undefined, t144431, uint32_t(2)); }), Value(0.5), 0))) {
{
(void)({ const Value t144436 = ({ const Value t144432[] = {({ Value t144435 = G.NEON2_2076; element(t144435, ({ Value t144434 = G.COLS2_2109; element(t144434, double(i32((num(({ const Value t144433[] = {Value(7.0), Value(j_66746)}; call(r_66736, undefined, t144433, uint32_t(2)); })) * 6.0)) | i32(0.0))); })); }), Value((0.85 * num(n3_66740)))}; call(css12_66732, undefined, t144432, uint32_t(2)); }); set(c2_66731, NM(25), t144436, SITE(97873)); t144436; });
(void)({ const Value t144437 = c2_66731; ({ const Value t144438[] = {({ const Value t144439 = P15_66739; ({ const Value t144440[] = {Value(a2_66747)}; invoke(t144439, NM(108), SITE(97874), t144440, uint32_t(1)); }); }), Value((num(({ const Value t144441 = P15_66739; ({ const Value t144442[] = {Value(h4_66749)}; invoke(t144441, NM(256), SITE(97875), t144442, uint32_t(1)); }); })) - 0.6)), Value((w_66750 * m3_66737)), Value(1.3)}; invoke(t144437, NM(44), SITE(97876), t144438, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t144443 = P15_66739; ({ const Value t144444[] = {listed({listed({Value(96.0), Value(0.0)}), listed({Value(92.0), Value(150.0)}), listed({Value(84.0), Value(230.0)}), listed({Value(84.0), Value(252.0)}), listed({Value(104.0), Value(252.0)}), listed({Value(104.0), Value(230.0)}), listed({Value(98.0), Value(150.0)}), listed({Value(104.0), Value(0.0)})}), body3_66742, Value(false)}; invoke(t144443, NM(260), SITE(97877), t144444, uint32_t(3)); }); });
(void)({ const Value t144445 = P15_66739; ({ const Value t144446[] = {listed({listed({listed({Value(94.0), Value(252.0)}), listed({Value(94.0), Value(300.0)})})})}; invoke(t144445, NM(261), SITE(97878), t144446, uint32_t(1)); }); });
(void)({ const Value t144447 = T5_66730; ({ const Value t144448[] = {Value(94.0), Value(302.0)}; invoke(t144447, NM(1126), SITE(97879), t144448, uint32_t(2)); }); });
if (less(n3_66740, Value(0.1), 1)) {
{
(void)({ const Value t144450 = ({ const Value t144449[] = {G.WARM11_2073, Value((0.8 * num(n3_66740)))}; call(css12_66732, undefined, t144449, uint32_t(2)); }); set(c2_66731, NM(25), t144450, SITE(97880)); t144450; });
for (Walk t144451(win3_66743); t144451.next();) { const Value t144452 = listOf(t144451.now()); Value a2_66754 = element(t144452, 0.0); Value b_66755 = element(t144452, 1.0); Value q2_66756 = element(t144452, 2.0);
(void)({ const Value t144453 = c2_66731; ({ const Value t144454[] = {({ const Value t144455 = P15_66739; ({ const Value t144456[] = {a2_66754}; invoke(t144455, NM(108), SITE(97881), t144456, uint32_t(1)); }); }), ({ const Value t144457 = P15_66739; ({ const Value t144458[] = {b_66755}; invoke(t144457, NM(256), SITE(97882), t144458, uint32_t(1)); }); }), Value((less(q2_66756, Value(0.3), 0) ? 1.4 : 1.0)), Value(1.0)}; invoke(t144453, NM(44), SITE(97883), t144454, uint32_t(4)); }); });
}
(void)({ const Value t144460 = ({ const Value t144459[] = {G.WHITE10_2072, Value((0.9 * num(n3_66740)))}; call(css12_66732, undefined, t144459, uint32_t(2)); }); set(c2_66731, NM(25), t144460, SITE(97884)); t144460; });
(void)({ const Value t144461 = c2_66731; ({ const Value t144462[] = {({ const Value t144463 = P15_66739; ({ const Value t144464[] = {Value(84.0)}; invoke(t144463, NM(108), SITE(97885), t144464, uint32_t(1)); }); }), ({ const Value t144465 = P15_66739; ({ const Value t144466[] = {Value(246.0)}; invoke(t144465, NM(256), SITE(97886), t144466, uint32_t(1)); }); }), Value((20.0 * m3_66737)), Value(1.4)}; invoke(t144461, NM(44), SITE(97887), t144462, uint32_t(4)); }); });
}
}
(void)({ const Value t144467 = c2_66731; invoke(t144467, NM(174), SITE(97888), nullptr, uint32_t(0)); });
(void)({ const Value t144468 = c2_66731; ({ const Value t144469[] = {({ const Value t144470 = P15_66739; ({ const Value t144471[] = {Value((-330.0))}; invoke(t144470, NM(108), SITE(97889), t144471, uint32_t(1)); }); }), ({ const Value t144472 = P15_66739; ({ const Value t144473[] = {Value(70.0)}; invoke(t144472, NM(256), SITE(97890), t144473, uint32_t(1)); }); }), Value((66.0 * m3_66737)), Value(0.0), Value(G.TAU35_2071)}; invoke(t144468, NM(190), SITE(97891), t144469, uint32_t(5)); }); });
(void)({ const Value t144477 = (less(n3_66740, Value(0.2), 1) ? ({ const Value t144474[] = {({ Value t144476 = G.NEON2_2076; element(t144476, ({ Value t144475 = G.COLS2_2109; element(t144475, Jmod(std::floor((num(time_66735) / 4.0)), 6.0)); })); }), Value((0.85 * num(n3_66740)))}; call(css12_66732, undefined, t144474, uint32_t(2)); }) : get(T5_66730, NM(48), SITE(97892))); set(c2_66731, NM(173), t144477, SITE(97893)); t144477; });
(void)({ const double t144478 = 1.0; set(c2_66731, NM(177), Value(t144478), SITE(97894)); t144478; });
(void)({ const Value t144479 = c2_66731; invoke(t144479, NM(178), SITE(97895), nullptr, uint32_t(0)); });
{ double e_66757 = 0.0;
for (; (e_66757 < 6.0); (e_66757 = (e_66757 + 1.0))) {
{
double t_66758 = ({ double t144482 = (num(time_66735) * 0.02); (t144482 + (({ double t144481 = e_66757; (t144481 * G.TAU35_2071); }) / 12.0)); });
(void)({ const Value t144483 = c2_66731; ({ const Value t144484[] = {Value((num(({ const Value t144485 = P15_66739; ({ const Value t144486[] = {Value((-330.0))}; invoke(t144485, NM(108), SITE(97896), t144486, uint32_t(1)); }); })) - ((std::cos(t_66758) * 66.0) * m3_66737))), Value((num(({ const Value t144487 = P15_66739; ({ const Value t144488[] = {Value(70.0)}; invoke(t144487, NM(256), SITE(97897), t144488, uint32_t(1)); }); })) - ((std::sin(t_66758) * 66.0) * m3_66737)))}; invoke(t144483, NM(181), SITE(97898), t144484, uint32_t(2)); }); });
(void)({ const Value t144489 = c2_66731; ({ const Value t144490[] = {add(({ const Value t144491 = P15_66739; ({ const Value t144492[] = {Value((-330.0))}; invoke(t144491, NM(108), SITE(97899), t144492, uint32_t(1)); }); }), Value(((std::cos(t_66758) * 66.0) * m3_66737))), add(({ const Value t144493 = P15_66739; ({ const Value t144494[] = {Value(70.0)}; invoke(t144493, NM(256), SITE(97900), t144494, uint32_t(1)); }); }), Value(((std::sin(t_66758) * 66.0) * m3_66737)))}; invoke(t144489, NM(180), SITE(97901), t144490, uint32_t(2)); }); });
}
} }
(void)({ const Value t144495 = c2_66731; invoke(t144495, NM(31), SITE(97902), nullptr, uint32_t(0)); });
(void)({ const double t144496 = 0.4; set(c2_66731, NM(45), Value(t144496), SITE(97903)); t144496; });
(void)({ const Value t144497 = c2_66731; invoke(t144497, NM(178), SITE(97904), nullptr, uint32_t(0)); });
(void)({ const Value t144498 = c2_66731; invoke(t144498, NM(38), SITE(97905), nullptr, uint32_t(0)); });
(void)({ const Value t144499 = P15_66739; ({ const Value t144500[] = {listed({listed({listed({Value((-352.0)), Value(0.0)}), listed({Value((-330.0)), Value(70.0)}), listed({Value((-308.0)), Value(0.0)})})})}; invoke(t144499, NM(261), SITE(97906), t144500, uint32_t(1)); }); });
if (less(n3_66740, Value(0.4), 1)) {
for (Walk t144501(listed({listed({Value((-120.0)), Value(0.21)}), listed({Value(210.0), Value((-0.16))})})); t144501.next();) { const Value t144502 = listOf(t144501.now()); Value a2_66759 = element(t144502, 0.0); Value sp_66760 = element(t144502, 1.0);
{
double t_66761 = (std::sin((num(time_66735) * num(sp_66760))) * 0.5); double L1_66762 = (900.0 * m3_66737); Value x_66763 = ({ const Value t144503 = P15_66739; ({ const Value t144504[] = {a2_66759}; invoke(t144503, NM(108), SITE(97907), t144504, uint32_t(1)); }); }); Value y02_66764 = ({ const Value t144505 = P15_66739; ({ const Value t144506[] = {Value(60.0)}; invoke(t144505, NM(256), SITE(97908), t144506, uint32_t(1)); }); }); Value g_66765 = ({ const Value t144507 = c2_66731; ({ const Value t144508[] = {x_66763, y02_66764, add(x_66763, Value((std::sin(t_66761) * L1_66762))), Value((num(y02_66764) - (std::cos(t_66761) * L1_66762)))}; invoke(t144507, NM(280), SITE(97909), t144508, uint32_t(4)); }); });
(void)({ const Value t144509 = g_66765; ({ const Value t144510[] = {Value(0.0), ({ const Value t144511[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value((0.34 * num(n3_66740)))}; call(css12_66732, undefined, t144511, uint32_t(2)); })}; invoke(t144509, NM(43), SITE(97910), t144510, uint32_t(2)); }); });
(void)({ const Value t144512 = g_66765; ({ const Value t144513[] = {Value(1.0), ({ const Value t144514[] = {listed({Value(220.0), Value(230.0), Value(255.0)}), Value(0.0)}; call(css12_66732, undefined, t144514, uint32_t(2)); })}; invoke(t144512, NM(43), SITE(97911), t144513, uint32_t(2)); }); });
(void)({ const Value t144515 = g_66765; set(c2_66731, NM(25), t144515, SITE(97912)); t144515; });
(void)({ const Value t144516 = c2_66731; invoke(t144516, NM(174), SITE(97913), nullptr, uint32_t(0)); });
(void)({ const Value t144517 = c2_66731; ({ const Value t144518[] = {x_66763, y02_66764}; invoke(t144517, NM(181), SITE(97914), t144518, uint32_t(2)); }); });
(void)({ const Value t144519 = c2_66731; ({ const Value t144520[] = {add(x_66763, Value((std::sin((t_66761 - 0.03)) * L1_66762))), Value((num(y02_66764) - (std::cos((t_66761 - 0.03)) * L1_66762)))}; invoke(t144519, NM(180), SITE(97915), t144520, uint32_t(2)); }); });
(void)({ const Value t144521 = c2_66731; ({ const Value t144522[] = {add(x_66763, Value((std::sin((t_66761 + 0.03)) * L1_66762))), Value((num(y02_66764) - (std::cos((t_66761 + 0.03)) * L1_66762)))}; invoke(t144521, NM(180), SITE(97916), t144522, uint32_t(2)); }); });
(void)({ const Value t144523 = c2_66731; invoke(t144523, NM(176), SITE(97917), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 65624
Value w10694(const Call& c) { (void)c;   const Value K_66889 = c.fn->held_()[0]; const Value i_66890 = c.fn->held_()[1]; Box* e_66901 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r_66892 = c.fn->held_()[3];   
return ({ const Value t145132 = K_66889; ({ const Value t145133[] = {TX(1288), Value(({ double t145136 = ({ double t145134 = (num(get(i_66890, NM(77), SITE(98283))) - 26.0); (t145134 + (num(e_66901->v) * 3.0)); }); (t145136 + (1.4 * std::sin(num(({ double t145135 = (num(get(K_66889, NM(148), SITE(98284))) * 0.07); add(Value(t145135), e_66901->v); }))))); })), Value(({ double t145137 = (num(get(i_66890, NM(133), SITE(98285))) - 2.0); (t145137 + double(i32(num(e_66901->v)) & i32(1.0))); })), made(SHAPE(1666), {Value((less(({ const Value t145138[] = {add(Value(20.0), e_66901->v)}; call(r_66892, undefined, t145138, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(7507), TX(7508), get(K_66889, NM(148), SITE(98286))})}; invoke(t145132, NM(973), SITE(98287), t145133, uint32_t(4)); }); });
}
// plot 66090
Value w10755(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67260 = c[0]; Value i_67261 = c[1]; 
double b_67262 = std::floor((num(i_67261) / 16.0)); Value l_67263 = f2541(sd_67260, b_67262); Value k_67264 = element(l_67263, (num(i_67261) - (b_67262 * 16.0))); double N8_67265 = (equal(k_67264, Value(0.0)) ? 9.0 : 4.0); Value all6_67266 = lengthOf(({ const Value t146156 = l_67263; ({ const Value t146157[] = {Value(function(w10756, "", 1, {k_67264}, 2))}; invoke(t146156, NM(52), SITE(99028), t146157, uint32_t(1)); }); }), SITE(99029)); Value o_67267 = lengthOf(({ const Value t146160 = ({ const Value t146158 = l_67263; ({ const Value t146159[] = {Value(0.0), Value((num(i_67261) - (b_67262 * 16.0)))}; invoke(t146158, NM(226), SITE(99030), t146159, uint32_t(2)); }); }); ({ const Value t146161[] = {Value(function(w10757, "", 1, {k_67264}, 2))}; invoke(t146160, NM(52), SITE(99031), t146161, uint32_t(1)); }); }), SITE(99032)); double at15_67268 = ((N8_67265 == 9.0) ? Jmod((Jmod(num(add(o_67267, Value((b_67262 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_67266, Value(1.0)) ? (1.0 + double(i32(b_67262) & i32(1.0))) : (equal(o_67267, Value((num(all6_67266) - 1.0))) ? 3.0 : Jmod(num(o_67267), 3.0))));
return made(SHAPE(1674), {element(element(G.KIND11_2126, k_67264), 0.0), element(element(G.KIND11_2126, k_67264), 1.0), Value((less(k_67264, Value(2.0), 0) ? 6.0 : ((equal(k_67264, Value(3.0)) || equal(k_67264, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at15_67268 + 0.5) / N8_67265))});
}
// has4 66378
Value w10787(const Call& c) { (void)c;     Value K_67411 = c[0]; Value k_67412 = c[1]; 
return ({ const Value t146432 = element(({ Value t146430 = get(K_67411, NM(389), SITE(99162)); element(t146430, get(K_67411, NM(390), SITE(99163))); }), k_67412); truthy(t146432) ? t146432 : element(({ Value t146431 = get(K_67411, NM(389), SITE(99164)); element(t146431, get(K_67411, NM(392), SITE(99165))); }), k_67412); });
}
// ponderosa 66440
Value w10802(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146500[] = {Value(6.0), G.jeffrey_2151}; call(G.set5_2146, undefined, t146500, uint32_t(2)); });
}
// function 67780
Value w10879(const Call& c) { (void)c;   const Value K_67703 = c.fn->held_()[0]; const Value k_67704 = c.fn->held_()[1];  Value X_67705 = c[0]; 
return ({ const Value t146877 = get(K_67703, NM(144), SITE(99406)); ({ const Value t146878[] = {X_67705, Value(function(w10880, "", 1, {k_67704}, 2))}; invoke(t146877, NM(317), SITE(99407), t146878, uint32_t(2)); }); });
}
// function 68514
Value w10940(const Call& c) { (void)c;     Value a2_68025 = c[0]; Value b_68026 = c[1]; 
return Value(({ Value t147570 = element(b_68026, 1.0); (num(t147570) - num(element(a2_68025, 1.0))); }));
}
// function 68582
Value w10947(const Call& c) { (void)c;     Value __68074 = c[0]; Value e_68075 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_68075) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_68075) * 0.62)))})});
}
// y 68704
double f10955(double a2_68149) { 
return ((22.0 + (13.0 * std::sin((a2_68149 * 0.09)))) + (6.0 * std::sin((a2_68149 * 0.21))));
}
// haulroad 69392
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value K_68531 = c[0]; Value i_68532 = c[1]; Value T5_68533 = c[2]; 
Value P15_68534 = ({ const Value t149067[] = {K_68531, T5_68533, made(SHAPE(209), {Value((less(({ const Value t149068 = T5_68533; ({ const Value t149069[] = {Value(1.0)}; invoke(t149068, NM(152), SITE(100714), t149069, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t149067, uint32_t(3)); });
(void)({ const Value t149070 = P15_68534; ({ const Value t149071[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t149072 = K_68531; ({ const Value t149073[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t149072, NM(296), SITE(100715), t149073, uint32_t(2)); }); })}; invoke(t149070, NM(260), SITE(100716), t149071, uint32_t(2)); }); });
(void)({ const Value t149074 = P15_68534; ({ const Value t149075[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t149076 = K_68531; ({ const Value t149077[] = {({ const Value t149078 = get(K_68531, NM(186), SITE(100717)); ({ const Value t149079[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t149078, NM(282), SITE(100718), t149079, uint32_t(1)); }); }), Value(0.6)}; invoke(t149076, NM(248), SITE(100719), t149077, uint32_t(2)); }); }), Value(1.0)}; invoke(t149074, NM(261), SITE(100720), t149075, uint32_t(3)); }); });
{ double e_68535 = 0.0;
for (; (e_68535 < 2.0); (e_68535 = (e_68535 + 1.0))) {
{
double d_68536 = (truthy(e_68535) ? (-1.0) : 1.0); Value x_68537 = ({ const Value t149081[] = {K_68531, Value(250.0), Value(6.0), ({ const Value t149082 = T5_68533; ({ const Value t149083[] = {Value((3.0 + e_68535))}; invoke(t149082, NM(152), SITE(100721), t149083, uint32_t(1)); }); }), Value(d_68536)}; call(G.run_428, undefined, t149081, uint32_t(5)); });
if ((std::fabs(num(x_68537)) > 82.0)) {
continue;
}
double al_68538 = (1.0 - num(({ const Value t149084[] = {Value(std::fabs(num(x_68537))), Value(66.0), Value(82.0)}; call(G.ease_227, undefined, t149084, uint32_t(3)); })));
(void)({ const Value t149085 = get(K_68531, NM(154), SITE(100722)); const Value t149087 = get(t149085, NM(45), SITE(100723)); const double t149088 = (num(t149087) * al_68538); set(t149085, NM(45), Value(t149088), SITE(100724)); t149088; });
(void)({ double t149089 = (4.6 + (num(x_68537) * 0.012)); f2657(P15_68534, x_68537, t149089, d_68536, !truthy(e_68535)); });
(void)({ const Value t149090 = get(K_68531, NM(154), SITE(100725)); const Value t149092 = get(t149090, NM(45), SITE(100726)); const double t149093 = (num(t149092) / ({ const double t149094 = al_68538; truthy(t149094) ? t149094 : 1.0; })); set(t149090, NM(45), Value(t149093), SITE(100727)); t149093; });
}
} }
(void)({ const Value t149095 = P15_68534; ({ const Value t149096[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t149095, NM(107), SITE(100728), t149096, uint32_t(5)); }); });
(void)({ const Value t149097 = P15_68534; ({ const Value t149098[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t149097, NM(272), SITE(100729), t149098, uint32_t(4)); }); });
return undefined;
}
// function 69570
Value w11034(const Call& c) { (void)c;   const double a2_68651 = num(c.fn->held_()[0]); const Value h4_68653 = c.fn->held_()[1]; const double w_68652 = num(c.fn->held_()[2]);  Value __68654 = c[0]; Value k_68655 = c[1]; 
return listed({listed({Value(a2_68651), Value(((num(k_68655) * num(h4_68653)) / 6.0))}), listed({Value((a2_68651 + w_68652)), Value(((num(k_68655) * num(h4_68653)) / 6.0))})});
}
// bearbin 70442
Value w11139(const Call& c) { (void)c;     Value K_69218 = c[0]; Value q2_69219 = c[1]; Value T5_69220 = c[2]; 
Value P15_69221 = f128(K_69218, T5_69220, undefined);
(void)({ const Value t150775 = P15_69221; ({ const Value t150776[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t150775, NM(107), SITE(101803), t150776, uint32_t(5)); }); });
(void)({ const Value t150777 = P15_69221; ({ const Value t150778[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t150777, NM(107), SITE(101804), t150778, uint32_t(5)); }); });
(void)({ const Value t150779 = P15_69221; ({ const Value t150780[] = {TX(7919), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t150779, NM(37), SITE(101805), t150780, uint32_t(5)); }); });
(void)({ const Value t150781 = P15_69221; ({ const Value t150782[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t150781, NM(261), SITE(101806), t150782, uint32_t(3)); }); });
{ double e_69222 = 0.0;
for (; (e_69222 < 3.0); (e_69222 = (e_69222 + 1.0))) {
(void)({ const Value t150784 = P15_69221; ({ const Value t150785[] = {listed({listed({listed({Value((0.5 + (e_69222 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_69222 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t150784, NM(261), SITE(101807), t150785, uint32_t(3)); }); });
} }
return undefined;
}
// planepole 70512
Value w11147(const Call& c) { (void)c;     Value K_69252 = c[0]; Value q2_69253 = c[1]; Value T5_69254 = c[2]; 
Value P15_69255 = f128(K_69252, T5_69254, made(SHAPE(209), {Value((less(({ const Value t150855 = T5_69254; ({ const Value t150856[] = {Value(1.0)}; invoke(t150855, NM(152), SITE(101846), t150856, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150857 = P15_69255; ({ const Value t150858[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t150857, NM(107), SITE(101847), t150858, uint32_t(5)); }); });
(void)({ const Value t150859 = P15_69255; ({ const Value t150860[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t150859, NM(260), SITE(101848), t150860, uint32_t(2)); }); });

(void)({ const Value t150861 = P15_69255; ({ const Value t150862[] = {f11148(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t150861, NM(260), SITE(101849), t150862, uint32_t(2)); }); });
(void)({ const Value t150863 = P15_69255; ({ const Value t150864[] = {f11148(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t150863, NM(260), SITE(101850), t150864, uint32_t(2)); }); });
(void)({ const Value t150865 = P15_69255; ({ const Value t150866[] = {f11148(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t150865, NM(260), SITE(101851), t150866, uint32_t(3)); }); });
(void)({ const Value t150867 = P15_69255; ({ const Value t150868[] = {f11148(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t150867, NM(260), SITE(101852), t150868, uint32_t(3)); }); });
(void)({ const Value t150869 = P15_69255; ({ Arr* t150870 = array(4); spread(t150870, element(f11148(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t150870->push(Value(0.32)); t150870->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t150870->push(Value(false)); const Value t150870r = invoke(t150869, NM(246), SITE(101853), t150870->a, uint32_t(t150870->n)); keep(t150870); t150870r; }); });
return undefined;
}
// swather 70710
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value K_69391 = c[0]; Value q2_69392 = c[1]; Value T5_69393 = c[2]; 
Value g_69394 = ({ const Value t151179[] = {K_69391, Value(150.0), Value(1.9), Value((num(({ const Value t151180 = T5_69393; ({ const Value t151181[] = {Value(1.0)}; invoke(t151180, NM(152), SITE(102047), t151181, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t151179, uint32_t(4)); }); Value d_69395 = ({ const Value t151182 = get(g_69394, NM(139), SITE(102048)); truthy(t151182) ? t151182 : Value(1.0); }); Value X_69396 = ({ Value t151183 = get(q2_69392, NM(77), SITE(102049)); add(t151183, get(g_69394, NM(7), SITE(102050))); }); const Value t151186 = listOf(({ const Value t151184 = T5_69393; ({ const Value t151185[] = {X_69396}; invoke(t151184, NM(53), SITE(102051), t151185, uint32_t(1)); }); })); Value x_69397 = element(t151186, 0.0); Value y_69398 = element(t151186, 1.0); Value P15_69399 = ({ Value t151188 = ({ Obj* t151187 = object(3); copyInto(t151187, T5_69393); t151187->put(NM(7), x_69397); t151187->put(NM(8), y_69398); Value{t151187}; }); f128(K_69391, t151188, made(SHAPE(209), {d_69395})); });
(void)({ const Value t151189 = T5_69393; ({ const Value t151190[] = {x_69397, y_69398, Value(3.0)}; invoke(t151189, NM(330), SITE(102052), t151190, uint32_t(3)); }); });
(void)({ const Value t151191 = P15_69399; ({ const Value t151192[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t151191, NM(107), SITE(102053), t151192, uint32_t(5)); }); });
(void)({ const Value t151193 = P15_69399; ({ const Value t151194[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t151193, NM(107), SITE(102054), t151194, uint32_t(5)); }); });
(void)({ const Value t151195 = P15_69399; ({ const Value t151196[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t151195, NM(107), SITE(102055), t151196, uint32_t(5)); }); });
(void)({ const Value t151197 = P15_69399; ({ const Value t151198[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t151197, NM(246), SITE(102056), t151198, uint32_t(4)); }); });
(void)({ const Value t151199 = P15_69399; ({ const Value t151200[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t151199, NM(246), SITE(102057), t151200, uint32_t(4)); }); });
(void)({ const Value t151201 = P15_69399; ({ const Value t151202[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t151201, NM(107), SITE(102058), t151202, uint32_t(5)); }); });
double w_69400 = (num(get(K_69391, NM(148), SITE(102059))) * 3.0);
(void)({ const Value t151203 = P15_69399; ({ const Value t151204[] = {({ const Value t151205 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t151206[] = {Value(function(w11173, "", 1, {Value(w_69400)}, 2))}; invoke(t151205, NM(16), SITE(102060), t151206, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t151203, NM(261), SITE(102061), t151204, uint32_t(3)); }); });
return undefined;
}
// roadcrew 70889
Value w11192(const Call& c) { Globals& G = *now_; (void)c;     Value K_69505 = c[0]; Value q2_69506 = c[1]; Value T5_69507 = c[2]; 
Value P15_69508 = f128(K_69505, T5_69507, undefined); bool stop2_69509 = (std::sin(num(({ double t151517 = (num(get(K_69505, NM(148), SITE(102267))) * 0.12); add(Value(t151517), get(q2_69506, NM(135), SITE(102268))); }))) > 0.0);
(void)({ const Value t151518[] = {K_69505, q2_69506, Value((-7.0)), TX(7961), Value(7.6), TX(7962)}; call(G.lying2_2262, undefined, t151518, uint32_t(6)); });
{ double e_69510 = 0.0;
for (; (e_69510 < 4.0); (e_69510 = (e_69510 + 1.0))) {
(void)({ const Value t151520 = P15_69508; ({ const Value t151521[] = {listed({listed({Value(((-2.0) + (e_69510 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_69510 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_69510 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t151520, NM(260), SITE(102269), t151521, uint32_t(2)); }); });
} }
(void)({ const Value t151522[] = {K_69505, q2_69506, Value(5.0), made(SHAPE(1737), {Value(1.0), Value(4.0), TX(7921), TX(7963)})}; call(G.one4_2257, undefined, t151522, uint32_t(4)); });
(void)({ const Value t151523 = P15_69508; ({ const Value t151524[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_69508, NM(254), SITE(102270)), Value(1.1)}; invoke(t151523, NM(261), SITE(102271), t151524, uint32_t(3)); }); });
(void)({ const Value t151525 = P15_69508; ({ const Value t151526[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_69509 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t151525, NM(246), SITE(102272), t151526, uint32_t(4)); }); });
(void)({ const Value t151527[] = {K_69505, q2_69506, Value(0.4), made(SHAPE(1751), {TX(666), TX(667), Value((-1.0)), Value(4.0), TX(7921), TX(7963)}), Value(1.0)}; call(G.one4_2257, undefined, t151527, uint32_t(5)); });
(void)({ const Value t151528[] = {K_69505, q2_69506, Value(2.0), made(SHAPE(1736), {Value((-1.0)), TX(664), Value(4.0), TX(7921), TX(7963)}), Value(2.0)}; call(G.one4_2257, undefined, t151528, uint32_t(5)); });
return undefined;
}
// function 72443
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70246 = c[0]; 
return ({ const Value t153078[] = {add(s2_70246, Value(60.0)), made(SHAPE(1755), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_2315, undefined, t153078, uint32_t(2)); });
}
// nguni 73045
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value K_70640 = c[0]; Value q2_70641 = c[1]; Value T5_70642 = c[2]; 
(void)({ Value t153847 = ({ const Value t153846[] = {T5_70642, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2351, undefined, t153846, uint32_t(4)); }); f2712(K_70640, q2_70641, T5_70642, TX(1212), t153847, 22.0, made(SHAPE(1758), {Value(function(w11426, "each", 2, {}, 2))})); });
if (less(({ const Value t153848 = T5_70642; ({ const Value t153849[] = {Value(5.0)}; invoke(t153848, NM(152), SITE(103558), t153849, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t153850[] = {K_70640, ({ const Value t153851[] = {K_70640, get(q2_70641, NM(135), SITE(103559)), Value((-0.6))}; call(G.day10_2333, undefined, t153851, uint32_t(3)); }), Value(function(w11427, "", 0, {K_70640, q2_70641}, 2))}; call(G.show_2335, undefined, t153850, uint32_t(3)); });
}
return undefined;
}
// hippos 73701
Value w11507(const Call& c) { Globals& G = *now_; (void)c;     Value K_71074 = c[0]; Value i_71075 = c[1]; Value T5_71076 = c[2]; 
if (!truthy(({ const Value t155243[] = {K_71074, i_71075, Value((-30.0)), Value(34.0)}; call(G.wide2_2371, undefined, t155243, uint32_t(4)); }))) {
return undefined;
}
Value y_71077 = ({ const Value t155244 = K_71074; ({ const Value t155245[] = {Value(G.RIVER2_2379), get(i_71075, NM(133), SITE(104476))}; invoke(t155244, NM(312), SITE(104477), t155245, uint32_t(2)); }); }); Value P15_71078 = ({ const Value t155246[] = {K_71074, get(T5_71076, NM(108), SITE(104478)), y_71077, get(T5_71076, NM(250), SITE(104479)), get(T5_71076, NM(48), SITE(104480))}; call(G.pen4_2079, undefined, t155246, uint32_t(5)); }); Value skin3_71079 = ({ const Value t155247 = T5_71076; ({ const Value t155248[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t155247, NM(255), SITE(104481), t155248, uint32_t(1)); }); }); Value rose_71080 = ({ const Value t155249 = T5_71076; ({ const Value t155250[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t155249, NM(255), SITE(104482), t155250, uint32_t(1)); }); });
{ double j_71081 = 0.0;
for (; (j_71081 < 8.0); (j_71081 = (j_71081 + 1.0))) {
{
double x_71082 = ({ double t155254 = ((-20.0) + (j_71081 * 5.2)); (t155254 + (2.0 * num(({ const Value t155252 = T5_71076; ({ const Value t155253[] = {Value((10.0 + j_71081))}; invoke(t155252, NM(152), SITE(104483), t155253, uint32_t(1)); }); })))); }); double t_71083 = ({ double t155257 = (num(get(K_71074, NM(148), SITE(104484))) * 0.11); (t155257 + (num(({ const Value t155255 = T5_71076; ({ const Value t155256[] = {Value((20.0 + j_71081))}; invoke(t155255, NM(152), SITE(104485), t155256, uint32_t(1)); }); })) * 9.0)); }); bool dive_71084 = (std::sin(t_71083) > 0.86); double d_71085 = (less(({ const Value t155258 = T5_71076; ({ const Value t155259[] = {Value((30.0 + j_71081))}; invoke(t155258, NM(152), SITE(104486), t155259, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_71086 = (std::sin(((t_71083 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t155260[] = {K_71074, ({ const Value t155261 = P15_71078; ({ const Value t155262[] = {Value(x_71082)}; invoke(t155261, NM(108), SITE(104487), t155262, uint32_t(1)); }); }), add(y_71077, Value(1.0)), Value((1.8 * num(get(T5_71076, NM(250), SITE(104488))))), Value(2.0)}; call(G.ripple_2377, undefined, t155260, uint32_t(5)); });
if (dive_71084) {
continue;
}
(void)({ const Value t155263 = P15_71078; ({ const Value t155264[] = {listed({listed({Value((x_71082 - (1.5 * d_71085))), Value(0.0)}), listed({Value((x_71082 - (1.2 * d_71085))), Value(0.45)}), listed({Value((x_71082 - (0.3 * d_71085))), Value(0.55)}), listed({Value((x_71082 + (0.4 * d_71085))), Value(0.34)}), listed({Value((x_71082 + (0.6 * d_71085))), Value(0.0)})}), skin3_71079}; invoke(t155263, NM(260), SITE(104489), t155264, uint32_t(2)); }); });
if (yawn_71086) {
{
(void)({ const Value t155265 = P15_71078; ({ const Value t155266[] = {listed({listed({Value((x_71082 + (0.5 * d_71085))), Value(0.1)}), listed({Value((x_71082 + (0.6 * d_71085))), Value(0.7)}), listed({Value((x_71082 + (1.4 * d_71085))), Value(1.5)}), listed({Value((x_71082 + (1.65 * d_71085))), Value(1.3)}), listed({Value((x_71082 + (1.1 * d_71085))), Value(0.5)}), listed({Value((x_71082 + (1.7 * d_71085))), Value(0.3)}), listed({Value((x_71082 + (1.6 * d_71085))), Value(0.0)})}), skin3_71079}; invoke(t155265, NM(260), SITE(104490), t155266, uint32_t(2)); }); });
(void)({ const Value t155267 = P15_71078; ({ const Value t155268[] = {listed({listed({Value((x_71082 + (0.8 * d_71085))), Value(0.45)}), listed({Value((x_71082 + (1.35 * d_71085))), Value(1.2)}), listed({Value((x_71082 + (1.1 * d_71085))), Value(0.5)}), listed({Value((x_71082 + (1.5 * d_71085))), Value(0.3)})}), rose_71080, Value(false)}; invoke(t155267, NM(260), SITE(104491), t155268, uint32_t(3)); }); });
}
} else {
(void)({ const Value t155269 = P15_71078; ({ const Value t155270[] = {listed({listed({Value((x_71082 + (0.5 * d_71085))), Value(0.0)}), listed({Value((x_71082 + (0.55 * d_71085))), Value(0.5)}), listed({Value((x_71082 + (0.7 * d_71085))), Value(0.62)}), listed({Value((x_71082 + (1.0 * d_71085))), Value(0.52)}), listed({Value((x_71082 + (1.6 * d_71085))), Value(0.42)}), listed({Value((x_71082 + (1.75 * d_71085))), Value(0.2)}), listed({Value((x_71082 + (1.7 * d_71085))), Value(0.0)})}), skin3_71079}; invoke(t155269, NM(260), SITE(104492), t155270, uint32_t(2)); }); });
}
(void)({ const Value t155271 = P15_71078; ({ const Value t155272[] = {Value((x_71082 + (0.62 * d_71085))), Value(0.64), Value(0.09), skin3_71079, Value(true)}; invoke(t155271, NM(246), SITE(104493), t155272, uint32_t(5)); }); });
if ((std::sin((t_71083 * 2.3)) > 0.9)) {
{
(void)({ Value t155276 = get(K_71074, NM(154), SITE(104495)); ({ const Value t155275 = ({ const Value t155273 = K_71074; ({ const Value t155274[] = {G.WHITE11_2338, Value(0.5)}; invoke(t155273, NM(248), SITE(104494), t155274, uint32_t(2)); }); }); set(t155276, NM(25), t155275, SITE(104496)); t155275; }); });
{ double e_71087 = 0.0;
for (; (e_71087 < 5.0); (e_71087 = (e_71087 + 1.0))) {
{
(void)({ const Value t155278 = get(K_71074, NM(154), SITE(104497)); invoke(t155278, NM(174), SITE(104498), nullptr, uint32_t(0)); });
(void)({ const Value t155279 = get(K_71074, NM(154), SITE(104499)); ({ const Value t155280[] = {({ const Value t155281 = P15_71078; ({ const Value t155282[] = {Value((x_71082 + ((1.7 + ({ double t155284 = (0.2 * e_71087); (t155284 * num(({ const Value t155283[] = {Value(j_71081), Value(e_71087)}; call(G.hash_228, undefined, t155283, uint32_t(2)); }))); })) * d_71085)))}; invoke(t155281, NM(108), SITE(104500), t155282, uint32_t(1)); }); }), ({ const Value t155285 = P15_71078; ({ const Value t155286[] = {Value((0.5 + (0.3 * e_71087)))}; invoke(t155285, NM(256), SITE(104501), t155286, uint32_t(1)); }); }), Value((0.16 * num(get(T5_71076, NM(250), SITE(104502))))), Value(0.0), Value(G.TAU38_2337)}; invoke(t155279, NM(190), SITE(104503), t155280, uint32_t(5)); }); });
(void)({ const Value t155287 = get(K_71074, NM(154), SITE(104504)); invoke(t155287, NM(176), SITE(104505), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t155288 = K_71074; ({ const Value t155289[] = {TX(8022), Value((num(get(i_71075, NM(77), SITE(104506))) - 14.6)), get(i_71075, NM(133), SITE(104507)), made(SHAPE(1005), {Value(1.0), Value((num(y_71077) - (0.5 * num(get(T5_71076, NM(250), SITE(104508))))))})}; invoke(t155288, NM(973), SITE(104509), t155289, uint32_t(4)); }); });
return undefined;
}
// quivers 74036
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value K_71281 = c[0]; Value i_71282 = c[1]; Value T5_71283 = c[2]; 
if (!truthy(({ const Value t155937[] = {K_71281, i_71282, Value((-40.0)), Value(40.0)}; call(G.wide2_2371, undefined, t155937, uint32_t(4)); }))) {
return undefined;
}
Value P15_71284 = ({ const Value t155938[] = {K_71281, i_71282, T5_71283}; call(G.at6_2370, undefined, t155938, uint32_t(3)); }); Value l_71285 = Value(array());
{ double e_71286 = 0.0;
for (; (e_71286 < 11.0); (e_71286 = (e_71286 + 1.0))) {
{
bool big3_71287 = less(({ const Value t155940 = T5_71283; ({ const Value t155941[] = {Value((e_71286 + 50.0))}; invoke(t155940, NM(152), SITE(104977), t155941, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t155942 = l_71285; ({ const Value t155943[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t155946 = (e_71286 * 0.618); add(Value(t155946), ({ const Value t155944 = T5_71283; ({ const Value t155945[] = {Value(70.0)}; invoke(t155944, NM(152), SITE(104978), t155945, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_71287 ? (3.0 + (2.4 * num(({ const Value t155947 = T5_71283; ({ const Value t155948[] = {Value(e_71286)}; invoke(t155947, NM(152), SITE(104979), t155948, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t155949 = T5_71283; ({ const Value t155950[] = {Value(e_71286)}; invoke(t155949, NM(152), SITE(104980), t155950, uint32_t(1)); }); }))))))})}; invoke(t155942, NM(2), SITE(104981), t155943, uint32_t(1)); }); });
}
} }
(void)({ const Value t155951[] = {K_71281, P15_71284, get(T5_71283, NM(255), SITE(104982)), l_71285, get(i_71282, NM(131), SITE(104983)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2375, undefined, t155951, uint32_t(6)); });
{ double e_71288 = 0.0;
for (; (e_71288 < 8.0); (e_71288 = (e_71288 + 1.0))) {
(void)({ double t155960 = ({ double t155956 = ({ double t155953 = (num(get(i_71282, NM(77), SITE(104984))) - 30.0); (t155953 + (e_71288 * 8.4)); }); (t155956 + (3.0 * num(({ const Value t155954 = T5_71283; ({ const Value t155955[] = {Value((e_71288 + 20.0))}; invoke(t155954, NM(152), SITE(104985), t155955, uint32_t(1)); }); })))); }); double t155961 = (num(get(i_71282, NM(133), SITE(104986))) - 1.0); double t155962 = (4.5 + (3.0 * num(({ const Value t155957 = T5_71283; ({ const Value t155958[] = {Value((e_71288 + 30.0))}; invoke(t155957, NM(152), SITE(104987), t155958, uint32_t(1)); }); })))); Value t155963 = ({ Value t155959 = get(i_71282, NM(131), SITE(104988)); add(t155959, Value(e_71288)); }); f2711(K_71281, TX(8090), Value(t155960), Value(t155961), Value(t155962), t155963, get(T5_71283, NM(255), SITE(104989)), undefined, undefined); });
} }
return undefined;
}
// function 74640
Value w11565(const Call& c) { (void)c;   const Value i_71441 = c.fn->held_()[0];  Value t_71453 = c[0]; 
return Value(((equal(get(t_71453, NM(56), SITE(105316)), TX(56)) && ({ Value t156471 = get(i_71441, NM(77), SITE(105317)); less(t156471, get(t_71453, NM(77), SITE(105318)), 1); })) && ({ Value t156472 = get(i_71441, NM(77), SITE(105319)); less(t156472, get(t_71453, NM(75), SITE(105320)), 0); })));
}
// function 74667
Value w11577(const Call& c) { (void)c;   const Value X_71478 = c.fn->held_()[0]; const Value z_71479 = c.fn->held_()[1]; const Value o_71480 = c.fn->held_()[2];  Value K2_71481 = c[0]; 
return f11575(K2_71481, X_71478, z_71479, Value(function(w11578, "", 0, {K2_71481, X_71478, z_71479, o_71480}, 2)));
}
// function 74669
Value w11583(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_71492 = c.fn->held_()[0];  Value k_71494 = c[0]; Value P15_71495 = c[1]; 
return ({ const Value t156521[] = {({ const Value t156522[] = {k_71494}; call(G.onPavement_2394, undefined, t156522, uint32_t(1)); }), P15_71495}; call(paint4_71492, undefined, t156521, uint32_t(2)); });
}
// kinds 75187
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value R4_71690 = c[0]; 
return ({ Value t157185 = G.SETS2_2409; element(t157185, get(R4_71690, NM(1575), SITE(105727))); });
}
// bloom 75454
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value P15_71839 = c[0]; Value s2_71840 = c[1]; Value x_71841 = c[2]; Value y_71842 = c[3]; Value rx_71843 = c[4]; Value ry_71844 = c[5]; Value a2_71845 = c[6]; Value b_71846 = c[7]; 
{ double e_71847 = 0.0;
for (; (e_71847 < 11.0); (e_71847 = (e_71847 + 1.0))) {
{
Value q2_71848 = ({ double t157506 = (e_71847 * 2.4); add(Value(t157506), ({ const Value t157505[] = {s2_71840, Value(e_71847)}; call(G.hash_228, undefined, t157505, uint32_t(2)); })); }); double d_71849 = std::sqrt(((e_71847 + 0.5) / 11.0)); double k_71850 = (0.24 + (0.14 * num(({ const Value t157507[] = {s2_71840, Value(e_71847), Value(3.0)}; call(G.hash_228, undefined, t157507, uint32_t(3)); }))));
(void)({ const Value t157508 = P15_71839; ({ const Value t157509[] = {({ const Value t157510[] = {add(s2_71840, Value(e_71847)), add(x_71841, Value((((std::cos(num(q2_71848)) * num(rx_71843)) * d_71849) * 0.86))), add(y_71842, Value((((std::sin(num(q2_71848)) * num(ry_71844)) * d_71849) * 0.86))), Value((num(rx_71843) * k_71850)), Value(((num(ry_71844) * k_71850) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t157510, uint32_t(7)); }), (truthy(Jmod(e_71847, 3.0)) ? a2_71845 : b_71846), Value(false)}; invoke(t157508, NM(260), SITE(105936), t157509, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75669
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72015 = c[0]; 
return ({ const Value t157787[] = {add(s2_72015, Value(20.0))}; call(G.chir_2452, undefined, t157787, uint32_t(1)); });
}
// coco 79798
Value w11966(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t163629[] = {Value(7.0), ({ const Value t163630[] = {G.palm4_2443}; call(G.mid3_2456, undefined, t163630, uint32_t(1)); })}; call(G.set7_2435, undefined, t163629, uint32_t(2)); });
}
// function 80536
Value w12010(const Call& c) { (void)c;   const Value K_74299 = c.fn->held_()[0]; const Value i_74300 = c.fn->held_()[1];   
{ double e_74312 = 0.0;
for (; (e_74312 < 3.0); (e_74312 = (e_74312 + 1.0))) {
(void)({ Value t164371 = ({ Value t164369 = add(get(i_74300, NM(77), SITE(110165)), Value(27.0)); add(t164369, Value((e_74312 * 1.3))); }); double t164372 = (num(get(i_74300, NM(133), SITE(110166))) - 1.6); Value t164373 = ({ Value t164370 = get(i_74300, NM(131), SITE(110167)); add(t164370, Value(e_74312)); }); f2985(K_74299, t164371, Value(t164372), t164373, (truthy(double(i32(e_74312) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// snowline 82181
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value d_74985 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t166098[] = {Value(std::fabs((Jmod(num(add(d_74985, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_227, undefined, t166098, uint32_t(3)); })))));
}
// species 82245
Value w12142(const Call& c) { (void)c;     Value r_74987 = c[0]; 
return (less(r_74987, Value(0.66), 0) ? listed({TX(1793), Value(0.4), Value(0.9)}) : (less(r_74987, Value(0.78), 0) ? listed({TX(8182), Value(5.0), Value(11.0)}) : (less(r_74987, Value(0.92), 0) ? listed({TX(2079), Value(2.0), Value(4.0)}) : listed({TX(114), Value(0.5), Value(1.6)}))));
}
// function 82776
Value w12188(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75105 = c.fn->held_()[0];   
return ({ const Value t166509[] = {S37_75105, Value(2.6), Value(1.0), made(SHAPE(4), {TX(63), Value((-1.0))})}; call(G.sit_2607, undefined, t166509, uint32_t(4)); });
}
// share4 84136
Value w12315(const Call& c) { (void)c;     Value K_75540 = c[0]; Value X_75541 = c[1]; Value k_75542 = c[2]; 
return ({ const Value t167287 = get(K_75540, NM(144), SITE(111818)); ({ const Value t167288[] = {X_75541, Value(function(w12316, "", 1, {k_75542}, 2))}; invoke(t167287, NM(317), SITE(111819), t167288, uint32_t(2)); }); });
}
// shop 86159
Value w12464(const Call& c) { Globals& G = *now_; (void)c;     Value K_76666 = c[0]; Value i_76667 = c[1]; Value B13_76668 = c[2]; Value T5_76669 = c[3]; 
Value P15_76670 = ({ const Value t170815[] = {K_76666, ({ const Value t170816 = B13_76668; ({ const Value t170817[] = {Value(0.0)}; invoke(t170816, NM(108), SITE(114035), t170817, uint32_t(1)); }); }), ({ const Value t170818 = B13_76668; ({ const Value t170819[] = {Value(0.0)}; invoke(t170818, NM(256), SITE(114036), t170819, uint32_t(1)); }); }), get(B13_76668, NM(250), SITE(114037)), get(T5_76669, NM(254), SITE(114038))}; call(G.pen5_2427, undefined, t170815, uint32_t(5)); }); const Value t170820 = K_76666; needObject(t170820); Value c2_76671 = get(t170820, NM(154), SITE(114039)); Value L3_76672 = get(t170820, NM(186), SITE(114040)); Value mat5_76673 = Value(function(w12465, "mat5", 1, {K_76666, T5_76669}, 2)); Value acc_76674 = f12465(get(T5_76669, NM(892), SITE(114041)), K_76666, T5_76669); Value r_76675 = Value(function(w12466, "r", 1, {i_76667}, 2));
(void)({ const double t170821 = 1.0; set(c2_76671, NM(177), Value(t170821), SITE(114042)); t170821; });
(void)({ const Value t170822 = P15_76670; ({ const Value t170823[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f12465(listed({Value(240.0), Value(234.0), Value(218.0)}), K_76666, T5_76669)}; invoke(t170822, NM(107), SITE(114043), t170823, uint32_t(5)); }); });
(void)({ const Value t170824 = P15_76670; ({ const Value t170825[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f12465(listed({Value(240.0), Value(234.0), Value(218.0)}), K_76666, T5_76669)}; invoke(t170824, NM(260), SITE(114044), t170825, uint32_t(2)); }); });
(void)({ const Value t170826 = P15_76670; ({ const Value t170827[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_76674, Value(1.5)}; invoke(t170826, NM(261), SITE(114045), t170827, uint32_t(3)); }); });
(void)({ const Value t170828 = P15_76670; ({ const Value t170829[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_76674}; invoke(t170828, NM(107), SITE(114046), t170829, uint32_t(5)); }); });
(void)({ const Value t170830 = T5_76669; ({ const Value t170831[] = {B13_76668}; invoke(t170830, NM(435), SITE(114047), t170831, uint32_t(1)); }); });
(void)({ const Value t170832 = P15_76670; ({ const Value t170833[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f12465(listed({Value(210.0), Value(226.0), Value(232.0)}), K_76666, T5_76669)}; invoke(t170832, NM(107), SITE(114048), t170833, uint32_t(5)); }); });
(void)({ const Value t170834 = P15_76670; ({ const Value t170835[] = {TX(6791), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t170836 = K_76666; ({ const Value t170837[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t170836, NM(248), SITE(114049), t170837, uint32_t(1)); }); })}; invoke(t170834, NM(37), SITE(114050), t170835, uint32_t(5)); }); });
(void)({ const Value t170838 = P15_76670; ({ const Value t170839[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f12465(listed({Value(200.0), Value(62.0), Value(54.0)}), K_76666, T5_76669)}; invoke(t170838, NM(107), SITE(114051), t170839, uint32_t(5)); }); });
(void)({ const Value t170840 = P15_76670; ({ const Value t170841[] = {TX(8397), Value(10.0), Value(1.3), Value(0.32), ({ const Value t170842 = K_76666; ({ const Value t170843[] = {G.WHITE16_2660, Value(0.95)}; invoke(t170842, NM(248), SITE(114052), t170843, uint32_t(2)); }); })}; invoke(t170840, NM(37), SITE(114053), t170841, uint32_t(5)); }); });
(void)({ const Value t170844 = P15_76670; ({ const Value t170845[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f12465(listed({Value(150.0), Value(116.0), Value(78.0)}), K_76666, T5_76669)}; invoke(t170844, NM(107), SITE(114054), t170845, uint32_t(5)); }); });
{ double e_76678 = 0.0;
for (; (e_76678 < 8.0); (e_76678 = (e_76678 + 1.0))) {
(void)({ const Value t170847 = P15_76670; ({ const Value t170848[] = {Value((3.36 + (e_76678 * 0.32))), Value(0.5), Value(0.15), f12465((truthy(double(i32(e_76678) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_76666, T5_76669), Value(false)}; invoke(t170847, NM(246), SITE(114055), t170848, uint32_t(5)); }); });
} }
(void)({ const Value t170849 = P15_76670; ({ const Value t170850[] = {({ Value t170851 = listed({TX(8448), TX(8449), TX(8450)}); element(t170851, Jmod(num(get(i_76667, NM(131), SITE(114056))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t170852 = K_76666; ({ const Value t170853[] = {G.BLACK14_2662, Value(0.0)}; invoke(t170852, NM(248), SITE(114057), t170853, uint32_t(2)); }); })}; invoke(t170849, NM(37), SITE(114058), t170850, uint32_t(5)); }); });
(void)({ const Value t170854[] = {K_76666, P15_76670, ({ Value t170855 = listed({TX(8451), TX(8449), TX(8450)}); element(t170855, Jmod(num(get(i_76667, NM(131), SITE(114059))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t170857 = G.NEON3_2422; element(t170857, ({ Value t170856 = G.TUBES_2666; element(t170856, Jmod(num(get(i_76667, NM(131), SITE(114060))), 3.0)); })); })}; call(G.neonText2_2430, undefined, t170854, uint32_t(7)); });
(void)({ Value t170858 = get(i_76667, NM(131), SITE(114061)); f3015(K_76666, P15_76670, Value((-12.0)), Value(8.6), t170858, f12465(listed({Value(102.0), Value(120.0), Value(75.0)}), K_76666, T5_76669), undefined); });
(void)({ Value t170859 = add(get(i_76667, NM(131), SITE(114062)), Value(1.0)); f3015(K_76666, P15_76670, Value(13.0), Value(7.0), t170859, f12465(listed({Value(102.0), Value(120.0), Value(75.0)}), K_76666, T5_76669), undefined); });
(void)({ const Value t170860 = G.littles9_2710; ({ const Value t170861[] = {K_76666, made(SHAPE(1829), {get(i_76667, NM(131), SITE(114063)), add(get(i_76667, NM(77), SITE(114064)), Value(11.4)), Value(45.0)}), made(SHAPE(1830), {({ const Value t170862 = P15_76670; ({ const Value t170863[] = {Value(11.6)}; invoke(t170862, NM(108), SITE(114065), t170863, uint32_t(1)); }); }), ({ const Value t170864 = P15_76670; ({ const Value t170865[] = {Value(0.0)}; invoke(t170864, NM(256), SITE(114066), t170865, uint32_t(1)); }); }), get(B13_76668, NM(250), SITE(114067)), get(T5_76669, NM(254), SITE(114068)), mat5_76673, Value(function(w12467, "shade", 0, {}, 0)), r_76675})}; invoke(t170860, NM(3089), SITE(114069), t170861, uint32_t(3)); }); });
return undefined;
}
// folkAt 86334
Value w12480(const Call& c) { Globals& G = *now_; (void)c;     Value K_76723 = c[0]; Value P15_76724 = c[1]; Value X_76725 = c[2]; Value z_76726 = c[3]; Value o_76727 = c[4]; 
const Value t170984 = K_76723; needObject(t170984); Value c2_76728 = get(t170984, NM(154), SITE(114159));
(void)({ const Value t170985 = c2_76728; invoke(t170985, NM(31), SITE(114160), nullptr, uint32_t(0)); });
(void)({ const Value t170986 = c2_76728; ({ const Value t170987[] = {Value(0.0), Value(({ Value t170991 = ({ const Value t170988 = P15_76724; ({ const Value t170989[] = {Value(0.0)}; invoke(t170988, NM(256), SITE(114161), t170989, uint32_t(1)); }); }); (num(t170991) - num(element(({ const Value t170990[] = {K_76723, X_76725, z_76726}; call(G.foot4_2473, undefined, t170990, uint32_t(3)); }), 1.0))); }))}; invoke(t170986, NM(195), SITE(114162), t170987, uint32_t(2)); }); });
(void)({ const Value t170992 = K_76723; ({ const Value t170993[] = {X_76725, z_76726, o_76727}; invoke(t170992, NM(151), SITE(114163), t170993, uint32_t(3)); }); });
(void)({ const Value t170994 = c2_76728; invoke(t170994, NM(38), SITE(114164), nullptr, uint32_t(0)); });
return undefined;
}
// person2 86674
Value w12501(const Call& c) { (void)c;     Value K_76846 = c[0]; Value X_76847 = c[1]; Value seed2_76848 = c[2]; Value t171170 = c[3]; if (t171170.undef()) t171170 = Value(object()); Value o_76849 = t171170; 
return ({ const Value t171171 = K_76846; ({ const Value t171172[] = {X_76847, Value(59.4), ({ Obj* t171173 = object(2); copyInto(t171173, ({ const Value t171174 = K_76846; ({ const Value t171175[] = {seed2_76848}; invoke(t171174, NM(368), SITE(114226), t171175, uint32_t(1)); }); })); copyInto(t171173, o_76849); Value{t171173}; })}; invoke(t171171, NM(151), SITE(114227), t171172, uint32_t(3)); }); });
}
// function 87324
Value w12534(const Call& c) { (void)c;     Value __77101 = c[0]; Value e_77102 = c[1]; 
return listed({Value(((-36.0) + (num(e_77102) * 9.0))), Value(3.6)});
}
// function 89802
Value w12767(const Call& c) { (void)c;      
return construct(global(NM(472), SITE(116431)), nullptr, uint32_t(0));
}
// function 90055
Value w12775(const Call& c) { (void)c;     Value q2_78242 = c[0]; 
return Value(equal(get(q2_78242, NM(56), SITE(116464)), TX(178)));
}
// function 90648
Value w12848(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78643 = c.fn->held_()[0];  Value k_78645 = c[0]; Value i_78646 = c[1]; 
return listed({({ const Value t175892[] = {get(w_78643, NM(131), SITE(116837)), Value(7900.0), i_78646}; call(G.hash_228, undefined, t175892, uint32_t(3)); }), k_78645});
}
// tea 91089
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78928 = c[0]; 
(void)({ const Value t176555 = get(E2_78928, NM(663), SITE(117129)); ({ const Value t176556[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t176557 = E2_78928; ({ const Value t176558[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t176557, NM(188), SITE(117130), t176558, uint32_t(1)); }); }), Value(true)}; invoke(t176555, NM(107), SITE(117131), t176556, uint32_t(6)); }); });
for (Walk t176559(listed({Value((-0.8)), Value(0.75)})); t176559.next();) { Value x_78929 = t176559.now();
(void)({ const Value t176560 = get(E2_78928, NM(663), SITE(117132)); ({ const Value t176561[] = {listed({listed({listed({x_78929, Value(0.0)}), listed({x_78929, Value(0.7)})})}), ({ const Value t176562 = E2_78928; ({ const Value t176563[] = {G.POST2_2915}; invoke(t176562, NM(188), SITE(117133), t176563, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_78928, NM(250), SITE(117134))))))}; invoke(t176560, NM(261), SITE(117135), t176561, uint32_t(3)); }); });
}
if (less(get(E2_78928, NM(950), SITE(117136)), Value(0.25), 1)) {
for (Walk t176564(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1065)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1066)})})); t176564.next();) { const Value t176565 = listOf(t176564.now()); Value k_78930 = element(t176565, 0.0); Value x_78931 = element(t176565, 1.0); Value d_78932 = element(t176565, 2.0); Value p_78933 = element(t176565, 3.0);
{
(void)({ const Value t176566 = get(E2_78928, NM(663), SITE(117137)); ({ const Value t176567[] = {Value((num(x_78931) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t176568 = E2_78928; ({ const Value t176569[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t176568, NM(188), SITE(117138), t176569, uint32_t(1)); }); }), Value(true)}; invoke(t176566, NM(107), SITE(117139), t176567, uint32_t(6)); }); });
(void)({ const Value t176570 = E2_78928; ({ const Value t176571[] = {k_78930, x_78931, ({ Obj* t176572 = object(4); t176572->put(NM(138), p_78933); t176572->put(NM(139), d_78932); t176572->put(NM(161), Value(0.0)); copyInto(t176572, (equal(k_78930, Value(1.0)) ? made(SHAPE(1888), {TX(7909)}) : Value(0.0))); Value{t176572}; })}; invoke(t176570, NM(936), SITE(117140), t176571, uint32_t(3)); }); });
}
}
}
return undefined;
}
// busker 91145
Value w12914(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78958 = c[0]; 
Value k_78959 = (truthy(double(i32(num(get(E2_78958, NM(135), SITE(117197)))) & i32(1.0))) ? TX(1024) : TX(798));
if (less(get(E2_78958, NM(950), SITE(117198)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t176642 = E2_78958; ({ const Value t176643[] = {Value(1.0), Value(0.0), made(SHAPE(1892), {k_78959, (equal(k_78959, TX(798)) ? TX(798) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t176642, NM(936), SITE(117199), t176643, uint32_t(3)); }); });
(void)({ const Value t176644 = get(E2_78958, NM(663), SITE(117200)); ({ const Value t176645[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t176646 = E2_78958; ({ const Value t176647[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t176646, NM(188), SITE(117201), t176647, uint32_t(1)); }); }), Value(true)}; invoke(t176644, NM(107), SITE(117202), t176645, uint32_t(6)); }); });
for (Walk t176648(({ const Value t176650 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t176650, NM(51), SITE(117203), nullptr, uint32_t(0)); })); t176648.next();) { const Value t176649 = listOf(t176648.now()); Value i_78960 = element(t176649, 0.0); Value x_78961 = element(t176649, 1.0);
if (less(({ const Value t176651 = E2_78958; ({ const Value t176652[] = {add(Value(10.0), i_78960)}; invoke(t176651, NM(152), SITE(117204), t176652, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t176653 = E2_78958; ({ const Value t176654[] = {add(Value(2.0), i_78960), x_78961, ({ Obj* t176655 = object(3); t176655->put(NM(138), element(listed({TX(1030), TX(65), TX(64)}), i_78960)); t176655->put(NM(139), Value((-1.0))); copyInto(t176655, (equal(i_78960, Value(1.0)) ? made(SHAPE(535), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t176655}; })}; invoke(t176653, NM(936), SITE(117205), t176654, uint32_t(3)); }); });
}
}
(void)({ const Value t176656[] = {E2_78958, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_2918, undefined, t176656, uint32_t(5)); });
return undefined;
}
// farcity 94337
Value w13078(const Call& c) { Globals& G = *now_; (void)c;     Value K_79482 = c[0]; Value i_79483 = c[1]; Value T5_79484 = c[2]; 
const Value t177707 = K_79482; needObject(t177707); Value c2_79485 = get(t177707, NM(154), SITE(117867)); Value L3_79486 = get(t177707, NM(186), SITE(117868)); Value m3_79487 = get(T5_79484, NM(250), SITE(117869)); Value X_79488 = get(T5_79484, NM(108), SITE(117870)); double R4_79490 = ((330.0 + (190.0 * num(f13079(1.0, i_79483)))) * num(m3_79487)); double H6_79491 = (R4_79490 * 0.42); Value y_79492 = add(get(T5_79484, NM(8), SITE(117871)), Value(2.0)); Value n3_79493 = get(L3_79486, NM(218), SITE(117872));
if ((({ Value t177708 = add(X_79488, Value((R4_79490 * 1.8))); less(t177708, get(get(K_79482, NM(107), SITE(117873)), NM(7), SITE(117874)), 0); }) || ({ double t177709 = (num(X_79488) - (R4_79490 * 1.8)); less(Value(t177709), get(K_79482, NM(315), SITE(117875)), 1); }))) {
return undefined;
}
if (less(n3_79493, Value(0.02), 1)) {
{
(void)({ const Value t177710 = c2_79485; invoke(t177710, NM(31), SITE(117876), nullptr, uint32_t(0)); });
(void)({ const Value t177711 = c2_79485; ({ const Value t177712[] = {X_79488, y_79492}; invoke(t177711, NM(195), SITE(117877), t177712, uint32_t(2)); }); });
(void)({ const Value t177713 = c2_79485; ({ const Value t177714[] = {Value(1.0), Value(0.16)}; invoke(t177713, NM(170), SITE(117878), t177714, uint32_t(2)); }); });
(void)({ const Value t177715[] = {K_79482, Value(0.0), Value(0.0), Value((R4_79490 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_79493)))}; call(G.glow3_2428, undefined, t177715, uint32_t(6)); });
(void)({ const Value t177716 = c2_79485; invoke(t177716, NM(38), SITE(117879), nullptr, uint32_t(0)); });
}
}

(void)f13080(1.0, MISSING, c2_79485, X_79488, R4_79490, y_79492, H6_79491);
(void)({ const Value t177725 = ({ const Value t177717 = K_79482; ({ const Value t177718[] = {({ const Value t177719 = K_79482; ({ const Value t177720[] = {({ const Value t177721 = K_79482; ({ const Value t177722[] = {({ const Value t177723 = L3_79486; ({ const Value t177724[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t177723, NM(282), SITE(117880), t177724, uint32_t(1)); }); }), get(L3_79486, NM(78), SITE(117881)), Value(0.3)}; invoke(t177721, NM(249), SITE(117882), t177722, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_79493)))}; invoke(t177719, NM(249), SITE(117883), t177720, uint32_t(3)); }); }), Value(0.8)}; invoke(t177717, NM(248), SITE(117884), t177718, uint32_t(2)); }); }); set(c2_79485, NM(25), t177725, SITE(117885)); t177725; });
(void)({ const Value t177726 = c2_79485; invoke(t177726, NM(176), SITE(117886), nullptr, uint32_t(0)); });
(void)({ const Value t177727 = c2_79485; invoke(t177727, NM(31), SITE(117887), nullptr, uint32_t(0)); });
(void)f13080(0.985, MISSING, c2_79485, X_79488, R4_79490, y_79492, H6_79491);
(void)({ const Value t177728 = c2_79485; invoke(t177728, NM(305), SITE(117888), nullptr, uint32_t(0)); });
if (less(n3_79493, Value(0.02), 1)) {
{
Value g_79500 = ({ const Value t177729 = c2_79485; ({ const Value t177730[] = {Value(0.0), Value((num(y_79492) - H6_79491)), Value(0.0), y_79492}; invoke(t177729, NM(280), SITE(117889), t177730, uint32_t(4)); }); });
(void)({ const Value t177731 = g_79500; ({ const Value t177732[] = {Value(0.0), ({ const Value t177733 = K_79482; ({ const Value t177734[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_79493)))}; invoke(t177733, NM(248), SITE(117890), t177734, uint32_t(2)); }); })}; invoke(t177731, NM(43), SITE(117891), t177732, uint32_t(2)); }); });
(void)({ const Value t177735 = g_79500; ({ const Value t177736[] = {Value(1.0), ({ const Value t177737 = K_79482; ({ const Value t177738[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_79493)))}; invoke(t177737, NM(248), SITE(117892), t177738, uint32_t(2)); }); })}; invoke(t177735, NM(43), SITE(117893), t177736, uint32_t(2)); }); });
(void)({ const Value t177739 = g_79500; set(c2_79485, NM(25), t177739, SITE(117894)); t177739; });
(void)({ const Value t177740 = c2_79485; ({ const Value t177741[] = {Value((num(X_79488) - R4_79490)), Value((num(y_79492) - H6_79491)), Value((2.0 * R4_79490)), Value(H6_79491)}; invoke(t177740, NM(44), SITE(117895), t177741, uint32_t(4)); }); });
}
}
{ Box* e_79501 = box(Value(0.0));
for (bool t177742 = false;; t177742 = true) { if (t177742) { e_79501 = box(e_79501->v); (e_79501->v = Value((num(e_79501->v) + 1.0)));
 } if (!less(e_79501->v, Value(15.0), 0)) break;
{
double u_79502 = (((num(add(e_79501->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top3_79503 = (Jpow(std::sin(std::acos(u_79502)), 0.86) * H6_79491); double h4_79504 = Jmin((top3_79503 * 0.82), ((30.0 + ((110.0 * num(({ const Value t177743[] = {get(i_79483, NM(131), SITE(117896)), e_79501->v, Value(2.0)}; call(G.hash_228, undefined, t177743, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_79502))))) * num(m3_79487))); double w_79505 = ((14.0 + (14.0 * num(({ const Value t177744[] = {get(i_79483, NM(131), SITE(117897)), e_79501->v, Value(3.0)}; call(G.hash_228, undefined, t177744, uint32_t(3)); })))) * num(m3_79487)); Value k_79506 = ({ Value t177746 = listed({TX(8643), TX(698), TX(2191), TX(2192), TX(2193)}); element(t177746, double(i32((num(({ const Value t177745[] = {get(i_79483, NM(131), SITE(117898)), e_79501->v, Value(4.0)}; call(G.hash_228, undefined, t177745, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_79507 = Jmax(16.0, (Jround(((h4_79504 / num(m3_79487)) / 12.0)) * 12.0)); double wm_79508 = Jmax(12.0, (Jround(((w_79505 / num(m3_79487)) / 4.0)) * 4.0));
(void)({ const Value t177747[] = {K_79482, glue({TX(8644), k_79506, TX(529), Value(wm_79508), TX(529), Value(hm_79507), TX(529), Value(Jmod(num(e_79501->v), 5.0))}), Value((wm_79508 * 1.4)), Value((-2.0)), Value((hm_79507 + 8.0)), add(X_79488, Value((u_79502 * R4_79490))), y_79492, m3_79487, Value(function(w13081, "", 1, {k_79506, Value(wm_79508), Value(hm_79507), Value(reinterpret_cast<uint64_t>(e_79501), 0)}, 2))}; call(G.lay_6701, undefined, t177747, uint32_t(9)); });
}
} }
(void)({ const Value t177754 = ({ const Value t177748 = K_79482; ({ const Value t177749[] = {({ const Value t177750 = K_79482; ({ const Value t177751[] = {({ const Value t177752 = L3_79486; ({ const Value t177753[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t177752, NM(282), SITE(117899), t177753, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_79493)))}; invoke(t177750, NM(249), SITE(117900), t177751, uint32_t(3)); }); })}; invoke(t177748, NM(248), SITE(117901), t177749, uint32_t(1)); }); }); set(c2_79485, NM(25), t177754, SITE(117902)); t177754; });
(void)({ const Value t177755 = c2_79485; ({ const Value t177756[] = {Value((num(X_79488) - R4_79490)), Value((num(y_79492) - (7.0 * num(m3_79487)))), Value((2.0 * R4_79490)), Value(9.0)}; invoke(t177755, NM(44), SITE(117903), t177756, uint32_t(4)); }); });
(void)({ const Value t177757 = c2_79485; invoke(t177757, NM(38), SITE(117904), nullptr, uint32_t(0)); });
(void)({ const Value t177764 = ({ const Value t177758 = K_79482; ({ const Value t177759[] = {({ const Value t177760 = K_79482; ({ const Value t177761[] = {({ const Value t177762 = L3_79486; ({ const Value t177763[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t177762, NM(282), SITE(117905), t177763, uint32_t(1)); }); }), G.WHITE21_3036, Value((0.3 * num(n3_79493)))}; invoke(t177760, NM(249), SITE(117906), t177761, uint32_t(3)); }); }), Value(0.6)}; invoke(t177758, NM(248), SITE(117907), t177759, uint32_t(2)); }); }); set(c2_79485, NM(173), t177764, SITE(117908)); t177764; });
(void)({ const double t177765 = 0.9; set(c2_79485, NM(177), Value(t177765), SITE(117909)); t177765; });
(void)f13080(1.0, MISSING, c2_79485, X_79488, R4_79490, y_79492, H6_79491);
(void)({ const Value t177766 = c2_79485; invoke(t177766, NM(178), SITE(117910), nullptr, uint32_t(0)); });
(void)({ const Value t177767 = c2_79485; invoke(t177767, NM(174), SITE(117911), nullptr, uint32_t(0)); });
for (Walk t177768(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t177768.next();) { Value u_79510 = t177768.now();
{ double e_79511 = 0.0;
for (; (e_79511 <= 10.0); (e_79511 = (e_79511 + 1.0))) {
{
double a2_79512 = (((e_79511 / 10.0) * M_PI) / 2.0); Value x_79513 = add(X_79488, Value(((num(u_79510) * R4_79490) * std::cos(a2_79512)))); double yy_79514 = (num(y_79492) - (Jpow(std::sin(a2_79512), 0.86) * H6_79491));
(void)({ const Value t177770 = c2_79485; const Value t177771 = element(t177770, (truthy(e_79511) ? TX(106) : TX(107))); ({ const Value t177772[] = {x_79513, Value(yy_79514)}; call(t177771, t177770, t177772, uint32_t(2)); }); });
}
} }
}
for (Walk t177773(listed({Value(0.4), Value(0.75)})); t177773.next();) { Value v_79515 = t177773.now();
{
double h4_79516 = (Jpow(std::sin(num(v_79515)), 0.86) * H6_79491);
(void)({ const Value t177774 = c2_79485; ({ const Value t177775[] = {Value((num(X_79488) - (R4_79490 * std::cos(num(v_79515))))), Value((num(y_79492) - h4_79516))}; invoke(t177774, NM(181), SITE(117912), t177775, uint32_t(2)); }); });
(void)({ const Value t177776 = c2_79485; ({ const Value t177777[] = {add(X_79488, Value((R4_79490 * std::cos(num(v_79515))))), Value((num(y_79492) - h4_79516))}; invoke(t177776, NM(180), SITE(117913), t177777, uint32_t(2)); }); });
}
}
(void)({ const Value t177784 = ({ const Value t177778 = K_79482; ({ const Value t177779[] = {({ const Value t177780 = K_79482; ({ const Value t177781[] = {({ const Value t177782 = L3_79486; ({ const Value t177783[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t177782, NM(282), SITE(117914), t177783, uint32_t(1)); }); }), G.WHITE21_3036, Value(0.3)}; invoke(t177780, NM(249), SITE(117915), t177781, uint32_t(3)); }); }), Value(0.3)}; invoke(t177778, NM(248), SITE(117916), t177779, uint32_t(2)); }); }); set(c2_79485, NM(173), t177784, SITE(117917)); t177784; });
(void)({ const double t177785 = 0.7; set(c2_79485, NM(177), Value(t177785), SITE(117918)); t177785; });
(void)({ const Value t177786 = c2_79485; invoke(t177786, NM(178), SITE(117919), nullptr, uint32_t(0)); });
if (less(get(L3_79486, NM(297), SITE(117920)), Value(0.1), 1)) {
{
(void)({ const Value t177789 = ({ const Value t177787 = K_79482; ({ const Value t177788[] = {G.WHITE21_3036, Value((0.7 * num(get(L3_79486, NM(297), SITE(117921)))))}; invoke(t177787, NM(248), SITE(117922), t177788, uint32_t(2)); }); }); set(c2_79485, NM(173), t177789, SITE(117923)); t177789; });
(void)({ const double t177790 = 2.0; set(c2_79485, NM(177), Value(t177790), SITE(117924)); t177790; });
(void)({ const Value t177791 = c2_79485; invoke(t177791, NM(174), SITE(117925), nullptr, uint32_t(0)); });
double a0_79517 = (less(get(L3_79486, NM(109), SITE(117926)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_79518 = 0.0;
for (; (e_79518 <= 8.0); (e_79518 = (e_79518 + 1.0))) {
{
double u_79519 = (a0_79517 + ((e_79518 / 8.0) * 0.45));
(void)({ const Value t177793 = c2_79485; ({ const Value t177794[] = {add(X_79488, Value(((std::cos(u_79519) * R4_79490) * 0.93))), Value((num(y_79492) - ((Jpow(std::sin(u_79519), 0.86) * H6_79491) * 0.93)))}; invoke(t177793, NM(180), SITE(117927), t177794, uint32_t(2)); }); });
}
} }
(void)({ const Value t177795 = c2_79485; invoke(t177795, NM(178), SITE(117928), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// koi 96565
Value w13243(const Call& c) { (void)c;     Value d_80439 = c[0]; 
return Value((less(d_80439, Value(104.0), 1) && less(d_80439, Value(127.0), 0)));
}
// fireworks 96566
Value w13244(const Call& c) { (void)c;     Value d_80440 = c[0]; 
return Value((less(d_80440, Value(200.0), 1) && less(d_80440, Value(244.0), 0)));
}
// function 96916
Value w13300(const Call& c) { (void)c;     const Value t180885 = listOf(c[0]); Value k_80782 = element(t180885, 0.0); const Value t180886 = listOf(element(t180885, 1.0)); Value a2_80783 = element(t180886, 0.0); Value b_80784 = element(t180886, 1.0); 
return listed({k_80782, Value(function(w13301, "", 3, {a2_80783, b_80784, k_80782}, 2))});
}
// nightTex 97529
Value w13334(const Call& c) { Globals& G = *now_; (void)c;     Value K_80973 = c[0]; Value px3_80974 = c[1]; Value a2_80975 = c[2]; Value b_80976 = c[3]; Value d_80977 = c[4]; 
double key7_80978 = ({ Value t181251 = add(Value(({ double t181250 = ({ double t181249 = (num(px3_80974) * 1000.0); (t181249 + (num(a2_80975) * 100.0)); }); (t181250 + (num(b_80976) * 10.0)); })), d_80977); (num(t181251) * (equal(get(get(K_80973, NM(154), SITE(119853)), NM(327), SITE(119854)), Value(true)) ? (-1.0) : 1.0)); });
Value t_80979 = ({ const Value t181252 = G.NIGHT2_3224; ({ const Value t181253[] = {Value(key7_80978)}; invoke(t181252, NM(191), SITE(119855), t181253, uint32_t(1)); }); });
if (({ Value t181254 = t_80979; !equal(t181254, ({ 0.0; undefined; })); })) {
return t_80979;
}
Value o_80980 = ({ const Value t181255[] = {Value((16.0 * num(px3_80974))), Value((32.0 * num(px3_80974)))}; call(G.can3_3221, undefined, t181255, uint32_t(2)); }); Value g_80981 = ({ Value t181257; t181257 = ({ const Value t181258 = o_80980; if (t181258.none()) goto L181256; const Value t181259 = get(t181258, NM(41), SITE(119856)); if (t181259.none()) goto L181256; ({ const Value t181260[] = {TX(19)}; call(t181259, t181258, t181260, uint32_t(1)); }); }); L181256: t181257; });
if ((!truthy(g_80981) || !truthy(get(get(K_80973, NM(154), SITE(119857)), NM(3004), SITE(119858))))) {
return null;
}

{ double e_80986 = 0.0;
for (; (e_80986 < 32.0); (e_80986 = (e_80986 + 1.0))) {
{ double k_80987 = 0.0;
for (; (k_80987 < 16.0); (k_80987 = (k_80987 + 1.0))) {
{
Value v_80988 = ({ double t181263 = e_80986; f13335(t181263, k_80987, 1.0); }); Value al_80989 = (less(v_80988, Value(0.3), 0) ? a2_80975 : (less(v_80988, Value(0.62), 0) ? b_80976 : (less(v_80988, Value(0.74), 0) ? d_80977 : Value(0.0)))); Value u_80990 = ({ double t181264 = e_80986; f13335(t181264, k_80987, 3.0); }); Value col_80991 = (less(v_80988, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_80990)))), Value(110.0)}) : (less(u_80990, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_80990, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_80992 = ((less(v_80988, Value(0.3), 3) && less(v_80988, Value(0.62), 0)) && less(f13335(e_80986, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t181268 = (truthy(al_80989) ? glue({TX(89), ({ const Value t181265 = col_80991; ({ const Value t181266[] = {Value(function(w13336, "", 1, {}, 2))}; invoke(t181265, NM(16), SITE(119859), t181266, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t181267 = e_80986; f13335(t181267, k_80987, 4.0); })))) * num(al_80989)) / 6.0)), TX(21)}) : TX(8675)); set(g_80981, NM(25), t181268, SITE(119860)); t181268; });
(void)({ const Value t181269 = g_80981; ({ const Value t181270[] = {Value(({ double t181271 = (k_80987 * num(px3_80974)); (t181271 + (row7_80992 ? 0.0 : (num(px3_80974) * 0.14))); })), Value(({ double t181272 = (e_80986 * num(px3_80974)); (t181272 + (num(px3_80974) * 0.24)); })), (row7_80992 ? px3_80974 : Value((num(px3_80974) * 0.72))), Value((num(px3_80974) * 0.56))}; invoke(t181269, NM(44), SITE(119861), t181270, uint32_t(4)); }); });
}
} }
} }
(void)(t_80979 = ({ const Value t181273 = get(K_80973, NM(154), SITE(119862)); ({ const Value t181274[] = {o_80980, TX(7315)}; invoke(t181273, NM(3004), SITE(119863), t181274, uint32_t(2)); }); }));
(void)({ const Value t181275 = G.NIGHT2_3224; ({ const Value t181276[] = {Value(key7_80978), t_80979}; invoke(t181275, NM(194), SITE(119864), t181276, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3224, NM(192), SITE(119865)), Value(70.0), 1)) {
(void)({ const Value t181277 = G.NIGHT2_3224; ({ const Value t181278[] = {get(({ const Value t181280 = ({ const Value t181279 = G.NIGHT2_3224; invoke(t181279, NM(458), SITE(119866), nullptr, uint32_t(0)); }); invoke(t181280, NM(514), SITE(119867), nullptr, uint32_t(0)); }), NM(515), SITE(119868))}; invoke(t181277, NM(516), SITE(119869), t181278, uint32_t(1)); }); });
}
return t_80979;
}
// function 98547
Value w13369(const Call& c) { (void)c;   const Value X_81098 = c.fn->held_()[0]; const Value q2_81099 = c.fn->held_()[1]; const Value k_81100 = c.fn->held_()[2];  Value K2_81101 = c[0]; 
return ({ const Value t181388 = ({ const Value t181387 = K2_81101; Value t181386 = get(t181387, NM(1669), SITE(119903)); if (!truthy(t181386)) { t181386 = Value(array()); set(t181387, NM(1669), t181386, SITE(119904)); } t181386; }); ({ const Value t181389[] = {listed({X_81098, q2_81099, k_81100})}; invoke(t181388, NM(2), SITE(119905), t181389, uint32_t(1)); }); });
}
// function 98676
Value w13376(const Call& c) { (void)c;   const double a2_81156 = num(c.fn->held_()[0]); const double W9_81154 = num(c.fn->held_()[1]); const Value b_81146 = c.fn->held_()[2]; const Value h4_81147 = c.fn->held_()[3];  Value __81158 = c[0]; Value i_81159 = c[1]; 
return listed({listed({Value(((a2_81156 + 0.2) + ((num(i_81159) * (W9_81154 - 0.4)) / 4.0))), add(b_81146, Value((num(h4_81147) * 0.36)))}), listed({Value(((a2_81156 + 0.2) + ((num(i_81159) * (W9_81154 - 0.4)) / 4.0))), add(b_81146, Value((num(h4_81147) * 0.7)))})});
}
// function 99717
Value w13403(const Call& c) { (void)c;   const Value k_81352 = c.fn->held_()[0];  Value q2_81354 = c[0]; Value e_81355 = c[1]; 
return Value(((num(q2_81354) - ((num(k_81352) * (num(e_81355) - 15.0)) * 100.0)) - 2.0));
}
// routesign 100991
Value w13529(const Call& c) { Globals& G = *now_; (void)c;     Value K_82208 = c[0]; Value q2_82209 = c[1]; Value T5_82210 = c[2]; 
Value P15_82211 = ({ const Value t184375[] = {K_82208, T5_82210}; call(G.at8_3303, undefined, t184375, uint32_t(2)); }); Value f3_82212 = ({ const Value t184376[] = {K_82208}; call(G.near6_2424, undefined, t184376, uint32_t(1)); }); const Value t184379 = listOf(({ Value t184378 = G.ROUTES_3317; element(t184378, ({ const Value t184377[] = {get(q2_82209, NM(135), SITE(121463)), Value(8.0)}; call(G.mod2_3211, undefined, t184377, uint32_t(2)); })); })); Value near1_82213 = element(t184379, 0.0); Value far1_82214 = element(t184379, 1.0); Value gap3_82215 = element(t184379, 2.0); Value no_82216 = element(t184379, 3.0); Value n3_82217 = ({ Value t184381; t184381 = ({ const Value t184385 = ({ Value t184384 = get(get(get(K_82208, NM(144), SITE(121464)), NM(78), SITE(121465)), NM(408), SITE(121466)); element(t184384, get(({ const Value t184382 = get(K_82208, NM(144), SITE(121467)); ({ const Value t184383[] = {get(q2_82209, NM(77), SITE(121468))}; invoke(t184382, NM(53), SITE(121469), t184383, uint32_t(1)); }); }), NM(393), SITE(121470))); }); if (t184385.none()) goto L184380; get(t184385, NM(430), SITE(121471)); }); L184380: t184381; });
double w_82218 = 3.4; Value col_82219 = (truthy(n3_82217) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W9_82220 = ({ const Value t184386[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_82212, undefined, t184386, uint32_t(1)); });
(void)({ const Value t184387 = P15_82211; ({ const Value t184388[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t184389[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_82212, undefined, t184389, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P15_82211, NM(250), SITE(121472))))))}; invoke(t184387, NM(261), SITE(121473), t184388, uint32_t(3)); }); });
(void)({ const Value t184390[] = {K_82208, P15_82211, Value(((-w_82218) / 2.0)), Value(2.3), Value(w_82218), Value(1.7), col_82219}; call(G.blue_3314, undefined, t184390, uint32_t(7)); });
{ double e_82221 = 0.0;
for (; (e_82221 < 2.0); (e_82221 = (e_82221 + 1.0))) {
{
const Value t184393 = listOf(({ Value t184392 = G.PLACES4_3316; element(t184392, (truthy(e_82221) ? far1_82214 : near1_82213)); })); Value jp_82222 = element(t184393, 0.0); Value en_82223 = element(t184393, 1.0); double y_82224 = (3.32 - (e_82221 * 0.74)); double km_82225 = ({ double t184395 = (3.0 + double(i32((num(({ const Value t184394[] = {get(q2_82209, NM(135), SITE(121474)), Value(8.0)}; call(G.hash_228, undefined, t184394, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t184395 + (e_82221 * num(gap3_82215))); });
(void)({ const Value t184396 = P15_82211; ({ const Value t184397[] = {jp_82222, Value((-1.5)), Value(y_82224), Value(0.42), W9_82220, TX(12)}; invoke(t184396, NM(37), SITE(121475), t184397, uint32_t(6)); }); });
(void)({ const Value t184398 = P15_82211; ({ const Value t184399[] = {en_82223, Value((-0.42)), Value((y_82224 + 0.04)), Value(0.22), W9_82220, TX(12)}; invoke(t184398, NM(37), SITE(121476), t184399, uint32_t(6)); }); });
(void)({ const Value t184400 = P15_82211; ({ const Value t184401[] = {add(Value(km_82225), TX(2)), Value(1.52), Value(y_82224), Value(0.36), W9_82220, TX(9)}; invoke(t184400, NM(37), SITE(121477), t184401, uint32_t(6)); }); });
}
} }
(void)({ const Value t184402 = P15_82211; ({ const Value t184403[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t184404[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_82212, undefined, t184404, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P15_82211, NM(250), SITE(121478))))))}; invoke(t184402, NM(261), SITE(121479), t184403, uint32_t(3)); }); });
(void)({ const Value t184405 = P15_82211; ({ const Value t184406[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t184407[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_82212, undefined, t184407, uint32_t(1)); })}; invoke(t184405, NM(260), SITE(121480), t184406, uint32_t(2)); }); });
(void)({ const Value t184408 = P15_82211; ({ const Value t184409[] = {Value(toStr(no_82216)), Value(0.0), Value(1.78), Value(0.27), W9_82220}; invoke(t184408, NM(37), SITE(121481), t184409, uint32_t(5)); }); });
return undefined;
}
// logs 101665
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value K_82710 = c[0]; Value q2_82711 = c[1]; Value T5_82712 = c[2]; 
Value P15_82713 = ({ const Value t185906[] = {K_82710, T5_82712}; call(G.at8_3303, undefined, t185906, uint32_t(2)); }); Value f3_82714 = ({ const Value t185907[] = {K_82710}; call(G.near6_2424, undefined, t185907, uint32_t(1)); });
(void)({ const Value t185908 = T5_82712; ({ const Value t185909[] = {get(T5_82712, NM(7), SITE(122355)), get(T5_82712, NM(8), SITE(122356)), Value(2.4)}; invoke(t185908, NM(330), SITE(122357), t185909, uint32_t(3)); }); });
{ double y_82715 = 0.0;
for (; (y_82715 < 3.0); (y_82715 = (y_82715 + 1.0))) {
{ double e_82716 = 0.0;
for (; ({ double t185912 = e_82716; (t185912 < (5.0 - y_82715)); }); (e_82716 = (e_82716 + 1.0))) {
(void)({ const Value t185913 = P15_82713; ({ const Value t185914[] = {Value(({ double t185915 = ((-1.8) + (e_82716 * 0.82)); (t185915 + (y_82715 * 0.41)); })), Value((0.4 + (y_82715 * 0.7))), Value(0.4), ({ const Value t185916[] = {({ const Value t185917[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t185918[] = {get(q2_82711, NM(135), SITE(122358)), Value(e_82716), Value(y_82715)}; call(G.hash_228, undefined, t185918, uint32_t(3)); })}; call(G.rgb7_3152, undefined, t185917, uint32_t(3)); })}; call(f3_82714, undefined, t185916, uint32_t(1)); })}; invoke(t185913, NM(246), SITE(122359), t185914, uint32_t(4)); }); });
} }
} }
(void)({ const Value t185919 = P15_82713; ({ const Value t185920[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t185921[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_82714, undefined, t185921, uint32_t(1)); }), Value(1.8)}; invoke(t185919, NM(261), SITE(122360), t185920, uint32_t(3)); }); });
return undefined;
}
// back 103015
Value w13698(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_83107 = c[0]; 
while (less(get(self, NM(250), SITE(122749)), m3_83107, 1)) {
{
if (less(({ Value t186697 = get(self, NM(137), SITE(122750)); add(t186697, get(self, NM(250), SITE(122751))); }), Value(1.0), 0)) {
(void)({ const Value t186698 = self; ({ const Value t186699[] = {Value((G.BLOCK2_3382 * 4.0)), Value(0.0)}; invoke(t186698, NM(435), SITE(122752), t186699, uint32_t(2)); }); });
}
Value i_83108 = ({ Value t186700 = get(self, NM(137), SITE(122753)); add(t186700, get(self, NM(250), SITE(122754))); }); Value s2_83109 = ({ Value t186702 = get(self, NM(123), SITE(122755)); add(t186702, Value(({ Value t186701 = get(self, NM(250), SITE(122756)); (num(t186701) * G.STEP9_3381); }))); }); Value a1_83110 = element(get(self, NM(1411), SITE(122757)), i_83108); Value want_83111 = ({ const Value t186703 = self; ({ const Value t186704[] = {Value((num(s2_83109) - G.STEP9_3381))}; invoke(t186703, NM(3136), SITE(122758), t186704, uint32_t(1)); }); }); Value was_83112 = ({ const Value t186705 = self; ({ const Value t186706[] = {s2_83109}; invoke(t186705, NM(3136), SITE(122759), t186706, uint32_t(1)); }); }); Value k1_83113 = (less(get(self, NM(250), SITE(122761)), Value(0.0), 0) ? ({ Value t186707 = get(self, NM(1016), SITE(122760)); element(t186707, add(i_83108, Value(1.0))); }) : Value(0.0)); Value k_83114 = ({ const Value t186708[] = {Value(({ double t186711 = ({ double t186709 = (num(was_83112) - num(want_83111)); (t186709 / G.STEP9_3381); }); (t186711 - num(({ const Value t186710[] = {Value(((num(want_83111) - num(a1_83110)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_224, undefined, t186710, uint32_t(3)); }))); })), Value((-G.BEND2_3384)), Value(G.BEND2_3384)}; call(G.clamp4_224, undefined, t186708, uint32_t(3)); }); Value k0_83115 = (less(get(self, NM(250), SITE(122762)), Value(0.0), 0) ? add(k1_83113, ({ const Value t186712[] = {Value((num(k_83114) - num(k1_83113))), Value(((-0.000022) * G.STEP9_3381)), Value((0.000022 * G.STEP9_3381))}; call(G.clamp4_224, undefined, t186712, uint32_t(3)); })) : Value(0.0)); double a2_83116 = (num(a1_83110) - (num(k0_83115) * G.STEP9_3381));
(void)({ const Value t186713 = k0_83115; put(get(self, NM(1016), SITE(122763)), i_83108, t186713); t186713; });
(void)({ Value t186715 = get(self, NM(1411), SITE(122764)); ({ const double t186714 = a2_83116; put(t186715, Value((num(i_83108) - 1.0)), Value(t186714)); t186714; }); });
(void)({ Value t186719 = get(self, NM(108), SITE(122766)); double t186720 = (num(i_83108) - 1.0); ({ const double t186718 = ({ Value t186717 = element(get(self, NM(108), SITE(122765)), i_83108); (num(t186717) - ({ double t186716 = std::sin((num(add(Value(a2_83116), a1_83110)) / 2.0)); (t186716 * G.STEP9_3381); })); }); put(t186719, Value(t186720), Value(t186718)); t186718; }); });
(void)({ Value t186724 = get(self, NM(653), SITE(122768)); double t186725 = (num(i_83108) - 1.0); ({ const Value t186723 = ({ Value t186722 = element(get(self, NM(653), SITE(122767)), i_83108); add(t186722, Value(({ double t186721 = std::cos((num(add(Value(a2_83116), a1_83110)) / 2.0)); (t186721 * G.STEP9_3381); }))); }); put(t186724, Value(t186725), t186723); t186723; }); });
({ const Value t186726 = self; const Value t186728 = get(t186726, NM(250), SITE(122769)); const double t186729 = (num(t186728) - 1.0); set(t186726, NM(250), Value(t186729), SITE(122770)); t186729; });
}
}
return undefined;
}
// function 103415
Value w13748(const Call& c) { (void)c;      
return undefined;
}
// function 105578
Value w13899(const Call& c) { (void)c;   const double k_84205 = num(c.fn->held_()[0]);  Value v_84206 = c[0]; 
return Value(Jmin(255.0, (num(v_84206) * k_84205)));
}
// hut8 108069
double f14075(Value a2_85328, double d_85329, double i_85330, Value o_85331, Value h4_85267, Value K_85253, Value WALLS_85262, Value n3_85257, bool L3_85258, Value PAINTS2_85263, Value near13_85255) { if (missing(o_85331)) o_85331 = Value(object()); 
double w_85332 = (5.4 + (2.4 * num(({ const Value t191012[] = {Value(i_85330), Value(1.0)}; call(h4_85267, undefined, t191012, uint32_t(2)); })))); double y_85333 = (2.75 + (0.5 * num(({ const Value t191013[] = {Value(i_85330), Value(2.0)}; call(h4_85267, undefined, t191013, uint32_t(2)); }))));
(void)({ const Value t191014 = K_85253; ({ const Value t191015[] = {a2_85328, Value(d_85329), Value(w_85332), Value(y_85333), element(WALLS_85262, Jmod(((((num(n3_85257) * 2.0) + i_85330) + (L3_85258 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_85263, Jmod(num(add(add(n3_85257, Value((i_85330 * 2.0))), Value(10.0))), 5.0)), o_85331}; invoke(t191014, NM(1440), SITE(125150), t191015, uint32_t(7)); }); });
if (truthy(({ const Value t191016 = get(o_85331, NM(151), SITE(125151)); !truthy(t191016) ? t191016 : Value(less(near13_85255, Value(0.2), 1)); }))) {
(void)f14074(a2_85328, w_85332, d_85329, (y_85333 + 0.1), get(o_85331, NM(151), SITE(125152)), h4_85267, near13_85255, K_85253);
}
return w_85332;
}
// function 110083
Value w14263(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_86213 = c.fn->held_()[0]; const Value S110_86214 = c.fn->held_()[1]; const Value F6_86206 = c.fn->held_()[2]; const Value r0_86221 = c.fn->held_()[3]; const Value L3_86205 = c.fn->held_()[4]; const Value pt_86207 = c.fn->held_()[5]; const double l0_86220 = num(c.fn->held_()[6]); const double H6_86217 = num(c.fn->held_()[7]); const Value fine_86211 = c.fn->held_()[8]; const Value sc_86204 = c.fn->held_()[9]; const Value at15_86222 = c.fn->held_()[10]; const bool glass3_86219 = truthy(c.fn->held_()[11]); const Value q2_86203 = c.fn->held_()[12];  Value g_86270 = c[0]; Value n3_86271 = c[1]; 
if ((less(g_86270, S03_86213, 0) || less(g_86270, S110_86214, 3))) {
return undefined;
}
Value f3_86272 = ({ const Value t192683[] = {Value((num(g_86270) - 0.6))}; call(F6_86206, undefined, t192683, uint32_t(1)); }); Value e_86273 = ({ const Value t192684[] = {add(g_86270, Value(0.6))}; call(F6_86206, undefined, t192684, uint32_t(1)); }); double jl_86274 = (-7.7); Value jr_86275 = add(get(f3_86272, NM(1703), SITE(126221)), Value(0.7)); double G17_86276 = 5.6; Value c2_86277 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_86278 = f14249(f3_86272);
for (Walk t192685(listed({listed({f3_86272, Value(1.0)}), listed({e_86273, Value(0.94)})})); t192685.next();) { const Value t192686 = listOf(t192685.now()); Value p_86280 = element(t192686, 0.0); Value s2_86281 = element(t192686, 1.0);
{

(void)f14264(Value(l0_86220), Value(jl_86274), 0.0, H6_86217, c2_86277, L3_86205, pt_86207, p_86280, s2_86281);
(void)f14264(jr_86275, rr2_86278, 0.0, H6_86217, c2_86277, L3_86205, pt_86207, p_86280, s2_86281);
(void)f14264(Value(jl_86274), jr_86275, G17_86276, H6_86217, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_86205, pt_86207, p_86280, s2_86281);
}
}
for (Walk t192687(listed({listed({Value(jl_86274), Value(0.0), Value(jl_86274), Value(G17_86276), Value(0.7)}), listed({jr_86275, Value(0.0), jr_86275, Value(G17_86276), Value(0.62)}), listed({Value(jl_86274), Value(G17_86276), jr_86275, Value(G17_86276), Value(0.42)})})); t192687.next();) { const Value t192688 = listOf(t192687.now()); Value x02_86288 = element(t192688, 0.0); Value y02_86289 = element(t192688, 1.0); Value x12_86290 = element(t192688, 2.0); Value y12_86291 = element(t192688, 3.0); Value s2_86292 = element(t192688, 4.0);
(void)({ const Value t192689 = L3_86205; ({ const Value t192690[] = {({ const Value t192691[] = {f3_86272, x02_86288, y02_86289}; call(pt_86207, undefined, t192691, uint32_t(3)); }), ({ const Value t192692[] = {e_86273, x02_86288, y02_86289}; call(pt_86207, undefined, t192692, uint32_t(3)); }), ({ const Value t192693[] = {e_86273, x12_86290, y12_86291}; call(pt_86207, undefined, t192693, uint32_t(3)); }), ({ const Value t192694[] = {f3_86272, x12_86290, y12_86291}; call(pt_86207, undefined, t192694, uint32_t(3)); }), ({ const Value t192695[] = {c2_86277, s2_86292}; call(G.dim10_3650, undefined, t192695, uint32_t(2)); }), Value(18.0)}; invoke(t192689, NM(1650), SITE(126222), t192690, uint32_t(6)); }); });
}

(void)f14265((-0.9), 0.9, jl_86274, jr_86275, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_86206, g_86270, L3_86205, pt_86207);
(void)f14265((-0.33), 0.33, jl_86274, jr_86275, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_86206, g_86270, L3_86205, pt_86207);
if (truthy(fine_86211)) {
{
{ double x_86301 = jl_86274;
for (; ({ double t192697 = x_86301; (t192697 < (num(jr_86275) - 0.3)); }); (void)(x_86301 = (x_86301 + 1.2))) {
{
(void)({ double t192698 = x_86301; double t192699 = Jmin(num(jr_86275), (x_86301 + 0.6)); f14265((-0.9), (-0.5), t192698, Value(t192699), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_86206, g_86270, L3_86205, pt_86207); });
(void)({ double t192700 = Jmin(num(jr_86275), (x_86301 + 0.6)); double t192701 = Jmin(num(jr_86275), (x_86301 + 1.2)); f14265(0.5, 0.9, t192700, Value(t192701), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_86206, g_86270, L3_86205, pt_86207); });
}
} }
}
}
(void)({ const Value t192702 = sc_86204; ({ const Value t192703[] = {L3_86205, ({ const Value t192704[] = {Value((num(g_86270) - 0.98))}; call(F6_86206, undefined, t192704, uint32_t(1)); }), at15_86222, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t192702, NM(913), SITE(126223), t192703, uint32_t(10)); }); });
(void)({ const Value t192705 = sc_86204; ({ const Value t192706[] = {L3_86205, ({ const Value t192707[] = {Value((num(g_86270) - 0.9))}; call(F6_86206, undefined, t192707, uint32_t(1)); }), at15_86222, Value((num(jr_86275) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t192705, NM(913), SITE(126224), t192706, uint32_t(10)); }); });
if (glass3_86219) {
{
double h1_86302 = 9.9; double lo_86303 = (-8.85); Value ro_86304 = add(get(f3_86272, NM(1703), SITE(126225)), Value(1.85)); Value p_86305 = ({ const Value t192708[] = {Value((num(g_86270) - 1.5))}; call(F6_86206, undefined, t192708, uint32_t(1)); }); Value r_86306 = ({ const Value t192709[] = {add(g_86270, Value(1.5))}; call(F6_86206, undefined, t192709, uint32_t(1)); }); Value W9_86307 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t192710(listed({p_86305, r_86306})); t192710.next();) { Value m3_86312 = t192710.now();
{
(void)({ Value t192711 = listed({m3_86312, Value(lo_86303), Value(7.6)}); f14266(t192711, listed({m3_86312, ro_86304}), W9_86307, L3_86205, pt_86207, h1_86302); });
(void)({ const Value t192712 = L3_86205; ({ const Value t192713[] = {({ const Value t192714[] = {m3_86312, Value(lo_86303), Value((-1.6))}; call(pt_86207, undefined, t192714, uint32_t(3)); }), ({ const Value t192715[] = {m3_86312, Value((lo_86303 + 0.32)), Value((-1.6))}; call(pt_86207, undefined, t192715, uint32_t(3)); }), ({ const Value t192716[] = {m3_86312, Value((lo_86303 + 0.32)), Value(7.7)}; call(pt_86207, undefined, t192716, uint32_t(3)); }), ({ const Value t192717[] = {m3_86312, Value(lo_86303), Value(7.7)}; call(pt_86207, undefined, t192717, uint32_t(3)); }), W9_86307, Value(3.0)}; invoke(t192712, NM(1650), SITE(126226), t192713, uint32_t(6)); }); });
(void)({ const Value t192718 = L3_86205; ({ const Value t192719[] = {({ const Value t192720[] = {m3_86312, Value((num(ro_86304) - 0.32)), Value((-1.6))}; call(pt_86207, undefined, t192720, uint32_t(3)); }), ({ const Value t192721[] = {m3_86312, ro_86304, Value((-1.6))}; call(pt_86207, undefined, t192721, uint32_t(3)); }), ({ const Value t192722[] = {m3_86312, ro_86304, Value(7.7)}; call(pt_86207, undefined, t192722, uint32_t(3)); }), ({ const Value t192723[] = {m3_86312, Value((num(ro_86304) - 0.32)), Value(7.7)}; call(pt_86207, undefined, t192723, uint32_t(3)); }), W9_86307, Value(3.0)}; invoke(t192718, NM(1650), SITE(126227), t192719, uint32_t(6)); }); });
}
}
(void)({ Value t192725 = listed({p_86305, Value(lo_86303), Value((-1.6))}); Value t192726 = listed({r_86306, Value(lo_86303)}); f14266(t192725, t192726, ({ const Value t192724[] = {W9_86307, Value(0.84)}; call(G.dim10_3650, undefined, t192724, uint32_t(2)); }), L3_86205, pt_86207, h1_86302); });
(void)({ Value t192728 = listed({p_86305, ro_86304, Value((-1.6))}); Value t192729 = listed({r_86306, ro_86304}); f14266(t192728, t192729, ({ const Value t192727[] = {W9_86307, Value(0.74)}; call(G.dim10_3650, undefined, t192727, uint32_t(2)); }), L3_86205, pt_86207, h1_86302); });
(void)({ const Value t192730 = L3_86205; ({ const Value t192731[] = {({ const Value t192732[] = {p_86305, Value(lo_86303), Value(h1_86302)}; call(pt_86207, undefined, t192732, uint32_t(3)); }), ({ const Value t192733[] = {p_86305, ro_86304, Value(h1_86302)}; call(pt_86207, undefined, t192733, uint32_t(3)); }), ({ const Value t192734[] = {r_86306, ro_86304, Value(h1_86302)}; call(pt_86207, undefined, t192734, uint32_t(3)); }), ({ const Value t192735[] = {r_86306, Value(lo_86303), Value(h1_86302)}; call(pt_86207, undefined, t192735, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t192730, NM(1650), SITE(126228), t192731, uint32_t(6)); }); });
for (Walk t192736(listed({p_86305, r_86306})); t192736.next();) { Value m3_86313 = t192736.now();
{
Value m22_86314 = ({ const Value t192737[] = {({ Value t192738 = get(m3_86313, NM(77), SITE(126229)); add(t192738, Value((equal(m3_86313, p_86305) ? (-0.03) : 0.03))); })}; call(F6_86206, undefined, t192737, uint32_t(1)); });
(void)({ const Value t192739 = L3_86205; ({ const Value t192740[] = {({ const Value t192741[] = {m22_86314, Value(lo_86303), Value(7.95)}; call(pt_86207, undefined, t192741, uint32_t(3)); }), ({ const Value t192742[] = {m22_86314, ro_86304, Value(7.95)}; call(pt_86207, undefined, t192742, uint32_t(3)); }), ({ const Value t192743[] = {m22_86314, ro_86304, Value(8.25)}; call(pt_86207, undefined, t192743, uint32_t(3)); }), ({ const Value t192744[] = {m22_86314, Value(lo_86303), Value(8.25)}; call(pt_86207, undefined, t192744, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t192739, NM(1650), SITE(126230), t192740, uint32_t(6)); }); });
}
}
if ((({ Value t192745 = get(q2_86203, NM(109), SITE(126231)); equal(t192745, Value((truthy(n3_86271) ? (-1.0) : 1.0))); }) && (equal(n3_86271, Value(0.0)) || equal(n3_86271, Value((num(lengthOf(get(q2_86203, NM(1609), SITE(126232)), SITE(126233))) - 1.0)))))) {
{
Value s2_86315 = (truthy(n3_86271) ? r_86306 : p_86305);
(void)({ const Value t192746 = sc_86204; ({ const Value t192747[] = {L3_86205, s2_86315, at15_86222, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_86302), Value(3.0)}; invoke(t192746, NM(913), SITE(126234), t192747, uint32_t(10)); }); });
(void)({ const Value t192748 = sc_86204; ({ const Value t192749[] = {L3_86205, s2_86315, at15_86222, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_86302), Value(3.0)}; invoke(t192748, NM(913), SITE(126235), t192749, uint32_t(10)); }); });
(void)({ const Value t192750 = L3_86205; ({ const Value t192751[] = {({ const Value t192752[] = {s2_86315, Value((-5.8)), Value(10.2)}; call(pt_86207, undefined, t192752, uint32_t(3)); }), ({ const Value t192753[] = {s2_86315, Value(0.6), Value(10.2)}; call(pt_86207, undefined, t192753, uint32_t(3)); }), ({ const Value t192754[] = {s2_86315, Value(0.6), Value(11.25)}; call(pt_86207, undefined, t192754, uint32_t(3)); }), ({ const Value t192755[] = {s2_86315, Value((-5.8)), Value(11.25)}; call(pt_86207, undefined, t192755, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t192750, NM(1650), SITE(126236), t192751, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 110134
Value w14271(const Call& c) { (void)c;     Value q3_86356 = c[0]; 
return listed({Value((num(get(q3_86356, NM(120), SITE(126296))) - 0.3)), get(q3_86356, NM(120), SITE(126297)), get(q3_86356, NM(121), SITE(126298)), add(get(q3_86356, NM(121), SITE(126299)), Value(0.3))});
}
// ground 110200
Value w14291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86448 = c[0]; Value l_86449 = c[1]; Value st4_86450 = c[2]; Value rows4_86451 = c[3]; Value deep4_86452 = c[4]; Value U2_86453 = c[5]; Value stopNear_86454 = c[6]; Value clip2_86455 = c[7]; 
const Value t192904 = k_86448; needObject(t192904); Value band6_86456 = get(t192904, NM(595), SITE(126318)); Value F6_86457 = get(t192904, NM(298), SITE(126319)); Value fine_86458 = get(t192904, NM(858), SITE(126320));
for (Walk t192905(listed({Value((-1.0)), Value(1.0)})); t192905.next();) { Value side7_86459 = t192905.now();
{
Value o_86460 = Value(function(w14292, "o", 1, {clip2_86455, side7_86459, k_86448}, 2)); Value pave2_86461 = get(st4_86450, NM(1633), SITE(126321)); Value lawn_86462 = ({ const Value t192906 = get(st4_86450, NM(916), SITE(126322)); truthy(t192906) ? t192906 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two8_86463 = ({ const Value t192907 = get(st4_86450, NM(1632), SITE(126323)); truthy(t192907) ? t192907 : lawn_86462; });
(void)({ const Value t192908[] = {l_86449, f14292(Value(35.6), clip2_86455, side7_86459, k_86448), Value(0.0), f14292(Value(36.0), clip2_86455, side7_86459, k_86448), Value(0.0), f14295(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_86459, stopNear_86454), add(U2_86453, Value(3.0))}; call(band6_86456, undefined, t192908, uint32_t(7)); });
(void)({ const Value t192909[] = {l_86449, f14292(Value(36.0), clip2_86455, side7_86459, k_86448), Value(0.0), f14292(Value(36.0), clip2_86455, side7_86459, k_86448), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_86453, Value(3.0))}; call(band6_86456, undefined, t192909, uint32_t(7)); });
(void)({ const Value t192910[] = {l_86449, f14292(Value(36.0), clip2_86455, side7_86459, k_86448), Value(0.1), f14292(Value(43.0), clip2_86455, side7_86459, k_86448), Value(0.1), f14295(pave2_86461, side7_86459, stopNear_86454), add(U2_86453, Value(5.0))}; call(band6_86456, undefined, t192910, uint32_t(7)); });
(void)({ const Value t192911[] = {l_86449, f14292(Value(43.0), clip2_86455, side7_86459, k_86448), Value(0.1), f14292(Value(50.5), clip2_86455, side7_86459, k_86448), Value(0.1), f14295(pave2_86461, side7_86459, stopNear_86454), add(U2_86453, Value(5.0))}; call(band6_86456, undefined, t192911, uint32_t(7)); });
(void)({ const Value t192912[] = {l_86449, f14292(Value(50.5), clip2_86455, side7_86459, k_86448), Value(0.1), f14292(Value(53.0), clip2_86455, side7_86459, k_86448), Value(0.08), f14295(two8_86463, side7_86459, stopNear_86454), add(U2_86453, Value((truthy(get(st4_86450, NM(1632), SITE(126324))) ? 5.0 : 0.0)))}; call(band6_86456, undefined, t192912, uint32_t(7)); });
(void)({ const Value t192913[] = {l_86449, f14292(Value(53.0), clip2_86455, side7_86459, k_86448), Value(0.08), f14292(Value(61.5), clip2_86455, side7_86459, k_86448), Value(0.02), f14295(lawn_86462, side7_86459, stopNear_86454), add(U2_86453, Value(((({ Value t192918 = ({ const Value t192914 = global(NM(14), SITE(126325)); ({ Arr* t192915 = array(1); spread(t192915, lawn_86462); const Value t192915r = invoke(t192914, NM(303), SITE(126326), t192915->a, uint32_t(t192915->n)); keep(t192915); t192915r; }); }); (num(t192918) - num(({ const Value t192916 = global(NM(14), SITE(126327)); ({ Arr* t192917 = array(1); spread(t192917, lawn_86462); const Value t192917r = invoke(t192916, NM(302), SITE(126328), t192917->a, uint32_t(t192917->n)); keep(t192917); t192917r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band6_86456, undefined, t192913, uint32_t(7)); });
(void)({ const Value t192919[] = {l_86449, f14292(Value(61.5), clip2_86455, side7_86459, k_86448), Value(0.02), f14292(Value(62.0), clip2_86455, side7_86459, k_86448), Value((-0.3)), lawn_86462, U2_86453}; call(band6_86456, undefined, t192919, uint32_t(7)); });
Value z_86465 = Value(62.0);
for (Walk t192920(rows4_86451); t192920.next();) { const Value t192921 = listOf(t192920.now()); Value z1_86474 = element(t192921, 0.0); Value q2_86475 = element(t192921, 1.0);
{
if (less(z1_86474, z_86465, 2)) {
continue;
}
double n3_86476 = (truthy(fine_86458) ? Jmax(1.0, Jround(((num(z1_86474) - num(z_86465)) / 60.0))) : 1.0);
if (truthy(q2_86475)) {
{ double e_86477 = 0.0;
for (; (e_86477 < n3_86476); (e_86477 = (e_86477 + 1.0))) {
(void)({ const Value t192923[] = {l_86449, f14292(({ const Value t192924[] = {z_86465, z1_86474, Value((e_86477 / n3_86476))}; call(G.mix3_225, undefined, t192924, uint32_t(3)); }), clip2_86455, side7_86459, k_86448), Value((-0.3)), f14292(({ const Value t192925[] = {z_86465, z1_86474, Value(((e_86477 + 1.0) / n3_86476))}; call(G.mix3_225, undefined, t192925, uint32_t(3)); }), clip2_86455, side7_86459, k_86448), Value((-0.3)), q2_86475, U2_86453}; call(band6_86456, undefined, t192923, uint32_t(7)); });
} }
} else {
(void)({ const Value t192926 = self; ({ const Value t192927[] = {k_86448, l_86449, o_86460, z_86465, z1_86474, U2_86453}; invoke(t192926, NM(1644), SITE(126329), t192927, uint32_t(6)); }); });
}
(void)(z_86465 = z1_86474);
if (less(z1_86474, deep4_86452, 3)) {
break;
}
}
}
(void)({ F6_86457; undefined; });
}
}
return undefined;
}
// at15 110274
Value f14309(Value p_86543, Value o2_86544, Value y_86545, Value pt_86533) { 
return ({ const Value t193084[] = {p_86543, o2_86544, Value((num(y_86545) - num(get(p_86543, NM(215), SITE(126462)))))}; call(pt_86533, undefined, t193084, uint32_t(3)); });
}
Value w14309(const Call& c) { (void)c; const Value pt_86533 = c.fn->held_()[0]; return Value(f14309(c[0], c[1], c[2], pt_86533)); }
// v 110827
Value w14432(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_87124 = c.fn->held_()[0];  Value h4_87135 = c[0]; 
return Value(({ Value t193866 = ({ Value t193865 = get(d_87124, NM(8), SITE(127183)); add(t193865, Value(({ double t193864 = (num(element(get(d_87124, NM(107), SITE(127184)), 3.0)) - num(h4_87135)); (t193864 * num(get(d_87124, NM(581), SITE(127185)))); }))); }); (num(t193866) / num(get(self, NM(3201), SITE(127186)))); }));
}
// function 114423
Value w14598(const Call& c) { (void)c;   const Value l_87659 = c.fn->held_()[0]; const Value X_87656 = c.fn->held_()[1]; const Value z_87657 = c.fn->held_()[2];   
return ({ const Value t195143 = l_87659; ({ const Value t195144[] = {X_87656, z_87657}; invoke(t195143, NM(53), SITE(128110), t195144, uint32_t(2)); }); });
}
// once 114612
Value w14626(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87828 = c[0]; Value side7_87829 = c[1]; Value j_87830 = c[2]; Value p_87831 = c[3]; Value o_87832 = c[4]; Value z_87833 = c[5]; 
if (!truthy(q2_87828)) {
return ({ const Value t195452 = self; ({ const Value t195453[] = {p_87831, side7_87829, o_87832, z_87833}; invoke(t195452, NM(789), SITE(128356), t195453, uint32_t(4)); }); });
}
double n3_87834 = (less(side7_87829, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_87828, NM(231), SITE(128357)), n3_87834), j_87830), o_87832)) {
return element(element(get(q2_87828, NM(154), SITE(128358)), n3_87834), j_87830);
}
Value h4_87835 = ({ const Value t195454 = self; ({ const Value t195455[] = {p_87831, side7_87829, o_87832, z_87833}; invoke(t195454, NM(789), SITE(128359), t195455, uint32_t(4)); }); });
(void)({ const Value t195456 = o_87832; put(element(get(q2_87828, NM(231), SITE(128360)), n3_87834), j_87830, t195456); t195456; });
return ({ const Value t195457 = h4_87835; put(element(get(q2_87828, NM(154), SITE(128361)), n3_87834), j_87830, t195457); t195457; });
}
// frost 114779
Value w14650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_88011 = c[0]; Value t195720 = c[1]; if (t195720.undef()) t195720 = Value(1.0); Value k_88012 = t195720; 
return (less(get(self, NM(347), SITE(128566)), Value(0.01), 1) ? ({ const Value t195721[] = {c2_88011, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(347), SITE(128565))) * 0.88) * num(k_88012)))}; call(G.mixc11_3845, undefined, t195721, uint32_t(3)); }) : c2_88011);
}
// seaOf 115174
Value w14736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88336 = c[0]; 
Value W9_88337 = get(get(get(self, NM(4), SITE(129328)), NM(78), SITE(129329)), NM(349), SITE(129330)); const Value t196432 = listOf(({ const Value t196430 = get(self, NM(4), SITE(129331)); ({ const Value t196431[] = {s2_88336}; invoke(t196430, NM(416), SITE(129332), t196431, uint32_t(1)); }); })); Value a2_88338 = element(t196432, 0.0); Value b_88339 = element(t196432, 1.0); Value G17_88340 = get(get(self, NM(78), SITE(129333)), NM(389), SITE(129334)); Value own9_88341 = ({ const Value t196439 = ({ Value t196434; t196434 = ({ const Value t196435 = get(element(G17_88340, a2_88338), NM(437), SITE(129335)); if (t196435.none()) goto L196433; get(t196435, NM(306), SITE(129336)); }); L196433: t196434; }); truthy(t196439) ? t196439 : ({ Value t196437; t196437 = ({ const Value t196438 = get(element(G17_88340, b_88339), NM(437), SITE(129337)); if (t196438.none()) goto L196436; get(t196438, NM(306), SITE(129338)); }); L196436: t196437; }); });
if (truthy(own9_88341)) {
return own9_88341;
}
return (truthy(W9_88337) ? ({ const Value t196442 = ({ const Value t196441 = ({ const Value t196440 = element(W9_88337, a2_88338); truthy(t196440) ? t196440 : element(W9_88337, b_88339); }); truthy(t196441) ? t196441 : element(W9_88337, TX(2)); }); truthy(t196442) ? t196442 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : (truthy(({ const Value t196443 = get(element(G17_88340, a2_88338), NM(437), SITE(129339)); truthy(t196443) ? t196443 : get(element(G17_88340, b_88339), NM(437), SITE(129340)); })) ? listed({Value(54.0), Value(90.0), Value(94.0)}) : listed({Value(38.0), Value(84.0), Value(100.0)})));
}
// function 115548
Value w14814(const Call& c) { (void)c;   const Value g_88829 = c.fn->held_()[0];  Value q2_88831 = c[0]; 
return Value((({ Value t197387 = get(g_88829, NM(77), SITE(130118)); less(t197387, add(get(q2_88831, NM(77), SITE(130119)), Value(60.0)), 1); }) && ({ Value t197388 = get(g_88829, NM(77), SITE(130120)); less(t197388, Value((num(get(q2_88831, NM(75), SITE(130121))) - 60.0)), 0); })));
}
// function 115624
Value w14823(const Call& c) { (void)c;     Value i_88886 = c[0]; 
return Value((equal(get(i_88886, NM(56), SITE(130199)), TX(56)) && !truthy(get(i_88886, NM(119), SITE(130200)))));
}
// stand 115958
Value w14856(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89073 = c[0]; Value out10_89074 = c[1]; Value p_89075 = c[2]; Value o_89076 = c[3]; Value H6_89077 = c[4]; Value flip4_89078 = c[5]; Value t198020 = c[6]; if (t198020.undef()) t198020 = Value(0.0); Value down5_89079 = t198020; 
Value far0_89080 = o_89076;
(void)(o_89076 = ({ const Value t198021[] = {p_89075, o_89076}; call(G.bow2_3387, undefined, t198021, uint32_t(2)); }));
Value c2_89081 = get(i_89073, NM(1717), SITE(130995)); Value y02_89082 = ({ double t198022 = (num(H6_89077) - num(get(out10_89074, NM(8), SITE(130996)))); add(Value(t198022), get(c2_89081, NM(239), SITE(130997))); }); Value y12_89083 = ({ double t198023 = (num(H6_89077) - num(get(out10_89074, NM(8), SITE(130998)))); add(Value(t198023), get(c2_89081, NM(240), SITE(130999))); }); Value a2_89084 = listed({({ Value t198026 = get(p_89075, NM(7), SITE(131000)); add(t198026, Value(({ Value t198025 = get(p_89075, NM(154), SITE(131001)); (num(t198025) * num(({ Value t198024 = o_89076; add(t198024, get(c2_89081, NM(237), SITE(131002))); }))); }))); }), ({ Value t198029 = get(p_89075, NM(133), SITE(131003)); add(t198029, Value(({ Value t198028 = get(p_89075, NM(140), SITE(131004)); (num(t198028) * num(({ Value t198027 = o_89076; add(t198027, get(c2_89081, NM(237), SITE(131005))); }))); }))); })}); Value b_89085 = listed({({ Value t198032 = get(p_89075, NM(7), SITE(131006)); add(t198032, Value(({ Value t198031 = get(p_89075, NM(154), SITE(131007)); (num(t198031) * num(({ Value t198030 = o_89076; add(t198030, get(c2_89081, NM(238), SITE(131008))); }))); }))); }), ({ Value t198035 = get(p_89075, NM(133), SITE(131009)); add(t198035, Value(({ Value t198034 = get(p_89075, NM(140), SITE(131010)); (num(t198034) * num(({ Value t198033 = o_89076; add(t198033, get(c2_89081, NM(238), SITE(131011))); }))); }))); })}); double u0_89086 = (truthy(flip4_89078) ? 1.0 : 0.0); double u1_89087 = (1.0 - u0_89086);
(void)({ const Value t198036 = self; ({ const Value t198037[] = {i_89073, out10_89074, p_89075, far0_89080, H6_89077, a2_89084, b_89085, y02_89082, Value(u0_89086), Value(u1_89087)}; invoke(t198036, NM(3268), SITE(131012), t198037, uint32_t(10)); }); });
Value V4_89088 = listed({element(a2_89084, 0.0), y02_89082, element(a2_89084, 1.0), Value(u0_89086), Value(1.0), element(b_89085, 0.0), y02_89082, element(b_89085, 1.0), Value(u1_89087), Value(1.0), element(b_89085, 0.0), y12_89083, element(b_89085, 1.0), Value(u1_89087), Value(0.0), element(a2_89084, 0.0), y02_89082, element(a2_89084, 1.0), Value(u0_89086), Value(1.0), element(b_89085, 0.0), y12_89083, element(b_89085, 1.0), Value(u1_89087), Value(0.0), element(a2_89084, 0.0), y12_89083, element(a2_89084, 1.0), Value(u0_89086), Value(0.0)});
if ((less(down5_89079, Value((-0.04)), 0) || (equal(get(i_89073, NM(56), SITE(131013)), TX(1282)) && less(get(c2_89081, NM(239), SITE(131014)), Value(0.04), 1)))) {
(void)({ const Value t198038 = self; ({ const Value t198039[] = {V4_89088, element(a2_89084, 0.0), element(a2_89084, 1.0), Value(u0_89086), element(b_89085, 0.0), element(b_89085, 1.0), Value(u1_89087), Value((num(H6_89077) - num(get(out10_89074, NM(8), SITE(131015))))), y02_89082, Value((num(down5_89079) - 0.2)), c2_89081}; invoke(t198038, NM(92), SITE(131016), t198039, uint32_t(11)); }); });
}
(void)({ const Value t198043 = ({ const Value t198040 = get(self, NM(327), SITE(131017)); ({ const Value t198041[] = {TX(2466), ({ const Value t198042[] = {V4_89088}; construct(global(NM(528), SITE(131018)), t198042, uint32_t(1)); })}; invoke(t198040, NM(1776), SITE(131019), t198041, uint32_t(2)); }); }); set(i_89073, NM(250), t198043, SITE(131020)); t198043; });
return undefined;
}
// function 118013
Value w14977(const Call& c) { (void)c;   const double g_89782 = num(c.fn->held_()[0]);  Value t_89783 = c[0]; 
return Value((num(t_89783) / g_89782));
}
// c2 118052
Value f14991(Value a2_89854, Value b_89855, double t_89856) { Globals& G = *now_; 
return ({ const Value t199621[] = {({ const Value t199622[] = {a2_89854, b_89855, Value(t_89856)}; call(G.I_3898, undefined, t199622, uint32_t(3)); })}; call(G.N4_3897, undefined, t199621, uint32_t(1)); });
}
// lid 118732
Value w15042(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89992 = c[0]; 
if (truthy(get(get(P15_89992, NM(137), SITE(132629)), NM(591), SITE(132630)))) {
(void)({ const Value t200144[] = {P15_89992, G.PATROL_3939}; call(G.livery_3933, undefined, t200144, uint32_t(2)); });
}
(void)({ const Value t200145 = P15_89992; ({ const Value t200146[] = {({ const Value t200147[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3902, undefined, t200147, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.4), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.15)})})}; invoke(t200145, NM(251), SITE(132631), t200146, uint32_t(4)); }); });
return undefined;
}
// nose 119447
Value w15092(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90127 = c[0]; 
Value v_90128 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4855(P15_90127, v_90128, TX(12), made(SHAPE(697), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t200991[] = {P15_90127, ({ Arr* t200992 = array(1); spread(t200992, v_90128); const Value t200992r = call(G.pan2_3902, undefined, t200992->a, uint32_t(t200992->n)); keep(t200992); t200992r; }), Value(function(w15093, "", 0, {P15_90127}, 2))}; call(G.inside10_3907, undefined, t200991, uint32_t(3)); });
(void)({ const Value t200993[] = {P15_90127, Value(136.0), Value(112.0)}; call(G.wipe2_3917, undefined, t200993, uint32_t(3)); });
(void)({ Value t200995 = ({ const Value t200994[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3899, undefined, t200994, uint32_t(4)); }); f4835(P15_90127, t200995, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t200996 = P15_90127; ({ const Value t200997[] = {({ const Value t200998[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3901, undefined, t200998, uint32_t(3)); }), Value(0.8), TX(2594), Value(0.7)}; invoke(t200996, NM(1847), SITE(132870), t200997, uint32_t(4)); }); });
(void)({ const Value t200999 = P15_90127; ({ const Value t201000[] = {TX(1905), ({ const Value t201001[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3899, undefined, t201001, uint32_t(4)); })}; invoke(t200999, NM(272), SITE(132871), t201000, uint32_t(2)); }); });
(void)({ const Value t201002[] = {P15_90127, ({ const Value t201003[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3902, undefined, t201003, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3925, undefined, t201002, uint32_t(4)); });
(void)({ const Value t201004[] = {P15_90127, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3924, undefined, t201004, uint32_t(6)); });
(void)({ const Value t201005[] = {P15_90127, Value(42.0), Value(70.0), TX(1499), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7049, undefined, t201005, uint32_t(7)); });
(void)({ const Value t201006[] = {P15_90127, Value(57.0), TX(2572)}; call(G.plate5_7050, undefined, t201006, uint32_t(3)); });
(void)({ const Value t201007 = P15_90127; ({ const Value t201008[] = {({ const Value t201009[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3901, undefined, t201009, uint32_t(4)); }), TX(1477)}; invoke(t201007, NM(121), SITE(132872), t201008, uint32_t(2)); }); });
(void)f4847(P15_90127, 88.0, 57.0, 4.6);
(void)({ const Value t201010 = P15_90127; ({ const Value t201011[] = {({ const Value t201012[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3900, undefined, t201012, uint32_t(5)); }), TX(1479)}; invoke(t201010, NM(121), SITE(132873), t201011, uint32_t(2)); }); });
return undefined;
}
// back 121189
Value w15224(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90428 = c[0]; 
(void)f4858(P15_90428, 123.0, 118.0, 402.0, made(SHAPE(2119), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t202692 = P15_90428; ({ const Value t202693[] = {({ const Value t202694[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3900, undefined, t202694, uint32_t(4)); }), TX(2576)}; invoke(t202692, NM(121), SITE(133366), t202693, uint32_t(2)); }); });
(void)f4875(P15_90428, Value(112.0), MISSING);
(void)({ const Value t202695[] = {P15_90428, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3989, undefined, t202695, uint32_t(4)); });
for (Walk t202696(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t202696.next();) { Value x_90429 = t202696.now();
(void)({ const Value t202697 = P15_90428; ({ const Value t202698[] = {({ const Value t202699[] = {Value((num(x_90429) - 4.0)), Value(406.0), add(x_90429, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3900, undefined, t202699, uint32_t(5)); }), TX(45)}; invoke(t202697, NM(196), SITE(133367), t202698, uint32_t(2)); }); });
}
(void)({ const Value t202700[] = {P15_90428, Value(122.0), Value(406.0)}; call(G.tops_3979, undefined, t202700, uint32_t(3)); });
return undefined;
}
// over 121338
Value w15244(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90466 = c[0]; Value back5_90467 = c[1]; 
if (!truthy(back5_90467)) {
return undefined;
}
for (Walk t202889(listed({Value(34.0)})); t202889.next();) { Value x_90468 = t202889.now();
{
(void)({ const Value t202890 = P15_90466; ({ const Value t202891[] = {glue({TX(1694), x_90468, TX(9137), x_90468, TX(9138)}), Value(3.0), TX(2594), Value(1.0)}; invoke(t202890, NM(1847), SITE(133424), t202891, uint32_t(4)); }); });
(void)({ const Value t202892 = P15_90466; ({ const Value t202893[] = {glue({TX(1694), add(x_90468, Value(1.0)), TX(9137), add(x_90468, Value(1.0)), TX(9138)}), Value(0.8), TX(1477), Value(0.4)}; invoke(t202892, NM(1847), SITE(133425), t202893, uint32_t(4)); }); });
}
}
(void)({ const Value t202894 = P15_90466; ({ const Value t202895[] = {({ const Value t202896[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3900, undefined, t202896, uint32_t(5)); }), TX(2594)}; invoke(t202894, NM(196), SITE(133426), t202895, uint32_t(2)); }); });
(void)({ const Value t202897 = P15_90466; ({ const Value t202898[] = {({ const Value t202899[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3900, undefined, t202899, uint32_t(5)); }), TX(2577)}; invoke(t202897, NM(196), SITE(133427), t202898, uint32_t(2)); }); });
for (Walk t202900(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t202900.next();) { const Value t202901 = listOf(t202900.now()); Value dx_90469 = element(t202901, 0.0); Value y_90470 = element(t202901, 1.0); Value c2_90471 = element(t202901, 2.0);
{
for (Walk t202902(listed({add(Value((-52.0)), dx_90469), add(Value(52.0), dx_90469)})); t202902.next();) { Value x_90473 = t202902.now();
{
(void)({ const Value t202903 = P15_90466; ({ const Value t202904[] = {({ const Value t202905[] = {x_90473, add(y_90470, Value(33.0)), Value(32.0)}; call(G.ov_3901, undefined, t202905, uint32_t(3)); }), Value(2.4), TX(2596), Value(1.0)}; invoke(t202903, NM(198), SITE(133428), t202904, uint32_t(4)); }); });
(void)({ const Value t202906 = P15_90466; ({ const Value t202907[] = {({ const Value t202908[] = {x_90473, add(y_90470, Value(33.0)), Value(29.6)}; call(G.ov_3901, undefined, t202908, uint32_t(3)); }), Value(0.8), TX(2594), Value(0.7)}; invoke(t202906, NM(198), SITE(133429), t202907, uint32_t(4)); }); });
(void)({ const Value t202909 = P15_90466; ({ const Value t202910[] = {({ const Value t202911[] = {x_90473, add(y_90470, Value(33.0)), Value(2.6)}; call(G.ov_3901, undefined, t202911, uint32_t(3)); }), TX(2576)}; invoke(t202909, NM(196), SITE(133430), t202910, uint32_t(2)); }); });
{ double i_90474 = 0.0;
for (; (i_90474 < 9.0); (i_90474 = (i_90474 + 1.0))) {
(void)({ const Value t202913 = P15_90466; ({ const Value t202914[] = {glue({TX(1694), x_90473, TX(1), add(y_90470, Value(33.0)), TX(2547), ({ const Value t202915[] = {add(x_90473, Value((29.0 * std::cos((i_90474 * 0.698)))))}; call(G.N4_3897, undefined, t202915, uint32_t(1)); }), TX(1), ({ const Value t202916[] = {({ Value t202917 = add(y_90470, Value(33.0)); add(t202917, Value((29.0 * std::sin((i_90474 * 0.698))))); })}; call(G.N4_3897, undefined, t202916, uint32_t(1)); })}), Value(0.25), TX(2594), Value(0.5)}; invoke(t202913, NM(198), SITE(133431), t202914, uint32_t(4)); }); });
} }
}
}
Value L3_90472 = Value(function(w15245, "L3", 0, {P15_90466, dx_90469, y_90470, c2_90471}, 2));
(void)({ const Value t202918[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L3_90472, undefined, t202918, uint32_t(4)); });
(void)({ const Value t202919[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L3_90472, undefined, t202919, uint32_t(3)); });
(void)({ const Value t202920[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L3_90472, undefined, t202920, uint32_t(3)); });
(void)({ const Value t202921 = P15_90466; ({ const Value t202922[] = {glue({TX(1694), add(Value(33.0), dx_90469), TX(1), add(y_90470, Value(86.0)), TX(2547), add(Value(42.0), dx_90469), TX(1), add(y_90470, Value(90.0))}), Value(2.4), TX(2555), Value(1.0)}; invoke(t202921, NM(198), SITE(133432), t202922, uint32_t(4)); }); });
(void)({ const Value t202923 = P15_90466; ({ const Value t202924[] = {({ const Value t202925[] = {add(Value((-31.0)), dx_90469), add(y_90470, Value(78.0)), add(Value((-12.0)), dx_90469), add(y_90470, Value(82.0)), Value(1.6)}; call(G.bx_3900, undefined, t202925, uint32_t(5)); }), TX(2555)}; invoke(t202923, NM(196), SITE(133433), t202924, uint32_t(2)); }); });
(void)({ const Value t202926 = P15_90466; ({ const Value t202927[] = {glue({TX(1694), add(Value((-20.0)), dx_90469), TX(1), add(y_90470, Value(74.0)), TX(2547), add(Value((-21.0)), dx_90469), TX(1), add(y_90470, Value(79.0))}), Value(2.2), TX(2594), Value(1.0)}; invoke(t202926, NM(198), SITE(133434), t202927, uint32_t(4)); }); });
(void)({ const Value t202928 = P15_90466; ({ const Value t202929[] = {({ const Value t202930[] = {add(Value((-10.0)), dx_90469), add(y_90470, Value(30.0)), Value(8.0)}; call(G.ov_3901, undefined, t202930, uint32_t(3)); }), Value(2.0), TX(2576), Value(1.0)}; invoke(t202928, NM(198), SITE(133435), t202929, uint32_t(4)); }); });
}
}
(void)f4877(P15_90466);
return undefined;
}
// back 122348
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90661 = c[0]; 
(void)({ const Value t204239 = P15_90661; ({ const Value t204240[] = {({ const Value t204241[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3900, undefined, t204241, uint32_t(5)); }), TX(2607), Value(0.8)}; invoke(t204239, NM(196), SITE(133888), t204240, uint32_t(3)); }); });
(void)f4834(P15_90661, TX(46), Value(56.0), 76.0, 10.0, TX(2594), undefined);
(void)f4834(P15_90661, TX(1905), Value(56.0), 56.0, 4.6, TX(2555), undefined);
(void)({ const Value t204242 = P15_90661; ({ const Value t204243[] = {({ const Value t204244[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3902, undefined, t204244, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.7)}; invoke(t204242, NM(198), SITE(133889), t204243, uint32_t(4)); }); });
(void)({ const Value t204245[] = {P15_90661, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_3963, undefined, t204245, uint32_t(6)); });
(void)({ const Value t204246[] = {P15_90661, Value(29.0), Value(42.0), TX(2577), Value(73.0), Value(66.0)}; call(G.bump2_7049, undefined, t204246, uint32_t(6)); });
(void)({ const Value t204247 = P15_90661; ({ const Value t204248[] = {TX(1475), ({ const Value t204249[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3900, undefined, t204249, uint32_t(5)); })}; invoke(t204247, NM(272), SITE(133890), t204248, uint32_t(2)); }); });
return undefined;
}
// back 122896
Value w15357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90767 = c[0]; 
(void)({ const Value t204795 = P15_90767; ({ const Value t204796[] = {({ const Value t204797[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3900, undefined, t204797, uint32_t(5)); }), Value(0.8), TX(2550), Value(0.6)}; invoke(t204795, NM(198), SITE(134044), t204796, uint32_t(4)); }); });
(void)({ const Value t204798[] = {P15_90767, ({ const Value t204799[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3900, undefined, t204799, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_3943, undefined, t204798, uint32_t(5)); });
(void)({ const Value t204800 = P15_90767; ({ const Value t204801[] = {({ const Value t204802[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3900, undefined, t204802, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t204800, NM(196), SITE(134045), t204801, uint32_t(2)); }); });
(void)({ const Value t204803 = P15_90767; ({ const Value t204804[] = {({ const Value t204805[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3901, undefined, t204805, uint32_t(4)); }), TX(2577)}; invoke(t204803, NM(196), SITE(134046), t204804, uint32_t(2)); }); });
(void)({ const Value t204806 = P15_90767; ({ const Value t204807[] = {({ const Value t204808[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3901, undefined, t204808, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t204806, NM(251), SITE(134047), t204807, uint32_t(4)); }); });
(void)({ const Value t204809 = P15_90767; ({ const Value t204810[] = {({ const Value t204811[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3900, undefined, t204811, uint32_t(4)); }), TX(1477)}; invoke(t204809, NM(196), SITE(134048), t204810, uint32_t(2)); }); });
(void)({ const Value t204812[] = {P15_90767, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3963, undefined, t204812, uint32_t(6)); });
(void)({ const Value t204813[] = {P15_90767, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3963, undefined, t204813, uint32_t(6)); });
(void)({ const Value t204814[] = {P15_90767, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_4022, undefined, t204814, uint32_t(5)); });
(void)({ const Value t204815[] = {P15_90767, Value(108.0), Value(82.0)}; call(G.moontail_4020, undefined, t204815, uint32_t(3)); });
return undefined;
}
// function 123064
Value w15375(const Call& c) { (void)c;     Value q2_90796 = c[0]; 
Value hard_90797 = ({ const Value t204945 = q2_90796; ({ const Value t204946[] = {TX(1450)}; invoke(t204945, NM(1089), SITE(134087), t204946, uint32_t(1)); }); }); const Value t204953 = listOf(({ const Value t204951 = ({ const Value t204949 = ({ const Value t204947 = q2_90796; ({ const Value t204948[] = {TX(1450), TX(2)}; invoke(t204947, NM(1561), SITE(134088), t204948, uint32_t(2)); }); }); ({ const Value t204950[] = {TX(1)}; invoke(t204949, NM(20), SITE(134089), t204950, uint32_t(1)); }); }); ({ const Value t204952[] = {global(NM(1073), SITE(134090))}; invoke(t204951, NM(16), SITE(134091), t204952, uint32_t(1)); }); })); Value x_90798 = element(t204953, 0.0); Value y_90799 = element(t204953, 1.0);
return made(SHAPE(2125), {x_90798, y_90799, hard_90797});
}
// function 123088
Value w15380(const Call& c) { (void)c;     Value v_90805 = c[0]; 
return Value((std::fabs(num(get(v_90805, NM(7), SITE(134097)))) > 0.01));
}
// dress7 125308
Value w15472(const Call& c) { (void)c;     Value P15_91435 = c[0]; Value col_91436 = c[1]; Value f3_91437 = c[2]; 
if (!truthy(col_91436)) {
return call(f3_91437, undefined, nullptr, uint32_t(0));
}
Value k_91438 = get(P15_91435, NM(158), SITE(135661));
(void)({ const Value t209517 = ({ Obj* t209516 = object(6); copyInto(t209516, k_91438); t209516->put(NM(6), col_91436); t209516->put(NM(153), f15473(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.55, col_91436)); t209516->put(NM(218), f15473(listed({Value(0.0), Value(0.0), Value(0.0)}), 0.3, col_91436)); t209516->put(NM(286), f15473(listed({Value(255.0), Value(255.0), Value(255.0)}), 0.28, col_91436)); t209516->put(NM(254), f15473(listed({Value(6.0), Value(8.0), Value(9.0)}), 0.78, col_91436)); Value{t209516}; }); set(P15_91435, NM(158), t209517, SITE(135662)); t209517; });
(void)call(f3_91437, undefined, nullptr, uint32_t(0));
(void)({ const Value t209518 = k_91438; set(P15_91435, NM(158), t209518, SITE(135663)); t209518; });
return undefined;
}
// dash 126968
Value w15538(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91781 = c[0]; 
(void)({ const Value t213035 = P15_91781; ({ const Value t213036[] = {({ const Value t213037[] = {TX(10833)}; call(G.shut_4056, undefined, t213037, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213035, NM(196), SITE(136842), t213036, uint32_t(2)); }); });
(void)({ const Value t213038 = P15_91781; ({ const Value t213039[] = {TX(10834), Value(0.4), TX(2577), Value(0.5)}; invoke(t213038, NM(198), SITE(136843), t213039, uint32_t(4)); }); });
(void)({ const Value t213040 = P15_91781; ({ const Value t213041[] = {({ const Value t213042[] = {TX(10835)}; call(G.shut_4056, undefined, t213042, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t213040, NM(251), SITE(136844), t213041, uint32_t(4)); }); });

(void)f15539(({ const Value t213043[] = {TX(10836)}; call(G.shut_4056, undefined, t213043, uint32_t(1)); }), (-46.0), (-16.0), P15_91781);
(void)f15539(({ const Value t213044[] = {TX(10837)}; call(G.shut_4056, undefined, t213044, uint32_t(1)); }), (-60.0), (-23.0), P15_91781);
for (Walk t213045(listed({listed({TX(10838), Value(0.0)}), listed({TX(10839), Value(0.0)}), listed({TX(10840), Value(0.0)}), listed({TX(10841), Value(0.0)}), listed({TX(10842), Value(0.0)})})); t213045.next();) { const Value t213046 = listOf(t213045.now()); Value d_91787 = element(t213046, 0.0); Value y_91788 = element(t213046, 1.0);
(void)({ const Value t213047 = P15_91781; ({ const Value t213048[] = {d_91787, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t213047, NM(198), SITE(136845), t213048, uint32_t(4)); }); });
}

(void)f15540(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_91781);
(void)f15540(Value(12.6), (-27.2), 10.2, Value(200.0), P15_91781);
(void)f15540(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_91781);
(void)f15540(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_91781);
(void)f15540(Value(27.0), (-22.8), 3.8, Value(110.0), P15_91781);
(void)f15540(Value(27.0), (-31.6), 3.8, Value(70.0), P15_91781);
for (Walk t213049(listed({Value(42.4), Value(52.0), Value(61.6)})); t213049.next();) { Value x_91793 = t213049.now();
(void)f15540(x_91793, (-31.0), 4.4, undefined, P15_91781);
}
{ double x_91794 = 40.0;
for (; (x_91794 < 68.0); (void)(x_91794 = (x_91794 + 4.0))) {
{
(void)({ const Value t213051 = P15_91781; ({ const Value t213052[] = {glue({TX(1694), Value(x_91794), TX(10843)}), Value(1.2), TX(1476), Value(1.0)}; invoke(t213051, NM(198), SITE(136846), t213052, uint32_t(4)); }); });
(void)({ const Value t213053 = P15_91781; ({ const Value t213054[] = {({ const Value t213055[] = {Value(x_91794), Value((-46.4)), Value(1.0)}; call(G.ov2_4058, undefined, t213055, uint32_t(3)); }), TX(1476)}; invoke(t213053, NM(196), SITE(136847), t213054, uint32_t(2)); }); });
}
} }
(void)({ const Value t213056 = P15_91781; ({ const Value t213057[] = {({ const Value t213058[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov2_4058, undefined, t213058, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t213056, NM(196), SITE(136848), t213057, uint32_t(2)); }); });
(void)({ const Value t213059 = P15_91781; ({ const Value t213060[] = {({ const Value t213061[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov2_4058, undefined, t213061, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t213059, NM(196), SITE(136849), t213060, uint32_t(2)); }); });
(void)({ const Value t213062[] = {P15_91781, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent3_4067, undefined, t213062, uint32_t(7)); });
(void)({ const Value t213063[] = {P15_91781, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent3_4067, undefined, t213063, uint32_t(7)); });
return undefined;
}
// front 127524
Value w15559(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91886 = c[0]; 
(void)({ const Value t214061 = P15_91886; ({ const Value t214062[] = {({ const Value t214063[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_4058, undefined, t214063, uint32_t(4)); }), TX(2576)}; invoke(t214061, NM(196), SITE(137177), t214062, uint32_t(2)); }); });
(void)({ const Value t214064 = P15_91886; ({ const Value t214065[] = {({ const Value t214066[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_4058, undefined, t214066, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t214064, NM(251), SITE(137178), t214065, uint32_t(4)); }); });
(void)({ const Value t214067 = P15_91886; ({ const Value t214068[] = {({ const Value t214069[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov2_4058, undefined, t214069, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t214067, NM(198), SITE(137179), t214068, uint32_t(4)); }); });
(void)({ const Value t214070[] = {P15_91886, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_4072, undefined, t214070, uint32_t(2)); });
(void)({ const Value t214071[] = {P15_91886, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t214071, uint32_t(3)); });
(void)({ const Value t214072[] = {P15_91886, ({ const Value t214073[] = {TX(11025)}; call(G.half2_4054, undefined, t214073, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_4073, undefined, t214072, uint32_t(4)); });
Value t_91887 = ({ const Value t214074[] = {TX(11026)}; call(G.half2_4054, undefined, t214074, uint32_t(1)); });
(void)({ const Value t214075 = P15_91886; ({ const Value t214076[] = {t_91887}; invoke(t214075, NM(196), SITE(137180), t214076, uint32_t(1)); }); });
(void)({ const Value t214077 = P15_91886; ({ const Value t214078[] = {t_91887, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t214077, NM(251), SITE(137181), t214078, uint32_t(4)); }); });
(void)({ const Value t214079 = P15_91886; ({ const Value t214080[] = {t_91887, Value(0.4), TX(2550), Value(0.7)}; invoke(t214079, NM(198), SITE(137182), t214080, uint32_t(4)); }); });
(void)({ const Value t214081[] = {P15_91886, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_4072, undefined, t214081, uint32_t(2)); });
(void)({ const Value t214082[] = {P15_91886, Value(138.0), Value(1.0)}; call(G.hat2_4075, undefined, t214082, uint32_t(3)); });
(void)({ const Value t214083 = P15_91886; ({ const Value t214084[] = {({ const Value t214085[] = {TX(11027)}; call(G.half2_4054, undefined, t214085, uint32_t(1)); }), TX(1477)}; invoke(t214083, NM(196), SITE(137183), t214084, uint32_t(2)); }); });
Value b_91888 = ({ const Value t214086[] = {TX(11028)}; call(G.half2_4054, undefined, t214086, uint32_t(1)); });
(void)({ const Value t214087 = P15_91886; ({ const Value t214088[] = {b_91888}; invoke(t214087, NM(196), SITE(137184), t214088, uint32_t(1)); }); });
(void)({ const Value t214089 = P15_91886; ({ const Value t214090[] = {b_91888, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t214089, NM(251), SITE(137185), t214090, uint32_t(4)); }); });
(void)({ const Value t214091 = P15_91886; ({ const Value t214092[] = {b_91888, Value(0.4), TX(1477), Value(0.6)}; invoke(t214091, NM(198), SITE(137186), t214092, uint32_t(4)); }); });
for (Walk t214093(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t214093.next();) { Value x_91892 = t214093.now();
{
(void)({ const Value t214094 = P15_91886; ({ const Value t214095[] = {glue({TX(1694), x_91892, TX(11029), x_91892, TX(11030), Value((num(x_91892) * 0.8)), TX(11031)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t214094, NM(198), SITE(137187), t214095, uint32_t(4)); }); });
(void)({ const Value t214096 = P15_91886; ({ const Value t214097[] = {glue({TX(1694), Value((num(x_91892) - 0.6)), TX(11029), Value((num(x_91892) - 0.6)), TX(11030), Value(((num(x_91892) * 0.8) - 0.6)), TX(11031)}), Value(0.8), TX(1628), Value(0.25)}; invoke(t214096, NM(198), SITE(137188), t214097, uint32_t(4)); }); });
}
}
(void)({ const Value t214098 = P15_91886; ({ const Value t214099[] = {({ const Value t214100[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4059, undefined, t214100, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t214098, NM(196), SITE(137189), t214099, uint32_t(2)); }); });
{ double y_91893 = 45.0;
for (; (y_91893 < 69.0); (void)(y_91893 = (y_91893 + 2.2))) {
(void)({ const Value t214102 = P15_91886; ({ const Value t214103[] = {glue({TX(10928), ({ const Value t214104[] = {Value(y_91893)}; call(G.R_4050, undefined, t214104, uint32_t(1)); }), TX(10929)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t214102, NM(198), SITE(137190), t214103, uint32_t(4)); }); });
} }
(void)({ const Value t214105 = P15_91886; ({ const Value t214106[] = {({ const Value t214107[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4059, undefined, t214107, uint32_t(5)); }), Value(0.45), TX(1477), Value(0.8)}; invoke(t214105, NM(198), SITE(137191), t214106, uint32_t(4)); }); });
Value c2_91889 = ({ const Value t214108[] = {TX(11032)}; call(G.shut_4056, undefined, t214108, uint32_t(1)); });
(void)({ const Value t214109 = P15_91886; ({ const Value t214110[] = {c2_91889}; invoke(t214109, NM(121), SITE(137192), t214110, uint32_t(1)); }); });
(void)({ const Value t214111 = P15_91886; ({ const Value t214112[] = {c2_91889, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t214111, NM(1848), SITE(137193), t214112, uint32_t(4)); }); });
(void)({ const Value t214113 = P15_91886; ({ const Value t214114[] = {c2_91889, Value(0.4), TX(2550), Value(0.7)}; invoke(t214113, NM(1847), SITE(137194), t214114, uint32_t(4)); }); });
(void)({ const Value t214115[] = {P15_91886, ({ const Value t214116[] = {TX(11010)}; call(G.run4_4057, undefined, t214116, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4080, undefined, t214115, uint32_t(5)); });
(void)({ const Value t214117 = P15_91886; ({ const Value t214118[] = {TX(11009), Value(1.2), TX(1477), Value(1.0)}; invoke(t214117, NM(1847), SITE(137195), t214118, uint32_t(4)); }); });
(void)({ const Value t214119 = P15_91886; ({ const Value t214120[] = {({ const Value t214121[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_4058, undefined, t214121, uint32_t(4)); }), TX(1477)}; invoke(t214119, NM(121), SITE(137196), t214120, uint32_t(2)); }); });
(void)({ const Value t214122 = P15_91886; ({ const Value t214123[] = {({ const Value t214124[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_4058, undefined, t214124, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t214122, NM(1848), SITE(137197), t214123, uint32_t(4)); }); });
(void)({ const Value t214125[] = {P15_91886, TX(11033), Value(3.4), TX(1477), Value(0.1)}; call(G.tube6_4080, undefined, t214125, uint32_t(5)); });
(void)({ const Value t214126[] = {P15_91886, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_4074}; call(G.limb4_4072, undefined, t214126, uint32_t(3)); });
for (Walk t214127(listed({listed({TX(11034), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(11035), Value(3.8), TX(1476)})})); t214127.next();) { const Value t214128 = listOf(t214127.now()); Value d_91894 = element(t214128, 0.0); Value w_91895 = element(t214128, 1.0); Value q2_91896 = element(t214128, 2.0);
{
(void)({ const Value t214129 = P15_91886; ({ const Value t214130[] = {d_91894, add(w_91895, Value(0.5)), TX(1477), Value(0.7)}; invoke(t214129, NM(1847), SITE(137198), t214130, uint32_t(4)); }); });
(void)({ const Value t214131 = P15_91886; ({ const Value t214132[] = {d_91894, w_91895, q2_91896, Value(1.0)}; invoke(t214131, NM(1847), SITE(137199), t214132, uint32_t(4)); }); });
(void)({ const Value t214133 = P15_91886; ({ const Value t214134[] = {d_91894, Value((num(w_91895) * 0.25)), TX(1628), Value(0.4)}; invoke(t214133, NM(1847), SITE(137200), t214134, uint32_t(4)); }); });
}
}
(void)({ const Value t214135[] = {P15_91886, Value(30.0), Value(12.0)}; call(G.tread_4079, undefined, t214135, uint32_t(3)); });
(void)({ const Value t214136 = P15_91886; ({ const Value t214137[] = {TX(11036), Value(0.9), TX(2576), Value(0.9)}; invoke(t214136, NM(1847), SITE(137201), t214137, uint32_t(4)); }); });
(void)({ const Value t214138 = P15_91886; ({ const Value t214139[] = {({ const Value t214140[] = {TX(11037)}; call(G.shut_4056, undefined, t214140, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t214138, NM(121), SITE(137202), t214139, uint32_t(2)); }); });
(void)({ const Value t214141 = P15_91886; ({ const Value t214142[] = {({ const Value t214143[] = {TX(11038)}; call(G.shut_4056, undefined, t214143, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t214141, NM(121), SITE(137203), t214142, uint32_t(2)); }); });
(void)({ const Value t214144 = P15_91886; ({ const Value t214145[] = {({ const Value t214146[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov2_4058, undefined, t214146, uint32_t(3)); }), TX(2576)}; invoke(t214144, NM(121), SITE(137204), t214145, uint32_t(2)); }); });
Value g_91890 = ({ const Value t214147[] = {TX(11039)}; call(G.half2_4054, undefined, t214147, uint32_t(1)); });
(void)({ const Value t214148 = P15_91886; ({ const Value t214149[] = {g_91890}; invoke(t214148, NM(196), SITE(137205), t214149, uint32_t(1)); }); });
(void)({ const Value t214150 = P15_91886; ({ const Value t214151[] = {g_91890, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t214150, NM(251), SITE(137206), t214151, uint32_t(4)); }); });
(void)({ const Value t214152 = P15_91886; ({ const Value t214153[] = {g_91890, Value(0.4), TX(2550), Value(0.8)}; invoke(t214152, NM(198), SITE(137207), t214153, uint32_t(4)); }); });
(void)({ const Value t214154 = P15_91886; ({ const Value t214155[] = {TX(11040), Value(1.3), TX(1477), Value(1.0)}; invoke(t214154, NM(1847), SITE(137208), t214155, uint32_t(4)); }); });
(void)({ const Value t214156 = P15_91886; ({ const Value t214157[] = {({ const Value t214158[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov2_4058, undefined, t214158, uint32_t(4)); }), TX(1477)}; invoke(t214156, NM(121), SITE(137209), t214157, uint32_t(2)); }); });
(void)({ const Value t214159 = P15_91886; ({ const Value t214160[] = {TX(1905), ({ const Value t214161[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov2_4058, undefined, t214161, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t214159, NM(272), SITE(137210), t214160, uint32_t(3)); }); });
(void)({ const Value t214162 = P15_91886; ({ const Value t214163[] = {({ const Value t214164[] = {TX(11041)}; call(G.half2_4054, undefined, t214164, uint32_t(1)); }), TX(1477)}; invoke(t214162, NM(196), SITE(137211), t214163, uint32_t(2)); }); });
Value f3_91891 = ({ const Value t214165[] = {TX(11042)}; call(G.half2_4054, undefined, t214165, uint32_t(1)); });
(void)({ const Value t214166 = P15_91886; ({ const Value t214167[] = {f3_91891}; invoke(t214166, NM(196), SITE(137212), t214167, uint32_t(1)); }); });
(void)({ const Value t214168 = P15_91886; ({ const Value t214169[] = {f3_91891, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t214168, NM(251), SITE(137213), t214169, uint32_t(4)); }); });
(void)({ const Value t214170 = P15_91886; ({ const Value t214171[] = {f3_91891, Value(0.45), TX(2550), Value(0.75)}; invoke(t214170, NM(198), SITE(137214), t214171, uint32_t(4)); }); });
(void)({ const Value t214172 = P15_91886; ({ const Value t214173[] = {TX(202), ({ const Value t214174[] = {TX(11043)}; call(G.shut_4056, undefined, t214174, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t214172, NM(272), SITE(137215), t214173, uint32_t(3)); }); });
(void)({ const Value t214175 = P15_91886; ({ const Value t214176[] = {({ const Value t214177[] = {TX(11043)}; call(G.shut_4056, undefined, t214177, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t214175, NM(1848), SITE(137216), t214176, uint32_t(4)); }); });
(void)({ const Value t214178 = P15_91886; ({ const Value t214179[] = {({ const Value t214180[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov2_4058, undefined, t214180, uint32_t(3)); }), Value(0.35), TX(2555), Value(0.55)}; invoke(t214178, NM(1847), SITE(137217), t214179, uint32_t(4)); }); });
(void)({ const Value t214181 = P15_91886; ({ const Value t214182[] = {TX(8928), ({ const Value t214183[] = {TX(11044)}; call(G.shut_4056, undefined, t214183, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t214181, NM(272), SITE(137218), t214182, uint32_t(3)); }); });
return undefined;
}
// bonnet 128652
Value w15610(const Call& c) { (void)c;     Value P15_92167 = c[0]; 
(void)({ const Value t215902 = P15_92167; ({ const Value t215903[] = {TX(11422), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t215902, NM(251), SITE(137906), t215903, uint32_t(4)); }); });
(void)({ const Value t215904 = P15_92167; ({ const Value t215905[] = {TX(11423), Value(0.4), TX(2550), Value(0.6)}; invoke(t215904, NM(198), SITE(137907), t215905, uint32_t(4)); }); });
(void)({ const Value t215906 = P15_92167; ({ const Value t215907[] = {TX(11424), Value(0.9), TX(1477), Value(1.0)}; invoke(t215906, NM(198), SITE(137908), t215907, uint32_t(4)); }); });
(void)({ const Value t215908 = P15_92167; ({ const Value t215909[] = {TX(11425), Value(0.9), TX(1477), Value(1.0)}; invoke(t215908, NM(198), SITE(137909), t215909, uint32_t(4)); }); });
return undefined;
}
// rear 130080
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92552 = c[0]; 
(void)({ const Value t218422 = P15_92552; ({ const Value t218423[] = {Value(73.0), Value(31.0), Value(22.0)}; invoke(t218422, NM(568), SITE(138883), t218423, uint32_t(3)); }); });
(void)({ const Value t218424 = P15_92552; ({ const Value t218425[] = {TX(11917), TX(1477)}; invoke(t218424, NM(196), SITE(138884), t218425, uint32_t(2)); }); });
(void)({ const Value t218426 = P15_92552; ({ const Value t218427[] = {TX(11918), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t218426, NM(198), SITE(138885), t218427, uint32_t(4)); }); });
(void)({ const Value t218428 = P15_92552; ({ const Value t218429[] = {TX(11919), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t218428, NM(198), SITE(138886), t218429, uint32_t(4)); }); });
(void)({ const Value t218430[] = {P15_92552, ({ const Value t218431[] = {G.S29_4160}; call(G.hull5_4137, undefined, t218431, uint32_t(1)); }), Value(87.5), Value(111.0), made(SHAPE(2130), {Value(0.3), Value(0.45)})}; call(G.shell3_4141, undefined, t218430, uint32_t(5)); });
Value W9_92553 = ({ const Value t218432[] = {listed({listed({Value(0.0), Value(88.0)}), listed({Value(46.6), Value(88.0), Value(1.0)}), listed({Value(33.6), Value(104.4), Value(1.0)}), listed({Value(30.0), Value(105.6)}), listed({Value(0.0), Value(106.0)})})}; call(G.hull5_4137, undefined, t218432, uint32_t(1)); });
(void)({ const Value t218433 = P15_92552; ({ const Value t218434[] = {W9_92553, TX(1477)}; invoke(t218433, NM(196), SITE(138887), t218434, uint32_t(2)); }); });
(void)({ const Value t218435 = P15_92552; ({ const Value t218436[] = {W9_92553, Value(88.0), Value(106.0), listed({listed({Value(0.0), listed({Value(18.0), Value(22.0), Value(25.0)})}), listed({Value(1.0), listed({Value(52.0), Value(66.0), Value(74.0)})})})}; invoke(t218435, NM(251), SITE(138888), t218436, uint32_t(4)); }); });
for (Walk t218437(listed({listed({Value(88.4), Value(46.4), Value(43.2)}), listed({Value(92.6), Value(43.0), Value(40.0)}), listed({Value(96.6), Value(39.8), Value(36.8)}), listed({Value(100.6), Value(36.6), Value(34.0)})})); t218437.next();) { const Value t218438 = listOf(t218437.now()); Value y_92555 = element(t218438, 0.0); Value a2_92556 = element(t218438, 1.0); Value b_92557 = element(t218438, 2.0);
{
Value d_92558 = glue({TX(1694), Value((-num(a2_92556))), TX(1), y_92555, TX(2547), a2_92556, TX(1), y_92555, TX(2547), b_92557, TX(1), add(y_92555, Value(2.9)), TX(2547), Value((-num(b_92557))), TX(1), add(y_92555, Value(2.9)), TX(2548)});
(void)({ const Value t218439 = P15_92552; ({ const Value t218440[] = {d_92558, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t218439, NM(196), SITE(138889), t218440, uint32_t(2)); }); });
(void)({ const Value t218441 = P15_92552; ({ const Value t218442[] = {d_92558, y_92555, add(y_92555, Value(2.9)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.75)})})}; invoke(t218441, NM(251), SITE(138890), t218442, uint32_t(4)); }); });
}
}
(void)({ const Value t218443 = P15_92552; ({ const Value t218444[] = {TX(11920), Value(0.5), TX(1477), Value(0.7)}; invoke(t218443, NM(1847), SITE(138891), t218444, uint32_t(4)); }); });
(void)({ const Value t218445 = P15_92552; ({ const Value t218446[] = {W9_92553, Value(0.5), TX(2550), Value(0.7)}; invoke(t218445, NM(198), SITE(138892), t218446, uint32_t(4)); }); });
(void)({ const Value t218447 = P15_92552; ({ const Value t218448[] = {TX(11921), Value(88.0), Value(109.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t218447, NM(1848), SITE(138893), t218448, uint32_t(4)); }); });
(void)({ const Value t218449 = P15_92552; ({ const Value t218450[] = {({ const Value t218451[] = {listed({listed({Value(0.0), Value(60.0)}), listed({Value(84.0), Value(60.0), Value(1.0)}), listed({Value(87.4), Value(71.0), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4137, undefined, t218451, uint32_t(1)); }), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.22)})})}; invoke(t218449, NM(251), SITE(138894), t218450, uint32_t(4)); }); });
(void)({ const Value t218452 = P15_92552; ({ const Value t218453[] = {TX(11922), TX(1470), Value(0.8)}; invoke(t218452, NM(196), SITE(138895), t218453, uint32_t(3)); }); });
(void)({ const Value t218454 = P15_92552; ({ const Value t218455[] = {TX(11922), Value(45.0), Value(62.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t218454, NM(251), SITE(138896), t218455, uint32_t(4)); }); });
(void)({ const Value t218456 = P15_92552; ({ const Value t218457[] = {TX(11923), Value(0.4), TX(2550), Value(0.6)}; invoke(t218456, NM(198), SITE(138897), t218457, uint32_t(4)); }); });
(void)({ const Value t218458 = P15_92552; ({ const Value t218459[] = {({ const Value t218460[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(52.0), Value(37.0), Value(1.0)}), listed({Value(66.0), Value(36.6), Value(1.0)}), listed({Value(75.0), Value(41.6)}), listed({Value(81.0), Value(50.0), Value(1.0)}), listed({Value(53.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(45.0)})})}; call(G.hull5_4137, undefined, t218460, uint32_t(1)); }), Value(36.0), Value(50.0), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(1.0), TX(1816), Value(0.25)})})}; invoke(t218458, NM(251), SITE(138898), t218459, uint32_t(4)); }); });
(void)({ const Value t218461 = P15_92552; ({ const Value t218462[] = {TX(11924), Value(0.4), TX(2550), Value(0.5)}; invoke(t218461, NM(1847), SITE(138899), t218462, uint32_t(4)); }); });
(void)({ const Value t218463 = P15_92552; ({ const Value t218464[] = {Value(0.0), Value(52.4), Value(52.0), Value(11.0)}; invoke(t218463, NM(600), SITE(138900), t218464, uint32_t(4)); }); });
(void)({ const Value t218465 = P15_92552; ({ const Value t218466[] = {({ const Value t218467[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4139, undefined, t218467, uint32_t(5)); }), TX(1477)}; invoke(t218465, NM(196), SITE(138901), t218466, uint32_t(2)); }); });
(void)({ const Value t218468 = P15_92552; ({ const Value t218469[] = {({ const Value t218470[] = {Value((-15.0)), Value(58.8), Value(30.0), Value(1.8), Value(0.6)}; call(G.rr_4139, undefined, t218470, uint32_t(5)); }), Value(58.8), Value(60.6), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(2577), Value(0.6)})})}; invoke(t218468, NM(251), SITE(138902), t218469, uint32_t(4)); }); });
Value lip_92554 = TX(11925);
(void)({ const Value t218471 = P15_92552; ({ const Value t218472[] = {lip_92554, listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t218471, NM(196), SITE(138903), t218472, uint32_t(2)); }); });
(void)({ const Value t218473 = P15_92552; ({ const Value t218474[] = {lip_92554, Value(66.0), Value(88.4), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(0.9), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(120.0), Value(127.0), Value(132.0)}), Value(0.8)})})}; invoke(t218473, NM(251), SITE(138904), t218474, uint32_t(4)); }); });
(void)({ const Value t218475 = P15_92552; ({ const Value t218476[] = {lip_92554, Value(0.4), TX(1477), Value(0.8)}; invoke(t218475, NM(198), SITE(138905), t218476, uint32_t(4)); }); });
(void)({ const Value t218477 = P15_92552; ({ const Value t218478[] = {({ const Value t218479[] = {Value(69.6), Value(66.0), Value(12.8)}; call(G.el_4140, undefined, t218479, uint32_t(3)); }), TX(1477)}; invoke(t218477, NM(121), SITE(138906), t218478, uint32_t(2)); }); });
(void)({ const Value t218480 = P15_92552; ({ const Value t218481[] = {({ const Value t218482[] = {Value(69.6), Value(66.0), Value(12.4)}; call(G.el_4140, undefined, t218482, uint32_t(3)); }), Value(53.6), Value(78.4), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), listed({Value(60.0), Value(65.0), Value(69.0)})})})}; invoke(t218480, NM(1848), SITE(138907), t218481, uint32_t(4)); }); });
(void)({ const Value t218483 = P15_92552; ({ const Value t218484[] = {({ const Value t218485[] = {Value(69.6), Value(66.0), Value(8.8)}; call(G.el_4140, undefined, t218485, uint32_t(3)); }), Value(0.8), TX(1477), Value(0.8)}; invoke(t218483, NM(1847), SITE(138908), t218484, uint32_t(4)); }); });
(void)({ const Value t218486 = P15_92552; ({ const Value t218487[] = {({ const Value t218488[] = {Value(69.6), Value(66.0), Value(7.8)}; call(G.el_4140, undefined, t218488, uint32_t(3)); }), TX(1477)}; invoke(t218486, NM(121), SITE(138909), t218487, uint32_t(2)); }); });
(void)({ const Value t218489 = P15_92552; ({ const Value t218490[] = {TX(1905), TX(11926)}; invoke(t218489, NM(272), SITE(138910), t218490, uint32_t(2)); }); });
(void)({ const Value t218491 = P15_92552; ({ const Value t218492[] = {TX(46), TX(11927)}; invoke(t218491, NM(272), SITE(138911), t218492, uint32_t(2)); }); });
if (!truthy(({ const Value t218493[] = {P15_92552, TX(182)}; call(G.on2_4143, undefined, t218493, uint32_t(2)); }))) {
{
(void)({ const Value t218494 = P15_92552; ({ const Value t218495[] = {({ const Value t218496[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4139, undefined, t218496, uint32_t(5)); }), listed({Value(178.0), Value(44.0), Value(38.0)})}; invoke(t218494, NM(121), SITE(138912), t218495, uint32_t(2)); }); });
(void)({ const Value t218497 = P15_92552; ({ const Value t218498[] = {({ const Value t218499[] = {Value(64.0), Value(64.0), Value(11.2), Value(2.7), Value(0.3)}; call(G.rr_4139, undefined, t218499, uint32_t(5)); }), Value(0.25), TX(1477), Value(0.5)}; invoke(t218497, NM(1847), SITE(138913), t218498, uint32_t(4)); }); });
}
}
(void)({ const Value t218500 = P15_92552; ({ const Value t218501[] = {TX(11928), TX(1628), Value(0.4)}; invoke(t218500, NM(121), SITE(138914), t218501, uint32_t(3)); }); });
(void)({ const Value t218502 = P15_92552; ({ const Value t218503[] = {({ const Value t218504[] = {Value(37.2), Value(61.4), Value(13.8), Value(8.2), Value(1.0)}; call(G.rr_4139, undefined, t218504, uint32_t(5)); }), TX(1477)}; invoke(t218502, NM(121), SITE(138915), t218503, uint32_t(2)); }); });
(void)({ const Value t218505 = P15_92552; ({ const Value t218506[] = {TX(2569), ({ const Value t218507[] = {Value(38.2), Value(62.4), Value(11.8), Value(6.2), Value(0.7)}; call(G.rr_4139, undefined, t218507, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(208.0)})}; invoke(t218505, NM(272), SITE(138916), t218506, uint32_t(3)); }); });
{ double i_92559 = 0.0;
for (; (i_92559 < 6.0); (i_92559 = (i_92559 + 1.0))) {
(void)({ const Value t218509 = P15_92552; ({ const Value t218510[] = {glue({TX(1694), Value((39.6 + (i_92559 * 1.8))), TX(11929), Value((39.6 + (i_92559 * 1.8))), TX(11930)}), Value(0.22), TX(1477), Value(0.3)}; invoke(t218509, NM(1847), SITE(138917), t218510, uint32_t(4)); }); });
} }
for (Walk t218511(listed({Value(64.0), Value(65.6), Value(67.2)})); t218511.next();) { Value y_92560 = t218511.now();
(void)({ const Value t218512 = P15_92552; ({ const Value t218513[] = {glue({TX(11931), y_92560, TX(11932), y_92560}), Value(0.22), TX(1477), Value(0.3)}; invoke(t218512, NM(1847), SITE(138918), t218513, uint32_t(4)); }); });
}
(void)({ const Value t218514 = P15_92552; ({ const Value t218515[] = {TX(11933), listed({Value(74.0), Value(70.0), Value(64.0)})}; invoke(t218514, NM(196), SITE(138919), t218515, uint32_t(2)); }); });
(void)({ const Value t218516 = P15_92552; ({ const Value t218517[] = {TX(11933), Value(24.6), Value(31.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t218516, NM(251), SITE(138920), t218517, uint32_t(4)); }); });
(void)({ const Value t218518 = P15_92552; ({ const Value t218519[] = {TX(11934), listed({Value(96.0), Value(99.0), Value(106.0)})}; invoke(t218518, NM(196), SITE(138921), t218519, uint32_t(2)); }); });
(void)({ const Value t218520 = P15_92552; ({ const Value t218521[] = {TX(11934), Value(30.4), Value(42.4), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.45), listed({Value(150.0), Value(154.0), Value(162.0)}), Value(0.55)}), listed({Value(1.0), TX(1477), Value(0.6)})})}; invoke(t218520, NM(251), SITE(138922), t218521, uint32_t(4)); }); });
(void)({ const Value t218522 = P15_92552; ({ const Value t218523[] = {TX(11935), Value(0.5), TX(1477), Value(0.8)}; invoke(t218522, NM(198), SITE(138923), t218523, uint32_t(4)); }); });
(void)({ const Value t218524 = P15_92552; ({ const Value t218525[] = {TX(11936), Value(3.0), listed({Value(92.0), Value(92.0), Value(90.0)}), Value(1.0)}; invoke(t218524, NM(1847), SITE(138924), t218525, uint32_t(4)); }); });
(void)({ const Value t218526 = P15_92552; ({ const Value t218527[] = {Value(40.4), Value(25.6), Value(3.6)}; invoke(t218526, NM(772), SITE(138925), t218527, uint32_t(3)); }); });
return undefined;
}
// bonnet 130186
Value w15685(const Call& c) { (void)c;     Value P15_92578 = c[0]; 
Value m3_92579 = TX(11959); Value a2_92580 = TX(11960); Value b_92581 = TX(11961);
(void)({ const Value t218620 = P15_92578; ({ const Value t218621[] = {m3_92579, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.8), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218620, NM(251), SITE(138964), t218621, uint32_t(4)); }); });
{ double i_92582 = 0.0;
for (; (i_92582 < 4.0); (i_92582 = (i_92582 + 1.0))) {
(void)({ const Value t218623 = P15_92578; ({ const Value t218624[] = {glue({TX(1694), Value((2.0 - (i_92582 * 2.0))), TX(1), Value(((-22.4) - (i_92582 * 1.1))), TX(2547), Value((54.0 + (i_92582 * 2.0))), TX(1), Value(((-22.4) - (i_92582 * 1.1)))}), Value(0.35), TX(1816), Value(0.7)}; invoke(t218623, NM(198), SITE(138965), t218624, uint32_t(4)); }); });
} }
for (Walk t218625(listed({a2_92580, b_92581})); t218625.next();) { Value d_92583 = t218625.now();
{
(void)({ const Value t218626 = P15_92578; ({ const Value t218627[] = {d_92583, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1816)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t218626, NM(251), SITE(138966), t218627, uint32_t(4)); }); });
(void)({ const Value t218628 = P15_92578; ({ const Value t218629[] = {d_92583, Value(0.4), TX(2550), Value(0.5)}; invoke(t218628, NM(198), SITE(138967), t218629, uint32_t(4)); }); });
}
}
(void)({ const Value t218630 = P15_92578; ({ const Value t218631[] = {TX(11962), Value(0.9), TX(1477), Value(0.95)}; invoke(t218630, NM(198), SITE(138968), t218631, uint32_t(4)); }); });
return undefined;
}
// id 135610
Value f16008(Value m3_94448) { 
return ({ const Value t228025 = ({ Value t228023; t228023 = ({ const Value t228024 = m3_94448; if (t228024.none()) goto L228022; get(t228024, NM(49), SITE(142526)); }); L228022: t228023; }); truthy(t228025) ? t228025 : Value(0.0); });
}
// function 136399
Value w16106(const Call& c) { (void)c;     Value e_94850 = c[0]; 
return Value(equal(({ Value t228986; t228986 = ({ const Value t228988 = ({ const Value t228987 = e_94850; if (t228987.none()) goto L228985; get(t228987, NM(250), SITE(143404)); }); if (t228988.none()) goto L228985; get(t228988, NM(56), SITE(143405)); }); L228985: t228986; }), TX(8616)));
}
// ours 136861
Value w16142(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95158 = c[0]; Value st4_95159 = c[1]; Value s2_95160 = c[2]; Value ux_95161 = c[3]; Value uz_95162 = c[4]; 
Value v_95163 = ({ const Value t229753[] = {({ const Value t229754 = get(st4_95159, NM(182), SITE(143998)); truthy(t229754) ? t229754 : Value(0.0); })}; call(G.abs11_4310, undefined, t229753, uint32_t(1)); });
if ((less(v_95163, Value(0.3), 0) || !truthy(get(self, NM(53), SITE(143999))))) {
return Value(0.0);
}
Value X_95164 = ({ Value t229755 = get(get(self, NM(53), SITE(144000)), NM(77), SITE(144001)); add(t229755, get(q2_95158, NM(7), SITE(144002))); }); Value len2_95165 = ({ const Value t229756 = get(st4_95159, NM(58), SITE(144003)); truthy(t229756) ? t229756 : Value(4.5); }); Value on13_95166 = Value(function(w16143, "on13", 2, {s2_95160, st4_95159, len2_95165, v_95163, self}, 2));
return Value((truthy(({ const Value t229760[] = {X_95164, get(q2_95158, NM(137), SITE(144005))}; call(on13_95166, undefined, t229760, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t229759 = ux_95161; truthy(t229759) ? t229759 : uz_95162; })) ? (truthy(({ const Value t229757[] = {add(X_95164, Value((num(ux_95161) * 0.5))), ({ Value t229758 = get(q2_95158, NM(137), SITE(144004)); add(t229758, Value((num(uz_95162) * 0.5))); })}; call(on13_95166, undefined, t229757, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// bare6 138057
Value f16222(double X_95696, Value shut3_95688) { 
return ({ const Value t231218 = shut3_95688; ({ const Value t231219[] = {Value(function(w16223, "", 1, {Value(X_95696)}, 2))}; invoke(t231218, NM(55), SITE(145291), t231219, uint32_t(1)); }); });
}
// unit2 138468
Value w16244(const Call& c) { (void)c;     Value c2_95786 = c[0]; 
return listed({Value((num(element(c2_95786, 0.0)) / 255.0)), Value((num(element(c2_95786, 1.0)) / 255.0)), Value((num(element(c2_95786, 2.0)) / 255.0))});
}
// function 138530
Value w16255(const Call& c) { (void)c;     Value v_95823 = c[0]; 
return Value((num(v_95823) / 255.0));
}
// matrix 138533
Value w16256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_95824 = c[0]; 
double k__95825 = ({ double t231510 = (0.3 * num(({ const Value t231508 = get(L3_95824, NM(649), SITE(145529)); truthy(t231508) ? t231508 : Value(0.0); }))); (t231510 * (1.0 - (0.8 * num(({ const Value t231509 = get(L3_95824, NM(665), SITE(145530)); truthy(t231509) ? t231509 : Value(0.0); }))))); }); Value S37_95826 = (truthy(get(L3_95824, NM(329), SITE(145534))) ? ({ const Value t231511 = get(L3_95824, NM(289), SITE(145531)); ({ const Value t231512[] = {Value(function(w16257, "", 2, {L3_95824}, 2))}; invoke(t231511, NM(16), SITE(145532), t231512, uint32_t(1)); }); }) : get(L3_95824, NM(289), SITE(145533))); Value z_95828 = f16258(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_95824, k__95825, S37_95826); Value m3_95829 = ({ const Value t231514 = self; Value t231513 = get(t231514, NM(219), SITE(145535)); if (!truthy(t231513)) { t231513 = ({ const Value t231515[] = {Value(16.0)}; construct(global(NM(528), SITE(145537)), t231515, uint32_t(1)); }); set(t231514, NM(219), t231513, SITE(145536)); } t231513; });
(void)({ const Value t231516 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t231517[] = {Value(function(w16260, "", 2, {z_95828, m3_95829, L3_95824, Value(k__95825), S37_95826}, 2))}; invoke(t231516, NM(21), SITE(145538), t231517, uint32_t(1)); }); });
{ double k_95839 = 0.0;
for (; (k_95839 < 3.0); (k_95839 = (k_95839 + 1.0))) {
(void)({ double t231520 = (12.0 + k_95839); ({ const double t231519 = (num(element(z_95828, k_95839)) / 255.0); put(m3_95829, Value(t231520), Value(t231519)); t231519; }); });
} }
(void)({ const double t231521 = 1.0; put(m3_95829, Value(15.0), Value(t231521)); t231521; });
return m3_95829;
}
// function 139027
Value w16308(const Call& c) { Globals& G = *now_; (void)c;   const Value i_96082 = c.fn->held_()[0];  Value v_96083 = c[0]; Value k_96084 = c[1]; 
return ({ const Value t232551[] = {Value((num(v_96083) / Jmax(0.04, num(element(get(i_96082, NM(219), SITE(146460)), k_96084))))), Value(0.4), Value(2.5)}; call(G.clamp4_224, undefined, t232551, uint32_t(3)); });
}
// strip 139495
Value w16362(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_96453 = c[0]; Value h1_96454 = c[1]; Value t233356 = c[2]; if (t233356.undef()) t233356 = Value((-14.0)); Value from3_96455 = t233356; Value t233357 = c[3]; if (t233357.undef()) t233357 = Value(60.0); Value to_96456 = t233357; 
Value a2_96457 = (truthy(({ const Value t233358 = global(NM(169), SITE(147118)); ({ const Value t233359[] = {h0_96453}; invoke(t233358, NM(1492), SITE(147119), t233359, uint32_t(1)); }); })) ? h0_96453 : listed({h0_96453, h0_96453})); Value b_96458 = (truthy(({ const Value t233360 = global(NM(169), SITE(147120)); ({ const Value t233361[] = {h1_96454}; invoke(t233360, NM(1492), SITE(147121), t233361, uint32_t(1)); }); })) ? h1_96454 : listed({h1_96454, h1_96454})); double n3_96459 = 6.0; Value q2_96460 = Value(array()); double m3_96461 = Jmin(num(to_96456), num(add(get(self, NM(352), SITE(147122)), Value(4.0))));
{ double i_96462 = 0.0;
for (; (i_96462 <= n3_96459); (i_96462 = (i_96462 + 1.0))) {
{
double t_96463 = (i_96462 / n3_96459);
(void)({ const Value t233363 = q2_96460; ({ const Value t233364[] = {listed({({ const Value t233365[] = {from3_96455, Value(m3_96461), Value(t_96463)}; call(G.mix11_4424, undefined, t233365, uint32_t(3)); }), ({ const Value t233366[] = {element(a2_96457, 0.0), element(a2_96457, 1.0), Value(t_96463)}; call(G.mix11_4424, undefined, t233366, uint32_t(3)); }), Value(((i_96462 == 0.0) || (i_96462 == n3_96459)))})}; invoke(t233363, NM(2), SITE(147123), t233364, uint32_t(1)); }); });
}
} }
{ double i_96464 = n3_96459;
for (; (i_96464 >= 0.0); (i_96464 = (i_96464 - 1.0))) {
{
double t_96465 = (i_96464 / n3_96459);
(void)({ const Value t233368 = q2_96460; ({ const Value t233369[] = {listed({({ const Value t233370[] = {from3_96455, Value(m3_96461), Value(t_96465)}; call(G.mix11_4424, undefined, t233370, uint32_t(3)); }), ({ const Value t233371[] = {element(b_96458, 0.0), element(b_96458, 1.0), Value(t_96465)}; call(G.mix11_4424, undefined, t233371, uint32_t(3)); }), Value(((i_96464 == 0.0) || (i_96464 == n3_96459)))})}; invoke(t233368, NM(2), SITE(147124), t233369, uint32_t(1)); }); });
}
} }
return q2_96460;
}
// ground 139523
Value w16368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_96493 = c[0]; Value t233400 = c[1]; if (t233400.undef()) t233400 = Value(1.0); Value a2_96494 = t233400; 
Value e_96495 = Value(array()); Value down5_96496 = ({ const Value t233401[] = {get(self, NM(793), SITE(147136))}; call(G.list3_4425, undefined, t233401, uint32_t(1)); });
{ Value u_96498 = get(self, NM(3434), SITE(147137));
for (; less(u_96498, Value(100.0), 0); (void)(u_96498 = add(u_96498, Value(4.0)))) {
(void)({ const Value t233403 = e_96495; ({ const Value t233404[] = {listed({u_96498, ({ const Value t233405 = self; ({ const Value t233406[] = {u_96498}; invoke(t233405, NM(13), SITE(147138), t233406, uint32_t(1)); }); }), Value(({ Value t233407 = u_96498; equal(t233407, get(self, NM(3434), SITE(147139))); }))})}; invoke(t233403, NM(2), SITE(147140), t233404, uint32_t(1)); }); });
} }
Value d_96497 = ({ const Value t233408[] = {({ const Value t233417 = ({ Arr* t233409 = array(5); spread(t233409, e_96495); t233409->push(listed({Value(100.0), ({ const Value t233410 = self; ({ const Value t233411[] = {Value(100.0)}; invoke(t233410, NM(13), SITE(147141), t233411, uint32_t(1)); }); }), Value(true)})); t233409->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t233409->push(listed({element(({ const Value t233412 = down5_96496; ({ const Value t233413[] = {Value((-1.0))}; invoke(t233412, NM(53), SITE(147142), t233413, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t233409, ({ const Value t233416 = ({ const Value t233414 = down5_96496; ({ const Value t233415[] = {Value(1.0)}; invoke(t233414, NM(226), SITE(147143), t233415, uint32_t(1)); }); }); invoke(t233416, NM(216), SITE(147144), nullptr, uint32_t(0)); })); Value{t233409}; }); ({ const Value t233418[] = {Value(function(w16369, "", 1, {self}, 2))}; invoke(t233417, NM(16), SITE(147145), t233418, uint32_t(1)); }); }), Value(true)}; call(G.curve4_4426, undefined, t233408, uint32_t(2)); });
(void)({ const Value t233419 = d_96497; set(self, NM(566), t233419, SITE(147146)); t233419; });
(void)({ const Value t233420 = get(self, NM(663), SITE(147147)); ({ const Value t233421[] = {d_96497, col_96493, a2_96494}; invoke(t233420, NM(196), SITE(147148), t233421, uint32_t(3)); }); });
return d_96497;
}
// place 141213
Value w16493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_96954 = get(self, NM(232), SITE(148236)); Value w_96955 = get(get(self, NM(77), SITE(148237)), NM(4), SITE(148238)); Value S37_96956 = get(self, NM(631), SITE(148239)); bool round13_96957 = ({ const bool t235579 = ((!truthy(get(self, NM(667), SITE(148240))) && !truthy(get(D10_96954, NM(1798), SITE(148241)))) && !truthy(get(D10_96954, NM(2010), SITE(148242)))); set(self, NM(15), Value(t235579), SITE(148243)); t235579; }); double k_96958 = (round13_96957 ? ({ double t235580 = (num(w_96955) / 2.0); (t235580 / (num(get(S37_96956, NM(152), SITE(148244))) * 1.17)); }) : (num(w_96955) / (200.0 * Jmax(1.0, num(get(D10_96954, NM(2552), SITE(148245)))))));
double X_96959 = ({ double t235581 = (num(w_96955) / 2.0); (t235581 - (round13_96957 ? (num(get(S37_96956, NM(7), SITE(148246))) * k_96958) : 0.0)); }); double Y_96960 = ({ double t235582 = (num(w_96955) / 2.0); (t235582 - (round13_96957 ? (num(get(S37_96956, NM(8), SITE(148247))) * k_96958) : 0.0)); });
return made(SHAPE(1232), {Value(X_96959), Value(Y_96960), Value(k_96958), listed({made(SHAPE(1233), {Value(X_96959), Value(Y_96960), Value(k_96958)})}), Value((200.0 * k_96958)), Value((num(w_96955) / 2.0)), Value(0.0), w_96955, w_96955});
}
// constructor 141237
Value w16501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_96964 = c[0]; Value o_96965 = c[1]; Value f3_96966 = c[2]; 
(void)({ const Value t235588[] = {c2_96964, o_96965}; superCall(self, c.fn, t235588, uint32_t(2), fresh); });
(void)({ const Value t235589 = f3_96966; set(self, NM(299), t235589, SITE(148251)); t235589; });
return self;
}
// playing 143020
Value w16647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_97597 = get(self, NM(2150), SITE(149546));
return Value((!!truthy(get(self, NM(438), SITE(149547))) && (((less(lengthOf(get(self, NM(155), SITE(149548)), SITE(149549)), Value(0.0), 1) || !!truthy(get(self, NM(2910), SITE(149550)))) || (!!truthy(get(self, NM(2037), SITE(149551))) && less(get(get(self, NM(2037), SITE(149552)), NM(147), SITE(149553)), Value(3.0), 0))) || (!!truthy(w_97597) && less(get(w_97597, NM(1474), SITE(149554)), Value((-45.0)), 1)))));
}
// fetchGear 143365
Value w16680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_97790 = c[0]; 
Value i_97791 = ({ const Value t237912 = get(self, NM(35), SITE(150041)); !t237912.none() ? t237912 : Value((-1.0)); }); Value x_97792 = (((less(i_97791, Value(0.0), 3) && ({ Value t237914 = ({ Value t237913 = get(self, NM(826), SITE(150043)); element(t237913, add(i_97791, Value(8.0))); }); equal(t237914, get(G.BIT_3741, NM(35), SITE(150044))); })) && less(({ Value t237915 = get(self, NM(826), SITE(150045)); element(t237915, add(i_97791, Value(9.0))); }), Value(0.0), 1)) ? element(get(self, NM(826), SITE(150042)), i_97791) : Value(NAN)); Value m3_97793 = ((std::fabs((num(x_97792) - num(get(s2_97790, NM(7), SITE(150047))))) < 9.0) ? listed({({ const Value t237916[] = {add(x_97792, Value((less(x_97792, get(s2_97790, NM(7), SITE(150046)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_4558, undefined, t237916, uint32_t(1)); }), ({ const Value t237917[] = {TX(1338), Value(1.3)}; call(G.act_4562, undefined, t237917, uint32_t(2)); }), ({ const Value t237918[] = {Value(function(w16681, "", 1, {i_97791, self}, 2))}; call(G.call2_4563, undefined, t237918, uint32_t(1)); }), ({ const Value t237919[] = {TX(200), Value(1.8)}; call(G.act_4562, undefined, t237919, uint32_t(2)); }), ({ const Value t237920[] = {Value(90.0), Value(0.4)}; call(G.turn4_4561, undefined, t237920, uint32_t(2)); }), ({ const Value t237921[] = {TX(837), Value(1.4)}; call(G.act_4562, undefined, t237921, uint32_t(2)); }), ({ const Value t237922[] = {Value(180.0), Value(0.4)}; call(G.turn4_4561, undefined, t237922, uint32_t(2)); })}) : listed({({ const Value t237923[] = {TX(1170), Value(2.0)}; call(G.act_4562, undefined, t237923, uint32_t(2)); }), ({ const Value t237924[] = {TX(65), Value(0.4)}; call(G.act_4562, undefined, t237924, uint32_t(2)); })}));
(void)({ const Value t237925 = get(s2_97790, NM(581), SITE(150048)); ({ Arr* t237926 = array(3); t237926->push(add(get(s2_97790, NM(158), SITE(150049)), Value(1.0))); t237926->push(Value(0.0)); spread(t237926, m3_97793); const Value t237926r = invoke(t237925, NM(333), SITE(150050), t237926->a, uint32_t(t237926->n)); keep(t237926); t237926r; }); });
return undefined;
}
// behind 143792
Value w16701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97991 = c[0]; Value v_97992 = c[1]; 
if ((!truthy(get(self, NM(438), SITE(150779))) || !truthy(get(self, NM(3211), SITE(150780))))) {
return undefined;
}
Value y_97993 = get(v_97992, NM(8), SITE(150781)); Value X_97994 = get(v_97992, NM(108), SITE(150782)); Value M7_97995 = get(self, NM(1324), SITE(150783));
(void)({ const Value t238736 = x_97991; invoke(t238736, NM(31), SITE(150784), nullptr, uint32_t(0)); });
(void)({ const Value t238737 = TX(706); set(x_97991, NM(172), t238737, SITE(150785)); t238737; });
(void)({ const Value t238738 = TX(86); set(x_97991, NM(171), t238738, SITE(150786)); t238738; });
if (!truthy(get(self, NM(3536), SITE(150787)))) {
{
{ double i_97996 = 0.0;
for (; ({ double t238740 = i_97996; (t238740 < (G.NM3_3740 * 4.0)); }); (void)(i_97996 = (i_97996 + 4.0))) {
if (truthy(element(M7_97995, (i_97996 + 3.0)))) {
{
Value a2_97997 = ({ const Value t238741[] = {element(M7_97995, i_97996)}; call(X_97994, undefined, t238741, uint32_t(1)); }); Value b_97998 = ({ const Value t238742[] = {element(M7_97995, (i_97996 + 1.0))}; call(X_97994, undefined, t238742, uint32_t(1)); });
if ((less(b_97998, Value(0.0), 0) || less(a2_97997, get(v_97992, NM(4), SITE(150788)), 1))) {
continue;
}
bool oil3_97999 = equal(element(M7_97995, (i_97996 + 3.0)), Value(2.0));
(void)({ const Value t238743 = element(M7_97995, (i_97996 + 2.0)); set(x_97991, NM(45), t238743, SITE(150789)); t238743; });
(void)({ const Value t238748 = (truthy(get(self, NM(299), SITE(150791))) ? ({ const Value t238744 = self; ({ const Value t238745[] = {({ Value t238746 = G.MARKR_4579; element(t238746, (num(element(M7_97995, (i_97996 + 3.0))) - 1.0)); })}; invoke(t238744, NM(299), SITE(150790), t238745, uint32_t(1)); }); }) : ({ Value t238747 = G.MARK_4578; element(t238747, (num(element(M7_97995, (i_97996 + 3.0))) - 1.0)); })); set(x_97991, NM(25), t238748, SITE(150792)); t238748; });
(void)({ const Value t238749 = x_97991; ({ const Value t238750[] = {a2_97997, add(y_97993, Value((oil3_97999 ? 1.0 : 0.0))), Value(Jmax(1.0, (num(b_97998) - num(a2_97997)))), Value((oil3_97999 ? 1.5 : 2.0))}; invoke(t238749, NM(44), SITE(150793), t238750, uint32_t(4)); }); });
}
}
} }
}
}
(void)({ const double t238751 = 1.0; set(x_97991, NM(45), Value(t238751), SITE(150794)); t238751; });
if (truthy(get(self, NM(75), SITE(150795)))) {
{
Value p_98000 = ({ const Value t238752[] = {get(self, NM(75), SITE(150796))}; call(X_97994, undefined, t238752, uint32_t(1)); });
if ((less(p_98000, add(get(v_97992, NM(4), SITE(150797)), Value(20.0)), 0) && less(p_98000, Value((-400.0)), 1))) {
(void)({ const Value t238753 = self; ({ const Value t238754[] = {x_97991, v_97992, p_98000}; invoke(t238753, NM(356), SITE(150798), t238754, uint32_t(3)); }); });
}
if ((less(get(self, NM(561), SITE(150799)), Value(25.0), 0) && less(get(get(self, NM(966), SITE(150800)), NM(1799), SITE(150801)), Value(3.0), 0))) {
(void)({ const Value t238755 = self; ({ const Value t238756[] = {x_97991, v_97992}; invoke(t238755, NM(262), SITE(150802), t238756, uint32_t(2)); }); });
}
}
}
(void)({ const Value t238757 = self; ({ const Value t238758[] = {x_97991, v_97992}; invoke(t238757, NM(3439), SITE(150803), t238758, uint32_t(2)); }); });
(void)({ const Value t238759 = self; ({ const Value t238760[] = {x_97991, v_97992}; invoke(t238759, NM(1736), SITE(150804), t238760, uint32_t(2)); }); });
(void)({ const Value t238761 = self; ({ const Value t238762[] = {x_97991, v_97992, Value(0.0)}; invoke(t238761, NM(3001), SITE(150805), t238762, uint32_t(3)); }); });
{ double i_98001 = 0.0;
for (; ({ double t238764 = i_98001; less(Value(t238764), lengthOf(get(self, NM(155), SITE(150806)), SITE(150807)), 0); }); (i_98001 = (i_98001 + 1.0))) {
if (!truthy(get(({ Value t238765 = get(self, NM(155), SITE(150808)); element(t238765, i_98001); }), NM(2518), SITE(150809)))) {
(void)({ const Value t238766 = self; ({ const Value t238767[] = {x_97991, v_97992, ({ Value t238768 = get(self, NM(155), SITE(150810)); element(t238768, i_98001); })}; invoke(t238766, NM(629), SITE(150811), t238767, uint32_t(3)); }); });
}
} }
(void)({ const Value t238769 = x_97991; invoke(t238769, NM(38), SITE(150812), nullptr, uint32_t(0)); });
return undefined;
}
// function 144387
Value w16730(const Call& c) { (void)c;   const Value n3_98293 = c.fn->held_()[0]; const Value x_98277 = c.fn->held_()[1]; const Value ox_98278 = c.fn->held_()[2]; const Value k_98280 = c.fn->held_()[3]; const Value y_98279 = c.fn->held_()[4];  Value p_98307 = c[0]; Value i_98308 = c[1]; 
return ({ const Value t239549 = ({ const Value t239546 = i_98308; !truthy(t239546) ? t239546 : Value(less(i_98308, Value((num(n3_98293) - 1.0)), 0)); }); !truthy(t239549) ? t239549 : ({ const Value t239547 = x_98277; ({ const Value t239548[] = {add(ox_98278, Value((num(element(p_98307, 0.0)) * num(k_98280)))), Value((num(y_98279) - ((num(element(p_98307, 1.0)) - 0.012) * num(k_98280))))}; invoke(t239547, NM(180), SITE(151565), t239548, uint32_t(2)); }); }); });
}
// constructor 144795
Value w16764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240085 = ({ Obj* t240084 = object(1); copyInto(t240084, G.REST2_4589); Value{t240084}; }); set(self, NM(236), t240085, SITE(151980)); t240085; });
(void)({ const double t240086 = (-1.0); set(self, NM(147), Value(t240086), SITE(151981)); t240086; });
(void)({ const Value t240087 = TX(2); set(self, NM(56), t240087, SITE(151982)); t240087; });
(void)({ const Value t240088 = null; set(self, NM(527), t240088, SITE(151983)); t240088; });
(void)({ const Value t240090 = ({ const Value t240089[] = {Value(340.0)}; construct(global(NM(528), SITE(151984)), t240089, uint32_t(1)); }); set(self, NM(537), t240090, SITE(151985)); t240090; });
(void)({ const bool t240091 = false; set(self, NM(499), Value(t240091), SITE(151986)); t240091; });
(void)({ const Value t240092 = Value(array()); set(self, NM(3550), t240092, SITE(151987)); t240092; });
(void)({ const double t240093 = 0.0; set(self, NM(1232), Value(t240093), SITE(151988)); t240093; });
(void)({ const double t240094 = 0.0; set(self, NM(1151), Value(t240094), SITE(151989)); t240094; });
(void)({ const Value t240095 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(131), t240095, SITE(151990)); t240095; });
return self;
}
// at 145147
Value w16783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98701 = c[0]; Value q2_98702 = c[1]; Value x_98703 = c[2]; Value side7_98704 = c[3]; Value up6_98705 = c[4]; 
return ({ const Value t240661 = get(A3_98701, NM(1459), SITE(152542)); ({ const Value t240662[] = {add(get(q2_98702, NM(53), SITE(152543)), x_98703), add(({ const Value t240663 = get(q2_98702, NM(109), SITE(152544)); truthy(t240663) ? t240663 : Value(0.0); }), side7_98704), up6_98705}; invoke(t240661, NM(853), SITE(152545), t240662, uint32_t(3)); }); });
}
// th 146462
Value w16888(const Call& c) { (void)c;     Value n3_99365 = c[0]; 
return (!equal(Value(kindOf(n3_99365)), TX(1805)) ? n3_99365 : (less(n3_99365, Value(1000.0), 3) ? ({ const Value t242564 = Value(toStr(n3_99365)); ({ const Value t242565[] = {regex(TX(13933), "g"), TX(13934)}; invoke(t242564, NM(1561), SITE(154425), t242565, uint32_t(2)); }); }) : Value(toStr(n3_99365))));
}
// write 146509
Value w16909(const Call& c) { (void)c;     Value k_99388 = c[0]; Value v_99389 = c[1]; 
{ try {
(void)({ const Value t242606 = global(NM(3599), SITE(154459)); ({ const Value t242607[] = {k_99388, ({ const Value t242608 = global(NM(2645), SITE(154460)); ({ const Value t242609[] = {v_99389}; invoke(t242608, NM(2646), SITE(154461), t242609, uint32_t(1)); }); })}; invoke(t242606, NM(3602), SITE(154462), t242607, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t242605) { (void)t242605; 
return Value(false);
} }
}
// doused 147628
Value w17027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_99673 = get(self, NM(966), SITE(155560));
if (truthy(({ const Value t243734 = get(n3_99673, NM(2449), SITE(155561)); truthy(t243734) ? t243734 : Value((!truthy(get(n3_99673, NM(1232), SITE(155562))) && !truthy(get(get(n3_99673, NM(2388), SITE(155563)), NM(1232), SITE(155564))))); }))) {
return undefined;
}
(void)({ const bool t243735 = true; set(n3_99673, NM(2449), Value(t243735), SITE(155565)); t243735; });
(void)({ const bool t243736 = false; set(n3_99673, NM(1232), Value(t243736), SITE(155566)); t243736; });
(void)({ const Value t243737 = null; set(n3_99673, NM(3673), t243737, SITE(155567)); t243737; });
if ((less(get(self, NM(2193), SITE(155568)), Value(0.0), 1) && !truthy(get(n3_99673, NM(2103), SITE(155569))))) {
{
(void)({ const double t243738 = Jmin(num(get(self, NM(2193), SITE(155570))), 0.5); set(self, NM(2193), Value(t243738), SITE(155571)); t243738; });
(void)({ const double t243739 = Jmin(num(get(self, NM(1470), SITE(155572))), 3.0); set(self, NM(1470), Value(t243739), SITE(155573)); t243739; });
return ({ const Value t243740 = self; ({ const Value t243741[] = {Value(0.8), Value(3.0), listed({TX(14096), TX(14091)}), made(SHAPE(2321), {Value(0.15), Value(0.8)})}; invoke(t243740, NM(3657), SITE(155574), t243741, uint32_t(4)); }); });
}
}
double w_99674 = (truthy(({ const Value t243746 = ({ const Value t243742 = get(self, NM(1382), SITE(155575)); ({ const Value t243743[] = {Value(function(w17028, "", 1, {self}, 2))}; invoke(t243742, NM(55), SITE(155576), t243743, uint32_t(1)); }); }); truthy(t243746) ? t243746 : ({ const Value t243744 = get(self, NM(463), SITE(155577)); ({ const Value t243745[] = {Value(function(w17029, "", 1, {}, 2))}; invoke(t243744, NM(55), SITE(155578), t243745, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t243747 = self; ({ const Value t243748[] = {Value(0.2)}; invoke(t243747, NM(3405), SITE(155579), t243748, uint32_t(1)); }); });
(void)({ const Value t243751 = ({ const Value t243749 = get(self, NM(463), SITE(155580)); ({ const Value t243750[] = {Value(function(w17030, "", 1, {}, 2))}; invoke(t243749, NM(52), SITE(155581), t243750, uint32_t(1)); }); }); set(self, NM(463), t243751, SITE(155582)); t243751; });
(void)({ const Value t243752 = self; ({ const Value t243753[] = {Value(3.0), listed({TX(1030), TX(1030), TX(14104)}), made(SHAPE(2321), {Value(0.6), Value(w_99674)})}; invoke(t243752, NM(2819), SITE(155583), t243753, uint32_t(3)); }); });
(void)({ const Value t243754 = self; ({ const Value t243755[] = {Value((num(get(self, NM(1071), SITE(155584))) * 0.5)), Value(2.0), listed({TX(1274), TX(14090)}), made(SHAPE(2318), {Value((w_99674 + 2.0))})}; invoke(t243754, NM(3657), SITE(155585), t243755, uint32_t(4)); }); });
return undefined;
}
// function 147639
Value w17028(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_99675 = c[0]; 
return ({ const Value t243757 = get(v_99675, NM(223), SITE(155586)); !truthy(t243757) ? t243757 : Value((({ Value t243756 = get(self, NM(147), SITE(155587)); (num(t243756) - num(get(v_99675, NM(125), SITE(155588)))); }) < 1.6)); });
}
// function 148418
Value w17234(const Call& c) { Globals& G = *now_; (void)c;     Value e_100077 = c[0]; 
return Value(({ double t245726 = ({ Value t245723 = ({ Value t245720 = ({ const Value t245717[] = {e_100077, TX(2397)}; call(G.at13_4690, undefined, t245717, uint32_t(2)); }); add(t245720, Value(({ Value t245719 = get(e_100077, NM(1644), SITE(157081)); (num(t245719) * num(({ const Value t245718[] = {e_100077, TX(2064)}; call(G.at13_4690, undefined, t245718, uint32_t(2)); }))); }))); }); (num(t245723) * num(({ Value t245722 = ({ Value t245721 = get(e_100077, NM(278), SITE(157082)); add(t245721, get(e_100077, NM(3725), SITE(157083))); }); add(t245722, get(e_100077, NM(3724), SITE(157084))); }))); }); (t245726 * num(({ const Value t245724 = e_100077; ({ const Value t245725[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t245724, NM(411), SITE(157085), t245725, uint32_t(3)); }); }))); }));
}
// function 148426
Value w17241(const Call& c) { Globals& G = *now_; (void)c;     Value e_100084 = c[0]; 
return Value((({ Value t245781 = ({ Value t245779 = ({ const Value t245777[] = {e_100084, TX(14150), TX(890), TX(14146), TX(14151)}; call(G.at13_4690, undefined, t245777, uint32_t(5)); }); add(t245779, Value((equal(get(e_100084, NM(78), SITE(157106)), TX(2447)) ? (0.5 * num(({ const Value t245778[] = {e_100084, TX(8310), TX(8259), TX(890), TX(14140)}; call(G.at13_4690, undefined, t245778, uint32_t(5)); }))) : 0.0))); }); (num(t245781) * num(({ const Value t245780[] = {e_100084, Value(1.6), Value(3.5)}; call(G.airy_4695, undefined, t245780, uint32_t(3)); }))); }) * 0.8));
}
// function 148521
Value w17324(const Call& c) { (void)c;     Value e_100170 = c[0]; 
return Value(1.0);
}
// function 148661
Value w17411(const Call& c) { (void)c;     Value e_100262 = c[0]; 
return Value((({ double t246846 = ({ Value t246845 = ({ Value t246842 = get(e_100262, NM(341), SITE(157629)); add(t246842, Value((0.6 * num(get(e_100262, NM(3725), SITE(157630)))))); }); (num(t246845) * num(({ const Value t246843 = e_100262; ({ const Value t246844[] = {TX(8310), TX(204), TX(3378), TX(56)}; invoke(t246843, NM(53), SITE(157631), t246844, uint32_t(4)); }); }))); }); (t246846 * double(less(get(e_100262, NM(129), SITE(157632)), Value(18.0), 1))); }) * 1.4));
}
// function 148664
Value w17414(const Call& c) { (void)c;     Value e_100265 = c[0]; 
return Value(({ double t246863 = ({ Value t246862 = ({ const Value t246858 = e_100265; ({ const Value t246859[] = {TX(8310), TX(204), TX(56), TX(3378), TX(61)}; invoke(t246858, NM(53), SITE(157640), t246859, uint32_t(5)); }); }); (num(t246862) * num(({ const Value t246860 = e_100265; ({ const Value t246861[] = {Value((-3.0)), Value(1.0)}; invoke(t246860, NM(394), SITE(157641), t246861, uint32_t(2)); }); }))); }); (t246863 * (truthy(get(e_100265, NM(3147), SITE(157642))) ? 0.5 : 1.4)); }));
}
// function 148668
Value w17418(const Call& c) { (void)c;     Value e_100269 = c[0]; 
return Value((({ Value t246883 = ({ const Value t246879 = e_100269; ({ const Value t246880[] = {TX(8310)}; invoke(t246879, NM(53), SITE(157651), t246880, uint32_t(1)); }); }); (num(t246883) * ({ double t246882 = (num(get(e_100269, NM(3724), SITE(157652))) * 1.8); (t246882 + ({ double t246881 = (0.5 * num(get(e_100269, NM(3726), SITE(157653)))); (t246881 * num(get(e_100269, NM(278), SITE(157654)))); })); })); }) * 1.2));
}
// function 149094
Value w17531(const Call& c) { (void)c;   const Value v_100509 = c.fn->held_()[0];  Value r_100513 = c[0]; 
return Value(equal(get(r_100513, NM(182), SITE(158592)), v_100509));
}
// function 149958
Value w17629(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_100883 = c.fn->held_()[0];  Value x_100886 = c[0]; 
if (!truthy(x_100886)) {
(void)({ const Value t249447 = get(self, NM(3005), SITE(159903)); ({ const Value t249448[] = {id_100883}; invoke(t249447, NM(516), SITE(159904), t249448, uint32_t(1)); }); });
}
return x_100886;
}
// idle 151086
Value w17799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_101481 = restArgs(c, 0); 
if (truthy(({ const Value t251287 = ({ const bool t251280 = (!truthy(get(self, NM(1934), SITE(161521))) || !truthy(get(get(self, NM(194), SITE(161522)), NM(2335), SITE(161523)))); t251280 ? Value(t251280) : ({ const Value t251279 = self; invoke(t251279, NM(950), SITE(161524), nullptr, uint32_t(0)); }); }); truthy(t251287) ? t251287 : Value(({ double t251286 = ({ Value t251282 = ({ const Value t251281 = global(NM(1058), SITE(161525)); invoke(t251281, NM(966), SITE(161526), nullptr, uint32_t(0)); }); (num(t251282) - num(get(self, NM(2158), SITE(161527)))); }); (t251286 < ({ double t251285 = (num(({ Value t251283 = G.IDLE2_4754; element(t251283, get(get(self, NM(194), SITE(161528)), NM(2335), SITE(161529))); })) * 1000.0); (t251285 * (0.7 + (num(({ const Value t251284 = self; invoke(t251284, NM(1295), SITE(161530), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t251292 = ({ const Value t251288 = groups_101481; ({ const Value t251289[] = {TX(64)}; invoke(t251288, NM(292), SITE(161531), t251289, uint32_t(1)); }); }); !truthy(t251292) ? t251292 : ({ const Value t251290 = self; ({ const Value t251291[] = {TX(64), Value(0.3)}; invoke(t251290, NM(3822), SITE(161532), t251291, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t251297 = ({ Value t251294; t251294 = get(({ const Value t251295 = get(self, NM(663), SITE(161533)); if (t251295.none()) goto L251293; get(t251295, NM(549), SITE(161534)); }), NM(2123), SITE(161535)); L251293: t251294; }); !truthy(t251297) ? t251297 : Value(less(({ const Value t251296 = self; invoke(t251296, NM(1295), SITE(161536), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_101483 = ({ const Value t251298 = self; ({ const Value t251299[] = {TX(14241)}; invoke(t251298, NM(3324), SITE(161537), t251299, uint32_t(1)); }); });
if (truthy(c2_101483)) {
{
(void)({ const Value t251300 = self; ({ const Value t251301[] = {listed({c2_101483}), Value(false), get(get(self, NM(663), SITE(161538)), NM(49), SITE(161539))}; invoke(t251300, NM(919), SITE(161540), t251301, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_101482 = ({ const Value t251302 = groups_101481; ({ const Value t251303[] = {Value(function(w17800, "", 1, {self}, 2))}; invoke(t251302, NM(52), SITE(161541), t251303, uint32_t(1)); }); });
if (truthy(lengthOf(g_101482, SITE(161542)))) {
{
Value n3_101485 = ({ const Value t251304 = g_101482; ({ const Value t251305[] = {Value(function(w17801, "", 1, {self}, 2))}; invoke(t251304, NM(16), SITE(161543), t251305, uint32_t(1)); }); });
double r_101486 = ({ Value t251309 = ({ const Value t251306 = self; invoke(t251306, NM(1295), SITE(161544), nullptr, uint32_t(0)); }); (num(t251309) * num(({ const Value t251307 = n3_101485; ({ const Value t251308[] = {Value(function(w17804, "", 2, {}, 2)), Value(0.0)}; invoke(t251307, NM(459), SITE(161545), t251308, uint32_t(2)); }); }))); }); double j_101487 = 0.0;
while ((({ double t251310 = j_101487; (t251310 < (num(lengthOf(g_101482, SITE(161546))) - 1.0)); }) && ((r_101486 = ({ double t251311 = r_101486; (t251311 - num(element(n3_101485, j_101487))); })) > 0.0))) {
(j_101487 = (j_101487 + 1.0));
}
Value k_101488 = element(g_101482, j_101487); Value who4_101489 = ({ const Value t251312 = self; ({ const Value t251313[] = {k_101488}; invoke(t251312, NM(3821), SITE(161547), t251313, uint32_t(1)); }); }); Value c2_101490 = ({ const Value t251314 = self; ({ const Value t251315[] = {who4_101489, k_101488}; invoke(t251314, NM(946), SITE(161548), t251315, uint32_t(2)); }); });
if (truthy(c2_101490)) {
(void)({ const Value t251316 = self; ({ const Value t251317[] = {listed({c2_101490}), Value(false), who4_101489}; invoke(t251316, NM(919), SITE(161549), t251317, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t251319 = ({ const Value t251318 = global(NM(1058), SITE(161550)); invoke(t251318, NM(966), SITE(161551), nullptr, uint32_t(0)); }); set(self, NM(2158), t251319, SITE(161552)); t251319; });
}
return undefined;
}
// function 151098
Value w17802(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_101491 = c.fn->held_()[0];  Value a2_101492 = c[0]; Value v_101493 = c[1]; 
return add(a2_101492, ({ const Value t251330 = ({ Value t251327; t251327 = lengthOf(({ const Value t251328 = element(v_101493, k2_101491); if (t251328.none()) goto L251326; ({ const Value t251329[] = {Value(function(w17803, "", 1, {self}, 2))}; invoke(t251328, NM(52), SITE(161558), t251329, uint32_t(1)); }); }), SITE(161559)); L251326: t251327; }); truthy(t251330) ? t251330 : Value(0.0); }));
}
// box10 152177
Value f17877(Value a2_101943, double b_101944, double c2_101945, double d_101946, Value f3_101947, double lw_101948, Value x_101932) { Globals& G = *now_; if (missing(lw_101948)) lw_101948 = 0.9; 
(void)({ const Value t252707 = x_101932; invoke(t252707, NM(174), SITE(162704), nullptr, uint32_t(0)); });
(void)({ const Value t252708 = x_101932; ({ const Value t252709[] = {a2_101943, Value(b_101944), Value(c2_101945), Value(d_101946)}; invoke(t252708, NM(229), SITE(162705), t252709, uint32_t(4)); }); });
(void)({ const Value t252710 = f3_101947; set(x_101932, NM(25), t252710, SITE(162706)); t252710; });
(void)({ const Value t252711 = x_101932; invoke(t252711, NM(176), SITE(162707), nullptr, uint32_t(0)); });
if (truthy(lw_101948)) {
{
(void)({ const Value t252712 = G.INK8_4768; set(x_101932, NM(173), t252712, SITE(162708)); t252712; });
(void)({ const double t252713 = lw_101948; set(x_101932, NM(177), Value(t252713), SITE(162709)); t252713; });
(void)({ const Value t252714 = x_101932; invoke(t252714, NM(178), SITE(162710), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 152723
Value w17939(const Call& c) { (void)c;   const Value q__102247 = c.fn->held_()[0];  Value p_102256 = c[0]; 
return ({ const Value t253696 = p_102256; ({ const Value t253697[] = {q__102247}; invoke(t253696, NM(16), SITE(163590), t253697, uint32_t(1)); }); });
}
// function 153851
Value w18052(const Call& c) { (void)c;     Value n3_102911 = c[0]; 
return (equal(n3_102911, TX(7021)) ? TX(14320) : n3_102911);
}
// rare 153973
Value w18065(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_102946 = ({ const Value t255361 = ({ Value t255358; t255358 = ({ const Value t255359 = get(self, NM(3587), SITE(165151)); const Value t255360 = get(t255359, NM(2263), SITE(165152)); if (t255360.none()) goto L255357; call(t255360, t255359, nullptr, uint32_t(0)); }); L255357: t255358; }); truthy(t255361) ? t255361 : Value(object()); });
return Value((less(({ const Value t255362 = get(c2_102946, NM(411), SITE(165153)); truthy(t255362) ? t255362 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t255363 = get(c2_102946, NM(1895), SITE(165154)); truthy(t255363) ? t255363 : Value(0.0); }), Value(380.0), 1)));
}
// q2 154413
Value f18111(Value text2_103086, Value cls_103087, Value first3_103088, bool rest5_103081, Value n3_103078) { if (missing(first3_103088)) first3_103088 = Value(true); 
return ({ const Value t256041 = global(NM(50), SITE(166024)); ({ const Value t256042[] = {listed({text2_103086, glue({cls_103087, TX(14356), ((rest5_103081 && !equal(({ Value t256044; t256044 = ({ const Value t256045 = n3_103078; if (t256045.none()) goto L256043; get(t256045, NM(158), SITE(166025)); }); L256043: t256044; }), TX(226))) ? TX(14357) : TX(2))})}), made(SHAPE(2482), {first3_103088})}; invoke(t256041, NM(443), SITE(166026), t256042, uint32_t(2)); }); });
}
// word 154450
Value w18113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103098 = c[0]; 
(void)({ const Value t256085 = get(t_103098, NM(1883), SITE(166062)); set(self, NM(3886), t256085, SITE(166063)); t256085; });
Value g_103099 = ({ const Value t256086 = self; ({ const Value t256087[] = {Value(function(w18114, "", 1, {}, 2))}; invoke(t256086, NM(1479), SITE(166064), t256087, uint32_t(1)); }); });
return (truthy(({ Value t256092; t256092 = ({ const Value t256093 = g_103099; if (t256093.none()) goto L256091; get(t256093, NM(475), SITE(166066)); }); L256091: t256092; })) ? g_103099 : ({ const Value t256090 = ({ const Value t256088 = self; ({ const Value t256089[] = {t_103098}; invoke(t256088, NM(3887), SITE(166065), t256089, uint32_t(1)); }); }); truthy(t256090) ? t256090 : g_103099; }));
}
// function 155259
Value w18208(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_103550 = c.fn->held_()[0];   
return ({ const Value t257292 = self; ({ const Value t257293[] = {(equal(get(get(b_103550, NM(2410), SITE(167353)), NM(198), SITE(167354)), TX(2)) ? null : Value(num(get(get(b_103550, NM(2410), SITE(167351)), NM(198), SITE(167352)))))}; invoke(t257292, NM(859), SITE(167355), t257293, uint32_t(1)); }); });
}
// move3 155265
Value w18210(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_103533 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_103529 = c.fn->held_()[1];  Value e_103552 = c[0]; 
if ((!truthy(f3_103533->v) || ({ Value t257296 = get(e_103552, NM(2406), SITE(167364)); !equal(t257296, get(f3_103533->v, NM(49), SITE(167365))); }))) {
return undefined;
}
double dx_103553 = ({ Value t257297 = get(e_103552, NM(2400), SITE(167366)); (num(t257297) - num(get(f3_103533->v, NM(7), SITE(167367)))); }); double dy_103554 = ({ Value t257298 = get(e_103552, NM(2401), SITE(167368)); (num(t257298) - num(get(f3_103533->v, NM(8), SITE(167369)))); });
if (!truthy(get(f3_103533->v, NM(126), SITE(167370)))) {
{
if (((std::fabs(dx_103553) < 9.0) || (std::fabs(dx_103553) < (1.2 * std::fabs(dy_103554))))) {
return undefined;
}
(void)({ const bool t257299 = true; set(f3_103533->v, NM(126), Value(t257299), SITE(167371)); t257299; });
(void)({ const bool t257300 = true; set(self, NM(3676), Value(t257300), SITE(167372)); t257300; });
(void)({ Value t257302 = f3_103533->v; ({ const Value t257301 = get(e_103552, NM(2400), SITE(167373)); set(t257302, NM(7), t257301, SITE(167374)); t257301; }); });
}
}
Value n3_103555 = ({ const Value t257303 = global(NM(1058), SITE(167375)); invoke(t257303, NM(966), SITE(167376), nullptr, uint32_t(0)); }); Value W9_103556 = ({ const Value t257304 = get(el2_103529, NM(3576), SITE(167377)); truthy(t257304) ? t257304 : Value(1.0); });
(void)({ Value t257309 = f3_103533->v; ({ const Value t257308 = ({ const Value t257305[] = {get(f3_103533->v, NM(182), SITE(167378)), Value(({ double t257307 = ({ Value t257306 = get(e_103552, NM(2400), SITE(167379)); (num(t257306) - num(get(f3_103533->v, NM(1226), SITE(167380)))); }); (t257307 / Jmax(4.0, (num(n3_103555) - num(get(f3_103533->v, NM(147), SITE(167381)))))); })), Value(0.5)}; call(G.mix16_4849, undefined, t257305, uint32_t(3)); }); set(t257309, NM(182), t257308, SITE(167382)); t257308; }); });
(void)({ Value t257311 = f3_103533->v; ({ const Value t257310 = get(e_103552, NM(2400), SITE(167383)); set(t257311, NM(1226), t257310, SITE(167384)); t257310; }); });
(void)({ const Value t257312 = n3_103555; set(f3_103533->v, NM(147), t257312, SITE(167385)); t257312; });
double a2_103557 = ({ Value t257314 = get(f3_103533->v, NM(53), SITE(167386)); (num(t257314) - (({ Value t257313 = get(e_103552, NM(2400), SITE(167387)); (num(t257313) - num(get(f3_103533->v, NM(7), SITE(167388)))); }) / num(W9_103556))); });
if ((a2_103557 < 0.0)) {
(void)(a2_103557 = (a2_103557 * 0.25));
}
if (({ double t257315 = a2_103557; (t257315 > (G.PAGES_4851 - 1.0)); })) {
(void)(a2_103557 = ({ double t257317 = (G.PAGES_4851 - 1.0); (t257317 + ((({ double t257316 = a2_103557; (t257316 - G.PAGES_4851); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t257319 = ({ const Value t257318[] = {Value(a2_103557), Value((num(get(f3_103533->v, NM(53), SITE(167389))) - 1.0)), add(get(f3_103533->v, NM(53), SITE(167390)), Value(1.0))}; call(G.clamp28_4847, undefined, t257318, uint32_t(3)); }); set(self, NM(1470), t257319, SITE(167391)); t257319; });
return undefined;
}
// log 156801
Value w18326(const Call& c) { (void)c;     Value x_103927 = c[0]; Value k_103928 = c[1]; 
return (equal(k_103928, TX(3980)) ? TX(14609) : TX(14610));
}
// none 156942
Value w18371(const Call& c) { (void)c;      
return TX(14777);
}
// tease 157182
Value w18447(const Call& c) { (void)c;      
return TX(15062);
}
// none 157238
Value w18468(const Call& c) { (void)c;     Value x_104051 = c[0]; 
(void)({ const double t258384 = 1.0; set(get(x_104051, NM(196), SITE(168417)), NM(2060), Value(t258384), SITE(168418)); t258384; });
return TX(15156);
}
// lines 157279
Value w18479(const Call& c) { Globals& G = *now_; (void)c;     Value x_104061 = c[0]; 
return ({ Arr* t258390 = array(14); t258390->push(listed({TX(2), TX(15200)})); t258390->push(listed({TX(2930), TX(15201), TX(2426)})); t258390->push(listed({TX(14748), TX(15202), TX(14751)})); t258390->push(listed({TX(2497), TX(15203), TX(5026)})); t258390->push(listed({TX(14748), TX(15204), TX(15168)})); spread(t258390, (truthy(({ const Value t258391[] = {x_104061}; call(G.told2_4892, undefined, t258391, uint32_t(1)); })) ? listed({listed({TX(2), TX(15205), TX(15206)}), listed({TX(3005), TX(15207), TX(15208)})}) : Value(array()))); t258390->push(listed({TX(2), TX(15209), TX(14795)})); t258390->push(listed({TX(2821), TX(15210), TX(14792)})); t258390->push(listed({TX(2), TX(15211)})); t258390->push(listed({TX(1446), TX(2822)})); t258390->push(listed({TX(2), TX(15212)})); t258390->push(listed({TX(14748), TX(15213), TX(15214)})); t258390->push(listed({TX(2497), TX(15215), TX(14757)})); t258390->push(listed({TX(14748), TX(15216), TX(14751)})); Value{t258390}; });
}
// function 158350
Value w18701(const Call& c) { (void)c;     const Value t258849 = listOf(c[0]); Value n3_104401 = element(t258849, 0.0); Value name_104402 = element(t258849, 1.0); Value note2_104403 = element(t258849, 2.0); Value price2_104404 = element(t258849, 3.0); Value joke_104405 = element(t258849, 4.0); Value too_104406 = element(t258849, 5.0); 
return made(SHAPE(2521), {n3_104401, name_104402, note2_104403, price2_104404, Value(!!truthy(joke_104405)), listed({TX(2570), too_104406}), Value(true)});
}
// learn 158369
Value w18712(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104418 = c[0]; Value k_104419 = c[1]; 
if (!truthy(get(car3_104418, NM(2007), SITE(168904)))) {
(void)({ const Value t258895 = ({ const Value t258890[] = {({ const Value t258891[] = {({ Value t258894 = ({ const Value t258892 = get(car3_104418, NM(2028), SITE(168905)); truthy(t258892) ? t258892 : Value(0.0); }); add(t258894, Value(((100.0 - num(({ const Value t258893 = get(car3_104418, NM(2028), SITE(168906)); truthy(t258893) ? t258893 : Value(0.0); }))) * num(k_104419)))); }), Value(0.0), Value(100.0)}; call(G.clamp31_4913, undefined, t258891, uint32_t(3)); })}; call(G.r2_4914, undefined, t258890, uint32_t(1)); }); set(car3_104418, NM(2028), t258895, SITE(168907)); t258895; });
}
return undefined;
}
// function 158385
Value w18724(const Call& c) { (void)c;   const Value s2_104432 = c.fn->held_()[0]; const Value car3_104433 = c.fn->held_()[1]; const Value x_104434 = c.fn->held_()[2];  Value h4_104438 = c[0]; 
return f5346(s2_104432, car3_104433, get(x_104434, NM(196), SITE(168937)), h4_104438);
}
// function 158819
Value w18832(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104546 = c.fn->held_()[0];  Value c2_104547 = c[0]; 
return ({ const Value t259138 = ({ const Value t259135[] = {s2_104546, c2_104547}; call(G.fit_5096, undefined, t259135, uint32_t(2)); }); !truthy(t259138) ? t259138 : ({ const Value t259136 = get(c2_104547, NM(1968), SITE(169107)); ({ const Value t259137[] = {Value(function(w18833, "", 1, {}, 2))}; invoke(t259136, NM(55), SITE(169108), t259137, uint32_t(1)); }); }); });
}
// function 159019
Value w18877(const Call& c) { (void)c;   const Value f3_104619 = c.fn->held_()[0];  Value y_104621 = c[0]; 
return Value(equal(get(y_104621, NM(196), SITE(169269)), f3_104619));
}
// pays 160799
Value w19016(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104982 = c[0]; Value v_104983 = c[1]; 
return Value(Jround((num(v_104983) * num(({ Value t260616 = G.LEVELPAY_4967; element(t260616, get(s2_104982, NM(438), SITE(170257))); })))));
}
// function 161012
Value w19120(const Call& c) { (void)c;   const Value c2_105156 = c.fn->held_()[0]; const Value gone2_105160 = c.fn->held_()[1];  Value f3_105197 = c[0]; 
return ({ const Value t261698 = listed({TX(2925), TX(2931)}); ({ const Value t261699[] = {Value(function(w19121, "", 1, {c2_105156, f3_105197, gone2_105160}, 2))}; invoke(t261698, NM(16), SITE(171371), t261699, uint32_t(1)); }); });
}
// h2 161123
Value w19189(const Call& c) { (void)c;     Value s2_105312 = c[0]; 
return ({ const Value t262061 = Value(toStr(({ const Value t262060 = s2_105312; !t262060.none() ? t262060 : TX(2); }))); ({ const Value t262062[] = {regex(TX(13946), "g"), Value(function(w19190, "", 1, {}, 2))}; invoke(t262061, NM(1561), SITE(171752), t262062, uint32_t(2)); }); });
}
// fuel 161344
Value w19220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105403 = c[0]; 
return Value(({ Value t262415 = get(({ const Value t262410[] = {get(({ Value t262411 = get(get(self, NM(3587), SITE(172169)), NM(1417), SITE(172170)); element(t262411, get(get(r_105403, NM(957), SITE(172171)), NM(135), SITE(172172))); }), NM(1196), SITE(172173))}; call(G.tankOf_27, undefined, t262410, uint32_t(1)); }), NM(303), SITE(172174)); Jmin(num(t262415), num(({ const Value t262414 = get(get(r_105403, NM(957), SITE(172175)), NM(457), SITE(172176)); !t262414.none() ? t262414 : Value((num(get(({ const Value t262412[] = {get(({ Value t262413 = get(get(self, NM(3587), SITE(172177)), NM(1417), SITE(172178)); element(t262413, get(get(r_105403, NM(957), SITE(172179)), NM(135), SITE(172180))); }), NM(1196), SITE(172181))}; call(G.tankOf_27, undefined, t262412, uint32_t(1)); }), NM(303), SITE(172182))) * 0.35)); }))); }));
}
// longest 162691
Value w19376(const Call& c) { (void)c;     Value w_105803 = restArgs(c, 0); 
return ({ const Value t263386 = global(NM(14), SITE(173263)); ({ Arr* t263387 = array(1); spread(t263387, ({ const Value t263388 = w_105803; ({ const Value t263389[] = {Value(function(w19377, "", 1, {}, 2))}; invoke(t263388, NM(16), SITE(173264), t263389, uint32_t(1)); }); })); const Value t263387r = invoke(t263386, NM(303), SITE(173265), t263387->a, uint32_t(t263387->n)); keep(t263387); t263387r; }); });
}
// rest 162720
Value w19402(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_5281;
}
// function 162983
Value w19434(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105873 = c[0]; 
(void)({ const Value t263555 = p2_105873; ({ const Value t263556[] = {TX(16471), TX(4215)}; invoke(t263555, NM(232), SITE(173355), t263556, uint32_t(2)); }); });
(void)({ const Value t263557 = p2_105873; ({ const Value t263558[] = {TX(16472), TX(4215)}; invoke(t263557, NM(232), SITE(173356), t263558, uint32_t(2)); }); });
(void)({ const Value t263559 = p2_105873; ({ const Value t263560[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16473)}; invoke(t263559, NM(152), SITE(173357), t263560, uint32_t(5)); }); });
(void)({ const Value t263561 = p2_105873; ({ const Value t263562[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_5262}; invoke(t263561, NM(137), SITE(173358), t263562, uint32_t(4)); }); });
(void)({ const Value t263563 = p2_105873; ({ const Value t263564[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(233), Value(0.014)}; invoke(t263563, NM(190), SITE(173359), t263564, uint32_t(7)); }); });
(void)({ const Value t263565 = p2_105873; ({ const Value t263566[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1758), Value(0.008)}; invoke(t263565, NM(198), SITE(173360), t263566, uint32_t(3)); }); });
return undefined;
}
// function 163495
Value w19479(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106011 = c.fn->held_()[0];  Value p_106012 = c[0]; 
return ({ const Value t263956[] = {p_106012, get(c2_106011, NM(147), SITE(173593)), get(c2_106011, NM(77), SITE(173594))}; call(G.stove_5284, undefined, t263956, uint32_t(3)); });
}
// at 163678
Value w19514(const Call& c) { (void)c;   const Value a2_106117 = c.fn->held_()[0]; const Value more7_106118 = c.fn->held_()[1];  Value t_106122 = c[0]; 
Value q2_106123 = ({ const Value t264174 = a2_106117; ({ const Value t264175[] = {t_106122}; invoke(t264174, NM(53), SITE(173809), t264175, uint32_t(1)); }); });
for (Walk t264176(({ const Value t264177 = get(q2_106123, NM(2243), SITE(173810)); truthy(t264177) ? t264177 : Value(array()); })); t264176.next();) { Value m3_106124 = t264176.now();
{
if (equal(get(m3_106124, NM(936), SITE(173811)), TX(2931))) {
(void)({ const Value t264178 = TX(2930); set(m3_106124, NM(936), t264178, SITE(173812)); t264178; });
}
if (equal(get(m3_106124, NM(936), SITE(173813)), TX(1000))) {
(void)({ const Value t264179 = TX(3359); set(m3_106124, NM(936), t264179, SITE(173814)); t264179; });
}
}
}
return ({ Obj* t264180 = object(2); copyInto(t264180, q2_106123); copyInto(t264180, more7_106118); Value{t264180}; });
}
// function 163863
Value w19560(const Call& c) { (void)c;     Value p3_106224 = c[0]; 
return ({ const Value t264442 = p3_106224; ({ const Value t264443[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(1748), Value(0.0)}; invoke(t264442, NM(152), SITE(173985), t264443, uint32_t(6)); }); });
}
// function 164712
Value w19694(const Call& c) { (void)c;     Value p2_106454 = c[0]; 
for (Walk t265160(listed({Value((-0.2)), Value(0.22)})); t265160.next();) { Value a2_106455 = t265160.now();
(void)({ const Value t265161 = p2_106454; ({ const Value t265162[] = {a2_106455, Value(0.08), Value(0.08), TX(233)}; invoke(t265161, NM(137), SITE(174516), t265162, uint32_t(4)); }); });
}
(void)({ const Value t265163 = p2_106454; ({ const Value t265164[] = {TX(16690), TX(3952)}; invoke(t265163, NM(232), SITE(174517), t265164, uint32_t(2)); }); });
(void)({ const Value t265165 = p2_106454; ({ const Value t265166[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4024)}; invoke(t265165, NM(152), SITE(174518), t265166, uint32_t(5)); }); });
(void)({ const Value t265167 = p2_106454; ({ const Value t265168[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(233)}; invoke(t265167, NM(152), SITE(174519), t265168, uint32_t(5)); }); });
{ double n3_106456 = 0.0;
for (; (n3_106456 < 4.0); (n3_106456 = (n3_106456 + 1.0))) {
(void)({ const Value t265170 = p2_106454; ({ const Value t265171[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_106456 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_106456 * 0.03)))})}), TX(16675), Value(0.008)}; invoke(t265170, NM(198), SITE(174520), t265171, uint32_t(3)); }); });
} }
(void)({ const Value t265172 = p2_106454; ({ const Value t265173[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1748), Value(0.022)}; invoke(t265172, NM(270), SITE(174521), t265173, uint32_t(3)); }); });
(void)({ const Value t265174 = p2_106454; ({ const Value t265175[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(233)}; invoke(t265174, NM(137), SITE(174522), t265175, uint32_t(4)); }); });
return undefined;
}
// rng6 165456
Value w19801(const Call& c) { (void)c;     Box* s2_106704 = box(c[0]); 
return Value(function(w19802, "", 0, {Value(reinterpret_cast<uint64_t>(s2_106704), 0)}, 2));
}
// function 165967
Value w19867(const Call& c) { (void)c;     Value q2_106927 = c[0]; 
return ({ const Value t266532 = ({ const Value t266530 = ({ Arr* t266527 = array(1); spread(t266527, ({ const Value t266528 = Value(toStr(q2_106927)); ({ const Value t266529[] = {regex(TX(4597), "g")}; invoke(t266528, NM(2320), SITE(175419), t266529, uint32_t(1)); }); })); Value{t266527}; }); ({ const Value t266531[] = {Value(function(w19868, "", 1, {}, 2))}; invoke(t266530, NM(16), SITE(175420), t266531, uint32_t(1)); }); }); ({ const Value t266533[] = {Value(function(w19869, "", 1, {}, 2))}; invoke(t266532, NM(52), SITE(175421), t266533, uint32_t(1)); }); });
}
// wiper 165972
Value w19875(const Call& c) { Globals& G = *now_; (void)c;     Value p_106937 = c[0]; Value G17_106938 = c[1]; 
Value w_106939 = ({ const Value t266537[] = {G17_106938}; call(G.screen4_5419, undefined, t266537, uint32_t(1)); });
(void)({ const Value t266538 = p_106937; ({ const Value t266539[] = {element(w_106939, 0.0), element(w_106939, 1.0), Value(function(w19876, "", 1, {}, 2)), Value((-num(element(w_106939, 2.0))))}; invoke(t266538, NM(447), SITE(175423), t266539, uint32_t(4)); }); });
return undefined;
}
// amends 165999
Value w19896(const Call& c) { (void)c;     Value d_106974 = c[0]; 
return made(SHAPE(2667), {TX(16847), listed({({ Obj* t266618 = object(8); copyInto(t266618, d_106974); t266618->put(NM(435), TX(2243)); t266618->put(NM(956), TX(3379)); t266618->put(NM(135), Value(19.0)); t266618->put(NM(1049), TX(2803)); t266618->put(NM(127), Value(9.2)); t266618->put(NM(508), Value(0.0)); t266618->put(NM(919), Value(function(w19897, "play", 1, {d_106974}, 2))); Value{t266618}; })})});
}
// function 167988
Value w20107(const Call& c) { (void)c;     Value r_107513 = c[0]; 
if (!truthy(get(r_107513, NM(1241), SITE(176360)))) {
throw Thrown{get(r_107513, NM(2681), SITE(176361))};
}
return ({ const Value t267756 = r_107513; invoke(t267756, NM(1242), SITE(176362), nullptr, uint32_t(0)); });
}
// about 168372
Value w20153(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_107648 = c[0]; 
Value q2_107649 = ({ Value t268153; t268153 = ({ const Value t268154 = get(self, NM(4039), SITE(176696)); if (t268154.none()) goto L268152; element(t268154, n3_107648); }); L268152: t268153; }); Value s2_107650 = ({ Value t268156; t268156 = ({ const Value t268157 = get(get(self, NM(146), SITE(176697)), NM(3638), SITE(176698)); if (t268157.none()) goto L268155; element(t268157, n3_107648); }); L268155: t268156; });
Value o_107651 = ({ const Value t268167 = q2_107649; truthy(t268167) ? t268167 : ({ const Value t268166 = s2_107650; !truthy(t268166) ? t268166 : made(SHAPE(2708), {get(s2_107650, NM(77), SITE(176699)), ({ const Value t268161 = ({ Value t268159; t268159 = ({ const Value t268160 = element(G.KNOWN3_5520, n3_107648); if (t268160.none()) goto L268158; element(t268160, 0.0); }); L268158: t268159; }); !t268161.none() ? t268161 : Value((-20.0)); }), ({ const Value t268165 = ({ Value t268163; t268163 = ({ const Value t268164 = element(G.KNOWN3_5520, n3_107648); if (t268164.none()) goto L268162; element(t268164, 1.0); }); L268162: t268163; }); !t268165.none() ? t268165 : Value(0.0); })}); }); });
return (truthy(({ const Value t268174 = o_107651; !truthy(t268174) ? t268174 : get(self, NM(953), SITE(176704)); })) ? ({ Obj* t268168 = object(3); copyInto(t268168, o_107651); t268168->put(NM(197), ({ Value t268169 = get(o_107651, NM(197), SITE(176700)); add(t268169, get(self, NM(953), SITE(176701))); })); t268168->put(NM(964), ({ Value t268171; t268171 = ({ const Value t268172 = get(o_107651, NM(964), SITE(176702)); if (t268172.none()) goto L268170; ({ const Value t268173[] = {Value(function(w20154, "", 1, {self}, 2))}; invoke(t268172, NM(16), SITE(176703), t268173, uint32_t(1)); }); }); L268170: t268171; })); Value{t268168}; }) : o_107651);
}
// at 168703
Value w20188(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_107757 = c[0]; 
return made(SHAPE(2645), {made(SHAPE(2717), {TX(2929), get(get(self, NM(463), SITE(177204)), NM(465), SITE(177205)), Value(1.0), TX(4125), t_107757, made(SHAPE(2638), {listed({Value(0.34), Value(0.06)}), Value((less(t_107757, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w20189, "", 1, {self}, 2))})});
}
// w 168825
Value w20207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t268875 = ({ const Value t268874 = ({ Value t268869; t268869 = ({ const Value t268870 = get(self, NM(77), SITE(177433)); if (t268870.none()) goto L268868; get(t268870, NM(4), SITE(177434)); }); L268868: t268869; }); truthy(t268874) ? t268874 : ({ Value t268872; t268872 = ({ const Value t268873 = get(self, NM(192), SITE(177435)); if (t268873.none()) goto L268871; element(t268873, 0.0); }); L268871: t268872; }); }); truthy(t268875) ? t268875 : Value(0.0); });
}
// sec6 169797
Value w20387(const Call& c) { (void)c;     Value v_108306 = c[0]; 
return ({ const Value t270275 = Value(num(v_108306)); ({ const Value t270276[] = {Value(3.0)}; invoke(t270275, NM(189), SITE(178784), t270276, uint32_t(1)); }); });
}
// function 169885
Value w20392(const Call& c) { Globals& G = *now_; (void)c;   const Value u_108321 = c.fn->held_()[0]; const Value d_108320 = c.fn->held_()[1];  Value p2_108322 = c[0]; 
(void)({ const Value t270325 = p2_108322; ({ const Value t270326[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4314), G.INK16_5570, Value(0.1)}; invoke(t270325, NM(152), SITE(178810), t270326, uint32_t(7)); }); });

(void)({ const Value t270327 = p2_108322; ({ const Value t270328[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(4184), G.INK16_5570, Value(0.1)}; invoke(t270327, NM(152), SITE(178811), t270328, uint32_t(7)); }); });
(void)f20393((-0.05), 0.07, 0.56, 0.115, p2_108322);
(void)f20393((-0.03), (-0.04), 0.64, 0.12, p2_108322);
(void)f20393((-0.04), (-0.155), 0.58, 0.115, p2_108322);
(void)f20393((-0.07), (-0.255), 0.44, 0.1, p2_108322);
(void)({ const Value t270329 = p2_108322; ({ const Value t270330[] = {Value((-0.3)), Value(0.06), Value(function(w20395, "", 1, {}, 2)), Value(0.62)}; invoke(t270329, NM(447), SITE(178812), t270330, uint32_t(4)); }); });
for (Walk t270331(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t270331.next();) { const Value t270332 = listOf(t270331.now()); Value a2_108331 = element(t270332, 0.0); Value b_108332 = element(t270332, 1.0); Value w_108333 = element(t270332, 2.0);
(void)({ const Value t270333 = p2_108322; ({ const Value t270334[] = {listed({listed({a2_108331, b_108332}), listed({add(a2_108331, w_108333), add(b_108332, Value(0.012))})}), TX(17028), Value(0.02)}; invoke(t270333, NM(198), SITE(178813), t270334, uint32_t(3)); }); });
}
for (Walk t270335(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t270335.next();) { const Value t270336 = listOf(t270335.now()); Value a2_108334 = element(t270336, 0.0); Value b_108335 = element(t270336, 1.0);
(void)({ const Value t270337 = p2_108322; ({ const Value t270338[] = {a2_108334, Value((num(b_108335) - 0.035)), Value(0.05), Value(0.07), TX(17029), Value(0.0), Value(0.02)}; invoke(t270337, NM(152), SITE(178814), t270338, uint32_t(7)); }); });
}
Value X_108324 = ({ const Value t270339[] = {Value(0.85), Value(0.19), u_108321}; call(G.mix31_5568, undefined, t270339, uint32_t(3)); });
(void)({ const Value t270340 = p2_108322; ({ const Value t270341[] = {X_108324, Value((-0.112)), Value(0.075), Value(0.144), TX(17013), G.INK16_5570, Value(0.02)}; invoke(t270340, NM(152), SITE(178815), t270341, uint32_t(7)); }); });
(void)({ const Value t270342 = p2_108322; ({ const Value t270343[] = {Value((num(X_108324) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4484), G.INK16_5570, Value(0.012)}; invoke(t270342, NM(152), SITE(178816), t270343, uint32_t(7)); }); });
(void)({ const Value t270344 = p2_108322; ({ const Value t270345[] = {get(d_108320, NM(786), SITE(178817)), add(X_108324, Value(0.037)), Value((-0.06)), Value(0.05), TX(17030), TX(11), Value(600.0)}; invoke(t270344, NM(147), SITE(178818), t270345, uint32_t(7)); }); });
if (less(u_108321, Value(0.97), 1)) {
{ double n3_108336 = 0.0;
for (; (n3_108336 < 4.0); (n3_108336 = (n3_108336 + 1.0))) {
(void)({ const Value t270347 = p2_108322; ({ const Value t270348[] = {listed({listed({({ Value t270349 = add(X_108324, Value(0.04)); add(t270349, Value((0.1 * std::cos(((n3_108336 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_108336 * 1.57) + 0.8)))))}), listed({({ Value t270350 = add(X_108324, Value(0.04)); add(t270350, Value((0.16 * std::cos(((n3_108336 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_108336 * 1.57) + 0.8)))))})}), TX(17031), Value(0.012)}; invoke(t270347, NM(198), SITE(178819), t270348, uint32_t(3)); }); });
} }
}
return undefined;
}
// at15 171320
double f20590(double a2_109073, double y2_109074, double vx_109065, double hz_109066, double H6_109061) { 
return (vx_109065 + (((a2_109073 - vx_109065) * (y2_109074 - hz_109066)) / (H6_109061 - hz_109066)));
}
// function 171728
Value w20635(const Call& c) { (void)c;   const double w_109323 = num(c.fn->held_()[0]); const double h4_109324 = num(c.fn->held_()[1]); const Value col_109348 = c.fn->held_()[2]; const Value line8_109349 = c.fn->held_()[3];  Value p2_109351 = c[0]; 
(void)({ const Value t273093 = p2_109351; ({ const Value t273094[] = {listed({listed({Value(((-w_109323) / 2.0)), Value((((-h4_109324) / 2.0) + 0.003))}), listed({Value((((-w_109323) / 2.0) + 0.004)), Value(((-h4_109324) / 2.0))}), listed({Value(((w_109323 / 2.0) - 0.003)), Value(((-h4_109324) / 2.0))}), listed({Value((w_109323 / 2.0)), Value((((-h4_109324) / 2.0) + 0.004))}), listed({Value((w_109323 / 2.0)), Value((h4_109324 / 2.0))}), listed({Value(((-w_109323) / 2.0)), Value((h4_109324 / 2.0))})}), col_109348, line8_109349, Value(0.001)}; invoke(t273093, NM(236), SITE(180887), t273094, uint32_t(4)); }); });
return undefined;
}
// wall 172010
Value w20682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109479 = c[0]; Value b_109480 = c[1]; Value d_109481 = c[2]; 
Value k_109482 = get(self, NM(158), SITE(181079));
(void)({ const Value t273344 = TX(17247); set(x_109479, NM(25), t273344, SITE(181080)); t273344; });
(void)({ const Value t273345 = x_109479; ({ const Value t273346[] = {Value(0.0), Value(0.0), get(b_109480, NM(27), SITE(181081)), get(b_109480, NM(40), SITE(181082))}; invoke(t273345, NM(44), SITE(181083), t273346, uint32_t(4)); }); });
{ double a2_109483 = 0.0;
for (; (a2_109483 < 1.0); (void)(a2_109483 = (a2_109483 + 0.06))) {
{
(void)({ const Value t273348 = TX(17359); set(x_109479, NM(25), t273348, SITE(181084)); t273348; });
(void)({ const Value t273349 = x_109479; ({ const Value t273350[] = {Value((a2_109483 * num(k_109482))), Value(0.0), Value((0.028 * num(k_109482))), get(b_109480, NM(40), SITE(181085))}; invoke(t273349, NM(44), SITE(181086), t273350, uint32_t(4)); }); });
}
} }
{ double i_109484 = 0.0;
for (; (i_109484 < 260.0); (i_109484 = (i_109484 + 1.0))) {
{
(void)({ const Value t273352 = (truthy(Jmod(i_109484, 2.0)) ? TX(17360) : TX(17361)); set(x_109479, NM(25), t273352, SITE(181087)); t273352; });
(void)({ const Value t273353 = x_109479; ({ const Value t273354[] = {Value(({ Value t273356 = ({ const Value t273355[] = {Value(1.0), Value(i_109484)}; call(G.hash_228, undefined, t273355, uint32_t(2)); }); (num(t273356) * num(get(b_109480, NM(27), SITE(181088)))); })), Value(({ Value t273358 = ({ const Value t273357[] = {Value(2.0), Value(i_109484)}; call(G.hash_228, undefined, t273357, uint32_t(2)); }); (num(t273358) * num(get(b_109480, NM(40), SITE(181089)))); })), Value(((2.0 + (4.0 * num(({ const Value t273359[] = {Value(3.0), Value(i_109484)}; call(G.hash_228, undefined, t273359, uint32_t(2)); })))) * num(d_109481))), Value((1.1 * num(d_109481)))}; invoke(t273353, NM(44), SITE(181090), t273354, uint32_t(4)); }); });
}
} }
return undefined;
}
// burst 172558
Value w20753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109791 = c[0]; Value u_109792 = c[1]; const Value t274191 = listOf(c[2]); Value at15_109793 = element(t274191, 0.0); Value a2_109794 = element(t274191, 1.0); Value b_109795 = element(t274191, 2.0); Value r_109796 = element(t274191, 3.0); Value col_109797 = element(t274191, 4.0); 
double n3_109798 = 38.0; Value c2_109799 = glue({TX(2448), col_109797, TX(21)});
if (less(u_109792, Value(0.5), 0)) {
(void)({ const Value t274192 = p_109791; ({ const Value t274193[] = {a2_109794, b_109795, Value(({ double t274194 = (num(r_109796) * 0.7); (t274194 * num(add(Value(0.4), u_109792))); })), col_109797, Value((0.5 * (1.0 - (num(u_109792) / 0.5))))}; invoke(t274192, NM(329), SITE(181646), t274193, uint32_t(5)); }); });
}
{ double i_109800 = 0.0;
for (; (i_109800 < n3_109798); (i_109800 = (i_109800 + 1.0))) {
{
double e_109801 = ({ double t274198 = ({ double t274196 = (i_109800 / n3_109798); (t274196 * num(G.TAU85_5703)); }); (t274198 + (num(({ const Value t274197[] = {Value(double(i32((num(at15_109793) * 10.0)) | i32(0.0))), Value(i_109800)}; call(G.hash_228, undefined, t274197, uint32_t(2)); })) * 0.2)); }); double v_109802 = (num(r_109796) * (0.62 + (0.42 * num(({ const Value t274199[] = {Value(51.0), Value(i_109800), Value(double(i32((num(at15_109793) * 10.0)) | i32(0.0)))}; call(G.hash_228, undefined, t274199, uint32_t(3)); }))))); double life_109803 = (1.35 + (0.7 * num(({ const Value t274200[] = {Value(52.0), Value(i_109800)}; call(G.hash_228, undefined, t274200, uint32_t(2)); })))); double q2_109804 = (num(u_109792) / life_109803);
if ((q2_109804 >= 1.0)) {
continue;
}

(void)({ const Value t274201 = p_109791; ({ const Value t274202[] = {Value(Jpow((1.0 - q2_109804), 0.8)), Value(function(w20755, "", 1, {u_109792, c2_109799, a2_109794, Value(e_109801), Value(v_109802), b_109795}, 2))}; invoke(t274201, NM(1012), SITE(181647), t274202, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 173002
Value w20812(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_110072 = truthy(c.fn->held_()[0]); const double hit2_110074 = num(c.fn->held_()[1]); const Value on13_110073 = c.fn->held_()[2];  Value p3_110077 = c[0]; 
(void)({ const Value t274834 = p3_110077; ({ const Value t274835[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17544), G.INK21_5726, Value(0.01)}; invoke(t274834, NM(152), SITE(181941), t274835, uint32_t(7)); }); });
(void)({ const Value t274836 = p3_110077; ({ const Value t274837[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17505), Value(0.0)}; invoke(t274836, NM(152), SITE(181942), t274837, uint32_t(6)); }); });
(void)({ const Value t274838 = p3_110077; ({ const Value t274839[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_110072 ? TX(17545) : TX(17537)), Value(0.0)}; invoke(t274838, NM(137), SITE(181943), t274839, uint32_t(5)); }); });
(void)({ const Value t274840 = p3_110077; ({ const Value t274841[] = {Value(0.0), Value((hit2_110074 * (-0.008))), Value(function(w20813, "", 1, {Value(dead2_110072), on13_110073}, 2))}; invoke(t274840, NM(447), SITE(181944), t274841, uint32_t(3)); }); });
return undefined;
}
// back 173255
Value w20859(const Call& c) { Globals& G = *now_; (void)c;     Value p_110185 = c[0]; 
(void)({ const Value t275064[] = {p_110185, Value(1.5), Value(0.42)}; call(G.board9_5758, undefined, t275064, uint32_t(3)); });
(void)({ const double t275065 = 0.4; set(get(p_110185, NM(7), SITE(182035)), NM(45), Value(t275065), SITE(182036)); t275065; });
(void)({ const Value t275066 = p_110185; ({ const Value t275067[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6322), Value(0.006)}; invoke(t275066, NM(190), SITE(182037), t275067, uint32_t(7)); }); });
(void)({ const double t275068 = 1.0; set(get(p_110185, NM(7), SITE(182038)), NM(45), Value(t275068), SITE(182039)); t275068; });
(void)({ const Value t275069 = p_110185; ({ const Value t275070[] = {Value(1.27), Value(0.1), Value(function(w20860, "", 1, {}, 2))}; invoke(t275069, NM(447), SITE(182040), t275070, uint32_t(3)); }); });
(void)({ const Value t275071 = p_110185; ({ const Value t275072[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4205), Value(0.004)}; invoke(t275071, NM(198), SITE(182041), t275072, uint32_t(3)); }); });
(void)({ const Value t275073 = p_110185; ({ const Value t275074[] = {Value(0.4), Value(0.07), Value(function(w20861, "", 1, {}, 2)), Value(0.25)}; invoke(t275073, NM(447), SITE(182042), t275074, uint32_t(4)); }); });
return undefined;
}
// photo 173910
Value w20966(const Call& c) { (void)c;     Value q2_110457 = c[0]; 
return made(SHAPE(2818), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17687)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17687)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17687)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17687)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17687)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17687)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17687)})}), listed({listed({Value(1.1), TX(736), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(736), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4561), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4444), Value((-11.0)), Value(0.1)})}), Value(function(w20967, "back", 1, {}, 2)), Value(function(w20969, "live", 2, {}, 2))});
}
// function 174003
Value w20984(const Call& c) { (void)c;     Value q2_110502 = c[0]; 
return element(q2_110502, 1.0);
}
// now 174010
Value w20986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_110503 = get(get(self, NM(442), SITE(182433)), NM(75), SITE(182434)); Value u_110504 = ({ const Value t276073[] = {Value(((num(get(self, NM(147), SITE(182435))) - num(e_110503)) + 0.5))}; call(G.clamp52_5727, undefined, t276073, uint32_t(1)); });
return (({ Value t276075 = get(self, NM(147), SITE(182437)); less(t276075, Value((num(e_110503) - 0.5)), 0); }) ? get(self, NM(147), SITE(182436)) : Value(({ Value t276074 = add(Value((num(e_110503) - 0.5)), u_110504); (num(t276074) - ((num(u_110504) * num(u_110504)) / 2.0)); })));
}
// rail2 174395
Value w21012(const Call& c) { Globals& G = *now_; (void)c;     Value p_110630 = c[0]; Value a2_110631 = c[1]; Value b_110632 = c[2]; Value t276267 = c[3]; if (t276267.undef()) t276267 = Value(0.2); Value y_110633 = t276267; Value t276268 = c[4]; if (t276268.undef()) t276268 = Value(object()); Value o_110634 = t276268; 
Value C6_110635 = (truthy(get(o_110634, NM(81), SITE(182596))) ? listed({listed({Value(0.0), TX(4766)}), listed({Value(0.45), TX(4765)}), listed({Value(1.0), TX(4764)})}) : listed({listed({Value(0.0), TX(4760)}), listed({Value(0.45), TX(4761)}), listed({Value(1.0), TX(1676)})}));
{ Value x_110636 = add(a2_110631, Value(0.3));
for (; less(x_110636, b_110632, 0); (void)(x_110636 = add(x_110636, Value(1.5)))) {
(void)({ const Value t276270 = p_110630; ({ const Value t276271[] = {x_110636, y_110633, Value(0.09), Value(0.62), (truthy(get(o_110634, NM(81), SITE(182597))) ? TX(17752) : TX(1676))}; invoke(t276270, NM(152), SITE(182598), t276271, uint32_t(5)); }); });
} }
(void)({ const Value t276272 = p_110630; ({ const Value t276273[] = {a2_110631, add(y_110633, Value(0.34)), Value((num(b_110632) - num(a2_110631))), Value(0.3), ({ const Value t276274 = p_110630; ({ Arr* t276275 = array(5); t276275->push(Value(0.0)); t276275->push(add(y_110633, Value(0.34))); t276275->push(Value(0.0)); t276275->push(add(y_110633, Value(0.64))); spread(t276275, C6_110635); const Value t276275r = invoke(t276274, NM(251), SITE(182599), t276275->a, uint32_t(t276275->n)); keep(t276275); t276275r; }); })}; invoke(t276272, NM(152), SITE(182600), t276273, uint32_t(5)); }); });
(void)({ const Value t276276 = p_110630; ({ const Value t276277[] = {a2_110631, add(y_110633, Value(0.475)), Value((num(b_110632) - num(a2_110631))), Value(0.025), TX(17753), Value(0.0)}; invoke(t276276, NM(152), SITE(182601), t276277, uint32_t(6)); }); });
if (truthy(get(o_110634, NM(81), SITE(182602)))) {
{ double i_110637 = 0.0;
for (; ({ double t276279 = i_110637; (t276279 < ((num(b_110632) - num(a2_110631)) * 9.0)); }); (i_110637 = (i_110637 + 1.0))) {
(void)({ const Value t276280 = p_110630; ({ const Value t276281[] = {({ Value t276284 = add(a2_110631, Value(0.05)); add(t276284, Value(({ Value t276283 = ({ const Value t276282[] = {Value(i_110637), Value(3.0)}; call(G.hash_228, undefined, t276282, uint32_t(2)); }); (num(t276283) * ((num(b_110632) - num(a2_110631)) - 0.1)); }))); }), ({ Value t276286 = add(y_110633, Value(0.37)); add(t276286, Value((0.24 * num(({ const Value t276285[] = {Value(i_110637), Value(4.0)}; call(G.hash_228, undefined, t276285, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t276287[] = {Value(i_110637), Value(5.0)}; call(G.hash_228, undefined, t276287, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t276288[] = {Value(i_110637), Value(6.0)}; call(G.hash_228, undefined, t276288, uint32_t(2)); }))))), (truthy(Jmod(i_110637, 3.0)) ? TX(17754) : TX(17755)), Value(0.0)}; invoke(t276280, NM(231), SITE(182603), t276281, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 174818
Value w21089(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110888 = c[0]; 
(void)({ const Value t276920 = p2_110888; ({ const Value t276921[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17060), G.INK22_5781, Value(0.002), Value(0.0015)}; invoke(t276920, NM(152), SITE(182924), t276921, uint32_t(8)); }); });
(void)({ const Value t276922[] = {p2_110888, TX(17855), Value(0.02), Value(0.155), Value(0.016), TX(17836)}; call(G.hand5_5825, undefined, t276922, uint32_t(6)); });
{ double i_110889 = 0.0;
for (; (i_110889 < 5.0); (i_110889 = (i_110889 + 1.0))) {
(void)({ const Value t276924 = p2_110888; ({ const Value t276925[] = {Value(0.02), Value((0.125 - (i_110889 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t276926[] = {Value(i_110889), Value(1.0)}; call(G.hash_228, undefined, t276926, uint32_t(2)); }))))), Value(0.003), TX(17856), Value(0.0)}; invoke(t276924, NM(152), SITE(182925), t276925, uint32_t(6)); }); });
} }
(void)({ const Value t276927[] = {p2_110888, Value(0.15), Value(0.178), TX(17471)}; call(G.magnet_5826, undefined, t276927, uint32_t(4)); });
return undefined;
}
// function 175791
Value w21261(const Call& c) { Globals& G = *now_; (void)c;     Value p_111330 = c[0]; Value w_111331 = c[1]; Value h4_111332 = c[2]; 
(void)({ const Value t278226 = p_111330; ({ const Value t278227[] = {Value((-0.1)), Value((-0.1)), add(w_111331, Value(0.2)), add(h4_111332, Value(0.2)), TX(17880), Value(0.0)}; invoke(t278226, NM(152), SITE(183485), t278227, uint32_t(6)); }); });
for (Walk t278228(listed({Value(0.12), Value(0.56)})); t278228.next();) { Value a2_111333 = t278228.now();
(void)({ const Value t278229 = p_111330; ({ const Value t278230[] = {a2_111333, Value((num(h4_111332) * 0.42)), Value(0.34), h4_111332, TX(18089), G.INK22_5781, Value(0.01), Value(0.003)}; invoke(t278229, NM(152), SITE(183486), t278230, uint32_t(8)); }); });
}
(void)({ const Value t278231 = p_111330; ({ const Value t278232[] = {Value((-0.1)), Value((-0.1)), add(w_111331, Value(0.2)), Value((num(h4_111332) * 0.4)), ({ const Value t278233 = p_111330; ({ const Value t278234[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_111332) * 0.3)), listed({Value(0.0), TX(17979)}), listed({Value(1.0), TX(18090)})}; invoke(t278233, NM(251), SITE(183487), t278234, uint32_t(6)); }); }), G.INK22_5781}; invoke(t278231, NM(152), SITE(183488), t278232, uint32_t(6)); }); });
(void)({ const Value t278235 = p_111330; ({ const Value t278236[] = {listed({listed({Value((-0.1)), Value((num(h4_111332) * 0.1))}), listed({add(w_111331, Value(0.1)), Value((num(h4_111332) * 0.1))}), listed({add(w_111331, Value(0.1)), Value((num(h4_111332) * 0.17))}), listed({Value((-0.1)), Value((num(h4_111332) * 0.17))})}), TX(18091), Value(0.0)}; invoke(t278235, NM(236), SITE(183489), t278236, uint32_t(3)); }); });
return undefined;
}
// function 175938
Value w21287(const Call& c) { (void)c;     Value p_111423 = c[0]; Value w_111424 = c[1]; Value h4_111425 = c[2]; 
(void)({ const Value t278503 = p_111423; ({ const Value t278504[] = {Value((-0.1)), Value((-0.1)), add(w_111424, Value(0.2)), add(h4_111425, Value(0.2)), TX(18140), Value(0.0)}; invoke(t278503, NM(152), SITE(183611), t278504, uint32_t(6)); }); });
(void)({ const Value t278505 = p_111423; ({ const Value t278506[] = {Value(0.78), Value((num(h4_111425) * 0.3)), Value(0.86), Value((num(h4_111425) * 0.56)), ({ const Value t278507 = p_111423; ({ const Value t278508[] = {Value(0.0), Value((num(h4_111425) * 0.3)), Value(0.0), Value((num(h4_111425) * 0.86)), listed({Value(0.0), TX(17926)}), listed({Value(0.35), TX(17927)}), listed({Value(1.0), TX(17928)})}; invoke(t278507, NM(251), SITE(183612), t278508, uint32_t(7)); }); }), TX(17922), Value(0.08), Value(0.04)}; invoke(t278505, NM(152), SITE(183613), t278506, uint32_t(8)); }); });
(void)({ const Value t278509 = p_111423; ({ const Value t278510[] = {listed({listed({Value(0.76), Value((num(h4_111425) * 0.88))}), listed({Value(1.0), Value((num(h4_111425) * 0.88))}), listed({Value(0.86), Value((num(h4_111425) * 0.28))}), listed({Value(0.76), Value((num(h4_111425) * 0.28))})}), TX(18141)}; invoke(t278509, NM(236), SITE(183614), t278510, uint32_t(2)); }); });
(void)({ const Value t278511 = p_111423; ({ const Value t278512[] = {Value((-0.1)), Value((num(h4_111425) * 0.14)), add(w_111424, Value(0.2)), Value(0.03), TX(17500)}; invoke(t278511, NM(152), SITE(183615), t278512, uint32_t(5)); }); });
return undefined;
}
// hang 176740
Value w21440(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111898 = c[0]; 
Value d_111899 = ({ const Value t279701 = get(self, NM(339), SITE(184363)); ({ const Value t279702[] = {TX(18273)}; invoke(t279701, NM(2417), SITE(184364), t279702, uint32_t(1)); }); });
if (!truthy(d_111899)) {
return undefined;
}
(void)({ const Value t279703 = d_111899; ({ const Value t279704[] = {get(get(self, NM(3890), SITE(184365)), NM(107), SITE(184366))}; invoke(t279703, NM(2511), SITE(184367), t279704, uint32_t(1)); }); });
(void)({ Value t279706 = get(get(get(self, NM(3890), SITE(184369)), NM(107), SITE(184370)), NM(2410), SITE(184371)); ({ const Value t279705 = get(t_111898, NM(49), SITE(184368)); set(t279706, NM(2167), t279705, SITE(184372)); t279705; }); });
(void)({ const double t279707 = (-1.0); set(get(get(self, NM(3890), SITE(184373)), NM(107), SITE(184374)), NM(4097), Value(t279707), SITE(184375)); t279707; });
(void)({ const Value t279708 = self; ({ const Value t279709[] = {get(self, NM(3890), SITE(184376)), ({ const Value t279710 = get(self, NM(3587), SITE(184377)); ({ const Value t279711[] = {get(t_111898, NM(49), SITE(184378))}; invoke(t279710, NM(2044), SITE(184379), t279711, uint32_t(1)); }); })}; invoke(t279708, NM(466), SITE(184380), t279709, uint32_t(2)); }); });
return undefined;
}
// function 176889
Value w21471(const Call& c) { (void)c;     Value c2_111943 = c[0]; 
return glue({TX(13947), ({ const Value t279938 = c2_111943; ({ const Value t279939[] = {Value(0.0)}; invoke(t279938, NM(166), SITE(184634), t279939, uint32_t(1)); }); }), TX(1441)});
}
// function 177347
Value w21531(const Call& c) { Globals& G = *now_; (void)c;   const Value e_112039 = c.fn->held_()[0];  Value c2_112050 = c[0]; 
return ({ const Value t280580 = get(e_112039, NM(37), SITE(185367)); ({ const Value t280581[] = {({ const Value t280582[] = {get(c2_112050, NM(135), SITE(185368))}; call(G.ours2_4937, undefined, t280582, uint32_t(1)); })}; invoke(t280580, NM(292), SITE(185369), t280581, uint32_t(1)); }); });
}
// function 177539
Value w21624(const Call& c) { (void)c;     Value l_112266 = c[0]; 
return Value(equal(get(l_112266, NM(1047), SITE(186023)), TX(3070)));
}
// function 177630
Value w21667(const Call& c) { (void)c;      
return null;
}
// by3 178556
bool f21753(double over21_112485, Value room8_112486, double m3_112482) { 
return (over21_112485 > Jmin(m3_112482, (num(room8_112486) / 2.0)));
}
// downUp 179049
Value w21827(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t282567[] = {Value(false)}; call(G.walk5_6046, undefined, t282567, uint32_t(1)); });
if (!truthy(G.downFoot_6051)) {
return undefined;
}
(void)(G.downFoot_6051 = Value(false));
if (truthy(({ const double t282568 = G.byDown_5977; !truthy(t282568) ? Value(t282568) : Value(less(get(get(G.host3_5878, NM(966), SITE(187300)), NM(35), SITE(187301)), Value(0.0), 3)); }))) {
(void)call(G.down4_6049, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_5977 = 0.0);
(void)call(G.foot7_5980, undefined, nullptr, uint32_t(0));
return undefined;
}
// esc2 179429
Value w21895(const Call& c) { (void)c;     Value s2_112612 = c[0]; 
return ({ const Value t282844 = Value(toStr(s2_112612)); ({ const Value t282845[] = {regex(TX(13946), "g"), Value(function(w21896, "", 1, {}, 2))}; invoke(t282844, NM(1561), SITE(187591), t282845, uint32_t(2)); }); });
}
// function 180190
Value w22078(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6077, undefined, nullptr, uint32_t(0));
}
// function 181047
Value w22137(const Call& c) { (void)c;     Value b_112865 = c[0]; 
(void)({ const bool t284036 = false; set(b_112865, NM(2437), Value(t284036), SITE(188710)); t284036; });
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f8, "clocks.js:199 ringed"},
{(const void*)f44, "townfolk.js:49 poolsIn"},
{(const void*)f60, "flow.js:8 stream"},
{(const void*)w123, "mould.js:29 fillRect"},
{(const void*)f175, "waterface.js:8 at15"},
{(const void*)f253, "alpsview.js:108 line8"},
{(const void*)w341, "road.js:133 function"},
{(const void*)w350, "road.js:142 function"},
{(const void*)w411, "road.js:50 function"},
{(const void*)w439, "road.js:196 function"},
{(const void*)f447, "road.js:212 list5"}, {(const void*)w447, "road.js:212 list5"},
{(const void*)f482, "roadfine.js:63 rider"},
{(const void*)w703, "fauna.js:195 function"},
{(const void*)w745, "wildkin.js:65 function"},
{(const void*)w832, "stationkinds.js:144 function"},
{(const void*)f847, "roadstop.js:27 lanes"},
{(const void*)w858, "roadstop.js:36 function"},
{(const void*)g949, "stationlocal.js:55 function"}, {(const void*)w949, "stationlocal.js:55 function"},
{(const void*)g1134, "stationlocal.js:171 function"}, {(const void*)w1134, "stationlocal.js:171 function"},
{(const void*)g1167, "stationwild.js:22 function"}, {(const void*)w1167, "stationwild.js:22 function"},
{(const void*)g1257, "stationwild.js:60 function"}, {(const void*)w1257, "stationwild.js:60 function"},
{(const void*)w1341, "stationrest.js:63 function"},
{(const void*)g1462, "stationmoon.js:21 function"}, {(const void*)w1462, "stationmoon.js:21 function"},
{(const void*)w1546, "africabeasts.js:95 function"},
{(const void*)f1623, "carart.js:1182 f3"},
{(const void*)w1648, "carart.js:1236 lineTo"},
{(const void*)f1843, "roadcut.js:12 Y02"},
{(const void*)f1935, "roadpaint.js:66 loose3"}, {(const void*)w1935, "roadpaint.js:66 loose3"},
{(const void*)f2086, "roadview.js:395 H6"},
{(const void*)f2128, "roadview.js:457 pave2"},
{(const void*)f2147, "roadview.js:503 inner2"},
{(const void*)f2173, "roadview.js:527 done2"}, {(const void*)w2173, "roadview.js:527 done2"},
{(const void*)f2230, "roadview.js:670 tall2"},
{(const void*)f2240, "roadview.js:684 rail3"}, {(const void*)w2240, "roadview.js:684 rail3"},
{(const void*)f2273, "roadview.js:743 shadow3"},
{(const void*)w2433, "roadview.js:845 function"},
{(const void*)w2456, "roadview.js:884 function"},
{(const void*)f2481, "alpsland.js:46 long5"},
{(const void*)w2659, "nevadasights.js:168 function"},
{(const void*)w2709, "africahouses.js:31 front"},
{(const void*)f2750, "africaview.js:115 over9"}, {(const void*)w2750, "africaview.js:115 over9"},
{(const void*)w2926, "asiaplaces.js:125 function"},
{(const void*)f2957, "africaplaces.js:69 capehouse"},
{(const void*)f2970, "africaplaces.js:97 grid2"},
{(const void*)f2974, "africaplaces.js:106 street3"},
{(const void*)w3037, "floridaview.js:326 function"},
{(const void*)w3137, "moontown.js:143 function"},
{(const void*)w3292, "mooncity.js:193 function"},
{(const void*)f3317, "mooncity.js:231 r"},
{(const void*)w3376, "moonlockview.js:67 function"},
{(const void*)w3536, "japantokyo.js:58 function"},
{(const void*)f3546, "japantokyo.js:81 baybridge"},
{(const void*)f3623, "japantokyo.js:206 r"},
{(const void*)f3665, "japantowns.js:35 r"},
{(const void*)f3796, "gorge.js:5 lines"},
{(const void*)f3877, "earth.js:34 one9"},
{(const void*)w3918, "earth.js:74 function"},
{(const void*)f3971, "roofs.js:97 face5"},
{(const void*)f3973, "roofs.js:97 bar3"},
{(const void*)f4057, "borewall.js:57 flag3"},
{(const void*)w4121, "sites.js:342 function"},
{(const void*)f4358, "houses.js:32 rise"},
{(const void*)f4474, "meet.js:91 wall3"}, {(const void*)w4474, "meet.js:91 wall3"},
{(const void*)f4520, "tokyo.js:15 F6"}, {(const void*)w4520, "tokyo.js:15 F6"},
{(const void*)w4562, "wetland.js:24 function"},
{(const void*)w4566, "wetland.js:10 function"},
{(const void*)f4674, "solid.js:42 up6"},
{(const void*)w4807, "solid.js:142 function"},
{(const void*)f4986, "scene.js:196 bone"}, {(const void*)w4986, "scene.js:196 bone"},
{(const void*)w5066, "radio.js:22 function"},
{(const void*)f5101, "builder.js:64 amends"},
{(const void*)w5177, "builder.js:51 function"},
{(const void*)w5206, "builder.js:136 price"},
{(const void*)w5213, "story.js:542 function"},
{(const void*)f5231, "story.js:531 ctx"}, {(const void*)w5231, "story.js:531 ctx"},
{(const void*)w5275, "career.js:283 function"},
{(const void*)w5317, "career.js:413 function"},
{(const void*)f5399, "career.js:756 callAfter"},
{(const void*)w5485, "career.js:931 function"},
{(const void*)w5495, "career.js:954 function"},
{(const void*)f5589, "shopmarta.js:16 hang2"},
{(const void*)f5601, "shopmarta.js:47 cat"}, {(const void*)w5601, "shopmarta.js:47 cat"},
{(const void*)w5606, "shopunder.js:17 at"},
{(const void*)w5679, "shopollie.js:89 function"},
{(const void*)w5753, "shopdrive.js:48 function"},
{(const void*)w5779, "shophome.js:55 function"},
{(const void*)w5796, "shophome.js:64 function"},
{(const void*)w5838, "shopshed.js:17 function"},
{(const void*)w6101, "shopacts.js:91 function"},
{(const void*)f6113, "shopacts.js:119 rub"},
{(const void*)w6186, "shopdeal.js:91 function"},
{(const void*)w6229, "shopbig.js:39 at"},
{(const void*)f6246, "shopbig.js:70 filmOf3"},
{(const void*)f6274, "storynear.js:89 T5"},
{(const void*)f6299, "main.js:68 loadCar"},
{(const void*)f6317, "main.js:162 called2"},
{(const void*)f6341, "main.js:416 openSheet"}, {(const void*)w6341, "main.js:416 openSheet"},
{(const void*)f6352, "main.js:470 placeOn"},
{(const void*)w6361, "main.js:521 function"},
{(const void*)f6365, "main.js:537 free3"},
{(const void*)f6377, "main.js:659 greetings"},
{(const void*)w6397, "clocks.js:1 Clocks"},
{(const void*)w6444, "draw.js:83 function"},
{(const void*)w6537, "draw.js:268 function"},
{(const void*)w6573, "dials2.js:57 live"},
{(const void*)w6637, "dials2.js:230 function"},
{(const void*)f6786, "dials.js:99 shape11"},
{(const void*)w6808, "dials.js:138 figs"},
{(const void*)w6846, "dials.js:193 function"},
{(const void*)w6923, "dials.js:381 low"},
{(const void*)w6932, "dials.js:392 back"},
{(const void*)w6951, "dials.js:413 cell"},
{(const void*)w6964, "dials.js:424 back"},
{(const void*)w7006, "dials.js:492 unit"},
{(const void*)f7091, "clocks.js:151 side7"},
{(const void*)w7146, "clocks.js:266 function"},
{(const void*)w7271, "motion.js:19 lively"},
{(const void*)w7283, "motion.js:72 both"},
{(const void*)w7290, "motion.js:95 open"},
{(const void*)w7308, "shelter.js:17 noon"},
{(const void*)w7422, "form.js:43 arcTo"},
{(const void*)w7484, "germanyview.js:73 hallig"},
{(const void*)w7526, "germanchurches.js:11 function"},
{(const void*)w7556, "germanydom.js:20 lit3"},
{(const void*)w7569, "germanydom.js:43 over2"},
{(const void*)w7630, "pumproofs.js:35 accentOf"},
{(const void*)w7634, "pumproofs.js:39 function"},
{(const void*)w7689, "germanystation.js:68 shop"},
{(const void*)w7725, "alpsview.js:37 function"},
{(const void*)w7861, "germanysights.js:86 oldskyline"},
{(const void*)w7892, "germanysights.js:135 viewtower"},
{(const void*)w7896, "germanysights.js:143 kirk"},
{(const void*)w8011, "germanyregions.js:29 function"},
{(const void*)w8029, "germanylittles.js:10 function"},
{(const void*)w8052, "germanylittles.js:56 brassband"},
{(const void*)w8106, "europe.js:39 species"},
{(const void*)w8349, "roadroom.js:48 function"},
{(const void*)w8355, "roadroom.js:61 function"},
{(const void*)w8461, "traffic.js:77 function"},
{(const void*)w8467, "traffic.js:86 step"},
{(const void*)w8718, "roadside.js:78 tracks"},
{(const void*)w8788, "stationroom.js:42 scare"},
{(const void*)w8850, "roadstop.js:61 lampOn"},
{(const void*)w8870, "roadstop.js:121 others"},
{(const void*)w8892, "roadstop.js:144 move"},
{(const void*)f8893, "roadstop.js:158 try_"},
{(const void*)w8929, "stationlocal.js:11 function"},
{(const void*)g9004, "stationplays.js:88 function"}, {(const void*)w9004, "stationplays.js:88 function"},
{(const void*)g9055, "stationplays.js:116 function"}, {(const void*)w9055, "stationplays.js:116 function"},
{(const void*)w9133, "stationlife.js:102 function"},
{(const void*)w9212, "stationlife.js:190 room_"},
{(const void*)w9403, "bodylight.js:12 room"},
{(const void*)w9430, "paint.js:95 wear4"},
{(const void*)w9554, "shopthings.js:1 compressor"},
{(const void*)w9560, "shopthings.js:1 engine"},
{(const void*)w9562, "shopthings.js:1 extinguisher"},
{(const void*)w9599, "roadage.js:45 holesOf"},
{(const void*)w9601, "roadage.js:47 soft_"},
{(const void*)w9622, "roadage.js:67 looks"},
{(const void*)w9681, "roadage.js:140 dirt2"},
{(const void*)w9755, "cloudpaint.js:175 function"},
{(const void*)w9850, "wild.js:16 when"},
{(const void*)w9912, "wild.js:131 tick"},
{(const void*)w9978, "weatherview.js:120 wake"},
{(const void*)w10152, "shopwrecks.js:110 function"},
{(const void*)w10198, "light.js:10 function"},
{(const void*)w10270, "roadview.js:110 row"},
{(const void*)w10354, "alpssights.js:51 threepeaks"},
{(const void*)w10490, "alpsland.js:88 wet3"},
{(const void*)w10492, "alpsland.js:89 function"},
{(const void*)w10610, "nevadaview.js:7 P24"},
{(const void*)w10673, "nevadaview.js:191 city"},
{(const void*)w10694, "nevadaview.js:230 function"},
{(const void*)w10755, "nevadaview.js:312 plot"},
{(const void*)w10787, "nevadaland.js:23 has4"},
{(const void*)w10802, "nevadaland.js:31 ponderosa"},
{(const void*)w10879, "nevadacanyon.js:29 function"},
{(const void*)w10940, "nevadasights.js:49 function"},
{(const void*)w10947, "nevadasights.js:57 function"},
{(const void*)f10955, "nevadasights.js:68 y"},
{(const void*)w11016, "nevadasights.js:139 haulroad"},
{(const void*)w11034, "nevadasights.js:159 function"},
{(const void*)w11139, "nevadalittles.js:126 bearbin"},
{(const void*)w11147, "nevadalittles.js:134 planepole"},
{(const void*)w11172, "nevadalittles.js:162 swather"},
{(const void*)w11192, "nevadalittles.js:189 roadcrew"},
{(const void*)w11324, "africaplants.js:32 function"},
{(const void*)w11425, "africalittles.js:68 nguni"},
{(const void*)w11507, "africaview.js:50 hippos"},
{(const void*)w11536, "africaview.js:74 quivers"},
{(const void*)w11565, "stalls.js:16 function"},
{(const void*)w11577, "stalls.js:22 function"},
{(const void*)w11583, "stalls.js:23 function"},
{(const void*)w11647, "africamarket.js:56 kinds"},
{(const void*)w11684, "asiaview.js:37 bloom"},
{(const void*)w11717, "asiaview.js:61 function"},
{(const void*)w11966, "africaplaces.js:11 coco"},
{(const void*)w12010, "africaplaces.js:146 function"},
{(const void*)w12140, "africa.js:139 snowline"},
{(const void*)w12142, "africa.js:148 species"},
{(const void*)w12188, "asiabazaar.js:35 function"},
{(const void*)w12315, "floridaview.js:63 share4"},
{(const void*)w12464, "floridaview.js:353 shop"},
{(const void*)w12480, "floridaplaces.js:13 folkAt"},
{(const void*)w12501, "floridaplaces.js:89 person2"},
{(const void*)w12534, "floridaplaces.js:174 function"},
{(const void*)w12767, "moonlock.js:28 function"},
{(const void*)w12775, "moonplace.js:14 function"},
{(const void*)w12848, "moontown.js:9 function"},
{(const void*)w12908, "moontown.js:83 tea"},
{(const void*)w12914, "moontown.js:91 busker"},
{(const void*)w13078, "moonsights.js:8 farcity"},
{(const void*)w13243, "japankit.js:16 koi"},
{(const void*)w13244, "japankit.js:16 fireworks"},
{(const void*)w13300, "japankit.js:105 function"},
{(const void*)w13334, "japantokyo.js:32 nightTex"},
{(const void*)w13369, "japantokyo.js:224 function"},
{(const void*)w13376, "japantowns.js:12 function"},
{(const void*)w13403, "japanplaces.js:22 function"},
{(const void*)w13529, "japanlittles.js:64 routesign"},
{(const void*)w13600, "japanlittles.js:134 logs"},
{(const void*)w13698, "track.js:16 back"},
{(const void*)w13748, "stamps.js:55 function"},
{(const void*)w13899, "rails.js:74 function"},
{(const void*)f14075, "sites.js:234 hut8"},
{(const void*)w14263, "moon.js:116 function"},
{(const void*)w14271, "moon.js:127 function"},
{(const void*)w14291, "moon.js:138 ground"},
{(const void*)f14309, "moon.js:152 at15"}, {(const void*)w14309, "moon.js:152 at15"},
{(const void*)w14432, "moon.js:244 v"},
{(const void*)w14598, "scene.js:46 function"},
{(const void*)w14626, "scene.js:102 once"},
{(const void*)w14650, "scene.js:140 frost"},
{(const void*)w14736, "scene.js:206 seaOf"},
{(const void*)w14814, "scene.js:287 function"},
{(const void*)w14823, "scene.js:299 function"},
{(const void*)w14856, "scene.js:342 stand"},
{(const void*)w14977, "solid.js:154 function"},
{(const void*)f14991, "traffic.js:12 c2"},
{(const void*)w15042, "traffic.js:135 lid"},
{(const void*)w15092, "traffic.js:237 nose"},
{(const void*)w15224, "traffic.js:466 back"},
{(const void*)w15244, "traffic.js:492 over"},
{(const void*)w15304, "traffic.js:605 back"},
{(const void*)w15357, "traffic.js:667 back"},
{(const void*)w15375, "eight.js:4 function"},
{(const void*)w15380, "eight.js:13 function"},
{(const void*)w15472, "young.js:22 dress7"},
{(const void*)w15538, "young.js:586 dash"},
{(const void*)w15559, "young.js:739 front"},
{(const void*)w15610, "street.js:356 bonnet"},
{(const void*)w15683, "icons.js:381 rear"},
{(const void*)w15685, "icons.js:427 bonnet"},
{(const void*)f16008, "maker.js:31 id"},
{(const void*)w16106, "moonview.js:61 function"},
{(const void*)w16142, "yard.js:29 ours"},
{(const void*)f16222, "rear.js:13 bare6"},
{(const void*)w16244, "view.js:5 unit2"},
{(const void*)w16255, "view.js:16 function"},
{(const void*)w16256, "view.js:18 matrix"},
{(const void*)w16308, "view.js:89 function"},
{(const void*)w16362, "room.js:32 strip"},
{(const void*)w16368, "room.js:39 ground"},
{(const void*)w16493, "cab.js:25 place"},
{(const void*)w16501, "cab.js:28 constructor"},
{(const void*)w16647, "scene.js:288 playing"},
{(const void*)w16680, "scene.js:406 fetchGear"},
{(const void*)w16701, "scene.js:526 behind"},
{(const void*)w16730, "scene.js:615 function"},
{(const void*)w16764, "crash.js:12 constructor"},
{(const void*)w16783, "crash.js:82 at"},
{(const void*)w16888, "carbook.js:13 th"},
{(const void*)w16909, "profile.js:2 write"},
{(const void*)w17027, "crowd.js:137 doused"},
{(const void*)w17028, "crowd.js:140 function"},
{(const void*)w17234, "surroundlife.js:136 function"},
{(const void*)w17241, "surroundlife.js:144 function"},
{(const void*)w17324, "surroundlife.js:210 function"},
{(const void*)w17411, "surround.js:112 function"},
{(const void*)w17414, "surround.js:115 function"},
{(const void*)w17418, "surround.js:119 function"},
{(const void*)w17531, "surround.js:246 function"},
{(const void*)w17629, "station.js:153 function"},
{(const void*)w17799, "announcer.js:117 idle"},
{(const void*)w17802, "announcer.js:117 function"},
{(const void*)f17877, "stage.js:160 box10"},
{(const void*)w17939, "venue.js:107 function"},
{(const void*)w18052, "tour.js:17 function"},
{(const void*)w18065, "tour.js:33 rare"},
{(const void*)f18111, "tour.js:122 q2"},
{(const void*)w18113, "tour.js:134 word"},
{(const void*)w18208, "hello.js:30 function"},
{(const void*)w18210, "hello.js:32 move3"},
{(const void*)w18326, "story.js:56 log"},
{(const void*)w18371, "story.js:136 none"},
{(const void*)w18447, "story.js:275 tease"},
{(const void*)w18468, "story.js:308 none"},
{(const void*)w18479, "story.js:327 lines"},
{(const void*)w18701, "career.js:297 function"},
{(const void*)w18712, "career.js:313 learn"},
{(const void*)w18724, "career.js:320 function"},
{(const void*)w18832, "career.js:501 function"},
{(const void*)w18877, "career.js:556 function"},
{(const void*)w19016, "career.js:912 pays"},
{(const void*)w19120, "career.js:1020 function"},
{(const void*)w19189, "careerrun.js:7 h2"},
{(const void*)w19220, "careerrun.js:78 fuel"},
{(const void*)w19376, "shopway.js:28 longest"},
{(const void*)w19402, "shopollie.js:1 rest"},
{(const void*)w19434, "shopollie.js:31 function"},
{(const void*)w19479, "shopollie.js:104 function"},
{(const void*)w19514, "shopollie.js:137 at"},
{(const void*)w19560, "shopollie.js:184 function"},
{(const void*)w19694, "shophome.js:39 function"},
{(const void*)w19801, "shopshed.js:5 rng6"},
{(const void*)w19867, "shopshed.js:101 function"},
{(const void*)w19875, "shopshed.js:102 wiper"},
{(const void*)w19896, "shopshed.js:116 amends"},
{(const void*)w20107, "shopvoice.js:40 function"},
{(const void*)w20153, "shopsound.js:37 about"},
{(const void*)w20188, "shop.js:33 at"},
{(const void*)w20207, "shop.js:56 w"},
{(const void*)w20387, "shopbig.js:38 sec6"},
{(const void*)w20392, "shopbig.js:57 function"},
{(const void*)f20590, "firstevening.js:112 at15"},
{(const void*)w20635, "firstevening.js:178 function"},
{(const void*)w20682, "tin.js:55 wall"},
{(const void*)w20753, "lastweek.js:77 burst"},
{(const void*)w20812, "weekcard.js:84 function"},
{(const void*)w20859, "weekcard.js:119 back"},
{(const void*)w20966, "weekcard.js:188 photo"},
{(const void*)w20984, "weekcard.js:200 function"},
{(const void*)w20986, "weekcard.js:203 now"},
{(const void*)w21012, "storyart.js:26 rail2"},
{(const void*)w21089, "storyart.js:92 function"},
{(const void*)w21261, "storyart.js:181 function"},
{(const void*)w21287, "storyart.js:190 function"},
{(const void*)w21440, "storyview.js:39 hang"},
{(const void*)w21471, "careerview.js:14 function"},
{(const void*)w21531, "careerview.js:140 function"},
{(const void*)w21624, "careerview.js:243 function"},
{(const void*)w21667, "storyvoice.js:15 function"},
{(const void*)f21753, "main.js:223 by3"},
{(const void*)w21827, "main.js:293 downUp"},
{(const void*)w21895, "main.js:357 esc2"},
{(const void*)w22078, "main.js:502 function"},
{(const void*)w22137, "main.js:668 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
