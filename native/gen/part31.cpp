#include "game.hpp"
// function 10252
Value w96(const Call& c) { Globals& G = *now_; (void)c;   const double r_8062 = num(c.fn->held_()[0]); Box* y02_8039 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_8042 = num(c.fn->held_()[2]); const Value wood4_8036 = c.fn->held_()[3]; const Value out10_8031 = c.fn->held_()[4]; const double s2_8029 = num(c.fn->held_()[5]); const Value leafy_8035 = c.fn->held_()[6];  Value l_8097 = c[0]; Value n3_8098 = c[1]; 
double left_8099 = 0.0;
{ double e_8100 = 0.0; double j_8101 = (num(lengthOf(l_8097, SITE(732))) - 1.0);
for (; ({ double t1008 = e_8100; less(Value(t1008), lengthOf(l_8097, SITE(733)), 0); }); (void)(j_8101 = ({ const double t1006 = e_8100; e_8100 = (t1006 + 1.0); t1006; }))) {
{
Value p_8102 = element(l_8097, j_8101); Value q2_8103 = element(l_8097, e_8100); double d_8104 = ({ const double t1012 = ({ double t1011 = ({ Value t1009 = element(q2_8103, 0.0); (num(t1009) - num(element(p_8102, 0.0))); }); Jhypot(t1011, ({ Value t1010 = element(q2_8103, 1.0); (num(t1010) - num(element(p_8102, 1.0))); })); }); truthy(t1012) ? t1012 : 0.000001; });
double u_8105 = left_8099;
{ for (; (u_8105 < d_8104); ) {
{
Value x_8106 = ({ const Value t1014[] = {element(p_8102, 0.0), element(q2_8103, 0.0), Value((u_8105 / d_8104))}; call(G.mix3_225, undefined, t1014, uint32_t(3)); }); Value y_8107 = ({ const Value t1015[] = {element(p_8102, 1.0), element(q2_8103, 1.0), Value((u_8105 / d_8104))}; call(G.mix3_225, undefined, t1015, uint32_t(3)); }); double k_8108 = ({ double t1017 = ({ double t1016 = (num(n3_8098) * 97.0); (t1016 + (e_8100 * 13.0)); }); (t1017 + double(i32(((u_8105 / r_8062) * 5.0)) | i32(0.0))); }); double z_8109 = (r_8062 * (0.1 + (0.15 * num(f93(Value(k_8108), 31.0, s2_8029))))); double w_8110 = (r_8062 * (0.26 + (0.22 * num(f93(Value(k_8108), 32.0, s2_8029)))));
(void)(u_8105 = ({ double t1018 = u_8105; (t1018 + (w_8110 * (1.3 + (1.6 * num(f93(Value(k_8108), 33.0, s2_8029)))))); }));
if (less(y_8107, add(y02_8039->v, Value((0.06 * H6_8042))), 0)) {
continue;
}
double ax2_8111 = (({ Value t1019 = element(q2_8103, 0.0); (num(t1019) - num(element(p_8102, 0.0))); }) / d_8104); double ay2_8112 = (({ Value t1020 = element(q2_8103, 1.0); (num(t1020) - num(element(p_8102, 1.0))); }) / d_8104);
Box* nx_8113 = box(Value(ay2_8112)); Box* ny_8114 = box(Value((-ax2_8111)));
if (truthy(({ Value t1021 = add(x_8106, Value((num(nx_8113->v) * 0.02))); f91(t1021, add(y_8107, Value((num(ny_8114->v) * 0.02))), y02_8039, leafy_8035); }))) {
{
(void)(nx_8113->v = Value((-num(nx_8113->v))));
(void)(ny_8114->v = Value((-num(ny_8114->v))));
if (truthy(({ Value t1022 = add(x_8106, Value((num(nx_8113->v) * 0.02))); f91(t1022, add(y_8107, Value((num(ny_8114->v) * 0.02))), y02_8039, leafy_8035); }))) {
continue;
}
}
}
if (truthy(({ const Value t1023 = wood4_8036; ({ const Value t1024[] = {Value(function(w97, "", 1, {x_8106, Value(reinterpret_cast<uint64_t>(nx_8113), 0), y_8107, Value(reinterpret_cast<uint64_t>(ny_8114), 0)}, 2))}; invoke(t1023, NM(55), SITE(734), t1024, uint32_t(1)); }); }))) {
continue;
}
double t_8115 = ((num(f93(Value(k_8108), 30.0, s2_8029)) - 0.5) * 0.8);
(void)({ const Value t1025 = get(out10_8031, NM(221), SITE(735)); ({ const Value t1026[] = {listed({f98((-1.0), (-0.6), x_8106, ax2_8111, w_8110, nx_8113, z_8109, y_8107, ay2_8112, ny_8114), f98(((-0.6) + (t_8115 * 0.3)), 0.8, x_8106, ax2_8111, w_8110, nx_8113, z_8109, y_8107, ay2_8112, ny_8114), f98((0.0 + (t_8115 * 0.4)), 0.72, x_8106, ax2_8111, w_8110, nx_8113, z_8109, y_8107, ay2_8112, ny_8114), f98((0.5 + (t_8115 * 0.4)), 0.95, x_8106, ax2_8111, w_8110, nx_8113, z_8109, y_8107, ay2_8112, ny_8114), f98(1.0, (-0.6), x_8106, ax2_8111, w_8110, nx_8113, z_8109, y_8107, ay2_8112, ny_8114)})}; invoke(t1025, NM(2), SITE(736), t1026, uint32_t(1)); }); });
}
} }
(void)(left_8099 = (u_8105 - d_8104));
}
} }
return undefined;
}
// function 11287
Value w170(const Call& c) { (void)c;     Value v_8692 = c[0]; 
return Value(double(i32(num(v_8692)) | i32(0.0)));
}
// h4 12686
Value f215(double a2_9148, Value b_9149, Value world_9127, Value dom_9138, Value c2_9135) { Globals& G = *now_; 
return ({ const Value t2744[] = {get(world_9127, NM(131), SITE(1798)), Value((1820.0 + a2_9148)), (truthy(dom_9138) ? add(Value(7000.0), get(c2_9135, NM(371), SITE(1799))) : Value(double(i32((num(get(c2_9135, NM(123), SITE(1800))) / 100.0)) | i32(0.0)))), b_9149}; call(G.hash_228, undefined, t2744, uint32_t(4)); });
}
// Y 14036
double f242(Value b_9339, Value y_9304, Value m3_9305) { 
return (num(y_9304) - (num(b_9339) * num(m3_9305)));
}
// ink 15862
Value f266(Value q2_9574, double up6_9575, Value K_9550, Value L3_9559, double on13_9561) { if (missing(up6_9575)) up6_9575 = 0.7; 
return ({ const Value t3861 = K_9550; ({ const Value t3862[] = {({ const Value t3863 = K_9550; ({ const Value t3864[] = {({ const Value t3865 = L3_9559; ({ const Value t3866[] = {({ const Value t3867 = q2_9574; ({ const Value t3868[] = {Value(function(w267, "", 2, {}, 2))}; invoke(t3867, NM(16), SITE(2472), t3868, uint32_t(1)); }); })}; invoke(t3865, NM(282), SITE(2473), t3866, uint32_t(1)); }); }), ({ const Value t3869 = q2_9574; ({ const Value t3870[] = {Value(function(w268, "", 2, {Value(up6_9575)}, 2))}; invoke(t3869, NM(16), SITE(2474), t3870, uint32_t(1)); }); }), Value(on13_9561)}; invoke(t3863, NM(249), SITE(2475), t3864, uint32_t(3)); }); })}; invoke(t3861, NM(248), SITE(2476), t3862, uint32_t(1)); }); });
}
// prev 19857
Value f388(Value c2_10314, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883) { 
return (truthy(get(c2_10314, NM(135), SITE(3367))) ? ({ Value t5270 = f380(get(c2_10314, NM(371), SITE(3363)), journeys9_9893, JOURNEYS_9887, seed2_9883); element(t5270, (num(get(c2_10314, NM(135), SITE(3364))) - 1.0)); }) : ({ const Value t5271 = f380(Value((num(get(c2_10314, NM(371), SITE(3365))) - 1.0)), journeys9_9893, JOURNEYS_9887, seed2_9883); ({ const Value t5272[] = {Value((-1.0))}; invoke(t5271, NM(53), SITE(3366), t5272, uint32_t(1)); }); }));
}
// function 20368
Value w438(const Call& c) { (void)c;     Value R4_10466 = c[0]; 
return Value((truthy(get(R4_10466, NM(497), SITE(3556))) ? 1.0 : 0.0));
}
// inside5 23353
Value f529(Value p_11163, Value q2_11164) { 
double a2_11165 = ({ double t7051 = ({ Value t7049 = get(p_11163, NM(77), SITE(4826)); (num(t7049) - num(get(p_11163, NM(197), SITE(4827)))); }); Jmax(t7051, ({ Value t7050 = get(q2_11164, NM(77), SITE(4828)); (num(t7050) - num(get(q2_11164, NM(197), SITE(4829)))); })); }); double b_11166 = ({ Value t7054 = ({ Value t7052 = get(p_11163, NM(77), SITE(4830)); add(t7052, get(p_11163, NM(197), SITE(4831))); }); Jmin(num(t7054), num(({ Value t7053 = get(q2_11164, NM(77), SITE(4832)); add(t7053, get(q2_11164, NM(197), SITE(4833))); }))); });
if ((b_11166 <= a2_11165)) {
return null;
}
double ya_11168 = f530(a2_11165, q2_11164, p_11163); double yb_11169 = f530(b_11166, q2_11164, p_11163); double side7_11170 = (((ya_11168 + yb_11169) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(94), {Value((num(({ Value t7055 = get(p_11163, NM(4), SITE(4834)); add(t7055, get(q2_11164, NM(4), SITE(4835))); })) - Jmin((ya_11168 * side7_11170), (yb_11169 * side7_11170)))), Value(side7_11170), Value((b_11166 - a2_11165)), Value(({ Value t7056 = get(q2_11164, NM(77), SITE(4836)); less(t7056, get(p_11163, NM(77), SITE(4837)), 1); }))});
}
// can 26917
Value w589(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value it_11582 = c.fn->held_()[2]; const Value area5_11575 = c.fn->held_()[3];   
return ({ double t8242 = (num(x_11580) - 0.03); f579(Value(t8242), Value((num(y_11581) - 0.03)), 0.066, 0.13, it_11582, undefined, area5_11575); });
}
// face 29535
Value f746(Value c2_12321, Value K_12322, Value q2_12323, Value skin3_12324, Value base10_12325) { Globals& G = *now_; 
double e_12326 = (truthy(get(q2_12323, NM(809), SITE(7393))) ? 0.024 : 0.032);
(void)({ const Value t11370 = c2_12321; invoke(t11370, NM(174), SITE(7394), nullptr, uint32_t(0)); });
for (Walk t11371(listed({Value((-1.0)), Value(1.0)})); t11371.next();) { Value s2_12327 = t11371.now();
{
(void)({ const Value t11372 = c2_12321; ({ const Value t11373[] = {Value(((num(s2_12327) * (truthy(get(q2_12323, NM(809), SITE(7395))) ? 0.078 : 0.082)) + e_12326)), Value(0.085)}; invoke(t11372, NM(181), SITE(7396), t11373, uint32_t(2)); }); });
(void)({ const Value t11374 = c2_12321; ({ const Value t11375[] = {Value((num(s2_12327) * (truthy(get(q2_12323, NM(809), SITE(7397))) ? 0.078 : 0.082))), Value(0.085), Value((e_12326 * 0.8)), Value(e_12326), Value(0.0), Value(0.0), Value(G.TAU17_1079)}; invoke(t11374, NM(175), SITE(7398), t11375, uint32_t(7)); }); });
}
}
(void)({ const Value t11376 = K_12322; invoke(t11376, NM(47), SITE(7399), nullptr, uint32_t(0)); });
(void)({ const Value t11377 = K_12322; ({ const Value t11378[] = {(truthy(get(q2_12323, NM(809), SITE(7400))) ? ({ const Value t11379[] = {base10_12325, TX(626), Value(0.25)}; call(G.blend3_1042, undefined, t11379, uint32_t(3)); }) : ({ const Value t11380[] = {skin3_12324, base10_12325, Value(0.25)}; call(G.blend3_1042, undefined, t11380, uint32_t(3)); }))}; invoke(t11377, NM(176), SITE(7401), t11378, uint32_t(1)); }); });
if (truthy(get(q2_12323, NM(809), SITE(7402)))) {
{
(void)({ const Value t11381 = c2_12321; invoke(t11381, NM(174), SITE(7403), nullptr, uint32_t(0)); });
double n3_12328 = 22.0;
{ double i_12329 = 0.0;
for (; (i_12329 <= n3_12328); (i_12329 = (i_12329 + 1.0))) {
{
double a2_12330 = ({ double t11383 = (i_12329 / n3_12328); (t11383 * G.TAU17_1079); }); double k_12331 = (truthy(double(i32(i_12329) & i32(1.0))) ? 1.1 : 0.97); double low9_12332 = (less(({ const Value t11384[] = {Value(a2_12330)}; call(G.sin4_1080, undefined, t11384, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t11385 = c2_12321; const Value t11386 = element(t11385, (truthy(i_12329) ? TX(106) : TX(107))); ({ const Value t11387[] = {Value(((num(({ const Value t11388[] = {Value(a2_12330)}; call(G.cos4_1081, undefined, t11388, uint32_t(1)); })) * 0.096) * k_12331)), Value((0.072 + (((num(({ const Value t11389[] = {Value(a2_12330)}; call(G.sin4_1080, undefined, t11389, uint32_t(1)); })) * 0.1) * k_12331) * low9_12332)))}; call(t11386, t11385, t11387, uint32_t(2)); }); });
}
} }
(void)({ const Value t11390 = c2_12321; invoke(t11390, NM(179), SITE(7404), nullptr, uint32_t(0)); });
(void)({ const Value t11391 = K_12322; invoke(t11391, NM(47), SITE(7405), nullptr, uint32_t(0)); });
(void)({ const Value t11392 = K_12322; ({ const Value t11393[] = {({ const Value t11394[] = {base10_12325, TX(625), Value(0.2)}; call(G.blend3_1042, undefined, t11394, uint32_t(3)); })}; invoke(t11392, NM(176), SITE(7406), t11393, uint32_t(1)); }); });
}
}
(void)({ const Value t11395 = c2_12321; invoke(t11395, NM(174), SITE(7407), nullptr, uint32_t(0)); });
(void)({ const Value t11396 = c2_12321; ({ const Value t11397[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU17_1079)}; invoke(t11396, NM(175), SITE(7408), t11397, uint32_t(7)); }); });
if (!truthy(get(q2_12323, NM(809), SITE(7409)))) {
(void)({ const Value t11398 = K_12322; invoke(t11398, NM(47), SITE(7410), nullptr, uint32_t(0)); });
}
(void)({ const Value t11399 = K_12322; ({ const Value t11400[] = {base10_12325}; invoke(t11399, NM(176), SITE(7411), t11400, uint32_t(1)); }); });
(void)({ const Value t11401 = c2_12321; invoke(t11401, NM(174), SITE(7412), nullptr, uint32_t(0)); });
(void)({ const Value t11402[] = {c2_12321, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_1089, undefined, t11402, uint32_t(2)); });
(void)({ const Value t11403 = K_12322; ({ const Value t11404[] = {skin3_12324}; invoke(t11403, NM(176), SITE(7413), t11404, uint32_t(1)); }); });
(void)({ const Value t11405 = c2_12321; invoke(t11405, NM(174), SITE(7414), nullptr, uint32_t(0)); });
(void)({ const Value t11406 = c2_12321; ({ const Value t11407[] = {Value((-0.05)), Value(0.12)}; invoke(t11406, NM(181), SITE(7415), t11407, uint32_t(2)); }); });
(void)({ const Value t11408 = c2_12321; ({ const Value t11409[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t11408, NM(227), SITE(7416), t11409, uint32_t(4)); }); });
(void)({ const Value t11410 = c2_12321; ({ const Value t11411[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t11410, NM(227), SITE(7417), t11411, uint32_t(4)); }); });
(void)({ const Value t11412 = K_12322; ({ const Value t11413[] = {({ const Value t11414[] = {base10_12325, TX(486), Value(0.5)}; call(G.blend3_1042, undefined, t11414, uint32_t(3)); }), Value(0.011)}; invoke(t11412, NM(322), SITE(7418), t11413, uint32_t(2)); }); });
for (Walk t11415(listed({Value((-1.0)), Value(1.0)})); t11415.next();) { Value s2_12333 = t11415.now();
(void)({ const Value t11416 = K_12322; ({ const Value t11417[] = {Value((num(s2_12333) * 0.027)), Value(0.096), Value(0.0105), TX(615)}; invoke(t11416, NM(832), SITE(7419), t11417, uint32_t(4)); }); });
}
if (truthy(get(K_12322, NM(212), SITE(7420)))) {
{
(void)({ const Value t11418 = c2_12321; invoke(t11418, NM(174), SITE(7421), nullptr, uint32_t(0)); });
(void)({ const Value t11419 = c2_12321; ({ const Value t11420[] = {Value((-0.008)), Value(0.05)}; invoke(t11419, NM(181), SITE(7422), t11420, uint32_t(2)); }); });
(void)({ const Value t11421 = c2_12321; ({ const Value t11422[] = {Value((-0.004)), Value(0.044)}; invoke(t11421, NM(180), SITE(7423), t11422, uint32_t(2)); }); });
(void)({ const Value t11423 = c2_12321; ({ const Value t11424[] = {Value(0.008), Value(0.05)}; invoke(t11423, NM(181), SITE(7424), t11424, uint32_t(2)); }); });
(void)({ const Value t11425 = c2_12321; ({ const Value t11426[] = {Value(0.004), Value(0.044)}; invoke(t11425, NM(180), SITE(7425), t11426, uint32_t(2)); }); });
(void)({ const Value t11427 = K_12322; ({ const Value t11428[] = {TX(616), Value(0.006)}; invoke(t11427, NM(322), SITE(7426), t11428, uint32_t(2)); }); });
(void)({ const Value t11429 = c2_12321; invoke(t11429, NM(174), SITE(7427), nullptr, uint32_t(0)); });
(void)({ const Value t11430 = c2_12321; ({ const Value t11431[] = {Value((-0.024)), Value(0.024)}; invoke(t11430, NM(181), SITE(7428), t11431, uint32_t(2)); }); });
(void)({ const Value t11432 = c2_12321; ({ const Value t11433[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t11432, NM(227), SITE(7429), t11433, uint32_t(4)); }); });
(void)({ const Value t11434 = K_12322; ({ const Value t11435[] = {TX(617), Value(0.0055)}; invoke(t11434, NM(322), SITE(7430), t11435, uint32_t(2)); }); });
}
}
return undefined;
}
// P15 32683
Value f881(Value X2_13279, double h4_13280, Value zz_13281, Value K_13259, Value i_13260) { 
return listed({({ const Value t13844 = K_13259; ({ const Value t13845[] = {add(get(i_13260, NM(77), SITE(9007)), X2_13279), zz_13281}; invoke(t13844, NM(311), SITE(9008), t13845, uint32_t(2)); }); }), ({ const Value t13846 = K_13259; ({ const Value t13847[] = {add(({ const Value t13848 = get(K_13259, NM(144), SITE(9009)); ({ const Value t13849[] = {add(get(i_13260, NM(77), SITE(9010)), X2_13279)}; invoke(t13848, NM(40), SITE(9011), t13849, uint32_t(1)); }); }), Value(h4_13280)), zz_13281}; invoke(t13846, NM(312), SITE(9012), t13847, uint32_t(2)); }); })});
}
// function 33497
Value w969(const Call& c) { (void)c;   const Value v_13645 = c.fn->held_()[0]; const Value S37_13644 = c.fn->held_()[1];  Value a2_13647 = c[0]; Value i_13648 = c[1]; 
return ({ const Value t15122 = a2_13647; ({ const Value t15123[] = {({ Value t15124 = add(get(v_13645, NM(7), SITE(9725)), Value(1.0)); add(t15124, Value((num(i_13648) * 0.75))); }), Value(({ Value t15125 = get(v_13645, NM(109), SITE(9726)); (num(t15125) - (equal(get(get(S37_13644, NM(956), SITE(9727)), NM(56), SITE(9728)), TX(41)) ? 0.95 : 0.35)); })), made(SHAPE(218), {Value(less(get(a2_13647, NM(158), SITE(9729)), Value(0.8), 0))})}; invoke(t15122, NM(945), SITE(9730), t15123, uint32_t(3)); }); });
}
// function 33707
Value w1016(const Call& c) { (void)c;   const Value S37_13728 = c.fn->held_()[0];  Value b_13731 = c[0]; Value i_13732 = c[1]; 
return ({ const Value t15591 = b_13731; ({ const Value t15592[] = {({ Value t15593 = add(get(S37_13728, NM(7), SITE(10030)), Value(1.2)); add(t15593, Value((num(i_13732) * 0.7))); }), get(S37_13728, NM(133), SITE(10031)), made(SHAPE(218), {Value(true)})}; invoke(t15591, NM(945), SITE(10032), t15592, uint32_t(3)); }); });
}
// n 34201
Value w1097(const Call& c) { (void)c;     Value S37_13900 = c[0]; 
return ({ const Value t16620 = S37_13900; ({ const Value t16621[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t16620, NM(946), SITE(10778), t16621, uint32_t(3)); }); });
}
// function 34893
static Sleeper g1193(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14111 = c.fn->held_()[0]; const Value l_14114 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18209 = S37_14111; ({ const Value t18210[] = {Value(1.4)}; invoke(t18209, NM(881), SITE(11816), t18210, uint32_t(1)); }); })});
(void)({ const Value t18211 = l_14114; ({ const Value t18212[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18211, NM(21), SITE(11817), t18212, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18213 = S37_14111; ({ Arr* t18214 = array(1); spread(t18214, ({ const Value t18215 = l_14114; ({ const Value t18216[] = {Value(function(w1195, "", 1, {S37_14111}, 2))}; invoke(t18215, NM(16), SITE(11818), t18216, uint32_t(1)); }); })); const Value t18214r = invoke(t18213, NM(285), SITE(11819), t18214->a, uint32_t(t18214->n)); keep(t18214); t18214r; }); })});
(void)({ const Value t18217 = l_14114; ({ const Value t18218[] = {Value(function(w1196, "", 1, {}, 2))}; invoke(t18217, NM(21), SITE(11820), t18218, uint32_t(1)); }); });
co_return undefined;
}
Value w1193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34959
Value w1210(const Call& c) { (void)c;     Value a2_14153 = c[0]; 
return ({ const Value t18437 = a2_14153; ({ const Value t18438[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t18437, NM(951), SITE(11972), t18438, uint32_t(2)); }); });
}
// function 35650
Value w1278(const Call& c) { (void)c;   const Value b_14296 = c.fn->held_()[0]; const Value z_14293 = c.fn->held_()[1];  Value q2_14300 = c[0]; Value i_14301 = c[1]; 
return ({ const Value t19788 = q2_14300; ({ const Value t19789[] = {({ Value t19790 = add(get(b_14296, NM(7), SITE(12930)), Value(0.7)); add(t19790, Value((num(i_14301) * 0.8))); }), z_14293}; invoke(t19788, NM(945), SITE(12931), t19789, uint32_t(2)); }); });
}
// function 35675
Value w1283(const Call& c) { (void)c;     Value a2_14310 = c[0]; 
return ({ const Value t19829 = TX(835); set(a2_14310, NM(138), t19829, SITE(12954)); t19829; });
}
// function 36017
Value w1320(const Call& c) { (void)c;   const Value S37_14413 = c.fn->held_()[0];  Value dx_14415 = c[0]; Value i_14416 = c[1]; 
Value a2_14417 = ({ const Value t20461 = S37_14413; ({ const Value t20462[] = {({ const Value t20463 = S37_14413; ({ const Value t20464[] = {TX(39), TX(714), TX(714)}; invoke(t20463, NM(946), SITE(13321), t20464, uint32_t(3)); }); }), TX(12)}; invoke(t20461, NM(947), SITE(13322), t20462, uint32_t(2)); }); });
(void)({ const Value t20465 = a2_14417; const Value t20467 = get(t20465, NM(7), SITE(13323)); const double t20468 = (num(t20467) - (num(i_14416) * 0.8)); set(t20465, NM(7), Value(t20468), SITE(13324)); t20468; });
(void)({ const Value t20469 = add(get(S37_14413, NM(7), SITE(13325)), dx_14415); set(a2_14417, NM(522), t20469, SITE(13326)); t20469; });
return a2_14417;
}
// function 36026
Value w1323(const Call& c) { (void)c;     Value a2_14422 = c[0]; 
return ({ const Value t20474 = a2_14422; ({ const Value t20475[] = {TX(776), Value(2.0)}; invoke(t20474, NM(949), SITE(13331), t20475, uint32_t(2)); }); });
}
// function 38251
static Sleeper g1438(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14827 = c[0]; 
const Value t22941 = listOf(({ const Value t22940[] = {S37_14827, TX(715), Value(2.0)}; call(G.group4_1320, undefined, t22940, uint32_t(3)); })); Value a2_14828 = element(t22941, 0.0); Value b_14829 = element(t22941, 1.0);
(void)(co_await Each{({ const Value t22942 = S37_14827; ({ const Value t22943[] = {({ const Value t22944 = a2_14828; ({ const Value t22945[] = {add(get(S37_14827, NM(7), SITE(14932)), Value(0.5)), get(S37_14827, NM(133), SITE(14933)), G.slow3_1319}; invoke(t22944, NM(945), SITE(14934), t22945, uint32_t(3)); }); }), ({ const Value t22946 = b_14829; ({ const Value t22947[] = {Value((num(get(S37_14827, NM(7), SITE(14935))) - 0.5)), get(S37_14827, NM(133), SITE(14936)), G.slow3_1319}; invoke(t22946, NM(945), SITE(14937), t22947, uint32_t(3)); }); })}; invoke(t22942, NM(285), SITE(14938), t22943, uint32_t(2)); }); })});
(void)({ const double t22948 = 1.0; set(a2_14828, NM(139), Value(t22948), SITE(14939)); t22948; });
(void)({ const double t22949 = 1.0; set(b_14829, NM(139), Value(t22949), SITE(14940)); t22949; });
(void)(co_await Each{({ const Value t22950 = S37_14827; ({ const Value t22951[] = {({ const Value t22952 = b_14829; ({ const Value t22953[] = {TX(668), ({ const Value t22954 = S37_14827; ({ const Value t22955[] = {Value(6.0), Value(9.0)}; invoke(t22954, NM(140), SITE(14941), t22955, uint32_t(2)); }); }), made(SHAPE(118), {TX(667)})}; invoke(t22952, NM(949), SITE(14942), t22953, uint32_t(3)); }); }), ({ const Value t22956 = a2_14828; ({ const Value t22957[] = {TX(64), Value(6.0)}; invoke(t22956, NM(949), SITE(14943), t22957, uint32_t(2)); }); })}; invoke(t22950, NM(285), SITE(14944), t22951, uint32_t(2)); }); })});
(void)({ const double t22958 = (-1.0); set(a2_14828, NM(139), Value(t22958), SITE(14945)); t22958; });
(void)({ const double t22959 = (-1.0); set(b_14829, NM(139), Value(t22959), SITE(14946)); t22959; });
(void)(co_await Each{({ const Value t22960 = S37_14827; ({ const Value t22961[] = {({ const Value t22962 = a2_14828; ({ const Value t22963[] = {TX(735), ({ const Value t22964 = S37_14827; ({ const Value t22965[] = {Value(5.0), Value(8.0)}; invoke(t22964, NM(140), SITE(14947), t22965, uint32_t(2)); }); }), made(SHAPE(118), {TX(826)})}; invoke(t22962, NM(949), SITE(14948), t22963, uint32_t(3)); }); }), ({ const Value t22966 = b_14829; ({ const Value t22967[] = {TX(835), Value(5.0)}; invoke(t22966, NM(949), SITE(14949), t22967, uint32_t(2)); }); })}; invoke(t22960, NM(285), SITE(14950), t22961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22968 = S37_14827; ({ const Value t22969[] = {({ const Value t22970 = a2_14828; ({ const Value t22971[] = {TX(861), Value(1.6)}; invoke(t22970, NM(949), SITE(14951), t22971, uint32_t(2)); }); }), ({ const Value t22972 = b_14829; ({ const Value t22973[] = {TX(861), Value(1.6)}; invoke(t22972, NM(949), SITE(14952), t22973, uint32_t(2)); }); })}; invoke(t22968, NM(285), SITE(14953), t22969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22974 = S37_14827; ({ const Value t22975[] = {({ const Value t22976 = a2_14828; ({ const Value t22977[] = {G.slow3_1319}; invoke(t22976, NM(465), SITE(14954), t22977, uint32_t(1)); }); }), ({ const Value t22978 = b_14829; ({ const Value t22979[] = {G.slow3_1319}; invoke(t22978, NM(465), SITE(14955), t22979, uint32_t(1)); }); })}; invoke(t22974, NM(285), SITE(14956), t22975, uint32_t(2)); }); })});
co_return undefined;
}
Value w1438(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1438(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38489
static Sleeper g1475(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14911 = c[0]; 
const Value t23550 = listOf(({ const Value t23549[] = {S37_14911, listed({TX(1000), TX(765)}), Value(2.0)}; call(G.group4_1320, undefined, t23549, uint32_t(3)); })); Value a2_14912 = element(t23550, 0.0); Value b_14913 = element(t23550, 1.0);
(void)(co_await Each{({ const Value t23551 = S37_14911; ({ const Value t23552[] = {({ const Value t23553 = a2_14912; ({ const Value t23554[] = {Value((num(get(S37_14911, NM(7), SITE(15346))) - 2.4)), get(S37_14911, NM(133), SITE(15347))}; invoke(t23553, NM(945), SITE(15348), t23554, uint32_t(2)); }); }), ({ const Value t23555 = b_14913; ({ const Value t23556[] = {add(get(S37_14911, NM(7), SITE(15349)), Value(2.4)), get(S37_14911, NM(133), SITE(15350))}; invoke(t23555, NM(945), SITE(15351), t23556, uint32_t(2)); }); })}; invoke(t23551, NM(285), SITE(15352), t23552, uint32_t(2)); }); })});
(void)({ const double t23557 = 1.0; set(a2_14912, NM(139), Value(t23557), SITE(15353)); t23557; });
(void)({ const double t23558 = (-1.0); set(b_14913, NM(139), Value(t23558), SITE(15354)); t23558; });
Value p_14914 = ({ const Value t23559 = S37_14911; ({ const Value t23560[] = {TX(1383), add(get(a2_14912, NM(7), SITE(15355)), Value(0.3)), get(S37_14911, NM(133), SITE(15356)), made(SHAPE(272), {Value(0.9)})}; invoke(t23559, NM(954), SITE(15357), t23560, uint32_t(4)); }); });
Value from3_14915 = a2_14912; Value to_14916 = b_14913;
{ double i_14917 = 0.0;
for (; ({ double t23564 = i_14917; less(Value(t23564), ({ const Value t23562 = S37_14911; ({ const Value t23563[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t23562, NM(946), SITE(15358), t23563, uint32_t(3)); }); }), 0); }); (i_14917 = (i_14917 + 1.0))) {
{
(void)({ const Value t23565 = get(from3_14915, NM(139), SITE(15359)); set(p_14914, NM(139), t23565, SITE(15360)); t23565; });
(void)(co_await Each{({ const Value t23566 = from3_14915; ({ const Value t23567[] = {TX(991), Value(0.5)}; invoke(t23566, NM(949), SITE(15361), t23567, uint32_t(2)); }); })});
Value x02_14918 = ({ Value t23568 = get(from3_14915, NM(7), SITE(15362)); add(t23568, Value((0.3 * num(get(from3_14915, NM(139), SITE(15363)))))); }); double x12_14919 = ({ Value t23569 = get(to_14916, NM(7), SITE(15364)); (num(t23569) - (0.3 * num(get(from3_14915, NM(139), SITE(15365))))); }); double T5_14920 = 5.0;
double t_14921 = 0.0;
while ((t_14921 < 1.0)) {
{
(void)(t_14921 = Jmin(1.0, ({ double t23570 = t_14921; (t23570 + (num((co_await Rest{undefined})) / T5_14920)); })));
(void)({ const Value t23572 = add(x02_14918, Value(({ double t23571 = (x12_14919 - num(x02_14918)); (t23571 * t_14921); }))); set(p_14914, NM(7), t23572, SITE(15366)); t23572; });
(void)({ const double t23575 = ({ double t23574 = (0.9 + ({ double t23573 = (2.6 * t_14921); (t23573 * (1.0 - t_14921)); })); (t23574 + (0.12 * std::sin((t_14921 * 9.0)))); }); set(p_14914, NM(665), Value(t23575), SITE(15367)); t23575; });
}
}
(void)(co_await Each{({ const Value t23576 = to_14916; ({ const Value t23577[] = {TX(1088), Value(0.6)}; invoke(t23576, NM(949), SITE(15368), t23577, uint32_t(2)); }); })});
(void)({ const Value t23578 = listed({to_14916, from3_14915}); const Value t23579 = listOf(t23578); from3_14915 = element(t23579, 0.0); to_14916 = element(t23579, 1.0); t23578; });
}
} }
(void)({ const Value t23580 = S37_14911; ({ const Value t23581[] = {TX(1014), Value((-18.0)), a2_14912}; invoke(t23580, NM(930), SITE(15369), t23581, uint32_t(3)); }); });
(void)({ const bool t23582 = true; set(p_14914, NM(955), Value(t23582), SITE(15370)); t23582; });
(void)(co_await Each{({ const Value t23583 = S37_14911; ({ const Value t23584[] = {({ const Value t23585 = a2_14912; ({ const Value t23586[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t23585, NM(951), SITE(15371), t23586, uint32_t(2)); }); }), ({ const Value t23587 = b_14913; ({ const Value t23588[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t23587, NM(951), SITE(15372), t23588, uint32_t(2)); }); })}; invoke(t23583, NM(285), SITE(15373), t23584, uint32_t(2)); }); })});
co_return undefined;
}
Value w1475(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1475(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leash 39996
Value f1537(Value K_15170, Value P15_15171, Value a2_15172) { Globals& G = *now_; 
Value o_15173 = get(a2_15172, NM(984), SITE(15897)); double m3_15174 = ({ Value t24297 = get(K_15170, NM(196), SITE(15898)); (num(t24297) / num(({ Value t24296 = get(o_15173, NM(133), SITE(15899)); add(t24296, get(K_15170, NM(300), SITE(15900))); }))); }); Value B13_15175 = ({ Value t24298 = G.BEASTS_1112; element(t24298, get(a2_15172, NM(973), SITE(15901))); }); Value k_15176 = ({ const Value t24299 = get(o_15173, NM(158), SITE(15902)); truthy(t24299) ? t24299 : Value(1.0); }); Value x02_15177 = ({ Value t24303 = ({ const Value t24300 = K_15170; ({ const Value t24301[] = {({ Value t24302 = get(P15_15171, NM(77), SITE(15903)); add(t24302, get(o_15173, NM(7), SITE(15904))); }), get(o_15173, NM(133), SITE(15905))}; invoke(t24300, NM(311), SITE(15906), t24301, uint32_t(2)); }); }); add(t24303, Value((((num(get(o_15173, NM(139), SITE(15907))) * 0.12) * m3_15174) * num(k_15176)))); }); double y02_15178 = ({ Value t24309 = ({ const Value t24304 = K_15170; ({ const Value t24305[] = {({ const Value t24306 = get(K_15170, NM(144), SITE(15908)); ({ const Value t24307[] = {({ Value t24308 = get(P15_15171, NM(77), SITE(15909)); add(t24308, get(o_15173, NM(7), SITE(15910))); })}; invoke(t24306, NM(40), SITE(15911), t24307, uint32_t(1)); }); }), get(o_15173, NM(133), SITE(15912))}; invoke(t24304, NM(312), SITE(15913), t24305, uint32_t(2)); }); }); (num(t24309) - ((0.92 * m3_15174) * num(k_15176))); }); Value x12_15179 = ({ Value t24314 = ({ const Value t24310 = K_15170; ({ const Value t24311[] = {({ Value t24312 = get(P15_15171, NM(77), SITE(15914)); add(t24312, get(a2_15172, NM(7), SITE(15915))); }), get(a2_15172, NM(133), SITE(15916))}; invoke(t24310, NM(311), SITE(15917), t24311, uint32_t(2)); }); }); add(t24314, Value(((({ Value t24313 = get(a2_15172, NM(139), SITE(15918)); (num(t24313) * num(get(B13_15175, NM(444), SITE(15919)))); }) * 0.4) * m3_15174))); }); double y12_15180 = ({ Value t24320 = ({ const Value t24315 = K_15170; ({ const Value t24316[] = {({ const Value t24317 = get(K_15170, NM(144), SITE(15920)); ({ const Value t24318[] = {({ Value t24319 = get(P15_15171, NM(77), SITE(15921)); add(t24319, get(a2_15172, NM(7), SITE(15922))); })}; invoke(t24317, NM(40), SITE(15923), t24318, uint32_t(1)); }); }), get(a2_15172, NM(133), SITE(15924))}; invoke(t24315, NM(312), SITE(15925), t24316, uint32_t(2)); }); }); (num(t24320) - ((num(get(B13_15175, NM(444), SITE(15926))) * 0.74) * m3_15174)); });
(void)({ const Value t24321 = get(K_15170, NM(154), SITE(15927)); invoke(t24321, NM(174), SITE(15928), nullptr, uint32_t(0)); });
(void)({ const Value t24322 = get(K_15170, NM(154), SITE(15929)); ({ const Value t24323[] = {x02_15177, Value(y02_15178)}; invoke(t24322, NM(181), SITE(15930), t24323, uint32_t(2)); }); });
(void)({ const Value t24324 = get(K_15170, NM(154), SITE(15931)); ({ const Value t24325[] = {Value((num(add(x02_15177, x12_15179)) / 2.0)), add(({ const Value t24326[] = {Value(y02_15178), Value(y12_15180)}; call(G.max8_1345, undefined, t24326, uint32_t(2)); }), Value((0.1 * m3_15174))), x12_15179, Value(y12_15180)}; invoke(t24324, NM(227), SITE(15932), t24325, uint32_t(4)); }); });
(void)({ Value t24332 = get(K_15170, NM(154), SITE(15934)); ({ const Value t24331 = ({ const Value t24328 = ({ const Value t24327[] = {K_15170}; call(G.toner_1364, undefined, t24327, uint32_t(1)); }); ({ const Value t24329[] = {({ const Value t24330 = get(a2_15172, NM(952), SITE(15933)); truthy(t24330) ? t24330 : TX(755); })}; call(t24328, undefined, t24329, uint32_t(1)); }); }); set(t24332, NM(173), t24331, SITE(15935)); t24331; }); });
(void)({ Value t24335 = get(K_15170, NM(154), SITE(15936)); ({ const Value t24334 = ({ const Value t24333[] = {Value(1.0), Value((0.022 * m3_15174))}; call(G.max8_1345, undefined, t24333, uint32_t(2)); }); set(t24335, NM(177), t24334, SITE(15937)); t24334; }); });
(void)({ const Value t24336 = get(K_15170, NM(154), SITE(15938)); invoke(t24336, NM(178), SITE(15939), nullptr, uint32_t(0)); });
return undefined;
}
// col 40561
Value f1539(Value o_15198, Value css12_15186, Value mixc17_15187, Value L3_15188, double air_15194) { 
return ({ const Value t24432[] = {({ const Value t24433[] = {({ const Value t24434[] = {({ const Value t24435 = L3_15188; ({ const Value t24436[] = {o_15198}; invoke(t24435, NM(282), SITE(16053), t24436, uint32_t(1)); }); }), get(L3_15188, NM(289), SITE(16054)), Value((air_15194 * 0.8))}; call(mixc17_15187, undefined, t24434, uint32_t(3)); }), get(L3_15188, NM(78), SITE(16055)), Value((0.35 * num(get(L3_15188, NM(218), SITE(16056)))))}; call(mixc17_15187, undefined, t24433, uint32_t(3)); })}; call(css12_15186, undefined, t24432, uint32_t(1)); });
}
Value w1539(const Call& c) { (void)c; const Value css12_15186 = c.fn->held_()[0]; const Value mixc17_15187 = c.fn->held_()[1]; const Value L3_15188 = c.fn->held_()[2]; const double air_15194 = num(c.fn->held_()[3]); return Value(f1539(c[0], css12_15186, mixc17_15187, L3_15188, air_15194)); }
// anvil 49029
Value w1759(const Call& c) { Globals& G = *now_; (void)c;     Value body3_16984 = c[0]; Value W9_16985 = c[1]; Value seed2_16986 = c[2]; Value ph_16987 = c[3]; Value p_16988 = c[4]; const Value t28663 = c[5]; needObject(t28663); Value cx_16989 = get(t28663, NM(7), SITE(19003)); Value wa_16990 = get(t28663, NM(1163), SITE(19004)); Value k_16991 = get(t28663, NM(158), SITE(19005)); Value foot8_16992 = get(t28663, NM(203), SITE(19006)); 
Value r_16993 = ({ const Value t28664[] = {seed2_16986, Value(32.0)}; call(G.dice3_1568, undefined, t28664, uint32_t(2)); }); Value age2_16994 = ({ const Value t28668 = ({ Value t28666; t28666 = ({ const Value t28667 = p_16988; if (t28667.none()) goto L28665; get(t28667, NM(1164), SITE(19007)); }); L28665: t28666; }); !t28668.none() ? t28668 : Value(1.0); }); Value s1_16995 = ({ const Value t28669[] = {seed2_16986, Value(21.0)}; call(G.hash_228, undefined, t28669, uint32_t(2)); }); Value s2_16996 = ({ const Value t28670[] = {seed2_16986, Value(22.0)}; call(G.hash_228, undefined, t28670, uint32_t(2)); }); Value ice_16997 = ({ const Value t28671[] = {age2_16994, Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t28671, uint32_t(3)); }); Value gone2_16998 = ({ const Value t28672[] = {age2_16994, Value(1.25), Value(1.9)}; call(G.ease_227, undefined, t28672, uint32_t(3)); }); double al_16999 = ({ double t28674 = (num(cx_16989) - (num(W9_16985) * 0.05)); Jmin(t28674, (num(W9_16985) * num(({ const Value t28673[] = {Value(0.4), Value(0.54)}; call(r_16993, undefined, t28673, uint32_t(2)); })))); }); double ar_17000 = ({ double t28676 = ((num(W9_16985) * 0.94) - num(cx_16989)); Jmin(t28676, (num(wa_16990) * num(({ const Value t28675[] = {Value(1.5), Value(2.1)}; call(r_16993, undefined, t28675, uint32_t(2)); })))); }); Value top0_17001 = ({ const Value t28677[] = {Value(0.885), Value(0.915)}; call(r_16993, undefined, t28677, uint32_t(2)); }); double dome3_17002 = ({ Value t28679 = ({ const Value t28678[] = {Value(0.018), Value(0.05)}; call(r_16993, undefined, t28678, uint32_t(2)); }); (num(t28679) * (1.0 - num(gone2_16998))); }); Value droop_17003 = ({ const Value t28680[] = {Value(0.02), Value(0.06)}; call(r_16993, undefined, t28680, uint32_t(2)); }); Value thin2_17004 = ({ const Value t28681[] = {Value(0.03), Value(0.05)}; call(r_16993, undefined, t28681, uint32_t(2)); }); double rain2_17005 = ({ Value t28686 = ({ const Value t28685 = ({ Value t28683; t28683 = ({ const Value t28684 = p_16988; if (t28684.none()) goto L28682; get(t28684, NM(128), SITE(19008)); }); L28682: t28683; }); !t28685.none() ? t28685 : Value(1.0); }); (num(t28686) * (1.0 - (0.5 * num(gone2_16998)))); }); double rx_17006 = (num(cx_16989) - (num(wa_16990) * num(({ const Value t28687[] = {Value(0.1), Value(0.5)}; call(r_16993, undefined, t28687, uint32_t(2)); })))); double rw_17007 = (num(wa_16990) * num(({ const Value t28688[] = {Value(0.6), Value(0.95)}; call(r_16993, undefined, t28688, uint32_t(2)); })));
return Value(function(w1760, "", 3, {body3_16984, cx_16989, Value(ar_17000), Value(al_16999), ice_16997, s1_16995, s2_16996, k_16991, gone2_16998, ph_16987, wa_16990, top0_17001, Value(dome3_17002), thin2_17004, droop_17003, foot8_16992, Value(rain2_17005), Value(rx_17006), Value(rw_17007)}, 2));
}
// sunAt 51201
Value f1806(Value world_17763, double day17_17764, double el2_17765) { 

return listed({f1808(0.3, 12.5, world_17763, day17_17764, el2_17765), f1808(12.5, 23.9, world_17763, day17_17764, el2_17765)});
}
// function 54079
Value w1835(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17906 = c[0]; 
return ({ const Value t30388[] = {p2_17906, Value(0.3)}; call(G.leaf_1759, undefined, t30388, uint32_t(2)); });
}
// function 54753
Value w1883(const Call& c) { (void)c;   const Value c2_18181 = c.fn->held_()[0];  Value p_18294 = c[0]; Value x_18295 = c[1]; Value y_18296 = c[2]; Value k_18297 = c[3]; 
if (equal(get(p_18294, NM(158), SITE(20307)), TX(93))) {
(void)f1882(p_18294, x_18295, y_18296, k_18297, 0.0, c2_18181);
}
return undefined;
}
// die2 55738
Value f1997(double k_18995, Value seed2_18885, Value t_18884) { Globals& G = *now_; 
return ({ const Value t32539[] = {seed2_18885, Value((2100.0 + k_18995)), Value((((num(t_18884) / 24.0) * 2.0) + 0.5))}; call(G.noise_229, undefined, t32539, uint32_t(3)); });
}
// fronts14 58808
Value f2130(Box* f3_19433, Box* dz_19425, Box* s2_19435, Box* carX_19443, Value box10_19413, Box* right_19447, Box* smear_19513, Value world_19414, Box* near13_19556, Box* clearOf_19563, Box* PX_19448, Box* PY_19449, Box* line8_19508, Box* c2_19412, Box* L3_19469, Box* hour_19487, Box* win3_19491, Box* yh_19445, Box* H0_19442, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* land2_19430, Box* v_19422, Box* vel_19421, Box* k_19432, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* pale2_19507, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* time_19427, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* tone3_19512, Box* across3_19588, Box* airy2_19510, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* kit__19519) { Globals& G = *now_; 
double z_20417 = 60.0; double m3_20418 = (num(f3_19433->v) / num(add(Value(z_20417), dz_19425->v))); double G17_20419 = 17.0; double a2_20420 = std::floor((((num(s2_19435->v) - ((num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(23169)))) / m3_20418)) - 30.0) / G17_20419)); double b_20421 = std::ceil((num(add(add(s2_19435->v, Value(((num(right_19447->v) - num(carX_19443->v)) / m3_20418))), Value(12.0))) / G17_20419)); double blur3_20422 = (num(smear_19513->v) * m3_20418);
{ Box* i_20423 = box(Value(a2_20420));
for (bool t35980 = false;; t35980 = true) { if (t35980) { i_20423 = box(i_20423->v); (i_20423->v = Value((num(i_20423->v) + 1.0)));
 } if (!less(i_20423->v, Value(b_20421), 2)) break;
{
double X_20424 = (num(i_20423->v) * G17_20419); Value t_20426 = ({ const Value t35981[] = {made(SHAPE(412), {world_19414, near13_19556->v}), Value(X_20424)}; call(G.homeAt_338, undefined, t35981, uint32_t(2)); });
if (((!truthy(t_20426) || less(f2131(0.0, world_19414, i_20423), Value(0.66), 1)) || !f2371(Value((X_20424 + 8.0)), Value(24.0), near13_19556))) {
continue;
}
double W9_20427 = ((10.0 + (6.0 * num(f2131(1.0, world_19414, i_20423)))) * m3_20418); double fl_20428 = (1.0 + double(i32((num(f2131(2.0, world_19414, i_20423)) * 3.0)) | i32(0.0))); double H6_20429 = (((fl_20428 * 2.9) + 0.8) * m3_20418); Value x_20430 = f2318(Value(X_20424), Value(z_20417), carX_19443, s2_19435, f3_19433, dz_19425); double y_20431 = (f2319(({ const Value t35982 = world_19414; ({ const Value t35983[] = {Value((X_20424 + 7.0))}; invoke(t35982, NM(40), SITE(23170), t35983, uint32_t(1)); }); }), Value(z_20417), yh_19445, H0_19442, f3_19433, dz_19425) + 2.0); Value gable_20432 = f2131(3.0, world_19414, i_20423); double roof5_20433 = (less(gable_20432, Value(0.75), 0) ? ((2.2 + (2.4 * num(f2131(4.0, world_19414, i_20423)))) * m3_20418) : (0.5 * m3_20418)); Value wall5_20434 = ({ Value t35984 = listed({listed({Value(158.0), Value(146.0), Value(124.0)}), listed({Value(140.0), Value(132.0), Value(122.0)}), listed({Value(150.0), Value(116.0), Value(96.0)}), listed({Value(170.0), Value(166.0), Value(152.0)}), listed({Value(126.0), Value(132.0), Value(134.0)})}); element(t35984, double(i32((num(f2131(5.0, world_19414, i_20423)) * 5.0)) | i32(0.0))); }); Value ink_20435 = ({ const Value t35985[] = {line8_19508->v, Value(0.55)}; call(G.css2_1815, undefined, t35985, uint32_t(2)); });
(void)({ const Value t35986 = ink_20435; set(c2_19412->v, NM(173), t35986, SITE(23171)); t35986; });
(void)({ const double t35987 = 1.0; set(c2_19412->v, NM(177), Value(t35987), SITE(23172)); t35987; });
if (truthy(({ const Value t35988 = get(get(world_19414, NM(78), SITE(23173)), NM(401), SITE(23174)); !truthy(t35988) ? t35988 : Value(less(f2131(9.0, world_19414, i_20423), Value(0.42), 0)); }))) {
{
(void)({ const Value t35989 = get(world_19414, NM(78), SITE(23175)); ({ const Value t35990[] = {f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), x_20430, Value(y_20431), Value(m3_20418), made(SHAPE(413), {Value((7.4 + (2.0 * num(f2131(1.0, world_19414, i_20423))))), Value(2.0), ({ Value t35991 = get(world_19414, NM(131), SITE(23176)); add(t35991, Value((num(i_20423->v) * 7.0))); })})}; invoke(t35989, NM(401), SITE(23177), t35990, uint32_t(5)); }); });
continue;
}
}
(void)({ const Value t35992 = c2_19412->v; invoke(t35992, NM(174), SITE(23178), nullptr, uint32_t(0)); });
(void)({ const Value t35993 = c2_19412->v; ({ const Value t35994[] = {x_20430, Value((y_20431 - H6_20429)), Value(W9_20427), Value(H6_20429)}; invoke(t35993, NM(229), SITE(23179), t35994, uint32_t(4)); }); });
(void)({ Value t36000 = c2_19412->v; ({ const Value t35999 = ({ const Value t35995[] = {({ const Value t35996[] = {({ const Value t35997 = L3_19469->v; ({ const Value t35998[] = {wall5_20434}; invoke(t35997, NM(282), SITE(23180), t35998, uint32_t(1)); }); }), get(L3_19469->v, NM(78), SITE(23181)), Value(0.2)}; call(G.mixc2_1816, undefined, t35996, uint32_t(3)); })}; call(G.css2_1815, undefined, t35995, uint32_t(1)); }); set(t36000, NM(25), t35999, SITE(23182)); t35999; }); });
(void)({ const Value t36001 = c2_19412->v; invoke(t36001, NM(176), SITE(23183), nullptr, uint32_t(0)); });
(void)({ const Value t36002 = c2_19412->v; invoke(t36002, NM(178), SITE(23184), nullptr, uint32_t(0)); });
(void)({ const Value t36003 = c2_19412->v; invoke(t36003, NM(174), SITE(23185), nullptr, uint32_t(0)); });
if (less(gable_20432, Value(0.3), 0)) {
{
(void)({ const Value t36004 = c2_19412->v; ({ const Value t36005[] = {Value((num(x_20430) - (0.4 * m3_20418))), Value((y_20431 - H6_20429))}; invoke(t36004, NM(181), SITE(23186), t36005, uint32_t(2)); }); });
(void)({ const Value t36006 = c2_19412->v; ({ const Value t36007[] = {add(x_20430, Value((W9_20427 / 2.0))), Value(((y_20431 - H6_20429) - (roof5_20433 * 1.3)))}; invoke(t36006, NM(180), SITE(23187), t36007, uint32_t(2)); }); });
(void)({ const Value t36008 = c2_19412->v; ({ const Value t36009[] = {add(add(x_20430, Value(W9_20427)), Value((0.4 * m3_20418))), Value((y_20431 - H6_20429))}; invoke(t36008, NM(180), SITE(23188), t36009, uint32_t(2)); }); });
}
} else {
if (less(gable_20432, Value(0.75), 0)) {
{
(void)({ const Value t36010 = c2_19412->v; ({ const Value t36011[] = {Value((num(x_20430) - (0.4 * m3_20418))), Value((y_20431 - H6_20429))}; invoke(t36010, NM(181), SITE(23189), t36011, uint32_t(2)); }); });
(void)({ const Value t36012 = c2_19412->v; ({ const Value t36013[] = {add(x_20430, Value((0.9 * m3_20418))), Value(((y_20431 - H6_20429) - roof5_20433))}; invoke(t36012, NM(180), SITE(23190), t36013, uint32_t(2)); }); });
(void)({ const Value t36014 = c2_19412->v; ({ const Value t36015[] = {Value((num(add(x_20430, Value(W9_20427))) - (0.9 * m3_20418))), Value(((y_20431 - H6_20429) - roof5_20433))}; invoke(t36014, NM(180), SITE(23191), t36015, uint32_t(2)); }); });
(void)({ const Value t36016 = c2_19412->v; ({ const Value t36017[] = {add(add(x_20430, Value(W9_20427)), Value((0.4 * m3_20418))), Value((y_20431 - H6_20429))}; invoke(t36016, NM(180), SITE(23192), t36017, uint32_t(2)); }); });
Value q2_20440 = add(x_20430, Value((W9_20427 * 0.72)));
(void)({ const Value t36018 = c2_19412->v; ({ const Value t36019[] = {q2_20440, Value(((y_20431 - H6_20429) - (roof5_20433 * 0.8)))}; invoke(t36018, NM(181), SITE(23193), t36019, uint32_t(2)); }); });
(void)({ const Value t36020 = c2_19412->v; ({ const Value t36021[] = {q2_20440, Value((((y_20431 - H6_20429) - roof5_20433) - (1.0 * m3_20418)))}; invoke(t36020, NM(180), SITE(23194), t36021, uint32_t(2)); }); });
(void)({ const Value t36022 = c2_19412->v; ({ const Value t36023[] = {add(q2_20440, Value((0.8 * m3_20418))), Value((((y_20431 - H6_20429) - roof5_20433) - (1.0 * m3_20418)))}; invoke(t36022, NM(180), SITE(23195), t36023, uint32_t(2)); }); });
(void)({ const Value t36024 = c2_19412->v; ({ const Value t36025[] = {add(q2_20440, Value((0.8 * m3_20418))), Value(((y_20431 - H6_20429) - (roof5_20433 * 0.8)))}; invoke(t36024, NM(180), SITE(23196), t36025, uint32_t(2)); }); });
}
} else {
(void)({ const Value t36026 = c2_19412->v; ({ const Value t36027[] = {Value((num(x_20430) - (0.2 * m3_20418))), Value(((y_20431 - H6_20429) - roof5_20433)), Value((W9_20427 + (0.4 * m3_20418))), Value(roof5_20433)}; invoke(t36026, NM(229), SITE(23197), t36027, uint32_t(4)); }); });
}
}
(void)({ const Value t36028 = c2_19412->v; invoke(t36028, NM(179), SITE(23198), nullptr, uint32_t(0)); });
(void)({ Value t36034 = c2_19412->v; ({ const Value t36033 = ({ const Value t36029[] = {({ const Value t36030[] = {({ const Value t36031 = L3_19469->v; ({ const Value t36032[] = {(less(gable_20432, Value(0.75), 0) ? listed({Value(128.0), Value(78.0), Value(62.0)}) : listed({Value(104.0), Value(106.0), Value(108.0)}))}; invoke(t36031, NM(394), SITE(23199), t36032, uint32_t(1)); }); }), get(L3_19469->v, NM(78), SITE(23200)), Value(0.2)}; call(G.mixc2_1816, undefined, t36030, uint32_t(3)); })}; call(G.css2_1815, undefined, t36029, uint32_t(1)); }); set(t36034, NM(25), t36033, SITE(23201)); t36033; }); });
(void)({ const Value t36035 = c2_19412->v; invoke(t36035, NM(176), SITE(23202), nullptr, uint32_t(0)); });
(void)({ const Value t36036 = c2_19412->v; invoke(t36036, NM(178), SITE(23203), nullptr, uint32_t(0)); });
double nw_20436 = Jmax(2.0, Jround(((W9_20427 / m3_20418) / 3.0))); bool shopF_20437 = less(f2131(6.0, world_19414, i_20423), Value(0.4), 0); double open__20438 = ({ double t36040 = ({ Value t36039 = ({ const Value t36037[] = {get(L3_19469->v, NM(367), SITE(23204)), f2131(8.0, world_19414, i_20423), Value(3.0), Value((-2.0)), Value(0.5)}; call(G.lampAt_1851, undefined, t36037, uint32_t(5)); }); (num(t36039) * (1.0 - (0.8 * num(({ const Value t36038[] = {hour_19487->v, add(Value(22.0), f2131(9.0, world_19414, i_20423)), add(Value(22.1), f2131(9.0, world_19414, i_20423))}; call(G.ease_227, undefined, t36038, uint32_t(3)); }))))); }); (t36040 * (less(hour_19487->v, add(Value(5.0), f2131(9.0, world_19414, i_20423)), 0) ? 0.2 : 1.0)); });
{ double u_20441 = 0.0;
for (; (u_20441 < fl_20428); (u_20441 = (u_20441 + 1.0))) {
{ double j_20442 = 0.0;
for (; (j_20442 < nw_20436); (j_20442 = (j_20442 + 1.0))) {
{
double wx_20443 = (num(add(x_20430, Value(((W9_20427 * (j_20442 + 0.5)) / nw_20436)))) - (0.55 * m3_20418)); double wy_20444 = (y_20431 - (((u_20441 * 2.9) + 2.3) * m3_20418)); Value on13_20445 = ({ const Value t36043[] = {({ const Value t36044[] = {i_20423->v, Value(j_20442), Value((u_20441 + 7.0))}; call(G.hash_228, undefined, t36044, uint32_t(3)); }), ({ const Value t36045[] = {i_20423->v, Value(j_20442), Value((u_20441 + 8.0))}; call(G.hash_228, undefined, t36045, uint32_t(3)); })}; call(win3_19491->v, undefined, t36043, uint32_t(2)); });
if ((!truthy(u_20441) && shopF_20437)) {
continue;
}
(void)({ Value t36052 = c2_19412->v; ({ const Value t36051 = ({ const Value t36046[] = {({ const Value t36047[] = {({ const Value t36048[] = {({ const Value t36049 = L3_19469->v; ({ const Value t36050[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t36049, NM(282), SITE(23205), t36050, uint32_t(1)); }); }), get(L3_19469->v, NM(78), SITE(23206)), Value(0.3)}; call(G.mixc2_1816, undefined, t36048, uint32_t(3)); }), G.WARM10_1890, Value((0.85 * num(on13_20445)))}; call(G.mixc2_1816, undefined, t36047, uint32_t(3)); })}; call(G.css2_1815, undefined, t36046, uint32_t(1)); }); set(t36052, NM(25), t36051, SITE(23207)); t36051; }); });
(void)({ const Value t36053 = c2_19412->v; ({ const Value t36054[] = {Value(wx_20443), Value(wy_20444), Value((1.1 * m3_20418)), Value((1.35 * m3_20418))}; invoke(t36053, NM(44), SITE(23208), t36054, uint32_t(4)); }); });
if (truthy(({ const bool t36055 = (blur3_20422 < 9.0); !t36055 ? Value(t36055) : Value(u_20441); }))) {
(void)({ const Value t36056 = c2_19412->v; ({ const Value t36057[] = {Value(wx_20443), Value(wy_20444), Value((1.1 * m3_20418)), Value((1.35 * m3_20418))}; invoke(t36056, NM(378), SITE(23209), t36057, uint32_t(4)); }); });
}
}
} }
} }
if (shopF_20437) {
{
(void)({ Value t36063 = c2_19412->v; ({ const Value t36062 = ({ const Value t36058[] = {({ const Value t36059[] = {({ const Value t36060 = L3_19469->v; ({ const Value t36061[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t36060, NM(282), SITE(23210), t36061, uint32_t(1)); }); }), G.WARM10_1890, Value((0.55 * open__20438))}; call(G.mixc2_1816, undefined, t36059, uint32_t(3)); })}; call(G.css2_1815, undefined, t36058, uint32_t(1)); }); set(t36063, NM(25), t36062, SITE(23211)); t36062; }); });
(void)({ const Value t36064 = c2_19412->v; ({ const Value t36065[] = {add(x_20430, Value((0.6 * m3_20418))), Value((y_20431 - (2.4 * m3_20418))), Value((W9_20427 - (1.2 * m3_20418))), Value((2.0 * m3_20418))}; invoke(t36064, NM(44), SITE(23212), t36065, uint32_t(4)); }); });
(void)({ Value t36071 = c2_19412->v; ({ const Value t36070 = ({ const Value t36066[] = {({ const Value t36067 = L3_19469->v; ({ const Value t36068[] = {({ Value t36069 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)})}); element(t36069, double(i32((num(f2131(7.0, world_19414, i_20423)) * 3.0)) | i32(0.0))); })}; invoke(t36067, NM(282), SITE(23213), t36068, uint32_t(1)); }); })}; call(G.css2_1815, undefined, t36066, uint32_t(1)); }); set(t36071, NM(25), t36070, SITE(23214)); t36070; }); });
(void)({ const Value t36072 = c2_19412->v; invoke(t36072, NM(174), SITE(23215), nullptr, uint32_t(0)); });
(void)({ const Value t36073 = c2_19412->v; ({ const Value t36074[] = {add(x_20430, Value((0.4 * m3_20418))), Value((y_20431 - (2.9 * m3_20418)))}; invoke(t36073, NM(181), SITE(23216), t36074, uint32_t(2)); }); });
(void)({ const Value t36075 = c2_19412->v; ({ const Value t36076[] = {Value((num(add(x_20430, Value(W9_20427))) - (0.4 * m3_20418))), Value((y_20431 - (2.9 * m3_20418)))}; invoke(t36075, NM(180), SITE(23217), t36076, uint32_t(2)); }); });
(void)({ const Value t36077 = c2_19412->v; ({ const Value t36078[] = {add(x_20430, Value(W9_20427)), Value((y_20431 - (2.3 * m3_20418)))}; invoke(t36077, NM(180), SITE(23218), t36078, uint32_t(2)); }); });
(void)({ const Value t36079 = c2_19412->v; ({ const Value t36080[] = {x_20430, Value((y_20431 - (2.3 * m3_20418)))}; invoke(t36079, NM(180), SITE(23219), t36080, uint32_t(2)); }); });
(void)({ const Value t36081 = c2_19412->v; invoke(t36081, NM(176), SITE(23220), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
Value w2130(const Call& c) { (void)c; Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_19413 = c.fn->held_()[4]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value world_19414 = c.fn->held_()[7]; Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value st4_19415 = c.fn->held_()[19]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2130(f3_19433, dz_19425, s2_19435, carX_19443, box10_19413, right_19447, smear_19513, world_19414, near13_19556, clearOf_19563, PX_19448, PY_19449, line8_19508, c2_19412, L3_19469, hour_19487, win3_19491, yh_19445, H0_19442, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, land2_19430, v_19422, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, kit__19519)); }
// function 59155
Value w2162(const Call& c) { (void)c;   const bool pole2_20652 = truthy(c.fn->held_()[0]);  Value q2_20664 = c[0]; 
return ({ const Value t36613 = q2_20664; !truthy(t36613) ? t36613 : Value(equal(get(q2_20664, NM(478), SITE(23550)), Value(pole2_20652))); });
}
// function 60331
Value w2222(const Call& c) { (void)c;   const double X_21150 = num(c.fn->held_()[0]);  Value b_21152 = c[0]; 
return Value(((X_21150 > (num(get(b_21152, NM(77), SITE(24442))) - 2.0)) && less(Value(X_21150), add(get(b_21152, NM(75), SITE(24443)), Value(2.0)), 0)));
}
// shines 61036
Value f2288(Value q2_21570, Value T_2_21555, Box* L3_19469, Value z_21538, Box* airy2_19510, Value st4_19415, Box* here3_19440, double kin4_21542, Box* tone3_19512, Value o_21537, Box* ground5_19505) { Globals& G = *now_; 
Value b_21571 = f2284(q2_21570, L3_19469, z_21538, airy2_19510, st4_19415, here3_19440); Value l_21572 = listed({made(SHAPE(430), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t39308[] = {({ const Value t39309[] = {b_21571, f2284(f2283(TX(288), kin4_21542, tone3_19512, z_21538, L3_19469, o_21537, ground5_19505, airy2_19510, st4_19415, here3_19440), L3_19469, z_21538, airy2_19510, st4_19415, here3_19440), Value(0.55)}; call(G.mixc2_1816, undefined, t39309, uint32_t(3)); })}; call(G.css2_1815, undefined, t39308, uint32_t(1)); })})});
if (truthy(T_2_21555)) {
(void)({ const Value t39310 = l_21572; ({ const Value t39311[] = {made(SHAPE(431), {get(T_2_21555, NM(7), SITE(25178)), get(T_2_21555, NM(8), SITE(25179)), get(T_2_21555, NM(158), SITE(25180)), ({ const Value t39312[] = {({ const Value t39313[] = {b_21571, ({ const Value t39314[] = {get(T_2_21555, NM(154), SITE(25181))}; call(G.hex3_1814, undefined, t39314, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1816, undefined, t39313, uint32_t(3)); })}; call(G.css2_1815, undefined, t39312, uint32_t(1)); })})}; invoke(t39310, NM(2), SITE(25182), t39311, uint32_t(1)); }); });
}
return l_21572;
}
// rope3 61408
Value f2310(Value u_21784, double W9_21785, Value col_21786, double al_21787, Box* c2_19412, double n3_21782, Value xa_21778, Value xb_21779, Box* PX_19448, double z_21647, Box* PY_19449, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Value world_19414, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
(void)({ const Value t39896 = c2_19412->v; invoke(t39896, NM(174), SITE(25494), nullptr, uint32_t(0)); });
{ double i_21788 = 0.0;
for (; (i_21788 <= n3_21782); (i_21788 = (i_21788 + 1.0))) {
{
Value X_21789 = add(xa_21778, Value((({ double t39898 = (num(xb_21779) - num(xa_21778)); (t39898 * i_21788); }) / n3_21782)));
(void)({ const Value t39899 = c2_19412->v; const Value t39900 = element(t39899, (truthy(i_21788) ? TX(106) : TX(107))); ({ const Value t39901[] = {f2318(X_21789, Value(z_21647), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(add(Value(f2309(X_21789, world_19414)), u_21784), Value(z_21647), yh_19445, H0_19442, f3_19433, dz_19425))}; call(t39900, t39899, t39901, uint32_t(2)); }); });
}
} }
(void)({ Value t39904 = c2_19412->v; ({ const Value t39903 = ({ const Value t39902[] = {col_21786, Value(al_21787)}; call(G.css2_1815, undefined, t39902, uint32_t(2)); }); set(t39904, NM(173), t39903, SITE(25495)); t39903; }); });
(void)({ const double t39905 = W9_21785; set(c2_19412->v, NM(177), Value(t39905), SITE(25496)); t39905; });
(void)({ const Value t39906 = c2_19412->v; invoke(t39906, NM(178), SITE(25497), nullptr, uint32_t(0)); });
return undefined;
}
// function 57769
Value w2376(const Call& c) { (void)c;   Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye4_19441 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_22027 = c[0]; 
return ({ const Value t40219 = land2_19430->v; ({ const Value t40220[] = {i_22027, eye4_19441->v}; invoke(t40219, NM(1518), SITE(25689), t40220, uint32_t(2)); }); });
}
// own10 57923
Value f2393(Value k2_22113, Value R4_22073, Box* land2_19430, Box* n3_22067, Box* f3_19433, double i0_22070) { 
return ({ Value t40300 = get(R4_22073, NM(477), SITE(25732)); element(t40300, ({ const Value t40298 = land2_19430->v; ({ const Value t40299[] = {n3_22067->v, f3_19433->v, add(Value(i0_22070), k2_22113)}; invoke(t40298, NM(1404), SITE(25733), t40299, uint32_t(3)); }); })); });
}
// function 61666
Value w2456(const Call& c) { (void)c;     Value q2_22452 = c[0]; 
return Value(less(get(q2_22452, NM(152), SITE(26141)), Value(4.0), 3));
}
// function 62785
Value w2467(const Call& c) { (void)c;     Value p_22512 = c[0]; 
return element(p_22512, 0.0);
}
// function 66629
Value w2574(const Call& c) { (void)c;   const Value c2_23219 = c.fn->held_()[0]; const Value x02_23214 = c.fn->held_()[1]; const Value SP_23216 = c.fn->held_()[2]; const Value Y_23217 = c.fn->held_()[3]; const Value K_23211 = c.fn->held_()[4]; const Value css12_23220 = c.fn->held_()[5]; const Value L3_23221 = c.fn->held_()[6]; const Value z_23218 = c.fn->held_()[7]; const double wet__23222 = num(c.fn->held_()[8]);  Value a2_23225 = c[0]; Value b_23226 = c[1]; 
(void)({ const Value t42385 = c2_23219; invoke(t42385, NM(174), SITE(27138), nullptr, uint32_t(0)); });
{ Value i_23227 = a2_23225;
for (; less(i_23227, b_23226, 2); (i_23227 = Value((num(i_23227) + 1.0)))) {
(void)({ const Value t42387 = c2_23219; ({ const Value t42388[] = {add(x02_23214, Value((num(i_23227) * num(SP_23216)))), element(Y_23217, i_23227)}; invoke(t42387, NM(180), SITE(27139), t42388, uint32_t(2)); }); });
} }
(void)({ const Value t42389 = c2_23219; ({ const Value t42390[] = {add(x02_23214, Value((num(b_23226) * num(SP_23216)))), get(K_23211, NM(309), SITE(27140))}; invoke(t42389, NM(180), SITE(27141), t42390, uint32_t(2)); }); });
(void)({ const Value t42391 = c2_23219; ({ const Value t42392[] = {add(x02_23214, Value((num(a2_23225) * num(SP_23216)))), get(K_23211, NM(309), SITE(27142))}; invoke(t42391, NM(180), SITE(27143), t42392, uint32_t(2)); }); });
(void)({ const Value t42393 = c2_23219; invoke(t42393, NM(179), SITE(27144), nullptr, uint32_t(0)); });
(void)({ const Value t42397 = ({ const Value t42394[] = {({ const Value t42395 = K_23211; ({ const Value t42396[] = {get(L3_23221, NM(289), SITE(27145)), get(L3_23221, NM(13), SITE(27146)), Value((less(z_23218, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t42395, NM(249), SITE(27147), t42396, uint32_t(3)); }); }), Value((0.55 * wet__23222))}; call(css12_23220, undefined, t42394, uint32_t(2)); }); set(c2_23219, NM(25), t42397, SITE(27148)); t42397; });
(void)({ const Value t42398 = c2_23219; invoke(t42398, NM(176), SITE(27149), nullptr, uint32_t(0)); });
return undefined;
}
// tiles3 67205
Value f2633(double a2_23619, double b_23620, double W9_23621, double h4_23622, double e_23623, Value P15_23606, Value t_23612) { 
(void)({ const Value t43215 = P15_23606; ({ const Value t43216[] = {listed({listed({Value((a2_23619 - 0.5)), Value(b_23620)}), listed({Value((a2_23619 + e_23623)), Value((b_23620 + h4_23622))}), listed({Value(((a2_23619 + W9_23621) - e_23623)), Value((b_23620 + h4_23622))}), listed({Value(((a2_23619 + W9_23621) + 0.5)), Value(b_23620)})}), ({ const Value t43217 = P15_23606; ({ const Value t43218[] = {t_23612}; invoke(t43217, NM(264), SITE(27617), t43218, uint32_t(1)); }); })}; invoke(t43215, NM(260), SITE(27618), t43216, uint32_t(2)); }); });
if ((less(get(P15_23606, NM(250), SITE(27619)), Value(5.0), 1) && !truthy(get(P15_23606, NM(258), SITE(27620))))) {
(void)({ const Value t43219 = P15_23606; ({ const Value t43220[] = {({ const Value t43221 = global(NM(169), SITE(27621)); ({ const Value t43222[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w2634, "", 2, {Value(a2_23619), Value(e_23623), Value(b_23620), Value(h4_23622), Value(W9_23621)}, 2))}; invoke(t43221, NM(125), SITE(27622), t43222, uint32_t(2)); }); }), ({ const Value t43223 = t_23612; ({ const Value t43224[] = {Value(function(w2635, "", 1, {}, 2))}; invoke(t43223, NM(16), SITE(27623), t43224, uint32_t(1)); }); }), Value(0.7)}; invoke(t43219, NM(261), SITE(27624), t43220, uint32_t(3)); }); });
}
return undefined;
}
// function 71759
Value w2673(const Call& c) { Globals& G = *now_; (void)c;   const double a2_23902 = num(c.fn->held_()[0]); const double b_23903 = num(c.fn->held_()[1]);  Value v_23911 = c[0]; 
return listed({Value((a2_23902 + (1.3 * std::cos((num(v_23911) * G.TAU7_420))))), Value(((b_23903 + 8.6) + (1.3 * std::sin((num(v_23911) * G.TAU7_420)))))});
}
// function 73389
Value w2722(const Call& c) { (void)c;   const double x_24236 = num(c.fn->held_()[0]); const double w_24238 = num(c.fn->held_()[1]); const double y_24237 = num(c.fn->held_()[2]); const double h4_24239 = num(c.fn->held_()[3]);  Value a2_24245 = c[0]; 
return listed({listed({Value((x_24236 + (num(a2_24245) * w_24238))), Value((y_24237 + (h4_24239 * 0.1)))}), listed({Value((x_24236 + ((num(a2_24245) * w_24238) * 1.15))), Value((y_24237 + (h4_24239 * (0.7 - ((num(a2_24245) * num(a2_24245)) * 0.5)))))})});
}
// tower3 75846
Value f2816(Value K_24919, Value x_24920, Value y_24921, double w_24922, Value h4_24923, Value o_24924) { Globals& G = *now_; 
const Value t45950 = K_24919; needObject(t45950); Value c2_24925 = get(t45950, NM(154), SITE(29332)); Value L3_24926 = get(t45950, NM(186), SITE(29333)); Value css12_24927 = get(t45950, NM(248), SITE(29334)); Value mixc17_24928 = get(t45950, NM(249), SITE(29335)); double air_24930 = ({ double t45954 = (num(({ const Value t45951 = K_24919; ({ const Value t45952[] = {get(o_24924, NM(133), SITE(29336))}; invoke(t45951, NM(307), SITE(29337), t45952, uint32_t(1)); }); })) * 0.82); (t45954 + (0.1 * num(({ const Value t45953[] = {get(o_24924, NM(133), SITE(29338)), Value(1500.0), Value(8000.0)}; call(G.ease_227, undefined, t45953, uint32_t(3)); })))); }); double n3_24932 = (less(h4_24923, Value(26.0), 1) ? 26.0 : 16.0); Value l_24933 = Value(array()); Value sh3_24934 = ({ const Value t45955[] = {Value(2.2), Value(5.0), f2817(1.0, MISSING, o_24924)}; call(G.mix3_225, undefined, t45955, uint32_t(3)); }); double lean5_24935 = ((num(f2817(2.0, MISSING, o_24924)) - 0.5) * 0.3); double step4_24936 = (less(f2817(3.0, MISSING, o_24924), Value(0.5), 0) ? (0.3 + (0.3 * num(f2817(4.0, MISSING, o_24924)))) : 0.0);
{ double i_24945 = 0.0;
for (; (i_24945 <= n3_24932); (i_24945 = (i_24945 + 1.0))) {
{
double a2_24946 = ((-1.0) + ((2.0 * i_24945) / n3_24932));
double v_24947 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_24946), num(sh3_24934)))), 0.62);
if (truthy(({ const double t45957 = step4_24936; !truthy(t45957) ? Value(t45957) : Value(((a2_24946 * (less(f2817(5.0, MISSING, o_24924), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_24947 = (v_24947 * (1.0 - step4_24936)));
}
(void)({ const Value t45958 = l_24933; ({ const Value t45959[] = {listed({add(x_24920, Value((((a2_24946 + ((lean5_24935 * v_24947) * 0.5)) * w_24922) / 2.0))), Value(({ double t45961 = (num(y_24921) - ({ double t45960 = (num(h4_24923) * v_24947); (t45960 * (1.0 + (0.07 * (num(f2817(10.0, i_24945, o_24924)) - 0.5)))); })); (t45961 - (truthy(double(i32(i_24945) & i32(1.0))) ? Jmin(1.8, (num(h4_24923) * 0.03)) : 0.0)); }))})}; invoke(t45958, NM(2), SITE(29339), t45959, uint32_t(1)); }); });
}
} }

(void)f2819(c2_24925, l_24933);
Value leaf4_24938 = f2818(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc17_24928, L3_24926, air_24930);
(void)({ const Value t45963 = ({ const Value t45962[] = {leaf4_24938}; call(css12_24927, undefined, t45962, uint32_t(1)); }); set(c2_24925, NM(25), t45963, SITE(29340)); t45963; });
(void)({ const Value t45964 = c2_24925; invoke(t45964, NM(176), SITE(29341), nullptr, uint32_t(0)); });
if (less(h4_24923, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t45965 = c2_24925; invoke(t45965, NM(31), SITE(29342), nullptr, uint32_t(0)); });
(void)f2819(c2_24925, l_24933);
(void)({ const Value t45966 = c2_24925; invoke(t45966, NM(305), SITE(29343), nullptr, uint32_t(0)); });
(void)({ const Value t45967 = c2_24925; invoke(t45967, NM(174), SITE(29344), nullptr, uint32_t(0)); });
Value m3_24939 = ({ const Value t45968[] = {Value(Jround((w_24922 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_224, undefined, t45968, uint32_t(3)); });
{ double i_24950 = 0.0;
for (; less(Value(i_24950), m3_24939, 0); (i_24950 = (i_24950 + 1.0))) {
{
double a2_24951 = ((-0.86) + ((1.72 * ({ double t45970 = (i_24950 + 0.5); (t45970 + (0.5 * (num(f2817(20.0, i_24950, o_24924)) - 0.5))); })) / num(m3_24939))); double top3_24952 = ((0.8 - ((0.34 * a2_24951) * a2_24951)) - (0.22 * num(f2817(21.0, i_24950, o_24924)))); double bot_24953 = (0.1 + (0.3 * num(f2817(22.0, i_24950, o_24924)))); double b_24954 = (w_24922 * (0.045 + (0.05 * num(f2817(23.0, i_24950, o_24924))))); Value X_24955 = add(x_24920, Value((((a2_24951 + (lean5_24935 * 0.3)) * w_24922) / 2.0)));
if (less(f2817(24.0, i_24950, o_24924), Value(0.2), 0)) {
continue;
}
(void)({ const Value t45971 = c2_24925; ({ const Value t45972[] = {Value((num(X_24955) - (b_24954 * 0.7))), Value((num(y_24921) - (num(h4_24923) * top3_24952)))}; invoke(t45971, NM(181), SITE(29345), t45972, uint32_t(2)); }); });
(void)({ const Value t45973 = c2_24925; ({ const Value t45974[] = {add(X_24955, Value((b_24954 * 0.4))), Value((num(y_24921) - (num(h4_24923) * (top3_24952 + 0.06))))}; invoke(t45973, NM(180), SITE(29346), t45974, uint32_t(2)); }); });
(void)({ const Value t45975 = c2_24925; ({ const Value t45976[] = {add(X_24955, Value(b_24954)), Value((num(y_24921) - (num(h4_24923) * num(({ const Value t45977[] = {Value(top3_24952), Value(bot_24953), Value(0.35)}; call(G.mix3_225, undefined, t45977, uint32_t(3)); })))))}; invoke(t45975, NM(180), SITE(29347), t45976, uint32_t(2)); }); });
(void)({ const Value t45978 = c2_24925; ({ const Value t45979[] = {add(X_24955, Value((b_24954 * 0.7))), Value((num(y_24921) - (num(h4_24923) * num(({ const Value t45980[] = {Value(top3_24952), Value(bot_24953), Value(0.6)}; call(G.mix3_225, undefined, t45980, uint32_t(3)); })))))}; invoke(t45978, NM(180), SITE(29348), t45979, uint32_t(2)); }); });
(void)({ const Value t45981 = c2_24925; ({ const Value t45982[] = {add(X_24955, Value((b_24954 * 0.9))), Value((num(y_24921) - (num(h4_24923) * bot_24953)))}; invoke(t45981, NM(180), SITE(29349), t45982, uint32_t(2)); }); });
(void)({ const Value t45983 = c2_24925; ({ const Value t45984[] = {Value((num(X_24955) - (b_24954 * 0.5))), Value((num(y_24921) - (num(h4_24923) * (bot_24953 - 0.03))))}; invoke(t45983, NM(180), SITE(29350), t45984, uint32_t(2)); }); });
(void)({ const Value t45985 = c2_24925; ({ const Value t45986[] = {Value((num(X_24955) - (b_24954 * 1.1))), Value((num(y_24921) - (num(h4_24923) * num(({ const Value t45987[] = {Value(top3_24952), Value(bot_24953), Value(0.7)}; call(G.mix3_225, undefined, t45987, uint32_t(3)); })))))}; invoke(t45985, NM(180), SITE(29351), t45986, uint32_t(2)); }); });
(void)({ const Value t45988 = c2_24925; ({ const Value t45989[] = {Value((num(X_24955) - (b_24954 * 0.5))), Value((num(y_24921) - (num(h4_24923) * num(({ const Value t45990[] = {Value(top3_24952), Value(bot_24953), Value(0.3)}; call(G.mix3_225, undefined, t45990, uint32_t(3)); })))))}; invoke(t45988, NM(180), SITE(29352), t45989, uint32_t(2)); }); });
(void)({ const Value t45991 = c2_24925; invoke(t45991, NM(179), SITE(29353), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45993 = ({ const Value t45992[] = {f2818(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc17_24928, L3_24926, air_24930), Value(0.92)}; call(css12_24927, undefined, t45992, uint32_t(2)); }); set(c2_24925, NM(25), t45993, SITE(29354)); t45993; });
(void)({ const Value t45994 = c2_24925; invoke(t45994, NM(176), SITE(29355), nullptr, uint32_t(0)); });
if (less(h4_24923, Value(16.0), 1)) {
{
(void)({ const Value t45996 = ({ const Value t45995[] = {f2818(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc17_24928, L3_24926, air_24930), Value(0.5)}; call(css12_24927, undefined, t45995, uint32_t(2)); }); set(c2_24925, NM(173), t45996, SITE(29356)); t45996; });
(void)({ const double t45997 = 0.7; set(c2_24925, NM(177), Value(t45997), SITE(29357)); t45997; });
(void)({ const Value t45998 = c2_24925; invoke(t45998, NM(178), SITE(29358), nullptr, uint32_t(0)); });
}
}
if (less(h4_24923, Value(16.0), 1)) {
{
(void)({ const Value t45999 = c2_24925; invoke(t45999, NM(174), SITE(29359), nullptr, uint32_t(0)); });
{ double i_24956 = 0.0;
for (; ({ double t46001 = i_24956; (t46001 < (num(m3_24939) * 3.0)); }); (i_24956 = (i_24956 + 1.0))) {
{
Value X_24957 = add(x_24920, Value(((((-0.9) + (1.8 * num(f2817(30.0, i_24956, o_24924)))) * w_24922) / 2.0))); double y02_24958 = (num(y_24921) - (num(h4_24923) * (0.2 + (0.55 * num(f2817(31.0, i_24956, o_24924))))));
(void)({ const Value t46002 = c2_24925; ({ const Value t46003[] = {X_24957, Value(y02_24958)}; invoke(t46002, NM(181), SITE(29360), t46003, uint32_t(2)); }); });
(void)({ const Value t46004 = c2_24925; ({ const Value t46005[] = {add(X_24957, Value(((num(f2817(32.0, i_24956, o_24924)) - 0.5) * 2.0))), Value((y02_24958 + (num(h4_24923) * (0.08 + (0.16 * num(f2817(33.0, i_24956, o_24924)))))))}; invoke(t46004, NM(180), SITE(29361), t46005, uint32_t(2)); }); });
}
} }
(void)({ const Value t46007 = ({ const Value t46006[] = {f2818(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc17_24928, L3_24926, air_24930), Value(0.45)}; call(css12_24927, undefined, t46006, uint32_t(2)); }); set(c2_24925, NM(173), t46007, SITE(29362)); t46007; });
(void)({ const double t46008 = 0.8; set(c2_24925, NM(177), Value(t46008), SITE(29363)); t46008; });
(void)({ const Value t46009 = c2_24925; invoke(t46009, NM(178), SITE(29364), nullptr, uint32_t(0)); });
}
}
Value d_24940 = get(o_24924, NM(277), SITE(29365)); double hard_24941 = ({ double t46010 = (0.2 + (0.5 * num(get(L3_24926, NM(277), SITE(29366))))); (t46010 * (0.35 + (0.65 * num(get(L3_24926, NM(278), SITE(29367)))))); });
(void)({ const Value t46011 = c2_24925; invoke(t46011, NM(174), SITE(29368), nullptr, uint32_t(0)); });
(void)({ const Value t46012 = c2_24925; ({ const Value t46013[] = {Value((num(x_24920) - ((num(d_24940) * w_24922) * 0.02))), Value((num(y_24921) - (num(h4_24923) * 1.1)))}; invoke(t46012, NM(181), SITE(29369), t46013, uint32_t(2)); }); });
(void)({ const Value t46014 = c2_24925; ({ const Value t46015[] = {Value((num(x_24920) - ((num(d_24940) * w_24922) * 0.1))), Value((num(y_24921) - (num(h4_24923) * 0.6)))}; invoke(t46014, NM(180), SITE(29370), t46015, uint32_t(2)); }); });
(void)({ const Value t46016 = c2_24925; ({ const Value t46017[] = {Value((num(x_24920) - ((num(d_24940) * w_24922) * 0.04))), Value((num(y_24921) - (num(h4_24923) * 0.3)))}; invoke(t46016, NM(180), SITE(29371), t46017, uint32_t(2)); }); });
(void)({ const Value t46018 = c2_24925; ({ const Value t46019[] = {Value((num(x_24920) - ((num(d_24940) * w_24922) * 0.12))), add(y_24921, Value(2.0))}; invoke(t46018, NM(180), SITE(29372), t46019, uint32_t(2)); }); });
(void)({ const Value t46020 = c2_24925; ({ const Value t46021[] = {Value((num(x_24920) - (num(d_24940) * w_24922))), add(y_24921, Value(2.0))}; invoke(t46020, NM(180), SITE(29373), t46021, uint32_t(2)); }); });
(void)({ const Value t46022 = c2_24925; ({ const Value t46023[] = {Value((num(x_24920) - (num(d_24940) * w_24922))), Value((num(y_24921) - (num(h4_24923) * 1.1)))}; invoke(t46022, NM(180), SITE(29374), t46023, uint32_t(2)); }); });
(void)({ const Value t46024 = c2_24925; invoke(t46024, NM(179), SITE(29375), nullptr, uint32_t(0)); });
(void)({ const Value t46027 = ({ const Value t46025[] = {({ const Value t46026[] = {f2818(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc17_24928, L3_24926, air_24930), get(L3_24926, NM(78), SITE(29376)), Value(0.2)}; call(mixc17_24928, undefined, t46026, uint32_t(3)); }), Value(hard_24941)}; call(css12_24927, undefined, t46025, uint32_t(2)); }); set(c2_24925, NM(25), t46027, SITE(29377)); t46027; });
(void)({ const Value t46028 = c2_24925; invoke(t46028, NM(176), SITE(29378), nullptr, uint32_t(0)); });
(void)({ const Value t46029 = c2_24925; invoke(t46029, NM(174), SITE(29379), nullptr, uint32_t(0)); });
{ double i_24959 = 0.0;
for (; (i_24959 <= 12.0); (i_24959 = (i_24959 + 1.0))) {
(void)({ const Value t46031 = c2_24925; ({ const Value t46032[] = {Value(({ double t46033 = (num(x_24920) - (w_24922 * 0.6)); (t46033 + (((w_24922 * 1.2) * i_24959) / 12.0)); })), Value((num(y_24921) - (num(h4_24923) * (0.09 + (0.07 * num(f2817(40.0, i_24959, o_24924)))))))}; invoke(t46031, NM(180), SITE(29380), t46032, uint32_t(2)); }); });
} }
(void)({ const Value t46034 = c2_24925; ({ const Value t46035[] = {add(x_24920, Value(w_24922)), add(y_24921, Value(3.0))}; invoke(t46034, NM(180), SITE(29381), t46035, uint32_t(2)); }); });
(void)({ const Value t46036 = c2_24925; ({ const Value t46037[] = {Value((num(x_24920) - w_24922)), add(y_24921, Value(3.0))}; invoke(t46036, NM(180), SITE(29382), t46037, uint32_t(2)); }); });
(void)({ const Value t46038 = c2_24925; invoke(t46038, NM(179), SITE(29383), nullptr, uint32_t(0)); });
(void)({ const Value t46040 = ({ const Value t46039[] = {f2818((truthy(get(o_24924, NM(477), SITE(29384))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc17_24928, L3_24926, air_24930)}; call(css12_24927, undefined, t46039, uint32_t(1)); }); set(c2_24925, NM(25), t46040, SITE(29385)); t46040; });
(void)({ const Value t46041 = c2_24925; invoke(t46041, NM(176), SITE(29386), nullptr, uint32_t(0)); });
(void)({ const Value t46042 = c2_24925; invoke(t46042, NM(38), SITE(29387), nullptr, uint32_t(0)); });
(void)({ const Value t46043 = c2_24925; invoke(t46043, NM(174), SITE(29388), nullptr, uint32_t(0)); });
(void)({ const Value t46044 = l_24933; ({ const Value t46045[] = {Value(function(w2821, "", 2, {c2_24925}, 2))}; invoke(t46044, NM(21), SITE(29389), t46045, uint32_t(1)); }); });
(void)({ const Value t46048 = ({ const Value t46046[] = {({ const Value t46047[] = {get(K_24919, NM(48), SITE(29390)), get(L3_24926, NM(289), SITE(29391)), Value(air_24930)}; call(mixc17_24928, undefined, t46047, uint32_t(3)); }), Value(0.6)}; call(css12_24927, undefined, t46046, uint32_t(2)); }); set(c2_24925, NM(173), t46048, SITE(29392)); t46048; });
(void)({ const double t46049 = 0.9; set(c2_24925, NM(177), Value(t46049), SITE(29393)); t46049; });
(void)({ const Value t46050 = c2_24925; invoke(t46050, NM(178), SITE(29394), nullptr, uint32_t(0)); });
return undefined;
}
// function 75931
Value w2824(const Call& c) { (void)c;   const Value stacks2_24972 = c.fn->held_()[0]; const bool isles2_24971 = truthy(c.fn->held_()[1]);  Value q2_24989 = c[0]; 
return ({ const Value t46103 = (truthy(stacks2_24972) ? get(q2_24989, NM(1577), SITE(29427)) : (isles2_24971 ? get(q2_24989, NM(1316), SITE(29428)) : get(q2_24989, NM(1578), SITE(29429)))); truthy(t46103) ? t46103 : Value(0.0); });
}
// terraces 75948
Value f2826(Value K_24997, Value n3_24998, Value z_24999, Value i0_25000, Value N8_25001, Value x02_25002, Value dx_25003, Value SP_25004, Value Y_25005) { Globals& G = *now_; 
const Value t46105 = K_24997; needObject(t46105); Value c2_25006 = get(t46105, NM(154), SITE(29430)); Value L3_25007 = get(t46105, NM(186), SITE(29431)); Value css12_25008 = get(t46105, NM(248), SITE(29432)); Value mixc17_25009 = get(t46105, NM(249), SITE(29433)); Value world_25010 = get(t46105, NM(144), SITE(29434)); Value land2_25011 = get(t46105, NM(78), SITE(29435)); Value PY_25012 = get(t46105, NM(312), SITE(29436)); Value tone3_25013 = get(t46105, NM(299), SITE(29437)); Value z2_25014 = ({ Value t46106 = G.ROWS4_2423; element(t46106, add(n3_24998, Value(1.0))); }); double dx2_25015 = ({ double t46107 = (num(get(K_24997, NM(1494), SITE(29438))) * num(z2_25014)); (t46107 / num(get(K_24997, NM(196), SITE(29439)))); }); bool tea2_25016 = less(({ Value t46112 = ({ const Value t46109 = get(({ Value t46108 = get(K_24997, NM(389), SITE(29440)); element(t46108, get(K_24997, NM(390), SITE(29441))); }), NM(1579), SITE(29442)); truthy(t46109) ? t46109 : Value(0.0); }); add(t46112, ({ const Value t46111 = get(({ Value t46110 = get(K_24997, NM(389), SITE(29443)); element(t46110, get(K_24997, NM(392), SITE(29444))); }), NM(1579), SITE(29445)); truthy(t46111) ? t46111 : Value(0.0); })); }), Value(0.0), 1); double h0_25017 = (num(element(G.RISE_2467, z_24999)) * (tea2_25016 ? 0.62 : 1.0)); Value sd_25018 = get(world_25010, NM(131), SITE(29446)); Value d0_25019 = ({ const Value t46113[] = {K_24997}; call(G.dayOf_2427, undefined, t46113, uint32_t(1)); }); Value G17_25020 = construct(global(NM(412), SITE(29447)), nullptr, uint32_t(0));
Value H1_25022 = Value(array()); Value H22_25023 = Value(array()); Value ok2_25024 = Value(array());
bool here3_25025 = false;
{ double i_25034 = 0.0;
for (; less(Value(i_25034), N8_25001, 0); (i_25034 = (i_25034 + 1.0))) {
{
double X_25035 = (num(add(i0_25000, Value(i_25034))) * num(dx_25003)); Value x_25036 = add(x02_25002, Value((i_25034 * num(SP_25004)))); Value X2_25037 = ({ Value t46119 = get(K_24997, NM(77), SITE(29448)); add(t46119, Value(({ double t46118 = ({ double t46117 = (num(x_25036) - num(({ const Value t46115 = K_24997; ({ const Value t46116[] = {get(K_24997, NM(77), SITE(29449)), z2_25014}; invoke(t46115, NM(311), SITE(29450), t46116, uint32_t(2)); }); }))); (t46117 * num(add(z2_25014, get(K_24997, NM(300), SITE(29451))))); }); (t46118 / num(get(K_24997, NM(196), SITE(29452)))); }))); });
(void)({ double t46124 = i_25034; ({ const Value t46123 = ({ Value t46122 = get(element(get(land2_25011, NM(641), SITE(29453)), n3_24998), NM(197), SITE(29454)); element(t46122, ({ const Value t46120 = land2_25011; ({ const Value t46121[] = {n3_24998, get(K_24997, NM(196), SITE(29455)), add(i0_25000, Value(i_25034))}; invoke(t46120, NM(1404), SITE(29456), t46121, uint32_t(3)); }); })); }); put(H1_25022, Value(t46124), t46123); t46123; }); });
(void)({ double t46128 = i_25034; ({ const Value t46127 = ({ const Value t46125 = land2_25011; ({ const Value t46126[] = {add(n3_24998, Value(1.0)), get(K_24997, NM(196), SITE(29457)), Value((num(X2_25037) / dx2_25015))}; invoke(t46125, NM(1401), SITE(29458), t46126, uint32_t(3)); }); }); put(H22_25023, Value(t46128), t46127); t46127; }); });
if ((!truthy(i_25034) || (Jmod(num(add(i0_25000, Value(i_25034))), 6.0) == 0.0))) {
(void)(here3_25025 = less(({ const Value t46129 = world_25010; ({ const Value t46130[] = {Value(((std::floor((num(add(i0_25000, Value(i_25034))) / 6.0)) * 6.0) * num(dx_25003))), Value(function(w2829, "", 1, {}, 2))}; invoke(t46129, NM(317), SITE(29459), t46130, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t46135 = i_25034; ({ const Value t46134 = ((here3_25025 && ({ Value t46133 = element(H1_25022, i_25034); less(t46133, add(element(H22_25023, i_25034), Value(1.0)), 1); })) ? add(({ const Value t46131[] = {sd_25018, Value(1950.0), Value(({ double t46132 = (X_25035 / num(add(Value(700.0), z_24999))); (t46132 + (num(n3_24998) * 1.7)); }))}; call(G.noise_229, undefined, t46131, uint32_t(3)); }), Value((tea2_25016 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_25024, Value(t46135), t46134); t46134; }); });
}
} }
double top3_25026 = (-1000000000.0); double low9_25027 = 1000000000.0;
{ double i_25039 = 0.0;
for (; less(Value(i_25039), N8_25001, 0); (i_25039 = (i_25039 + 1.0))) {
if (less(element(ok2_25024, i_25039), Value(0.0), 1)) {
{
(void)(top3_25026 = ({ double t46137 = top3_25026; Jmax(t46137, num(element(H1_25022, i_25039))); }));
(void)(low9_25027 = ({ double t46138 = low9_25027; Jmin(t46138, num(element(H22_25023, i_25039))); }));
}
}
} }
if (({ double t46139 = top3_25026; (t46139 < low9_25027); })) {
return undefined;
}
double j0_25028 = std::ceil((low9_25027 / h0_25017)); double j1_25029 = Jmin(std::floor((top3_25026 / h0_25017)), (j0_25028 + 90.0));
{ Box* j_25043 = box(Value(j0_25028));
for (bool t46140 = false;; t46140 = true) { if (t46140) { j_25043 = box(j_25043->v); (j_25043->v = Value((num(j_25043->v) + 1.0)));
 } if (!less(j_25043->v, Value(j1_25029), 2)) break;
{
Box* run9_25044 = box(Value(array())); double gap3_25045 = 0.0; Value full_25046 = Value(1.0); double was_25047 = 0.0;
double thin2_25048 = (truthy(Jmod(num(j_25043->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t46141[] = {sd_25018, Value(1957.0), j_25043->v}; call(G.hash_228, undefined, t46141, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t46142[] = {sd_25018, Value(1957.0), j_25043->v}; call(G.hash_228, undefined, t46142, uint32_t(3)); })))));
{ double i_25053 = 0.0;
for (; less(Value(i_25053), N8_25001, 0); (i_25053 = (i_25053 + 1.0))) {
{
if (((less(element(ok2_25024, i_25053), Value(0.0), 0) || ({ double t46144 = (num(add(j_25043->v, Value(1.0))) * h0_25017); less(Value(t46144), element(H22_25023, i_25053), 0); })) || ({ double t46145 = ((num(j_25043->v) - 1.0) * h0_25017); less(Value(t46145), element(H1_25022, i_25053), 1); }))) {
{
if (truthy(lengthOf(run9_25044->v, SITE(29460)))) {
(void)f2831(run9_25044, i0_25000, dx_25003, sd_25018, j_25043, z_24999, d0_25019, tea2_25016, world_25010, G17_25020);
}
continue;
}
}
double wob_25054 = (0.8 * num(({ const Value t46146[] = {sd_25018, Value(1951.0), Value(({ double t46147 = ((num(add(i0_25000, Value(i_25053))) * num(SP_25004)) / 70.0); (t46147 + (num(j_25043->v) * 0.35)); }))}; call(G.noise_229, undefined, t46146, uint32_t(3)); }))); double v_25055 = (({ Value t46152 = element(ok2_25024, i_25053); less(t46152, Value(({ double t46151 = (0.3 * num(({ const Value t46148[] = {sd_25018, Value(1955.0), j_25043->v}; call(G.hash_228, undefined, t46148, uint32_t(3)); }))); (t46151 + (0.1 * num(({ const Value t46149[] = {sd_25018, Value(1956.0), ({ double t46150 = (num(add(i0_25000, Value(i_25053))) / 9.0); add(Value(t46150), j_25043->v); })}; call(G.noise_229, undefined, t46149, uint32_t(3)); })))); })), 1); }) ? (num(add(j_25043->v, Value((wob_25054 * 0.55)))) * h0_25017) : NAN);
if (!(less(Value(v_25055), element(H22_25023, i_25053), 1) && less(Value(v_25055), element(H1_25022, i_25053), 0))) {
{
(void)f2831(run9_25044, i0_25000, dx_25003, sd_25018, j_25043, z_24999, d0_25019, tea2_25016, world_25010, G17_25020);
continue;
}
}
double u_25056 = ({ double t46154 = (v_25055 - num(element(H22_25023, i_25053))); (t46154 / ({ Value t46153 = element(H1_25022, i_25053); (num(t46153) - num(element(H22_25023, i_25053))); })); }); Value y2_25057 = ({ const Value t46155[] = {element(H22_25023, i_25053), z2_25014}; call(PY_25012, undefined, t46155, uint32_t(2)); });
if (less(y2_25057, add(element(Y_25005, i_25053), Value(2.0)), 0)) {
{
(void)f2831(run9_25044, i0_25000, dx_25003, sd_25018, j_25043, z_24999, d0_25019, tea2_25016, world_25010, G17_25020);
continue;
}
}
(void)(gap3_25045 = ({ double t46157 = ((num(y2_25057) - num(element(Y_25005, i_25053))) * h0_25017); (t46157 / ({ Value t46156 = element(H1_25022, i_25053); (num(t46156) - num(element(H22_25023, i_25053))); })); }));
if ((gap3_25045 < thin2_25048)) {
{
(void)f2831(run9_25044, i0_25000, dx_25003, sd_25018, j_25043, z_24999, d0_25019, tea2_25016, world_25010, G17_25020);
continue;
}
}
(void)(gap3_25045 = Jmin(gap3_25045, 11.0));
(void)(full_25046 = ({ const Value t46158[] = {Value(({ double t46160 = ((gap3_25045 - thin2_25048) / 1.4); double t46161 = ((v_25055 - num(element(H22_25023, i_25053))) / (0.3 * h0_25017)); double t46162 = (((num(y2_25057) - num(element(Y_25005, i_25053))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t46160, t46161), t46162), (({ Value t46159 = element(H1_25022, i_25053); (num(t46159) - num(element(H22_25023, i_25053))); }) - 1.0)); }))}; call(G.clamp4_224, undefined, t46158, uint32_t(1)); }));
{
double cell3_25058 = std::floor(({ double t46163 = (num(add(i0_25000, Value(i_25053))) * num(dx_25003)); (t46163 / ((num(z_24999) * 0.8) + 90.0)); }));
if (truthy(({ const Value t46164 = lengthOf(run9_25044->v, SITE(29461)); !truthy(t46164) ? t46164 : Value(!(cell3_25058 == was_25047)); }))) {
{
(void)({ const Value t46165 = run9_25044->v; ({ const Value t46166[] = {listed({add(x02_25002, Value((i_25053 * num(SP_25004)))), ({ const Value t46167[] = {y2_25057, element(Y_25005, i_25053), Value(u_25056)}; call(G.mix3_225, undefined, t46167, uint32_t(3)); }), Value(i_25053), Value(gap3_25045), full_25046})}; invoke(t46165, NM(2), SITE(29462), t46166, uint32_t(1)); }); });
(void)f2831(run9_25044, i0_25000, dx_25003, sd_25018, j_25043, z_24999, d0_25019, tea2_25016, world_25010, G17_25020);
}
}
(void)(was_25047 = cell3_25058);
}
(void)({ const Value t46168 = run9_25044->v; ({ const Value t46169[] = {listed({add(x02_25002, Value((i_25053 * num(SP_25004)))), ({ const Value t46170[] = {y2_25057, element(Y_25005, i_25053), Value(u_25056)}; call(G.mix3_225, undefined, t46170, uint32_t(3)); }), Value(i_25053), Value(gap3_25045), full_25046})}; invoke(t46168, NM(2), SITE(29463), t46169, uint32_t(1)); }); });
if (({ Value t46172 = ({ const Value t46171[] = {sd_25018, Value(1954.0), add(i0_25000, Value(i_25053)), j_25043->v}; call(G.hash_228, undefined, t46171, uint32_t(4)); }); less(t46172, Value((num(SP_25004) * 0.0022)), 0); })) {
(void)f2831(run9_25044, i0_25000, dx_25003, sd_25018, j_25043, z_24999, d0_25019, tea2_25016, world_25010, G17_25020);
}
}
} }
(void)f2831(run9_25044, i0_25000, dx_25003, sd_25018, j_25043, z_24999, d0_25019, tea2_25016, world_25010, G17_25020);
}
} }

for (Walk t46173(G17_25020); t46173.next();) { const Value t46174 = listOf(t46173.now()); Value k_25066 = element(t46174, 0.0); Value l_25067 = element(t46174, 1.0);
{
(void)f2832(l_25067, 0.0, 0.5, c2_25006);
bool bushy_25068 = (equal(k_25066, TX(890)) || equal(k_25066, TX(1219)));
(void)({ const Value t46180 = ({ const Value t46175[] = {({ const Value t46176[] = {z_24999, ({ const Value t46177[] = {({ const Value t46178 = L3_25007; ({ const Value t46179[] = {(bushy_25068 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t46178, NM(282), SITE(29464), t46179, uint32_t(1)); }); }), get(L3_25007, NM(78), SITE(29465)), Value(0.25)}; call(mixc17_25009, undefined, t46177, uint32_t(3)); })}; call(tone3_25013, undefined, t46176, uint32_t(2)); }), Value(0.85)}; call(css12_25008, undefined, t46175, uint32_t(2)); }); set(c2_25006, NM(25), t46180, SITE(29466)); t46180; });
(void)({ const Value t46181 = c2_25006; invoke(t46181, NM(176), SITE(29467), nullptr, uint32_t(0)); });
(void)f2832(l_25067, (bushy_25068 ? 0.62 : 0.42), (bushy_25068 ? (-0.12) : 0.06), c2_25006);
(void)({ const Value t46187 = ((equal(k_25066, TX(61)) || equal(k_25066, TX(36))) ? ({ const Value t46182[] = {K_24997}; call(G.sheen_2462, undefined, t46182, uint32_t(1)); }) : ({ const Value t46183[] = {({ const Value t46184[] = {z_24999, ({ const Value t46185 = L3_25007; ({ const Value t46186[] = {(equal(k_25066, TX(890)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_25066, TX(1219)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_25066, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_25066, TX(2032)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t46185, NM(282), SITE(29468), t46186, uint32_t(1)); }); })}; call(tone3_25013, undefined, t46184, uint32_t(2)); })}; call(css12_25008, undefined, t46183, uint32_t(1)); })); set(c2_25006, NM(25), t46187, SITE(29469)); t46187; });
(void)({ const Value t46188 = c2_25006; invoke(t46188, NM(176), SITE(29470), nullptr, uint32_t(0)); });
if (equal(k_25066, TX(36))) {
{
(void)({ const Value t46193 = ({ const Value t46189[] = {({ const Value t46190[] = {z_24999, ({ const Value t46191 = L3_25007; ({ const Value t46192[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t46191, NM(282), SITE(29471), t46192, uint32_t(1)); }); })}; call(tone3_25013, undefined, t46190, uint32_t(2)); }), Value(0.4)}; call(css12_25008, undefined, t46189, uint32_t(2)); }); set(c2_25006, NM(25), t46193, SITE(29472)); t46193; });
(void)({ const Value t46194 = c2_25006; invoke(t46194, NM(176), SITE(29473), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t46195 = c2_25006; invoke(t46195, NM(174), SITE(29474), nullptr, uint32_t(0)); });
for (Walk t46196(({ const Value t46197 = G17_25020; invoke(t46197, NM(1319), SITE(29475), nullptr, uint32_t(0)); })); t46196.next();) { Value l_25069 = t46196.now();
for (Walk t46198(l_25069); t46198.next();) { Value q2_25070 = t46198.now();
(void)({ const Value t46199 = q2_25070; ({ const Value t46200[] = {Value(function(w2834, "", 2, {c2_25006}, 2))}; invoke(t46199, NM(21), SITE(29476), t46200, uint32_t(1)); }); });
}
}
(void)({ const Value t46205 = ({ const Value t46201[] = {({ const Value t46202[] = {get(K_24997, NM(48), SITE(29477)), get(L3_25007, NM(289), SITE(29478)), Value((num(({ const Value t46203 = K_24997; ({ const Value t46204[] = {z_24999}; invoke(t46203, NM(307), SITE(29479), t46204, uint32_t(1)); }); })) * 0.8))}; call(mixc17_25009, undefined, t46202, uint32_t(3)); }), Value(0.3)}; call(css12_25008, undefined, t46201, uint32_t(2)); }); set(c2_25006, NM(173), t46205, SITE(29480)); t46205; });
(void)({ const double t46206 = 0.7; set(c2_25006, NM(177), Value(t46206), SITE(29481)); t46206; });
(void)({ const Value t46207 = c2_25006; invoke(t46207, NM(178), SITE(29482), nullptr, uint32_t(0)); });
return undefined;
}
// r 76138
Value f2848(double n3_25178, Value sd_25130, Value q2_25172, Box* e_25173) { Globals& G = *now_; 
return ({ const Value t46529[] = {sd_25130, Value((1944.0 + n3_25178)), element(q2_25172, 3.0), e_25173->v}; call(G.hash_228, undefined, t46529, uint32_t(4)); });
}
// function 76220
Value w2855(const Call& c) { (void)c;   const Value c2_25234 = c.fn->held_()[0];  Value p_25259 = c[0]; Value i_25260 = c[1]; 
return ({ const Value t46673 = c2_25234; const Value t46674 = element(t46673, (truthy(i_25260) ? TX(106) : TX(107))); ({ const Value t46675[] = {element(p_25259, 0.0), element(p_25259, 1.0)}; call(t46674, t46673, t46675, uint32_t(2)); }); });
}
// plume 78153
Value f2885(Value K_25549) { Globals& G = *now_; 
const Value t47382 = K_25549; needObject(t47382); Value c2_25550 = get(t47382, NM(154), SITE(30152)); Value L3_25551 = get(t47382, NM(186), SITE(30153)); Value css12_25552 = get(t47382, NM(248), SITE(30154)); Value mixc17_25553 = get(t47382, NM(249), SITE(30155));
for (Walk t47383(({ const Value t47385[] = {get(get(K_25549, NM(144), SITE(30156)), NM(131), SITE(30157)), get(K_25549, NM(77), SITE(30158))}; call(G.cones_2514, undefined, t47385, uint32_t(2)); })); t47383.next();) { const Value t47384 = listOf(t47383.now()); Value cx_25554 = element(t47384, 0.0); Value H6_25555 = element(t47384, 1.0);
{
double on13_25556 = ({ Value t47390 = ({ const Value t47386 = get(K_25549, NM(144), SITE(30159)); ({ const Value t47387[] = {({ const Value t47388[] = {cx_25554, Value((num(get(K_25549, NM(77), SITE(30160))) - 9000.0)), add(get(K_25549, NM(77), SITE(30161)), Value(9000.0))}; call(G.clamp4_224, undefined, t47388, uint32_t(3)); }), Value(function(w2886, "", 1, {}, 2))}; invoke(t47386, NM(317), SITE(30162), t47387, uint32_t(2)); }); }); (num(t47390) * num(({ const Value t47389[] = {Value(std::fabs((num(cx_25554) - num(get(K_25549, NM(77), SITE(30163)))))), Value(13000.0), Value(9000.0)}; call(G.ease_227, undefined, t47389, uint32_t(3)); }))); }); Value x_25557 = ({ const Value t47391 = K_25549; ({ const Value t47392[] = {cx_25554, Value(G.PEAK2_2513)}; invoke(t47391, NM(311), SITE(30164), t47392, uint32_t(2)); }); }); double m3_25558 = ({ Value t47394 = get(K_25549, NM(196), SITE(30165)); (num(t47394) / num(({ double t47393 = G.PEAK2_2513; add(Value(t47393), get(K_25549, NM(300), SITE(30166))); }))); });
if ((((on13_25556 < 0.02) || less(x_25557, Value((num(get(get(K_25549, NM(107), SITE(30167)), NM(7), SITE(30168))) - 90.0)), 0)) || less(x_25557, add(get(K_25549, NM(315), SITE(30169)), Value(90.0)), 1))) {
continue;
}
Value y_25559 = ({ const Value t47395 = K_25549; ({ const Value t47396[] = {({ Value t47399 = ({ const Value t47397 = get(K_25549, NM(78), SITE(30170)); ({ const Value t47398[] = {cx_25554, Value(G.PEAK2_2513)}; invoke(t47397, NM(53), SITE(30171), t47398, uint32_t(2)); }); }); add(t47399, Value((num(H6_25555) * 0.03))); }), Value(G.PEAK2_2513)}; invoke(t47395, NM(312), SITE(30172), t47396, uint32_t(2)); }); }); double T5_25560 = (num(get(K_25549, NM(148), SITE(30173))) * 0.011); double burst_25561 = Jmod(num(({ Value t47401 = get(K_25549, NM(148), SITE(30174)); add(t47401, Value((977.0 * num(({ const Value t47400[] = {get(get(K_25549, NM(144), SITE(30175)), NM(131), SITE(30176)), Value(2305.0)}; call(G.hash_228, undefined, t47400, uint32_t(2)); }))))); })), 260.0); double k_25562 = ((burst_25561 < 26.0) ? std::sin(((burst_25561 / 26.0) * M_PI)) : 0.0);
{ double i_25564 = 0.0;
for (; (i_25564 < 17.0); (i_25564 = (i_25564 + 1.0))) {
{
double u_25565 = Jmod(((i_25564 / 17.0) + T5_25560), 1.0); double w_25566 = (2.0 * num(({ const Value t47403[] = {get(get(K_25549, NM(144), SITE(30177)), NM(131), SITE(30178)), Value(2302.0), Value(((u_25565 * 3.0) + (i_25564 * 0.7)))}; call(G.noise_229, undefined, t47403, uint32_t(3)); }))); double X_25567 = (((90.0 * w_25566) + ((1500.0 * u_25565) * u_25565)) * m3_25558); double Y_25568 = ((90.0 + ((1150.0 * Jpow(u_25565, 0.8)) * (1.0 + (0.3 * k_25562)))) * m3_25558); double R4_25569 = (((120.0 + (430.0 * u_25565)) * m3_25558) * (1.0 + (0.25 * k_25562)));
(void)({ Value t47408 = add(x_25557, Value(X_25567)); double t47409 = (num(y_25559) - Y_25568); Value t47410 = ({ const Value t47404[] = {({ const Value t47405[] = {get(L3_25551, NM(289), SITE(30179)), G.WHITE14_2500, Value((0.5 * num(get(L3_25551, NM(278), SITE(30180)))))}; call(mixc17_25553, undefined, t47405, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_25562) * (1.0 - u_25565))))}; call(mixc17_25553, undefined, t47404, uint32_t(3)); }); double t47411 = ({ double t47407 = (((on13_25556 * 0.8) * (1.0 - u_25565)) * num(({ const Value t47406[] = {Value(u_25565), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t47406, uint32_t(3)); }))); (t47407 * ((0.5 + (0.5 * num(get(L3_25551, NM(278), SITE(30181))))) + (0.4 * k_25562))); }); f68(c2_25550, t47408, Value(t47409), R4_25569, t47410, Value(t47411), Value(i_25564)); });
}
} }
if (less(get(L3_25551, NM(218), SITE(30182)), Value(0.01), 1)) {
{
(void)({ const Value t47412[] = {K_25549, x_25557, Value((num(y_25559) - (90.0 * m3_25558))), Value(((520.0 + (500.0 * k_25562)) * m3_25558)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t47413 = (on13_25556 * num(get(L3_25551, NM(218), SITE(30183)))); (t47413 * ((0.55 + (0.12 * std::sin((num(get(K_25549, NM(148), SITE(30184))) * 0.9)))) + (0.3 * k_25562))); }))}; call(G.glow3_2430, undefined, t47412, uint32_t(6)); });
if ((k_25562 > 0.02)) {
{
(void)({ const Value t47414 = c2_25550; invoke(t47414, NM(174), SITE(30185), nullptr, uint32_t(0)); });
{ double i_25570 = 0.0;
for (; (i_25570 < 18.0); (i_25570 = (i_25570 + 1.0))) {
{
const Value t47417 = listOf(({ Value t47416 = get(K_25549, NM(148), SITE(30186)); f61(t47416, Value(0.16), Value(i_25570), Value(23.0)); })); Value u_25571 = element(t47417, 0.0); Value r_25572 = element(t47417, 1.0); double a2_25573 = ((num(({ const Value t47418[] = {Value(1.0)}; call(r_25572, undefined, t47418, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_25574 = add(x_25557, Value((((a2_25573 * 520.0) * num(u_25571)) * m3_25558))); double py2_25575 = (num(y_25559) - ({ double t47421 = (({ double t47419 = (900.0 * num(u_25571)); (t47419 - ((1050.0 * num(u_25571)) * num(u_25571))); }) * m3_25558); (t47421 * (0.6 + (0.6 * num(({ const Value t47420[] = {Value(2.0)}; call(r_25572, undefined, t47420, uint32_t(1)); }))))); }));
(void)({ const Value t47422 = c2_25550; ({ const Value t47423[] = {px3_25574, Value(py2_25575), Value(1.3), Value(1.3)}; invoke(t47422, NM(229), SITE(30187), t47423, uint32_t(4)); }); });
}
} }
(void)({ const Value t47425 = ({ const Value t47424[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_25556 * k_25562) * num(get(L3_25551, NM(218), SITE(30188)))))}; call(css12_25552, undefined, t47424, uint32_t(2)); }); set(c2_25550, NM(25), t47425, SITE(30189)); t47425; });
(void)({ const Value t47426 = c2_25550; invoke(t47426, NM(176), SITE(30190), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 78652
Value w2926(const Call& c) { (void)c;     Value __25956 = c[0]; Value e_25957 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_25957) * 3.3))}), listed({Value(20.0), Value((num(e_25957) * 3.3))})});
}
// done2 84232
Value f2995(Box* l_26552, Value c2_26539, Value base10_26549, Value css12_26540, Value col_26550, Value K_26530, Value L3_26541, Value z_26532, Value foot_2_26551, double m3_26547) { Globals& G = *now_; 
if (less(lengthOf(l_26552->v, SITE(31276)), Value(1.0), 1)) {
{
(void)({ const Value t49509 = c2_26539; invoke(t49509, NM(174), SITE(31277), nullptr, uint32_t(0)); });
(void)({ const Value t49510 = c2_26539; ({ const Value t49511[] = {Value((num(element(element(l_26552->v, 0.0), 0.0)) - 2.0)), base10_26549}; invoke(t49510, NM(181), SITE(31278), t49511, uint32_t(2)); }); });
for (Walk t49512(l_26552->v); t49512.next();) { Value p_26554 = t49512.now();
(void)({ const Value t49513 = c2_26539; ({ const Value t49514[] = {element(p_26554, 0.0), element(p_26554, 1.0)}; invoke(t49513, NM(180), SITE(31279), t49514, uint32_t(2)); }); });
}
(void)({ const Value t49515 = c2_26539; ({ const Value t49516[] = {add(element(({ const Value t49517 = l_26552->v; ({ const Value t49518[] = {Value((-1.0))}; invoke(t49517, NM(53), SITE(31280), t49518, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_26549}; invoke(t49515, NM(180), SITE(31281), t49516, uint32_t(2)); }); });
(void)({ const Value t49519 = c2_26539; invoke(t49519, NM(179), SITE(31282), nullptr, uint32_t(0)); });
(void)({ const Value t49521 = ({ const Value t49520[] = {col_26550}; call(css12_26540, undefined, t49520, uint32_t(1)); }); set(c2_26539, NM(25), t49521, SITE(31283)); t49521; });
(void)({ const Value t49522 = c2_26539; invoke(t49522, NM(176), SITE(31284), nullptr, uint32_t(0)); });
(void)({ const Value t49528 = ({ const Value t49523[] = {({ const Value t49524 = K_26530; ({ const Value t49525[] = {get(K_26530, NM(48), SITE(31285)), get(L3_26541, NM(289), SITE(31286)), Value((num(({ const Value t49526 = K_26530; ({ const Value t49527[] = {z_26532}; invoke(t49526, NM(307), SITE(31287), t49527, uint32_t(1)); }); })) * 0.8))}; invoke(t49524, NM(249), SITE(31288), t49525, uint32_t(3)); }); }), Value(0.5)}; call(css12_26540, undefined, t49523, uint32_t(2)); }); set(c2_26539, NM(173), t49528, SITE(31289)); t49528; });
(void)({ const double t49529 = 0.8; set(c2_26539, NM(177), Value(t49529), SITE(31290)); t49529; });
(void)({ const Value t49530 = c2_26539; invoke(t49530, NM(178), SITE(31291), nullptr, uint32_t(0)); });
(void)({ const Value t49532 = ({ const Value t49531[] = {foot_2_26551, Value(0.8)}; call(css12_26540, undefined, t49531, uint32_t(2)); }); set(c2_26539, NM(25), t49532, SITE(31292)); t49532; });
(void)({ const Value t49533 = c2_26539; ({ const Value t49534[] = {element(element(l_26552->v, 0.0), 0.0), Value((num(base10_26549) - (0.9 * m3_26547))), Value(({ Value t49537 = element(({ const Value t49535 = l_26552->v; ({ const Value t49536[] = {Value((-1.0))}; invoke(t49535, NM(53), SITE(31293), t49536, uint32_t(1)); }); }), 0.0); (num(t49537) - num(element(element(l_26552->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_26547)))}; invoke(t49533, NM(44), SITE(31294), t49534, uint32_t(4)); }); });
(void)({ const Value t49541 = ({ const Value t49538[] = {({ const Value t49539 = K_26530; ({ const Value t49540[] = {get(L3_26541, NM(48), SITE(31295)), G.WHITE16_2662, Value((0.7 * num(get(L3_26541, NM(278), SITE(31296)))))}; invoke(t49539, NM(249), SITE(31297), t49540, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_26541, NM(278), SITE(31298))))))}; call(css12_26540, undefined, t49538, uint32_t(2)); }); set(c2_26539, NM(25), t49541, SITE(31299)); t49541; });
(void)({ const Value t49542 = c2_26539; ({ const Value t49543[] = {Value((num(element(element(l_26552->v, 0.0), 0.0)) - 2.0)), base10_26549, Value((({ Value t49546 = element(({ const Value t49544 = l_26552->v; ({ const Value t49545[] = {Value((-1.0))}; invoke(t49544, NM(53), SITE(31300), t49545, uint32_t(1)); }); }), 0.0); (num(t49546) - num(element(element(l_26552->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t49542, NM(44), SITE(31301), t49543, uint32_t(4)); }); });
}
}
(void)(l_26552->v = Value(array()));
return undefined;
}
// seacow 87016
Value f3090(Value K_27492, Value x_27493, Value y_27494, double m3_27495, Value dir_27496, double k_27497, Value T5_27498) { Globals& G = *now_; 
Value f3_27499 = ({ const Value t51495 = get(T5_27498, NM(255), SITE(32355)); truthy(t51495) ? t51495 : get(T5_27498, NM(176), SITE(32356)); }); Value P15_27500 = ({ const Value t51496[] = {K_27492, x_27493, y_27494, Value((m3_27495 * k_27497)), TX(1496), dir_27496}; call(G.pen5_2429, undefined, t51496, uint32_t(6)); }); const Value t51497 = K_27492; needObject(t51497); Value c2_27501 = get(t51497, NM(154), SITE(32357)); double a2_27502 = (num(get(K_27492, NM(148), SITE(32358))) * 0.8); Value g0_27503 = get(c2_27501, NM(45), SITE(32359));
(void)({ const double t51498 = (num(g0_27503) * 0.85); set(c2_27501, NM(45), Value(t51498), SITE(32360)); t51498; });
(void)({ const Value t51499 = P15_27500; ({ const Value t51500[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_27502)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t51501[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_27499, undefined, t51501, uint32_t(1)); }), Value(false)}; invoke(t51499, NM(501), SITE(32361), t51500, uint32_t(3)); }); });
(void)({ const Value t51502 = P15_27500; ({ const Value t51503[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t51504[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_27499, undefined, t51504, uint32_t(1)); }), Value(false)}; invoke(t51502, NM(501), SITE(32362), t51503, uint32_t(3)); }); });
(void)({ const Value t51505 = g0_27503; set(c2_27501, NM(45), t51505, SITE(32363)); t51505; });
if ((std::sin(((num(get(K_27492, NM(148), SITE(32364))) * 0.4) + (k_27497 * 9.0))) > 0.5)) {
{
(void)({ const Value t51506 = P15_27500; ({ const Value t51507[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51508[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27499, undefined, t51508, uint32_t(1)); }), Value(false)}; invoke(t51506, NM(501), SITE(32365), t51507, uint32_t(3)); }); });
(void)({ const Value t51513 = ({ const Value t51509 = K_27492; ({ const Value t51510[] = {({ const Value t51511 = K_27492; ({ const Value t51512[] = {get(get(K_27492, NM(186), SITE(32366)), NM(289), SITE(32367)), G.WHITE17_2729, Value(0.4)}; invoke(t51511, NM(249), SITE(32368), t51512, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_27492, NM(186), SITE(32369)), NM(278), SITE(32370)))) + 0.1))}; invoke(t51509, NM(248), SITE(32371), t51510, uint32_t(2)); }); }); set(c2_27501, NM(25), t51513, SITE(32372)); t51513; });
(void)({ const Value t51514 = c2_27501; invoke(t51514, NM(174), SITE(32373), nullptr, uint32_t(0)); });
(void)({ const Value t51515 = c2_27501; ({ const Value t51516[] = {({ const Value t51517 = P15_27500; ({ const Value t51518[] = {Value(1.6)}; invoke(t51517, NM(108), SITE(32374), t51518, uint32_t(1)); }); }), ({ const Value t51519 = P15_27500; ({ const Value t51520[] = {Value(0.02)}; invoke(t51519, NM(256), SITE(32375), t51520, uint32_t(1)); }); }), Value((0.9 * m3_27495)), Value((0.14 * m3_27495)), Value(0.0), Value(0.0), Value(G.TAU44_2728)}; invoke(t51515, NM(175), SITE(32376), t51516, uint32_t(7)); }); });
(void)({ const Value t51521 = c2_27501; invoke(t51521, NM(176), SITE(32377), nullptr, uint32_t(0)); });
(void)({ const Value t51522 = P15_27500; ({ const Value t51523[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t51524[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_27499, undefined, t51524, uint32_t(1)); }), Value(false)}; invoke(t51522, NM(501), SITE(32378), t51523, uint32_t(3)); }); });
}
}
return undefined;
}
// clear2 92933
bool f3296(double X_28878, Value t_28861) { 
return !truthy(({ const Value t54973 = get(t_28861, NM(76), SITE(34540)); ({ const Value t54974[] = {Value(function(w3297, "", 1, {Value(X_28878)}, 2))}; invoke(t54973, NM(55), SITE(34541), t54974, uint32_t(1)); }); }));
}
// at15 92986
Value f3301(Value X_28907, double z_28908, Value c2_28897, Value PX_28898, Value PY_28899, Value world_28900) { 
return ({ const Value t55096 = c2_28897; ({ const Value t55097[] = {({ const Value t55098[] = {X_28907, Value(z_28908)}; call(PX_28898, undefined, t55098, uint32_t(2)); }), ({ const Value t55099[] = {add(({ const Value t55100 = world_28900; ({ const Value t55101[] = {X_28907}; invoke(t55100, NM(40), SITE(34641), t55101, uint32_t(1)); }); }), Value(((z_28908 > 28.0) ? 0.06 : 0.0))), Value(z_28908)}; call(PY_28899, undefined, t55099, uint32_t(2)); })}; invoke(t55096, NM(180), SITE(34642), t55097, uint32_t(2)); }); });
}
// function 94397
Value w3410(const Call& c) { Globals& G = *now_; (void)c;   const Value w_29727 = c.fn->held_()[0]; const Value time_29732 = c.fn->held_()[1]; const Value q2_29728 = c.fn->held_()[2]; const Value S37_29729 = c.fn->held_()[3]; const Value i_29730 = c.fn->held_()[4]; const Value k_29731 = c.fn->held_()[5];  Value c2_29733 = c[0]; 
return ({ Value t56705 = ({ const Value t56703[] = {c2_29733, w_29727, Value((std::floor((num(time_29732) * 10.0)) / 10.0))}; call(G.FAKE_3030, undefined, t56703, uint32_t(3)); }); Value t56706 = element(get(S37_29729, NM(236), SITE(35621)), i_29730); f3371(t56705, q2_29728, S37_29729, i_29730, k_29731, Value(0.0), Value(0.0), Value(0.0), 20.0, t56706, (truthy(get(q2_29728, NM(109), SITE(35623))) ? ({ const Value t56704[] = {element(get(S37_29729, NM(236), SITE(35622)), i_29730)}; call(G.tone_3011, undefined, t56704, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)}))); });
}
// screen2 98109
Value f3583(Value K_31052, Value P15_31053, double a2_31054, double b_31055, double w_31056, double h4_31057, Value s2_31058) { Globals& G = *now_; 
const Value t59648 = K_31052; needObject(t59648); Value c2_31059 = get(t59648, NM(154), SITE(37323)); Value L3_31060 = get(t59648, NM(186), SITE(37324)); Value time_31061 = get(t59648, NM(148), SITE(37325)); double T5_31062 = ({ double t59650 = (num(time_31061) / 7.0); (t59650 + (num(({ const Value t59649[] = {s2_31058, Value(1.0)}; call(G.hash_228, undefined, t59649, uint32_t(2)); })) * 9.0)); }); double n3_31063 = std::floor(T5_31062); double v_31064 = (T5_31062 - n3_31063); Value k_31065 = ({ const Value t59651[] = {add(Value(n3_31063), s2_31058), Value(5.0)}; call(G.mod2_3213, undefined, t59651, uint32_t(2)); }); double on13_31066 = (0.5 + (0.5 * num(({ const Value t59652[] = {K_31052}; call(G.eve3_3159, undefined, t59652, uint32_t(1)); })))); Value q2_31067 = ({ Value t59654 = G.BAND_3146; element(t59654, ({ const Value t59653[] = {add(Value((n3_31063 * 3.0)), s2_31058), Value(8.0)}; call(G.mod2_3213, undefined, t59653, uint32_t(2)); })); }); Value q22_31068 = ({ Value t59656 = G.BAND_3146; element(t59656, ({ const Value t59655[] = {add(add(Value((n3_31063 * 5.0)), s2_31058), Value(2.0)), Value(8.0)}; call(G.mod2_3213, undefined, t59655, uint32_t(2)); })); });
(void)({ const Value t59657 = P15_31053; ({ const Value t59658[] = {Value((a2_31054 - 0.25)), Value((b_31055 - 0.25)), Value((w_31056 + 0.5)), Value((h4_31057 + 0.5)), ({ const Value t59660 = ({ const Value t59659[] = {K_31052}; call(G.near6_2426, undefined, t59659, uint32_t(1)); }); ({ const Value t59661[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t59660, undefined, t59661, uint32_t(1)); }); })}; invoke(t59657, NM(107), SITE(37326), t59658, uint32_t(5)); }); });
(void)({ const Value t59662 = c2_31059; invoke(t59662, NM(31), SITE(37327), nullptr, uint32_t(0)); });
(void)({ const Value t59663 = c2_31059; invoke(t59663, NM(174), SITE(37328), nullptr, uint32_t(0)); });
(void)({ const Value t59664 = c2_31059; ({ const Value t59665[] = {({ const Value t59666 = P15_31053; ({ const Value t59667[] = {Value(a2_31054)}; invoke(t59666, NM(108), SITE(37329), t59667, uint32_t(1)); }); }), ({ const Value t59668 = P15_31053; ({ const Value t59669[] = {Value((b_31055 + h4_31057))}; invoke(t59668, NM(256), SITE(37330), t59669, uint32_t(1)); }); }), Value((w_31056 * num(get(P15_31053, NM(250), SITE(37331))))), Value((h4_31057 * num(get(P15_31053, NM(250), SITE(37332)))))}; invoke(t59664, NM(229), SITE(37333), t59665, uint32_t(4)); }); });
(void)({ const Value t59670 = c2_31059; invoke(t59670, NM(305), SITE(37334), nullptr, uint32_t(0)); });
(void)({ const Value t59671 = P15_31053; ({ const Value t59672[] = {Value(a2_31054), Value(b_31055), Value(w_31056), Value(h4_31057), ({ const Value t59673 = K_31052; ({ const Value t59674[] = {({ const Value t59675 = K_31052; ({ const Value t59676[] = {G.BLACK20_3142, q2_31067, Value(((0.55 * on13_31066) + 0.2))}; invoke(t59675, NM(249), SITE(37335), t59676, uint32_t(3)); }); })}; invoke(t59673, NM(248), SITE(37336), t59674, uint32_t(1)); }); }), Value(false)}; invoke(t59671, NM(107), SITE(37337), t59672, uint32_t(6)); }); });
if (equal(k_31065, Value(0.0))) {
{
{ double e_31069 = 0.0;
for (; (e_31069 < 9.0); (e_31069 = (e_31069 + 1.0))) {
(void)({ const Value t59678 = P15_31053; ({ const Value t59679[] = {Value((a2_31054 + (w_31056 * num(({ const Value t59680[] = {s2_31058, Value(e_31069), Value(n3_31063)}; call(G.hash_228, undefined, t59680, uint32_t(3)); }))))), Value(((b_31055 + (h4_31057 * num(({ const Value t59681[] = {({ double t59684 = (v_31064 * num(add(Value(0.6), ({ const Value t59682[] = {s2_31058, Value(e_31069)}; call(G.hash_228, undefined, t59682, uint32_t(2)); })))); add(Value(t59684), ({ const Value t59683[] = {s2_31058, Value(e_31069), Value(5.0)}; call(G.hash_228, undefined, t59683, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_3213, undefined, t59681, uint32_t(2)); })))) - (h4_31057 * 0.1))), Value((w_31056 * (0.04 + (0.06 * num(({ const Value t59685[] = {s2_31058, Value(e_31069), Value(7.0)}; call(G.hash_228, undefined, t59685, uint32_t(3)); })))))), ({ const Value t59686 = K_31052; ({ const Value t59687[] = {(truthy(double(i32(e_31069) & i32(1.0))) ? q22_31068 : G.WHITE24_3139), Value(0.7)}; invoke(t59686, NM(248), SITE(37338), t59687, uint32_t(2)); }); }), Value(false)}; invoke(t59678, NM(246), SITE(37339), t59679, uint32_t(5)); }); });
} }
(void)({ const Value t59688 = P15_31053; ({ const Value t59689[] = {TX(2290), Value((a2_31054 + (w_31056 / 2.0))), Value((b_31055 + (h4_31057 * 0.28))), Value((h4_31057 * 0.5)), ({ const Value t59690 = K_31052; ({ const Value t59691[] = {G.WHITE24_3139, Value(0.95)}; invoke(t59690, NM(248), SITE(37340), t59691, uint32_t(2)); }); })}; invoke(t59688, NM(37), SITE(37341), t59689, uint32_t(5)); }); });
}
} else {
if (equal(k_31065, Value(1.0))) {
{
(void)({ const Value t59692 = P15_31053; ({ const Value t59693[] = {listed({listed({Value(a2_31054), Value(b_31055)}), listed({Value(a2_31054), Value((b_31055 + (h4_31057 * 0.42)))}), listed({Value((a2_31054 + (w_31056 * 0.3))), Value((b_31055 + (h4_31057 * 0.62)))}), listed({Value((a2_31054 + (w_31056 * 0.46))), Value((b_31055 + (h4_31057 * 0.8)))}), listed({Value((a2_31054 + (w_31056 * 0.54))), Value((b_31055 + (h4_31057 * 0.8)))}), listed({Value((a2_31054 + (w_31056 * 0.7))), Value((b_31055 + (h4_31057 * 0.6)))}), listed({Value((a2_31054 + w_31056)), Value((b_31055 + (h4_31057 * 0.4)))}), listed({Value((a2_31054 + w_31056)), Value(b_31055)})}), ({ const Value t59694 = K_31052; ({ const Value t59695[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t59694, NM(248), SITE(37342), t59695, uint32_t(2)); }); }), Value(false)}; invoke(t59692, NM(260), SITE(37343), t59693, uint32_t(3)); }); });
(void)({ const Value t59696 = P15_31053; ({ const Value t59697[] = {listed({listed({Value((a2_31054 + (w_31056 * 0.38))), Value((b_31055 + (h4_31057 * 0.7)))}), listed({Value((a2_31054 + (w_31056 * 0.46))), Value((b_31055 + (h4_31057 * 0.8)))}), listed({Value((a2_31054 + (w_31056 * 0.54))), Value((b_31055 + (h4_31057 * 0.8)))}), listed({Value((a2_31054 + (w_31056 * 0.62))), Value((b_31055 + (h4_31057 * 0.7)))}), listed({Value((a2_31054 + (w_31056 * 0.5))), Value((b_31055 + (h4_31057 * 0.73)))})}), ({ const Value t59698 = K_31052; ({ const Value t59699[] = {G.WHITE24_3139, Value(0.95)}; invoke(t59698, NM(248), SITE(37344), t59699, uint32_t(2)); }); }), Value(false)}; invoke(t59696, NM(260), SITE(37345), t59697, uint32_t(3)); }); });
(void)({ const Value t59700 = P15_31053; ({ const Value t59701[] = {Value((a2_31054 + (w_31056 * (0.15 + (0.6 * v_31064))))), Value((b_31055 + (h4_31057 * 0.8))), Value((h4_31057 * 0.09)), ({ const Value t59702 = K_31052; ({ const Value t59703[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t59702, NM(248), SITE(37346), t59703, uint32_t(1)); }); }), Value(false)}; invoke(t59700, NM(246), SITE(37347), t59701, uint32_t(5)); }); });
}
} else {
if (equal(k_31065, Value(2.0))) {
{ double e_31070 = (-1.0);
for (; (e_31070 < 7.0); (e_31070 = (e_31070 + 1.0))) {
{
double x_31071 = (a2_31054 + (w_31056 * (((e_31070 * 0.2) + (v_31064 * 0.4)) - 0.2)));
(void)({ const Value t59705 = P15_31053; ({ const Value t59706[] = {listed({listed({Value(x_31071), Value(b_31055)}), listed({Value((x_31071 + (w_31056 * 0.1))), Value(b_31055)}), listed({Value((x_31071 + (w_31056 * 0.3))), Value((b_31055 + h4_31057))}), listed({Value((x_31071 + (w_31056 * 0.2))), Value((b_31055 + h4_31057))})}), ({ const Value t59707 = K_31052; ({ const Value t59708[] = {(truthy(double(i32(e_31070) & i32(1.0))) ? q22_31068 : G.WHITE24_3139), Value(0.55)}; invoke(t59707, NM(248), SITE(37348), t59708, uint32_t(2)); }); }), Value(false)}; invoke(t59705, NM(260), SITE(37349), t59706, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_31065, Value(3.0))) {
{
(void)({ const Value t59709 = P15_31053; ({ const Value t59710[] = {TX(2256), Value((a2_31054 + (w_31056 * 0.5))), Value((b_31055 + (h4_31057 * 0.55))), Value((h4_31057 * 0.26)), ({ const Value t59711 = K_31052; ({ const Value t59712[] = {G.WHITE24_3139, Value(0.95)}; invoke(t59711, NM(248), SITE(37350), t59712, uint32_t(2)); }); })}; invoke(t59709, NM(37), SITE(37351), t59710, uint32_t(5)); }); });
(void)({ const Value t59713 = P15_31053; ({ const Value t59714[] = {Value((a2_31054 + (w_31056 * 0.4))), Value((b_31055 + (h4_31057 * 0.08))), Value((w_31056 * 0.2)), Value((h4_31057 * 0.38)), ({ const Value t59715 = K_31052; ({ const Value t59716[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t59715, NM(248), SITE(37352), t59716, uint32_t(1)); }); }), Value(false)}; invoke(t59713, NM(107), SITE(37353), t59714, uint32_t(6)); }); });
(void)({ const Value t59717 = P15_31053; ({ const Value t59718[] = {Value((a2_31054 + (w_31056 * 0.38))), Value((b_31055 + (h4_31057 * 0.42))), Value((w_31056 * 0.24)), Value((h4_31057 * 0.1)), ({ const Value t59719 = K_31052; ({ const Value t59720[] = {G.WHITE24_3139}; invoke(t59719, NM(248), SITE(37354), t59720, uint32_t(1)); }); }), Value(false)}; invoke(t59717, NM(107), SITE(37355), t59718, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t59721 = P15_31053; ({ const Value t59722[] = {Value((a2_31054 + (w_31056 / 2.0))), Value((b_31055 + (h4_31057 / 2.0))), Value((h4_31057 * (0.12 + (0.4 * v_31064)))), null, ({ const Value t59723 = K_31052; ({ const Value t59724[] = {G.WHITE24_3139, Value((1.0 - v_31064))}; invoke(t59723, NM(248), SITE(37356), t59724, uint32_t(2)); }); })}; invoke(t59721, NM(246), SITE(37357), t59722, uint32_t(5)); }); });
(void)({ const Value t59725 = P15_31053; ({ const Value t59726[] = {({ Value t59728 = listed({TX(2291), TX(2292), TX(2293)}); element(t59728, ({ const Value t59727[] = {Value(n3_31063), Value(3.0)}; call(G.mod2_3213, undefined, t59727, uint32_t(2)); })); }), Value((a2_31054 + (w_31056 / 2.0))), Value((b_31055 + (h4_31057 * 0.4))), Value((h4_31057 * 0.26)), ({ const Value t59729 = K_31052; ({ const Value t59730[] = {G.WHITE24_3139, Value(0.96)}; invoke(t59729, NM(248), SITE(37358), t59730, uint32_t(2)); }); })}; invoke(t59725, NM(37), SITE(37359), t59726, uint32_t(5)); }); });
}
}
}
}
}
if (((w_31056 * num(get(P15_31053, NM(250), SITE(37360)))) > 60.0)) {
{
(void)({ const Value t59733 = ({ const Value t59731 = K_31052; ({ const Value t59732[] = {G.BLACK20_3142, Value(0.12)}; invoke(t59731, NM(248), SITE(37361), t59732, uint32_t(2)); }); }); set(c2_31059, NM(25), t59733, SITE(37362)); t59733; });
{ Value y_31072 = ({ const Value t59735 = P15_31053; ({ const Value t59736[] = {Value((b_31055 + h4_31057))}; invoke(t59735, NM(256), SITE(37363), t59736, uint32_t(1)); }); });
for (; ({ Value t59739 = y_31072; less(t59739, ({ const Value t59737 = P15_31053; ({ const Value t59738[] = {Value(b_31055)}; invoke(t59737, NM(256), SITE(37364), t59738, uint32_t(1)); }); }), 0); }); (void)(y_31072 = add(y_31072, Value(3.0)))) {
(void)({ const Value t59740 = c2_31059; ({ const Value t59741[] = {({ const Value t59742 = P15_31053; ({ const Value t59743[] = {Value(a2_31054)}; invoke(t59742, NM(108), SITE(37365), t59743, uint32_t(1)); }); }), y_31072, Value((w_31056 * num(get(P15_31053, NM(250), SITE(37366))))), Value(0.8)}; invoke(t59740, NM(44), SITE(37367), t59741, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t59744 = c2_31059; invoke(t59744, NM(38), SITE(37368), nullptr, uint32_t(0)); });
(void)({ const Value t59745[] = {K_31052, P15_31053, Value(a2_31054), Value(b_31055), Value(w_31056), Value(h4_31057), q2_31067, Value(0.5)}; call(G.halo4_3164, undefined, t59745, uint32_t(8)); });
return undefined;
}
// pagoda 98789
Value f3651(Value K_31490, Value P15_31491, double x_31492, double H6_31493, double n3_31494, Value o_31495) { Globals& G = *now_; if (missing(H6_31493)) H6_31493 = 32.0; if (missing(n3_31494)) n3_31494 = 5.0; if (missing(o_31495)) o_31495 = Value(object()); 
Value f3_31496 = ({ const Value t60756[] = {K_31490}; call(G.near6_2426, undefined, t60756, uint32_t(1)); }); Value red_31497 = get(o_31495, NM(1126), SITE(37908)); Value s2_31498 = ({ const Value t60757 = get(o_31495, NM(77), SITE(37909)); truthy(t60757) ? t60757 : Value(1.0); }); Value tile_31499 = ({ const Value t60758[] = {({ const Value t60761 = get(o_31495, NM(1675), SITE(37910)); truthy(t60761) ? t60761 : ({ Value t60760 = G.TILE5_3254; element(t60760, ({ const Value t60759[] = {s2_31498, Value(3.0)}; call(G.mod2_3213, undefined, t60759, uint32_t(2)); })); }); })}; call(f3_31496, undefined, t60758, uint32_t(1)); }); double body3_31500 = (H6_31493 * 0.7); double sh3_31501 = (body3_31500 / (n3_31494 + 0.2));
Box* y_31502 = box(Value(1.0));
(void)({ const Value t60762 = P15_31491; ({ const Value t60763[] = {Value((x_31492 - (H6_31493 * 0.15))), Value(0.0), Value((H6_31493 * 0.3)), Value(1.0), ({ const Value t60764[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31496, undefined, t60764, uint32_t(1)); })}; invoke(t60762, NM(107), SITE(37911), t60763, uint32_t(5)); }); });
{ double e_31506 = 0.0;
for (; (e_31506 < n3_31494); (e_31506 = (e_31506 + 1.0))) {
{
double k_31507 = (1.0 - (e_31506 * 0.085)); double w_31508 = ((H6_31493 * 0.19) * k_31507); double h4_31509 = (sh3_31501 * (truthy(e_31506) ? 0.5 : 0.62));
(void)({ const Value t60766 = P15_31491; ({ const Value t60767[] = {Value((x_31492 - (w_31508 / 2.0))), y_31502->v, Value(w_31508), Value(h4_31509), ({ const Value t60768[] = {G.PLASTER4_3256}; call(f3_31496, undefined, t60768, uint32_t(1)); })}; invoke(t60766, NM(107), SITE(37912), t60767, uint32_t(5)); }); });
Value wood4_31510 = ({ const Value t60769[] = {(truthy(red_31497) ? G.VERM_3144 : element(G.WOOD4_3255, 1.0))}; call(f3_31496, undefined, t60769, uint32_t(1)); });
(void)({ const Value t60770 = P15_31491; ({ const Value t60771[] = {({ const Value t60772 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t60773[] = {Value(function(w3652, "", 1, {Value(x_31492), Value(w_31508), Value(reinterpret_cast<uint64_t>(y_31502), 0), Value(h4_31509)}, 2))}; invoke(t60772, NM(16), SITE(37913), t60773, uint32_t(1)); }); }), wood4_31510, Value(Jmax(1.0, (0.3 * num(get(P15_31491, NM(250), SITE(37914))))))}; invoke(t60770, NM(261), SITE(37915), t60771, uint32_t(3)); }); });
(void)({ const Value t60774 = P15_31491; ({ const Value t60775[] = {Value((x_31492 - (w_31508 * 0.16))), y_31502->v, Value((w_31508 * 0.32)), Value((h4_31509 * 0.74)), ({ const Value t60776 = K_31490; ({ const Value t60777[] = {({ const Value t60778 = K_31490; ({ const Value t60779[] = {({ const Value t60780 = get(K_31490, NM(186), SITE(37916)); ({ const Value t60781[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t60780, NM(282), SITE(37917), t60781, uint32_t(1)); }); }), G.WARM24_3140, Value(({ double t60783 = (0.6 * num(({ const Value t60782[] = {K_31490}; call(G.eve3_3159, undefined, t60782, uint32_t(1)); }))); (t60783 * (truthy(e_31506) ? 0.3 : 1.0)); }))}; invoke(t60778, NM(249), SITE(37918), t60779, uint32_t(3)); }); })}; invoke(t60776, NM(248), SITE(37919), t60777, uint32_t(1)); }); }), Value(false)}; invoke(t60774, NM(107), SITE(37920), t60775, uint32_t(6)); }); });
if (truthy(e_31506)) {
{
(void)({ const Value t60784 = P15_31491; ({ const Value t60785[] = {Value((x_31492 - (w_31508 * 0.66))), Value((num(y_31502->v) - 0.1)), Value((w_31508 * 1.32)), Value(0.24), wood4_31510, Value(false)}; invoke(t60784, NM(107), SITE(37921), t60785, uint32_t(6)); }); });
(void)({ const Value t60786 = P15_31491; ({ const Value t60787[] = {listed({listed({listed({Value((x_31492 - (w_31508 * 0.66))), add(y_31502->v, Value(0.8))}), listed({Value((x_31492 + (w_31508 * 0.66))), add(y_31502->v, Value(0.8))})})}), wood4_31510, Value(1.0)}; invoke(t60786, NM(261), SITE(37922), t60787, uint32_t(3)); }); });
}
}
(void)({ const Value t60788[] = {K_31490, P15_31491, Value(x_31492), Value((w_31508 * 1.06)), Value((num(add(y_31502->v, Value(h4_31509))) - 0.1)), Value((sh3_31501 * 0.16)), red_31497}; call(G.brackets_3263, undefined, t60788, uint32_t(7)); });
(void)(y_31502->v = add(y_31502->v, Value((h4_31509 + (sh3_31501 * 0.08)))));
(void)({ const Value t60789[] = {K_31490, P15_31491, Value(x_31492), Value(w_31508), y_31502->v, Value((sh3_31501 * ((e_31506 == (n3_31494 - 1.0)) ? 0.5 : 0.34))), tile_31499, made(SHAPE(570), {TX(185), Value(((H6_31493 * 0.1) * k_31507)), Value((H6_31493 * 0.013)), Value(0.7), (truthy(red_31497) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_3168, undefined, t60789, uint32_t(8)); });
(void)(y_31502->v = ({ Value t60790 = y_31502->v; add(t60790, Value((sh3_31501 * ((e_31506 == (n3_31494 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_31503 = ({ const Value t60791[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_31496, undefined, t60791, uint32_t(1)); }); double top3_31504 = H6_31493; Value l_31505 = Value(array());
(void)({ const Value t60792 = P15_31491; ({ const Value t60793[] = {listed({listed({listed({Value(x_31492), y_31502->v}), listed({Value(x_31492), Value(top3_31504)})})}), q2_31503, Value(Jmax(1.2, (0.22 * num(get(P15_31491, NM(250), SITE(37923))))))}; invoke(t60792, NM(261), SITE(37924), t60793, uint32_t(3)); }); });
{ double e_31512 = 0.0;
for (; (e_31512 < 9.0); (e_31512 = (e_31512 + 1.0))) {
(void)({ const Value t60795 = l_31505; ({ const Value t60796[] = {listed({listed({Value((x_31492 - ((H6_31493 * 0.017) * (1.0 - (e_31512 * 0.05))))), ({ Value t60798 = add(y_31502->v, Value(1.0)); add(t60798, Value((({ double t60797 = ((top3_31504 - num(y_31502->v)) - 3.0); (t60797 * e_31512); }) / 9.0))); })}), listed({Value((x_31492 + ((H6_31493 * 0.017) * (1.0 - (e_31512 * 0.05))))), ({ Value t60800 = add(y_31502->v, Value(1.0)); add(t60800, Value((({ double t60799 = ((top3_31504 - num(y_31502->v)) - 3.0); (t60799 * e_31512); }) / 9.0))); })})})}; invoke(t60795, NM(2), SITE(37925), t60796, uint32_t(1)); }); });
} }
(void)({ const Value t60801 = P15_31491; ({ const Value t60802[] = {l_31505, q2_31503, Value(Jmax(1.0, (0.24 * num(get(P15_31491, NM(250), SITE(37926))))))}; invoke(t60801, NM(261), SITE(37927), t60802, uint32_t(3)); }); });
(void)({ const Value t60803 = P15_31491; ({ const Value t60804[] = {Value(x_31492), Value(top3_31504), Value((H6_31493 * 0.008)), q2_31503, Value(false)}; invoke(t60803, NM(246), SITE(37928), t60804, uint32_t(5)); }); });
return undefined;
}
// function 98875
Value w3660(const Call& c) { (void)c;   const double a2_31544 = num(c.fn->held_()[0]); const double w_31545 = num(c.fn->held_()[1]); const double y12_31553 = num(c.fn->held_()[2]);  Value __31564 = c[0]; Value e_31565 = c[1]; 
return listed({listed({Value((a2_31544 + (w_31545 * (0.1 + (0.1 * num(e_31565)))))), Value((y12_31553 + 0.8))}), listed({Value((a2_31544 + (w_31545 * (0.1 + (0.1 * num(e_31565)))))), Value((y12_31553 + 1.15))})});
}
// centre 100641
Value w3728(const Call& c) { Globals& G = *now_; (void)c;     Value K_32129 = c[0]; const Value t62719 = c[1]; needObject(t62719); Value P15_32130 = get(t62719, NM(663), SITE(38779)); Value M7_32131 = get(t62719, NM(1324), SITE(38780)); Value X02_32132 = get(t62719, NM(142), SITE(38781)); Value dX_32133 = get(t62719, NM(1321), SITE(38782)); 
const Value t62720 = K_32129; needObject(t62720); Value c2_32134 = get(t62720, NM(154), SITE(38783)); Value L3_32135 = get(t62720, NM(186), SITE(38784)); Value css12_32136 = get(t62720, NM(248), SITE(38785)); Value mixc17_32137 = get(t62720, NM(249), SITE(38786)); Value PX_32138 = get(t62720, NM(311), SITE(38787)); Value PY_32139 = get(t62720, NM(312), SITE(38788)); double z_32140 = ({ double t62724 = ({ double t62721 = G.OURS_233; (t62721 + (G.LANE_232 / 2.0)); }); (t62724 + (num(get(({ const Value t62722 = get(K_32129, NM(144), SITE(38789)); ({ const Value t62723[] = {get(K_32129, NM(77), SITE(38790))}; invoke(t62722, NM(141), SITE(38791), t62723, uint32_t(1)); }); }), NM(1331), SITE(38792))) / 2.0)); }); Value col_32141 = ({ const Value t62725[] = {({ const Value t62726[] = {({ const Value t62727 = L3_32135; ({ const Value t62728[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t62727, NM(282), SITE(38793), t62728, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t62729[] = {K_32129}; call(G.eve3_3159, undefined, t62729, uint32_t(1)); }))))}; call(mixc17_32137, undefined, t62726, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t62730[] = {Value(((num(get(K_32129, NM(347), SITE(38794))) - 0.3) * 2.0))}; call(G.clamp4_224, undefined, t62730, uint32_t(1)); })))))}; call(css12_32136, undefined, t62725, uint32_t(2)); });
Value on13_32142 = Value(false); bool any2_32143 = false;
(void)({ const Value t62731 = c2_32134; invoke(t62731, NM(174), SITE(38795), nullptr, uint32_t(0)); });
{ double i_32144 = 0.0;
for (; less(Value(i_32144), M7_32131, 2); (i_32144 = (i_32144 + 1.0))) {
{
Value X_32145 = add(X02_32132, Value((i_32144 * num(dX_32133)))); Value q2_32146 = ({ const Value t62740 = ({ const Value t62737 = ({ const Value t62733[] = {K_32129, X_32145}; call(G.solid2_3296, undefined, t62733, uint32_t(2)); }); !truthy(t62737) ? t62737 : ({ const Value t62734[] = {({ const Value t62735 = get(K_32129, NM(144), SITE(38796)); ({ const Value t62736[] = {X_32145}; invoke(t62735, NM(141), SITE(38797), t62736, uint32_t(1)); }); })}; call(G.plain6_3294, undefined, t62734, uint32_t(1)); }); }); !truthy(t62740) ? t62740 : ({ const Value t62738 = K_32129; ({ const Value t62739[] = {X_32145, Value(10.0)}; invoke(t62738, NM(320), SITE(38798), t62739, uint32_t(2)); }); }); });
if (truthy(q2_32146)) {
{
Value x_32147 = ({ const Value t62741[] = {X_32145, Value(z_32140)}; call(PX_32138, undefined, t62741, uint32_t(2)); }); Value y_32148 = ({ const Value t62742[] = {element(P15_32130, i_32144), Value(z_32140)}; call(PY_32139, undefined, t62742, uint32_t(2)); });
if (truthy(on13_32142)) { (void)({ const Value t62743 = c2_32134; ({ const Value t62744[] = {x_32147, y_32148}; invoke(t62743, NM(180), SITE(38799), t62744, uint32_t(2)); }); });
 } else { (void)({ const Value t62745 = c2_32134; ({ const Value t62746[] = {x_32147, y_32148}; invoke(t62745, NM(181), SITE(38800), t62746, uint32_t(2)); }); });
 }
(void)(any2_32143 = true);
}
}
(void)(on13_32142 = q2_32146);
}
} }
if (!any2_32143) {
return undefined;
}
(void)({ const Value t62751 = ({ const Value t62747[] = {(truthy(get(K_32129, NM(381), SITE(38803))) ? ({ const Value t62748[] = {({ const Value t62749 = L3_32135; ({ const Value t62750[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t62749, NM(282), SITE(38801), t62750, uint32_t(1)); }); }), get(L3_32135, NM(78), SITE(38802)), Value(0.1)}; call(mixc17_32137, undefined, t62748, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css12_32136, undefined, t62747, uint32_t(1)); }); set(c2_32134, NM(173), t62751, SITE(38804)); t62751; });
(void)({ const double t62752 = 2.4; set(c2_32134, NM(177), Value(t62752), SITE(38805)); t62752; });
(void)({ const Value t62753 = c2_32134; invoke(t62753, NM(178), SITE(38806), nullptr, uint32_t(0)); });
(void)({ const Value t62754 = col_32141; set(c2_32134, NM(173), t62754, SITE(38807)); t62754; });
(void)({ const double t62755 = 2.0; set(c2_32134, NM(177), Value(t62755), SITE(38808)); t62755; });
(void)({ const Value t62756 = c2_32134; invoke(t62756, NM(178), SITE(38809), nullptr, uint32_t(0)); });
return undefined;
}
// farwall 100699
Value f3729(Value K_32149) { Globals& G = *now_; 
if ((!truthy(get(({ Value t62757 = get(K_32149, NM(389), SITE(38810)); element(t62757, get(K_32149, NM(390), SITE(38811))); }), NM(1173), SITE(38812))) && !truthy(get(({ Value t62758 = get(K_32149, NM(389), SITE(38813)); element(t62758, get(K_32149, NM(392), SITE(38814))); }), NM(1173), SITE(38815))))) {
return undefined;
}
const Value t62759 = K_32149; needObject(t62759); Value L3_32150 = get(t62759, NM(186), SITE(38816)); Value css12_32151 = get(t62759, NM(248), SITE(38817)); Value mixc17_32152 = get(t62759, NM(249), SITE(38818)); Value f3_32153 = get(t62759, NM(196), SITE(38819)); Value dz_32154 = get(t62759, NM(300), SITE(38820)); Value PX_32155 = get(t62759, NM(311), SITE(38821)); Value PY_32156 = get(t62759, NM(312), SITE(38822)); Value world_32157 = get(t62759, NM(144), SITE(38823)); Value c2_32158 = get(t62759, NM(154), SITE(38824)); Value z_32159 = add(get(K_32149, NM(1498), SITE(38825)), Value(0.7)); double m3_32160 = (num(f3_32153) / num(add(z_32159, dz_32154))); Value F6_32161 = ({ const Value t62760[] = {K_32149}; call(G.near6_2426, undefined, t62760, uint32_t(1)); }); double thin2_32162 = (1.0 - (0.8 * num(({ const Value t62761[] = {Value(((num(get(K_32149, NM(387), SITE(38826))) * m3_32160) / 14.0))}; call(G.clamp4_224, undefined, t62761, uint32_t(1)); }))));
for (Walk t62762(({ const Value t62764[] = {K_32149, Value(10.0), Value(function(w3730, "", 1, {K_32149}, 2))}; call(G.runs2_3298, undefined, t62764, uint32_t(3)); })); t62762.next();) { const Value t62763 = listOf(t62762.now()); Value a2_32164 = element(t62763, 0.0); Value b_32165 = element(t62763, 1.0);
{
(void)({ const Value t62765[] = {K_32149, a2_32164, b_32165, z_32159, Value((-0.2)), Value(1.05), ({ const Value t62766[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_32161, undefined, t62766, uint32_t(1)); })}; call(G.band2_3299, undefined, t62765, uint32_t(7)); });
(void)({ const Value t62767[] = {K_32149, a2_32164, b_32165, z_32159, Value(0.93), Value(1.05), ({ const Value t62768[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_32161, undefined, t62768, uint32_t(1)); })}; call(G.band2_3299, undefined, t62767, uint32_t(7)); });
for (Walk t62769(({ const Value t62771[] = {K_32149, Value(10.0), Value(function(w3731, "", 1, {a2_32164, b_32165, world_32157}, 2))}; call(G.runs2_3298, undefined, t62771, uint32_t(3)); })); t62769.next();) { const Value t62770 = listOf(t62769.now()); Value p_32167 = element(t62770, 0.0); Value q2_32168 = element(t62770, 1.0);
{
bool clear2_32169 = less(({ const Value t62772[] = {get(world_32157, NM(131), SITE(38827)), Value(4812.0), Value(std::floor((num(p_32167) / 400.0)))}; call(G.hash_228, undefined, t62772, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t62773[] = {K_32149, p_32167, q2_32168, z_32159, Value(1.05), Value(3.1), (clear2_32169 ? ({ const Value t62774[] = {({ const Value t62775[] = {({ const Value t62776 = L3_32150; ({ const Value t62777[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t62776, NM(282), SITE(38828), t62777, uint32_t(1)); }); }), get(L3_32150, NM(289), SITE(38829)), Value(0.5)}; call(mixc17_32152, undefined, t62775, uint32_t(3)); }), Value(0.34)}; call(css12_32151, undefined, t62774, uint32_t(2)); }) : ({ const Value t62778[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_32161, undefined, t62778, uint32_t(1)); }))}; call(G.band2_3299, undefined, t62773, uint32_t(7)); });
if (!clear2_32169) {
(void)({ const Value t62779[] = {K_32149, p_32167, q2_32168, z_32159, Value(1.7), Value(1.86), ({ const Value t62780[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_32161, undefined, t62780, uint32_t(1)); })}; call(G.band2_3299, undefined, t62779, uint32_t(7)); });
}
(void)({ const Value t62781[] = {K_32149, p_32167, q2_32168, z_32159, Value(4.0), Value(1.05), Value(3.15), ({ const Value t62782[] = {({ const Value t62783[] = {({ const Value t62784 = L3_32150; ({ const Value t62785[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62784, NM(282), SITE(38830), t62785, uint32_t(1)); }); }), get(L3_32150, NM(78), SITE(38831)), Value(0.2)}; call(mixc17_32152, undefined, t62783, uint32_t(3)); }), Value((0.75 * thin2_32162))}; call(css12_32151, undefined, t62782, uint32_t(2)); }), Value(1.1)}; call(G.posts_3300, undefined, t62781, uint32_t(9)); });
(void)({ const Value t62786[] = {K_32149, p_32167, q2_32168, z_32159, Value(3.05), Value(3.2), ({ const Value t62787[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_32161, undefined, t62787, uint32_t(1)); })}; call(G.band2_3299, undefined, t62786, uint32_t(7)); });
}
}
(void)({ const Value t62788[] = {K_32149, a2_32164, b_32165, z_32159, Value(8.0), Value(0.0), Value(0.95), ({ const Value t62789[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_32162))}; call(css12_32151, undefined, t62789, uint32_t(2)); }), Value(1.0)}; call(G.posts_3300, undefined, t62788, uint32_t(9)); });
{ double X_32170 = (std::ceil((num(a2_32164) / 40.0)) * 40.0);
for (; less(Value(X_32170), b_32165, 0); (void)(X_32170 = (X_32170 + 40.0))) {
{
Value x_32171 = ({ const Value t62791[] = {Value(X_32170), z_32159}; call(PX_32155, undefined, t62791, uint32_t(2)); }); Value y_32172 = ({ const Value t62792[] = {add(({ const Value t62793 = world_32157; ({ const Value t62794[] = {Value(X_32170)}; invoke(t62793, NM(40), SITE(38832), t62794, uint32_t(1)); }); }), Value(9.4)), z_32159}; call(PY_32156, undefined, t62792, uint32_t(2)); });
(void)({ const Value t62795 = c2_32158; invoke(t62795, NM(174), SITE(38833), nullptr, uint32_t(0)); });
(void)({ const Value t62796 = c2_32158; ({ const Value t62797[] = {x_32171, ({ const Value t62798[] = {add(({ const Value t62799 = world_32157; ({ const Value t62800[] = {Value(X_32170)}; invoke(t62799, NM(40), SITE(38834), t62800, uint32_t(1)); }); }), Value(1.0)), z_32159}; call(PY_32156, undefined, t62798, uint32_t(2)); })}; invoke(t62796, NM(181), SITE(38835), t62797, uint32_t(2)); }); });
(void)({ const Value t62801 = c2_32158; ({ const Value t62802[] = {x_32171, y_32172}; invoke(t62801, NM(180), SITE(38836), t62802, uint32_t(2)); }); });
(void)({ const Value t62803 = c2_32158; ({ const Value t62804[] = {x_32171, Value((num(y_32172) - (0.7 * m3_32160))), add(x_32171, Value((1.9 * m3_32160))), Value((num(y_32172) - (0.8 * m3_32160)))}; invoke(t62803, NM(227), SITE(38837), t62804, uint32_t(4)); }); });
(void)({ const Value t62806 = ({ const Value t62805[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_32161, undefined, t62805, uint32_t(1)); }); set(c2_32158, NM(173), t62806, SITE(38838)); t62806; });
(void)({ const double t62807 = 1.5; set(c2_32158, NM(177), Value(t62807), SITE(38839)); t62807; });
(void)({ const Value t62808 = c2_32158; invoke(t62808, NM(178), SITE(38840), nullptr, uint32_t(0)); });
(void)({ const Value t62814 = ({ const Value t62809[] = {({ const Value t62810[] = {({ const Value t62811 = L3_32150; ({ const Value t62812[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t62811, NM(282), SITE(38841), t62812, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t62813[] = {K_32149}; call(G.eve3_3159, undefined, t62813, uint32_t(1)); })}; call(mixc17_32152, undefined, t62810, uint32_t(3)); })}; call(css12_32151, undefined, t62809, uint32_t(1)); }); set(c2_32158, NM(25), t62814, SITE(38842)); t62814; });
(void)({ const Value t62815 = c2_32158; ({ const Value t62816[] = {add(x_32171, Value((1.5 * m3_32160))), Value((num(y_32172) - (0.92 * m3_32160))), Value((1.1 * m3_32160)), Value((0.2 * m3_32160))}; invoke(t62815, NM(44), SITE(38843), t62816, uint32_t(4)); }); });
if (less(({ const Value t62817[] = {K_32149}; call(G.eve3_3159, undefined, t62817, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t62818[] = {K_32149, add(x_32171, Value((2.0 * m3_32160))), Value((num(y_32172) - (0.7 * m3_32160))), Value((3.6 * m3_32160)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t62819[] = {K_32149}; call(G.eve3_3159, undefined, t62819, uint32_t(1)); }))))}; call(G.glow3_2430, undefined, t62818, uint32_t(6)); });
}
}
} }
if (less(({ const Value t62820[] = {K_32149}; call(G.eve3_3159, undefined, t62820, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_32173 = (std::ceil((num(a2_32164) / 8.0)) * 8.0);
for (; less(Value(X_32173), b_32165, 0); (void)(X_32173 = (X_32173 + 8.0))) {
{
(void)({ const Value t62824 = ({ const Value t62822[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t62823[] = {K_32149}; call(G.eve3_3159, undefined, t62823, uint32_t(1)); }))) * thin2_32162))}; call(css12_32151, undefined, t62822, uint32_t(2)); }); set(c2_32158, NM(25), t62824, SITE(38844)); t62824; });
(void)({ const Value t62825 = c2_32158; ({ const Value t62826[] = {Value((num(({ const Value t62827[] = {Value(X_32173), z_32159}; call(PX_32155, undefined, t62827, uint32_t(2)); })) - 1.0)), ({ const Value t62828[] = {add(({ const Value t62829 = world_32157; ({ const Value t62830[] = {Value(X_32173)}; invoke(t62829, NM(40), SITE(38845), t62830, uint32_t(1)); }); }), Value(0.8)), z_32159}; call(PY_32156, undefined, t62828, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t62825, NM(44), SITE(38846), t62826, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// h4 103658
Value f3758(double q3_32418, Value sd_32409, bool asia2_32407, Box* i_32410, double k_32408, Value n3_32401) { Globals& G = *now_; 
return ({ const Value t63346[] = {sd_32409, Value(((asia2_32407 ? 1400.0 : 3400.0) + q3_32418)), add(i_32410->v, Value(k_32408)), n3_32401}; call(G.hash_228, undefined, t63346, uint32_t(4)); });
}
// function 104280
Value w3857(const Call& c) { (void)c;     Value v_33285 = c[0]; Value i_33286 = c[1]; 
return Value((num(v_33285) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_33286))));
}
// function 104566
Value w3906(const Call& c) { (void)c;     Value e_33575 = c[0]; 
return Value((truthy(get(get(e_33575, NM(1016), SITE(40370)), NM(1633), SITE(40371))) ? 0.75 : 0.25));
}
// at15 105203
Value f3987(Value u_33999, Value y_34000, Value road6_33989, Value i_33973, Value x_33990, Value z_33993, Value o_33991, Value h4_33992, Value sc_33972, Value out10_33974) { 
return (truthy(road6_33989) ? ({ double t65834 = ({ Value t65833 = add(get(get(i_33973, NM(135), SITE(40893)), NM(77), SITE(40894)), x_33990); (num(t65833) - (num(u_33999) * num(z_33993))); }); f3985(Value(t65834), o_33991, add(h4_33992, Value((num(y_34000) * num(z_33993)))), sc_33972, out10_33974); }) : ({ Value t65835 = add(get(get(i_33973, NM(135), SITE(40895)), NM(77), SITE(40896)), x_33990); Value t65836 = add(o_33991, Value((num(u_33999) * num(z_33993)))); f3985(t65835, t65836, add(h4_33992, Value((num(y_34000) * num(z_33993)))), sc_33972, out10_33974); }));
}
// css12 106403
Value f4069(Value v_34745, Value tone3_34706) { 
const Value t67074 = listOf(({ const Value t67073[] = {v_34745}; call(tone3_34706, undefined, t67073, uint32_t(1)); })); Value r_34746 = element(t67074, 0.0); Value g_34747 = element(t67074, 1.0); Value b_34748 = element(t67074, 2.0);
return glue({TX(2448), Value(double(i32(num(r_34746)) | i32(0.0))), TX(1), Value(double(i32(num(g_34747)) | i32(0.0))), TX(1), Value(double(i32(num(b_34748)) | i32(0.0))), TX(21)});
}
// function 111392
Value w4235(const Call& c) { Globals& G = *now_; (void)c;   const Value l_35982 = c.fn->held_()[0]; const Value by3_35987 = c.fn->held_()[1]; const double G17_35985 = num(c.fn->held_()[2]); const Value box10_35983 = c.fn->held_()[3];  Value i_36000 = c[0]; Value n3_36001 = c[1]; 
Value s2_36002 = element(l_35982, i_36000);
{ double r_36003 = 0.0; bool go4_36004 = true;
for (; (go4_36004 && (r_36003 < 6.0)); (r_36003 = (r_36003 + 1.0))) {
{
(void)(go4_36004 = false);
{ double m3_36005 = 0.0;
for (; less(Value(m3_36005), n3_36001, 0); (m3_36005 = (m3_36005 + 1.0))) {
{
Value q2_36006 = element(l_35982, element(by3_35987, m3_36005));
if (!f4229(i_36000, element(by3_35987, m3_36005), box10_35983)) {
continue;
}
bool wide4_36007 = less(({ const Value t69194[] = {get(s2_36002, NM(237), SITE(42804)), get(s2_36002, NM(238), SITE(42805)), get(q2_36006, NM(237), SITE(42806)), get(q2_36006, NM(238), SITE(42807))}; call(G.cross3_3700, undefined, t69194, uint32_t(4)); }), Value(0.15), 1); bool deep4_36008 = less(({ const Value t69195[] = {get(s2_36002, NM(121), SITE(42808)), ({ Value t69196 = get(s2_36002, NM(121), SITE(42809)); add(t69196, get(s2_36002, NM(887), SITE(42810))); }), get(q2_36006, NM(121), SITE(42811)), ({ Value t69197 = get(q2_36006, NM(121), SITE(42812)); add(t69197, get(q2_36006, NM(887), SITE(42813))); })}; call(G.cross3_3700, undefined, t69195, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_36007 && less(({ const Value t69198[] = {Value(({ double t69201 = ({ Value t69200 = ({ Value t69199 = get(s2_36002, NM(121), SITE(42814)); add(t69199, get(s2_36002, NM(887), SITE(42815))); }); (num(t69200) - num(get(q2_36006, NM(121), SITE(42816)))); }); (t69201 - num(get(q2_36006, NM(887), SITE(42817)))); }))}; call(G.abs10_3691, undefined, t69198, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69202 = s2_36002; const Value t69204 = get(t69202, NM(887), SITE(42818)); const Value t69205 = add(t69204, Value((less(get(s2_36002, NM(887), SITE(42819)), Value(0.5), 1) ? (-G17_35985) : G17_35985))); set(t69202, NM(887), t69205, SITE(42820)); t69205; });
(void)(go4_36004 = true);
}
}
if ((wide4_36007 && less(({ const Value t69206[] = {Value(({ Value t69207 = get(s2_36002, NM(121), SITE(42821)); (num(t69207) - num(get(q2_36006, NM(121), SITE(42822)))); }))}; call(G.abs10_3691, undefined, t69206, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69208 = s2_36002; const Value t69210 = get(t69208, NM(121), SITE(42823)); const double t69211 = (num(t69210) - G17_35985); set(t69208, NM(121), Value(t69211), SITE(42824)); t69211; });
(void)({ const Value t69212 = s2_36002; const Value t69214 = get(t69212, NM(887), SITE(42825)); const Value t69215 = add(t69214, Value(G17_35985)); set(t69212, NM(887), t69215, SITE(42826)); t69215; });
(void)(go4_36004 = true);
}
}
if (((((wide4_36007 && deep4_36008) && !truthy(get(s2_36002, NM(264), SITE(42827)))) && !truthy(get(q2_36006, NM(264), SITE(42828)))) && less(({ const Value t69216[] = {Value(({ Value t69217 = get(s2_36002, NM(240), SITE(42829)); (num(t69217) - num(get(q2_36006, NM(240), SITE(42830)))); }))}; call(G.abs10_3691, undefined, t69216, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t69220 = ({ const Value t69218 = get(s2_36002, NM(236), SITE(42831)); ({ const Value t69219[] = {Value(function(w4236, "", 1, {s2_36002, Value(G17_35985)}, 2))}; invoke(t69218, NM(16), SITE(42832), t69219, uint32_t(1)); }); }); set(s2_36002, NM(236), t69220, SITE(42833)); t69220; });
(void)({ const Value t69221 = s2_36002; const Value t69223 = get(t69221, NM(240), SITE(42834)); const double t69224 = (num(t69223) - G17_35985); set(t69221, NM(240), Value(t69224), SITE(42835)); t69224; });
(void)(go4_36004 = true);
}
}
if ((deep4_36008 && less(({ const Value t69225[] = {Value(({ Value t69226 = get(s2_36002, NM(237), SITE(42836)); (num(t69226) - num(get(q2_36006, NM(237), SITE(42837)))); }))}; call(G.abs10_3691, undefined, t69225, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4230(s2_36002, get(s2_36002, NM(237), SITE(42838)), G17_35985);
(void)({ const Value t69227 = s2_36002; const Value t69229 = get(t69227, NM(237), SITE(42839)); const Value t69230 = add(t69229, Value(G17_35985)); set(t69227, NM(237), t69230, SITE(42840)); t69230; });
(void)(go4_36004 = true);
}
}
if ((deep4_36008 && less(({ const Value t69231[] = {Value(({ Value t69232 = get(s2_36002, NM(238), SITE(42841)); (num(t69232) - num(get(q2_36006, NM(238), SITE(42842)))); }))}; call(G.abs10_3691, undefined, t69231, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f4230(s2_36002, get(s2_36002, NM(238), SITE(42843)), (-G17_35985));
(void)({ const Value t69233 = s2_36002; const Value t69235 = get(t69233, NM(238), SITE(42844)); const double t69236 = (num(t69235) - G17_35985); set(t69233, NM(238), Value(t69236), SITE(42845)); t69236; });
(void)(go4_36004 = true);
}
}
}
} }
}
} }
(void)({ const double t69238 = ({ Value t69237 = get(s2_36002, NM(238), SITE(42846)); (num(t69237) - num(get(s2_36002, NM(237), SITE(42847)))); }); set(s2_36002, NM(4), Value(t69238), SITE(42848)); t69238; });
return undefined;
}
// function 111858
Value w4313(const Call& c) { (void)c;   Box* B13_36079 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36405 = c[0]; Value y_36406 = c[1]; Value b2_36407 = c[2]; 
return listed({Value((num(b2_36407) - num(B13_36079->v))), Value((num(y_36406) * 1.3))});
}
// across 113463
Value w4449(const Call& c) { (void)c;   const Value WAY5_37224 = c.fn->held_()[0];   
return WAY5_37224;
}
// function 113654
Value w4486(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_37244 = c.fn->held_()[0]; const Value cache2_37249 = c.fn->held_()[1]; const Value sc_37242 = c.fn->held_()[2]; const Value S03_37246 = c.fn->held_()[3];  Value v_37435 = c[0]; 
return ({ Value t71749 = element(v_37435, 0.0); double t71750 = ({ double t71748 = (G.EL2_3791 - 0.15); (t71748 - num(element(v_37435, 2.0))); }); f4477(t71749, Value(t71750), element(v_37435, 1.0), out10_37244, cache2_37249, sc_37242, S03_37246); });
}
// find2 117280
Value f4605(Value y_38231, double dir_38232, Value from3_38210, Value len2_38209, Value corner4_38214, Value turn5_38218, Value W9_38206, double reach7_38217, Value X_38207) { Globals& G = *now_; 
Value z0_38233 = ((dir_38232 > 0.0) ? from3_38210 : len2_38209);
double q2_38234 = 0.0;
if (((!truthy(corner4_38214) || (dir_38232 < 0.0)) || !truthy(({ const Value t72862[] = {corner4_38214, y_38231}; call(G.round9_3912, undefined, t72862, uint32_t(2)); })))) {
{
Value l_38235 = element(turn5_38218, ((dir_38232 > 0.0) ? 0.0 : 1.0)); Value w_38236 = ({ const Value t72863[] = {y_38231}; call(W9_38206, undefined, t72863, uint32_t(1)); });
{ double i_38237 = (num(lengthOf(l_38235, SITE(45427))) - 1.0);
for (; (i_38237 >= 0.0); (i_38237 = (i_38237 - 1.0))) {
if (((num(w_38236) * num(element(l_38235, i_38237))) > 0.43)) {
return add(z0_38233, Value(((dir_38232 * (i_38237 + 1.0)) / 2.0)));
}
} }
return z0_38233;
}
}
{ double d_38238 = 0.0;
for (; (d_38238 < reach7_38217); (void)(d_38238 = (d_38238 + 0.5))) {
if ((std::fabs(({ Value t72868 = ({ const Value t72866[] = {y_38231, add(z0_38233, Value((dir_38232 * (d_38238 + 0.5))))}; call(X_38207, undefined, t72866, uint32_t(2)); }); (num(t72868) - num(({ const Value t72867[] = {y_38231, add(z0_38233, Value((dir_38232 * d_38238)))}; call(X_38207, undefined, t72867, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_38234 = (d_38238 + 0.5));
}
} }
return add(z0_38233, Value((dir_38232 * q2_38234)));
}
// function 118014
Value w4753(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38591 = c.fn->held_()[0];  Value p_39017 = c[0]; 
return Value(({ double t74564 = std::fabs(num(element(p_39017, 0.0))); (t74564 - num(({ const Value t74563[] = {get(E2_38591, NM(848), SITE(46379)), element(p_39017, 2.0)}; call(G.line4_3916, undefined, t74563, uint32_t(2)); }))); }));
}
// o 135781
Value f4918(double R4_39953, Value c2_39954, Value P15_39938) { 
return ({ const Value t76120 = P15_39938; ({ const Value t76121[] = {glue({TX(1694), Value((30.0 - R4_39953)), TX(2638), Value(R4_39953), TX(1), Value(R4_39953), TX(2639), Value((30.0 + R4_39953)), TX(2638), Value(R4_39953), TX(1), Value(R4_39953), TX(2639), Value((30.0 - R4_39953)), TX(2640)}), c2_39954}; invoke(t76120, NM(196), SITE(47050), t76121, uint32_t(2)); }); });
}
// of 136362
Value w4929(const Call& c) { (void)c;   const Value span7_40024 = c.fn->held_()[0];  Value i_40025 = c[0]; 
Value n3_40026 = ({ const Value t76188[] = {i_40025}; call(span7_40024, undefined, t76188, uint32_t(1)); });
return (less(n3_40026, Value(1.0), 1) ? glue({TX(2644), n3_40026}) : TX(2));
}
// splashes 137992
Value f4959(Value A3_40249, Value C6_40250, Value K_40251, Value L3_40252, Value s2_40253, Value time_40254) { Globals& G = *now_; 
Value l_40255 = get(A3_40249, NM(1879), SITE(47310)); Value O2_40256 = get(A3_40249, NM(1007), SITE(47311)); Value H6_40257 = ({ const Value t76536 = A3_40249; Value t76535 = get(t76536, NM(1884), SITE(47312)); if (!truthy(t76535)) { t76535 = construct(global(NM(412), SITE(47314)), nullptr, uint32_t(0)); set(t76536, NM(1884), t76535, SITE(47313)); } t76535; });
if (truthy(({ const Value t76537 = get(get(A3_40249, NM(4), SITE(47315)), NM(117), SITE(47316)); truthy(t76537) ? t76537 : get(A3_40249, NM(340), SITE(47317)); }))) {
return undefined;
}
if (truthy(({ Value t76539; t76539 = ({ const Value t76540 = l_40255; if (t76540.none()) goto L76538; lengthOf(t76540, SITE(47318)); }); L76538: t76539; }))) {
for (Walk t76541((truthy(get(O2_40256, NM(872), SITE(47322))) ? ({ Arr* t76542 = array(2); spread(t76542, get(O2_40256, NM(198), SITE(47319))); t76542->push(get(O2_40256, NM(872), SITE(47320))); Value{t76542}; }) : get(O2_40256, NM(198), SITE(47321)))); t76541.next();) { Value q2_40259 = t76541.now();
{
Value o_40260 = get(q2_40259, NM(137), SITE(47323));
if (truthy(({ const bool t76546 = (less(get(q2_40259, NM(232), SITE(47324)), Value((-8.0)), 0) || less(get(q2_40259, NM(232), SITE(47325)), Value(110.0), 1)); t76546 ? Value(t76546) : ({ Value t76544; t76544 = ({ const Value t76545 = o_40260; if (t76545.none()) goto L76543; get(t76545, NM(541), SITE(47326)); }); L76543: t76544; }); }))) {
continue;
}
Value v_40261 = (truthy(o_40260) ? Value(({ Value t76547 = get(o_40260, NM(182), SITE(47327)); (num(t76547) * num(get(o_40260, NM(139), SITE(47328)))); })) : ({ const Value t76548 = get(A3_40249, NM(500), SITE(47329)); truthy(t76548) ? t76548 : Value(0.0); })); Value at15_40262 = (truthy(o_40260) ? get(o_40260, NM(77), SITE(47330)) : s2_40253); Value x_40263 = (truthy(o_40260) ? Value(({ double t76551 = G.OURS_233; (t76551 - num(({ const Value t76549 = get(A3_40249, NM(4), SITE(47331)); ({ const Value t76550[] = {get(o_40260, NM(77), SITE(47332)), get(o_40260, NM(53), SITE(47333)), get(o_40260, NM(139), SITE(47334))}; invoke(t76549, NM(133), SITE(47335), t76550, uint32_t(3)); }); }))); })) : get(O2_40256, NM(109), SITE(47336)));
if ((std::fabs(num(v_40261)) < 5.0)) {
continue;
}
for (Walk t76552(l_40255); t76552.next();) { Value p_40264 = t76552.now();
{
if (({ double t76554 = std::fabs(({ Value t76553 = add(at15_40262, Value(((Jsign(num(v_40261)) * 0.28) * num(get(get(q2_40259, NM(236), SITE(47337)), NM(58), SITE(47338)))))); (num(t76553) - num(get(p_40264, NM(77), SITE(47339)))); })); less(Value(t76554), get(p_40264, NM(58), SITE(47340)), 1); })) {
continue;
}
for (Walk t76555(listed({Value((-1.0)), Value(1.0)})); t76555.next();) { Value e_40265 = t76555.now();
if (truthy(({ const Value t76556 = G.TREAD2_1646; ({ const Value t76557[] = {Value(function(w4960, "", 1, {p_40264, x_40263, e_40265, q2_40259, at15_40262, v_40261}, 2))}; invoke(t76556, NM(55), SITE(47341), t76557, uint32_t(1)); }); }))) {
{
Value key7_40267 = add(Value(({ double t76558 = (num((truthy(o_40260) ? get(o_40260, NM(49), SITE(47342)) : Value((-1.0)))) * 4000.0); (t76558 + (Jmod(num(get(p_40264, NM(135), SITE(47343))), 1000.0) * 4.0)); })), e_40265);
if (!truthy(({ const Value t76559 = H6_40257; ({ const Value t76560[] = {key7_40267}; invoke(t76559, NM(57), SITE(47344), t76560, uint32_t(1)); }); }))) {
(void)({ const Value t76561 = H6_40257; ({ const Value t76562[] = {key7_40267, made(SHAPE(712), {time_40254, add(at15_40262, Value(((Jsign(num(v_40261)) * 0.28) * num(get(get(q2_40259, NM(236), SITE(47345)), NM(58), SITE(47346)))))), add(x_40263, Value(((num(e_40265) * num(get(get(q2_40259, NM(236), SITE(47347)), NM(4), SITE(47348)))) * 0.5))), e_40265, v_40261, Value(Jmin(0.5, ((1.9 * num(get(p_40264, NM(58), SITE(47349)))) / std::fabs(num(v_40261))))), Value((less(get(q2_40259, NM(232), SITE(47350)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t76564 = ({ const Value t76563[] = {Value(std::fabs(num(v_40261))), Value(5.0), Value(26.0)}; call(G.ease_227, undefined, t76563, uint32_t(3)); }); (num(t76564) * (0.5 + (0.5 * num(get(p_40264, NM(542), SITE(47351)))))); })), ({ const Value t76565[] = {get(p_40264, NM(135), SITE(47352)), Value(7.0), e_40265}; call(G.hash_228, undefined, t76565, uint32_t(3)); })})}; invoke(t76561, NM(194), SITE(47353), t76562, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H6_40257, NM(192), SITE(47354)))) {
return undefined;
}
Value col_40258 = ({ const Value t76566 = K_40251; ({ const Value t76567[] = {get(L3_40252, NM(289), SITE(47355)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L3_40252, NM(278), SITE(47356))))))}; invoke(t76566, NM(249), SITE(47357), t76567, uint32_t(3)); }); });
for (Walk t76568(H6_40257); t76568.next();) { const Value t76569 = listOf(t76568.now()); Value k_40268 = element(t76569, 0.0); Value h4_40269 = element(t76569, 1.0);
{
double now4_40270 = (num(time_40254) - num(get(h4_40269, NM(147), SITE(47358))));
if ((less(Value(now4_40270), ({ Value t76570 = get(h4_40269, NM(550), SITE(47359)); add(t76570, Value(G.LIFE2_4376)); }), 1) || (now4_40270 < 0.0))) {
{
(void)({ const Value t76571 = H6_40257; ({ const Value t76572[] = {k_40268}; invoke(t76571, NM(516), SITE(47360), t76572, uint32_t(1)); }); });
continue;
}
}
{ double i_40271 = 0.0;
for (; ({ double t76574 = i_40271; less(Value(t76574), get(h4_40269, NM(140), SITE(47361)), 0); }); (i_40271 = (i_40271 + 1.0))) {
{
double go4_40272 = ({ double t76576 = ({ Value t76575 = get(h4_40269, NM(550), SITE(47362)); (num(t76575) * i_40271); }); (t76576 / num(get(h4_40269, NM(140), SITE(47363)))); }); double t_40273 = (now4_40270 - go4_40272);
if (((t_40273 < 0.0) || (t_40273 > G.LIFE2_4376))) {
continue;
}
Value a2_40274 = ({ const Value t76577[] = {get(h4_40269, NM(131), SITE(47364)), Value(i_40271)}; call(G.hash_228, undefined, t76577, uint32_t(2)); }); Value b_40275 = ({ const Value t76578[] = {get(h4_40269, NM(131), SITE(47365)), Value(i_40271), Value(5.0)}; call(G.hash_228, undefined, t76578, uint32_t(3)); }); double up6_40276 = ({ double t76579 = (0.8 + (2.6 * num(a2_40274))); (t76579 * num(get(h4_40269, NM(158), SITE(47366)))); }); double out10_40277 = ({ double t76580 = (1.2 + (3.2 * num(b_40275))); (t76580 * num(get(h4_40269, NM(158), SITE(47367)))); }); double r_40278 = ({ double t76581 = (0.1 + ((0.22 + (0.38 * num(b_40275))) * std::sqrt(t_40273))); (t76581 * (0.5 + (0.5 * num(get(h4_40269, NM(158), SITE(47368)))))); }); double y_40279 = Jmax((r_40278 * 0.8), ((0.08 + (up6_40276 * t_40273)) - ((4.9 * t_40273) * t_40273))); Value p_40280 = ({ const Value t76582 = get(A3_40249, NM(1459), SITE(47369)); ({ const Value t76583[] = {({ Value t76585 = get(h4_40269, NM(77), SITE(47370)); add(t76585, Value(({ Value t76584 = get(h4_40269, NM(182), SITE(47371)); (num(t76584) * (go4_40272 + (t_40273 * (0.35 + (0.45 * num(a2_40274)))))); }))); }), G.Q3_4372}; invoke(t76582, NM(53), SITE(47372), t76583, uint32_t(2)); }); }); Value x_40281 = ({ Value t76586 = get(h4_40269, NM(7), SITE(47373)); add(t76586, Value(((num(get(h4_40269, NM(231), SITE(47374))) * out10_40277) * t_40273))); });
(void)({ const Value t76587 = C6_40250; ({ const Value t76588[] = {({ Value t76589 = get(p_40280, NM(7), SITE(47375)); add(t76589, Value((std::cos(num(get(p_40280, NM(120), SITE(47376)))) * num(x_40281)))); }), add(get(p_40280, NM(8), SITE(47377)), Value(y_40279)), ({ Value t76590 = get(p_40280, NM(133), SITE(47378)); add(t76590, Value((std::sin(num(get(p_40280, NM(120), SITE(47379)))) * num(x_40281)))); }), Value(r_40278), col_40258, Value((({ double t76591 = (0.62 * num(get(h4_40269, NM(158), SITE(47380)))); (t76591 * Jpow((1.0 - (t_40273 / G.LIFE2_4376)), 1.3)); }) * Jmin(1.0, (t_40273 * 25.0))))}; invoke(t76587, NM(738), SITE(47381), t76588, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// clip 141586
Value w4988(const Call& c) { (void)c;   const Value q2_40466 = c.fn->held_()[0]; const Value near13_40468 = c.fn->held_()[1]; const double s2_40467 = num(c.fn->held_()[2]); const Value far7_40469 = c.fn->held_()[3];  Value c2_40481 = c[0]; Value kind3_40482 = c[1]; 
if (!truthy(get(q2_40466, NM(388), SITE(47751)))) {
(void)({ const Value t77046 = c2_40481; ({ const Value t77047[] = {f4984(kind3_40482, near13_40468, s2_40467, far7_40469)}; invoke(t77046, NM(305), SITE(47752), t77047, uint32_t(1)); }); });
}
return undefined;
}
// function 145946
Value w5031(const Call& c) { (void)c;     Value v_40889 = c[0]; 
return Value(((num(v_40889) * 0.98) + 6.0));
}
// function 145955
Value w5034(const Call& c) { (void)c;     Value v_40892 = c[0]; 
return Value((num(v_40892) * 0.8));
}
// function 147516
Value w5065(const Call& c) { Globals& G = *now_; (void)c;   const double top3_41003 = num(c.fn->held_()[0]); const Value G17_40994 = c.fn->held_()[1];  Value p2_41019 = c[0]; Value w_41020 = c[1]; 
return Value(({ double t78195 = (num(w_41020) * top3_41003); (t78195 * (1.0 + ({ double t78194 = (num(get(G17_40994, NM(672), SITE(48473))) - 1.0); (t78194 * num(({ const Value t78193[] = {Value(((num(p2_41019) - num(get(G17_40994, NM(1921), SITE(48474)))) / 15.0)), Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t78193, uint32_t(3)); }))); }))); }));
}
// shelfGroup 157166
Value f5221(Value s2_41647, Box* cap4_41279, Box* ch2_41268, Box* cond2_41270, Box* round53_41282) { 
Value e_41648 = f5154(s2_41647); Value t_41649 = f5155(s2_41647);
return (truthy(({ const Value t79541 = lengthOf(e_41648, SITE(49701)); truthy(t79541) ? t79541 : lengthOf(t_41649, SITE(49702)); })) ? ({ Arr* t79529 = array(2); t79529->push(made(SHAPE(774), {Value(1.0), TX(2997), TX(2), add(({ const Value t79535 = ({ Arr* t79530 = array(2); spread(t79530, ({ const Value t79531 = e_41648; ({ const Value t79532[] = {Value(function(w5222, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_41279), 0)}, 2))}; invoke(t79531, NM(16), SITE(49696), t79532, uint32_t(1)); }); })); spread(t79530, ({ const Value t79533 = t_41649; ({ const Value t79534[] = {Value(function(w5223, "", 1, {}, 2))}; invoke(t79533, NM(16), SITE(49697), t79534, uint32_t(1)); }); })); Value{t79530}; }); ({ const Value t79536[] = {TX(2807)}; invoke(t79535, NM(17), SITE(49698), t79536, uint32_t(1)); }); }), TX(2846)), ({ const Value t79537 = e_41648; ({ const Value t79538[] = {Value(function(w5224, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41268), 0), Value(reinterpret_cast<uint64_t>(cap4_41279), 0), Value(reinterpret_cast<uint64_t>(cond2_41270), 0), Value(reinterpret_cast<uint64_t>(round53_41282), 0)}, 2))}; invoke(t79537, NM(16), SITE(49699), t79538, uint32_t(1)); }); })})); spread(t79529, ({ const Value t79539 = t_41649; ({ const Value t79540[] = {Value(function(w5225, "", 1, {}, 2))}; invoke(t79539, NM(16), SITE(49700), t79540, uint32_t(1)); }); })); Value{t79529}; }) : Value(array()));
}
Value w5221(const Call& c) { (void)c; Box* cap4_41279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_41268 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41270 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41282 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5221(c[0], cap4_41279, ch2_41268, cond2_41270, round53_41282)); }
// function 158271
Value w5243(const Call& c) { (void)c;     Value __41746 = c[0]; Value k2_41747 = c[1]; 
return k2_41747;
}
// pace4 158672
double f5286(Value car3_41871, Value dist_41872, Value extra2_41873) { Globals& G = *now_; if (missing(dist_41872)) dist_41872 = Value(2.0); if (missing(extra2_41873)) extra2_41873 = Value(object()); 
Value t_41874 = ({ Value t80074 = G.T4_4957; element(t80074, get(car3_41871, NM(135), SITE(50213))); });
if (!truthy(t_41874)) {
return 0.0;
}
Value c2_41875 = ({ Value t80075 = G.CARS4_4952; element(t80075, get(car3_41871, NM(135), SITE(50214))); }); Value own9_41876 = ({ Value t80080 = G.TYRES2_4971; element(t80080, ({ const Value t80079 = ({ Value t80077; t80077 = ({ const Value t80078 = c2_41875; if (t80078.none()) goto L80076; get(t80078, NM(119), SITE(50215)); }); L80076: t80077; }); truthy(t80079) ? t80079 : TX(3072); })); }); Value ty_41877 = ({ Value t80089 = G.TYRES2_4971; element(t80089, ({ const Value t80088 = ({ const Value t80087 = ({ Value t80082; t80082 = ({ const Value t80083 = get(car3_41871, NM(1745), SITE(50216)); if (t80083.none()) goto L80081; get(t80083, NM(56), SITE(50217)); }); L80081: t80082; }); truthy(t80087) ? t80087 : ({ Value t80085; t80085 = ({ const Value t80086 = c2_41875; if (t80086.none()) goto L80084; get(t80086, NM(119), SITE(50218)); }); L80084: t80085; }); }); truthy(t80088) ? t80088 : TX(3072); })); }); Value left_41878 = ({ const Value t80093 = ({ Value t80091; t80091 = ({ const Value t80092 = get(car3_41871, NM(1745), SITE(50219)); if (t80092.none()) goto L80090; get(t80092, NM(12), SITE(50220)); }); L80090: t80091; }); !t80093.none() ? t80093 : Value(100.0); });
double k_41879 = ({ Value t80094 = get(ty_41877, NM(2115), SITE(50221)); (num(t80094) / num(get(own9_41876, NM(2115), SITE(50222)))); });
(void)(k_41879 = ({ double t80097 = k_41879; (t80097 * ({ double t80096 = (1.0 + (0.02 * (1.0 - (num(({ const Value t80095 = get(car3_41871, NM(1901), SITE(50223)); !t80095.none() ? t80095 : Value(100.0); })) / 100.0)))); (t80096 + (less(left_41878, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t80098(({ const Value t80099 = get(car3_41871, NM(1976), SITE(50224)); truthy(t80099) ? t80099 : Value(array()); })); t80098.next();) { Value x_41882 = t80098.now();
(void)(k_41879 = ({ double t80103 = k_41879; (t80103 * ({ Value t80102 = get(({ Value t80100 = G.FAULTS_4974; element(t80100, get(x_41882, NM(196), SITE(50225))); }), NM(500), SITE(50226)); Jpow(num(t80102), num(({ const Value t80101 = get(x_41882, NM(251), SITE(50227)); !t80101.none() ? t80101 : Value(1.0); }))); })); }));
}
(void)(k_41879 = ({ double t80106 = k_41879; (t80106 * (1.0 - ({ double t80105 = G.TRIM2_5076; (t80105 * num(({ const Value t80104 = get(car3_41871, NM(1086), SITE(50228)); truthy(t80104) ? t80104 : Value(0.0); }))); }))); }));
Value nos_41880 = ({ const Value t80111 = ({ const Value t80110 = get(extra2_41873, NM(2114), SITE(50229)); !t80110.none() ? t80110 : ({ Value t80108; t80108 = ({ const Value t80109 = get(car3_41871, NM(194), SITE(50230)); if (t80109.none()) goto L80107; get(t80109, NM(2114), SITE(50231)); }); L80107: t80108; }); }); !t80111.none() ? t80111 : Value(0.0); }); Value boost_41881 = ({ const Value t80116 = ({ const Value t80115 = get(extra2_41873, NM(1978), SITE(50232)); !t80115.none() ? t80115 : ({ Value t80113; t80113 = ({ const Value t80114 = get(car3_41871, NM(194), SITE(50233)); if (t80114.none()) goto L80112; get(t80114, NM(1978), SITE(50234)); }); L80112: t80113; }); }); !t80116.none() ? t80116 : Value(1.0); });
(void)(k_41879 = ({ double t80117 = k_41879; (t80117 * Jpow((1.0 + (0.62 * num(nos_41880))), ((-1.0) / 3.0))); }));
if (!equal(get(t_41874, NM(2084), SITE(50235)), TX(927))) {
(void)(k_41879 = (k_41879 * Jpow(num(boost_41881), (-0.13))));
}
if (truthy(({ const Value t80119 = ({ const Value t80118 = get(car3_41871, NM(1986), SITE(50236)); !truthy(t80118) ? t80118 : Value(!equal(get(car3_41871, NM(1986), SITE(50237)), Value(1.0))); }); !truthy(t80119) ? t80119 : c2_41875; }))) {
(void)(k_41879 = ({ double t80122 = k_41879; (t80122 * (1.0 + ({ Value t80121 = (({ Value t80120 = get(car3_41871, NM(1986), SITE(50240)); equal(t80120, get(c2_41875, NM(1986), SITE(50241))); }) ? Value((-num(get(c2_41875, NM(657), SITE(50238))))) : add(get(c2_41875, NM(657), SITE(50239)), Value(0.06))); (num(t80121) / num(element(get(t_41874, NM(1922), SITE(50242)), 2.0))); }))); }));
}
(void)(k_41879 = ({ double t80128 = k_41879; (t80128 * ({ Value t80127 = ({ const Value t80123[] = {car3_41871}; call(G.mixPace_5036, undefined, t80123, uint32_t(1)); }); (num(t80127) * (truthy(({ Value t80125; t80125 = ({ const Value t80126 = get(car3_41871, NM(560), SITE(50243)); if (t80126.none()) goto L80124; get(t80126, NM(314), SITE(50244)); }); L80124: t80125; })) ? 0.994 : 1.0)); })); }));
return ({ Value t80129 = element(get(t_41874, NM(1922), SITE(50245)), dist_41872); (num(t80129) * k_41879); });
}
// function 158857
Value w5303(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_41951 = c.fn->held_()[0];  Value f4_41955 = c[0]; 
return ({ const Value t80272 = ({ const Value t80270 = ({ const Value t80267 = element(G.BEGINS_4980, f4_41955); !truthy(t80267) ? t80267 : Value(!truthy(({ const Value t80266[] = {car3_41951, f4_41955}; call(G.has7_5023, undefined, t80266, uint32_t(2)); }))); }); !truthy(t80270) ? t80270 : Value(({ Value t80269 = element(car3_41951, ({ Value t80268 = G.FIELD5_4981; element(t80268, get(element(G.FAULTS_4974, f4_41955), NM(1836), SITE(50346))); })); less(t80269, element(G.BEGINS_4980, f4_41955), 0); })); }); !truthy(t80272) ? t80272 : Value(less(element(car3_41951, ({ Value t80271 = G.FIELD5_4981; element(t80271, get(element(G.FAULTS_4974, f4_41955), NM(1836), SITE(50347))); })), Value(0.0), 1)); });
}
// pcar 158939
Value w5319(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41974 = c.fn->held_()[0];   
return glue({({ const Value t80396[] = {({ const Value t80397[] = {get(get(get(q2_41974, NM(198), SITE(50457)), NM(957), SITE(50458)), NM(135), SITE(50459))}; call(G.a_4970, undefined, t80397, uint32_t(1)); })}; call(G.cap3_5015, undefined, t80396, uint32_t(1)); }), TX(2726), get(({ Value t80398 = G.CARS4_4952; element(t80398, get(get(get(q2_41974, NM(198), SITE(50460)), NM(957), SITE(50461)), NM(135), SITE(50462))); }), NM(411), SITE(50463)), TX(3132), ({ const Value t80399[] = {get(get(q2_41974, NM(198), SITE(50464)), NM(535), SITE(50465))}; call(G.money_4941, undefined, t80399, uint32_t(1)); }), TX(3133)});
}
// run7 160226
Value w5375(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42194 = c[0]; Value name_42195 = c[1]; Value x_42196 = restArgs(c, 2); 
if (!truthy(element(G.A2_5132, name_42195))) {
(void)({ const Value t81080[] = {add(TX(3264), name_42195)}; call(G.stop_5127, undefined, t81080, uint32_t(1)); });
}
(void)({ const Value t81081 = Value(array()); set(s2_42194, NM(2110), t81081, SITE(51071)); t81081; });
(void)eraseName(s2_42194, NM(1064));
(void)({ const Value t81082 = G.A2_5132; const Value t81083 = element(t81082, name_42195); ({ Arr* t81084 = array(2); t81084->push(s2_42194); spread(t81084, x_42196); const Value t81084r = call(t81083, t81082, t81084->a, uint32_t(t81084->n)); keep(t81084); t81084r; }); });
return s2_42194;
}
// function 160417
Value w5392(const Call& c) { (void)c;     Value x_42259 = c[0]; 
return get(x_42259, NM(140), SITE(51443));
}
// function 161278
Value w5490(const Call& c) { (void)c;     Value x_42601 = c[0]; Value y_42602 = c[1]; 
return Value(({ const double t83018 = ({ bool t83016 = !!truthy(get(x_42601, NM(879), SITE(53047))); (double(t83016) - double(!!truthy(get(y_42602, NM(879), SITE(53048))))); }); truthy(t83018) ? t83018 : ({ Value t83017 = get(y_42602, NM(2226), SITE(53049)); (num(t83017) - num(get(x_42601, NM(2226), SITE(53050)))); }); }));
}
// put7 162204
Value f5542(Value id_42805, double x_42806, double y_42807, Value on13_42808, Value more7_42809, Value W9_42803) { Globals& G = *now_; 
const Value t83494 = listOf(({ const Value t83493 = ({ const Value t83492 = ({ Value t83485; t83485 = ({ const Value t83486 = more7_42809; if (t83486.none()) goto L83484; get(t83486, NM(192), SITE(53389)); }); L83484: t83485; }); truthy(t83492) ? t83492 : ({ Value t83491 = G.SIZE3_5230; element(t83491, ({ const Value t83490 = ({ Value t83488; t83488 = ({ const Value t83489 = more7_42809; if (t83489.none()) goto L83487; get(t83489, NM(2230), SITE(53390)); }); L83487: t83488; }); truthy(t83490) ? t83490 : id_42805; })); }); }); truthy(t83493) ? t83493 : listed({Value(0.3), Value(0.3)}); })); Value w_42810 = element(t83494, 0.0); Value h5_42811 = element(t83494, 1.0);
(void)({ const Value t83495 = W9_42803; ({ const Value t83496[] = {({ Obj* t83497 = object(7); t83497->put(NM(49), id_42805); t83497->put(NM(7), Value(x_42806)); t83497->put(NM(8), Value(y_42807)); t83497->put(NM(4), w_42810); t83497->put(NM(197), h5_42811); t83497->put(NM(126), on13_42808); copyInto(t83497, more7_42809); Value{t83497}; })}; invoke(t83495, NM(2), SITE(53391), t83496, uint32_t(1)); }); });
return undefined;
}
// function 162320
Value w5554(const Call& c) { (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p4_42860 = c[0]; 
return ({ const Value t83610 = p4_42860; ({ const Value t83611[] = {Value((truthy(get(s2_42816, NM(2235), SITE(53464))) ? 0.42 : 0.0)), Value(0.0), Value(function(w5555, "", 1, {s2_42816}, 2)), Value((truthy(get(s2_42816, NM(2235), SITE(53465))) ? M_PI : 0.0))}; invoke(t83610, NM(447), SITE(53466), t83611, uint32_t(4)); }); });
}
// function 163271
Value w5639(const Call& c) { (void)c;   const Value c2_43119 = c.fn->held_()[0];  const Value t84165 = listOf(c[0]); Value t_43130 = element(t84165, 0.0); Value q2_43131 = element(t84165, 2.0); 
return listed({t_43130, ({ const Value t84166 = get(c2_43119, NM(1381), SITE(53841)); truthy(t84166) ? t84166 : get(c2_43119, NM(936), SITE(53842)); }), q2_43131});
}
// function 164128
Value w5717(const Call& c) { (void)c;     Value p3_43391 = c[0]; 
for (Walk t84799(listed({Value((-0.03)), Value(0.03)})); t84799.next();) { Value a2_43392 = t84799.now();
(void)({ const Value t84800 = p3_43391; ({ const Value t84801[] = {a2_43392, Value(0.018), Value(0.024), TX(4121), TX(4053), Value(0.006)}; invoke(t84800, NM(137), SITE(54173), t84801, uint32_t(6)); }); });
}
(void)({ const Value t84802 = p3_43391; ({ const Value t84803[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4053), Value(0.006)}; invoke(t84802, NM(198), SITE(54174), t84803, uint32_t(3)); }); });
return undefined;
}
// slide4 166809
Value f5962(Value t_44159, double x02_44154, Value G17_44151, double t0_44153) { Globals& G = *now_; 
return ({ const Value t86906[] = {Value(x02_44154), Value((num(get(G17_44151, NM(563), SITE(55312))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_44159) - t0_44153))) * 1.8))))}; call(G.mix25_5420, undefined, t86906, uint32_t(3)); });
}
// tells 166823
Value f5968(Value c2_44170, Value d_44171) { Globals& G = *now_; 
const Value t86926 = c2_44170; needObject(t86926); Value P15_44172 = get(t86926, NM(663), SITE(55334)); Value G17_44173 = get(t86926, NM(441), SITE(55335)); bool v_44174 = equal(get(d_44171, NM(158), SITE(55336)), TX(4421)); Value X_44175 = add(get(P15_44172, NM(152), SITE(55337)), Value(0.15)); Value r_44176 = ({ const Value t86927[] = {TX(2821), add(get(P15_44172, NM(315), SITE(55338)), Value(0.4))}; construct(G.Way2_5266, t86927, uint32_t(2)); }); Value z_44177 = ({ const Value t86928[] = {TX(2840), add(get(P15_44172, NM(315), SITE(55339)), Value(1.0))}; construct(G.Way2_5266, t86928, uint32_t(2)); });
(void)({ const Value t86937 = ({ const Value t86935 = ({ const Value t86933 = ({ const Value t86931 = ({ const Value t86929 = r_44176; ({ const Value t86930[] = {add(X_44175, Value(0.95)), Value(1.2)}; invoke(t86929, NM(945), SITE(55340), t86930, uint32_t(2)); }); }); ({ const Value t86932[] = {Value((-1.0))}; invoke(t86931, NM(674), SITE(55341), t86932, uint32_t(1)); }); }); ({ const Value t86934[] = {TX(65), Value(2.0), made(SHAPE(925), {made(SHAPE(949), {Value(0.2)})})}; invoke(t86933, NM(949), SITE(55342), t86934, uint32_t(3)); }); }); ({ const Value t86936[] = {TX(62), Value(9.0)}; invoke(t86935, NM(949), SITE(55343), t86936, uint32_t(2)); }); }); invoke(t86937, NM(75), SITE(55344), nullptr, uint32_t(0)); });
(void)({ const Value t86944 = ({ const Value t86942 = ({ const Value t86940 = ({ const Value t86938 = z_44177; ({ const Value t86939[] = {add(X_44175, Value(1.6)), Value(1.2)}; invoke(t86938, NM(945), SITE(55345), t86939, uint32_t(2)); }); }); ({ const Value t86941[] = {Value((-1.0))}; invoke(t86940, NM(674), SITE(55346), t86941, uint32_t(1)); }); }); ({ const Value t86943[] = {TX(65), Value(20.0), made(SHAPE(925), {made(SHAPE(949), {Value(0.3)})})}; invoke(t86942, NM(949), SITE(55347), t86943, uint32_t(3)); }); }); invoke(t86944, NM(75), SITE(55348), nullptr, uint32_t(0)); });
return made(SHAPE(962), {Value(6.2), listed({add(X_44175, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2821), (truthy(({ const Value t86945[] = {d_44171}; call(G.eased_5461, undefined, t86945, uint32_t(1)); })) ? TX(4453) : TX(4454))})}), listed({listed({Value(0.1), TX(4440), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5969, "at", 1, {r_44176, Value(v_44174), d_44171, G17_44173, z_44177, X_44175}, 2))});
}
// function 167274
Value w6066(const Call& c) { (void)c;     Value p2_44553 = c[0]; 
return ({ const Value t87663 = p2_44553; ({ const Value t87664[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t87663, NM(330), SITE(55829), t87664, uint32_t(3)); }); });
}
// function 167454
Value w6119(const Call& c) { (void)c;   const Value t_44724 = c.fn->held_()[0];  Value q2_44731 = c[0]; 
return Value((less(t_44724, q2_44731, 0) ? 0.0 : std::exp(((-(num(t_44724) - num(q2_44731))) * 14.0))));
}
// haggle 170065
Value f6196(Value c2_45081, Value d_45082) { Globals& G = *now_; 
const Value t88591 = c2_45081; needObject(t88591); Value P15_45083 = get(t88591, NM(663), SITE(56417)); Value G17_45084 = get(t88591, NM(441), SITE(56418)); Value q2_45085 = ({ Value t88592 = G.SELLERS_5577; element(t88592, get(d_45082, NM(125), SITE(56419))); }); Value a2_45086 = ({ const Value t88593[] = {P15_45083}; call(G.spot4_5579, undefined, t88593, uint32_t(1)); }); double say6_45087 = 2.6; bool shut3_45088 = equal(get(d_45082, NM(75), SITE(56420)), TX(4598)); double len2_45089 = (shut3_45088 ? 9.6 : (equal(get(d_45082, NM(75), SITE(56421)), TX(4599)) ? 7.6 : 6.4)); Value door4_45090 = add(get(P15_45083, NM(154), SITE(56422)), Value(0.1)); Value line8_45091 = ({ Value t88594 = made(SHAPE(1047), {TX(4600), TX(4601), TX(4602), TX(4603)}); element(t88594, get(d_45082, NM(75), SITE(56423))); }); Value s2_45092 = ({ const Value t88595[] = {get(q2_45085, NM(936), SITE(56424)), add(a2_45086, Value(1.0))}; construct(G.Way2_5266, t88595, uint32_t(2)); });
(void)({ const Value t88598 = ({ const Value t88596 = s2_45092; ({ const Value t88597[] = {Value((-1.0))}; invoke(t88596, NM(674), SITE(56425), t88597, uint32_t(1)); }); }); ({ const Value t88599[] = {TX(997), Value(say6_45087)}; invoke(t88598, NM(949), SITE(56426), t88599, uint32_t(2)); }); });
if (shut3_45088) {
(void)({ const Value t88604 = ({ const Value t88602 = ({ const Value t88600 = s2_45092; ({ const Value t88601[] = {TX(511), Value(0.9)}; invoke(t88600, NM(949), SITE(56427), t88601, uint32_t(2)); }); }); ({ const Value t88603[] = {door4_45090, Value(1.7)}; invoke(t88602, NM(945), SITE(56428), t88603, uint32_t(2)); }); }); ({ const Value t88605[] = {Value(1.0)}; invoke(t88604, NM(75), SITE(56429), t88605, uint32_t(1)); }); });
} else {
(void)({ const Value t88608 = ({ const Value t88606 = s2_45092; ({ const Value t88607[] = {(equal(get(d_45082, NM(75), SITE(56431)), TX(4604)) ? TX(837) : (equal(get(d_45082, NM(75), SITE(56430)), TX(4599)) ? TX(780) : TX(997))), Value(9.0), (equal(get(d_45082, NM(75), SITE(56432)), TX(4599)) ? made(SHAPE(118), {TX(63)}) : Value(object()))}; invoke(t88606, NM(949), SITE(56433), t88607, uint32_t(3)); }); }); invoke(t88608, NM(75), SITE(56434), nullptr, uint32_t(0)); });
}
Value in__45093 = get(s2_45092, NM(147), SITE(56435)); Value y_45094 = G.man_7258;
return made(SHAPE(962), {Value(len2_45089), ({ const Value t88609[] = {P15_45083, G17_45084}; call(G.look5_5580, undefined, t88609, uint32_t(2)); }), listed({listed({Value((shut3_45088 ? (say6_45087 + 0.1) : say6_45087)), get(q2_45085, NM(936), SITE(56436)), line8_45091})}), ({ Arr* t88610 = array(2); t88610->push(listed({Value(0.1), TX(4440), Value(0.0), Value(0.5), Value(len2_45089)})); spread(t88610, (shut3_45088 ? listed({listed({add(in__45093, Value(1.88)), TX(1107), Value(0.0), Value(0.5)}), listed({add(in__45093, Value(2.64)), TX(173), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t88610}; }), Value(function(w6197, "at", 1, {y_45094, a2_45086, Value(say6_45087), d_45082, Value(shut3_45088), in__45093, q2_45085, c2_45081, G17_45084, s2_45092, P15_45083}, 0))});
}
// function 170156
Value w6210(const Call& c) { (void)c;   const Value P15_45143 = c.fn->held_()[0];  Value p_45167 = c[0]; 
return ({ const Value t88755 = p_45167; ({ const Value t88756[] = {Value((num(get(P15_45143, NM(315), SITE(56553))) - 0.4)), Value(0.02), Value(function(w6211, "", 1, {}, 2))}; invoke(t88755, NM(447), SITE(56554), t88756, uint32_t(3)); }); });
}
// at 170236
Value w6237(const Call& c) { (void)c;   const Value G17_45220 = c.fn->held_()[0]; const Value small11_45226 = c.fn->held_()[1]; const Value who4_45227 = c.fn->held_()[2]; const Value a2_45222 = c.fn->held_()[3]; const Value d_45218 = c.fn->held_()[4]; const bool first3_45221 = truthy(c.fn->held_()[5]); const double stop2_45223 = num(c.fn->held_()[6]);  Value t_45230 = c[0]; 
double g_45231 = f6235(t_45230, stop2_45223); Value y_45232 = (less(t_45230, Value(5.0), 1) ? made(SHAPE(1058), {TX(2925), ({ Value t88868 = get(G17_45220, NM(154), SITE(56647)); add(t88868, Value((truthy(small11_45226) ? 0.1 : 0.0))); }), Value(1.0), TX(836), TX(4635), Value((num(t_45230) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1059), {made(SHAPE(1060), {Value(g_45231), Value((g_45231 / num(get(get(G17_45220, NM(376), SITE(56648)), NM(152), SITE(56649))))), Value((g_45231 / num(get(get(G17_45220, NM(376), SITE(56650)), NM(152), SITE(56651))))), Value(0.0), Value(true), Value((less(t_45230, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_45230, Value(4.1), 0) ? (0.003 * std::sin((num(t_45230) * 90.0))) : 0.0))}), ({ Arr* t88869 = array(2); spread(t88869, (truthy(y_45232) ? listed({y_45232}) : Value(array()))); spread(t88869, ({ const Value t88870 = who4_45227; ({ const Value t88871[] = {Value(function(w6238, "", 2, {a2_45222, t_45230}, 2))}; invoke(t88870, NM(16), SITE(56652), t88871, uint32_t(1)); }); })); Value{t88869}; }), made(SHAPE(1061), {get(d_45218, NM(2115), SITE(56653)), Value((first3_45221 ? 0.06 : (less(t_45230, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 180054
Value w6362(const Call& c) { (void)c;   const Value k_45723 = c.fn->held_()[0];  const Value t90290 = listOf(c[0]); Value v_45726 = element(t90290, 0.0); Value n3_45727 = element(t90290, 1.0); 
return glue({TX(4880), v_45726, TX(4881), (equal(v_45726, k_45723) ? TX(2461) : TX(2)), TX(4839), n3_45727, TX(4882)});
}
// function 115
Value w6439(const Call& c) { (void)c;   const double a2_45910 = num(c.fn->held_()[0]); const double b_45911 = num(c.fn->held_()[1]); const Value n3_45909 = c.fn->held_()[2];  Value __45912 = c[0]; Value i_45913 = c[1]; 
return Value((a2_45910 + ({ double t91510 = ((b_45911 - a2_45910) * num(i_45913)); (t91510 / (num(n3_45909) - 1.0)); })));
}
// clear 444
Value w6466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t91833 = Value(object()); set(self, NM(250), t91833, SITE(59724)); t91833; });
return undefined;
}
// function 547
Value w6485(const Call& c) { (void)c;   const double rows4_46040 = num(c.fn->held_()[0]); Box* row7_46025 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value it_46045 = c[0]; Value i_46046 = c[1]; 
return ({ Obj* t91970 = object(3); copyInto(t91970, it_46045); t91970->put(NM(188), Value(double(i32((num(i_46046) / rows4_46040)) | i32(0.0)))); t91970->put(NM(8), Value(({ double t91971 = Jmod(num(i_46046), rows4_46040); (t91971 * num(row7_46025->v)); }))); Value{t91970}; });
}
// setCar 921
Value w6537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_46283 = c[0]; 
(void)({ const Value t92464 = car3_46283; set(self, NM(957), t92464, SITE(60317)); t92464; });
(void)({ const double t92465 = 40.0; set(self, NM(13), Value(t92465), SITE(60318)); t92465; });
(void)({ const bool t92466 = true; set(get(self, NM(77), SITE(60319)), NM(2417), Value(t92466), SITE(60320)); t92466; });
return undefined;
}
// back 2110
Value w6649(const Call& c) { (void)c; Value self = c.self;  const Value figured_46427 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1]; const Value clk2_46397 = c.fn->held_()[2];  Value p_46969 = c[0]; Value S37_46970 = c[1]; Value D10_46971 = c[2]; 
Value W9_46972 = TX(5549); Value G17_46973 = TX(5550); Value st4_46974 = made(SHAPE(1130), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t94174 = p_46969; ({ const Value t94175[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t94176 = p_46969; ({ const Value t94177[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5551), TX(5552), TX(1761)}; invoke(t94176, NM(1092), SITE(61391), t94177, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t94174, NM(293), SITE(61392), t94175, uint32_t(5)); }); });
(void)({ const Value t94178 = p_46969; ({ const Value t94179[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5208), TX(5203), Value(1.2)}; invoke(t94178, NM(293), SITE(61393), t94179, uint32_t(5)); }); });
for (Walk t94180(listed({get(self, NM(186), SITE(61394)), get(self, NM(115), SITE(61395)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t94180.next();) { const Value t94181 = listOf(t94180.now()); Value x_46981 = element(t94181, 0.0); Value y_46982 = element(t94181, 1.0); Value r4_46983 = element(t94181, 2.0);
{
(void)({ const Value t94182 = p_46969; ({ const Value t94183[] = {x_46981, y_46982, add(r4_46983, Value(4.0)), TX(5203)}; invoke(t94182, NM(246), SITE(61396), t94183, uint32_t(4)); }); });
(void)({ const Value t94184 = p_46969; ({ const Value t94185[] = {x_46981, y_46982, add(r4_46983, Value(3.0)), Value(1.6), TX(5553)}; invoke(t94184, NM(47), SITE(61397), t94185, uint32_t(5)); }); });
(void)({ const Value t94186 = p_46969; ({ const Value t94187[] = {x_46981, y_46982, add(r4_46983, Value(1.0)), TX(268), TX(5308)}; invoke(t94186, NM(712), SITE(61398), t94187, uint32_t(5)); }); });
}
}
(void)({ const Value t94188 = p_46969; ({ const Value t94189[] = {S37_46970, Value(65.0), made(SHAPE(1156), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W9_46972, G17_46973, W9_46972}), TX(5554)})}; invoke(t94188, NM(2566), SITE(61399), t94189, uint32_t(3)); }); });
(void)({ const Value t94190 = p_46969; ({ const Value t94191[] = {S37_46970, get(S37_46970, NM(1126), SITE(61400)), get(S37_46970, NM(303), SITE(61401)), Value(65.5), Value(4.0), TX(5555)}; invoke(t94190, NM(929), SITE(61402), t94191, uint32_t(6)); }); });
(void)({ const Value t94192 = p_46969; ({ const Value t94193[] = {S37_46970, Value(47.0), Value(13.0), W9_46972, made(SHAPE(1157), {st4_46974, TX(5556)})}; invoke(t94192, NM(2567), SITE(61403), t94193, uint32_t(5)); }); });
(void)({ const Value t94194 = p_46969; ({ const Value t94195[] = {add(TX(5466), get(S37_46970, NM(2568), SITE(61404))), Value(0.0), Value(14.0), Value(7.0), G17_46973, made(SHAPE(1160), {Value(46.0)})}; invoke(t94194, NM(103), SITE(61405), t94195, uint32_t(6)); }); });
const Value t94196 = listOf(get(self, NM(115), SITE(61406))); Value a2_46975 = element(t94196, 0.0); Value b_46976 = element(t94196, 1.0); Value r_46977 = element(t94196, 2.0);
(void)({ const Value t94197[] = {p_46969, a2_46975, b_46976, r_46977, Value(400.0), made(SHAPE(1182), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_46974, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_46427, undefined, t94197, uint32_t(6)); });
(void)({ const Value t94198 = p_46969; ({ const Value t94199[] = {get(U2_46408, NM(140), SITE(61407)), a2_46975, Value((num(b_46976) - 13.0)), Value(6.6), G17_46973}; invoke(t94198, NM(103), SITE(61408), t94199, uint32_t(5)); }); });
const Value t94200 = listOf(get(self, NM(186), SITE(61409))); Value l_46978 = element(t94200, 0.0); Value m3_46979 = element(t94200, 1.0); Value q2_46980 = element(t94200, 2.0);
(void)({ const Value t94201 = listed({listed({TX(5180), TX(988), TX(1938), Value((-148.0)), Value(76.0)}), listed({TX(5176), TX(1940), TX(1674), Value((-38.0)), Value(76.0)}), listed({TX(3880), TX(10), TX(5189), Value(72.0), Value(76.0)})}); ({ const Value t94202[] = {Value(function(w6650, "", 2, {clk2_46397, p_46969, W9_46972, l_46978, q2_46980, m3_46979, G17_46973}, 2))}; invoke(t94201, NM(21), SITE(61410), t94202, uint32_t(1)); }); });
for (Walk t94203(listed({Value((-1.0)), Value(1.0)})); t94203.next();) { Value s2_46996 = t94203.now();
{ double i_46997 = 0.0;
for (; (i_46997 < 3.0); (i_46997 = (i_46997 + 1.0))) {
{
double x_46998 = (num(s2_46996) * 178.0); double y_46999 = (14.0 + (i_46997 * 19.0));
(void)({ const Value t94205 = p_46969; ({ const Value t94206[] = {Value(x_46998), Value(y_46999), Value(4.6), TX(5557)}; invoke(t94205, NM(246), SITE(61411), t94206, uint32_t(4)); }); });
(void)({ const Value t94207 = p_46969; ({ const Value t94208[] = {Value(x_46998), Value(y_46999), Value(3.0), TX(5553)}; invoke(t94207, NM(246), SITE(61412), t94208, uint32_t(4)); }); });
(void)({ const Value t94209 = p_46969; ({ const Value t94210[] = {TX(5558), Value(2.6), Value(x_46998), Value(y_46999), Value((x_46998 + (num(s2_46996) * 3.0))), Value((y_46999 - 7.0))}; invoke(t94209, NM(48), SITE(61413), t94210, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// max 2256
Value w6661(const Call& c) { (void)c;      
return Value(10000.0);
}
// figs 3961
Value w6772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_47770 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_47806 = c[0]; Value px3_47807 = c[1]; Value py2_47808 = c[2]; Box* h4_47809 = box(c[3]); Value color_47810 = c[4]; Value t96060 = c[5]; if (t96060.undef()) t96060 = Value(object()); Value st4_47811 = t96060; Value t96061 = c[6]; if (t96061.undef()) t96061 = Value(0.0); Value rot_47812 = t96061; 
if (truthy(({ const Value t96062 = self; ({ const Value t96063[] = {px3_47807, py2_47808}; invoke(t96062, NM(955), SITE(62492), t96063, uint32_t(2)); }); }))) {
return Value(0.0);
}
if (truthy(get(self, NM(535), SITE(62493)))) {
(void)({ const Value t96064 = self; ({ const Value t96065[] = {s2_47806, px3_47807, py2_47808}; invoke(t96064, NM(2032), SITE(62494), t96065, uint32_t(3)); }); });
}
(void)(s2_47806 = Value(toStr(s2_47806)));
Value x_47813 = get(self, NM(7), SITE(62495)); const Value t96066 = st4_47811; needObject(t96066); Value t96067 = get(t96066, NM(4), SITE(62496)); if (t96067.undef()) t96067 = Value(0.6); Value w_47814 = t96067; Value t96068 = get(t96066, NM(147), SITE(62497)); if (t96068.undef()) t96068 = Value(0.14); Value t_47815 = t96068; Value t96069 = get(t96066, NM(152), SITE(62498)); if (t96069.undef()) t96069 = Value(1.0); Value r_47816 = t96069; Value t96070 = get(t96066, NM(2542), SITE(62499)); if (t96070.undef()) t96070 = Value(0.0); Value sl_47817 = t96070; Value t96071 = get(t96066, NM(318), SITE(62500)); if (t96071.undef()) t96071 = Value(0.24); Value gap3_47818 = t96071; Value t96072 = get(t96066, NM(103), SITE(62501)); if (t96072.undef()) t96072 = TX(706); Value cap4_47819 = t96072; Value t96073 = get(t96066, NM(2518), SITE(62502)); if (t96073.undef()) t96073 = Value(0.0); Value fit3_47820 = t96073; Value t96074 = get(t96066, NM(1221), SITE(62503)); if (t96074.undef()) t96074 = Value(0.0); Value jit_47821 = t96074; Value t96075 = get(t96066, NM(287), SITE(62504)); if (t96075.undef()) t96075 = Value(0.0); Value al_47822 = t96075;
(void)(h4_47809->v = Value(({ Value t96076 = h4_47809->v; Jmax(num(t96076), (7.0 / num(get(self, NM(158), SITE(62505))))); })));
double G17_47824 = (num(gap3_47818) * num(h4_47809->v));
double total2_47825 = (-G17_47824);
for (Walk t96077(s2_47806); t96077.next();) { Value c2_47833 = t96077.now();
(void)(total2_47825 = ({ double t96078 = total2_47825; (t96078 + (f6773(c2_47833, t_47815, r_47816, w_47814, h4_47809) + G17_47824)); }));
}
double outer2_47826 = ({ double t96079 = total2_47825; (t96079 + (num(t_47815) * num(h4_47809->v))); }); double sx_47827 = (truthy(fit3_47820) ? Jmin(1.0, (num(fit3_47820) / outer2_47826)) : 1.0);
(void)({ const Value t96080 = x_47813; invoke(t96080, NM(31), SITE(62506), nullptr, uint32_t(0)); });
(void)({ const Value t96081 = x_47813; ({ const Value t96082[] = {px3_47807, py2_47808}; invoke(t96081, NM(195), SITE(62507), t96082, uint32_t(2)); }); });
if (truthy(rot_47812)) {
(void)({ const Value t96083 = x_47813; ({ const Value t96084[] = {rot_47812}; invoke(t96083, NM(583), SITE(62508), t96084, uint32_t(1)); }); });
}
if (truthy(sl_47817)) {
(void)({ const Value t96085 = x_47813; ({ const Value t96086[] = {Value(1.0), Value(0.0), Value((-num(sl_47817))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t96085, NM(1524), SITE(62509), t96086, uint32_t(6)); }); });
}
(void)({ const Value t96087 = x_47813; ({ const Value t96088[] = {Value(sx_47827), Value(1.0)}; invoke(t96087, NM(170), SITE(62510), t96088, uint32_t(2)); }); });
double p_47828 = (truthy(al_47822) ? (less(al_47822, Value(0.0), 1) ? ({ double t96089 = (-total2_47825); (t96089 - ((num(t_47815) * num(h4_47809->v)) / 2.0)); }) : ((num(t_47815) * num(h4_47809->v)) / 2.0)) : ((-total2_47825) / 2.0));
double p0_47829 = p_47828;
(void)({ const Value t96090 = color_47810; set(x_47813, NM(173), t96090, SITE(62511)); t96090; });
(void)({ const double t96091 = (num(t_47815) * num(h4_47809->v)); set(x_47813, NM(177), Value(t96091), SITE(62512)); t96091; });
(void)({ const Value t96092 = cap4_47819; set(x_47813, NM(172), t96092, SITE(62513)); t96092; });
(void)({ const Value t96093 = ((less(r_47816, Value(0.5), 1) || equal(cap4_47819, TX(86))) ? TX(86) : TX(1396)); set(x_47813, NM(171), t96093, SITE(62514)); t96093; });
(void)({ const double t96094 = 3.0; set(x_47813, NM(2587), Value(t96094), SITE(62515)); t96094; });
(void)({ const Value t96095 = x_47813; invoke(t96095, NM(174), SITE(62516), nullptr, uint32_t(0)); });
double ih_47830 = ({ Value t96096 = h4_47809->v; (num(t96096) * (1.0 - num(t_47815))); }); double T5_47831 = ((-ih_47830) / 2.0);
for (Walk t96097(s2_47806); t96097.next();) { Value c2_47834 = t96097.now();
{
double cw_47835 = f6773(c2_47834, t_47815, r_47816, w_47814, h4_47809); double L3_47836 = ({ double t96098 = p_47828; (t96098 + ((equal(c2_47834, TX(4641)) && less(r_47816, Value(0.5), 1)) ? ((-cw_47835) * 0.12) : 0.0)); });
for (Walk t96099(({ const Value t96101 = element(G.GL_104, c2_47834); truthy(t96101) ? t96101 : Value(array()); })); t96099.next();) { const Value t96100 = listOf(t96099.now()); Value shut3_47837 = element(t96100, 0.0); Value q2_47838 = tail(t96100, 1);
{
double n3_47839 = (num(lengthOf(q2_47838, SITE(62517))) / 2.0);
(void)({ const Value t96102 = x_47813; ({ const Value t96103[] = {Value(f6774(0.0, L3_47836, q2_47838, cw_47835, jit_47821, px3_47807, h4_47809)), Value(f6775(0.0, T5_47831, q2_47838, ih_47830, jit_47821, py2_47808, h4_47809))}; invoke(t96102, NM(181), SITE(62518), t96103, uint32_t(2)); }); });
{ double i_47844 = 1.0;
for (; (i_47844 < (n3_47839 - 1.0)); (i_47844 = (i_47844 + 1.0))) {
{
if (truthy(element(G.SHARP_105, c2_47834))) {
{
(void)({ const Value t96105 = x_47813; ({ const Value t96106[] = {Value(f6774(i_47844, L3_47836, q2_47838, cw_47835, jit_47821, px3_47807, h4_47809)), Value(f6775(i_47844, T5_47831, q2_47838, ih_47830, jit_47821, py2_47808, h4_47809))}; invoke(t96105, NM(180), SITE(62519), t96106, uint32_t(2)); }); });
continue;
}
}
double a2_47845 = ({ double t96109 = ({ double t96107 = f6774(i_47844, L3_47836, q2_47838, cw_47835, jit_47821, px3_47807, h4_47809); (t96107 - f6774((i_47844 - 1.0), L3_47836, q2_47838, cw_47835, jit_47821, px3_47807, h4_47809)); }); Jhypot(t96109, ({ double t96108 = f6775(i_47844, T5_47831, q2_47838, ih_47830, jit_47821, py2_47808, h4_47809); (t96108 - f6775((i_47844 - 1.0), T5_47831, q2_47838, ih_47830, jit_47821, py2_47808, h4_47809)); })); }); double b_47846 = ({ double t96112 = ({ double t96110 = f6774((i_47844 + 1.0), L3_47836, q2_47838, cw_47835, jit_47821, px3_47807, h4_47809); (t96110 - f6774(i_47844, L3_47836, q2_47838, cw_47835, jit_47821, px3_47807, h4_47809)); }); Jhypot(t96112, ({ double t96111 = f6775((i_47844 + 1.0), T5_47831, q2_47838, ih_47830, jit_47821, py2_47808, h4_47809); (t96111 - f6775(i_47844, T5_47831, q2_47838, ih_47830, jit_47821, py2_47808, h4_47809)); })); }); bool sharp_47847 = (((equal(c2_47834, TX(5656)) && (i_47844 > 3.0)) || ((equal(c2_47834, TX(5656)) && (i_47844 == 3.0)) && less(r_47816, Value(0.5), 0))) || (equal(c2_47834, TX(5579)) && (i_47844 < 3.0)));
(void)({ const Value t96113 = x_47813; ({ const Value t96114[] = {Value(f6774(i_47844, L3_47836, q2_47838, cw_47835, jit_47821, px3_47807, h4_47809)), Value(f6775(i_47844, T5_47831, q2_47838, ih_47830, jit_47821, py2_47808, h4_47809)), Value(f6774((i_47844 + 1.0), L3_47836, q2_47838, cw_47835, jit_47821, px3_47807, h4_47809)), Value(f6775((i_47844 + 1.0), T5_47831, q2_47838, ih_47830, jit_47821, py2_47808, h4_47809)), Value((sharp_47847 ? 0.0 : (num(r_47816) * Jmin(Jmin(Jmin((cw_47835 * 0.5), (ih_47830 * 0.27)), (a2_47845 * 0.98)), (b_47846 * 0.98)))))}; invoke(t96113, NM(2588), SITE(62520), t96114, uint32_t(5)); }); });
}
} }
(void)({ const Value t96115 = x_47813; ({ const Value t96116[] = {Value(f6774((n3_47839 - 1.0), L3_47836, q2_47838, cw_47835, jit_47821, px3_47807, h4_47809)), Value(f6775((n3_47839 - 1.0), T5_47831, q2_47838, ih_47830, jit_47821, py2_47808, h4_47809))}; invoke(t96115, NM(180), SITE(62521), t96116, uint32_t(2)); }); });
if (truthy(shut3_47837)) {
(void)({ const Value t96117 = x_47813; invoke(t96117, NM(179), SITE(62522), nullptr, uint32_t(0)); });
}
}
}
(void)(p_47828 = (p_47828 + (cw_47835 + G17_47824)));
}
}
(void)({ const Value t96118 = x_47813; invoke(t96118, NM(178), SITE(62523), nullptr, uint32_t(0)); });
(void)({ Value t96120; t96120 = ({ const Value t96121 = _Pen_47770->v; const Value t96122 = get(t96121, NM(495), SITE(62524)); if (t96122.none()) goto L96119; ({ const Value t96123[] = {x_47813, s2_47806, Value((p0_47829 - ((num(t_47815) * num(h4_47809->v)) / 2.0))), Value(((-num(h4_47809->v)) / 2.0)), Value(outer2_47826), h4_47809->v}; call(t96122, t96121, t96123, uint32_t(6)); }); }); L96119: t96120; });
(void)({ const Value t96124 = x_47813; invoke(t96124, NM(38), SITE(62525), nullptr, uint32_t(0)); });
return Value((outer2_47826 * sx_47827));
}
// box 4147
Value w6788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_47957 = c[0]; Value t_47958 = c[1]; Value w_47959 = c[2]; Value h4_47960 = c[3]; Value r_47961 = c[4]; Value c2_47962 = c[5]; Value e_47963 = c[6]; Value t96299 = c[7]; if (t96299.undef()) t96299 = Value(1.0); Value ew_47964 = t96299; 
Value x_47965 = get(self, NM(7), SITE(62645));
(void)({ const Value t96300 = x_47965; invoke(t96300, NM(174), SITE(62646), nullptr, uint32_t(0)); });
if (truthy(({ const Value t96304 = ({ const Value t96301 = get(self, NM(310), SITE(62647)); !truthy(t96301) ? t96301 : Value(less(w_47959, element(get(self, NM(310), SITE(62648)), 2.0), 0)); }); !truthy(t96304) ? t96304 : ({ const Value t96302 = self; ({ const Value t96303[] = {add(l_47957, Value((num(w_47959) / 2.0))), add(t_47958, Value((num(h4_47960) / 2.0))), Value(0.9)}; invoke(t96302, NM(955), SITE(62649), t96303, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_47965, NM(1532), SITE(62650)))) { (void)({ const Value t96305 = x_47965; ({ const Value t96306[] = {l_47957, t_47958, w_47959, h4_47960, r_47961}; invoke(t96305, NM(1532), SITE(62651), t96306, uint32_t(5)); }); });
 } else { (void)({ const Value t96307 = x_47965; ({ const Value t96308[] = {l_47957, t_47958, w_47959, h4_47960}; invoke(t96307, NM(229), SITE(62652), t96308, uint32_t(4)); }); });
 }
if (truthy(c2_47962)) {
{
(void)({ const Value t96309 = c2_47962; set(x_47965, NM(25), t96309, SITE(62653)); t96309; });
(void)({ const Value t96310 = x_47965; invoke(t96310, NM(176), SITE(62654), nullptr, uint32_t(0)); });
}
}
if (truthy(e_47963)) {
{
(void)({ const Value t96311 = e_47963; set(x_47965, NM(173), t96311, SITE(62655)); t96311; });
(void)({ const Value t96312 = ew_47964; set(x_47965, NM(177), t96312, SITE(62656)); t96312; });
(void)({ const Value t96313 = x_47965; invoke(t96313, NM(178), SITE(62657), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// screw 4497
Value w6839(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 5721
Value w6939(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_48746 = c.fn->held_()[0];  Value i_48752 = c[0]; Value f3_48753 = c[1]; 
return ({ const Value t98650 = self; ({ const Value t98651[] = {p_48746, f3_48753, TX(6195)}; invoke(t98650, NM(468), SITE(64142), t98651, uint32_t(3)); }); });
}
// P 5966
Value w6970(const Call& c) { Globals& G = *now_; (void)c;     Value m3_48868 = c[0]; Value f3_48869 = c[1]; 
return listed({Value((num(m3_48868) * num(({ const Value t98995[] = {Value(92.0), Value(26.0), f3_48869}; call(G.mix_102, undefined, t98995, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_48869))))});
}
// tank 7451
Value w7136(const Call& c) { Globals& G = *now_; (void)c;     Value i_49599 = c[0]; Value C6_49600 = c[1]; 
Value c2_49601 = ({ const Value t100702 = ({ const Value t100701[] = {i_49599}; call(G.norm_185, undefined, t100701, uint32_t(1)); }); ({ const Value t100703[] = {Value(function(w7137, "", 1, {}, 2))}; invoke(t100702, NM(370), SITE(65881), t100703, uint32_t(1)); }); }); Value D10_49602 = ({ const Value t100704[] = {i_49599, C6_49600}; call(G.chief_196, undefined, t100704, uint32_t(2)); });
return (truthy(c2_49601) ? listed({Value(({ Value t100705 = get(c2_49601, NM(7), SITE(65882)); (num(t100705) - num((truthy(get(c2_49601, NM(107), SITE(65885))) ? Value((num(element(get(c2_49601, NM(107), SITE(65883)), 0.0)) / 2.0)) : get(c2_49601, NM(152), SITE(65884))))); })), ({ Value t100706 = get(c2_49601, NM(7), SITE(65886)); add(t100706, (truthy(get(c2_49601, NM(107), SITE(65889))) ? Value((num(element(get(c2_49601, NM(107), SITE(65887)), 0.0)) / 2.0)) : get(c2_49601, NM(152), SITE(65888)))); })}) : (truthy(({ const Value t100707 = G.TOLD_192; ({ const Value t100708[] = {i_49599}; invoke(t100707, NM(57), SITE(65892), t100708, uint32_t(1)); }); })) ? listed({Value((num(get(D10_49602, NM(7), SITE(65890))) - 4.0)), add(get(D10_49602, NM(7), SITE(65891)), Value(4.0))}) : null));
}
// lit 8001
Value w7194(const Call& c) { (void)c;     Value t_49968 = c[0]; 
return Value((({ Value t101593 = get(t_49968, NM(1420), SITE(66755)); equal(t101593, ({ 0.0; undefined; })); }) || less(get(t_49968, NM(1420), SITE(66756)), Value(0.0), 1)));
}
// built 8335
Value w7247(const Call& c) { (void)c;     Value q2_50081 = c[0]; 
if (!truthy(get(q2_50081, NM(140), SITE(67191)))) {
return Value(1.0);
}
double n3_50082 = 0.0;
for (Walk t102039(get(q2_50081, NM(456), SITE(67192))); t102039.next();) { Value i_50083 = t102039.now();
if (!equal(i_50083, ({ 0.0; undefined; }))) {
(n3_50082 = (n3_50082 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t102040 = n3_50082; (t102040 / num(get(q2_50081, NM(140), SITE(67193)))); })));
}
// workOf 10374
Value w7411(const Call& c) { Globals& G = *now_; (void)c;     Value name_50886 = c[0]; Value sh3_50887 = c[1]; 
Value w_50888 = ({ const Value t103429 = G.store_405; ({ const Value t103430[] = {sh3_50887}; invoke(t103429, NM(191), SITE(68224), t103430, uint32_t(1)); }); });
if (({ Value t103431 = w_50888; equal(t103431, ({ 0.0; undefined; })); })) {
{
double s2_50889 = 0.0;
Value l_50890 = (truthy(get(sh3_50887, NM(223), SITE(68227))) ? ({ const Value t103432 = get(sh3_50887, NM(223), SITE(68225)); ({ const Value t103433[] = {Value((-1.0))}; invoke(t103432, NM(53), SITE(68226), t103433, uint32_t(1)); }); }) : sh3_50887);
for (Walk t103434(l_50890); t103434.next();) { Value p_50891 = t103434.now();
(void)(s2_50889 = Jmod(({ double t103436 = ({ double t103435 = (s2_50889 * 31.0); (t103435 + std::fabs(double(i32((num(element(p_50891, 0.0)) * 997.0)) | i32(0.0)))); }); (t103436 + double(i32((num(element(p_50891, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t103437 = G.store_405; ({ const Value t103438[] = {sh3_50887, (w_50888 = ({ Value t103441 = ({ const Value t103439 = name_50886; ({ const Value t103440[] = {regex(TX(6508), ""), TX(2)}; invoke(t103439, NM(1561), SITE(68228), t103440, uint32_t(2)); }); }); f87(t103441, sh3_50887, s2_50889); }))}; invoke(t103437, NM(194), SITE(68229), t103438, uint32_t(2)); }); });
}
}
return w_50888;
}
// plain 11315
Value w7454(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51026 = c[0]; 
(G.off_442 = (G.off_442 + 1.0));
(void)({ const Value t103633 = global(NM(331), SITE(68371)); ({ const Value t103634[] = {Value(1.0)}; invoke(t103633, NM(879), SITE(68372), t103634, uint32_t(1)); }); });
{ Finally fin_103635([&] {
(G.off_442 = (G.off_442 - 1.0));
(void)({ const Value t103636 = global(NM(331), SITE(68373)); ({ const Value t103637[] = {Value((-1.0))}; invoke(t103636, NM(879), SITE(68374), t103637, uint32_t(1)); }); });
});
{
return call(f3_51026, undefined, nullptr, uint32_t(0));
}
}
}
// view 11557
Value w7476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_51146 = c[0]; Value z_51147 = c[1]; 
if (((({ Value t103866 = get(self, NM(120), SITE(68596)); equal(t103866, ({ 0.0; undefined; })); }) || less(X_51146, get(self, NM(120), SITE(68597)), 0)) || less(X_51146, get(self, NM(121), SITE(68598)), 1))) {
(void)({ const Value t103867 = self; ({ const Value t103868[] = {X_51146, X_51146}; invoke(t103867, NM(74), SITE(68599), t103868, uint32_t(2)); }); });
}
for (Walk t103869(get(self, NM(198), SITE(68600))); t103869.next();) { Value b_51148 = t103869.now();
if ((less(z_51147, get(b_51148, NM(212), SITE(68601)), 0) && ({ double t103871 = std::fabs((num(X_51146) - num(get(b_51148, NM(77), SITE(68602))))); (t103871 < ({ double t103870 = (num(get(b_51148, NM(360), SITE(68603))) * 0.92); (t103870 + (num(z_51147) * 0.42)); })); }))) {
return Value((less(get(b_51148, NM(212), SITE(68604)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 11818
Value w7489(const Call& c) { (void)c;   const Value c2_51167 = c.fn->held_()[0]; const Value X_51168 = c.fn->held_()[1]; const Value Y_51169 = c.fn->held_()[2]; const Value x_51162 = c.fn->held_()[3]; const Value m3_51164 = c.fn->held_()[4]; const Value dir_51166 = c.fn->held_()[5]; const Value y_51163 = c.fn->held_()[6];  const Value t103916 = listOf(c[0]); Value a2_51175 = element(t103916, 0.0); Value b_51176 = element(t103916, 1.0); Value i_51177 = c[1]; 
return ({ const Value t103917 = c2_51167; const Value t103918 = element(t103917, (truthy(i_51177) ? TX(106) : TX(107))); ({ const Value t103919[] = {f7486(a2_51175, x_51162, m3_51164, dir_51166), Value(f7487(b_51176, y_51163, m3_51164))}; call(t103918, t103917, t103919, uint32_t(2)); }); });
}
// VINES 12138
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value doy_51391 = c[0]; 
Value go4_51392 = ({ const Value t104566[] = {doy_51391, Value(268.0), Value(292.0)}; call(G.ease_227, undefined, t104566, uint32_t(3)); }); Value off3_51393 = ({ const Value t104567[] = {doy_51391, Value(312.0), Value(326.0)}; call(G.ease_227, undefined, t104567, uint32_t(3)); }); double up6_51394 = ({ Value t104569 = ({ const Value t104568[] = {doy_51391, Value(112.0), Value(150.0)}; call(G.ease_227, undefined, t104568, uint32_t(3)); }); (num(t104569) * (1.0 - num(off3_51393))); }); Value l_51395 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_51396 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7512, "", 1, {l_51395, g_51396, go4_51392, Value(up6_51394)}, 2));
}
// draw 12641
Value w7558(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51653 = c[0]; Value r_51654 = c[1]; Value s2_51655 = c[2]; 
(void)({ const Value t105187 = P15_51653; ({ const Value t105188[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_512}; invoke(t105187, NM(270), SITE(69419), t105188, uint32_t(5)); }); });
(void)({ const Value t105189 = P15_51653; ({ const Value t105190[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t105191 = P15_51653; ({ const Value t105192[] = {G.COPPER_514}; invoke(t105191, NM(264), SITE(69420), t105192, uint32_t(1)); }); })}; invoke(t105189, NM(260), SITE(69421), t105190, uint32_t(2)); }); });
(void)({ const Value t105193 = P15_51653; ({ const Value t105194[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_51655, made(SHAPE(450), {Value(1.0), Value(0.3)})}; invoke(t105193, NM(269), SITE(69422), t105194, uint32_t(10)); }); });
(void)({ const Value t105195 = P15_51653; ({ const Value t105196[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_512}; invoke(t105195, NM(270), SITE(69423), t105196, uint32_t(5)); }); });
(void)({ const Value t105197 = P15_51653; ({ const Value t105198[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_51655, Value(1.0)), made(SHAPE(450), {Value(1.0), Value(0.3)})}; invoke(t105197, NM(269), SITE(69424), t105198, uint32_t(10)); }); });
Value l_51656 = Value(array());
{ double e_51657 = 0.0;
for (; (e_51657 <= 10.0); (e_51657 = (e_51657 + 1.0))) {
{
double t_51658 = (M_PI * (1.0 - (e_51657 / 10.0)));
(void)({ const Value t105200 = l_51656; ({ const Value t105201[] = {listed({Value((20.0 + (12.5 * std::cos(t_51658)))), Value((24.3 + (7.6 * std::sin(t_51658))))})}; invoke(t105200, NM(2), SITE(69425), t105201, uint32_t(1)); }); });
}
} }
(void)({ const Value t105202 = P15_51653; ({ const Value t105203[] = {l_51656, ({ const Value t105204 = P15_51653; ({ const Value t105205[] = {G.COPPER_514}; invoke(t105204, NM(264), SITE(69426), t105205, uint32_t(1)); }); })}; invoke(t105202, NM(260), SITE(69427), t105203, uint32_t(2)); }); });
(void)({ const Value t105206 = P15_51653; ({ const Value t105207[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_512}; invoke(t105206, NM(107), SITE(69428), t105207, uint32_t(5)); }); });
(void)({ const Value t105208[] = {P15_51653, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_514, Value(0.2)}; call(G.tri_518, undefined, t105208, uint32_t(7)); });
(void)({ const Value t105209[] = {P15_51653, Value(20.0), Value(36.0)}; call(G.cross_520, undefined, t105209, uint32_t(3)); });
(void)({ const Value t105210 = P15_51653; ({ const Value t105211[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_512}; invoke(t105210, NM(107), SITE(69429), t105211, uint32_t(5)); }); });
(void)({ const Value t105212 = P15_51653; ({ const Value t105213[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_512}; invoke(t105212, NM(260), SITE(69430), t105213, uint32_t(2)); }); });
for (Walk t105214(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t105214.next();) { Value a2_51659 = t105214.now();
(void)({ const Value t105215 = P15_51653; ({ const Value t105216[] = {a2_51659, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t105215, NM(270), SITE(69431), t105216, uint32_t(5)); }); });
}
(void)({ const Value t105217 = P15_51653; ({ const Value t105218[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t105217, NM(107), SITE(69432), t105218, uint32_t(5)); }); });
return undefined;
}
// german 13449
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value i_52057 = c[0]; 
if (equal(get(i_52057, NM(116), SITE(70095)), TX(130))) {
return ((Jmod(num(({ const Value t106207 = get(i_52057, NM(494), SITE(70097)); !t106207.none() ? t106207 : ({ const Value t106206 = get(i_52057, NM(131), SITE(70098)); truthy(t106206) ? t106206 : Value(0.0); }); })), 3.0) == 0.0) ? TX(131) : ({ const Value t106205 = ({ Value t106204 = G.AGE_581; element(t106204, get(i_52057, NM(393), SITE(70096))); }); truthy(t106205) ? t106205 : TX(6571); }));
}
Value u_52058 = ({ const Value t106208[] = {({ const Value t106209 = get(i_52057, NM(131), SITE(70099)); truthy(t106209) ? t106209 : Value(0.0); }), Value(91.0)}; call(G.hash_228, undefined, t106208, uint32_t(2)); }); bool odd3_52059 = !(Jmod(num(({ const Value t106211 = get(i_52057, NM(494), SITE(70100)); !t106211.none() ? t106211 : ({ const Value t106210 = get(i_52057, NM(131), SITE(70101)); truthy(t106210) ? t106210 : Value(0.0); }); })), 2.0) == 0.0); Value t_52060 = ({ const Value t106212 = G.STREETS_580; ({ const Value t106213[] = {get(i_52057, NM(393), SITE(70102))}; invoke(t106212, NM(57), SITE(70103), t106213, uint32_t(1)); }); }); Value l_52061 = ({ const Value t106214 = G.LOWLAND_578; ({ const Value t106215[] = {get(i_52057, NM(393), SITE(70104))}; invoke(t106214, NM(57), SITE(70105), t106215, uint32_t(1)); }); });
if (odd3_52059) {
return (truthy(({ const bool t106216 = less(u_52058, Value(0.85), 0); t106216 ? Value(t106216) : get(i_52057, NM(475), SITE(70106)); })) ? TX(138) : TX(2));
}
double c2_52062 = (truthy(({ const Value t106219 = t_52060; truthy(t106219) ? t106219 : ({ const Value t106217 = G.STEEP_579; ({ const Value t106218[] = {get(i_52057, NM(393), SITE(70107))}; invoke(t106217, NM(57), SITE(70108), t106218, uint32_t(1)); }); }); })) ? 0.0 : (truthy(l_52061) ? 0.7 : 0.35)); double f3_52063 = (truthy(c2_52062) ? (truthy(l_52061) ? 0.22 : 0.5) : 0.85);
return (truthy(({ const bool t106220 = less(u_52058, Value(f3_52063), 0); t106220 ? Value(t106220) : get(i_52057, NM(475), SITE(70109)); })) ? TX(139) : (less(u_52058, Value((f3_52063 + c2_52062)), 0) ? TX(129) : TX(2)));
}
// far 13491
Value w7645(const Call& c) { Globals& G = *now_; (void)c;     Value x_52084 = c[0]; 
return (less(x_52084, Value((-10.4)), 0) ? ({ const Value t106277[] = {Value(5.7), Value(19.4), Value((num(add(x_52084, Value(19.0))) / 8.6))}; call(G.mix3_225, undefined, t106277, uint32_t(3)); }) : Value(19.4));
}
// face5 13805
Value f7708(Value a2_52340, Value b_52341, Value fill_52342, Value c2_52338, Value N8_52334, Value W9_52332, Value F6_52335) { 
(void)({ const Value t106983 = c2_52338; invoke(t106983, NM(174), SITE(70573), nullptr, uint32_t(0)); });
(void)({ const Value t106984 = c2_52338; ({ const Value t106985[] = {({ const Value t106986 = N8_52334; ({ const Value t106987[] = {get(W9_52332, NM(120), SITE(70574))}; invoke(t106986, NM(108), SITE(70575), t106987, uint32_t(1)); }); }), ({ const Value t106988 = N8_52334; ({ const Value t106989[] = {a2_52340}; invoke(t106988, NM(256), SITE(70576), t106989, uint32_t(1)); }); })}; invoke(t106984, NM(181), SITE(70577), t106985, uint32_t(2)); }); });
(void)({ const Value t106990 = c2_52338; ({ const Value t106991[] = {({ const Value t106992 = N8_52334; ({ const Value t106993[] = {get(W9_52332, NM(121), SITE(70578))}; invoke(t106992, NM(108), SITE(70579), t106993, uint32_t(1)); }); }), ({ const Value t106994 = N8_52334; ({ const Value t106995[] = {a2_52340}; invoke(t106994, NM(256), SITE(70580), t106995, uint32_t(1)); }); })}; invoke(t106990, NM(180), SITE(70581), t106991, uint32_t(2)); }); });
(void)({ const Value t106996 = c2_52338; ({ const Value t106997[] = {({ const Value t106998 = F6_52335; ({ const Value t106999[] = {get(W9_52332, NM(121), SITE(70582))}; invoke(t106998, NM(108), SITE(70583), t106999, uint32_t(1)); }); }), ({ const Value t107000 = F6_52335; ({ const Value t107001[] = {b_52341}; invoke(t107000, NM(256), SITE(70584), t107001, uint32_t(1)); }); })}; invoke(t106996, NM(180), SITE(70585), t106997, uint32_t(2)); }); });
(void)({ const Value t107002 = c2_52338; ({ const Value t107003[] = {({ const Value t107004 = F6_52335; ({ const Value t107005[] = {get(W9_52332, NM(120), SITE(70586))}; invoke(t107004, NM(108), SITE(70587), t107005, uint32_t(1)); }); }), ({ const Value t107006 = F6_52335; ({ const Value t107007[] = {b_52341}; invoke(t107006, NM(256), SITE(70588), t107007, uint32_t(1)); }); })}; invoke(t107002, NM(180), SITE(70589), t107003, uint32_t(2)); }); });
(void)({ const Value t107008 = c2_52338; invoke(t107008, NM(179), SITE(70590), nullptr, uint32_t(0)); });
(void)({ const Value t107009 = fill_52342; set(c2_52338, NM(25), t107009, SITE(70591)); t107009; });
(void)({ const Value t107010 = c2_52338; invoke(t107010, NM(176), SITE(70592), nullptr, uint32_t(0)); });
return undefined;
}
// sawmill 14559
Value w7785(const Call& c) { Globals& G = *now_; (void)c;     Value K_52728 = c[0]; Value i_52729 = c[1]; Value T5_52730 = c[2]; 
const Value t107962 = K_52728; needObject(t107962); Value c2_52731 = get(t107962, NM(154), SITE(71228)); const Value t107963 = T5_52730; needObject(t107963); Value m3_52732 = get(t107963, NM(250), SITE(71229)); Value X_52733 = get(t107963, NM(108), SITE(71230)); Value y_52734 = get(t107963, NM(8), SITE(71231)); Value mat5_52735 = get(t107963, NM(255), SITE(71232));
(void)({ const Value t107964 = get(T5_52730, NM(48), SITE(71233)); set(c2_52731, NM(173), t107964, SITE(71234)); t107964; });
(void)({ const double t107965 = 0.8; set(c2_52731, NM(177), Value(t107965), SITE(71235)); t107965; });
(void)({ const Value t107966 = c2_52731; invoke(t107966, NM(174), SITE(71236), nullptr, uint32_t(0)); });
(void)({ const Value t107967 = c2_52731; ({ const Value t107968[] = {X_52733, Value((num(y_52734) - (5.0 * num(m3_52732)))), Value((24.0 * num(m3_52732))), Value((5.4 * num(m3_52732)))}; invoke(t107967, NM(229), SITE(71237), t107968, uint32_t(4)); }); });
(void)({ const Value t107970 = ({ const Value t107969[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_52735, undefined, t107969, uint32_t(1)); }); set(c2_52731, NM(25), t107970, SITE(71238)); t107970; });
(void)({ const Value t107971 = c2_52731; invoke(t107971, NM(176), SITE(71239), nullptr, uint32_t(0)); });
(void)({ const Value t107972 = c2_52731; invoke(t107972, NM(178), SITE(71240), nullptr, uint32_t(0)); });
(void)({ const Value t107973 = c2_52731; invoke(t107973, NM(174), SITE(71241), nullptr, uint32_t(0)); });
(void)({ const Value t107974 = c2_52731; ({ const Value t107975[] = {Value((num(X_52733) - num(m3_52732))), Value((num(y_52734) - (4.8 * num(m3_52732))))}; invoke(t107974, NM(181), SITE(71242), t107975, uint32_t(2)); }); });
(void)({ const Value t107976 = c2_52731; ({ const Value t107977[] = {add(X_52733, Value((2.0 * num(m3_52732)))), Value((num(y_52734) - (8.4 * num(m3_52732))))}; invoke(t107976, NM(180), SITE(71243), t107977, uint32_t(2)); }); });
(void)({ const Value t107978 = c2_52731; ({ const Value t107979[] = {add(X_52733, Value((22.0 * num(m3_52732)))), Value((num(y_52734) - (8.4 * num(m3_52732))))}; invoke(t107978, NM(180), SITE(71244), t107979, uint32_t(2)); }); });
(void)({ const Value t107980 = c2_52731; ({ const Value t107981[] = {add(X_52733, Value((25.0 * num(m3_52732)))), Value((num(y_52734) - (4.8 * num(m3_52732))))}; invoke(t107980, NM(180), SITE(71245), t107981, uint32_t(2)); }); });
(void)({ const Value t107982 = c2_52731; invoke(t107982, NM(179), SITE(71246), nullptr, uint32_t(0)); });
(void)({ const Value t107985 = (less(get(K_52728, NM(347), SITE(71247)), Value(0.3), 1) ? ({ const Value t107983[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_52735, undefined, t107983, uint32_t(1)); }) : ({ const Value t107984[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_52735, undefined, t107984, uint32_t(1)); })); set(c2_52731, NM(25), t107985, SITE(71248)); t107985; });
(void)({ const Value t107986 = c2_52731; invoke(t107986, NM(176), SITE(71249), nullptr, uint32_t(0)); });
(void)({ const Value t107987 = c2_52731; invoke(t107987, NM(178), SITE(71250), nullptr, uint32_t(0)); });
(void)({ const Value t107989 = ({ const Value t107988[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_52735, undefined, t107988, uint32_t(1)); }); set(c2_52731, NM(25), t107989, SITE(71251)); t107989; });
(void)({ const Value t107990 = c2_52731; ({ const Value t107991[] = {add(X_52733, Value((3.0 * num(m3_52732)))), Value((num(y_52734) - (3.8 * num(m3_52732)))), Value((9.0 * num(m3_52732))), Value((4.0 * num(m3_52732)))}; invoke(t107990, NM(44), SITE(71252), t107991, uint32_t(4)); }); });
for (Walk t107992(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t107992.next();) { const Value t107993 = listOf(t107992.now()); Value a2_52736 = element(t107993, 0.0); Value n3_52737 = element(t107993, 1.0);
{ double b_52738 = 0.0;
for (; (b_52738 < 4.0); (b_52738 = (b_52738 + 1.0))) {
{ double e_52739 = 0.0;
for (; ({ double t107996 = e_52739; (t107996 < (num(n3_52737) - b_52738)); }); (e_52739 = (e_52739 + 1.0))) {
{
(void)({ const Value t107997 = c2_52731; invoke(t107997, NM(174), SITE(71253), nullptr, uint32_t(0)); });
(void)({ const Value t107998 = c2_52731; ({ const Value t107999[] = {add(X_52733, Value((num(add(a2_52736, Value((({ double t108000 = e_52739; (t108000 + (b_52738 / 2.0)); }) * 1.05)))) * num(m3_52732)))), Value((num(y_52734) - ((0.5 + (b_52738 * 0.9)) * num(m3_52732)))), Value((0.5 * num(m3_52732))), Value(0.0), Value(G.TAU11_637)}; invoke(t107998, NM(190), SITE(71254), t107999, uint32_t(5)); }); });
(void)({ const Value t108003 = ({ const Value t108001[] = {(truthy(double(i32(({ double t108002 = e_52739; (t108002 + b_52738); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_52735, undefined, t108001, uint32_t(1)); }); set(c2_52731, NM(25), t108003, SITE(71255)); t108003; });
(void)({ const Value t108004 = c2_52731; invoke(t108004, NM(176), SITE(71256), nullptr, uint32_t(0)); });
(void)({ const Value t108005 = c2_52731; invoke(t108005, NM(178), SITE(71257), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// css_ 14800
Value w7802(const Call& c) { Globals& G = *now_; (void)c;     Value K_52861 = c[0]; Value a2_52862 = c[1]; 
return ({ const Value t108322 = K_52861; ({ const Value t108323[] = {({ const Value t108324[] = {K_52861, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_52862) * num(({ const Value t108325 = get(K_52861, NM(186), SITE(71479)); ({ const Value t108326[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t108325, NM(126), SITE(71480), t108326, uint32_t(4)); }); }))))}; call(G.lamp_646, undefined, t108324, uint32_t(3)); })}; invoke(t108322, NM(248), SITE(71481), t108323, uint32_t(1)); }); });
}
// marterl 14950
Value w7810(const Call& c) { Globals& G = *now_; (void)c;     Value K_52887 = c[0]; Value q2_52888 = c[1]; Value T5_52889 = c[2]; 
const Value t108363 = K_52887; needObject(t108363); Value c2_52890 = get(t108363, NM(154), SITE(71516)); Value L3_52891 = get(t108363, NM(186), SITE(71517)); Value css12_52892 = get(t108363, NM(248), SITE(71518)); const Value t108364 = T5_52889; needObject(t108364); Value x_52893 = get(t108364, NM(7), SITE(71519)); Value y_52894 = get(t108364, NM(8), SITE(71520)); Value m3_52895 = get(t108364, NM(250), SITE(71521)); Value fill_52896 = get(t108364, NM(176), SITE(71522)); Value ink_52897 = get(t108364, NM(254), SITE(71523));
(void)({ const Value t108365 = ink_52897; set(c2_52890, NM(173), t108365, SITE(71524)); t108365; });
(void)({ const double t108366 = 1.0; set(c2_52890, NM(177), Value(t108366), SITE(71525)); t108366; });
(void)({ const Value t108367 = T5_52889; ({ const Value t108368[] = {x_52893, y_52894, Value(0.5)}; invoke(t108367, NM(330), SITE(71526), t108368, uint32_t(3)); }); });
(void)({ const Value t108370 = ({ const Value t108369[] = {listed({Value(112.0), Value(82.0), Value(56.0)})}; call(fill_52896, undefined, t108369, uint32_t(1)); }); set(c2_52890, NM(25), t108370, SITE(71527)); t108370; });
(void)({ const Value t108371 = c2_52890; invoke(t108371, NM(174), SITE(71528), nullptr, uint32_t(0)); });
(void)({ const Value t108372 = c2_52890; ({ const Value t108373[] = {Value((num(x_52893) - (0.1 * num(m3_52895)))), Value((num(y_52894) - (2.95 * num(m3_52895)))), Value((0.2 * num(m3_52895))), Value((2.95 * num(m3_52895)))}; invoke(t108372, NM(229), SITE(71529), t108373, uint32_t(4)); }); });
(void)({ const Value t108374 = c2_52890; invoke(t108374, NM(176), SITE(71530), nullptr, uint32_t(0)); });
(void)({ const Value t108375 = c2_52890; invoke(t108375, NM(174), SITE(71531), nullptr, uint32_t(0)); });
(void)({ const Value t108376 = c2_52890; ({ const Value t108377[] = {Value((num(x_52893) - (0.62 * num(m3_52895)))), Value((num(y_52894) - (2.35 * num(m3_52895))))}; invoke(t108376, NM(181), SITE(71532), t108377, uint32_t(2)); }); });
(void)({ const Value t108378 = c2_52890; ({ const Value t108379[] = {x_52893, Value((num(y_52894) - (2.9 * num(m3_52895))))}; invoke(t108378, NM(180), SITE(71533), t108379, uint32_t(2)); }); });
(void)({ const Value t108380 = c2_52890; ({ const Value t108381[] = {add(x_52893, Value((0.62 * num(m3_52895)))), Value((num(y_52894) - (2.35 * num(m3_52895))))}; invoke(t108380, NM(180), SITE(71534), t108381, uint32_t(2)); }); });
(void)({ const Value t108382 = c2_52890; ({ const Value t108383[] = {add(x_52893, Value((0.5 * num(m3_52895)))), Value((num(y_52894) - (1.3 * num(m3_52895))))}; invoke(t108382, NM(180), SITE(71535), t108383, uint32_t(2)); }); });
(void)({ const Value t108384 = c2_52890; ({ const Value t108385[] = {Value((num(x_52893) - (0.5 * num(m3_52895)))), Value((num(y_52894) - (1.3 * num(m3_52895))))}; invoke(t108384, NM(180), SITE(71536), t108385, uint32_t(2)); }); });
(void)({ const Value t108386 = c2_52890; invoke(t108386, NM(179), SITE(71537), nullptr, uint32_t(0)); });
(void)({ const Value t108387 = c2_52890; invoke(t108387, NM(176), SITE(71538), nullptr, uint32_t(0)); });
(void)({ const Value t108388 = c2_52890; invoke(t108388, NM(178), SITE(71539), nullptr, uint32_t(0)); });
(void)({ const Value t108389 = c2_52890; invoke(t108389, NM(174), SITE(71540), nullptr, uint32_t(0)); });
(void)({ const Value t108390 = c2_52890; ({ const Value t108391[] = {Value((num(x_52893) - (0.85 * num(m3_52895)))), Value((num(y_52894) - (2.3 * num(m3_52895))))}; invoke(t108390, NM(181), SITE(71541), t108391, uint32_t(2)); }); });
(void)({ const Value t108392 = c2_52890; ({ const Value t108393[] = {x_52893, Value((num(y_52894) - (3.1 * num(m3_52895))))}; invoke(t108392, NM(180), SITE(71542), t108393, uint32_t(2)); }); });
(void)({ const Value t108394 = c2_52890; ({ const Value t108395[] = {add(x_52893, Value((0.85 * num(m3_52895)))), Value((num(y_52894) - (2.3 * num(m3_52895))))}; invoke(t108394, NM(180), SITE(71543), t108395, uint32_t(2)); }); });
(void)({ const Value t108396 = c2_52890; ({ const Value t108397[] = {add(x_52893, Value((0.74 * num(m3_52895)))), Value((num(y_52894) - (2.16 * num(m3_52895))))}; invoke(t108396, NM(180), SITE(71544), t108397, uint32_t(2)); }); });
(void)({ const Value t108398 = c2_52890; ({ const Value t108399[] = {x_52893, Value((num(y_52894) - (2.86 * num(m3_52895))))}; invoke(t108398, NM(180), SITE(71545), t108399, uint32_t(2)); }); });
(void)({ const Value t108400 = c2_52890; ({ const Value t108401[] = {Value((num(x_52893) - (0.74 * num(m3_52895)))), Value((num(y_52894) - (2.16 * num(m3_52895))))}; invoke(t108400, NM(180), SITE(71546), t108401, uint32_t(2)); }); });
(void)({ const Value t108402 = c2_52890; invoke(t108402, NM(179), SITE(71547), nullptr, uint32_t(0)); });
(void)({ const Value t108405 = (less(get(K_52887, NM(347), SITE(71548)), Value(0.4), 1) ? ({ const Value t108403[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(fill_52896, undefined, t108403, uint32_t(1)); }) : ({ const Value t108404[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(fill_52896, undefined, t108404, uint32_t(1)); })); set(c2_52890, NM(25), t108405, SITE(71549)); t108405; });
(void)({ const Value t108406 = c2_52890; invoke(t108406, NM(176), SITE(71550), nullptr, uint32_t(0)); });
(void)({ const Value t108407 = c2_52890; invoke(t108407, NM(178), SITE(71551), nullptr, uint32_t(0)); });
(void)({ const Value t108409 = ({ const Value t108408[] = {listed({Value(214.0), Value(198.0), Value(170.0)})}; call(fill_52896, undefined, t108408, uint32_t(1)); }); set(c2_52890, NM(173), t108409, SITE(71552)); t108409; });
(void)({ const double t108410 = Jmax(1.0, (0.1 * num(m3_52895))); set(c2_52890, NM(177), Value(t108410), SITE(71553)); t108410; });
(void)({ const Value t108411 = c2_52890; invoke(t108411, NM(174), SITE(71554), nullptr, uint32_t(0)); });
(void)({ const Value t108412 = c2_52890; ({ const Value t108413[] = {x_52893, Value((num(y_52894) - (1.35 * num(m3_52895))))}; invoke(t108412, NM(181), SITE(71555), t108413, uint32_t(2)); }); });
(void)({ const Value t108414 = c2_52890; ({ const Value t108415[] = {x_52893, Value((num(y_52894) - (2.3 * num(m3_52895))))}; invoke(t108414, NM(180), SITE(71556), t108415, uint32_t(2)); }); });
(void)({ const Value t108416 = c2_52890; ({ const Value t108417[] = {Value((num(x_52893) - (0.36 * num(m3_52895)))), Value((num(y_52894) - (2.1 * num(m3_52895))))}; invoke(t108416, NM(181), SITE(71557), t108417, uint32_t(2)); }); });
(void)({ const Value t108418 = c2_52890; ({ const Value t108419[] = {add(x_52893, Value((0.36 * num(m3_52895)))), Value((num(y_52894) - (2.1 * num(m3_52895))))}; invoke(t108418, NM(180), SITE(71558), t108419, uint32_t(2)); }); });
(void)({ const Value t108420 = c2_52890; invoke(t108420, NM(178), SITE(71559), nullptr, uint32_t(0)); });
if (less(get(K_52887, NM(347), SITE(71560)), Value(0.4), 0)) {
{
(void)({ const Value t108422 = ({ const Value t108421[] = {listed({Value(206.0), Value(70.0), Value(66.0)})}; call(fill_52896, undefined, t108421, uint32_t(1)); }); set(c2_52890, NM(25), t108422, SITE(71561)); t108422; });
{ double e_52898 = (-2.0);
for (; (e_52898 < 3.0); (e_52898 = (e_52898 + 1.0))) {
{
(void)({ const Value t108424 = c2_52890; invoke(t108424, NM(174), SITE(71562), nullptr, uint32_t(0)); });
(void)({ const Value t108425 = c2_52890; ({ const Value t108426[] = {add(x_52893, Value(((e_52898 * 0.13) * num(m3_52895)))), Value((num(y_52894) - ((1.2 + (double(i32(e_52898) & i32(1.0)) * 0.1)) * num(m3_52895)))), Value((0.09 * num(m3_52895))), Value(0.0), Value(G.TAU11_637)}; invoke(t108425, NM(190), SITE(71563), t108426, uint32_t(5)); }); });
(void)({ const Value t108427 = c2_52890; invoke(t108427, NM(176), SITE(71564), nullptr, uint32_t(0)); });
}
} }
}
}
if (less(get(L3_52891, NM(218), SITE(71565)), Value(0.01), 1)) {
{
(void)({ const Value t108431 = ({ const Value t108428[] = {listed({Value(255.0), Value(90.0), Value(60.0)}), Value((0.9 * num(({ const Value t108429 = L3_52891; ({ const Value t108430[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t108429, NM(126), SITE(71566), t108430, uint32_t(4)); }); }))))}; call(css12_52892, undefined, t108428, uint32_t(2)); }); set(c2_52890, NM(25), t108431, SITE(71567)); t108431; });
(void)({ const Value t108432 = c2_52890; ({ const Value t108433[] = {Value((num(x_52893) - 1.0)), Value((num(y_52894) - (1.5 * num(m3_52895)))), Value(2.0), Value(2.0)}; invoke(t108432, NM(44), SITE(71568), t108433, uint32_t(4)); }); });
}
}
return undefined;
}
// camp 15708
Value w7849(const Call& c) { Globals& G = *now_; (void)c;     Value K_53237 = c[0]; Value q2_53238 = c[1]; Value T5_53239 = c[2]; 
const Value t109711 = K_53237; needObject(t109711); Value c2_53240 = get(t109711, NM(154), SITE(72565)); Value css12_53241 = get(t109711, NM(248), SITE(72566)); Value L3_53242 = get(t109711, NM(186), SITE(72567)); const Value t109712 = T5_53239; needObject(t109712); Value x_53243 = get(t109712, NM(7), SITE(72568)); Value y_53244 = get(t109712, NM(8), SITE(72569)); Value m3_53245 = get(t109712, NM(250), SITE(72570));
for (Walk t109713(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t109713.next();) { const Value t109714 = listOf(t109713.now()); Value e_53246 = element(t109714, 0.0); Value a2_53247 = element(t109714, 1.0);
{
Value X_53248 = add(x_53243, Value((num(e_53246) * num(m3_53245))));
(void)({ const Value t109715 = c2_53240; invoke(t109715, NM(174), SITE(72571), nullptr, uint32_t(0)); });
(void)({ const Value t109716 = c2_53240; ({ const Value t109717[] = {Value((num(X_53248) - (1.8 * num(m3_53245)))), y_53244}; invoke(t109716, NM(181), SITE(72572), t109717, uint32_t(2)); }); });
(void)({ const Value t109718 = c2_53240; ({ const Value t109719[] = {X_53248, Value((num(y_53244) - (2.6 * num(m3_53245)))), add(X_53248, Value((1.8 * num(m3_53245)))), y_53244}; invoke(t109718, NM(227), SITE(72573), t109719, uint32_t(4)); }); });
(void)({ const Value t109720 = c2_53240; invoke(t109720, NM(179), SITE(72574), nullptr, uint32_t(0)); });
(void)({ const Value t109734 = (truthy(e_53246) ? ({ const Value t109721 = T5_53239; ({ const Value t109722[] = {a2_53247}; invoke(t109721, NM(176), SITE(72575), t109722, uint32_t(1)); }); }) : ({ const Value t109723[] = {({ const Value t109724 = K_53237; ({ const Value t109725[] = {({ const Value t109726 = L3_53242; ({ const Value t109727[] = {a2_53247}; invoke(t109726, NM(282), SITE(72576), t109727, uint32_t(1)); }); }), G.WARM7_639, Value((0.5 * num(({ const Value t109728 = L3_53242; ({ const Value t109729[] = {({ const Value t109730 = T5_53239; ({ const Value t109731[] = {Value(20.0)}; invoke(t109730, NM(152), SITE(72577), t109731, uint32_t(1)); }); }), ({ const Value t109732 = T5_53239; ({ const Value t109733[] = {Value(21.0)}; invoke(t109732, NM(152), SITE(72578), t109733, uint32_t(1)); }); })}; invoke(t109728, NM(284), SITE(72579), t109729, uint32_t(2)); }); }))))}; invoke(t109724, NM(249), SITE(72580), t109725, uint32_t(3)); }); })}; call(css12_53241, undefined, t109723, uint32_t(1)); })); set(c2_53240, NM(25), t109734, SITE(72581)); t109734; });
(void)({ const Value t109735 = c2_53240; invoke(t109735, NM(176), SITE(72582), nullptr, uint32_t(0)); });
(void)({ const Value t109736 = get(T5_53239, NM(254), SITE(72583)); set(c2_53240, NM(173), t109736, SITE(72584)); t109736; });
(void)({ const double t109737 = 0.9; set(c2_53240, NM(177), Value(t109737), SITE(72585)); t109737; });
(void)({ const Value t109738 = c2_53240; invoke(t109738, NM(178), SITE(72586), nullptr, uint32_t(0)); });
(void)({ const Value t109739 = c2_53240; invoke(t109739, NM(174), SITE(72587), nullptr, uint32_t(0)); });
(void)({ const Value t109740 = c2_53240; ({ const Value t109741[] = {add(X_53248, Value((0.2 * num(m3_53245)))), Value((num(y_53244) - (1.3 * num(m3_53245))))}; invoke(t109740, NM(181), SITE(72588), t109741, uint32_t(2)); }); });
(void)({ const Value t109742 = c2_53240; ({ const Value t109743[] = {Value((num(X_53248) - (0.3 * num(m3_53245)))), y_53244}; invoke(t109742, NM(180), SITE(72589), t109743, uint32_t(2)); }); });
(void)({ const Value t109744 = c2_53240; ({ const Value t109745[] = {add(X_53248, Value((0.2 * num(m3_53245)))), Value((num(y_53244) - (1.3 * num(m3_53245))))}; invoke(t109744, NM(181), SITE(72590), t109745, uint32_t(2)); }); });
(void)({ const Value t109746 = c2_53240; ({ const Value t109747[] = {add(X_53248, Value((0.7 * num(m3_53245)))), y_53244}; invoke(t109746, NM(180), SITE(72591), t109747, uint32_t(2)); }); });
(void)({ const Value t109748 = c2_53240; invoke(t109748, NM(178), SITE(72592), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109749 = K_53237; ({ const Value t109750[] = {add(get(q2_53238, NM(77), SITE(72593)), Value(2.6)), get(q2_53238, NM(133), SITE(72594)), ({ Obj* t109751 = object(3); copyInto(t109751, ({ const Value t109752 = K_53237; ({ const Value t109753[] = {get(q2_53238, NM(135), SITE(72595))}; invoke(t109752, NM(368), SITE(72596), t109753, uint32_t(1)); }); })); t109751->put(NM(138), TX(921)); t109751->put(NM(567), TX(2023)); Value{t109751}; })}; invoke(t109749, NM(151), SITE(72597), t109750, uint32_t(3)); }); });
(void)({ const Value t109754 = K_53237; ({ const Value t109755[] = {add(get(q2_53238, NM(77), SITE(72598)), Value(4.2)), get(q2_53238, NM(133), SITE(72599)), ({ Obj* t109756 = object(4); copyInto(t109756, ({ const Value t109757 = K_53237; ({ const Value t109758[] = {add(get(q2_53238, NM(135), SITE(72600)), Value(1.0))}; invoke(t109757, NM(368), SITE(72601), t109758, uint32_t(1)); }); })); t109756->put(NM(138), TX(921)); t109756->put(NM(567), TX(2023)); t109756->put(NM(139), Value((-1.0))); Value{t109756}; })}; invoke(t109754, NM(151), SITE(72602), t109755, uint32_t(3)); }); });
if (less(get(L3_53242, NM(218), SITE(72603)), Value(0.01), 1)) {
{
Value X_53249 = add(x_53243, Value((3.5 * num(m3_53245))));
(void)({ const Value t109762 = ({ const Value t109759[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t109760 = L3_53242; ({ const Value t109761[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t109760, NM(126), SITE(72604), t109761, uint32_t(4)); }); }))))}; call(css12_53241, undefined, t109759, uint32_t(2)); }); set(c2_53240, NM(25), t109762, SITE(72605)); t109762; });
(void)({ const Value t109763 = c2_53240; invoke(t109763, NM(174), SITE(72606), nullptr, uint32_t(0)); });
(void)({ const Value t109764 = c2_53240; ({ const Value t109765[] = {Value((num(X_53249) - (0.25 * num(m3_53245)))), y_53244}; invoke(t109764, NM(181), SITE(72607), t109765, uint32_t(2)); }); });
(void)({ const Value t109766 = c2_53240; ({ const Value t109767[] = {add(X_53249, Value(({ double t109768 = (0.05 * num(m3_53245)); (t109768 * std::sin((num(get(K_53237, NM(148), SITE(72608))) * 9.0))); }))), Value((num(y_53244) - ((0.6 + (0.14 * std::sin((num(get(K_53237, NM(148), SITE(72609))) * 13.0)))) * num(m3_53245))))}; invoke(t109766, NM(180), SITE(72610), t109767, uint32_t(2)); }); });
(void)({ const Value t109769 = c2_53240; ({ const Value t109770[] = {add(X_53249, Value((0.25 * num(m3_53245)))), y_53244}; invoke(t109769, NM(180), SITE(72611), t109770, uint32_t(2)); }); });
(void)({ const Value t109771 = c2_53240; invoke(t109771, NM(176), SITE(72612), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gate 18070
Value w8012(const Call& c) { Globals& G = *now_; (void)c;     Value K_54423 = c[0]; Value X_54424 = c[1]; Value z_54425 = c[2]; Value m3_54426 = c[3]; Value h4_54427 = c[4]; 
Value P15_54428 = f128(K_54423, made(SHAPE(38), {({ const Value t112930 = K_54423; ({ const Value t112931[] = {X_54424, z_54425}; invoke(t112930, NM(311), SITE(74496), t112931, uint32_t(2)); }); }), add(({ const Value t112932 = K_54423; ({ const Value t112933[] = {({ const Value t112934 = get(K_54423, NM(144), SITE(74497)); ({ const Value t112935[] = {add(X_54424, Value(20.0))}; invoke(t112934, NM(40), SITE(74498), t112935, uint32_t(1)); }); }), z_54425}; invoke(t112932, NM(312), SITE(74499), t112933, uint32_t(2)); }); }), Value(2.0)), m3_54426, ({ const Value t112936[] = {K_54423}; call(G.near_492, undefined, t112936, uint32_t(1)); }), get(K_54423, NM(254), SITE(74500)), Value(function(w8013, "r", 1, {h4_54427}, 2))}), undefined); Value s2_54429 = listed({Value(184.0), Value(146.0), Value(118.0)});
(void)({ const Value t112937 = P15_54428; ({ const Value t112938[] = {Value((-4.0)), Value((-0.3)), Value(52.0), Value(6.4), s2_54429}; invoke(t112937, NM(107), SITE(74501), t112938, uint32_t(5)); }); });
(void)({ const Value t112939 = P15_54428; ({ const Value t112940[] = {listed({listed({Value((-4.4)), Value(6.0)}), listed({Value((-3.0)), Value(8.2)}), listed({Value(47.0), Value(8.2)}), listed({Value(48.4), Value(6.0)})}), ({ const Value t112941 = P15_54428; ({ const Value t112942[] = {G.TILE_426}; invoke(t112941, NM(264), SITE(74502), t112942, uint32_t(1)); }); })}; invoke(t112939, NM(260), SITE(74503), t112940, uint32_t(2)); }); });
(void)({ const Value t112943 = P15_54428; ({ const Value t112944[] = {Value((-2.0)), Value(3.6), Value(13.0), Value(1.0), Value(3.8), Value(0.0), Value(0.35), Value(1.3), Value(1.0), made(SHAPE(1325), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t112943, NM(269), SITE(74504), t112944, uint32_t(10)); }); });
for (Walk t112945(listed({Value((-7.0)), Value(45.6)})); t112945.next();) { Value a2_54431 = t112945.now();
{
(void)({ const Value t112946 = P15_54428; ({ const Value t112947[] = {a2_54431, Value((-0.3)), Value(5.0), Value(9.4), s2_54429}; invoke(t112946, NM(270), SITE(74505), t112947, uint32_t(5)); }); });
(void)({ const Value t112948 = P15_54428; ({ const Value t112949[] = {listed({listed({Value((num(a2_54431) - 0.5)), Value(9.0)}), listed({add(a2_54431, Value(2.5)), Value(14.0)}), listed({add(a2_54431, Value(5.5)), Value(9.0)})}), ({ const Value t112950 = P15_54428; ({ const Value t112951[] = {G.TILE_426}; invoke(t112950, NM(264), SITE(74506), t112951, uint32_t(1)); }); })}; invoke(t112948, NM(260), SITE(74507), t112949, uint32_t(2)); }); });
(void)({ const Value t112952 = P15_54428; ({ const Value t112953[] = {add(a2_54431, Value(2.2)), Value(5.4), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.5), Value(1.4), Value(7.0), made(SHAPE(1325), {listed({Value(54.0), Value(48.0), Value(44.0)}), Value(0.0)})}; invoke(t112952, NM(269), SITE(74508), t112953, uint32_t(10)); }); });
}
}
(void)({ const Value t112954 = P15_54428; ({ const Value t112955[] = {Value(15.0), Value((-0.3)), Value(11.0), Value(18.4), s2_54429}; invoke(t112954, NM(107), SITE(74509), t112955, uint32_t(5)); }); });
(void)({ const Value t112956 = P15_54428; ({ const Value t112957[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(26.0), Value(18.0)}), listed({Value(26.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t112956, NM(267), SITE(74510), t112957, uint32_t(3)); }); });
(void)({ const Value t112958 = P15_54428; ({ const Value t112959[] = {listed({listed({listed({Value(15.0), Value(12.0)}), listed({Value(26.0), Value(12.0)})})}), listed({Value(214.0), Value(184.0), Value(150.0)}), Value(1.4)}; invoke(t112958, NM(261), SITE(74511), t112959, uint32_t(3)); }); });
(void)({ const Value t112960 = P15_54428; ({ const Value t112961[] = {Value(17.0), Value(13.0), Value(3.0), Value(1.0), Value(3.1), Value(0.0), Value(1.1), Value(1.9), Value(5.0)}; invoke(t112960, NM(269), SITE(74512), t112961, uint32_t(9)); }); });
(void)({ const Value t112962 = P15_54428; ({ const Value t112963[] = {listed({listed({Value(14.2), Value(18.0)}), listed({Value(17.4), Value(27.0)}), listed({Value(23.6), Value(27.0)}), listed({Value(26.8), Value(18.0)})}), ({ const Value t112964 = P15_54428; ({ const Value t112965[] = {G.TILE_426}; invoke(t112964, NM(264), SITE(74513), t112965, uint32_t(1)); }); })}; invoke(t112962, NM(260), SITE(74514), t112963, uint32_t(2)); }); });
(void)({ const Value t112966 = P15_54428; ({ const Value t112967[] = {Value(19.8), Value(26.8), Value(1.4), Value(2.4), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t112966, NM(107), SITE(74515), t112967, uint32_t(5)); }); });
(void)({ const Value t112968 = P15_54428; ({ const Value t112969[] = {listed({listed({Value(17.6), Value(0.0)}), listed({Value(17.6), Value(3.6)}), listed({Value(20.5), Value(6.0)}), listed({Value(23.4), Value(3.6)}), listed({Value(23.4), Value(0.0)})}), listed({Value(52.0), Value(44.0), Value(40.0)})}; invoke(t112968, NM(260), SITE(74516), t112969, uint32_t(2)); }); });
(void)({ const Value t112970 = P15_54428; ({ const Value t112971[] = {Value(20.5), Value(9.6), Value(1.1), listed({Value(222.0), Value(212.0), Value(188.0)})}; invoke(t112970, NM(246), SITE(74517), t112971, uint32_t(4)); }); });
(void)({ const Value t112972 = P15_54428; ({ const Value t112973[] = {listed({listed({listed({Value(20.5), Value(10.4)}), listed({Value(20.5), Value(9.6)}), listed({Value(21.1), Value(9.3)})})}), listed({Value(60.0), Value(52.0), Value(46.0)}), Value(Jmax(1.0, (0.12 * num(m3_54426))))}; invoke(t112972, NM(261), SITE(74518), t112973, uint32_t(3)); }); });
return undefined;
}
// quayanglers 18716
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value K_54594 = c[0]; Value q2_54595 = c[1]; Value T5_54596 = c[2]; 
Value P15_54597 = f128(K_54594, T5_54596, undefined); Value R4_54598 = ({ const Value t113252 = get(({ Value t113250 = get(K_54594, NM(389), SITE(74714)); element(t113250, get(K_54594, NM(390), SITE(74715))); }), NM(437), SITE(74716)); truthy(t113252) ? t113252 : get(({ Value t113251 = get(K_54594, NM(389), SITE(74717)); element(t113251, get(K_54594, NM(392), SITE(74718))); }), NM(437), SITE(74719)); });
if (((!truthy(({ const Value t113253[] = {K_54594}; call(G.out_742, undefined, t113253, uint32_t(1)); })) || !truthy(R4_54598)) || ({ Value t113256 = ({ const Value t113254 = get(K_54594, NM(78), SITE(74720)); ({ const Value t113255[] = {get(q2_54595, NM(77), SITE(74721)), Value(100.0)}; invoke(t113254, NM(53), SITE(74722), t113255, uint32_t(2)); }); }); less(t113256, add(get(R4_54598, NM(438), SITE(74723)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_54600 = 0.0;
for (; (e_54600 < 3.0); (e_54600 = (e_54600 + 1.0))) {
{
double a2_54601 = ((e_54600 - 1.0) * 4.4);
(void)({ const Value t113258[] = {K_54594, q2_54595, Value(a2_54601), made(SHAPE(1339), {(truthy(double(i32(e_54600) & i32(1.0))) ? TX(696) : TX(921)), TX(55), Value((-1.0)), Value((1.0 + double(i32(e_54600) & i32(1.0)))), ({ Value t113259 = listed({TX(424), TX(6662), TX(1113)}); element(t113259, e_54600); })}), Value(e_54600)}; call(G.one2_744, undefined, t113258, uint32_t(5)); });
(void)({ const Value t113260 = P15_54597; ({ const Value t113261[] = {listed({listed({listed({Value((a2_54601 - 0.4)), Value(0.9)}), listed({Value((a2_54601 - 2.4)), Value(3.1)}), listed({Value((a2_54601 - 3.6)), Value(3.4)})})}), get(P15_54597, NM(254), SITE(74724)), Value(0.9)}; invoke(t113260, NM(261), SITE(74725), t113261, uint32_t(3)); }); });
(void)({ const Value t113262 = P15_54597; ({ const Value t113263[] = {Value((a2_54601 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t113262, NM(107), SITE(74726), t113263, uint32_t(5)); }); });
}
} }
const Value t113264 = K_54594; needObject(t113264); Value c2_54599 = get(t113264, NM(154), SITE(74727));
(void)({ const Value t113265 = c2_54599; invoke(t113265, NM(174), SITE(74728), nullptr, uint32_t(0)); });
{ double e_54602 = 0.0;
for (; (e_54602 < 4.0); (e_54602 = (e_54602 + 1.0))) {
(void)({ const Value t113267 = K_54594; ({ const Value t113268[] = {c2_54599, ({ const Value t113269 = P15_54597; ({ const Value t113270[] = {Value((std::sin(({ double t113271 = (num(get(K_54594, NM(148), SITE(74729))) * 0.5); (t113271 + (e_54602 * 2.0)); })) * 6.0))}; invoke(t113269, NM(108), SITE(74730), t113270, uint32_t(1)); }); }), ({ const Value t113272 = P15_54597; ({ const Value t113273[] = {Value((6.0 + (1.5 * std::sin(({ double t113274 = (num(get(K_54594, NM(148), SITE(74731))) * 0.8); (t113274 + e_54602); })))))}; invoke(t113272, NM(256), SITE(74732), t113273, uint32_t(1)); }); }), Value((0.55 * num(get(P15_54597, NM(250), SITE(74733))))), Value(({ double t113275 = (num(get(K_54594, NM(148), SITE(74734))) * 19.0); (t113275 + e_54602); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t113267, NM(1509), SITE(74735), t113268, uint32_t(8)); }); });
} }
(void)({ const Value t113276 = get(T5_54596, NM(254), SITE(74736)); set(c2_54599, NM(173), t113276, SITE(74737)); t113276; });
(void)({ const double t113277 = 1.1; set(c2_54599, NM(177), Value(t113277), SITE(74738)); t113277; });
(void)({ const Value t113278 = c2_54599; invoke(t113278, NM(178), SITE(74739), nullptr, uint32_t(0)); });
return undefined;
}
// straw 20536
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value id_55088 = c[0]; Value c2_55089 = c[1]; Value doy_55090 = c[2]; Value up6_55091 = c[3]; 
if ((!truthy(element(G.LANDS_782, id_55088)) || less(up6_55091, Value(900.0), 0))) {
return c2_55089;
}
double D10_55092 = (100.0 + ((num(up6_55091) - 900.0) * 0.046)); double k_55093 = ({ Value t114550 = ({ const Value t114546[] = {up6_55091, Value(900.0), Value(1350.0)}; call(G.ease_227, undefined, t114546, uint32_t(3)); }); (num(t114550) * ({ double t114549 = (1.0 - num(({ const Value t114547[] = {doy_55090, Value((D10_55092 - 14.0)), Value((D10_55092 + 12.0))}; call(G.ease_227, undefined, t114547, uint32_t(3)); }))); Jmax(t114549, num(({ const Value t114548[] = {doy_55090, Value((292.0 - ((num(up6_55091) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_227, undefined, t114548, uint32_t(3)); }))); })); });
if ((k_55093 <= 0.0)) {
return c2_55089;
}
double u_55094 = ((0.86 * k_55093) * num(({ const Value t114551[] = {Value(({ Value t114553 = element(c2_55089, 1.0); (num(t114553) - ({ Value t114552 = element(c2_55089, 0.0); Jmax(num(t114552), num(element(c2_55089, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_227, undefined, t114551, uint32_t(3)); }))); double l_55095 = (num(({ Value t114555 = ({ Value t114554 = element(c2_55089, 0.0); add(t114554, element(c2_55089, 1.0)); }); add(t114555, element(c2_55089, 2.0)); })) / 280.0);
return ((u_55094 > 0.0) ? listed({({ const Value t114556[] = {element(c2_55089, 0.0), Value((152.0 * l_55095)), Value(u_55094)}; call(G.mix3_225, undefined, t114556, uint32_t(3)); }), ({ const Value t114557[] = {element(c2_55089, 1.0), Value((128.0 * l_55095)), Value(u_55094)}; call(G.mix3_225, undefined, t114557, uint32_t(3)); }), ({ const Value t114558[] = {element(c2_55089, 2.0), Value((82.0 * l_55095)), Value(u_55094)}; call(G.mix3_225, undefined, t114558, uint32_t(3)); })}) : c2_55089);
}
// function 20767
Value w8174(const Call& c) { (void)c;   const Value c2_55157 = c.fn->held_()[0];  Value q2_55159 = c[0]; Value i_55160 = c[1]; 
return ({ const Value t114626 = c2_55157; const Value t114627 = element(t114626, (truthy(i_55160) ? TX(106) : TX(107))); ({ const Value t114628[] = {element(q2_55159, 0.0), element(q2_55159, 1.0)}; call(t114627, t114626, t114628, uint32_t(2)); }); });
}
// wish 24676
Value w8461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56543 = c[0]; Value p_56544 = c[1]; 
Value v_56545 = (truthy(get(p_56544, NM(1100), SITE(79284))) ? get(o_56543, NM(488), SITE(79280)) : Value(({ double t118323 = ({ Value t118321 = ({ const Value t118319 = self; ({ const Value t118320[] = {p_56544}; invoke(t118319, NM(500), SITE(79281), t118320, uint32_t(1)); }); }); (num(t118321) * num(get(o_56543, NM(196), SITE(79282)))); }); (t118323 * num(({ const Value t118322 = get(o_56543, NM(1071), SITE(79283)); truthy(t118322) ? t118322 : Value(1.0); }))); })));
if (({ Value t118324 = v_56545; less(t118324, get(o_56543, NM(103), SITE(79285)), 1); })) {
(void)(v_56545 = get(o_56543, NM(103), SITE(79286)));
}
if (truthy(get(p_56544, NM(486), SITE(79287)))) {
(void)(v_56545 = Value(({ Value t118326 = v_56545; Jmin(num(t118326), ({ double t118325 = (num(get(p_56544, NM(486), SITE(79288))) / 3.6); (t118325 * num(get(o_56543, NM(499), SITE(79289)))); })); })));
}
if (less(get(p_56544, NM(501), SITE(79290)), Value(0.0001), 1)) {
(void)(v_56545 = Value(({ Value t118328 = v_56545; Jmin(num(t118328), std::sqrt(({ Value t118327 = get(o_56543, NM(109), SITE(79291)); (num(t118327) / num(get(p_56544, NM(501), SITE(79292)))); }))); })));
}
return Value(({ Value t118333 = v_56545; (num(t118333) * (1.0 - num(({ const Value t118332 = ({ Value t118330; t118330 = ({ const Value t118331 = get(get(self, NM(4), SITE(79293)), NM(426), SITE(79294)); if (t118331.none()) goto L118329; get(t118331, NM(500), SITE(79295)); }); L118329: t118330; }); truthy(t118332) ? t118332 : Value(0.0); })))); }));
}
// aside 24874
Value w8486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56666 = c[0]; 
return Value(Jmax(0.0, ({ double t118665 = (Jmin(0.47, num(({ const Value t118662 = self; ({ const Value t118663[] = {o_56666}; invoke(t118662, NM(1349), SITE(79604), t118663, uint32_t(1)); }); }))) + 0.03); (t118665 - std::fabs(({ double t118664 = Jmax(0.0, num(get(self, NM(951), SITE(79605)))); (t118664 - num(get(o_56666, NM(53), SITE(79606)))); }))); })));
}
// ask 25030
Value w8501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_56748 = c[0]; 
Value H6_56749 = get(self, NM(579), SITE(79941));
if (truthy(get(H6_56749, NM(126), SITE(79942)))) {
{
return ({ const Value t118941 = H6_56749; ({ const Value t118942[] = {side7_56748}; invoke(t118941, NM(535), SITE(79943), t118942, uint32_t(1)); }); });
}
}
if (less(side7_56748, Value(0.0), 0)) {
{
Value N8_56750 = get(self, NM(1418), SITE(79944)); Value out10_56751 = ({ const Value t118944 = ({ const Value t118943 = get(self, NM(12), SITE(79945)); truthy(t118943) ? t118943 : Value(less(get(self, NM(945), SITE(79946)), Value(0.0), 1)); }); truthy(t118944) ? t118944 : Value(less(get(self, NM(951), SITE(79947)), Value(0.5), 1)); }); Value busy3_56752 = ({ const bool t118947 = less(N8_56750, Value(2.0), 0); !t118947 ? Value(t118947) : ({ const Value t118945 = get(self, NM(198), SITE(79948)); ({ const Value t118946[] = {Value(function(w8502, "", 1, {self}, 2))}; invoke(t118945, NM(55), SITE(79949), t118946, uint32_t(1)); }); }); });
if (truthy((less(N8_56750, Value(2.0), 0) ? ({ const Value t118948 = out10_56751; truthy(t118948) ? t118948 : Value(!truthy(busy3_56752)); }) : out10_56751))) {
{
(void)({ const Value t118949 = N8_56750; set(H6_56749, NM(140), t118949, SITE(79950)); t118949; });
(void)({ const double t118952 = (less(N8_56750, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t118951 = (num(N8_56750) - 1.0); Jmin(t118951, Jround(({ Value t118950 = get(self, NM(951), SITE(79951)); Jmax(num(t118950), num(get(self, NM(552), SITE(79952)))); }))); }))); set(H6_56749, NM(537), Value(t118952), SITE(79953)); t118952; });
Value ok2_56754 = ({ const Value t118953 = H6_56749; ({ const Value t118954[] = {Value((-1.0))}; invoke(t118953, NM(535), SITE(79954), t118954, uint32_t(1)); }); });
if (truthy(ok2_56754)) {
{
(void)({ const bool t118956 = ({ const bool t118955 = true; set(H6_56749, NM(126), Value(t118955), SITE(79955)); t118955; }); set(self, NM(1786), Value(t118956), SITE(79956)); t118956; });
(void)({ const bool t118957 = false; set(self, NM(12), Value(t118957), SITE(79957)); t118957; });
(void)({ const double t118958 = 0.0; set(self, NM(945), Value(t118958), SITE(79958)); t118958; });
return Value(true);
}
}
if (less(N8_56750, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1418), SITE(79959)), Value(1.0), 1)) {
(void)({ const bool t118959 = less(side7_56748, Value(0.0), 0); set(self, NM(12), Value(t118959), SITE(79960)); t118959; });
} else {
{
(void)({ const bool t118960 = false; set(self, NM(12), Value(t118960), SITE(79961)); t118960; });
(void)({ const double t118961 = (less(side7_56748, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(945), Value(t118961), SITE(79962)); t118961; });
(void)({ const double t118962 = (less(side7_56748, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(941), Value(t118962), SITE(79963)); t118962; });
}
}
return Value(true);
}
// isMassif 25840
Value w8527(const Call& c) { (void)c;     Value land2_57054 = c[0]; Value z_57055 = c[1]; 
return ({ Value t120166; t120166 = element(({ const Value t120167 = get(land2_57054, NM(640), SITE(81509)); if (t120167.none()) goto L120165; get(t120167, NM(641), SITE(81510)); }), z_57055); L120165: t120166; });
}
// sing 26240
Value w8588(const Call& c) { Globals& G = *now_; (void)c;     Value t_57149 = c[0]; 
return made(SHAPE(1416), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t120325[] = {Value((num(t_57149) * 1.5))}; call(G.sin2_1006, undefined, t120325, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t120326[] = {Value(((num(t_57149) * 1.5) + 0.9))}; call(G.sin2_1006, undefined, t120326, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t120327[] = {Value((num(t_57149) * 2.0))}; call(G.sin2_1006, undefined, t120327, uint32_t(1)); })))))});
}
// rake 26272
Value w8611(const Call& c) { Globals& G = *now_; (void)c;     Value t_57171 = c[0]; 
return made(SHAPE(1427), {listed({Value((0.3 + (0.16 * num(({ const Value t120357[] = {Value((num(t_57171) * 2.0))}; call(G.sin2_1006, undefined, t120357, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t120358[] = {Value((num(t_57171) * 2.0))}; call(G.sin2_1006, undefined, t120358, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// grow 29270
Value w8691(const Call& c) { (void)c;     Value l_57405 = c[0]; Value k_57406 = c[1]; Value x_57407 = c[2]; Value y_57408 = c[3]; 
return ({ const Value t120726 = l_57405; ({ const Value t120727[] = {Value(function(w8692, "", 1, {x_57407, k_57406, y_57408}, 2))}; invoke(t120726, NM(16), SITE(81634), t120727, uint32_t(1)); }); });
}
// constructor 30759
Value w8785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t121423 = get(G.STOP_774, NM(879), SITE(82103)); set(self, NM(878), t121423, SITE(82104)); t121423; });
(void)({ const double t121424 = 0.0; set(self, NM(632), Value(t121424), SITE(82105)); t121424; });
(void)({ const Value t121425 = TX(6765); set(self, NM(537), t121425, SITE(82106)); t121425; });
(void)({ const double t121426 = 0.0; set(self, NM(1226), Value(t121426), SITE(82107)); t121426; });
(void)({ const double t121427 = 0.0; set(self, NM(120), Value(t121427), SITE(82108)); t121427; });
return self;
}
// face 30840
Value w8799(const Call& c) { Globals& G = *now_; (void)c;   const Value K_57804 = c.fn->held_()[0];  Value v_57807 = c[0]; 
return ({ const Value t121512 = K_57804; ({ const Value t121513[] = {({ const Value t121514 = K_57804; ({ const Value t121515[] = {({ const Value t121516 = K_57804; ({ const Value t121517[] = {({ const Value t121518 = get(K_57804, NM(186), SITE(82193)); ({ const Value t121519[] = {({ const Value t121520[] = {v_57807}; call(G.hx2_1199, undefined, t121520, uint32_t(1)); })}; invoke(t121518, NM(282), SITE(82194), t121519, uint32_t(1)); }); }), get(get(K_57804, NM(186), SITE(82195)), NM(78), SITE(82196)), Value(0.1)}; invoke(t121516, NM(249), SITE(82197), t121517, uint32_t(3)); }); }), ({ const Value t121521 = K_57804; ({ const Value t121522[] = {({ const Value t121523[] = {v_57807}; call(G.hx2_1199, undefined, t121523, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.2)}; invoke(t121521, NM(249), SITE(82198), t121522, uint32_t(3)); }); }), get(get(K_57804, NM(186), SITE(82199)), NM(218), SITE(82200))}; invoke(t121514, NM(249), SITE(82201), t121515, uint32_t(3)); }); })}; invoke(t121512, NM(248), SITE(82202), t121513, uint32_t(1)); }); });
}
// constructor 30896
Value w8803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_57817 = c[0]; Value spec2_57818 = c[1]; Value seed2_57819 = c[2]; 
(void)({ const Value t121534 = global(NM(50), SITE(82203)); ({ const Value t121535[] = {self, made(SHAPE(1468), {life_57817, spec2_57818, seed2_57819, f785(spec2_57818, seed2_57819), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t121534, NM(443), SITE(82204), t121535, uint32_t(2)); }); });
return self;
}
// shop 32271
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value K_58255 = c[0]; Value i_58256 = c[1]; Value B13_58257 = c[2]; Value T5_58258 = c[3]; 
(void)({ const Value t122992 = B13_58257; ({ const Value t122993[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t122994 = T5_58258; ({ const Value t122995[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t122994, NM(663), SITE(83062), t122995, uint32_t(1)); }); })}; invoke(t122992, NM(229), SITE(83063), t122993, uint32_t(5)); }); });
(void)({ const Value t122996 = B13_58257; ({ const Value t122997[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t122998 = T5_58258; ({ const Value t122999[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t122998, NM(663), SITE(83064), t122999, uint32_t(1)); }); })}; invoke(t122996, NM(229), SITE(83065), t122997, uint32_t(5)); }); });
(void)({ const Value t123000 = T5_58258; ({ const Value t123001[] = {B13_58257}; invoke(t123000, NM(435), SITE(83066), t123001, uint32_t(1)); }); });
(void)({ const Value t123002 = B13_58257; ({ const Value t123003[] = {TX(126), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t123004 = K_58255; ({ const Value t123005[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t123004, NM(248), SITE(83067), t123005, uint32_t(2)); }); })}; invoke(t123002, NM(37), SITE(83068), t123003, uint32_t(5)); }); });
(void)({ const Value t123006[] = {B13_58257, T5_58258, listed({listed({TX(4858), Value((-8.8))}), listed({TX(682), Value(5.1)}), listed({TX(1337), Value(7.95)}), listed({TX(6806), Value(8.6)}), listed({TX(6807), Value(12.9)})})}; call(G.front_1240, undefined, t123006, uint32_t(3)); });
return undefined;
}
// function 32363
Value w8903(const Call& c) { (void)c;     Value g_58291 = c[0]; 
return Value(!truthy(get(g_58291, NM(2888), SITE(83208))));
}
// function 37843
Value w9073(const Call& c) { (void)c;     Value a2_58846 = c[0]; 
return ({ const Value t125949 = a2_58846; ({ const Value t125950[] = {Value(1.0)}; invoke(t125949, NM(951), SITE(85446), t125950, uint32_t(1)); }); });
}
// Y 40006
double f9291(Value v_59549, Value y_59541, Value m3_59542) { 
return (num(y_59541) - (num(v_59549) * num(m3_59542)));
}
Value w9291(const Call& c) { (void)c; const Value y_59541 = c.fn->held_()[0]; const Value m3_59542 = c.fn->held_()[1]; return Value(f9291(c[0], y_59541, m3_59542)); }
// foot2 41237
Value w9388(const Call& c) { (void)c;     Value u_60239 = c[0]; Value duty_60240 = c[1]; Value reach7_60241 = c[2]; Value up6_60242 = c[3]; 
(void)(u_60239 = Value(({ Value t129870 = u_60239; (num(t129870) - std::floor(num(u_60239))); })));
if (less(u_60239, duty_60240, 0)) {
return listed({Value((num(reach7_60241) * (1.0 - ((2.0 * num(u_60239)) / num(duty_60240))))), Value(0.0)});
}
double t_60243 = ({ double t129871 = (num(u_60239) - num(duty_60240)); (t129871 / (1.0 - num(duty_60240))); }); double e_60244 = ((t_60243 * t_60243) * (3.0 - (2.0 * t_60243)));
return listed({Value((num(reach7_60241) * ((2.0 * e_60244) - 1.0))), Value((num(up6_60242) * std::sin((M_PI * t_60243))))});
}
// room 42940
Value w9438(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_60467 = 0.0;
for (Walk t130296(({ const Value t130297 = G.kept3_1425; invoke(t130297, NM(1319), SITE(88867), nullptr, uint32_t(0)); })); t130296.next();) { Value m3_60468 = t130296.now();
(void)(sum5_60467 = ({ double t130299 = sum5_60467; (t130299 + (truthy(m3_60468) ? (({ Value t130298 = get(get(m3_60468, NM(286), SITE(88868)), NM(27), SITE(88869)); (num(t130298) * num(get(get(m3_60468, NM(286), SITE(88870)), NM(40), SITE(88871)))); }) * 8.0) : 0.0)); }));
}
for (Walk t130300(G.kept3_1425); t130300.next();) { const Value t130301 = listOf(t130300.now()); Value k_60469 = element(t130301, 0.0); Value m3_60470 = element(t130301, 1.0);
{
if (({ double t130302 = sum5_60467; (t130302 <= G.ROOM2_1427); })) {
break;
}
if (truthy(({ const Value t130303 = m3_60470; !truthy(t130303) ? t130303 : Value(less(get(G.kept3_1425, NM(192), SITE(88872)), Value(1.0), 1)); }))) {
{
(void)(sum5_60467 = ({ double t130305 = sum5_60467; (t130305 - (({ Value t130304 = get(get(m3_60470, NM(286), SITE(88873)), NM(27), SITE(88874)); (num(t130304) * num(get(get(m3_60470, NM(286), SITE(88875)), NM(40), SITE(88876)))); }) * 8.0)); }));
(void)({ Value t130308 = get(m3_60470, NM(286), SITE(88879)); ({ const double t130307 = ({ const double t130306 = 0.0; set(get(m3_60470, NM(330), SITE(88877)), NM(27), Value(t130306), SITE(88878)); t130306; }); set(t130308, NM(27), Value(t130307), SITE(88880)); t130307; }); });
if (truthy(get(m3_60470, NM(1056), SITE(88881)))) {
(void)({ const double t130309 = 0.0; set(get(m3_60470, NM(1056), SITE(88882)), NM(27), Value(t130309), SITE(88883)); t130309; });
}
(void)({ const Value t130310 = G.kept3_1425; ({ const Value t130311[] = {k_60469}; invoke(t130310, NM(516), SITE(88884), t130311, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// without 43621
Value w9475(const Call& c) { Globals& G = *now_; (void)c;     Value t_60667 = c[0]; Value S37_60668 = c[1]; 
return (truthy(S37_60668) ? ({ const Value t130679 = ({ const Value t130678[] = {t_60667}; call(G.split_1461, undefined, t130678, uint32_t(1)); }); ({ const Value t130680[] = {Value(function(w9476, "", 2, {S37_60668}, 2))}; invoke(t130679, NM(52), SITE(89046), t130680, uint32_t(1)); }); }) : t_60667);
}
// stand 48211
Value w9622(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand2_1697;
}
// wallfan 48217
Value w9628(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1726;
}
// function 48602
Value w9711(const Call& c) { (void)c;   const Value b_61263 = c.fn->held_()[0]; const Value c2_61255 = c.fn->held_()[1]; Box* i_61261 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_61257 = num(c.fn->held_()[3]);  Value v_61265 = c[0]; Value k_61266 = c[1]; 
return Value(({ double t131871 = (num(add(v_61265, element(b_61263, k_61266))) / 2.0); (t131871 + (0.055 * ({ double t131870 = ({ Value t131869 = add(v_61265, element(b_61263, k_61266)); (num(t131869) - num(element(element(c2_61255, Jmod((num(add(i_61261->v, Value(n3_61257))) - 1.0), n3_61257)), k_61266))); }); (t131870 - num(element(element(c2_61255, Jmod(num(add(i_61261->v, Value(2.0))), n3_61257)), k_61266))); }))); }));
}
// function 48715
Value w9737(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_61370 = c.fn->held_()[0]; const Value g_61372 = c.fn->held_()[1];  Value x_61375 = c[0]; Value y_61376 = c[1]; 
(void)(x_61375 = Value((num(x_61375) * num(P15_61370))));
(void)(y_61376 = Value((num(y_61376) * num(P15_61370))));
double i_61377 = std::floor(num(x_61375)); double j_61378 = std::floor(num(y_61376)); double u_61379 = (num(x_61375) - i_61377); double v_61380 = (num(y_61376) - j_61378); double s2_61382 = (((u_61379 * u_61379) * u_61379) * ((u_61379 * ((u_61379 * 6.0) - 15.0)) + 10.0)); double t_61383 = (((v_61380 * v_61380) * v_61380) * ((v_61380 * ((v_61380 * 6.0) - 15.0)) + 10.0));
return ({ const Value t132078[] = {({ const Value t132079[] = {Value(f9738(0.0, 0.0, u_61379, v_61380, j_61378, P15_61370, i_61377, g_61372)), Value(f9738(1.0, 0.0, (u_61379 - 1.0), v_61380, j_61378, P15_61370, i_61377, g_61372)), Value(s2_61382)}; call(G.mix3_225, undefined, t132079, uint32_t(3)); }), ({ const Value t132080[] = {Value(f9738(0.0, 1.0, u_61379, (v_61380 - 1.0), j_61378, P15_61370, i_61377, g_61372)), Value(f9738(1.0, 1.0, (u_61379 - 1.0), (v_61380 - 1.0), j_61378, P15_61370, i_61377, g_61372)), Value(s2_61382)}; call(G.mix3_225, undefined, t132080, uint32_t(3)); }), Value(t_61383)}; call(G.mix3_225, undefined, t132078, uint32_t(3)); });
}
// cb 49018
Value w9756(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61526 = c[0]; Value seed2_61527 = c[1]; Value r_61528 = c[2]; Value p_61529 = c[3]; 
Value l_61530 = Value(array()); double foot8_61531 = 0.115; Value age2_61532 = ({ const Value t132274 = ({ Value t132272; t132272 = ({ const Value t132273 = p_61529; if (t132273.none()) goto L132271; get(t132273, NM(1164), SITE(89720)); }); L132271: t132272; }); !t132274.none() ? t132274 : Value(1.0); }); double x_61533 = (num(W9_61526) * num(({ const Value t132275[] = {Value(0.56), Value(0.64)}; call(r_61528, undefined, t132275, uint32_t(2)); }))); Value k_61534 = (less(age2_61532, Value(0.5), 0) ? ({ const Value t132276[] = {Value(0.7), Value(0.8)}; call(r_61528, undefined, t132276, uint32_t(2)); }) : Value(0.87)); double wa_61535 = ({ double t132278 = (num(W9_61526) * 0.22); Jmin(t132278, num(({ const Value t132277[] = {Value(0.2), Value(0.28)}; call(r_61528, undefined, t132277, uint32_t(2)); }))); });
(void)({ const Value t132279[] = {l_61530, r_61528, Value((x_61533 - (wa_61535 * num(({ const Value t132280[] = {Value(1.5), Value(2.1)}; call(r_61528, undefined, t132280, uint32_t(2)); }))))), Value((x_61533 + (wa_61535 * num(({ const Value t132281[] = {Value(1.7), Value(2.3)}; call(r_61528, undefined, t132281, uint32_t(2)); }))))), Value(foot8_61531), ({ const Value t132282[] = {Value(0.05), Value(0.085)}; call(r_61528, undefined, t132282, uint32_t(2)); }), Value(16.0)}; call(G.bank2_1572, undefined, t132279, uint32_t(7)); });
(void)({ double t132284 = (num(k_61534) - foot8_61531); double t132285 = (3.0 + double(i32((num(call(r_61528, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))); Value t132286 = ({ const Value t132283[] = {Value((-0.1)), Value(0.0)}; call(r_61528, undefined, t132283, uint32_t(2)); }); f1758(l_61530, r_61528, x_61533, foot8_61531, Value(t132284), wa_61535, t132285, t132286, W9_61526, (less(age2_61532, Value(0.5), 0) ? 0.0 : 2.0)); });
{ double i_61536 = 0.0; double n3_61537 = (2.0 + double(i32((num(call(r_61528, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0)));
for (; (i_61536 < n3_61537); (i_61536 = (i_61536 + 1.0))) {
{
double u_61538 = (num(({ double t132289 = i_61536; add(Value(t132289), ({ const Value t132288[] = {Value(0.2), Value(0.8)}; call(r_61528, undefined, t132288, uint32_t(2)); })); })) / n3_61537);
(void)({ double t132296 = ({ double t132293 = ({ double t132291 = (num(k_61534) - foot8_61531); (t132291 * num(({ const Value t132290[] = {Value(0.62), Value(0.16), Value(u_61538)}; call(G.mix3_225, undefined, t132290, uint32_t(3)); }))); }); (t132293 * num(({ const Value t132292[] = {Value(0.8), Value(1.15)}; call(r_61528, undefined, t132292, uint32_t(2)); }))); }); double t132297 = (wa_61535 * num(({ const Value t132294[] = {Value(0.42), Value(0.22), Value(u_61538)}; call(G.mix3_225, undefined, t132294, uint32_t(3)); }))); f1757(l_61530, r_61528, Value((x_61533 + (wa_61535 * (1.05 + (1.15 * u_61538))))), Value(foot8_61531), Value(t132296), t132297, Value(1.9), ({ const Value t132295[] = {Value((-0.2)), Value(0.0)}; call(r_61528, undefined, t132295, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({l_61530, made(SHAPE(1575), {Value(3.0), Value(7.0), Value(foot8_61531), Value(1.0), Value(function(w9757, "calm", 2, {}, 2))}), made(SHAPE(1576), {Value(foot8_61531), Value(1.0), Value(0.08), Value(0.46), Value(0.5), Value(x_61533), Value(wa_61535), k_61534})});
}
// shape11 52170
Value f9965(double a2_62838, double b_62839, double al_62840, Value col_62841, Value c2_62772, double N8_62792, Value hs_62793, double m3_62780, Value K_62770, Value q2_62771, Value time_62777, Value z_62779, double slim4_62786, double H6_62782, double tip2_62785, Value G17_62781) { 
Value l_62842 = f9961((-1.0), a2_62838, hs_62793, m3_62780, K_62770, q2_62771, time_62777, z_62779, slim4_62786, H6_62782, tip2_62785, G17_62781); Value r_62843 = f9961(1.0, b_62839, hs_62793, m3_62780, K_62770, q2_62771, time_62777, z_62779, slim4_62786, H6_62782, tip2_62785, G17_62781);
(void)({ const Value t135830 = c2_62772; invoke(t135830, NM(174), SITE(92349), nullptr, uint32_t(0)); });
(void)({ const Value t135831 = l_62842; ({ const Value t135832[] = {Value(function(w9966, "", 2, {c2_62772}, 2))}; invoke(t135831, NM(21), SITE(92350), t135832, uint32_t(1)); }); });
{ double i_62846 = N8_62792;
for (; (i_62846 >= 0.0); (i_62846 = (i_62846 - 1.0))) {
(void)({ const Value t135834 = c2_62772; ({ const Value t135835[] = {element(element(r_62843, i_62846), 0.0), element(element(r_62843, i_62846), 1.0)}; invoke(t135834, NM(180), SITE(92351), t135835, uint32_t(2)); }); });
} }
(void)({ const Value t135836 = c2_62772; invoke(t135836, NM(179), SITE(92352), nullptr, uint32_t(0)); });
(void)({ const double t135837 = al_62840; set(c2_62772, NM(45), Value(t135837), SITE(92353)); t135837; });
(void)({ const Value t135838 = col_62841; set(c2_62772, NM(25), t135838, SITE(92354)); t135838; });
(void)({ const Value t135839 = c2_62772; invoke(t135839, NM(176), SITE(92355), nullptr, uint32_t(0)); });
return undefined;
}
// high4 52886
double f10019(Value z_63418, Value box10_63402, double E2_63408, Value f3_63403) { 
return ((({ Value t136877 = get(box10_63402, NM(197), SITE(93324)); (num(t136877) * num(add(z_63418, Value(E2_63408)))); }) / num(f3_63403)) + 4.0);
}
// hex2 53972
Value w10141(const Call& c) { (void)c;     Value r_64097 = c[0]; Value t138360 = c[1]; if (t138360.undef()) t138360 = Value(6.0); Value n3_64098 = t138360; 
return ({ const Value t138361 = global(NM(169), SITE(94235)); ({ const Value t138362[] = {made(SHAPE(12), {n3_64098}), Value(function(w10142, "", 2, {n3_64098, r_64097}, 2))}; invoke(t138361, NM(125), SITE(94236), t138362, uint32_t(2)); }); });
}
// state 54188
Value w10169(const Call& c) { (void)c;      
return made(SHAPE(1618), {Value(0.0)});
}
// speck 56146
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value c2_64624 = c[0]; 
Value p_64625 = ({ const Value t139312 = G.specks_1861; ({ const Value t139313[] = {c2_64624}; invoke(t139312, NM(191), SITE(94798), t139313, uint32_t(1)); }); });
if (({ Value t139314 = p_64625; equal(t139314, ({ 0.0; undefined; })); })) {
{
const Value t139315 = f1767(Value(128.0), Value(128.0), undefined, undefined); needObject(t139315); Value can5_64626 = get(t139315, NM(705), SITE(94799)); Value g_64627 = get(t139315, NM(251), SITE(94800)); Value d_64628 = ({ Value t139317; t139317 = ({ const Value t139318 = g_64627; const Value t139319 = get(t139318, NM(658), SITE(94801)); if (t139319.none()) goto L139316; ({ const Value t139320[] = {Value(128.0), Value(128.0)}; call(t139319, t139318, t139320, uint32_t(2)); }); }); L139316: t139317; });
if (truthy(d_64628)) {
{
{ double i_64629 = 0.0;
for (; (i_64629 < 16384.0); (i_64629 = (i_64629 + 1.0))) {
{
double v_64630 = ({ double t139325 = (num(({ Value t139322 = G.GRAIN_231; element(t139322, double(i32((i_64629 * 5.0)) & i32(8191.0))); })) * 128.0); (t139325 + (num(({ Value t139324 = G.GRAIN_231; element(t139324, double(i32(({ double t139323 = (i_64629 * 3.0); (t139323 + (double(i32(i_64629) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_64631 = (i_64629 * 4.0);
(void)({ const double t139326 = v_64630; put(get(d_64628, NM(659), SITE(94802)), Value(o_64631), Value(t139326)); t139326; });
(void)({ const double t139327 = v_64630; put(get(d_64628, NM(659), SITE(94803)), Value((o_64631 + 1.0)), Value(t139327)); t139327; });
(void)({ const double t139328 = v_64630; put(get(d_64628, NM(659), SITE(94804)), Value((o_64631 + 2.0)), Value(t139328)); t139328; });
(void)({ const double t139329 = 255.0; put(get(d_64628, NM(659), SITE(94805)), Value((o_64631 + 3.0)), Value(t139329)); t139329; });
}
} }
(void)({ const Value t139330 = g_64627; ({ const Value t139331[] = {d_64628, Value(0.0), Value(0.0)}; invoke(t139330, NM(660), SITE(94806), t139331, uint32_t(3)); }); });
}
}
(void)(p_64625 = ({ const Value t139338 = ({ const Value t139337 = d_64628; !truthy(t139337) ? t139337 : ({ Value t139333; t139333 = ({ const Value t139334 = c2_64624; const Value t139335 = get(t139334, NM(3016), SITE(94807)); if (t139335.none()) goto L139332; ({ const Value t139336[] = {can5_64626, TX(7315)}; call(t139335, t139334, t139336, uint32_t(2)); }); }); L139332: t139333; }); }); truthy(t139338) ? t139338 : null; }));
(void)({ const Value t139339 = G.specks_1861; ({ const Value t139340[] = {c2_64624, p_64625}; invoke(t139339, NM(194), SITE(94808), t139340, uint32_t(2)); }); });
}
}
return p_64625;
}
// spread 57180
Value w10352(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_65161 = c[0]; Value i_65162 = c[1]; Value k_65163 = c[2]; 
Value a2_65164 = ({ Value t140473 = ({ double t140471 = (num(i_65162) * 0.6180339887); add(Value(t140471), ({ const Value t140470[] = {seed2_65161, Value(966.0), k_65163}; call(G.hash_228, undefined, t140470, uint32_t(3)); })); }); add(t140473, Value((0.07 * (num(({ const Value t140472[] = {seed2_65161, Value(967.0), i_65162}; call(G.hash_228, undefined, t140472, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_65164) - std::floor(num(a2_65164))));
}
// penstock 62318
Value w10401(const Call& c) { Globals& G = *now_; (void)c;     Value K_65551 = c[0]; Value i_65552 = c[1]; Value T5_65553 = c[2]; 
Value g_65554 = ({ const Value t141497 = K_65551; ({ const Value t141498[] = {Value(0.45), get(T5_65553, NM(250), SITE(96127))}; invoke(t141497, NM(30), SITE(96128), t141498, uint32_t(2)); }); }); Value P15_65555 = f128(K_65551, T5_65553, made(SHAPE(1321), {g_65554, Value((less(({ const Value t141499 = T5_65553; ({ const Value t141500[] = {Value(1.0)}; invoke(t141499, NM(152), SITE(96129), t141500, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_65556 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_65557 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R4_65558 = ({ const Value t141503 = get(({ Value t141501 = get(K_65551, NM(389), SITE(96130)); element(t141501, get(K_65551, NM(390), SITE(96131))); }), NM(2943), SITE(96132)); truthy(t141503) ? t141503 : get(({ Value t141502 = get(K_65551, NM(389), SITE(96133)); element(t141502, get(K_65551, NM(392), SITE(96134))); }), NM(2943), SITE(96135)); });
(void)({ const Value t141504 = ups_65556; ({ const Value t141505[] = {Value(function(w10402, "", 2, {hill2_65557, i_65552, ups_65556}, 2))}; invoke(t141504, NM(21), SITE(96136), t141505, uint32_t(1)); }); });
(void)({ const Value t141506 = P15_65555; ({ const Value t141507[] = {hill2_65557, ({ const Value t141508[] = {K_65551, get(i_65552, NM(133), SITE(96137)), (truthy(R4_65558) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__651, undefined, t141508, uint32_t(4)); })}; invoke(t141506, NM(260), SITE(96138), t141507, uint32_t(2)); }); });
(void)({ const Value t141509 = P15_65555; ({ const Value t141510[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t141509, NM(265), SITE(96139), t141510, uint32_t(2)); }); });
(void)({ const Value t141511 = P15_65555; ({ const Value t141512[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t141511, NM(265), SITE(96140), t141512, uint32_t(2)); }); });
if (!truthy(R4_65558)) {
{ double e_65564 = 0.0;
for (; (e_65564 < 26.0); (e_65564 = (e_65564 + 1.0))) {
{
Value u_65565 = ({ const Value t141514[] = {get(i_65552, NM(131), SITE(96141)), Value((80.0 + e_65564))}; call(G.hash_228, undefined, t141514, uint32_t(2)); }); double a2_65566 = (40.0 + (620.0 * num(u_65565))); double b_65567 = (((((a2_65566 < 236.0) ? ((a2_65566 - 10.0) * 0.6) : ((a2_65566 > 450.0) ? (150.0 - ((a2_65566 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t141515[] = {get(i_65552, NM(131), SITE(96142)), Value((110.0 + e_65564))}; call(G.hash_228, undefined, t141515, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_65566 > (130.0 - (b_65567 * 0.2))) || (b_65567 < ((a2_65566 * 0.55) - 14.0)))) {
(void)({ const Value t141516 = P15_65555; ({ const Value t141517[] = {Value(a2_65566), Value(b_65567), Value((15.0 + (7.0 * num(({ const Value t141518[] = {get(i_65552, NM(131), SITE(96143)), Value((140.0 + e_65564))}; call(G.hash_228, undefined, t141518, uint32_t(2)); }))))), TX(109), Value(e_65564)}; invoke(t141516, NM(276), SITE(96144), t141517, uint32_t(5)); }); });
}
}
} }
}
for (Walk t141519(listed({Value(0.0), Value(7.0)})); t141519.next();) { Value d_65568 = t141519.now();
{
(void)({ const Value t141520 = P15_65555; ({ const Value t141521[] = {listed({listed({listed({d_65568, Value(8.0)}), listed({add(Value(34.0), d_65568), Value(44.0)}), listed({add(Value(60.0), d_65568), Value(92.0)}), listed({add(Value(106.0), d_65568), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_65555, NM(250), SITE(96145))))))}; invoke(t141520, NM(261), SITE(96146), t141521, uint32_t(3)); }); });
(void)({ const Value t141522 = P15_65555; ({ const Value t141523[] = {listed({listed({listed({Value((num(d_65568) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_65568), Value(44.0)}), listed({add(Value(59.0), d_65568), Value(92.0)}), listed({add(Value(105.0), d_65568), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t141522, NM(261), SITE(96147), t141523, uint32_t(3)); }); });
}
}
for (Walk t141524(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t141524.next();) { const Value t141525 = listOf(t141524.now()); Value a2_65569 = element(t141525, 0.0); Value b_65570 = element(t141525, 1.0);
(void)({ const Value t141526 = P15_65555; ({ const Value t141527[] = {Value((num(a2_65569) - 3.0)), Value((num(b_65570) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t141526, NM(107), SITE(96148), t141527, uint32_t(5)); }); });
}
(void)({ const Value t141528 = P15_65555; ({ const Value t141529[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t141528, NM(107), SITE(96149), t141529, uint32_t(5)); }); });
(void)({ const Value t141530 = P15_65555; ({ const Value t141531[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t141530, NM(90), SITE(96150), t141531, uint32_t(8)); }); });
(void)({ const Value t141532 = P15_65555; ({ const Value t141533[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_65552, NM(131), SITE(96151)), made(SHAPE(450), {Value(1.0), Value(0.7)})}; invoke(t141532, NM(269), SITE(96152), t141533, uint32_t(10)); }); });
(void)({ const Value t141534 = P15_65555; ({ const Value t141535[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t141534, NM(107), SITE(96153), t141535, uint32_t(5)); }); });
(void)({ const Value t141536 = P15_65555; ({ const Value t141537[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_65555, NM(254), SITE(96154)), Value(1.0)}; invoke(t141536, NM(261), SITE(96155), t141537, uint32_t(3)); }); });
return undefined;
}
// twincastles 62386
Value w10405(const Call& c) { Globals& G = *now_; (void)c;     Value K_65595 = c[0]; Value i_65596 = c[1]; Value T5_65597 = c[2]; 
Value g_65598 = ({ const Value t141628 = K_65595; ({ const Value t141629[] = {Value(0.5), get(T5_65597, NM(250), SITE(96200))}; invoke(t141628, NM(30), SITE(96201), t141629, uint32_t(2)); }); }); Value P15_65599 = f128(K_65595, T5_65597, made(SHAPE(1321), {g_65598, Value((less(({ const Value t141630 = T5_65597; ({ const Value t141631[] = {Value(1.0)}; invoke(t141630, NM(152), SITE(96202), t141631, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_65600 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_65601 = ({ const Value t141632[] = {K_65595, get(i_65596, NM(133), SITE(96203)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__651, undefined, t141632, uint32_t(4)); }); Value green4_65602 = ({ const Value t141633[] = {K_65595, get(i_65596, NM(133), SITE(96204)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__651, undefined, t141633, uint32_t(3)); });
for (Walk t141634(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t141634.next();) { const Value t141635 = listOf(t141634.now()); Value a2_65603 = element(t141635, 0.0); Value w_65604 = element(t141635, 1.0); Value h4_65605 = element(t141635, 2.0);
{
double flat11_65606 = (num(w_65604) * 0.4); Value l_65608 = listed({listed({Value((num(a2_65603) - num(w_65604))), Value((-16.0))})});
{ double e_65614 = 0.0;
for (; (e_65614 <= 40.0); (e_65614 = (e_65614 + 1.0))) {
{
double x_65615 = ({ double t141638 = (num(a2_65603) - num(w_65604)); (t141638 + (({ double t141637 = (2.0 * num(w_65604)); (t141637 * e_65614); }) / 40.0)); });
(void)({ const Value t141639 = l_65608; ({ const Value t141640[] = {listed({Value(x_65615), Value(f10406(Value(x_65615), a2_65603, flat11_65606, w_65604, h4_65605, i_65596))})}; invoke(t141639, NM(2), SITE(96205), t141640, uint32_t(1)); }); });
}
} }
(void)({ const Value t141641 = l_65608; ({ const Value t141642[] = {listed({add(a2_65603, w_65604), Value((-16.0))})}; invoke(t141641, NM(2), SITE(96206), t141642, uint32_t(1)); }); });
(void)({ const Value t141643 = P15_65599; ({ const Value t141644[] = {l_65608, rock3_65601}; invoke(t141643, NM(260), SITE(96207), t141644, uint32_t(2)); }); });
(void)({ const Value t141645 = P15_65599; ({ const Value t141646[] = {({ Arr* t141647 = array(5); t141647->push(listed({add(a2_65603, Value((flat11_65606 * 0.4))), Value((num(h4_65605) - 8.0))})); spread(t141647, ({ const Value t141648 = l_65608; ({ const Value t141649[] = {Value(function(w10407, "", 1, {a2_65603, Value(flat11_65606)}, 2))}; invoke(t141648, NM(52), SITE(96208), t141649, uint32_t(1)); }); })); t141647->push(listed({add(a2_65603, w_65604), Value((-14.0))})); t141647->push(listed({add(a2_65603, Value((num(w_65604) * 0.3))), Value((-14.0))})); t141647->push(listed({add(a2_65603, Value((flat11_65606 * 0.7))), Value((num(h4_65605) * 0.4))})); Value{t141647}; }), Value(0.13)}; invoke(t141645, NM(265), SITE(96209), t141646, uint32_t(2)); }); });
Value g__65609 = listed({listed({Value((num(a2_65603) - num(w_65604))), Value((-16.0))})});
{ double e_65617 = 0.0;
for (; (e_65617 <= 24.0); (e_65617 = (e_65617 + 1.0))) {
{
double x_65618 = ({ double t141652 = (num(a2_65603) - num(w_65604)); (t141652 + (({ double t141651 = (2.0 * num(w_65604)); (t141651 * e_65617); }) / 24.0)); });
(void)({ const Value t141653 = g__65609; ({ const Value t141654[] = {listed({Value(x_65618), Value(({ double t141656 = f10406(Value(x_65618), a2_65603, flat11_65606, w_65604, h4_65605, i_65596); Jmin(t141656, ((num(h4_65605) * (0.2 + (0.26 * num(({ const Value t141655[] = {get(i_65596, NM(131), SITE(96210)), Value(e_65617), add(a2_65603, Value(7.0))}; call(G.hash_228, undefined, t141655, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t141653, NM(2), SITE(96211), t141654, uint32_t(1)); }); });
}
} }
(void)({ const Value t141657 = g__65609; ({ const Value t141658[] = {listed({add(a2_65603, w_65604), Value((-16.0))})}; invoke(t141657, NM(2), SITE(96212), t141658, uint32_t(1)); }); });
(void)({ const Value t141659 = P15_65599; ({ const Value t141660[] = {g__65609, green4_65602, Value(false)}; invoke(t141659, NM(260), SITE(96213), t141660, uint32_t(3)); }); });
Value v_65610 = Value(array());
{ double e_65619 = 0.0;
for (; (e_65619 < 12.0); (e_65619 = (e_65619 + 1.0))) {
{
Value x_65620 = add(a2_65603, Value(({ double t141663 = (num(w_65604) * 1.3); (t141663 * (num(({ const Value t141662[] = {get(i_65596, NM(131), SITE(96214)), Value(e_65619), add(a2_65603, Value(9.0))}; call(G.hash_228, undefined, t141662, uint32_t(3)); })) - 0.5)); }))); double b_65621 = ({ double t141665 = f10406(x_65620, a2_65603, flat11_65606, w_65604, h4_65605, i_65596); (t141665 * (0.6 + (0.3 * num(({ const Value t141664[] = {get(i_65596, NM(131), SITE(96215)), Value(e_65619), add(a2_65603, Value(11.0))}; call(G.hash_228, undefined, t141664, uint32_t(3)); }))))); });
if ((b_65621 > (num(h4_65605) * 0.4))) {
(void)({ const Value t141666 = v_65610; ({ const Value t141667[] = {listed({listed({x_65620, Value(b_65621)}), listed({add(x_65620, Value(1.5)), Value((b_65621 - 6.0))}), listed({Value((num(x_65620) - 1.0)), Value((b_65621 - 13.0))})})}; invoke(t141666, NM(2), SITE(96216), t141667, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t141668 = P15_65599; ({ const Value t141669[] = {v_65610, ({ const Value t141670 = K_65595; ({ const Value t141671[] = {G.BLACK2_423, Value(0.22)}; invoke(t141670, NM(248), SITE(96217), t141671, uint32_t(2)); }); }), Value(0.8)}; invoke(t141668, NM(261), SITE(96218), t141669, uint32_t(3)); }); });
{ double e_65622 = 0.0;
for (; (e_65622 < 14.0); (e_65622 = (e_65622 + 1.0))) {
{
Value x_65623 = add(a2_65603, Value(({ double t141674 = (num(w_65604) * 1.8); (t141674 * (num(({ const Value t141673[] = {get(i_65596, NM(131), SITE(96219)), Value(e_65622), add(a2_65603, Value(13.0))}; call(G.hash_228, undefined, t141673, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t141675 = P15_65599; ({ const Value t141676[] = {x_65623, Value(({ double t141679 = (f10406(x_65623, a2_65603, flat11_65606, w_65604, h4_65605, i_65596) - 3.0); Jmin(t141679, (({ double t141678 = (num(h4_65605) * 0.3); (t141678 * num(({ const Value t141677[] = {get(i_65596, NM(131), SITE(96220)), Value(e_65622), add(a2_65603, Value(15.0))}; call(G.hash_228, undefined, t141677, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t141680[] = {get(i_65596, NM(131), SITE(96221)), Value(e_65622), add(a2_65603, Value(17.0))}; call(G.hash_228, undefined, t141680, uint32_t(3)); }))))), (truthy(Jmod(e_65622, 3.0)) ? TX(86) : TX(92)), Value(Jmod(e_65622, 5.0))}; invoke(t141675, NM(276), SITE(96222), t141676, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t141681 = P15_65599; ({ const Value t141682[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_65600}; invoke(t141681, NM(107), SITE(96223), t141682, uint32_t(5)); }); });
(void)({ const Value t141683 = P15_65599; ({ const Value t141684[] = {listed({({ const Value t141685 = global(NM(169), SITE(96224)); ({ const Value t141686[] = {made(SHAPE(12), {Value(41.0)}), Value(function(w10408, "", 2, {}, 2))}; invoke(t141685, NM(125), SITE(96225), t141686, uint32_t(2)); }); })}), s2_65600, Value(1.2)}; invoke(t141683, NM(261), SITE(96226), t141684, uint32_t(3)); }); });
(void)({ const Value t141687 = P15_65599; ({ const Value t141688[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_65600, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t141687, NM(90), SITE(96227), t141688, uint32_t(8)); }); });
(void)({ const Value t141689 = P15_65599; ({ const Value t141690[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_65600}; invoke(t141689, NM(107), SITE(96228), t141690, uint32_t(5)); }); });
(void)({ const Value t141691 = P15_65599; ({ const Value t141692[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_65596, NM(131), SITE(96229))}; invoke(t141691, NM(269), SITE(96230), t141692, uint32_t(9)); }); });
(void)({ const Value t141693 = P15_65599; ({ const Value t141694[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t141695 = P15_65599; ({ const Value t141696[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t141695, NM(264), SITE(96231), t141696, uint32_t(1)); }); })}; invoke(t141693, NM(260), SITE(96232), t141694, uint32_t(2)); }); });
(void)({ const Value t141697 = P15_65599; ({ const Value t141698[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_65600}; invoke(t141697, NM(260), SITE(96233), t141698, uint32_t(2)); }); });
(void)({ const Value t141699 = P15_65599; ({ const Value t141700[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_65596, NM(131), SITE(96234)), Value(1.0)), made(SHAPE(1326), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t141699, NM(269), SITE(96235), t141700, uint32_t(10)); }); });
(void)({ const Value t141701 = P15_65599; ({ const Value t141702[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t141701, NM(267), SITE(96236), t141702, uint32_t(3)); }); });
(void)({ const Value t141703 = P15_65599; ({ const Value t141704[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t141703, NM(267), SITE(96237), t141704, uint32_t(3)); }); });
return undefined;
}
// shape5 62659
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value X_65768 = c[0]; Value z_65769 = c[1]; Value base10_65770 = c[2]; Value k_65771 = c[3]; Value sd_65772 = c[4]; 
Value n3_65773 = ({ const Value t142123[] = {sd_65772, add(Value(1460.0), k_65771), Value((num(X_65768) / ((num(z_65769) * 0.4) + 160.0)))}; call(G.noise_229, undefined, t142123, uint32_t(3)); }); Value g_65774 = ({ const Value t142124[] = {sd_65772, add(Value(1461.0), k_65771), Value((num(X_65768) / ((num(z_65769) * 0.1) + 40.0)))}; call(G.noise_229, undefined, t142124, uint32_t(3)); }); double off3_65775 = Jmax(0.0, (num(z_65769) - 62.0)); double a2_65776 = ((0.185 * Jmin(off3_65775, 170.0)) + ((1.4 * num(n3_65773)) * Jmin(1.0, (off3_65775 / 60.0)))); double b_65777 = ({ double t142126 = ({ double t142125 = Jmax(0.0, (num(z_65769) - 250.0)); (t142125 * (0.15 + (0.09 * num(n3_65773)))); }); (t142126 + ((0.02 * Jmin(num(z_65769), 900.0)) * num(g_65774))); });
return (less(z_65769, Value(62.0), 0) ? base10_65770 : ({ Value t142127 = add(base10_65770, Value(a2_65776)); add(t142127, Value(Jmin(b_65777, (90.0 + (40.0 * num(n3_65773)))))); }));
}
// P15 62932
Value f10467(Value l_65934, Value f3_65935, Value c2_65908, Value x_65930, double d_65909, double m3_65932, Value y_65931, Value K_65906) { 
(void)({ const Value t142594 = c2_65908; invoke(t142594, NM(174), SITE(96834), nullptr, uint32_t(0)); });
(void)({ const Value t142595 = l_65934; ({ const Value t142596[] = {Value(function(w10468, "", 2, {c2_65908, x_65930, Value(d_65909), Value(m3_65932), y_65931}, 2))}; invoke(t142595, NM(21), SITE(96835), t142596, uint32_t(1)); }); });
(void)({ const Value t142597 = c2_65908; invoke(t142597, NM(179), SITE(96836), nullptr, uint32_t(0)); });
(void)({ const Value t142598 = f3_65935; set(c2_65908, NM(25), t142598, SITE(96837)); t142598; });
(void)({ const Value t142599 = c2_65908; invoke(t142599, NM(176), SITE(96838), nullptr, uint32_t(0)); });
(void)({ const Value t142600 = get(K_65906, NM(254), SITE(96839)); set(c2_65908, NM(173), t142600, SITE(96840)); t142600; });
(void)({ const double t142601 = ((m3_65932 > 2.5) ? 1.0 : 0.7); set(c2_65908, NM(177), Value(t142601), SITE(96841)); t142601; });
(void)({ const Value t142602 = c2_65908; invoke(t142602, NM(178), SITE(96842), nullptr, uint32_t(0)); });
return undefined;
}
// lago 63044
Value w10479(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65981 = c[0]; Value X_65982 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t142722[] = {sd_65981, Value(1421.0), Value((num(X_65982) / 3400.0))}; call(G.noise_229, undefined, t142722, uint32_t(3)); })))));
}
// high4 63179
double f10511(double i_66146, double e_66147, Value d_66135, Value sd_66086, Value i0_66080, double m3_66089) { Globals& G = *now_; 
return (({ double t142993 = Jmin(1.0, (num(element(d_66135, i_66146)) * 5.0)); (t142993 * (5.0 + (8.0 * num(({ const Value t142992[] = {sd_66086, Value(1706.0), add(i0_66080, Value(i_66146)), Value(e_66147)}; call(G.hash_228, undefined, t142992, uint32_t(4)); }))))); }) * m3_66089);
}
// pane2 64592
Value w10648(const Call& c) { Globals& G = *now_; (void)c;     Value K_66667 = c[0]; Value h4_66668 = c[1]; 
return ({ const Value t144071 = K_66667; ({ const Value t144072[] = {({ const Value t144073 = K_66667; ({ const Value t144074[] = {({ const Value t144075 = K_66667; ({ const Value t144076[] = {({ const Value t144077 = get(K_66667, NM(186), SITE(97761)); ({ const Value t144078[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t144077, NM(282), SITE(97762), t144078, uint32_t(1)); }); }), get(get(K_66667, NM(186), SITE(97763)), NM(78), SITE(97764)), Value(0.3)}; invoke(t144075, NM(249), SITE(97765), t144076, uint32_t(3)); }); }), G.WARM11_2075, Value((0.92 * num(({ const Value t144079 = get(K_66667, NM(186), SITE(97766)); ({ const Value t144080[] = {h4_66668, Value(Jmod((num(h4_66668) * 7.31), 1.0))}; invoke(t144079, NM(284), SITE(97767), t144080, uint32_t(2)); }); }))))}; invoke(t144073, NM(249), SITE(97768), t144074, uint32_t(3)); }); })}; invoke(t144071, NM(248), SITE(97769), t144072, uint32_t(1)); }); });
}
// pinyon 64781
Value w10676(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66834 = c[0]; 
double lean5_66835 = ((num(({ const Value t144315[] = {s2_66834, Value(1.0)}; call(G.hash_228, undefined, t144315, uint32_t(2)); })) - 0.5) * 0.12); Value m3_66836 = listed({({ const Value t144316[] = {Value(0.0), Value(0.0), Value(lean5_66835), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2089, undefined, t144316, uint32_t(6)); })}); double n3_66837 = 11.0;
{ double i_66839 = 0.0;
for (; (i_66839 < n3_66837); (i_66839 = (i_66839 + 1.0))) {
{
Value a2_66840 = add(Value((i_66839 * 2.4)), s2_66834); double q2_66841 = std::sqrt(((i_66839 + 0.4) / n3_66837)); double x_66842 = (lean5_66835 + ((std::cos(num(a2_66840)) * 0.34) * q2_66841)); double y_66843 = (0.56 + ((std::sin(num(a2_66840)) * 0.33) * q2_66841));
(void)({ const Value t144318 = m3_66836; ({ const Value t144319[] = {({ const Value t144320[] = {Value(({ double t144321 = (num(s2_66834) * 5.0); (t144321 + i_66839); })), Value(x_66842), Value(y_66843), Value((0.15 + (0.07 * num(({ const Value t144322[] = {s2_66834, Value(i_66839), Value(3.0)}; call(G.hash_228, undefined, t144322, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_2096, undefined, t144320, uint32_t(5)); })}; invoke(t144318, NM(2), SITE(97874), t144319, uint32_t(1)); }); });
}
} }
(void)({ const Value t144323 = m3_66836; ({ const Value t144324[] = {({ const Value t144325[] = {s2_66834, Value(lean5_66835), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_2096, undefined, t144325, uint32_t(5)); })}; invoke(t144323, NM(2), SITE(97875), t144324, uint32_t(1)); }); });
Value g_66838 = ({ const Value t144326[] = {m3_66836}; call(G.many_2087, undefined, t144326, uint32_t(1)); });
(void)({ const Value t144328 = listed({({ const Value t144327[] = {Value(0.0), Value(0.0), Value((lean5_66835 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2089, undefined, t144327, uint32_t(6)); })}); set(g_66838, NM(651), t144328, SITE(97876)); t144328; });
return g_66838;
}
// pinyon 64792
Value w10685(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144336[] = {Value(6.0), G.pinyon_2099}; call(G.set4_2086, undefined, t144336, uint32_t(2)); });
}
// function 65170
Value w10693(const Call& c) { (void)c;   const Value K_66865 = c.fn->held_()[0]; const Value z_66867 = c.fn->held_()[1];  Value X_66873 = c[0]; 
return ({ const Value t144372 = get(K_66865, NM(78), SITE(97895)); ({ const Value t144373[] = {X_66873, z_66867}; invoke(t144372, NM(53), SITE(97896), t144373, uint32_t(2)); }); });
}
// crater 65372
Value w10707(const Call& c) { Globals& G = *now_; (void)c;     Value K_66965 = c[0]; Value i_66966 = c[1]; Value T5_66967 = c[2]; 
const Value t144735 = T5_66967; needObject(t144735); Value r_66968 = get(t144735, NM(152), SITE(98110)); const Value t144736 = K_66965; needObject(t144736); Value c2_66969 = get(t144736, NM(154), SITE(98111)); Value css12_66970 = get(t144736, NM(248), SITE(98112)); Value mixc17_66971 = get(t144736, NM(249), SITE(98113)); Value L3_66972 = get(t144736, NM(186), SITE(98114)); double m3_66973 = (num(get(T5_66967, NM(250), SITE(98115))) * 1.7); Value P15_66974 = ({ const Value t144737[] = {K_66965, get(T5_66967, NM(108), SITE(98116)), add(get(T5_66967, NM(8), SITE(98117)), Value(2.0)), Value(m3_66973), get(T5_66967, NM(48), SITE(98118))}; call(G.pen4_2081, undefined, t144737, uint32_t(5)); }); double w_66975 = 230.0; double h4_66976 = 78.0; Value col_66977 = ({ const Value t144738[] = {({ const Value t144739[] = {({ const Value t144740 = K_66965; ({ const Value t144741[] = {get(i_66966, NM(133), SITE(98119)), ({ const Value t144742 = L3_66972; ({ const Value t144743[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t144742, NM(282), SITE(98120), t144743, uint32_t(1)); }); })}; invoke(t144740, NM(299), SITE(98121), t144741, uint32_t(2)); }); }), get(L3_66972, NM(78), SITE(98122)), Value(0.2)}; call(mixc17_66971, undefined, t144739, uint32_t(3)); })}; call(css12_66970, undefined, t144738, uint32_t(1)); });
(void)({ const Value t144744 = P15_66974; ({ const Value t144745[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t144746[] = {({ const Value t144747[] = {({ const Value t144748 = K_66965; ({ const Value t144749[] = {get(i_66966, NM(133), SITE(98123)), ({ const Value t144750 = L3_66972; ({ const Value t144751[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t144750, NM(282), SITE(98124), t144751, uint32_t(1)); }); })}; invoke(t144748, NM(299), SITE(98125), t144749, uint32_t(2)); }); }), get(L3_66972, NM(78), SITE(98126)), Value(0.2)}; call(mixc17_66971, undefined, t144747, uint32_t(3)); })}; call(css12_66970, undefined, t144746, uint32_t(1)); }), Value(false)}; invoke(t144744, NM(260), SITE(98127), t144745, uint32_t(3)); }); });
(void)({ const Value t144752 = P15_66974; ({ const Value t144753[] = {listed({listed({Value((-w_66975)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_66976 - 6.0))}), listed({Value((-70.0)), Value(h4_66976)}), listed({Value((-30.0)), Value((h4_66976 - 9.0))}), listed({Value(24.0), Value((h4_66976 - 12.0))}), listed({Value(66.0), Value((h4_66976 - 3.0))}), listed({Value(80.0), Value((h4_66976 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_66975), Value(4.0)})}), col_66977}; invoke(t144752, NM(260), SITE(98128), t144753, uint32_t(2)); }); });
(void)({ const Value t144754 = P15_66974; ({ const Value t144755[] = {listed({listed({Value((-70.0)), Value(h4_66976)}), listed({Value((-30.0)), Value((h4_66976 - 9.0))}), listed({Value(24.0), Value((h4_66976 - 12.0))}), listed({Value(66.0), Value((h4_66976 - 3.0))}), listed({Value(30.0), Value((h4_66976 - 20.0))}), listed({Value((-34.0)), Value((h4_66976 - 17.0))})}), ({ const Value t144756[] = {G.BLACK8_2076, Value(0.35)}; call(css12_66970, undefined, t144756, uint32_t(2)); }), Value(false)}; invoke(t144754, NM(260), SITE(98129), t144755, uint32_t(3)); }); });
Value d_66978 = ({ const Value t144757[] = {K_66965}; call(G.sunSide_2107, undefined, t144757, uint32_t(1)); }); Value l_66979 = Value(array());
{ double e_66980 = 0.0;
for (; (e_66980 < 9.0); (e_66980 = (e_66980 + 1.0))) {
{
double a2_66981 = ((-1.0) + (e_66980 / 4.0));
(void)({ const Value t144759 = l_66979; ({ const Value t144760[] = {listed({listed({Value((a2_66981 * 66.0)), Value((h4_66976 - 12.0))}), listed({Value((a2_66981 * (120.0 + (20.0 * num(({ const Value t144761[] = {Value(e_66980)}; call(r_66968, undefined, t144761, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_66981 * (170.0 + (30.0 * num(({ const Value t144762[] = {Value((e_66980 + 9.0))}; call(r_66968, undefined, t144762, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t144759, NM(2), SITE(98130), t144760, uint32_t(1)); }); });
}
} }
(void)({ const Value t144763 = P15_66974; ({ const Value t144764[] = {l_66979, ({ const Value t144765[] = {G.BLACK8_2076, Value(0.22)}; call(css12_66970, undefined, t144765, uint32_t(2)); }), Value(0.8)}; invoke(t144763, NM(261), SITE(98131), t144764, uint32_t(3)); }); });
(void)({ const Value t144766 = P15_66974; ({ const Value t144767[] = {listed({listed({Value((num(d_66978) * (-6.0))), Value((h4_66976 - 13.0))}), listed({Value((num(d_66978) * (-70.0))), Value((h4_66976 - 4.0))}), listed({Value((num(d_66978) * (-84.0))), Value((h4_66976 - 6.0))}), listed({Value((num(d_66978) * (-150.0))), Value(26.0)}), listed({Value((num(d_66978) * (-w_66975))), Value(4.0)}), listed({Value((num(d_66978) * (-40.0))), Value(6.0)}), listed({Value((num(d_66978) * (-30.0))), Value(40.0)})}), ({ const Value t144768[] = {G.BLACK8_2076, Value((0.26 * num(add(Value(0.3), get(L3_66972, NM(277), SITE(98132))))))}; call(css12_66970, undefined, t144768, uint32_t(2)); }), Value(false)}; invoke(t144766, NM(260), SITE(98133), t144767, uint32_t(3)); }); });
return undefined;
}
// nap 65918
Value w10765(const Call& c) { Globals& G = *now_; (void)c;     Value K_67348 = c[0]; Value q2_67349 = c[1]; Value T5_67350 = c[2]; 
Value P15_67351 = ({ const Value t146040[] = {K_67348, q2_67349, T5_67350}; call(G.straight_2118, undefined, t146040, uint32_t(3)); });
(void)({ const Value t146041 = T5_67350; ({ const Value t146042[] = {get(T5_67350, NM(7), SITE(98993)), get(T5_67350, NM(8), SITE(98994)), Value(0.9)}; invoke(t146041, NM(330), SITE(98995), t146042, uint32_t(3)); }); });
(void)({ const Value t146043[] = {K_67348, P15_67351, Value((-0.3)), Value(Jmod(num(get(q2_67349, NM(135), SITE(98996))), 71.0))}; call(G.sleeper_2122, undefined, t146043, uint32_t(4)); });
if (less(({ const Value t146044 = T5_67350; ({ const Value t146045[] = {Value(3.0)}; invoke(t146044, NM(152), SITE(98997), t146045, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t146046[] = {K_67348, P15_67351, Value(2.0), get(q2_67349, NM(135), SITE(98998))}; call(G.lyingDog_2123, undefined, t146046, uint32_t(4)); });
}
if (less(({ const Value t146047 = T5_67350; ({ const Value t146048[] = {Value(4.0)}; invoke(t146047, NM(152), SITE(98999), t146048, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t146049 = P15_67351; ({ const Value t146050[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.54)), Value(0.5)}), listed({Value((-1.42)), Value(0.92)}), listed({Value((-0.98)), Value(0.92)}), listed({Value((-0.86)), Value(0.5)}), listed({Value((-0.9)), Value(0.0)})}), ({ const Value t146051 = T5_67350; ({ const Value t146052[] = {listed({Value(134.0), Value(92.0), Value(62.0)})}; invoke(t146051, NM(176), SITE(99000), t146052, uint32_t(1)); }); })}; invoke(t146049, NM(260), SITE(99001), t146050, uint32_t(2)); }); });
(void)({ const Value t146053 = P15_67351; ({ const Value t146054[] = {listed({listed({listed({Value((-1.54)), Value(0.3)}), listed({Value((-0.86)), Value(0.3)})}), listed({listed({Value((-1.53)), Value(0.66)}), listed({Value((-0.87)), Value(0.66)})})}), get(T5_67350, NM(254), SITE(99002)), Value(0.8)}; invoke(t146053, NM(261), SITE(99003), t146054, uint32_t(3)); }); });
(void)({ const Value t146055 = P15_67351; ({ const Value t146056[] = {Value((-1.32)), Value(0.92), Value(0.1), Value(0.22), ({ const Value t146057 = T5_67350; ({ const Value t146058[] = {listed({Value(90.0), Value(128.0), Value(104.0)})}; invoke(t146057, NM(176), SITE(99004), t146058, uint32_t(1)); }); })}; invoke(t146055, NM(107), SITE(99005), t146056, uint32_t(5)); }); });
}
}
return undefined;
}
// houseboats 68946
Value w11004(const Call& c) { Globals& G = *now_; (void)c;     Value K_68483 = c[0]; Value i_68484 = c[1]; Value T5_68485 = c[2]; 
Value o_68486 = ({ const Value t148565[] = {K_68483, i_68484, T5_68485, Value(0.8), Value(400.0)}; call(G.afloat2_1959, undefined, t148565, uint32_t(5)); });
if (!truthy(o_68486)) {
return undefined;
}
Value P15_68487 = ({ const Value t148566[] = {K_68483, get(o_68486, NM(550), SITE(100480)), made(SHAPE(1632), {get(o_68486, NM(139), SITE(100481)), Value(Jmax(1.0, (2.1 / num(get(o_68486, NM(250), SITE(100482))))))})}; call(G.kit3_2233, undefined, t148566, uint32_t(3)); }); Value q2_68488 = ({ Value t148567 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t148567, Jmod(num(get(i_68484, NM(131), SITE(100483))), 3.0)); });
(void)({ const Value t148568 = P15_68487; ({ const Value t148569[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t148568, NM(260), SITE(100484), t148569, uint32_t(2)); }); });
(void)({ const Value t148570 = P15_68487; ({ const Value t148571[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t148570, NM(107), SITE(100485), t148571, uint32_t(5)); }); });
(void)({ const Value t148572 = P15_68487; ({ const Value t148573[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_68484, NM(131), SITE(100486)), made(SHAPE(458), {Value(0.9)})}; invoke(t148572, NM(269), SITE(100487), t148573, uint32_t(10)); }); });
(void)({ const Value t148574 = P15_68487; ({ const Value t148575[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_68488}; invoke(t148574, NM(107), SITE(100488), t148575, uint32_t(5)); }); });
(void)({ const Value t148576 = P15_68487; ({ const Value t148577[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P15_68487, NM(254), SITE(100489)), Value(0.9)}; invoke(t148576, NM(261), SITE(100490), t148577, uint32_t(3)); }); });
(void)({ const Value t148578 = P15_68487; ({ const Value t148579[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_68488}; invoke(t148578, NM(260), SITE(100491), t148579, uint32_t(2)); }); });
(void)({ const Value t148580 = P15_68487; ({ const Value t148581[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P15_68487, NM(250), SITE(100492))))))}; invoke(t148580, NM(261), SITE(100493), t148581, uint32_t(3)); }); });
if (truthy(({ const Value t148582[] = {K_68483}; call(G.day6_2234, undefined, t148582, uint32_t(1)); }))) {
{ double e_68489 = 0.0;
for (; (e_68489 < 3.0); (e_68489 = (e_68489 + 1.0))) {
(void)({ const Value t148584 = P15_68487; ({ const Value t148585[] = {listed({listed({listed({Value(((-7.0) + (e_68489 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_68489 * 4.0))), Value(5.4)})})}), ({ Value t148586 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t148586, e_68489); }), Value(Jmax(1.6, (0.4 * num(get(P15_68487, NM(250), SITE(100494))))))}; invoke(t148584, NM(261), SITE(100495), t148585, uint32_t(3)); }); });
} }
}
(void)({ const Value t148587 = P15_68487; ({ const Value t148588[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P15_68487, NM(254), SITE(100496)), Value(0.9)}; invoke(t148587, NM(261), SITE(100497), t148588, uint32_t(3)); }); });
(void)({ const Value t148589[] = {K_68483, P15_68487, Value((-11.0)), Value(14.0)}; call(G.wake3_1960, undefined, t148589, uint32_t(4)); });
(void)({ const Value t148590[] = {K_68483, P15_68487, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_433, undefined, t148590, uint32_t(5)); });
(void)({ const double t148591 = 1.0; set(get(K_68483, NM(154), SITE(100498)), NM(45), Value(t148591), SITE(100499)); t148591; });
return undefined;
}
// L3 69738
Value f11078(Value l_68954, double w_68955, Value k_68956, Value c2_68948, Value x_68950, Value d_68946, double m3_68949, Value y_68951, Value K_68943) { 
(void)({ const Value t149967 = c2_68948; invoke(t149967, NM(174), SITE(101312), nullptr, uint32_t(0)); });
(void)({ const Value t149968 = l_68954; ({ const Value t149969[] = {Value(function(w11079, "", 2, {c2_68948, x_68950, d_68946, Value(m3_68949), y_68951}, 2))}; invoke(t149968, NM(21), SITE(101313), t149969, uint32_t(1)); }); });
(void)({ const double t149970 = w_68955; set(c2_68948, NM(177), Value(t149970), SITE(101314)); t149970; });
(void)({ const Value t149975 = ({ const Value t149971 = K_68943; ({ const Value t149972[] = {({ const Value t149973 = get(K_68943, NM(186), SITE(101315)); ({ const Value t149974[] = {k_68956}; invoke(t149973, NM(282), SITE(101316), t149974, uint32_t(1)); }); })}; invoke(t149971, NM(248), SITE(101317), t149972, uint32_t(1)); }); }); set(c2_68948, NM(173), t149975, SITE(101318)); t149975; });
(void)({ const Value t149976 = c2_68948; invoke(t149976, NM(178), SITE(101319), nullptr, uint32_t(0)); });
return undefined;
}
// skaters 70256
Value w11145(const Call& c) { Globals& G = *now_; (void)c;     Value K_69314 = c[0]; Value q2_69315 = c[1]; Value T5_69316 = c[2]; 
Value P15_69317 = f128(K_69314, T5_69316, undefined);
for (Walk t150742(listed({Value((-1.0)), Value(1.0)})); t150742.next();) { Value d_69319 = t150742.now();
(void)({ const Value t150743 = P15_69317; ({ const Value t150744[] = {({ const Value t150745 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t150746[] = {Value(function(w11146, "", 1, {d_69319}, 2))}; invoke(t150745, NM(16), SITE(101858), t150746, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t150743, NM(260), SITE(101859), t150744, uint32_t(2)); }); });
}
Value g_69318 = ({ const Value t150747[] = {K_69314, Value(2.1), Value(2.4), ({ const Value t150748 = T5_69316; ({ const Value t150749[] = {Value(1.0)}; invoke(t150748, NM(152), SITE(101860), t150749, uint32_t(1)); }); })}; call(G.toFro_429, undefined, t150747, uint32_t(4)); });
(void)({ const Value t150750 = P15_69317; ({ const Value t150751[] = {listed({listed({listed({Value((num(get(g_69318, NM(7), SITE(101861))) - 0.4)), Value(0.14)}), listed({add(get(g_69318, NM(7), SITE(101862)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T5_69316, NM(250), SITE(101863))))))}; invoke(t150750, NM(261), SITE(101864), t150751, uint32_t(3)); }); });
for (Walk t150752(listed({Value((-0.24)), Value(0.24)})); t150752.next();) { Value a2_69322 = t150752.now();
(void)({ const Value t150753 = P15_69317; ({ const Value t150754[] = {add(get(g_69318, NM(7), SITE(101865)), a2_69322), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t150753, NM(246), SITE(101866), t150754, uint32_t(5)); }); });
}
(void)({ const Value t150755[] = {K_69314, get(q2_69315, NM(133), SITE(101867)), ({ const Value t150756 = P15_69317; ({ const Value t150757[] = {get(g_69318, NM(7), SITE(101868))}; invoke(t150756, NM(108), SITE(101869), t150757, uint32_t(1)); }); }), ({ const Value t150758 = P15_69317; ({ const Value t150759[] = {Value(0.15)}; invoke(t150758, NM(256), SITE(101870), t150759, uint32_t(1)); }); }), get(q2_69315, NM(135), SITE(101871)), made(SHAPE(1726), {({ const Value t150760 = get(g_69318, NM(139), SITE(101872)); truthy(t150760) ? t150760 : Value(1.0); }), Value(0.88), Value(4.0), TX(2369), TX(1060)})}; call(G.manAt_2260, undefined, t150755, uint32_t(6)); });
(void)({ const Value t150761[] = {K_69314, q2_69315, Value(5.6), made(SHAPE(1727), {Value((-1.0)), Value(0.85), TX(921)}), Value(1.0)}; call(G.one4_2259, undefined, t150761, uint32_t(5)); });
(void)({ const Value t150762[] = {K_69314, q2_69315, Value((-5.4)), made(SHAPE(1721), {Value(1.0), Value(0.86), TX(664)}), Value(2.0)}; call(G.one4_2259, undefined, t150762, uint32_t(5)); });
return undefined;
}
// chipmunk 70544
Value w11178(const Call& c) { Globals& G = *now_; (void)c;     Value K_69489 = c[0]; Value q2_69490 = c[1]; Value T5_69491 = c[2]; 
double u_69492 = Jmod((num(get(K_69489, NM(148), SITE(102114))) * 0.3), 1.0); double a2_69493 = ((-2.0) + (4.0 * num(({ const Value t151199[] = {Value(u_69492), Value(0.3), Value(0.55)}; call(G.ease_227, undefined, t151199, uint32_t(3)); }))));
Value P15_69494 = f128(K_69489, T5_69491, undefined); double h4_69495 = (((u_69492 > 0.3) && (u_69492 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_69489, NM(148), SITE(102115))) * 20.0)))) : 0.0); double up6_69496 = ((u_69492 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t151200 = T5_69491; ({ const Value t151201[] = {({ Value t151202 = get(T5_69491, NM(7), SITE(102116)); add(t151202, Value((a2_69493 * num(get(T5_69491, NM(250), SITE(102117)))))); }), get(T5_69491, NM(8), SITE(102118)), Value(0.16)}; invoke(t151200, NM(330), SITE(102119), t151201, uint32_t(3)); }); });
(void)({ const Value t151203 = P15_69494; ({ const Value t151204[] = {Value(a2_69493), Value(function(w11179, "", 0, {P15_69494, Value(h4_69495), T5_69491, Value(up6_69496)}, 2))}; invoke(t151203, NM(257), SITE(102120), t151204, uint32_t(2)); }); });
return undefined;
}
// blast 70712
Value w11198(const Call& c) { Globals& G = *now_; (void)c;     Value K_69587 = c[0]; Value q2_69588 = c[1]; Value T5_69589 = c[2]; 
double t_69590 = Jmod(num(({ Value t151450 = get(K_69587, NM(148), SITE(102273)); add(t151450, Value((num(({ const Value t151448 = T5_69589; ({ const Value t151449[] = {Value(1.0)}; invoke(t151448, NM(152), SITE(102274), t151449, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_69591 = get(T5_69589, NM(7), SITE(102275)); Value m3_69592 = get(T5_69589, NM(250), SITE(102276));
if ((t_69590 > 30.0)) {
return undefined;
}
Value col_69593 = ({ const Value t151451 = K_69587; ({ const Value t151452[] = {get(get(K_69587, NM(186), SITE(102277)), NM(289), SITE(102278)), ({ const Value t151453 = get(K_69587, NM(186), SITE(102279)); ({ const Value t151454[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t151453, NM(282), SITE(102280), t151454, uint32_t(1)); }); }), Value(0.7)}; invoke(t151451, NM(249), SITE(102281), t151452, uint32_t(3)); }); });
{ double e_69594 = 0.0;
for (; (e_69594 < 9.0); (e_69594 = (e_69594 + 1.0))) {
{
Value u_69595 = ({ const Value t151456[] = {Value(((t_69590 - (e_69594 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp4_224, undefined, t151456, uint32_t(3)); });
if (less(u_69595, Value(0.0), 2)) {
continue;
}
double h4_69596 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_69595) * 3.4))), 3.0))); double a2_69597 = ((e_69594 - 4.0) * 15.0);
(void)({ Value t151461 = get(K_69587, NM(154), SITE(102282)); Value t151462 = add(x_69591, Value(((a2_69597 + (26.0 * num(u_69595))) * num(m3_69592)))); double t151463 = ({ Value t151458 = get(T5_69589, NM(8), SITE(102283)); (num(t151458) - ((6.0 + (h4_69596 * (0.7 + (0.5 * num(({ const Value t151457[] = {Value(e_69594), Value(3.0)}; call(G.hash_228, undefined, t151457, uint32_t(2)); })))))) * num(m3_69592))); }); double t151464 = ((9.0 + (22.0 * num(u_69595))) * num(m3_69592)); double t151465 = ({ double t151460 = (0.62 * (1.0 - num(u_69595))); (t151460 * num(({ const Value t151459[] = {u_69595, Value(0.0), Value(0.02)}; call(G.ease_227, undefined, t151459, uint32_t(3)); }))); }); f68(t151461, t151462, Value(t151463), t151464, col_69593, Value(t151465), Value(e_69594)); });
}
} }
return undefined;
}
// h4 72383
Value f11328(double n4_70372, Value s2_70367) { Globals& G = *now_; 
return ({ const Value t153312[] = {s2_70367, Value(n4_70372)}; call(G.hash_228, undefined, t153312, uint32_t(2)); });
}
// function 73043
Value w11449(const Call& c) { Globals& G = *now_; (void)c;   const Value k_70843 = c.fn->held_()[0]; const Value T5_70837 = c.fn->held_()[1];  Value P15_70844 = c[0]; 
if (less(k_70843, Value(0.3), 0)) {
{
(void)({ const Value t154027[] = {P15_70844, ({ const Value t154028 = T5_70837; ({ const Value t154029[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t154028, NM(176), SITE(103723), t154029, uint32_t(1)); }); }), Value(0.86)}; call(G.can2_2358, undefined, t154027, uint32_t(3)); });
(void)({ const Value t154030 = P15_70844; ({ const Value t154031[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t154032 = T5_70837; ({ const Value t154033[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t154032, NM(176), SITE(103724), t154033, uint32_t(1)); }); })}; invoke(t154030, NM(107), SITE(103725), t154031, uint32_t(5)); }); });
}
} else {
if (less(k_70843, Value(0.55), 0)) {
{
{ double e_70845 = 0.0;
for (; (e_70845 < 3.0); (e_70845 = (e_70845 + 1.0))) {
(void)({ const Value t154035 = P15_70844; ({ const Value t154036[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_70845 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_70845 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_70845 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_70845 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_70845 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_70845 * 0.2)))})}), ({ const Value t154037 = T5_70837; ({ const Value t154038[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t154037, NM(176), SITE(103726), t154038, uint32_t(1)); }); })}; invoke(t154035, NM(260), SITE(103727), t154036, uint32_t(2)); }); });
} }
}
} else {
if (less(k_70843, Value(0.75), 0)) {
(void)({ const Value t154039 = P15_70844; ({ const Value t154040[] = {({ const Value t154041 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t154042[] = {Value(function(w11450, "", 1, {}, 2))}; invoke(t154041, NM(16), SITE(103728), t154042, uint32_t(1)); }); }), ({ const Value t154043 = T5_70837; ({ const Value t154044[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t154043, NM(176), SITE(103729), t154044, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P15_70844, NM(250), SITE(103730))))))}; invoke(t154039, NM(261), SITE(103731), t154040, uint32_t(3)); }); });
}
}
}
return undefined;
}
// school 73591
Value w11521(const Call& c) { Globals& G = *now_; (void)c;     Value K_71220 = c[0]; Value i_71221 = c[1]; Value T5_71222 = c[2]; 
if (!truthy(({ const Value t155204[] = {K_71220, i_71221, Value((-40.0)), Value(40.0)}; call(G.wide2_2373, undefined, t155204, uint32_t(4)); }))) {
return undefined;
}
Value P15_71223 = ({ const Value t155205[] = {K_71220, i_71221, T5_71222}; call(G.at6_2372, undefined, t155205, uint32_t(3)); }); Value wall5_71224 = element(G.STRONG_2343, 7.0); double lit7_71225 = (num(({ const Value t155206[] = {K_71220}; call(G.lampOn2_2370, undefined, t155206, uint32_t(1)); })) * 0.3);
for (Walk t155207(listed({Value((-22.0)), Value(2.0)})); t155207.next();) { Value x_71226 = t155207.now();
{
(void)({ const Value t155208[] = {K_71220, P15_71223, get(T5_71222, NM(255), SITE(104482)), add(get(i_71221, NM(131), SITE(104483)), x_71226), made(SHAPE(1798), {x_71226, Value(19.0), Value(3.0), wall5_71224, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit7_71225), Value(true)})}; call(G.tinhouse_6606, undefined, t155208, uint32_t(5)); });
(void)({ const Value t155209 = P15_71223; ({ const Value t155210[] = {x_71226, Value(0.0), Value(19.0), Value(0.9), ({ const Value t155211 = T5_71222; ({ const Value t155212[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t155211, NM(255), SITE(104484), t155212, uint32_t(1)); }); }), Value(false)}; invoke(t155209, NM(107), SITE(104485), t155210, uint32_t(6)); }); });
}
}
(void)({ const Value t155213 = P15_71223; ({ const Value t155214[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T5_71222, NM(48), SITE(104486)), Value(1.2)}; invoke(t155213, NM(261), SITE(104487), t155214, uint32_t(3)); }); });
{
double w_71227 = (num(get(K_71220, NM(148), SITE(104488))) * 3.0); Value l_71228 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_71229 = 0.0;
for (; (e_71229 <= 6.0); (e_71229 = (e_71229 + 1.0))) {
(void)({ const Value t155216 = l_71228; ({ const Value t155217[] = {listed({Value((24.0 + (e_71229 * 0.45))), Value((7.8 + (0.16 * std::sin((w_71227 - e_71229)))))})}; invoke(t155216, NM(2), SITE(104489), t155217, uint32_t(1)); }); });
} }
{ double e_71230 = 6.0;
for (; (e_71230 >= 0.0); (e_71230 = (e_71230 - 1.0))) {
(void)({ const Value t155219 = l_71228; ({ const Value t155220[] = {listed({Value((24.0 + (e_71230 * 0.45))), Value((6.4 + (0.16 * std::sin((w_71227 - e_71230)))))})}; invoke(t155219, NM(2), SITE(104490), t155220, uint32_t(1)); }); });
} }
(void)({ const Value t155221 = P15_71223; ({ const Value t155222[] = {l_71228, ({ const Value t155223 = T5_71222; ({ const Value t155224[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t155223, NM(255), SITE(104491), t155224, uint32_t(1)); }); })}; invoke(t155221, NM(260), SITE(104492), t155222, uint32_t(2)); }); });
}
if (less(({ const Value t155225 = T5_71222; ({ const Value t155226[] = {Value(2.0)}; invoke(t155225, NM(152), SITE(104493), t155226, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t155227 = P15_71223; ({ const Value t155228[] = {TX(8069), Value(11.5), Value(3.2), Value(1.05), ({ const Value t155229 = K_71220; ({ const Value t155230[] = {G.WHITE11_2340, Value(0.85)}; invoke(t155229, NM(248), SITE(104494), t155230, uint32_t(2)); }); })}; invoke(t155227, NM(37), SITE(104495), t155228, uint32_t(5)); }); });
}
(void)f2705(K_71220, P15_71223, get(T5_71222, NM(255), SITE(104496)), (-25.0), 0.8);
(void)({ double t155231 = (num(get(i_71221, NM(77), SITE(104497))) - 1.4); double t155232 = (num(get(i_71221, NM(133), SITE(104498))) - 3.0); Value t155233 = get(i_71221, NM(131), SITE(104499)); f2711(K_71220, TX(2027), Value(t155231), Value(t155232), Value(7.0), t155233, get(T5_71222, NM(255), SITE(104500)), undefined, undefined); });
(void)({ const Value t155234[] = {K_71220, ({ const Value t155235[] = {K_71220, get(i_71221, NM(131), SITE(104501)), Value(1.4)}; call(G.day10_2335, undefined, t155235, uint32_t(3)); }), Value(function(w11522, "", 0, {K_71220, i_71221}, 2))}; call(G.show_2337, undefined, t155234, uint32_t(3)); });
return undefined;
}
// pots 75087
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71872 = c[0]; 
const Value t157336 = S37_71872; needObject(t157336); Value P15_71873 = get(t157336, NM(663), SITE(105903)); Value mat5_71874 = get(t157336, NM(255), SITE(105904)); Value r_71875 = get(t157336, NM(152), SITE(105905));
{ double e_71881 = 0.0;
for (; (e_71881 < 5.0); (e_71881 = (e_71881 + 1.0))) {
(void)({ double t157340 = ((-1.9) + (e_71881 * 0.84)); f11661(t157340, 0.0, 0.78, ({ Value t157339 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t157339, Jmod(num(({ double t157338 = e_71881; add(Value(t157338), get(S37_71872, NM(135), SITE(105906))); })), 3.0)); }), P15_71873, mat5_71874); });
} }
{ double e_71882 = 0.0;
for (; (e_71882 < 3.0); (e_71882 = (e_71882 + 1.0))) {
(void)({ double t157343 = ((-1.3) + (e_71882 * 0.92)); f11661(t157343, 0.7, 0.62, ({ Value t157342 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t157342, e_71882); }), P15_71873, mat5_71874); });
} }
(void)({ const Value t157344 = S37_71872; ({ const Value t157345[] = {Value(function(w11662, "", 0, {P15_71873, mat5_71874}, 2))}; invoke(t157344, NM(1064), SITE(105907), t157345, uint32_t(1)); }); });
(void)({ const Value t157346[] = {S37_71872, Value(1.3)}; call(G.seller_2407, undefined, t157346, uint32_t(2)); });
(void)({ const Value t157347[] = {S37_71872, listed({Value((-2.7))})}; call(G.buyers_2408, undefined, t157347, uint32_t(2)); });
if (less(({ const Value t157348[] = {Value(4.0)}; call(r_71875, undefined, t157348, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t157349[] = {S37_71872, Value(0.8), ({ const Value t157350 = S37_71872; ({ const Value t157351[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157350, NM(946), SITE(105908), t157351, uint32_t(2)); }); })}; call(G.sunshade_6628, undefined, t157349, uint32_t(3)); });
}
return undefined;
}
// text 75456
Value w11706(const Call& c) { (void)c;   const Value m3_71995 = c.fn->held_()[0]; const Value K_71992 = c.fn->held_()[1]; const Value c2_71998 = c.fn->held_()[2]; const Value X_71999 = c.fn->held_()[3]; const Value Y_72000 = c.fn->held_()[4]; const Value x_71993 = c.fn->held_()[5]; const Value dir_71997 = c.fn->held_()[6]; const Value y_71994 = c.fn->held_()[7];  Value t_72029 = c[0]; Value a2_72030 = c[1]; Value b_72031 = c[2]; Value h4_72032 = c[3]; Value col_72033 = c[4]; Value t157769 = c[5]; if (t157769.undef()) t157769 = TX(11); Value al_72034 = t157769; Value t157770 = c[6]; if (t157770.undef()) t157770 = Value(700.0); Value w_72035 = t157770; 
if (((num(h4_72032) * num(m3_71995)) < 3.4)) {
return undefined;
}
(void)({ const Value t157773 = ({ const Value t157771 = K_71992; ({ const Value t157772[] = {Value((num(h4_72032) * num(m3_71995))), w_72035}; invoke(t157771, NM(298), SITE(106158), t157772, uint32_t(2)); }); }); set(c2_71998, NM(24), t157773, SITE(106159)); t157773; });
(void)({ const Value t157774 = al_72034; set(c2_71998, NM(28), t157774, SITE(106160)); t157774; });
(void)({ const Value t157775 = col_72033; set(c2_71998, NM(25), t157775, SITE(106161)); t157775; });
(void)({ const Value t157776 = c2_71998; ({ const Value t157777[] = {t_72029, f11699(a2_72030, x_71993, m3_71995, dir_71997), Value(f11700(b_72031, y_71994, m3_71995))}; invoke(t157776, NM(29), SITE(106162), t157777, uint32_t(3)); }); });
(void)({ const Value t157778 = TX(12); set(c2_71998, NM(28), t157778, SITE(106163)); t157778; });
return undefined;
}
// areca 75739
Value w11742(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158155[] = {Value(4.0), ({ const Value t158156[] = {G.areca_2446}; call(G.mid3_2458, undefined, t158156, uint32_t(1)); })}; call(G.set7_2437, undefined, t158155, uint32_t(2)); });
}
// reed 75739
Value w11749(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t158168[] = {Value(5.0), G.reed2_2453}; call(G.set7_2437, undefined, t158168, uint32_t(2)); });
}
// elephant 77474
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value K_73112 = c[0]; Value q2_73113 = c[1]; Value T5_73114 = c[2]; 
double dir_73115 = (less(({ const Value t160707 = T5_73114; ({ const Value t160708[] = {Value(1.0)}; invoke(t160707, NM(152), SITE(107993), t160708, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73116 = (Jmod(({ double t160711 = (num(get(K_73112, NM(148), SITE(107994))) * 0.9); (t160711 + (num(({ const Value t160709 = T5_73114; ({ const Value t160710[] = {Value(2.0)}; invoke(t160709, NM(152), SITE(107995), t160710, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_73117 = add(get(q2_73113, NM(77), SITE(107996)), Value((dir_73115 * u_73116))); const Value t160713 = listOf(({ const Value t160712[] = {K_73112, X_73117, get(q2_73113, NM(133), SITE(107997))}; call(G.foot4_2475, undefined, t160712, uint32_t(3)); })); Value x_73118 = element(t160713, 0.0); Value y_73119 = element(t160713, 1.0); Value m3_73120 = element(t160713, 2.0); Value P15_73121 = ({ const Value t160714[] = {K_73112, x_73118, y_73119, m3_73120, get(T5_73114, NM(254), SITE(107998)), Value(dir_73115)}; call(G.pen5_2429, undefined, t160714, uint32_t(6)); }); Value f3_73122 = get(T5_73114, NM(176), SITE(107999));
(void)({ const Value t160715 = K_73112; ({ const Value t160716[] = {TX(1206), X_73117, get(q2_73113, NM(133), SITE(108000)), made(SHAPE(1828), {Value(dir_73115), Value((u_73116 * 1.1)), Value((0.1 * std::sin((num(get(K_73112, NM(148), SITE(108001))) * 0.4)))), TX(8143), TX(8144), Value((num(get(K_73112, NM(148), SITE(108002))) * 0.9)), TX(8145)})}; invoke(t160715, NM(973), SITE(108003), t160716, uint32_t(4)); }); });
(void)({ const Value t160717 = P15_73121; ({ const Value t160718[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t160719[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_73122, undefined, t160719, uint32_t(1)); })}; invoke(t160717, NM(107), SITE(108004), t160718, uint32_t(5)); }); });
{ double e_73123 = 0.0;
for (; (e_73123 < 5.0); (e_73123 = (e_73123 + 1.0))) {
(void)({ const Value t160721 = P15_73121; ({ const Value t160722[] = {listed({listed({Value(((-1.1) + (e_73123 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_73123 * 0.26))), Value(3.5), Value(((-0.8) + (e_73123 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_73123 * 0.26))), Value(3.1)})}), ({ const Value t160723[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_73122, undefined, t160723, uint32_t(1)); })}; invoke(t160721, NM(501), SITE(108005), t160722, uint32_t(2)); }); });
} }
(void)({ const Value t160724 = P15_73121; ({ const Value t160725[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t160726[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_73122, undefined, t160726, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_73120))))}; invoke(t160724, NM(261), SITE(108006), t160725, uint32_t(3)); }); });
(void)({ const Value t160727 = P15_73121; ({ const Value t160728[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t160729[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73122, undefined, t160729, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_73120))))}; invoke(t160727, NM(261), SITE(108007), t160728, uint32_t(3)); }); });
(void)({ const Value t160730 = P15_73121; ({ const Value t160731[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t160732[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_73122, undefined, t160732, uint32_t(1)); })}; invoke(t160730, NM(260), SITE(108008), t160731, uint32_t(2)); }); });
(void)({ const Value t160733 = P15_73121; ({ const Value t160734[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t160735[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73122, undefined, t160735, uint32_t(1)); })}; invoke(t160733, NM(246), SITE(108009), t160734, uint32_t(4)); }); });
(void)({ const Value t160736[] = {K_73112, ({ const Value t160737 = P15_73121; ({ const Value t160738[] = {Value(0.86)}; invoke(t160737, NM(108), SITE(108010), t160738, uint32_t(1)); }); }), y_73119, m3_73120, Value(3.44), Value(0.26)}; call(G.cone4_2474, undefined, t160736, uint32_t(6)); });
return undefined;
}
// at15 79284
Value f11954(double a2_73891, Value z_73892, Value K_73865, Value X_73873, Value H6_73876) { 
return listed({({ const Value t162952 = K_73865; ({ const Value t162953[] = {add(X_73873, Value(a2_73891)), z_73892}; invoke(t162952, NM(311), SITE(109391), t162953, uint32_t(2)); }); }), add(({ const Value t162954 = K_73865; ({ const Value t162955[] = {H6_73876, z_73892}; invoke(t162954, NM(312), SITE(109392), t162955, uint32_t(2)); }); }), Value(1.0))});
}
// seaglow 79768
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value K_74219 = c[0]; Value q2_74220 = c[1]; Value T5_74221 = c[2]; 
const Value t163923 = K_74219; needObject(t163923); Value c2_74222 = get(t163923, NM(154), SITE(110003)); Value css12_74223 = get(t163923, NM(248), SITE(110004)); Value L3_74224 = get(t163923, NM(186), SITE(110005)); Value time_74225 = get(t163923, NM(148), SITE(110006));
{ double j_74226 = 0.0;
for (; (j_74226 < 60.0); (j_74226 = (j_74226 + 1.0))) {
{
double z_74227 = (104.0 + (60.0 * Jpow(num(({ const Value t163925[] = {get(q2_74220, NM(135), SITE(110007)), Value(j_74226)}; call(G.hash_228, undefined, t163925, uint32_t(2)); })), 2.0))); Value X_74228 = ({ Value t163927 = get(q2_74220, NM(77), SITE(110008)); add(t163927, Value(((num(({ const Value t163926[] = {get(q2_74220, NM(135), SITE(110009)), Value(j_74226), Value(1.0)}; call(G.hash_228, undefined, t163926, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_74229 = Jpow(Jmax(0.0, std::sin(({ double t163929 = ((num(time_74225) * 1.1) + (z_74227 * 0.3)); (t163929 + (2.0 * num(({ const Value t163928[] = {get(q2_74220, NM(135), SITE(110010)), Value(j_74226), Value(2.0)}; call(G.hash_228, undefined, t163928, uint32_t(3)); })))); }))), 3.0); Value x_74230 = ({ const Value t163930 = K_74219; ({ const Value t163931[] = {X_74228, Value(z_74227)}; invoke(t163930, NM(311), SITE(110011), t163931, uint32_t(2)); }); }); Value y_74231 = ({ const Value t163932 = K_74219; ({ const Value t163933[] = {Value(0.0), Value(z_74227)}; invoke(t163932, NM(312), SITE(110012), t163933, uint32_t(2)); }); });
if (((((p_74229 < 0.05) || less(x_74230, get(get(K_74219, NM(107), SITE(110013)), NM(7), SITE(110014)), 0)) || less(x_74230, get(K_74219, NM(315), SITE(110015)), 1)) || less(({ const Value t163934 = get(K_74219, NM(78), SITE(110016)); ({ const Value t163935[] = {X_74228, Value(104.0)}; invoke(t163934, NM(53), SITE(110017), t163935, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t163937 = ({ const Value t163936[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_74229) * num(get(L3_74224, NM(218), SITE(110018)))))}; call(css12_74223, undefined, t163936, uint32_t(2)); }); set(c2_74222, NM(25), t163937, SITE(110019)); t163937; });
(void)({ const Value t163938 = c2_74222; ({ const Value t163939[] = {Value(((num(x_74230) - 2.0) - (3.0 * p_74229))), y_74231, Value((4.0 + (7.0 * p_74229))), Value(1.1)}; invoke(t163938, NM(44), SITE(110020), t163939, uint32_t(4)); }); });
}
} }
(void)({ T5_74221; undefined; });
return undefined;
}
// function 81094
Value w12096(const Call& c) { (void)c;   const double n3_74925 = num(c.fn->held_()[0]); const Value K_74919 = c.fn->held_()[1]; const Value q2_74920 = c.fn->held_()[2]; const double dir_74922 = num(c.fn->held_()[3]); const Value u_74923 = c.fn->held_()[4];   
{ double j_74926 = 0.0;
for (; (j_74926 < n3_74925); (j_74926 = (j_74926 + 1.0))) {
(void)({ const Value t165902 = K_74919; ({ const Value t165903[] = {((j_74926 == (n3_74925 - 1.0)) ? TX(1876) : TX(1212)), ({ Value t165904 = get(q2_74920, NM(77), SITE(111133)); add(t165904, Value((dir_74922 * (num(u_74923) - (j_74926 * 2.7))))); }), ({ Value t165905 = get(q2_74920, NM(133), SITE(111134)); add(t165905, Value((Jmod(j_74926, 3.0) * 0.9))); }), made(SHAPE(1846), {Value(dir_74922), Value(({ double t165906 = (num(u_74923) * 1.6); (t165906 + j_74926); })), ({ Value t165907 = get(K_74919, NM(148), SITE(111135)); add(t165907, Value(j_74926)); }), TX(7507), Value(double(i32(j_74926) & i32(3.0)))})}; invoke(t165902, NM(973), SITE(111136), t165903, uint32_t(4)); }); });
} }
(void)({ Value t165909 = ({ Value t165908 = get(q2_74920, NM(77), SITE(111137)); add(t165908, Value((dir_74922 * num(add(u_74923, Value(3.0)))))); }); Value t165910 = get(q2_74920, NM(133), SITE(111138)); Value t165911 = get(q2_74920, NM(135), SITE(111139)); f2985(K_74919, t165909, t165910, t165911, dir_74922, Value((num(u_74923) * 4.2))); });
(void)({ Value t165913 = ({ Value t165912 = get(q2_74920, NM(77), SITE(111140)); add(t165912, Value((dir_74922 * ((num(u_74923) - (n3_74925 * 2.7)) - 0.6)))); }); double t165914 = (num(get(q2_74920, NM(133), SITE(111141))) - 0.3); Value t165915 = add(get(q2_74920, NM(135), SITE(111142)), Value(1.0)); f2985(K_74919, t165913, Value(t165914), t165915, dir_74922, Value(((num(u_74923) * 4.2) + 1.0))); });
return undefined;
}
// sand2 81364
Value w12139(const Call& c) { Globals& G = *now_; (void)c;     Value X_75184 = c[0]; Value z_75185 = c[1]; Value base10_75186 = c[2]; Value k_75187 = c[3]; Value sd_75188 = c[4]; 
Value n3_75189 = ({ const Value t166452[] = {sd_75188, k_75187, X_75184, z_75185}; call(G.roll2_2585, undefined, t166452, uint32_t(4)); }); double off3_75190 = Jmax(0.0, (num(z_75185) - 45.0)); Value low9_75191 = add(add(base10_75186, Value(((num(({ const Value t166453[] = {Value(off3_75190), Value(10.0), Value(200.0)}; call(G.ease_227, undefined, t166453, uint32_t(3)); })) * 1.2) * num(n3_75189)))), Value((off3_75190 * 0.003)));
if (less(z_75185, Value(420.0), 0)) {
return low9_75191;
}
double w_75192 = ((num(z_75185) * 0.2) + 260.0); double a2_75193 = (1.0 - std::fabs(num(({ const Value t166454[] = {sd_75188, add(k_75187, Value(100.0)), Value((num(X_75184) / w_75192))}; call(G.noise_229, undefined, t166454, uint32_t(3)); })))); double b_75194 = (1.0 - std::fabs(num(({ const Value t166455[] = {sd_75188, add(k_75187, Value(120.0)), Value((num(X_75184) / (w_75192 * 0.42)))}; call(G.noise_229, undefined, t166455, uint32_t(3)); })))); Value on13_75195 = ({ const Value t166456[] = {({ const Value t166457[] = {sd_75188, add(k_75187, Value(160.0)), Value((num(X_75184) / 5200.0))}; call(G.noise_229, undefined, t166457, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_227, undefined, t166456, uint32_t(3)); }); double tall2_75196 = (less(z_75185, Value(700.0), 0) ? 26.0 : (less(z_75185, Value(1300.0), 0) ? 70.0 : (less(z_75185, Value(2600.0), 0) ? 130.0 : (less(z_75185, Value(5000.0), 0) ? 200.0 : (less(z_75185, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_75191, Value(({ double t166458 = ((tall2_75196 * num(on13_75195)) * ((0.1 + (0.66 * Jpow(a2_75193, 2.2))) + (((0.26 * b_75194) * b_75194) * a2_75193))); (t166458 * (less(z_75185, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// function 82694
Value w12200(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_75292 = c.fn->held_()[0]; const Value K_75295 = c.fn->held_()[1];   
{ double e_75296 = 0.0;
for (; (e_75296 < 5.0); (e_75296 = (e_75296 + 1.0))) {
{
double x_75297 = ((-1.55) + (e_75296 * 0.7));
(void)f2779(S37_75292, x_75297, 0.04, 0.64, 0.16, undefined);
(void)({ double t166636 = (0.24 + (0.14 * num(({ const Value t166632 = S37_75292; ({ const Value t166633[] = {Value((20.0 + e_75296))}; invoke(t166632, NM(152), SITE(111556), t166633, uint32_t(1)); }); })))); Value t166637 = ({ Value t166635 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t166635, Jmod(double(i32(num(({ double t166634 = e_75296; add(Value(t166634), get(S37_75292, NM(135), SITE(111557))); }))) & i32(31.0)), 5.0)); }); f2777(S37_75292, x_75297, 0.18, 0.56, t166636, t166637, 5.0, (e_75296 * 7.0)); });
}
} }
(void)({ const Value t166638[] = {K_75295, add(get(S37_75292, NM(108), SITE(111558)), Value(2.2)), add(get(S37_75292, NM(133), SITE(111559)), Value(0.2)), Value(double(i32(num(get(S37_75292, NM(135), SITE(111560)))) & i32(4095.0))), made(SHAPE(1335), {Value((-1.0)), TX(921)})}; call(G.farmer_2477, undefined, t166638, uint32_t(5)); });
return undefined;
}
// clouds 83140
Value w12272(const Call& c) { Globals& G = *now_; (void)c;     Value X_75564 = c[0]; Value z_75565 = c[1]; Value base10_75566 = c[2]; Value k_75567 = c[3]; Value sd_75568 = c[4]; 
Value n3_75569 = ({ const Value t167334[] = {sd_75568, k_75567, X_75564, Value(((num(z_75565) * 0.42) + 230.0)), Value(((num(z_75565) * 0.15) + 70.0)), Value(((num(z_75565) * 0.05) + 22.0))}; call(G.N3_2641, undefined, t167334, uint32_t(6)); }); double off3_75570 = Jmax(0.0, (num(z_75565) - 38.0)); Value open11_75571 = ({ const Value t167335[] = {z_75565, Value(function(w12273, "", 1, {sd_75568, X_75564}, 2))}; call(G.softly_2647, undefined, t167335, uint32_t(2)); }); Value r_75572 = ({ const Value t167336[] = {sd_75568, add(k_75567, Value(100.0)), X_75564, Value(((num(z_75565) * 0.28) + 700.0))}; call(G.ridge5_2642, undefined, t167336, uint32_t(4)); });
if (less(z_75565, Value(60.0), 0)) {
return Value((num(base10_75566) - ((off3_75570 * 0.5) * num(open11_75571))));
}
Value hill2_75573 = ({ Value t167337 = add(base10_75566, Value(((Jmin(off3_75570, 1100.0) * 0.36) * (0.75 + (0.7 * num(n3_75569)))))); add(t167337, Value((Jmax(0.0, (num(z_75565) - 2200.0)) * 0.02))); }); double cape2_75574 = (num(({ const Value t167338[] = {sd_75568, add(k_75567, Value(200.0)), Value((num(X_75564) / ((num(z_75565) * 0.5) + 800.0)))}; call(G.noise_229, undefined, t167338, uint32_t(3)); })) - 0.06); Value out10_75575 = (less(z_75565, Value(2000.0), 0) ? Value(({ Value t167340 = ({ const Value t167339[] = {Value(20.0), z_75565}; call(G.deep2_2646, undefined, t167339, uint32_t(2)); }); Jmax(num(t167340), (num(base10_75566) - (off3_75570 * (0.62 + (0.35 * num(n3_75569)))))); })) : ((cape2_75574 > 0.0) ? Value(({ double t167341 = ((1.0 - std::exp(((-cape2_75574) * 4.2))) * (less(z_75565, Value(20000.0), 1) ? 900.0 : 620.0)); (t167341 * (0.55 + (0.6 * num(r_75572)))); })) : ({ const Value t167342[] = {Value(25.0), z_75565}; call(G.deep2_2646, undefined, t167342, uint32_t(2)); })));
return ({ const Value t167343[] = {hill2_75573, out10_75575, open11_75571}; call(G.mix3_225, undefined, t167343, uint32_t(3)); });
}
// function 84472
Value w12354(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75802 = c.fn->held_()[0];  Value _2_75803 = c[0]; Value e_75804 = c[1]; 
double a2_75805 = ((((num(e_75804) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_75806 = ({ double t167679 = (1.0 + ((0.13 * (num(({ const Value t167678[] = {s2_75802, e_75804, Value(21.0)}; call(G.hash_228, undefined, t167678, uint32_t(3)); })) - 0.5)) * 2.0)); (t167679 - (truthy(double(i32(num(e_75804)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_75805) * 1.12) * k_75806)), Value((0.92 + ((std::sin(a2_75805) * 1.08) * k_75806)))});
}
// gatoreyes 85825
Value w12470(const Call& c) { Globals& G = *now_; (void)c;     Value K_76750 = c[0]; Value q2_76751 = c[1]; Value T5_76752 = c[2]; 
const Value t170690 = K_76750; needObject(t170690); Value c2_76753 = get(t170690, NM(154), SITE(113968)); Value css12_76754 = get(t170690, NM(248), SITE(113969)); Value L3_76755 = get(t170690, NM(186), SITE(113970)); Value lev_76756 = ({ const Value t170691[] = {K_76750, get(q2_76751, NM(77), SITE(113971))}; call(G.lev__2713, undefined, t170691, uint32_t(2)); }); double a2_76757 = ({ Value t170694 = ({ const Value t170692[] = {get(L3_76755, NM(218), SITE(113972)), Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t170692, uint32_t(3)); }); (num(t170694) * ((std::fabs(({ Value t170693 = get(K_76750, NM(77), SITE(113973)); (num(t170693) - num(get(q2_76751, NM(77), SITE(113974)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_76757 < 0.02)) {
return undefined;
}
{ double j_76758 = 0.0;
for (; (j_76758 < 5.0); (j_76758 = (j_76758 + 1.0))) {
{
double z_76759 = (num(({ Value t170696 = get(q2_76751, NM(133), SITE(113975)); add(t170696, Value((2.0 * j_76758))); })) - 4.0); double X_76760 = ({ double t170699 = (num(get(q2_76751, NM(77), SITE(113976))) - 10.0); (t170699 + (22.0 * num(({ const Value t170697 = T5_76752; ({ const Value t170698[] = {Value(j_76758)}; invoke(t170697, NM(152), SITE(113977), t170698, uint32_t(1)); }); })))); }); double m3_76761 = ({ Value t170700 = get(K_76750, NM(196), SITE(113978)); (num(t170700) / num(add(Value(z_76759), get(K_76750, NM(300), SITE(113979))))); }); Value x_76762 = ({ const Value t170701 = K_76750; ({ const Value t170702[] = {Value(X_76760), Value(z_76759)}; invoke(t170701, NM(311), SITE(113980), t170702, uint32_t(2)); }); }); double y_76763 = (num(({ const Value t170703 = K_76750; ({ const Value t170704[] = {lev_76756, Value(z_76759)}; invoke(t170703, NM(312), SITE(113981), t170704, uint32_t(2)); }); })) - (0.14 * m3_76761)); double dim15_76764 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t170705 = (num(get(K_76750, NM(148), SITE(113982))) * 0.23); (t170705 + (j_76758 * 1.9)); }))) * 6.0))));
for (Walk t170706(listed({Value((-0.13)), Value(0.13)})); t170706.next();) { Value d_76765 = t170706.now();
{
(void)({ const Value t170708 = ({ const Value t170707[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_76757 * dim15_76764))}; call(css12_76754, undefined, t170707, uint32_t(2)); }); set(c2_76753, NM(25), t170708, SITE(113983)); t170708; });
(void)({ const Value t170709 = c2_76753; invoke(t170709, NM(174), SITE(113984), nullptr, uint32_t(0)); });
(void)({ const Value t170710 = c2_76753; ({ const Value t170711[] = {add(x_76762, Value(((num(d_76765) * m3_76761) * 1.4))), Value(y_76763), Value(Jmax(1.0, (0.06 * m3_76761))), Value(0.0), Value(G.TAU43_2661)}; invoke(t170710, NM(190), SITE(113985), t170711, uint32_t(5)); }); });
(void)({ const Value t170712 = c2_76753; invoke(t170712, NM(176), SITE(113986), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// buildsite 87189
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value K_77225 = c[0]; Value i_77226 = c[1]; Value T5_77227 = c[2]; 
Value P15_77228 = ({ const Value t171935[] = {K_77225, i_77226, T5_77227}; call(G.PT3_2738, undefined, t171935, uint32_t(3)); }); const Value t171936 = T5_77227; needObject(t171936); Value mat5_77229 = get(t171936, NM(255), SITE(114738)); Value r_77230 = get(t171936, NM(152), SITE(114739)); Value con_77231 = ({ const Value t171937[] = {listed({Value(190.0), Value(186.0), Value(178.0)})}; call(mat5_77229, undefined, t171937, uint32_t(1)); }); double done2_77232 = (11.0 + double(i32((num(({ const Value t171938[] = {Value(1.0)}; call(r_77230, undefined, t171938, uint32_t(1)); })) * 6.0)) | i32(0.0))); double n3_77233 = 24.0;
(void)({ const Value t171939 = P15_77228; ({ const Value t171940[] = {Value((-28.0)), Value(0.0), Value(24.0), Value((n3_77233 * 3.4)), ({ const Value t171941[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; call(mat5_77229, undefined, t171941, uint32_t(1)); })}; invoke(t171939, NM(107), SITE(114740), t171940, uint32_t(5)); }); });
(void)({ const Value t171942[] = {K_77225, P15_77228, Value((-27.4)), Value(6.0), Value(22.8), Value(((n3_77233 * 3.4) - 7.0)), Value(7.0), Value((n3_77233 - 2.0)), listed({Value(86.0), Value(122.0), Value(138.0)}), Value(double(i32(num(get(i_77226, NM(131), SITE(114741)))) & i32(1023.0))), Value(0.84), Value(0.66)}; call(G.grid_2746, undefined, t171942, uint32_t(12)); });
(void)({ const Value t171943 = P15_77228; ({ const Value t171944[] = {({ const Value t171945 = global(NM(169), SITE(114742)); ({ const Value t171946[] = {made(SHAPE(12), {Value((n3_77233 - 2.0))}), Value(function(w12551, "", 2, {}, 2))}; invoke(t171945, NM(125), SITE(114743), t171946, uint32_t(2)); }); }), ({ const Value t171947[] = {G.CREAM5_2736}; call(mat5_77229, undefined, t171947, uint32_t(1)); }), Value(Jmax(1.1, (0.5 * num(get(P15_77228, NM(250), SITE(114744))))))}; invoke(t171943, NM(261), SITE(114745), t171944, uint32_t(3)); }); });
{ double e_77241 = 0.0;
for (; (e_77241 < done2_77232); (e_77241 = (e_77241 + 1.0))) {
{
double y_77242 = (e_77241 * 3.4);
(void)({ const Value t171949 = P15_77228; ({ const Value t171950[] = {Value(6.0), Value((y_77242 + 3.0)), Value(24.0), Value(0.45), con_77231}; invoke(t171949, NM(107), SITE(114746), t171950, uint32_t(5)); }); });
(void)({ const Value t171951 = P15_77228; ({ const Value t171952[] = {({ const Value t171953 = listed({Value(7.0), Value(12.5), Value(18.0), Value(23.5), Value(29.0)}); ({ const Value t171954[] = {Value(function(w12552, "", 1, {Value(y_77242)}, 2))}; invoke(t171953, NM(16), SITE(114747), t171954, uint32_t(1)); }); }), con_77231, Value(Jmax(1.2, (0.7 * num(get(P15_77228, NM(250), SITE(114748))))))}; invoke(t171951, NM(261), SITE(114749), t171952, uint32_t(3)); }); });
if ((e_77241 < (done2_77232 - 5.0))) {
(void)({ const Value t171955 = P15_77228; ({ const Value t171956[] = {Value(6.4), Value((y_77242 + 0.1)), Value(23.2), Value(2.9), ({ const Value t171957 = K_77225; ({ const Value t171958[] = {({ const Value t171959 = K_77225; ({ const Value t171960[] = {({ const Value t171961 = get(K_77225, NM(186), SITE(114750)); ({ const Value t171962[] = {listed({Value(98.0), Value(134.0), Value(150.0)})}; invoke(t171961, NM(282), SITE(114751), t171962, uint32_t(1)); }); }), get(get(K_77225, NM(186), SITE(114752)), NM(289), SITE(114753)), Value(0.2)}; invoke(t171959, NM(249), SITE(114754), t171960, uint32_t(3)); }); })}; invoke(t171957, NM(248), SITE(114755), t171958, uint32_t(1)); }); }), Value(false)}; invoke(t171955, NM(107), SITE(114756), t171956, uint32_t(6)); }); });
} else {
if ((e_77241 < (done2_77232 - 2.0))) {
(void)({ const Value t171963 = P15_77228; ({ const Value t171964[] = {Value(6.2), Value((y_77242 + 0.1)), Value(11.0), Value(2.8), ({ const Value t171965[] = {listed({Value(206.0), Value(124.0), Value(70.0)})}; call(mat5_77229, undefined, t171965, uint32_t(1)); }), Value(false)}; invoke(t171963, NM(107), SITE(114757), t171964, uint32_t(6)); }); });
}
}
}
} }
double X_77234 = 34.0; double H6_77235 = ((done2_77232 * 3.4) + 24.0); Value crane3_77236 = ({ const Value t171966[] = {listed({Value(226.0), Value(176.0), Value(64.0)})}; call(mat5_77229, undefined, t171966, uint32_t(1)); });
(void)({ const Value t171967 = P15_77228; ({ const Value t171968[] = {({ Arr* t171969 = array(3); t171969->push(listed({listed({Value((X_77234 - 0.9)), Value(0.0)}), listed({Value((X_77234 - 0.9)), Value(H6_77235)})})); t171969->push(listed({listed({Value((X_77234 + 0.9)), Value(0.0)}), listed({Value((X_77234 + 0.9)), Value(H6_77235)})})); spread(t171969, ({ const Value t171970 = global(NM(169), SITE(114758)); ({ const Value t171971[] = {made(SHAPE(12), {Value(double(i32((H6_77235 / 3.0)) | i32(0.0)))}), Value(function(w12553, "", 2, {Value(X_77234)}, 2))}; invoke(t171970, NM(125), SITE(114759), t171971, uint32_t(2)); }); })); Value{t171969}; }), crane3_77236, Value(1.0)}; invoke(t171967, NM(261), SITE(114760), t171968, uint32_t(3)); }); });
double g_77237 = (1.0 + (0.16 * std::sin(num(({ double t171972 = (num(get(K_77225, NM(148), SITE(114761))) * 0.05); add(Value(t171972), get(i_77226, NM(131), SITE(114762))); }))))); double a2_77238 = (X_77234 - (44.0 * g_77237));
(void)({ const Value t171973 = P15_77228; ({ const Value t171974[] = {listed({listed({listed({Value(a2_77238), Value(H6_77235)}), listed({Value((X_77234 + 13.0)), Value(H6_77235)})}), listed({listed({Value(a2_77238), Value(H6_77235)}), listed({Value(X_77234), Value((H6_77235 + 7.0))})}), listed({listed({Value((X_77234 + 13.0)), Value(H6_77235)}), listed({Value(X_77234), Value((H6_77235 + 7.0))})}), listed({listed({Value(X_77234), Value(H6_77235)}), listed({Value(X_77234), Value((H6_77235 + 7.0))})}), listed({listed({Value(a2_77238), Value((H6_77235 + 1.4))}), listed({Value(X_77234), Value((H6_77235 + 1.4))})})}), crane3_77236, Value(1.4)}; invoke(t171973, NM(261), SITE(114763), t171974, uint32_t(3)); }); });
(void)({ const Value t171975 = P15_77228; ({ const Value t171976[] = {Value((X_77234 + 9.0)), Value((H6_77235 - 3.0)), Value(4.0), Value(3.0), con_77231}; invoke(t171975, NM(107), SITE(114764), t171976, uint32_t(5)); }); });
(void)({ const Value t171977 = P15_77228; ({ const Value t171978[] = {listed({listed({listed({Value((a2_77238 + 14.0)), Value(H6_77235)}), listed({Value((a2_77238 + 14.0)), Value(((H6_77235 - 16.0) - (6.0 * std::sin((num(get(K_77225, NM(148), SITE(114765))) * 0.1)))))})})}), ({ const Value t171979[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_77229, undefined, t171979, uint32_t(1)); }), Value(0.8)}; invoke(t171977, NM(261), SITE(114766), t171978, uint32_t(3)); }); });
(void)({ const Value t171980 = P15_77228; ({ const Value t171981[] = {Value((-32.0)), Value(0.0), Value(72.0), Value(2.4), ({ const Value t171982[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_77229, undefined, t171982, uint32_t(1)); })}; invoke(t171980, NM(107), SITE(114767), t171981, uint32_t(5)); }); });
(void)({ const Value t171983 = P15_77228; ({ const Value t171984[] = {TX(8455), Value(4.0), Value(0.8), Value(1.2), ({ const Value t171985 = K_77225; ({ const Value t171986[] = {G.WHITE17_2729, Value(0.95)}; invoke(t171985, NM(248), SITE(114768), t171986, uint32_t(2)); }); })}; invoke(t171983, NM(37), SITE(114769), t171984, uint32_t(5)); }); });
(void)({ const Value t171987[] = {K_77225, P15_77228, listed({listed({Value(X_77234), Value((H6_77235 + 7.0))}), listed({Value(a2_77238), Value(H6_77235)}), listed({Value((X_77234 + 13.0)), Value(H6_77235)})}), G.RED14_2732}; call(G.lampRow_2484, undefined, t171987, uint32_t(4)); });
(void)({ const Value t171988[] = {K_77225, P15_77228, ({ const Value t171989 = global(NM(169), SITE(114770)); ({ const Value t171990[] = {made(SHAPE(12), {Value(done2_77232)}), Value(function(w12554, "", 2, {}, 2))}; invoke(t171989, NM(125), SITE(114771), t171990, uint32_t(2)); }); }), listed({Value(255.0), Value(232.0), Value(200.0)})}; call(G.lampRow_2484, undefined, t171988, uint32_t(4)); });
return undefined;
}
// function 87729
Value w12607(const Call& c) { (void)c;     const Value t173235 = listOf(c[0]); Value x_77616 = element(t173235, 0.0); Value y_77617 = element(t173235, 1.0); 
return listed({x_77616, Value((num(y_77617) - 3.0))});
}
// t 88081
Value f12639(Value x_77865, Value y_77866) { 
return listed({Value(({ double t174101 = (num(x_77865) * 0.998); (t174101 - (num(y_77866) * 0.05)); })), add(add(y_77866, Value((num(x_77865) * 0.05))), Value(3.4))});
}
// castnet 88316
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value K_78028 = c[0]; Value q2_78029 = c[1]; Value T5_78030 = c[2]; 
Value f3_78031 = get(T5_78030, NM(176), SITE(116126)); double t_78032 = Jmod(num(({ double t174573 = (num(get(K_78028, NM(148), SITE(116127))) * 0.16); add(Value(t174573), ({ const Value t174571 = T5_78030; ({ const Value t174572[] = {Value(1.0)}; invoke(t174571, NM(152), SITE(116128), t174572, uint32_t(1)); }); })); })), 1.0); Value P15_78033 = ({ const Value t174574[] = {K_78028, T5_78030}; call(G.S0_2779, undefined, t174574, uint32_t(2)); }); double d_78034 = (less(({ const Value t174575 = T5_78030; ({ const Value t174576[] = {Value(2.0)}; invoke(t174575, NM(152), SITE(116129), t174576, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double far7_78036 = (less(get(q2_78029, NM(133), SITE(116130)), Value(50.0), 1) ? 122.0 : 92.0); bool wet7_78037 = less(({ const Value t174577 = get(K_78028, NM(78), SITE(116131)); ({ const Value t174578[] = {add(get(q2_78029, NM(77), SITE(116132)), Value((5.0 * d_78034))), Value(far7_78036)}; invoke(t174577, NM(53), SITE(116133), t174578, uint32_t(2)); }); }), Value(0.0), 0);
(void)({ const Value t174579 = K_78028; ({ const Value t174580[] = {get(q2_78029, NM(77), SITE(116134)), get(q2_78029, NM(133), SITE(116135)), ({ Obj* t174581 = object(4); copyInto(t174581, ({ const Value t174582 = K_78028; ({ const Value t174583[] = {get(q2_78029, NM(135), SITE(116136))}; invoke(t174582, NM(368), SITE(116137), t174583, uint32_t(1)); }); })); t174581->put(NM(138), ((t_78032 < 0.2) ? TX(666) : ((t_78032 < 0.34) ? TX(1015) : TX(65)))); t174581->put(NM(139), Value(d_78034)); t174581->put(NM(98), Value(1.0)); Value{t174581}; })}; invoke(t174579, NM(151), SITE(116138), t174580, uint32_t(3)); }); });
Value u_78038 = ({ const Value t174584[] = {Value(t_78032), Value(0.14), Value(0.34)}; call(G.ease_227, undefined, t174584, uint32_t(3)); });
if (((wet7_78037 && (t_78032 > 0.14)) && (t_78032 < 0.5))) {
{
Value zz_78040 = ({ const Value t174585[] = {get(q2_78029, NM(133), SITE(116139)), Value(far7_78036), u_78038}; call(G.mix3_225, undefined, t174585, uint32_t(3)); }); Value Q5_78041 = ({ const Value t174586[] = {K_78028, ({ const Value t174587 = K_78028; ({ const Value t174588[] = {get(q2_78029, NM(77), SITE(116140)), zz_78040}; invoke(t174587, NM(311), SITE(116141), t174588, uint32_t(2)); }); }), ({ const Value t174589[] = {get(T5_78030, NM(8), SITE(116142)), ({ const Value t174590 = K_78028; ({ const Value t174591[] = {Value(0.0), Value(far7_78036)}; invoke(t174590, NM(312), SITE(116143), t174591, uint32_t(2)); }); }), u_78038}; call(G.mix3_225, undefined, t174589, uint32_t(3)); }), Value(({ Value t174592 = get(K_78028, NM(196), SITE(116144)); (num(t174592) / num(add(zz_78040, get(K_78028, NM(300), SITE(116145))))); })), get(T5_78030, NM(254), SITE(116146))}; call(G.pen5_2429, undefined, t174586, uint32_t(5)); }); double r_78042 = (0.3 + (1.7 * num(u_78038))); double h4_78043 = (({ double t174593 = (1.6 * (1.0 - num(u_78038))); (t174593 + (2.4 * std::sin((M_PI * num(u_78038))))); }) + 0.1); double g_78044 = (1.0 - num(({ const Value t174594[] = {Value(t_78032), Value(0.4), Value(0.5)}; call(G.ease_227, undefined, t174594, uint32_t(3)); }))); double cx_78045 = (1.0 + (4.0 * num(u_78038))); Value l_78046 = ({ const Value t174595 = global(NM(169), SITE(116147)); ({ const Value t174596[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12666, "", 2, {Value(cx_78045), Value(r_78042), Value(h4_78043), Value(d_78034)}, 2))}; invoke(t174595, NM(125), SITE(116148), t174596, uint32_t(2)); }); });
(void)({ const Value t174597 = Q5_78041; ({ const Value t174598[] = {({ Arr* t174599 = array(2); t174599->push(l_78046); spread(t174599, ({ const Value t174600 = global(NM(169), SITE(116149)); ({ const Value t174601[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12667, "", 2, {Value(cx_78045), Value(h4_78043), Value(r_78042), Value(d_78034)}, 2))}; invoke(t174600, NM(125), SITE(116150), t174601, uint32_t(2)); }); })); Value{t174599}; }), ({ const Value t174602 = K_78028; ({ const Value t174603[] = {({ const Value t174604 = K_78028; ({ const Value t174605[] = {({ const Value t174606 = get(K_78028, NM(186), SITE(116151)); ({ const Value t174607[] = {listed({Value(236.0), Value(236.0), Value(226.0)})}; invoke(t174606, NM(282), SITE(116152), t174607, uint32_t(1)); }); }), get(get(K_78028, NM(186), SITE(116153)), NM(78), SITE(116154)), Value((0.2 * num(get(get(K_78028, NM(186), SITE(116155)), NM(218), SITE(116156)))))}; invoke(t174604, NM(249), SITE(116157), t174605, uint32_t(3)); }); }), Value((0.8 * g_78044))}; invoke(t174602, NM(248), SITE(116158), t174603, uint32_t(2)); }); }), Value(0.9)}; invoke(t174597, NM(261), SITE(116159), t174598, uint32_t(3)); }); });
}
}
(void)({ const Value t174608 = P15_78033; ({ const Value t174609[] = {listed({listed({Value(f12665((-1.3), d_78034)), Value(0.0)}), listed({Value(f12665((-1.38), d_78034)), Value(0.42)}), listed({Value(f12665((-0.9), d_78034)), Value(0.42)}), listed({Value(f12665((-0.98), d_78034)), Value(0.0)})}), ({ const Value t174610[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_78031, undefined, t174610, uint32_t(1)); })}; invoke(t174608, NM(260), SITE(116160), t174609, uint32_t(2)); }); });
return undefined;
}
// function 89099
Value w12744(const Call& c) { Globals& G = *now_; (void)c;     Value e_78363 = c[0]; 
return ({ const Value t175389 = ({ const Value t175388[] = {e_78363}; call(G.day15_2812, undefined, t175388, uint32_t(1)); }); !truthy(t175389) ? t175389 : Value(less(get(get(e_78363, NM(145), SITE(116595)), NM(129), SITE(116596)), Value(14.0), 1)); });
}
// airAt 90169
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value w_78534 = c[0]; Value s2_78535 = c[1]; 
return Value(!!truthy(({ const Value t175618[] = {w_78534, s2_78535}; call(G.roofOver_2862, undefined, t175618, uint32_t(2)); })));
}
// r 90439
Value f12850(double i_78686, Value sd_78684) { Globals& G = *now_; 
return ({ const Value t175878[] = {sd_78684, Value(61.0), Value(i_78686)}; call(G.hash_228, undefined, t175878, uint32_t(3)); });
}
// sketch 91415
Value w12971(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79302 = c[0]; 
(void)({ const Value t177291 = E2_79302; ({ const Value t177292[] = {TX(8603), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t177291, NM(466), SITE(117689), t177292, uint32_t(5)); }); });
if (less(get(E2_79302, NM(950), SITE(117690)), Value(0.3), 1)) {
{
(void)({ const Value t177293 = get(E2_79302, NM(663), SITE(117691)); ({ const Value t177294[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t177295 = E2_79302; ({ const Value t177296[] = {G.POST2_2917}; invoke(t177295, NM(188), SITE(117692), t177296, uint32_t(1)); }); }), Value(true)}; invoke(t177293, NM(107), SITE(117693), t177294, uint32_t(6)); }); });
(void)({ const Value t177297 = E2_79302; ({ const Value t177298[] = {Value(1.0), Value((-1.05)), made(SHAPE(1889), {TX(977), Value(1.0), Value(0.0)})}; invoke(t177297, NM(936), SITE(117694), t177298, uint32_t(3)); }); });
}
}
return undefined;
}
// css32 91977
Value w13009(const Call& c) { (void)c;     Value q2_79400 = c[0]; 
return glue({TX(2448), Value(double(i32(num(element(q2_79400, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79400, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_79400, 2.0))) | i32(0.0))), TX(21)});
}
// function 94483
Value w13119(const Call& c) { (void)c;   const Value x_79788 = c.fn->held_()[0]; const double w_79789 = num(c.fn->held_()[1]);  Value __79791 = c[0]; Value e_79792 = c[1]; 
return listed({listed({Value((num(x_79788) - w_79789)), Value((0.6 + (num(e_79792) * 0.6)))}), listed({add(x_79788, Value(w_79789)), Value((0.6 + (num(e_79792) * 0.6)))})});
}
// sacks 95183
Value w13166(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80140 = c[0]; Value P15_80141 = c[1]; Value line8_80142 = c[2]; Value h4_80143 = c[3]; Value sd_80144 = c[4]; 
Value p_80145 = line8_80142; Value up6_80146 = ({ const Value t179439 = p_80145; ({ const Value t179440[] = {Value(function(w13167, "", 2, {h4_80143, p_80145}, 2))}; invoke(t179439, NM(16), SITE(118941), t179440, uint32_t(1)); }); });
(void)({ const Value t179441 = B13_80140; ({ const Value t179442[] = {({ Arr* t179443 = array(2); spread(t179443, p_80145); spread(t179443, ({ const Value t179445 = ({ const Value t179444 = up6_80146; invoke(t179444, NM(226), SITE(118942), nullptr, uint32_t(0)); }); invoke(t179445, NM(216), SITE(118943), nullptr, uint32_t(0)); })); Value{t179443}; }), ({ const Value t179446[] = {G.GREY3_3073}; call(P15_80141, undefined, t179446, uint32_t(1)); })}; invoke(t179441, NM(293), SITE(118944), t179442, uint32_t(2)); }); });
Value l_80147 = Value(array());
for (Walk t179447(listed({Value(0.36), Value(0.68)})); t179447.next();) { Value u_80151 = t179447.now();
(void)({ const Value t179448 = l_80147; ({ const Value t179449[] = {({ const Value t179450 = p_80145; ({ const Value t179451[] = {Value(function(w13168, "", 2, {up6_80146, u_80151}, 2))}; invoke(t179450, NM(16), SITE(118945), t179451, uint32_t(1)); }); })}; invoke(t179448, NM(2), SITE(118946), t179449, uint32_t(1)); }); });
}
{ double i_80155 = 1.0;
for (; ({ double t179453 = i_80155; (t179453 < (num(lengthOf(p_80145, SITE(118947))) - 1.0)); }); (i_80155 = (i_80155 + 1.0))) {
{ double r_80156 = 0.0;
for (; (r_80156 < 3.0); (r_80156 = (r_80156 + 1.0))) {
{
double v_80157 = ({ double t179457 = ({ double t179456 = ({ double t179455 = i_80155; (t179455 + (double(i32(r_80156) & i32(1.0)) * 0.5)); }); (t179456 / (num(lengthOf(p_80145, SITE(118948))) - 1.0)); }); (t179457 * (num(lengthOf(p_80145, SITE(118949))) - 1.0)); }); double a2_80158 = Jmin((num(lengthOf(p_80145, SITE(118950))) - 2.0), std::floor(v_80157)); double f3_80159 = (v_80157 - a2_80158); Value x_80160 = ({ Value t179459 = element(element(p_80145, a2_80158), 0.0); add(t179459, Value((({ Value t179458 = element(element(p_80145, (a2_80158 + 1.0)), 0.0); (num(t179458) - num(element(element(p_80145, a2_80158), 0.0))); }) * f3_80159))); }); Value y_80161 = ({ Value t179461 = element(element(p_80145, a2_80158), 1.0); add(t179461, Value((({ Value t179460 = element(element(p_80145, (a2_80158 + 1.0)), 1.0); (num(t179460) - num(element(element(p_80145, a2_80158), 1.0))); }) * f3_80159))); }); double H6_80162 = ({ Value t179462 = element(element(up6_80146, a2_80158), 1.0); (num(t179462) - num(element(element(p_80145, a2_80158), 1.0))); });
(void)({ const Value t179463 = l_80147; ({ const Value t179464[] = {listed({listed({x_80160, add(y_80161, Value((H6_80162 * num(({ Value t179465 = listed({Value(0.0), Value(0.36), Value(0.68)}); element(t179465, r_80156); })))))}), listed({add(x_80160, Value((0.02 * (num(({ const Value t179466[] = {sd_80144, Value(i_80155)}; call(G.hash_228, undefined, t179466, uint32_t(2)); })) - 0.5)))), add(y_80161, Value((H6_80162 * num(({ Value t179467 = listed({Value(0.36), Value(0.68), Value(1.0)}); element(t179467, r_80156); })))))})})}; invoke(t179463, NM(2), SITE(118951), t179464, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t179468 = B13_80140; ({ const Value t179469[] = {l_80147, Value(0.7), Value(0.42)}; invoke(t179468, NM(261), SITE(118952), t179469, uint32_t(3)); }); });
return undefined;
}
// add6 95582
Value w13189(const Call& c) { Globals& G = *now_; (void)c;     Value name_80219 = c[0]; Value q2_80220 = c[1]; Value can5_80221 = c[2]; 
for (Walk t179544(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717)})); t179544.next();) { Value k_80222 = t179544.now();
if (equal(Value(kindOf(element(q2_80220, k_80222))), TX(104))) {
(void)({ const Value t179546 = ({ const Value t179545[] = {element(q2_80220, k_80222)}; call(G.P23_2068, undefined, t179545, uint32_t(1)); }); put(q2_80220, k_80222, t179546); t179546; });
}
}
(void)({ const Value t179548 = G.CARS_856; const Value t179549 = name_80219; Value t179547 = element(t179548, t179549); if (!truthy(t179547)) { t179547 = q2_80220; put(t179548, t179549, t179547); } t179547; });
(void)({ const Value t179551 = G.CAN_888; const Value t179552 = name_80219; Value t179550 = element(t179551, t179552); if (!truthy(t179550)) { t179550 = can5_80221; put(t179551, t179552, t179550); } t179550; });
return undefined;
}
// bouldertrack 96167
Value w13235(const Call& c) { Globals& G = *now_; (void)c;     Value K_80549 = c[0]; Value q2_80550 = c[1]; Value T5_80551 = c[2]; 
const Value t180444 = K_80549; needObject(t180444); Value c2_80552 = get(t180444, NM(154), SITE(119590)); Value z_80553 = get(q2_80550, NM(133), SITE(119591));
(void)({ const Value t180445 = c2_80552; invoke(t180445, NM(174), SITE(119592), nullptr, uint32_t(0)); });
{ double e_80554 = 0.0;
for (; (e_80554 <= 15.0); (e_80554 = (e_80554 + 1.0))) {
{
double u_80555 = (e_80554 / 15.0); double X_80556 = (num(get(q2_80550, NM(77), SITE(119593))) - (26.0 * u_80555)); Value zz_80557 = add(z_80553, Value((50.0 * Jpow(u_80555, 1.3)))); Value x_80558 = ({ const Value t180447 = K_80549; ({ const Value t180448[] = {Value(X_80556), zz_80557}; invoke(t180447, NM(311), SITE(119594), t180448, uint32_t(2)); }); }); Value y_80559 = ({ const Value t180449 = K_80549; ({ const Value t180450[] = {({ const Value t180451 = get(K_80549, NM(78), SITE(119595)); ({ const Value t180452[] = {Value(X_80556), zz_80557}; invoke(t180451, NM(53), SITE(119596), t180452, uint32_t(2)); }); }), zz_80557}; invoke(t180449, NM(312), SITE(119597), t180450, uint32_t(2)); }); });
(void)({ const Value t180453 = c2_80552; const Value t180454 = element(t180453, (truthy(e_80554) ? TX(106) : TX(107))); ({ const Value t180455[] = {x_80558, add(y_80559, Value(double(i32(e_80554) & i32(1.0))))}; call(t180454, t180453, t180455, uint32_t(2)); }); });
}
} }
(void)({ const Value t180458 = ({ const Value t180456 = K_80549; ({ const Value t180457[] = {G.BLACK19_3085, Value((0.34 + (0.2 * num(get(get(K_80549, NM(186), SITE(119598)), NM(278), SITE(119599))))))}; invoke(t180456, NM(248), SITE(119600), t180457, uint32_t(2)); }); }); set(c2_80552, NM(173), t180458, SITE(119601)); t180458; });
(void)({ const double t180459 = Jmax(1.4, (0.5 * num(get(T5_80551, NM(250), SITE(119602))))); set(c2_80552, NM(177), Value(t180459), SITE(119603)); t180459; });
(void)({ Value t180461; t180461 = ({ const Value t180462 = c2_80552; const Value t180463 = get(t180462, NM(1153), SITE(119604)); if (t180463.none()) goto L180460; ({ const Value t180464[] = {listed({Value(3.0), Value(1.6)})}; call(t180463, t180462, t180464, uint32_t(1)); }); }); L180460: t180461; });
(void)({ const Value t180465 = c2_80552; invoke(t180465, NM(178), SITE(119605), nullptr, uint32_t(0)); });
(void)({ Value t180467; t180467 = ({ const Value t180468 = c2_80552; const Value t180469 = get(t180468, NM(1153), SITE(119606)); if (t180469.none()) goto L180466; ({ const Value t180470[] = {Value(array())}; call(t180469, t180468, t180470, uint32_t(1)); }); }); L180466: t180467; });
(void)({ const Value t180471 = T5_80551; ({ const Value t180472[] = {get(T5_80551, NM(7), SITE(119607)), get(T5_80551, NM(8), SITE(119608)), Value(2.6)}; invoke(t180471, NM(330), SITE(119609), t180472, uint32_t(3)); }); });
(void)({ Value t180478 = get(T5_80551, NM(7), SITE(119610)); double t180479 = ({ Value t180473 = get(T5_80551, NM(8), SITE(119611)); (num(t180473) - (1.7 * num(get(T5_80551, NM(250), SITE(119612))))); }); double t180480 = (2.2 * num(get(T5_80551, NM(250), SITE(119613)))); Value t180481 = get(q2_80550, NM(135), SITE(119614)); Value t180482 = ({ const Value t180474 = K_80549; ({ const Value t180475[] = {({ const Value t180476 = get(K_80549, NM(186), SITE(119615)); ({ const Value t180477[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t180476, NM(282), SITE(119616), t180477, uint32_t(1)); }); }), get(get(K_80549, NM(186), SITE(119617)), NM(78), SITE(119618)), Value(0.2)}; invoke(t180474, NM(249), SITE(119619), t180475, uint32_t(3)); }); }); f3461(K_80549, t180478, t180479, t180480, t180481, 0.0, t180482, get(T5_80551, NM(254), SITE(119620))); });
return undefined;
}
// function 96903
Value w13322(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_80960 = c.fn->held_()[0]; const Value wide4_80958 = c.fn->held_()[1]; const Value low9_80959 = c.fn->held_()[2];  Value s2_80961 = c[0]; 
Value m3_80962 = Value(array());

(void)f13323(0.0, 0.0, (0.06 * (num(({ const Value t181179[] = {s2_80961, Value(1.0)}; call(G.hash_228, undefined, t181179, uint32_t(2)); })) - 0.5)), low9_80959, 0.026, 4.0, m3_80962, rise_80960, wide4_80958, s2_80961);
Value g_80964 = ({ const Value t181180[] = {m3_80962}; call(G.many3_2439, undefined, t181180, uint32_t(1)); });
(void)({ const double t181181 = 0.0; set(g_80964, NM(1446), Value(t181181), SITE(119942)); t181181; });
return g_80964;
}
// alley 98189
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K_81319 = c[0]; Value P15_81320 = c[1]; Value r_81321 = c[2]; Value i_81322 = c[3]; Value G17_81323 = c[4]; Value X_81324 = c[5]; 
Value u_81325 = ({ const Value t181743[] = {Value(1.0)}; call(r_81321, undefined, t181743, uint32_t(1)); }); double n3_81326 = ((std::fabs(num(i_81322)) * 4.0) + 5.0);
if (less(u_81325, Value(0.06), 0)) {
{
(void)({ const Value t181744[] = {K_81319, P15_81320, r_81321, i_81322, G17_81323, X_81324}; call(G.cornershrineOr_3243, undefined, t181744, uint32_t(6)); });
return undefined;
}
}
if (less(u_81325, Value(0.3), 0)) {
(void)({ const Value t181745[] = {K_81319, P15_81320, Value(0.3), Value((num(G17_81323) - 0.8)), Value(n3_81326), X_81324, Value((2.0 + double(i32((num(({ const Value t181746[] = {Value(2.0)}; call(r_81321, undefined, t181746, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3238, undefined, t181745, uint32_t(7)); });
} else {
if (less(u_81325, Value(0.6), 0)) {
(void)({ const Value t181747[] = {K_81319, X_81324, G17_81323, Value(function(w13391, "", 0, {K_81319, P15_81320, G17_81323, Value(n3_81326), X_81324}, 2)), Value(function(w13392, "", 0, {K_81319, P15_81320, G17_81323, Value(n3_81326), X_81324}, 2))}; call(G.pair_3241, undefined, t181747, uint32_t(5)); });
} else {
(void)({ const Value t181748[] = {K_81319, X_81324, G17_81323, Value(function(w13393, "", 0, {K_81319, P15_81320, G17_81323, Value(n3_81326), X_81324}, 2)), Value(function(w13394, "", 0, {K_81319, P15_81320, G17_81323, Value(n3_81326), X_81324}, 2))}; call(G.pair_3241, undefined, t181748, uint32_t(5)); });
}
}
return undefined;
}
// shoji 98706
Value w13406(const Call& c) { Globals& G = *now_; (void)c;     Value K_81357 = c[0]; Value P15_81358 = c[1]; Value a2_81359 = c[2]; Value b_81360 = c[3]; Value w_81361 = c[4]; Value h4_81362 = c[5]; Value n3_81363 = c[6]; Value s2_81364 = c[7]; Value wood4_81365 = c[8]; 
Value on13_81366 = ({ const Value t181776[] = {K_81357, ({ const Value t181777[] = {s2_81364, Value(3.0)}; call(G.hash_228, undefined, t181777, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3160, undefined, t181776, uint32_t(3)); });
(void)({ const Value t181778 = P15_81358; ({ const Value t181779[] = {a2_81359, b_81360, w_81361, h4_81362, ({ const Value t181780 = K_81357; ({ const Value t181781[] = {({ const Value t181782 = K_81357; ({ const Value t181783[] = {({ const Value t181784 = get(K_81357, NM(186), SITE(120202)); ({ const Value t181785[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t181784, NM(282), SITE(120203), t181785, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on13_81366)))}; invoke(t181782, NM(249), SITE(120204), t181783, uint32_t(3)); }); })}; invoke(t181780, NM(248), SITE(120205), t181781, uint32_t(1)); }); })}; invoke(t181778, NM(107), SITE(120206), t181779, uint32_t(5)); }); });
if (less(get(P15_81358, NM(250), SITE(120207)), Value(2.4), 0)) {
return undefined;
}
Value l_81367 = Value(array());
{ double e_81368 = 0.0;
for (; less(Value(e_81368), n3_81363, 2); (e_81368 = (e_81368 + 1.0))) {
(void)({ const Value t181787 = l_81367; ({ const Value t181788[] = {listed({listed({add(a2_81359, Value(((num(w_81361) * e_81368) / num(n3_81363)))), b_81360}), listed({add(a2_81359, Value(((num(w_81361) * e_81368) / num(n3_81363)))), add(b_81360, h4_81362)})})}; invoke(t181787, NM(2), SITE(120208), t181788, uint32_t(1)); }); });
} }
{ double e_81369 = 1.0;
for (; (e_81369 < 3.0); (e_81369 = (e_81369 + 1.0))) {
(void)({ const Value t181790 = l_81367; ({ const Value t181791[] = {listed({listed({a2_81359, add(b_81360, Value(((num(h4_81362) * e_81369) / 3.0)))}), listed({add(a2_81359, w_81361), add(b_81360, Value(((num(h4_81362) * e_81369) / 3.0)))})})}; invoke(t181790, NM(2), SITE(120209), t181791, uint32_t(1)); }); });
} }
(void)({ const Value t181792 = P15_81358; ({ const Value t181793[] = {l_81367, wood4_81365, Value(Jmax(0.7, (0.06 * num(get(P15_81358, NM(250), SITE(120210))))))}; invoke(t181792, NM(261), SITE(120211), t181793, uint32_t(3)); }); });
if (less(on13_81366, Value(0.1), 1)) {
(void)({ const Value t181794[] = {K_81357, P15_81358, a2_81359, b_81360, w_81361, h4_81362, G.WARM24_3140, Value((0.22 * num(on13_81366)))}; call(G.halo4_3164, undefined, t181794, uint32_t(8)); });
}
return undefined;
}
// function 99035
Value w13425(const Call& c) { Globals& G = *now_; (void)c;   const Value K_81487 = c.fn->held_()[0]; const Value P15_81488 = c.fn->held_()[1]; const Value seed2_81490 = c.fn->held_()[2];  const Value t182003 = listOf(c[0]); Value a2_81491 = element(t182003, 0.0); Value h4_81492 = element(t182003, 1.0); Value n3_81493 = element(t182003, 2.0); Value e_81494 = c[1]; 
return ({ const Value t182004[] = {K_81487, P15_81488, a2_81491, h4_81492, n3_81493, ({ const Value t182005[] = {add(seed2_81490, e_81494), Value(6.0)}; call(G.mod2_3213, undefined, t182005, uint32_t(2)); })}; call(G.grow2_3200, undefined, t182004, uint32_t(6)); });
}
// px3 99801
Value f13442(Value X_81628, Value K_81613, Value z_81618) { 
return ({ const Value t182404 = K_81613; ({ const Value t182405[] = {X_81628, z_81618}; invoke(t182404, NM(311), SITE(120540), t182405, uint32_t(2)); }); });
}
// koiriver 99884
Value w13446(const Call& c) { Globals& G = *now_; (void)c;     Value K_81675 = c[0]; Value i_81676 = c[1]; Value T5_81677 = c[2]; 
Value P15_81678 = ({ const Value t182530[] = {K_81675, T5_81677}; call(G.at7_3266, undefined, t182530, uint32_t(2)); }); Value f3_81679 = ({ const Value t182531[] = {K_81675}; call(G.near6_2426, undefined, t182531, uint32_t(1)); }); Value s2_81680 = get(i_81676, NM(131), SITE(120591));
(void)({ const Value t182532 = P15_81678; ({ const Value t182533[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t182534[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_81679, undefined, t182534, uint32_t(1)); })}; invoke(t182532, NM(260), SITE(120592), t182533, uint32_t(2)); }); });
(void)({ const Value t182535 = P15_81678; ({ const Value t182536[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t182537[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_81679, undefined, t182537, uint32_t(1)); }), Value(false)}; invoke(t182535, NM(107), SITE(120593), t182536, uint32_t(6)); }); });
{ double e_81682 = 0.0;
for (; (e_81682 < 13.0); (e_81682 = (e_81682 + 1.0))) {
(void)({ const Value t182539[] = {K_81675, P15_81678, Value(({ double t182542 = ((-64.0) + (e_81682 * 10.6)); (t182542 + (2.0 * num(({ const Value t182540 = T5_81677; ({ const Value t182541[] = {Value(e_81682)}; invoke(t182540, NM(152), SITE(120594), t182541, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t182543 = T5_81677; ({ const Value t182544[] = {Value((20.0 + e_81682))}; invoke(t182543, NM(152), SITE(120595), t182544, uint32_t(1)); }); }))))), TX(2355), ({ const Value t182545[] = {add(s2_81680, Value(e_81682)), Value(6.0)}; call(G.mod2_3213, undefined, t182545, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3200, undefined, t182539, uint32_t(8)); });
} }
Value d_81681 = ({ const Value t182546[] = {K_81675}; call(G.dayOf2_3147, undefined, t182546, uint32_t(1)); });
if (truthy(({ const Value t182547 = G.WHEN_3152; ({ const Value t182548[] = {d_81681}; invoke(t182547, NM(1680), SITE(120596), t182548, uint32_t(1)); }); }))) {
{
Value w_81683 = ({ const Value t182549[] = {Value((num(({ const Value t182550 = get(get(K_81675, NM(145), SITE(120597)), NM(288), SITE(120598)); truthy(t182550) ? t182550 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_224, undefined, t182549, uint32_t(3)); });
(void)({ const Value t182551 = P15_81678; ({ const Value t182552[] = {({ const Value t182553 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t182554[] = {Value(function(w13447, "", 1, {}, 2))}; invoke(t182553, NM(16), SITE(120599), t182554, uint32_t(1)); }); }), ({ const Value t182555[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_81679, undefined, t182555, uint32_t(1)); }), Value(1.6)}; invoke(t182551, NM(261), SITE(120600), t182552, uint32_t(3)); }); });
Value l_81684 = Value(array());
{ Box* q2_81686 = box(Value(0.0));
for (bool t182556 = false;; t182556 = true) { if (t182556) { q2_81686 = box(q2_81686->v); (q2_81686->v = Value((num(q2_81686->v) + 1.0)));
 } if (!less(q2_81686->v, Value(2.0), 0)) break;
{

(void)({ const Value t182557 = l_81684; ({ const Value t182558[] = {({ const Value t182559 = global(NM(169), SITE(120601)); ({ const Value t182560[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13449, "", 2, {Value(reinterpret_cast<uint64_t>(q2_81686), 0)}, 2))}; invoke(t182559, NM(125), SITE(120602), t182560, uint32_t(2)); }); })}; invoke(t182557, NM(2), SITE(120603), t182558, uint32_t(1)); }); });
{ double e_81691 = 0.0;
for (; (e_81691 < 17.0); (e_81691 = (e_81691 + 1.0))) {
{
double u_81692 = ((e_81691 + 0.5) / 17.0); double x_81693 = ((-66.0) + (132.0 * u_81692)); double y_81694 = f13448(u_81692, q2_81686); double Ln_81695 = 3.2; double a2_81696 = ({ double t182564 = ((-(1.0 - num(w_81683))) * 1.1); (t182564 + (0.16 * std::sin(num(({ double t182563 = ({ double t182562 = (num(get(K_81675, NM(148), SITE(120604))) * 2.0); (t182562 + (e_81691 * 1.7)); }); add(Value(t182563), q2_81686->v); }))))); });
double ex_81697 = (x_81693 + (std::cos(a2_81696) * Ln_81695)); double ey_81698 = ((y_81694 - 0.3) + (std::sin(a2_81696) * Ln_81695));
(void)({ const Value t182565 = P15_81678; ({ const Value t182566[] = {listed({listed({Value(x_81693), Value(y_81694)}), listed({({ const Value t182567[] = {Value(x_81693), Value(ex_81697), Value(0.6)}; call(G.mix3_225, undefined, t182567, uint32_t(3)); }), add(({ const Value t182568[] = {Value(y_81694), Value(ey_81698), Value(0.6)}; call(G.mix3_225, undefined, t182568, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_81697), Value((ey_81698 + 0.4))}), listed({({ const Value t182569[] = {Value(x_81693), Value(ex_81697), Value(0.94)}; call(G.mix3_225, undefined, t182569, uint32_t(3)); }), Value(ey_81698)}), listed({Value(ex_81697), Value((ey_81698 - 0.4))}), listed({({ const Value t182570[] = {Value(x_81693), Value(ex_81697), Value(0.6)}; call(G.mix3_225, undefined, t182570, uint32_t(3)); }), Value((num(({ const Value t182571[] = {Value(y_81694), Value(ey_81698), Value(0.6)}; call(G.mix3_225, undefined, t182571, uint32_t(3)); })) - 0.45))}), listed({Value(x_81693), Value((y_81694 - 0.7))})}), ({ const Value t182572[] = {({ Value t182574 = G.BAND_3146; element(t182574, Jmod(({ double t182573 = (e_81691 * 3.0); (t182573 + (num(q2_81686->v) * 2.0)); }), 8.0)); })}; call(f3_81679, undefined, t182572, uint32_t(1)); }), Value(less(get(P15_81678, NM(250), SITE(120605)), Value(4.0), 1))}; invoke(t182565, NM(260), SITE(120606), t182566, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t182575 = P15_81678; ({ const Value t182576[] = {l_81684, get(T5_81677, NM(48), SITE(120607)), Value(0.8)}; invoke(t182575, NM(261), SITE(120608), t182576, uint32_t(3)); }); });
}
}
if ((less(({ const Value t182577 = G.WHEN_3152; ({ const Value t182578[] = {d_81681}; invoke(t182577, NM(3122), SITE(120609), t182578, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_81675, NM(186), SITE(120610)), NM(278), SITE(120611)), Value(0.4), 1))) {
(void)({ const Value t182579[] = {K_81675, get(i_81676, NM(77), SITE(120612)), get(i_81676, NM(133), SITE(120613)), Value(6.0), s2_81680, Value(70.0), made(SHAPE(1957), {Value(1.0)})}; call(G.crowd_3268, undefined, t182579, uint32_t(7)); });
}
return undefined;
}
// deckAt2 100662
Value w13519(const Call& c) { (void)c;     Value K_82238 = c[0]; Value X_82239 = c[1]; 
return ({ const Value t184209 = ({ const Value t184206 = ({ Value t184199; t184199 = ({ const Value t184203 = ({ Value t184202 = get(get(get(K_82238, NM(144), SITE(121443)), NM(78), SITE(121444)), NM(408), SITE(121445)); element(t184202, get(({ const Value t184200 = get(K_82238, NM(144), SITE(121446)); ({ const Value t184201[] = {X_82239}; invoke(t184200, NM(53), SITE(121447), t184201, uint32_t(1)); }); }), NM(393), SITE(121448))); }); if (t184203.none()) goto L184198; get(t184203, NM(1173), SITE(121449)); }); L184198: t184199; }); !truthy(t184206) ? t184206 : ({ const Value t184204 = K_82238; ({ const Value t184205[] = {X_82239, Value(30.0)}; invoke(t184204, NM(320), SITE(121450), t184205, uint32_t(2)); }); }); }); !truthy(t184209) ? t184209 : Value(!less(({ const Value t184207 = get(K_82238, NM(144), SITE(121451)); ({ const Value t184208[] = {X_82239}; invoke(t184207, NM(417), SITE(121452), t184208, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// stand4 100858
Value w13536(const Call& c) { Globals& G = *now_; (void)c;     Value K_82315 = c[0]; Value P15_82316 = c[1]; Value w_82317 = c[2]; Value t_82318 = c[3]; Value q2_82319 = c[4]; Value goods2_82320 = c[5]; Value s2_82321 = c[6]; Value t184326 = c[7]; if (t184326.undef()) t184326 = Value(1.0); Value open11_82322 = t184326; 
Value f3_82323 = ({ const Value t184327[] = {K_82315}; call(G.near6_2426, undefined, t184327, uint32_t(1)); });
(void)({ const Value t184328 = P15_82316; ({ const Value t184329[] = {listed({listed({listed({Value(((-num(w_82317)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_82317)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_82317) / 2.0)), Value(0.0)}), listed({Value((num(w_82317) / 2.0)), Value(2.4)})})}), ({ const Value t184330[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_82323, undefined, t184330, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_82316, NM(250), SITE(121531))))))}; invoke(t184328, NM(261), SITE(121532), t184329, uint32_t(3)); }); });
(void)({ const Value t184331 = P15_82316; ({ const Value t184332[] = {Value(((-num(w_82317)) / 2.0)), Value(0.0), w_82317, Value(0.85), ({ const Value t184333[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_82323, undefined, t184333, uint32_t(1)); })}; invoke(t184331, NM(107), SITE(121533), t184332, uint32_t(5)); }); });
{ double e_82325 = 0.0;
for (; ({ double t184335 = e_82325; (t184335 < Jround((num(w_82317) * 3.0))); }); (e_82325 = (e_82325 + 1.0))) {
(void)({ const Value t184336 = P15_82316; ({ const Value t184337[] = {Value(({ double t184338 = (((-num(w_82317)) / 2.0) + 0.06); (t184338 + (e_82325 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t184339[] = {s2_82321, Value(e_82325)}; call(G.hash_228, undefined, t184339, uint32_t(2)); }))))), ({ const Value t184340[] = {element(goods2_82320, ({ double t184341 = e_82325; Jmod(t184341, num(lengthOf(goods2_82320, SITE(121534)))); }))}; call(f3_82323, undefined, t184340, uint32_t(1)); }), Value(false)}; invoke(t184336, NM(107), SITE(121535), t184337, uint32_t(6)); }); });
} }
double n3_82324 = Jround((num(w_82317) / 0.5));
{ double e_82326 = 0.0;
for (; (e_82326 < n3_82324); (e_82326 = (e_82326 + 1.0))) {
(void)({ const Value t184343 = P15_82316; ({ const Value t184344[] = {listed({listed({Value(({ double t184346 = (((-num(w_82317)) / 2.0) - 0.2); (t184346 + (({ double t184345 = e_82326; (t184345 * num(add(w_82317, Value(0.4)))); }) / n3_82324)); })), Value(2.05)}), listed({Value(({ double t184347 = ((-num(w_82317)) / 2.0); (t184347 + ((e_82326 * num(w_82317)) / n3_82324)); })), Value(2.62)}), listed({Value(({ double t184348 = ((-num(w_82317)) / 2.0); (t184348 + (((e_82326 + 1.0) * num(w_82317)) / n3_82324)); })), Value(2.62)}), listed({Value(({ double t184350 = (((-num(w_82317)) / 2.0) - 0.2); (t184350 + (({ double t184349 = (e_82326 + 1.0); (t184349 * num(add(w_82317, Value(0.4)))); }) / n3_82324)); })), Value(2.05)})}), ({ const Value t184351[] = {(truthy(double(i32(e_82326) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_82319)}; call(f3_82323, undefined, t184351, uint32_t(1)); }), Value(false)}; invoke(t184343, NM(260), SITE(121536), t184344, uint32_t(3)); }); });
} }
if (truthy(t_82318)) {
(void)({ const Value t184352[] = {K_82315, P15_82316, Value(((-num(w_82317)) * 0.36)), Value(2.62), Value((num(w_82317) * 0.72)), Value(0.56), t_82318, q2_82319, made(SHAPE(554), {open11_82322})}; call(G.plate4_3165, undefined, t184352, uint32_t(9)); });
}
if (less(({ const Value t184353[] = {K_82315}; call(G.eve3_3159, undefined, t184353, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t184354[] = {K_82315, ({ const Value t184355 = P15_82316; ({ const Value t184356[] = {Value(0.0)}; invoke(t184355, NM(108), SITE(121537), t184356, uint32_t(1)); }); }), ({ const Value t184357 = P15_82316; ({ const Value t184358[] = {Value(1.6)}; invoke(t184357, NM(256), SITE(121538), t184358, uint32_t(1)); }); }), Value((2.8 * num(get(P15_82316, NM(250), SITE(121539))))), G.WARM24_3140, Value(((0.6 * num(({ const Value t184359[] = {K_82315}; call(G.eve3_3159, undefined, t184359, uint32_t(1)); }))) * num(open11_82322)))}; call(G.glow3_2430, undefined, t184354, uint32_t(6)); });
}
}
return undefined;
}
// function 103264
Value w13757(const Call& c) { (void)c;     Value q2_83505 = c[0]; 
return Value(less(element(q2_83505, 5.0), Value(0.12), 1));
}
// hue3 103278
Value w13760(const Call& c) { (void)c;   const Value K_83517 = c.fn->held_()[0]; const Value at15_83446 = c.fn->held_()[1];  Value q2_83520 = c[0]; 
return ({ const Value t187354 = K_83517; ({ const Value t187355[] = {({ const Value t187356 = K_83517; ({ const Value t187357[] = {get(at15_83446, NM(133), SITE(123278)), ({ const Value t187358 = get(K_83517, NM(186), SITE(123279)); ({ const Value t187359[] = {q2_83520}; invoke(t187358, NM(282), SITE(123280), t187359, uint32_t(1)); }); })}; invoke(t187356, NM(299), SITE(123281), t187357, uint32_t(2)); }); }), get(get(K_83517, NM(186), SITE(123282)), NM(78), SITE(123283)), Value((0.5 * (1.0 - num(get(get(K_83517, NM(186), SITE(123284)), NM(278), SITE(123285))))))}; invoke(t187354, NM(249), SITE(123286), t187355, uint32_t(3)); }); });
}
// function 103998
Value w13807(const Call& c) { (void)c;   const Value r_83674 = c.fn->held_()[0];  Value q2_83675 = c[0]; 
return Value(less(r_83674, element(q2_83675, 1.0), 0));
}
// function 105556
Value w13914(const Call& c) { (void)c;   const double k_84293 = num(c.fn->held_()[0]);  Value v_84294 = c[0]; 
return Value((num(v_84294) * k_84293));
}
// function 106977
Value w14001(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_84864 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84865 = restArgs(c, 0); 
return ({ Arr* t189416 = array(3); t189416->push(i_84864->v); t189416->push(Value((670.0 + (less(get(self, NM(77), SITE(124528)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t189416, q2_84865); const Value t189416r = call(G.hash_228, undefined, t189416->a, uint32_t(t189416->n)); keep(t189416); t189416r; });
}
// build 107615
Value w14075(const Call& c) { Globals& G = *now_; (void)c;     Value K_85377 = c[0]; Value X_85378 = c[1]; Value near13_85379 = c[2]; Value s2_85380 = c[3]; 
if ((less(s2_85380, Value(0.0), 0) && equal(get(K_85377, NM(140), SITE(124940)), Value(1.0)))) {
{
Value c2_85381 = listed({Value(196.0), Value(192.0), Value(180.0)}); Value g_85382 = listed({Value(54.0), Value(74.0), Value(86.0)}); Value D10_85383 = get(G.TOWER3_3593, NM(232), SITE(124941));
(void)({ const Value t190395 = K_85377; ({ const Value t190396[] = {add(X_85378, Value(9.0)), D10_85383}; invoke(t190395, NM(53), SITE(124942), t190396, uint32_t(2)); }); });
(void)({ const Value t190397 = K_85377; ({ const Value t190398[] = {add(X_85378, Value(3.0)), add(X_85378, Value(15.0)), D10_85383, add(D10_85383, Value(6.4)), Value(0.0), Value(6.4), c2_85381}; invoke(t190397, NM(107), SITE(124943), t190398, uint32_t(7)); }); });
(void)({ const Value t190399 = K_85377; ({ const Value t190400[] = {add(X_85378, Value(2.4)), add(X_85378, Value(15.6)), Value((num(D10_85383) - 0.6)), add(D10_85383, Value(6.8)), Value(6.4), Value(9.0), ({ const Value t190401[] = {c2_85381, Value(0.96)}; call(G.dim8_3573, undefined, t190401, uint32_t(2)); })}; invoke(t190399, NM(107), SITE(124944), t190400, uint32_t(7)); }); });
(void)({ const Value t190402 = K_85377; ({ const Value t190403[] = {add(X_85378, Value(2.0)), add(X_85378, Value(16.0)), Value((num(D10_85383) - 1.1)), add(D10_85383, Value(7.2)), Value(9.0), Value(9.35), ({ const Value t190404[] = {get(G.C2_3574, NM(218), SITE(124945)), Value(1.6)}; call(G.dim8_3573, undefined, t190404, uint32_t(2)); })}; invoke(t190402, NM(107), SITE(124946), t190403, uint32_t(7)); }); });
{ double q2_85384 = 0.0;
for (; (q2_85384 < 6.0); (q2_85384 = (q2_85384 + 1.0))) {
(void)({ const Value t190406 = K_85377; ({ const Value t190407[] = {({ Value t190408 = add(X_85378, Value(2.9)); add(t190408, Value((q2_85384 * 2.1))); }), ({ Value t190409 = add(X_85378, Value(4.7)); add(t190409, Value((q2_85384 * 2.1))); }), Value(7.0), Value(8.6), Value((num(D10_85383) - 0.63)), ((q2_85384 == 2.0) ? listed({Value(236.0), Value(206.0), Value(140.0)}) : g_85382), Value(((q2_85384 == 2.0) ? 2.0 : 3.0))}; invoke(t190406, NM(356), SITE(124947), t190407, uint32_t(7)); }); });
} }
{ double q2_85385 = 0.0;
for (; (q2_85385 < 3.0); (q2_85385 = (q2_85385 + 1.0))) {
(void)({ const Value t190411 = K_85377; ({ const Value t190412[] = {add(X_85378, Value(2.37)), Value(({ double t190413 = (num(D10_85383) - 0.3); (t190413 + (q2_85385 * 2.4)); })), ({ Value t190414 = add(D10_85383, Value(1.7)); add(t190414, Value((q2_85385 * 2.4))); }), Value(7.0), Value(8.6), g_85382}; invoke(t190411, NM(109), SITE(124948), t190412, uint32_t(6)); }); });
} }
for (Walk t190415(listed({Value(1.2), Value(3.8)})); t190415.next();) { Value y_85386 = t190415.now();
{ double q2_85387 = 0.0;
for (; (q2_85387 < 4.0); (q2_85387 = (q2_85387 + 1.0))) {
{
if (((q2_85387 == 0.0) && less(y_85386, Value(2.0), 1))) {
continue;
}
(void)({ const Value t190417 = K_85377; ({ const Value t190418[] = {({ Value t190419 = add(X_85378, Value(4.0)); add(t190419, Value((q2_85387 * 2.7))); }), ({ Value t190420 = add(X_85378, Value(5.5)); add(t190420, Value((q2_85387 * 2.7))); }), y_85386, add(y_85386, Value(1.3)), Value((num(D10_85383) - 0.03)), listed({Value(62.0), Value(78.0), Value(88.0)})}; invoke(t190417, NM(356), SITE(124949), t190418, uint32_t(6)); }); });
(void)({ const Value t190421 = K_85377; ({ const Value t190422[] = {({ Value t190423 = add(X_85378, Value(3.9)); add(t190423, Value((q2_85387 * 2.7))); }), ({ Value t190424 = add(X_85378, Value(5.6)); add(t190424, Value((q2_85387 * 2.7))); }), Value((num(y_85386) - 0.1)), y_85386, Value((num(D10_85383) - 0.05)), ({ const Value t190425[] = {c2_85381, Value(1.08)}; call(G.dim8_3573, undefined, t190425, uint32_t(2)); })}; invoke(t190421, NM(356), SITE(124950), t190422, uint32_t(6)); }); });
}
} }
}
for (Walk t190426(listed({Value(0.0), Value(1.0)})); t190426.next();) { Value e_85388 = t190426.now();
{
Value R4_85390 = get(G.TOWER3_3593, NM(152), SITE(124951));
{ double i_85396 = 0.0;
for (; (i_85396 < 16.0); (i_85396 = (i_85396 + 1.0))) {
{
const Value t190428 = listOf(listed({f14077(i_85396), f14077((i_85396 + 1.0))})); Value p_85397 = element(t190428, 0.0); Value q2_85398 = element(t190428, 1.0); double w_85399 = 1.13;
(void)({ const Value t190429 = K_85377; ({ const Value t190430[] = {listed({f14076(0.0, 0.0, 0.0, e_85388, D10_85383), ({ double t190431 = ((num(element(p_85397, 0.0)) * num(R4_85390)) * w_85399); f14076(t190431, ((num(element(p_85397, 1.0)) * num(R4_85390)) * w_85399), 0.0, e_85388, D10_85383); }), ({ double t190432 = ((num(element(q2_85398, 0.0)) * num(R4_85390)) * w_85399); f14076(t190432, ((num(element(q2_85398, 1.0)) * num(R4_85390)) * w_85399), 0.0, e_85388, D10_85383); }), f14076(0.0, 0.0, 0.0, e_85388, D10_85383)}), listed({Value(58.0), Value(62.0), Value(64.0)})}; invoke(t190429, NM(674), SITE(124952), t190430, uint32_t(2)); }); });
(void)({ const Value t190433 = K_85377; ({ const Value t190434[] = {listed({f14076(0.0, 0.0, 0.03, e_85388, D10_85383), ({ double t190435 = (num(element(p_85397, 0.0)) * num(R4_85390)); f14076(t190435, (num(element(p_85397, 1.0)) * num(R4_85390)), 0.03, e_85388, D10_85383); }), ({ double t190436 = (num(element(q2_85398, 0.0)) * num(R4_85390)); f14076(t190436, (num(element(q2_85398, 1.0)) * num(R4_85390)), 0.03, e_85388, D10_85383); }), f14076(0.0, 0.0, 0.03, e_85388, D10_85383)}), listed({Value(240.0), Value(235.0), Value(216.0)}), Value(2.0)}; invoke(t190433, NM(674), SITE(124953), t190434, uint32_t(3)); }); });
}
} }
{ double i_85400 = 0.0;
for (; (i_85400 < 12.0); (i_85400 = (i_85400 + 1.0))) {
{
double u_85401 = std::sin(((i_85400 * M_PI) / 6.0)); double v_85402 = std::cos(((i_85400 * M_PI) / 6.0)); double w_85403 = (truthy(Jmod(i_85400, 3.0)) ? 0.028 : 0.055); double r0_85404 = (truthy(Jmod(i_85400, 3.0)) ? 0.82 : 0.74);
(void)({ const Value t190438 = K_85377; ({ const Value t190439[] = {listed({({ double t190440 = (((u_85401 * r0_85404) - (v_85402 * w_85403)) * num(R4_85390)); f14076(t190440, (((v_85402 * r0_85404) + (u_85401 * w_85403)) * num(R4_85390)), 0.05, e_85388, D10_85383); }), ({ double t190441 = (((u_85401 * r0_85404) + (v_85402 * w_85403)) * num(R4_85390)); f14076(t190441, (((v_85402 * r0_85404) - (u_85401 * w_85403)) * num(R4_85390)), 0.05, e_85388, D10_85383); }), ({ double t190442 = (((u_85401 * 0.94) + (v_85402 * w_85403)) * num(R4_85390)); f14076(t190442, (((v_85402 * 0.94) - (u_85401 * w_85403)) * num(R4_85390)), 0.05, e_85388, D10_85383); }), ({ double t190443 = (((u_85401 * 0.94) - (v_85402 * w_85403)) * num(R4_85390)); f14076(t190443, (((v_85402 * 0.94) + (u_85401 * w_85403)) * num(R4_85390)), 0.05, e_85388, D10_85383); })}), get(G.C2_3574, NM(218), SITE(124954))}; invoke(t190438, NM(674), SITE(124955), t190439, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t190444 = K_85377; ({ const Value t190445[] = {add(X_85378, Value(9.0)), Value((num(D10_85383) - 0.5)), Value(7.8), made(SHAPE(1996), {Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(0.0)})}; invoke(t190444, NM(272), SITE(124956), t190445, uint32_t(4)); }); });
}
}
if ((less(s2_85380, Value(0.0), 0) && equal(get(K_85377, NM(140), SITE(124957)), Value(1.0)))) {
{
Value x_85405 = add(X_85378, Value(18.0));
(void)({ const Value t190446 = K_85377; ({ const Value t190447[] = {x_85405, Value(2.2), Value(3.4), listed({Value(150.0), Value(122.0), Value(66.0)}), made(SHAPE(1994), {({ const Value t190449 = ({ const Value t190448[] = {Value(7.0)}; call(global(NM(169), SITE(124958)), undefined, t190448, uint32_t(1)); }); ({ const Value t190450[] = {listed({Value(176.0), Value(182.0), Value(180.0)})}; invoke(t190449, NM(176), SITE(124959), t190450, uint32_t(1)); }); }), listed({Value(104.0), Value(128.0), Value(134.0)})})}; invoke(t190446, NM(1740), SITE(124960), t190447, uint32_t(5)); }); });
(void)({ const Value t190451 = K_85377; ({ const Value t190452[] = {Value((num(x_85405) - 0.3)), add(x_85405, Value(3.7)), Value(3.6), Value(3.7), Value(2.62), Value(3.36), listed({Value(214.0), Value(208.0), Value(190.0)})}; invoke(t190451, NM(107), SITE(124961), t190452, uint32_t(7)); }); });
(void)({ const Value t190453 = K_85377; ({ const Value t190454[] = {TX(8860), add(x_85405, Value(1.7)), Value(2.8), Value(3.58), Value(0.38), listed({Value(150.0), Value(58.0), Value(46.0)})}; invoke(t190453, NM(1795), SITE(124962), t190454, uint32_t(6)); }); });
(void)({ const Value t190455 = K_85377; ({ const Value t190456[] = {TX(8861), add(x_85405, Value(1.7)), Value(0.42), Value(2.17), Value(0.24), listed({Value(232.0), Value(226.0), Value(206.0)})}; invoke(t190455, NM(1795), SITE(124963), t190456, uint32_t(6)); }); });
}
}
if ((std::fabs((num(get(K_85377, NM(298), SITE(124964))) - 400.0)) < 0.5)) {
{
Value Q5_85406 = add(get(K_85377, NM(298), SITE(124965)), Value(2.336));
if (((less(Q5_85406, X_85378, 3) && less(Q5_85406, add(X_85378, Value(34.0)), 0)) && less(near13_85379, Value(0.0), 3))) {
{
(void)({ const Value t190457 = K_85377; ({ const Value t190458[] = {Q5_85406, Value(0.1)}; invoke(t190457, NM(53), SITE(124966), t190458, uint32_t(2)); }); });
for (Walk t190459(listed({Value((-0.19)), Value(0.19)})); t190459.next();) { Value e_85409 = t190459.now();
for (Walk t190460(listed({Value(0.36), Value(0.66)})); t190460.next();) { Value y_85410 = t190460.now();
{
(void)({ const Value t190461 = K_85377; ({ const Value t190462[] = {add(Q5_85406, e_85409), y_85410, Value(0.052), Value((-0.012)), listed({Value(122.0), Value(126.0), Value(126.0)})}; invoke(t190461, NM(246), SITE(124967), t190462, uint32_t(5)); }); });
(void)({ const Value t190463 = K_85377; ({ const Value t190464[] = {Value((num(add(Q5_85406, e_85409)) - 0.008)), add(add(Q5_85406, e_85409), Value(0.008)), Value((num(y_85410) - 0.24)), Value((num(y_85410) - 0.05)), Value((-0.01)), listed({Value(128.0), Value(96.0), Value(72.0)})}; invoke(t190463, NM(356), SITE(124968), t190464, uint32_t(6)); }); });
}
}
}
Value g_85407 = listed({Value(92.0), Value(104.0), Value(72.0)}); Value b_85408 = listed({Value(128.0), Value(88.0), Value(124.0)});
for (Walk t190465(listed({listed({Value((-0.05)), Value(0.5)}), listed({Value(0.02), Value(0.66)}), listed({Value(0.1), Value(0.42)})})); t190465.next();) { const Value t190466 = listOf(t190465.now()); Value a2_85411 = element(t190466, 0.0); Value h4_85412 = element(t190466, 1.0);
{
(void)({ const Value t190467 = K_85377; ({ const Value t190468[] = {listed({listed({Value((num(add(Q5_85406, Value(0.62))) - 0.012)), Value(0.0), Value((-0.07))}), listed({add(add(Q5_85406, Value(0.62)), Value(0.012)), Value(0.0), Value((-0.07))}), listed({add(add(add(Q5_85406, Value(0.62)), a2_85411), Value(0.01)), h4_85412, Value((-0.07))}), listed({Value((num(add(add(Q5_85406, Value(0.62)), a2_85411)) - 0.01)), h4_85412, Value((-0.07))})}), g_85407}; invoke(t190467, NM(674), SITE(124969), t190468, uint32_t(2)); }); });
(void)({ const Value t190469 = K_85377; ({ const Value t190470[] = {add(add(Q5_85406, Value(0.62)), a2_85411), add(h4_85412, Value(0.03)), Value(0.042), Value((-0.075)), b_85408}; invoke(t190469, NM(246), SITE(124970), t190470, uint32_t(5)); }); });
(void)({ const Value t190471 = K_85377; ({ const Value t190472[] = {add(add(Q5_85406, Value(0.62)), a2_85411), Value((num(h4_85412) - 0.02)), Value(0.034), Value((-0.08)), ({ const Value t190473[] = {g_85407, Value(0.8)}; call(G.dim8_3573, undefined, t190473, uint32_t(2)); })}; invoke(t190471, NM(246), SITE(124971), t190472, uint32_t(5)); }); });
}
}
for (Walk t190474(listed({listed({Value((-0.16)), Value(0.1), Value(0.1)}), listed({Value(0.15), Value(0.16), Value(0.12)}), listed({Value((-0.12)), Value(0.28), Value(0.08)}), listed({Value(0.12), Value(0.34), Value(0.07)})})); t190474.next();) { const Value t190475 = listOf(t190474.now()); Value a2_85413 = element(t190475, 0.0); Value y_85414 = element(t190475, 1.0); Value w_85415 = element(t190475, 2.0);
(void)({ const Value t190476 = K_85377; ({ const Value t190477[] = {listed({listed({add(Q5_85406, Value(0.62)), y_85414, Value((-0.072))}), listed({add(add(Q5_85406, Value(0.62)), a2_85413), add(y_85414, w_85415), Value((-0.072))}), listed({({ Value t190478 = add(Q5_85406, Value(0.62)); add(t190478, Value((num(a2_85413) * 0.7))); }), add(y_85414, Value((num(w_85415) * 0.3))), Value((-0.072))}), listed({add(Q5_85406, Value(0.62)), Value((num(y_85414) - 0.03)), Value((-0.072))})}), g_85407}; invoke(t190476, NM(674), SITE(124972), t190477, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// tar4 109232
Value w14145(const Call& c) { Globals& G = *now_; (void)c;     Value i_85752 = c[0]; Value s2_85753 = c[1]; 
double d_85754 = (num(s2_85753) - num(get(i_85752, NM(77), SITE(125713))));
return Value(({ double t191803 = (30.0 - num(({ const Value t191801[] = {Value(d_85754)}; call(G.verge_1170, undefined, t191801, uint32_t(1)); }))); (t191803 + (equal(get(i_85752, NM(56), SITE(125714)), TX(40)) ? (5.4 * num(({ const Value t191802[] = {Value(d_85754)}; call(G.bay3_3644, undefined, t191802, uint32_t(1)); }))) : 0.0)); }));
}
// function 109910
Value w14211(const Call& c) { (void)c;   const Value s2_86043 = c.fn->held_()[0];  Value q2_86045 = c[0]; 
return Value((less(s2_86043, Value((num(get(q2_86045, NM(120), SITE(126128))) - 2.0)), 1) && less(s2_86043, add(get(q2_86045, NM(121), SITE(126129)), Value(2.0)), 0)));
}
// function 110012
Value w14233(const Call& c) { (void)c;     Value v_86165 = c[0]; Value i_86166 = c[1]; Value q2_86167 = c[2]; 
return Value((!truthy(i_86166) || ((num(v_86165) - num(element(q2_86167, (num(i_86166) - 1.0)))) > 0.2)));
}
// ARC 110063
Value w14242(const Call& c) { (void)c;     Value f3_86204 = c[0]; Value u_86205 = c[1]; Value t192557 = c[2]; if (t192557.undef()) t192557 = Value(0.0); Value d_86206 = t192557; 
double a2_86207 = (-8.3); Value b_86208 = add(get(f3_86204, NM(1704), SITE(126315)), Value(1.4)); double r_86209 = ((num(b_86208) - a2_86207) / 2.0); double t_86210 = (M_PI * num(u_86205));
return listed({Value(({ double t192558 = (num(add(Value(a2_86207), b_86208)) / 2.0); (t192558 - ((r_86209 - num(d_86206)) * std::cos(t_86210))); })), Value((3.2 + ((3.7 - num(d_86206)) * Jpow(Jmax(0.0, std::sin(t_86210)), 0.92))))});
}
// bore 110076
Value w14247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_86024 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_86219 = c[0]; Value t_86220 = c[1]; Value a2_86221 = c[2]; Value b_86222 = c[3]; 
if (((num(b_86222) - num(a2_86221)) < 0.3)) {
return undefined;
}
const Value t192571 = k_86219; needObject(t192571); Value L3_86223 = get(t192571, NM(186), SITE(126321)); Value F6_86224 = get(t192571, NM(298), SITE(126322)); Value pt_86225 = get(t192571, NM(3199), SITE(126323)); Value band6_86226 = get(t192571, NM(595), SITE(126324)); Value line8_86227 = get(t192571, NM(48), SITE(126325)); Value fine_86228 = get(t192571, NM(858), SITE(126326)); Value out10_86229 = get(t192571, NM(951), SITE(126327)); Value S03_86230 = get(t192571, NM(3200), SITE(126328)); Value col_86231 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_86232 = ({ Value t192573 = G.TONE_3673; element(t192573, ({ const Value t192572 = get(t_86220, NM(1115), SITE(126329)); truthy(t192572) ? t192572 : Value(0.0); })); }); Value l_86233 = ({ const Value t192574[] = {a2_86221, b_86222, Value((truthy(fine_86228) ? 6.0 : 24.0))}; call(line8_86227, undefined, t192574, uint32_t(3)); }); Value A3_86235 = get(_Moon_86024->v, NM(3202), SITE(126330)); double N8_86237 = (truthy(fine_86228) ? 24.0 : 12.0);
{
Value was_86245 = null;
for (Walk t192575(l_86233); t192575.next();) { Value s2_86246 = t192575.now();
{
Value f3_86247 = ({ const Value t192576[] = {s2_86246}; call(F6_86224, undefined, t192576, uint32_t(1)); }); Value P15_86248 = Value(array()); Value c2_86249 = Value(array()); Value w_86250 = Value(array());
{ double j_86251 = (-1.0);
for (; (j_86251 <= (N8_86237 + 1.0)); (j_86251 = (j_86251 + 1.0))) {
{
const Value t192579 = listOf(((j_86251 < 0.0) ? listed({Value((-8.3)), Value((-0.02))}) : ((j_86251 > N8_86237) ? listed({add(get(f3_86247, NM(1704), SITE(126331)), Value(1.4)), Value((-0.02))}) : ({ const Value t192578[] = {f3_86247, Value((j_86251 / N8_86237))}; call(A3_86235, undefined, t192578, uint32_t(2)); })))); Value o_86252 = element(t192579, 0.0); Value y_86253 = element(t192579, 1.0); double near13_86254 = (1.0 / (1.0 + (({ double t192580 = Jpow(num(add(o_86252, Value(3.75))), 2.0); (t192580 + Jpow((num(y_86253) - 6.0), 2.0)); }) / 6.0)));
(void)({ const Value t192581 = P15_86248; ({ const Value t192582[] = {({ const Value t192583[] = {f3_86247, o_86252, y_86253}; call(pt_86225, undefined, t192583, uint32_t(3)); })}; invoke(t192581, NM(2), SITE(126332), t192582, uint32_t(1)); }); });
(void)({ const Value t192584 = c2_86249; ({ const Value t192585[] = {f14248(f3_86247, ({ const Value t192586[] = {col_86231, add(({ const Value t192587[] = {Value(0.98), Value(0.6), ({ const Value t192588[] = {y_86253, Value(2.0), Value(6.9)}; call(G.ease_227, undefined, t192588, uint32_t(3)); })}; call(G.mix3_225, undefined, t192587, uint32_t(3)); }), Value((0.55 * near13_86254)))}; call(G.dim10_3671, undefined, t192586, uint32_t(2)); }), fine_86228)}; invoke(t192584, NM(2), SITE(126333), t192585, uint32_t(1)); }); });
(void)({ const Value t192589 = w_86250; ({ const Value t192590[] = {listed({Value((1.0 + ((j_86251 < 0.0) ? 0.0 : ((j_86251 > N8_86237) ? 24.0 : (3.2 + ((17.6 * j_86251) / N8_86237)))))), Value((num(add(Value((3.0 + Jmod(num(S03_86230), 4000.0))), s2_86246)) - num(S03_86230)))})}; invoke(t192589, NM(2), SITE(126334), t192590, uint32_t(1)); }); });
}
} }
if (truthy(was_86245)) {
{ double j_86255 = 0.0;
for (; ({ double t192592 = (j_86255 + 1.0); less(Value(t192592), lengthOf(P15_86248, SITE(126335)), 0); }); (j_86255 = (j_86255 + 1.0))) {
{
Value q2_86256 = was_86245;
(void)({ const Value t192593 = L3_86223; ({ Arr* t192594 = array(4); t192594->push(({ Value t192595 = get(q2_86256, NM(663), SITE(126336)); element(t192595, j_86255); })); t192594->push(({ Value t192596 = get(q2_86256, NM(154), SITE(126337)); element(t192596, j_86255); })); t192594->push(Value(18.0)); spread(t192594, ({ Value t192597 = get(q2_86256, NM(4), SITE(126338)); element(t192597, j_86255); })); const Value t192594r = invoke(t192593, NM(466), SITE(126339), t192594->a, uint32_t(t192594->n)); keep(t192594); t192594r; }); });
(void)({ const Value t192598 = L3_86223; ({ Arr* t192599 = array(4); t192599->push(element(P15_86248, j_86255)); t192599->push(element(c2_86249, j_86255)); t192599->push(Value(18.0)); spread(t192599, element(w_86250, j_86255)); const Value t192599r = invoke(t192598, NM(466), SITE(126340), t192599->a, uint32_t(t192599->n)); keep(t192599); t192599r; }); });
(void)({ const Value t192600 = L3_86223; ({ Arr* t192601 = array(4); t192601->push(element(P15_86248, (j_86255 + 1.0))); t192601->push(element(c2_86249, (j_86255 + 1.0))); t192601->push(Value(18.0)); spread(t192601, element(w_86250, (j_86255 + 1.0))); const Value t192601r = invoke(t192600, NM(466), SITE(126341), t192601->a, uint32_t(t192601->n)); keep(t192601); t192601r; }); });
(void)({ const Value t192602 = L3_86223; ({ Arr* t192603 = array(4); t192603->push(({ Value t192604 = get(q2_86256, NM(663), SITE(126342)); element(t192604, j_86255); })); t192603->push(({ Value t192605 = get(q2_86256, NM(154), SITE(126343)); element(t192605, j_86255); })); t192603->push(Value(18.0)); spread(t192603, ({ Value t192606 = get(q2_86256, NM(4), SITE(126344)); element(t192606, j_86255); })); const Value t192603r = invoke(t192602, NM(466), SITE(126345), t192603->a, uint32_t(t192603->n)); keep(t192603); t192603r; }); });
(void)({ const Value t192607 = L3_86223; ({ Arr* t192608 = array(4); t192608->push(element(P15_86248, (j_86255 + 1.0))); t192608->push(element(c2_86249, (j_86255 + 1.0))); t192608->push(Value(18.0)); spread(t192608, element(w_86250, (j_86255 + 1.0))); const Value t192608r = invoke(t192607, NM(466), SITE(126346), t192608->a, uint32_t(t192608->n)); keep(t192608); t192608r; }); });
(void)({ const Value t192609 = L3_86223; ({ Arr* t192610 = array(4); t192610->push(({ Value t192611 = get(q2_86256, NM(663), SITE(126347)); element(t192611, (j_86255 + 1.0)); })); t192610->push(({ Value t192612 = get(q2_86256, NM(154), SITE(126348)); element(t192612, (j_86255 + 1.0)); })); t192610->push(Value(18.0)); spread(t192610, ({ Value t192613 = get(q2_86256, NM(4), SITE(126349)); element(t192613, (j_86255 + 1.0)); })); const Value t192610r = invoke(t192609, NM(466), SITE(126350), t192610->a, uint32_t(t192610->n)); keep(t192610); t192610r; }); });
}
} }
}
(void)(was_86245 = made(SHAPE(609), {P15_86248, c2_86249, w_86250}));
}
}
}
(void)({ const Value t192614[] = {l_86233, Value(function(w14250, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w14251, "", 1, {fine_86228}, 2)), Value(18.0)}; call(band6_86226, undefined, t192614, uint32_t(7)); });
(void)({ const Value t192615[] = {l_86233, Value(function(w14252, "", 1, {}, 2)), Value(0.0), Value(function(w14253, "", 1, {}, 2)), Value(0.2), Value(function(w14254, "", 1, {fine_86228}, 2)), Value(18.0)}; call(band6_86226, undefined, t192615, uint32_t(7)); });
(void)({ const Value t192616[] = {l_86233, Value(function(w14255, "", 1, {}, 2)), Value(0.0), Value(function(w14256, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band6_86226, undefined, t192616, uint32_t(7)); });
(void)({ const Value t192617[] = {l_86233, Value(function(w14257, "", 1, {}, 2)), Value(0.0), Value(function(w14258, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band6_86226, undefined, t192617, uint32_t(7)); });
(void)({ const Value t192618[] = {l_86233, Value(function(w14259, "", 1, {}, 2)), Value(0.0), Value(function(w14260, "", 1, {}, 2)), Value(0.2), Value(function(w14261, "", 1, {fine_86228}, 2)), Value(18.0)}; call(band6_86226, undefined, t192618, uint32_t(7)); });
(void)({ const Value t192619[] = {l_86233, Value(function(w14262, "", 1, {}, 2)), Value(0.2), Value(function(w14263, "", 1, {}, 2)), Value(0.2), Value(function(w14264, "", 1, {fine_86228}, 2)), Value(18.0)}; call(band6_86226, undefined, t192619, uint32_t(7)); });
if (!truthy(fine_86228)) {
{
(void)({ const Value t192620[] = {l_86233, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t192621[] = {tone3_86232, Value(0.8)}; call(G.dim10_3671, undefined, t192621, uint32_t(2)); }), Value(2.0)}; call(band6_86226, undefined, t192620, uint32_t(7)); });
return undefined;
}
}
(void)({ const Value t192622[] = {l_86233, Value((-8.26)), Value(1.1), Value((-8.26)), Value(1.2), ({ const Value t192623[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3671, undefined, t192623, uint32_t(2)); }), Value(18.0)}; call(band6_86226, undefined, t192622, uint32_t(7)); });
(void)({ const Value t192624[] = {l_86233, Value(function(w14265, "", 1, {}, 2)), Value(1.1), Value(function(w14266, "", 1, {}, 2)), Value(1.2), ({ const Value t192625[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), Value(0.8)}; call(G.dim10_3671, undefined, t192625, uint32_t(2)); }), Value(18.0)}; call(band6_86226, undefined, t192624, uint32_t(7)); });

(void)f14267(0.105, 0.22, listed({Value(104.0), Value(80.0), Value(62.0)}), l_86233, F6_86224, L3_86223, fine_86228, pt_86225, A3_86235);
(void)f14267(0.14, 0.13, listed({Value(112.0), Value(116.0), Value(120.0)}), l_86233, F6_86224, L3_86223, fine_86228, pt_86225, A3_86235);
(void)f14267(0.89, 0.16, listed({Value(112.0), Value(116.0), Value(120.0)}), l_86233, F6_86224, L3_86223, fine_86228, pt_86225, A3_86235);

{ double n3_86306 = std::ceil((num(a2_86221) / 4.0));
for (; ({ double t192627 = (n3_86306 * 4.0); (t192627 < (num(b_86222) - 0.7)); }); (n3_86306 = (n3_86306 + 1.0))) {
{
double s2_86307 = (n3_86306 * 4.0); Value f3_86308 = ({ const Value t192628[] = {Value(s2_86307)}; call(F6_86224, undefined, t192628, uint32_t(1)); });
if (truthy(Jmod(n3_86306, 3.0))) {
{
Value q3_86310 = f14248(f3_86308, listed({Value(80.0), Value(83.0), Value(90.0)}), fine_86228);
(void)f14268(s2_86307, 0.12, 0.07, q3_86310, ({ const Value t192629[] = {q3_86310, Value(0.6)}; call(G.dim10_3671, undefined, t192629, uint32_t(2)); }), MISSING, F6_86224, N8_86237, L3_86223, pt_86225, A3_86235);
continue;
}
}
Value q2_86309 = f14248(f3_86308, ({ const Value t192630[] = {({ const Value t192631[] = {listed({Value(66.0), Value(68.0), Value(75.0)}), tone3_86232, Value(0.24)}; call(G.mixc10_3670, undefined, t192631, uint32_t(3)); }), Value(0.95)}; call(G.dim10_3671, undefined, t192630, uint32_t(2)); }), fine_86228);
(void)f14268(s2_86307, 0.5, 0.2, q2_86309, ({ const Value t192632[] = {q2_86309, Value(0.66)}; call(G.dim10_3671, undefined, t192632, uint32_t(2)); }), MISSING, F6_86224, N8_86237, L3_86223, pt_86225, A3_86235);
if ((Jmod(n3_86306, 12.0) == 6.0)) {
(void)f14268((s2_86307 + 0.18), 0.12, 0.22, ({ const Value t192633[] = {tone3_86232, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.2)}; call(G.mixc10_3670, undefined, t192633, uint32_t(3)); }), null, 2.0, F6_86224, N8_86237, L3_86223, pt_86225, A3_86235);
}
for (Walk t192634(listed({listed({Value((-8.3)), Value(1.0)}), listed({add(get(f3_86308, NM(1704), SITE(126351)), Value(1.4)), Value((-1.0))})})); t192634.next();) { const Value t192635 = listOf(t192634.now()); Value o_86311 = element(t192635, 0.0); Value i_86312 = element(t192635, 1.0);
{
Value f4_86313 = ({ const Value t192636[] = {Value((s2_86307 - 0.02))}; call(F6_86224, undefined, t192636, uint32_t(1)); }); Value g_86314 = ({ const Value t192637[] = {Value((s2_86307 + 0.52))}; call(F6_86224, undefined, t192637, uint32_t(1)); }); Value x_86315 = add(o_86311, Value((num(i_86312) * 0.22))); Value c2_86316 = (less(i_86312, Value(0.0), 1) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(130.0), Value(226.0), Value(255.0)}));
(void)({ const Value t192638 = L3_86223; ({ const Value t192639[] = {({ const Value t192640[] = {f4_86313, x_86315, Value(0.62)}; call(pt_86225, undefined, t192640, uint32_t(3)); }), ({ const Value t192641[] = {g_86314, x_86315, Value(0.62)}; call(pt_86225, undefined, t192641, uint32_t(3)); }), ({ const Value t192642[] = {g_86314, x_86315, Value(0.8)}; call(pt_86225, undefined, t192642, uint32_t(3)); }), ({ const Value t192643[] = {f4_86313, x_86315, Value(0.8)}; call(pt_86225, undefined, t192643, uint32_t(3)); }), c2_86316, Value(2.0)}; invoke(t192638, NM(1650), SITE(126352), t192639, uint32_t(6)); }); });
(void)({ const Value t192644 = L3_86223; ({ const Value t192645[] = {({ const Value t192646[] = {f4_86313, o_86311, Value(0.62)}; call(pt_86225, undefined, t192646, uint32_t(3)); }), ({ const Value t192647[] = {f4_86313, x_86315, Value(0.62)}; call(pt_86225, undefined, t192647, uint32_t(3)); }), ({ const Value t192648[] = {f4_86313, x_86315, Value(0.8)}; call(pt_86225, undefined, t192648, uint32_t(3)); }), ({ const Value t192649[] = {f4_86313, o_86311, Value(0.8)}; call(pt_86225, undefined, t192649, uint32_t(3)); }), c2_86316, Value(2.0)}; invoke(t192644, NM(1650), SITE(126353), t192645, uint32_t(6)); }); });
}
}
}
} }
{ double s2_86317 = (std::ceil((num(a2_86221) / 24.0)) * 24.0);
for (; less(Value(s2_86317), b_86222, 0); (void)(s2_86317 = (s2_86317 + 24.0))) {
{
if ((less(Value((s2_86317 + 9.0)), b_86222, 1) || less(Value((s2_86317 - 1.0)), a2_86221, 0))) {
continue;
}
Value f3_86318 = ({ const Value t192651[] = {Value(s2_86317)}; call(F6_86224, undefined, t192651, uint32_t(1)); }); Value g_86319 = ({ const Value t192652[] = {Value((s2_86317 + 9.0))}; call(F6_86224, undefined, t192652, uint32_t(1)); });
(void)({ const Value t192653 = L3_86223; ({ const Value t192654[] = {({ const Value t192655[] = {f3_86318, Value((-4.5)), Value(6.0)}; call(pt_86225, undefined, t192655, uint32_t(3)); }), ({ const Value t192656[] = {f3_86318, Value((-3.0)), Value(6.0)}; call(pt_86225, undefined, t192656, uint32_t(3)); }), ({ const Value t192657[] = {g_86319, Value((-3.0)), Value(6.0)}; call(pt_86225, undefined, t192657, uint32_t(3)); }), ({ const Value t192658[] = {g_86319, Value((-4.5)), Value(6.0)}; call(pt_86225, undefined, t192658, uint32_t(3)); }), ({ const Value t192659[] = {tone3_86232, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc10_3670, undefined, t192659, uint32_t(3)); }), Value(2.0)}; invoke(t192653, NM(1650), SITE(126354), t192654, uint32_t(6)); }); });
(void)({ const Value t192660 = L3_86223; ({ const Value t192661[] = {({ const Value t192662[] = {f3_86318, Value((-4.5)), Value(6.0)}; call(pt_86225, undefined, t192662, uint32_t(3)); }), ({ const Value t192663[] = {f3_86318, Value((-3.0)), Value(6.0)}; call(pt_86225, undefined, t192663, uint32_t(3)); }), ({ const Value t192664[] = {f3_86318, Value((-3.0)), Value(6.12)}; call(pt_86225, undefined, t192664, uint32_t(3)); }), ({ const Value t192665[] = {f3_86318, Value((-4.5)), Value(6.12)}; call(pt_86225, undefined, t192665, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t192660, NM(1650), SITE(126355), t192661, uint32_t(6)); }); });
(void)({ const Value t192666 = get(out10_86229, NM(273), SITE(126356)); ({ const Value t192667[] = {made(SHAPE(610), {({ const Value t192668[] = {({ const Value t192669[] = {Value((s2_86317 + 4.0))}; call(F6_86224, undefined, t192669, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_86225, undefined, t192668, uint32_t(3)); }), Value(3.0), ({ const Value t192670 = tone3_86232; ({ const Value t192671[] = {Value(function(w14269, "", 1, {}, 2))}; invoke(t192670, NM(16), SITE(126357), t192671, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t192666, NM(2), SITE(126358), t192667, uint32_t(1)); }); });
}
} }
{ double s2_86321 = ((std::ceil(((num(a2_86221) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_86321), b_86222, 0); (void)(s2_86321 = (s2_86321 + 96.0))) {
{
if ((less(Value((s2_86321 - 3.0)), a2_86221, 0) || less(Value((s2_86321 + 3.0)), b_86222, 1))) {
continue;
}
Value l2_86322 = listed({Value((s2_86321 - 1.1)), Value((s2_86321 + 1.1))}); Value q2_86323 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t192673[] = {l2_86322, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band6_86226, undefined, t192673, uint32_t(7)); });
(void)({ const Value t192674[] = {listed({Value((s2_86321 - 0.8)), Value((s2_86321 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_86323, Value(2.0)}; call(band6_86226, undefined, t192674, uint32_t(7)); });
if (truthy(get(self, NM(327), SITE(126359)))) { (void)({ const Value t192675 = get(out10_86229, NM(273), SITE(126360)); ({ const Value t192676[] = {made(SHAPE(610), {({ const Value t192677[] = {({ const Value t192678[] = {Value(s2_86321)}; call(F6_86224, undefined, t192678, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_86225, undefined, t192677, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t192675, NM(2), SITE(126361), t192676, uint32_t(1)); }); });
 }
Value f3_86324 = ({ const Value t192679[] = {Value((s2_86321 - 1.1))}; call(F6_86224, undefined, t192679, uint32_t(1)); });
(void)({ const Value t192680 = L3_86223; ({ const Value t192681[] = {({ const Value t192682[] = {f3_86324, Value((-8.3)), Value(2.66)}; call(pt_86225, undefined, t192682, uint32_t(3)); }), ({ const Value t192683[] = {f3_86324, Value((-7.5)), Value(2.66)}; call(pt_86225, undefined, t192683, uint32_t(3)); }), ({ const Value t192684[] = {f3_86324, Value((-7.5)), Value(3.14)}; call(pt_86225, undefined, t192684, uint32_t(3)); }), ({ const Value t192685[] = {f3_86324, Value((-8.3)), Value(3.14)}; call(pt_86225, undefined, t192685, uint32_t(3)); }), q2_86323, Value(2.0)}; invoke(t192680, NM(1650), SITE(126362), t192681, uint32_t(6)); }); });
(void)({ const Value t192686 = get(out10_86229, NM(456), SITE(126363)); ({ const Value t192687[] = {made(SHAPE(2023), {TX(356), Value(true), ({ const Value t192689 = Value((({ double t192688 = s2_86321; (t192688 - num(get(t_86220, NM(77), SITE(126364)))); }) / 1000.0)); ({ const Value t192690[] = {Value(1.0)}; invoke(t192689, NM(189), SITE(126365), t192690, uint32_t(1)); }); }), Value(s2_86321), Value(1.0)})}; invoke(t192686, NM(2), SITE(126366), t192687, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 110592
Value w14394(const Call& c) { (void)c;   const Value o_86969 = c.fn->held_()[0];  Value f3_86971 = c[0]; 
return Value((num(({ const Value t193637[] = {f3_86971}; call(o_86969, undefined, t193637, uint32_t(1)); })) - 0.8));
}
// function 110981
Value w14451(const Call& c) { (void)c;     Value a2_87271 = c[0]; Value b_87272 = c[1]; 
return Value(({ Value t194168 = element(b_87272, 0.0); (num(t194168) - num(element(a2_87271, 0.0))); }));
}
// function 114284
Value w14612(const Call& c) { (void)c;   const Value X_87853 = c.fn->held_()[0];  Value K_87854 = c[0]; 
return f3546(K_87854, X_87853, 880.0);
}
// onGrid 114463
Value w14618(const Call& c) { (void)c;     Value d_87865 = c[0]; 
return Value((std::fabs(({ double t195272 = (num(d_87865) / 10.0); (t195272 - Jround((num(d_87865) / 10.0))); })) < 0.000001));
}
// f3 114898
Value f14675(Value l_88134, Value X_88131, Value z_88132, Value side7_88129, Value d_88133) { 
(void)({ const double t195933 = 0.0; set(l_88134, NM(3024), Value(t195933), SITE(128738)); t195933; });
Value v_88137 = ({ const Value t195934 = l_88134; ({ const Value t195935[] = {X_88131, z_88132, side7_88129}; invoke(t195934, NM(321), SITE(128739), t195935, uint32_t(3)); }); }); Value fan3_88138 = (less(v_88137, Value(9.0), 1) ? get(l_88134, NM(3024), SITE(128740)) : Value(0.0)); double r_88139 = (2.5 + (num(d_88133) * 0.04));
return listed({v_88137, ({ const Value t195936 = l_88134; ({ const Value t195937[] = {Value((num(X_88131) - 3.0)), z_88132, side7_88129}; invoke(t195936, NM(321), SITE(128741), t195937, uint32_t(3)); }); }), ({ const Value t195938 = l_88134; ({ const Value t195939[] = {add(X_88131, Value(3.0)), z_88132, side7_88129}; invoke(t195938, NM(321), SITE(128742), t195939, uint32_t(3)); }); }), ({ const Value t195940 = l_88134; ({ const Value t195941[] = {X_88131, Value((num(z_88132) - r_88139)), side7_88129}; invoke(t195940, NM(321), SITE(128743), t195941, uint32_t(3)); }); }), ({ const Value t195942 = l_88134; ({ const Value t195943[] = {X_88131, add(z_88132, Value(r_88139)), side7_88129}; invoke(t195942, NM(321), SITE(128744), t195943, uint32_t(3)); }); }), fan3_88138});
}
// function 115110
Value w14703(const Call& c) { (void)c;     Value i_88388 = c[0]; 
return Value(equal(get(i_88388, NM(56), SITE(129405)), TX(47)));
}
// field 115467
Value w14775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88664 = c[0]; 
double S03_88665 = (num(k_88664) * G.WOOD6_3854); Value o_88666 = ({ const Value t196975 = get(self, NM(147), SITE(129720)); ({ const Value t196976[] = {Value(S03_88665), Value(object())}; invoke(t196975, NM(53), SITE(129721), t196976, uint32_t(2)); }); });
return made(SHAPE(2060), {Value(S03_88665), Value(G.WOOD6_3854), get(o_88666, NM(7), SITE(129722)), get(o_88666, NM(8), SITE(129723)), get(o_88666, NM(133), SITE(129724)), Value(array()), get(self, NM(347), SITE(129725)), ({ const Value t196977 = get(self, NM(4), SITE(129726)); ({ const Value t196978[] = {Value((S03_88665 - 700.0)), Value(((S03_88665 + G.WOOD6_3854) + 700.0))}; invoke(t196977, NM(74), SITE(129727), t196978, uint32_t(2)); }); })});
}
// W9 115612
Value f14803(double a2_88802, double b2_88803, double y02_88804, double y12_88805, Value c3_88806, Value col_88795, Value L3_88757, Value R02_88769, Value p_88792) { if (missing(c3_88806)) c3_88806 = col_88795; 
return ({ const Value t197357 = L3_88757; ({ const Value t197358[] = {({ const Value t197359[] = {p_88792, Value(a2_88802), Value(y02_88804)}; call(R02_88769, undefined, t197359, uint32_t(3)); }), ({ const Value t197360[] = {p_88792, Value(b2_88803), Value(y02_88804)}; call(R02_88769, undefined, t197360, uint32_t(3)); }), ({ const Value t197361[] = {p_88792, Value(b2_88803), Value(y12_88805)}; call(R02_88769, undefined, t197361, uint32_t(3)); }), ({ const Value t197362[] = {p_88792, Value(a2_88802), Value(y12_88805)}; call(R02_88769, undefined, t197362, uint32_t(3)); }), c3_88806, Value(3.0)}; invoke(t197357, NM(1650), SITE(130003), t197358, uint32_t(6)); }); });
}
// crowned 115901
Value w14861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89168 = c[0]; Value z_89169 = c[1]; Value side7_89170 = c[2]; Value half5_89171 = c[3]; Value out10_89172 = c[4]; 
if (truthy(({ const Value t197850 = get(self, NM(340), SITE(130438)); truthy(t197850) ? t197850 : get(get(self, NM(4), SITE(130439)), NM(117), SITE(130440)); }))) {
return Value(0.0);
}
Value w_89173 = get(self, NM(4), SITE(130441)); Value M7_89174 = construct(global(NM(412), SITE(130442)), nullptr, uint32_t(0)); Value tops2_89175 = Value(function(w14862, "tops2", 3, {M7_89174, out10_89172, side7_89170, w_89173, self}, 2));
double most_89176 = 0.0;
for (Walk t197851(listed({Value((num(X_89168) - num(half5_89171))), X_89168, add(X_89168, half5_89171)})); t197851.next();) { Value x_89186 = t197851.now();
{
Value D10_89187 = ({ const Value t197852 = self; ({ const Value t197853[] = {Value(std::floor((num(x_89186) / G.PIECE_3850)))}; invoke(t197852, NM(3245), SITE(130443), t197853, uint32_t(1)); }); }); Value p_89188 = ({ const Value t197854 = self; ({ const Value t197855[] = {x_89186, out10_89172}; invoke(t197854, NM(188), SITE(130444), t197855, uint32_t(2)); }); }); double a2_89189 = (std::floor((num(x_89186) / 10.0)) * 10.0); double u_89190 = ((num(x_89186) - a2_89189) / 10.0); double d0_89191 = ({ double t197856 = (num(z_89169) - num((less(side7_89170, Value(0.0), 0) ? add(Value(30.0), get(p_89188, NM(1688), SITE(130445))) : Value(35.6)))); Jmax(t197856, num(add(half5_89171, Value(3.0)))); });
for (Walk t197857(listed({Value(d0_89191), Value((d0_89191 + 10.0))})); t197857.next();) { Value d_89192 = t197857.now();
{
double j_89193 = 0.0;
while ((({ double t197858 = j_89193; (t197858 < (num(lengthOf(D10_89187, SITE(130446))) - 2.0)); }) && less(element(D10_89187, (j_89193 + 1.0)), d_89192, 0))) {
(j_89193 = (j_89193 + 1.0));
}
Value v_89194 = ({ const Value t197859[] = {Value(({ double t197861 = (num(d_89192) - num(element(D10_89187, j_89193))); (t197861 / ({ Value t197860 = element(D10_89187, (j_89193 + 1.0)); (num(t197860) - num(element(D10_89187, j_89193))); })); }))}; call(G.clamp4_224, undefined, t197859, uint32_t(1)); }); Value A3_89195 = ({ const Value t197862[] = {Value(a2_89189), Value(j_89193), D10_89187}; call(tops2_89175, undefined, t197862, uint32_t(3)); }); Value B13_89196 = ({ const Value t197863[] = {Value(a2_89189), Value((j_89193 + 1.0)), D10_89187}; call(tops2_89175, undefined, t197863, uint32_t(3)); }); Value C6_89197 = ({ const Value t197864[] = {Value((a2_89189 + 10.0)), Value(j_89193), D10_89187}; call(tops2_89175, undefined, t197864, uint32_t(3)); }); Value E2_89198 = ({ const Value t197865[] = {Value((a2_89189 + 10.0)), Value((j_89193 + 1.0)), D10_89187}; call(tops2_89175, undefined, t197865, uint32_t(3)); });
(void)(most_89176 = ({ double t197869 = most_89176; Jmax(t197869, num(({ const Value t197866[] = {({ const Value t197867[] = {A3_89195, B13_89196, v_89194}; call(G.mix3_225, undefined, t197867, uint32_t(3)); }), ({ const Value t197868[] = {C6_89197, E2_89198, v_89194}; call(G.mix3_225, undefined, t197868, uint32_t(3)); }), Value(u_89190)}; call(G.mix3_225, undefined, t197866, uint32_t(3)); }))); }));
}
}
}
}
return Value(most_89176);
}
// nose 119855
Value w15148(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90532 = c[0]; 
Value v_90533 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4875(P15_90532, v_90533, TX(12), made(SHAPE(701), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t201695[] = {P15_90532, ({ Arr* t201696 = array(1); spread(t201696, v_90533); const Value t201696r = call(G.pan2_3925, undefined, t201696->a, uint32_t(t201696->n)); keep(t201696); t201696r; }), Value(function(w15149, "", 0, {P15_90532}, 2))}; call(G.inside10_3930, undefined, t201695, uint32_t(3)); });
(void)({ const Value t201697[] = {P15_90532, Value(136.0), Value(112.0)}; call(G.wipe2_3940, undefined, t201697, uint32_t(3)); });
(void)({ Value t201699 = ({ const Value t201698[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3922, undefined, t201698, uint32_t(4)); }); f4855(P15_90532, t201699, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t201700 = P15_90532; ({ const Value t201701[] = {({ const Value t201702[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3924, undefined, t201702, uint32_t(3)); }), Value(0.8), TX(2594), Value(0.7)}; invoke(t201700, NM(1855), SITE(133404), t201701, uint32_t(4)); }); });
(void)({ const Value t201703 = P15_90532; ({ const Value t201704[] = {TX(1905), ({ const Value t201705[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3922, undefined, t201705, uint32_t(4)); })}; invoke(t201703, NM(272), SITE(133405), t201704, uint32_t(2)); }); });
(void)({ const Value t201706[] = {P15_90532, ({ const Value t201707[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3925, undefined, t201707, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3948, undefined, t201706, uint32_t(4)); });
(void)({ const Value t201708[] = {P15_90532, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3947, undefined, t201708, uint32_t(6)); });
(void)({ const Value t201709[] = {P15_90532, Value(42.0), Value(70.0), TX(1499), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_7079, undefined, t201709, uint32_t(7)); });
(void)({ const Value t201710[] = {P15_90532, Value(57.0), TX(2572)}; call(G.plate5_7080, undefined, t201710, uint32_t(3)); });
(void)({ const Value t201711 = P15_90532; ({ const Value t201712[] = {({ const Value t201713[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3924, undefined, t201713, uint32_t(4)); }), TX(1477)}; invoke(t201711, NM(121), SITE(133406), t201712, uint32_t(2)); }); });
(void)f4867(P15_90532, 88.0, 57.0, 4.6);
(void)({ const Value t201714 = P15_90532; ({ const Value t201715[] = {({ const Value t201716[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3923, undefined, t201716, uint32_t(5)); }), TX(1479)}; invoke(t201714, NM(121), SITE(133407), t201715, uint32_t(2)); }); });
return undefined;
}
// back 120229
Value w15177(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90596 = c[0]; 
Value g_90597 = ({ const Value t202123[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3925, undefined, t202123, uint32_t(7)); });
(void)({ const Value t202124[] = {P15_90596, g_90597, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_3966, undefined, t202124, uint32_t(5)); });
(void)({ const Value t202125 = P15_90596; ({ const Value t202126[] = {TX(9062), Value(2.0), TX(1477), Value(0.9)}; invoke(t202125, NM(198), SITE(133526), t202126, uint32_t(4)); }); });
(void)({ const Value t202127[] = {P15_90596, g_90597, Value(function(w15178, "", 0, {P15_90596}, 2))}; call(G.inside10_3930, undefined, t202127, uint32_t(3)); });
(void)({ const Value t202128 = P15_90596; ({ const Value t202129[] = {({ const Value t202130[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3923, undefined, t202130, uint32_t(5)); }), Value(0.9), TX(2550), Value(0.7)}; invoke(t202128, NM(198), SITE(133527), t202129, uint32_t(4)); }); });
(void)({ const Value t202131[] = {P15_90596, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_3986, undefined, t202131, uint32_t(6)); });
(void)({ const Value t202132[] = {P15_90596, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_3986, undefined, t202132, uint32_t(6)); });
(void)({ const Value t202133 = P15_90596; ({ const Value t202134[] = {TX(9063), Value(0.5), TX(2550), Value(0.5)}; invoke(t202133, NM(198), SITE(133528), t202134, uint32_t(4)); }); });
(void)({ const Value t202135[] = {P15_90596, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(9036), Value(true), Value(1.4), TX(2555)}; call(G.lam_7076, undefined, t202135, uint32_t(6)); });
(void)({ const Value t202136[] = {P15_90596, Value(54.0), Value(74.0), TX(2555), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_7079, undefined, t202136, uint32_t(7)); });
(void)({ const Value t202137[] = {P15_90596, Value(122.0), TX(2572)}; call(G.plate5_7080, undefined, t202137, uint32_t(3)); });
(void)({ const Value t202138 = P15_90596; ({ const Value t202139[] = {({ const Value t202140[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3923, undefined, t202140, uint32_t(5)); }), TX(45)}; invoke(t202138, NM(121), SITE(133529), t202139, uint32_t(2)); }); });
(void)({ const Value t202141[] = {P15_90596, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3967, undefined, t202141, uint32_t(6)); });
(void)({ const Value t202142[] = {P15_90596, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3938, undefined, t202142, uint32_t(4)); });
return undefined;
}
// back 120911
Value w15237(const Call& c) { (void)c;     Value P15_90710 = c[0]; 
(void)f4889(P15_90710, 1.0);
(void)f4879(P15_90710, 104.0, undefined);
return undefined;
}
// first 121334
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90775 = c[0]; Value back5_90776 = c[1]; 
if (truthy(back5_90776)) {
{
(void)({ const Value t203149 = P15_90775; ({ const Value t203150[] = {({ const Value t203151[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3923, undefined, t203151, uint32_t(5)); }), TX(2607)}; invoke(t203149, NM(196), SITE(133818), t203150, uint32_t(2)); }); });
(void)({ const Value t203152 = P15_90775; ({ const Value t203153[] = {({ const Value t203154[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3923, undefined, t203154, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t203152, NM(251), SITE(133819), t203153, uint32_t(4)); }); });
}
}
(void)({ const Value t203155[] = {P15_90775, Value(92.0), Value(118.0)}; call(G.deck3_4007, undefined, t203155, uint32_t(3)); });
(void)({ const Value t203156 = P15_90775; ({ const Value t203157[] = {({ const Value t203158[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3923, undefined, t203158, uint32_t(5)); }), TX(2607)}; invoke(t203156, NM(121), SITE(133820), t203157, uint32_t(2)); }); });
return undefined;
}
// back 121579
Value w15277(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90828 = c[0]; 
(void)({ const Value t203372 = P15_90828; ({ const Value t203373[] = {({ const Value t203374[] = {Value((-108.0)), Value(124.0), Value(108.0), Value(392.0), Value(8.0)}; call(G.bx_3923, undefined, t203374, uint32_t(5)); }), Value(0.7), TX(2550), Value(0.5)}; invoke(t203372, NM(198), SITE(133894), t203373, uint32_t(4)); }); });
(void)({ const Value t203375[] = {P15_90828, ({ const Value t203376[] = {Value((-32.0)), Value(262.0), Value(32.0), Value(286.0), Value(5.0)}; call(G.bx_3923, undefined, t203376, uint32_t(5)); }), Value(262.0), Value(286.0), Value(2.0)}; call(G.one6_3966, undefined, t203375, uint32_t(5)); });
for (Walk t203377(listed({Value(60.0)})); t203377.next();) { Value x_90829 = t203377.now();
(void)({ const Value t203378 = P15_90828; ({ const Value t203379[] = {glue({TX(1694), x_90829, TX(9093), x_90829, TX(9132)}), Value(0.8), TX(2550), Value(0.4)}; invoke(t203378, NM(1855), SITE(133895), t203379, uint32_t(4)); }); });
}
(void)({ const Value t203380[] = {P15_90828}; call(G.bare3_4015, undefined, t203380, uint32_t(1)); });
(void)({ const Value t203381[] = {P15_90828, Value(92.0), Value(390.0)}; call(G.tops_4002, undefined, t203381, uint32_t(3)); });
(void)({ const Value t203382 = P15_90828; ({ const Value t203383[] = {TX(9095), Value(2.0), listed({Value(170.0), Value(40.0), Value(34.0)}), Value(0.9)}; invoke(t203382, NM(198), SITE(133896), t203383, uint32_t(4)); }); });
return undefined;
}
// first 122000
Value w15318(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90911 = c[0]; Value back5_90912 = c[1]; 
(void)({ const Value t203898 = P15_90911; ({ const Value t203899[] = {Value(112.0), Value(36.0), Value(20.0)}; invoke(t203898, NM(568), SITE(134052), t203899, uint32_t(3)); }); });
(void)({ const Value t203900 = P15_90911; ({ const Value t203901[] = {({ const Value t203902[] = {Value(98.0), Value(76.0), Value(125.0), Value(81.0), Value(3.0)}; call(G.bx_3923, undefined, t203902, uint32_t(5)); }), TX(2594)}; invoke(t203900, NM(121), SITE(134053), t203901, uint32_t(2)); }); });
(void)({ const Value t203903 = P15_90911; ({ const Value t203904[] = {({ const Value t203905[] = {Value(98.0), Value(60.0), Value(102.0), Value(78.0), Value(1.0)}; call(G.bx_3923, undefined, t203905, uint32_t(5)); }), TX(2594)}; invoke(t203903, NM(121), SITE(134054), t203904, uint32_t(2)); }); });
(void)({ const Value t203906 = P15_90911; ({ const Value t203907[] = {({ const Value t203908[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3923, undefined, t203908, uint32_t(5)); }), TX(2594)}; invoke(t203906, NM(196), SITE(134055), t203907, uint32_t(2)); }); });
(void)({ const Value t203909 = P15_90911; ({ const Value t203910[] = {({ const Value t203911[] = {Value((-108.0)), Value(36.0), Value(108.0), Value(44.0), Value(2.0)}; call(G.bx_3923, undefined, t203911, uint32_t(5)); }), Value(36.0), Value(44.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t203909, NM(251), SITE(134056), t203910, uint32_t(4)); }); });
(void)({ const Value t203912 = P15_90911; ({ const Value t203913[] = {({ const Value t203914[] = {listed({Value(44.0), Value(42.0), Value(1.0)}), listed({Value(52.0), Value(42.0), Value(1.0)}), listed({Value(84.0), Value(104.0), Value(1.0)}), listed({Value(76.0), Value(104.0), Value(1.0)})}; call(G.pp_3922, undefined, t203914, uint32_t(4)); }), TX(2577)}; invoke(t203912, NM(121), SITE(134057), t203913, uint32_t(2)); }); });
(void)({ const Value t203915 = P15_90911; ({ const Value t203916[] = {({ const Value t203917[] = {Value(66.0), Value(180.0), Value(70.0), Value(286.0)}; call(G.bx_3923, undefined, t203917, uint32_t(4)); }), TX(2594)}; invoke(t203915, NM(121), SITE(134058), t203916, uint32_t(2)); }); });
(void)({ const Value t203918 = P15_90911; ({ const Value t203919[] = {TX(9161), Value(0.9), TX(1477), Value(0.4)}; invoke(t203918, NM(1855), SITE(134059), t203919, uint32_t(4)); }); });
Value t_90913 = ({ const Value t203920[] = {Value(284.0), Value(92.0), Value(297.0), Value(86.0), Value(5.0), Value(0.0), Value(1.2)}; call(G.pan2_3925, undefined, t203920, uint32_t(7)); });
(void)({ const Value t203921 = P15_90911; ({ const Value t203922[] = {t_90913, TX(1409)}; invoke(t203921, NM(196), SITE(134060), t203922, uint32_t(2)); }); });
(void)({ const Value t203923 = P15_90911; ({ const Value t203924[] = {t_90913, Value(284.0), Value(299.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t203923, NM(251), SITE(134061), t203924, uint32_t(4)); }); });
(void)({ const Value t203925 = P15_90911; ({ const Value t203926[] = {t_90913, Value(0.5), TX(2550), Value(0.6)}; invoke(t203925, NM(198), SITE(134062), t203926, uint32_t(4)); }); });
Value c2_90914 = ({ const Value t203927[] = {listed({Value((-34.0)), Value(180.0), Value(3.0)}), listed({Value(34.0), Value(180.0), Value(3.0)}), listed({Value(30.0), Value(238.0), Value(5.0)}), listed({Value((-30.0)), Value(238.0), Value(5.0)})}; call(G.pp_3922, undefined, t203927, uint32_t(4)); });
(void)({ const Value t203928 = P15_90911; ({ const Value t203929[] = {c2_90914, TX(1409)}; invoke(t203928, NM(196), SITE(134063), t203929, uint32_t(2)); }); });
(void)({ const Value t203930 = P15_90911; ({ const Value t203931[] = {c2_90914, Value(180.0), Value(238.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t203930, NM(251), SITE(134064), t203931, uint32_t(4)); }); });
(void)({ const Value t203932 = P15_90911; ({ const Value t203933[] = {c2_90914, Value(0.5), TX(2550), Value(0.6)}; invoke(t203932, NM(198), SITE(134065), t203933, uint32_t(4)); }); });
(void)({ const Value t203934 = P15_90911; ({ const Value t203935[] = {({ const Value t203936[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3925, undefined, t203936, uint32_t(5)); }), G.SKY3_3933, Value(0.85)}; invoke(t203934, NM(196), SITE(134066), t203935, uint32_t(3)); }); });
(void)({ const Value t203937 = P15_90911; ({ const Value t203938[] = {({ const Value t203939[] = {Value(214.0), Value(27.0), Value(250.0), Value(23.0), Value(5.0)}; call(G.pan2_3925, undefined, t203939, uint32_t(5)); }), Value(1.2), TX(2555), Value(0.9)}; invoke(t203937, NM(198), SITE(134067), t203938, uint32_t(4)); }); });
if (truthy(back5_90912)) {
{
(void)({ const Value t203940 = P15_90911; ({ const Value t203941[] = {({ const Value t203942[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3923, undefined, t203942, uint32_t(5)); }), listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t203940, NM(196), SITE(134068), t203941, uint32_t(2)); }); });
(void)({ const Value t203943 = P15_90911; ({ const Value t203944[] = {({ const Value t203945[] = {Value((-30.0)), Value(180.0), Value(30.0), Value(216.0), Value(5.0)}; call(G.bx_3923, undefined, t203945, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.5)}; invoke(t203943, NM(198), SITE(134069), t203944, uint32_t(4)); }); });
}
}
for (Walk t203946(listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)})); t203946.next();) { Value x_90915 = t203946.now();
(void)({ const Value t203947 = P15_90911; ({ const Value t203948[] = {glue({TX(1694), x_90915, TX(9162), Value((num(x_90915) * 1.3)), TX(9163)}), Value(2.0), TX(2555), Value(1.0)}; invoke(t203947, NM(198), SITE(134070), t203948, uint32_t(4)); }); });
}
return undefined;
}
// round11 123502
Value w15442(const Call& c) { (void)c;     Value P15_91225 = c[0]; Value d_91226 = c[1]; Value w_91227 = c[2]; Value top3_91228 = c[3]; Value t205682 = c[4]; if (t205682.undef()) t205682 = Value(14.0); Value low9_91229 = t205682; Value t205683 = c[5]; if (t205683.undef()) t205683 = Value(62.0); Value belt2_91230 = t205683; 
(void)({ const Value t205684 = P15_91225; ({ const Value t205685[] = {d_91226, low9_91229, belt2_91230, listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(0.45), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t205684, NM(251), SITE(134635), t205685, uint32_t(4)); }); });
(void)({ const Value t205686 = P15_91225; ({ const Value t205687[] = {d_91226, Value(((-num(w_91227)) / 2.0)), Value((num(w_91227) / 2.0)), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.05), TX(1816), Value(0.42)}), listed({Value(0.16), TX(1816), Value(0.0)}), listed({Value(0.84), TX(1816), Value(0.0)}), listed({Value(0.95), TX(1816), Value(0.42)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t205686, NM(1854), SITE(134636), t205687, uint32_t(4)); }); });
(void)({ const Value t205688 = P15_91225; ({ const Value t205689[] = {d_91226, belt2_91230, top3_91228, listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t205688, NM(251), SITE(134637), t205689, uint32_t(4)); }); });
return undefined;
}
// stalks 125742
Value w15534(const Call& c) { (void)c;     Value P15_91876 = c[0]; Value y_91877 = c[1]; Value t210277 = c[2]; if (t210277.undef()) t210277 = Value(24.0); Value l_91878 = t210277; Value t210278 = c[3]; if (t210278.undef()) t210278 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_91879 = t210278; 
(void)({ const Value t210279 = P15_91876; ({ const Value t210280[] = {glue({TX(10172), y_91877, TX(2547), Value((-num(l_91878))), TX(1), add(y_91877, Value(2.6))}), Value(1.7), col_91879, Value(1.0)}; invoke(t210279, NM(198), SITE(136210), t210280, uint32_t(4)); }); });
(void)({ const Value t210281 = P15_91876; ({ const Value t210282[] = {glue({TX(10173), y_91877, TX(2547), l_91878, TX(1), add(y_91877, Value(2.6))}), Value(1.7), col_91879, Value(1.0)}; invoke(t210281, NM(198), SITE(136211), t210282, uint32_t(4)); }); });
return undefined;
}
// bonnet 125999
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91963 = c[0]; 
Value b_91964 = ({ const Value t210754[] = {TX(10265)}; call(G.shut_4079, undefined, t210754, uint32_t(1)); });
(void)({ const Value t210755 = P15_91963; ({ const Value t210756[] = {b_91964, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t210755, NM(251), SITE(136390), t210756, uint32_t(4)); }); });
(void)({ const Value t210757 = P15_91963; ({ const Value t210758[] = {({ const Value t210759[] = {TX(10266)}; call(G.run4_4080, undefined, t210759, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t210757, NM(198), SITE(136391), t210758, uint32_t(4)); }); });
for (Walk t210760(listed({Value(22.0), Value(45.0)})); t210760.next();) { Value x_91965 = t210760.now();
(void)({ const Value t210761 = P15_91963; ({ const Value t210762[] = {({ const Value t210763[] = {glue({x_91965, TX(10267), add(x_91965, Value((less(x_91965, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10268)})}; call(G.run4_4080, undefined, t210763, uint32_t(1)); }), Value(1.4), TX(1409), Value(0.5)}; invoke(t210761, NM(198), SITE(136392), t210762, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 126414
Value w15560(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92047 = c[0]; 
Value b_92048 = ({ const Value t211667[] = {TX(10430)}; call(G.shut_4079, undefined, t211667, uint32_t(1)); });
(void)({ const Value t211668 = P15_92047; ({ const Value t211669[] = {b_92048, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t211668, NM(251), SITE(136693), t211669, uint32_t(4)); }); });
(void)({ const Value t211670 = P15_92047; ({ const Value t211671[] = {({ const Value t211672[] = {TX(10431)}; call(G.run4_4080, undefined, t211672, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t211670, NM(198), SITE(136694), t211671, uint32_t(4)); }); });
(void)({ const Value t211673 = P15_92047; ({ const Value t211674[] = {({ const Value t211675[] = {TX(10432)}; call(G.run4_4080, undefined, t211675, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t211673, NM(198), SITE(136695), t211674, uint32_t(4)); }); });
(void)({ const Value t211676 = P15_92047; ({ const Value t211677[] = {({ const Value t211678[] = {TX(10433)}; call(G.run4_4080, undefined, t211678, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t211676, NM(198), SITE(136696), t211677, uint32_t(4)); }); });
(void)({ const Value t211679 = P15_92047; ({ const Value t211680[] = {({ const Value t211681[] = {TX(10434)}; call(G.shut_4079, undefined, t211681, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t211679, NM(251), SITE(136697), t211680, uint32_t(4)); }); });
return undefined;
}
// front 126523
Value w15564(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92062 = c[0]; 
(void)({ const Value t211908 = P15_92062; ({ const Value t211909[] = {({ const Value t211910[] = {Value((-62.0)), Value(14.0), Value(124.0), Value(14.0)}; call(G.box6_4082, undefined, t211910, uint32_t(4)); }), TX(1477)}; invoke(t211908, NM(196), SITE(136774), t211909, uint32_t(2)); }); });
(void)({ const Value t211911 = P15_92062; ({ const Value t211912[] = {Value(72.4), Value(29.3), Value(20.5)}; invoke(t211911, NM(568), SITE(136775), t211912, uint32_t(3)); }); });
(void)({ const Value t211913[] = {P15_92062, ({ const Value t211914[] = {G.E57f_4113}; call(G.half2_4077, undefined, t211914, uint32_t(1)); }), Value(169.5), Value(15.0), Value(140.5), Value(90.0)}; call(G.paint2_4084, undefined, t211913, uint32_t(6)); });
(void)({ const Value t211915[] = {P15_92062, ({ const Value t211916[] = {TX(10481)}; call(G.half2_4077, undefined, t211916, uint32_t(1)); }), ({ const Value t211917[] = {TX(10482)}; call(G.half2_4077, undefined, t211917, uint32_t(1)); }), Value(90.0), Value(130.0)}; call(G.pane5_4086, undefined, t211915, uint32_t(5)); });
(void)({ const Value t211918 = P15_92062; ({ const Value t211919[] = {({ const Value t211920[] = {TX(10483)}; call(G.shut_4079, undefined, t211920, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t211918, NM(121), SITE(136776), t211919, uint32_t(3)); }); });
(void)({ const Value t211921 = P15_92062; ({ const Value t211922[] = {({ const Value t211923[] = {Value((-12.0)), Value(119.0), Value(24.0), Value(6.4), Value(2.0)}; call(G.box6_4082, undefined, t211923, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t211921, NM(196), SITE(136777), t211922, uint32_t(3)); }); });
(void)({ const Value t211924 = P15_92062; ({ const Value t211925[] = {({ const Value t211926[] = {TX(10484)}; call(G.run4_4080, undefined, t211926, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t211924, NM(198), SITE(136778), t211925, uint32_t(4)); }); });
(void)({ const Value t211927 = P15_92062; ({ const Value t211928[] = {({ const Value t211929[] = {TX(10485)}; call(G.run4_4080, undefined, t211929, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.9)}; invoke(t211927, NM(198), SITE(136779), t211928, uint32_t(4)); }); });
Value b_92063 = ({ const Value t211930[] = {TX(10486)}; call(G.half2_4077, undefined, t211930, uint32_t(1)); });
(void)({ const Value t211931 = P15_92062; ({ const Value t211932[] = {b_92063, Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.34)}), listed({Value(0.6), TX(1409), Value(0.18)}), listed({Value(1.0), TX(1470), Value(0.1)})})}; invoke(t211931, NM(251), SITE(136780), t211932, uint32_t(4)); }); });
(void)({ const Value t211933 = P15_92062; ({ const Value t211934[] = {({ const Value t211935[] = {TX(10487)}; call(G.run4_4080, undefined, t211935, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t211933, NM(1855), SITE(136781), t211934, uint32_t(4)); }); });
(void)({ const Value t211936 = P15_92062; ({ const Value t211937[] = {({ const Value t211938[] = {TX(10488)}; call(G.run4_4080, undefined, t211938, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211936, NM(1855), SITE(136782), t211937, uint32_t(4)); }); });
(void)({ const Value t211939 = P15_92062; ({ const Value t211940[] = {({ const Value t211941[] = {TX(10489)}; call(G.shut_4079, undefined, t211941, uint32_t(1)); }), Value(68.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.34)})})}; invoke(t211939, NM(1856), SITE(136783), t211940, uint32_t(4)); }); });
(void)({ const Value t211942 = P15_92062; ({ const Value t211943[] = {({ const Value t211944[] = {TX(10490)}; call(G.half2_4077, undefined, t211944, uint32_t(1)); }), TX(1477)}; invoke(t211942, NM(196), SITE(136784), t211943, uint32_t(2)); }); });
for (Walk t211945(listed({Value(57.6), Value(61.6)})); t211945.next();) { Value y_92065 = t211945.now();
(void)({ const Value t211946 = P15_92062; ({ const Value t211947[] = {({ const Value t211948[] = {glue({TX(9543), y_92065, TX(10491), y_92065, TX(10491), add(y_92065, Value(2.6)), TX(9544), add(y_92065, Value(2.6)), TX(1450)})}; call(G.half2_4077, undefined, t211948, uint32_t(1)); }), y_92065, add(y_92065, Value(2.6)), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1409)})})}; invoke(t211946, NM(251), SITE(136785), t211947, uint32_t(4)); }); });
}
(void)({ const Value t211949 = P15_92062; ({ const Value t211950[] = {({ const Value t211951[] = {TX(10492)}; call(G.half2_4077, undefined, t211951, uint32_t(1)); }), Value(51.0), Value(57.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t211949, NM(251), SITE(136786), t211950, uint32_t(4)); }); });
Value L3_92064 = TX(10493);
(void)({ const Value t211952 = P15_92062; ({ const Value t211953[] = {({ const Value t211954[] = {TX(10494)}; call(G.shut_4079, undefined, t211954, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t211952, NM(121), SITE(136787), t211953, uint32_t(3)); }); });
(void)({ const Value t211955 = P15_92062; ({ const Value t211956[] = {TX(202), ({ const Value t211957[] = {L3_92064}; call(G.shut_4079, undefined, t211957, uint32_t(1)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t211955, NM(272), SITE(136788), t211956, uint32_t(3)); }); });
(void)({ const Value t211958 = P15_92062; ({ const Value t211959[] = {({ const Value t211960[] = {L3_92064}; call(G.shut_4079, undefined, t211960, uint32_t(1)); }), Value(53.0), Value(69.6), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t211958, NM(1856), SITE(136789), t211959, uint32_t(4)); }); });
(void)({ const Value t211961 = P15_92062; ({ const Value t211962[] = {({ const Value t211963[] = {Value(44.0), Value(61.4), Value(6.0)}; call(G.ov2_4081, undefined, t211963, uint32_t(3)); }), Value(0.4), TX(2555), Value(0.45)}; invoke(t211961, NM(1855), SITE(136790), t211962, uint32_t(4)); }); });
(void)({ const Value t211964 = P15_92062; ({ const Value t211965[] = {({ const Value t211966[] = {Value(44.0), Value(61.4), Value(2.0)}; call(G.ov2_4081, undefined, t211966, uint32_t(3)); }), TX(1628), Value(0.4)}; invoke(t211964, NM(121), SITE(136791), t211965, uint32_t(3)); }); });
(void)({ const Value t211967 = P15_92062; ({ const Value t211968[] = {({ const Value t211969[] = {Value(60.6), Value(61.4), Value(6.2)}; call(G.ov2_4081, undefined, t211969, uint32_t(3)); }), Value(0.4), TX(2555), Value(0.35)}; invoke(t211967, NM(1855), SITE(136792), t211968, uint32_t(4)); }); });
for (Walk t211970(listed({Value(52.4), Value(55.0), Value(57.6), Value(60.2), Value(62.8), Value(65.4)})); t211970.next();) { Value x_92066 = t211970.now();
(void)({ const Value t211971 = P15_92062; ({ const Value t211972[] = {glue({TX(1694), x_92066, TX(10495)}), Value(0.25), TX(2555), Value(0.4)}; invoke(t211971, NM(1855), SITE(136793), t211972, uint32_t(4)); }); });
}
(void)({ const Value t211973 = P15_92062; ({ const Value t211974[] = {({ const Value t211975[] = {TX(10496)}; call(G.shut_4079, undefined, t211975, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t211973, NM(121), SITE(136794), t211974, uint32_t(2)); }); });
(void)({ const Value t211976 = P15_92062; ({ const Value t211977[] = {({ const Value t211978[] = {TX(10497)}; call(G.half2_4077, undefined, t211978, uint32_t(1)); }), Value(42.0), Value(52.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(0.6), listed({Value(50.0), Value(55.0), Value(59.0)})}), listed({Value(1.0), listed({Value(94.0), Value(99.0), Value(103.0)})})})}; invoke(t211976, NM(251), SITE(136795), t211977, uint32_t(4)); }); });
(void)({ const Value t211979 = P15_92062; ({ const Value t211980[] = {({ const Value t211981[] = {TX(10498)}; call(G.arch2_4078, undefined, t211981, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.8)}; invoke(t211979, NM(198), SITE(136796), t211980, uint32_t(4)); }); });
(void)({ const Value t211982 = P15_92062; ({ const Value t211983[] = {({ const Value t211984[] = {TX(10499)}; call(G.arch2_4078, undefined, t211984, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.7)}; invoke(t211982, NM(198), SITE(136797), t211983, uint32_t(4)); }); });
(void)({ const Value t211985 = P15_92062; ({ const Value t211986[] = {({ const Value t211987[] = {TX(10500)}; call(G.shut_4079, undefined, t211987, uint32_t(1)); }), TX(1477)}; invoke(t211985, NM(121), SITE(136798), t211986, uint32_t(2)); }); });
(void)({ const Value t211988 = P15_92062; ({ const Value t211989[] = {TX(1905), ({ const Value t211990[] = {TX(10501)}; call(G.shut_4079, undefined, t211990, uint32_t(1)); }), listed({Value(176.0), Value(104.0), Value(42.0)})}; invoke(t211988, NM(272), SITE(136799), t211989, uint32_t(3)); }); });
(void)({ const Value t211991 = P15_92062; ({ const Value t211992[] = {({ const Value t211993[] = {Value(42.6), Value(39.4), Value(2.2)}; call(G.ov2_4081, undefined, t211993, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.5)}; invoke(t211991, NM(1855), SITE(136800), t211992, uint32_t(4)); }); });
(void)({ const Value t211994 = P15_92062; ({ const Value t211995[] = {({ const Value t211996[] = {TX(10502)}; call(G.half2_4077, undefined, t211996, uint32_t(1)); }), Value(24.0), Value(33.0), listed({listed({Value(0.0), listed({Value(26.0), Value(29.0), Value(31.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t211994, NM(251), SITE(136801), t211995, uint32_t(4)); }); });
(void)({ const Value t211997 = P15_92062; ({ const Value t211998[] = {({ const Value t211999[] = {TX(10503)}; call(G.shut_4079, undefined, t211999, uint32_t(1)); }), TX(1470)}; invoke(t211997, NM(121), SITE(136802), t211998, uint32_t(2)); }); });
for (Walk t212000(listed({Value(27.0), Value(30.0)})); t212000.next();) { Value y_92067 = t212000.now();
(void)({ const Value t212001 = P15_92062; ({ const Value t212002[] = {glue({TX(10504), y_92067, TX(10505)}), Value(0.7), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t212001, NM(198), SITE(136803), t212002, uint32_t(4)); }); });
}
(void)({ const Value t212003 = P15_92062; ({ const Value t212004[] = {({ const Value t212005[] = {TX(10506)}; call(G.half2_4077, undefined, t212005, uint32_t(1)); }), Value(15.0), Value(25.0), listed({listed({Value(0.0), listed({Value(22.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t212003, NM(251), SITE(136804), t212004, uint32_t(4)); }); });
(void)({ const Value t212006 = P15_92062; ({ const Value t212007[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t212006, NM(600), SITE(136805), t212007, uint32_t(4)); }); });
(void)({ const Value t212008 = P15_92062; ({ const Value t212009[] = {({ const Value t212010[] = {TX(10507)}; call(G.run4_4080, undefined, t212010, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t212008, NM(1855), SITE(136806), t212009, uint32_t(4)); }); });
return undefined;
}
// rear 127890
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92288 = c[0]; 
(void)({ const Value t214674 = P15_92288; ({ const Value t214675[] = {TX(11013), Value(1.2), TX(1477), Value(1.0)}; invoke(t214674, NM(1855), SITE(137682), t214675, uint32_t(4)); }); });
(void)({ const Value t214676 = P15_92288; ({ const Value t214677[] = {({ const Value t214678[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov2_4081, undefined, t214678, uint32_t(4)); }), TX(1477)}; invoke(t214676, NM(121), SITE(137683), t214677, uint32_t(2)); }); });
(void)({ const Value t214679 = P15_92288; ({ const Value t214680[] = {({ const Value t214681[] = {Value(38.6), Value(111.6), Value(5.3), Value(3.2)}; call(G.ov2_4081, undefined, t214681, uint32_t(4)); }), Value(108.0), Value(115.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t214679, NM(1856), SITE(137684), t214680, uint32_t(4)); }); });
(void)({ const Value t214682[] = {P15_92288, ({ const Value t214683[] = {TX(11014)}; call(G.run4_4080, undefined, t214683, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4103, undefined, t214682, uint32_t(5)); });
(void)({ const Value t214684[] = {P15_92288, TX(11015), Value(3.4), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t214684, uint32_t(5)); });
(void)({ const Value t214685 = P15_92288; ({ const Value t214686[] = {({ const Value t214687[] = {TX(11016)}; call(G.half2_4077, undefined, t214687, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t214685, NM(196), SITE(137685), t214686, uint32_t(2)); }); });
(void)({ const Value t214688 = P15_92288; ({ const Value t214689[] = {({ const Value t214690[] = {TX(11017)}; call(G.half2_4077, undefined, t214690, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t214688, NM(196), SITE(137686), t214689, uint32_t(2)); }); });
(void)({ const Value t214691[] = {P15_92288, listed({listed({Value(34.0), Value(102.8), Value(4.2)}), listed({Value(36.4), Value(102.0), Value(4.0)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214691, uint32_t(3)); });
(void)({ const Value t214692[] = {P15_92288, listed({listed({Value(20.0), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.6)}), listed({Value(34.6), Value(104.0), Value(4.0)})})}; call(G.limb4_4095, undefined, t214692, uint32_t(2)); });
(void)({ const Value t214693[] = {P15_92288, listed({listed({Value(11.0), Value(93.0), Value(10.0)}), listed({Value(23.0), Value(87.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.4), Value(51.0), Value(4.8)})})}; call(G.limb4_4095, undefined, t214693, uint32_t(2)); });
(void)({ const Value t214694[] = {P15_92288, listed({listed({Value(20.2), Value(50.0), Value(4.6)}), listed({Value(20.4), Value(43.6), Value(4.6)})}), G.GLOVE_4097}; call(G.limb4_4095, undefined, t214694, uint32_t(3)); });
(void)({ const Value t214695[] = {P15_92288, Value(138.0)}; call(G.hat2_4098, undefined, t214695, uint32_t(2)); });
(void)({ const Value t214696[] = {P15_92288, ({ const Value t214697[] = {TX(11018)}; call(G.half2_4077, undefined, t214697, uint32_t(1)); }), Value(87.0), Value(131.0)}; call(G.back3_4096, undefined, t214696, uint32_t(4)); });
(void)({ const Value t214698 = P15_92288; ({ const Value t214699[] = {({ const Value t214700[] = {TX(11019)}; call(G.shut_4079, undefined, t214700, uint32_t(1)); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t214698, NM(121), SITE(137687), t214699, uint32_t(2)); }); });
(void)({ const Value t214701 = P15_92288; ({ const Value t214702[] = {({ const Value t214703[] = {TX(11019)}; call(G.shut_4079, undefined, t214703, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t214701, NM(1855), SITE(137688), t214702, uint32_t(4)); }); });
Value e_92289 = ({ const Value t214704[] = {TX(11020)}; call(G.shut_4079, undefined, t214704, uint32_t(1)); });
(void)({ const Value t214705 = P15_92288; ({ const Value t214706[] = {e_92289, TX(2576)}; invoke(t214705, NM(196), SITE(137689), t214706, uint32_t(2)); }); });
(void)({ const Value t214707 = P15_92288; ({ const Value t214708[] = {e_92289, Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t214707, NM(251), SITE(137690), t214708, uint32_t(4)); }); });
(void)({ const Value t214709 = P15_92288; ({ const Value t214710[] = {e_92289, Value(0.4), TX(1477), Value(0.7)}; invoke(t214709, NM(198), SITE(137691), t214710, uint32_t(4)); }); });
(void)({ const Value t214711 = P15_92288; ({ const Value t214712[] = {({ const Value t214713[] = {Value(17.0), Value(37.4), Value(4.2)}; call(G.ov2_4081, undefined, t214713, uint32_t(3)); }), TX(1477)}; invoke(t214711, NM(196), SITE(137692), t214712, uint32_t(2)); }); });
(void)({ const Value t214714 = P15_92288; ({ const Value t214715[] = {({ const Value t214716[] = {Value(17.0), Value(37.4), Value(3.2)}; call(G.ov2_4081, undefined, t214716, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t214714, NM(196), SITE(137693), t214715, uint32_t(2)); }); });
(void)({ const Value t214717 = P15_92288; ({ const Value t214718[] = {({ const Value t214719[] = {Value(17.0), Value(37.4), Value(2.3)}; call(G.ov2_4081, undefined, t214719, uint32_t(3)); }), TX(1477)}; invoke(t214717, NM(196), SITE(137694), t214718, uint32_t(2)); }); });
(void)({ const Value t214720 = P15_92288; ({ const Value t214721[] = {({ const Value t214722[] = {TX(11021)}; call(G.half2_4077, undefined, t214722, uint32_t(1)); }), TX(1477)}; invoke(t214720, NM(196), SITE(137695), t214721, uint32_t(2)); }); });
(void)({ const Value t214723 = P15_92288; ({ const Value t214724[] = {({ const Value t214725[] = {TX(11022)}; call(G.shut_4079, undefined, t214725, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t214723, NM(121), SITE(137696), t214724, uint32_t(2)); }); });
(void)({ const Value t214726 = P15_92288; ({ const Value t214727[] = {({ const Value t214728[] = {TX(11022)}; call(G.shut_4079, undefined, t214728, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t214726, NM(1855), SITE(137697), t214727, uint32_t(4)); }); });
(void)({ const Value t214729 = P15_92288; ({ const Value t214730[] = {({ const Value t214731[] = {Value(13.6), Value(31.8), Value(2.2)}; call(G.ov2_4081, undefined, t214731, uint32_t(3)); }), TX(2576)}; invoke(t214729, NM(121), SITE(137698), t214730, uint32_t(2)); }); });
(void)({ const Value t214732 = P15_92288; ({ const Value t214733[] = {({ const Value t214734[] = {Value((-11.8)), Value(21.6), Value(1.7), Value(20.0), Value(0.8)}; call(G.box6_4082, undefined, t214734, uint32_t(5)); }), TX(2576)}; invoke(t214732, NM(196), SITE(137699), t214733, uint32_t(2)); }); });
(void)({ const Value t214735[] = {P15_92288, Value(31.65), Value(18.0)}; call(G.tread_4102, undefined, t214735, uint32_t(3)); });
(void)({ const Value t214736 = P15_92288; ({ const Value t214737[] = {({ const Value t214738[] = {TX(11023)}; call(G.half2_4077, undefined, t214738, uint32_t(1)); }), TX(1477)}; invoke(t214736, NM(196), SITE(137700), t214737, uint32_t(2)); }); });
(void)({ const Value t214739 = P15_92288; ({ const Value t214740[] = {TX(11024), Value(1.3), TX(1477), Value(1.0)}; invoke(t214739, NM(1855), SITE(137701), t214740, uint32_t(4)); }); });
(void)({ const Value t214741 = P15_92288; ({ const Value t214742[] = {({ const Value t214743[] = {Value(12.6), Value(81.4), Value(3.3), Value(1.9)}; call(G.ov2_4081, undefined, t214743, uint32_t(4)); }), TX(1477)}; invoke(t214741, NM(121), SITE(137702), t214742, uint32_t(2)); }); });
(void)({ const Value t214744 = P15_92288; ({ const Value t214745[] = {TX(1905), ({ const Value t214746[] = {Value(12.8), Value(81.4), Value(2.7), Value(1.4)}; call(G.ov2_4081, undefined, t214746, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t214744, NM(272), SITE(137703), t214745, uint32_t(3)); }); });
(void)({ const Value t214747 = P15_92288; ({ const Value t214748[] = {Value(0.0), Value(69.0), Value(20.0), Value(14.0)}; invoke(t214747, NM(600), SITE(137704), t214748, uint32_t(4)); }); });
(void)({ const Value t214749 = P15_92288; ({ const Value t214750[] = {({ const Value t214751[] = {TX(11025)}; call(G.half2_4077, undefined, t214751, uint32_t(1)); }), TX(10860)}; invoke(t214749, NM(196), SITE(137705), t214750, uint32_t(2)); }); });
Value t_92290 = ({ const Value t214752[] = {TX(11026)}; call(G.half2_4077, undefined, t214752, uint32_t(1)); });
(void)({ const Value t214753 = P15_92288; ({ const Value t214754[] = {t_92290}; invoke(t214753, NM(196), SITE(137706), t214754, uint32_t(1)); }); });
(void)({ const Value t214755 = P15_92288; ({ const Value t214756[] = {t_92290, Value(89.6), Value(100.8), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.5), TX(1816), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.8)})})}; invoke(t214755, NM(251), SITE(137707), t214756, uint32_t(4)); }); });
(void)({ const Value t214757 = P15_92288; ({ const Value t214758[] = {t_92290, Value(0.4), TX(2550), Value(0.7)}; invoke(t214757, NM(198), SITE(137708), t214758, uint32_t(4)); }); });
(void)({ const Value t214759 = P15_92288; ({ const Value t214760[] = {({ const Value t214761[] = {TX(11027)}; call(G.half2_4077, undefined, t214761, uint32_t(1)); }), TX(1477)}; invoke(t214759, NM(196), SITE(137709), t214760, uint32_t(2)); }); });
(void)({ const Value t214762 = P15_92288; ({ const Value t214763[] = {TX(46), ({ const Value t214764[] = {TX(11028)}; call(G.shut_4079, undefined, t214764, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t214762, NM(272), SITE(137710), t214763, uint32_t(3)); }); });
return undefined;
}
// front 130051
Value w15722(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92874 = c[0]; 
(void)({ const Value t218346 = P15_92874; ({ const Value t218347[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t218346, NM(568), SITE(139125), t218347, uint32_t(3)); }); });
(void)({ const Value t218348 = P15_92874; ({ const Value t218349[] = {TX(11775), TX(1477)}; invoke(t218348, NM(196), SITE(139126), t218349, uint32_t(2)); }); });
(void)({ const Value t218350 = P15_92874; ({ const Value t218351[] = {TX(11776), TX(1816)}; invoke(t218350, NM(196), SITE(139127), t218351, uint32_t(2)); }); });
(void)({ const Value t218352 = P15_92874; ({ const Value t218353[] = {TX(11777), TX(1470)}; invoke(t218352, NM(121), SITE(139128), t218353, uint32_t(2)); }); });
Value O2_92875 = ({ const Value t218354[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_4160, undefined, t218354, uint32_t(1)); });
(void)({ const Value t218355[] = {P15_92874, O2_92875, Value(89.2), Value(136.0), made(SHAPE(2131), {Value(0.3)})}; call(G.shell3_4164, undefined, t218355, uint32_t(5)); });
(void)({ const Value t218356[] = {P15_92874, ({ const Value t218357[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4160, undefined, t218357, uint32_t(1)); }), ({ const Value t218358[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_4160, undefined, t218358, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_4165, undefined, t218356, uint32_t(6)); });
(void)({ const Value t218359 = P15_92874; ({ const Value t218360[] = {TX(11778), Value(0.9), TX(1477)}; invoke(t218359, NM(198), SITE(139129), t218360, uint32_t(3)); }); });
(void)({ const Value t218361 = P15_92874; ({ const Value t218362[] = {TX(11779), Value(0.9), TX(1477)}; invoke(t218361, NM(198), SITE(139130), t218362, uint32_t(3)); }); });
(void)({ const Value t218363 = P15_92874; ({ const Value t218364[] = {({ const Value t218365[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_4160, undefined, t218365, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1409), Value(0.7)}), listed({Value(0.45), TX(1409), Value(0.28)}), listed({Value(1.0), TX(1470), Value(0.25)})})}; invoke(t218363, NM(251), SITE(139131), t218364, uint32_t(4)); }); });
(void)({ const Value t218366 = P15_92874; ({ const Value t218367[] = {TX(11780), Value(0.5), TX(2550), Value(0.8)}; invoke(t218366, NM(1855), SITE(139132), t218367, uint32_t(4)); }); });
(void)({ const Value t218368 = P15_92874; ({ const Value t218369[] = {TX(11781), TX(1470), Value(0.5)}; invoke(t218368, NM(121), SITE(139133), t218369, uint32_t(3)); }); });
(void)({ const Value t218370 = P15_92874; ({ const Value t218371[] = {TX(11782), Value(0.8), TX(1409), Value(0.6)}; invoke(t218370, NM(1855), SITE(139134), t218371, uint32_t(4)); }); });
(void)({ const Value t218372 = P15_92874; ({ const Value t218373[] = {TX(11783), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t218372, NM(1856), SITE(139135), t218373, uint32_t(4)); }); });
(void)({ const Value t218374 = P15_92874; ({ const Value t218375[] = {({ const Value t218376[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4160, undefined, t218376, uint32_t(1)); }), TX(1499)}; invoke(t218374, NM(196), SITE(139136), t218375, uint32_t(2)); }); });
(void)({ const Value t218377 = P15_92874; ({ const Value t218378[] = {({ const Value t218379[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4160, undefined, t218379, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t218377, NM(251), SITE(139137), t218378, uint32_t(4)); }); });
(void)({ const Value t218380 = P15_92874; ({ const Value t218381[] = {({ const Value t218383 = ({ const Value t218382[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_4160, undefined, t218382, uint32_t(1)); }); ({ const Value t218384[] = {TX(3739), TX(2)}; invoke(t218383, NM(1561), SITE(139138), t218384, uint32_t(2)); }); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t218380, NM(198), SITE(139139), t218381, uint32_t(4)); }); });
Value g_92876 = ({ const Value t218385[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_4160, undefined, t218385, uint32_t(1)); });
(void)({ const Value t218386 = P15_92874; ({ const Value t218387[] = {g_92876, TX(1477)}; invoke(t218386, NM(196), SITE(139140), t218387, uint32_t(2)); }); });
{ double y_92880 = 55.6;
for (; (y_92880 < 64.6); (void)(y_92880 = (y_92880 + 1.8))) {
(void)({ const Value t218389 = P15_92874; ({ const Value t218390[] = {glue({TX(1694), Value(((-37.0) - ((y_92880 - 56.0) * 0.2))), TX(1), Value(y_92880), TX(2547), Value((37.0 + ((y_92880 - 56.0) * 0.2))), TX(1), Value(y_92880)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t218389, NM(198), SITE(139141), t218390, uint32_t(4)); }); });
} }
(void)({ const Value t218391 = P15_92874; ({ const Value t218392[] = {g_92876, Value(0.4), TX(2550), Value(0.8)}; invoke(t218391, NM(198), SITE(139142), t218392, uint32_t(4)); }); });
Value L3_92877 = TX(11784);
(void)({ const Value t218393 = P15_92874; ({ const Value t218394[] = {L3_92877, TX(1477)}; invoke(t218393, NM(121), SITE(139143), t218394, uint32_t(2)); }); });
(void)({ const Value t218395 = P15_92874; ({ const Value t218396[] = {TX(202), L3_92877, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t218395, NM(272), SITE(139144), t218396, uint32_t(3)); }); });
if (!truthy(({ const Value t218397[] = {P15_92874, TX(202)}; call(G.on2_4166, undefined, t218397, uint32_t(2)); }))) {
{
(void)({ const Value t218398 = P15_92874; ({ const Value t218399[] = {L3_92877, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t218398, NM(1856), SITE(139145), t218399, uint32_t(4)); }); });
(void)({ const Value t218400 = P15_92874; ({ const Value t218401[] = {({ const Value t218402[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4163, undefined, t218402, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t218400, NM(121), SITE(139146), t218401, uint32_t(2)); }); });
(void)({ const Value t218403 = P15_92874; ({ const Value t218404[] = {({ const Value t218405[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_4163, undefined, t218405, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1628), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t218403, NM(1856), SITE(139147), t218404, uint32_t(4)); }); });
(void)({ const Value t218406 = P15_92874; ({ const Value t218407[] = {({ const Value t218408[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_4163, undefined, t218408, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t218406, NM(121), SITE(139148), t218407, uint32_t(2)); }); });
(void)({ const Value t218409 = P15_92874; ({ const Value t218410[] = {({ const Value t218411[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4163, undefined, t218411, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t218409, NM(121), SITE(139149), t218410, uint32_t(2)); }); });
(void)({ const Value t218412 = P15_92874; ({ const Value t218413[] = {({ const Value t218414[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_4163, undefined, t218414, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1628), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t218412, NM(1856), SITE(139150), t218413, uint32_t(4)); }); });
(void)({ const Value t218415 = P15_92874; ({ const Value t218416[] = {({ const Value t218417[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_4163, undefined, t218417, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t218415, NM(121), SITE(139151), t218416, uint32_t(2)); }); });
(void)({ const Value t218418 = P15_92874; ({ const Value t218419[] = {TX(11785), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t218418, NM(121), SITE(139152), t218419, uint32_t(3)); }); });
}
}
(void)({ const Value t218420 = P15_92874; ({ const Value t218421[] = {TX(11786), TX(1628), Value(0.3)}; invoke(t218420, NM(121), SITE(139153), t218421, uint32_t(3)); }); });
(void)({ const Value t218422 = P15_92874; ({ const Value t218423[] = {L3_92877, Value(0.5), TX(1477), Value(0.9)}; invoke(t218422, NM(1855), SITE(139154), t218423, uint32_t(4)); }); });
(void)({ const Value t218424 = P15_92874; ({ const Value t218425[] = {TX(11787), Value(0.5), TX(2550), Value(0.8)}; invoke(t218424, NM(1855), SITE(139155), t218425, uint32_t(4)); }); });
(void)({ const Value t218426 = P15_92874; ({ const Value t218427[] = {({ const Value t218428[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_4160, undefined, t218428, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t218426, NM(251), SITE(139156), t218427, uint32_t(4)); }); });
(void)({ const Value t218429 = P15_92874; ({ const Value t218430[] = {TX(11788), TX(1470)}; invoke(t218429, NM(121), SITE(139157), t218430, uint32_t(2)); }); });
(void)({ const Value t218431 = P15_92874; ({ const Value t218432[] = {TX(11789), TX(1477)}; invoke(t218431, NM(121), SITE(139158), t218432, uint32_t(2)); }); });
(void)({ const Value t218433 = P15_92874; ({ const Value t218434[] = {TX(1905), TX(11790), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t218433, NM(272), SITE(139159), t218434, uint32_t(3)); }); });
{ double x_92881 = 70.4;
for (; (x_92881 < 79.0); (void)(x_92881 = (x_92881 + 1.5))) {
(void)({ const Value t218436 = P15_92874; ({ const Value t218437[] = {glue({TX(1694), Value(x_92881), TX(11791), Value(x_92881), TX(11792)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t218436, NM(1855), SITE(139160), t218437, uint32_t(4)); }); });
} }
(void)({ const Value t218438 = P15_92874; ({ const Value t218439[] = {TX(11793), TX(1477)}; invoke(t218438, NM(121), SITE(139161), t218439, uint32_t(2)); }); });
(void)({ const Value t218440 = P15_92874; ({ const Value t218441[] = {TX(11794), Value(0.4), TX(2550), Value(0.45)}; invoke(t218440, NM(1855), SITE(139162), t218441, uint32_t(4)); }); });
(void)({ const Value t218442 = P15_92874; ({ const Value t218443[] = {TX(11795), TX(1409), Value(0.3)}; invoke(t218442, NM(121), SITE(139163), t218443, uint32_t(3)); }); });
Value m3_92878 = TX(11796);
(void)({ const Value t218444 = P15_92874; ({ const Value t218445[] = {m3_92878, TX(1477)}; invoke(t218444, NM(196), SITE(139164), t218445, uint32_t(2)); }); });
(void)({ const Value t218446 = P15_92874; ({ const Value t218447[] = {TX(11797), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t218446, NM(251), SITE(139165), t218447, uint32_t(4)); }); });
{ double y_92882 = 29.8;
for (; (y_92882 < 42.6); (void)(y_92882 = (y_92882 + 1.7))) {
(void)({ const Value t218449 = P15_92874; ({ const Value t218450[] = {glue({TX(11798), Value(y_92882), TX(11799), Value(y_92882)}), Value(0.7), TX(1477), Value(0.75)}; invoke(t218449, NM(198), SITE(139166), t218450, uint32_t(4)); }); });
} }
(void)({ const Value t218451 = P15_92874; ({ const Value t218452[] = {TX(11800), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t218451, NM(121), SITE(139167), t218452, uint32_t(2)); }); });
(void)({ const Value t218453 = P15_92874; ({ const Value t218454[] = {m3_92878, Value(0.5), TX(2550), Value(0.8)}; invoke(t218453, NM(198), SITE(139168), t218454, uint32_t(4)); }); });
(void)({ const Value t218455 = P15_92874; ({ const Value t218456[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t218455, NM(600), SITE(139169), t218456, uint32_t(4)); }); });
(void)({ const Value t218457 = P15_92874; ({ const Value t218458[] = {TX(11801), TX(1477)}; invoke(t218457, NM(121), SITE(139170), t218458, uint32_t(2)); }); });
(void)({ const Value t218459 = P15_92874; ({ const Value t218460[] = {TX(11802), Value(0.8), TX(1470)}; invoke(t218459, NM(1855), SITE(139171), t218460, uint32_t(3)); }); });
(void)({ const Value t218461 = P15_92874; ({ const Value t218462[] = {TX(11803), Value(0.4), TX(2550), Value(0.5)}; invoke(t218461, NM(198), SITE(139172), t218462, uint32_t(4)); }); });
Value li_92879 = TX(11804);
(void)({ const Value t218463 = P15_92874; ({ const Value t218464[] = {li_92879, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t218463, NM(196), SITE(139173), t218464, uint32_t(2)); }); });
(void)({ const Value t218465 = P15_92874; ({ const Value t218466[] = {li_92879, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t218465, NM(251), SITE(139174), t218466, uint32_t(4)); }); });
(void)({ const Value t218467 = P15_92874; ({ const Value t218468[] = {TX(11805), Value(0.5), TX(2550), Value(0.5)}; invoke(t218467, NM(1855), SITE(139175), t218468, uint32_t(4)); }); });
return undefined;
}
// bonnet 130956
Value w15753(const Call& c) { (void)c;     Value P15_93067 = c[0]; 
Value d_93068 = TX(12087);
(void)({ const Value t219915 = P15_93067; ({ const Value t219916[] = {d_93068, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.7), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t219915, NM(251), SITE(139735), t219916, uint32_t(4)); }); });
(void)({ const Value t219917 = P15_93067; ({ const Value t219918[] = {TX(12088), Value(0.6), TX(1409), Value(0.5)}; invoke(t219917, NM(198), SITE(139736), t219918, uint32_t(4)); }); });
(void)({ const Value t219919 = P15_93067; ({ const Value t219920[] = {TX(12089), Value(0.6), TX(1409), Value(0.5)}; invoke(t219919, NM(198), SITE(139737), t219920, uint32_t(4)); }); });
(void)({ const Value t219921 = P15_93067; ({ const Value t219922[] = {TX(12090), Value(0.8), TX(1477), Value(0.9)}; invoke(t219921, NM(198), SITE(139738), t219922, uint32_t(4)); }); });
return undefined;
}
// q2 131570
Value f15787(double d_93264) { 
return glue({TX(1694), Value((10.4 - d_93264)), TX(1), Value((65.6 - d_93264)), TX(2571), Value((10.4 - d_93264)), TX(1), Value((64.4 - d_93264)), TX(220), Value((11.0 - d_93264)), TX(1), Value((64.0 - d_93264)), TX(220), Value((12.4 - d_93264)), TX(1), Value((64.0 - d_93264)), TX(12281), Value((64.3 - d_93264)), TX(2571), Value((77.0 + d_93264)), TX(1), Value((64.4 - d_93264)), TX(220), Value((77.6 + d_93264)), TX(1), Value((65.4 - d_93264)), TX(220), Value((77.8 + d_93264)), TX(12282), Value((77.8 + d_93264)), TX(1), Value((76.8 + d_93264)), TX(220), Value((76.6 + d_93264)), TX(1), Value((77.4 + d_93264)), TX(12283), Value((77.6 + d_93264)), TX(12284), Value((78.0 + d_93264)), TX(2571), Value((11.0 - d_93264)), TX(1), Value((78.0 + d_93264)), TX(220), Value((10.4 - d_93264)), TX(1), Value((77.4 + d_93264)), TX(220), Value((10.4 - d_93264)), TX(1), Value((76.4 + d_93264)), TX(2548)});
}
// function 135002
Value w15912(const Call& c) { (void)c;     Value q2_94161 = c[0]; 
return element(q2_94161, 1.0);
}
// draw 135265
Value w15948(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94360 = c[0]; Value L3_94361 = c[1]; Value X_94362 = c[2]; 
const Value t227739 = listOf(({ const Value t227738[] = {P15_94360, L3_94361, X_94362, made(SHAPE(2139), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_4251, undefined, t227738, uint32_t(4)); })); Value x_94363 = element(t227739, 0.0); Value y_94364 = element(t227739, 1.0);
(void)({ const Value t227740[] = {P15_94360, ({ const Value t227741[] = {Value((num(x_94363) * 0.8)), Value(0.0), Value((num(x_94363) * 0.3)), y_94364, Value(3.0)}; call(G.between4_4262, undefined, t227741, uint32_t(5)); }), Value(0.0), y_94364, Value(0.1)}; call(G.raise_4254, undefined, t227740, uint32_t(5)); });
(void)({ const Value t227742[] = {P15_94360, ({ const Value t227743[] = {Value((num(x_94363) * 0.8)), Value(0.0), Value((num(x_94363) * 0.3)), y_94364, Value(3.0)}; call(G.two7_4260, undefined, t227743, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_4253, undefined, t227742, uint32_t(4)); });
(void)({ const Value t227744[] = {P15_94360, ({ const Value t227745[] = {Value((num(x_94363) * 1.55)), Value(0.0), Value((num(x_94363) * 1.62)), y_94364, Value(4.0)}; call(G.two7_4260, undefined, t227745, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_4253, undefined, t227744, uint32_t(4)); });
(void)({ const Value t227746[] = {P15_94360, Value((num(x_94363) * 1.62)), Value((num(x_94363) * 1.7)), Value(0.0), add(L3_94361, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2135), {Value(4.0)})}; call(G.wing2_4249, undefined, t227746, uint32_t(8)); });
(void)({ const Value t227747 = P15_94360; ({ const Value t227748[] = {glue({TX(1694), ({ const Value t227749[] = {Value((num(x_94363) * 0.3))}; call(G.N5_4247, undefined, t227749, uint32_t(1)); }), TX(1), ({ const Value t227750[] = {add(y_94364, Value(10.0))}; call(G.N5_4247, undefined, t227750, uint32_t(1)); }), TX(2547), ({ const Value t227751[] = {Value((num(x_94363) * 0.95))}; call(G.N5_4247, undefined, t227751, uint32_t(1)); }), TX(1), ({ const Value t227752[] = {add(y_94364, Value(4.0))}; call(G.N5_4247, undefined, t227752, uint32_t(1)); }), TX(2547), ({ const Value t227753[] = {Value((num(x_94363) * 0.88))}; call(G.N5_4247, undefined, t227753, uint32_t(1)); }), TX(1), ({ const Value t227754[] = {add(y_94364, Value(8.0))}; call(G.N5_4247, undefined, t227754, uint32_t(1)); }), TX(2547), ({ const Value t227755[] = {Value((num(x_94363) * 0.34))}; call(G.N5_4247, undefined, t227755, uint32_t(1)); }), TX(1), ({ const Value t227756[] = {add(y_94364, Value(13.0))}; call(G.N5_4247, undefined, t227756, uint32_t(1)); }), TX(2548)}), TX(1477), Value(0.85)}; invoke(t227747, NM(121), SITE(142543), t227748, uint32_t(3)); }); });
return undefined;
}
// function 135568
Value w15983(const Call& c) { (void)c;   const Value s2_94541 = c.fn->held_()[0];  Value i_94542 = c[0]; 
return ({ const Value t228146[] = {({ const Value t228147 = s2_94541; ({ const Value t228148[] = {i_94542, add(i_94542, Value(2.0))}; invoke(t228147, NM(226), SITE(142592), t228148, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(142591)), undefined, t228146, uint32_t(2)); });
}
// add9 135576
Value w15985(const Call& c) { (void)c;     Value a2_94546 = c[0]; Value b_94547 = c[1]; Value t228157 = c[2]; if (t228157.undef()) t228157 = Value(1.0); Value k_94548 = t228157; 
return ({ const Value t228158 = a2_94546; ({ const Value t228159[] = {Value(function(w15986, "", 2, {b_94547, k_94548}, 2))}; invoke(t228158, NM(16), SITE(142600), t228159, uint32_t(1)); }); });
}
// function 136730
Value w16150(const Call& c) { (void)c;     Value q2_95208 = c[0]; 
return Value(equal(get(q2_95208, NM(56), SITE(143866)), TX(178)));
}
// throws 137127
Value w16187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_95475 = c[0]; 
if ((!truthy(get(self, NM(3352), SITE(144301))) || !truthy(get(self, NM(147), SITE(144302))))) {
return undefined;
}
const Value t230233 = self; needObject(t230233); Value gl_95476 = get(t230233, NM(327), SITE(144303));
(void)({ const Value t230234 = gl_95476; ({ const Value t230235[] = {TX(351), ({ const Value t230236 = get(self, NM(3353), SITE(144304)); ({ const Value t230237[] = {Value(function(w16188, "", 2, {eye4_95475}, 2))}; invoke(t230236, NM(16), SITE(144305), t230237, uint32_t(1)); }); })}; invoke(t230234, NM(194), SITE(144306), t230235, uint32_t(2)); }); });
(void)({ const Value t230238 = gl_95476; ({ const Value t230239[] = {get(self, NM(147), SITE(144307))}; invoke(t230238, NM(946), SITE(144308), t230239, uint32_t(1)); }); });
(void)({ const Value t230240 = gl_95476; ({ const Value t230241[] = {TX(1408), get(self, NM(77), SITE(144309)), get(self, NM(3352), SITE(144310))}; invoke(t230240, NM(818), SITE(144311), t230241, uint32_t(3)); }); });
return undefined;
}
// black 137818
Value w16223(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_95745 = c[0]; Value over22_95746 = c[1]; Value v_95747 = c[2]; Value heat_95748 = c[3]; Value tar5_95749 = c[4]; 
double l_95750 = (less(v_95747, Value(1.2), 1) ? ({ double t230980 = Jpow(num(({ const Value t230978[] = {Value(((num(lock2_95745) - 0.3) / 0.6))}; call(G.clamp14_4359, undefined, t230978, uint32_t(1)); })), 1.7); (t230980 * (0.6 + (0.4 * num(({ const Value t230979[] = {Value((num(v_95747) / 22.0))}; call(G.clamp14_4359, undefined, t230979, uint32_t(1)); }))))); }) : 0.0); Value w_95751 = (less(over22_95746, Value(1.2), 1) ? ({ const Value t230981[] = {Value((0.28 + ((0.75 * num(({ const Value t230982[] = {Value((num(over22_95746) / 14.0))}; call(G.clamp14_4359, undefined, t230982, uint32_t(1)); }))) * num(heat_95748))))}; call(G.clamp14_4359, undefined, t230981, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_95750, num(w_95751)) * num(tar5_95749)));
}
// hex9 138455
Value w16274(const Call& c) { (void)c;     Value h4_96082 = c[0]; 
Value v_96083 = ({ const Value t231852[] = {({ const Value t231854 = Value(toStr(({ const Value t231853 = h4_96082; truthy(t231853) ? t231853 : TX(13489); }))); ({ const Value t231855[] = {Value(1.0), Value(7.0)}; invoke(t231854, NM(226), SITE(145792), t231855, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(145791)), undefined, t231852, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_96083)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_96083)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_96083)) & i32(255.0)))});
}
// gleam 139634
Value w16377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96611 = c[0]; Value y_96612 = c[1]; Value c2_96613 = c[2]; Value a2_96614 = c[3]; 
Value e_96615 = get(self, NM(832), SITE(147334)); double E2_96616 = ({ Value t233574 = element(e_96615, 1.0); (num(t233574) - num(element(y_96612, 1.0))); }); double H6_96617 = ({ Value t233575 = element(p_96611, 1.0); (num(t233575) - num(element(y_96612, 1.0))); });
if (((E2_96616 < 0.2) || (H6_96617 < 0.2))) {
return undefined;
}
double u_96618 = (E2_96616 / (E2_96616 + H6_96617)); double x_96619 = (({ Value t233576 = element(p_96611, 0.0); (num(t233576) - num(element(e_96615, 0.0))); }) * u_96618); double z_96620 = (({ Value t233577 = element(p_96611, 2.0); (num(t233577) - num(element(e_96615, 2.0))); }) * u_96618); double d_96621 = Jhypot(x_96619, z_96620);
if (((d_96621 < 1.0) || (d_96621 > 60.0))) {
return undefined;
}
double r_96622 = (0.55 + (d_96621 * 0.02)); double k_96623 = (1.0 / ({ const double t233578 = d_96621; truthy(t233578) ? t233578 : 1.0; })); double S37_96624 = (0.5 + (d_96621 * 0.075)); Value q2_96625 = listed({add(element(e_96615, 0.0), Value(x_96619)), add(element(y_96612, 1.0), Value(0.02)), add(element(e_96615, 2.0), Value(z_96620))});
for (Walk t233579(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t233579.next();) { const Value t233580 = listOf(t233579.now()); Value t_96626 = element(t233580, 0.0); Value g_96627 = element(t233580, 1.0);
(void)({ const Value t233581 = self; ({ const Value t233582[] = {listed({({ Value t233583 = element(q2_96625, 0.0); add(t233583, Value((((x_96619 * k_96623) * num(t_96626)) * S37_96624))); }), element(q2_96625, 1.0), ({ Value t233584 = element(q2_96625, 2.0); add(t233584, Value((((z_96620 * k_96623) * num(t_96626)) * S37_96624))); })}), Value((r_96622 * 1.25)), c2_96613, Value(({ double t233586 = ((num(a2_96614) * 0.2) * num(g_96627)); (t233586 * (1.0 - num(({ const Value t233585[] = {Value(d_96621), Value(28.0), Value(60.0)}; call(G.ease_227, undefined, t233585, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t233581, NM(853), SITE(147335), t233582, uint32_t(5)); }); });
}
return undefined;
}
// after 140870
Value w16499(const Call& c) { (void)c;     Value D10_97223 = c[0]; Value P15_97224 = c[1]; Value far7_97225 = c[2]; 

if (truthy(far7_97225)) {
return f16500(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P15_97224, D10_97223);
}
(void)f16500(listed({({ const Value t235437 = D10_97223; ({ const Value t235438[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t235437, NM(53), SITE(148372), t235438, uint32_t(3)); }); }), ({ const Value t235439 = D10_97223; ({ const Value t235440[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t235439, NM(53), SITE(148373), t235440, uint32_t(3)); }); })}), 3.4, P15_97224, D10_97223);
(void)f16500(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P15_97224, D10_97223);
return undefined;
}
// far5 140899
Value w16503(const Call& c) { (void)c;     Value v_97241 = c[0]; Value t235492 = c[1]; if (t235492.undef()) t235492 = Value(0.0); Value x_97242 = t235492; 
return made(SHAPE(2232), {listed({add(Value(71.0), x_97242), v_97241}), listed({add(Value(98.0), x_97242), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_97242), Value((num(v_97241) - 0.8))}), Value((num(v_97241) - 1.6)), Value(128.0)});
}
// door 141513
Value w16535(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97340 = c[0]; 
(void)({ const Value t236206 = D10_97340; ({ const Value t236207[] = {TX(13715), Value(0.5), TX(1477), Value(0.7)}; invoke(t236206, NM(198), SITE(148736), t236207, uint32_t(4)); }); });
Value I2_97341 = TX(13823);
(void)({ const Value t236208 = D10_97340; ({ const Value t236209[] = {I2_97341, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t236208, NM(196), SITE(148737), t236209, uint32_t(2)); }); });
{ double h4_97342 = 12.0;
for (; (h4_97342 < 27.0); (void)(h4_97342 = (h4_97342 + 2.0))) {
(void)({ const Value t236211 = D10_97340; ({ const Value t236212[] = {listed({listed({Value(7.0), Value(h4_97342)}), listed({Value(60.0), Value(h4_97342)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t236211, NM(198), SITE(148738), t236212, uint32_t(4)); }); });
} }
(void)({ const Value t236213 = D10_97340; ({ const Value t236214[] = {I2_97341, Value(0.4), TX(1477), Value(0.7)}; invoke(t236213, NM(47), SITE(148739), t236214, uint32_t(4)); }); });
(void)({ const Value t236215 = D10_97340; ({ const Value t236216[] = {({ const Value t236217 = D10_97340; ({ const Value t236218[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t236217, NM(107), SITE(148740), t236218, uint32_t(5)); }); }), TX(1477)}; invoke(t236215, NM(196), SITE(148741), t236216, uint32_t(2)); }); });
(void)({ const Value t236219 = D10_97340; ({ const Value t236220[] = {({ const Value t236221 = D10_97340; ({ const Value t236222[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t236221, NM(107), SITE(148742), t236222, uint32_t(5)); }); }), TX(2594), Value(0.8), Value(1.0)}; invoke(t236219, NM(196), SITE(148743), t236220, uint32_t(4)); }); });
(void)({ const Value t236223[] = {D10_97340, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4470, undefined, t236223, uint32_t(5)); });
(void)({ const Value t236224 = D10_97340; ({ const Value t236225[] = {TX(13824), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t236224, NM(196), SITE(148744), t236225, uint32_t(4)); }); });
(void)({ const Value t236226 = D10_97340; ({ const Value t236227[] = {TX(13825), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236226, NM(196), SITE(148745), t236227, uint32_t(2)); }); });
(void)({ const Value t236228 = D10_97340; ({ const Value t236229[] = {TX(13825), Value(0.4), TX(1477), Value(0.8)}; invoke(t236228, NM(47), SITE(148746), t236229, uint32_t(4)); }); });
(void)({ const Value t236230[] = {D10_97340, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4469, undefined, t236230, uint32_t(4)); });
return undefined;
}
// seat2 141659
Value w16548(const Call& c) { Globals& G = *now_; (void)c;     Value i_97396 = c[0]; 
Value C6_97397 = ({ Value t236365; t236365 = ({ const Value t236366 = element(G.ENDS_4266, i_97396); if (t236366.none()) goto L236364; get(t236366, NM(1477), SITE(148826)); }); L236364: t236365; });
return Value((truthy(({ const bool t236367 = !truthy(C6_97397); t236367 ? Value(t236367) : get(element(G.ENDS_4266, i_97396), NM(667), SITE(148829)); })) ? 0.0 : (equal(get(C6_97397, NM(109), SITE(148828)), TX(12)) ? (-0.35) : (equal(get(C6_97397, NM(109), SITE(148827)), TX(9)) ? 0.35 : 0.0))));
}
// clamp16 142018
Value w16589(const Call& c) { (void)c;     Value x_97582 = c[0]; Value t236939 = c[1]; if (t236939.undef()) t236939 = Value(0.0); Value a2_97583 = t236939; Value t236940 = c[2]; if (t236940.undef()) t236940 = Value(1.0); Value b_97584 = t236940; 
return (less(x_97582, a2_97583, 0) ? a2_97583 : (less(x_97582, b_97584, 1) ? b_97584 : x_97582));
}
// X 142145
Value f16605(Value d_97669, Value cx_97633, Value fx2_97659, double w_97666, Value dir_97663, Value k_97632) { 
return add(cx_97633, Value((num(add(fx2_97659, Value(((std::cos(w_97666) * num(d_97669)) * num(dir_97663))))) * num(k_97632))));
}
// T5 143701
double f16726(double s2_98159, double w_98145) { 
return (s2_98159 / w_98145);
}
// rest 143949
Value w16746(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98268 = c[0]; 
bool fun_98269 = less(get(self, NM(438), SITE(150845)), Value(1.0), 1);
if ((less(get(t_98268, NM(1901), SITE(150846)), Value(0.0), 2) || less(get(t_98268, NM(1232), SITE(150847)), Value(0.03), 1))) {
return ({ const Value t238934 = self; ({ const Value t238935[] = {TX(1165), t_98268}; invoke(t238934, NM(2994), SITE(150848), t238935, uint32_t(2)); }); });
}
if (less(get(t_98268, NM(1908), SITE(150849)), Value(0.0), 2)) {
return ({ const Value t238936 = self; ({ const Value t238937[] = {TX(55), t_98268}; invoke(t238936, NM(2994), SITE(150850), t238937, uint32_t(2)); }); });
}
if (less(get(t_98268, NM(2134), SITE(150851)), Value(0.0), 1)) {
return ({ const Value t238938 = self; ({ const Value t238939[] = {TX(6832), t_98268}; invoke(t238938, NM(2994), SITE(150852), t238939, uint32_t(2)); }); });
}
if (truthy(({ const Value t238940 = get(self, NM(365), SITE(150853)); truthy(t238940) ? t238940 : Value(less(get(t_98268, NM(2434), SITE(150854)), Value(0.0), 2)); }))) {
return ({ const Value t238941 = self; ({ const Value t238942[] = {TX(13857), t_98268}; invoke(t238941, NM(2994), SITE(150855), t238942, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2070), SITE(150856)))) {
(void)({ const Value t238943 = made(SHAPE(2252), {Value(0.0), TX(13845)}); set(self, NM(2922), t238943, SITE(150857)); t238943; });
} else {
if (((less(get(self, NM(3508), SITE(150858)), Value(2.5), 0) && fun_98269) && less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t238944 = self; ({ const Value t238945[] = {TX(5035), t_98268}; invoke(t238944, NM(2994), SITE(150859), t238945, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t238947 = fun_98269; !t238947 ? Value(t238947) : ({ const Value t238946 = get(self, NM(2071), SITE(150860)); truthy(t238946) ? t238946 : Value(less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t238948 = made(SHAPE(2252), {Value(0.0), TX(1015)}); set(self, NM(2922), t238948, SITE(150861)); t238948; });
}
}
}
return undefined;
}
// wants 144226
Value w16758(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1366), SITE(151365));
}
// smoke 145758
Value w16854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99292 = c[0]; Value q2_99293 = c[1]; Value L3_99294 = c[2]; 
Value S37_99295 = ({ Value t241717; t241717 = ({ const Value t241718 = get(self, NM(527), SITE(153351)); if (t241718.none()) goto L241716; get(t241718, NM(631), SITE(153352)); }); L241716: t241717; });
if (!truthy(S37_99295)) {
return undefined;
}
Value C6_99296 = get(A3_99292, NM(2938), SITE(153353)); double wide4_99297 = (num(get(get(self, NM(154), SITE(153354)), NM(4), SITE(153355))) * 0.42);
{ double i_99298 = 0.0;
for (; ({ double t241720 = i_99298; less(Value(t241720), lengthOf(S37_99295, SITE(153356)), 0); }); (void)(i_99298 = (i_99298 + 9.0))) {
if (less(element(S37_99295, (i_99298 + 4.0)), Value(0.0), 1)) {
{
double n3_99299 = (i_99298 / 9.0); Value ty_99300 = element(S37_99295, (i_99298 + 6.0)); Value M7_99301 = element(G.SM_3757, ty_99300); double f3_99302 = ({ Value t241721 = element(S37_99295, (i_99298 + 5.0)); (num(t241721) / num(element(S37_99295, (i_99298 + 4.0)))); });
bool thick_99303 = (equal(ty_99300, Value(5.0)) && equal(get(self, NM(56), SITE(153357)), TX(2679))); bool dense_99304 = ((equal(ty_99300, Value(1.0)) || equal(ty_99300, Value(3.0))) && equal(get(self, NM(56), SITE(153358)), TX(1165)));
if (less(element(S37_99295, (i_99298 + 5.0)), Value(0.04), 0)) {
(void)({ Value t241723 = get(self, NM(537), SITE(153361)); ({ const Value t241722 = get(get(self, NM(236), SITE(153359)), NM(109), SITE(153360)); put(t241723, Value(n3_99299), t241722); t241722; }); });
}
Value r_99305 = ({ Value t241726 = element(M7_99301, 2.0); add(t241726, Value(({ double t241725 = (({ Value t241724 = element(M7_99301, 3.0); (num(t241724) - num(element(M7_99301, 2.0))); }) * std::sqrt(f3_99302)); (t241725 * num(element(S37_99295, (i_99298 + 7.0)))); }))); }); double h4_99306 = std::fabs(std::sin(num(add(Value((n3_99299 * 12.9)), element(S37_99295, (i_99298 + 8.0)))))); Value side7_99307 = ({ Value t241727 = element(get(self, NM(537), SITE(153362)), n3_99299); add(t241727, Value(((equal(ty_99300, Value(0.0)) || equal(ty_99300, Value(5.0))) ? ((truthy(double(i32(n3_99299) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_99297 + ((h4_99306 - 0.5) * 0.3)) + ((f3_99302 * h4_99306) * 1.1))) : ((h4_99306 - 0.5) * (0.5 + (1.6 * f3_99302)))))); }); Value p_99308 = ({ const Value t241728 = self; ({ const Value t241729[] = {A3_99292, q2_99293, element(S37_99295, i_99298), side7_99307, Value(({ double t241730 = (num(r_99305) * (thick_99303 ? 1.6 : 1.1)); Jmax(t241730, num(element(S37_99295, (i_99298 + 1.0)))); }))}; invoke(t241728, NM(53), SITE(153363), t241729, uint32_t(5)); }); }); Value c2_99309 = ({ const Value t241731[] = {({ const Value t241732 = element(M7_99301, 0.0); ({ const Value t241733[] = {Value(1.0)}; invoke(t241732, NM(226), SITE(153365), t241733, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1135), SITE(153364)), undefined, t241731, uint32_t(2)); });
double near13_99310 = (!truthy(get(A3_99292, NM(3384), SITE(153370))) ? ({ double t241738 = ({ double t241735 = ({ Value t241734 = element(p_99308, 0.0); (num(t241734) - num(element(get(A3_99292, NM(832), SITE(153366)), 0.0))); }); (t241735 * num(element(get(A3_99292, NM(1723), SITE(153367)), 0.0))); }); (t241738 + ({ double t241737 = ({ Value t241736 = element(p_99308, 2.0); (num(t241736) - num(element(get(A3_99292, NM(832), SITE(153368)), 2.0))); }); (t241737 * num(element(get(A3_99292, NM(1723), SITE(153369)), 2.0))); })); }) : 9.0);
if ((near13_99310 < 0.9)) {
continue;
}
(void)({ const Value t241739 = C6_99296; ({ const Value t241740[] = {element(p_99308, 0.0), element(p_99308, 1.0), element(p_99308, 2.0), Value((num(r_99305) * (thick_99303 ? 1.9 : (dense_99304 ? 1.7 : 1.25)))), ({ const Value t241741 = L3_99294; ({ const Value t241742[] = {listed({Value(double(i32(num(c2_99309)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_99309)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_99309)) & i32(255.0)))})}; invoke(t241741, NM(282), SITE(153371), t241742, uint32_t(1)); }); }), Value(({ double t241746 = (((num(element(M7_99301, 6.0)) * ((thick_99303 || dense_99304) ? 0.95 : 0.55)) * Jpow((1.0 - f3_99302), 1.1)) * Jmin(1.0, (f3_99302 * 9.0))); (t241746 * ((near13_99310 < 3.0) ? ({ Value t241745 = ({ const Value t241743[] = {Value(((near13_99310 - 0.9) / 0.9))}; call(G.clamp20_4605, undefined, t241743, uint32_t(1)); }); (num(t241745) / num(({ const Value t241744[] = {Value(((near13_99310 - 0.6) / 2.4))}; call(G.clamp20_4605, undefined, t241744, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t241739, NM(738), SITE(153372), t241740, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// roof 146114
Value w16889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99449 = c[0]; Value r_99450 = c[1]; 
return (truthy(get(self, NM(2459), SITE(153676))) ? ({ const Value t242052 = ({ const Value t242051 = get(get(self, NM(1477), SITE(153673)), NM(828), SITE(153674)); truthy(t242051) ? t242051 : Value(array()); }); ({ const Value t242053[] = {Value(function(w16890, "", 2, {l_99449, r_99450}, 2)), Value(9999.0)}; invoke(t242052, NM(459), SITE(153675), t242053, uint32_t(2)); }); }) : Value(9999.0));
}
// list 146994
Value w16977(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t243432 = get(G.D8_4661, NM(74), SITE(155075)); ({ const Value t243433[] = {Value(function(w16978, "", 1, {}, 2))}; invoke(t243432, NM(16), SITE(155076), t243433, uint32_t(1)); }); });
}
// count 147959
Value w17077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(966), SITE(156011)), NM(3684), SITE(156012)))) {
{
(void)({ const bool t244364 = true; set(get(self, NM(966), SITE(156013)), NM(3684), Value(t244364), SITE(156014)); t244364; });
({ const Value t244365 = self; const Value t244367 = get(t244365, NM(351), SITE(156015)); const double t244368 = (num(t244367) + 1.0); set(t244365, NM(351), Value(t244368), SITE(156016)); t244368; });
}
}
return undefined;
}
// may 148371
Value w17115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_100218 = c[0]; Value t245000 = c[1]; if (t245000.undef()) t245000 = Value(0.0); Value pri_100219 = t245000; 
Value k_100220 = element(G.KIND12_4698, g_100218);
return ({ const Value t245006 = ({ const Value t245003 = ({ const Value t245001 = k_100220; !truthy(t245001) ? t245001 : element(get(self, NM(1531), SITE(156585)), g_100218); }); !truthy(t245003) ? t245003 : Value(({ Value t245002 = get(self, NM(1071), SITE(156586)); less(t245002, element(k_100220, 2.0), 3); })); }); !truthy(t245006) ? t245006 : Value((less(pri_100219, Value(1.0), 1) || ({ Value t245005 = get(self, NM(147), SITE(156587)); less(t245005, ({ const Value t245004 = element(get(self, NM(476), SITE(156588)), g_100218); !t245004.none() ? t245004 : Value((-1.0)); }), 3); }))); });
}
// function 148899
Value w17307(const Call& c) { Globals& G = *now_; (void)c;     Value e_100537 = c[0]; 
return Value((({ double t246638 = ({ Value t246636 = ({ Value t246634 = ({ const Value t246630 = e_100537; ({ const Value t246631[] = {Value(1800.0)}; invoke(t246630, NM(212), SITE(157731), t246631, uint32_t(1)); }); }); add(t246634, Value((0.5 * num(({ const Value t246632 = e_100537; ({ const Value t246633[] = {TX(56)}; invoke(t246632, NM(53), SITE(157732), t246633, uint32_t(1)); }); }))))); }); (num(t246636) * num(({ const Value t246635[] = {e_100537}; call(G.work_4717, undefined, t246635, uint32_t(1)); }))); }); (t246638 * num(({ const Value t246637[] = {get(e_100537, NM(129), SITE(157733)), Value((-4.0)), Value(3.0)}; call(G.up3_4712, undefined, t246637, uint32_t(3)); }))); }) * 0.3));
}
// function 148900
Value w17308(const Call& c) { Globals& G = *now_; (void)c;     Value e_100538 = c[0]; 
return Value((({ Value t246647 = ({ Value t246645 = ({ const Value t246639[] = {e_100538, TX(178), TX(121), TX(122), TX(188), TX(38), TX(14130), TX(1953), TX(14135), TX(2097), TX(6503), TX(14148), TX(1958), TX(357), TX(2127), TX(14159)}; call(G.at13_4714, undefined, t246639, uint32_t(16)); }); add(t246645, ({ const Value t246644 = ({ const Value t246640 = e_100538; ({ const Value t246641[] = {TX(14160), Value(1600.0)}; invoke(t246640, NM(2254), SITE(157734), t246641, uint32_t(2)); }); }); truthy(t246644) ? t246644 : ({ const Value t246642 = e_100538; ({ const Value t246643[] = {TX(7672), Value(1200.0)}; invoke(t246642, NM(2254), SITE(157735), t246643, uint32_t(2)); }); }); })); }); (num(t246647) * num(({ const Value t246646[] = {e_100538}; call(G.work_4717, undefined, t246646, uint32_t(1)); }))); }) * 0.7));
}
// function 148901
Value w17309(const Call& c) { Globals& G = *now_; (void)c;     Value e_100539 = c[0]; 
return Value((({ Value t246651 = ({ const Value t246648 = e_100539; ({ const Value t246649[] = {TX(56)}; invoke(t246648, NM(53), SITE(157736), t246649, uint32_t(1)); }); }); (num(t246651) * num(({ const Value t246650[] = {e_100539}; call(G.work_4717, undefined, t246650, uint32_t(1)); }))); }) * 0.22));
}
// function 148931
Value w17338(const Call& c) { Globals& G = *now_; (void)c;     Value e_100568 = c[0]; 
return Value(({ double t246905 = ({ double t246902 = ({ double t246901 = ({ Value t246899 = (equal(get(e_100568, NM(78), SITE(157842)), TX(42)) ? Value(1.0) : ({ const Value t246896[] = {e_100568, TX(6572), TX(14172), TX(197), TX(6640)}; call(G.at13_4714, undefined, t246896, uint32_t(5)); })); (num(t246899) * num(({ const Value t246897 = e_100568; ({ const Value t246898[] = {Value(2000.0)}; invoke(t246897, NM(212), SITE(157843), t246898, uint32_t(1)); }); }))); }); (t246901 * num(({ const Value t246900[] = {e_100568, Value(19.4), Value(21.6)}; call(G.hours_4715, undefined, t246900, uint32_t(3)); }))); }); (t246902 * (((equal(get(e_100568, NM(1965), SITE(157844)), Value(2.0)) || equal(get(e_100568, NM(1965), SITE(157845)), Value(5.0))) || equal(get(e_100568, NM(1965), SITE(157846)), Value(6.0))) ? 1.0 : 0.0)); }); (t246905 * num(({ const Value t246903 = e_100568; ({ const Value t246904[] = {Value(60.0), Value(330.0)}; invoke(t246903, NM(411), SITE(157847), t246904, uint32_t(2)); }); }))); }));
}
// function 148939
Value w17345(const Call& c) { (void)c;     Value e_100575 = c[0]; 
return Value((equal(get(e_100575, NM(435), SITE(157873)), TX(1834)) ? 0.8 : (equal(get(e_100575, NM(435), SITE(157872)), TX(2149)) ? 0.2 : 0.0)));
}
// function 149092
Value w17439(const Call& c) { (void)c;     Value e_100677 = c[0]; 
return Value((({ double t247452 = ({ Value t247449 = ({ const Value t247445 = e_100677; ({ const Value t247446[] = {TX(1879)}; invoke(t247445, NM(53), SITE(158121), t247446, uint32_t(1)); }); }); (num(t247449) * num(({ const Value t247447 = e_100677; ({ const Value t247448[] = {Value((-3.0)), Value(2.0)}; invoke(t247447, NM(394), SITE(158122), t247448, uint32_t(2)); }); }))); }); (t247452 * num(add(Value(0.25), ({ const Value t247450 = e_100677; ({ const Value t247451[] = {Value(55.0), Value(210.0)}; invoke(t247450, NM(411), SITE(158123), t247451, uint32_t(2)); }); })))); }) * 1.6));
}
// function 149105
Value w17450(const Call& c) { (void)c;     Value e_100688 = c[0]; 
return Value(({ double t247523 = ({ Value t247520 = ({ const Value t247516 = e_100688; ({ const Value t247517[] = {TX(92), TX(8070), TX(1849)}; invoke(t247516, NM(53), SITE(158161), t247517, uint32_t(3)); }); }); (num(t247520) * (truthy(({ const Value t247518 = e_100688; ({ const Value t247519[] = {TX(1794)}; invoke(t247518, NM(53), SITE(158162), t247519, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247523 * num(({ Value t247522 = ({ Value t247521 = get(e_100688, NM(3739), SITE(158163)); add(t247521, Value((num(get(e_100688, NM(3740), SITE(158164))) * 1.4))); }); add(t247522, Value((0.3 * num(get(e_100688, NM(278), SITE(158165)))))); }))); }));
}
// i_ 149187
Value w17540(const Call& c) { (void)c;     Value z_100779 = c[0]; 
return (truthy(({ const Value t248124 = global(NM(1073), SITE(158506)); ({ const Value t248125[] = {z_100779}; invoke(t248124, NM(1248), SITE(158507), t248125, uint32_t(1)); }); })) ? z_100779 : Value(600.0));
}
// function 149504
Value w17581(const Call& c) { (void)c;   const Value r_100896 = c.fn->held_()[0]; const Value t_100898 = c.fn->held_()[1]; const double long5_100909 = num(c.fn->held_()[2]);  Value q2_100919 = c[0]; 
return Value((((!equal(q2_100919, r_100896) && ({ Value t248762 = get(q2_100919, NM(182), SITE(159098)); equal(t248762, get(r_100896, NM(182), SITE(159099))); })) && less(get(q2_100919, NM(140), SITE(159100)), Value(0.0), 2)) && ({ Value t248763 = get(q2_100919, NM(514), SITE(159101)); less(t248763, add(t_100898, Value(long5_100909)), 1); })));
}
// life 150053
Value w17646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_101186 = c[0]; Value t249695 = c[1]; if (t249695.undef()) t249695 = Value(0.0); Value look7_101187 = t249695; 
Value l_101188 = ({ const Value t249696 = get(L3_101186, NM(951), SITE(159969)); ({ const Value t249697[] = {Value(0.0)}; invoke(t249696, NM(333), SITE(159970), t249697, uint32_t(1)); }); });
if (!truthy(get(self, NM(1942), SITE(159971)))) {
return undefined;
}
for (Walk t249698(l_101188); t249698.next();) { Value q2_101190 = t249698.now();
{
Value all6_101191 = ({ const Value t249699 = self; ({ const Value t249700[] = {get(q2_101190, NM(158), SITE(159972))}; invoke(t249699, NM(932), SITE(159973), t249700, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_101191, SITE(159974)))) {
continue;
}
Value k_101192 = element(all6_101191, double(i32(({ Value t249702 = ({ const Value t249701 = self; invoke(t249701, NM(1295), SITE(159975), nullptr, uint32_t(0)); }); (num(t249702) * num(lengthOf(all6_101191, SITE(159976)))); })) | i32(0.0)));
if ((less(lengthOf(all6_101191, SITE(159977)), Value(1.0), 1) && ({ Value t249706 = k_101192; equal(t249706, ({ Value t249704; t249704 = ({ const Value t249705 = get(self, NM(3791), SITE(159978)); if (t249705.none()) goto L249703; element(t249705, get(q2_101190, NM(158), SITE(159979))); }); L249703: t249704; })); }))) {
(void)(k_101192 = element(all6_101191, ({ Value t249709 = add(({ const Value t249707 = all6_101191; ({ const Value t249708[] = {k_101192}; invoke(t249707, NM(372), SITE(159980), t249708, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t249709), num(lengthOf(all6_101191, SITE(159981)))); })));
}
(void)({ Value t249713 = ({ const Value t249711 = self; Value t249710 = get(t249711, NM(3791), SITE(159982)); if (!truthy(t249710)) { t249710 = Value(object()); set(t249711, NM(3791), t249710, SITE(159983)); } t249710; }); Value t249714 = get(q2_101190, NM(158), SITE(159984)); ({ const Value t249712 = k_101192; put(t249713, t249714, t249712); t249712; }); });
const Value t249717 = listOf(({ const Value t249715 = self; ({ const Value t249716[] = {q2_101190, L3_101186, look7_101187}; invoke(t249715, NM(2074), SITE(159985), t249716, uint32_t(3)); }); })); Value v_101193 = element(t249717, 0.0); Value d_101194 = element(t249717, 1.0);
(void)({ const Value t249718 = self; ({ const Value t249719[] = {k_101192, ({ const Value t249720 = get(q2_101190, NM(881), SITE(159986)); truthy(t249720) ? t249720 : Value(0.0); }), add(get(q2_101190, NM(931), SITE(159987)), d_101194), made(SHAPE(2383), {v_101193, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_101190, NM(133), SITE(159988))) - 16.0))))), Value((less(get(q2_101190, NM(931), SITE(159989)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14218), ({ const Value t249721 = get(self, NM(944), SITE(159990)); !truthy(t249721) ? t249721 : Value(!truthy(get(q2_101190, NM(1529), SITE(159991)))); })})}; invoke(t249718, NM(3698), SITE(159992), t249719, uint32_t(4)); }); });
}
}
double near13_101189 = 0.0;
for (Walk t249722(({ const Value t249725 = self; Value t249724 = get(t249725, NM(3792), SITE(159993)); if (!truthy(t249724)) { t249724 = construct(global(NM(412), SITE(159995)), nullptr, uint32_t(0)); set(t249725, NM(3792), t249724, SITE(159994)); } t249724; })); t249722.next();) { const Value t249723 = listOf(t249722.now()); Value q2_101195 = element(t249723, 0.0); Value b_101196 = element(t249723, 1.0);
if (!truthy(({ const Value t249726 = get(L3_101186, NM(2910), SITE(159996)); ({ const Value t249727[] = {q2_101195}; invoke(t249726, NM(57), SITE(159997), t249727, uint32_t(1)); }); }))) {
{
(void)({ const Value t249728 = get(self, NM(3792), SITE(159998)); ({ const Value t249729[] = {q2_101195}; invoke(t249728, NM(516), SITE(159999), t249729, uint32_t(1)); }); });
(void)({ const bool t249730 = true; set(b_101196, NM(2195), Value(t249730), SITE(160000)); t249730; });
(void)({ const Value t249731 = self; ({ const Value t249732[] = {b_101196, Value(0.8)}; invoke(t249731, NM(3793), SITE(160001), t249732, uint32_t(2)); }); });
}
}
}
for (Walk t249733(get(L3_101186, NM(2910), SITE(160002))); t249733.next();) { Value q2_101197 = t249733.now();
{
Value b_101198 = ({ const Value t249734 = get(self, NM(3792), SITE(160003)); ({ const Value t249735[] = {q2_101197}; invoke(t249734, NM(191), SITE(160004), t249735, uint32_t(1)); }); });
if (!truthy(b_101198)) {
{
(void)({ const Value t249736 = get(self, NM(3792), SITE(160005)); ({ const Value t249737[] = {q2_101197, (b_101198 = Value(object()))}; invoke(t249736, NM(194), SITE(160006), t249737, uint32_t(2)); }); });
(void)({ const Value t249738 = self; ({ const Value t249739[] = {q2_101197, b_101198}; invoke(t249738, NM(3794), SITE(160007), t249739, uint32_t(2)); }); });
}
}
const Value t249742 = listOf(({ const Value t249740 = self; ({ const Value t249741[] = {get(q2_101197, NM(120), SITE(160008)), L3_101186, look7_101187}; invoke(t249740, NM(2074), SITE(160009), t249741, uint32_t(3)); }); })); Value v_101199 = element(t249742, 0.0); Value d_101200 = element(t249742, 1.0);
if (truthy(get(b_101198, NM(657), SITE(160010)))) {
{
Value a2_101201 = get(get(self, NM(2055), SITE(160011)), NM(3701), SITE(160012));
(void)({ const Value t249743 = get(get(b_101198, NM(657), SITE(160013)), NM(657), SITE(160014)); ({ const Value t249744[] = {({ const Value t249745[] = {add(get(q2_101197, NM(931), SITE(160015)), d_101200)}; call(G.db2_4747, undefined, t249745, uint32_t(1)); }), a2_101201, Value(0.25)}; invoke(t249743, NM(3703), SITE(160016), t249744, uint32_t(3)); }); });
(void)({ Value t249747; t249747 = ({ const Value t249749 = ({ const Value t249748 = get(b_101198, NM(770), SITE(160017)); if (t249748.none()) goto L249746; get(t249748, NM(770), SITE(160018)); }); ({ const Value t249750[] = {v_101199, a2_101201, Value(0.2)}; invoke(t249749, NM(3703), SITE(160019), t249750, uint32_t(3)); }); }); L249746: t249747; });
(void)(near13_101189 = 1.0);
}
}
}
}
(void)({ const double t249751 = near13_101189; set(self, NM(3795), Value(t249751), SITE(160020)); t249751; });
return undefined;
}
// toEar 150552
Value w17700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_101367 = c[0]; Value z_101368 = c[1]; Value who4_101369 = c[2]; 
double d_101370 = Jmax(1.0, Jhypot(num(dx_101367), num(z_101368)));
return Value((!truthy(get(self, NM(376), SITE(160705))) ? (num(dx_101367) / d_101370) : ({ double t250399 = (((-num(get(self, NM(376), SITE(160701)))) * num(z_101368)) / d_101370); (t250399 * num((truthy(who4_101369) ? ({ const Value t250397 = who4_101369; Value t250396 = get(t250397, NM(824), SITE(160702)); if (!truthy(t250396)) { t250396 = Value((less(({ const Value t250398 = self; invoke(t250398, NM(1295), SITE(160704), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t250397, NM(824), t250396, SITE(160703)); } t250396; }) : Value(1.0)))); })));
}
// constructor 151015
Value w17737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_101599 = c[0]; Value t251099 = c[1]; if (t251099.undef()) t251099 = Value(function(w17738, "clock6", 0, {}, 2)); Value clock6_101600 = t251099; 
(void)({ const Value t251100 = host4_101599; set(self, NM(197), t251100, SITE(161335)); t251100; });
(void)({ const Value t251101 = clock6_101600; set(self, NM(2062), t251101, SITE(161336)); t251101; });
(void)({ const double t251102 = 1.0; set(self, NM(438), Value(t251102), SITE(161337)); t251102; });
(void)({ const double t251103 = 1.0; set(self, NM(2385), Value(t251103), SITE(161338)); t251103; });
(void)({ const double t251104 = 0.0; set(self, NM(755), Value(t251104), SITE(161339)); t251104; });
(void)({ const Value t251105 = null; set(self, NM(74), t251105, SITE(161340)); t251105; });
(void)({ const Value t251106 = null; set(self, NM(966), t251106, SITE(161341)); t251106; });
(void)({ const double t251107 = (chance() * 3000.0); set(self, NM(131), Value(t251107), SITE(161342)); t251107; });
(void)({ const double t251108 = 0.0; set(self, NM(1583), Value(t251108), SITE(161343)); t251108; });
return self;
}
// function 151427
Value w17812(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_101810 = c.fn->held_()[0];  Value c2_101831 = c[0]; 
return ({ const Value t251801 = self; ({ const Value t251802[] = {({ Value t251803 = add(who4_101810, TX(220)); add(t251803, get(c2_101831, NM(64), SITE(161906))); })}; invoke(t251801, NM(2807), SITE(161907), t251802, uint32_t(1)); }); });
}
// function 152807
Value w17945(const Call& c) { (void)c;   const Value h4_102447 = c.fn->held_()[0];  Value i_102448 = c[0]; 
return ({ const Value t253700[] = {({ const Value t253701 = h4_102447; ({ const Value t253702[] = {i_102448, add(i_102448, Value(2.0))}; invoke(t253701, NM(226), SITE(163495), t253702, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(163494)), undefined, t253700, uint32_t(2)); });
}
// slow 153025
Value w17980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_102527 = c[0]; Value i_102528 = c[1]; 
Value h4_102529 = get(self, NM(145), SITE(163789)); Value dry6_102530 = get(self, NM(365), SITE(163790));
return ({ const Value t254036[] = {g_102527, get(self, NM(381), SITE(163791)), made(SHAPE(2441), {i_102528, (truthy(dry6_102530) ? null : Value(function(w17981, "", 1, {self}, 2))), (truthy(dry6_102530) ? Value(0.0) : ({ const Value t254037 = get(h4_102529, NM(288), SITE(163792)); truthy(t254037) ? t254037 : Value(0.0); })), (truthy(dry6_102530) ? Value(0.0) : ({ const Value t254038 = get(h4_102529, NM(1918), SITE(163793)); truthy(t254038) ? t254038 : Value(0.0); }))})}; call(G.slowed_7151, undefined, t254036, uint32_t(3)); });
}
// put7 153145
Value f17996(Value col_102675, Value f__102676, Value heads2_102666) { 
Value l_102677 = ({ const Value t254487 = heads2_102666; ({ const Value t254488[] = {col_102675}; invoke(t254487, NM(191), SITE(164189), t254488, uint32_t(1)); }); });
if (!truthy(l_102677)) {
(void)({ const Value t254489 = heads2_102666; ({ const Value t254490[] = {col_102675, (l_102677 = Value(array()))}; invoke(t254489, NM(194), SITE(164190), t254490, uint32_t(2)); }); });
}
(void)({ const Value t254491 = l_102677; ({ const Value t254492[] = {f__102676}; invoke(t254491, NM(2), SITE(164191), t254492, uint32_t(1)); }); });
return undefined;
}
// function 154581
Value w18140(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_103417 = c[0]; 
return ({ const Value t256316 = ({ const Value t256313 = m3_103417; invoke(t256313, NM(3597), SITE(166000), nullptr, uint32_t(0)); }); !truthy(t256316) ? t256316 : ({ const Value t256314 = m3_103417; ({ const Value t256315[] = {Value(!!truthy(get(get(self, NM(194), SITE(166001)), NM(1750), SITE(166002))))}; invoke(t256314, NM(526), SITE(166003), t256315, uint32_t(1)); }); }); });
}
// d 154921
Value f18175(Value m4_103559) { Globals& G = *now_; 
return (less(get(G.U_21, NM(158), SITE(166824)), Value(1.0), 0) ? (less(m4_103559, Value(800.0), 1) ? add(({ const Value t256967 = Value((num(m4_103559) / 1609.34)); ({ const Value t256968[] = {Value(1.0)}; invoke(t256967, NM(189), SITE(166822), t256968, uint32_t(1)); }); }), TX(1882)) : add(Value((Jround(((num(m4_103559) * 1.0936) / 10.0)) * 10.0)), TX(14364))) : (less(m4_103559, Value(1000.0), 3) ? add(({ const Value t256969 = Value((num(m4_103559) / 1000.0)); ({ const Value t256970[] = {Value(1.0)}; invoke(t256969, NM(189), SITE(166823), t256970, uint32_t(1)); }); }), TX(1883)) : add(Value((Jround((num(m4_103559) / 10.0)) * 10.0)), TX(1809))));
}
Value w18175(const Call& c) { (void)c;  return Value(f18175(c[0])); }
// function 155518
Value w18241(const Call& c) { (void)c;     Value q2_103866 = c[0]; 
return get(q2_103866, NM(182), SITE(167777));
}
// move3 155730
Value w18269(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* f3_103979 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_103975 = c.fn->held_()[1];  Value e_103998 = c[0]; 
if ((!truthy(f3_103979->v) || ({ Value t258094 = get(e_103998, NM(2414), SITE(167967)); !equal(t258094, get(f3_103979->v, NM(49), SITE(167968))); }))) {
return undefined;
}
double dx_103999 = ({ Value t258095 = get(e_103998, NM(2408), SITE(167969)); (num(t258095) - num(get(f3_103979->v, NM(7), SITE(167970)))); }); double dy_104000 = ({ Value t258096 = get(e_103998, NM(2409), SITE(167971)); (num(t258096) - num(get(f3_103979->v, NM(8), SITE(167972)))); });
if (!truthy(get(f3_103979->v, NM(126), SITE(167973)))) {
{
if (((std::fabs(dx_103999) < 9.0) || (std::fabs(dx_103999) < (1.2 * std::fabs(dy_104000))))) {
return undefined;
}
(void)({ const bool t258097 = true; set(f3_103979->v, NM(126), Value(t258097), SITE(167974)); t258097; });
(void)({ const bool t258098 = true; set(self, NM(3691), Value(t258098), SITE(167975)); t258098; });
(void)({ Value t258100 = f3_103979->v; ({ const Value t258099 = get(e_103998, NM(2408), SITE(167976)); set(t258100, NM(7), t258099, SITE(167977)); t258099; }); });
}
}
Value n3_104001 = ({ const Value t258101 = global(NM(1058), SITE(167978)); invoke(t258101, NM(966), SITE(167979), nullptr, uint32_t(0)); }); Value W9_104002 = ({ const Value t258102 = get(el2_103975, NM(3591), SITE(167980)); truthy(t258102) ? t258102 : Value(1.0); });
(void)({ Value t258107 = f3_103979->v; ({ const Value t258106 = ({ const Value t258103[] = {get(f3_103979->v, NM(182), SITE(167981)), Value(({ double t258105 = ({ Value t258104 = get(e_103998, NM(2408), SITE(167982)); (num(t258104) - num(get(f3_103979->v, NM(1226), SITE(167983)))); }); (t258105 / Jmax(4.0, (num(n3_104001) - num(get(f3_103979->v, NM(147), SITE(167984)))))); })), Value(0.5)}; call(G.mix16_4873, undefined, t258103, uint32_t(3)); }); set(t258107, NM(182), t258106, SITE(167985)); t258106; }); });
(void)({ Value t258109 = f3_103979->v; ({ const Value t258108 = get(e_103998, NM(2408), SITE(167986)); set(t258109, NM(1226), t258108, SITE(167987)); t258108; }); });
(void)({ const Value t258110 = n3_104001; set(f3_103979->v, NM(147), t258110, SITE(167988)); t258110; });
double a2_104003 = ({ Value t258112 = get(f3_103979->v, NM(53), SITE(167989)); (num(t258112) - (({ Value t258111 = get(e_103998, NM(2408), SITE(167990)); (num(t258111) - num(get(f3_103979->v, NM(7), SITE(167991)))); }) / num(W9_104002))); });
if ((a2_104003 < 0.0)) {
(void)(a2_104003 = (a2_104003 * 0.25));
}
if (({ double t258113 = a2_104003; (t258113 > (G.PAGES_4875 - 1.0)); })) {
(void)(a2_104003 = ({ double t258115 = (G.PAGES_4875 - 1.0); (t258115 + ((({ double t258114 = a2_104003; (t258114 - G.PAGES_4875); }) + 1.0) * 0.25)); }));
}
(void)({ const Value t258117 = ({ const Value t258116[] = {Value(a2_104003), Value((num(get(f3_103979->v, NM(53), SITE(167992))) - 1.0)), add(get(f3_103979->v, NM(53), SITE(167993)), Value(1.0))}; call(G.clamp28_4871, undefined, t258116, uint32_t(3)); }); set(self, NM(1470), t258117, SITE(167994)); t258117; });
return undefined;
}
// app 156475
Value w18346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t258937; t258937 = ({ const Value t258939 = ({ const Value t258938 = get(global(NM(1140), SITE(168750)), NM(2633), SITE(168751)); if (t258938.none()) goto L258936; get(t258938, NM(2634), SITE(168752)); }); if (t258939.none()) goto L258936; get(t258939, NM(3949), SITE(168753)); }); L258936: t258937; });
}
// carName 158435
Value w18668(const Call& c) { Globals& G = *now_; (void)c;     Value i_104672 = c[0]; 
return ({ const Value t259337 = ({ Value t259335; t259335 = ({ const Value t259336 = element(G.T4_4957, i_104672); if (t259336.none()) goto L259334; get(t259336, NM(64), SITE(169281)); }); L259334: t259335; }); truthy(t259337) ? t259337 : add(TX(15538), i_104672); });
}
// whose 158487
Value w18683(const Call& c) { Globals& G = *now_; (void)c;     Value i_104693 = c[0]; Value f3_104694 = c[1]; 
return (truthy(({ const Value t259376 = listed({TX(2796), TX(2797)}); ({ const Value t259377[] = {get(element(G.FAULTS_4974, f3_104694), NM(1836), SITE(169289))}; invoke(t259376, NM(292), SITE(169290), t259377, uint32_t(1)); }); })) ? ({ const Value t259374[] = {i_104693}; call(G.engineOf_92, undefined, t259374, uint32_t(1)); }) : ({ const Value t259375[] = {i_104693}; call(G.bodyOf_91, undefined, t259375, uint32_t(1)); }));
}
// mixWear 158688
Value w18722(const Call& c) { (void)c;     Value car3_104766 = c[0]; 
return Value((!truthy(get(car3_104766, NM(615), SITE(169386))) ? 1.0 : (!truthy(get(get(car3_104766, NM(615), SITE(169384)), NM(1241), SITE(169385))) ? 1.6 : (equal(get(get(car3_104766, NM(615), SITE(169382)), NM(158), SITE(169383)), TX(14776)) ? 1.35 : 0.8))));
}
// feelAt 158833
Value w18769(const Call& c) { Globals& G = *now_; (void)c;     Value car3_104862 = c[0]; 
return ({ const Value t259684 = G.FEEL_5072; ({ const Value t259685[] = {Value(function(w18770, "", 1, {car3_104862}, 2))}; invoke(t259684, NM(3966), SITE(169504), t259685, uint32_t(1)); }); });
}
// ok 159284
Value w18890(const Call& c) { (void)c;     Value s2_104992 = c[0]; 
return ({ const Value t259931 = get(s2_104992, NM(1417), SITE(169708)); ({ const Value t259932[] = {Value(function(w18891, "", 1, {s2_104992}, 2))}; invoke(t259931, NM(55), SITE(169709), t259932, uint32_t(1)); }); });
}
// ok 159285
Value w18900(const Call& c) { (void)c;     Value s2_105001 = c[0]; 
return Value(less(get(s2_105001, NM(1950), SITE(169725)), Value(900.0), 1));
}
// function 161272
Value w19082(const Call& c) { (void)c;     Value __105444 = c[0]; Value k_105445 = c[1]; 
return add(TX(15901), k_105445);
}
// function 161426
Value w19128(const Call& c) { (void)c;     Value x_105557 = c[0]; Value y_105558 = c[1]; 
return Value(({ Value t262058 = ({ const Value t262056 = get(y_105558, NM(2036), SITE(171549)); truthy(t262056) ? t262056 : Value(0.0); }); (num(t262058) - num(({ const Value t262057 = get(x_105557, NM(2036), SITE(171550)); truthy(t262057) ? t262057 : Value(0.0); }))); }));
}
// garage 161448
Value w19156(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105599 = c[0]; Value id_105600 = c[1]; 
Value g_105601 = Value(array());
if ((looseEqual(id_105600, null) || !truthy(({ const Value t262173[] = {s2_105599, id_105600}; call(G.own8_5056, undefined, t262173, uint32_t(2)); })))) {
{
for (Walk t262174(get(s2_105599, NM(1417), SITE(171643))); t262174.next();) { Value c3_105611 = t262174.now();
(void)({ const Value t262175 = g_105601; ({ const Value t262176[] = {made(SHAPE(2585), {TX(2570), get(c3_105611, NM(135), SITE(171644)), ({ const Value t262177[] = {s2_105599, c3_105611}; call(G.asLeft_5204, undefined, t262177, uint32_t(2)); }), ({ const Value t262178[] = {get(c3_105611, NM(135), SITE(171645))}; call(G.ours2_4961, undefined, t262178, uint32_t(1)); }), ({ const Value t262179[] = {c3_105611}; call(G.coatOf_5031, undefined, t262179, uint32_t(1)); }), (({ Value t262184 = get(c3_105611, NM(951), SITE(171658)); less(t262184, ({ const Value t262183[] = {s2_105599}; call(G.stamp2_5055, undefined, t262183, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t262181 = ({ const Value t262180 = get(c3_105611, NM(1899), SITE(171646)); !truthy(t262180) ? t262180 : Value(!truthy(get(c3_105611, NM(1476), SITE(171647)))); }); !truthy(t262181) ? t262181 : Value(!truthy(get(c3_105611, NM(1526), SITE(171648)))); })) ? TX(16144) : TX(3681)) : (truthy(get(c3_105611, NM(1979), SITE(171657))) ? TX(3682) : (truthy(get(c3_105611, NM(1993), SITE(171656))) ? ((less(get(c3_105611, NM(1901), SITE(171649)), Value(0.0), 1) && less(get(c3_105611, NM(1908), SITE(171650)), Value(0.0), 1)) ? TX(16145) : TX(16146)) : glue({get(({ Value t262182 = G.CARS4_4952; element(t262182, get(c3_105611, NM(135), SITE(171651))); }), NM(411), SITE(171652)), TX(2807), (truthy(get(c3_105611, NM(1476), SITE(171655))) ? glue({get(c3_105611, NM(1476), SITE(171653)), TX(3503), (less(get(c3_105611, NM(1476), SITE(171654)), Value(1.0), 1) ? TX(535) : TX(2))}) : TX(16147)), TX(16148)})))), listed({({ const Value t262185[] = {TX(16149), (equal(({ Value t262187; t262187 = ({ const Value t262188 = get(c3_105611, NM(1979), SITE(171661)); if (t262188.none()) goto L262186; get(t262188, NM(110), SITE(171662)); }); L262186: t262187; }), TX(2787)) ? listed({TX(1165), Value(toStr(get(c3_105611, NM(49), SITE(171659))))}) : listed({TX(213), get(c3_105611, NM(49), SITE(171660))}))}; call(G.go_5199, undefined, t262185, uint32_t(2)); })})})}; invoke(t262175, NM(2), SITE(171663), t262176, uint32_t(1)); }); });
}
(void)({ const Value t262189 = g_105601; ({ const Value t262190[] = {made(SHAPE(2586), {Value(1.0), TX(16150), ({ const Value t262199 = ({ const Value t262197 = ({ const Value t262195 = ({ const Value t262193 = ({ const Value t262191 = global(NM(50), SITE(171664)); ({ const Value t262192[] = {G.GEAR_5057}; invoke(t262191, NM(458), SITE(171665), t262192, uint32_t(1)); }); }); ({ const Value t262194[] = {Value(function(w19157, "", 1, {s2_105599}, 2))}; invoke(t262193, NM(52), SITE(171666), t262194, uint32_t(1)); }); }); ({ const Value t262196[] = {Value(function(w19158, "", 1, {}, 2))}; invoke(t262195, NM(16), SITE(171667), t262196, uint32_t(1)); }); }); ({ const Value t262198[] = {TX(2726)}; invoke(t262197, NM(17), SITE(171668), t262198, uint32_t(1)); }); }); truthy(t262199) ? t262199 : TX(16151); }), ({ const Value t262204 = ({ const Value t262202 = ({ const Value t262200 = global(NM(50), SITE(171669)); ({ const Value t262201[] = {G.GEAR_5057}; invoke(t262200, NM(458), SITE(171670), t262201, uint32_t(1)); }); }); ({ const Value t262203[] = {Value(function(w19159, "", 1, {s2_105599}, 2))}; invoke(t262202, NM(52), SITE(171671), t262203, uint32_t(1)); }); }); ({ const Value t262205[] = {Value(function(w19160, "", 1, {}, 2))}; invoke(t262204, NM(16), SITE(171672), t262205, uint32_t(1)); }); })})}; invoke(t262189, NM(2), SITE(171673), t262190, uint32_t(1)); }); });
(void)({ const Value t262206 = g_105601; ({ Arr* t262207 = array(1); spread(t262207, ({ const Value t262208 = G.W8_5207; ({ const Value t262209[] = {s2_105599}; invoke(t262208, NM(893), SITE(171674), t262209, uint32_t(1)); }); })); const Value t262207r = invoke(t262206, NM(2), SITE(171675), t262207->a, uint32_t(t262207->n)); keep(t262207); t262207r; }); });
if (!truthy(lengthOf(get(s2_105599, NM(1417), SITE(171676)), SITE(171677)))) {
(void)({ const Value t262210 = g_105601; ({ const Value t262211[] = {made(SHAPE(749), {TX(16152), TX(16153), listed({({ const Value t262212[] = {TX(15994), listed({TX(3677)})}; call(G.go_5199, undefined, t262212, uint32_t(2)); })})})}; invoke(t262210, NM(1002), SITE(171678), t262211, uint32_t(1)); }); });
}
return made(SHAPE(2587), {TX(213), TX(16154), g_105601, G.SCREENS_5201});
}
}
if (truthy(get(({ const Value t262213[] = {s2_105599, id_105600}; call(G.own8_5056, undefined, t262213, uint32_t(2)); }), NM(1993), SITE(171679)))) {
return ({ const Value t262214 = G.W8_5207; ({ const Value t262215[] = {s2_105599, ({ const Value t262216[] = {s2_105599, id_105600}; call(G.own8_5056, undefined, t262216, uint32_t(2)); })}; invoke(t262214, NM(1970), SITE(171680), t262215, uint32_t(2)); }); });
}
if (equal(({ Value t262218; t262218 = ({ const Value t262220 = get(({ const Value t262219[] = {s2_105599, id_105600}; call(G.own8_5056, undefined, t262219, uint32_t(2)); }), NM(1979), SITE(171681)); if (t262220.none()) goto L262217; get(t262220, NM(110), SITE(171682)); }); L262217: t262218; }), TX(2787))) {
return ({ const Value t262221 = G.W8_5207; ({ const Value t262222[] = {s2_105599, Value(toStr(id_105600))}; invoke(t262221, NM(1969), SITE(171683), t262222, uint32_t(2)); }); });
}
Value c2_105602 = ({ const Value t262223[] = {s2_105599, id_105600}; call(G.own8_5056, undefined, t262223, uint32_t(2)); }); Value k_105603 = ({ Value t262224 = G.CARS4_4952; element(t262224, get(c2_105602, NM(135), SITE(171684))); }); Value heard_105604 = ({ const Value t262225 = get(c2_105602, NM(1976), SITE(171685)); ({ const Value t262226[] = {Value(function(w19161, "", 1, {}, 2))}; invoke(t262225, NM(52), SITE(171686), t262226, uint32_t(1)); }); }); bool away3_105605 = ({ Value t262228 = get(c2_105602, NM(951), SITE(171687)); less(t262228, ({ const Value t262227[] = {s2_105599}; call(G.stamp2_5055, undefined, t262227, uint32_t(1)); }), 1); }); Value gone2_105606 = (away3_105605 ? ({ const Value t262229[] = {s2_105599, c2_105602}; call(G.whoHas_5205, undefined, t262229, uint32_t(2)); }) : (truthy(get(c2_105602, NM(1979), SITE(171688))) ? TX(3339) : TX(2))); Value jobs_105607 = ({ const Value t262235 = ({ Arr* t262230 = array(8); spread(t262230, ({ const Value t262233 = ({ const Value t262231 = heard_105604; ({ const Value t262232[] = {Value(function(w19162, "", 1, {}, 2))}; invoke(t262231, NM(52), SITE(171689), t262232, uint32_t(1)); }); }); ({ const Value t262234[] = {Value(function(w19163, "", 1, {}, 2))}; invoke(t262233, NM(16), SITE(171690), t262234, uint32_t(1)); }); })); t262230->push(TX(3246)); t262230->push(TX(3237)); t262230->push(TX(3236)); t262230->push(TX(55)); t262230->push(TX(2774)); spread(t262230, (truthy(get(k_105603, NM(1982), SITE(171691))) ? listed({TX(2772)}) : Value(array()))); spread(t262230, (less(get(c2_105602, NM(6), SITE(171692)), Value(80.0), 0) ? listed({TX(1499)}) : Value(array()))); Value{t262230}; }); ({ const Value t262236[] = {Value(function(w19164, "", 1, {c2_105602, k_105603}, 2))}; invoke(t262235, NM(52), SITE(171693), t262236, uint32_t(1)); }); });
(void)({ const Value t262237 = g_105601; ({ const Value t262238[] = {made(SHAPE(749), {TX(16097), (truthy(lengthOf(heard_105604, SITE(171697))) ? ({ const Value t262241 = ({ const Value t262239 = heard_105604; ({ const Value t262240[] = {Value(function(w19165, "", 1, {s2_105599, c2_105602}, 2))}; invoke(t262239, NM(16), SITE(171694), t262240, uint32_t(1)); }); }); ({ const Value t262242[] = {TX(220)}; invoke(t262241, NM(17), SITE(171695), t262242, uint32_t(1)); }); }) : (truthy(get(c2_105602, NM(1988), SITE(171696))) ? TX(16155) : TX(16156))), listed({({ const Value t262243[] = {TX(16157), listed({TX(200), get(c2_105602, NM(49), SITE(171698))}), made(SHAPE(755), {Value(1.0), (less(({ const Value t262244 = get(c2_105602, NM(2036), SITE(171699)); truthy(t262244) ? t262244 : Value(0.0); }), Value(70.0), 3) ? TX(16158) : TX(16159)), gone2_105606})}; call(G.ch_5198, undefined, t262243, uint32_t(3)); }), ({ const Value t262245[] = {TX(16160), listed({TX(2429), get(c2_105602, NM(49), SITE(171700)), TX(2929)}), made(SHAPE(754), {Value(50.0), TX(16161), gone2_105606})}; call(G.ch_5198, undefined, t262245, uint32_t(3)); }), ({ const Value t262246[] = {TX(16162), listed({TX(2429), get(c2_105602, NM(49), SITE(171701)), TX(2931)}), made(SHAPE(754), {Value(140.0), TX(16163), gone2_105606})}; call(G.ch_5198, undefined, t262246, uint32_t(3)); }), ({ const Value t262247[] = {TX(2947), listed({TX(2778), get(c2_105602, NM(49), SITE(171702))}), made(SHAPE(757), {Value(200.0), Value(1.0), glue({TX(16164), (truthy(get(k_105603, NM(1982), SITE(171703))) ? TX(16165) : TX(16166)), TX(16167)}), (truthy(({ const Value t262248[] = {s2_105599, c2_105602}; call(G.ready6_5053, undefined, t262248, uint32_t(2)); })) ? TX(2) : (away3_105605 ? gone2_105606 : TX(3137)))})}; call(G.ch_5198, undefined, t262247, uint32_t(3)); })})})}; invoke(t262237, NM(2), SITE(171704), t262238, uint32_t(1)); }); });
if (truthy(({ const Value t262251 = ({ const Value t262249[] = {s2_105599, c2_105602}; call(G.ready6_5053, undefined, t262249, uint32_t(2)); }); !truthy(t262251) ? t262251 : ({ const Value t262250[] = {get(c2_105602, NM(135), SITE(171705))}; call(G.roadable_5028, undefined, t262250, uint32_t(1)); }); }))) {
(void)({ const Value t262252 = g_105601; ({ const Value t262253[] = {made(SHAPE(746), {TX(2), listed({made(SHAPE(2588), {TX(2945), listed({TX(2832), get(c2_105602, NM(49), SITE(171706))}), (less(get(c2_105602, NM(1526), SITE(171708)), Value(800.0), 0) ? glue({TX(16168), ({ const Value t262254[] = {get(c2_105602, NM(135), SITE(171707)), TX(3252), TX(3253)}; call(G.by2_4969, undefined, t262254, uint32_t(3)); }), TX(16169)}) : TX(16170))})})})}; invoke(t262252, NM(2), SITE(171709), t262253, uint32_t(1)); }); });
}
if (truthy(get(c2_105602, NM(1979), SITE(171710)))) {
(void)({ const Value t262255 = g_105601; ({ const Value t262256[] = {made(SHAPE(749), {TX(2918), glue({get(({ const Value t262257[] = {get(get(c2_105602, NM(1979), SITE(171711)), NM(110), SITE(171712)), get(c2_105602, NM(135), SITE(171713))}; call(G.jobOf_4985, undefined, t262257, uint32_t(2)); }), NM(64), SITE(171714)), TX(2807), get(get(c2_105602, NM(1979), SITE(171715)), NM(12), SITE(171716)), TX(2993), (less(get(get(c2_105602, NM(1979), SITE(171717)), NM(12), SITE(171718)), Value(1.0), 1) ? TX(535) : TX(2)), TX(2908)}), listed({({ const Value t262258[] = {TX(2909), listed({TX(2910), get(c2_105602, NM(49), SITE(171719))}), made(SHAPE(2589), {Value(1.0)})}; call(G.ch_5198, undefined, t262258, uint32_t(3)); })})})}; invoke(t262255, NM(2), SITE(171720), t262256, uint32_t(1)); }); });
}
(void)({ const Value t262259 = g_105601; ({ Arr* t262260 = array(1); spread(t262260, ({ const Value t262261 = G.W8_5207; ({ const Value t262262[] = {s2_105599, c2_105602}; invoke(t262261, NM(886), SITE(171721), t262262, uint32_t(2)); }); })); const Value t262260r = invoke(t262259, NM(2), SITE(171722), t262260->a, uint32_t(t262260->n)); keep(t262260); t262260r; }); });
for (Walk t262263(jobs_105607); t262263.next();) { Value j_105621 = t262263.now();
{
Value w_105622 = ({ const Value t262268 = ({ const Value t262266 = ({ const Value t262264 = global(NM(50), SITE(171723)); ({ const Value t262265[] = {G.HANDS_4986}; invoke(t262264, NM(458), SITE(171724), t262265, uint32_t(1)); }); }); ({ const Value t262267[] = {Value(function(w19166, "", 1, {s2_105599, c2_105602, j_105621}, 2))}; invoke(t262266, NM(16), SITE(171725), t262267, uint32_t(1)); }); }); ({ const Value t262269[] = {Value(function(w19167, "", 1, {}, 2))}; invoke(t262268, NM(52), SITE(171726), t262269, uint32_t(1)); }); });
(void)({ const Value t262270 = g_105601; ({ const Value t262271[] = {made(SHAPE(2590), {Value(1.0), glue({TX(16171), ({ const Value t262272[] = {({ const Value t262273 = global(NM(14), SITE(171727)); ({ Arr* t262274 = array(1); spread(t262274, ({ const Value t262275 = w_105622; ({ const Value t262276[] = {Value(function(w19168, "", 1, {}, 2))}; invoke(t262275, NM(16), SITE(171728), t262276, uint32_t(1)); }); })); const Value t262274r = invoke(t262273, NM(302), SITE(171729), t262274->a, uint32_t(t262274->n)); keep(t262274); t262274r; }); })}; call(G.money_4941, undefined, t262272, uint32_t(1)); })}), get(({ const Value t262277[] = {j_105621, get(c2_105602, NM(135), SITE(171730))}; call(G.jobOf_4985, undefined, t262277, uint32_t(2)); }), NM(64), SITE(171731)), glue({(truthy(element(G.JOBS_5122, j_105621)) ? get(({ const Value t262278[] = {j_105621, get(c2_105602, NM(135), SITE(171732))}; call(G.jobOf_4985, undefined, t262278, uint32_t(2)); }), NM(1734), SITE(171733)) : ({ const Value t262283 = ({ const Value t262281 = listed({get(({ const Value t262279[] = {j_105621, get(c2_105602, NM(135), SITE(171734))}; call(G.faultOf_4984, undefined, t262279, uint32_t(2)); }), NM(154), SITE(171735)), get(({ const Value t262280[] = {j_105621, get(c2_105602, NM(135), SITE(171736))}; call(G.faultOf_4984, undefined, t262280, uint32_t(2)); }), NM(1734), SITE(171737))}); ({ const Value t262282[] = {global(NM(519), SITE(171738))}; invoke(t262281, NM(52), SITE(171739), t262282, uint32_t(1)); }); }); ({ const Value t262284[] = {TX(220)}; invoke(t262283, NM(17), SITE(171740), t262284, uint32_t(1)); }); })), (({ Value t262289 = ({ const Value t262285 = global(NM(14), SITE(171741)); ({ Arr* t262286 = array(1); spread(t262286, ({ const Value t262287 = w_105622; ({ const Value t262288[] = {Value(function(w19169, "", 1, {}, 2))}; invoke(t262287, NM(16), SITE(171742), t262288, uint32_t(1)); }); })); const Value t262286r = invoke(t262285, NM(302), SITE(171743), t262286->a, uint32_t(t262286->n)); keep(t262286); t262286r; }); }); less(t262289, Value(f5285(c2_105602)), 1); }) ? TX(16172) : TX(2))}), ({ const Value t262290 = w_105622; ({ const Value t262291[] = {Value(function(w19170, "", 1, {c2_105602, j_105621}, 2))}; invoke(t262290, NM(16), SITE(171744), t262291, uint32_t(1)); }); })})}; invoke(t262270, NM(2), SITE(171745), t262271, uint32_t(1)); }); });
}
}
(void)({ const Value t262292 = g_105601; ({ const Value t262293[] = {made(SHAPE(2590), {Value(1.0), glue({Value(Jround(num(get(get(c2_105602, NM(1745), SITE(171746)), NM(12), SITE(171747))))), TX(16173)}), TX(2738), glue({({ const Value t262294[] = {get(c2_105602, NM(135), SITE(171748)), get(get(c2_105602, NM(1745), SITE(171749)), NM(56), SITE(171750))}; call(G.tyreName_4972, undefined, t262294, uint32_t(2)); }), TX(2846)}), ({ Arr* t262295 = array(2); spread(t262295, ({ const Value t262296 = get(c2_105602, NM(893), SITE(171751)); ({ const Value t262297[] = {Value(function(w19171, "", 2, {c2_105602}, 2))}; invoke(t262296, NM(16), SITE(171752), t262297, uint32_t(1)); }); })); spread(t262295, ({ const Value t262299 = ({ const Value t262298[] = {get(c2_105602, NM(135), SITE(171753))}; call(G.kindsFor_4973, undefined, t262298, uint32_t(1)); }); ({ const Value t262300[] = {Value(function(w19172, "", 1, {c2_105602}, 2))}; invoke(t262299, NM(16), SITE(171754), t262300, uint32_t(1)); }); })); Value{t262295}; })})}; invoke(t262292, NM(2), SITE(171755), t262293, uint32_t(1)); }); });
{
Value l_105632 = ({ const Value t262301[] = {get(c2_105602, NM(135), SITE(171756))}; call(G.hornsFor_5070, undefined, t262301, uint32_t(1)); }); Value now5_105633 = ({ const Value t262302[] = {({ const Value t262303[] = {c2_105602}; call(G.hornOf_5069, undefined, t262303, uint32_t(1)); })}; call(G.hornAt_5068, undefined, t262302, uint32_t(1)); }); Value off3_105634 = gone2_105606;
if (truthy(lengthOf(l_105632, SITE(171757)))) {
(void)({ const Value t262304 = g_105601; ({ const Value t262305[] = {made(SHAPE(2590), {Value(1.0), (truthy(now5_105633) ? get(now5_105633, NM(64), SITE(171758)) : get(({ const Value t262306[] = {get(c2_105602, NM(135), SITE(171759))}; call(G.builtHorn_5071, undefined, t262306, uint32_t(1)); }), NM(64), SITE(171760))), TX(16174), (truthy(now5_105633) ? get(now5_105633, NM(495), SITE(171761)) : get(({ const Value t262307[] = {get(c2_105602, NM(135), SITE(171762))}; call(G.builtHorn_5071, undefined, t262307, uint32_t(1)); }), NM(37), SITE(171763))), ({ Arr* t262308 = array(2); spread(t262308, (truthy(now5_105633) ? listed({({ const Value t262309[] = {glue({TX(16175), ({ const Value t262310[] = {get(now5_105633, NM(64), SITE(171764))}; call(G.low6_5016, undefined, t262310, uint32_t(1)); })}), listed({TX(16176), get(c2_105602, NM(49), SITE(171765))}), made(SHAPE(2591), {get(now5_105633, NM(140), SITE(171766)), TX(16177), off3_105634})}; call(G.ch_5198, undefined, t262309, uint32_t(3)); })}) : Value(array()))); spread(t262308, ({ const Value t262315 = ({ const Value t262313 = ({ const Value t262311 = l_105632; ({ const Value t262312[] = {Value(function(w19173, "", 1, {now5_105633}, 2))}; invoke(t262311, NM(52), SITE(171767), t262312, uint32_t(1)); }); }); ({ const Value t262314[] = {Value(function(w19174, "", 2, {s2_105599}, 2))}; invoke(t262313, NM(67), SITE(171768), t262314, uint32_t(1)); }); }); ({ const Value t262316[] = {Value(function(w19175, "", 1, {s2_105599, c2_105602, off3_105634}, 2))}; invoke(t262315, NM(16), SITE(171769), t262316, uint32_t(1)); }); })); Value{t262308}; })})}; invoke(t262304, NM(2), SITE(171770), t262305, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_105602, NM(2015), SITE(171771)))) {
(void)({ const Value t262317 = g_105601; ({ const Value t262318[] = {made(SHAPE(746), {TX(2), listed({made(SHAPE(747), {TX(16178), listed({TX(133), get(c2_105602, NM(49), SITE(171772))}), glue({TX(16179), get(({ const Value t262319[] = {get(c2_105602, NM(135), SITE(171773)), ({ const Value t262320[] = {c2_105602}; call(G.coatOf_5031, undefined, t262320, uint32_t(1)); })}; call(G.paintOf2_1447, undefined, t262319, uint32_t(2)); }), NM(140), SITE(171774)), TX(16180), ({ const Value t262321[] = {({ const Value t262322[] = {get(c2_105602, NM(135), SITE(171775)), TX(1395)}; call(G.sprayPrice_5032, undefined, t262322, uint32_t(2)); })}; call(G.money_4941, undefined, t262321, uint32_t(1)); }), TX(2846)}), gone2_105606})})})}; invoke(t262317, NM(2), SITE(171776), t262318, uint32_t(1)); }); });
}
(void)({ const Value t262323 = g_105601; ({ const Value t262324[] = {made(SHAPE(2586), {Value(1.0), TX(16181), glue({(equal(get(c2_105602, NM(1986), SITE(171786)), Value(1.0)) ? ({ const Value t262325[] = {({ const Value t262335 = ({ Arr* t262326 = array(2); t262326->push(({ const Value t262327[] = {get(c2_105602, NM(135), SITE(171777)), (equal(({ const Value t262328[] = {get(c2_105602, NM(135), SITE(171778))}; call(G.bodyOf_91, undefined, t262328, uint32_t(1)); }), Value(12.0)) ? TX(16182) : TX(16183)), TX(16184)}; call(G.by2_4969, undefined, t262327, uint32_t(3)); })); spread(t262326, ({ const Value t262333 = ({ const Value t262331 = ({ const Value t262329 = global(NM(50), SITE(171779)); ({ const Value t262330[] = {G.PARTS2_5133}; invoke(t262329, NM(458), SITE(171780), t262330, uint32_t(1)); }); }); ({ const Value t262332[] = {Value(function(w19176, "", 1, {c2_105602}, 2))}; invoke(t262331, NM(52), SITE(171781), t262332, uint32_t(1)); }); }); ({ const Value t262334[] = {Value(function(w19177, "", 1, {}, 2))}; invoke(t262333, NM(16), SITE(171782), t262334, uint32_t(1)); }); })); Value{t262326}; }); ({ const Value t262336[] = {TX(2726)}; invoke(t262335, NM(17), SITE(171783), t262336, uint32_t(1)); }); })}; call(G.cap3_5015, undefined, t262325, uint32_t(1)); }) : glue({TX(16179), ({ const Value t262337[] = {({ const Value t262338[] = {get(c2_105602, NM(135), SITE(171784)), get(c2_105602, NM(1986), SITE(171785))}; call(G.finalName_5137, undefined, t262338, uint32_t(2)); })}; call(G.low6_5016, undefined, t262337, uint32_t(1)); })})), TX(2846), (truthy(get(c2_105602, NM(1987), SITE(171787))) ? TX(2) : TX(16185))}), ({ Arr* t262339 = array(3); spread(t262339, (!equal(get(k_105603, NM(56), SITE(171790)), TX(1215)) ? ({ const Value t262342 = ({ const Value t262340 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t262341[] = {Value(function(w19178, "", 1, {c2_105602}, 2))}; invoke(t262340, NM(52), SITE(171788), t262341, uint32_t(1)); }); }); ({ const Value t262343[] = {Value(function(w19179, "", 1, {c2_105602, gone2_105606}, 2))}; invoke(t262342, NM(490), SITE(171789), t262343, uint32_t(1)); }); }) : Value(array()))); spread(t262339, ({ const Value t262348 = ({ const Value t262346 = ({ const Value t262344 = global(NM(50), SITE(171791)); ({ const Value t262345[] = {G.PARTS2_5133}; invoke(t262344, NM(458), SITE(171792), t262345, uint32_t(1)); }); }); ({ const Value t262347[] = {Value(function(w19181, "", 1, {c2_105602}, 2))}; invoke(t262346, NM(52), SITE(171793), t262347, uint32_t(1)); }); }); ({ const Value t262349[] = {Value(function(w19182, "", 1, {c2_105602}, 2))}; invoke(t262348, NM(16), SITE(171794), t262349, uint32_t(1)); }); })); spread(t262339, (truthy(get(get(c2_105602, NM(560), SITE(171798)), NM(2114), SITE(171799))) ? listed({({ const Value t262350[] = {TX(16186), listed({TX(859), get(c2_105602, NM(49), SITE(171795))}), made(SHAPE(754), {Value(90.0), glue({Value(Jround(((num(({ const Value t262351 = get(c2_105602, NM(706), SITE(171796)); truthy(t262351) ? t262351 : Value(0.0); })) / 5.0) * 100.0))), TX(16187)}), (less(get(c2_105602, NM(706), SITE(171797)), Value(5.0), 3) ? TX(15711) : TX(2))})}; call(G.ch_5198, undefined, t262350, uint32_t(3)); })}) : Value(array()))); Value{t262339}; })})}; invoke(t262323, NM(2), SITE(171800), t262324, uint32_t(1)); }); });
(void)({ const Value t262352 = g_105601; ({ const Value t262353[] = {made(SHAPE(2586), {Value(1.0), TX(16188), (!truthy(get(c2_105602, NM(615), SITE(171814))) ? TX(16189) : (truthy(({ const Value t262357 = get(get(c2_105602, NM(615), SITE(171807)), NM(2396), SITE(171808)); truthy(t262357) ? t262357 : Value(((!truthy(get(get(c2_105602, NM(615), SITE(171809)), NM(2396), SITE(171810))) && !truthy(get(get(c2_105602, NM(615), SITE(171811)), NM(1241), SITE(171812)))) && ({ Value t262356 = get(c2_105602, NM(1988), SITE(171813)); equal(t262356, ({ const Value t262355[] = {s2_105599}; call(G.stamp2_5055, undefined, t262355, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_105602, NM(615), SITE(171803)), NM(1241), SITE(171804))) ? (equal(get(get(c2_105602, NM(615), SITE(171801)), NM(158), SITE(171802)), TX(14776)) ? TX(16190) : TX(16191)) : TX(16192)) : glue({({ const Value t262354[] = {get(get(c2_105602, NM(615), SITE(171805)), NM(158), SITE(171806))}; call(G.cap3_5015, undefined, t262354, uint32_t(1)); }), TX(16193)}))), (equal(get(k_105603, NM(56), SITE(171816)), TX(1215)) ? Value(array()) : ({ const Value t262358 = listed({TX(14776), TX(14109)}); ({ const Value t262359[] = {Value(function(w19183, "", 1, {s2_105599, c2_105602}, 2))}; invoke(t262358, NM(490), SITE(171815), t262359, uint32_t(1)); }); }))})}; invoke(t262352, NM(2), SITE(171817), t262353, uint32_t(1)); }); });
if (truthy(({ const Value t262360 = get(get(c2_105602, NM(560), SITE(171818)), NM(2114), SITE(171819)); truthy(t262360) ? t262360 : get(get(c2_105602, NM(560), SITE(171820)), NM(1978), SITE(171821)); }))) {
(void)({ const Value t262361 = g_105601; ({ const Value t262362[] = {made(SHAPE(2571), {TX(16020), TX(16194), ({ const Value t262363[] = {c2_105602}; call(G.tuneLimits_5167, undefined, t262363, uint32_t(1)); }), ({ const Value t262364[] = {s2_105599, c2_105602}; call(G.dials_5181, undefined, t262364, uint32_t(2)); })})}; invoke(t262361, NM(2), SITE(171822), t262362, uint32_t(1)); }); });
}
Value et_105608 = ({ const Value t262365[] = {c2_105602}; call(G.expected_5049, undefined, t262365, uint32_t(1)); }); Value miss_105609 = ({ const Value t262366 = listed({TX(3077), TX(3076), TX(3079), TX(3078), TX(3080)}); ({ const Value t262367[] = {Value(function(w19185, "", 1, {c2_105602}, 2))}; invoke(t262366, NM(52), SITE(171823), t262367, uint32_t(1)); }); });
if (truthy(({ const Value t262368 = listed({TX(2570)}); ({ const Value t262369[] = {get(k_105603, NM(56), SITE(171824))}; invoke(t262368, NM(292), SITE(171825), t262369, uint32_t(1)); }); }))) {
(void)({ const Value t262370 = g_105601; ({ const Value t262371[] = {made(SHAPE(2586), {Value(1.0), TX(16195), glue({TX(16196), ({ const Value t262372[] = {et_105608}; call(G.sec5_4943, undefined, t262372, uint32_t(1)); }), TX(3523), ({ const Value t262379 = ({ const Value t262377 = ({ const Value t262375 = ({ const Value t262373 = global(NM(50), SITE(171826)); ({ const Value t262374[] = {get(c2_105602, NM(2111), SITE(171827))}; invoke(t262373, NM(458), SITE(171828), t262374, uint32_t(1)); }); }); ({ const Value t262376[] = {Value(function(w19186, "", 1, {}, 2))}; invoke(t262375, NM(16), SITE(171829), t262376, uint32_t(1)); }); }); ({ const Value t262378[] = {TX(2726)}; invoke(t262377, NM(17), SITE(171830), t262378, uint32_t(1)); }); }); truthy(t262379) ? t262379 : TX(16197); })}), ({ const Value t262380 = miss_105609; ({ const Value t262381[] = {Value(function(w19187, "", 1, {c2_105602}, 2))}; invoke(t262380, NM(16), SITE(171831), t262381, uint32_t(1)); }); })})}; invoke(t262370, NM(2), SITE(171832), t262371, uint32_t(1)); }); });
}
Value now4_105610 = ({ const Value t262382[] = {s2_105599, c2_105602}; call(G.asLeft_5204, undefined, t262382, uint32_t(2)); });
if (truthy(get(c2_105602, NM(2150), SITE(171833)))) {
(void)({ const Value t262383 = g_105601; ({ const Value t262384[] = {made(SHAPE(749), {TX(2951), ({ const Value t262385[] = {c2_105602}; call(G.NOTYOURS_5177, undefined, t262385, uint32_t(1)); }), Value(array())})}; invoke(t262383, NM(2), SITE(171834), t262384, uint32_t(1)); }); });
} else {
(void)({ const Value t262386 = g_105601; ({ const Value t262387[] = {made(SHAPE(2590), {Value(1.0), ({ const Value t262388[] = {({ const Value t262389[] = {now4_105610, ({ const Value t262390[] = {c2_105602}; call(G.dealer_5079, undefined, t262390, uint32_t(1)); })}; call(G.ofWorth_5081, undefined, t262389, uint32_t(2)); })}; call(G.money_4941, undefined, t262388, uint32_t(1)); }), TX(2951), ({ const Value t262400 = ({ const Value t262398 = listed({(less(({ const Value t262396[] = {c2_105602}; call(G.told3_5078, undefined, t262396, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16198), ({ const Value t262391[] = {Value(({ Value t262395 = ({ const Value t262392[] = {now4_105610, ({ const Value t262393[] = {c2_105602}; call(G.dealer_5079, undefined, t262393, uint32_t(1)); })}; call(G.ofWorth_5081, undefined, t262392, uint32_t(2)); }); (num(t262395) - num(({ const Value t262394[] = {now4_105610, Value(0.76)}; call(G.ofWorth_5081, undefined, t262394, uint32_t(2)); }))); }))}; call(G.money_4941, undefined, t262391, uint32_t(1)); }), TX(2846)}) : TX(2)), (truthy(({ const Value t262397[] = {c2_105602}; call(G.hornOf_5069, undefined, t262397, uint32_t(1)); })) ? TX(16199) : TX(2))}); ({ const Value t262399[] = {global(NM(519), SITE(171835))}; invoke(t262398, NM(52), SITE(171836), t262399, uint32_t(1)); }); }); ({ const Value t262401[] = {TX(220)}; invoke(t262400, NM(17), SITE(171837), t262401, uint32_t(1)); }); }), listed({({ const Value t262402[] = {TX(16200), listed({TX(4629), get(c2_105602, NM(49), SITE(171838))}), made(SHAPE(2553), {({ const Value t262403[] = {now4_105610, ({ const Value t262404[] = {c2_105602}; call(G.dealer_5079, undefined, t262404, uint32_t(1)); })}; call(G.ofWorth_5081, undefined, t262403, uint32_t(2)); }), TX(16201), (away3_105605 ? gone2_105606 : (truthy(get(c2_105602, NM(1979), SITE(171839))) ? TX(15668) : TX(2)))})}; call(G.ch_5198, undefined, t262402, uint32_t(3)); }), ({ const Value t262405[] = {TX(16202), listed({TX(16203), get(c2_105602, NM(49), SITE(171840))}), made(SHAPE(754), {Value(40.0), glue({TX(16204), ({ const Value t262409 = ({ const Value t262407 = ({ const Value t262406[] = {c2_105602}; call(G.advert_5080, undefined, t262406, uint32_t(1)); }); ({ const Value t262408[] = {Value(function(w19188, "", 1, {now4_105610}, 2))}; invoke(t262407, NM(16), SITE(171841), t262408, uint32_t(1)); }); }); ({ const Value t262410[] = {TX(3548)}; invoke(t262409, NM(17), SITE(171842), t262410, uint32_t(1)); }); }), TX(16205)}), (truthy(get(c2_105602, NM(2022), SITE(171844))) ? TX(2869) : (away3_105605 ? gone2_105606 : (truthy(get(c2_105602, NM(1979), SITE(171843))) ? TX(15668) : TX(2))))})}; call(G.ch_5198, undefined, t262405, uint32_t(3)); })})})}; invoke(t262386, NM(2), SITE(171845), t262387, uint32_t(1)); }); });
}
return made(SHAPE(2592), {TX(213), (equal(get(c2_105602, NM(56), SITE(171847)), TX(1215)) ? null : made(SHAPE(67), {({ const Value t262411 = get(c2_105602, NM(2036), SITE(171846)); truthy(t262411) ? t262411 : Value(0.0); })})), ({ const Value t262412[] = {get(c2_105602, NM(135), SITE(171848))}; call(G.ours2_4961, undefined, t262412, uint32_t(1)); }), glue({((away3_105605 && ({ Value t262427 = ({ Value t262425; t262425 = ({ const Value t262426 = get(c2_105602, NM(53), SITE(171855)); if (t262426.none()) goto L262424; element(t262426, 1.0); }); L262424: t262425; }); equal(t262427, get(c2_105602, NM(951), SITE(171856))); })) ? glue({TX(2995), element(({ const Value t262414 = get(({ Value t262413 = G.HANDS_4986; element(t262413, element(get(c2_105602, NM(53), SITE(171849)), 0.0)); }), NM(64), SITE(171850)); ({ const Value t262415[] = {TX(220)}; invoke(t262414, NM(20), SITE(171851), t262415, uint32_t(1)); }); }), 0.0), TX(16206), ((({ Value t262423 = get(c2_105602, NM(951), SITE(171854)); (num(t262423) - num(({ const Value t262422[] = {s2_105599}; call(G.stamp2_5055, undefined, t262422, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16207), ({ const Value t262421 = ({ Value t262418 = G.WORD2_5170; element(t262418, ({ Value t262417 = get(c2_105602, NM(951), SITE(171852)); (num(t262417) - num(({ const Value t262416[] = {s2_105599}; call(G.stamp2_5055, undefined, t262416, uint32_t(1)); }))); })); }); truthy(t262421) ? t262421 : Value(({ Value t262420 = get(c2_105602, NM(951), SITE(171853)); (num(t262420) - num(({ const Value t262419[] = {s2_105599}; call(G.stamp2_5055, undefined, t262419, uint32_t(1)); }))); })); }), TX(16208)}) : TX(16209)), TX(2807)}) : TX(2)), get(k_105603, NM(411), SITE(171857)), (truthy(get(c2_105602, NM(1996), SITE(171859))) ? glue({TX(2726), ({ const Value t262428[] = {get(c2_105602, NM(1996), SITE(171858))}; call(G.kms_5196, undefined, t262428, uint32_t(1)); })}) : TX(2)), TX(2807), (truthy(get(c2_105602, NM(1476), SITE(171862))) ? glue({get(c2_105602, NM(1476), SITE(171860)), TX(3503), (less(get(c2_105602, NM(1476), SITE(171861)), Value(1.0), 1) ? TX(535) : TX(2)), TX(16148)}) : TX(16210)), (truthy(({ const Value t262432 = ({ const Value t262431[] = {get(c2_105602, NM(135), SITE(171864))}; call(G.roadable_5028, undefined, t262431, uint32_t(1)); }); !truthy(t262432) ? t262432 : Value(!truthy(get(c2_105602, NM(2015), SITE(171865)))); })) ? glue({TX(220), get(({ Value t262430 = G.FEEL_5072; element(t262430, ({ const Value t262429[] = {c2_105602}; call(G.feelAt_5073, undefined, t262429, uint32_t(1)); })); }), NM(64), SITE(171863)), TX(2846)}) : TX(2)), TX(220), ((less(get(c2_105602, NM(1526), SITE(171867)), Value(800.0), 0) && !({ Value t262434 = get(c2_105602, NM(951), SITE(171868)); less(t262434, ({ const Value t262433[] = {s2_105599}; call(G.stamp2_5055, undefined, t262433, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_105602, NM(1526), SITE(171866)))))), TX(3142)}) : TX(2))}), get(c2_105602, NM(135), SITE(171869)), ({ const Value t262435[] = {c2_105602}; call(G.coatOf_5031, undefined, t262435, uint32_t(1)); }), f5414(s2_105599, c2_105602), (truthy(({ const Value t262436[] = {s2_105599, c2_105602}; call(G.ready6_5053, undefined, t262436, uint32_t(2)); })) ? get(c2_105602, NM(49), SITE(171870)) : null), TX(16211), ({ Arr* t262437 = array(7); t262437->push(listed({TX(2705), (truthy(get(c2_105602, NM(2024), SITE(171873))) ? TX(226) : (truthy(get(c2_105602, NM(419), SITE(171872))) ? TX(16212) : ({ const Value t262438[] = {get(now4_105610, NM(1901), SITE(171871))}; call(G.cond_5197, undefined, t262438, uint32_t(1)); })))})); t262437->push(listed({TX(2723), ({ const Value t262439[] = {get(now4_105610, NM(1908), SITE(171874))}; call(G.cond_5197, undefined, t262439, uint32_t(1)); })})); t262437->push(listed({TX(4888), ({ const Value t262440[] = {get(now4_105610, NM(1983), SITE(171875))}; call(G.cond_5197, undefined, t262440, uint32_t(1)); })})); spread(t262437, (truthy(get(k_105603, NM(1982), SITE(171877))) ? listed({listed({TX(16213), ({ const Value t262441[] = {get(now4_105610, NM(1985), SITE(171876))}; call(G.cond_5197, undefined, t262441, uint32_t(1)); })})}) : Value(array()))); t262437->push(listed({TX(16214), (truthy(({ Value t262449 = get(get(s2_105599, NM(1977), SITE(171887)), NM(2070), SITE(171888)); element(t262449, get(c2_105602, NM(135), SITE(171889))); })) ? ({ const Value t262442[] = {({ Value t262443 = get(get(s2_105599, NM(1977), SITE(171878)), NM(2070), SITE(171879)); element(t262443, get(c2_105602, NM(135), SITE(171880))); }), Value(3.0)}; call(G.sec5_4943, undefined, t262442, uint32_t(2)); }) : (truthy(({ Value t262447; t262447 = ({ const Value t262448 = get(get(s2_105599, NM(1977), SITE(171884)), NM(1097), SITE(171885)); if (t262448.none()) goto L262446; element(t262448, get(c2_105602, NM(135), SITE(171886))); }); L262446: t262447; })) ? add(({ const Value t262444[] = {({ Value t262445 = get(get(s2_105599, NM(1977), SITE(171881)), NM(1097), SITE(171882)); element(t262445, get(c2_105602, NM(135), SITE(171883))); }), Value(3.0)}; call(G.sec5_4943, undefined, t262444, uint32_t(2)); }), TX(16215)) : TX(16216)))})); spread(t262437, (truthy(({ Value t262453; t262453 = ({ const Value t262454 = get(get(s2_105599, NM(1977), SITE(171893)), NM(352), SITE(171894)); if (t262454.none()) goto L262452; element(t262454, get(c2_105602, NM(135), SITE(171895))); }); L262452: t262453; })) ? listed({listed({TX(16217), ({ const Value t262450[] = {({ Value t262451 = get(get(s2_105599, NM(1977), SITE(171890)), NM(352), SITE(171891)); element(t262451, get(c2_105602, NM(135), SITE(171892))); }), Value(3.0)}; call(G.sec5_4943, undefined, t262450, uint32_t(2)); })})}) : Value(array()))); t262437->push(listed({TX(3696), ({ const Value t262455[] = {get(s2_105599, NM(1950), SITE(171896))}; call(G.money_4941, undefined, t262455, uint32_t(1)); })})); Value{t262437}; }), g_105601, listed({TX(2937)})});
}
// function 161545
Value w19230(const Call& c) { (void)c;     Value x_105731 = c[0]; 
return glue({get(x_105731, NM(140), SITE(172328)), TX(2807), get(x_105731, NM(147), SITE(172329))});
}
// function 161600
Value w19253(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t262871 = self; invoke(t262871, NM(2465), SITE(172367), nullptr, uint32_t(0)); });
}
// place 161632
Value w19258(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_105781 = c[0]; 
Value t_105782 = ({ const Value t262915 = get(self, NM(3602), SITE(172433)); invoke(t262915, NM(3595), SITE(172434), nullptr, uint32_t(0)); }); Value v_105783 = ({ Value t262917; t262917 = ({ const Value t262918 = get(self, NM(3602), SITE(172435)); const Value t262919 = get(t262918, NM(3594), SITE(172436)); if (t262919.none()) goto L262916; call(t262919, t262918, nullptr, uint32_t(0)); }); L262916: t262917; }); Value k_105784 = get(self, NM(1403), SITE(172437));
if (!truthy(v_105783)) {
return undefined;
}
(void)({ const Value t262920 = t_105782; invoke(t262920, NM(388), SITE(172438), nullptr, uint32_t(0)); });
(void)({ const bool t262921 = true; set(k_105784, NM(336), Value(t262921), SITE(172439)); t262921; });
(void)({ const Value t262922 = v_105783; ({ const Value t262923[] = {({ const Value t262927 = ({ Value t262925; t262925 = ({ const Value t262926 = get(run9_105781, NM(956), SITE(172440)); if (t262926.none()) goto L262924; get(t262926, NM(1797), SITE(172441)); }); L262924: t262925; }); truthy(t262927) ? t262927 : null; })}; invoke(t262922, NM(1797), SITE(172442), t262923, uint32_t(1)); }); });
(void)({ const bool t262928 = !!truthy(get(run9_105781, NM(2191), SITE(172443))); set(v_105783, NM(2191), Value(t262928), SITE(172444)); t262928; });
(void)({ const Value t262930 = ({ const Value t262929 = get(run9_105781, NM(936), SITE(172445)); truthy(t262929) ? t262929 : TX(2); }); set(v_105783, NM(936), t262930, SITE(172446)); t262930; });
(void)({ const Value t262931 = t_105782; ({ const Value t262932[] = {({ Obj* t262933 = object(3); copyInto(t262933, get(run9_105781, NM(336), SITE(172447))); t262933->put(NM(4), Value(3.0)); t262933->put(NM(78), ({ const Value t262934 = self; ({ const Value t262935[] = {({ Value t262937; t262937 = ({ const Value t262938 = get(run9_105781, NM(956), SITE(172448)); if (t262938.none()) goto L262936; get(t262938, NM(78), SITE(172449)); }); L262936: t262937; })}; invoke(t262934, NM(522), SITE(172450), t262935, uint32_t(1)); }); })); Value{t262933}; })}; invoke(t262931, NM(2886), SITE(172451), t262932, uint32_t(1)); }); });
if (!truthy(({ Value t262940; t262940 = ({ const Value t262941 = get(run9_105781, NM(336), SITE(172452)); if (t262941.none()) goto L262939; get(t262941, NM(4), SITE(172453)); }); L262939: t262940; }))) {
return undefined;
}
Value warm16_105785 = get(({ const Value t262942 = get(t_105782, NM(144), SITE(172454)); ({ const Value t262943[] = {get(t_105782, NM(1806), SITE(172455)), Value(14.0)}; invoke(t262942, NM(53), SITE(172456), t262943, uint32_t(2)); }); }), NM(129), SITE(172457)); Value w_105786 = ((equal(get(get(run9_105781, NM(336), SITE(172460)), NM(4), SITE(172461)), TX(3269)) && !less(warm16_105785, Value(16.0), 1)) ? TX(3265) : get(get(run9_105781, NM(336), SITE(172458)), NM(4), SITE(172459))); Value n3_105787 = ({ const Value t262944 = G.WEATHERS_1626; ({ const Value t262945[] = {w_105786}; invoke(t262944, NM(372), SITE(172462), t262945, uint32_t(1)); }); });
if (less(n3_105787, Value(0.0), 3)) {
{
(void)({ const Value t262946 = t_105782; ({ const Value t262947[] = {TX(14329), n3_105787}; invoke(t262946, NM(466), SITE(172463), t262947, uint32_t(2)); }); });
(void)({ const Value t262948 = get(t_105782, NM(2301), SITE(172464)); ({ const Value t262949[] = {n3_105787, Value(true)}; invoke(t262948, NM(466), SITE(172465), t262949, uint32_t(2)); }); });
}
}
return undefined;
}
// first 161847
Value w19287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_105865 = c[0]; 
Value d_105866 = ({ const Value t263246 = self; ({ const Value t263247[] = {run9_105865}; invoke(t263246, NM(881), SITE(172845), t263247, uint32_t(1)); }); });
return ((std::fabs(num(d_105866)) < 0.05) ? TX(2) : (less(d_105866, Value(0.0), 1) ? glue({TX(16373), ({ const Value t263248 = d_105866; ({ const Value t263249[] = {Value(2.0)}; invoke(t263248, NM(189), SITE(172846), t263249, uint32_t(1)); }); }), TX(16374)}) : glue({TX(16375), ({ const Value t263250 = Value((-num(d_105866))); ({ const Value t263251[] = {Value(2.0)}; invoke(t263250, NM(189), SITE(172847), t263251, uint32_t(1)); }); }), TX(16374)})));
}
// function 162468
Value w19322(const Call& c) { (void)c;     Value c2_105943 = c[0]; 
return ({ const Value t263428 = c2_105943; ({ const Value t263429[] = {TX(1282), Value(function(w19323, "", 1, {c2_105943}, 2))}; invoke(t263428, NM(2272), SITE(173103), t263429, uint32_t(2)); }); });
}
// function 162542
Value w19351(const Call& c) { (void)c;   const double e_105997 = num(c.fn->held_()[0]); const double u_105996 = num(c.fn->held_()[1]); const double q2_105995 = num(c.fn->held_()[2]); Box* n3_105994 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value c2_105991 = c.fn->held_()[4];  Value p2_105998 = c[0]; 
return ({ const Value t263557 = p2_105998; ({ const Value t263558[] = {Value((0.04 + e_105997)), Value((0.02 + ((0.24 * u_105996) * (0.4 + (0.6 * q2_105995))))), Value((0.006 + (0.012 * Jmod((num(n3_105994->v) * 0.23), 1.0)))), get(get(c2_105991, NM(77), SITE(173247)), NM(499), SITE(173248)), Value(0.0)}; invoke(t263557, NM(137), SITE(173249), t263558, uint32_t(5)); }); });
}
// constructor 162597
Value w19367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263604 = construct(G.Scene3_4604, nullptr, uint32_t(0)); set(self, NM(1174), t263604, SITE(173310)); t263604; });
(void)({ Value t263607 = get(self, NM(1174), SITE(173313)); ({ const bool t263606 = ({ const bool t263605 = true; set(get(self, NM(1174), SITE(173311)), NM(1225), Value(t263605), SITE(173312)); t263605; }); set(t263607, NM(895), Value(t263606), SITE(173314)); t263606; }); });
return self;
}
// DIM 163164
Value w19440(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM_5293;
}
// covered 163482
Value w19497(const Call& c) { Globals& G = *now_; (void)c;     Value p_106334 = c[0]; Value t264403 = c[1]; if (t264403.undef()) t264403 = Value(object()); Value s2_106335 = t264403; 
(void)({ const Value t264404 = p_106334; ({ const Value t264405[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t264404, NM(330), SITE(173978), t264405, uint32_t(3)); }); });
for (Walk t264406(listed({Value(0.24), Value(0.92)})); t264406.next();) { Value a2_106336 = t264406.now();
{
(void)({ const Value t264407 = p_106334; ({ const Value t264408[] = {listed({listed({a2_106336, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4111), Value(0.05)}; invoke(t264407, NM(270), SITE(173979), t264408, uint32_t(3)); }); });
(void)({ const Value t264409 = p_106334; ({ const Value t264410[] = {a2_106336, Value(0.04), Value(0.04), G.IRON_5302}; invoke(t264409, NM(137), SITE(173980), t264410, uint32_t(4)); }); });
}
}
if (truthy(get(s2_106335, NM(291), SITE(173981)))) {
{
(void)({ const Value t264411 = p_106334; ({ const Value t264412[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4111), Value(0.07)}; invoke(t264411, NM(270), SITE(173982), t264412, uint32_t(3)); }); });
(void)({ const Value t264413 = p_106334; ({ const Value t264414[] = {Value(0.58), Value(0.92), Value(function(w19498, "", 1, {}, 2))}; invoke(t264413, NM(447), SITE(173983), t264414, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t264415 = p_106334; ({ const Value t264416[] = {TX(16480), ({ const Value t264417 = p_106334; ({ const Value t264418[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16481)}), listed({Value(0.5), G.SHEET3_5301}), listed({Value(1.0), TX(6165)})}; invoke(t264417, NM(251), SITE(173984), t264418, uint32_t(7)); }); })}; invoke(t264415, NM(232), SITE(173985), t264416, uint32_t(2)); }); });
(void)({ const Value t264419[] = {p_106334, listed({TX(16482), TX(16483), TX(16484), TX(16485), TX(16486)})}; call(G.folds_5311, undefined, t264419, uint32_t(2)); });
(void)({ const Value t264420 = p_106334; ({ const Value t264421[] = {Value(0.58), Value(0.9), Value(function(w19499, "", 1, {}, 2)), Value(0.03)}; invoke(t264420, NM(447), SITE(173986), t264421, uint32_t(4)); }); });
return undefined;
}
// function 164477
Value w19689(const Call& c) { (void)c;   const Value d_106712 = c.fn->held_()[0];  Value q2_106720 = c[0]; 
return Value((num(q2_106720) * (0.2 + (0.8 * num(d_106712)))));
}
// lift5 164939
Value w19714(const Call& c) { (void)c;      
return undefined;
}
// still 166316
Value w19910(const Call& c) { Globals& G = *now_; (void)c;     Value x_107292 = c[0]; Value V4_107293 = c[1]; Value P15_107294 = c[2]; Value s2_107295 = c[3]; 
const Value t267100 = V4_107293; needObject(t267100); Value k_107296 = get(t267100, NM(158), SITE(175903)); Value X_107297 = get(t267100, NM(108), SITE(175904)); Value g_107298 = get(t267100, NM(8), SITE(175905)); Value w_107299 = get(t267100, NM(4), SITE(175906)); Value h4_107300 = get(t267100, NM(197), SITE(175907)); Value B13_107301 = get(V4_107293, NM(113), SITE(175908)); Value R4_107302 = ({ const Value t267101[] = {Value(41.0)}; call(G.rng6_5427, undefined, t267101, uint32_t(1)); }); Value p_107303 = ({ const Value t267102[] = {x_107292, k_107296}; construct(G.Pen2_1684, t267102, uint32_t(2)); }); double L3_107304 = (num(w_107299) / num(k_107296));
Value G17_107305 = ({ const Value t267103 = x_107292; ({ const Value t267104[] = {Value(0.0), Value(0.0), Value(0.0), B13_107301}; invoke(t267103, NM(280), SITE(175909), t267104, uint32_t(4)); }); });
(void)({ const Value t267105 = G17_107305; ({ const Value t267106[] = {Value(0.0), TX(16822)}; invoke(t267105, NM(43), SITE(175910), t267106, uint32_t(2)); }); });
(void)({ const Value t267107 = G17_107305; ({ const Value t267108[] = {Value(1.0), TX(16823)}; invoke(t267107, NM(43), SITE(175911), t267108, uint32_t(2)); }); });
(void)({ const Value t267109 = G17_107305; set(x_107292, NM(25), t267109, SITE(175912)); t267109; });
(void)({ const Value t267110 = x_107292; ({ const Value t267111[] = {Value(0.0), Value(0.0), w_107299, B13_107301}; invoke(t267110, NM(44), SITE(175913), t267111, uint32_t(4)); }); });
{ double n3_107306 = 0.0;
for (; (n3_107306 < 60.0); (n3_107306 = (n3_107306 + 1.0))) {
{
(void)({ const Value t267113 = glue({TX(3816), Value((0.7 * num(call(R4_107302, undefined, nullptr, uint32_t(0))))), TX(21)}); set(x_107292, NM(25), t267113, SITE(175914)); t267113; });
(void)({ const Value t267114 = x_107292; ({ const Value t267115[] = {Value((num(call(R4_107302, undefined, nullptr, uint32_t(0))) * num(w_107299))), Value(((num(call(R4_107302, undefined, nullptr, uint32_t(0))) * num(B13_107301)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t267114, NM(44), SITE(175915), t267115, uint32_t(4)); }); });
}
} }
(void)({ const Value t267116 = p_107303; ({ const Value t267117[] = {({ const Value t267118[] = {add(get(P15_107294, NM(154), SITE(175916)), Value(2.6))}; call(X_107297, undefined, t267118, uint32_t(1)); }), Value(Jmax(26.0, (num(B13_107301) - (3.6 * num(k_107296))))), Value(function(w19911, "", 1, {}, 2))}; invoke(t267116, NM(53), SITE(175917), t267117, uint32_t(3)); }); });
(void)({ const Value t267119 = p_107303; ({ const Value t267120[] = {Value(0.0), B13_107301, Value(function(w19912, "", 1, {Value(L3_107304), R4_107302}, 2))}; invoke(t267119, NM(53), SITE(175918), t267120, uint32_t(3)); }); });
(void)(G17_107305 = ({ const Value t267121 = x_107292; ({ const Value t267122[] = {Value(0.0), B13_107301, Value(0.0), h4_107300}; invoke(t267121, NM(280), SITE(175919), t267122, uint32_t(4)); }); }));
(void)({ const Value t267123 = G17_107305; ({ const Value t267124[] = {Value(0.0), TX(16824)}; invoke(t267123, NM(43), SITE(175920), t267124, uint32_t(2)); }); });
(void)({ const Value t267125 = G17_107305; ({ const Value t267126[] = {Value(1.0), TX(4478)}; invoke(t267125, NM(43), SITE(175921), t267126, uint32_t(2)); }); });
(void)({ const Value t267127 = G17_107305; set(x_107292, NM(25), t267127, SITE(175922)); t267127; });
(void)({ const Value t267128 = x_107292; ({ const Value t267129[] = {Value(0.0), B13_107301, w_107299, Value((num(h4_107300) - num(B13_107301)))}; invoke(t267128, NM(44), SITE(175923), t267129, uint32_t(4)); }); });
{ double n3_107313 = 0.0;
for (; (n3_107313 < (L3_107304 * 30.0)); (n3_107313 = (n3_107313 + 1.0))) {
{
double a2_107314 = (num(call(R4_107302, undefined, nullptr, uint32_t(0))) * num(w_107299)); Value b_107315 = add(B13_107301, Value(({ Value t267131 = call(R4_107302, undefined, nullptr, uint32_t(0)); (num(t267131) * (num(h4_107300) - num(B13_107301))); })));
(void)({ const Value t267132 = (less(call(R4_107302, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4479) : TX(16825)); set(x_107292, NM(173), t267132, SITE(175924)); t267132; });
(void)({ const double t267133 = 1.2; set(x_107292, NM(177), Value(t267133), SITE(175925)); t267133; });
(void)({ const Value t267134 = x_107292; invoke(t267134, NM(174), SITE(175926), nullptr, uint32_t(0)); });
(void)({ const Value t267135 = x_107292; ({ const Value t267136[] = {Value(a2_107314), b_107315}; invoke(t267135, NM(181), SITE(175927), t267136, uint32_t(2)); }); });
(void)({ const Value t267137 = x_107292; ({ const Value t267138[] = {Value((a2_107314 + ((num(call(R4_107302, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_107315) - (0.12 * num(k_107296))))}; invoke(t267137, NM(180), SITE(175928), t267138, uint32_t(2)); }); });
(void)({ const Value t267139 = x_107292; invoke(t267139, NM(178), SITE(175929), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// screen4 166431
Value w19924(const Call& c) { Globals& G = *now_; (void)c;     Value G17_107366 = c[0]; 
return ({ const Value t267301 = G.screens_5442; const Value t267302 = get(G17_107366, NM(135), SITE(176004)); Value t267300 = element(t267301, t267302); if (!truthy(t267300)) { t267300 = ({ const Value t267303 = Value(function(w19925, "", 0, {G17_107366}, 2)); call(t267303, undefined, nullptr, uint32_t(0)); }); put(t267301, t267302, t267300); } t267300; });
}
// function 167963
Value w20033(const Call& c) { (void)c;     Value p2_107631 = c[0]; 
return ({ const Value t267711 = p2_107631; ({ const Value t267712[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7207), Value(1.0), Value(0.004)}; invoke(t267711, NM(152), SITE(176261), t267712, uint32_t(7)); }); });
}
// function 168035
Value w20056(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107687 = c[0]; 
const Value t267849 = c2_107687; needObject(t267849); Value P15_107688 = get(t267849, NM(663), SITE(176370)); Value near13_107689 = add(get(P15_107688, NM(465), SITE(176371)), Value(1.0)); Value w_107690 = ({ const Value t267850[] = {get(c2_107687, NM(937), SITE(176372)), Value((num(get(P15_107688, NM(12), SITE(176373))) - 0.4))}; construct(G.Way2_5266, t267850, uint32_t(2)); }); Value h4_107691 = ({ const Value t267851[] = {TX(2929), get(P15_107688, NM(465), SITE(176374))}; construct(G.Way2_5266, t267851, uint32_t(2)); });
(void)({ const Value t267854 = ({ const Value t267852 = w_107690; ({ const Value t267853[] = {Value((num(get(P15_107688, NM(465), SITE(176375))) - 0.78)), Value(1.3)}; invoke(t267852, NM(945), SITE(176376), t267853, uint32_t(2)); }); }); ({ const Value t267855[] = {Value(1.0)}; invoke(t267854, NM(674), SITE(176377), t267855, uint32_t(1)); }); });
Value t_107692 = get(w_107690, NM(147), SITE(176378));
(void)({ const Value t267864 = ({ const Value t267862 = ({ const Value t267860 = ({ const Value t267858 = ({ const Value t267856 = w_107690; ({ const Value t267857[] = {TX(62), Value(3.2)}; invoke(t267856, NM(949), SITE(176379), t267857, uint32_t(2)); }); }); ({ const Value t267859[] = {TX(792), Value(3.0)}; invoke(t267858, NM(949), SITE(176380), t267859, uint32_t(2)); }); }); ({ const Value t267861[] = {TX(837), Value(1.6)}; invoke(t267860, NM(949), SITE(176381), t267861, uint32_t(2)); }); }); ({ const Value t267863[] = {Value((num(get(P15_107688, NM(12), SITE(176382))) - 0.5)), Value(1.3)}; invoke(t267862, NM(945), SITE(176383), t267863, uint32_t(2)); }); }); ({ const Value t267865[] = {Value(1.0)}; invoke(t267864, NM(75), SITE(176384), t267865, uint32_t(1)); }); });
(void)({ const Value t267874 = ({ const Value t267872 = ({ const Value t267870 = ({ const Value t267868 = ({ const Value t267866 = h4_107691; ({ const Value t267867[] = {Value((num(t_107692) - 0.4))}; invoke(t267866, NM(962), SITE(176385), t267867, uint32_t(1)); }); }); ({ const Value t267869[] = {Value((-1.0))}; invoke(t267868, NM(674), SITE(176386), t267869, uint32_t(1)); }); }); ({ const Value t267871[] = {TX(997), Value(6.0)}; invoke(t267870, NM(949), SITE(176387), t267871, uint32_t(2)); }); }); ({ const Value t267873[] = {TX(1044), Value(2.0)}; invoke(t267872, NM(949), SITE(176388), t267873, uint32_t(2)); }); }); invoke(t267874, NM(75), SITE(176389), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {add(({ const Value t267875[] = {w_107690, h4_107691}; call(G.long2_5513, undefined, t267875, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_107692, Value(0.2)), TX(3359), TX(16882)}), listed({add(t_107692, Value(4.2)), TX(2929), TX(16882)})}), Value(array()), Value(function(w20057, "at", 1, {h4_107691, w_107690}, 2))});
}
// function 168243
Value w20116(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107872 = c[0]; 
const Value t268356 = c2_107872; needObject(t268356); Value P15_107873 = get(t268356, NM(663), SITE(176781)); Value x_107874 = add(get(get(get(P15_107873, NM(53), SITE(176782)), NM(662), SITE(176783)), NM(7), SITE(176784)), Value(0.5)); Value w_107875 = ({ const Value t268357[] = {TX(2931), get(P15_107873, NM(465), SITE(176785)), made(SHAPE(933), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5266, t268357, uint32_t(3)); });
(void)({ const Value t268360 = ({ const Value t268358 = w_107875; ({ const Value t268359[] = {add(x_107874, Value(0.4)), Value(1.15), made(SHAPE(118), {TX(3079)})}; invoke(t268358, NM(945), SITE(176786), t268359, uint32_t(3)); }); }); ({ const Value t268361[] = {Value((-1.0))}; invoke(t268360, NM(674), SITE(176787), t268361, uint32_t(1)); }); });
Value t0_107876 = get(w_107875, NM(147), SITE(176788)); Value SHUT2_107877 = add(t0_107876, Value(1.9));
(void)({ const Value t268368 = ({ const Value t268366 = ({ const Value t268364 = ({ const Value t268362 = w_107875; ({ const Value t268363[] = {TX(833), Value(2.6)}; invoke(t268362, NM(949), SITE(176789), t268363, uint32_t(2)); }); }); ({ const Value t268365[] = {TX(729), Value(1.4)}; invoke(t268364, NM(949), SITE(176790), t268365, uint32_t(2)); }); }); ({ const Value t268367[] = {get(P15_107873, NM(465), SITE(176791)), Value(1.15)}; invoke(t268366, NM(945), SITE(176792), t268367, uint32_t(2)); }); }); invoke(t268368, NM(75), SITE(176793), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107875, NM(147), SITE(176794)), Value(array()), listed({listed({SHUT2_107877, TX(173), Value(0.0), Value(0.2)})}), Value(function(w20117, "at", 1, {w_107875, SHUT2_107877, t0_107876, x_107874}, 2))});
}
// get 168784
static Sleeper g20197(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value u_108057 = c[0]; Value how_108058 = c[1]; 
Value r_108059 = (co_await Wait{({ const Value t268883[] = {({ const Value t268884[] = {u_108057, TX(13508)}; construct(global(NM(3329), SITE(177257)), t268884, uint32_t(2)); })}; call(global(NM(1234), SITE(177256)), undefined, t268883, uint32_t(1)); })});
if (!truthy(get(r_108059, NM(1241), SITE(177258)))) {
throw Thrown{({ const Value t268885[] = {u_108057}; construct(global(NM(1516), SITE(177259)), t268885, uint32_t(1)); })};
}
co_return ({ const Value t268886 = r_108059; const Value t268887 = element(t268886, how_108058); call(t268887, t268886, nullptr, uint32_t(0)); });
}
Value w20197(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20197(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tap 169308
Value w20273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_108257 = box(c[0]); Value Y_108258 = c[1]; 
if (truthy(({ Value t269736; t269736 = ({ const Value t269737 = get(self, NM(182), SITE(178107)); if (t269737.none()) goto L269735; get(t269737, NM(2235), SITE(178108)); }); L269735: t269736; }))) {
(void)(X_108257->v = Value(({ Value t269738 = get(get(self, NM(549), SITE(178109)), NM(4), SITE(178110)); (num(t269738) - num(X_108257->v)); })));
}
if (truthy(({ const Value t269739 = self; invoke(t269739, NM(1661), SITE(178111), nullptr, uint32_t(0)); }))) {
return TX(16930);
}
if (truthy(({ Value t269741; t269741 = ({ const Value t269742 = get(self, NM(2175), SITE(178112)); if (t269742.none()) goto L269740; get(t269742, NM(2040), SITE(178113)); }); L269740: t269741; }))) {
{
(void)({ const Value t269743 = null; set(self, NM(2175), t269743, SITE(178114)); t269743; });
return TX(16930);
}
}
if (truthy(get(self, NM(522), SITE(178115)))) {
{
(void)({ const Value t269744 = self; invoke(t269744, NM(562), SITE(178116), nullptr, uint32_t(0)); });
return TX(702);
}
}
double m3_108259 = Jmax(16.0, (0.3 * num(get(get(self, NM(549), SITE(178117)), NM(158), SITE(178118))))); Value near13_108260 = element(({ const Value t269750 = ({ const Value t269748 = ({ const Value t269746 = ({ const Value t269745 = self; invoke(t269745, NM(1385), SITE(178119), nullptr, uint32_t(0)); }); ({ const Value t269747[] = {Value(function(w20274, "", 1, {Value(reinterpret_cast<uint64_t>(X_108257), 0), Y_108258}, 2))}; invoke(t269746, NM(16), SITE(178120), t269747, uint32_t(1)); }); }); ({ const Value t269749[] = {Value(function(w20275, "", 1, {Value(m3_108259)}, 2))}; invoke(t269748, NM(52), SITE(178121), t269749, uint32_t(1)); }); }); ({ const Value t269751[] = {Value(function(w20276, "", 2, {}, 2))}; invoke(t269750, NM(67), SITE(178122), t269751, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_108260)) {
return null;
}
return ({ const Value t269752 = self; ({ const Value t269753[] = {element(near13_108260, 1.0)}; invoke(t269752, NM(905), SITE(178123), t269753, uint32_t(1)); }); });
}
// function 169745
Value w20356(const Call& c) { (void)c;   const Value c2_108518 = c.fn->held_()[0];  Value q2_108525 = c[0]; 
return Value(({ Value t270618 = get(q2_108525, NM(135), SITE(178978)); equal(t270618, get(c2_108518, NM(135), SITE(178979))); }));
}
// function 170164
Value w20432(const Call& c) { (void)c;   const Value d_108716 = c.fn->held_()[0];  Value c2_108717 = c[0]; 
return f6196(c2_108717, d_108716);
}
// over 170725
Value w20523(const Call& c) { Globals& G = *now_; (void)c;     Value p_108968 = c[0]; Value c2_108969 = c[1]; 
(void)({ const Value t271637 = p_108968; ({ const Value t271638[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(17084), Value(0.0)}; invoke(t271637, NM(152), SITE(179783), t271638, uint32_t(6)); }); });
(void)({ const Value t271639 = p_108968; ({ const Value t271640[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(17085), Value(0.04)}; invoke(t271639, NM(198), SITE(179784), t271640, uint32_t(3)); }); });
if (truthy(get(c2_108969, NM(468), SITE(179785)))) {
{
(void)({ const Value t271641 = p_108968; ({ const Value t271642[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(17086), Value(0.0)}; invoke(t271641, NM(152), SITE(179786), t271642, uint32_t(6)); }); });
(void)({ const Value t271643 = p_108968; ({ const Value t271644[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(17085), Value(0.04)}; invoke(t271643, NM(198), SITE(179787), t271644, uint32_t(3)); }); });
}
}
(void)({ const Value t271645 = p_108968; ({ const Value t271646[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17087), Value(0.0)}; invoke(t271645, NM(231), SITE(179788), t271646, uint32_t(6)); }); });
(void)({ const Value t271647 = p_108968; ({ const Value t271648[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM26_5630, Value(0.42)}; invoke(t271647, NM(329), SITE(179789), t271648, uint32_t(5)); }); });
(void)({ const Value t271649 = p_108968; ({ const Value t271650[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM26_5630, Value(0.13), Value(2.2)}; invoke(t271649, NM(329), SITE(179790), t271650, uint32_t(6)); }); });
return undefined;
}
// function 171456
Value w20617(const Call& c) { (void)c;      
return Value(0.0);
}
// quiet 171522
Value w20624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t272772; t272772 = ({ const Value t272773 = get(get(self, NM(3602), SITE(180485)), NM(930), SITE(180486)); if (t272773.none()) goto L272771; invoke(t272773, NM(4055), SITE(180487), nullptr, uint32_t(0)); }); L272771: t272772; });
if (truthy(get(self, NM(1980), SITE(180488)))) {
{
(void)({ const Value t272774 = null; set(self, NM(1980), t272774, SITE(180489)); t272774; });
(void)({ Value t272776; t272776 = ({ const Value t272777 = get(get(self, NM(3602), SITE(180490)), NM(959), SITE(180491)); if (t272777.none()) goto L272775; invoke(t272777, NM(859), SITE(180492), nullptr, uint32_t(0)); }); L272775: t272776; });
}
}
return undefined;
}
// skip 172408
Value w20734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(950), SITE(181594)))) {
return Value(false);
}
(void)({ Value t274067; t274067 = ({ const Value t274068 = get(get(self, NM(3602), SITE(181595)), NM(930), SITE(181596)); if (t274068.none()) goto L274066; invoke(t274068, NM(4055), SITE(181597), nullptr, uint32_t(0)); }); L274066: t274067; });
(void)({ const Value t274069 = get(get(self, NM(663), SITE(181598)), NM(75), SITE(181599)); set(self, NM(147), t274069, SITE(181600)); t274069; });
(void)({ const bool t274070 = true; set(self, NM(1299), Value(t274070), SITE(181601)); t274070; });
(void)({ const Value t274071 = self; invoke(t274071, NM(1875), SITE(181602), nullptr, uint32_t(0)); });
return Value(true);
}
// grip 172745
Value w20782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_110075 = c[0]; Value a2_110076 = c[1]; 
if (((({ double t274601 = (num(get(a2_110076, NM(8), SITE(182017))) - 0.156); (t274601 > G.TOP11_5713); }) || ({ Value t274602 = get(a2_110076, NM(7), SITE(182018)); less(t274602, Value((G.TIN5_5712 - 0.1)), 0); })) || ({ Value t274603 = get(a2_110076, NM(7), SITE(182019)); less(t274603, Value((G.TIN5_5712 + 0.1)), 1); }))) {
(void)({ const Value t274604 = self; ({ const Value t274605[] = {p_110075, a2_110076}; invoke(t274604, NM(1470), SITE(182020), t274605, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_110076, NM(518), SITE(182021)))), TX(1805))) {
{
(void)({ const Value t274606 = get(p_110075, NM(7), SITE(182022)); invoke(t274606, NM(31), SITE(182023), nullptr, uint32_t(0)); });
(void)({ const Value t274607 = get(p_110075, NM(7), SITE(182024)); invoke(t274607, NM(174), SITE(182025), nullptr, uint32_t(0)); });
(void)({ const Value t274608 = get(p_110075, NM(7), SITE(182026)); ({ const Value t274609[] = {Value((-1.0)), Value((G.TOP11_5713 + 0.004)), Value(4.0), Value(1.0)}; invoke(t274608, NM(229), SITE(182027), t274609, uint32_t(4)); }); });
(void)({ const Value t274610 = get(p_110075, NM(7), SITE(182028)); invoke(t274610, NM(305), SITE(182029), nullptr, uint32_t(0)); });
(void)({ const Value t274611 = self; ({ const Value t274612[] = {p_110075, a2_110076}; invoke(t274611, NM(1470), SITE(182030), t274612, uint32_t(2)); }); });
(void)({ const Value t274613 = get(p_110075, NM(7), SITE(182031)); invoke(t274613, NM(38), SITE(182032), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 172918
Value w20802(const Call& c) { (void)c;   const Value z_110147 = c.fn->held_()[0]; const Value top3_110152 = c.fn->held_()[1];  Value o2_110158 = c[0]; 
return Value(less(({ Value t274818 = ({ Value t274817 = element(z_110147, o2_110158); add(t274817, element(z_110147, add(o2_110158, Value(1.0)))); }); add(t274818, element(z_110147, add(o2_110158, Value(2.0)))); }), top3_110152, 3));
}
// function 174355
Value w21022(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110899 = c[0]; 
(void)({ const Value t276724 = p2_110899; ({ const Value t276725[] = {TX(17689), TX(17690), G.INK21_5750, Value(0.01)}; invoke(t276724, NM(232), SITE(182962), t276725, uint32_t(4)); }); });
(void)({ const Value t276726 = p2_110899; ({ const Value t276727[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4205), G.INK21_5750, Value(0.008)}; invoke(t276726, NM(152), SITE(182963), t276727, uint32_t(7)); }); });
(void)({ const Value t276728 = p2_110899; ({ const Value t276729[] = {Value(0.04), Value(0.06), Value(0.03), TX(4205), G.INK21_5750, Value(0.008)}; invoke(t276728, NM(137), SITE(182964), t276729, uint32_t(6)); }); });
return undefined;
}
// palm5 174797
Value w21061(const Call& c) { Globals& G = *now_; (void)c;     Value p_111016 = c[0]; Value k_111017 = c[1]; 
return ({ const Value t276980 = p_111016; ({ const Value t276981[] = {TX(17743), k_111017, G.INK4_1680, Value(0.002)}; invoke(t276980, NM(232), SITE(183174), t276981, uint32_t(4)); }); });
}
// tower5 174914
Value w21082(const Call& c) { (void)c;     Value p_111128 = c[0]; Value a2_111129 = c[1]; Value y_111130 = c[2]; Value s2_111131 = c[3]; Value t277170 = c[4]; if (t277170.undef()) t277170 = Value(object()); Value o_111132 = t277170; 
return ({ const Value t277171 = p_111128; ({ const Value t277172[] = {a2_111129, y_111130, Value(function(w21083, "", 1, {o_111132}, 2)), Value(0.0), s2_111131}; invoke(t277171, NM(447), SITE(183246), t277172, uint32_t(5)); }); });
}
// function 175216
Value w21135(const Call& c) { (void)c;   const Value size2_111305 = c.fn->held_()[0]; const Value c2_111306 = c.fn->held_()[1]; const Value s2_111302 = c.fn->held_()[2];  Value p2_111308 = c[0]; 
Value x_111309 = get(p2_111308, NM(7), SITE(183479));
(void)({ const Value t277617 = x_111309; invoke(t277617, NM(31), SITE(183480), nullptr, uint32_t(0)); });
(void)({ const Value t277618 = x_111309; ({ const Value t277619[] = {Value((num(size2_111305) / 20.0)), Value(((-num(size2_111305)) / 20.0))}; invoke(t277618, NM(170), SITE(183481), t277619, uint32_t(2)); }); });
(void)({ const Value t277620 = TX(17841); set(x_111309, NM(24), t277620, SITE(183482)); t277620; });
(void)({ const Value t277621 = c2_111306; set(x_111309, NM(25), t277621, SITE(183483)); t277621; });
(void)({ const Value t277622 = x_111309; ({ const Value t277623[] = {s2_111302, Value(0.0), Value(0.0)}; invoke(t277622, NM(29), SITE(183484), t277623, uint32_t(3)); }); });
(void)({ const Value t277624 = x_111309; invoke(t277624, NM(38), SITE(183485), nullptr, uint32_t(0)); });
return undefined;
}
// carlanear 176188
Value w21298(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111719 = c[0]; 
return ({ const Value t278904[] = {Value(2.0), Value(0.0), Value(function(w21299, "", 3, {}, 2)), made(SHAPE(2885), {listed({Value(232.0), Value(224.0), Value(212.0)}), listed({listed({Value(0.8), TX(4768), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(2.8), TX(4767), Value((-15.0)), Value(0.1), Value(0.8)})}), Value(function(w21301, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t278904, uint32_t(4)); });
}
// function 176208
Value w21307(const Call& c) { (void)c;     Value p2_111742 = c[0]; 
(void)({ const Value t278947 = p2_111742; ({ const Value t278948[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(870), {Value(0.0), Value(1.0)})}; invoke(t278947, NM(957), SITE(184056), t278948, uint32_t(5)); }); });
(void)({ const Value t278949 = p2_111742; ({ const Value t278950[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t278949, NM(329), SITE(184057), t278950, uint32_t(5)); }); });
return undefined;
}
// wrist 176481
Value w21364(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111927 = c[0]; 
return ({ const Value t279428[] = {Value(0.86), Value(0.0), Value(function(w21365, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4758), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w21367, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279428, uint32_t(4)); });
}
// live 176836
Value w21441(const Call& c) { Globals& G = *now_; (void)c;     Value p_112159 = c[0]; Value t_112160 = c[1]; Value q3_112161 = c[2]; 
double j_112162 = (truthy(get(q3_112161, NM(541), SITE(184524))) ? 0.0 : ({ double t279974 = (std::fabs(num(({ const Value t279972[] = {Value((num(t_112160) * 7.0))}; call(G.sin11_5808, undefined, t279972, uint32_t(1)); }))) * 0.012); (t279974 * (0.6 + (0.4 * num(({ const Value t279973[] = {Value((num(t_112160) * 0.9))}; call(G.sin11_5808, undefined, t279973, uint32_t(1)); }))))); }));
(void)({ double t279978 = ((num(({ const Value t279975[] = {q3_112161, Value(1.2)}; call(G.pit2_5852, undefined, t279975, uint32_t(2)); })) - 0.12) + j_112162); f6285(p_112159, TX(2499), 0.54, Value(t279978), 1.2, made(SHAPE(2914), {t_112160, TX(976), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4721), TX(4721), Value(function(w21442, "what", 1, {}, 2)), TX(4694), ((Jmod(num(t_112160), 5.0) < 3.0) ? TX(4674) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t279976 = q3_112161; ({ const Value t279977[] = {TX(2499), t_112160}; invoke(t279976, NM(2343), SITE(184525), t279977, uint32_t(2)); }); }), Value(!truthy(get(q3_112161, NM(541), SITE(184526)))), Value(0.0)})); });
(void)({ const Value t279979 = p_112159; ({ const Value t279980[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_112161, NM(215), SITE(184527))) * 0.16)), TX(18112), G.INK22_5805, Value(0.0), Value(0.005)}; invoke(t279979, NM(152), SITE(184528), t279980, uint32_t(8)); }); });
(void)({ const Value t279981 = p_112159; ({ const Value t279982[] = {Value((-0.1)), Value(((num(get(q3_112161, NM(215), SITE(184529))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(257), Value(0.0)}; invoke(t279981, NM(152), SITE(184530), t279982, uint32_t(6)); }); });
return undefined;
}
// function 176904
Value w21457(const Call& c) { Globals& G = *now_; (void)c;     Value p_112211 = c[0]; Value w_112212 = c[1]; Value h4_112213 = c[2]; 
(void)({ const Value t280078[] = {p_112211, w_112212, h4_112213, made(SHAPE(2917), {Value(0.5), Value(0.12)})}; call(G.FAR13_5856, undefined, t280078, uint32_t(4)); });
return undefined;
}
// num4 177347
Value w21522(const Call& c) { (void)c;     Value x_112377 = c[0]; 
return Value(num(({ const Value t280713 = x_112377; ({ const Value t280714[] = {regex(TX(1), "g"), TX(2)}; invoke(t280713, NM(1561), SITE(185218), t280714, uint32_t(2)); }); })));
}
// function 177621
Value w21569(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_112444 = c[0]; 
return Value(({ Value t281151 = get(l2_112444, NM(49), SITE(185667)); equal(t281151, Value(num(element(get(self, NM(53), SITE(185668)), 1.0)))); }));
}
// function 177967
Value w21668(const Call& c) { (void)c;      
return TX(2);
}
// function 178159
Value w21741(const Call& c) { (void)c;     Value r_112820 = c[0]; 
return ({ const Value t282426 = r_112820; invoke(t282426, NM(1242), SITE(186993), nullptr, uint32_t(0)); });
}
// garageCars 178163
Value w21745(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t282439 = array(2); spread(t282439, G.cars5_5899); spread(t282439, ({ const Value t282440[] = {({ const Value t282441 = call(G.built2_5900, undefined, nullptr, uint32_t(0)); ({ const Value t282442[] = {Value(function(w21746, "", 1, {}, 2))}; invoke(t282441, NM(16), SITE(187001), t282442, uint32_t(1)); }); })}; construct(global(NM(472), SITE(187002)), t282440, uint32_t(1)); })); Value{t282439}; });
}
// function 179049
Value w21816(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_112938 = G.owed_5988;
(void)(G.owed_5988 = null);
if (!truthy(q2_112938)) {
return undefined;
}
(void)({ const Value t282999 = q2_112938; invoke(t282999, NM(4116), SITE(187525), nullptr, uint32_t(0)); });
(void)(G.given2_5989 = q2_112938);
(void)(G.givenAt_5990 = ({ const Value t283000 = global(NM(1058), SITE(187526)); invoke(t283000, NM(966), SITE(187527), nullptr, uint32_t(0)); }));
return undefined;
}
// lampStep 179364
Value w21859(const Call& c) { Globals& G = *now_; (void)c;     Value t_112978 = c[0]; Value dark5_112979 = c[1]; 
bool p_112980 = less(get(t_112978, NM(1420), SITE(187790)), Value(0.0), 1);
(void)({ Value t283257 = G.lamps2_6041; ({ const bool t283256 = !!truthy(dark5_112979); set(t283257, NM(218), Value(t283256), SITE(187791)); t283256; }); });
if (!p_112980) {
{
(void)({ const bool t283258 = true; set(G.lamps2_6041, NM(1396), Value(t283258), SITE(187792)); t283258; });
(void)call(G.lampUp_6044, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t283261 = G.lamps2_6041; ({ const double t283260 = (truthy(({ const bool t283259 = p_112980; !t283259 ? Value(t283259) : (truthy(get(G.lamps2_6041, NM(1396), SITE(187794))) ? dark5_112979 : get(G.lamps2_6041, NM(2370), SITE(187793))); })) ? 1.0 : 0.0); set(t283261, NM(468), Value(t283260), SITE(187795)); t283260; }); });
(void)({ Value t283263 = G.lamps2_6041; ({ const bool t283262 = (p_112980 && less(get(t_112978, NM(35), SITE(187796)), Value(0.0), 0)); set(t283263, NM(562), Value(t283262), SITE(187797)); t283262; }); });
(void)({ Value t283265 = G.lamps2_6041; ({ const double t283264 = (p_112980 ? Jmax((less(get(t_112978, NM(564), SITE(187799)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_112978, NM(564), SITE(187798))))) : 0.0), 0.0) : 0.0); set(t283265, NM(564), Value(t283264), SITE(187800)); t283264; }); });
(void)({ Value t283267 = G.LAMP8_6046; ({ const bool t283266 = (!!truthy(get(get(G.S36_5921, NM(957), SITE(187801)), NM(954), SITE(187802))) && !truthy(call(G.live2_6008, undefined, nullptr, uint32_t(0)))); set(t283267, NM(979), Value(t283266), SITE(187803)); t283266; }); });
Value b_112981 = G.LIGHTS2_6047;
if (({ Value t283270 = ({ const Value t283268 = get(b_112981, NM(18), SITE(187804)); ({ const Value t283269[] = {TX(2461)}; invoke(t283268, NM(2401), SITE(187805), t283269, uint32_t(1)); }); }); !equal(t283270, Value(less(get(G.lamps2_6041, NM(468), SITE(187806)), Value(0.0), 1))); })) {
{
(void)({ const Value t283271 = get(b_112981, NM(18), SITE(187807)); ({ const Value t283272[] = {TX(2461), Value(less(get(G.lamps2_6041, NM(468), SITE(187808)), Value(0.0), 1))}; invoke(t283271, NM(19), SITE(187809), t283272, uint32_t(2)); }); });
(void)({ const Value t283273 = b_112981; ({ const Value t283274[] = {TX(4895), Value(less(get(G.lamps2_6041, NM(468), SITE(187810)), Value(0.0), 1))}; invoke(t283273, NM(2412), SITE(187811), t283274, uint32_t(2)); }); });
}
}
return undefined;
}
// function 179549
Value w21896(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t283404 = G.tour_6167; ({ const Value t283405[] = {TX(1813), Value(({ Value t283406 = add(get(get(G.tour_6167, NM(194), SITE(187937)), NM(78), SITE(187938)), Value(1.0)); Jmod(num(t283406), num(lengthOf(G.LANDS6_4848, SITE(187939)))); }))}; invoke(t283404, NM(466), SITE(187940), t283405, uint32_t(2)); }); });
(void)({ const Value t283407 = G.tour_6167; invoke(t283407, NM(388), SITE(187941), nullptr, uint32_t(0)); });
(void)call(G.homeland_6084, undefined, nullptr, uint32_t(0));
(void)({ const Value t283408[] = {({ Value t283411 = add(({ Value t283409 = G.LANDS6_4848; element(t283409, get(get(G.tour_6167, NM(194), SITE(187942)), NM(78), SITE(187943))); }), TX(2807)); add(t283411, ({ Value t283410 = G.LINES6_4849; element(t283410, get(get(G.tour_6167, NM(194), SITE(187944)), NM(78), SITE(187945))); })); }), TX(2), Value(4000.0)}; call(G.say4_7385, undefined, t283408, uint32_t(3)); });
if (equal(G.sheet9_6118, TX(2832))) {
(void)f6361(TX(2832), Value(true));
}
return undefined;
}
// function 179556
Value w21897(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_6106, undefined, nullptr, uint32_t(0));
(void)call(G.peek_6087, undefined, nullptr, uint32_t(0));
return undefined;
}
// main 180042
Value w22028(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284099 = ({ const Value t284096 = ({ const Value t284093 = ({ const Value t284092 = ({ const Value t284091 = ({ const Value t284090 = ({ const Value t284089 = ({ const Value t284088 = ({ const bool t284087 = equal(get(G.S36_5921, NM(438), SITE(188598)), Value(0.0)); !t284087 ? Value(t284087) : ({ const Value t284086 = G.isStd_6160; invoke(t284086, NM(2383), SITE(188599), nullptr, uint32_t(0)); }); }); !truthy(t284088) ? t284088 : Value(equal(get(G.S36_5921, NM(2386), SITE(188600)), Value(0.9))); }); !truthy(t284089) ? t284089 : Value(!truthy(get(G.S36_5921, NM(755), SITE(188601)))); }); !truthy(t284090) ? t284090 : Value(equal(get(G.S36_5921, NM(352), SITE(188602)), Value(2.0))); }); !truthy(t284091) ? t284091 : Value(!truthy(get(get(G.S36_5921, NM(1064), SITE(188603)), NM(890), SITE(188604)))); }); !truthy(t284092) ? t284092 : Value(!truthy(get(get(G.S36_5921, NM(1064), SITE(188605)), NM(4145), SITE(188606)))); }); !truthy(t284093) ? t284093 : Value(!truthy(get(get(G.S36_5921, NM(1064), SITE(188607)), NM(4146), SITE(188608)))); }); !truthy(t284096) ? t284096 : ({ const Value t284094 = G.TOUCH_6157; ({ const Value t284095[] = {Value(function(w22029, "", 1, {}, 2))}; invoke(t284094, NM(319), SITE(188609), t284095, uint32_t(1)); }); }); }); !truthy(t284099) ? t284099 : ({ const Value t284097 = listed({TX(14329), TX(14327), TX(1813), TX(14334)}); ({ const Value t284098[] = {Value(function(w22030, "", 1, {}, 2))}; invoke(t284097, NM(319), SITE(188610), t284098, uint32_t(1)); }); }); });
}
// footer 180045
Value w22039(const Call& c) { Globals& G = *now_; (void)c;     Value k_113169 = c[0]; 
return (truthy(({ const bool t284143 = equal(k_113169, TX(4455)); t284143 ? Value(t284143) : ({ const Value t284142 = get(G.S36_5921, NM(1834), SITE(188662)); !truthy(t284142) ? t284142 : element(G.INRACE_6125, k_113169); }); })) ? glue({TX(19069)}) : glue({TX(19070), k_113169, TX(14044), (truthy(({ const Value t284137 = G.isStd_6160; const Value t284138 = element(t284137, k_113169); call(t284138, t284137, nullptr, uint32_t(0)); })) ? TX(14045) : TX(2)), TX(14051), (equal(k_113169, TX(4869)) ? add(TX(19071), get(({ Value t284139 = G.LEVELS3_4304; element(t284139, get(G.S36_5921, NM(438), SITE(188657))); }), NM(64), SITE(188658))) : TX(19072)), TX(4882), (truthy(({ const Value t284140 = call(G.flatWay_6127, undefined, nullptr, uint32_t(0)); !truthy(t284140) ? t284140 : Value(!truthy(get(G.S36_5921, NM(1834), SITE(188659)))); })) ? glue({TX(19073), (truthy(G.sure2_6161) ? TX(19074) : TX(19075)), TX(4882)}) : TX(2)), TX(19076), (truthy(({ const Value t284141 = get(G.S36_5921, NM(1834), SITE(188661)); truthy(t284141) ? t284141 : call(G.flatWay_6127, undefined, nullptr, uint32_t(0)); })) ? TX(2) : glue({TX(19077), (truthy(G.sure2_6161) ? add(TX(19078), get(element(G.LEVELS3_4304, 0.0), NM(64), SITE(188660))) : TX(19075)), TX(4882)})), TX(2740)}));
}
// function 180253
Value w22053(const Call& c) { (void)c;   const Value v_113178 = c.fn->held_()[0];  Value x_113195 = c[0]; 
return Value(!equal(x_113195, v_113178));
}
// late 180411
Value w22071(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t284405 = (num(({ const Value t284403 = get(G.host3_5902, NM(3624), SITE(188891)); truthy(t284403) ? t284403 : Value(0.0); })) / 48.0); add(Value(t284405), ({ const Value t284404 = get(G.host3_5902, NM(4154), SITE(188892)); truthy(t284404) ? t284404 : Value(0.0); })); })) / 1000.0));
}
// saved 180494
Value w22083(const Call& c) { Globals& G = *now_; (void)c;     Value i_113216 = c[0]; 
return ({ const Value t284436 = G.store4_4662; ({ const Value t284437[] = {add(TX(14065), i_113216), Value(object())}; invoke(t284436, NM(191), SITE(188912), t284437, uint32_t(2)); }); });
}
// state 181425
Value w22192(const Call& c) { Globals& G = *now_; (void)c;      
Value w_113300 = (equal(get(G.S36_5921, NM(1047), SITE(189254)), TX(38)) ? get(G.strip4_5913, NM(144), SITE(189252)) : get(G.tour_6167, NM(144), SITE(189253))); Value x_113301 = get(G.tour_6167, NM(2301), SITE(189255));
return made(SHAPE(2973), {get(G.S36_5921, NM(337), SITE(189256)), (equal(get(G.S36_5921, NM(1047), SITE(189262)), TX(2832)) ? (truthy(({ const Value t284792 = get(G.tour_6167, NM(1750), SITE(189257)); !truthy(t284792) ? t284792 : ({ Value t284790; t284790 = ({ const Value t284791 = get(G.tour_6167, NM(1500), SITE(189258)); if (t284791.none()) goto L284789; get(t284791, NM(2459), SITE(189259)); }); L284789: t284790; }); })) ? TX(19160) : TX(19161)) : (truthy(({ Value t284794; t284794 = ({ const Value t284795 = get(G.strip4_5913, NM(1500), SITE(189260)); if (t284795.none()) goto L284793; get(t284795, NM(2459), SITE(189261)); }); L284793: t284794; })) ? TX(19160) : TX(19161))), get(G.S36_5921, NM(755), SITE(189263)), ({ Value t284797; t284797 = ({ const Value t284799 = ({ const Value t284798 = w_113300; if (t284798.none()) goto L284796; get(t284798, NM(78), SITE(189264)); }); if (t284799.none()) goto L284796; get(t284799, NM(49), SITE(189265)); }); L284796: t284797; }), ({ Value t284801; t284801 = ({ const Value t284802 = get(G.tour_6167, NM(144), SITE(189266)); if (t284802.none()) goto L284800; get(t284802, NM(131), SITE(189267)); }); L284800: t284801; }), Value(Jround(num(get(G.tour_6167, NM(1806), SITE(189268))))), Value((Jround((num(({ const Value t284803 = get(G.tour_6167, NM(127), SITE(189269)); truthy(t284803) ? t284803 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t284805; t284805 = ({ const Value t284806 = x_113301; if (t284806.none()) goto L284804; get(t284806, NM(966), SITE(189270)); }); L284804: t284805; }), Value(Jround(num(({ const Value t284807 = get(get(G.host3_5902, NM(966), SITE(189271)), NM(1891), SITE(189272)); truthy(t284807) ? t284807 : Value(0.0); })))), get(G.S36_5921, NM(135), SITE(189273)), get(G.HUD_63, NM(233), SITE(189274)), Value((truthy(get(G.pad2_6192, NM(126), SITE(189275))) ? 1.0 : 0.0)), Value((truthy(({ const Value t284808 = get(G.body2_5895, NM(18), SITE(189276)); ({ const Value t284809[] = {TX(4926)}; invoke(t284808, NM(2401), SITE(189277), t284809, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t284810 = get(G.host3_5902, NM(2476), SITE(189278)); truthy(t284810) ? t284810 : Value(0.0); })) * 100.0))), get(G.host3_5902, NM(900), SITE(189279)), get(get(G.S36_5921, NM(2343), SITE(189280)), NM(2343), SITE(189281))});
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w96, "leafwork.js:28 function"},
{(const void*)w170, "form.js:50 function"},
{(const void*)f215, "germanchurches.js:49 h4"},
{(const void*)f242, "alpsview.js:14 Y"},
{(const void*)f266, "window.js:9 ink"},
{(const void*)f388, "road.js:32 prev"},
{(const void*)w438, "road.js:196 function"},
{(const void*)f529, "roadsolid.js:26 inside5"},
{(const void*)w589, "figure.js:206 can"},
{(const void*)f746, "wildkin.js:79 face"},
{(const void*)f881, "roadstop.js:193 P15"},
{(const void*)w969, "stationlocal.js:65 function"},
{(const void*)w1016, "stationlocal.js:95 function"},
{(const void*)w1097, "stationlocal.js:143 n"},
{(const void*)g1193, "stationwild.js:33 function"}, {(const void*)w1193, "stationwild.js:33 function"},
{(const void*)w1210, "stationwild.js:41 function"},
{(const void*)w1278, "stationwild.js:64 function"},
{(const void*)w1283, "stationwild.js:65 function"},
{(const void*)w1320, "stationrest.js:58 function"},
{(const void*)w1323, "stationrest.js:58 function"},
{(const void*)g1438, "stationmoon.js:13 function"}, {(const void*)w1438, "stationmoon.js:13 function"},
{(const void*)g1475, "stationmoon.js:29 function"}, {(const void*)w1475, "stationmoon.js:29 function"},
{(const void*)f1537, "stationlife.js:243 leash"},
{(const void*)f1539, "roadsky.js:54 col"}, {(const void*)w1539, "roadsky.js:54 col"},
{(const void*)w1759, "cloudpaint.js:98 anvil"},
{(const void*)f1806, "weather.js:240 sunAt"},
{(const void*)w1835, "shopwrecks.js:42 function"},
{(const void*)w1883, "groundwork.js:22 function"},
{(const void*)f1997, "light.js:60 die2"},
{(const void*)f2130, "roadview.js:460 fronts14"}, {(const void*)w2130, "roadview.js:460 fronts14"},
{(const void*)w2162, "roadview.js:514 function"},
{(const void*)w2222, "roadview.js:662 function"},
{(const void*)f2288, "roadview.js:764 shines"},
{(const void*)f2310, "roadview.js:822 rope3"},
{(const void*)w2376, "roadview.js:304 function"},
{(const void*)f2393, "roadview.js:326 own10"},
{(const void*)w2456, "roadview.js:884 function"},
{(const void*)w2467, "alpsvillage.js:34 function"},
{(const void*)w2574, "nevadaland.js:55 function"},
{(const void*)f2633, "nevadaland.js:169 tiles3"},
{(const void*)w2673, "nevadacity.js:141 function"},
{(const void*)w2722, "africalittles.js:104 function"},
{(const void*)f2816, "asiaview.js:103 tower3"},
{(const void*)w2824, "asiaview.js:117 function"},
{(const void*)f2826, "asiaview.js:122 terraces"},
{(const void*)f2848, "asiaview.js:148 r"},
{(const void*)w2855, "asiaview.js:163 function"},
{(const void*)f2885, "asiaplaces.js:32 plume"},
{(const void*)w2926, "asiaplaces.js:125 function"},
{(const void*)f2995, "floridaview.js:72 done2"},
{(const void*)f3090, "floridaplaces.js:140 seacow"},
{(const void*)f3296, "mooncity.js:199 clear2"},
{(const void*)f3301, "mooncity.js:205 at15"},
{(const void*)w3410, "moonlockview.js:131 function"},
{(const void*)f3583, "japantokyo.js:146 screen2"},
{(const void*)f3651, "japantowns.js:19 pagoda"},
{(const void*)w3660, "japantowns.js:30 function"},
{(const void*)w3728, "japanroad.js:7 centre"},
{(const void*)f3729, "japanroad.js:14 farwall"},
{(const void*)f3758, "coarse.js:13 h4"},
{(const void*)w3857, "bridges.js:43 function"},
{(const void*)w3906, "earth.js:67 function"},
{(const void*)f3987, "roofs.js:135 at15"},
{(const void*)f4069, "fans.js:31 css12"},
{(const void*)w4235, "form3.js:69 function"},
{(const void*)w4313, "form3.js:130 function"},
{(const void*)w4449, "meet.js:10 across"},
{(const void*)w4486, "meet.js:56 function"},
{(const void*)f4605, "skin.js:10 find2"},
{(const void*)w4753, "solid.js:76 function"},
{(const void*)f4918, "out.js:76 o"},
{(const void*)w4929, "rows.js:7 of"},
{(const void*)f4959, "pools.js:19 splashes"},
{(const void*)w4988, "sides.js:11 clip"},
{(const void*)w5031, "crash.js:143 function"},
{(const void*)w5034, "crash.js:144 function"},
{(const void*)w5065, "ground.js:29 function"},
{(const void*)f5221, "builder.js:135 shelfGroup"}, {(const void*)w5221, "builder.js:135 shelfGroup"},
{(const void*)w5243, "story.js:573 function"},
{(const void*)f5286, "career.js:223 pace4"},
{(const void*)w5303, "career.js:324 function"},
{(const void*)w5319, "career.js:363 pcar"},
{(const void*)w5375, "career.js:651 run7"},
{(const void*)w5392, "career.js:716 function"},
{(const void*)w5490, "career.js:923 function"},
{(const void*)f5542, "shoprudy.js:10 put7"},
{(const void*)w5554, "shoprudy.js:31 function"},
{(const void*)w5639, "shopunder.js:33 function"},
{(const void*)w5717, "shopollie.js:132 function"},
{(const void*)f5962, "shopshed.js:237 slide4"},
{(const void*)f5968, "shopshed.js:245 tells"},
{(const void*)w6066, "shopacts.js:23 function"},
{(const void*)w6119, "shopacts.js:91 function"},
{(const void*)f6196, "shopdeal.js:72 haggle"},
{(const void*)w6210, "shopdeal.js:100 function"},
{(const void*)w6237, "shopbig.js:24 at"},
{(const void*)w6362, "main.js:419 function"},
{(const void*)w6439, "tune.js:20 function"},
{(const void*)w6466, "draw.js:86 clear"},
{(const void*)w6485, "draw.js:125 function"},
{(const void*)w6537, "draw.js:235 setCar"},
{(const void*)w6649, "dials2.js:212 back"},
{(const void*)w6661, "dials2.js:244 max"},
{(const void*)w6772, "dials.js:45 figs"},
{(const void*)w6788, "dials.js:81 box"},
{(const void*)w6839, "dials.js:148 screw"},
{(const void*)w6939, "dials.js:379 function"},
{(const void*)w6970, "dials.js:413 P"},
{(const void*)w7136, "clocks.js:213 tank"},
{(const void*)w7194, "clocks.js:340 lit"},
{(const void*)w7247, "ready.js:9 built"},
{(const void*)w7411, "leafwork.js:51 workOf"},
{(const void*)w7454, "form.js:55 plain"},
{(const void*)w7476, "water.js:85 view"},
{(const void*)w7489, "germanyview.js:6 function"},
{(const void*)w7511, "germanyview.js:86 VINES"},
{(const void*)w7558, "germanchurches.js:38 draw"},
{(const void*)w7629, "pumproofs.js:12 german"},
{(const void*)w7645, "pumproofs.js:28 far"},
{(const void*)f7708, "germanystation.js:65 face5"},
{(const void*)w7785, "alpsview.js:83 sawmill"},
{(const void*)w7802, "alpsview.js:110 css_"},
{(const void*)w7810, "alpsview.js:134 marterl"},
{(const void*)w7849, "alpsview.js:172 camp"},
{(const void*)w8012, "germanyland.js:164 gate"},
{(const void*)w8065, "germanylittles.js:28 quayanglers"},
{(const void*)w8159, "meadow.js:15 straw"},
{(const void*)w8174, "roadfine.js:6 function"},
{(const void*)w8461, "traffic.js:25 wish"},
{(const void*)w8486, "traffic.js:75 aside"},
{(const void*)w8501, "traffic.js:113 ask"},
{(const void*)w8527, "massif.js:17 isMassif"},
{(const void*)w8588, "figure.js:67 sing"},
{(const void*)w8611, "figure.js:90 rake"},
{(const void*)w8691, "wildkin.js:25 grow"},
{(const void*)w8785, "roadyard.js:58 constructor"},
{(const void*)w8799, "moonsuit.js:20 face"},
{(const void*)w8803, "stationroom.js:20 constructor"},
{(const void*)w8893, "roadstop.js:96 shop"},
{(const void*)w8903, "roadstop.js:116 function"},
{(const void*)w9073, "stationplays.js:107 function"},
{(const void*)f9291, "stationlife.js:246 Y"}, {(const void*)w9291, "stationlife.js:246 Y"},
{(const void*)w9388, "africabeasts.js:81 foot2"},
{(const void*)w9438, "bodylight.js:12 room"},
{(const void*)w9475, "carvents.js:42 without"},
{(const void*)w9622, "shopthings.js:1 stand"},
{(const void*)w9628, "shopthings.js:1 wallfan"},
{(const void*)w9711, "roadage.js:135 function"},
{(const void*)w9737, "cloudpaint.js:10 function"},
{(const void*)w9756, "cloudpaint.js:92 cb"},
{(const void*)f9965, "wild.js:152 shape11"},
{(const void*)f10019, "weatherview.js:146 high4"},
{(const void*)w10141, "shopwrecks.js:6 hex2"},
{(const void*)w10169, "shopwrecks.js:83 state"},
{(const void*)w10264, "light.js:183 speck"},
{(const void*)w10352, "roadview.js:178 spread"},
{(const void*)w10401, "alpssights.js:71 penstock"},
{(const void*)w10405, "alpssights.js:80 twincastles"},
{(const void*)w10432, "alpsvillage.js:9 shape5"},
{(const void*)f10467, "alpsvillage.js:69 P15"},
{(const void*)w10479, "alpsland.js:5 lago"},
{(const void*)f10511, "alpsland.js:36 high4"},
{(const void*)w10648, "nevadaview.js:10 pane2"},
{(const void*)w10676, "nevadaview.js:41 pinyon"},
{(const void*)w10685, "nevadaview.js:42 pinyon"},
{(const void*)w10693, "nevadaview.js:140 function"},
{(const void*)w10707, "nevadaview.js:189 crater"},
{(const void*)w10765, "nevadaview.js:276 nap"},
{(const void*)w11004, "nevadasights.js:86 houseboats"},
{(const void*)f11078, "nevadalittles.js:9 L3"},
{(const void*)w11145, "nevadalittles.js:93 skaters"},
{(const void*)w11178, "nevadalittles.js:129 chipmunk"},
{(const void*)w11198, "nevadalittles.js:151 blast"},
{(const void*)f11328, "africaplants.js:17 h4"},
{(const void*)w11449, "africalittles.js:60 function"},
{(const void*)w11521, "africaview.js:31 school"},
{(const void*)w11660, "africamarket.js:33 pots"},
{(const void*)w11706, "asiaview.js:17 text"},
{(const void*)w11742, "asiaview.js:61 areca"},
{(const void*)w11749, "asiaview.js:61 reed"},
{(const void*)w11847, "asiaview.js:351 elephant"},
{(const void*)f11954, "asiaplaces.js:203 at15"},
{(const void*)w11991, "asiaplaces.js:252 seaglow"},
{(const void*)w12096, "africaplaces.js:207 function"},
{(const void*)w12139, "africa.js:29 sand2"},
{(const void*)w12200, "asiabazaar.js:17 function"},
{(const void*)w12272, "asia.js:18 clouds"},
{(const void*)w12354, "floridaview.js:114 function"},
{(const void*)w12470, "floridaview.js:271 gatoreyes"},
{(const void*)w12550, "floridaplaces.js:158 buildsite"},
{(const void*)w12607, "floridaplaces.js:209 function"},
{(const void*)f12639, "floridaplaces.js:240 t"},
{(const void*)w12664, "floridaplaces.js:272 castnet"},
{(const void*)w12744, "florida.js:46 function"},
{(const void*)w12820, "moonplace.js:31 airAt"},
{(const void*)f12850, "moonstamp.js:50 r"},
{(const void*)w12971, "moontown.js:118 sketch"},
{(const void*)w13009, "mooncity.js:85 css32"},
{(const void*)w13119, "moonsights.js:15 function"},
{(const void*)w13166, "moonrest.js:9 sacks"},
{(const void*)w13189, "dreamview.js:63 add6"},
{(const void*)w13235, "dreamview.js:159 bouldertrack"},
{(const void*)w13322, "japankit.js:96 function"},
{(const void*)w13390, "japantokyo.js:156 alley"},
{(const void*)w13406, "japantowns.js:6 shoji"},
{(const void*)w13425, "japansights.js:12 function"},
{(const void*)f13442, "japanplaces.js:25 px3"},
{(const void*)w13446, "japanplaces.js:33 koiriver"},
{(const void*)w13519, "japanroad.js:10 deckAt2"},
{(const void*)w13536, "japanlittles.js:27 stand4"},
{(const void*)w13757, "stamps.js:22 function"},
{(const void*)w13760, "stamps.js:24 hue3"},
{(const void*)w13807, "gorge.js:28 function"},
{(const void*)w13914, "rails.js:28 function"},
{(const void*)w14001, "sites.js:69 function"},
{(const void*)w14075, "sites.js:162 build"},
{(const void*)w14145, "stop.js:10 tar4"},
{(const void*)w14211, "moon.js:26 function"},
{(const void*)w14233, "moon.js:51 function"},
{(const void*)w14242, "moon.js:65 ARC"},
{(const void*)w14247, "moon.js:68 bore"},
{(const void*)w14394, "moon.js:161 function"},
{(const void*)w14451, "moon.js:221 function"},
{(const void*)w14612, "skyline.js:10 function"},
{(const void*)w14618, "scene.js:11 onGrid"},
{(const void*)f14675, "scene.js:110 f3"},
{(const void*)w14703, "scene.js:159 function"},
{(const void*)w14775, "scene.js:209 field"},
{(const void*)f14803, "scene.js:240 W9"},
{(const void*)w14861, "scene.js:300 crowned"},
{(const void*)w15148, "traffic.js:237 nose"},
{(const void*)w15177, "traffic.js:279 back"},
{(const void*)w15237, "traffic.js:374 back"},
{(const void*)w15262, "traffic.js:429 first"},
{(const void*)w15277, "traffic.js:464 back"},
{(const void*)w15318, "traffic.js:514 first"},
{(const void*)w15442, "eight.js:19 round11"},
{(const void*)w15534, "young.js:28 stalks"},
{(const void*)w15550, "young.js:115 bonnet"},
{(const void*)w15560, "young.js:255 bonnet"},
{(const void*)w15564, "young.js:295 front"},
{(const void*)w15614, "young.js:727 rear"},
{(const void*)w15722, "icons.js:200 front"},
{(const void*)w15753, "icons.js:564 bonnet"},
{(const void*)f15787, "cars3.js:70 q2"},
{(const void*)w15912, "hoods.js:16 function"},
{(const void*)w15948, "hoods.js:73 draw"},
{(const void*)w15983, "ends.js:4 function"},
{(const void*)w15985, "out.js:6 add9"},
{(const void*)w16150, "moonview.js:47 function"},
{(const void*)w16187, "folk.js:26 throws"},
{(const void*)w16223, "rubber.js:26 black"},
{(const void*)w16274, "rear.js:5 hex9"},
{(const void*)w16377, "view.js:122 gleam"},
{(const void*)w16499, "eight.js:94 after"},
{(const void*)w16503, "icons.js:4 far5"},
{(const void*)w16535, "cars2.js:57 door"},
{(const void*)w16548, "cab.js:19 seat2"},
{(const void*)w16589, "glass.js:3 clamp16"},
{(const void*)f16605, "glass.js:23 X"},
{(const void*)f16726, "scene.js:361 T5"},
{(const void*)w16746, "scene.js:426 rest"},
{(const void*)w16758, "scene.js:518 wants"},
{(const void*)w16854, "crash.js:109 smoke"},
{(const void*)w16889, "ride.js:50 roof"},
{(const void*)w16977, "profile.js:11 list"},
{(const void*)w17077, "crowd.js:98 count"},
{(const void*)w17115, "crowd.js:228 may"},
{(const void*)w17307, "surroundlife.js:152 function"},
{(const void*)w17308, "surroundlife.js:153 function"},
{(const void*)w17309, "surroundlife.js:154 function"},
{(const void*)w17338, "surroundlife.js:184 function"},
{(const void*)w17345, "surroundlife.js:192 function"},
{(const void*)w17439, "surround.js:79 function"},
{(const void*)w17450, "surround.js:91 function"},
{(const void*)w17540, "surround.js:173 i_"},
{(const void*)w17581, "surround.js:235 function"},
{(const void*)w17646, "station.js:81 life"},
{(const void*)w17700, "station.js:172 toEar"},
{(const void*)w17737, "radio.js:28 constructor"},
{(const void*)w17812, "announcer.js:79 function"},
{(const void*)w17945, "venue.js:7 function"},
{(const void*)w17980, "venue.js:71 slow"},
{(const void*)f17996, "venue.js:103 put7"},
{(const void*)w18140, "tour.js:63 function"},
{(const void*)f18175, "tour.js:136 d"}, {(const void*)w18175, "tour.js:136 d"},
{(const void*)w18241, "jpg.js:24 function"},
{(const void*)w18269, "hello.js:32 move3"},
{(const void*)w18346, "rumble.js:8 app"},
{(const void*)w18668, "career.js:77 carName"},
{(const void*)w18683, "career.js:111 whose"},
{(const void*)w18722, "career.js:230 mixWear"},
{(const void*)w18769, "career.js:312 feelAt"},
{(const void*)w18890, "career.js:501 ok"},
{(const void*)w18900, "career.js:502 ok"},
{(const void*)w19082, "career.js:920 function"},
{(const void*)w19128, "career.js:999 function"},
{(const void*)w19156, "career.js:1008 garage"},
{(const void*)w19230, "career.js:1049 function"},
{(const void*)w19253, "careerrun.js:18 function"},
{(const void*)w19258, "careerrun.js:30 place"},
{(const void*)w19287, "careerrun.js:86 first"},
{(const void*)w19322, "shoprudy.js:61 function"},
{(const void*)w19351, "shoprudy.js:71 function"},
{(const void*)w19367, "shopcar.js:5 constructor"},
{(const void*)w19440, "shopollie.js:1 DIM"},
{(const void*)w19497, "shopollie.js:35 covered"},
{(const void*)w19689, "shopdrive.js:27 function"},
{(const void*)w19714, "shopdrive.js:70 lift5"},
{(const void*)w19910, "shopshed.js:81 still"},
{(const void*)w19924, "shopshed.js:101 screen4"},
{(const void*)w20033, "shoplife.js:20 function"},
{(const void*)w20056, "shoplife.js:26 function"},
{(const void*)w20116, "shoplife.js:45 function"},
{(const void*)g20197, "shopsound.js:30 get"}, {(const void*)w20197, "shopsound.js:30 get"},
{(const void*)w20273, "shop.js:58 tap"},
{(const void*)w20356, "shopview.js:26 function"},
{(const void*)w20432, "shopdeal.js:105 function"},
{(const void*)w20523, "firstplaces.js:37 over"},
{(const void*)w20617, "firstevening.js:45 function"},
{(const void*)w20624, "firstevening.js:54 quiet"},
{(const void*)w20734, "tin.js:45 skip"},
{(const void*)w20782, "tin.js:116 grip"},
{(const void*)w20802, "lastweek.js:54 function"},
{(const void*)w21022, "weekcard.js:186 function"},
{(const void*)w21061, "storynear.js:100 palm5"},
{(const void*)w21082, "storyart.js:36 tower5"},
{(const void*)w21135, "storyart.js:85 function"},
{(const void*)w21298, "storyart.js:173 carlanear"},
{(const void*)w21307, "storyart.js:175 function"},
{(const void*)w21364, "storyart.js:196 wrist"},
{(const void*)w21441, "storyart.js:223 live"},
{(const void*)w21457, "storyart.js:229 function"},
{(const void*)w21522, "careerview.js:11 num4"},
{(const void*)w21569, "careerview.js:107 function"},
{(const void*)w21668, "careerview.js:217 function"},
{(const void*)w21741, "main.js:20 function"},
{(const void*)w21745, "main.js:21 garageCars"},
{(const void*)w21816, "main.js:227 function"},
{(const void*)w21859, "main.js:275 lampStep"},
{(const void*)w21896, "main.js:299 function"},
{(const void*)w21897, "main.js:300 function"},
{(const void*)w22028, "main.js:413 main"},
{(const void*)w22039, "main.js:415 footer"},
{(const void*)w22053, "main.js:439 function"},
{(const void*)w22071, "main.js:466 late"},
{(const void*)w22083, "main.js:475 saved"},
{(const void*)w22192, "main.js:657 state"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
